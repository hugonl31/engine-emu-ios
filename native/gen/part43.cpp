#include "game.hpp"
// function 18553
Value w158(const Call& c) { (void)c;   const Value f3_9638 = c.fn->held_()[0]; const Value x_9639 = c.fn->held_()[1]; const Value y_9640 = c.fn->held_()[2];  Value q2_9642 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9642, NM(152), SITE(976)); (num(t2138) * num(get(f3_9638, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9642, NM(209), SITE(978)); equal(t2139, get(f3_9638, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9642, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9642, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9639))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9642, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9642, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9640))) < 5.0)));
}
// function 19498
Value w180(const Call& c) { (void)c;     Value a2_9882 = c[0]; 
return listed({element(a2_9882, 0.0), element(a2_9882, 1.0), add(element(a2_9882, 1.0), Value(4.0))});
}
// D11 19915
Value f210(Value q2_10156, double ca_10149, double sa_10150) { 
return listed({Value(({ double t2901 = (num(element(q2_10156, 0.0)) * ca_10149); (t2901 - (num(element(q2_10156, 1.0)) * sa_10150)); })), Value(({ double t2902 = (num(element(q2_10156, 0.0)) * sa_10150); (t2902 + (num(element(q2_10156, 1.0)) * ca_10149)); })), element(q2_10156, 2.0)});
}
// function 23931
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10690 = c.fn->held_()[0];  Value f3_10735 = c[0]; 
Value P15_10736 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10736, get(f3_10735, NM(314), SITE(2093)), ax2_10690, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10735); t4002->put(NM(210), get(P15_10736, NM(292), SITE(2094))); Value{t4002}; });
}
// function 24346
Value w327(const Call& c) { (void)c;   const Value g_10936 = c.fn->held_()[0]; const Value l_10937 = c.fn->held_()[1]; const Value tone3_10763 = c.fn->held_()[2];  Value h4_10938 = c[0]; Value n3_10939 = c[1]; 
return ({ const Value t4722 = g_10936; ({ const Value t4723[] = {Value((num(n3_10939) / (num(lengthOf(l_10937, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10938}; call(tone3_10763, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// function 24878
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11031 = c.fn->held_()[0]; const double r4_11028 = num(c.fn->held_()[1]); const Value base11_10773 = c.fn->held_()[2]; const Value ctx_10745 = c.fn->held_()[3]; const Value lv_10758 = c.fn->held_()[4]; const Value tone3_10763 = c.fn->held_()[5]; const Value line10_11035 = c.fn->held_()[6]; const bool fine2_11036 = truthy(c.fn->held_()[7]); const Value P15_10762 = c.fn->held_()[8]; const double u_10771 = num(c.fn->held_()[9]);   
Value col_11065 = (truthy(get(m3_11031, NM(347), SITE(3184))) ? TX(423) : f350(P15_10762));
(void)f340(Value(r4_11028), Value((r4_11028 - num(get(m3_11031, NM(68), SITE(3185))))), ctx_10745);
(void)({ const Value t5347 = base11_10773; set(ctx_10745, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11065, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11065, ({ const Value t5349[] = {col_11065, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11065, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11028), ctx_10745, tone3_10763); set(ctx_10745, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10745; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11031, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10758; }))) {
{
(void)({ const Value t5355 = ctx_10745; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10745; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11028 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10745, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11031, NM(348), SITE(3193))}; call(tone3_10763, undefined, t5359, uint32_t(1)); }); set(ctx_10745, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10745; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11028), Value((r4_11028 - num(get(m3_11031, NM(68), SITE(3196))))), ctx_10745);
}
}
(void)f303(Value(0.7), Value(0.8), u_10771, ctx_10745, base11_10773);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11065}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10763, undefined, t5362, uint32_t(1)); }) : line10_11035); set(ctx_10745, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10745; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10773; set(ctx_10745, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10745; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10745; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11031, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11031, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11031, NM(350), SITE(3204)), ctx_10745, tone3_10763); }); set(ctx_10745, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10745; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10771, ctx_10745, base11_10773);
(void)({ const Value t5374 = line10_11035; set(ctx_10745, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10745; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11036) {
{
(void)({ const Value t5376 = ctx_10745; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10745; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11031, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10773; set(ctx_10745, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10763, undefined, t5380, uint32_t(1)); }); set(ctx_10745, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10745; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25214
Value w357(const Call& c) { (void)c;   const Value ctx_10745 = c.fn->held_()[0]; const Value rgb12_10783 = c.fn->held_()[1]; const Value base11_10773 = c.fn->held_()[2]; const double fin2_10760 = num(c.fn->held_()[3]); const double u_10771 = num(c.fn->held_()[4]);  Value q2_11133 = c[0]; 
return f323(q2_11133, 0.0, ctx_10745, rgb12_10783, base11_10773, fin2_10760, u_10771);
}
// function 37957
Value w396(const Call& c) { (void)c;     Value q2_11415 = c[0]; 
return Value((equal(get(q2_11415, NM(83), SITE(3727)), TX(54)) || equal(get(q2_11415, NM(83), SITE(3728)), TX(55))));
}
// function 39511
Value w466(const Call& c) { (void)c;   const Value t_11848 = c.fn->held_()[0]; const Value o_11844 = c.fn->held_()[1]; const Value m3_11845 = c.fn->held_()[2]; const Value q2_11846 = c.fn->held_()[3]; const Value z_11847 = c.fn->held_()[4];  Value i_11849 = c[0]; 
return Value(({ double t6662 = ({ double t6660 = ({ double t6657 = ({ double t6654 = Jpow((1.0 - num(t_11848)), 3.0); (t6654 * num(element(o_11844, i_11849))); }); (t6657 + ({ double t6656 = ({ double t6655 = (3.0 * num(t_11848)); (t6655 * Jpow((1.0 - num(t_11848)), 2.0)); }); (t6656 * num(element(m3_11845, i_11849))); })); }); (t6660 + ({ double t6659 = ({ double t6658 = ((3.0 * num(t_11848)) * num(t_11848)); (t6658 * (1.0 - num(t_11848))); }); (t6659 * num(element(q2_11846, i_11849))); })); }); (t6662 + ({ double t6661 = Jpow(num(t_11848), 3.0); (t6661 * num(element(z_11847, i_11849))); })); }));
}
// beam 39652
Value w486(const Call& c) { (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11913 = num(c.fn->held_()[1]);  Value a2_11948 = c[0]; Value b_11949 = c[1]; Value d_11950 = c[2]; Value e_11951 = c[3]; Value w_11952 = c[4]; Value q2_11953 = c[5]; 
double l_11954 = ({ const double t6759 = ({ double t6758 = (num(d_11950) - num(a2_11948)); Jhypot(t6758, (num(e_11951) - num(b_11949))); }); truthy(t6759) ? t6759 : 1.0; }); double u_11955 = ((((num(e_11951) - num(b_11949)) / l_11954) * num(w_11952)) / 2.0); double v_11956 = ((((num(d_11950) - num(a2_11948)) / l_11954) * num(w_11952)) / 2.0);
(void)({ const Value t6760 = P15_11926->v; ({ const Value t6761[] = {listed({listed({Value((num(a2_11948) - u_11955)), add(b_11949, Value(v_11956))}), listed({Value((num(d_11950) - u_11955)), add(e_11951, Value(v_11956))}), listed({add(d_11950, Value(u_11955)), Value((num(e_11951) - v_11956))}), listed({add(a2_11948, Value(u_11955)), Value((num(b_11949) - v_11956))})}), q2_11953, Value(((m3_11913 * num(w_11952)) > 2.2))}; invoke(t6760, NM(562), SITE(4229), t6761, uint32_t(3)); }); });
return undefined;
}
// timber 40481
Value f536(Value K2_12473, Value x_12474, Value y_12475, Value m3_12476, Value o_12477) { Globals& G = *now_; 
const Value t7732 = K2_12473; needObject(t7732); Value c2_12478 = get(t7732, NM(186), SITE(4861)); Value mat5_12480 = ({ const Value t7734 = get(o_12477, NM(559), SITE(4862)); truthy(t7734) ? t7734 : ({ const Value t7733[] = {K2_12473}; call(G.near_1192, undefined, t7733, uint32_t(1)); }); }); Value w_12481 = ({ const Value t7735 = get(o_12477, NM(4), SITE(4863)); truthy(t7735) ? t7735 : Value(9.0); }); Value fl_12482 = ({ const Value t7736 = get(o_12477, NM(577), SITE(4864)); truthy(t7736) ? t7736 : Value(2.0); }); double H1_12483 = 2.9; double H7_12484 = (H1_12483 + ((num(fl_12482) - 1.0) * 2.7)); double rise_12485 = (num(w_12481) * (0.5 + (0.1 * num(f537(1.0, o_12477))))); bool all6_12486 = less(m3_12476, Value(3.0), 1); Value P15_12487 = ({ const Value t7737[] = {K2_12473, x_12474, y_12475, m3_12476, ({ const Value t7738 = get(o_12477, NM(190), SITE(4865)); truthy(t7738) ? t7738 : get(K2_12473, NM(190), SITE(4866)); })}; call(G.pen_1193, undefined, t7737, uint32_t(5)); }); Value wall6_12488 = ({ const Value t7739[] = {({ Value t7741 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7741, (({ Value t7740 = get(o_12477, NM(372), SITE(4868)); !equal(t7740, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12477, NM(372), SITE(4867))), 4.0) + 4.0), 4.0) : double(i32((num(f537(2.0, o_12477)) * 4.0)) | i32(0.0)))); })}; call(mat5_12480, undefined, t7739, uint32_t(1)); }); Value wood5_12489 = ({ const Value t7742[] = {({ Value t7744 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7744, (({ Value t7743 = get(o_12477, NM(372), SITE(4870)); !equal(t7743, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12477, NM(372), SITE(4869))), 3.0) + 3.0), 3.0) : double(i32((num(f537(3.0, o_12477)) * 3.0)) | i32(0.0)))); })}; call(mat5_12480, undefined, t7742, uint32_t(1)); }); Value ground8_12490 = ({ const Value t7745[] = {({ Value t7746 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7746, double(i32((num(f537(4.0, o_12477)) * 3.0)) | i32(0.0))); })}; call(mat5_12480, undefined, t7745, uint32_t(1)); });
(void)({ const double t7747 = (all6_12486 ? 1.0 : 0.7); set(c2_12478, NM(290), Value(t7747), SITE(4871)); t7747; });
(void)({ const Value t7748 = P15_12487; ({ const Value t7749[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12483)}), listed({w_12481, Value(H1_12483)}), listed({w_12481, Value((-0.3))})}), ground8_12490}; invoke(t7748, NM(562), SITE(4872), t7749, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12487; ({ const Value t7751[] = {listed({listed({Value(0.0), Value(H1_12483)}), listed({Value(0.0), Value(H7_12484)}), listed({Value((num(w_12481) / 2.0)), Value((H7_12484 + rise_12485))}), listed({w_12481, Value(H7_12484)}), listed({w_12481, Value(H1_12483)})}), wall6_12488}; invoke(t7750, NM(562), SITE(4873), t7751, uint32_t(2)); }); });
double n3_12491 = Jmax(3.0, Jround((num(w_12481) / 1.9))); double g_12492 = (num(w_12481) / n3_12491); Value l_12493 = Value(array());
{ double b_12500 = H1_12483;
for (; (b_12500 < (H7_12484 + (rise_12485 * 0.8))); (void)(b_12500 = ({ double t7752 = b_12500; (t7752 + ((b_12500 < H7_12484) ? 2.7 : (rise_12485 * 0.42))); }))) {
(void)({ const Value t7754 = l_12493; ({ const Value t7755[] = {listed({listed({Value(f538(b_12500, H7_12484, rise_12485, w_12481)), Value(b_12500)}), listed({Value((num(w_12481) - f538(b_12500, H7_12484, rise_12485, w_12481))), Value(b_12500)})})}; invoke(t7754, NM(2), SITE(4874), t7755, uint32_t(1)); }); });
} }
if (less(m3_12476, Value(0.9), 1)) {
{
{ double e_12501 = 0.0;
for (; (e_12501 <= n3_12491); (e_12501 = (e_12501 + 1.0))) {
{
double a2_12502 = (e_12501 * g_12492); double top3_12503 = Jmin((H7_12484 + (rise_12485 * 0.92)), (H7_12484 + (rise_12485 * (1.0 - ({ double t7757 = std::fabs((a2_12502 - (num(w_12481) / 2.0))); (t7757 / (num(w_12481) / 2.0)); })))));
(void)({ const Value t7758 = l_12493; ({ const Value t7759[] = {listed({listed({Value(a2_12502), Value(H1_12483)}), listed({Value(a2_12502), Value(Jmax(H7_12484, top3_12503))})})}; invoke(t7758, NM(2), SITE(4875), t7759, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12476, Value(1.7), 1)) {
{ double f3_12504 = 1.0;
for (; less(Value(f3_12504), fl_12482, 0); (f3_12504 = (f3_12504 + 1.0))) {
{
double b_12505 = (H1_12483 + ((f3_12504 - 1.0) * 2.7));
(void)({ const Value t7761 = l_12493; ({ const Value t7762[] = {listed({listed({Value(0.0), Value((b_12505 + 1.9))}), listed({Value(g_12492), Value(b_12505)})}), listed({listed({w_12481, Value((b_12505 + 1.9))}), listed({Value((num(w_12481) - g_12492)), Value(b_12505)})})}; invoke(t7761, NM(2), SITE(4876), t7762, uint32_t(2)); }); });
if ((n3_12491 > 4.0)) {
{
double a2_12506 = ((1.0 + double(i32((num(f537((5.0 + f3_12504), o_12477)) * (n3_12491 - 3.0))) | i32(0.0))) * g_12492);
(void)({ const Value t7763 = l_12493; ({ const Value t7764[] = {listed({listed({Value(a2_12506), Value(b_12505)}), listed({Value((a2_12506 + g_12492)), Value((b_12505 + 1.1))})}), listed({listed({Value((a2_12506 + g_12492)), Value(b_12505)}), listed({Value(a2_12506), Value((b_12505 + 1.1))})})}; invoke(t7763, NM(2), SITE(4877), t7764, uint32_t(2)); }); });
}
}
(void)({ const Value t7765 = l_12493; ({ const Value t7766[] = {listed({listed({Value(0.0), Value((b_12505 + 1.1))}), listed({w_12481, Value((b_12505 + 1.1))})})}; invoke(t7765, NM(2), SITE(4878), t7766, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7767 = P15_12487; ({ const Value t7768[] = {l_12493, wood5_12489, Value((all6_12486 ? (0.2 * num(m3_12476)) : 0.8))}; invoke(t7767, NM(210), SITE(4879), t7768, uint32_t(3)); }); });
(void)({ const Value t7770 = ({ const Value t7769 = get(o_12477, NM(190), SITE(4880)); truthy(t7769) ? t7769 : get(K2_12473, NM(190), SITE(4881)); }); set(c2_12478, NM(289), t7770, SITE(4882)); t7770; });
(void)({ const double t7771 = 0.7; set(c2_12478, NM(290), Value(t7771), SITE(4883)); t7771; });
if (less(m3_12476, Value(1.0), 1)) {
{
{ double f3_12507 = 1.0;
for (; less(Value(f3_12507), fl_12482, 0); (f3_12507 = (f3_12507 + 1.0))) {
{ double e_12508 = 0.0;
for (; (e_12508 < n3_12491); (e_12508 = (e_12508 + 1.0))) {
if (truthy(({ const double t7775 = double(i32(({ double t7774 = e_12508; (t7774 + f3_12507); })) & i32(1.0)); truthy(t7775) ? Value(t7775) : Value((n3_12491 < 4.0)); }))) {
(void)({ const Value t7776 = P15_12487; ({ const Value t7777[] = {Value(((e_12508 * g_12492) + (g_12492 * 0.22))), Value(((H1_12483 + ((f3_12507 - 1.0) * 2.7)) + 1.2)), Value((g_12492 * 0.56)), Value(1.1), ({ const Value t7778[] = {K2_12473, ({ const Value t7779[] = {get(o_12477, NM(492), SITE(4884)), Value((20.0 + f3_12507)), Value(e_12508)}; call(G.hash_268, undefined, t7779, uint32_t(3)); })}; call(G.pane5_1194, undefined, t7778, uint32_t(2)); }), Value(all6_12486)}; invoke(t7776, NM(476), SITE(4885), t7777, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7780 = P15_12487; ({ const Value t7781[] = {Value(((num(w_12481) / 2.0) - 0.45)), Value((H7_12484 + (rise_12485 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7782[] = {K2_12473, f537(30.0, o_12477)}; call(G.pane5_1194, undefined, t7782, uint32_t(2)); }), Value(all6_12486)}; invoke(t7780, NM(476), SITE(4886), t7781, uint32_t(6)); }); });
if (all6_12486) {
{
(void)({ const Value t7783 = P15_12487; ({ const Value t7784[] = {Value((num(w_12481) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7785[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12480, undefined, t7785, uint32_t(1)); })}; invoke(t7783, NM(476), SITE(4887), t7784, uint32_t(5)); }); });
(void)({ const Value t7786 = P15_12487; ({ const Value t7787[] = {Value((num(w_12481) * 0.42)), Value(1.0), Value((num(w_12481) * 0.4)), Value(1.2), ({ const Value t7788[] = {K2_12473, f537(31.0, o_12477)}; call(G.pane5_1194, undefined, t7788, uint32_t(2)); })}; invoke(t7786, NM(476), SITE(4888), t7787, uint32_t(5)); }); });
{ double f3_12509 = 1.0;
for (; less(Value(f3_12509), fl_12482, 0); (f3_12509 = (f3_12509 + 1.0))) {
if (((less(get(K2_12473, NM(613), SITE(4889)), Value(0.3), 0) && less(get(get(K2_12473, NM(207), SITE(4890)), NM(576), SITE(4891)), Value(0.1), 1)) && less(f537(33.0, o_12477), Value(0.6), 0))) {
{
{ double e_12510 = 0.0;
for (; (e_12510 < n3_12491); (e_12510 = (e_12510 + 1.0))) {
if (truthy(double(i32(({ double t7791 = e_12510; (t7791 + f3_12509); })) & i32(1.0)))) {
(void)({ const Value t7792 = P15_12487; ({ const Value t7793[] = {Value(((e_12510 * g_12492) + (g_12492 * 0.16))), Value(((H1_12483 + ((f3_12509 - 1.0) * 2.7)) + 0.98)), Value((g_12492 * 0.68)), Value(0.24), ({ const Value t7794[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12480, undefined, t7794, uint32_t(1)); }), Value(false)}; invoke(t7792, NM(476), SITE(4892), t7793, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12495 = 0.42; double k_12496 = (rise_12485 / (num(w_12481) / 2.0)); Value roof6_12497 = (less(get(K2_12473, NM(613), SITE(4895)), Value(0.4), 1) ? ({ const Value t7795[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12480, undefined, t7795, uint32_t(1)); }) : ({ const Value t7797 = ({ const Value t7796 = get(mat5_12480, NM(575), SITE(4893)); truthy(t7796) ? t7796 : mat5_12480; }); ({ const Value t7798[] = {(truthy(get(o_12477, NM(627), SITE(4894))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7799 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7799, double(i32((num(f537(6.0, o_12477)) * 3.0)) | i32(0.0))); }))}; call(t7797, undefined, t7798, uint32_t(1)); }); }));
(void)({ const double t7800 = (all6_12486 ? 1.0 : 0.7); set(c2_12478, NM(290), Value(t7800), SITE(4896)); t7800; });
(void)({ const Value t7801 = P15_12487; ({ const Value t7802[] = {listed({listed({Value((-0.55)), Value((H7_12484 - (0.55 * k_12496)))}), listed({Value((num(w_12481) / 2.0)), Value((H7_12484 + rise_12485))}), listed({add(w_12481, Value(0.55)), Value((H7_12484 - (0.55 * k_12496)))}), listed({add(w_12481, Value(0.55)), Value(((H7_12484 - (0.55 * k_12496)) + th2_12495))}), listed({Value((num(w_12481) / 2.0)), Value(((H7_12484 + rise_12485) + (th2_12495 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12484 - (0.55 * k_12496)) + th2_12495))})}), roof6_12497}; invoke(t7801, NM(562), SITE(4897), t7802, uint32_t(2)); }); });
if (less(m3_12476, Value(1.2), 1)) {
{
double a2_12511 = (num(w_12481) * 0.7); double b_12512 = (H7_12484 + (rise_12485 * 0.6));
(void)({ const Value t7803 = P15_12487; ({ const Value t7804[] = {Value(a2_12511), Value(b_12512), Value(0.7), Value(1.7), ({ const Value t7805[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12480, undefined, t7805, uint32_t(1)); })}; invoke(t7803, NM(476), SITE(4898), t7804, uint32_t(5)); }); });
}
}
return undefined;
}
Value w536(const Call& c) { (void)c;  return Value(f536(c[0], c[1], c[2], c[3], c[4])); }
// function 48929
Value w720(const Call& c) { (void)c;     Value i_13798 = c[0]; 
return Value(equal(get(i_13798, NM(83), SITE(6589)), TX(61)));
}
// limbs 58486
Value f1089(Box* c2_15442, Value nearLegs_15525, Value leg3_15501, Value lc_15532) { 
(void)({ const Value t15253 = c2_15442->v; invoke(t15253, NM(119), SITE(9709), nullptr, uint32_t(0)); });
(void)({ const Value t15254 = nearLegs_15525; ({ const Value t15255[] = {leg3_15501}; invoke(t15254, NM(21), SITE(9710), t15255, uint32_t(1)); }); });
(void)({ const Value t15256 = lc_15532; set(c2_15442->v, NM(27), t15256, SITE(9711)); t15256; });
(void)({ const Value t15257 = c2_15442->v; invoke(t15257, NM(204), SITE(9712), nullptr, uint32_t(0)); });
return undefined;
}
// monkey 59748
Value f1121(Value c2_16012_p, Value x_16013, Value y_16014, Value m0_16015, Value o_16016, Value q2_16017, double walks2_16018) { Globals& G = *now_; Box* c2_16012 = box(c2_16012_p); 
Value K2_16019 = f1113(c2_16012->v, x_16013, y_16014, m0_16015, o_16016); const Value t16706 = K2_16019; needObject(t16706); Value id_16020 = get(t16706, NM(80), SITE(10613)); Value T6_16021 = get(t16706, NM(790), SITE(10614)); Value base11_16022 = get(t16706, NM(481), SITE(10615)); Value far8_16023 = get(t16706, NM(57), SITE(10616)); Value near14_16024 = get(t16706, NM(450), SITE(10617)); Value fine2_16025 = get(t16706, NM(285), SITE(10618)); Value close3_16026 = get(t16706, NM(1049), SITE(10619)); Value al_16027 = get(t16706, NM(265), SITE(10620)); Value eat_16028 = get(t16706, NM(990), SITE(10621)); Value red_16029 = ({ const Value t16707 = K2_16019; ({ const Value t16708[] = {get(q2_16017, NM(284), SITE(10622))}; invoke(t16707, NM(193), SITE(10623), t16708, uint32_t(1)); }); }); Value skin4_16030 = (truthy(get(q2_16017, NM(1006), SITE(10624))) ? red_16029 : ({ const Value t16709[] = {red_16029, base11_16022, Value(0.12)}; call(G.blend3_1878, undefined, t16709, uint32_t(3)); })); Value hand7_16031 = (truthy(get(q2_16017, NM(1006), SITE(10625))) ? ({ const Value t16710[] = {({ const Value t16711[] = {base11_16022, TX(1022), Value(0.45)}; call(G.blend3_1878, undefined, t16711, uint32_t(3)); }), red_16029, Value(0.3)}; call(G.blend3_1878, undefined, t16710, uint32_t(3)); }) : ({ const Value t16712[] = {red_16029, TX(1023), Value(0.35)}; call(G.blend3_1878, undefined, t16712, uint32_t(3)); })); Value B14_16032 = get(q2_16017, NM(1053), SITE(10626));
(void)({ const Value t16713[] = {q2_16017}; call(G.ready_1935, undefined, t16713, uint32_t(1)); });
Value look7_16033 = (truthy(({ const Value t16716 = get(K2_16019, NM(989), SITE(10628)); truthy(t16716) ? t16716 : Value((less(eat_16028, Value(0.2), 1) && !truthy(get(o_16016, NM(256), SITE(10629))))); })) ? Value(0.0) : ({ const Value t16715 = get(o_16016, NM(256), SITE(10627)); !t16715.none() ? t16715 : ({ const Value t16714[] = {T6_16021, id_16020, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t16714, uint32_t(8)); }); })); Value itch_16034 = (truthy(({ const Value t16718 = get(K2_16019, NM(989), SITE(10630)); truthy(t16718) ? t16718 : eat_16028; })) ? Value(0.0) : ({ const Value t16717[] = {T6_16021, id_16020, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t16717, uint32_t(8)); }));
double ph_16035 = (truthy(walks2_16018) ? ({ Value t16720 = ({ const Value t16719 = get(o_16016, NM(496), SITE(10631)); truthy(t16719) ? t16719 : Value(0.0); }); (num(t16720) / G.TAU18_1915); }) : 0.0); Value going2_16036 = ({ const double t16722 = walks2_16018; !truthy(t16722) ? Value(t16722) : Value(({ Value t16721 = get(o_16016, NM(496), SITE(10632)); !equal(t16721, ({ 0.0; undefined; })); })); }); double bob_16037 = (truthy(going2_16036) ? (0.009 * num(({ const Value t16723[] = {Value(((ph_16035 * G.TAU18_1915) * 2.0))}; call(G.sin5_1916, undefined, t16723, uint32_t(1)); }))) : 0.0); Value legs_16038 = Value(array()); Value arms_16039 = Value(array()); Value paws_16040 = Value(array());
Box* N8_16041 = box(undefined); Value turn8_16042 = undefined;
if (truthy(walks2_16018)) {
{
Value e_16052 = eat_16028;
(void)(N8_16041->v = listed({({ const Value t16724[] = {Value(0.258), Value(0.3), e_16052}; call(G.mix3_265, undefined, t16724, uint32_t(3)); }), add(({ const Value t16725[] = {Value(0.4), Value(0.235), e_16052}; call(G.mix3_265, undefined, t16725, uint32_t(3)); }), Value((bob_16037 * 0.6)))}));
(void)(turn8_16042 = Value(((-0.1) - (0.75 * num(e_16052)))));
for (Walk t16726(listed({Value(1.0), Value(0.0)})); t16726.next();) { Value f3_16053 = t16726.now();
{

Value h4_16055 = f1122((truthy(f3_16053) ? 0.5 : 0.0), 0.125, 0.055, going2_16036, f3_16053, ph_16035); Value a2_16056 = f1122((truthy(f3_16053) ? 0.75 : 0.25), 0.125, 0.05, going2_16036, f3_16053, ph_16035); Value H7_16057 = listed({Value(((-0.215) + (truthy(f3_16053) ? 0.025 : 0.0))), Value((0.355 + bob_16037))}); Value A4_16058 = listed({Value((0.195 + (truthy(f3_16053) ? 0.025 : 0.0))), Value(((0.37 + bob_16037) - (num(e_16052) * 0.05)))}); Value F6_16059 = listed({Value((num(({ Value t16727 = element(H7_16057, 0.0); add(t16727, element(h4_16055, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16055, 1.0))}); Value W9_16060 = listed({add(({ Value t16728 = element(A4_16058, 0.0); add(t16728, element(a2_16056, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16056, 1.0))}); Value kn_16061 = ({ const Value t16729[] = {element(H7_16057, 0.0), element(H7_16057, 1.0), element(F6_16059, 0.0), element(F6_16059, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1896, undefined, t16729, uint32_t(7)); }); Value el2_16062 = ({ const Value t16730[] = {element(A4_16058, 0.0), element(A4_16058, 1.0), element(W9_16060, 0.0), element(W9_16060, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1896, undefined, t16730, uint32_t(7)); }); double lift6_16063 = (num(element(h4_16055, 1.0)) * 1.6); double l2_16064 = (num(element(a2_16056, 1.0)) * 1.4);
(void)({ const Value t16735 = listed({listed({listed({H7_16057, listed({({ const Value t16731[] = {element(H7_16057, 0.0), element(kn_16061, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16731, uint32_t(3)); }), ({ const Value t16732[] = {element(H7_16057, 1.0), element(kn_16061, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16732, uint32_t(3)); })}), kn_16061, listed({({ const Value t16733[] = {element(kn_16061, 0.0), element(F6_16059, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t16733, uint32_t(3)); }), ({ const Value t16734[] = {element(kn_16061, 1.0), element(F6_16059, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16734, uint32_t(3)); })}), F6_16059}), listed({Value((0.076 * num(B14_16032))), Value((0.062 * num(B14_16032))), Value((0.044 * num(B14_16032))), Value((0.032 * num(B14_16032))), Value((0.019 * num(B14_16032)))})})}); put(legs_16038, f3_16053, t16735); t16735; });
(void)({ const Value t16740 = listed({listed({listed({listed({Value((num(element(A4_16058, 0.0)) - 0.01)), add(element(A4_16058, 1.0), Value(0.02))}), listed({({ const Value t16736[] = {element(A4_16058, 0.0), element(el2_16062, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16736, uint32_t(3)); }), ({ const Value t16737[] = {element(A4_16058, 1.0), element(el2_16062, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16737, uint32_t(3)); })}), el2_16062, listed({({ const Value t16738[] = {element(el2_16062, 0.0), element(W9_16060, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16738, uint32_t(3)); }), ({ const Value t16739[] = {element(el2_16062, 1.0), element(W9_16060, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16739, uint32_t(3)); })}), W9_16060}), listed({Value((0.06 * num(B14_16032))), Value((0.046 * num(B14_16032))), Value((0.036 * num(B14_16032))), Value((0.029 * num(B14_16032))), Value((0.017 * num(B14_16032)))})})}); put(arms_16039, f3_16053, t16740); t16740; });
(void)({ const Value t16744 = listed({listed({listed({Value((num(element(F6_16059, 0.0)) - 0.024)), Value((num(element(F6_16059, 1.0)) - 0.024))}), listed({add(element(F6_16059, 0.0), Value(0.02)), Value(((num(element(F6_16059, 1.0)) - 0.024) - (lift6_16063 * 0.2)))}), listed({add(element(F6_16059, 0.0), Value(0.072)), ({ const Value t16741[] = {Value(0.011), Value(((num(element(F6_16059, 1.0)) - 0.031) - lift6_16063))}; call(G.max5_1918, undefined, t16741, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16060, 0.0)) - 0.008)), Value((num(element(W9_16060, 1.0)) - 0.012))}), listed({add(element(W9_16060, 0.0), Value(0.024)), ({ const Value t16742[] = {Value(0.012), Value((num(element(W9_16060, 1.0)) - 0.02))}; call(G.max5_1918, undefined, t16742, uint32_t(2)); })}), listed({add(element(W9_16060, 0.0), Value(0.056)), ({ const Value t16743[] = {Value(0.01), Value(((num(element(W9_16060, 1.0)) - 0.025) - l2_16064))}; call(G.max5_1918, undefined, t16743, uint32_t(2)); })})})}); put(paws_16040, f3_16053, t16744); t16744; });
}
}
}
} else {
{
(void)(N8_16041->v = listed({Value(0.03), Value((0.438 + (truthy(near14_16024) ? (0.004 * num(({ const Value t16745[] = {add(Value((num(T6_16021) * 1.7)), id_16020)}; call(G.sin5_1916, undefined, t16745, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16042 = Value(((-0.12) * num(eat_16028))));
double s2_16072 = (truthy(eat_16028) ? (num(eat_16028) * num(({ const Value t16746[] = {({ const Value t16747[] = {add(Value((num(T6_16021) * 1.25)), id_16020)}; call(G.sin5_1916, undefined, t16747, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t16746, uint32_t(3)); }))) : 0.0);
for (Walk t16748(listed({Value(1.0), Value(0.0)})); t16748.next();) { Value f3_16073 = t16748.now();
{
double d_16074 = (truthy(f3_16073) ? 0.045 : 0.0); Value H7_16075 = listed({Value(((-0.09) + d_16074)), Value(0.105)}); Value kn_16076 = listed({Value((0.13 + d_16074)), Value((0.262 + (truthy(f3_16073) ? 0.012 : 0.0)))}); Value F6_16077 = listed({Value((0.088 + d_16074)), Value(0.045)}); Value A4_16078 = listed({Value((0.022 + (d_16074 * 0.6))), Value(0.375)});
Value W9_16079 = listed({Value((0.165 + d_16074)), Value((0.292 + (truthy(f3_16073) ? 0.012 : 0.0)))}); Value tip2_16080 = listed({Value((0.206 + d_16074)), Value(0.246)});
if (!truthy(f3_16073)) {
{
Value to2_16082 = (truthy(eat_16028) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16083 = (truthy(eat_16028) ? Value(s2_16072) : itch_16034);
(void)(W9_16079 = listed({({ const Value t16749[] = {element(W9_16079, 0.0), element(to2_16082, 0.0), k_16083}; call(G.mix3_265, undefined, t16749, uint32_t(3)); }), ({ Value t16752 = ({ const Value t16750[] = {element(W9_16079, 1.0), element(to2_16082, 1.0), k_16083}; call(G.mix3_265, undefined, t16750, uint32_t(3)); }); add(t16752, Value((truthy(itch_16034) ? ((0.014 * num(({ const Value t16751[] = {Value((num(T6_16021) * 34.0))}; call(G.sin5_1916, undefined, t16751, uint32_t(1)); }))) * num(itch_16034)) : 0.0))); })}));
(void)(tip2_16080 = listed({({ const Value t16753[] = {element(tip2_16080, 0.0), ({ Value t16754 = element(to2_16082, 0.0); add(t16754, Value((truthy(eat_16028) ? 0.042 : 0.012))); }), k_16083}; call(G.mix3_265, undefined, t16753, uint32_t(3)); }), ({ Value t16758 = ({ const Value t16755[] = {element(tip2_16080, 1.0), ({ Value t16756 = element(to2_16082, 1.0); add(t16756, Value((truthy(eat_16028) ? 0.016 : 0.04))); }), k_16083}; call(G.mix3_265, undefined, t16755, uint32_t(3)); }); add(t16758, Value((truthy(itch_16034) ? ((0.018 * num(({ const Value t16757[] = {Value((num(T6_16021) * 34.0))}; call(G.sin5_1916, undefined, t16757, uint32_t(1)); }))) * num(itch_16034)) : 0.0))); })}));
}
}
Value el2_16081 = ({ const Value t16759[] = {element(A4_16078, 0.0), element(A4_16078, 1.0), element(W9_16079, 0.0), element(W9_16079, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1896, undefined, t16759, uint32_t(7)); });
(void)({ const Value t16764 = listed({listed({listed({H7_16075, listed({({ const Value t16760[] = {element(H7_16075, 0.0), element(kn_16076, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16760, uint32_t(3)); }), ({ const Value t16761[] = {element(H7_16075, 1.0), element(kn_16076, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16761, uint32_t(3)); })}), kn_16076}), listed({Value((0.085 * num(B14_16032))), Value((0.07 * num(B14_16032))), Value((0.044 * num(B14_16032)))})}), listed({listed({listed({Value((num(element(kn_16076, 0.0)) - 0.02)), add(element(kn_16076, 1.0), Value(0.008))}), listed({add(element(kn_16076, 0.0), Value(0.004)), Value((num(element(kn_16076, 1.0)) - 0.03))}), listed({add(({ const Value t16762[] = {element(kn_16076, 0.0), element(F6_16077, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16762, uint32_t(3)); }), Value(0.006)), ({ const Value t16763[] = {element(kn_16076, 1.0), element(F6_16077, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16763, uint32_t(3)); })}), F6_16077}), listed({Value((0.03 * num(B14_16032))), Value((0.042 * num(B14_16032))), Value((0.034 * num(B14_16032))), Value((0.02 * num(B14_16032)))})})}); put(legs_16038, f3_16073, t16764); t16764; });
(void)({ const Value t16769 = listed({listed({listed({A4_16078, listed({({ const Value t16765[] = {element(A4_16078, 0.0), element(el2_16081, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16765, uint32_t(3)); }), ({ const Value t16766[] = {element(A4_16078, 1.0), element(el2_16081, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16766, uint32_t(3)); })}), el2_16081, listed({({ const Value t16767[] = {element(el2_16081, 0.0), element(W9_16079, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16767, uint32_t(3)); }), ({ const Value t16768[] = {element(el2_16081, 1.0), element(W9_16079, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16768, uint32_t(3)); })}), W9_16079}), listed({Value((0.054 * num(B14_16032))), Value((0.046 * num(B14_16032))), Value((0.038 * num(B14_16032))), Value((0.031 * num(B14_16032))), Value((0.017 * num(B14_16032)))})})}); put(arms_16039, f3_16073, t16769); t16769; });
(void)({ const Value t16772 = listed({listed({listed({Value((num(element(F6_16077, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16077, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16077, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16079, listed({({ const Value t16770[] = {element(W9_16079, 0.0), element(tip2_16080, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16770, uint32_t(3)); }), add(({ const Value t16771[] = {element(W9_16079, 1.0), element(tip2_16080, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16771, uint32_t(3)); }), Value(0.006))}), tip2_16080})}); put(paws_16040, f3_16073, t16772); t16772; });
}
}
}
}

if (truthy(({ const Value t16773 = fine2_16025; truthy(t16773) ? t16773 : get(q2_16017, NM(394), SITE(10633)); }))) {
{
(void)({ const Value t16774 = c2_16012->v; invoke(t16774, NM(119), SITE(10634), nullptr, uint32_t(0)); });
double s2_16088 = (0.05 * num(({ const Value t16775[] = {add(Value((num(({ const Value t16776 = get(o_16016, NM(983), SITE(10635)); truthy(t16776) ? t16776 : T6_16021; })) * 1.1)), id_16020)}; call(G.sin5_1916, undefined, t16775, uint32_t(1)); })));
if (!truthy(get(q2_16017, NM(394), SITE(10636)))) {
{
if (truthy(walks2_16018)) {
(void)({ Value t16777 = c2_16012->v; Value t16778 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16088 * 0.3)))})}); f1060(t16777, t16778, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t16779 = c2_16012->v; Value t16780 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1060(t16779, t16780, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_16018)) {
(void)({ Value t16781 = c2_16012->v; Value t16782 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16088)), Value(0.69)}), listed({Value(((-0.44) + (s2_16088 * 1.6))), Value(0.765)})}); f1060(t16781, t16782, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t16783 = c2_16012->v; Value t16784 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16088 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16088))})}); f1060(t16783, t16784, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t16785 = K2_16019; invoke(t16785, NM(48), SITE(10637), nullptr, uint32_t(0)); });
(void)({ const Value t16786 = K2_16019; ({ const Value t16787[] = {(truthy(get(q2_16017, NM(1006), SITE(10638))) ? base11_16022 : ({ const Value t16788[] = {base11_16022, TX(911), Value(0.12)}; call(G.blend3_1878, undefined, t16788, uint32_t(3)); }))}; invoke(t16786, NM(204), SITE(10639), t16787, uint32_t(1)); }); });
}
}
(void)({ const Value t16789 = c2_16012->v; invoke(t16789, NM(119), SITE(10640), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16038, 1.0), c2_16012);
(void)f1123(element(arms_16039, 1.0), c2_16012);
(void)({ const Value t16790 = K2_16019; invoke(t16790, NM(48), SITE(10641), nullptr, uint32_t(0)); });
(void)({ const Value t16791 = K2_16019; ({ const Value t16792[] = {far8_16023}; invoke(t16791, NM(204), SITE(10642), t16792, uint32_t(1)); }); });
if (truthy(fine2_16025)) {
(void)f1124(1.0, c2_16012, paws_16040, K2_16019, hand7_16031);
}

Value body3_16046 = (truthy(walks2_16018) ? get(q2_16017, NM(997), SITE(10643)) : get(q2_16017, NM(846), SITE(10644)));
if (truthy(fine2_16025)) {
{
(void)({ Value t16794 = c2_16012->v; ({ const double t16793 = (num(al_16027) * num(get(K2_16019, NM(452), SITE(10645)))); set(t16794, NM(30), Value(t16793), SITE(10646)); t16793; }); });
(void)({ Value t16796 = c2_16012->v; ({ const Value t16795 = get(K2_16019, NM(49), SITE(10647)); set(t16796, NM(289), t16795, SITE(10648)); t16795; }); });
(void)({ Value t16798 = c2_16012->v; ({ const double t16797 = (num(get(K2_16019, NM(1048), SITE(10649))) * 2.0); set(t16798, NM(290), Value(t16797), SITE(10650)); t16797; }); });
if (truthy(bob_16037)) {
(void)({ const Value t16799 = c2_16012->v; ({ const Value t16800[] = {Value(0.0), Value(bob_16037)}; invoke(t16799, NM(187), SITE(10651), t16800, uint32_t(2)); }); });
}
(void)({ const Value t16801 = c2_16012->v; ({ const Value t16802[] = {body3_16046}; invoke(t16801, NM(291), SITE(10652), t16802, uint32_t(1)); }); });
if (truthy(bob_16037)) {
(void)({ const Value t16803 = c2_16012->v; ({ const Value t16804[] = {Value(0.0), Value((-bob_16037))}; invoke(t16803, NM(187), SITE(10653), t16804, uint32_t(2)); }); });
}
(void)({ const Value t16805 = al_16027; set(c2_16012->v, NM(30), t16805, SITE(10654)); t16805; });
(void)({ const Value t16806 = c2_16012->v; invoke(t16806, NM(119), SITE(10655), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16038, 0.0), c2_16012);
if (truthy(walks2_16018)) {
(void)f1123(element(arms_16039, 0.0), c2_16012);
}
(void)({ const Value t16807 = K2_16019; invoke(t16807, NM(48), SITE(10656), nullptr, uint32_t(0)); });
(void)f1125(c2_16012, walks2_16018, bob_16037, eat_16028, N8_16041, B14_16032);
(void)({ const Value t16808 = K2_16019; invoke(t16808, NM(48), SITE(10657), nullptr, uint32_t(0)); });
}
}
Box* A3_16047 = box(al_16027);

if (truthy(bob_16037)) {
(void)({ const Value t16809 = c2_16012->v; ({ const Value t16810[] = {Value(0.0), Value(bob_16037)}; invoke(t16809, NM(187), SITE(10658), t16810, uint32_t(2)); }); });
}
(void)({ Value t16811 = add(TX(74), Value(walks2_16018)); Value t16812 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1126(t16811, t16812, Value(function(w1128, "", 0, {base11_16022, Value(reinterpret_cast<uint64_t>(c2_16012), 0), body3_16046, fine2_16025, Value(walks2_16018)}, 2)), c2_16012, q2_16017, base11_16022, fine2_16025, near14_16024, close3_16026, al_16027, A3_16047, K2_16019); });
if (truthy(bob_16037)) {
(void)({ const Value t16813 = c2_16012->v; ({ const Value t16814[] = {Value(0.0), Value((-bob_16037))}; invoke(t16813, NM(187), SITE(10659), t16814, uint32_t(2)); }); });
}
if (truthy(({ const Value t16816 = ({ const Value t16815 = get(q2_16017, NM(1006), SITE(10660)); !truthy(t16815) ? t16815 : fine2_16025; }); !truthy(t16816) ? t16816 : Value(walks2_16018); }))) {
{
(void)({ const Value t16817 = c2_16012->v; invoke(t16817, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16818 = c2_16012->v; ({ const Value t16819[] = {Value((-0.318)), Value((0.372 + bob_16037)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t16818, NM(324), SITE(10662), t16819, uint32_t(7)); }); });
(void)({ const Value t16820 = K2_16019; ({ const Value t16821[] = {({ const Value t16822[] = {red_16029, base11_16022, Value(0.25)}; call(G.blend3_1878, undefined, t16822, uint32_t(3)); })}; invoke(t16820, NM(204), SITE(10663), t16821, uint32_t(1)); }); });
}
}
(void)({ const Value t16823 = c2_16012->v; invoke(t16823, NM(119), SITE(10664), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16038, 0.0), c2_16012);
if (truthy(walks2_16018)) {
(void)f1123(element(arms_16039, 0.0), c2_16012);
}
(void)({ const Value t16824 = K2_16019; ({ const Value t16825[] = {base11_16022}; invoke(t16824, NM(204), SITE(10665), t16825, uint32_t(1)); }); });
if (truthy(fine2_16025)) {
(void)({ const Value t16826 = K2_16019; ({ const Value t16827[] = {Value((truthy(walks2_16018) ? 0.42 : 0.34)), Value(0.3)}; invoke(t16826, NM(1052), SITE(10666), t16827, uint32_t(2)); }); });
}
if (truthy(close3_16026)) {
{
(void)({ const Value t16828 = c2_16012->v; invoke(t16828, NM(119), SITE(10667), nullptr, uint32_t(0)); });
if (truthy(walks2_16018)) {
{
(void)({ const Value t16829 = c2_16012->v; ({ const Value t16830[] = {Value((-0.13)), Value((0.3 + bob_16037))}; invoke(t16829, NM(326), SITE(10668), t16830, uint32_t(2)); }); });
(void)({ const Value t16831 = c2_16012->v; ({ const Value t16832[] = {Value((-0.115)), Value((0.38 + bob_16037)), Value((-0.17)), Value((0.42 + bob_16037))}; invoke(t16831, NM(327), SITE(10669), t16832, uint32_t(4)); }); });
(void)({ const Value t16833 = c2_16012->v; ({ const Value t16834[] = {Value(0.125), Value((0.3 + bob_16037))}; invoke(t16833, NM(326), SITE(10670), t16834, uint32_t(2)); }); });
(void)({ const Value t16835 = c2_16012->v; ({ const Value t16836[] = {Value(0.115), Value((0.38 + bob_16037)), Value(0.16), Value((0.43 + bob_16037))}; invoke(t16835, NM(327), SITE(10671), t16836, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t16837 = c2_16012->v; ({ const Value t16838[] = {Value((-0.165)), Value(0.17)}; invoke(t16837, NM(326), SITE(10672), t16838, uint32_t(2)); }); });
(void)({ const Value t16839 = c2_16012->v; ({ const Value t16840[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t16839, NM(327), SITE(10673), t16840, uint32_t(4)); }); });
(void)({ const Value t16841 = c2_16012->v; ({ const Value t16842[] = {Value(0.02), Value(0.1)}; invoke(t16841, NM(326), SITE(10674), t16842, uint32_t(2)); }); });
(void)({ const Value t16843 = c2_16012->v; ({ const Value t16844[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t16843, NM(327), SITE(10675), t16844, uint32_t(4)); }); });
}
}
(void)({ const Value t16845 = K2_16019; ({ const Value t16846[] = {TX(1024), Value(0.006)}; invoke(t16845, NM(451), SITE(10676), t16846, uint32_t(2)); }); });
}
}
(void)f1125(c2_16012, walks2_16018, bob_16037, eat_16028, N8_16041, B14_16032);
(void)({ const Value t16847 = K2_16019; ({ const Value t16848[] = {base11_16022}; invoke(t16847, NM(204), SITE(10677), t16848, uint32_t(1)); }); });
if (truthy(fine2_16025)) {
(void)f1124(0.0, c2_16012, paws_16040, K2_16019, hand7_16031);
}
bool front7_16049 = less(look7_16033, Value(0.5), 1); double sq_16050 = (less(look7_16033, Value(0.0), 1) ? (front7_16049 ? (0.55 + ((0.45 * (num(look7_16033) - 0.5)) * 2.0)) : (1.0 - (num(look7_16033) * 0.8))) : 1.0); double hs_16051 = ({ double t16849 = (truthy(get(K2_16019, NM(1050), SITE(10678))) ? 1.24 : 1.0); (t16849 * (truthy(get(q2_16017, NM(1006), SITE(10679))) ? 1.06 : 1.04)); });
(void)({ const Value t16850 = c2_16012->v; invoke(t16850, NM(35), SITE(10680), nullptr, uint32_t(0)); });
(void)({ const Value t16851 = c2_16012->v; ({ const Value t16852[] = {element(N8_16041->v, 0.0), element(N8_16041->v, 1.0)}; invoke(t16851, NM(187), SITE(10681), t16852, uint32_t(2)); }); });
if (front7_16049) {
(void)({ const Value t16853 = c2_16012->v; ({ const Value t16854[] = {Value(0.022), Value(0.0)}; invoke(t16853, NM(187), SITE(10682), t16854, uint32_t(2)); }); });
} else {
(void)({ const Value t16855 = c2_16012->v; ({ const Value t16856[] = {turn8_16042}; invoke(t16855, NM(279), SITE(10683), t16856, uint32_t(1)); }); });
}
(void)({ const Value t16857 = c2_16012->v; ({ const Value t16858[] = {Value((hs_16051 * sq_16050)), Value(hs_16051)}; invoke(t16857, NM(188), SITE(10684), t16858, uint32_t(2)); }); });
if (front7_16049) {
(void)f1130(c2_16012->v, K2_16019, q2_16017, skin4_16030, base11_16022);
} else {
{
(void)({ Value t16860 = ({ Value t16859 = add(TX(975), skin4_16030); add(t16859, get(K2_16019, NM(49), SITE(10685))); }); Value t16861 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1126(t16860, t16861, Value(function(w1129, "", 0, {q2_16017, Value(reinterpret_cast<uint64_t>(A3_16047), 0), K2_16019, Value(reinterpret_cast<uint64_t>(c2_16012), 0), fine2_16025, base11_16022, m0_16015, skin4_16030, near14_16024}, 2)), c2_16012, q2_16017, base11_16022, fine2_16025, near14_16024, close3_16026, al_16027, A3_16047, K2_16019); });
(void)({ const Value t16862 = K2_16019; ({ const Value t16863[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1025)}; invoke(t16862, NM(287), SITE(10686), t16863, uint32_t(4)); }); });
if (truthy(near14_16024)) {
{
(void)({ const Value t16864 = c2_16012->v; invoke(t16864, NM(119), SITE(10687), nullptr, uint32_t(0)); });
(void)({ const Value t16865 = c2_16012->v; ({ const Value t16866[] = {Value(0.121), Value(0.056)}; invoke(t16865, NM(326), SITE(10688), t16866, uint32_t(2)); }); });
(void)({ const Value t16867 = c2_16012->v; ({ const Value t16868[] = {Value(0.114), Value(0.05)}; invoke(t16867, NM(276), SITE(10689), t16868, uint32_t(2)); }); });
(void)({ const Value t16869 = K2_16019; ({ const Value t16870[] = {TX(1026), Value(0.006)}; invoke(t16869, NM(451), SITE(10690), t16870, uint32_t(2)); }); });
double op_16098 = (truthy(eat_16028) ? (0.006 * num(add(Value(1.0), ({ const Value t16871[] = {Value((num(T6_16021) * 9.0))}; call(G.sin5_1916, undefined, t16871, uint32_t(1)); })))) : 0.0);
(void)({ const Value t16872 = c2_16012->v; invoke(t16872, NM(119), SITE(10691), nullptr, uint32_t(0)); });
(void)({ const Value t16873 = c2_16012->v; ({ const Value t16874[] = {Value((truthy(get(q2_16017, NM(1006), SITE(10692))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t16873, NM(326), SITE(10693), t16874, uint32_t(2)); }); });
(void)({ const Value t16875 = c2_16012->v; ({ const Value t16876[] = {Value(0.108), Value((0.013 - op_16098)), Value(0.088), Value(0.023)}; invoke(t16875, NM(327), SITE(10694), t16876, uint32_t(4)); }); });
(void)({ const Value t16877 = K2_16019; ({ const Value t16878[] = {TX(1027), Value(0.0055)}; invoke(t16877, NM(451), SITE(10695), t16878, uint32_t(2)); }); });
(void)({ const Value t16879 = c2_16012->v; invoke(t16879, NM(119), SITE(10696), nullptr, uint32_t(0)); });
(void)({ const Value t16880 = c2_16012->v; ({ const Value t16881[] = {Value(0.087), Value(0.088)}; invoke(t16880, NM(326), SITE(10697), t16881, uint32_t(2)); }); });
(void)({ const Value t16882 = c2_16012->v; ({ const Value t16883[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t16882, NM(327), SITE(10698), t16883, uint32_t(4)); }); });
(void)({ const Value t16884 = K2_16019; ({ const Value t16885[] = {TX(1028), Value(0.005)}; invoke(t16884, NM(451), SITE(10699), t16885, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t16886 = c2_16012->v; invoke(t16886, NM(40), SITE(10700), nullptr, uint32_t(0)); });
if (!truthy(walks2_16018)) {
{
(void)({ const Value t16887 = c2_16012->v; invoke(t16887, NM(119), SITE(10701), nullptr, uint32_t(0)); });
(void)f1123(element(arms_16039, 0.0), c2_16012);
(void)({ const Value t16888 = K2_16019; invoke(t16888, NM(48), SITE(10702), nullptr, uint32_t(0)); });
(void)({ const Value t16889 = K2_16019; ({ const Value t16890[] = {base11_16022}; invoke(t16889, NM(204), SITE(10703), t16890, uint32_t(1)); }); });
(void)({ const Value t16891 = K2_16019; ({ const Value t16892[] = {Value(0.4), Value(0.22)}; invoke(t16891, NM(1052), SITE(10704), t16892, uint32_t(2)); }); });
if (truthy(fine2_16025)) {
{
(void)({ const Value t16893 = c2_16012->v; invoke(t16893, NM(119), SITE(10705), nullptr, uint32_t(0)); });
(void)({ Value t16894 = c2_16012->v; Value t16895 = element(element(paws_16040, 0.0), 1.0); f1060(t16894, t16895, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16896 = K2_16019; ({ const Value t16897[] = {hand7_16031}; invoke(t16896, NM(204), SITE(10706), t16897, uint32_t(1)); }); });
if (truthy(({ const bool t16898 = less(eat_16028, Value(0.3), 1); !t16898 ? Value(t16898) : near14_16024; }))) {
{
Value t_16099 = element(element(element(paws_16040, 0.0), 1.0), 2.0);
(void)({ const Value t16899 = c2_16012->v; invoke(t16899, NM(119), SITE(10707), nullptr, uint32_t(0)); });
(void)({ const Value t16900 = c2_16012->v; ({ const Value t16901[] = {add(element(t_16099, 0.0), Value(0.004)), add(element(t_16099, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1915)}; invoke(t16900, NM(275), SITE(10708), t16901, uint32_t(5)); }); });
(void)({ const Value t16902 = K2_16019; ({ const Value t16903[] = {({ const Value t16904 = K2_16019; ({ const Value t16905[] = {TX(1029)}; invoke(t16904, NM(193), SITE(10709), t16905, uint32_t(1)); }); })}; invoke(t16902, NM(204), SITE(10710), t16903, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16026)) {
for (Walk t16906(({ const Value t16907 = element(paws_16040, 0.0); ({ const Value t16908[] = {Value(0.0), Value((truthy(walks2_16018) ? 2.0 : 1.0))}; invoke(t16907, NM(74), SITE(10711), t16908, uint32_t(2)); }); })); t16906.next();) { Value p_16100 = t16906.now();
{
(void)({ const Value t16909 = c2_16012->v; invoke(t16909, NM(119), SITE(10712), nullptr, uint32_t(0)); });
for (Walk t16910(listed({Value(0.0), Value(0.014)})); t16910.next();) { Value e_16101 = t16910.now();
{
(void)({ const Value t16911 = c2_16012->v; ({ const Value t16912[] = {Value(((num(element(element(p_16100, 2.0), 0.0)) - num(e_16101)) - 0.022)), add(element(element(p_16100, 2.0), 1.0), Value(0.009))}; invoke(t16911, NM(326), SITE(10713), t16912, uint32_t(2)); }); });
(void)({ const Value t16913 = c2_16012->v; ({ const Value t16914[] = {Value(((num(element(element(p_16100, 2.0), 0.0)) - num(e_16101)) - 0.006)), Value((num(element(element(p_16100, 2.0), 1.0)) - 0.004))}; invoke(t16913, NM(276), SITE(10714), t16914, uint32_t(2)); }); });
}
}
(void)({ const Value t16915 = K2_16019; ({ const Value t16916[] = {TX(1030), Value(0.004)}; invoke(t16915, NM(451), SITE(10715), t16916, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16917 = c2_16012->v; invoke(t16917, NM(40), SITE(10716), nullptr, uint32_t(0)); });
return undefined;
}
// function 60872
Value w1171(const Call& c) { (void)c;   const Value lo_16411 = c.fn->held_()[0];  Value p2_16440 = c[0]; 
return Value((f1162(p2_16440) + 0.45));
}
// boxes 62720
Value f1249(Value K2_16973, Value i_16974, Value ink2_16975, Value level2_16976) { 
const Value t19240 = K2_16973; needObject(t19240); Value c2_16977 = get(t19240, NM(186), SITE(12186)); Value world_16978 = get(t19240, NM(500), SITE(12187)); Value css12_16979 = get(t19240, NM(555), SITE(12188)); Value mixc18_16980 = get(t19240, NM(556), SITE(12189)); Value PX_16981 = get(t19240, NM(592), SITE(12190)); Value PY_16982 = get(t19240, NM(593), SITE(12191)); Value f3_16983 = get(t19240, NM(116), SITE(12192)); Value dz_16984 = get(t19240, NM(587), SITE(12193)); Value line10_16985 = get(t19240, NM(49), SITE(12194));
return Value(function(w1251, "", 1, {f3_16983, dz_16984, PX_16981, i_16974, PY_16982, K2_16973, c2_16977, css12_16979, ink2_16975, mixc18_16980, line10_16985, level2_16976, world_16978}, 2));
}
// X 62727
Value w1252(const Call& c) { (void)c;   const Value PX_16981 = c.fn->held_()[0]; const Value i_16974 = c.fn->held_()[1]; const Value z_16988 = c.fn->held_()[2];  Value x_16990 = c[0]; 
return ({ const Value t19244[] = {add(get(i_16974, NM(103), SITE(12196)), x_16990), z_16988}; call(PX_16981, undefined, t19244, uint32_t(2)); });
}
// function 62815
Value w1269(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17055 = c.fn->held_()[0]; const Value i_17051 = c.fn->held_()[1]; const Value K2_17050 = c.fn->held_()[2]; const Value T6_17068 = c.fn->held_()[3]; const Value live3_17053 = c.fn->held_()[4]; const Value box11_17064 = c.fn->held_()[5];  Value B14_17073 = c[0]; 
Value R6_17074 = ({ const Value t19410[] = {world_17055, i_17051}; call(G.roomOf_2100, undefined, t19410, uint32_t(2)); });
if (truthy(R6_17074)) {
(void)({ const Value t19411[] = {K2_17050, B14_17073, T6_17068, R6_17074, made(SHAPE(177), {({ const Value t19412 = get(i_17051, NM(492), SITE(12310)); truthy(t19412) ? t19412 : Value(1.0); }), ({ Value t19414; t19414 = ({ const Value t19415 = live3_17053; if (t19415.none()) goto L19413; get(t19415, NM(673), SITE(12311)); }); L19413: t19414; }), ({ const Value t19419 = ({ Value t19417; t19417 = ({ const Value t19418 = live3_17053; if (t19418.none()) goto L19416; invoke(t19418, NM(1098), SITE(12312), nullptr, uint32_t(0)); }); L19416: t19417; }); truthy(t19419) ? t19419 : Value(array()); }), box11_17064})}; call(G.drawRoom_7487, undefined, t19411, uint32_t(5)); });
}
return undefined;
}
// function 64139
Value w1355(const Call& c) { (void)c;     Value a2_17472 = c[0]; 
return ({ const Value t20678 = a2_17472; ({ const Value t20679[] = {TX(497), Value(4.0)}; invoke(t20678, NM(1135), SITE(13029), t20679, uint32_t(2)); }); });
}
// function 64333
Value w1398(const Call& c) { (void)c;   const Value c2_17547 = c.fn->held_()[0];   
return ({ const Value t21121 = c2_17547; ({ const Value t21122[] = {Value(function(w1399, "", 1, {}, 2))}; invoke(t21121, NM(597), SITE(13322), t21122, uint32_t(1)); }); });
}
// function 64690
Value w1452(const Call& c) { (void)c;     Value a2_17670 = c[0]; 
return ({ const Value t21854 = a2_17670; ({ const Value t21855[] = {TX(1375), Value(3.0)}; invoke(t21854, NM(1135), SITE(13843), t21855, uint32_t(2)); }); });
}
// function 64700
Value w1456(const Call& c) { (void)c;   const Value S44_17672 = c.fn->held_()[0]; const Value T6_17674 = c.fn->held_()[1];  Value i_17678 = c[0]; 
return ({ const Value t21917 = S44_17672; ({ const Value t21918[] = {element(T6_17674, 0.0), null, made(SHAPE(288), {({ Value t21919 = add(get(S44_17672, NM(7), SITE(13888)), Value(1.2)); add(t21919, Value((num(i_17678) * 0.3))); }), Value((num(get(S44_17672, NM(493), SITE(13889))) - 0.06))})}; invoke(t21917, NM(1134), SITE(13890), t21918, uint32_t(3)); }); });
}
// function 65035
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17432 = c.fn->held_()[0]; Value S44_17798 = c[0]; 
Value a2_17799 = ({ const Value t22604 = S44_17798; ({ const Value t22605[] = {({ const Value t22606 = S44_17798; ({ const Value t22607[] = {TX(1126), ({ Obj* t22608 = object(2); copyInto(t22608, CREW_17432); t22608->put(NM(890), ({ 0.0; undefined; })); Value{t22608}; })}; invoke(t22606, NM(425), SITE(14367), t22607, uint32_t(2)); }); }), TX(13)}; invoke(t22604, NM(1133), SITE(14368), t22605, uint32_t(2)); }); }); Value b_17800 = ({ const Value t22609 = S44_17798; ({ const Value t22610[] = {({ const Value t22611 = S44_17798; ({ const Value t22612[] = {TX(1126), ({ Obj* t22613 = object(3); copyInto(t22613, CREW_17432); t22613->put(NM(890), ({ 0.0; undefined; })); t22613->put(NM(297), Value(0.0)); Value{t22613}; })}; invoke(t22611, NM(425), SITE(14369), t22612, uint32_t(2)); }); }), TX(13)}; invoke(t22609, NM(1133), SITE(14370), t22610, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22614 = S44_17798; ({ const Value t22615[] = {({ const Value t22616 = a2_17799; ({ const Value t22617[] = {add(get(S44_17798, NM(7), SITE(14371)), Value(0.6)), get(S44_17798, NM(493), SITE(14372)), made(SHAPE(282), {Value(true)})}; invoke(t22616, NM(1131), SITE(14373), t22617, uint32_t(3)); }); }), ({ const Value t22618 = b_17800; ({ const Value t22619[] = {Value((num(get(S44_17798, NM(7), SITE(14374))) - 0.6)), get(S44_17798, NM(493), SITE(14375)), made(SHAPE(282), {Value(true)})}; invoke(t22618, NM(1131), SITE(14376), t22619, uint32_t(3)); }); })}; invoke(t22614, NM(292), SITE(14377), t22615, uint32_t(2)); }); })});
(void)({ const double t22621 = ({ const double t22620 = 1.0; set(b_17800, NM(370), Value(t22620), SITE(14378)); t22620; }); set(a2_17799, NM(370), Value(t22621), SITE(14379)); t22621; });
(void)(co_await Each{({ const Value t22622 = S44_17798; ({ const Value t22623[] = {({ const Value t22624 = a2_17799; ({ const Value t22625[] = {TX(1413), Value(3.0)}; invoke(t22624, NM(1135), SITE(14380), t22625, uint32_t(2)); }); }), ({ const Value t22626 = b_17800; ({ const Value t22627[] = {TX(1364), Value(3.4)}; invoke(t22626, NM(1135), SITE(14381), t22627, uint32_t(2)); }); })}; invoke(t22622, NM(292), SITE(14382), t22623, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22628 = S44_17798; ({ const Value t22629[] = {({ const Value t22630 = a2_17799; ({ const Value t22631[] = {TX(1364), Value(3.4)}; invoke(t22630, NM(1135), SITE(14383), t22631, uint32_t(2)); }); }), ({ const Value t22632 = b_17800; ({ const Value t22633[] = {TX(1364), Value(3.4)}; invoke(t22632, NM(1135), SITE(14384), t22633, uint32_t(2)); }); })}; invoke(t22628, NM(292), SITE(14385), t22629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22634 = a2_17799; ({ const Value t22635[] = {TX(499), Value(1.5)}; invoke(t22634, NM(1135), SITE(14386), t22635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22636 = S44_17798; ({ const Value t22637[] = {({ const Value t22638 = a2_17799; ({ const Value t22639[] = {TX(78)}; invoke(t22638, NM(143), SITE(14387), t22639, uint32_t(1)); }); }), ({ const Value t22640 = b_17800; ({ const Value t22641[] = {TX(78)}; invoke(t22640, NM(143), SITE(14388), t22641, uint32_t(1)); }); })}; invoke(t22636, NM(292), SITE(14389), t22637, uint32_t(2)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65259
Value w1551(const Call& c) { (void)c;     Value a2_17877 = c[0]; 
return ({ const Value t23161 = a2_17877; ({ const Value t23162[] = {TX(286), Value(1.8), made(SHAPE(273), {Value(1.0)})}; invoke(t23161, NM(1135), SITE(14692), t23162, uint32_t(3)); }); });
}
// function 65267
Value w1554(const Call& c) { (void)c;     Value S45_17882 = c[0]; Value i_17883 = c[1]; 
return (truthy(i_17883) ? TX(1119) : TX(1342));
}
// function 66127
static Sleeper g1644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_18093 = c.fn->held_()[0]; const Value S44_18092 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25019 = e_18093; ({ const Value t25020[] = {add(element(get(S44_18092, NM(603), SITE(15993)), 1.0), Value(6.0)), get(S44_18092, NM(493), SITE(15994)), made(SHAPE(271), {Value(1.2)})}; invoke(t25019, NM(1131), SITE(15995), t25020, uint32_t(3)); }); })});
(void)({ const bool t25021 = true; set(e_18093, NM(1139), Value(t25021), SITE(15996)); t25021; });
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66773
Value w1727(const Call& c) { (void)c;     Value a2_18294 = c[0]; 
return ({ const Value t26290 = a2_18294; ({ const Value t26291[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t26290, NM(143), SITE(16804), t26291, uint32_t(2)); }); });
}
// function 67120
static Sleeper g1764(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18399 = c.fn->held_()[0]; const Value S44_18391 = c.fn->held_()[1]; const Value i_18400 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t27031 = a2_18399; ({ const Value t27032[] = {Value(({ Value t27033 = add(get(S44_18391, NM(7), SITE(17309)), Value(3.0)); (num(t27033) - (num(i_18400) * 0.8)); })), get(a2_18399, NM(493), SITE(17310)), made(SHAPE(271), {Value(0.8)})}; invoke(t27031, NM(1131), SITE(17311), t27032, uint32_t(3)); }); })});
(void)({ const double t27034 = 1.0; set(a2_18399, NM(990), Value(t27034), SITE(17312)); t27034; });
(void)(co_await Each{({ const Value t27035 = S44_18391; ({ const Value t27036[] = {({ const Value t27037 = S44_18391; ({ const Value t27038[] = {Value(12.0), Value(20.0)}; invoke(t27037, NM(126), SITE(17313), t27038, uint32_t(2)); }); })}; invoke(t27035, NM(1074), SITE(17314), t27036, uint32_t(1)); }); })});
(void)({ const double t27039 = 0.0; set(a2_18399, NM(990), Value(t27039), SITE(17315)); t27039; });
(void)(co_await Each{({ const Value t27040 = a2_18399; ({ const Value t27041[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t27040, NM(143), SITE(17316), t27041, uint32_t(2)); }); })});
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 69530
Value w1923(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18943 = c[0]; Value a2_18944 = c[1]; Value X_18945 = c[2]; Value Z7_18946 = c[3]; Value step5_18947 = c[4]; Value t29810 = c[5]; if (t29810.undef()) t29810 = Value(object()); const Value t29811 = t29810; needObject(t29811); Value t29812 = get(t29811, NM(162), SITE(19129)); if (t29812.undef()) t29812 = Value(1.0); Value thin4_18948 = t29812; Value t29813 = get(t29811, NM(1078), SITE(19130)); if (t29813.undef()) t29813 = Value(false); Value door5_18949 = t29813; Value t29814 = get(t29811, NM(1193), SITE(19131)); if (t29814.undef()) t29814 = Value(false); Value ghost2_18950 = t29814; 
double dx_18951 = (num(X_18945) - num(get(a2_18944, NM(7), SITE(19132)))); double dz_18952 = (num(Z7_18946) - num(get(a2_18944, NM(493), SITE(19133)))); Value D11_18953 = ({ const Value t29816 = ({ const Value t29815[] = {Value(dx_18951), Value(dz_18952)}; call(G.hypot4_2185, undefined, t29815, uint32_t(2)); }); truthy(t29816) ? t29816 : Value(0.000001); }); double ux_18954 = (dx_18951 / num(D11_18953)); double uz_18955 = (dz_18952 / num(D11_18953)); const Value t29818 = listOf(({ const Value t29817 = f1907(a2_18944); truthy(t29817) ? t29817 : listed({Value(0.2), Value(0.15)}); })); Value w_18956 = element(t29818, 0.0); Value d_18957 = element(t29818, 1.0); Value near14_18958 = Value(array()); bool rest5_18959 = equal(({ Value t29820; t29820 = ({ const Value t29821 = get(L5_18943, NM(1140), SITE(19134)); if (t29821.none()) goto L29819; get(t29821, NM(83), SITE(19135)); }); L29819: t29820; }), TX(55));
if (!truthy(ghost2_18950)) {
for (Walk t29822(f1919(L5_18943)); t29822.next();) { Value b_18969 = t29822.now();
{
Value o_18970 = get(b_18969, NM(60), SITE(19136));
if (truthy(({ const bool t29826 = equal(o_18970, a2_18944); t29826 ? Value(t29826) : ({ const Value t29825 = ({ const Value t29824 = get(o_18970, NM(1167), SITE(19137)); !truthy(t29824) ? t29824 : Value(({ Value t29823 = get(o_18970, NM(1167), SITE(19138)); equal(t29823, get(a2_18944, NM(1167), SITE(19139))); })); }); !truthy(t29825) ? t29825 : Value(!truthy(get(a2_18944, NM(1136), SITE(19140)))); }); }))) {
continue;
}
Value mine7_18971 = ({ const Value t29827[] = {a2_18944, o_18970}; call(G.own5_2194, undefined, t29827, uint32_t(2)); });
if (truthy(({ const Value t29839 = ({ const Value t29836 = ({ const Value t29834 = ({ const Value t29832 = ({ const Value t29828 = mine7_18971; !truthy(t29828) ? t29828 : get(o_18970, NM(1147), SITE(19141)); }); !truthy(t29832) ? t29832 : ({ const Value t29831 = ({ const Value t29829 = G.WHEELS2_2190; ({ const Value t29830[] = {get(o_18970, NM(1147), SITE(19142))}; invoke(t29829, NM(84), SITE(19143), t29830, uint32_t(1)); }); }); truthy(t29831) ? t29831 : get(o_18970, NM(1181), SITE(19144)); }); }); truthy(t29834) ? t29834 : Value((({ Value t29833 = get(o_18970, NM(7), SITE(19145)); (num(t29833) - num(get(a2_18944, NM(7), SITE(19146)))); }) > 3.0)); }); truthy(t29836) ? t29836 : Value((({ Value t29835 = get(a2_18944, NM(7), SITE(19147)); (num(t29835) - num(get(o_18970, NM(7), SITE(19148)))); }) > 3.0)); }); truthy(t29839) ? t29839 : Value(less(({ const Value t29837[] = {Value(({ Value t29838 = get(o_18970, NM(493), SITE(19149)); (num(t29838) - num(get(a2_18944, NM(493), SITE(19150)))); }))}; call(G.abs7_2182, undefined, t29837, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_18972 = (num(({ Value t29840 = add(w_18956, get(b_18969, NM(4), SITE(19151))); add(t29840, Value((truthy(mine7_18971) ? 0.02 : G.AIR5_2193))); })) * num(thin4_18948)); double G23_18973 = (num(({ Value t29841 = add(d_18957, get(b_18969, NM(550), SITE(19152))); add(t29841, Value((truthy(mine7_18971) ? 0.03 : G.AIR5_2193))); })) * num(thin4_18948));
if (truthy(({ const Value t29842 = mine7_18971; !truthy(t29842) ? t29842 : Value(!truthy(get(o_18970, NM(1147), SITE(19153)))); }))) {
{
(void)(W9_18972 = (W9_18972 * 0.86));
(void)(G23_18973 = (G23_18973 * 0.86));
}
}
Value goal_18974 = ({ const Value t29843[] = {X_18945, Z7_18946, b_18969, get(o_18970, NM(7), SITE(19154)), get(o_18970, NM(493), SITE(19155)), Value(W9_18972), Value(G23_18973)}; call(G.deep_2195, undefined, t29843, uint32_t(7)); });
if (less(goal_18974, Value(1.05), 0)) {
{
double k_18977 = std::sqrt((num(goal_18974) / 1.08));
if ((k_18977 < 0.25)) {
continue;
}
(void)(W9_18972 = (W9_18972 * k_18977));
(void)(G23_18973 = (G23_18973 * k_18977));
}
}
Value now4_18975 = ({ const Value t29844[] = {get(a2_18944, NM(7), SITE(19156)), get(a2_18944, NM(493), SITE(19157)), b_18969, get(o_18970, NM(7), SITE(19158)), get(o_18970, NM(493), SITE(19159)), Value(W9_18972), Value(G23_18973)}; call(G.deep_2195, undefined, t29844, uint32_t(7)); });
Value v2_18976 = (truthy(({ const bool t29846 = ({ Value t29845 = get(o_18970, NM(496), SITE(19161)); equal(t29845, ({ 0.0; undefined; })); }); t29846 ? Value(t29846) : get(o_18970, NM(1147), SITE(19162)); })) ? null : get(o_18970, NM(1194), SITE(19160)));
(void)({ const Value t29847 = near14_18958; ({ const Value t29848[] = {listed({get(o_18970, NM(7), SITE(19163)), get(o_18970, NM(493), SITE(19164)), Value(W9_18972), Value(G23_18973), now4_18975, v2_18976})}; invoke(t29847, NM(2), SITE(19165), t29848, uint32_t(1)); }); });
}
}
}
for (Walk t29849(({ const Value t29850 = L5_18943; invoke(t29850, NM(1191), SITE(19166), nullptr, uint32_t(0)); })); t29849.next();) { Value s2_18978 = t29849.now();
{
if ((({ Value t29853 = ({ const Value t29851[] = {Value(({ Value t29852 = get(s2_18978, NM(7), SITE(19167)); (num(t29852) - num(get(a2_18944, NM(7), SITE(19168)))); }))}; call(G.abs7_2182, undefined, t29851, uint32_t(1)); }); less(t29853, add(Value(3.0), get(s2_18978, NM(4), SITE(19169))), 1); }) || ({ Value t29856 = ({ const Value t29854[] = {Value(({ Value t29855 = get(s2_18978, NM(493), SITE(19170)); (num(t29855) - num(get(a2_18944, NM(493), SITE(19171)))); }))}; call(G.abs7_2182, undefined, t29854, uint32_t(1)); }); less(t29856, add(Value(2.5), get(s2_18978, NM(550), SITE(19172))), 1); }))) {
continue;
}
Value W9_18979 = ({ Value t29857 = get(s2_18978, NM(4), SITE(19173)); add(t29857, Value(((num(w_18956) * 0.85) * num(thin4_18948)))); }); Value G23_18980 = ({ Value t29858 = get(s2_18978, NM(550), SITE(19174)); add(t29858, Value(((num(d_18957) * 0.85) * num(thin4_18948)))); });
if (truthy(({ const bool t29859 = equal(get(s2_18978, NM(91), SITE(19175)), TX(1107)); t29859 ? Value(t29859) : door5_18949; }))) {
{
if (truthy(door5_18949)) {
continue;
}
}
}
if ((less(({ const Value t29860[] = {Value((num(X_18945) - num(get(s2_18978, NM(7), SITE(19176)))))}; call(G.abs7_2182, undefined, t29860, uint32_t(1)); }), W9_18979, 0) && less(({ const Value t29861[] = {Value((num(Z7_18946) - num(get(s2_18978, NM(493), SITE(19177)))))}; call(G.abs7_2182, undefined, t29861, uint32_t(1)); }), G23_18980, 0))) {
{
if (!equal(get(s2_18978, NM(91), SITE(19178)), TX(1107))) {
continue;
}
}
}
(void)({ const Value t29862 = near14_18958; ({ const Value t29863[] = {listed({get(s2_18978, NM(7), SITE(19179)), get(s2_18978, NM(493), SITE(19180)), W9_18979, G23_18980, Value(0.0), null, Value(((less(({ const Value t29864[] = {Value(({ Value t29865 = get(a2_18944, NM(7), SITE(19181)); (num(t29865) - num(get(s2_18978, NM(7), SITE(19182)))); }))}; call(G.abs7_2182, undefined, t29864, uint32_t(1)); }), W9_18979, 0) && less(({ const Value t29866[] = {Value(({ Value t29867 = get(a2_18944, NM(493), SITE(19183)); (num(t29867) - num(get(s2_18978, NM(493), SITE(19184)))); }))}; call(G.abs7_2182, undefined, t29866, uint32_t(1)); }), G23_18980, 0)) ? 2.0 : 1.0))})}; invoke(t29862, NM(2), SITE(19185), t29863, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near14_18958, SITE(19186)))) {
{
(void)({ const double t29868 = 0.0; set(a2_18944, NM(271), Value(t29868), SITE(19187)); t29868; });
return listed({Value(ux_18954), Value(uz_18955), Value(0.0)});
}
}

Value v_18961 = ({ const Value t29869 = get(step5_18947, NM(296), SITE(19188)); truthy(t29869) ? t29869 : Value(1.2); }); double lo_18962 = (rest5_18959 ? 9.6 : 9.7); Value hi_18963 = ({ const Value t29870[] = {Value((rest5_18959 ? 28.0 : 24.32)), get(a2_18944, NM(493), SITE(19189)), Z7_18946}; call(G.max8_2184, undefined, t29870, uint32_t(3)); }); Value last4_18964 = ({ const Value t29871 = get(a2_18944, NM(271), SITE(19190)); truthy(t29871) ? t29871 : Value(0.0); }); Value order3_18965 = (truthy(last4_18964) ? ({ Arr* t29872 = array(3); t29872->push(Value(0.0)); spread(t29872, ({ const Value t29873 = G.TRY_2198; ({ const Value t29874[] = {Value(function(w1925, "", 1, {last4_18964}, 2))}; invoke(t29873, NM(70), SITE(19191), t29874, uint32_t(1)); }); })); spread(t29872, ({ const Value t29875 = G.TRY_2198; ({ const Value t29876[] = {Value(function(w1926, "", 1, {last4_18964}, 2))}; invoke(t29875, NM(70), SITE(19192), t29876, uint32_t(1)); }); })); Value{t29872}; }) : G.TRY_2198);
Value R6_18967 = ({ const bool t29880 = (!rest5_18959 && !truthy(door5_18949)); !t29880 ? Value(t29880) : ({ Value t29878; t29878 = ({ const Value t29879 = get(L5_18943, NM(1140), SITE(19193)); if (t29879.none()) goto L29877; get(t29879, NM(673), SITE(19194)); }); L29877: t29878; }); });
for (Walk t29881(order3_18965); t29881.next();) { Value q2_18996 = t29881.now();
{
Value c2_18997 = ({ const Value t29882[] = {q2_18996}; call(G.cos7_2187, undefined, t29882, uint32_t(1)); }); double s2_18998 = (-num(({ const Value t29883[] = {q2_18996}; call(G.sin8_2186, undefined, t29883, uint32_t(1)); }))); double vx_18999 = ((ux_18954 * num(c2_18997)) - (uz_18955 * s2_18998)); double vz_19000 = ((ux_18954 * s2_18998) + (uz_18955 * num(c2_18997)));
bool ok2_19001 = true;
for (Walk t29884(G.FAR4_2199); t29884.next();) { Value f3_19002 = t29884.now();
{
Value r4_19003 = ({ const Value t29885[] = {f3_19002, D11_18953}; call(G.min8_2183, undefined, t29885, uint32_t(2)); });
if (truthy(({ const Value t29886 = q2_18996; !truthy(t29886) ? t29886 : Value(less(f3_19002, Value(0.8), 1)); }))) {
break;
}
Value px3_19004 = ({ Value t29887 = get(a2_18944, NM(7), SITE(19195)); add(t29887, Value((vx_18999 * num(r4_19003)))); }); Value pz_19005 = ({ Value t29888 = get(a2_18944, NM(493), SITE(19196)); add(t29888, Value((vz_19000 * num(r4_19003)))); });
if (truthy(({ const Value t29891 = ({ const Value t29890 = f1928(px3_19004, pz_19005, R6_18967, L5_18943); !truthy(t29890) ? t29890 : Value(!truthy(({ Value t29889 = get(a2_18944, NM(7), SITE(19197)); f1928(t29889, get(a2_18944, NM(493), SITE(19198)), R6_18967, L5_18943); }))); }); !truthy(t29891) ? t29891 : Value(!truthy(f1928(X_18945, Z7_18946, R6_18967, L5_18943))); }))) {
{
(void)(ok2_19001 = false);
break;
}
}
if ((((less(pz_19005, Value(lo_18962), 0) && less(pz_19005, get(a2_18944, NM(493), SITE(19199)), 0)) || (less(pz_19005, hi_18963, 1) && less(pz_19005, get(a2_18944, NM(493), SITE(19200)), 1))) || !f1924(px3_19004, pz_19005, (num(r4_19003) / num(v_18961)), near14_18958, a2_18944))) {
{
(void)(ok2_19001 = false);
break;
}
}
if (truthy(({ const Value t29895 = ({ const Value t29894 = ({ const bool t29892 = !truthy(q2_18996); !t29892 ? Value(t29892) : f1927(px3_19004, pz_19005, L5_18943, w_18956, d_18957); }); !truthy(t29894) ? t29894 : Value(!truthy(({ Value t29893 = get(a2_18944, NM(7), SITE(19201)); f1927(t29893, get(a2_18944, NM(493), SITE(19202)), L5_18943, w_18956, d_18957); }))); }); !truthy(t29895) ? t29895 : Value(!truthy(f1927(X_18945, Z7_18946, L5_18943, w_18956, d_18957))); }))) {
{
(void)(ok2_19001 = false);
break;
}
}
if (truthy(({ const Value t29905 = q2_18996; !truthy(t29905) ? t29905 : ({ const Value t29904 = ({ const Value t29900 = ({ const Value t29896 = L5_18943; ({ const Value t29897[] = {px3_19004, pz_19005, get(a2_18944, NM(7), SITE(19203)), get(a2_18944, NM(493), SITE(19204))}; invoke(t29896, NM(1151), SITE(19205), t29897, uint32_t(4)); }); }); truthy(t29900) ? t29900 : ({ const Value t29898 = L5_18943; ({ const Value t29899[] = {px3_19004, pz_19005}; invoke(t29898, NM(1192), SITE(19206), t29899, uint32_t(2)); }); }); }); truthy(t29904) ? t29904 : ({ const Value t29903 = ({ const Value t29901[] = {L5_18943, px3_19004, pz_19005}; call(G.ours_2197, undefined, t29901, uint32_t(3)); }); !truthy(t29903) ? t29903 : Value(!truthy(({ const Value t29902[] = {L5_18943, get(a2_18944, NM(7), SITE(19207)), get(a2_18944, NM(493), SITE(19208))}; call(G.ours_2197, undefined, t29902, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_19001 = false);
break;
}
}
if (equal(r4_19003, D11_18953)) {
break;
}
}
}
if (ok2_19001) {
{
(void)({ const Value t29909 = (truthy(q2_18996) ? Value(Jsign(num(q2_18996))) : (truthy(({ const Value t29908 = last4_18964; !truthy(t29908) ? t29908 : ({ const Value t29906 = near14_18958; ({ const Value t29907[] = {Value(function(w1929, "", 1, {a2_18944}, 2))}; invoke(t29906, NM(73), SITE(19209), t29907, uint32_t(1)); }); }); })) ? last4_18964 : Value(0.0))); set(a2_18944, NM(271), t29909, SITE(19210)); t29909; });
return listed({Value(vx_18999), Value(vz_19000), q2_18996});
}
}
}
}
return null;
}
// farCrop 79037
Value f2078(Value w_20628, Value X_20629, Value n3_20630, Value Z7_20631, Value side8_20632) { Globals& G = *now_; 
Value T6_20633 = ({ Value t33311 = G.SOWN_2514; element(t33311, get(get(w_20628, NM(104), SITE(21463)), NM(80), SITE(21464))); });
if (truthy(({ const Value t33314 = ({ const Value t33313 = ({ const bool t33312 = !truthy(T6_20633); t33312 ? Value(t33312) : get(w_20628, NM(482), SITE(21465)); }); truthy(t33313) ? t33313 : Value(less(Z7_20631, Value(900.0), 1)); }); truthy(t33314) ? t33314 : Value(less(Z7_20631, Value(150.0), 0)); }))) {
return null;
}
double W9_20634 = ((num(Z7_20631) * 0.5) + 90.0); double i_20635 = std::floor((num(X_20629) / W9_20634)); double k_20636 = (i_20635 + (less(side8_20632, Value(0.0), 1) ? G.OTHER_2516 : 0.0)); double l_20637 = (i_20635 * W9_20634); double r4_20638 = (l_20637 + (W9_20634 * (0.84 + (0.14 * num(({ const Value t33315[] = {get(w_20628, NM(492), SITE(21466)), add(Value(1841.0), n3_20630), Value(k_20636)}; call(G.hash_268, undefined, t33315, uint32_t(3)); }))))));
if ((less(X_20629, Value(r4_20638), 1) || less(({ const Value t33316[] = {get(w_20628, NM(492), SITE(21467)), add(Value(1842.0), n3_20630), Value(k_20636)}; call(G.hash_268, undefined, t33316, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20639 = ((l_20637 + r4_20638) / 2.0);
for (Keys t33317(T6_20633); t33317.next();) { Value f3_20640 = t33317.now();
if (less(({ const Value t33318 = w_20628; ({ const Value t33319[] = {Value(mid6_20639), Value(function(w2079, "", 1, {f3_20640}, 2))}; invoke(t33318, NM(267), SITE(21468), t33319, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(410), {element(T6_20633, f3_20640), Value(l_20637), Value(r4_20638), Value(k_20636), ({ const Value t33320[] = {get(w_20628, NM(492), SITE(21469)), add(Value(1843.0), n3_20630), Value(k_20636)}; call(G.hash_268, undefined, t33320, uint32_t(3)); })});
}
}
return null;
}
// h4 80002
Value f2146(double e_21139, Value hash3_21124, Value m3_21133, Box* i_21134) { 
return ({ const Value t34212[] = {get(get(m3_21133, NM(648), SITE(22036)), NM(495), SITE(22037)), Value((1760.0 + e_21139)), i_21134->v}; call(hash3_21124, undefined, t34212, uint32_t(3)); });
}
// function 80236
Value w2201(const Call& c) { (void)c;   const Value blind_21293 = c.fn->held_()[0];  Value q2_21396 = c[0]; Value i_21397 = c[1]; 
return Value(((f2198(q2_21396) && !f2196(q2_21396)) && !truthy(element(blind_21293, i_21397))));
}
// function 80890
Value w2255(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21631 = c.fn->held_()[0];  Value o_21841 = c[0]; 
return ({ const Value t35475[] = {({ const Value t35476 = L5_21631; ({ const Value t35477[] = {o_21841}; invoke(t35476, NM(193), SITE(22590), t35477, uint32_t(1)); }); }), ({ const Value t35478[] = {({ const Value t35479 = L5_21631; ({ const Value t35480[] = {o_21841}; invoke(t35479, NM(66), SITE(22591), t35480, uint32_t(1)); }); }), get(L5_21631, NM(349), SITE(22592)), Value(0.34)}; call(G.mixc3_2567, undefined, t35478, uint32_t(3)); }), Value((0.85 * num(get(L5_21631, NM(1443), SITE(22593)))))}; call(G.mixc3_2567, undefined, t35475, uint32_t(3)); });
}
// dim15 85143
Value f2464(Value q2_23907, Box* tone3_22226, Value z_23901, Box* L5_22183, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
return ({ const Value t41055 = q2_23907; !truthy(t41055) ? t41055 : ({ const Value t41050[] = {({ const Value t41051[] = {f2609(z_23901, ({ const Value t41052 = L5_22183->v; ({ const Value t41053[] = {({ const Value t41054[] = {q2_23907}; call(G.hex5_2565, undefined, t41054, uint32_t(1)); })}; invoke(t41052, NM(193), SITE(26011), t41053, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(26012)), Value((0.3 * num(get(L5_22183->v, NM(65), SITE(26013)))))}; call(G.mixc3_2567, undefined, t41051, uint32_t(3)); })}; call(G.css2_2566, undefined, t41050, uint32_t(1)); }); });
}
// function 85563
Value w2489(const Call& c) { (void)c;     Value q2_24068 = c[0]; 
return Value(less(element(q2_24068, 1.0), Value(1.0), 1));
}
// ride6 86174
Value f2543(Value o_24420, Value z_24421, Value H7_24422, Value world_22127, Box* f3_22146, Box* dz_22138, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* PY_22162, Box* vel_22134, Box* headlamp_22400, Box* glare2_22200, Box* thick_22202, Box* c2_22125, Box* L5_22183, Box* time_22140, Box* own9_22133, Box* mo_22132, Box* veh_22398, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Box* need3_22191, Box* bore2_22190, Box* SOFT11_22186, Box* onGround_22189, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* land2_22143, Box* v_22135, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* near14_22277, Box* clearOf_22284, Box* kit__22233, Box* eye5_22154, Box* note2_22231, Box* rests_22129, Box* LIT6_22268, Box* facing_22170, Box* w_22130) { Globals& G = *now_; if (missing(H7_24422)) H7_24422 = get(world_22127, NM(42), SITE(26802)); 
double m3_24423 = (num(f3_22146->v) / num(add(z_24421, dz_22138->v))); Value x_24424 = f2588(get(o_24420, NM(103), SITE(26803)), z_24421, carX_22156, s2_22148, f3_22146, dz_22138); double W9_24425 = (num(get(o_24420, NM(85), SITE(26804))) * m3_24423);
if ((less(x_24424, Value(({ Value t42383 = get(box11_22126, NM(7), SITE(26805)); (num(t42383) - (truthy(get(o_24420, NM(822), SITE(26806))) ? (9.0 * m3_24423) : W9_24425)); })), 0) || less(x_24424, add(right2_22160->v, Value((truthy(get(o_24420, NM(822), SITE(26807))) ? (9.0 * m3_24423) : W9_24425))), 1))) {
return undefined;
}
double y_24426 = f2589(({ const Value t42384[] = {get(o_24420, NM(103), SITE(26808))}; call(H7_24422, undefined, t42384, uint32_t(1)); }), z_24421, yh_22158, H0_22155, f3_22146, dz_22138); double rel_24427 = ((std::fabs((num(vel_22134->v) - ({ Value t42385 = get(o_24420, NM(370), SITE(26809)); (num(t42385) * num(get(o_24420, NM(296), SITE(26810)))); }))) * 0.012) * m3_24423); double a2_24428 = (1.0 / (1.0 + (rel_24427 / 30.0))); Value beam2_24429 = ((f2598(o_24420) || (less(get(o_24420, NM(174), SITE(26811)), Value(2.0), 1) && !truthy(get(o_24420, NM(1139), SITE(26812))))) ? Value(0.0) : f2599(o_24420, L5_22183, world_22127, need3_22191));
if (less(beam2_24429, Value(0.01), 1)) {
(void)({ Value t42390 = add(x_24424, Value(((({ Value t42386 = get(o_24420, NM(370), SITE(26813)); (num(t42386) * num(get(o_24420, NM(85), SITE(26814)))); }) * 0.48) * m3_24423))); Value t42391 = get(o_24420, NM(370), SITE(26815)); double t42392 = (({ double t42387 = (0.035 * (0.1 + (0.9 * num(glare2_22200->v)))); (t42387 + (0.26 * num(thick_22202->v))); }) * num(beam2_24429)); f2558(t42390, Value(y_24426), Value(m3_24423), t42391, Value(t42392), Value(20.0), z_24421, ({ Value t42389 = get(o_24420, NM(103), SITE(26816)); add(t42389, Value((({ Value t42388 = get(o_24420, NM(370), SITE(26817)); (num(t42388) * num(get(o_24420, NM(85), SITE(26818)))); }) * 0.48))); }), H7_24422, world_22127, PY_22162, yh_22158, H0_22155, f3_22146, dz_22138, c2_22125); });
}
(void)f2538(x_24424, y_24426, W9_24425, z_24421, get(o_24420, NM(370), SITE(26819)), f3_22146, dz_22138, world_22127, L5_22183, bore2_22190, SOFT11_22186, onGround_22189, s2_22148, carX_22156, PX_22161, PY_22162, c2_22125, yh_22158, H0_22155);
(void)({ Value t42397 = c2_22125->v; double t42398 = std::atan((({ Value t42395 = ({ const Value t42393[] = {add(get(o_24420, NM(103), SITE(26820)), Value(1.0))}; call(H7_24422, undefined, t42393, uint32_t(1)); }); (num(t42395) - num(({ const Value t42394[] = {Value((num(get(o_24420, NM(103), SITE(26821))) - 1.0))}; call(H7_24422, undefined, t42394, uint32_t(1)); }))); }) / 2.0)); Value t42399 = get(L5_22183->v, NM(65), SITE(26822)); f872(t42397, o_24420, x_24424, y_24426, m3_24423, t42398, t42399, time_22140->v, ((less(get(o_24420, NM(370), SITE(26823)), Value(0.0), 1) && less(get(o_24420, NM(103), SITE(26824)), own9_22133->v, 1)) && ({ Value t42396 = get(o_24420, NM(103), SITE(26825)); less(t42396, add(own9_22133->v, Value(50.0)), 0); }))); });
(void)({ Value t42401; t42401 = ({ const Value t42402 = mo_22132->v; if (t42402.none()) goto L42400; ({ const Value t42403[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), o_24420, x_24424, Value(y_24426), Value(m3_24423), Value(less(beam2_24429, Value(0.3), 1))}; invoke(t42402, NM(1583), SITE(26826), t42403, uint32_t(6)); }); }); L42400: t42401; });
(void)({ Value t42405; t42405 = ({ const Value t42406 = get(world_22127, NM(104), SITE(26827)); const Value t42407 = get(t42406, NM(1584), SITE(26828)); if (t42407.none()) goto L42404; ({ const Value t42408[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), o_24420, x_24424, Value(y_24426), Value(m3_24423), z_24421}; call(t42407, t42406, t42408, uint32_t(6)); }); }); L42404: t42405; });
if ((std::fabs(num(({ const Value t42409 = get(o_24420, NM(1304), SITE(26829)); truthy(t42409) ? t42409 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42410 = c2_22125->v; invoke(t42410, NM(35), SITE(26830), nullptr, uint32_t(0)); });
(void)({ Value t42411 = get(o_24420, NM(370), SITE(26831)); Value t42412 = get(o_24420, NM(1304), SITE(26832)); Value t42413 = get(o_24420, NM(296), SITE(26833)); f2542(t42411, t42412, t42413, x_24424, y_24426, get(o_24420, NM(85), SITE(26834)), c2_22125, eye5_22154); });
(void)f2545(o_24420, z_24421, H7_24422, Value(less(beam2_24429, Value(0.5), 1)), note2_22231, c2_22125, rests_22129, f3_22146, dz_22138, world_22127, tone3_22226, L5_22183, airy2_22224, pale2_22221, time_22140, PX_22161, PY_22162, mo_22132, need3_22191, LIT6_22268, near14_22277, carX_22156, s2_22148, yh_22158, H0_22155, facing_22170, sunX_22167, w_22130, st6_22128, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
(void)({ const Value t42414 = c2_22125->v; invoke(t42414, NM(40), SITE(26835), nullptr, uint32_t(0)); });
}
} else {
(void)f2545(o_24420, z_24421, H7_24422, Value(less(beam2_24429, Value(0.5), 1)), note2_22231, c2_22125, rests_22129, f3_22146, dz_22138, world_22127, tone3_22226, L5_22183, airy2_22224, pale2_22221, time_22140, PX_22161, PY_22162, mo_22132, need3_22191, LIT6_22268, near14_22277, carX_22156, s2_22148, yh_22158, H0_22155, facing_22170, sunX_22167, w_22130, st6_22128, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
if (less(beam2_24429, Value(0.01), 1)) {
(void)({ Value t42417 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t42418 = add(x_24424, Value(((({ Value t42415 = get(o_24420, NM(370), SITE(26836)); (num(t42415) * num(get(o_24420, NM(85), SITE(26837)))); }) * 0.47) * m3_24423))); Value t42419 = G.LAMP4_2645; f2267(t42417, t42418, (y_24426 - (0.66 * m3_24423)), (4.2 * m3_24423), t42419, ({ double t42416 = (0.8 * num(beam2_24429)); (t42416 * (0.2 + (0.8 * num(glare2_22200->v)))); })); });
}
if ((rel_24427 > 7.0)) {
{
(void)({ Value t42427 = c2_22125->v; ({ const Value t42426 = ({ const Value t42420[] = {({ const Value t42421[] = {({ const Value t42422 = L5_22183->v; ({ const Value t42423[] = {({ const Value t42424[] = {({ const Value t42425 = get(o_24420, NM(193), SITE(26838)); truthy(t42425) ? t42425 : TX(2049); })}; call(G.hex5_2565, undefined, t42424, uint32_t(1)); })}; invoke(t42422, NM(193), SITE(26839), t42423, uint32_t(1)); }); }), get(L5_22183->v, NM(579), SITE(26840)), Value(0.35)}; call(G.mixc3_2567, undefined, t42421, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24428)))}; call(G.css2_2566, undefined, t42420, uint32_t(2)); }); set(t42427, NM(289), t42426, SITE(26841)); t42426; }); });
(void)({ const double t42428 = 1.0; set(c2_22125->v, NM(290), Value(t42428), SITE(26842)); t42428; });
(void)({ const Value t42429 = c2_22125->v; invoke(t42429, NM(119), SITE(26843), nullptr, uint32_t(0)); });
for (Walk t42430(listed({Value(0.35), Value(0.8)})); t42430.next();) { Value e_24430 = t42430.now();
{
(void)({ const Value t42431 = c2_22125->v; ({ const Value t42432[] = {Value(((num(x_24424) - (W9_24425 / 2.0)) - rel_24427)), Value((y_24426 - (num(e_24430) * m3_24423)))}; invoke(t42431, NM(326), SITE(26844), t42432, uint32_t(2)); }); });
(void)({ const Value t42433 = c2_22125->v; ({ const Value t42434[] = {Value((num(x_24424) - (W9_24425 / 2.0))), Value((y_24426 - (num(e_24430) * m3_24423)))}; invoke(t42433, NM(276), SITE(26845), t42434, uint32_t(2)); }); });
(void)({ const Value t42435 = c2_22125->v; ({ const Value t42436[] = {add(x_24424, Value((W9_24425 / 2.0))), Value((y_24426 - (num(e_24430) * m3_24423)))}; invoke(t42435, NM(326), SITE(26846), t42436, uint32_t(2)); }); });
(void)({ const Value t42437 = c2_22125->v; ({ const Value t42438[] = {add(add(x_24424, Value((W9_24425 / 2.0))), Value(rel_24427)), Value((y_24426 - (num(e_24430) * m3_24423)))}; invoke(t42437, NM(276), SITE(26847), t42438, uint32_t(2)); }); });
}
}
(void)({ const Value t42439 = c2_22125->v; invoke(t42439, NM(291), SITE(26848), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2543(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22126 = c.fn->held_()[4]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22191 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22190 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22189 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22128 = c.fn->held_()[25]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22154 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22129 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22268 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22170 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2543(c[0], c[1], c[2], world_22127, f3_22146, dz_22138, PX_22161, box11_22126, right2_22160, PY_22162, vel_22134, headlamp_22400, glare2_22200, thick_22202, c2_22125, L5_22183, time_22140, own9_22133, mo_22132, veh_22398, carX_22156, s2_22148, yh_22158, H0_22155, need3_22191, bore2_22190, SOFT11_22186, onGround_22189, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, land2_22143, v_22135, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, near14_22277, clearOf_22284, kit__22233, eye5_22154, note2_22231, rests_22129, LIT6_22268, facing_22170, w_22130)); }
// function 86226
Value w2546(const Call& c) { (void)c;   Box* o_24446 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24447 = c.fn->held_()[1]; const Value H7_24448 = c.fn->held_()[2]; const Value beam2_24449 = c.fn->held_()[3]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22127 = c.fn->held_()[6]; Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22191 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22268 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22170 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22128 = c.fn->held_()[26]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22126 = c.fn->held_()[33]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2547(o_24446->v, z_24447, H7_24448, beam2_24449, f3_22146, dz_22138, world_22127, tone3_22226, L5_22183, airy2_22224, pale2_22221, time_22140, c2_22125, PX_22161, PY_22162, mo_22132, need3_22191, LIT6_22268, near14_22277, carX_22156, s2_22148, yh_22158, H0_22155, facing_22170, sunX_22167, w_22130, st6_22128, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
// function 86780
Value w2715(const Call& c) { (void)c;   Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22404 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22392 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22391 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22393 = c.fn->held_()[6]; Box* T6_22389 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22194 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22128 = c.fn->held_()[10]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22126 = c.fn->held_()[19]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22127 = c.fn->held_()[21]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43808 = WX_22184->v; ({ const Value t43809[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), made(SHAPE(499), {myX_22404->v, carY_22403->v, me_22392->v, zMe_22391->v, len3_22144->v, laneZ2_22393, get(T6_22389->v, NM(117), SITE(27691)), Value(Jmax(num(lampK_22193->v), num(highK_22194->v)))})}; invoke(t43808, NM(149), SITE(27692), t43809, uint32_t(2)); }); });
}
// function 86848
Value w2725(const Call& c) { (void)c;     Value p_25379 = c[0]; Value q2_25380 = c[1]; 
return Value(({ Value t44076 = get(p_25379, NM(103), SITE(27927)); (num(t44076) - num(get(q2_25380, NM(103), SITE(27928)))); }));
}
// function 86857
Value w2733(const Call& c) { (void)c;   const Value q2_25395 = c.fn->held_()[0]; const Value st6_25307 = c.fn->held_()[1]; const double past_25346 = num(c.fn->held_()[2]); const double own9_25345 = num(c.fn->held_()[3]); const double per_25334 = num(c.fn->held_()[4]);  Value o_25396 = c[0]; 
return Value((((equal(o_25396, q2_25395) || !truthy(get(get(o_25396, NM(174), SITE(27948)), NM(220), SITE(27949)))) || (({ Value t44095 = get(st6_25307, NM(103), SITE(27950)); (num(t44095) - num(get(o_25396, NM(103), SITE(27951)))); }) > past_25346)) || !(({ Value t44096 = get(o_25396, NM(103), SITE(27952)); less(t44096, get(q2_25395, NM(103), SITE(27953)), 0); }) ? f2729(o_25396, q2_25395, own9_25345, past_25346, per_25334) : f2729(q2_25395, o_25396, own9_25345, past_25346, per_25334))));
}
// porch 91464
Value f2833(double h4_26008, Value col_26009, Value P15_25981, double W9_25987, Value trim2_25990, Value mat5_25983, Value L5_25985, Value K2_25980, Value c2_25986) { Globals& G = *now_; 
(void)({ const Value t45483 = P15_25981; ({ const Value t45484[] = {listed({listed({Value((-0.4)), Value(h4_26008)}), listed({Value((-0.1)), Value((h4_26008 + 0.75))}), listed({Value((W9_25987 + 0.1)), Value((h4_26008 + 0.75))}), listed({Value((W9_25987 + 0.4)), Value(h4_26008)})}), col_26009}; invoke(t45483, NM(562), SITE(28808), t45484, uint32_t(2)); }); });
Value l_26010 = Value(array());
{ double e_26011 = 0.0;
for (; (e_26011 <= 3.0); (e_26011 = (e_26011 + 1.0))) {
(void)({ const Value t45486 = l_26010; ({ const Value t45487[] = {listed({listed({Value((0.15 + ((e_26011 * (W9_25987 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_26011 * (W9_25987 - 0.3)) / 3.0))), Value(h4_26008)})})}; invoke(t45486, NM(2), SITE(28809), t45487, uint32_t(1)); }); });
} }
(void)({ const Value t45488 = P15_25981; ({ const Value t45489[] = {l_26010, trim2_25990, Value(Jmax(1.3, (0.16 * num(get(P15_25981, NM(302), SITE(28810))))))}; invoke(t45488, NM(210), SITE(28811), t45489, uint32_t(3)); }); });
(void)({ const Value t45490 = P15_25981; ({ const Value t45491[] = {Value((-0.3)), Value(0.0), Value((W9_25987 + 0.6)), Value(0.26), ({ const Value t45492[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_25983, undefined, t45492, uint32_t(1)); })}; invoke(t45490, NM(476), SITE(28812), t45491, uint32_t(5)); }); });
if (less(get(L5_25985, NM(65), SITE(28813)), Value(0.01), 1)) {
{
(void)({ const Value t45495 = ({ const Value t45493 = K2_25980; ({ const Value t45494[] = {G.WARM12_2831, Value((0.1 * num(get(L5_25985, NM(65), SITE(28814)))))}; invoke(t45493, NM(555), SITE(28815), t45494, uint32_t(2)); }); }); set(c2_25986, NM(27), t45495, SITE(28816)); t45495; });
(void)({ const Value t45496 = c2_25986; ({ const Value t45497[] = {({ const Value t45498 = P15_25981; ({ const Value t45499[] = {Value(0.0)}; invoke(t45498, NM(477), SITE(28817), t45499, uint32_t(1)); }); }), ({ const Value t45500 = P15_25981; ({ const Value t45501[] = {Value(h4_26008)}; invoke(t45500, NM(560), SITE(28818), t45501, uint32_t(1)); }); }), Value((W9_25987 * num(get(P15_25981, NM(302), SITE(28819))))), Value((h4_26008 * num(get(P15_25981, NM(302), SITE(28820)))))}; invoke(t45496, NM(46), SITE(28821), t45497, uint32_t(4)); }); });
}
}
return undefined;
}
// function 91575
Value w2838(const Call& c) { (void)c;     Value e_26053 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_26053) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_26053) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_26053) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_26053) * 0.785)) * 0.7)))})});
}
// counter2 99559
Value f3020(double a2_27304, double w_27305, double b_27306, double h4_27307, Value P15_27284, Value K2_27283, Value r4_27285, Value lit8_27290, bool all6_27294) { Globals& G = *now_; if (missing(b_27306)) b_27306 = 0.9; if (missing(h4_27307)) h4_27307 = 1.3; 
(void)({ const Value t48216 = P15_27284; ({ const Value t48217[] = {Value(a2_27304), Value(b_27306), Value(w_27305), Value(h4_27307), ({ const Value t48218 = K2_27283; ({ const Value t48219[] = {({ const Value t48220 = K2_27283; ({ const Value t48221[] = {({ const Value t48222 = get(K2_27283, NM(207), SITE(30418)); ({ const Value t48223[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48222, NM(193), SITE(30419), t48223, uint32_t(1)); }); }), G.WARM13_3098, Value(((less(({ const Value t48224[] = {Value(9.0)}; call(r4_27285, undefined, t48224, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27290)))}; invoke(t48220, NM(556), SITE(30420), t48221, uint32_t(3)); }); })}; invoke(t48218, NM(555), SITE(30421), t48219, uint32_t(1)); }); })}; invoke(t48216, NM(476), SITE(30422), t48217, uint32_t(5)); }); });
if (all6_27294) {
(void)({ const Value t48225 = P15_27284; ({ const Value t48226[] = {listed({listed({listed({Value((a2_27304 + (w_27305 / 3.0))), Value(b_27306)}), listed({Value((a2_27304 + (w_27305 / 3.0))), Value((b_27306 + h4_27307))})}), listed({listed({Value((a2_27304 + (w_27305 * 0.66))), Value(b_27306)}), listed({Value((a2_27304 + (w_27305 * 0.66))), Value((b_27306 + h4_27307))})})}), ({ const Value t48227 = K2_27283; ({ const Value t48228[] = {G.BLACK10_3099, Value(0.45)}; invoke(t48227, NM(555), SITE(30423), t48228, uint32_t(2)); }); }), Value(0.7)}; invoke(t48225, NM(210), SITE(30424), t48226, uint32_t(3)); }); });
}
return undefined;
}
// out10 101242
Value f3106(Value c2_27913, Value l_27921) { 
(void)({ const Value t49463 = c2_27913; invoke(t49463, NM(119), SITE(31215), nullptr, uint32_t(0)); });
(void)({ const Value t49464 = l_27921; ({ const Value t49465[] = {Value(function(w3107, "", 2, {c2_27913}, 2))}; invoke(t49464, NM(21), SITE(31216), t49465, uint32_t(1)); }); });
(void)({ const Value t49466 = c2_27913; invoke(t49466, NM(277), SITE(31217), nullptr, uint32_t(0)); });
return undefined;
}
// function 101556
Value w3129(const Call& c) { (void)c;     Value q2_28184 = c[0]; 
return ({ const Value t50050 = get(q2_28184, NM(1110), SITE(31549)); truthy(t50050) ? t50050 : Value(0.0); });
}
// function 104145
Value w3224(const Call& c) { (void)c;   const double X_29056 = num(c.fn->held_()[0]); const Value wide4_29053 = c.fn->held_()[1];  Value q2_29062 = c[0]; 
return Value(((equal(get(q2_29062, NM(83), SITE(32565)), TX(616)) && less(get(q2_29062, NM(493), SITE(32566)), Value(90.0), 0)) && ({ double t51923 = std::fabs(((X_29056 + 11.0) - num(get(q2_29062, NM(103), SITE(32567))))); less(Value(t51923), add(({ const Value t51922 = element(wide4_29053, get(q2_29062, NM(478), SITE(32568))); truthy(t51922) ? t51922 : Value(9.0); }), Value(11.0)), 0); })));
}
// either3 105518
Value f3244(Value k_29243, Value A3_29240, Value B14_29241) { 
return ({ const Value t52210 = element(A3_29240, k_29243); truthy(t52210) ? t52210 : element(B14_29241, k_29243); });
}
// function 111436
Value w3311(const Call& c) { (void)c;   const Value dim15_29896 = c.fn->held_()[0]; const Value c2_29895 = c.fn->held_()[1];  Value p_29899 = c[0]; Value v_29900 = c[1]; Value t53598 = c[2]; if (t53598.undef()) t53598 = Value(true); Value s2_29901 = t53598; 
(void)({ const Value t53600 = ({ const Value t53599[] = {v_29900}; call(dim15_29896, undefined, t53599, uint32_t(1)); }); set(c2_29895, NM(27), t53600, SITE(33548)); t53600; });
(void)({ const Value t53601 = c2_29895; ({ const Value t53602[] = {p_29899}; invoke(t53601, NM(204), SITE(33549), t53602, uint32_t(1)); }); });
if (truthy(s2_29901)) {
(void)({ const Value t53603 = c2_29895; ({ const Value t53604[] = {p_29899}; invoke(t53603, NM(291), SITE(33550), t53604, uint32_t(1)); }); });
}
return undefined;
}
// hanging 117041
Value f3441(Value K2_30979, Value Q6_30980, double z_30981, Value o_30982) { Globals& G = *now_; 
const Value t56116 = listOf(({ const Value t56115[] = {K2_30979, Value(z_30981), Value(40.0)}; call(G.span3_3693, undefined, t56115, uint32_t(3)); })); Value x02_30983 = element(t56116, 0.0); Value x12_30984 = element(t56116, 1.0); double m3_30985 = ({ Value t56117 = get(K2_30979, NM(116), SITE(35002)); (num(t56117) / num(add(Value(z_30981), get(K2_30979, NM(587), SITE(35003))))); }); Value see3_30986 = add(({ const Value t56118[] = {K2_30979, Value(z_30981)}; call(G.up2_3706, undefined, t56118, uint32_t(2)); }), Value(5.0));
{ Box* i_30987 = box(Value(std::floor((num(x02_30983) / num(get(o_30982, NM(1731), SITE(35004)))))));
for (bool t56119 = false;; t56119 = true) { if (t56119) { i_30987 = box(i_30987->v); (i_30987->v = Value((num(i_30987->v) + 1.0)));
 } if (!({ Value t56120 = i_30987->v; less(t56120, Value(std::ceil((num(x12_30984) / num(get(o_30982, NM(1731), SITE(35005)))))), 2); })) break;
{

if (({ Value t56122 = f3442(0.0, Q6_30980, z_30981, i_30987); less(t56122, ({ const Value t56121 = get(o_30982, NM(87), SITE(35006)); !t56121.none() ? t56121 : Value(0.4); }), 1); })) {
continue;
}
double X_30989 = ({ Value t56124 = ({ Value t56123 = add(i_30987->v, Value(0.5)); add(t56123, Value((0.3 * (num(f3442(1.0, Q6_30980, z_30981, i_30987)) - 0.5)))); }); (num(t56124) * num(get(o_30982, NM(1731), SITE(35007)))); }); Value R6_30990 = ({ const Value t56125 = Q6_30980; ({ const Value t56126[] = {Value(X_30989), Value(z_30981)}; invoke(t56125, NM(565), SITE(35008), t56126, uint32_t(2)); }); }); Value D11_30991 = ({ double t56129 = double(i32((num(f3442(2.0, Q6_30980, z_30981, i_30987)) * 5.0)) | i32(0.0)); f3432(Q6_30980, Value((z_30981 + 1.0)), t56129, ({ Obj* t56127 = object(2); copyInto(t56127, o_30982); t56127->put(NM(83), ({ const Value t56128 = get(o_30982, NM(83), SITE(35009)); truthy(t56128) ? t56128 : TX(2299); })); Value{t56127}; })); });
if ((((less(R6_30990, ({ Value t56131 = get(D11_30991, NM(140), SITE(35010)); add(t56131, ({ const Value t56130 = get(o_30982, NM(735), SITE(35011)); !t56130.none() ? t56130 : Value(34.0); })); }), 0) || less(Value(((num(R6_30990) - num(get(D11_30991, NM(140), SITE(35012)))) - 8.0)), see3_30986, 1)) || less(Value(X_30989), add(({ const Value t56132 = Q6_30980; ({ const Value t56133[] = {Value(z_30981)}; invoke(t56132, NM(60), SITE(35013), t56133, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_30989 > (num(({ const Value t56134 = Q6_30980; ({ const Value t56135[] = {Value(z_30981)}; invoke(t56134, NM(129), SITE(35014), t56135, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t56136[] = {K2_30979, glue({get(D11_30991, NM(83), SITE(35015)), TX(254), get(D11_30991, NM(4), SITE(35016)), TX(254), get(D11_30991, NM(140), SITE(35017)), TX(254), get(D11_30991, NM(1728), SITE(35018))}), Value((num(get(D11_30991, NM(4), SITE(35019))) * 1.5)), Value(((-num(get(D11_30991, NM(140), SITE(35020)))) - 24.0)), Value(9.0), ({ const Value t56137 = K2_30979; ({ const Value t56138[] = {Value(X_30989), Value(z_30981)}; invoke(t56137, NM(592), SITE(35021), t56138, uint32_t(2)); }); }), ({ const Value t56139 = K2_30979; ({ const Value t56140[] = {add(add(add(({ const Value t56141 = Q6_30980; ({ const Value t56142[] = {Value(X_30989)}; invoke(t56141, NM(640), SITE(35022), t56142, uint32_t(1)); }); }), R6_30990), Value(5.0)), Value((z_30981 * 0.015))), Value(z_30981)}; invoke(t56139, NM(593), SITE(35023), t56140, uint32_t(2)); }); }), Value(m3_30985), Value(function(w3443, "", 1, {D11_30991}, 2))}; call(G.lay2_7797, undefined, t56136, uint32_t(9)); });
}
} }
return undefined;
}
// street4 117442
Value f3474(Value K2_31254, Value Q6_31255) { Globals& G = *now_; 
Value st6_31256 = ({ const Value t56725[] = {K2_31254, Q6_31255}; call(G.lookOf5_3723, undefined, t56725, uint32_t(2)); });
const Value t56726 = K2_31254; needObject(t56726); Value c2_31257 = get(t56726, NM(186), SITE(35408)); Value L5_31258 = get(t56726, NM(207), SITE(35409)); Value time_31259 = get(t56726, NM(502), SITE(35410)); double late3_31260 = ({ double t56729 = (1.0 - (0.7 * (1.0 - num(({ const Value t56727[] = {get(K2_31254, NM(488), SITE(35411)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56727, uint32_t(3)); }))))); (t56729 - (0.5 * num(({ const Value t56728[] = {get(K2_31254, NM(488), SITE(35412)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56728, uint32_t(3)); })))); }); Value busy3_31261 = ({ const Value t56730[] = {Value(late3_31260), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56730, uint32_t(3)); }); Value P15_31262 = Value(function(w3475, "P15", 1, {K2_31254, L5_31258}, 2)); bool rock3_31263 = !!truthy(get(Q6_31255, NM(619), SITE(35413))); Value seen4_31264 = Value(function(w3476, "seen4", 2, {K2_31254, Q6_31255}, 2)); Value cells4_31265 = Value(function(w3477, "cells4", 3, {K2_31254, Q6_31255}, 2)); Value thing2_31266 = Value(function(w3479, "thing2", 7, {seen4_31264, K2_31254, Q6_31255}, 2));
if (((!truthy(get(K2_31254, NM(1725), SITE(35414))) && !truthy(get(K2_31254, NM(1736), SITE(35415)))) && (equal(get(Q6_31255, NM(83), SITE(35416)), TX(601)) || equal(get(Q6_31255, NM(83), SITE(35417)), TX(273))))) {
(void)f3429(K2_31254, Q6_31255, 82.0);
}
if (truthy(({ const Value t56731 = get(st6_31256, NM(1487), SITE(35418)); !truthy(t56731) ? t56731 : Value(!truthy(get(K2_31254, NM(1725), SITE(35419)))); }))) {
{
double z_31291 = 60.0;
(void)f3477(Value(z_31291), Value(15.0), Value(function(w3481, "", 2, {seen4_31264, Value(z_31291), thing2_31266, Value(rock3_31263), Q6_31255, K2_31254, busy3_31261, time_31259}, 2)), K2_31254, Q6_31255);
}
}
if (truthy(get(K2_31254, NM(1736), SITE(35420)))) {
return undefined;
}
(void)f3445(K2_31254, Q6_31255, Value(58.5), f3475(({ const Value t56732 = get(st6_31256, NM(1104), SITE(35421)); truthy(t56732) ? t56732 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31254, L5_31258), MISSING);
if (truthy(get(st6_31256, NM(1737), SITE(35422)))) {
(void)f3445(K2_31254, Q6_31255, Value(53.0), f3475(get(st6_31256, NM(1737), SITE(35423)), K2_31254, L5_31258), MISSING);
}
(void)f3445(K2_31254, Q6_31255, Value(50.5), f3475(get(st6_31256, NM(1738), SITE(35424)), K2_31254, L5_31258), MISSING);
{
double z_31315 = 50.4; const Value t56734 = listOf(({ const Value t56733[] = {K2_31254, Value(z_31315), Value(4.0)}; call(G.span3_3693, undefined, t56733, uint32_t(3)); })); Value x02_31316 = element(t56734, 0.0); Value x12_31317 = element(t56734, 1.0); double a2_31318 = Jmax(num(x02_31316), num(({ const Value t56735 = Q6_31255; ({ const Value t56736[] = {Value(z_31315)}; invoke(t56735, NM(60), SITE(35425), t56736, uint32_t(1)); }); }))); double b_31319 = Jmin(num(x12_31317), num(({ const Value t56737 = Q6_31255; ({ const Value t56738[] = {Value(z_31315)}; invoke(t56737, NM(129), SITE(35426), t56738, uint32_t(1)); }); })));
if ((b_31319 > a2_31318)) {
{
(void)({ const Value t56739 = c2_31257; invoke(t56739, NM(119), SITE(35427), nullptr, uint32_t(0)); });
double J4_31320 = (truthy(get(st6_31256, NM(1739), SITE(35428))) ? 1.6 : 4.0);
{ double X_31321 = (std::ceil((a2_31318 / J4_31320)) * J4_31320);
for (; (X_31321 < b_31319); (void)(X_31321 = (X_31321 + J4_31320))) {
{
(void)({ const Value t56741 = c2_31257; ({ const Value t56742[] = {({ const Value t56743 = K2_31254; ({ const Value t56744[] = {Value(X_31321), Value(50.4)}; invoke(t56743, NM(592), SITE(35429), t56744, uint32_t(2)); }); }), ({ const Value t56745 = K2_31254; ({ const Value t56746[] = {add(({ const Value t56747 = Q6_31255; ({ const Value t56748[] = {Value(X_31321)}; invoke(t56747, NM(640), SITE(35430), t56748, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56745, NM(593), SITE(35431), t56746, uint32_t(2)); }); })}; invoke(t56741, NM(326), SITE(35432), t56742, uint32_t(2)); }); });
(void)({ const Value t56749 = c2_31257; ({ const Value t56750[] = {({ const Value t56751 = K2_31254; ({ const Value t56752[] = {Value(X_31321), Value(38.6)}; invoke(t56751, NM(592), SITE(35433), t56752, uint32_t(2)); }); }), ({ const Value t56753 = K2_31254; ({ const Value t56754[] = {add(({ const Value t56755 = Q6_31255; ({ const Value t56756[] = {Value(X_31321)}; invoke(t56755, NM(640), SITE(35434), t56756, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56753, NM(593), SITE(35435), t56754, uint32_t(2)); }); })}; invoke(t56749, NM(276), SITE(35436), t56750, uint32_t(2)); }); });
}
} }
(void)({ const Value t56762 = ({ const Value t56757 = K2_31254; ({ const Value t56758[] = {({ const Value t56759 = K2_31254; ({ const Value t56760[] = {f3475(get(st6_31256, NM(1738), SITE(35437)), K2_31254, L5_31258), get(L5_31258, NM(49), SITE(35438)), Value(0.4)}; invoke(t56759, NM(556), SITE(35439), t56760, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56761[] = {Value((num(get(K2_31254, NM(645), SITE(35440))) / 1.4))}; call(G.clamp4_264, undefined, t56761, uint32_t(1)); }))))))}; invoke(t56757, NM(555), SITE(35441), t56758, uint32_t(2)); }); }); set(c2_31257, NM(289), t56762, SITE(35442)); t56762; });
(void)({ const double t56763 = 0.8; set(c2_31257, NM(290), Value(t56763), SITE(35443)); t56763; });
(void)({ const Value t56764 = c2_31257; invoke(t56764, NM(291), SITE(35444), nullptr, uint32_t(0)); });
}
}
}
Value row9_31267 = Value(array());
Value at19_31268 = Value(function(w3485, "at19", 2, {row9_31267}, 2)); Value U2_31269 = made(SHAPE(560), {at19_31268, seen4_31264, cells4_31265, thing2_31266, busy3_31261, P15_31262});
if (truthy(get(K2_31254, NM(1725), SITE(35445)))) {
{
if (truthy(get(st6_31256, NM(1741), SITE(35446)))) {
(void)({ const Value t56765 = K2_31254; ({ const Value t56766[] = {TX(2001), made(SHAPE(561), {Value(47.6)})}; invoke(t56765, NM(1725), SITE(35447), t56766, uint32_t(2)); }); });
}
if (truthy(get(st6_31256, NM(1742), SITE(35448)))) {
(void)({ const Value t56767 = K2_31254; ({ const Value t56768[] = {TX(2312), made(SHAPE(561), {Value(46.3)})}; invoke(t56767, NM(1725), SITE(35449), t56768, uint32_t(2)); }); });
}
(void)({ const Value t56769 = K2_31254; ({ const Value t56770[] = {TX(625), st6_31256}; invoke(t56769, NM(1725), SITE(35450), t56770, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31256, NM(1741), SITE(35451)))) {
{
double z_31324 = 47.6; Value a2_31325 = ({ const Value t56771 = Q6_31255; ({ const Value t56772[] = {Value(z_31324)}; invoke(t56771, NM(60), SITE(35452), t56772, uint32_t(1)); }); }); double m3_31326 = ({ Value t56773 = get(K2_31254, NM(116), SITE(35453)); (num(t56773) / num(add(Value(z_31324), get(K2_31254, NM(587), SITE(35454))))); });
(void)({ const Value t56774 = c2_31257; invoke(t56774, NM(119), SITE(35455), nullptr, uint32_t(0)); });
for (Walk t56775(listed({Value((-0.7)), Value(0.7)})); t56775.next();) { Value e_31327 = t56775.now();
{
const Value t56777 = listOf(({ const Value t56776[] = {K2_31254, add(Value(z_31324), e_31327), Value(4.0)}; call(G.span3_3693, undefined, t56776, uint32_t(3)); })); Value x02_31328 = element(t56777, 0.0); Value x12_31329 = element(t56777, 1.0); double p_31330 = Jmax(num(x02_31328), num(a2_31325)); double q2_31331 = Jmin(num(x12_31329), num(({ const Value t56778 = Q6_31255; ({ const Value t56779[] = {Value(z_31324)}; invoke(t56778, NM(129), SITE(35456), t56779, uint32_t(1)); }); })));
if ((q2_31331 > p_31330)) {
{
(void)({ const Value t56780 = c2_31257; ({ const Value t56781[] = {({ const Value t56782 = K2_31254; ({ const Value t56783[] = {Value(p_31330), add(Value(z_31324), e_31327)}; invoke(t56782, NM(592), SITE(35457), t56783, uint32_t(2)); }); }), ({ const Value t56784 = K2_31254; ({ const Value t56785[] = {add(({ const Value t56786 = Q6_31255; ({ const Value t56787[] = {Value(p_31330)}; invoke(t56786, NM(640), SITE(35458), t56787, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31324), e_31327)}; invoke(t56784, NM(593), SITE(35459), t56785, uint32_t(2)); }); })}; invoke(t56780, NM(326), SITE(35460), t56781, uint32_t(2)); }); });
{ double X_31332 = (std::ceil((p_31330 / 20.0)) * 20.0);
for (; (X_31332 < q2_31331); (void)(X_31332 = (X_31332 + 20.0))) {
(void)({ const Value t56789 = c2_31257; ({ const Value t56790[] = {({ const Value t56791 = K2_31254; ({ const Value t56792[] = {Value(X_31332), add(Value(z_31324), e_31327)}; invoke(t56791, NM(592), SITE(35461), t56792, uint32_t(2)); }); }), ({ const Value t56793 = K2_31254; ({ const Value t56794[] = {add(({ const Value t56795 = Q6_31255; ({ const Value t56796[] = {Value(X_31332)}; invoke(t56795, NM(640), SITE(35462), t56796, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31324), e_31327)}; invoke(t56793, NM(593), SITE(35463), t56794, uint32_t(2)); }); })}; invoke(t56789, NM(276), SITE(35464), t56790, uint32_t(2)); }); });
} }
(void)({ const Value t56797 = c2_31257; ({ const Value t56798[] = {({ const Value t56799 = K2_31254; ({ const Value t56800[] = {Value(q2_31331), add(Value(z_31324), e_31327)}; invoke(t56799, NM(592), SITE(35465), t56800, uint32_t(2)); }); }), ({ const Value t56801 = K2_31254; ({ const Value t56802[] = {add(({ const Value t56803 = Q6_31255; ({ const Value t56804[] = {Value(q2_31331)}; invoke(t56803, NM(640), SITE(35466), t56804, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31324), e_31327)}; invoke(t56801, NM(593), SITE(35467), t56802, uint32_t(2)); }); })}; invoke(t56797, NM(276), SITE(35468), t56798, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56807 = ({ const Value t56805 = K2_31254; ({ const Value t56806[] = {f3475(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31254, L5_31258), Value(0.8)}; invoke(t56805, NM(555), SITE(35469), t56806, uint32_t(2)); }); }); set(c2_31257, NM(289), t56807, SITE(35470)); t56807; });
(void)({ const double t56808 = 1.0; set(c2_31257, NM(290), Value(t56808), SITE(35471)); t56808; });
(void)({ const Value t56809 = c2_31257; invoke(t56809, NM(291), SITE(35472), nullptr, uint32_t(0)); });
for (Walk t56810(({ const Value t56812[] = {Q6_31255, Value(z_31324), time_31259}; call(G.tramsAt_3696, undefined, t56812, uint32_t(3)); })); t56810.next();) { const Value t56811 = t56810.now(); needObject(t56811); Value X_31333 = get(t56811, NM(477), SITE(35473)); Value d_31334 = get(t56811, NM(550), SITE(35474)); Value j_31335 = get(t56811, NM(632), SITE(35475));
{
double zz_31336 = (z_31324 + (truthy(j_31335) ? 1.3 : (-1.3)));
(void)f3485(Value(zz_31336), Value(function(w3486, "", 0, {X_31333, d_31334, a2_31325, Q6_31255, Value(z_31324), K2_31254, j_31335, Value(zz_31336), L5_31258, Value(m3_31326)}, 2)), row9_31267);
}
}
}
}
}
(void)f3477(Value(54.0), Value(9.0), Value(function(w3488, "", 2, {st6_31256, seen4_31264, at19_31268, K2_31254, Q6_31255, U2_31269, thing2_31266, busy3_31261, time_31259, c2_31257, row9_31267}, 2)), K2_31254, Q6_31255);
double S44_31270 = (num(get(st6_31256, NM(200), SITE(35476))) * num(busy3_31261));
if (!equal(get(Q6_31255, NM(83), SITE(35477)), TX(1992))) {
(void)f3485(Value(51.0), Value(function(w3498, "", 0, {K2_31254, Q6_31255, Value(S44_31270), st6_31256}, 2)), row9_31267);
}
(void)f3485(Value(45.2), Value(function(w3499, "", 0, {K2_31254, Q6_31255, Value(S44_31270), st6_31256}, 2)), row9_31267);
(void)f3485(Value(41.4), Value(function(w3500, "", 0, {K2_31254, Q6_31255, Value(S44_31270), st6_31256}, 2)), row9_31267);
(void)f3485(Value(39.7), Value(function(w3501, "", 0, {K2_31254, Q6_31255, Value(S44_31270), st6_31256}, 2)), row9_31267);
if (truthy(get(st6_31256, NM(1743), SITE(35478)))) {
(void)f3485(Value(40.4), Value(function(w3502, "", 0, {K2_31254, Q6_31255, st6_31256}, 2)), row9_31267);
}
for (Walk t56813(({ const Value t56819 = ({ Value t56815; t56815 = ({ const Value t56816 = st6_31256; const Value t56817 = get(t56816, NM(147), SITE(35479)); if (t56817.none()) goto L56814; ({ const Value t56818[] = {K2_31254, Q6_31255, U2_31269}; call(t56817, t56816, t56818, uint32_t(3)); }); }); L56814: t56815; }); truthy(t56819) ? t56819 : Value(array()); })); t56813.next();) { Value q2_31361 = t56813.now();
(void)({ const Value t56820 = row9_31267; ({ const Value t56821[] = {q2_31361}; invoke(t56820, NM(2), SITE(35480), t56821, uint32_t(1)); }); });
}
if (truthy(get(st6_31256, NM(1744), SITE(35481)))) {
for (Walk t56822(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56822.next();) { const Value t56823 = listOf(t56822.now()); Value v_31362 = element(t56823, 0.0); Value G23_31363 = element(t56823, 1.0); Value k_31364 = element(t56823, 2.0);
(void)({ double t56824 = (less(v_31362, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31256, NM(1741), SITE(35482))) ? 1.0 : 0.0))); f3485(Value(t56824), Value(function(w3503, "", 0, {K2_31254, Q6_31255, v_31362, st6_31256, G23_31363, busy3_31261, k_31364}, 2)), row9_31267); });
}
}
if (truthy(get(st6_31256, NM(1745), SITE(35483)))) {
{ Box* e_31365 = box(Value(0.0));
for (bool t56825 = false;; t56825 = true) { if (t56825) { e_31365 = box(e_31365->v); (e_31365->v = Value((num(e_31365->v) + 1.0)));
 } if (!({ Value t56826 = e_31365->v; less(t56826, get(st6_31256, NM(1745), SITE(35484)), 0); })) break;
(void)({ double t56827 = (40.0 + (num(e_31365->v) * 0.7)); f3485(Value(t56827), Value(function(w3504, "", 0, {K2_31254, Q6_31255, Value(reinterpret_cast<uint64_t>(e_31365), 0), busy3_31261}, 2)), row9_31267); });
} }
}
if (truthy(({ const Value t56828 = get(st6_31256, NM(1742), SITE(35485)); !truthy(t56828) ? t56828 : Value(!truthy(get(K2_31254, NM(1725), SITE(35486)))); }))) {
(void)f3485(Value(46.3), Value(function(w3506, "", 0, {K2_31254, Q6_31255}, 2)), row9_31267);
}
(void)({ const Value t56829 = row9_31267; ({ const Value t56830[] = {Value(function(w3507, "", 2, {}, 2))}; invoke(t56829, NM(78), SITE(35487), t56830, uint32_t(1)); }); });
for (Walk t56831(row9_31267); t56831.next();) { Value q2_31369 = t56831.now();
(void)({ const Value t56832 = q2_31369; const Value t56833 = element(t56832, Value(1.0)); call(t56833, t56832, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 117531
Value w3487(const Call& c) { (void)c;   Box* e_31337 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31335 = c.fn->held_()[1];  Value B14_31339 = c[0]; 
return f3514(B14_31339, (equal(e_31337->v, Value(0.0)) ? 1.0 : (equal(e_31337->v, Value(2.0)) ? (-1.0) : 0.0)), j_31335);
}
// function 117602
Value w3504(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; Box* e_31365 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31261 = c.fn->held_()[3];   
return ({ double t57036 = (40.0 + (num(e_31365->v) * 0.7)); double t57037 = (3.0 + (num(e_31365->v) * 0.35)); double t57038 = (0.7 * num(busy3_31261)); Value t57039 = add(Value(10.0), e_31365->v); f3467(K2_31254, Q6_31255, t57036, t57037, 34.0, t57038, num(t57039), made(SHAPE(562), {Value(true), Value(0.4), Value(0.0), Value(function(w3505, "look", 1, {}, 2))})); });
}
// earth 118753
Value f3641(Value c2_32191, double r4_32192, Value li_32193) { Globals& G = *now_; 
(void)({ const Value t59001 = c2_32191; invoke(t59001, NM(35), SITE(36810), nullptr, uint32_t(0)); });
Value h4_32194 = ({ const Value t59002 = c2_32191; ({ const Value t59003[] = {Value(0.0), Value(0.0), Value((r4_32192 * 0.9)), Value(0.0), Value(0.0), Value((r4_32192 * 1.35))}; invoke(t59002, NM(44), SITE(36811), t59003, uint32_t(6)); }); });
(void)({ const Value t59004 = h4_32194; ({ const Value t59005[] = {Value(0.0), ({ const Value t59006[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2566, undefined, t59006, uint32_t(2)); })}; invoke(t59004, NM(45), SITE(36812), t59005, uint32_t(2)); }); });
(void)({ const Value t59007 = h4_32194; ({ const Value t59008[] = {Value(1.0), ({ const Value t59009[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2566, undefined, t59009, uint32_t(2)); })}; invoke(t59007, NM(45), SITE(36813), t59008, uint32_t(2)); }); });
(void)({ const Value t59010 = h4_32194; set(c2_32191, NM(27), t59010, SITE(36814)); t59010; });
(void)({ const Value t59011 = c2_32191; ({ const Value t59012[] = {Value(((-r4_32192) * 1.4)), Value(((-r4_32192) * 1.4)), Value((r4_32192 * 2.8)), Value((r4_32192 * 2.8))}; invoke(t59011, NM(46), SITE(36815), t59012, uint32_t(4)); }); });
(void)({ const Value t59013[] = {c2_32191, Value(r4_32192)}; call(G.round10_3749, undefined, t59013, uint32_t(2)); });
(void)({ const Value t59014 = c2_32191; invoke(t59014, NM(35), SITE(36816), nullptr, uint32_t(0)); });
(void)({ const Value t59015 = c2_32191; invoke(t59015, NM(121), SITE(36817), nullptr, uint32_t(0)); });
(void)({ const Value t59017 = ({ const Value t59016[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2566, undefined, t59016, uint32_t(1)); }); set(c2_32191, NM(27), t59017, SITE(36818)); t59017; });
(void)({ const Value t59018 = c2_32191; ({ const Value t59019[] = {Value((-r4_32192)), Value((-r4_32192)), Value((2.0 * r4_32192)), Value((2.0 * r4_32192))}; invoke(t59018, NM(46), SITE(36819), t59019, uint32_t(4)); }); });
for (Walk t59020(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t59020.next();) { const Value t59021 = listOf(t59020.now()); Value x_32195 = element(t59021, 0.0); Value y_32196 = element(t59021, 1.0); Value w_32197 = element(t59021, 2.0); Value hh_32198 = element(t59021, 3.0); Value a2_32199 = element(t59021, 4.0); Value col_32200 = element(t59021, 5.0);
{
(void)({ const Value t59022 = c2_32191; invoke(t59022, NM(119), SITE(36820), nullptr, uint32_t(0)); });
{ double i_32201 = 0.0;
for (; (i_32201 <= 18.0); (i_32201 = (i_32201 + 1.0))) {
{
double t_32202 = ({ double t59024 = (i_32201 / 18.0); (t59024 * G.TAU50_3738); }); double k_32203 = (1.0 + (0.28 * num(({ const Value t59025[] = {Value(77.0), Value(double(i32((num(x_32195) * 90.0)) | i32(0.0))), Value((Jmod(i_32201, 18.0) * 0.8))}; call(G.noise_269, undefined, t59025, uint32_t(3)); }))));
double px3_32204 = (({ Value t59026 = add(x_32195, Value((((std::cos(t_32202) * num(w_32197)) * k_32203) * std::cos(num(a2_32199))))); (num(t59026) - (((std::sin(t_32202) * num(hh_32198)) * k_32203) * std::sin(num(a2_32199)))); }) * r4_32192); double py2_32205 = (num(({ Value t59027 = add(y_32196, Value((((std::cos(t_32202) * num(w_32197)) * k_32203) * std::sin(num(a2_32199))))); add(t59027, Value((((std::sin(t_32202) * num(hh_32198)) * k_32203) * std::cos(num(a2_32199))))); })) * r4_32192);
if (truthy(i_32201)) { (void)({ const Value t59028 = c2_32191; ({ const Value t59029[] = {Value(px3_32204), Value(py2_32205)}; invoke(t59028, NM(276), SITE(36821), t59029, uint32_t(2)); }); });
 } else { (void)({ const Value t59030 = c2_32191; ({ const Value t59031[] = {Value(px3_32204), Value(py2_32205)}; invoke(t59030, NM(326), SITE(36822), t59031, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t59033 = ({ const Value t59032[] = {col_32200, Value(0.9)}; call(G.css2_2566, undefined, t59032, uint32_t(2)); }); set(c2_32191, NM(27), t59033, SITE(36823)); t59033; });
(void)({ const Value t59034 = c2_32191; invoke(t59034, NM(204), SITE(36824), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59035 = TX(225); set(c2_32191, NM(325), t59035, SITE(36825)); t59035; });
{ double i_32206 = 0.0;
for (; (i_32206 < 15.0); (i_32206 = (i_32206 + 1.0))) {
{
double y_32207 = (((num(({ const Value t59037[] = {Value(5.0), Value(i_32206)}; call(G.hash_268, undefined, t59037, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32208 = (((num(({ const Value t59038[] = {Value(6.0), Value(i_32206)}; call(G.hash_268, undefined, t59038, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32209 = (0.16 + (0.34 * num(({ const Value t59039[] = {Value(7.0), Value(i_32206)}; call(G.hash_268, undefined, t59039, uint32_t(2)); }))));
(void)({ const Value t59040 = c2_32191; invoke(t59040, NM(119), SITE(36826), nullptr, uint32_t(0)); });
(void)({ const Value t59041 = c2_32191; ({ const Value t59042[] = {Value(((x_32208 - w_32209) * r4_32192)), Value(((y_32207 + 0.04) * r4_32192))}; invoke(t59041, NM(326), SITE(36827), t59042, uint32_t(2)); }); });
(void)({ const Value t59043 = c2_32191; ({ const Value t59044[] = {Value((x_32208 * r4_32192)), Value(((y_32207 - 0.12) * r4_32192)), Value(((x_32208 + w_32209) * r4_32192)), Value(((y_32207 + (0.1 * (num(({ const Value t59045[] = {Value(8.0), Value(i_32206)}; call(G.hash_268, undefined, t59045, uint32_t(2)); })) - 0.4))) * r4_32192))}; invoke(t59043, NM(327), SITE(36828), t59044, uint32_t(4)); }); });
(void)({ const Value t59048 = ({ const Value t59046[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t59047[] = {Value(9.0), Value(i_32206)}; call(G.hash_268, undefined, t59047, uint32_t(2)); })))))}; call(G.css2_2566, undefined, t59046, uint32_t(2)); }); set(c2_32191, NM(289), t59048, SITE(36829)); t59048; });
(void)({ const double t59050 = ((0.05 + (0.09 * num(({ const Value t59049[] = {Value(10.0), Value(i_32206)}; call(G.hash_268, undefined, t59049, uint32_t(2)); })))) * r4_32192); set(c2_32191, NM(290), Value(t59050), SITE(36830)); t59050; });
(void)({ const Value t59051 = c2_32191; invoke(t59051, NM(291), SITE(36831), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59052 = c2_32191; invoke(t59052, NM(40), SITE(36832), nullptr, uint32_t(0)); });
(void)({ const Value t59053[] = {c2_32191, Value(r4_32192), li_32193, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7868, undefined, t59053, uint32_t(5)); });
(void)({ const Value t59054 = c2_32191; invoke(t59054, NM(40), SITE(36833), nullptr, uint32_t(0)); });
(void)({ const Value t59055 = c2_32191; invoke(t59055, NM(35), SITE(36834), nullptr, uint32_t(0)); });
(void)({ const Value t59056 = c2_32191; ({ const Value t59057[] = {element(li_32193, 0.0)}; invoke(t59056, NM(279), SITE(36835), t59057, uint32_t(1)); }); });
(void)({ const Value t59058 = c2_32191; invoke(t59058, NM(119), SITE(36836), nullptr, uint32_t(0)); });
(void)({ const Value t59059 = c2_32191; ({ const Value t59060[] = {Value(0.0), Value(0.0), Value(r4_32192), Value((-1.2)), Value(1.2)}; invoke(t59059, NM(275), SITE(36837), t59060, uint32_t(5)); }); });
(void)({ const Value t59062 = ({ const Value t59061[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2566, undefined, t59061, uint32_t(2)); }); set(c2_32191, NM(289), t59062, SITE(36838)); t59062; });
(void)({ const double t59063 = 0.9; set(c2_32191, NM(290), Value(t59063), SITE(36839)); t59063; });
(void)({ const Value t59064 = c2_32191; invoke(t59064, NM(291), SITE(36840), nullptr, uint32_t(0)); });
(void)({ const Value t59065 = c2_32191; invoke(t59065, NM(40), SITE(36841), nullptr, uint32_t(0)); });
return undefined;
}
// G23 119715
Value f3689(Value X_32683, Value K2_32673) { 
return ({ const Value t60123 = get(K2_32673, NM(500), SITE(37446)); ({ const Value t60124[] = {X_32683}; invoke(t60123, NM(42), SITE(37447), t60124, uint32_t(1)); }); });
}
// function 121594
Value w3760(const Call& c) { (void)c;   const double x_33202 = num(c.fn->held_()[0]); const Value name_33188 = c.fn->held_()[1]; const double h4_33204 = num(c.fn->held_()[2]); const double y_33203 = num(c.fn->held_()[3]); const double post2_33205 = num(c.fn->held_()[4]);  Value d_33206 = c[0]; 
return listed({listed({Value((x_33202 + (((num(d_33206) * num(lengthOf(name_33188, SITE(38108)))) * h4_33204) * 0.24))), Value(((y_33203 - 0.35) - post2_33205))}), listed({Value((x_33202 + (((num(d_33206) * num(lengthOf(name_33188, SITE(38109)))) * h4_33204) * 0.24))), Value((y_33203 - 0.3))})});
}
// function 122493
Value w3772(const Call& c) { (void)c;   const Value c2_33232 = c.fn->held_()[0]; const Value x_33243 = c.fn->held_()[1]; const double u_33244 = num(c.fn->held_()[2]); const Value base11_33247 = c.fn->held_()[3]; const Value css12_33234 = c.fn->held_()[4]; const Value mixc18_33235 = c.fn->held_()[5]; const Value rock3_33252 = c.fn->held_()[6]; const Value L5_33233 = c.fn->held_()[7]; const Value far8_33239 = c.fn->held_()[8];  Value sun_33286 = c[0]; Value share9_33287 = c[1]; 
(void)({ const Value t61364 = c2_33232; invoke(t61364, NM(119), SITE(38232), nullptr, uint32_t(0)); });
{ double i_33288 = 0.0;
for (; (i_33288 <= 30.0); (i_33288 = (i_33288 + 1.0))) {
{
double r4_33289 = ((i_33288 / 30.0) * 9.0);
(void)({ const Value t61366 = c2_33232; const Value t61367 = element(t61366, (truthy(i_33288) ? TX(257) : TX(258))); ({ const Value t61368[] = {Value((num(x_33243) - ((num(sun_33286) * r4_33289) * u_33244))), Value(f3767((f3768(Value(((-num(sun_33286)) * r4_33289)), far8_33239) - 380.0), base11_33247, u_33244))}; call(t61367, t61366, t61368, uint32_t(2)); }); });
}
} }
(void)({ const Value t61369 = c2_33232; ({ const Value t61370[] = {Value((num(x_33243) - ((num(sun_33286) * 3.2) * u_33244))), base11_33247}; invoke(t61369, NM(276), SITE(38233), t61370, uint32_t(2)); }); });
(void)({ const Value t61371 = c2_33232; ({ const Value t61372[] = {add(x_33243, Value(((num(sun_33286) * 0.5) * u_33244))), base11_33247}; invoke(t61371, NM(276), SITE(38234), t61372, uint32_t(2)); }); });
(void)({ const Value t61373 = c2_33232; ({ const Value t61374[] = {Value((num(x_33243) - ((num(sun_33286) * 0.5) * u_33244))), Value(f3767(1700.0, base11_33247, u_33244))}; invoke(t61373, NM(276), SITE(38235), t61374, uint32_t(2)); }); });
(void)({ const Value t61375 = c2_33232; ({ const Value t61376[] = {add(x_33243, Value(((num(sun_33286) * 0.12) * u_33244))), Value(f3767(2700.0, base11_33247, u_33244))}; invoke(t61375, NM(276), SITE(38236), t61376, uint32_t(2)); }); });
(void)({ const Value t61377 = c2_33232; invoke(t61377, NM(277), SITE(38237), nullptr, uint32_t(0)); });
(void)({ const Value t61381 = ({ const Value t61378[] = {({ const Value t61379[] = {rock3_33252, ({ const Value t61380[] = {get(L5_33233, NM(13), SITE(38238)), get(L5_33233, NM(104), SITE(38239)), Value(0.4)}; call(mixc18_33235, undefined, t61380, uint32_t(3)); }), Value(0.5)}; call(mixc18_33235, undefined, t61379, uint32_t(3)); }), Value((((0.3 * num(get(L5_33233, NM(575), SITE(38240)))) + 0.1) * num(share9_33287)))}; call(css12_33234, undefined, t61378, uint32_t(2)); }); set(c2_33232, NM(27), t61381, SITE(38241)); t61381; });
(void)({ const Value t61382 = c2_33232; invoke(t61382, NM(204), SITE(38242), nullptr, uint32_t(0)); });
return undefined;
}
// function 122712
Value w3795(const Call& c) { (void)c;   const Value B14_33477 = c.fn->held_()[0]; const Value z_33447 = c.fn->held_()[1];  Value q2_33499 = c[0]; 
return listed({get(q2_33499, NM(103), SITE(38503)), Value(({ double t61865 = ((num(({ const Value t61864 = ({ Value t61862; t61862 = element(({ const Value t61863 = element(B14_33477, get(q2_33499, NM(478), SITE(38504))); if (t61863.none()) goto L61861; get(t61863, NM(111), SITE(38505)); }), 0.0); L61861: t61862; }); truthy(t61864) ? t61864 : Value(30.0); })) / 2.0) + 8.0); (t61865 + (num(z_33447) * 0.06)); }))});
}
// function 124332
Value w3955(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34621 = c[0]; Value P15_34622 = c[1]; Value r4_34623 = c[2]; Value i_34624 = c[3]; Value G23_34625 = c[4]; Value X_34626 = c[5]; 
double n3_34627 = std::fabs(num(i_34624));
if (less(({ const Value t64536[] = {Value(1.0)}; call(r4_34623, undefined, t64536, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64537[] = {K3_34621, P15_34622, Value((num(G23_34625) * 0.4)), Value(7.0), TX(2477), ({ const Value t64538[] = {Value(n3_34627), Value(6.0)}; call(G.mod2_3970, undefined, t64538, uint32_t(2)); })}; call(G.grow2_3957, undefined, t64537, uint32_t(6)); });
(void)({ const Value t64539[] = {K3_34621, P15_34622, Value((num(G23_34625) * 0.78)), Value(2.0)}; call(G.lantern_4018, undefined, t64539, uint32_t(4)); });
(void)({ const Value t64540 = P15_34622; ({ const Value t64541[] = {({ Arr* t64542 = array(3); t64542->push(listed({listed({Value(0.0), Value(0.5)}), listed({G23_34625, Value(0.5)})})); t64542->push(listed({listed({Value(0.0), Value(1.0)}), listed({G23_34625, Value(1.0)})})); spread(t64542, ({ const Value t64543 = global(NM(122), SITE(39837)); ({ const Value t64544[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3956, "", 2, {G23_34625}, 2))}; invoke(t64543, NM(123), SITE(39838), t64544, uint32_t(2)); }); })); Value{t64542}; }), ({ const Value t64546 = ({ const Value t64545[] = {K3_34621}; call(G.near6_3183, undefined, t64545, uint32_t(1)); }); ({ const Value t64547[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64546, undefined, t64547, uint32_t(1)); }); }), Value(1.3)}; invoke(t64540, NM(210), SITE(39839), t64541, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64548[] = {Value(1.0)}; call(r4_34623, undefined, t64548, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64549[] = {K3_34621, P15_34622, Value(0.6), Value((num(G23_34625) - 1.4)), Value(n3_34627)}; call(G.storehouse_4023, undefined, t64549, uint32_t(5)); });
} else {
(void)f3949(K3_34621, P15_34622, 0.2, (num(G23_34625) - 0.5), n3_34627, X_34626);
}
}
return undefined;
}
// robed2 126265
Value f4029(Value K2_35282, Value X_35283, Value z_35284, Value seed2_35285, Value o_35286) { Globals& G = *now_; if (missing(o_35286)) o_35286 = Value(object()); 
Value l_35287 = (truthy(get(o_35286, NM(1056), SITE(40795))) ? G.COTTON2_4066 : G.SILK2_4065); Value q2_35288 = ({ const Value t66453 = get(o_35286, NM(178), SITE(40796)); truthy(t66453) ? t66453 : element(l_35287, ({ const Value t66451[] = {Value(({ double t66452 = (num(seed2_35285) * 5.0); (t66452 + double(i32(num(seed2_35285)) >> (u32(2.0) & 31))); })), lengthOf(l_35287, SITE(40797))}; call(G.mod2_3970, undefined, t66451, uint32_t(2)); })); }); Value b_35289 = ({ const Value t66458 = get(o_35286, NM(138), SITE(40798)); truthy(t66458) ? t66458 : (truthy(get(o_35286, NM(1056), SITE(40799))) ? ({ Value t66455 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66455, ({ const Value t66454[] = {seed2_35285, Value(3.0)}; call(G.mod2_3970, undefined, t66454, uint32_t(2)); })); }) : ({ Value t66457 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66457, ({ const Value t66456[] = {seed2_35285, Value(4.0)}; call(G.mod2_3970, undefined, t66456, uint32_t(2)); })); })); }); const Value t66459 = o_35286; needObject(t66459); Value t66460 = get(t66459, NM(370), SITE(40800)); if (t66460.undef()) t66460 = Value(1.0); Value dir_35290 = t66460; Value walk6_35291 = get(t66459, NM(496), SITE(40801)); Value pose4_35292 = get(t66459, NM(361), SITE(40802)); Value t66461 = get(t66459, NM(152), SITE(40803)); if (t66461.undef()) t66461 = Value(1.0); Value k_35293 = t66461; Value has10_35294 = get(t66459, NM(84), SITE(40804)); Value x_35295 = ({ const Value t66462 = K2_35282; ({ const Value t66463[] = {X_35283, z_35284}; invoke(t66462, NM(592), SITE(40805), t66463, uint32_t(2)); }); });
if ((less(x_35295, Value((num(get(get(K2_35282, NM(476), SITE(40806)), NM(7), SITE(40807))) - 30.0)), 0) || less(x_35295, add(get(K2_35282, NM(595), SITE(40808)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66464 = K2_35282; ({ const Value t66465[] = {X_35283, z_35284, ({ Obj* t66466 = object(9); copyInto(t66466, ({ const Value t66467 = K2_35282; ({ const Value t66468[] = {seed2_35285}; invoke(t66467, NM(631), SITE(40809), t66468, uint32_t(1)); }); })); t66466->put(NM(460), ({ const Value t66469[] = {q2_35288}; call(G.hex7_4064, undefined, t66469, uint32_t(1)); })); t66466->put(NM(258), ({ const Value t66470[] = {({ const Value t66471 = q2_35288; ({ const Value t66472[] = {Value(function(w4030, "", 1, {}, 2))}; invoke(t66471, NM(16), SITE(40810), t66472, uint32_t(1)); }); })}; call(G.hex7_4064, undefined, t66470, uint32_t(1)); })); t66466->put(NM(370), dir_35290); t66466->put(NM(496), walk6_35291); t66466->put(NM(361), pose4_35292); t66466->put(NM(152), k_35293); t66466->put(NM(84), has10_35294); copyInto(t66466, ({ const Value t66473 = get(o_35286, NM(147), SITE(40811)); truthy(t66473) ? t66473 : Value(object()); })); Value{t66466}; })}; invoke(t66464, NM(505), SITE(40812), t66465, uint32_t(3)); }); });
double m3_35296 = (({ Value t66474 = get(K2_35282, NM(116), SITE(40813)); (num(t66474) / num(add(z_35284, get(K2_35282, NM(587), SITE(40814))))); }) * num(k_35293)); double y_35297 = ({ Value t66483 = ({ Value t66481 = ({ const Value t66475 = K2_35282; ({ const Value t66476[] = {(less(z_35284, Value(52.0), 0) ? ({ const Value t66477 = get(K2_35282, NM(500), SITE(40815)); ({ const Value t66478[] = {X_35283}; invoke(t66477, NM(42), SITE(40816), t66478, uint32_t(1)); }); }) : ({ const Value t66479 = get(K2_35282, NM(104), SITE(40817)); ({ const Value t66480[] = {X_35283, z_35284}; invoke(t66479, NM(81), SITE(40818), t66480, uint32_t(2)); }); })), z_35284}; invoke(t66475, NM(593), SITE(40819), t66476, uint32_t(2)); }); }); add(t66481, Value((less(z_35284, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66483) - (num(({ const Value t66482 = get(o_35286, NM(145), SITE(40820)); truthy(t66482) ? t66482 : Value(0.0); })) * m3_35296)); });
if (((m3_35296 < 6.0) || equal(pose4_35292, TX(1320)))) {
return undefined;
}
Value P15_35298 = ({ const Value t66484[] = {K2_35282, x_35295, Value(y_35297), Value(m3_35296), ({ const Value t66485 = K2_35282; ({ const Value t66486[] = {get(K2_35282, NM(49), SITE(40821)), Value(0.5)}; invoke(t66485, NM(555), SITE(40822), t66486, uint32_t(2)); }); }), dir_35290}; call(G.pen6_3907, undefined, t66484, uint32_t(6)); }); Value f3_35299 = ({ const Value t66487[] = {K2_35282}; call(G.near6_3183, undefined, t66487, uint32_t(1)); }); double st6_35300 = (equal(walk6_35291, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35291)))));
(void)({ const Value t66488 = P15_35298; ({ const Value t66489[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35300)), Value(0.1)}), listed({Value((0.2 + st6_35300)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66490[] = {q2_35288}; call(f3_35299, undefined, t66490, uint32_t(1)); }), Value((m3_35296 > 14.0))}; invoke(t66488, NM(562), SITE(40823), t66489, uint32_t(3)); }); });
(void)({ const Value t66491 = P15_35298; ({ const Value t66492[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35300)), Value(0.12)})})}), ({ const Value t66493[] = {({ const Value t66494[] = {q2_35288, G.BLACK21_3899, Value(0.3)}; call(G.rgb9_3911, undefined, t66494, uint32_t(3)); })}; call(f3_35299, undefined, t66493, uint32_t(1)); }), Value(0.7)}; invoke(t66491, NM(210), SITE(40824), t66492, uint32_t(3)); }); });
(void)({ const Value t66495 = P15_35298; ({ const Value t66496[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66497[] = {b_35289}; call(f3_35299, undefined, t66497, uint32_t(1)); }), Value(false)}; invoke(t66495, NM(476), SITE(40825), t66496, uint32_t(6)); }); });
if ((!equal(get(o_35286, NM(1782), SITE(40826)), Value(1.0)) && (m3_35296 > 7.0))) {
(void)({ const Value t66498 = P15_35298; ({ const Value t66499[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66500[] = {b_35289}; call(f3_35299, undefined, t66500, uint32_t(1)); }), Value(false)}; invoke(t66498, NM(476), SITE(40827), t66499, uint32_t(6)); }); });
}
if (!equal(get(o_35286, NM(1783), SITE(40828)), Value(0.0))) {
(void)({ const Value t66501 = P15_35298; ({ const Value t66502[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66503[] = {({ const Value t66504[] = {q2_35288, G.BLACK21_3899, Value(0.1)}; call(G.rgb9_3911, undefined, t66504, uint32_t(3)); })}; call(f3_35299, undefined, t66503, uint32_t(1)); }), Value(false)}; invoke(t66501, NM(562), SITE(40829), t66502, uint32_t(3)); }); });
}
return undefined;
}
// r4 127364
Value f4034(double n3_35349, double id_35344) { Globals& G = *now_; 
return ({ const Value t66706[] = {Value(id_35344), Value(n3_35349), Value(91.0)}; call(G.hash_268, undefined, t66706, uint32_t(3)); });
}
// h4 129491
Value f4083(double e_35753, Value sd_35710, double k_35724) { Globals& G = *now_; 
return ({ const Value t67196[] = {sd_35710, Value((763.0 + e_35753)), Value(k_35724)}; call(G.hash_268, undefined, t67196, uint32_t(3)); });
}
// base11 129509
Value f4088(Value a2_35783, double b_35784, Value c2_35785, double d2_35786, double k2_35787, Value wall7_35772, Value under13_35778, Value out10_35704, Value L5_35703, Box* y02_35742, Value sc_35702, Value q2_35729, Value v_35740, Value side8_35718, double X_35723) { Globals& G = *now_; 
Value C7_35788 = f4081(({ const Value t67265[] = {wall7_35772, under13_35778, Value(0.55)}; call(G.mixc6_4174, undefined, t67265, uint32_t(3)); }), k2_35787); Value p2_35789 = f4086(a2_35783, b_35784, y02_35742, sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723); Value q3_35790 = f4086(c2_35785, d2_35786, y02_35742, sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723);
double low9_35791 = 0.0;
{ double e_35792 = 1.0;
for (; (e_35792 < 8.0); (e_35792 = (e_35792 + 1.0))) {
{
double u2_35793 = (e_35792 / 8.0);
(void)(low9_35791 = ({ double t67273 = low9_35791; Jmin(t67273, ({ double t67272 = (({ Value t67270 = ({ Value t67269 = ({ const Value t67267[] = {a2_35783, c2_35785, Value(u2_35793)}; call(G.mix3_265, undefined, t67267, uint32_t(3)); }); f4084(t67269, ({ const Value t67268[] = {Value(b_35784), Value(d2_35786), Value(u2_35793)}; call(G.mix3_265, undefined, t67268, uint32_t(3)); }), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723); }); (num(t67270) - num(get(out10_35704, NM(8), SITE(41243)))); }) - 0.15); (t67272 - num(({ const Value t67271[] = {element(p2_35789, 1.0), element(q3_35790, 1.0), Value(u2_35793)}; call(G.mix3_265, undefined, t67271, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67274 = p2_35789; const Value t67275 = Value(1.0); const Value t67276 = element(t67274, t67275); const Value t67277 = add(t67276, Value(low9_35791)); put(t67274, t67275, t67277); t67277; });
(void)({ const Value t67278 = q3_35790; const Value t67279 = Value(1.0); const Value t67280 = element(t67278, t67279); const Value t67281 = add(t67280, Value(low9_35791)); put(t67278, t67279, t67281); t67281; });
(void)({ const Value t67282 = L5_35703; ({ const Value t67283[] = {p2_35789, q3_35790, f4085(c2_35785, d2_35786, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a2_35783, b_35784, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), C7_35788, Value(3.0)}; invoke(t67282, NM(1069), SITE(41244), t67283, uint32_t(6)); }); });
return undefined;
}
// q2 130604
Value f4283(double e_37081, double x_37082, double k_37077, double g_37074) { 
return listed({Value(x_37082), Value(((k_37077 * 7.0) + (e_37081 * g_37074)))});
}
// function 130735
Value w4313(const Call& c) { (void)c;   const Value X_37273 = c.fn->held_()[0];  Value q2_37285 = c[0]; 
return Value((less(X_37273, get(q2_37285, NM(103), SITE(43059)), 1) && less(X_37273, get(q2_37285, NM(101), SITE(43060)), 0)));
}
// F6 132033
Value f4372(Value e_37822, Value C7_37795, Value sc_37787, Value m3_37791, Value dir_37792, Value out10_37789) { 
Value p_37823 = ({ const Value t70709 = C7_37795; ({ const Value t70710[] = {e_37822}; invoke(t70709, NM(75), SITE(43660), t70710, uint32_t(1)); }); });
if (!truthy(p_37823)) {
{
(void)(p_37823 = ({ const Value t70711 = sc_37787; ({ const Value t70712[] = {add(m3_37791, Value((num(dir_37792) * num(e_37822)))), out10_37789}; invoke(t70711, NM(178), SITE(43661), t70712, uint32_t(2)); }); }));
(void)({ const Value t70713 = C7_37795; ({ const Value t70714[] = {e_37822, p_37823}; invoke(t70713, NM(76), SITE(43662), t70714, uint32_t(2)); }); });
}
}
return p_37823;
}
// lines7 135005
Value f4502(double s2_38805, Value w_38773) { 
Value q2_38806 = ({ const Value t72179 = w_38773; ({ const Value t72180[] = {Value(s2_38805)}; invoke(t72179, NM(497), SITE(44290), t72180, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72183 = (3.7 * (num(({ Value t72181 = get(q2_38806, NM(126), SITE(44291)); add(t72181, get(q2_38806, NM(302), SITE(44292))); })) - 1.0)); add(Value(t72183), ({ const Value t72182 = get(q2_38806, NM(1426), SITE(44293)); truthy(t72182) ? t72182 : Value(0.0); })); }), Value(1.78))});
}
// place4 135459
Value f4550(Value T6_39256, Value L5_39257, Value sc_39258, Value i_39259, Value out10_39260) { Globals& G = *now_; 
const Value t72737 = T6_39256; needObject(t72737); Value a2_39261 = get(t72737, NM(60), SITE(44573)); Value up6_39262 = get(t72737, NM(145), SITE(44574)); Value flat12_39263 = get(t72737, NM(212), SITE(44575)); Value box11_39264 = get(t72737, NM(476), SITE(44576)); Value m3_39265 = get(i_39259, NM(103), SITE(44577)); Value R6_39266 = ({ const Value t72738[] = {get(sc_39258, NM(4), SITE(44578)), i_39259}; call(G.lookOf3_2128, undefined, t72738, uint32_t(2)); }); Value W9_39267 = ({ const Value t72739 = get(R6_39266, NM(53), SITE(44579)); truthy(t72739) ? t72739 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39269 = f4553(W9_39267, 0.74); Value roof6_39270 = ({ const Value t72740 = get(R6_39266, NM(565), SITE(44580)); truthy(t72740) ? t72740 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39271 = ({ const Value t72741 = sc_39258; ({ const Value t72742[] = {roof6_39270}; invoke(t72741, NM(584), SITE(44581), t72742, uint32_t(1)); }); }); double IN3_39272 = 0.05;

for (Walk t72743(({ Arr* t72745 = array(3); spread(t72745, ({ const Value t72746 = G.TABLES_2116; ({ const Value t72747[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t72746, NM(16), SITE(44582), t72747, uint32_t(1)); }); })); t72745->push(listed({Value((-30.0)), Value(26.0)})); t72745->push(listed({Value(21.0), Value(26.0)})); Value{t72745}; })); t72743.next();) { const Value t72744 = listOf(t72743.now()); Value q2_39318 = element(t72744, 0.0); Value o_39319 = element(t72744, 1.0);
{
Value s2_39320 = add(m3_39265, q2_39318); Value g_39321 = ({ const Value t72748[] = {s2_39320, o_39319}; call(up6_39262, undefined, t72748, uint32_t(2)); });
(void)({ const Value t72749[] = {Value((num(s2_39320) - 0.56)), add(s2_39320, Value(0.56)), Value((num(o_39319) - 0.9)), add(o_39319, Value(0.9)), add(g_39321, Value(0.7)), add(g_39321, Value(0.78)), W9_39267}; call(box11_39264, undefined, t72749, uint32_t(7)); });
for (Walk t72750(listed({Value((-0.62)), Value(0.62)})); t72750.next();) { Value e_39322 = t72750.now();
(void)({ const Value t72751[] = {Value((num(s2_39320) - 0.3)), add(s2_39320, Value(0.3)), Value((num(add(o_39319, e_39322)) - 0.06)), add(add(o_39319, e_39322), Value(0.06)), Value((num(g_39321) - IN3_39272)), add(g_39321, Value(0.7)), dark5_39269}; call(box11_39264, undefined, t72751, uint32_t(7)); });
}
for (Walk t72752(listed({Value((-1.05)), Value(1.05)})); t72752.next();) { Value e_39323 = t72752.now();
{
(void)({ const Value t72753[] = {Value((num(add(s2_39320, e_39323)) - 0.2)), add(add(s2_39320, e_39323), Value(0.2)), Value((num(o_39319) - 0.9)), add(o_39319, Value(0.9)), add(g_39321, Value(0.41)), add(g_39321, Value(0.48)), W9_39267}; call(box11_39264, undefined, t72753, uint32_t(7)); });
for (Walk t72754(listed({Value((-0.7)), Value(0.7)})); t72754.next();) { Value z_39324 = t72754.now();
(void)({ const Value t72755[] = {Value((num(add(s2_39320, e_39323)) - 0.14)), add(add(s2_39320, e_39323), Value(0.14)), Value((num(add(o_39319, z_39324)) - 0.05)), add(add(o_39319, z_39324), Value(0.05)), Value((num(g_39321) - IN3_39272)), add(g_39321, Value(0.41)), dark5_39269}; call(box11_39264, undefined, t72755, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39266, NM(239), SITE(44583)))) {
(void)f4551(s2_39320, o_39319, g_39321, R6_39266, W9_39267, box11_39264, IN3_39272, L5_39257, a2_39261, roof6_39270, sc_39258, flat12_39263, top3_39271);
}
}
}
Value F6_39275 = get(G.WC_2119, NM(493), SITE(44584)); Value y02_39276 = add(({ const Value t72756[] = {add(m3_39265, get(G.WC_2119, NM(58), SITE(44585))), Value((num(F6_39275) - 0.5))}; call(up6_39262, undefined, t72756, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72757[] = {Value((num(add(m3_39265, get(G.WC_2119, NM(60), SITE(44586)))) - 0.4)), add(add(m3_39265, get(G.WC_2119, NM(129), SITE(44587))), Value(0.4)), Value((num(F6_39275) - 1.6)), add(F6_39275, Value(0.1)), G.WALK3_4442, y02_39276, Value(5.0)}; call(flat12_39263, undefined, t72757, uint32_t(7)); });
(void)({ const Value t72758 = get(out10_39260, NM(663), SITE(44588)); ({ const Value t72759[] = {made(SHAPE(696), {TX(1111), i_39259, add(m3_39265, get(G.WC_2119, NM(58), SITE(44589))), add(m3_39265, get(G.WC_2119, NM(58), SITE(44590))), Value(1.0), listed({Value(({ double t72760 = (num(get(G.WC_2119, NM(60), SITE(44591))) - 0.4); (t72760 - num(get(G.WC_2119, NM(58), SITE(44592)))); })), Value(({ Value t72761 = add(get(G.WC_2119, NM(129), SITE(44593)), Value(0.4)); (num(t72761) - num(get(G.WC_2119, NM(58), SITE(44594)))); })), y02_39276}), Value(1.0)})}; invoke(t72758, NM(2), SITE(44595), t72759, uint32_t(1)); }); });
(void)({ const Value t72762 = get(out10_39260, NM(197), SITE(44596)); ({ const Value t72763[] = {made(SHAPE(675), {({ const Value t72764[] = {add(add(m3_39265, get(G.WC_2119, NM(1078), SITE(44597))), Value(0.8)), Value((num(F6_39275) - 0.6)), Value(2.5)}; call(a2_39261, undefined, t72764, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72765[] = {add(add(m3_39265, get(G.WC_2119, NM(1078), SITE(44598))), Value(0.8)), Value((num(F6_39275) - 1.5)), Value(0.05)}; call(a2_39261, undefined, t72765, uint32_t(3)); })})}; invoke(t72762, NM(2), SITE(44599), t72763, uint32_t(1)); }); });
{
Value g_39325 = ({ const Value t72766[] = {add(m3_39265, Value(G.BIN_2121)), Value(24.5)}; call(up6_39262, undefined, t72766, uint32_t(2)); });
for (Walk t72767(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72767.next();) { const Value t72768 = listOf(t72767.now()); Value x_39326 = element(t72768, 0.0); Value c2_39327 = element(t72768, 1.0);
{
(void)({ const Value t72769[] = {add(add(m3_39265, Value(G.BIN_2121)), x_39326), add(add(add(m3_39265, Value(G.BIN_2121)), x_39326), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39325) - IN3_39272)), add(g_39325, Value(0.84)), c2_39327}; call(box11_39264, undefined, t72769, uint32_t(7)); });
(void)({ const Value t72770[] = {Value((num(add(add(m3_39265, Value(G.BIN_2121)), x_39326)) - 0.03)), add(add(add(m3_39265, Value(G.BIN_2121)), x_39326), Value(0.45)), Value(24.27), Value(24.75), add(g_39325, Value(0.84)), add(g_39325, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39264, undefined, t72770, uint32_t(7)); });
}
}
}
{
Value s2_39328 = add(m3_39265, Value(G.BOARD2_2122)); double o_39329 = 25.4; Value g_39330 = ({ const Value t72771[] = {s2_39328, Value(o_39329)}; call(up6_39262, undefined, t72771, uint32_t(2)); });
for (Walk t72772(listed({Value((-0.95)), Value(0.95)})); t72772.next();) { Value q2_39335 = t72772.now();
(void)({ const Value t72773[] = {Value((num(add(s2_39328, q2_39335)) - 0.05)), add(add(s2_39328, q2_39335), Value(0.05)), Value((o_39329 - 0.05)), Value((o_39329 + 0.05)), Value((num(g_39330) - IN3_39272)), add(g_39330, Value(2.2)), dark5_39269}; call(box11_39264, undefined, t72773, uint32_t(7)); });
}
(void)({ const Value t72774[] = {Value((num(s2_39328) - 0.9)), add(s2_39328, Value(0.9)), Value((o_39329 - 0.04)), Value((o_39329 + 0.04)), add(g_39330, Value(0.75)), add(g_39330, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39264, undefined, t72774, uint32_t(7)); });
(void)({ const Value t72775 = L5_39257; ({ const Value t72776[] = {f4557(0.8, (-0.05), 0.85, a2_39261, s2_39328, o_39329, g_39330), f4557((-0.8), (-0.05), 0.85, a2_39261, s2_39328, o_39329, g_39330), f4557((-0.8), (-0.05), 1.6, a2_39261, s2_39328, o_39329, g_39330), f4557(0.8, (-0.05), 1.6, a2_39261, s2_39328, o_39329, g_39330), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72775, NM(1069), SITE(44600), t72776, uint32_t(6)); }); });
(void)({ const Value t72777 = L5_39257; ({ const Value t72778[] = {f4557(0.8, (-0.06), 1.1, a2_39261, s2_39328, o_39329, g_39330), f4557((-0.8), (-0.06), 1.16, a2_39261, s2_39328, o_39329, g_39330), f4557((-0.8), (-0.06), 1.2, a2_39261, s2_39328, o_39329, g_39330), f4557(0.8, (-0.06), 1.14, a2_39261, s2_39328, o_39329, g_39330), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72777, NM(1069), SITE(44601), t72778, uint32_t(6)); }); });
for (Walk t72779(listed({Value((-1.0)), Value(1.0)})); t72779.next();) { Value k_39336 = t72779.now();
{
(void)({ const Value t72780 = L5_39257; ({ const Value t72781[] = {f4557((num(k_39336) * 1.2), (-0.36), 2.16, a2_39261, s2_39328, o_39329, g_39330), f4557((num(k_39336) * 1.2), 0.36, 2.16, a2_39261, s2_39328, o_39329, g_39330), f4557(0.0, 0.36, 2.55, a2_39261, s2_39328, o_39329, g_39330), f4557(0.0, (-0.36), 2.55, a2_39261, s2_39328, o_39329, g_39330), f4553(top3_39271, (less(k_39336, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72780, NM(1069), SITE(44602), t72781, uint32_t(6)); }); });
(void)({ const Value t72782 = L5_39257; ({ const Value t72783[] = {f4557((-1.2), (num(k_39336) * 0.36), 2.16, a2_39261, s2_39328, o_39329, g_39330), f4557(1.2, (num(k_39336) * 0.36), 2.16, a2_39261, s2_39328, o_39329, g_39330), f4557(0.0, (num(k_39336) * 0.36), 2.55, a2_39261, s2_39328, o_39329, g_39330), f4557(0.0, (num(k_39336) * 0.36), 2.55, a2_39261, s2_39328, o_39329, g_39330), f4553(roof6_39270, 0.9), Value(3.0)}; invoke(t72782, NM(1069), SITE(44603), t72783, uint32_t(6)); }); });
}
}
(void)({ const Value t72784 = L5_39257; ({ const Value t72785[] = {f4557((-1.2), (-0.36), 2.16, a2_39261, s2_39328, o_39329, g_39330), f4557((-1.2), 0.36, 2.16, a2_39261, s2_39328, o_39329, g_39330), f4557(1.2, 0.36, 2.16, a2_39261, s2_39328, o_39329, g_39330), f4557(1.2, (-0.36), 2.16, a2_39261, s2_39328, o_39329, g_39330), f4553(roof6_39270, 0.55), Value(3.0)}; invoke(t72784, NM(1069), SITE(44604), t72785, uint32_t(6)); }); });
}
{
Value s2_39337 = add(m3_39265, Value(G.SCOPE_2123)); Value g_39338 = ({ const Value t72786[] = {s2_39337, Value(27.4)}; call(up6_39262, undefined, t72786, uint32_t(2)); });
(void)({ const Value t72787[] = {Value((num(s2_39337) - 0.06)), add(s2_39337, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39338) - IN3_39272)), add(g_39338, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39264, undefined, t72787, uint32_t(7)); });
(void)({ const Value t72788[] = {Value((num(s2_39337) - 0.14)), add(s2_39337, Value(0.14)), Value(27.1), Value(27.75), add(g_39338, Value(1.15)), add(g_39338, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39264, undefined, t72788, uint32_t(7)); });
}
if (truthy(get(R6_39266, NM(1107), SITE(44605)))) {
{
double o_39339 = 26.6; Value g_39340 = ({ const Value t72789[] = {Value((num(m3_39265) - 21.0)), Value(o_39339)}; call(up6_39262, undefined, t72789, uint32_t(2)); }); Value wood5_39341 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39342 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72790(listed({Value((-23.8)), Value((-20.5))})); t72790.next();) { Value x_39343 = t72790.now();
for (Walk t72791(listed({Value((-0.6)), Value(0.6)})); t72791.next();) { Value z_39344 = t72791.now();
(void)({ Value t72793 = listed({x_39343, add(Value(o_39339), z_39344), Value((num(({ const Value t72792[] = {add(m3_39265, x_39343), add(Value(o_39339), z_39344)}; call(up6_39262, undefined, t72792, uint32_t(2)); })) - IN3_39272))}); f4554(t72793, listed({x_39343, Value(o_39339), add(g_39340, Value(2.2))}), 0.05, wood5_39341, a2_39261, m3_39265, L5_39257); });
}
}
(void)({ Value t72794 = listed({Value((-23.9)), Value(o_39339), add(g_39340, Value(2.2))}); f4554(t72794, listed({Value((-20.4)), Value(o_39339), add(g_39340, Value(2.2))}), 0.06, wood5_39341, a2_39261, m3_39265, L5_39257); });
for (Walk t72795(listed({Value((-22.9)), Value((-21.5))})); t72795.next();) { Value x_39345 = t72795.now();
{
for (Walk t72796(listed({Value((-0.2)), Value(0.2)})); t72796.next();) { Value q2_39346 = t72796.now();
(void)({ Value t72797 = listed({add(x_39345, q2_39346), Value(o_39339), add(g_39340, Value(2.2))}); Value t72798 = listed({add(x_39345, q2_39346), Value(o_39339), add(g_39340, Value(0.5))}); f4554(t72797, t72798, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39261, m3_39265, L5_39257); });
}
(void)({ const Value t72799[] = {Value((num(add(m3_39265, x_39345)) - 0.24)), add(add(m3_39265, x_39345), Value(0.24)), Value((o_39339 - 0.1)), Value((o_39339 + 0.1)), add(g_39340, Value(0.46)), add(g_39340, Value(0.52)), red_39342}; call(box11_39264, undefined, t72799, uint32_t(7)); });
}
}
for (Walk t72800(listed({Value((-0.25)), Value(0.25)})); t72800.next();) { Value z_39347 = t72800.now();
(void)({ Value t72801 = listed({Value((-19.2)), add(Value(o_39339), z_39347), Value((num(g_39340) - IN3_39272))}); f4554(t72801, listed({Value((-18.75)), add(Value(o_39339), z_39347), add(g_39340, Value(1.7))}), 0.035, wood5_39341, a2_39261, m3_39265, L5_39257); });
}
for (Walk t72802(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72802.next();) { Value h4_39348 = t72802.now();
(void)({ Value t72803 = listed({Value(((-19.2) + (0.27 * num(h4_39348)))), Value((o_39339 - 0.25)), add(g_39340, h4_39348)}); f4554(t72803, listed({Value(((-19.2) + (0.27 * num(h4_39348)))), Value((o_39339 + 0.25)), add(g_39340, h4_39348)}), 0.022, wood5_39341, a2_39261, m3_39265, L5_39257); });
}
for (Walk t72804(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72804.next();) { const Value t72805 = listOf(t72804.now()); Value x02_39349 = element(t72805, 0.0); Value h0_39350 = element(t72805, 1.0); Value x12_39351 = element(t72805, 2.0); Value h1_39352 = element(t72805, 3.0);
{
(void)({ const Value t72806 = L5_39257; ({ const Value t72807[] = {({ const Value t72808[] = {add(m3_39265, x02_39349), Value((o_39339 - 0.25)), add(g_39340, h0_39350)}; call(a2_39261, undefined, t72808, uint32_t(3)); }), ({ const Value t72809[] = {add(m3_39265, x02_39349), Value((o_39339 + 0.25)), add(g_39340, h0_39350)}; call(a2_39261, undefined, t72809, uint32_t(3)); }), ({ const Value t72810[] = {add(m3_39265, x12_39351), Value((o_39339 + 0.25)), add(g_39340, h1_39352)}; call(a2_39261, undefined, t72810, uint32_t(3)); }), ({ const Value t72811[] = {add(m3_39265, x12_39351), Value((o_39339 - 0.25)), add(g_39340, h1_39352)}; call(a2_39261, undefined, t72811, uint32_t(3)); }), red_39342, Value(3.0)}; invoke(t72806, NM(1069), SITE(44606), t72807, uint32_t(6)); }); });
for (Walk t72812(listed({Value((-0.25)), Value(0.25)})); t72812.next();) { Value z_39353 = t72812.now();
(void)({ const Value t72813 = L5_39257; ({ const Value t72814[] = {({ const Value t72815[] = {add(m3_39265, x02_39349), add(Value(o_39339), z_39353), add(g_39340, h0_39350)}; call(a2_39261, undefined, t72815, uint32_t(3)); }), ({ const Value t72816[] = {add(m3_39265, x12_39351), add(Value(o_39339), z_39353), add(g_39340, h1_39352)}; call(a2_39261, undefined, t72816, uint32_t(3)); }), ({ const Value t72817[] = {add(m3_39265, x12_39351), add(Value(o_39339), z_39353), add(add(g_39340, h1_39352), Value(0.14))}; call(a2_39261, undefined, t72817, uint32_t(3)); }), ({ const Value t72818[] = {add(m3_39265, x02_39349), add(Value(o_39339), z_39353), add(add(g_39340, h0_39350), Value(0.14))}; call(a2_39261, undefined, t72818, uint32_t(3)); }), f4553(red_39342, 0.8), Value(3.0)}; invoke(t72813, NM(1069), SITE(44607), t72814, uint32_t(6)); }); });
}
}
}
(void)({ Value t72819 = listed({Value((-17.1)), Value(o_39339), Value((num(g_39340) - IN3_39272))}); f4554(t72819, listed({Value((-17.1)), Value(o_39339), add(g_39340, Value(0.28))}), 0.05, wood5_39341, a2_39261, m3_39265, L5_39257); });
(void)({ Value t72820 = listed({Value((-18.55)), Value(o_39339), Value((num(g_39340) - IN3_39272))}); f4554(t72820, listed({Value((-18.55)), Value(o_39339), add(g_39340, Value(1.66))}), 0.05, wood5_39341, a2_39261, m3_39265, L5_39257); });
}
}
if (truthy(get(R6_39266, NM(1108), SITE(44608)))) {
{
double o_39354 = 28.0;
{ double q2_39359 = 0.0;
for (; (q2_39359 < 10.0); (q2_39359 = (q2_39359 + 1.0))) {
{
Value s2_39360 = add(m3_39265, Value(f4558(q2_39359)));
(void)({ const Value t72822[] = {Value((num(s2_39360) - 0.06)), add(s2_39360, Value(0.06)), Value((o_39354 - 0.06)), Value((o_39354 + 0.06)), Value((num(f4559(q2_39359, up6_39262, m3_39265, o_39354)) - 0.1)), add(f4559(q2_39359, up6_39262, m3_39265, o_39354), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39264, undefined, t72822, uint32_t(7)); });
if ((q2_39359 < 9.0)) {
for (Walk t72823(listed({Value(0.46), Value(0.84)})); t72823.next();) { Value h4_39361 = t72823.now();
(void)({ Value t72824 = listed({Value(f4558(q2_39359)), Value((o_39354 - 0.08)), add(f4559(q2_39359, up6_39262, m3_39265, o_39354), h4_39361)}); Value t72825 = listed({Value(f4558((q2_39359 + 1.0))), Value((o_39354 - 0.08)), add(f4559((q2_39359 + 1.0), up6_39262, m3_39265, o_39354), h4_39361)}); f4554(t72824, t72825, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39261, m3_39265, L5_39257); });
}
}
}
} }
}
}
return undefined;
}
// steps2 137496
Value f4587(Value s2_39571) { Globals& G = *now_; 
if (truthy(({ const Value t73579 = ({ const Value t73578 = get(s2_39571, NM(1874), SITE(45307)); !truthy(t73578) ? t73578 : Value(equal(get(s2_39571, NM(83), SITE(45308)), TX(2613))); }); !truthy(t73579) ? t73579 : Value(less(get(s2_39571, NM(1079), SITE(45309)), Value(3.0), 1)); }))) {
{
double m4_39582 = (num(({ Value t73580 = get(s2_39571, NM(321), SITE(45310)); add(t73580, get(s2_39571, NM(322), SITE(45311))); })) / 2.0); Value a3_39583 = add(get(s2_39571, NM(321), SITE(45312)), Value(0.06)); double b2_39584 = (num(get(s2_39571, NM(322), SITE(45313))) - 0.06);
double y2_39585 = (num(get(s2_39571, NM(369), SITE(45314))) - 0.5);
for (Walk t73581(get(s2_39571, NM(124), SITE(45315))); t73581.next();) { const Value t73582 = listOf(t73581.now()); Value x_39587 = element(t73582, 0.0); Value v_39588 = element(t73582, 1.0);
{
double e_39589 = ({ double t73583 = (num(x_39587) - num(a3_39583)); Jmin(t73583, (b2_39584 - num(x_39587))); });
if (((e_39589 > 0.3) && (e_39589 < ((m4_39582 - num(a3_39583)) - 0.2)))) {
(void)(y2_39585 = ({ double t73587 = y2_39585; Jmin(t73587, num(({ Value t73586 = get(s2_39571, NM(368), SITE(45316)); add(t73586, Value((({ double t73585 = Jmax(0.1, ({ double t73584 = (num(v_39588) - 0.12); (t73584 - num(get(s2_39571, NM(368), SITE(45317)))); })); (t73585 * (m4_39582 - num(a3_39583))); }) / e_39589))); }))); }));
}
}
}
if (({ double t73588 = y2_39585; less(Value(t73588), add(get(s2_39571, NM(368), SITE(45318)), Value(0.5)), 0); })) {
return null;
}
Value D12_39586 = get(s2_39571, NM(1079), SITE(45319));
(void)({ const double t73589 = 0.45; set(s2_39571, NM(1079), Value(t73589), SITE(45320)); t73589; });
(void)({ const double t73590 = 1.0; set(s2_39571, NM(162), Value(t73590), SITE(45321)); t73590; });
return ({ Obj* t73591 = object(15); copyInto(t73591, s2_39571); t73591->put(NM(124), listed({listed({a3_39583, get(s2_39571, NM(368), SITE(45322))}), listed({Value(b2_39584), get(s2_39571, NM(368), SITE(45323))}), listed({Value(m4_39582), Value(y2_39585)})})); t73591->put(NM(321), a3_39583); t73591->put(NM(322), Value(b2_39584)); t73591->put(NM(369), Value(y2_39585)); t73591->put(NM(140), Value(({ double t73592 = y2_39585; (t73592 - num(get(s2_39571, NM(368), SITE(45324)))); }))); t73591->put(NM(13), Value(0.0)); t73591->put(NM(433), Value((b2_39584 - num(a3_39583)))); t73591->put(NM(129), add(get(s2_39571, NM(129), SITE(45325)), Value(0.3))); t73591->put(NM(1079), Value((num(D12_39586) - 0.3))); t73591->put(NM(126), Value((num(get(s2_39571, NM(126), SITE(45326))) - 0.5))); t73591->put(NM(1876), Value(1.0)); t73591->put(NM(162), Value(0.0)); t73591->put(NM(1874), Value(0.0)); t73591->put(NM(569), Value(array())); Value{t73591}; });
}
}
if (truthy(({ const Value t73601 = ({ const Value t73600 = ({ const Value t73599 = ({ const Value t73598 = ({ const Value t73597 = ({ const Value t73595 = ({ const Value t73594 = ({ const bool t73593 = !equal(get(s2_39571, NM(83), SITE(45327)), TX(2613)); t73593 ? Value(t73593) : get(s2_39571, NM(565), SITE(45328)); }); truthy(t73594) ? t73594 : get(s2_39571, NM(1270), SITE(45329)); }); truthy(t73595) ? t73595 : Value(equal(get(s2_39571, NM(1870), SITE(45330)), TX(2611))); }); truthy(t73597) ? t73597 : Value(({ Value t73596 = get(s2_39571, NM(13), SITE(45331)); less(t73596, Value((0.5 * num(get(s2_39571, NM(433), SITE(45332))))), 1); })); }); truthy(t73598) ? t73598 : Value(less(lengthOf(get(s2_39571, NM(124), SITE(45333)), SITE(45334)), Value(8.0), 0)); }); truthy(t73599) ? t73599 : Value(less(get(s2_39571, NM(4), SITE(45335)), Value(3.0), 0)); }); truthy(t73600) ? t73600 : Value(less(get(s2_39571, NM(4), SITE(45336)), Value(30.0), 1)); }); truthy(t73601) ? t73601 : Value(less(get(s2_39571, NM(1079), SITE(45337)), Value(3.0), 0)); }))) {
return null;
}
Value p_39572 = ({ const Value t73602[] = {get(s2_39571, NM(124), SITE(45338))}; call(G.ccw_4513, undefined, t73602, uint32_t(1)); });
double n3_39573 = 0.0;
{ double i_39590 = 0.0;
for (; ({ double t73604 = i_39590; less(Value(t73604), lengthOf(p_39572, SITE(45339)), 0); }); (i_39590 = (i_39590 + 1.0))) {
{
Value a3_39591 = element(p_39572, i_39590); Value b2_39592 = element(p_39572, ({ double t73605 = (i_39590 + 1.0); Jmod(t73605, num(lengthOf(p_39572, SITE(45340)))); }));
if (((less(({ const Value t73606[] = {Value(({ Value t73607 = element(a3_39591, 1.0); (num(t73607) - num(element(b2_39592, 1.0))); }))}; call(G.abs10_4497, undefined, t73606, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73608[] = {Value(({ Value t73609 = element(a3_39591, 0.0); (num(t73609) - num(element(b2_39592, 0.0))); }))}; call(G.abs10_4497, undefined, t73608, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73610 = element(a3_39591, 1.0); less(t73610, add(get(s2_39571, NM(368), SITE(45341)), Value(0.1)), 1); }))) {
(n3_39573 = (n3_39573 + 1.0));
}
}
} }
if ((n3_39573 < 4.0)) {
return null;
}
double ya_39574 = (-1000000000.0); double yb_39575 = (-1000000000.0);
for (Walk t73611(p_39572); t73611.next();) { Value q2_39593 = t73611.now();
{
if (less(({ const Value t73612[] = {Value(({ Value t73613 = element(q2_39593, 0.0); (num(t73613) - num(get(s2_39571, NM(321), SITE(45342)))); }))}; call(G.abs10_4497, undefined, t73612, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39574 = ({ double t73614 = ya_39574; Jmax(t73614, num(element(q2_39593, 1.0))); }));
}
if (less(({ const Value t73615[] = {Value(({ Value t73616 = element(q2_39593, 0.0); (num(t73616) - num(get(s2_39571, NM(322), SITE(45343)))); }))}; call(G.abs10_4497, undefined, t73615, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39575 = ({ double t73617 = yb_39575; Jmax(t73617, num(element(q2_39593, 1.0))); }));
}
}
}
double y_39576 = (({ double t73618 = ya_39574; Jmin(t73618, yb_39575); }) - 0.25); double m3_39577 = (num(({ Value t73619 = get(s2_39571, NM(321), SITE(45344)); add(t73619, get(s2_39571, NM(322), SITE(45345))); })) / 2.0); Value a2_39578 = add(get(s2_39571, NM(321), SITE(45346)), Value(0.06)); double b_39579 = (num(get(s2_39571, NM(322), SITE(45347))) - 0.06);
if ((less(Value(y_39576), add(get(s2_39571, NM(368), SITE(45348)), Value(0.05)), 0) || (y_39576 > (num(get(s2_39571, NM(369), SITE(45349))) - 1.0)))) {
return null;
}
Value D11_39580 = get(s2_39571, NM(1079), SITE(45350));
(void)({ const double t73620 = 0.5; set(s2_39571, NM(1079), Value(t73620), SITE(45351)); t73620; });
(void)({ const double t73621 = 1.0; set(s2_39571, NM(162), Value(t73621), SITE(45352)); t73621; });
Value h4_39581 = ({ Obj* t73622 = object(10); copyInto(t73622, s2_39571); t73622->put(NM(124), listed({listed({a2_39578, get(s2_39571, NM(368), SITE(45353))}), listed({Value(b_39579), get(s2_39571, NM(368), SITE(45354))}), listed({Value(b_39579), Value(y_39576)}), listed({Value(m3_39577), Value((num(get(s2_39571, NM(369), SITE(45355))) - 0.55))}), listed({a2_39578, Value(y_39576)})})); t73622->put(NM(321), a2_39578); t73622->put(NM(322), Value(b_39579)); t73622->put(NM(369), Value((num(get(s2_39571, NM(369), SITE(45356))) - 0.55))); t73622->put(NM(129), add(get(s2_39571, NM(129), SITE(45357)), Value(0.3))); t73622->put(NM(1079), Value((num(D11_39580) - 0.3))); t73622->put(NM(126), Value((num(get(s2_39571, NM(126), SITE(45358))) - 0.5))); t73622->put(NM(1876), Value(1.0)); t73622->put(NM(162), Value(0.0)); Value{t73622}; });
return h4_39581;
}
// bf 137802
double f4626(Value y_39751, Box* B14_39723, Value o_39738, Value r5_39732, Value rise_39739, Value back6_39740) { Globals& G = *now_; 
return ({ double t74086 = (num(B14_39723->v) - num(o_39738)); (t74086 + (num(({ const Value t74085[] = {Value(((num(y_39751) - num(get(r5_39732, NM(368), SITE(45812)))) / num(rise_39739)))}; call(G.clamp4_264, undefined, t74085, uint32_t(1)); })) * num(back6_39740))); });
}
Value w4626(const Call& c) { (void)c; Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39738 = c.fn->held_()[1]; const Value r5_39732 = c.fn->held_()[2]; const Value rise_39739 = c.fn->held_()[3]; const Value back6_39740 = c.fn->held_()[4]; return Value(f4626(c[0], B14_39723, o_39738, r5_39732, rise_39739, back6_39740)); }
// r4 138189
double f4714(Value z_40199, Value card5_40161, double k_40167, double q2_40173) { 
return Jround((((num(get(card5_40161, NM(369), SITE(46267))) - num(z_40199)) * k_40167) / q2_40173));
}
// function 139554
Value w4814(const Call& c) { (void)c;   const Value c2_40841 = c.fn->held_()[0]; const Value x_40842 = c.fn->held_()[1]; const double e_40850 = num(c.fn->held_()[2]); const Value y_40843 = c.fn->held_()[3]; const Value m3_40844 = c.fn->held_()[4];  const Value t75816 = listOf(c[0]); Value a2_40854 = element(t75816, 0.0); Value b_40855 = element(t75816, 1.0); Value i_40856 = c[1]; 
return (truthy(i_40856) ? ({ const Value t75817 = c2_40841; ({ const Value t75818[] = {add(x_40842, Value((num(a2_40854) * e_40850))), Value((num(y_40843) - ((num(b_40855) * num(m3_40844)) * 1.18)))}; invoke(t75817, NM(276), SITE(47200), t75818, uint32_t(2)); }); }) : ({ const Value t75819 = c2_40841; ({ const Value t75820[] = {add(x_40842, Value((num(a2_40854) * e_40850))), Value((num(y_40843) - ((num(b_40855) * num(m3_40844)) * 1.18)))}; invoke(t75819, NM(326), SITE(47201), t75820, uint32_t(2)); }); }));
}
// sky 139678
Value w4822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40889 = c.fn->held_()[0]; const Value a0_40894 = c.fn->held_()[1];  Value t_40900 = c[0]; 
return ({ const Value t75872[] = {({ const Value t75873 = w_40889; ({ const Value t75874[] = {t_40900}; invoke(t75873, NM(602), SITE(47238), t75874, uint32_t(1)); }); }), Value((num(a0_40894) - (M_PI / 2.0)))}; call(G.swing_2617, undefined, t75872, uint32_t(2)); });
}
// slab4 140299
Value f4906(Value X0_41451, Value X1_41452, Value o0_41453, Value o1_41454, double y_41455, Value c2_41456, double k_41457, Value L5_41410, Value out10_41411, Value cache2_41416, Value sc_41409) { if (missing(k_41457)) k_41457 = 3.0; 
return ({ const Value t77005 = L5_41410; ({ const Value t77006[] = {f4902(X0_41451, o0_41453, Value(y_41455), out10_41411, cache2_41416, sc_41409), f4902(X0_41451, o1_41454, Value(y_41455), out10_41411, cache2_41416, sc_41409), f4902(X1_41452, o1_41454, Value(y_41455), out10_41411, cache2_41416, sc_41409), f4902(X1_41452, o0_41453, Value(y_41455), out10_41411, cache2_41416, sc_41409), c2_41456, Value(k_41457)}; invoke(t77005, NM(1069), SITE(47871), t77006, uint32_t(6)); }); });
}
// X 140446
double f4922(Value v_41594, double x02_41585, double u_41586) { 
return (x02_41585 + ((num(v_41594) * u_41586) * 0.52));
}
// w 140470
double f4927(double y_41609) { 
return (3.4 - ((2.7 * y_41609) / 30.0));
}
// function 140716
Value w4959(const Call& c) { (void)c;     const Value t77421 = listOf(c[0]); Value s3_41828 = element(t77421, 0.0); Value z_41829 = element(t77421, 1.0); Value size2_41830 = element(t77421, 2.0); Value paint4_41831 = element(t77421, 3.0); Value H7_41832 = element(t77421, 4.0); 
return made(SHAPE(735), {s3_41828, z_41829, size2_41830, paint4_41831, H7_41832});
}
// l 144069
Value f5035(double least_42252, Value y02_42243, Value y12_42244, Value z_42248, double d_42249, Value trim__42178, Value two11_42163, Value body__42177, Value D11_42172, Value A3_42156, Value high4_42155, Value S44_42154) { 
Value o2_42253 = Value(array());
{ Box* y_42254 = box(y02_42243);
for (bool t78014 = false;; t78014 = true) { if (t78014) { y_42254 = box(y_42254->v); (void)(y_42254->v = add(y_42254->v, Value(0.5)));
 } if (!less(y_42254->v, y12_42244, 0)) break;
(void)({ const Value t78015 = o2_42253; ({ const Value t78016[] = {({ Value t78019 = ({ const Value t78017 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t78018[] = {Value(function(w5036, "", 1, {z_42248, Value(d_42249), Value(reinterpret_cast<uint64_t>(y_42254), 0), A3_42156, high4_42155, S44_42154}, 2))}; invoke(t78017, NM(16), SITE(48444), t78018, uint32_t(1)); }); }); f5028(t78019, f5025(y_42254->v, trim__42178, two11_42163, body__42177), Value(least_42252), D11_42172); })}; invoke(t78015, NM(2), SITE(48445), t78016, uint32_t(1)); }); });
} }
return o2_42253;
}
// function 144228
Value w5062(const Call& c) { (void)c;   const double k_42412 = num(c.fn->held_()[0]);  Value v_42413 = c[0]; 
return Value((num(v_42413) * k_42412));
}
// draw 144235
Value w5065(const Call& c) { (void)c;   const Value o_42381 = c.fn->held_()[0]; const Value sits2_42391 = c.fn->held_()[1]; const Value riders_42392 = c.fn->held_()[2]; const Value wear5_42388 = c.fn->held_()[3]; const Value p_42387 = c.fn->held_()[4]; const Value K2_42382 = c.fn->held_()[5];  Value c2_42423 = c[0]; Value k_42424 = c[1]; 
return ({ Value t78151 = ({ Obj* t78146 = object(24); copyInto(t78146, get(o_42381, NM(171), SITE(48574))); copyInto(t78146, (truthy(({ const Value t78147 = sits2_42391; truthy(t78147) ? t78147 : riders_42392; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78146->put(NM(504), wear5_42388); t78146->put(NM(152), get(o_42381, NM(83), SITE(48575))); t78146->put(NM(148), get(o_42381, NM(148), SITE(48576))); t78146->put(NM(103), Value(0.0)); t78146->put(NM(370), Value(1.0)); t78146->put(NM(1503), Value(1.0)); t78146->put(NM(372), Value(function(w5066, "tone", 1, {}, 2))); t78146->put(NM(49), f5061(p_42387, 0.5)); t78146->put(NM(808), TX(432)); t78146->put(NM(191), f5061(p_42387, 0.3)); t78146->put(NM(204), ({ const Value t78149 = ({ const bool t78148 = equal(get(o_42381, NM(83), SITE(48577)), TX(2164)); !t78148 ? Value(t78148) : get(o_42381, NM(1950), SITE(48578)); }); truthy(t78149) ? t78149 : p_42387; })); t78146->put(NM(810), ({ const Value t78150 = get(o_42381, NM(1950), SITE(48579)); truthy(t78150) ? t78150 : p_42387; })); t78146->put(NM(65), TX(2723)); t78146->put(NM(4), Value(1.1)); t78146->put(NM(563), Value(false)); t78146->put(NM(392), Value(false)); t78146->put(NM(399), Value(false)); t78146->put(NM(820), Value(false)); t78146->put(NM(412), Value(0.0)); t78146->put(NM(502), Value(0.0)); t78146->put(NM(607), Value(0.0)); t78146->put(NM(483), Value(true)); Value{t78146}; }); Value t78152 = Value(function(w5067, "", 1, {K2_42382, k_42424}, 2)); Value t78153 = Value(function(w5068, "", 1, {k_42424}, 2)); double t78154 = (100.0 * num(k_42424)); f861(c2_42423, t78151, t78152, t78153, t78154, Value(function(w5069, "", 0, {}, 2))); });
}
// function 144235
Value w5067(const Call& c) { (void)c;   const Value K2_42382 = c.fn->held_()[0]; const Value k_42424 = c.fn->held_()[1];  Value X_42426 = c[0]; 
return Value(((num(add(X_42426, Value((num(get(K2_42382, NM(85), SITE(48580))) / 2.0)))) * 100.0) * num(k_42424)));
}
// plain10 144298
Value f5078(double w_42475, double h4_42476, double belt2_42477, Value box11_42478) { 
double W9_42479 = (w_42475 / 2.0); Value sec7_42480 = (truthy(box11_42478) ? listed({listed({Value((W9_42479 * 0.8)), Value(26.0)}), listed({Value((W9_42479 * 0.97)), Value(34.0)}), listed({Value(W9_42479), Value(60.0)}), listed({Value(W9_42479), Value((h4_42476 * 0.93))}), listed({Value((W9_42479 * 0.97)), Value((h4_42476 * 0.98))}), listed({Value((W9_42479 * 0.8)), Value(h4_42476)}), listed({Value(0.0), Value(h4_42476)})}) : listed({listed({Value((W9_42479 * 0.78)), Value(16.0)}), listed({Value((W9_42479 * 0.92)), Value(22.0)}), listed({Value(W9_42479), Value(45.0)}), listed({Value((W9_42479 * 0.99)), Value((belt2_42477 * 0.85))}), listed({Value((W9_42479 * 0.93)), Value(belt2_42477)}), listed({Value((W9_42479 * 0.74)), Value((h4_42476 * 0.93))}), listed({Value((W9_42479 * 0.6)), Value((h4_42476 * 0.985))}), listed({Value((W9_42479 * 0.3)), Value(h4_42476)}), listed({Value(0.0), Value(h4_42476)})}));
Value glass3_42482 = glue({TX(89), Value(((-W9_42479) * 0.68)), TX(1), Value((belt2_42477 + 2.0)), TX(69), Value(((-W9_42479) * 0.56)), TX(1), Value((h4_42476 * 0.93)), TX(69), Value((W9_42479 * 0.56)), TX(1), Value((h4_42476 * 0.93)), TX(69), Value((W9_42479 * 0.68)), TX(1), Value((belt2_42477 + 2.0)), TX(91)}); double low9_42483 = Jmin(belt2_42477, 100.0);
return made(SHAPE(760), {Value(w_42475), Value(h4_42476), Value(belt2_42477), sec7_42480, (truthy(box11_42478) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5084, "rear", 1, {box11_42478, glass3_42482, Value(h4_42476), Value(W9_42479), Value(low9_42483), sec7_42480}, 0)), Value(function(w5085, "front", 1, {box11_42478, Value(W9_42479), Value(h4_42476), glass3_42482, Value(low9_42483), sec7_42480}, 0))});
}
// function 144398
Value w5094(const Call& c) { (void)c;   const Value l_42586 = c.fn->held_()[0]; const Value o_42585 = c.fn->held_()[1];  Value a2_42587 = restArgs(c, 0); 
(void)({ const Value t79225 = l_42586; ({ const Value t79226[] = {a2_42587}; invoke(t79225, NM(2), SITE(49208), t79226, uint32_t(1)); }); });
(void)({ Arr* t79227 = array(1); spread(t79227, a2_42587); const Value t79227r = call(o_42585, undefined, t79227->a, uint32_t(t79227->n)); keep(t79227); t79227r; });
return undefined;
}
// function 144838
Value w5185(const Call& c) { (void)c;   const Value q2_43022 = c.fn->held_()[0]; const Value ring7_42764 = c.fn->held_()[1]; const Value nor_42768 = c.fn->held_()[2];  const Value t79653 = listOf(c[0]); Value a2_43027 = element(t79653, 0.0); Value b_43028 = element(t79653, 1.0); 
return made(SHAPE(741), {({ const Value t79654[] = {element(element(ring7_42764, a2_43027), b_43028)}; call(q2_43022, undefined, t79654, uint32_t(1)); }), ({ const Value t79655[] = {element(element(nor_42768, a2_43027), b_43028)}; call(q2_43022, undefined, t79655, uint32_t(1)); })});
}
// metal 145054
Value f5223(double t_43346, Value T6_43332, double S44_42502, double N8_43333, double TT_42504) { 
return listed({Value(((equal(get(T6_43332, NM(152), SITE(49455)), Value(6.0)) ? 71.0 : 58.0) / S44_42502)), Value((((S44_42502 - 6.0) - (std::sin((((t_43346 / N8_43333) * 2.0) * M_PI)) * 5.0)) / TT_42504))});
}
// m4 145073
Value f5227(Value p_43382, Value s2_43377) { 
return listed({Value((num(s2_43377) * num(element(p_43382, 0.0)))), element(p_43382, 1.0), element(p_43382, 2.0)});
}
Value w5227(const Call& c) { (void)c; const Value s2_43377 = c.fn->held_()[0]; return Value(f5227(c[0], s2_43377)); }
// function 146372
Value w5301(const Call& c) { (void)c;     Value d_43709 = c[0]; 
return listed({add(get(d_43709, NM(103), SITE(49665)), Value(40.0)), Value((num(get(d_43709, NM(101), SITE(49666))) - 40.0))});
}
// traces 147639
Value f5308(Value A3_43788, Value st6_43789, Value s2_43790, Value side8_43791, Value out10_43792) { Globals& G = *now_; 
(void)({ const double t80259 = 0.0; set(out10_43792, NM(82), Value(t80259), SITE(49721)); t80259; });
Value R6_43793 = get(st6_43789, NM(1972), SITE(49722)); Value m3_43794 = ({ Value t80261; t80261 = ({ const Value t80262 = R6_43793; if (t80262.none()) goto L80260; get(t80262, NM(302), SITE(49723)); }); L80260: t80261; });
if ((!truthy(m3_43794) || !truthy(get(m3_43794, NM(1973), SITE(49724))))) {
return out10_43792;
}
Value P15_43795 = get(m3_43794, NM(876), SITE(49725)); Value F6_43796 = ({ const Value t80263[] = {A3_43788, R6_43793}; call(G.feet2_4870, undefined, t80263, uint32_t(2)); }); double pair3_43797 = (truthy(get(R6_43793, NM(844), SITE(49726))) ? 1.0 : 2.0);
{ double i_43798 = 0.0;
for (; ({ double t80265 = i_43798; (t80265 < G.NR2_4855); }); (i_43798 = (i_43798 + 1.0))) {
{
if (!truthy(({ Value t80266 = get(m3_43794, NM(789), SITE(49727)); element(t80266, i_43798); }))) {
continue;
}
double j_43799 = ({ double t80267 = i_43798; (t80267 * G.RP_4856); }); double a2_43800 = ({ double t80268 = (num(s2_43790) - num(element(P15_43795, j_43799))); (t80268 - num(get(R6_43793, NM(103), SITE(49728)))); }); double b_43801 = ({ double t80269 = (num(s2_43790) - num(element(P15_43795, (j_43799 + 3.0)))); (t80269 - num(get(R6_43793, NM(103), SITE(49729)))); });
if (((Jmax(a2_43800, b_43801) < 2.2) || (Jmin(a2_43800, b_43801) > 60.0))) {
continue;
}
double k_43802 = ({ double t80273 = ({ Value t80270 = element(P15_43795, (j_43799 + 2.0)); Jmax(num(t80270), num(element(P15_43795, (j_43799 + 5.0)))); }); (t80273 * num(({ const Value t80271 = m3_43794; ({ const Value t80272[] = {Value(i_43798)}; invoke(t80271, NM(12), SITE(49730), t80272, uint32_t(1)); }); }))); });
if ((k_43802 < 0.06)) {
continue;
}
Value half6_43803 = element(F6_43796, (num(element(P15_43795, (j_43799 + 6.0))) * 2.0)); Value h4_43804 = element(F6_43796, ((num(element(P15_43795, (j_43799 + 6.0))) * 2.0) + 1.0));
{ double t_43805 = 0.0;
for (; (t_43805 < pair3_43797); (t_43805 = (t_43805 + 1.0))) {
{
Value g_43806 = ({ double t80275 = (num(get(R6_43793, NM(171), SITE(49731))) - num(side8_43791)); add(Value(t80275), ((pair3_43797 == 1.0) ? Value(0.0) : (truthy(t_43805) ? half6_43803 : Value((-num(half6_43803)))))); });
(void)({ const Value t80276 = out10_43792; ({ const Value t80277[] = {listed({Value(a2_43800), add(element(P15_43795, (j_43799 + 1.0)), g_43806), Value(b_43801), add(element(P15_43795, (j_43799 + 4.0)), g_43806), h4_43804, Value(k_43802)})}; invoke(t80276, NM(2), SITE(49732), t80277, uint32_t(1)); }); });
}
} }
}
} }
return out10_43792;
}
// glyph 155019
double f5388(Value x_44558, Value i_44559, double px3_44560, Value py2_44561, double k_44562, Value dist_44563, Value o_44564) { Globals& G = *now_; if (missing(o_44564)) o_44564 = Value(object()); 
Value a2_44565 = element(G.ART2_708, i_44559); Value q2_44566 = ({ const Value t81962 = get(a2_44565, NM(1993), SITE(50897)); !t81962.none() ? t81962 : get(a2_44565, NM(166), SITE(50898)); }); Value nose2_44567 = add(q2_44566, Value(({ double t81964 = (num(get(a2_44565, NM(166), SITE(50899))) - num(q2_44566)); (t81964 * num(({ const Value t81963 = get(o_44564, NM(381), SITE(50900)); truthy(t81963) ? t81963 : Value(0.0); }))); })));
(void)({ double t81968 = (px3_44560 - (num(nose2_44567) * k_44562)); f2071(x_44558, i_44559, Value(t81968), py2_44561, Value(k_44562), made(SHAPE(793), {({ Value t81966; t81966 = ({ const Value t81967 = get(o_44564, NM(193), SITE(50901)); if (t81967.none()) goto L81965; get(t81967, NM(186), SITE(50902)); }); L81965: t81966; })})); });
(void)({ double t81970 = (px3_44560 - (num(nose2_44567) * k_44562)); f301(x_44558, i_44559, Value(t81970), py2_44561, Value(k_44562), ({ Obj* t81969 = object(2); t81969->put(NM(374), Value((num(dist_44563) / num(get(element(get(a2_44565, NM(236), SITE(50903)), 0.0), NM(61), SITE(50904)))))); copyInto(t81969, o_44564); Value{t81969}; })); });
return (num(lengthOf(a2_44565, SITE(50905))) * k_44562);
}
// stack3 165033
Value f5487(Value x_45249, Value L5_45250, double l_45251, Value e_45252, Value y_45253, Value grey2_45254, Value all6_45255) { Globals& G = *now_; 
Value A3_45256 = ({ const Value t83327 = listed({TX(2903), TX(2906), TX(2916)}); ({ const Value t83328[] = {Value(function(w5488, "", 1, {L5_45250}, 2))}; invoke(t83327, NM(16), SITE(51952), t83328, uint32_t(1)); }); });
(void)f5495(x_45249, A3_45256, Value(l_45251), e_45252, Value((num(y_45253) - 32.0)), Value(16.0), grey2_45254, undefined);
(void)({ const Value t83329[] = {x_45249, L5_45250, Value(l_45251), e_45252, Value((num(y_45253) - 52.0)), made(SHAPE(818), {Value(19.0), grey2_45254, Value(1.0)})}; call(G.curve5_8239, undefined, t83329, uint32_t(6)); });
if (truthy(all6_45255)) {
(void)({ const Value t83330[] = {x_45249, L5_45250, Value(l_45251), e_45252, Value((num(y_45253) - 77.0)), made(SHAPE(819), {Value(14.5), Value(27.0), grey2_45254, ({ const Value t83331[] = {L5_45250, TX(13)}; call(G.of3_5466, undefined, t83331, uint32_t(2)); })})}; call(G.big3_8238, undefined, t83330, uint32_t(6)); });
}
return undefined;
}
// function 165096
Value w5499(const Call& c) { (void)c;     Value a2_45316 = c[0]; Value q2_45317 = c[1]; 
return add(({ Value t83404 = ({ Value t83403 = ({ Value t83402 = add(a2_45316, element(q2_45317, 0.0)); add(t83402, element(q2_45317, 1.0)); }); add(t83403, element(q2_45317, 2.0)); }); add(t83404, element(q2_45317, 3.0)); }), Value(5.0));
}
// function 173065
Value w5747(const Call& c) { (void)c;   const Value may_46187 = c.fn->held_()[0]; const Value s2_46310 = c.fn->held_()[1]; const Value D11_46161 = c.fn->held_()[2]; const Value stamp3_46164 = c.fn->held_()[3]; const Value ready7_46174 = c.fn->held_()[4];  Value c3_46314 = c[0]; 
return Value(!truthy(f5718(s2_46310, c3_46314, D11_46161, stamp3_46164, ready7_46174)));
}
// function 173081
Value w5754(const Call& c) { (void)c;   const Value D11_46161 = c.fn->held_()[0]; const Value s2_46317 = c.fn->held_()[1];  Value v_46332 = c[0]; 
return ({ const Value t85652 = D11_46161; ({ const Value t85653[] = {s2_46317, v_46332}; invoke(t85652, NM(2272), SITE(54247), t85653, uint32_t(2)); }); });
}
// function 173577
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46469 = c.fn->held_()[0];  const Value t86057 = listOf(c[0]); Value id_46472 = element(t86057, 0.0); Value p_46473 = element(t86057, 1.0); 
return made(SHAPE(919), {id_46472, (equal(id_46472, TX(3154)) ? TX(2624) : ({ const Value t86058[] = {s2_46469, id_46472}; call(G.nameOf2_5848, undefined, t86058, uint32_t(2)); })), Value(equal(id_46472, TX(3154))), ({ const Value t86059[] = {p_46473}; call(G.total_5851, undefined, t86059, uint32_t(1)); })});
}
// function 175224
Value w5889(const Call& c) { (void)c;     Value x_46808 = c[0]; 
return get(x_46808, NM(126), SITE(55735));
}
// winter2 175933
Value f5951(Value s2_47068, Value k_47069) { Globals& G = *now_; 
Value w_47070 = element(made(SHAPE(979), {Value(function(w5952, "work", 0, {s2_47068}, 2)), Value(function(w5953, "build", 0, {s2_47068}, 2)), Value(function(w5956, "south", 0, {s2_47068}, 2))}), k_47069);
(void)({ const Value t88507[] = {w_47070, TX(3909)}; call(G.need2_5915, undefined, t88507, uint32_t(2)); });
(void)call(w_47070, undefined, nullptr, uint32_t(0));
(void)({ const Value t88508 = null; set(s2_47068, NM(159), t88508, SITE(57038)); t88508; });
({ const Value t88509 = s2_47068; const Value t88511 = get(t88509, NM(678), SITE(57039)); const double t88512 = (num(t88511) + 1.0); set(t88509, NM(678), Value(t88512), SITE(57040)); t88512; });
(void)({ const double t88513 = 1.0; set(s2_47068, NM(2135), Value(t88513), SITE(57041)); t88513; });
(void)({ const Value t88514 = Value(object()); set(s2_47068, NM(2178), t88514, SITE(57042)); t88514; });
(void)({ const Value t88517 = ({ const Value t88515 = global(NM(50), SITE(57043)); ({ const Value t88516[] = {G.CLASSES_5775}; invoke(t88515, NM(112), SITE(57044), t88516, uint32_t(1)); }); }); ({ const Value t88518[] = {Value(function(w5958, "", 1, {s2_47068}, 2))}; invoke(t88517, NM(21), SITE(57045), t88518, uint32_t(1)); }); });
for (Keys t88519(get(s2_47068, NM(2180), SITE(57046))); t88519.next();) { Value id_47084 = t88519.now();
{
Value m3_47085 = element(get(s2_47068, NM(2180), SITE(57047)), id_47084);
(void)({ const Value t88520 = get(element(G.RIVALS_5792, id_47084), NM(2247), SITE(57048)); set(m3_47085, NM(2247), t88520, SITE(57049)); t88520; });
(void)({ const double t88521 = 0.0; set(m3_47085, NM(143), Value(t88521), SITE(57050)); t88521; });
(void)({ const double t88522 = 0.0; set(m3_47085, NM(2298), Value(t88522), SITE(57051)); t88522; });
(void)({ const double t88523 = 0.0; set(m3_47085, NM(2388), Value(t88523), SITE(57052)); t88523; });
(void)({ const double t88524 = Jmax(0.0, (num(get(m3_47085, NM(2296), SITE(57053))) - 1.0)); set(m3_47085, NM(2296), Value(t88524), SITE(57054)); t88524; });
}
}
(void)({ const double t88525 = Jmax(0.0, (num(get(s2_47068, NM(2285), SITE(57055))) - 1.0)); set(s2_47068, NM(2285), Value(t88525), SITE(57056)); t88525; });
(void)({ const double t88526 = 0.0; set(s2_47068, NM(2286), Value(t88526), SITE(57057)); t88526; });
(void)({ const Value t88527 = Value(array()); set(s2_47068, NM(2159), t88527, SITE(57058)); t88527; });
(void)({ const Value t88528 = Value(array()); set(s2_47068, NM(2158), t88528, SITE(57059)); t88528; });
(void)({ const double t88529 = 0.0; set(s2_47068, NM(2291), Value(t88529), SITE(57060)); t88529; });
for (Walk t88530(get(s2_47068, NM(1512), SITE(57061))); t88530.next();) { Value c2_47086 = t88530.now();
{
(void)({ const double t88531 = 0.0; set(c2_47086, NM(143), Value(t88531), SITE(57062)); t88531; });
(void)({ const Value t88532 = null; set(c2_47086, NM(2112), t88532, SITE(57063)); t88532; });
(void)eraseName(c2_47086, NM(2333));
if (truthy(({ const Value t88533 = get(c2_47086, NM(2147), SITE(57064)); !truthy(t88533) ? t88533 : Value(!equal(get(get(c2_47086, NM(2147), SITE(57065)), NM(478), SITE(57066)), TX(3019))); }))) {
(void)({ Value t88535 = get(c2_47086, NM(2147), SITE(57069)); ({ const double t88534 = Jmax(1.0, num(get(get(c2_47086, NM(2147), SITE(57067)), NM(12), SITE(57068)))); set(t88535, NM(12), Value(t88534), SITE(57070)); t88534; }); });
}
}
}
for (Walk t88536(({ const Value t88537 = global(NM(50), SITE(57071)); ({ const Value t88538[] = {get(s2_47068, NM(2157), SITE(57072))}; invoke(t88537, NM(112), SITE(57073), t88538, uint32_t(1)); }); })); t88536.next();) { Value x_47087 = t88536.now();
if (truthy(({ const Value t88541 = ({ const Value t88539 = x_47087; ({ const Value t88540[] = {TX(3058)}; invoke(t88539, NM(201), SITE(57074), t88540, uint32_t(1)); }); }); !truthy(t88541) ? t88541 : Value(!equal(x_47087, TX(3910))); }))) {
(void)eraseAt(get(s2_47068, NM(2157), SITE(57075)), x_47087);
}
}
(void)f5831(s2_47068);
(void)({ const Value t88542[] = {s2_47068, glue({TX(3911), get(s2_47068, NM(678), SITE(57076)), TX(3038), ({ const Value t88543[] = {s2_47068, TX(2864), listed({TX(3912), TX(3913), TX(3914)})}; call(G.say3_5737, undefined, t88543, uint32_t(3)); })})}; call(G.note_5805, undefined, t88542, uint32_t(2)); });
return undefined;
}
// function 176080
Value w5973(const Call& c) { (void)c;   const Value s2_47103 = c.fn->held_()[0]; const Value q2_47125 = c.fn->held_()[1];  Value r4_47129 = c[0]; 
return f5877(s2_47103, get(q2_47125, NM(221), SITE(57327)), r4_47129);
}
// function 177195
Value w6045(const Call& c) { (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p4_47397 = c[0]; 
return ({ const Value t89466 = p4_47397; ({ const Value t89467[] = {Value((truthy(get(s2_47353, NM(2410), SITE(57761))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6046, "", 1, {s2_47353}, 2)), Value((truthy(get(s2_47353, NM(2410), SITE(57762))) ? M_PI : 0.0))}; invoke(t89466, NM(664), SITE(57763), t89467, uint32_t(4)); }); });
}
// function 178529
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47813 = c[0]; 
(void)({ const Value t90325 = p2_47813; ({ const Value t90326[] = {TX(4299), TX(4300)}; invoke(t90325, NM(550), SITE(58297), t90326, uint32_t(2)); }); });
(void)({ const Value t90327 = p2_47813; ({ const Value t90328[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4301), G.BRASS_6088, Value(0.008)}; invoke(t90327, NM(61), SITE(58298), t90328, uint32_t(7)); }); });
(void)({ const Value t90329 = p2_47813; ({ const Value t90330[] = {({ const Value t90331 = global(NM(122), SITE(58299)); ({ const Value t90332[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6168, "", 2, {}, 2))}; invoke(t90331, NM(123), SITE(58300), t90332, uint32_t(2)); }); }), TX(4302)}; invoke(t90329, NM(124), SITE(58301), t90330, uint32_t(2)); }); });
(void)({ const Value t90333 = p2_47813; ({ const Value t90334[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6088}; invoke(t90333, NM(171), SITE(58302), t90334, uint32_t(4)); }); });
(void)({ const Value t90335 = p2_47813; ({ const Value t90336[] = {Value(0.21), Value(0.51), Value(0.158), TX(4303)}; invoke(t90335, NM(171), SITE(58303), t90336, uint32_t(4)); }); });
return undefined;
}
// function 178995
Value w6204(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47921 = c[0]; 
return ({ const Value t90648[] = {p3_47921, Value(0.14), TX(4386)}; call(G.spanner_2451, undefined, t90648, uint32_t(3)); });
}
// function 179012
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47916 = c.fn->held_()[0];  Value p4_47934 = c[0]; 
return ({ const Value t90672[] = {p4_47934, made(SHAPE(1022), {t_47916, Value(1.0)})}; call(G.mouse_2469, undefined, t90672, uint32_t(2)); });
}
// function 180218
Value w6295(const Call& c) { (void)c;     Value p2_48253 = c[0]; 
(void)({ const Value t91728 = p2_48253; ({ const Value t91729[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4552)}; invoke(t91728, NM(61), SITE(59023), t91729, uint32_t(5)); }); });
(void)({ const Value t91730 = p2_48253; ({ const Value t91731[] = {TX(4553), Value(0.15), Value(0.11), Value(0.07), TX(4522)}; invoke(t91730, NM(174), SITE(59024), t91731, uint32_t(5)); }); });
(void)({ const Value t91732 = p2_48253; ({ const Value t91733[] = {TX(4554), Value(0.15), Value(0.05), Value(0.05), TX(4522)}; invoke(t91732, NM(174), SITE(59025), t91733, uint32_t(5)); }); });
return undefined;
}
// function 180584
Value w6337(const Call& c) { (void)c;   const Value t_48325 = c.fn->held_()[0];  Value p2_48334 = c[0]; 
(void)({ const Value t92001 = p2_48334; ({ const Value t92002[] = {Value(0.0), Value(0.0), Value(function(w6338, "", 1, {t_48325}, 2)), Value((0.06 * std::sin((num(t_48325) * 1.4))))}; invoke(t92001, NM(664), SITE(59181), t92002, uint32_t(4)); }); });
return undefined;
}
// loses 181683
Value f6451(Value c2_48685, Value d_48686) { 
const Value t92757 = c2_48685; needObject(t92757); Value P15_48687 = get(t92757, NM(876), SITE(59606)); Value G23_48688 = get(t92757, NM(703), SITE(59607)); double t0_48690 = 2.6; double x02_48691 = (num(({ double t92758 = f6452(Value(t0_48690)); add(Value(t92758), get(G23_48688, NM(394), SITE(59608))); })) - 0.3); double len3_48693 = 12.0; Value end2_48694 = f6453(Value(99.0), x02_48691, G23_48688, t0_48690);
return made(SHAPE(1074), {Value(len3_48693), listed({Value(0.6)}), Value((len3_48693 - 0.2)), Value(function(w6454, "view", 1, {P15_48687, end2_48694, G23_48688}, 2)), listed({listed({Value(8.4), TX(4644), TX(4716)})}), listed({listed({Value(t0_48690), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48690 + 0.28)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((t0_48690 + 0.29)), TX(4246), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1580)})}), Value(function(w6455, "at", 1, {G23_48688, P15_48687, Value(t0_48690), d_48686, Value(x02_48691)}, 0))});
}
Value w6451(const Call& c) { (void)c;  return Value(f6451(c[0], c[1])); }
// landed 181739
Value f6471(Value c2_48747) { 
const Value t92880 = c2_48747; needObject(t92880); Value P15_48748 = get(t92880, NM(876), SITE(59709)); Value G23_48749 = get(t92880, NM(703), SITE(59710)); Value X_48750 = add(get(P15_48748, NM(186), SITE(59711)), Value(1.0)); double hit3_48751 = 2.6; double half__48752 = 7.4; double len3_48753 = 14.4;
return made(SHAPE(1043), {Value(len3_48753), listed({Value(half__48752)}), Value(function(w6473, "view", 1, {Value(half__48752), P15_48748}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48751)}), listed({Value(hit3_48751), TX(4722), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1419), Value(3.0)}), listed({Value((half__48752 + 0.3)), TX(4726), Value(0.0), Value(0.5), Value(len3_48753)}), listed({Value((half__48752 + 2.28)), TX(4727), Value(0.0), Value(0.7), Value((half__48752 + 4.2))})}), Value(function(w6474, "at", 1, {Value(half__48752), P15_48748, X_48750, Value(hit3_48751)}, 0))});
}
Value w6471(const Call& c) { (void)c;  return Value(f6471(c[0])); }
// at 181741
Value w6474(const Call& c) { Globals& G = *now_; (void)c;   const double half__48752 = num(c.fn->held_()[0]); const Value P15_48748 = c.fn->held_()[1]; const Value X_48750 = c.fn->held_()[2]; const double hit3_48751 = num(c.fn->held_()[3]);  Value t_48757 = c[0]; 
double dx_48758 = f6472(t_48757, hit3_48751); bool second4_48759 = less(t_48757, Value(half__48752), 1); double s2_48760 = (num(t_48757) - half__48752); Value up6_48761 = (second4_48759 ? ({ const Value t92883[] = {Value(s2_48760), Value(2.2), Value(4.2)}; call(G.S37_6214, undefined, t92883, uint32_t(3)); }) : Value(0.0)); bool off3_48762 = (s2_48760 > 3.8); Value lx2_48763 = (second4_48759 ? ({ Value t92887 = ({ const Value t92884[] = {add(get(P15_48748, NM(595), SITE(59715)), Value(2.4)), add(X_48750, Value(1.72)), ({ const Value t92885[] = {Value(s2_48760), Value(0.0), Value(2.0)}; call(G.S37_6214, undefined, t92885, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92884, uint32_t(3)); }); add(t92887, Value((num(({ const Value t92886[] = {Value(s2_48760), Value(4.8), Value(7.0)}; call(G.S37_6214, undefined, t92886, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48764 = Value(array());
if (!second4_48759) {
{
if (less(t_48757, Value(3.8), 1)) {
(void)({ const Value t92888 = M7_48764; ({ const Value t92889[] = {({ Obj* t92890 = object(3); copyInto(t92890, ({ Value t92891 = listed({listed({Value(0.0), Value((num(X_48750) - 3.0)), TX(500)}), listed({Value(5.6), Value((num(X_48750) - 3.0)), TX(1413)}), listed({Value(6.6), Value((num(X_48750) - 3.0)), TX(4243)})}); f6113(t_48757, TX(4728), t92891, Value(object())); })); t92890->put(NM(8), Value(0.0)); t92890->put(NM(370), Value((less(t_48757, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92890}; })}; invoke(t92888, NM(2), SITE(59716), t92889, uint32_t(1)); }); });
}
(void)({ const Value t92892 = M7_48764; ({ const Value t92893[] = {({ Value t92894 = listed({listed({Value(0.0), add(X_48750, Value(1.5)), TX(500)}), listed({Value(2.2), add(X_48750, Value(1.5)), TX(1382)}), listed({Value(4.2), add(X_48750, Value(1.5)), TX(500)}), listed({Value(5.4), add(X_48750, Value(1.3)), TX(1209)})}); f6113(t_48757, TX(4729), t92894, made(SHAPE(273), {Value((-1.0))})); })}; invoke(t92892, NM(2), SITE(59717), t92893, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92895 = M7_48764; ({ const Value t92896[] = {made(SHAPE(1079), {TX(4729), Value((num(get(P15_48748, NM(186), SITE(59718))) - 1.9)), Value(1.0), TX(1234), t_48757}), made(SHAPE(1079), {TX(4728), Value((num(get(P15_48748, NM(186), SITE(59719))) - 1.2)), Value((-1.0)), TX(1235), t_48757}), made(SHAPE(1079), {TX(3636), Value((num(get(P15_48748, NM(186), SITE(59720))) - 2.8)), Value(1.0), TX(1235), add(t_48757, Value(1.0))}), made(SHAPE(1083), {TX(3051), add(lx2_48763, Value(1.25)), Value((-1.0)), TX(2385), t_48757, Value(0.72), Value(1.0), TX(4730)})}; invoke(t92895, NM(2), SITE(59721), t92896, uint32_t(4)); }); });
}
}
return made(SHAPE(1084), {Value(1.0), made(SHAPE(1085), {Value(dx_48758)}), M7_48764, listed({Value(function(w6475, "", 1, {X_48750, Value(dx_48758), t_48757, Value(off3_48762)}, 2))}), made(SHAPE(8), {up6_48761}), listed({Value(function(w6477, "", 1, {P15_48748, t_48757}, 2))}), listed({Value(function(w6478, "", 1, {Value(second4_48759), lx2_48763, t_48757, up6_48761, Value(off3_48762), P15_48748}, 2))}), Value(function(w6484, "fx", 2, {t_48757, Value(hit3_48751), X_48750}, 2))});
}
// function 182299
Value w6597(const Call& c) { (void)c;   const Value X_49219 = c.fn->held_()[0]; const double F6_49217 = num(c.fn->held_()[1]); const Value y_49227 = c.fn->held_()[2]; const bool engine3_49218 = truthy(c.fn->held_()[3]); const Value G23_49214 = c.fn->held_()[4]; const double down5_49226 = num(c.fn->held_()[5]); const Value show4_49228 = c.fn->held_()[6]; const Value mx_49222 = c.fn->held_()[7]; const double dir_49223 = num(c.fn->held_()[8]); const bool fresh5_49229 = truthy(c.fn->held_()[9]);  Value p_49232 = c[0]; 
(void)({ const Value t93757 = p_49232; ({ const Value t93758[] = {X_49219, Value(F6_49217), Value(function(w6598, "", 1, {y_49227, Value(F6_49217)}, 2))}; invoke(t93757, NM(664), SITE(60257), t93758, uint32_t(3)); }); });
(void)({ const Value t93759 = p_49232; ({ const Value t93760[] = {X_49219, y_49227, Value(function(w6599, "", 1, {Value(engine3_49218), G23_49214, Value(down5_49226)}, 2))}; invoke(t93759, NM(664), SITE(60258), t93760, uint32_t(3)); }); });
if (truthy(show4_49228)) {
(void)({ const Value t93761 = p_49232; ({ const Value t93762[] = {add(mx_49222, Value((dir_49223 * 0.36))), Value((F6_49217 + 1.46)), Value(function(w6601, "", 1, {Value(fresh5_49229)}, 2)), Value(0.0), Value(1.15)}; invoke(t93761, NM(664), SITE(60259), t93762, uint32_t(5)); }); });
}
return undefined;
}
// at 182437
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49340 = c.fn->held_()[0]; const bool mix_2_49344 = truthy(c.fn->held_()[1]); const double mx_49343 = num(c.fn->held_()[2]); const Value d_49342 = c.fn->held_()[3]; const Value G23_49341 = c.fn->held_()[4];  Value t_49345 = c[0]; 
Value m3_49346 = ({ Value t93953 = get(c2_49340, NM(425), SITE(60361)); Value t93954 = ((mix_2_49344 && equal(get(c2_49340, NM(425), SITE(60362)), TX(3160))) ? listed({listed({Value(0.0), Value((mx_49343 + (num(d_49342) * 0.25))), TX(500), made(SHAPE(182), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49343), TX(4669), made(SHAPE(182), {(mix_2_49344 ? TX(1579) : TX(4834))})}), listed({Value(2.2), Value(mx_49343), (mix_2_49344 ? TX(1563) : TX(1442))}), listed({Value(3.1), Value(mx_49343), TX(4391)})})); f6113(t_49345, t93953, t93954, made(SHAPE(273), {Value((-num(d_49342)))})); });
if (equal(get(m3_49346, NM(361), SITE(60363)), TX(4669))) {
(void)({ double t93955 = (mx_49343 - (num(d_49342) * 0.5)); f6114(m3_49346, Value(t93955), get(G23_49341, NM(2418), SITE(60364)), undefined); });
}
if (equal(get(m3_49346, NM(84), SITE(60365)), TX(31))) {
{
(void)f6114(m3_49346, Value((mx_49343 - (num(d_49342) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1144), {made(SHAPE(1145), {Value(({ Value t93958 = ({ const Value t93956[] = {t_49345, Value(0.06), Value(0.4)}; call(G.S39_6272, undefined, t93956, uint32_t(3)); }); (num(t93958) * (1.0 - num(({ const Value t93957[] = {t_49345, Value(3.3), Value(3.65)}; call(G.S39_6272, undefined, t93957, uint32_t(3)); })))); })), Value((mix_2_49344 ? (0.009 * std::sin((num(t_49345) * 74.0))) : 0.0)), Value(false)}), listed({m3_49346}), (((equal(get(c2_49340, NM(425), SITE(60366)), TX(3160)) && equal(get(G23_49341, NM(83), SITE(60367)), TX(2743))) && !truthy(get(G23_49341, NM(148), SITE(60368)))) ? listed({Value(function(w6633, "", 1, {}, 2))}) : Value(array())), ((mix_2_49344 && equal(get(c2_49340, NM(425), SITE(60371)), TX(3160))) ? listed({Value((mx_49343 + (num(d_49342) * 0.02))), Value(1.14), get(G23_49341, NM(2148), SITE(60369)), get(G23_49341, NM(2418), SITE(60370))}) : null)});
}
// at 185179
Value w6748(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49848 = num(c.fn->held_()[0]); const Value G23_49843 = c.fn->held_()[1]; const double tall2_49845 = num(c.fn->held_()[2]); const Value a2_49844 = c.fn->held_()[3]; const double A3_49847 = num(c.fn->held_()[4]); const Value table11_49849 = c.fn->held_()[5]; const Value P15_49842 = c.fn->held_()[6]; const Value d_49841 = c.fn->held_()[7];  Value t_49852 = c[0]; 
Value pour_49853 = ({ const Value t94803[] = {t_49852, Value((B14_49848 + 0.4)), Value((B14_49848 + 3.4))}; call(G.on12_6385, undefined, t94803, uint32_t(3)); }); bool late3_49854 = less(t_49852, Value((B14_49848 + 3.6)), 1); Value m3_49855 = made(SHAPE(185), {TX(1074), TX(4165)});
Value men_49856 = listed({made(SHAPE(1169), {TX(4644), Value((num(get(G23_49843, NM(186), SITE(60992))) - 0.3)), Value(1.0), ((Jmod(num(t_49852), 6.0) < 3.0) ? TX(1428) : TX(500)), t_49852, Value(tall2_49845)}), ({ Obj* t94804 = object(7); t94804->put(NM(425), TX(3160)); t94804->put(NM(7), add(get(G23_49843, NM(186), SITE(60993)), Value(0.6))); t94804->put(NM(370), Value(1.0)); t94804->put(NM(361), ((less(t_49852, Value(2.1), 1) && less(t_49852, Value(4.6), 0)) ? TX(497) : (late3_49854 ? TX(1121) : TX(1396)))); t94804->put(NM(174), t_49852); t94804->put(NM(493), Value(tall2_49845)); copyInto(t94804, (late3_49854 ? m3_49855 : Value(0.0))); Value{t94804}; }), ({ Obj* t94805 = object(6); t94805->put(NM(425), TX(3154)); t94805->put(NM(7), Value((num(a2_49844) - 0.02))); t94805->put(NM(370), Value(1.0)); t94805->put(NM(361), (late3_49854 ? TX(1121) : (less(t_49852, Value(A3_49847), 0) ? TX(1236) : TX(1209)))); t94805->put(NM(174), t_49852); copyInto(t94805, (late3_49854 ? m3_49855 : Value(0.0))); Value{t94805}; }), ({ Obj* t94806 = object(7); t94806->put(NM(425), TX(3158)); t94806->put(NM(7), add(a2_49844, Value(0.5))); t94806->put(NM(370), Value(1.0)); t94806->put(NM(361), (less(t_49852, Value(2.0), 0) ? TX(497) : (late3_49854 ? TX(1121) : TX(1396)))); t94806->put(NM(174), t_49852); t94806->put(NM(493), Value(1.0)); copyInto(t94806, (late3_49854 ? m3_49855 : Value(0.0))); Value{t94806}; }), made(SHAPE(1079), {TX(3159), add(a2_49844, Value(1.55)), Value((-1.0)), TX(500), t_49852})});
Value o_49857 = ({ const Value t94807 = men_49856; ({ const Value t94808[] = {Value((-1.0))}; invoke(t94807, NM(81), SITE(60994), t94808, uint32_t(1)); }); });
if (truthy(pour_49853)) {
(void)f6114(o_49857, add(table11_49849, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49854) {
(void)f6114(o_49857, add(table11_49849, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94809 = object(4); t94809->put(NM(1141), made(SHAPE(988), {Value(true)})); copyInto(t94809, (truthy(({ const Value t94810[] = {t_49852, Value(A3_49847), Value(B14_49848)}; call(G.on12_6385, undefined, t94810, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {men_49856}))); t94809->put(NM(76), made(SHAPE(1187), {Value(1.0), Value(1.0)})); t94809->put(NM(149), (truthy(({ const Value t94811[] = {t_49852, Value(A3_49847), Value(B14_49848)}; call(G.on12_6385, undefined, t94811, uint32_t(3)); })) ? listed({Value(function(w6749, "", 1, {P15_49842, d_49841, t_49852, Value(A3_49847)}, 2))}) : listed({Value(function(w6750, "", 1, {P15_49842, t_49852}, 2)), Value(function(w6752, "", 1, {table11_49849, t_49852, Value(B14_49848), d_49841, pour_49853, Value(late3_49854)}, 2))}))); Value{t94809}; });
}
// crease 189612
Value f6787(double x_50047, Value y_50048, Value p_50030) { 
return ({ const Value t95286 = p_50030; ({ const Value t95287[] = {listed({listed({Value(x_50047), Value((num(y_50048) - 0.006))}), listed({Value((x_50047 + 0.004)), add(y_50048, Value(0.006))})}), TX(5015), Value(0.0022)}; invoke(t95286, NM(117), SITE(61399), t95287, uint32_t(3)); }); });
}
// function 196759
Value w6880(const Call& c) { (void)c;      
return f6878(TX(1111));
}
// sitIn 196764
Value f6881() { Globals& G = *now_; 
if (!G.shut2_6797) {
return undefined;
}
(void)({ const Value t96511 = G.tour_7099; invoke(t96511, NM(485), SITE(62633), nullptr, uint32_t(0)); });
(void)(G.shut2_6797 = truthy((G.inD_7103 = Value(false))));
(void)({ const Value t96512 = get(G.body2_6756, NM(18), SITE(62634)); ({ const Value t96513[] = {TX(501)}; invoke(t96512, NM(2592), SITE(62635), t96513, uint32_t(1)); }); });
return undefined;
}
// function 196956
Value w6890(const Call& c) { Globals& G = *now_; (void)c;     Value v_50350 = c[0]; Value n3_50351 = c[1]; 
return ({ const Value t96637 = G.host4_6763; ({ const Value t96638[] = {TX(3009), made(SHAPE(1211), {add(Value(40.0), n3_50351), v_50350})}; invoke(t96637, NM(2538), SITE(62774), t96638, uint32_t(2)); }); });
}
// keepHeat 197036
Value f6893(Value h4_50366) { Globals& G = *now_; 
if (truthy(({ const Value t96688 = ({ const Value t96687 = get(h4_50366, NM(2567), SITE(62859)); truthy(t96687) ? t96687 : get(h4_50366, NM(2084), SITE(62860)); }); truthy(t96688) ? t96688 : get(G.S43_6782, NM(680), SITE(62861)); }))) {
return get(h4_50366, NM(2567), SITE(62862));
}
Value level2_50367 = (truthy(get(h4_50366, NM(1312), SITE(62864))) ? Value(0.0) : get(h4_50366, NM(702), SITE(62863))); Value old3_50368 = ({ const Value t96689[] = {get(get(h4_50366, NM(1831), SITE(62865)), NM(80), SITE(62866)), level2_50367}; call(G.heatBest_7129, undefined, t96689, uint32_t(2)); }); Value t_50369 = (truthy(({ const Value t96691 = get(get(h4_50366, NM(219), SITE(62869)), NM(143), SITE(62870)); truthy(t96691) ? t96691 : get(get(h4_50366, NM(219), SITE(62871)), NM(2267), SITE(62872)); })) ? Value(0.0) : ({ const Value t96690 = get(get(h4_50366, NM(1062), SITE(62867)), NM(502), SITE(62868)); truthy(t96690) ? t96690 : Value(0.0); })); bool fresh5_50370 = (less(t_50369, Value(0.0), 1) && !truthy(({ const Value t96692 = old3_50368; !truthy(t96692) ? t96692 : Value(less(get(old3_50368, NM(174), SITE(62873)), t_50369, 2)); })));
if (fresh5_50370) {
(void)({ const Value t96693 = G.store4_5148; ({ const Value t96694[] = {({ const Value t96695[] = {get(get(h4_50366, NM(1831), SITE(62874)), NM(80), SITE(62875)), level2_50367}; call(G.heatKey_7128, undefined, t96695, uint32_t(2)); }), made(SHAPE(1241), {t_50369, get(G.S43_6782, NM(495), SITE(62876))})}; invoke(t96693, NM(76), SITE(62877), t96694, uint32_t(2)); }); });
}
return ({ const Value t96700 = made(SHAPE(1242), {(fresh5_50370 ? t_50369 : ({ const Value t96699 = ({ Value t96697; t96697 = ({ const Value t96698 = old3_50368; if (t96698.none()) goto L96696; get(t96698, NM(174), SITE(62878)); }); L96696: t96697; }); truthy(t96699) ? t96699 : Value(0.0); })), Value(fresh5_50370)}); set(h4_50366, NM(2567), t96700, SITE(62879)); t96700; });
}
// no 9
Value f6930() { 
return undefined;
}
Value w6930(const Call& c) { (void)c;  return Value(f6930()); }
// back 89
Value w6960(const Call& c) { (void)c; Value self = c.self;    Value kind3_50548 = c[0]; Value v_50549 = c[1]; 
const Value t97947 = listOf(element(get(self, NM(806), SITE(64251)), kind3_50548)); Value k_50550 = element(t97947, 0.0); Value t97948 = element(t97947, 2.0); if (t97948.undef()) t97948 = Value(0.0); Value p_50551 = t97948;
return Value(((num(v_50549) - num(p_50551)) / num(k_50550)));
}
// slab 715
Value w7024(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64876)), Value(700.0), 0) ? 240.0 : 262.0));
}
// function 996
Value w7092(const Call& c) { (void)c;     Value c2_51007 = c[0]; 
return ({ Value t99139 = ({ Value t99137 = get(c2_51007, NM(126), SITE(65409)); add(t99137, get(c2_51007, NM(174), SITE(65410))); }); add(t99139, ({ const Value t99138 = get(c2_51007, NM(186), SITE(65411)); truthy(t99138) ? t99138 : TX(2); })); });
}
// draw 1273
Value w7124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51195 = c[0]; 
Value x_51196 = ({ const Value t99489 = get(self, NM(103), SITE(65715)); invoke(t99489, NM(1289), SITE(65716), nullptr, uint32_t(0)); });
if ((!truthy(x_51196) || !truthy(get(self, NM(685), SITE(65717))))) {
return undefined;
}
const Value t99490 = get(self, NM(103), SITE(65718)); needObject(t99490); Value w_51197 = get(t99490, NM(4), SITE(65719)); Value h4_51198 = get(t99490, NM(140), SITE(65720)); double lh_51199 = (num(h4_51198) / num(lengthOf(get(self, NM(685), SITE(65721)), SITE(65722)))); double L5_51200 = 0.0; double R6_51201 = ((lh_51199 < 40.0) ? 84.0 : 62.0); double W9_51202 = (num(w_51197) - R6_51201);
(void)({ const Value t99491 = get(self, NM(103), SITE(65723)); ({ const Value t99492[] = {Value(function(w7125, "", 1, {Value(L5_51200), Value(lh_51199), w_51197, Value(R6_51201), Value(W9_51202), h4_51198, self}, 2))}; invoke(t99491, NM(1964), SITE(65724), t99492, uint32_t(1)); }); });
double cnt_51203 = ({ Value t99493 = get(self, NM(495), SITE(65725)); Jmin(num(t99493), num(get(self, NM(126), SITE(65726)))); }); double dx_51204 = (W9_51202 / (num(get(self, NM(126), SITE(65727))) - 1.0));
(void)({ const Value t99494 = get(self, NM(685), SITE(65728)); ({ const Value t99495[] = {Value(function(w7127, "", 2, {Value(lh_51199), x_51196, Value(cnt_51203), Value(W9_51202), Value(dx_51204), t_51195, w_51197, self}, 2))}; invoke(t99494, NM(21), SITE(65729), t99495, uint32_t(1)); }); });
return undefined;
}
// draw 1451
Value w7152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51315 = c[0]; Value ratios_51316 = c[1]; Value shiftAt_51317 = c[2]; Value trap_51318 = c[3]; 
Value x_51319 = ({ const Value t99760 = get(self, NM(103), SITE(65937)); invoke(t99760, NM(1289), SITE(65938), nullptr, uint32_t(0)); });
if (!truthy(x_51319)) {
return undefined;
}
const Value t99761 = get(self, NM(103), SITE(65939)); needObject(t99761); Value w_51320 = get(t99761, NM(4), SITE(65940)); Value h4_51321 = get(t99761, NM(140), SITE(65941)); double end2_51322 = (num(trap_51318) * num(get(G.U_21, NM(152), SITE(65942)))); double foot8_51323 = 18.0; Value red_51324 = get(car3_51315, NM(2006), SITE(65943)); double vmax_51326 = (f7153(red_51324, element(ratios_51316, (num(lengthOf(ratios_51316, SITE(65944))) - 1.0))) * 1.04);
double step5_51329 = ((vmax_51326 > 160.0) ? 50.0 : 20.0);
{ double v_51335 = step5_51329;
for (; (v_51335 < vmax_51326); (void)(v_51335 = (v_51335 + step5_51329))) {
{
(void)({ const Value t99763 = TX(357); set(x_51319, NM(27), t99763, SITE(65945)); t99763; });
(void)({ const Value t99764 = x_51319; ({ const Value t99765[] = {Value(f7154(v_51335, vmax_51326, w_51320)), Value(0.0), Value(1.0), Value((num(h4_51321) - foot8_51323))}; invoke(t99764, NM(46), SITE(65946), t99765, uint32_t(4)); }); });
(void)({ const Value t99766[] = {x_51319, Value(toStr(Value(v_51335))), Value(f7154(v_51335, vmax_51326, w_51320)), Value((num(h4_51321) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(65947)), TX(11)}; call(G.label_60, undefined, t99766, uint32_t(7)); });
}
} }
(void)({ const Value t99767 = TX(5477); set(x_51319, NM(27), t99767, SITE(65948)); t99767; });
(void)({ const Value t99768 = x_51319; ({ const Value t99769[] = {Value(0.0), Value(f7155(red_51324, h4_51321, foot8_51323, red_51324)), w_51320, Value(1.0)}; invoke(t99768, NM(46), SITE(65949), t99769, uint32_t(4)); }); });
if (truthy(trap_51318)) {
{
(void)({ const Value t99770 = get(G.C_30, NM(1114), SITE(65950)); set(x_51319, NM(27), t99770, SITE(65951)); t99770; });
(void)({ const Value t99771 = x_51319; ({ const Value t99772[] = {Value(f7154(Jmin(end2_51322, vmax_51326), vmax_51326, w_51320)), Value(0.0), Value(1.0), Value((num(h4_51321) - foot8_51323))}; invoke(t99771, NM(46), SITE(65952), t99772, uint32_t(4)); }); });
(void)({ const Value t99773[] = {x_51319, TX(5479), Value((f7154(Jmin(end2_51322, vmax_51326), vmax_51326, w_51320) - 4.0)), Value(((num(h4_51321) - foot8_51323) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(65953)), TX(9)}; call(G.label_60, undefined, t99773, uint32_t(7)); });
}
}
Box* from4_51330 = box(Value(0.0));
(void)({ const Value t99774 = ratios_51316; ({ const Value t99775[] = {Value(function(w7156, "", 2, {shiftAt_51317, red_51324, ratios_51316, x_51319, Value(reinterpret_cast<uint64_t>(from4_51330), 0), Value(vmax_51326), w_51320, h4_51321, Value(foot8_51323)}, 2))}; invoke(t99774, NM(21), SITE(65954), t99775, uint32_t(1)); }); });
return undefined;
}
// function 1643
Value w7180(const Call& c) { (void)c;   const Value p_51484 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1];  const Value t100036 = listOf(c[0]); Value n3_51497 = element(t100036, 0.0); Value s2_51498 = element(t100036, 1.0); Value f3_51499 = element(t100036, 2.0); Value c2_51500 = element(t100036, 3.0); Value i_51501 = c[1]; 
double y_51502 = ((-53.0) + (num(i_51501) * 21.5));
(void)({ const Value t100037 = p_51484; ({ const Value t100038[] = {n3_51497, Value(60.0), Value(y_51502), Value(8.0), TX(5572), made(SHAPE(1306), {TX(13), Value(40.0), Value(1.0)})}; invoke(t100037, NM(39), SITE(66122), t100038, uint32_t(6)); }); });
(void)({ const Value t100039 = p_51484; ({ const Value t100040[] = {s2_51498, Value(138.0), Value(y_51502), Value(9.6), TX(5570), made(SHAPE(1307), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t100039, NM(39), SITE(66123), t100040, uint32_t(6)); }); });
(void)({ const Value t100041 = p_51484; ({ const Value t100042[] = {Value(60.0), Value((y_51502 + 6.0)), Value(78.0), Value(6.0), TX(5571)}; invoke(t100041, NM(120), SITE(66124), t100042, uint32_t(5)); }); });
(void)({ const Value t100043 = p_51484; ({ const Value t100044[] = {Value(60.0), Value((y_51502 + 6.0)), Value((78.0 * num(({ const Value t100045[] = {f3_51499}; call(clamp65_51344, undefined, t100045, uint32_t(1)); })))), Value(6.0), c2_51500}; invoke(t100043, NM(120), SITE(66125), t100044, uint32_t(5)); }); });
return undefined;
}
// max 3636
Value w7342(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 5079
Value w7455(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53268 = c.fn->held_()[0];  Value f3_53273 = c[0]; Value i_53274 = c[1]; 
double x_53275 = (82.0 + (double(i32(num(i_53274)) & i32(1.0)) * 40.0)); double y_53276 = ((-31.0) + (double(i32(num(i_53274)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104160 = p_53268; ({ const Value t104161[] = {Value(x_53275), Value(y_53276), ({ const Value t104162[] = {Value(((-58.0) + (116.0 * num(({ const Value t104163[] = {f3_53273}; call(G.clamp2_136, undefined, t104163, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104162, uint32_t(1)); }), TX(5565), Value(16.0), Value(2.6), TX(6183), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104160, NM(1516), SITE(68609), t104161, uint32_t(9)); }); });
(void)({ const Value t104164 = p_53268; ({ const Value t104165[] = {Value(x_53275), Value(y_53276), Value(3.4), TX(6188)}; invoke(t104164, NM(349), SITE(68610), t104165, uint32_t(4)); }); });
return undefined;
}
// function 6594
Value w7590(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53934 = c.fn->held_()[0]; const Value S44_53932 = c.fn->held_()[1]; const Value p_53931 = c.fn->held_()[2];  Value i_53935 = c[0]; Value f3_53936 = c[1]; 
if (truthy(({ const Value t106423 = v_53934; ({ const Value t106424[] = {Value((num(f3_53936) * num(get(S44_53932, NM(130), SITE(70053)))))}; invoke(t106423, NM(66), SITE(70054), t106424, uint32_t(1)); }); }))) {
(void)({ const Value t106425 = self; ({ const Value t106426[] = {p_53931, f3_53936, (({ double t106428 = (num(f3_53936) * num(get(S44_53932, NM(130), SITE(70057)))); less(Value(t106428), get(S44_53932, NM(24), SITE(70058)), 3); }) ? TX(6619) : (({ double t106427 = (num(f3_53936) * num(get(S44_53932, NM(130), SITE(70055)))); (t106427 > (num(get(S44_53932, NM(24), SITE(70056))) * 0.78)); }) ? TX(6614) : TX(6617)))}; invoke(t106425, NM(1731), SITE(70059), t106426, uint32_t(3)); }); });
}
return undefined;
}
// live 6831
Value w7615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54042 = c[0]; Value S44_54043 = c[1]; Value D11_54044 = c[2]; Value v_54045 = c[3]; 
Value x_54046 = get(p_54042, NM(7), SITE(70296));
(void)({ const Value t106772 = x_54046; invoke(t106772, NM(35), SITE(70297), nullptr, uint32_t(0)); });
(void)({ const Value t106773 = x_54046; invoke(t106773, NM(119), SITE(70298), nullptr, uint32_t(0)); });
(void)({ const Value t106774 = x_54046; ({ const Value t106775[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_135)}; invoke(t106774, NM(275), SITE(70299), t106775, uint32_t(5)); }); });
(void)({ const Value t106776 = x_54046; invoke(t106776, NM(121), SITE(70300), nullptr, uint32_t(0)); });
(void)({ const Value t106777 = p_54042; ({ const Value t106778[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t106779 = p_54042; ({ const Value t106780[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5688), TX(6672), TX(6673), TX(6672), TX(5688)}; invoke(t106779, NM(335), SITE(70301), t106780, uint32_t(9)); }); })}; invoke(t106777, NM(120), SITE(70302), t106778, uint32_t(5)); }); });
{ double q2_54048 = 0.0;
for (; ({ double t106783 = q2_54048; less(Value(t106783), add(get(S44_54043, NM(130), SITE(70304)), Value(1.0)), 2); }); (void)(q2_54048 = ({ double t106781 = q2_54048; (t106781 + (num(get(S44_54043, NM(2769), SITE(70303))) / 10.0)); }))) {
{
const Value t106786 = listOf(({ const Value t106784 = self; ({ const Value t106785[] = {S44_54043, Value(q2_54048), get(v_54045, NM(0), SITE(70305))}; invoke(t106784, NM(876), SITE(70306), t106785, uint32_t(3)); }); })); Value a2_54049 = element(t106786, 0.0); Value px3_54050 = element(t106786, 1.0);
if ((std::fabs(num(a2_54049)) > 1.45)) {
continue;
}
double c2_54051 = std::cos(num(a2_54049)); double i_54052 = Jround(({ double t106787 = q2_54048; (t106787 / (num(get(S44_54043, NM(2769), SITE(70307))) / 10.0)); })); bool red_54053 = ({ double t106788 = q2_54048; (t106788 >= (num(get(S44_54043, NM(24), SITE(70308))) - 1.0)); }); double h4_54054 = ((Jmod(i_54052, 10.0) == 0.0) ? 14.0 : ((Jmod(i_54052, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t106789 = p_54042; ({ const Value t106790[] = {Value((num(px3_54050) - (1.2 * c2_54051))), Value((-34.0)), Value((2.4 * c2_54051)), Value(h4_54054), (red_54053 ? TX(5626) : TX(6674))}; invoke(t106789, NM(120), SITE(70309), t106790, uint32_t(5)); }); });
if ((Jmod(i_54052, 10.0) == 0.0)) {
{
(void)({ const Value t106791 = x_54046; invoke(t106791, NM(35), SITE(70310), nullptr, uint32_t(0)); });
(void)({ const Value t106792 = x_54046; ({ const Value t106793[] = {px3_54050, Value(7.0)}; invoke(t106792, NM(187), SITE(70311), t106793, uint32_t(2)); }); });
(void)({ const Value t106794 = x_54046; ({ const Value t106795[] = {Value((Jmax(0.25, c2_54051) * (1.0 + (0.12 * c2_54051)))), Value((1.0 + (0.12 * c2_54051)))}; invoke(t106794, NM(188), SITE(70312), t106795, uint32_t(2)); }); });
(void)({ const Value t106796 = p_54042; ({ const Value t106797[] = {Value(({ double t106798 = q2_54048; (t106798 / num(get(S44_54043, NM(2749), SITE(70313)))); })), Value(0.0), Value(0.0), Value(30.0), (red_54053 ? TX(5626) : TX(6674)), ({ Obj* t106799 = object(2); copyInto(t106799, G.AIR2_171); t106799->put(NM(1961), Value(44.0)); Value{t106799}; })}; invoke(t106796, NM(2746), SITE(70314), t106797, uint32_t(6)); }); });
(void)({ const Value t106800 = x_54046; invoke(t106800, NM(40), SITE(70315), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_54047 = ({ const Value t106801 = x_54046; ({ const Value t106802[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t106801, NM(44), SITE(70316), t106802, uint32_t(6)); }); });
(void)({ const Value t106803 = g_54047; ({ const Value t106804[] = {Value(0.0), TX(6675)}; invoke(t106803, NM(45), SITE(70317), t106804, uint32_t(2)); }); });
(void)({ const Value t106805 = g_54047; ({ const Value t106806[] = {Value(0.45), TX(6676)}; invoke(t106805, NM(45), SITE(70318), t106806, uint32_t(2)); }); });
(void)({ const Value t106807 = g_54047; ({ const Value t106808[] = {Value(1.0), TX(4420)}; invoke(t106807, NM(45), SITE(70319), t106808, uint32_t(2)); }); });
(void)({ const Value t106809 = g_54047; set(x_54046, NM(27), t106809, SITE(70320)); t106809; });
(void)({ const Value t106810 = x_54046; ({ const Value t106811[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t106810, NM(46), SITE(70321), t106811, uint32_t(4)); }); });
(void)({ const Value t106812 = x_54046; invoke(t106812, NM(40), SITE(70322), nullptr, uint32_t(0)); });
(void)({ const Value t106813 = p_54042; ({ const Value t106814[] = {TX(5561), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t106813, NM(49), SITE(70323), t106814, uint32_t(6)); }); });
(void)({ const Value t106815 = p_54042; ({ const Value t106816[] = {TX(5561), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t106815, NM(49), SITE(70324), t106816, uint32_t(6)); }); });
(void)({ const Value t106817 = p_54042; ({ const Value t106818[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5844)}; invoke(t106817, NM(476), SITE(70325), t106818, uint32_t(6)); }); });
(void)({ const Value t106819 = p_54042; ({ const Value t106820[] = {get(v_54045, NM(1114), SITE(70326)), Value(66.0), Value((-17.0)), Value(20.0), TX(6674), ({ Obj* t106821 = object(2); copyInto(t106821, G.AIR2_171); t106821->put(NM(1961), Value(50.0)); Value{t106821}; })}; invoke(t106819, NM(2746), SITE(70327), t106820, uint32_t(6)); }); });
(void)({ const Value t106822 = p_54042; ({ const Value t106823[] = {get(v_54045, NM(2754), SITE(70328)), Value(66.0), Value(6.0), Value(8.4), TX(6671), made(SHAPE(1301), {Value(40.0)})}; invoke(t106822, NM(39), SITE(70329), t106823, uint32_t(6)); }); });
(void)({ const Value t106824 = p_54042; ({ const Value t106825[] = {get(v_54045, NM(38), SITE(70330)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t106826 = v_54045; ({ const Value t106827[] = {TX(6677), TX(6678)}; invoke(t106826, NM(190), SITE(70331), t106827, uint32_t(2)); }); }), ({ Obj* t106828 = object(1); copyInto(t106828, G.AIR2_171); Value{t106828}; })}; invoke(t106824, NM(2746), SITE(70332), t106825, uint32_t(6)); }); });
return undefined;
}
// function 6899
Value w7621(const Call& c) { (void)c;   const Value p_54063 = c.fn->held_()[0]; const Value x_54069 = c.fn->held_()[1]; const Value v_54066 = c.fn->held_()[2]; const Value f3_54070 = c.fn->held_()[3];  Value i_54071 = c[0]; Value q2_54072 = c[1]; 
return ({ const Value t106875 = p_54063; ({ const Value t106876[] = {add(x_54069, Value((num(i_54071) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106878 = get(v_54066, NM(72), SITE(70362)); truthy(t106878) ? t106878 : ({ const Value t106877 = get(v_54066, NM(220), SITE(70363)); !truthy(t106877) ? t106877 : Value(less(q2_54072, f3_54070, 0)); }); })) ? TX(6681) : TX(6685))}; invoke(t106875, NM(120), SITE(70364), t106876, uint32_t(5)); }); });
}
// squat 6981
Value w7628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t106946 = less(get(get(self, NM(103), SITE(70417)), NM(140), SITE(70418)), Value(140.0), 0); t106946 ? Value(t106946) : ({ const Value t106945 = ({ const bool t106944 = !truthy(get(self, NM(34), SITE(70419))); !t106944 ? Value(t106944) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t106945) ? t106945 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70420)))); }); });
}
// wear 7314
Value w7653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54297 = c[0]; Value a2_54298 = restArgs(c, 1); 
(void)({ const Value t107449 = x_54297; invoke(t107449, NM(35), SITE(71017), nullptr, uint32_t(0)); });
(void)({ const Value t107450 = TX(2070); set(x_54297, NM(37), t107450, SITE(71018)); t107450; });
(void)({ const double t107451 = (4.0 * num(get(get(self, NM(103), SITE(71019)), NM(550), SITE(71020)))); set(x_54297, NM(25), Value(t107451), SITE(71021)); t107451; });
(void)({ Arr* t107452 = array(2); t107452->push(x_54297); spread(t107452, a2_54298); const Value t107452r = call(G.wear_112, undefined, t107452->a, uint32_t(t107452->n)); keep(t107452); t107452r; });
(void)({ const Value t107453 = x_54297; invoke(t107453, NM(40), SITE(71022), nullptr, uint32_t(0)); });
return undefined;
}
// function 7370
Value w7659(const Call& c) { (void)c;     Value c2_54334 = c[0]; 
return element(c2_54334, 0.0);
}
// function 8640
Value w7816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55035 = c[0]; 
return ({ const Value t109083 = self; ({ const Value t109084[] = {TX(6812), ({ const Value t109088 = ({ Value t109086; t109086 = ({ const Value t109087 = get(e_55035, NM(2832), SITE(72585)); if (t109087.none()) goto L109085; get(t109087, NM(1617), SITE(72586)); }); L109085: t109086; }); truthy(t109088) ? t109088 : glue({get(e_55035, NM(2830), SITE(72587)), TX(67), get(e_55035, NM(2833), SITE(72588)), TX(115), get(e_55035, NM(2834), SITE(72589))}); })}; invoke(t109083, NM(2831), SITE(72590), t109084, uint32_t(2)); }); });
}
// cloudy 10402
Value w7960(const Call& c) { (void)c;     Value x_55756 = c[0]; Value w_55757 = c[1]; Value h4_55758 = c[2]; Value r4_55759 = c[3]; Value cols3_55760 = c[4]; Value n3_55761 = c[5]; Value s2_55762 = c[6]; 
{ double i_55763 = 0.0;
for (; less(Value(i_55763), n3_55761, 0); (i_55763 = (i_55763 + 1.0))) {
{
double X_55764 = (num(call(r4_55759, undefined, nullptr, uint32_t(0))) * num(w_55757)); double Y_55765 = (num(call(r4_55759, undefined, nullptr, uint32_t(0))) * num(h4_55758)); double R6_55766 = (num(add(s2_55762, Value((num(call(r4_55759, undefined, nullptr, uint32_t(0))) * num(s2_55762))))) * num(h4_55758)); Value g_55767 = ({ const Value t110655 = x_55756; ({ const Value t110656[] = {Value(X_55764), Value(Y_55765), Value(0.0), Value(X_55764), Value(Y_55765), Value(R6_55766)}; invoke(t110655, NM(44), SITE(73840), t110656, uint32_t(6)); }); }); Value c2_55768 = element(cols3_55760, ({ double t110657 = i_55763; Jmod(t110657, num(lengthOf(cols3_55760, SITE(73841)))); }));
(void)({ const Value t110658 = g_55767; ({ const Value t110659[] = {Value(0.0), add(c2_55768, TX(6838))}; invoke(t110658, NM(45), SITE(73842), t110659, uint32_t(2)); }); });
(void)({ const Value t110660 = g_55767; ({ const Value t110661[] = {Value(1.0), add(c2_55768, TX(2631))}; invoke(t110660, NM(45), SITE(73843), t110661, uint32_t(2)); }); });
(void)({ const Value t110662 = g_55767; set(x_55756, NM(27), t110662, SITE(73844)); t110662; });
(void)({ const Value t110663 = x_55756; ({ const Value t110664[] = {Value((X_55764 - R6_55766)), Value((Y_55765 - R6_55766)), Value((2.0 * R6_55766)), Value((2.0 * R6_55766))}; invoke(t110663, NM(46), SITE(73845), t110664, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 10504
Value w7970(const Call& c) { (void)c;     Value x_55841 = c[0]; Value w_55842 = c[1]; Value h4_55843 = c[2]; 
Value g_55844 = ({ const Value t110780 = x_55841; ({ const Value t110781[] = {Value(0.0), Value(0.0), Value(0.0), h4_55843}; invoke(t110780, NM(301), SITE(73903), t110781, uint32_t(4)); }); });
(void)({ const Value t110782 = listed({listed({TX(6871), Value(0.0)}), listed({TX(6872), Value(0.3)}), listed({TX(6873), Value(0.46)}), listed({TX(4833), Value(0.5)}), listed({TX(6874), Value(0.62)}), listed({TX(6875), Value(0.82)}), listed({TX(6876), Value(1.0)})}); ({ const Value t110783[] = {Value(function(w7971, "", 1, {g_55844}, 2))}; invoke(t110782, NM(21), SITE(73904), t110783, uint32_t(1)); }); });
(void)({ const Value t110784 = g_55844; set(x_55841, NM(27), t110784, SITE(73905)); t110784; });
(void)({ const Value t110785 = x_55841; ({ const Value t110786[] = {Value(0.0), Value(0.0), w_55842, h4_55843}; invoke(t110785, NM(46), SITE(73906), t110786, uint32_t(4)); }); });
return undefined;
}
// lid 11776
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56368 = c[0]; 
(void)({ const Value t111844 = P15_56368; ({ const Value t111845[] = {({ const Value t111846[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111846, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111844, NM(127), SITE(74238), t111845, uint32_t(4)); }); });
return undefined;
}
// back 11818
Value w8119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56373 = c[0]; 
(void)({ const Value t111883 = P15_56373; ({ const Value t111884[] = {TX(6959), Value(2.6), TX(70), Value(1.0)}; invoke(t111883, NM(128), SITE(74249), t111884, uint32_t(4)); }); });
(void)({ const Value t111885 = P15_56373; ({ const Value t111886[] = {({ const Value t111887[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111887, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111885, NM(116), SITE(74250), t111886, uint32_t(3)); }); });
Value s2_56374 = ({ const Value t111888[] = {P15_56373, self}; call(G.drv_457, undefined, t111888, uint32_t(2)); });
(void)({ const Value t111889[] = {P15_56373, ({ const Value t111890[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111890, uint32_t(4)); }), Value(function(w8120, "", 0, {P15_56373, s2_56374}, 2))}; call(G.inside3_452, undefined, t111889, uint32_t(3)); });
for (Walk t111891(listed({Value(34.0)})); t111891.next();) { Value x_56375 = t111891.now();
{
(void)({ const Value t111892 = P15_56373; ({ const Value t111893[] = {glue({TX(89), Value((num(x_56375) - 13.0)), TX(6960), Value((num(x_56375) - 13.0)), TX(6961), Value((num(x_56375) - 13.0)), TX(6962), Value((num(x_56375) - 6.0)), TX(6963), add(x_56375, Value(6.0)), TX(6964), add(x_56375, Value(13.0)), TX(6962), add(x_56375, Value(13.0)), TX(6965), add(x_56375, Value(13.0)), TX(6966)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111892, NM(128), SITE(74251), t111893, uint32_t(4)); }); });
(void)({ const Value t111894 = P15_56373; ({ const Value t111895[] = {({ const Value t111896[] = {Value((num(x_56375) - 9.0)), Value(88.0), add(x_56375, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111896, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111894, NM(129), SITE(74252), t111895, uint32_t(3)); }); });
}
}
(void)({ const Value t111897 = P15_56373; ({ const Value t111898[] = {({ const Value t111899[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111899, uint32_t(7)); }), TX(119)}; invoke(t111897, NM(116), SITE(74253), t111898, uint32_t(2)); }); });
(void)({ const Value t111900 = P15_56373; ({ const Value t111901[] = {({ const Value t111902[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111902, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111900, NM(127), SITE(74254), t111901, uint32_t(4)); }); });
(void)({ const Value t111903[] = {P15_56373, TX(6967)}; call(G.line_468, undefined, t111903, uint32_t(2)); });
(void)({ const Value t111904 = P15_56373; ({ const Value t111905[] = {TX(6968), Value(0.5), TX(123), Value(0.7)}; invoke(t111904, NM(117), SITE(74255), t111905, uint32_t(4)); }); });
(void)({ const Value t111906[] = {P15_56373, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6969), Value(false), Value(5.0)}; call(G.lam_7253, undefined, t111906, uint32_t(5)); });
(void)({ const Value t111907 = P15_56373; ({ const Value t111908[] = {TX(287), ({ const Value t111909[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111909, uint32_t(5)); })}; invoke(t111907, NM(133), SITE(74256), t111908, uint32_t(2)); }); });
(void)({ const Value t111910 = P15_56373; ({ const Value t111911[] = {({ const Value t111912[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111912, uint32_t(5)); }), TX(119)}; invoke(t111910, NM(116), SITE(74257), t111911, uint32_t(2)); }); });
return undefined;
}
// rungs 12119
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56429 = c[0]; Value x02_56430 = c[1]; Value x12_56431 = c[2]; Value y02_56432 = c[3]; Value y12_56433 = c[4]; Value t112141 = c[5]; if (t112141.undef()) t112141 = Value(6.0); Value n3_56434 = t112141; Value t112142 = c[6]; if (t112142.undef()) t112142 = TX(152); Value col_56435 = t112142; 
for (Walk t112143(listed({x02_56430, x12_56431})); t112143.next();) { Value x_56436 = t112143.now();
(void)({ const Value t112144 = P15_56429; ({ const Value t112145[] = {glue({TX(89), x_56436, TX(1), y02_56432, TX(69), x_56436, TX(1), y12_56433}), Value(2.4), col_56435, Value(1.0)}; invoke(t112144, NM(117), SITE(74338), t112145, uint32_t(4)); }); });
}
{ double i_56437 = 0.0;
for (; less(Value(i_56437), n3_56434, 0); (i_56437 = (i_56437 + 1.0))) {
{
Value y_56438 = ({ const Value t112147[] = {({ const Value t112148[] = {y02_56432, y12_56433, Value(((i_56437 + 0.5) / num(n3_56434)))}; call(G.I_443, undefined, t112148, uint32_t(3)); })}; call(G.N2_442, undefined, t112147, uint32_t(1)); });
(void)({ const Value t112149 = P15_56429; ({ const Value t112150[] = {glue({TX(89), x02_56430, TX(1), y_56438, TX(69), x12_56431, TX(1), y_56438}), Value(1.9), col_56435, Value(1.0)}; invoke(t112149, NM(117), SITE(74339), t112150, uint32_t(4)); }); });
(void)({ const Value t112151 = P15_56429; ({ const Value t112152[] = {glue({TX(89), x02_56430, TX(1), Value((num(y_56438) - 1.0)), TX(69), x12_56431, TX(1), Value((num(y_56438) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t112151, NM(117), SITE(74340), t112152, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 13284
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56637 = c[0]; 
(void)f97(P15_56637, TX(7063), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113578 = P15_56637; ({ const Value t113579[] = {TX(143), TX(7064)}; invoke(t113578, NM(133), SITE(74739), t113579, uint32_t(2)); }); });
(void)({ const Value t113580[] = {P15_56637, ({ const Value t113581[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113581, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113580, uint32_t(4)); });
(void)({ const Value t113582[] = {P15_56637, ({ const Value t113583[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113583, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113582, uint32_t(4)); });
(void)({ const Value t113584[] = {P15_56637, Value(51.0)}; call(G.keip_516, undefined, t113584, uint32_t(2)); });
(void)({ const Value t113585 = P15_56637; ({ const Value t113586[] = {({ const Value t113587[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113587, uint32_t(4)); }), TX(70)}; invoke(t113585, NM(129), SITE(74740), t113586, uint32_t(2)); }); });
(void)f107(P15_56637, 57.0, 37.0, 2.8);
return undefined;
}
// nose 15494
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57065 = c[0]; 
(void)({ Value t115970 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57065, t115970, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_57066 = ({ const Value t115971[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t115971, uint32_t(7)); });
(void)({ const Value t115972 = P15_57065; ({ const Value t115973[] = {d_57066, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t115972, NM(116), SITE(75560), t115973, uint32_t(2)); }); });
(void)({ const Value t115974[] = {P15_57065, TX(117), ({ const Value t115975[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t115975, uint32_t(5)); })}; call(G.strip_564, undefined, t115974, uint32_t(3)); });
(void)({ const Value t115976[] = {P15_57065, TX(143), ({ const Value t115977[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t115977, uint32_t(5)); })}; call(G.strip_564, undefined, t115976, uint32_t(3)); });
(void)({ const Value t115978[] = {P15_57065, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7256, undefined, t115978, uint32_t(7)); });
(void)({ const Value t115979 = P15_57065; ({ const Value t115980[] = {({ const Value t115981[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t115981, uint32_t(5)); }), TX(165)}; invoke(t115979, NM(116), SITE(75561), t115980, uint32_t(2)); }); });
(void)({ const Value t115982 = P15_57065; ({ const Value t115983[] = {({ const Value t115984[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t115984, uint32_t(3)); }), TX(119)}; invoke(t115982, NM(116), SITE(75562), t115983, uint32_t(2)); }); });
(void)({ const Value t115985 = P15_57065; ({ const Value t115986[] = {({ const Value t115987[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t115987, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t115985, NM(116), SITE(75563), t115986, uint32_t(2)); }); });
return undefined;
}
// function 16257
Value w8461(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57210 = c.fn->held_()[0];   
Value p_57211 = ({ const Value t116708[] = {t_57210}; call(G.pts_575, undefined, t116708, uint32_t(1)); }); Value q2_57212 = ({ const Value t116712 = ({ const Value t116711 = ({ const Value t116709 = p_57211; ({ const Value t116710[] = {Value(function(w8462, "", 1, {}, 2))}; invoke(t116709, NM(70), SITE(75772), t116710, uint32_t(1)); }); }); invoke(t116711, NM(59), SITE(75773), nullptr, uint32_t(0)); }); ({ const Value t116713[] = {Value(function(w8463, "", 1, {}, 2))}; invoke(t116712, NM(16), SITE(75774), t116713, uint32_t(1)); }); });
return f149(({ Arr* t116714 = array(2); spread(t116714, p_57211); spread(t116714, q2_57212); Value{t116714}; }), Value(true));
}
// bonnet 16735
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57321 = c[0]; 
Value d_57322 = ({ const Value t117716[] = {TX(7497)}; call(G.s_576, undefined, t117716, uint32_t(1)); });
(void)({ const Value t117717 = P15_57321; ({ const Value t117718[] = {d_57322}; invoke(t117717, NM(116), SITE(76120), t117718, uint32_t(1)); }); });
(void)({ const Value t117719 = P15_57321; ({ const Value t117720[] = {d_57322, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117719, NM(127), SITE(76121), t117720, uint32_t(4)); }); });
(void)({ const Value t117721 = P15_57321; ({ const Value t117722[] = {({ const Value t117723[] = {TX(7498)}; call(G.s_576, undefined, t117723, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117721, NM(117), SITE(76122), t117722, uint32_t(4)); }); });
(void)({ const Value t117724 = P15_57321; ({ const Value t117725[] = {({ const Value t117726[] = {TX(7499)}; call(G.s_576, undefined, t117726, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117724, NM(117), SITE(76123), t117725, uint32_t(4)); }); });
return undefined;
}
// bonnet 18050
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57661 = c[0]; 
Value d_57662 = ({ const Value t120410[] = {TX(8018)}; call(G.s_576, undefined, t120410, uint32_t(1)); });
(void)({ const Value t120411 = P15_57661; ({ const Value t120412[] = {d_57662}; invoke(t120411, NM(116), SITE(77064), t120412, uint32_t(1)); }); });
(void)({ const Value t120413 = P15_57661; ({ const Value t120414[] = {d_57662, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120413, NM(127), SITE(77065), t120414, uint32_t(4)); }); });
(void)({ const Value t120415 = P15_57661; ({ const Value t120416[] = {({ const Value t120417[] = {TX(8019)}; call(G.s_576, undefined, t120417, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120415, NM(117), SITE(77066), t120416, uint32_t(4)); }); });
(void)({ const Value t120418 = P15_57661; ({ const Value t120419[] = {({ const Value t120420[] = {TX(8020)}; call(G.s_576, undefined, t120420, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120418, NM(117), SITE(77067), t120419, uint32_t(4)); }); });
(void)({ const Value t120421 = P15_57661; ({ const Value t120422[] = {({ const Value t120423[] = {TX(8021)}; call(G.s_576, undefined, t120423, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120421, NM(116), SITE(77068), t120422, uint32_t(3)); }); });
(void)({ const Value t120424 = P15_57661; ({ const Value t120425[] = {({ const Value t120426[] = {TX(8022)}; call(G.s_576, undefined, t120426, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120424, NM(116), SITE(77069), t120425, uint32_t(3)); }); });
return undefined;
}
// hole2 18411
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57753 = c[0]; 
Value h4_57754 = ({ const Value t121133 = G.holes_595; ({ const Value t121134[] = {q2_57753}; invoke(t121133, NM(75), SITE(77311), t121134, uint32_t(1)); }); });
if (!truthy(h4_57754)) {
{
(void)(h4_57754 = construct(global(NM(274), SITE(77312)), nullptr, uint32_t(0)));
(void)({ const Value t121135 = h4_57754; ({ const Value t121136[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t121135, NM(120), SITE(77313), t121136, uint32_t(4)); }); });
(void)({ const Value t121137 = h4_57754; ({ const Value t121138[] = {q2_57753}; invoke(t121137, NM(379), SITE(77314), t121138, uint32_t(1)); }); });
(void)({ const Value t121139 = G.holes_595; ({ const Value t121140[] = {q2_57753, h4_57754}; invoke(t121139, NM(76), SITE(77315), t121140, uint32_t(2)); }); });
}
}
return h4_57754;
}
// ARM 19713
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57883 = c[0]; 
return listed({({ const Value t121332[] = {get(a2_57883, NM(259), SITE(77399)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t121332, uint32_t(3)); }), ({ const Value t121333[] = {({ const Value t121334[] = {get(a2_57883, NM(259), SITE(77400)), get(a2_57883, NM(605), SITE(77401)), Value(0.3)}; call(G.at2_635, undefined, t121334, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t121333, uint32_t(3)); }), ({ const Value t121335[] = {({ const Value t121336[] = {get(a2_57883, NM(259), SITE(77402)), get(a2_57883, NM(605), SITE(77403)), Value(0.75)}; call(G.at2_635, undefined, t121336, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t121335, uint32_t(3)); }), ({ const Value t121337[] = {({ const Value t121338[] = {get(a2_57883, NM(259), SITE(77404)), get(a2_57883, NM(605), SITE(77405)), Value(0.96)}; call(G.at2_635, undefined, t121338, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121337, uint32_t(3)); }), ({ const Value t121339[] = {({ const Value t121340[] = {get(a2_57883, NM(605), SITE(77406)), get(a2_57883, NM(2892), SITE(77407)), Value(0.12)}; call(G.at2_635, undefined, t121340, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121339, uint32_t(3)); }), ({ const Value t121341[] = {({ const Value t121342[] = {get(a2_57883, NM(605), SITE(77408)), get(a2_57883, NM(2892), SITE(77409)), Value(0.4)}; call(G.at2_635, undefined, t121342, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121341, uint32_t(3)); }), ({ const Value t121343[] = {({ const Value t121344[] = {get(a2_57883, NM(605), SITE(77410)), get(a2_57883, NM(2892), SITE(77411)), Value(0.97)}; call(G.at2_635, undefined, t121344, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121343, uint32_t(3)); })});
}
// curve 25404
Value w8704(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58254 = c[0]; Value shut3_58255 = c[1]; 
Value n3_58256 = lengthOf(a2_58254, SITE(77895));

Value d_58260 = glue({TX(89), ({ const Value t122150[] = {element(element(a2_58254, 0.0), 0.0)}; call(G.R_733, undefined, t122150, uint32_t(1)); }), TX(1), ({ const Value t122151[] = {element(element(a2_58254, 0.0), 1.0)}; call(G.R_733, undefined, t122151, uint32_t(1)); })});
{ double i_58269 = 0.0;
for (; ({ double t122153 = i_58269; less(Value(t122153), (truthy(shut3_58255) ? n3_58256 : Value((num(n3_58256) - 1.0))), 0); }); (i_58269 = (i_58269 + 1.0))) {
{
Value p_58270 = f8705(Value(i_58269), shut3_58255, a2_58254, n3_58256); Value q2_58271 = f8705(Value((i_58269 + 1.0)), shut3_58255, a2_58254, n3_58256); double l_58272 = (f8706(p_58270, q2_58271) / 3.0); Value s2_58273 = f8707(Value(i_58269), shut3_58255, n3_58256, a2_58254); Value t_58274 = f8707(({ const double t122154 = Jmod((i_58269 + 1.0), num(n3_58256)); truthy(t122154) ? Value(t122154) : (truthy(shut3_58255) ? Value(0.0) : n3_58256); }), shut3_58255, n3_58256, a2_58254);
Value c2_58275 = (truthy(s2_58273) ? listed({({ Value t122155 = element(p_58270, 0.0); add(t122155, Value((num(element(s2_58273, 0.0)) * l_58272))); }), ({ Value t122156 = element(p_58270, 1.0); add(t122156, Value((num(element(s2_58273, 1.0)) * l_58272))); })}) : listed({({ Value t122158 = element(p_58270, 0.0); add(t122158, Value((({ Value t122157 = element(q2_58271, 0.0); (num(t122157) - num(element(p_58270, 0.0))); }) / 3.0))); }), ({ Value t122160 = element(p_58270, 1.0); add(t122160, Value((({ Value t122159 = element(q2_58271, 1.0); (num(t122159) - num(element(p_58270, 1.0))); }) / 3.0))); })})); Value e_58276 = (truthy(t_58274) ? listed({Value(({ Value t122161 = element(q2_58271, 0.0); (num(t122161) - (num(element(t_58274, 0.0)) * l_58272)); })), Value(({ Value t122162 = element(q2_58271, 1.0); (num(t122162) - (num(element(t_58274, 1.0)) * l_58272)); }))}) : listed({Value(({ Value t122164 = element(q2_58271, 0.0); (num(t122164) - (({ Value t122163 = element(q2_58271, 0.0); (num(t122163) - num(element(p_58270, 0.0))); }) / 3.0)); })), Value(({ Value t122166 = element(q2_58271, 1.0); (num(t122166) - (({ Value t122165 = element(q2_58271, 1.0); (num(t122165) - num(element(p_58270, 1.0))); }) / 3.0)); }))}));
(void)(d_58260 = ({ Value t122176 = d_58260; add(t122176, (truthy(({ const Value t122175 = element(p_58270, 2.0); !truthy(t122175) ? t122175 : element(q2_58271, 2.0); })) ? glue({TX(69), ({ const Value t122167[] = {element(q2_58271, 0.0)}; call(G.R_733, undefined, t122167, uint32_t(1)); }), TX(1), ({ const Value t122168[] = {element(q2_58271, 1.0)}; call(G.R_733, undefined, t122168, uint32_t(1)); })}) : glue({TX(124), ({ const Value t122169[] = {element(c2_58275, 0.0)}; call(G.R_733, undefined, t122169, uint32_t(1)); }), TX(1), ({ const Value t122170[] = {element(c2_58275, 1.0)}; call(G.R_733, undefined, t122170, uint32_t(1)); }), TX(67), ({ const Value t122171[] = {element(e_58276, 0.0)}; call(G.R_733, undefined, t122171, uint32_t(1)); }), TX(1), ({ const Value t122172[] = {element(e_58276, 1.0)}; call(G.R_733, undefined, t122172, uint32_t(1)); }), TX(67), ({ const Value t122173[] = {element(q2_58271, 0.0)}; call(G.R_733, undefined, t122173, uint32_t(1)); }), TX(1), ({ const Value t122174[] = {element(q2_58271, 1.0)}; call(G.R_733, undefined, t122174, uint32_t(1)); })}))); }));
}
} }
return ({ Value t122177 = d_58260; add(t122177, (truthy(shut3_58255) ? TX(91) : TX(2))); });
}
// rim 25465
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58343 = c[0]; Value r4_58344 = c[1]; Value w_58345 = c[2]; Value col_58346 = c[3]; Value t122255 = c[4]; if (t122255.undef()) t122255 = Value(1.0); Value a2_58347 = t122255; 
Value e_58348 = ({ const Value t122256[] = {Value(0.0), Value(0.0), r4_58344}; call(G.ov4_741, undefined, t122256, uint32_t(3)); });
(void)({ const Value t122257 = P15_58343; ({ const Value t122258[] = {e_58348, w_58345, col_58346, Value(1.0)}; invoke(t122257, NM(117), SITE(77914), t122258, uint32_t(4)); }); });
(void)({ const Value t122259 = P15_58343; ({ const Value t122260[] = {e_58348, Value((num(w_58345) * 0.5)), TX(92), Value((0.035 * num(a2_58347)))}; invoke(t122259, NM(117), SITE(77915), t122260, uint32_t(4)); }); });
(void)({ const Value t122261 = P15_58343; ({ const Value t122262[] = {glue({TX(89), ({ const Value t122263[] = {Value(((-num(r4_58344)) * 0.94))}; call(G.R_733, undefined, t122263, uint32_t(1)); }), TX(1), ({ const Value t122264[] = {Value((num(r4_58344) * 0.42))}; call(G.R_733, undefined, t122264, uint32_t(1)); }), TX(6901), Value((num(r4_58344) * 1.03)), TX(1), Value((num(r4_58344) * 1.03)), TX(8179), ({ const Value t122265[] = {Value((num(r4_58344) * 0.94))}; call(G.R_733, undefined, t122265, uint32_t(1)); }), TX(1), ({ const Value t122266[] = {Value((num(r4_58344) * 0.42))}; call(G.R_733, undefined, t122266, uint32_t(1)); })}), Value((num(w_58345) * 0.22)), TX(92), Value((0.2 * num(a2_58347)))}; invoke(t122261, NM(117), SITE(77916), t122262, uint32_t(4)); }); });
(void)({ const Value t122267 = P15_58343; ({ const Value t122268[] = {({ const Value t122269[] = {Value(0.0), Value(0.0), Value((num(r4_58344) - (num(w_58345) / 2.0)))}; call(G.ov4_741, undefined, t122269, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122267, NM(117), SITE(77917), t122268, uint32_t(4)); }); });
(void)({ const Value t122270 = P15_58343; ({ const Value t122271[] = {({ const Value t122272[] = {Value(0.0), Value(0.0), add(r4_58344, Value((num(w_58345) / 2.0)))}; call(G.ov4_741, undefined, t122272, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122270, NM(117), SITE(77918), t122271, uint32_t(4)); }); });
return undefined;
}
// rear 26903
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58611 = c[0]; 
Value st6_58612 = ({ const Value t125292[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box4_742, undefined, t125292, uint32_t(4)); });
(void)({ const Value t125293 = P15_58611; ({ const Value t125294[] = {st6_58612, TX(116)}; invoke(t125293, NM(129), SITE(78910), t125294, uint32_t(2)); }); });
(void)({ const Value t125295 = P15_58611; ({ const Value t125296[] = {({ const Value t125297[] = {TX(8774)}; call(G.shut_739, undefined, t125297, uint32_t(1)); }), TX(116)}; invoke(t125295, NM(129), SITE(78911), t125296, uint32_t(2)); }); });
(void)({ const Value t125298[] = {P15_58611, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_755, undefined, t125298, uint32_t(5)); });
(void)({ const Value t125299 = P15_58611; ({ const Value t125300[] = {({ const Value t125301[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_741, undefined, t125301, uint32_t(4)); }), TX(70)}; invoke(t125299, NM(129), SITE(78912), t125300, uint32_t(2)); }); });
(void)({ const Value t125302 = P15_58611; ({ const Value t125303[] = {({ const Value t125304[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_741, undefined, t125304, uint32_t(4)); }), Value(0.8), TX(128), Value(0.9)}; invoke(t125302, NM(128), SITE(78913), t125303, uint32_t(4)); }); });
(void)({ const Value t125305 = P15_58611; ({ const Value t125306[] = {TX(8775), Value(1.8), TX(116), Value(1.0)}; invoke(t125305, NM(128), SITE(78914), t125306, uint32_t(4)); }); });
(void)({ const Value t125307 = P15_58611; ({ const Value t125308[] = {TX(8776), Value(1.8), TX(116), Value(1.0)}; invoke(t125307, NM(128), SITE(78915), t125308, uint32_t(4)); }); });
(void)({ const Value t125309 = P15_58611; ({ const Value t125310[] = {({ const Value t125311[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125311, uint32_t(5)); }), TX(116)}; invoke(t125309, NM(129), SITE(78916), t125310, uint32_t(2)); }); });
(void)({ const Value t125312 = P15_58611; ({ const Value t125313[] = {({ const Value t125314[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box4_742, undefined, t125314, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t125312, NM(135), SITE(78917), t125313, uint32_t(4)); }); });
(void)({ const Value t125315 = P15_58611; ({ const Value t125316[] = {({ const Value t125317[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125317, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125315, NM(128), SITE(78918), t125316, uint32_t(4)); }); });
(void)({ const Value t125318 = P15_58611; ({ const Value t125319[] = {({ const Value t125320[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box4_742, undefined, t125320, uint32_t(4)); }), TX(70)}; invoke(t125318, NM(116), SITE(78919), t125319, uint32_t(2)); }); });
(void)({ const Value t125321 = P15_58611; ({ const Value t125322[] = {({ const Value t125323[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box4_742, undefined, t125323, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125321, NM(116), SITE(78920), t125322, uint32_t(2)); }); });
(void)({ const Value t125324 = P15_58611; ({ const Value t125325[] = {({ const Value t125326[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125326, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t125324, NM(127), SITE(78921), t125325, uint32_t(4)); }); });
(void)({ const Value t125327 = P15_58611; ({ const Value t125328[] = {({ const Value t125329[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125329, uint32_t(3)); }), Value(0.6), TX(70), Value(0.8)}; invoke(t125327, NM(117), SITE(78922), t125328, uint32_t(4)); }); });
(void)({ const Value t125330 = P15_58611; ({ const Value t125331[] = {({ const Value t125332[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_741, undefined, t125332, uint32_t(3)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t125330, NM(117), SITE(78923), t125331, uint32_t(4)); }); });
(void)({ const Value t125333 = P15_58611; ({ const Value t125334[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t125333, NM(150), SITE(78924), t125334, uint32_t(3)); }); });
(void)({ const Value t125335 = P15_58611; ({ const Value t125336[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t125335, NM(150), SITE(78925), t125336, uint32_t(3)); }); });
Value b_58613 = ({ const Value t125337[] = {G.E15_775}; call(G.half_737, undefined, t125337, uint32_t(1)); });
(void)({ const Value t125338 = P15_58611; ({ const Value t125339[] = {b_58613}; invoke(t125338, NM(116), SITE(78926), t125339, uint32_t(1)); }); });
(void)({ const Value t125340 = P15_58611; ({ const Value t125341[] = {b_58613, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.12), TX(1971), Value(0.2)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t125340, NM(127), SITE(78927), t125341, uint32_t(4)); }); });
(void)({ const Value t125342 = P15_58611; ({ const Value t125343[] = {b_58613, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.72)}), listed({Value(0.05), TX(1971), Value(0.3)}), listed({Value(0.11), TX(1971), Value(0.0)}), listed({Value(0.89), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.72)})})}; invoke(t125342, NM(131), SITE(78928), t125343, uint32_t(4)); }); });
(void)({ const Value t125344 = P15_58611; ({ const Value t125345[] = {b_58613, Value(0.9), TX(123), Value(0.75)}; invoke(t125344, NM(117), SITE(78929), t125345, uint32_t(4)); }); });
(void)({ const Value t125346 = P15_58611; ({ const Value t125347[] = {({ const Value t125348[] = {TX(8777)}; call(G.arch_738, undefined, t125348, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t125346, NM(117), SITE(78930), t125347, uint32_t(4)); }); });
(void)({ const Value t125349 = P15_58611; ({ const Value t125350[] = {({ const Value t125351[] = {TX(8778)}; call(G.run2_740, undefined, t125351, uint32_t(1)); }), Value(0.5), TX(123), Value(0.45)}; invoke(t125349, NM(128), SITE(78931), t125350, uint32_t(4)); }); });
{ double x_58616 = 6.0;
for (; (x_58616 < 102.0); (void)(x_58616 = (x_58616 + 9.6))) {
(void)({ const Value t125353 = P15_58611; ({ const Value t125354[] = {glue({TX(89), ({ const Value t125355[] = {Value(x_58616)}; call(G.R_733, undefined, t125355, uint32_t(1)); }), TX(8779)}), Value(1.0), TX(123), Value(0.4)}; invoke(t125353, NM(128), SITE(78932), t125354, uint32_t(4)); }); });
} }
Value d_58614 = ({ const Value t125356[] = {TX(8780)}; call(G.half_737, undefined, t125356, uint32_t(1)); });
(void)({ const Value t125357 = P15_58611; ({ const Value t125358[] = {d_58614, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125357, NM(116), SITE(78933), t125358, uint32_t(2)); }); });
(void)({ const Value t125359 = P15_58611; ({ const Value t125360[] = {d_58614, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125359, NM(127), SITE(78934), t125360, uint32_t(4)); }); });
(void)({ const Value t125361 = P15_58611; ({ const Value t125362[] = {({ const Value t125363[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125363, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125361, NM(116), SITE(78935), t125362, uint32_t(2)); }); });
(void)({ const Value t125364 = P15_58611; ({ const Value t125365[] = {({ const Value t125366[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125366, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125364, NM(127), SITE(78936), t125365, uint32_t(4)); }); });
(void)({ const Value t125367 = P15_58611; ({ const Value t125368[] = {({ const Value t125369[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125369, uint32_t(5)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t125367, NM(117), SITE(78937), t125368, uint32_t(4)); }); });
(void)({ const Value t125370 = P15_58611; ({ const Value t125371[] = {TX(8781), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t125370, NM(128), SITE(78938), t125371, uint32_t(4)); }); });
Value f3_58615 = ({ const Value t125372[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box4_742, undefined, t125372, uint32_t(5)); });
(void)({ const Value t125373 = P15_58611; ({ const Value t125374[] = {f3_58615, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t125373, NM(129), SITE(78939), t125374, uint32_t(2)); }); });
(void)({ const Value t125375 = P15_58611; ({ const Value t125376[] = {f3_58615, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125375, NM(135), SITE(78940), t125376, uint32_t(4)); }); });
(void)({ const Value t125377 = P15_58611; ({ const Value t125378[] = {f3_58615, Value(0.6), TX(70), Value(0.8)}; invoke(t125377, NM(128), SITE(78941), t125378, uint32_t(4)); }); });
(void)({ const Value t125379 = P15_58611; ({ const Value t125380[] = {({ const Value t125381[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125381, uint32_t(5)); }), TX(128)}; invoke(t125379, NM(129), SITE(78942), t125380, uint32_t(2)); }); });
(void)({ const Value t125382 = P15_58611; ({ const Value t125383[] = {({ const Value t125384[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125384, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125382, NM(135), SITE(78943), t125383, uint32_t(4)); }); });
(void)({ const Value t125385 = P15_58611; ({ const Value t125386[] = {({ const Value t125387[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box4_742, undefined, t125387, uint32_t(5)); }), TX(70)}; invoke(t125385, NM(129), SITE(78944), t125386, uint32_t(2)); }); });
(void)({ const Value t125388 = P15_58611; ({ const Value t125389[] = {TX(144), ({ const Value t125390[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125390, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t125388, NM(133), SITE(78945), t125389, uint32_t(3)); }); });
(void)({ const Value t125391 = P15_58611; ({ const Value t125392[] = {TX(143), ({ const Value t125393[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125393, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125391, NM(133), SITE(78946), t125392, uint32_t(3)); }); });
(void)({ const Value t125394[] = {P15_58611, ({ const Value t125395[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125395, uint32_t(3)); })}; call(G.redTurn_753, undefined, t125394, uint32_t(2)); });
(void)({ const Value t125396 = P15_58611; ({ const Value t125397[] = {TX(60), ({ const Value t125398[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125398, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125396, NM(133), SITE(78947), t125397, uint32_t(3)); }); });
(void)({ const Value t125399 = P15_58611; ({ const Value t125400[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t125399, NM(136), SITE(78948), t125400, uint32_t(4)); }); });
return undefined;
}
// st6 27550
Value f8824(Value v_58826, Value m3_58827, Value q2_58814) { 
return listed({element(v_58826, 0.0), element(v_58826, 1.0), Value((num(element(v_58826, 2.0)) * num(m3_58827))), get(q2_58814, NM(61), SITE(79326)), get(q2_58814, NM(61), SITE(79327))});
}
// draw 28039
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58867 = c[0]; 
(void)({ const Value t126602 = P15_58867; ({ const Value t126603[] = {TX(8953), Value(1.5), TX(70), Value(1.0)}; invoke(t126602, NM(128), SITE(79401), t126603, uint32_t(4)); }); });
(void)({ const Value t126604 = P15_58867; ({ const Value t126605[] = {({ const Value t126606[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126606, uint32_t(3)); }), TX(70)}; invoke(t126604, NM(129), SITE(79402), t126605, uint32_t(2)); }); });
(void)({ const Value t126607 = P15_58867; ({ const Value t126608[] = {({ const Value t126609[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126609, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126607, NM(148), SITE(79403), t126608, uint32_t(4)); }); });
(void)({ const Value t126610[] = {P15_58867, ({ const Value t126611[] = {TX(8954)}; call(G.run2_740, undefined, t126611, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126610, uint32_t(5)); });
(void)({ const Value t126612[] = {P15_58867, ({ const Value t126613[] = {TX(8955)}; call(G.run2_740, undefined, t126613, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126612, uint32_t(5)); });
(void)({ const Value t126614 = P15_58867; ({ const Value t126615[] = {({ const Value t126616[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126616, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126614, NM(116), SITE(79404), t126615, uint32_t(2)); }); });
(void)({ const Value t126617 = P15_58867; ({ const Value t126618[] = {({ const Value t126619[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126619, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126617, NM(127), SITE(79405), t126618, uint32_t(4)); }); });
for (Walk t126620(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126620.next();) { const Value t126621 = listOf(t126620.now()); Value x_58868 = element(t126621, 0.0); Value y_58869 = element(t126621, 1.0);
{
(void)({ const Value t126622 = P15_58867; ({ const Value t126623[] = {({ const Value t126624[] = {x_58868, y_58869, Value(1.05)}; call(G.ov4_741, undefined, t126624, uint32_t(3)); }), TX(128)}; invoke(t126622, NM(129), SITE(79406), t126623, uint32_t(2)); }); });
(void)({ const Value t126625 = P15_58867; ({ const Value t126626[] = {({ const Value t126627[] = {x_58868, y_58869, Value(0.5)}; call(G.ov4_741, undefined, t126627, uint32_t(3)); }), TX(70)}; invoke(t126625, NM(129), SITE(79407), t126626, uint32_t(2)); }); });
}
}
(void)({ const Value t126628 = P15_58867; ({ const Value t126629[] = {({ const Value t126630[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126630, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126628, NM(129), SITE(79408), t126629, uint32_t(2)); }); });
(void)({ const Value t126631 = P15_58867; ({ const Value t126632[] = {TX(8956), Value(0.35), TX(70), Value(0.7)}; invoke(t126631, NM(128), SITE(79409), t126632, uint32_t(4)); }); });
(void)({ const Value t126633 = P15_58867; ({ const Value t126634[] = {({ const Value t126635[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126635, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126633, NM(129), SITE(79410), t126634, uint32_t(2)); }); });
(void)({ const Value t126636 = P15_58867; ({ const Value t126637[] = {({ const Value t126638[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126638, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126636, NM(129), SITE(79411), t126637, uint32_t(3)); }); });
(void)({ const Value t126639 = P15_58867; ({ const Value t126640[] = {({ const Value t126641[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126641, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126639, NM(129), SITE(79412), t126640, uint32_t(2)); }); });
(void)({ const Value t126642[] = {P15_58867, TX(8957), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126642, uint32_t(5)); });
(void)({ const Value t126643 = P15_58867; ({ const Value t126644[] = {TX(8958), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126643, NM(128), SITE(79413), t126644, uint32_t(4)); }); });
return undefined;
}
// dash 29691
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59277 = c[0]; 
Value H7_59278 = TX(9527);
(void)({ const Value t129253 = P15_59277; ({ const Value t129254[] = {H7_59278, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t129253, NM(116), SITE(80455), t129254, uint32_t(2)); }); });
(void)({ const Value t129255 = P15_59277; ({ const Value t129256[] = {H7_59278, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t129255, NM(127), SITE(80456), t129256, uint32_t(4)); }); });
(void)({ const Value t129257 = P15_59277; ({ const Value t129258[] = {TX(9528), Value(0.4), TX(70), Value(0.8)}; invoke(t129257, NM(117), SITE(80457), t129258, uint32_t(4)); }); });
Value F6_59279 = TX(9529);
(void)({ const Value t129259 = P15_59277; ({ const Value t129260[] = {F6_59279, TX(70)}; invoke(t129259, NM(116), SITE(80458), t129260, uint32_t(2)); }); });
(void)({ const Value t129261 = P15_59277; ({ const Value t129262[] = {F6_59279, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t129261, NM(117), SITE(80459), t129262, uint32_t(4)); }); });
for (Walk t129263(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t129263.next();) { const Value t129264 = listOf(t129263.now()); Value y_59281 = element(t129264, 0.0); Value c2_59282 = element(t129264, 1.0);
{
(void)({ const Value t129265 = P15_59277; ({ const Value t129266[] = {({ const Value t129267[] = {Value((-14.0)), y_59281, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t129267, uint32_t(5)); }), TX(119)}; invoke(t129265, NM(116), SITE(80460), t129266, uint32_t(2)); }); });
(void)({ const Value t129268 = P15_59277; ({ const Value t129269[] = {({ const Value t129270[] = {Value((-14.0)), y_59281, Value(0.8)}; call(G.ell_805, undefined, t129270, uint32_t(3)); }), c2_59282}; invoke(t129268, NM(116), SITE(80461), t129269, uint32_t(2)); }); });
}
}
for (Walk t129271(listed({Value((-22.0)), Value((-26.0))})); t129271.next();) { Value y_59283 = t129271.now();
{
(void)({ const Value t129272 = P15_59277; ({ const Value t129273[] = {({ const Value t129274[] = {Value(14.0), y_59283, Value(1.1)}; call(G.ell_805, undefined, t129274, uint32_t(3)); }), TX(59)}; invoke(t129272, NM(116), SITE(80462), t129273, uint32_t(2)); }); });
(void)({ const Value t129275 = P15_59277; ({ const Value t129276[] = {({ const Value t129277[] = {Value(14.0), y_59283, Value(1.1)}; call(G.ell_805, undefined, t129277, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t129275, NM(117), SITE(80463), t129276, uint32_t(4)); }); });
}
}
Value Q6_59280 = TX(9530);
(void)({ const Value t129278 = P15_59277; ({ const Value t129279[] = {Q6_59280, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t129278, NM(116), SITE(80464), t129279, uint32_t(2)); }); });
(void)({ const Value t129280 = P15_59277; ({ const Value t129281[] = {Q6_59280, Value(0.6), TX(70), Value(0.8)}; invoke(t129280, NM(117), SITE(80465), t129281, uint32_t(4)); }); });
(void)({ const Value t129282 = P15_59277; ({ const Value t129283[] = {({ const Value t129284[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t129284, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t129282, NM(116), SITE(80466), t129283, uint32_t(2)); }); });
{ double i_59284 = 0.0;
for (; (i_59284 < 5.0); (i_59284 = (i_59284 + 1.0))) {
{
(void)({ const Value t129286 = P15_59277; ({ const Value t129287[] = {({ const Value t129288[] = {Value((-56.2)), Value(((-26.4) - (i_59284 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129288, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t129286, NM(116), SITE(80467), t129287, uint32_t(2)); }); });
(void)({ const Value t129289 = P15_59277; ({ const Value t129290[] = {({ const Value t129291[] = {Value((-53.8)), Value(((-26.4) - (i_59284 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129291, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129289, NM(116), SITE(80468), t129290, uint32_t(2)); }); });
}
} }
for (Walk t129292(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t129292.next();) { Value x_59285 = t129292.now();
for (Walk t129293(listed({Value((-26.6)), Value((-30.6))})); t129293.next();) { Value y_59286 = t129293.now();
{
(void)({ const Value t129294 = P15_59277; ({ const Value t129295[] = {({ const Value t129296[] = {x_59285, y_59286, Value(1.0)}; call(G.ell_805, undefined, t129296, uint32_t(3)); }), TX(70)}; invoke(t129294, NM(116), SITE(80469), t129295, uint32_t(2)); }); });
(void)({ const Value t129297 = P15_59277; ({ const Value t129298[] = {glue({TX(89), x_59285, TX(1), y_59286, TX(9531)}), Value(0.6), TX(152), Value(0.9)}; invoke(t129297, NM(117), SITE(80470), t129298, uint32_t(4)); }); });
}
}
}
for (Walk t129299(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t129299.next();) { const Value t129300 = listOf(t129299.now()); Value x_59287 = element(t129300, 0.0); Value y_59288 = element(t129300, 1.0);
{
(void)({ const Value t129301 = P15_59277; ({ const Value t129302[] = {({ const Value t129303[] = {x_59287, y_59288, Value(1.9)}; call(G.ell_805, undefined, t129303, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129301, NM(116), SITE(80471), t129302, uint32_t(2)); }); });
(void)({ const Value t129304 = P15_59277; ({ const Value t129305[] = {({ const Value t129306[] = {x_59287, y_59288, Value(1.2)}; call(G.ell_805, undefined, t129306, uint32_t(3)); }), TX(70)}; invoke(t129304, NM(116), SITE(80472), t129305, uint32_t(2)); }); });
}
}
(void)({ const Value t129307 = P15_59277; ({ const Value t129308[] = {({ const Value t129309[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t129309, uint32_t(3)); }), TX(59)}; invoke(t129307, NM(116), SITE(80473), t129308, uint32_t(2)); }); });
(void)({ const Value t129310 = P15_59277; ({ const Value t129311[] = {({ const Value t129312[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t129312, uint32_t(5)); }), TX(59)}; invoke(t129310, NM(116), SITE(80474), t129311, uint32_t(2)); }); });
(void)({ const Value t129313 = P15_59277; ({ const Value t129314[] = {({ const Value t129315[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t129315, uint32_t(5)); }), TX(59)}; invoke(t129313, NM(116), SITE(80475), t129314, uint32_t(2)); }); });
(void)({ const Value t129316 = P15_59277; ({ const Value t129317[] = {({ const Value t129318[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t129318, uint32_t(3)); }), TX(59)}; invoke(t129316, NM(116), SITE(80476), t129317, uint32_t(2)); }); });
(void)({ const Value t129319 = P15_59277; ({ const Value t129320[] = {TX(9532), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t129319, NM(116), SITE(80477), t129320, uint32_t(2)); }); });
(void)({ const Value t129321 = P15_59277; ({ const Value t129322[] = {TX(9533), Value(1.6), TX(152), Value(0.9)}; invoke(t129321, NM(117), SITE(80478), t129322, uint32_t(4)); }); });
(void)({ const Value t129323 = P15_59277; ({ const Value t129324[] = {({ const Value t129325[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t129325, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129323, NM(116), SITE(80479), t129324, uint32_t(2)); }); });
(void)({ const Value t129326[] = {P15_59277, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t129326, uint32_t(5)); });
return undefined;
}
// c2 31575
Value f9008(Value u_59796, Value v_59797, Value x02_59787, Box* x_59794, Value y12_59790, Value y02_59789, Value x12_59788, Value P15_59786, Value col_59792, Value a2_59793) { 
double k0_59798 = Jmax(0.0, ({ double t132453 = (num(x02_59787) - num(x_59794->v)); (t132453 / (num(y12_59790) - num(y02_59789))); })); double k1_59799 = Jmin(1.0, ({ double t132454 = (num(x12_59788) - num(x_59794->v)); (t132454 / (num(y12_59790) - num(y02_59789))); }));
if ((k1_59799 > k0_59798)) {
(void)({ const Value t132455 = P15_59786; ({ const Value t132456[] = {glue({TX(89), ({ Value t132457 = x_59794->v; add(t132457, Value(((num(y12_59790) - num(y02_59789)) * k0_59798))); }), TX(1), add(u_59796, Value(((num(v_59797) - num(u_59796)) * k0_59798))), TX(69), ({ Value t132458 = x_59794->v; add(t132458, Value(((num(y12_59790) - num(y02_59789)) * k1_59799))); }), TX(1), add(u_59796, Value(((num(v_59797) - num(u_59796)) * k1_59799)))}), Value(0.4), col_59792, a2_59793}; invoke(t132455, NM(128), SITE(81687), t132456, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 31955
Value w9024(const Call& c) { (void)c;     Value P15_59907 = c[0]; 
Value N8_59908 = TX(10275);
(void)({ const Value t133098 = P15_59907; ({ const Value t133099[] = {N8_59908, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133098, NM(127), SITE(81945), t133099, uint32_t(4)); }); });
(void)({ const Value t133100 = P15_59907; ({ const Value t133101[] = {TX(10276), Value(0.4), TX(123), Value(0.6)}; invoke(t133100, NM(117), SITE(81946), t133101, uint32_t(4)); }); });
Value H7_59909 = TX(10277);
(void)({ const Value t133102 = P15_59907; ({ const Value t133103[] = {H7_59909, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133102, NM(127), SITE(81947), t133103, uint32_t(4)); }); });
(void)({ const Value t133104 = P15_59907; ({ const Value t133105[] = {TX(10278), Value(0.35), TX(123), Value(0.4)}; invoke(t133104, NM(117), SITE(81948), t133105, uint32_t(4)); }); });
(void)({ const Value t133106 = P15_59907; ({ const Value t133107[] = {TX(10279), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t133106, NM(116), SITE(81949), t133107, uint32_t(2)); }); });
{ double x_59910 = 16.0;
for (; (x_59910 < 37.0); (void)(x_59910 = (x_59910 + 1.6))) {
(void)({ const Value t133109 = P15_59907; ({ const Value t133110[] = {glue({TX(89), Value(x_59910), TX(10280), Value((26.0 + ((x_59910 - 26.0) * 0.8))), TX(10281)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t133109, NM(117), SITE(81950), t133110, uint32_t(4)); }); });
} }
(void)({ const Value t133111 = P15_59907; ({ const Value t133112[] = {TX(10282), TX(70), Value(0.85)}; invoke(t133111, NM(116), SITE(81951), t133112, uint32_t(3)); }); });
return undefined;
}
// p 32028
Value f9027(double r4_59935, double t_59936, double c2_59931, double s2_59932) { 
return glue({({ const Value t133259 = Value(((r4_59935 * c2_59931) - (t_59936 * s2_59932))); ({ const Value t133260[] = {Value(2.0)}; invoke(t133259, NM(437), SITE(82003), t133260, uint32_t(1)); }); }), TX(1), ({ const Value t133261 = Value(((r4_59935 * s2_59932) + (t_59936 * c2_59931))); ({ const Value t133262[] = {Value(2.0)}; invoke(t133261, NM(437), SITE(82004), t133262, uint32_t(1)); }); })});
}
// draw 35355
Value w9178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60939 = c[0]; Value L5_60940 = c[1]; Value X_60941 = c[2]; 
const Value t139374 = listOf(({ const Value t139373[] = {P15_60939, L5_60940, X_60941, made(SHAPE(1479), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139373, uint32_t(4)); })); Value x_60942 = element(t139374, 0.0); Value y_60943 = element(t139374, 1.0);
(void)({ const Value t139375[] = {P15_60939, ({ const Value t139376[] = {Value((num(x_60942) * 0.72)), Value(0.0), Value((num(x_60942) * 0.34)), Value((num(y_60943) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139376, uint32_t(5)); }), Value(0.0), y_60943, Value(0.12)}; call(G.raise_929, undefined, t139375, uint32_t(5)); });
(void)({ const Value t139377[] = {P15_60939, ({ const Value t139378[] = {Value((num(x_60942) * 0.72)), Value(0.0), Value((num(x_60942) * 0.34)), Value((num(y_60943) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139378, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139377, uint32_t(4)); });
return undefined;
}
// at0 35441
Value f9190(Value l_61007, Value X_61000, Value L5_60999) { 
return ({ const Value t139551 = l_61007; ({ const Value t139552[] = {Value(function(w9191, "", 1, {X_61000, L5_60999}, 2))}; invoke(t139551, NM(16), SITE(84167), t139552, uint32_t(1)); }); });
}
// door 36058
Value w9279(const Call& c) { (void)c;     Value D11_61428 = c[0]; 
(void)({ const Value t140512 = D11_61428; ({ const Value t140513[] = {TX(11373), Value(0.5), TX(70), Value(0.7)}; invoke(t140512, NM(117), SITE(84586), t140513, uint32_t(4)); }); });
(void)({ const Value t140514 = D11_61428; ({ const Value t140515[] = {TX(11374), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140514, NM(116), SITE(84587), t140515, uint32_t(2)); }); });
(void)({ const Value t140516 = D11_61428; ({ const Value t140517[] = {TX(11374), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140516, NM(127), SITE(84588), t140517, uint32_t(2)); }); });
(void)({ const Value t140518 = D11_61428; ({ const Value t140519[] = {TX(11374), Value(0.4), TX(70), Value(0.7)}; invoke(t140518, NM(48), SITE(84589), t140519, uint32_t(4)); }); });
(void)({ const Value t140520 = D11_61428; ({ const Value t140521[] = {({ const Value t140522 = D11_61428; ({ const Value t140523[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140522, NM(476), SITE(84590), t140523, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140520, NM(116), SITE(84591), t140521, uint32_t(2)); }); });
(void)({ const Value t140524 = D11_61428; ({ const Value t140525[] = {({ const Value t140526 = D11_61428; ({ const Value t140527[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140526, NM(476), SITE(84592), t140527, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140524, NM(116), SITE(84593), t140525, uint32_t(4)); }); });
(void)({ const Value t140528 = D11_61428; ({ const Value t140529[] = {TX(11375), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140528, NM(116), SITE(84594), t140529, uint32_t(4)); }); });
(void)({ const Value t140530 = D11_61428; ({ const Value t140531[] = {TX(11376), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140530, NM(117), SITE(84595), t140531, uint32_t(5)); }); });
(void)({ const Value t140532 = D11_61428; ({ const Value t140533[] = {({ const Value t140534 = D11_61428; ({ const Value t140535[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140534, NM(15), SITE(84596), t140535, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140532, NM(116), SITE(84597), t140533, uint32_t(2)); }); });
(void)({ const Value t140536 = D11_61428; ({ const Value t140537[] = {({ const Value t140538 = D11_61428; ({ const Value t140539[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140538, NM(15), SITE(84598), t140539, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140536, NM(48), SITE(84599), t140537, uint32_t(4)); }); });
(void)({ const Value t140540 = D11_61428; ({ const Value t140541[] = {TX(11377), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140540, NM(116), SITE(84600), t140541, uint32_t(2)); }); });
(void)({ const Value t140542 = D11_61428; ({ const Value t140543[] = {TX(11377), Value(0.35), TX(70), Value(0.7)}; invoke(t140542, NM(48), SITE(84601), t140543, uint32_t(4)); }); });
return undefined;
}
// door 36174
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61452 = c[0]; 
(void)({ const Value t140663 = D11_61452; ({ const Value t140664[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140663, NM(117), SITE(84657), t140664, uint32_t(4)); }); });
Value I2_61453 = TX(11392);
(void)({ const Value t140665 = D11_61452; ({ const Value t140666[] = {I2_61453, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140665, NM(116), SITE(84658), t140666, uint32_t(2)); }); });
(void)({ const Value t140667 = D11_61452; ({ const Value t140668[] = {I2_61453, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140667, NM(127), SITE(84659), t140668, uint32_t(2)); }); });
for (Walk t140669(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140669.next();) { Value h4_61454 = t140669.now();
(void)({ const Value t140670 = D11_61452; ({ const Value t140671[] = {listed({listed({Value(25.0), h4_61454}), listed({Value(70.0), h4_61454})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140670, NM(117), SITE(84660), t140671, uint32_t(4)); }); });
}
(void)({ const Value t140672 = D11_61452; ({ const Value t140673[] = {I2_61453, Value(0.4), TX(70), Value(0.7)}; invoke(t140672, NM(48), SITE(84661), t140673, uint32_t(4)); }); });
(void)({ const Value t140674 = D11_61452; ({ const Value t140675[] = {({ const Value t140676 = D11_61452; ({ const Value t140677[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140676, NM(476), SITE(84662), t140677, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140674, NM(116), SITE(84663), t140675, uint32_t(2)); }); });
(void)({ const Value t140678 = D11_61452; ({ const Value t140679[] = {({ const Value t140680 = D11_61452; ({ const Value t140681[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140680, NM(476), SITE(84664), t140681, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140678, NM(48), SITE(84665), t140679, uint32_t(4)); }); });
(void)({ const Value t140682 = D11_61452; ({ const Value t140683[] = {({ const Value t140684 = D11_61452; ({ const Value t140685[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140684, NM(476), SITE(84666), t140685, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140682, NM(116), SITE(84667), t140683, uint32_t(4)); }); });
(void)({ const Value t140686 = D11_61452; ({ const Value t140687[] = {TX(11393), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140686, NM(116), SITE(84668), t140687, uint32_t(4)); }); });
(void)({ const Value t140688 = D11_61452; ({ const Value t140689[] = {TX(11394), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140688, NM(117), SITE(84669), t140689, uint32_t(5)); }); });
(void)({ const Value t140690[] = {D11_61452, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140690, uint32_t(4)); });
return undefined;
}
// clear 37858
Value w9410(const Call& c) { (void)c;     Value l_61865 = c[0]; Value X_61866 = c[1]; Value r4_61867 = c[2]; 
return Value(!truthy(({ const Value t142383 = l_61865; ({ const Value t142384[] = {Value(function(w9411, "", 1, {X_61866, r4_61867}, 2))}; invoke(t142383, NM(73), SITE(85540), t142384, uint32_t(1)); }); })));
}
// bezierCurveTo 38269
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61901 = c[0]; Value b_61902 = c[1]; Value d_61903 = c[2]; Value e_61904 = c[3]; Value x_61905 = c[4]; Value y_61906 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61905);
(void)(G.ay_1071 = y_61906);
(void)({ const Value t142451[] = {Value((num(add(a2_61901, d_61903)) / 2.0)), Value((num(add(b_61902, e_61904)) / 2.0))}; call(G.see_1066, undefined, t142451, uint32_t(2)); });
(void)({ const Value t142452[] = {x_61905, y_61906}; call(G.see_1066, undefined, t142452, uint32_t(2)); });
(void)({ const Value t142453 = get(G.P_1053, NM(338), SITE(85591)); ({ const Value t142454[] = {self, a2_61901, b_61902, d_61903, e_61904, x_61905, y_61906}; invoke(t142453, NM(516), SITE(85592), t142454, uint32_t(7)); }); });
return undefined;
}
// function 38574
Value w9467(const Call& c) { (void)c;     Value p_62035 = c[0]; 
return Value(equal(get(p_62035, NM(83), SITE(85769)), TX(11595)));
}
// function 42306
Value w9796(const Call& c) { (void)c;     Value __63711 = c[0]; Value e_63712 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63712) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63712) * 0.4))), Value(0.42)})});
}
// function 42496
Value w9824(const Call& c) { (void)c;     Value __63845 = c[0]; Value e_63846 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63846), Value(3.2)}), listed({add(Value((-8.8)), e_63846), Value(5.2)})});
}
// green5 43119
double f9874(Value a3_64126, double h4_64094, Value i_64091, Value K2_64090, Value P15_64093, double peak3_64096, double W9_64095) { Globals& G = *now_; 
return ({ double t147564 = f9868(a3_64126, K2_64090, i_64091, P15_64093); (t147564 + ({ double t147563 = f9873(a3_64126, peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093); Jmin(t147563, ({ double t147562 = (h4_64094 * (0.38 + (0.15 * num(({ const Value t147559[] = {get(i_64091, NM(492), SITE(89045)), Value(11.0), Value((num(a3_64126) / 52.0))}; call(G.noise_269, undefined, t147559, uint32_t(3)); }))))); (t147562 + ({ double t147561 = (34.0 * num(({ const Value t147560[] = {get(i_64091, NM(492), SITE(89046)), Value(12.0), Value((num(a3_64126) / 13.0))}; call(G.noise_269, undefined, t147560, uint32_t(3)); }))); (t147561 * Jmin(1.0, (f9873(a3_64126, peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093) / 60.0))); })); })); })); });
}
Value w9874(const Call& c) { (void)c; const double h4_64094 = num(c.fn->held_()[0]); const Value i_64091 = c.fn->held_()[1]; const Value K2_64090 = c.fn->held_()[2]; const Value P15_64093 = c.fn->held_()[3]; const double peak3_64096 = num(c.fn->held_()[4]); const double W9_64095 = num(c.fn->held_()[5]); return Value(f9874(c[0], h4_64094, i_64091, K2_64090, P15_64093, peak3_64096, W9_64095)); }
// bees 43763
Value w9924(const Call& c) { (void)c;     Value K2_64421 = c[0]; Value q2_64422 = c[1]; Value T6_64423 = c[2]; 
const Value t148351 = K2_64421; needObject(t148351); Value c2_64424 = get(t148351, NM(186), SITE(89624)); const Value t148352 = T6_64423; needObject(t148352); Value x_64425 = get(t148352, NM(7), SITE(89625)); Value y_64426 = get(t148352, NM(8), SITE(89626)); Value m3_64427 = get(t148352, NM(302), SITE(89627));
(void)({ const Value t148353 = T6_64423; ({ const Value t148354[] = {x_64425, y_64426, Value(2.0)}; invoke(t148353, NM(239), SITE(89628), t148354, uint32_t(3)); }); });
(void)({ const Value t148357 = ({ const Value t148355 = T6_64423; ({ const Value t148356[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t148355, NM(204), SITE(89629), t148356, uint32_t(1)); }); }); set(c2_64424, NM(27), t148357, SITE(89630)); t148357; });
(void)({ const Value t148358 = c2_64424; ({ const Value t148359[] = {Value((num(x_64425) - (2.0 * num(m3_64427)))), Value((num(y_64426) - (1.62 * num(m3_64427)))), Value((3.9 * num(m3_64427))), Value((1.3 * num(m3_64427)))}; invoke(t148358, NM(46), SITE(89631), t148359, uint32_t(4)); }); });
for (Walk t148360(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t148360.next();) { Value a2_64428 = t148360.now();
(void)({ const Value t148361 = c2_64424; ({ const Value t148362[] = {add(x_64425, Value((num(a2_64428) * num(m3_64427)))), Value((num(y_64426) - (0.4 * num(m3_64427)))), Value((0.13 * num(m3_64427))), Value((0.4 * num(m3_64427)))}; invoke(t148361, NM(46), SITE(89632), t148362, uint32_t(4)); }); });
}
{ double b_64429 = 0.0;
for (; (b_64429 < 2.0); (b_64429 = (b_64429 + 1.0))) {
{ double e_64430 = 0.0;
for (; (e_64430 < 6.0); (e_64430 = (e_64430 + 1.0))) {
{
(void)({ const Value t148373 = ({ const Value t148365 = T6_64423; ({ const Value t148366[] = {({ Value t148372 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t148372, ({ double t148371 = Jmod(num(({ double t148368 = ({ double t148367 = (e_64430 * 3.0); (t148367 + (b_64429 * 2.0)); }); add(Value(t148368), get(q2_64422, NM(495), SITE(89633))); })), 5.0); (t148371 + ((Jmod(num(({ double t148370 = ({ double t148369 = (e_64430 * 3.0); (t148369 + (b_64429 * 2.0)); }); add(Value(t148370), get(q2_64422, NM(495), SITE(89634))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t148365, NM(204), SITE(89635), t148366, uint32_t(1)); }); }); set(c2_64424, NM(27), t148373, SITE(89636)); t148373; });
(void)({ const Value t148374 = get(T6_64423, NM(190), SITE(89637)); set(c2_64424, NM(289), t148374, SITE(89638)); t148374; });
(void)({ const double t148375 = 0.7; set(c2_64424, NM(290), Value(t148375), SITE(89639)); t148375; });
(void)({ const Value t148376 = c2_64424; invoke(t148376, NM(119), SITE(89640), nullptr, uint32_t(0)); });
(void)({ const Value t148377 = c2_64424; ({ const Value t148378[] = {add(x_64425, Value((((e_64430 - 3.0) * 0.62) * num(m3_64427)))), Value((num(y_64426) - ((0.95 + (b_64429 * 0.62)) * num(m3_64427)))), Value((0.58 * num(m3_64427))), Value((0.56 * num(m3_64427)))}; invoke(t148377, NM(120), SITE(89641), t148378, uint32_t(4)); }); });
(void)({ const Value t148379 = c2_64424; invoke(t148379, NM(204), SITE(89642), nullptr, uint32_t(0)); });
(void)({ const Value t148380 = c2_64424; invoke(t148380, NM(291), SITE(89643), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t148383 = ({ const Value t148381 = T6_64423; ({ const Value t148382[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t148381, NM(204), SITE(89644), t148382, uint32_t(1)); }); }); set(c2_64424, NM(27), t148383, SITE(89645)); t148383; });
(void)({ const Value t148384 = c2_64424; invoke(t148384, NM(119), SITE(89646), nullptr, uint32_t(0)); });
(void)({ const Value t148385 = c2_64424; ({ const Value t148386[] = {Value((num(x_64425) - (2.25 * num(m3_64427)))), Value((num(y_64426) - (1.56 * num(m3_64427))))}; invoke(t148385, NM(326), SITE(89647), t148386, uint32_t(2)); }); });
(void)({ const Value t148387 = c2_64424; ({ const Value t148388[] = {add(x_64425, Value((2.15 * num(m3_64427)))), Value((num(y_64426) - (1.56 * num(m3_64427))))}; invoke(t148387, NM(276), SITE(89648), t148388, uint32_t(2)); }); });
(void)({ const Value t148389 = c2_64424; ({ const Value t148390[] = {add(x_64425, Value((1.95 * num(m3_64427)))), Value((num(y_64426) - (1.86 * num(m3_64427))))}; invoke(t148389, NM(276), SITE(89649), t148390, uint32_t(2)); }); });
(void)({ const Value t148391 = c2_64424; ({ const Value t148392[] = {Value((num(x_64425) - (2.05 * num(m3_64427)))), Value((num(y_64426) - (1.86 * num(m3_64427))))}; invoke(t148391, NM(276), SITE(89650), t148392, uint32_t(2)); }); });
(void)({ const Value t148393 = c2_64424; invoke(t148393, NM(277), SITE(89651), nullptr, uint32_t(0)); });
(void)({ const Value t148394 = c2_64424; invoke(t148394, NM(204), SITE(89652), nullptr, uint32_t(0)); });
(void)({ const Value t148395 = c2_64424; invoke(t148395, NM(291), SITE(89653), nullptr, uint32_t(0)); });
(void)({ const Value t148396 = K2_64421; ({ const Value t148397[] = {add(get(q2_64422, NM(103), SITE(89654)), Value(2.9)), get(q2_64422, NM(493), SITE(89655)), made(SHAPE(1548), {TX(11697), TX(11697), Value(2.0), TX(11697), TX(1076), Value((-1.0))})}; invoke(t148396, NM(505), SITE(89656), t148397, uint32_t(3)); }); });
return undefined;
}
// function 46588
Value w10111(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65867 = c.fn->held_()[0];  Value X_65876 = c[0]; 
Value t2_65877 = ({ const Value t152580 = world_65867; ({ const Value t152581[] = {X_65876}; invoke(t152580, NM(480), SITE(92333), t152581, uint32_t(1)); }); });
return (truthy(({ const Value t152588 = ({ Value t152584; t152584 = ({ const Value t152585 = get(t2_65877, NM(329), SITE(92334)); if (t152585.none()) goto L152583; get(t152585, NM(487), SITE(92335)); }); L152583: t152584; }); truthy(t152588) ? t152588 : ({ const Value t152586 = regex(TX(492), ""); ({ const Value t152587[] = {get(t2_65877, NM(199), SITE(92336))}; invoke(t152586, NM(72), SITE(92337), t152587, uint32_t(1)); }); }); })) ? ({ const Value t152582[] = {world_65867, X_65876, Value(0.0)}; call(G.lookOf2_1408, undefined, t152582, uint32_t(3)); }) : null);
}
// dusk 46788
Value w10137(const Call& c) { (void)c;     Value e_65956 = c[0]; 
return Value(less(get(e_65956, NM(65), SITE(92496)), Value(0.25), 1));
}
// rimmed 49261
Value w10265(const Call& c) { (void)c;     Value w_66545 = c[0]; Value X_66546 = c[1]; 
return ({ const Value t154236 = w_66545; ({ const Value t154237[] = {X_66546, Value(function(w10266, "", 1, {}, 2))}; invoke(t154236, NM(267), SITE(93388), t154237, uint32_t(2)); }); });
}
// rows2 49768
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66675 = c[0]; 
Value q2_66676 = element(G.BENCH_1561, key7_66675);
return ({ const Value t154401 = q2_66676; !truthy(t154401) ? t154401 : ({ const Value t154398 = q2_66676; Value t154397 = get(t154398, NM(244), SITE(93449)); if (t154397.none()) { t154397 = ({ const Value t154399 = get(q2_66676, NM(81), SITE(93451)); ({ const Value t154400[] = {Value(function(w10301, "", 2, {}, 2))}; invoke(t154399, NM(16), SITE(93452), t154400, uint32_t(1)); }); }); set(t154398, NM(244), t154397, SITE(93450)); } t154397; }); });
}
// posed 49842
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value k_66700 = c[0]; Value t154448 = c[1]; if (t154448.undef()) t154448 = Value(0.0); Value turn8_66701 = t154448; 
Value R6_66702 = element(G.RIDER_1570, k_66700); double n3_66703 = (truthy(get(R6_66702, NM(803), SITE(93471))) ? ({ double t154452 = ({ double t154451 = ({ double t154450 = Jround(({ double t154449 = (num(turn8_66701) / G.TAU13_1534); (t154449 * G.STEPS2_1572); })); Jmod(t154450, G.STEPS2_1572); }); (t154451 + G.STEPS2_1572); }); Jmod(t154452, G.STEPS2_1572); }) : 0.0);
return ({ const Value t154454 = G.RODE_1571; const Value t154455 = add(k_66700, Value(n3_66703)); Value t154453 = element(t154454, t154455); if (t154453.none()) { t154453 = ({ const Value t154456 = Value(function(w10315, "", 0, {Value(n3_66703), R6_66702}, 2)); call(t154456, undefined, nullptr, uint32_t(0)); }); put(t154454, t154455, t154453); } t154453; });
}
// rvtow 49985
Value w10337(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2561), SITE(93522)), get(G.TOW_1593, NM(2953), SITE(93523))});
}
// rnd 50645
Value w10360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154700 = get(self, NM(790), SITE(93605)); invoke(t154700, NM(1387), SITE(93606), nullptr, uint32_t(0)); });
}
// partsOf 52156
Value w10487(const Call& c) { Globals& G = *now_; (void)c;     Value o_67406 = c[0]; 
if (truthy(get(o_67406, NM(1514), SITE(95345)))) {
return null;
}
Value id_67407 = ({ Value t156329 = get(o_67406, NM(152), SITE(95346)); add(t156329, ({ const Value t156328 = get(o_67406, NM(148), SITE(95347)); truthy(t156328) ? t156328 : TX(2); })); });
Value p_67408 = ({ const Value t156330 = G.kinds3_1687; ({ const Value t156331[] = {id_67407}; invoke(t156330, NM(75), SITE(95348), t156331, uint32_t(1)); }); });
if (!truthy(p_67408)) {
(void)({ const Value t156332 = G.kinds3_1687; ({ const Value t156333[] = {id_67407, (p_67408 = ({ const Value t156335 = get(({ Value t156334 = get(o_67406, NM(152), SITE(95349)); f852(t156334, get(o_67406, NM(148), SITE(95350))); }), NM(798), SITE(95351)); ({ const Value t156336[] = {Value(function(w10488, "", 3, {}, 2))}; invoke(t156335, NM(16), SITE(95352), t156336, uint32_t(1)); }); }))}; invoke(t156332, NM(76), SITE(95353), t156333, uint32_t(2)); }); });
}
return p_67408;
}
// tailOf 52189
Value w10490(const Call& c) { Globals& G = *now_; (void)c;     Value o_67417 = c[0]; 
Value p_67418 = ({ const Value t156342[] = {o_67417}; call(G.partsOf_1688, undefined, t156342, uint32_t(1)); }); double way4_67419 = (truthy(({ Value t156345; t156345 = ({ const Value t156346 = p_67418; if (t156346.none()) goto L156344; element(t156346, 1.0); }); L156344: t156345; })) ? (num(get(element(p_67418, 1.0), NM(85), SITE(95365))) * 0.75) : (less(({ const Value t156343 = get(o_67417, NM(85), SITE(95367)); truthy(t156343) ? t156343 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_67417, NM(85), SITE(95366))) * 0.4) : 0.0));
return Value((truthy(way4_67419) ? Jmin(1.6, ((1.45 * way4_67419) / Jmax(5.0, num(({ const Value t156347 = get(o_67417, NM(296), SITE(95368)); truthy(t156347) ? t156347 : Value(0.0); }))))) : 0.0));
}
// tailWay 52193
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value o_67420 = c[0]; 
Value p_67421 = ({ const Value t156348[] = {o_67420}; call(G.partsOf_1688, undefined, t156348, uint32_t(1)); });
return Value((truthy(({ Value t156350; t156350 = ({ const Value t156351 = p_67421; if (t156351.none()) goto L156349; element(t156351, 1.0); }); L156349: t156350; })) ? (num(get(element(p_67421, 1.0), NM(85), SITE(95369))) * 0.6) : 0.0));
}
// others 52477
Value w10519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67573 = c[0]; Value W9_67574 = c[1]; Value but_67575 = c[2]; 
Value T6_67576 = get(self, NM(790), SITE(95722)); Value out10_67577 = Value(array());
for (Walk t156689(get(T6_67576, NM(117), SITE(95723))); t156689.next();) { Value q2_67578 = t156689.now();
{
if ((equal(q2_67578, o_67573) || equal(q2_67578, but_67575))) {
continue;
}
double d_67579 = ({ Value t156690 = get(q2_67578, NM(103), SITE(95724)); (num(t156690) - num(get(o_67573, NM(103), SITE(95725)))); });
if ((std::fabs(d_67579) > (40.0 + (num(({ Value t156691 = get(q2_67578, NM(296), SITE(95726)); add(t156691, get(o_67573, NM(296), SITE(95727))); })) * num(W9_67574))))) {
continue;
}
Value m3_67580 = ({ const Value t156692 = self; ({ const Value t156693[] = {o_67573, q2_67578, W9_67574}; invoke(t156692, NM(482), SITE(95728), t156693, uint32_t(3)); }); });
if (!truthy(m3_67580)) {
continue;
}
if (((({ Value t156694 = get(q2_67578, NM(370), SITE(95729)); equal(t156694, get(o_67573, NM(370), SITE(95730))); }) && !truthy(get(q2_67578, NM(780), SITE(95731)))) && less(element(m3_67580, 0.0), Value(0.0), 1))) {
{
double u_67584 = std::fabs(({ Value t156695 = get(q2_67578, NM(296), SITE(95732)); (num(t156695) - num(get(o_67573, NM(296), SITE(95733)))); }));
if (less(element(m3_67580, 0.0), Value((0.7 + (u_67584 / 9.0))), 1)) {
continue;
}
}
}
Value h4_67581 = ({ const Value t156696[] = {q2_67578}; call(G.halfOf_1700, undefined, t156696, uint32_t(1)); }); Value z0_67582 = ({ const Value t156699 = get(q2_67578, NM(224), SITE(95734)); !t156699.none() ? t156699 : ({ const Value t156697 = get(T6_67576, NM(4), SITE(95735)); ({ const Value t156698[] = {get(q2_67578, NM(103), SITE(95736)), get(q2_67578, NM(81), SITE(95737)), get(q2_67578, NM(370), SITE(95738))}; invoke(t156697, NM(493), SITE(95739), t156698, uint32_t(3)); }); }); }); Value z1_67583 = ({ const Value t156704 = get(q2_67578, NM(224), SITE(95740)); !t156704.none() ? t156704 : (truthy(({ const Value t156703 = get(q2_67578, NM(780), SITE(95746)); truthy(t156703) ? t156703 : Value(({ Value t156702 = get(q2_67578, NM(428), SITE(95747)); equal(t156702, ({ 0.0; undefined; })); })); })) ? z0_67582 : ({ const Value t156700 = get(T6_67576, NM(4), SITE(95741)); ({ const Value t156701[] = {get(q2_67578, NM(103), SITE(95742)), get(q2_67578, NM(428), SITE(95743)), get(q2_67578, NM(370), SITE(95744))}; invoke(t156700, NM(493), SITE(95745), t156701, uint32_t(3)); }); })); });
(void)({ const Value t156705 = out10_67577; ({ const Value t156706[] = {made(SHAPE(1644), {q2_67578, Value((Jmin(num(z0_67582), num(z1_67583)) - num(h4_67581))), add(Value(Jmax(num(z0_67582), num(z1_67583))), h4_67581), element(m3_67580, 0.0), element(m3_67580, 1.0)})}; invoke(t156705, NM(2), SITE(95748), t156706, uint32_t(1)); }); });
}
}
return out10_67577;
}
// near 53084
Value w10574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67911 = c[0]; 
return Value(({ Value t157482 = add(({ Value t157481 = ({ const Value t157479[] = {o_67911}; call(G.halfOf_1700, undefined, t157479, uint32_t(1)); }); add(t157481, ({ const Value t157480[] = {get(self, NM(790), SITE(96472))}; call(G.halfOf_1700, undefined, t157480, uint32_t(1)); })); }), Value(0.2)); (num(t157482) / G.LANE_288); }));
}
// clearWall 56028
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value w_69040 = c[0]; Value from4_69041 = c[1]; 
return Value(less(({ const Value t161292[] = {get(w_69040, NM(492), SITE(100848)), Value(4812.0), Value(std::floor((num(from4_69041) / 400.0)))}; call(G.hash_268, undefined, t161292, uint32_t(3)); }), Value(0.4), 0));
}
// earth 56460
Value w10840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69475 = c[0]; Value S03_69476 = c[1]; Value k_69477 = c[2]; Value throwN_69478 = c[3]; Value area6_69479 = c[4]; Value line10_69480 = c[5]; Value near14_69481 = c[6]; Value far8_69482 = c[7]; 
Value dirt2_69483 = Value(function(w10841, "dirt2", 1, {self}, 2));
(void)({ const Value t162076[] = {Value(1.1), Value(0.0), Value(function(w10842, "", 1, {S03_69476, dirt2_69483, area6_69479, j_69475, self}, 2))}; call(throwN_69478, undefined, t162076, uint32_t(3)); });
(void)({ const Value t162077[] = {Value(0.32), Value(1.0), Value(function(w10843, "", 1, {S03_69476, dirt2_69483, j_69475, line10_69480, self}, 2))}; call(throwN_69478, undefined, t162077, uint32_t(3)); });
(void)({ const Value t162078[] = {Value(1.6), Value(2.0), Value(function(w10844, "", 2, {S03_69476, near14_69481, far8_69482, dirt2_69483, area6_69479, j_69475, self}, 2))}; call(throwN_69478, undefined, t162078, uint32_t(3)); });
(void)({ const Value t162079[] = {Value(0.7), Value(3.0), Value(function(w10845, "", 1, {S03_69476, j_69475, dirt2_69483, area6_69479, self}, 2))}; call(throwN_69478, undefined, t162079, uint32_t(3)); });
return undefined;
}
// wave 56599
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value t_69620 = c[0]; 
return made(SHAPE(160), {listed({Value((0.2 + (0.1 * num(({ const Value t162349[] = {Value((num(t_69620) * 9.0))}; call(G.sin3_1842, undefined, t162349, uint32_t(1)); }))))), Value(0.46)}), G.E_1856});
}
// function 57732
Value w11002(const Call& c) { (void)c;   const Value s2_69775 = c.fn->held_()[0];  Value i_69777 = c[0]; 
return ({ const Value t162619[] = {({ Value t162620 = element(s2_69775, i_69777); add(t162620, element(s2_69775, i_69777)); }), Value(16.0)}; call(global(NM(414), SITE(101296)), undefined, t162619, uint32_t(2)); });
}
// monkeyWalk 60402
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69976 = c[0]; Value x_69977 = c[1]; Value y_69978 = c[2]; Value m3_69979 = c[3]; Value o_69980 = c[4]; 
return f1121(c2_69976, x_69977, y_69978, m3_69979, o_69980, get(G.KINDS4_1934, NM(3124), SITE(101444)), 1.0);
}
// lin 60755
Value w11059(const Call& c) { (void)c;     Value v_70043 = c[0]; 
(void)(v_70043 = Value((num(v_70043) / 255.0)));
return Value((less(v_70043, Value(0.04045), 2) ? (num(v_70043) / 12.92) : Jpow((num(add(v_70043, Value(0.055))) / 1.055), 2.4)));
}
// function 60834
Value w11068(const Call& c) { (void)c;   const Value s2_70062 = c.fn->held_()[0];  Value g_70063 = c[0]; 
return Value((less(s2_70062, get(g_70063, NM(103), SITE(101541)), 1) && less(s2_70062, get(g_70063, NM(101), SITE(101542)), 0)));
}
// function 61257
Value w11128(const Call& c) { (void)c;   const Value s2_70315 = c.fn->held_()[0];  Value X_70329 = c[0]; 
return Value((std::fabs((num(X_70329) - num(s2_70315))) < 7.0));
}
// into 61394
Value w11146(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70368 = c[0]; Value t163746 = c[1]; if (t163746.undef()) t163746 = Value(3.0); Value shift_70369 = t163746; 
Value k_70370 = add(add(Value(Jround((num(len3_70368) * 5.0))), TX(67)), shift_70369);
Value n3_70371 = ({ const Value t163747 = G.into__2036; ({ const Value t163748[] = {k_70370}; invoke(t163747, NM(75), SITE(102002), t163748, uint32_t(1)); }); });
if (({ Value t163749 = n3_70371; equal(t163749, ({ 0.0; undefined; })); })) {
{
(void)(n3_70371 = Value(99.0));
double w_70372 = (less(len3_70368, Value(5.4), 0) ? 1.8 : (less(len3_70368, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_70373 = listed({made(SHAPE(1747), {({ const Value t163750[] = {Value(0.0), get(G.STOP_1480, NM(442), SITE(102003)), Value(4.6), Value(1.9)}; call(G.box8_2028, undefined, t163750, uint32_t(4)); })})});
{ double s2_70374 = (-4.0);
for (; (s2_70374 < 14.0); (void)(s2_70374 = (s2_70374 + 0.25))) {
{
Value rec_70375 = Value(array()); Value q2_70376 = ({ Value t163752 = made(SHAPE(1748), {Value(s2_70374), add(get(G.STOP_1480, NM(442), SITE(102004)), shift_70369), Value(0.0), len3_70368, Value(0.0), Value(w_70372)}); Value t163753 = get(G.STOP_1480, NM(442), SITE(102005)); f1181(t163752, t163753, Value(0.0), T6_70373, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_70375, undefined); });
if (({ Value t163754 = get(q2_70376, NM(1077), SITE(102006)); !equal(t163754, ({ 0.0; undefined; })); })) {
{
(void)(n3_70371 = Value(({ double t163755 = (num(get(rec_70375, NM(101), SITE(102007))) - 2.3); (t163755 - (num(len3_70368) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t163756 = G.into__2036; ({ const Value t163757[] = {k_70370, n3_70371}; invoke(t163756, NM(76), SITE(102008), t163757, uint32_t(2)); }); });
}
}
return n3_70371;
}
// park 63114
Value w11282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_70953 = get(self, NM(495), SITE(103257)); Value land2_70954 = get(get(get(self, NM(4), SITE(103258)), NM(104), SITE(103259)), NM(827), SITE(103260)); Value R6_70955 = ({ const Value t165657 = ({ Value t165656 = G.PARKED_2109; element(t165656, get(get(get(self, NM(4), SITE(103261)), NM(104), SITE(103262)), NM(80), SITE(103263))); }); truthy(t165657) ? t165657 : get(G.PARKED_2109, NM(799), SITE(103264)); }); Value c2_70956 = get(land2_70954, NM(193), SITE(103265));
(void)({ const Value t165659 = self; Value t165658 = get(t165659, NM(219), SITE(103266)); if (!truthy(t165658)) { t165658 = made(SHAPE(479), {Value(0.0)}); set(t165659, NM(219), t165658, SITE(103267)); } t165658; });
for (Walk t165660(listed({listed({element(R6_70955, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_70955, 1.0), Value((-26.0)), Value(0.55)})})); t165660.next();) { const Value t165661 = listOf(t165660.now()); Value l_70957 = element(t165661, 0.0); Value at19_70958 = element(t165661, 1.0); Value odds_70959 = element(t165661, 2.0);
{
if (less(({ const Value t165662 = self; invoke(t165662, NM(61), SITE(103268), nullptr, uint32_t(0)); }), odds_70959, 1)) {
continue;
}
Value k_70960 = element(l_70957, double(i32(({ Value t165664 = ({ const Value t165663 = self; invoke(t165663, NM(61), SITE(103269), nullptr, uint32_t(0)); }); (num(t165664) * num(lengthOf(l_70957, SITE(103270)))); })) | i32(0.0))); Value rear2_70961 = (equal(k_70960, TX(176)) ? ({ Value t165667 = G.HAULS2_2110; element(t165667, double(i32(({ Value t165666 = ({ const Value t165665 = self; invoke(t165665, NM(61), SITE(103271), nullptr, uint32_t(0)); }); (num(t165666) * num(lengthOf(G.HAULS2_2110, SITE(103272)))); })) | i32(0.0))); }) : TX(2)); Value len3_70962 = get(f852(k_70960, rear2_70961), NM(85), SITE(103273)); Value g_70963 = made(SHAPE(1760), {TX(394), get(G.YARD_2012, NM(790), SITE(103274)), Value(0.0), Value((-2.0)), k_70960, rear2_70961, Value(1.0), len3_70962, ({ Value t165668 = add(get(i_70953, NM(103), SITE(103275)), at19_70958); add(t165668, Value((less(at19_70958, Value(0.0), 1) ? ((num(len3_70962) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_70956, double(i32(({ Value t165670 = ({ const Value t165669 = self; invoke(t165669, NM(61), SITE(103276), nullptr, uint32_t(0)); }); (num(t165670) * num(lengthOf(c2_70956, SITE(103277)))); })) | i32(0.0))), TX(2610), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165671 = self; invoke(t165671, NM(61), SITE(103278), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165672 = get(g_70963, NM(1127), SITE(103279)); set(g_70963, NM(103), t165672, SITE(103280)); t165672; });
Value L5_70964 = (equal(Value(kindOf(get(land2_70954, NM(1565), SITE(103284)))), TX(543)) ? ({ const Value t165673 = land2_70954; ({ const Value t165674[] = {k_70960, get(self, NM(219), SITE(103281))}; invoke(t165673, NM(1565), SITE(103282), t165674, uint32_t(2)); }); }) : ({ Value t165676; t165676 = ({ const Value t165677 = get(land2_70954, NM(1565), SITE(103283)); if (t165677.none()) goto L165675; element(t165677, k_70960); }); L165675: t165676; }));
if (truthy(({ const Value t165680 = L5_70964; !truthy(t165680) ? t165680 : Value(({ Value t165679 = ({ const Value t165678 = self; invoke(t165678, NM(61), SITE(103285), nullptr, uint32_t(0)); }); less(t165679, element(L5_70964, 1.0), 0); })); }))) {
(void)({ const Value t165683 = element(({ const Value t165681[] = {element(L5_70964, 0.0), ({ const Value t165682 = self; invoke(t165682, NM(61), SITE(103286), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165681, uint32_t(2)); }), 0.0); set(g_70963, NM(818), t165683, SITE(103287)); t165683; });
}
(void)({ const Value t165684 = get(self, NM(117), SITE(103288)); ({ const Value t165685[] = {g_70963}; invoke(t165684, NM(2), SITE(103289), t165685, uint32_t(1)); }); });
}
}
return undefined;
}
// meal 66471
Value w11370(const Call& c) { (void)c;     Value t166939 = c[0]; if (t166939.undef()) t166939 = Value(object()); Value o_71285 = t166939; 
return Value(function(w11371, "", 1, {o_71285}, 0));
}
// function 68729
static Sleeper g11465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71549 = c[0]; 
Value a2_71550 = ({ const Value t168701 = S44_71549; ({ const Value t168702[] = {TX(1399), TX(13)}; invoke(t168701, NM(1133), SITE(105690), t168702, uint32_t(2)); }); }); Value b_71551 = ({ const Value t168703 = S44_71549; ({ const Value t168704[] = {({ const Value t168705 = S44_71549; ({ const Value t168706[] = {TX(1168), TX(1119), TX(1165)}; invoke(t168705, NM(1132), SITE(105691), t168706, uint32_t(3)); }); }), TX(9)}; invoke(t168703, NM(1133), SITE(105692), t168704, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168707 = S44_71549; ({ const Value t168708[] = {({ const Value t168709 = a2_71550; ({ const Value t168710[] = {Value((num(get(S44_71549, NM(7), SITE(105693))) - 2.0)), get(S44_71549, NM(493), SITE(105694))}; invoke(t168709, NM(1131), SITE(105695), t168710, uint32_t(2)); }); }), ({ const Value t168711 = b_71551; ({ const Value t168712[] = {add(get(S44_71549, NM(7), SITE(105696)), Value(2.0)), get(S44_71549, NM(493), SITE(105697))}; invoke(t168711, NM(1131), SITE(105698), t168712, uint32_t(2)); }); })}; invoke(t168707, NM(292), SITE(105699), t168708, uint32_t(2)); }); })});
{ double i_71552 = 0.0;
for (; (i_71552 < 5.0); (i_71552 = (i_71552 + 1.0))) {
{
const Value t168714 = listOf((truthy(double(i32(i_71552) & i32(1.0))) ? listed({b_71551, a2_71550}) : listed({a2_71550, b_71551}))); Value p_71553 = element(t168714, 0.0); Value q2_71554 = element(t168714, 1.0);
(void)(co_await Each{({ const Value t168715 = p_71553; ({ const Value t168716[] = {TX(1234), Value(1.0), made(SHAPE(273), {Value((equal(p_71553, a2_71550) ? 1.0 : (-1.0)))})}; invoke(t168715, NM(1135), SITE(105700), t168716, uint32_t(3)); }); })});
Value s2_71555 = ({ const Value t168717 = S44_71549; ({ const Value t168718[] = {TX(1400), get(p_71553, NM(7), SITE(105701)), get(S44_71549, NM(493), SITE(105702)), made(SHAPE(359), {Value(true)})}; invoke(t168717, NM(411), SITE(105703), t168718, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168719 = p_71553; ({ const Value t168720[] = {TX(1390), Value(1.0)}; invoke(t168719, NM(1135), SITE(105704), t168720, uint32_t(2)); }); })});
(void)({ const bool t168721 = false; set(s2_71555, NM(1162), Value(t168721), SITE(105705)); t168721; });
double t_71556 = 0.0;
while ((t_71556 < 1.0)) {
{
(void)(t_71556 = ({ double t168722 = t_71556; (t168722 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t168726 = ({ Value t168725 = get(p_71553, NM(7), SITE(105706)); add(t168725, Value(({ double t168724 = ({ Value t168723 = get(q2_71554, NM(7), SITE(105707)); (num(t168723) - num(get(p_71553, NM(7), SITE(105708)))); }); (t168724 * t_71556); }))); }); set(s2_71555, NM(7), t168726, SITE(105709)); t168726; });
(void)({ const double t168729 = ({ double t168728 = (1.2 + ({ double t168727 = (1.4 * t_71556); (t168727 * (1.0 - t_71556)); })); (t168728 - (0.3 * t_71556)); }); set(s2_71555, NM(145), Value(t168729), SITE(105710)); t168729; });
}
}
(void)({ const bool t168730 = true; set(s2_71555, NM(1139), Value(t168730), SITE(105711)); t168730; });
if (truthy(({ const Value t168731 = S44_71549; ({ const Value t168732[] = {Value(0.6)}; invoke(t168731, NM(124), SITE(105712), t168732, uint32_t(1)); }); }))) {
{
(void)({ const Value t168733 = S44_71549; ({ const Value t168734[] = {TX(1412), Value((-18.0)), p_71553}; invoke(t168733, NM(1117), SITE(105713), t168734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168735 = q2_71554; ({ const Value t168736[] = {(truthy(({ const Value t168737 = S44_71549; ({ const Value t168738[] = {Value(0.3)}; invoke(t168737, NM(124), SITE(105714), t168738, uint32_t(1)); }); })) ? TX(1459) : TX(1133)), Value(1.8)}; invoke(t168735, NM(1135), SITE(105715), t168736, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t168739 = S44_71549; ({ const Value t168740[] = {({ const Value t168741 = a2_71550; ({ const Value t168742[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t168741, NM(143), SITE(105716), t168742, uint32_t(2)); }); }), ({ const Value t168743 = b_71551; ({ const Value t168744[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168743, NM(143), SITE(105717), t168744, uint32_t(2)); }); })}; invoke(t168739, NM(292), SITE(105718), t168740, uint32_t(2)); }); })});
co_return undefined;
}
Value w11465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 69723
static Sleeper g11502(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71689 = c[0]; Value z_71690 = c[1]; 
while (less(({ const Value t169348[] = {Value((num(get(a2_71689, NM(493), SITE(106178))) - num(z_71690)))}; call(G.abs8_2202, undefined, t169348, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71691 = ({ const Value t169349[] = {({ const Value t169350[] = {Value((num(get(a2_71689, NM(493), SITE(106179))) - num(z_71690)))}; call(G.abs8_2202, undefined, t169350, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2200, undefined, t169349, uint32_t(2)); });
(void)({ const Value t169351 = a2_71689; const Value t169353 = get(t169351, NM(493), SITE(106180)); const Value t169354 = add(t169353, Value((Jsign((num(z_71690) - num(get(a2_71689, NM(493), SITE(106181))))) * num(q2_71691)))); set(t169351, NM(493), t169354, SITE(106182)); t169354; });
(void)({ const Value t169355 = a2_71689; ({ const Value t169356[] = {q2_71691, Value(0.9)}; invoke(t169355, NM(1878), SITE(106183), t169356, uint32_t(2)); }); });
}
}
(void)({ const Value t169357 = a2_71689; invoke(t169357, NM(780), SITE(106184), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70136
Value w11558(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_71846 = c.fn->held_()[0];   
return ({ const Value t169877 = get(get(self, NM(1088), SITE(106613)), NM(3159), SITE(106614)); ({ const Value t169878[] = {q2_71846}; invoke(t169877, NM(115), SITE(106615), t169878, uint32_t(1)); }); });
}
// function 70142
Value w11560(const Call& c) { (void)c;     Value q2_71849 = c[0]; 
return Value(!truthy(get(q2_71849, NM(1077), SITE(106662))));
}
// rnd 71225
Value w11736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171683[] = {get(get(self, NM(4), SITE(108004)), NM(492), SITE(108005)), Value(830.0), Value(({ const Value t171684 = self; const Value t171686 = get(t171684, NM(126), SITE(108006)); const double t171687 = (num(t171686) + 1.0); set(t171684, NM(126), Value(t171687), SITE(108007)); t171687; }))}; call(G.hash_268, undefined, t171683, uint32_t(3)); });
}
// dots2 71644
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72864 = c[0]; Value x12_72865 = c[1]; Value y02_72866 = c[2]; Value y12_72867 = c[3]; Value g_72868 = c[4]; Value sd_72869 = c[5]; 
Value t_72870 = TX(2);
{ double j_72871 = 0.0; Value y_72872 = y02_72866;
for (; less(y_72872, y12_72867, 0); (void)(y_72872 = ({ Value t172281 = y_72872; add(t172281, Value((num(g_72868) * 0.8))); })), (j_72871 = (j_72871 + 1.0))) {
{ double i_72873 = 0.0; Value x_72874 = add(x02_72864, Value(((double(i32(j_72871) & i32(1.0)) * num(g_72868)) / 2.0)));
for (; less(x_72874, x12_72865, 0); (void)(x_72874 = add(x_72874, g_72868)), (i_72873 = (i_72873 + 1.0))) {
{
Value X_72875 = ({ Value t172286 = x_72874; add(t172286, Value(({ double t172285 = (num(g_72868) * 0.4); (t172285 * (num(({ const Value t172284[] = {sd_72869, Value(i_72873), Value(j_72871)}; call(G.hash_268, undefined, t172284, uint32_t(3)); })) - 0.5)); }))); }); Value Y_72876 = ({ Value t172289 = y_72872; add(t172289, Value(({ double t172288 = (num(g_72868) * 0.3); (t172288 * (num(({ const Value t172287[] = {sd_72869, Value(i_72873), Value(j_72871), Value(2.0)}; call(G.hash_268, undefined, t172287, uint32_t(4)); })) - 0.5)); }))); }); double r4_72877 = (num(g_72868) * (0.2 + (0.1 * num(({ const Value t172290[] = {sd_72869, Value(i_72873), Value(j_72871), Value(3.0)}; call(G.hash_268, undefined, t172290, uint32_t(4)); })))));
(void)(t_72870 = ({ Value t172307 = t_72870; add(t172307, glue({TX(89), ({ const Value t172291 = add(X_72875, Value(r4_72877)); ({ const Value t172292[] = {Value(3.0)}; invoke(t172291, NM(437), SITE(108477), t172292, uint32_t(1)); }); }), TX(67), ({ const Value t172293 = Y_72876; ({ const Value t172294[] = {Value(3.0)}; invoke(t172293, NM(437), SITE(108478), t172294, uint32_t(1)); }); }), TX(473), ({ const Value t172295 = X_72875; ({ const Value t172296[] = {Value(3.0)}; invoke(t172295, NM(437), SITE(108479), t172296, uint32_t(1)); }); }), TX(67), ({ const Value t172297 = add(Y_72876, Value((r4_72877 * 0.8))); ({ const Value t172298[] = {Value(3.0)}; invoke(t172297, NM(437), SITE(108480), t172298, uint32_t(1)); }); }), TX(473), ({ const Value t172299 = Value((num(X_72875) - r4_72877)); ({ const Value t172300[] = {Value(3.0)}; invoke(t172299, NM(437), SITE(108481), t172300, uint32_t(1)); }); }), TX(67), ({ const Value t172301 = Y_72876; ({ const Value t172302[] = {Value(3.0)}; invoke(t172301, NM(437), SITE(108482), t172302, uint32_t(1)); }); }), TX(473), ({ const Value t172303 = X_72875; ({ const Value t172304[] = {Value(3.0)}; invoke(t172303, NM(437), SITE(108483), t172304, uint32_t(1)); }); }), TX(67), ({ const Value t172305 = Value((num(Y_72876) - (r4_72877 * 0.8))); ({ const Value t172306[] = {Value(3.0)}; invoke(t172305, NM(437), SITE(108484), t172306, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
} }
return t_72870;
}
// function 72917
Value w11875(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_73101 = c.fn->held_()[0]; const Value k_73102 = c.fn->held_()[1]; Box* n3_73103 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172683 = c[0]; if (t172683.undef()) t172683 = Value(0.0); Value a2_73104 = t172683; Value t172684 = c[1]; if (t172684.undef()) t172684 = Value(1.0); Value b_73105 = t172684; 
return add(a2_73104, Value(({ double t172686 = (num(b_73105) - num(a2_73104)); (t172686 * num(({ const Value t172685[] = {seed2_73101, k_73102, (n3_73103->v = Value((num(n3_73103->v) + 1.0)))}; call(G.hash_268, undefined, t172685, uint32_t(3)); }))); })));
}
// function 73362
Value w11903(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73425 = c.fn->held_()[0]; const Value ph_73423 = c.fn->held_()[1]; const double d_73427 = num(c.fn->held_()[2]);  Value x_73431 = c[0]; Value y_73432 = c[1]; 
double a2_73433 = 0.0;
Value m3_73434 = ({ const Value t173225[] = {({ double t173226 = (num(x_73431) * 0.8); add(Value(t173226), element(element(l_73425, 0.0), 5.0)); }), Value(({ double t173227 = (num(y_73432) * 0.8); (t173227 + (num(ph_73423) * 0.012)); }))}; call(G.fb_2276, undefined, t173225, uint32_t(2)); }); Value m22_73435 = ({ const Value t173228[] = {Value((num(x_73431) * 1.9)), ({ double t173229 = (num(y_73432) * 1.9); add(Value(t173229), element(element(l_73425, 0.0), 5.0)); })}; call(G.fb_2276, undefined, t173228, uint32_t(2)); });
for (Walk t173230(l_73425); t173230.next();) { const Value t173231 = listOf(t173230.now()); Value hx7_73436 = element(t173231, 0.0); Value hy2_73437 = element(t173231, 1.0); Value L5_73438 = element(t173231, 2.0); Value drop4_73439 = element(t173231, 3.0); Value w_73440 = element(t173231, 4.0); Value s2_73441 = element(t173231, 5.0); Value k_73442 = element(t173231, 6.0);
{
double t_73443 = (((num(x_73431) - num(hx7_73436)) * d_73427) / num(L5_73438));
if (((t_73443 < (-0.16)) || (t_73443 > 1.05))) {
continue;
}
double p_73444 = Jmax(0.0, t_73443); double yc_73445 = ({ double t173232 = (num(hy2_73437) - ((num(drop4_73439) * (1.0 - std::exp(((-1.7) * p_73444)))) / 0.82)); (t173232 + ((t_73443 < 0.1) ? (((((0.5 * (0.1 - t_73443)) * (0.1 - t_73443)) * 8.0) * num(w_73440)) * 6.0) : 0.0)); }); double W_2_73446 = (num(w_73440) * ((1.0 - (0.1 * p_73444)) + ((0.9 * p_73444) * p_73444))); double v_73447 = (({ double t173233 = (num(y_73432) - yc_73445); (t173233 + (0.03 * num(m3_73434))); }) / W_2_73446);
if (((v_73447 < (-2.6)) || (v_73447 > 3.4))) {
continue;
}
Value th2_73448 = ({ const Value t173234[] = {add(Value((t_73443 * 0.13)), s2_73441), Value((({ double t173235 = ((v_73447 * 0.17) + (0.05 * num(m22_73435))); (t173235 + (num(s2_73441) * 0.713)); }) + 0.31))}; call(G.fb_2276, undefined, t173234, uint32_t(2)); }); double tuft4_73449 = std::exp((-Jpow(((t_73443 - 0.02) / 0.11), 2.0))); Value up6_73450 = ((v_73447 > 0.0) ? ({ const Value t173236[] = {Value(0.85), Value(0.3), Value(tuft4_73449)}; call(G.mix3_265, undefined, t173236, uint32_t(3)); }) : Value(1.5)); double e_73451 = ({ double t173240 = ({ double t173238 = std::exp((((-v_73447) * v_73447) * num(up6_73450))); (t173238 * num(({ const Value t173237[] = {Value(t_73443), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t173237, uint32_t(3)); }))); }); (t173240 * (1.0 - num(({ const Value t173239[] = {Value((t_73443 + (0.2 * num(m3_73434)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t173239, uint32_t(3)); })))); });
(void)(a2_73433 = ({ double t173244 = a2_73433; (t173244 + ({ double t173243 = (num(k_73442) * e_73451); (t173243 * num(({ const Value t173241[] = {Value(({ double t173242 = (0.4 + (1.25 * num(th2_73448))); (t173242 + ((1.1 * tuft4_73449) * num(add(Value(0.7), m22_73435)))); }))}; call(G.clamp4_264, undefined, t173241, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2278 = Value((1.0 - std::exp(((-1.6) * a2_73433)))));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value((0.2 * (1.0 - num(G.A_2278)))));
return undefined;
}
// function 74021
Value w11941(const Call& c) { (void)c;     const Value t173558 = listOf(c[0]); Value z_73724 = element(t173558, 0.0); Value gap3_73725 = element(t173558, 1.0); Value far8_73726 = element(t173558, 2.0); Value i_73727 = c[1]; 
return made(SHAPE(1837), {TX(1802), z_73724, gap3_73725, (truthy(far8_73726) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73726) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73726) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73727});
}
// turn 75103
Value w11987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73957 = c[0]; Value seconds_73958 = c[1]; 
(void)({ const double t174353 = 0.0; set(self, NM(3196), Value(t174353), SITE(109810)); t174353; });
if (equal(name_73957, get(self, NM(219), SITE(109811)))) {
{
if ((!truthy(seconds_73958) && less(get(self, NM(125), SITE(109812)), Value(1.0), 0))) {
{
(void)({ const double t174354 = 1.0; set(self, NM(125), Value(t174354), SITE(109813)); t174354; });
(void)({ const bool t174355 = true; set(self, NM(1394), Value(t174355), SITE(109814)); t174355; });
}
}
return undefined;
}
}
Value from4_73959 = get(self, NM(219), SITE(109815));
(void)({ const Value t174356 = from4_73959; set(self, NM(1309), t174356, SITE(109816)); t174356; });
(void)({ const Value t174357 = name_73957; set(self, NM(219), t174357, SITE(109817)); t174357; });
(void)({ const double t174358 = (truthy(seconds_73958) ? 0.0 : 1.0); set(self, NM(125), Value(t174358), SITE(109818)); t174358; });
(void)({ const Value t174360 = ({ const Value t174359 = seconds_73958; truthy(t174359) ? t174359 : Value(1.0); }); set(self, NM(527), t174360, SITE(109819)); t174360; });
(void)({ const double t174361 = 0.0; set(self, NM(1240), Value(t174361), SITE(109820)); t174361; });
(void)({ const double t174363 = (truthy(seconds_73958) ? ({ Value t174362 = get(self, NM(1159), SITE(109821)); Jmax(num(t174362), (less(seconds_73958, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1159), Value(t174363), SITE(109822)); t174363; });
if (!truthy(seconds_73958)) {
(void)({ const bool t174364 = true; set(self, NM(1394), Value(t174364), SITE(109823)); t174364; });
}
return undefined;
}
// held 75298
Value w12003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110075)), TX(12030)) || (({ Value t174672 = get(self, NM(3188), SITE(110076)); less(t174672, Value(G.RANDOM_2351), 1); }) && ({ Value t174674 = ({ Value t174673 = G.WEATHERS_2349; element(t174673, get(self, NM(3188), SITE(110077))); }); equal(t174674, get(self, NM(219), SITE(110078))); }))));
}
// function 76284
Value w12081(const Call& c) { (void)c;   const Value P15_74400 = c.fn->held_()[0]; const Value c2_74395 = c.fn->held_()[1]; const double side8_74413 = num(c.fn->held_()[2]); const Value fallen_74412 = c.fn->held_()[3]; const Value st6_74403 = c.fn->held_()[4]; const bool white2_74410 = truthy(c.fn->held_()[5]); const Value snow2_74411 = c.fn->held_()[6];   
(void)({ const Value t176079 = ({ const Value t176078[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74400, undefined, t176078, uint32_t(1)); }); set(c2_74395, NM(27), t176079, SITE(111227)); t176079; });
(void)({ const Value t176080 = c2_74395; invoke(t176080, NM(35), SITE(111228), nullptr, uint32_t(0)); });
(void)({ const Value t176081 = c2_74395; ({ const Value t176082[] = {Value(({ double t176083 = (side8_74413 * num(fallen_74412)); (t176083 * (less(st6_74403, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t176081, NM(279), SITE(111229), t176082, uint32_t(1)); }); });
(void)({ const Value t176084 = c2_74395; invoke(t176084, NM(119), SITE(111230), nullptr, uint32_t(0)); });
(void)({ const Value t176085 = c2_74395; ({ const Value t176086[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t176085, NM(120), SITE(111231), t176086, uint32_t(4)); }); });
(void)({ const Value t176087 = c2_74395; ({ const Value t176088[] = {Value(0.0), Value(0.66)}; invoke(t176087, NM(326), SITE(111232), t176088, uint32_t(2)); }); });
(void)({ const Value t176089 = c2_74395; ({ const Value t176090[] = {Value(0.0), Value(0.0)}; invoke(t176089, NM(276), SITE(111233), t176090, uint32_t(2)); }); });
(void)({ const Value t176091 = c2_74395; ({ const Value t176092[] = {Value((-0.3)), Value(0.0)}; invoke(t176091, NM(326), SITE(111234), t176092, uint32_t(2)); }); });
(void)({ const Value t176093 = c2_74395; ({ const Value t176094[] = {Value(0.3), Value(0.0)}; invoke(t176093, NM(276), SITE(111235), t176094, uint32_t(2)); }); });
(void)({ const Value t176095 = c2_74395; invoke(t176095, NM(204), SITE(111236), nullptr, uint32_t(0)); });
(void)({ const Value t176096 = c2_74395; invoke(t176096, NM(291), SITE(111237), nullptr, uint32_t(0)); });
(void)({ const Value t176097 = c2_74395; invoke(t176097, NM(40), SITE(111238), nullptr, uint32_t(0)); });
if (white2_74410) {
{
(void)({ const Value t176098 = snow2_74411; set(c2_74395, NM(27), t176098, SITE(111239)); t176098; });
(void)({ const Value t176099 = c2_74395; invoke(t176099, NM(119), SITE(111240), nullptr, uint32_t(0)); });
(void)({ const Value t176100 = c2_74395; ({ const Value t176101[] = {Value((-0.55)), Value(0.73)}; invoke(t176100, NM(326), SITE(111241), t176101, uint32_t(2)); }); });
(void)({ const Value t176102 = c2_74395; ({ const Value t176103[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t176102, NM(327), SITE(111242), t176103, uint32_t(4)); }); });
(void)({ const Value t176104 = c2_74395; invoke(t176104, NM(204), SITE(111243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dog 78444
Value w12267(const Call& c) { (void)c;     Value p_75871 = c[0]; Value t179207 = c[1]; if (t179207.undef()) t179207 = Value(object()); Value s2_75872 = t179207; 
Value f3_75873 = TX(12191); Value d_75874 = TX(12192); Value w_75875 = TX(12193); Value t_75876 = ({ const Value t179208 = get(s2_75872, NM(174), SITE(113642)); truthy(t179208) ? t179208 : Value(0.0); }); double br_75877 = (std::sin((num(t_75876) * 2.1)) * 0.008); double tail4_75878 = (truthy(get(s2_75872, NM(983), SITE(113644))) ? ({ double t179209 = (std::sin((num(t_75876) * 15.0)) * 0.12); (t179209 * num(get(s2_75872, NM(983), SITE(113643)))); }) : 0.0);
if ((equal(get(s2_75872, NM(1870), SITE(113645)), TX(501)) || equal(get(s2_75872, NM(1870), SITE(113646)), TX(1320)))) {
{
if (equal(get(s2_75872, NM(1870), SITE(113647)), TX(1320))) {
{
(void)({ const Value t179210 = p_75871; ({ const Value t179211[] = {glue({TX(12194), Value((0.04 + tail4_75878)), TX(12195), Value((0.1 + tail4_75878))}), Value(0.0), f3_75873, Value(0.035)}; invoke(t179210, NM(550), SITE(113648), t179211, uint32_t(4)); }); });
(void)({ const Value t179212 = p_75871; ({ const Value t179213[] = {TX(12196), f3_75873}; invoke(t179212, NM(550), SITE(113649), t179213, uint32_t(2)); }); });
(void)({ const Value t179214 = p_75871; ({ const Value t179215[] = {TX(12197), w_75875, Value(0.0)}; invoke(t179214, NM(550), SITE(113650), t179215, uint32_t(3)); }); });
(void)({ const Value t179216 = p_75871; ({ const Value t179217[] = {Value(0.12), Value(0.55), Value(function(w12268, "", 1, {s2_75872, f3_75873, d_75874, w_75875}, 2)), Value((truthy(get(s2_75872, NM(145), SITE(113651))) ? 0.35 : 0.0))}; invoke(t179216, NM(664), SITE(113652), t179217, uint32_t(4)); }); });
return undefined;
}
}
Value a2_75879 = ({ const Value t179218 = get(s2_75872, NM(496), SITE(113653)); truthy(t179218) ? t179218 : Value(0.0); });
for (Walk t179219(listed({listed({Value((-0.24)), Value(0.4), d_75874}), listed({Value(0.17), Value(1.9), d_75874}), listed({Value((-0.19)), Value(3.5), f3_75873}), listed({Value(0.22), Value(5.0), f3_75873})})); t179219.next();) { const Value t179220 = listOf(t179219.now()); Value x_75881 = element(t179220, 0.0); Value q2_75882 = element(t179220, 1.0); Value c2_75883 = element(t179220, 2.0);
{
double S44_75884 = (std::sin(num(add(a2_75879, q2_75882))) * 0.1);
(void)({ const Value t179221 = p_75871; ({ const Value t179222[] = {listed({listed({x_75881, Value(0.28)}), listed({Value((num(add(x_75881, Value((S44_75884 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_75881, Value(S44_75884)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_75879, q2_75882)))) * 0.04)))})}), c2_75883, Value(0.045)}; invoke(t179221, NM(570), SITE(113654), t179222, uint32_t(3)); }); });
}
}
(void)({ const Value t179223 = p_75871; ({ const Value t179224[] = {glue({TX(12198), Value((0.46 + tail4_75878)), TX(12199), Value((0.55 + tail4_75878))}), Value(0.0), f3_75873, Value(0.035)}; invoke(t179223, NM(550), SITE(113655), t179224, uint32_t(4)); }); });
(void)({ const Value t179225 = p_75871; ({ const Value t179226[] = {TX(12200), f3_75873}; invoke(t179225, NM(550), SITE(113656), t179226, uint32_t(2)); }); });
(void)({ const Value t179227 = p_75871; ({ const Value t179228[] = {TX(12201), w_75875, Value(0.0)}; invoke(t179227, NM(550), SITE(113657), t179228, uint32_t(3)); }); });
(void)({ const Value t179229 = p_75871; ({ const Value t179230[] = {Value(0.33), Value(0.47), Value(function(w12269, "", 1, {s2_75872, f3_75873, d_75874, w_75875}, 2)), Value((truthy(get(s2_75872, NM(433), SITE(113658))) ? (-0.6) : 0.0))}; invoke(t179229, NM(664), SITE(113659), t179230, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t179231 = p_75871; ({ const Value t179232[] = {glue({TX(12202), Value((0.04 + (tail4_75878 * 0.6))), TX(12203), Value((0.1 + tail4_75878))}), Value(0.0), f3_75873, Value(0.04)}; invoke(t179231, NM(550), SITE(113660), t179232, uint32_t(4)); }); });
(void)({ const Value t179233 = p_75871; ({ const Value t179234[] = {glue({TX(12204), Value((0.2 + br_75877)), TX(1850), Value((0.24 + br_75877)), TX(12205), Value((0.25 + br_75877)), TX(12206)}), f3_75873}; invoke(t179233, NM(550), SITE(113661), t179234, uint32_t(2)); }); });
(void)({ const Value t179235 = p_75871; ({ const Value t179236[] = {glue({TX(12207)}), f3_75873}; invoke(t179235, NM(550), SITE(113662), t179236, uint32_t(2)); }); });
(void)({ const Value t179237 = p_75871; ({ const Value t179238[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_75875, Value(0.045)}; invoke(t179237, NM(570), SITE(113663), t179238, uint32_t(3)); }); });
if (equal(get(s2_75872, NM(1870), SITE(113664)), TX(286))) {
(void)({ const Value t179239 = p_75871; ({ const Value t179240[] = {Value(0.55), Value(0.25), Value(function(w12270, "", 1, {s2_75872, f3_75873, d_75874, w_75875}, 2))}; invoke(t179239, NM(664), SITE(113665), t179240, uint32_t(3)); }); });
} else {
(void)({ const Value t179241 = p_75871; ({ const Value t179242[] = {Value(0.56), Value(0.1), Value(function(w12271, "", 1, {s2_75872, f3_75873, d_75874, w_75875}, 2)), Value((-0.12))}; invoke(t179241, NM(664), SITE(113666), t179242, uint32_t(4)); }); });
}
return undefined;
}
// spud 78577
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value p_75939 = c[0]; Value t179401 = c[1]; if (t179401.undef()) t179401 = Value(0.05); Value r4_75940 = t179401; Value done2_75941 = c[2]; 
(void)({ const Value t179402 = p_75939; ({ const Value t179403[] = {Value(0.0), Value(0.0), Value((num(r4_75940) * 1.25)), r4_75940, (truthy(done2_75941) ? TX(12236) : G.SPUD_2487), G.INK5_2482, Value(0.004)}; invoke(t179402, NM(549), SITE(113751), t179403, uint32_t(7)); }); });
for (Walk t179404(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t179404.next();) { const Value t179405 = listOf(t179404.now()); Value a2_75942 = element(t179405, 0.0); Value b_75943 = element(t179405, 1.0);
(void)({ const Value t179406 = p_75939; ({ const Value t179407[] = {Value((num(a2_75942) * num(r4_75940))), Value((num(b_75943) * num(r4_75940))), Value((num(r4_75940) * 0.1)), (truthy(done2_75941) ? TX(6652) : TX(12237)), Value(0.0)}; invoke(t179406, NM(171), SITE(113752), t179407, uint32_t(5)); }); });
}
return undefined;
}
// function 78762
Value w12317(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_75992 = c.fn->held_()[0]; const Value j_75994 = c.fn->held_()[1]; const Value o_75995 = c.fn->held_()[2];  Value p2_75996 = c[0]; 
(void)({ const Value t179495 = p2_75996; ({ const Value t179496[] = {Value((num(get(G23_75992, NM(394), SITE(113800))) - 0.2)), add(Value((0.38 - num(get(G23_75992, NM(61), SITE(113801))))), j_75994), Value(function(w12318, "", 1, {o_75995}, 2))}; invoke(t179495, NM(664), SITE(113802), t179496, uint32_t(3)); }); });
(void)({ const Value t179497 = p2_75996; ({ const Value t179498[] = {listed({listed({add(get(G23_75992, NM(394), SITE(113803)), Value(0.02)), Value((1.18 - num(get(G23_75992, NM(61), SITE(113804)))))}), listed({Value((num(get(G23_75992, NM(394), SITE(113805))) - 0.5)), Value((1.52 - num(get(G23_75992, NM(61), SITE(113806)))))})}), G.INK5_2482, Value(0.05)}; invoke(t179497, NM(117), SITE(113807), t179498, uint32_t(3)); }); });
(void)({ const Value t179499 = p2_75996; ({ const Value t179500[] = {listed({listed({add(get(G23_75992, NM(394), SITE(113808)), Value(0.02)), Value((1.18 - num(get(G23_75992, NM(61), SITE(113809)))))}), listed({Value((num(get(G23_75992, NM(394), SITE(113810))) - 0.5)), Value((1.52 - num(get(G23_75992, NM(61), SITE(113811)))))})}), ({ const Value t179501 = get(o_75995, NM(1227), SITE(113812)); truthy(t179501) ? t179501 : TX(4544); }), Value(0.034)}; invoke(t179499, NM(117), SITE(113813), t179500, uint32_t(3)); }); });
return undefined;
}
// packed 78941
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value p_76088 = c[0]; Value t179702 = c[1]; if (t179702.undef()) t179702 = Value(0.34); Value w_76089 = t179702; 
(void)({ const Value t179703 = p_76088; ({ const Value t179704[] = {Value(((-num(w_76089)) / 2.0)), Value(0.0), w_76089, Value((num(w_76089) * 0.72)), TX(12300), G.INK5_2482, Value(0.05)}; invoke(t179703, NM(61), SITE(113923), t179704, uint32_t(7)); }); });
(void)({ const Value t179705 = p_76088; ({ const Value t179706[] = {listed({listed({Value(((-num(w_76089)) / 2.0)), Value((num(w_76089) * 0.5))}), listed({Value((num(w_76089) / 2.0)), Value((num(w_76089) * 0.5))})}), TX(12324), Value(0.012)}; invoke(t179705, NM(117), SITE(113924), t179706, uint32_t(3)); }); });
for (Walk t179707(listed({Value((-0.28)), Value(0.28)})); t179707.next();) { Value a2_76090 = t179707.now();
(void)({ const Value t179708 = p_76088; ({ const Value t179709[] = {Value(((num(a2_76090) * num(w_76089)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_76089) * 0.72)), TX(12324), Value(0.0)}; invoke(t179708, NM(61), SITE(113925), t179709, uint32_t(6)); }); });
}
(void)({ const Value t179710 = p_76088; ({ const Value t179711[] = {Value(((-num(w_76089)) * 0.2)), Value((num(w_76089) * 0.16)), Value((num(w_76089) * 0.4)), Value((num(w_76089) * 0.2)), TX(4700), G.INK5_2482, Value(0.004)}; invoke(t179710, NM(61), SITE(113926), t179711, uint32_t(7)); }); });
(void)({ const Value t179712 = p_76088; ({ const Value t179713[] = {TX(12325), Value(0.0), Value((num(w_76089) * 0.2)), Value((num(w_76089) * 0.13)), TX(1832)}; invoke(t179712, NM(174), SITE(113927), t179713, uint32_t(5)); }); });
(void)({ const Value t179714 = p_76088; ({ const Value t179715[] = {glue({TX(89), Value((num(w_76089) * 0.5)), TX(67), Value((num(w_76089) * 0.3)), TX(12326)}), Value(0.0), TX(1922), Value(0.012)}; invoke(t179714, NM(550), SITE(113928), t179715, uint32_t(4)); }); });
return undefined;
}
// firm 81562
Value w12484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76835 = c[0]; Value z_76836 = c[1]; Value t181145 = c[2]; if (t181145.undef()) t181145 = Value(0.0); Value side8_76837 = t181145; 
Value id_76838 = add(add(Value((num(add(Value((Jround((num(X_76835) * 2.0)) * 1024.0)), z_76836)) * 3.0)), side8_76837), Value(1.0)); Value was_76839 = ({ const Value t181146 = get(self, NM(3263), SITE(114809)); ({ const Value t181147[] = {id_76838}; invoke(t181146, NM(75), SITE(114810), t181147, uint32_t(1)); }); });
if (!equal(was_76839, ({ 0.0; undefined; }))) {
return was_76839;
}
bool ok2_76840 = true;
if (less(get(get(self, NM(3263), SITE(114811)), NM(111), SITE(114812)), Value(3000.0), 1)) {
(void)({ const Value t181148 = get(self, NM(3263), SITE(114813)); invoke(t181148, NM(530), SITE(114814), nullptr, uint32_t(0)); });
}
if (less(side8_76837, Value(0.0), 2)) {
{
(void)({ const Value t181149 = self; ({ const Value t181150[] = {X_76835, Value(1000000000.0), Value(0.0)}; invoke(t181149, NM(622), SITE(114815), t181150, uint32_t(3)); }); });
for (Walk t181151(get(self, NM(530), SITE(114816))); t181151.next();) { Value i_76841 = t181151.now();
if (((equal(get(i_76841, NM(478), SITE(114817)), TX(12329)) && less(z_76836, add(get(i_76841, NM(493), SITE(114818)), Value(30.0)), 0)) && (std::fabs((num(X_76835) - num(get(i_76841, NM(103), SITE(114819))))) < 78.0))) {
(void)(ok2_76840 = false);
}
}
}
}
for (Walk t181152(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t181152.next();) { const Value t181153 = listOf(t181152.now()); Value a2_76842 = element(t181153, 0.0); Value b_76843 = element(t181153, 1.0);
if (truthy(({ const bool t181159 = (ok2_76840 && less(add(z_76836, b_76843), Value(30.0), 1)); !t181159 ? Value(t181159) : ({ const bool t181158 = less(({ const Value t181154 = self; ({ const Value t181155[] = {add(X_76835, a2_76842), add(z_76836, b_76843), side8_76837}; invoke(t181154, NM(599), SITE(114820), t181155, uint32_t(3)); }); }), Value(0.6), 1); t181158 ? Value(t181158) : ({ const Value t181156 = get(self, NM(615), SITE(114821)); ({ const Value t181157[] = {add(X_76835, a2_76842), add(z_76836, b_76843)}; invoke(t181156, NM(754), SITE(114822), t181157, uint32_t(2)); }); }); }); }))) {
(void)(ok2_76840 = false);
}
}
(void)({ const Value t181160 = get(self, NM(3263), SITE(114823)); ({ const Value t181161[] = {id_76838, Value(ok2_76840)}; invoke(t181160, NM(76), SITE(114824), t181161, uint32_t(2)); }); });
return Value(ok2_76840);
}
// function 87900
Value w12633(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_77850 = c.fn->held_()[0];  Value p_77854 = c[0]; 
return Value(!truthy(({ const Value t183558[] = {K3_77850, get(p_77854, NM(477), SITE(116311)), Value(9.0)}; call(G.room2_2735, undefined, t183558, uint32_t(3)); })));
}
// dorfkirche 88199
Value w12663(const Call& c) { (void)c;     Value K2_78002 = c[0]; Value i_78003 = c[1]; Value T6_78004 = c[2]; 
Value m3_78005 = get(T6_78004, NM(302), SITE(116604));
(void)({ double t184061 = ({ Value t184060 = get(T6_78004, NM(477), SITE(116605)); (num(t184060) - (9.0 * num(m3_78005))); }); Value t184062 = get(T6_78004, NM(8), SITE(116606)); f589(K2_78002, Value(t184061), t184062, m3_78005, made(SHAPE(1565), {get(i_78003, NM(492), SITE(116607)), Value((Jmod(num(get(i_78003, NM(492), SITE(116608))), 3.0) > 0.0)), get(T6_78004, NM(559), SITE(116609)), get(T6_78004, NM(49), SITE(116610))})); });
return undefined;
}
// species 88696
Value w12737(const Call& c) { (void)c;     Value r4_78308 = c[0]; 
return (less(r4_78308, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78308, Value(0.85), 0) ? listed({TX(12453), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// board3 88934
Value w12760(const Call& c) { (void)c;     Value P15_78356 = c[0]; Value t_78357 = c[1]; Value a2_78358 = c[2]; Value b_78359 = c[3]; Value size2_78360 = c[4]; Value q2_78361 = c[5]; Value post2_78362 = c[6]; 
double w_78363 = (((num(lengthOf(t_78357, SITE(116989))) * num(size2_78360)) * 0.62) + 0.5);
if (!equal(post2_78362, ({ 0.0; undefined; }))) {
(void)({ const Value t184626 = P15_78356; ({ const Value t184627[] = {listed({listed({listed({Value((num(a2_78358) - (w_78363 * 0.4))), post2_78362}), listed({Value((num(a2_78358) - (w_78363 * 0.4))), b_78359})}), listed({listed({add(a2_78358, Value((w_78363 * 0.4))), post2_78362}), listed({add(a2_78358, Value((w_78363 * 0.4))), b_78359})})}), get(P15_78356, NM(190), SITE(116990)), Value(Jmax(1.0, (0.07 * num(get(P15_78356, NM(302), SITE(116991))))))}; invoke(t184626, NM(210), SITE(116992), t184627, uint32_t(3)); }); });
}
(void)({ const Value t184628 = P15_78356; ({ const Value t184629[] = {Value((num(a2_78358) - (w_78363 / 2.0))), b_78359, Value(w_78363), Value((num(size2_78360) * 1.3)), q2_78361}; invoke(t184628, NM(476), SITE(116993), t184629, uint32_t(5)); }); });
(void)({ const Value t184630 = P15_78356; ({ const Value t184631[] = {t_78357, a2_78358, add(b_78359, Value((num(size2_78360) * 0.32))), size2_78360, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184630, NM(39), SITE(116994), t184631, uint32_t(5)); }); });
return undefined;
}
// function 90661
Value w12908(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_79063 = c.fn->held_()[0]; const double h4_79065 = num(c.fn->held_()[1]); const double w_79064 = num(c.fn->held_()[2]); const Value css12_79059 = c.fn->held_()[3]; const Value L5_79061 = c.fn->held_()[4];  Value d_79070 = c[0]; Value share9_79071 = c[1]; 
return ({ const Value t186231 = P15_79063; ({ const Value t186232[] = {listed({listed({Value((num(d_79070) * (-6.0))), Value((h4_79065 - 13.0))}), listed({Value((num(d_79070) * (-70.0))), Value((h4_79065 - 4.0))}), listed({Value((num(d_79070) * (-84.0))), Value((h4_79065 - 6.0))}), listed({Value((num(d_79070) * (-150.0))), Value(26.0)}), listed({Value((num(d_79070) * (-w_79064))), Value(4.0)}), listed({Value((num(d_79070) * (-40.0))), Value(6.0)}), listed({Value((num(d_79070) * (-30.0))), Value(40.0)})}), ({ const Value t186233[] = {G.BLACK9_2832, Value(((0.26 * num(add(Value(0.3), get(L5_79061, NM(575), SITE(117876))))) * num(share9_79071)))}; call(css12_79059, undefined, t186233, uint32_t(2)); }), Value(false)}; invoke(t186231, NM(562), SITE(117877), t186232, uint32_t(3)); }); });
}
// solar 90729
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79110 = c[0]; Value i_79111 = c[1]; Value T6_79112 = c[2]; 
const Value t186375 = K2_79110; needObject(t186375); Value c2_79113 = get(t186375, NM(186), SITE(117958)); Value css12_79114 = get(t186375, NM(555), SITE(117959)); Value L5_79115 = get(t186375, NM(207), SITE(117960)); Value sun_79116 = get(L5_79115, NM(575), SITE(117961));
(void)({ const double t186376 = 0.8; set(get(K2_79110, NM(186), SITE(117962)), NM(290), Value(t186376), SITE(117963)); t186376; });
{ double j_79117 = 0.0;
for (; (j_79117 < 3.0); (j_79117 = (j_79117 + 1.0))) {
{
Value x_79118 = ({ const Value t186378 = K2_79110; ({ const Value t186379[] = {({ Value t186383 = ({ Value t186380 = get(i_79111, NM(103), SITE(117964)); add(t186380, Value(((j_79117 - 1.0) * 900.0))); }); add(t186383, Value((200.0 * num(({ const Value t186381 = T6_79112; ({ const Value t186382[] = {Value(j_79117)}; invoke(t186381, NM(61), SITE(117965), t186382, uint32_t(1)); }); }))))); }), get(i_79111, NM(493), SITE(117966))}; invoke(t186378, NM(592), SITE(117967), t186379, uint32_t(2)); }); }); Value P15_79119 = ({ const Value t186384[] = {K2_79110, x_79118, get(T6_79112, NM(8), SITE(117968)), Value((num(get(T6_79112, NM(302), SITE(117969))) * 1.5)), get(T6_79112, NM(49), SITE(117970))}; call(G.pen4_2837, undefined, t186384, uint32_t(5)); });
(void)({ const Value t186388 = ({ const Value t186385[] = {({ const Value t186386 = K2_79110; ({ const Value t186387[] = {get(L5_79115, NM(579), SITE(117971)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_79115, NM(576), SITE(117972)))))}; invoke(t186386, NM(556), SITE(117973), t186387, uint32_t(3)); }); }), Value(0.7)}; call(css12_79114, undefined, t186385, uint32_t(2)); }); set(c2_79113, NM(27), t186388, SITE(117974)); t186388; });
{ double e_79120 = 0.0;
for (; (e_79120 < 26.0); (e_79120 = (e_79120 + 1.0))) {
{
double a2_79121 = ((e_79120 - 12.5) * 22.0);
(void)({ const Value t186390 = c2_79113; ({ const Value t186391[] = {({ const Value t186392 = P15_79119; ({ const Value t186393[] = {Value(a2_79121)}; invoke(t186392, NM(477), SITE(117975), t186393, uint32_t(1)); }); }), ({ const Value t186394 = P15_79119; ({ const Value t186395[] = {Value(((-1.0) - (6.0 * num(({ const Value t186396[] = {Value(e_79120), Value(3.0)}; call(G.hash_268, undefined, t186396, uint32_t(2)); })))))}; invoke(t186394, NM(560), SITE(117976), t186395, uint32_t(1)); }); }), Value((15.0 * num(get(P15_79119, NM(302), SITE(117977))))), Value(1.1)}; invoke(t186390, NM(46), SITE(117978), t186391, uint32_t(4)); }); });
}
} }
(void)({ const Value t186397 = P15_79119; ({ const Value t186398[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t186399 = T6_79112; ({ const Value t186400[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t186399, NM(559), SITE(117979), t186400, uint32_t(1)); }); })}; invoke(t186397, NM(562), SITE(117980), t186398, uint32_t(2)); }); });
(void)({ const Value t186401 = P15_79119; ({ const Value t186402[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_79116, Value(0.2), 1) ? ({ const Value t186403[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_79116))))}; call(css12_79114, undefined, t186403, uint32_t(2)); }) : ({ const Value t186404 = T6_79112; ({ const Value t186405[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t186404, NM(559), SITE(117981), t186405, uint32_t(1)); }); }))}; invoke(t186401, NM(476), SITE(117982), t186402, uint32_t(5)); }); });
if (less(sun_79116, Value(0.2), 1)) {
(void)({ const Value t186406[] = {K2_79110, x_79118, ({ const Value t186407 = P15_79119; ({ const Value t186408[] = {Value(131.0)}; invoke(t186407, NM(560), SITE(117983), t186408, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_79116)))}; call(G.glow2_2838, undefined, t186406, uint32_t(6)); });
}
(void)({ const Value t186409 = T6_79112; ({ const Value t186410[] = {Value(({ double t186413 = ((j_79117 - 1.0) * 900.0); (t186413 + (200.0 * num(({ const Value t186411 = T6_79112; ({ const Value t186412[] = {Value(j_79117)}; invoke(t186411, NM(61), SITE(117984), t186412, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t186409, NM(24), SITE(117985), t186410, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 90793
Value w12915(const Call& c) { (void)c;   const Value K2_79135 = c.fn->held_()[0]; const Value i_79136 = c.fn->held_()[1]; Box* e_79152 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79138 = c.fn->held_()[3];   
return ({ const Value t186549 = K2_79135; ({ const Value t186550[] = {TX(1431), ({ Value t186553 = ({ Value t186551 = add(get(i_79136, NM(103), SITE(118065)), Value(24.0)); add(t186551, Value((num(e_79152->v) * 6.0))); }); add(t186553, Value((2.0 * std::sin(num(({ double t186552 = (num(get(K2_79135, NM(502), SITE(118066))) * 0.05); add(Value(t186552), e_79152->v); })))))); }), Value((num(get(i_79136, NM(493), SITE(118067))) - 1.0)), made(SHAPE(1929), {Value((less(({ const Value t186554[] = {add(Value(70.0), e_79152->v)}; call(r4_79138, undefined, t186554, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186555 = (num(get(K2_79135, NM(502), SITE(118068))) * 0.2); (t186555 + (num(e_79152->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186556 = listed({TX(12512), TX(12513), TX(12514)}); element(t186556, e_79152->v); }), TX(1022), ({ double t186557 = (num(get(K2_79135, NM(502), SITE(118069))) * 1.3); add(Value(t186557), e_79152->v); })})}; invoke(t186549, NM(1156), SITE(118070), t186550, uint32_t(4)); }); });
}
// function 90853
Value w12918(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79153 = c.fn->held_()[0]; const Value i_79154 = c.fn->held_()[1];   
return ({ const Value t186677[] = {K2_79153, i_79154, Value((-7.8)), Value((num(get(i_79154, NM(493), SITE(118130))) - 1.0)), Value((31.0 + Jmod(num(get(i_79154, NM(492), SITE(118131))), 60.0))), made(SHAPE(1583), {TX(1320), TX(2171)})}; call(G.people2_2873, undefined, t186677, uint32_t(6)); });
}
// hue2 92117
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79842 = c[0]; Value k_79843 = c[1]; Value t188403 = c[2]; if (t188403.undef()) t188403 = Value(26.0); Value slow5_79844 = t188403; 
double u_79845 = ({ double t188404 = (num(get(K2_79842, NM(502), SITE(119232))) / num(slow5_79844)); (t188404 + (num(k_79843) * 3.7)); }); double i_79846 = std::floor(u_79845); Value t_79847 = ({ const Value t188405[] = {Value((u_79845 - i_79846)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t188405, uint32_t(3)); });
return ({ const Value t188406 = K2_79842; ({ const Value t188407[] = {({ Value t188408 = G.HUES2_2923; element(t188408, Jmod((Jmod(num(add(Value((i_79846 * 3.0)), k_79843)), 7.0) + 7.0), 7.0)); }), ({ Value t188409 = G.HUES2_2923; element(t188409, Jmod((Jmod(num(add(Value(((i_79846 + 1.0) * 3.0)), k_79843)), 7.0) + 7.0), 7.0)); }), t_79847}; invoke(t188406, NM(556), SITE(119233), t188407, uint32_t(3)); }); });
}
// function 94406
Value w13217(const Call& c) { (void)c;   const Value K2_80611 = c.fn->held_()[0]; const Value P15_80614 = c.fn->held_()[1];  const Value t190200 = listOf(c[0]); Value a2_80630 = element(t190200, 0.0); Value b_80631 = element(t190200, 1.0); Value e_80632 = c[1]; 
return ({ const Value t190201 = get(K2_80611, NM(186), SITE(120338)); const Value t190202 = element(t190201, (truthy(e_80632) ? TX(257) : TX(258))); ({ const Value t190203[] = {({ const Value t190204 = P15_80614; ({ const Value t190205[] = {a2_80630}; invoke(t190204, NM(477), SITE(120339), t190205, uint32_t(1)); }); }), ({ const Value t190206 = P15_80614; ({ const Value t190207[] = {b_80631}; invoke(t190206, NM(560), SITE(120340), t190207, uint32_t(1)); }); })}; call(t190202, t190201, t190203, uint32_t(2)); }); });
}
// hillletter 94836
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80888 = c[0]; Value i_80889 = c[1]; Value T6_80890 = c[2]; 
Value P15_80891 = ({ const Value t190952[] = {K2_80888, T6_80890, made(SHAPE(965), {({ const Value t190953 = K2_80888; ({ const Value t190954[] = {Value(0.5), get(T6_80890, NM(302), SITE(120772))}; invoke(t190953, NM(34), SITE(120773), t190954, uint32_t(2)); }); })})}; call(G.kit3_2990, undefined, t190952, uint32_t(3)); }); Value l_80892 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_80896 = 0.0;
for (; (e_80896 <= 24.0); (e_80896 = (e_80896 + 1.0))) {
{
double a2_80897 = ((-264.0) + (e_80896 * 22.0));
(void)({ const Value t190956 = l_80892; ({ const Value t190957[] = {listed({Value(a2_80897), Value(((((100.0 * std::exp((-Jpow(((a2_80897 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_80897 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t190958[] = {get(i_80889, NM(492), SITE(120774)), Value(e_80896)}; call(G.hash_268, undefined, t190958, uint32_t(2)); })))))})}; invoke(t190956, NM(2), SITE(120775), t190957, uint32_t(1)); }); });
}
} }
(void)({ const Value t190959 = l_80892; ({ const Value t190960[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t190959, NM(2), SITE(120776), t190960, uint32_t(1)); }); });
(void)({ const Value t190961 = P15_80891; ({ const Value t190962[] = {l_80892, ({ const Value t190963 = K2_80888; ({ const Value t190964[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t190963, NM(584), SITE(120777), t190964, uint32_t(2)); }); })}; invoke(t190961, NM(562), SITE(120778), t190962, uint32_t(2)); }); });
(void)({ const Value t190965[] = {K2_80888, P15_80891, l_80892, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_3003, undefined, t190965, uint32_t(5)); });
Value q2_80893 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_80894 = Jmod(num(get(i_80889, NM(492), SITE(120779))), 4.0); Value S44_80895 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_80894);
for (Walk t190966(S44_80895); t190966.next();) { Value p_80898 = t190966.now();
(void)({ const Value t190967 = P15_80891; ({ const Value t190968[] = {p_80898, q2_80893, Value(false)}; invoke(t190967, NM(562), SITE(120780), t190968, uint32_t(3)); }); });
}
return undefined;
}
// dairy 95037
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81018 = c[0]; Value i_81019 = c[1]; Value T6_81020 = c[2]; 
Value P15_81021 = ({ const Value t191339[] = {K2_81018, T6_81020, made(SHAPE(273), {Value((less(({ const Value t191340 = T6_81020; ({ const Value t191341[] = {Value(1.0)}; invoke(t191340, NM(61), SITE(120996), t191341, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t191339, uint32_t(3)); });
{ double q2_81022 = 0.0;
for (; (q2_81022 < 2.0); (q2_81022 = (q2_81022 + 1.0))) {
{
double a2_81023 = ((-44.0) + (q2_81022 * 40.0));
(void)({ const Value t191343 = P15_81021; ({ const Value t191344[] = {Value(a2_81023), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t191343, NM(476), SITE(120997), t191344, uint32_t(5)); }); });
(void)({ const Value t191345 = P15_81021; ({ const Value t191346[] = {Value(a2_81023), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t191345, NM(476), SITE(120998), t191346, uint32_t(6)); }); });
(void)({ const Value t191347 = P15_81021; ({ const Value t191348[] = {({ const Value t191349 = global(NM(122), SITE(120999)); ({ const Value t191350[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13280, "", 2, {Value(a2_81023)}, 2))}; invoke(t191349, NM(123), SITE(121000), t191350, uint32_t(2)); }); }), get(P15_81021, NM(190), SITE(121001)), Value(1.2)}; invoke(t191347, NM(210), SITE(121002), t191348, uint32_t(3)); }); });
(void)({ const Value t191351 = P15_81021; ({ const Value t191352[] = {listed({listed({Value((a2_81023 - 1.0)), Value(4.2)}), listed({Value((a2_81023 + 2.0)), Value(6.4)}), listed({Value((a2_81023 + 32.0)), Value(6.4)}), listed({Value((a2_81023 + 35.0)), Value(4.2)})}), ({ const Value t191353 = P15_81021; ({ const Value t191354[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t191353, NM(565), SITE(121003), t191354, uint32_t(1)); }); })}; invoke(t191351, NM(562), SITE(121004), t191352, uint32_t(2)); }); });
if (less(get(get(K2_81018, NM(207), SITE(121005)), NM(65), SITE(121006)), Value(0.02), 1)) {
{ double e_81026 = 0.0;
for (; (e_81026 < 6.0); (e_81026 = (e_81026 + 1.0))) {
(void)({ const Value t191356 = P15_81021; ({ const Value t191357[] = {Value(((a2_81023 + 3.0) + (e_81026 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t191356, NM(133), SITE(121007), t191357, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t191358(listed({Value(34.0), Value(41.0)})); t191358.next();) { Value a2_81027 = t191358.now();
{
(void)({ const Value t191359 = P15_81021; ({ const Value t191360[] = {a2_81027, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t191359, NM(570), SITE(121008), t191360, uint32_t(5)); }); });
(void)({ const Value t191361 = P15_81021; ({ const Value t191362[] = {({ const Value t191363 = global(NM(122), SITE(121009)); ({ const Value t191364[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13281, "", 2, {a2_81027}, 2))}; invoke(t191363, NM(123), SITE(121010), t191364, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t191361, NM(562), SITE(121011), t191362, uint32_t(2)); }); });
}
}
(void)({ const Value t191365 = K2_81018; ({ const Value t191366[] = {({ Obj* t191367 = object(4); copyInto(t191367, i_81019); t191367->put(NM(103), Value((num(get(i_81019, NM(103), SITE(121012))) - 16.0))); t191367->put(NM(495), get(i_81019, NM(492), SITE(121013))); t191367->put(NM(61), get(T6_81020, NM(61), SITE(121014))); Value{t191367}; }), TX(11684), made(SHAPE(1524), {Value(10.0), Value(30.0), listed({listed({TX(12874), TX(12875)}), listed({TX(12875), TX(12874)})})})}; invoke(t191365, NM(1575), SITE(121015), t191366, uint32_t(3)); }); });
(void)({ const Value t191368 = P15_81021; ({ const Value t191369[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t191368, NM(210), SITE(121016), t191369, uint32_t(3)); }); });
return undefined;
}
// bison 96126
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81724 = c[0]; Value q2_81725 = c[1]; Value T6_81726 = c[2]; 
(void)({ const Value t193003[] = {K2_81724, q2_81725, TX(931), Value((5.0 + double(i32((num(({ const Value t193004 = T6_81726; ({ const Value t193005[] = {Value(1.0)}; invoke(t193004, NM(61), SITE(122072), t193005, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2009), {listed({TX(12959), TX(12960)}), TX(12961)})}; call(G.flock_3026, undefined, t193003, uint32_t(6)); });
return undefined;
}
// function 96679
Value w13471(const Call& c) { (void)c;   const double W9_82085 = num(c.fn->held_()[0]); const double u_82099 = num(c.fn->held_()[1]); const double vx_82087 = num(c.fn->held_()[2]); const double vy_82088 = num(c.fn->held_()[3]);  Value v_82100 = c[0]; 
double a2_82101 = (M_PI * (1.0 - num(v_82100)));
return f13468((std::cos(a2_82101) * W9_82085), (15.0 + (std::sin(a2_82101) * 12.0)), Value(u_82099), vx_82087, vy_82088);
}
// quiver 97860
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82597 = c[0]; 
Value L5_82599 = Value(array()); Value W9_82600 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t194915(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t194915.next();) { Value d_82613 = t194915.now();
(void)f13555(0.0, 0.46, (num(d_82613) * 0.5), 0.19, 2.0, W9_82600, L5_82599, s2_82597);
}
return ({ const Value t194916[] = {L5_82599, W9_82600}; call(G.many2_3066, undefined, t194916, uint32_t(2)); });
}
// goats 98111
Value w13595(const Call& c) { (void)c;     Value c2_82690 = c[0]; Value a2_82691 = c[1]; Value b_82692 = c[2]; Value y_82693 = c[3]; 
{ double i_82694 = 0.0;
for (; (i_82694 < 4.0); (i_82694 = (i_82694 + 1.0))) {
{
Value x_82695 = ({ Value t195057 = add(a2_82691, Value(0.25)); add(t195057, Value((({ double t195056 = ((num(b_82692) - num(a2_82691)) - 0.5); (t195056 * i_82694); }) / 3.0))); }); double d_82696 = (truthy(double(i32(i_82694) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82697 = ({ Value t195058 = add(y_82693, Value(0.3)); add(t195058, Value((0.06 * Jmod(i_82694, 3.0)))); });
(void)({ const Value t195059 = c2_82690; ({ const Value t195060[] = {Value((num(x_82695) - (0.2 * d_82696))), y_82693}; invoke(t195059, NM(326), SITE(123197), t195060, uint32_t(2)); }); });
(void)({ const Value t195061 = c2_82690; ({ const Value t195062[] = {Value((num(x_82695) - (0.2 * d_82696))), Value((num(h4_82697) - 0.06))}; invoke(t195061, NM(276), SITE(123198), t195062, uint32_t(2)); }); });
(void)({ const Value t195063 = c2_82690; ({ const Value t195064[] = {add(x_82695, Value((0.1 * d_82696))), h4_82697}; invoke(t195063, NM(276), SITE(123199), t195064, uint32_t(2)); }); });
(void)({ const Value t195065 = c2_82690; ({ const Value t195066[] = {add(x_82695, Value((0.16 * d_82696))), add(h4_82697, Value(0.22))}; invoke(t195065, NM(276), SITE(123200), t195066, uint32_t(2)); }); });
(void)({ const Value t195067 = c2_82690; ({ const Value t195068[] = {add(x_82695, Value((0.1 * d_82696))), add(h4_82697, Value(0.42))}; invoke(t195067, NM(276), SITE(123201), t195068, uint32_t(2)); }); });
(void)({ const Value t195069 = c2_82690; ({ const Value t195070[] = {add(x_82695, Value((0.2 * d_82696))), add(h4_82697, Value(0.26))}; invoke(t195069, NM(276), SITE(123202), t195070, uint32_t(2)); }); });
(void)({ const Value t195071 = c2_82690; ({ const Value t195072[] = {add(x_82695, Value((0.38 * d_82696))), add(h4_82697, Value(0.14))}; invoke(t195071, NM(276), SITE(123203), t195072, uint32_t(2)); }); });
(void)({ const Value t195073 = c2_82690; ({ const Value t195074[] = {add(x_82695, Value((0.36 * d_82696))), add(h4_82697, Value(0.06))}; invoke(t195073, NM(276), SITE(123204), t195074, uint32_t(2)); }); });
(void)({ const Value t195075 = c2_82690; ({ const Value t195076[] = {add(x_82695, Value((0.24 * d_82696))), add(h4_82697, Value(0.06))}; invoke(t195075, NM(276), SITE(123205), t195076, uint32_t(2)); }); });
(void)({ const Value t195077 = c2_82690; ({ const Value t195078[] = {add(x_82695, Value((0.2 * d_82696))), y_82693}; invoke(t195077, NM(276), SITE(123206), t195078, uint32_t(2)); }); });
(void)({ const Value t195079 = c2_82690; invoke(t195079, NM(277), SITE(123207), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// school 98964
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83345 = c[0]; Value i_83346 = c[1]; Value T6_83347 = c[2]; 
if (!truthy(({ const Value t196686[] = {K2_83345, i_83346, Value((-40.0)), Value(40.0)}; call(G.wide2_3130, undefined, t196686, uint32_t(4)); }))) {
return undefined;
}
Value P15_83348 = ({ const Value t196687[] = {K2_83345, i_83346, T6_83347}; call(G.at9_3129, undefined, t196687, uint32_t(3)); }); Value wall6_83349 = element(G.STRONG_3100, 7.0); double lit8_83350 = (num(({ const Value t196688[] = {K2_83345}; call(G.lampOn2_3127, undefined, t196688, uint32_t(1)); })) * 0.3);
for (Walk t196689(listed({Value((-22.0)), Value(2.0)})); t196689.next();) { Value x_83351 = t196689.now();
{
(void)({ const Value t196690[] = {K2_83345, P15_83348, get(T6_83347, NM(559), SITE(124231)), add(get(i_83346, NM(492), SITE(124232)), x_83351), made(SHAPE(2056), {x_83351, Value(19.0), Value(3.0), wall6_83349, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83350), Value(true)})}; call(G.tinhouse_7679, undefined, t196690, uint32_t(5)); });
(void)({ const Value t196691 = P15_83348; ({ const Value t196692[] = {x_83351, Value(0.0), Value(19.0), Value(0.9), ({ const Value t196693 = T6_83347; ({ const Value t196694[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t196693, NM(559), SITE(124233), t196694, uint32_t(1)); }); }), Value(false)}; invoke(t196691, NM(476), SITE(124234), t196692, uint32_t(6)); }); });
}
}
(void)({ const Value t196695 = P15_83348; ({ const Value t196696[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83347, NM(49), SITE(124235)), Value(1.2)}; invoke(t196695, NM(210), SITE(124236), t196696, uint32_t(3)); }); });
{
double w_83352 = (num(get(K2_83345, NM(502), SITE(124237))) * 3.0); Value l_83353 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83354 = 0.0;
for (; (e_83354 <= 6.0); (e_83354 = (e_83354 + 1.0))) {
(void)({ const Value t196698 = l_83353; ({ const Value t196699[] = {listed({Value((24.0 + (e_83354 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83352 - e_83354)))))})}; invoke(t196698, NM(2), SITE(124238), t196699, uint32_t(1)); }); });
} }
{ double e_83355 = 6.0;
for (; (e_83355 >= 0.0); (e_83355 = (e_83355 - 1.0))) {
(void)({ const Value t196701 = l_83353; ({ const Value t196702[] = {listed({Value((24.0 + (e_83355 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83352 - e_83355)))))})}; invoke(t196701, NM(2), SITE(124239), t196702, uint32_t(1)); }); });
} }
(void)({ const Value t196703 = P15_83348; ({ const Value t196704[] = {l_83353, ({ const Value t196705 = T6_83347; ({ const Value t196706[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t196705, NM(559), SITE(124240), t196706, uint32_t(1)); }); })}; invoke(t196703, NM(562), SITE(124241), t196704, uint32_t(2)); }); });
}
if (less(({ const Value t196707 = T6_83347; ({ const Value t196708[] = {Value(2.0)}; invoke(t196707, NM(61), SITE(124242), t196708, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196709 = P15_83348; ({ const Value t196710[] = {TX(13076), Value(11.5), Value(3.2), Value(1.05), ({ const Value t196711 = K2_83345; ({ const Value t196712[] = {G.WHITE12_3097, Value(0.85)}; invoke(t196711, NM(555), SITE(124243), t196712, uint32_t(2)); }); })}; invoke(t196709, NM(39), SITE(124244), t196710, uint32_t(5)); }); });
}
(void)f2993(K2_83345, P15_83348, get(T6_83347, NM(559), SITE(124245)), (-25.0), 0.8);
(void)({ double t196713 = (num(get(i_83346, NM(103), SITE(124246))) - 1.4); double t196714 = (num(get(i_83346, NM(493), SITE(124247))) - 3.0); Value t196715 = get(i_83346, NM(492), SITE(124248)); f2999(K2_83345, TX(2175), Value(t196713), Value(t196714), Value(7.0), t196715, get(T6_83347, NM(559), SITE(124249)), undefined, undefined); });
(void)({ const Value t196716[] = {K2_83345, ({ const Value t196717[] = {K2_83345, get(i_83346, NM(492), SITE(124250)), Value(1.4)}; call(G.day10_3092, undefined, t196717, uint32_t(3)); }), Value(function(w13731, "", 0, {K2_83345, i_83346}, 2))}; call(G.show_3094, undefined, t196716, uint32_t(3)); });
return undefined;
}
// windpump 99047
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83396 = c[0]; Value i_83397 = c[1]; Value T6_83398 = c[2]; 
if (!truthy(({ const Value t196880[] = {K2_83396, i_83397, Value((-16.0)), Value(16.0)}; call(G.wide2_3130, undefined, t196880, uint32_t(4)); }))) {
return undefined;
}
Value P15_83399 = ({ const Value t196881[] = {K2_83396, i_83397, T6_83398}; call(G.at9_3129, undefined, t196881, uint32_t(3)); });
(void)({ const Value t196882[] = {K2_83396, P15_83399, get(T6_83398, NM(559), SITE(124373)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t196883 = T6_83398; ({ const Value t196884[] = {Value(1.0)}; invoke(t196883, NM(61), SITE(124374), t196884, uint32_t(1)); }); })))))}; call(G.pumpWheel_3132, undefined, t196882, uint32_t(5)); });
(void)({ const Value t196885[] = {K2_83396, P15_83399, get(T6_83398, NM(559), SITE(124375)), Value(2.4), Value(7.0)}; call(G.dam_3133, undefined, t196885, uint32_t(5)); });
(void)({ const Value t196886 = P15_83399; ({ const Value t196887[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83398, NM(49), SITE(124376)), Value(1.4)}; invoke(t196886, NM(210), SITE(124377), t196887, uint32_t(3)); }); });
(void)({ const Value t196888 = P15_83399; ({ const Value t196889[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t196890 = T6_83398; ({ const Value t196891[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t196890, NM(559), SITE(124378), t196891, uint32_t(1)); }); })}; invoke(t196888, NM(476), SITE(124379), t196889, uint32_t(5)); }); });
Value k_83400 = (equal(get(get(K2_83396, NM(501), SITE(124380)), NM(650), SITE(124381)), TX(13077)) ? TX(1685) : TX(1610));
(void)({ const Value t196892[] = {K2_83396, ({ const Value t196893[] = {K2_83396, get(i_83397, NM(492), SITE(124382)), Value((-2.0))}; call(G.day10_3092, undefined, t196893, uint32_t(3)); }), Value(function(w13741, "", 0, {K2_83396, k_83400, i_83397}, 2))}; call(G.show_3094, undefined, t196892, uint32_t(3)); });
(void)({ Value t196894 = add(get(i_83397, NM(103), SITE(124383)), Value(12.0)); Value t196895 = get(i_83397, NM(493), SITE(124384)); Value t196896 = get(i_83397, NM(492), SITE(124385)); f2999(K2_83396, TX(2228), t196894, t196895, Value(5.0), t196896, get(T6_83398, NM(559), SITE(124386)), undefined, undefined); });
return undefined;
}
// function 99270
Value w13764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83523 = c.fn->held_()[0]; const Value i_83524 = c.fn->held_()[1]; const Value T6_83525 = c.fn->held_()[2];   
double u_83535 = (num(get(K2_83523, NM(502), SITE(124746))) * 0.12); double bx4_83536 = ((24.0 * num(({ const Value t197378[] = {get(i_83524, NM(492), SITE(124747)), Value(5.0), Value(u_83535)}; call(G.noise_269, undefined, t197378, uint32_t(3)); }))) * 1.5); double bz_83537 = (4.0 * num(({ const Value t197379[] = {get(i_83524, NM(492), SITE(124748)), Value(6.0), Value(u_83535)}; call(G.noise_269, undefined, t197379, uint32_t(3)); })));
{ double j_83538 = 0.0;
for (; (j_83538 < 13.0); (j_83538 = (j_83538 + 1.0))) {
{
bool keep4_83539 = (j_83538 < 2.0); double X_83540 = (keep4_83539 ? (truthy(j_83538) ? 30.0 : (-30.0)) : ({ double t197386 = ({ double t197383 = (bx4_83536 * (0.35 + (0.06 * j_83538))); (t197383 + ({ double t197382 = ((j_83538 - 7.0) * 4.0); (t197382 * (1.0 - (0.2 * std::fabs(num(({ const Value t197381[] = {Value(j_83538), Value(7.0), Value(u_83535)}; call(G.noise_269, undefined, t197381, uint32_t(3)); })))))); })); }); (t197386 + (3.0 * num(({ const Value t197384[] = {({ Value t197385 = get(i_83524, NM(492), SITE(124749)); add(t197385, Value(j_83538)); }), Value(8.0), Value((u_83535 * 2.4))}; call(G.noise_269, undefined, t197384, uint32_t(3)); })))); })); Value z_83541 = ({ Value t197387 = add(add(get(i_83524, NM(493), SITE(124750)), Value(3.0)), Value(bz_83537)); add(t197387, Value(((Jmod(j_83538, 5.0) - 2.0) * 2.0))); }); double d_83542 = ((X_83540 < bx4_83536) ? 1.0 : (-1.0));
if ((keep4_83539 || (std::fabs(X_83540) < 33.0))) {
(void)({ const Value t197388 = K2_83523; ({ const Value t197389[] = {add(get(i_83524, NM(103), SITE(124751)), Value(X_83540)), z_83541, ({ Obj* t197390 = object(5); copyInto(t197390, ({ const Value t197391 = K2_83523; ({ const Value t197392[] = {Value(Jmod(num(({ Value t197393 = get(i_83524, NM(492), SITE(124752)); add(t197393, Value(j_83538)); })), 53.0))}; invoke(t197391, NM(631), SITE(124753), t197392, uint32_t(1)); }); })); t197390->put(NM(460), (truthy(double(i32(j_83538) & i32(1.0))) ? TX(13086) : TX(13087))); t197390->put(NM(152), Value(0.86)); t197390->put(NM(370), Value(d_83542)); t197390->put(NM(496), (keep4_83539 ? ({ 0.0; undefined; }) : Value(({ double t197394 = (num(get(K2_83523, NM(502), SITE(124754))) * 7.0); (t197394 + j_83538); })))); Value{t197390}; })}; invoke(t197388, NM(505), SITE(124755), t197389, uint32_t(3)); }); });
}
}
} }
{
Value P15_83543 = ({ const Value t197395[] = {K2_83523, add(get(i_83524, NM(103), SITE(124756)), Value(bx4_83536)), add(add(get(i_83524, NM(493), SITE(124757)), Value(3.0)), Value(bz_83537)), get(T6_83525, NM(49), SITE(124758))}; call(G.spot_3103, undefined, t197395, uint32_t(4)); });
(void)({ const Value t197396 = P15_83543; ({ const Value t197397[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t197398[] = {get(i_83524, NM(492), SITE(124759)), Value(9.0), Value((u_83535 * 5.0))}; call(G.noise_269, undefined, t197398, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t197399 = T6_83525; ({ const Value t197400[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t197399, NM(559), SITE(124760), t197400, uint32_t(1)); }); }), Value(true)}; invoke(t197396, NM(349), SITE(124761), t197397, uint32_t(5)); }); });
}
{ double j_83544 = 0.0;
for (; (j_83544 < 9.0); (j_83544 = (j_83544 + 1.0))) {
(void)({ const Value t197402 = K2_83523; ({ const Value t197403[] = {Value(({ double t197407 = ({ double t197404 = (num(get(i_83524, NM(103), SITE(124762))) - 26.0); (t197404 + (j_83544 * 6.2)); }); (t197407 + (num(({ const Value t197405 = T6_83525; ({ const Value t197406[] = {Value((j_83544 + 20.0))}; invoke(t197405, NM(61), SITE(124763), t197406, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83524, NM(493), SITE(124764))) - 7.0)), ({ Obj* t197408 = object(2); copyInto(t197408, ({ const Value t197409 = K2_83523; ({ const Value t197410[] = {Value(Jmod(num(({ Value t197411 = get(i_83524, NM(492), SITE(124765)); add(t197411, Value(j_83544)); })), 61.0))}; invoke(t197409, NM(631), SITE(124766), t197410, uint32_t(1)); }); })); t197408->put(NM(361), (truthy(Jmod(j_83544, 3.0)) ? TX(500) : TX(1320))); Value{t197408}; })}; invoke(t197402, NM(505), SITE(124767), t197403, uint32_t(3)); }); });
} }
return undefined;
}
// function 99437
Value w13774(const Call& c) { (void)c;   const double x_83630 = num(c.fn->held_()[0]); const double w_83632 = num(c.fn->held_()[1]); const double h4_83631 = num(c.fn->held_()[2]);  Value u_83633 = c[0]; 
return listed({listed({Value((x_83630 - (w_83632 * 0.84))), Value((h4_83631 * num(u_83633)))}), listed({Value((x_83630 + (w_83632 * 0.74))), Value((h4_83631 * (num(u_83633) - 0.02)))})});
}
// mat5 99921
Value f13792(Value q2_83745, Value K2_83735, Value T6_83738) { 
return ({ const Value t198149 = K2_83735; ({ const Value t198150[] = {({ const Value t198151 = T6_83738; ({ const Value t198152[] = {q2_83745}; invoke(t198151, NM(876), SITE(125233), t198152, uint32_t(1)); }); })}; invoke(t198149, NM(555), SITE(125234), t198150, uint32_t(1)); }); });
}
Value w13792(const Call& c) { (void)c; const Value K2_83735 = c.fn->held_()[0]; const Value T6_83738 = c.fn->held_()[1]; return Value(f13792(c[0], K2_83735, T6_83738)); }
// function 100095
Value w13824(const Call& c) { (void)c;   const Value X_83864 = c.fn->held_()[0]; const Value z_83865 = c.fn->held_()[1]; const Value n3_83863 = c.fn->held_()[2]; const Value o_83866 = c.fn->held_()[3];  Value K3_83867 = c[0]; 
return f13819(K3_83867, X_83864, z_83865, Value(function(w13825, "", 0, {K3_83867, n3_83863, X_83864, z_83865, o_83866}, 2)));
}
// seller 100231
Value w13832(const Call& c) { (void)c;     Value S44_83892 = c[0]; Value t198450 = c[1]; if (t198450.undef()) t198450 = Value(0.0); Value x_83893 = t198450; Value t198451 = c[2]; if (t198451.undef()) t198451 = Value(0.0); Value e_83894 = t198451; 
return ({ const Value t198452 = S44_83892; ({ const Value t198453[] = {Value(function(w13833, "", 0, {S44_83892, x_83893, e_83894}, 2))}; invoke(t198452, NM(233), SITE(125427), t198453, uint32_t(1)); }); });
}
// kilns 102055
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84696 = c[0]; Value i_84697 = c[1]; Value T6_84698 = c[2]; 
const Value t200307 = T6_84698; needObject(t200307); Value r4_84699 = get(t200307, NM(61), SITE(126446)); Value P15_84700 = ({ const Value t200308[] = {K2_84696, get(T6_84698, NM(477), SITE(126447)), add(get(T6_84698, NM(8), SITE(126448)), Value(1.0)), get(T6_84698, NM(302), SITE(126449)), get(T6_84698, NM(49), SITE(126450))}; call(G.pen5_3186, undefined, t200308, uint32_t(5)); }); const Value t200309 = K2_84696; needObject(t200309); Value c2_84701 = get(t200309, NM(186), SITE(126451)); Value time_84702 = get(t200309, NM(502), SITE(126452)); double n3_84703 = (3.0 + double(i32((num(({ const Value t200310[] = {Value(1.0)}; call(r4_84699, undefined, t200310, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200311 = 0.9; set(c2_84701, NM(290), Value(t200311), SITE(126453)); t200311; });
(void)({ const Value t200312 = P15_84700; ({ const Value t200313[] = {Value((((-n3_84703) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t200314 = T6_84698; ({ const Value t200315[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t200314, NM(559), SITE(126454), t200315, uint32_t(1)); }); })}; invoke(t200312, NM(476), SITE(126455), t200313, uint32_t(5)); }); });
(void)({ const Value t200316 = P15_84700; ({ const Value t200317[] = {listed({listed({Value((((-n3_84703) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84703) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84703) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t200318 = T6_84698; ({ const Value t200319[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t200318, NM(559), SITE(126456), t200319, uint32_t(1)); }); })}; invoke(t200316, NM(562), SITE(126457), t200317, uint32_t(2)); }); });
{ double j_84704 = 0.0;
for (; (j_84704 < n3_84703); (j_84704 = (j_84704 + 1.0))) {
{
double a2_84705 = (((j_84704 - (n3_84703 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t200321 = P15_84700; ({ const Value t200322[] = {listed({listed({Value((a2_84705 - 4.0)), Value(0.0)}), listed({Value((a2_84705 - 4.6)), Value(6.0), Value((a2_84705 - 1.0)), Value(10.6)}), listed({Value((a2_84705 - 0.9)), Value(12.0)}), listed({Value((a2_84705 + 0.9)), Value(12.0)}), listed({Value((a2_84705 + 1.0)), Value(10.6)}), listed({Value((a2_84705 + 4.6)), Value(6.0), Value((a2_84705 + 4.0)), Value(0.0)})}), ({ const Value t200323 = T6_84698; ({ const Value t200324[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t200323, NM(559), SITE(126458), t200324, uint32_t(1)); }); })}; invoke(t200321, NM(747), SITE(126459), t200322, uint32_t(2)); }); });
(void)({ const Value t200325 = P15_84700; ({ const Value t200326[] = {listed({listed({Value((a2_84705 - 1.0)), Value(0.0)}), listed({Value((a2_84705 - 1.0)), Value(2.2), Value(a2_84705), Value(2.3)}), listed({Value((a2_84705 + 1.0)), Value(2.2), Value((a2_84705 + 1.0)), Value(0.0)})}), ({ const Value t200327 = K2_84696; ({ const Value t200328[] = {({ const Value t200329 = K2_84696; ({ const Value t200330[] = {({ const Value t200331 = get(K2_84696, NM(207), SITE(126460)); ({ const Value t200332[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t200331, NM(193), SITE(126461), t200332, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84704, 2.0)) ? (0.9 * num(get(get(K2_84696, NM(207), SITE(126462)), NM(65), SITE(126463)))) : 0.0))}; invoke(t200329, NM(556), SITE(126464), t200330, uint32_t(3)); }); })}; invoke(t200327, NM(555), SITE(126465), t200328, uint32_t(1)); }); })}; invoke(t200325, NM(747), SITE(126466), t200326, uint32_t(2)); }); });
if (less(get(T6_84698, NM(302), SITE(126467)), Value(1.6), 1)) {
(void)({ const Value t200333 = P15_84700; ({ const Value t200334[] = {({ const Value t200335 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t200336[] = {Value(function(w14010, "", 1, {Value(a2_84705)}, 2))}; invoke(t200335, NM(16), SITE(126468), t200336, uint32_t(1)); }); }), ({ const Value t200337 = K2_84696; ({ const Value t200338[] = {G.BLACK12_3178, Value(0.22)}; invoke(t200337, NM(555), SITE(126469), t200338, uint32_t(2)); }); }), Value(0.7)}; invoke(t200333, NM(210), SITE(126470), t200334, uint32_t(3)); }); });
}
if ((Jmod(j_84704, 2.0) == 0.0)) {
{ double e_84707 = 0.0;
for (; (e_84707 < 6.0); (e_84707 = (e_84707 + 1.0))) {
{
Value u_84708 = ({ double t200340 = e_84707; f417(time_84702, 0.06, t200340, Value(6.0), Value((j_84704 * 0.2))); });
(void)({ Value t200348 = ({ const Value t200341 = P15_84700; ({ const Value t200342[] = {Value((a2_84705 + (num(u_84708) * 14.0)))}; invoke(t200341, NM(477), SITE(126471), t200342, uint32_t(1)); }); }); Value t200349 = ({ const Value t200343 = P15_84700; ({ const Value t200344[] = {Value((12.5 + (num(u_84708) * 13.0)))}; invoke(t200343, NM(560), SITE(126472), t200344, uint32_t(1)); }); }); double t200350 = ({ double t200345 = (0.7 + (num(u_84708) * 3.0)); (t200345 * num(get(T6_84698, NM(302), SITE(126473)))); }); Value t200351 = ({ const Value t200346 = K2_84696; ({ const Value t200347[] = {get(get(K2_84696, NM(207), SITE(126474)), NM(579), SITE(126475)), get(get(K2_84696, NM(207), SITE(126476)), NM(49), SITE(126477)), Value(0.25)}; invoke(t200346, NM(556), SITE(126478), t200347, uint32_t(3)); }); }); double t200352 = (0.4 * (1.0 - num(u_84708))); f425(c2_84701, t200348, t200349, t200350, t200351, Value(t200352), Value(e_84707)); });
}
} }
}
if (truthy(({ const bool t200353 = less(get(get(K2_84696, NM(207), SITE(126479)), NM(65), SITE(126480)), Value(0.01), 1); !t200353 ? Value(t200353) : Value(Jmod(j_84704, 2.0)); }))) {
(void)({ const Value t200354[] = {K2_84696, ({ const Value t200355 = P15_84700; ({ const Value t200356[] = {Value(a2_84705)}; invoke(t200355, NM(477), SITE(126481), t200356, uint32_t(1)); }); }), ({ const Value t200357 = P15_84700; ({ const Value t200358[] = {Value(1.0)}; invoke(t200357, NM(560), SITE(126482), t200358, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84698, NM(302), SITE(126483))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84696, NM(207), SITE(126484)), NM(65), SITE(126485)))))}; call(G.glow3_3187, undefined, t200354, uint32_t(6)); });
}
}
} }
return undefined;
}
// pearlfarm 104207
Value w14128(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85684 = c[0]; Value i_85685 = c[1]; Value T6_85686 = c[2]; 
const Value t203226 = K2_85684; needObject(t203226); Value c2_85687 = get(t203226, NM(186), SITE(128397)); const Value t203227 = T6_85686; needObject(t203227); Value r4_85688 = get(t203227, NM(61), SITE(128398));
{ double j_85690 = 0.0;
for (; (j_85690 < 5.0); (j_85690 = (j_85690 + 1.0))) {
{
Value z_85691 = ({ Value t203229 = get(i_85685, NM(493), SITE(128399)); add(t203229, Value((j_85690 * 22.0))); }); double m3_85692 = ({ Value t203230 = get(K2_85684, NM(116), SITE(128400)); (num(t203230) / num(add(z_85691, get(K2_85684, NM(587), SITE(128401))))); }); Value y_85693 = ({ const Value t203231 = K2_85684; ({ const Value t203232[] = {Value(0.0), z_85691}; invoke(t203231, NM(593), SITE(128402), t203232, uint32_t(2)); }); }); Value dark5_85694 = Value(array());
{ double e_85695 = (-26.0);
for (; (e_85695 <= 26.0); (e_85695 = (e_85695 + 1.0))) {
{
Value x_85696 = ({ const Value t203234 = K2_85684; ({ const Value t203235[] = {({ Value t203237 = ({ Value t203236 = get(i_85685, NM(103), SITE(128403)); add(t203236, Value((e_85695 * 2.9))); }); add(t203237, Value((double(i32(j_85690) & i32(1.0)) * 1.4))); }), z_85691}; invoke(t203234, NM(592), SITE(128404), t203235, uint32_t(2)); }); });
if ((less(x_85696, Value((num(get(get(K2_85684, NM(476), SITE(128405)), NM(7), SITE(128406))) - 4.0)), 1) && less(x_85696, add(get(K2_85684, NM(595), SITE(128407)), Value(4.0)), 0))) {
(void)({ const Value t203238 = dark5_85694; ({ const Value t203239[] = {listed({x_85696, add(y_85693, Value((0.5 * std::sin(({ double t203241 = ({ double t203240 = (num(get(K2_85684, NM(502), SITE(128408))) * 1.1); (t203240 + (e_85695 * 0.7)); }); (t203241 + j_85690); })))))})}; invoke(t203238, NM(2), SITE(128409), t203239, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203242 = c2_85687; invoke(t203242, NM(119), SITE(128410), nullptr, uint32_t(0)); });
for (Walk t203243(dark5_85694); t203243.next();) { const Value t203244 = listOf(t203243.now()); Value x_85697 = element(t203244, 0.0); Value yy_85698 = element(t203244, 1.0);
{
(void)({ const Value t203245 = c2_85687; ({ const Value t203246[] = {add(add(x_85697, Value((0.42 * m3_85692))), Value(0.5)), yy_85698}; invoke(t203245, NM(326), SITE(128411), t203246, uint32_t(2)); }); });
(void)({ const Value t203247 = c2_85687; ({ const Value t203248[] = {x_85697, yy_85698, Value(((0.42 * m3_85692) + 0.5)), Value(0.0), Value(G.TAU42_3261)}; invoke(t203247, NM(275), SITE(128412), t203248, uint32_t(5)); }); });
}
}
(void)({ const Value t203251 = ({ const Value t203249 = T6_85686; ({ const Value t203250[] = {(truthy(double(i32(j_85690) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t203249, NM(559), SITE(128413), t203250, uint32_t(1)); }); }); set(c2_85687, NM(27), t203251, SITE(128414)); t203251; });
(void)({ const Value t203252 = c2_85687; invoke(t203252, NM(204), SITE(128415), nullptr, uint32_t(0)); });
}
} }
Value P15_85689 = ({ const Value t203253[] = {K2_85684, ({ const Value t203254 = K2_85684; ({ const Value t203255[] = {({ Value t203257 = get(i_85685, NM(103), SITE(128416)); add(t203257, Value(((num(({ const Value t203256[] = {Value(1.0)}; call(r4_85688, undefined, t203256, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85685, NM(493), SITE(128417))) - 8.0))}; invoke(t203254, NM(592), SITE(128418), t203255, uint32_t(2)); }); }), ({ const Value t203258 = K2_85684; ({ const Value t203259[] = {Value(0.0), Value((num(get(i_85685, NM(493), SITE(128419))) - 8.0))}; invoke(t203258, NM(593), SITE(128420), t203259, uint32_t(2)); }); }), Value(({ Value t203261 = get(K2_85684, NM(116), SITE(128421)); (num(t203261) / num(({ double t203260 = (num(get(i_85685, NM(493), SITE(128422))) - 8.0); add(Value(t203260), get(K2_85684, NM(587), SITE(128423))); }))); })), get(T6_85686, NM(49), SITE(128424))}; call(G.pen5_3186, undefined, t203253, uint32_t(5)); });
(void)({ const double t203262 = 0.9; set(c2_85687, NM(290), Value(t203262), SITE(128425)); t203262; });
(void)({ const Value t203263[] = {K2_85684, ({ const Value t203264 = P15_85689; ({ const Value t203265[] = {Value(0.0)}; invoke(t203264, NM(477), SITE(128426), t203265, uint32_t(1)); }); }), ({ const Value t203266 = P15_85689; ({ const Value t203267[] = {Value(0.0)}; invoke(t203266, NM(560), SITE(128427), t203267, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85689, NM(302), SITE(128428))))), Value((1.6 * num(get(P15_85689, NM(302), SITE(128429)))))}; call(G.mirrorOf_3243, undefined, t203263, uint32_t(5)); });
(void)({ const Value t203268 = P15_85689; ({ const Value t203269[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t203270 = T6_85686; ({ const Value t203271[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t203270, NM(559), SITE(128430), t203271, uint32_t(1)); }); })}; invoke(t203268, NM(476), SITE(128431), t203269, uint32_t(5)); }); });
(void)({ const Value t203272 = P15_85689; ({ const Value t203273[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t203274 = T6_85686; ({ const Value t203275[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t203274, NM(559), SITE(128432), t203275, uint32_t(1)); }); })}; invoke(t203272, NM(476), SITE(128433), t203273, uint32_t(5)); }); });
(void)({ const Value t203276 = P15_85689; ({ const Value t203277[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t203278 = T6_85686; ({ const Value t203279[] = {({ Value t203281 = G.TIN3_3232; element(t203281, double(i32((num(({ const Value t203280[] = {Value(2.0)}; call(r4_85688, undefined, t203280, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203278, NM(559), SITE(128434), t203279, uint32_t(1)); }); })}; invoke(t203276, NM(562), SITE(128435), t203277, uint32_t(2)); }); });
(void)({ const Value t203282 = P15_85689; ({ const Value t203283[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t203284[] = {K2_85684, Value(0.3), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t203284, uint32_t(3)); })}; invoke(t203282, NM(476), SITE(128436), t203283, uint32_t(5)); }); });
if ((less(get(P15_85689, NM(302), SITE(128437)), Value(1.6), 1) && less(get(get(K2_85684, NM(207), SITE(128438)), NM(65), SITE(128439)), Value(0.6), 0))) {
(void)({ const Value t203285 = K2_85684; ({ const Value t203286[] = {add(({ Value t203288 = get(i_85685, NM(103), SITE(128440)); add(t203288, Value(((num(({ const Value t203287[] = {Value(1.0)}; call(r4_85688, undefined, t203287, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85685, NM(493), SITE(128441))) - 8.2)), ({ Obj* t203289 = object(3); copyInto(t203289, ({ const Value t203290 = K2_85684; ({ const Value t203291[] = {get(i_85685, NM(492), SITE(128442))}; invoke(t203290, NM(631), SITE(128443), t203291, uint32_t(1)); }); })); t203289->put(NM(361), TX(1076)); t203289->put(NM(370), Value(1.0)); Value{t203289}; })}; invoke(t203285, NM(505), SITE(128444), t203286, uint32_t(3)); }); });
}
if (less(get(get(K2_85684, NM(207), SITE(128445)), NM(65), SITE(128446)), Value(0.01), 1)) {
(void)({ const Value t203292[] = {K2_85684, P15_85689, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3231, Value(1.0), Value(2.6)}; call(G.lampRow_3246, undefined, t203292, uint32_t(6)); });
}
return undefined;
}
// posthall 104375
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85806 = c[0]; Value i_85807 = c[1]; Value T6_85808 = c[2]; 
Value P15_85809 = ({ const Value t203660[] = {K2_85806, i_85807, T6_85808}; call(G.PT_3268, undefined, t203660, uint32_t(3)); }); const Value t203661 = T6_85808; needObject(t203661); Value r4_85810 = get(t203661, NM(61), SITE(128659)); Value wall6_85811 = ({ const Value t203662 = T6_85808; ({ const Value t203663[] = {({ Value t203665 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203665, double(i32((num(({ const Value t203664[] = {Value(1.0)}; call(r4_85810, undefined, t203664, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203662, NM(559), SITE(128660), t203663, uint32_t(1)); }); }); Value pale2_85812 = ({ const Value t203666 = T6_85808; ({ const Value t203667[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203666, NM(559), SITE(128661), t203667, uint32_t(1)); }); }); Value roof6_85813 = ({ const Value t203668 = T6_85808; ({ const Value t203669[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203668, NM(559), SITE(128662), t203669, uint32_t(1)); }); }); Value sh4_85814 = ({ const Value t203670 = T6_85808; ({ const Value t203671[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203670, NM(559), SITE(128663), t203671, uint32_t(1)); }); });
(void)({ const Value t203672 = P15_85809; ({ const Value t203673[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203674 = T6_85808; ({ const Value t203675[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203674, NM(559), SITE(128664), t203675, uint32_t(1)); }); })}; invoke(t203672, NM(476), SITE(128665), t203673, uint32_t(5)); }); });
(void)({ const Value t203676 = P15_85809; ({ const Value t203677[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85811}; invoke(t203676, NM(476), SITE(128666), t203677, uint32_t(5)); }); });
(void)({ const Value t203678 = P15_85809; ({ const Value t203679[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85811}; invoke(t203678, NM(476), SITE(128667), t203679, uint32_t(5)); }); });
(void)({ const Value t203680 = P15_85809; ({ const Value t203681[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85813}; invoke(t203680, NM(562), SITE(128668), t203681, uint32_t(2)); }); });
(void)({ const Value t203682 = P15_85809; ({ const Value t203683[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85813}; invoke(t203682, NM(562), SITE(128669), t203683, uint32_t(2)); }); });
(void)({ const Value t203684 = P15_85809; ({ const Value t203685[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85811}; invoke(t203684, NM(747), SITE(128670), t203685, uint32_t(2)); }); });
(void)({ const Value t203686 = P15_85809; ({ const Value t203687[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85812}; invoke(t203686, NM(476), SITE(128671), t203687, uint32_t(5)); }); });
(void)({ const Value t203688 = P15_85809; ({ const Value t203689[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85812, Value(false)}; invoke(t203688, NM(476), SITE(128672), t203689, uint32_t(6)); }); });

for (Walk t203690(listed({Value((-1.0)), Value(1.0)})); t203690.next();) { Value d_85822 = t203690.now();
{ double e_85823 = 0.0;
for (; (e_85823 < 5.0); (e_85823 = (e_85823 + 1.0))) {
{
(void)({ double t203694 = (num(d_85822) * (8.0 + (e_85823 * 3.0))); f14143(t203694, 1.6, 0.85, 2.6, ({ const Value t203692[] = {Value(({ double t203693 = (10.0 + e_85823); (t203693 + (less(d_85822, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85810, undefined, t203692, uint32_t(1)); }), P15_85809, K2_85806, sh4_85814, pale2_85812); });
(void)({ double t203697 = (num(d_85822) * (8.0 + (e_85823 * 3.0))); f14143(t203697, 5.5, 0.85, 2.7, ({ const Value t203695[] = {Value(({ double t203696 = (20.0 + e_85823); (t203696 + (less(d_85822, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85810, undefined, t203695, uint32_t(1)); }), P15_85809, K2_85806, sh4_85814, pale2_85812); });
}
} }
}
(void)({ const Value t203698 = P15_85809; ({ const Value t203699[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t203700 = K2_85806; ({ const Value t203701[] = {({ const Value t203702 = K2_85806; ({ const Value t203703[] = {({ const Value t203704 = get(K2_85806, NM(207), SITE(128673)); ({ const Value t203705[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t203704, NM(193), SITE(128674), t203705, uint32_t(1)); }); }), G.WARM16_3263, Value((0.7 * num(get(get(K2_85806, NM(207), SITE(128675)), NM(65), SITE(128676)))))}; invoke(t203702, NM(556), SITE(128677), t203703, uint32_t(3)); }); })}; invoke(t203700, NM(555), SITE(128678), t203701, uint32_t(1)); }); })}; invoke(t203698, NM(747), SITE(128679), t203699, uint32_t(2)); }); });
(void)f14143((-3.8), 6.0, 0.8, 2.8, ({ const Value t203706[] = {Value(31.0)}; call(r4_85810, undefined, t203706, uint32_t(1)); }), P15_85809, K2_85806, sh4_85814, pale2_85812);
(void)f14143(3.8, 6.0, 0.8, 2.8, ({ const Value t203707[] = {Value(32.0)}; call(r4_85810, undefined, t203707, uint32_t(1)); }), P15_85809, K2_85806, sh4_85814, pale2_85812);
(void)({ const Value t203708 = P15_85809; ({ const Value t203709[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85812}; invoke(t203708, NM(349), SITE(128680), t203709, uint32_t(4)); }); });
double h4_85816 = Jmod(num(get(get(K2_85806, NM(268), SITE(128681)), NM(174), SITE(128682))), 12.0);
(void)({ const Value t203710 = P15_85809; ({ const Value t203711[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85816 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85816 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85816, 1.0) * G.TAU42_3261)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85816, 1.0) * G.TAU42_3261)) * 0.95)))})})}), get(T6_85808, NM(49), SITE(128683)), Value(1.1)}; invoke(t203710, NM(210), SITE(128684), t203711, uint32_t(3)); }); });
(void)({ const Value t203712[] = {K2_85806, P15_85809, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t203713 = T6_85808; ({ const Value t203714[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t203713, NM(559), SITE(128685), t203714, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t203712, uint32_t(6)); });
(void)({ const Value t203715[] = {K2_85806, P15_85809, Value(26.0), Value(11.0), Value(5.0), ({ const Value t203716 = T6_85808; ({ const Value t203717[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t203716, NM(559), SITE(128686), t203717, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t203715, uint32_t(6)); });
if (less(get(get(K2_85806, NM(207), SITE(128687)), NM(65), SITE(128688)), Value(0.01), 1)) {
(void)({ const Value t203718[] = {K2_85806, P15_85809, ({ const Value t203719 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t203720[] = {Value(function(w14144, "", 1, {}, 2))}; invoke(t203719, NM(16), SITE(128689), t203720, uint32_t(1)); }); }), G.WARM16_3263, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t203718, uint32_t(6)); });
}
return undefined;
}
// dryDay2 106732
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value e_87292 = c[0]; 
return ({ const Value t207917 = ({ const Value t207916[] = {e_87292}; call(G.day11_3339, undefined, t207916, uint32_t(1)); }); !truthy(t207917) ? t207917 : Value(less(get(get(e_87292, NM(501), SITE(131218)), NM(489), SITE(131219)), Value(0.1), 0)); });
}
// function 108515
Value w14480(const Call& c) { (void)c;     Value e_87706 = c[0]; 
return Value(less(get(e_87706, NM(65), SITE(131691)), Value(0.4), 1));
}
// species 109262
Value w14527(const Call& c) { (void)c;     Value r4_87811 = c[0]; 
return (less(r4_87811, Value(0.4), 0) ? listed({TX(13320), Value(8.0), Value(12.0)}) : (less(r4_87811, Value(0.6), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87811, Value(0.8), 0) ? listed({TX(12609), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// slashpine 109454
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87890 = c[0]; 
Value bark2_87891 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_87892 = listed({bark2_87891}); double n3_87893 = 8.0;
{ double i_87895 = 0.0;
for (; (i_87895 < n3_87893); (i_87895 = (i_87895 + 1.0))) {
{
double u_87896 = (i_87895 / (n3_87893 - 1.0)); double y_87897 = (0.58 + (0.38 * u_87896)); double d_87898 = (truthy(double(i32(i_87895) & i32(1.0))) ? 1.0 : (-1.0)); double w_87899 = ((0.17 - (0.11 * u_87896)) * (0.6 + (0.6 * num(({ const Value t209064[] = {s2_87890, Value(i_87895)}; call(G.hash_268, undefined, t209064, uint32_t(2)); })))));
(void)({ const Value t209065 = m3_87892; ({ const Value t209066[] = {({ const Value t209067[] = {Value(0.0), Value((y_87897 - 0.03)), Value(((d_87898 * w_87899) * 0.8)), Value((y_87897 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3196, undefined, t209067, uint32_t(6)); })}; invoke(t209065, NM(2), SITE(131833), t209066, uint32_t(1)); }); });
(void)({ const Value t209068 = m3_87892; ({ const Value t209069[] = {({ const Value t209070[] = {Value(({ double t209071 = (num(s2_87890) * 17.0); (t209071 + i_87895); })), Value((d_87898 * w_87899)), Value((y_87897 + 0.03)), Value((0.085 - (0.03 * u_87896))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3199, undefined, t209070, uint32_t(7)); })}; invoke(t209068, NM(2), SITE(131834), t209069, uint32_t(1)); }); });
}
} }
(void)({ const Value t209072 = m3_87892; ({ const Value t209073[] = {({ const Value t209074[] = {Value((num(s2_87890) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3199, undefined, t209074, uint32_t(7)); })}; invoke(t209072, NM(2), SITE(131835), t209073, uint32_t(1)); }); });
Value g_87894 = ({ const Value t209075[] = {m3_87892}; call(G.many3_3195, undefined, t209075, uint32_t(1)); });
(void)({ const Value t209076 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_87894, NM(52), t209076, SITE(131836)); t209076; });
(void)({ const double t209077 = 16.0; set(g_87894, NM(56), Value(t209077), SITE(131837)); t209077; });
(void)({ const Value t209078 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_87894, NM(57), t209078, SITE(131838)); t209078; });
return g_87894;
}
// parasail 110154
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88152 = c[0]; Value i_88153 = c[1]; Value T6_88154 = c[2]; 
const Value t209712 = K2_88152; needObject(t209712); Value c2_88155 = get(t209712, NM(186), SITE(132177)); Value css12_88156 = get(t209712, NM(555), SITE(132178)); Value L5_88157 = get(t209712, NM(207), SITE(132179)); Value time_88158 = get(t209712, NM(502), SITE(132180)); double a2_88159 = (1.0 - num(({ const Value t209713[] = {get(L5_88157, NM(65), SITE(132181)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t209713, uint32_t(3)); })));
if (((a2_88159 < 0.02) || less(get(get(K2_88152, NM(501), SITE(132182)), NM(489), SITE(132183)), Value(0.3), 1))) {
return undefined;
}
double q__88160 = ({ double t209716 = (num(time_88158) * 0.045); (t209716 + (num(({ const Value t209714 = T6_88154; ({ const Value t209715[] = {Value(2.0)}; invoke(t209714, NM(61), SITE(132184), t209715, uint32_t(1)); }); })) * 6.0)); }); double u_88161 = (130.0 * std::sin(q__88160)); double lean6_88162 = std::cos(q__88160); double dir_88163 = ((lean6_88162 < 0.0) ? (-1.0) : 1.0); Value z_88164 = get(i_88153, NM(493), SITE(132185)); double m3_88165 = ({ Value t209717 = get(K2_88152, NM(116), SITE(132186)); (num(t209717) / num(add(z_88164, get(K2_88152, NM(587), SITE(132187))))); }); Value P15_88166 = ({ const Value t209718[] = {K2_88152, ({ const Value t209719 = K2_88152; ({ const Value t209720[] = {add(get(i_88153, NM(103), SITE(132188)), Value(u_88161)), z_88164}; invoke(t209719, NM(592), SITE(132189), t209720, uint32_t(2)); }); }), ({ const Value t209721 = K2_88152; ({ const Value t209722[] = {Value(0.0), z_88164}; invoke(t209721, NM(593), SITE(132190), t209722, uint32_t(2)); }); }), Value((m3_88165 * 1.4)), get(T6_88154, NM(49), SITE(132191)), Value(dir_88163)}; call(G.pen5_3186, undefined, t209718, uint32_t(6)); });
(void)({ const Value t209723 = c2_88155; invoke(t209723, NM(35), SITE(132192), nullptr, uint32_t(0)); });
(void)({ const double t209724 = a2_88159; set(c2_88155, NM(30), Value(t209724), SITE(132193)); t209724; });
(void)({ const double t209725 = 0.9; set(c2_88155, NM(290), Value(t209725), SITE(132194)); t209725; });
(void)({ const Value t209726[] = {K2_88152, P15_88166, Value(0.0), Value(9.0), ({ const Value t209727 = T6_88154; ({ const Value t209728[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t209727, NM(559), SITE(132195), t209728, uint32_t(1)); }); }), made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3420, undefined, t209726, uint32_t(6)); });
(void)({ const Value t209729 = P15_88166; ({ const Value t209730[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t209731[] = {G.WHITE17_3422, Value((0.5 * std::fabs(lean6_88162)))}; call(css12_88156, undefined, t209731, uint32_t(2)); }), Value(false)}; invoke(t209729, NM(562), SITE(132196), t209730, uint32_t(3)); }); });
double x_88167 = ((-26.0) * std::fabs(lean6_88162)); double y_88168 = (22.0 + (1.5 * std::sin((num(time_88158) * 0.5))));
(void)({ const Value t209732 = P15_88166; ({ const Value t209733[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_88167), Value(y_88168)})}), listed({listed({Value(x_88167), Value(y_88168)}), listed({Value((x_88167 - 4.6)), Value((y_88168 + 7.0))})}), listed({listed({Value(x_88167), Value(y_88168)}), listed({Value((x_88167 + 4.6)), Value((y_88168 + 7.0))})}), listed({listed({Value(x_88167), Value(y_88168)}), listed({Value(x_88167), Value((y_88168 + 8.4))})})}), ({ const Value t209734[] = {get(K2_88152, NM(49), SITE(132197)), Value(0.5)}; call(css12_88156, undefined, t209734, uint32_t(2)); }), Value(0.7)}; invoke(t209732, NM(210), SITE(132198), t209733, uint32_t(3)); }); });
{ double e_88169 = 0.0;
for (; (e_88169 < 6.0); (e_88169 = (e_88169 + 1.0))) {
{

(void)({ const Value t209736 = P15_88166; ({ const Value t209737[] = {listed({f14594(e_88169, x_88167, y_88168), f14594((e_88169 + 0.5), x_88167, y_88168), f14594((e_88169 + 1.0), x_88167, y_88168), listed({Value((x_88167 + (((e_88169 + 1.0) - 3.0) * 1.5))), Value((y_88168 + 7.4))}), listed({Value((x_88167 + ((e_88169 - 3.0) * 1.5))), Value((y_88168 + 7.4))})}), ({ const Value t209738 = T6_88154; ({ const Value t209739[] = {({ Value t209742 = G.SHADE_3429; element(t209742, ((Jmod(num(({ double t209741 = e_88169; add(Value(t209741), get(i_88153, NM(492), SITE(132200))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t209740 = get(i_88153, NM(492), SITE(132199)); add(t209740, Value((double(i32(e_88169) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t209738, NM(559), SITE(132201), t209739, uint32_t(1)); }); }), Value(false)}; invoke(t209736, NM(562), SITE(132202), t209737, uint32_t(3)); }); });
}
} }
(void)({ const Value t209743 = P15_88166; ({ const Value t209744[] = {Value((x_88167 - 0.3)), Value((y_88168 - 1.4)), Value(0.6), Value(1.4), ({ const Value t209745 = T6_88154; ({ const Value t209746[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t209745, NM(559), SITE(132203), t209746, uint32_t(1)); }); }), Value(false)}; invoke(t209743, NM(476), SITE(132204), t209744, uint32_t(6)); }); });
(void)({ const Value t209747 = c2_88155; invoke(t209747, NM(40), SITE(132205), nullptr, uint32_t(0)); });
return undefined;
}
// bonfire 111015
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88760 = c[0]; Value q2_88761 = c[1]; Value T6_88762 = c[2]; 
Value P15_88763 = ({ const Value t211724[] = {K2_88760, T6_88762}; call(G.small6_3434, undefined, t211724, uint32_t(2)); }); Value t_88764 = get(K2_88760, NM(502), SITE(133373)); double f3_88765 = (0.8 + ({ double t211725 = (0.2 * std::sin((num(t_88764) * 9.0))); (t211725 * std::sin((num(t_88764) * 5.3))); }));
(void)({ const Value t211726[] = {K2_88760, ({ const Value t211727 = P15_88763; ({ const Value t211728[] = {Value(0.0)}; invoke(t211727, NM(477), SITE(133374), t211728, uint32_t(1)); }); }), ({ const Value t211729 = P15_88763; ({ const Value t211730[] = {Value(0.6)}; invoke(t211729, NM(560), SITE(133375), t211730, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88762, NM(302), SITE(133376))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88765) * num(get(get(K2_88760, NM(207), SITE(133377)), NM(65), SITE(133378)))))}; call(G.glow3_3187, undefined, t211726, uint32_t(6)); });
for (Walk t211731(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t211731.next();) { const Value t211732 = listOf(t211731.now()); Value a2_88766 = element(t211732, 0.0); Value h4_88767 = element(t211732, 1.0); Value col_88768 = element(t211732, 2.0);
(void)({ const Value t211733 = P15_88763; ({ const Value t211734[] = {listed({listed({Value((num(a2_88766) - 0.4)), Value(0.05)}), listed({Value((num(a2_88766) - 0.35)), Value((0.5 * num(h4_88767))), add(a2_88766, Value((0.1 * std::sin(({ double t211735 = (num(t_88764) * 7.0); (t211735 + (num(a2_88766) * 9.0)); }))))), Value(((1.3 * num(h4_88767)) * f3_88765))}), listed({add(a2_88766, Value(0.4)), Value((0.5 * num(h4_88767))), add(a2_88766, Value(0.4)), Value(0.05)})}), ({ const Value t211736 = K2_88760; ({ const Value t211737[] = {col_88768, Value(0.92)}; invoke(t211736, NM(555), SITE(133379), t211737, uint32_t(2)); }); }), Value(false)}; invoke(t211733, NM(747), SITE(133380), t211734, uint32_t(3)); }); });
}
(void)({ const Value t211738 = P15_88763; ({ const Value t211739[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t211740 = T6_88762; ({ const Value t211741[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t211740, NM(204), SITE(133381), t211741, uint32_t(1)); }); }), Value(2.0)}; invoke(t211738, NM(210), SITE(133382), t211739, uint32_t(3)); }); });
for (Walk t211742(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t211742.next();) { const Value t211743 = listOf(t211742.now()); Value a2_88769 = element(t211743, 0.0); Value d_88770 = element(t211743, 1.0);
(void)({ const Value t211744 = K2_88760; ({ const Value t211745[] = {add(get(q2_88761, NM(103), SITE(133383)), a2_88769), get(q2_88761, NM(493), SITE(133384)), ({ Obj* t211746 = object(4); copyInto(t211746, ({ const Value t211747 = K2_88760; ({ const Value t211748[] = {Value(({ double t211749 = (double(i32((num(a2_88769) * 7.0)) | i32(0.0)) + 50.0); (t211749 + double(i32(num(get(q2_88761, NM(495), SITE(133385)))) & i32(7.0))); }))}; invoke(t211747, NM(631), SITE(133386), t211748, uint32_t(1)); }); })); t211746->put(NM(361), TX(1320)); t211746->put(NM(801), TX(2171)); t211746->put(NM(370), d_88770); Value{t211746}; })}; invoke(t211744, NM(505), SITE(133387), t211745, uint32_t(3)); }); });
}
return undefined;
}
// function 113000
Value w14809(const Call& c) { (void)c;   const Value K2_89657 = c.fn->held_()[0]; const Value i_89658 = c.fn->held_()[1];  Value X_89670 = c[0]; 
return ({ const Value t214408 = get(K2_89657, NM(104), SITE(134976)); ({ const Value t214409[] = {X_89670, Value((num(get(i_89658, NM(493), SITE(134977))) - 2.0))}; invoke(t214408, NM(81), SITE(134978), t214409, uint32_t(2)); }); });
}
// edge8 113007
Value f14812(double k_89697, double e_89698, Value sd_89682, Value i_89672, double zn_89681, double zf_89680) { Globals& G = *now_; 
double g2_89699 = ((e_89698 / 48.0) * G.TAU45_3487); double q2_89700 = (k_89697 * (1.0 + (0.12 * num(({ const Value t214525[] = {sd_89682, Value((1780.0 + double(i32(num(get(i_89672, NM(492), SITE(135045)))) & i32(63.0)))), Value((((std::cos(g2_89699) * 1.6) + 5.0) + std::sin(g2_89699)))}; call(G.noise_269, undefined, t214525, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89699) * 46.0) * q2_89700)), ({ const Value t214526[] = {Value(zn_89681), Value(zf_89680), ({ const Value t214527[] = {Value((0.5 + ((0.5 * std::sin(g2_89699)) * q2_89700))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214527, uint32_t(3)); })}; call(G.mix3_265, undefined, t214526, uint32_t(3)); })});
}
// sugarmill 113227
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89861 = c[0]; Value i_89862 = c[1]; Value T6_89863 = c[2]; 
Value P15_89864 = ({ const Value t214977[] = {K2_89861, T6_89863}; call(G.P04_3496, undefined, t214977, uint32_t(2)); }); const Value t214978 = T6_89863; needObject(t214978); Value mat5_89865 = get(t214978, NM(559), SITE(135285)); Value r4_89866 = get(t214978, NM(61), SITE(135286)); Value m3_89867 = get(t214978, NM(302), SITE(135287)); Value w_89868 = ({ const Value t214979[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_89865, undefined, t214979, uint32_t(1)); }); Value dk_89869 = ({ const Value t214980[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_89865, undefined, t214980, uint32_t(1)); }); Value on14_89870 = ({ const Value t214981[] = {K2_89861}; call(G.season2_3500, undefined, t214981, uint32_t(1)); });
(void)({ const Value t214982 = P15_89864; ({ const Value t214983[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_89868}; invoke(t214982, NM(476), SITE(135288), t214983, uint32_t(5)); }); });
(void)({ const Value t214984 = P15_89864; ({ const Value t214985[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_89869}; invoke(t214984, NM(562), SITE(135289), t214985, uint32_t(2)); }); });
(void)({ const Value t214986 = P15_89864; ({ const Value t214987[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_89868}; invoke(t214986, NM(476), SITE(135290), t214987, uint32_t(5)); }); });
(void)({ const Value t214988 = P15_89864; ({ const Value t214989[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_89869}; invoke(t214988, NM(476), SITE(135291), t214989, uint32_t(5)); }); });
(void)({ const Value t214990 = P15_89864; ({ const Value t214991[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t214992[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_89865, undefined, t214992, uint32_t(1)); })}; invoke(t214990, NM(476), SITE(135292), t214991, uint32_t(5)); }); });
(void)({ const Value t214993 = P15_89864; ({ const Value t214994[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_89869}; invoke(t214993, NM(562), SITE(135293), t214994, uint32_t(2)); }); });
{ double e_89871 = 0.0;
for (; (e_89871 < 14.0); (e_89871 = (e_89871 + 1.0))) {
(void)({ const Value t214996 = P15_89864; ({ const Value t214997[] = {Value(((-66.0) + (e_89871 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t214998[] = {K2_89861, ({ const Value t214999[] = {Value(e_89871)}; call(r4_89866, undefined, t214999, uint32_t(1)); })}; call(G.pane7_3185, undefined, t214998, uint32_t(2)); }), Value(less(m3_89867, Value(1.0), 1))}; invoke(t214996, NM(476), SITE(135294), t214997, uint32_t(6)); }); });
} }
(void)({ const Value t215000[] = {K2_89861, P15_89864, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_89862, NM(492), SITE(135295)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3505, undefined, t215000, uint32_t(12)); });
for (Walk t215001(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t215001.next();) { const Value t215002 = listOf(t215001.now()); Value x_89872 = element(t215002, 0.0); Value H7_89873 = element(t215002, 1.0);
{
(void)({ const Value t215003 = P15_89864; ({ const Value t215004[] = {listed({listed({Value((num(x_89872) - 1.8)), Value(16.0)}), listed({Value((num(x_89872) - 1.4)), H7_89873}), listed({add(x_89872, Value(1.4)), H7_89873}), listed({add(x_89872, Value(1.8)), Value(16.0)})}), ({ const Value t215005[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_89865, undefined, t215005, uint32_t(1)); })}; invoke(t215003, NM(562), SITE(135296), t215004, uint32_t(2)); }); });
(void)({ const Value t215006 = P15_89864; ({ const Value t215007[] = {Value((num(x_89872) - 1.6)), Value((num(H7_89873) - 4.0)), Value(3.2), Value(2.0), ({ const Value t215008[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_89865, undefined, t215008, uint32_t(1)); }), Value(false)}; invoke(t215006, NM(476), SITE(135297), t215007, uint32_t(6)); }); });
if (less(on14_89870, Value(0.1), 1)) {
{ double e_89874 = 0.0;
for (; (e_89874 < 6.0); (e_89874 = (e_89874 + 1.0))) {
{
Value u_89875 = ({ Value t215010 = get(K2_89861, NM(502), SITE(135298)); double t215011 = e_89874; f417(t215010, 0.05, t215011, Value(6.0), Value((num(x_89872) * 0.01))); });
(void)({ Value t215022 = get(K2_89861, NM(186), SITE(135299)); Value t215023 = ({ Value t215014 = ({ const Value t215012 = P15_89864; ({ const Value t215013[] = {x_89872}; invoke(t215012, NM(477), SITE(135300), t215013, uint32_t(1)); }); }); add(t215014, Value((((num(u_89875) * 34.0) + 2.0) * num(m3_89867)))); }); Value t215024 = ({ const Value t215015 = P15_89864; ({ const Value t215016[] = {({ Value t215017 = add(H7_89873, Value(3.0)); add(t215017, Value((num(u_89875) * 20.0))); })}; invoke(t215015, NM(560), SITE(135301), t215016, uint32_t(1)); }); }); double t215025 = ((2.4 + (8.0 * num(u_89875))) * num(m3_89867)); Value t215026 = ({ const Value t215018 = K2_89861; ({ const Value t215019[] = {get(get(K2_89861, NM(207), SITE(135302)), NM(579), SITE(135303)), G.WHITE18_3488, Value((0.5 * num(get(get(K2_89861, NM(207), SITE(135304)), NM(576), SITE(135305)))))}; invoke(t215018, NM(556), SITE(135306), t215019, uint32_t(3)); }); }); double t215027 = ({ double t215021 = ({ double t215020 = (0.46 * num(on14_89870)); (t215020 * (1.0 - num(u_89875))); }); (t215021 * Jmin(1.0, (num(u_89875) * 8.0))); }); f425(t215022, t215023, t215024, t215025, t215026, Value(t215027), Value(e_89874)); });
}
} }
}
}
}
(void)({ const Value t215028 = P15_89864; ({ const Value t215029[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_89869, Value(Jmax(1.4, (1.4 * num(m3_89867))))}; invoke(t215028, NM(210), SITE(135307), t215029, uint32_t(3)); }); });
(void)({ const Value t215030 = P15_89864; ({ const Value t215031[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t215032[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_89865, undefined, t215032, uint32_t(1)); })}; invoke(t215030, NM(476), SITE(135308), t215031, uint32_t(5)); }); });
(void)({ const Value t215033 = P15_89864; ({ const Value t215034[] = {TX(13475), Value(58.0), Value(5.7), Value(1.7), ({ const Value t215035 = K2_89861; ({ const Value t215036[] = {G.WHITE18_3488, Value(0.95)}; invoke(t215035, NM(555), SITE(135309), t215036, uint32_t(2)); }); })}; invoke(t215033, NM(39), SITE(135310), t215034, uint32_t(5)); }); });
if (less(on14_89870, Value(0.3), 1)) {
{ double e_89876 = 0.0;
for (; (e_89876 < 3.0); (e_89876 = (e_89876 + 1.0))) {
{
double x_89877 = (84.0 + (e_89876 * 17.0));
(void)({ const Value t215038 = P15_89864; ({ const Value t215039[] = {Value((x_89877 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t215040[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_89865, undefined, t215040, uint32_t(1)); })}; invoke(t215038, NM(476), SITE(135311), t215039, uint32_t(5)); }); });
(void)({ const Value t215041 = P15_89864; ({ const Value t215042[] = {listed({listed({Value((x_89877 - 6.0)), Value(4.2)}), listed({Value((x_89877 - 3.0)), Value(5.2)}), listed({Value((x_89877 + 3.0)), Value(5.4)}), listed({Value((x_89877 + 6.0)), Value(4.2)})}), ({ const Value t215043[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_89865, undefined, t215043, uint32_t(1)); })}; invoke(t215041, NM(562), SITE(135312), t215042, uint32_t(2)); }); });
(void)({ const Value t215044 = P15_89864; ({ const Value t215045[] = {Value((x_89877 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t215046[] = {({ Value t215047 = G.SHADE_3429; element(t215047, e_89876); })}; call(mat5_89865, undefined, t215046, uint32_t(1)); })}; invoke(t215044, NM(476), SITE(135313), t215045, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t215048[] = {K2_89861, P15_89864, ({ const Value t215049 = global(NM(122), SITE(135314)); ({ const Value t215050[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14838, "", 2, {}, 2))}; invoke(t215049, NM(123), SITE(135315), t215050, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t215048, uint32_t(6)); });
if (less(get(get(K2_89861, NM(207), SITE(135316)), NM(65), SITE(135317)), Value(0.01), 1)) {
(void)({ const Value t215051[] = {K2_89861, ({ const Value t215052 = P15_89864; ({ const Value t215053[] = {Value(8.0)}; invoke(t215052, NM(477), SITE(135318), t215053, uint32_t(1)); }); }), ({ const Value t215054 = P15_89864; ({ const Value t215055[] = {Value(16.0)}; invoke(t215054, NM(560), SITE(135319), t215055, uint32_t(1)); }); }), Value((40.0 * num(m3_89867))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_89861, NM(207), SITE(135320)), NM(65), SITE(135321)))))}; call(G.glow3_3187, undefined, t215051, uint32_t(6)); });
}
return undefined;
}
// function 114412
Value w14962(const Call& c) { (void)c;     Value e_90537 = c[0]; 
return Value(less(get(get(e_90537, NM(501), SITE(136350)), NM(489), SITE(136351)), Value(0.3), 0));
}
// species 114730
Value w14980(const Call& c) { (void)c;     Value r4_90555 = c[0]; 
return (less(r4_90555, Value(0.4), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90555, Value(0.7), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// r4 116161
Value f15119(Value i_91135, Value sd_91126) { Globals& G = *now_; 
return ({ const Value t217926[] = {sd_91126, Value(60.0), i_91135}; call(G.hash_268, undefined, t217926, uint32_t(3)); });
}
// pong 116435
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91283 = c[0]; 
(void)({ const Value t218296 = B14_91283; ({ const Value t218297[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t218296, NM(476), SITE(137082), t218297, uint32_t(5)); }); });
for (Walk t218298(listed({Value((-1.0)), Value(0.95)})); t218298.next();) { Value x_91284 = t218298.now();
(void)({ const Value t218299 = B14_91283; ({ const Value t218300[] = {listed({listed({x_91284, Value(0.0)}), listed({x_91284, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t218299, NM(49), SITE(137083), t218300, uint32_t(3)); }); });
}
(void)({ const Value t218301 = B14_91283; ({ const Value t218302[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3656, Value(0.03)}; invoke(t218301, NM(49), SITE(137084), t218302, uint32_t(3)); }); });
return undefined;
}
// function 116947
Value w15203(const Call& c) { (void)c;   const Value s2_91501 = c.fn->held_()[0];  Value i_91502 = c[0]; 
return ({ const Value t218865[] = {({ const Value t218866 = s2_91501; ({ const Value t218867[] = {i_91502, add(i_91502, Value(2.0))}; invoke(t218866, NM(74), SITE(137465), t218867, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137464)), undefined, t218865, uint32_t(2)); });
}
// dish 121494
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92714 = c[0]; Value q2_92715 = c[1]; Value T6_92716 = c[2]; 
Value P15_92717 = ({ const Value t221946[] = {K2_92714, T6_92716}; call(G.small8_3851, undefined, t221946, uint32_t(2)); }); Value mat5_92718 = get(T6_92716, NM(204), SITE(139317));
(void)({ const Value t221947 = T6_92716; ({ const Value t221948[] = {get(T6_92716, NM(7), SITE(139318)), get(T6_92716, NM(8), SITE(139319)), Value(2.4)}; invoke(t221947, NM(239), SITE(139320), t221948, uint32_t(3)); }); });
(void)({ double t221953 = (0.5 + (0.5 * num(({ const Value t221949 = q2_92715; ({ const Value t221950[] = {Value(1.0)}; invoke(t221949, NM(61), SITE(139321), t221950, uint32_t(1)); }); })))); Value t221954 = ({ const Value t221951[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92718, undefined, t221951, uint32_t(1)); }); f3741(K2_92714, P15_92717, 0.0, Value(3.6), Value(2.5), Value(t221953), t221954, ({ const Value t221952[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92718, undefined, t221952, uint32_t(1)); })); });
(void)({ const Value t221955 = P15_92717; ({ const Value t221956[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t221957[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92718, undefined, t221957, uint32_t(1)); })}; invoke(t221955, NM(476), SITE(139322), t221956, uint32_t(5)); }); });
(void)({ const Value t221958[] = {K2_92714, P15_92717, Value((-2.6)), Value(1.4), G.MINT2_3846, Value(((Jmod(num(({ Value t221959 = get(K2_92714, NM(502), SITE(139323)); add(t221959, get(q2_92715, NM(495), SITE(139324))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3869, undefined, t221958, uint32_t(6)); });
return undefined;
}
// r4 122931
Value f15592(double e_93386, double k_93387, double n3_93388) { Globals& G = *now_; 
return ({ const Value t223162[] = {Value((777.0 + n3_93388)), Value(e_93386), Value(k_93387)}; call(G.hash_268, undefined, t223162, uint32_t(3)); });
}
// goes 124406
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93660 = c[0]; Value X_93661 = c[1]; Value z_93662 = c[2]; Value seed2_93663 = c[3]; Value len3_93664 = c[4]; Value v_93665 = c[5]; Value t223541 = c[6]; if (t223541.undef()) t223541 = Value(object()); Value o_93666 = t223541; Value f3_93667 = c[7]; 
double dir_93668 = (less(({ const Value t223542[] = {seed2_93663, Value(31.0)}; call(G.hash_268, undefined, t223542, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t223545 = listOf(({ const Value t223543[] = {get(K2_93660, NM(502), SITE(140070)), v_93665, len3_93664, Value((num(({ const Value t223544[] = {seed2_93663, Value(32.0)}; call(G.hash_268, undefined, t223544, uint32_t(2)); })) * num(len3_93664))), Value(4.0)}; call(G.way_3967, undefined, t223543, uint32_t(5)); })); Value u_93669 = element(t223545, 0.0); Value a2_93670 = element(t223545, 1.0); Value k_93671 = ({ const Value t223546 = K2_93660; ({ const Value t223547[] = {seed2_93663}; invoke(t223546, NM(631), SITE(140071), t223547, uint32_t(1)); }); });
if (less(a2_93670, Value(0.02), 0)) {
return undefined;
}
Value c2_93672 = get(K2_93660, NM(186), SITE(140072)); Value g_93673 = get(c2_93672, NM(30), SITE(140073));
(void)({ const double t223548 = (num(g_93673) * num(a2_93670)); set(c2_93672, NM(30), Value(t223548), SITE(140074)); t223548; });
if (truthy(f3_93667)) {
(void)({ const Value t223549[] = {add(X_93661, Value((dir_93668 * num(u_93669)))), Value(dir_93668), u_93669}; call(f3_93667, undefined, t223549, uint32_t(3)); });
} else {
(void)({ const Value t223550 = K2_93660; ({ const Value t223551[] = {add(X_93661, Value((dir_93668 * num(u_93669)))), z_93662, ({ Obj* t223552 = object(4); copyInto(t223552, k_93671); t223552->put(NM(370), Value(dir_93668)); t223552->put(NM(496), Value(((num(u_93669) / 0.72) * M_PI))); copyInto(t223552, o_93666); Value{t223552}; })}; invoke(t223550, NM(505), SITE(140075), t223551, uint32_t(3)); }); });
}
(void)({ const Value t223553 = g_93673; set(c2_93672, NM(30), t223553, SITE(140076)); t223553; });
return undefined;
}
// tint 126255
Value w15757(const Call& c) { (void)c;   const Value f3_94481 = c.fn->held_()[0];  Value q2_94486 = c[0]; 
return (((equal(Value(kindOf(q2_94486)), TX(523)) && equal(element(q2_94486, 0.0), TX(1788))) && equal(lengthOf(q2_94486, SITE(141274)), Value(7.0))) ? ({ const Value t225866[] = {f15755(q2_94486)}; call(f3_94481, undefined, t225866, uint32_t(1)); }) : q2_94486);
}
// function 126779
Value w15820(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94878 = c.fn->held_()[0]; const Value q2_94879 = c.fn->held_()[1]; const Value T6_94880 = c.fn->held_()[2];  Value X_94882 = c[0]; Value j_94883 = c[1]; Value dir_94884 = c[2]; Value u_94885 = c[3]; 
(void)({ Value t226982 = get(q2_94879, NM(493), SITE(141906)); Value t226983 = add(Value((num(get(q2_94879, NM(495), SITE(141907))) * 3.0)), j_94883); f4029(K2_94878, X_94882, t226982, t226983, made(SHAPE(2228), {Value(1.0), Value(double(i32(num(j_94883)) & i32(1.0))), dir_94884, add(Value((num(({ const Value t226981[] = {u_94885}; call(G.step3_4068, undefined, t226981, uint32_t(1)); })) * 1.2)), j_94883)})); });
Value P15_94886 = ({ const Value t226984[] = {K2_94878, ({ const Value t226985 = K2_94878; ({ const Value t226986[] = {X_94882, get(q2_94879, NM(493), SITE(141908))}; invoke(t226985, NM(592), SITE(141909), t226986, uint32_t(2)); }); }), ({ const Value t226987 = K2_94878; ({ const Value t226988[] = {({ const Value t226989 = get(K2_94878, NM(500), SITE(141910)); ({ const Value t226990[] = {X_94882}; invoke(t226989, NM(42), SITE(141911), t226990, uint32_t(1)); }); }), get(q2_94879, NM(493), SITE(141912))}; invoke(t226987, NM(593), SITE(141913), t226988, uint32_t(2)); }); }), get(T6_94880, NM(302), SITE(141914)), get(T6_94880, NM(190), SITE(141915)), dir_94884}; call(G.pen6_3907, undefined, t226984, uint32_t(6)); });
if (less(get(get(K2_94878, NM(501), SITE(141916)), NM(490), SITE(141917)), Value(12.0), 0)) {
(void)({ const Value t226991 = P15_94886; ({ const Value t226992[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t226994 = ({ const Value t226993[] = {K2_94878}; call(G.near6_3183, undefined, t226993, uint32_t(1)); }); ({ const Value t226995[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t226994, undefined, t226995, uint32_t(1)); }); }), Value(false)}; invoke(t226991, NM(562), SITE(141918), t226992, uint32_t(3)); }); });
}
if (!truthy(j_94883)) {
{
(void)({ const Value t226996 = P15_94886; ({ const Value t226997[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t226999 = ({ const Value t226998[] = {K2_94878}; call(G.near6_3183, undefined, t226998, uint32_t(1)); }); ({ const Value t227000[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t226999, undefined, t227000, uint32_t(1)); }); })}; invoke(t226996, NM(476), SITE(141919), t226997, uint32_t(5)); }); });
}
}
return undefined;
}
// species 128353
Value w15952(const Call& c) { (void)c;     Value r4_95537 = c[0]; 
return (less(r4_95537, Value(0.56), 0) ? listed({TX(2387), Value(13.0), Value(26.0)}) : (less(r4_95537, Value(0.8), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95537, Value(0.9), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// function 128882
Value w16007(const Call& c) { (void)c;   const Value draw__95785 = c.fn->held_()[0]; const Value K2_95816 = c.fn->held_()[1];   
return ({ const Value t229181[] = {K2_95816}; call(draw__95785, undefined, t229181, uint32_t(1)); });
}
// again 129006
Value w16024(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95806 = c.fn->held_()[0]; const Value t_95811 = c.fn->held_()[1]; const Value out10_95801 = c.fn->held_()[2];  Value time_95886 = c[0]; 
(void)({ const Value t229289[] = {time_95886}; call(go4_95806, undefined, t229289, uint32_t(1)); });
(void)({ const Value t229290 = get(self, NM(522), SITE(143273)); ({ const Value t229291[] = {t_95811, get(out10_95801, NM(1623), SITE(143274))}; invoke(t229290, NM(204), SITE(143275), t229291, uint32_t(2)); }); });
return undefined;
}
// spanOf 129100
Value w16034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95922 = c[0]; 
Value v_95923 = ({ const Value t229372 = self; ({ const Value t229373[] = {name_95922}; invoke(t229372, NM(3394), SITE(143358), t229373, uint32_t(1)); }); }); Value q2_95924 = ({ Value t229375; t229375 = ({ const Value t229376 = get(self, NM(1466), SITE(143359)); if (t229376.none()) goto L229374; ({ const Value t229377[] = {name_95922}; invoke(t229376, NM(75), SITE(143360), t229377, uint32_t(1)); }); }); L229374: t229375; });
return (truthy(q2_95924) ? listed({Value((num(element(q2_95924, 0.0)) * num(v_95923))), Value((num(element(q2_95924, 1.0)) * num(v_95923)))}) : null);
}
// mixc7 129767
Value w16068(const Call& c) { (void)c;     Value a2_96022 = c[0]; Value b_96023 = c[1]; Value t_96024 = c[2]; 
return listed({({ Value t229529 = element(a2_96022, 0.0); add(t229529, Value((({ Value t229528 = element(b_96023, 0.0); (num(t229528) - num(element(a2_96022, 0.0))); }) * num(t_96024)))); }), ({ Value t229531 = element(a2_96022, 1.0); add(t229531, Value((({ Value t229530 = element(b_96023, 1.0); (num(t229530) - num(element(a2_96022, 1.0))); }) * num(t_96024)))); }), ({ Value t229533 = element(a2_96022, 2.0); add(t229533, Value((({ Value t229532 = element(b_96023, 2.0); (num(t229532) - num(element(a2_96022, 2.0))); }) * num(t_96024)))); })});
}
// function 131064
Value w16131(const Call& c) { (void)c;   const double y2_96361 = num(c.fn->held_()[0]);   
return Value(y2_96361);
}
// metro 131788
Value w16210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96842 = c[0]; const Value t230707 = c[1]; needObject(t230707); Value h4_96843 = get(t230707, NM(140), SITE(144205)); Value o_96844 = get(t230707, NM(171), SITE(144206)); Value T6_96845 = c[2]; Value E2_96846 = c[3]; Value s2_96847 = c[4]; Value time_96848 = c[5]; 
for (Walk t230708(listed({Value(0.0), Value(1.0)})); t230708.next();) { Value k_96849 = t230708.now();
{
Value t_96850 = ({ Value t230709 = get(l_96842, NM(60), SITE(144207)); f424(t230709, get(l_96842, NM(129), SITE(144208)), k_96849, time_96848); });
if (!truthy(t_96850)) {
continue;
}

(void)({ const Value t230710 = get(t_96850, NM(178), SITE(144209)); set(self, NM(417), t230710, SITE(144210)); t230710; });
{ double j_96860 = 0.0;
for (; ({ double t230712 = j_96860; less(Value(t230712), get(G.METRO_1106, NM(529), SITE(144211)), 0); }); (j_96860 = (j_96860 + 1.0))) {
{
Value X_96861 = ({ Value t230715 = get(t_96850, NM(7), SITE(144212)); add(t230715, Value(({ double t230714 = ((less(get(t_96850, NM(370), SITE(144214)), Value(0.0), 1) ? ({ double t230713 = (num(get(G.METRO_1106, NM(529), SITE(144213))) - 1.0); (t230713 - j_96860); }) : j_96860) + 0.5); (t230714 * num(get(G.METRO_1106, NM(207), SITE(144215)))); }))); });
if ((less(X_96861, Value((num(s2_96847) - 60.0)), 0) || less(X_96861, add(s2_96847, Value(1900.0)), 1))) {
continue;
}
Value f3_96862 = f16211(add(X_96861, Value((num(get(t_96850, NM(370), SITE(144216))) * 9.85))), h4_96843, o_96844, l_96842, T6_96845, k_96849, E2_96846); Value b_96863 = f16211(Value((num(X_96861) - (num(get(t_96850, NM(370), SITE(144217))) * 9.85))), h4_96843, o_96844, l_96842, T6_96845, k_96849, E2_96846);
if (truthy(({ const Value t230716 = f3_96862; !truthy(t230716) ? t230716 : b_96863; }))) {
(void)({ const Value t230717 = self; ({ const Value t230718[] = {TX(13826), Value(j_96860), get(G.METRO_1106, NM(529), SITE(144218)), f3_96862, b_96863, Value(function(w16212, "", 0, {}, 2)), Value((num(X_96861) - num(s2_96847))), Value(0.0)}; invoke(t230717, NM(2942), SITE(144219), t230718, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// function 131809
Value w16215(const Call& c) { (void)c;   const Value f3_96867 = c.fn->held_()[0]; const Value b_96868 = c.fn->held_()[1];  Value i_96898 = c[0]; 
return Value((num(({ Value t230797 = element(f3_96867, i_96898); add(t230797, element(b_96868, i_96898)); })) / 2.0));
}
// wing3 131980
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value e_96997 = c[0]; 
return Value(({ double t230844 = G.WING_4334; (t230844 + (0.1 * Jmax(0.0, (-num(e_96997))))); }));
}
// box 132825
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97063 = c[0]; Value X1_97064 = c[1]; Value d0_97065 = c[2]; Value d1_97066 = c[3]; Value y02_97067 = c[4]; Value y12_97068 = c[5]; Value c2_97069 = c[6]; 
(void)({ const Value t230915 = self; ({ const Value t230916[] = {X0_97063, d0_97065, d1_97066, y02_97067, y12_97068, ({ const Value t230917[] = {c2_97069, Value(0.74)}; call(G.dim10_4379, undefined, t230917, uint32_t(2)); })}; invoke(t230915, NM(271), SITE(144318), t230916, uint32_t(6)); }); });
(void)({ const Value t230918 = self; ({ const Value t230919[] = {X1_97064, d0_97065, d1_97066, y02_97067, y12_97068, ({ const Value t230920[] = {c2_97069, Value(0.82)}; call(G.dim10_4379, undefined, t230920, uint32_t(2)); })}; invoke(t230918, NM(271), SITE(144319), t230919, uint32_t(6)); }); });
(void)({ const Value t230921 = self; ({ const Value t230922[] = {X0_97063, X1_97064, y02_97067, y12_97068, d0_97065, ({ const Value t230923[] = {c2_97069, Value(0.92)}; call(G.dim10_4379, undefined, t230923, uint32_t(2)); })}; invoke(t230921, NM(621), SITE(144320), t230922, uint32_t(6)); }); });
(void)({ const Value t230924 = self; ({ const Value t230925[] = {X0_97063, X1_97064, d0_97065, d1_97066, y12_97068, y12_97068, ({ const Value t230926[] = {c2_97069, Value(1.06)}; call(G.dim10_4379, undefined, t230926, uint32_t(2)); })}; invoke(t230924, NM(700), SITE(144321), t230925, uint32_t(7)); }); });
return undefined;
}
// bike 133104
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97309 = c[0]; Value d_97310 = c[1]; Value c2_97311 = c[2]; Value t231369 = c[3]; if (t231369.undef()) t231369 = Value(0.0); Value turn8_97312 = t231369; 
Value i0_97313 = lengthOf(get(self, NM(116), SITE(144559)), SITE(144560));
(void)({ const Value t231370 = self; ({ const Value t231371[] = {X_97309, d_97310}; invoke(t231370, NM(81), SITE(144561), t231371, uint32_t(2)); }); });
for (Walk t231372(listed({Value(0.0), Value(1.05)})); t231372.next();) { Value q2_97314 = t231372.now();
{
{ double i_97315 = 0.0;
for (; (i_97315 < 6.0); (i_97315 = (i_97315 + 1.0))) {
{
double a2_97316 = (((i_97315 / 6.0) * M_PI) * 2.0); double b_97317 = (a2_97316 + (M_PI / 3.0)); double r4_97318 = 0.33;
(void)({ const Value t231374 = self; ({ const Value t231375[] = {add(add(X_97309, q2_97314), Value((std::cos(a2_97316) * r4_97318))), Value((0.33 + (std::sin(a2_97316) * r4_97318))), d_97310, add(add(X_97309, q2_97314), Value((std::cos(b_97317) * r4_97318))), Value((0.33 + (std::sin(b_97317) * r4_97318))), d_97310, Value(0.035), get(G.C2_4380, NM(979), SITE(144562))}; invoke(t231374, NM(146), SITE(144563), t231375, uint32_t(8)); }); });
}
} }
(void)({ const Value t231376 = self; ({ const Value t231377[] = {Value((num(add(X_97309, q2_97314)) - 0.3)), Value(0.32), d_97310, add(add(X_97309, q2_97314), Value(0.3)), Value(0.32), d_97310, Value(0.015), get(G.C2_4380, NM(1848), SITE(144564))}; invoke(t231376, NM(146), SITE(144565), t231377, uint32_t(8)); }); });
}
}
for (Walk t231378(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t231378.next();) { const Value t231379 = listOf(t231378.now()); Value a2_97319 = element(t231379, 0.0); Value b_97320 = element(t231379, 1.0); Value e_97321 = element(t231379, 2.0); Value f3_97322 = element(t231379, 3.0);
(void)({ const Value t231380 = self; ({ const Value t231381[] = {add(X_97309, a2_97319), b_97320, d_97310, add(X_97309, e_97321), f3_97322, d_97310, Value(0.035), c2_97311}; invoke(t231380, NM(146), SITE(144566), t231381, uint32_t(8)); }); });
}
(void)({ const Value t231382 = self; ({ const Value t231383[] = {add(X_97309, Value(0.18)), add(X_97309, Value(0.44)), Value(0.84), Value(0.9), d_97310, get(G.C2_4380, NM(65), SITE(144567))}; invoke(t231382, NM(621), SITE(144568), t231383, uint32_t(6)); }); });
(void)({ const Value t231384 = self; ({ const Value t231385[] = {add(X_97309, Value(0.8)), add(X_97309, Value(0.98)), Value(0.94), Value(0.98), d_97310, get(G.C2_4380, NM(1848), SITE(144569))}; invoke(t231384, NM(621), SITE(144570), t231385, uint32_t(6)); }); });
if (truthy(turn8_97312)) {
(void)({ const Value t231386 = self; ({ const Value t231387[] = {i0_97313, X_97309, d_97310, turn8_97312}; invoke(t231386, NM(639), SITE(144571), t231387, uint32_t(4)); }); });
}
return undefined;
}
// reel 133359
Value w16305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97498 = c[0]; Value d_97499 = c[1]; Value t231786 = c[2]; if (t231786.undef()) t231786 = Value(0.0); Value turn8_97500 = t231786; 
Value i0_97501 = lengthOf(get(self, NM(116), SITE(144728)), SITE(144729));
(void)({ const Value t231787 = self; ({ const Value t231788[] = {X_97498, d_97499}; invoke(t231787, NM(81), SITE(144730), t231788, uint32_t(2)); }); });
for (Walk t231789(listed({d_97499, add(d_97499, Value(0.62))})); t231789.next();) { Value e_97502 = t231789.now();
{
(void)({ const Value t231790 = self; ({ const Value t231791[] = {add(X_97498, Value(0.62)), Value(0.62), Value(0.62), e_97502, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t231790, NM(349), SITE(144731), t231791, uint32_t(5)); }); });
(void)({ const Value t231792 = self; ({ const Value t231793[] = {add(X_97498, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97502) - 0.02)), get(G.C2_4380, NM(65), SITE(144732))}; invoke(t231792, NM(349), SITE(144733), t231793, uint32_t(5)); }); });
}
}
(void)({ const Value t231794 = self; ({ const Value t231795[] = {add(X_97498, Value(0.27)), add(X_97498, Value(0.97)), add(d_97499, Value(0.05)), add(d_97499, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t231794, NM(476), SITE(144734), t231795, uint32_t(7)); }); });
(void)({ const Value t231796 = self; ({ const Value t231797[] = {add(X_97498, Value(0.02)), d_97499, add(d_97499, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t231796, NM(271), SITE(144735), t231797, uint32_t(6)); }); });
if (truthy(turn8_97500)) {
(void)({ const Value t231798 = self; ({ const Value t231799[] = {i0_97501, add(X_97498, Value(0.6)), add(d_97499, Value(0.3)), turn8_97500}; invoke(t231798, NM(639), SITE(144736), t231799, uint32_t(4)); }); });
}
return undefined;
}
// coat2 134984
Value w16413(const Call& c) { Globals& G = *now_; (void)c;     Value w_98124 = c[0]; Value a2_98125 = c[1]; Value b_98126 = c[2]; 
if (truthy(get(w_98124, NM(482), SITE(145658)))) {
{
Value t2_98133 = ({ const Value t233663 = get(({ const Value t233662[] = {w_98124}; call(G.siteOf_4403, undefined, t233662, uint32_t(1)); }), NM(168), SITE(145659)); truthy(t233663) ? t233663 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233664 = array(2); spread(t233664, t2_98133); t233664->push(Value(250.0)); const Value t233664r = call(G.four2_4412, undefined, t233664->a, uint32_t(t233664->n)); keep(t233664); t233664r; }), ({ Arr* t233665 = array(2); spread(t233665, t2_98133); t233665->push(Value(100.0)); const Value t233665r = call(G.four2_4412, undefined, t233665->a, uint32_t(t233665->n)); keep(t233665); t233665r; }), ({ const Value t233666[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4412, undefined, t233666, uint32_t(4)); })});
}
}
Value A3_98127 = ({ const Value t233667[] = {w_98124}; call(G.ageOf_1840, undefined, t233667, uint32_t(1)); }); double m3_98128 = (num(add(a2_98125, b_98126)) / 2.0); Value k_98129 = ({ const Value t233668 = A3_98127; ({ const Value t233669[] = {Value(m3_98128)}; invoke(t233668, NM(256), SITE(145660), t233669, uint32_t(1)); }); }); Value t_98130 = (less(get(({ const Value t233672 = w_98124; ({ const Value t233673[] = {Value(m3_98128)}; invoke(t233672, NM(497), SITE(145662), t233673, uint32_t(1)); }); }), NM(763), SITE(145663)), Value(0.5), 1) ? ({ const Value t233670 = A3_98127; ({ const Value t233671[] = {Value(m3_98128), Value((-1.0))}; invoke(t233670, NM(256), SITE(145661), t233671, uint32_t(2)); }); }) : k_98129); Value s2_98131 = ({ const Value t233676 = ({ const Value t233674 = A3_98127; ({ const Value t233675[] = {a2_98125, b_98126}; invoke(t233674, NM(1413), SITE(145664), t233675, uint32_t(2)); }); }); ({ const Value t233677[] = {Value(function(w16414, "", 1, {}, 2))}; invoke(t233676, NM(208), SITE(145665), t233677, uint32_t(1)); }); }); Value f3_98132 = (truthy(s2_98131) ? get(s2_98131, NM(116), SITE(145666)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233678 = array(2); spread(t233678, get(k_98129, NM(168), SITE(145667))); t233678->push(Value((250.0 * num(get(k_98129, NM(193), SITE(145668)))))); const Value t233678r = call(G.four2_4412, undefined, t233678->a, uint32_t(t233678->n)); keep(t233678); t233678r; }), ({ Arr* t233679 = array(2); spread(t233679, get(t_98130, NM(168), SITE(145669))); t233679->push(Value((160.0 * num(get(k_98129, NM(150), SITE(145670)))))); const Value t233679r = call(G.four2_4412, undefined, t233679->a, uint32_t(t233679->n)); keep(t233679); t233679r; }), ({ const Value t233680[] = {Value((128.0 * num(element(f3_98132, 0.0)))), Value((128.0 * num(element(f3_98132, 1.0)))), Value((128.0 * num(element(f3_98132, 2.0)))), Value((truthy(s2_98131) ? 200.0 : 0.0))}; call(G.four2_4412, undefined, t233680, uint32_t(4)); })});
}
// function 135895
Value w16474(const Call& c) { (void)c;   const Value s2_98363 = c.fn->held_()[0];  Value q2_98386 = c[0]; 
return Value((less(s2_98363, add(get(q2_98386, NM(103), SITE(146052)), Value(40.0)), 1) && less(s2_98363, Value((num(get(q2_98386, NM(101), SITE(146053))) - 40.0)), 0)));
}
// dir 135961
Value w16479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98439 = c[0]; Value s2_98440 = c[1]; 
double k_98441 = Jround((num(s2_98440) / 10.0));
if (!equal(get(self, NM(3432), SITE(146070)), Value(k_98441))) {
{
(void)({ const double t234238 = k_98441; set(self, NM(3432), Value(t234238), SITE(146071)); t234238; });
Value a2_98442 = get(({ const Value t234239 = get(sc_98439, NM(174), SITE(146072)); ({ const Value t234240[] = {Value((k_98441 * 10.0)), Value(object())}; invoke(t234239, NM(81), SITE(146073), t234240, uint32_t(2)); }); }), NM(60), SITE(146074));
(void)({ const Value t234241 = listed({Value(std::cos(num(a2_98442))), Value(std::sin(num(a2_98442)))}); set(self, NM(2056), t234241, SITE(146075)); t234241; });
}
}
return get(self, NM(2056), SITE(146076));
}
// function 136248
Value w16541(const Call& c) { (void)c;     Value f3_98707 = c[0]; 
return get(f3_98707, NM(1072), SITE(146404));
}
// function 136443
Value w16587(const Call& c) { (void)c;   const Value L5_98929 = c.fn->held_()[0]; const Value pt_98931 = c.fn->held_()[1]; const Value f3_98967 = c.fn->held_()[2]; const Value c2_98968 = c.fn->held_()[3];  Value A3_98969 = c[0]; Value B14_98970 = c[1]; Value C7_98971 = c[2]; Value D11_98972 = c[3]; 
return ({ const Value t235079 = L5_98929; ({ const Value t235080[] = {({ Arr* t235081 = array(2); t235081->push(f3_98967); spread(t235081, A3_98969); const Value t235081r = call(pt_98931, undefined, t235081->a, uint32_t(t235081->n)); keep(t235081); t235081r; }), ({ Arr* t235082 = array(2); t235082->push(f3_98967); spread(t235082, B14_98970); const Value t235082r = call(pt_98931, undefined, t235082->a, uint32_t(t235082->n)); keep(t235082); t235082r; }), ({ Arr* t235083 = array(2); t235083->push(f3_98967); spread(t235083, C7_98971); const Value t235083r = call(pt_98931, undefined, t235083->a, uint32_t(t235083->n)); keep(t235083); t235083r; }), ({ Arr* t235084 = array(2); t235084->push(f3_98967); spread(t235084, D11_98972); const Value t235084r = call(pt_98931, undefined, t235084->a, uint32_t(t235084->n)); keep(t235084); t235084r; }), c2_98968, Value(18.0)}; invoke(t235079, NM(1069), SITE(146567), t235080, uint32_t(6)); }); });
}
// function 136520
Value w16600(const Call& c) { (void)c;     Value z_99082 = c[0]; Value i_99083 = c[1]; 
return listed({add(z_99082, Value(24.0)), ((Jmod(num(i_99083), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_99083), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 136627
Value w16627(const Call& c) { (void)c;     Value v_99232 = c[0]; 
return Value((num(v_99232) / 255.0));
}
// paint 136977
Value w16721(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99624 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99625 = c[0]; 
return ({ const Value t235974[] = {i_99624->v, B14_99625}; call(G.bystander_3793, undefined, t235974, uint32_t(2)); });
}
// function 137784
Value w16791(const Call& c) { (void)c;     Value a2_99986 = c[0]; Value b_99987 = c[1]; 
return Value((num(a2_99986) - num(b_99987)));
}
// asia 140697
Value w16897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100301 = c[0]; Value n3_100302 = c[1]; Value l_100303 = restArgs(c, 2); 
return ({ Arr* t237248 = array(2); t237248->push(K2_100301); spread(t237248, l_100303); const Value t237248r = call(G.skyline3_7729, undefined, t237248->a, uint32_t(t237248->n)); keep(t237248); t237248r; });
}
// stake 141193
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100486 = c[0]; Value side8_100487 = c[1]; Value o_100488 = c[2]; 
double O2_100489 = Jround(num(o_100488)); double k_100490 = (((num(i_100486) * 4096.0) + O2_100489) * num(side8_100487)); Value M7_100491 = ({ const Value t237720 = self; Value t237719 = get(t237720, NM(3480), SITE(148600)); if (t237719.none()) { t237719 = construct(global(NM(679), SITE(148602)), nullptr, uint32_t(0)); set(t237720, NM(3480), t237719, SITE(148601)); } t237719; });
Value v_100492 = ({ const Value t237721 = M7_100491; ({ const Value t237722[] = {Value(k_100490)}; invoke(t237721, NM(75), SITE(148603), t237722, uint32_t(1)); }); });
if (({ Value t237723 = v_100492; equal(t237723, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100491, NM(111), SITE(148604)), Value(6000.0), 1)) {
(void)({ const Value t237724 = M7_100491; invoke(t237724, NM(530), SITE(148605), nullptr, uint32_t(0)); });
}
Value p_100493 = ({ const Value t237725 = self; ({ const Value t237726[] = {i_100486}; invoke(t237725, NM(3481), SITE(148606), t237726, uint32_t(1)); }); }); Value c2_100494 = ({ const Value t237727 = get(self, NM(174), SITE(148607)); ({ const Value t237728[] = {Value((num(i_100486) * 40.0)), ({ const Value t237729[] = {p_100493, Value((num(side8_100487) * O2_100489))}; call(G.bow2_4163, undefined, t237729, uint32_t(2)); })}; invoke(t237727, NM(1044), SITE(148608), t237728, uint32_t(2)); }); });
(void)({ const Value t237730 = M7_100491; ({ const Value t237731[] = {Value(k_100490), (v_100492 = listed({({ const Value t237732 = self; ({ const Value t237733[] = {p_100493, side8_100487, Value(O2_100489), ({ const Value t237734 = self; ({ const Value t237735[] = {p_100493, Value((num(side8_100487) * O2_100489))}; invoke(t237734, NM(1809), SITE(148609), t237735, uint32_t(2)); }); })}; invoke(t237732, NM(1465), SITE(148610), t237733, uint32_t(4)); }); }), element(c2_100494, 0.0), element(c2_100494, 2.0), null, null}))}; invoke(t237730, NM(76), SITE(148611), t237731, uint32_t(2)); }); });
}
}
return v_100492;
}
// function 141323
Value w16966(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100601 = num(c.fn->held_()[0]);  Value b_100602 = c[0]; 
return Value((((!truthy(get(b_100602, NM(137), SITE(148749))) && less(get(b_100602, NM(718), SITE(148750)), Value(7.0), 1)) && ({ Value t237926 = get(b_100602, NM(103), SITE(148751)); less(t237926, Value(((a2_100601 + G.PIECE_4680) + 130.0)), 0); })) && less(get(b_100602, NM(101), SITE(148752)), Value((a2_100601 - 130.0)), 1)));
}
// deep4 141571
bool f16994(Value x_100823, Value y_100824, Value l_100818, Value side8_100814) { 
return less(({ const Value t238367 = l_100818; ({ const Value t238368[] = {x_100823, y_100824, side8_100814}; invoke(t238367, NM(599), SITE(149098), t238368, uint32_t(3)); }); }), Value(1.2), 1);
}
// W 141776
Value w17033(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100979 = c.fn->held_()[0];  Value e_101049 = c[0]; 
return listed({({ Value t239118 = ({ const Value t239117[] = {get(e_101049, NM(103), SITE(149777))}; call(G.toFro3_4720, undefined, t239117, uint32_t(1)); }); add(t239118, Value((0.6 * num(get(e_101049, NM(140), SITE(149778)))))); }), Value(({ double t239120 = (num(side8_100979) * num(({ const Value t239119 = get(e_101049, NM(617), SITE(149779)); !t239119.none() ? t239119 : get(e_101049, NM(493), SITE(149780)); }))); (t239120 + (0.8 * num(get(e_101049, NM(140), SITE(149781))))); }))});
}
// yard 142150
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101316 = c[0]; Value s2_101317 = c[1]; Value e_101318 = c[2]; 
return Value(({ double t239419 = Jmax(0.0, (num(({ const Value t239417[] = {i_101316, s2_101317}; call(G.tar4_4451, undefined, t239417, uint32_t(2)); })) - num(e_101318))); (t239419 * (1.0 - num(({ const Value t239418[] = {Value(std::fabs((num(s2_101317) - num(get(i_101316, NM(103), SITE(150097)))))), add(get(G.STOP_1480, NM(123), SITE(150098)), Value(26.0)), add(get(G.STOP_1480, NM(123), SITE(150099)), Value(38.0))}; call(G.ease_267, undefined, t239418, uint32_t(3)); })))); }));
}
// Q6 142319
Value f17144(Value X_101524, double off3_101525, Value h4_101526, Value C7_101478, Value at19_101470, Value o_101511, Value side8_101490, Box* gb_101506, Value g_101504, Box* ga_101505, Value to2_101507) { 
Value p_101527 = ({ const Value t239884[] = {X_101524}; call(C7_101478, undefined, t239884, uint32_t(1)); }); Value u_101528 = f17141(X_101524, gb_101506, g_101504, ga_101505);
return ({ const Value t239885[] = {p_101527, ({ Value t239887 = ({ const Value t239886[] = {p_101527}; call(o_101511, undefined, t239886, uint32_t(1)); }); add(t239887, Value((num(side8_101490) * off3_101525))); }), Value(({ Value t239889 = ({ Value t239888 = get(p_101527, NM(542), SITE(150427)); add(t239888, Value((num(add(h4_101526, Value(f17143(X_101524, g_101504, to2_101507)))) * num(u_101528)))); }); (num(t239889) - (less(u_101528, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101528))) : 0.0)); }))}; call(at19_101470, undefined, t239885, uint32_t(3)); });
}
// u 143072
double f17243(Value m3_102245, Value c2_102225) { 
return ({ double t241324 = (num(m3_102245) - num(get(c2_102225, NM(321), SITE(152023)))); (t241324 / ({ Value t241323 = get(c2_102225, NM(322), SITE(152024)); (num(t241323) - num(get(c2_102225, NM(321), SITE(152025)))); })); });
}
Value w17243(const Call& c) { (void)c; const Value c2_102225 = c.fn->held_()[0]; return Value(f17243(c[0], c2_102225)); }
// step 143653
Value w17294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102583 = c[0]; Value a2_102584 = c[1]; Value dt_102585 = c[2]; 
(void)({ const Value t242198 = a2_102584; set(self, NM(256), t242198, SITE(152944)); t242198; });
(void)({ const bool t242199 = less(get(st6_102583, NM(1296), SITE(152945)), Value(0.0), 1); set(self, NM(1296), Value(t242199), SITE(152946)); t242199; });
(void)({ const Value t242200 = self; ({ const Value t242201[] = {get(st6_102583, NM(103), SITE(152947)), a2_102584, dt_102585}; invoke(t242200, NM(2009), SITE(152948), t242201, uint32_t(3)); }); });
Value p_102586 = element(get(self, NM(152), SITE(152949)), 0.0); double far8_102587 = (truthy(p_102586) ? std::fabs(num(({ const Value t242202[] = {Value((num(a2_102584) - num(get(p_102586, NM(60), SITE(152950)))))}; call(G.wrap_4724, undefined, t242202, uint32_t(1)); }))) : 9.0); double room9_102588 = (truthy(p_102586) ? Jmax(0.12, (({ double t242204 = ({ double t242203 = (num(get(p_102586, NM(997), SITE(152951))) / 2.0); (t242203 / num(get(p_102586, NM(586), SITE(152952)))); }); (t242204 - num(get(self, NM(295), SITE(152953)))); }) * 0.7)) : 0.0);
(void)({ const Value t242205 = self; const Value t242207 = get(t242205, NM(1240), SITE(152954)); const Value t242208 = add(t242207, dt_102585); set(t242205, NM(1240), t242208, SITE(152955)); t242208; });
Value goal_102589 = get(st6_102583, NM(792), SITE(152956));
if ((!equal(goal_102589, ({ 0.0; undefined; })) && !equal(goal_102589, get(self, NM(792), SITE(152957))))) {
(void)({ const bool t242209 = true; set(self, NM(3537), Value(t242209), SITE(152958)); t242209; });
}
if ((equal(goal_102589, ({ 0.0; undefined; })) && ({ Value t242210 = get(self, NM(792), SITE(152959)); !equal(t242210, ({ 0.0; undefined; })); }))) {
(void)({ const Value t242211 = get(st6_102583, NM(174), SITE(152960)); set(self, NM(1242), t242211, SITE(152961)); t242211; });
}
(void)({ const Value t242212 = goal_102589; set(self, NM(792), t242212, SITE(152962)); t242212; });
if (({ Value t242213 = get(self, NM(639), SITE(152963)); !equal(t242213, get(st6_102583, NM(639), SITE(152964))); })) {
{
if ((({ Value t242214 = get(self, NM(639), SITE(152965)); !equal(t242214, ({ 0.0; undefined; })); }) && less(get(st6_102583, NM(639), SITE(152966)), Value(0.0), 1))) {
(void)({ const bool t242215 = true; set(self, NM(516), Value(t242215), SITE(152967)); t242215; });
}
(void)({ const Value t242216 = get(st6_102583, NM(639), SITE(152968)); set(self, NM(639), t242216, SITE(152969)); t242216; });
}
}
bool jump_102590 = (((equal(goal_102589, ({ 0.0; undefined; })) && ({ Value t242217 = get(self, NM(1242), SITE(152970)); !equal(t242217, ({ 0.0; undefined; })); })) && ({ Value t242218 = get(st6_102583, NM(174), SITE(152971)); !equal(t242218, ({ 0.0; undefined; })); })) && ({ double t242222 = std::fabs(({ double t242221 = ({ Value t242219 = get(st6_102583, NM(174), SITE(152972)); (num(t242219) - num(get(self, NM(1242), SITE(152973)))); }); (t242221 - (24.0 * Jround((({ Value t242220 = get(st6_102583, NM(174), SITE(152974)); (num(t242220) - num(get(self, NM(1242), SITE(152975)))); }) / 24.0)))); })); (t242222 > (0.15 + (num(dt_102585) * 0.2))); }));
(void)({ const Value t242223 = get(st6_102583, NM(174), SITE(152976)); set(self, NM(1242), t242223, SITE(152977)); t242223; });
if (jump_102590) {
(void)({ const bool t242224 = true; set(self, NM(3537), Value(t242224), SITE(152978)); t242224; });
}
if (truthy(({ const Value t242225 = get(self, NM(3537), SITE(152979)); !truthy(t242225) ? t242225 : Value(less(get(self, NM(174), SITE(152980)), Value(1.0), 0)); }))) {
(void)({ const double t242226 = Jmin(num(get(self, NM(159), SITE(152981))), 1.0); set(self, NM(159), Value(t242226), SITE(152982)); t242226; });
}
if (less(get(self, NM(174), SITE(152983)), Value(1.0), 0)) {
{
(void)({ const double t242228 = Jmin(1.0, num(({ Value t242227 = get(self, NM(174), SITE(152984)); add(t242227, Value((num(dt_102585) / num(get(self, NM(159), SITE(152985)))))); }))); set(self, NM(174), Value(t242228), SITE(152986)); t242228; });
if (less(get(self, NM(174), SITE(152987)), Value(1.0), 3)) {
{
(void)({ const Value t242229 = listed({element(get(self, NM(152), SITE(152988)), 1.0), null}); set(self, NM(152), t242229, SITE(152989)); t242229; });
}
}
return undefined;
}
}
Value call3_102591 = ({ const Value t242232 = ({ const Value t242230 = get(self, NM(516), SITE(152990)); !truthy(t242230) ? t242230 : p_102586; }); !truthy(t242232) ? t242232 : Value((truthy(get(st6_102583, NM(2199), SITE(152993))) ? ({ Value t242231 = get(st6_102583, NM(125), SITE(152991)); less(t242231, Value((truthy(get(st6_102583, NM(3552), SITE(152992))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102592 = ({ const Value t242234 = p_102586; !truthy(t242234) ? t242234 : ({ const Value t242233 = get(self, NM(3537), SITE(152994)); truthy(t242233) ? t242233 : Value((far8_102587 > room9_102588)); }); }); Value late3_102593 = ({ const Value t242240 = ({ const Value t242238 = ({ const Value t242236 = p_102586; !truthy(t242236) ? t242236 : Value(({ Value t242235 = get(st6_102583, NM(174), SITE(152995)); !equal(t242235, ({ 0.0; undefined; })); })); }); !truthy(t242238) ? t242238 : Value(({ Value t242237 = get(self, NM(1241), SITE(152996)); !equal(t242237, ({ 0.0; undefined; })); })); }); !truthy(t242240) ? t242240 : Value((std::fabs((Jmod((({ Value t242239 = get(st6_102583, NM(174), SITE(152997)); (num(t242239) - num(get(self, NM(1241), SITE(152998)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102594 = ({ const Value t242247 = ({ const Value t242244 = ({ const Value t242242 = ({ const Value t242241 = p_102586; !truthy(t242241) ? t242241 : Value(!truthy(get(st6_102583, NM(2199), SITE(152999)))); }); !truthy(t242242) ? t242242 : Value(less(get(self, NM(2054), SITE(153000)), Value(4.0), 1)); }); !truthy(t242244) ? t242244 : Value(({ Value t242243 = get(st6_102583, NM(533), SITE(153001)); !equal(t242243, ({ 0.0; undefined; })); })); }); !truthy(t242247) ? t242247 : Value((std::fabs(({ Value t242246 = get(st6_102583, NM(533), SITE(153002)); (num(t242246) - num(({ const Value t242245 = get(self, NM(533), SITE(153003)); !t242245.none() ? t242245 : get(st6_102583, NM(533), SITE(153004)); }))); })) > 0.2)); }); double way4_102595 = std::fabs(({ Value t242249 = get(st6_102583, NM(103), SITE(153005)); (num(t242249) - num(({ const Value t242248 = get(self, NM(103), SITE(153006)); !t242248.none() ? t242248 : get(st6_102583, NM(103), SITE(153007)); }))); })); bool on14_102596 = (({ Value t242250 = get(self, NM(1240), SITE(153008)); less(t242250, Value((less(get(st6_102583, NM(1296), SITE(153009)), Value(0.0), 1) ? G.SOON3_4727 : G.GO2_4725)), 1); }) || ((way4_102595 > G.WAY5_4726) && ({ Value t242251 = get(self, NM(2054), SITE(153010)); less(t242251, Value(G.SOON3_4727), 1); })));
(void)({ const Value t242253 = add(({ const Value t242252 = get(self, NM(2054), SITE(153011)); !t242252.none() ? t242252 : Value(0.0); }), dt_102585); set(self, NM(2054), t242253, SITE(153012)); t242253; });
if (truthy(({ const bool t242259 = !truthy(get(self, NM(2978), SITE(153013))); !t242259 ? Value(t242259) : ({ const Value t242258 = ({ const Value t242257 = ({ const Value t242256 = ({ const Value t242255 = ({ const bool t242254 = !truthy(p_102586); t242254 ? Value(t242254) : soon2_102592; }); truthy(t242255) ? t242255 : call3_102591; }); truthy(t242256) ? t242256 : swift_102594; }); truthy(t242257) ? t242257 : late3_102593; }); truthy(t242258) ? t242258 : Value(on14_102596); }); }))) {
{
(void)({ const Value t242260 = get(st6_102583, NM(533), SITE(153014)); set(self, NM(533), t242260, SITE(153015)); t242260; });
(void)({ const Value t242262 = ({ const Value t242261 = goal_102589; !t242261.none() ? t242261 : get(st6_102583, NM(174), SITE(153016)); }); set(self, NM(1241), t242262, SITE(153017)); t242262; });
(void)({ const Value t242263 = goal_102589; set(self, NM(167), t242263, SITE(153018)); t242263; });
if (truthy(call3_102591)) {
(void)({ const bool t242264 = false; set(self, NM(516), Value(t242264), SITE(153019)); t242264; });
}
double pace5_102597 = (way4_102595 / Jmax(0.1, num(get(self, NM(2054), SITE(153020)))));
(void)({ const double t242266 = (truthy(soon2_102592) ? 1.2 : (truthy(call3_102591) ? 4.5 : (truthy(late3_102593) ? 2.5 : (truthy(swift_102594) ? 4.0 : ({ double t242265 = (G.SOON3_4727 - 0.5); Jmax(t242265, Jmin(14.0, (G.WAY5_4726 / Jmax(1.0, pace5_102597)))); }))))); set(self, NM(159), Value(t242266), SITE(153021)); t242266; });
(void)({ const double t242267 = 0.0; set(self, NM(2054), Value(t242267), SITE(153022)); t242267; });
(void)({ const Value t242268 = get(st6_102583, NM(103), SITE(153023)); set(self, NM(103), t242268, SITE(153024)); t242268; });
(void)({ const double t242273 = ({ const Value t242269 = self; const Value t242271 = get(t242269, NM(126), SITE(153025)); const double t242272 = (num(t242271) + 1.0); set(t242269, NM(126), Value(t242272), SITE(153026)); t242272; }); set(self, NM(2978), Value(t242273), SITE(153027)); t242273; });
(void)({ const bool t242274 = false; set(self, NM(3537), Value(t242274), SITE(153028)); t242274; });
Value k_102598 = ({ const Value t242276 = ({ const bool t242275 = !truthy(p_102586); !t242275 ? Value(t242275) : get(self, NM(1441), SITE(153029)); }); set(self, NM(3547), t242276, SITE(153030)); t242276; });
(void)({ const Value t242277 = self; ({ const Value t242278[] = {made(SHAPE(2361), {get(self, NM(2978), SITE(153031)), a2_102584, (truthy(k_102598) ? Value(double(i32(num(get(self, NM(997), SITE(153032)))) >> (u32(1.0) & 31))) : get(self, NM(997), SITE(153033))), (truthy(k_102598) ? Value(double(i32(num(get(self, NM(542), SITE(153034)))) >> (u32(1.0) & 31))) : get(self, NM(542), SITE(153035))), (truthy(k_102598) ? Value(({ double t242280 = ({ Value t242279 = get(self, NM(586), SITE(153036)); (num(t242279) * double(i32(num(get(self, NM(997), SITE(153037)))) >> (u32(1.0) & 31))); }); (t242280 / num(get(self, NM(997), SITE(153038)))); })) : get(self, NM(586), SITE(153039))), get(self, NM(1394), SITE(153040)), ({ const Value t242286 = ({ Arr* t242281 = array(1); spread(t242281, ({ const Value t242285 = ({ Value t242283; t242283 = ({ const Value t242284 = get(self, NM(3536), SITE(153041)); if (t242284.none()) goto L242282; invoke(t242284, NM(1415), SITE(153042), nullptr, uint32_t(0)); }); L242282: t242283; }); truthy(t242285) ? t242285 : Value(array()); })); Value{t242281}; }); ({ const Value t242287[] = {Value(function(w17295, "", 1, {}, 2))}; invoke(t242286, NM(206), SITE(153043), t242287, uint32_t(1)); }); }), Value(!!truthy(get(st6_102583, NM(2199), SITE(153044)))), (equal(goal_102589, ({ 0.0; undefined; })) ? st6_102583 : ({ Obj* t242288 = object(2); copyInto(t242288, st6_102583); t242288->put(NM(174), goal_102589); Value{t242288}; }))})}; invoke(t242277, NM(774), SITE(153045), t242278, uint32_t(1)); }); });
(void)({ const bool t242289 = false; set(self, NM(1394), Value(t242289), SITE(153046)); t242289; });
}
}
return undefined;
}
// warbird 145325
Value w17397(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102985 = c[0]; const Value t242958 = c[1]; needObject(t242958); Value top3_102986 = get(t242958, NM(13), SITE(153515)); Value tail4_102987 = c[2]; 
Value z0_102988 = ({ const Value t242959[] = {Value(2.32), tail4_102987}; call(G.at13_4765, undefined, t242959, uint32_t(2)); }); Value z1_102989 = ({ const Value t242960[] = {Value(3.86), tail4_102987}; call(G.at13_4765, undefined, t242960, uint32_t(2)); }); double n3_102990 = 8.0; Value edge8_102991 = ({ const Value t242961 = global(NM(122), SITE(153516)); ({ const Value t242962[] = {made(SHAPE(6), {Value((n3_102990 + 1.0))}), Value(function(w17398, "", 2, {z0_102988, z1_102989, Value(n3_102990)}, 2))}; invoke(t242961, NM(123), SITE(153517), t242962, uint32_t(2)); }); });
(void)({ const Value t242963 = s2_102985; ({ const Value t242964[] = {({ const Value t242965 = edge8_102991; ({ const Value t242966[] = {Value(function(w17399, "", 1, {top3_102986}, 2))}; invoke(t242965, NM(16), SITE(153518), t242966, uint32_t(1)); }); }), TX(281)}; invoke(t242963, NM(3564), SITE(153519), t242964, uint32_t(2)); }); });
for (Walk t242967(listed({Value((-1.0)), Value(1.0)})); t242967.next();) { Value d_102995 = t242967.now();
{
double C7_102996 = std::cos((M_PI / 6.0)); double S44_102997 = std::sin((M_PI / 6.0));
Value a2_103000 = ({ const Value t242968[] = {Value(2.38), tail4_102987}; call(G.at13_4765, undefined, t242968, uint32_t(2)); }); Value b_103001 = ({ const Value t242969[] = {Value(3.81), tail4_102987}; call(G.at13_4765, undefined, t242969, uint32_t(2)); });
(void)({ const Value t242970 = s2_102985; ({ const Value t242971[] = {listed({f17401(a2_103000, 0.86, d_102995, C7_102996, S44_102997), f17401(add(a2_103000, Value(5.0)), 1.0, d_102995, C7_102996, S44_102997), f17401(Value((num(b_103001) - 5.0)), 1.0, d_102995, C7_102996, S44_102997), f17401(b_103001, 0.86, d_102995, C7_102996, S44_102997)}), TX(13929)}; invoke(t242970, NM(3564), SITE(153520), t242971, uint32_t(2)); }); });
{ double i_103009 = 0.0;
for (; (i_103009 < 9.0); (i_103009 = (i_103009 + 1.0))) {
for (Walk t242973(listed({Value((-1.0)), Value(1.0)})); t242973.next();) { Value e_103010 = t242973.now();
{
Value p_103011 = ({ double t242975 = (num(e_103010) * 10.4); f17400(t242975, Value(1.2), ({ Value t242974 = add(a2_103000, Value(6.0)); add(t242974, Value((i_103009 * 16.3))); }), d_102995, C7_102996, S44_102997); }); Value q2_103012 = ({ double t242977 = (num(e_103010) * 12.0); f17400(t242977, Value(1.2), ({ Value t242976 = add(a2_103000, Value(6.0)); add(t242976, Value((i_103009 * 16.3))); }), d_102995, C7_102996, S44_102997); });
(void)({ const Value t242978 = s2_102985; ({ const Value t242979[] = {listed({p_103011, q2_103012}), Value(1.0), TX(152), made(SHAPE(1117), {Value(6.0)})}; invoke(t242978, NM(945), SITE(153521), t242979, uint32_t(4)); }); });
}
}
} }
{ double i_103013 = 0.0;
for (; (i_103013 < 6.0); (i_103013 = (i_103013 + 1.0))) {
{
Value z_103014 = ({ const Value t242981[] = {Value((2.52 + (i_103013 * 0.228))), tail4_102987}; call(G.at13_4765, undefined, t242981, uint32_t(2)); });
(void)({ const Value t242982 = s2_102985; ({ const Value t242983[] = {listed({listed({Value((num(d_102995) * 33.0)), Value(88.0), add(z_103014, Value(6.0))}), listed({Value((num(d_102995) * 41.0)), Value(92.5), add(z_103014, Value(4.0))}), listed({Value((num(d_102995) * 46.0)), Value(98.0), Value((num(z_103014) - 1.5))}), listed({Value((num(d_102995) * 48.5)), Value(102.0), Value((num(z_103014) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3033), made(SHAPE(2367), {TX(281)})}; invoke(t242982, NM(945), SITE(153522), t242983, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t242984 = s2_102985; ({ const Value t242985[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t242986[] = {Value(2.42), tail4_102987}; call(G.at13_4765, undefined, t242986, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t242987[] = {Value(3.76), tail4_102987}; call(G.at13_4765, undefined, t242987, uint32_t(2)); })})}), Value(6.5), TX(597), made(SHAPE(1117), {Value(10.0)})}; invoke(t242984, NM(945), SITE(153523), t242985, uint32_t(4)); }); });
{ double i_103015 = 0.0;
for (; (i_103015 < 3.0); (i_103015 = (i_103015 + 1.0))) {
(void)({ const Value t242989 = s2_102985; ({ const Value t242990[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t242991[] = {Value((2.65 + (i_103015 * 0.456))), tail4_102987}; call(G.at13_4765, undefined, t242991, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t242992[] = {Value((2.65 + (i_103015 * 0.456))), tail4_102987}; call(G.at13_4765, undefined, t242992, uint32_t(2)); })})}), Value(4.0), TX(597), made(SHAPE(1117), {Value(8.0)})}; invoke(t242989, NM(945), SITE(153524), t242990, uint32_t(4)); }); });
} }
return undefined;
}
// warm 146086
Value w17490(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_5103;
}
// drop 146113
Value w17496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103294 = c[0]; 
Value q2_103295 = ({ const Value t243803 = get(self, NM(806), SITE(154336)); ({ const Value t243804[] = {k_103294}; invoke(t243803, NM(75), SITE(154337), t243804, uint32_t(1)); }); });
if (truthy(get(q2_103295, NM(174), SITE(154338)))) {
(void)({ const Value t243805 = self; ({ const Value t243806[] = {get(q2_103295, NM(174), SITE(154339))}; invoke(t243805, NM(2256), SITE(154340), t243806, uint32_t(1)); }); });
}
(void)({ const Value t243807 = get(self, NM(806), SITE(154341)); ({ const Value t243808[] = {k_103294}; invoke(t243807, NM(115), SITE(154342), t243808, uint32_t(1)); }); });
return undefined;
}
// function 149136
Value w17723(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104729 = c.fn->held_()[0]; const Value s2_104692 = c.fn->held_()[1]; const Value time_104697 = c.fn->held_()[2];   
return ({ const Value t247989 = get(self, NM(3616), SITE(157961)); ({ const Value t247990[] = {self, K2_104729, s2_104692, time_104697}; invoke(t247989, NM(451), SITE(157962), t247990, uint32_t(4)); }); });
}
// step 150454
Value w17867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105585 = c[0]; Value snow2_105586 = c[1]; Value dry6_105587 = c[2]; Value t249903 = c[3]; if (t249903.undef()) t249903 = Value(object()); const Value t249904 = t249903; needObject(t249904); Value t249905 = get(t249904, NM(790), SITE(159738)); if (t249905.undef()) t249905 = Value(12.0); Value T6_105588 = t249905; Value t249906 = get(t249904, NM(534), SITE(159739)); if (t249906.undef()) t249906 = Value(0.0); Value sand3_105589 = t249906; Value t249907 = get(t249904, NM(1409), SITE(159740)); if (t249907.undef()) t249907 = Value(0.0); Value soil_105590 = t249907; 
const Value t249908 = self; needObject(t249908); Value q2_105591 = get(t249908, NM(806), SITE(159741)); Value p_105592 = get(t249908, NM(124), SITE(159742)); Value D11_105593 = get(t249908, NM(1079), SITE(159743)); double dt_105594 = Jmin(0.05, num(get(q2_105591, NM(2647), SITE(159744)))); double v_105595 = std::fabs(num(({ const Value t249909 = get(q2_105591, NM(296), SITE(159745)); truthy(t249909) ? t249909 : Value(0.0); }))); Value W9_105596 = get(q2_105591, NM(2649), SITE(159746)); Value spray3_105597 = (truthy(dry6_105587) ? Value(0.0) : ({ const Value t249910 = get(q2_105591, NM(1802), SITE(159747)); truthy(t249910) ? t249910 : Value(0.0); })); Value heat_105598 = ({ const Value t249911 = get(q2_105591, NM(766), SITE(159748)); !t249911.none() ? t249911 : Value(1.0); }); Value pane10_105599 = add(T6_105588, Value(({ double t249913 = (16.0 * num(heat_105598)); (t249913 * (1.0 - (0.35 * num(({ const Value t249912[] = {Value((v_105595 / 50.0))}; call(G.clamp16_4986, undefined, t249912, uint32_t(1)); }))))); }))); bool melts_105600 = less(pane10_105599, Value(1.0), 1);
(void)({ const bool t249914 = true; set(self, NM(3733), Value(t249914), SITE(159749)); t249914; });
(void)({ const Value t249915 = get(self, NM(81), SITE(159750)); set(self, NM(1309), t249915, SITE(159751)); t249915; });
(void)({ const Value t249916 = (truthy(W9_105596) ? get(W9_105596, NM(81), SITE(159752)) : Value(0.0)); set(self, NM(81), t249916, SITE(159753)); t249916; });
Value turned3_105601 = ({ const Value t249919 = ({ const Value t249918 = W9_105596; !truthy(t249918) ? t249918 : Value(({ Value t249917 = get(W9_105596, NM(158), SITE(159754)); !equal(t249917, get(self, NM(158), SITE(159755))); })); }); !truthy(t249919) ? t249919 : get(W9_105596, NM(158), SITE(159756)); });
if (truthy(W9_105596)) {
(void)({ const Value t249920 = get(W9_105596, NM(158), SITE(159757)); set(self, NM(158), t249920, SITE(159758)); t249920; });
}
if (less(rain2_105585, Value(0.004), 1)) {
{
(void)({ const Value t249921 = self; const Value t249923 = get(t249921, NM(2978), SITE(159759)); const Value t249924 = add(t249923, Value(({ double t249926 = (dt_105594 * num(rain2_105585)); (t249926 * ({ double t249925 = (330.0 * num(get(p_105592, NM(2907), SITE(159760)))); (t249925 + ((70.0 * v_105595) * num(get(p_105592, NM(2062), SITE(159761))))); })); }))); set(t249921, NM(2978), t249924, SITE(159762)); t249924; });
while (less(get(self, NM(2978), SITE(159763)), Value(1.0), 3)) {
{
({ const Value t249927 = self; const Value t249929 = get(t249927, NM(2978), SITE(159764)); const double t249930 = (num(t249929) - 1.0); set(t249927, NM(2978), Value(t249930), SITE(159765)); t249930; });
Value c2_105611 = ({ const Value t249931 = self; invoke(t249931, NM(1129), SITE(159766), nullptr, uint32_t(0)); }); double w_105612 = ({ Value t249933 = ({ const Value t249932 = self; invoke(t249932, NM(1129), SITE(159767), nullptr, uint32_t(0)); }); (num(t249933) * num(get(p_105592, NM(703), SITE(159768)))); }); double u_105613 = ({ double t249935 = (num(({ const Value t249934 = self; invoke(t249934, NM(1129), SITE(159769), nullptr, uint32_t(0)); })) - 0.5); (t249935 * num(get(p_105592, NM(365), SITE(159770)))); });
if (truthy(({ const Value t249936 = self; ({ const Value t249937[] = {Value(u_105613), Value(w_105612)}; invoke(t249936, NM(446), SITE(159771), t249937, uint32_t(2)); }); }))) {
(void)({ const Value t249938 = self; ({ const Value t249939[] = {Value(u_105613), Value(w_105612), Value(({ double t249941 = (less(c2_105611, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105611))) : (less(c2_105611, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105611) - 0.62))) : (0.34 + (0.2 * num(({ const Value t249940 = self; invoke(t249940, NM(1129), SITE(159772), nullptr, uint32_t(0)); })))))); (t249941 * (0.8 + (0.4 * num(rain2_105585)))); }))}; invoke(t249938, NM(104), SITE(159773), t249939, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249942 = 0.0; set(self, NM(2978), Value(t249942), SITE(159774)); t249942; });
}
if (less(spray3_105597, Value(0.02), 1)) {
{
(void)({ const Value t249943 = self; const Value t249945 = get(t249943, NM(285), SITE(159775)); const Value t249946 = add(t249945, Value(((dt_105594 * num(spray3_105597)) * 420.0))); set(t249943, NM(285), t249946, SITE(159776)); t249946; });
while (less(get(self, NM(285), SITE(159777)), Value(1.0), 3)) {
{
({ const Value t249947 = self; const Value t249949 = get(t249947, NM(285), SITE(159778)); const double t249950 = (num(t249949) - 1.0); set(t249947, NM(285), Value(t249950), SITE(159779)); t249950; });
double w_105614 = ({ Value t249952 = ({ const Value t249951 = self; invoke(t249951, NM(1129), SITE(159780), nullptr, uint32_t(0)); }); (num(t249952) * num(get(p_105592, NM(703), SITE(159781)))); }); double u_105615 = ({ double t249954 = (num(({ const Value t249953 = self; invoke(t249953, NM(1129), SITE(159782), nullptr, uint32_t(0)); })) - 0.5); (t249954 * num(get(p_105592, NM(365), SITE(159783)))); });
if (truthy(({ const Value t249955 = self; ({ const Value t249956[] = {Value(u_105615), Value(w_105614)}; invoke(t249955, NM(446), SITE(159784), t249956, uint32_t(2)); }); }))) {
(void)({ const Value t249957 = self; ({ const Value t249958[] = {Value(u_105615), Value(w_105614), Value((0.06 + (0.1 * num(({ const Value t249959 = self; invoke(t249959, NM(1129), SITE(159785), nullptr, uint32_t(0)); })))))}; invoke(t249957, NM(104), SITE(159786), t249958, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249960 = 0.0; set(self, NM(285), Value(t249960), SITE(159787)); t249960; });
}
if (truthy(get(self, NM(1394), SITE(159788)))) {
{
(void)({ const bool t249961 = false; set(self, NM(1394), Value(t249961), SITE(159789)); t249961; });
(void)({ const Value t249963 = ((less(T6_105588, Value(0.0), 0) && less(heat_105598, Value(0.3), 0)) ? ({ const Value t249962[] = {Value((-num(T6_105588))), Value(0.0), Value(7.0)}; call(G.ease8_4987, undefined, t249962, uint32_t(3)); }) : Value(0.0)); set(self, NM(584), t249963, SITE(159790)); t249963; });
}
} else {
if (truthy(({ const Value t249964 = get(self, NM(584), SITE(159791)); !truthy(t249964) ? t249964 : Value(less(pane10_105599, Value(0.0), 1)); }))) {
(void)({ const double t249965 = Jmax(0.0, (num(get(self, NM(584), SITE(159792))) - ((dt_105594 * Jmin(14.0, num(pane10_105599))) / 420.0))); set(self, NM(584), Value(t249965), SITE(159793)); t249965; });
}
}
if (less(snow2_105586, Value(0.01), 1)) {
{
double stick4_105616 = Jmax((melts_105600 ? 0.55 : 0.0), (less(T6_105588, Value((-5.0)), 0) ? ((v_105595 > 4.0) ? 0.05 : 0.35) : (less(T6_105588, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105617 = ({ const Value t249966[] = {T6_105588, Value((-4.0)), Value(0.0)}; call(G.ease8_4987, undefined, t249966, uint32_t(3)); });
(void)({ const Value t249967 = self; const Value t249969 = get(t249967, NM(458), SITE(159794)); const Value t249970 = add(t249969, Value((({ double t249972 = (dt_105594 * num(snow2_105586)); (t249972 * ({ double t249971 = (190.0 * num(get(p_105592, NM(2907), SITE(159795)))); (t249971 + ((46.0 * v_105595) * num(get(p_105592, NM(2062), SITE(159796))))); })); }) * stick4_105616))); set(t249967, NM(458), t249970, SITE(159797)); t249970; });
while (less(get(self, NM(458), SITE(159798)), Value(1.0), 3)) {
{
({ const Value t249973 = self; const Value t249975 = get(t249973, NM(458), SITE(159799)); const double t249976 = (num(t249975) - 1.0); set(t249973, NM(458), Value(t249976), SITE(159800)); t249976; });
Value c2_105618 = ({ const Value t249977 = self; invoke(t249977, NM(1129), SITE(159801), nullptr, uint32_t(0)); }); double w_105619 = ({ Value t249979 = ({ const Value t249978 = self; invoke(t249978, NM(1129), SITE(159802), nullptr, uint32_t(0)); }); (num(t249979) * num(get(p_105592, NM(703), SITE(159803)))); }); double u_105620 = ({ double t249981 = (num(({ const Value t249980 = self; invoke(t249980, NM(1129), SITE(159804), nullptr, uint32_t(0)); })) - 0.5); (t249981 * num(get(p_105592, NM(365), SITE(159805)))); });
if (truthy(({ const Value t249982 = self; ({ const Value t249983[] = {Value(u_105620), Value(w_105619)}; invoke(t249982, NM(446), SITE(159806), t249983, uint32_t(2)); }); }))) {
(void)({ const Value t249984 = self; ({ const Value t249985[] = {Value(u_105620), Value(w_105619), Value(({ double t249986 = (0.14 + ((0.18 * num(c2_105618)) * num(c2_105618))); (t249986 * (1.0 + (0.5 * num(wet7_105617)))); })), Value((melts_105600 ? ({ double t249988 = (1.5 + (9.0 * num(({ const Value t249987 = self; invoke(t249987, NM(1129), SITE(159807), nullptr, uint32_t(0)); })))); (t249988 / Jmax(1.0, (num(pane10_105599) * 0.2))); }) : ((less(T6_105588, Value((-5.0)), 0) && (v_105595 > 4.0)) ? 0.5 : 0.0)))}; invoke(t249984, NM(3735), SITE(159808), t249985, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t249989 = 0.0; set(self, NM(458), Value(t249989), SITE(159809)); t249989; });
}
if (((!truthy(dry6_105587) && less(rain2_105585, Value(0.01), 0)) && less(snow2_105586, Value(0.01), 0))) {
{
if ((less(T6_105588, Value(12.0), 1) && (v_105595 > 14.0))) {
{
(void)({ const Value t249990 = self; const Value t249992 = get(t249990, NM(3731), SITE(159810)); const Value t249993 = add(t249992, Value(((dt_105594 * v_105595) / 2600.0))); set(t249990, NM(3731), t249993, SITE(159811)); t249993; });
if (less(get(self, NM(3731), SITE(159812)), Value(1.0), 1)) {
{
(void)({ const double t249995 = (-num(({ const Value t249994 = self; invoke(t249994, NM(1129), SITE(159813), nullptr, uint32_t(0)); }))); set(self, NM(3731), Value(t249995), SITE(159814)); t249995; });
double w_105621 = ({ double t249997 = (0.1 + (0.8 * num(({ const Value t249996 = self; invoke(t249996, NM(1129), SITE(159815), nullptr, uint32_t(0)); })))); (t249997 * num(get(p_105592, NM(703), SITE(159816)))); }); double u_105622 = ({ double t249999 = (num(({ const Value t249998 = self; invoke(t249998, NM(1129), SITE(159817), nullptr, uint32_t(0)); })) - 0.5); (t249999 * num(get(p_105592, NM(365), SITE(159818)))); });
if (truthy(({ const bool t250002 = less(get(self, NM(126), SITE(159819)), Value(14.0), 0); !t250002 ? Value(t250002) : ({ const Value t250000 = self; ({ const Value t250001[] = {Value(u_105622), Value(w_105621)}; invoke(t250000, NM(446), SITE(159820), t250001, uint32_t(2)); }); }); }))) {
(void)({ const Value t250003 = self; ({ const Value t250004[] = {Value(u_105622), Value(w_105621), Value((0.1 + (0.22 * Jpow(num(({ const Value t250005 = self; invoke(t250005, NM(1129), SITE(159821), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t250003, NM(307), SITE(159822), t250004, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t250008 = Jmin(1.0, num(({ Value t250007 = get(self, NM(899), SITE(159823)); add(t250007, Value((dt_105594 * ({ double t250006 = ((v_105595 * num(soil_105590)) / 30000.0); (t250006 + (num(sand3_105589) / 50.0)); })))); }))); set(self, NM(899), Value(t250008), SITE(159824)); t250008; });
}
} else {
if (truthy(get(self, NM(899), SITE(159825)))) {
(void)({ const double t250010 = Jmax(0.0, ({ Value t250009 = get(self, NM(899), SITE(159826)); (num(t250009) - ((dt_105594 * num(add(rain2_105585, Value((0.3 * num(snow2_105586)))))) / 12.0)); })); set(self, NM(899), Value(t250010), SITE(159827)); t250010; });
}
}
{
double w_105623 = ((less(rain2_105585, Value(0.01), 1) || (less(snow2_105586, Value(0.01), 1) && less(T6_105588, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t250017 = ({ const Value t250011[] = {Value(({ Value t250016 = ({ Value t250013 = ({ const Value t250012 = get(self, NM(3732), SITE(159828)); truthy(t250012) ? t250012 : Value(0.0); }); add(t250013, Value((dt_105594 * (truthy(w_105623) ? (num(add(rain2_105585, snow2_105586)) * 0.5) : (-(0.01 + (0.004 * v_105595))))))); }); (num(t250016) - ({ double t250015 = (dt_105594 * num(({ const Value t250014[] = {Value(v_105595), Value(9.0), Value(25.0)}; call(G.ease8_4987, undefined, t250014, uint32_t(3)); }))); (t250015 * (less(get(self, NM(3732), SITE(159829)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp16_4986, undefined, t250011, uint32_t(1)); }); set(self, NM(3732), t250017, SITE(159830)); t250017; });
}
if ((!truthy(get(self, NM(126), SITE(159831))) && !truthy(({ const Value t250018 = W9_105596; !truthy(t250018) ? t250018 : get(W9_105596, NM(1131), SITE(159832)); })))) {
return undefined;
}
const Value t250019 = self; needObject(t250019); Value head6_105602 = get(t250019, NM(255), SITE(159833)); Value next3_105603 = get(t250019, NM(113), SITE(159834));
(void)({ const Value t250020 = head6_105602; ({ const Value t250021[] = {Value((-1.0))}; invoke(t250020, NM(204), SITE(159835), t250021, uint32_t(1)); }); });
{ double i_105624 = 0.0;
for (; ({ double t250023 = i_105624; less(Value(t250023), get(self, NM(126), SITE(159836)), 0); }); (i_105624 = (i_105624 + 1.0))) {
{
Value c2_105625 = ({ const Value t250024 = self; ({ const Value t250025[] = {element(D11_105593, ({ double t250026 = i_105624; (t250026 * G.S21_4990); })), element(D11_105593, (({ double t250027 = i_105624; (t250027 * G.S21_4990); }) + 1.0))}; invoke(t250024, NM(1731), SITE(159837), t250025, uint32_t(2)); }); });
(void)({ double t250029 = i_105624; ({ const Value t250028 = element(head6_105602, c2_105625); put(next3_105603, Value(t250029), t250028); t250028; }); });
(void)({ const double t250030 = i_105624; put(head6_105602, c2_105625, Value(t250030)); t250030; });
}
} }
double heavy2_105604 = (((380.0 * 9.81) * num(get(p_105592, NM(2062), SITE(159838)))) * 0.000001); double air_105605 = (((0.22 * v_105595) * v_105595) * 0.0001); double grip2_105606 = (0.0435 * 0.01); double slow5_105607 = 0.0022; double away3_105608 = (truthy(({ const Value t250032 = dry6_105587; truthy(t250032) ? t250032 : Value(less(rain2_105585, Value(0.01), 0)); })) ? ({ double t250031 = ((dt_105594 * (0.0011 + (0.00022 * v_105595))) * (truthy(dry6_105587) ? 1.8 : 1.0)); (t250031 * (truthy(get(q2_105591, NM(766), SITE(159839))) ? 1.3 : 1.0)); }) : 0.0);
double e__105609 = (0.77 * air_105605); double small11_105610 = ((std::sqrt(((e__105609 * e__105609) + ((4.0 * heavy2_105604) * grip2_105606))) - e__105609) / (2.0 * heavy2_105604));
{ double i_105626 = (num(get(self, NM(126), SITE(159840))) - 1.0);
for (; (i_105626 >= 0.0); (i_105626 = (i_105626 - 1.0))) {
{
double o_105627 = ({ double t250034 = i_105626; (t250034 * G.S21_4990); });
Value r4_105628 = element(D11_105593, (o_105627 + 2.0));
if (less(r4_105628, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105593, (o_105627 + 6.0)), Value(0.0), 1) && (({ const Value t250035 = D11_105593; const Value t250036 = Value((o_105627 + 6.0)); const Value t250037 = element(t250035, t250036); const double t250038 = (num(t250037) - dt_105594); put(t250035, t250036, Value(t250038)); t250038; }) <= 0.0))) {
{
if ((equal(element(D11_105593, (o_105627 + 7.0)), Value(1.0)) && melts_105600)) {
{
(void)({ const double t250039 = 0.0; put(D11_105593, Value((o_105627 + 7.0)), Value(t250039)); t250039; });
(void)(r4_105628 = Value(({ const double t250040 = (num(r4_105628) * 0.6); put(D11_105593, Value((o_105627 + 2.0)), Value(t250040)); t250040; })));
}
} else {
{
(void)({ const double t250041 = 0.0; put(D11_105593, Value((o_105627 + 2.0)), Value(t250041)); t250041; });
continue;
}
}
}
}
Value kind3_105629 = element(D11_105593, (o_105627 + 7.0));
if (less(kind3_105629, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t250043 = ({ const Value t250042 = kind3_105629; !truthy(t250042) ? t250042 : Value(melts_105600); }); !truthy(t250043) ? t250043 : Value(!truthy(element(D11_105593, (o_105627 + 6.0)))); }))) {
(void)({ const double t250046 = (4.0 + ({ double t250045 = ({ double t250044 = (50.0 * num(r4_105628)); (t250044 * num(add(Value(0.5), element(D11_105593, (o_105627 + 3.0))))); }); (t250045 / Jmax(1.0, (num(pane10_105599) * 0.2))); })); put(D11_105593, Value((o_105627 + 6.0)), Value(t250046)); t250046; });
}
if (truthy(({ const double t250047 = away3_105608; !truthy(t250047) ? Value(t250047) : Value(!truthy(kind3_105629)); }))) {
{
(void)(r4_105628 = Value(({ const double t250049 = ({ Value t250048 = r4_105628; (num(t250048) - (away3_105608 * (less(r4_105628, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105593, Value((o_105627 + 2.0)), Value(t250049)); t250049; })));
if (less(r4_105628, Value(0.08), 0)) {
{
(void)({ const double t250050 = 0.0; put(D11_105593, Value((o_105627 + 2.0)), Value(t250050)); t250050; });
continue;
}
}
}
}
if (((less(r4_105628, Value(small11_105610), 0) && !truthy(element(D11_105593, (o_105627 + 4.0)))) && !truthy(element(D11_105593, (o_105627 + 5.0))))) {
continue;
}
Value u_105630 = element(D11_105593, o_105627); Value w_105631 = element(D11_105593, (o_105627 + 1.0)); double h4_105632 = (num(w_105631) / num(get(p_105592, NM(703), SITE(159841)))); double U2_105633 = ((0.26 + (0.42 * num(({ const Value t250051[] = {Value(h4_105632), Value(0.02), Value(0.45)}; call(G.ease8_4987, undefined, t250051, uint32_t(3)); })))) + (0.1 * h4_105632)); double fa_105634 = ({ double t250052 = (((air_105605 * U2_105633) * U2_105633) * num(r4_105628)); (t250052 * num(r4_105628)); }); double fw_105635 = (fa_105634 - ({ double t250054 = ({ double t250053 = (heavy2_105604 * num(r4_105628)); (t250053 * num(r4_105628)); }); (t250054 * num(r4_105628)); })); double s2_105636 = (num(u_105630) / (num(get(p_105592, NM(365), SITE(159842))) / 2.0)); double fu_105637 = ((fa_105634 * s2_105636) * (0.75 - (0.35 * h4_105632))); double F6_105638 = std::sqrt(((fu_105637 * fu_105637) + (fw_105635 * fw_105635))); double hold4_105639 = ({ double t250057 = ({ double t250056 = (grip2_105606 * num(r4_105628)); (t250056 * (truthy(({ const Value t250055 = element(D11_105593, (o_105627 + 4.0)); truthy(t250055) ? t250055 : element(D11_105593, (o_105627 + 5.0)); })) ? 0.62 : 1.0)); }); (t250057 * (truthy(kind3_105629) ? 1.5 : 1.0)); });
if ((F6_105638 <= hold4_105639)) {
{
(void)({ const double t250059 = ({ const double t250058 = 0.0; put(D11_105593, Value((o_105627 + 5.0)), Value(t250058)); t250058; }); put(D11_105593, Value((o_105627 + 4.0)), Value(t250059)); t250059; });
continue;
}
}
double V5_105640 = Jmin(75.0, (((F6_105638 - hold4_105639) / (slow5_105607 * num(r4_105628))) * 100.0)); double bend4_105641 = ({ double t250062 = (std::sin(({ double t250060 = (num(w_105631) * 0.55); (t250060 + (num(element(D11_105593, (o_105627 + 3.0))) * 40.0)); })) * 0.28); (t250062 + (std::sin(({ double t250061 = (num(u_105630) * 0.9); (t250061 + (num(element(D11_105593, (o_105627 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105642 = (fu_105637 / F6_105638); double b_105643 = (fw_105635 / F6_105638);
Value vu_105644 = Value((V5_105640 * (a2_105642 - (b_105643 * bend4_105641)))); Value vw_105645 = Value((V5_105640 * (b_105643 + (a2_105642 * bend4_105641))));
double f3_105646 = (1.0 - std::exp(((-dt_105594) * 9.0)));
(void)(vu_105644 = ({ const Value t250063 = D11_105593; const Value t250064 = Value((o_105627 + 4.0)); const Value t250065 = element(t250063, t250064); const Value t250066 = add(t250065, Value((({ Value t250067 = vu_105644; (num(t250067) - num(element(D11_105593, (o_105627 + 4.0)))); }) * f3_105646))); put(t250063, t250064, t250066); t250066; }));
(void)(vw_105645 = ({ const Value t250068 = D11_105593; const Value t250069 = Value((o_105627 + 5.0)); const Value t250070 = element(t250068, t250069); const Value t250071 = add(t250070, Value((({ Value t250072 = vw_105645; (num(t250072) - num(element(D11_105593, (o_105627 + 5.0)))); }) * f3_105646))); put(t250068, t250069, t250071); t250071; }));
Value nu_105647 = add(u_105630, Value((num(vu_105644) * dt_105594))); Value nw_105648 = add(w_105631, Value((num(vw_105645) * dt_105594)));
if (((less(nw_105648, Value((-4.0)), 0) || less(nw_105648, add(get(p_105592, NM(703), SITE(159843)), Value(1.0)), 1)) || less(({ const Value t250073 = p_105592; ({ const Value t250074[] = {nu_105647, nw_105648}; invoke(t250073, NM(673), SITE(159844), t250074, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t250075 = 0.0; put(D11_105593, Value((o_105627 + 2.0)), Value(t250075)); t250075; });
continue;
}
}
(void)({ const Value t250076 = nu_105647; put(D11_105593, Value(o_105627), t250076); t250076; });
(void)({ const Value t250077 = nw_105648; put(D11_105593, Value((o_105627 + 1.0)), t250077); t250077; });
double c0_105649 = std::floor(num(({ const Value t250078[] = {Value(({ Value t250079 = add(nu_105647, Value((num(get(p_105592, NM(365), SITE(159845))) / 2.0))); (num(t250079) / G.CELL17_4991); })), Value(0.0), Value((G.GX_4992 - 1.0))}; call(G.clamp16_4986, undefined, t250078, uint32_t(3)); }))); double c1_105650 = std::floor(num(({ const Value t250080[] = {Value((num(nw_105648) / G.CELL17_4991)), Value(0.0), Value((G.GW2_4993 - 1.0))}; call(G.clamp16_4986, undefined, t250080, uint32_t(3)); })));
double all6_105651 = ({ double t250082 = ({ Value t250081 = r4_105628; (num(t250081) * num(r4_105628)); }); (t250082 * num(r4_105628)); });
{ double y_105653 = Jmax(0.0, (c1_105650 - 1.0));
for (; ({ double t250084 = y_105653; (t250084 <= Jmin((G.GW2_4993 - 1.0), (c1_105650 + 1.0))); }); (y_105653 = (y_105653 + 1.0))) {
{ double x_105654 = Jmax(0.0, (c0_105649 - 1.0));
for (; ({ double t250086 = x_105654; (t250086 <= Jmin((G.GX_4992 - 1.0), (c0_105649 + 1.0))); }); (x_105654 = (x_105654 + 1.0))) {
{ Value j_105655 = element(head6_105602, ({ double t250089 = ({ double t250088 = y_105653; (t250088 * G.GX_4992); }); (t250089 + x_105654); }));
for (; less(j_105655, Value(0.0), 3); (void)(j_105655 = element(next3_105603, j_105655))) {
if (({ Value t250090 = j_105655; !equal(t250090, Value(i_105626)); })) {
{
double e_105656 = ({ Value t250091 = j_105655; (num(t250091) * G.S21_4990); }); Value m3_105657 = element(D11_105593, (e_105656 + 2.0));
if (((less(m3_105657, Value(0.0), 2) || less(element(D11_105593, (e_105656 + 7.0)), Value(0.0), 1)) || less(m3_105657, r4_105628, 1))) {
continue;
}
double du_105658 = (num(element(D11_105593, e_105656)) - num(nu_105647)); double dw_105659 = (num(element(D11_105593, (e_105656 + 1.0))) - num(nw_105648)); Value near14_105660 = ({ Value t250092 = r4_105628; add(t250092, Value((num(m3_105657) * 0.7))); });
if ((((du_105658 * du_105658) + (dw_105659 * dw_105659)) < (num(near14_105660) * num(near14_105660)))) {
{
(void)(all6_105651 = ({ double t250093 = all6_105651; (t250093 + ((num(m3_105657) * num(m3_105657)) * num(m3_105657))); }));
(void)({ const double t250094 = 0.0; put(D11_105593, Value((e_105656 + 2.0)), Value(t250094)); t250094; });
}
}
}
}
} }
} }
} }
double way4_105652 = (({ Value t250095 = vu_105644; Jhypot(num(t250095), num(vw_105645)); }) * dt_105594);
if ((less(r4_105628, Value(0.26), 1) && less(({ const Value t250096 = self; invoke(t250096, NM(1129), SITE(159846), nullptr, uint32_t(0)); }), Value((way4_105652 * 0.55)), 0))) {
{
double m3_105661 = ({ Value t250098 = r4_105628; (num(t250098) * (0.2 + (0.28 * num(({ const Value t250097 = self; invoke(t250097, NM(1129), SITE(159847), nullptr, uint32_t(0)); }))))); });
(void)(all6_105651 = (all6_105651 - ((m3_105661 * m3_105661) * m3_105661)));
(void)({ const Value t250099 = self; ({ const Value t250100[] = {Value((num(u_105630) - (num(vu_105644) * 0.01))), Value((num(w_105631) - (num(vw_105645) * 0.01))), Value(m3_105661)}; invoke(t250099, NM(307), SITE(159848), t250100, uint32_t(3)); }); });
}
}
(void)({ const double t250101 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105651))); put(D11_105593, Value((o_105627 + 2.0)), Value(t250101)); t250101; });
}
} }
if (({ Value t250102 = get(self, NM(81), SITE(159849)); !equal(t250102, get(self, NM(1309), SITE(159850))); })) {
(void)({ const Value t250103 = self; ({ const Value t250104[] = {W9_105596, turned3_105601, rain2_105585}; invoke(t250103, NM(180), SITE(159851), t250104, uint32_t(3)); }); });
}
{ double i_105662 = (num(get(self, NM(126), SITE(159852))) - 1.0);
for (; (i_105662 >= 0.0); (i_105662 = (i_105662 - 1.0))) {
if (less(element(D11_105593, (({ double t250106 = i_105662; (t250106 * G.S21_4990); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t250107 = self; ({ const Value t250108[] = {Value(i_105662)}; invoke(t250107, NM(1126), SITE(159853), t250108, uint32_t(1)); }); });
}
} }
return undefined;
}
// clip 152141
Value w17975(const Call& c) { (void)c;     Value x_106265 = c[0]; Value keys4_106266 = c[1]; Value first4_106267 = c[2]; 
return made(SHAPE(2458), {TX(14031), x_106265, keys4_106266, get(element(keys4_106266, (num(lengthOf(keys4_106266, SITE(160631))) - 1.0)), NM(174), SITE(160632)), first4_106267});
}
// setCar 152215
Value w17984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106297 = c[0]; Value car3_106298 = c[1]; 
(void)({ const Value t251310 = i_106297; set(self, NM(425), t251310, SITE(160681)); t251310; });
(void)(i_106297 = ({ const Value t251311[] = {i_106297}; call(G.bodyOf_127, undefined, t251311, uint32_t(1)); }));
(void)({ const Value t251312 = i_106297; set(self, NM(495), t251312, SITE(160682)); t251312; });
(void)({ const Value t251314 = ({ const Value t251313 = car3_106298; truthy(t251313) ? t251313 : Value(object()); }); set(self, NM(3755), t251314, SITE(160683)); t251314; });
Value c2_106299 = ({ const Value t251317 = ({ const Value t251316 = ({ Value t251315 = G.CARS4_5021; element(t251315, i_106297); }); truthy(t251316) ? t251316 : element(G.CARS4_5021, 0.0); }); set(self, NM(186), t251317, SITE(160684)); t251317; }); Value a2_106300 = ({ const Value t251319 = ({ Value t251318 = G.ART2_708; element(t251318, i_106297); }); truthy(t251319) ? t251319 : element(G.ART2_708, 0.0); }); Value ax2_106301 = get(a2_106300, NM(236), SITE(160685)); Value last4_106302 = element(ax2_106301, (num(lengthOf(ax2_106301, SITE(160686))) - 1.0));
(void)({ const Value t251320 = get(c2_106299, NM(83), SITE(160687)); set(self, NM(83), t251320, SITE(160688)); t251320; });
(void)({ const Value t251325 = made(SHAPE(2461), {get(a2_106300, NM(394), SITE(160689)), get(a2_106300, NM(166), SITE(160690)), get(a2_106300, NM(42), SITE(160691)), Value(0.0), get(last4_106302, NM(7), SITE(160692)), get(element(ax2_106301, 0.0), NM(61), SITE(160693)), get(last4_106302, NM(61), SITE(160694)), (truthy(({ Value t251322 = G.ART2_708; element(t251322, get(self, NM(425), SITE(160697))); })) ? ({ const Value t251321[] = {get(self, NM(425), SITE(160695))}; call(G.pipesOf2_2510, undefined, t251321, uint32_t(1)); }) : get(a2_106300, NM(313), SITE(160696))), get(a2_106300, NM(1930), SITE(160698)), ({ const Value t251323 = get(a2_106300, NM(244), SITE(160699)); truthy(t251323) ? t251323 : Value(0.0); }), ({ const Value t251324 = get(a2_106300, NM(1993), SITE(160700)); truthy(t251324) ? t251324 : get(a2_106300, NM(166), SITE(160701)); })}); set(self, NM(3459), t251325, SITE(160702)); t251325; });
(void)({ const double t251326 = 0.0; set(self, NM(381), Value(t251326), SITE(160703)); t251326; });
(void)({ const double t251328 = ({ const double t251327 = 0.0; set(self, NM(865), Value(t251327), SITE(160704)); t251327; }); set(self, NM(185), Value(t251328), SITE(160705)); t251328; });
(void)({ const Value t251329 = (equal(get(c2_106299, NM(83), SITE(160708)), TX(558)) ? Value(((-num(get(a2_106300, NM(394), SITE(160706)))) * 0.85)) : get(last4_106302, NM(7), SITE(160707))); set(self, NM(435), t251329, SITE(160709)); t251329; });
(void)({ const Value t251330 = listed({get(get(a2_106300, NM(801), SITE(160710)), NM(7), SITE(160711)), get(get(a2_106300, NM(801), SITE(160712)), NM(8), SITE(160713))}); set(self, NM(801), t251330, SITE(160714)); t251330; });
(void)({ const Value t251331 = (truthy(get(a2_106300, NM(1078), SITE(160721))) ? listed({get(get(a2_106300, NM(1078), SITE(160715)), NM(321), SITE(160716)), get(get(a2_106300, NM(1078), SITE(160717)), NM(322), SITE(160718)), get(c2_106299, NM(796), SITE(160719)), get(c2_106299, NM(13), SITE(160720))}) : null); set(self, NM(1078), t251331, SITE(160722)); t251331; });
(void)({ const Value t251333 = ({ const Value t251332[] = {i_106297}; call(G.leafOf2_5023, undefined, t251332, uint32_t(1)); }); set(self, NM(1067), t251333, SITE(160723)); t251333; });
if (truthy(({ const Value t251335 = ({ const Value t251334 = get(self, NM(1067), SITE(160724)); !truthy(t251334) ? t251334 : get(self, NM(1078), SITE(160725)); }); !truthy(t251335) ? t251335 : Value((equal(get(c2_106299, NM(143), SITE(160726)), TX(78)) || equal(get(c2_106299, NM(143), SITE(160727)), TX(2688)))); }))) {
{
(void)({ Value t251337 = get(self, NM(1078), SITE(160730)); ({ const Value t251336 = get(get(self, NM(1067), SITE(160728)), NM(796), SITE(160729)); put(t251337, Value(2.0), t251336); t251336; }); });
(void)({ Value t251339 = get(self, NM(1078), SITE(160733)); ({ const Value t251338 = get(get(self, NM(1067), SITE(160731)), NM(13), SITE(160732)); put(t251339, Value(3.0), t251338); t251338; }); });
}
}
Value end2_106303 = (truthy(({ const Value t251341 = car3_106298; !truthy(t251341) ? t251341 : get(car3_106298, NM(1561), SITE(160738)); })) ? ({ Value t251340 = get(get(car3_106298, NM(1561), SITE(160734)), NM(1853), SITE(160735)); add(t251340, get(get(car3_106298, NM(1561), SITE(160736)), NM(2024), SITE(160737))); }) : Value(0.0)); bool same_106304 = (({ Value t251342 = i_106297; equal(t251342, get(self, NM(3756), SITE(160739))); }) && equal(end2_106303, get(self, NM(101), SITE(160740))));
(void)({ const Value t251343 = end2_106303; set(self, NM(101), t251343, SITE(160741)); t251343; });
(void)({ const Value t251344 = i_106297; set(self, NM(3756), t251344, SITE(160742)); t251344; });
(void)({ const double t251349 = (truthy(({ const Value t251347 = G.FWD_5025; ({ const Value t251348[] = {i_106297}; invoke(t251347, NM(84), SITE(160744), t251348, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t251345 = G.AWD_5026; ({ const Value t251346[] = {i_106297}; invoke(t251345, NM(84), SITE(160743), t251346, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2009), Value(t251349), SITE(160745)); t251349; });
(void)({ const Value t251352 = ({ const Value t251351 = ({ Value t251350 = G.YEAR4_5024; element(t251350, i_106297); }); truthy(t251351) ? t251351 : Value(2010.0); }); set(self, NM(678), t251352, SITE(160746)); t251352; });
(void)({ const Value t251353 = self; invoke(t251353, NM(1761), SITE(160747), nullptr, uint32_t(0)); });
if (!same_106304) {
(void)({ const Value t251354 = self; invoke(t251354, NM(180), SITE(160748), nullptr, uint32_t(0)); });
}
(void)({ const Value t251355 = null; set(self, NM(3753), t251355, SITE(160749)); t251355; });
return undefined;
}
// crashStep 152408
Value w17999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106368 = c[0]; Value t_106369 = c[1]; 
Value c2_106370 = get(self, NM(2209), SITE(161030)); Value g_106371 = get(self, NM(3459), SITE(161031)); Value old3_106372 = get(c2_106370, NM(174), SITE(161032)); Value h4_106373 = get(c2_106370, NM(203), SITE(161033)); Value ps_106374 = get(self, NM(2040), SITE(161034)); Value k_106375 = get(self, NM(83), SITE(161035)); bool bike3_106376 = equal(k_106375, TX(772));
(void)({ const Value t251622 = c2_106370; const Value t251624 = get(t251622, NM(174), SITE(161036)); const Value t251625 = add(t251624, dt_106368); set(t251622, NM(174), t251625, SITE(161037)); t251625; });
Value u_106377 = get(c2_106370, NM(174), SITE(161038));
(void)({ const Value t251627 = get(({ const Value t251626[] = {c2_106370, u_106377}; call(G.travel_4580, undefined, t251626, uint32_t(2)); }), NM(557), SITE(161039)); set(self, NM(557), t251627, SITE(161040)); t251627; });
if ((!truthy(get(c2_106370, NM(3255), SITE(161041))) && less(u_106377, Value((num(get(c2_106370, NM(790), SITE(161042))) * 0.3)), 1))) {
{
(void)({ const bool t251628 = true; set(c2_106370, NM(3255), Value(t251628), SITE(161043)); t251628; });
(void)({ const Value t251629 = self; ({ const Value t251630[] = {c2_106370}; invoke(t251629, NM(1150), SITE(161044), t251630, uint32_t(1)); }); });
}
}
if (!bike3_106376) {
{
if (less(u_106377, get(c2_106370, NM(104), SITE(161045)), 0)) {
(void)({ const Value t251632 = ({ const Value t251631[] = {c2_106370, u_106377, k_106375, get(self, NM(435), SITE(161046))}; call(G.tail2_4581, undefined, t251631, uint32_t(4)); }); set(ps_106374, NM(882), t251632, SITE(161047)); t251632; });
} else {
if (!truthy(get(c2_106370, NM(993), SITE(161048)))) {
{
(void)({ const bool t251633 = true; set(c2_106370, NM(993), Value(t251633), SITE(161049)); t251633; });
(void)({ const double t251634 = 0.0; set(ps_106374, NM(882), Value(t251634), SITE(161050)); t251634; });
(void)({ const double t251635 = ((-0.9) * Jmin(1.0, num(h4_106373))); set(ps_106374, NM(3776), Value(t251635), SITE(161051)); t251635; });
(void)({ const Value t251636 = ps_106374; const Value t251638 = get(t251636, NM(3777), SITE(161052)); const Value t251639 = add(t251638, Value((0.5 * num(h4_106373)))); set(t251636, NM(3777), t251639, SITE(161053)); t251639; });
{ double n3_106378 = 0.0;
for (; ({ double t251641 = n3_106378; (t251641 < ((6.0 * num(h4_106373)) + 1.0)); }); (n3_106378 = (n3_106378 + 1.0))) {
(void)({ const Value t251642 = self; ({ const Value t251643[] = {Value(5.0), ({ Value t251644 = get(self, NM(321), SITE(161054)); add(t251644, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t251645 = get(self, NM(578), SITE(161055)); add(t251645, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t251642, NM(1018), SITE(161056), t251643, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t251646 = get(c2_106370, NM(3786), SITE(161057)); equal(t251646, ({ 0.0; undefined; })); })) {
(void)({ const Value t251649 = ({ const Value t251647 = self; ({ const Value t251648[] = {get(c2_106370, NM(1992), SITE(161058)), h4_106373}; invoke(t251647, NM(3787), SITE(161059), t251648, uint32_t(2)); }); }); set(c2_106370, NM(3786), t251649, SITE(161060)); t251649; });
}
if (((less(get(c2_106370, NM(3786), SITE(161061)), Value(0.0), 1) && less(old3_106372, get(c2_106370, NM(3786), SITE(161062)), 0)) && less(u_106377, get(c2_106370, NM(3786), SITE(161063)), 3))) {
{
(void)({ const double t251650 = ((-0.42) * Jmin(1.0, num(h4_106373))); set(ps_106374, NM(3776), Value(t251650), SITE(161064)); t251650; });
(void)({ const Value t251651 = ps_106374; const Value t251653 = get(t251651, NM(3777), SITE(161065)); const double t251654 = (num(t251653) - (0.3 * Jmin(1.0, num(h4_106373)))); set(t251651, NM(3777), Value(t251654), SITE(161066)); t251654; });
{ double n3_106379 = 0.0;
for (; ({ double t251656 = n3_106379; (t251656 < ((4.0 * num(h4_106373)) + 1.0)); }); (n3_106379 = (n3_106379 + 1.0))) {
(void)({ const Value t251657 = self; ({ const Value t251658[] = {Value(5.0), ({ Value t251660 = ({ Value t251659 = get(self, NM(321), SITE(161067)); add(t251659, get(g_106371, NM(149), SITE(161068))); }); add(t251660, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t251661 = get(self, NM(578), SITE(161069)); add(t251661, call(G.bi_4565, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t251657, NM(1018), SITE(161070), t251658, uint32_t(6)); }); });
} }
}
}
if (bike3_106376) {
{
(void)({ const double t251665 = (less(u_106377, Value(0.85), 0) ? (({ double t251664 = std::sin((num(({ const Value t251662[] = {Value((num(u_106377) / 0.85))}; call(G.clamp19_5017, undefined, t251662, uint32_t(1)); })) * M_PI)); (t251664 * num(({ const Value t251663[] = {Value((num(h4_106373) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_5017, undefined, t251663, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_106374, NM(882), Value(t251665), SITE(161071)); t251665; });
if (truthy(get(c2_106370, NM(2177), SITE(161072)))) {
{
(void)({ const Value t251667 = ({ const Value t251666[] = {Value(((num(u_106377) - 0.75) / 0.45))}; call(G.ease10_5019, undefined, t251666, uint32_t(1)); }); set(c2_106370, NM(2921), t251667, SITE(161073)); t251667; });
if ((less(old3_106372, Value(1.2), 0) && less(u_106377, Value(1.2), 3))) {
{ double n3_106380 = 0.0;
for (; (n3_106380 < 5.0); (n3_106380 = (n3_106380 + 1.0))) {
(void)({ const Value t251669 = self; ({ const Value t251670[] = {Value(5.0), ({ Value t251671 = get(self, NM(321), SITE(161074)); add(t251671, Value((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4565, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t251669, NM(1018), SITE(161075), t251670, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t251674 = ({ const Value t251673 = ({ const Value t251672 = get(self, NM(3769), SITE(161076)); !truthy(t251672) ? t251672 : Value(less(h4_106373, Value(0.35), 1)); }); !truthy(t251673) ? t251673 : Value(less(u_106377, add(Value(0.12), get(c2_106370, NM(790), SITE(161077))), 1)); }); !truthy(t251674) ? t251674 : Value(equal(k_106375, TX(2743))); }))) {
{
(void)({ const bool t251675 = false; set(self, NM(3769), Value(t251675), SITE(161078)); t251675; });
(void)({ const Value t251681 = ({ const Value t251676 = self; ({ const Value t251677[] = {get(G.BIT_4572, NM(440), SITE(161079)), Value((num(({ Value t251678 = get(self, NM(321), SITE(161080)); add(t251678, get(g_106371, NM(149), SITE(161081))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t251679[] = {Value(1.9), Value(3.0)}; call(G.between4_4566, undefined, t251679, uint32_t(2)); }))) - num(h4_106373))), ({ const Value t251680[] = {Value(0.8), Value(2.0)}; call(G.between4_4566, undefined, t251680, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251676, NM(3460), SITE(161082), t251677, uint32_t(8)); }); }); set(c2_106370, NM(440), t251681, SITE(161083)); t251681; });
}
}
if (((less(h4_106373, Value(0.25), 1) && less(u_106377, Value(0.7), 1)) && !truthy(({ const Value t251682 = G.AIR_4; ({ const Value t251683[] = {get(self, NM(495), SITE(161084))}; invoke(t251682, NM(84), SITE(161085), t251683, uint32_t(1)); }); })))) {
{
double s2_106381 = ((0.9 * Jmin(1.0, num(h4_106373))) * std::exp(((-(num(u_106377) - 0.7)) * 0.22)));
if ((s2_106381 > 0.06)) {
{ Value n3_106382 = ({ const Value t251685 = self; ({ const Value t251686[] = {Value(0.0), Value((26.0 * s2_106381)), dt_106368}; invoke(t251685, NM(669), SITE(161086), t251686, uint32_t(3)); }); });
for (; truthy(({ const double t251687 = num(n3_106382); n3_106382 = Value((t251687 - 1.0)); t251687; })); ) {
(void)({ const Value t251688 = self; ({ const Value t251689[] = {Value(1.0), ({ Value t251695 = ({ Value t251694 = get(self, NM(321), SITE(161087)); add(t251694, Value((truthy(({ const Value t251692 = G.REAR_5027; ({ const Value t251693[] = {get(self, NM(495), SITE(161093))}; invoke(t251692, NM(84), SITE(161094), t251693, uint32_t(1)); }); })) ? (({ Value t251690 = get(g_106371, NM(166), SITE(161088)); (num(t251690) - num(get(c2_106370, NM(116), SITE(161089)))); }) - 0.4) : ({ Value t251691 = add(get(get(self, NM(186), SITE(161090)), NM(2148), SITE(161091)), Value(0.4)); (num(t251691) - (num(get(c2_106370, NM(116), SITE(161092))) * 0.6)); })))); }); add(t251695, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_106371, NM(227), SITE(161095))) * 0.55)), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t251696[] = {Value(1.2), Value(2.4)}; call(G.between4_4566, undefined, t251696, uint32_t(2)); }), Value((0.5 + s2_106381))}; invoke(t251688, NM(1018), SITE(161096), t251689, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2250), SITE(161097))) && less(get(t_106369, NM(1913), SITE(161098)), Value(4.0), 3)) && less(u_106377, Value((truthy(({ const bool t251699 = less(get(t_106369, NM(1322), SITE(161101)), Value(0.0), 1); t251699 ? Value(t251699) : ({ const Value t251697 = self; ({ const Value t251698[] = {t_106369}; invoke(t251697, NM(3788), SITE(161102), t251698, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_106370, NM(2177), SITE(161100)), Value(0.0)) ? 1.0 : (equal(get(c2_106370, NM(2177), SITE(161099)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t251700 = true; set(self, NM(2250), Value(t251700), SITE(161103)); t251700; });
(void)({ const Value t251701 = self; ({ const Value t251702[] = {TX(13563), t_106369}; invoke(t251701, NM(3237), SITE(161104), t251702, uint32_t(2)); }); });
}
}
return undefined;
}
// marshal 152484
Value w18006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106401 = c[0]; 
Value a2_106402 = ({ const Value t251766[] = {TX(2775), x_106401, Value(1.0)}; construct(G.Actor2_5057, t251766, uint32_t(3)); });
(void)({ const Value t251767 = get(self, NM(200), SITE(161152)); ({ const Value t251768[] = {a2_106402}; invoke(t251767, NM(2), SITE(161153), t251768, uint32_t(1)); }); });
return a2_106402;
}
// extras 153393
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106883 = c[0]; Value v_106884 = c[1]; Value ox_106885 = c[2]; Value y_106886 = c[3]; Value k_106887 = c[4]; 
Value g_106888 = get(self, NM(3459), SITE(162515)); Value p_106889 = get(self, NM(2040), SITE(162516)); Value c2_106890 = get(self, NM(2209), SITE(162517)); Value d_106891 = get(self, NM(1078), SITE(162518)); Value t_106892 = get(self, NM(219), SITE(162519)); Value kind3_106893 = get(self, NM(83), SITE(162520));
(void)({ const Value t253402 = ({ const Value t253401 = TX(225); set(x_106883, NM(325), t253401, SITE(162521)); t253401; }); set(x_106883, NM(303), t253402, SITE(162522)); t253402; });
if (truthy(({ const bool t253403 = less(get(self, NM(3763), SITE(162523)), Value(0.02), 1); !t253403 ? Value(t253403) : get(self, NM(1067), SITE(162524)); }))) {
(void)({ const Value t253404 = self; ({ const Value t253405[] = {x_106883, ox_106885, y_106886, k_106887}; invoke(t253404, NM(3824), SITE(162525), t253405, uint32_t(4)); }); });
}
if (truthy(({ const bool t253406 = less(get(self, NM(164), SITE(162526)), Value(0.02), 1); !t253406 ? Value(t253406) : get(self, NM(1067), SITE(162527)); }))) {
(void)({ const Value t253407 = self; ({ const Value t253408[] = {x_106883, ox_106885, y_106886, k_106887}; invoke(t253407, NM(160), SITE(162528), t253408, uint32_t(4)); }); });
}
if (truthy(({ const Value t253412 = ({ const Value t253411 = ({ const Value t253410 = ({ const Value t253409 = c2_106890; !truthy(t253409) ? t253409 : Value(less(get(c2_106890, NM(1992), SITE(162529)), Value(45.0), 1)); }); !truthy(t253410) ? t253410 : get(c2_106890, NM(3255), SITE(162530)); }); !truthy(t253411) ? t253411 : d_106891; }); !truthy(t253412) ? t253412 : Value(!equal(kind3_106893, TX(558))); }))) {
{
Value s2_106896 = get(c2_106890, NM(492), SITE(162531)); Value X_106897 = add(ox_106885, Value(((num(element(d_106891, 1.0)) - 0.02) * num(k_106887)))); double Y_106898 = (num(y_106886) - ((num(get(g_106888, NM(227), SITE(162532))) * 0.8) * num(k_106887))); double r4_106899 = (0.3 * num(k_106887));
(void)({ const Value t253413 = get(G.C_30, NM(211), SITE(162533)); set(x_106883, NM(289), t253413, SITE(162534)); t253413; });
(void)({ const double t253414 = 0.7; set(x_106883, NM(30), Value(t253414), SITE(162535)); t253414; });
(void)({ const double t253415 = 0.7; set(x_106883, NM(290), Value(t253415), SITE(162536)); t253415; });
(void)({ const Value t253416 = x_106883; invoke(t253416, NM(119), SITE(162537), nullptr, uint32_t(0)); });
{ double i_106900 = 0.0;
for (; (i_106900 < 6.0); (i_106900 = (i_106900 + 1.0))) {
{
double a2_106901 = ({ double t253418 = (i_106900 * 1.05); (t253418 + (num(element(s2_106896, i_106900)) * 0.4)); }); double q2_106902 = (r4_106899 * (0.55 + (0.45 * std::fabs(num(element(s2_106896, Jmod((i_106900 + 2.0), 6.0)))))));
(void)({ const Value t253419 = x_106883; ({ const Value t253420[] = {X_106897, Value(Y_106898)}; invoke(t253419, NM(326), SITE(162538), t253420, uint32_t(2)); }); });
(void)({ const Value t253421 = x_106883; ({ const Value t253422[] = {add(X_106897, Value(((std::cos(a2_106901) * q2_106902) * 0.5))), Value((Y_106898 + ((std::sin(a2_106901) * q2_106902) * 0.32)))}; invoke(t253421, NM(276), SITE(162539), t253422, uint32_t(2)); }); });
(void)({ const Value t253423 = x_106883; ({ const Value t253424[] = {add(X_106897, Value((std::cos((a2_106901 + 0.25)) * q2_106902))), Value((Y_106898 + ((std::sin((a2_106901 + 0.25)) * q2_106902) * 0.55)))}; invoke(t253423, NM(276), SITE(162540), t253424, uint32_t(2)); }); });
}
} }
(void)({ const Value t253425 = x_106883; invoke(t253425, NM(291), SITE(162541), nullptr, uint32_t(0)); });
(void)({ const double t253426 = 1.0; set(x_106883, NM(30), Value(t253426), SITE(162542)); t253426; });
}
}
if (truthy(({ const Value t253428 = ({ const Value t253427 = get(self, NM(476), SITE(162543)); !truthy(t253427) ? t253427 : Value(equal(get(get(self, NM(476), SITE(162544)), NM(1225), SITE(162545)), Value(2.0))); }); !truthy(t253428) ? t253428 : Value(!truthy(get(get(self, NM(476), SITE(162546)), NM(3784), SITE(162547)))); }))) {
{
Value b_106903 = get(self, NM(476), SITE(162548)); Value drop4_106904 = ({ const Value t253429[] = {Value((num(get(b_106903, NM(174), SITE(162549))) / 0.15))}; call(G.clamp19_5017, undefined, t253429, uint32_t(1)); }); double a0_106905 = ({ Value t253430 = get(self, NM(435), SITE(162550)); (num(t253430) * (equal(get(self, NM(2009), SITE(162551)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_106906 = add(ox_106885, Value(((num(get(self, NM(435), SITE(162552))) * 0.12) * num(k_106887)))); double y12_106907 = (num(y_106886) - (0.28 * num(k_106887))); Value x2_106908 = add(ox_106885, Value(((a0_106905 - 0.15) * num(k_106887)))); double y2_106909 = (num(y_106886) - (num(({ const Value t253431[] = {Value(0.3), get(b_106903, NM(8), SITE(162553)), drop4_106904}; call(G.mix12_5018, undefined, t253431, uint32_t(3)); })) * num(k_106887)));
(void)({ const Value t253432 = TX(241); set(x_106883, NM(325), t253432, SITE(162554)); t253432; });
for (Walk t253433(listed({listed({TX(14051), Value(0.1)}), listed({TX(14052), Value(0.07)})})); t253433.next();) { const Value t253434 = listOf(t253433.now()); Value col_106910 = element(t253434, 0.0); Value w_106911 = element(t253434, 1.0);
{
(void)({ const Value t253435 = col_106910; set(x_106883, NM(289), t253435, SITE(162555)); t253435; });
(void)({ const double t253437 = ({ double t253436 = (less(w_106911, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t253436, (num(w_106911) * num(k_106887))); }); set(x_106883, NM(290), Value(t253437), SITE(162556)); t253437; });
(void)({ const Value t253438 = x_106883; invoke(t253438, NM(119), SITE(162557), nullptr, uint32_t(0)); });
(void)({ const Value t253439 = x_106883; ({ const Value t253440[] = {x12_106906, Value(y12_106907)}; invoke(t253439, NM(326), SITE(162558), t253440, uint32_t(2)); }); });
(void)({ const Value t253441 = x_106883; ({ const Value t253442[] = {x2_106908, Value(y2_106909)}; invoke(t253441, NM(276), SITE(162559), t253442, uint32_t(2)); }); });
(void)({ const Value t253443 = x_106883; invoke(t253443, NM(291), SITE(162560), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253444 = TX(14053); set(x_106883, NM(289), t253444, SITE(162561)); t253444; });
(void)({ const double t253445 = Jmax(1.0, (0.02 * num(k_106887))); set(x_106883, NM(290), Value(t253445), SITE(162562)); t253445; });
(void)({ const Value t253446 = x_106883; invoke(t253446, NM(119), SITE(162563), nullptr, uint32_t(0)); });
(void)({ const Value t253447 = x_106883; ({ const Value t253448[] = {x12_106906, Value((y12_106907 - (0.015 * num(k_106887))))}; invoke(t253447, NM(326), SITE(162564), t253448, uint32_t(2)); }); });
(void)({ const Value t253449 = x_106883; ({ const Value t253450[] = {x2_106908, Value((y2_106909 - (0.015 * num(k_106887))))}; invoke(t253449, NM(276), SITE(162565), t253450, uint32_t(2)); }); });
(void)({ const Value t253451 = x_106883; invoke(t253451, NM(291), SITE(162566), nullptr, uint32_t(0)); });
(void)({ const Value t253452 = TX(11933); set(x_106883, NM(27), t253452, SITE(162567)); t253452; });
(void)({ const Value t253453 = x_106883; invoke(t253453, NM(119), SITE(162568), nullptr, uint32_t(0)); });
(void)({ const Value t253454 = x_106883; ({ const Value t253455[] = {x2_106908, Value(y2_106909), Value(Jmax(1.6, (0.06 * num(k_106887)))), Value(0.0), Value(G.TAU63_5012)}; invoke(t253454, NM(275), SITE(162569), t253455, uint32_t(5)); }); });
(void)({ const Value t253456 = x_106883; invoke(t253456, NM(204), SITE(162570), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t253462 = ({ const Value t253459 = ({ const bool t253457 = ((less(get(self, NM(702), SITE(162571)), Value(1.0), 1) && !truthy(c2_106890)) && !equal(kind3_106893, TX(558))); !t253457 ? Value(t253457) : get(self, NM(101), SITE(162572)); }); !truthy(t253459) ? t253459 : Value(less(({ const Value t253458 = get(t_106892, NM(1913), SITE(162573)); truthy(t253458) ? t253458 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t253462) ? t253462 : Value(less(({ Value t253461 = get(self, NM(296), SITE(162574)); add(t253461, Value(std::fabs(num(({ const Value t253460 = get(t_106892, NM(127), SITE(162575)); truthy(t253460) ? t253460 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_106912 = ({ const Value t253463[] = {Value(({ double t253468 = ({ Value t253467 = ({ const Value t253464 = get(t_106892, NM(127), SITE(162576)); truthy(t253464) ? t253464 : Value(0.0); }); (num(t253467) * num(({ const Value t253466 = ({ const Value t253465 = get(get(self, NM(186), SITE(162577)), NM(3809), SITE(162578)); truthy(t253465) ? t253465 : element(G.CG_5086, kind3_106893); }); truthy(t253466) ? t253466 : Value(0.52); }))); }); (t253468 / num(get(self, NM(435), SITE(162579)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_5017, undefined, t253463, uint32_t(3)); }); double st6_106913 = (truthy(get(get(self, NM(186), SITE(162586)), NM(129), SITE(162587))) ? (1.0 - ({ Value t253469 = get(get(self, NM(186), SITE(162580)), NM(129), SITE(162581)); (num(t253469) / num(get(self, NM(435), SITE(162582)))); })) : (equal(kind3_106893, TX(13905)) ? 0.64 : (equal(get(self, NM(2009), SITE(162585)), Value(1.0)) ? 0.39 : (truthy(({ const Value t253470 = G.REAR_5027; ({ const Value t253471[] = {get(self, NM(495), SITE(162583))}; invoke(t253470, NM(84), SITE(162584), t253471, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_106914 = ({ const Value t253472[] = {add(Value(st6_106913), move3_106912)}; call(G.clamp19_5017, undefined, t253472, uint32_t(1)); });
(void)({ const double t253473 = 2.0; set(x_106883, NM(290), Value(t253473), SITE(162588)); t253473; });
(void)({ const Value t253474 = TX(241); set(x_106883, NM(325), t253474, SITE(162589)); t253474; });
{ double i_106915 = 0.0;
for (; (i_106915 < 2.0); (i_106915 = (i_106915 + 1.0))) {
{
Value q2_106916 = (truthy(i_106915) ? Value((1.0 - num(R6_106914))) : R6_106914); Value s2_106917 = ({ Value t253476 = get(self, NM(839), SITE(162590)); element(t253476, i_106915); }); Value m3_106918 = add(ox_106885, Value((num((truthy(i_106915) ? get(g_106888, NM(149), SITE(162591)) : get(g_106888, NM(148), SITE(162592)))) * num(k_106887)))); double L5_106919 = ((num(q2_106916) * 0.8) * Jmax(num(k_106887), 11.0));
if (less(q2_106916, Value(0.02), 0)) {
continue;
}
(void)({ const Value t253477 = (equal(s2_106917, Value(2.0)) ? get(G.C_30, NM(24), SITE(162593)) : (equal(s2_106917, Value(1.0)) ? get(G.C_30, NM(32), SITE(162594)) : TX(14054))); set(x_106883, NM(289), t253477, SITE(162595)); t253477; });
(void)({ const Value t253478 = x_106883; invoke(t253478, NM(119), SITE(162596), nullptr, uint32_t(0)); });
(void)({ const Value t253479 = x_106883; ({ const Value t253480[] = {Value((num(m3_106918) - (L5_106919 * 0.5))), add(y_106886, Value(1.0))}; invoke(t253479, NM(326), SITE(162597), t253480, uint32_t(2)); }); });
(void)({ const Value t253481 = x_106883; ({ const Value t253482[] = {add(m3_106918, Value((L5_106919 * 0.5))), add(y_106886, Value(1.0))}; invoke(t253481, NM(276), SITE(162598), t253482, uint32_t(2)); }); });
(void)({ const Value t253483 = x_106883; invoke(t253483, NM(291), SITE(162599), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253484 = TX(225); set(x_106883, NM(325), t253484, SITE(162600)); t253484; });
}
}
double f3_106894 = ({ Value t253485 = get(self, NM(79), SITE(162601)); Jmax(num(t253485), num(get(self, NM(3766), SITE(162602)))); }); Value n3_106895 = (less(get(t_106892, NM(2303), SITE(162604)), Value(0.05), 1) ? get(t_106892, NM(2303), SITE(162603)) : Value(0.0));
if (truthy(({ const bool t253486 = (f3_106894 > 0.05); t253486 ? Value(t253486) : n3_106895; }))) {
{ double j_106920 = 0.0;
for (; ({ double t253488 = j_106920; less(Value(t253488), lengthOf(get(g_106888, NM(1880), SITE(162605)), SITE(162606)), 0); }); (j_106920 = (j_106920 + 1.0))) {
{
if ((less(lengthOf(get(g_106888, NM(1880), SITE(162607)), SITE(162608)), Value(4.0), 1) && less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_106921 = ({ Value t253489 = get(g_106888, NM(1880), SITE(162609)); element(t253489, j_106920); }); double L5_106922 = ({ double t253491 = (({ double t253490 = ((f3_106894 * 0.55) + (num(n3_106895) * 0.7)); (t253490 * (0.7 + (0.5 * num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_106887), 12.0)); (t253491 * (less(lengthOf(get(g_106888, NM(1880), SITE(162610)), SITE(162611)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_106923 = Jmax(1.2, (0.05 * num(k_106887)));
(void)({ const Value t253492 = x_106883; invoke(t253492, NM(35), SITE(162612), nullptr, uint32_t(0)); });
(void)({ const Value t253493 = self; ({ const Value t253494[] = {get(q2_106921, NM(7), SITE(162613)), get(q2_106921, NM(8), SITE(162614))}; invoke(t253493, NM(1140), SITE(162615), t253494, uint32_t(2)); }); });
(void)({ const Value t253495 = x_106883; ({ const Value t253496[] = {add(ox_106885, Value((num(get(self, NM(185), SITE(162616))) * num(k_106887)))), Value((num(y_106886) - (num(get(self, NM(865), SITE(162617))) * num(k_106887))))}; invoke(t253495, NM(187), SITE(162618), t253496, uint32_t(2)); }); });
if (equal(kind3_106893, TX(766))) {
(void)({ const Value t253497 = x_106883; ({ const Value t253498[] = {Value((M_PI / 2.0))}; invoke(t253497, NM(279), SITE(162619), t253498, uint32_t(1)); }); });
}
{ double i_106924 = 0.0;
for (; (i_106924 < 2.0); (i_106924 = (i_106924 + 1.0))) {
{
double l_106925 = (L5_106922 * (truthy(i_106924) ? 0.55 : 1.0));
(void)({ const Value t253500 = (truthy(n3_106895) ? (truthy(i_106924) ? TX(14055) : get(G.C_30, NM(1114), SITE(162620))) : (truthy(i_106924) ? TX(328) : ((f3_106894 > 0.6) ? get(G.C_30, NM(1632), SITE(162621)) : get(G.C_30, NM(32), SITE(162622))))); set(x_106883, NM(289), t253500, SITE(162623)); t253500; });
(void)({ const double t253501 = (truthy(i_106924) ? 1.0 : 1.3); set(x_106883, NM(290), Value(t253501), SITE(162624)); t253501; });
(void)({ const Value t253502 = x_106883; invoke(t253502, NM(119), SITE(162625), nullptr, uint32_t(0)); });
(void)({ const Value t253503 = x_106883; ({ const Value t253504[] = {Value((-1.0)), Value((-W9_106923))}; invoke(t253503, NM(326), SITE(162626), t253504, uint32_t(2)); }); });
(void)({ const Value t253505 = x_106883; ({ const Value t253506[] = {Value(((-l_106925) * 0.55)), Value(((-W9_106923) * 1.8)), Value((-l_106925)), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * W9_106923))}; invoke(t253505, NM(327), SITE(162627), t253506, uint32_t(4)); }); });
(void)({ const Value t253507 = x_106883; ({ const Value t253508[] = {Value(((-l_106925) * 0.55)), Value((W9_106923 * 1.8)), Value((-1.0)), Value(W9_106923)}; invoke(t253507, NM(327), SITE(162628), t253508, uint32_t(4)); }); });
(void)({ const Value t253509 = x_106883; invoke(t253509, NM(291), SITE(162629), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253510 = x_106883; invoke(t253510, NM(40), SITE(162630), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(702), SITE(162631)), Value(1.0), 1) && !truthy(c2_106890)) && !truthy(get(self, NM(1087), SITE(162632))))) {
(void)({ const Value t253511 = self; ({ const Value t253512[] = {x_106883, ox_106885, y_106886, k_106887}; invoke(t253511, NM(766), SITE(162633), t253512, uint32_t(4)); }); });
}
return undefined;
}
// line 155538
Value w18218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108026 = c[0]; Value e_108027 = c[1]; Value y_108028 = c[2]; Value m3_108029 = c[3]; 
Value cab3_108030 = ({ const Value t256813 = ({ const Value t256811 = get(get(global(NM(5), SITE(165772)), NM(6), SITE(165773)), NM(18), SITE(165774)); ({ const Value t256812[] = {TX(5116)}; invoke(t256811, NM(2096), SITE(165775), t256812, uint32_t(1)); }); }); !truthy(t256813) ? t256813 : get(self, NM(1600), SITE(165776)); }); Value x_108031 = (truthy(cab3_108030) ? Value(({ double t256816 = (num(e_108027) - 210.0); Jmin(t256816, num(({ const Value t256814 = get(self, NM(1600), SITE(165777)); ({ const Value t256815[] = {l_108026, Value((num(y_108028) - 17.0)), e_108027, y_108028, Value(1.0)}; invoke(t256814, NM(735), SITE(165778), t256815, uint32_t(5)); }); }))); })) : l_108026);
return made(SHAPE(2514), {x_108031, Value((num(e_108027) - num(x_108031))), y_108028, Value((num(e_108027) - num((truthy(m3_108029) ? (truthy(cab3_108030) ? Value(Jmin(num(x_108031), num(({ const Value t256817 = get(self, NM(1600), SITE(165779)); ({ const Value t256818[] = {m3_108029, Value((num(y_108028) - 17.0)), x_108031, y_108028, Value(1.0)}; invoke(t256817, NM(735), SITE(165780), t256818, uint32_t(5)); }); })))) : m3_108029) : x_108031))))});
}
// net3 156562
Value w18345(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5176;
}
// drop 156913
Value w18370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t257963 = ({ const Value t257960 = get(self, NM(2427), SITE(166898)); !truthy(t257960) ? t257960 : Value(!equal(get(self, NM(3912), SITE(166899)), null)); }); !truthy(t257963) ? t257963 : Value(({ double t257962 = ({ Value t257961 = get(self, NM(3912), SITE(166900)); (num(t257961) - num(get(get(self, NM(153), SITE(166901)), NM(2226), SITE(166902)))); }); (t257962 > G.LATE4_5213); })); }))) {
{
(void)({ const Value t257964 = null; set(self, NM(3912), t257964, SITE(166903)); t257964; });
(void)({ const Value t257965 = self; ({ const Value t257966[] = {get(G.SAY4_5206, NM(3918), SITE(166904))}; invoke(t257965, NM(1177), SITE(166905), t257966, uint32_t(1)); }); });
}
}
return undefined;
}
// watch 157065
Value w18381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108485 = c[0]; Value c2_108486 = c[1]; 
bool busy3_108487 = (!truthy(get(get(self, NM(153), SITE(167123)), NM(1576), SITE(167124))) && less(get(get(self, NM(153), SITE(167125)), NM(2348), SITE(167126)), Value(1000.0), 0));
Value go4_108488 = ((!equal(get(self, NM(3912), SITE(167128)), null) && less(c2_108486, get(self, NM(3912), SITE(167129)), 1)) ? get(self, NM(3912), SITE(167127)) : null);
for (Walk t258198(({ const Value t258199 = get(H7_108485, NM(200), SITE(167130)); invoke(t258199, NM(74), SITE(167131), nullptr, uint32_t(0)); })); t258198.next();) { Value b_108489 = t258198.now();
{
double at19_108490 = ({ Value t258201 = get(b_108489, NM(3925), SITE(167132)); Value t258202 = get(self, NM(3066), SITE(167133)); Jmax(Jmax(num(t258201), num(t258202)), num(({ const Value t258200 = go4_108488; !t258200.none() ? t258200 : Value(0.0); }))); });
if ((({ double t258203 = (num(c2_108486) - at19_108490); (t258203 > ((equal(go4_108488, null) || busy3_108487) ? G.LOADS2_5218 : G.GONE3_5209)); }) && !truthy(({ const bool t258204 = !equal(get(b_108489, NM(502), SITE(167134)), null); t258204 ? Value(t258204) : get(b_108489, NM(143), SITE(167135)); })))) {
return ({ const Value t258205 = self; ({ const Value t258206[] = {TX(3305)}; invoke(t258205, NM(660), SITE(167136), t258206, uint32_t(1)); }); });
}
}
}
return undefined;
}
// step 157441
Value w18409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108587 = c[0]; 
Value dt_108588 = ({ const Value t258512[] = {({ const Value t258513 = get(o_108587, NM(2647), SITE(167412)); truthy(t258513) ? t258513 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp25_5242, undefined, t258512, uint32_t(3)); });
(void)({ const Value t258514 = null; set(self, NM(1075), t258514, SITE(167413)); t258514; });
(void)({ const double t258515 = 0.0; set(self, NM(2064), Value(t258515), SITE(167414)); t258515; });
if (!less(dt_108588, Value(0.0), 1)) {
return self;
}
double n3_108589 = std::ceil((num(dt_108588) / G.STEP13_5251)); double h4_108590 = (num(dt_108588) / n3_108589);
Value scrub3_108591 = Value(0.0); double slip3_108592 = 0.0; double use_108593 = 0.0;
{ double i_108594 = 0.0;
for (; (i_108594 < n3_108589); (i_108594 = (i_108594 + 1.0))) {
{
if (truthy(get(self, NM(735), SITE(167415)))) {
(void)({ const Value t258517[] = {self, Value(h4_108590), o_108587}; call(G.roll5_8223, undefined, t258517, uint32_t(3)); });
} else {
(void)({ const Value t258518 = self; ({ const Value t258519[] = {Value(h4_108590), o_108587}; invoke(t258518, NM(1311), SITE(167416), t258519, uint32_t(2)); }); });
}
(void)(scrub3_108591 = ({ Value t258520 = scrub3_108591; add(t258520, get(self, NM(1542), SITE(167417))); }));
(void)(slip3_108592 = ({ double t258521 = slip3_108592; Jmax(t258521, num(get(self, NM(219), SITE(167418)))); }));
(void)(use_108593 = ({ double t258522 = use_108593; Jmax(t258522, num(get(self, NM(839), SITE(167419)))); }));
}
} }
(void)({ const double t258523 = (num(scrub3_108591) / n3_108589); set(self, NM(1542), Value(t258523), SITE(167420)); t258523; });
(void)({ const double t258524 = use_108593; set(self, NM(839), Value(t258524), SITE(167421)); t258524; });
(void)({ const Value t258525 = self; const Value t258527 = get(t258525, NM(2221), SITE(167422)); const Value t258528 = add(t258527, Value(({ double t258532 = ({ double t258529 = slip3_108592; (t258529 - num(get(self, NM(2221), SITE(167423)))); }); (t258532 * (1.0 - std::exp(({ double t258531 = (-num(dt_108588)); (t258531 / (({ double t258530 = slip3_108592; less(Value(t258530), get(self, NM(2221), SITE(167424)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t258525, NM(2221), t258528, SITE(167425)); t258528; });
if ((less(get(self, NM(2221), SITE(167426)), Value(0.004), 0) && !truthy(slip3_108592))) {
(void)({ const double t258533 = 0.0; set(self, NM(2221), Value(t258533), SITE(167427)); t258533; });
}
return self;
}
// pulledUp 159332
Value w18569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_109278 = c[0]; 
Value n3_109279 = get(self, NM(219), SITE(169727));
if (truthy(get(n3_109279, NM(1075), SITE(169728)))) {
return undefined;
}
if ((less(left_109278, Value(8.0), 0) && !truthy(get(n3_109279, NM(4028), SITE(169729))))) {
{
(void)({ const bool t260757 = true; set(n3_109279, NM(4028), Value(t260757), SITE(169730)); t260757; });
if (less(left_109278, Value(3.0), 0)) {
(void)({ const Value t260758 = self; ({ const Value t260759[] = {Value(2.0), TX(14420), made(SHAPE(2565), {Value(0.7)})}; invoke(t260758, NM(3044), SITE(169731), t260759, uint32_t(3)); }); });
} else {
(void)({ const Value t260760 = self; ({ const Value t260761[] = {Value(0.8), Value(2.0), listed({TX(14420), TX(1179), TX(14408)}), made(SHAPE(2565), {Value(0.5)})}; invoke(t260760, NM(4010), SITE(169732), t260761, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t260763 = ({ const Value t260762 = get(n3_109279, NM(1164), SITE(169733)); truthy(t260762) ? t260762 : get(n3_109279, NM(2161), SITE(169734)); }); !truthy(t260763) ? t260763 : Value(!truthy(get(n3_109279, NM(1322), SITE(169735)))); }))) {
return ({ const Value t260764 = self; invoke(t260764, NM(4020), SITE(169736), nullptr, uint32_t(0)); });
}
(void)({ const Value t260765 = self; ({ const Value t260766[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2570), {Value(0.15), Value(0.6)})}; invoke(t260765, NM(4010), SITE(169737), t260766, uint32_t(4)); }); });
return undefined;
}
// function 159955
Value w18682(const Call& c) { (void)c;     Value e_109579 = c[0]; 
return Value((({ double t262063 = ({ Value t262060 = ({ const Value t262056 = e_109579; ({ const Value t262057[] = {TX(14439), TX(636)}; invoke(t262056, NM(81), SITE(170853), t262057, uint32_t(2)); }); }); (num(t262060) * num(({ Value t262059 = get(e_109579, NM(4076), SITE(170854)); add(t262059, Value(({ double t262058 = (0.5 * num(get(e_109579, NM(576), SITE(170855)))); (t262058 * num(get(e_109579, NM(4077), SITE(170856)))); }))); }))); }); (t262063 * num(({ const Value t262061 = e_109579; ({ const Value t262062[] = {Value(60.0), Value(205.0)}; invoke(t262061, NM(678), SITE(170857), t262062, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159981
Value w18706(const Call& c) { (void)c;     Value e_109603 = c[0]; 
return Value((({ Value t262238 = ({ const Value t262234 = e_109603; ({ const Value t262235[] = {TX(2238), TX(14445)}; invoke(t262234, NM(81), SITE(170940), t262235, uint32_t(2)); }); }); (num(t262238) * num(({ const Value t262236 = e_109603; ({ const Value t262237[] = {Value(0.0), Value(5.0)}; invoke(t262236, NM(651), SITE(170941), t262237, uint32_t(2)); }); }))); }) * 0.5));
}
// run6 160125
Value w18842(const Call& c) { (void)c;     Value a2_109741 = c[0]; Value b_109742 = c[1]; 
return Value(function(w18843, "", 1, {a2_109741, b_109742}, 2));
}
// function 160227
Value w18885(const Call& c) { (void)c;     Value e_109790 = c[0]; 
return Value((({ Value t263343 = ({ const Value t263339 = e_109790; ({ const Value t263340[] = {TX(600)}; invoke(t263339, NM(81), SITE(171448), t263340, uint32_t(1)); }); }); (num(t263343) * num(add(({ const Value t263341 = e_109790; ({ const Value t263342[] = {Value((-7.0)), Value((-2.0))}; invoke(t263341, NM(651), SITE(171449), t263342, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 160938
Value w19088(const Call& c) { (void)c;     Value a2_110212 = c[0]; Value b_110213 = c[1]; 
return Value(({ double t265363 = ({ Value t265361 = element(b_110213, 2.0); (num(t265361) * Jpow(10.0, (num(element(b_110213, 1.0)) / 20.0))); }); (t265363 - ({ Value t265362 = element(a2_110212, 2.0); (num(t265362) * Jpow(10.0, (num(element(a2_110212, 1.0)) / 20.0))); })); }));
}
// function 162511
Value w19266(const Call& c) { (void)c;   const Value d_110894 = c.fn->held_()[0]; const Value more8_110870 = c.fn->held_()[1]; const Value who3_110891 = c.fn->held_()[2]; const Value all6_110896 = c.fn->held_()[3];  Value f3_110904 = c[0]; Value n3_110905 = c[1]; 
return ({ const Value t267754 = ({ const Value t267745 = ({ const Value t267744 = get(d_110894, NM(1833), SITE(175249)); truthy(t267744) ? t267744 : Value(array()); }); ({ const Value t267746[] = {add(n3_110905, Value(1.0))}; invoke(t267745, NM(443), SITE(175250), t267746, uint32_t(1)); }); }); truthy(t267754) ? t267754 : ({ const Value t267747 = more8_110870; ({ const Value t267748[] = {listed({who3_110891, f3_110904, f19263(add(n3_110905, Value(1.0)), all6_110896), ({ const Value t267749 = get(d_110894, NM(1720), SITE(175251)); truthy(t267749) ? t267749 : Value(24000.0); }), ({ Value t267751; t267751 = ({ const Value t267752 = get(d_110894, NM(844), SITE(175252)); if (t267752.none()) goto L267750; ({ const Value t267753[] = {add(n3_110905, Value(1.0))}; invoke(t267752, NM(443), SITE(175253), t267753, uint32_t(1)); }); }); L267750: t267751; })})}; invoke(t267747, NM(2), SITE(175254), t267748, uint32_t(1)); }); }); });
}
// boots 163011
Value w19361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111164 = c[0]; Value dt_111165 = c[1]; 
Value sc_111166 = get(self, NM(2216), SITE(175931)); Value open11_111167 = ({ const Value t268521 = ({ const Value t268518 = ({ const bool t268517 = less(get(t_111164, NM(2001), SITE(175932)), Value(0.0), 2); !t268517 ? Value(t268517) : get(sc_111166, NM(2072), SITE(175933)); }); !truthy(t268518) ? t268518 : Value(less(get(get(sc_111166, NM(2072), SITE(175934)), NM(1225), SITE(175935)), Value(3.0), 0)); }); truthy(t268521) ? t268521 : ({ const Value t268520 = ({ const bool t268519 = less(get(t_111164, NM(2008), SITE(175936)), Value(0.0), 2); !t268519 ? Value(t268519) : get(sc_111166, NM(476), SITE(175937)); }); !truthy(t268520) ? t268520 : Value(equal(get(get(sc_111166, NM(476), SITE(175938)), NM(1225), SITE(175939)), Value(1.0))); }); }); Value at19_111168 = ({ Value t268522 = get(sc_111166, NM(321), SITE(175940)); add(t268522, (less(get(t_111164, NM(2001), SITE(175944)), Value(0.0), 2) ? get(get(sc_111166, NM(186), SITE(175941)), NM(2148), SITE(175942)) : Value((num(get(sc_111166, NM(435), SITE(175943))) * 0.5)))); });
if (!truthy(open11_111167)) {
{
(void)({ const double t268523 = 0.0; set(self, NM(1071), Value(t268523), SITE(175945)); t268523; });
(void)({ const Value t268524 = Value(array()); set(self, NM(869), t268524, SITE(175946)); t268524; });
(void)({ const Value t268525 = null; set(self, NM(1854), t268525, SITE(175947)); t268525; });
return undefined;
}
}
(void)({ const double t268528 = Jmin(1.0, num(({ Value t268527 = ({ const Value t268526 = get(self, NM(1071), SITE(175948)); truthy(t268526) ? t268526 : Value(0.0); }); add(t268527, Value((num(dt_111165) / 7.0))); }))); set(self, NM(1071), Value(t268528), SITE(175949)); t268528; });
(void)({ const Value t268529 = at19_111168; set(self, NM(4174), t268529, SITE(175950)); t268529; });
if (!truthy(get(self, NM(1854), SITE(175951)))) {
(void)({ const Value t268530 = construct(global(NM(679), SITE(175952)), nullptr, uint32_t(0)); set(self, NM(1854), t268530, SITE(175953)); t268530; });
}
Value m3_111169 = get(self, NM(1782), SITE(175954)); Value who3_111170 = ({ const Value t268533 = ({ const Value t268531 = get(sc_111166, NM(200), SITE(175955)); ({ const Value t268532[] = {Value(function(w19362, "", 1, {}, 2))}; invoke(t268531, NM(70), SITE(175956), t268532, uint32_t(1)); }); }); ({ const Value t268534[] = {Value(function(w19363, "", 1, {}, 2))}; invoke(t268533, NM(16), SITE(175957), t268534, uint32_t(1)); }); });
if (!equal(get(m3_111169, NM(7), SITE(175958)), null)) {
(void)({ const Value t268535 = who3_111170; ({ const Value t268536[] = {listed({m3_111169, get(m3_111169, NM(7), SITE(175959))})}; invoke(t268535, NM(2), SITE(175960), t268536, uint32_t(1)); }); });
}
for (Walk t268537(who3_111170); t268537.next();) { const Value t268538 = listOf(t268537.now()); Value a2_111173 = element(t268538, 0.0); Value x_111174 = element(t268538, 1.0);
{
Value f3_111175 = ({ const Value t268539 = get(self, NM(1854), SITE(175961)); ({ const Value t268540[] = {a2_111173}; invoke(t268539, NM(75), SITE(175962), t268540, uint32_t(1)); }); });
if (!truthy(f3_111175)) {
(void)({ const Value t268541 = get(self, NM(1854), SITE(175963)); ({ const Value t268542[] = {a2_111173, (f3_111175 = made(SHAPE(2674), {x_111174, Value(0.0), Value(0.0)}))}; invoke(t268541, NM(76), SITE(175964), t268542, uint32_t(2)); }); });
}
if (({ double t268543 = std::fabs((num(x_111174) - num(at19_111168))); (t268543 < (0.3 + (0.62 * num(get(self, NM(1071), SITE(175965)))))); })) {
(void)({ const double t268544 = 1.0; set(f3_111175, NM(754), Value(t268544), SITE(175966)); t268544; });
}
double d_111176 = (num(x_111174) - num(get(f3_111175, NM(7), SITE(175967))));
if ((std::fabs(d_111176) >= 0.68)) {
{
(void)({ const Value t268545 = x_111174; set(f3_111175, NM(7), t268545, SITE(175968)); t268545; });
(void)({ const Value t268546 = f3_111175; const Value t268548 = get(t268546, NM(271), SITE(175969)); const double t268549 = double(i32(num(t268548)) ^ i32(1.0)); set(t268546, NM(271), Value(t268549), SITE(175970)); t268549; });
if (less(get(f3_111175, NM(754), SITE(175971)), Value(0.1), 1)) {
{
(void)({ const Value t268550 = get(self, NM(869), SITE(175972)); ({ const Value t268551[] = {listed({x_111174, Value(Jsign(d_111176)), get(f3_111175, NM(271), SITE(175973)), get(f3_111175, NM(754), SITE(175974))})}; invoke(t268550, NM(2), SITE(175975), t268551, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(869), SITE(175976)), SITE(175977)), Value(60.0), 1)) {
(void)({ const Value t268552 = get(self, NM(869), SITE(175978)); invoke(t268552, NM(224), SITE(175979), nullptr, uint32_t(0)); });
}
(void)({ const Value t268553 = f3_111175; const Value t268555 = get(t268553, NM(754), SITE(175980)); const double t268556 = (num(t268555) * 0.86); set(t268553, NM(754), Value(t268556), SITE(175981)); t268556; });
}
}
}
}
}
}
return undefined;
}
// floor 163040
Value w19364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111177 = c[0]; 
const Value t268557 = get(self, NM(296), SITE(175984)); needObject(t268557); Value k_111178 = get(t268557, NM(152), SITE(175985)); Value X_111179 = get(t268557, NM(477), SITE(175986)); Value g_111180 = get(get(self, NM(296), SITE(175987)), NM(8), SITE(175988));
if (less(get(self, NM(1071), SITE(175989)), Value(0.02), 1)) {
{
Value a2_111181 = ({ const Value t268558[] = {get(self, NM(4174), SITE(175990))}; call(X_111179, undefined, t268558, uint32_t(1)); }); double r4_111182 = ((0.14 + (0.64 * num(get(self, NM(1071), SITE(175991))))) * num(k_111178)); double b_111183 = Jmax(1.6, ({ double t268559 = (0.055 * num(k_111178)); (t268559 * (0.5 + (0.5 * num(get(self, NM(1071), SITE(175992)))))); })); double y_111184 = (num(g_111180) - (0.055 * num(k_111178)));
(void)({ const Value t268560 = TX(14558); set(x_111177, NM(27), t268560, SITE(175993)); t268560; });
(void)({ const Value t268561 = x_111177; invoke(t268561, NM(119), SITE(175994), nullptr, uint32_t(0)); });
(void)({ const Value t268562 = x_111177; ({ const Value t268563[] = {a2_111181, Value(y_111184), Value(r4_111182), Value(b_111183), Value(0.0), Value(0.0), Value(G.TAU66_5419)}; invoke(t268562, NM(324), SITE(175995), t268563, uint32_t(7)); }); });
(void)({ const Value t268564 = x_111177; ({ const Value t268565[] = {add(a2_111181, Value((r4_111182 * 0.7))), Value((y_111184 + (b_111183 * 0.3))), Value((r4_111182 * 0.5)), Value((b_111183 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5419)}; invoke(t268564, NM(324), SITE(175996), t268565, uint32_t(7)); }); });
(void)({ const Value t268566 = x_111177; invoke(t268566, NM(204), SITE(175997), nullptr, uint32_t(0)); });
(void)({ const Value t268567 = TX(14559); set(x_111177, NM(289), t268567, SITE(175998)); t268567; });
(void)({ const double t268568 = 0.8; set(x_111177, NM(290), Value(t268568), SITE(175999)); t268568; });
(void)({ const Value t268569 = x_111177; invoke(t268569, NM(119), SITE(176000), nullptr, uint32_t(0)); });
(void)({ const Value t268570 = x_111177; ({ const Value t268571[] = {Value((num(a2_111181) - (r4_111182 * 0.1))), Value((y_111184 - (b_111183 * 0.1))), Value((r4_111182 * 0.6)), Value((b_111183 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t268570, NM(324), SITE(176001), t268571, uint32_t(7)); }); });
(void)({ const Value t268572 = x_111177; invoke(t268572, NM(291), SITE(176002), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(869), SITE(176003)))) {
for (Walk t268573(get(self, NM(869), SITE(176004))); t268573.next();) { const Value t268574 = listOf(t268573.now()); Value m3_111185 = element(t268574, 0.0); Value d_111186 = element(t268574, 1.0); Value side8_111187 = element(t268574, 2.0); Value wet7_111188 = element(t268574, 3.0);
(void)({ Value t268576 = ({ const Value t268575[] = {m3_111185}; call(X_111179, undefined, t268575, uint32_t(1)); }); f5473(x_111177, t268576, (num(g_111180) - ((truthy(side8_111187) ? 0.045 : 0.13) * num(k_111178))), k_111178, d_111186, wet7_111188, undefined); });
}
}
return undefined;
}
// function 163971
Value w19418(const Call& c) { (void)c;     Value h4_111588 = c[0]; 
return ({ const Value t269807 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269808[] = {Value(function(w19419, "", 1, {h4_111588}, 2))}; invoke(t269807, NM(16), SITE(176937), t269808, uint32_t(1)); }); });
}
// X 164644
Value f19513(Value q2_112114, Value box11_112098, Value K2_112096, Value s2_112100, Value k_112101) { 
return ({ Value t271119 = ({ Value t271118 = get(box11_112098, NM(7), SITE(178070)); add(t271118, Value(({ Value t271117 = get(box11_112098, NM(4), SITE(178071)); (num(t271117) * num(get(K2_112096, NM(81), SITE(178072)))); }))); }); add(t271119, Value(((num(q2_112114) - num(s2_112100)) * num(k_112101)))); });
}
// lampPost 164781
Value w19533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112213 = c[0]; Value y_112214 = c[1]; Value m3_112215 = c[2]; Value ink2_112216 = c[3]; Value S44_112217 = c[4]; 
const Value t271250 = get(self, NM(1199), SITE(178173)); needObject(t271250); Value c2_112218 = get(t271250, NM(186), SITE(178174));
if (truthy(get(S44_112217, NM(1516), SITE(178175)))) {
{
for (Walk t271251(listed({Value((-0.18)), Value(0.14)})); t271251.next();) { Value e_112225 = t271251.now();
(void)({ Value t271252 = add(e_112225, Value(0.05)); f19534(e_112225, t271252, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214); });
}
(void)f19534(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214);
(void)f19534(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214);
{ double i_112226 = 0.0;
for (; (i_112226 < 3.0); (i_112226 = (i_112226 + 1.0))) {
(void)({ double t271254 = ((-0.3) + (i_112226 * 0.3)); double t271255 = ((-0.02) + (i_112226 * 0.3)); f19534(Value(t271254), Value(t271255), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214); });
} }
}
} else {
{
(void)f19534(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214);
(void)f19534(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214);
(void)f19534(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214);
}
}
if (truthy(get(S44_112217, NM(1516), SITE(178176)))) {
{
Value bk_112227 = Value(function(w19535, "bk", 2, {x_112213, m3_112215, y_112214}, 2));
(void)({ const Value t271257 = ({ const Value t271256[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_112216, undefined, t271256, uint32_t(1)); }); set(c2_112218, NM(289), t271257, SITE(178177)); t271257; });
(void)({ const double t271258 = Jmax(1.0, (0.05 * num(m3_112215))); set(c2_112218, NM(290), Value(t271258), SITE(178178)); t271258; });
for (Walk t271259(listed({Value(0.0), Value(1.05)})); t271259.next();) { Value q2_112230 = t271259.now();
{
(void)({ const Value t271260 = c2_112218; invoke(t271260, NM(119), SITE(178179), nullptr, uint32_t(0)); });
(void)({ const Value t271261 = c2_112218; ({ Arr* t271262 = array(4); spread(t271262, ({ const Value t271263[] = {q2_112230, Value(0.33)}; call(bk_112227, undefined, t271263, uint32_t(2)); })); t271262->push(Value((0.33 * num(m3_112215)))); t271262->push(Value(0.0)); t271262->push(Value(G.TAU67_5432)); const Value t271262r = invoke(t271261, NM(275), SITE(178180), t271262->a, uint32_t(t271262->n)); keep(t271262); t271262r; }); });
(void)({ const Value t271264 = c2_112218; invoke(t271264, NM(291), SITE(178181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271266 = ({ const Value t271265[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_112216, undefined, t271265, uint32_t(1)); }); set(c2_112218, NM(289), t271266, SITE(178182)); t271266; });
(void)({ const Value t271267 = c2_112218; invoke(t271267, NM(119), SITE(178183), nullptr, uint32_t(0)); });
for (Walk t271268(({ const Value t271270 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t271270, NM(71), SITE(178184), nullptr, uint32_t(0)); })); t271268.next();) { const Value t271269 = listOf(t271268.now()); Value i_112231 = element(t271269, 0.0); Value q2_112232 = element(t271269, 1.0);
if (truthy(i_112231)) { (void)({ const Value t271271 = c2_112218; ({ Arr* t271272 = array(1); spread(t271272, ({ Arr* t271273 = array(1); spread(t271273, q2_112232); const Value t271273r = call(bk_112227, undefined, t271273->a, uint32_t(t271273->n)); keep(t271273); t271273r; })); const Value t271272r = invoke(t271271, NM(276), SITE(178185), t271272->a, uint32_t(t271272->n)); keep(t271272); t271272r; }); });
 } else { (void)({ const Value t271274 = c2_112218; ({ Arr* t271275 = array(1); spread(t271275, ({ Arr* t271276 = array(1); spread(t271276, q2_112232); const Value t271276r = call(bk_112227, undefined, t271276->a, uint32_t(t271276->n)); keep(t271276); t271276r; })); const Value t271275r = invoke(t271274, NM(326), SITE(178186), t271275->a, uint32_t(t271275->n)); keep(t271275); t271275r; }); });
 }
}
(void)({ const Value t271277 = c2_112218; invoke(t271277, NM(291), SITE(178187), nullptr, uint32_t(0)); });
(void)f19534(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_112216, c2_112218, x_112213, m3_112215, y_112214);
}
} else {
{ double i_112233 = 0.0;
for (; (i_112233 < 7.0); (i_112233 = (i_112233 + 1.0))) {
(void)({ double t271279 = (2.62 - (i_112233 * 0.28)); double t271280 = (2.74 - (i_112233 * 0.28)); f19534(Value((-0.16)), Value((-0.08)), t271279, t271280, ((i_112233 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_112233 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_112216, c2_112218, x_112213, m3_112215, y_112214); });
} }
}
return undefined;
}
// first2 164875
Value w19549(const Call& c) { (void)c;     Value s2_112272 = c[0]; 
return (truthy(s2_112272) ? element(({ const Value t271353 = ({ const Value t271351 = s2_112272; ({ const Value t271352[] = {regex(TX(14635), ""), TX(2)}; invoke(t271351, NM(1659), SITE(178238), t271352, uint32_t(2)); }); }); ({ const Value t271354[] = {TX(67)}; invoke(t271353, NM(20), SITE(178239), t271354, uint32_t(1)); }); }), 0.0) : TX(2));
}
// space 166653
Value w19686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112891 = c[0]; Value v_112892 = c[1]; Value q2_112893 = c[2]; Value T6_112894 = c[3]; Value h4_112895 = c[4]; 
Value w_112896 = get(get(self, NM(3860), SITE(180164)), NM(500), SITE(180165)); Value y_112897 = get(get(self, NM(150), SITE(180166)), NM(8), SITE(180167)); double a2_112898 = std::fabs(num(v_112892)); Value C7_112899 = ({ Value t273201; t273201 = ({ const Value t273202 = get(get(self, NM(3860), SITE(180168)), NM(2539), SITE(180169)); if (t273202.none()) goto L273200; get(t273202, NM(1831), SITE(180170)); }); L273200: t273201; }); double n3_112900 = (5.0 + (0.6 * a2_112898)); double dir_112901 = (less(v_112892, Value(0.0), 0) ? (-1.0) : 1.0); double half6_112902 = ({ double t273204 = ({ double t273203 = G.LANE_288; (t273203 * (num(get(q2_112893, NM(126), SITE(180171))) - 1.0)); }); (t273204 + G.HALF_290); }); double L5_112903 = (num(get(get(self, NM(1062), SITE(180172)), NM(85), SITE(180173))) / 2.0); bool shut3_112905 = ((f19687(0.0, w_112896, s2_112891, dir_112901) || f19687((n3_112900 / 2.0), w_112896, s2_112891, dir_112901)) || f19687(n3_112900, w_112896, s2_112891, dir_112901)); bool over25_112906 = less(y_112897, Value((half6_112902 + (num(get(q2_112893, NM(1426), SITE(180174))) / 2.0))), 1); bool apart4_112907 = (!shut3_112905 && less(get(q2_112893, NM(1426), SITE(180175)), Value(1.0), 1));
Value r4_112908 = add(Value((-({ double t273206 = G.OURS_289; (t273206 - num(({ const Value t273205[] = {q2_112893}; call(G.nearOf_298, undefined, t273205, uint32_t(1)); }))); }))), h4_112895); double l_112909 = (({ Value t273208 = ({ const Value t273207[] = {q2_112893}; call(G.farOf_299, undefined, t273207, uint32_t(1)); }); (num(t273208) - G.OURS_289); }) - num(h4_112895));
if ((shut3_112905 || apart4_112907)) {
{
if (over25_112906) {
(void)(r4_112908 = Value((num(add(add(Value(half6_112902), get(q2_112893, NM(1426), SITE(180176))), h4_112895)) - (shut3_112905 ? 0.0 : 0.2))));
} else {
(void)(l_112909 = ((half6_112902 - num(h4_112895)) + (shut3_112905 ? 0.0 : 0.2)));
}
}
}
if (truthy(({ const Value t273212 = ({ Value t273210; t273210 = ({ const Value t273211 = C7_112899; if (t273211.none()) goto L273209; get(t273211, NM(81), SITE(180177)); }); L273209: t273210; }); !truthy(t273212) ? t273212 : Value(!apart4_112907); }))) {
{
Value m3_112915 = get(({ const Value t273213 = C7_112899; ({ const Value t273214[] = {s2_112891}; invoke(t273213, NM(81), SITE(180178), t273214, uint32_t(1)); }); }), NM(673), SITE(180179));
if (truthy(m3_112915)) {
{
(void)(r4_112908 = add(Value((-num(element(m3_112915, 0.0)))), h4_112895));
(void)(l_112909 = ({ double t273215 = l_112909; Jmax(t273215, (num(element(m3_112915, 1.0)) - num(h4_112895))); }));
}
}
}
}
Value wr_112910 = Value((truthy(get(T6_112894, NM(3100), SITE(180182))) ? ({ Value t273218 = add(Value(0.08), h4_112895); (num(t273218) - num(({ const Value t273216 = T6_112894; ({ const Value t273217[] = {s2_112891, Value(((dir_112901 * a2_112898) * 0.2)), Value(1.0)}; invoke(t273216, NM(3100), SITE(180180), t273217, uint32_t(3)); }); }))); }) : (2.4 * num(({ const Value t273219 = T6_112894; ({ const Value t273220[] = {s2_112891, Value(((dir_112901 * a2_112898) * 0.19))}; invoke(t273219, NM(640), SITE(180181), t273220, uint32_t(2)); }); }))))); Value wl_112911 = Value((truthy(get(T6_112894, NM(3100), SITE(180187))) ? ((num(({ const Value t273221 = T6_112894; ({ const Value t273222[] = {s2_112891, Value(((dir_112901 * a2_112898) * 0.2)), Value((-1.0))}; invoke(t273221, NM(3100), SITE(180183), t273222, uint32_t(3)); }); })) - 0.08) - num(h4_112895)) : ({ double t273230 = ({ double t273226 = ({ double t273225 = ({ Value t273224 = ({ const Value t273223[] = {q2_112893}; call(G.farOf_299, undefined, t273223, uint32_t(1)); }); (num(t273224) - G.OURS_289); }); (t273225 - G.HALF_290); }); (t273226 - num(get(q2_112893, NM(57), SITE(180184)))); }); (t273230 + ({ double t273229 = G.LANE_288; (t273229 * num(({ const Value t273227 = get(T6_112894, NM(1516), SITE(180185)); ({ const Value t273228[] = {s2_112891, Value(((dir_112901 * a2_112898) * 0.09))}; invoke(t273227, NM(640), SITE(180186), t273228, uint32_t(2)); }); }))); })); })));
Value ends4_112912 = listed({Value(false), Value(false)});
if (shut3_112905) {
{
if (over25_112906) {
{
(void)(wr_112910 = add(add(add(Value(half6_112902), get(q2_112893, NM(1426), SITE(180188))), h4_112895), Value(0.08)));
(void)({ const bool t273231 = true; put(ends4_112912, Value(0.0), Value(t273231)); t273231; });
}
} else {
{
(void)(wl_112911 = Value(((half6_112902 - num(h4_112895)) - 0.08)));
(void)({ const bool t273232 = true; put(ends4_112912, Value(1.0), Value(t273232)); t273232; });
}
}
}
}
Value M7_112913 = get(T6_112894, NM(474), SITE(180189));
if (truthy(({ const Value t273237 = get(({ const Value t273233 = M7_112913; ({ const Value t273234[] = {s2_112891}; invoke(t273233, NM(81), SITE(180190), t273234, uint32_t(1)); }); }), NM(720), SITE(180191)); truthy(t273237) ? t273237 : get(({ const Value t273235 = M7_112913; ({ const Value t273236[] = {add(s2_112891, Value((dir_112901 * (n3_112900 + 4.0))))}; invoke(t273235, NM(81), SITE(180192), t273236, uint32_t(1)); }); }), NM(720), SITE(180193)); }))) {
{
Value I2_112916 = ({ const Value t273238 = T6_112894; ({ const Value t273239[] = {s2_112891, v_112892, q2_112893}; invoke(t273238, NM(1986), SITE(180194), t273239, uint32_t(3)); }); });
if (truthy(I2_112916)) {
{
double b_112917 = (2.4 * num(element(I2_112916, 0.0))); Value c2_112918 = ({ const Value t273240[] = {q2_112893, element(I2_112916, 1.0)}; call(G.oursAt_297, undefined, t273240, uint32_t(2)); });
if (less(Value(b_112917), wr_112910, 3)) {
{
(void)(wr_112910 = Value(b_112917));
(void)({ const bool t273241 = true; put(ends4_112912, Value(0.0), Value(t273241)); t273241; });
}
}
if (less(c2_112918, wl_112911, 2)) {
{
(void)(wl_112911 = c2_112918);
(void)({ const bool t273242 = true; put(ends4_112912, Value(1.0), Value(t273242)); t273242; });
}
}
}
}
}
}
for (Walk t273243(listed({Value(0.0), Value(L5_112903), Value(n3_112900)})); t273243.next();) { Value x_112919 = t273243.now();
{
Value X_112920 = add(s2_112891, Value((dir_112901 * num(x_112919)))); Value p_112921 = ({ const Value t273244 = w_112896; ({ const Value t273245[] = {X_112920}; invoke(t273244, NM(497), SITE(180195), t273245, uint32_t(1)); }); }); Value b_112922 = ({ const Value t273246 = self; ({ const Value t273247[] = {X_112920, Value(1.0), T6_112894}; invoke(t273246, NM(1151), SITE(180196), t273247, uint32_t(3)); }); }); Value c2_112923 = ({ const Value t273248 = self; ({ const Value t273249[] = {X_112920, Value((-1.0)), T6_112894}; invoke(t273248, NM(1151), SITE(180197), t273249, uint32_t(3)); }); });
if (truthy(({ const Value t273250 = b_112922; !truthy(t273250) ? t273250 : Value(!(shut3_112905 && over25_112906)); }))) {
{
double e_112924 = ({ Value t273253 = add(Value((-({ double t273252 = G.OURS_289; (t273252 - num(({ const Value t273251[] = {p_112921}; call(G.nearOf_298, undefined, t273251, uint32_t(1)); }))); }))), h4_112895); (num(t273253) - num(get(b_112922, NM(8), SITE(180198)))); });
if (less(wr_112910, Value((e_112924 + 0.6)), 2)) {
{
(void)(wr_112910 = Value(Jmax(num(wr_112910), e_112924)));
(void)({ const bool t273254 = true; put(ends4_112912, Value(0.0), Value(t273254)); t273254; });
}
}
}
}
if (truthy(({ const Value t273255 = c2_112923; !truthy(t273255) ? t273255 : Value(!(shut3_112905 && !over25_112906)); }))) {
{
Value e_112925 = ({ double t273258 = (({ Value t273257 = ({ const Value t273256[] = {p_112921}; call(G.farOf_299, undefined, t273256, uint32_t(1)); }); (num(t273257) - G.OURS_289); }) - num(h4_112895)); add(Value(t273258), get(c2_112923, NM(8), SITE(180199))); });
if (({ Value t273259 = wl_112911; less(t273259, Value((num(e_112925) - 0.6)), 3); })) {
{
(void)(wl_112911 = Value(Jmin(num(wl_112911), num(e_112925))));
(void)({ const bool t273260 = true; put(ends4_112912, Value(1.0), Value(t273260)); t273260; });
}
}
}
}
}
}
{
Value D11_112926 = get(get(self, NM(3860), SITE(180200)), NM(1102), SITE(180201)); Value i_112927 = (truthy(C7_112899) ? null : ({ Value t273262; t273262 = ({ const Value t273263 = D11_112926; if (t273263.none()) goto L273261; get(t273263, NM(81), SITE(180202)); }); L273261: t273262; })); double d_112928 = (truthy(i_112927) ? (num(s2_112891) - num(get(i_112927, NM(103), SITE(180203)))) : 0.0);
if (truthy(({ const Value t273267 = ({ const Value t273266 = ({ const Value t273265 = ({ const Value t273264 = i_112927; !truthy(t273264) ? t273264 : Value((dir_112901 > 0.0)); }); !truthy(t273265) ? t273265 : Value(!truthy(get(D11_112926, NM(1287), SITE(180204)))); }); !truthy(t273266) ? t273266 : Value((d_112928 > (-num(get(G.STOP_1480, NM(123), SITE(180205)))))); }); !truthy(t273267) ? t273267 : Value((d_112928 < (-45.0))); }))) {
{
Value e_112929 = add(Value(({ double t273270 = ({ double t273269 = (-num(({ const Value t273268[] = {Value(d_112928)}; call(G.slip_1485, undefined, t273268, uint32_t(1)); }))); (t273269 * num(get(G.STOP_1480, NM(442), SITE(180206)))); }); (t273270 - G.HALF_290); })), h4_112895);
if (less(e_112929, wr_112910, 0)) {
{
(void)(wr_112910 = e_112929);
(void)({ const bool t273271 = false; put(ends4_112912, Value(0.0), Value(t273271)); t273271; });
}
}
(void)(r4_112908 = Value(Jmin(num(r4_112908), num(e_112929))));
}
}
}
return made(SHAPE(2716), {listed({r4_112908, Value(l_112909)}), listed({((shut3_112905 && over25_112906) ? wr_112910 : Value(({ Value t273272 = wr_112910; Jmin(Jmin(num(t273272), 0.0), num(add(r4_112908, Value(0.3)))); }))), wl_112911}), ends4_112912});
}
// function 168650
Value w19873(const Call& c) { (void)c;     Value c2_113786 = c[0]; 
return element(c2_113786, 0.0);
}
// constructor 169912
Value w20002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_114308 = c[0]; 
(void)({ const Value t278019 = pad3_114308; set(self, NM(969), t278019, SITE(185228)); t278019; });
(void)({ const double t278020 = 1.0; set(self, NM(449), Value(t278020), SITE(185229)); t278020; });
(void)({ const Value t278021 = Value(array()); set(self, NM(1985), t278021, SITE(185230)); t278021; });
(void)({ const double t278022 = 0.0; set(self, NM(790), Value(t278022), SITE(185231)); t278022; });
(void)({ const double t278024 = ({ const double t278023 = 0.0; set(self, NM(4), Value(t278023), SITE(185232)); t278023; }); set(self, NM(103), Value(t278024), SITE(185233)); t278024; });
(void)({ const Value t278025 = listed({Value(0.0), Value(0.0)}); set(self, NM(2333), t278025, SITE(185234)); t278025; });
(void)({ const Value t278026 = null; set(self, NM(38), t278026, SITE(185235)); t278026; });
(void)({ const double t278027 = 0.0; set(self, NM(282), Value(t278027), SITE(185236)); t278027; });
(void)({ const double t278028 = 0.0; set(self, NM(152), Value(t278028), SITE(185237)); t278028; });
return self;
}
// lines 171895
Value w20147(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15093)}), listed({TX(3492), TX(15094), TX(15048)}), listed({TX(3492), TX(15095), TX(15048)}), listed({TX(2), TX(15096)})});
}
// function 172580
Value w20347(const Call& c) { Globals& G = *now_; (void)c;     Value x_114987 = c[0]; 
return Value(!truthy(({ const Value t279691[] = {x_114987, TX(3234)}; call(G.out7_5698, undefined, t279691, uint32_t(2)); })));
}
// function 173380
Value w20443(const Call& c) { (void)c;     Value x_115134 = c[0]; 
return element(x_115134, 1.0);
}
// hornAt 173608
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115266 = c[0]; 
return ({ const Value t280096 = ({ const Value t280094 = G.HORNS2_5852; ({ const Value t280095[] = {Value(function(w20505, "", 1, {n3_115266}, 2))}; invoke(t280094, NM(208), SITE(187527), t280095, uint32_t(1)); }); }); truthy(t280096) ? t280096 : null; });
}
// clean 173983
Value w20559(const Call& c) { (void)c;     Value s2_115344 = c[0]; Value t280275 = c[1]; if (t280275.undef()) t280275 = Value(6.0); Value n3_115345 = t280275; 
return made(SHAPE(2825), {TX(3498), n3_115345, glue({n3_115345, TX(15945)}), Value(true)});
}
// ok 174072
Value w20641(const Call& c) { (void)c;     Value s2_115411 = c[0]; 
return Value(less(get(s2_115411, NM(2120), SITE(187762)), Value(900.0), 1));
}
// runin 174554
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115594 = c[0]; Value id_115595 = c[1]; 
(void)({ const Value t281041[] = {s2_115594}; call(G.free2_5916, undefined, t281041, uint32_t(1)); });
Value c2_115596 = ({ const Value t281042[] = {s2_115594, id_115595}; call(G.own8_5843, undefined, t281042, uint32_t(2)); });
(void)({ const Value t281043[] = {Value(!truthy(({ Value t281045; t281045 = ({ const Value t281046 = c2_115596; if (t281046.none()) goto L281044; get(t281046, NM(2160), SITE(188216)); }); L281044: t281045; }))), TX(16090)}; call(G.need2_5915, undefined, t281043, uint32_t(2)); });
(void)({ const Value t281047[] = {({ const Value t281050 = ({ const Value t281049 = c2_115596; !truthy(t281049) ? t281049 : ({ const Value t281048[] = {s2_115594, c2_115596}; call(G.ready6_5840, undefined, t281048, uint32_t(2)); }); }); !truthy(t281050) ? t281050 : Value(less(get(c2_115596, NM(1625), SITE(188217)), Value(800.0), 0)); }), TX(16090)}; call(G.need2_5915, undefined, t281047, uint32_t(2)); });
(void)({ const Value t281051[] = {s2_115594, Value(G.RUNIN_5791)}; call(G.cash_5918, undefined, t281051, uint32_t(2)); });
(void)({ const Value t281052[] = {s2_115594}; call(G.evening_5917, undefined, t281052, uint32_t(1)); });
(void)({ const Value t281053 = c2_115596; const Value t281055 = get(t281053, NM(1625), SITE(188218)); const Value t281056 = add(t281055, Value(270.0)); set(t281053, NM(1625), t281056, SITE(188219)); t281056; });
if (truthy(get(c2_115596, NM(2163), SITE(188220)))) {
(void)({ const Value t281057 = c2_115596; const Value t281059 = get(t281057, NM(2163), SITE(188221)); const Value t281060 = add(t281059, Value(270.0)); set(t281057, NM(2163), t281060, SITE(188222)); t281060; });
}
(void)({ const Value t281061[] = {c2_115596, Value(0.05)}; call(G.learn_5861, undefined, t281061, uint32_t(2)); });
(void)f5772(s2_115594, Value((-G.RUNIN_5791)), TX(54));
if (less(get(c2_115596, NM(1625), SITE(188223)), Value(800.0), 3)) {
{
(void)({ const double t281062 = 9999.0; set(c2_115596, NM(1625), Value(t281062), SITE(188224)); t281062; });
(void)({ const Value t281063[] = {s2_115594, glue({({ const Value t281064[] = {get(c2_115596, NM(495), SITE(188225))}; call(G.The_5750, undefined, t281064, uint32_t(1)); }), TX(16091), ({ const Value t281065[] = {s2_115594, TX(4768), listed({TX(16092), TX(16093), TX(16094)})}; call(G.say3_5737, undefined, t281065, uint32_t(3)); })}), TX(3061)}; call(G.note_5805, undefined, t281063, uint32_t(3)); });
}
}
return undefined;
}
// function 176295
Value w20929(const Call& c) { (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value x_116066 = c[0]; 
return Value(!truthy(element(get(c2_116018, NM(2073), SITE(190061)), x_116066)));
}
// function 176340
Value w20960(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116121 = c.fn->held_()[0];  const Value t283188 = listOf(c[0]); Value id_116122 = element(t283188, 0.0); Value r4_116123 = element(t283188, 1.0); 
Value m3_116124 = element(get(s2_116121, NM(2180), SITE(190298)), id_116122);
return made(SHAPE(2903), {TX(4931), get(r4_116123, NM(126), SITE(190299)), get(r4_116123, NM(126), SITE(190300)), ({ const Value t283189[] = {get(r4_116123, NM(495), SITE(190301))}; call(G.carName_5745, undefined, t283189, uint32_t(1)); }), glue({get(r4_116123, NM(49), SITE(190302)), TX(67), (truthy(({ Value t283190 = get(m3_116124, NM(4), SITE(190306)); add(t283190, get(m3_116124, NM(117), SITE(190307))); })) ? glue({TX(14363), get(m3_116124, NM(117), SITE(190303)), TX(2834), (equal(get(r4_116123, NM(4331), SITE(190304)), TX(250)) ? TX(15919) : TX(15920)), TX(67), get(m3_116124, NM(4), SITE(190305)), TX(2883)}) : TX(16663)), (({ Value t283192 = get(m3_116124, NM(143), SITE(190308)); less(t283192, ({ const Value t283191[] = {s2_116121}; call(G.stamp2_5842, undefined, t283191, uint32_t(1)); }), 1); }) ? TX(16664) : TX(2)), (less(get(m3_116124, NM(2296), SITE(190309)), Value(3.0), 3) ? glue({TX(67), ({ const Value t283193[] = {({ const Value t283194[] = {r4_116123}; call(G.he_5800, undefined, t283194, uint32_t(1)); })}; call(G.cap3_5802, undefined, t283193, uint32_t(1)); }), TX(3411), ({ const Value t283195[] = {r4_116123}; call(G.his_5801, undefined, t283195, uint32_t(1)); }), TX(16665)}) : TX(2)), (truthy(get(m3_116124, NM(2299), SITE(190310))) ? glue({TX(67), ({ const Value t283196[] = {({ const Value t283197[] = {r4_116123}; call(G.he_5800, undefined, t283197, uint32_t(1)); })}; call(G.cap3_5802, undefined, t283196, uint32_t(1)); }), TX(3441)}) : TX(2))}), get(r4_116123, NM(495), SITE(190311)), Value(array())});
}
// function 176520
Value w21023(const Call& c) { (void)c;     Value l_116243 = c[0]; 
return get(l_116243, NM(80), SITE(190661));
}
// to 176523
Value w21024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_116244 = c[0]; 
Value n3_116245 = (truthy(({ const Value t283509 = ({ const Value t283508 = land2_116244; !truthy(t283508) ? t283508 : Value(less(lengthOf(G.LANDS8_6000, SITE(190663)), Value(1.0), 1)); }); !truthy(t283509) ? t283509 : Value(!equal(get(self, NM(104), SITE(190664)), land2_116244)); })) ? ({ const Value t283506 = G.LANDS8_6000; ({ const Value t283507[] = {Value(function(w21025, "", 1, {land2_116244}, 2))}; invoke(t283506, NM(711), SITE(190662), t283507, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_116245, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_116245);
}
// first 176722
Value w21048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116318 = c[0]; 
Value d_116319 = ({ const Value t283804 = self; ({ const Value t283805[] = {run9_116318}; invoke(t283804, NM(1074), SITE(191047), t283805, uint32_t(1)); }); });
return ((std::fabs(num(d_116319)) < 0.05) ? TX(2) : (less(d_116319, Value(0.0), 1) ? glue({TX(16735), ({ const Value t283806 = d_116319; ({ const Value t283807[] = {Value(2.0)}; invoke(t283806, NM(437), SITE(191048), t283807, uint32_t(1)); }); }), TX(16736)}) : glue({TX(16737), ({ const Value t283808 = Value((-num(d_116319))); ({ const Value t283809[] = {Value(2.0)}; invoke(t283808, NM(437), SITE(191049), t283809, uint32_t(1)); }); }), TX(16736)})));
}
// result 176754
Value w21054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116351 = c[0]; 
const Value t283850 = get(self, NM(3866), SITE(191137)); needObject(t283850); Value S44_116352 = get(t283850, NM(846), SITE(191138)); Value r4_116353 = get(S44_116352, NM(617), SITE(191139)); bool left_116354 = ((!looseEqual(get(r4_116353, NM(2104), SITE(191140)), null) || less(lengthOf(get(r4_116353, NM(2559), SITE(191141)), SITE(191142)), Value(0.0), 1)) || less(get(t_116351, NM(1912), SITE(191143)), Value(0.4), 1));
return made(SHAPE(2921), {({ const Value t283851 = get(r4_116353, NM(2104), SITE(191144)); !t283851.none() ? t283851 : null; }), ({ const Value t283852 = get(r4_116353, NM(2023), SITE(191145)); !t283852.none() ? t283852 : null; }), ((left_116354 || less(get(t_116351, NM(1911), SITE(191147)), Value(0.0), 1)) ? get(t_116351, NM(1596), SITE(191146)) : Value(0.0)), get(t_116351, NM(2001), SITE(191148)), get(t_116351, NM(2008), SITE(191149)), get(t_116351, NM(1845), SITE(191150)), Value((less(get(t_116351, NM(2153), SITE(191151)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116351, NM(2259), SITE(191152)), Value(0.0), 1)), ({ const Value t283853 = get(r4_116353, NM(2209), SITE(191153)); truthy(t283853) ? t283853 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_116351, NM(908), SITE(191154))) / 100.0)))), get(get(S44_116352, NM(680), SITE(191155)), NM(2262), SITE(191156)), get(get(S44_116352, NM(680), SITE(191157)), NM(2061), SITE(191158)), ({ const Value t283854 = get(self, NM(3866), SITE(191159)); invoke(t283854, NM(4356), SITE(191160), nullptr, uint32_t(0)); })});
}
// function 177409
Value w21108(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116441 = c.fn->held_()[0];  Value p2_116443 = c[0]; 
return ({ const Value t284097[] = {p2_116443, made(SHAPE(2925), {get(c2_116441, NM(174), SITE(191416)), ({ const Value t284098[] = {get(c2_116441, NM(174), SITE(191417)), get(c2_116441, NM(103), SITE(191418))}; call(G.pumping_6027, undefined, t284098, uint32_t(2)); }), ({ const Value t284099 = get(get(c2_116441, NM(103), SITE(191419)), NM(146), SITE(191420)); !t284099.none() ? t284099 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116441, NM(174), SITE(191421))), 53.0) / 53.0)))); })})}; call(G.compressor_2446, undefined, t284097, uint32_t(2)); });
}
// on4 178074
Value w21232(const Call& c) { (void)c;     Value t_116707 = c[0]; Value a2_116708 = c[1]; Value b_116709 = c[2]; 
return Value((less(t_116707, a2_116708, 3) && less(t_116707, b_116709, 0)));
}
// function 178854
Value w21308(const Call& c) { Globals& G = *now_; (void)c;   const double a2_116923 = num(c.fn->held_()[0]); const double R6_116924 = num(c.fn->held_()[1]);  Value p_116926 = c[0]; 
(void)({ const Value t285339 = p_116926; ({ const Value t285340[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4289)}; invoke(t285339, NM(61), SITE(192441), t285340, uint32_t(5)); }); });
Value l_116928 = ({ const Value t285341 = listed({Value(0.0), Value(M_PI)}); ({ const Value t285342[] = {Value(function(w21310, "", 2, {Value(a2_116923)}, 2))}; invoke(t285341, NM(78), SITE(192442), t285342, uint32_t(1)); }); });
(void)f21309(element(l_116928, 0.0), a2_116923, R6_116924, p_116926);
(void)({ const Value t285343 = p_116926; ({ const Value t285344[] = {Value(0.0), Value(0.0), Value(0.075), TX(16908)}; invoke(t285343, NM(171), SITE(192443), t285344, uint32_t(4)); }); });
(void)({ const Value t285345 = p_116926; ({ const Value t285346[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6088}; invoke(t285345, NM(171), SITE(192444), t285346, uint32_t(4)); }); });
(void)f21309(element(l_116928, 1.0), a2_116923, R6_116924, p_116926);
return undefined;
}
// function 179053
Value w21342(const Call& c) { (void)c;     Value q2_117045 = c[0]; 
return listed({q2_117045, TX(4815), Value((-4.0)), Value(0.5), add(q2_117045, Value(0.6))});
}
// fits 179270
Value w21411(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6174;
}
// things 179301
Value w21437(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6158;
}
// machine 179876
Value w21490(const Call& c) { (void)c;     Value p_117283 = c[0]; Value t_117284 = c[1]; Value t286211 = c[2]; if (t286211.undef()) t286211 = Value(object()); Value s2_117285 = t286211; 
double j_117286 = (truthy(get(s2_117285, NM(1722), SITE(193161))) ? (std::sin((num(t_117284) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t286212 = p_117283; ({ const Value t286213[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t286212, NM(239), SITE(193162), t286213, uint32_t(3)); }); });
(void)({ const Value t286214 = p_117283; ({ const Value t286215[] = {add(({ const Value t286216 = get(s2_117285, NM(4393), SITE(193163)); truthy(t286216) ? t286216 : Value(0.0); }), Value(j_117286)), Value(0.0), Value(function(w21491, "", 1, {t_117284, s2_117285}, 2))}; invoke(t286214, NM(664), SITE(193164), t286215, uint32_t(3)); }); });
return undefined;
}
// lift 180797
Value w21624(const Call& c) { (void)c;      
return undefined;
}
// still 181191
Value w21671(const Call& c) { Globals& G = *now_; (void)c;     Value x_117745 = c[0]; Value V5_117746 = c[1]; Value P15_117747 = c[2]; Value s2_117748 = c[3]; 
const Value t287658 = V5_117746; needObject(t287658); Value k_117749 = get(t287658, NM(152), SITE(194107)); Value X_117750 = get(t287658, NM(477), SITE(194108)); Value g_117751 = get(t287658, NM(8), SITE(194109)); Value w_117752 = get(t287658, NM(4), SITE(194110)); Value h4_117753 = get(t287658, NM(140), SITE(194111)); Value B14_117754 = get(V5_117746, NM(481), SITE(194112)); Value R6_117755 = ({ const Value t287659[] = {Value(41.0)}; call(G.rng6_6216, undefined, t287659, uint32_t(1)); }); Value p_117756 = ({ const Value t287660[] = {x_117745, k_117749}; construct(G.Pen2_2417, t287660, uint32_t(2)); }); double L5_117757 = (num(w_117752) / num(k_117749));
Value G23_117758 = ({ const Value t287661 = x_117745; ({ const Value t287662[] = {Value(0.0), Value(0.0), Value(0.0), B14_117754}; invoke(t287661, NM(301), SITE(194113), t287662, uint32_t(4)); }); });
(void)({ const Value t287663 = G23_117758; ({ const Value t287664[] = {Value(0.0), TX(17180)}; invoke(t287663, NM(45), SITE(194114), t287664, uint32_t(2)); }); });
(void)({ const Value t287665 = G23_117758; ({ const Value t287666[] = {Value(1.0), TX(17181)}; invoke(t287665, NM(45), SITE(194115), t287666, uint32_t(2)); }); });
(void)({ const Value t287667 = G23_117758; set(x_117745, NM(27), t287667, SITE(194116)); t287667; });
(void)({ const Value t287668 = x_117745; ({ const Value t287669[] = {Value(0.0), Value(0.0), w_117752, B14_117754}; invoke(t287668, NM(46), SITE(194117), t287669, uint32_t(4)); }); });
{ double n3_117759 = 0.0;
for (; (n3_117759 < 60.0); (n3_117759 = (n3_117759 + 1.0))) {
{
(void)({ const Value t287671 = glue({TX(4083), Value((0.7 * num(call(R6_117755, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_117745, NM(27), t287671, SITE(194118)); t287671; });
(void)({ const Value t287672 = x_117745; ({ const Value t287673[] = {Value((num(call(R6_117755, undefined, nullptr, uint32_t(0))) * num(w_117752))), Value(((num(call(R6_117755, undefined, nullptr, uint32_t(0))) * num(B14_117754)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t287672, NM(46), SITE(194119), t287673, uint32_t(4)); }); });
}
} }
(void)({ const Value t287674 = p_117756; ({ const Value t287675[] = {({ const Value t287676[] = {add(get(P15_117747, NM(186), SITE(194120)), Value(2.6))}; call(X_117750, undefined, t287676, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_117754) - (3.6 * num(k_117749))))), Value(function(w21672, "", 1, {}, 2))}; invoke(t287674, NM(81), SITE(194121), t287675, uint32_t(3)); }); });
(void)({ const Value t287677 = p_117756; ({ const Value t287678[] = {Value(0.0), B14_117754, Value(function(w21673, "", 1, {Value(L5_117757), R6_117755}, 2))}; invoke(t287677, NM(81), SITE(194122), t287678, uint32_t(3)); }); });
(void)(G23_117758 = ({ const Value t287679 = x_117745; ({ const Value t287680[] = {Value(0.0), B14_117754, Value(0.0), h4_117753}; invoke(t287679, NM(301), SITE(194123), t287680, uint32_t(4)); }); }));
(void)({ const Value t287681 = G23_117758; ({ const Value t287682[] = {Value(0.0), TX(17182)}; invoke(t287681, NM(45), SITE(194124), t287682, uint32_t(2)); }); });
(void)({ const Value t287683 = G23_117758; ({ const Value t287684[] = {Value(1.0), TX(4742)}; invoke(t287683, NM(45), SITE(194125), t287684, uint32_t(2)); }); });
(void)({ const Value t287685 = G23_117758; set(x_117745, NM(27), t287685, SITE(194126)); t287685; });
(void)({ const Value t287686 = x_117745; ({ const Value t287687[] = {Value(0.0), B14_117754, w_117752, Value((num(h4_117753) - num(B14_117754)))}; invoke(t287686, NM(46), SITE(194127), t287687, uint32_t(4)); }); });
{ double n3_117766 = 0.0;
for (; (n3_117766 < (L5_117757 * 30.0)); (n3_117766 = (n3_117766 + 1.0))) {
{
double a2_117767 = (num(call(R6_117755, undefined, nullptr, uint32_t(0))) * num(w_117752)); Value b_117768 = add(B14_117754, Value(({ Value t287689 = call(R6_117755, undefined, nullptr, uint32_t(0)); (num(t287689) * (num(h4_117753) - num(B14_117754))); })));
(void)({ const Value t287690 = (less(call(R6_117755, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4743) : TX(17183)); set(x_117745, NM(289), t287690, SITE(194128)); t287690; });
(void)({ const double t287691 = 1.2; set(x_117745, NM(290), Value(t287691), SITE(194129)); t287691; });
(void)({ const Value t287692 = x_117745; invoke(t287692, NM(119), SITE(194130), nullptr, uint32_t(0)); });
(void)({ const Value t287693 = x_117745; ({ const Value t287694[] = {Value(a2_117767), b_117768}; invoke(t287693, NM(326), SITE(194131), t287694, uint32_t(2)); }); });
(void)({ const Value t287695 = x_117745; ({ const Value t287696[] = {Value((a2_117767 + ((num(call(R6_117755, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_117768) - (0.12 * num(k_117749))))}; invoke(t287695, NM(276), SITE(194132), t287696, uint32_t(2)); }); });
(void)({ const Value t287697 = x_117745; invoke(t287697, NM(291), SITE(194133), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ghost 181426
Value w21720(const Call& c) { (void)c;     Value d_117877 = c[0]; Value G23_117878 = c[1]; Value t287976 = c[2]; if (t287976.undef()) t287976 = Value(0.0); Value pitch_117879 = t287976; Value t287977 = c[3]; if (t287977.undef()) t287977 = Value(0.0); Value dx_117880 = t287977; Value t287978 = c[4]; if (t287978.undef()) t287978 = Value(0.0); Value j_117881 = t287978; Value t287979 = c[5]; if (t287979.undef()) t287979 = Value(object()); Value o_117882 = t287979; 
return Value(function(w21721, "", 1, {d_117877, o_117882, dx_117880, G23_117878, pitch_117879, j_117881}, 2));
}
// gearbox 182491
Value w21776(const Call& c) { (void)c;     Value c2_118052 = c[0]; 
return f6595(c2_118052, TX(3005));
}
// read7 183663
Value f21959(Value b_118513, Value c2_118496) { 
return ({ const Value t289446[] = {Value(function(w21960, "", 2, {c2_118496, b_118513}, 2))}; construct(global(NM(3253), SITE(195464)), t289446, uint32_t(1)); });
}
// function 184207
Value w22039(const Call& c) { (void)c;     Value a2_118722 = c[0]; Value b_118723 = c[1]; 
return Value(({ double t290336 = ({ Value t290335 = ({ Value t290334 = get(a2_118722, NM(7), SITE(196348)); add(t290334, Value((num(get(a2_118722, NM(4), SITE(196349))) / 2.0))); }); (num(t290335) - num(get(b_118723, NM(7), SITE(196350)))); }); (t290336 - (num(get(b_118723, NM(4), SITE(196351))) / 2.0)); }));
}
// function 184373
Value w22069(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118787 = num(c.fn->held_()[0]); const Value G23_118779 = c.fn->held_()[1];  Value p3_118838 = c[0]; 
return ({ const Value t290815[] = {p3_118838, add(Value(up6_118787), get(G23_118779, NM(796), SITE(196802)))}; call(G.stand2_2430, undefined, t290815, uint32_t(2)); });
}
// put 184610
Value w22114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118968 = c[0]; Value id_118969 = c[1]; Value again4_118970 = c[2]; 
Value c2_118971 = ({ const Value t291118 = get(s2_118968, NM(1512), SITE(197117)); ({ const Value t291119[] = {Value(function(w22115, "", 1, {id_118969}, 2))}; invoke(t291118, NM(208), SITE(197118), t291119, uint32_t(1)); }); }); Value now4_118972 = ({ double t291121 = ({ double t291120 = (num(get(s2_118968, NM(678), SITE(197119))) - 1.0); (t291120 * G.WEEKS_5722); }); add(Value(t291121), get(s2_118968, NM(2135), SITE(197120))); });
if (truthy(({ const bool t291125 = !truthy(c2_118971); t291125 ? Value(t291125) : ({ const Value t291124 = ({ const Value t291123 = ({ const Value t291122 = get(c2_118971, NM(1952), SITE(197121)); !truthy(t291122) ? t291122 : Value(!truthy(get(c2_118971, NM(293), SITE(197122)))); }); !truthy(t291123) ? t291123 : Value(!truthy(get(c2_118971, NM(1625), SITE(197123)))); }); !truthy(t291124) ? t291124 : Value(less(get(c2_118971, NM(143), SITE(197124)), now4_118972, 1)); }); }))) {
return Value(false);
}
Value at19_118973 = ((less(get(c2_118971, NM(143), SITE(197126)), now4_118972, 1) && ({ Value t291129 = ({ Value t291127; t291127 = ({ const Value t291128 = get(c2_118971, NM(81), SITE(197127)); if (t291128.none()) goto L291126; element(t291128, 1.0); }); L291126: t291127; }); equal(t291129, get(c2_118971, NM(143), SITE(197128))); })) ? element(get(c2_118971, NM(81), SITE(197125)), 0.0) : TX(3160));
if (truthy(({ const bool t291131 = less(get(c2_118971, NM(143), SITE(197129)), now4_118972, 1); !t291131 ? Value(t291131) : ({ const Value t291130 = get(c2_118971, NM(2160), SITE(197130)); truthy(t291130) ? t291130 : Value(!truthy(element(G.ROOM17_6343, at19_118973))); }); }))) {
return Value(false);
}
(void)({ const Value t291132 = (less(get(c2_118971, NM(143), SITE(197131)), now4_118972, 1) ? at19_118973 : null); set(self, NM(1188), t291132, SITE(197132)); t291132; });
Value m3_118974 = get(get(self, NM(636), SITE(197133)), NM(2854), SITE(197134)); Value part3_118975 = (equal(({ Value t291141; t291141 = ({ const Value t291142 = get(c2_118971, NM(2147), SITE(197141)); if (t291142.none()) goto L291140; get(t291142, NM(478), SITE(197142)); }); L291140: t291141; }), TX(3019)) ? TX(3027) : ({ const Value t291139 = get(c2_118971, NM(2147), SITE(197135)); !truthy(t291139) ? t291139 : ({ Value t291134; t291134 = ({ const Value t291138 = ({ const Value t291137 = ({ Value t291135 = G.JOBS_5909; element(t291135, get(get(c2_118971, NM(2147), SITE(197136)), NM(478), SITE(197137))); }); truthy(t291137) ? t291137 : ({ Value t291136 = G.FAULTS_5761; element(t291136, get(get(c2_118971, NM(2147), SITE(197138)), NM(478), SITE(197139))); }); }); if (t291138.none()) goto L291133; get(t291138, NM(1946), SITE(197140)); }); L291133: t291134; }); }));
if ((!truthy(again4_118970) && !truthy(get(get(self, NM(636), SITE(197143)), NM(617), SITE(197144))))) {
(void)({ const Value t291143 = null; set(get(self, NM(636), SITE(197145)), NM(221), t291143, SITE(197146)); t291143; });
}
(void)({ Value t291150 = get(self, NM(636), SITE(197149)); ({ const Value t291149 = ({ const Value t291148 = ({ Value t291145; t291145 = ({ const Value t291146 = get(self, NM(3866), SITE(197147)); const Value t291147 = get(t291146, NM(2583), SITE(197148)); if (t291147.none()) goto L291144; call(t291147, t291146, nullptr, uint32_t(0)); }); L291144: t291145; }); !t291148.none() ? t291148 : Value(2.0); }); set(t291150, NM(2583), t291149, SITE(197150)); t291149; }); });
(void)({ Value t291152; t291152 = ({ const Value t291153 = get(self, NM(3866), SITE(197151)); const Value t291154 = get(t291153, NM(1478), SITE(197152)); if (t291154.none()) goto L291151; ({ const Value t291155[] = {({ const Value t291156 = get(self, NM(1188), SITE(197153)); truthy(t291156) ? t291156 : get(self, NM(673), SITE(197154)); })}; call(t291154, t291153, t291155, uint32_t(1)); }); }); L291151: t291152; });
(void)({ const Value t291157 = get(self, NM(636), SITE(197155)); ({ const Value t291158[] = {made(SHAPE(3038), {({ const Value t291159 = get(self, NM(1188), SITE(197156)); truthy(t291159) ? t291159 : get(self, NM(673), SITE(197157)); }), get(c2_118971, NM(80), SITE(197158)), get(c2_118971, NM(495), SITE(197159)), ({ const Value t291160[] = {c2_118971}; call(G.coatOf2_5818, undefined, t291160, uint32_t(1)); }), ({ const Value t291167 = ({ const Value t291161 = get(get(self, NM(3866), SITE(197160)), NM(1512), SITE(197161)); ({ const Value t291162[] = {Value(function(w22116, "", 1, {c2_118971}, 2))}; invoke(t291161, NM(208), SITE(197162), t291162, uint32_t(1)); }); }); truthy(t291167) ? t291167 : ({ Value t291164; t291164 = ({ const Value t291165 = get(get(self, NM(3866), SITE(197163)), NM(4442), SITE(197164)); if (t291165.none()) goto L291163; ({ const Value t291166[] = {Value(function(w22117, "", 1, {c2_118971}, 2))}; invoke(t291165, NM(208), SITE(197165), t291166, uint32_t(1)); }); }); L291163: t291164; }); }), get(s2_118968, NM(2135), SITE(197166)), now4_118972, Value(!!truthy(get(self, NM(1188), SITE(197167)))), part3_118975, ({ const Value t291168[] = {s2_118968}; call(G.homeOf_6175, undefined, t291168, uint32_t(1)); }), (truthy(get(c2_118971, NM(1952), SITE(197169))) ? null : ({ const Value t291169[] = {get(c2_118971, NM(495), SITE(197168))}; call(G.bodyOf_127, undefined, t291169, uint32_t(1)); })), ({ const Value t291170[] = {get(c2_118971, NM(495), SITE(197170))}; call(G.doomOf_133, undefined, t291170, uint32_t(1)); }), Value((less(get(c2_118971, NM(2008), SITE(197171)), Value(0.0), 2) || less(get(c2_118971, NM(2001), SITE(197172)), Value(0.0), 2))), get(m3_118974, NM(177), SITE(197173)), get(m3_118974, NM(1290), SITE(197174))})}; invoke(t291157, NM(1133), SITE(197175), t291158, uint32_t(1)); }); });
(void)({ const bool t291171 = true; set(self, NM(1394), Value(t291171), SITE(197176)); t291171; });
(void)({ const Value t291172 = self; invoke(t291172, NM(2183), SITE(197177), nullptr, uint32_t(0)); });
return Value(true);
}
// function 184888
Value w22169(const Call& c) { (void)c;   const Value q2_119111 = c.fn->held_()[0]; const Value c2_119112 = c.fn->held_()[1]; const Value t_119113 = c.fn->held_()[2];  Value p_119115 = c[0]; 
return ({ Value t291507; t291507 = ({ const Value t291508 = q2_119111; const Value t291509 = get(t291508, NM(158), SITE(197497)); if (t291509.none()) goto L291506; ({ const Value t291510[] = {p_119115, get(c2_119112, NM(876), SITE(197498)), t_119113}; call(t291509, t291508, t291510, uint32_t(3)); }); }); L291506: t291507; });
}
// title 185260
Value w22227(const Call& c) { Globals& G = *now_; (void)c;     Value d_119258 = c[0]; 
return made(SHAPE(2970), {glue({get(d_119258, NM(2309), SITE(197664)), TX(17399), get(d_119258, NM(678), SITE(197665))}), listed({({ const Value t291746[] = {d_119258, made(SHAPE(3050), {TX(3335), Value(17.7), Value(0.0), Value(function(w22228, "play", 1, {d_119258}, 2))})}; call(G.at17_6398, undefined, t291746, uint32_t(2)); })})});
}
// line7 185474
Value w22258(const Call& c) { (void)c;     Value s2_119314 = c[0]; Value l_119315 = c[1]; 
return ({ const Value t292036 = listed({get(s2_119314, NM(492), SITE(197918)), get(l_119315, NM(8), SITE(197919)), get(l_119315, NM(4), SITE(197920)), ({ const Value t292034 = get(l_119315, NM(174), SITE(197921)); ({ const Value t292035[] = {Value(0.0), Value(24.0)}; invoke(t292034, NM(74), SITE(197922), t292035, uint32_t(2)); }); })}); ({ const Value t292037[] = {TX(254)}; invoke(t292036, NM(17), SITE(197923), t292037, uint32_t(1)); }); });
}
// function 186551
Value w22399(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_119878 = c.fn->held_()[0]; const bool low9_119870 = truthy(c.fn->held_()[1]); const double l_119874 = num(c.fn->held_()[2]); const double col_119877 = num(c.fn->held_()[3]); const Value h4_119868 = c.fn->held_()[4]; const double foot8_119879 = num(c.fn->held_()[5]);  Value id_119889 = c[0]; Value i_119890 = c[1]; 
Value s2_119891 = get(element(get(self, NM(4440), SITE(198950)), id_119889), NM(22), SITE(198951)); double y02_119892 = (num(get(L5_119878, NM(13), SITE(198952))) - (low9_119870 ? 2.0 : 8.0));
(void)({ const Value t293570 = global(NM(50), SITE(198953)); ({ const Value t293571[] = {s2_119891, made(SHAPE(3071), {add(Value(((l_119874 + (num(i_119890) * col_119877)) + 3.0)), TX(8)), add(Value((col_119877 - 6.0)), TX(8)), add(Value(y02_119892), TX(8)), add(Value((((num(h4_119868) - foot8_119879) - y02_119892) - 2.0)), TX(8))})}; invoke(t293570, NM(55), SITE(198954), t293571, uint32_t(2)); }); });
return undefined;
}
// at19 186655
double f22410(double a2_119972, double y2_119973, double vx_119964, double hz_119965, double H7_119960) { 
return (vx_119964 + (((a2_119972 - vx_119964) * (y2_119973 - hz_119965)) / (H7_119960 - hz_119965)));
}
// function 186940
Value w22431(const Call& c) { Globals& G = *now_; (void)c;   const double y_120145 = num(c.fn->held_()[0]); const Value q2_120144 = c.fn->held_()[1];  Value p2_120148 = c[0]; 
(void)({ const Value t294206 = p2_120148; ({ const Value t294207[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6473, Value(0.3)}; invoke(t294206, NM(524), SITE(199554), t294207, uint32_t(5)); }); });
(void)({ const Value t294208 = p2_120148; ({ const Value t294209[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_120145 + 60.0) / num(get(q2_120144, NM(61), SITE(199555))))), TX(17660), Value(0.0)}; invoke(t294208, NM(61), SITE(199556), t294209, uint32_t(6)); }); });
(void)({ const Value t294210 = p2_120148; ({ const Value t294211[] = {TX(17661), TX(16808)}; invoke(t294210, NM(550), SITE(199557), t294211, uint32_t(2)); }); });
(void)({ const Value t294212 = p2_120148; ({ const Value t294213[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17662), G.INK18_6466, Value(0.02)}; invoke(t294212, NM(549), SITE(199558), t294213, uint32_t(7)); }); });
(void)({ const Value t294214 = p2_120148; ({ const Value t294215[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17663), Value(0.0)}; invoke(t294214, NM(171), SITE(199559), t294215, uint32_t(5)); }); });
(void)({ const Value t294216 = p2_120148; ({ const Value t294217[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t294216, NM(524), SITE(199560), t294217, uint32_t(5)); }); });
(void)({ const Value t294218 = get(p2_120148, NM(7), SITE(199561)); invoke(t294218, NM(119), SITE(199562), nullptr, uint32_t(0)); });
(void)({ const Value t294219 = get(p2_120148, NM(7), SITE(199563)); ({ const Value t294220[] = {Value((-1.0)), Value((-0.05))}; invoke(t294219, NM(326), SITE(199564), t294220, uint32_t(2)); }); });
(void)({ const Value t294221 = get(p2_120148, NM(7), SITE(199565)); ({ const Value t294222[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t294221, NM(338), SITE(199566), t294222, uint32_t(6)); }); });
(void)({ const Value t294223 = get(p2_120148, NM(7), SITE(199567)); ({ const Value t294224[] = {Value(0.16), Value(0.52)}; invoke(t294223, NM(276), SITE(199568), t294224, uint32_t(2)); }); });
(void)({ const Value t294225 = get(p2_120148, NM(7), SITE(199569)); ({ const Value t294226[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t294225, NM(338), SITE(199570), t294226, uint32_t(6)); }); });
(void)({ const Value t294227 = get(p2_120148, NM(7), SITE(199571)); ({ const Value t294228[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t294227, NM(338), SITE(199572), t294228, uint32_t(6)); }); });
(void)({ const Value t294229 = get(p2_120148, NM(7), SITE(199573)); invoke(t294229, NM(277), SITE(199574), nullptr, uint32_t(0)); });
(void)({ Value t294233 = get(p2_120148, NM(7), SITE(199576)); ({ const Value t294232 = ({ const Value t294230 = p2_120148; ({ const Value t294231[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17664)}), listed({Value(0.32), TX(17665)}), listed({Value(0.55), TX(17666)}), listed({Value(1.0), TX(17667)})}; invoke(t294230, NM(127), SITE(199575), t294231, uint32_t(8)); }); }); set(t294233, NM(27), t294232, SITE(199577)); t294232; }); });
(void)({ const Value t294234 = get(p2_120148, NM(7), SITE(199578)); invoke(t294234, NM(204), SITE(199579), nullptr, uint32_t(0)); });
(void)({ const Value t294235 = p2_120148; ({ const Value t294236[] = {Value(1.0), Value(0.02)}; invoke(t294235, NM(190), SITE(199580), t294236, uint32_t(2)); }); });
return undefined;
}
// function 187004
Value w22440(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120195 = c.fn->held_()[0];  Value p2_120197 = c[0]; 
return ({ const Value t294321[] = {p2_120197, made(SHAPE(3075), {Value(less(e_120195, Value(0.008), 0)), (less(e_120195, Value(0.008), 0) ? TX(17675) : TX(17414))})}; call(G.tractor_6430, undefined, t294321, uint32_t(2)); });
}
// function 187085
Value w22463(const Call& c) { (void)c;   const double w_120222 = num(c.fn->held_()[0]);  Value p_120261 = c[0]; 
(void)({ const Value t294469 = p_120261; ({ const Value t294470[] = {Value((((-w_120222) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17700), Value(0.0062)}; invoke(t294469, NM(549), SITE(199702), t294470, uint32_t(7)); }); });
(void)({ const Value t294471 = p_120261; ({ const Value t294472[] = {Value((((-w_120222) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17701), Value(0.004)}; invoke(t294471, NM(549), SITE(199703), t294472, uint32_t(7)); }); });
return undefined;
}
// st5 187148
Value w22477(const Call& c) { Globals& G = *now_; (void)c;     Value t_120328 = c[0]; Value a2_120329 = c[1]; Value b_120330 = c[2]; 
return ({ const Value t294554[] = {Value(({ double t294555 = (num(t_120328) - num(a2_120329)); (t294555 / (num(b_120330) - num(a2_120329))); }))}; call(G.ease30_6495, undefined, t294554, uint32_t(1)); });
}
// still 187261
Value w22491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t294605 = ({ Value t294602; t294602 = ({ const Value t294603 = get(self, NM(3866), SITE(199777)); const Value t294604 = get(t294603, NM(2583), SITE(199778)); if (t294604.none()) goto L294601; call(t294604, t294603, nullptr, uint32_t(0)); }); L294601: t294602; }); !t294605.none() ? t294605 : Value(2.0); })));
}
// function 188421
Value w22646(const Call& c) { (void)c;      
return Value(0.0);
}
// live 188646
Value w22686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_121095 = c.fn->held_()[0];  Value p_121103 = c[0]; Value t_121104 = c[1]; 
double a2_121105 = 4.9; double l_121106 = ((a2_121105 - (num(({ const Value t296500[] = {get(q2_121095, NM(2971), SITE(200880))}; call(G.long3_6551, undefined, t296500, uint32_t(1)); })) / 2.0)) - 0.25); double up6_121107 = (num(({ const Value t296501[] = {t_121104, Value(4.6), Value(5.4)}; call(G.st5_6496, undefined, t296501, uint32_t(3)); })) * 0.75); Value c2_121108 = ({ const Value t296502[] = {self, get(q2_121095, NM(2971), SITE(200881)), get(p_121103, NM(152), SITE(200882))}; call(G.sheeted_6574, undefined, t296502, uint32_t(3)); });
(void)({ const Value t296503 = p_121103; ({ const Value t296504[] = {Value(a2_121105), Value((num(({ const Value t296505[] = {get(q2_121095, NM(2971), SITE(200883))}; call(G.long3_6551, undefined, t296505, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t296503, NM(239), SITE(200884), t296504, uint32_t(4)); }); });
if (truthy(up6_121107)) {
(void)({ const Value t296506[] = {p_121103, get(q2_121095, NM(2971), SITE(200885)), Value(a2_121105), Value(1.0)}; call(G.auto_6553, undefined, t296506, uint32_t(4)); });
}
double lift6_121109 = ((l_121106 + 0.1) + (0.9 * up6_121107));
if (truthy(up6_121107)) {
{
(void)({ const Value t296507 = get(p_121103, NM(7), SITE(200886)); invoke(t296507, NM(35), SITE(200887), nullptr, uint32_t(0)); });
(void)({ const Value t296508 = get(p_121103, NM(7), SITE(200888)); invoke(t296508, NM(119), SITE(200889), nullptr, uint32_t(0)); });
(void)({ const Value t296509 = get(p_121103, NM(7), SITE(200890)); ({ const Value t296510[] = {Value((lift6_121109 + (0.3 * up6_121107))), Value((-0.3))}; invoke(t296509, NM(326), SITE(200891), t296510, uint32_t(2)); }); });
(void)({ const Value t296511 = get(p_121103, NM(7), SITE(200892)); ({ const Value t296512[] = {Value((lift6_121109 + (0.75 * up6_121107))), Value(0.55)}; invoke(t296511, NM(276), SITE(200893), t296512, uint32_t(2)); }); });
(void)({ const Value t296513 = get(p_121103, NM(7), SITE(200894)); ({ const Value t296514[] = {Value((l_121106 + 0.2)), Value(1.05)}; invoke(t296513, NM(276), SITE(200895), t296514, uint32_t(2)); }); });
(void)({ const Value t296515 = get(p_121103, NM(7), SITE(200896)); ({ const Value t296516[] = {Value((l_121106 - 0.4)), Value(2.6)}; invoke(t296515, NM(276), SITE(200897), t296516, uint32_t(2)); }); });
(void)({ const Value t296517 = get(p_121103, NM(7), SITE(200898)); ({ const Value t296518[] = {Value(11.0), Value(2.6)}; invoke(t296517, NM(276), SITE(200899), t296518, uint32_t(2)); }); });
(void)({ const Value t296519 = get(p_121103, NM(7), SITE(200900)); ({ const Value t296520[] = {Value(11.0), Value((-0.3))}; invoke(t296519, NM(276), SITE(200901), t296520, uint32_t(2)); }); });
(void)({ const Value t296521 = get(p_121103, NM(7), SITE(200902)); invoke(t296521, NM(277), SITE(200903), nullptr, uint32_t(0)); });
(void)({ const Value t296522 = get(p_121103, NM(7), SITE(200904)); invoke(t296522, NM(121), SITE(200905), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t296523[] = {p_121103, Value(a2_121105), Value(0.0), Value(function(w22687, "", 2, {c2_121108}, 2))}; call(G.px2_6421, undefined, t296523, uint32_t(4)); });
if (truthy(up6_121107)) {
{
(void)({ const Value t296524 = get(p_121103, NM(7), SITE(200906)); invoke(t296524, NM(40), SITE(200907), nullptr, uint32_t(0)); });
(void)({ const Value t296525 = p_121103; ({ const Value t296526[] = {listed({listed({Value((lift6_121109 + (0.3 * up6_121107))), Value((-0.02))}), listed({Value((lift6_121109 + (0.75 * up6_121107))), Value(0.55)}), listed({Value((l_121106 + 0.25)), Value(1.05)}), listed({Value((l_121106 + 0.12)), Value(0.92)}), listed({Value((l_121106 + 0.3)), Value(0.62)})}), TX(17940), G.INK21_6539}; invoke(t296525, NM(124), SITE(200908), t296526, uint32_t(3)); }); });
}
}
double f3_121110 = ({ double t296528 = (0.05 * num(({ const Value t296527[] = {Value((num(t_121104) * 3.1))}; call(G.sin10_6544, undefined, t296527, uint32_t(1)); }))); (t296528 * (less(t_121104, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t296529 = p_121103; ({ const Value t296530[] = {listed({listed({Value(((a2_121105 + (num(({ const Value t296531[] = {get(q2_121095, NM(2971), SITE(200909))}; call(G.long3_6551, undefined, t296531, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_121105 + (num(({ const Value t296532[] = {get(q2_121095, NM(2971), SITE(200910))}; call(G.long3_6551, undefined, t296532, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_121105 + (num(({ const Value t296533[] = {get(q2_121095, NM(2971), SITE(200911))}; call(G.long3_6551, undefined, t296533, uint32_t(1)); })) / 2.0)) + 0.42) + f3_121110)), Value((0.14 + f3_121110))}), listed({Value(((a2_121105 + (num(({ const Value t296534[] = {get(q2_121095, NM(2971), SITE(200912))}; call(G.long3_6551, undefined, t296534, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17941), G.INK21_6539}; invoke(t296529, NM(124), SITE(200913), t296530, uint32_t(3)); }); });
(void)({ const Value t296535[] = {p_121103, t_121104, TX(3636), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_121106 - 0.32))}), listed({Value(9.0), Value((l_121106 - 0.32))})}), (less(t_121104, Value(4.4), 0) ? made(SHAPE(636), {TX(499)}) : made(SHAPE(1041), {made(SHAPE(1710), {listed({({ const Value t296536[] = {Value(0.2), Value(0.5), Value((up6_121107 / 0.75))}; call(G.mix37_6541, undefined, t296536, uint32_t(3)); }), ({ const Value t296537[] = {Value((-0.5)), Value((-0.36)), Value((up6_121107 / 0.75))}; call(G.mix37_6541, undefined, t296537, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6550, undefined, t296535, uint32_t(5)); });
return undefined;
}
// live 188712
Value w22696(const Call& c) { Globals& G = *now_; (void)c;     Value p_121133 = c[0]; Value t_121134 = c[1]; 
(void)({ const Value t296572[] = {p_121133, made(SHAPE(1201), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6553, undefined, t296572, uint32_t(4)); });
(void)({ const Value t296573[] = {p_121133, Value(2.0), TX(4728), made(SHAPE(3097), {t_121134, Value((less(t_121134, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_121134, Value(2.0), 0) ? TX(530) : (less(t_121134, Value(4.4), 0) ? TX(1129) : TX(1261)))})}; call(G.man2_6549, undefined, t296573, uint32_t(4)); });
return undefined;
}
// function 188842
Value w22717(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121188 = c[0]; 
(void)({ const Value t296724 = p2_121188; ({ const Value t296725[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t296724, NM(239), SITE(200975), t296725, uint32_t(4)); }); });
(void)({ const Value t296726 = p2_121188; ({ const Value t296727[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17102), G.INK21_6539, Value(0.003), Value(0.003)}; invoke(t296726, NM(61), SITE(200976), t296727, uint32_t(8)); }); });
(void)({ const Value t296728 = p2_121188; ({ const Value t296729[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4425), G.INK21_6539, Value(0.003), Value(0.003)}; invoke(t296728, NM(61), SITE(200977), t296729, uint32_t(8)); }); });
(void)({ const Value t296730 = p2_121188; ({ const Value t296731[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17958), Value(0.0)}; invoke(t296730, NM(61), SITE(200978), t296731, uint32_t(6)); }); });
{ double i_121189 = 0.0;
for (; (i_121189 < 5.0); (i_121189 = (i_121189 + 1.0))) {
(void)({ const Value t296733 = p2_121188; ({ const Value t296734[] = {Value((0.12 + (0.05 * num(({ const Value t296735[] = {Value(1.0), Value(i_121189)}; call(G.hash_268, undefined, t296735, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t296736[] = {Value(2.0), Value(i_121189)}; call(G.hash_268, undefined, t296736, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4421), Value(0.0)}; invoke(t296733, NM(61), SITE(200979), t296734, uint32_t(6)); }); });
} }
return undefined;
}
// function 189199
Value w22779(const Call& c) { (void)c;     Value p3_121346 = c[0]; 
(void)({ const Value t297254 = p3_121346; ({ const Value t297255[] = {TX(18039), TX(4665)}; invoke(t297254, NM(550), SITE(201153), t297255, uint32_t(2)); }); });
(void)({ const Value t297256 = p3_121346; ({ const Value t297257[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4666), Value(0.026)}; invoke(t297256, NM(117), SITE(201154), t297257, uint32_t(3)); }); });
return undefined;
}
// function 189904
Value w22864(const Call& c) { (void)c;     Value p_121675 = c[0]; 
return ({ const Value t297931 = p_121675; ({ const Value t297932[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t297931, NM(524), SITE(201540), t297932, uint32_t(5)); }); });
}
// shed3 189906
Value w22865(const Call& c) { Globals& G = *now_; (void)c;     Value p_121676 = c[0]; Value w_121677 = c[1]; Value h4_121678 = c[2]; Value wet7_121679 = c[3]; 
(void)({ const Value t297933[] = {p_121676, Value((-0.1)), add(w_121677, Value(0.2)), add(h4_121678, Value(0.2)), TX(18153), Value(0.26)}; call(G.planks3_6570, undefined, t297933, uint32_t(6)); });
(void)({ const Value t297934 = p_121676; ({ const Value t297935[] = {Value((-0.1)), Value((-2.0)), add(w_121677, Value(0.2)), Value(2.0), ({ const Value t297936 = p_121676; ({ const Value t297937[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18154)}), listed({Value(1.0), TX(18155)})}; invoke(t297936, NM(127), SITE(201541), t297937, uint32_t(6)); }); }), Value(0.0)}; invoke(t297934, NM(61), SITE(201542), t297935, uint32_t(6)); }); });
{ double i_121680 = 0.0;
for (; (i_121680 < 6.0); (i_121680 = (i_121680 + 1.0))) {
(void)({ const Value t297939 = p_121676; ({ const Value t297940[] = {Value((num(({ const Value t297941[] = {Value(i_121680), Value(1.0)}; call(G.hash_268, undefined, t297941, uint32_t(2)); })) * num(w_121677))), Value(((-0.1) - (0.25 * num(({ const Value t297942[] = {Value(i_121680), Value(2.0)}; call(G.hash_268, undefined, t297942, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18156), Value(0.0)}; invoke(t297939, NM(549), SITE(201543), t297940, uint32_t(6)); }); });
} }
(void)({ const Value t297943 = p_121676; ({ const Value t297944[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_121679) ? ({ const Value t297945 = p_121676; ({ const Value t297946[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18157)}), listed({Value(1.0), TX(18158)})}; invoke(t297945, NM(127), SITE(201544), t297946, uint32_t(6)); }); }) : ({ const Value t297947 = p_121676; ({ const Value t297948[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18159)}), listed({Value(0.4), TX(18160)}), listed({Value(1.0), TX(18161)})}; invoke(t297947, NM(127), SITE(201545), t297948, uint32_t(7)); }); })), TX(12117), Value(0.0), Value(0.07)}; invoke(t297943, NM(61), SITE(201546), t297944, uint32_t(8)); }); });
(void)({ const Value t297949 = p_121676; ({ const Value t297950[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_121679) ? TX(18162) : TX(18163)), Value(0.0)}; invoke(t297949, NM(61), SITE(201547), t297950, uint32_t(6)); }); });
(void)({ const Value t297951 = p_121676; ({ const Value t297952[] = {Value(2.15), Value(1.3), Value(function(w22866, "", 1, {}, 2))}; invoke(t297951, NM(664), SITE(201548), t297952, uint32_t(3)); }); });
(void)({ const Value t297953 = p_121676; ({ const Value t297954[] = {Value(2.0), Value(0.0), Value(function(w22867, "", 1, {}, 2))}; invoke(t297953, NM(664), SITE(201549), t297954, uint32_t(3)); }); });
(void)({ const Value t297955 = p_121676; ({ const Value t297956[] = {Value(4.05), Value(0.0), Value(function(w22868, "", 1, {}, 2))}; invoke(t297955, NM(664), SITE(201550), t297956, uint32_t(3)); }); });
(void)({ const Value t297957 = p_121676; ({ const Value t297958[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18164)}; invoke(t297957, NM(61), SITE(201551), t297958, uint32_t(5)); }); });
(void)({ const Value t297959 = p_121676; ({ const Value t297960[] = {TX(4146), Value(4.78), Value(2.36), Value(0.16), TX(4132)}; invoke(t297959, NM(174), SITE(201552), t297960, uint32_t(5)); }); });
(void)({ const Value t297961 = p_121676; ({ const Value t297962[] = {TX(18165), Value(4.78), Value(2.14), Value(0.11), TX(17731)}; invoke(t297961, NM(174), SITE(201553), t297962, uint32_t(5)); }); });
(void)({ const Value t297963 = p_121676; ({ const Value t297964[] = {TX(18166), Value(4.78), Value(1.98), Value(0.11), TX(17731)}; invoke(t297963, NM(174), SITE(201554), t297964, uint32_t(5)); }); });
return undefined;
}
// function 189912
Value w22866(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121681 = c[0]; 
return ({ const Value t297965[] = {p2_121681}; call(G.pegboard_2452, undefined, t297965, uint32_t(1)); });
}
// over 189988
Value w22880(const Call& c) { (void)c;     Value p_121716 = c[0]; 
return ({ const Value t298050 = p_121716; ({ const Value t298051[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t298050, NM(524), SITE(201615), t298051, uint32_t(5)); }); });
}
// back 190300
Value w22937(const Call& c) { Globals& G = *now_; (void)c;     Value p_121846 = c[0]; Value w_121847 = c[1]; Value h4_121848 = c[2]; 
(void)({ const Value t298487[] = {p_121846, w_121847, h4_121848, TX(18175), TX(18253)}; call(G.night10_6558, undefined, t298487, uint32_t(5)); });
(void)({ const Value t298488[] = {p_121846, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6605, undefined, t298488, uint32_t(4)); });
(void)({ const Value t298489[] = {p_121846, w_121847, Value(0.7)}; call(G.hills4_6603, undefined, t298489, uint32_t(3)); });
(void)({ const Value t298490[] = {p_121846, w_121847, Value(0.6)}; call(G.trees2_6604, undefined, t298490, uint32_t(3)); });
(void)({ const Value t298491 = p_121846; ({ const Value t298492[] = {Value((-0.1)), Value(0.2), add(w_121847, Value(0.2)), Value(0.46), TX(17837), Value(0.0)}; invoke(t298491, NM(61), SITE(201814), t298492, uint32_t(6)); }); });
(void)({ const Value t298493[] = {p_121846, w_121847, Value(0.22), TX(18254), TX(18255), Value(50.0)}; call(G.grass2_6602, undefined, t298493, uint32_t(6)); });
(void)({ const Value t298494[] = {p_121846, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1018), {Value(1.0)})}; call(G.tower5_6614, undefined, t298494, uint32_t(5)); });
(void)({ const Value t298495 = p_121846; ({ const Value t298496[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t298495, NM(570), SITE(201815), t298496, uint32_t(3)); }); });
(void)({ const Value t298497 = p_121846; ({ const Value t298498[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t298497, NM(570), SITE(201816), t298498, uint32_t(3)); }); });
(void)({ const Value t298499 = p_121846; ({ const Value t298500[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5878), G.INK22_6594, Value(0.04)}; invoke(t298499, NM(61), SITE(201817), t298500, uint32_t(7)); }); });
(void)({ const Value t298501 = p_121846; ({ const Value t298502[] = {TX(18256), Value(3.5), Value(2.66), Value(0.12), TX(4470), TX(13), Value(600.0)}; invoke(t298501, NM(174), SITE(201818), t298502, uint32_t(7)); }); });
(void)({ const Value t298503 = p_121846; ({ const Value t298504[] = {TX(18257), Value(4.25), Value(2.1), Value(0.52), TX(18258), TX(11), Value(600.0)}; invoke(t298503, NM(174), SITE(201819), t298504, uint32_t(7)); }); });
return undefined;
}
// live 190363
Value w22949(const Call& c) { Globals& G = *now_; (void)c;     Value p_121868 = c[0]; Value t_121869 = c[1]; Value q2_121870 = c[2]; 
(void)({ const Value t298569 = q2_121870; ({ const Value t298570[] = {p_121868, t_121869, TX(3492), Value(3.35), made(SHAPE(3151), {Value((-1.0)), TX(1234), TX(497)})}; invoke(t298569, NM(2204), SITE(201846), t298570, uint32_t(5)); }); });
(void)({ const Value t298571 = q2_121870; ({ const Value t298572[] = {p_121868, t_121869, TX(2649), Value(1.35), made(SHAPE(636), {TX(1209)})}; invoke(t298571, NM(2204), SITE(201847), t298572, uint32_t(5)); }); });
{ double i_121871 = 0.0;
for (; (i_121871 < 6.0); (i_121871 = (i_121871 + 1.0))) {
{
double u_121872 = Jmod(num(({ double t298575 = (num(t_121869) * 0.7); add(Value(t298575), ({ const Value t298574[] = {Value(i_121871), Value(3.0)}; call(G.hash_268, undefined, t298574, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298576 = p_121868; ({ const Value t298577[] = {Value((2.84 + (0.1 * (num(({ const Value t298578[] = {Value(i_121871), Value(1.0)}; call(G.hash_268, undefined, t298578, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_121872))), Value(0.014), Value(0.014), glue({TX(18275), Value((0.8 * (1.0 - u_121872))), TX(22)}), Value(0.0)}; invoke(t298576, NM(61), SITE(201848), t298577, uint32_t(6)); }); });
}
} }
return undefined;
}
// over 190480
Value w22965(const Call& c) { Globals& G = *now_; (void)c;     Value p_121907 = c[0]; Value t_121908 = c[1]; Value q3_121909 = c[2]; 
for (Walk t298745(listed({Value(0.8), Value(3.6), Value(6.4)})); t298745.next();) { Value a2_121911 = t298745.now();
{
double f3_121912 = ((equal(a2_121911, Value(6.4)) && (({ Value t298748 = ({ const Value t298746[] = {Value((num(t_121908) * 11.0))}; call(G.sin12_6597, undefined, t298746, uint32_t(1)); }); (num(t298748) * num(({ const Value t298747[] = {Value((num(t_121908) * 1.7))}; call(G.sin12_6597, undefined, t298747, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t298749 = p_121907; ({ const Value t298750[] = {add(a2_121911, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_121912)), Value(0.4)}; invoke(t298749, NM(524), SITE(201919), t298750, uint32_t(6)); }); });
}
}
Value g_121910 = ({ Value t298752; t298752 = ({ const Value t298753 = get(q3_121909, NM(177), SITE(201920)); if (t298753.none()) goto L298751; get(t298753, NM(4463), SITE(201921)); }); L298751: t298752; });
if (!equal(g_121910, ({ 0.0; undefined; }))) {
(void)({ const Value t298754 = p_121907; ({ const Value t298755[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t298756[] = {Value((num(t_121908) * 7.0))}; call(G.sin12_6597, undefined, t298756, uint32_t(1)); }))))))}; invoke(t298754, NM(524), SITE(201922), t298755, uint32_t(5)); }); });
}
return undefined;
}
// live 190861
Value w23029(const Call& c) { Globals& G = *now_; (void)c;     Value p_122066 = c[0]; Value t_122067 = c[1]; Value q3_122068 = c[2]; 
(void)({ const Value t299236[] = {p_122066, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t299238; t299238 = ({ const Value t299240 = ({ const Value t299239 = get(q3_122068, NM(267), SITE(202123)); if (t299239.none()) goto L299237; get(t299239, NM(116), SITE(202124)); }); if (t299240.none()) goto L299237; get(t299240, NM(845), SITE(202125)); }); L299237: t299238; })) ? 7.0 : 0.0)), made(SHAPE(3128), {TX(17851), t_122067})}; call(G.clockface_6613, undefined, t299236, uint32_t(7)); });
Value back6_122069 = ({ const Value t299241 = listed({TX(3247), TX(3234), TX(15209), TX(15115), TX(3159), TX(3160), TX(14951)}); ({ const Value t299242[] = {Value(function(w23030, "", 1, {q3_122068}, 2))}; invoke(t299241, NM(70), SITE(202126), t299242, uint32_t(1)); }); }); Value C7_122071 = listed({TX(17858), TX(18264), TX(17414), TX(1864), TX(18268), TX(4541), TX(5931)});
(void)({ const Value t299243 = back6_122069; ({ const Value t299244[] = {Value(function(w23032, "", 2, {p_122066, C7_122071, q3_122068, t_122067, back6_122069}, 2))}; invoke(t299243, NM(21), SITE(202127), t299244, uint32_t(1)); }); });
(void)({ const Value t299245 = p_122066; ({ const Value t299246[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4063)}; invoke(t299245, NM(61), SITE(202128), t299246, uint32_t(5)); }); });
(void)({ const Value t299247 = p_122066; ({ const Value t299248[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18387)}; invoke(t299247, NM(124), SITE(202129), t299248, uint32_t(2)); }); });
{ double i_122078 = 0.0;
for (; (i_122078 < 10.0); (i_122078 = (i_122078 + 1.0))) {
{
double a2_122079 = (1.25 + (i_122078 * 0.53));
if (((a2_122079 > 3.2) && (a2_122079 < 4.1))) {
continue;
}
(void)({ const Value t299250 = p_122066; ({ const Value t299251[] = {Value(a2_122079), Value(0.755), Value(0.15), Value(0.02), TX(16875)}; invoke(t299250, NM(549), SITE(202130), t299251, uint32_t(5)); }); });
(void)({ const Value t299252 = p_122066; ({ const Value t299253[] = {Value(a2_122079), Value(0.765), Value(0.09), Value(0.015), ({ Value t299254 = listed({TX(17835), TX(4161), TX(17837)}); element(t299254, Jmod(i_122078, 3.0)); }), Value(0.0)}; invoke(t299252, NM(549), SITE(202131), t299253, uint32_t(6)); }); });
(void)({ const Value t299255 = p_122066; ({ const Value t299256[] = {Value((a2_122079 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_122078, 2.0)) ? TX(18388) : TX(17915)), G.INK22_6594, Value(0.01)}; invoke(t299255, NM(61), SITE(202132), t299256, uint32_t(7)); }); });
}
} }
(void)({ const Value t299257 = p_122066; ({ const Value t299258[] = {Value(3.65), Value(0.74), Value(function(w23034, "", 1, {}, 2))}; invoke(t299257, NM(664), SITE(202133), t299258, uint32_t(3)); }); });
for (Walk t299259(listed({Value(2.95), Value(4.35)})); t299259.next();) { Value a2_122081 = t299259.now();
(void)({ const Value t299260 = p_122066; ({ const Value t299261[] = {a2_122081, Value(0.74), Value(function(w23035, "", 1, {}, 2))}; invoke(t299260, NM(664), SITE(202134), t299261, uint32_t(3)); }); });
}
(void)({ const Value t299262 = p_122066; ({ const Value t299263[] = {TX(18389), TX(18390), G.INK22_6594}; invoke(t299262, NM(550), SITE(202135), t299263, uint32_t(3)); }); });
(void)({ const Value t299264[] = {p_122066, t_122067, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6557, undefined, t299264, uint32_t(5)); });
for (Walk t299265(listed({listed({TX(2650), Value(0.5), Value(1.0), TX(17858)}), listed({TX(14928), Value(5.2), Value((-1.0)), TX(4922)}), listed({TX(3051), Value(1.75), Value(1.0), TX(1840)})})); t299265.next();) { const Value t299266 = listOf(t299265.now()); Value who3_122083 = element(t299266, 0.0); Value a2_122084 = element(t299266, 1.0); Value dir_122085 = element(t299266, 2.0); Value c2_122086 = element(t299266, 3.0);
if (truthy(({ const Value t299267 = q3_122068; ({ const Value t299268[] = {who3_122083}; invoke(t299267, NM(84), SITE(202136), t299268, uint32_t(1)); }); }))) {
{
double y_122087 = (equal(who3_122083, TX(2650)) ? 0.0 : (-0.14));
(void)({ const Value t299269 = p_122066; ({ const Value t299270[] = {Value(0.0), Value(y_122087), Value(function(w23036, "", 1, {a2_122084, dir_122085, c2_122086}, 2))}; invoke(t299269, NM(664), SITE(202137), t299270, uint32_t(3)); }); });
(void)({ const Value t299271 = q3_122068; ({ const Value t299272[] = {p_122066, t_122067, who3_122083, a2_122084, ({ Obj* t299273 = object(5); t299273->put(NM(370), dir_122085); t299273->put(NM(801), Value(1.0)); t299273->put(NM(361), (equal(who3_122083, TX(14928)) ? TX(1320) : TX(1463))); copyInto(t299273, (equal(who3_122083, TX(14928)) ? Value(object()) : made(SHAPE(182), {TX(1074)}))); t299273->put(NM(1833), Value(1.0)); Value{t299273}; }), Value(y_122087)}; invoke(t299271, NM(2204), SITE(202138), t299272, uint32_t(6)); }); });
}
}
}
(void)({ const Value t299274[] = {p_122066, Value(6.8), Value((-1.0)), TX(4161)}; call(G.chair2_6619, undefined, t299274, uint32_t(4)); });
(void)({ const Value t299275 = q3_122068; ({ const Value t299276[] = {p_122066, t_122067, TX(2651), Value(6.8), made(SHAPE(3153), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t299275, NM(2204), SITE(202139), t299276, uint32_t(5)); }); });
return undefined;
}
// tapehands 191096
Value w23072(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122204 = c[0]; 
return ({ const Value t299516[] = {Value(0.86), Value(0.0), Value(function(w23073, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4246), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18361), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23074, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299516, uint32_t(4)); });
}
// cross 191451
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122450 = c[0]; 
return ({ const Value t300138[] = {Value(0.9), Value(0.0), Value(function(w23151, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4246), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18322), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23152, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300138, uint32_t(4)); });
}
// function 191491
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value p_122478 = c[0]; Value w_122479 = c[1]; Value h4_122480 = c[2]; 
(void)({ const Value t300202 = p_122478; ({ const Value t300203[] = {Value((-0.1)), Value((-0.1)), add(w_122479, Value(0.2)), add(h4_122480, Value(0.2)), TX(4922), Value(0.0)}; invoke(t300202, NM(61), SITE(202584), t300203, uint32_t(6)); }); });
{ double i_122481 = 0.0;
for (; (i_122481 < 7.0); (i_122481 = (i_122481 + 1.0))) {
(void)({ const Value t300205 = p_122478; ({ const Value t300206[] = {listed({listed({Value((0.12 * i_122481)), add(h4_122480, Value(0.1))}), listed({Value(({ double t300208 = ((0.12 * i_122481) - 0.1); (t300208 + (0.06 * num(({ const Value t300207[] = {Value(i_122481), Value(1.0)}; call(G.hash_268, undefined, t300207, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18539), Value(0.006)}; invoke(t300205, NM(117), SITE(202585), t300206, uint32_t(3)); }); });
} }
return undefined;
}
// function 191794
Value w23224(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122682 = c[0]; 
(void)({ const Value t300655 = p2_122682; ({ const Value t300656[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1864), Value(0.005)}; invoke(t300655, NM(171), SITE(202799), t300656, uint32_t(6)); }); });
(void)({ const Value t300657 = p2_122682; ({ const Value t300658[] = {Value(0.0), Value((-0.04)), Value(function(w23225, "", 1, {}, 2)), Value(0.25)}; invoke(t300657, NM(664), SITE(202800), t300658, uint32_t(4)); }); });
(void)({ const Value t300659 = p2_122682; ({ const Value t300660[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17858), Value(0.005)}; invoke(t300659, NM(117), SITE(202801), t300660, uint32_t(3)); }); });
(void)({ const Value t300661 = p2_122682; ({ const Value t300662[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18465), G.INK22_6594, Value(0.006), Value(0.002)}; invoke(t300661, NM(61), SITE(202802), t300662, uint32_t(8)); }); });
(void)({ const Value t300663 = p2_122682; ({ const Value t300664[] = {TX(4904), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18145)}; invoke(t300663, NM(174), SITE(202803), t300664, uint32_t(5)); }); });
return undefined;
}
// done 192341
Value w23321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122948 = c[0]; 
Value V5_122949 = get(self, NM(296), SITE(203696)); Value h4_122950 = get(self, NM(140), SITE(203697)); Value r4_122951 = get(v_122948, NM(1316), SITE(203698)); Value main_122952 = element(get(element(get(v_122948, NM(2185), SITE(203699)), 0.0), NM(2182), SITE(203700)), 0.0); Value out10_122953 = listed({({ const Value t301561 = self; ({ const Value t301562[] = {v_122948, (truthy(get(r4_122951, NM(2270), SITE(203704))) ? TX(1801) : (truthy(get(r4_122951, NM(143), SITE(203703))) ? TX(3301) : (equal(get(r4_122951, NM(1140), SITE(203702)), Value(1.0)) ? TX(3306) : (truthy(get(r4_122951, NM(2268), SITE(203701))) ? TX(18705) : TX(3307))))), made(SHAPE(3232), {get(v_122948, NM(1914), SITE(203705)), Value(equal(({ Value t301564; t301564 = ({ const Value t301565 = get(v_122948, NM(2216), SITE(203706)); if (t301565.none()) goto L301563; get(t301565, NM(152), SITE(203707)); }); L301563: t301564; }), TX(3247))), get(r4_122951, NM(2270), SITE(203708))})}; invoke(t301561, NM(1962), SITE(203709), t301562, uint32_t(3)); }); }), glue({TX(18672), ({ const Value t301566[] = {get(v_122948, NM(39), SITE(203710))}; call(h4_122950, undefined, t301566, uint32_t(1)); }), TX(2803)})});
if (truthy(({ const Value t301567 = get(v_122948, NM(1914), SITE(203711)); !truthy(t301567) ? t301567 : get(v_122948, NM(2264), SITE(203712)); }))) {
(void)({ const Value t301568 = out10_122953; ({ const Value t301569[] = {({ const Value t301570 = V5_122949; ({ const Value t301571[] = {get(v_122948, NM(1914), SITE(203713)), get(v_122948, NM(2264), SITE(203714))}; invoke(t301570, NM(69), SITE(203715), t301571, uint32_t(2)); }); })}; invoke(t301568, NM(2), SITE(203716), t301569, uint32_t(1)); }); });
}
(void)({ const Value t301572 = out10_122953; ({ const Value t301573[] = {({ const Value t301574 = self; ({ const Value t301575[] = {get(v_122948, NM(2216), SITE(203717))}; invoke(t301574, NM(2250), SITE(203718), t301575, uint32_t(1)); }); })}; invoke(t301572, NM(2), SITE(203719), t301573, uint32_t(1)); }); });
Value first4_122954 = ({ Value t301577; t301577 = ({ const Value t301580 = ({ const Value t301578 = get(r4_122951, NM(855), SITE(203720)); ({ const Value t301579[] = {Value(function(w23322, "", 1, {}, 2))}; invoke(t301578, NM(208), SITE(203721), t301579, uint32_t(1)); }); }); if (t301580.none()) goto L301576; get(t301580, NM(502), SITE(203722)); }); L301576: t301577; }); Value list5_122955 = (!truthy(lengthOf(get(r4_122951, NM(855), SITE(203726)), SITE(203727))) ? TX(2) : glue({TX(18706), ({ const Value t301583 = ({ const Value t301581 = get(r4_122951, NM(855), SITE(203723)); ({ const Value t301582[] = {Value(function(w23323, "", 1, {h4_122950, v_122948, first4_122954}, 2))}; invoke(t301581, NM(16), SITE(203724), t301582, uint32_t(1)); }); }); ({ const Value t301584[] = {TX(2)}; invoke(t301583, NM(17), SITE(203725), t301584, uint32_t(1)); }); }), TX(2859)}));
Value bill_122956 = Value(array()); Value spent_122958 = ({ Value t301586 = ({ Value t301585 = get(r4_122951, NM(710), SITE(203728)); add(t301585, get(r4_122951, NM(1892), SITE(203729))); }); add(t301586, get(r4_122951, NM(2269), SITE(203730))); }); double all6_122959 = (num(get(r4_122951, NM(2268), SITE(203731))) - num(spent_122958));
if (truthy(get(r4_122951, NM(2268), SITE(203732)))) {
(void)({ Value t301590 = glue({({ const Value t301587[] = {({ Value t301588 = G.NTH2_5704; element(t301588, get(r4_122951, NM(1140), SITE(203733))); })}; call(G.cap4_6669, undefined, t301587, uint32_t(1)); }), TX(18707)}); Value t301591 = add(TX(2973), ({ const Value t301589[] = {get(r4_122951, NM(2268), SITE(203734))}; call(G.___6668, undefined, t301589, uint32_t(1)); })); f23324(t301590, t301591, (truthy(get(v_122948, NM(2151), SITE(203735))) ? TX(18708) : TX(2)), Value(1.0), bill_122956, h4_122950); });
}
if (truthy(get(r4_122951, NM(710), SITE(203736)))) {
(void)f23324(TX(5197), add(TX(5095), ({ const Value t301592[] = {get(r4_122951, NM(710), SITE(203737))}; call(G.___6668, undefined, t301592, uint32_t(1)); })), undefined, undefined, bill_122956, h4_122950);
}
if (truthy(get(r4_122951, NM(1037), SITE(203738)))) {
(void)({ Value t301601 = (truthy(lengthOf(get(r4_122951, NM(2161), SITE(203743)), SITE(203744))) ? ({ Value t301597 = glue({TX(18709), ({ const Value t301595 = ({ const Value t301593 = get(r4_122951, NM(2161), SITE(203739)); ({ const Value t301594[] = {Value(function(w23325, "", 1, {}, 2))}; invoke(t301593, NM(16), SITE(203740), t301594, uint32_t(1)); }); }); ({ const Value t301596[] = {TX(18710)}; invoke(t301595, NM(17), SITE(203741), t301596, uint32_t(1)); }); })}); add(t301597, (less(get(r4_122951, NM(2266), SITE(203742)), Value(4.0), 3) ? TX(18711) : TX(2))); }) : TX(18712)); Value t301602 = add(TX(5095), ({ const Value t301598[] = {get(r4_122951, NM(1892), SITE(203745))}; call(G.___6668, undefined, t301598, uint32_t(1)); })); f23324(t301601, t301602, (truthy(get(r4_122951, NM(1063), SITE(203748))) ? glue({({ const Value t301599[] = {get(r4_122951, NM(1037), SITE(203746))}; call(G.___6668, undefined, t301599, uint32_t(1)); }), TX(18713), ({ const Value t301600[] = {get(r4_122951, NM(1063), SITE(203747))}; call(G.___6668, undefined, t301600, uint32_t(1)); })}) : TX(2)), undefined, bill_122956, h4_122950); });
}
if (truthy(get(r4_122951, NM(2269), SITE(203749)))) {
(void)f23324(TX(18714), add(TX(5095), ({ const Value t301603[] = {get(r4_122951, NM(2269), SITE(203750))}; call(G.___6668, undefined, t301603, uint32_t(1)); })), undefined, undefined, bill_122956, h4_122950);
}
if (less(lengthOf(bill_122956, SITE(203751)), Value(1.0), 1)) {
(void)({ const Value t301604 = bill_122956; ({ const Value t301605[] = {glue({TX(18715), ((all6_122959 < 0.0) ? TX(5095) : TX(2973)), ({ const Value t301606[] = {Value(std::fabs(all6_122959))}; call(G.___6668, undefined, t301606, uint32_t(1)); }), TX(2856)})}; invoke(t301604, NM(2), SITE(203752), t301605, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_122956, SITE(203753)))) {
(void)({ const Value t301607 = out10_122953; ({ const Value t301608[] = {glue({TX(18716), ({ const Value t301609 = bill_122956; ({ const Value t301610[] = {TX(2)}; invoke(t301609, NM(17), SITE(203754), t301610, uint32_t(1)); }); }), TX(2859)})}; invoke(t301607, NM(2), SITE(203755), t301608, uint32_t(1)); }); });
}
Value f3_122960 = ({ const Value t301617 = listed({(truthy(get(r4_122951, NM(502), SITE(203759))) ? listed({(truthy(({ const Value t301611 = get(r4_122951, NM(2085), SITE(203756)); !truthy(t301611) ? t301611 : get(r4_122951, NM(456), SITE(203757)); })) ? TX(18717) : TX(18718)), ({ const Value t301612[] = {get(r4_122951, NM(502), SITE(203758))}; call(G.clock6_6670, undefined, t301612, uint32_t(1)); })}) : null), (truthy(({ const Value t301614 = get(r4_122951, NM(2085), SITE(203761)); !truthy(t301614) ? t301614 : get(r4_122951, NM(456), SITE(203762)); })) ? listed({TX(3091), ({ const Value t301613[] = {get(r4_122951, NM(456), SITE(203760))}; call(G.clock6_6670, undefined, t301613, uint32_t(1)); })}) : null), (truthy(get(r4_122951, NM(13), SITE(203765))) ? listed({TX(2836), ({ const Value t301615 = G.U_21; ({ const Value t301616[] = {TX(5421), get(r4_122951, NM(13), SITE(203763)), Value(0.0)}; invoke(t301615, NM(103), SITE(203764), t301616, uint32_t(3)); }); })}) : null), (truthy(get(r4_122951, NM(2266), SITE(203767))) ? listed({TX(18719), glue({Value((100.0 - num(get(r4_122951, NM(2266), SITE(203766))))), TX(18720)})}) : null), (truthy(get(r4_122951, NM(1985), SITE(203769))) ? listed({TX(18721), get(r4_122951, NM(1985), SITE(203768))}) : null), (truthy(get(r4_122951, NM(2267), SITE(203770))) ? listed({TX(18722), TX(18723)}) : null)}); ({ const Value t301618[] = {global(NM(332), SITE(203771))}; invoke(t301617, NM(70), SITE(203772), t301618, uint32_t(1)); }); });
if (truthy(lengthOf(f3_122960, SITE(203773)))) {
(void)({ const Value t301619 = out10_122953; ({ const Value t301620[] = {({ const Value t301621 = V5_122949; ({ const Value t301622[] = {f3_122960}; invoke(t301621, NM(1998), SITE(203774), t301622, uint32_t(1)); }); })}; invoke(t301619, NM(2), SITE(203775), t301620, uint32_t(1)); }); });
}
(void)({ const Value t301623 = out10_122953; ({ const Value t301624[] = {list5_122955}; invoke(t301623, NM(2), SITE(203776), t301624, uint32_t(1)); }); });
return made(SHAPE(3229), {get(v_122948, NM(107), SITE(203777)), get(v_122948, NM(1640), SITE(203778)), ({ const Value t301625 = out10_122953; ({ const Value t301626[] = {TX(2)}; invoke(t301625, NM(17), SITE(203779), t301626, uint32_t(1)); }); }), ({ const Value t301627 = V5_122949; ({ const Value t301628[] = {main_122952}; invoke(t301627, NM(2190), SITE(203780), t301628, uint32_t(1)); }); })});
}
// function 192766
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123255 = c[0]; 
(void)({ const Value t302189[] = {p2_123255, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6691, undefined, t302189, uint32_t(4)); });
{ double i_123256 = 0.0;
for (; (i_123256 < 3.0); (i_123256 = (i_123256 + 1.0))) {
(void)({ const Value t302191 = p2_123255; ({ const Value t302192[] = {Value((0.14 + (i_123256 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_123256))), TX(18832), G.INK23_6677, Value(0.004)}; invoke(t302191, NM(61), SITE(204010), t302192, uint32_t(7)); }); });
} }
return undefined;
}
// function 192788
Value w23400(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123265 = c.fn->held_()[0]; const Value a2_123267 = c.fn->held_()[1];  Value p2_123268 = c[0]; 
return ({ const Value t302211[] = {p2_123268, v_123265, Value(0.0), Value(1.0), made(SHAPE(3240), {Value(true), Value((num(a2_123267) * 3.0))}), Value(0.0001)}; call(G.auto_6553, undefined, t302211, uint32_t(6)); });
}
// live 192940
Value w23424(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123326 = c.fn->held_()[0]; const Value W9_123325 = c.fn->held_()[1]; const Value q2_123324 = c.fn->held_()[2];  Value p_123328 = c[0]; Value t_123329 = c[1]; 
for (Walk t302375(listed({listed({Value((num(e_123326) - 1.2)), TX(3234), TX(1236)}), listed({add(e_123326, Value(0.1)), TX(18850), TX(1428)}), listed({add(e_123326, Value(2.2)), TX(15119), TX(1428)}), listed({add(e_123326, Value(3.3)), TX(3495), TX(1236)})})); t302375.next();) { const Value t302376 = listOf(t302375.now()); Value a2_123330 = element(t302376, 0.0); Value who3_123331 = element(t302376, 1.0); Value pose4_123332 = element(t302376, 2.0);
if (less(a2_123330, Value((num(W9_123325) - 0.2)), 0)) {
(void)({ const Value t302377[] = {p_123328, a2_123330, who3_123331, made(SHAPE(3238), {add(t_123329, a2_123330), pose4_123332, Value((less(a2_123330, add(e_123326, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6683 - 0.06))}; call(G.man2_6549, undefined, t302377, uint32_t(5)); });
}
}
(void)({ const Value t302378[] = {p_123328, q2_123324, Value((0.5 + (num(({ const Value t302379[] = {get(q2_123324, NM(1062), SITE(204092))}; call(G.long3_6551, undefined, t302379, uint32_t(1)); })) / 2.0))), t_123329, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6727, undefined, t302378, uint32_t(5)); });
(void)({ const Value t302380[] = {p_123328, add(e_123326, Value(0.62)), TX(3154), made(SHAPE(1202), {t_123329, (less(t_123329, Value(1.8), 0) ? TX(1236) : (less(t_123329, Value(3.4), 0) ? TX(1375) : TX(1236)))})}; call(G.man2_6549, undefined, t302380, uint32_t(4)); });
(void)({ const Value t302381[] = {p_123328, add(e_123326, Value(2.15)), TX(3159), made(SHAPE(3097), {t_123329, Value((-1.0)), (less(t_123329, Value(3.4), 0) ? TX(1375) : TX(1428))})}; call(G.man2_6549, undefined, t302381, uint32_t(4)); });
if (less(t_123329, Value(3.6), 0)) {
(void)({ const Value t302382[] = {p_123328, ({ const Value t302383[] = {add(e_123326, Value(1.72)), add(e_123326, Value(1.08)), ({ const Value t302384[] = {t_123329, Value(1.8), Value(2.8)}; call(G.st5_6496, undefined, t302384, uint32_t(3)); })}; call(G.mix39_6679, undefined, t302383, uint32_t(3)); }), Value(1.04)}; call(G.pack_6723, undefined, t302382, uint32_t(3)); });
}
(void)({ const Value t302385[] = {p_123328, Value((num(W9_123325) - 0.55)), TX(15115), made(SHAPE(3097), {t_123329, Value((-1.0)), TX(1428)})}; call(G.man2_6549, undefined, t302385, uint32_t(4)); });
return undefined;
}
// function 193066
Value w23455(const Call& c) { Globals& G = *now_; (void)c;     Value __123401 = c[0]; Value n3_123402 = c[1]; 
return glue({({ const Value t302557[] = {Value(({ Value t302559 = ({ const Value t302558[] = {n3_123402}; call(G.num6_6738, undefined, t302558, uint32_t(1)); }); (num(t302559) * num(element(get(get(G.U_21, NM(806), SITE(204212)), NM(695), SITE(204213)), 0.0))); }))}; call(G.near13_6737, undefined, t302557, uint32_t(1)); }), TX(18869)});
}
// function 193066
Value w23456(const Call& c) { (void)c;     Value __123403 = c[0]; Value n3_123404 = c[1]; 
return glue({Value(Jround((num(n3_123404) / 2.54))), TX(18870)});
}
// function 193579
Value w23536(const Call& c) { (void)c;   const Value j_123545 = c.fn->held_()[0];  Value p_123546 = c[0]; 
return element(p_123546, j_123545);
}
// function 193656
Value w23577(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123635 = c[0]; 
return ({ const Value t303640 = self; ({ const Value t303641[] = {c2_123635}; invoke(t303640, NM(1498), SITE(205403), t303641, uint32_t(1)); }); });
}
// read6 193929
Value w23688(const Call& c) { (void)c;     Value f3_123872 = c[0]; 
return ({ const Value t304398 = ({ const Value t304396[] = {({ const Value t304397[] = {glue({TX(19156), f3_123872, TX(14551)}), TX(13946)}; construct(global(NM(3572), SITE(206130)), t304397, uint32_t(2)); })}; call(global(NM(1325), SITE(206129)), undefined, t304396, uint32_t(1)); }); ({ const Value t304399[] = {Value(function(w23689, "", 1, {}, 2))}; invoke(t304398, NM(1336), SITE(206131), t304399, uint32_t(1)); }); });
}
// keepTank 194212
Value w23719(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t304538 = get(G.tanks_6804, NM(81), SITE(206295)); !equal(t304538, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6804, NM(81));
(void)({ const Value t304539 = G.store4_5148; ({ const Value t304540[] = {TX(19163), G.tanks_6804}; invoke(t304539, NM(76), SITE(206296), t304540, uint32_t(2)); }); });
}
}
return undefined;
}
// welcome 194242
Value w23726(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6782, NM(603), SITE(206326)), TX(52)) && !less(get(get(G.host4_6763, NM(219), SITE(206327)), NM(1913), SITE(206328)), Value(1.0), 3))) {
(void)({ const Value t304564 = G.pa_6764; ({ const Value t304565[] = {Value(1.0), Value(0.8), TX(19164), Value(0.35), TX(40), add(TX(2743), ({ const Value t304566[] = {get(G.S43_6782, NM(495), SITE(206329))}; call(G.engineOf_128, undefined, t304566, uint32_t(1)); }))}; invoke(t304564, NM(1177), SITE(206330), t304565, uint32_t(6)); }); });
}
return undefined;
}
// unpark 195139
Value w23801(const Call& c) { Globals& G = *now_; (void)c;     Value t_124030 = c[0]; 
if (truthy(({ const Value t305211 = ({ const Value t305210 = ({ const bool t305209 = !truthy(G.handOn_6881); t305209 ? Value(t305209) : G.aided_6833; }); truthy(t305210) ? t305210 : Value(G.pulled_6886); }); truthy(t305211) ? t305211 : Value((!G.handSelf_6884 && less(G.drawn_6903, Value(0.0), 1))); }))) {
return undefined;
}
Value g_124031 = get(t_124030, NM(38), SITE(206946));
if (!truthy(g_124031)) {
(void)(G.heldIn_6901 = Value(0.0));
}
if (!G.handSelf_6884) {
{
if ((((((!equal(get(G.S43_6782, NM(1225), SITE(206947)), TX(52)) && less(get(G.S43_6782, NM(2027), SITE(206948)), Value(0.05), 1)) && !equal(g_124031, Value(0.0))) && less(get(G.S43_6782, NM(2151), SITE(206949)), Value(0.6), 0)) && less(get(t_124030, NM(2542), SITE(206950)), Value(0.0), 1)) && (std::fabs(num(get(t_124030, NM(1992), SITE(206951)))) < 4.0))) {
(void)({ const Value t305212[] = {Value(false)}; call(G.hand6_6885, undefined, t305212, uint32_t(1)); });
}
return undefined;
}
}
double up6_124032 = (num(({ const Value t305216 = ({ Value t305214; t305214 = ({ const Value t305215 = get(G.tour_7099, NM(501), SITE(206952)); if (t305215.none()) goto L305213; element(t305215, 0.0); }); L305213: t305214; }); truthy(t305216) ? t305216 : Value(0.0); })) * Jsign(num(g_124031)));
if (truthy((less(get(G.S43_6782, NM(2027), SITE(206959)), Value(0.05), 1) ? Value(((!equal(g_124031, Value(0.0)) && less(get(G.S43_6782, NM(2151), SITE(206953)), Value(0.6), 0)) && less(get(t_124030, NM(2542), SITE(206954)), Value(0.0), 1))) : ({ const Value t305219 = ({ const bool t305218 = ((((!equal(g_124031, Value(0.0)) && !equal(g_124031, G.heldIn_6901)) && !truthy(get(t_124030, NM(2606), SITE(206955)))) && less(get(G.S43_6782, NM(2151), SITE(206956)), Value(0.6), 0)) && less(get(t_124030, NM(2542), SITE(206957)), Value(0.0), 1)); !t305218 ? Value(t305218) : ({ const Value t305217 = call(G.easy_6953, undefined, nullptr, uint32_t(0)); truthy(t305217) ? t305217 : get(G.S43_6782, NM(1905), SITE(206958)); }); }); !truthy(t305219) ? t305219 : Value((up6_124032 < 0.02)); })))) {
{
(void)(G.handSelf_6884 = false);
(void)({ const Value t305220[] = {Value(false)}; call(G.hand6_6885, undefined, t305220, uint32_t(1)); });
}
}
return undefined;
}
// function 195519
Value w23880(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124093 = c.fn->held_()[0];   
return ({ const Value t305589[] = {e_124093}; call(G.atLine_6969, undefined, t305589, uint32_t(1)); });
}
// function 195754
Value w23900(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_124121 = c.fn->held_()[0];  Value e_124124 = c[0]; 
if (equal(get(G.S43_6782, NM(603), SITE(207446)), TX(3062))) {
{
(void)f23899(e_124124);
{ try {
(void)({ const Value t305749 = f3_124121; ({ const Value t305750[] = {get(e_124124, NM(2574), SITE(207447))}; invoke(t305749, NM(2575), SITE(207448), t305750, uint32_t(1)); }); });
}
 catch (Thrown& t305748) { (void)t305748; 
} }
}
}
return undefined;
}
// function 195934
Value w23942(const Call& c) { Globals& G = *now_; (void)c;   const Value item_124183 = c.fn->held_()[0]; const Value q2_124179 = c.fn->held_()[1]; const Value k_124178 = c.fn->held_()[2]; const bool many4_124180 = truthy(c.fn->held_()[3]);  Value v_124192 = c[0]; 
return (!truthy(({ const Value t305904 = global(NM(122), SITE(207537)); ({ const Value t305905[] = {v_124192}; invoke(t305904, NM(785), SITE(207538), t305905, uint32_t(1)); }); })) ? f23940(f23937(v_124192, q2_124179), k_124178, many4_124180, q2_124179) : glue({TX(19325), element(v_124192, 0.0), TX(19326), (({ Value t305893 = G.openG_7013; equal(t305893, element(v_124192, 0.0)); }) ? TX(286) : TX(2)), TX(18955), Value(({ Value t305894 = G.openG_7013; equal(t305894, element(v_124192, 0.0)); })), TX(14158), element(v_124192, 0.0), TX(19327), ({ const Value t305897 = ({ const Value t305895 = element(v_124192, 1.0); ({ const Value t305896[] = {Value(function(w23943, "", 1, {q2_124179}, 2))}; invoke(t305895, NM(16), SITE(207533), t305896, uint32_t(1)); }); }); ({ const Value t305898[] = {TX(2834)}; invoke(t305897, NM(17), SITE(207534), t305898, uint32_t(1)); }); }), TX(2964), G.CHEV_7016, TX(5148), (({ Value t305903 = G.openG_7013; equal(t305903, element(v_124192, 0.0)); }) ? glue({TX(19328), ({ const Value t305901 = ({ const Value t305899 = element(v_124192, 1.0); ({ const Value t305900[] = {Value(function(w23944, "", 1, {item_124183, q2_124179, k_124178, Value(many4_124180)}, 2))}; invoke(t305899, NM(16), SITE(207535), t305900, uint32_t(1)); }); }); ({ const Value t305902[] = {TX(2)}; invoke(t305901, NM(17), SITE(207536), t305902, uint32_t(1)); }); }), TX(2848)}) : TX(2))}));
}
// function 196543
Value w24077(const Call& c) { Globals& G = *now_; (void)c;     Value e_124380 = c[0]; 
if ((equal(get(get(e_124380, NM(3885), SITE(208438)), NM(80), SITE(208439)), TX(19732)) && !truthy(get(get(e_124380, NM(3885), SITE(208440)), NM(114), SITE(208441))))) {
{
(void)({ Value t306962 = get(e_124380, NM(3885), SITE(208447)); ({ const Value t306961 = (truthy(({ const Value t306959 = regex(TX(14338), ""); ({ const Value t306960[] = {get(get(G.drivers_5150, NM(219), SITE(208444)), NM(91), SITE(208445))}; invoke(t306959, NM(72), SITE(208446), t306960, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5150, NM(219), SITE(208442)), NM(91), SITE(208443))); set(t306962, NM(114), t306961, SITE(208448)); t306961; }); });
(void)({ Value t306964 = get(e_124380, NM(3885), SITE(208451)); ({ const Value t306963 = get(get(G.drivers_5150, NM(219), SITE(208449)), NM(91), SITE(208450)); set(t306964, NM(4522), t306963, SITE(208452)); t306963; }); });
}
}
return undefined;
}
// blip 196812
Value w24126(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124414 = c[0]; 
return ({ const Value t307057 = G.runs4_7107; ({ const Value t307058[] = {on14_124414}; invoke(t307057, NM(4479), SITE(208560), t307058, uint32_t(1)); }); });
}
// close 196818
Value w24134(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307079 = G.host4_6763; ({ const Value t307080[] = {null}; invoke(t307079, NM(1503), SITE(208577), t307080, uint32_t(1)); }); });
(void)({ const Value t307081 = G.runs4_7107; ({ const Value t307082[] = {null}; invoke(t307081, NM(2197), SITE(208578), t307082, uint32_t(1)); }); });
return undefined;
}
// function 198337
Value w24291(const Call& c) { (void)c;     Value w_124613 = c[0]; 
return ({ const Value t307931 = get(global(NM(5), SITE(209290)), NM(4441), SITE(209291)); ({ const Value t307932[] = {add(w_124613, TX(19826))}; invoke(t307931, NM(818), SITE(209292), t307932, uint32_t(1)); }); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w158, "carlines.js:79 function"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)w396, "townfolk.js:50 function"},
{(const void*)w466, "mould.js:36 function"},
{(const void*)w486, "germanykit.js:13 beam"},
{(const void*)f536, "germanyview.js:10 timber"}, {(const void*)w536, "germanyview.js:10 timber"},
{(const void*)w720, "road.js:157 function"},
{(const void*)f1089, "fauna.js:196 limbs"},
{(const void*)f1121, "wildkin.js:31 monkey"},
{(const void*)w1171, "gallery.js:17 function"},
{(const void*)f1249, "roadstop.js:32 boxes"},
{(const void*)w1252, "roadstop.js:34 X"},
{(const void*)w1269, "roadstop.js:53 function"},
{(const void*)w1355, "stationlocal.js:58 function"},
{(const void*)w1398, "stationlocal.js:81 function"},
{(const void*)w1452, "stationlocal.js:123 function"},
{(const void*)w1456, "stationlocal.js:124 function"},
{(const void*)g1514, "stationlocal.js:158 function"}, {(const void*)w1514, "stationlocal.js:158 function"},
{(const void*)w1551, "stationwild.js:17 function"},
{(const void*)w1554, "stationwild.js:18 function"},
{(const void*)g1644, "stationwild.js:56 function"}, {(const void*)w1644, "stationwild.js:56 function"},
{(const void*)w1727, "stationrest.js:59 function"},
{(const void*)g1764, "stationrest.js:74 function"}, {(const void*)w1764, "stationrest.js:74 function"},
{(const void*)w1923, "stationway.js:51 ahead"},
{(const void*)f2078, "crops.js:36 farCrop"},
{(const void*)f2146, "roadpaint.js:33 h4"},
{(const void*)w2201, "roadpaint.js:78 function"},
{(const void*)w2255, "light.js:129 function"},
{(const void*)f2464, "roadview.js:653 dim15"},
{(const void*)w2489, "roadview.js:726 function"},
{(const void*)f2543, "roadview.js:815 ride6"}, {(const void*)w2543, "roadview.js:815 ride6"},
{(const void*)w2546, "roadview.js:827 function"},
{(const void*)w2715, "roadview.js:924 function"},
{(const void*)w2725, "roadview.js:947 function"},
{(const void*)w2733, "roadview.js:953 function"},
{(const void*)f2833, "nevadaview.js:324 porch"},
{(const void*)w2838, "nevadaview.js:339 function"},
{(const void*)f3020, "africaview.js:87 counter2"},
{(const void*)f3106, "asiaview.js:116 out10"},
{(const void*)w3129, "asiaview.js:170 function"},
{(const void*)w3224, "asiaplaces.js:137 function"},
{(const void*)f3244, "africaplaces.js:62 either3"},
{(const void*)w3311, "floridaview.js:304 function"},
{(const void*)f3441, "mooncity.js:38 hanging"},
{(const void*)f3474, "mooncity.js:93 street4"},
{(const void*)w3487, "mooncity.js:106 function"},
{(const void*)w3504, "mooncity.js:111 function"},
{(const void*)f3641, "moonsky.js:39 earth"},
{(const void*)f3689, "moonlockview.js:111 G23"},
{(const void*)w3760, "dreamview.js:174 function"},
{(const void*)w3772, "japankit.js:132 function"},
{(const void*)w3795, "japankit.js:170 function"},
{(const void*)w3955, "japantowns.js:40 function"},
{(const void*)f4029, "japanlittles.js:22 robed2"},
{(const void*)f4034, "japancars.js:23 r4"},
{(const void*)f4083, "coarse.js:92 h4"},
{(const void*)f4088, "coarse.js:95 base11"},
{(const void*)f4283, "sown.js:14 q2"},
{(const void*)w4313, "sown.js:49 function"},
{(const void*)f4372, "portal.js:33 F6"},
{(const void*)f4502, "mend.js:17 lines7"},
{(const void*)f4550, "stop.js:34 place4"},
{(const void*)f4587, "form3.js:60 steps2"},
{(const void*)f4626, "form3.js:144 bf"}, {(const void*)w4626, "form3.js:144 bf"},
{(const void*)f4714, "form3.js:199 r4"},
{(const void*)w4814, "cast.js:50 function"},
{(const void*)w4822, "meet.js:10 sky"},
{(const void*)f4906, "gate.js:27 slab4"},
{(const void*)f4922, "lines.js:7 X"},
{(const void*)f4927, "lines.js:10 w"},
{(const void*)w4959, "skyline.js:14 function"},
{(const void*)f5035, "skin.js:26 l"},
{(const void*)w5062, "solid.js:10 function"},
{(const void*)w5065, "solid.js:13 draw"},
{(const void*)w5067, "solid.js:13 function"},
{(const void*)f5078, "solid.js:23 plain10"},
{(const void*)w5094, "solid.js:39 function"},
{(const void*)w5185, "solid.js:88 function"},
{(const void*)f5223, "solid.js:137 metal"},
{(const void*)f5227, "solid.js:141 m4"}, {(const void*)w5227, "solid.js:141 m4"},
{(const void*)w5301, "moonview.js:38 function"},
{(const void*)f5308, "marks.js:21 traces"},
{(const void*)f5388, "strip.js:8 glyph"},
{(const void*)f5487, "board.js:55 stack3"},
{(const void*)w5499, "board.js:69 function"},
{(const void*)w5747, "careerroad.js:64 function"},
{(const void*)w5754, "careerroad.js:67 function"},
{(const void*)w5789, "career.js:290 function"},
{(const void*)w5889, "career.js:722 function"},
{(const void*)f5951, "career.js:891 winter2"},
{(const void*)w5973, "career.js:929 function"},
{(const void*)w6045, "shoprudy.js:31 function"},
{(const void*)w6167, "shopollie.js:65 function"},
{(const void*)w6204, "shopollie.js:129 function"},
{(const void*)w6213, "shopollie.js:132 function"},
{(const void*)w6295, "shophome.js:56 function"},
{(const void*)w6337, "shophome.js:111 function"},
{(const void*)f6451, "shopshed.js:236 loses"}, {(const void*)w6451, "shopshed.js:236 loses"},
{(const void*)f6471, "shopshed.js:257 landed"}, {(const void*)w6471, "shopshed.js:257 landed"},
{(const void*)w6474, "shopshed.js:259 at"},
{(const void*)w6597, "shopacts.js:76 function"},
{(const void*)w6632, "shopacts.js:139 at"},
{(const void*)w6748, "shopbig.js:52 at"},
{(const void*)f6787, "storynear.js:89 crease"},
{(const void*)w6880, "main.js:542 function"},
{(const void*)f6881, "main.js:543 sitIn"},
{(const void*)w6890, "main.js:568 function"},
{(const void*)f6893, "main.js:584 keepHeat"},
{(const void*)f6930, "shim.js:2 no"}, {(const void*)w6930, "shim.js:2 no"},
{(const void*)w6960, "units.js:25 back"},
{(const void*)w7024, "draw.js:179 slab"},
{(const void*)w7092, "draw.js:267 function"},
{(const void*)w7124, "draw.js:322 draw"},
{(const void*)w7152, "draw.js:379 draw"},
{(const void*)w7180, "dials2.js:38 function"},
{(const void*)w7342, "dials2.js:453 max"},
{(const void*)w7455, "dials.js:172 function"},
{(const void*)w7590, "dials.js:428 function"},
{(const void*)w7615, "dials.js:459 live"},
{(const void*)w7621, "dials.js:464 function"},
{(const void*)w7628, "dials.js:500 squat"},
{(const void*)w7653, "dials.js:582 wear"},
{(const void*)w7659, "dials.js:593 function"},
{(const void*)w7816, "report.js:17 function"},
{(const void*)w7960, "paint.js:76 cloudy"},
{(const void*)w7970, "paint.js:84 draw"},
{(const void*)w8116, "traffic.js:100 lid"},
{(const void*)w8119, "traffic.js:105 back"},
{(const void*)w8145, "traffic.js:159 rungs"},
{(const void*)w8232, "traffic.js:309 nose"},
{(const void*)w8386, "traffic.js:598 nose"},
{(const void*)w8461, "eight.js:13 function"},
{(const void*)w8482, "eight.js:201 bonnet"},
{(const void*)w8521, "eight.js:630 bonnet"},
{(const void*)w8531, "edgelight.js:3 hole2"},
{(const void*)w8565, "bones.js:20 ARM"},
{(const void*)w8704, "young.js:7 curve"},
{(const void*)w8725, "young.js:24 rim"},
{(const void*)w8779, "young.js:549 rear"},
{(const void*)f8824, "bikes.js:98 st6"},
{(const void*)w8840, "bikes.js:488 draw"},
{(const void*)w8915, "street.js:532 dash"},
{(const void*)f9008, "cars3.js:19 c2"},
{(const void*)w9024, "cars3.js:143 bonnet"},
{(const void*)f9027, "cars3.js:161 p"},
{(const void*)w9178, "hoods.js:74 draw"},
{(const void*)f9190, "hoods.js:87 at0"},
{(const void*)w9279, "young.js:53 door"},
{(const void*)w9286, "street.js:23 door"},
{(const void*)w9410, "built.js:32 clear"},
{(const void*)w9427, "form.js:39 bezierCurveTo"},
{(const void*)w9467, "townside.js:32 function"},
{(const void*)w9796, "germanystation.js:26 function"},
{(const void*)w9824, "germanystation.js:77 function"},
{(const void*)f9874, "alpsview.js:63 green5"}, {(const void*)w9874, "alpsview.js:63 green5"},
{(const void*)w9924, "alpsview.js:140 bees"},
{(const void*)w10111, "germanyland.js:139 function"},
{(const void*)w10137, "germanyregions.js:7 dusk"},
{(const void*)w10265, "groves.js:16 rimmed"},
{(const void*)w10300, "roadfine.js:45 rows2"},
{(const void*)w10314, "roadfine.js:74 posed"},
{(const void*)w10337, "roadcars.js:68 rvtow"},
{(const void*)w10360, "roadhorn.js:16 rnd"},
{(const void*)w10487, "roadsolid.js:17 partsOf"},
{(const void*)w10490, "roadsolid.js:28 tailOf"},
{(const void*)w10491, "roadsolid.js:29 tailWay"},
{(const void*)w10519, "roadroom.js:29 others"},
{(const void*)w10574, "roadhand.js:77 near"},
{(const void*)w10752, "roadlamps.js:17 clearWall"},
{(const void*)w10840, "roadage.js:150 earth"},
{(const void*)w10883, "figure.js:21 wave"},
{(const void*)w11002, "fauna.js:10 function"},
{(const void*)w11040, "wildkin.js:137 monkeyWalk"},
{(const void*)w11059, "nature.js:6 lin"},
{(const void*)w11068, "gallery.js:6 function"},
{(const void*)w11128, "roadside.js:129 function"},
{(const void*)w11146, "roadyard.js:58 into"},
{(const void*)w11282, "roadstop.js:129 park"},
{(const void*)w11370, "stationrest.js:28 meal"},
{(const void*)g11465, "stationplays.js:118 function"}, {(const void*)w11465, "stationplays.js:118 function"},
{(const void*)g11502, "stationlife.js:45 step5"}, {(const void*)w11502, "stationlife.js:45 step5"},
{(const void*)w11558, "stationlife.js:110 function"},
{(const void*)w11560, "stationlife.js:112 function"},
{(const void*)w11736, "roadsky.js:32 rnd"},
{(const void*)w11755, "africabeasts.js:9 dots2"},
{(const void*)w11875, "cloudpaint.js:24 function"},
{(const void*)w11903, "cloudpaint.js:163 function"},
{(const void*)w11941, "clouds.js:92 function"},
{(const void*)w11987, "weather.js:76 turn"},
{(const void*)w12003, "weather.js:129 held"},
{(const void*)w12081, "wild.js:91 function"},
{(const void*)w12267, "shopthings.js:124 dog"},
{(const void*)w12299, "shopwrecks.js:9 spud"},
{(const void*)w12317, "shopwrecks.js:78 function"},
{(const void*)w12343, "shopwrecks.js:118 packed"},
{(const void*)w12484, "roadview.js:70 firm"},
{(const void*)w12633, "alpsvillage.js:16 function"},
{(const void*)w12663, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12737, "alpsregions.js:16 species"},
{(const void*)w12760, "alpslittles.js:11 board3"},
{(const void*)w12908, "nevadaview.js:194 function"},
{(const void*)w12910, "nevadaview.js:204 solar"},
{(const void*)w12915, "nevadaview.js:212 function"},
{(const void*)w12918, "nevadaview.js:218 function"},
{(const void*)w13051, "nevadaland.js:100 hue2"},
{(const void*)w13217, "nevadasights.js:94 function"},
{(const void*)w13258, "nevadasights.js:141 hillletter"},
{(const void*)w13279, "nevadasights.js:163 dairy"},
{(const void*)w13410, "nevadalittles.js:159 bison"},
{(const void*)w13471, "nevadacity.js:65 function"},
{(const void*)w13553, "africaplants.js:32 quiver"},
{(const void*)w13595, "africahouses.js:57 goats"},
{(const void*)w13730, "africaview.js:31 school"},
{(const void*)w13740, "africaview.js:39 windpump"},
{(const void*)w13764, "africaview.js:60 function"},
{(const void*)w13774, "africaview.js:69 function"},
{(const void*)f13792, "africaview.js:152 mat5"}, {(const void*)w13792, "africaview.js:152 mat5"},
{(const void*)w13824, "stalls.js:22 function"},
{(const void*)w13832, "africamarket.js:5 seller"},
{(const void*)w14009, "asiaview.js:274 kilns"},
{(const void*)w14128, "asiaplaces.js:153 pearlfarm"},
{(const void*)w14142, "asiaplaces.js:170 posthall"},
{(const void*)w14349, "africa.js:9 dryDay2"},
{(const void*)w14480, "asiabazaar.js:80 function"},
{(const void*)w14527, "asia.js:109 species"},
{(const void*)w14548, "floridaview.js:21 slashpine"},
{(const void*)w14593, "floridaview.js:154 parasail"},
{(const void*)w14666, "floridaview.js:242 bonfire"},
{(const void*)w14809, "floridaplaces.js:194 function"},
{(const void*)f14812, "floridaplaces.js:197 edge8"},
{(const void*)w14837, "floridaplaces.js:218 sugarmill"},
{(const void*)w14962, "florida.js:36 function"},
{(const void*)w14980, "florida.js:70 species"},
{(const void*)f15119, "moontown.js:25 r4"},
{(const void*)w15145, "moontown.js:60 pong"},
{(const void*)w15203, "mooncity.js:5 function"},
{(const void*)w15456, "dreamview.js:155 dish"},
{(const void*)f15592, "japantokyo.js:26 r4"},
{(const void*)w15650, "japansights.js:11 goes"},
{(const void*)w15757, "japanlittles.js:18 tint"},
{(const void*)w15820, "japanlittles.js:90 function"},
{(const void*)w15952, "japan.js:90 species"},
{(const void*)w16007, "stamps.js:22 function"},
{(const void*)w16024, "stamps.js:34 again"},
{(const void*)w16034, "stamps.js:52 spanOf"},
{(const void*)w16068, "earth.js:8 mixc7"},
{(const void*)w16131, "roofs.js:47 function"},
{(const void*)w16210, "rails.js:68 metro"},
{(const void*)w16215, "rails.js:74 function"},
{(const void*)w16229, "portal.js:8 wing3"},
{(const void*)w16252, "sites.js:27 box"},
{(const void*)w16287, "sites.js:72 bike"},
{(const void*)w16305, "sites.js:103 reel"},
{(const void*)w16413, "mend.js:9 coat2"},
{(const void*)w16474, "close.js:26 function"},
{(const void*)w16479, "close.js:44 dir"},
{(const void*)w16541, "moon.js:74 function"},
{(const void*)w16587, "moon.js:114 function"},
{(const void*)w16600, "moon.js:127 function"},
{(const void*)w16627, "moon.js:146 function"},
{(const void*)w16721, "moon.js:201 paint"},
{(const void*)w16791, "form3.js:106 function"},
{(const void*)w16897, "skyline.js:8 asia"},
{(const void*)w16951, "scene.js:83 stake"},
{(const void*)w16966, "scene.js:111 function"},
{(const void*)f16994, "scene.js:164 deep4"},
{(const void*)w17033, "scene.js:204 W"},
{(const void*)w17104, "scene.js:265 yard"},
{(const void*)f17144, "scene.js:296 Q6"},
{(const void*)f17243, "scene.js:435 u"}, {(const void*)w17243, "scene.js:435 u"},
{(const void*)w17294, "sky.js:59 step"},
{(const void*)w17397, "out.js:42 warbird"},
{(const void*)w17490, "ride.js:1 warm"},
{(const void*)w17496, "herd.js:13 drop"},
{(const void*)w17723, "view.js:65 function"},
{(const void*)w17867, "glass.js:21 step"},
{(const void*)w17975, "scene.js:250 clip"},
{(const void*)w17984, "scene.js:273 setCar"},
{(const void*)w17999, "scene.js:332 crashStep"},
{(const void*)w18006, "scene.js:357 marshal"},
{(const void*)w18055, "scene.js:583 extras"},
{(const void*)w18218, "strip.js:93 line"},
{(const void*)w18345, "together.js:6 net3"},
{(const void*)w18370, "link.js:21 drop"},
{(const void*)w18381, "link.js:56 watch"},
{(const void*)w18409, "wheel.js:34 step"},
{(const void*)w18569, "crowd.js:157 pulledUp"},
{(const void*)w18682, "surroundlife.js:47 function"},
{(const void*)w18706, "surroundlife.js:72 function"},
{(const void*)w18842, "surroundlife.js:206 run6"},
{(const void*)w18885, "surround.js:50 function"},
{(const void*)w19088, "surround.js:288 function"},
{(const void*)w19266, "announcer.js:62 function"},
{(const void*)w19361, "stage.js:58 boots"},
{(const void*)w19364, "stage.js:63 floor"},
{(const void*)w19418, "venue.js:7 function"},
{(const void*)f19513, "venue.js:156 X"},
{(const void*)w19533, "venue.js:173 lampPost"},
{(const void*)w19549, "board.js:12 first2"},
{(const void*)w19686, "reins.js:54 space"},
{(const void*)w19873, "tour.js:323 function"},
{(const void*)w20002, "rumble.js:7 constructor"},
{(const void*)w20147, "story.js:116 lines"},
{(const void*)w20347, "story.js:462 function"},
{(const void*)w20443, "career.js:191 function"},
{(const void*)w20504, "career.js:301 hornAt"},
{(const void*)w20559, "career.js:458 clean"},
{(const void*)w20641, "career.js:504 ok"},
{(const void*)w20706, "career.js:586 runin"},
{(const void*)w20929, "career.js:1031 function"},
{(const void*)w20960, "career.js:1054 function"},
{(const void*)w21023, "careerrun.js:49 function"},
{(const void*)w21024, "careerrun.js:51 to"},
{(const void*)w21048, "careerrun.js:100 first"},
{(const void*)w21054, "careerrun.js:116 result"},
{(const void*)w21108, "shoprudy.js:70 function"},
{(const void*)w21232, "shopunder.js:4 on4"},
{(const void*)w21308, "shopollie.js:108 function"},
{(const void*)w21342, "shopollie.js:150 function"},
{(const void*)w21411, "shophome.js:1 fits"},
{(const void*)w21437, "shopdrive.js:1 things"},
{(const void*)w21490, "shophome.js:25 machine"},
{(const void*)w21624, "shopshed.js:5 lift"},
{(const void*)w21671, "shopshed.js:81 still"},
{(const void*)w21720, "shopshed.js:154 ghost"},
{(const void*)w21776, "shopacts.js:170 gearbox"},
{(const void*)f21959, "shopsound.js:30 read7"},
{(const void*)w22039, "shop.js:61 function"},
{(const void*)w22069, "shop.js:92 function"},
{(const void*)w22114, "shopview.js:24 put"},
{(const void*)w22169, "shopdeal.js:54 function"},
{(const void*)w22227, "shopbig.js:67 title"},
{(const void*)w22258, "shopfilm.js:57 line7"},
{(const void*)w22399, "firstevening.js:85 function"},
{(const void*)f22410, "firstevening.js:112 at19"},
{(const void*)w22431, "firstevening.js:156 function"},
{(const void*)w22440, "firstevening.js:168 function"},
{(const void*)w22463, "firstevening.js:181 function"},
{(const void*)w22477, "tin.js:7 st5"},
{(const void*)w22491, "tin.js:42 still"},
{(const void*)w22646, "weekcard.js:95 function"},
{(const void*)w22686, "weekcard.js:123 live"},
{(const void*)w22696, "weekcard.js:128 live"},
{(const void*)w22717, "weekcard.js:143 function"},
{(const void*)w22779, "weekcard.js:182 function"},
{(const void*)w22864, "storyart.js:58 function"},
{(const void*)w22865, "storyart.js:59 shed3"},
{(const void*)w22866, "storyart.js:60 function"},
{(const void*)w22880, "storyart.js:69 over"},
{(const void*)w22937, "storyart.js:104 back"},
{(const void*)w22949, "storyart.js:111 live"},
{(const void*)w22965, "storyart.js:120 over"},
{(const void*)w23029, "storyart.js:146 live"},
{(const void*)w23072, "storyart.js:180 tapehands"},
{(const void*)w23150, "storyart.js:207 cross"},
{(const void*)w23158, "storyart.js:209 function"},
{(const void*)w23224, "storyart.js:231 function"},
{(const void*)w23321, "roadpages.js:52 done"},
{(const void*)w23396, "roadcards.js:79 function"},
{(const void*)w23400, "roadcards.js:81 function"},
{(const void*)w23424, "roadcards.js:101 live"},
{(const void*)w23455, "careerview.js:12 function"},
{(const void*)w23456, "careerview.js:12 function"},
{(const void*)w23536, "careerview.js:152 function"},
{(const void*)w23577, "careerview.js:194 function"},
{(const void*)w23688, "main.js:20 read6"},
{(const void*)w23719, "main.js:91 keepTank"},
{(const void*)w23726, "main.js:94 welcome"},
{(const void*)w23801, "main.js:278 unpark"},
{(const void*)w23880, "main.js:320 function"},
{(const void*)w23900, "main.js:352 function"},
{(const void*)w23942, "main.js:400 function"},
{(const void*)w24077, "main.js:514 function"},
{(const void*)w24126, "main.js:552 blip"},
{(const void*)w24134, "main.js:552 close"},
{(const void*)w24291, "main.js:818 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
