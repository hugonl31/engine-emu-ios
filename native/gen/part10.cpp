#include "game.hpp"
// q2 9111
Value f10(double i_8597, double k_8598, Value s2_8581) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8581) * 17.0) + i_8597)), Value(k_8598)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// at19 9648
Value f55(double x_9030, Value out10_9005) { 
Value q2_9031 = element(out10_9005, 0.0);
for (Walk t687(out10_9005); t687.next();) { Value o_9032 = t687.now();
if (less(get(o_9032, NM(7), SITE(335)), Value(x_9030), 2)) {
(void)(q2_9031 = o_9032);
}
}
return q2_9031;
}
// function 19897
Value w205(const Call& c) { (void)c;   const Value z_10069 = c.fn->held_()[0];  Value q2_10074 = c[0]; 
return Value((num(q2_10074) * num(z_10069)));
}
// edge7 23558
Value f254(Value s2_10451, double g_10452, Value r0_10424, Value r12_10425) { 
return listed({f253(s2_10451, r0_10424, ({ Value t3519 = get(s2_10451, NM(335), SITE(1814)); add(t3519, Value((g_10452 * num(get(s2_10451, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10425) * num(r12_10425)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10451, NM(245), SITE(1816)); add(t3520, Value((g_10452 * num(get(s2_10451, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10451, Value(t3523), ({ Value t3522 = get(s2_10451, NM(245), SITE(1818)); add(t3522, Value((g_10452 * num(get(s2_10451, NM(334), SITE(1819)))))); })); })});
}
// rag 24968
double f352(double m3_11072) { 
double z_11073 = (std::sin(((m3_11072 * 127.1) + 3.7)) * 43758.5);
return (z_11073 - std::floor(z_11073));
}
// long 39717
Value w494(const Call& c) { (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11961 = c[0]; Value b_11962 = c[1]; Value w_11963 = c[2]; Value h4_11964 = c[3]; Value rise_11965 = c[4]; Value wall6_11966 = c[5]; Value roof6_11967 = c[6]; Value t6827 = c[7]; if (t6827.undef()) t6827 = Value(0.0); Value hip_11968 = t6827; Value t6828 = c[8]; if (t6828.undef()) t6828 = Value(0.5); Value ov5_11969 = t6828; 
(void)({ const Value t6829 = P15_11893->v; ({ const Value t6830[] = {a2_11961, b_11962, w_11963, h4_11964, wall6_11966}; invoke(t6829, NM(476), SITE(4261), t6830, uint32_t(5)); }); });
(void)({ const Value t6831 = P15_11893->v; ({ const Value t6832[] = {listed({listed({Value((num(a2_11961) - num(ov5_11969))), Value((num(add(b_11962, h4_11964)) - 0.2))}), listed({add(Value((num(a2_11961) - (num(ov5_11969) * 0.4))), hip_11968), add(add(b_11962, h4_11964), rise_11965)}), listed({Value((num(({ Value t6833 = add(a2_11961, w_11963); add(t6833, Value((num(ov5_11969) * 0.4))); })) - num(hip_11968))), add(add(b_11962, h4_11964), rise_11965)}), listed({add(add(a2_11961, w_11963), ov5_11969), Value((num(add(b_11962, h4_11964)) - 0.2))})}), ({ const Value t6834 = P15_11893->v; ({ const Value t6835[] = {roof6_11967}; invoke(t6834, NM(565), SITE(4262), t6835, uint32_t(1)); }); })}; invoke(t6831, NM(562), SITE(4263), t6832, uint32_t(2)); }); });
return undefined;
}
// timber 40485
Value f536(Value K2_12440, Value x_12441, Value y_12442, Value m3_12443, Value o_12444) { Globals& G = *now_; 
const Value t7732 = K2_12440; needObject(t7732); Value c2_12445 = get(t7732, NM(186), SITE(4861)); Value mat5_12447 = ({ const Value t7734 = get(o_12444, NM(559), SITE(4862)); truthy(t7734) ? t7734 : ({ const Value t7733[] = {K2_12440}; call(G.near_1192, undefined, t7733, uint32_t(1)); }); }); Value w_12448 = ({ const Value t7735 = get(o_12444, NM(4), SITE(4863)); truthy(t7735) ? t7735 : Value(9.0); }); Value fl_12449 = ({ const Value t7736 = get(o_12444, NM(577), SITE(4864)); truthy(t7736) ? t7736 : Value(2.0); }); double H1_12450 = 2.9; double H7_12451 = (H1_12450 + ((num(fl_12449) - 1.0) * 2.7)); double rise_12452 = (num(w_12448) * (0.5 + (0.1 * num(f537(1.0, o_12444))))); bool all6_12453 = less(m3_12443, Value(3.0), 1); Value P15_12454 = ({ const Value t7737[] = {K2_12440, x_12441, y_12442, m3_12443, ({ const Value t7738 = get(o_12444, NM(190), SITE(4865)); truthy(t7738) ? t7738 : get(K2_12440, NM(190), SITE(4866)); })}; call(G.pen_1193, undefined, t7737, uint32_t(5)); }); Value wall6_12455 = ({ const Value t7739[] = {({ Value t7741 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7741, (({ Value t7740 = get(o_12444, NM(372), SITE(4868)); !equal(t7740, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12444, NM(372), SITE(4867))), 4.0) + 4.0), 4.0) : double(i32((num(f537(2.0, o_12444)) * 4.0)) | i32(0.0)))); })}; call(mat5_12447, undefined, t7739, uint32_t(1)); }); Value wood5_12456 = ({ const Value t7742[] = {({ Value t7744 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7744, (({ Value t7743 = get(o_12444, NM(372), SITE(4870)); !equal(t7743, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12444, NM(372), SITE(4869))), 3.0) + 3.0), 3.0) : double(i32((num(f537(3.0, o_12444)) * 3.0)) | i32(0.0)))); })}; call(mat5_12447, undefined, t7742, uint32_t(1)); }); Value ground8_12457 = ({ const Value t7745[] = {({ Value t7746 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7746, double(i32((num(f537(4.0, o_12444)) * 3.0)) | i32(0.0))); })}; call(mat5_12447, undefined, t7745, uint32_t(1)); });
(void)({ const double t7747 = (all6_12453 ? 1.0 : 0.7); set(c2_12445, NM(290), Value(t7747), SITE(4871)); t7747; });
(void)({ const Value t7748 = P15_12454; ({ const Value t7749[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12450)}), listed({w_12448, Value(H1_12450)}), listed({w_12448, Value((-0.3))})}), ground8_12457}; invoke(t7748, NM(562), SITE(4872), t7749, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12454; ({ const Value t7751[] = {listed({listed({Value(0.0), Value(H1_12450)}), listed({Value(0.0), Value(H7_12451)}), listed({Value((num(w_12448) / 2.0)), Value((H7_12451 + rise_12452))}), listed({w_12448, Value(H7_12451)}), listed({w_12448, Value(H1_12450)})}), wall6_12455}; invoke(t7750, NM(562), SITE(4873), t7751, uint32_t(2)); }); });
double n3_12458 = Jmax(3.0, Jround((num(w_12448) / 1.9))); double g_12459 = (num(w_12448) / n3_12458); Value l_12460 = Value(array());
{ double b_12467 = H1_12450;
for (; (b_12467 < (H7_12451 + (rise_12452 * 0.8))); (void)(b_12467 = ({ double t7752 = b_12467; (t7752 + ((b_12467 < H7_12451) ? 2.7 : (rise_12452 * 0.42))); }))) {
(void)({ const Value t7754 = l_12460; ({ const Value t7755[] = {listed({listed({Value(f538(b_12467, H7_12451, rise_12452, w_12448)), Value(b_12467)}), listed({Value((num(w_12448) - f538(b_12467, H7_12451, rise_12452, w_12448))), Value(b_12467)})})}; invoke(t7754, NM(2), SITE(4874), t7755, uint32_t(1)); }); });
} }
if (less(m3_12443, Value(0.9), 1)) {
{
{ double e_12468 = 0.0;
for (; (e_12468 <= n3_12458); (e_12468 = (e_12468 + 1.0))) {
{
double a2_12469 = (e_12468 * g_12459); double top3_12470 = Jmin((H7_12451 + (rise_12452 * 0.92)), (H7_12451 + (rise_12452 * (1.0 - ({ double t7757 = std::fabs((a2_12469 - (num(w_12448) / 2.0))); (t7757 / (num(w_12448) / 2.0)); })))));
(void)({ const Value t7758 = l_12460; ({ const Value t7759[] = {listed({listed({Value(a2_12469), Value(H1_12450)}), listed({Value(a2_12469), Value(Jmax(H7_12451, top3_12470))})})}; invoke(t7758, NM(2), SITE(4875), t7759, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12443, Value(1.7), 1)) {
{ double f3_12471 = 1.0;
for (; less(Value(f3_12471), fl_12449, 0); (f3_12471 = (f3_12471 + 1.0))) {
{
double b_12472 = (H1_12450 + ((f3_12471 - 1.0) * 2.7));
(void)({ const Value t7761 = l_12460; ({ const Value t7762[] = {listed({listed({Value(0.0), Value((b_12472 + 1.9))}), listed({Value(g_12459), Value(b_12472)})}), listed({listed({w_12448, Value((b_12472 + 1.9))}), listed({Value((num(w_12448) - g_12459)), Value(b_12472)})})}; invoke(t7761, NM(2), SITE(4876), t7762, uint32_t(2)); }); });
if ((n3_12458 > 4.0)) {
{
double a2_12473 = ((1.0 + double(i32((num(f537((5.0 + f3_12471), o_12444)) * (n3_12458 - 3.0))) | i32(0.0))) * g_12459);
(void)({ const Value t7763 = l_12460; ({ const Value t7764[] = {listed({listed({Value(a2_12473), Value(b_12472)}), listed({Value((a2_12473 + g_12459)), Value((b_12472 + 1.1))})}), listed({listed({Value((a2_12473 + g_12459)), Value(b_12472)}), listed({Value(a2_12473), Value((b_12472 + 1.1))})})}; invoke(t7763, NM(2), SITE(4877), t7764, uint32_t(2)); }); });
}
}
(void)({ const Value t7765 = l_12460; ({ const Value t7766[] = {listed({listed({Value(0.0), Value((b_12472 + 1.1))}), listed({w_12448, Value((b_12472 + 1.1))})})}; invoke(t7765, NM(2), SITE(4878), t7766, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7767 = P15_12454; ({ const Value t7768[] = {l_12460, wood5_12456, Value((all6_12453 ? (0.2 * num(m3_12443)) : 0.8))}; invoke(t7767, NM(210), SITE(4879), t7768, uint32_t(3)); }); });
(void)({ const Value t7770 = ({ const Value t7769 = get(o_12444, NM(190), SITE(4880)); truthy(t7769) ? t7769 : get(K2_12440, NM(190), SITE(4881)); }); set(c2_12445, NM(289), t7770, SITE(4882)); t7770; });
(void)({ const double t7771 = 0.7; set(c2_12445, NM(290), Value(t7771), SITE(4883)); t7771; });
if (less(m3_12443, Value(1.0), 1)) {
{
{ double f3_12474 = 1.0;
for (; less(Value(f3_12474), fl_12449, 0); (f3_12474 = (f3_12474 + 1.0))) {
{ double e_12475 = 0.0;
for (; (e_12475 < n3_12458); (e_12475 = (e_12475 + 1.0))) {
if (truthy(({ const double t7775 = double(i32(({ double t7774 = e_12475; (t7774 + f3_12474); })) & i32(1.0)); truthy(t7775) ? Value(t7775) : Value((n3_12458 < 4.0)); }))) {
(void)({ const Value t7776 = P15_12454; ({ const Value t7777[] = {Value(((e_12475 * g_12459) + (g_12459 * 0.22))), Value(((H1_12450 + ((f3_12474 - 1.0) * 2.7)) + 1.2)), Value((g_12459 * 0.56)), Value(1.1), ({ const Value t7778[] = {K2_12440, ({ const Value t7779[] = {get(o_12444, NM(492), SITE(4884)), Value((20.0 + f3_12474)), Value(e_12475)}; call(G.hash_268, undefined, t7779, uint32_t(3)); })}; call(G.pane5_1194, undefined, t7778, uint32_t(2)); }), Value(all6_12453)}; invoke(t7776, NM(476), SITE(4885), t7777, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7780 = P15_12454; ({ const Value t7781[] = {Value(((num(w_12448) / 2.0) - 0.45)), Value((H7_12451 + (rise_12452 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7782[] = {K2_12440, f537(30.0, o_12444)}; call(G.pane5_1194, undefined, t7782, uint32_t(2)); }), Value(all6_12453)}; invoke(t7780, NM(476), SITE(4886), t7781, uint32_t(6)); }); });
if (all6_12453) {
{
(void)({ const Value t7783 = P15_12454; ({ const Value t7784[] = {Value((num(w_12448) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7785[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12447, undefined, t7785, uint32_t(1)); })}; invoke(t7783, NM(476), SITE(4887), t7784, uint32_t(5)); }); });
(void)({ const Value t7786 = P15_12454; ({ const Value t7787[] = {Value((num(w_12448) * 0.42)), Value(1.0), Value((num(w_12448) * 0.4)), Value(1.2), ({ const Value t7788[] = {K2_12440, f537(31.0, o_12444)}; call(G.pane5_1194, undefined, t7788, uint32_t(2)); })}; invoke(t7786, NM(476), SITE(4888), t7787, uint32_t(5)); }); });
{ double f3_12476 = 1.0;
for (; less(Value(f3_12476), fl_12449, 0); (f3_12476 = (f3_12476 + 1.0))) {
if (((less(get(K2_12440, NM(613), SITE(4889)), Value(0.3), 0) && less(get(get(K2_12440, NM(207), SITE(4890)), NM(576), SITE(4891)), Value(0.1), 1)) && less(f537(33.0, o_12444), Value(0.6), 0))) {
{
{ double e_12477 = 0.0;
for (; (e_12477 < n3_12458); (e_12477 = (e_12477 + 1.0))) {
if (truthy(double(i32(({ double t7791 = e_12477; (t7791 + f3_12476); })) & i32(1.0)))) {
(void)({ const Value t7792 = P15_12454; ({ const Value t7793[] = {Value(((e_12477 * g_12459) + (g_12459 * 0.16))), Value(((H1_12450 + ((f3_12476 - 1.0) * 2.7)) + 0.98)), Value((g_12459 * 0.68)), Value(0.24), ({ const Value t7794[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12447, undefined, t7794, uint32_t(1)); }), Value(false)}; invoke(t7792, NM(476), SITE(4892), t7793, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12462 = 0.42; double k_12463 = (rise_12452 / (num(w_12448) / 2.0)); Value roof6_12464 = (less(get(K2_12440, NM(613), SITE(4895)), Value(0.4), 1) ? ({ const Value t7795[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12447, undefined, t7795, uint32_t(1)); }) : ({ const Value t7797 = ({ const Value t7796 = get(mat5_12447, NM(575), SITE(4893)); truthy(t7796) ? t7796 : mat5_12447; }); ({ const Value t7798[] = {(truthy(get(o_12444, NM(627), SITE(4894))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7799 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7799, double(i32((num(f537(6.0, o_12444)) * 3.0)) | i32(0.0))); }))}; call(t7797, undefined, t7798, uint32_t(1)); }); }));
(void)({ const double t7800 = (all6_12453 ? 1.0 : 0.7); set(c2_12445, NM(290), Value(t7800), SITE(4896)); t7800; });
(void)({ const Value t7801 = P15_12454; ({ const Value t7802[] = {listed({listed({Value((-0.55)), Value((H7_12451 - (0.55 * k_12463)))}), listed({Value((num(w_12448) / 2.0)), Value((H7_12451 + rise_12452))}), listed({add(w_12448, Value(0.55)), Value((H7_12451 - (0.55 * k_12463)))}), listed({add(w_12448, Value(0.55)), Value(((H7_12451 - (0.55 * k_12463)) + th2_12462))}), listed({Value((num(w_12448) / 2.0)), Value(((H7_12451 + rise_12452) + (th2_12462 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12451 - (0.55 * k_12463)) + th2_12462))})}), roof6_12464}; invoke(t7801, NM(562), SITE(4897), t7802, uint32_t(2)); }); });
if (less(m3_12443, Value(1.2), 1)) {
{
double a2_12478 = (num(w_12448) * 0.7); double b_12479 = (H7_12451 + (rise_12452 * 0.6));
(void)({ const Value t7803 = P15_12454; ({ const Value t7804[] = {Value(a2_12478), Value(b_12479), Value(0.7), Value(1.7), ({ const Value t7805[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12447, undefined, t7805, uint32_t(1)); })}; invoke(t7803, NM(476), SITE(4898), t7804, uint32_t(5)); }); });
}
}
return undefined;
}
Value w536(const Call& c) { (void)c;  return Value(f536(c[0], c[1], c[2], c[3], c[4])); }
// pair 48501
Value w664(const Call& c) { (void)c;   const Value F6_13368 = c.fn->held_()[0]; Box* over25_13375 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13363 = c.fn->held_()[2]; Box* side8_13374 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13372 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13371 = num(c.fn->held_()[5]); const Value arcs_13369 = c.fn->held_()[6]; Box* psi_13373 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13364 = c.fn->held_()[8]; const Value turn8_13365 = c.fn->held_()[9]; const Value calm2_13370 = c.fn->held_()[10];   
(void)({ double t9913 = ({ Value t9912 = f659(0.9, 1.3, d_13363); (num(t9912) * num(get(F6_13368, NM(58), SITE(6152)))); }); f657(t9913, f659(0.4, 0.7, d_13363), 0.0, F6_13368, side8_13374, d_13363, x_13372, stop2_13371, over25_13375, arcs_13369, psi_13373, L5_13364, turn8_13365, calm2_13370); });
(void)f660(get(F6_13368, NM(359), SITE(6153)), d_13363, x_13372);
if (!truthy(over25_13375->v)) {
(void)({ double t9915 = ({ Value t9914 = f659(1.1, 1.6, d_13363); (num(t9914) * num(get(F6_13368, NM(319), SITE(6154)))); }); f657(t9915, f659(0.45, 0.8, d_13363), 1.0, F6_13368, side8_13374, d_13363, x_13372, stop2_13371, over25_13375, arcs_13369, psi_13373, L5_13364, turn8_13365, calm2_13370); });
}
(void)f660(get(F6_13368, NM(359), SITE(6155)), d_13363, x_13372);
return undefined;
}
// place9 48782
bool f687(Value x2_13665, Value len3_13666, double gap3_13667, Value L5_13496, Value taken_13536) { 
double a2_13668 = ((num(x2_13665) - (num(len3_13666) / 2.0)) - gap3_13667); Value b_13669 = add(add(x2_13665, Value((num(len3_13666) / 2.0))), Value(gap3_13667));
if (truthy(({ const bool t10521 = ((a2_13668 < 150.0) || less(b_13669, Value((num(L5_13496) - 150.0)), 1)); t10521 ? Value(t10521) : ({ const Value t10519 = taken_13536; ({ const Value t10520[] = {Value(function(w688, "", 1, {Value(a2_13668), b_13669}, 2))}; invoke(t10519, NM(73), SITE(6515), t10520, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10522 = taken_13536; ({ const Value t10523[] = {listed({Value(a2_13668), b_13669})}; invoke(t10522, NM(2), SITE(6516), t10523, uint32_t(1)); }); });
return true;
}
// function 48799
Value w696(const Call& c) { (void)c;   const Value high4_13523 = c.fn->held_()[0]; const Value a2_13691 = c.fn->held_()[1]; const Value humps_13521 = c.fn->held_()[2]; const double m3_13512 = num(c.fn->held_()[3]); const Value X_13510 = c.fn->held_()[4]; const Value E2_13518 = c.fn->held_()[5]; const Value H7_13516 = c.fn->held_()[6]; const Value G22_13517 = c.fn->held_()[7];  Value u_13693 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13691, u_13693), humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 1.0))));
}
// lights4 48979
Value f737(Value out10_13816, Value put7_13817, Box* seed2_13423) { Globals& G = *now_; 
Value L5_13818 = get(out10_13816, NM(207), SITE(6626)); Value gap3_13819 = get(get(out10_13816, NM(329), SITE(6627)), NM(98), SITE(6628));
{ Box* x_13820 = box(Value((500.0 + (num(gap3_13819) * (0.3 + (0.5 * num(({ const Value t10669[] = {seed2_13423->v, Value(981.0), get(out10_13816, NM(80), SITE(6629))}; call(G.hash_268, undefined, t10669, uint32_t(3)); })))))))); double k_13821 = 0.0;
for (bool t10668 = false;; t10668 = true) { if (t10668) { x_13820 = box(x_13820->v); (k_13821 = (k_13821 + 1.0));
 } if (!({ Value t10670 = x_13820->v; less(t10670, Value((num(L5_13818) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10671 = get(out10_13816, NM(663), SITE(6630)); ({ const Value t10672[] = {Value(function(w738, "", 1, {Value(reinterpret_cast<uint64_t>(x_13820), 0)}, 2))}; invoke(t10671, NM(73), SITE(6631), t10672, uint32_t(1)); }); }))) {
{
double long4_13823 = (62.0 + (24.0 * num(({ const Value t10673[] = {seed2_13423->v, Value(982.0), get(out10_13816, NM(80), SITE(6632))}; call(G.hash_268, undefined, t10673, uint32_t(3)); })))); double v_13824 = (num(({ const Value t10674 = get(get(out10_13816, NM(329), SITE(6633)), NM(746), SITE(6634)); truthy(t10674) ? t10674 : Value(13.0); })) * 0.95);
(void)({ const Value t10675[] = {TX(644), x_13820->v, made(SHAPE(120), {Value(k_13821), Value(long4_13823), Value((0.52 + (0.12 * num(({ const Value t10676[] = {seed2_13423->v, Value(983.0), get(out10_13816, NM(80), SITE(6635)), Value(k_13821)}; call(G.hash_268, undefined, t10676, uint32_t(4)); }))))), Value(({ double t10678 = (num(x_13820->v) / v_13824); (t10678 + (6.0 * (num(({ const Value t10677[] = {seed2_13423->v, Value(984.0), get(out10_13816, NM(80), SITE(6636)), Value(k_13821)}; call(G.hash_268, undefined, t10677, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13817, undefined, t10675, uint32_t(3)); });
}
}
(void)(x_13820->v = ({ Value t10680 = x_13820->v; add(t10680, Value((num(gap3_13819) * (0.7 + (0.6 * num(({ const Value t10679[] = {seed2_13423->v, Value(985.0), get(out10_13816, NM(80), SITE(6637)), Value(k_13821)}; call(G.hash_268, undefined, t10679, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// function 50991
Value w881(const Call& c) { (void)c;     Value a2_14676 = c[0]; Value e_14677 = c[1]; 
return add(a2_14676, element(e_14677, 1.0));
}
// mastsIn 55990
Value f930(Value w_15144, Value a2_15145, Value b_15146, Value list5_15147) { Globals& G = *now_; 
Value l_15148 = Value(array());
if (!truthy(({ const Value t13171[] = {get(w_15144, NM(104), SITE(8570))}; call(G.decks_1807, undefined, t13171, uint32_t(1)); }))) {
return l_15148;
}
{ double n3_15149 = std::ceil((num(a2_15145) / 20.0));
for (; less(Value((n3_15149 * 20.0)), b_15146, 0); (n3_15149 = (n3_15149 + 1.0))) {
{
double s2_15150 = (n3_15149 * 20.0); double side8_15151 = (truthy(Jmod(n3_15149, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t13173[] = {w_15144, Value(s2_15150), list5_15147, Value(side8_15151)}; call(G.deckOn_1809, undefined, t13173, uint32_t(4)); }))) {
(void)({ const Value t13174 = l_15148; ({ const Value t13175[] = {made(SHAPE(159), {Value(s2_15150), Value(side8_15151), ({ const Value t13176[] = {w_15144, Value(s2_15150)}; call(G.whiteAt_1810, undefined, t13176, uint32_t(2)); })})}; invoke(t13174, NM(2), SITE(8571), t13175, uint32_t(1)); }); });
}
}
} }
return l_15148;
}
// bottle 57341
Value w974(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value o_15326 = c.fn->held_()[3]; const Value t_15319 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6]; const Value time_15327 = c.fn->held_()[7]; const Value S44_15325 = c.fn->held_()[8]; const Value area6_15323 = c.fn->held_()[9];   
(void)({ double t13900 = (num(x_15328) - 0.03); double t13901 = (num(y_15329) - 0.04); f963(Value(t13900), Value(t13901), 0.07, 0.17, ({ const Value t13898[] = {({ const Value t13899 = get(o_15326, NM(512), SITE(9091)); truthy(t13899) ? t13899 : TX(802); })}; call(tint4_15320, undefined, t13898, uint32_t(1)); }), undefined, area6_15323); });
(void)({ double t13903 = (num(x_15328) - 0.01); Value t13904 = add(y_15329, Value(0.13)); f963(Value(t13903), t13904, 0.03, 0.05, ({ const Value t13902[] = {TX(803)}; call(tint4_15320, undefined, t13902, uint32_t(1)); }), Value(false), area6_15323); });
if ((equal(get(o_15326, NM(361), SITE(9092)), TX(804)) && less(t_15319, Value(0.6), 1))) {
{
(void)({ const Value t13906 = ({ const Value t13905[] = {TX(805)}; call(tint4_15320, undefined, t13905, uint32_t(1)); }); set(c2_15317, NM(289), t13906, SITE(9093)); t13906; });
(void)({ const Value t13908 = ({ const Value t13907[] = {Value(0.025), Value((0.9 * num(w_15318)))}; call(G.max3_1845, undefined, t13907, uint32_t(2)); }); set(c2_15317, NM(290), t13908, SITE(9094)); t13908; });
(void)({ const Value t13909 = c2_15317; invoke(t13909, NM(119), SITE(9095), nullptr, uint32_t(0)); });
{ double i_15357 = 0.0;
for (; (i_15357 < 7.0); (i_15357 = (i_15357 + 1.0))) {
{
Value u_15358 = f417(time_15327, 1.9, i_15357, Value(7.0), undefined); Value X_15359 = ({ Value t13912 = add(element(S44_15325, 0.0), Value(0.02)); add(t13912, Value((0.16 * num(({ const Value t13911[] = {Value((i_15357 * 2.4))}; call(G.sin3_1842, undefined, t13911, uint32_t(1)); }))))); }); double Y_15360 = ({ Value t13913 = add(element(S44_15325, 1.0), Value(0.34)); (num(t13913) - ((num(u_15358) * num(u_15358)) * 1.5)); });
(void)({ const Value t13914 = c2_15317; ({ const Value t13915[] = {X_15359, Value(Y_15360)}; invoke(t13914, NM(326), SITE(9096), t13915, uint32_t(2)); }); });
(void)({ const Value t13916 = c2_15317; ({ const Value t13917[] = {X_15359, Value((Y_15360 - 0.09))}; invoke(t13916, NM(276), SITE(9097), t13917, uint32_t(2)); }); });
}
} }
(void)({ const Value t13918 = c2_15317; invoke(t13918, NM(291), SITE(9098), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rake 57429
Value w994(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14004 = listed({listed({Value((num(x_15328) - 0.06)), add(y_15329, Value(0.5))}), listed({add(x_15328, Value(0.2)), Value(0.05)})}); f964(t14004, 0.028, ({ const Value t14003[] = {TX(826)}; call(tint4_15320, undefined, t14003, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14006 = listed({listed({add(x_15328, Value(0.08)), Value(0.04)}), listed({add(x_15328, Value(0.34)), Value(0.04)})}); f964(t14006, 0.04, ({ const Value t14005[] = {TX(520)}; call(tint4_15320, undefined, t14005, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// tray 57551
Value w1029(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
(void)({ double t14138 = (num(x_15328) - 0.1); Value t14139 = add(y_15329, Value(0.03)); f963(Value(t14138), t14139, 0.4, 0.03, ({ const Value t14137[] = {TX(520)}; call(tint4_15320, undefined, t14137, uint32_t(1)); }), undefined, area6_15323); });
for (Walk t14140(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14140.next();) { Value a2_15377 = t14140.now();
(void)({ Value t14142 = add(x_15328, a2_15377); Value t14143 = add(y_15329, Value(0.06)); f963(t14142, t14143, 0.06, 0.1, ({ const Value t14141[] = {TX(861)}; call(tint4_15320, undefined, t14141, uint32_t(1)); }), Value(false), area6_15323); });
}
return undefined;
}
// accordion 57566
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value L5_15316 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
Value a2_15382 = listed({add(element(S44_15325, 0.0), Value(0.06)), Value((num(element(S44_15325, 1.0)) - 0.44))}); Value W9_15383 = ({ const Value t14160[] = {Value(0.18), Value(({ Value t14161 = element(L5_15316, 0.0); (num(t14161) - num(element(a2_15382, 0.0))); }))}; call(G.max3_1845, undefined, t14160, uint32_t(2)); });
{ double i_15384 = 0.0;
for (; (i_15384 < 5.0); (i_15384 = (i_15384 + 1.0))) {
(void)({ Value t14166 = ({ Value t14164 = add(element(a2_15382, 0.0), Value(0.06)); add(t14164, Value((({ double t14163 = i_15384; (t14163 * (num(W9_15383) - 0.06)); }) / 5.0))); }); Value t14167 = add(element(a2_15382, 1.0), Value(0.02)); double t14168 = ((num(W9_15383) - 0.06) / 5.0); f963(t14166, t14167, t14168, 0.3, ({ const Value t14165[] = {(truthy(double(i32(i_15384) & i32(1.0))) ? TX(869) : TX(870))}; call(tint4_15320, undefined, t14165, uint32_t(1)); }), Value(false), area6_15323); });
} }
(void)({ Value t14170 = element(a2_15382, 0.0); Value t14171 = element(a2_15382, 1.0); f963(t14170, t14171, 0.08, 0.34, ({ const Value t14169[] = {TX(514)}; call(tint4_15320, undefined, t14169, uint32_t(1)); }), undefined, area6_15323); });
(void)({ Value t14173 = add(element(a2_15382, 0.0), W9_15383); Value t14174 = element(a2_15382, 1.0); f963(t14173, t14174, 0.08, 0.34, ({ const Value t14172[] = {TX(514)}; call(tint4_15320, undefined, t14172, uint32_t(1)); }), undefined, area6_15323); });
return undefined;
}
// function 58596
Value w1095(const Call& c) { (void)c;   Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15414 = c.fn->held_()[1]; const Value line10_15428 = c.fn->held_()[2]; const double lw_15427 = num(c.fn->held_()[3]);   
(void)({ const Value t15348 = c2_15409->v; invoke(t15348, NM(119), SITE(9790), nullptr, uint32_t(0)); });
(void)({ const Value t15349 = c2_15409->v; ({ const Value t15350[] = {Value((-0.22)), Value(0.99)}; invoke(t15349, NM(326), SITE(9791), t15350, uint32_t(2)); }); });
(void)({ const Value t15351 = c2_15409->v; ({ const Value t15352[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15351, NM(327), SITE(9792), t15352, uint32_t(4)); }); });
(void)({ const Value t15353 = c2_15409->v; ({ const Value t15354[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15353, NM(327), SITE(9793), t15354, uint32_t(4)); }); });
(void)({ const Value t15355 = c2_15409->v; ({ const Value t15356[] = {Value(0.19), Value(1.16)}; invoke(t15355, NM(276), SITE(9794), t15356, uint32_t(2)); }); });
(void)({ const Value t15357 = c2_15409->v; ({ const Value t15358[] = {Value(0.22), Value(1.02)}; invoke(t15357, NM(276), SITE(9795), t15358, uint32_t(2)); }); });
(void)({ const Value t15359 = c2_15409->v; ({ const Value t15360[] = {Value(0.14), Value(0.74)}; invoke(t15359, NM(276), SITE(9796), t15360, uint32_t(2)); }); });
(void)({ const Value t15361 = c2_15409->v; ({ const Value t15362[] = {Value((-0.14)), Value(0.74)}; invoke(t15361, NM(276), SITE(9797), t15362, uint32_t(2)); }); });
(void)({ const Value t15363 = c2_15409->v; invoke(t15363, NM(277), SITE(9798), nullptr, uint32_t(0)); });
(void)({ Value t15367 = c2_15409->v; ({ const Value t15366 = (truthy(get(o_15414, NM(168), SITE(9800))) ? ({ const Value t15364 = o_15414; ({ const Value t15365[] = {TX(956)}; invoke(t15364, NM(168), SITE(9799), t15365, uint32_t(1)); }); }) : TX(956)); set(t15367, NM(27), t15366, SITE(9801)); t15366; }); });
(void)({ const Value t15368 = c2_15409->v; invoke(t15368, NM(204), SITE(9802), nullptr, uint32_t(0)); });
(void)({ const Value t15369 = line10_15428; set(c2_15409->v, NM(289), t15369, SITE(9803)); t15369; });
(void)({ const double t15370 = lw_15427; set(c2_15409->v, NM(290), Value(t15370), SITE(9804)); t15370; });
(void)({ const Value t15371 = c2_15409->v; invoke(t15371, NM(291), SITE(9805), nullptr, uint32_t(0)); });
(void)({ const Value t15372 = c2_15409->v; invoke(t15372, NM(119), SITE(9806), nullptr, uint32_t(0)); });
(void)({ const Value t15373 = c2_15409->v; ({ const Value t15374[] = {Value(0.0), Value(0.76)}; invoke(t15373, NM(326), SITE(9807), t15374, uint32_t(2)); }); });
(void)({ const Value t15375 = c2_15409->v; ({ const Value t15376[] = {Value(0.02), Value(0.5)}; invoke(t15375, NM(276), SITE(9808), t15376, uint32_t(2)); }); });
(void)({ const double t15377 = 0.02; set(c2_15409->v, NM(290), Value(t15377), SITE(9809)); t15377; });
(void)({ Value t15381 = c2_15409->v; ({ const Value t15380 = (truthy(get(o_15414, NM(168), SITE(9811))) ? ({ const Value t15378 = o_15414; ({ const Value t15379[] = {TX(957)}; invoke(t15378, NM(168), SITE(9810), t15379, uint32_t(1)); }); }) : TX(957)); set(t15381, NM(289), t15380, SITE(9812)); t15380; }); });
(void)({ const Value t15382 = c2_15409->v; invoke(t15382, NM(291), SITE(9813), nullptr, uint32_t(0)); });
return undefined;
}
// fill 63442
Value f1309(Value list5_17234, Value col_17235, double al_17236, Value c2_17190, Value K2_17184, Value X_17198, Value Y_17199, double T6_17195, Value css12_17191) { if (missing(al_17236)) al_17236 = 1.0; 
if ((!truthy(({ Value t19927; t19927 = ({ const Value t19928 = list5_17234; if (t19928.none()) goto L19926; lengthOf(t19928, SITE(12683)); }); L19926: t19927; })) || (al_17236 < 0.02))) {
return undefined;
}
(void)({ const Value t19929 = c2_17190; invoke(t19929, NM(119), SITE(12684), nullptr, uint32_t(0)); });
for (Walk t19930(list5_17234); t19930.next();) { Value q2_17237 = t19930.now();
(void)({ const Value t19931 = K2_17184; ({ const Value t19932[] = {c2_17190, q2_17237, X_17198, Y_17199, Value(T6_17195)}; invoke(t19931, NM(581), SITE(12685), t19932, uint32_t(5)); }); });
}
(void)({ const Value t19934 = ({ const Value t19933[] = {col_17235, Value(al_17236)}; call(css12_17191, undefined, t19933, uint32_t(2)); }); set(c2_17190, NM(27), t19934, SITE(12686)); t19934; });
(void)({ const Value t19935 = c2_17190; invoke(t19935, NM(204), SITE(12687), nullptr, uint32_t(0)); });
return undefined;
}
// function 64538
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17588 = c[0]; 
Value a2_17589 = ({ const Value t21880 = S44_17588; ({ const Value t21881[] = {TX(1131), TX(13)}; invoke(t21880, NM(1129), SITE(13879), t21881, uint32_t(2)); }); });
(void)({ const Value t21882 = TX(1490); set(a2_17589, NM(84), t21882, SITE(13880)); t21882; });
(void)(co_await Each{({ const Value t21883 = a2_17589; ({ const Value t21884[] = {get(S44_17588, NM(7), SITE(13881)), get(S44_17588, NM(493), SITE(13882))}; invoke(t21883, NM(1127), SITE(13883), t21884, uint32_t(2)); }); })});
(void)({ const double t21885 = 1.0; set(a2_17589, NM(370), Value(t21885), SITE(13884)); t21885; });
(void)({ const Value t21886 = S44_17588; ({ const Value t21887[] = {({ const Value t21888 = a2_17589; ({ const Value t21889[] = {TX(1122), Value(6.0), made(SHAPE(181), {TX(1490)})}; invoke(t21888, NM(1131), SITE(13885), t21889, uint32_t(3)); }); })}; invoke(t21886, NM(453), SITE(13886), t21887, uint32_t(1)); }); });
Value m3_17590 = ({ const Value t21890 = S44_17588; ({ const Value t21891[] = {TX(1491), null, made(SHAPE(295), {add(element(get(S44_17588, NM(603), SITE(13887)), 1.0), Value(1.0)), Value((num(get(S44_17588, NM(493), SITE(13888))) - 0.1)), Value((-1.0))})}; invoke(t21890, NM(1130), SITE(13889), t21891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21892 = m3_17590; ({ const Value t21893[] = {add(get(S44_17588, NM(7), SITE(13890)), Value(1.0)), Value((num(get(S44_17588, NM(493), SITE(13891))) - 0.1)), made(SHAPE(270), {Value(2.6)})}; invoke(t21892, NM(1127), SITE(13892), t21893, uint32_t(3)); }); })});
(void)({ const Value t21894 = TX(1032); set(m3_17590, NM(1152), t21894, SITE(13893)); t21894; });
(void)({ const Value t21895 = S44_17588; ({ const Value t21896[] = {TX(1031), Value((-14.0)), m3_17590}; invoke(t21895, NM(1113), SITE(13894), t21896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21897 = S44_17588; ({ const Value t21898[] = {Value(2.0)}; invoke(t21897, NM(1069), SITE(13895), t21898, uint32_t(1)); }); })});
(void)({ const Value t21899 = TX(1491); set(m3_17590, NM(1152), t21899, SITE(13896)); t21899; });
(void)(co_await Each{({ const Value t21900 = m3_17590; ({ const Value t21901[] = {add(get(S44_17588, NM(7), SITE(13897)), Value(0.3)), Value((num(get(S44_17588, NM(493), SITE(13898))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t21900, NM(1127), SITE(13899), t21901, uint32_t(3)); }); })});
(void)({ const Value t21902 = ({ 0.0; undefined; }); set(a2_17589, NM(84), t21902, SITE(13900)); t21902; });
(void)({ const Value t21903 = S44_17588; ({ const Value t21904[] = {TX(1440), Value((-14.0)), a2_17589}; invoke(t21903, NM(1113), SITE(13901), t21904, uint32_t(3)); }); });
(void)({ const Value t21905 = S44_17588; ({ const Value t21906[] = {({ const Value t21907 = a2_17589; ({ const Value t21908[] = {TX(1382), Value(2.0)}; invoke(t21907, NM(1131), SITE(13902), t21908, uint32_t(2)); }); })}; invoke(t21905, NM(453), SITE(13903), t21906, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21909 = m3_17590; ({ const Value t21910[] = {add(get(S44_17588, NM(7), SITE(13904)), Value(3.4)), Value((num(get(S44_17588, NM(493), SITE(13905))) - 0.1)), made(SHAPE(270), {Value(3.4)})}; invoke(t21909, NM(1127), SITE(13906), t21910, uint32_t(3)); }); })});
(void)({ const Value t21911 = TX(1032); set(m3_17590, NM(1152), t21911, SITE(13907)); t21911; });
(void)({ const double t21912 = 1.0; set(m3_17590, NM(990), Value(t21912), SITE(13908)); t21912; });
(void)(co_await Each{({ const Value t21913 = S44_17588; ({ const Value t21914[] = {({ const Value t21915 = S44_17588; ({ const Value t21916[] = {Value(4.0), Value(8.0)}; invoke(t21915, NM(126), SITE(13909), t21916, uint32_t(2)); }); })}; invoke(t21913, NM(1069), SITE(13910), t21914, uint32_t(1)); }); })});
(void)({ const double t21917 = 0.0; set(m3_17590, NM(990), Value(t21917), SITE(13911)); t21917; });
(void)(co_await Each{({ const Value t21918 = a2_17589; ({ const Value t21919[] = {TX(1179), Value(2.4)}; invoke(t21918, NM(1131), SITE(13912), t21919, uint32_t(2)); }); })});
(void)({ const Value t21920 = TX(1491); set(m3_17590, NM(1152), t21920, SITE(13913)); t21920; });
(void)({ const Value t21921 = S44_17588; ({ const Value t21922[] = {({ const Value t21923 = Value(function(w1454, "", 0, {m3_17590, S44_17588}, 0)); call(t21923, undefined, nullptr, uint32_t(0)); })}; invoke(t21921, NM(453), SITE(13914), t21922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21924 = a2_17589; ({ const Value t21925[] = {Value((-1.0))}; invoke(t21924, NM(143), SITE(13915), t21925, uint32_t(1)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65370
static Sleeper g1570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17855 = c.fn->held_()[0]; const Value S44_17850 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23774 = o_17855; ({ const Value t23775[] = {add(get(S44_17850, NM(7), SITE(15139)), Value(2.0)), get(S44_17850, NM(493), SITE(15140))}; invoke(t23774, NM(1127), SITE(15141), t23775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23776 = o_17855; ({ const Value t23777[] = {TX(1209), Value(2.0)}; invoke(t23776, NM(1131), SITE(15142), t23777, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23778 = o_17855; invoke(t23778, NM(143), SITE(15143), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66634
static Sleeper g1716(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18201 = c[0]; 
Value l_18202 = ({ const Value t26323 = listed({Value(0.0), Value(1.0)}); ({ const Value t26324[] = {Value(function(w1717, "", 1, {S44_18201}, 2))}; invoke(t26323, NM(16), SITE(16852), t26324, uint32_t(1)); }); }); Value b_18203 = ({ const Value t26325 = l_18202; ({ const Value t26326[] = {Value(function(w1718, "", 2, {S44_18201}, 2))}; invoke(t26325, NM(16), SITE(16853), t26326, uint32_t(1)); }); });
Box* on14_18204 = box(Value(true));
(void)({ const Value t26327 = S44_18201; ({ const Value t26328[] = {({ const Value t26329 = Value(function(w1719, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18204), 0), l_18202, b_18203}, 0)); call(t26329, undefined, nullptr, uint32_t(0)); })}; invoke(t26327, NM(453), SITE(16854), t26328, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26330 = S44_18201; ({ Arr* t26331 = array(1); spread(t26331, ({ const Value t26332 = l_18202; ({ const Value t26333[] = {Value(function(w1721, "", 2, {S44_18201}, 2))}; invoke(t26332, NM(16), SITE(16855), t26333, uint32_t(1)); }); })); const Value t26331r = invoke(t26330, NM(292), SITE(16856), t26331->a, uint32_t(t26331->n)); keep(t26331); t26331r; }); })});
(void)(on14_18204->v = Value(false));
(void)(co_await Each{({ const Value t26334 = S44_18201; ({ const Value t26335[] = {({ const Value t26336 = element(l_18202, 0.0); ({ const Value t26337[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t26336, NM(1131), SITE(16857), t26337, uint32_t(3)); }); }), ({ const Value t26338 = element(l_18202, 1.0); ({ const Value t26339[] = {TX(1178), Value(6.0)}; invoke(t26338, NM(1131), SITE(16858), t26339, uint32_t(2)); }); })}; invoke(t26334, NM(292), SITE(16859), t26335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26340 = S44_18201; ({ const Value t26341[] = {({ const Value t26342 = element(l_18202, 0.0); ({ const Value t26343[] = {TX(1122), Value(9.0), made(SHAPE(181), {TX(1490)})}; invoke(t26342, NM(1131), SITE(16860), t26343, uint32_t(3)); }); }), ({ const Value t26344 = element(l_18202, 1.0); ({ const Value t26345[] = {TX(1507), Value(9.0)}; invoke(t26344, NM(1131), SITE(16861), t26345, uint32_t(2)); }); })}; invoke(t26340, NM(292), SITE(16862), t26341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26346[] = {S44_18201, element(l_18202, 0.0), element(l_18202, 1.0), Value(10.0)}; call(G.chat_7498, undefined, t26346, uint32_t(4)); })});
(void)(on14_18204->v = Value(true));
(void)({ const Value t26347 = S44_18201; ({ const Value t26348[] = {({ const Value t26349 = Value(function(w1722, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18204), 0), l_18202, b_18203}, 0)); call(t26349, undefined, nullptr, uint32_t(0)); })}; invoke(t26347, NM(453), SITE(16863), t26348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26350 = S44_18201; ({ Arr* t26351 = array(1); spread(t26351, ({ const Value t26352 = l_18202; ({ const Value t26353[] = {Value(function(w1724, "", 1, {}, 2))}; invoke(t26352, NM(16), SITE(16864), t26353, uint32_t(1)); }); })); const Value t26351r = invoke(t26350, NM(292), SITE(16865), t26351->a, uint32_t(t26351->n)); keep(t26351); t26351r; }); })});
(void)(on14_18204->v = Value(false));
(void)({ const Value t26354 = b_18203; ({ const Value t26355[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26354, NM(21), SITE(16866), t26355, uint32_t(1)); }); });
co_return undefined;
}
Value w1716(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1716(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 67451
static Sleeper g1804(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18473 = c[0]; Value o_18474 = c[1]; Value p_18475 = c[2]; Value t28040 = c[3]; if (t28040.undef()) t28040 = ({ const Value t28041 = S44_18473; ({ const Value t28042[] = {Value(0.8)}; invoke(t28041, NM(124), SITE(17969), t28042, uint32_t(1)); }); }); Value polite_18476 = t28040; 
if (!truthy(polite_18476)) {
{
(void)(co_await Each{({ const Value t28043 = o_18474; ({ const Value t28044[] = {TX(499), Value(1.2), made(SHAPE(272), {Value((-num(get(o_18474, NM(370), SITE(17970)))))})}; invoke(t28043, NM(1131), SITE(17971), t28044, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28045 = o_18474; ({ const Value t28046[] = {Value(({ Value t28047 = get(p_18475, NM(7), SITE(17972)); (num(t28047) - (0.3 * num(get(o_18474, NM(370), SITE(17973))))); })), add(get(p_18475, NM(493), SITE(17974)), Value(0.05))}; invoke(t28045, NM(1127), SITE(17975), t28046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28048 = o_18474; ({ const Value t28049[] = {TX(1235), Value(1.8), made(SHAPE(359), {TX(780), TX(829)})}; invoke(t28048, NM(1131), SITE(17976), t28049, uint32_t(3)); }); })});
(void)({ const double t28050 = 0.0; set(p_18475, NM(1142), Value(t28050), SITE(17977)); t28050; });
(void)({ const double t28051 = 1.0; set(o_18474, NM(508), Value(t28051), SITE(17978)); t28051; });
(void)({ const Value t28052 = TX(829); set(o_18474, NM(509), t28052, SITE(17979)); t28052; });
co_return Value(true);
}
Value w1804(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1804(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67555
Value w1810(const Call& c) { (void)c;   const Value more8_18502 = c.fn->held_()[0];   
return ({ const Value t28211 = more8_18502; ({ const Value t28212[] = {Value(function(w1811, "", 1, {}, 2))}; invoke(t28211, NM(597), SITE(18089), t28212, uint32_t(1)); }); });
}
// draw2 70485
Value f1916(Value K2_18899, Value a2_18900, Value x_18901, Value y_18902, double m3_18903) { Globals& G = *now_; 
Value roof6_18904 = (({ Value t29856 = get(a2_18900, NM(563), SITE(19186)); !equal(t29856, ({ 0.0; undefined; })); }) ? get(a2_18900, NM(563), SITE(19174)) : Value((equal(({ Value t29853; t29853 = ({ const Value t29855 = ({ const Value t29854 = get(K2_18899, NM(1083), SITE(19183)); if (t29854.none()) goto L29852; get(t29854, NM(1136), SITE(19184)); }); if (t29855.none()) goto L29852; get(t29855, NM(83), SITE(19185)); }); L29852: t29853; }), TX(54)) ? ({ double t29842 = ({ Value t29840 = ({ const Value t29837[] = {Value(((17.0 - num(({ const Value t29838[] = {get(a2_18900, NM(7), SITE(19175))}; call(G.abs8_2190, undefined, t29838, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_2194, undefined, t29837, uint32_t(1)); }); (num(t29840) * num(({ const Value t29839[] = {Value(((25.0 - num(get(a2_18900, NM(493), SITE(19176)))) / 2.0))}; call(G.clamp7_2194, undefined, t29839, uint32_t(1)); }))); }); (t29842 * num(({ const Value t29841[] = {Value(((num(get(a2_18900, NM(493), SITE(19177))) - 12.4) / 2.0))}; call(G.clamp7_2194, undefined, t29841, uint32_t(1)); }))); }) : (equal(({ Value t29849; t29849 = ({ const Value t29851 = ({ const Value t29850 = get(K2_18899, NM(1083), SITE(19180)); if (t29850.none()) goto L29848; get(t29850, NM(1136), SITE(19181)); }); if (t29851.none()) goto L29848; get(t29851, NM(83), SITE(19182)); }); L29848: t29849; }), TX(55)) ? (0.15 + ({ double t29847 = (0.65 * num(({ const Value t29843[] = {Value(((num(get(a2_18900, NM(493), SITE(19178))) - 20.0) / 3.0))}; call(G.clamp7_2194, undefined, t29843, uint32_t(1)); }))); (t29847 * num(({ Arr* t29844 = array(1); spread(t29844, ({ const Value t29845 = G.LAMPS3_2108; ({ const Value t29846[] = {Value(function(w1917, "", 1, {a2_18900}, 2))}; invoke(t29845, NM(16), SITE(19179), t29846, uint32_t(1)); }); })); const Value t29844r = call(G.max9_2189, undefined, t29844->a, uint32_t(t29844->n)); keep(t29844); t29844r; }))); })) : 0.25)))); Value tint4_18905 = ({ const Value t29857[] = {K2_18899, roof6_18904}; call(G.toner_2208, undefined, t29857, uint32_t(2)); }); Value line10_18906 = (truthy(get(K2_18899, NM(1082), SITE(19189))) ? TX(1786) : ({ const Value t29858 = K2_18899; ({ const Value t29859[] = {get(K2_18899, NM(49), SITE(19187)), Value(0.7)}; invoke(t29858, NM(555), SITE(19188), t29859, uint32_t(2)); }); }));
if (truthy(get(a2_18900, NM(1191), SITE(19190)))) {
{
(void)({ const Value t29860 = get(K2_18899, NM(186), SITE(19191)); invoke(t29860, NM(35), SITE(19192), nullptr, uint32_t(0)); });
(void)({ const Value t29861 = get(K2_18899, NM(186), SITE(19193)); const Value t29863 = get(t29861, NM(30), SITE(19194)); const double t29864 = (num(t29863) * num(({ const Value t29865[] = {get(a2_18900, NM(1191), SITE(19195))}; call(G.clamp7_2194, undefined, t29865, uint32_t(1)); }))); set(t29861, NM(30), Value(t29864), SITE(19196)); t29864; });
}
}
if (truthy(get(a2_18900, NM(1143), SITE(19197)))) {
{
(void)({ const Value t29872 = ({ const Value t29871 = ({ Value t29870 = G.THINGS_2215; element(t29870, ({ const Value t29869 = ({ const Value t29868 = ({ const Value t29866[] = {K2_18899, a2_18900}; call(G.outside_2209, undefined, t29866, uint32_t(2)); }); !truthy(t29868) ? t29868 : ({ Value t29867 = G.PACKS2_2214; element(t29867, get(a2_18900, NM(1143), SITE(19198))); }); }); truthy(t29869) ? t29869 : get(a2_18900, NM(1143), SITE(19199)); })); }); truthy(t29871) ? t29871 : Value(function(w1918, "", 0, {}, 2)); }); ({ const Value t29873[] = {K2_18899, a2_18900, x_18901, y_18902, Value(m3_18903), tint4_18905, line10_18906}; call(t29872, undefined, t29873, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_18900, NM(1152), SITE(19200)))) {
{
Value B14_18908 = ({ Value t29874 = G.BEASTS_1948; element(t29874, get(a2_18900, NM(1152), SITE(19201))); }); Value lying5_18909 = get(a2_18900, NM(993), SITE(19202)); Value cloth4_18910 = ({ const bool t29876 = !truthy(get(K2_18899, NM(1082), SITE(19203))); !t29876 ? Value(t29876) : ({ const Value t29875[] = {K2_18899, a2_18900}; call(G.clothes_2210, undefined, t29875, uint32_t(2)); }); });
if (truthy(B14_18908)) {
{
if ((!truthy(get(a2_18900, NM(145), SITE(19204))) && !truthy(get(a2_18900, NM(602), SITE(19205))))) {
(void)({ Value t29881 = x_18901; Value t29882 = y_18902; f1914(K2_18899, t29881, t29882, (({ Value t29880 = ({ const Value t29878 = get(B14_18908, NM(62), SITE(19206)); truthy(t29878) ? t29878 : ({ const Value t29877[] = {Value(0.2), Value((num(get(B14_18908, NM(227), SITE(19207))) * 0.7))}; call(G.max9_2189, undefined, t29877, uint32_t(2)); }); }); (num(t29880) * num(({ const Value t29879 = get(a2_18900, NM(152), SITE(19208)); truthy(t29879) ? t29879 : Value(1.0); }))); }) * m3_18903)); });
}
Value o_18911 = made(SHAPE(367), {get(a2_18900, NM(370), SITE(19209)), (({ Value t29889 = get(a2_18900, NM(496), SITE(19218)); equal(t29889, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_18908, NM(451), SITE(19217))) ? get(a2_18900, NM(496), SITE(19210)) : Value(({ double t29888 = ({ Value t29887 = get(a2_18900, NM(496), SITE(19211)); (num(t29887) / num(({ const Value t29886 = ({ const Value t29885 = ({ const Value t29883[] = {get(a2_18900, NM(1152), SITE(19212)), get(a2_18900, NM(617), SITE(19213)), get(a2_18900, NM(152), SITE(19214))}; call(G.STRIDE_1901, undefined, t29883, uint32_t(3)); }); truthy(t29885) ? t29885 : ({ Value t29884 = G.PACE_2169; element(t29884, get(a2_18900, NM(1152), SITE(19215))); }); }); truthy(t29886) ? t29886 : Value((num(get(B14_18908, NM(227), SITE(19216))) * 0.85)); }))); }); (t29888 * G.TAU20_2193); })))), get(a2_18900, NM(80), SITE(19219)), tint4_18905, get(a2_18900, NM(256), SITE(19220)), get(a2_18900, NM(654), SITE(19221)), get(a2_18900, NM(756), SITE(19222)), get(a2_18900, NM(380), SITE(19223)), get(a2_18900, NM(985), SITE(19224)), get(a2_18900, NM(617), SITE(19225)), get(a2_18900, NM(390), SITE(19226)), get(a2_18900, NM(1039), SITE(19227)), get(a2_18900, NM(739), SITE(19228)), get(a2_18900, NM(1033), SITE(19229)), get(a2_18900, NM(258), SITE(19230)), get(a2_18900, NM(877), SITE(19231)), get(a2_18900, NM(1034), SITE(19232)), ({ const Value t29890 = get(a2_18900, NM(990), SITE(19233)); truthy(t29890) ? t29890 : Value(0.0); }), ({ double t29893 = ({ Value t29892 = get(K2_18899, NM(502), SITE(19234)); (num(t29892) * num(({ const Value t29891 = get(a2_18900, NM(983), SITE(19235)); truthy(t29891) ? t29891 : Value(5.0); }))); }); add(Value(t29893), get(a2_18900, NM(80), SITE(19236))); }), get(a2_18900, NM(1178), SITE(19237)), get(a2_18900, NM(991), SITE(19238)), lying5_18909, get(a2_18900, NM(152), SITE(19239)), get(K2_18899, NM(502), SITE(19240)), Value(0.8), line10_18906});
if (truthy(get(a2_18900, NM(1192), SITE(19241)))) {
{
(void)({ const Value t29894 = get(K2_18899, NM(186), SITE(19242)); invoke(t29894, NM(35), SITE(19243), nullptr, uint32_t(0)); });
(void)({ const Value t29895 = get(K2_18899, NM(186), SITE(19244)); ({ const Value t29896[] = {x_18901, y_18902}; invoke(t29895, NM(187), SITE(19245), t29896, uint32_t(2)); }); });
(void)({ const Value t29897 = get(K2_18899, NM(186), SITE(19246)); ({ const Value t29898[] = {get(a2_18900, NM(1192), SITE(19247))}; invoke(t29897, NM(279), SITE(19248), t29898, uint32_t(1)); }); });
(void)(x_18901 = (y_18902 = Value(0.0)));
}
}
if (truthy(({ const Value t29899 = get(B14_18908, NM(451), SITE(19249)); !truthy(t29899) ? t29899 : Value(!less(get(a2_18900, NM(390), SITE(19250)), Value(0.01), 1)); }))) {
(void)({ const Value t29900 = B14_18908; ({ const Value t29901[] = {get(K2_18899, NM(186), SITE(19251)), x_18901, y_18902, Value(m3_18903), ({ Obj* t29902 = object(2); copyInto(t29902, o_18911); t29902->put(NM(372), Value(function(w1919, "tone", 1, {tint4_18905}, 2))); Value{t29902}; })}; invoke(t29900, NM(451), SITE(19252), t29901, uint32_t(5)); }); });
} else {
(void)({ Value t29918 = get(K2_18899, NM(186), SITE(19253)); Value t29919 = get(a2_18900, NM(1152), SITE(19254)); Value t29920 = x_18901; Value t29921 = y_18902; f1145(t29918, t29919, t29920, t29921, Value(m3_18903), ({ Obj* t29903 = object(8); copyInto(t29903, o_18911); copyInto(t29903, (truthy(cloth4_18910) ? made(SHAPE(368), {made(SHAPE(369), {({ const Value t29904[] = {get(cloth4_18910, NM(408), SITE(19255))}; call(tint4_18905, undefined, t29904, uint32_t(1)); }), ({ const Value t29905[] = {get(cloth4_18910, NM(510), SITE(19256))}; call(tint4_18905, undefined, t29905, uint32_t(1)); }), ({ const Value t29907 = get(cloth4_18910, NM(348), SITE(19257)); !truthy(t29907) ? t29907 : ({ const Value t29906[] = {get(cloth4_18910, NM(348), SITE(19258))}; call(tint4_18905, undefined, t29906, uint32_t(1)); }); })})}) : Value(0.0))); t29903->put(NM(204), ({ const Value t29908[] = {(truthy(cloth4_18910) ? get(cloth4_18910, NM(178), SITE(19259)) : get(a2_18900, NM(178), SITE(19260)))}; call(tint4_18905, undefined, t29908, uint32_t(1)); })); t29903->put(NM(239), ({ const Value t29909[] = {({ const Value t29910[] = {(truthy(cloth4_18910) ? get(cloth4_18910, NM(178), SITE(19261)) : get(a2_18900, NM(178), SITE(19262)))}; call(G.dark2_2211, undefined, t29910, uint32_t(1)); })}; call(tint4_18905, undefined, t29909, uint32_t(1)); })); t29903->put(NM(986), ({ const Value t29912 = get(a2_18900, NM(986), SITE(19263)); !truthy(t29912) ? t29912 : ({ const Value t29911[] = {get(a2_18900, NM(986), SITE(19264))}; call(tint4_18905, undefined, t29911, uint32_t(1)); }); })); t29903->put(NM(255), (truthy(get(a2_18900, NM(255), SITE(19267))) ? ({ const Value t29913[] = {get(a2_18900, NM(255), SITE(19265))}; call(tint4_18905, undefined, t29913, uint32_t(1)); }) : (truthy(cloth4_18910) ? ({ const Value t29914[] = {get(a2_18900, NM(178), SITE(19266))}; call(tint4_18905, undefined, t29914, uint32_t(1)); }) : ({ 0.0; undefined; })))); t29903->put(NM(1012), ({ const Value t29915[] = {TX(928)}; call(tint4_18905, undefined, t29915, uint32_t(1)); })); t29903->put(NM(1010), ({ const Value t29917 = get(a2_18900, NM(1010), SITE(19268)); !truthy(t29917) ? t29917 : ({ const Value t29916[] = {TX(1787)}; call(tint4_18905, undefined, t29916, uint32_t(1)); }); })); Value{t29903}; })); });
}
if (truthy(get(a2_18900, NM(1192), SITE(19269)))) {
(void)({ const Value t29922 = get(K2_18899, NM(186), SITE(19270)); invoke(t29922, NM(40), SITE(19271), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_18900, NM(145), SITE(19272)))) {
(void)({ Value t29924 = x_18901; Value t29925 = y_18902; f1914(K2_18899, t29924, t29925, ((0.35 * m3_18903) * num(({ const Value t29923 = get(a2_18900, NM(152), SITE(19273)); truthy(t29923) ? t29923 : Value(1.0); })))); });
}
Value out10_18914 = ({ const Value t29926[] = {K2_18899, a2_18900}; call(G.outside_2209, undefined, t29926, uint32_t(2)); });
(void)({ Value t29930 = get(K2_18899, NM(186), SITE(19274)); Value t29931 = x_18901; Value t29932 = y_18902; f931(t29930, t29931, t29932, Value(m3_18903), ({ Obj* t29927 = object(6); copyInto(t29927, a2_18900); copyInto(t29927, ({ const Value t29928[] = {K2_18899, a2_18900}; call(G.clothes_2210, undefined, t29928, uint32_t(2)); })); t29927->put(NM(168), tint4_18905); t29927->put(NM(49), line10_18906); t29927->put(NM(502), ({ Value t29929 = get(K2_18899, NM(502), SITE(19275)); add(t29929, get(a2_18900, NM(80), SITE(19276))); })); t29927->put(NM(174), get(a2_18900, NM(174), SITE(19277))); Value{t29927}; })); });
if (truthy(({ const Value t29933 = get(a2_18900, NM(220), SITE(19278)); !truthy(t29933) ? t29933 : Value(!truthy(out10_18914)); }))) {
{
const Value t29934 = listOf(get(a2_18900, NM(220), SITE(19279))); Value k_18915 = element(t29934, 0.0); Value dx_18916 = element(t29934, 1.0); Value dy_18917 = element(t29934, 2.0); Value col_18918 = element(t29934, 3.0); double h4_18919 = (num(({ const Value t29935 = get(a2_18900, NM(152), SITE(19280)); truthy(t29935) ? t29935 : Value(1.0); })) * m3_18903);
(void)({ Value t29941 = get(K2_18899, NM(186), SITE(19281)); Value t29942 = ({ Value t29936 = x_18901; add(t29936, Value(((num(get(a2_18900, NM(370), SITE(19282))) * num(dx_18916)) * h4_18919))); }); double t29943 = ({ Value t29937 = y_18902; (num(t29937) - (num(dy_18917) * h4_18919)); }); f1145(t29941, k_18915, t29942, Value(t29943), Value(m3_18903), made(SHAPE(370), {get(a2_18900, NM(370), SITE(19283)), ({ const Value t29938[] = {({ const Value t29939 = col_18918; truthy(t29939) ? t29939 : TX(489); })}; call(tint4_18905, undefined, t29938, uint32_t(1)); }), ({ const Value t29940[] = {TX(521)}; call(tint4_18905, undefined, t29940, uint32_t(1)); }), line10_18906, Value((num(get(K2_18899, NM(502), SITE(19284))) * 4.0)), get(K2_18899, NM(502), SITE(19285)), get(a2_18900, NM(80), SITE(19286))})); });
}
}
}
}
}
if (truthy(get(a2_18900, NM(1191), SITE(19287)))) {
(void)({ const Value t29944 = get(K2_18899, NM(186), SITE(19288)); invoke(t29944, NM(40), SITE(19289), nullptr, uint32_t(0)); });
}
return undefined;
}
// leash 70521
Value f1921(Value K2_18920, Value P15_18921, Value a2_18922) { Globals& G = *now_; 
Value o_18923 = get(a2_18922, NM(1163), SITE(19295)); double m3_18924 = ({ Value t29957 = get(K2_18920, NM(116), SITE(19296)); (num(t29957) / num(({ Value t29956 = get(o_18923, NM(493), SITE(19297)); add(t29956, get(K2_18920, NM(587), SITE(19298))); }))); }); Value B14_18925 = ({ Value t29958 = G.BEASTS_1948; element(t29958, get(a2_18922, NM(1152), SITE(19299))); }); Value k_18926 = ({ const Value t29959 = get(o_18923, NM(152), SITE(19300)); truthy(t29959) ? t29959 : Value(1.0); }); Value x02_18927 = ({ Value t29963 = ({ const Value t29960 = K2_18920; ({ const Value t29961[] = {({ Value t29962 = get(P15_18921, NM(103), SITE(19301)); add(t29962, get(o_18923, NM(7), SITE(19302))); }), get(o_18923, NM(493), SITE(19303))}; invoke(t29960, NM(592), SITE(19304), t29961, uint32_t(2)); }); }); add(t29963, Value((((num(get(o_18923, NM(370), SITE(19305))) * 0.12) * m3_18924) * num(k_18926)))); }); double y02_18928 = ({ Value t29969 = ({ const Value t29964 = K2_18920; ({ const Value t29965[] = {({ const Value t29966 = get(K2_18920, NM(500), SITE(19306)); ({ const Value t29967[] = {({ Value t29968 = get(P15_18921, NM(103), SITE(19307)); add(t29968, get(o_18923, NM(7), SITE(19308))); })}; invoke(t29966, NM(42), SITE(19309), t29967, uint32_t(1)); }); }), get(o_18923, NM(493), SITE(19310))}; invoke(t29964, NM(593), SITE(19311), t29965, uint32_t(2)); }); }); (num(t29969) - ((0.92 * m3_18924) * num(k_18926))); }); Value x12_18929 = ({ Value t29974 = ({ const Value t29970 = K2_18920; ({ const Value t29971[] = {({ Value t29972 = get(P15_18921, NM(103), SITE(19312)); add(t29972, get(a2_18922, NM(7), SITE(19313))); }), get(a2_18922, NM(493), SITE(19314))}; invoke(t29970, NM(592), SITE(19315), t29971, uint32_t(2)); }); }); add(t29974, Value(((({ Value t29973 = get(a2_18922, NM(370), SITE(19316)); (num(t29973) * num(get(B14_18925, NM(227), SITE(19317)))); }) * 0.4) * m3_18924))); }); double y12_18930 = ({ Value t29980 = ({ const Value t29975 = K2_18920; ({ const Value t29976[] = {({ const Value t29977 = get(K2_18920, NM(500), SITE(19318)); ({ const Value t29978[] = {({ Value t29979 = get(P15_18921, NM(103), SITE(19319)); add(t29979, get(a2_18922, NM(7), SITE(19320))); })}; invoke(t29977, NM(42), SITE(19321), t29978, uint32_t(1)); }); }), get(a2_18922, NM(493), SITE(19322))}; invoke(t29975, NM(593), SITE(19323), t29976, uint32_t(2)); }); }); (num(t29980) - ((num(get(B14_18925, NM(227), SITE(19324))) * 0.74) * m3_18924)); });
(void)({ const Value t29981 = get(K2_18920, NM(186), SITE(19325)); invoke(t29981, NM(119), SITE(19326), nullptr, uint32_t(0)); });
(void)({ const Value t29982 = get(K2_18920, NM(186), SITE(19327)); ({ const Value t29983[] = {x02_18927, Value(y02_18928)}; invoke(t29982, NM(326), SITE(19328), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = get(K2_18920, NM(186), SITE(19329)); ({ const Value t29985[] = {Value((num(add(x02_18927, x12_18929)) / 2.0)), add(({ const Value t29986[] = {Value(y02_18928), Value(y12_18930)}; call(G.max9_2189, undefined, t29986, uint32_t(2)); }), Value((0.1 * m3_18924))), x12_18929, Value(y12_18930)}; invoke(t29984, NM(327), SITE(19330), t29985, uint32_t(4)); }); });
(void)({ Value t29992 = get(K2_18920, NM(186), SITE(19332)); ({ const Value t29991 = ({ const Value t29988 = ({ const Value t29987[] = {K2_18920}; call(G.toner_2208, undefined, t29987, uint32_t(1)); }); ({ const Value t29989[] = {({ const Value t29990 = get(a2_18922, NM(1133), SITE(19331)); truthy(t29990) ? t29990 : TX(1158); })}; call(t29988, undefined, t29989, uint32_t(1)); }); }); set(t29992, NM(289), t29991, SITE(19333)); t29991; }); });
(void)({ Value t29995 = get(K2_18920, NM(186), SITE(19334)); ({ const Value t29994 = ({ const Value t29993[] = {Value(1.0), Value((0.022 * m3_18924))}; call(G.max9_2189, undefined, t29993, uint32_t(2)); }); set(t29995, NM(290), t29994, SITE(19335)); t29994; }); });
(void)({ const Value t29996 = get(K2_18920, NM(186), SITE(19336)); invoke(t29996, NM(291), SITE(19337), nullptr, uint32_t(0)); });
return undefined;
}
// X 71086
Value f1924(double i_18949, Value g_18932, Value q2_18942) { Globals& G = *now_; 
return ({ Value t30099 = get(g_18932, NM(477), SITE(19455)); add(t30099, Value((truthy(get(q2_18942, NM(722), SITE(19458))) ? (({ double t30098 = (num(({ const Value t30097[] = {get(g_18932, NM(80), SITE(19456)), Value(i_18949)}; call(G.hash_268, undefined, t30097, uint32_t(2)); })) - 0.5); (t30098 * num(get(q2_18942, NM(722), SITE(19457)))); }) * 2.0) : 0.0))); });
}
// top3 74695
double f2007(Value X_20209, double G22_20192, double zz_20190, Value H7_20171, Value z_20174, Value eye5_20193, Value land2_20187) { Globals& G = *now_; 
double u_20210 = (num(X_20209) / G22_20192); double i_20211 = std::floor(u_20210); double t_20212 = (u_20210 - i_20211); double k2_20213 = ((t_20212 * t_20212) * (3.0 - (2.0 * t_20212)));
return ({ Value t32482 = ({ Value t32479 = add(add(({ const Value t32477[] = {f2006(i_20211, z_20174, H7_20171, land2_20187, G22_20192, zz_20190), f2006((i_20211 + 1.0), z_20174, H7_20171, land2_20187, G22_20192, zz_20190), Value(k2_20213)}; call(G.mix3_265, undefined, t32477, uint32_t(3)); }), Value(34.0)), Value((zz_20190 * 0.008))); add(t32479, Value(((6.0 + (zz_20190 * 0.0012)) * num(({ const Value t32478[] = {get(H7_20171, NM(492), SITE(21020)), Value(3450.0), Value((num(X_20209) / 900.0)), z_20174}; call(G.noise_269, undefined, t32478, uint32_t(4)); }))))); }); Jmin(num(t32482), ({ double t32481 = ((num(eye5_20193) - 5.0) - (zz_20190 * 0.0035)); (t32481 + (400.0 * num(({ const Value t32480[] = {Value(zz_20190), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32480, uint32_t(3)); })))); })); });
}
// weatherOn 76594
Value f2034(Value world_20351, Value here3_20352, Value L5_20353, Value time_20354, Value s2_20355) { Globals& G = *now_; 
Value W9_20356 = get(world_20351, NM(693), SITE(21156));
if ((!truthy(get(world_20351, NM(756), SITE(21157))) || !truthy(({ Value t32693; t32693 = ({ const Value t32694 = W9_20356; if (t32694.none()) goto L32692; get(t32694, NM(1286), SITE(21158)); }); L32692: t32693; })))) {
return null;
}
Value q2_20357 = ({ const Value t32695 = G.views_2393; ({ const Value t32696[] = {world_20351}; invoke(t32695, NM(75), SITE(21159), t32696, uint32_t(1)); }); });
if (!truthy(q2_20357)) {
(void)({ const Value t32697 = G.views_2393; ({ const Value t32698[] = {world_20351, (q2_20357 = ({ const Value t32699[] = {world_20351}; construct(G.View_2396, t32699, uint32_t(1)); }))}; invoke(t32697, NM(76), SITE(21160), t32698, uint32_t(2)); }); });
}
(void)({ const Value t32700 = q2_20357; ({ const Value t32701[] = {here3_20352, L5_20353, time_20354, s2_20355}; invoke(t32700, NM(1285), SITE(21161), t32701, uint32_t(4)); }); });
return q2_20357;
}
// function 79077
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20553 = c.fn->held_()[0]; const Value S44_20681 = c.fn->held_()[1];  Value X_20690 = c[0]; Value t_20691 = c[1]; Value i_20692 = c[2]; 
double r4_20693 = (0.06 + (0.32 * Jpow(num(({ const Value t33581[] = {sd_20553, Value(1042.0), i_20692}; call(G.hash_268, undefined, t33581, uint32_t(3)); })), 3.0)));
(void)({ const Value t33582 = S44_20681; ({ const Value t33583[] = {listed({X_20690, Value((0.3 + ({ double t33585 = (num(t_20691) - 1.0); (t33585 * num(({ const Value t33584[] = {sd_20553, Value(1043.0), i_20692}; call(G.hash_268, undefined, t33584, uint32_t(3)); }))); }))), Value(r4_20693), add(i_20692, Value(7000000.0))})}; invoke(t33582, NM(2), SITE(21565), t33583, uint32_t(1)); }); });
return undefined;
}
// function 83117
Value w2311(const Call& c) { (void)c;   const double lit8_22643 = num(c.fn->held_()[0]);  Value v2_22728 = c[0]; 
return Value(((num(v2_22728) * lit8_22643) * 0.72));
}
// tarOf 83183
Value f2318(Box* frost_22103, Box* L5_22070, Box* snowy7_22102, Box* white2_22064) { Globals& G = *now_; 
return ({ const Value t38170[] = {f2588(({ const Value t38171 = L5_22070->v; ({ const Value t38172[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38171, NM(193), SITE(24396), t38172, uint32_t(1)); }); }), Value(0.3), snowy7_22102, white2_22064), get(L5_22070->v, NM(49), SITE(24397)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22070->v, NM(607), SITE(24398)))))))}; call(G.mixc3_2555, undefined, t38170, uint32_t(3)); });
}
// function 83244
Value w2326(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38305 = c2_22012->v; invoke(t38305, NM(204), SITE(24468), nullptr, uint32_t(0)); });
}
// eachTree 84031
Value f2392(Value l_23344, Value draw5_23345, Value line11_23346, Box* c2_22012) { Globals& G = *now_; 

{ double i_23350 = 0.0;
for (; ({ double t39564 = i_23350; less(Value(t39564), lengthOf(l_23344, SITE(25152)), 0); }); (void)(i_23350 = (i_23350 + 5.0))) {
if (less(element(l_23344, (i_23350 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39565 = c2_22012->v; invoke(t39565, NM(119), SITE(25153), nullptr, uint32_t(0)); });
(void)({ const Value t39566[] = {Value(i_23350)}; call(draw5_23345, undefined, t39566, uint32_t(1)); });
(void)({ const Value t39567 = c2_22012->v; invoke(t39567, NM(204), SITE(25154), nullptr, uint32_t(0)); });
}
}
} }
(void)f2393(34.0, c2_22012, l_23344, draw5_23345);
(void)({ const Value t39568[] = {Value(function(w2394, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t39568, uint32_t(1)); });
if (truthy(line11_23346)) {
(void)f2393(1000000000.0, c2_22012, l_23344, draw5_23345);
}
return undefined;
}
// bays2 85434
Value f2484(Box* inTunnel_22130, Box* land2_22030, Box* X0_22148, Box* X1_22149, Box* along4_22244, Box* c2_22012, Box* PX_22048, Box* PY_22049, Value world_22014, Box* frost_22103, Value asphalt_22246, Box* L5_22070, Box* ground8_22106, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* snowy7_22102, Box* white2_22064) { Globals& G = *now_; 
if (truthy(inTunnel_22130->v)) {
return undefined;
}
for (Walk t41456(({ const Value t41457 = get(land2_22030->v, NM(271), SITE(26239)); ({ const Value t41458[] = {Value((num(X0_22148->v) - 10.0)), add(X1_22149->v, Value(10.0)), Value((-1.0))}; invoke(t41457, NM(1553), SITE(26240), t41458, uint32_t(3)); }); })); t41456.next();) { Value q2_24011 = t41456.now();
{
if (truthy(get(q2_24011, NM(487), SITE(26241)))) {
continue;
}
Value XS_24012 = ({ Value t41459 = get(q2_24011, NM(60), SITE(26242)); f2458(t41459, get(q2_24011, NM(129), SITE(26243)), Value(3.0)); });
(void)({ const Value t41460 = c2_22012->v; invoke(t41460, NM(119), SITE(26244), nullptr, uint32_t(0)); });
(void)({ const Value t41461 = XS_24012; ({ const Value t41462[] = {Value(function(w2487, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t41461, NM(21), SITE(26245), t41462, uint32_t(1)); }); });
{ double i_24019 = (num(lengthOf(XS_24012, SITE(26246))) - 1.0);
for (; (i_24019 >= 0.0); (i_24019 = (i_24019 - 1.0))) {
{
Value X_24020 = element(XS_24012, i_24019); double e_24021 = ({ double t41464 = f2485(X_24020, world_22014); (t41464 + f2486(X_24020, q2_24011)); });
(void)({ const Value t41465 = c2_22012->v; ({ const Value t41466[] = {f2571(X_24020, Value(e_24021), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(({ const Value t41467 = world_22014; ({ const Value t41468[] = {X_24020}; invoke(t41467, NM(42), SITE(26247), t41468, uint32_t(1)); }); }), Value(e_24021), yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t41465, NM(276), SITE(26248), t41466, uint32_t(2)); }); });
}
} }
(void)({ const Value t41469 = c2_22012->v; invoke(t41469, NM(277), SITE(26249), nullptr, uint32_t(0)); });
(void)({ Value t41475 = c2_22012->v; ({ const Value t41474 = ({ const Value t41470[] = {f2588((truthy(get(q2_24011, NM(1504), SITE(26251))) ? asphalt_22246 : ({ const Value t41471[] = {({ const Value t41472 = L5_22070->v; ({ const Value t41473[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41472, NM(193), SITE(26250), t41473, uint32_t(1)); }); }), ground8_22106->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41471, uint32_t(3)); })), Value(0.9), snowy7_22102, white2_22064)}; call(G.css2_2554, undefined, t41470, uint32_t(1)); }); set(t41475, NM(27), t41474, SITE(26252)); t41474; }); });
(void)({ const Value t41476 = c2_22012->v; invoke(t41476, NM(204), SITE(26253), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near32 81937
Value f2585(Value key7_24660, Box* now4_22095, Box* RG_22026, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* doy_22059) { Globals& G = *now_; 
return ({ const Value t43095[] = {f2584(element(element(RG_22026->v, ra_22065->v), key7_24660), doy_22059), f2584(element(element(RG_22026->v, rb_22066->v), key7_24660), doy_22059), rt_22067->v}; call(G.mixc3_2555, undefined, t43095, uint32_t(3)); });
}
// clearOf 82517
bool f2629(Value X_24826, Value r4_24827, Box* near15_22164) { 
for (Walk t43364(near15_22164->v); t43364.next();) { Value i_24828 = t43364.now();
if (((({ Value t43366 = get(i_24828, NM(101), SITE(27394)); !equal(t43366, ({ 0.0; undefined; })); }) && !equal(get(i_24828, NM(83), SITE(27395)), TX(492))) ? (less(X_24826, Value((num(get(i_24828, NM(103), SITE(27386))) - num(r4_24827))), 1) && less(X_24826, add(get(i_24828, NM(101), SITE(27387)), r4_24827), 0)) : (((!equal(get(i_24828, NM(83), SITE(27388)), TX(492)) && !equal(get(i_24828, NM(83), SITE(27389)), TX(616))) || less(Value(std::fabs((num(X_24826) - num(get(i_24828, NM(103), SITE(27390)))))), r4_24827, 0)) && ({ double t43365 = std::fabs((num(X_24826) - num(get(i_24828, NM(103), SITE(27391))))); less(Value(t43365), ((equal(get(i_24828, NM(83), SITE(27392)), TX(54)) || equal(get(i_24828, NM(83), SITE(27393)), TX(55))) ? Value(90.0) : r4_24827), 0); })))) {
return false;
}
}
return true;
}
Value w2629(const Call& c) { (void)c; Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2629(c[0], c[1], near15_22164)); }
// r4 88353
Value f2751(Value n3_25472, Value sd_25438, Box* g_25449, Box* e_25460) { Globals& G = *now_; 
return ({ const Value t44386[] = {sd_25438, add(Value(1745.0), n3_25472), ({ double t44387 = (num(g_25449->v) * 9.0); add(Value(t44387), e_25460->v); })}; call(G.hash_268, undefined, t44386, uint32_t(3)); });
}
Value w2751(const Call& c) { (void)c; const Value sd_25438 = c.fn->held_()[0]; Box* g_25449 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2751(c[0], sd_25438, g_25449, e_25460)); }
// skyline2 92034
Value f2868(Value K2_26306, Value zr_26307) { Globals& G = *now_; 
const Value t46023 = K2_26306; needObject(t46023); Value world_26308 = get(t46023, NM(500), SITE(29155)); Value sd_26309 = get(world_26308, NM(492), SITE(29156)); Value on14_26310 = ({ const Value t46024[] = {K2_26306, TX(2108)}; call(G.share3_2893, undefined, t46024, uint32_t(2)); }); Value towns2_26311 = ({ const Value t46025 = get(K2_26306, NM(450), SITE(29157)); ({ const Value t46026[] = {Value(function(w2869, "", 1, {}, 2))}; invoke(t46025, NM(70), SITE(29158), t46026, uint32_t(1)); }); }); Value great__26312 = ({ const Value t46027 = towns2_26311; ({ const Value t46028[] = {Value(function(w2870, "", 1, {K2_26306}, 2))}; invoke(t46027, NM(206), SITE(29159), t46028, uint32_t(1)); }); });
Value set__26314 = (equal(zr_26307, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26307, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46029(set__26314); t46029.next();) { const Value t46030 = listOf(t46029.now()); Value z_26322 = element(t46030, 0.0); Value G22_26323 = element(t46030, 1.0); Value lo_26324 = element(t46030, 2.0); Value hi_26325 = element(t46030, 3.0); Value w0_26326 = element(t46030, 4.0); Value w1_26327 = element(t46030, 5.0); Value p_26328 = element(t46030, 6.0);
{
double m3_26329 = ({ Value t46031 = get(K2_26306, NM(116), SITE(29160)); (num(t46031) / num(add(z_26322, get(K2_26306, NM(587), SITE(29161))))); }); Value xl_26330 = ({ const Value t46032 = K2_26306; ({ const Value t46033[] = {get(K2_26306, NM(103), SITE(29162)), z_26322}; invoke(t46032, NM(592), SITE(29163), t46033, uint32_t(2)); }); }); double a2_26331 = (std::floor((({ Value t46034 = get(K2_26306, NM(103), SITE(29164)); (num(t46034) - ((num(xl_26330) - num(get(get(K2_26306, NM(476), SITE(29165)), NM(7), SITE(29166)))) / m3_26329)); }) / num(G22_26323))) - 2.0); double b_26332 = (std::ceil((num(({ Value t46035 = get(K2_26306, NM(103), SITE(29167)); add(t46035, Value(((num(get(K2_26306, NM(595), SITE(29168))) - num(xl_26330)) / m3_26329))); })) / num(G22_26323))) + 1.0);
{ Box* g_26333 = box(Value(a2_26331));
for (bool t46036 = false;; t46036 = true) { if (t46036) { g_26333 = box(g_26333->v); (g_26333->v = Value((num(g_26333->v) + 1.0)));
 } if (!less(g_26333->v, Value(b_26332), 2)) break;
{
Value r4_26334 = Value(function(w2874, "r4", 1, {sd_26309, zr_26307, Value(reinterpret_cast<uint64_t>(g_26333), 0)}, 2)); double X_26335 = (num(({ Value t46037 = g_26333->v; add(t46037, Value((0.24 * num(f2874(Value(1.0), sd_26309, zr_26307, g_26333))))); })) * num(G22_26323)); Value W9_26336 = ({ const Value t46038[] = {w0_26326, w1_26327, f2874(Value(2.0), sd_26309, zr_26307, g_26333)}; call(G.mix3_265, undefined, t46038, uint32_t(3)); }); Value H7_26337 = ({ const Value t46039[] = {lo_26324, hi_26325, Value(Jpow(num(f2874(Value(3.0), sd_26309, zr_26307, g_26333)), 1.3))}; call(G.mix3_265, undefined, t46039, uint32_t(3)); });
if ((((less(f2874(Value(0.0), sd_26309, zr_26307, g_26333), p_26328, 1) || less(({ const Value t46040[] = {Value((X_26335 + (num(W9_26336) / 2.0)))}; call(on14_26310, undefined, t46040, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46041 = towns2_26311; ({ const Value t46042[] = {Value(function(w2875, "", 1, {Value(X_26335), W9_26336}, 2))}; invoke(t46041, NM(73), SITE(29169), t46042, uint32_t(1)); }); }))) || !f2871(X_26335, W9_26336, z_26322, great__26312, K2_26306))) {
continue;
}
Value x_26338 = ({ const Value t46043 = K2_26306; ({ const Value t46044[] = {Value(X_26335), z_26322}; invoke(t46043, NM(592), SITE(29170), t46044, uint32_t(2)); }); }); Value y_26339 = add(({ const Value t46045 = K2_26306; ({ const Value t46046[] = {({ const Value t46047 = get(K2_26306, NM(104), SITE(29171)); ({ const Value t46048[] = {Value((X_26335 + (num(W9_26336) / 2.0))), z_26322}; invoke(t46047, NM(81), SITE(29172), t46048, uint32_t(2)); }); }), z_26322}; invoke(t46045, NM(593), SITE(29173), t46046, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26338, add(get(K2_26306, NM(595), SITE(29174)), Value(20.0)), 1) || ({ Value t46049 = add(x_26338, Value((num(W9_26336) * m3_26329))); less(t46049, Value((num(get(get(K2_26306, NM(476), SITE(29175)), NM(7), SITE(29176))) - 20.0)), 0); }))) {
continue;
}
double s2_26340 = double(i32(num(add(Value((num(g_26333->v) * 13.0)), zr_26307))) & i32(1023.0));
(void)({ const Value t46050 = K2_26306; ({ const Value t46051[] = {glue({TX(1718), zr_26307, TX(115), g_26333->v}), x_26338, y_26339, Value(m3_26329), listed({Value((-2.0)), add(H7_26337, Value(6.0)), add(W9_26336, Value(3.0)), Value((equal(zr_26307, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2876, "", 2, {zr_26307, W9_26336, H7_26337, Value(s2_26340), world_26308, Value(X_26335), towns2_26311, G22_26323, Value(reinterpret_cast<uint64_t>(g_26333), 0), sd_26309}, 2)), Value(function(w2877, "", 1, {x_26338, y_26339, Value(m3_26329), z_26322, r4_26334}, 2))}; invoke(t46050, NM(400), SITE(29177), t46051, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// halo3 96884
Value f2942(Value K2_26790) { Globals& G = *now_; 
double v_26791 = ({ Value t47180 = get(get(K2_26790, NM(207), SITE(29776)), NM(65), SITE(29777)); (num(t47180) * num(({ const Value t47178 = get(K2_26790, NM(500), SITE(29778)); ({ const Value t47179[] = {get(K2_26790, NM(103), SITE(29779)), call(G.LIGHTS_3039, undefined, nullptr, uint32_t(0))}; invoke(t47178, NM(267), SITE(29780), t47179, uint32_t(2)); }); }))); });
if ((v_26791 < 0.03)) {
return undefined;
}
const Value t47181 = K2_26790; needObject(t47181); Value c2_26792 = get(t47181, NM(186), SITE(29781)); Value L5_26793 = get(t47181, NM(207), SITE(29782)); Value y_26794 = ({ const Value t47182 = K2_26790; ({ const Value t47183[] = {({ const Value t47184 = get(K2_26790, NM(500), SITE(29783)); ({ const Value t47185[] = {get(K2_26790, NM(103), SITE(29784))}; invoke(t47184, NM(42), SITE(29785), t47185, uint32_t(1)); }); }), Value(900.0)}; invoke(t47182, NM(593), SITE(29786), t47183, uint32_t(2)); }); }); double H7_26795 = (truthy(get(get(K2_26790, NM(476), SITE(29789)), NM(140), SITE(29790))) ? (num(get(get(K2_26790, NM(476), SITE(29787)), NM(140), SITE(29788))) * 0.42) : 340.0); Value g_26796 = ({ const Value t47186 = c2_26792; ({ const Value t47187[] = {Value(0.0), Value((num(y_26794) - H7_26795)), Value(0.0), y_26794}; invoke(t47186, NM(301), SITE(29791), t47187, uint32_t(4)); }); });
(void)({ const Value t47188 = g_26796; ({ const Value t47189[] = {Value(0.0), ({ const Value t47190 = K2_26790; ({ const Value t47191[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47190, NM(555), SITE(29792), t47191, uint32_t(2)); }); })}; invoke(t47188, NM(45), SITE(29793), t47189, uint32_t(2)); }); });
(void)({ const Value t47192 = g_26796; ({ const Value t47193[] = {Value(0.55), ({ const Value t47194 = K2_26790; ({ const Value t47195[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26791))}; invoke(t47194, NM(555), SITE(29794), t47195, uint32_t(2)); }); })}; invoke(t47192, NM(45), SITE(29795), t47193, uint32_t(2)); }); });
(void)({ const Value t47196 = g_26796; ({ const Value t47197[] = {Value(1.0), ({ const Value t47198 = K2_26790; ({ const Value t47199[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26791))}; invoke(t47198, NM(555), SITE(29796), t47199, uint32_t(2)); }); })}; invoke(t47196, NM(45), SITE(29797), t47197, uint32_t(2)); }); });
(void)({ const Value t47200 = g_26796; set(c2_26792, NM(27), t47200, SITE(29798)); t47200; });
(void)({ const Value t47201 = c2_26792; ({ const Value t47202[] = {get(get(K2_26790, NM(476), SITE(29799)), NM(7), SITE(29800)), Value((num(y_26794) - H7_26795)), Value(({ Value t47203 = get(K2_26790, NM(595), SITE(29801)); (num(t47203) - num(get(get(K2_26790, NM(476), SITE(29802)), NM(7), SITE(29803)))); })), Value((H7_26795 + 4.0))}; invoke(t47201, NM(46), SITE(29804), t47202, uint32_t(4)); }); });
(void)({ L5_26793; undefined; });
return undefined;
}
// function 99873
Value w3040(const Call& c) { (void)c;   const Value K2_27454 = c.fn->held_()[0]; const double i_27457 = num(c.fn->held_()[1]); const Value o_27458 = c.fn->held_()[2]; const Value S44_27468 = c.fn->held_()[3]; const Value X_27455 = c.fn->held_()[4]; const Value z_27456 = c.fn->held_()[5];  Value x_27484 = c[0]; Value t48676 = c[1]; if (t48676.undef()) t48676 = Value(object()); Value q2_27485 = t48676; Value t48677 = c[2]; if (t48677.undef()) t48677 = Value(0.0); Value e_27486 = t48677; 
Value lk_27487 = ({ Obj* t48678 = object(2); copyInto(t48678, ({ const Value t48679 = K2_27454; ({ const Value t48680[] = {Value(double(i32(num(add(Value((i_27457 * 3.0)), e_27486))) & i32(8191.0)))}; invoke(t48679, NM(631), SITE(30745), t48680, uint32_t(1)); }); })); copyInto(t48678, q2_27485); Value{t48678}; });
if (truthy(get(o_27458, NM(505), SITE(30746)))) { (void)({ const Value t48681 = o_27458; ({ const Value t48682[] = {S44_27468, x_27484, lk_27487, e_27486}; invoke(t48681, NM(505), SITE(30747), t48682, uint32_t(4)); }); });
 } else { (void)({ const Value t48683 = K2_27454; ({ const Value t48684[] = {add(X_27455, x_27484), Value((num(z_27456) - num(({ const Value t48685 = get(q2_27485, NM(450), SITE(30748)); truthy(t48685) ? t48685 : Value(0.5); })))), lk_27487}; invoke(t48683, NM(505), SITE(30749), t48684, uint32_t(3)); }); });
 }
return undefined;
}
// mist2 101381
Value f3117(Value K2_28080, Value n3_28081, Value z_28082, Value i0_28083, Value N8_28084, Value x02_28085, Value dx_28086, Value SP_28087, Value Y_28088, bool high4_28089) { Globals& G = *now_; 
const Value t49891 = K2_28080; needObject(t49891); Value c2_28090 = get(t49891, NM(186), SITE(31465)); Value L5_28091 = get(t49891, NM(207), SITE(31466)); Value css12_28092 = get(t49891, NM(555), SITE(31467)); Value mixc18_28093 = get(t49891, NM(556), SITE(31468)); Value here3_28094 = get(t49891, NM(501), SITE(31469)); double t_28095 = Jmod((Jmod(num(get(get(K2_28080, NM(268), SITE(31470)), NM(174), SITE(31471))), 24.0) + 24.0), 24.0); double dawn_28096 = ({ Value t49894 = ({ const Value t49892[] = {Value(t_28095), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t49892, uint32_t(3)); }); (num(t49894) * (1.0 - num(({ const Value t49893[] = {Value(t_28095), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t49893, uint32_t(3)); })))); }); Value sd_28097 = get(get(K2_28080, NM(500), SITE(31472)), NM(492), SITE(31473)); double G22_28098 = (num(z_28082) * (high4_28089 ? 0.75 : 0.55)); double T6_28099 = (num(get(K2_28080, NM(502), SITE(31474))) * (high4_28089 ? 3.0 : 0.8)); Value col_28100 = ({ const Value t49895[] = {({ const Value t49896[] = {get(L5_28091, NM(579), SITE(31475)), ({ const Value t49897[] = {get(L5_28091, NM(49), SITE(31476)), G.WHITE14_3164, Value((0.8 * num(get(L5_28091, NM(576), SITE(31477)))))}; call(mixc18_28093, undefined, t49897, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28091, NM(576), SITE(31478))))))}; call(mixc18_28093, undefined, t49896, uint32_t(3)); }), Value(1.0)}; call(css12_28092, undefined, t49895, uint32_t(2)); });
(void)({ const Value t49898 = col_28100; set(c2_28090, NM(27), t49898, SITE(31479)); t49898; });
(void)({ const Value t49899 = c2_28090; invoke(t49899, NM(35), SITE(31480), nullptr, uint32_t(0)); });
{ Box* i_28101 = box(Value((std::floor((((num(i0_28083) * num(dx_28086)) - T6_28099) / G22_28098)) - 1.0)));
for (bool t49900 = false;; t49900 = true) { if (t49900) { i_28101 = box(i_28101->v); (i_28101->v = Value((num(i_28101->v) + 1.0)));
 } if (!({ Value t49901 = i_28101->v; less(t49901, Value((std::ceil((((num(add(i0_28083, N8_28084)) * num(dx_28086)) - T6_28099) / G22_28098)) + 1.0)), 2); })) break;
{
double X_28103 = ((num(({ Value t49902 = i_28101->v; add(t49902, f3118(1.0, sd_28097, n3_28081, i_28101)); })) * G22_28098) + T6_28099); double a2_28104 = ({ double t49909 = ({ double t49908 = ({ Value t49906 = ({ const Value t49903 = get(K2_28080, NM(500), SITE(31481)); ({ const Value t49904[] = {Value(X_28103), Value(function(w3119, "", 1, {}, 2))}; invoke(t49903, NM(267), SITE(31482), t49904, uint32_t(2)); }); }); (num(t49906) * ({ double t49905 = (((high4_28089 ? 0.3 : 0.08) + (0.62 * dawn_28096)) + (0.34 * num(get(here3_28094, NM(754), SITE(31483))))); (t49905 + (0.24 * num(get(here3_28094, NM(533), SITE(31484))))); })); }); (t49908 * ({ double t49907 = (0.4 + (0.6 * num(get(L5_28091, NM(576), SITE(31485))))); (t49907 + (0.2 * num(get(L5_28091, NM(606), SITE(31486))))); })); }); (t49909 - (num(f3118(0.0, sd_28097, n3_28081, i_28101)) * 0.55)); });
if ((a2_28104 < 0.04)) {
continue;
}
Value x_28105 = ({ const Value t49910 = K2_28080; ({ const Value t49911[] = {Value(X_28103), z_28082}; invoke(t49910, NM(592), SITE(31487), t49911, uint32_t(2)); }); }); Value j_28106 = ({ const Value t49912[] = {Value(Jround(((num(x_28105) - num(x02_28085)) / num(SP_28087)))), Value(0.0), Value((num(N8_28084) - 1.0))}; call(G.clamp4_264, undefined, t49912, uint32_t(3)); }); double foot8_28107 = ({ Value t49917 = get(K2_28080, NM(591), SITE(31488)); Jmin(num(t49917), num(({ const Value t49913 = K2_28080; ({ const Value t49914[] = {Value((num(({ const Value t49915 = get(K2_28080, NM(500), SITE(31489)); ({ const Value t49916[] = {Value(X_28103)}; invoke(t49915, NM(42), SITE(31490), t49916, uint32_t(1)); }); })) - 1.0)), z_28082}; invoke(t49913, NM(593), SITE(31491), t49914, uint32_t(2)); }); }))); }); Value y_28108 = (high4_28089 ? ({ const Value t49918[] = {element(Y_28088, j_28106), Value(foot8_28107), Value((0.12 + (0.4 * num(f3118(2.0, sd_28097, n3_28081, i_28101)))))}; call(G.mix3_265, undefined, t49918, uint32_t(3)); }) : ({ const Value t49919[] = {Value(foot8_28107), element(Y_28088, j_28106), Value((0.12 + (0.2 * num(f3118(2.0, sd_28097, n3_28081, i_28101)))))}; call(G.mix3_265, undefined, t49919, uint32_t(3)); })); double w_28109 = ((46.0 + (90.0 * num(f3118(3.0, sd_28097, n3_28081, i_28101)))) * (high4_28089 ? 0.8 : 1.0)); double h4_28110 = ((high4_28089 ? 5.0 : 3.0) + (5.0 * num(f3118(4.0, sd_28097, n3_28081, i_28101))));
if (((less(x_28105, Value((num(get(get(K2_28080, NM(476), SITE(31492)), NM(7), SITE(31493))) - w_28109)), 0) || less(x_28105, add(get(K2_28080, NM(595), SITE(31494)), Value(w_28109)), 1)) || (high4_28089 && ((foot8_28107 - num(element(Y_28088, j_28106))) < 16.0)))) {
continue;
}
double A3_28111 = Jmin(0.5, a2_28104);
for (Walk t49920(listed({Value(1.0), Value(0.72), Value(0.46)})); t49920.next();) { Value q2_28114 = t49920.now();
{
(void)({ const double t49921 = (A3_28111 * 0.42); set(c2_28090, NM(30), Value(t49921), SITE(31495)); t49921; });
(void)({ const Value t49922 = c2_28090; invoke(t49922, NM(119), SITE(31496), nullptr, uint32_t(0)); });
(void)({ const Value t49923 = c2_28090; ({ const Value t49924[] = {Value((num(x_28105) - (w_28109 * num(q2_28114)))), y_28108}; invoke(t49923, NM(326), SITE(31497), t49924, uint32_t(2)); }); });
(void)({ const Value t49925 = c2_28090; ({ const Value t49926[] = {Value((num(x_28105) - ((w_28109 * 0.5) * num(q2_28114)))), Value((num(y_28108) - ({ double t49927 = (h4_28110 * num(q2_28114)); (t49927 * (1.1 + (0.5 * num(f3118(5.0, sd_28097, n3_28081, i_28101))))); }))), add(x_28105, Value(((w_28109 * 0.1) * num(q2_28114)))), Value((num(y_28108) - ({ double t49928 = (h4_28110 * num(q2_28114)); (t49928 * (0.7 + (0.7 * num(f3118(6.0, sd_28097, n3_28081, i_28101))))); }))), add(x_28105, Value((w_28109 * num(q2_28114)))), add(y_28108, Value((h4_28110 * 0.15)))}; invoke(t49925, NM(338), SITE(31498), t49926, uint32_t(6)); }); });
(void)({ const Value t49929 = c2_28090; ({ const Value t49930[] = {add(x_28105, Value(((w_28109 * 0.4) * num(q2_28114)))), add(y_28108, Value(((h4_28110 * 0.7) * num(q2_28114)))), Value((num(x_28105) - ((w_28109 * 0.5) * num(q2_28114)))), add(y_28108, Value(((h4_28110 * 0.6) * num(q2_28114)))), Value((num(x_28105) - (w_28109 * num(q2_28114)))), y_28108}; invoke(t49929, NM(338), SITE(31499), t49930, uint32_t(6)); }); });
(void)({ const Value t49931 = c2_28090; invoke(t49931, NM(204), SITE(31500), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t49932 = c2_28090; invoke(t49932, NM(40), SITE(31501), nullptr, uint32_t(0)); });
return undefined;
}
// function 103611
Value w3181(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28675 = num(c.fn->held_()[0]); const double b_28676 = num(c.fn->held_()[1]); const double h4_28677 = num(c.fn->held_()[2]);  Value __28681 = c[0]; Value e_28682 = c[1]; 
return listed({listed({({ const Value t51286[] = {Value(a2_28675), Value(b_28676), Value((num(add(e_28682, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51286, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51287[] = {Value(a2_28675), Value(b_28676), Value((num(add(e_28682, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51287, uint32_t(3)); }), Value((h4_28677 + 0.1))})});
}
// function 105379
Value w3234(const Call& c) { (void)c;   const Value w_29180 = c.fn->held_()[0];  Value __29197 = c[0]; Value e_29198 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29198) * (num(w_29180) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29198) * (num(w_29180) - 0.6)) / 11.0))), Value(4.6)})});
}
// spanishhouse 111978
Value f3341(Value K2_30211, Value P15_30212, Value r4_30213, Value mat5_30214, Value i_30215, Value W9_30216, Value X_30217) { Globals& G = *now_; 
const Value t54386 = K2_30211; needObject(t54386); Value L5_30218 = get(t54386, NM(207), SITE(33939)); Value w_30219 = add(W9_30216, Value(0.03)); double kind3_30220 = double(i32((num(({ const Value t54387[] = {Value(1.0)}; call(r4_30213, undefined, t54387, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30221 = (!(kind3_30220 == 3.0) && less(({ const Value t54388[] = {Value(2.0)}; call(r4_30213, undefined, t54388, uint32_t(1)); }), Value(0.72), 0)); double h4_30222 = (two11_30221 ? 6.6 : 3.8); Value wall6_30223 = ({ const Value t54389[] = {({ Value t54391 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54391, double(i32((num(({ const Value t54390[] = {Value(3.0)}; call(r4_30213, undefined, t54390, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30214, undefined, t54389, uint32_t(1)); }); Value wood5_30224 = ({ const Value t54392[] = {({ Value t54394 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54394, double(i32((num(({ const Value t54393[] = {Value(4.0)}; call(r4_30213, undefined, t54393, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30214, undefined, t54392, uint32_t(1)); }); Value tile2_30225 = ({ const Value t54395[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30214, undefined, t54395, uint32_t(1)); }); bool big4_30226 = less(get(P15_30212, NM(302), SITE(33940)), Value(4.0), 1); Value sh4_30227 = ({ const Value t54396[] = {({ Value t54398 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54398, double(i32((num(({ const Value t54397[] = {Value(5.0)}; call(r4_30213, undefined, t54397, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30214, undefined, t54396, uint32_t(1)); });
if ((kind3_30220 == 4.0)) {
{
(void)({ const Value t54399 = P15_30212; ({ const Value t54400[] = {Value(0.0), Value(0.0), w_30219, Value(3.0), wall6_30223}; invoke(t54399, NM(476), SITE(33941), t54400, uint32_t(5)); }); });
(void)({ const Value t54401 = P15_30212; ({ const Value t54402[] = {Value((-0.05)), Value(2.9), add(w_30219, Value(0.1)), Value(0.35), tile2_30225}; invoke(t54401, NM(476), SITE(33942), t54402, uint32_t(5)); }); });
double x_30228 = (num(w_30219) * 0.5);
(void)({ const Value t54403 = P15_30212; ({ const Value t54404[] = {listed({listed({Value((x_30228 - 1.3)), Value(0.0)}), listed({Value((x_30228 - 1.3)), Value(2.3)}), listed({Value((x_30228 - 1.2)), Value(3.6), Value(x_30228), Value(3.7)}), listed({Value((x_30228 + 1.2)), Value(3.6), Value((x_30228 + 1.3)), Value(2.3)}), listed({Value((x_30228 + 1.3)), Value(0.0)})}), wall6_30223}; invoke(t54403, NM(747), SITE(33943), t54404, uint32_t(2)); }); });
(void)({ const Value t54405 = P15_30212; ({ const Value t54406[] = {listed({listed({Value((x_30228 - 0.95)), Value(0.0)}), listed({Value((x_30228 - 0.95)), Value(2.2)}), listed({Value((x_30228 - 0.9)), Value(3.1), Value(x_30228), Value(3.15)}), listed({Value((x_30228 + 0.9)), Value(3.1), Value((x_30228 + 0.95)), Value(2.2)}), listed({Value((x_30228 + 0.95)), Value(0.0)})}), ({ const Value t54407[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30214, undefined, t54407, uint32_t(1)); })}; invoke(t54405, NM(747), SITE(33944), t54406, uint32_t(2)); }); });
(void)({ const Value t54408 = P15_30212; ({ const Value t54409[] = {({ const Value t54410 = global(NM(122), SITE(33945)); ({ const Value t54411[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3342, "", 2, {Value(x_30228)}, 2))}; invoke(t54410, NM(123), SITE(33946), t54411, uint32_t(2)); }); }), ({ const Value t54412[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30214, undefined, t54412, uint32_t(1)); }), Value(1.0)}; invoke(t54408, NM(210), SITE(33947), t54409, uint32_t(3)); }); });
{ double e_30231 = 0.0;
for (; (e_30231 < 7.0); (e_30231 = (e_30231 + 1.0))) {
(void)({ const Value t54414 = P15_30212; ({ const Value t54415[] = {({ const Value t54416[] = {Value(({ double t54417 = (num(i_30215) * 7.0); (t54417 + e_30231); })), Value((0.7 + ((e_30231 * num(w_30219)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54418[] = {Value((30.0 + e_30231))}; call(r4_30213, undefined, t54418, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t54416, uint32_t(7)); }), ({ const Value t54419[] = {(truthy(Jmod(e_30231, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30214, undefined, t54419, uint32_t(1)); }), Value(false)}; invoke(t54414, NM(562), SITE(33948), t54415, uint32_t(3)); }); });
} }
(void)({ double t54421 = (num(w_30219) * 0.16); f3283(K2_30211, P15_30212, Value(t54421), Value(8.0), i_30215, ({ const Value t54420[] = {G.LEAF2_3480}; call(mat5_30214, undefined, t54420, uint32_t(1)); }), TX(2247)); });
}
} else {
{
(void)({ const Value t54422 = P15_30212; ({ const Value t54423[] = {Value(0.0), Value(0.0), w_30219, Value(h4_30222), wall6_30223}; invoke(t54422, NM(476), SITE(33949), t54423, uint32_t(5)); }); });
if (less(({ const Value t54424[] = {Value(6.0)}; call(r4_30213, undefined, t54424, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30232 = 0.0;
for (; ({ double t54426 = e_30232; (t54426 < ((num(w_30219) / 1.6) - 1.0)); }); (e_30232 = (e_30232 + 1.0))) {
(void)({ const Value t54427 = P15_30212; ({ const Value t54428[] = {Value((0.2 + (e_30232 * 1.6))), Value(h4_30222), Value(0.8), Value(0.6), wall6_30223}; invoke(t54427, NM(476), SITE(33950), t54428, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54429 = P15_30212; ({ const Value t54430[] = {listed({listed({Value((-0.4)), Value((h4_30222 - 0.1))}), listed({Value(0.8), Value((h4_30222 + 1.9))}), listed({Value((num(w_30219) - 0.8)), Value((h4_30222 + 1.9))}), listed({add(w_30219, Value(0.4)), Value((h4_30222 - 0.1))})}), (less(({ const Value t54432[] = {Value(7.0)}; call(r4_30213, undefined, t54432, uint32_t(1)); }), Value(0.6), 0) ? tile2_30225 : ({ const Value t54431[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30214, undefined, t54431, uint32_t(1)); }))}; invoke(t54429, NM(562), SITE(33951), t54430, uint32_t(2)); }); });
}
if (big4_30226) {
{ double e_30233 = 0.0;
for (; (e_30233 < 5.0); (e_30233 = (e_30233 + 1.0))) {
(void)({ const Value t54434 = P15_30212; ({ const Value t54435[] = {({ const Value t54436[] = {Value(({ double t54437 = (num(i_30215) * 9.0); (t54437 + e_30233); })), Value((num(w_30219) * num(({ const Value t54438[] = {Value((40.0 + e_30233))}; call(r4_30213, undefined, t54438, uint32_t(1)); })))), Value((h4_30222 * num(({ const Value t54439[] = {Value((45.0 + e_30233))}; call(r4_30213, undefined, t54439, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t54436, uint32_t(7)); }), ({ const Value t54440[] = {K2_30211, Value(0.06)}; call(G.dark3_3486, undefined, t54440, uint32_t(2)); }), Value(false)}; invoke(t54434, NM(562), SITE(33952), t54435, uint32_t(3)); }); });
} }
}
if ((kind3_30220 == 1.0)) {
{ double e_30234 = 0.0;
for (; (e_30234 < 3.0); (e_30234 = (e_30234 + 1.0))) {
{
double x_30235 = ((num(w_30219) * (e_30234 + 0.5)) / 3.0);
(void)({ const Value t54442 = P15_30212; ({ const Value t54443[] = {listed({listed({Value((x_30235 - 1.0)), Value(0.0)}), listed({Value((x_30235 - 1.0)), Value(1.9)}), listed({Value((x_30235 - 1.0)), Value(2.8), Value(x_30235), Value(2.85)}), listed({Value((x_30235 + 1.0)), Value(2.8), Value((x_30235 + 1.0)), Value(1.9)}), listed({Value((x_30235 + 1.0)), Value(0.0)})}), ({ const Value t54444 = K2_30211; ({ const Value t54445[] = {({ const Value t54446 = K2_30211; ({ const Value t54447[] = {({ const Value t54448 = L5_30218; ({ const Value t54449[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54448, NM(193), SITE(33953), t54449, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(L5_30218, NM(65), SITE(33954)))))}; invoke(t54446, NM(556), SITE(33955), t54447, uint32_t(3)); }); })}; invoke(t54444, NM(555), SITE(33956), t54445, uint32_t(1)); }); })}; invoke(t54442, NM(747), SITE(33957), t54443, uint32_t(2)); }); });
}
} }
} else {
{
double x_30236 = (num(w_30219) * (0.2 + (0.1 * num(({ const Value t54450[] = {Value(8.0)}; call(r4_30213, undefined, t54450, uint32_t(1)); })))));
(void)({ const Value t54451 = P15_30212; ({ const Value t54452[] = {Value((x_30236 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30224}; invoke(t54451, NM(476), SITE(33958), t54452, uint32_t(5)); }); });
if (less(({ const Value t54453[] = {Value(9.0)}; call(r4_30213, undefined, t54453, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30237 = (num(w_30219) * 0.5); double b_30238 = (num(w_30219) * 0.4);
(void)({ const Value t54454 = P15_30212; ({ const Value t54455[] = {Value(a2_30237), Value(0.5), Value(b_30238), Value(1.8), ({ const Value t54456[] = {K2_30211, ({ const Value t54457[] = {Value(10.0)}; call(r4_30213, undefined, t54457, uint32_t(1)); })}; call(G.glass2_3492, undefined, t54456, uint32_t(2)); })}; invoke(t54454, NM(476), SITE(33959), t54455, uint32_t(5)); }); });
(void)({ const Value t54458 = P15_30212; ({ const Value t54459[] = {listed({listed({Value((a2_30237 - 0.2)), Value(2.5)}), listed({Value((a2_30237 - 0.5)), Value(2.0)}), listed({Value(((a2_30237 + b_30238) + 0.5)), Value(2.0)}), listed({Value(((a2_30237 + b_30238) + 0.2)), Value(2.5)})}), ({ const Value t54460[] = {({ Value t54462 = G.SHADE_3417; element(t54462, double(i32((num(({ const Value t54461[] = {Value(11.0)}; call(r4_30213, undefined, t54461, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30214, undefined, t54460, uint32_t(1)); })}; invoke(t54458, NM(562), SITE(33960), t54459, uint32_t(2)); }); });
(void)({ const Value t54463 = P15_30212; ({ const Value t54464[] = {({ Value t54466 = listed({TX(2265), TX(2266), TX(2267), TX(2268), TX(2269), TX(2270), TX(2271)}); element(t54466, double(i32((num(({ const Value t54465[] = {Value(12.0)}; call(r4_30213, undefined, t54465, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30237 + (b_30238 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54467[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30214, undefined, t54467, uint32_t(1)); })}; invoke(t54463, NM(39), SITE(33961), t54464, uint32_t(5)); }); });
}
} else {
for (Walk t54468(listed({Value(0.52), Value(0.78)})); t54468.next();) { Value q2_30239 = t54468.now();
{
(void)({ const Value t54469 = P15_30212; ({ const Value t54470[] = {Value((num(w_30219) * num(q2_30239))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54471[] = {K2_30211, ({ const Value t54472[] = {i_30215, Value(double(i32((num(q2_30239) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54472, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54471, uint32_t(2)); })}; invoke(t54469, NM(476), SITE(33962), t54470, uint32_t(5)); }); });
(void)({ const Value t54473 = P15_30212; ({ const Value t54474[] = {Value(((num(w_30219) * num(q2_30239)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30227}; invoke(t54473, NM(476), SITE(33963), t54474, uint32_t(5)); }); });
(void)({ const Value t54475 = P15_30212; ({ const Value t54476[] = {Value(((num(w_30219) * num(q2_30239)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30227}; invoke(t54475, NM(476), SITE(33964), t54476, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30221) {
{
for (Walk t54477(listed({Value(0.18), Value(0.46), Value(0.74)})); t54477.next();) { Value q2_30240 = t54477.now();
{
(void)({ const Value t54478 = P15_30212; ({ const Value t54479[] = {Value((num(w_30219) * num(q2_30240))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54480[] = {K2_30211, ({ const Value t54481[] = {i_30215, Value(double(i32((num(q2_30240) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54481, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54480, uint32_t(2)); })}; invoke(t54478, NM(476), SITE(33965), t54479, uint32_t(5)); }); });
if (big4_30226) {
{
(void)({ const Value t54482 = P15_30212; ({ const Value t54483[] = {Value(((num(w_30219) * num(q2_30240)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30227}; invoke(t54482, NM(476), SITE(33966), t54483, uint32_t(5)); }); });
(void)({ const Value t54484 = P15_30212; ({ const Value t54485[] = {Value(((num(w_30219) * num(q2_30240)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30227}; invoke(t54484, NM(476), SITE(33967), t54485, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54486[] = {Value(13.0)}; call(r4_30213, undefined, t54486, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30241 = 0.3; double b_30242 = (num(w_30219) - 0.3);
(void)({ const Value t54487 = P15_30212; ({ const Value t54488[] = {listed({listed({listed({Value(a2_30241), Value(3.3)}), listed({Value(a2_30241), Value(3.0)})}), listed({listed({Value(b_30242), Value(3.3)}), listed({Value(b_30242), Value(3.0)})})}), wood5_30224, Value(2.0)}; invoke(t54487, NM(210), SITE(33968), t54488, uint32_t(3)); }); });
(void)({ const Value t54489 = P15_30212; ({ const Value t54490[] = {Value(a2_30241), Value(3.1), Value((b_30242 - a2_30241)), Value(0.24), wood5_30224}; invoke(t54489, NM(476), SITE(33969), t54490, uint32_t(5)); }); });
(void)({ const Value t54491 = P15_30212; ({ const Value t54492[] = {({ Arr* t54493 = array(2); t54493->push(listed({listed({Value(a2_30241), Value(4.2)}), listed({Value(b_30242), Value(4.2)})})); spread(t54493, ({ const Value t54494 = global(NM(122), SITE(33970)); ({ const Value t54495[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3343, "", 2, {Value(a2_30241), Value(b_30242)}, 2))}; invoke(t54494, NM(123), SITE(33971), t54495, uint32_t(2)); }); })); Value{t54493}; }), wood5_30224, Value(1.0)}; invoke(t54491, NM(210), SITE(33972), t54492, uint32_t(3)); }); });
(void)({ const Value t54496 = P15_30212; ({ const Value t54497[] = {({ const Value t54498 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54499[] = {Value(function(w3344, "", 1, {Value(a2_30241), Value(b_30242)}, 2))}; invoke(t54498, NM(16), SITE(33973), t54499, uint32_t(1)); }); }), wood5_30224, Value(Jmax(1.2, (0.13 * num(get(P15_30212, NM(302), SITE(33974))))))}; invoke(t54496, NM(210), SITE(33975), t54497, uint32_t(3)); }); });
(void)({ const Value t54500 = P15_30212; ({ const Value t54501[] = {listed({listed({Value((a2_30241 - 0.3)), Value(5.9)}), listed({Value(a2_30241), Value(6.5)}), listed({Value(b_30242), Value(6.5)}), listed({Value((b_30242 + 0.3)), Value(5.9)})}), wood5_30224}; invoke(t54500, NM(562), SITE(33976), t54501, uint32_t(2)); }); });
if (less(({ const Value t54502[] = {Value(14.0)}; call(r4_30213, undefined, t54502, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30246 = 0.0;
for (; (e_30246 < 4.0); (e_30246 = (e_30246 + 1.0))) {
(void)({ const Value t54504 = P15_30212; ({ const Value t54505[] = {({ const Value t54506[] = {add(i_30215, Value(e_30246)), Value(((a2_30241 + 1.0) + ((e_30246 * ((b_30242 - a2_30241) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t54506, uint32_t(7)); }), ({ const Value t54507[] = {(truthy(double(i32(e_30246) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30214, undefined, t54507, uint32_t(1)); }), Value(false)}; invoke(t54504, NM(562), SITE(33977), t54505, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54508[] = {Value(15.0)}; call(r4_30213, undefined, t54508, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30218, NM(65), SITE(33978)), Value(0.8), 0))) {
(void)({ const Value t54509[] = {K2_30211, add(X_30217, Value((num(w_30219) * 0.4))), i_30215, made(SHAPE(56), {(less(({ const Value t54510[] = {Value(16.0)}; call(r4_30213, undefined, t54510, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500)), Value((less(({ const Value t54511[] = {Value(17.0)}; call(r4_30213, undefined, t54511, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3517, undefined, t54509, uint32_t(4)); });
}
(void)({ const Value t54512[] = {K2_30211, P15_30212, listed({listed({Value((num(w_30219) * 0.34)), Value(2.7)})}), G.WARM19_3477, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t54512, uint32_t(6)); });
return undefined;
}
Value w3341(const Call& c) { (void)c;  return Value(f3341(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// flyers 116653
Value f3409(Value K2_30752, Value Q6_30753, double z_30754) { Globals& G = *now_; 
const Value t55783 = K2_30752; needObject(t55783); Value c2_30755 = get(t55783, NM(186), SITE(34796)); Value time_30756 = get(t55783, NM(502), SITE(34797)); double m3_30757 = ({ Value t55784 = get(K2_30752, NM(116), SITE(34798)); (num(t55784) / num(add(Value(z_30754), get(K2_30752, NM(587), SITE(34799))))); });
{ double k_30758 = 0.0;
for (; (k_30758 < 2.0); (k_30758 = (k_30758 + 1.0))) {
{
double v_30759 = ((truthy(k_30758) ? (-1.0) : 1.0) * 6.5); double G_2_30760 = 240.0; double x02_30761 = ({ Value t55789 = get(K2_30752, NM(103), SITE(34800)); (num(t55789) - (({ Value t55788 = ({ const Value t55786 = K2_30752; ({ const Value t55787[] = {get(K2_30752, NM(103), SITE(34801)), Value(z_30754)}; invoke(t55786, NM(592), SITE(34802), t55787, uint32_t(2)); }); }); (num(t55788) - num(get(get(K2_30752, NM(476), SITE(34803)), NM(7), SITE(34804)))); }) / m3_30757)); }); double off3_30762 = ({ double t55790 = (v_30759 * num(time_30756)); (t55790 + (140.0 * k_30758)); }); double i_30763 = std::floor(((x02_30761 - off3_30762) / G_2_30760)); double X_30764 = (((i_30763 + 1.0) * G_2_30760) + off3_30762);
if (((less(Value(X_30764), add(({ const Value t55791 = Q6_30753; ({ const Value t55792[] = {Value(z_30754)}; invoke(t55791, NM(60), SITE(34805), t55792, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30764 > (num(({ const Value t55793 = Q6_30753; ({ const Value t55794[] = {Value(z_30754)}; invoke(t55793, NM(129), SITE(34806), t55794, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t55795[] = {get(Q6_30753, NM(492), SITE(34807)), Value(7970.0), Value(i_30763), Value(k_30758)}; call(G.hash_268, undefined, t55795, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30765 = ({ const Value t55796 = K2_30752; ({ const Value t55797[] = {Value(X_30764), Value(z_30754)}; invoke(t55796, NM(592), SITE(34808), t55797, uint32_t(2)); }); }); double H7_30766 = ({ double t55800 = (21.0 + (9.0 * num(({ const Value t55798[] = {Value(i_30763), Value(k_30758)}; call(G.hash_268, undefined, t55798, uint32_t(2)); })))); (t55800 + (3.0 * std::sin(({ double t55799 = (num(time_30756) * 0.4); (t55799 + k_30758); })))); }); Value y_30767 = ({ const Value t55801 = K2_30752; ({ const Value t55802[] = {add(({ const Value t55803 = Q6_30753; ({ const Value t55804[] = {Value(X_30764)}; invoke(t55803, NM(640), SITE(34809), t55804, uint32_t(1)); }); }), Value(H7_30766)), Value(z_30754)}; invoke(t55801, NM(593), SITE(34810), t55802, uint32_t(2)); }); }); double d_30768 = Jsign(v_30759); double f3_30769 = std::sin(({ double t55805 = (num(time_30756) * 3.1); (t55805 + k_30758); })); double glide2_30770 = ((std::sin(({ double t55806 = (num(time_30756) * 0.5); (t55806 + (k_30758 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30771 = (3.1 * m3_30757); Value q2_30772 = ({ Value t55807 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t55807, k_30758); });
if (truthy(({ const Value t55810 = get(Q6_30753, NM(1306), SITE(34811)); !truthy(t55810) ? t55810 : Value(less(({ const Value t55808 = Q6_30753; ({ const Value t55809[] = {Value(X_30764), Value(z_30754)}; invoke(t55808, NM(1306), SITE(34812), t55809, uint32_t(2)); }); }), Value((H7_30766 + 8.0)), 0)); }))) {
continue;
}
Value day17_30773 = get(get(K2_30752, NM(207), SITE(34813)), NM(65), SITE(34814));
for (Walk t55811(listed({Value((-1.0)), Value(1.0)})); t55811.next();) { Value s2_30774 = t55811.now();
{
double tip2_30775 = (((-(0.25 + ((0.8 * f3_30769) * glide2_30770))) * w_30771) * 0.55);
(void)({ const Value t55812 = c2_30755; invoke(t55812, NM(119), SITE(34815), nullptr, uint32_t(0)); });
(void)({ const Value t55813 = c2_30755; ({ const Value t55814[] = {add(x_30765, Value(((0.5 * m3_30757) * d_30768))), y_30767}; invoke(t55813, NM(326), SITE(34816), t55814, uint32_t(2)); }); });
(void)({ const Value t55815 = c2_30755; ({ const Value t55816[] = {add(x_30765, Value(((0.2 * m3_30757) * d_30768))), Value((num(add(y_30767, Value((tip2_30775 * 0.6)))) - (0.3 * m3_30757))), Value((num(x_30765) - (((0.4 + (less(s2_30774, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30757) * d_30768))), add(y_30767, Value((tip2_30775 * (less(s2_30774, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t55815, NM(327), SITE(34817), t55816, uint32_t(4)); }); });
(void)({ const Value t55817 = c2_30755; ({ const Value t55818[] = {Value((num(x_30765) - ((1.0 * m3_30757) * d_30768))), add(y_30767, Value((tip2_30775 * 0.35))), Value((num(x_30765) - ((0.9 * m3_30757) * d_30768))), add(y_30767, Value((0.1 * m3_30757)))}; invoke(t55817, NM(327), SITE(34818), t55818, uint32_t(4)); }); });
(void)({ const Value t55819 = c2_30755; invoke(t55819, NM(277), SITE(34819), nullptr, uint32_t(0)); });
(void)({ const Value t55830 = ({ const Value t55820 = K2_30752; ({ const Value t55821[] = {({ const Value t55822 = K2_30752; ({ const Value t55823[] = {({ const Value t55824 = get(K2_30752, NM(207), SITE(34820)); ({ const Value t55825[] = {(less(s2_30774, Value(0.0), 0) ? ({ const Value t55826 = q2_30772; ({ const Value t55827[] = {Value(function(w3410, "", 1, {}, 2))}; invoke(t55826, NM(16), SITE(34821), t55827, uint32_t(1)); }); }) : q2_30772)}; invoke(t55824, NM(193), SITE(34822), t55825, uint32_t(1)); }); }), ({ const Value t55828 = q2_30772; ({ const Value t55829[] = {Value(function(w3411, "", 1, {}, 2))}; invoke(t55828, NM(16), SITE(34823), t55829, uint32_t(1)); }); }), Value((0.5 * num(day17_30773)))}; invoke(t55822, NM(556), SITE(34824), t55823, uint32_t(3)); }); })}; invoke(t55820, NM(555), SITE(34825), t55821, uint32_t(1)); }); }); set(c2_30755, NM(27), t55830, SITE(34826)); t55830; });
(void)({ const Value t55831 = c2_30755; invoke(t55831, NM(204), SITE(34827), nullptr, uint32_t(0)); });
(void)({ const Value t55834 = ({ const Value t55832 = K2_30752; ({ const Value t55833[] = {G.INK6_3645, Value(0.5)}; invoke(t55832, NM(555), SITE(34828), t55833, uint32_t(2)); }); }); set(c2_30755, NM(289), t55834, SITE(34829)); t55834; });
(void)({ const double t55835 = 0.8; set(c2_30755, NM(290), Value(t55835), SITE(34830)); t55835; });
(void)({ const Value t55836 = c2_30755; invoke(t55836, NM(291), SITE(34831), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55843 = ({ const Value t55837 = K2_30752; ({ const Value t55838[] = {({ const Value t55839 = K2_30752; ({ const Value t55840[] = {({ const Value t55841 = get(K2_30752, NM(207), SITE(34832)); ({ const Value t55842[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t55841, NM(193), SITE(34833), t55842, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30773)))}; invoke(t55839, NM(556), SITE(34834), t55840, uint32_t(3)); }); })}; invoke(t55837, NM(555), SITE(34835), t55838, uint32_t(1)); }); }); set(c2_30755, NM(289), t55843, SITE(34836)); t55843; });
(void)({ const double t55844 = Jmax(1.4, (0.3 * m3_30757)); set(c2_30755, NM(290), Value(t55844), SITE(34837)); t55844; });
(void)({ const Value t55845 = TX(225); set(c2_30755, NM(325), t55845, SITE(34838)); t55845; });
(void)({ const Value t55846 = c2_30755; invoke(t55846, NM(119), SITE(34839), nullptr, uint32_t(0)); });
(void)({ const Value t55847 = c2_30755; ({ const Value t55848[] = {add(x_30765, Value(((0.5 * m3_30757) * d_30768))), y_30767}; invoke(t55847, NM(326), SITE(34840), t55848, uint32_t(2)); }); });
(void)({ const Value t55849 = c2_30755; ({ const Value t55850[] = {Value((num(x_30765) - ((1.1 * m3_30757) * d_30768))), add(y_30767, Value((0.16 * m3_30757)))}; invoke(t55849, NM(276), SITE(34841), t55850, uint32_t(2)); }); });
(void)({ const Value t55851 = c2_30755; invoke(t55851, NM(291), SITE(34842), nullptr, uint32_t(0)); });
(void)({ const Value t55852 = TX(241); set(c2_30755, NM(325), t55852, SITE(34843)); t55852; });
(void)({ const Value t55857 = ({ const Value t55853 = K2_30752; ({ const Value t55854[] = {({ const Value t55855 = get(K2_30752, NM(207), SITE(34844)); ({ const Value t55856[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t55855, NM(193), SITE(34845), t55856, uint32_t(1)); }); })}; invoke(t55853, NM(555), SITE(34846), t55854, uint32_t(1)); }); }); set(c2_30755, NM(27), t55857, SITE(34847)); t55857; });
(void)({ const Value t55858 = c2_30755; invoke(t55858, NM(119), SITE(34848), nullptr, uint32_t(0)); });
(void)({ const Value t55859 = c2_30755; ({ const Value t55860[] = {add(x_30765, Value(((0.72 * m3_30757) * d_30768))), Value((num(y_30767) - (0.04 * m3_30757))), Value(Jmax(1.0, (0.15 * m3_30757))), Value(0.0), Value(G.TAU48_3642)}; invoke(t55859, NM(275), SITE(34849), t55860, uint32_t(5)); }); });
(void)({ const Value t55861 = c2_30755; invoke(t55861, NM(204), SITE(34850), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// folk2 119441
Value f3663(Value q2_32514, double i_32515) { 
(void)({ const Value t59856 = q2_32514; Value t59855 = get(t59856, NM(505), SITE(37281)); if (!truthy(t59855)) { t59855 = Value(array()); set(t59856, NM(505), t59855, SITE(37282)); } t59855; });
return ({ const Value t59858 = get(q2_32514, NM(505), SITE(37283)); const Value t59859 = Value(i_32515); Value t59857 = element(t59858, t59859); if (!truthy(t59857)) { t59857 = ({ const Value t59860 = Value(function(w3664, "", 0, {q2_32514, Value(i_32515)}, 2)); call(t59860, undefined, nullptr, uint32_t(0)); }); put(t59858, t59859, t59857); } t59857; });
}
// rubble 121400
Value f3744(Value s2_33083, double flat__33084) { Globals& G = *now_; 
Value l_33085 = Value(array());
{ double i_33086 = 0.0;
for (; (i_33086 <= 7.0); (i_33086 = (i_33086 + 1.0))) {
{
double a2_33087 = (M_PI * (1.0 - (i_33086 / 7.0))); double r4_33088 = (0.74 + (0.36 * num(({ const Value t61043[] = {s2_33083, Value(i_33086), Value(3.0)}; call(G.hash_268, undefined, t61043, uint32_t(3)); }))));
(void)({ const Value t61044 = l_33085; ({ const Value t61045[] = {listed({Value(((std::cos(a2_33087) * r4_33088) * (0.8 + (0.4 * num(({ const Value t61046[] = {s2_33083, Value(20.0)}; call(G.hash_268, undefined, t61046, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33087), 0.7) * r4_33088) * flat__33084)))})}; invoke(t61044, NM(2), SITE(38029), t61045, uint32_t(1)); }); });
}
} }
return l_33085;
}
// skyline4 122800
Value f3800(Value K2_33552, Value z_33553, Value i0_33554, Value N8_33555, Value x02_33556, Value dx_33557, Value SP_33558, Value Y_33559, Value key7_33560) { Globals& G = *now_; if (missing(key7_33560)) key7_33560 = TX(1991); 
const Value t61931 = K2_33552; needObject(t61931); Value c2_33561 = get(t61931, NM(186), SITE(38584)); Value L5_33562 = get(t61931, NM(207), SITE(38585)); Value css12_33563 = get(t61931, NM(555), SITE(38586)); Value mixc18_33564 = get(t61931, NM(556), SITE(38587)); Value tone3_33565 = get(t61931, NM(372), SITE(38588)); Value world_33566 = get(t61931, NM(500), SITE(38589)); Value G22_33567 = element(G.GRID_3976, z_33553);
if (!truthy(G22_33567)) {
return undefined;
}
Value sd_33568 = get(world_33566, NM(492), SITE(38590)); double m3_33569 = ({ Value t61932 = get(K2_33552, NM(116), SITE(38591)); (num(t61932) / num(add(z_33553, get(K2_33552, NM(587), SITE(38592))))); }); Value air_33570 = ({ const Value t61933 = K2_33552; ({ const Value t61934[] = {z_33553}; invoke(t61933, NM(589), SITE(38593), t61934, uint32_t(1)); }); }); double dim15_33571 = (0.06 + (0.5 * (1.0 - num(get(L5_33562, NM(576), SITE(38594)))))); double k_33572 = Jmax(0.35, (1.0 - num(air_33570))); double sun_33573 = std::sin(({ Value t61937 = get(get(get(K2_33552, NM(602), SITE(38595)), NM(575), SITE(38596)), NM(608), SITE(38597)); (num(t61937) - (num(({ const Value t61935 = world_33566; ({ const Value t61936[] = {get(K2_33552, NM(103), SITE(38598))}; invoke(t61935, NM(694), SITE(38599), t61936, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33574 = ({ const Value t61938[] = {get(L5_33562, NM(575), SITE(38600)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t61938, uint32_t(3)); });
double top3_33575 = (num(get(K2_33552, NM(856), SITE(38601))) - 300.0); Value gl_33576 = ({ const Value t61939 = G.GLASS9_3975; ({ const Value t61940[] = {Value(function(w3801, "", 1, {c2_33561, Value(top3_33575), K2_33552, mixc18_33564, tone3_33565, z_33553, L5_33562, Value(dim15_33571), css12_33563}, 2))}; invoke(t61939, NM(16), SITE(38602), t61940, uint32_t(1)); }); }); Value wall6_33577 = ({ const Value t61941 = G.BODY3_3974; ({ const Value t61942[] = {Value(function(w3802, "", 1, {css12_33563, mixc18_33564, tone3_33565, z_33553, L5_33562, Value(dim15_33571)}, 2))}; invoke(t61941, NM(16), SITE(38603), t61942, uint32_t(1)); }); }); Value side8_33578 = ({ const Value t61943 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61944[] = {Value(function(w3803, "", 1, {css12_33563, mixc18_33564, tone3_33565, z_33553, L5_33562, Value(dim15_33571), shone_33574, Value(sun_33573)}, 2))}; invoke(t61943, NM(16), SITE(38604), t61944, uint32_t(1)); }); }); Value dark5_33579 = ({ const Value t61945[] = {({ const Value t61946[] = {({ const Value t61947[] = {z_33553, ({ const Value t61948 = L5_33562; ({ const Value t61949[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t61948, NM(193), SITE(38605), t61949, uint32_t(1)); }); })}; call(tone3_33565, undefined, t61947, uint32_t(2)); }), get(L5_33562, NM(104), SITE(38606)), Value((dim15_33571 + 0.1))}; call(mixc18_33564, undefined, t61946, uint32_t(3)); })}; call(css12_33563, undefined, t61945, uint32_t(1)); }); Value beacon3_33580 = Value(array());
for (Walk t61950(({ const Value t61952 = element(f3792(K2_33552, key7_33560), z_33553); truthy(t61952) ? t61952 : Value(array()); })); t61950.next();) { const Value t61951 = t61950.now(); needObject(t61951); Value r4_33588 = get(t61951, NM(61), SITE(38607)); Value i_33589 = get(t61951, NM(495), SITE(38608)); Value X_33590 = get(t61951, NM(477), SITE(38609)); Value lk_33591 = get(t61951, NM(1760), SITE(38610)); Value w_33592 = get(t61951, NM(4), SITE(38611)); Value h4_33593 = get(t61951, NM(140), SITE(38612)); Value x_33594 = get(t61951, NM(7), SITE(38613)); Value W9_33595 = get(t61951, NM(997), SITE(38614)); Value H7_33596 = get(t61951, NM(542), SITE(38615)); Value y_33597 = get(t61951, NM(8), SITE(38616)); Value t_33598 = get(t61951, NM(174), SITE(38617)); Value glass3_33599 = get(t61951, NM(228), SITE(38618)); Value u_33600 = get(t61951, NM(125), SITE(38619)); Value kind3_33601 = get(t61951, NM(83), SITE(38620)); Value cw_33602 = get(t61951, NM(863), SITE(38621)); Value cr_33603 = get(t61951, NM(1761), SITE(38622)); Value form2_33604 = get(t61951, NM(655), SITE(38623)); Value low9_33605 = get(t61951, NM(433), SITE(38624));
{
if ((less(z_33553, Value(600.0), 0) && !truthy(get(get(K2_33552, NM(268), SITE(38625)), NM(1455), SITE(38626))))) {
{
double D11_33611 = Jmin(num(w_33592), 20.0); Value l_33612 = (({ Value t61957 = add(x_33594, W9_33595); less(t61957, ({ const Value t61955 = K2_33552; ({ const Value t61956[] = {get(K2_33552, NM(103), SITE(38629)), z_33553}; invoke(t61955, NM(592), SITE(38630), t61956, uint32_t(2)); }); }), 0); }) ? add(x_33594, W9_33595) : (less(x_33594, ({ const Value t61953 = K2_33552; ({ const Value t61954[] = {get(K2_33552, NM(103), SITE(38627)), z_33553}; invoke(t61953, NM(592), SITE(38628), t61954, uint32_t(2)); }); }), 1) ? x_33594 : null));
if (!equal(l_33612, null)) {
{
Value x2_33613 = ({ const Value t61958 = K2_33552; ({ const Value t61959[] = {add(X_33590, (equal(l_33612, x_33594) ? Value(0.0) : w_33592)), add(z_33553, Value(D11_33611))}; invoke(t61958, NM(592), SITE(38631), t61959, uint32_t(2)); }); }); double q2_33614 = ({ Value t61961 = add(z_33553, get(K2_33552, NM(587), SITE(38632))); (num(t61961) / num(({ Value t61960 = add(z_33553, Value(D11_33611)); add(t61960, get(K2_33552, NM(587), SITE(38633))); }))); }); Value y2_33615 = ({ Value t61962 = get(K2_33552, NM(856), SITE(38634)); add(t61962, Value(((num(t_33598) - num(get(K2_33552, NM(856), SITE(38635)))) * q2_33614))); });
(void)({ const Value t61963 = c2_33561; invoke(t61963, NM(119), SITE(38636), nullptr, uint32_t(0)); });
(void)({ const Value t61964 = c2_33561; ({ const Value t61965[] = {l_33612, t_33598}; invoke(t61964, NM(326), SITE(38637), t61965, uint32_t(2)); }); });
(void)({ const Value t61966 = c2_33561; ({ const Value t61967[] = {x2_33613, y2_33615}; invoke(t61966, NM(276), SITE(38638), t61967, uint32_t(2)); }); });
(void)({ const Value t61968 = c2_33561; ({ const Value t61969[] = {x2_33613, Value(Jmin(num(y_33597), num(add(low9_33605, Value(2.0)))))}; invoke(t61968, NM(276), SITE(38639), t61969, uint32_t(2)); }); });
(void)({ const Value t61970 = c2_33561; ({ const Value t61971[] = {l_33612, Value(Jmin(num(y_33597), num(add(low9_33605, Value(2.0)))))}; invoke(t61970, NM(276), SITE(38640), t61971, uint32_t(2)); }); });
(void)({ const Value t61972 = c2_33561; invoke(t61972, NM(277), SITE(38641), nullptr, uint32_t(0)); });
(void)({ const Value t61973 = element(element(side8_33578, (equal(l_33612, x_33594) ? 0.0 : 1.0)), u_33600); set(c2_33561, NM(27), t61973, SITE(38642)); t61973; });
(void)({ const Value t61974[] = {Value(Jmin(num(l_33612), num(x2_33613))), Value(Jmin(num(t_33598), num(y2_33615))), Value(Jmax(num(l_33612), num(x2_33613))), y_33597, Value(function(w3805, "", 0, {c2_33561}, 2))}; call(G.partOf_1086, undefined, t61974, uint32_t(5)); });
}
}
}
}
(void)({ const Value t61975 = (truthy(glass3_33599) ? element(gl_33576, Jmod(num(u_33600), 4.0)) : element(wall6_33577, u_33600)); set(c2_33561, NM(27), t61975, SITE(38643)); t61975; });
(void)({ const Value t61976 = c2_33561; invoke(t61976, NM(119), SITE(38644), nullptr, uint32_t(0)); });
Value a2_33606 = x_33594; Value b_33607 = W9_33595; Value tt_33608 = t_33598;
double foot8_33609 = Jmin(num(y_33597), num(add(low9_33605, Value(2.0)))); double Hs_33610 = (foot8_33609 - num(t_33598));
if (less(form2_33604, Value(0.2), 0)) {
{
(void)({ const Value t61977 = c2_33561; ({ const Value t61978[] = {x_33594, Value(foot8_33609)}; invoke(t61977, NM(326), SITE(38645), t61978, uint32_t(2)); }); });
(void)({ const Value t61979 = c2_33561; ({ const Value t61980[] = {x_33594, add(t_33598, Value((10.0 * m3_33569)))}; invoke(t61979, NM(276), SITE(38646), t61980, uint32_t(2)); }); });
(void)({ const Value t61981 = c2_33561; ({ const Value t61982[] = {add(x_33594, Value((num(W9_33595) * 0.4))), t_33598}; invoke(t61981, NM(276), SITE(38647), t61982, uint32_t(2)); }); });
(void)({ const Value t61983 = c2_33561; ({ const Value t61984[] = {add(x_33594, W9_33595), t_33598}; invoke(t61983, NM(276), SITE(38648), t61984, uint32_t(2)); }); });
(void)({ const Value t61985 = c2_33561; ({ const Value t61986[] = {add(x_33594, W9_33595), Value(foot8_33609)}; invoke(t61985, NM(276), SITE(38649), t61986, uint32_t(2)); }); });
(void)({ const Value t61987 = c2_33561; invoke(t61987, NM(277), SITE(38650), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33604, Value(0.42), 0)) {
{
(void)({ const Value t61988 = c2_33561; ({ const Value t61989[] = {x_33594, add(t_33598, Value((num(H7_33596) * 0.3))), W9_33595, Value(Jmax(0.0, (Hs_33610 - (num(H7_33596) * 0.3))))}; invoke(t61988, NM(120), SITE(38651), t61989, uint32_t(4)); }); });
(void)({ const Value t61990 = c2_33561; ({ const Value t61991[] = {add(x_33594, Value((num(W9_33595) * 0.14))), t_33598, Value((num(W9_33595) * 0.72)), Value((num(H7_33596) * 0.32))}; invoke(t61990, NM(120), SITE(38652), t61991, uint32_t(4)); }); });
}
} else {
if (less(form2_33604, Value(0.56), 0)) {
{
double R6_33616 = (num(W9_33595) * 0.3);
(void)({ const Value t61992 = c2_33561; ({ const Value t61993[] = {x_33594, Value(foot8_33609)}; invoke(t61992, NM(326), SITE(38653), t61993, uint32_t(2)); }); });
(void)({ const Value t61994 = c2_33561; ({ const Value t61995[] = {x_33594, add(t_33598, Value(R6_33616))}; invoke(t61994, NM(276), SITE(38654), t61995, uint32_t(2)); }); });
(void)({ const Value t61996 = c2_33561; ({ const Value t61997[] = {x_33594, t_33598, add(x_33594, Value(R6_33616)), t_33598}; invoke(t61996, NM(327), SITE(38655), t61997, uint32_t(4)); }); });
(void)({ const Value t61998 = c2_33561; ({ const Value t61999[] = {Value((num(add(x_33594, W9_33595)) - R6_33616)), t_33598}; invoke(t61998, NM(276), SITE(38656), t61999, uint32_t(2)); }); });
(void)({ const Value t62000 = c2_33561; ({ const Value t62001[] = {add(x_33594, W9_33595), t_33598, add(x_33594, W9_33595), add(t_33598, Value(R6_33616))}; invoke(t62000, NM(327), SITE(38657), t62001, uint32_t(4)); }); });
(void)({ const Value t62002 = c2_33561; ({ const Value t62003[] = {add(x_33594, W9_33595), Value(foot8_33609)}; invoke(t62002, NM(276), SITE(38658), t62003, uint32_t(2)); }); });
(void)({ const Value t62004 = c2_33561; invoke(t62004, NM(277), SITE(38659), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62005 = c2_33561; ({ const Value t62006[] = {x_33594, t_33598, W9_33595, Value(Jmax(1.0, Hs_33610))}; invoke(t62005, NM(120), SITE(38660), t62006, uint32_t(4)); }); });
}
}
}
if ((less(z_33553, Value(400.0), 1) || less(get(L5_33562, NM(65), SITE(38661)), Value(0.6), 1))) {
(void)({ const Value t62007[] = {Value(function(w3806, "", 0, {c2_33561}, 2))}; call(G.plain2_1087, undefined, t62007, uint32_t(1)); });
} else {
(void)({ const Value t62008[] = {x_33594, t_33598, add(x_33594, W9_33595), y_33597, Value(function(w3807, "", 0, {c2_33561}, 2))}; call(G.partOf_1086, undefined, t62008, uint32_t(5)); });
}
if ((less(form2_33604, Value(0.42), 0) && less(form2_33604, Value(0.2), 3))) {
{
(void)(a2_33606 = add(x_33594, Value((num(W9_33595) * 0.14))));
(void)(b_33607 = Value((num(W9_33595) * 0.72)));
(void)(tt_33608 = t_33598);
}
}
(void)({ const Value t62009[] = {K2_33552, kind3_33601, a2_33606, add(tt_33608, Value((2.0 * m3_33569))), b_33607, Value((({ double t62010 = (num(low9_33605) - num(tt_33608)); Jmin(t62010, (num(H7_33596) * ((less(form2_33604, Value(0.42), 0) && less(form2_33604, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33569))), cw_33602, cr_33603, Value(({ double t62011 = ((truthy(glass3_33599) ? 0.85 : 0.75) * k_33572); (t62011 * (0.12 + (0.88 * num(get(L5_33562, NM(576), SITE(38662)))))); })), i_33589}; call(G.cover2_3970, undefined, t62009, uint32_t(10)); });
if ((less(form2_33604, Value(0.42), 0) && less(form2_33604, Value(0.2), 3))) {
(void)({ const Value t62012[] = {K2_33552, kind3_33601, x_33594, add(t_33598, Value((num(H7_33596) * 0.3))), W9_33595, Value(({ double t62014 = ({ double t62013 = (num(low9_33605) - num(t_33598)); (t62013 - (num(H7_33596) * 0.3)); }); Jmin(t62014, (num(H7_33596) * 0.7)); })), cw_33602, cr_33603, Value(((0.8 * k_33572) * (0.12 + (0.88 * num(get(L5_33562, NM(576), SITE(38663))))))), add(i_33589, Value(1.0))}; call(G.cover2_3970, undefined, t62012, uint32_t(10)); });
}
(void)({ const Value t62015[] = {K2_33552, a2_33606, add(tt_33608, Value((3.0 * m3_33569))), b_33607, Value(((num(low9_33605) - num(tt_33608)) - (3.0 * m3_33569))), cw_33602, cr_33603, add(Value((num(i_33589) * 7.0)), z_33553), Value((k_33572 * (truthy(glass3_33599) ? 0.9 : 0.8)))}; call(G.nightly_3973, undefined, t62015, uint32_t(9)); });
if ((m3_33569 > 0.8)) {
{
Value q2_33617 = ({ const Value t62016[] = {Value(8.0)}; call(r4_33588, undefined, t62016, uint32_t(1)); });
if (less(q2_33617, Value(0.5), 0)) {
{
(void)({ const Value t62017 = dark5_33579; set(c2_33561, NM(27), t62017, SITE(38664)); t62017; });
(void)({ const Value t62018 = c2_33561; ({ const Value t62019[] = {add(x_33594, Value((num(W9_33595) * (0.2 + (0.3 * num(({ const Value t62020[] = {Value(9.0)}; call(r4_33588, undefined, t62020, uint32_t(1)); }))))))), Value((num(t_33598) - (3.0 * m3_33569))), Value((num(W9_33595) * 0.3)), Value(((3.0 * m3_33569) + 0.5))}; invoke(t62018, NM(46), SITE(38665), t62019, uint32_t(4)); }); });
}
} else {
if ((less(q2_33617, Value(0.62), 0) && less(h4_33593, Value(60.0), 1))) {
{
(void)({ const Value t62021 = c2_33561; invoke(t62021, NM(119), SITE(38666), nullptr, uint32_t(0)); });
(void)({ const Value t62022 = c2_33561; ({ const Value t62023[] = {add(x_33594, Value((num(W9_33595) * 0.5))), t_33598}; invoke(t62022, NM(326), SITE(38667), t62023, uint32_t(2)); }); });
(void)({ const Value t62024 = c2_33561; ({ const Value t62025[] = {add(x_33594, Value((num(W9_33595) * 0.5))), Value((num(t_33598) - (13.0 * m3_33569)))}; invoke(t62024, NM(276), SITE(38668), t62025, uint32_t(2)); }); });
(void)({ const Value t62026 = c2_33561; ({ const Value t62027[] = {Value((num(add(x_33594, Value((num(W9_33595) * 0.5)))) - (4.0 * m3_33569))), Value((num(t_33598) - (10.0 * m3_33569)))}; invoke(t62026, NM(326), SITE(38669), t62027, uint32_t(2)); }); });
(void)({ const Value t62028 = c2_33561; ({ const Value t62029[] = {add(add(x_33594, Value((num(W9_33595) * 0.5))), Value((13.0 * m3_33569))), Value((num(t_33598) - (17.0 * m3_33569)))}; invoke(t62028, NM(276), SITE(38670), t62029, uint32_t(2)); }); });
(void)({ const Value t62035 = ({ const Value t62030[] = {({ const Value t62031[] = {({ const Value t62032[] = {z_33553, ({ const Value t62033 = L5_33562; ({ const Value t62034[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62033, NM(193), SITE(38671), t62034, uint32_t(1)); }); })}; call(tone3_33565, undefined, t62032, uint32_t(2)); }), get(L5_33562, NM(104), SITE(38672)), Value(dim15_33571)}; call(mixc18_33564, undefined, t62031, uint32_t(3)); })}; call(css12_33563, undefined, t62030, uint32_t(1)); }); set(c2_33561, NM(289), t62035, SITE(38673)); t62035; });
(void)({ const double t62036 = Jmax(0.8, (0.5 * m3_33569)); set(c2_33561, NM(290), Value(t62036), SITE(38674)); t62036; });
(void)({ const Value t62037 = c2_33561; invoke(t62037, NM(291), SITE(38675), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33593, Value(60.0), 0) && ({ Value t62039 = ({ const Value t62038[] = {Value(10.0)}; call(r4_33588, undefined, t62038, uint32_t(1)); }); less(t62039, Value((equal(lk_33591, TX(2108)) ? 0.7 : 0.34)), 0); })) && (m3_33569 > 1.5))) {
{
Value col_33618 = ({ const Value t62040[] = {({ const Value t62041 = G.BAND_3891; ({ const Value t62042[] = {Value(0.0), Value(8.0)}; invoke(t62041, NM(74), SITE(38676), t62042, uint32_t(2)); }); }), ({ const Value t62043[] = {Value(11.0)}; call(r4_33588, undefined, t62043, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62040, uint32_t(2)); }); Value P15_33619 = ({ const Value t62044[] = {K2_33552, x_33594, t_33598, Value(m3_33569)}; call(G.pen6_3895, undefined, t62044, uint32_t(4)); });
(void)({ const Value t62045[] = {K2_33552, P15_33619, Value((num(w_33592) * 0.12)), Value(0.8), Value((num(w_33592) * 0.76)), Value(4.6), ({ const Value t62046[] = {({ Arr* t62047 = array(5); spread(t62047, get(G.WORD_3901, NM(1762), SITE(38677))); spread(t62047, ({ const Value t62048 = get(G.WORD_3901, NM(1763), SITE(38678)); ({ const Value t62049[] = {Value(0.0), Value(1.0)}; invoke(t62048, NM(74), SITE(38679), t62049, uint32_t(2)); }); })); t62047->push(TX(2399)); t62047->push(TX(2400)); t62047->push(TX(2401)); Value{t62047}; }), ({ const Value t62050[] = {Value(12.0)}; call(r4_33588, undefined, t62050, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62046, uint32_t(2)); }), (less(({ const Value t62051[] = {Value(13.0)}; call(r4_33588, undefined, t62051, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33618), made(SHAPE(611), {({ const Value t62052[] = {K2_33552}; call(G.signOn_3960, undefined, t62052, uint32_t(1)); }), (less(({ const Value t62053[] = {Value(13.0)}; call(r4_33588, undefined, t62053, uint32_t(1)); }), Value(0.4), 0) ? col_33618 : null), Value(false)})}; call(G.plate5_3910, undefined, t62045, uint32_t(9)); });
}
}
}
}
if ((less(h4_33593, Value(62.0), 1) && less(({ const Value t62054[] = {K2_33552}; call(G.eve3_3904, undefined, t62054, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62055 = beacon3_33580; ({ const Value t62056[] = {add(x_33594, Value((num(W9_33595) * 0.06))), t_33598, add(x_33594, Value((num(W9_33595) * 0.94))), t_33598}; invoke(t62055, NM(2), SITE(38680), t62056, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33580, SITE(38681)))) {
{
double a2_33620 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33552, NM(502), SITE(38682))) * 2.1)), z_33553))), 2.0))); Value q2_33621 = ({ const Value t62057[] = {Value((1.5 * m3_33569)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62057, uint32_t(3)); });
(void)({ const Value t62058 = c2_33561; invoke(t62058, NM(119), SITE(38683), nullptr, uint32_t(0)); });
{ double i_33622 = 0.0;
for (; ({ double t62060 = i_33622; less(Value(t62060), lengthOf(beacon3_33580, SITE(38684)), 0); }); (void)(i_33622 = (i_33622 + 2.0))) {
(void)({ const Value t62061 = c2_33561; ({ const Value t62062[] = {Value(({ Value t62063 = element(beacon3_33580, i_33622); (num(t62063) - (num(q2_33621) / 2.0)); })), Value((num(element(beacon3_33580, (i_33622 + 1.0))) - num(q2_33621))), q2_33621, q2_33621}; invoke(t62061, NM(120), SITE(38685), t62062, uint32_t(4)); }); });
} }
(void)({ const Value t62066 = ({ const Value t62064[] = {G.RED17_3888, Value((num(({ const Value t62065[] = {K2_33552}; call(G.eve3_3904, undefined, t62065, uint32_t(1)); })) * a2_33620))}; call(css12_33563, undefined, t62064, uint32_t(2)); }); set(c2_33561, NM(27), t62066, SITE(38686)); t62066; });
(void)({ const Value t62067 = c2_33561; invoke(t62067, NM(204), SITE(38687), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 123365
Value w3860(const Call& c) { (void)c;     Value v_33975 = c[0]; 
return Value((num(v_33975) * 0.8));
}
// hh 123408
double f3865(Value X_34027, double H7_33992, Value a0_34015, Value b0_34016) { Globals& G = *now_; 
return (H7_33992 * num(({ const Value t63299[] = {Value(({ double t63300 = (num(X_34027) - num(a0_34015)); Jmin(t63300, (num(b0_34016) - num(X_34027))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63299, uint32_t(3)); })));
}
// function 124322
Value w3946(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34565 = c.fn->held_()[1]; const Value P15_34568 = c.fn->held_()[2]; const Value d_34580 = c.fn->held_()[3]; const double k_34578 = num(c.fn->held_()[4]); const double y_34579 = num(c.fn->held_()[5]); const Value s2_34572 = c.fn->held_()[6];   
if (!truthy(q2_34577->v)) {
return undefined;
}
(void)({ const Value t64736[] = {K2_34565, P15_34568, Value((((num(d_34580) * 4.5) * k_34578) - (0.8 * k_34578))), Value(((3.4 * k_34578) + y_34579)), Value((1.6 * k_34578)), Value((1.0 * k_34578)), ({ const Value t64737[] = {({ const Value t64738 = get(G.WORD_3901, NM(1073), SITE(39902)); ({ const Value t64739[] = {Value(function(w3947, "", 1, {}, 2))}; invoke(t64738, NM(70), SITE(39903), t64739, uint32_t(1)); }); }), ({ const Value t64740[] = {s2_34572, q2_34577->v, add(d_34580, Value(2.0))}; call(G.hash_268, undefined, t64740, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t64737, uint32_t(2)); }), ({ Value t64742 = G.BAND_3891; element(t64742, ({ const Value t64741[] = {add(add(s2_34572, Value((num(q2_34577->v) * 2.0))), d_34580), Value(8.0)}; call(G.mod2_3958, undefined, t64741, uint32_t(2)); })); }), made(SHAPE(612), {Value(0.8)})}; call(G.plate5_3910, undefined, t64736, uint32_t(9)); });
if (less(q2_34577->v, Value(5.0), 0)) {
(void)({ const Value t64743[] = {K2_34565, P15_34568, Value(((num(d_34580) * 2.4) * k_34578)), Value(((6.0 * k_34578) + y_34579)), Value((0.7 * k_34578)), Value((0.9 * k_34578)), TX(2)}; call(G.chochin_3917, undefined, t64743, uint32_t(7)); });
}
return undefined;
}
// function 124775
Value w3981(const Call& c) { (void)c;   const Value a2_34915 = c.fn->held_()[0];  Value e_34919 = c[0]; 
return listed({listed({add(a2_34915, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_34919)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_34915, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_34919)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// q2 129482
Value f4102(Value a2_35886, Value b_35887, Value c2_35888, Value d_35889, Value k_35890, Value L5_35870, Value col_35877) { Globals& G = *now_; 
return ({ const Value t67424 = L5_35870; ({ const Value t67425[] = {a2_35886, b_35887, c2_35888, d_35889, ({ const Value t67426[] = {col_35877, k_35890}; call(G.dim4_4184, undefined, t67426, uint32_t(2)); }), Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67424, NM(1749), SITE(41345), t67425, uint32_t(10)); }); });
}
// part 129683
Value f4121(Value e_36053, Value g_36054, bool along4_36055) { Globals& G = *now_; 
if (along4_36055) {
{
double d_36061 = ({ Value t67814 = get(g_36054, NM(103), SITE(41630)); (num(t67814) - num(get(e_36053, NM(103), SITE(41631)))); }); Value own9_36062 = get(get(e_36053, NM(1195), SITE(41632)), NM(586), SITE(41633)); Value his2_36063 = get(get(g_36054, NM(1195), SITE(41634)), NM(586), SITE(41635)); double x_36064 = (truthy(({ const Value t67822 = own9_36062; !truthy(t67822) ? t67822 : Value(({ Value t67821 = get(own9_36062, NM(61), SITE(41645)); !equal(t67821, ({ 0.0; undefined; })); })); })) ? ((d_36061 > 0.0) ? ({ Value t67815 = get(own9_36062, NM(61), SITE(41636)); (num(t67815) - num(get(e_36053, NM(103), SITE(41637)))); }) : ({ Value t67816 = get(e_36053, NM(103), SITE(41638)); (num(t67816) - num(get(own9_36062, NM(117), SITE(41639)))); })) : (truthy(({ const Value t67820 = his2_36063; !truthy(t67820) ? t67820 : Value(({ Value t67819 = get(his2_36063, NM(61), SITE(41644)); !equal(t67819, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36061) - ((d_36061 > 0.0) ? ({ Value t67817 = get(g_36054, NM(103), SITE(41640)); (num(t67817) - num(get(his2_36063, NM(117), SITE(41641)))); }) : ({ Value t67818 = get(his2_36063, NM(61), SITE(41642)); (num(t67818) - num(get(g_36054, NM(103), SITE(41643)))); }))) : (std::fabs(d_36061) / 2.0)));
return ({ const Value t67823[] = {Value((x_36064 / std::fabs(d_36061))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67823, uint32_t(3)); });
}
}
double a2_36056 = ({ Value t67824 = get(e_36053, NM(493), SITE(41646)); Jmin(num(t67824), num(get(g_36054, NM(493), SITE(41647)))); }); double b_36057 = ({ Value t67825 = get(e_36053, NM(493), SITE(41648)); Jmax(num(t67825), num(get(g_36054, NM(493), SITE(41649)))); }); Value n3_36058 = ({ const Value t67826[] = {Value(b_36057)}; call(G.rowOf2_4165, undefined, t67826, uint32_t(1)); }); Value q2_36059 = ((a2_36056 < 57.0) ? Value(57.0) : ({ Value t67827 = G.ROWS_3_4164; element(t67827, add(n3_36058, Value(1.0))); }));
double v_36060 = ((less(q2_36059, Value(a2_36056), 1) && less(q2_36059, Value(b_36057), 0)) ? ((num(q2_36059) - a2_36056) / (b_36057 - a2_36056)) : 0.5);
return ({ const Value t67828[] = {Value((({ Value t67829 = get(e_36053, NM(493), SITE(41650)); less(t67829, get(g_36054, NM(493), SITE(41651)), 0); }) ? v_36060 : (1.0 - v_36060))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67828, uint32_t(3)); });
}
// function 134670
Value w4476(const Call& c) { (void)c;   const Value lime_38486 = c.fn->held_()[0]; const Value out10_38432 = c.fn->held_()[1];  Value i_38617 = c[0]; Value X_38618 = c[1]; Value h4_38619 = c[2]; 
if (((less(X_38618, Value((-14.0)), 0) || less(X_38618, Value(84.0), 1)) || (less(X_38618, Value(40.0), 1) && ({ Value t71915 = ({ const Value t71914[] = {Value(0.0)}; call(h4_38619, undefined, t71914, uint32_t(1)); }); less(t71915, Value(((num(X_38618) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38620 = add(X_38618, Value(1.5));
(void)({ Value t71922 = listed({listed({X_38618, Value(({ double t71916 = f4474(X_38618); (t71916 - (f4475(X_38618) / 2.0)); }))}), listed({e_38620, Value(({ double t71917 = f4474(e_38620); (t71917 - (f4475(e_38620) / 2.0)); }))}), listed({e_38620, Value(({ double t71918 = f4474(e_38620); (t71918 + (f4475(e_38620) / 2.0)); }))}), listed({X_38618, Value(({ double t71919 = f4474(X_38618); (t71919 + (f4475(X_38618) / 2.0)); }))})}); f4458(t71922, ({ const Value t71920 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71921[] = {Value(function(w4477, "", 1, {lime_38486, X_38618}, 2))}; invoke(t71920, NM(16), SITE(44156), t71921, uint32_t(1)); }); }), 7.0, undefined, out10_38432); });
return undefined;
}
// over25 134831
Value f4499(Value f3_38745, double s2_38746, Value A3_38717, Value w_38711) { Globals& G = *now_; 
const Value t72128 = ({ const Value t72126 = A3_38717; ({ const Value t72127[] = {Value(s2_38746)}; invoke(t72126, NM(256), SITE(44258), t72127, uint32_t(1)); }); }); needObject(t72128); Value t_38747 = get(t72128, NM(168), SITE(44259)); Value paint4_38748 = get(t72128, NM(193), SITE(44260)); Value c2_38749 = ({ const Value t72130 = ({ Value t72129 = G.PAINT3_4404; element(t72129, get(f883(w_38711, Value(s2_38746)), NM(452), SITE(44261))); }); truthy(t72130) ? t72130 : get(G.PAINT3_4404, NM(613), SITE(44262)); }); double k_38750 = ((0.36 + (0.64 * num(({ const Value t72131[] = {Value(1.0), paint4_38748}; call(G.min10_4405, undefined, t72131, uint32_t(2)); })))) * 0.87);
return ({ const Value t72132 = f3_38745; ({ const Value t72133[] = {Value(function(w4500, "", 2, {t_38747, Value(k_38750), c2_38749}, 2))}; invoke(t72132, NM(16), SITE(44263), t72133, uint32_t(1)); }); });
}
// h4 135442
Value f4559(Value o_39383, Value top3_39373, Value o0_39370) { 
return add(top3_39373, Value(((num(o_39383) - num(o0_39370)) * 0.055)));
}
// function 137130
Value w4571(const Call& c) { (void)c;   const Value r4_39438 = c.fn->held_()[0];  Value q2_39452 = c[0]; 
return Value(((((((!equal(q2_39452, r4_39438) && ({ Value t73380 = get(q2_39452, NM(321), SITE(45070)); less(t73380, get(r4_39438, NM(321), SITE(45071)), 1); })) && ({ Value t73381 = get(q2_39452, NM(322), SITE(45072)); less(t73381, get(r4_39438, NM(322), SITE(45073)), 0); })) && ({ Value t73382 = get(q2_39452, NM(368), SITE(45074)); less(t73382, add(get(r4_39438, NM(368), SITE(45075)), Value(0.3)), 1); })) && ({ Value t73383 = get(q2_39452, NM(369), SITE(45076)); less(t73383, get(r4_39438, NM(369), SITE(45077)), 0); })) && less(get(q2_39452, NM(4), SITE(45078)), Value(3.0), 0)) && less(get(q2_39452, NM(140), SITE(45079)), Value(0.5), 1)));
}
// function 137575
Value w4610(const Call& c) { (void)c;     Value q2_39619 = c[0]; 
return get(q2_39619, NM(321), SITE(45564));
}
// function 138848
Value w4787(const Call& c) { (void)c;     Value a2_40657 = c[0]; Value b_40658 = c[1]; 
return Value(({ Value t75406 = element(b_40658, 0.0); (num(t75406) - num(element(a2_40657, 0.0))); }));
}
// o 139616
Value f4833(Value d_40899, Value s2_40892) { Globals& G = *now_; 
return (less(s2_40892, Value(0.0), 0) ? Value(((G.EL2_4600 - 0.15) - num(d_40899))) : add(Value((G.ER2_4601 + 0.15)), d_40899));
}
// P15 139742
Value f4845(double u_40954, double v_40955, Value F6_40865, double W9_40945, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { Globals& G = *now_; 
return ({ double t76239 = (num(F6_40865) - 0.03); double t76240 = ((G.EL2_4600 - 0.7) + (u_40954 * W9_40945)); f4847(Value(t76239), Value(t76240), Value((f4844(u_40954) + v_40955)), out10_40850, cache2_40855, sc_40848, S03_40852); });
}
// at19 139977
Value f4883(Value u_41273, Value v_41274, Value p_41264, Value e_41265, Value X_41266, double w_41267, double m3_41263) { Globals& G = *now_; 
return listed({Value(({ double t76690 = ({ Value t76689 = element(p_41264, 0.0); (num(t76689) - num(element(e_41265, 0.0))); }); (t76690 + ((num(element(X_41266, 0.0)) * num(u_41273)) * w_41267)); })), Value((({ double t76692 = ({ Value t76691 = element(p_41264, 1.0); (num(t76691) - num(element(e_41265, 1.0))); }); (t76692 + (num(v_41274) * G.TALL9_4627)); }) - (6.0 / m3_41263))), Value(({ double t76694 = ({ Value t76693 = element(p_41264, 2.0); (num(t76693) - num(element(e_41265, 2.0))); }); (t76694 + ((num(element(X_41266, 2.0)) * num(u_41273)) * w_41267)); })), Value((0.5 + (num(u_41273) * 0.5))), Value((1.0 - num(v_41274)))});
}
// at19 140117
Value f4898(Value X_41374, Value o_41375, Value h4_41376, Value out10_41349, Value cache2_41354, Value sc_41347) { 
Value p_41377 = f4897(X_41374, cache2_41354, sc_41347, out10_41349);
return listed({({ Value t76936 = get(p_41377, NM(7), SITE(47828)); add(t76936, Value((num(get(p_41377, NM(186), SITE(47829))) * num(o_41375)))); }), add(Value(({ Value t76937 = get(p_41377, NM(542), SITE(47830)); (num(t76937) - num(get(out10_41349, NM(8), SITE(47831)))); })), h4_41376), ({ Value t76938 = get(p_41377, NM(493), SITE(47832)); add(t76938, Value((num(get(p_41377, NM(126), SITE(47833))) * num(o_41375)))); })});
}
// line10 140285
Value w4921(const Call& c) { (void)c;   const Value g_41527 = c.fn->held_()[0]; const double x02_41523 = num(c.fn->held_()[1]); const double u_41524 = num(c.fn->held_()[2]);  Value l_41537 = restArgs(c, 0); 
return ({ const Value t77048 = l_41537; ({ const Value t77049[] = {Value(function(w4922, "", 2, {g_41527, Value(x02_41523), Value(u_41524)}, 2))}; invoke(t77048, NM(21), SITE(47907), t77049, uint32_t(1)); }); });
}
// function 140669
Value w4976(const Call& c) { Globals& G = *now_; (void)c;   const double M7_41892 = num(c.fn->held_()[0]); const Value k_41899 = c.fn->held_()[1]; const Value seed2_41891 = c.fn->held_()[2]; const double X_41886 = num(c.fn->held_()[3]); const double wide4_41889 = num(c.fn->held_()[4]); const double z_41887 = num(c.fn->held_()[5]); const double deep4_41893 = num(c.fn->held_()[6]); const Value side8_41888 = c.fn->held_()[7]; const Value c0_41895 = c.fn->held_()[8]; const Value u_41898 = c.fn->held_()[9]; const double H7_41890 = num(c.fn->held_()[10]); const Value e_41900 = c.fn->held_()[11]; const Value sc_41869 = c.fn->held_()[12]; const Value out10_41873 = c.fn->held_()[13];  Value __41901 = c[0]; Value i_41902 = c[1]; 
double g_41903 = ((num(i_41902) / M7_41892) * 6.2832); double b_41904 = (num(k_41899) * (0.86 + (0.28 * num(({ const Value t77563[] = {seed2_41891, Value(5.0), i_41902}; call(G.hash_268, undefined, t77563, uint32_t(3)); }))))); Value s2_41905 = f4982((X_41886 + ((wide4_41889 * b_41904) * std::cos(g_41903))), Value((z_41887 + ((deep4_41893 * b_41904) * std::sin(g_41903)))), side8_41888, sc_41869, out10_41873);
return ({ const Value t77564 = s2_41905; ({ const Value t77565[] = {({ Value t77569 = ({ const Value t77566[] = {Value((num(get(s2_41905, NM(140), SITE(48222))) - 0.4)), get(c0_41895, NM(140), SITE(48223)), u_41898}; call(G.mix3_265, undefined, t77566, uint32_t(3)); }); add(t77569, Value(({ double t77568 = (H7_41890 * num(u_41898)); (t77568 * (truthy(e_41900) ? (0.86 + (0.28 * num(({ const Value t77567[] = {seed2_41891, e_41900, i_41902}; call(G.hash_268, undefined, t77567, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77564, NM(549), SITE(48224), t77565, uint32_t(1)); }); });
}
// W9 144403
Value f5111(Value y_42710, Value E2_42415) { Globals& G = *now_; 
Value s2_42711 = get(E2_42415, NM(141), SITE(49207));
if (less(y_42710, element(element(s2_42711, 0.0), 1.0), 2)) {
return element(element(s2_42711, 0.0), 0.0);
}
{ double i_42712 = 1.0;
for (; ({ double t79227 = i_42712; less(Value(t79227), lengthOf(s2_42711, SITE(49208)), 0); }); (i_42712 = (i_42712 + 1.0))) {
if (less(y_42710, element(element(s2_42711, i_42712), 1.0), 2)) {
return ({ const Value t79228[] = {element(element(s2_42711, (i_42712 - 1.0)), 0.0), element(element(s2_42711, i_42712), 0.0), Value(({ double t79230 = (num(y_42710) - num(element(element(s2_42711, (i_42712 - 1.0)), 1.0))); (t79230 / Jmax(0.01, ({ Value t79229 = element(element(s2_42711, i_42712), 1.0); (num(t79229) - num(element(element(s2_42711, (i_42712 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79228, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5111(const Call& c) { (void)c; const Value E2_42415 = c.fn->held_()[0]; return Value(f5111(c[0], E2_42415)); }
// tex3 144688
Value f5190(Value v_43041, double kS_42432, double S44_42424, double sideY_42433, double TT_42426) { 
return ({ Value t79620 = element(v_43041, 2.0); f5105(t79620, element(v_43041, 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); });
}
Value w5190(const Call& c) { (void)c; const double kS_42432 = num(c.fn->held_()[0]); const double S44_42424 = num(c.fn->held_()[1]); const double sideY_42433 = num(c.fn->held_()[2]); const double TT_42426 = num(c.fn->held_()[3]); return Value(f5190(c[0], kS_42432, S44_42424, sideY_42433, TT_42426)); }
// function 144985
Value w5254(const Call& c) { (void)c;     Value q2_43467 = c[0]; 
return Value((equal(get(q2_43467, NM(83), SITE(49464)), TX(60)) || equal(get(q2_43467, NM(83), SITE(49465)), TX(279))));
}
// function 150778
Value w5346(const Call& c) { (void)c;   const Value P15_44080 = c.fn->held_()[0]; const double e_44150 = num(c.fn->held_()[1]);  const Value t81239 = listOf(c[0]); Value z_44151 = element(t81239, 0.0); Value w_44152 = element(t81239, 1.0); Value h4_44153 = element(t81239, 2.0); 
return ({ const Value t81240[] = {Value((e_44150 * num(w_44152))), Value((num(h4_44153) - 0.012)), z_44151}; call(P15_44080, undefined, t81240, uint32_t(3)); });
}
// cog 151811
Value f5359(Value c2_44337, Value x_44338, double y_44339, double r4_44340, double a2_44341) { Globals& G = *now_; 
{ double n3_44342 = 0.0;
for (; (n3_44342 < 10.0); (n3_44342 = (n3_44342 + 1.0))) {
for (Walk t81566(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81566.next();) { const Value t81567 = listOf(t81566.now()); Value u_44343 = element(t81567, 0.0); Value q2_44344 = element(t81567, 1.0);
{
double e_44345 = (a2_44341 + (({ double t81569 = ({ double t81568 = n3_44342; (t81568 + (num(u_44343) * 1.6)); }); (t81569 * G.TAU63_5008); }) / 10.0));
(void)({ const Value t81570 = c2_44337; ({ const Value t81571[] = {add(x_44338, Value(((std::cos(e_44345) * r4_44340) * num(q2_44344)))), Value((y_44339 + ((std::sin(e_44345) * r4_44340) * num(q2_44344))))}; invoke(t81570, NM(276), SITE(50692), t81571, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81572 = c2_44337; invoke(t81572, NM(277), SITE(50693), nullptr, uint32_t(0)); });
(void)({ const Value t81573 = c2_44337; ({ const Value t81574[] = {add(x_44338, Value((r4_44340 * 0.3))), Value(y_44339)}; invoke(t81573, NM(326), SITE(50694), t81574, uint32_t(2)); }); });
(void)({ const Value t81575 = c2_44337; ({ const Value t81576[] = {x_44338, Value(y_44339), Value((r4_44340 * 0.3)), Value(0.0), Value(G.TAU63_5008), Value(true)}; invoke(t81575, NM(275), SITE(50695), t81576, uint32_t(6)); }); });
return undefined;
}
// prop 151820
Value f5360(Value c2_44346, Value a2_44347, Value k_44348) { Globals& G = *now_; 
bool left_44349 = (equal(get(a2_44347, NM(84), SITE(50696)), TX(2774)) || equal(get(a2_44347, NM(84), SITE(50697)), TX(267))); Value x_44350 = (left_44349 ? get(a2_44347, NM(1240), SITE(50698)) : get(a2_44347, NM(1989), SITE(50699))); Value y_44351 = (left_44349 ? get(a2_44347, NM(1241), SITE(50700)) : get(a2_44347, NM(852), SITE(50701))); double d_44352 = ((G.Fc_5059 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81577 = (less(k_44348, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44346, NM(290), Value(t81577), SITE(50702)); t81577; });
(void)({ const Value t81578 = get(get(a2_44347, NM(256), SITE(50703)), NM(49), SITE(50704)); set(c2_44346, NM(289), t81578, SITE(50705)); t81578; });
(void)({ const Value t81581 = ({ const Value t81580 = ({ Value t81579 = made(SHAPE(792), {TX(824), TX(824), get(get(a2_44347, NM(256), SITE(50706)), NM(297), SITE(50707)), TX(2779), TX(2780), TX(2781), TX(2782)}); element(t81579, get(a2_44347, NM(84), SITE(50708))); }); truthy(t81580) ? t81580 : TX(2783); }); set(c2_44346, NM(27), t81581, SITE(50709)); t81581; });
(void)({ const Value t81582 = c2_44346; invoke(t81582, NM(119), SITE(50710), nullptr, uint32_t(0)); });
if (equal(get(a2_44347, NM(84), SITE(50711)), TX(1074))) {
{
(void)({ const Value t81583 = c2_44346; ({ const Value t81584[] = {Value((num(x_44350) - (0.045 * num(k_44348)))), Value((num(y_44351) - (0.1 * num(k_44348)))), Value((0.09 * num(k_44348))), Value((0.11 * num(k_44348)))}; invoke(t81583, NM(120), SITE(50712), t81584, uint32_t(4)); }); });
}
}
if (equal(get(a2_44347, NM(84), SITE(50713)), TX(2784))) {
(void)({ double t81585 = (num(y_44351) - (0.04 * num(k_44348))); f5359(c2_44346, x_44350, t81585, (0.12 * num(k_44348)), 0.3); });
}
if (equal(get(a2_44347, NM(84), SITE(50714)), TX(1140))) {
{
double w_44353 = (0.28 * num(k_44348)); double h4_44354 = (0.33 * num(k_44348)); Value t_44355 = add(y_44351, Value((0.05 * num(k_44348))));
(void)({ const Value t81586 = c2_44346; ({ const Value t81587[] = {Value((num(x_44350) - (w_44353 * 0.5))), t_44355, Value(w_44353), Value(h4_44354)}; invoke(t81586, NM(120), SITE(50715), t81587, uint32_t(4)); }); });
(void)({ const Value t81588 = c2_44346; ({ const Value t81589[] = {Value((num(x_44350) - (w_44353 * 0.28))), t_44355}; invoke(t81588, NM(326), SITE(50716), t81589, uint32_t(2)); }); });
(void)({ const Value t81590 = c2_44346; ({ const Value t81591[] = {Value((num(x_44350) - (w_44353 * 0.2))), y_44351}; invoke(t81590, NM(276), SITE(50717), t81591, uint32_t(2)); }); });
(void)({ const Value t81592 = c2_44346; ({ const Value t81593[] = {add(x_44350, Value((w_44353 * 0.2))), y_44351}; invoke(t81592, NM(276), SITE(50718), t81593, uint32_t(2)); }); });
(void)({ const Value t81594 = c2_44346; ({ const Value t81595[] = {add(x_44350, Value((w_44353 * 0.28))), t_44355}; invoke(t81594, NM(276), SITE(50719), t81595, uint32_t(2)); }); });
(void)({ const Value t81596 = c2_44346; ({ const Value t81597[] = {Value((num(x_44350) - (w_44353 * 0.32))), add(t_44355, Value((h4_44354 * 0.22)))}; invoke(t81596, NM(326), SITE(50720), t81597, uint32_t(2)); }); });
(void)({ const Value t81598 = c2_44346; ({ const Value t81599[] = {add(x_44350, Value((w_44353 * 0.32))), add(t_44355, Value((h4_44354 * 0.8)))}; invoke(t81598, NM(276), SITE(50721), t81599, uint32_t(2)); }); });
(void)({ const Value t81600 = c2_44346; ({ const Value t81601[] = {add(x_44350, Value((w_44353 * 0.32))), add(t_44355, Value((h4_44354 * 0.22)))}; invoke(t81600, NM(326), SITE(50722), t81601, uint32_t(2)); }); });
(void)({ const Value t81602 = c2_44346; ({ const Value t81603[] = {Value((num(x_44350) - (w_44353 * 0.32))), add(t_44355, Value((h4_44354 * 0.8)))}; invoke(t81602, NM(276), SITE(50723), t81603, uint32_t(2)); }); });
}
}
if (equal(get(a2_44347, NM(84), SITE(50724)), TX(2774))) {
{
(void)({ const Value t81604 = c2_44346; ({ const Value t81605[] = {x_44350, add(y_44351, Value((0.11 * num(k_44348)))), Value((0.145 * num(k_44348))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81604, NM(275), SITE(50725), t81605, uint32_t(5)); }); });
(void)({ const Value t81606 = c2_44346; ({ const Value t81607[] = {add(x_44350, Value(((d_44352 * 0.02) * num(k_44348)))), add(y_44351, Value((0.06 * num(k_44348))))}; invoke(t81606, NM(326), SITE(50726), t81607, uint32_t(2)); }); });
(void)({ const Value t81608 = c2_44346; ({ const Value t81609[] = {add(x_44350, Value(((d_44352 * 0.14) * num(k_44348)))), add(y_44351, Value((0.07 * num(k_44348))))}; invoke(t81608, NM(276), SITE(50727), t81609, uint32_t(2)); }); });
(void)({ const Value t81610 = c2_44346; ({ const Value t81611[] = {add(x_44350, Value(((d_44352 * 0.02) * num(k_44348)))), add(y_44351, Value((0.15 * num(k_44348))))}; invoke(t81610, NM(326), SITE(50728), t81611, uint32_t(2)); }); });
(void)({ const Value t81612 = c2_44346; ({ const Value t81613[] = {add(x_44350, Value(((d_44352 * 0.14) * num(k_44348)))), add(y_44351, Value((0.14 * num(k_44348))))}; invoke(t81612, NM(276), SITE(50729), t81613, uint32_t(2)); }); });
}
}
if (equal(get(a2_44347, NM(84), SITE(50730)), TX(267))) {
{
(void)({ const Value t81614 = c2_44346; ({ const Value t81615[] = {x_44350, add(y_44351, Value((0.15 * num(k_44348)))), Value((0.19 * num(k_44348))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81614, NM(275), SITE(50731), t81615, uint32_t(5)); }); });
(void)({ const Value t81616 = c2_44346; ({ const Value t81617[] = {add(x_44350, Value((0.06 * num(k_44348)))), add(y_44351, Value((0.15 * num(k_44348))))}; invoke(t81616, NM(326), SITE(50732), t81617, uint32_t(2)); }); });
(void)({ const Value t81618 = c2_44346; ({ const Value t81619[] = {x_44350, add(y_44351, Value((0.15 * num(k_44348)))), Value((0.06 * num(k_44348))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81618, NM(275), SITE(50733), t81619, uint32_t(5)); }); });
{ double n3_44356 = 0.0;
for (; (n3_44356 < 5.0); (n3_44356 = (n3_44356 + 1.0))) {
{
double e_44357 = ((({ double t81621 = n3_44356; (t81621 * G.TAU63_5008); }) / 5.0) + 0.3);
(void)({ const Value t81622 = c2_44346; ({ const Value t81623[] = {add(x_44350, Value(((std::cos(e_44357) * 0.06) * num(k_44348)))), add(y_44351, Value(((0.15 + (std::sin(e_44357) * 0.06)) * num(k_44348))))}; invoke(t81622, NM(326), SITE(50734), t81623, uint32_t(2)); }); });
(void)({ const Value t81624 = c2_44346; ({ const Value t81625[] = {add(x_44350, Value(((std::cos(e_44357) * 0.17) * num(k_44348)))), add(y_44351, Value(((0.15 + (std::sin(e_44357) * 0.17)) * num(k_44348))))}; invoke(t81624, NM(276), SITE(50735), t81625, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44347, NM(84), SITE(50736)), TX(2785))) {
{
double X_44358 = (num(x_44350) - ((d_44352 * 0.22) * num(k_44348)));
(void)({ const Value t81626 = c2_44346; ({ const Value t81627[] = {Value((X_44358 - (0.08 * num(k_44348)))), Value((num(y_44351) - (0.02 * num(k_44348)))), Value((0.16 * num(k_44348))), Value((0.44 * num(k_44348))), Value((0.05 * num(k_44348)))}; invoke(t81626, NM(1626), SITE(50737), t81627, uint32_t(5)); }); });
(void)({ const Value t81628 = c2_44346; ({ const Value t81629[] = {Value(X_44358), Value((num(y_44351) - (0.02 * num(k_44348))))}; invoke(t81628, NM(326), SITE(50738), t81629, uint32_t(2)); }); });
(void)({ const Value t81630 = c2_44346; ({ const Value t81631[] = {Value(X_44358), Value((num(y_44351) - (0.08 * num(k_44348))))}; invoke(t81630, NM(276), SITE(50739), t81631, uint32_t(2)); }); });
(void)({ const Value t81632 = c2_44346; ({ const Value t81633[] = {Value((X_44358 + ((d_44352 * 0.1) * num(k_44348)))), Value((num(y_44351) - (0.16 * num(k_44348)))), add(x_44350, Value(((d_44352 * 0.06) * num(k_44348)))), Value((num(y_44351) - (0.02 * num(k_44348))))}; invoke(t81632, NM(327), SITE(50740), t81633, uint32_t(4)); }); });
(void)({ const Value t81634 = c2_44346; ({ const Value t81635[] = {add(x_44350, Value(((d_44352 * 0.22) * num(k_44348)))), Value((num(y_44351) - (0.01 * num(k_44348))))}; invoke(t81634, NM(276), SITE(50741), t81635, uint32_t(2)); }); });
}
}
if (equal(get(a2_44347, NM(84), SITE(50742)), TX(1077))) {
{
(void)({ const Value t81636 = c2_44346; ({ const Value t81637[] = {Value((num(x_44350) - ((d_44352 * 0.3) * num(k_44348)))), Value((num(y_44351) - (0.42 * num(k_44348))))}; invoke(t81636, NM(326), SITE(50743), t81637, uint32_t(2)); }); });
(void)({ const Value t81638 = c2_44346; ({ const Value t81639[] = {add(x_44350, Value(((d_44352 * 0.34) * num(k_44348)))), add(y_44351, Value((0.5 * num(k_44348))))}; invoke(t81638, NM(276), SITE(50744), t81639, uint32_t(2)); }); });
(void)({ const Value t81640 = c2_44346; ({ const Value t81641[] = {add(x_44350, Value(((d_44352 * 0.14) * num(k_44348)))), add(y_44351, Value((0.55 * num(k_44348))))}; invoke(t81640, NM(326), SITE(50745), t81641, uint32_t(2)); }); });
(void)({ const Value t81642 = c2_44346; ({ const Value t81643[] = {add(x_44350, Value(((d_44352 * 0.54) * num(k_44348)))), add(y_44351, Value((0.55 * num(k_44348))))}; invoke(t81642, NM(276), SITE(50746), t81643, uint32_t(2)); }); });
}
}
if (equal(get(a2_44347, NM(84), SITE(50747)), TX(498))) {
(void)({ const Value t81644 = c2_44346; ({ const Value t81645[] = {Value((num(x_44350) - (0.025 * num(k_44348)))), Value((num(y_44351) - (0.08 * num(k_44348)))), Value((0.05 * num(k_44348))), Value((0.14 * num(k_44348)))}; invoke(t81644, NM(120), SITE(50748), t81645, uint32_t(4)); }); });
}
if (!equal(get(a2_44347, NM(84), SITE(50749)), TX(1077))) {
(void)({ const Value t81646 = c2_44346; invoke(t81646, NM(204), SITE(50750), nullptr, uint32_t(0)); });
}
(void)({ const Value t81647 = c2_44346; invoke(t81647, NM(291), SITE(50751), nullptr, uint32_t(0)); });
return undefined;
}
// function 161713
Value w5453(const Call& c) { (void)c;   const Value was_44950 = c.fn->held_()[0];  Value q3_44957 = c[0]; 
return Value(({ Value t82749 = get(q3_44957, NM(1625), SITE(51516)); !equal(t82749, ({ Value t82747; t82747 = ({ const Value t82748 = was_44950; if (t82748.none()) goto L82746; get(t82748, NM(1625), SITE(51517)); }); L82746: t82747; })); }));
}
// sec7 164463
Value f5473(Value q2_45036, bool rolls_45024) { Globals& G = *now_; 
return (!truthy(q2_45036) ? TX(2) : (f5471(q2_45036, rolls_45024) ? call(G.LEN_5432, undefined, nullptr, uint32_t(0)) : (rolls_45024 ? TX(295) : (truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? TX(2920) : TX(249)))));
}
// function 164898
Value w5507(const Call& c) { (void)c;     Value q2_45264 = c[0]; 
return element(q2_45264, 0.0);
}
// function 170615
Value w5617(const Call& c) { (void)c;   const Value mine7_45739 = c.fn->held_()[0]; Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45741 = c[0]; 
return Value(!truthy(f5616(x_45741, FAULTS2_45431)));
}
// function 172052
Value w5695(const Call& c) { (void)c;   const Value s2_45978 = c.fn->held_()[0];  Value t2_45980 = c[0]; 
return Value(({ Value t84885 = element(t2_45980, 0.0); equal(t84885, get(get(s2_45978, NM(2196), SITE(53598)), NM(1173), SITE(53599))); }));
}
// may 172160
Value f5708(Value s2_46034, Value c2_46035, Value D11_45989, Value stamp3_45992, Value ready7_46002) { Globals& G = *now_; 
return (!truthy(c2_46035) ? TX(3283) : (!truthy(({ const Value t84926 = D11_45989; ({ const Value t84927[] = {get(c2_46035, NM(495), SITE(53656))}; invoke(t84926, NM(2231), SITE(53657), t84927, uint32_t(1)); }); })) ? TX(3284) : (!truthy(({ Value t84925 = G.SPEED3_5685; element(t84925, ({ const Value t84924[] = {get(c2_46035, NM(495), SITE(53655))}; call(G.bodyOf_127, undefined, t84924, uint32_t(1)); })); })) ? TX(3285) : (({ Value t84923 = get(c2_46035, NM(143), SITE(53654)); less(t84923, ({ const Value t84922[] = {s2_46034}; call(stamp3_45992, undefined, t84922, uint32_t(1)); }), 1); }) ? TX(3139) : (truthy(get(c2_46035, NM(2132), SITE(53653))) ? TX(3286) : (truthy(get(c2_46035, NM(2145), SITE(53652))) ? TX(3287) : (less(get(c2_46035, NM(1620), SITE(53651)), Value(800.0), 0) ? TX(3288) : (!truthy(({ const Value t84921[] = {s2_46034, c2_46035}; call(ready7_46002, undefined, t84921, uint32_t(2)); })) ? TX(3218) : (((less(get(c2_46035, NM(2000), SITE(53648)), Value(16.0), 0) || less(get(c2_46035, NM(2007), SITE(53649)), Value(16.0), 0)) || less(get(c2_46035, NM(2136), SITE(53650)), Value(10.0), 0)) ? TX(3289) : (less(get(get(c2_46035, NM(1844), SITE(53646)), NM(12), SITE(53647)), Value(12.0), 2) ? TX(3290) : TX(2)))))))))));
}
Value w5708(const Call& c) { (void)c; const Value D11_45989 = c.fn->held_()[0]; const Value stamp3_45992 = c.fn->held_()[1]; const Value ready7_46002 = c.fn->held_()[2]; return Value(f5708(c[0], c[1], D11_45989, stamp3_45992, ready7_46002)); }
// rnd4 172377
double f5750(Value s2_46173) { 
(void)({ const double t85338 = double(i32(num(add(get(s2_46173, NM(61), SITE(54058)), Value(1831565813.0)))) | i32(0.0)); set(s2_46173, NM(61), Value(t85338), SITE(54059)); t85338; });
double t_46174 = ({ double t85340 = ({ Value t85339 = get(s2_46173, NM(61), SITE(54060)); double(i32(num(t85339)) ^ i32(double(u32(num(get(s2_46173, NM(61), SITE(54061)))) >> (u32(15.0) & 31)))); }); Jimul(t85340, double(i32(1.0) | i32(num(get(s2_46173, NM(61), SITE(54062)))))); });
(void)(t_46174 = ({ double t85344 = ({ double t85343 = t_46174; (t85343 + ({ double t85342 = ({ double t85341 = t_46174; double(i32(t85341) ^ i32(double(u32(t_46174) >> (u32(7.0) & 31)))); }); Jimul(t85342, double(i32(61.0) | i32(t_46174))); })); }); double(i32(t85344) ^ i32(t_46174)); }));
return (double(u32(({ double t85345 = t_46174; double(i32(t85345) ^ i32(double(u32(t_46174) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 172960
Value w5795(const Call& c) { (void)c;   const Value s2_46333 = c.fn->held_()[0];  Value id2_46345 = c[0]; 
return Value(!truthy(get(element(get(s2_46333, NM(2165), SITE(54473)), id2_46345), NM(446), SITE(54474))));
}
// function 173340
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46509 = c.fn->held_()[0]; const Value s2_46508 = c.fn->held_()[1];  Value k2_46515 = c[0]; 
return ({ const bool t86470 = (!truthy(get(element(G.SITS4_5885, k2_46515), NM(695), SITE(55006))) && !truthy(({ const Value t86466 = seen4_46509; ({ const Value t86467[] = {k2_46515}; invoke(t86466, NM(443), SITE(55007), t86467, uint32_t(1)); }); }))); !t86470 ? Value(t86470) : ({ const Value t86468 = element(G.SITS4_5885, k2_46515); ({ const Value t86469[] = {s2_46508}; invoke(t86468, NM(1328), SITE(55008), t86469, uint32_t(1)); }); }); });
}
// finishLadder 175065
Value f5928(Value s2_46837, Value e_46838) { Globals& G = *now_; 
if (truthy(get(e_46838, NM(2250), SITE(56538)))) {
{
(void)({ const Value t87918 = TX(3153); set(e_46838, NM(2377), t87918, SITE(56539)); t87918; });
if (truthy(get(e_46838, NM(2332), SITE(56540)))) {
(void)({ const Value t87919[] = {s2_46837, e_46838, get(e_46838, NM(2332), SITE(56541)), Value(2.0)}; call(G.gain_5929, undefined, t87919, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_46839 = (equal(get(e_46838, NM(1912), SITE(56542)), TX(3305)) || equal(get(e_46838, NM(1912), SITE(56543)), TX(2895)));
if ((!wonIt_46839 && ({ Value t87920 = get(e_46838, NM(2363), SITE(56544)); !equal(t87920, get(e_46838, NM(15), SITE(56545))); }))) {
(void)({ const Value t87921[] = {s2_46837, e_46838, get(e_46838, NM(2332), SITE(56546)), Value(10.0)}; call(G.gain_5929, undefined, t87921, uint32_t(4)); });
}
if (truthy(get(e_46838, NM(2364), SITE(56547)))) {
{
(void)({ const Value t87922 = get(e_46838, NM(2332), SITE(56548)); set(e_46838, NM(2377), t87922, SITE(56549)); t87922; });
(void)({ const Value t87923[] = {s2_46837, e_46838, get(e_46838, NM(2332), SITE(56550)), Value(5.0)}; call(G.gain_5929, undefined, t87923, uint32_t(4)); });
return undefined;
}
}
Value l_46840 = f5889(s2_46837, e_46838, (wonIt_46839 ? TX(3153) : get(e_46838, NM(2332), SITE(56551))));
while (less(lengthOf(l_46840, SITE(56552)), Value(1.0), 1)) {
{
Value next3_46841 = Value(array());
{ double j_46842 = 0.0;
for (; ({ double t87925 = j_46842; less(Value(t87925), lengthOf(l_46840, SITE(56553)), 0); }); (void)(j_46842 = (j_46842 + 2.0))) {
{
Value x_46843 = ({ Value t87926 = l_46840; element(t87926, j_46842); }); Value y_46844 = ({ Value t87927 = l_46840; element(t87927, (j_46842 + 1.0)); }); Value w_46845 = (equal(x_46843, TX(3153)) ? y_46844 : (equal(y_46844, TX(3153)) ? x_46843 : f5893(s2_46837, e_46838, x_46843, y_46844)));
(void)({ const Value t87928[] = {s2_46837, e_46838, w_46845, Value(10.0)}; call(G.gain_5929, undefined, t87928, uint32_t(4)); });
if (((equal(lengthOf(l_46840, SITE(56554)), Value(2.0)) && !equal(x_46843, TX(3153))) && !equal(y_46844, TX(3153)))) {
(void)({ const Value t87929[] = {s2_46837, e_46838, (equal(w_46845, x_46843) ? y_46844 : x_46843), Value(2.0)}; call(G.gain_5929, undefined, t87929, uint32_t(4)); });
}
(void)({ const Value t87930 = next3_46841; ({ const Value t87931[] = {w_46845}; invoke(t87930, NM(2), SITE(56555), t87931, uint32_t(1)); }); });
}
} }
(void)(l_46840 = next3_46841);
}
}
(void)({ const Value t87932 = element(l_46840, 0.0); set(e_46838, NM(2377), t87932, SITE(56556)); t87932; });
(void)({ const Value t87933[] = {s2_46837, e_46838, element(l_46840, 0.0), Value(5.0)}; call(G.gain_5929, undefined, t87933, uint32_t(4)); });
return undefined;
}
// function 175171
Value w5938(const Call& c) { Globals& G = *now_; (void)c;     Value p_46890 = c[0]; 
return (equal(get(p_46890, NM(1136), SITE(56782)), Value(1.0)) ? glue({get(({ Value t88147 = G.CLASSES_5752; element(t88147, get(p_46890, NM(2294), SITE(56774))); }), NM(91), SITE(56775)), TX(3901), get(p_46890, NM(2273), SITE(56776)), TX(3902)}) : glue({({ const Value t88148[] = {({ const Value t88149[] = {get(p_46890, NM(1136), SITE(56777))}; call(G.nth_5937, undefined, t88149, uint32_t(1)); })}; call(G.cap3_5779, undefined, t88148, uint32_t(1)); }), TX(3786), get(({ Value t88150 = G.CLASSES_5752; element(t88150, get(p_46890, NM(2294), SITE(56778))); }), NM(91), SITE(56779)), TX(3903), get(p_46890, NM(2273), SITE(56780)), TX(3904), get(p_46890, NM(177), SITE(56781)), TX(3905)}));
}
// function 175351
Value w5981(const Call& c) { (void)c;     Value g_46981 = c[0]; 
return Value(equal(get(g_46981, NM(107), SITE(57119)), TX(3123)));
}
// function 176515
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47261 = c[0]; 
(void)({ const Value t89209[] = {p2_47261, made(SHAPE(998), {Value(1.0), ({ const Value t89210 = get(s2_47181, NM(2403), SITE(57566)); !t89210.none() ? t89210 : Value(3.0); })})}; call(G.pizza_2443, undefined, t89209, uint32_t(2)); });
return undefined;
}
// function 177053
Value w6094(const Call& c) { (void)c;   const Value s2_47384 = c.fn->held_()[0];  Value p2_47400 = c[0]; 
(void)({ const Value t89496 = p2_47400; ({ const Value t89497[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2780), Value(1.0), Value(0.02)}; invoke(t89496, NM(61), SITE(57786), t89497, uint32_t(7)); }); });
(void)({ const Value t89498 = p2_47400; ({ const Value t89499[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4217), Value(1.0), Value(0.02)}; invoke(t89498, NM(61), SITE(57787), t89499, uint32_t(7)); }); });
(void)({ const Value t89500 = p2_47400; ({ const Value t89501[] = {TX(4218), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89500, NM(174), SITE(57788), t89501, uint32_t(5)); }); });
(void)({ const Value t89502 = p2_47400; ({ const Value t89503[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2783), Value(1.0), Value(0.01)}; invoke(t89502, NM(61), SITE(57789), t89503, uint32_t(7)); }); });
(void)({ const Value t89504 = p2_47400; ({ const Value t89505[] = {Value(toStr(({ const Value t89506 = get(s2_47384, NM(1982), SITE(57790)); !t89506.none() ? t89506 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4219)}; invoke(t89504, NM(174), SITE(57791), t89505, uint32_t(5)); }); });
return undefined;
}
// function 178640
Value w6223(const Call& c) { (void)c;   const Value R6_47865 = c.fn->held_()[0];  Value q2_47893 = c[0]; 
return Value((num(q2_47893) * (0.86 + (0.28 * num(call(R6_47865, undefined, nullptr, uint32_t(0)))))));
}
// function 178693
Value w6234(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0]; const Value D11_47866 = c.fn->held_()[1]; const Value d_47867 = c.fn->held_()[2];  Value p2_47921 = c[0]; 
(void)({ const Value t90714 = p2_47921; ({ const Value t90715[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t90716[] = {get(D11_47866, NM(328), SITE(58459))}; call(dim15_47868, undefined, t90716, uint32_t(1)); })}; invoke(t90714, NM(61), SITE(58460), t90715, uint32_t(5)); }); });
(void)({ const Value t90717 = p2_47921; ({ const Value t90718[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t90719[] = {get(D11_47866, NM(1073), SITE(58461))}; call(dim15_47868, undefined, t90719, uint32_t(1)); })}; invoke(t90717, NM(61), SITE(58462), t90718, uint32_t(5)); }); });
(void)({ const Value t90720 = p2_47921; ({ const Value t90721[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_47867, Value(0.5), 0) ? TX(4418) : ({ const Value t90722[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_47868, undefined, t90722, uint32_t(1)); }))}; invoke(t90720, NM(61), SITE(58463), t90721, uint32_t(5)); }); });
for (Walk t90723(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t90723.next();) { const Value t90724 = listOf(t90723.now()); Value a2_47922 = element(t90724, 0.0); Value b_47923 = element(t90724, 1.0);
(void)({ const Value t90725 = p2_47921; ({ const Value t90726[] = {a2_47922, b_47923, Value(0.25), Value(0.72), Value(0.0), TX(4419)}; invoke(t90725, NM(61), SITE(58464), t90726, uint32_t(6)); }); });
}
(void)({ const Value t90727 = p2_47921; ({ const Value t90728[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t90729[] = {TX(4160)}; call(dim15_47868, undefined, t90729, uint32_t(1)); })}; invoke(t90727, NM(171), SITE(58465), t90728, uint32_t(4)); }); });
(void)({ const Value t90730 = p2_47921; ({ const Value t90731[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t90732[] = {TX(4160)}; call(dim15_47868, undefined, t90732, uint32_t(1)); })}; invoke(t90730, NM(61), SITE(58466), t90731, uint32_t(5)); }); });
(void)({ const Value t90733 = p2_47921; ({ const Value t90734[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t90735[] = {TX(4420)}; call(dim15_47868, undefined, t90735, uint32_t(1)); })}; invoke(t90733, NM(61), SITE(58467), t90734, uint32_t(5)); }); });
return undefined;
}
// function 178787
Value w6249(const Call& c) { (void)c;   const double L5_47871 = num(c.fn->held_()[0]); const Value dim15_47868 = c.fn->held_()[1]; const Value R6_47865 = c.fn->held_()[2]; const Value d_47867 = c.fn->held_()[3];  Value p2_47958 = c[0]; 
double S03_47959 = (L5_47871 * 0.1);
(void)({ const Value t90887 = p2_47958; ({ const Value t90888[] = {listed({listed({Value(S03_47959), Value(0.82)}), listed({Value((S03_47959 + 3.1)), Value(0.82)}), listed({Value((S03_47959 + 3.1)), Value(2.15)}), listed({Value((S03_47959 + 2.7)), Value(2.15)})}), ({ const Value t90889[] = {TX(4445)}; call(dim15_47868, undefined, t90889, uint32_t(1)); })}; invoke(t90887, NM(124), SITE(58523), t90888, uint32_t(2)); }); });
{ double r4_47961 = 0.0;
for (; (r4_47961 < 6.0); (r4_47961 = (r4_47961 + 1.0))) {
{
double y_47962 = (0.95 + (r4_47961 * 0.2)); double a2_47963 = ((S03_47959 + 0.4) + (r4_47961 * 0.42));
{ double q2_47964 = a2_47963;
for (; (q2_47964 < (S03_47959 + 3.0)); (void)(q2_47964 = (q2_47964 + 0.13))) {
if (less(call(R6_47865, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t90892 = p2_47958; ({ const Value t90893[] = {Value(q2_47964), Value((y_47962 + 0.1)), Value(0.05), ({ const Value t90894[] = {({ Value t90895 = listed({TX(4446), TX(1834), TX(4160), TX(1941), TX(4447), TX(652)}); element(t90895, double(i32((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_47868, undefined, t90894, uint32_t(1)); }), Value(0.0)}; invoke(t90892, NM(171), SITE(58524), t90893, uint32_t(5)); }); });
(void)({ const Value t90896 = p2_47958; ({ const Value t90897[] = {Value(q2_47964), Value((y_47962 + 0.19)), Value(0.034), ({ const Value t90898[] = {({ Value t90899 = listed({TX(4448), TX(4449), TX(4142)}); element(t90899, double(i32((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_47868, undefined, t90898, uint32_t(1)); }), Value(0.0)}; invoke(t90896, NM(171), SITE(58525), t90897, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t90900 = p2_47958; ({ const Value t90901[] = {listed({listed({Value((S03_47959 + 2.2)), Value(2.55)}), listed({Value((S03_47959 + 3.35)), Value(2.75)}), listed({Value((S03_47959 + 3.35)), Value(2.68)}), listed({Value((S03_47959 + 2.2)), Value(2.47)})}), ({ const Value t90902[] = {TX(4131)}; call(dim15_47868, undefined, t90902, uint32_t(1)); })}; invoke(t90900, NM(124), SITE(58526), t90901, uint32_t(2)); }); });
(void)({ const Value t90903 = p2_47958; ({ const Value t90904[] = {Value((S03_47959 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t90905[] = {TX(1882)}; call(dim15_47868, undefined, t90905, uint32_t(1)); }), Value(0.0)}; invoke(t90903, NM(61), SITE(58527), t90904, uint32_t(6)); }); });
double T03_47960 = (L5_47871 * 0.56);
(void)({ const Value t90906 = p2_47958; ({ const Value t90907[] = {Value(T03_47960), Value(0.8), Value(0.9), Value(2.5), ({ const Value t90908[] = {TX(1835)}; call(dim15_47868, undefined, t90908, uint32_t(1)); })}; invoke(t90906, NM(61), SITE(58528), t90907, uint32_t(5)); }); });
(void)({ const Value t90909 = p2_47958; ({ const Value t90910[] = {Value((T03_47960 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t90911[] = {TX(1866)}; call(dim15_47868, undefined, t90911, uint32_t(1)); })}; invoke(t90909, NM(61), SITE(58529), t90910, uint32_t(5)); }); });
(void)({ const Value t90912 = p2_47958; ({ const Value t90913[] = {Value((T03_47960 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_47867, Value(0.5), 0) ? TX(4417) : ({ const Value t90914[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_47868, undefined, t90914, uint32_t(1)); }))}; invoke(t90912, NM(61), SITE(58530), t90913, uint32_t(5)); }); });
(void)({ const Value t90915 = p2_47958; ({ const Value t90916[] = {Value((T03_47960 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t90915, NM(61), SITE(58531), t90916, uint32_t(5)); }); });
(void)({ const Value t90917 = p2_47958; ({ const Value t90918[] = {TX(4450), Value((T03_47960 + 0.45)), Value(2.5), Value(0.2), TX(4451), TX(11), Value(600.0)}; invoke(t90917, NM(174), SITE(58532), t90918, uint32_t(7)); }); });
(void)({ const Value t90919 = p2_47958; ({ const Value t90920[] = {TX(4452), Value((T03_47960 + 0.45)), Value(2.12), Value(0.085), ({ const Value t90921[] = {TX(4453)}; call(dim15_47868, undefined, t90921, uint32_t(1)); })}; invoke(t90919, NM(174), SITE(58533), t90920, uint32_t(5)); }); });
(void)({ const Value t90922 = p2_47958; ({ const Value t90923[] = {TX(4454), Value((T03_47960 + 0.45)), Value(2.0), Value(0.085), ({ const Value t90924[] = {TX(4453)}; call(dim15_47868, undefined, t90924, uint32_t(1)); })}; invoke(t90922, NM(174), SITE(58534), t90923, uint32_t(5)); }); });
for (Walk t90925(listed({Value((L5_47871 * 0.04)), Value((L5_47871 * 0.5)), Value((L5_47871 * 0.97))})); t90925.next();) { Value a2_47965 = t90925.now();
{
(void)({ const Value t90926 = p2_47958; ({ const Value t90927[] = {a2_47965, Value(0.8), Value(0.07), Value(3.3), ({ const Value t90928[] = {TX(1840)}; call(dim15_47868, undefined, t90928, uint32_t(1)); }), Value(0.0)}; invoke(t90926, NM(61), SITE(58535), t90927, uint32_t(6)); }); });
(void)({ const Value t90929 = p2_47958; ({ const Value t90930[] = {Value((num(a2_47965) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t90931[] = {TX(4455)}; call(dim15_47868, undefined, t90931, uint32_t(1)); })}; invoke(t90929, NM(61), SITE(58536), t90930, uint32_t(5)); }); });
for (Walk t90932(listed({Value((-0.1)), Value(0.14)})); t90932.next();) { Value q2_47966 = t90932.now();
{
(void)({ const Value t90933 = p2_47958; ({ const Value t90934[] = {add(a2_47965, q2_47966), Value(4.1), Value(0.07), (less(d_47867, Value(0.5), 0) ? TX(4456) : ({ const Value t90935[] = {TX(4457)}; call(dim15_47868, undefined, t90935, uint32_t(1)); })), Value(0.0)}; invoke(t90933, NM(171), SITE(58537), t90934, uint32_t(5)); }); });
if (less(d_47867, Value(0.5), 0)) {
(void)({ const Value t90936 = p2_47958; ({ const Value t90937[] = {add(a2_47965, q2_47966), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t90936, NM(524), SITE(58538), t90937, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t90938 = p2_47958; ({ const Value t90939[] = {Value(0.0), Value(0.0), Value(L5_47871), Value(0.86), ({ const Value t90940[] = {TX(4458)}; call(dim15_47868, undefined, t90940, uint32_t(1)); })}; invoke(t90938, NM(61), SITE(58539), t90939, uint32_t(5)); }); });
{ double a2_47967 = 0.0;
for (; (a2_47967 < L5_47871); (void)(a2_47967 = (a2_47967 + 1.2))) {
(void)({ const Value t90942 = p2_47958; ({ const Value t90943[] = {listed({listed({Value(a2_47967), Value(0.0)}), listed({Value(a2_47967), Value(0.86)})}), TX(4459), Value(0.012)}; invoke(t90942, NM(117), SITE(58540), t90943, uint32_t(3)); }); });
} }
(void)({ const Value t90944 = p2_47958; ({ const Value t90945[] = {Value(0.0), Value(0.8), Value(L5_47871), Value(0.07), ({ const Value t90946[] = {TX(4376)}; call(dim15_47868, undefined, t90946, uint32_t(1)); }), Value(0.0)}; invoke(t90944, NM(61), SITE(58541), t90945, uint32_t(6)); }); });
(void)({ const Value t90947 = p2_47958; ({ const Value t90948[] = {TX(4460), Value((L5_47871 * 0.3)), Value(0.36), Value(0.22), ({ const Value t90949[] = {TX(4461)}; call(dim15_47868, undefined, t90949, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t90947, NM(174), SITE(58542), t90948, uint32_t(7)); }); });
return undefined;
}
// function 178835
Value w6252(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47973 = c[0]; 
return ({ const Value t90991[] = {p3_47973, made(SHAPE(1033), {TX(4381)})}; call(G.mug_2441, undefined, t90991, uint32_t(2)); });
}
// function 179393
Value w6271(const Call& c) { (void)c;   const Value w_48022 = c.fn->held_()[0]; const Value k_48019 = c.fn->held_()[1]; const Value X_48020 = c.fn->held_()[2]; const Value P15_48016 = c.fn->held_()[3];  Value p2_48057 = c[0]; 
double L5_48058 = (num(w_48022) / num(k_48019));
(void)({ const Value t91329 = p2_48057; ({ const Value t91330[] = {Value(0.0), Value(0.0), Value(L5_48058), Value(0.13), TX(4128)}; invoke(t91329, NM(61), SITE(58751), t91330, uint32_t(5)); }); });
(void)({ const Value t91331 = p2_48057; ({ const Value t91332[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48058), Value(0.015)})}), TX(4535), Value(0.01)}; invoke(t91331, NM(117), SITE(58752), t91332, uint32_t(3)); }); });
{ double a2_48059 = (Jmod((num(({ const Value t91334[] = {get(P15_48016, NM(186), SITE(58753))}; call(X_48020, undefined, t91334, uint32_t(1)); })) / num(k_48019)), 1.2) - 1.2);
for (; (a2_48059 < L5_48058); (void)(a2_48059 = (a2_48059 + 1.2))) {
(void)({ const Value t91335 = p2_48057; ({ const Value t91336[] = {Value(a2_48059), Value((-0.02)), Value(0.07), Value(0.15), TX(4536)}; invoke(t91335, NM(61), SITE(58754), t91336, uint32_t(5)); }); });
} }
return undefined;
}
// at 180713
Value w6384(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48308 = num(c.fn->held_()[0]); const Value z_48313 = c.fn->held_()[1]; const Value r4_48312 = c.fn->held_()[2]; const Value G22_48307 = c.fn->held_()[3]; const Value t2_48314 = c.fn->held_()[4]; const Value w_48311 = c.fn->held_()[5]; const Value d_48305 = c.fn->held_()[6]; const Value P15_48306 = c.fn->held_()[7]; const double run9_48309 = num(c.fn->held_()[8]);  Value t_48321 = c[0]; 
double dx_48322 = f6382(Jmin(num(t_48321), t1_48308), run9_48309, t1_48308); bool going2_48323 = less(t_48321, Value(t1_48308), 0); Value M7_48324 = listed({({ const Value t92142 = z_48313; ({ const Value t92143[] = {t_48321}; invoke(t92142, NM(81), SITE(59161), t92143, uint32_t(1)); }); }), ({ const Value t92144 = r4_48312; ({ const Value t92145[] = {t_48321}; invoke(t92144, NM(81), SITE(59162), t92145, uint32_t(1)); }); })});
if (going2_48323) {
{
(void)({ const Value t92146 = M7_48324; ({ const Value t92147[] = {Value(function(w6385, "", 2, {G22_48307, Value(dx_48322)}, 2))}; invoke(t92146, NM(21), SITE(59163), t92147, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92148[] = {t_48321, t2_48314, add(t2_48314, Value(1.4))}; call(G.on7_6192, undefined, t92148, uint32_t(3)); }))) {
(void)({ Value t92149 = element(M7_48324, 1.0); Value t92150 = add(element(w_48311, 0.0), Value(0.1)); Value t92151 = add(element(w_48311, 1.0), Value(0.06)); f6104(t92149, t92150, t92151, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1044), {({ Obj* t92152 = object(5); t92152->put(NM(557), Value(dx_48322)); t92152->put(NM(374), Value((dx_48322 / num(get(get(G22_48307, NM(149), SITE(59164)), NM(61), SITE(59165)))))); t92152->put(NM(735), Value((dx_48322 / num(get(get(G22_48307, NM(149), SITE(59166)), NM(61), SITE(59167)))))); t92152->put(NM(723), Value(0.0)); copyInto(t92152, ({ const Value t92153[] = {d_48305}; call(G.low7_6213, undefined, t92153, uint32_t(1)); })); Value{t92152}; }), ({ const Value t92154 = M7_48324; ({ const Value t92155[] = {global(NM(332), SITE(59168))}; invoke(t92154, NM(70), SITE(59169), t92155, uint32_t(1)); }); }), made(SHAPE(1045), {Value(1.0), Value((less(t_48321, Value((num(get(z_48313, NM(174), SITE(59170))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92156[] = {d_48305, G22_48307, get(({ const Value t92157[] = {d_48305}; call(G.low7_6213, undefined, t92157, uint32_t(1)); }), NM(380), SITE(59171)), Value(dx_48322)}; call(G.ghost_6216, undefined, t92156, uint32_t(4)); })}), listed({Value(function(w6386, "", 1, {t_48321, t2_48314, G22_48307, z_48313, P15_48306}, 2))})});
}
// fx 180984
Value w6460(const Call& c) { (void)c;   const double hit3_48548 = num(c.fn->held_()[0]); const Value t_48556 = c.fn->held_()[1]; const Value G22_48547 = c.fn->held_()[2]; const Value P15_48546 = c.fn->held_()[3];  Value x__48568 = c[0]; Value V5_48569 = c[1]; 
{ double n3_48570 = 0.0;
for (; (n3_48570 < 9.0); (n3_48570 = (n3_48570 + 1.0))) {
{
double s2_48571 = ((n3_48570 / 9.0) * hit3_48548); double u_48572 = ((num(t_48556) - s2_48571) / 1.8);
if (((u_48572 > 0.0) && (u_48572 < 1.0))) {
(void)({ Value t92522 = ({ const Value t92518 = V5_48569; ({ const Value t92519[] = {add(({ Value t92520 = get(G22_48547, NM(186), SITE(59456)); add(t92520, f6452(Value(s2_48571), hit3_48548)); }), Value(0.5))}; invoke(t92518, NM(477), SITE(59457), t92519, uint32_t(1)); }); }); double t92523 = ({ Value t92521 = get(V5_48569, NM(8), SITE(59458)); (num(t92521) - ((0.15 + (u_48572 * 0.7)) * num(get(V5_48569, NM(152), SITE(59459))))); }); double t92524 = ((0.2 + (u_48572 * 0.6)) * num(get(V5_48569, NM(152), SITE(59460)))); Value t92525 = listed({Value(196.0), Value(186.0), Value(164.0)}); f425(x__48568, t92522, Value(t92523), t92524, t92525, Value((0.55 * (1.0 - u_48572))), Value(n3_48570)); });
}
}
} }
if (less(t_48556, Value(hit3_48548), 1)) {
{ double n3_48573 = 0.0;
for (; (n3_48573 < 14.0); (n3_48573 = (n3_48573 + 1.0))) {
{
double u_48574 = ({ double t92527 = ((num(t_48556) - hit3_48548) * 1.4); (t92527 - (n3_48573 * 0.02)); });
if (((u_48574 < 0.0) || (u_48574 > 1.0))) {
continue;
}
(void)({ const Value t92528 = TX(4724); set(x__48568, NM(27), t92528, SITE(59461)); t92528; });
(void)({ const Value t92529 = x__48568; ({ const Value t92530[] = {({ const Value t92531 = V5_48569; ({ const Value t92532[] = {({ Value t92533 = add(get(P15_48546, NM(621), SITE(59462)), Value(0.6)); add(t92533, Value((((Jmod(n3_48573, 7.0) - 3.0) * 0.22) * u_48574))); })}; invoke(t92531, NM(477), SITE(59463), t92532, uint32_t(1)); }); }), Value(({ Value t92535 = get(V5_48569, NM(8), SITE(59464)); (num(t92535) - ({ double t92534 = ((((1.5 * u_48574) - ((1.6 * u_48574) * u_48574)) + 0.1) * (0.6 + (Jmod(n3_48573, 4.0) * 0.3))); (t92534 * num(get(V5_48569, NM(152), SITE(59465)))); })); })), Value(3.0), Value(3.0)}; invoke(t92529, NM(46), SITE(59466), t92530, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 184293
Value w6693(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49509 = c.fn->held_()[0]; const Value d_49507 = c.fn->held_()[1];  Value p_49534 = c[0]; 
return ({ const Value t94273[] = {p_49534, G22_49509, get(d_49507, NM(302), SITE(60612))}; call(G.floor8_6339, undefined, t94273, uint32_t(3)); });
}
// function 184306
Value w6702(const Call& c) { (void)c;   const Value q2_49547 = c.fn->held_()[0];  Value o2_49551 = c[0]; 
return Value(({ Value t94334 = get(o2_49551, NM(80), SITE(60655)); equal(t94334, get(q2_49547, NM(80), SITE(60656))); }));
}
// bust2 188804
Value f6766(Value p_49827, Value who3_49828, double a2_49829, Value b_49830, double s2_49831, Value o_49832) { Globals& G = *now_; if (missing(o_49832)) o_49832 = Value(object()); 
Value f3_49833 = ({ const Value t94855 = element(G.FACES_6559, who3_49828); truthy(t94855) ? t94855 : get(G.FACES_6559, NM(2214), SITE(61071)); }); Value t_49834 = ({ Value t94857 = ({ const Value t94856 = get(o_49832, NM(174), SITE(61072)); truthy(t94856) ? t94856 : Value(0.0); }); add(t94857, Value((num(lengthOf(who3_49828, SITE(61073))) * 1.3))); }); double breath_49835 = (0.004 * num(({ const Value t94858[] = {Value((num(t_49834) * 1.7))}; call(G.sin11_6556, undefined, t94858, uint32_t(1)); }))); Value d_49836 = ({ const Value t94859 = get(o_49832, NM(370), SITE(61074)); truthy(t94859) ? t94859 : Value(1.0); }); Value old3_49837 = ({ const Value t94860[] = {Value(((num(get(f3_49833, NM(1236), SITE(61075))) * 1.2) - 0.3))}; call(G.clamp8_2398, undefined, t94860, uint32_t(1)); }); Value fat_49838 = ({ const Value t94861 = get(f3_49833, NM(507), SITE(61076)); truthy(t94861) ? t94861 : Value(0.0); }); double W9_49839 = (truthy(get(f3_49833, NM(116), SITE(61078))) ? 0.92 : (truthy(get(f3_49833, NM(162), SITE(61077))) ? 0.94 : 1.04)); Value c2_49840 = ({ const Value t94862 = get(o_49832, NM(1223), SITE(61079)); truthy(t94862) ? t94862 : get(f3_49833, NM(1223), SITE(61080)); }); double lw_49841 = 0.0042; double sway2_49842 = ({ double t94864 = (truthy(get(o_49832, NM(780), SITE(61081))) ? 0.0 : 0.012); (t94864 * num(({ const Value t94863[] = {Value((num(t_49834) * 0.55))}; call(G.sin11_6556, undefined, t94863, uint32_t(1)); }))); });
(void)({ const Value t94865 = p_49827; ({ const Value t94866[] = {Value(a2_49829), b_49830, Value(function(w6767, "", 1, {f3_49833, c2_49840, d_49836, o_49832, Value(W9_49839), fat_49838, Value(lw_49841), Value(breath_49835), old3_49837, Value(sway2_49842)}, 2)), Value(0.0), Value((num(d_49836) * s2_49831)), Value(s2_49831)}; invoke(t94865, NM(664), SITE(61082), t94866, uint32_t(6)); }); });
return undefined;
}
// live 190199
Value w6788(const Call& c) { Globals& G = *now_; (void)c;   const double go4_49901 = num(c.fn->held_()[0]);  Value p_49905 = c[0]; Value t_49906 = c[1]; Value q2_49907 = c[2]; 
if ((go4_49901 > 1.0)) {
{
Value away3_49911 = ({ const Value t95011 = q2_49907; ({ const Value t95012[] = {TX(2743)}; invoke(t95011, NM(2516), SITE(61183), t95012, uint32_t(1)); }); }); double x_49912 = (4.6 + (less(away3_49911, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95013[] = {away3_49911, Value(0.0), Value(7.0)}; call(G.st5_6473, undefined, t95013, uint32_t(3)); })))));
if (less(away3_49911, Value(0.0), 0)) {
(void)({ const Value t95014[] = {p_49905, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49912), Value(1.0), listed({listed({Value(1.17), TX(2651), made(SHAPE(1200), {t_49906, TX(2385)})})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6599, undefined, t95014, uint32_t(6)); });
} else {
{
(void)({ const Value t95015[] = {p_49905, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49912), Value(1.0), made(SHAPE(1201), {Value((x_49912 * 3.0)), Value(1.0)})}; call(G.auto_6530, undefined, t95015, uint32_t(5)); });
(void)({ const Value t95016 = q2_49907; ({ const Value t95017[] = {p_49905, t_49906, TX(2651), Value(3.35), made(SHAPE(1194), {TX(4996), Value(1.0)})}; invoke(t95016, NM(2189), SITE(61184), t95017, uint32_t(5)); }); });
}
}
(void)({ const Value t95018[] = {p_49905, Value(x_49912), t_49906}; call(G.chalk_6607, undefined, t95018, uint32_t(3)); });
(void)({ const Value t95019 = q2_49907; ({ const Value t95020[] = {p_49905, t_49906, TX(3491), Value(1.0), made(SHAPE(1194), {TX(1381), Value(1.0)})}; invoke(t95019, NM(2189), SITE(61185), t95020, uint32_t(5)); }); });
(void)({ const Value t95021 = q2_49907; ({ const Value t95022[] = {p_49905, t_49906, TX(3050), Value(2.0), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t95021, NM(2189), SITE(61186), t95022, uint32_t(5)); }); });
if (equal(get(q2_49907, NM(1128), SITE(61187)), TX(5040))) {
(void)({ const Value t95023[] = {p_49905, t_49906, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6533, undefined, t95023, uint32_t(11)); });
}
return undefined;
}
}
double u_49908 = (truthy(go4_49901) ? Jmin(1.0, (Jmax(0.0, (num(t_49906) - 1.0)) / 2.6)) : 0.0); double a2_49909 = (3.6 + ((9.0 * u_49908) * u_49908)); double z_49910 = (truthy(({ const double t95024 = go4_49901; !truthy(t95024) ? Value(t95024) : Value(less(t_49906, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95025 = z_49910; !truthy(t95025) ? Value(t95025) : Value((u_49908 < 1.0)); }))) {
(void)({ const Value t95026[] = {p_49905, t_49906, Value((Jmin(a2_49909, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_49908))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6533, undefined, t95026, uint32_t(11)); });
}
if ((a2_49909 < 11.0)) {
{
(void)({ const Value t95027[] = {p_49905, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_49909), Value(1.0), (truthy(({ const double t95030 = go4_49901; truthy(t95030) ? Value(t95030) : ({ const Value t95028 = get(q2_49907, NM(501), SITE(61188)); ({ const Value t95029[] = {TX(3436)}; invoke(t95028, NM(84), SITE(61189), t95029, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2651), made(SHAPE(1202), {t_49906, TX(2385), Value(1.0)})})}) : Value(array())), made(SHAPE(1203), {Value((a2_49909 * 3.0)), Value(1.0), Value((truthy(go4_49901) ? (0.03 * num(({ const Value t95031[] = {t_49906, Value(0.9), Value(1.2)}; call(G.st5_6473, undefined, t95031, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6599, undefined, t95027, uint32_t(6)); });
if ((!truthy(go4_49901) || less(t_49906, Value(1.0), 0))) {
(void)({ const Value t95032[] = {p_49905, Value(a2_49909), t_49906}; call(G.chalk_6607, undefined, t95032, uint32_t(3)); });
}
if (truthy(({ const Value t95033 = get(q2_49907, NM(501), SITE(61190)); ({ const Value t95034[] = {TX(3436)}; invoke(t95033, NM(84), SITE(61191), t95034, uint32_t(1)); }); }))) {
{
(void)({ const Value t95035[] = {p_49905, t_49906, Value((a2_49909 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6533, undefined, t95035, uint32_t(11)); });
(void)({ const Value t95036 = p_49905; ({ const Value t95037[] = {Value((a2_49909 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95036, NM(524), SITE(61192), t95037, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95038 = go4_49901; !truthy(t95038) ? Value(t95038) : Value((u_49908 >= 1.0)); }))) {
(void)({ const Value t95039 = p_49905; ({ const Value t95040[] = {Value(7.1), Value(0.72), Value(0.02), TX(5041), Value(0.0)}; invoke(t95039, NM(171), SITE(61193), t95040, uint32_t(5)); }); });
}
(void)({ const Value t95041 = q2_49907; ({ const Value t95042[] = {p_49905, t_49906, TX(3050), Value(1.35), made(SHAPE(1194), {(truthy(go4_49901) ? TX(1396) : TX(1375)), Value(1.0)})}; invoke(t95041, NM(2189), SITE(61194), t95042, uint32_t(5)); }); });
(void)({ const Value t95043 = q2_49907; ({ const Value t95044[] = {p_49905, t_49906, TX(3491), Value((truthy(go4_49901) ? 2.1 : 0.6)), made(SHAPE(1194), {(truthy(go4_49901) ? TX(1381) : TX(499)), Value(1.0)})}; invoke(t95043, NM(2189), SITE(61195), t95044, uint32_t(5)); }); });
if ((!truthy(go4_49901) && !truthy(({ const Value t95045 = get(q2_49907, NM(501), SITE(61196)); ({ const Value t95046[] = {TX(3436)}; invoke(t95045, NM(84), SITE(61197), t95046, uint32_t(1)); }); })))) {
(void)({ const Value t95047 = q2_49907; ({ const Value t95048[] = {p_49905, t_49906, TX(2651), Value(6.3), made(SHAPE(1204), {Value((-1.0)), TX(499), Value(1.0)})}; invoke(t95047, NM(2189), SITE(61198), t95048, uint32_t(5)); }); });
}
return undefined;
}
// function 193185
Value w6804(const Call& c) { (void)c;   const Value list5_49948 = c.fn->held_()[0];  Value f3_49953 = c[0]; 
return ({ const Value t95124 = list5_49948; ({ const Value t95125[] = {f3_49953}; invoke(t95124, NM(208), SITE(61257), t95125, uint32_t(1)); }); });
}
// function 195500
Value w6858(const Call& c) { Globals& G = *now_; (void)c;     const Value t95982 = listOf(c[0]); Value v_50141 = element(t95982, 0.0); Value n3_50142 = element(t95982, 1.0); 
return glue({TX(5152), v_50141, TX(5153), (equal(v_50141, (truthy(call(G.dragging_7095, undefined, nullptr, uint32_t(0))) ? TX(5138) : TX(3354))) ? TX(2612) : TX(2)), TX(2979), Value(equal(v_50141, (truthy(call(G.dragging_7095, undefined, nullptr, uint32_t(0))) ? TX(5138) : TX(3354)))), TX(5095), n3_50142, TX(5147)});
}
// function 196137
Value w6875(const Call& c) { (void)c;   const Value course2_50166 = c.fn->held_()[0];  Value q2_50173 = c[0]; 
return Value(equal(get(q2_50173, NM(80), SITE(62502)), course2_50166));
}
// hud 196955
Value f6898(Value t_50258) { Globals& G = *now_; 
bool st6_50259 = equal(get(G.S43_6759, NM(1221), SITE(62939)), TX(52)); Value ph_50260 = get(t_50258, NM(1912), SITE(62940)); Value tn_50261 = get(get(G.S43_6759, NM(1137), SITE(62941)), NM(2345), SITE(62942)); bool asleep_50262 = (!less(get(t_50258, NM(2531), SITE(62943)), Value(0.0), 1) && !(std::fabs(num(get(t_50258, NM(1991), SITE(62944)))) > 4.0)); Value waits_50263 = ({ const bool t96650 = (asleep_50262 && !truthy(({ const Value t96643 = get(G.body2_6733, NM(18), SITE(62945)); ({ const Value t96644[] = {TX(5057)}; invoke(t96643, NM(2081), SITE(62946), t96644, uint32_t(1)); }); }))); !t96650 ? Value(t96650) : ({ const Value t96649 = ({ const Value t96645 = get(G.body2_6733, NM(18), SITE(62947)); ({ const Value t96646[] = {TX(1949)}; invoke(t96645, NM(2081), SITE(62948), t96646, uint32_t(1)); }); }); truthy(t96649) ? t96649 : ({ const Value t96647 = get(G.body2_6733, NM(18), SITE(62949)); ({ const Value t96648[] = {TX(2594)}; invoke(t96647, NM(2081), SITE(62950), t96648, uint32_t(1)); }); }); }); }); Value moving_50264 = (truthy(waits_50263) ? Value(false) : (st6_50259 ? ({ const bool t96661 = ((less(ph_50260, Value(1.0), 3) && less(ph_50260, Value(3.0), 2)) && !truthy(get(get(G.S43_6759, NM(617), SITE(62951)), NM(610), SITE(62952)))); t96661 ? Value(t96661) : ({ const Value t96660 = ({ const Value t96657 = ({ const bool t96653 = (!truthy(ph_50260) && !truthy(G.sheet9_6983)); !t96653 ? Value(t96653) : ({ const Value t96651 = get(G.body2_6733, NM(18), SITE(62953)); ({ const Value t96652[] = {TX(5057)}; invoke(t96651, NM(2081), SITE(62954), t96652, uint32_t(1)); }); }); }); !truthy(t96657) ? t96657 : Value(!truthy(({ Value t96655; t96655 = ({ const Value t96656 = get(G.S43_6759, NM(680), SITE(62955)); if (t96656.none()) goto L96654; get(t96656, NM(2614), SITE(62956)); }); L96654: t96655; }))); }); !truthy(t96660) ? t96660 : Value((({ Value t96659 = ({ const Value t96658 = global(NM(218), SITE(62957)); invoke(t96658, NM(219), SITE(62958), nullptr, uint32_t(0)); }); (num(t96659) - num(G.woke_6942)); }) > 5000.0)); }); }) : Value(((less(get(t_50258, NM(1991), SITE(62959)), Value(4.0), 1) || less(get(G.S43_6759, NM(2026), SITE(62960)), Value(0.1), 1)) || (((equal(get(G.S43_6759, NM(603), SITE(62961)), TX(3061)) && !truthy(G.sheet9_6983)) && (({ Value t96663 = ({ const Value t96662 = global(NM(218), SITE(62962)); invoke(t96662, NM(219), SITE(62963), nullptr, uint32_t(0)); }); (num(t96663) - num(G.woke_6942)); }) > 5000.0)) && !truthy(({ Value t96665; t96665 = ({ const Value t96666 = get(G.S43_6759, NM(680), SITE(62964)); if (t96666.none()) goto L96664; get(t96666, NM(2309), SITE(62965)); }); L96664: t96665; })))))));
(void)({ const Value t96667 = get(G.body2_6733, NM(18), SITE(62966)); ({ const Value t96668[] = {TX(5194), ({ const bool t96669 = !truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0))); !t96669 ? Value(t96669) : moving_50264; })}; invoke(t96667, NM(19), SITE(62967), t96668, uint32_t(2)); }); });
(void)({ const Value t96670 = get(G.body2_6733, NM(18), SITE(62968)); ({ const Value t96671[] = {TX(5251), ({ const bool t96672 = !!truthy(G.sheet9_6983); !t96672 ? Value(t96672) : get(G.pad2_7148, NM(220), SITE(62969)); })}; invoke(t96670, NM(19), SITE(62970), t96671, uint32_t(2)); }); });
if (truthy(({ const Value t96678 = ({ const Value t96675 = ({ const Value t96674 = ({ const Value t96673 = get(G.pad2_7148, NM(220), SITE(62971)); !truthy(t96673) ? t96673 : Value(less(get(t_50258, NM(1991), SITE(62972)), Value(15.0), 1)); }); !truthy(t96674) ? t96674 : Value(!less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t96675) ? t96675 : Value(!truthy(get(G.tour_7077, NM(2528), SITE(62973)))); }); !truthy(t96678) ? t96678 : Value(less(({ const Value t96676 = G.store4_5144; ({ const Value t96677[] = {TX(5252), Value(0.0)}; invoke(t96676, NM(75), SITE(62974), t96677, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t96679[] = {TX(5253), TX(5253), TX(5253)}; call(G.nudge_6892, undefined, t96679, uint32_t(3)); });
}
(void)({ const Value t96680 = get(G.body2_6733, NM(18), SITE(62975)); ({ const Value t96681[] = {TX(2002), Value(less(get(t_50258, NM(1991), SITE(62976)), Value(4.0), 1))}; invoke(t96680, NM(19), SITE(62977), t96681, uint32_t(2)); }); });
(void)({ const Value t96682 = get(G.body2_6733, NM(18), SITE(62978)); ({ const Value t96683[] = {TX(5254), Value(asleep_50262)}; invoke(t96682, NM(19), SITE(62979), t96683, uint32_t(2)); }); });
(void)f6847();
(void)f6848();
(void)f6849();
(void)({ const Value t96684 = get(G.body2_6733, NM(18), SITE(62980)); ({ const Value t96685[] = {TX(5255), Value((equal(get(get(G.S43_6759, NM(2536), SITE(62981)), NM(2537), SITE(62982)), Value(0.0)) || ({ double t96690 = ({ Value t96686 = get(t_50258, NM(2000), SITE(62983)); Value t96687 = get(t_50258, NM(2007), SITE(62984)); Jmin(Jmin(num(t96686), num(t96687)), num(get(t_50258, NM(1844), SITE(62985)))); }); (t96690 > (truthy(({ const Value t96688 = get(G.body2_6733, NM(18), SITE(62986)); ({ const Value t96689[] = {TX(5255)}; invoke(t96688, NM(2081), SITE(62987), t96689, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t96684, NM(19), SITE(62988), t96685, uint32_t(2)); }); });
(void)({ const Value t96691[] = {t_50258}; call(G.bottled_7173, undefined, t96691, uint32_t(1)); });
if ((!G.drove_7039 && less(get(t_50258, NM(1991), SITE(62989)), Value(20.0), 1))) {
{
(void)(G.drove_7039 = true);
Value k_50275 = ({ const Value t96692 = G.store4_5144; ({ const Value t96693[] = {TX(5256), Value(0.0)}; invoke(t96692, NM(75), SITE(62990), t96693, uint32_t(2)); }); });
if (less(k_50275, Value(G.LEARN_7037), 0)) {
(void)({ const Value t96694 = G.store4_5144; ({ const Value t96695[] = {TX(5256), add(k_50275, Value(1.0))}; invoke(t96694, NM(76), SITE(62991), t96695, uint32_t(2)); }); });
}
}
}
Value tips_50265 = get(get(G.S43_6759, NM(2536), SITE(62992)), NM(63), SITE(62993)); Value light5_50266 = get(get(G.S43_6759, NM(2536), SITE(62994)), NM(189), SITE(62995));
if (truthy(({ const Value t96696 = G.cranking_6919; !truthy(t96696) ? t96696 : Value(less(get(t_50258, NM(2531), SITE(62996)), Value(0.0), 1)); }))) {
(void)({ const Value t96697[] = {Value(false)}; call(G.crank7_6920, undefined, t96697, uint32_t(1)); });
}
if (((((((((st6_50259 && equal(ph_50260, Value(0.0))) && less(get(t_50258, NM(2531), SITE(62997)), Value(0.0), 1)) && !equal(get(t_50258, NM(38), SITE(62998)), Value(1.0))) && less(get(t_50258, NM(38), SITE(62999)), Value(0.0), 3)) && !truthy(get(t_50258, NM(2595), SITE(63000)))) && less(get(G.S43_6759, NM(392), SITE(63001)), Value(0.4), 1)) && !truthy(call(G.pro_6844, undefined, nullptr, uint32_t(0)))) && ({ Value t96700 = ({ const Value t96698 = global(NM(218), SITE(63002)); invoke(t96698, NM(219), SITE(63003), nullptr, uint32_t(0)); }); less(t96700, ({ const Value t96699 = get(G.S43_6759, NM(177), SITE(63004)); truthy(t96699) ? t96699 : Value(0.0); }), 1); }))) {
{
(void)({ Value t96703 = G.S43_6759; ({ const Value t96702 = add(({ const Value t96701 = global(NM(218), SITE(63005)); invoke(t96701, NM(219), SITE(63006), nullptr, uint32_t(0)); }), Value(600.0)); set(t96703, NM(177), t96702, SITE(63007)); t96702; }); });
(void)({ const Value t96704 = G.host4_6740; ({ const Value t96705[] = {TX(5198), made(SHAPE(119), {Value((less(get(t_50258, NM(38), SITE(63008)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t96704, NM(2527), SITE(63009), t96705, uint32_t(2)); }); });
}
}
bool dead2_50267 = less(get(t_50258, NM(2000), SITE(63010)), Value(0.0), 2); bool idle5_50268 = (!less(get(t_50258, NM(2531), SITE(63011)), Value(0.0), 1) && !dead2_50267);
(void)({ const Value t96706 = get(G.body2_6733, NM(18), SITE(63012)); ({ const Value t96707[] = {TX(5257), Value(dead2_50267)}; invoke(t96706, NM(19), SITE(63013), t96707, uint32_t(2)); }); });
(void)({ const Value t96708 = get(G.body2_6733, NM(18), SITE(63014)); ({ const Value t96709[] = {TX(5258), Value(!less(get(t_50258, NM(449), SITE(63015)), Value(0.0), 1))}; invoke(t96708, NM(19), SITE(63016), t96709, uint32_t(2)); }); });
(void)({ const Value t96710 = get(G.body2_6733, NM(18), SITE(63017)); ({ const Value t96711[] = {TX(117), Value(((!st6_50259 && less(get(t_50258, NM(2615), SITE(63018)), Value(30.0), 0)) && less(get(t_50258, NM(1991), SITE(63019)), Value(3.0), 0)))}; invoke(t96710, NM(19), SITE(63020), t96711, uint32_t(2)); }); });
(void)({ const Value t96713 = get(({ const Value t96712[] = {TX(5102)}; call(G.__6732, undefined, t96712, uint32_t(1)); }), NM(18), SITE(63021)); ({ const Value t96714[] = {TX(3559), Value((idle5_50268 && !truthy(G.cranking_6919)))}; invoke(t96713, NM(19), SITE(63022), t96714, uint32_t(2)); }); });
if (less(get(t_50258, NM(761), SITE(63023)), Value(0.0), 1)) {
{
double m3_50276 = Jround((Jmin(0.97, num(get(t_50258, NM(761), SITE(63024)))) * 100.0));
if (!equal(Value(m3_50276), get(G.S43_6759, NM(986), SITE(63025)))) {
{
(void)({ const double t96715 = m3_50276; set(G.S43_6759, NM(986), Value(t96715), SITE(63026)); t96715; });
(void)({ Value t96718 = get(({ const Value t96716[] = {TX(5259)}; call(G.__6732, undefined, t96716, uint32_t(1)); }), NM(22), SITE(63027)); ({ const Value t96717 = add(Value(m3_50276), TX(5111)); set(t96718, NM(2080), t96717, SITE(63028)); t96717; }); });
}
}
}
}
if (idle5_50268) {
{
(void)({ Value t96719 = G.slotA_7153; f6895(t96719, (less(get(t_50258, NM(449), SITE(63029)), Value(0.0), 1) ? TX(5260) : TX(5261))); });
(void)({ const bool t96720 = false; set(G.slotA_7153, NM(2600), Value(t96720), SITE(63030)); t96720; });
(void)({ const Value t96721 = get(G.slotA_7153, NM(18), SITE(63031)); ({ const Value t96722[] = {TX(5128), Value(!less(get(t_50258, NM(449), SITE(63032)), Value(0.0), 1))}; invoke(t96721, NM(19), SITE(63033), t96722, uint32_t(2)); }); });
}
} else {
if ((st6_50259 && equal(ph_50260, Value(0.0)))) {
{
(void)f6895(G.slotA_7153, TX(5262));
(void)({ Value t96724 = G.slotA_7153; ({ const bool t96723 = less(get(t_50258, NM(2000), SITE(63034)), Value(0.0), 2); set(t96724, NM(2600), Value(t96723), SITE(63035)); t96723; }); });
(void)({ const Value t96725 = get(G.slotA_7153, NM(18), SITE(63036)); ({ const Value t96726[] = {TX(5128), Value((!!truthy(tips_50265) && equal(({ const Value t96727[] = {t_50258}; call(G.warmth_6802, undefined, t96727, uint32_t(1)); }), Value(0.0))))}; invoke(t96725, NM(19), SITE(63037), t96726, uint32_t(2)); }); });
}
} else {
{
(void)f6895(G.slotA_7153, TX(5263));
(void)({ const bool t96728 = st6_50259; set(G.slotA_7153, NM(2600), Value(t96728), SITE(63038)); t96728; });
(void)({ const Value t96729 = get(G.slotA_7153, NM(18), SITE(63039)); ({ const Value t96730[] = {TX(5128)}; invoke(t96729, NM(2581), SITE(63040), t96730, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t96732 = (!idle5_50268 && !(st6_50259 && equal(ph_50260, Value(0.0)))); !t96732 ? Value(t96732) : ({ const Value t96731[] = {t_50258}; call(G.isHand_6914, undefined, t96731, uint32_t(1)); }); }))) {
{
(void)({ Value t96733 = G.slotA_7153; f6895(t96733, call(G.handName_6857, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t96734 = false; set(G.slotA_7153, NM(2600), Value(t96734), SITE(63041)); t96734; });
}
}
(void)({ Value t96736 = G.slotA_7153; ({ const bool t96735 = (((st6_50259 && less(ph_50260, Value(0.0), 1)) && !idle5_50268) || (!!truthy(get(get(G.S43_6759, NM(1137), SITE(63042)), NM(411), SITE(63043))) && less(get(t_50258, NM(1991), SITE(63044)), Value(4.0), 1))); set(t96736, NM(1158), Value(t96735), SITE(63045)); t96735; }); });
Value am_50269 = call(G.auto2_6934, undefined, nullptr, uint32_t(0)); Value bot_50270 = ({ const bool t96737 = less(get(tn_50261, NM(2288), SITE(63046)), Value(0.0), 1); !t96737 ? Value(t96737) : call(G.nosNow_6825, undefined, nullptr, uint32_t(0)); });
(void)({ Value t96743 = G.up5_7155; ({ const Value t96742 = ({ const Value t96741 = ({ const bool t96740 = !!truthy(get(get(G.S43_6759, NM(1137), SITE(63047)), NM(411), SITE(63048))); t96740 ? Value(t96740) : ({ const Value t96739 = ({ const Value t96738 = am_50269; !truthy(t96738) ? t96738 : Value(less(get(t_50258, NM(38), SITE(63049)), Value(0.0), 1)); }); !truthy(t96739) ? t96739 : Value(!truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0)))); }); }); truthy(t96741) ? t96741 : Value(((idle5_50268 && !truthy(G.cranking_6919)) && !truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0))))); }); set(t96743, NM(1158), t96742, SITE(63050)); t96742; }); });
bool ch2_50271 = (st6_50259 && less(get(get(get(G.S43_6759, NM(1137), SITE(63051)), NM(1556), SITE(63052)), NM(2616), SITE(63053)), Value(0.0), 1));
if (truthy(get(G.pad2_7148, NM(220), SITE(63054)))) {
{
(void)({ const Value t96744[] = {G.slotA_7153, (truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0))) ? ((st6_50259 && equal(ph_50260, Value(0.0))) ? TX(5225) : TX(3364)) : (idle5_50268 ? TX(4877) : ((st6_50259 && equal(ph_50260, Value(0.0))) ? TX(5225) : (st6_50259 ? TX(2) : TX(4877)))))}; call(G.hint2_7150, undefined, t96744, uint32_t(2)); });
(void)({ const Value t96745[] = {G.slotB_7154, (truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0))) ? TX(3001) : (idle5_50268 ? TX(4877) : (truthy(bot_50270) ? TX(5225) : ((ch2_50271 && less(ph_50260, Value(2.0), 3)) ? TX(3364) : TX(3001)))))}; call(G.hint2_7150, undefined, t96745, uint32_t(2)); });
}
}
if (idle5_50268) {
{
(void)({ Value t96746 = G.slotB_7154; f6895(t96746, (less(get(t_50258, NM(2617), SITE(63055)), Value(0.0), 1) ? TX(5264) : (truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0))) ? TX(5265) : TX(5266)))); });
(void)({ const bool t96747 = false; set(G.slotB_7154, NM(2600), Value(t96747), SITE(63056)); t96747; });
(void)({ const Value t96748 = get(G.slotB_7154, NM(18), SITE(63057)); ({ const Value t96749[] = {TX(149)}; invoke(t96748, NM(307), SITE(63058), t96749, uint32_t(1)); }); });
}
} else {
if (truthy(bot_50270)) {
{
(void)({ Value t96750 = G.slotB_7154; f6895(t96750, (less(get(t_50258, NM(908), SITE(63060)), Value(0.0), 1) ? (less(get(t_50258, NM(2288), SITE(63059)), Value(0.1), 1) ? TX(5267) : TX(5268)) : TX(5269))); });
(void)({ const bool t96751 = false; set(G.slotB_7154, NM(2600), Value(t96751), SITE(63061)); t96751; });
(void)({ const Value t96752 = get(G.slotB_7154, NM(18), SITE(63062)); ({ const Value t96753[] = {TX(149), Value(less(get(t_50258, NM(2288), SITE(63063)), Value(0.1), 1))}; invoke(t96752, NM(19), SITE(63064), t96753, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t96755 = G.slotB_7154; f6895(t96755, ((ch2_50271 && less(ph_50260, Value(2.0), 3)) ? (equal(get(t_50258, NM(1929), SITE(63066)), Value(1.0)) ? TX(5270) : (equal(get(t_50258, NM(1929), SITE(63065)), Value(2.0)) ? TX(5271) : TX(5272))) : ({ const Value t96754[] = {t_50258, am_50269}; call(G.lower_7162, undefined, t96754, uint32_t(2)); }))); });
(void)({ const Value t96756 = get(G.slotB_7154, NM(18), SITE(63067)); ({ const Value t96757[] = {TX(149), Value(((((!!truthy(tips_50265) && ch2_50271) && equal(ph_50260, Value(3.0))) && equal(get(t_50258, NM(1929), SITE(63068)), Value(0.0))) && ({ Value t96758 = get(t_50258, NM(1991), SITE(63069)); less(t96758, get(get(get(G.S43_6759, NM(1137), SITE(63070)), NM(1556), SITE(63071)), NM(2616), SITE(63072)), 0); })))}; invoke(t96756, NM(19), SITE(63073), t96757, uint32_t(2)); }); });
(void)({ Value t96764 = G.slotB_7154; ({ const Value t96763 = ({ const Value t96762 = ({ const bool t96760 = ((ch2_50271 && less(ph_50260, Value(2.0), 3)) && less(get(t_50258, NM(1929), SITE(63074)), Value(0.0), 1)); t96760 ? Value(t96760) : ({ const Value t96759 = am_50269; !truthy(t96759) ? t96759 : Value(less(get(t_50258, NM(38), SITE(63075)), Value(0.0), 0)); }); }); truthy(t96762) ? t96762 : ({ const Value t96761[] = {t_50258}; call(G.noBack_6928, undefined, t96761, uint32_t(1)); }); }); set(t96764, NM(2600), t96763, SITE(63076)); t96763; }); });
}
}
}
if (truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0)))) {
{
Value k_50277 = ({ const Value t96765[] = {TX(5221)}; call(G.__6732, undefined, t96765, uint32_t(1)); }); bool pw_50278 = less(get(t_50258, NM(449), SITE(63077)), Value(0.0), 1);
(void)f6895(k_50277, (((dead2_50267 && !truthy(get(G.S43_6759, NM(680), SITE(63082)))) && !truthy(get(G.tour_7077, NM(2528), SITE(63083)))) ? ((st6_50259 && less(get(get(G.S43_6759, NM(2536), SITE(63078)), NM(2537), SITE(63079)), Value(2.0), 0)) ? TX(5273) : TX(5274)) : (less(get(t_50258, NM(2617), SITE(63081)), Value(0.0), 1) ? TX(5264) : ((!pw_50278 && !truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0)))) ? TX(5275) : (less(get(t_50258, NM(2531), SITE(63080)), Value(0.0), 1) ? TX(5263) : (truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0))) ? TX(5265) : TX(5266)))))));
(void)({ const Value t96766 = get(k_50277, NM(18), SITE(63084)); ({ const Value t96767[] = {TX(5128), Value((!pw_50278 || !less(get(t_50258, NM(2531), SITE(63085)), Value(0.0), 1)))}; invoke(t96766, NM(19), SITE(63086), t96767, uint32_t(2)); }); });
(void)({ const Value t96768 = get(k_50277, NM(18), SITE(63087)); ({ const Value t96769[] = {TX(149), Value(less(get(t_50258, NM(2617), SITE(63088)), Value(0.0), 1))}; invoke(t96768, NM(19), SITE(63089), t96769, uint32_t(2)); }); });
bool burn2_50279 = ((st6_50259 && equal(ph_50260, Value(0.0))) && !truthy(call(G.weak_6917, undefined, nullptr, uint32_t(0))));
(void)({ Value t96771 = G.slotA_7153; ({ const bool t96770 = (!burn2_50279 && !((ch2_50271 && less(ph_50260, Value(2.0), 3)) && less(ph_50260, Value(4.0), 0))); set(t96771, NM(1158), Value(t96770), SITE(63090)); t96770; }); });
if (burn2_50279) {
{
(void)f6895(G.slotA_7153, TX(5262));
(void)({ Value t96773 = G.slotA_7153; ({ const bool t96772 = less(get(t_50258, NM(2000), SITE(63091)), Value(0.0), 2); set(t96773, NM(2600), Value(t96772), SITE(63092)); t96772; }); });
(void)({ const Value t96774 = get(G.slotA_7153, NM(18), SITE(63093)); ({ const Value t96775[] = {TX(5128), Value((!!truthy(tips_50265) && less(({ const Value t96776[] = {t_50258}; call(G.warmth_6802, undefined, t96776, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t96774, NM(19), SITE(63094), t96775, uint32_t(2)); }); });
(void)({ const Value t96777 = get(G.slotA_7153, NM(18), SITE(63095)); ({ const Value t96778[] = {TX(2612), Value(less(get(t_50258, NM(573), SITE(63096)), Value(0.2), 1))}; invoke(t96777, NM(19), SITE(63097), t96778, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7153, NM(1158), SITE(63098)))) {
{
(void)({ Value t96779 = G.slotA_7153; f6895(t96779, (equal(get(t_50258, NM(1929), SITE(63100)), Value(1.0)) ? TX(5270) : (equal(get(t_50258, NM(1929), SITE(63099)), Value(2.0)) ? TX(5271) : TX(5272)))); });
(void)({ Value t96781 = G.slotA_7153; ({ const bool t96780 = less(get(t_50258, NM(1929), SITE(63101)), Value(0.0), 1); set(t96781, NM(2600), Value(t96780), SITE(63102)); t96780; }); });
(void)({ const Value t96782 = get(G.slotA_7153, NM(18), SITE(63103)); ({ const Value t96783[] = {TX(5128), Value((((!!truthy(tips_50265) && equal(ph_50260, Value(3.0))) && equal(get(t_50258, NM(1929), SITE(63104)), Value(0.0))) && ({ Value t96784 = get(t_50258, NM(1991), SITE(63105)); less(t96784, get(get(get(G.S43_6759, NM(1137), SITE(63106)), NM(1556), SITE(63107)), NM(2616), SITE(63108)), 0); })))}; invoke(t96782, NM(19), SITE(63109), t96783, uint32_t(2)); }); });
}
}
}
(void)({ Value t96787 = ({ const Value t96785[] = {TX(5220)}; call(G.__6732, undefined, t96785, uint32_t(1)); }); ({ const bool t96786 = (!truthy(get(G.slotA_7153, NM(1158), SITE(63110))) || !!truthy(get(get(G.S43_6759, NM(1137), SITE(63111)), NM(411), SITE(63112)))); set(t96787, NM(1158), Value(t96786), SITE(63113)); t96786; }); });
(void)({ Value t96789 = G.slotB_7154; ({ const bool t96788 = !!truthy(get(get(G.S43_6759, NM(1137), SITE(63114)), NM(411), SITE(63115))); set(t96789, NM(1158), Value(t96788), SITE(63116)); t96788; }); });
(void)({ Value t96791 = G.slotB_7154; f6895(t96791, ({ const Value t96790[] = {t_50258, am_50269}; call(G.lower_7162, undefined, t96790, uint32_t(2)); })); });
(void)({ Value t96796 = G.slotB_7154; ({ const Value t96795 = ({ const Value t96794 = ({ const Value t96792 = am_50269; !truthy(t96792) ? t96792 : Value(less(get(t_50258, NM(38), SITE(63117)), Value(0.0), 0)); }); truthy(t96794) ? t96794 : ({ const Value t96793[] = {t_50258}; call(G.noBack_6928, undefined, t96793, uint32_t(1)); }); }); set(t96796, NM(2600), t96795, SITE(63118)); t96795; }); });
(void)({ const Value t96797 = get(G.slotB_7154, NM(18), SITE(63119)); ({ const Value t96798[] = {TX(149)}; invoke(t96797, NM(2581), SITE(63120), t96798, uint32_t(1)); }); });
(void)({ const Value t96800 = get(({ const Value t96799[] = {TX(5102)}; call(G.__6732, undefined, t96799, uint32_t(1)); }), NM(18), SITE(63121)); ({ const Value t96801[] = {TX(3559)}; invoke(t96800, NM(2581), SITE(63122), t96801, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t96803 = true; set(({ const Value t96802[] = {TX(5220)}; call(G.__6732, undefined, t96802, uint32_t(1)); }), NM(1158), Value(t96803), SITE(63123)); t96803; });
(void)({ const bool t96804 = false; set(G.slotB_7154, NM(1158), Value(t96804), SITE(63124)); t96804; });
}
}
(void)({ Value t96807 = G.up5_7155; ({ const Value t96806 = ({ const Value t96805 = am_50269; !truthy(t96805) ? t96805 : Value(less(get(t_50258, NM(38), SITE(63125)), Value(0.0), 1)); }); set(t96807, NM(2600), t96806, SITE(63126)); t96806; }); });
(void)({ const Value t96808 = get(G.up5_7155, NM(18), SITE(63127)); ({ const Value t96809[] = {TX(5276), ({ const Value t96810 = am_50269; !truthy(t96810) ? t96810 : Value(less(get(t_50258, NM(38), SITE(63128)), Value(0.0), 1)); })}; invoke(t96808, NM(19), SITE(63129), t96809, uint32_t(2)); }); });
(void)({ Value t96813 = ({ const Value t96811[] = {TX(5221)}; call(G.__6732, undefined, t96811, uint32_t(1)); }); ({ const bool t96812 = !truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0))); set(t96813, NM(1158), Value(t96812), SITE(63130)); t96812; }); });
{
Value l_50280 = ({ const Value t96814[] = {TX(5277)}; call(G.__6732, undefined, t96814, uint32_t(1)); });
(void)({ const bool t96815 = ((!equal(get(G.S43_6759, NM(1221), SITE(63131)), TX(3061)) || !!truthy(get(G.S43_6759, NM(680), SITE(63132)))) || less(get(t_50258, NM(1991), SITE(63133)), Value(15.0), 1)); set(l_50280, NM(1158), Value(t96815), SITE(63134)); t96815; });
if (({ Value t96817 = get(get(l_50280, NM(105), SITE(63135)), NM(103), SITE(63136)); !equal(t96817, ({ Value t96816 = G.LANDS6_5541; element(t96816, get(get(G.tour_7077, NM(76), SITE(63137)), NM(104), SITE(63138))); })); })) {
{
(void)({ Value t96820 = get(l_50280, NM(105), SITE(63141)); ({ const Value t96819 = ({ Value t96818 = G.LANDS6_5541; element(t96818, get(get(G.tour_7077, NM(76), SITE(63139)), NM(104), SITE(63140))); }); set(t96820, NM(103), t96819, SITE(63142)); t96819; }); });
(void)({ Value t96824 = get(l_50280, NM(2618), SITE(63146)); ({ const Value t96823 = ({ const Value t96821 = get(get(l_50280, NM(105), SITE(63143)), NM(103), SITE(63144)); ({ const Value t96822[] = {TX(5278), TX(2)}; invoke(t96821, NM(1654), SITE(63145), t96822, uint32_t(2)); }); }); set(t96824, NM(109), t96823, SITE(63147)); t96823; }); });
}
}
}
(void)({ Value t96827 = ({ const Value t96825[] = {TX(5222)}; call(G.__6732, undefined, t96825, uint32_t(1)); }); ({ const bool t96826 = !!truthy(get(get(G.S43_6759, NM(1137), SITE(63148)), NM(411), SITE(63149))); set(t96827, NM(1158), Value(t96826), SITE(63150)); t96826; }); });
(void)({ Value t96829 = ({ const Value t96828[] = {TX(5220)}; call(G.__6732, undefined, t96828, uint32_t(1)); }); f6895(t96829, call(G.handName_6857, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t96831 = get(({ const Value t96830[] = {TX(5220)}; call(G.__6732, undefined, t96830, uint32_t(1)); }), NM(18), SITE(63151)); ({ const Value t96832[] = {TX(2612), G.handOn_6858}; invoke(t96831, NM(19), SITE(63152), t96832, uint32_t(2)); }); });
(void)({ const Value t96833 = get(G.slotA_7153, NM(18), SITE(63153)); ({ const Value t96834[] = {TX(2612), ({ const Value t96839 = ({ const Value t96838 = ({ const Value t96837 = ({ const bool t96835 = !truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0))); !t96835 ? Value(t96835) : G.handOn_6858; }); !truthy(t96837) ? t96837 : ({ const Value t96836[] = {t_50258}; call(G.isHand_6914, undefined, t96836, uint32_t(1)); }); }); !truthy(t96838) ? t96838 : Value(!idle5_50268); }); !truthy(t96839) ? t96839 : Value(!(st6_50259 && equal(ph_50260, Value(0.0)))); })}; invoke(t96833, NM(19), SITE(63154), t96834, uint32_t(2)); }); });
if (({ Value t96843 = get(get(G.up5_7155, NM(105), SITE(63155)), NM(103), SITE(63156)); !equal(t96843, ({ Value t96842 = get(G.up5_7155, NM(105), SITE(63157)); ({ const Value t96841 = ({ const Value t96840[] = {t_50258, am_50269}; call(G.higher_7163, undefined, t96840, uint32_t(2)); }); set(t96842, NM(103), t96841, SITE(63158)); t96841; }); })); })) {
(void)({ Value t96845 = get(G.up5_7155, NM(2618), SITE(63161)); ({ const Value t96844 = get(get(G.up5_7155, NM(105), SITE(63159)), NM(103), SITE(63160)); set(t96845, NM(109), t96844, SITE(63162)); t96844; }); });
}
(void)({ const Value t96847 = get(({ const Value t96846[] = {TX(5224)}; call(G.__6732, undefined, t96846, uint32_t(1)); }), NM(18), SITE(63163)); ({ const Value t96848[] = {TX(2612), Value(less(get(t_50258, NM(573), SITE(63164)), Value(0.2), 1))}; invoke(t96847, NM(19), SITE(63165), t96848, uint32_t(2)); }); });
if (less(get(tn_50261, NM(2288), SITE(63166)), Value(0.0), 1)) {
{
Value g_50281 = ({ const Value t96849[] = {TX(5279)}; call(G.__6732, undefined, t96849, uint32_t(1)); }); Value s2_50282 = (truthy(({ const Value t96852 = ({ const Value t96851 = ({ const Value t96850 = call(G.live2_6856, undefined, nullptr, uint32_t(0)); !truthy(t96850) ? t96850 : call(G.nosOn_6824, undefined, nullptr, uint32_t(0)); }); !truthy(t96851) ? t96851 : Value(less(get(G.S43_6759, NM(2026), SITE(63169)), Value(0.5), 1)); }); !truthy(t96852) ? t96852 : Value((st6_50259 || less(get(t_50258, NM(908), SITE(63170)), Value(0.0), 1))); })) ? (less(get(t_50258, NM(908), SITE(63168)), Value(0.0), 1) ? (less(get(t_50258, NM(2288), SITE(63167)), Value(0.1), 1) ? TX(5267) : TX(5268)) : TX(5269)) : TX(5280));
if (!equal(get(g_50281, NM(109), SITE(63171)), s2_50282)) {
(void)({ const Value t96853 = s2_50282; set(g_50281, NM(109), t96853, SITE(63172)); t96853; });
}
}
}
(void)({ const Value t96854 = get(G.up5_7155, NM(18), SITE(63173)); ({ const Value t96855[] = {TX(5281), Value((((!!truthy(light5_50266) && less(get(t_50258, NM(2619), SITE(63174)), Value(0.0), 1)) && ({ Value t96857 = get(t_50258, NM(0), SITE(63175)); less(t96857, Value(({ Value t96856 = get(t_50258, NM(2619), SITE(63176)); (num(t96856) - (num(get(t_50258, NM(2005), SITE(63177))) * 0.02)); })), 1); })) && !truthy(get(t_50258, NM(2595), SITE(63178)))))}; invoke(t96854, NM(19), SITE(63179), t96855, uint32_t(2)); }); });
if ((((!st6_50259 && !truthy(get(G.tour_7077, NM(2528), SITE(63180)))) && equal(get(get(G.S43_6759, NM(2536), SITE(63181)), NM(2537), SITE(63182)), Value(0.0))) && ((dead2_50267 || less(get(t_50258, NM(2007), SITE(63183)), Value(0.0), 2)) || less(get(t_50258, NM(2244), SITE(63184)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6759, NM(2620), SITE(63185)))) {
(void)({ Value t96859 = G.S43_6759; ({ const Value t96858 = get(t_50258, NM(174), SITE(63186)); set(t96859, NM(2620), t96858, SITE(63187)); t96858; }); });
} else {
if ((({ double t96861 = ({ Value t96860 = get(t_50258, NM(174), SITE(63188)); (num(t96860) - num(get(G.S43_6759, NM(2620), SITE(63189)))); }); (t96861 > (truthy(get(get(G.S43_6759, NM(233), SITE(63190)), NM(2572), SITE(63191))) ? 14.0 : 4.0)); }) || ({ Value t96862 = get(t_50258, NM(174), SITE(63192)); less(t96862, get(G.S43_6759, NM(2620), SITE(63193)), 0); }))) {
{
(void)({ const double t96863 = 0.0; set(G.S43_6759, NM(2620), Value(t96863), SITE(63194)); t96863; });
(void)f6818();
if (dead2_50267) {
(void)({ const Value t96864 = G.host4_6740; ({ const Value t96865[] = {TX(3501), made(SHAPE(1210), {Value(false)})}; invoke(t96864, NM(2527), SITE(63195), t96865, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t96866 = 0.0; set(G.S43_6759, NM(2620), Value(t96866), SITE(63196)); t96866; });
}
Value fixIt_50272 = (truthy(get(G.tour_7077, NM(2528), SITE(63201))) ? TX(2) : (equal(get(get(G.S43_6759, NM(2536), SITE(63199)), NM(2537), SITE(63200)), Value(0.0)) ? TX(5282) : ((equal(get(get(G.S43_6759, NM(2536), SITE(63197)), NM(2537), SITE(63198)), Value(1.0)) && st6_50259) ? TX(5283) : TX(5284))));
if (st6_50259) {
{
if (less(get(t_50258, NM(2000), SITE(63202)), Value(0.0), 2)) {
(void)({ const Value t96867[] = {add(TX(5285), fixIt_50272), TX(3029)}; call(G.say4_8449, undefined, t96867, uint32_t(2)); });
} else {
if (less(get(t_50258, NM(2007), SITE(63203)), Value(0.0), 2)) {
(void)({ const Value t96868[] = {add(TX(5286), fixIt_50272), TX(3029)}; call(G.say4_8449, undefined, t96868, uint32_t(2)); });
} else {
if (truthy(({ const Value t96869 = G.evening2_6994; ({ const Value t96870[] = {t_50258}; invoke(t96869, NM(1634), SITE(63204), t96870, uint32_t(1)); }); }))) {
(void)({ Arr* t96871 = array(1); spread(t96871, ({ const Value t96872 = G.evening2_6994; ({ const Value t96873[] = {t_50258}; invoke(t96872, NM(1634), SITE(63205), t96873, uint32_t(1)); }); })); const Value t96871r = call(G.say4_8449, undefined, t96871->a, uint32_t(t96871->n)); keep(t96871); t96871r; });
} else {
if (((equal(ph_50260, Value(0.0)) && ({ Value t96874 = get(t_50258, NM(2621), SITE(63206)); less(t96874, Value(G.ASTRAY_4547), 1); })) && less(get(t_50258, NM(1991), SITE(63207)), Value(1.0), 0))) {
{
(void)({ const Value t96875 = G.host4_6740; ({ const Value t96876[] = {TX(5099)}; invoke(t96875, NM(2527), SITE(63208), t96876, uint32_t(1)); }); });
(void)({ const Value t96877[] = {TX(5287), TX(2), Value(3000.0)}; call(G.say4_8449, undefined, t96877, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t96880 = ({ const bool t96878 = (((equal(ph_50260, Value(0.0)) && !idle5_50268) && !equal(get(t_50258, NM(38), SITE(63209)), Value(1.0))) && !truthy(get(t_50258, NM(2595), SITE(63210)))); !t96878 ? Value(t96878) : call(G.pro_6844, undefined, nullptr, uint32_t(0)); }); !truthy(t96880) ? t96880 : Value(!truthy(get(({ const Value t96879[] = {get(t_50258, NM(2621), SITE(63211))}; call(G.beams2_4548, undefined, t96879, uint32_t(1)); }), NM(159), SITE(63212)))); }))) {
(void)({ const Value t96881[] = {glue({TX(5288), (truthy(get(({ const Value t96882[] = {get(t_50258, NM(2621), SITE(63213))}; call(G.beams2_4548, undefined, t96882, uint32_t(1)); }), NM(1613), SITE(63214))) ? TX(2) : TX(5289))}), TX(2)}; call(G.say4_8449, undefined, t96881, uint32_t(2)); });
} else {
if ((equal(ph_50260, Value(0.0)) && idle5_50268)) {
(void)({ const Value t96883[] = {({ const Value t96884[] = {t_50258}; call(G.wake5_7170, undefined, t96884, uint32_t(1)); }), (less(get(t_50258, NM(2617), SITE(63215)), Value(0.0), 1) ? TX(3060) : TX(2))}; call(G.say4_8449, undefined, t96883, uint32_t(2)); });
} else {
if ((idle5_50268 && less(ph_50260, Value(4.0), 0))) {
(void)({ const Value t96885[] = {(less(get(t_50258, NM(2584), SITE(63216)), Value(0.0), 2) ? TX(5290) : TX(5291)), TX(3029)}; call(G.say4_8449, undefined, t96885, uint32_t(2)); });
} else {
if ((((((equal(ph_50260, Value(0.0)) && equal(get(t_50258, NM(38), SITE(63217)), Value(0.0))) && !truthy(get(t_50258, NM(2595), SITE(63218)))) && less(get(t_50258, NM(573), SITE(63219)), Value(0.1), 0)) && (std::fabs(num(get(t_50258, NM(1991), SITE(63220)))) < 1.0)) && !truthy(get(({ const Value t96886[] = {get(t_50258, NM(2621), SITE(63221))}; call(G.beams2_4548, undefined, t96886, uint32_t(1)); }), NM(159), SITE(63222))))) {
(void)({ const Value t96887[] = {glue({TX(5292), (truthy(call(G.auto2_6934, undefined, nullptr, uint32_t(0))) ? TX(5293) : TX(5294)), (truthy(get(({ const Value t96888[] = {get(t_50258, NM(2621), SITE(63223))}; call(G.beams2_4548, undefined, t96888, uint32_t(1)); }), NM(1613), SITE(63224))) ? TX(2) : TX(5295))}), TX(2)}; call(G.say4_8449, undefined, t96887, uint32_t(2)); });
} else {
if (truthy(({ const bool t96890 = (equal(ph_50260, Value(0.0)) && less(get(t_50258, NM(573), SITE(63225)), Value(0.1), 0)); !t96890 ? Value(t96890) : ({ const Value t96889[] = {get(t_50258, NM(2621), SITE(63226)), get(get(G.S43_6759, NM(2536), SITE(63227)), NM(1574), SITE(63228))}; call(G.word3_4549, undefined, t96889, uint32_t(2)); }); }))) {
(void)({ Arr* t96891 = array(1); spread(t96891, ({ const Value t96892[] = {get(t_50258, NM(2621), SITE(63229)), get(get(G.S43_6759, NM(2536), SITE(63230)), NM(1574), SITE(63231)), get(G.S43_6759, NM(1904), SITE(63232)), Value(equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4549, undefined, t96892, uint32_t(4)); })); const Value t96891r = call(G.say4_8449, undefined, t96891->a, uint32_t(t96891->n)); keep(t96891); t96891r; });
} else {
if (!truthy(tips_50265)) {
(void)({ const Value t96893[] = {(equal(ph_50260, Value(0.0)) ? glue({TX(5296), ({ const Value t96894 = G.U_21; ({ const Value t96895[] = {TX(5297), get(t_50258, NM(2622), SITE(63233))}; invoke(t96894, NM(103), SITE(63234), t96895, uint32_t(2)); }); })}) : ((equal(ph_50260, Value(3.0)) && less(get(t_50258, NM(1191), SITE(63235)), Value(0.8), 0)) ? TX(5298) : TX(2))), (equal(ph_50260, Value(3.0)) ? TX(5299) : TX(2))}; call(G.say4_8449, undefined, t96893, uint32_t(2)); });
} else {
if (truthy(({ const Value t96901 = ({ const Value t96900 = ({ const bool t96899 = equal(ph_50260, Value(0.0)); !t96899 ? Value(t96899) : ({ Value t96897; t96897 = ({ const Value t96898 = get(G.venue_7078, NM(234), SITE(63236)); if (t96898.none()) goto L96896; get(t96898, NM(1132), SITE(63237)); }); L96896: t96897; }); }); !truthy(t96900) ? t96900 : Value(less(get(t_50258, NM(1911), SITE(63238)), Value((-1.0)), 1)); }); !truthy(t96901) ? t96901 : Value(less(get(t_50258, NM(1991), SITE(63239)), Value(1.0), 0)); }))) {
(void)({ const Value t96902[] = {TX(5300), TX(5299)}; call(G.say4_8449, undefined, t96902, uint32_t(2)); });
} else {
if (equal(ph_50260, Value(0.0))) {
{
Value w_50284 = ({ const Value t96903[] = {t_50258}; call(G.warmth_6802, undefined, t96903, uint32_t(1)); }); Value T6_50285 = glue({TX(5296), ({ const Value t96904 = G.U_21; ({ const Value t96905[] = {TX(5297), get(t_50258, NM(2622), SITE(63240))}; invoke(t96904, NM(103), SITE(63241), t96905, uint32_t(2)); }); })});
(void)({ const Value t96906[] = {(truthy(({ const bool t96910 = less(w_50284, Value(0.0), 0); !t96910 ? Value(t96910) : call(G.weak_6917, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50285, TX(5301)}) : (less(w_50284, Value(0.0), 0) ? glue({T6_50285, TX(5302), ({ const Value t96907 = G.U_21; ({ const Value t96908[] = {TX(5297), Value(std::ceil(num(({ const Value t96909 = get(t_50258, NM(2623), SITE(63242)); !t96909.none() ? t96909 : Value(78.0); }))))}; invoke(t96907, NM(103), SITE(63243), t96908, uint32_t(2)); }); }), TX(5303)}) : (less(w_50284, Value(0.0), 1) ? glue({T6_50285, TX(5304)}) : glue({T6_50285, TX(5305)})))), (truthy(w_50284) ? TX(2) : TX(3060))}; call(G.say4_8449, undefined, t96906, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t96913 = equal(ph_50260, Value(1.0)); !t96913 ? Value(t96913) : ({ const Value t96911 = G.runs4_7085; ({ const Value t96912[] = {t_50258}; invoke(t96911, NM(1634), SITE(63244), t96912, uint32_t(1)); }); }); }))) {
(void)({ const Value t96914[] = {({ const Value t96915 = G.runs4_7085; ({ const Value t96916[] = {t_50258}; invoke(t96915, NM(1634), SITE(63245), t96916, uint32_t(1)); }); }), TX(5299)}; call(G.say4_8449, undefined, t96914, uint32_t(2)); });
} else {
if ((equal(ph_50260, Value(1.0)) && less(get(t_50258, NM(97), SITE(63246)), Value(0.8), 1))) {
(void)({ const Value t96917[] = {((equal(get(t_50258, NM(38), SITE(63248)), Value(0.0)) && !truthy(get(t_50258, NM(2595), SITE(63249)))) ? TX(5306) : (less(get(G.S43_6759, NM(392), SITE(63247)), Value(0.05), 1) ? TX(5307) : TX(5308))), TX(5299)}; call(G.say4_8449, undefined, t96917, uint32_t(2)); });
} else {
if (equal(ph_50260, Value(1.0))) {
(void)({ const Value t96918[] = {(truthy(get(G.S43_6759, NM(1894), SITE(63250))) ? TX(5309) : TX(5310))}; call(G.say4_8449, undefined, t96918, uint32_t(1)); });
} else {
if (equal(ph_50260, Value(2.0))) {
(void)({ const Value t96919[] = {((equal(get(t_50258, NM(38), SITE(63251)), Value(0.0)) && !truthy(get(t_50258, NM(2595), SITE(63252)))) ? TX(5306) : TX(2))}; call(G.say4_8449, undefined, t96919, uint32_t(1)); });
} else {
if (equal(ph_50260, Value(3.0))) {
(void)({ const Value t96920[] = {((ch2_50271 && equal(get(t_50258, NM(1929), SITE(63266)), Value(0.0))) ? (({ Value t96923 = get(t_50258, NM(1991), SITE(63258)); less(t96923, get(get(get(G.S43_6759, NM(1137), SITE(63259)), NM(1556), SITE(63260)), NM(2616), SITE(63261)), 1); }) ? glue({TX(5311), ({ const Value t96921 = G.U_21; ({ const Value t96922[] = {get(get(get(G.S43_6759, NM(1137), SITE(63253)), NM(1556), SITE(63254)), NM(2616), SITE(63255))}; invoke(t96921, NM(296), SITE(63256), t96922, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63257)), TX(5312)}) : TX(5313)) : (less(get(t_50258, NM(2244), SITE(63265)), Value(0.0), 1) ? TX(5314) : ((less(get(t_50258, NM(1184), SITE(63263)), Value(0.4), 1) && !truthy(get(t_50258, NM(1799), SITE(63264)))) ? TX(5315) : (less(get(t_50258, NM(1191), SITE(63262)), Value(0.8), 0) ? TX(5298) : TX(2))))), ((less(get(t_50258, NM(1184), SITE(63267)), Value(0.4), 1) || less(get(t_50258, NM(1191), SITE(63268)), Value(0.8), 0)) ? TX(5299) : TX(2))}; call(G.say4_8449, undefined, t96920, uint32_t(2)); });
} else {
if (less(ph_50260, Value(4.0), 3)) {
(void)({ const Value t96924[] = {TX(2)}; call(G.say4_8449, undefined, t96924, uint32_t(1)); });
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
}
}
}
}
if ((equal(ph_50260, Value(0.0)) && !idle5_50268)) {
(void)({ const Value t96925 = G.pa_6741; ({ const Value t96926[] = {TX(499), TX(5316), TX(3334), (less(get(t_50258, NM(2532), SITE(63269)), Value(45.0), 0) ? TX(5317) : TX(5318))}; invoke(t96925, NM(2024), SITE(63270), t96926, uint32_t(4)); }); });
}
if ((((equal(ph_50260, Value(2.0)) && !truthy(get(get(G.S43_6759, NM(2235), SITE(63271)), NM(442), SITE(63272)))) && less(get(t_50258, NM(1911), SITE(63273)), Value(1.0), 1)) && less(get(t_50258, NM(1911), SITE(63274)), Value(25.0), 0))) {
{
if (less(get(t_50258, NM(2206), SITE(63275)), Value(0.6), 1)) {
{
(void)({ const double t96927 = 1.0; set(get(G.S43_6759, NM(2235), SITE(63276)), NM(442), Value(t96927), SITE(63277)); t96927; });
(void)({ const Value t96928 = G.pa_6741; ({ const Value t96929[] = {Value(0.0), TX(5319)}; invoke(t96928, NM(1173), SITE(63278), t96929, uint32_t(2)); }); });
}
} else {
if ((({ Value t96930 = get(t_50258, NM(0), SITE(63279)); less(t96930, Value((num(get(get(G.S43_6759, NM(1137), SITE(63280)), NM(2024), SITE(63281))) * 1.25)), 0); }) && less(get(t_50258, NM(803), SITE(63282)), Value(0.5), 1))) {
{
(void)({ const double t96931 = 1.0; set(get(G.S43_6759, NM(2235), SITE(63283)), NM(442), Value(t96931), SITE(63284)); t96931; });
(void)({ const Value t96932 = G.pa_6741; ({ const Value t96933[] = {Value(0.0), TX(5320)}; invoke(t96932, NM(1173), SITE(63285), t96933, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50260, Value(0.0)) && !idle5_50268) && !truthy(get(get(G.S43_6759, NM(2235), SITE(63286)), NM(710), SITE(63287)))) && ({ Value t96934 = get(t_50258, NM(2584), SITE(63288)); less(t96934, call(G.lasts2_6769, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t96935 = 1.0; set(get(G.S43_6759, NM(2235), SITE(63289)), NM(710), Value(t96935), SITE(63290)); t96935; });
(void)({ const Value t96936[] = {glue({TX(5321), ({ const Value t96937 = G.U_21; ({ const Value t96938[] = {TX(5322), get(t_50258, NM(2584), SITE(63291)), Value(1.0)}; invoke(t96937, NM(103), SITE(63292), t96938, uint32_t(3)); }); })}), TX(5299), Value(4000.0)}; call(G.say4_8449, undefined, t96936, uint32_t(3)); });
}
}
if ((((((equal(ph_50260, Value(0.0)) && !idle5_50268) && !truthy(get(get(G.S43_6759, NM(2235), SITE(63293)), NM(1613), SITE(63294)))) && less(get(G.S43_6759, NM(392), SITE(63295)), Value(0.3), 1)) && less(get(t_50258, NM(1911), SITE(63296)), Value((-3.0)), 1)) && less(get(t_50258, NM(1991), SITE(63297)), Value(0.3), 1))) {
{
(void)({ const double t96939 = 1.0; set(get(G.S43_6759, NM(2235), SITE(63298)), NM(1613), Value(t96939), SITE(63299)); t96939; });
(void)({ const Value t96940 = G.pa_6741; ({ const Value t96941[] = {Value(0.0), TX(5323)}; invoke(t96940, NM(1173), SITE(63300), t96941, uint32_t(2)); }); });
}
}
(void)({ const Value t96942[] = {t_50258}; call(G.rein_6815, undefined, t96942, uint32_t(1)); });
(void)({ const Value t96943[] = {t_50258}; call(G.reach8_6927, undefined, t96943, uint32_t(1)); });
if (less(ph_50260, Value(1.0), 3)) {
(void)f6896(t_50258);
} else {
{
(void)({ Value t96946 = get(G.HUD_71, NM(617), SITE(63303)); ({ const Value t96945 = ({ const Value t96944 = TX(2); set(get(G.HUD_71, NM(617), SITE(63301)), NM(359), t96944, SITE(63302)); t96944; }); set(t96946, NM(502), t96945, SITE(63304)); t96945; }); });
(void)({ const Value t96947[] = {call(G.rivalData_6792, undefined, nullptr, uint32_t(0))}; call(G.beside7_7160, undefined, t96947, uint32_t(1)); });
}
}
bool over25_50283 = (((less(ph_50260, Value(1.0), 3) && less(ph_50260, Value(4.0), 0)) && less(get(t_50258, NM(1991), SITE(63305)), Value(1.0), 0)) && ((dead2_50267 || less(get(t_50258, NM(2007), SITE(63306)), Value(0.0), 2)) || less(get(t_50258, NM(2584), SITE(63307)), Value(0.0), 2)));
if (((equal(ph_50260, Value(3.0)) && !truthy(get(get(G.S43_6759, NM(2235), SITE(63308)), NM(2624), SITE(63309)))) && !truthy(get(get(G.S43_6759, NM(617), SITE(63310)), NM(610), SITE(63311))))) {
{
double left_50286 = ({ Value t96949 = ({ Value t96948 = get(get(get(G.S43_6759, NM(1137), SITE(63312)), NM(1556), SITE(63313)), NM(1852), SITE(63314)); add(t96948, get(get(get(G.S43_6759, NM(1137), SITE(63315)), NM(1556), SITE(63316)), NM(2023), SITE(63317))); }); (num(t96949) - num(get(t_50258, NM(1911), SITE(63318)))); }); double v_50287 = (num(get(t_50258, NM(1991), SITE(63319))) / 3.6);
if ((((((v_50287 * v_50287) / 2.0) / Jmax(1.0, left_50286)) > ((less(get(get(get(G.S43_6759, NM(1137), SITE(63320)), NM(1556), SITE(63321)), NM(2625), SITE(63322)), Value(1.0), 0) && !equal(get(t_50258, NM(1929), SITE(63323)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50258, NM(1991), SITE(63324)), Value(60.0), 1))) {
{
(void)({ const double t96950 = 1.0; set(get(G.S43_6759, NM(2235), SITE(63325)), NM(2624), Value(t96950), SITE(63326)); t96950; });
(void)({ const Value t96951 = G.pa_6741; ({ const Value t96952[] = {Value(0.0), TX(4393)}; invoke(t96951, NM(1173), SITE(63327), t96952, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96954 = ({ const bool t96953 = equal(ph_50260, Value(2.0)); !t96953 ? Value(t96953) : get(G.S43_6759, NM(2550), SITE(63328)); }); !truthy(t96954) ? t96954 : Value(!looseEqual(get(get(G.S43_6759, NM(617), SITE(63329)), NM(359), SITE(63330)), null)); }))) {
{
double q2_50288 = ({ Value t96955 = get(t_50258, NM(1911), SITE(63331)); (num(t96955) / num(get(get(get(G.S43_6759, NM(1137), SITE(63332)), NM(1556), SITE(63333)), NM(1852), SITE(63334)))); });
Value d0_50289 = get(get(G.S43_6759, NM(617), SITE(63335)), NM(359), SITE(63336)); double side8_50290 = ((std::fabs(num(d0_50289)) < 0.04) ? 0.0 : (less(d0_50289, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t96956 = side8_50290; !truthy(t96956) ? Value(t96956) : Value(less(get(t_50258, NM(1911), SITE(63337)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t96957 = get(get(G.S43_6759, NM(2235), SITE(63338)), NM(271), SITE(63339)); !truthy(t96957) ? t96957 : Value(!equal(get(get(G.S43_6759, NM(2235), SITE(63340)), NM(271), SITE(63341)), Value(side8_50290))); }))) {
(void)({ const Value t96958 = G.pa_6741; ({ const Value t96959[] = {Value(0.0), ((side8_50290 > 0.0) ? TX(5324) : TX(3304))}; invoke(t96958, NM(1173), SITE(63342), t96959, uint32_t(2)); }); });
}
(void)({ const double t96960 = side8_50290; set(get(G.S43_6759, NM(2235), SITE(63343)), NM(271), Value(t96960), SITE(63344)); t96960; });
}
}
if (((q2_50288 > 0.8) && !truthy(get(get(G.S43_6759, NM(2235), SITE(63345)), NM(34), SITE(63346))))) {
{
(void)({ const double t96961 = 1.0; set(get(G.S43_6759, NM(2235), SITE(63347)), NM(34), Value(t96961), SITE(63348)); t96961; });
(void)({ const Value t96962 = G.pa_6741; ({ const Value t96963[] = {Value(0.0), TX(5325)}; invoke(t96962, NM(1173), SITE(63349), t96963, uint32_t(2)); }); });
}
}
if (((q2_50288 > 0.5) && !truthy(get(get(G.S43_6759, NM(2235), SITE(63350)), NM(295), SITE(63351))))) {
{
(void)({ const double t96964 = 1.0; set(get(G.S43_6759, NM(2235), SITE(63352)), NM(295), Value(t96964), SITE(63353)); t96964; });
Value d_50291 = get(get(G.S43_6759, NM(617), SITE(63354)), NM(359), SITE(63355));
(void)({ const Value t96965 = G.pa_6741; ({ const Value t96966[] = {Value(0.0), ((std::fabs(num(d_50291)) < 0.08) ? TX(5326) : (less(d_50291, Value(0.0), 0) ? TX(2903) : TX(2906)))}; invoke(t96965, NM(1173), SITE(63356), t96966, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50260, Value(4.0), 3) || over25_50283) && !truthy(get(get(G.S43_6759, NM(617), SITE(63357)), NM(610), SITE(63358))))) {
{
(void)({ const Value t96968 = get(G.S43_6759, NM(617), SITE(63361)); Value t96967 = get(t96968, NM(1069), SITE(63359)); if (!truthy(t96967)) { t96967 = ({ const Value t96969 = global(NM(218), SITE(63362)); invoke(t96969, NM(219), SITE(63363), nullptr, uint32_t(0)); }); set(t96968, NM(1069), t96967, SITE(63360)); } t96967; });
double w_50292 = ({ Value t96971 = ({ const Value t96970 = global(NM(218), SITE(63364)); invoke(t96970, NM(219), SITE(63365), nullptr, uint32_t(0)); }); (num(t96971) - num(get(get(G.S43_6759, NM(617), SITE(63366)), NM(1069), SITE(63367)))); });
if ((w_50292 > (over25_50283 ? 3000.0 : 850.0))) {
(void)f6833(t_50258);
}
}
}
if (truthy(({ const Value t96976 = ({ const Value t96973 = get(get(G.S43_6759, NM(617), SITE(63368)), NM(610), SITE(63369)); !truthy(t96973) ? t96973 : Value(({ Value t96972 = get(get(G.S43_6759, NM(617), SITE(63370)), NM(1820), SITE(63371)); equal(t96972, ({ 0.0; undefined; })); })); }); !truthy(t96976) ? t96976 : Value((({ Value t96975 = ({ const Value t96974 = global(NM(218), SITE(63372)); invoke(t96974, NM(219), SITE(63373), nullptr, uint32_t(0)); }); (num(t96975) - num(get(get(G.S43_6759, NM(617), SITE(63374)), NM(1069), SITE(63375)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t96979 = !truthy(get(get(G.strip5_6751, NM(2201), SITE(63376)), NM(2626), SITE(63377))); t96979 ? Value(t96979) : ({ const Value t96977 = get(G.body2_6733, NM(18), SITE(63378)); ({ const Value t96978[] = {TX(2903)}; invoke(t96977, NM(2081), SITE(63379), t96978, uint32_t(1)); }); }); }))) {
(void)f6832(true, undefined);
} else {
if (truthy(({ const bool t96983 = (({ Value t96981 = ({ const Value t96980 = global(NM(218), SITE(63380)); invoke(t96980, NM(219), SITE(63381), nullptr, uint32_t(0)); }); (num(t96981) - num(get(get(G.S43_6759, NM(617), SITE(63382)), NM(1069), SITE(63383)))); }) > 3500.0); !t96983 ? Value(t96983) : get(({ const Value t96982[] = {TX(5065)}; call(G.__6732, undefined, t96982, uint32_t(1)); }), NM(1158), SITE(63384)); }))) {
(void)({ const bool t96985 = false; set(({ const Value t96984[] = {TX(5065)}; call(G.__6732, undefined, t96984, uint32_t(1)); }), NM(1158), Value(t96985), SITE(63385)); t96985; });
}
}
}
}
}
} else {
(void)f6897(t_50258);
}
{
bool o_50293 = (equal(get(G.S43_6759, NM(1221), SITE(63386)), TX(3061)) && !!truthy(get(G.tour_7077, NM(143), SITE(63387))));
if (!(o_50293 == G.shut2_6774)) {
{
(void)(G.shut2_6774 = o_50293);
(void)({ const Value t96986 = get(G.body2_6733, NM(18), SITE(63388)); ({ const Value t96987[] = {TX(501), Value(o_50293)}; invoke(t96986, NM(19), SITE(63389), t96987, uint32_t(2)); }); });
if (!o_50293) {
{
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7081)) {
(void)({ const Value t96988 = G.host4_6740; ({ const Value t96989[] = {TX(5198), made(SHAPE(119), {Value(1.0)})}; invoke(t96988, NM(2527), SITE(63390), t96989, uint32_t(2)); }); });
}
(void)(G.inD_7081 = Value(false));
}
}
}
}
if (truthy(({ const Value t96992 = ({ const bool t96990 = equal(get(G.S43_6759, NM(1221), SITE(63391)), TX(3061)); !t96990 ? Value(t96990) : get(G.tour_7077, NM(500), SITE(63392)); }); !truthy(t96992) ? t96992 : Value(({ Value t96991 = G.parkedIn_6876; !equal(t96991, get(G.tour_7077, NM(500), SITE(63393))); })); }))) {
{
bool first4_50294 = !truthy(G.parkedIn_6876);
(void)(G.parkedIn_6876 = get(G.tour_7077, NM(500), SITE(63394)));
(void)({ const Value t96993[] = {Value(!first4_50294)}; call(G.parkIt_6877, undefined, t96993, uint32_t(1)); });
}
}
if (!o_50293) {
(void)({ const Value t96994[] = {t_50258}; call(G.unpark_6879, undefined, t96994, uint32_t(1)); });
}
}
(void)({ const Value t96995[] = {({ const Value t96996 = global(NM(218), SITE(63395)); invoke(t96996, NM(219), SITE(63396), nullptr, uint32_t(0)); })}; call(G.parks_6875, undefined, t96995, uint32_t(1)); });
(void)({ const Value t96997[] = {({ const Value t96998 = global(NM(218), SITE(63397)); invoke(t96998, NM(219), SITE(63398), nullptr, uint32_t(0)); })}; call(G.quickly_7068, undefined, t96997, uint32_t(1)); });
Value place9_50273 = ({ const bool t97000 = equal(get(G.S43_6759, NM(1221), SITE(63399)), TX(3061)); !t97000 ? Value(t97000) : ({ const Value t96999 = get(G.tour_7077, NM(143), SITE(63400)); truthy(t96999) ? t96999 : get(G.tour_7077, NM(2586), SITE(63401)); }); }); Value tw_50274 = (truthy(({ const bool t97004 = equal(get(G.S43_6759, NM(1221), SITE(63403)), TX(3061)); !t97004 ? Value(t97004) : ({ const Value t97003 = place9_50273; truthy(t97003) ? t97003 : Value(((!idle5_50268 && !dead2_50267) && less(get(t_50258, NM(2007), SITE(63404)), Value(0.0), 1))); }); })) ? ({ const Value t97001 = G.tour_7077; ({ const Value t97002[] = {t_50258}; invoke(t97001, NM(1634), SITE(63402), t97002, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6759, NM(1221), SITE(63405)), TX(3061))) {
{
Value fs_50295 = get(get(G.tour_7077, NM(710), SITE(63406)), NM(777), SITE(63407)); bool rs_50296 = ((equal(({ Value t97006; t97006 = ({ const Value t97007 = get(get(G.tour_7077, NM(710), SITE(63408)), NM(779), SITE(63409)); if (t97007.none()) goto L97005; get(t97007, NM(83), SITE(63410)); }); L97005: t97006; }), TX(55)) && !equal(fs_50295, TX(305))) && less(get(t_50258, NM(2584), SITE(63411)), Value(0.0), 1)); Value w_50297 = (truthy(get(G.tour_7077, NM(143), SITE(63413))) ? TX(5327) : (truthy(get(G.tour_7077, NM(2586), SITE(63412))) ? TX(3961) : (rs_50296 ? TX(5328) : TX(5196)))); Value f3_50298 = ({ const Value t97008[] = {TX(5195)}; call(G.__6732, undefined, t97008, uint32_t(1)); });
(void)f61(f3_50298, w_50297, undefined);
Value on14_50299 = ({ const bool t97009 = (!!truthy(get(G.tour_7077, NM(1098), SITE(63414))) && !truthy(get(get(G.tour_7077, NM(1098), SITE(63415)), NM(664), SITE(63416)))); !t97009 ? Value(t97009) : get(get(G.tour_7077, NM(1098), SITE(63417)), NM(639), SITE(63418)); });
if (!equal(({ const Value t97010 = get(f3_50298, NM(18), SITE(63419)); ({ const Value t97011[] = {TX(5329)}; invoke(t97010, NM(2081), SITE(63420), t97011, uint32_t(1)); }); }), on14_50299)) {
{
(void)({ const Value t97012 = get(f3_50298, NM(18), SITE(63421)); ({ const Value t97013[] = {TX(5329), on14_50299}; invoke(t97012, NM(19), SITE(63422), t97013, uint32_t(2)); }); });
(void)({ const Value t97014 = f3_50298; ({ const Value t97015[] = {TX(5168), on14_50299}; invoke(t97014, NM(106), SITE(63423), t97015, uint32_t(2)); }); });
}
}
(void)({ const Value t97016 = get(f3_50298, NM(18), SITE(63424)); ({ const Value t97017[] = {TX(5128), ({ const Value t97021 = ({ const Value t97020 = ({ const Value t97018 = listed({TX(265), TX(40), TX(650), TX(63), TX(3023), TX(1103), TX(55)}); ({ const Value t97019[] = {fs_50295}; invoke(t97018, NM(443), SITE(63425), t97019, uint32_t(1)); }); }); truthy(t97020) ? t97020 : Value(!!truthy(get(G.tour_7077, NM(143), SITE(63426)))); }); truthy(t97021) ? t97021 : Value(less(get(t_50258, NM(2584), SITE(63427)), Value(0.0), 2)); })}; invoke(t97016, NM(19), SITE(63428), t97017, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6759, NM(1221), SITE(63429)), TX(3061)) && !G.shut2_6774)) {
(void)({ const Value t97022[] = {t_50258}; call(G.lockWords_6801, undefined, t97022, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6759, NM(1221), SITE(63430)), TX(3061)) && !idle5_50268) && !dead2_50267) && less(get(t_50258, NM(38), SITE(63431)), Value(0.0), 3)) && less(get(t_50258, NM(1519), SITE(63432)), Value((-1.0)), 0)) && !G.shut2_6774)) {
(void)({ const Value t97023[] = {TX(5330), TX(5299)}; call(G.say4_8449, undefined, t97023, uint32_t(2)); });
} else {
if (truthy(({ const Value t97025 = ({ const Value t97024[] = {t_50258}; call(G.pressed_7166, undefined, t97024, uint32_t(1)); }); !truthy(t97025) ? t97025 : Value(!truthy(call(G.early2_7103, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97026[] = {TX(5331)}; call(G.say4_8449, undefined, t97026, uint32_t(1)); });
} else {
if (truthy(({ const Value t97028 = ({ const Value t97027[] = {t_50258}; call(G.idleRev_7167, undefined, t97027, uint32_t(1)); }); !truthy(t97028) ? t97028 : Value(!truthy(call(G.early2_7103, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97029[] = {(truthy(call(G.auto2_6934, undefined, nullptr, uint32_t(0))) ? TX(5332) : TX(5333)), TX(5299)}; call(G.say4_8449, undefined, t97029, uint32_t(2)); });
} else {
if (truthy(({ const Value t97031 = ({ const bool t97030 = equal(get(G.S43_6759, NM(1221), SITE(63433)), TX(3061)); !t97030 ? Value(t97030) : get(G.tour_7077, NM(2528), SITE(63434)); }); !truthy(t97031) ? t97031 : Value(!idle5_50268); }))) {
(void)({ Arr* t97032 = array(1); spread(t97032, ({ const Value t97035 = ({ const Value t97033[] = {get(G.tour_7077, NM(2528), SITE(63435)), ({ const Value t97034 = call(G.mine6_7104, undefined, nullptr, uint32_t(0)); !truthy(t97034) ? t97034 : Value(!less(get(t_50258, NM(38), SITE(63436)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7104, undefined, nullptr, uint32_t(0))))}; call(G.steady_5451, undefined, t97033, uint32_t(3)); }); truthy(t97035) ? t97035 : listed({TX(2), TX(2)}); })); const Value t97032r = call(G.say4_8449, undefined, t97032->a, uint32_t(t97032->n)); keep(t97032); t97032r; });
} else {
if (truthy(tw_50274)) {
(void)({ const Value t97036[] = {element(tw_50274, 0.0), element(tw_50274, 1.0)}; call(G.say4_8449, undefined, t97036, uint32_t(2)); });
} else {
if (truthy(({ const Value t97044 = ({ const Value t97043 = ({ const Value t97042 = ({ const Value t97041 = ({ const Value t97040 = ({ const Value t97039 = ({ const Value t97038 = ({ const bool t97037 = st6_50259; !t97037 ? Value(t97037) : G.handOn_6858; }); !truthy(t97038) ? t97038 : Value(!G.pulled_6863); }); !truthy(t97039) ? t97039 : Value(!idle5_50268); }); !truthy(t97040) ? t97040 : Value(!dead2_50267); }); !truthy(t97041) ? t97041 : Value(less(get(G.S43_6759, NM(2026), SITE(63437)), Value(0.2), 1)); }); !truthy(t97042) ? t97042 : Value(!equal(get(t_50258, NM(38), SITE(63438)), Value(0.0))); }); !truthy(t97043) ? t97043 : Value(less(get(t_50258, NM(1991), SITE(63439)), Value(2.0), 0)); }); !truthy(t97044) ? t97044 : Value(!less(get(t_50258, NM(573), SITE(63440)), Value(0.2), 1)); }))) {
(void)({ const Value t97045[] = {glue({call(G.handName_6857, undefined, nullptr, uint32_t(0)), TX(5334)}), TX(5299)}; call(G.say4_8449, undefined, t97045, uint32_t(2)); });
} else {
if (!st6_50259) {
(void)({ const Value t97046[] = {(equal(get(G.host4_6740, NM(2344), SITE(63460)), TX(5344)) ? TX(5335) : (less(get(t_50258, NM(2000), SITE(63459)), Value(0.0), 2) ? add(TX(5336), fixIt_50272) : (less(get(t_50258, NM(2007), SITE(63458)), Value(0.0), 2) ? add(TX(5337), fixIt_50272) : (truthy(get(get(G.S43_6759, NM(1137), SITE(63456)), NM(411), SITE(63457))) ? TX(2) : (idle5_50268 ? ({ const Value t97047[] = {t_50258}; call(G.wake5_7170, undefined, t97047, uint32_t(1)); }) : (truthy(({ const Value t97063 = ({ const Value t97061 = ({ const Value t97060 = G.handOn_6858; !truthy(t97060) ? t97060 : Value(((equal(get(G.S43_6759, NM(1221), SITE(63453)), TX(3061)) && G.handSelf_6861) || !G.pulled_6863)); }); !truthy(t97061) ? t97061 : Value(less(get(t_50258, NM(1991), SITE(63454)), Value(1.0), 0)); }); !truthy(t97063) ? t97063 : ({ const bool t97062 = (!truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0))) || !equal(get(t_50258, NM(38), SITE(63455)), Value(0.0))); t97062 ? Value(t97062) : call(G.auto2_6934, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6857, undefined, nullptr, uint32_t(0)), TX(5338)}) : (truthy(get(G.S43_6759, NM(1904), SITE(63441))) ? TX(5339) : glue({call(G.handName_6857, undefined, nullptr, uint32_t(0)), TX(5340)}))) : (truthy(({ const Value t97059 = ({ const Value t97057 = tips_50265; !truthy(t97057) ? t97057 : Value(less(get(t_50258, NM(2532), SITE(63450)), Value(45.0), 0)); }); !truthy(t97059) ? t97059 : Value(({ Value t97058 = get(t_50258, NM(0), SITE(63451)); less(t97058, Value((num(get(t_50258, NM(2005), SITE(63452))) * 0.6)), 1); })); })) ? TX(5341) : (truthy(({ const Value t97056 = ({ const Value t97055 = ({ const Value t97054 = ({ const Value t97053 = tips_50265; !truthy(t97053) ? t97053 : Value(equal(get(t_50258, NM(38), SITE(63447)), Value(0.0))); }); !truthy(t97054) ? t97054 : get(t_50258, NM(2531), SITE(63448)); }); !truthy(t97055) ? t97055 : Value(!equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97056) ? t97056 : Value(less(get(t_50258, NM(1991), SITE(63449)), Value(2.0), 0)); })) ? TX(5342) : (truthy(({ const Value t97052 = ({ const Value t97051 = ({ const Value t97050 = ({ const Value t97049 = ({ const Value t97048 = tips_50265; !truthy(t97048) ? t97048 : Value(equal(get(t_50258, NM(38), SITE(63442)), Value(0.0))); }); !truthy(t97049) ? t97049 : get(t_50258, NM(2531), SITE(63443)); }); !truthy(t97050) ? t97050 : Value(less(get(t_50258, NM(1991), SITE(63444)), Value(2.0), 0)); }); !truthy(t97051) ? t97051 : Value(equal(get(G.S43_6759, NM(1221), SITE(63445)), TX(2385))); }); !truthy(t97052) ? t97052 : Value(!truthy(get(G.S43_6759, NM(2533), SITE(63446)))); })) ? TX(5343) : TX(2)))))))))), ((less(get(t_50258, NM(2000), SITE(63461)), Value(0.0), 2) || less(get(t_50258, NM(2007), SITE(63462)), Value(0.0), 2)) ? TX(3029) : TX(2))}; call(G.say4_8449, undefined, t97046, uint32_t(2)); });
}
}
}
}
}
}
}
return undefined;
}
// reach 27
Value w6936(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// dusk 844
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value x_50698 = c[0]; Value w_50699 = c[1]; Value y02_50700 = c[2]; Value y12_50701 = c[3]; Value a2_50702 = c[4]; 
if (less(a2_50702, Value(0.015), 0)) {
return undefined;
}
Value q2_50703 = ({ const Value t98432 = x_50698; ({ const Value t98433[] = {Value(0.0), y02_50700, Value(0.0), y12_50701}; invoke(t98432, NM(301), SITE(64810), t98433, uint32_t(4)); }); });
(void)({ const Value t98434 = q2_50703; ({ const Value t98435[] = {Value(0.0), TX(5441)}; invoke(t98434, NM(45), SITE(64811), t98435, uint32_t(2)); }); });
(void)({ const Value t98436 = q2_50703; ({ const Value t98437[] = {Value(0.45), glue({TX(21), ({ const Value t98438 = Value((num(a2_50702) * 0.7)); ({ const Value t98439[] = {Value(3.0)}; invoke(t98438, NM(437), SITE(64812), t98439, uint32_t(1)); }); }), TX(22)})}; invoke(t98436, NM(45), SITE(64813), t98437, uint32_t(2)); }); });
(void)({ const Value t98440 = q2_50703; ({ const Value t98441[] = {Value(1.0), glue({TX(21), ({ const Value t98442 = a2_50702; ({ const Value t98443[] = {Value(3.0)}; invoke(t98442, NM(437), SITE(64814), t98443, uint32_t(1)); }); }), TX(22)})}; invoke(t98440, NM(45), SITE(64815), t98441, uint32_t(2)); }); });
(void)({ const Value t98444 = q2_50703; set(x_50698, NM(27), t98444, SITE(64816)); t98444; });
(void)({ const Value t98445 = x_50698; ({ const Value t98446[] = {Value(0.0), y02_50700, w_50699, Value((num(y12_50701) - num(y02_50700)))}; invoke(t98445, NM(46), SITE(64817), t98446, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(64818)), Value(0.0), 1)) {
{
Value p_50704 = ({ const Value t98447 = x_50698; ({ const Value t98448[] = {Value(0.0), y12_50701, Value(0.0), add(y12_50701, get(G.HUD_71, NM(394), SITE(64819)))}; invoke(t98447, NM(301), SITE(64820), t98448, uint32_t(4)); }); });
(void)({ const Value t98449 = p_50704; ({ const Value t98450[] = {Value(0.0), glue({TX(21), ({ const Value t98451 = a2_50702; ({ const Value t98452[] = {Value(3.0)}; invoke(t98451, NM(437), SITE(64821), t98452, uint32_t(1)); }); }), TX(22)})}; invoke(t98449, NM(45), SITE(64822), t98450, uint32_t(2)); }); });
(void)({ const Value t98453 = p_50704; ({ const Value t98454[] = {Value(1.0), glue({TX(21), ({ const Value t98455 = Value((num(a2_50702) * 0.4)); ({ const Value t98456[] = {Value(3.0)}; invoke(t98455, NM(437), SITE(64823), t98456, uint32_t(1)); }); }), TX(22)})}; invoke(t98453, NM(45), SITE(64824), t98454, uint32_t(2)); }); });
(void)({ const Value t98457 = p_50704; set(x_50698, NM(27), t98457, SITE(64825)); t98457; });
(void)({ const Value t98458 = x_50698; ({ const Value t98459[] = {Value(0.0), y12_50701, w_50699, get(G.HUD_71, NM(394), SITE(64826))}; invoke(t98458, NM(46), SITE(64827), t98459, uint32_t(4)); }); });
}
}
return undefined;
}
// function 967
Value w7067(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50766 = c.fn->held_()[0];  Value k_50780 = c[0]; 
Value o_50781 = ({ Arr* t98648 = array(1); spread(t98648, element(all6_50766, k_50780)); Value{t98648}; });
(void)({ const Value t98649 = element(G.SIDE_116, k_50780); put(o_50781, Value(1.0), t98649); t98649; });
return o_50781;
}
// live 1967
Value w7191(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value water5_51173 = c.fn->held_()[2]; const Value fuel2_51174 = c.fn->held_()[3]; const Value oilP2_51171 = c.fn->held_()[4]; const Value oilT2_51172 = c.fn->held_()[5]; const Value volt2_51176 = c.fn->held_()[6]; const Value SANS3_51182 = c.fn->held_()[7]; const Value SOFT11_51186 = c.fn->held_()[8]; const Value TOP17_51190 = c.fn->held_()[9]; const Value bodyOf3_51180 = c.fn->held_()[10]; const Value U2_51179 = c.fn->held_()[11];  Value p_51460 = c[0]; Value S44_51461 = c[1]; Value D11_51462 = c[2]; Value v_51463 = c[3]; 
Value t_51464 = get(v_51463, NM(174), SITE(66149)); Value R6_51465 = TX(5704);
(void)f7192((-90.0), ({ const Value t100146[] = {t_51464}; call(water5_51173, undefined, t100146, uint32_t(1)); }), clk2_51168, clamp64_51170, p_51460, R6_51465);
(void)f7192(0.0, ({ const Value t100147[] = {t_51464, D11_51462}; call(fuel2_51174, undefined, t100147, uint32_t(2)); }), clk2_51168, clamp64_51170, p_51460, R6_51465);
(void)f7192(90.0, Value((1.0 - num(({ const Value t100148[] = {t_51464}; call(oilP2_51171, undefined, t100148, uint32_t(1)); })))), clk2_51168, clamp64_51170, p_51460, R6_51465);
(void)({ const Value t100149 = p_51460; ({ const Value t100150[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100151[] = {t_51464}; call(oilT2_51172, undefined, t100151, uint32_t(1)); }), R6_51465}; invoke(t100149, NM(2737), SITE(66150), t100150, uint32_t(7)); }); });
if (less(get(v_51463, NM(1991), SITE(66151)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51462, NM(1167), SITE(66152)))) {
(void)({ const double t100152 = 0.0; set(D11_51462, NM(2742), Value(t100152), SITE(66153)); t100152; });
}
(void)({ const Value t100153 = D11_51462; const Value t100155 = get(t100153, NM(2742), SITE(66154)); const Value t100156 = add(t100155, get(v_51463, NM(2636), SITE(66155))); set(t100153, NM(2742), t100156, SITE(66156)); t100156; });
}
}
(void)({ const bool t100157 = less(get(v_51463, NM(1991), SITE(66157)), Value(0.5), 1); set(D11_51462, NM(1167), Value(t100157), SITE(66158)); t100157; });
(void)({ const Value t100158 = p_51460; ({ const Value t100159[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100160 = get(D11_51462, NM(2742), SITE(66159)); truthy(t100160) ? t100160 : Value(0.0); })) / 60.0), 1.0)), R6_51465}; invoke(t100158, NM(2737), SITE(66160), t100159, uint32_t(7)); }); });
(void)({ const Value t100161 = p_51460; ({ const Value t100162[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100163[] = {t_51464}; call(volt2_51176, undefined, t100163, uint32_t(1)); }), R6_51465}; invoke(t100161, NM(2737), SITE(66161), t100162, uint32_t(7)); }); });
(void)f7147(p_51460, get(v_51463, NM(1110), SITE(66162)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5691), undefined, SOFT11_51186);
(void)({ const Value t100164 = p_51460; ({ const Value t100165[] = {get(v_51463, NM(38), SITE(66163)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100166 = v_51463; ({ const Value t100167[] = {TX(5691), TX(5705)}; invoke(t100166, NM(190), SITE(66164), t100167, uint32_t(2)); }); }), ({ Obj* t100168 = object(2); copyInto(t100168, SANS3_51182); t100168->put(NM(1960), Value(20.0)); Value{t100168}; })}; invoke(t100164, NM(2731), SITE(66165), t100165, uint32_t(6)); }); });
for (Walk t100169(listed({listed({Value((-11.0)), ({ const Value t100171[] = {Value(((-124.0) + (248.0 * num(f7152(v_51463, f7148(D11_51462, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100171, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100172 = p_51460; ({ const Value t100173[] = {S44_51461, get(v_51463, NM(0), SITE(66166))}; invoke(t100172, NM(1502), SITE(66167), t100173, uint32_t(2)); }); }), Value(49.0)})})); t100169.next();) { const Value t100170 = listOf(t100169.now()); Value x_51470 = element(t100170, 0.0); Value w_51471 = element(t100170, 1.0); Value L5_51472 = element(t100170, 2.0);
{
(void)({ const Value t100174 = p_51460; ({ const Value t100175[] = {x_51470, Value((-38.0)), w_51471, TX(5533), L5_51472, Value(4.0), R6_51465, Value(0.0)}; invoke(t100174, NM(1512), SITE(66168), t100175, uint32_t(8)); }); });
(void)({ const Value t100176 = p_51460; ({ const Value t100177[] = {x_51470, Value((-38.0)), Value(9.0), TX(5610)}; invoke(t100176, NM(349), SITE(66169), t100177, uint32_t(4)); }); });
(void)({ const Value t100178 = p_51460; ({ const Value t100179[] = {x_51470, Value((-38.0)), Value(9.0), Value(1.0), TX(4416)}; invoke(t100178, NM(48), SITE(66170), t100179, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2447
Value w7226(const Call& c) { (void)c;   const Value DIN3_51181 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1];  Value p_51714 = c[0]; Value S44_51715 = c[1]; Value D11_51716 = c[2]; 
Value W9_51717 = TX(5842); Value x_51718 = get(p_51714, NM(7), SITE(66548));
(void)({ const Value t100819 = p_51714; ({ const Value t100820[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t100821 = p_51714; ({ const Value t100822[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5720), TX(5831), TX(5843)}; invoke(t100821, NM(335), SITE(66549), t100822, uint32_t(7)); }); }), TX(5844), Value(1.3)}; invoke(t100819, NM(581), SITE(66550), t100820, uint32_t(5)); }); });
(void)({ const Value t100823 = p_51714; ({ const Value t100824[] = {Value(38.0), Value(0.0), Value(95.6), TX(5845)}; invoke(t100823, NM(349), SITE(66551), t100824, uint32_t(4)); }); });
(void)({ const Value t100825 = p_51714; ({ const Value t100826[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t100827 = p_51714; ({ const Value t100828[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t100827, NM(312), SITE(66552), t100828, uint32_t(3)); }); })}; invoke(t100825, NM(48), SITE(66553), t100826, uint32_t(5)); }); });
(void)({ const Value t100829 = p_51714; ({ const Value t100830[] = {Value(38.0), Value(0.0), Value(91.0), TX(5846)}; invoke(t100829, NM(349), SITE(66554), t100830, uint32_t(4)); }); });
(void)({ const Value t100831 = p_51714; ({ const Value t100832[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t100833 = p_51714; ({ const Value t100834[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5847)}; invoke(t100833, NM(335), SITE(66555), t100834, uint32_t(6)); }); })}; invoke(t100831, NM(349), SITE(66556), t100832, uint32_t(4)); }); });
(void)({ const Value t100835 = p_51714; ({ const Value t100836[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5848)}; invoke(t100835, NM(48), SITE(66557), t100836, uint32_t(5)); }); });
(void)({ const Value t100837 = p_51714; ({ const Value t100838[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5849), ({ const Value t100839 = p_51714; ({ const Value t100840[] = {S44_51715, Value(0.0)}; invoke(t100839, NM(1502), SITE(66558), t100840, uint32_t(2)); }); }), ({ const Value t100841 = p_51714; ({ const Value t100842[] = {S44_51715, get(S44_51715, NM(130), SITE(66559))}; invoke(t100841, NM(1502), SITE(66560), t100842, uint32_t(2)); }); })}; invoke(t100837, NM(48), SITE(66561), t100838, uint32_t(7)); }); });
(void)({ const Value t100843 = p_51714; ({ const Value t100844[] = {S44_51715, get(S44_51715, NM(24), SITE(66562)), get(S44_51715, NM(130), SITE(66563)), Value(84.0), Value(7.0), TX(5850)}; invoke(t100843, NM(1112), SITE(66564), t100844, uint32_t(6)); }); });
(void)({ const Value t100845 = p_51714; ({ const Value t100846[] = {S44_51715, Value(88.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51717, TX(5851), Value(0.0)}), TX(5852)})}; invoke(t100845, NM(2732), SITE(66565), t100846, uint32_t(3)); }); });
(void)({ const Value t100847 = p_51714; ({ const Value t100848[] = {S44_51715, Value(67.6), Value(12.6), W9_51717, made(SHAPE(1296), {({ Obj* t100849 = object(2); copyInto(t100849, DIN3_51181); t100849->put(NM(174), Value(0.15)); Value{t100849}; }), TX(5543)})}; invoke(t100847, NM(2733), SITE(66566), t100848, uint32_t(5)); }); });
(void)({ const Value t100850 = p_51714; ({ const Value t100851[] = {add(TX(5792), get(S44_51715, NM(2734), SITE(66567))), Value(38.0), Value((-41.0)), Value(6.6), TX(5853), made(SHAPE(1299), {Value(60.0)})}; invoke(t100850, NM(440), SITE(66568), t100851, uint32_t(6)); }); });
for (Walk t100852(listed({Value(4.0), Value(72.0)})); t100852.next();) { Value X_51722 = t100852.now();
(void)({ const Value t100853 = p_51714; ({ const Value t100854[] = {Value((num(X_51722) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5849)}; invoke(t100853, NM(476), SITE(66569), t100854, uint32_t(6)); }); });
}
Value c0_51719 = TX(5854); double w0_51720 = Jmax(1.5, (0.8 / num(get(p_51714, NM(152), SITE(66570)))));
(void)({ const Value t100855 = p_51714; ({ const Value t100856[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51719, Value(w0_51720)}; invoke(t100855, NM(476), SITE(66571), t100856, uint32_t(8)); }); });
(void)({ const Value t100857 = p_51714; ({ const Value t100858[] = {c0_51719, Value(w0_51720), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t100857, NM(49), SITE(66572), t100858, uint32_t(6)); }); });
(void)({ const Value t100859 = p_51714; ({ const Value t100860[] = {c0_51719, Value(w0_51720), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t100859, NM(49), SITE(66573), t100860, uint32_t(6)); }); });
(void)({ const Value t100861 = p_51714; ({ const Value t100862[] = {c0_51719, Value(w0_51720), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t100861, NM(49), SITE(66574), t100862, uint32_t(6)); }); });
(void)({ const Value t100863 = p_51714; ({ const Value t100864[] = {c0_51719, Value(w0_51720), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t100863, NM(49), SITE(66575), t100864, uint32_t(6)); }); });
(void)({ const Value t100865 = p_51714; ({ const Value t100866[] = {Value(70.0), Value(63.4), Value(3.2), c0_51719}; invoke(t100865, NM(349), SITE(66576), t100866, uint32_t(4)); }); });
(void)({ const Value t100867 = p_51714; ({ const Value t100868[] = {c0_51719, Value((w0_51720 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t100867, NM(49), SITE(66577), t100868, uint32_t(6)); }); });
for (Walk t100869(listed({Value(52.0), Value(55.6), Value(59.2)})); t100869.next();) { Value Y_51723 = t100869.now();
(void)({ const Value t100870 = p_51714; ({ const Value t100871[] = {c0_51719, Value(w0_51720), Value(72.6), Y_51723, Value(76.4), Y_51723}; invoke(t100870, NM(49), SITE(66578), t100871, uint32_t(6)); }); });
}
(void)({ const Value t100872 = p_51714; ({ const Value t100873[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5540)}; invoke(t100872, NM(349), SITE(66579), t100873, uint32_t(4)); }); });
(void)({ const Value t100874 = p_51714; ({ const Value t100875[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t100876 = p_51714; ({ const Value t100877[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t100876, NM(312), SITE(66580), t100877, uint32_t(3)); }); })}; invoke(t100874, NM(48), SITE(66581), t100875, uint32_t(5)); }); });
(void)({ const Value t100878 = p_51714; ({ const Value t100879[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5831), TX(5619)}; invoke(t100878, NM(914), SITE(66582), t100879, uint32_t(5)); }); });

(void)({ const Value t100880 = p_51714; ({ const Value t100881[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5855), f7227(1.4, clk2_51168), f7227(2.0, clk2_51168)}; invoke(t100880, NM(48), SITE(66583), t100881, uint32_t(7)); }); });
{ double i_51725 = 0.0;
for (; (i_51725 <= 15.0); (i_51725 = (i_51725 + 1.0))) {
{
double v_51726 = ((-1.0) + (i_51725 * 0.2)); Value w_51727 = f7227(v_51726, clk2_51168); double c2_51728 = std::cos(num(w_51727)); double s2_51729 = std::sin(num(w_51727)); bool b_51730 = (Jmod(i_51725, 5.0) == 0.0);
(void)({ const Value t100883 = p_51714; ({ const Value t100884[] = {W9_51717, Value((b_51730 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51728 * 31.0))), Value(((-8.0) + (s2_51729 * 31.0))), Value(((-100.0) + (c2_51728 * (b_51730 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51729 * (b_51730 ? 25.0 : 28.0))))}; invoke(t100883, NM(49), SITE(66584), t100884, uint32_t(6)); }); });
if (b_51730) {
(void)({ const Value t100885 = p_51714; ({ const Value t100886[] = {Value(toStr(Value(std::fabs(Jround(v_51726))))), Value(((-100.0) + (c2_51728 * 18.6))), Value(((-8.0) + (s2_51729 * 18.6))), Value(7.4), W9_51717, DIN3_51181}; invoke(t100885, NM(2731), SITE(66585), t100886, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t100887 = p_51714; ({ const Value t100888[] = {TX(3363), Value((-100.0)), Value(14.0), Value(6.2), TX(5853), made(SHAPE(185), {Value(5.4)})}; invoke(t100887, NM(440), SITE(66586), t100888, uint32_t(6)); }); });
(void)({ x_51718; undefined; });
(void)({ D11_51716; undefined; });
return undefined;
}
// back 3423
Value w7312(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_52337 = c[0]; Value S44_52338 = c[1]; Value D11_52339 = c[2]; 
Value W9_52340 = TX(6081); Value st6_52341 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102340 = p_52337; ({ const Value t102341[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102342 = p_52337; ({ const Value t102343[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5935), TX(5953), TX(6082)}; invoke(t102342, NM(335), SITE(67422), t102343, uint32_t(7)); }); }), TX(5991), Value(1.4)}; invoke(t102340, NM(581), SITE(67423), t102341, uint32_t(5)); }); });
(void)({ const Value t102344 = p_52337; ({ const Value t102345[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5523), TX(5513), Value(1.4)}; invoke(t102344, NM(476), SITE(67424), t102345, uint32_t(8)); }); });
(void)({ const Value t102346 = p_52337; ({ const Value t102347[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5515), TX(409)}; invoke(t102346, NM(476), SITE(67425), t102347, uint32_t(7)); }); });
for (Walk t102348(listed({Value((-106.0)), Value(106.0)})); t102348.next();) { Value x_52342 = t102348.now();
(void)({ const Value t102349 = p_52337; ({ const Value t102350[] = {TX(6083), Value(1.0), x_52342, Value((-74.0)), x_52342, Value(64.0)}; invoke(t102349, NM(49), SITE(67426), t102350, uint32_t(6)); }); });
}
(void)({ const Value t102351 = p_52337; ({ const Value t102352[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(834), TX(5874), Value(0.9)}; invoke(t102351, NM(476), SITE(67427), t102352, uint32_t(8)); }); });
(void)({ const Value t102353[] = {p_52337, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102354 = get(get(D11_52339, NM(1137), SITE(67428)), NM(2524), SITE(67429)); truthy(t102354) ? t102354 : Value(0.0); }), Value(215.0), 1) ? f7148(D11_52339, TOP17_51190, bodyOf3_51180) : Value(220.0)), made(SHAPE(1333), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52341, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51198, undefined, t102353, uint32_t(6)); });
(void)({ const Value t102355 = p_52337; ({ const Value t102356[] = {get(U2_51179, NM(126), SITE(67430)), Value((-58.0)), Value(40.0), Value(7.4), W9_52340}; invoke(t102355, NM(440), SITE(67431), t102356, uint32_t(5)); }); });
(void)({ const Value t102357 = p_52337; ({ const Value t102358[] = {S44_52338, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52340, W9_52340, W9_52340}), TX(5864)})}; invoke(t102357, NM(2732), SITE(67432), t102358, uint32_t(3)); }); });
(void)({ const Value t102359 = p_52337; ({ const Value t102360[] = {S44_52338, get(S44_52338, NM(24), SITE(67433)), get(S44_52338, NM(130), SITE(67434)), Value(50.5), Value(3.4), TX(6084)}; invoke(t102359, NM(1112), SITE(67435), t102360, uint32_t(6)); }); });
(void)({ const Value t102361 = p_52337; ({ const Value t102362[] = {S44_52338, Value(37.0), Value(9.4), W9_52340, made(SHAPE(1296), {st6_52341, TX(6085)})}; invoke(t102361, NM(2733), SITE(67436), t102362, uint32_t(5)); }); });
(void)({ const Value t102363 = p_52337; ({ const Value t102364[] = {add(TX(5624), get(S44_52338, NM(2734), SITE(67437))), Value(62.0), Value(40.0), Value(7.4), W9_52340}; invoke(t102363, NM(440), SITE(67438), t102364, uint32_t(5)); }); });
(void)({ const Value t102365 = get(self, NM(1253), SITE(67439)); ({ const Value t102366[] = {Value(function(w7313, "", 2, {clk2_51168, p_52337, W9_52340}, 2))}; invoke(t102365, NM(21), SITE(67440), t102366, uint32_t(1)); }); });
(void)({ const Value t102367 = p_52337; ({ const Value t102368[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4419)}; invoke(t102367, NM(476), SITE(67441), t102368, uint32_t(6)); }); });
(void)({ const Value t102369 = p_52337; ({ const Value t102370[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6086)}; invoke(t102369, NM(120), SITE(67442), t102370, uint32_t(5)); }); });
return undefined;
}
// has10 4567
double f7368(Value k_52723, Value ch2_52714) { Globals& G = *now_; 
return (truthy(({ Value t103115; t103115 = ({ const Value t103116 = element(G.STAR_143, ch2_52714); if (t103116.none()) goto L103114; ({ const Value t103117[] = {k_52723}; invoke(t103116, NM(443), SITE(67906), t103117, uint32_t(1)); }); }); L103114: t103115; })) ? 1.0 : 0.0);
}
// rnd5 4745
double f7391(Box* s2_52850) { 
return (num((s2_52850->v = Value(Jmod((num(s2_52850->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// live 5329
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value p_53192 = c[0]; Value S44_53193 = c[1]; Value D11_53194 = c[2]; Value v_53195 = c[3]; 
Value x_53196 = get(p_53192, NM(7), SITE(68620));
(void)({ const Value t104184 = x_53196; invoke(t104184, NM(35), SITE(68621), nullptr, uint32_t(0)); });
(void)({ const Value t104185 = x_53196; invoke(t104185, NM(119), SITE(68622), nullptr, uint32_t(0)); });
(void)({ const Value t104186 = x_53196; ({ const Value t104187[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104186, NM(120), SITE(68623), t104187, uint32_t(4)); }); });
(void)({ const Value t104188 = x_53196; ({ const Value t104189[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104188, NM(275), SITE(68624), t104189, uint32_t(6)); }); });
(void)({ const Value t104190 = x_53196; invoke(t104190, NM(121), SITE(68625), nullptr, uint32_t(0)); });
for (Walk t104191(listed({listed({Value((-1.0)), ({ const Value t104193[] = {get(v_53195, NM(174), SITE(68626))}; call(G.oilT_155, undefined, t104193, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104194 = get(v_53195, NM(1991), SITE(68627)); (num(t104194) / num(get(get(D11_53194, NM(1137), SITE(68628)), NM(2524), SITE(68629)))); })))})})); t104191.next();) { const Value t104192 = listOf(t104191.now()); Value m3_53197 = element(t104192, 0.0); Value f3_53198 = element(t104192, 1.0);
(void)({ const Value t104195 = p_53192; ({ const Value t104196[] = {Value((num(m3_53197) * 89.0)), Value(5.0), ({ const Value t104197[] = {Value((less(m3_53197, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104198[] = {f3_53198}; call(G.clamp2_136, undefined, t104198, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104199[] = {f3_53198}; call(G.clamp2_136, undefined, t104199, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104197, uint32_t(1)); }), TX(5562), Value(50.0), Value(3.6), TX(6265), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104195, NM(1512), SITE(68630), t104196, uint32_t(9)); }); });
}
(void)({ const Value t104200 = x_53196; invoke(t104200, NM(40), SITE(68631), nullptr, uint32_t(0)); });
(void)({ const Value t104201 = p_53192; ({ const Value t104202[] = {get(v_53195, NM(38), SITE(68632)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104203 = v_53195; ({ const Value t104204[] = {TX(6266), TX(6267)}; invoke(t104203, NM(190), SITE(68633), t104204, uint32_t(2)); }); }), TX(6268), made(SHAPE(1299), {Value(18.0)})}; invoke(t104201, NM(2738), SITE(68634), t104202, uint32_t(7)); }); });
(void)({ const Value t104205 = p_53192; ({ const Value t104206[] = {get(v_53195, NM(1110), SITE(68635)), Value(12.0), Value(60.0), Value(14.0), TX(6266), TX(6268), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104205, NM(2738), SITE(68636), t104206, uint32_t(7)); }); });
(void)({ const Value t104207 = p_53192; ({ const Value t104208[] = {get(v_53195, NM(2739), SITE(68637)), Value(12.0), Value(72.4), Value(6.4), TX(6269), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104207, NM(39), SITE(68638), t104208, uint32_t(6)); }); });
(void)({ const Value t104209 = p_53192; ({ const Value t104210[] = {Value(0.0), Value(0.0), ({ const Value t104211 = p_53192; ({ const Value t104212[] = {S44_53193, get(v_53195, NM(0), SITE(68639))}; invoke(t104211, NM(1502), SITE(68640), t104212, uint32_t(2)); }); }), TX(5562), Value(85.0), Value(5.0), TX(6265), Value(0.0)}; invoke(t104209, NM(1512), SITE(68641), t104210, uint32_t(8)); }); });
(void)({ const Value t104213 = p_53192; ({ const Value t104214[] = {Value(0.0), Value(0.0), Value(17.0), TX(5539)}; invoke(t104213, NM(349), SITE(68642), t104214, uint32_t(4)); }); });
(void)({ const Value t104215 = p_53192; ({ const Value t104216[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5682)}; invoke(t104215, NM(48), SITE(68643), t104216, uint32_t(5)); }); });
return undefined;
}
// back 5810
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value p_53376 = c[0]; Value S44_53377 = c[1]; 
Value x_53378 = get(p_53376, NM(7), SITE(69090));
(void)({ const Value t104945 = TX(5610); set(x_53378, NM(27), t104945, SITE(69091)); t104945; });
(void)({ const Value t104946 = TX(6412); set(x_53378, NM(289), t104946, SITE(69092)); t104946; });
(void)({ const double t104947 = 1.6; set(x_53378, NM(290), Value(t104947), SITE(69093)); t104947; });
for (Walk t104948(listed({Value(1.0), Value(0.0)})); t104948.next();) { Value w_53379 = t104948.now();
{
(void)({ const Value t104949 = x_53378; invoke(t104949, NM(119), SITE(69094), nullptr, uint32_t(0)); });
for (Walk t104950(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t104950.next();) { const Value t104951 = listOf(t104950.now()); Value a2_53380 = element(t104951, 0.0); Value b_53381 = element(t104951, 1.0);
{
(void)({ const Value t104952 = x_53378; ({ const Value t104953[] = {Value(((num(a2_53380) * 78.0) + 20.0)), Value((num(b_53381) * 78.0))}; invoke(t104952, NM(326), SITE(69095), t104953, uint32_t(2)); }); });
(void)({ const Value t104954 = x_53378; ({ const Value t104955[] = {Value((num(a2_53380) * 78.0)), Value((num(b_53381) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t104954, NM(275), SITE(69096), t104955, uint32_t(5)); }); });
}
}
if (truthy(w_53379)) { (void)({ const Value t104956 = x_53378; invoke(t104956, NM(291), SITE(69097), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t104957 = x_53378; invoke(t104957, NM(204), SITE(69098), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t104958 = p_53376; ({ const Value t104959[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5610)}; invoke(t104958, NM(349), SITE(69099), t104959, uint32_t(4)); }); });
(void)({ const Value t104960 = p_53376; ({ const Value t104961[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6412)}; invoke(t104960, NM(48), SITE(69100), t104961, uint32_t(5)); }); });
(void)({ const Value t104962 = p_53376; ({ const Value t104963[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5610)}; invoke(t104962, NM(120), SITE(69101), t104963, uint32_t(5)); }); });
for (Walk t104964(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t104964.next();) { const Value t104965 = listOf(t104964.now()); Value a2_53382 = element(t104965, 0.0); Value b_53383 = element(t104965, 1.0);
(void)({ const Value t104966 = p_53376; ({ const Value t104967[] = {Value((num(a2_53382) * 80.0)), Value((num(b_53383) * 80.0)), Value(7.5), Value((((num(a2_53382) * num(b_53383)) * 0.9) + 0.2))}; invoke(t104966, NM(2743), SITE(69102), t104967, uint32_t(4)); }); });
}
(void)({ const Value t104968 = p_53376; ({ const Value t104969[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5600)}; invoke(t104968, NM(349), SITE(69103), t104969, uint32_t(4)); }); });
(void)({ const Value t104970 = p_53376; ({ const Value t104971[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5514)}; invoke(t104970, NM(48), SITE(69104), t104971, uint32_t(5)); }); });
(void)({ const Value t104972 = p_53376; ({ const Value t104973[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6413), TX(6332)}; invoke(t104972, NM(914), SITE(69105), t104973, uint32_t(5)); }); });
(void)({ const Value t104974 = p_53376; ({ const Value t104975[] = {S44_53377, Value(75.0), made(SHAPE(1363), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6414), TX(6414), TX(6415)}), Value((truthy(get(S44_53377, NM(708), SITE(69106))) ? 800.0 : 0.0))})}; invoke(t104974, NM(2732), SITE(69107), t104975, uint32_t(3)); }); });
(void)({ const Value t104976 = p_53376; ({ const Value t104977[] = {S44_53377, Value(43.0), Value(18.5), TX(6414), made(SHAPE(1364), {G.RAF_161, Value((truthy(get(S44_53377, NM(708), SITE(69108))) ? 500.0 : 0.0))})}; invoke(t104976, NM(2733), SITE(69109), t104977, uint32_t(5)); }); });
(void)({ const Value t104978 = p_53376; ({ const Value t104979[] = {TX(6400), Value(0.0), Value((-28.0)), Value(9.6), TX(6414), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t104978, NM(39), SITE(69110), t104979, uint32_t(6)); }); });
(void)({ const Value t104980 = p_53376; ({ const Value t104981[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4855), TX(449)}; invoke(t104980, NM(476), SITE(69111), t104981, uint32_t(7)); }); });
return undefined;
}
// live 5905
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value p_53423 = c[0]; Value S44_53424 = c[1]; Value D11_53425 = c[2]; Value v_53426 = c[3]; 
Value J4_53427 = made(SHAPE(1365), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105077 = p_53423; ({ const Value t105078[] = {get(v_53426, NM(38), SITE(69169)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105079 = v_53426; ({ const Value t105080[] = {TX(6425), TX(6433)}; invoke(t105079, NM(190), SITE(69170), t105080, uint32_t(2)); }); }), ({ Obj* t105081 = object(2); copyInto(t105081, J4_53427); t105081->put(NM(1960), Value(32.0)); Value{t105081}; })}; invoke(t105077, NM(2731), SITE(69171), t105078, uint32_t(6)); }); });
(void)({ const Value t105082 = p_53423; ({ const Value t105083[] = {get(v_53426, NM(1110), SITE(69172)), Value(14.0), Value(73.0), Value(20.0), TX(6425), ({ Obj* t105084 = object(2); copyInto(t105084, J4_53427); t105084->put(NM(1960), Value(38.0)); Value{t105084}; })}; invoke(t105082, NM(2731), SITE(69173), t105083, uint32_t(6)); }); });
(void)({ const Value t105085 = p_53423; ({ const Value t105086[] = {get(v_53426, NM(2739), SITE(69174)), Value(52.0), Value(76.0), Value(9.0), TX(6425), made(SHAPE(1343), {TX(4926), Value(700.0), Value(26.0)})}; invoke(t105085, NM(39), SITE(69175), t105086, uint32_t(6)); }); });
Value x_53428 = get(p_53423, NM(7), SITE(69176)); Value on14_53429 = get(v_53426, NM(224), SITE(69177));
if (truthy(on14_53429)) {
{
(void)({ const double t105087 = 0.3; set(x_53428, NM(30), Value(t105087), SITE(69178)); t105087; });
(void)({ const Value t105088 = p_53423; ({ const Value t105089[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6126)}; invoke(t105088, NM(349), SITE(69179), t105089, uint32_t(4)); }); });
(void)({ const double t105090 = 1.0; set(x_53428, NM(30), Value(t105090), SITE(69180)); t105090; });
}
}
(void)({ const Value t105091 = (truthy(on14_53429) ? TX(5852) : TX(4131)); set(x_53428, NM(27), t105091, SITE(69181)); t105091; });
(void)({ const Value t105092 = x_53428; invoke(t105092, NM(119), SITE(69182), nullptr, uint32_t(0)); });
(void)({ const Value t105093 = x_53428; ({ const Value t105094[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105093, NM(324), SITE(69183), t105094, uint32_t(7)); }); });
(void)({ const Value t105095 = x_53428; invoke(t105095, NM(204), SITE(69184), nullptr, uint32_t(0)); });
(void)({ const Value t105096 = p_53423; ({ const Value t105097[] = {TX(6434), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105096, NM(49), SITE(69185), t105097, uint32_t(6)); }); });
(void)({ const Value t105098 = x_53428; invoke(t105098, NM(35), SITE(69186), nullptr, uint32_t(0)); });
(void)({ const Value t105099 = x_53428; ({ const Value t105100[] = {Value((-2.0)), Value((-8.0))}; invoke(t105099, NM(187), SITE(69187), t105100, uint32_t(2)); }); });

double a2_53431 = (num(({ const Value t105101 = p_53423; ({ const Value t105102[] = {S44_53424, get(v_53426, NM(0), SITE(69188))}; invoke(t105101, NM(1502), SITE(69189), t105102, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105103 = x_53428; invoke(t105103, NM(35), SITE(69190), nullptr, uint32_t(0)); });
(void)({ const Value t105104 = x_53428; ({ const Value t105105[] = {Value(1.4), Value(2.4)}; invoke(t105104, NM(187), SITE(69191), t105105, uint32_t(2)); }); });
(void)({ const Value t105106 = x_53428; ({ const Value t105107[] = {Value(a2_53431)}; invoke(t105106, NM(279), SITE(69192), t105107, uint32_t(1)); }); });
(void)f7504(TX(6435), x_53428);
(void)({ const Value t105108 = x_53428; invoke(t105108, NM(40), SITE(69193), nullptr, uint32_t(0)); });
(void)({ const Value t105109 = x_53428; ({ const Value t105110[] = {Value(a2_53431)}; invoke(t105109, NM(279), SITE(69194), t105110, uint32_t(1)); }); });
(void)f7504(TX(6436), x_53428);
(void)({ const Value t105111 = x_53428; invoke(t105111, NM(40), SITE(69195), nullptr, uint32_t(0)); });
(void)({ const Value t105112 = p_53423; ({ const Value t105113[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6437)}; invoke(t105112, NM(349), SITE(69196), t105113, uint32_t(4)); }); });
(void)({ const Value t105114 = p_53423; ({ const Value t105115[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6438)}; invoke(t105114, NM(349), SITE(69197), t105115, uint32_t(4)); }); });
return undefined;
}
// live 6086
Value w7514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53509 = c[0]; Value S44_53510 = c[1]; Value D11_53511 = c[2]; Value v_53512 = c[3]; 
Value t_53513 = get(v_53512, NM(174), SITE(69325)); Value V5_53514 = ({ const Value t105330 = self; ({ const Value t105331[] = {D11_53511}; invoke(t105330, NM(789), SITE(69326), t105331, uint32_t(1)); }); }); Value R6_53515 = TX(6476);
for (Walk t105332(listed({listed({Value((-74.0)), ({ const Value t105334[] = {t_53513}; call(G.water_156, undefined, t105334, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105335[] = {t_53513, D11_53511}; call(G.fuel_157, undefined, t105335, uint32_t(2)); })})})); t105332.next();) { const Value t105333 = listOf(t105332.now()); Value m3_53516 = element(t105333, 0.0); Value f3_53517 = element(t105333, 1.0);
{
Value w_53518 = ({ const Value t105336[] = {Value((212.0 - (64.0 * num(({ const Value t105337[] = {f3_53517, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105337, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105336, uint32_t(1)); }); double c2_53519 = std::cos(num(w_53518)); double s2_53520 = std::sin(num(w_53518));
(void)({ const Value t105338 = p_53509; ({ const Value t105339[] = {R6_53515, Value(2.0), add(m3_53516, Value((c2_53519 * 59.0))), Value((s2_53520 * 59.0)), add(m3_53516, Value((c2_53519 * 51.0))), Value((s2_53520 * 51.0))}; invoke(t105338, NM(49), SITE(69327), t105339, uint32_t(6)); }); });
}
}
(void)({ const Value t105340 = p_53509; ({ const Value t105341[] = {get(v_53512, NM(38), SITE(69328)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105342 = v_53512; ({ const Value t105343[] = {TX(6468), TX(439)}; invoke(t105342, NM(190), SITE(69329), t105343, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(26.0)})}; invoke(t105340, NM(39), SITE(69330), t105341, uint32_t(6)); }); });
(void)({ const Value t105344[] = {p_53509, get(v_53512, NM(1110), SITE(69331)), Value(74.0), Value(27.0), Value(17.0), TX(6468), Value(34.0)}; call(G.num2_173, undefined, t105344, uint32_t(7)); });
(void)({ const Value t105350 = listed({listed({TX(5829), ({ const Value t105345 = get(v_53512, NM(220), SITE(69332)); !truthy(t105345) ? t105345 : Value(!truthy(get(t_53513, NM(2531), SITE(69333)))); })}), listed({TX(5829), ({ const Value t105348 = ({ const Value t105346 = get(v_53512, NM(220), SITE(69334)); !truthy(t105346) ? t105346 : get(t_53513, NM(2531), SITE(69335)); }); !truthy(t105348) ? t105348 : Value(less(({ const Value t105347 = get(t_53513, NM(2694), SITE(69336)); truthy(t105347) ? t105347 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t105349 = get(v_53512, NM(220), SITE(69337)); !truthy(t105349) ? t105349 : Value(!!truthy(get(t_53513, NM(2695), SITE(69338)))); })})}); ({ const Value t105351[] = {Value(function(w7515, "", 2, {p_53509}, 2))}; invoke(t105350, NM(21), SITE(69339), t105351, uint32_t(1)); }); });
for (Walk t105352(listed({listed({Value((-74.0)), ({ const Value t105354 = p_53509; ({ const Value t105355[] = {S44_53510, get(v_53512, NM(0), SITE(69340))}; invoke(t105354, NM(1502), SITE(69341), t105355, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105356 = p_53509; ({ const Value t105357[] = {V5_53514, Value(({ Value t105358 = get(v_53512, NM(1991), SITE(69342)); (num(t105358) * num(get(G.U_21, NM(152), SITE(69343)))); }))}; invoke(t105356, NM(1502), SITE(69344), t105357, uint32_t(2)); }); })})})); t105352.next();) { const Value t105353 = listOf(t105352.now()); Value m3_53524 = element(t105353, 0.0); Value w_53525 = element(t105353, 1.0);
{
(void)({ const Value t105359 = p_53509; ({ const Value t105360[] = {m3_53524, Value(0.0), w_53525, TX(5533), Value(55.0), Value(3.6), R6_53515, Value(0.0)}; invoke(t105359, NM(1512), SITE(69345), t105360, uint32_t(8)); }); });
(void)({ const Value t105361 = p_53509; ({ const Value t105362[] = {m3_53524, Value(0.0), Value(10.0), TX(5564)}; invoke(t105361, NM(349), SITE(69346), t105362, uint32_t(4)); }); });
(void)({ const Value t105363 = p_53509; ({ const Value t105364[] = {m3_53524, Value(0.0), Value(10.0), Value(0.9), TX(6477)}; invoke(t105363, NM(48), SITE(69347), t105364, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6462
Value w7556(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53673 = c.fn->held_()[0]; const Value S44_53674 = c.fn->held_()[1];  Value i_53679 = c[0]; Value f3_53680 = c[1]; 
(void)({ const Value t105893 = self; ({ const Value t105894[] = {p_53673, Value((-1.0)), f3_53680, (({ double t105895 = (num(f3_53680) * num(get(S44_53674, NM(130), SITE(69697)))); less(Value(t105895), get(S44_53674, NM(24), SITE(69698)), 3); }) ? TX(6579) : TX(6580))}; invoke(t105893, NM(1726), SITE(69699), t105894, uint32_t(4)); }); });
return undefined;
}
// X 6726
Value w7590(const Call& c) { (void)c;     Value f3_53812 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_53812))));
}
// function 6959
Value w7613(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53909 = c[0]; 
return Value(({ Value t106594 = get(e_53909, NM(80), SITE(70178)); equal(t106594, get(self, NM(814), SITE(70179))); }));
}
// fits3 7392
double f7650(Value s3_54175, Value x_54165, double room9_54172) { Globals& G = *now_; 
(void)({ const Value t107223 = ({ const Value t107222[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107222, uint32_t(2)); }); set(x_54165, NM(26), t107223, SITE(70948)); t107223; });
return Jmin(13.0, ((13.0 * room9_54172) / num(get(({ const Value t107224 = x_54165; ({ const Value t107225[] = {s3_54175}; invoke(t107224, NM(28), SITE(70949), t107225, uint32_t(1)); }); }), NM(29), SITE(70950)))));
}
// function 8047
Value w7737(const Call& c) { (void)c;     Value c3_54501 = c[0]; 
return Value((equal(get(c3_54501, NM(152), SITE(71430)), TX(5460)) && less(get(c3_54501, NM(61), SITE(71431)), Value(7.4), 3)));
}
// depth 8284
Value w7767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54621 = c[0]; Value c2_54622 = c[1]; 
Value g_54623 = ({ const Value t108115 = x_54621; ({ const Value t108116[] = {Value(0.0), Value(({ Value t108117 = get(c2_54622, NM(560), SITE(71740)); (num(t108117) - num(get(c2_54622, NM(61), SITE(71741)))); })), Value(0.0), Value(({ Value t108118 = get(c2_54622, NM(560), SITE(71742)); (num(t108118) - (num(get(c2_54622, NM(61), SITE(71743))) * 0.35)); }))}; invoke(t108115, NM(301), SITE(71744), t108116, uint32_t(4)); }); });
(void)({ const Value t108119 = g_54623; ({ const Value t108120[] = {Value(0.0), TX(6770)}; invoke(t108119, NM(45), SITE(71745), t108120, uint32_t(2)); }); });
(void)({ const Value t108121 = g_54623; ({ const Value t108122[] = {Value(1.0), TX(308)}; invoke(t108121, NM(45), SITE(71746), t108122, uint32_t(2)); }); });
(void)({ const Value t108123 = g_54623; set(x_54621, NM(27), t108123, SITE(71747)); t108123; });
(void)({ const Value t108124 = x_54621; invoke(t108124, NM(119), SITE(71748), nullptr, uint32_t(0)); });
(void)({ const Value t108125 = x_54621; ({ const Value t108126[] = {get(c2_54622, NM(7), SITE(71749)), get(c2_54622, NM(560), SITE(71750)), get(c2_54622, NM(61), SITE(71751)), Value(0.0), Value(G.TAU3_187)}; invoke(t108125, NM(275), SITE(71752), t108126, uint32_t(5)); }); });
(void)({ const Value t108127 = x_54621; invoke(t108127, NM(204), SITE(71753), nullptr, uint32_t(0)); });
return undefined;
}
// keep4 8632
Value f7800(Value k_54854, Value f3_54855) { 
Value o_54856 = ({ const Value t108717 = element(global(NM(2497), SITE(72348)), k_54854); ({ const Value t108718[] = {global(NM(2497), SITE(72349))}; invoke(t108717, NM(1964), SITE(72350), t108718, uint32_t(1)); }); });
(void)({ Value t108720 = global(NM(2497), SITE(72351)); ({ const Value t108719 = Value(function(w7801, "", 0, {o_54856, f3_54855}, 2)); put(t108720, k_54854, t108719); t108719; }); });
return undefined;
}
// trailOf 9957
Value w7917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55313 = c[0]; Value o_55314 = c[1]; Value x_55315 = c[2]; Value y_55316 = c[3]; Value m3_55317 = c[4]; Value lit8_55318 = c[5]; 
if (((less(get(o_55314, NM(85), SITE(73220)), Value(8.0), 1) && less(get(o_55314, NM(296), SITE(73221)), Value(14.0), 1)) && less(get(get(K2_55313, NM(501), SITE(73222)), NM(754), SITE(73223)), Value(0.3), 0))) {
(void)({ const Value t109835 = self; ({ const Value t109836[] = {K2_55313, Value(({ Value t109838 = get(o_55314, NM(103), SITE(73224)); (num(t109838) - (({ Value t109837 = get(o_55314, NM(370), SITE(73225)); (num(t109837) * num(get(o_55314, NM(85), SITE(73226)))); }) * 0.5)); })), Value(({ Value t109839 = get(o_55314, NM(296), SITE(73227)); (num(t109839) * num(get(o_55314, NM(370), SITE(73228)))); })), Value(5.0), Value(({ double t109840 = (num(get(K2_55313, NM(116), SITE(73229))) / num(m3_55317)); (t109840 - num(get(K2_55313, NM(587), SITE(73230)))); })), Value(0.5)}; invoke(t109835, NM(2864), SITE(73231), t109836, uint32_t(6)); }); });
}
const Value t109841 = K2_55313; needObject(t109841); Value c2_55319 = get(t109841, NM(186), SITE(73232)); Value css12_55320 = get(t109841, NM(555), SITE(73233)); Value L5_55321 = get(t109841, NM(207), SITE(73234));
if (((!truthy(lit8_55318) || !truthy(get(self, NM(1579), SITE(73235)))) || less(get(L5_55321, NM(65), SITE(73236)), Value(0.25), 0))) {
return undefined;
}
double rel_55322 = ({ Value t109843 = get(K2_55313, NM(1519), SITE(73237)); (num(t109843) - ({ Value t109842 = get(o_55314, NM(370), SITE(73238)); (num(t109842) * num(get(o_55314, NM(296), SITE(73239)))); })); }); Value l_55323 = ({ const Value t109844[] = {Value(((rel_55322 * num(get(self, NM(1579), SITE(73240)))) * num(m3_55317))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t109844, uint32_t(3)); });
if ((std::fabs(num(l_55323)) < 5.0)) {
return undefined;
}
double a2_55324 = ({ double t109846 = Jmin(0.75, num(get(L5_55321, NM(65), SITE(73241)))); (t109846 * num(({ const Value t109845[] = {Value((std::fabs(num(l_55323)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t109845, uint32_t(3)); }))); });
for (Walk t109847((less(get(o_55314, NM(370), SITE(73245)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55313, NM(1445), SITE(73242)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55313, NM(1443), SITE(73243)), Value(2.0)}), listed({Value((-0.49)), get(K2_55313, NM(1445), SITE(73244)), Value(1.4)})}))); t109847.next();) { const Value t109848 = listOf(t109847.now()); Value e_55325 = element(t109848, 0.0); Value col_55326 = element(t109848, 1.0); Value w_55327 = element(t109848, 2.0);
(void)({ const Value t109849 = self; ({ const Value t109850[] = {c2_55319, css12_55320, add(x_55315, Value((({ double t109851 = (num(get(o_55314, NM(370), SITE(73246))) * num(e_55325)); (t109851 * num(get(o_55314, NM(85), SITE(73247)))); }) * num(m3_55317)))), Value((num(y_55316) - (0.72 * num(m3_55317)))), l_55323, col_55326, Value((a2_55324 * (less(e_55325, Value(0.0), 1) ? 0.8 : 1.0))), w_55327}; invoke(t109849, NM(49), SITE(73248), t109850, uint32_t(8)); }); });
}
return undefined;
}
// livery 11864
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56203 = c[0]; Value s2_56204 = c[1]; Value t111582 = c[2]; if (t111582.undef()) t111582 = get(get(P15_56203, NM(171), SITE(74036)), NM(813), SITE(74037)); Value k_56205 = t111582; 
return ({ const Value t111583[] = {P15_56203, ({ const Value t111584[] = {s2_56204}; call(G.shell_450, undefined, t111584, uint32_t(1)); }), Value(function(w8112, "", 0, {k_56205, P15_56203}, 2))}; call(G.inside3_452, undefined, t111583, uint32_t(3)); });
}
// nose 13443
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56476 = c[0]; 
(void)({ Value t113365 = ({ const Value t113364[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113364, uint32_t(4)); }); f97(P15_56476, t113365, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113366 = P15_56476; ({ const Value t113367[] = {TX(143), ({ const Value t113368[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113368, uint32_t(4)); })}; invoke(t113366, NM(133), SITE(74545), t113367, uint32_t(2)); }); });
Value d_56477 = ({ const Value t113369[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113369, uint32_t(7)); });
(void)({ const Value t113370[] = {P15_56476, d_56477, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113370, uint32_t(4)); });
(void)({ const Value t113371[] = {P15_56476, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113371, uint32_t(9)); });
(void)({ const Value t113372 = P15_56476; ({ const Value t113373[] = {d_56477, Value(1.1), TX(116), Value(0.8)}; invoke(t113372, NM(117), SITE(74546), t113373, uint32_t(4)); }); });
(void)({ const Value t113374[] = {P15_56476, ({ const Value t113375[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113375, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113374, uint32_t(4)); });
(void)({ const Value t113376 = P15_56476; ({ const Value t113377[] = {({ const Value t113378[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113378, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113376, NM(116), SITE(74547), t113377, uint32_t(2)); }); });
(void)({ const Value t113379 = P15_56476; ({ const Value t113380[] = {({ const Value t113381[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113381, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113379, NM(116), SITE(74548), t113380, uint32_t(3)); }); });
(void)f116(P15_56476);
(void)({ const Value t113382[] = {P15_56476, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7227, undefined, t113382, uint32_t(5)); });
return undefined;
}
// rgb3 14978
Value w8347(const Call& c) { (void)c;     Value s2_56795 = c[0]; 
return ({ const Value t114903 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114904[] = {Value(function(w8348, "", 1, {s2_56795}, 2))}; invoke(t114903, NM(16), SITE(75029), t114904, uint32_t(1)); }); });
}
// lid 15952
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56977 = c[0]; 
(void)({ const Value t116074 = P15_56977; ({ const Value t116075[] = {({ const Value t116076[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116076, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116074, NM(116), SITE(75460), t116075, uint32_t(3)); }); });
return undefined;
}
// knobs 23875
Value w8640(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57964 = c[0]; Value R6_57965 = c[1]; 
double n3_57966 = Jround(((G.TAU6_678 * num(R6_57965)) / 4.6)); double b_57967 = (num(R6_57965) - 1.5);
Box* l_57968 = box(element(G.TREAD_704, R6_57965));
if (!truthy(l_57968->v)) {
{
(void)(l_57968->v = ({ Value t121529 = G.TREAD_704; ({ const Value t121528 = Value(array()); put(t121529, R6_57965, t121528); t121528; }); }));
{ double i_57969 = 0.0;
for (; (i_57969 < n3_57966); (i_57969 = (i_57969 + 1.0))) {
{
double t_57970 = (({ double t121531 = i_57969; (t121531 * G.TAU6_678); }) / n3_57966);
(void)f8641(Value(b_57967), (-1.45), l_57968, t_57970, R6_57965);
(void)f8641(R6_57965, (-1.15), l_57968, t_57970, R6_57965);
(void)f8641(R6_57965, 1.15, l_57968, t_57970, R6_57965);
(void)f8641(Value(b_57967), 1.45, l_57968, t_57970, R6_57965);
}
} }
}
}
(void)({ const Value t121532 = l_57968->v; ({ const Value t121533[] = {Value(function(w8642, "", 2, {c2_57964}, 2))}; invoke(t121532, NM(21), SITE(77483), t121533, uint32_t(1)); }); });
(void)({ const Value t121534 = c2_57964; invoke(t121534, NM(277), SITE(77484), nullptr, uint32_t(0)); });
return undefined;
}
// function 23998
Value w8652(const Call& c) { (void)c;     Value a2_57993 = c[0]; 
return listed({Value((num(get(a2_57993, NM(7), SITE(77559))) * 100.0)), Value((num(get(a2_57993, NM(8), SITE(77560))) * 100.0)), Value((num(get(a2_57993, NM(68), SITE(77561))) * 100.0))});
}
// flip 25422
Value w8697(const Call& c) { (void)c;     Value a2_58103 = c[0]; 
return ({ const Value t121847 = ({ const Value t121845 = a2_58103; ({ const Value t121846[] = {Value(function(w8698, "", 1, {}, 2))}; invoke(t121845, NM(16), SITE(77671), t121846, uint32_t(1)); }); }); invoke(t121847, NM(59), SITE(77672), nullptr, uint32_t(0)); });
}
// front 26663
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58404 = c[0]; 
(void)({ const Value t124442 = P15_58404; ({ const Value t124443[] = {({ const Value t124444[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124444, uint32_t(4)); }), TX(70)}; invoke(t124442, NM(116), SITE(78520), t124443, uint32_t(2)); }); });
(void)({ const Value t124445 = P15_58404; ({ const Value t124446[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124445, NM(150), SITE(78521), t124446, uint32_t(3)); }); });
(void)({ const Value t124447 = P15_58404; ({ const Value t124448[] = {({ const Value t124449[] = {G.E60f_772}; call(G.half_737, undefined, t124449, uint32_t(1)); })}; invoke(t124447, NM(116), SITE(78522), t124448, uint32_t(1)); }); });
(void)({ const Value t124450 = P15_58404; ({ const Value t124451[] = {({ const Value t124452[] = {G.E60f_772}; call(G.half_737, undefined, t124452, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t124450, NM(127), SITE(78523), t124451, uint32_t(4)); }); });
(void)({ const Value t124453[] = {P15_58404, get(get(P15_58404, NM(171), SITE(78524)), NM(328), SITE(78525)), Value(function(w8758, "", 0, {P15_58404}, 2))}; call(G.dress2_747, undefined, t124453, uint32_t(3)); });
(void)({ const Value t124454 = P15_58404; ({ const Value t124455[] = {({ const Value t124456[] = {TX(8672)}; call(G.half_737, undefined, t124456, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124454, NM(127), SITE(78526), t124455, uint32_t(4)); }); });
(void)({ const Value t124457 = P15_58404; ({ const Value t124458[] = {({ const Value t124459[] = {TX(8673)}; call(G.shut_739, undefined, t124459, uint32_t(1)); }), TX(70)}; invoke(t124457, NM(129), SITE(78527), t124458, uint32_t(2)); }); });
(void)({ const Value t124460 = P15_58404; ({ const Value t124461[] = {TX(143), ({ const Value t124462[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124462, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124460, NM(133), SITE(78528), t124461, uint32_t(3)); }); });
(void)({ const Value t124463 = P15_58404; ({ const Value t124464[] = {({ const Value t124465[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124465, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124463, NM(135), SITE(78529), t124464, uint32_t(4)); }); });
for (Walk t124466(listed({Value(45.0), Value(46.8), Value(48.6)})); t124466.next();) { Value y_58408 = t124466.now();
(void)({ const Value t124467 = P15_58404; ({ const Value t124468[] = {glue({TX(8674), y_58408, TX(8675)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124467, NM(128), SITE(78530), t124468, uint32_t(4)); }); });
}
(void)({ const Value t124469 = P15_58404; ({ const Value t124470[] = {({ const Value t124471[] = {TX(8676)}; call(G.half_737, undefined, t124471, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124469, NM(116), SITE(78531), t124470, uint32_t(3)); }); });
for (Walk t124472(listed({Value(33.2), Value(36.0), Value(38.8)})); t124472.next();) { Value y_58409 = t124472.now();
(void)({ const Value t124473 = P15_58404; ({ const Value t124474[] = {glue({TX(89), Value(((-34.0) - ((num(y_58409) - 31.0) * 0.4))), TX(1), y_58409, TX(7337), Value((34.0 + ((num(y_58409) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124473, NM(117), SITE(78532), t124474, uint32_t(4)); }); });
}
(void)({ const Value t124475 = P15_58404; ({ const Value t124476[] = {({ const Value t124477[] = {TX(8677)}; call(G.arch_738, undefined, t124477, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124475, NM(117), SITE(78533), t124476, uint32_t(4)); }); });
(void)({ const Value t124478 = P15_58404; ({ const Value t124479[] = {({ const Value t124480[] = {TX(8678)}; call(G.half_737, undefined, t124480, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124478, NM(127), SITE(78534), t124479, uint32_t(4)); }); });
(void)({ const Value t124481 = P15_58404; ({ const Value t124482[] = {({ const Value t124483[] = {TX(8679)}; call(G.arch_738, undefined, t124483, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124481, NM(117), SITE(78535), t124482, uint32_t(4)); }); });
(void)({ const Value t124484 = P15_58404; ({ const Value t124485[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124484, NM(136), SITE(78536), t124485, uint32_t(4)); }); });
(void)({ const Value t124486 = P15_58404; ({ const Value t124487[] = {({ const Value t124488[] = {TX(8680)}; call(G.run2_740, undefined, t124488, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124486, NM(128), SITE(78537), t124487, uint32_t(4)); }); });
return undefined;
}
// dash 28013
Value w8828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58688 = c[0]; 
(void)({ const Value t126192 = P15_58688; ({ const Value t126193[] = {({ const Value t126194[] = {TX(8944)}; call(G.run2_740, undefined, t126194, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126192, NM(128), SITE(79153), t126193, uint32_t(4)); }); });
(void)({ const Value t126195 = P15_58688; ({ const Value t126196[] = {({ const Value t126197[] = {TX(8945)}; call(G.run2_740, undefined, t126197, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126195, NM(117), SITE(79154), t126196, uint32_t(4)); }); });
(void)({ const Value t126198 = P15_58688; ({ const Value t126199[] = {({ const Value t126200[] = {TX(8946)}; call(G.shut_739, undefined, t126200, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126198, NM(116), SITE(79155), t126199, uint32_t(2)); }); });
(void)({ const Value t126201 = P15_58688; ({ const Value t126202[] = {({ const Value t126203[] = {TX(8947)}; call(G.run2_740, undefined, t126203, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126201, NM(117), SITE(79156), t126202, uint32_t(4)); }); });
for (Walk t126204(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126204.next();) { const Value t126205 = listOf(t126204.now()); Value x_58691 = element(t126205, 0.0); Value r4_58692 = element(t126205, 1.0);
{
(void)({ const Value t126206 = P15_58688; ({ const Value t126207[] = {({ const Value t126208[] = {x_58691, Value((-26.6)), add(r4_58692, Value(0.5)), add(r4_58692, Value(0.6))}; call(G.ov4_741, undefined, t126208, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126206, NM(116), SITE(79157), t126207, uint32_t(2)); }); });
(void)({ const Value t126209 = P15_58688; ({ const Value t126210[] = {({ const Value t126211[] = {x_58691, Value((-26.6)), add(r4_58692, Value(0.5)), add(r4_58692, Value(0.6))}; call(G.ov4_741, undefined, t126211, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126209, NM(127), SITE(79158), t126210, uint32_t(4)); }); });
(void)({ const Value t126212 = P15_58688; ({ const Value t126213[] = {({ const Value t126214[] = {x_58691, Value((-26.6)), add(r4_58692, Value(0.5)), add(r4_58692, Value(0.6))}; call(G.ov4_741, undefined, t126214, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126212, NM(117), SITE(79159), t126213, uint32_t(4)); }); });
}
}
(void)({ const Value t126215 = P15_58688; ({ const Value t126216[] = {({ const Value t126217[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126217, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126215, NM(129), SITE(79160), t126216, uint32_t(2)); }); });
(void)({ const Value t126218[] = {P15_58688, ({ const Value t126219[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126219, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126218, uint32_t(5)); });
Value y_58689 = ({ const Value t126220[] = {TX(8948)}; call(G.half_737, undefined, t126220, uint32_t(1)); });
(void)({ const Value t126221 = P15_58688; ({ const Value t126222[] = {y_58689, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126221, NM(116), SITE(79161), t126222, uint32_t(2)); }); });
(void)({ const Value t126223 = P15_58688; ({ const Value t126224[] = {y_58689, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126223, NM(127), SITE(79162), t126224, uint32_t(4)); }); });
(void)({ const Value t126225 = P15_58688; ({ const Value t126226[] = {y_58689, Value(0.45), TX(70), Value(0.8)}; invoke(t126225, NM(117), SITE(79163), t126226, uint32_t(4)); }); });
(void)({ const Value t126227 = P15_58688; ({ const Value t126228[] = {({ const Value t126229[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126229, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126227, NM(129), SITE(79164), t126228, uint32_t(2)); }); });
(void)({ const Value t126230 = P15_58688; ({ const Value t126231[] = {({ const Value t126232[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126232, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126230, NM(128), SITE(79165), t126231, uint32_t(4)); }); });
(void)({ const Value t126233 = P15_58688; ({ const Value t126234[] = {({ const Value t126235[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126235, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126233, NM(129), SITE(79166), t126234, uint32_t(2)); }); });
(void)({ const Value t126236 = P15_58688; ({ const Value t126237[] = {({ const Value t126238[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126238, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126236, NM(135), SITE(79167), t126237, uint32_t(4)); }); });
Value t_58690 = ({ const Value t126239[] = {TX(8949)}; call(G.half_737, undefined, t126239, uint32_t(1)); });
(void)({ const Value t126240 = P15_58688; ({ const Value t126241[] = {t_58690}; invoke(t126240, NM(116), SITE(79168), t126241, uint32_t(1)); }); });
(void)({ const Value t126242 = P15_58688; ({ const Value t126243[] = {t_58690, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126242, NM(127), SITE(79169), t126243, uint32_t(4)); }); });
(void)({ const Value t126244 = P15_58688; ({ const Value t126245[] = {t_58690, Value(0.45), TX(123), Value(0.7)}; invoke(t126244, NM(117), SITE(79170), t126245, uint32_t(4)); }); });
(void)({ const Value t126246 = P15_58688; ({ const Value t126247[] = {({ const Value t126248[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126248, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126246, NM(116), SITE(79171), t126247, uint32_t(2)); }); });
(void)({ const Value t126249 = P15_58688; ({ const Value t126250[] = {({ const Value t126251[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126251, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126249, NM(127), SITE(79172), t126250, uint32_t(4)); }); });
(void)({ const Value t126252 = P15_58688; ({ const Value t126253[] = {({ const Value t126254[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126254, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126252, NM(117), SITE(79173), t126253, uint32_t(4)); }); });
(void)({ const Value t126255 = P15_58688; ({ const Value t126256[] = {({ const Value t126257[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126257, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126255, NM(117), SITE(79174), t126256, uint32_t(4)); }); });
(void)({ const Value t126258 = P15_58688; ({ const Value t126259[] = {({ const Value t126260[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126260, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126258, NM(116), SITE(79175), t126259, uint32_t(3)); }); });
return undefined;
}
// bonnet 28741
Value w8865(const Call& c) { (void)c;     Value P15_58887 = c[0]; 
(void)({ const Value t127278 = P15_58887; ({ const Value t127279[] = {TX(9150), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127278, NM(127), SITE(79567), t127279, uint32_t(4)); }); });
(void)({ const Value t127280 = P15_58887; ({ const Value t127281[] = {TX(9151), Value(0.4), TX(123), Value(0.6)}; invoke(t127280, NM(117), SITE(79568), t127281, uint32_t(4)); }); });
return undefined;
}
// bonnet 28895
Value w8870(const Call& c) { (void)c;     Value P15_58917 = c[0]; 
(void)({ const Value t127537 = P15_58917; ({ const Value t127538[] = {TX(9216), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127537, NM(127), SITE(79671), t127538, uint32_t(4)); }); });
(void)({ const Value t127539 = P15_58917; ({ const Value t127540[] = {TX(9217), Value(0.4), TX(123), Value(0.6)}; invoke(t127539, NM(117), SITE(79672), t127540, uint32_t(4)); }); });
(void)({ const Value t127541 = P15_58917; ({ const Value t127542[] = {TX(9218), Value(0.4), TX(123), Value(0.35)}; invoke(t127541, NM(117), SITE(79673), t127542, uint32_t(4)); }); });
return undefined;
}
// q2 31693
Value f9005(double d_59669) { 
return glue({TX(89), Value((10.4 - d_59669)), TX(1), Value((65.6 - d_59669)), TX(124), Value((10.4 - d_59669)), TX(1), Value((64.4 - d_59669)), TX(67), Value((11.0 - d_59669)), TX(1), Value((64.0 - d_59669)), TX(67), Value((12.4 - d_59669)), TX(1), Value((64.0 - d_59669)), TX(10171), Value((64.3 - d_59669)), TX(124), Value((77.0 + d_59669)), TX(1), Value((64.4 - d_59669)), TX(67), Value((77.6 + d_59669)), TX(1), Value((65.4 - d_59669)), TX(67), Value((77.8 + d_59669)), TX(10172), Value((77.8 + d_59669)), TX(1), Value((76.8 + d_59669)), TX(67), Value((76.6 + d_59669)), TX(1), Value((77.4 + d_59669)), TX(10173), Value((77.6 + d_59669)), TX(10174), Value((78.0 + d_59669)), TX(124), Value((11.0 - d_59669)), TX(1), Value((78.0 + d_59669)), TX(67), Value((10.4 - d_59669)), TX(1), Value((77.4 + d_59669)), TX(67), Value((10.4 - d_59669)), TX(1), Value((76.4 + d_59669)), TX(91)});
}
// function 33640
Value w9070(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60151 = c.fn->held_()[0];   
Value b_60152 = ({ const Value t135788[] = {TX(10847)}; call(G.shut_739, undefined, t135788, uint32_t(1)); });
(void)({ const Value t135789 = P15_60151; ({ const Value t135790[] = {b_60152, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135789, NM(127), SITE(82872), t135790, uint32_t(4)); }); });
(void)({ const Value t135791 = P15_60151; ({ const Value t135792[] = {({ const Value t135793[] = {TX(10848)}; call(G.run2_740, undefined, t135793, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t135791, NM(117), SITE(82873), t135792, uint32_t(4)); }); });
(void)({ const Value t135794 = P15_60151; ({ const Value t135795[] = {({ const Value t135796[] = {TX(10849)}; call(G.run2_740, undefined, t135796, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135794, NM(117), SITE(82874), t135795, uint32_t(4)); }); });
(void)({ const Value t135797 = P15_60151; ({ const Value t135798[] = {({ const Value t135799[] = {TX(10850)}; call(G.run2_740, undefined, t135799, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135797, NM(117), SITE(82875), t135798, uint32_t(4)); }); });
return undefined;
}
// draw 33865
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60196 = c[0]; 
(void)({ const Value t136264[] = {P15_60196, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136264, uint32_t(3)); });
Value c2_60197 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136265(listed({Value((-1.0)), Value(1.0)})); t136265.next();) { Value k_60199 = t136265.now();
{
(void)({ const Value t136266[] = {P15_60196, listed({listed({Value((num(k_60199) * 6.0)), Value(2.6)}), listed({Value((num(k_60199) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60197}; call(G.spoke2_749, undefined, t136266, uint32_t(5)); });
(void)({ const Value t136267[] = {P15_60196, listed({listed({Value((num(k_60199) * 6.0)), Value((-5.0))}), listed({Value((num(k_60199) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60197}; call(G.spoke2_749, undefined, t136267, uint32_t(5)); });
}
}
(void)({ const Value t136268[] = {P15_60196, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136268, uint32_t(4)); });
Value h4_60198 = ({ const Value t136269[] = {TX(10940)}; call(G.half_737, undefined, t136269, uint32_t(1)); });
(void)({ const Value t136270 = P15_60196; ({ const Value t136271[] = {h4_60198, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136270, NM(127), SITE(83029), t136271, uint32_t(4)); }); });
(void)({ const Value t136272 = P15_60196; ({ const Value t136273[] = {h4_60198, Value(0.45), TX(70), Value(0.8)}; invoke(t136272, NM(117), SITE(83030), t136273, uint32_t(4)); }); });
(void)({ const Value t136274 = P15_60196; ({ const Value t136275[] = {({ const Value t136276[] = {TX(10941)}; call(G.arch_738, undefined, t136276, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136274, NM(117), SITE(83031), t136275, uint32_t(4)); }); });
return undefined;
}
// bonnet 33987
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60224 = c[0]; 
Value d_60225 = ({ const Value t136491[] = {TX(10971)}; call(G.shut_739, undefined, t136491, uint32_t(1)); });
(void)({ const Value t136492 = P15_60224; ({ const Value t136493[] = {d_60225}; invoke(t136492, NM(116), SITE(83104), t136493, uint32_t(1)); }); });
(void)({ const Value t136494 = P15_60224; ({ const Value t136495[] = {d_60225, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136494, NM(127), SITE(83105), t136495, uint32_t(4)); }); });
(void)({ const Value t136496 = P15_60224; ({ const Value t136497[] = {({ const Value t136498[] = {TX(10972)}; call(G.run2_740, undefined, t136498, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136496, NM(117), SITE(83106), t136497, uint32_t(4)); }); });
(void)({ const Value t136499 = P15_60224; ({ const Value t136500[] = {({ const Value t136501[] = {TX(10973)}; call(G.run2_740, undefined, t136501, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136499, NM(117), SITE(83107), t136500, uint32_t(4)); }); });
for (Walk t136502(listed({Value(6.0), Value(42.0)})); t136502.next();) { Value x_60226 = t136502.now();
{
(void)({ const Value t136503 = P15_60224; ({ const Value t136504[] = {({ const Value t136505[] = {glue({Value((num(x_60226) - 4.0)), TX(10974), add(x_60226, Value(4.0)), TX(10974), add(x_60226, Value(1.0)), TX(10975), x_60226, TX(10976), Value((num(x_60226) - 1.0)), TX(10977)})}; call(G.shut_739, undefined, t136505, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136503, NM(116), SITE(83108), t136504, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 34409
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60319 = c[0]; 
(void)({ const Value t137353[] = {P15_60319, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137353, uint32_t(3)); });
Value c2_60320 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137354(listed({Value((-1.0)), Value(1.0)})); t137354.next();) { Value k_60322 = t137354.now();
(void)({ const Value t137355[] = {P15_60319, listed({listed({Value((num(k_60322) * 5.0)), Value(1.4)}), listed({Value((num(k_60322) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60320}; call(G.spoke2_749, undefined, t137355, uint32_t(5)); });
}
(void)({ const Value t137356[] = {P15_60319, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60320}; call(G.spoke2_749, undefined, t137356, uint32_t(5)); });
(void)({ const Value t137357[] = {P15_60319, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60320}; call(G.spoke2_749, undefined, t137357, uint32_t(5)); });
(void)({ const Value t137358[] = {P15_60319, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137358, uint32_t(4)); });
Value h4_60321 = ({ const Value t137359[] = {TX(11115)}; call(G.half_737, undefined, t137359, uint32_t(1)); });
(void)({ const Value t137360 = P15_60319; ({ const Value t137361[] = {h4_60321, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137360, NM(127), SITE(83390), t137361, uint32_t(4)); }); });
(void)({ const Value t137362 = P15_60319; ({ const Value t137363[] = {h4_60321, Value(0.45), TX(70), Value(0.8)}; invoke(t137362, NM(117), SITE(83391), t137363, uint32_t(4)); }); });
(void)({ const Value t137364 = P15_60319; ({ const Value t137365[] = {({ const Value t137366[] = {TX(11116)}; call(G.arch_738, undefined, t137366, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137364, NM(117), SITE(83392), t137365, uint32_t(4)); }); });
return undefined;
}
// CLOTH 34452
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60348 = c[0]; 
return ({ const Value t137409[] = {get(({ const Value t137410[] = {Value(44.0), (truthy(get(get(P15_60348, NM(171), SITE(83419)), NM(6), SITE(83420))) ? add(TX(1788), ({ const Value t137413 = ({ const Value t137411 = get(get(P15_60348, NM(171), SITE(83415)), NM(6), SITE(83416)); ({ const Value t137412[] = {Value(function(w9104, "", 1, {}, 2))}; invoke(t137411, NM(16), SITE(83417), t137412, uint32_t(1)); }); }); ({ const Value t137414[] = {TX(2)}; invoke(t137413, NM(17), SITE(83418), t137414, uint32_t(1)); }); })) : TX(2))}; call(G.dress_726, undefined, t137410, uint32_t(2)); }), NM(204), SITE(83421))}; call(G.rgb5_918, undefined, t137409, uint32_t(1)); });
}
// function 35709
Value w9228(const Call& c) { (void)c;     const Value t139614 = listOf(c[0]); Value b_61065 = element(t139614, 0.0); Value h4_61066 = element(t139614, 1.0); Value i_61067 = c[1]; 
return listed({b_61065, h4_61066, Value(false), i_61067});
}
// door 36256
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61287 = c[0]; 
(void)({ const Value t140408 = D11_61287; ({ const Value t140409[] = {({ const Value t140410 = D11_61287; ({ const Value t140411[] = {Value(0.0), Value(60.0)}; invoke(t140410, NM(1266), SITE(84472), t140411, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140408, NM(127), SITE(84473), t140409, uint32_t(2)); }); });
Value I2_61288 = TX(11403);
(void)({ const Value t140412 = D11_61287; ({ const Value t140413[] = {I2_61288, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140412, NM(116), SITE(84474), t140413, uint32_t(2)); }); });
(void)({ const Value t140414 = D11_61287; ({ const Value t140415[] = {I2_61288, Value(0.6), TX(70), Value(0.8)}; invoke(t140414, NM(48), SITE(84475), t140415, uint32_t(4)); }); });
(void)({ const Value t140416 = D11_61287; ({ const Value t140417[] = {TX(11404), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140416, NM(117), SITE(84476), t140417, uint32_t(4)); }); });
(void)({ const Value t140418 = D11_61287; ({ const Value t140419[] = {TX(11405), Value(0.4), TX(70), Value(0.8)}; invoke(t140418, NM(117), SITE(84477), t140419, uint32_t(4)); }); });
(void)({ const Value t140420 = D11_61287; ({ const Value t140421[] = {TX(11406), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140420, NM(117), SITE(84478), t140421, uint32_t(4)); }); });
(void)({ const Value t140422 = D11_61287; ({ const Value t140423[] = {({ const Value t140424 = D11_61287; ({ const Value t140425[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140424, NM(476), SITE(84479), t140425, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140422, NM(116), SITE(84480), t140423, uint32_t(4)); }); });
(void)({ const Value t140426 = D11_61287; ({ const Value t140427[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140426, NM(117), SITE(84481), t140427, uint32_t(5)); }); });
(void)({ const Value t140428 = D11_61287; ({ const Value t140429[] = {({ const Value t140430 = D11_61287; ({ const Value t140431[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140430, NM(15), SITE(84482), t140431, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140428, NM(116), SITE(84483), t140429, uint32_t(4)); }); });
(void)({ const Value t140432[] = {D11_61287, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140432, uint32_t(5)); });
(void)({ const Value t140433 = D11_61287; ({ const Value t140434[] = {TX(11407), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140433, NM(117), SITE(84484), t140434, uint32_t(5)); }); });
(void)({ const Value t140435 = D11_61287; ({ const Value t140436[] = {TX(11408), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140435, NM(117), SITE(84485), t140436, uint32_t(5)); }); });
return undefined;
}
// door 36564
Value w9300(const Call& c) { (void)c;     Value D11_61350 = c[0]; Value P15_61351 = c[1]; 
const Value t140804 = D11_61350; needObject(t140804); Value O2_61352 = get(t140804, NM(2885), SITE(84660));
Value B14_61353 = ({ const Value t140805 = D11_61350; ({ const Value t140806[] = {TX(11463)}; invoke(t140805, NM(124), SITE(84661), t140806, uint32_t(1)); }); });
(void)({ const Value t140807 = O2_61352; ({ const Value t140808[] = {B14_61353, TX(120)}; invoke(t140807, NM(116), SITE(84662), t140808, uint32_t(2)); }); });
(void)({ const Value t140809 = O2_61352; ({ const Value t140810[] = {B14_61353, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t140809, NM(127), SITE(84663), t140810, uint32_t(4)); }); });
(void)({ const Value t140811 = O2_61352; ({ const Value t140812[] = {B14_61353, Value(0.3), TX(70), Value(0.7)}; invoke(t140811, NM(117), SITE(84664), t140812, uint32_t(4)); }); });
(void)({ const Value t140813 = D11_61350; ({ const Value t140814[] = {made(SHAPE(1502), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1513), TX(120), Value(0.84), TX(120)})}; invoke(t140813, NM(397), SITE(84665), t140814, uint32_t(1)); }); });
(void)({ const Value t140815 = P15_61351; ({ const Value t140816[] = {({ const Value t140817 = D11_61350; ({ const Value t140818[] = {TX(11464), Value(false)}; invoke(t140817, NM(124), SITE(84666), t140818, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t140815, NM(117), SITE(84667), t140816, uint32_t(4)); }); });
(void)({ const Value t140819 = P15_61351; ({ const Value t140820[] = {({ const Value t140821 = D11_61350; ({ const Value t140822[] = {TX(11465), Value(false)}; invoke(t140821, NM(124), SITE(84668), t140822, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t140819, NM(117), SITE(84669), t140820, uint32_t(4)); }); });
for (Walk t140823(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t140823.next();) { const Value t140824 = listOf(t140823.now()); Value u_61355 = element(t140824, 0.0); Value v_61356 = element(t140824, 1.0);
(void)({ const Value t140825 = P15_61351; ({ const Value t140826[] = {({ const Value t140827 = D11_61350; ({ const Value t140828[] = {({ const Value t140831 = ({ const Value t140829 = D11_61350; ({ const Value t140830[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t140829, NM(15), SITE(84670), t140830, uint32_t(3)); }); }); ({ const Value t140832[] = {Value(function(w9301, "", 1, {u_61355, v_61356}, 2))}; invoke(t140831, NM(16), SITE(84671), t140832, uint32_t(1)); }); })}; invoke(t140827, NM(124), SITE(84672), t140828, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t140825, NM(116), SITE(84673), t140826, uint32_t(3)); }); });
}
Value C7_61354 = ({ const Value t140833 = D11_61350; ({ const Value t140834[] = {TX(11466)}; invoke(t140833, NM(124), SITE(84674), t140834, uint32_t(1)); }); });
(void)({ const Value t140835 = P15_61351; ({ const Value t140836[] = {C7_61354, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t140835, NM(116), SITE(84675), t140836, uint32_t(2)); }); });
(void)({ const Value t140837 = P15_61351; ({ const Value t140838[] = {C7_61354, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t140837, NM(127), SITE(84676), t140838, uint32_t(4)); }); });
(void)({ const Value t140839 = P15_61351; ({ const Value t140840[] = {C7_61354, Value(0.4), TX(70), Value(0.8)}; invoke(t140839, NM(117), SITE(84677), t140840, uint32_t(4)); }); });
(void)({ const Value t140841 = P15_61351; ({ const Value t140842[] = {({ const Value t140843 = D11_61350; ({ const Value t140844[] = {TX(11467), Value(false)}; invoke(t140843, NM(124), SITE(84678), t140844, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t140841, NM(117), SITE(84679), t140842, uint32_t(4)); }); });
(void)({ const Value t140845 = P15_61351; ({ const Value t140846[] = {({ const Value t140847 = D11_61350; ({ const Value t140848[] = {TX(11468), Value(false)}; invoke(t140847, NM(124), SITE(84680), t140848, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t140845, NM(117), SITE(84681), t140846, uint32_t(4)); }); });
return undefined;
}
// fits3 37545
Value w9359(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61583 = c.fn->held_()[0]; const Value u_61577 = c.fn->held_()[1]; const double w_61582 = num(c.fn->held_()[2]);  Value a3_61587 = c[0]; 
Value r4_61588 = get(arm3_61583, NM(1676), SITE(85212));
return Value(less(({ const Value t141908 = self; ({ const Value t141909[] = {add(u_61577, Value((std::cos(num(a3_61587)) * num(r4_61588)))), Value((w_61582 + (std::sin(num(a3_61587)) * num(r4_61588))))}; invoke(t141908, NM(673), SITE(85213), t141909, uint32_t(2)); }); }), Value(2.5), 1));
}
// function 38558
Value w9449(const Call& c) { (void)c;     Value i_61847 = c[0]; 
return Value(equal(get(i_61847, NM(83), SITE(85535)), TX(61)));
}
// function 38743
Value w9482(const Call& c) { (void)c;   const Value band7_61957 = c.fn->held_()[0]; const Value X0_61950 = c.fn->held_()[1]; const Value Xe_61951 = c.fn->held_()[2]; const Value c2_61939 = c.fn->held_()[3]; const Value zb_61932 = c.fn->held_()[4]; const Value edge7_61946 = c.fn->held_()[5]; const Value PX_61944 = c.fn->held_()[6]; const Value PY_61945 = c.fn->held_()[7]; const Value high4_61947 = c.fn->held_()[8]; const Value dX_61948 = c.fn->held_()[9]; const Value O2_61949 = c.fn->held_()[10];  Value a2_62020 = c[0]; Value b_62021 = c[1]; Value d0_62022 = c[2]; Value d1_62023 = c[3]; 
return ({ double t142605 = (num(a2_62020) - 0.12); f9476(Value(t142605), add(b_62021, Value(0.12)), d0_62022, d1_62023, undefined, undefined, X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949); });
}
// gateAt 38956
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value i_62164 = c[0]; Value time_62165 = c[1]; 
double t_62166 = Jmod(num(add(time_62165, Value((74.0 * num(({ const Value t142828[] = {get(i_62164, NM(492), SITE(85924)), Value(4.0)}; call(G.hash_268, undefined, t142828, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1515), {Value(t_62166), Value(((t_62166 > 4.0) && (t_62166 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// on14 41482
Value f9672(double y_63049, double u_63050, Value hue3_63051, Box* g_63045, Value css12_63036, Value mixc18_63037, Value b_63047, double k_63046, Value v_63038) { 
return ({ const Value t144830 = g_63045->v; ({ const Value t144831[] = {Value(y_63049), ({ const Value t144832[] = {({ const Value t144833[] = {b_63047, ({ const Value t144834 = hue3_63051; ({ const Value t144835[] = {Value(function(w9673, "", 1, {Value(k_63046)}, 2))}; invoke(t144834, NM(16), SITE(87251), t144835, uint32_t(1)); }); }), Value((u_63050 * num(v_63038)))}; call(mixc18_63037, undefined, t144833, uint32_t(3)); })}; call(css12_63036, undefined, t144832, uint32_t(1)); })}; invoke(t144830, NM(45), SITE(87252), t144831, uint32_t(2)); }); });
}
// second3 42123
Value w9730(const Call& c) { (void)c;     Value i_63368 = c[0]; Value l_63369 = c[1]; 
return ({ const Value t145632 = ({ const bool t145628 = (Jmod(num(({ const Value t145627 = get(i_63368, NM(741), SITE(87805)); !t145627.none() ? t145627 : ({ const Value t145626 = get(i_63368, NM(492), SITE(87806)); truthy(t145626) ? t145626 : Value(0.0); }); })), 2.0) == 0.0); t145628 ? Value(t145628) : get(i_63368, NM(177), SITE(87807)); }); !truthy(t145632) ? t145632 : element(({ const Value t145631 = ({ const Value t145629 = l_63369; ({ const Value t145630[] = {Value(function(w9731, "", 1, {i_63368}, 2))}; invoke(t145629, NM(208), SITE(87808), t145630, uint32_t(1)); }); }); truthy(t145631) ? t145631 : listed({TX(2)}); }), 0.0); });
}
// function 42123
Value w9731(const Call& c) { (void)c;   const Value i_63368 = c.fn->held_()[0];  const Value t145633 = listOf(c[0]); Value s2_63370 = element(t145633, 1.0); 
return ({ const Value t145634 = s2_63370; ({ const Value t145635[] = {get(i_63368, NM(650), SITE(87809))}; invoke(t145634, NM(84), SITE(87810), t145635, uint32_t(1)); }); });
}
// function 42416
Value w9799(const Call& c) { (void)c;   const Value ridge9_63605 = c.fn->held_()[0];  Value y_63611 = c[0]; 
return Value(less(y_63611, ridge9_63605, 0));
}
// band 43989
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64357 = c[0]; Value q2_64358 = c[1]; Value T6_64359 = c[2]; 
const Value t148424 = K2_64357; needObject(t148424); Value c2_64360 = get(t148424, NM(186), SITE(89705)); const Value t148425 = T6_64359; needObject(t148425); Value m3_64361 = get(t148425, NM(302), SITE(89706));
{ double j_64362 = 0.0;
for (; (j_64362 < 9.0); (j_64362 = (j_64362 + 1.0))) {
{
Value X_64363 = ({ Value t148427 = get(q2_64358, NM(103), SITE(89707)); add(t148427, Value(((j_64362 - 4.0) * 1.35))); }); const Value t148430 = listOf(({ const Value t148428 = T6_64359; ({ const Value t148429[] = {X_64363}; invoke(t148428, NM(81), SITE(89708), t148429, uint32_t(1)); }); })); Value x_64364 = element(t148430, 0.0); Value y_64365 = element(t148430, 1.0);
(void)({ const Value t148431 = K2_64357; ({ const Value t148432[] = {X_64363, get(q2_64358, NM(493), SITE(89709)), made(SHAPE(1554), {TX(11710), TX(11711), Value(2.0), TX(11712), Value(1.0), TX(1074)})}; invoke(t148431, NM(505), SITE(89710), t148432, uint32_t(3)); }); });
(void)({ const Value t148436 = ({ const Value t148435 = ({ const Value t148433 = T6_64359; ({ const Value t148434[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148433, NM(204), SITE(89711), t148434, uint32_t(1)); }); }); set(c2_64360, NM(27), t148435, SITE(89712)); t148435; }); set(c2_64360, NM(289), t148436, SITE(89713)); t148436; });
if ((Jmod(j_64362, 4.0) == 3.0)) {
{
(void)({ const Value t148439 = ({ const Value t148437 = T6_64359; ({ const Value t148438[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148437, NM(204), SITE(89714), t148438, uint32_t(1)); }); }); set(c2_64360, NM(27), t148439, SITE(89715)); t148439; });
(void)({ const Value t148440 = c2_64360; invoke(t148440, NM(119), SITE(89716), nullptr, uint32_t(0)); });
(void)({ const Value t148441 = c2_64360; ({ const Value t148442[] = {add(x_64364, Value((0.4 * num(m3_64361)))), Value((num(y_64365) - (1.05 * num(m3_64361)))), Value((0.2 * num(m3_64361))), Value((0.42 * num(m3_64361))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148441, NM(324), SITE(89717), t148442, uint32_t(7)); }); });
(void)({ const Value t148443 = c2_64360; invoke(t148443, NM(204), SITE(89718), nullptr, uint32_t(0)); });
(void)({ const Value t148444 = get(T6_64359, NM(190), SITE(89719)); set(c2_64360, NM(289), t148444, SITE(89720)); t148444; });
(void)({ const double t148445 = 0.7; set(c2_64360, NM(290), Value(t148445), SITE(89721)); t148445; });
(void)({ const Value t148446 = c2_64360; invoke(t148446, NM(291), SITE(89722), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148447 = Jmax(1.0, (0.07 * num(m3_64361))); set(c2_64360, NM(290), Value(t148447), SITE(89723)); t148447; });
(void)({ const Value t148448 = c2_64360; invoke(t148448, NM(119), SITE(89724), nullptr, uint32_t(0)); });
(void)({ const Value t148449 = c2_64360; ({ const Value t148450[] = {add(x_64364, Value((0.16 * num(m3_64361)))), Value((num(y_64365) - (1.5 * num(m3_64361))))}; invoke(t148449, NM(326), SITE(89725), t148450, uint32_t(2)); }); });
(void)({ const Value t148451 = c2_64360; ({ const Value t148452[] = {add(x_64364, Value((0.7 * num(m3_64361)))), Value((num(y_64365) - (1.46 * num(m3_64361))))}; invoke(t148451, NM(276), SITE(89726), t148452, uint32_t(2)); }); });
(void)({ const Value t148453 = c2_64360; invoke(t148453, NM(291), SITE(89727), nullptr, uint32_t(0)); });
(void)({ const Value t148454 = c2_64360; invoke(t148454, NM(119), SITE(89728), nullptr, uint32_t(0)); });
(void)({ const Value t148455 = c2_64360; ({ const Value t148456[] = {add(x_64364, Value((0.66 * num(m3_64361)))), Value((num(y_64365) - (1.47 * num(m3_64361))))}; invoke(t148455, NM(326), SITE(89729), t148456, uint32_t(2)); }); });
(void)({ const Value t148457 = c2_64360; ({ const Value t148458[] = {add(x_64364, Value((0.92 * num(m3_64361)))), Value((num(y_64365) - (1.64 * num(m3_64361))))}; invoke(t148457, NM(276), SITE(89730), t148458, uint32_t(2)); }); });
(void)({ const Value t148459 = c2_64360; ({ const Value t148460[] = {add(x_64364, Value((0.92 * num(m3_64361)))), Value((num(y_64365) - (1.3 * num(m3_64361))))}; invoke(t148459, NM(276), SITE(89731), t148460, uint32_t(2)); }); });
(void)({ const Value t148461 = c2_64360; invoke(t148461, NM(204), SITE(89732), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148462 = K2_64357; ({ const Value t148463[] = {add(get(q2_64358, NM(103), SITE(89733)), Value(7.4)), get(q2_64358, NM(493), SITE(89734)), ({ Obj* t148464 = object(5); copyInto(t148464, ({ const Value t148465 = K2_64357; ({ const Value t148466[] = {get(q2_64358, NM(495), SITE(89735))}; invoke(t148465, NM(631), SITE(89736), t148466, uint32_t(1)); }); })); t148464->put(NM(361), TX(1413)); t148464->put(NM(370), Value((-1.0))); t148464->put(NM(297), Value(2.0)); t148464->put(NM(469), TX(11712)); Value{t148464}; })}; invoke(t148462, NM(505), SITE(89737), t148463, uint32_t(3)); }); });
return undefined;
}
// smock 45034
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64816 = c[0]; Value i_64817 = c[1]; Value T6_64818 = c[2]; 
Value P15_64819 = f477(K2_64816, T6_64818, made(SHAPE(1529), {Value(0.2)})); Value w_64820 = (less(({ const Value t149853 = T6_64818; ({ const Value t149854[] = {Value(1.0)}; invoke(t149853, NM(61), SITE(90689), t149854, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64821 = ({ const Value t149855 = K2_64816; ({ const Value t149856[] = {add(TX(11726), get(i_64817, NM(103), SITE(90690))), Value((num(({ const Value t149857[] = {({ const Value t149858 = get(get(K2_64816, NM(501), SITE(90691)), NM(600), SITE(90692)); truthy(t149858) ? t149858 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t149857, uint32_t(3)); })) * 0.09))}; invoke(t149855, NM(639), SITE(90693), t149856, uint32_t(2)); }); }); bool go4_64822 = less(get(get(K2_64816, NM(501), SITE(90694)), NM(490), SITE(90695)), Value((-9.0)), 1);
(void)({ const Value t149859 = P15_64819; ({ const Value t149860[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t149859, NM(476), SITE(90696), t149860, uint32_t(5)); }); });
(void)({ const Value t149861 = P15_64819; ({ const Value t149862[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64817, NM(492), SITE(90697))}; invoke(t149861, NM(569), SITE(90698), t149862, uint32_t(9)); }); });
(void)({ const Value t149863 = P15_64819; ({ const Value t149864[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t149863, NM(476), SITE(90699), t149864, uint32_t(5)); }); });
(void)({ const Value t149865 = P15_64819; ({ const Value t149866[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64820}; invoke(t149865, NM(562), SITE(90700), t149866, uint32_t(2)); }); });
(void)({ const Value t149867 = P15_64819; ({ const Value t149868[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t149867, NM(215), SITE(90701), t149868, uint32_t(2)); }); });
(void)({ const Value t149869 = P15_64819; ({ const Value t149870[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149869, NM(562), SITE(90702), t149870, uint32_t(2)); }); });
if (less(get(K2_64816, NM(613), SITE(90703)), Value(0.4), 1)) {
(void)({ const Value t149871 = P15_64819; ({ const Value t149872[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t149873 = P15_64819; ({ const Value t149874[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149873, NM(565), SITE(90704), t149874, uint32_t(1)); }); }), Value(false)}; invoke(t149871, NM(562), SITE(90705), t149872, uint32_t(3)); }); });
}
(void)({ const Value t149875 = P15_64819; ({ const Value t149876[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64817, NM(492), SITE(90706)), Value(1.0))}; invoke(t149875, NM(569), SITE(90707), t149876, uint32_t(9)); }); });
(void)({ const Value t149877 = P15_64819; ({ const Value t149878[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64819, NM(190), SITE(90708)), Value(0.7)}; invoke(t149877, NM(210), SITE(90709), t149878, uint32_t(3)); }); });
Value l_64823 = Value(array()); Value s2_64824 = Value(array());
{ double e_64825 = 0.0;
for (; (e_64825 < 4.0); (e_64825 = (e_64825 + 1.0))) {
{
Value q2_64826 = add((go4_64822 ? t_64821 : Value(0.6)), Value(((e_64825 * M_PI) / 2.0))); double u_64827 = std::cos(num(q2_64826)); double v_64828 = std::sin(num(q2_64826));
(void)({ const Value t149880 = l_64823; ({ const Value t149881[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_64827 * 12.0)), Value((17.0 + (v_64828 * 12.0)))})})}; invoke(t149880, NM(2), SITE(90710), t149881, uint32_t(1)); }); });
{ double k_64829 = 0.0;
for (; (k_64829 <= 6.0); (k_64829 = (k_64829 + 1.0))) {
{
double r4_64830 = (2.6 + (k_64829 * 1.55));
(void)({ const Value t149883 = s2_64824; ({ const Value t149884[] = {listed({listed({Value((u_64827 * r4_64830)), Value((17.0 + (v_64828 * r4_64830)))}), listed({Value(((u_64827 * r4_64830) - (v_64828 * 1.9))), Value(((17.0 + (v_64828 * r4_64830)) + (u_64827 * 1.9)))})})}; invoke(t149883, NM(2), SITE(90711), t149884, uint32_t(1)); }); });
}
} }
(void)({ const Value t149885 = s2_64824; ({ const Value t149886[] = {listed({listed({Value(((u_64827 * 2.6) - (v_64828 * 1.9))), Value(((17.0 + (v_64828 * 2.6)) + (u_64827 * 1.9)))}), listed({Value(((u_64827 * 11.9) - (v_64828 * 1.9))), Value(((17.0 + (v_64828 * 11.9)) + (u_64827 * 1.9)))})})}; invoke(t149885, NM(2), SITE(90712), t149886, uint32_t(1)); }); });
}
} }
(void)({ const Value t149887 = P15_64819; ({ const Value t149888[] = {s2_64824, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64818, NM(302), SITE(90713))))))}; invoke(t149887, NM(210), SITE(90714), t149888, uint32_t(3)); }); });
(void)({ const Value t149889 = P15_64819; ({ const Value t149890[] = {l_64823, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64818, NM(302), SITE(90715))))))}; invoke(t149889, NM(210), SITE(90716), t149890, uint32_t(3)); }); });
(void)({ const Value t149891 = P15_64819; ({ const Value t149892[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t149891, NM(349), SITE(90717), t149892, uint32_t(4)); }); });
return undefined;
}
// brickchurch 45486
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65078 = c[0]; Value i_65079 = c[1]; Value T6_65080 = c[2]; 
Value P15_65081 = f477(K2_65078, T6_65080, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150700 = T6_65080; ({ const Value t150701[] = {Value(1.0)}; invoke(t150700, NM(61), SITE(91195), t150701, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_65082 = ({ Value t150704 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150704, double(i32((num(({ const Value t150702 = T6_65080; ({ const Value t150703[] = {Value(2.0)}; invoke(t150702, NM(61), SITE(91196), t150703, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_65083 = (34.0 + (14.0 * num(({ const Value t150705 = T6_65080; ({ const Value t150706[] = {Value(3.0)}; invoke(t150705, NM(61), SITE(91197), t150706, uint32_t(1)); }); }))));
(void)({ const Value t150707 = P15_65081; ({ const Value t150708[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_65082, G.TILE_1161, Value(0.0)}; invoke(t150707, NM(282), SITE(91198), t150708, uint32_t(8)); }); });
{ double e_65084 = 0.0;
for (; (e_65084 < 7.0); (e_65084 = (e_65084 + 1.0))) {
(void)({ const Value t150710 = P15_65081; ({ const Value t150711[] = {Value((10.0 + (e_65084 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_65080, NM(302), SITE(91199)), Value(1.0), 1))}; invoke(t150710, NM(476), SITE(91200), t150711, uint32_t(6)); }); });
} }
(void)({ const Value t150712 = P15_65081; ({ const Value t150713[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_65079, NM(492), SITE(91201)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150712, NM(569), SITE(91202), t150713, uint32_t(10)); }); });
(void)({ const Value t150714 = P15_65081; ({ const Value t150715[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_65083), b_65082}; invoke(t150714, NM(476), SITE(91203), t150715, uint32_t(5)); }); });
for (Walk t150716(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150716.next();) { const Value t150717 = listOf(t150716.now()); Value u_65085 = element(t150717, 0.0); Value n3_65086 = element(t150717, 1.0); Value d_65087 = element(t150717, 2.0); Value w_65088 = element(t150717, 3.0); Value hh_65089 = element(t150717, 4.0);
(void)({ const Value t150718 = P15_65081; ({ const Value t150719[] = {Value((-0.6)), Value((h4_65083 * num(u_65085))), n3_65086, Value(1.0), d_65087, Value(0.0), w_65088, hh_65089, add(get(i_65079, NM(492), SITE(91204)), Value(3.0)), made(SHAPE(1567), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150718, NM(569), SITE(91205), t150719, uint32_t(10)); }); });
}
if (less(({ const Value t150720 = T6_65080; ({ const Value t150721[] = {Value(4.0)}; invoke(t150720, NM(61), SITE(91206), t150721, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150722 = P15_65081; ({ const Value t150723[] = {listed({listed({Value((-3.6)), Value(h4_65083)}), listed({Value(3.5), Value((h4_65083 + 34.0))}), listed({Value(10.6), Value(h4_65083)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150722, NM(562), SITE(91207), t150723, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150724 = P15_65081; ({ const Value t150725[] = {listed({listed({Value((-3.0)), Value(h4_65083)}), listed({Value((-3.0)), Value((h4_65083 + 3.0))}), listed({Value((-0.6)), Value((h4_65083 + 3.0))}), listed({Value((-0.6)), Value((h4_65083 + 6.0))}), listed({Value(1.6), Value((h4_65083 + 6.0))}), listed({Value(1.6), Value((h4_65083 + 9.0))}), listed({Value(5.4), Value((h4_65083 + 9.0))}), listed({Value(5.4), Value((h4_65083 + 6.0))}), listed({Value(7.6), Value((h4_65083 + 6.0))}), listed({Value(7.6), Value((h4_65083 + 3.0))}), listed({Value(10.0), Value((h4_65083 + 3.0))}), listed({Value(10.0), Value(h4_65083)})}), b_65082}; invoke(t150724, NM(562), SITE(91208), t150725, uint32_t(2)); }); });
(void)({ const Value t150726 = P15_65081; ({ const Value t150727[] = {Value(0.4), Value((h4_65083 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1567), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150726, NM(569), SITE(91209), t150727, uint32_t(10)); }); });
}
}
(void)({ const Value t150728 = P15_65081; ({ const Value t150729[] = {Value(3.5), Value((h4_65083 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150728, NM(349), SITE(91210), t150729, uint32_t(5)); }); });
(void)({ const Value t150730 = P15_65081; ({ const Value t150731[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_65083)}), listed({Value(10.0), Value(h4_65083)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150730, NM(567), SITE(91211), t150731, uint32_t(3)); }); });
(void)({ const Value t150732 = P15_65081; ({ const Value t150733[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150732, NM(574), SITE(91212), t150733, uint32_t(5)); }); });
(void)({ const Value t150734 = P15_65081; ({ const Value t150735[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150734, NM(574), SITE(91213), t150735, uint32_t(5)); }); });
return undefined;
}
// function 46251
Value w10077(const Call& c) { (void)c;   const Value l_65588 = c.fn->held_()[0]; const Value T6_65589 = c.fn->held_()[1];  Value p_65593 = c[0]; 
return listed({listed({Value(({ double t152099 = ({ Value t152098 = get(p_65593, NM(7), SITE(92031)); (num(t152098) - num(get(element(l_65588, 0.0), NM(7), SITE(92032)))); }); (t152099 / num(get(T6_65589, NM(302), SITE(92033)))); })), Value((-0.2))}), listed({Value(({ double t152101 = ({ Value t152100 = get(p_65593, NM(7), SITE(92034)); (num(t152100) - num(get(element(l_65588, 0.0), NM(7), SITE(92035)))); }); (t152101 / num(get(T6_65589, NM(302), SITE(92036)))); })), Value(1.0)})});
}
// function 48525
Value w10246(const Call& c) { (void)c;   const Value r4_66351 = c.fn->held_()[0]; const Value a2_66347 = c.fn->held_()[1]; const Value b_66348 = c.fn->held_()[2]; const Value c2_66349 = c.fn->held_()[3]; Box* n3_66350 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10242(a2_66347, b_66348, c2_66349, n3_66350), Value(0.5), 0) ? (-1.0) : 1.0));
}
// sledge 50071
Value w10332(const Call& c) { (void)c;     Value c2_66610 = c[0]; Value a2_66611 = c[1]; Value b_66612 = c[2]; Value y_66613 = c[3]; 
double m3_66614 = (num(add(a2_66611, b_66612)) / 2.0);
(void)({ const Value t154285 = c2_66610; ({ const Value t154286[] = {Value((m3_66614 - 0.6)), add(y_66613, Value(0.08))}; invoke(t154285, NM(326), SITE(93333), t154286, uint32_t(2)); }); });
(void)({ const Value t154287 = c2_66610; ({ const Value t154288[] = {Value((m3_66614 + 0.4)), add(y_66613, Value(0.08))}; invoke(t154287, NM(276), SITE(93334), t154288, uint32_t(2)); }); });
(void)({ const Value t154289 = c2_66610; ({ const Value t154290[] = {Value((m3_66614 + 0.65)), add(y_66613, Value(0.1)), Value((m3_66614 + 0.6)), add(y_66613, Value(0.36))}; invoke(t154289, NM(327), SITE(93335), t154290, uint32_t(4)); }); });
(void)({ const Value t154291 = c2_66610; ({ const Value t154292[] = {Value((m3_66614 - 0.55)), add(y_66613, Value(0.3))}; invoke(t154291, NM(326), SITE(93336), t154292, uint32_t(2)); }); });
(void)({ const Value t154293 = c2_66610; ({ const Value t154294[] = {Value((m3_66614 + 0.5)), add(y_66613, Value(0.3))}; invoke(t154293, NM(276), SITE(93337), t154294, uint32_t(2)); }); });
(void)({ const Value t154295 = c2_66610; ({ const Value t154296[] = {Value((m3_66614 - 0.4)), add(y_66613, Value(0.08))}; invoke(t154295, NM(326), SITE(93338), t154296, uint32_t(2)); }); });
(void)({ const Value t154297 = c2_66610; ({ const Value t154298[] = {Value((m3_66614 - 0.4)), add(y_66613, Value(0.3))}; invoke(t154297, NM(276), SITE(93339), t154298, uint32_t(2)); }); });
(void)({ const Value t154299 = c2_66610; ({ const Value t154300[] = {Value((m3_66614 + 0.2)), add(y_66613, Value(0.08))}; invoke(t154299, NM(326), SITE(93340), t154300, uint32_t(2)); }); });
(void)({ const Value t154301 = c2_66610; ({ const Value t154302[] = {Value((m3_66614 + 0.2)), add(y_66613, Value(0.3))}; invoke(t154301, NM(276), SITE(93341), t154302, uint32_t(2)); }); });
return undefined;
}
// bags 50089
Value w10334(const Call& c) { (void)c;     Value c2_66619 = c[0]; Value a2_66620 = c[1]; Value b_66621 = c[2]; Value y_66622 = c[3]; 
(void)({ const Value t154309 = c2_66619; ({ const Value t154310[] = {add(a2_66620, Value(0.1)), add(y_66622, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t154309, NM(120), SITE(93345), t154310, uint32_t(4)); }); });
(void)({ const Value t154311 = c2_66619; ({ const Value t154312[] = {add(a2_66620, Value(0.65)), add(y_66622, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t154311, NM(120), SITE(93346), t154312, uint32_t(4)); }); });
(void)({ const Value t154313 = c2_66619; ({ const Value t154314[] = {Value((num(b_66621) - 0.5)), add(y_66622, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t154313, NM(120), SITE(93347), t154314, uint32_t(4)); }); });
return Value(true);
}
// tail 51688
Value w10440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67019 = c[0]; Value half6_67020 = c[1]; Value rel_67021 = c[2]; 
return Value((num(add(add(gap3_67019, Value((2.0 * num(half6_67020)))), Value(3.0))) / Jmax(1.0, num(rel_67021))));
}
// calm2 51853
Value f10456(Value o_67129, double u_67119, double dv3_67116) { 
(void)({ const double t155693 = Jmax(num(get(o_67129, NM(440), SITE(94812))), (u_67119 + dv3_67116)); set(o_67129, NM(440), Value(t155693), SITE(94813)); t155693; });
return undefined;
}
Value w10456(const Call& c) { (void)c; const double u_67119 = num(c.fn->held_()[0]); const double dv3_67116 = num(c.fn->held_()[1]); return Value(f10456(c[0], u_67119, dv3_67116)); }
// may 53853
Value w10618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68115 = c[0]; Value gap3_68116 = c[1]; Value need3_68117 = c[2]; Value want_68118 = c[3]; Value t158331 = c[4]; if (t158331.undef()) t158331 = Value(false); Value on14_68119 = t158331; 
Value T6_68120 = get(self, NM(790), SITE(97497)); Value w_68121 = get(T6_68120, NM(4), SITE(97498)); Value v_68122 = get(T6_68120, NM(296), SITE(97499)); bool creeps_68123 = less(v_68122, Value(3.0), 0); double L5_68124 = ((num(({ const Value t158334 = get(({ const Value t158332 = get(T6_68120, NM(474), SITE(97500)); ({ const Value t158333[] = {add(get(o_68115, NM(103), SITE(97501)), Value(60.0))}; invoke(t158332, NM(81), SITE(97502), t158333, uint32_t(1)); }); }), NM(733), SITE(97503)); truthy(t158334) ? t158334 : Value(90.0); })) / 3.6) * 1.05); double top3_68125 = (creeps_68123 ? Jmin(num(want_68118), (truthy(({ const Value t158335[] = {o_68115}; call(G.heavy_1729, undefined, t158335, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t158336 = get(o_68115, NM(440), SITE(97504)); Jmin(num(t158336), Jmax(num(want_68118), Jmin(num(add(v_68122, Value(4.5))), (L5_68124 * 1.04)))); })); double push_68126 = ({ double t158343 = (truthy(({ const Value t158337[] = {o_68115}; call(G.heavy_1729, undefined, t158337, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t158343, (0.8 * ({ Value t158342 = ({ const Value t158338[] = {o_68115}; call(G.drive_1637, undefined, t158338, uint32_t(1)); }); (num(t158342) - ({ double t158341 = G.G5_1724; (t158341 * num(get(({ const Value t158339 = get(T6_68120, NM(474), SITE(97505)); ({ const Value t158340[] = {get(o_68115, NM(103), SITE(97506))}; invoke(t158339, NM(81), SITE(97507), t158340, uint32_t(1)); }); }), NM(674), SITE(97508)))); })); }))); });
if ((less(Value(top3_68125), add(v_68122, Value(1.2)), 0) || ((push_68126 < 0.2) && ({ Value t158344 = get(o_68115, NM(296), SITE(97509)); less(t158344, add(v_68122, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t158345 = 1.0; set(o_68115, NM(1283), Value(t158345), SITE(97510)); t158345; })));
}
Value place9_68127 = ({ const Value t158346[] = {add(need3_68117, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t158346, uint32_t(3)); }); bool small11_68128 = less(({ double t158348 = (num(place9_68127) * G.LANE4_1723); add(Value(t158348), ({ const Value t158347[] = {o_68115}; call(G.halfOf_1700, undefined, t158347, uint32_t(1)); })); }), Value(1.9), 0); double miss_68129 = Jmax(0.0, (num(need3_68117) - num(get(o_68115, NM(81), SITE(97511))))); Value D11_68130 = add(add(({ Value t158351 = ({ double t158350 = Jmax(num(gap3_68116), ({ double t158349 = (-num(get(o_68115, NM(85), SITE(97512)))); (t158349 - num(get(T6_68120, NM(85), SITE(97513)))); })); add(Value(t158350), get(o_68115, NM(85), SITE(97514))); }); add(t158351, get(T6_68120, NM(85), SITE(97515))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68122))))); Value x12_68131 = ({ const Value t158352 = self; ({ const Value t158353[] = {o_68115, Value(miss_68129)}; invoke(t158352, NM(617), SITE(97516), t158353, uint32_t(2)); }); });
double t_68132 = 0.0; double x_68133 = 0.0; Value u_68134 = get(o_68115, NM(296), SITE(97517)); double rel_68135 = 0.0;
while ((less(Value(rel_68135), D11_68130, 0) && (t_68132 < 24.0))) {
{
double k_68142 = ((((miss_68129 > 0.05) && less(Value(x_68133), x12_68131, 0)) && less(u_68134, Value(4.0), 0)) ? 2.4 : top3_68125);
(void)(u_68134 = ({ Value t158355 = u_68134; add(t158355, ({ const Value t158354[] = {Value((k_68142 - num(u_68134))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68126) * 0.2))}; call(G.clamp4_264, undefined, t158354, uint32_t(3)); })); }));
(void)(x_68133 = ({ double t158356 = x_68133; (t158356 + (num(u_68134) * 0.2)); }));
(void)(rel_68135 = ({ double t158357 = rel_68135; (t158357 + ((num(u_68134) - num(v_68122)) * 0.2)); }));
(void)(t_68132 = (t_68132 + 0.2));
}
}
if ((less(Value(rel_68135), D11_68130, 0) || (!creeps_68123 && (t_68132 > 15.0)))) {
return Value(!truthy(({ const double t158358 = 2.0; set(o_68115, NM(1283), Value(t158358), SITE(97518)); t158358; })));
}
Value end2_68136 = ({ Value t158360 = ({ Value t158359 = get(o_68115, NM(103), SITE(97519)); add(t158359, Value(x_68133)); }); add(t158360, Value((num(get(o_68115, NM(85), SITE(97520))) / 2.0))); }); double over25_68137 = ({ double t158362 = t_68132; (t158362 + (truthy(on14_68119) ? 0.2 : (truthy(({ const Value t158361[] = {o_68115}; call(G.heavy_1729, undefined, t158361, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68138 = (Jmax(0.0, num(gap3_68116)) / Jmax(0.5, (num(get(o_68115, NM(296), SITE(97521))) - num(v_68122)))); double wait_68139 = (less(get(o_68115, NM(296), SITE(97523)), Value(4.0), 1) ? Jmax(0.0, ((t0_68138 - num(({ const Value t158363 = self; ({ const Value t158364[] = {o_68115, Value(miss_68129)}; invoke(t158363, NM(2742), SITE(97522), t158364, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68140 = !equal(({ const Value t158365 = get(T6_68120, NM(1512), SITE(97524)); ({ const Value t158366[] = {Value(({ Value t158367 = get(o_68115, NM(103), SITE(97525)); Jmin(num(t158367), num(get(T6_68120, NM(103), SITE(97526)))); })), Value(Jmax(40.0, (num(end2_68136) - num(get(o_68115, NM(103), SITE(97527))))))}; invoke(t158365, NM(763), SITE(97528), t158366, uint32_t(2)); }); }), null);
if ((rail4_68140 && less(add(({ double t158369 = (num(place9_68127) * G.LANE4_1723); add(Value(t158369), ({ const Value t158368[] = {o_68115}; call(G.halfOf_1700, undefined, t158368, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t158370 = 3.0; set(o_68115, NM(1283), Value(t158370), SITE(97529)); t158370; })));
}
Value host5_68141 = (truthy(({ const Value t158375 = get(o_68115, NM(2414), SITE(97531)); !truthy(t158375) ? t158375 : Value(({ Value t158374 = get(T6_68120, NM(502), SITE(97532)); less(t158374, ({ Value t158372; t158372 = ({ const Value t158373 = get(get(o_68115, NM(2414), SITE(97533)), NM(3046), SITE(97534)); if (t158373.none()) goto L158371; get(t158373, NM(1081), SITE(97535)); }); L158371: t158372; }), 0); })); })) ? get(o_68115, NM(2414), SITE(97530)) : null);
for (Walk t158376(get(T6_68120, NM(117), SITE(97536))); t158376.next();) { Value q2_68143 = t158376.now();
{
if (truthy(({ const bool t158378 = equal(q2_68143, o_68115); t158378 ? Value(t158378) : ({ const Value t158377 = get(q2_68143, NM(780), SITE(97537)); !truthy(t158377) ? t158377 : Value(less(get(q2_68143, NM(370), SITE(97538)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68144 = (num(get(q2_68143, NM(85), SITE(97539))) / 2.0);
if (less(get(q2_68143, NM(370), SITE(97540)), Value(0.0), 0)) {
{
if (truthy(({ const Value t158380 = host5_68141; !truthy(t158380) ? t158380 : Value(({ Value t158379 = get(q2_68143, NM(103), SITE(97541)); less(t158379, get(host5_68141, NM(103), SITE(97542)), 3); })); }))) {
{
if (({ Value t158383 = add(end2_68136, Value((truthy(on14_68119) ? 1.0 : 2.5))); less(t158383, Value(({ Value t158382 = get(get(host5_68141, NM(3046), SITE(97543)), NM(704), SITE(97544)); Jmin(num(t158382), ({ Value t158381 = get(host5_68141, NM(103), SITE(97545)); (num(t158381) - (num(get(host5_68141, NM(85), SITE(97546))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t158384 = 4.0; set(o_68115, NM(1283), Value(t158384), SITE(97547)); t158384; })));
}
continue;
}
}
if (truthy(({ const Value t158390 = ({ const bool t158389 = ({ Value t158386 = add(get(q2_68143, NM(103), SITE(97548)), Value(h4_68144)); less(t158386, Value(({ Value t158385 = get(o_68115, NM(103), SITE(97549)); (num(t158385) - (num(get(o_68115, NM(85), SITE(97550))) / 2.0)); })), 0); }); t158389 ? Value(t158389) : ({ const Value t158387 = self; ({ const Value t158388[] = {o_68115, place9_68127, q2_68143}; invoke(t158387, NM(1849), SITE(97551), t158388, uint32_t(3)); }); }); }); truthy(t158390) ? t158390 : get(q2_68143, NM(780), SITE(97552)); }))) {
continue;
}
double vx_68145 = (less(get(q2_68143, NM(296), SITE(97555)), Value(0.5), 1) ? ({ Value t158392 = get(q2_68143, NM(296), SITE(97553)); Jmax(num(t158392), Jmin(num(({ const Value t158391 = get(q2_68143, NM(2525), SITE(97554)); truthy(t158391) ? t158391 : Value(0.0); })), L5_68124)); }) : 0.0);
if (({ double t158396 = ({ Value t158393 = add(get(q2_68143, NM(103), SITE(97556)), Value(h4_68144)); (num(t158393) - (num(get(q2_68143, NM(296), SITE(97557))) * wait_68139)); }); (t158396 < (({ Value t158395 = ({ Value t158394 = get(o_68115, NM(103), SITE(97558)); add(t158394, Value((num(get(o_68115, NM(296), SITE(97559))) * wait_68139))); }); (num(t158395) - (num(get(o_68115, NM(85), SITE(97560))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t158397 = ((num(get(q2_68143, NM(103), SITE(97561))) - h4_68144) - (vx_68145 * over25_68137)); less(Value(t158397), add(end2_68136, Value((truthy(on14_68119) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t158398 = 4.0; set(o_68115, NM(1283), Value(t158398), SITE(97562)); t158398; })));
}
}
} else {
if (({ Value t158399 = get(q2_68143, NM(103), SITE(97563)); less(t158399, get(T6_68120, NM(103), SITE(97564)), 1); })) {
{
if (((less(get(q2_68143, NM(81), SITE(97565)), Value(0.6), 0) && ({ double t158402 = ({ double t158401 = (num(get(q2_68143, NM(103), SITE(97566))) - h4_68144); (t158401 + ({ Value t158400 = get(q2_68143, NM(296), SITE(97567)); (num(t158400) * t_68132); })); }); less(Value(t158402), add(end2_68136, Value(2.0)), 0); })) && !(equal(get(q2_68143, NM(2985), SITE(97568)), Value(2.0)) && ({ Value t158403 = get(q2_68143, NM(296), SITE(97569)); less(t158403, add(v_68122, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t158404 = 5.0; set(o_68115, NM(1283), Value(t158404), SITE(97570)); t158404; })));
}
}
} else {
if (({ Value t158405 = get(q2_68143, NM(103), SITE(97571)); less(t158405, get(o_68115, NM(103), SITE(97572)), 1); })) {
{
if ((((!equal(get(q2_68143, NM(2985), SITE(97573)), Value(2.0)) || (less(get(q2_68143, NM(296), SITE(97574)), Value(1.5), 0) && !truthy(on14_68119))) && ({ Value t158406 = get(q2_68143, NM(81), SITE(97575)); less(t158406, Value((num(need3_68117) - 0.1)), 0); })) && less(get(q2_68143, NM(81), SITE(97576)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t158407 = 6.0; set(o_68115, NM(1283), Value(t158407), SITE(97577)); t158407; })));
}
}
} else {
if ((less(get(q2_68143, NM(81), SITE(97578)), Value(0.4), 1) && !small11_68128)) {
{
double g_68146 = ({ double t158410 = ({ Value t158408 = get(o_68115, NM(103), SITE(97579)); (num(t158408) - num(get(q2_68143, NM(103), SITE(97580)))); }); (t158410 - (num(({ Value t158409 = get(q2_68143, NM(85), SITE(97581)); add(t158409, get(o_68115, NM(85), SITE(97582))); })) / 2.0)); });
if ((g_68146 < (3.0 + (Jmax(0.0, ({ Value t158411 = get(q2_68143, NM(296), SITE(97583)); (num(t158411) - num(get(o_68115, NM(296), SITE(97584)))); })) * 3.0)))) {
return Value(!truthy(({ const double t158412 = 7.0; set(o_68115, NM(1283), Value(t158412), SITE(97585)); t158412; })));
}
}
}
}
}
}
}
}
if (!small11_68128) {
{
for (Walk t158413(get(T6_68120, NM(2984), SITE(97586))); t158413.next();) { Value h4_68147 = t158413.now();
if ((({ Value t158414 = get(h4_68147, NM(103), SITE(97587)); less(t158414, Value((num(get(o_68115, NM(103), SITE(97588))) - 5.0)), 1); }) && ({ double t158416 = ({ Value t158415 = get(h4_68147, NM(103), SITE(97589)); (num(t158415) - num(get(h4_68147, NM(295), SITE(97590)))); }); less(Value(t158416), add(end2_68136, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t158417 = 8.0; set(o_68115, NM(1283), Value(t158417), SITE(97591)); t158417; })));
}
}
}
}
if (!small11_68128) {
{
Value tunnel_68148 = ({ const Value t158422 = get(({ const Value t158418 = get(T6_68120, NM(474), SITE(97592)); ({ const Value t158419[] = {get(T6_68120, NM(103), SITE(97593))}; invoke(t158418, NM(81), SITE(97594), t158419, uint32_t(1)); }); }), NM(720), SITE(97595)); truthy(t158422) ? t158422 : get(({ const Value t158420 = get(T6_68120, NM(474), SITE(97596)); ({ const Value t158421[] = {get(o_68115, NM(103), SITE(97597))}; invoke(t158420, NM(81), SITE(97598), t158421, uint32_t(1)); }); }), NM(720), SITE(97599)); }); Value see3_68149 = (truthy(({ const Value t158428 = ({ const Value t158427 = tunnel_68148; !truthy(t158427) ? t158427 : Value(creeps_68123); }); !truthy(t158428) ? t158428 : Value(less(get(o_68115, NM(3057), SITE(97606)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t158423 = get(T6_68120, NM(15), SITE(97600)); ({ const Value t158424[] = {get(o_68115, NM(103), SITE(97601)), Value(1.0), Value(Jmax(60.0, ({ Value t158426 = get(T6_68120, NM(57), SITE(97602)); (num(t158426) - ({ Value t158425 = get(o_68115, NM(103), SITE(97603)); (num(t158425) - num(get(T6_68120, NM(103), SITE(97604)))); })); })))}; invoke(t158423, NM(2415), SITE(97605), t158424, uint32_t(3)); }); })); double full_68150 = ((num(end2_68136) - num(get(o_68115, NM(103), SITE(97607)))) + (L5_68124 * over25_68137));
if (less(see3_68149, Value((creeps_68123 ? Jmin(full_68150, ((20.0 + (L5_68124 * 1.1)) + ((L5_68124 * L5_68124) / 7.0))) : full_68150)), 0)) {
return Value(!truthy(({ const double t158429 = 9.0; set(o_68115, NM(1283), Value(t158429), SITE(97608)); t158429; })));
}
}
}
(void)({ const double t158430 = top3_68125; set(o_68115, NM(3058), Value(t158430), SITE(97609)); t158430; });
(void)({ const Value t158431 = place9_68127; set(o_68115, NM(1136), t158431, SITE(97610)); t158431; });
(void)({ const Value t158432 = add(get(T6_68120, NM(502), SITE(97611)), Value(over25_68137)); set(o_68115, NM(3059), t158432, SITE(97612)); t158432; });
(void)({ const Value t158433 = end2_68136; set(o_68115, NM(3060), t158433, SITE(97613)); t158433; });
return Value(true);
}
// function 56298
Value w10811(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_68975 = num(c.fn->held_()[0]); const Value on14_69001 = c.fn->held_()[1]; const Value w_68973 = c.fn->held_()[2]; const Value far8_68985 = c.fn->held_()[3]; const Value near15_68984 = c.fn->held_()[4]; const Value j_68971 = c.fn->held_()[5]; const Value line10_68982 = c.fn->held_()[6]; const double wide4_69096 = num(c.fn->held_()[7]); const Value free4_68983 = c.fn->held_()[8]; const Value N8_68976 = c.fn->held_()[9]; const Value out10_68972 = c.fn->held_()[10];  Value h4_69147 = c[0]; 
double X_69148 = (S03_68975 + ({ Value t161442 = ({ const Value t161441[] = {Value(0.0)}; call(h4_69147, undefined, t161441, uint32_t(1)); }); (num(t161442) * G.CELL6_1813); }));
if (!truthy(({ double t161443 = (X_69148 - 3.0); f10800(Value(t161443), Value((X_69148 + 3.0)), free4_68983, N8_68976); }))) {
return undefined;
}
Value Q6_69149 = ({ const Value t161444 = w_68973; ({ const Value t161445[] = {Value(X_69148)}; invoke(t161444, NM(497), SITE(100834), t161445, uint32_t(1)); }); }); double e_69150 = (less(get(Q6_69149, NM(763), SITE(100836)), Value(0.5), 1) ? ({ double t161446 = G.LANE_288; (t161446 * (num(get(Q6_69149, NM(126), SITE(100835))) - 0.5)); }) : f10787(Value(X_69148), w_68973)); Value p_69151 = Value(array());
double o_69152 = (less(({ const Value t161447[] = {Value(1.0)}; call(h4_69147, undefined, t161447, uint32_t(1)); }), Value(0.7), 0) ? (f10786(Value(X_69148), w_68973) + 0.05) : (G.LANE_288 * 0.5));
double end2_69153 = (less(({ const Value t161451[] = {Value(2.0)}; call(h4_69147, undefined, t161451, uint32_t(1)); }), Value(0.5), 0) ? (e_69150 - 0.05) : ({ double t161450 = o_69152; (t161450 + ({ double t161449 = (e_69150 - o_69152); (t161449 * (0.35 + (0.5 * num(({ const Value t161448[] = {Value(3.0)}; call(h4_69147, undefined, t161448, uint32_t(1)); }))))); })); }));
{ double k_69154 = 0.0;
for (; ((k_69154 < 14.0) && (o_69152 < end2_69153)); (k_69154 = (k_69154 + 1.0))) {
{
(void)({ const Value t161453 = p_69151; ({ const Value t161454[] = {listed({Value(X_69148), ({ const Value t161455[] = {Value(o_69152), Value((f10787(Value(X_69148), w_68973) - 0.05))}; call(G.min2_1822, undefined, t161455, uint32_t(2)); })})}; invoke(t161453, NM(2), SITE(100837), t161454, uint32_t(1)); }); });
(void)(X_69148 = ({ double t161461 = X_69148; (t161461 + ((num(({ const Value t161456 = self; ({ const Value t161457[] = {Value(200.0), Value(({ double t161458 = (num(j_68971) * 16.0); (t161458 + k_69154); })), ({ const Value t161459[] = {Value((num(({ const Value t161460[] = {Value(4.0)}; call(h4_69147, undefined, t161460, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161459, uint32_t(1)); })}; invoke(t161456, NM(140), SITE(100838), t161457, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69152 = ({ double t161467 = o_69152; (t161467 + (0.45 + (0.6 * num(({ const Value t161462 = self; ({ const Value t161463[] = {Value(201.0), Value(({ double t161464 = (num(j_68971) * 16.0); (t161464 + k_69154); })), ({ const Value t161465[] = {Value((num(({ const Value t161466[] = {Value(4.0)}; call(h4_69147, undefined, t161466, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161465, uint32_t(1)); })}; invoke(t161462, NM(140), SITE(100839), t161463, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t161468 = p_69151; ({ const Value t161469[] = {listed({Value(X_69148), ({ const Value t161470[] = {Value(o_69152), Value(end2_69153), Value((f10787(Value(X_69148), w_68973) - 0.05))}; call(G.min2_1822, undefined, t161470, uint32_t(3)); })})}; invoke(t161468, NM(2), SITE(100840), t161469, uint32_t(1)); }); });
(void)({ double t161472 = (wide4_69096 * (0.8 + (0.5 * num(({ const Value t161471[] = {Value(5.0)}; call(h4_69147, undefined, t161471, uint32_t(1)); }))))); f10784(p_69151, Value(t161472), Value(0.46), made(SHAPE(1681), {Value(1.0)}), out10_68972); });
return undefined;
}
// smoke 56572
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value t_69431 = c[0]; 
Value u_69432 = ({ const Value t161926[] = {t_69431, Value(6.5), Value(0.9)}; call(G.tog_1853, undefined, t161926, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t161927[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_69432}; call(G.mid2_1854, undefined, t161927, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// harp 56661
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value t_69486 = c[0]; 
return made(SHAPE(1714), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t162023[] = {Value((num(t_69486) * 5.0))}; call(G.sin3_1842, undefined, t162023, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162024[] = {Value((num(t_69486) * 2.5))}; call(G.sin3_1842, undefined, t162024, uint32_t(1)); }))))});
}
// cry 56670
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value t_69493 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t162042[] = {Value((num(t_69493) * 8.0))}; call(G.sin3_1842, undefined, t162042, uint32_t(1)); }))))), Value(0.35)});
}
// into 61185
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70110 = c[0]; Value t163158 = c[1]; if (t163158.undef()) t163158 = Value(3.0); Value shift_70111 = t163158; 
Value k_70112 = add(add(Value(Jround((num(len3_70110) * 5.0))), TX(67)), shift_70111);
Value n3_70113 = ({ const Value t163159 = G.into__2024; ({ const Value t163160[] = {k_70112}; invoke(t163159, NM(75), SITE(101589), t163160, uint32_t(1)); }); });
if (({ Value t163161 = n3_70113; equal(t163161, ({ 0.0; undefined; })); })) {
{
(void)(n3_70113 = Value(99.0));
double w_70114 = (less(len3_70110, Value(5.4), 0) ? 1.8 : (less(len3_70110, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_70115 = listed({made(SHAPE(1745), {({ const Value t163162[] = {Value(0.0), get(G.STOP_1480, NM(442), SITE(101590)), Value(4.6), Value(1.9)}; call(G.box8_2016, undefined, t163162, uint32_t(4)); })})});
{ double s2_70116 = (-4.0);
for (; (s2_70116 < 14.0); (void)(s2_70116 = (s2_70116 + 0.25))) {
{
Value rec_70117 = Value(array()); Value q2_70118 = ({ Value t163164 = made(SHAPE(1746), {Value(s2_70116), add(get(G.STOP_1480, NM(442), SITE(101591)), shift_70111), Value(0.0), len3_70110, Value(0.0), Value(w_70114)}); Value t163165 = get(G.STOP_1480, NM(442), SITE(101592)); f1165(t163164, t163165, Value(0.0), T6_70115, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_70117, undefined); });
if (({ Value t163166 = get(q2_70118, NM(1072), SITE(101593)); !equal(t163166, ({ 0.0; undefined; })); })) {
{
(void)(n3_70113 = Value(({ double t163167 = (num(get(rec_70117, NM(101), SITE(101594))) - 2.3); (t163167 - (num(len3_70110) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t163168 = G.into__2024; ({ const Value t163169[] = {k_70112, n3_70113}; invoke(t163168, NM(76), SITE(101595), t163169, uint32_t(2)); }); });
}
}
return n3_70113;
}
// ask 61235
Value w11123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_70134 = c[0]; 
Value l_70135 = ({ const Value t163207[] = {get(self, NM(83), SITE(101627))}; call(G.choice_2003, undefined, t163207, uint32_t(1)); }); Value n3_70136 = ({ Value t163212 = ({ const Value t163208 = l_70135; ({ const Value t163209[] = {({ const Value t163210 = get(self, NM(2177), SITE(101628)); truthy(t163210) ? t163210 : get(self, NM(715), SITE(101629)); })}; invoke(t163208, NM(229), SITE(101630), t163209, uint32_t(1)); }); }); add(t163212, ({ const Value t163211[] = {side8_70134}; call(G.sign_1999, undefined, t163211, uint32_t(1)); })); });
if ((less(n3_70136, Value(0.0), 0) || less(n3_70136, lengthOf(l_70135, SITE(101631)), 3))) {
return Value(false);
}
(void)({ const Value t163214 = (({ Value t163213 = element(l_70135, n3_70136); equal(t163213, get(self, NM(715), SITE(101632))); }) ? null : element(l_70135, n3_70136)); set(self, NM(2177), t163214, SITE(101633)); t163214; });
(void)({ const double t163215 = G.WISH_2031; set(self, NM(12), Value(t163215), SITE(101634)); t163215; });
(void)({ const double t163216 = G.LATER_2032; set(self, NM(1764), Value(t163216), SITE(101635)); t163216; });
return Value(true);
}
// function 62159
Value w11199(const Call& c) { (void)c;     Value v_70469 = c[0]; 
return Value((num(v_70469) * 0.8));
}
// room9 62924
Value f11257(Value x_70724, Value l_70715, Value len3_70708, Value lane3_70707, bool rest5_70713) { 
return ({ const Value t165150 = l_70715; ({ const Value t165151[] = {Value(function(w11258, "", 1, {x_70724, len3_70708, lane3_70707, Value(rest5_70713)}, 2))}; invoke(t165150, NM(597), SITE(102930), t165151, uint32_t(1)); }); });
}
// lookOf3 63241
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value world_70869 = c[0]; Value i_70870 = c[1]; 
return ({ const Value t165698 = ({ const Value t165697 = ({ const Value t165695 = ({ Value t165689; t165689 = ({ const Value t165690 = get(world_70869, NM(104), SITE(103532)); const Value t165691 = get(t165690, NM(2586), SITE(103533)); if (t165691.none()) goto L165688; ({ const Value t165692[] = {world_70869, i_70870}; call(t165691, t165690, t165692, uint32_t(2)); }); }); L165688: t165689; }); truthy(t165695) ? t165695 : ({ Value t165694 = G.HERE_2115; element(t165694, ({ const Value t165693[] = {world_70869, get(i_70870, NM(103), SITE(103534))}; call(G.peopleAt_991, undefined, t165693, uint32_t(2)); })); }); }); truthy(t165697) ? t165697 : ({ Value t165696 = G.LOOK5_2112; element(t165696, get(get(world_70869, NM(104), SITE(103535)), NM(80), SITE(103536))); }); }); truthy(t165698) ? t165698 : get(G.LOOK5_2112, NM(799), SITE(103537)); });
}
// roofBird 63637
Value w11308(const Call& c) { (void)c;     Value kind3_70939 = c[0]; Value t165892 = c[1]; if (t165892.undef()) t165892 = Value(object()); Value o_70940 = t165892; 
return Value(function(w11309, "", 1, {kind3_70939, o_70940}, 0));
}
// function 68360
Value w11414(const Call& c) { (void)c;   const Value S44_71230 = c.fn->held_()[0];  Value a2_71239 = c[0]; 
return ({ const Value t167811 = a2_71239; ({ const Value t167812[] = {({ const Value t167813 = S44_71230; ({ const Value t167814[] = {TX(286), TX(1413), TX(1261), TX(1179)}; invoke(t167813, NM(1128), SITE(105061), t167814, uint32_t(4)); }); }), Value(2.6)}; invoke(t167811, NM(1131), SITE(105062), t167812, uint32_t(2)); }); });
}
// clamp7 69412
Value w11464(const Call& c) { (void)c;     Value x_71386 = c[0]; Value t168607 = c[1]; if (t168607.undef()) t168607 = Value(0.0); Value a2_71387 = t168607; Value t168608 = c[2]; if (t168608.undef()) t168608 = Value(1.0); Value b_71388 = t168608; 
return (less(x_71386, a2_71387, 0) ? a2_71387 : (less(x_71386, b_71388, 1) ? b_71388 : x_71386));
}
// pace 70189
Value w11559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_71690 = get(self, NM(219), SITE(106656)); Value H7_71691 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_71692 = Jmod(num(({ const Value t169714 = get(N8_71690, NM(488), SITE(106657)); !t169714.none() ? t169714 : Value(13.0); })), 24.0); Value i_71693 = ({ const Value t169715 = H7_71691; ({ const Value t169716[] = {Value(function(w11560, "", 1, {Value(h4_71692)}, 2))}; invoke(t169715, NM(711), SITE(106658), t169716, uint32_t(1)); }); }); const Value t169717 = listOf(element(H7_71691, (num(i_71693) - 1.0))); Value a2_71694 = element(t169717, 0.0); Value p_71695 = element(t169717, 1.0); const Value t169718 = listOf(element(H7_71691, i_71693)); Value b_71696 = element(t169718, 0.0); Value q2_71697 = element(t169718, 1.0); double c2_71698 = (Jmod((num(({ const Value t169722 = ({ Value t169720; t169720 = ({ const Value t169721 = get(self, NM(1136), SITE(106659)); if (t169721.none()) goto L169719; get(t169721, NM(492), SITE(106660)); }); L169719: t169720; }); truthy(t169722) ? t169722 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t169723[] = {Value(({ double t169730 = (({ Value t169728 = add(p_71695, Value(({ double t169725 = ({ double t169724 = (num(q2_71697) - num(p_71695)); (t169724 * (h4_71692 - num(a2_71694))); }); (t169725 / (num(b_71696) - num(a2_71694))); }))); (num(t169728) * num(({ const Value t169727 = ({ Value t169726 = made(SHAPE(1798), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t169726, get(N8_71690, NM(104), SITE(106661))); }); truthy(t169727) ? t169727 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_71698))); (t169730 * (truthy(({ const bool t169729 = less(get(N8_71690, NM(489), SITE(106662)), Value(0.3), 1); t169729 ? Value(t169729) : get(N8_71690, NM(561), SITE(106663)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_2194, undefined, t169723, uint32_t(3)); });
}
// function 72356
Value w11759(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72779 = c.fn->held_()[0]; const double up6_72784 = num(c.fn->held_()[1]); const Value m3_72787 = c.fn->held_()[2];   
(void)({ const Value t172052 = get(K2_72779, NM(186), SITE(108434)); invoke(t172052, NM(35), SITE(108435), nullptr, uint32_t(0)); });
(void)({ const double t172053 = up6_72784; set(get(K2_72779, NM(186), SITE(108436)), NM(30), Value(t172053), SITE(108437)); t172053; });
(void)({ const Value t172054 = K2_72779; ({ const Value t172055[] = {get(m3_72787, NM(477), SITE(108438)), get(m3_72787, NM(493), SITE(108439)), ({ const Value t172056[] = {m3_72787, K2_72779}; call(G.herdsman_2247, undefined, t172056, uint32_t(2)); })}; invoke(t172054, NM(505), SITE(108440), t172055, uint32_t(3)); }); });
(void)({ const Value t172057 = get(K2_72779, NM(186), SITE(108441)); invoke(t172057, NM(40), SITE(108442), nullptr, uint32_t(0)); });
return undefined;
}
// outside 72553
Value w11766(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2484;
}
// hub 72599
Value w11807(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2417;
}
// dice3 72706
Value w11844(const Call& c) { (void)c;     Value seed2_72843 = c[0]; Value k_72844 = c[1]; 
Box* n3_72845 = box(Value(0.0));
return Value(function(w11845, "", 0, {seed2_72843, k_72844, Value(reinterpret_cast<uint64_t>(n3_72845), 0)}, 2));
}
// openOf 73455
Value w11903(const Call& c) { (void)c;     Value a2_73444 = c[0]; 
if (!truthy(a2_73444)) {
return Value(0.0);
}
Value heaps2_73445 = ({ Value t172942 = ({ Value t172941 = ({ Value t172940 = ({ Value t172939 = ({ Value t172938 = ({ double t172937 = (0.55 * num(get(a2_73444, NM(1274), SITE(108494)))); add(Value(t172937), get(a2_73444, NM(1275), SITE(108495))); }); add(t172938, Value((0.8 * num(get(a2_73444, NM(2254), SITE(108496)))))); }); add(t172939, Value((0.6 * num(get(a2_73444, NM(1272), SITE(108497)))))); }); add(t172940, Value((0.4 * num(get(a2_73444, NM(3152), SITE(108498)))))); }); add(t172941, Value((0.3 * num(get(a2_73444, NM(3153), SITE(108499)))))); }); add(t172942, Value((0.25 * num(get(a2_73444, NM(3154), SITE(108500)))))); }); Value shut3_73446 = ({ Value t172948 = ({ Value t172947 = ({ Value t172946 = ({ Value t172945 = ({ Value t172944 = ({ Value t172943 = get(a2_73444, NM(268), SITE(108501)); add(t172943, get(a2_73444, NM(2393), SITE(108502))); }); add(t172944, get(a2_73444, NM(1244), SITE(108503))); }); add(t172945, Value((0.8 * num(get(a2_73444, NM(417), SITE(108504)))))); }); add(t172946, Value((0.7 * num(get(a2_73444, NM(1245), SITE(108505)))))); }); add(t172947, Value((0.5 * num(get(a2_73444, NM(1280), SITE(108506)))))); }); add(t172948, get(a2_73444, NM(3155), SITE(108507))); });
return Value((num(heaps2_73445) / num(add(add(heaps2_73445, Value((1.2 * num(shut3_73446)))), Value(0.12)))));
}
// get 74057
Value w11929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73490 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_73557 = c[0]; Value kind3_73558 = c[1]; Value cw_73559 = c[2]; Value ch2_73560 = c[3]; Value seed2_73561 = c[4]; Value p_73562 = c[5]; Value seen4_73563 = c[6]; Value light5_73564 = c[7]; Value order3_73565 = c[8]; 
double step5_73566 = (({ Value t173236 = get(light5_73564, NM(428), SITE(108786)); equal(t173236, ({ 0.0; undefined; })); }) ? G.FORMS3_2331 : ({ double t173235 = G.FORMS3_2331; Jmin(t173235, std::floor(num(get(light5_73564, NM(428), SITE(108785))))); })); Value make6_73567 = Value(function(w11930, "make6", 2, {Value(step5_73566), kind3_73558, cw_73559, ch2_73560, seed2_73561, p_73562, self}, 2));
Value q2_73568 = ({ const Value t173240 = ({ const Value t173237 = get(self, NM(663), SITE(108787)); ({ const Value t173238[] = {key7_73557}; invoke(t173237, NM(75), SITE(108788), t173238, uint32_t(1)); }); }); truthy(t173240) ? t173240 : ({ const Value t173239[] = {key7_73557, Value(0.0)}; call(make6_73567, undefined, t173239, uint32_t(2)); }); });
if (truthy(({ const Value t173243 = ({ const Value t173241 = get(q2_73568, NM(124), SITE(108789)); !truthy(t173241) ? t173241 : p_73562; }); !truthy(t173243) ? t173243 : Value(({ Value t173242 = get(get(q2_73568, NM(124), SITE(108790)), NM(717), SITE(108791)); !equal(t173242, get(p_73562, NM(717), SITE(108792))); })); }))) {
{
(void)({ const Value t173244 = self; ({ const Value t173245[] = {key7_73557, q2_73568}; invoke(t173244, NM(1122), SITE(108793), t173245, uint32_t(2)); }); });
(void)(q2_73568 = ({ const Value t173246[] = {key7_73557, Value(0.0)}; call(make6_73567, undefined, t173246, uint32_t(2)); }));
}
}
if (truthy(({ const Value t173253 = ({ const bool t173249 = ({ Value t173247 = get(light5_73564, NM(428), SITE(108794)); !equal(t173247, ({ 0.0; undefined; })); }); !t173249 ? Value(t173249) : ({ const Value t173248 = get(self, NM(485), SITE(108795)); truthy(t173248) ? t173248 : Value(less(get(light5_73564, NM(265), SITE(108796)), Value(0.02), 0)); }); }); !truthy(t173253) ? t173253 : Value((({ Value t173252 = get(q2_73568, NM(655), SITE(108800)); less(t173252, Value(G.FORMS3_2331), 1); }) ? !less(get(light5_73564, NM(456), SITE(108797)), Value(0.0), 1) : (std::fabs(({ Value t173251 = get(q2_73568, NM(655), SITE(108798)); (num(t173251) - ({ double t173250 = G.FORMS3_2331; Jmin(t173250, num(get(light5_73564, NM(428), SITE(108799)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t173254 = self; ({ const Value t173255[] = {key7_73557, q2_73568}; invoke(t173254, NM(1122), SITE(108801), t173255, uint32_t(2)); }); });
(void)(q2_73568 = ({ const Value t173256[] = {key7_73557, Value(0.0)}; call(make6_73567, undefined, t173256, uint32_t(2)); }));
}
}
bool other2_73569 = ((((num(get(q2_73568, NM(863), SITE(108802))) / num(cw_73559)) < 0.6) || ((num(get(q2_73568, NM(863), SITE(108803))) / num(cw_73559)) > 2.2)) || !!truthy(({ const Value t173258 = get(q2_73568, NM(124), SITE(108804)); !truthy(t173258) ? t173258 : Value(({ Value t173257 = get(get(q2_73568, NM(124), SITE(108805)), NM(1238), SITE(108806)); !equal(t173257, get(p_73562, NM(1238), SITE(108807))); })); })));
if ((other2_73569 && !truthy(get(q2_73568, NM(907), SITE(108808))))) {
{
(void)({ const Value t173259 = self; ({ const Value t173260[] = {key7_73557, q2_73568}; invoke(t173259, NM(1122), SITE(108809), t173260, uint32_t(2)); }); });
(void)(q2_73568 = ({ const Value t173261[] = {key7_73557, Value(0.0)}; call(make6_73567, undefined, t173261, uint32_t(2)); }));
}
} else {
if (other2_73569) {
{
Value e_73574 = get(q2_73568, NM(113), SITE(108810));
if (truthy(({ const Value t173265 = e_73574; !truthy(t173265) ? t173265 : ({ const bool t173264 = (!equal(get(e_73574, NM(863), SITE(108811)), cw_73559) && (((num(get(e_73574, NM(863), SITE(108812))) / num(cw_73559)) < 0.6) || ((num(get(e_73574, NM(863), SITE(108813))) / num(cw_73559)) > 2.2))); t173264 ? Value(t173264) : ({ const Value t173263 = get(e_73574, NM(124), SITE(108814)); !truthy(t173263) ? t173263 : Value(({ Value t173262 = get(get(e_73574, NM(124), SITE(108815)), NM(1238), SITE(108816)); !equal(t173262, get(p_73562, NM(1238), SITE(108817))); })); }); }); }))) {
{
(void)({ const Value t173266 = self; ({ const Value t173267[] = {get(e_73574, NM(221), SITE(108818)), e_73574}; invoke(t173266, NM(1122), SITE(108819), t173267, uint32_t(2)); }); });
(void)({ const Value t173268 = null; set(q2_73568, NM(113), t173268, SITE(108820)); t173268; });
}
}
Value m3_73575 = ({ const Value t173270 = q2_73568; Value t173269 = get(t173270, NM(113), SITE(108821)); if (!truthy(t173269)) { t173269 = ({ const Value t173271[] = {add(TX(1958), key7_73557), get(q2_73568, NM(2860), SITE(108823)), get(q2_73568, NM(655), SITE(108824))}; call(make6_73567, undefined, t173271, uint32_t(3)); }); set(t173270, NM(113), t173269, SITE(108822)); } t173269; });
if (truthy(({ const Value t173277 = ({ const Value t173272 = self; ({ const Value t173273[] = {m3_73575, seen4_73563, light5_73564, Value(0.4)}; invoke(t173272, NM(774), SITE(108825), t173273, uint32_t(4)); }); }); !truthy(t173277) ? t173277 : ({ const Value t173276 = get(q2_73568, NM(1390), SITE(108826)); truthy(t173276) ? t173276 : Value(({ double t173275 = ({ Value t173274 = get(self, NM(502), SITE(108827)); (num(t173274) - num(get(q2_73568, NM(1316), SITE(108828)))); }); (t173275 >= G.VEIL_2330); })); }); }))) {
{
if (!truthy(get(_Heaven_73490->v, NM(1155), SITE(108829)))) {
(void)({ const Value t173278 = get(self, NM(502), SITE(108830)); set(m3_73575, NM(1316), t173278, SITE(108831)); t173278; });
}
(void)({ const Value t173279 = get(self, NM(663), SITE(108832)); ({ const Value t173280[] = {get(m3_73575, NM(221), SITE(108833))}; invoke(t173279, NM(115), SITE(108834), t173280, uint32_t(1)); }); });
(void)({ const Value t173281 = key7_73557; set(m3_73575, NM(221), t173281, SITE(108835)); t173281; });
(void)({ const Value t173282 = get(self, NM(663), SITE(108836)); ({ const Value t173283[] = {key7_73557, m3_73575}; invoke(t173282, NM(76), SITE(108837), t173283, uint32_t(2)); }); });
(void)({ const Value t173284 = null; set(q2_73568, NM(113), t173284, SITE(108838)); t173284; });
if (truthy(get(q2_73568, NM(1317), SITE(108839)))) {
{
(void)({ const Value t173285 = self; ({ const Value t173286[] = {get(q2_73568, NM(1317), SITE(108840))}; invoke(t173285, NM(735), SITE(108841), t173286, uint32_t(1)); }); });
(void)({ const Value t173287 = null; set(q2_73568, NM(1317), t173287, SITE(108842)); t173287; });
}
}
(void)({ const Value t173288 = q2_73568; set(m3_73575, NM(1317), t173288, SITE(108843)); t173288; });
(void)(q2_73568 = m3_73575);
}
}
}
} else {
if (truthy(get(q2_73568, NM(113), SITE(108844)))) {
{
(void)({ const Value t173289 = self; ({ const Value t173290[] = {get(get(q2_73568, NM(113), SITE(108845)), NM(221), SITE(108846)), get(q2_73568, NM(113), SITE(108847))}; invoke(t173289, NM(1122), SITE(108848), t173290, uint32_t(2)); }); });
(void)({ const Value t173291 = null; set(q2_73568, NM(113), t173291, SITE(108849)); t173291; });
}
}
}
}
return ({ const Value t173292 = self; ({ const Value t173293[] = {q2_73568, seen4_73563, light5_73564, order3_73565}; invoke(t173292, NM(774), SITE(108850), t173293, uint32_t(4)); }); });
}
// function 74951
Value w11963(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173805 = listOf(c[0]); Value k_73719 = element(t173805, 0.0); Value w_73720 = element(t173805, 1.0); 
return listed({k_73719, Value((num(w_73720) * num(({ const Value t173806 = self; ({ const Value t173807[] = {k_73719}; invoke(t173806, NM(3005), SITE(109434), t173807, uint32_t(1)); }); }))))});
}
// gusty 75194
Value w11979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_73807 = c[0]; 
Value W9_73808 = get(self, NM(96), SITE(109830)); Value k_73809 = get(self, NM(1535), SITE(109831));
return Value(({ double t174245 = ({ Value t174241 = element(k_73809, 0.0); (num(t174241) * std::sin(({ Value t174240 = element(W9_73808, 0.0); (num(t174240) - ({ double t174239 = (num(x_73807) * num(element(G.GUSTS_2350, 0.0))); (t174239 / num(get(self, NM(617), SITE(109832)))); })); }))); }); (t174245 + ({ Value t174244 = element(k_73809, 1.0); (num(t174244) * std::sin(({ Value t174243 = element(W9_73808, 1.0); (num(t174243) - ({ double t174242 = (num(x_73807) * num(element(G.GUSTS_2350, 1.0))); (t174242 / num(get(self, NM(617), SITE(109833)))); })); }))); })); }));
}
// twisters 75260
Value w11981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73830 = c[0]; Value o_73831 = c[1]; 
Value q2_73832 = get(self, NM(3182), SITE(109941));
bool on14_73833 = less(get(o_73831, NM(1458), SITE(109942)), Value(0.4), 1); Value r4_73834 = get(self, NM(1383), SITE(109943));
if (!truthy(q2_73832)) {
{
if (truthy(({ const Value t174360 = ({ const bool t174355 = !on14_73833; t174355 ? Value(t174355) : get(o_73831, NM(720), SITE(109944)); }); truthy(t174360) ? t174360 : Value((({ const Value t174356 = self; const Value t174358 = get(t174356, NM(3183), SITE(109945)); const double t174359 = (num(t174358) - num(dt_73830)); set(t174356, NM(3183), Value(t174359), SITE(109946)); t174359; }) > 0.0)); }))) {
return undefined;
}
bool near15_73838 = less(call(r4_73834, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_73839 = (near15_73838 ? ({ double t174361 = (210.0 + (160.0 * num(call(r4_73834, undefined, nullptr, uint32_t(0))))); (t174361 + (3.0 * num(get(self, NM(296), SITE(109947))))); }) : ({ double t174362 = (480.0 + (700.0 * num(call(r4_73834, undefined, nullptr, uint32_t(0))))); (t174362 + (5.0 * num(get(self, NM(296), SITE(109948))))); }));
(void)(q2_73832 = ({ const Value t174365 = made(SHAPE(1852), {Value(0.0), Value(z_73839), ({ Value t174364 = ({ Value t174363 = get(self, NM(103), SITE(109949)); add(t174363, Value(((0.14 + (0.16 * num(call(r4_73834, undefined, nullptr, uint32_t(0))))) * z_73839))); }); add(t174364, Value((num(get(self, NM(296), SITE(109950))) * 1.5))); }), Value((near15_73838 ? (9.0 + (9.0 * num(call(r4_73834, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_73834, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_73834, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_73834, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_73834, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_73834, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3182), t174365, SITE(109951)); t174365; }));
}
}
(void)({ const Value t174366 = q2_73832; const Value t174368 = get(t174366, NM(174), SITE(109952)); const Value t174369 = add(t174368, dt_73830); set(t174366, NM(174), t174369, SITE(109953)); t174369; });
double back6_73835 = ({ Value t174370 = get(self, NM(103), SITE(109954)); (num(t174370) - num(get(q2_73832, NM(477), SITE(109955)))); });
if ((((!on14_73833 || (back6_73835 > (num(get(q2_73832, NM(493), SITE(109956))) * 0.75))) || (back6_73835 < ((-num(get(q2_73832, NM(493), SITE(109957)))) * 1.6))) && (({ Value t174371 = get(q2_73832, NM(1083), SITE(109958)); (num(t174371) - num(get(q2_73832, NM(174), SITE(109959)))); }) > 9.0))) {
(void)({ Value t174373 = q2_73832; ({ const Value t174372 = add(get(q2_73832, NM(174), SITE(109960)), Value(9.0)); set(t174373, NM(1083), t174372, SITE(109961)); t174372; }); });
}
Value n3_73836 = ({ const Value t174374[] = {get(self, NM(492), SITE(109962)), Value(121.0), ({ double t174375 = (num(get(q2_73832, NM(174), SITE(109963))) / 14.0); add(Value(t174375), get(q2_73832, NM(492), SITE(109964))); })}; call(G.noise_269, undefined, t174374, uint32_t(3)); }); Value n22_73837 = ({ const Value t174376[] = {get(self, NM(492), SITE(109965)), Value(122.0), ({ double t174377 = (num(get(q2_73832, NM(174), SITE(109966))) / 9.0); add(Value(t174377), get(q2_73832, NM(492), SITE(109967))); })}; call(G.noise_269, undefined, t174376, uint32_t(3)); });
(void)({ const Value t174378 = q2_73832; const Value t174380 = get(t174378, NM(477), SITE(109968)); const Value t174381 = add(t174380, Value((num(({ double t174389 = ({ double t174383 = ({ double t174382 = (num(get(self, NM(296), SITE(109969))) * 0.85); (t174382 + (4.0 * num(get(q2_73832, NM(370), SITE(109970))))); }); (t174383 + (9.0 * num(n3_73836))); }); add(Value(t174389), ({ const Value t174384[] = {Value((({ double t174388 = ({ Value t174387 = ({ Value t174386 = get(self, NM(103), SITE(109971)); add(t174386, Value(({ Value t174385 = get(q2_73832, NM(493), SITE(109972)); (num(t174385) * (0.1 + (0.2 * num(n22_73837)))); }))); }); (num(t174387) - num(get(q2_73832, NM(477), SITE(109973)))); }); (t174388 / num(get(q2_73832, NM(493), SITE(109974)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(109975)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(109976))))))}; call(G.clamp4_264, undefined, t174384, uint32_t(3)); })); })) * num(dt_73830)))); set(t174378, NM(477), t174381, SITE(109977)); t174381; });
(void)({ Value t174393 = q2_73832; ({ const Value t174392 = ({ const Value t174390[] = {({ Value t174391 = get(q2_73832, NM(493), SITE(109978)); add(t174391, Value(((7.0 * num(n22_73837)) * num(dt_73830)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t174390, uint32_t(3)); }); set(t174393, NM(493), t174392, SITE(109979)); t174392; }); });
(void)({ Value t174398 = q2_73832; ({ const double t174397 = ({ Value t174396 = ({ const Value t174394[] = {get(q2_73832, NM(174), SITE(109980)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t174394, uint32_t(3)); }); (num(t174396) * (1.0 - num(({ const Value t174395[] = {get(q2_73832, NM(174), SITE(109981)), Value((num(get(q2_73832, NM(1083), SITE(109982))) - 9.0)), get(q2_73832, NM(1083), SITE(109983))}; call(G.ease_267, undefined, t174395, uint32_t(3)); })))); }); set(t174398, NM(125), Value(t174397), SITE(109984)); t174397; }); });
(void)({ Value t174401 = q2_73832; ({ const Value t174400 = ({ const Value t174399[] = {get(q2_73832, NM(174), SITE(109985)), Value((num(get(q2_73832, NM(1083), SITE(109986))) - 26.0)), Value((num(get(q2_73832, NM(1083), SITE(109987))) - 4.0))}; call(G.ease_267, undefined, t174399, uint32_t(3)); }); set(t174401, NM(162), t174400, SITE(109988)); t174400; }); });
(void)({ Value t174410 = q2_73832; ({ const Value t174409 = ({ Value t174408 = ({ const Value t174402 = get(q2_73832, NM(1965), SITE(109989)); truthy(t174402) ? t174402 : Value(0.0); }); add(t174408, Value(({ double t174407 = ({ double t174406 = ({ double t174404 = (num(n3_73836) * 0.9); (t174404 + ({ double t174403 = (0.5 * num(get(q2_73832, NM(370), SITE(109990)))); (t174403 * num(get(q2_73832, NM(245), SITE(109991)))); })); }); (t174406 - num(({ const Value t174405 = get(q2_73832, NM(1965), SITE(109992)); truthy(t174405) ? t174405 : Value(0.0); }))); }); (t174407 * (1.0 - std::exp(((-num(dt_73830)) / 3.0)))); }))); }); set(t174410, NM(1965), t174409, SITE(109993)); t174409; }); });
if (({ Value t174411 = get(q2_73832, NM(174), SITE(109994)); less(t174411, get(q2_73832, NM(1083), SITE(109995)), 1); })) {
{
(void)({ const Value t174412 = null; set(self, NM(3182), t174412, SITE(109996)); t174412; });
(void)({ const double t174413 = (9.0 + (26.0 * num(call(r4_73834, undefined, nullptr, uint32_t(0))))); set(self, NM(3183), Value(t174413), SITE(109997)); t174413; });
}
}
return undefined;
}
// dwarf 75917
Value w12037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74110 = c[0]; Value P15_74111 = c[1]; Value y_74112 = c[2]; Value t175229 = c[3]; if (t175229.undef()) t175229 = Value(1.0); Value k_74113 = t175229; 
(void)({ const Value t175230 = c2_74110; invoke(t175230, NM(35), SITE(110623), nullptr, uint32_t(0)); });
(void)({ const Value t175231 = c2_74110; ({ const Value t175232[] = {Value(0.0), y_74112}; invoke(t175231, NM(187), SITE(110624), t175232, uint32_t(2)); }); });
(void)({ const Value t175233 = c2_74110; ({ const Value t175234[] = {k_74113, k_74113}; invoke(t175233, NM(188), SITE(110625), t175234, uint32_t(2)); }); });
(void)({ const Value t175236 = ({ const Value t175235[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74111, undefined, t175235, uint32_t(1)); }); set(c2_74110, NM(27), t175236, SITE(110626)); t175236; });
(void)({ const Value t175237 = c2_74110; invoke(t175237, NM(119), SITE(110627), nullptr, uint32_t(0)); });
(void)({ const Value t175238 = c2_74110; ({ const Value t175239[] = {Value((-0.17)), Value(0.0)}; invoke(t175238, NM(326), SITE(110628), t175239, uint32_t(2)); }); });
(void)({ const Value t175240 = c2_74110; ({ const Value t175241[] = {Value((-0.14)), Value(0.32)}; invoke(t175240, NM(276), SITE(110629), t175241, uint32_t(2)); }); });
(void)({ const Value t175242 = c2_74110; ({ const Value t175243[] = {Value(0.12), Value(0.32)}; invoke(t175242, NM(276), SITE(110630), t175243, uint32_t(2)); }); });
(void)({ const Value t175244 = c2_74110; ({ const Value t175245[] = {Value(0.16), Value(0.0)}; invoke(t175244, NM(276), SITE(110631), t175245, uint32_t(2)); }); });
(void)({ const Value t175246 = c2_74110; invoke(t175246, NM(277), SITE(110632), nullptr, uint32_t(0)); });
(void)({ const Value t175247 = c2_74110; invoke(t175247, NM(204), SITE(110633), nullptr, uint32_t(0)); });
(void)({ const Value t175248 = c2_74110; invoke(t175248, NM(291), SITE(110634), nullptr, uint32_t(0)); });
(void)({ const Value t175250 = ({ const Value t175249[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74111, undefined, t175249, uint32_t(1)); }); set(c2_74110, NM(27), t175250, SITE(110635)); t175250; });
(void)({ const Value t175251 = c2_74110; invoke(t175251, NM(119), SITE(110636), nullptr, uint32_t(0)); });
(void)({ const Value t175252 = c2_74110; ({ const Value t175253[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2380)}; invoke(t175252, NM(275), SITE(110637), t175253, uint32_t(5)); }); });
(void)({ const Value t175254 = c2_74110; invoke(t175254, NM(204), SITE(110638), nullptr, uint32_t(0)); });
(void)({ const Value t175256 = ({ const Value t175255[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74111, undefined, t175255, uint32_t(1)); }); set(c2_74110, NM(27), t175256, SITE(110639)); t175256; });
(void)({ const Value t175257 = c2_74110; invoke(t175257, NM(119), SITE(110640), nullptr, uint32_t(0)); });
(void)({ const Value t175258 = c2_74110; ({ const Value t175259[] = {Value((-0.06)), Value(0.38)}; invoke(t175258, NM(326), SITE(110641), t175259, uint32_t(2)); }); });
(void)({ const Value t175260 = c2_74110; ({ const Value t175261[] = {Value(0.12), Value(0.4)}; invoke(t175260, NM(276), SITE(110642), t175261, uint32_t(2)); }); });
(void)({ const Value t175262 = c2_74110; ({ const Value t175263[] = {Value(0.07), Value(0.2)}; invoke(t175262, NM(276), SITE(110643), t175263, uint32_t(2)); }); });
(void)({ const Value t175264 = c2_74110; invoke(t175264, NM(277), SITE(110644), nullptr, uint32_t(0)); });
(void)({ const Value t175265 = c2_74110; invoke(t175265, NM(204), SITE(110645), nullptr, uint32_t(0)); });
(void)({ const Value t175267 = ({ const Value t175266[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74111, undefined, t175266, uint32_t(1)); }); set(c2_74110, NM(27), t175267, SITE(110646)); t175267; });
(void)({ const Value t175268 = c2_74110; invoke(t175268, NM(119), SITE(110647), nullptr, uint32_t(0)); });
(void)({ const Value t175269 = c2_74110; ({ const Value t175270[] = {Value((-0.12)), Value(0.44)}; invoke(t175269, NM(326), SITE(110648), t175270, uint32_t(2)); }); });
(void)({ const Value t175271 = c2_74110; ({ const Value t175272[] = {Value(0.13), Value(0.44)}; invoke(t175271, NM(276), SITE(110649), t175272, uint32_t(2)); }); });
(void)({ const Value t175273 = c2_74110; ({ const Value t175274[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t175273, NM(327), SITE(110650), t175274, uint32_t(4)); }); });
(void)({ const Value t175275 = c2_74110; invoke(t175275, NM(277), SITE(110651), nullptr, uint32_t(0)); });
(void)({ const Value t175276 = c2_74110; invoke(t175276, NM(204), SITE(110652), nullptr, uint32_t(0)); });
(void)({ const Value t175277 = c2_74110; invoke(t175277, NM(291), SITE(110653), nullptr, uint32_t(0)); });
(void)({ const Value t175278 = c2_74110; invoke(t175278, NM(119), SITE(110654), nullptr, uint32_t(0)); });
(void)({ const Value t175279 = c2_74110; ({ const Value t175280[] = {Value(0.1), Value(0.24)}; invoke(t175279, NM(326), SITE(110655), t175280, uint32_t(2)); }); });
(void)({ const Value t175281 = c2_74110; ({ const Value t175282[] = {Value(0.62), Value(0.56)}; invoke(t175281, NM(276), SITE(110656), t175282, uint32_t(2)); }); });
(void)({ const Value t175283 = c2_74110; ({ const Value t175284[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t175283, NM(327), SITE(110657), t175284, uint32_t(4)); }); });
(void)({ const Value t175285 = c2_74110; invoke(t175285, NM(291), SITE(110658), nullptr, uint32_t(0)); });
(void)({ const Value t175286 = c2_74110; invoke(t175286, NM(40), SITE(110659), nullptr, uint32_t(0)); });
return undefined;
}
// between 76721
Value w12101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74496 = c[0]; Value was_74497 = c[1]; Value z_74498 = c[2]; 
if (less(get(get(K2_74496, NM(501), SITE(111587)), NM(531), SITE(111588)), Value(1800.0), 0)) {
{
for (Walk t176404(listed({Value(700.0), Value(150.0)})); t176404.next();) { Value q2_74500 = t176404.now();
if ((less(was_74497, q2_74500, 3) && less(z_74498, q2_74500, 0))) {
(void)({ const Value t176405 = self; ({ const Value t176406[] = {K2_74496, q2_74500}; invoke(t176405, NM(3225), SITE(111589), t176406, uint32_t(2)); }); });
}
}
}
}
Value t_74499 = get(get(self, NM(997), SITE(111590)), NM(3182), SITE(111591));
if (truthy(({ const Value t176408 = ({ const Value t176407 = t_74499; !truthy(t176407) ? t176407 : Value(less(was_74497, get(t_74499, NM(493), SITE(111592)), 3)); }); !truthy(t176408) ? t176408 : Value(less(z_74498, get(t_74499, NM(493), SITE(111593)), 0)); }))) {
(void)({ const Value t176409 = get(self, NM(110), SITE(111594)); ({ const Value t176410[] = {K2_74496}; invoke(t176409, NM(3179), SITE(111595), t176410, uint32_t(1)); }); });
}
(void)f2003(K2_74496, was_74497, z_74498);
return undefined;
}
// grit 77409
Value w12151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75195 = c[0]; 
const Value t177599 = K2_75195; needObject(t177599); Value c2_75196 = get(t177599, NM(186), SITE(112618)); Value box11_75197 = get(t177599, NM(476), SITE(112619)); Value css12_75198 = get(t177599, NM(555), SITE(112620)); Value mixc18_75199 = get(t177599, NM(556), SITE(112621)); Value L5_75200 = get(t177599, NM(207), SITE(112622)); Value here3_75201 = get(t177599, NM(501), SITE(112623)); Value f3_75202 = get(t177599, NM(116), SITE(112624)); Value dz_75203 = get(t177599, NM(587), SITE(112625)); Value WHITE36_75204 = get(t177599, NM(1225), SITE(112626)); Value PX_75205 = get(t177599, NM(592), SITE(112627)); Value PY_75206 = get(t177599, NM(593), SITE(112628)); Value world_75207 = get(t177599, NM(500), SITE(112629)); Value time_75208 = get(t177599, NM(502), SITE(112630)); Value a2_75209 = get(here3_75201, NM(534), SITE(112631)); Value own9_75210 = ({ const Value t177600 = self; ({ const Value t177601[] = {({ const Value t177602 = get(get(K2_75195, NM(268), SITE(112632)), NM(296), SITE(112633)); truthy(t177602) ? t177602 : Value(0.0); })}; invoke(t177600, NM(446), SITE(112634), t177601, uint32_t(1)); }); }); Value speed_75211 = add(own9_75210, get(here3_75201, NM(578), SITE(112635))); Value expo_75212 = ({ const Value t177603[] = {Value((1.05 * num(({ const Value t177604 = get(self, NM(1164), SITE(112636)); truthy(t177604) ? t177604 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t177603, uint32_t(3)); }); double G22_75213 = 9.0; double big4_75214 = ({ double t177606 = std::sqrt((({ Value t177605 = get(box11_75197, NM(4), SITE(112637)); (num(t177605) * num(get(box11_75197, NM(140), SITE(112638)))); }) / 100000.0)); (t177606 * num(get(self, NM(802), SITE(112639)))); }); Value light5_75215 = ({ const Value t177607[] = {({ const Value t177608 = L5_75200; ({ const Value t177609[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t177608, NM(193), SITE(112640), t177609, uint32_t(1)); }); }), WHITE36_75204, Value((0.3 * num(get(L5_75200, NM(576), SITE(112641)))))}; call(mixc18_75199, undefined, t177607, uint32_t(3)); }); Value deep4_75216 = ({ const Value t177610 = L5_75200; ({ const Value t177611[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t177610, NM(193), SITE(112642), t177611, uint32_t(1)); }); });
for (Walk t177612(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t177612.next();) { const Value t177613 = listOf(t177612.now()); Value e_75217 = element(t177613, 0.0); Value z_75218 = element(t177613, 1.0); Value n3_75219 = element(t177613, 2.0); Value w_75220 = element(t177613, 3.0); Value al_75221 = element(t177613, 4.0);
{
double m3_75222 = (num(f3_75202) / num(add(z_75218, dz_75203))); double W9_75223 = ((num(get(box11_75197, NM(4), SITE(112643))) / m3_75222) + G22_75213); double X0_75224 = (num(({ Value t177616 = get(K2_75195, NM(103), SITE(112644)); add(t177616, Value((({ Value t177615 = get(box11_75197, NM(7), SITE(112645)); (num(t177615) - num(({ const Value t177614[] = {get(K2_75195, NM(103), SITE(112646)), Value(1.0)}; call(PX_75205, undefined, t177614, uint32_t(2)); }))); }) / m3_75222))); })) - 3.0);
(void)({ const Value t177617 = c2_75196; invoke(t177617, NM(119), SITE(112647), nullptr, uint32_t(0)); });
{ double i_75225 = 0.0; double N8_75226 = Jround(((((num(n3_75219) * num(a2_75209)) * big4_75214) * W9_75223) / 40.0));
for (; (i_75225 < N8_75226); (i_75225 = (i_75225 + 1.0))) {
{
double k_75227 = (0.55 + (0.5 * num(({ const Value t177619[] = {Value(82.0), Value(i_75225), e_75217}; call(G.hash_268, undefined, t177619, uint32_t(3)); })))); const Value t177622 = listOf(({ const Value t177620[] = {({ const Value t177621[] = {Value(81.0), Value(i_75225), e_75217}; call(G.hash_268, undefined, t177621, uint32_t(3)); }), Value(W9_75223), Value(((num(get(self, NM(1300), SITE(112648))) * k_75227) + X0_75224))}; call(G.pass_2386, undefined, t177620, uint32_t(3)); })); Value d_75228 = element(t177622, 0.0); Value j_75229 = element(t177622, 1.0); Value X_75230 = add(Value(X0_75224), d_75228); double gust2_75231 = (0.5 + (0.5 * std::sin(({ double t177625 = ({ double t177624 = ({ double t177623 = (num(X_75230) * 0.21); (t177623 + (num(get(self, NM(1300), SITE(112649))) * 0.2)); }); (t177624 + (num(e_75217) * 2.0)); }); (t177625 + (std::sin((num(X_75230) * 0.07)) * 2.0)); }))));
if (less(({ const Value t177626[] = {Value(84.0), Value(i_75225), e_75217}; call(G.hash_268, undefined, t177626, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75231))), 1)) {
continue;
}
double up6_75232 = ({ double t177629 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t177627[] = {Value(83.0), Value(i_75225), e_75217, j_75229}; call(G.hash_268, undefined, t177627, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75231))); (t177629 + (0.05 * std::sin(({ double t177628 = (num(time_75208) * 9.0); (t177628 + i_75225); })))); }); Value x_75233 = ({ const Value t177630[] = {X_75230, z_75218}; call(PX_75205, undefined, t177630, uint32_t(2)); }); Value y_75234 = ({ const Value t177631[] = {add(({ const Value t177632 = world_75207; ({ const Value t177633[] = {X_75230}; invoke(t177632, NM(42), SITE(112650), t177633, uint32_t(1)); }); }), Value(up6_75232)), z_75218}; call(PY_75206, undefined, t177631, uint32_t(2)); });
(void)({ const Value t177634 = c2_75196; ({ const Value t177635[] = {x_75233, y_75234}; invoke(t177634, NM(326), SITE(112651), t177635, uint32_t(2)); }); });
(void)({ const Value t177636 = c2_75196; ({ const Value t177637[] = {add(x_75233, ({ const Value t177638[] = {Value(((num(add(own9_75210, Value((num(get(here3_75201, NM(578), SITE(112652))) * k_75227)))) * num(expo_75212)) * m3_75222)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t177638, uint32_t(3)); })), Value((num(y_75234) - (0.02 * m3_75222)))}; invoke(t177636, NM(276), SITE(112653), t177637, uint32_t(2)); }); });
}
} }
(void)({ const Value t177641 = ({ const Value t177639[] = {(truthy(double(i32(num(e_75217)) & i32(1.0))) ? deep4_75216 : light5_75215), Value(({ double t177640 = (num(al_75221) * (0.4 + (0.6 * num(get(L5_75200, NM(576), SITE(112654)))))); (t177640 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75211)) * num(expo_75212)) * m3_75222))), 0.5))); }))}; call(css12_75198, undefined, t177639, uint32_t(2)); }); set(c2_75196, NM(289), t177641, SITE(112655)); t177641; });
(void)({ const Value t177642 = w_75220; set(c2_75196, NM(290), t177642, SITE(112656)); t177642; });
(void)({ const Value t177643 = c2_75196; invoke(t177643, NM(291), SITE(112657), nullptr, uint32_t(0)); });
}
}
{ double i_75235 = 0.0;
for (; (i_75235 < 9.0); (i_75235 = (i_75235 + 1.0))) {
{
double W9_75236 = (75.0 + (45.0 * num(({ const Value t177645[] = {Value(84.0), Value(i_75235)}; call(G.hash_268, undefined, t177645, uint32_t(2)); })))); const Value t177651 = listOf(({ const Value t177646[] = {({ const Value t177647[] = {Value(86.0), Value(i_75235)}; call(G.hash_268, undefined, t177647, uint32_t(2)); }), Value(W9_75236), ({ Value t177650 = get(self, NM(103), SITE(112658)); add(t177650, Value(({ Value t177649 = get(self, NM(1300), SITE(112659)); (num(t177649) * (0.7 + (0.3 * num(({ const Value t177648[] = {Value(87.0), Value(i_75235)}; call(G.hash_268, undefined, t177648, uint32_t(2)); }))))); }))); })}; call(G.pass_2386, undefined, t177646, uint32_t(3)); })); Value d_75237 = element(t177651, 0.0); Value j_75238 = element(t177651, 1.0); double X_75239 = (num(d_75237) - (W9_75236 * 0.4)); double z_75240 = (16.0 + (34.0 * num(({ const Value t177652[] = {Value(85.0), Value(i_75235), j_75238}; call(G.hash_268, undefined, t177652, uint32_t(3)); })))); double m3_75241 = (num(f3_75202) / num(add(Value(z_75240), dz_75203)));
(void)({ Value t177661 = ({ const Value t177653[] = {add(get(self, NM(103), SITE(112660)), Value(X_75239)), Value(z_75240)}; call(PX_75205, undefined, t177653, uint32_t(2)); }); Value t177662 = ({ const Value t177654[] = {({ Value t177658 = add(({ const Value t177655 = world_75207; ({ const Value t177656[] = {add(get(self, NM(103), SITE(112661)), Value(X_75239))}; invoke(t177655, NM(42), SITE(112662), t177656, uint32_t(1)); }); }), Value(0.35)); add(t177658, Value((0.5 * num(({ const Value t177657[] = {Value(88.0), Value(i_75235), j_75238}; call(G.hash_268, undefined, t177657, uint32_t(3)); }))))); }), Value(z_75240)}; call(PY_75206, undefined, t177654, uint32_t(2)); }); double t177663 = ((5.0 + (12.0 * num(({ const Value t177659[] = {Value(89.0), Value(i_75235), j_75238}; call(G.hash_268, undefined, t177659, uint32_t(3)); })))) * m3_75241); double t177664 = ((0.3 + (0.6 * num(({ const Value t177660[] = {Value(90.0), Value(i_75235), j_75238}; call(G.hash_268, undefined, t177660, uint32_t(3)); })))) * m3_75241); Value t177665 = (truthy(double(i32(i_75235) & i32(1.0))) ? light5_75215 : deep4_75216); f2028(c2_75196, t177661, t177662, Value(t177663), Value(t177664), t177665, Value((0.26 * num(a2_75209)))); });
}
} }
return undefined;
}
// turbo 77916
Value w12197(const Call& c) { Globals& G = *now_; (void)c;     Value p_75468 = c[0]; Value t178084 = c[1]; if (t178084.undef()) t178084 = Value(object()); Value s2_75469 = t178084; 
Value C7_75470 = (truthy(get(s2_75469, NM(1390), SITE(112945))) ? TX(1835) : TX(12095)); Value H7_75471 = (truthy(get(s2_75469, NM(1390), SITE(112946))) ? TX(12096) : G.RUST_2407);
(void)({ const Value t178085 = p_75468; ({ const Value t178086[] = {TX(12097), H7_75471}; invoke(t178085, NM(550), SITE(112947), t178086, uint32_t(2)); }); });
(void)({ const Value t178087 = p_75468; ({ const Value t178088[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12098)}; invoke(t178087, NM(171), SITE(112948), t178088, uint32_t(4)); }); });
(void)({ const Value t178089 = p_75468; ({ const Value t178090[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1840)}; invoke(t178089, NM(61), SITE(112949), t178090, uint32_t(5)); }); });
(void)({ const Value t178091 = p_75468; ({ const Value t178092[] = {Value(0.085), Value(0.1), Value(0.085), C7_75470}; invoke(t178091, NM(171), SITE(112950), t178092, uint32_t(4)); }); });
(void)({ const Value t178093 = p_75468; ({ const Value t178094[] = {Value(0.085), Value(0.1), Value(0.045), TX(1833)}; invoke(t178093, NM(171), SITE(112951), t178094, uint32_t(4)); }); });
(void)({ const Value t178095 = p_75468; ({ const Value t178096[] = {Value(0.085), Value(0.1), Value(function(w12198, "", 1, {}, 2)), ({ const Value t178097 = get(s2_75469, NM(412), SITE(112952)); truthy(t178097) ? t178097 : Value(0.0); })}; invoke(t178095, NM(664), SITE(112953), t178096, uint32_t(4)); }); });
(void)({ const Value t178098 = p_75468; ({ const Value t178099[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75470}; invoke(t178098, NM(124), SITE(112954), t178099, uint32_t(2)); }); });
return undefined;
}
// function 77989
Value w12206(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75504 = c[0]; 
{ double n3_75505 = 0.0;
for (; (n3_75505 < 4.0); (n3_75505 = (n3_75505 + 1.0))) {
(void)({ const Value t178214 = p3_75504; ({ const Value t178215[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178216 = n3_75505; (t178216 * G.TAU29_2397); }) / 4.0)) * 0.11)), Value((std::sin((({ double t178217 = n3_75505; (t178217 * G.TAU29_2397); }) / 4.0)) * 0.11))})}), TX(1832), Value(0.02)}; invoke(t178214, NM(117), SITE(113013), t178215, uint32_t(3)); }); });
} }
return undefined;
}
// vice 77996
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value p_75506 = c[0]; 
(void)({ const Value t178218 = p_75506; ({ const Value t178219[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5928)}; invoke(t178218, NM(61), SITE(113014), t178219, uint32_t(5)); }); });
(void)({ const Value t178220 = p_75506; ({ const Value t178221[] = {TX(12108), TX(1834)}; invoke(t178220, NM(550), SITE(113015), t178221, uint32_t(2)); }); });
(void)({ const Value t178222 = p_75506; ({ const Value t178223[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1834)}; invoke(t178222, NM(61), SITE(113016), t178223, uint32_t(5)); }); });
(void)({ const Value t178224 = p_75506; ({ const Value t178225[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178224, NM(570), SITE(113017), t178225, uint32_t(3)); }); });
(void)({ const Value t178226 = p_75506; ({ const Value t178227[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2406, Value(0.012)}; invoke(t178226, NM(117), SITE(113018), t178227, uint32_t(3)); }); });
(void)({ const Value t178228 = p_75506; ({ const Value t178229[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178228, NM(61), SITE(113019), t178229, uint32_t(5)); }); });
(void)({ const Value t178230 = p_75506; ({ const Value t178231[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178230, NM(61), SITE(113020), t178231, uint32_t(5)); }); });
return undefined;
}
// function 80359
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value __76346 = c[0]; Value i_76347 = c[1]; 
double e_76348 = ((-18.0) + (num(i_76347) * 0.5));
double q2_76349 = 0.0;
Value at19_76350 = ({ const Value t180005[] = {G.SE_2546, Value(e_76348), G.W4_2569}; call(G.near4_2568, undefined, t180005, uint32_t(3)); });
{ double k_76352 = 0.0;
for (; (k_76352 < 4.0); (k_76352 = (k_76352 + 1.0))) {
if (truthy(({ Value t180007 = G.W4_2569; element(t180007, k_76352); }))) {
{
double j_76353 = ({ double t180008 = (num(at19_76350) - 1.0); (t180008 + k_76352); });
(void)(q2_76349 = ({ double t180013 = q2_76349; (t180013 + ({ Value t180012 = ({ Value t180009 = G.W4_2569; element(t180009, k_76352); }); (num(t180012) * ({ double t180011 = (0.55 * num(element(G.LUX_2552, (j_76353 * 3.0)))); (t180011 + (0.45 * num(({ Value t180010 = G.LUX_2552; element(t180010, (num(add(G.NS_2558, Value(j_76353))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76351 = 0.0;
{ double k_76354 = 0.0;
for (; (k_76354 < 4.0); (k_76354 = (k_76354 + 1.0))) {
if (truthy(({ Value t180015 = G.W4_2569; element(t180015, k_76354); }))) {
(void)(s2_76351 = ({ double t180024 = s2_76351; (t180024 + ({ Value t180023 = ({ Value t180016 = G.W4_2569; element(t180016, k_76354); }); (num(t180023) * ({ double t180022 = (0.55 * num(({ Value t180018 = G.SUN_2551; element(t180018, (({ double t180017 = (num(at19_76350) - 1.0); (t180017 + k_76354); }) * 12.0)); }))); (t180022 + (0.45 * num(({ Value t180021 = G.SUN_2551; element(t180021, (({ double t180020 = (num(G.NS_2558) * 4.0); (t180020 + (({ double t180019 = (num(at19_76350) - 1.0); (t180019 + k_76354); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180026 = Jpow(10.0, q2_76349); (t180026 + ({ double t180025 = Jpow(10.0, s2_76351); (t180025 * Jmax(0.0, std::sin((e_76348 * G.RAD7_2557)))); })); })));
}
// lerp3 80722
Value w12413(const Call& c) { (void)c;     Value a2_76370 = c[0]; Value b_76371 = c[1]; Value t_76372 = c[2]; 
return listed({({ Value t180057 = element(a2_76370, 0.0); add(t180057, Value((({ Value t180056 = element(b_76371, 0.0); (num(t180056) - num(element(a2_76370, 0.0))); }) * num(t_76372)))); }), ({ Value t180059 = element(a2_76370, 1.0); add(t180059, Value((({ Value t180058 = element(b_76371, 1.0); (num(t180058) - num(element(a2_76370, 1.0))); }) * num(t_76372)))); }), ({ Value t180061 = element(a2_76370, 2.0); add(t180061, Value((({ Value t180060 = element(b_76371, 2.0); (num(t180060) - num(element(a2_76370, 2.0))); }) * num(t_76372)))); })});
}
// swing 80887
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76420 = c[0]; Value view10_76421 = c[1]; 
return ({ Obj* t180180 = object(4); copyInto(t180180, sky3_76420); t180180->put(NM(575), ({ Obj* t180181 = object(3); copyInto(t180181, get(sky3_76420, NM(575), SITE(114139))); t180181->put(NM(1746), get(get(sky3_76420, NM(575), SITE(114140)), NM(608), SITE(114141))); t180181->put(NM(608), add(view10_76421, ({ const Value t180182[] = {Value((num(get(get(sky3_76420, NM(575), SITE(114142)), NM(608), SITE(114143))) - num(view10_76421)))}; call(G.squeeze_2604, undefined, t180182, uint32_t(1)); }))); Value{t180181}; })); t180180->put(NM(606), ({ Obj* t180183 = object(2); copyInto(t180183, get(sky3_76420, NM(606), SITE(114144))); t180183->put(NM(608), add(view10_76421, ({ const Value t180184[] = {Value((num(get(get(sky3_76420, NM(606), SITE(114145)), NM(608), SITE(114146))) - num(view10_76421)))}; call(G.squeeze_2604, undefined, t180184, uint32_t(1)); }))); Value{t180183}; })); t180180->put(NM(770), ({ Value t180186; t180186 = ({ const Value t180187 = get(sky3_76420, NM(770), SITE(114147)); if (t180187.none()) goto L180185; ({ const Value t180188[] = {Value(function(w12429, "", 1, {view10_76421}, 2))}; invoke(t180187, NM(16), SITE(114148), t180188, uint32_t(1)); }); }); L180185: t180186; })); Value{t180180}; });
}
// share 88131
Value w12666(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77883 = c.fn->held_()[0]; const Value K2_77874 = c.fn->held_()[1];  Value X_77891 = c[0]; 
return Value(({ Value t183815 = ({ const Value t183811[] = {({ const Value t183812[] = {sd_77883, Value(1671.0), Value((num(X_77891) / 640.0))}; call(G.noise_269, undefined, t183812, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t183811, uint32_t(3)); }); (num(t183815) * num(({ const Value t183813 = get(K2_77874, NM(500), SITE(116379)); ({ const Value t183814[] = {X_77891, Value(function(w12667, "", 1, {}, 2))}; invoke(t183813, NM(267), SITE(116380), t183814, uint32_t(2)); }); }))); }));
}
// function 88405
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     const Value t183958 = listOf(c[0]); Value k_78018 = element(t183958, 0.0); Value f3_78019 = element(t183958, 1.0); 
return listed({k_78018, (truthy(({ const Value t183960 = G.FLOAT_2770; ({ const Value t183961[] = {k_78018}; invoke(t183960, NM(443), SITE(116493), t183961, uint32_t(1)); }); })) ? f3_78019 : ({ const Value t183959[] = {f3_78019}; call(G.ashore_2771, undefined, t183959, uint32_t(1)); }))});
}
// function 88654
Value w12718(const Call& c) { (void)c;     Value e_78063 = c[0]; 
return Value(less(get(e_78063, NM(613), SITE(116544)), Value(0.5), 1));
}
// add2 89864
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value name_78688 = c[0]; Value q2_78689 = c[1]; 
for (Walk t185225(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805)})); t185225.next();) { Value k_78690 = t185225.now();
if (equal(Value(kindOf(element(q2_78689, k_78690))), TX(523))) {
(void)({ const Value t185227 = ({ const Value t185226[] = {element(q2_78689, k_78690)}; call(G.P24_2821, undefined, t185226, uint32_t(1)); }); put(q2_78689, k_78690, t185227); t185227; });
}
}
(void)({ const Value t185229 = G.CARS_1592; const Value t185230 = name_78688; Value t185228 = element(t185229, t185230); if (!truthy(t185228)) { t185228 = q2_78689; put(t185229, t185230, t185228); } t185228; });
return undefined;
}
// function 90627
Value w12890(const Call& c) { (void)c;   const double b_78935 = num(c.fn->held_()[0]);  Value a2_78937 = c[0]; 
return listed({listed({a2_78937, Value(0.0)}), listed({a2_78937, Value(b_78935)})});
}
// patrol 91061
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79255 = c[0]; Value q2_79256 = c[1]; Value T6_79257 = c[2]; 
Value fast_79258 = ({ const Value t187158 = ({ const Value t187156 = get(get(K2_79255, NM(501), SITE(118468)), NM(733), SITE(118469)); !truthy(t187156) ? t187156 : Value(({ double t187155 = (num(get(K2_79255, NM(296), SITE(118470))) * 3.6); (t187155 > (num(get(get(K2_79255, NM(501), SITE(118471)), NM(733), SITE(118472))) * 1.12)); })); }); !truthy(t187158) ? t187158 : Value((std::fabs(({ Value t187157 = get(K2_79255, NM(103), SITE(118473)); (num(t187157) - num(get(q2_79256, NM(103), SITE(118474)))); })) < 130.0)); });
(void)({ const Value t187159 = K2_79255; ({ const Value t187160[] = {made(SHAPE(1933), {(truthy(get(G.CARS_1592, NM(2873), SITE(118475))) ? TX(12589) : TX(755)), get(q2_79256, NM(103), SITE(118476)), Value(1.0), Value(0.0), Value(4.7), TX(717), TX(715), TX(741), Value(true), Value(0.0), fast_79258, Value(1.0)}), get(q2_79256, NM(493), SITE(118477)), get(get(K2_79255, NM(500), SITE(118478)), NM(42), SITE(118479))}; invoke(t187159, NM(1596), SITE(118480), t187160, uint32_t(3)); }); });
const Value t187161 = K2_79255; needObject(t187161); Value c2_79259 = get(t187161, NM(186), SITE(118481)); Value P15_79260 = ({ const Value t187162[] = {K2_79255, q2_79256, T6_79257}; call(G.straight2_2864, undefined, t187162, uint32_t(3)); });
if (!truthy(get(G.CARS_1592, NM(2873), SITE(118482)))) {
(void)({ const Value t187163 = P15_79260; ({ const Value t187164[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t187165 = T6_79257; ({ const Value t187166[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t187165, NM(204), SITE(118483), t187166, uint32_t(1)); }); }), Value(false)}; invoke(t187163, NM(476), SITE(118484), t187164, uint32_t(6)); }); });
}
if (truthy(fast_79258)) {
(void)({ const Value t187167[] = {K2_79255, ({ const Value t187168 = P15_79260; ({ const Value t187169[] = {Value((-0.4))}; invoke(t187168, NM(477), SITE(118485), t187169, uint32_t(1)); }); }), ({ const Value t187170 = P15_79260; ({ const Value t187171[] = {Value(1.5)}; invoke(t187170, NM(560), SITE(118486), t187171, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79257, NM(302), SITE(118487))))), ((Jmod((num(get(K2_79255, NM(502), SITE(118488))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2826, undefined, t187167, uint32_t(6)); });
}
(void)({ c2_79259; undefined; });
(void)({ const Value t187172 = K2_79255; ({ const Value t187173[] = {Value((num(get(q2_79256, NM(103), SITE(118489))) - 3.4)), get(q2_79256, NM(493), SITE(118490)), made(SHAPE(1934), {TX(12590), TX(12591), TX(12592), Value(2.0), TX(749), TX(498), Value((-1.0))})}; invoke(t187172, NM(505), SITE(118491), t187173, uint32_t(3)); }); });
return undefined;
}
// function 91804
Value w13017(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_79563 = c.fn->held_()[0]; const Value water5_79564 = c.fn->held_()[1];  Value K2_79565 = c[0]; Value n3_79566 = c[1]; Value z_79567 = c[2]; Value i0_79568 = c[3]; Value N8_79569 = c[4]; Value x02_79570 = c[5]; Value dx_79571 = c[6]; Value SP_79572 = c[7]; Value Y_79573 = c[8]; 
(void)({ const Value t187766[] = {K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573}; call(first4_79563, undefined, t187766, uint32_t(9)); });
if (truthy(({ const bool t187768 = equal(z_79567, Value(260.0)); !t187768 ? Value(t187768) : ({ const Value t187767[] = {K2_79565, TX(6762)}; call(G.has5_2892, undefined, t187767, uint32_t(2)); }); }))) {
(void)f2826(K2_79565);
}
(void)({ const Value t187769[] = {K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573}; call(water5_79564, undefined, t187769, uint32_t(9)); });
Value sd_79574 = get(get(K2_79565, NM(500), SITE(118810)), NM(492), SITE(118811));
if (truthy(({ const Value t187770[] = {K2_79565, TX(2097)}; call(G.has5_2892, undefined, t187770, uint32_t(2)); }))) {
{
if ((less(z_79567, Value(1800.0), 2) && less(z_79567, Value(68.0), 3))) {
(void)f2835(K2_79565, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573, z_79567);
}
if (equal(z_79567, Value(53.0))) {
(void)f2832(K2_79565);
}
}
}
if (truthy(({ const Value t187773 = ({ const Value t187772 = ({ const Value t187771[] = {K2_79565, TX(12351)}; call(G.has5_2892, undefined, t187771, uint32_t(2)); }); !truthy(t187772) ? t187772 : Value(less(z_79567, Value(480.0), 3)); }); !truthy(t187773) ? t187773 : Value(less(z_79567, Value(3600.0), 2)); }))) {
(void)f509(K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573, made(SHAPE(1936), {Value(function(w13018, "share", 2, {sd_79574, K2_79565}, 2)), element(made(SHAPE(1937), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_79567), ({ Value t187774 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t187774, Jmod(num(n3_79566), 4.0)); }), Value((less(z_79567, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1937), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_79567), Value(30.0)}));
}
if (truthy(({ const Value t187777 = ({ const Value t187776 = ({ const Value t187775[] = {K2_79565, TX(12604)}; call(G.has5_2892, undefined, t187775, uint32_t(2)); }); !truthy(t187776) ? t187776 : Value(less(z_79567, Value(1800.0), 2)); }); !truthy(t187777) ? t187777 : Value(less(z_79567, Value(95.0), 3)); }))) {
{
Value th2_79577 = element(made(SHAPE(606), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_79567); Value top3_79578 = element(made(SHAPE(606), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_79567); double e0_79579 = std::floor((((num(get(K2_79565, NM(857), SITE(118812))) - 8.0) / num(th2_79577)) / 2.0)); Value l_79580 = Value(array());
{ double e_79581 = e0_79579;
for (; ({ double t187779 = ((e_79581 * num(th2_79577)) * 2.0); less(Value(t187779), add(get(K2_79565, NM(857), SITE(118813)), top3_79578), 0); }); (e_79581 = (e_79581 + 1.0))) {
(void)({ const Value t187780 = l_79580; ({ const Value t187781[] = {listed({Value(({ double t187783 = ((e_79581 * num(th2_79577)) * 2.0); (t187783 + (num(({ const Value t187782[] = {sd_79574, Value(e_79581), n3_79566}; call(G.hash_268, undefined, t187782, uint32_t(3)); })) * num(th2_79577))); })), Value(({ double t187785 = ((e_79581 * num(th2_79577)) * 2.0); (t187785 + (num(th2_79577) * (1.0 + (0.9 * num(({ const Value t187784[] = {sd_79574, Value(e_79581), add(n3_79566, Value(9.0))}; call(G.hash_268, undefined, t187784, uint32_t(3)); })))))); })), ({ Value t187786 = G.CLAY2_2909; element(t187786, Jmod((Jmod(num(add(Value((e_79581 * 3.0)), n3_79566)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_79581) & i32(63.0)) + 5.0))})}; invoke(t187780, NM(2), SITE(118814), t187781, uint32_t(1)); }); });
} }
(void)f2823(K2_79565, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573, Value(function(w13019, "", 1, {}, 2)), l_79580, 0.8, MISSING);
}
}
if (truthy(({ const Value t187789 = ({ const Value t187788 = ({ const Value t187787[] = {K2_79565, TX(6762)}; call(G.has5_2892, undefined, t187787, uint32_t(2)); }); !truthy(t187788) ? t187788 : Value(less(z_79567, Value(900.0), 3)); }); !truthy(t187789) ? t187789 : Value(less(z_79567, Value(3600.0), 2)); }))) {
(void)f509(K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573, made(SHAPE(1936), {Value(function(w13020, "share", 1, {K2_79565, sd_79574, n3_79566, z_79567}, 2)), element(made(SHAPE(1938), {Value(16.0), Value(40.0), Value(80.0)}), z_79567), ({ Value t187790 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t187790, Jmod(num(n3_79566), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1938), {Value(10.0), Value(24.0), Value(48.0)}), z_79567), Value(34.0)}));
}
if (truthy(({ const Value t187792 = ({ const Value t187791[] = {K2_79565, TX(2099)}; call(G.has5_2892, undefined, t187791, uint32_t(2)); }); !truthy(t187792) ? t187792 : Value(((equal(z_79567, Value(480.0)) || equal(z_79567, Value(900.0))) || equal(z_79567, Value(1800.0)))); }))) {
(void)f2840(K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571);
}
if (truthy(({ const Value t187793[] = {K2_79565, TX(2098)}; call(G.has5_2892, undefined, t187793, uint32_t(2)); }))) {
(void)f2838(K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573);
}
if (((equal(get(({ Value t187794 = get(K2_79565, NM(646), SITE(118815)); element(t187794, get(K2_79565, NM(647), SITE(118816))); }), NM(829), SITE(118817)), TX(12605)) && !truthy(({ const Value t187795[] = {K2_79565, TX(2100)}; call(G.has5_2892, undefined, t187795, uint32_t(2)); }))) && (((equal(z_79567, Value(480.0)) || equal(z_79567, Value(900.0))) || equal(z_79567, Value(1800.0))) || equal(z_79567, Value(3600.0))))) {
(void)f2843(K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573);
}
if (truthy(({ const Value t187797 = ({ const Value t187796[] = {K2_79565, TX(2101)}; call(G.has5_2892, undefined, t187796, uint32_t(2)); }); !truthy(t187797) ? t187797 : Value(((equal(z_79567, Value(900.0)) || equal(z_79567, Value(1800.0))) || equal(z_79567, Value(3600.0)))); }))) {
(void)f2846(K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571, SP_79572, Y_79573);
}
if (truthy(({ const Value t187799 = ({ const Value t187798[] = {K2_79565, TX(2102)}; call(G.has5_2892, undefined, t187798, uint32_t(2)); }); !truthy(t187799) ? t187799 : Value((equal(z_79567, Value(1800.0)) || equal(z_79567, Value(900.0)))); }))) {
(void)f2849(K2_79565, n3_79566, z_79567, i0_79568, N8_79569, x02_79570, dx_79571);
}
if (truthy(({ const Value t187801 = ({ const Value t187800[] = {K2_79565, TX(2108)}; call(G.has5_2892, undefined, t187800, uint32_t(2)); }); !truthy(t187801) ? t187801 : Value(((equal(z_79567, Value(480.0)) || equal(z_79567, Value(260.0))) || equal(z_79567, Value(150.0)))); }))) {
{
(void)f2868(K2_79565, z_79567);
if (!equal(z_79567, Value(150.0))) {
(void)f2866(K2_79565, z_79567);
}
}
}
if (truthy(({ const Value t187803 = ({ const Value t187802[] = {K2_79565, TX(2136)}; call(G.has5_2892, undefined, t187802, uint32_t(2)); }); !truthy(t187803) ? t187803 : Value(equal(z_79567, Value(95.0))); }))) {
(void)f2903(K2_79565);
}
return undefined;
}
// species 92672
Value w13073(const Call& c) { (void)c;     Value r4_79737 = c[0]; 
return (less(r4_79737, Value(0.8), 0) ? listed({TX(12628), Value(0.8), Value(1.8)}) : listed({TX(12805), Value(3.0), Value(6.0)}));
}
// strat 92834
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value u_79742 = c[0]; 
if (less(u_79742, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_79743 = 1.0;
for (; ({ double t188062 = i_79743; less(Value(t188062), lengthOf(G.WAY3_2952, SITE(119030)), 0); }); (i_79743 = (i_79743 + 1.0))) {
if (less(u_79742, element(({ Value t188063 = G.WAY3_2952; element(t188063, i_79743); }), 0.0), 3)) {
{
const Value t188065 = listOf(({ Value t188064 = G.WAY3_2952; element(t188064, (i_79743 - 1.0)); })); Value a2_79744 = element(t188065, 0.0); Value h4_79745 = element(t188065, 1.0); const Value t188067 = listOf(({ Value t188066 = G.WAY3_2952; element(t188066, i_79743); })); Value b_79746 = element(t188067, 0.0); Value g_79747 = element(t188067, 1.0);
return ({ const Value t188068[] = {g_79747, h4_79745, Value(({ double t188069 = (num(u_79742) - num(b_79746)); (t188069 / (num(a2_79744) - num(b_79746))); }))}; call(G.mix3_265, undefined, t188068, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// balanced 93739
Value w13152(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80142 = c[0]; Value i_80143 = c[1]; Value T6_80144 = c[2]; 
Value P15_80145 = ({ const Value t188894[] = {K2_80142, T6_80144, made(SHAPE(272), {Value((less(({ const Value t188895 = T6_80144; ({ const Value t188896[] = {Value(1.0)}; invoke(t188895, NM(61), SITE(119454), t188896, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188894, uint32_t(3)); }); Value R_2_80146 = ({ const Value t188903 = ({ Value t188898; t188898 = ({ const Value t188902 = ({ Value t188901 = get(K2_80142, NM(646), SITE(119455)); element(t188901, get(({ const Value t188899 = get(K2_80142, NM(500), SITE(119456)); ({ const Value t188900[] = {get(i_80143, NM(103), SITE(119457)), Value(12.0)}; invoke(t188899, NM(81), SITE(119458), t188900, uint32_t(2)); }); }), NM(650), SITE(119459))); }); if (t188902.none()) goto L188897; get(t188902, NM(619), SITE(119460)); }); L188897: t188898; }); truthy(t188903) ? t188903 : G.RED11_2980; }); Value q0_80147 = ({ const Value t188904 = K2_80142; ({ const Value t188905[] = {R_2_80146, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t188904, NM(556), SITE(119461), t188905, uint32_t(3)); }); }); Value q1_80148 = ({ const Value t188906 = q0_80147; ({ const Value t188907[] = {Value(function(w13153, "", 1, {}, 2))}; invoke(t188906, NM(16), SITE(119462), t188907, uint32_t(1)); }); });
(void)({ const Value t188908[] = {K2_80142, P15_80145, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80147, Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t188908, uint32_t(6)); });
(void)({ const Value t188909 = P15_80145; ({ const Value t188910[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t188909, NM(215), SITE(119463), t188910, uint32_t(2)); }); });
(void)({ const Value t188911[] = {K2_80142, P15_80145, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80143, NM(492), SITE(119464)), q1_80148}; call(G.block3_2989, undefined, t188911, uint32_t(8)); });
{ double e_80150 = 0.0;
for (; (e_80150 < 3.0); (e_80150 = (e_80150 + 1.0))) {
(void)({ const Value t188913[] = {K2_80142, P15_80145, ({ Value t188914 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t188914, e_80150); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t188915 = get(i_80143, NM(492), SITE(119465)); add(t188915, Value(e_80150)); }), q1_80148}; call(G.block3_2989, undefined, t188913, uint32_t(8)); });
} }
(void)({ const Value t188916[] = {K2_80142, i_80143, Value((num(get(i_80143, NM(493), SITE(119466))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(9.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188916, uint32_t(4)); });
return undefined;
}
// h0 93815
double f13159(double k_80193, double on14_80186, Value t_80185) { 
return (on14_80186 * (7.0 + ({ double t189067 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80185) * 0.8) + (k_80193 * 0.42)))))); (t189067 * (0.5 + (0.5 * std::sin(((num(t_80185) * 0.27) + (k_80193 * 0.13)))))); })));
}
// school 93929
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80263 = c[0]; Value i_80264 = c[1]; Value T6_80265 = c[2]; 
Value P15_80266 = ({ const Value t189236[] = {K2_80263, T6_80265}; call(G.kit3_2978, undefined, t189236, uint32_t(2)); }); Value W9_80267 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t189237 = P15_80266; ({ const Value t189238[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80267}; invoke(t189237, NM(476), SITE(119677), t189238, uint32_t(5)); }); });
(void)({ const Value t189239 = P15_80266; ({ const Value t189240[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80264, NM(492), SITE(119678))}; invoke(t189239, NM(569), SITE(119679), t189240, uint32_t(9)); }); });
(void)({ const Value t189241 = P15_80266; ({ const Value t189242[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t189241, NM(476), SITE(119680), t189242, uint32_t(5)); }); });
(void)({ const Value t189243 = P15_80266; ({ const Value t189244[] = {TX(12850), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t189243, NM(39), SITE(119681), t189244, uint32_t(5)); }); });
(void)({ const Value t189245 = P15_80266; ({ const Value t189246[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t189245, NM(210), SITE(119682), t189246, uint32_t(3)); }); });
(void)({ const Value t189247 = P15_80266; ({ const Value t189248[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80263, NM(502), SITE(119683))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t189247, NM(562), SITE(119684), t189248, uint32_t(2)); }); });
(void)({ const Value t189249 = P15_80266; ({ const Value t189250[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t189251 = K2_80263; ({ const Value t189252[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t189251, NM(584), SITE(119685), t189252, uint32_t(2)); }); })}; invoke(t189249, NM(562), SITE(119686), t189250, uint32_t(2)); }); });
(void)({ const Value t189253 = P15_80266; ({ const Value t189254[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t189253, NM(210), SITE(119687), t189254, uint32_t(3)); }); });
for (Walk t189255(listed({Value(9.0), Value(53.0)})); t189255.next();) { Value a2_80268 = t189255.now();
{
(void)({ const Value t189256 = P15_80266; ({ const Value t189257[] = {listed({listed({listed({a2_80268, Value(0.0)}), listed({a2_80268, Value(21.0)})})}), get(P15_80266, NM(190), SITE(119688)), Value(1.3)}; invoke(t189256, NM(210), SITE(119689), t189257, uint32_t(3)); }); });
(void)({ const Value t189258 = P15_80266; ({ const Value t189259[] = {Value((num(a2_80268) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t189258, NM(476), SITE(119690), t189259, uint32_t(5)); }); });
{ double e_80269 = 0.0;
for (; (e_80269 < 4.0); (e_80269 = (e_80269 + 1.0))) {
(void)({ const Value t189261 = P15_80266; ({ const Value t189262[] = {Value(({ double t189263 = (num(a2_80268) - 1.5); (t189263 + e_80269); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t189261, NM(133), SITE(119691), t189262, uint32_t(6)); }); });
} }
(void)({ const Value t189264 = P15_80266; ({ const Value t189265[] = {a2_80268, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t189264, NM(572), SITE(119692), t189265, uint32_t(6)); }); });
}
}
(void)({ const Value t189266 = P15_80266; ({ const Value t189267[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t189266, NM(476), SITE(119693), t189267, uint32_t(5)); }); });
(void)({ const Value t189268 = P15_80266; ({ const Value t189269[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t189268, NM(476), SITE(119694), t189269, uint32_t(5)); }); });
(void)({ const Value t189270 = P15_80266; ({ const Value t189271[] = {TX(12851), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t189270, NM(39), SITE(119695), t189271, uint32_t(5)); }); });
(void)({ const Value t189272 = K2_80263; ({ const Value t189273[] = {made(SHAPE(520), {TX(12852), Value((num(get(i_80264, NM(103), SITE(119696))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12853), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80264, NM(493), SITE(119697))) - 1.0)), Value(function(w13170, "", 1, {K2_80263, i_80264}, 2))}; invoke(t189272, NM(1596), SITE(119698), t189273, uint32_t(3)); }); });
(void)({ const Value t189274[] = {K2_80263, i_80264, Value((num(get(i_80264, NM(493), SITE(119699))) - 1.0)), listed({listed({Value((num(get(P15_80266, NM(370), SITE(119700))) * 24.0)), made(SHAPE(1951), {Value(1.0), Value(1.0), Value((num(get(K2_80263, NM(502), SITE(119701))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80266, NM(370), SITE(119702))) * 31.0)), made(SHAPE(1951), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80263, NM(502), SITE(119703))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1952), {Value(1.0), TX(511), Value(0.84)})})})}; call(G.people3_2984, undefined, t189274, uint32_t(4)); });
return undefined;
}
// function 94687
Value w13237(const Call& c) { Globals& G = *now_; (void)c;   const double a2_80703 = num(c.fn->held_()[0]); const double W9_80693 = num(c.fn->held_()[1]);  Value q2_80706 = c[0]; 
return listed({listed({Value((a2_80703 + ((num(q2_80706) * W9_80693) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_80706)) / 6.0)))))}), listed({Value((a2_80703 + (W9_80693 * num(({ const Value t190580[] = {Value((num(q2_80706) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t190580, uint32_t(3)); }))))), Value(3.0)})});
}
// leafpeepers 95532
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81251 = c[0]; Value q2_81252 = c[1]; Value T6_81253 = c[2]; 
(void)({ const Value t191900[] = {K2_81251, q2_81252, Value((-4.0)), TX(187), Value(4.8), ({ Value t191901 = G.PAINT2_3008; element(t191901, Jmod(std::fabs(num(get(q2_81252, NM(495), SITE(121343)))), 7.0)); })}; call(G.lying2_3009, undefined, t191900, uint32_t(6)); });
(void)({ const Value t191902[] = {K2_81251, q2_81252, Value(0.4), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191902, uint32_t(4)); });
(void)({ const Value t191903[] = {K2_81251, q2_81252, Value(2.0), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191903, uint32_t(5)); });
(void)({ const Value t191904[] = {K2_81251, q2_81252, Value(3.4), made(SHAPE(1994), {Value((-1.0)), TX(1074), Value(3.0)}), Value(2.0)}; call(G.one7_3004, undefined, t191904, uint32_t(5)); });
return undefined;
}
// school 98711
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83087 = c[0]; Value i_83088 = c[1]; Value T6_83089 = c[2]; 
if (!truthy(({ const Value t196098[] = {K2_83087, i_83088, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t196098, uint32_t(4)); }))) {
return undefined;
}
Value P15_83090 = ({ const Value t196099[] = {K2_83087, i_83088, T6_83089}; call(G.at9_3117, undefined, t196099, uint32_t(3)); }); Value wall6_83091 = element(G.STRONG_3088, 7.0); double lit8_83092 = (num(({ const Value t196100[] = {K2_83087}; call(G.lampOn2_3115, undefined, t196100, uint32_t(1)); })) * 0.3);
for (Walk t196101(listed({Value((-22.0)), Value(2.0)})); t196101.next();) { Value x_83093 = t196101.now();
{
(void)({ const Value t196102[] = {K2_83087, P15_83090, get(T6_83089, NM(559), SITE(123818)), add(get(i_83088, NM(492), SITE(123819)), x_83093), made(SHAPE(2054), {x_83093, Value(19.0), Value(3.0), wall6_83091, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83092), Value(true)})}; call(G.tinhouse_7647, undefined, t196102, uint32_t(5)); });
(void)({ const Value t196103 = P15_83090; ({ const Value t196104[] = {x_83093, Value(0.0), Value(19.0), Value(0.9), ({ const Value t196105 = T6_83089; ({ const Value t196106[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t196105, NM(559), SITE(123820), t196106, uint32_t(1)); }); }), Value(false)}; invoke(t196103, NM(476), SITE(123821), t196104, uint32_t(6)); }); });
}
}
(void)({ const Value t196107 = P15_83090; ({ const Value t196108[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83089, NM(49), SITE(123822)), Value(1.2)}; invoke(t196107, NM(210), SITE(123823), t196108, uint32_t(3)); }); });
{
double w_83094 = (num(get(K2_83087, NM(502), SITE(123824))) * 3.0); Value l_83095 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83096 = 0.0;
for (; (e_83096 <= 6.0); (e_83096 = (e_83096 + 1.0))) {
(void)({ const Value t196110 = l_83095; ({ const Value t196111[] = {listed({Value((24.0 + (e_83096 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83094 - e_83096)))))})}; invoke(t196110, NM(2), SITE(123825), t196111, uint32_t(1)); }); });
} }
{ double e_83097 = 6.0;
for (; (e_83097 >= 0.0); (e_83097 = (e_83097 - 1.0))) {
(void)({ const Value t196113 = l_83095; ({ const Value t196114[] = {listed({Value((24.0 + (e_83097 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83094 - e_83097)))))})}; invoke(t196113, NM(2), SITE(123826), t196114, uint32_t(1)); }); });
} }
(void)({ const Value t196115 = P15_83090; ({ const Value t196116[] = {l_83095, ({ const Value t196117 = T6_83089; ({ const Value t196118[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t196117, NM(559), SITE(123827), t196118, uint32_t(1)); }); })}; invoke(t196115, NM(562), SITE(123828), t196116, uint32_t(2)); }); });
}
if (less(({ const Value t196119 = T6_83089; ({ const Value t196120[] = {Value(2.0)}; invoke(t196119, NM(61), SITE(123829), t196120, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196121 = P15_83090; ({ const Value t196122[] = {TX(13073), Value(11.5), Value(3.2), Value(1.05), ({ const Value t196123 = K2_83087; ({ const Value t196124[] = {G.WHITE12_3085, Value(0.85)}; invoke(t196123, NM(555), SITE(123830), t196124, uint32_t(2)); }); })}; invoke(t196121, NM(39), SITE(123831), t196122, uint32_t(5)); }); });
}
(void)f2973(K2_83087, P15_83090, get(T6_83089, NM(559), SITE(123832)), (-25.0), 0.8);
(void)({ double t196125 = (num(get(i_83088, NM(103), SITE(123833))) - 1.4); double t196126 = (num(get(i_83088, NM(493), SITE(123834))) - 3.0); Value t196127 = get(i_83088, NM(492), SITE(123835)); f2979(K2_83087, TX(2175), Value(t196125), Value(t196126), Value(7.0), t196127, get(T6_83089, NM(559), SITE(123836)), undefined, undefined); });
(void)({ const Value t196128[] = {K2_83087, ({ const Value t196129[] = {K2_83087, get(i_83088, NM(492), SITE(123837)), Value(1.4)}; call(G.day10_3080, undefined, t196129, uint32_t(3)); }), Value(function(w13701, "", 0, {K2_83087, i_83088}, 2))}; call(G.show_3082, undefined, t196128, uint32_t(3)); });
return undefined;
}
// mat5 99737
Value f13769(Value q2_83523, Value K2_83509, Value T6_83512) { 
return ({ const Value t197639 = K2_83509; ({ const Value t197640[] = {({ const Value t197641 = T6_83512; ({ const Value t197642[] = {q2_83523}; invoke(t197641, NM(876), SITE(124862), t197642, uint32_t(1)); }); })}; invoke(t197639, NM(555), SITE(124863), t197640, uint32_t(1)); }); });
}
// function 99841
Value w13792(const Call& c) { (void)c;   const Value K3_83604 = c.fn->held_()[0]; const Value X_83601 = c.fn->held_()[1]; const Value z_83602 = c.fn->held_()[2]; const Value o_83603 = c.fn->held_()[3];   
return ({ const Value t197797 = K3_83604; ({ const Value t197798[] = {X_83601, z_83602, o_83603}; invoke(t197797, NM(505), SITE(124986), t197798, uint32_t(3)); }); });
}
// bananas 100009
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83653 = c[0]; 
const Value t197923 = S44_83653; needObject(t197923); Value P15_83654 = get(t197923, NM(876), SITE(125042)); Value mat5_83655 = get(t197923, NM(559), SITE(125043));
(void)({ const Value t197924 = P15_83654; ({ const Value t197925[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_83653, NM(53), SITE(125044)), Value((num(get(S44_83653, NM(407), SITE(125045))) * 1.2))}; invoke(t197924, NM(210), SITE(125046), t197925, uint32_t(3)); }); });
(void)({ const Value t197926 = S44_83653; ({ const Value t197927[] = {Value(function(w13811, "", 0, {P15_83654, S44_83653, mat5_83655}, 2))}; invoke(t197926, NM(233), SITE(125047), t197927, uint32_t(1)); }); });
(void)({ const Value t197928[] = {S44_83653, Value(0.4)}; call(G.seller_3152, undefined, t197928, uint32_t(2)); });
(void)({ const Value t197929[] = {S44_83653, listed({Value(2.4)})}; call(G.buyers_3153, undefined, t197929, uint32_t(2)); });
return undefined;
}
// function 100613
Value w13894(const Call& c) { (void)c;   const Value f3_83946 = c.fn->held_()[0];  Value __83947 = c[0]; Value i_83948 = c[1]; 
return ({ const Value t198776[] = {add(i_83948, Value(1.0))}; call(f3_83946, undefined, t198776, uint32_t(1)); });
}
// banana2 100684
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84023 = c[0]; 
Value m3_84024 = Value(array()); double n3_84025 = (2.0 + double(i32((num(({ const Value t198861[] = {s2_84023, Value(1.0)}; call(G.hash_268, undefined, t198861, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84027 = 0.0;
for (; (q2_84027 < n3_84025); (q2_84027 = (q2_84027 + 1.0))) {
{
double x_84028 = ((q2_84027 - ((n3_84025 - 1.0) / 2.0)) * 0.3); double h4_84029 = (0.42 + (0.16 * num(({ const Value t198863[] = {s2_84023, Value(q2_84027), Value(2.0)}; call(G.hash_268, undefined, t198863, uint32_t(3)); }))));
(void)({ const Value t198864 = m3_84024; ({ const Value t198865[] = {({ const Value t198866[] = {Value((x_84028 * 0.7)), Value(0.0), Value(x_84028), Value(h4_84029), Value(0.05), Value(0.035)}; call(G.stick3_3184, undefined, t198866, uint32_t(6)); })}; invoke(t198864, NM(2), SITE(125583), t198865, uint32_t(1)); }); });
{ double i_84030 = 0.0;
for (; (i_84030 < 6.0); (i_84030 = (i_84030 + 1.0))) {
{
Value a2_84031 = ({ Value t198870 = ({ const Value t198868[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84030 / 5.0))}; call(G.mix3_265, undefined, t198868, uint32_t(3)); }); add(t198870, Value((0.2 * (num(({ const Value t198869[] = {s2_84023, Value(q2_84027), Value(i_84030)}; call(G.hash_268, undefined, t198869, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t198871 = m3_84024; ({ const Value t198872[] = {({ const Value t198873[] = {Value(x_84028), Value(h4_84029), a2_84031, Value((0.42 + (0.12 * num(({ const Value t198874[] = {s2_84023, Value(i_84030), Value((q2_84027 + 5.0))}; call(G.hash_268, undefined, t198874, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84031)))))), Value(0.1), Value(0.0)}; call(G.frond_3188, undefined, t198873, uint32_t(7)); })}; invoke(t198871, NM(2), SITE(125584), t198872, uint32_t(1)); }); });
}
} }
}
} }
Value g_84026 = ({ const Value t198875[] = {m3_84024}; call(G.many3_3183, undefined, t198875, uint32_t(1)); });
(void)({ const Value t198876 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84026, NM(57), t198876, SITE(125585)); t198876; });
return g_84026;
}
// lampRow 101625
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84292 = c[0]; Value P15_84293 = c[1]; Value l_84294 = c[2]; Value q2_84295 = c[3]; Value t199338 = c[4]; if (t199338.undef()) t199338 = Value(1.0); Value a2_84296 = t199338; Value t199339 = c[5]; if (t199339.undef()) t199339 = Value(0.9); Value r4_84297 = t199339; 
Value n3_84298 = get(get(K2_84292, NM(207), SITE(125805)), NM(65), SITE(125806));
if (less(n3_84298, Value(0.01), 0)) {
return undefined;
}
const Value t199340 = K2_84292; needObject(t199340); Value c2_84299 = get(t199340, NM(186), SITE(125807)); Value w_84300 = ({ const Value t199341[] = {Value((0.14 * num(get(P15_84293, NM(302), SITE(125808))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t199341, uint32_t(3)); });
for (Walk t199342(l_84294); t199342.next();) { const Value t199343 = listOf(t199342.now()); Value x_84301 = element(t199343, 0.0); Value y_84302 = element(t199343, 1.0);
{
if (truthy(r4_84297)) {
(void)({ const Value t199344[] = {K2_84292, ({ const Value t199345 = P15_84293; ({ const Value t199346[] = {x_84301}; invoke(t199345, NM(477), SITE(125809), t199346, uint32_t(1)); }); }), ({ const Value t199347 = P15_84293; ({ const Value t199348[] = {y_84302}; invoke(t199347, NM(560), SITE(125810), t199348, uint32_t(1)); }); }), Value(((num(r4_84297) * num(get(P15_84293, NM(302), SITE(125811)))) + 3.0)), q2_84295, Value(((0.32 * num(n3_84298)) * num(a2_84296)))}; call(G.glow3_3175, undefined, t199344, uint32_t(6)); });
}
(void)({ const Value t199353 = ({ const Value t199349 = K2_84292; ({ const Value t199350[] = {({ const Value t199351 = K2_84292; ({ const Value t199352[] = {q2_84295, G.WHITE14_3164, Value(0.3)}; invoke(t199351, NM(556), SITE(125812), t199352, uint32_t(3)); }); }), Value((num(n3_84298) * num(a2_84296)))}; invoke(t199349, NM(555), SITE(125813), t199350, uint32_t(2)); }); }); set(c2_84299, NM(27), t199353, SITE(125814)); t199353; });
(void)({ const Value t199354 = c2_84299; ({ const Value t199355[] = {Value(({ Value t199358 = ({ const Value t199356 = P15_84293; ({ const Value t199357[] = {x_84301}; invoke(t199356, NM(477), SITE(125815), t199357, uint32_t(1)); }); }); (num(t199358) - (num(w_84300) / 2.0)); })), Value(({ Value t199361 = ({ const Value t199359 = P15_84293; ({ const Value t199360[] = {y_84302}; invoke(t199359, NM(560), SITE(125816), t199360, uint32_t(1)); }); }); (num(t199361) - (num(w_84300) / 2.0)); })), w_84300, w_84300}; invoke(t199354, NM(46), SITE(125817), t199355, uint32_t(4)); }); });
}
}
return undefined;
}
// function 102080
Value w13996(const Call& c) { (void)c;     Value a2_84640 = c[0]; 
return listed({a2_84640, Value(5.8)});
}
// function 103144
Value w14068(const Call& c) { (void)c;   const Value a2_85267 = c.fn->held_()[0];  const Value t202288 = listOf(c[0]); Value x_85269 = element(t202288, 0.0); Value y_85270 = element(t202288, 1.0); 
return listed({({ Value t202289 = add(a2_85267, Value(0.1)); add(t202289, Value((num(x_85269) * 3.4))); }), Value((0.5 + (num(y_85270) * 3.2)))});
}
// ash 103295
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value X_85328 = c[0]; Value z_85329 = c[1]; Value base11_85330 = c[2]; Value k_85331 = c[3]; Value sd_85332 = c[4]; 
double n3_85333 = ({ double t202423 = (num(({ const Value t202421[] = {sd_85332, k_85331, Value((num(X_85328) / ((num(z_85329) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t202421, uint32_t(3)); })) * 0.6); (t202423 + (num(({ const Value t202422[] = {sd_85332, add(k_85331, Value(40.0)), Value((num(X_85328) / ((num(z_85329) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t202422, uint32_t(3)); })) * 0.3)); }); double off3_85334 = Jmax(0.0, (num(z_85329) - 60.0)); Value farm2_85335 = ({ const Value t202424[] = {({ const Value t202425[] = {sd_85332, Value(611.0), Value((num(X_85328) / 4200.0))}; call(G.noise_269, undefined, t202425, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t202424, uint32_t(3)); }); double r4_85336 = (1.05 - Jhypot(num(({ const Value t202426[] = {sd_85332, add(k_85331, Value(100.0)), Value((num(X_85328) / ((num(z_85329) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t202426, uint32_t(3)); })), 0.2));
double h4_85337 = ({ double t202428 = (num(base11_85330) - (less(z_85329, Value(60.0), 0) ? 0.5 : 1.0)); (t202428 + (less(z_85329, Value(60.0), 0) ? 0.0 : ({ double t202427 = (((num(farm2_85335) * Jmin(off3_85334, 1500.0)) * 0.15) * ((0.5 + (r4_85336 * r4_85336)) + (0.5 * n3_85333))); (t202427 + ((((1.0 - num(farm2_85335)) * Jmin(off3_85334, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85333)))); }))); });
if (less(z_85329, Value(2500.0), 1)) {
{
(void)(h4_85337 = ({ double t202429 = h4_85337; (t202429 + ((((less(z_85329, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85336) * r4_85336) * (0.5 + (0.5 * n3_85333)))); }));
for (Walk t202430(({ const Value t202432[] = {sd_85332, X_85328}; call(G.cones_3262, undefined, t202432, uint32_t(2)); })); t202430.next();) { const Value t202431 = listOf(t202430.now()); Value cx_85338 = element(t202431, 0.0); Value H7_85339 = element(t202431, 1.0);
(void)(h4_85337 = ({ double t202435 = h4_85337; Jmax(t202435, num(add(base11_85330, ({ const Value t202433[] = {Value(({ double t202434 = (num(X_85328) - num(cx_85338)); Jhypot(t202434, (num(z_85329) - G.PEAK2_3261)); })), H7_85339, Value(n3_85333)}; call(G.coneAt_3263, undefined, t202433, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85337);
}
// function 105996
Value w14261(const Call& c) { (void)c;     Value __86680 = c[0]; Value e_86681 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_86681) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_86681) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_86681), 3.0))))})});
}
// function 107858
Value w14393(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87226 = c.fn->held_()[0]; const Value K2_87229 = c.fn->held_()[1];   
{ double e_87230 = 0.0;
for (; (e_87230 < 5.0); (e_87230 = (e_87230 + 1.0))) {
{
double x_87231 = ((-1.55) + (e_87230 * 0.7));
(void)f3046(S44_87226, x_87231, 0.04, 0.64, 0.16, undefined);
(void)({ double t207610 = (0.24 + (0.14 * num(({ const Value t207606 = S44_87226; ({ const Value t207607[] = {Value((20.0 + e_87230))}; invoke(t207606, NM(61), SITE(130909), t207607, uint32_t(1)); }); })))); Value t207611 = ({ Value t207609 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t207609, Jmod(double(i32(num(({ double t207608 = e_87230; add(Value(t207608), get(S44_87226, NM(495), SITE(130910))); }))) & i32(31.0)), 5.0)); }); f3044(S44_87226, x_87231, 0.18, 0.56, t207610, t207611, 5.0, (e_87230 * 7.0)); });
}
} }
(void)({ const Value t207612[] = {K2_87229, add(get(S44_87226, NM(477), SITE(130911)), Value(2.2)), add(get(S44_87226, NM(493), SITE(130912)), Value(0.2)), Value(double(i32(num(get(S44_87226, NM(495), SITE(130913)))) & i32(4095.0))), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}; call(G.farmer_3227, undefined, t207612, uint32_t(5)); });
return undefined;
}
// wat 108183
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87391 = c[0]; Value i_87392 = c[1]; Value T6_87393 = c[2]; 
Value P15_87394 = ({ const Value t208098[] = {K2_87391, T6_87393, i_87392}; call(G.P03_3376, undefined, t208098, uint32_t(3)); }); Value mat5_87395 = ({ const Value t208099[] = {K2_87391}; call(G.near6_3171, undefined, t208099, uint32_t(1)); }); const Value t208100 = K2_87391; needObject(t208100); Value L5_87396 = get(t208100, NM(207), SITE(131204)); Value gold2_87397 = ({ const Value t208101[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87395, undefined, t208101, uint32_t(1)); }); Value red_87398 = ({ const Value t208102[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87395, undefined, t208102, uint32_t(1)); }); Value rim4_87399 = ({ const Value t208103[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87395, undefined, t208103, uint32_t(1)); }); Value w_87400 = ({ const Value t208104[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87395, undefined, t208104, uint32_t(1)); });
(void)({ const Value t208105 = P15_87394; ({ const Value t208106[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208107[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87395, undefined, t208107, uint32_t(1)); })}; invoke(t208105, NM(476), SITE(131205), t208106, uint32_t(5)); }); });
(void)({ const Value t208108 = P15_87394; ({ const Value t208109[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87400}; invoke(t208108, NM(476), SITE(131206), t208109, uint32_t(5)); }); });
(void)({ const Value t208110 = P15_87394; ({ const Value t208111[] = {({ const Value t208114 = ({ const Value t208112 = global(NM(122), SITE(131207)); ({ const Value t208113[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14442, "", 2, {}, 2))}; invoke(t208112, NM(123), SITE(131208), t208113, uint32_t(2)); }); }); ({ const Value t208115[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t208114, NM(358), SITE(131209), t208115, uint32_t(1)); }); }), gold2_87397, Value(1.4)}; invoke(t208110, NM(210), SITE(131210), t208111, uint32_t(3)); }); });
(void)({ const Value t208116 = P15_87394; ({ const Value t208117[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87400}; invoke(t208116, NM(476), SITE(131211), t208117, uint32_t(5)); }); });
{ double e_87404 = 0.0;
for (; (e_87404 < 8.0); (e_87404 = (e_87404 + 1.0))) {
{
double x_87405 = ((-13.8) + (e_87404 * 3.94));
(void)({ const Value t208119 = P15_87394; ({ const Value t208120[] = {Value((x_87405 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87397}; invoke(t208119, NM(476), SITE(131212), t208120, uint32_t(5)); }); });
(void)({ const Value t208121 = P15_87394; ({ const Value t208122[] = {listed({listed({Value((x_87405 - 0.7)), Value(8.9)}), listed({Value(x_87405), Value(7.7)}), listed({Value((x_87405 + 0.7)), Value(8.9)})}), gold2_87397, Value(false)}; invoke(t208121, NM(562), SITE(131213), t208122, uint32_t(3)); }); });
}
} }
for (Walk t208123(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t208123.next();) { Value x_87406 = t208123.now();
{
(void)({ const Value t208124 = P15_87394; ({ const Value t208125[] = {Value((num(x_87406) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t208126[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87395, undefined, t208126, uint32_t(1)); })}; invoke(t208124, NM(476), SITE(131214), t208125, uint32_t(5)); }); });
(void)({ const Value t208127 = P15_87394; ({ const Value t208128[] = {listed({listed({Value((num(x_87406) - 0.95)), Value(6.6)}), listed({x_87406, Value(8.2)}), listed({add(x_87406, Value(0.95)), Value(6.6)})}), gold2_87397}; invoke(t208127, NM(562), SITE(131215), t208128, uint32_t(2)); }); });
}
}
(void)({ const Value t208129 = P15_87394; ({ const Value t208130[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t208131 = K2_87391; ({ const Value t208132[] = {({ const Value t208133 = K2_87391; ({ const Value t208134[] = {({ const Value t208135 = L5_87396; ({ const Value t208136[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t208135, NM(193), SITE(131216), t208136, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87396, NM(65), SITE(131217)))))}; invoke(t208133, NM(556), SITE(131218), t208134, uint32_t(3)); }); })}; invoke(t208131, NM(555), SITE(131219), t208132, uint32_t(1)); }); })}; invoke(t208129, NM(476), SITE(131220), t208130, uint32_t(5)); }); });
(void)({ const Value t208137 = P15_87394; ({ const Value t208138[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87397}; invoke(t208137, NM(562), SITE(131221), t208138, uint32_t(2)); }); });

(void)f14443(17.6, 8.6, 3.0, 0.55, P15_87394, red_87398, rim4_87399, T6_87393, gold2_87397);
(void)f14443(14.0, 11.0, 3.2, 0.5, P15_87394, red_87398, rim4_87399, T6_87393, gold2_87397);
(void)({ const Value t208139 = P15_87394; ({ const Value t208140[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87397}; invoke(t208139, NM(562), SITE(131222), t208140, uint32_t(2)); }); });
(void)({ const Value t208141 = P15_87394; ({ const Value t208142[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87398}; invoke(t208141, NM(562), SITE(131223), t208142, uint32_t(2)); }); });
(void)({ const Value t208143 = P15_87394; ({ const Value t208144[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87397, Value(false)}; invoke(t208143, NM(562), SITE(131224), t208144, uint32_t(3)); }); });
for (Walk t208145(listed({Value((-1.0)), Value(1.0)})); t208145.next();) { Value d_87412 = t208145.now();
(void)({ const Value t208146 = P15_87394; ({ const Value t208147[] = {listed({listed({Value((num(d_87412) * 7.4)), Value(11.4)}), listed({Value((num(d_87412) * 8.8)), Value(11.6), Value((num(d_87412) * 9.1)), Value(13.6)})}), null, gold2_87397, Value(Jmax(1.4, (0.24 * num(get(T6_87393, NM(302), SITE(131225))))))}; invoke(t208146, NM(747), SITE(131226), t208147, uint32_t(4)); }); });
}
(void)({ const Value t208148 = P15_87394; ({ const Value t208149[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87397}; invoke(t208148, NM(562), SITE(131227), t208149, uint32_t(2)); }); });
if (less(get(L5_87396, NM(65), SITE(131228)), Value(0.02), 1)) {
{
(void)({ const Value t208150[] = {K2_87391, ({ const Value t208151 = P15_87394; ({ const Value t208152[] = {Value(0.0)}; invoke(t208151, NM(477), SITE(131229), t208152, uint32_t(1)); }); }), ({ const Value t208153 = P15_87394; ({ const Value t208154[] = {Value(9.0)}; invoke(t208153, NM(560), SITE(131230), t208154, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87393, NM(302), SITE(131231))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87396, NM(65), SITE(131232)))))}; call(G.glow3_3175, undefined, t208150, uint32_t(6)); });
(void)({ const Value t208155[] = {K2_87391, P15_87394, ({ const Value t208156 = global(NM(122), SITE(131233)); ({ const Value t208157[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14444, "", 2, {}, 2))}; invoke(t208156, NM(123), SITE(131234), t208157, uint32_t(2)); }); }), G.WARM14_3134, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t208155, uint32_t(6)); });
}
}
for (Walk t208158(listed({Value((-1.0)), Value(1.0)})); t208158.next();) { Value d_87415 = t208158.now();
{
(void)({ const Value t208159 = P15_87394; ({ const Value t208160[] = {listed({listed({listed({Value((num(d_87415) * 19.0)), Value(0.0)}), listed({Value((num(d_87415) * 19.0)), Value(8.0)})})}), gold2_87397, Value(1.6)}; invoke(t208159, NM(210), SITE(131235), t208160, uint32_t(3)); }); });
(void)({ const Value t208161 = P15_87394; ({ const Value t208162[] = {listed({listed({Value((num(d_87415) * 19.0)), Value(8.0)}), listed({Value(((num(d_87415) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87391, NM(502), SITE(131236))) * 2.6)))))}), listed({Value(((num(d_87415) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87415) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87415) * 19.0)), Value(5.6)})}), ({ const Value t208163[] = {(less(d_87415, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87395, undefined, t208163, uint32_t(1)); })}; invoke(t208161, NM(562), SITE(131237), t208162, uint32_t(2)); }); });
}
}
if ((less(get(K2_87391, NM(488), SITE(131238)), Value(5.5), 1) && less(get(K2_87391, NM(488), SITE(131239)), Value(18.5), 0))) {
{ double e_87416 = 0.0;
for (; (e_87416 < 4.0); (e_87416 = (e_87416 + 1.0))) {
(void)({ const Value t208165 = K2_87391; ({ const Value t208166[] = {Value(({ double t208167 = (num(get(i_87392, NM(103), SITE(131240))) - 6.0); (t208167 + (e_87416 * 3.4)); })), Value((num(get(i_87392, NM(493), SITE(131241))) - 1.2)), ({ Obj* t208168 = object(3); copyInto(t208168, ({ const Value t208169 = K2_87391; ({ const Value t208170[] = {Value(double(i32(num(({ Value t208171 = get(i_87392, NM(492), SITE(131242)); add(t208171, Value(e_87416)); }))) & i32(4095.0)))}; invoke(t208169, NM(631), SITE(131243), t208170, uint32_t(1)); }); })); copyInto(t208168, ((e_87416 < 3.0) ? made(SHAPE(2113), {TX(13133), TX(13133), TX(12883)}) : Value(object()))); t208168->put(NM(370), Value((truthy(double(i32(e_87416) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t208168}; })}; invoke(t208165, NM(505), SITE(131244), t208166, uint32_t(3)); }); });
} }
}
return undefined;
}
// roof6 108200
Value f14443(double a2_87407, double y_87408, double h4_87409, double k_87410, Value P15_87394, Value red_87398, Value rim4_87399, Value T6_87393, Value gold2_87397) { 
(void)({ const Value t208172 = P15_87394; ({ const Value t208173[] = {listed({listed({Value((-a2_87407)), Value(y_87408)}), listed({Value(((-a2_87407) + (h4_87409 * k_87410))), Value((y_87408 + h4_87409))}), listed({Value((a2_87407 - (h4_87409 * k_87410))), Value((y_87408 + h4_87409))}), listed({Value(a2_87407), Value(y_87408)})}), red_87398}; invoke(t208172, NM(562), SITE(131245), t208173, uint32_t(2)); }); });
(void)({ const Value t208174 = P15_87394; ({ const Value t208175[] = {listed({listed({listed({Value(((-a2_87407) + 0.3)), Value((y_87408 + 0.35))}), listed({Value((a2_87407 - 0.3)), Value((y_87408 + 0.35))})})}), rim4_87399, Value(Jmax(1.4, (0.5 * num(get(T6_87393, NM(302), SITE(131246))))))}; invoke(t208174, NM(210), SITE(131247), t208175, uint32_t(3)); }); });
for (Walk t208176(listed({Value((-1.0)), Value(1.0)})); t208176.next();) { Value d_87411 = t208176.now();
(void)({ const Value t208177 = P15_87394; ({ const Value t208178[] = {listed({listed({Value((num(d_87411) * (a2_87407 - 0.3))), Value(y_87408)}), listed({Value((num(d_87411) * (a2_87407 + 1.2))), Value((y_87408 + 0.2)), Value((num(d_87411) * (a2_87407 + 1.7))), Value((y_87408 + 2.2))})}), null, gold2_87397, Value(Jmax(1.4, (0.24 * num(get(T6_87393, NM(302), SITE(131248))))))}; invoke(t208177, NM(747), SITE(131249), t208178, uint32_t(4)); }); });
}
return undefined;
}
// without2 108340
Value w14477(const Call& c) { (void)c;     Value l_87532 = c[0]; Value k_87533 = restArgs(c, 1); 
return ({ const Value t208341 = l_87532; ({ const Value t208342[] = {Value(function(w14478, "", 1, {k_87533}, 2))}; invoke(t208341, NM(70), SITE(131292), t208342, uint32_t(1)); }); });
}
// surfers 110660
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88411 = c[0]; Value q2_88412 = c[1]; Value T6_88413 = c[2]; 
const Value t210922 = K2_88411; needObject(t210922); Value c2_88414 = get(t210922, NM(186), SITE(132807)); Value css12_88415 = get(t210922, NM(555), SITE(132808)); Value L5_88416 = get(t210922, NM(207), SITE(132809));
{ double j_88417 = 0.0;
for (; (j_88417 < 4.0); (j_88417 = (j_88417 + 1.0))) {
{
double z_88418 = ({ Value t210924 = get(q2_88412, NM(493), SITE(132810)); (num(t210924) * (1.0 + (0.09 * j_88417))); }); double m3_88419 = ({ Value t210925 = get(K2_88411, NM(116), SITE(132811)); (num(t210925) / num(add(Value(z_88418), get(K2_88411, NM(587), SITE(132812))))); }); double t_88420 = Jmod(num(({ double t210928 = (num(get(K2_88411, NM(502), SITE(132813))) * 0.06); add(Value(t210928), ({ const Value t210926 = T6_88413; ({ const Value t210927[] = {Value(j_88417)}; invoke(t210926, NM(61), SITE(132814), t210927, uint32_t(1)); }); })); })), 1.0); bool go4_88421 = (t_88420 > 0.6); double u_88422 = ((t_88420 - 0.6) / 0.4); double X_88423 = (({ double t210929 = (num(get(q2_88412, NM(103), SITE(132815))) - 12.0); (t210929 + (j_88417 * 7.0)); }) + (go4_88421 ? (u_88422 * 26.0) : 0.0)); Value x_88424 = ({ const Value t210930 = K2_88411; ({ const Value t210931[] = {Value(X_88423), Value(z_88418)}; invoke(t210930, NM(592), SITE(132816), t210931, uint32_t(2)); }); }); double y_88425 = ({ Value t210935 = ({ const Value t210932 = K2_88411; ({ const Value t210933[] = {Value(0.0), Value(z_88418)}; invoke(t210932, NM(593), SITE(132817), t210933, uint32_t(2)); }); }); (num(t210935) - (go4_88421 ? ((0.5 * std::sin((M_PI * u_88422))) * m3_88419) : ((0.1 * m3_88419) * std::sin(num(({ Value t210934 = get(K2_88411, NM(502), SITE(132818)); add(t210934, Value(j_88417)); })))))); }); Value P15_88426 = ({ const Value t210936[] = {K2_88411, x_88424, Value(y_88425), Value(m3_88419), get(T6_88413, NM(190), SITE(132819))}; call(G.pen5_3174, undefined, t210936, uint32_t(5)); });
if (go4_88421) {
{
double a2_88428 = std::sin((M_PI * Jmin(1.0, (u_88422 * 1.1))));
(void)({ const Value t210937 = P15_88426; ({ const Value t210938[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88428)), Value(1.4), Value((1.1 * a2_88428))}), listed({Value(5.0), Value((0.9 * a2_88428)), Value(9.0), Value((-0.1))})}), ({ const Value t210939[] = {({ const Value t210940 = K2_88411; ({ const Value t210941[] = {({ const Value t210942 = K2_88411; ({ const Value t210943[] = {get(L5_88416, NM(579), SITE(132820)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88416, NM(576), SITE(132821)))))}; invoke(t210942, NM(556), SITE(132822), t210943, uint32_t(3)); }); }), G.WHITE17_3410, Value((0.3 * num(get(L5_88416, NM(576), SITE(132823)))))}; invoke(t210940, NM(556), SITE(132824), t210941, uint32_t(3)); }); }), Value((0.8 * a2_88428))}; call(css12_88415, undefined, t210939, uint32_t(2)); }), Value(false)}; invoke(t210937, NM(747), SITE(132825), t210938, uint32_t(3)); }); });
(void)({ const Value t210944 = P15_88426; ({ const Value t210945[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88428))}), listed({Value(2.0), Value((0.7 * a2_88428))})})}), ({ const Value t210946[] = {G.WHITE17_3410, Value(((0.7 * a2_88428) * (0.3 + (0.7 * num(get(L5_88416, NM(576), SITE(132826)))))))}; call(css12_88415, undefined, t210946, uint32_t(2)); }), Value(1.6)}; invoke(t210944, NM(210), SITE(132827), t210945, uint32_t(3)); }); });
}
}
(void)({ const Value t210947 = P15_88426; ({ const Value t210948[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88421 ? 0.32 : 0.16))})})}), ({ const Value t210949 = T6_88413; ({ const Value t210950[] = {({ Value t210951 = G.SHADE_3417; element(t210951, Jmod(j_88417, 6.0)); })}; invoke(t210949, NM(204), SITE(132828), t210950, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88419)))}; invoke(t210947, NM(210), SITE(132829), t210948, uint32_t(3)); }); });
Value skin4_88427 = ({ const Value t210952 = T6_88413; ({ const Value t210953[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t210952, NM(204), SITE(132830), t210953, uint32_t(1)); }); });
if ((go4_88421 && (u_88422 < 0.94))) {
{
(void)({ const Value t210954 = P15_88426; ({ const Value t210955[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88427, Value(Jmax(1.2, (0.16 * m3_88419)))}; invoke(t210954, NM(210), SITE(132831), t210955, uint32_t(3)); }); });
(void)({ const Value t210956 = P15_88426; ({ const Value t210957[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88427, Value(false)}; invoke(t210956, NM(349), SITE(132832), t210957, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t210958 = P15_88426; ({ const Value t210959[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t210960 = T6_88413; ({ const Value t210961[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t210960, NM(204), SITE(132833), t210961, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88419)))}; invoke(t210958, NM(210), SITE(132834), t210959, uint32_t(3)); }); });
(void)({ const Value t210962 = P15_88426; ({ const Value t210963[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88427, Value(false)}; invoke(t210962, NM(349), SITE(132835), t210963, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// gatoreyes 110973
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88671 = c[0]; Value q2_88672 = c[1]; Value T6_88673 = c[2]; 
const Value t211648 = K2_88671; needObject(t211648); Value c2_88674 = get(t211648, NM(186), SITE(133316)); Value css12_88675 = get(t211648, NM(555), SITE(133317)); Value L5_88676 = get(t211648, NM(207), SITE(133318)); Value lev_88677 = ({ const Value t211649[] = {K2_88671, get(q2_88672, NM(103), SITE(133319))}; call(G.lev__3460, undefined, t211649, uint32_t(2)); }); double a2_88678 = ({ Value t211652 = ({ const Value t211650[] = {get(L5_88676, NM(65), SITE(133320)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t211650, uint32_t(3)); }); (num(t211652) * ((std::fabs(({ Value t211651 = get(K2_88671, NM(103), SITE(133321)); (num(t211651) - num(get(q2_88672, NM(103), SITE(133322)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_88678 < 0.02)) {
return undefined;
}
{ double j_88679 = 0.0;
for (; (j_88679 < 5.0); (j_88679 = (j_88679 + 1.0))) {
{
double z_88680 = (num(({ Value t211654 = get(q2_88672, NM(493), SITE(133323)); add(t211654, Value((2.0 * j_88679))); })) - 4.0); double X_88681 = ({ double t211657 = (num(get(q2_88672, NM(103), SITE(133324))) - 10.0); (t211657 + (22.0 * num(({ const Value t211655 = T6_88673; ({ const Value t211656[] = {Value(j_88679)}; invoke(t211655, NM(61), SITE(133325), t211656, uint32_t(1)); }); })))); }); double m3_88682 = ({ Value t211658 = get(K2_88671, NM(116), SITE(133326)); (num(t211658) / num(add(Value(z_88680), get(K2_88671, NM(587), SITE(133327))))); }); Value x_88683 = ({ const Value t211659 = K2_88671; ({ const Value t211660[] = {Value(X_88681), Value(z_88680)}; invoke(t211659, NM(592), SITE(133328), t211660, uint32_t(2)); }); }); double y_88684 = (num(({ const Value t211661 = K2_88671; ({ const Value t211662[] = {lev_88677, Value(z_88680)}; invoke(t211661, NM(593), SITE(133329), t211662, uint32_t(2)); }); })) - (0.14 * m3_88682)); double dim15_88685 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t211663 = (num(get(K2_88671, NM(502), SITE(133330))) * 0.23); (t211663 + (j_88679 * 1.9)); }))) * 6.0))));
for (Walk t211664(listed({Value((-0.13)), Value(0.13)})); t211664.next();) { Value d_88686 = t211664.now();
{
(void)({ const Value t211666 = ({ const Value t211665[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_88678 * dim15_88685))}; call(css12_88675, undefined, t211665, uint32_t(2)); }); set(c2_88674, NM(27), t211666, SITE(133331)); t211666; });
(void)({ const Value t211667 = c2_88674; invoke(t211667, NM(119), SITE(133332), nullptr, uint32_t(0)); });
(void)({ const Value t211668 = c2_88674; ({ const Value t211669[] = {add(x_88683, Value(((num(d_88686) * m3_88682) * 1.4))), Value(y_88684), Value(Jmax(1.0, (0.06 * m3_88682))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211668, NM(275), SITE(133333), t211669, uint32_t(5)); }); });
(void)({ const Value t211670 = c2_88674; invoke(t211670, NM(204), SITE(133334), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// afloat3 113346
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89853 = c[0]; Value T6_89854 = c[1]; Value X_89855 = c[2]; Value z_89856 = c[3]; Value t215285 = c[4]; if (t215285.undef()) t215285 = Value(1.0); Value dir_89857 = t215285; 
(void)({ const double t215286 = 0.9; set(get(K2_89853, NM(186), SITE(135342)), NM(290), Value(t215286), SITE(135343)); t215286; });
return ({ const Value t215287[] = {K2_89853, ({ const Value t215288 = K2_89853; ({ const Value t215289[] = {X_89855, z_89856}; invoke(t215288, NM(592), SITE(135344), t215289, uint32_t(2)); }); }), ({ const Value t215290 = K2_89853; ({ const Value t215291[] = {({ const Value t215292[] = {K2_89853, X_89855}; call(G.levOf_3513, undefined, t215292, uint32_t(2)); }), z_89856}; invoke(t215290, NM(593), SITE(135345), t215291, uint32_t(2)); }); }), Value(({ Value t215293 = get(K2_89853, NM(116), SITE(135346)); (num(t215293) / num(add(z_89856, get(K2_89853, NM(587), SITE(135347))))); })), get(T6_89854, NM(190), SITE(135348)), dir_89857}; call(G.pen5_3174, undefined, t215287, uint32_t(6)); });
}
// city 113752
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value X_90110 = c[0]; Value z_90111 = c[1]; Value base11_90112 = c[2]; Value k_90113 = c[3]; Value sd_90114 = c[4]; 
Value shore6_90115 = add(({ const Value t216006[] = {sd_90114, X_90110}; call(G.SHORE_3178, undefined, t216006, uint32_t(2)); }), Value(10.0)); Value n3_90116 = ({ const Value t216007[] = {sd_90114, k_90113, Value((num(X_90110) / 60.0))}; call(G.noise_269, undefined, t216007, uint32_t(3)); });
if (less(z_90111, shore6_90115, 0)) {
return ({ Value t216012 = ({ const Value t216008[] = {Value((num(base11_90112) - 0.06)), ({ const Value t216009[] = {Value(Jmax(2.0, (num(base11_90112) - 2.6))), Value(0.9), ({ const Value t216010[] = {z_90111, Value(80.0), shore6_90115}; call(G.ease_267, undefined, t216010, uint32_t(3)); })}; call(G.mix3_265, undefined, t216009, uint32_t(3)); }), ({ const Value t216011[] = {z_90111, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216011, uint32_t(3)); })}; call(G.mix3_265, undefined, t216008, uint32_t(3)); }); add(t216012, Value((less(z_90111, Value(76.0), 1) ? (0.2 * num(n3_90116)) : 0.0))); });
}
return Value((-8.0));
}
// species 114203
Value w14933(const Call& c) { (void)c;     Value r4_90280 = c[0]; 
return (less(r4_90280, Value(0.36), 0) ? listed({TX(2239), Value(6.0), Value(11.0)}) : (less(r4_90280, Value(0.7), 0) ? listed({TX(13510), Value(3.0), Value(5.5)}) : (less(r4_90280, Value(0.86), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(8.0)}))));
}
// function 114406
Value w14946(const Call& c) { (void)c;     Value e_90293 = c[0]; 
return Value(less(get(get(e_90293, NM(501), SITE(135952)), NM(489), SITE(135953)), Value(0.3), 0));
}
// at19 114900
double f14975(Value z_90330, Value K2_90323, Value q2_90324, Value eye5_90327) { 
return ({ double t216387 = (num(({ const Value t216385 = get(K2_90323, NM(104), SITE(135996)); ({ const Value t216386[] = {get(q2_90324, NM(103), SITE(135997)), z_90330}; invoke(t216385, NM(81), SITE(135998), t216386, uint32_t(2)); }); })) - num(eye5_90327)); (t216387 / num(add(z_90330, get(K2_90323, NM(587), SITE(135999))))); });
}
// crates 115794
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90758 = c[0]; Value w_90759 = c[1]; Value h4_90760 = c[2]; Value sd_90761 = c[3]; 
double W9_90762 = 6.1; double H7_90763 = 2.6;
{ double x_90764 = ((-num(w_90759)) / 2.0); double i_90765 = 0.0;
for (; ({ double t217125 = x_90764; (t217125 < ((num(w_90759) / 2.0) - W9_90762)); }); (void)(x_90764 = (x_90764 + (W9_90762 + 0.3))), (i_90765 = (i_90765 + 1.0))) {
{
double n3_90766 = (1.0 + std::floor(((num(({ const Value t217126[] = {sd_90761, Value(i_90765)}; call(G.hash_268, undefined, t217126, uint32_t(2)); })) * num(h4_90760)) / H7_90763)));
{ double j_90767 = 0.0;
for (; (j_90767 < n3_90766); (j_90767 = (j_90767 + 1.0))) {
{
Value q2_90768 = ({ Value t217129 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t217129, double(i32((num(({ const Value t217128[] = {sd_90761, Value(i_90765), Value(j_90767)}; call(G.hash_268, undefined, t217128, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t217130 = B14_90758; ({ const Value t217131[] = {Value(x_90764), Value((j_90767 * H7_90763)), Value(W9_90762), Value((H7_90763 - 0.1)), q2_90768}; invoke(t217130, NM(476), SITE(136444), t217131, uint32_t(5)); }); });
{ double e_90769 = 1.0;
for (; (e_90769 < 5.0); (e_90769 = (e_90769 + 1.0))) {
(void)({ const Value t217133 = B14_90758; ({ const Value t217134[] = {listed({listed({Value(({ double t217135 = x_90764; (t217135 + ((e_90769 * W9_90762) / 5.0)); })), Value(((j_90767 * H7_90763) + 0.3))}), listed({Value(({ double t217136 = x_90764; (t217136 + ((e_90769 * W9_90762) / 5.0)); })), Value((((j_90767 * H7_90763) + H7_90763) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t217133, NM(49), SITE(136445), t217134, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// basket 116449
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91174 = c[0]; 
(void)({ const Value t218105 = E2_91174; ({ const Value t218106[] = {TX(13605), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218105, NM(716), SITE(136929), t218106, uint32_t(5)); }); });
if (less(get(E2_91174, NM(1132), SITE(136930)), Value(0.25), 0)) {
return undefined;
}
double T6_91175 = 7.0; double u_91176 = Jmod(num(({ Value t218109 = get(E2_91174, NM(174), SITE(136931)); add(t218109, Value((3.0 * num(({ const Value t218107 = E2_91174; ({ const Value t218108[] = {Value(4.0)}; invoke(t218107, NM(61), SITE(136932), t218108, uint32_t(1)); }); }))))); })), T6_91175);
Value fly3_91177 = ({ const Value t218110[] = {Value(((u_91176 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218110, uint32_t(1)); }); double up6_91178 = (((u_91176 > 2.0) && (u_91176 < 5.2)) ? ({ double t218111 = ((((G.G10_3643 / 2.0) * 3.2) * 3.2) * num(fly3_91177)); (t218111 * (1.0 - num(fly3_91177))); }) : 0.0); Value x_91179 = ((u_91176 < 2.0) ? ({ const Value t218112[] = {Value((-3.0)), Value(1.6), Value((u_91176 / 2.0))}; call(G.mix3_265, undefined, t218112, uint32_t(3)); }) : ((u_91176 < 5.2) ? ({ const Value t218113[] = {Value(1.6), Value(3.4), fly3_91177}; call(G.mix3_265, undefined, t218113, uint32_t(3)); }) : ({ const Value t218114[] = {Value(3.4), Value(1.4), Value(((u_91176 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t218114, uint32_t(3)); })));
(void)({ const Value t218115 = E2_91174; ({ const Value t218116[] = {Value(1.0), x_91179, made(SHAPE(2161), {(truthy(up6_91178) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91178)), (truthy(up6_91178) ? ({ 0.0; undefined; }) : Value((num(get(E2_91174, NM(174), SITE(136933))) * 7.0))), Value(((u_91176 > 5.2) ? (-1.0) : 1.0)), TX(13606), TX(12502), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91178)})}; invoke(t218115, NM(425), SITE(136934), t218116, uint32_t(3)); }); });
bool held6_91180 = (u_91176 < 3.6); Value bu_91181 = ({ const Value t218117[] = {Value(((u_91176 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t218117, uint32_t(1)); });
if (held6_91180) {
(void)({ const Value t218118[] = {E2_91174, add(x_91179, Value(0.2)), Value((truthy(up6_91178) ? (up6_91178 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91174, NM(174), SITE(136935))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218118, uint32_t(5)); });
} else {
(void)({ const Value t218119[] = {E2_91174, Value((3.9 + (0.2 * num(bu_91181)))), Value((6.2 - ((6.0 * num(bu_91181)) * num(bu_91181)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218119, uint32_t(5)); });
}
(void)({ const Value t218120 = E2_91174; ({ const Value t218121[] = {Value(2.0), Value((-1.2)), made(SHAPE(2162), {TX(1209), Value(1.0), TX(13607), TX(12926), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218120, NM(425), SITE(136936), t218121, uint32_t(3)); }); });
return undefined;
}
// quadOf 119245
Value w15284(const Call& c) { (void)c;     Value K2_91597 = c[0]; Value X_91598 = c[1]; 
Value G22_91599 = ({ const Value t218985 = get(K2_91597, NM(500), SITE(137476)); ({ const Value t218986[] = {X_91598}; invoke(t218985, NM(42), SITE(137477), t218986, uint32_t(1)); }); }); Value p_91600 = Value(function(w15285, "p", 2, {K2_91597, X_91598, G22_91599}, 2));
return made(SHAPE(2181), {G22_91599, p_91600, Value(function(w15286, "quad", 5, {K2_91597, p_91600, X_91598, G22_91599}, 2))});
}
// F 119491
Value w15290(const Call& c) { (void)c;     Value h4_91621 = c[0]; Value t219017 = c[1]; if (t219017.undef()) t219017 = Value(700.0); Value w2_91622 = t219017; 
return glue({w2_91622, TX(67), h4_91621, TX(5373)});
}
// picnic 119892
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91849 = c[0]; Value q2_91850 = c[1]; Value T6_91851 = c[2]; 
Value P15_91852 = ({ const Value t219695[] = {K2_91849, T6_91851}; call(G.small8_3839, undefined, t219695, uint32_t(2)); }); Value f3_91853 = get(T6_91851, NM(204), SITE(137928));
(void)({ const Value t219696 = P15_91852; ({ const Value t219697[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t219698[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_91853, undefined, t219698, uint32_t(1)); })}; invoke(t219696, NM(562), SITE(137929), t219697, uint32_t(2)); }); });
(void)({ const Value t219699 = P15_91852; ({ const Value t219700[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t219701[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_91853, undefined, t219701, uint32_t(1)); })}; invoke(t219699, NM(476), SITE(137930), t219700, uint32_t(5)); }); });
for (Walk t219702(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t219702.next();) { const Value t219703 = listOf(t219702.now()); Value x_91854 = element(t219703, 0.0); Value b_91855 = element(t219703, 1.0);
{
(void)({ const Value t219704 = P15_91852; ({ const Value t219705[] = {listed({listed({listed({Value((num(x_91854) - 0.4)), Value(0.0)}), listed({add(x_91854, Value(0.3)), Value(0.5)})}), listed({listed({add(x_91854, Value(0.4)), Value(0.0)}), listed({Value((num(x_91854) - 0.3)), Value(0.5)}), listed({Value((num(x_91854) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_91854) - 0.3)), Value(0.5)}), listed({add(x_91854, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t219704, NM(210), SITE(137931), t219705, uint32_t(3)); }); });
(void)({ const Value t219706[] = {K2_91849, add(get(q2_91850, NM(103), SITE(137932)), x_91854), Value((num(get(q2_91850, NM(493), SITE(137933))) - 0.1)), made(SHAPE(2186), {Value(1.0), TX(1320), Value(0.0), element(G.HUE2_3847, b_91855)})}; call(G.who_3848, undefined, t219706, uint32_t(4)); });
}
}
return undefined;
}
// stroll 121155
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92379 = c[0]; Value q2_92380 = c[1]; Value T6_92381 = c[2]; 
const Value t221153 = q2_92380; needObject(t221153); Value r4_92382 = get(t221153, NM(61), SITE(138743)); double v_92383 = 0.95; double half6_92384 = (14.0 + (12.0 * num(({ const Value t221154[] = {Value(2.0)}; call(r4_92382, undefined, t221154, uint32_t(1)); })))); const Value t221158 = listOf(({ const Value t221155[] = {({ Value t221157 = get(K2_92379, NM(502), SITE(138744)); add(t221157, Value((300.0 * num(({ const Value t221156[] = {Value(1.0)}; call(r4_92382, undefined, t221156, uint32_t(1)); }))))); }), Value(v_92383), Value(half6_92384)}; call(G.turn2_3841, undefined, t221155, uint32_t(3)); })); Value u_92385 = element(t221158, 0.0); Value dir_92386 = element(t221158, 1.0); double id_92387 = ((num(get(q2_92380, NM(495), SITE(138745))) * 7.0) + 5.0); Value kind3_92388 = ({ Value t221161 = G.STROLL_3846; element(t221161, std::floor(({ Value t221160 = ({ const Value t221159[] = {Value(3.0)}; call(r4_92382, undefined, t221159, uint32_t(1)); }); (num(t221160) * num(lengthOf(G.STROLL_3846, SITE(138746)))); }))); }); double k_92389 = (less(({ const Value t221162[] = {Value(4.0)}; call(r4_92382, undefined, t221162, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92390 = add(get(q2_92380, NM(103), SITE(138747)), u_92385); Value D11_92391 = add(X_92390, Value((num(dir_92386) * (1.15 + (0.25 * std::sin(((num(get(K2_92379, NM(502), SITE(138748))) * 0.5) + id_92387))))))); double eat_92392 = (num(({ const Value t221163[] = {Value(std::sin(((num(get(K2_92379, NM(502), SITE(138749))) * 0.31) + id_92387))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t221163, uint32_t(3)); })) * 0.8); Value P15_92393 = ({ const Value t221164 = element(G.PACE_2169, kind3_92388); truthy(t221164) ? t221164 : Value((num(get(element(G.BEASTS_1948, kind3_92388), NM(227), SITE(138750))) * 0.85)); }); double m3_92394 = ({ Value t221166 = get(K2_92379, NM(116), SITE(138751)); (num(t221166) / num(({ Value t221165 = get(q2_92380, NM(493), SITE(138752)); add(t221165, get(K2_92379, NM(587), SITE(138753))); }))); });
(void)({ const Value t221167[] = {K2_92379, X_92390, get(q2_92380, NM(493), SITE(138754)), made(SHAPE(2198), {dir_92386, Value(id_92387), ({ const double t221168 = k_92389; truthy(t221168) ? Value(t221168) : ({ 0.0; undefined; }); }), Value(({ double t221170 = (((num(get(K2_92379, NM(502), SITE(138755))) * v_92383) / 0.72) * M_PI); (t221170 / ({ const double t221169 = k_92389; truthy(t221169) ? t221169 : 1.0; })); }))})}; call(G.who_3848, undefined, t221167, uint32_t(4)); });
if (less(({ const Value t221171[] = {Value(5.0)}; call(r4_92382, undefined, t221171, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t221172[] = {K2_92379, Value((num(X_92390) - (num(dir_92386) * 1.1))), add(get(q2_92380, NM(493), SITE(138756)), Value(0.3)), made(SHAPE(2199), {dir_92386, Value((id_92387 + 1.0)), Value(((((num(get(K2_92379, NM(502), SITE(138757))) * v_92383) / 0.72) * M_PI) + 1.0))})}; call(G.who_3848, undefined, t221172, uint32_t(4)); });
}
(void)({ double t221174 = (num(get(q2_92380, NM(493), SITE(138758))) - 0.1); f3693(K2_92379, D11_92391, t221174, kind3_92388, id_92387, made(SHAPE(2200), {dir_92386, Value(({ double t221173 = ((num(get(K2_92379, NM(502), SITE(138759))) * v_92383) / num(P15_92393)); (t221173 * G.TAU53_3826); })), Value(eat_92392)})); });
const Value t221175 = K2_92379; needObject(t221175); Value c2_92396 = get(t221175, NM(186), SITE(138760)); Value a2_92397 = listed({({ Value t221178 = ({ const Value t221176 = K2_92379; ({ const Value t221177[] = {X_92390, get(q2_92380, NM(493), SITE(138761))}; invoke(t221176, NM(592), SITE(138762), t221177, uint32_t(2)); }); }); add(t221178, Value(((num(dir_92386) * 0.14) * m3_92394))); }), Value(({ Value t221180 = f15418(X_92390, K2_92379, q2_92380); (num(t221180) - ((0.86 * m3_92394) * ({ const double t221179 = k_92389; truthy(t221179) ? t221179 : 1.0; }))); }))}); Value b_92398 = listed({({ Value t221183 = ({ const Value t221181 = K2_92379; ({ const Value t221182[] = {D11_92391, get(q2_92380, NM(493), SITE(138763))}; invoke(t221181, NM(592), SITE(138764), t221182, uint32_t(2)); }); }); add(t221183, Value(((num(dir_92386) * 0.12) * m3_92394))); }), Value(({ Value t221184 = f15418(D11_92391, K2_92379, q2_92380); (num(t221184) - ((num(get(element(G.BEASTS_1948, kind3_92388), NM(227), SITE(138765))) * 0.8) * m3_92394)); }))});
(void)({ const Value t221185 = c2_92396; invoke(t221185, NM(119), SITE(138766), nullptr, uint32_t(0)); });
(void)({ const Value t221186 = c2_92396; ({ Arr* t221187 = array(1); spread(t221187, a2_92397); const Value t221187r = invoke(t221186, NM(326), SITE(138767), t221187->a, uint32_t(t221187->n)); keep(t221187); t221187r; }); });
(void)({ const Value t221188 = c2_92396; ({ Arr* t221189 = array(3); t221189->push(Value((num(({ Value t221190 = element(a2_92397, 0.0); add(t221190, element(b_92398, 0.0)); })) / 2.0))); t221189->push(Value((({ Value t221191 = element(a2_92397, 1.0); Jmax(num(t221191), num(element(b_92398, 1.0))); }) + (0.08 * m3_92394)))); spread(t221189, b_92398); const Value t221189r = invoke(t221188, NM(327), SITE(138768), t221189->a, uint32_t(t221189->n)); keep(t221189); t221189r; }); });
(void)({ const Value t221198 = ({ const Value t221192 = K2_92379; ({ const Value t221193[] = {({ const Value t221194 = K2_92379; ({ const Value t221195[] = {({ const Value t221196 = get(K2_92379, NM(207), SITE(138769)); ({ const Value t221197[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t221196, NM(193), SITE(138770), t221197, uint32_t(1)); }); }), get(get(K2_92379, NM(207), SITE(138771)), NM(104), SITE(138772)), Value(0.2)}; invoke(t221194, NM(556), SITE(138773), t221195, uint32_t(3)); }); })}; invoke(t221192, NM(555), SITE(138774), t221193, uint32_t(1)); }); }); set(c2_92396, NM(289), t221198, SITE(138775)); t221198; });
(void)({ const double t221199 = Jmax(0.9, (0.02 * m3_92394)); set(c2_92396, NM(290), Value(t221199), SITE(138776)); t221199; });
(void)({ const Value t221200 = c2_92396; invoke(t221200, NM(291), SITE(138777), nullptr, uint32_t(0)); });
(void)({ T6_92381; undefined; });
return undefined;
}
// function 121397
Value w15436(const Call& c) { (void)c;     Value s2_92513 = c[0]; 
return f3744(s2_92513, 0.8);
}
// chochin 121932
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92808 = c[0]; Value P15_92809 = c[1]; Value x_92810 = c[2]; Value y_92811 = c[3]; Value w_92812 = c[4]; Value h4_92813 = c[5]; Value t_92814 = c[6]; Value t222003 = c[7]; if (t222003.undef()) t222003 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_92815 = t222003; Value t222004 = c[8]; if (t222004.undef()) t222004 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_92816 = t222004; Value t222005 = c[9]; if (t222005.undef()) t222005 = Value(1.0); Value on14_92817 = t222005; 
double n3_92818 = (num(({ const Value t222006[] = {K2_92808}; call(G.eve3_3904, undefined, t222006, uint32_t(1)); })) * num(on14_92817));
if ((n3_92818 > 0.02)) {
(void)({ const Value t222007[] = {K2_92808, ({ const Value t222008 = P15_92809; ({ const Value t222009[] = {x_92810}; invoke(t222008, NM(477), SITE(139241), t222009, uint32_t(1)); }); }), ({ const Value t222010 = P15_92809; ({ const Value t222011[] = {y_92811}; invoke(t222010, NM(560), SITE(139242), t222011, uint32_t(1)); }); }), Value(((Jmax(num(w_92812), num(h4_92813)) * 1.5) * num(get(P15_92809, NM(302), SITE(139243))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_92818))}; call(G.glow3_3175, undefined, t222007, uint32_t(6)); });
}
const Value t222012 = K2_92808; needObject(t222012); Value c2_92819 = get(t222012, NM(186), SITE(139244));
(void)({ const Value t222013 = c2_92819; invoke(t222013, NM(119), SITE(139245), nullptr, uint32_t(0)); });
(void)({ const Value t222014 = c2_92819; ({ const Value t222015[] = {({ const Value t222016 = P15_92809; ({ const Value t222017[] = {x_92810}; invoke(t222016, NM(477), SITE(139246), t222017, uint32_t(1)); }); }), ({ const Value t222018 = P15_92809; ({ const Value t222019[] = {y_92811}; invoke(t222018, NM(560), SITE(139247), t222019, uint32_t(1)); }); }), Value(({ double t222020 = (num(w_92812) / 2.0); (t222020 * num(get(P15_92809, NM(302), SITE(139248)))); })), Value(({ double t222021 = (num(h4_92813) / 2.0); (t222021 * num(get(P15_92809, NM(302), SITE(139249)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t222014, NM(324), SITE(139250), t222015, uint32_t(7)); }); });
(void)({ const Value t222025 = ({ const Value t222022[] = {K2_92808, ({ const Value t222023 = K2_92808; ({ const Value t222024[] = {q2_92815, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_92818))}; invoke(t222023, NM(556), SITE(139251), t222024, uint32_t(3)); }); }), on14_92817}; call(G.lit6_3906, undefined, t222022, uint32_t(3)); }); set(c2_92819, NM(27), t222025, SITE(139252)); t222025; });
(void)({ const Value t222026 = c2_92819; invoke(t222026, NM(204), SITE(139253), nullptr, uint32_t(0)); });
if (((num(w_92812) * num(get(P15_92809, NM(302), SITE(139254)))) > 5.0)) {
{
(void)({ const Value t222028 = ({ const Value t222027[] = {K2_92808, Value(0.3)}; call(G.shade9_3912, undefined, t222027, uint32_t(2)); }); set(c2_92819, NM(289), t222028, SITE(139255)); t222028; });
(void)({ const Value t222029 = c2_92819; invoke(t222029, NM(291), SITE(139256), nullptr, uint32_t(0)); });
}
}
if (((num(h4_92813) * num(get(P15_92809, NM(302), SITE(139257)))) > 12.0)) {
(void)({ const Value t222030 = P15_92809; ({ const Value t222031[] = {({ const Value t222032 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222033[] = {Value(function(w15506, "", 1, {x_92810, w_92812, y_92811, h4_92813}, 2))}; invoke(t222032, NM(16), SITE(139258), t222033, uint32_t(1)); }); }), ({ const Value t222034[] = {K2_92808, Value(0.16)}; call(G.shade9_3912, undefined, t222034, uint32_t(2)); }), Value(0.6)}; invoke(t222030, NM(210), SITE(139259), t222031, uint32_t(3)); }); });
}
for (Walk t222035(listed({Value((-1.0)), Value(1.0)})); t222035.next();) { Value d_92821 = t222035.now();
(void)({ const Value t222036 = P15_92809; ({ const Value t222037[] = {Value((num(x_92810) - (num(w_92812) * 0.3))), Value(({ Value t222038 = add(y_92811, Value(((num(d_92821) * num(h4_92813)) * 0.48))); (num(t222038) - (num(h4_92813) * 0.04)); })), Value((num(w_92812) * 0.6)), Value((num(h4_92813) * 0.08)), ({ const Value t222040 = ({ const Value t222039[] = {K2_92808}; call(G.near6_3171, undefined, t222039, uint32_t(1)); }); ({ const Value t222041[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222040, undefined, t222041, uint32_t(1)); }); }), Value(false)}; invoke(t222036, NM(476), SITE(139260), t222037, uint32_t(6)); }); });
}
if (truthy(t_92814)) {
(void)({ const Value t222042[] = {K2_92808, P15_92809, t_92814, x_92810, add(add(y_92811, Value(((num(lengthOf(({ Arr* t222043 = array(1); spread(t222043, t_92814); Value{t222043}; }), SITE(139261))) * num(h4_92813)) * 0.13))), Value(0.02)), Value((num(h4_92813) * 0.24)), ({ const Value t222044 = K2_92808; ({ const Value t222045[] = {ink2_92816, Value(0.92)}; invoke(t222044, NM(555), SITE(139262), t222045, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t222042, uint32_t(7)); });
}
return undefined;
}
// function 123499
Value w15595(const Call& c) { (void)c;   const Value i_93271 = c.fn->held_()[0];  Value q2_93272 = c[0]; 
return Value((equal(get(q2_93272, NM(83), SITE(139541)), TX(644)) && (std::fabs(({ Value t222724 = get(q2_93272, NM(103), SITE(139542)); (num(t222724) - (num(i_93271) * 9.0)); })) < 7.0)));
}
// function 126213
Value w15757(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94372 = c.fn->held_()[0]; const Value q2_94373 = c.fn->held_()[1]; const Value T6_94374 = c.fn->held_()[2];  Value X_94375 = c[0]; Value d_94376 = c[1]; Value u_94377 = c[2]; 
(void)({ const Value t225668 = K2_94372; ({ const Value t225669[] = {X_94375, get(q2_94373, NM(493), SITE(141059)), ({ Obj* t225670 = object(3); copyInto(t225670, ({ const Value t225671 = K2_94372; ({ const Value t225672[] = {get(q2_94373, NM(495), SITE(141060))}; invoke(t225671, NM(631), SITE(141061), t225672, uint32_t(1)); }); })); t225670->put(NM(370), d_94376); t225670->put(NM(496), ({ const Value t225673[] = {u_94377}; call(G.step3_4056, undefined, t225673, uint32_t(1)); })); Value{t225670}; })}; invoke(t225668, NM(505), SITE(141062), t225669, uint32_t(3)); }); });
(void)({ const Value t225674 = K2_94372; ({ const Value t225675[] = {TX(13733), add(X_94375, Value((num(d_94376) * 1.3))), get(q2_94373, NM(493), SITE(141063)), made(SHAPE(1914), {d_94376, Value((num(u_94377) * 7.0)), (less(({ const Value t225676 = T6_94374; ({ const Value t225677[] = {Value(4.0)}; invoke(t225676, NM(61), SITE(141064), t225677, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13734) : TX(2022))})}; invoke(t225674, NM(1152), SITE(141065), t225675, uint32_t(4)); }); });
const Value t225684 = listOf(listed({({ const Value t225678 = K2_94372; ({ const Value t225679[] = {X_94375, get(q2_94373, NM(493), SITE(141066))}; invoke(t225678, NM(592), SITE(141067), t225679, uint32_t(2)); }); }), ({ const Value t225680 = K2_94372; ({ const Value t225681[] = {({ const Value t225682 = get(K2_94372, NM(500), SITE(141068)); ({ const Value t225683[] = {X_94375}; invoke(t225682, NM(42), SITE(141069), t225683, uint32_t(1)); }); }), get(q2_94373, NM(493), SITE(141070))}; invoke(t225680, NM(593), SITE(141071), t225681, uint32_t(2)); }); }), get(T6_94374, NM(302), SITE(141072))})); Value x_94378 = element(t225684, 0.0); Value y_94379 = element(t225684, 1.0); Value m3_94380 = element(t225684, 2.0);
(void)({ const Value t225685 = get(K2_94372, NM(186), SITE(141073)); invoke(t225685, NM(119), SITE(141074), nullptr, uint32_t(0)); });
(void)({ const Value t225686 = get(K2_94372, NM(186), SITE(141075)); ({ const Value t225687[] = {add(x_94378, Value(((num(d_94376) * 0.3) * num(m3_94380)))), Value((num(y_94379) - (0.85 * num(m3_94380))))}; invoke(t225686, NM(326), SITE(141076), t225687, uint32_t(2)); }); });
(void)({ const Value t225688 = get(K2_94372, NM(186), SITE(141077)); ({ const Value t225689[] = {add(x_94378, Value(((num(d_94376) * 0.8) * num(m3_94380)))), Value((num(y_94379) - (0.4 * num(m3_94380)))), add(x_94378, Value(((num(d_94376) * 1.5) * num(m3_94380)))), Value((num(y_94379) - (0.5 * num(m3_94380))))}; invoke(t225688, NM(327), SITE(141078), t225689, uint32_t(4)); }); });
(void)({ Value t225694 = get(K2_94372, NM(186), SITE(141079)); ({ const Value t225693 = ({ const Value t225691 = ({ const Value t225690[] = {K2_94372}; call(G.near6_3171, undefined, t225690, uint32_t(1)); }); ({ const Value t225692[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t225691, undefined, t225692, uint32_t(1)); }); }); set(t225694, NM(289), t225693, SITE(141080)); t225693; }); });
(void)({ const double t225695 = 0.9; set(get(K2_94372, NM(186), SITE(141081)), NM(290), Value(t225695), SITE(141082)); t225695; });
(void)({ const Value t225696 = get(K2_94372, NM(186), SITE(141083)); invoke(t225696, NM(291), SITE(141084), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 126507
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94601 = c[0]; Value q2_94602 = c[1]; Value T6_94603 = c[2]; 
(void)({ const Value t226351[] = {K2_94601, ({ const Value t226352[] = {K2_94601, T6_94603}; call(G.at11_4051, undefined, t226352, uint32_t(2)); }), Value(3.0), TX(13762), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_94602, NM(495), SITE(141468))}; call(G.stand4_4058, undefined, t226351, uint32_t(7)); });
return undefined;
}
// postbox 126560
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94644 = c[0]; Value q2_94645 = c[1]; Value T6_94646 = c[2]; 
Value P15_94647 = ({ const Value t226507[] = {K2_94644, T6_94646}; call(G.at11_4051, undefined, t226507, uint32_t(2)); }); Value f3_94648 = ({ const Value t226508[] = {K2_94644}; call(G.near6_3171, undefined, t226508, uint32_t(1)); }); Value old3_94649 = ({ const bool t226515 = less(({ const Value t226509 = T6_94646; ({ const Value t226510[] = {Value(1.0)}; invoke(t226509, NM(61), SITE(141559), t226510, uint32_t(1)); }); }), Value(0.4), 0); t226515 ? Value(t226515) : ({ const Value t226511 = listed({TX(1780), TX(602), TX(2476)}); ({ const Value t226512[] = {get(get(({ const Value t226513 = get(K2_94644, NM(500), SITE(141560)); ({ const Value t226514[] = {get(q2_94645, NM(103), SITE(141561))}; invoke(t226513, NM(480), SITE(141562), t226514, uint32_t(1)); }); }), NM(329), SITE(141563)), NM(256), SITE(141564))}; invoke(t226511, NM(443), SITE(141565), t226512, uint32_t(1)); }); }); });
(void)({ const Value t226516 = T6_94646; ({ const Value t226517[] = {get(T6_94646, NM(7), SITE(141566)), get(T6_94646, NM(8), SITE(141567)), Value(0.4)}; invoke(t226516, NM(239), SITE(141568), t226517, uint32_t(3)); }); });
if (truthy(old3_94649)) {
{
(void)({ const Value t226518 = P15_94647; ({ const Value t226519[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t226520[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_94648, undefined, t226520, uint32_t(1)); })}; invoke(t226518, NM(476), SITE(141569), t226519, uint32_t(5)); }); });
(void)({ const Value t226521 = P15_94647; ({ const Value t226522[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t226523[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94648, undefined, t226523, uint32_t(1)); })}; invoke(t226521, NM(476), SITE(141570), t226522, uint32_t(5)); }); });
(void)({ const Value t226524 = P15_94647; ({ const Value t226525[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t226526[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94648, undefined, t226526, uint32_t(1)); })}; invoke(t226524, NM(747), SITE(141571), t226525, uint32_t(2)); }); });
(void)({ const Value t226527 = P15_94647; ({ const Value t226528[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t226529[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94648, undefined, t226529, uint32_t(1)); }), Value(false)}; invoke(t226527, NM(476), SITE(141572), t226528, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t226530 = P15_94647; ({ const Value t226531[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t226532[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_94648, undefined, t226532, uint32_t(1)); })}; invoke(t226530, NM(476), SITE(141573), t226531, uint32_t(5)); }); });
(void)({ const Value t226533 = P15_94647; ({ const Value t226534[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t226535[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_94648, undefined, t226535, uint32_t(1)); })}; invoke(t226533, NM(476), SITE(141574), t226534, uint32_t(5)); }); });
(void)({ const Value t226536 = P15_94647; ({ const Value t226537[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t226538[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94648, undefined, t226538, uint32_t(1)); }), Value(false)}; invoke(t226536, NM(476), SITE(141575), t226537, uint32_t(6)); }); });
}
}
(void)({ const Value t226539 = P15_94647; ({ const Value t226540[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t226541[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_94648, undefined, t226541, uint32_t(1)); }), Value(1.0)}; invoke(t226539, NM(210), SITE(141576), t226540, uint32_t(3)); }); });
return undefined;
}
// function 127494
Value w15889(const Call& c) { (void)c;   const Value a2_95151 = c.fn->held_()[0]; const Value b_95152 = c.fn->held_()[1]; const Value f3_95153 = c.fn->held_()[2];  Value e_95154 = c[0]; 
Value d_95155 = ({ const Value t227870 = ({ const Value t227869 = get(e_95154, NM(576), SITE(142335)); !t227869.none() ? t227869 : get(e_95154, NM(614), SITE(142336)); }); !t227870.none() ? t227870 : Value(0.0); });
return ({ const bool t227872 = (less(a2_95151, b_95152, 2) ? (less(d_95155, a2_95151, 3) && less(d_95155, b_95152, 2)) : (less(d_95155, a2_95151, 3) || less(d_95155, b_95152, 2))); !t227872 ? Value(t227872) : ({ const Value t227871[] = {e_95154}; call(f3_95153, undefined, t227871, uint32_t(1)); }); });
}
// shore4 127547
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value X_95231 = c[0]; Value z_95232 = c[1]; Value base11_95233 = c[2]; Value k_95234 = c[3]; Value sd_95235 = c[4]; 
Value s2_95236 = ({ const Value t227940[] = {sd_95235, X_95231}; call(G.SHORE2_4113, undefined, t227940, uint32_t(2)); }); Value n3_95237 = ({ const Value t227941[] = {sd_95235, k_95234, X_95231, Value(((num(z_95232) * 0.42) + 230.0)), Value(((num(z_95232) * 0.15) + 70.0)), Value(((num(z_95232) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t227941, uint32_t(6)); });
if (less(z_95232, s2_95236, 0)) {
return ({ Value t227946 = ({ const Value t227942[] = {Value((num(base11_95233) - 0.6)), ({ const Value t227943[] = {Value(Jmax(2.2, (num(base11_95233) - 3.4))), Value(0.9), ({ const Value t227944[] = {z_95232, Value(58.0), s2_95236}; call(G.ease_267, undefined, t227944, uint32_t(3)); })}; call(G.mix3_265, undefined, t227943, uint32_t(3)); }), ({ const Value t227945[] = {z_95232, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t227945, uint32_t(3)); })}; call(G.mix3_265, undefined, t227942, uint32_t(3)); }); add(t227946, Value((0.2 * num(n3_95237)))); });
}
double cape2_95238 = (less(z_95232, Value(420.0), 1) ? (num(({ const Value t227947[] = {sd_95235, add(k_95234, Value(200.0)), Value((num(X_95231) / ((num(z_95232) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t227947, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95238 > 0.0) ? ({ double t227949 = ((1.0 - std::exp(((-cape2_95238) * 4.4))) * (110.0 + (num(z_95232) * 0.035))); (t227949 * (0.55 + (0.7 * num(({ const Value t227948[] = {sd_95235, add(k_95234, Value(100.0)), X_95231, Value(((num(z_95232) * 0.2) + 200.0))}; call(G.ribs2_4103, undefined, t227948, uint32_t(4)); }))))); }) : (-8.0)));
}
// back 128326
Value w15939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95337 = c[0]; 
while (less(get(self, NM(302), SITE(142454)), m3_95337, 1)) {
{
double N8_95338 = 1000.0; double m0_95339 = (num(get(self, NM(302), SITE(142455))) - N8_95338);
if (less(add(get(self, NM(171), SITE(142456)), Value(m0_95339)), Value(1.0), 0)) {
(void)({ const Value t228165 = self; ({ const Value t228166[] = {Value((N8_95338 + (G.BLOCK2_4131 * 4.0))), Value(0.0)}; invoke(t228165, NM(673), SITE(142457), t228166, uint32_t(2)); }); });
}
Value i0_95340 = add(get(self, NM(171), SITE(142458)), Value(m0_95339)); Value s2_95341 = ({ Value t228167 = get(self, NM(486), SITE(142459)); add(t228167, Value((m0_95339 * G.STEP9_4130))); });
(void)({ const Value t228168 = ({ const Value t228172 = self; ({ const Value t228173[] = {s2_95341}; invoke(t228172, NM(1134), SITE(142462), t228173, uint32_t(1)); }); }); const Value t228169 = listOf(t228168); ({ const Value t228170 = element(t228169, 0.0); put(get(self, NM(1502), SITE(142460)), i0_95340, t228170); t228170; }); ({ const Value t228171 = element(t228169, 1.0); put(get(self, NM(1195), SITE(142461)), i0_95340, t228171); t228171; }); t228168; });
{ double n3_95342 = 1.0;
for (; (n3_95342 < N8_95338); (n3_95342 = (n3_95342 + 1.0))) {
{
Value i_95343 = add(i0_95340, Value(n3_95342));
Value a0_95344 = ({ Value t228175 = get(self, NM(1502), SITE(142463)); element(t228175, (num(i_95343) - 1.0)); }); Value want_95345 = ({ const Value t228176 = self; ({ const Value t228177[] = {add(s2_95341, Value(({ double t228178 = n3_95342; (t228178 * G.STEP9_4130); })))}; invoke(t228176, NM(3373), SITE(142464), t228177, uint32_t(1)); }); }); Value was_95346 = ({ const Value t228179 = self; ({ const Value t228180[] = {Value(({ Value t228182 = add(s2_95341, Value(({ double t228181 = n3_95342; (t228181 * G.STEP9_4130); }))); (num(t228182) - G.STEP9_4130); }))}; invoke(t228179, NM(3373), SITE(142465), t228180, uint32_t(1)); }); });
(void)({ Value t228187 = get(self, NM(1195), SITE(142468)); ({ const Value t228186 = (truthy(get(self, NM(1746), SITE(142467))) ? ({ const Value t228183[] = {a0_95344, want_95345, was_95346}; call(G.steer2_4142, undefined, t228183, uint32_t(3)); }) : ({ const Value t228184[] = {({ Value t228185 = get(self, NM(1195), SITE(142466)); element(t228185, (num(i_95343) - 1.0)); }), a0_95344, want_95345, was_95346}; call(G.turn3_4136, undefined, t228184, uint32_t(4)); })); put(t228187, i_95343, t228186); t228186; }); });
(void)({ Value t228192 = get(self, NM(1502), SITE(142471)); ({ const Value t228191 = ({ Value t228190 = ({ Value t228188 = get(self, NM(1502), SITE(142469)); element(t228188, (num(i_95343) - 1.0)); }); add(t228190, Value(({ Value t228189 = element(get(self, NM(1195), SITE(142470)), i_95343); (num(t228189) * G.STEP9_4130); }))); }); put(t228192, i_95343, t228191); t228191; }); });
}
} }
{ Value i_95347 = add(i0_95340, Value(N8_95338));
for (; less(i_95347, i0_95340, 1); (i_95347 = Value((num(i_95347) - 1.0)))) {
{
double a2_95348 = (num(({ Value t228196 = ({ Value t228194 = get(self, NM(1502), SITE(142472)); element(t228194, i_95347); }); add(t228196, ({ Value t228195 = get(self, NM(1502), SITE(142473)); element(t228195, (num(i_95347) - 1.0)); })); })) / 2.0);
(void)({ Value t228200 = get(self, NM(477), SITE(142475)); double t228201 = (num(i_95347) - 1.0); ({ const double t228199 = ({ Value t228198 = ({ Value t228197 = get(self, NM(477), SITE(142474)); element(t228197, i_95347); }); (num(t228198) - (std::sin(a2_95348) * G.STEP9_4130)); }); put(t228200, Value(t228201), Value(t228199)); t228199; }); });
(void)({ Value t228205 = get(self, NM(867), SITE(142477)); double t228206 = (num(i_95347) - 1.0); ({ const Value t228204 = ({ Value t228203 = ({ Value t228202 = get(self, NM(867), SITE(142476)); element(t228202, i_95347); }); add(t228203, Value((std::cos(a2_95348) * G.STEP9_4130))); }); put(t228205, Value(t228206), t228204); t228204; }); });
if (truthy(get(self, NM(1746), SITE(142478)))) {
{
(void)({ Value t228210 = get(self, NM(876), SITE(142480)); double t228211 = (num(i_95347) - 1.0); ({ const double t228209 = ({ Value t228208 = ({ Value t228207 = get(self, NM(876), SITE(142479)); element(t228207, i_95347); }); (num(t228208) - (a2_95348 * G.STEP9_4130)); }); put(t228210, Value(t228211), Value(t228209)); t228209; }); });
(void)({ Value t228223 = get(self, NM(1253), SITE(142485)); double t228224 = (num(i_95347) - 1.0); ({ const double t228222 = ({ double t228221 = ({ Value t228215 = ({ Value t228212 = get(self, NM(1253), SITE(142481)); element(t228212, i_95347); }); (num(t228215) - ({ Value t228214 = ({ Value t228213 = get(self, NM(876), SITE(142482)); element(t228213, (num(i_95347) - 1.0)); }); (num(t228214) * G.STEP9_4130); })); }); (t228221 - (({ double t228220 = ({ Value t228219 = ({ double t228218 = (2.0 * num(({ Value t228216 = get(self, NM(1502), SITE(142483)); element(t228216, (num(i_95347) - 1.0)); }))); add(Value(t228218), ({ Value t228217 = get(self, NM(1502), SITE(142484)); element(t228217, i_95347); })); }); (num(t228219) * G.STEP9_4130); }); (t228220 * G.STEP9_4130); }) / 6.0)); }); put(t228223, Value(t228224), Value(t228222)); t228222; }); });
(void)({ Value t228232 = get(self, NM(1071), SITE(142489)); double t228233 = (num(i_95347) - 1.0); ({ const double t228231 = ({ Value t228230 = ({ Value t228225 = get(self, NM(1071), SITE(142486)); element(t228225, i_95347); }); (num(t228230) - ({ double t228229 = (num(({ Value t228228 = ({ Value t228226 = get(self, NM(477), SITE(142487)); element(t228226, i_95347); }); add(t228228, ({ Value t228227 = get(self, NM(477), SITE(142488)); element(t228227, (num(i_95347) - 1.0)); })); })) / 2.0); (t228229 * G.STEP9_4130); })); }); put(t228232, Value(t228233), Value(t228231)); t228231; }); });
(void)({ Value t228241 = get(self, NM(789), SITE(142493)); double t228242 = (num(i_95347) - 1.0); ({ const double t228240 = ({ Value t228239 = ({ Value t228234 = get(self, NM(789), SITE(142490)); element(t228234, i_95347); }); (num(t228239) - ({ double t228238 = (num(({ Value t228237 = ({ Value t228235 = get(self, NM(867), SITE(142491)); element(t228235, i_95347); }); add(t228237, ({ Value t228236 = get(self, NM(867), SITE(142492)); element(t228236, (num(i_95347) - 1.0)); })); })) / 2.0); (t228238 * G.STEP9_4130); })); }); put(t228241, Value(t228242), Value(t228240)); t228240; }); });
}
}
}
} }
(void)({ const double t228243 = m0_95339; set(self, NM(302), Value(t228243), SITE(142494)); t228243; });
}
}
return undefined;
}
// lay_ 128441
Value w15949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95394 = c[0]; Value o_95395 = c[1]; 
double d_95396 = std::fabs(num(o_95395)); Value a2_95397 = ({ const Value t228377 = self; ({ const Value t228378[] = {s2_95394, Value(d_95396)}; invoke(t228377, NM(169), SITE(142593), t228378, uint32_t(2)); }); }); Value t_95398 = ({ const Value t228379 = self; ({ const Value t228380[] = {s2_95394, Value(d_95396), a2_95397}; invoke(t228379, NM(1175), SITE(142594), t228380, uint32_t(3)); }); }); double c2_95399 = std::cos(num(a2_95397)); double n3_95400 = std::sin(num(a2_95397));
return listed({Value(({ double t228381 = (c2_95399 * num(o_95395)); (t228381 + (n3_95400 * num(t_95398))); })), Value(({ double t228382 = (n3_95400 * num(o_95395)); (t228382 - (c2_95399 * num(t_95398))); }))});
}
// function 128657
Value w15985(const Call& c) { (void)c;   const Value k2_95582 = c.fn->held_()[0]; const Value ox2_95580 = c.fn->held_()[1]; const Value m4_95579 = c.fn->held_()[2];  Value X_95591 = c[0]; 
return Value((((num(X_95591) / num(k2_95582)) - num(ox2_95580)) / num(m4_95579)));
}
// function 129406
Value w16036(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_95759 = num(c.fn->held_()[0]);  Value z_95760 = c[0]; 
return Value((less(z_95760, Value(60.0), 1) ? (((turn8_95759 * 9.0) * std::sin((std::log(num(z_95760)) * 3.4))) * num(({ const Value t228929[] = {z_95760, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t228929, uint32_t(3)); }))) : 0.0));
}
// lerp32 129871
Value w16057(const Call& c) { (void)c;     Value a2_95835 = c[0]; Value b_95836 = c[1]; Value t_95837 = c[2]; 
return listed({({ Value t229054 = element(a2_95835, 0.0); add(t229054, Value((({ Value t229053 = element(b_95836, 0.0); (num(t229053) - num(element(a2_95835, 0.0))); }) * num(t_95837)))); }), ({ Value t229056 = element(a2_95835, 1.0); add(t229056, Value((({ Value t229055 = element(b_95836, 1.0); (num(t229055) - num(element(a2_95835, 1.0))); }) * num(t_95837)))); }), ({ Value t229058 = element(a2_95835, 2.0); add(t229058, Value((({ Value t229057 = element(b_95836, 2.0); (num(t229057) - num(element(a2_95835, 2.0))); }) * num(t_95837)))); })});
}
// tube 131046
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value l_96334 = c[0]; 
double s2_96335 = (-2.6);
(void)({ const Value t229729[] = {l_96334, Value(s2_96335), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4286, undefined, t229729, uint32_t(7)); });
for (Walk t229730(listed({Value(6.5), Value(9.5)})); t229730.next();) { Value y_96336 = t229730.now();
(void)({ const Value t229731[] = {l_96334, Value(s2_96335), Value(27.6), y_96336, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229731, uint32_t(8)); });
}
(void)({ const Value t229732[] = {l_96334, Value(s2_96335), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229732, uint32_t(8)); });
return undefined;
}
// function 133513
Value w16325(const Call& c) { (void)c;   const Value B14_97531 = c.fn->held_()[0]; const Value K2_97410 = c.fn->held_()[1];  Value X_97532 = c[0]; Value i_97533 = c[1]; Value h4_97534 = c[2]; 
if (less(add(X_97532, Value(7.0)), B14_97531, 0)) {
(void)({ const Value t231717 = K2_97410; ({ const Value t231718[] = {add(X_97532, Value(0.8)), Value(0.9), (less(call(h4_97534, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t231717, NM(1118), SITE(144530), t231718, uint32_t(3)); }); });
}
return undefined;
}
// rope2 133540
Value w16328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97546 = c[0]; Value a2_97547 = c[1]; Value b_97548 = c[2]; Value d_97549 = c[3]; 
{ double X_97550 = (std::ceil((num(a2_97547) / 4.0)) * 4.0);
for (; less(Value(X_97550), b_97548, 0); (void)(X_97550 = (X_97550 + 4.0))) {
{
(void)({ const Value t231736 = K2_97546; ({ const Value t231737[] = {Value(X_97550), d_97549, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4379, NM(53), SITE(144542))}; invoke(t231736, NM(725), SITE(144543), t231737, uint32_t(6)); }); });
(void)({ const Value t231738 = K2_97546; ({ const Value t231739[] = {Value(X_97550), Value(0.95), d_97549, Value((X_97550 + 2.0)), Value(0.84), d_97549, Value(0.03), get(G.C2_4379, NM(613), SITE(144544))}; invoke(t231738, NM(146), SITE(144545), t231739, uint32_t(8)); }); });
(void)({ const Value t231740 = K2_97546; ({ const Value t231741[] = {Value((X_97550 + 2.0)), Value(0.84), d_97549, Value((X_97550 + 4.0)), Value(0.95), d_97549, Value(0.03), get(G.C2_4379, NM(613), SITE(144546))}; invoke(t231740, NM(146), SITE(144547), t231741, uint32_t(8)); }); });
}
} }
return undefined;
}
// grass 135576
Value w16427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98009 = c[0]; Value pick7_98010 = c[1]; 
return ({ const Value t233280 = self; ({ const Value t233281[] = {add(TX(1116), kind3_98009), pick7_98010, Value(function(w16428, "", 2, {kind3_98009, self}, 2)), Value(1.7)}; invoke(t233280, NM(1726), SITE(145412), t233281, uint32_t(4)); }); });
}
// function 135866
Value w16464(const Call& c) { (void)c;   const Value a2_98221 = c.fn->held_()[0]; const Value b_98222 = c.fn->held_()[1];  Value d_98231 = c[0]; 
return Value((({ Value t233740 = ({ Value t233739 = get(d_98231, NM(331), SITE(145734)); add(t233739, get(d_98231, NM(329), SITE(145735))); }); less(t233740, Value((num(a2_98221) - 60.0)), 1); }) && ({ double t233742 = ({ Value t233741 = get(d_98231, NM(331), SITE(145736)); (num(t233741) - num(get(d_98231, NM(329), SITE(145737)))); }); less(Value(t233742), add(b_98222, Value(60.0)), 0); })));
}
// function 136146
Value w16529(const Call& c) { (void)c;   const double last4_98537 = num(c.fn->held_()[0]);  Value v_98542 = c[0]; 
return Value(less(v_98542, Value((last4_98537 - 30.0)), 0));
}
// function 136146
Value w16530(const Call& c) { (void)c;     Value i_98543 = c[0]; 
return Value((equal(get(i_98543, NM(83), SITE(146090)), TX(54)) || (equal(get(i_98543, NM(83), SITE(146091)), TX(55)) && ({ Value t234364 = get(i_98543, NM(492), SITE(146092)); !equal(t234364, ({ 0.0; undefined; })); }))));
}
// y 136170
Value f16538(Value r4_98588, double u_98589) { Globals& G = *now_; 
return ({ const Value t234395[] = {Value((-4.0)), r4_98588, Value(u_98589)}; call(G.mix3_265, undefined, t234395, uint32_t(3)); });
}
// at19 136240
Value f16551(Value p_98698, Value o_98699, Value y_98700, Value pt_98681) { 
return ({ const Value t234499[] = {p_98698, o_98699, Value((num(y_98700) - num(get(p_98698, NM(542), SITE(146155)))))}; call(pt_98681, undefined, t234499, uint32_t(3)); });
}
Value w16551(const Call& c) { (void)c; const Value pt_98681 = c.fn->held_()[0]; return Value(f16551(c[0], c[1], c[2], pt_98681)); }
// function 136517
Value w16631(const Call& c) { (void)c;   const Value o_99086 = c.fn->held_()[0];  Value f3_99094 = c[0]; 
return add(({ const Value t234984[] = {f3_99094}; call(o_99086, undefined, t234984, uint32_t(1)); }), Value(0.7));
}
// function 136531
Value w16644(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0]; const Value e_99119 = c.fn->held_()[1];  Value f3_99123 = c[0]; 
return ({ Value t235020 = ({ const Value t235019[] = {f3_99123}; call(o_99111, undefined, t235019, uint32_t(1)); }); add(t235020, Value((num(e_99119) * 0.84))); });
}
// function 136616
Value w16671(const Call& c) { (void)c;   const Value o_99267 = c.fn->held_()[0]; const Value e_99276 = c.fn->held_()[1];  Value f3_99277 = c[0]; 
return add(({ const Value t235181[] = {f3_99277}; call(o_99267, undefined, t235181, uint32_t(1)); }), e_99276);
}
// P15 136997
Value f16724(Value f3_99545, Value o_99546, Value u_99547, Value out10_99532) { 
return listed({({ Value t235661 = get(f3_99545, NM(7), SITE(147099)); add(t235661, Value((num(get(f3_99545, NM(186), SITE(147100))) * num(o_99546)))); }), add(Value(({ Value t235662 = get(f3_99545, NM(542), SITE(147101)); (num(t235662) - num(get(out10_99532, NM(8), SITE(147102)))); })), u_99547), ({ Value t235663 = get(f3_99545, NM(493), SITE(147103)); add(t235663, Value((num(get(f3_99545, NM(126), SITE(147104))) * num(o_99546)))); })});
}
// hull5 137536
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99701 = c[0]; 
Value p_99702 = ({ const Value t235841[] = {get(q2_99701, NM(124), SITE(147222))}; call(G.ccw_4512, undefined, t235841, uint32_t(1)); });
return (truthy(({ const Value t235842[] = {p_99702}; call(G.convex_4513, undefined, t235842, uint32_t(1)); })) ? p_99702 : listed({listed({get(q2_99701, NM(321), SITE(147223)), get(q2_99701, NM(368), SITE(147224))}), listed({get(q2_99701, NM(322), SITE(147225)), get(q2_99701, NM(368), SITE(147226))}), listed({get(q2_99701, NM(322), SITE(147227)), get(q2_99701, NM(369), SITE(147228))}), listed({get(q2_99701, NM(321), SITE(147229)), get(q2_99701, NM(369), SITE(147230))})}));
}
// aside3 138796
Value w16822(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99828 = c[0]; 
double a2_99830 = ((f16823(1.0, n3_99828) * 2.0) - 1.0);
return listed({Value((a2_99830 * 0.75)), Value(((a2_99830 * 1.2) + (((f16823(2.0, n3_99828) * 2.0) - 1.0) * 1.6))), Value(({ double t236067 = f16823(3.0, n3_99828); (t236067 * G.TAU58_4558); }))});
}
// function 140714
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value d_100076 = c[0]; Value j_100077 = c[1]; 
return (truthy(({ const Value t236703 = G.NEARD_4694; ({ const Value t236704[] = {d_100076}; invoke(t236703, NM(443), SITE(147838), t236704, uint32_t(1)); }); })) ? null : ({ const Value t236702 = Value(function(w16885, "", 0, {j_100077, d_100076}, 2)); call(t236702, undefined, nullptr, uint32_t(0)); }));
}
// beneath 141084
Value w16933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100298 = c[0]; Value side8_100299 = c[1]; Value o0_100300 = c[2]; Value h4_100301 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148260)), NM(482), SITE(148261)))) {
return h4_100301;
}
Value q2_100302 = ({ const Value t237253 = get(self, NM(174), SITE(148262)); ({ const Value t237254[] = {get(p_100298, NM(103), SITE(148263)), Value(object())}; invoke(t237253, NM(81), SITE(148264), t237254, uint32_t(2)); }); }); double c2_100303 = (std::cos(num(get(q2_100302, NM(60), SITE(148265)))) * num(side8_100299)); double n3_100304 = (std::sin(num(get(q2_100302, NM(60), SITE(148266)))) * num(side8_100299)); double i0_100305 = Jmax(0.0, std::ceil(({ double t237256 = ({ Value t237255 = get(p_100298, NM(103), SITE(148267)); (num(t237255) - G.REACH9_4686); }); (t237256 / G.KNOT_4134); }))); double i1_100306 = std::floor(({ Value t237258 = ({ Value t237257 = get(p_100298, NM(103), SITE(148268)); add(t237257, Value(G.REACH9_4686)); }); (num(t237258) / G.KNOT_4134); }));
Value low9_100307 = h4_100301;
{ double i_100308 = i0_100305;
for (; (i_100308 <= i1_100306); (i_100308 = (i_100308 + 1.0))) {
{
Value k_100309 = ({ const Value t237260 = get(self, NM(174), SITE(148269)); ({ const Value t237261[] = {Value(i_100308)}; invoke(t237260, NM(1854), SITE(148270), t237261, uint32_t(1)); }); }); double dx_100310 = ({ Value t237262 = element(k_100309, 0.0); (num(t237262) - num(get(q2_100302, NM(7), SITE(148271)))); }); double dz_100311 = ({ Value t237263 = element(k_100309, 1.0); (num(t237263) - num(get(q2_100302, NM(493), SITE(148272)))); }); double l_100312 = ((dx_100310 * c2_100303) + (dz_100311 * n3_100304));
if (((l_100312 < (0.6 * num(o0_100300))) || (l_100312 > 8000.0))) {
continue;
}
double y_100313 = (num(({ const Value t237264 = get(self, NM(4), SITE(148273)); ({ const Value t237265[] = {Value(({ double t237266 = i_100308; (t237266 * G.KNOT_4134); }))}; invoke(t237264, NM(42), SITE(148274), t237265, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100313), low9_100307, 0)) {
(void)(low9_100307 = Value(({ Value t237276 = low9_100307; Jmin(num(t237276), num(({ const Value t237267[] = {h4_100301, Value(y_100313), Value(({ double t237275 = ({ Value t237270 = ({ const Value t237268[] = {Value((l_100312 / num(o0_100300))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t237268, uint32_t(3)); }); (num(t237270) * (1.0 - num(({ const Value t237269[] = {Value((std::fabs(((dz_100311 * c2_100303) - (dx_100310 * n3_100304))) / l_100312)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t237269, uint32_t(3)); })))); }); (t237275 * num(({ const Value t237271[] = {Value(({ double t237274 = G.REACH9_4686; (t237274 - std::fabs(({ double t237273 = ({ double t237272 = i_100308; (t237272 * G.KNOT_4134); }); (t237273 - num(get(p_100298, NM(103), SITE(148275)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237271, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237267, uint32_t(3)); }))); })));
}
}
} }
return low9_100307;
}
// function 141156
Value w16944(const Call& c) { (void)c;     Value a2_100366 = c[0]; Value b_100367 = c[1]; 
return Value((num(a2_100366) - num(b_100367)));
}
// function 141476
Value w16983(const Call& c) { (void)c;     Value i_100700 = c[0]; 
return Value(equal(get(i_100700, NM(83), SITE(149192)), TX(495)));
}
// shade10 142983
Value f17230(Value q3_102145, double f3_102146) { 
return listed({Value((num(element(q3_102145, 0.0)) * f3_102146)), Value((num(element(q3_102145, 1.0)) * f3_102146)), Value((num(element(q3_102145, 2.0)) * f3_102146))});
}
// step 143455
Value w17266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102324 = c[0]; Value a2_102325 = c[1]; Value dt_102326 = c[2]; 
(void)({ const Value t241597 = a2_102325; set(self, NM(256), t241597, SITE(152519)); t241597; });
(void)({ const bool t241598 = less(get(st6_102324, NM(1292), SITE(152520)), Value(0.0), 1); set(self, NM(1292), Value(t241598), SITE(152521)); t241598; });
(void)({ const Value t241599 = self; ({ const Value t241600[] = {get(st6_102324, NM(103), SITE(152522)), a2_102325, dt_102326}; invoke(t241599, NM(2008), SITE(152523), t241600, uint32_t(3)); }); });
Value p_102327 = element(get(self, NM(152), SITE(152524)), 0.0); double far8_102328 = (truthy(p_102327) ? std::fabs(num(({ const Value t241601[] = {Value((num(a2_102325) - num(get(p_102327, NM(60), SITE(152525)))))}; call(G.wrap_4723, undefined, t241601, uint32_t(1)); }))) : 9.0); double room9_102329 = (truthy(p_102327) ? Jmax(0.12, (({ double t241603 = ({ double t241602 = (num(get(p_102327, NM(997), SITE(152526))) / 2.0); (t241602 / num(get(p_102327, NM(586), SITE(152527)))); }); (t241603 - num(get(self, NM(295), SITE(152528)))); }) * 0.7)) : 0.0);
(void)({ const Value t241604 = self; const Value t241606 = get(t241604, NM(1236), SITE(152529)); const Value t241607 = add(t241606, dt_102326); set(t241604, NM(1236), t241607, SITE(152530)); t241607; });
Value goal_102330 = get(st6_102324, NM(792), SITE(152531));
if ((!equal(goal_102330, ({ 0.0; undefined; })) && !equal(goal_102330, get(self, NM(792), SITE(152532))))) {
(void)({ const bool t241608 = true; set(self, NM(3523), Value(t241608), SITE(152533)); t241608; });
}
if ((equal(goal_102330, ({ 0.0; undefined; })) && ({ Value t241609 = get(self, NM(792), SITE(152534)); !equal(t241609, ({ 0.0; undefined; })); }))) {
(void)({ const Value t241610 = get(st6_102324, NM(174), SITE(152535)); set(self, NM(1238), t241610, SITE(152536)); t241610; });
}
(void)({ const Value t241611 = goal_102330; set(self, NM(792), t241611, SITE(152537)); t241611; });
if (({ Value t241612 = get(self, NM(639), SITE(152538)); !equal(t241612, get(st6_102324, NM(639), SITE(152539))); })) {
{
if ((({ Value t241613 = get(self, NM(639), SITE(152540)); !equal(t241613, ({ 0.0; undefined; })); }) && less(get(st6_102324, NM(639), SITE(152541)), Value(0.0), 1))) {
(void)({ const bool t241614 = true; set(self, NM(516), Value(t241614), SITE(152542)); t241614; });
}
(void)({ const Value t241615 = get(st6_102324, NM(639), SITE(152543)); set(self, NM(639), t241615, SITE(152544)); t241615; });
}
}
bool jump_102331 = (((equal(goal_102330, ({ 0.0; undefined; })) && ({ Value t241616 = get(self, NM(1238), SITE(152545)); !equal(t241616, ({ 0.0; undefined; })); })) && ({ Value t241617 = get(st6_102324, NM(174), SITE(152546)); !equal(t241617, ({ 0.0; undefined; })); })) && ({ double t241621 = std::fabs(({ double t241620 = ({ Value t241618 = get(st6_102324, NM(174), SITE(152547)); (num(t241618) - num(get(self, NM(1238), SITE(152548)))); }); (t241620 - (24.0 * Jround((({ Value t241619 = get(st6_102324, NM(174), SITE(152549)); (num(t241619) - num(get(self, NM(1238), SITE(152550)))); }) / 24.0)))); })); (t241621 > (0.15 + (num(dt_102326) * 0.2))); }));
(void)({ const Value t241622 = get(st6_102324, NM(174), SITE(152551)); set(self, NM(1238), t241622, SITE(152552)); t241622; });
if (jump_102331) {
(void)({ const bool t241623 = true; set(self, NM(3523), Value(t241623), SITE(152553)); t241623; });
}
if (truthy(({ const Value t241624 = get(self, NM(3523), SITE(152554)); !truthy(t241624) ? t241624 : Value(less(get(self, NM(174), SITE(152555)), Value(1.0), 0)); }))) {
(void)({ const double t241625 = Jmin(num(get(self, NM(159), SITE(152556))), 1.0); set(self, NM(159), Value(t241625), SITE(152557)); t241625; });
}
if (less(get(self, NM(174), SITE(152558)), Value(1.0), 0)) {
{
(void)({ const double t241627 = Jmin(1.0, num(({ Value t241626 = get(self, NM(174), SITE(152559)); add(t241626, Value((num(dt_102326) / num(get(self, NM(159), SITE(152560)))))); }))); set(self, NM(174), Value(t241627), SITE(152561)); t241627; });
if (less(get(self, NM(174), SITE(152562)), Value(1.0), 3)) {
{
(void)({ const Value t241628 = listed({element(get(self, NM(152), SITE(152563)), 1.0), null}); set(self, NM(152), t241628, SITE(152564)); t241628; });
}
}
return undefined;
}
}
Value call3_102332 = ({ const Value t241631 = ({ const Value t241629 = get(self, NM(516), SITE(152565)); !truthy(t241629) ? t241629 : p_102327; }); !truthy(t241631) ? t241631 : Value((truthy(get(st6_102324, NM(2184), SITE(152568))) ? ({ Value t241630 = get(st6_102324, NM(125), SITE(152566)); less(t241630, Value((truthy(get(st6_102324, NM(3538), SITE(152567))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102333 = ({ const Value t241633 = p_102327; !truthy(t241633) ? t241633 : ({ const Value t241632 = get(self, NM(3523), SITE(152569)); truthy(t241632) ? t241632 : Value((far8_102328 > room9_102329)); }); }); Value late3_102334 = ({ const Value t241639 = ({ const Value t241637 = ({ const Value t241635 = p_102327; !truthy(t241635) ? t241635 : Value(({ Value t241634 = get(st6_102324, NM(174), SITE(152570)); !equal(t241634, ({ 0.0; undefined; })); })); }); !truthy(t241637) ? t241637 : Value(({ Value t241636 = get(self, NM(1237), SITE(152571)); !equal(t241636, ({ 0.0; undefined; })); })); }); !truthy(t241639) ? t241639 : Value((std::fabs((Jmod((({ Value t241638 = get(st6_102324, NM(174), SITE(152572)); (num(t241638) - num(get(self, NM(1237), SITE(152573)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102335 = ({ const Value t241646 = ({ const Value t241643 = ({ const Value t241641 = ({ const Value t241640 = p_102327; !truthy(t241640) ? t241640 : Value(!truthy(get(st6_102324, NM(2184), SITE(152574)))); }); !truthy(t241641) ? t241641 : Value(less(get(self, NM(2516), SITE(152575)), Value(4.0), 1)); }); !truthy(t241643) ? t241643 : Value(({ Value t241642 = get(st6_102324, NM(533), SITE(152576)); !equal(t241642, ({ 0.0; undefined; })); })); }); !truthy(t241646) ? t241646 : Value((std::fabs(({ Value t241645 = get(st6_102324, NM(533), SITE(152577)); (num(t241645) - num(({ const Value t241644 = get(self, NM(533), SITE(152578)); !t241644.none() ? t241644 : get(st6_102324, NM(533), SITE(152579)); }))); })) > 0.2)); }); double way4_102336 = std::fabs(({ Value t241648 = get(st6_102324, NM(103), SITE(152580)); (num(t241648) - num(({ const Value t241647 = get(self, NM(103), SITE(152581)); !t241647.none() ? t241647 : get(st6_102324, NM(103), SITE(152582)); }))); })); bool on14_102337 = (({ Value t241649 = get(self, NM(1236), SITE(152583)); less(t241649, Value((less(get(st6_102324, NM(1292), SITE(152584)), Value(0.0), 1) ? G.SOON3_4726 : G.GO2_4724)), 1); }) || ((way4_102336 > G.WAY5_4725) && ({ Value t241650 = get(self, NM(2516), SITE(152585)); less(t241650, Value(G.SOON3_4726), 1); })));
(void)({ const Value t241652 = add(({ const Value t241651 = get(self, NM(2516), SITE(152586)); !t241651.none() ? t241651 : Value(0.0); }), dt_102326); set(self, NM(2516), t241652, SITE(152587)); t241652; });
if (truthy(({ const bool t241658 = !truthy(get(self, NM(2966), SITE(152588))); !t241658 ? Value(t241658) : ({ const Value t241657 = ({ const Value t241656 = ({ const Value t241655 = ({ const Value t241654 = ({ const bool t241653 = !truthy(p_102327); t241653 ? Value(t241653) : soon2_102333; }); truthy(t241654) ? t241654 : call3_102332; }); truthy(t241655) ? t241655 : swift_102335; }); truthy(t241656) ? t241656 : late3_102334; }); truthy(t241657) ? t241657 : Value(on14_102337); }); }))) {
{
(void)({ const Value t241659 = get(st6_102324, NM(533), SITE(152589)); set(self, NM(533), t241659, SITE(152590)); t241659; });
(void)({ const Value t241661 = ({ const Value t241660 = goal_102330; !t241660.none() ? t241660 : get(st6_102324, NM(174), SITE(152591)); }); set(self, NM(1237), t241661, SITE(152592)); t241661; });
(void)({ const Value t241662 = goal_102330; set(self, NM(167), t241662, SITE(152593)); t241662; });
if (truthy(call3_102332)) {
(void)({ const bool t241663 = false; set(self, NM(516), Value(t241663), SITE(152594)); t241663; });
}
double pace5_102338 = (way4_102336 / Jmax(0.1, num(get(self, NM(2516), SITE(152595)))));
(void)({ const double t241665 = (truthy(soon2_102333) ? 1.2 : (truthy(call3_102332) ? 4.5 : (truthy(late3_102334) ? 2.5 : (truthy(swift_102335) ? 4.0 : ({ double t241664 = (G.SOON3_4726 - 0.5); Jmax(t241664, Jmin(14.0, (G.WAY5_4725 / Jmax(1.0, pace5_102338)))); }))))); set(self, NM(159), Value(t241665), SITE(152596)); t241665; });
(void)({ const double t241666 = 0.0; set(self, NM(2516), Value(t241666), SITE(152597)); t241666; });
(void)({ const Value t241667 = get(st6_102324, NM(103), SITE(152598)); set(self, NM(103), t241667, SITE(152599)); t241667; });
(void)({ const double t241672 = ({ const Value t241668 = self; const Value t241670 = get(t241668, NM(126), SITE(152600)); const double t241671 = (num(t241670) + 1.0); set(t241668, NM(126), Value(t241671), SITE(152601)); t241671; }); set(self, NM(2966), Value(t241672), SITE(152602)); t241672; });
(void)({ const bool t241673 = false; set(self, NM(3523), Value(t241673), SITE(152603)); t241673; });
Value k_102339 = ({ const Value t241675 = ({ const bool t241674 = !truthy(p_102327); !t241674 ? Value(t241674) : get(self, NM(1437), SITE(152604)); }); set(self, NM(3533), t241675, SITE(152605)); t241675; });
(void)({ const Value t241676 = self; ({ const Value t241677[] = {made(SHAPE(2359), {get(self, NM(2966), SITE(152606)), a2_102325, (truthy(k_102339) ? Value(double(i32(num(get(self, NM(997), SITE(152607)))) >> (u32(1.0) & 31))) : get(self, NM(997), SITE(152608))), (truthy(k_102339) ? Value(double(i32(num(get(self, NM(542), SITE(152609)))) >> (u32(1.0) & 31))) : get(self, NM(542), SITE(152610))), (truthy(k_102339) ? Value(({ double t241679 = ({ Value t241678 = get(self, NM(586), SITE(152611)); (num(t241678) * double(i32(num(get(self, NM(997), SITE(152612)))) >> (u32(1.0) & 31))); }); (t241679 / num(get(self, NM(997), SITE(152613)))); })) : get(self, NM(586), SITE(152614))), get(self, NM(1390), SITE(152615)), ({ const Value t241685 = ({ Arr* t241680 = array(1); spread(t241680, ({ const Value t241684 = ({ Value t241682; t241682 = ({ const Value t241683 = get(self, NM(3522), SITE(152616)); if (t241683.none()) goto L241681; invoke(t241683, NM(1411), SITE(152617), nullptr, uint32_t(0)); }); L241681: t241682; }); truthy(t241684) ? t241684 : Value(array()); })); Value{t241680}; }); ({ const Value t241686[] = {Value(function(w17267, "", 1, {}, 2))}; invoke(t241685, NM(206), SITE(152618), t241686, uint32_t(1)); }); }), Value(!!truthy(get(st6_102324, NM(2184), SITE(152619)))), (equal(goal_102330, ({ 0.0; undefined; })) ? st6_102324 : ({ Obj* t241687 = object(2); copyInto(t241687, st6_102324); t241687->put(NM(174), goal_102330); Value{t241687}; }))})}; invoke(t241676, NM(774), SITE(152620), t241677, uint32_t(1)); }); });
(void)({ const bool t241688 = false; set(self, NM(1390), Value(t241688), SITE(152621)); t241688; });
}
}
return undefined;
}
// stopWay 145874
Value w17452(const Call& c) { (void)c;     Value d_103010 = c[0]; Value chute2_103011 = c[1]; Value t243161 = c[2]; if (t243161.undef()) t243161 = Value(1.0); Value more8_103012 = t243161; Value t243162 = c[3]; if (t243162.undef()) t243162 = Value(1.0); Value hold4_103013 = t243162; 
double v0_103014 = (num(get(d_103010, NM(2022), SITE(153874))) / 3.6); double way4_103015 = (Jmax(5.0, (less(more8_103012, Value(1.03), 1) ? ({ double t243163 = ((num(get(d_103010, NM(2023), SITE(153875))) * num(more8_103012)) - (0.45 * v0_103014)); (t243163 * (0.8 + (0.2 * num(more8_103012)))); }) : (({ double t243164 = (num(get(d_103010, NM(2023), SITE(153876))) - 10.0); (t243164 - ((truthy(chute2_103011) ? 1.2 : 0.4) * v0_103014)); }) / 1.2))) / Jmin(1.0, num(hold4_103013)));
return Value(function(w17453, "", 1, {Value(way4_103015), chute2_103011, Value(v0_103014)}, 2));
}
// gates 146286
Value w17514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103317 = get(self, NM(1502), SITE(154388)); Value gl_103318 = get(self, NM(522), SITE(154389)); Value s2_103319 = get(A3_103317, NM(1305), SITE(154390)); Value w_103320 = get(self, NM(4), SITE(154391)); Value l_103321 = ({ const Value t243756 = ({ const Value t243754 = ({ const Value t243753[] = {w_103320, Value((num(s2_103319) - 40.0)), add(s2_103319, Value(1500.0))}; call(G.locksNear_3590, undefined, t243753, uint32_t(3)); }); ({ const Value t243755[] = {Value(function(w17515, "", 2, {}, 2))}; invoke(t243754, NM(78), SITE(154392), t243755, uint32_t(1)); }); }); set(self, NM(100), t243756, SITE(154393)); t243756; });
if (!truthy(lengthOf(l_103321, SITE(154394)))) {
return undefined;
}
Value t_103322 = ({ const Value t243757 = self; invoke(t243757, NM(1264), SITE(154395), nullptr, uint32_t(0)); }); Value v_103323 = get(self, NM(1190), SITE(154396));
Box* n3_103324 = box(Value(0.0));

double paints_103326 = 0.0;
for (Walk t243758(l_103321); t243758.next();) { Value q2_103341 = t243758.now();
{
Value S44_103342 = ({ const Value t243759[] = {w_103320, q2_103341}; call(G.lockState_3597, undefined, t243759, uint32_t(2)); }); double jr_103343 = ((30.0 - num(({ const Value t243760[] = {({ const Value t243761 = w_103320; ({ const Value t243762[] = {get(q2_103341, NM(60), SITE(154397))}; invoke(t243761, NM(497), SITE(154398), t243762, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243760, uint32_t(1)); }))) + 0.7); double jl_103344 = (-7.7); double T6_103345 = 0.27; bool first4_103346 = equal(q2_103341, ({ const Value t243763 = l_103321; ({ const Value t243764[] = {Value((-1.0))}; invoke(t243763, NM(81), SITE(154399), t243764, uint32_t(1)); }); }));
if ((first4_103346 && ((num(get(q2_103341, NM(60), SITE(154400))) - num(s2_103319)) < 500.0))) {
{
if (({ Value t243765 = get(self, NM(267), SITE(154401)); !equal(t243765, get(q2_103341, NM(80), SITE(154402))); })) {
{
(void)({ const Value t243766 = get(q2_103341, NM(80), SITE(154403)); set(self, NM(267), t243766, SITE(154404)); t243766; });
(void)({ const Value t243767 = get(self, NM(554), SITE(154405)); invoke(t243767, NM(530), SITE(154406), nullptr, uint32_t(0)); });
}
}
Value all6_103347 = ({ const Value t243769 = self; Value t243768 = get(t243769, NM(1559), SITE(154407)); if (!truthy(t243768)) { t243768 = construct(global(NM(679), SITE(154409)), nullptr, uint32_t(0)); set(t243769, NM(1559), t243768, SITE(154408)); } t243768; });
Value list5_103348 = ({ const Value t243770 = all6_103347; ({ const Value t243771[] = {get(q2_103341, NM(80), SITE(154410))}; invoke(t243770, NM(75), SITE(154411), t243771, uint32_t(1)); }); });
if (!truthy(list5_103348)) {
{
(void)({ const Value t243772 = all6_103347; invoke(t243772, NM(530), SITE(154412), nullptr, uint32_t(0)); });
(void)({ const Value t243773 = all6_103347; ({ const Value t243774[] = {get(q2_103341, NM(80), SITE(154413)), (list5_103348 = ({ const Value t243775 = f3670(q2_103341); ({ const Value t243776[] = {Value(function(w17517, "", 1, {}, 2))}; invoke(t243775, NM(70), SITE(154414), t243776, uint32_t(1)); }); }))}; invoke(t243773, NM(76), SITE(154415), t243774, uint32_t(2)); }); });
}
}
for (Walk t243777(list5_103348); t243777.next();) { Value e_103350 = t243777.now();
{
if (({ Value t243778 = get(e_103350, NM(477), SITE(154416)); less(t243778, Value((num(s2_103319) - 30.0)), 0); })) {
continue;
}
double col_103351 = (equal(get(e_103350, NM(152), SITE(154417)), TX(2355)) ? 0.0 : 1.0); Value box11_103352 = ({ Value t243779 = G.BOARD3_3782; element(t243779, get(e_103350, NM(152), SITE(154418))); }); double W9_103353 = 512.0; double H7_103354 = 176.0; Value word5_103355 = ({ const Value t243780[] = {q2_103341, S44_103342, get(e_103350, NM(495), SITE(154419)), get(e_103350, NM(152), SITE(154420)), get(A3_103317, NM(1286), SITE(154421))}; call(G.boardWord_3783, undefined, t243780, uint32_t(5)); }); Value id_103356 = ({ Value t243781 = get(e_103350, NM(152), SITE(154422)); add(t243781, get(e_103350, NM(495), SITE(154423))); }); double d_103357 = std::fabs((num(get(e_103350, NM(477), SITE(154424))) - num(s2_103319)));
if ((!equal(({ const Value t243782 = get(self, NM(554), SITE(154425)); ({ const Value t243783[] = {id_103356}; invoke(t243782, NM(75), SITE(154426), t243783, uint32_t(1)); }); }), word5_103355) && (!truthy(({ const Value t243784 = get(self, NM(554), SITE(154427)); ({ const Value t243785[] = {id_103356}; invoke(t243784, NM(84), SITE(154428), t243785, uint32_t(1)); }); })) || (((paints_103326 < 2.0) && (d_103357 < 160.0)) && ({ double t243786 = Jmod(num(get(A3_103317, NM(126), SITE(154429))), 4.0); (t243786 == double(i32(num(get(e_103350, NM(495), SITE(154430)))) & i32(3.0))); }))))) {
{
(void)({ const Value t243787 = get(self, NM(554), SITE(154431)); ({ const Value t243788[] = {id_103356, word5_103355}; invoke(t243787, NM(76), SITE(154432), t243788, uint32_t(2)); }); });
(paints_103326 = (paints_103326 + 1.0));
Value c2_103367 = get(self, NM(186), SITE(154433));
(void)({ const double t243789 = W9_103353; set(get(c2_103367, NM(1618), SITE(154434)), NM(29), Value(t243789), SITE(154435)); t243789; });
(void)({ const double t243790 = H7_103354; set(get(c2_103367, NM(1618), SITE(154436)), NM(42), Value(t243790), SITE(154437)); t243790; });
(void)({ const Value t243791 = c2_103367; ({ const Value t243792[] = {Value((W9_103353 / ({ Value t243793 = element(box11_103352, 2.0); (num(t243793) - num(element(box11_103352, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103354) / ({ Value t243794 = element(box11_103352, 3.0); (num(t243794) - num(element(box11_103352, 1.0))); }))), Value(({ double t243796 = ((-num(element(box11_103352, 0.0))) * W9_103353); (t243796 / ({ Value t243795 = element(box11_103352, 2.0); (num(t243795) - num(element(box11_103352, 0.0))); })); })), Value(({ double t243798 = (num(element(box11_103352, 3.0)) * H7_103354); (t243798 / ({ Value t243797 = element(box11_103352, 3.0); (num(t243797) - num(element(box11_103352, 1.0))); })); }))}; invoke(t243791, NM(118), SITE(154438), t243792, uint32_t(6)); }); });
(void)({ Value t243800 = ({ const Value t243799[] = {c2_103367, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243799, uint32_t(3)); }); Value t243801 = get(e_103350, NM(495), SITE(154439)); Value t243802 = get(e_103350, NM(152), SITE(154440)); f3677(t243800, w_103320, q2_103341, S44_103342, t243801, t243802, get(A3_103317, NM(1286), SITE(154441))); });
(void)({ const Value t243803 = gl_103318; ({ const Value t243804[] = {t_103322, get(c2_103367, NM(1618), SITE(154442)), Value((col_103351 * 512.0)), Value((num(get(e_103350, NM(495), SITE(154443))) * 184.0)), Value(false)}; invoke(t243803, NM(204), SITE(154444), t243804, uint32_t(5)); }); });
(void)({ const bool t243805 = true; set(self, NM(2568), Value(t243805), SITE(154445)); t243805; });
}
}
double u0_103358 = (((col_103351 * 512.0) + 1.0) / 1024.0); double u1_103359 = (((col_103351 * 512.0) + 511.0) / 1024.0); double v0_103360 = (((num(get(e_103350, NM(495), SITE(154446))) * 184.0) + 175.0) / 1024.0); double v1_103361 = (((num(get(e_103350, NM(495), SITE(154447))) * 184.0) + 1.0) / 1024.0); double k_103362 = (num(get(e_103350, NM(997), SITE(154448))) / 12.0); Value a2_103363 = ({ Value t243806 = get(e_103350, NM(477), SITE(154449)); add(t243806, Value((num(element(box11_103352, 0.0)) * k_103362))); }); Value b_103364 = ({ Value t243807 = get(e_103350, NM(477), SITE(154450)); add(t243807, Value((num(element(box11_103352, 2.0)) * k_103362))); });
(void)({ Value t243816 = ({ const Value t243808 = self; ({ const Value t243809[] = {a2_103363, Value((jl_103344 - 0.46)), element(box11_103352, 1.0)}; invoke(t243808, NM(81), SITE(154451), t243809, uint32_t(3)); }); }); Value t243817 = ({ const Value t243810 = self; ({ const Value t243811[] = {b_103364, Value((jl_103344 - 0.46)), element(box11_103352, 1.0)}; invoke(t243810, NM(81), SITE(154452), t243811, uint32_t(3)); }); }); Value t243818 = ({ const Value t243812 = self; ({ const Value t243813[] = {b_103364, Value((jl_103344 - 0.46)), element(box11_103352, 3.0)}; invoke(t243812, NM(81), SITE(154453), t243813, uint32_t(3)); }); }); f17516(t243816, t243817, t243818, ({ const Value t243814 = self; ({ const Value t243815[] = {a2_103363, Value((jl_103344 - 0.46)), element(box11_103352, 3.0)}; invoke(t243814, NM(81), SITE(154454), t243815, uint32_t(3)); }); }), u0_103358, v0_103360, u1_103359, v1_103361, 0.96, n3_103324, v_103323); });
double a22_103365 = ({ Value t243819 = get(e_103350, NM(477), SITE(154455)); (num(t243819) - (num(element(box11_103352, 2.0)) * k_103362)); }); double b2_103366 = ({ Value t243820 = get(e_103350, NM(477), SITE(154456)); (num(t243820) - (num(element(box11_103352, 0.0)) * k_103362)); });
(void)({ Value t243829 = ({ const Value t243821 = self; ({ const Value t243822[] = {Value(b2_103366), Value((jr_103343 + 0.46)), element(box11_103352, 1.0)}; invoke(t243821, NM(81), SITE(154457), t243822, uint32_t(3)); }); }); Value t243830 = ({ const Value t243823 = self; ({ const Value t243824[] = {Value(a22_103365), Value((jr_103343 + 0.46)), element(box11_103352, 1.0)}; invoke(t243823, NM(81), SITE(154458), t243824, uint32_t(3)); }); }); Value t243831 = ({ const Value t243825 = self; ({ const Value t243826[] = {Value(a22_103365), Value((jr_103343 + 0.46)), element(box11_103352, 3.0)}; invoke(t243825, NM(81), SITE(154459), t243826, uint32_t(3)); }); }); f17516(t243829, t243830, t243831, ({ const Value t243827 = self; ({ const Value t243828[] = {Value(b2_103366), Value((jr_103343 + 0.46)), element(box11_103352, 3.0)}; invoke(t243827, NM(81), SITE(154460), t243828, uint32_t(3)); }); }), u0_103358, v0_103360, u1_103359, v1_103361, 0.96, n3_103324, v_103323); });
}
}
}
}
{ Value k_103368 = lengthOf(get(q2_103341, NM(1710), SITE(154461)), SITE(154462));
for (; truthy(({ const double t243833 = num(k_103368); k_103368 = Value((t243833 - 1.0)); t243833; })); ) {
{
Value g_103369 = ({ Value t243834 = get(q2_103341, NM(1710), SITE(154463)); element(t243834, k_103368); }); Value o_103370 = ({ Value t243835 = get(S44_103342, NM(171), SITE(154464)); element(t243835, k_103368); }); double up6_103371 = (2.8 * num(o_103370));
if ((less(o_103370, Value(0.999), 1) || less(g_103369, Value((num(s2_103319) - 30.0)), 0))) {
continue;
}
double inner_103372 = (truthy(({ const Value t243838 = get(q2_103341, NM(271), SITE(154465)); !truthy(t243838) ? t243838 : Value(equal(({ const Value t243836[] = {q2_103341, Value(({ double t243837 = (num(get(q2_103341, NM(1711), SITE(154466))) - 1.0); Jmin(t243837, num(k_103368)); }))}; call(G.role_3759, undefined, t243836, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103373 = (((inner_103372 * 512.0) + 1.0) / 1024.0); double U1_103374 = (((inner_103372 * 512.0) + 511.0) / 1024.0);
for (Walk t243839((less(g_103369, s2_103319, 1) ? listed({Value(T6_103345), Value((-T6_103345))}) : listed({Value((-T6_103345)), Value(T6_103345)}))); t243839.next();) { Value d_103377 = t243839.now();
for (Walk t243840(listed({listed({Value(up6_103371), Value(2.8), Value((-up6_103371))}), listed({Value(2.8), Value((5.6 - up6_103371)), Value(up6_103371)})})); t243840.next();) { const Value t243841 = listOf(t243840.now()); Value y02_103378 = element(t243841, 0.0); Value y12_103379 = element(t243841, 1.0); Value dy_103380 = element(t243841, 2.0);
if (((num(y12_103379) - num(y02_103378)) > 0.01)) {
(void)({ Value t243850 = ({ const Value t243842 = self; ({ const Value t243843[] = {add(g_103369, d_103377), Value(jl_103344), add(y02_103378, dy_103380)}; invoke(t243842, NM(81), SITE(154467), t243843, uint32_t(3)); }); }); Value t243851 = ({ const Value t243844 = self; ({ const Value t243845[] = {add(g_103369, d_103377), Value(jr_103343), add(y02_103378, dy_103380)}; invoke(t243844, NM(81), SITE(154468), t243845, uint32_t(3)); }); }); Value t243852 = ({ const Value t243846 = self; ({ const Value t243847[] = {add(g_103369, d_103377), Value(jr_103343), add(y12_103379, dy_103380)}; invoke(t243846, NM(81), SITE(154469), t243847, uint32_t(3)); }); }); Value t243853 = ({ const Value t243848 = self; ({ const Value t243849[] = {add(g_103369, d_103377), Value(jl_103344), add(y12_103379, dy_103380)}; invoke(t243848, NM(81), SITE(154470), t243849, uint32_t(3)); }); }); double t243854 = f17518(y02_103378); double t243855 = f17518(y12_103379); f17516(t243850, t243851, t243852, t243853, U0_103373, t243854, U1_103374, t243855, (less(d_103377, Value(0.0), 0) ? 0.95 : 0.82), n3_103324, v_103323); });
}
}
}
for (Walk t243856(listed({Value((2.8 - up6_103371)), Value((2.8 + up6_103371))})); t243856.next();) { Value y_103381 = t243856.now();
if (less(o_103370, Value(0.004), 1)) {
(void)({ Value t243865 = ({ const Value t243857 = self; ({ const Value t243858[] = {Value((num(g_103369) - T6_103345)), Value(jl_103344), y_103381}; invoke(t243857, NM(81), SITE(154471), t243858, uint32_t(3)); }); }); Value t243866 = ({ const Value t243859 = self; ({ const Value t243860[] = {Value((num(g_103369) - T6_103345)), Value(jr_103343), y_103381}; invoke(t243859, NM(81), SITE(154472), t243860, uint32_t(3)); }); }); Value t243867 = ({ const Value t243861 = self; ({ const Value t243862[] = {add(g_103369, Value(T6_103345)), Value(jr_103343), y_103381}; invoke(t243861, NM(81), SITE(154473), t243862, uint32_t(3)); }); }); Value t243868 = ({ const Value t243863 = self; ({ const Value t243864[] = {add(g_103369, Value(T6_103345)), Value(jl_103344), y_103381}; invoke(t243863, NM(81), SITE(154474), t243864, uint32_t(3)); }); }); double t243869 = f17518(Value(2.72)); f17516(t243865, t243866, t243867, t243868, (U0_103373 + 0.01), t243869, (U0_103373 + 0.012), f17518(Value(2.7)), 0.9, n3_103324, v_103323); });
}
}
}
} }
}
}
if (truthy(({ const Value t243870 = get(self, NM(2568), SITE(154475)); !truthy(t243870) ? t243870 : Value((Jmod(num(get(A3_103317, NM(126), SITE(154476))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t243871 = gl_103318; ({ const Value t243872[] = {t_103322}; invoke(t243871, NM(3385), SITE(154477), t243872, uint32_t(1)); }); });
(void)({ const bool t243873 = false; set(self, NM(2568), Value(t243873), SITE(154478)); t243873; });
}
}
if (truthy(n3_103324->v)) {
{
(void)({ const Value t243874 = gl_103318; ({ const Value t243875[] = {t_103322}; invoke(t243874, NM(1128), SITE(154479), t243875, uint32_t(1)); }); });
(void)({ const Value t243876 = gl_103318; ({ const Value t243877[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243876, NM(76), SITE(154480), t243877, uint32_t(2)); }); });
(void)({ const Value t243878 = gl_103318; ({ const Value t243879[] = {TX(13611), v_103323, n3_103324->v}; invoke(t243878, NM(1015), SITE(154481), t243879, uint32_t(3)); }); });
}
}
return undefined;
}
// spotOf 146687
Value w17542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103587 = c[0]; 
bool far8_103588 = less(get(a2_103587, NM(493), SITE(154889)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(154890)), NM(83), SITE(154891)), TX(55))) {
return (far8_103588 ? listed({get(a2_103587, NM(7), SITE(154892)), ((({ Value t244450 = get(a2_103587, NM(7), SITE(154896)); less(t244450, Value((num(get(G.WC_2107, NM(60), SITE(154897))) - 0.1)), 1); }) && ({ Value t244451 = get(a2_103587, NM(7), SITE(154898)); less(t244451, add(get(G.WC_2107, NM(129), SITE(154899)), Value(0.1)), 0); })) ? ({ const Value t244449[] = {get(a2_103587, NM(493), SITE(154893)), Value((num(get(G.WC_2107, NM(493), SITE(154894))) - 0.35))}; call(G.min11_4826, undefined, t244449, uint32_t(2)); }) : get(a2_103587, NM(493), SITE(154895)))}) : listed({get(a2_103587, NM(7), SITE(154900)), Value((30.0 - num(get(a2_103587, NM(493), SITE(154901)))))}));
}
return (far8_103588 ? listed({Value((-num(get(a2_103587, NM(7), SITE(154902))))), ({ const Value t244452[] = {Value((G.SHOP3_4448 - 0.35)), add(get(a2_103587, NM(493), SITE(154903)), Value(2.9))}; call(G.min11_4826, undefined, t244452, uint32_t(2)); })}) : listed({get(a2_103587, NM(7), SITE(154904)), ({ const Value t244453[] = {Value((G.SHOP3_4448 - 0.35)), Value(({ double t244461 = (30.0 - num(get(a2_103587, NM(493), SITE(154905)))); (t244461 + ({ Value t244460 = ({ const Value t244454 = self; ({ const Value t244455[] = {get(a2_103587, NM(7), SITE(154906))}; invoke(t244454, NM(1553), SITE(154907), t244455, uint32_t(1)); }); }); (num(t244460) * num(({ const Value t244456[] = {Value(1.0), ({ const Value t244457[] = {Value(0.0), Value((({ Value t244459 = add(({ const Value t244458[] = {get(a2_103587, NM(7), SITE(154908))}; call(G.verge_2011, undefined, t244458, uint32_t(1)); }), Value(1.6)); (num(t244459) - num(get(a2_103587, NM(493), SITE(154909)))); }) / 1.6))}; call(G.max11_4827, undefined, t244457, uint32_t(2)); })}; call(G.min11_4826, undefined, t244456, uint32_t(2)); }))); })); }))}; call(G.min11_4826, undefined, t244453, uint32_t(2)); })}));
}
// bays 146699
Value w17544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103594 = c[0]; 
Value i_103595 = get(self, NM(81), SITE(154916));
return ({ double t244474 = (num(({ const Value t244472[] = {i_103595, add(get(i_103595, NM(103), SITE(154917)), x_103594)}; call(G.tar4_4450, undefined, t244472, uint32_t(2)); })) - 30.0); add(Value(t244474), ({ const Value t244473[] = {x_103594}; call(G.verge_2011, undefined, t244473, uint32_t(1)); })); });
}
// draw 148033
Value w17627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104155 = c[0]; 
Value g_104156 = get(gl_104155, NM(127), SITE(156278));
if (!truthy(get(self, NM(126), SITE(156279)))) {
return undefined;
}
(void)({ const Value t245954 = g_104156; ({ const Value t245955[] = {Value(false)}; invoke(t245954, NM(1827), SITE(156280), t245955, uint32_t(1)); }); });
(void)({ const Value t245956 = gl_104155; ({ const Value t245957[] = {TX(2575)}; invoke(t245956, NM(839), SITE(156281), t245957, uint32_t(1)); }); });
(void)({ const Value t245958 = g_104156; ({ const Value t245959[] = {element(get(get(get(get(gl_104155, NM(124), SITE(156282)), NM(211), SITE(156283)), NM(125), SITE(156284)), NM(81), SITE(156285)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245958, NM(1828), SITE(156286), t245959, uint32_t(4)); }); });
(void)({ const Value t245960 = gl_104155; ({ const Value t245961[] = {TX(2576), Value(1.0)}; invoke(t245960, NM(76), SITE(156287), t245961, uint32_t(2)); }); });
(void)({ const Value t245962 = gl_104155; ({ const Value t245963[] = {TX(2575), get(self, NM(60), SITE(156288)), get(self, NM(126), SITE(156289))}; invoke(t245962, NM(1015), SITE(156290), t245963, uint32_t(3)); }); });
(void)({ const Value t245964 = gl_104155; ({ const Value t245965[] = {TX(2576), Value(0.0)}; invoke(t245964, NM(76), SITE(156291), t245965, uint32_t(2)); }); });
(void)({ const Value t245966 = g_104156; ({ const Value t245967[] = {Value(true)}; invoke(t245966, NM(1827), SITE(156292), t245967, uint32_t(1)); }); });
return undefined;
}
// function 148960
Value w17697(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104417 = c.fn->held_()[0];   
return f4875(self, st6_104417);
}
// cut3 149693
double f17777(Value m4_105054, Value L5_105049, Value half6_105044) { 
double n3_105055 = 0.0;
for (Walk t248468(L5_105049); t248468.next();) { Value q2_105056 = t248468.now();
for (Walk t248469(listed({Value(((num(m4_105054) - num(half6_105044)) - 0.8)), add(add(m4_105054, half6_105044), Value(0.8))})); t248469.next();) { Value e_105057 = t248469.now();
if ((({ Value t248470 = element(q2_105056, 0.0); less(t248470, Value((num(e_105057) - 0.15)), 0); }) && ({ Value t248471 = element(q2_105056, 1.0); less(t248471, add(e_105057, Value(0.15)), 1); }))) {
(n3_105055 = (n3_105055 + 1.0));
}
}
}
return n3_105055;
}
// size 149720
Value w17781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105063 = c[0]; 
Value s2_105064 = get(self, NM(103), SITE(158443));
(void)(px3_105063 = Value(Jround(num(px3_105063))));
if (({ Value t248479 = get(s2_105064, NM(4), SITE(158444)); !equal(t248479, px3_105063); })) {
{
(void)({ const Value t248481 = ({ const Value t248480 = px3_105063; set(s2_105064, NM(140), t248480, SITE(158445)); t248480; }); set(s2_105064, NM(4), t248481, SITE(158446)); t248481; });
(void)({ const double t248482 = 1.0; set(s2_105064, NM(550), Value(t248482), SITE(158447)); t248482; });
(void)({ const bool t248483 = true; set(s2_105064, NM(2568), Value(t248483), SITE(158448)); t248483; });
}
}
return undefined;
}
// stand 151233
Value w17894(const Call& c) { Globals& G = *now_; (void)c;     Value o_105809 = c[0]; Value u_105810 = c[1]; 
return ({ const Value t250111[] = {o_105809, Value(G.STAND2_5032), Value((1.0 + (std::sin((num(u_105810) * 1.4)) * 0.5))), Value(2.0), TX(2299), TX(55)}; call(G.pose3_5048, undefined, t250111, uint32_t(6)); });
}
// plan 151444
Value w17926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105895 = c[0]; 
double d_105896 = ({ Value t250379 = ({ const Value t250378 = get(p_105895, NM(7), SITE(159967)); !t250378.none() ? t250378 : ({ Value t250377 = get(self, NM(7), SITE(159968)); add(t250377, get(p_105895, NM(1625), SITE(159969))); }); }); (num(t250379) - num(get(self, NM(7), SITE(159970)))); }); double f3_105897 = std::fabs(d_105896);
(void)({ const double t250380 = ((d_105896 < 0.0) ? (-1.0) : 1.0); set(p_105895, NM(370), Value(t250380), SITE(159971)); t250380; });
(void)({ const double t250381 = 0.26; set(p_105895, NM(124), Value(t250381), SITE(159972)); t250381; });
(void)({ const double t250382 = 0.0; set(p_105895, NM(1135), Value(t250382), SITE(159973)); t250382; });
(void)({ const double t250383 = f3_105897; set(p_105895, NM(85), Value(t250383), SITE(159974)); t250383; });
if (truthy(get(p_105895, NM(617), SITE(159975)))) {
{
(void)({ const double t250384 = 1.0; set(p_105895, NM(739), Value(t250384), SITE(159976)); t250384; });
return undefined;
}
}
double n3_105898 = Jmax(1.0, std::ceil(((f3_105897 / (G.LONG8_5035 / 2.0)) - 0.12)));
(void)({ const double t250385 = Jmax(0.02, ((f3_105897 / n3_105898) * 2.0)); set(p_105895, NM(207), Value(t250385), SITE(159977)); t250385; });
(void)({ const double t250387 = ({ Value t250386 = get(p_105895, NM(207), SITE(159978)); (num(t250386) / G.LONG8_5035); }); set(p_105895, NM(739), Value(t250387), SITE(159979)); t250387; });
(void)({ const double t250391 = ({ double t250390 = (1.3 * std::sqrt(num(({ const Value t250388[] = {get(p_105895, NM(739), SITE(159980)), Value(0.3), Value(1.05)}; call(G.clamp19_5013, undefined, t250388, uint32_t(3)); })))); (t250390 * num(({ const Value t250389 = get(p_105895, NM(1224), SITE(159981)); truthy(t250389) ? t250389 : Value(1.0); }))); }); set(p_105895, NM(296), Value(t250391), SITE(159982)); t250391; });
(void)({ const double t250392 = n3_105898; set(p_105895, NM(869), Value(t250392), SITE(159983)); t250392; });
return undefined;
}
// busy 152021
Value w17954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(160317)), SITE(160318)), Value(0.0), 1) || !!truthy(get(self, NM(2254), SITE(160319)))) || (!!truthy(get(self, NM(2194), SITE(160320))) && less(get(get(self, NM(2194), SITE(160321)), NM(174), SITE(160322)), Value(3.0), 0))));
}
// sparks 154183
Value w18090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107177 = c[0]; Value q2_107178 = c[1]; 
Value f3_107179 = get(self, NM(767), SITE(163402));
if (!truthy(({ Value t254268; t254268 = ({ const Value t254269 = f3_107179; if (t254269.none()) goto L254267; get(t254269, NM(1195), SITE(163403)); }); L254267: t254268; }))) {
return undefined;
}
Value l_107180 = get(A3_107177, NM(3620), SITE(163404)); Value e_107181 = get(A3_107177, NM(287), SITE(163405));
double n3_107182 = 0.0; double mx_107183 = 0.0; double my_107184 = 0.0; double mz_107185 = 0.0;
for (Walk t254270((truthy(({ const Value t254271 = get(self, NM(147), SITE(163410)); !truthy(t254271) ? t254271 : Value(!truthy(get(self, NM(484), SITE(163411)))); })) ? listed({get(f3_107179, NM(1195), SITE(163406)), get(get(self, NM(147), SITE(163407)), NM(1195), SITE(163408))}) : listed({get(f3_107179, NM(1195), SITE(163409))}))); t254270.next();) { Value K2_107186 = t254270.now();
{ double i_107187 = 0.0;
for (; ({ double t254273 = i_107187; less(Value(t254273), lengthOf(K2_107186, SITE(163412)), 0); }); (void)(i_107187 = (i_107187 + 6.0))) {
{
if (!less(element(K2_107186, (i_107187 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107188 = ({ Value t254274 = element(K2_107186, (i_107187 + 4.0)); (num(t254274) / num(element(K2_107186, (i_107187 + 5.0)))); }); double s2_107189 = (i_107187 / 6.0); double age2_107190 = ({ Value t254275 = element(K2_107186, (i_107187 + 5.0)); (num(t254275) - num(element(K2_107186, (i_107187 + 4.0)))); }); double sv_107191 = ((num(({ const Value t254276[] = {Value((s2_107189 + 3.0))}; call(G.rand_5092, undefined, t254276, uint32_t(1)); })) - 0.5) * 5.0); Value z_107192 = ({ double t254281 = ((equal(get(self, NM(83), SITE(163422)), TX(2787)) ? (({ double t254278 = (num(({ const Value t254277[] = {Value(s2_107189)}; call(G.rand_5092, undefined, t254277, uint32_t(1)); })) - 0.5); (t254278 * num(get(get(self, NM(186), SITE(163413)), NM(4), SITE(163414)))); }) * 0.8) : (equal(get(self, NM(83), SITE(163421)), TX(11930)) ? (num(get(get(self, NM(186), SITE(163415)), NM(4), SITE(163416))) * 0.42) : (truthy(get(self, NM(1439), SITE(163420))) ? ({ Value t254279 = element(get(self, NM(1439), SITE(163417)), 1.0); (num(t254279) - num(get(get(self, NM(124), SITE(163418)), NM(271), SITE(163419)))); }) : ((num(({ const Value t254280[] = {Value(s2_107189)}; call(G.rand_5092, undefined, t254280, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107191 * age2_107190) * 0.6)); add(Value(t254281), get(get(self, NM(124), SITE(163423)), NM(271), SITE(163424))); }); Value p_107193 = ({ const Value t254282 = self; ({ const Value t254283[] = {A3_107177, q2_107178, element(K2_107186, i_107187), z_107192, Value(Jmax(0.02, num(element(K2_107186, (i_107187 + 1.0)))))}; invoke(t254282, NM(81), SITE(163425), t254283, uint32_t(5)); }); }); Value at19_107194 = get(({ const Value t254284 = get(A3_107177, NM(1556), SITE(163426)); ({ const Value t254285[] = {({ Value t254286 = get(q2_107178, NM(81), SITE(163427)); add(t254286, element(K2_107186, i_107187)); }), Value(object())}; invoke(t254284, NM(81), SITE(163428), t254285, uint32_t(2)); }); }), NM(60), SITE(163429)); double x_107195 = ({ Value t254287 = element(p_107193, 0.0); (num(t254287) - num(element(e_107181, 0.0))); }); double y_107196 = ({ Value t254288 = element(p_107193, 1.0); (num(t254288) - num(element(e_107181, 1.0))); }); double w_107197 = ({ Value t254289 = element(p_107193, 2.0); (num(t254289) - num(element(e_107181, 2.0))); }); double deep4_107198 = ({ double t254290 = (x_107195 * num(element(get(A3_107177, NM(1822), SITE(163430)), 0.0))); (t254290 + (w_107197 * num(element(get(A3_107177, NM(1822), SITE(163431)), 2.0)))); });
(void)(n3_107182 = (n3_107182 + h4_107188));
(void)(mx_107183 = ({ double t254291 = mx_107183; (t254291 + (num(element(p_107193, 0.0)) * h4_107188)); }));
(void)(my_107184 = ({ double t254292 = my_107184; (t254292 + (num(z_107192) * h4_107188)); }));
(void)(mz_107185 = ({ double t254293 = mz_107185; (t254293 + (num(element(p_107193, 2.0)) * h4_107188)); }));
if (((deep4_107198 < 0.45) || ({ Value t254294 = add(get(A3_107177, NM(3624), SITE(163432)), Value(54.0)); less(t254294, lengthOf(l_107180, SITE(163433)), 1); }))) {
continue;
}
double len3_107199 = (0.014 + (0.01 * num(({ const Value t254295[] = {Value((s2_107189 + 9.0))}; call(G.rand_5092, undefined, t254295, uint32_t(1)); })))); double v_107200 = ({ Value t254298 = element(K2_107186, (i_107187 + 2.0)); (num(t254298) - (num(({ const Value t254297 = ({ const Value t254296 = get(f3_107179, NM(296), SITE(163434)); truthy(t254296) ? t254296 : get(self, NM(1110), SITE(163435)); }); truthy(t254297) ? t254297 : Value(0.0); })) * 0.7)); }); Value d_107201 = listed({Value(((-((std::sin(num(at19_107194)) * v_107200) + (std::cos(num(at19_107194)) * sv_107191))) * len3_107199)), Value(((-num(element(K2_107186, (i_107187 + 3.0)))) * len3_107199)), Value((((std::cos(num(at19_107194)) * v_107200) - (std::sin(num(at19_107194)) * sv_107191)) * len3_107199))}); Value c2_107202 = ((h4_107188 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107188 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107188 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107203 = listed({Value((x_107195 + (num(element(d_107201, 0.0)) / 2.0))), Value((y_107196 + (num(element(d_107201, 1.0)) / 2.0))), Value((w_107197 + (num(element(d_107201, 2.0)) / 2.0)))});
Value X_107204 = listed({Value(({ double t254301 = ({ Value t254299 = element(d_107201, 1.0); (num(t254299) * num(element(m3_107203, 2.0))); }); (t254301 - ({ Value t254300 = element(d_107201, 2.0); (num(t254300) * num(element(m3_107203, 1.0))); })); })), Value(({ double t254304 = ({ Value t254302 = element(d_107201, 2.0); (num(t254302) * num(element(m3_107203, 0.0))); }); (t254304 - ({ Value t254303 = element(d_107201, 0.0); (num(t254303) * num(element(m3_107203, 2.0))); })); })), Value(({ double t254307 = ({ Value t254305 = element(d_107201, 0.0); (num(t254305) * num(element(m3_107203, 1.0))); }); (t254307 - ({ Value t254306 = element(d_107201, 1.0); (num(t254306) * num(element(m3_107203, 0.0))); })); }))});
double r4_107205 = ((0.007 + (deep4_107198 * 0.0016)) / Jmax(0.000001, num(({ const Value t254308 = global(NM(14), SITE(163436)); ({ Arr* t254309 = array(1); spread(t254309, X_107204); const Value t254309r = invoke(t254308, NM(1881), SITE(163437), t254309->a, uint32_t(t254309->n)); keep(t254309); t254309r; }); }))));
(void)(X_107204 = ({ const Value t254310 = X_107204; ({ const Value t254311[] = {Value(function(w18091, "", 1, {Value(r4_107205)}, 2))}; invoke(t254310, NM(16), SITE(163438), t254311, uint32_t(1)); }); }));
Value j_107206 = get(A3_107177, NM(3624), SITE(163439));
for (Walk t254312(G.CORN3_5095); t254312.next();) { const Value t254313 = listOf(t254312.now()); Value u_107208 = element(t254313, 0.0); Value t_107209 = element(t254313, 1.0);
{
double b_107210 = (less(t_107209, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254317 = ({ const double t254315 = num(j_107206); j_107206 = Value((t254315 + 1.0)); t254315; }); ({ const double t254316 = ({ double t254314 = (x_107195 + ((num(element(X_107204, 0.0)) * num(u_107208)) * 2.4)); (t254314 + (num(element(d_107201, 0.0)) * b_107210)); }); put(l_107180, Value(t254317), Value(t254316)); t254316; }); });
(void)({ double t254321 = ({ const double t254319 = num(j_107206); j_107206 = Value((t254319 + 1.0)); t254319; }); ({ const double t254320 = ({ double t254318 = (y_107196 + ((num(element(X_107204, 1.0)) * num(u_107208)) * 2.4)); (t254318 + (num(element(d_107201, 1.0)) * b_107210)); }); put(l_107180, Value(t254321), Value(t254320)); t254320; }); });
(void)({ double t254325 = ({ const double t254323 = num(j_107206); j_107206 = Value((t254323 + 1.0)); t254323; }); ({ const double t254324 = ({ double t254322 = (w_107197 + ((num(element(X_107204, 2.0)) * num(u_107208)) * 2.4)); (t254322 + (num(element(d_107201, 2.0)) * b_107210)); }); put(l_107180, Value(t254325), Value(t254324)); t254324; }); });
(void)({ const Value t254327 = u_107208; put(l_107180, Value(({ const double t254326 = num(j_107206); j_107206 = Value((t254326 + 1.0)); t254326; })), t254327); t254327; });
(void)({ const double t254329 = 0.0; put(l_107180, Value(({ const double t254328 = num(j_107206); j_107206 = Value((t254328 + 1.0)); t254328; })), Value(t254329)); t254329; });
(void)({ double t254332 = ({ const double t254330 = num(j_107206); j_107206 = Value((t254330 + 1.0)); t254330; }); ({ const Value t254331 = element(c2_107202, 0.0); put(l_107180, Value(t254332), t254331); t254331; }); });
(void)({ double t254335 = ({ const double t254333 = num(j_107206); j_107206 = Value((t254333 + 1.0)); t254333; }); ({ const Value t254334 = element(c2_107202, 1.0); put(l_107180, Value(t254335), t254334); t254334; }); });
(void)({ double t254338 = ({ const double t254336 = num(j_107206); j_107206 = Value((t254336 + 1.0)); t254336; }); ({ const Value t254337 = element(c2_107202, 2.0); put(l_107180, Value(t254338), t254337); t254337; }); });
(void)({ const double t254340 = (truthy(b_107210) ? 0.0 : 1.0); put(l_107180, Value(({ const double t254339 = num(j_107206); j_107206 = Value((t254339 + 1.0)); t254339; })), Value(t254340)); t254340; });
}
}
(void)({ const Value t254341 = j_107206; set(A3_107177, NM(3624), t254341, SITE(163440)); t254341; });
}
} }
}
if ((n3_107182 > 0.5)) {
(void)({ const Value t254342 = A3_107177; ({ const Value t254343[] = {listed({Value(({ double t254344 = mx_107183; (t254344 / n3_107182); })), add(get(({ const Value t254345 = get(A3_107177, NM(1556), SITE(163441)); ({ const Value t254346[] = {get(q2_107178, NM(81), SITE(163442)), Value(object())}; invoke(t254345, NM(81), SITE(163443), t254346, uint32_t(2)); }); }), NM(8), SITE(163444)), Value(0.05)), Value(({ double t254347 = mz_107185; (t254347 / n3_107182); }))}), Value(Jmin(3.2, (0.6 + (n3_107182 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107182 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t254342, NM(1044), SITE(163445), t254343, uint32_t(5)); }); });
}
(void)({ my_107184; undefined; });
if (less(get(self, NM(1318), SITE(163446)), Value(0.03), 1)) {
{
Value p_107211 = ({ const Value t254348 = self; ({ const Value t254349[] = {A3_107177, q2_107178, ({ const Value t254350 = self; invoke(t254350, NM(2000), SITE(163447), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163448)), NM(271), SITE(163449)), Value(0.05)}; invoke(t254348, NM(81), SITE(163450), t254349, uint32_t(5)); }); });
(void)({ const Value t254351 = A3_107177; ({ const Value t254352[] = {p_107211, Value((2.4 + (3.0 * num(get(self, NM(1318), SITE(163451)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t254353[] = {Value((num(get(self, NM(1318), SITE(163452))) * 3.0))}; call(G.clamp20_5086, undefined, t254353, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t254351, NM(1044), SITE(163453), t254352, uint32_t(5)); }); });
(void)({ const Value t254354 = A3_107177; ({ const Value t254355[] = {listed({element(p_107211, 0.0), add(element(p_107211, 1.0), Value(1.0)), element(p_107211, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1318), SITE(163454)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t254361 = (0.34 * num(({ const Value t254356[] = {Value((num(get(self, NM(1318), SITE(163455))) * 3.0))}; call(G.clamp20_5086, undefined, t254356, uint32_t(1)); }))); (t254361 * (0.25 + (0.75 * num(({ const Value t254357[] = {Value(((({ double t254360 = ({ Value t254358 = element(p_107211, 0.0); (num(t254358) - num(element(e_107181, 0.0))); }); Jhypot(t254360, ({ Value t254359 = element(p_107211, 2.0); (num(t254359) - num(element(e_107181, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_5086, undefined, t254357, uint32_t(1)); }))))); }))}; invoke(t254354, NM(1044), SITE(163456), t254355, uint32_t(4)); }); });
}
}
return undefined;
}
// function 154306
Value w18100(const Call& c) { Globals& G = *now_; (void)c;     Value v_107304 = c[0]; 
return ({ const Value t254540[] = {add(v_107304, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_5086, undefined, t254540, uint32_t(3)); });
}
// pour 154620
Value w18135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107398 = c[0]; 
Value A3_107399 = get(self, NM(1502), SITE(163831)); Value K2_107400 = get(A3_107399, NM(1195), SITE(163832)); Value L5_107401 = ({ Value t254750; t254750 = ({ const Value t254751 = K2_107400; if (t254751.none()) goto L254749; get(t254751, NM(207), SITE(163833)); }); L254749: t254750; });
double k_107402 = 0.0;
if (truthy(({ const bool t254755 = less(({ Value t254753; t254753 = ({ const Value t254754 = L5_107401; if (t254754.none()) goto L254752; get(t254754, NM(65), SITE(163834)); }); L254752: t254753; }), Value(0.25), 1); !t254755 ? Value(t254755) : get(A3_107399, NM(1822), SITE(163835)); }))) {
{
Value f3_107403 = get(A3_107399, NM(1822), SITE(163836)); Value n3_107404 = ({ const Value t254756[] = {Value(((num(get(L5_107401, NM(65), SITE(163837))) - 0.25) / 0.4))}; call(G.clamp21_5101, undefined, t254756, uint32_t(1)); });
for (Walk t254757(({ const Value t254758 = get(A3_107399, NM(726), SITE(163838)); truthy(t254758) ? t254758 : Value(array()); })); t254757.next();) { Value l_107405 = t254757.now();
{
double d_107406 = ({ double t254761 = ({ Value t254759 = element(l_107405, 0.0); (num(t254759) * num(element(f3_107403, 0.0))); }); (t254761 + ({ Value t254760 = element(l_107405, 2.0); (num(t254760) * num(element(f3_107403, 2.0))); })); }); double e_107407 = ({ Value t254762 = element(l_107405, 0.0); Jhypot(num(t254762), num(element(l_107405, 2.0))); }); double h4_107408 = Jmax(1.0, num(element(l_107405, 1.0)));
if (((d_107406 < (-6.0)) || (e_107407 > 60.0))) {
continue;
}
Value in__107409 = ({ const Value t254763[] = {Value((((d_107406 / h4_107408) - 1.5) / 1.2))}; call(G.clamp21_5101, undefined, t254763, uint32_t(1)); }); double side8_107410 = (num(({ const Value t254764[] = {Value((1.0 - (std::fabs(d_107406) / 7.0)))}; call(G.clamp21_5101, undefined, t254764, uint32_t(1)); })) * 0.35);
(void)(k_107402 = ({ double t254765 = k_107402; (t254765 + (((num(element(l_107405, 3.0)) * Jmax(num(in__107409), side8_107410)) * 120.0) / (((e_107407 * e_107407) + (h4_107408 * h4_107408)) + 60.0))); }));
}
}
if (!truthy(get(K2_107400, NM(503), SITE(163839)))) {
{
for (Walk t254766(get(get(A3_107399, NM(1186), SITE(163840)), NM(117), SITE(163841))); t254766.next();) { Value q2_107411 = t254766.now();
if (((((equal(get(q2_107411, NM(126), SITE(163842)), Value(0.0)) && less(({ Value t254768; t254768 = ({ const Value t254769 = get(q2_107411, NM(171), SITE(163843)); if (t254769.none()) goto L254767; get(t254769, NM(370), SITE(163844)); }); L254767: t254768; }), Value(0.0), 0)) && less(get(q2_107411, NM(563), SITE(163845)), Value(0.1), 1)) && less(get(q2_107411, NM(550), SITE(163846)), Value(1.0), 1)) && less(get(q2_107411, NM(550), SITE(163847)), Value(70.0), 0))) {
(void)(k_107402 = ({ double t254773 = k_107402; (t254773 + ({ double t254772 = ({ double t254770 = (0.5 * num(get(q2_107411, NM(563), SITE(163848)))); (t254770 * (1.0 - (num(get(q2_107411, NM(550), SITE(163849))) / 70.0))); }); (t254772 * num(({ const Value t254771[] = {Value((num(get(q2_107411, NM(550), SITE(163850))) / 6.0))}; call(G.clamp21_5101, undefined, t254771, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107402 = (num(n3_107404) * Jmin(1.0, k_107402)));
}
}
return ({ const Value t254779 = ({ Value t254778 = ({ const Value t254774 = get(self, NM(2305), SITE(163851)); truthy(t254774) ? t254774 : Value(0.0); }); add(t254778, Value(({ double t254777 = ({ double t254776 = k_107402; (t254776 - num(({ const Value t254775 = get(self, NM(2305), SITE(163852)); truthy(t254775) ? t254775 : Value(0.0); }))); }); (t254777 * Jmin(1.0, (num(dt_107398) * 14.0))); }))); }); set(self, NM(2305), t254779, SITE(163853)); t254779; });
}
// function 154703
Value w18143(const Call& c) { (void)c;   const Value h4_107452 = c.fn->held_()[0];  Value n3_107454 = c[0]; 
return ({ const Value t255065[] = {({ const Value t255066 = h4_107452; ({ const Value t255067[] = {n3_107454, add(n3_107454, Value(2.0))}; invoke(t255066, NM(74), SITE(164177), t255067, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(164176)), undefined, t255065, uint32_t(2)); });
}
// function 155561
Value w18205(const Call& c) { (void)c;     Value c2_107828 = c[0]; 
return Value(equal(get(get(c2_107828, NM(1266), SITE(165517)), NM(3859), SITE(165518)), Value(8.0)));
}
// pre 155601
Value w18217(const Call& c) { (void)c;     Value id_107843 = c[0]; 
return (truthy(id_107843) ? glue({TX(14122), id_107843, TX(2883)}) : TX(14123));
}
// h 155754
Value w18242(const Call& c) { (void)c;     Value s2_107878 = c[0]; 
return ({ const Value t256538 = Value(toStr(s2_107878)); ({ const Value t256539[] = {regex(TX(14131), "g"), Value(function(w18243, "", 1, {}, 2))}; invoke(t256538, NM(1654), SITE(165648), t256539, uint32_t(2)); }); });
}
// clamp23 156340
Value w18318(const Call& c) { (void)c;     Value x_108085 = c[0]; Value t257160 = c[1]; if (t257160.undef()) t257160 = Value(0.0); Value a2_108086 = t257160; Value t257161 = c[2]; if (t257161.undef()) t257161 = Value(1.0); Value b_108087 = t257161; 
return (less(x_108085, a2_108086, 0) ? a2_108086 : (less(x_108085, b_108087, 1) ? b_108087 : x_108085));
}
// stop 157120
Value w18368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108307 = c[0]; Value h4_108308 = c[1]; Value hard_108309 = c[2]; Value t257924 = c[3]; if (t257924.undef()) t257924 = Value(0.0); Value push_108310 = t257924; Value t257925 = c[4]; if (t257925.undef()) t257925 = Value(8.0); Value A3_108311 = t257925; 
if (!truthy(wall6_108307)) {
return undefined;
}
double s2_108312 = (({ Value t257927 = get(self, NM(8), SITE(166982)); less(t257927, element(wall6_108307, 0.0), 0); }) ? (-1.0) : (({ Value t257926 = get(self, NM(8), SITE(166981)); less(t257926, element(wall6_108307, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108312)) {
return undefined;
}
(void)({ const Value t257928 = ((s2_108312 < 0.0) ? element(wall6_108307, 0.0) : element(wall6_108307, 1.0)); set(self, NM(8), t257928, SITE(166983)); t257928; });
double u_108313 = (num(get(self, NM(850), SITE(166984))) * s2_108312);
if (truthy(({ const Value t257929 = hard_108309; !truthy(t257929) ? t257929 : Value(!truthy(element(hard_108309, ((s2_108312 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2062), SITE(166985)))) {
{
(void)({ const double t257930 = Jmax(u_108313, 0.0); set(self, NM(452), Value(t257930), SITE(166986)); t257930; });
(void)({ const Value t257931 = self; ({ const Value t257932[] = {Value(u_108313), A3_108311}; invoke(t257931, NM(3915), SITE(166987), t257932, uint32_t(2)); }); });
if ((u_108313 > 1.0)) {
(void)({ const Value t257933 = self; const Value t257935 = get(t257933, NM(2994), SITE(166988)); const double t257936 = (num(t257935) - Jmin(5.0, (0.6 * (u_108313 - 1.0)))); set(t257933, NM(2994), Value(t257936), SITE(166989)); t257936; });
}
}
}
(void)({ const double t257937 = s2_108312; set(self, NM(2062), Value(t257937), SITE(166990)); t257937; });
(void)({ const double t257938 = (truthy(get(self, NM(761), SITE(166991))) ? 0.0 : ((-s2_108312) * 0.9)); set(self, NM(850), Value(t257938), SITE(166992)); t257938; });
return undefined;
}
}
(void)({ const Value t257939 = self; ({ const Value t257940[] = {Value(u_108313), A3_108311}; invoke(t257939, NM(3915), SITE(166993), t257940, uint32_t(2)); }); });
{
double p_108314 = Jmax(0.0, (num(push_108310) * s2_108312));
(void)({ const double t257941 = Jmax(num(get(self, NM(2340), SITE(166994))), p_108314); set(self, NM(2340), Value(t257941), SITE(166995)); t257941; });
(void)({ const Value t257942 = self; const Value t257944 = get(t257942, NM(1538), SITE(166996)); const Value t257945 = add(t257944, Value((0.5 * p_108314))); set(t257942, NM(1538), t257945, SITE(166997)); t257945; });
}
if ((u_108313 > 0.0)) {
{
if (((u_108313 > 0.25) && !less(({ Value t257947; t257947 = ({ const Value t257948 = get(self, NM(1070), SITE(166998)); if (t257948.none()) goto L257946; get(t257948, NM(296), SITE(166999)); }); L257946: t257947; }), Value(u_108313), 1))) {
(void)({ const Value t257949 = made(SHAPE(2536), {Value((-s2_108312)), Value(u_108313)}); set(self, NM(1070), t257949, SITE(167000)); t257949; });
}
(void)({ const Value t257950 = self; const Value t257952 = get(t257950, NM(1538), SITE(167001)); const Value t257953 = add(t257952, Value(((0.5 * u_108313) / num(h4_108308)))); set(t257950, NM(1538), t257953, SITE(167002)); t257953; });
(void)({ const double t257954 = ((-s2_108312) * ((u_108313 > 0.6) ? (0.22 * u_108313) : 0.0)); set(self, NM(850), Value(t257954), SITE(167003)); t257954; });
}
}
return undefined;
}
// function 157160
Value w18372(const Call& c) { (void)c;   const Value i_108319 = c.fn->held_()[0];  Value c2_108320 = c[0]; 
return Value(equal(get(c2_108320, NM(495), SITE(167006)), i_108319));
}
// constructor 157393
Value w18393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108387 = c[0]; Value track3_108388 = c[1]; Value level2_108389 = c[2]; Value r4_108390 = c[3]; 
Value q2_108391 = ({ const Value t258109 = f5439(get(p_108387, NM(495), SITE(167135))); set(self, NM(806), t258109, SITE(167136)); t258109; }); Value S44_108392 = ({ const Value t258111 = ({ const Value t258110[] = {level2_108389, get(track3_108388, NM(85), SITE(167137)), get(p_108387, NM(495), SITE(167138))}; call(G.skillOf_5255, undefined, t258110, uint32_t(3)); }); set(self, NM(846), t258111, SITE(167139)); t258111; }); Value D11_108393 = ({ const Value t258112 = get(p_108387, NM(425), SITE(167140)); set(self, NM(425), t258112, SITE(167141)); t258112; });
(void)({ const Value t258113 = track3_108388; set(self, NM(1556), t258113, SITE(167142)); t258113; });
(void)({ const Value t258114 = get(p_108387, NM(495), SITE(167143)); set(self, NM(495), t258114, SITE(167144)); t258114; });
(void)({ const Value t258115 = get(D11_108393, NM(91), SITE(167145)); set(self, NM(91), t258115, SITE(167146)); t258115; });
(void)({ const Value t258116 = get(q2_108391, NM(91), SITE(167147)); set(self, NM(1137), t258116, SITE(167148)); t258116; });
(void)({ const Value t258118 = ({ const Value t258117 = get(p_108387, NM(2010), SITE(167149)); truthy(t258117) ? t258117 : get(q2_108391, NM(2010), SITE(167150)); }); set(self, NM(2010), t258118, SITE(167151)); t258118; });
(void)({ const Value t258120 = ({ const Value t258119 = get(p_108387, NM(449), SITE(167152)); truthy(t258119) ? t258119 : Value(1.0); }); set(self, NM(449), t258120, SITE(167153)); t258120; });
(void)({ const Value t258121 = get(q2_108391, NM(85), SITE(167154)); set(self, NM(85), t258121, SITE(167155)); t258121; });
(void)({ const Value t258122 = get(q2_108391, NM(62), SITE(167156)); set(self, NM(4), t258122, SITE(167157)); t258122; });
(void)({ const Value t258123 = r4_108390; set(self, NM(61), t258123, SITE(167158)); t258123; });
(void)({ const Value t258125 = ({ const Value t258124[] = {get(p_108387, NM(495), SITE(167159)), get(self, NM(2010), SITE(167160))}; construct(G.Motor_5249, t258124, uint32_t(2)); }); set(self, NM(302), t258125, SITE(167161)); t258125; });
(void)({ const Value t258129 = ({ const Value t258126[] = {({ Value t258128 = ({ Value t258127 = get(S44_108392, NM(183), SITE(167162)); add(t258127, Value((0.02 * (num(get(D11_108393, NM(2975), SITE(167163))) - 0.5)))); }); add(t258128, Value((0.008 * (num(call(r4_108390, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t258126, uint32_t(3)); }); set(self, NM(183), t258129, SITE(167164)); t258129; });
(void)({ const Value t258132 = ({ const Value t258130[] = {({ Value t258131 = get(S44_108392, NM(392), SITE(167165)); add(t258131, Value((0.05 * (num(get(D11_108393, NM(2975), SITE(167166))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t258130, uint32_t(3)); }); set(self, NM(1150), t258132, SITE(167167)); t258132; });
(void)({ const Value t258136 = ({ Value t258133 = get(self, NM(183), SITE(167168)); Value t258134 = get(self, NM(1150), SITE(167169)); Value t258135 = get(self, NM(2010), SITE(167170)); f5440(q2_108391, track3_108388, t258133, t258134, t258135, get(track3_108388, NM(2019), SITE(167171)), undefined); }); set(self, NM(142), t258136, SITE(167172)); t258136; });
(void)({ const double t258139 = ({ Value t258138 = get(self, NM(183), SITE(167173)); (num(t258138) * num(({ const Value t258137[] = {q2_108391, Value(0.0), get(track3_108388, NM(2019), SITE(167174)), get(self, NM(2010), SITE(167175))}; call(G.sideOf2_5247, undefined, t258137, uint32_t(4)); }))); }); set(self, NM(260), Value(t258139), SITE(167176)); t258139; });
(void)({ const Value t258140 = global(NM(50), SITE(167177)); ({ const Value t258141[] = {self, made(SHAPE(2537), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t258142[] = {get(p_108387, NM(495), SITE(167178))}; call(G.softOf_5263, undefined, t258142, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_108390, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_108390, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t258144 = ({ double t258143 = (0.5 * num(get(S44_108392, NM(3033), SITE(167179)))); (t258143 * (1.25 - (0.5 * num(get(D11_108393, NM(1139), SITE(167180)))))); }); (t258144 + (0.07 * (num(call(r4_108390, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_108392, NM(3922), SITE(167181)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t258140, NM(55), SITE(167182), t258141, uint32_t(2)); }); });
(void)({ const Value t258145 = get(self, NM(302), SITE(167183)); ({ const Value t258146[] = {({ const Value t258147[] = {Value(({ double t258148 = (0.45 + (0.1 * num(level2_108389))); (t258148 + (0.3 * (num(get(D11_108393, NM(1139), SITE(167184))) - 0.5))); }))}; call(G.clamp4_264, undefined, t258147, uint32_t(1)); })}; invoke(t258145, NM(3923), SITE(167185), t258146, uint32_t(1)); }); });
return self;
}
// function 157900
Value w18433(const Call& c) { (void)c;   const Value w_108675 = c.fn->held_()[0];  Value q2_108683 = c[0]; 
return Value(({ Value t258792 = get(q2_108683, NM(80), SITE(167836)); equal(t258792, get(w_108675, NM(1830), SITE(167837))); }));
}
// hear 157952
Value w18437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108697 = get(get(self, NM(549), SITE(167908)), NM(1392), SITE(167909));
if (!truthy(n3_108697)) {
return undefined;
}
{ Value a2_108698 = ({ const Value t258868 = n3_108697; invoke(t258868, NM(2182), SITE(167911), nullptr, uint32_t(0)); }); double k_108699 = 0.0;
for (; truthy(({ const Value t258869 = a2_108698; !truthy(t258869) ? t258869 : Value((k_108699 < 300.0)); })); (void)(a2_108698 = (((k_108699 = (k_108699 + 1.0)) < 300.0) ? ({ const Value t258866 = n3_108697; invoke(t258866, NM(2182), SITE(167910), nullptr, uint32_t(0)); }) : null))) {
{
Value slot_108700 = element(a2_108698, 0.0); Value l_108701 = ({ const Value t258870 = a2_108698; ({ const Value t258871[] = {Value(1.0)}; invoke(t258870, NM(74), SITE(167912), t258871, uint32_t(1)); }); });
if ((less(slot_108700, Value(0.0), 3) || ({ Value t258872 = element(l_108701, 0.0); less(t258872, get(G.SAY4_5201, NM(3939), SITE(167913)), 1); }))) {
{
(void)({ Value t258874; t258874 = ({ const Value t258875 = get(self, NM(2596), SITE(167914)); if (t258875.none()) goto L258873; ({ const Value t258876[] = {slot_108700, l_108701}; invoke(t258875, NM(2182), SITE(167915), t258876, uint32_t(2)); }); }); L258873: t258874; });
continue;
}
}
if (({ Value t258877 = element(l_108701, 0.0); equal(t258877, get(G.SAY4_5201, NM(3935), SITE(167916))); })) {
{
(void)({ const bool t258878 = equal(element(l_108701, 2.0), Value(1.0)); set(self, NM(1892), Value(t258878), SITE(167917)); t258878; });
(void)({ const Value t258879 = get(self, NM(60), SITE(167918)); invoke(t258879, NM(3936), SITE(167919), nullptr, uint32_t(0)); });
(void)({ const Value t258880 = self; invoke(t258880, NM(1820), SITE(167920), nullptr, uint32_t(0)); });
Value H7_108702 = ({ const Value t258881 = get(self, NM(60), SITE(167921)); invoke(t258881, NM(2528), SITE(167922), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258886 = ({ const Value t258884 = ({ const Value t258882 = get(self, NM(1892), SITE(167923)); !truthy(t258882) ? t258882 : Value(!truthy(get(self, NM(1891), SITE(167924)))); }); !truthy(t258884) ? t258884 : Value(!equal(({ const Value t258883 = get(self, NM(60), SITE(167925)); invoke(t258883, NM(1264), SITE(167926), nullptr, uint32_t(0)); }), TX(3025))); }); !truthy(t258886) ? t258886 : ({ const bool t258885 = !truthy(H7_108702); t258885 ? Value(t258885) : get(H7_108702, NM(610), SITE(167927)); }); }))) {
(void)({ const Value t258887 = get(self, NM(60), SITE(167928)); ({ const Value t258888[] = {(truthy(H7_108702) ? glue({get(get(self, NM(549), SITE(167929)), NM(424), SITE(167930)), TX(14283)}) : glue({get(get(self, NM(549), SITE(167931)), NM(424), SITE(167932)), TX(14284)})), TX(2), Value(4000.0)}; invoke(t258887, NM(1173), SITE(167933), t258888, uint32_t(3)); }); });
}
if (truthy(get(n3_108697, NM(3933), SITE(167934)))) {
(void)({ const Value t258889 = self; ({ const Value t258890[] = {n3_108697}; invoke(t258889, NM(99), SITE(167935), t258890, uint32_t(1)); }); });
}
}
} else {
if ((!truthy(get(n3_108697, NM(3933), SITE(167936))) && (({ Value t258891 = element(l_108701, 0.0); equal(t258891, get(G.SAY4_5201, NM(3938), SITE(167937))); }) || ({ Value t258892 = element(l_108701, 0.0); equal(t258892, get(G.SAY4_5201, NM(3939), SITE(167938))); })))) {
(void)({ const Value t258893 = self; ({ const Value t258894[] = {n3_108697, l_108701}; invoke(t258893, NM(304), SITE(167939), t258894, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// quiet 159166
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109076 = c[0]; Value s2_109077 = c[1]; Value t260490 = c[2]; if (t260490.undef()) t260490 = Value(0.0); Value older_109078 = t260490; 
for (Walk t260491(({ Arr* t260492 = array(1); spread(t260492, get(self, NM(1474), SITE(169664))); Value{t260492}; })); t260491.next();) { Value v_109079 = t260491.now();
if (((less(get(v_109079, NM(4007), SITE(169665)), below5_109076, 2) && less(Value(({ Value t260493 = get(self, NM(174), SITE(169666)); (num(t260493) - num(get(v_109079, NM(123), SITE(169667)))); })), older_109078, 3)) && (!equal(get(v_109079, NM(2327), SITE(169668)), TX(14407)) || less(below5_109076, Value(2.0), 1)))) {
(void)({ const Value t260494 = self; ({ const Value t260495[] = {v_109079, s2_109077}; invoke(t260494, NM(1122), SITE(169669), t260495, uint32_t(2)); }); });
}
}
(void)({ const Value t260498 = ({ const Value t260496 = get(self, NM(142), SITE(169670)); ({ const Value t260497[] = {Value(function(w18561, "", 1, {below5_109076}, 2))}; invoke(t260496, NM(70), SITE(169671), t260497, uint32_t(1)); }); }); set(self, NM(142), t260498, SITE(169672)); t260498; });
return undefined;
}
// up3 159463
Value w18595(const Call& c) { Globals& G = *now_; (void)c;     Value x_109189 = c[0]; Value a2_109190 = c[1]; Value b_109191 = c[2]; 
Value t_109192 = ({ const Value t260929[] = {Value(({ double t260930 = (num(x_109189) - num(a2_109190)); (t260930 / (num(b_109191) - num(a2_109190))); }))}; call(G.lim3_5319, undefined, t260929, uint32_t(1)); });
return Value(({ double t260931 = (num(t_109192) * num(t_109192)); (t260931 * (3.0 - (2.0 * num(t_109192)))); }));
}
// drone 160427
Value w19035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109838 = c[0]; Value k_109839 = c[1]; Value x_109840 = c[2]; Value z_109841 = c[3]; Value L5_109842 = c[4]; Value t264395 = c[5]; if (t264395.undef()) t264395 = Value(1.0); Value on14_109843 = t264395; Value t264396 = c[6]; if (t264396.undef()) t264396 = Value(object()); Value more8_109844 = t264396; 
Value T6_109845 = (equal(k_109839, TX(4090)) ? listed({TX(4090)}) : ({ const Value t264397 = self; ({ const Value t264398[] = {k_109839}; invoke(t264397, NM(4086), SITE(172256), t264398, uint32_t(1)); }); }));
if ((less(on14_109843, Value(0.02), 2) || !truthy(lengthOf(T6_109845, SITE(172257))))) {
return ({ ({ const Value t264399 = get(self, NM(4064), SITE(172258)); ({ const Value t264400[] = {id_109838}; invoke(t264399, NM(115), SITE(172259), t264400, uint32_t(1)); }); }); undefined; });
}
double spl_109846 = ({ Value t264405 = ({ const Value t264401 = get(more8_109844, NM(13), SITE(172260)); !t264401.none() ? t264401 : Value(99.0); }); Jmin(num(t264405), num(add(({ const Value t264402 = self; ({ const Value t264403[] = {L5_109842, x_109840, z_109841, ({ const Value t264404 = get(more8_109844, NM(140), SITE(172261)); truthy(t264404) ? t264404 : Value(6.0); })}; invoke(t264402, NM(4085), SITE(172262), t264403, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_109843))))))); });
if ((spl_109846 < 17.0)) {
return ({ ({ const Value t264406 = get(self, NM(4064), SITE(172263)); ({ const Value t264407[] = {id_109838}; invoke(t264406, NM(115), SITE(172264), t264407, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t264408 = get(self, NM(446), SITE(172265)); ({ const Value t264409[] = {id_109838}; invoke(t264408, NM(307), SITE(172266), t264409, uint32_t(1)); }); });
Value d_109847 = ({ const Value t264410 = get(self, NM(4064), SITE(172267)); ({ const Value t264411[] = {id_109838}; invoke(t264410, NM(75), SITE(172268), t264411, uint32_t(1)); }); });
if (truthy(d_109847)) {
(void)({ const Value t264412 = global(NM(50), SITE(172269)); ({ const Value t264413[] = {d_109847, made(SHAPE(2602), {x_109840, z_109841, Value(spl_109846), ({ const Value t264414 = get(more8_109844, NM(2862), SITE(172270)); truthy(t264414) ? t264414 : Value(0.0); }), ({ const Value t264415 = get(more8_109844, NM(62), SITE(172271)); truthy(t264415) ? t264415 : Value(0.0); })})}; invoke(t264412, NM(55), SITE(172272), t264413, uint32_t(2)); }); });
} else {
(void)({ const Value t264416 = get(self, NM(4064), SITE(172273)); ({ const Value t264417[] = {id_109838, made(SHAPE(2603), {id_109838, element(T6_109845, ({ double t264420 = double(i32(({ Value t264419 = ({ const Value t264418[] = {Value(double(i32(Jround(num(x_109840))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t264418, uint32_t(2)); }); (num(t264419) * num(lengthOf(T6_109845, SITE(172274)))); })) | i32(0.0)); Jmod(t264420, num(lengthOf(T6_109845, SITE(172275)))); })), x_109840, z_109841, ({ const Value t264421 = get(more8_109844, NM(140), SITE(172276)); truthy(t264421) ? t264421 : Value(6.0); }), Value(spl_109846), ({ const Value t264422 = get(more8_109844, NM(2862), SITE(172277)); truthy(t264422) ? t264422 : Value(0.0); }), ({ const Value t264423 = get(more8_109844, NM(62), SITE(172278)); truthy(t264423) ? t264423 : Value(0.0); }), ({ const Value t264424 = get(more8_109844, NM(1715), SITE(172279)); truthy(t264424) ? t264424 : Value(1.0); }), ({ const Value t264425 = get(more8_109844, NM(372), SITE(172280)); truthy(t264425) ? t264425 : Value(0.0); })})}; invoke(t264416, NM(76), SITE(172281), t264417, uint32_t(2)); }); });
}
return undefined;
}
// function 160997
Value w19090(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110072 = c[0]; 
return Value(({ Value t265343 = get(element(get(self, NM(4100), SITE(173148)), k2_110072), NM(104), SITE(173149)); equal(t265343, get(self, NM(104), SITE(173150))); }));
}
// function 161001
Value w19093(const Call& c) { (void)c;   const Value H7_110061 = c.fn->held_()[0];  Value k2_110076 = c[0]; 
return element(element(H7_110061, k2_110076), 0.0);
}
// add11 161371
Value f19135(Value from4_110218, double len3_110219, Value k2_110220, double tau_110221, double rise_110222, Value R6_110210, double n3_110211, Value G22_110212) { 
double q2_110223 = std::exp(((-1.0) / (num(R6_110210) * tau_110221)));
Value v_110224 = k2_110220;
{ double i_110225 = std::ceil((num(from4_110218) * num(R6_110210))); double j_110226 = 0.0; double m3_110227 = Jmin(n3_110211, (i_110225 + len3_110219));
for (; (i_110225 < m3_110227); (i_110225 = (i_110225 + 1.0)), (j_110226 = (j_110226 + 1.0))) {
{
(void)({ const Value t265928 = G22_110212; const Value t265929 = Value(i_110225); const Value t265930 = element(t265928, t265929); const Value t265931 = add(t265930, ((j_110226 < rise_110222) ? Value((({ Value t265932 = v_110224; (num(t265932) * j_110226); }) / rise_110222)) : v_110224)); put(t265928, t265929, t265931); t265931; });
(void)(v_110224 = Value((num(v_110224) * q2_110223)));
}
} }
return undefined;
}
// function 161589
Value w19157(const Call& c) { (void)c;   Box* r4_110316 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110351 = c[0]; Value n3_110352 = c[1]; 
double y_110353 = 0.0;
{ double i_110354 = 0.0;
for (; less(Value(i_110354), n3_110352, 0); (i_110354 = (i_110354 + 1.0))) {
(void)({ double t266237 = i_110354; ({ const double t266236 = (y_110353 = ({ double t266235 = y_110353; (t266235 + (0.32 * ({ double t266234 = f19152(r4_110316); (t266234 - y_110353); }))); })); put(x_110351, Value(t266237), Value(t266236)); t266236; }); });
} }
return undefined;
}
// reply 162254
Value w19279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110705 = c[0]; Value t267329 = c[1]; if (t267329.undef()) t267329 = Value(0.5); Value chance_110706 = t267329; 
Value l_110707 = ({ const Value t267330 = global(NM(50), SITE(174941)); ({ const Value t267331[] = {get(self, NM(219), SITE(174942))}; invoke(t267330, NM(112), SITE(174943), t267331, uint32_t(1)); }); });
if (((less(lengthOf(l_110707, SITE(174944)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(174945)), NM(2502), SITE(174946)))) || ({ Value t267334 = ({ const Value t267332 = self; invoke(t267332, NM(1383), SITE(174947), nullptr, uint32_t(0)); }); less(t267334, Value((num(chance_110706) * num(element(({ Value t267333 = G.CHANCE_5384; element(t267333, get(get(self, NM(76), SITE(174948)), NM(2502), SITE(174949))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_110708 = get(self, NM(2388), SITE(174950)); Value who3_110709 = (equal(get(self, NM(425), SITE(174951)), o_110708) ? TX(1971) : o_110708); Value c2_110710 = ({ const Value t267335 = self; ({ const Value t267336[] = {who3_110709, g_110705}; invoke(t267335, NM(1128), SITE(174952), t267336, uint32_t(2)); }); });
return (truthy(c2_110710) ? ({ const Value t267337 = self; ({ const Value t267338[] = {listed({Value(0.18), c2_110710}), Value(false), who3_110709}; invoke(t267337, NM(1103), SITE(174953), t267338, uint32_t(3)); }); }) : Value(false));
}
// rolls 162427
Value w19307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_110780 = ({ Value t267517 = G.ART2_708; element(t267517, get(self, NM(495), SITE(175100))); }); Value ax2_110781 = get(A3_110780, NM(236), SITE(175101)); Value d_110782 = get(get(self, NM(2201), SITE(175102)), NM(2008), SITE(175103));
if (equal(get(get(self, NM(2201), SITE(175104)), NM(83), SITE(175105)), TX(558))) {
return Value(array());
}
return ({ const Value t267518 = ax2_110781; ({ const Value t267519[] = {Value(function(w19308, "", 2, {d_110782, ax2_110781}, 2))}; invoke(t267518, NM(70), SITE(175106), t267519, uint32_t(1)); }); });
}
// function 162579
Value w19316(const Call& c) { (void)c;     Value a2_110831 = c[0]; 
return get(a2_110831, NM(1963), SITE(175401));
}
// list 163693
Value w19400(const Call& c) { (void)c;   const Value w_111299 = c.fn->held_()[0];  Value p_111306 = c[0]; Value q2_111307 = c[1]; Value kind3_111308 = c[2]; 
return (truthy(({ const Value t269276 = kind3_111308; !truthy(t269276) ? t269276 : Value(!equal(kind3_111308, TX(616))); })) ? Value(array()) : ({ const Value t269274 = w_111299; ({ const Value t269275[] = {p_111306, q2_111307, TX(616)}; invoke(t269274, NM(100), SITE(176591), t269275, uint32_t(3)); }); }));
}
// function 163812
Value w19415(const Call& c) { (void)c;   const double g_111397 = num(c.fn->held_()[0]); const Value L5_111395 = c.fn->held_()[1]; const Value q2_111394 = c.fn->held_()[2];  Value v_111400 = c[0]; Value i_111401 = c[1]; 
return Value((1.1 * ({ double t269519 = (num(v_111400) * (1.0 - (0.6 * g_111397))); (t269519 + (({ double t269518 = (g_111397 * num(element(get(L5_111395, NM(579), SITE(176836)), i_111401))); (t269518 * num(element(q2_111394, i_111401))); }) / 230.0)); })));
}
// tone3 164022
Value f19446(Value q2_111612, double e_111613, Value k_111614, Value t_111615, Value I2_111590, Value hz_111584, Value L5_111572, Value lit8_111575, double warm16_111587, Value cover3_111585, Value snow2_111578, Value here3_111573) { Globals& G = *now_; 
Value id_111616 = add(Value(({ double t270035 = ((({ double t270034 = ({ double t270033 = double(int32_t(u32(num(element(q2_111612, 0.0))) << (u32(16.0) & 31))); double(i32(t270033) | i32(double(int32_t(u32(num(element(q2_111612, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t270034) | i32(num(element(q2_111612, 2.0)))); }) * 32.0) + (e_111613 * 4.0)); (t270035 + (equal(k_111614, Value(2.0)) ? 2.0 : 0.0)); })), t_111615);
Value v_111617 = ({ const Value t270036 = I2_111590; ({ const Value t270037[] = {id_111616}; invoke(t270036, NM(75), SITE(177251), t270037, uint32_t(1)); }); });
if (({ Value t270038 = v_111617; equal(t270038, ({ 0.0; undefined; })); })) {
{
Value far9_111618 = f19444(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_111613), here3_111573); Value own9_111619 = (equal(k_111614, Value(2.0)) ? ({ const Value t270039[] = {({ const Value t270040 = L5_111572; ({ const Value t270041[] = {((less(element(q2_111612, 0.0), Value(200.0), 1) && less(element(q2_111612, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t270042[] = {q2_111612, Value(0.8)}; call(G.dim14_5420, undefined, t270042, uint32_t(2)); }))}; invoke(t270040, NM(193), SITE(177252), t270041, uint32_t(1)); }); }), q2_111612, lit8_111575}; call(G.mixc3_2555, undefined, t270039, uint32_t(3)); }) : ({ const Value t270043[] = {({ const Value t270044 = L5_111572; ({ const Value t270045[] = {q2_111612}; invoke(t270044, NM(193), SITE(177253), t270045, uint32_t(1)); }); }), q2_111612, Value((warm16_111587 * num(lit8_111575)))}; call(G.mixc3_2555, undefined, t270043, uint32_t(3)); }));
(void)({ const Value t270046 = I2_111590; ({ const Value t270047[] = {id_111616, (v_111617 = ({ const Value t270048[] = {({ const Value t270049[] = {(truthy(({ const Value t270051 = t_111615; !truthy(t270051) ? t270051 : Value(less(cover3_111585, Value(0.02), 1)); })) ? ({ const Value t270050[] = {own9_111619, snow2_111578, Value((0.88 * num(cover3_111585)))}; call(G.mixc3_2555, undefined, t270050, uint32_t(3)); }) : own9_111619), get(L5_111572, NM(579), SITE(177254)), Value((num(far9_111618) * (equal(k_111614, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2555, undefined, t270049, uint32_t(3)); })}; call(G.css2_2554, undefined, t270048, uint32_t(1)); }))}; invoke(t270046, NM(76), SITE(177255), t270047, uint32_t(2)); }); });
}
}
return v_111617;
}
// laneZ 164400
Value w19494(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5415);
}
// rest 165446
Value w19574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271446 = ({ const double t271445 = ({ const double t271444 = 0.0; set(self, NM(495), Value(t271444), SITE(178600)); t271444; }); set(self, NM(127), Value(t271445), SITE(178601)); t271445; }); set(self, NM(129), Value(t271446), SITE(178602)); t271446; });
(void)({ const Value t271447 = ({ 0.0; undefined; }); set(self, NM(1305), t271447, SITE(178603)); t271447; });
return undefined;
}
// leave 165688
Value w19592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112358 = get(self, NM(790), SITE(178898)); Value C7_112359 = get(self, NM(794), SITE(178899));
if (truthy(C7_112359)) {
{
(void)eraseName(C7_112359, NM(1044));
(void)({ Value t271769; t271769 = ({ const Value t271770 = get(C7_112359, NM(1022), SITE(178900)); if (t271770.none()) goto L271768; invoke(t271770, NM(530), SITE(178901), nullptr, uint32_t(0)); }); L271768: t271769; });
}
}
(void)({ const Value t271771 = Value(array()); set(T6_112358, NM(117), t271771, SITE(178902)); t271771; });
(void)({ const Value t271772 = null; set(T6_112358, NM(502), t271772, SITE(178903)); t271772; });
(void)({ const Value t271773 = get(T6_112358, NM(845), SITE(178904)); invoke(t271773, NM(1390), SITE(178905), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 165940
Value w19614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t272066; t272066 = ({ const Value t272068 = ({ const Value t272067 = get(self, NM(790), SITE(179195)); if (t272067.none()) goto L272065; get(t272067, NM(756), SITE(179196)); }); if (t272068.none()) goto L272065; ({ const Value t272069[] = {Value(function(w19615, "", 1, {}, 2))}; invoke(t272068, NM(16), SITE(179197), t272069, uint32_t(1)); }); }); L272065: t272066; });
}
// take 165956
Value w19618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112463 = c[0]; 
if (equal(get(self, NM(790), SITE(179208)), T6_112463)) {
return undefined;
}
(void)({ const Value t272074 = self; invoke(t272074, NM(1140), SITE(179209), nullptr, uint32_t(0)); });
(void)({ const Value t272075 = T6_112463; set(self, NM(790), t272075, SITE(179210)); t272075; });
(void)({ const Value t272076 = Value(function(w19619, "", 0, {T6_112463}, 2)); set(T6_112463, NM(2525), t272076, SITE(179211)); t272076; });
(void)({ const Value t272078 = ({ const Value t272077[] = {T6_112463}; construct(G.Cast2_5494, t272077, uint32_t(1)); }); set(self, NM(234), t272078, SITE(179212)); t272078; });
(void)({ const Value t272079 = Value(function(w19620, "", 1, {T6_112463, self}, 2)); set(T6_112463, NM(681), t272079, SITE(179213)); t272079; });
(void)({ const Value t272080 = self; invoke(t272080, NM(716), SITE(179214), nullptr, uint32_t(0)); });
return undefined;
}
// look7 166150
Value f19633(Value s__112562, Value w_112525) { 
return get(({ const Value t272610 = w_112525; ({ const Value t272611[] = {s__112562, Value(12.0)}; invoke(t272610, NM(81), SITE(179733), t272611, uint32_t(2)); }); }), NM(747), SITE(179734));
}
Value w19633(const Call& c) { (void)c; const Value w_112525 = c.fn->held_()[0]; return Value(f19633(c[0], w_112525)); }
// constructor 166343
Value w19644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272751 = ({ const double t272750 = 0.0; set(self, NM(129), Value(t272750), SITE(179822)); t272750; }); set(self, NM(493), Value(t272751), SITE(179823)); t272751; });
return self;
}
// depart 166725
Value w19679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_112744 = get(self, NM(715), SITE(180372));
if (!truthy(H7_112744)) {
return undefined;
}
(void)({ const Value t273242 = ({ const Value t273241 = null; set(self, NM(1119), t273241, SITE(180373)); t273241; }); set(self, NM(715), t273242, SITE(180374)); t273242; });
(void)({ const Value t273243 = global(NM(50), SITE(180375)); ({ const Value t273244[] = {self, H7_112744, made(SHAPE(2733), {null, null})}; invoke(t273243, NM(55), SITE(180376), t273244, uint32_t(3)); }); });
(void)({ const Value t273245 = self; invoke(t273245, NM(137), SITE(180377), nullptr, uint32_t(0)); });
return undefined;
}
// function 166868
Value w19696(const Call& c) { (void)c;      
return undefined;
}
// key 168456
Value w19863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113537 = c[0]; 
if (equal(k_113537, TX(14248))) {
(void)({ const Value t275896 = self; invoke(t275896, NM(1049), SITE(183386), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2124), SITE(183387)), Value(0.0)) && equal(get(self, NM(1221), SITE(183388)), TX(14815))) && (equal(k_113537, TX(14816)) || equal(k_113537, TX(14817))))) {
(void)({ const Value t275897 = self; ({ const Value t275898[] = {Value((equal(k_113537, TX(14816)) ? (-1.0) : 1.0))}; invoke(t275897, NM(2612), SITE(183389), t275898, uint32_t(1)); }); });
} else {
if ((equal(k_113537, TX(14818)) || equal(k_113537, TX(14819)))) {
(void)({ const Value t275899 = self; ({ const Value t275900[] = {Value(1.0)}; invoke(t275899, NM(639), SITE(183390), t275900, uint32_t(1)); }); });
} else {
if ((equal(k_113537, TX(14820)) || equal(k_113537, TX(14821)))) {
(void)({ const Value t275901 = self; ({ const Value t275902[] = {Value((-1.0))}; invoke(t275901, NM(639), SITE(183391), t275902, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// none 171336
Value w20133(const Call& c) { (void)c;      
return TX(15352);
}
// log 171441
Value w20172(const Call& c) { Globals& G = *now_; (void)c;     Value x_114407 = c[0]; Value k_114408 = c[1]; 
return (equal(k_114408, TX(15427)) ? glue({TX(15439), G.FOOT4_5659, TX(15440)}) : TX(15441));
}
// tease 171475
Value w20182(const Call& c) { (void)c;      
return TX(15485);
}
// function 171856
Value w20282(const Call& c) { Globals& G = *now_; (void)c;     Value x_114517 = c[0]; 
return ({ const Value t278448[] = {x_114517}; call(G.told2_5662, undefined, t278448, uint32_t(1)); });
}
// function 171885
Value w20300(const Call& c) { (void)c;     Value x_114536 = c[0]; 
return Value((less(get(x_114536, NM(126), SITE(186212)), Value(3.0), 1) && less(get(x_114536, NM(126), SITE(186213)), Value(9.0), 0)));
}
// round52 172374
Value w20330(const Call& c) { (void)c;     Value v_114573 = c[0]; 
return Value((less(v_114573, Value(200.0), 0) ? (Jround((num(v_114573) / 5.0)) * 5.0) : (less(v_114573, Value(5000.0), 0) ? (Jround((num(v_114573) / 25.0)) * 25.0) : (Jround((num(v_114573) / 250.0)) * 250.0))));
}
// kindsFor 172502
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value i_114628 = c[0]; 
return ({ const Value t278564 = ({ Value t278563 = made(SHAPE(2806), {listed({TX(619)}), listed({TX(619), TX(3356)}), listed({TX(2575), TX(3359)})}); element(t278563, get(element(G.CARS6_5716, i_114628), NM(83), SITE(186267))); }); truthy(t278564) ? t278564 : listed({TX(619), TX(3356), TX(2575), TX(3359)}); });
}
// function 172760
Value w20410(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114737 = c.fn->held_()[0];  Value d_114741 = c[0]; 
return Value(less(lengthOf(({ const Value t278772[] = {car3_114737, d_114741}; call(G.lastRuns_5812, undefined, t278772, uint32_t(2)); }), SITE(186416)), Value(1.0), 1));
}
// beats 172829
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114770 = c[0]; Value x_114771 = c[1]; Value y_114772 = c[2]; Value bracket_114773 = c[3]; 
return (truthy(get(({ const Value t278823[] = {({ const Value t278824[] = {s2_114770, x_114771, Value(2.0), made(SHAPE(2813), {bracket_114773})}; call(G.theirRun_8245, undefined, t278824, uint32_t(4)); }), ({ const Value t278825[] = {s2_114770, y_114772, Value(2.0), made(SHAPE(2813), {bracket_114773})}; call(G.theirRun_8245, undefined, t278825, uint32_t(4)); }), made(SHAPE(2813), {bracket_114773})}; call(G.decide_8244, undefined, t278823, uint32_t(3)); }), NM(154), SITE(186457))) ? x_114771 : y_114772);
}
// ofWorth 172888
Value w20449(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114807 = c[0]; Value k_114808 = c[1]; 
return ({ const Value t278894[] = {Value((f5766(car3_114807) * num(k_114808)))}; call(G.round52_5706, undefined, t278894, uint32_t(1)); });
}
// function 173514
Value w20605(const Call& c) { (void)c;   const Value l_114985 = c.fn->held_()[0];  Value x_114995 = c[0]; 
return Value(!equal(x_114995, l_114985));
}
// tyres 173709
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115068 = c[0]; Value id_115069 = c[1]; Value kind3_115070 = c[2]; 
(void)({ const Value t279612[] = {s2_115068}; call(G.free2_5893, undefined, t279612, uint32_t(1)); });
Value c2_115071 = ({ const Value t279613[] = {s2_115068, id_115069}; call(G.own8_5820, undefined, t279613, uint32_t(2)); }); Value t_115072 = element(G.TYRES2_5735, kind3_115070); Value p_115073 = ({ const Value t279614[] = {get(c2_115071, NM(495), SITE(187052)), kind3_115070, get(get(c2_115071, NM(798), SITE(187053)), NM(62), SITE(187054))}; call(G.tyrePrice_5898, undefined, t279614, uint32_t(3)); });
(void)({ const Value t279615[] = {({ const Value t279619 = c2_115071; !truthy(t279619) ? t279619 : ({ const Value t279617 = ({ const Value t279616[] = {get(c2_115071, NM(495), SITE(187055))}; call(G.kindsFor_5737, undefined, t279616, uint32_t(1)); }); ({ const Value t279618[] = {kind3_115070}; invoke(t279617, NM(443), SITE(187056), t279618, uint32_t(1)); }); }); }), TX(16061)}; call(G.need2_5892, undefined, t279615, uint32_t(2)); });
(void)({ const Value t279620[] = {s2_115068, p_115073}; call(G.cash_5895, undefined, t279620, uint32_t(2)); });
(void)f5762(s2_115068, Value((-num(p_115073))), TX(3301));
if (less(get(get(c2_115071, NM(1844), SITE(187057)), NM(12), SITE(187058)), Value(12.0), 1)) {
(void)({ const Value t279624 = ({ const Value t279622 = ({ Arr* t279621 = array(2); spread(t279621, get(c2_115071, NM(1080), SITE(187059))); t279621->push(get(c2_115071, NM(1844), SITE(187060))); Value{t279621}; }); ({ const Value t279623[] = {Value((-2.0))}; invoke(t279622, NM(74), SITE(187061), t279623, uint32_t(1)); }); }); set(c2_115071, NM(1080), t279624, SITE(187062)); t279624; });
}
(void)({ const Value t279625 = made(SHAPE(910), {kind3_115070, Value(100.0)}); set(c2_115071, NM(1844), t279625, SITE(187063)); t279625; });
return undefined;
}
// tyrePrice 174254
Value w20689(const Call& c) { Globals& G = *now_; (void)c;     Value i_115241 = c[0]; Value k_115242 = c[1]; Value wide4_115243 = c[2]; 
return ({ const Value t280362[] = {Value(({ double t280366 = ({ double t280365 = ({ Value t280363 = get(element(G.CARS6_5716, i_115241), NM(979), SITE(187624)); (num(t280363) * num(get(element(G.TYRES2_5735, k_115242), NM(743), SITE(187625)))); }); (t280365 / num(get(({ Value t280364 = G.TYRES2_5735; element(t280364, get(element(G.CARS6_5716, i_115241), NM(484), SITE(187626))); }), NM(743), SITE(187627)))); }); (t280366 * (truthy(wide4_115243) ? 1.2 : 1.0)); }))}; call(G.round52_5706, undefined, t280362, uint32_t(1)); });
}
// roundPay 174947
Value w20733(const Call& c) { (void)c;     Value s2_115335 = c[0]; Value e_115336 = c[1]; 
double k_115337 = ({ Value t280538 = get(e_115336, NM(1168), SITE(187772)); (num(t280538) - num(get(e_115336, NM(15), SITE(187773)))); });
return (truthy(({ const Value t280542 = ({ Value t280540; t280540 = ({ const Value t280541 = get(e_115336, NM(2232), SITE(187777)); if (t280541.none()) goto L280539; lengthOf(t280541, SITE(187778)); }); L280539: t280540; }); !truthy(t280542) ? t280542 : Value((k_115337 > 0.0)); })) ? glue({TX(16238), f20734(element(get(e_115336, NM(2232), SITE(187774)), (k_115337 - 1.0)), s2_115335, e_115336), TX(16239), f20734(element(get(e_115336, NM(2232), SITE(187775)), k_115337), s2_115335, e_115336), TX(2883), (truthy(get(e_115336, NM(2136), SITE(187776))) ? TX(16240) : TX(2))}) : TX(2));
}
// function 175319
Value w20744(const Call& c) { (void)c;     Value x_115362 = c[0]; 
return get(x_115362, NM(2295), SITE(187815));
}
// function 175517
Value w20828(const Call& c) { (void)c;     Value x_115537 = c[0]; Value y_115538 = c[1]; 
return Value(({ double t281378 = f5766(y_115538); (t281378 - f5766(x_115537)); }));
}
// function 175587
Value w20878(const Call& c) { Globals& G = *now_; (void)c;     Value a2_115626 = c[0]; Value b_115627 = c[1]; 
return Value(({ Value t281827 = get(element(G.CARS6_5716, a2_115626), NM(2245), SITE(189084)); (num(t281827) - num(get(element(G.CARS6_5716, b_115627), NM(2245), SITE(189085)))); }));
}
// function 175594
Value w20883(const Call& c) { (void)c;     Value x_115638 = c[0]; Value y_115639 = c[1]; 
return Value(({ Value t281905 = get(x_115638, NM(774), SITE(189186)); (num(t281905) - num(get(y_115639, NM(774), SITE(189187)))); }));
}
// lands 175644
Value w20913(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5876;
}
// tune 175947
Value w20972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_115829 = c[0]; 
Value r4_115830 = get(get(get(self, NM(3849), SITE(189930)), NM(846), SITE(189931)), NM(680), SITE(189932)); Value c2_115831 = get(r4_115830, NM(1137), SITE(189933)); Value s2_115832 = ({ const Value t282528 = get(c2_115831, NM(76), SITE(189934)); truthy(t282528) ? t282528 : Value(object()); }); Value x_115833 = get(c2_115831, NM(2345), SITE(189935));
return ({ Obj* t282529 = object(7); copyInto(t282529, fresh5_115829); t282529->put(NM(2054), ({ const Value t282530 = get(s2_115832, NM(2054), SITE(189936)); !t282530.none() ? t282530 : Value(1.0); })); t282529->put(NM(2288), ({ const Value t282531 = get(s2_115832, NM(2288), SITE(189937)); !t282531.none() ? t282531 : Value(0.0); })); t282529->put(NM(2364), element(get(x_115833, NM(2364), SITE(189938)), 0.0)); t282529->put(NM(979), get(c2_115831, NM(979), SITE(189939))); t282529->put(NM(62), get(c2_115831, NM(62), SITE(189940))); copyInto(t282529, (truthy(({ const Value t282534 = get(r4_115830, NM(695), SITE(189942)); !truthy(t282534) ? t282534 : Value(!truthy(get(r4_115830, NM(2178), SITE(189943)))); })) ? made(SHAPE(2743), {({ const Value t282532 = self; ({ const Value t282533[] = {r4_115830}; invoke(t282532, NM(710), SITE(189941), t282533, uint32_t(1)); }); })}) : Value(object()))); Value{t282529}; });
}
// function 177151
Value w21099(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116157 = c.fn->held_()[0];  Value p2_116159 = c[0]; 
return ({ const Value t283378[] = {p2_116159, made(SHAPE(2921), {get(c2_116157, NM(174), SITE(190881)), get(get(c2_116157, NM(103), SITE(190882)), NM(2479), SITE(190883))})}; call(G.plant2_2458, undefined, t283378, uint32_t(2)); });
}
// strokes2 177236
Value w21114(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116197 = c[0]; Value b_116198 = c[1]; 
Value l_116199 = Value(array());
{ double q2_116200 = (M_PI / 18.0);
for (; ({ double t283444 = q2_116200; (t283444 < (num(b_116198) - 0.25)); }); (void)(q2_116200 = ({ double t283442 = q2_116200; (t283442 + G.TICK2_6025); }))) {
if (less(Value(q2_116200), a2_116197, 3)) {
(void)({ const Value t283445 = l_116199; ({ const Value t283446[] = {Value(q2_116200)}; invoke(t283445, NM(2), SITE(190957), t283446, uint32_t(1)); }); });
}
} }
return l_116199;
}
// face 177271
Value w21123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116223 = c[0]; 
(void)({ const Value t283488 = d_116223; set(self, NM(370), t283488, SITE(190995)); t283488; });
return self;
}
// function 179677
Value w21456(const Call& c) { (void)c;     const Value t285367 = listOf(c[0]); Value k_116914 = element(t285367, 0.0); const Value t285368 = listOf(element(t285367, 1.0)); Value l_116915 = element(t285368, 0.0); Value f3_116916 = element(t285368, 1.0); 
return listed({add(TX(17058), k_116914), listed({l_116915, Value(function(w21457, "", 1, {f3_116916}, 2))})});
}
// function 180364
Value w21589(const Call& c) { (void)c;   const Value u_117224 = c.fn->held_()[0];  Value p_117225 = c[0]; 
return ({ const Value t286310 = p_117225; ({ const Value t286311[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17158), Value((0.5 * std::sin((num(u_117224) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t286310, NM(171), SITE(192981), t286311, uint32_t(5)); }); });
}
// screen4 180565
Value w21616(const Call& c) { Globals& G = *now_; (void)c;     Value G22_117345 = c[0]; 
return ({ const Value t286615 = G.screens_6208; const Value t286616 = get(G22_117345, NM(495), SITE(193150)); Value t286614 = element(t286615, t286616); if (!truthy(t286614)) { t286614 = ({ const Value t286617 = Value(function(w21617, "", 0, {G22_117345}, 2)); call(t286617, undefined, nullptr, uint32_t(0)); }); put(t286615, t286616, t286614); } t286614; });
}
// z 181199
Value f21684(double a2_117503, Value c2_117496) { 
return glue({TX(218), c2_117496, TX(1), Value(a2_117503), TX(22)});
}
// function 182297
Value w21784(const Call& c) { (void)c;     Value c2_117778 = c[0]; 
return get(get(c2_117778, NM(703), SITE(193763)), NM(1137), SITE(193764));
}
// part 182607
Value w21860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_117943 = c[0]; 
return ({ const Value t287876 = get(self, NM(1132), SITE(194116)); const Value t287877 = k_117943; Value t287875 = element(t287876, t287877); if (!truthy(t287875)) { t287875 = ({ const Value t287878 = self; ({ const Value t287879[] = {get(self, NM(16), SITE(194117)), element(get(get(self, NM(16), SITE(194118)), NM(798), SITE(194119)), k_117943), k_117943}; invoke(t287878, NM(304), SITE(194120), t287879, uint32_t(3)); }); }); put(t287876, t287877, t287875); } t287875; });
}
// function 182925
Value w21892(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118026 = c.fn->held_()[0];  Value k_118043 = c[0]; 
return ({ const Value t288210[] = {I2_118026, k_118043}; call(G.takes_6312, undefined, t288210, uint32_t(2)); });
}
// function 182951
Value w21900(const Call& c) { (void)c;      
return null;
}
// bonnet 183743
Value w22012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118420 = c[0]; Value V5_118421 = c[1]; Value G22_118422 = c[2]; Value rudy_118423 = c[3]; Value R6_118424 = c[4]; 
Value L5_118425 = get(get(get(self, NM(1137), SITE(195882)), NM(1245), SITE(195883)), NM(1067), SITE(195884)); Value q2_118426 = ({ const Value t289678 = L5_118425; !truthy(t289678) ? t289678 : (truthy(get(G22_118422, NM(148), SITE(195887))) ? get(L5_118425, NM(408), SITE(195885)) : get(L5_118425, NM(164), SITE(195886))); });
if ((!truthy(q2_118426) || less(lengthOf(q2_118426, SITE(195888)), Value(3.0), 0))) {
return undefined;
}
double w_118427 = ({ Value t289681 = element(({ const Value t289679 = q2_118426; ({ const Value t289680[] = {Value((-1.0))}; invoke(t289679, NM(81), SITE(195889), t289680, uint32_t(1)); }); }), 0.0); (num(t289681) - num(element(element(q2_118426, 0.0), 0.0))); }); Value m3_118428 = (truthy(R6_118424) ? get(get(self, NM(142), SITE(195890)), NM(160), SITE(195891)) : (truthy(rudy_118423) ? Value((num(get(get(get(get(self, NM(142), SITE(195892)), NM(81), SITE(195893)), NM(1612), SITE(195894)), NM(7), SITE(195895))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(195896)), NM(81), SITE(195897)), NM(875), SITE(195898)), NM(7), SITE(195899)), Value(0.1))));
(void)({ const Value t289682 = p_118420; ({ const Value t289683[] = {({ const Value t289684 = V5_118421; ({ const Value t289685[] = {m3_118428}; invoke(t289684, NM(477), SITE(195900), t289685, uint32_t(1)); }); }), ({ Value t289686 = get(V5_118421, NM(481), SITE(195901)); add(t289686, Value((0.05 * num(get(V5_118421, NM(152), SITE(195902)))))); }), Value(function(w22013, "", 1, {Value(w_118427), self}, 2))}; invoke(t289682, NM(81), SITE(195903), t289683, uint32_t(3)); }); });
return undefined;
}
// pipe5 184024
Value w22080(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118580 = c[0]; 
return ({ const Value t290158 = ({ Value t290155; t290155 = ({ const Value t290157 = get(({ Value t290156 = G.ART2_708; element(t290156, get(G22_118580, NM(495), SITE(196347))); }), NM(313), SITE(196348)); if (t290157.none()) goto L290154; element(t290157, 0.0); }); L290154: t290155; }); truthy(t290158) ? t290158 : made(SHAPE(33), {add(get(G22_118580, NM(394), SITE(196349)), Value(0.1)), Value(0.3)}); });
}
// place 185844
Value w22336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119441 = c[0]; 
const Value t292359 = self; needObject(t292359); Value L5_119442 = get(t292359, NM(207), SITE(197930)); Value pd_119443 = get(t292359, NM(4181), SITE(197931)); Value q2_119444 = element(G.PLACES8_6438, id_119441); Value b_119445 = ({ const Value t292360 = q2_119444; ({ const Value t292361[] = {get(L5_119442, NM(296), SITE(197932)), get(self, NM(550), SITE(197933))}; invoke(t292360, NM(476), SITE(197934), t292361, uint32_t(2)); }); }); double z_119446 = (equal(id_119441, TX(3342)) ? 0.6 : 1.0); double k_119447 = (num(get(L5_119442, NM(4432), SITE(197935))) * num(pd_119443)); double hi_119448 = ({ double t292365 = G.HIGH11_6394; Jmin(t292365, ((({ double t292364 = ({ double t292363 = ({ Value t292362 = get(get(L5_119442, NM(2938), SITE(197936)), NM(140), SITE(197937)); (num(t292362) / num(get(L5_119442, NM(57), SITE(197938)))); }); Jmax(t292363, num((truthy(get(self, NM(433), SITE(197940))) ? Value(0.0) : get(L5_119442, NM(790), SITE(197939))))); }); (t292364 / num(get(L5_119442, NM(4432), SITE(197941)))); }) / z_119446) + 0.3)); }); double lo_119449 = ({ double t292366 = G.DEEP6_6395; Jmax(t292366, (((-num(get(L5_119442, NM(1791), SITE(197942)))) / z_119446) - 0.3)); }); Value c2_119450 = ({ const Value t292367 = self; ({ const Value t292368[] = {Value((({ Value t292369 = element(b_119445, 1.0); (num(t292369) - num(element(b_119445, 0.0))); }) * k_119447)), Value(((hi_119448 - lo_119449) * k_119447))}; invoke(t292367, NM(1618), SITE(197943), t292368, uint32_t(2)); }); }); Value x_119451 = ({ const Value t292370 = c2_119450; ({ const Value t292371[] = {TX(20)}; invoke(t292370, NM(43), SITE(197944), t292371, uint32_t(1)); }); }); Value p_119452 = ({ const Value t292372[] = {x_119451, Value(k_119447)}; construct(G.Pen5_6441, t292372, uint32_t(2)); });
(void)({ const Value t292373 = p_119452; ({ const Value t292374[] = {Value(((-num(element(b_119445, 0.0))) * k_119447)), Value((hi_119448 * k_119447)), Value(function(w22337, "", 1, {q2_119444, b_119445, self}, 2))}; invoke(t292373, NM(81), SITE(197945), t292374, uint32_t(3)); }); });
return made(SHAPE(3065), {c2_119450, b_119445, Value(hi_119448), Value(lo_119449)});
}
// function 186136
Value w22353(const Call& c) { (void)c;     Value p2_119622 = c[0]; 
return ({ const Value t292858 = p2_119622; ({ const Value t292859[] = {Value(0.0), Value(0.0), Value(1.02), TX(17639), Value(0.0)}; invoke(t292858, NM(171), SITE(198428), t292859, uint32_t(5)); }); });
}
// function 187451
Value w22549(const Call& c) { Globals& G = *now_; (void)c;   const double w_120437 = num(c.fn->held_()[0]); const Value k_120435 = c.fn->held_()[1];  Value p2_120447 = c[0]; 
double W9_120448 = (w_120437 / num(k_120435));
{ double i_120449 = 0.0;
for (; (i_120449 < 15.0); (i_120449 = (i_120449 + 1.0))) {
{
double a2_120450 = (0.3 + ((W9_120448 - 0.6) * num(({ const Value t294759[] = {Value(i_120449), Value(2.0)}; call(G.hash_268, undefined, t294759, uint32_t(2)); })))); double l_120451 = (0.25 + (0.7 * num(({ const Value t294760[] = {Value(i_120449), Value(3.0)}; call(G.hash_268, undefined, t294760, uint32_t(2)); }))));
(void)({ const Value t294761 = p2_120447; ({ const Value t294762[] = {listed({listed({Value(a2_120450), Value(0.05)}), listed({Value((a2_120450 + (0.16 * (num(({ const Value t294763[] = {Value(i_120449), Value(4.0)}; call(G.hash_268, undefined, t294763, uint32_t(2)); })) - 0.5)))), Value(l_120451)})}), (truthy(Jmod(i_120449, 2.0)) ? TX(17864) : TX(17865)), Value(0.025)}; invoke(t294761, NM(117), SITE(199622), t294762, uint32_t(3)); }); });
}
} }
(void)({ const Value t294764 = p2_120447; ({ const Value t294765[] = {Value(0.0), Value(0.02), Value(W9_120448), Value(0.02), TX(17866), Value(0.0)}; invoke(t294764, NM(61), SITE(199623), t294765, uint32_t(6)); }); });
return undefined;
}
// function 187795
Value w22600(const Call& c) { (void)c;     Value p2_120580 = c[0]; 
{ double i_120581 = 0.0;
for (; (i_120581 < 4.0); (i_120581 = (i_120581 + 1.0))) {
(void)({ const Value t295130 = p2_120580; ({ const Value t295131[] = {Value(0.0), Value(0.0), Value(function(w22601, "", 1, {}, 2)), Value((0.5 - (i_120581 * 0.28)))}; invoke(t295130, NM(664), SITE(199771), t295131, uint32_t(4)); }); });
} }
return undefined;
}
// live 187959
Value w22624(const Call& c) { Globals& G = *now_; (void)c;     Value p_120652 = c[0]; Value t_120653 = c[1]; 
(void)({ const Value t295310[] = {p_120652, Value(1.9), TX(1168), ({ Obj* t295311 = object(3); t295311->put(NM(174), t_120653); t295311->put(NM(370), Value(1.0)); copyInto(t295311, (less(t_120653, Value(1.8), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t295312[] = {Value((num(t_120653) * 11.0))}; call(G.sin10_6521, undefined, t295312, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_120653, Value(5.4), 0) ? made(SHAPE(635), {TX(1179)}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.34), Value((0.02 + ({ double t295314 = (0.05 * Jmax(0.0, num(({ const Value t295313[] = {Value(((num(t_120653) - 5.4) * 6.0))}; call(G.sin10_6521, undefined, t295313, uint32_t(1)); })))); (t295314 * (less(t_120653, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t295311}; })}; call(G.man2_6526, undefined, t295310, uint32_t(4)); });
(void)({ const Value t295315[] = {p_120652, Value(5.0), Value(0.6)}; call(G.bar3_6545, undefined, t295315, uint32_t(3)); });
(void)({ const Value t295316[] = {p_120652, Value(2.55)}; call(G.till_6546, undefined, t295316, uint32_t(2)); });
(void)({ const Value t295317 = p_120652; ({ const Value t295318[] = {Value(4.1), Value(0.99), Value(function(w22625, "", 1, {}, 2))}; invoke(t295317, NM(664), SITE(199863), t295318, uint32_t(3)); }); });
return undefined;
}
// tint 188312
Value w22687(const Call& c) { (void)c;     Value c2_120808 = c[0]; 
return c2_120808;
}
// function 188440
Value w22706(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120845 = c.fn->held_()[0]; const bool T6_120846 = truthy(c.fn->held_()[1]); const Value y02_120848 = c.fn->held_()[2]; const Value draw5_120847 = c.fn->held_()[3]; const Value big4_120849 = c.fn->held_()[4]; const Value t_120863 = c.fn->held_()[5]; const double foot8_120852 = num(c.fn->held_()[6]); const Value bw_120850 = c.fn->held_()[7]; const Value bh_120851 = c.fn->held_()[8];  Value p2_120864 = c[0]; 
(void)({ const Value t295981 = p2_120864; ({ const Value t295982[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t295981, NM(239), SITE(200082), t295982, uint32_t(3)); }); });
if (equal(get(q2_120845, NM(2145), SITE(200083)), TX(2747))) {
{
(void)({ const Value t295983 = p2_120864; ({ const Value t295984[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18009)}; invoke(t295983, NM(124), SITE(200084), t295984, uint32_t(2)); }); });
(void)({ const Value t295985 = p2_120864; ({ const Value t295986[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18009)}; invoke(t295985, NM(124), SITE(200085), t295986, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_120845, NM(2145), SITE(200086)), TX(4698))) {
for (Walk t295987(listed({Value((-0.42)), Value(0.42)})); t295987.next();) { Value a2_120865 = t295987.now();
{
(void)({ const Value t295988 = p2_120864; ({ const Value t295989[] = {Value((num(a2_120865) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2710), G.INK21_6516, Value(0.06)}; invoke(t295988, NM(61), SITE(200087), t295989, uint32_t(7)); }); });
{ double i_120866 = 0.0;
for (; (i_120866 < 9.0); (i_120866 = (i_120866 + 1.0))) {
(void)({ const Value t295991 = p2_120864; ({ const Value t295992[] = {Value(({ double t295993 = (num(a2_120865) - 0.28); (t295993 + (i_120866 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18033), Value(0.0)}; invoke(t295991, NM(61), SITE(200088), t295992, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t295994(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t295994.next();) { Value a2_120867 = t295994.now();
(void)({ const Value t295995 = p2_120864; ({ const Value t295996[] = {a2_120867, Value(0.0), Value(0.14), Value(0.09), TX(18009)}; invoke(t295995, NM(61), SITE(200089), t295996, uint32_t(5)); }); });
}
(void)({ const Value t295997 = p2_120864; ({ const Value t295998[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17151)}; invoke(t295997, NM(61), SITE(200090), t295998, uint32_t(5)); }); });
}
}
}
if (T6_120846) {
(void)({ const Value t295999 = p2_120864; ({ const Value t296000[] = {Value(0.0), Value(0.13), Value(function(w22707, "", 1, {}, 2))}; invoke(t295999, NM(664), SITE(200091), t296000, uint32_t(3)); }); });
} else {
{
(void)({ const Value t296001 = p2_120864; ({ const Value t296002[] = {Value(0.0), y02_120848, Value(function(w22708, "", 1, {draw5_120847}, 2)), Value(0.0), big4_120849}; invoke(t296001, NM(664), SITE(200092), t296002, uint32_t(5)); }); });
Value u_120869 = ({ const Value t296003[] = {Value(((num(t_120863) - 2.4) / 2.0))}; call(G.clamp61_6517, undefined, t296003, uint32_t(1)); });
if (less(u_120869, Value(1.0), 0)) {
(void)({ const Value t296004 = p2_120864; ({ const Value t296005[] = {Value(0.0), Value(foot8_120852), Value(function(w22709, "", 1, {bw_120850, bh_120851, u_120869, big4_120849, t_120863}, 2)), Value(0.0), big4_120849}; invoke(t296004, NM(664), SITE(200093), t296005, uint32_t(5)); }); });
} else {
(void)({ const Value t296006 = p2_120864; ({ const Value t296007[] = {Value(1.35), Value(0.0), Value(function(w22710, "", 1, {}, 2))}; invoke(t296006, NM(664), SITE(200094), t296007, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pick5 188585
Value w22730(const Call& c) { (void)c;     Value d_120915 = c[0]; 
return (equal(get(d_120915, NM(152), SITE(200154)), TX(3038)) ? add(TX(3038), ({ const Value t296148 = get(d_120915, NM(474), SITE(200152)); truthy(t296148) ? t296148 : TX(650); })) : get(d_120915, NM(152), SITE(200153)));
}
// lamp 188635
Value w22743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_120949 = c[0]; Value more8_120950 = c[1]; 
Value E2_120951 = get(self, NM(704), SITE(200257)); Value y_120952 = ({ const Value t296222 = l_120949; ({ const Value t296223[] = {TX(20)}; invoke(t296222, NM(43), SITE(200258), t296223, uint32_t(1)); }); }); Value M7_120953 = get(self, NM(1416), SITE(200259));
(void)({ const Value t296224 = TX(524); set(y_120952, NM(517), t296224, SITE(200260)); t296224; });
(void)({ const Value t296225 = glue({TX(470), get(E2_120951, NM(1243), SITE(200261)), TX(22)}); set(y_120952, NM(27), t296225, SITE(200262)); t296225; });
(void)({ const Value t296226 = y_120952; ({ const Value t296227[] = {Value(0.0), Value(0.0), get(l_120949, NM(29), SITE(200263)), get(l_120949, NM(42), SITE(200264))}; invoke(t296226, NM(46), SITE(200265), t296227, uint32_t(4)); }); });
(void)({ const Value t296228 = TX(742); set(y_120952, NM(517), t296228, SITE(200266)); t296228; });
for (Walk t296229(({ Arr* t296231 = array(2); spread(t296231, ({ const Value t296232 = get(E2_120951, NM(197), SITE(200267)); truthy(t296232) ? t296232 : Value(array()); })); spread(t296231, more8_120950); Value{t296231}; })); t296229.next();) { const Value t296230 = listOf(t296229.now()); Value a2_120954 = element(t296230, 0.0); Value b_120955 = element(t296230, 1.0); Value r4_120956 = element(t296230, 2.0); Value q2_120957 = element(t296230, 3.0); Value c2_120958 = element(t296230, 4.0); Value al_120959 = element(t296230, 5.0);
(void)({ double t296234 = (num(a2_120954) * num(M7_120953)); double t296235 = ({ Value t296233 = get(self, NM(368), SITE(200268)); (num(t296233) - (num(b_120955) * num(M7_120953))); }); double t296236 = (num(r4_120956) * num(M7_120953)); f2028(y_120952, Value(t296234), Value(t296235), Value(t296236), Value((num(q2_120957) * num(M7_120953))), c2_120958, al_120959); });
}
return undefined;
}
// function 189426
Value w22842(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121307 = c.fn->held_()[0];  Value p2_121317 = c[0]; 
(void)({ const Value t297043 = p2_121317; ({ const Value t297044[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4699), G.INK22_6571, Value(0.002), Value(0.0015)}; invoke(t297043, NM(61), SITE(200674), t297044, uint32_t(8)); }); });
(void)({ const Value t297045 = p2_121317; ({ const Value t297046[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t297047 = p2_121317; ({ const Value t297048[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18158)}), listed({Value(0.4), TX(18211)}), listed({Value(1.0), TX(18212)})}; invoke(t297047, NM(127), SITE(200675), t297048, uint32_t(7)); }); }), Value(0.0)}; invoke(t297045, NM(61), SITE(200676), t297046, uint32_t(6)); }); });
(void)({ const Value t297049 = p2_121317; ({ const Value t297050[] = {Value(0.15), Value(0.055), Value(function(w22843, "", 1, {q2_121307}, 2))}; invoke(t297049, NM(664), SITE(200677), t297050, uint32_t(3)); }); });
(void)({ const Value t297051[] = {p2_121317, Value(0.15), Value(0.225), TX(18119)}; call(G.magnet_6616, undefined, t297051, uint32_t(4)); });
return undefined;
}
// live 189902
Value w22929(const Call& c) { Globals& G = *now_; (void)c;     Value p_121509 = c[0]; Value t_121510 = c[1]; Value q3_121511 = c[2]; 
(void)({ const Value t297709[] = {p_121509, Value(4.42), Value(0.1)}; call(G.eye4_6585, undefined, t297709, uint32_t(3)); });
for (Walk t297710(listed({Value(4.32), Value(4.54)})); t297710.next();) { Value a2_121512 = t297710.now();
(void)({ const Value t297711[] = {p_121509, a2_121512, Value(0.1), Value(1.0)}; call(G.hole4_6594, undefined, t297711, uint32_t(4)); });
}
(void)({ const Value t297712 = q3_121511; ({ const Value t297713[] = {p_121509, t_121510, TX(2649), Value(5.05), made(SHAPE(1204), {Value((-1.0)), TX(1235), Value(1.0)})}; invoke(t297712, NM(2189), SITE(200940), t297713, uint32_t(5)); }); });
(void)({ const Value t297714 = q3_121511; ({ const Value t297715[] = {p_121509, t_121510, TX(3158), Value(2.35), made(SHAPE(1926), {TX(1121), TX(1074)})}; invoke(t297714, NM(2189), SITE(200941), t297715, uint32_t(5)); }); });
(void)({ const Value t297716 = q3_121511; ({ const Value t297717[] = {p_121509, t_121510, TX(15108), Value(1.35), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297716, NM(2189), SITE(200942), t297717, uint32_t(5)); }); });
(void)({ const Value t297718 = q3_121511; ({ const Value t297719[] = {p_121509, t_121510, TX(3050), Value(3.6), made(SHAPE(3158), {Value((-1.0)), TX(1235)})}; invoke(t297718, NM(2189), SITE(200943), t297719, uint32_t(5)); }); });
(void)({ const Value t297720 = q3_121511; ({ const Value t297721[] = {p_121509, t_121510, TX(3233), Value(5.95), made(SHAPE(3159), {Value((-1.0)), TX(11931), TX(11931), Value(8.0)})}; invoke(t297720, NM(2189), SITE(200944), t297721, uint32_t(5)); }); });
(void)({ const Value t297722[] = {p_121509, t_121510, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6593, undefined, t297722, uint32_t(5)); });
return undefined;
}
// function 190949
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122133 = c[0]; 
(void)({ const Value t299264 = p3_122133; ({ const Value t299265[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18588), G.INK22_6571, Value(0.004), Value(0.0016)}; invoke(t299264, NM(61), SITE(201659), t299265, uint32_t(8)); }); });
(void)({ const Value t299266 = p3_122133; ({ const Value t299267[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18458), G.INK22_6571, Value(0.0016)}; invoke(t299266, NM(171), SITE(201660), t299267, uint32_t(6)); }); });
(void)({ const Value t299268 = p3_122133; ({ const Value t299269[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18457), Value(0.0)}; invoke(t299268, NM(171), SITE(201661), t299269, uint32_t(5)); }); });
(void)({ const Value t299270 = p3_122133; ({ const Value t299271[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18589), G.INK22_6571, Value(0.002), Value(0.0012)}; invoke(t299270, NM(61), SITE(201662), t299271, uint32_t(8)); }); });
return undefined;
}
// over 191017
Value w23141(const Call& c) { (void)c;     Value p_122169 = c[0]; 
return ({ const Value t299348 = p_122169; ({ const Value t299349[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t299348, NM(524), SITE(201707), t299349, uint32_t(5)); }); });
}
// function 191206
Value w23177(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_122269 = c.fn->held_()[0]; const Value W9_122272 = c.fn->held_()[1]; const double h4_122276 = num(c.fn->held_()[2]);  Value p2_122279 = c[0]; 
return ({ const Value t299647 = E2_122269; ({ const Value t299648[] = {p2_122279, W9_122272, Value(h4_122276), self}; invoke(t299647, NM(158), SITE(201941), t299648, uint32_t(4)); }); });
}
// function 191346
Value w23193(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122326 = c.fn->held_()[0];  const Value t299827 = listOf(c[0]); Value w_122327 = element(t299827, 0.0); Value t_122328 = element(t299827, 1.0); 
return glue({TX(2861), (truthy(w_122327) ? glue({TX(14157), ({ const Value t299828[] = {({ const Value t299829[] = {w_122327}; call(G.NAME3_6639, undefined, t299829, uint32_t(1)); })}; call(h4_122326, undefined, t299828, uint32_t(1)); }), TX(18626)}) : TX(2)), ({ const Value t299830[] = {t_122328}; call(h4_122326, undefined, t299830, uint32_t(1)); }), TX(2803)});
}
// answer 191428
Value w23204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122345 = c[0]; 
Value c2_122346 = ({ Value t299957; t299957 = ({ const Value t299959 = ({ const Value t299958 = get(self, NM(774), SITE(202289)); if (t299958.none()) goto L299956; get(t299958, NM(2167), SITE(202290)); }); ({ const Value t299960[] = {Value(function(w23205, "", 1, {k_122345}, 2))}; invoke(t299959, NM(208), SITE(202291), t299960, uint32_t(1)); }); }); L299956: t299957; });
if (truthy(({ const Value t299962 = ({ const bool t299961 = !truthy(c2_122346); t299961 ? Value(t299961) : get(c2_122346, NM(442), SITE(202292)); }); truthy(t299962) ? t299962 : get(self, NM(2235), SITE(202293)); }))) {
return undefined;
}
(void)({ const Value t299963 = self; ({ const Value t299964[] = {k_122345, c2_122346}; invoke(t299963, NM(1972), SITE(202294), t299964, uint32_t(2)); }); });
(void)({ const Value t299965 = get(self, NM(1510), SITE(202295)); ({ const Value t299966[] = {k_122345}; invoke(t299965, NM(4392), SITE(202296), t299966, uint32_t(1)); }); });
(void)({ const Value t299967 = self; ({ const Value t299968[] = {listed({TX(2), (truthy(({ const Value t299969 = regex(TX(18637), ""); ({ const Value t299970[] = {get(c2_122346, NM(2168), SITE(202299))}; invoke(t299969, NM(72), SITE(202300), t299970, uint32_t(1)); }); })) ? get(c2_122346, NM(2168), SITE(202297)) : add(get(c2_122346, NM(2168), SITE(202298)), TX(2883))), TX(2), TX(16046)})}; invoke(t299967, NM(49), SITE(202301), t299968, uint32_t(1)); }); });
(void)({ const Value t299971 = self; invoke(t299971, NM(112), SITE(202302), nullptr, uint32_t(0)); });
return undefined;
}
// function 191598
Value w23251(const Call& c) { (void)c;   const Value b_122470 = c.fn->held_()[0];  const Value t300316 = listOf(c[0]); Value v_122472 = element(t300316, 0.0); Value n3_122473 = element(t300316, 1.0); 
return glue({TX(18699), v_122472, TX(5153), (equal(v_122472, b_122470) ? TX(2612) : TX(2)), TX(2979), Value(equal(v_122472, b_122470)), TX(5095), n3_122473, TX(5147)});
}
// nevada 191829
Value w23279(const Call& c) { Globals& G = *now_; (void)c;     Value p_122635 = c[0]; 
(void)({ const Value t300666 = p_122635; ({ const Value t300667[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18759), G.INK23_6654, Value(0.008), Value(0.03)}; invoke(t300666, NM(61), SITE(202839), t300667, uint32_t(8)); }); });
(void)({ const Value t300668 = p_122635; ({ const Value t300669[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4131), G.INK23_6654, Value(0.006)}; invoke(t300668, NM(61), SITE(202840), t300669, uint32_t(7)); }); });
(void)({ const Value t300670 = p_122635; ({ const Value t300671[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4131), Value(0.016)}; invoke(t300670, NM(117), SITE(202841), t300671, uint32_t(3)); }); });
(void)({ const Value t300672 = p_122635; ({ const Value t300673[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4131), Value(0.016)}; invoke(t300672, NM(117), SITE(202842), t300673, uint32_t(3)); }); });
return undefined;
}
// draw 192302
Value w23376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(203118)))) {
(void)({ const Value t301276 = self; invoke(t301276, NM(4433), SITE(203119), nullptr, uint32_t(0)); });
}
Value E2_122912 = get(self, NM(704), SITE(203120)); Value x_122913 = get(self, NM(7), SITE(203121)); Value t_122914 = ({ const Value t301277 = self; invoke(t301277, NM(219), SITE(203122), nullptr, uint32_t(0)); }); Value p_122915 = ({ const Value t301278[] = {x_122913, get(self, NM(1416), SITE(203123))}; construct(G.Pen10_6652, t301278, uint32_t(2)); }); Value at19_122916 = Value(function(w23377, "at19", 1, {p_122915, self}, 2));
(void)({ const Value t301279 = x_122913; ({ const Value t301280[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301279, NM(118), SITE(203124), t301280, uint32_t(6)); }); });
(void)({ const Value t301281 = TX(524); set(x_122913, NM(517), t301281, SITE(203125)); t301281; });
(void)({ const double t301282 = 1.0; set(x_122913, NM(30), Value(t301282), SITE(203126)); t301282; });
(void)({ const Value t301283 = x_122913; ({ const Value t301284[] = {get(self, NM(481), SITE(203127)), Value(0.0), Value(0.0)}; invoke(t301283, NM(47), SITE(203128), t301284, uint32_t(3)); }); });
(void)({ const Value t301285[] = {Value(function(w23378, "", 1, {E2_122912, t_122914}, 2))}; call(at19_122916, undefined, t301285, uint32_t(1)); });
(void)({ const Value t301286 = TX(2067); set(x_122913, NM(517), t301286, SITE(203129)); t301286; });
(void)({ const Value t301287 = x_122913; ({ const Value t301288[] = {get(self, NM(189), SITE(203130)), Value(0.0), Value(0.0)}; invoke(t301287, NM(47), SITE(203131), t301288, uint32_t(3)); }); });
(void)({ const Value t301289 = TX(524); set(x_122913, NM(517), t301289, SITE(203132)); t301289; });
if (truthy(get(E2_122912, NM(159), SITE(203133)))) {
(void)({ const Value t301290[] = {Value(function(w23379, "", 1, {E2_122912, t_122914}, 2))}; call(at19_122916, undefined, t301290, uint32_t(1)); });
}
return undefined;
}
// row 192859
Value w23481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123098 = c[0]; 
double n3_123099 = (num(({ const Value t302147 = get(self, NM(100), SITE(204083)); ({ const Value t302148[] = {c2_123098}; invoke(t302147, NM(2), SITE(204084), t302148, uint32_t(1)); }); })) - 1.0); Value sure3_123100 = ({ const Value t302152 = get(c2_123098, NM(1131), SITE(204085)); !truthy(t302152) ? t302152 : Value(({ Value t302151 = get(self, NM(596), SITE(204086)); equal(t302151, ({ const Value t302149 = global(NM(2603), SITE(204087)); ({ const Value t302150[] = {get(c2_123098, NM(1131), SITE(204088))}; invoke(t302149, NM(2604), SITE(204089), t302150, uint32_t(1)); }); })); })); }); Value t_123101 = ({ const Value t302154 = listed({({ const Value t302153[] = {c2_123098}; call(G.sum4_6721, undefined, t302153, uint32_t(1)); }), (truthy(get(c2_123098, NM(2172), SITE(204092))) ? glue({get(c2_123098, NM(2172), SITE(204090)), TX(3221), (less(get(c2_123098, NM(2172), SITE(204091)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t302155[] = {global(NM(332), SITE(204093))}; invoke(t302154, NM(70), SITE(204094), t302155, uint32_t(1)); }); });
if (!looseEqual(get(c2_123098, NM(1012), SITE(204095)), null)) {
return glue({TX(18925), ({ const Value t302156 = self; ({ const Value t302157[] = {({ Obj* t302158 = object(2); copyInto(t302158, c2_123098); t302158->put(NM(1012), null); Value{t302158}; })}; invoke(t302156, NM(1494), SITE(204096), t302157, uint32_t(1)); }); }), TX(18926), get(c2_123098, NM(1012), SITE(204097)), TX(18927)});
}
return glue({TX(18928), (truthy(sure3_123100) ? TX(15033) : TX(2)), TX(18929), Value(n3_123099), TX(14225), (truthy(get(c2_123098, NM(442), SITE(204098))) ? TX(2956) : TX(2)), TX(18930), (truthy(sure3_123100) ? TX(18931) : ({ const Value t302159[] = {get(c2_123098, NM(2168), SITE(204099))}; call(G.h3_6718, undefined, t302159, uint32_t(1)); })), TX(17590), (truthy(element(t_123101, 0.0)) ? ({ const Value t302160[] = {element(t_123101, 0.0)}; call(G.h3_6718, undefined, t302160, uint32_t(1)); }) : TX(2)), (truthy(element(t_123101, 1.0)) ? glue({TX(2947), element(t_123101, 1.0), TX(18932)}) : TX(2)), (truthy(get(c2_123098, NM(428), SITE(204100))) ? TX(18933) : TX(2)), TX(17591), (truthy(({ const Value t302163 = get(c2_123098, NM(442), SITE(204103)); truthy(t302163) ? t302163 : get(c2_123098, NM(742), SITE(204104)); })) ? glue({TX(2962), ({ const Value t302161[] = {({ const Value t302162 = get(c2_123098, NM(442), SITE(204101)); truthy(t302162) ? t302162 : get(c2_123098, NM(742), SITE(204102)); })}; call(G.h3_6718, undefined, t302161, uint32_t(1)); }), TX(2963)}) : TX(2)), TX(5147)});
}
// function 193158
Value w23613(const Call& c) { (void)c;     const Value t303124 = listOf(c[0]); Value w_123388 = element(t303124, 0.0); 
return w_123388;
}
// function 193429
Value w23644(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6817();
(void)call(G.keepTank_6782, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194563
Value w23755(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6906 = Value(0.0));
(void)({ const Value t304147[] = {Value(true)}; call(G.crank7_6920, undefined, t304147, uint32_t(1)); });
return undefined;
}
// function 194652
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304211[] = {Value(false)}; call(G.walks_6925, undefined, t304211, uint32_t(1)); });
}
// function 194778
Value w23812(const Call& c) { (void)c;   const Value e_123619 = c.fn->held_()[0];   
return ({ const Value t304347 = get(e_123619, NM(18), SITE(206215)); ({ const Value t304348[] = {TX(767)}; invoke(t304347, NM(2581), SITE(206216), t304348, uint32_t(1)); }); });
}
// showName 195093
Value w23837(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304512 = get(G.body2_6733, NM(18), SITE(206401)); ({ const Value t304513[] = {TX(14087)}; invoke(t304512, NM(307), SITE(206402), t304513, uint32_t(1)); }); });
(void)({ const Value t304514[] = {G.namedT_6976}; call(global(NM(1327), SITE(206403)), undefined, t304514, uint32_t(1)); });
(void)(G.namedT_6976 = ({ const Value t304515[] = {Value(function(w23838, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(206404)), undefined, t304515, uint32_t(2)); }));
return undefined;
}
// function 195122
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6980) || (((equal(get(G.S43_6759, NM(1221), SITE(206409)), TX(3061)) && equal(get(G.S43_6759, NM(603), SITE(206410)), TX(3061))) && !truthy(G.sheet9_6983)) && !truthy(({ const Value t304522 = get(G.body2_6733, NM(18), SITE(206411)); ({ const Value t304523[] = {TX(501)}; invoke(t304522, NM(2081), SITE(206412), t304523, uint32_t(1)); }); })))));
}
// sound 195393
Value w23969(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305251[] = {made(SHAPE(3281), {({ Obj* t305252 = object(1); copyInto(t305252, G.MIX3_6755); Value{t305252}; }), Value(0.9), ({ Obj* t305253 = object(1); copyInto(t305253, G.TALKS_6758); Value{t305253}; }), Value(0.0)})}; call(G.put6_7050, undefined, t305251, uint32_t(1)); });
(void)({ const Value t305254 = G.pa_6741; ({ const Value t305255[] = {get(G.S43_6759, NM(2502), SITE(207003))}; invoke(t305254, NM(2573), SITE(207004), t305255, uint32_t(1)); }); });
(void)f6819();
return undefined;
}
// hum 196069
Value w24073(const Call& c) { Globals& G = *now_; (void)c;     Value k_123957 = c[0]; Value dB_123958 = c[1]; 
return ({ const Value t305841 = G.station4_6743; ({ const Value t305842[] = {k_123957, dB_123958}; invoke(t305841, NM(4430), SITE(207510), t305842, uint32_t(2)); }); });
}
// function 196596
Value w24189(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t306354[] = {TX(5065)}; call(G.__6732, undefined, t306354, uint32_t(1)); }), NM(1158), SITE(207906)))) {
{
(void)f6832(true, Value(true));
(void)({ const Value t306355[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306355, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_6967, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196632
Value w24201(const Call& c) { (void)c;   const Value info_124076 = c.fn->held_()[0]; const Value hit3_124077 = c.fn->held_()[1]; const bool up6_124078 = truthy(c.fn->held_()[2]); const Value c2_124074 = c.fn->held_()[3];  Value e_124083 = c[0]; 
return Value(((!equal(e_124083, info_124076) || !truthy(hit3_124077)) && (up6_124078 || ({ bool t306443 = !truthy(({ const Value t306439 = e_124083; ({ const Value t306440[] = {TX(5201)}; invoke(t306439, NM(2602), SITE(207939), t306440, uint32_t(1)); }); })); (t306443 == !truthy(({ const Value t306441 = c2_124074; ({ const Value t306442[] = {TX(5201)}; invoke(t306441, NM(2602), SITE(207940), t306442, uint32_t(1)); }); }))); }))));
}
// say5 197736
Value w24264(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124169 = restArgs(c, 0); 
(void)({ const Value t306748 = G.buf_7189; ({ const Value t306749[] = {q2_124169}; invoke(t306748, NM(2), SITE(208281), t306749, uint32_t(1)); }); });
for (Walk t306750(q2_124169); t306750.next();) { Value d_124170 = t306750.now();
if (truthy(({ Value t306752; t306752 = ({ const Value t306753 = d_124170; if (t306753.none()) goto L306751; get(t306753, NM(1781), SITE(208282)); }); L306751: t306752; }))) {
{
(void)({ const Value t306754 = G.move2_7190; ({ const Value t306755[] = {get(d_124170, NM(1781), SITE(208283))}; invoke(t306754, NM(2), SITE(208284), t306755, uint32_t(1)); }); });
(void)(G.open10_7187 = ({ Value t306756 = G.open10_7187; add(t306756, get(d_124170, NM(3418), SITE(208285))); }));
}
}
}
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)f254, "carart.js:1380 edge7"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)w494, "germanykit.js:22 long"},
{(const void*)f536, "germanyview.js:10 timber"}, {(const void*)w536, "germanyview.js:10 timber"},
{(const void*)w664, "bends.js:20 pair"},
{(const void*)f687, "road.js:122 place9"},
{(const void*)w696, "road.js:129 function"},
{(const void*)f737, "road.js:172 lights4"},
{(const void*)w881, "roaddrivers.js:69 function"},
{(const void*)f930, "roadlamps.js:18 mastsIn"},
{(const void*)w974, "figure.js:206 bottle"},
{(const void*)w994, "figure.js:210 rake"},
{(const void*)w1029, "figure.js:212 tray"},
{(const void*)w1032, "figure.js:213 accordion"},
{(const void*)w1095, "fauna.js:216 function"},
{(const void*)f1309, "restplace.js:67 fill"},
{(const void*)g1453, "stationlocal.js:127 function"}, {(const void*)w1453, "stationlocal.js:127 function"},
{(const void*)g1570, "stationwild.js:31 function"}, {(const void*)w1570, "stationwild.js:31 function"},
{(const void*)g1716, "stationrest.js:63 function"}, {(const void*)w1716, "stationrest.js:63 function"},
{(const void*)g1804, "stationplays.js:26 pickup"}, {(const void*)w1804, "stationplays.js:26 pickup"},
{(const void*)w1810, "stationplays.js:42 function"},
{(const void*)f1916, "stationlife.js:235 draw2"},
{(const void*)f1921, "stationlife.js:243 leash"},
{(const void*)f1924, "roadsky.js:54 X"},
{(const void*)f2007, "clouds.js:318 top3"},
{(const void*)f2034, "weatherview.js:24 weatherOn"},
{(const void*)w2087, "roadcut.js:39 function"},
{(const void*)w2311, "roadview.js:407 function"},
{(const void*)f2318, "roadview.js:417 tarOf"},
{(const void*)w2326, "roadview.js:425 function"},
{(const void*)f2392, "roadview.js:563 eachTree"},
{(const void*)f2484, "roadview.js:744 bays2"},
{(const void*)f2585, "roadview.js:206 near32"},
{(const void*)f2629, "roadview.js:312 clearOf"}, {(const void*)w2629, "roadview.js:312 clearOf"},
{(const void*)f2751, "alpsland.js:83 r4"}, {(const void*)w2751, "alpsland.js:83 r4"},
{(const void*)f2868, "nevadaland.js:127 skyline2"},
{(const void*)f2942, "nevadacity.js:148 halo3"},
{(const void*)w3040, "stalls.js:31 function"},
{(const void*)f3117, "asiaview.js:180 mist2"},
{(const void*)w3181, "asiaplaces.js:87 function"},
{(const void*)w3234, "africaplaces.js:90 function"},
{(const void*)f3341, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3341, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3409, "moontown.js:149 flyers"},
{(const void*)f3663, "moonlockview.js:107 folk2"},
{(const void*)f3744, "dreamview.js:190 rubble"},
{(const void*)f3800, "japantokyo.js:56 skyline4"},
{(const void*)w3860, "japantokyo.js:164 function"},
{(const void*)f3865, "japantokyo.js:174 hh"},
{(const void*)w3946, "japansights.js:39 function"},
{(const void*)w3981, "japansights.js:90 function"},
{(const void*)f4102, "bridges.js:53 q2"},
{(const void*)f4121, "earth.js:57 part"},
{(const void*)w4476, "sites.js:335 function"},
{(const void*)f4499, "mend.js:18 over25"},
{(const void*)f4559, "stop.js:74 h4"},
{(const void*)w4571, "form3.js:21 function"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)w4787, "loose.js:34 function"},
{(const void*)f4833, "meet.js:41 o"},
{(const void*)f4845, "meet.js:68 P15"},
{(const void*)f4883, "meet.js:120 at19"},
{(const void*)f4898, "gate.js:26 at19"},
{(const void*)w4921, "lines.js:9 line10"},
{(const void*)w4976, "wetland.js:24 function"},
{(const void*)f5111, "solid.js:65 W9"}, {(const void*)w5111, "solid.js:65 W9"},
{(const void*)f5190, "solid.js:100 tex3"}, {(const void*)w5190, "solid.js:100 tex3"},
{(const void*)w5254, "solid.js:160 function"},
{(const void*)w5346, "fork.js:28 function"},
{(const void*)f5359, "scene.js:236 cog"},
{(const void*)f5360, "scene.js:237 prop"},
{(const void*)w5453, "radio.js:22 function"},
{(const void*)f5473, "board.js:27 sec7"},
{(const void*)w5507, "board.js:128 function"},
{(const void*)w5617, "builder.js:41 function"},
{(const void*)w5695, "story.js:570 function"},
{(const void*)f5708, "careerroad.js:20 may"}, {(const void*)w5708, "careerroad.js:20 may"},
{(const void*)f5750, "career.js:20 rnd4"},
{(const void*)w5795, "career.js:362 function"},
{(const void*)w5845, "career.js:508 function"},
{(const void*)f5928, "career.js:853 finishLadder"},
{(const void*)w5938, "career.js:881 function"},
{(const void*)w5981, "career.js:935 function"},
{(const void*)w6065, "shoprudy.js:41 function"},
{(const void*)w6094, "shopmarta.js:20 function"},
{(const void*)w6223, "shopdrive.js:33 function"},
{(const void*)w6234, "shopdrive.js:37 function"},
{(const void*)w6249, "shopdrive.js:44 function"},
{(const void*)w6252, "shopdrive.js:48 function"},
{(const void*)w6271, "shophome.js:49 function"},
{(const void*)w6384, "shopshed.js:164 at"},
{(const void*)w6460, "shopshed.js:254 fx"},
{(const void*)w6693, "shopdeal.js:100 function"},
{(const void*)w6702, "shopdeal.js:113 function"},
{(const void*)f6766, "storynear.js:67 bust2"},
{(const void*)w6788, "storyart.js:155 live"},
{(const void*)w6804, "main.js:19 function"},
{(const void*)w6858, "main.js:492 function"},
{(const void*)w6875, "main.js:568 function"},
{(const void*)f6898, "main.js:695 hud"},
{(const void*)w6936, "clocks.js:1 reach"},
{(const void*)w7047, "draw.js:228 dusk"},
{(const void*)w7067, "draw.js:254 function"},
{(const void*)w7191, "dials2.js:100 live"},
{(const void*)w7226, "dials2.js:198 back"},
{(const void*)w7312, "dials2.js:406 back"},
{(const void*)f7368, "dials.js:68 has10"},
{(const void*)f7391, "dials.js:95 rnd5"},
{(const void*)w7464, "dials.js:220 live"},
{(const void*)w7496, "dials.js:308 back"},
{(const void*)w7503, "dials.js:323 live"},
{(const void*)w7514, "dials.js:351 live"},
{(const void*)w7556, "dials.js:411 function"},
{(const void*)w7590, "dials.js:445 X"},
{(const void*)w7613, "dials.js:488 function"},
{(const void*)f7650, "dials.js:600 fits3"},
{(const void*)w7737, "clocks.js:227 function"},
{(const void*)w7767, "clocks.js:278 depth"},
{(const void*)f7800, "report.js:16 keep4"},
{(const void*)w7917, "motion.js:98 trailOf"},
{(const void*)w8111, "traffic.js:113 livery"},
{(const void*)w8230, "traffic.js:325 nose"},
{(const void*)w8347, "traffic.js:542 rgb3"},
{(const void*)w8417, "traffic.js:654 lid"},
{(const void*)w8640, "carart.js:1455 knobs"},
{(const void*)w8652, "carart.js:1482 function"},
{(const void*)w8697, "young.js:11 flip"},
{(const void*)w8757, "young.js:463 front"},
{(const void*)w8828, "bikes.js:478 dash"},
{(const void*)w8865, "street.js:197 bonnet"},
{(const void*)w8870, "street.js:246 bonnet"},
{(const void*)f9005, "cars3.js:70 q2"},
{(const void*)w9070, "cars2.js:189 function"},
{(const void*)w9077, "cars2.js:260 draw"},
{(const void*)w9080, "cars2.js:308 bonnet"},
{(const void*)w9092, "cars2.js:441 draw"},
{(const void*)w9103, "groupc.js:13 CLOTH"},
{(const void*)w9228, "room.js:34 function"},
{(const void*)w9278, "street.js:41 door"},
{(const void*)w9300, "eight.js:83 door"},
{(const void*)w9359, "blades.js:47 fits3"},
{(const void*)w9449, "townside.js:29 function"},
{(const void*)w9482, "townside.js:69 function"},
{(const void*)w9513, "trains.js:15 gateAt"},
{(const void*)f9672, "germanydom.js:20 on14"},
{(const void*)w9730, "pumproofs.js:23 second3"},
{(const void*)w9731, "pumproofs.js:23 function"},
{(const void*)w9799, "germanystation.js:59 function"},
{(const void*)w9924, "alpsview.js:151 band"},
{(const void*)w9976, "germanysights.js:71 smock"},
{(const void*)w10006, "germanysights.js:116 brickchurch"},
{(const void*)w10077, "germanyland.js:59 function"},
{(const void*)w10246, "road.js:7 function"},
{(const void*)w10332, "roadcars.js:84 sledge"},
{(const void*)w10334, "roadcars.js:86 bags"},
{(const void*)w10440, "roadclose.js:16 tail"},
{(const void*)f10456, "roadclose.js:56 calm2"}, {(const void*)w10456, "roadclose.js:56 calm2"},
{(const void*)w10618, "roadpast.js:27 may"},
{(const void*)w10811, "roadage.js:123 function"},
{(const void*)w10875, "figure.js:27 smoke"},
{(const void*)w10912, "figure.js:65 harp"},
{(const void*)w10918, "figure.js:71 cry"},
{(const void*)w11116, "roadyard.js:58 into"},
{(const void*)w11123, "roadyard.js:73 ask"},
{(const void*)w11199, "stationkinds.js:90 function"},
{(const void*)f11257, "roadstop.js:134 room9"},
{(const void*)w11290, "restplace.js:16 lookOf3"},
{(const void*)w11308, "stationlocal.js:16 roofBird"},
{(const void*)w11414, "stationplays.js:107 function"},
{(const void*)w11464, "stationlife.js:17 clamp7"},
{(const void*)w11559, "stationlife.js:156 pace"},
{(const void*)w11759, "roadherd.js:65 function"},
{(const void*)w11766, "shopwrecks.js:1 outside"},
{(const void*)w11807, "shopthings.js:1 hub"},
{(const void*)w11844, "cloudpaint.js:24 dice3"},
{(const void*)w11903, "skylight.js:6 openOf"},
{(const void*)w11929, "clouds.js:156 get"},
{(const void*)w11963, "weather.js:88 function"},
{(const void*)w11979, "weather.js:150 gusty"},
{(const void*)w11981, "weather.js:164 twisters"},
{(const void*)w12037, "wild.js:74 dwarf"},
{(const void*)w12101, "weatherview.js:60 between"},
{(const void*)w12151, "weatherview.js:187 grit"},
{(const void*)w12197, "shopthings.js:86 turbo"},
{(const void*)w12206, "shopthings.js:95 function"},
{(const void*)w12207, "shopthings.js:96 vice"},
{(const void*)w12405, "light.js:31 function"},
{(const void*)w12413, "light.js:143 lerp3"},
{(const void*)w12428, "light.js:194 swing"},
{(const void*)w12666, "alpsland.js:30 share"},
{(const void*)w12692, "alpsland.js:95 function"},
{(const void*)w12718, "alpsregions.js:44 function"},
{(const void*)w12859, "nevadaview.js:68 add2"},
{(const void*)w12890, "nevadaview.js:222 function"},
{(const void*)w12951, "nevadaview.js:294 patrol"},
{(const void*)w13017, "nevadaland.js:72 function"},
{(const void*)w13073, "nevadaregions.js:50 species"},
{(const void*)w13078, "nevadacanyon.js:9 strat"},
{(const void*)w13152, "nevadasights.js:55 balanced"},
{(const void*)f13159, "nevadasights.js:62 h0"},
{(const void*)w13169, "nevadasights.js:75 school"},
{(const void*)w13237, "nevadasights.js:153 function"},
{(const void*)w13341, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13700, "africaview.js:31 school"},
{(const void*)f13769, "africaview.js:162 mat5"},
{(const void*)w13792, "stalls.js:22 function"},
{(const void*)w13810, "africamarket.js:12 bananas"},
{(const void*)w13894, "asiaview.js:33 function"},
{(const void*)w13904, "asiaview.js:44 banana2"},
{(const void*)w13966, "asiaview.js:235 lampRow"},
{(const void*)w13996, "asiaview.js:314 function"},
{(const void*)w14068, "asiaview.js:461 function"},
{(const void*)w14087, "asiaplaces.js:23 ash"},
{(const void*)w14261, "africaplaces.js:172 function"},
{(const void*)w14393, "asiabazaar.js:17 function"},
{(const void*)w14441, "asiabazaar.js:71 wat"},
{(const void*)f14443, "asiabazaar.js:72 roof6"},
{(const void*)w14477, "asia.js:36 without2"},
{(const void*)w14626, "floridaview.js:232 surfers"},
{(const void*)w14663, "floridaview.js:270 gatoreyes"},
{(const void*)w14844, "floridaplaces.js:251 afloat3"},
{(const void*)w14882, "floridacity.js:5 city"},
{(const void*)w14933, "florida.js:40 species"},
{(const void*)w14946, "florida.js:65 function"},
{(const void*)f14975, "florida.js:152 at19"},
{(const void*)w15069, "moonstamp.js:76 crates"},
{(const void*)w15153, "moontown.js:105 basket"},
{(const void*)w15284, "moonlockview.js:73 quadOf"},
{(const void*)w15290, "moonlockview.js:118 F"},
{(const void*)w15328, "moonsights.js:56 picnic"},
{(const void*)w15417, "dreamview.js:141 stroll"},
{(const void*)w15436, "dreamview.js:188 function"},
{(const void*)w15505, "japankit.js:82 chochin"},
{(const void*)w15595, "japantokyo.js:190 function"},
{(const void*)w15757, "japanlittles.js:60 function"},
{(const void*)w15786, "japanlittles.js:88 kiosk"},
{(const void*)w15794, "japanlittles.js:93 postbox"},
{(const void*)w15889, "japan.js:5 function"},
{(const void*)w15903, "japan.js:26 shore4"},
{(const void*)w15939, "track.js:26 back"},
{(const void*)w15949, "track.js:46 lay_"},
{(const void*)w15985, "stamps.js:24 function"},
{(const void*)w16036, "bridges.js:36 function"},
{(const void*)w16057, "earth.js:112 lerp32"},
{(const void*)w16135, "roofs.js:120 tube"},
{(const void*)w16325, "sites.js:148 function"},
{(const void*)w16328, "sites.js:155 rope2"},
{(const void*)w16427, "close.js:14 grass"},
{(const void*)w16464, "moon.js:23 function"},
{(const void*)w16529, "moon.js:89 function"},
{(const void*)w16530, "moon.js:89 function"},
{(const void*)f16538, "moon.js:94 y"},
{(const void*)f16551, "moon.js:111 at19"}, {(const void*)w16551, "moon.js:111 at19"},
{(const void*)w16631, "moon.js:157 function"},
{(const void*)w16644, "moon.js:158 function"},
{(const void*)w16671, "moon.js:167 function"},
{(const void*)f16724, "moon.js:238 P15"},
{(const void*)w16756, "form3.js:93 hull5"},
{(const void*)w16822, "loose.js:23 aside3"},
{(const void*)w16884, "scene.js:13 function"},
{(const void*)w16933, "scene.js:93 beneath"},
{(const void*)w16944, "scene.js:111 function"},
{(const void*)w16983, "scene.js:185 function"},
{(const void*)f17230, "scene.js:450 shade10"},
{(const void*)w17266, "sky.js:59 step"},
{(const void*)w17452, "rules.js:45 stopWay"},
{(const void*)w17514, "moonview.js:71 gates"},
{(const void*)w17542, "yard.js:16 spotOf"},
{(const void*)w17544, "yard.js:20 bays"},
{(const void*)w17627, "fall.js:40 draw"},
{(const void*)w17697, "view.js:68 function"},
{(const void*)f17777, "cab.js:14 cut3"},
{(const void*)w17781, "cab.js:24 size"},
{(const void*)w17894, "scene.js:125 stand"},
{(const void*)w17926, "scene.js:161 plan"},
{(const void*)w17954, "scene.js:287 busy"},
{(const void*)w18090, "crash.js:102 sparks"},
{(const void*)w18100, "crash.js:122 function"},
{(const void*)w18135, "ride.js:59 pour"},
{(const void*)w18143, "ride.js:78 function"},
{(const void*)w18205, "order.js:4 function"},
{(const void*)w18217, "profile.js:4 pre"},
{(const void*)w18242, "garage.js:13 h"},
{(const void*)w18318, "body.js:4 clamp23"},
{(const void*)w18368, "wheel.js:64 stop"},
{(const void*)w18372, "pace.js:9 function"},
{(const void*)w18393, "rivals.js:61 constructor"},
{(const void*)w18433, "eveningroad.js:19 function"},
{(const void*)w18437, "eveningroad.js:30 hear"},
{(const void*)w18560, "crowd.js:250 quiet"},
{(const void*)w18595, "surroundlife.js:6 up3"},
{(const void*)w19035, "surround.js:278 drone"},
{(const void*)w19090, "station.js:126 function"},
{(const void*)w19093, "station.js:127 function"},
{(const void*)f19135, "station.js:193 add11"},
{(const void*)w19157, "station.js:227 function"},
{(const void*)w19279, "announcer.js:110 reply"},
{(const void*)w19307, "stage.js:27 rolls"},
{(const void*)w19316, "stage.js:60 function"},
{(const void*)w19400, "venue.js:54 list"},
{(const void*)w19415, "venue.js:88 function"},
{(const void*)f19446, "venue.js:123 tone3"},
{(const void*)w19494, "venue.js:180 laneZ"},
{(const void*)w19574, "roadaid.js:61 rest"},
{(const void*)w19592, "cast.js:8 leave"},
{(const void*)w19614, "reins.js:14 smoke"},
{(const void*)w19618, "reins.js:19 take"},
{(const void*)f19633, "reins.js:44 look7"}, {(const void*)w19633, "reins.js:44 look7"},
{(const void*)w19644, "jolt.js:12 constructor"},
{(const void*)w19679, "tour.js:45 depart"},
{(const void*)w19696, "tour.js:74 function"},
{(const void*)w19863, "hello.js:45 key"},
{(const void*)w20133, "story.js:223 none"},
{(const void*)w20172, "story.js:280 log"},
{(const void*)w20182, "story.js:300 tease"},
{(const void*)w20282, "story.js:479 function"},
{(const void*)w20300, "story.js:509 function"},
{(const void*)w20330, "career.js:16 round52"},
{(const void*)w20354, "career.js:94 kindsFor"},
{(const void*)w20410, "career.js:245 function"},
{(const void*)w20427, "career.js:287 beats"},
{(const void*)w20449, "career.js:317 ofWorth"},
{(const void*)w20605, "career.js:557 function"},
{(const void*)w20627, "career.js:574 tyres"},
{(const void*)w20689, "career.js:644 tyrePrice"},
{(const void*)w20733, "career.js:829 roundPay"},
{(const void*)w20744, "career.js:913 function"},
{(const void*)w20828, "career.js:1015 function"},
{(const void*)w20878, "career.js:1047 function"},
{(const void*)w20883, "career.js:1051 function"},
{(const void*)w20913, "career.js:1072 lands"},
{(const void*)w20972, "careerrun.js:94 tune"},
{(const void*)w21099, "shopmarta.js:40 function"},
{(const void*)w21114, "shopway.js:13 strokes2"},
{(const void*)w21123, "shopway.js:24 face"},
{(const void*)w21456, "shophome.js:85 function"},
{(const void*)w21589, "shopshed.js:59 function"},
{(const void*)w21616, "shopshed.js:101 screen4"},
{(const void*)f21684, "shoppaint.js:22 z"},
{(const void*)w21784, "shoplife.js:36 function"},
{(const void*)w21860, "shopvoice.js:44 part"},
{(const void*)w21892, "shopsound.js:30 function"},
{(const void*)w21900, "shopsound.js:33 function"},
{(const void*)w22012, "shop.js:107 bonnet"},
{(const void*)w22080, "shopdeal.js:17 pipe5"},
{(const void*)w22336, "firstevening.js:96 place"},
{(const void*)w22353, "firstevening.js:145 function"},
{(const void*)w22549, "weekcard.js:58 function"},
{(const void*)w22600, "weekcard.js:112 function"},
{(const void*)w22624, "weekcard.js:127 live"},
{(const void*)w22687, "weekcard.js:170 tint"},
{(const void*)w22706, "weekcard.js:182 function"},
{(const void*)w22730, "weekcard.js:196 pick5"},
{(const void*)w22743, "weekcard.js:212 lamp"},
{(const void*)w22842, "storyart.js:94 function"},
{(const void*)w22929, "storyart.js:134 live"},
{(const void*)w23130, "storyart.js:222 function"},
{(const void*)w23141, "storyart.js:228 over"},
{(const void*)w23177, "storyart.js:264 function"},
{(const void*)w23193, "storyview.js:40 function"},
{(const void*)w23204, "storyview.js:62 answer"},
{(const void*)w23251, "roadpages.js:51 function"},
{(const void*)w23279, "roadcards.js:45 nevada"},
{(const void*)w23376, "roadcards.js:118 draw"},
{(const void*)w23481, "careerview.js:163 row"},
{(const void*)w23613, "storyvoice.js:24 function"},
{(const void*)w23644, "main.js:84 function"},
{(const void*)w23755, "main.js:296 function"},
{(const void*)w23774, "main.js:303 function"},
{(const void*)w23812, "main.js:320 function"},
{(const void*)w23837, "main.js:364 showName"},
{(const void*)w23840, "main.js:372 function"},
{(const void*)w23969, "main.js:473 sound"},
{(const void*)w24073, "main.js:557 hum"},
{(const void*)w24189, "main.js:640 function"},
{(const void*)w24201, "main.js:643 function"},
{(const void*)w24264, "makerwork.js:3 say5"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
