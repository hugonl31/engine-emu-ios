#include "game.hpp"
// h4 558
Value f9(double e_6243, Value seed2_6229, Value id_6230, Value i_6237) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6229, Value((970.0 + e_6243)), id_6230, i_6237}; call(G.hash_29, undefined, t95, uint32_t(4)); });
}
// function 7956
Value w79(const Call& c) { (void)c;   const Value cx_6699 = c.fn->held_()[0]; const Value cy_6700 = c.fn->held_()[1]; Box* y02_6684 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_6680 = c.fn->held_()[3];  const Value t781 = listOf(c[0]); Value x_6702 = element(t781, 0.0); Value y_6703 = element(t781, 1.0); 
{ double q2_6704 = 1.0;
for (; (q2_6704 > 0.3); (void)(q2_6704 = (q2_6704 - 0.22))) {
{
Value u_6705 = add(cx_6699, Value(({ double t783 = (num(x_6702) - num(cx_6699)); (t783 * q2_6704); }))); Value v_6706 = add(cy_6700, Value(({ double t784 = (num(y_6703) - num(cy_6700)); (t784 * q2_6704); })));
if (truthy(f75(u_6705, v_6706, y02_6684, leafy_6680))) {
return listed({u_6705, v_6706});
}
}
} }
return listed({cx_6699, cy_6700});
}
// fill 8519
Value w127(const Call& c) { (void)c;   const Value K_7148 = c.fn->held_()[0]; const Value o_7149 = c.fn->held_()[1];  Value q2_7177 = c[0]; 
return ({ const Value t1461 = K_7148; ({ const Value t1462[] = {({ const Value t1463 = K_7148; ({ const Value t1464[] = {({ const Value t1465 = K_7148; ({ const Value t1466[] = {get(o_7149, NM(74), SITE(939)), ({ const Value t1467 = get(K_7148, NM(190), SITE(940)); ({ const Value t1468[] = {q2_7177}; invoke(t1467, NM(229), SITE(941), t1468, uint32_t(1)); }); })}; invoke(t1465, NM(248), SITE(942), t1466, uint32_t(2)); }); }), get(get(K_7148, NM(190), SITE(943)), NM(62), SITE(944)), Value((0.35 * num(get(get(K_7148, NM(190), SITE(945)), NM(179), SITE(946)))))}; invoke(t1463, NM(189), SITE(947), t1464, uint32_t(3)); }); })}; invoke(t1461, NM(188), SITE(948), t1462, uint32_t(1)); }); });
}
// function 9178
Value w140(const Call& c) { (void)c;   const Value sun_7310 = c.fn->held_()[0]; const Value lo_7311 = c.fn->held_()[1]; const Value hi_7312 = c.fn->held_()[2];  Value g_7313 = c[0]; 
return Value(((equal(element(g_7313, 5.0), sun_7310) && less(element(g_7313, 4.0), lo_7311, 1)) && less(element(g_7313, 4.0), hi_7312, 2)));
}
// H5 12708
Value f217(Value X_8000, Value world_7986) { 
return ({ const Value t3230 = world_7986; ({ const Value t3231[] = {X_8000}; invoke(t3230, NM(338), SITE(2102), t3231, uint32_t(1)); }); });
}
// function 16765
Value w267(const Call& c) { (void)c;     Value o_8454 = c[0]; 
return get(o_8454, NM(409), SITE(2727));
}
// has8 16560
Value f310(Value c2_8628, Value k_8629, Box* REG_8253) { 
return element(element(REG_8253->v, get(c2_8628, NM(67), SITE(2878))), k_8629);
}
// function 16632
Value w349(const Call& c) { (void)c;   const Value j_8720 = c.fn->held_()[0]; const Value key7_8721 = c.fn->held_()[1]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t4604 = ({ Value t4601; t4601 = ({ const Value t4603 = f345(j_8720, key7_8721, listed({f344(Value((num(j_8720) - 1.0)), key7_8721, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254), ({ double t4602 = (num(j_8720) - 1.0); f345(Value(t4602), key7_8721, listed({f344(Value((num(j_8720) - 2.0)), key7_8721, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)}), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); })}), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); if (t4603.none()) goto L4600; get(t4603, NM(78), SITE(2971)); }); L4600: t4601; }); !t4604.none() ? t4604 : Value((-1.0)); });
}
// lower2 17561
Value f415(double e_9072, Value far6_9073, Value R3_9053, Value leg3_9058, Value sk_9056, Value foot7_9059, double turn4_9055, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
Value f3_9074 = f414(e_9072, R3_9053, turn4_9055); const Value t5225 = listOf(({ const Value t5224[] = {get(R3_9053, NM(518), SITE(3430)), listed({Value((num(element(f3_9074, 0.0)) - 0.03)), add(element(f3_9074, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_557, undefined, t5224, uint32_t(5)); })); Value a2_9075 = element(t5225, 0.0); Value k_9076 = element(t5225, 1.0); Value b_9077 = element(t5225, 2.0);
(void)f413(listed({a2_9075, k_9076}), 0.13, leg3_9058, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ Value t5226 = listed({k_9076, b_9077}); f413(t5226, 0.1, (truthy(get(R3_9053, NM(240), SITE(3431))) ? sk_9056 : leg3_9058), c2_9047, big3_9060, ink_9050, w_9051); });
(void)f413(listed({listed({Value((num(element(b_9077, 0.0)) - 0.03)), Value((num(element(b_9077, 1.0)) - 0.03))}), listed({add(element(b_9077, 0.0), Value(0.14)), Value((num(element(b_9077, 1.0)) - 0.04))})}), 0.07, foot7_9059, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ far6_9073; undefined; });
return undefined;
}
// lit6 21371
Value f458(double a3_9439, Value col_9440, Value fire4_9421, Value line8_9422, Value c2_9400, Value css11_9401, Value K_9390, double g_9407) { if (missing(col_9440)) col_9440 = fire4_9421; 
double y02_9441 = f454(add(line8_9422, Value(420.0)), K_9390, g_9407); double y12_9442 = Jmax((y02_9441 + 3.0), f454(Value((num(line8_9422) - 420.0)), K_9390, g_9407)); Value q2_9443 = ({ const Value t6261 = c2_9400; ({ const Value t6262[] = {Value(0.0), Value(y02_9441), Value(0.0), Value(y12_9442)}; invoke(t6261, NM(225), SITE(4329), t6262, uint32_t(4)); }); });
(void)({ const Value t6263 = q2_9443; ({ const Value t6264[] = {Value(0.0), ({ const Value t6265[] = {col_9440, Value(a3_9439)}; call(css11_9401, undefined, t6265, uint32_t(2)); })}; invoke(t6263, NM(226), SITE(4330), t6264, uint32_t(2)); }); });
(void)({ const Value t6266 = q2_9443; ({ const Value t6267[] = {Value(1.0), ({ const Value t6268[] = {col_9440, Value(0.0)}; call(css11_9401, undefined, t6268, uint32_t(2)); })}; invoke(t6266, NM(226), SITE(4331), t6267, uint32_t(2)); }); });
return q2_9443;
}
// melon 22337
Value w509(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7030[] = {listed({listed({Value((num(x_9750) - 0.1)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.14)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.06))})}), ({ const Value t7031[] = {TX(337)}; call(tint4_9742, undefined, t7031, uint32_t(1)); })}; call(area5_9745, undefined, t7030, uint32_t(2)); });
}
// hose 22390
Value w525(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4]; const Value time_9749 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6];   
(void)({ Value t7091 = listed({listed({Value((num(x_9750) - 0.4)), Value(0.02)}), listed({Value((num(x_9750) - 0.2)), Value((num(y_9751) - 0.4))}), listed({x_9750, y_9751}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.04))})}); f495(t7091, 0.035, ({ const Value t7090[] = {TX(355)}; call(tint4_9742, undefined, t7090, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7093 = ({ const Value t7092[] = {TX(329)}; call(tint4_9742, undefined, t7092, uint32_t(1)); }); set(c2_9739, NM(131), t7093, SITE(4819)); t7093; });
(void)({ const Value t7095 = ({ const Value t7094[] = {Value(0.02), Value((0.9 * num(w_9740)))}; call(G.max2_671, undefined, t7094, uint32_t(2)); }); set(c2_9739, NM(135), t7095, SITE(4820)); t7095; });
(void)({ const Value t7096 = c2_9739; invoke(t7096, NM(132), SITE(4821), nullptr, uint32_t(0)); });
{ double i_9778 = 0.0;
for (; (i_9778 < 6.0); (i_9778 = (i_9778 + 1.0))) {
{
Value u_9779 = f45(time_9749, 2.2, i_9778, Value(6.0), undefined); Value X_9780 = ({ Value t7098 = add(x_9750, Value(0.12)); add(t7098, Value((num(u_9779) * 1.3))); }); double Y_9781 = ({ Value t7100 = ({ Value t7099 = add(y_9751, Value(0.05)); add(t7099, Value((num(u_9779) * 0.25))); }); (num(t7100) - ((num(u_9779) * num(u_9779)) * 0.8)); });
(void)({ const Value t7101 = c2_9739; ({ const Value t7102[] = {X_9780, Value(Y_9781)}; invoke(t7101, NM(139), SITE(4822), t7102, uint32_t(2)); }); });
(void)({ const Value t7103 = c2_9739; ({ const Value t7104[] = {add(X_9780, Value(0.1)), Value((Y_9781 - 0.02))}; invoke(t7103, NM(138), SITE(4823), t7104, uint32_t(2)); }); });
}
} }
(void)({ const Value t7105 = c2_9739; invoke(t7105, NM(136), SITE(4824), nullptr, uint32_t(0)); });
return undefined;
}
// fiddle 22524
Value w561(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value x_9750 = c.fn->held_()[4]; const Value y_9751 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value c2_9739 = c.fn->held_()[7]; const Value w_9740 = c.fn->held_()[8];   
Value a2_9800 = listed({add(element(S37_9747, 0.0), Value(0.1)), add(element(S37_9747, 1.0), Value(0.07))});
(void)({ Value t7252 = listed({a2_9800, listed({add(element(L2_9738, 0.0), Value(0.1)), add(element(L2_9738, 1.0), Value(0.02))})}); f495(t7252, 0.03, ({ const Value t7251[] = {TX(393)}; call(tint4_9742, undefined, t7251, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7253[] = {add(element(a2_9800, 0.0), Value(0.06)), element(a2_9800, 1.0), Value(0.08), ({ const Value t7254[] = {TX(396)}; call(tint4_9742, undefined, t7254, uint32_t(1)); })}; call(disc_9746, undefined, t7253, uint32_t(4)); });
(void)({ const Value t7255[] = {add(element(a2_9800, 0.0), Value(0.17)), Value((num(element(a2_9800, 1.0)) - 0.005)), Value(0.065), ({ const Value t7256[] = {TX(396)}; call(tint4_9742, undefined, t7256, uint32_t(1)); })}; call(disc_9746, undefined, t7255, uint32_t(4)); });
(void)({ Value t7258 = listed({listed({Value((num(x_9750) - 0.1)), Value((num(y_9751) - 0.3))}), listed({add(x_9750, Value(0.08)), add(y_9751, Value(0.3))})}); f495(t7258, 0.014, ({ const Value t7257[] = {TX(397)}; call(tint4_9742, undefined, t7257, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// run9 25155
Value f668(double off3_10603, double a2_10604, double b_10605, double x02_10606, double x12_10607, double lift6_10608, double f3_10582, double big3_10583) { Globals& G = *now_; 
double u_10609 = Jmod((Jmod((f3_10582 - off3_10603), 1.0) + 1.0), 1.0);
if (((u_10609 >= a2_10604) && (u_10609 < b_10605))) {
return listed({Value((num(({ const Value t10575[] = {Value(x02_10606), Value(x12_10607), Value(((u_10609 - a2_10604) / (b_10605 - a2_10604)))}; call(G.mix_26, undefined, t10575, uint32_t(3)); })) * big3_10583)), Value(0.0), Value(((u_10609 - a2_10604) / (b_10605 - a2_10604)))});
}
double v_10610 = (((u_10609 < a2_10604) ? ((u_10609 + 1.0) - b_10605) : (u_10609 - b_10605)) / ((1.0 - b_10605) + a2_10604)); double e_10611 = ((v_10610 * v_10610) * (3.0 - (2.0 * v_10610)));
return listed({Value((num(({ const Value t10576[] = {Value(x12_10607), Value(x02_10606), Value(e_10611)}; call(G.mix_26, undefined, t10576, uint32_t(3)); })) * big3_10583)), Value(((lift6_10608 * num(({ const Value t10577[] = {Value((v_10610 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10577, uint32_t(1)); }))) * big3_10583)), Value((1.0 - v_10610))});
}
// look 25983
Value f685(Value o_10794, Value U2_10795, Value mid6_10796, Value things20_10797, Value far6_10798, double back4_10799, Value tightest_10800, Value rec_10801, Value thin2_10802) { Globals& G = *now_; if (missing(far6_10798)) far6_10798 = Value(60.0); if (missing(back4_10799)) back4_10799 = 0.0; if (missing(rec_10801)) rec_10801 = null; if (missing(thin2_10802)) thin2_10802 = Value(false); 
Value q2_10803 = G.probe_834; Value w_10804 = ({ const Value t11108[] = {o_10794}; call(G.width_827, undefined, t11108, uint32_t(1)); }); Value me_10805 = made(SHAPE(77), {Value(0.0), Value(0.0), Value((num(get(o_10794, NM(11), SITE(7131))) / 2.0)), Value((num(w_10804) / 2.0)), Value(1.0), Value(0.0)});
Value u0_10807 = ({ const Value t11109 = get(o_10794, NM(818), SITE(7132)); !t11109.none() ? t11109 : get(o_10794, NM(820), SITE(7133)); });
(void)({ const Value t11110 = get(o_10794, NM(81), SITE(7134)); set(q2_10803, NM(81), t11110, SITE(7135)); t11110; });
(void)({ const Value t11111 = u0_10807; set(q2_10803, NM(818), t11111, SITE(7136)); t11111; });
(void)({ const Value t11113 = ({ const Value t11112 = get(o_10794, NM(819), SITE(7137)); truthy(t11112) ? t11112 : Value(0.0); }); set(q2_10803, NM(819), t11113, SITE(7138)); t11113; });
if (truthy(back4_10799)) {
(void)f684(q2_10803, u0_10807, Value((-back4_10799)), Value(1.0), get(o_10794, NM(11), SITE(7139)), undefined, undefined);
}
Value from3_10808 = get(q2_10803, NM(81), SITE(7140));
(void)f686(q2_10803, me_10805, mid6_10796);
Value l_10809 = Value(array());
for (Walk t11114(things20_10797); t11114.next();) { Value t_10813 = t11114.now();
{
if ((({ Value t11116 = add(({ Value t11115 = get(get(t_10813, NM(204), SITE(7141)), NM(0), SITE(7142)); add(t11115, get(get(t_10813, NM(204), SITE(7143)), NM(100), SITE(7144))); }), Value(1.0)); less(t11116, Value(((num(from3_10808) - (num(get(o_10794, NM(11), SITE(7145))) / 2.0)) - 0.5)), 0); }) || ({ double t11119 = ({ Value t11117 = get(get(t_10813, NM(204), SITE(7146)), NM(0), SITE(7147)); (num(t11117) - num(get(get(t_10813, NM(204), SITE(7148)), NM(100), SITE(7149)))); }); less(Value(t11119), ({ Value t11118 = add(from3_10808, far6_10798); add(t11118, get(o_10794, NM(11), SITE(7150))); }), 1); }))) {
continue;
}
for (Walk t11120((truthy(get(t_10813, NM(59), SITE(7154))) ? (truthy(({ const bool t11125 = less(({ const Value t11124 = get(o_10794, NM(821), SITE(7152)); truthy(t11124) ? t11124 : get(o_10794, NM(822), SITE(7153)); }), Value(7.0), 1); t11125 ? Value(t11125) : thin2_10802; })) ? ({ const Value t11122 = G.SOFT_833; ({ const Value t11123[] = {Value(1.0)}; invoke(t11122, NM(187), SITE(7151), t11123, uint32_t(1)); }); }) : G.SOFT_833) : (truthy(thin2_10802) ? G.THIN3_831 : G.HARD2_832))); t11120.next();) { const Value t11121 = listOf(t11120.now()); Value m3_10814 = element(t11121, 0.0); Value n3_10815 = element(t11121, 1.0);
if (!f683(me_10805, get(t_10813, NM(204), SITE(7155)), m3_10814, n3_10815)) {
{
(void)({ const Value t11126 = l_10809; ({ const Value t11127[] = {listed({t_10813, m3_10814, n3_10815})}; invoke(t11126, NM(5), SITE(7156), t11127, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_10810 = 0.0; Value done2_10811 = undefined;
if (truthy(rec_10801)) {
(void)({ const Value t11128 = rec_10801; ({ const Value t11129[] = {made(SHAPE(78), {({ Obj* t11130 = object(1); copyInto(t11130, me_10805); Value{t11130}; }), Value(0.0)})}; invoke(t11128, NM(5), SITE(7157), t11129, uint32_t(1)); }); });
}
while (less(Value(gone2_10810), far6_10798, 0)) {
{
double ds_10816 = ((gone2_10810 < 12.0) ? 0.15 : ((gone2_10810 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11132 = ({ const Value t11131[] = {Value(1.5), get(o_10794, NM(141), SITE(7158))}; call(G.max5_812, undefined, t11131, uint32_t(2)); }); f684(q2_10803, U2_10795, Value(ds_10816), t11132, get(o_10794, NM(11), SITE(7159)), Value(2.5), tightest_10800); });
(void)(gone2_10810 = (gone2_10810 + ds_10816));
(void)f686(q2_10803, me_10805, mid6_10796);
for (Walk t11133(l_10809); t11133.next();) { const Value t11134 = listOf(t11133.now()); Value t_10817 = element(t11134, 0.0); Value m3_10818 = element(t11134, 1.0); Value n3_10819 = element(t11134, 2.0);
if (f683(me_10805, get(t_10817, NM(204), SITE(7160)), m3_10818, n3_10819)) {
return made(SHAPE(79), {Value((gone2_10810 - ds_10816)), t_10817, get(q2_10803, NM(818), SITE(7161)), U2_10795, done2_10811, get(q2_10803, NM(81), SITE(7162))});
}
}
if (({ Value t11135 = done2_10811; equal(t11135, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11139 = rec_10801; !truthy(t11139) ? t11139 : Value(({ double t11138 = gone2_10810; less(Value(t11138), add(get(({ const Value t11136 = rec_10801; ({ const Value t11137[] = {Value((-1.0))}; invoke(t11136, NM(6), SITE(7163), t11137, uint32_t(1)); }); }), NM(6), SITE(7164)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11140 = rec_10801; ({ const Value t11141[] = {made(SHAPE(78), {({ Obj* t11142 = object(1); copyInto(t11142, me_10805); Value{t11142}; }), Value(gone2_10810)})}; invoke(t11140, NM(5), SITE(7165), t11141, uint32_t(1)); }); });
}
if (truthy(({ const Value t11143[] = {Value((num(get(q2_10803, NM(818), SITE(7166))) - num(U2_10795))), get(q2_10803, NM(819), SITE(7167))}; call(G.inLane_835, undefined, t11143, uint32_t(2)); }))) {
{
(void)(done2_10811 = Value(gone2_10810));
if (truthy(rec_10801)) {
{
(void)({ const Value t11144 = rec_10801; ({ const Value t11145[] = {made(SHAPE(78), {({ Obj* t11146 = object(1); copyInto(t11146, me_10805); Value{t11146}; }), Value(gone2_10810)})}; invoke(t11144, NM(5), SITE(7168), t11145, uint32_t(1)); }); });
(void)({ const Value t11147 = get(q2_10803, NM(81), SITE(7169)); set(rec_10801, NM(82), t11147, SITE(7170)); t11147; });
}
}
}
}
}
}
}
}
return made(SHAPE(79), {far6_10798, null, get(q2_10803, NM(818), SITE(7171)), U2_10795, done2_10811, get(q2_10803, NM(81), SITE(7172))});
}
// slab2 26744
Value f731(Value xa_11088, Value xb_11089, Value za_11090, Value zb_11091, Value q2_11092, Value al_11093, Value X02_11057, Value X12_11058, Value c2_11050, Value PX_11055, Value PY_11056, Value world_11051, Value css11_11052) { if (missing(al_11093)) al_11093 = Value(1.0); 
if ((less(xb_11089, X02_11057, 0) || less(xa_11088, X12_11058, 1))) {
return undefined;
}
(void)({ const Value t11865 = c2_11050; invoke(t11865, NM(132), SITE(7611), nullptr, uint32_t(0)); });
(void)({ const Value t11866 = c2_11050; ({ const Value t11867[] = {({ const Value t11868[] = {xa_11088, za_11090}; call(PX_11055, undefined, t11868, uint32_t(2)); }), ({ const Value t11869[] = {({ const Value t11870 = world_11051; ({ const Value t11871[] = {xa_11088}; invoke(t11870, NM(338), SITE(7612), t11871, uint32_t(1)); }); }), za_11090}; call(PY_11056, undefined, t11869, uint32_t(2)); })}; invoke(t11866, NM(139), SITE(7613), t11867, uint32_t(2)); }); });
(void)({ const Value t11872 = c2_11050; ({ const Value t11873[] = {({ const Value t11874[] = {xb_11089, za_11090}; call(PX_11055, undefined, t11874, uint32_t(2)); }), ({ const Value t11875[] = {({ const Value t11876 = world_11051; ({ const Value t11877[] = {xb_11089}; invoke(t11876, NM(338), SITE(7614), t11877, uint32_t(1)); }); }), za_11090}; call(PY_11056, undefined, t11875, uint32_t(2)); })}; invoke(t11872, NM(138), SITE(7615), t11873, uint32_t(2)); }); });
(void)({ const Value t11878 = c2_11050; ({ const Value t11879[] = {({ const Value t11880[] = {xb_11089, zb_11091}; call(PX_11055, undefined, t11880, uint32_t(2)); }), ({ const Value t11881[] = {({ const Value t11882 = world_11051; ({ const Value t11883[] = {xb_11089}; invoke(t11882, NM(338), SITE(7616), t11883, uint32_t(1)); }); }), zb_11091}; call(PY_11056, undefined, t11881, uint32_t(2)); })}; invoke(t11878, NM(138), SITE(7617), t11879, uint32_t(2)); }); });
(void)({ const Value t11884 = c2_11050; ({ const Value t11885[] = {({ const Value t11886[] = {xa_11088, zb_11091}; call(PX_11055, undefined, t11886, uint32_t(2)); }), ({ const Value t11887[] = {({ const Value t11888 = world_11051; ({ const Value t11889[] = {xa_11088}; invoke(t11888, NM(338), SITE(7618), t11889, uint32_t(1)); }); }), zb_11091}; call(PY_11056, undefined, t11887, uint32_t(2)); })}; invoke(t11884, NM(138), SITE(7619), t11885, uint32_t(2)); }); });
(void)({ const Value t11890 = c2_11050; invoke(t11890, NM(137), SITE(7620), nullptr, uint32_t(0)); });
(void)({ const Value t11892 = ({ const Value t11891[] = {q2_11092, al_11093}; call(css11_11052, undefined, t11891, uint32_t(2)); }); set(c2_11050, NM(49), t11892, SITE(7621)); t11892; });
(void)({ const Value t11893 = c2_11050; invoke(t11893, NM(134), SITE(7622), nullptr, uint32_t(0)); });
return undefined;
}
Value w731(const Call& c) { (void)c; const Value X02_11057 = c.fn->held_()[0]; const Value X12_11058 = c.fn->held_()[1]; const Value c2_11050 = c.fn->held_()[2]; const Value PX_11055 = c.fn->held_()[3]; const Value PY_11056 = c.fn->held_()[4]; const Value world_11051 = c.fn->held_()[5]; const Value css11_11052 = c.fn->held_()[6]; return Value(f731(c[0], c[1], c[2], c[3], c[4], c[5], X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052)); }
// at11 26772
Value f733(Value a2_11119, Value b_11120, Value PX_11108, Value X_11117, Value z_11115, Value PY_11109, Value world_11106) { 
return listed({({ const Value t11909[] = {add(X_11117, a2_11119), add(z_11115, b_11120)}; call(PX_11108, undefined, t11909, uint32_t(2)); }), ({ const Value t11910[] = {({ const Value t11911 = world_11106; ({ const Value t11912[] = {add(X_11117, a2_11119)}; invoke(t11911, NM(338), SITE(7638), t11912, uint32_t(1)); }); }), add(z_11115, b_11120)}; call(PY_11109, undefined, t11910, uint32_t(2)); })});
}
// function 26877
Value w756(const Call& c) { (void)c;   const Value K_11194 = c.fn->held_()[0]; const Value i_11195 = c.fn->held_()[1]; const Value B8_11220 = c.fn->held_()[2]; const Value T4_11212 = c.fn->held_()[3]; const Value look7_11209 = c.fn->held_()[4]; const Value me_11196 = c.fn->held_()[5];   
return f759(K_11194, i_11195, B8_11220, T4_11212, look7_11209, me_11196);
}
// function 27413
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11252 = c.fn->held_()[0]; const double z_11259 = num(c.fn->held_()[1]); const Value i_11253 = c.fn->held_()[2]; const Value s2_11255 = c.fn->held_()[3]; const double x_11260 = num(c.fn->held_()[4]); const double px3_11261 = num(c.fn->held_()[5]); const Value ahead2_11257 = c.fn->held_()[6]; const Value c2_11258 = c.fn->held_()[7]; const Value me_11254 = c.fn->held_()[8];   
double m3_11262 = ({ Value t12210 = get(K_11252, NM(154), SITE(7847)); (num(t12210) / num(add(Value(z_11259), get(K_11252, NM(249), SITE(7848))))); }); double sx_11264 = ((num(s2_11255) - num(get(i_11253, NM(81), SITE(7849)))) + x_11260); Value a2_11265 = f764((px3_11261 + 0.4), 1.4, get(G.AT_869, NM(845), SITE(7850)), K_11252, i_11253); Value b_11266 = (truthy(ahead2_11257) ? f764((sx_11264 + 0.98), 0.9, Value(z_11259), K_11252, i_11253) : f764((sx_11264 + 0.1), 0.86, Value(16.8), K_11252, i_11253)); Value mid6_11267 = (truthy(ahead2_11257) ? f764((sx_11264 + 0.1), (-0.35), Value(z_11259), K_11252, i_11253) : f764(((px3_11261 + sx_11264) / 2.0), 0.15, Value(17.4), K_11252, i_11253));
if (truthy(ahead2_11257)) {
{
Value q2_11274 = f764((sx_11264 - 0.55), 1.3, Value(z_11259), K_11252, i_11253);
(void)({ const Value t12211 = element(q2_11274, 0.0); put(a2_11265, Value(0.0), t12211); t12211; });
(void)({ const Value t12212 = element(q2_11274, 1.0); put(a2_11265, Value(1.0), t12212); t12212; });
}
}
(void)({ const Value t12215 = ({ const Value t12213 = K_11252; ({ const Value t12214[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12213, NM(188), SITE(7851), t12214, uint32_t(1)); }); }); set(c2_11258, NM(131), t12215, SITE(7852)); t12215; });
(void)({ const double t12216 = Jmax(1.2, (0.07 * m3_11262)); set(c2_11258, NM(135), Value(t12216), SITE(7853)); t12216; });
if (equal(get(me_11254, NM(494), SITE(7854)), TX(638))) {
{
(void)({ const Value t12217 = c2_11258; invoke(t12217, NM(132), SITE(7855), nullptr, uint32_t(0)); });
(void)({ const Value t12218 = c2_11258; ({ Arr* t12219 = array(1); spread(t12219, a2_11265); const Value t12219r = invoke(t12218, NM(139), SITE(7856), t12219->a, uint32_t(t12219->n)); keep(t12219); t12219r; }); });
(void)({ const Value t12220 = c2_11258; ({ Arr* t12221 = array(2); spread(t12221, mid6_11267); spread(t12221, b_11266); const Value t12221r = invoke(t12220, NM(322), SITE(7857), t12221->a, uint32_t(t12221->n)); keep(t12221); t12221r; }); });
(void)({ const Value t12222 = c2_11258; invoke(t12222, NM(136), SITE(7858), nullptr, uint32_t(0)); });
}
}
const Value t12223 = listOf(f764((sx_11264 + 0.55), 0.0, Value(z_11259), K_11252, i_11253)); Value X_11268 = element(t12223, 0.0); Value Y_11269 = element(t12223, 1.0); Value tint4_11270 = Value(function(w765, "tint4", 1, {K_11252}, 2));
(void)f465(c2_11258, X_11268, Y_11269, Value(m3_11262), ({ Obj* t12224 = object(7); t12224->put(NM(84), (equal(get(me_11254, NM(494), SITE(7859)), TX(638)) ? TX(638) : TX(47))); t12224->put(NM(85), Value((truthy(ahead2_11257) ? 1.0 : (-1.0)))); t12224->put(NM(94), get(K_11252, NM(94), SITE(7860))); copyInto(t12224, G.DRIVER_894); copyInto(t12224, ((equal(get(get(get(K_11252, NM(90), SITE(7861)), NM(62), SITE(7862)), NM(1), SITE(7863)), TX(40)) && !truthy(({ const Value t12227 = get(get(K_11252, NM(90), SITE(7864)), NM(62), SITE(7865)); ({ const Value t12228[] = {get(K_11252, NM(90), SITE(7866)), get(i_11253, NM(81), SITE(7867))}; invoke(t12227, NM(853), SITE(7868), t12228, uint32_t(2)); }); }))) ? ({ const Value t12225[] = {K_11252, ({ Obj* t12226 = object(2); copyInto(t12226, G.DRIVER_894); t12226->put(NM(9), TX(613)); Value{t12226}; })}; call(G.outfit_854, undefined, t12225, uint32_t(2)); }) : Value(0.0))); t12224->put(NM(255), tint4_11270); t12224->put(NM(195), ({ const Value t12229 = K_11252; ({ const Value t12230[] = {({ const Value t12231 = K_11252; ({ const Value t12232[] = {get(K_11252, NM(195), SITE(7869)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12231, NM(189), SITE(7870), t12232, uint32_t(3)); }); }), Value(0.85)}; invoke(t12229, NM(188), SITE(7871), t12230, uint32_t(2)); }); })); Value{t12224}; }));
return undefined;
}
// function 27572
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11390 = c[0]; 
for (Walk t12490(listed({listed({Value((G.BIN_900 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_900 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12490.next();) { const Value t12491 = listOf(t12490.now()); Value x_11391 = element(t12491, 0.0); Value col_11392 = element(t12491, 1.0);
{
(void)({ const Value t12492 = B8_11390; ({ const Value t12493[] = {x_11391, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12494[] = {col_11392}; call(P14_11345, undefined, t12494, uint32_t(1)); })}; invoke(t12492, NM(227), SITE(8043), t12493, uint32_t(5)); }); });
(void)({ const Value t12495 = B8_11390; ({ const Value t12496[] = {listed({listed({Value((num(x_11391) - 0.04)), Value(0.84)}), listed({add(x_11391, Value(0.04)), Value(1.0)}), listed({add(x_11391, Value(0.38)), Value(1.0)}), listed({add(x_11391, Value(0.46)), Value(0.84)})}), ({ const Value t12497[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_11345, undefined, t12497, uint32_t(1)); })}; invoke(t12495, NM(242), SITE(8044), t12496, uint32_t(2)); }); });
}
}
return undefined;
}
// function 28194
Value w847(const Call& c) { (void)c;     Value a2_11619 = c[0]; 
return ({ const Value t13451 = a2_11619; ({ const Value t13452[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t13451, NM(892), SITE(8551), t13452, uint32_t(2)); }); });
}
// function 28643
Value w925(const Call& c) { (void)c;     Value S37_11770 = c[0]; 
return ({ Obj* t14387 = object(5); copyInto(t14387, ({ const Value t14388 = S37_11770; ({ const Value t14389[] = {TX(653)}; invoke(t14388, NM(877), SITE(9202), t14389, uint32_t(1)); }); })); t14387->put(NM(115), Value(2.0)); t14387->put(NM(116), TX(1004)); t14387->put(NM(631), Value(1.0)); t14387->put(NM(623), TX(1005)); Value{t14387}; });
}
// function 28762
static Sleeper g956(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11826 = c.fn->held_()[0]; const Value s2_11817 = c.fn->held_()[1]; const Value S37_11816 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14678 = c2_11826; ({ const Value t14679[] = {(less(s2_11817, Value(0.0), 1) ? add(element(get(S37_11816, NM(288), SITE(9397)), 1.0), Value(2.0)) : Value((num(element(get(S37_11816, NM(288), SITE(9398)), 0.0)) - 2.0))), get(c2_11826, NM(74), SITE(9399)), made(SHAPE(169), {Value((less(get(get(S37_11816, NM(907), SITE(9400)), NM(915), SITE(9401)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t14678, NM(886), SITE(9402), t14679, uint32_t(3)); }); })});
(void)({ const bool t14680 = true; set(c2_11826, NM(896), Value(t14680), SITE(9403)); t14680; });
co_return undefined;
}
Value w956(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g956(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29304
static Sleeper g1046(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12011 = c[0]; 
Value a2_12012 = ({ const Value t15935 = S37_12011; ({ const Value t15936[] = {TX(702), TX(35)}; invoke(t15935, NM(888), SITE(10200), t15936, uint32_t(2)); }); }); Value k_12013 = ({ const Value t15937 = S37_12011; ({ const Value t15938[] = {TX(1102), TX(35)}; invoke(t15937, NM(888), SITE(10201), t15938, uint32_t(2)); }); }); Value m3_12014 = ({ const Value t15939 = S37_12011; ({ const Value t15940[] = {({ const Value t15941 = S37_12011; ({ const Value t15942[] = {TX(653), TX(867)}; invoke(t15941, NM(887), SITE(10202), t15942, uint32_t(2)); }); }), TX(35)}; invoke(t15939, NM(888), SITE(10203), t15940, uint32_t(2)); }); });
(void)({ const Value t15943 = m3_12014; const Value t15945 = get(t15943, NM(0), SITE(10204)); const double t15946 = (num(t15945) - 1.4); set(t15943, NM(0), Value(t15946), SITE(10205)); t15946; });
(void)(co_await Each{({ const Value t15947 = S37_12011; ({ const Value t15948[] = {({ const Value t15949 = a2_12012; ({ const Value t15950[] = {Value((num(get(S37_12011, NM(0), SITE(10206))) - 0.8)), get(S37_12011, NM(74), SITE(10207))}; invoke(t15949, NM(886), SITE(10208), t15950, uint32_t(2)); }); }), ({ const Value t15951 = k_12013; ({ const Value t15952[] = {add(get(S37_12011, NM(0), SITE(10209)), Value(0.7)), get(S37_12011, NM(74), SITE(10210))}; invoke(t15951, NM(886), SITE(10211), t15952, uint32_t(2)); }); }), ({ const Value t15953 = m3_12014; ({ const Value t15954[] = {Value((num(get(S37_12011, NM(0), SITE(10212))) - 2.0)), get(S37_12011, NM(74), SITE(10213))}; invoke(t15953, NM(886), SITE(10214), t15954, uint32_t(2)); }); })}; invoke(t15947, NM(232), SITE(10215), t15948, uint32_t(3)); }); })});
(void)({ const double t15955 = 1.0; set(a2_12012, NM(85), Value(t15955), SITE(10216)); t15955; });
Value b_12015 = ({ const Value t15956 = S37_12011; ({ const Value t15957[] = {TX(1103), get(a2_12012, NM(0), SITE(10217)), Value((num(get(S37_12011, NM(74), SITE(10218))) - 0.1)), made(SHAPE(220), {Value(3.0), Value(1.0)})}; invoke(t15956, NM(895), SITE(10219), t15957, uint32_t(4)); }); });
(void)({ const Value t15958 = S37_12011; ({ const Value t15959[] = {({ const Value t15960 = m3_12014; ({ const Value t15961[] = {TX(46), Value(14.0), made(SHAPE(92), {TX(46)})}; invoke(t15960, NM(890), SITE(10220), t15961, uint32_t(3)); }); })}; invoke(t15958, NM(283), SITE(10221), t15959, uint32_t(1)); }); });
(void)({ const Value t15962 = S37_12011; ({ const Value t15963[] = {({ const Value t15964 = a2_12012; ({ const Value t15965[] = {TX(900), Value(14.0)}; invoke(t15964, NM(890), SITE(10222), t15965, uint32_t(2)); }); })}; invoke(t15962, NM(283), SITE(10223), t15963, uint32_t(1)); }); });
{ double i_12016 = 0.0;
for (; (i_12016 < 5.0); (i_12016 = (i_12016 + 1.0))) {
{
(void)(co_await Each{({ const Value t15967 = k_12013; ({ const Value t15968[] = {({ Value t15971 = get(S37_12011, NM(0), SITE(10224)); add(t15971, ({ const Value t15969 = S37_12011; ({ const Value t15970[] = {Value(0.2), Value(2.2)}; invoke(t15969, NM(86), SITE(10225), t15970, uint32_t(2)); }); })); }), get(S37_12011, NM(74), SITE(10226)), made(SHAPE(179), {Value(true)})}; invoke(t15967, NM(886), SITE(10227), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15972 = k_12013; ({ const Value t15973[] = {TX(931), ({ const Value t15974 = S37_12011; ({ const Value t15975[] = {Value(1.2), Value(2.2)}; invoke(t15974, NM(86), SITE(10228), t15975, uint32_t(2)); }); })}; invoke(t15972, NM(890), SITE(10229), t15973, uint32_t(2)); }); })});
if (truthy(({ const Value t15976 = S37_12011; ({ const Value t15977[] = {Value(0.5)}; invoke(t15976, NM(571), SITE(10230), t15977, uint32_t(1)); }); }))) {
(void)({ const Value t15978 = S37_12011; ({ const Value t15979[] = {TX(939), Value((-18.0)), k_12013}; invoke(t15978, NM(870), SITE(10231), t15979, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t15980 = true; set(b_12015, NM(896), Value(t15980), SITE(10232)); t15980; });
(void)(co_await Each{({ const Value t15981 = S37_12011; ({ const Value t15982[] = {({ const Value t15983 = a2_12012; ({ const Value t15984[] = {Value(1.0)}; invoke(t15983, NM(892), SITE(10233), t15984, uint32_t(1)); }); }), ({ const Value t15985 = k_12013; ({ const Value t15986[] = {Value(1.0)}; invoke(t15985, NM(892), SITE(10234), t15986, uint32_t(1)); }); }), ({ const Value t15987 = m3_12014; ({ const Value t15988[] = {Value(1.0)}; invoke(t15987, NM(892), SITE(10235), t15988, uint32_t(1)); }); })}; invoke(t15981, NM(232), SITE(10236), t15982, uint32_t(3)); }); })});
co_return undefined;
}
Value w1046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29757
static Sleeper g1099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12138 = c[0]; 
Value v_12139 = (co_await Each{({ const Value t16867 = S37_12138; ({ const Value t16868[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16867, NM(898), SITE(10864), t16868, uint32_t(1)); }); })});
if (!truthy(v_12139)) {
co_return undefined;
}
Value a2_12140 = ({ const Value t16869 = v_12139; ({ const Value t16870[] = {TX(665)}; invoke(t16869, NM(892), SITE(10865), t16870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16871 = a2_12140; ({ const Value t16872[] = {add(get(v_12139, NM(508), SITE(10866)), Value(0.5)), get(v_12139, NM(77), SITE(10867))}; invoke(t16871, NM(886), SITE(10868), t16872, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16873 = a2_12140; ({ const Value t16874[] = {TX(638), Value(12.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16873, NM(890), SITE(10869), t16874, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16875 = a2_12140; ({ const Value t16876[] = {({ const Value t16877[] = {S37_12138}; call(G.door_922, undefined, t16877, uint32_t(1)); }), get(G.Z_938, NM(310), SITE(10870))}; invoke(t16875, NM(886), SITE(10871), t16876, uint32_t(2)); }); })});
(void)({ const Value t16878 = S37_12138; ({ const Value t16879[] = {TX(1117), Value((-20.0)), a2_12140}; invoke(t16878, NM(870), SITE(10872), t16879, uint32_t(3)); }); });
Value buy2_12141 = ({ const Value t16880 = S37_12138; ({ const Value t16881[] = {({ const Value t16882 = a2_12140; ({ const Value t16883[] = {Value(60.0)}; invoke(t16882, NM(331), SITE(10873), t16883, uint32_t(1)); }); })}; invoke(t16880, NM(283), SITE(10874), t16881, uint32_t(1)); }); });
Value t_12142 = ({ const Value t16884 = S37_12138; ({ const Value t16885[] = {({ Obj* t16886 = object(4); copyInto(t16886, ({ const Value t16887 = S37_12138; ({ const Value t16888[] = {TX(1118)}; invoke(t16887, NM(877), SITE(10875), t16888, uint32_t(1)); }); })); t16886->put(NM(636), Value(0.0)); t16886->put(NM(115), Value(1.0)); t16886->put(NM(116), TX(1124)); Value{t16886}; }), TX(35)}; invoke(t16884, NM(888), SITE(10876), t16885, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16889 = t_12142; ({ const Value t16890[] = {Value((num(get(v_12139, NM(508), SITE(10877))) - 1.4)), get(v_12139, NM(77), SITE(10878)), made(SHAPE(169), {Value(1.0)})}; invoke(t16889, NM(886), SITE(10879), t16890, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16891 = t_12142; ({ const Value t16892[] = {TX(47), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16891, NM(890), SITE(10880), t16892, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16893 = t_12142; ({ const Value t16894[] = {TX(166), Value(1.4), made(SHAPE(171), {Value(1.0)})}; invoke(t16893, NM(890), SITE(10881), t16894, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16895 = v_12139; ({ const Value t16896[] = {t_12142}; invoke(t16895, NM(899), SITE(10882), t16896, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16897 = S37_12138; ({ const Value t16898[] = {Value(0.6)}; invoke(t16897, NM(822), SITE(10883), t16898, uint32_t(1)); }); })});
(void)({ const Value t16899 = v_12139; invoke(t16899, NM(900), SITE(10884), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16900 = S37_12138; ({ const Value t16901[] = {Value(1.1)}; invoke(t16900, NM(822), SITE(10885), t16901, uint32_t(1)); }); })});
(void)({ const Value t16902 = S37_12138; ({ const Value t16903[] = {TX(1125), Value((-12.0)), v_12139}; invoke(t16902, NM(870), SITE(10886), t16903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16904 = S37_12138; ({ const Value t16905[] = {Value(1.0)}; invoke(t16904, NM(822), SITE(10887), t16905, uint32_t(1)); }); })});
(void)({ const Value t16906 = v_12139; invoke(t16906, NM(922), SITE(10888), nullptr, uint32_t(0)); });
(void)({ const bool t16907 = true; set(buy2_12141, NM(825), Value(t16907), SITE(10889)); t16907; });
Value LR_12143 = get(get(S37_12138, NM(839), SITE(10890)), NM(392), SITE(10891));
if (truthy(LR_12143)) {
(void)({ const Value t16910 = ({ const Value t16908 = get(LR_12143, NM(524), SITE(10892)); ({ const Value t16909[] = {Value(function(w1100, "", 1, {a2_12140}, 2))}; invoke(t16908, NM(4), SITE(10893), t16909, uint32_t(1)); }); }); set(LR_12143, NM(524), t16910, SITE(10894)); t16910; });
}
(void)({ const bool t16911 = false; set(a2_12140, NM(919), Value(t16911), SITE(10895)); t16911; });
(void)({ const Value t16912 = ({ 0.0; undefined; }); set(a2_12140, NM(10), t16912, SITE(10896)); t16912; });
(void)({ const double t16913 = 0.0; set(a2_12140, NM(117), Value(t16913), SITE(10897)); t16913; });
if (!truthy(get(a2_12140, NM(404), SITE(10898)))) {
{
(void)({ const Value t16915 = ({ const Value t16914[] = {S37_12138}; call(G.door_922, undefined, t16914, uint32_t(1)); }); set(a2_12140, NM(0), t16915, SITE(10899)); t16915; });
(void)({ const Value t16916 = get(G.Z_938, NM(79), SITE(10900)); set(a2_12140, NM(74), t16916, SITE(10901)); t16916; });
}
}
(void)({ const Value t16917 = S37_12138; ({ const Value t16918[] = {TX(1034), Value((-8.0)), a2_12140}; invoke(t16917, NM(870), SITE(10902), t16918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16919 = a2_12140; ({ const Value t16920[] = {add(({ const Value t16921[] = {S37_12138}; call(G.door_922, undefined, t16921, uint32_t(1)); }), Value(5.0)), get(G.Z_938, NM(79), SITE(10903)), made(SHAPE(179), {Value(true)})}; invoke(t16919, NM(886), SITE(10904), t16920, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16922 = a2_12140; ({ const Value t16923[] = {TX(907), Value(2.5)}; invoke(t16922, NM(890), SITE(10905), t16923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16924 = a2_12140; ({ const Value t16925[] = {TX(904), Value(2.4)}; invoke(t16924, NM(890), SITE(10906), t16925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16926 = a2_12140; ({ const Value t16927[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t16926, NM(890), SITE(10907), t16927, uint32_t(3)); }); })});
Value c2_12144 = ({ const Value t16932 = ({ const Value t16928 = S37_12138; ({ const Value t16929[] = {Value(0.7)}; invoke(t16928, NM(571), SITE(10908), t16929, uint32_t(1)); }); }); !truthy(t16932) ? t16932 : (co_await Each{({ const Value t16930[] = {S37_12138, Value((num(({ const Value t16931[] = {S37_12138}; call(G.door_922, undefined, t16931, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5331, undefined, t16930, uint32_t(3)); })}); });
if (truthy(c2_12144)) {
{
Value p_12146 = ({ const Value t16933 = c2_12144; ({ const Value t16934[] = {({ const Value t16935 = S37_12138; invoke(t16935, NM(920), SITE(10909), nullptr, uint32_t(0)); })}; invoke(t16933, NM(892), SITE(10910), t16934, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16936 = S37_12138; ({ const Value t16937[] = {({ const Value t16938 = p_12146; ({ const Value t16939[] = {Value((num(get(a2_12140, NM(0), SITE(10911))) - 0.9)), get(G.Z_938, NM(79), SITE(10912)), made(SHAPE(179), {Value(true)})}; invoke(t16938, NM(886), SITE(10913), t16939, uint32_t(3)); }); }), ({ const Value t16940 = a2_12140; ({ const Value t16941[] = {TX(743), Value(3.0)}; invoke(t16940, NM(890), SITE(10914), t16941, uint32_t(2)); }); })}; invoke(t16936, NM(232), SITE(10915), t16937, uint32_t(2)); }); })});
(void)({ const double t16942 = (-1.0); set(a2_12140, NM(85), Value(t16942), SITE(10916)); t16942; });
(void)(co_await Each{({ const Value t16943 = S37_12138; ({ const Value t16944[] = {({ const Value t16945 = p_12146; ({ const Value t16946[] = {TX(901), Value(6.0), made(SHAPE(198), {TX(674), Value(1.0)})}; invoke(t16945, NM(890), SITE(10917), t16946, uint32_t(3)); }); }), ({ const Value t16947 = a2_12140; ({ const Value t16948[] = {TX(904), Value(6.0)}; invoke(t16947, NM(890), SITE(10918), t16948, uint32_t(2)); }); })}; invoke(t16943, NM(232), SITE(10919), t16944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16949 = a2_12140; ({ const Value t16950[] = {TX(452), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16949, NM(890), SITE(10920), t16950, uint32_t(3)); }); })});
(void)({ const Value t16951 = S37_12138; ({ const Value t16952[] = {({ const Value t16953 = Value(function(w1101, "", 0, {a2_12140, c2_12144}, 0)); call(t16953, undefined, nullptr, uint32_t(0)); })}; invoke(t16951, NM(283), SITE(10921), t16952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16954 = c2_12144; ({ const Value t16955[] = {p_12146}; invoke(t16954, NM(899), SITE(10922), t16955, uint32_t(1)); }); })});
(void)({ const Value t16956 = c2_12144; invoke(t16956, NM(900), SITE(10923), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16957 = S37_12138; ({ const Value t16958[] = {Value(2.0)}; invoke(t16957, NM(822), SITE(10924), t16958, uint32_t(1)); }); })});
(void)({ const Value t16959 = S37_12138; ({ const Value t16960[] = {TX(718), Value((-10.0)), c2_12144}; invoke(t16959, NM(870), SITE(10925), t16960, uint32_t(3)); }); });
(void)({ const Value t16961 = c2_12144; invoke(t16961, NM(922), SITE(10926), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t16962 = a2_12140; ({ const Value t16963[] = {Value(1.0)}; invoke(t16962, NM(892), SITE(10927), t16963, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31105
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12502 = c.fn->held_()[0]; const Value k_12503 = c.fn->held_()[1]; const Value l_12506 = c.fn->held_()[2];  
{ double i_12509 = 0.0;
for (; (i_12509 < 4.0); (i_12509 = (i_12509 + 1.0))) {
{
(void)(co_await Each{({ const Value t19662 = S37_12502; ({ const Value t19663[] = {({ const Value t19664 = S37_12502; ({ const Value t19665[] = {Value(4.0), Value(8.0)}; invoke(t19664, NM(86), SITE(12735), t19665, uint32_t(2)); }); })}; invoke(t19662, NM(822), SITE(12736), t19663, uint32_t(1)); }); })});
(void)({ const Value t19666 = S37_12502; ({ const Value t19667[] = {k_12503, Value((-18.0)), ({ const Value t19668 = S37_12502; ({ const Value t19669[] = {l_12506}; invoke(t19668, NM(887), SITE(12737), t19669, uint32_t(1)); }); })}; invoke(t19666, NM(870), SITE(12738), t19667, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31483
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12660 = c[0]; 
Value a2_12661 = ({ const Value t20542 = S37_12660; ({ const Value t20543[] = {({ const Value t20544 = S37_12660; ({ const Value t20545[] = {TX(16), TX(702), TX(867)}; invoke(t20544, NM(887), SITE(13272), t20545, uint32_t(3)); }); }), TX(35)}; invoke(t20542, NM(888), SITE(13273), t20543, uint32_t(2)); }); });
(void)({ const Value t20546 = TX(963); set(a2_12661, NM(10), t20546, SITE(13274)); t20546; });
(void)(co_await Each{({ const Value t20547 = a2_12661; ({ const Value t20548[] = {Value((num(get(S37_12660, NM(0), SITE(13275))) - 1.4)), get(S37_12660, NM(74), SITE(13276)), G.slow_932}; invoke(t20547, NM(886), SITE(13277), t20548, uint32_t(3)); }); })});
{ double i_12663 = 0.0;
for (; (i_12663 < 3.0); (i_12663 = (i_12663 + 1.0))) {
{
(void)(co_await Each{({ const Value t20550 = a2_12661; ({ const Value t20551[] = {TX(770), ({ const Value t20552 = S37_12660; ({ const Value t20553[] = {Value(3.0), Value(5.0)}; invoke(t20552, NM(86), SITE(13278), t20553, uint32_t(2)); }); })}; invoke(t20550, NM(890), SITE(13279), t20551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20554 = a2_12661; ({ const Value t20555[] = {TX(663), Value(2.4)}; invoke(t20554, NM(890), SITE(13280), t20555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20556 = a2_12661; ({ const Value t20557[] = {({ Value t20560 = get(a2_12661, NM(0), SITE(13281)); add(t20560, ({ const Value t20558 = S37_12660; ({ const Value t20559[] = {Value(0.7), Value(1.2)}; invoke(t20558, NM(86), SITE(13282), t20559, uint32_t(2)); }); })); }), get(S37_12660, NM(74), SITE(13283)), G.slow_932}; invoke(t20556, NM(886), SITE(13284), t20557, uint32_t(3)); }); })});
}
} }
Value b_12662 = ({ const Value t20561 = S37_12660; ({ const Value t20562[] = {TX(925), TX(32)}; invoke(t20561, NM(888), SITE(13285), t20562, uint32_t(2)); }); });
(void)({ const Value t20563 = ({ 0.0; undefined; }); set(b_12662, NM(10), t20563, SITE(13286)); t20563; });
(void)(co_await Each{({ const Value t20564 = b_12662; ({ const Value t20565[] = {add(get(a2_12661, NM(0), SITE(13287)), Value(1.1)), get(S37_12660, NM(74), SITE(13288)), G.slow_932}; invoke(t20564, NM(886), SITE(13289), t20565, uint32_t(3)); }); })});
(void)({ const double t20566 = (-1.0); set(b_12662, NM(85), Value(t20566), SITE(13290)); t20566; });
(void)({ const double t20567 = 1.0; set(a2_12661, NM(85), Value(t20567), SITE(13291)); t20567; });
(void)(co_await Each{({ const Value t20568 = S37_12660; ({ const Value t20569[] = {({ const Value t20570 = a2_12661; ({ const Value t20571[] = {TX(900), Value(4.0)}; invoke(t20570, NM(890), SITE(13292), t20571, uint32_t(2)); }); }), ({ const Value t20572 = b_12662; ({ const Value t20573[] = {TX(166), Value(4.0)}; invoke(t20572, NM(890), SITE(13293), t20573, uint32_t(2)); }); })}; invoke(t20568, NM(232), SITE(13294), t20569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20574 = b_12662; ({ const Value t20575[] = {TX(772), Value(1.6)}; invoke(t20574, NM(890), SITE(13295), t20575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20576 = S37_12660; ({ const Value t20577[] = {({ const Value t20578 = a2_12661; ({ const Value t20579[] = {Value(1.0), G.slow_932}; invoke(t20578, NM(892), SITE(13296), t20579, uint32_t(2)); }); }), ({ const Value t20580 = b_12662; ({ const Value t20581[] = {Value(1.0), G.slow_932}; invoke(t20580, NM(892), SITE(13297), t20581, uint32_t(2)); }); })}; invoke(t20576, NM(232), SITE(13298), t20577, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33012
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12830 = c[0]; 
const Value t21546 = listOf(({ const Value t21545[] = {S37_12830, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21545, uint32_t(3)); })); Value a2_12831 = element(t21546, 0.0); Value b_12832 = element(t21546, 1.0); Value g_12833 = ({ const Value t21547 = S37_12830; ({ const Value t21548[] = {TX(744), add(get(S37_12830, NM(0), SITE(13916)), Value(0.4)), get(S37_12830, NM(74), SITE(13917)), made(SHAPE(235), {Value(0.9)})}; invoke(t21547, NM(895), SITE(13918), t21548, uint32_t(4)); }); });
(void)({ const bool t21549 = true; set(g_12833, NM(919), Value(t21549), SITE(13919)); t21549; });
(void)(co_await Each{({ const Value t21550 = S37_12830; ({ const Value t21551[] = {({ const Value t21552 = a2_12831; ({ const Value t21553[] = {add(get(S37_12830, NM(0), SITE(13920)), Value(0.2)), get(S37_12830, NM(74), SITE(13921)), G.slow2_948}; invoke(t21552, NM(886), SITE(13922), t21553, uint32_t(3)); }); }), ({ const Value t21554 = b_12832; ({ const Value t21555[] = {Value((num(get(S37_12830, NM(0), SITE(13923))) - 1.0)), get(S37_12830, NM(74), SITE(13924)), G.slow2_948}; invoke(t21554, NM(886), SITE(13925), t21555, uint32_t(3)); }); })}; invoke(t21550, NM(232), SITE(13926), t21551, uint32_t(2)); }); })});
(void)({ const bool t21556 = false; set(g_12833, NM(919), Value(t21556), SITE(13927)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_12831; ({ const Value t21558[] = {TX(907), Value(1.2)}; invoke(t21557, NM(890), SITE(13928), t21558, uint32_t(2)); }); })});
(void)({ const double t21559 = 1.0; set(b_12832, NM(85), Value(t21559), SITE(13929)); t21559; });
(void)(co_await Each{({ const Value t21560 = S37_12830; ({ const Value t21561[] = {({ const Value t21562 = a2_12831; ({ const Value t21563[] = {TX(771), Value(2.0)}; invoke(t21562, NM(890), SITE(13930), t21563, uint32_t(2)); }); }), ({ const Value t21564 = b_12832; ({ const Value t21565[] = {Value((num(get(S37_12830, NM(0), SITE(13931))) - 0.45)), get(S37_12830, NM(74), SITE(13932)), made(SHAPE(179), {Value(true)})}; invoke(t21564, NM(886), SITE(13933), t21565, uint32_t(3)); }); })}; invoke(t21560, NM(232), SITE(13934), t21561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21566 = S37_12830; ({ const Value t21567[] = {({ const Value t21568 = a2_12831; ({ const Value t21569[] = {TX(47), Value(6.0)}; invoke(t21568, NM(890), SITE(13935), t21569, uint32_t(2)); }); }), ({ const Value t21570 = b_12832; ({ const Value t21571[] = {TX(770), Value(6.0)}; invoke(t21570, NM(890), SITE(13936), t21571, uint32_t(2)); }); })}; invoke(t21566, NM(232), SITE(13937), t21567, uint32_t(2)); }); })});
(void)({ const bool t21572 = true; set(g_12833, NM(896), Value(t21572), SITE(13938)); t21572; });
(void)(co_await Each{({ const Value t21573 = S37_12830; ({ const Value t21574[] = {({ const Value t21575 = a2_12831; ({ const Value t21576[] = {TX(663), Value(2.0)}; invoke(t21575, NM(890), SITE(13939), t21576, uint32_t(2)); }); }), ({ const Value t21577 = b_12832; ({ const Value t21578[] = {TX(743), Value(2.0)}; invoke(t21577, NM(890), SITE(13940), t21578, uint32_t(2)); }); })}; invoke(t21573, NM(232), SITE(13941), t21574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21579 = S37_12830; ({ const Value t21580[] = {({ const Value t21581 = a2_12831; ({ const Value t21582[] = {TX(1092), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21581, NM(890), SITE(13942), t21582, uint32_t(3)); }); }), ({ const Value t21583 = b_12832; ({ const Value t21584[] = {TX(1092), Value(2.0)}; invoke(t21583, NM(890), SITE(13943), t21584, uint32_t(2)); }); })}; invoke(t21579, NM(232), SITE(13944), t21580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = S37_12830; ({ const Value t21586[] = {({ const Value t21587 = a2_12831; ({ const Value t21588[] = {G.slow2_948}; invoke(t21587, NM(420), SITE(13945), t21588, uint32_t(1)); }); }), ({ const Value t21589 = b_12832; ({ const Value t21590[] = {G.slow2_948}; invoke(t21589, NM(420), SITE(13946), t21590, uint32_t(1)); }); })}; invoke(t21585, NM(232), SITE(13947), t21586, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33198
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12888 = c[0]; 
Value t_12889 = ({ const Value t21971 = S37_12888; ({ const Value t21972[] = {TX(867), TX(35)}; invoke(t21971, NM(888), SITE(14216), t21972, uint32_t(2)); }); }); Value l_12890 = ({ const Value t21973[] = {S37_12888, listed({TX(653), TX(893), TX(652)}), Value(3.0)}; call(G.group4_949, undefined, t21973, uint32_t(3)); });
(void)({ const Value t21974 = ({ 0.0; undefined; }); set(t_12889, NM(10), t21974, SITE(14217)); t21974; });
(void)({ const Value t21975 = TX(1314); set(t_12889, NM(623), t21975, SITE(14218)); t21975; });
(void)({ const Value t21976 = l_12890; ({ const Value t21977[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21976, NM(12), SITE(14219), t21977, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21978 = S37_12888; ({ Arr* t21979 = array(2); t21979->push(({ const Value t21980 = t_12889; ({ const Value t21981[] = {add(get(S37_12888, NM(0), SITE(14220)), Value(2.2)), get(S37_12888, NM(74), SITE(14221))}; invoke(t21980, NM(886), SITE(14222), t21981, uint32_t(2)); }); })); spread(t21979, ({ const Value t21982 = l_12890; ({ const Value t21983[] = {Value(function(w1358, "", 2, {S37_12888}, 2))}; invoke(t21982, NM(41), SITE(14223), t21983, uint32_t(1)); }); })); const Value t21979r = invoke(t21978, NM(232), SITE(14224), t21979->a, uint32_t(t21979->n)); keep(t21979); t21979r; }); })});
(void)({ const double t21984 = (-1.0); set(t_12889, NM(85), Value(t21984), SITE(14225)); t21984; });
(void)({ const Value t21985 = l_12890; ({ const Value t21986[] = {Value(function(w1359, "", 1, {}, 2))}; invoke(t21985, NM(12), SITE(14226), t21986, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21987 = S37_12888; ({ Arr* t21988 = array(2); t21988->push(({ const Value t21989 = t_12889; ({ const Value t21990[] = {TX(45), Value(4.0)}; invoke(t21989, NM(890), SITE(14227), t21990, uint32_t(2)); }); })); spread(t21988, ({ const Value t21991 = l_12890; ({ const Value t21992[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21991, NM(41), SITE(14228), t21992, uint32_t(1)); }); })); const Value t21988r = invoke(t21987, NM(232), SITE(14229), t21988->a, uint32_t(t21988->n)); keep(t21988); t21988r; }); })});
(void)(co_await Each{({ const Value t21993[] = {S37_12888, t_12889, add(get(S37_12888, NM(0), SITE(14230)), Value(0.6)), Value(0.12)}; call(G.bound_5355, undefined, t21993, uint32_t(4)); })});
(void)({ const double t21994 = (-1.0); set(t_12889, NM(85), Value(t21994), SITE(14231)); t21994; });
for (Walk t21995(l_12890); t21995.next();) { Value a2_12896 = t21995.now();
{
Value x_12897 = get(a2_12896, NM(0), SITE(14232));
(void)(co_await Each{({ const Value t21996[] = {S37_12888, a2_12896, add(x_12897, Value(1.6)), ({ const Value t21997 = S37_12888; ({ const Value t21998[] = {Value(0.3), Value(0.9)}; invoke(t21997, NM(86), SITE(14233), t21998, uint32_t(2)); }); })}; call(G.bound_5355, undefined, t21996, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21999 = a2_12896; ({ const Value t22000[] = {({ const Value t22001 = S37_12888; ({ const Value t22002[] = {TX(796), TX(907), TX(712)}; invoke(t22001, NM(887), SITE(14234), t22002, uint32_t(3)); }); }), Value(1.6)}; invoke(t21999, NM(890), SITE(14235), t22000, uint32_t(2)); }); })});
(void)({ const double t22003 = (-1.0); set(a2_12896, NM(85), Value(t22003), SITE(14236)); t22003; });
(void)(co_await Each{({ const Value t22004 = a2_12896; ({ const Value t22005[] = {x_12897, get(S37_12888, NM(74), SITE(14237))}; invoke(t22004, NM(886), SITE(14238), t22005, uint32_t(2)); }); })});
(void)({ const double t22006 = 1.0; set(a2_12896, NM(85), Value(t22006), SITE(14239)); t22006; });
}
}
(void)({ const Value t22007 = S37_12888; ({ const Value t22008[] = {TX(713), Value((-20.0)), element(l_12890, 0.0)}; invoke(t22007, NM(870), SITE(14240), t22008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22009 = S37_12888; ({ Arr* t22010 = array(2); t22010->push(({ const Value t22011 = t_12889; ({ const Value t22012[] = {TX(797), Value(2.0)}; invoke(t22011, NM(890), SITE(14241), t22012, uint32_t(2)); }); })); spread(t22010, ({ const Value t22013 = l_12890; ({ const Value t22014[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t22013, NM(41), SITE(14242), t22014, uint32_t(1)); }); })); const Value t22010r = invoke(t22009, NM(232), SITE(14243), t22010->a, uint32_t(t22010->n)); keep(t22010); t22010r; }); })});
(void)(co_await Each{({ const Value t22015 = S37_12888; ({ Arr* t22016 = array(2); t22016->push(({ const Value t22017 = t_12889; ({ const Value t22018[] = {Value(1.0)}; invoke(t22017, NM(892), SITE(14244), t22018, uint32_t(1)); }); })); spread(t22016, ({ const Value t22019 = l_12890; ({ const Value t22020[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t22019, NM(41), SITE(14245), t22020, uint32_t(1)); }); })); const Value t22016r = invoke(t22015, NM(232), SITE(14246), t22016->a, uint32_t(t22016->n)); keep(t22016); t22016r; }); })});
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// next 37506
Value f1464() { Globals& G = *now_; 
Value q2_13521 = ({ const Value t23554 = G.queue_1053; invoke(t23554, NM(200), SITE(15553), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23557 = q2_13521; !truthy(t23557) ? t23557 : Value(!truthy(({ const Value t23555 = G.kept3_1052; ({ const Value t23556[] = {get(q2_13521, NM(167), SITE(15554))}; invoke(t23555, NM(10), SITE(15555), t23556, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23558 = q2_13521; ({ const Value t23559[] = {Value(true)}; invoke(t23558, NM(998), SITE(15556), t23559, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1053, SITE(15557)))) {
(void)({ const Value t23560[] = {G.next_5375, Value(60.0)}; call(global(NM(999), SITE(15558)), undefined, t23560, uint32_t(2)); });
} else {
(void)(G.busy2_1057 = false);
}
return undefined;
}
Value w1464(const Call& c) { (void)c;  return Value(f1464()); }
// f3 40933
Value f1530(Value r_14114, Value w_14115, double c2_14111, double s2_14112) { 
return listed({Value(({ double t24772 = (num(r_14114) * c2_14111); (t24772 - (num(w_14115) * s2_14112)); })), Value(({ double t24773 = (num(r_14114) * s2_14112); (t24773 + (num(w_14115) * c2_14111)); }))});
}
// far6 43642
Value f1669(Value X_15076, Value world_15054) { Globals& G = *now_; 
return ({ const Value t27349[] = {({ const Value t27350 = world_15054; ({ const Value t27351[] = {X_15076}; invoke(t27350, NM(87), SITE(18113), t27351, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27349, uint32_t(1)); });
}
Value w1669(const Call& c) { (void)c; const Value world_15054 = c.fn->held_()[0]; return Value(f1669(c[0], world_15054)); }
// heaps 44249
Value w1766(const Call& c) { Globals& G = *now_; (void)c;     Value W6_15583 = c[0]; Value o_15584 = c[1]; Value seed2_15585 = c[2]; Value ph_15586 = c[3]; const Value t28046 = c[4]; needObject(t28046); Value t28047 = get(t28046, NM(161), SITE(18575)); if (t28047.undef()) t28047 = Value(0.06); Value foot7_15587 = t28047; Value t28048 = get(t28046, NM(605), SITE(18576)); if (t28048.undef()) t28048 = Value(1.0); Value flat9_15588 = t28048; Value t28049 = get(t28046, NM(19), SITE(18577)); if (t28049.undef()) t28049 = Value(0.5); Value rough_15589 = t28049; Value t28050 = get(t28046, NM(59), SITE(18578)); if (t28050.undef()) t28050 = Value(0.3); Value soft9_15590 = t28050; Value t28051 = get(t28046, NM(801), SITE(18579)); if (t28051.undef()) t28051 = Value(2.2); Value fine_15591 = t28051; Value t28052 = get(t28046, NM(1135), SITE(18580)); if (t28052.undef()) t28052 = Value(0.1); Value wisp_15592 = t28052; Value t28053 = get(t28046, NM(179), SITE(18581)); if (t28053.undef()) t28053 = Value(0.55); Value dark4_15593 = t28053; Value t28054 = get(t28046, NM(401), SITE(18582)); if (t28054.undef()) t28054 = Value(1.0); Value high4_15594 = t28054; Value t28055 = get(t28046, NM(1136), SITE(18583)); if (t28055.undef()) t28055 = Value(0.3); Value melt_15595 = t28055; Value t28056 = get(t28046, NM(1137), SITE(18584)); if (t28056.undef()) t28056 = Value(0.1); Value fray_15596 = t28056; Value t28057 = get(t28046, NM(1051), SITE(18585)); if (t28057.undef()) t28057 = Value(1.0); Value bump3_15597 = t28057; Value t28058 = get(t28046, NM(1138), SITE(18586)); if (t28058.undef()) t28058 = Value(0.05); Value knit_15598 = t28058; 
Value ox_15599 = ({ const Value t28059[] = {seed2_15585, Value(1.0)}; call(G.hash_29, undefined, t28059, uint32_t(2)); }); Value oy_15600 = ({ Value t28061 = ({ const Value t28060[] = {seed2_15585, Value(2.0)}; call(G.hash_29, undefined, t28060, uint32_t(2)); }); add(t28061, Value((num(ph_15586) * 0.012))); }); Value near11_15601 = Value(array());
Box* row7_15602 = box(Value((-1.0)));
return Value(function(w1767, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15602), 0), near11_15601, o_15584, flat9_15588, ox_15599, oy_15600, knit_15598, melt_15595, foot7_15587, fine_15591, rough_15589, wisp_15592, fray_15596, soft9_15590, bump3_15597, dark4_15593, high4_15594}, 2));
}
// clean 44919
Value f1780(Value w_15897, Value h4_15898, Value was_15899, Value wasg_15900) { Globals& G = *now_; 
Value t_15901 = call(G.now2_1217, undefined, nullptr, uint32_t(0));
if (truthy(was_15899)) {
(void)f1779(was_15899, wasg_15900);
}
double at11_15902 = (-1.0);
{ double i_15905 = 0.0;
for (; ({ double t28478 = i_15905; less(Value(t28478), lengthOf(G.old_1215, SITE(18639)), 0); }); (i_15905 = (i_15905 + 1.0))) {
{
Value q2_15906 = ({ Value t28479 = G.old_1215; element(t28479, i_15905); });
if (({ double t28480 = (num(t_15901) - num(get(q2_15906, NM(6), SITE(18640)))); (t28480 < G.REST_1212); })) {
break;
}
if ((((at11_15902 < 0.0) && equal(get(get(q2_15906, NM(642), SITE(18641)), NM(51), SITE(18642)), w_15897)) && equal(get(get(q2_15906, NM(642), SITE(18643)), NM(338), SITE(18644)), h4_15898))) {
(void)(at11_15902 = i_15905);
}
}
} }
Value hit2_15903 = ((at11_15902 >= 0.0) ? element(({ const Value t28481 = G.old_1215; ({ const Value t28482[] = {Value(at11_15902), Value(1.0)}; invoke(t28481, NM(284), SITE(18645), t28482, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t28486 = lengthOf(G.old_1215, SITE(18646)); !truthy(t28486) ? t28486 : Value((({ double t28483 = (num(t_15901) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18647)))); (t28483 > G.LONG3_1213); }) || (({ Value t28484 = G.held3_1216; less(t28484, Value(G.MOST5_1214), 1); }) && ({ double t28485 = (num(t_15901) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18648)))); (t28485 > G.REST_1212); })))); }))) {
(void)({ const Value t28487[] = {({ const Value t28488 = G.old_1215; invoke(t28488, NM(200), SITE(18649), nullptr, uint32_t(0)); })}; call(G.wipe_1219, undefined, t28487, uint32_t(1)); });
}
if (truthy(hit2_15903)) {
{
(void)(G.held3_1216 = Value(({ Value t28490 = G.held3_1216; (num(t28490) - num(({ const Value t28489[] = {hit2_15903}; call(G.size_1218, undefined, t28489, uint32_t(1)); }))); })));
return hit2_15903;
}
}
Value can5_15904 = ({ const Value t28491 = global(NM(30), SITE(18650)); ({ const Value t28492[] = {TX(303)}; invoke(t28491, NM(591), SITE(18651), t28492, uint32_t(1)); }); });
(void)({ const Value t28493 = w_15897; set(can5_15904, NM(51), t28493, SITE(18652)); t28493; });
(void)({ const Value t28494 = h4_15898; set(can5_15904, NM(338), t28494, SITE(18653)); t28494; });
return made(SHAPE(307), {can5_15904, ({ const Value t28495 = can5_15904; ({ const Value t28496[] = {TX(304)}; invoke(t28495, NM(592), SITE(18654), t28496, uint32_t(1)); }); })});
}
// find 46493
Value f1820(double a2_16524, double b_16525, Value world_16518, double day17_16519, double el2_16520) { 
if ((({ double t29588 = f1819(a2_16524, world_16518, day17_16519, el2_16520); (t29588 * f1819(b_16525, world_16518, day17_16519, el2_16520)); }) > 0.0)) {
return null;
}
bool up6_16526 = (f1819(b_16525, world_16518, day17_16519, el2_16520) > 0.0);
{ double i_16527 = 0.0;
for (; (i_16527 < 24.0); (i_16527 = (i_16527 + 1.0))) {
{
double m3_16528 = (({ double t29590 = a2_16524; (t29590 + b_16525); }) / 2.0);
if (((f1819(m3_16528, world_16518, day17_16519, el2_16520) > 0.0) == up6_16526)) {
(void)(b_16525 = m3_16528);
} else {
(void)(a2_16524 = m3_16528);
}
}
} }
return Value((({ double t29591 = a2_16524; (t29591 + b_16525); }) / 2.0));
}
// function 48773
Value w1847(const Call& c) { (void)c;   const Value M0_16677 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16806 = c[0]; 
return f1846(o_16806, M0_16677, grey_16673, land_16680, dusty2_16675, share__16674);
}
// function 51907
Value w1975(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W6_18200 = num(c.fn->held_()[2]); const double m3_18049 = num(c.fn->held_()[3]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_18201 = num(c.fn->held_()[5]);  const Value t34340 = listOf(c[0]); Value a2_18203 = element(t34340, 0.0); Value b_18204 = element(t34340, 1.0); Value j_18205 = c[1]; 
return ({ const Value t34341 = c2_17093->v; const Value t34342 = element(t34341, (truthy(j_18205) ? TX(87) : TX(88))); ({ const Value t34343[] = {({ Value t34344 = X_18050->v; add(t34344, Value((((num(a2_18203) * W6_18200) * 0.5) * m3_18049))); }), Value(({ Value t34345 = y_18051->v; (num(t34345) - ((num(b_18204) * T5_18201) * m3_18049)); }))}; call(t34342, t34341, t34343, uint32_t(2)); }); });
}
// at11 52610
Value f2023(Value X_18525, Box* PX_17125, Value zf_18517, Box* PY_17126, Value world_17095, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(X_18525, ({ const Value t35265[] = {X_18525}; call(zf_18517, undefined, t35265, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35269 = ({ const Value t35266 = world_17095; ({ const Value t35267[] = {X_18525}; invoke(t35266, NM(338), SITE(22697), t35267, uint32_t(1)); }); }); f2095(t35269, ({ const Value t35268[] = {X_18525}; call(zf_18517, undefined, t35268, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))});
}
// function 52636
Value w2026(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18517 = c.fn->held_()[2]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18516 = c.fn->held_()[11]; const double m3_18520 = num(c.fn->held_()[12]);  Value X_18543 = c[0]; Value i_18544 = c[1]; 
const Value t35276 = listOf(f2023(X_18543, PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18545 = element(t35276, 0.0); Value y_18546 = element(t35276, 1.0);
(void)({ const Value t35277 = c2_17093->v; const Value t35278 = element(t35277, (truthy(i_18544) ? TX(87) : TX(88))); ({ const Value t35279[] = {x_18545, Value((num(y_18546) - (f2024(X_18543, g_18516, m3_18520) * 0.5)))}; call(t35278, t35277, t35279, uint32_t(2)); }); });
return undefined;
}
// posts3 52824
Value f2046(Value far6_18658, Box* X02_17221, Box* X12_17222, Box* RG_17107, Value world_17095, Box* blocked_17235, Box* land_17111, Box* stop2_17233, Box* near11_17229, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* mo_17100, Box* PX_17125, Box* PY_17126, Box* hot3_17312, Box* L2_17146, Box* c2_17093, Box* tunnels_17231, Box* stations_17232, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* own8_17101, Box* highK_17157, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
{ double j_18659 = (std::floor((num(X02_17221->v) / 10.0)) - 1.0); double e_18660 = (std::ceil((num(X12_17222->v) / 10.0)) + 1.0);
for (; (j_18659 < e_18660); (j_18659 = (j_18659 + 1.0))) {
{
double X_18661 = ({ double t35564 = (j_18659 * 10.0); (t35564 + (truthy(far6_18658) ? 7.0 : 5.0)); }); Value R3_18662 = element(RG_17107->v, element(({ const Value t35565 = world_17095; ({ const Value t35566[] = {Value(X_18661)}; invoke(t35565, NM(373), SITE(22834), t35566, uint32_t(1)); }); }), 0.0)); Value kind3_18663 = ({ const Value t35568 = ({ const Value t35567 = get(R3_18662, NM(848), SITE(22835)); !t35567.none() ? t35567 : get(get(world_17095, NM(62), SITE(22836)), NM(848), SITE(22837)); }); !t35568.none() ? t35568 : TX(1685); }); double every_18664 = (equal(kind3_18663, TX(1685)) ? 5.0 : (equal(kind3_18663, TX(1583)) ? 10.0 : 1.0));
if (truthy(({ const Value t35571 = ({ const bool t35569 = equal(kind3_18663, TX(189)); t35569 ? Value(t35569) : Value(Jmod((Jmod((j_18659 - 2.0), every_18664) + every_18664), every_18664)); }); truthy(t35571) ? t35571 : Value(((equal(kind3_18663, TX(78)) && !truthy(get(R3_18662, NM(390), SITE(22838)))) && less(({ const Value t35570[] = {get(world_17095, NM(72), SITE(22839)), Value(623.0), Value((X_18661 / 260.0))}; call(G.noise_30, undefined, t35570, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t35583 = ({ const Value t35580 = ({ const Value t35576 = ({ const bool t35572 = (((X_18661 < (num(X02_17221->v) - 4.0)) || less(Value(X_18661), add(X12_17222->v, Value(4.0)), 1)) || f2145(Value(X_18661), tunnels_17231, stations_17232)); t35572 ? Value(t35572) : f2186(X_18661, near11_17229); }); truthy(t35576) ? t35576 : ({ const Value t35575 = far6_18658; !truthy(t35575) ? t35575 : Value(less(({ const Value t35573 = get(land_17111->v, NM(77), SITE(22840)); ({ const Value t35574[] = {Value(X_18661), Value((-1.0))}; invoke(t35573, NM(1352), SITE(22841), t35574, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t35580) ? t35580 : ({ const Value t35579 = ({ const bool t35577 = !truthy(far6_18658); !t35577 ? Value(t35577) : stop2_17233->v; }); !truthy(t35579) ? t35579 : Value(({ double t35578 = std::fabs((X_18661 - num(get(stop2_17233->v, NM(81), SITE(22842))))); less(Value(t35578), add(get(G.STOP_527, NM(127), SITE(22843)), Value(8.0)), 0); })); }); }); truthy(t35583) ? t35583 : ({ const Value t35581 = near11_17229->v; ({ const Value t35582[] = {Value(function(w2047, "", 1, {Value(X_18661)}, 2))}; invoke(t35581, NM(8), SITE(22844), t35582, uint32_t(1)); }); }); }))) {
continue;
}
double w0_18665 = (equal(kind3_18663, TX(1583)) ? 0.06 : (equal(kind3_18663, TX(78)) ? 0.17 : 0.13)); double tall_18666 = (equal(kind3_18663, TX(1583)) ? 1.2 : (equal(kind3_18663, TX(78)) ? 0.72 : 1.02)); Value q__18667 = ({ const Value t35584 = world_17095; ({ const Value t35585[] = {Value(X_18661)}; invoke(t35584, NM(87), SITE(22845), t35585, uint32_t(1)); }); }); Value z_18668 = (truthy(far6_18658) ? ({ Value t35591 = ({ const Value t35586[] = {q__18667}; call(G.farOf_43, undefined, t35586, uint32_t(1)); }); add(t35591, (truthy(({ const Value t35589 = get(land_17111->v, NM(77), SITE(22846)); ({ const Value t35590[] = {Value(X_18661), Value((-1.0))}; invoke(t35589, NM(480), SITE(22847), t35590, uint32_t(2)); }); })) ? Value((num(({ const Value t35587[] = {q__18667, Value((-1.0))}; call(G.railOff_797, undefined, t35587, uint32_t(2)); })) - 0.12)) : ({ const Value t35588[] = {q__18667, Value((-1.0))}; call(G.postOff_798, undefined, t35588, uint32_t(2)); }))); }) : Value(({ Value t35594 = ({ const Value t35592[] = {q__18667}; call(G.nearOf_42, undefined, t35592, uint32_t(1)); }); (num(t35594) - Jmin(1.7, num(({ const Value t35593[] = {q__18667, Value(1.0)}; call(G.postOff_798, undefined, t35593, uint32_t(2)); })))); }))); double m3_18669 = (num(f3_17114->v) / num(add(z_18668, dz_17106->v))); double W6_18670 = ({ double t35598 = ((w0_18665 * m3_18669) + ((num(smear_17187->v) * m3_18669) * 0.22)); (t35598 + (truthy(({ const Value t35597 = mo_17100->v; !truthy(t35597) ? t35597 : Value(!truthy(far6_18658)); })) ? (0.3 * num(({ const Value t35595 = mo_17100->v; ({ const Value t35596[] = {Value(m3_18669)}; invoke(t35595, NM(59), SITE(22848), t35596, uint32_t(1)); }); }))) : 0.0)); }); double thin2_18671 = (Jpow(((w0_18665 * m3_18669) / W6_18670), 0.5) * (truthy(({ const Value t35599 = mo_17100->v; !truthy(t35599) ? t35599 : Value(!truthy(far6_18658)); })) ? (1.0 - (0.5 * num(get(mo_17100->v, NM(160), SITE(22849))))) : 1.0)); Value x_18672 = f2094(Value(X_18661), z_18668, carX_17120, s2_17116, f3_17114, dz_17106); double y_18673 = f2095(({ const Value t35600 = world_17095; ({ const Value t35601[] = {Value(X_18661)}; invoke(t35600, NM(338), SITE(22850), t35601, uint32_t(1)); }); }), z_18668, yh_17122, H0_17119, f3_17114, dz_17106); double g_18674 = f2185(Value(X_18661), lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157);
(void)({ Value t35607 = c2_17093->v; ({ const Value t35606 = ({ const Value t35602[] = {({ const Value t35603[] = {(equal(kind3_18663, TX(1583)) ? ({ const Value t35604 = L2_17146->v; ({ const Value t35605[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t35604, NM(229), SITE(22851), t35605, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L2_17146->v, NM(62), SITE(22852)), Value(((0.55 * num(get(L2_17146->v, NM(179), SITE(22853)))) * (1.0 - g_18674)))}; call(G.mixc_1313, undefined, t35603, uint32_t(3)); }), Value((0.95 * thin2_18671))}; call(G.css_1312, undefined, t35602, uint32_t(2)); }); set(t35607, NM(49), t35606, SITE(22854)); t35606; }); });
(void)({ const Value t35608 = c2_17093->v; ({ const Value t35609[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (tall_18666 * m3_18669))), Value(W6_18670), Value((tall_18666 * m3_18669))}; invoke(t35608, NM(235), SITE(22855), t35609, uint32_t(4)); }); });
if (equal(kind3_18663, TX(1685))) {
{
(void)({ Value t35612 = c2_17093->v; ({ const Value t35611 = ({ const Value t35610[] = {G.BLACK6_1389, Value((0.85 * thin2_18671))}; call(G.css_1312, undefined, t35610, uint32_t(2)); }); set(t35612, NM(49), t35611, SITE(22856)); t35611; }); });
(void)({ const Value t35613 = c2_17093->v; ({ const Value t35614[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (0.86 * m3_18669))), Value(W6_18670), Value((0.26 * m3_18669))}; invoke(t35613, NM(235), SITE(22857), t35614, uint32_t(4)); }); });
(void)({ Value t35618 = c2_17093->v; ({ const Value t35617 = ((g_18674 > 0.02) ? ({ const Value t35615[] = {G.LAMP_1388, Value((g_18674 * thin2_18671))}; call(G.css_1312, undefined, t35615, uint32_t(2)); }) : ({ const Value t35616[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_18671) * (1.0 - (0.6 * num(get(L2_17146->v, NM(179), SITE(22858)))))))}; call(G.css_1312, undefined, t35616, uint32_t(2)); })); set(t35618, NM(49), t35617, SITE(22859)); t35617; }); });
(void)({ const Value t35619 = c2_17093->v; ({ const Value t35620[] = {Value((num(x_18672) - (W6_18670 * 0.3))), Value((y_18673 - (0.82 * m3_18669))), Value((W6_18670 * 0.6)), Value((0.17 * m3_18669))}; invoke(t35619, NM(235), SITE(22860), t35620, uint32_t(4)); }); });
}
} else {
if (equal(kind3_18663, TX(1583))) {
{
(void)({ Value t35625 = c2_17093->v; ({ const Value t35624 = ({ const Value t35621[] = {((g_18674 > 0.02) ? ({ const Value t35622[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP_1388, Value(g_18674)}; call(G.mixc_1313, undefined, t35622, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_18671 * num(({ const Value t35623[] = {Value((0.9 - (0.6 * num(get(L2_17146->v, NM(179), SITE(22861)))))), Value(1.0), Value(g_18674)}; call(G.mix_26, undefined, t35623, uint32_t(3)); }))))}; call(G.css_1312, undefined, t35621, uint32_t(2)); }); set(t35625, NM(49), t35624, SITE(22862)); t35624; }); });
(void)({ const Value t35626 = c2_17093->v; ({ const Value t35627[] = {Value((num(x_18672) - (Jmax(W6_18670, (0.1 * m3_18669)) / 2.0))), Value((y_18673 - (1.18 * m3_18669))), Value(Jmax(W6_18670, (0.1 * m3_18669))), Value((0.12 * m3_18669))}; invoke(t35626, NM(235), SITE(22863), t35627, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t35633 = c2_17093->v; ({ const Value t35632 = ({ const Value t35628[] = {({ const Value t35629[] = {({ const Value t35630 = L2_17146->v; ({ const Value t35631[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t35630, NM(229), SITE(22864), t35631, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_18674)}; call(G.mixc_1313, undefined, t35629, uint32_t(3)); }), Value((0.95 * thin2_18671))}; call(G.css_1312, undefined, t35628, uint32_t(2)); }); set(t35633, NM(49), t35632, SITE(22865)); t35632; }); });
(void)({ const Value t35634 = c2_17093->v; ({ const Value t35635[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (tall_18666 * m3_18669))), Value(W6_18670), Value((0.2 * m3_18669))}; invoke(t35634, NM(235), SITE(22866), t35635, uint32_t(4)); }); });
}
}
}
Value ring5_18675 = ({ const Value t35636[] = {Value(((g_18674 - 0.25) / 0.6))}; call(G.clamp_25, undefined, t35636, uint32_t(1)); });
if (less(ring5_18675, Value(0.0), 1)) {
{
(void)({ Value t35639 = c2_17093->v; ({ const Value t35638 = ({ const Value t35637[] = {G.LAMP_1388, Value(((0.05 * num(ring5_18675)) * thin2_18671))}; call(G.css_1312, undefined, t35637, uint32_t(2)); }); set(t35639, NM(49), t35638, SITE(22867)); t35638; }); });
(void)({ const Value t35640 = c2_17093->v; invoke(t35640, NM(132), SITE(22868), nullptr, uint32_t(0)); });
(void)({ const Value t35641 = c2_17093->v; ({ const Value t35642[] = {x_18672, Value((y_18673 - ((0.74 * tall_18666) * m3_18669))), Value(5.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t35641, NM(146), SITE(22869), t35642, uint32_t(5)); }); });
(void)({ const Value t35643 = c2_17093->v; invoke(t35643, NM(134), SITE(22870), nullptr, uint32_t(0)); });
(void)({ Value t35645; t35645 = ({ const Value t35646 = mo_17100->v; if (t35646.none()) goto L35644; ({ const Value t35647[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18672, Value((y_18673 - ((0.74 * tall_18666) * m3_18669))), Value(m3_18669), G.LAMP_1388, ring5_18675}; invoke(t35646, NM(217), SITE(22871), t35647, uint32_t(6)); }); }); L35644: t35645; });
}
}
}
} }
return undefined;
}
Value w2046(const Call& c) { (void)c; Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_17233 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_17312 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value box10_17094 = c.fn->held_()[35]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value st4_17096 = c.fn->held_()[37]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2046(c[0], X02_17221, X12_17222, RG_17107, world_17095, blocked_17235, land_17111, stop2_17233, near11_17229, f3_17114, dz_17106, smear_17187, mo_17100, PX_17125, PY_17126, hot3_17312, L2_17146, c2_17093, tunnels_17231, stations_17232, carX_17120, s2_17116, yh_17122, H0_17119, lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, st4_17096, v_17103, vel_17102, k_17113, bot_17123, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193)); }
// street9 52858
Value f2048(Value t_18677, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* near11_17229, Box* PX_17125, Box* PY_17126, Value world_17095, Box* L2_17146, Box* glare_17161, Box* c2_17093, Box* thick_17163, Box* line8_17182, Box* mo_17100, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
{ Box* X_18678 = box(Value((std::ceil((({ Value t35649 = add(get(t_18677, NM(81), SITE(22876)), Value(20.0)); Jmax(num(t35649), (num(X02_17221->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t35648 = false;; t35648 = true) { if (t35648) { X_18678 = box(X_18678->v); (void)(X_18678->v = add(X_18678->v, Value(35.0)));
 } if (!({ Value t35651 = X_18678->v; less(t35651, Value(({ double t35650 = (num(get(t_18677, NM(82), SITE(22877))) - 20.0); Jmin(t35650, num(add(X12_17222->v, Value(14.0)))); })), 0); })) break;
{
Value z_18679 = add(f2137(X_18678->v, world_17095), Value(1.3)); double m3_18680 = (num(f3_17114->v) / num(add(z_18679, dz_17106->v))); double up6_18681 = 8.0; double soft9_18682 = ((num(smear_17187->v) * m3_18680) * 0.35); double q2_18683 = (1.0 / (1.0 + (soft9_18682 / 14.0)));
if (truthy(({ const Value t35652 = near11_17229->v; ({ const Value t35653[] = {Value(function(w2049, "", 1, {Value(reinterpret_cast<uint64_t>(X_18678), 0)}, 2))}; invoke(t35652, NM(8), SITE(22878), t35653, uint32_t(1)); }); }))) {
continue;
}
Value x_18684 = f2094(X_18678->v, z_18679, carX_17120, s2_17116, f3_17114, dz_17106); double y_18685 = f2095(({ const Value t35654 = world_17095; ({ const Value t35655[] = {X_18678->v}; invoke(t35654, NM(338), SITE(22879), t35655, uint32_t(1)); }); }), z_18679, yh_17122, H0_17119, f3_17114, dz_17106); double top2_18686 = (y_18685 - (up6_18681 * m3_18680));
Value on13_18687 = ({ const Value t35656[] = {L2_17146->v, ({ const Value t35657[] = {get(world_17095, NM(72), SITE(22880)), Value(1400.0), Value(Jround((num(X_18678->v) / 35.0)))}; call(G.hash_29, undefined, t35657, uint32_t(3)); })}; call(G.street_1351, undefined, t35656, uint32_t(2)); }); double fall2_18688 = (num(on13_18687) * (0.12 + (0.88 * num(glare_17161->v))));
if (less(on13_18687, Value(0.01), 1)) {
{
double R3_18690 = (13.0 * m3_18680); Value g_18691 = ({ const Value t35658 = c2_17093->v; ({ const Value t35659[] = {x_18684, Value(y_18685), Value(0.0), x_18684, Value(y_18685), Value(R3_18690)}; invoke(t35658, NM(236), SITE(22881), t35659, uint32_t(6)); }); });
(void)({ const Value t35660 = g_18691; ({ const Value t35661[] = {Value(0.0), ({ const Value t35662[] = {G.WARM7_1385, Value((0.24 * fall2_18688))}; call(G.css_1312, undefined, t35662, uint32_t(2)); })}; invoke(t35660, NM(226), SITE(22882), t35661, uint32_t(2)); }); });
(void)({ const Value t35663 = g_18691; ({ const Value t35664[] = {Value(0.5), ({ const Value t35665[] = {G.WARM7_1385, Value((0.08 * fall2_18688))}; call(G.css_1312, undefined, t35665, uint32_t(2)); })}; invoke(t35663, NM(226), SITE(22883), t35664, uint32_t(2)); }); });
(void)({ const Value t35666 = g_18691; ({ const Value t35667[] = {Value(1.0), ({ const Value t35668[] = {G.WARM7_1385, Value(0.0)}; call(G.css_1312, undefined, t35668, uint32_t(2)); })}; invoke(t35666, NM(226), SITE(22884), t35667, uint32_t(2)); }); });
(void)({ const Value t35669 = c2_17093->v; invoke(t35669, NM(54), SITE(22885), nullptr, uint32_t(0)); });
(void)({ const Value t35670 = c2_17093->v; ({ const Value t35671[] = {Value(0.0), Value(y_18685)}; invoke(t35670, NM(153), SITE(22886), t35671, uint32_t(2)); }); });
(void)({ const Value t35672 = c2_17093->v; ({ const Value t35673[] = {Value(1.0), Value(0.22)}; invoke(t35672, NM(128), SITE(22887), t35673, uint32_t(2)); }); });
(void)({ const Value t35674 = c2_17093->v; ({ const Value t35675[] = {Value(0.0), Value((-y_18685))}; invoke(t35674, NM(153), SITE(22888), t35675, uint32_t(2)); }); });
(void)({ const Value t35676 = g_18691; set(c2_17093->v, NM(49), t35676, SITE(22889)); t35676; });
(void)({ const Value t35677 = c2_17093->v; ({ const Value t35678[] = {Value((num(x_18684) - R3_18690)), Value((y_18685 - R3_18690)), Value((R3_18690 * 2.0)), Value((R3_18690 * 2.0))}; invoke(t35677, NM(235), SITE(22890), t35678, uint32_t(4)); }); });
(void)({ const Value t35679 = c2_17093->v; invoke(t35679, NM(61), SITE(22891), nullptr, uint32_t(0)); });
(void)({ Value t35680 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t35681 = G.WARM7_1385; f1863(t35680, x_18684, (top2_18686 + 2.0), y_18685, (0.5 * m3_18680), ((6.0 * m3_18680) + soft9_18682), t35681, (((0.02 + (0.42 * num(thick_17163->v))) * fall2_18688) * q2_18683)); });
}
}
(void)({ Value t35685 = c2_17093->v; ({ const Value t35684 = ({ const Value t35682[] = {({ const Value t35683[] = {line8_17182->v, G.WHITE8_1386, Value(0.15)}; call(G.mixc_1313, undefined, t35683, uint32_t(3)); }), Value((0.8 * q2_18683))}; call(G.css_1312, undefined, t35682, uint32_t(2)); }); set(t35685, NM(131), t35684, SITE(22892)); t35684; }); });
(void)({ const double t35686 = (1.5 + (soft9_18682 * 0.3)); set(c2_17093->v, NM(135), Value(t35686), SITE(22893)); t35686; });
(void)({ const Value t35687 = c2_17093->v; invoke(t35687, NM(132), SITE(22894), nullptr, uint32_t(0)); });
(void)({ const Value t35688 = c2_17093->v; ({ const Value t35689[] = {x_18684, Value(y_18685)}; invoke(t35688, NM(139), SITE(22895), t35689, uint32_t(2)); }); });
(void)({ const Value t35690 = c2_17093->v; ({ const Value t35691[] = {x_18684, Value((top2_18686 + 1.0))}; invoke(t35690, NM(138), SITE(22896), t35691, uint32_t(2)); }); });
(void)({ const Value t35692 = c2_17093->v; invoke(t35692, NM(136), SITE(22897), nullptr, uint32_t(0)); });
(void)({ Value t35698 = c2_17093->v; ({ const Value t35697 = ({ const Value t35693[] = {({ const Value t35694[] = {line8_17182->v, ({ const Value t35695[] = {G.WARM7_1385, G.WHITE8_1386, Value(0.35)}; call(G.mixc_1313, undefined, t35695, uint32_t(3)); }), on13_18687}; call(G.mixc_1313, undefined, t35694, uint32_t(3)); }), ({ const Value t35696[] = {Value(q2_18683), Value((0.45 + (0.55 * q2_18683))), on13_18687}; call(G.mix_26, undefined, t35696, uint32_t(3)); })}; call(G.css_1312, undefined, t35693, uint32_t(2)); }); set(t35698, NM(49), t35697, SITE(22898)); t35697; }); });
(void)({ const Value t35699 = c2_17093->v; ({ const Value t35700[] = {Value(((num(x_18684) - (0.7 * m3_18680)) - (soft9_18682 / 2.0))), Value(top2_18686), Value(((1.4 * m3_18680) + soft9_18682)), Value(2.4)}; invoke(t35699, NM(235), SITE(22899), t35700, uint32_t(4)); }); });
if (less(on13_18687, Value(0.01), 1)) {
(void)({ Value t35701 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1862(t35701, x_18684, top2_18686, (7.0 * m3_18680), G.WARM7_1385, ((0.75 * fall2_18688) * q2_18683)); });
}
if (less(on13_18687, Value(0.05), 1)) {
(void)({ Value t35703; t35703 = ({ const Value t35704 = mo_17100->v; if (t35704.none()) goto L35702; ({ const Value t35705[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18684, Value((top2_18686 + 1.2)), Value(m3_18680), G.WARM7_1385, on13_18687}; invoke(t35704, NM(217), SITE(22900), t35705, uint32_t(6)); }); }); L35702: t35703; });
}
}
} }
return undefined;
}
// function 49917
Value w2123(const Call& c) { (void)c;   const Value hold4_19112 = c.fn->held_()[0]; const Value q2_19124 = c.fn->held_()[1];  Value a2_19125 = restArgs(c, 0); 
(void)({ const Value t36743 = hold4_19112; ({ const Value t36744[] = {Value(function(w2124, "", 1, {q2_19124, a2_19125}, 2))}; invoke(t36743, NM(5), SITE(23541), t36744, uint32_t(1)); }); });
return undefined;
}
// function 52412
Value w2178(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value N__17227 = c.fn->held_()[3]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17224 = c.fn->held_()[5]; const Value V3_17225 = c.fn->held_()[6]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_19386 = c[0]; Value k2_19387 = c[1]; 
Value x_19388 = ({ Value t37049 = add(X02_17221->v, Value((num(i_19386) * dX_17220))); f2094(t37049, element(N__17227, i_19386), carX_17120, s2_17116, f3_17114, dz_17106); }); double y_19389 = ({ double t37052 = ({ double t37051 = ({ Value t37050 = element(P14_17224, i_19386); (num(t37050) - num(element(V3_17225, i_19386))); }); (t37051 + (less(element(V3_17225, i_19386), Value(1.0), 1) ? 0.0 : 0.02)); }); f2095(Value(t37052), element(N__17227, i_19386), yh_17122, H0_17119, f3_17114, dz_17106); });
if (truthy(k2_19387)) { (void)({ const Value t37053 = c2_17093->v; ({ const Value t37054[] = {x_19388, Value(y_19389)}; invoke(t37053, NM(138), SITE(23733), t37054, uint32_t(2)); }); });
 } else { (void)({ const Value t37055 = c2_17093->v; ({ const Value t37056[] = {x_19388, Value(y_19389)}; invoke(t37055, NM(139), SITE(23734), t37056, uint32_t(2)); }); });
 }
return undefined;
}
// function 54788
Value w2218(const Call& c) { (void)c;     Value p_19641 = c[0]; 
return element(p_19641, 0.0);
}
// r 55316
Value w2238(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19738 = c.fn->held_()[0]; const double g_19750 = num(c.fn->held_()[1]);  Value n3_19756 = c[0]; 
return ({ const Value t37813[] = {sd_19738, add(Value(1750.0), n3_19756), Value(g_19750)}; call(G.hash_29, undefined, t37813, uint32_t(3)); });
}
// ledges 57073
Value f2278(Value K_20016, Value n3_20017, Value z_20018, Value i0_20019, Value N8_20020, Value x02_20021, Value dx_20022, Value SP_20023, Value Y_20024) { Globals& G = *now_; 
const Value t38289 = K_20016; needObject(t38289); Value c2_20025 = get(t38289, NM(99), SITE(24639)); Value css11_20026 = get(t38289, NM(188), SITE(24640)); Value mixc12_20027 = get(t38289, NM(189), SITE(24641)); Value L2_20028 = get(t38289, NM(190), SITE(24642)); Value sd_20029 = get(get(K_20016, NM(90), SITE(24643)), NM(72), SITE(24644)); double m3_20030 = ({ Value t38290 = get(K_20016, NM(154), SITE(24645)); (num(t38290) / num(add(z_20018, get(K_20016, NM(249), SITE(24646))))); }); Value lit6_20031 = Value(array()); Value dark4_20032 = Value(array()); Value q2_20033 = ({ const Value t38291 = K_20016; ({ const Value t38292[] = {z_20018, ({ const Value t38293 = L2_20028; ({ const Value t38294[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t38293, NM(229), SITE(24647), t38294, uint32_t(1)); }); })}; invoke(t38291, NM(248), SITE(24648), t38292, uint32_t(2)); }); });
{ double i_20037 = ((-std::ceil(((28.0 * Jpow(m3_20030, 0.72)) / num(SP_20023)))) - 1.0);
for (; less(Value(i_20037), N8_20020, 0); (i_20037 = (i_20037 + 1.0))) {
{
Value j_20038 = add(i0_20019, Value(i_20037)); Value h4_20039 = ({ const Value t38296[] = {sd_20029, add(Value(1770.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38296, uint32_t(3)); });
if (less(h4_20039, Value(0.11), 1)) {
continue;
}
Value x_20040 = add(x02_20021, Value((i_20037 * num(SP_20023)))); double w_20041 = (((5.0 + (60.0 * num(h4_20039))) * 2.4) * Jpow(m3_20030, 0.72)); double up6_20042 = (w_20041 * (0.16 + (0.2 * num(({ const Value t38297[] = {sd_20029, add(Value(1771.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38297, uint32_t(3)); }))))); double e_20043 = Jround(({ double t38298 = i_20037; (t38298 + (w_20041 / num(SP_20023))); })); double tilt2_20044 = ({ double t38301 = (({ Value t38299 = f2279(e_20043, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017); (num(t38299) - num(f2279(i_20037, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017))); }) * 0.8); (t38301 + ((w_20041 * 0.1) * (num(({ const Value t38300[] = {sd_20029, add(Value(1773.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38300, uint32_t(3)); })) - 0.5))); });
Box* y_20045 = box(({ Value t38303 = f2279(i_20037, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017); add(t38303, Value(((6.0 + (46.0 * num(({ const Value t38302[] = {sd_20029, add(Value(1772.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38302, uint32_t(3)); })))) * Jpow(m3_20030, 0.6)))); }));
{ double k_20047 = i_20037;
for (; (k_20047 <= e_20043); (k_20047 = (k_20047 + 1.0))) {
(void)(y_20045->v = Value(({ Value t38308 = y_20045->v; Jmax(num(t38308), ({ Value t38307 = add(f2279(k_20047, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017), Value((up6_20042 * 0.45))); (num(t38307) - ({ double t38306 = (tilt2_20044 * ({ double t38305 = k_20047; (t38305 - i_20037); })); (t38306 / Jmax(1.0, (e_20043 - i_20037))); })); })); })));
} }
Value l_20046 = ({ const Value t38309 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_20042) * 0.7))}), listed({Value(0.3), Value((-up6_20042))}), listed({Value(0.46), Value(((-up6_20042) * 0.82))}), listed({Value(0.72), Value(((-up6_20042) * 0.95))}), listed({Value(0.9), Value(((-up6_20042) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t38310[] = {Value(function(w2280, "", 1, {x_20040, Value(w_20041), Value(reinterpret_cast<uint64_t>(y_20045), 0), Value(tilt2_20044)}, 2))}; invoke(t38309, NM(41), SITE(24649), t38310, uint32_t(1)); }); });
(void)({ const Value t38311 = lit6_20031; ({ const Value t38312[] = {l_20046}; invoke(t38311, NM(5), SITE(24650), t38312, uint32_t(1)); }); });
(void)({ const Value t38313 = dark4_20032; ({ const Value t38314[] = {listed({element(l_20046, 0.0), element(l_20046, 1.0), listed({add(x_20040, Value((0.3 * w_20041))), Value((num(add(y_20045->v, Value((0.3 * tilt2_20044)))) - (up6_20042 * 0.5)))}), listed({add(x_20040, Value((0.46 * w_20041))), Value((num(add(y_20045->v, Value((0.46 * tilt2_20044)))) - (up6_20042 * 0.34)))}), listed({add(x_20040, Value((0.72 * w_20041))), Value((num(add(y_20045->v, Value((0.72 * tilt2_20044)))) - (up6_20042 * 0.5)))}), element(l_20046, 5.0), element(l_20046, 6.0)})}; invoke(t38313, NM(5), SITE(24651), t38314, uint32_t(1)); }); });
}
} }

(void)({ Value t38317 = ({ const Value t38315[] = {q2_20033}; call(css11_20026, undefined, t38315, uint32_t(1)); }); f2281(lit6_20031, t38317, ({ const Value t38316[] = {get(K_20016, NM(195), SITE(24652)), Value(0.28)}; call(css11_20026, undefined, t38316, uint32_t(2)); }), c2_20025); });
(void)f2281(dark4_20032, ({ const Value t38318[] = {({ const Value t38319[] = {q2_20033, get(L2_20028, NM(62), SITE(24653)), Value(0.45)}; call(mixc12_20027, undefined, t38319, uint32_t(3)); }), Value(0.8)}; call(css11_20026, undefined, t38318, uint32_t(2)); }), undefined, c2_20025);
return undefined;
}
// Y 66117
Value w2484(const Call& c) { (void)c;   const Value P14_21364 = c.fn->held_()[0]; const double H5_21393 = num(c.fn->held_()[1]);  Value b_21399 = c[0]; 
return ({ const Value t41303 = P14_21364; ({ const Value t41304[] = {add(add(b_21399, Value(H5_21393)), Value(0.4))}; invoke(t41303, NM(198), SITE(26422), t41304, uint32_t(1)); }); });
}
// function 67895
Value w2589(const Call& c) { (void)c;     Value q2_22234 = c[0]; 
return element(q2_22234, 1.0);
}
// function 69596
Value w2624(const Call& c) { (void)c;   const double X_22550 = num(c.fn->held_()[0]);  Value q2_22554 = c[0]; 
return Value(((equal(get(q2_22554, NM(9), SITE(27879)), TX(97)) && less(Value(X_22550), add(get(q2_22554, NM(81), SITE(27880)), Value(61.0)), 1)) && (X_22550 < (num(get(q2_22554, NM(82), SITE(27881))) - 86.0))));
}
// function 70111
Value w2652(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_22815 = c.fn->held_()[0]; const Value y_22825 = c.fn->held_()[1]; const double h4_22822 = num(c.fn->held_()[2]); const double m3_22814 = num(c.fn->held_()[3]); const Value x_22824 = c.fn->held_()[4]; const double w_22823 = num(c.fn->held_()[5]); const Value ink_22816 = c.fn->held_()[6]; const Value sd_22812 = c.fn->held_()[7]; Box* i_22818 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_22800 = c.fn->held_()[9]; const Value L2_22808 = c.fn->held_()[10]; const Value css11_22809 = c.fn->held_()[11];  Value K2_22828 = c[0]; 
const Value t44181 = K2_22828; needObject(t44181); Value c3_22829 = get(t44181, NM(99), SITE(28228)); Value lit6_22830 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t44182 = 0.7; set(c3_22829, NM(135), Value(t44182), SITE(28229)); t44182; });
(void)({ const Value t44183 = element(q0_22815, double(i32((num(f2650(4.0, sd_22812, z_22800, i_22818)) * 4.0)) | i32(0.0))); set(c3_22829, NM(49), t44183, SITE(28230)); t44183; });
(void)({ const Value t44184 = c3_22829; invoke(t44184, NM(132), SITE(28231), nullptr, uint32_t(0)); });
double top2_22831 = (num(y_22825) - (h4_22822 * m3_22814));
if ((less(f2650(5.0, sd_22812, z_22800, i_22818), Value(0.25), 0) && (h4_22822 > 60.0))) {
{
(void)({ const Value t44185 = c3_22829; ({ const Value t44186[] = {x_22824, y_22825}; invoke(t44185, NM(139), SITE(28232), t44186, uint32_t(2)); }); });
(void)({ const Value t44187 = c3_22829; ({ const Value t44188[] = {x_22824, Value((top2_22831 + (8.0 * m3_22814)))}; invoke(t44187, NM(138), SITE(28233), t44188, uint32_t(2)); }); });
(void)({ const Value t44189 = c3_22829; ({ const Value t44190[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.3))), Value(top2_22831)}; invoke(t44189, NM(138), SITE(28234), t44190, uint32_t(2)); }); });
(void)({ const Value t44191 = c3_22829; ({ const Value t44192[] = {add(x_22824, Value((w_22823 * m3_22814))), Value(top2_22831)}; invoke(t44191, NM(138), SITE(28235), t44192, uint32_t(2)); }); });
(void)({ const Value t44193 = c3_22829; ({ const Value t44194[] = {add(x_22824, Value((w_22823 * m3_22814))), y_22825}; invoke(t44193, NM(138), SITE(28236), t44194, uint32_t(2)); }); });
}
} else {
if ((less(f2650(5.0, sd_22812, z_22800, i_22818), Value(0.5), 0) && (h4_22822 > 60.0))) {
{
(void)({ const Value t44195 = c3_22829; ({ const Value t44196[] = {x_22824, y_22825}; invoke(t44195, NM(139), SITE(28237), t44196, uint32_t(2)); }); });
(void)({ const Value t44197 = c3_22829; ({ const Value t44198[] = {x_22824, Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44197, NM(138), SITE(28238), t44198, uint32_t(2)); }); });
(void)({ const Value t44199 = c3_22829; ({ const Value t44200[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.18))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44199, NM(138), SITE(28239), t44200, uint32_t(2)); }); });
(void)({ const Value t44201 = c3_22829; ({ const Value t44202[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.18))), Value(top2_22831)}; invoke(t44201, NM(138), SITE(28240), t44202, uint32_t(2)); }); });
(void)({ const Value t44203 = c3_22829; ({ const Value t44204[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.82))), Value(top2_22831)}; invoke(t44203, NM(138), SITE(28241), t44204, uint32_t(2)); }); });
(void)({ const Value t44205 = c3_22829; ({ const Value t44206[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.82))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44205, NM(138), SITE(28242), t44206, uint32_t(2)); }); });
(void)({ const Value t44207 = c3_22829; ({ const Value t44208[] = {add(x_22824, Value((w_22823 * m3_22814))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44207, NM(138), SITE(28243), t44208, uint32_t(2)); }); });
(void)({ const Value t44209 = c3_22829; ({ const Value t44210[] = {add(x_22824, Value((w_22823 * m3_22814))), y_22825}; invoke(t44209, NM(138), SITE(28244), t44210, uint32_t(2)); }); });
}
} else {
(void)({ const Value t44211 = c3_22829; ({ const Value t44212[] = {x_22824, Value(top2_22831), Value((w_22823 * m3_22814)), Value((h4_22822 * m3_22814))}; invoke(t44211, NM(227), SITE(28245), t44212, uint32_t(4)); }); });
}
}
(void)({ const Value t44213 = c3_22829; invoke(t44213, NM(134), SITE(28246), nullptr, uint32_t(0)); });
if (((h4_22822 * m3_22814) > 9.0)) {
{
(void)({ const Value t44214 = ink_22816; set(c3_22829, NM(131), t44214, SITE(28247)); t44214; });
(void)({ const Value t44215 = c3_22829; invoke(t44215, NM(136), SITE(28248), nullptr, uint32_t(0)); });
}
}
double rows2_22832 = Jmin(16.0, double(i32(((h4_22822 * m3_22814) / 4.4)) | i32(0.0))); double cols_22833 = Jmin(5.0, double(i32(((w_22823 * m3_22814) / 3.4)) | i32(0.0)));
{ double e_22834 = 0.0;
for (; (e_22834 < rows2_22832); (e_22834 = (e_22834 + 1.0))) {
{ double k_22835 = 0.0;
for (; (k_22835 < cols_22833); (k_22835 = (k_22835 + 1.0))) {
{
Value v_22836 = ({ const Value t44218[] = {sd_22812, add(Value((num(i_22818->v) * 31.0)), z_22800), Value(e_22834), Value(k_22835)}; call(G.hash_29, undefined, t44218, uint32_t(4)); });
if (less(v_22836, Value(0.5), 0)) {
(void)({ const Value t44219 = element(lit6_22830, (less(v_22836, Value(0.34), 0) ? 0.0 : (less(v_22836, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t44220[] = {listed({add(x_22824, Value((((w_22823 * m3_22814) * (k_22835 + 0.5)) / cols_22833))), Value((top2_22831 + (((h4_22822 * m3_22814) * (e_22834 + 0.6)) / (rows2_22832 + 0.6))))})}; invoke(t44219, NM(5), SITE(28249), t44220, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_22822 > 120.0) && less(get(L2_22808, NM(179), SITE(28250)), Value(0.01), 1))) {
{
(void)({ const Value t44222 = ({ const Value t44221[] = {G.RED8_1985, get(L2_22808, NM(179), SITE(28251))}; call(css11_22809, undefined, t44221, uint32_t(2)); }); set(c3_22829, NM(49), t44222, SITE(28252)); t44222; });
(void)({ const Value t44223 = c3_22829; ({ const Value t44224[] = {Value((num(add(x_22824, Value(((w_22823 * m3_22814) / 2.0)))) - 0.8)), Value((top2_22831 - 1.4)), Value(1.6), Value(1.6)}; invoke(t44223, NM(235), SITE(28253), t44224, uint32_t(4)); }); });
}
}
if (less(get(L2_22808, NM(179), SITE(28254)), Value(0.01), 1)) {
for (Walk t44225(({ const Value t44227 = listed({G.WARM12_1983, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_1911, NM(775), SITE(28255))}); invoke(t44227, NM(3), SITE(28256), nullptr, uint32_t(0)); })); t44225.next();) { const Value t44226 = listOf(t44225.now()); Value e_22837 = element(t44226, 0.0); Value q2_22838 = element(t44226, 1.0);
{
(void)({ const Value t44228 = c3_22829; invoke(t44228, NM(132), SITE(28257), nullptr, uint32_t(0)); });
for (Walk t44229(element(lit6_22830, e_22837)); t44229.next();) { const Value t44230 = listOf(t44229.now()); Value x2_22839 = element(t44230, 0.0); Value y2_22840 = element(t44230, 1.0);
(void)({ const Value t44231 = c3_22829; ({ const Value t44232[] = {Value((num(x2_22839) - 0.6)), Value((num(y2_22840) - 0.6)), Value(1.25), Value(1.25)}; invoke(t44231, NM(227), SITE(28258), t44232, uint32_t(4)); }); });
}
(void)({ const Value t44237 = ({ const Value t44233[] = {q2_22838, Value(({ double t44236 = (0.8 * num(get(L2_22808, NM(179), SITE(28259)))); (t44236 * num(({ const Value t44234 = L2_22808; ({ const Value t44235[] = {Value(0.5), Value(0.5)}; invoke(t44234, NM(231), SITE(28260), t44235, uint32_t(2)); }); }))); }))}; call(css11_22809, undefined, t44233, uint32_t(2)); }); set(c3_22829, NM(49), t44237, SITE(28261)); t44237; });
(void)({ const Value t44238 = c3_22829; invoke(t44238, NM(134), SITE(28262), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_22800, Value(600.0), 0)) {
{
(void)({ const Value t44239 = c3_22829; invoke(t44239, NM(132), SITE(28263), nullptr, uint32_t(0)); });
for (Walk t44240(lit6_22830); t44240.next();) { Value l_22841 = t44240.now();
for (Walk t44241(l_22841); t44241.next();) { const Value t44242 = listOf(t44241.now()); Value x2_22842 = element(t44242, 0.0); Value y2_22843 = element(t44242, 1.0);
(void)({ const Value t44243 = c3_22829; ({ const Value t44244[] = {Value((num(x2_22842) - 0.7)), Value((num(y2_22843) - 0.6)), Value(1.4), Value(1.0)}; invoke(t44243, NM(227), SITE(28264), t44244, uint32_t(4)); }); });
}
}
(void)({ const Value t44246 = ({ const Value t44245[] = {G.BLACK11_1984, Value(0.22)}; call(css11_22809, undefined, t44245, uint32_t(2)); }); set(c3_22829, NM(49), t44246, SITE(28265)); t44246; });
(void)({ const Value t44247 = c3_22829; invoke(t44247, NM(134), SITE(28266), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// H5 78281
Value f2801(double u_24173, Value land_24155, Value n3_24143, Value f3_24156, double X_24168, double w_24169, double m3_24159, Value dx_24147) { 
return ({ Value t47008 = get(element(get(land_24155, NM(573), SITE(29807)), n3_24143), NM(155), SITE(29808)); element(t47008, ({ const Value t47006 = land_24155; ({ const Value t47007[] = {n3_24143, f3_24156, Value(Jround(((X_24168 + ((u_24173 * w_24169) / m3_24159)) / num(dx_24147))))}; invoke(t47006, NM(1345), SITE(29809), t47007, uint32_t(3)); }); })); });
}
// flush2 78363
Value f2809(Box* l_24254, Value run9_24253, Box* what_24255) { 
if (less(lengthOf(l_24254->v, SITE(29912)), Value(1.0), 1)) {
(void)({ const Value t47194 = run9_24253; ({ const Value t47195[] = {listed({what_24255->v, l_24254->v})}; invoke(t47194, NM(5), SITE(29913), t47195, uint32_t(1)); }); });
}
(void)(l_24254->v = Value(array()));
return undefined;
}
// function 81521
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value t_24639 = c.fn->held_()[0]; const Value X_24637 = c.fn->held_()[1]; const Value back4_24642 = c.fn->held_()[2];  Value g_24660 = c[0]; 
double q2_24661 = (num(t_24639) - num(get(g_24660, NM(93), SITE(30386))));
return Value(((({ double t48221 = (num(get(g_24660, NM(33), SITE(30387))) * q2_24661); (t48221 - (((G.G5_2310 / 2.0) * q2_24661) * q2_24661)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t48222 = get(g_24660, NM(76), SITE(30388)); add(t48222, Value((num(get(g_24660, NM(0), SITE(30389))) * q2_24661))); })) - num(X_24637)))), back4_24642, 0)));
}
// t 83583
Value f2920(Value q2_25214, Value K_25204, Value n3_25212) { Globals& G = *now_; 
Value v_25215 = ({ const Value t49460[] = {q2_25214}; call(G.hx5_2413, undefined, t49460, uint32_t(1)); });
return ({ const Value t49461 = K_25204; ({ const Value t49462[] = {({ const Value t49463 = K_25204; ({ const Value t49464[] = {({ const Value t49465 = K_25204; ({ const Value t49466[] = {({ const Value t49467 = get(K_25204, NM(190), SITE(31291)); ({ const Value t49468[] = {v_25215}; invoke(t49467, NM(229), SITE(31292), t49468, uint32_t(1)); }); }), listed({Value(((num(element(v_25215, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_25215, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_25215, 2.0)) * 0.68) + 3.0))}), n3_25212}; invoke(t49465, NM(189), SITE(31293), t49466, uint32_t(3)); }); }), get(get(K_25204, NM(190), SITE(31294)), NM(62), SITE(31295)), Value(0.06)}; invoke(t49463, NM(189), SITE(31296), t49464, uint32_t(3)); }); })}; invoke(t49461, NM(188), SITE(31297), t49462, uint32_t(1)); }); });
}
Value w2920(const Call& c) { (void)c; const Value K_25204 = c.fn->held_()[0]; const Value n3_25212 = c.fn->held_()[1]; return Value(f2920(c[0], K_25204, n3_25212)); }
// pussy 83603
Value f2924(Value K_25230, Value x_25231, double y_25232, double m3_25233, Value id_25234) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_772, NM(1565), SITE(31322)))) {
(void)({ Value t49499 = get(K_25230, NM(99), SITE(31323)); f673(t49499, TX(891), x_25231, Value(y_25232), Value(m3_25233), made(SHAPE(453), {Value((truthy(Jmod(num(id_25234), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t49495 = K_25230; ({ const Value t49496[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t49495, NM(188), SITE(31324), t49496, uint32_t(2)); }); }), add(Value((num(get(K_25230, NM(94), SITE(31325))) * 2.0)), id_25234), get(K_25230, NM(94), SITE(31326)), ({ Value t49497 = listed({TX(1974), TX(1975), TX(1014), TX(1976)}); element(t49497, Jmod(num(id_25234), 4.0)); }), ({ Value t49498 = listed({TX(1977), TX(1978), TX(1979), TX(1980)}); element(t49498, Jmod(num(id_25234), 4.0)); })})); });
}
return undefined;
}
// walkers2 83606
Value f2925(Value K_25235, Value Q_25236, double z_25237, double v_25238, double G14_25239, double share6_25240, double key7_25241, Value o_25242) { Globals& G = *now_; if (missing(o_25242)) o_25242 = Value(object()); 
if (truthy(get(K_25235, NM(1557), SITE(31327)))) {
return undefined;
}
const Value t49500 = K_25235; needObject(t49500); Value time_25243 = get(t49500, NM(94), SITE(31328)); const Value t49502 = listOf(({ const Value t49501[] = {K_25235, Value(z_25237), Value(3.0)}; call(G.span3_2414, undefined, t49501, uint32_t(3)); })); Value x02_25244 = element(t49502, 0.0); Value x12_25245 = element(t49502, 1.0); double off3_25246 = (v_25238 * num(time_25243)); double dir_25247 = Jsign(v_25238);
{ Box* i_25248 = box(Value((std::floor(((num(x02_25244) - off3_25246) / G14_25239)) - 1.0)));
for (bool t49503 = false;; t49503 = true) { if (t49503) { i_25248 = box(i_25248->v); (i_25248->v = Value((num(i_25248->v) + 1.0)));
 } if (!({ Value t49504 = i_25248->v; less(t49504, Value((std::ceil(((num(x12_25245) - off3_25246) / G14_25239)) + 1.0)), 2); })) break;
{
Value r_25249 = Value(function(w2926, "r", 1, {Q_25236, Value(key7_25241), Value(reinterpret_cast<uint64_t>(i_25248), 0)}, 2));
if (less(f2926(Value(0.0), Q_25236, key7_25241, i_25248), Value(share6_25240), 1)) {
continue;
}
double X_25250 = ((num(({ Value t49505 = i_25248->v; add(t49505, Value((0.8 * num(f2926(Value(1.0), Q_25236, key7_25241, i_25248))))); })) * G14_25239) + off3_25246); double end_25251 = ({ double t49510 = (X_25250 - num(({ const Value t49506 = Q_25236; ({ const Value t49507[] = {Value(z_25237)}; invoke(t49506, NM(100), SITE(31329), t49507, uint32_t(1)); }); }))); Jmin(t49510, (num(({ const Value t49508 = Q_25236; ({ const Value t49509[] = {Value(z_25237)}; invoke(t49508, NM(169), SITE(31330), t49509, uint32_t(1)); }); })) - X_25250)); }); Value a2_25252 = ({ const Value t49511[] = {Value(end_25251), Value(8.0), Value(18.0)}; call(G.ease_28, undefined, t49511, uint32_t(3)); });
if (less(a2_25252, Value(0.0), 2)) {
continue;
}
double id_25253 = std::floor((num(f2926(Value(2.0), Q_25236, key7_25241, i_25248)) * 1000000.0)); Value L2_25254 = (truthy(get(o_25242, NM(351), SITE(31332))) ? ({ const Value t49512 = o_25242; ({ const Value t49513[] = {Value(id_25253), r_25249}; invoke(t49512, NM(351), SITE(31331), t49513, uint32_t(2)); }); }) : f2916(Value(id_25253))); double w_25255 = ({ double t49516 = ((({ double t49514 = (num(time_25243) * std::fabs(v_25238)); (t49514 + (40.0 * num(f2926(Value(3.0), Q_25236, key7_25241, i_25248)))); }) / 0.72) * M_PI); (t49516 / num(({ const Value t49515 = get(L2_25254, NM(107), SITE(31333)); truthy(t49515) ? t49515 : Value(1.0); }))); }); Value was_25256 = get(get(K_25235, NM(99), SITE(31334)), NM(151), SITE(31335));
(void)({ Value t49518 = get(K_25235, NM(99), SITE(31336)); ({ const double t49517 = (num(was_25256) * num(a2_25252)); set(t49518, NM(151), Value(t49517), SITE(31337)); t49517; }); });
if (({ Value t49520 = f2926(Value(4.0), Q_25236, key7_25241, i_25248); less(t49520, ({ const Value t49519 = get(o_25242, NM(1566), SITE(31338)); !t49519.none() ? t49519 : Value(0.3); }), 0); })) {
{
Value M6_25258 = (truthy(get(o_25242, NM(351), SITE(31340))) ? ({ const Value t49521 = o_25242; ({ const Value t49522[] = {Value((id_25253 + 7.0)), r_25249}; invoke(t49521, NM(351), SITE(31339), t49522, uint32_t(2)); }); }) : f2916(Value((id_25253 + 7.0))));
(void)({ double t49524 = (X_25250 - (dir_25247 * (0.8 + (0.3 * num(f2926(Value(5.0), Q_25236, key7_25241, i_25248)))))); f2919(K_25235, Value(t49524), Value((z_25237 + 0.35)), ({ Obj* t49523 = object(4); copyInto(t49523, M6_25258); t49523->put(NM(79), Value(((w_25255 / 0.97) + 1.0))); t49523->put(NM(85), Value(dir_25247)); t49523->put(NM(1), Value(id_25253)); Value{t49523}; }), MISSING); });
}
}
(void)f2919(K_25235, Value(X_25250), Value(z_25237), ({ Obj* t49525 = object(5); copyInto(t49525, L2_25254); t49525->put(NM(79), Value(w_25255)); t49525->put(NM(85), Value(dir_25247)); t49525->put(NM(1), Value(id_25253)); t49525->put(NM(304), get(o_25242, NM(304), SITE(31341))); Value{t49525}; }), MISSING);
if (({ Value t49527 = f2926(Value(6.0), Q_25236, key7_25241, i_25248); less(t49527, ({ const Value t49526 = get(o_25242, NM(1567), SITE(31342)); !t49526.none() ? t49526 : Value(0.12); }), 0); })) {
(void)f2921(K_25235, (X_25250 + (dir_25247 * 1.3)), (z_25237 - 0.1), dir_25247, w_25255, f2926(Value(7.0), Q_25236, key7_25241, i_25248));
}
(void)({ const Value t49528 = was_25256; set(get(K_25235, NM(99), SITE(31343)), NM(151), t49528, SITE(31344)); t49528; });
}
} }
return undefined;
}
// r 83919
Value f2967(double n4_25426, Value Q_25412, Value key7_25417, Box* i_25421) { Globals& G = *now_; 
return ({ const Value t49963[] = {add(get(Q_25412, NM(72), SITE(31585)), key7_25417), Value((7380.0 + n4_25426)), i_25421->v}; call(G.hash_29, undefined, t49963, uint32_t(3)); });
}
// t 84459
Value f3022(Value q2_25787, Value K_25771) { 
return ({ const Value t50956 = K_25771; ({ const Value t50957[] = {({ const Value t50958 = K_25771; ({ const Value t50959[] = {({ const Value t50960 = get(K_25771, NM(190), SITE(32123)); ({ const Value t50961[] = {q2_25787}; invoke(t50960, NM(229), SITE(32124), t50961, uint32_t(1)); }); }), get(get(K_25771, NM(190), SITE(32125)), NM(62), SITE(32126)), Value(0.1)}; invoke(t50958, NM(189), SITE(32127), t50959, uint32_t(3)); }); })}; invoke(t50956, NM(188), SITE(32128), t50957, uint32_t(1)); }); });
}
// slab 85953
Value f3138(Value K_26654, Value q2_26655, Value S37_26656, double k_26657) { Globals& G = *now_; 
Value X_26658 = element(get(q2_26655, NM(1547), SITE(33307)), k_26657); Value o_26659 = element(get(S37_26656, NM(80), SITE(33308)), k_26657); const Value t52835 = K_26654; needObject(t52835); Value c2_26660 = get(t52835, NM(99), SITE(33309)); const Value t52837 = ({ const Value t52836[] = {K_26654, X_26658}; call(G.quadOf_2508, undefined, t52836, uint32_t(2)); }); needObject(t52837); Value p_26661 = get(t52837, NM(571), SITE(33310)); Value quad_26662 = get(t52837, NM(1588), SITE(33311)); double s2_26663 = (less(get(K_26654, NM(81), SITE(33312)), X_26658, 1) ? G.T2_2509 : (-G.T2_2509)); Value inner2_26664 = (truthy(get(q2_26655, NM(77), SITE(33314))) ? Value(equal(({ const Value t52838[] = {q2_26655, Value(Jmin((num(get(q2_26655, NM(1548), SITE(33313))) - 1.0), k_26657))}; call(G.role_2492, undefined, t52838, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_26665 = (truthy(inner2_26664) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_26666 = (G.HALF3_2483 * num(o_26659)); double z1_26667 = (num(G.Z1_2481) - 0.5);
(void)({ const Value t52839 = c2_26660; invoke(t52839, NM(54), SITE(33315), nullptr, uint32_t(0)); });
(void)({ const Value t52840 = c2_26660; invoke(t52840, NM(132), SITE(33316), nullptr, uint32_t(0)); });
(void)({ const Value t52841 = c2_26660; ({ Arr* t52842 = array(1); spread(t52842, ({ const Value t52843[] = {G.Z0_2480, Value(0.0), Value(s2_26663)}; call(p_26661, undefined, t52843, uint32_t(3)); })); const Value t52842r = invoke(t52841, NM(139), SITE(33317), t52842->a, uint32_t(t52842->n)); keep(t52842); t52842r; }); });
(void)({ const Value t52844 = c2_26660; ({ Arr* t52845 = array(1); spread(t52845, ({ const Value t52846[] = {Value(z1_26667), Value(0.0), Value(s2_26663)}; call(p_26661, undefined, t52846, uint32_t(3)); })); const Value t52845r = invoke(t52844, NM(138), SITE(33318), t52845->a, uint32_t(t52845->n)); keep(t52845); t52845r; }); });
(void)({ const Value t52847 = c2_26660; ({ Arr* t52848 = array(1); spread(t52848, ({ const Value t52849[] = {Value(z1_26667), Value(G.H3_2482), Value(s2_26663)}; call(p_26661, undefined, t52849, uint32_t(3)); })); const Value t52848r = invoke(t52847, NM(138), SITE(33319), t52848->a, uint32_t(t52848->n)); keep(t52848); t52848r; }); });
(void)({ const Value t52850 = c2_26660; ({ Arr* t52851 = array(1); spread(t52851, ({ const Value t52852[] = {G.Z0_2480, Value(G.H3_2482), Value(s2_26663)}; call(p_26661, undefined, t52852, uint32_t(3)); })); const Value t52851r = invoke(t52850, NM(138), SITE(33320), t52851->a, uint32_t(t52851->n)); keep(t52851); t52851r; }); });
(void)({ const Value t52853 = c2_26660; invoke(t52853, NM(137), SITE(33321), nullptr, uint32_t(0)); });
(void)({ const Value t52854 = c2_26660; invoke(t52854, NM(254), SITE(33322), nullptr, uint32_t(0)); });
for (Walk t52855(listed({listed({Value((-up6_26666)), Value(0.0)}), listed({Value((G.HALF3_2483 + up6_26666)), Value(1.0)})})); t52855.next();) { const Value t52856 = listOf(t52855.now()); Value y_26668 = element(t52856, 0.0); Value e_26669 = element(t52856, 1.0);
{
(void)({ const Value t52857[] = {G.Z0_2480, Value(z1_26667), y_26668, add(y_26668, Value(G.HALF3_2483)), ({ const Value t52858[] = {K_26654, face4_26665, Value((0.8 * num(({ const Value t52859[] = {K_26654}; call(G.soft5_2489, undefined, t52859, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52858, uint32_t(3)); }), Value(s2_26663)}; call(quad_26662, undefined, t52857, uint32_t(6)); });
(void)({ const Value t52860[] = {G.Z0_2480, Value(z1_26667), (truthy(e_26669) ? y_26668 : Value((num(add(y_26668, Value(G.HALF3_2483))) - 0.16))), (truthy(e_26669) ? add(y_26668, Value(0.16)) : add(y_26668, Value(G.HALF3_2483))), ({ const Value t52861[] = {K_26654, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52861, uint32_t(3)); }), Value(s2_26663), Value(s2_26663), Value(0.0)}; call(quad_26662, undefined, t52860, uint32_t(8)); });
Value h4_26670 = (truthy(e_26669) ? add(y_26668, Value(0.3)) : Value((num(add(y_26668, Value(G.HALF3_2483))) - 0.75)));
{ double i_26671 = 0.0;
for (; (i_26671 < 9.0); (i_26671 = (i_26671 + 1.0))) {
{
Value a2_26672 = ({ const Value t52863[] = {G.Z0_2480, Value(z1_26667), Value((i_26671 / 9.0))}; call(G.mix_26, undefined, t52863, uint32_t(3)); }); Value b_26673 = ({ const Value t52864[] = {G.Z0_2480, Value(z1_26667), Value(((i_26671 + 0.5) / 9.0))}; call(G.mix_26, undefined, t52864, uint32_t(3)); }); Value g_26674 = ({ const Value t52865[] = {G.Z0_2480, Value(z1_26667), Value(Jmin(1.0, ((i_26671 + 0.75) / 9.0)))}; call(G.mix_26, undefined, t52865, uint32_t(3)); }); Value d_26675 = ({ const Value t52866[] = {G.Z0_2480, Value(z1_26667), Value(((i_26671 + 0.25) / 9.0))}; call(G.mix_26, undefined, t52866, uint32_t(3)); });
(void)({ const Value t52867 = c2_26660; invoke(t52867, NM(132), SITE(33323), nullptr, uint32_t(0)); });
(void)({ const Value t52868 = c2_26660; ({ Arr* t52869 = array(1); spread(t52869, ({ const Value t52870[] = {a2_26672, h4_26670, Value(s2_26663)}; call(p_26661, undefined, t52870, uint32_t(3)); })); const Value t52869r = invoke(t52868, NM(139), SITE(33324), t52869->a, uint32_t(t52869->n)); keep(t52869); t52869r; }); });
(void)({ const Value t52871 = c2_26660; ({ Arr* t52872 = array(1); spread(t52872, ({ const Value t52873[] = {b_26673, h4_26670, Value(s2_26663)}; call(p_26661, undefined, t52873, uint32_t(3)); })); const Value t52872r = invoke(t52871, NM(138), SITE(33325), t52872->a, uint32_t(t52872->n)); keep(t52872); t52872r; }); });
(void)({ const Value t52874 = c2_26660; ({ Arr* t52875 = array(1); spread(t52875, ({ const Value t52876[] = {g_26674, add(h4_26670, Value(0.45)), Value(s2_26663)}; call(p_26661, undefined, t52876, uint32_t(3)); })); const Value t52875r = invoke(t52874, NM(138), SITE(33326), t52875->a, uint32_t(t52875->n)); keep(t52875); t52875r; }); });
(void)({ const Value t52877 = c2_26660; ({ Arr* t52878 = array(1); spread(t52878, ({ const Value t52879[] = {d_26675, add(h4_26670, Value(0.45)), Value(s2_26663)}; call(p_26661, undefined, t52879, uint32_t(3)); })); const Value t52878r = invoke(t52877, NM(138), SITE(33327), t52878->a, uint32_t(t52878->n)); keep(t52878); t52878r; }); });
(void)({ const Value t52880 = c2_26660; invoke(t52880, NM(137), SITE(33328), nullptr, uint32_t(0)); });
(void)({ const Value t52883 = ({ const Value t52881[] = {K_26654, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t52882[] = {K_26654}; call(G.soft5_2489, undefined, t52882, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52881, uint32_t(3)); }); set(c2_26660, NM(49), t52883, SITE(33329)); t52883; });
(void)({ const Value t52884 = c2_26660; invoke(t52884, NM(134), SITE(33330), nullptr, uint32_t(0)); });
}
} }
for (Walk t52885(listed({Value(0.9), Value(1.5), Value(2.1)})); t52885.next();) { Value r_26676 = t52885.now();
{
Value hh_26677 = (truthy(e_26669) ? add(add(y_26668, r_26676), Value(0.2)) : Value(((num(add(y_26668, Value(G.HALF3_2483))) - num(r_26676)) - 0.4)));
(void)({ const Value t52886[] = {G.Z0_2480, Value(z1_26667), hh_26677, add(hh_26677, Value(0.14)), ({ const Value t52887[] = {K_26654, ({ const Value t52888 = face4_26665; ({ const Value t52889[] = {Value(function(w3139, "", 1, {}, 2))}; invoke(t52888, NM(41), SITE(33331), t52889, uint32_t(1)); }); }), Value(0.8)}; call(G.lit3_2490, undefined, t52887, uint32_t(3)); }), Value(s2_26663), Value(s2_26663), Value(0.3)}; call(quad_26662, undefined, t52886, uint32_t(8)); });
}
}
}
}
(void)({ const Value t52891 = ({ const Value t52890[] = {K_26654, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52890, uint32_t(3)); }); set(c2_26660, NM(49), t52891, SITE(33332)); t52891; });
for (Walk t52892(listed({Value(((G.HALF3_2483 + up6_26666) + 0.5)), Value(((G.HALF3_2483 + up6_26666) + 2.2)), Value(((G.HALF3_2483 - up6_26666) - 0.6))})); t52892.next();) { Value y_26679 = t52892.now();
{
const Value t52894 = listOf(({ const Value t52893[] = {Value(z1_26667), y_26679, Value(s2_26663)}; call(p_26661, undefined, t52893, uint32_t(3)); })); Value x_26680 = element(t52894, 0.0); Value yy_26681 = element(t52894, 1.0);
(void)({ const Value t52895 = c2_26660; invoke(t52895, NM(132), SITE(33333), nullptr, uint32_t(0)); });
(void)({ const Value t52896 = c2_26660; ({ const Value t52897[] = {x_26680, yy_26681, Value(Jmax(1.0, ({ double t52898 = (0.16 * num(get(K_26654, NM(154), SITE(33334)))); (t52898 / num(add(Value(z1_26667), get(K_26654, NM(249), SITE(33335))))); }))), Value(0.0), Value(7.0)}; invoke(t52896, NM(146), SITE(33336), t52897, uint32_t(5)); }); });
(void)({ const Value t52899 = c2_26660; invoke(t52899, NM(134), SITE(33337), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52900 = c2_26660; invoke(t52900, NM(61), SITE(33338), nullptr, uint32_t(0)); });
return undefined;
}
// stands 86011
Value f3144(Value K_26704, Value w_26705) { Globals& G = *now_; 
double m3_26706 = ({ Value t52934 = get(K_26704, NM(154), SITE(33356)); (num(t52934) / num(({ Value t52933 = get(w_26705, NM(74), SITE(33357)); add(t52933, get(K_26704, NM(249), SITE(33358))); }))); }); Value x_26707 = ({ const Value t52935 = K_26704; ({ const Value t52936[] = {get(w_26705, NM(76), SITE(33359)), get(w_26705, NM(74), SITE(33360))}; invoke(t52935, NM(260), SITE(33361), t52936, uint32_t(2)); }); });
if ((less(x_26707, Value((num(get(get(K_26704, NM(204), SITE(33362)), NM(0), SITE(33363))) - 20.0)), 0) || less(x_26707, add(get(K_26704, NM(264), SITE(33364)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_26705, NM(610), SITE(33365)))) {
(void)({ Value t52943 = ({ const Value t52937 = K_26704; ({ const Value t52938[] = {add(({ const Value t52939 = get(K_26704, NM(90), SITE(33366)); ({ const Value t52940[] = {get(w_26705, NM(76), SITE(33367))}; invoke(t52939, NM(338), SITE(33368), t52940, uint32_t(1)); }); }), Value(0.22)), get(w_26705, NM(74), SITE(33369))}; invoke(t52937, NM(261), SITE(33370), t52938, uint32_t(2)); }); }); f3172(K_26704, x_26707, t52943, m3_26706, made(SHAPE(489), {get(w_26705, NM(1), SITE(33371)), get(w_26705, NM(85), SITE(33372)), get(w_26705, NM(84), SITE(33373)), ({ const Value t52941 = K_26704; ({ const Value t52942[] = {G.BLACK16_2485, Value(0.55)}; invoke(t52941, NM(188), SITE(33374), t52942, uint32_t(2)); }); }), Value(function(w3145, "tone", 1, {K_26704}, 2))})); });
} else {
(void)({ Value t52945 = get(w_26705, NM(76), SITE(33375)); Value t52946 = get(w_26705, NM(74), SITE(33376)); f2919(K_26704, t52945, t52946, ({ Obj* t52944 = object(7); copyInto(t52944, f2916(get(w_26705, NM(1), SITE(33377)))); copyInto(t52944, (truthy(get(w_26705, NM(1589), SITE(33378))) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t52944, (truthy(get(w_26705, NM(520), SITE(33379))) ? made(SHAPE(491), {Value(4.0), TX(2047), TX(1314)}) : Value(0.0))); t52944->put(NM(85), get(w_26705, NM(85), SITE(33380))); t52944->put(NM(84), get(w_26705, NM(84), SITE(33381))); t52944->put(NM(1), Value(Jmod(num(get(w_26705, NM(1), SITE(33382))), 97.0))); t52944->put(NM(1024), Value(0.8)); Value{t52944}; }), 0.22); });
}
return undefined;
}
// at11 87112
Value f3177(double X_26950, Value dx_26923, Value i0_26920, Value N8_26921) { Globals& G = *now_; 
return ({ const Value t53624[] = {Value(((X_26950 / num(dx_26923)) - num(i0_26920))), Value(0.0), Value((num(N8_26921) - 1.0))}; call(G.clamp_25, undefined, t53624, uint32_t(3)); });
}
// function 88999
Value w3256(const Call& c) { (void)c;   const Value z_27468 = c.fn->held_()[0];  Value q2_27522 = c[0]; 
return listed({get(q2_27522, NM(81), SITE(34517)), Value((60.0 + (num(z_27468) * 0.14)))});
}
// function 89582
Value w3297(const Call& c) { (void)c;     Value v_27904 = c[0]; 
return Value((num(v_27904) * 0.7));
}
// office_ 89716
Value f3314(Value K_28012, Value P14_28013, Value a2_28014, Value w_28015, Value s2_28016, Value X_28017, Value fl_28018, Value Z5_28019) { Globals& G = *now_; if (missing(Z5_28019)) Z5_28019 = Value(G.FZ_2692); 
const Value t55797 = K_28012; needObject(t55797); Value L2_28020 = get(t55797, NM(190), SITE(35070)); Value f3_28021 = ({ const Value t55798[] = {K_28012}; call(G.near6_1913, undefined, t55798, uint32_t(1)); }); double h4_28023 = 3.5; double g_28024 = 5.0; double top2_28025 = (g_28024 + (num(fl_28018) * h4_28023)); bool glass3_28026 = less(f3315(1.0, s2_28016), Value(0.5), 0); Value ti_28027 = (glass3_28026 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t55799 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t55799, double(i32((num(f3315(2.0, s2_28016)) * 4.0)) | i32(0.0))); })); Value body3_28028 = (glass3_28026 ? ({ const Value t55800 = K_28012; ({ const Value t55801[] = {({ const Value t55802 = K_28012; ({ const Value t55803[] = {({ const Value t55804 = K_28012; ({ const Value t55805[] = {({ const Value t55806 = L2_28020; ({ const Value t55807[] = {ti_28027}; invoke(t55806, NM(229), SITE(35071), t55807, uint32_t(1)); }); }), get(L2_28020, NM(238), SITE(35072)), Value((0.4 * num(get(L2_28020, NM(223), SITE(35073)))))}; invoke(t55804, NM(189), SITE(35074), t55805, uint32_t(3)); }); }), get(L2_28020, NM(62), SITE(35075)), Value(0.14)}; invoke(t55802, NM(189), SITE(35076), t55803, uint32_t(3)); }); })}; invoke(t55800, NM(188), SITE(35077), t55801, uint32_t(1)); }); }) : ({ const Value t55808[] = {ti_28027}; call(f3_28021, undefined, t55808, uint32_t(1)); }));
(void)({ const Value t55809[] = {K_28012, P14_28013, X_28017, a2_28014, w_28015, Value(top2_28025), Z5_28019, Value(16.0), ({ const Value t55810[] = {({ const Value t55811 = ti_28027; ({ const Value t55812[] = {Value(function(w3316, "", 1, {}, 2))}; invoke(t55811, NM(41), SITE(35078), t55812, uint32_t(1)); }); })}; call(f3_28021, undefined, t55810, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55809, uint32_t(9)); });
(void)({ const Value t55813 = P14_28013; ({ const Value t55814[] = {a2_28014, Value(0.0), w_28015, Value(top2_28025), body3_28028}; invoke(t55813, NM(204), SITE(35079), t55814, uint32_t(5)); }); });
if (glass3_28026) {
{
(void)({ const Value t55815[] = {K_28012, P14_28013, a2_28014, Value(g_28024), w_28015, Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 1.6))), fl_28018, s2_28016, made(SHAPE(514), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2646, undefined, t55815, uint32_t(10)); });
}
} else {
if (less(f3315(3.0, s2_28016), Value(0.5), 0)) {
(void)({ const Value t55816[] = {K_28012, P14_28013, add(a2_28014, Value(0.6)), Value(g_28024), Value((num(w_28015) - 1.2)), Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 2.4))), fl_28018, s2_28016, made(SHAPE(512), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2646, undefined, t55816, uint32_t(10)); });
} else {
(void)({ const Value t55817[] = {K_28012, P14_28013, add(a2_28014, Value(0.3)), Value(g_28024), Value((num(w_28015) - 0.6)), Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 1.8))), fl_28018, s2_28016, made(SHAPE(512), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2646, undefined, t55817, uint32_t(10)); });
}
}
(void)({ const Value t55818 = P14_28013; ({ const Value t55819[] = {a2_28014, Value(0.0), w_28015, Value(g_28024), ({ const Value t55820[] = {(glass3_28026 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t55821 = ti_28027; ({ const Value t55822[] = {Value(function(w3317, "", 1, {}, 2))}; invoke(t55821, NM(41), SITE(35080), t55822, uint32_t(1)); }); }))}; call(f3_28021, undefined, t55820, uint32_t(1)); })}; invoke(t55818, NM(204), SITE(35081), t55819, uint32_t(5)); }); });
(void)({ const Value t55823 = P14_28013; ({ const Value t55824[] = {add(a2_28014, Value(1.0)), Value(0.2), Value((num(w_28015) - 2.0)), Value((g_28024 - 1.2)), ({ const Value t55825 = K_28012; ({ const Value t55826[] = {({ const Value t55827 = K_28012; ({ const Value t55828[] = {({ const Value t55829 = K_28012; ({ const Value t55830[] = {({ const Value t55831 = L2_28020; ({ const Value t55832[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t55831, NM(229), SITE(35082), t55832, uint32_t(1)); }); }), get(L2_28020, NM(238), SITE(35083)), Value(0.2)}; invoke(t55829, NM(189), SITE(35084), t55830, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t55833[] = {K_28012}; call(G.eve3_2639, undefined, t55833, uint32_t(1)); }))) + 0.08))}; invoke(t55827, NM(189), SITE(35085), t55828, uint32_t(3)); }); })}; invoke(t55825, NM(188), SITE(35086), t55826, uint32_t(1)); }); })}; invoke(t55823, NM(204), SITE(35087), t55824, uint32_t(5)); }); });
if (less(get(P14_28013, NM(191), SITE(35088)), Value(4.0), 1)) {
(void)({ const Value t55834 = P14_28013; ({ const Value t55835[] = {({ const Value t55836 = global(NM(126), SITE(35089)); ({ const Value t55837[] = {made(SHAPE(9), {Value(Jround((num(w_28015) / 3.0)))}), Value(function(w3318, "", 2, {a2_28014, w_28015, Value(g_28024)}, 2))}; invoke(t55836, NM(127), SITE(35090), t55837, uint32_t(2)); }); }), ({ const Value t55838[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_28021, undefined, t55838, uint32_t(1)); }), Value(1.0)}; invoke(t55834, NM(205), SITE(35091), t55835, uint32_t(3)); }); });
}
(void)({ const Value t55839 = P14_28013; ({ const Value t55840[] = {add(a2_28014, Value((num(w_28015) * 0.4))), Value(2.7), Value((num(w_28015) * 0.2)), Value(0.3), ({ const Value t55841[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28021, undefined, t55841, uint32_t(1)); })}; invoke(t55839, NM(204), SITE(35092), t55840, uint32_t(5)); }); });
(void)({ const Value t55842 = P14_28013; ({ const Value t55843[] = {({ const Value t55844[] = {get(G.WORD_2636, NM(1605), SITE(35093)), s2_28016}; call(G.turnOf_2691, undefined, t55844, uint32_t(2)); }), add(a2_28014, Value((num(w_28015) / 2.0))), Value((g_28024 - 0.82)), Value(0.6), ({ const Value t55845 = K_28012; ({ const Value t55846[] = {({ const Value t55847 = K_28012; ({ const Value t55848[] = {({ const Value t55849 = L2_28020; ({ const Value t55850[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t55849, NM(229), SITE(35094), t55850, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t55851[] = {K_28012}; call(G.eve3_2639, undefined, t55851, uint32_t(1)); }))))}; invoke(t55847, NM(189), SITE(35095), t55848, uint32_t(3)); }); })}; invoke(t55845, NM(188), SITE(35096), t55846, uint32_t(1)); }); }), TX(34)}; invoke(t55842, NM(60), SITE(35097), t55843, uint32_t(6)); }); });
(void)({ const Value t55852 = P14_28013; ({ const Value t55853[] = {Value((num(a2_28014) - 0.1)), Value(top2_28025), add(w_28015, Value(0.2)), Value(0.8), ({ const Value t55854[] = {(glass3_28026 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t55855 = ti_28027; ({ const Value t55856[] = {Value(function(w3319, "", 1, {}, 2))}; invoke(t55855, NM(41), SITE(35098), t55856, uint32_t(1)); }); }))}; call(f3_28021, undefined, t55854, uint32_t(1)); })}; invoke(t55852, NM(204), SITE(35099), t55853, uint32_t(5)); }); });
if (less(f3315(6.0, s2_28016), Value(0.5), 0)) {
(void)({ const Value t55857 = P14_28013; ({ const Value t55858[] = {add(a2_28014, Value((num(w_28015) * 0.25))), Value((top2_28025 + 0.8)), Value((num(w_28015) * 0.5)), Value(2.6), ({ const Value t55859[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_28021, undefined, t55859, uint32_t(1)); })}; invoke(t55857, NM(204), SITE(35100), t55858, uint32_t(5)); }); });
}
return undefined;
}
Value w3314(const Call& c) { (void)c;  return Value(f3314(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// frontsCity 90338
Value f3379(Value K_28460) { Globals& G = *now_; 
Value l_28461 = ({ const Value t56979 = listed({Value((num(get(K_28460, NM(88), SITE(35644))) - 40.0)), get(K_28460, NM(81), SITE(35645)), add(get(K_28460, NM(89), SITE(35646)), Value(40.0))}); ({ const Value t56980[] = {Value(function(w3380, "", 1, {K_28460}, 2))}; invoke(t56979, NM(41), SITE(35647), t56980, uint32_t(1)); }); });
if (truthy(({ const Value t56981 = l_28461; ({ const Value t56982[] = {TX(2064)}; invoke(t56981, NM(241), SITE(35648), t56982, uint32_t(1)); }); }))) {
(void)({ Value t56983 = listed({TX(2064)}); Value t56984 = get(G.cellOf_2721, NM(480), SITE(35649)); f3264(K_28460, 62.0, 16.0, t56983, t56984, made(SHAPE(408), {Value(true)})); });
}
return undefined;
}
Value w3379(const Call& c) { (void)c;  return Value(f3379(c[0])); }
// function 92371
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29157 = c.fn->held_()[0];  Value X_29171 = c[0]; 
return ({ const Value t59148[] = {K_29157, X_29171}; call(G.deckAt_2774, undefined, t59148, uint32_t(2)); });
}
// function 98229
Value w3613(const Call& c) { (void)c;   const Value s2_30112 = c.fn->held_()[0]; const double N8_30185 = num(c.fn->held_()[1]);  Value __30192 = c[0]; Value i_30193 = c[1]; 
return ({ Value t61336 = get(s2_30112, NM(297), SITE(38254)); add(t61336, Value(({ Value t61335 = get(s2_30112, NM(32), SITE(38255)); (num(t61335) * (0.5 - (0.5 * std::cos(((M_PI * num(i_30193)) / N8_30185))))); }))); });
}
// w 98236
Value f3614(Value x_30207, double ha_30197, double hb_30198, Value a2_30195, Value b_30196) { Globals& G = *now_; 
return ({ const Value t61337[] = {Value(ha_30197), Value(hb_30198), ({ const Value t61338[] = {Value(({ double t61339 = (num(x_30207) - num(a2_30195)); (t61339 / (num(b_30196) - num(a2_30195))); }))}; call(G.clamp_25, undefined, t61338, uint32_t(1)); })}; call(G.mix_26, undefined, t61337, uint32_t(3)); });
}
// at11 101746
Value f3812(Value l_31396, Value y_31397, Value base9_31383, double N8_31387) { Globals& G = *now_; 
Value i_31398 = ({ const Value t63034[] = {Value((num(y_31397) - num(base9_31383))), Value(0.0), Value((N8_31387 - 1.0))}; call(G.clamp_25, undefined, t63034, uint32_t(3)); }); double a2_31399 = std::floor(num(i_31398));
return ({ const Value t63035[] = {element(l_31396, a2_31399), element(l_31396, Jmin((N8_31387 - 1.0), (a2_31399 + 1.0))), Value((num(i_31398) - a2_31399))}; call(G.mix_26, undefined, t63035, uint32_t(3)); });
}
// find 101753
Value f3814(Value y_31403, double dir_31404, Value from3_31382, Value len_31381, Value corner4_31386, Value turn4_31390, Value W6_31378, double reach5_31389, Value X_31379) { Globals& G = *now_; 
Value z0_31405 = ((dir_31404 > 0.0) ? from3_31382 : len_31381);
double q2_31406 = 0.0;
if (((!truthy(corner4_31386) || (dir_31404 < 0.0)) || !truthy(({ const Value t63044[] = {corner4_31386, y_31403}; call(G.round8_3151, undefined, t63044, uint32_t(2)); })))) {
{
Value l_31407 = element(turn4_31390, ((dir_31404 > 0.0) ? 0.0 : 1.0)); Value w_31408 = ({ const Value t63045[] = {y_31403}; call(W6_31378, undefined, t63045, uint32_t(1)); });
{ double i_31409 = (num(lengthOf(l_31407, SITE(39419))) - 1.0);
for (; (i_31409 >= 0.0); (i_31409 = (i_31409 - 1.0))) {
if (((num(w_31408) * num(element(l_31407, i_31409))) > 0.43)) {
return add(z0_31405, Value(((dir_31404 * (i_31409 + 1.0)) / 2.0)));
}
} }
return z0_31405;
}
}
{ double d_31410 = 0.0;
for (; (d_31410 < reach5_31389); (void)(d_31410 = (d_31410 + 0.5))) {
if ((std::fabs(({ Value t63050 = ({ const Value t63048[] = {y_31403, add(z0_31405, Value((dir_31404 * (d_31410 + 0.5))))}; call(X_31379, undefined, t63048, uint32_t(2)); }); (num(t63050) - num(({ const Value t63049[] = {y_31403, add(z0_31405, Value((dir_31404 * d_31410)))}; call(X_31379, undefined, t63049, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_31406 = (d_31410 + 0.5));
}
} }
return add(z0_31405, Value((dir_31404 * q2_31406)));
}
// function 102643
Value w4009(const Call& c) { (void)c;   const Value s2_32438 = c.fn->held_()[0]; const Value M__32422 = c.fn->held_()[1]; const double S37_31760 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32457 = c[0]; 
return listed({Value(((6.0 + (({ double t64569 = ({ double t64568 = (num(element(p_32457, 0.0)) * num(s2_32438)); (t64568 - num(get(M__32422, NM(0), SITE(40209)))); }); (t64569 / num(get(M__32422, NM(32), SITE(40210)))); }) * 6.0)) / S37_31760)), Value((((S37_31760 - 6.0) - (({ double t64571 = ({ Value t64570 = element(p_32457, 1.0); (num(t64570) - num(get(M__32422, NM(33), SITE(40211)))); }); (t64571 / num(get(M__32422, NM(155), SITE(40212)))); }) * 6.0)) / TT_31762))});
}
// sides 125421
Value f4118(Value i_33011, Value C3_33012, Value P14_33013, Value O2_33014) { Globals& G = *now_; 
Value q2_33015 = element(G.SIDES2_3664, i_33011);
if (!truthy(q2_33015)) {
return null;
}
double s2_33016 = (equal(get(C3_33012, NM(77), SITE(40897)), TX(32)) ? 1.0 : (-1.0)); Value near11_33017 = ({ const Value t65990[] = {P14_33013, O2_33014, Value(s2_33016), get(q2_33015, NM(173), SITE(40898))}; construct(G.Wall_3643, t65990, uint32_t(4)); }); Value far6_33018 = ({ const Value t65992 = get(q2_33015, NM(305), SITE(40899)); !truthy(t65992) ? t65992 : ({ const Value t65991[] = {P14_33013, O2_33014, Value((-s2_33016)), (equal(get(q2_33015, NM(305), SITE(40902)), TX(2369)) ? get(q2_33015, NM(173), SITE(40900)) : get(q2_33015, NM(305), SITE(40901)))}; construct(G.Wall_3643, t65991, uint32_t(4)); }); });
return made(SHAPE(604), {near11_33017, far6_33018, Value(function(w4123, "clip", 2, {q2_33015, C3_33012, i_33011, Value(s2_33016), near11_33017, far6_33018}, 0)), Value(function(w4125, "draw", 1, {near11_33017, far6_33018, q2_33015, P14_33013}, 0))});
}
// function 130728
Value w4178(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33476 = c[0]; Value n4_33477 = c[1]; 
return ({ const Value t67128 = x_33444; const Value t67129 = element(t67128, (truthy(n4_33477) ? TX(87) : TX(88))); ({ Arr* t67130 = array(1); spread(t67130, ({ Arr* t67131 = array(1); spread(t67131, p_33476); const Value t67131r = call(P14_33459, undefined, t67131->a, uint32_t(t67131->n)); keep(t67131); t67131r; })); const Value t67130r = call(t67129, t67128, t67130->a, uint32_t(t67130->n)); keep(t67130); t67130r; }); });
}
// function 139347
Value w4260(const Call& c) { (void)c;   const Value id_33953 = c.fn->held_()[0];  Value c2_33959 = c[0]; 
return Value(!equal(get(c2_33959, NM(1), SITE(42142)), id_33953));
}
// function 139457
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value s2_33992 = c.fn->held_()[1];  Value k2_34001 = c[0]; 
return Value(((({ Value t68068 = get(element(G.KITS_161, k2_34001), NM(31), SITE(42300)); equal(t68068, get(c2_33993, NM(78), SITE(42301))); }) && !truthy(element(f4299(s2_33992), k2_34001))) && f4300(s2_33992, k2_34001)));
}
// drop2 141725
double f4512(Value f3_34764, Value v_34765, Value start3_34753) { 
return (looseEqual(v_34765, null) ? 0.0 : Jmax(0.0, (num(element(start3_34753, f3_34764)) - num(v_34765))));
}
// function 143254
Value w4651(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35230 = c[0]; 
return ({ const Value t72202[] = {p3_35230, Value(5.0)}; call(G.lying2_3717, undefined, t72202, uint32_t(2)); });
}
// function 143259
Value w4658(const Call& c) { (void)c;     Value p3_35237 = c[0]; 
return ({ const Value t72214 = p3_35237; ({ const Value t72215[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3565), Value(0.014)}; invoke(t72214, NM(146), SITE(46088), t72215, uint32_t(7)); }); });
}
// garden2 144742
Value f4771(Value p_35665, double w_35666, double h4_35667, Value s2_35668, Value t_35669) { Globals& G = *now_; 
Value d_35670 = ({ const Value t73170[] = {({ const Value t73171 = get(s2_35668, NM(68), SITE(46660)); !t73171.none() ? t73171 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t73170, uint32_t(1)); }); Value wet6_35671 = ({ const Value t73172 = get(s2_35668, NM(463), SITE(46661)); truthy(t73172) ? t73172 : Value(0.0); }); Value up6_35673 = ({ const Value t73173[] = {({ const Value t73174[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_35670}; call(G.mixc10_4465, undefined, t73174, uint32_t(3)); }), ({ const Value t73175 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t73176[] = {Value(function(w4774, "", 1, {d_35670}, 2))}; invoke(t73175, NM(41), SITE(46662), t73176, uint32_t(1)); }); }), Value((truthy(wet6_35671) ? 0.7 : 0.0))}; call(G.mixc10_4465, undefined, t73173, uint32_t(3)); }); Value lo_35674 = ({ const Value t73177[] = {({ const Value t73178[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_35670}; call(G.mixc10_4465, undefined, t73178, uint32_t(3)); }), ({ const Value t73179 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t73180[] = {Value(function(w4775, "", 1, {d_35670}, 2))}; invoke(t73179, NM(41), SITE(46663), t73180, uint32_t(1)); }); }), Value((truthy(wet6_35671) ? 0.7 : 0.0))}; call(G.mixc10_4465, undefined, t73177, uint32_t(3)); }); Value z_35675 = get(s2_35668, NM(1309), SITE(46664));
(void)({ const Value t73181 = p_35665; ({ const Value t73182[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), Value(function(w4776, "", 1, {Value(w_35666), Value(h4_35667), lo_35674, up6_35673, wet6_35671, z_35675, t_35669, s2_35668, d_35670}, 2))}; invoke(t73181, NM(254), SITE(46665), t73182, uint32_t(5)); }); });
for (Walk t73183(listed({Value(1.0), Value(2.0)})); t73183.next();) { Value a2_35703 = t73183.now();
(void)({ const Value t73184 = p_35665; ({ const Value t73185[] = {Value((((w_35666 * num(a2_35703)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_35667), TX(3740), Value(0.0)}; invoke(t73184, NM(97), SITE(46666), t73185, uint32_t(6)); }); });
}
for (Walk t73186(listed({Value(1.0), Value(2.0), Value(3.0)})); t73186.next();) { Value b_35704 = t73186.now();
(void)({ const Value t73187 = p_35665; ({ const Value t73188[] = {Value(0.0), Value(({ double t73189 = ((h4_35667 * num(b_35704)) / 4.0); (t73189 - (equal(b_35704, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_35666), Value((equal(b_35704, Value(2.0)) ? 0.04 : 0.022)), TX(3740), Value(0.0)}; invoke(t73187, NM(97), SITE(46667), t73188, uint32_t(6)); }); });
}
(void)({ const Value t73190 = p_35665; ({ const Value t73191[] = {listed({listed({Value(0.05), Value((h4_35667 * 0.95))}), listed({Value(0.16), Value((h4_35667 * 0.6))})}), TX(3767), Value(0.04)}; invoke(t73190, NM(156), SITE(46668), t73191, uint32_t(3)); }); });
return undefined;
}
// engine2 145060
Value f4804(Value c2_35764) { Globals& G = *now_; 
const Value t73376 = c2_35764; needObject(t73376); Value G14_35765 = get(t73376, NM(398), SITE(46776)); Value d_35766 = ({ const Value t73377[] = {G14_35765}; call(G.side5_4478, undefined, t73377, uint32_t(1)); }); double y02_35767 = (0.24 + G.DECK3_4434); Value clear_35768 = add(({ Value t73378 = get(G14_35765, NM(2040), SITE(46777)); add(t73378, Value(G.DECK3_4434)); }), Value(0.12)); double far6_35769 = (Jmax((less(d_35766, Value(0.0), 1) ? ({ Value t73379 = get(G14_35765, NM(507), SITE(46778)); (num(t73379) - num(get(G14_35765, NM(1805), SITE(46779)))); }) : ({ Value t73380 = get(G14_35765, NM(1805), SITE(46780)); (num(t73380) - num(get(G14_35765, NM(509), SITE(46781)))); })), 0.5) + 0.62); Value mx_35770 = ({ Value t73381 = get(G14_35765, NM(1805), SITE(46782)); add(t73381, Value((num(d_35766) * far6_35769))); });
return made(SHAPE(758), {TX(1091), listed({({ Value t73382 = get(G14_35765, NM(1805), SITE(46783)); add(t73382, Value((num(d_35766) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2706), TX(1091)})}), ({ Arr* t73383 = array(3); spread(t73383, ({ const Value t73384[] = {Value(0.25), Value(2.7)}; call(G.hauled_4481, undefined, t73384, uint32_t(2)); })); t73383->push(listed({Value(3.07), TX(3651), Value((-2.0))})); t73383->push(listed({Value(3.1), TX(3649), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t73383}; }), Value(function(w4805, "at", 1, {Value(y02_35767), clear_35768, G14_35765, d_35766, mx_35770}, 0))});
}
Value w4804(const Call& c) { (void)c;  return Value(f4804(c[0])); }
// function 145529
Value w4843(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value R3_35842 = c.fn->held_()[2]; const Value d_35844 = c.fn->held_()[3];  Value p2_35935 = c[0]; 
double S03_35936 = (L2_35848 * 0.1);
(void)({ const Value t73894 = p2_35935; ({ const Value t73895[] = {listed({listed({Value(S03_35936), Value(0.82)}), listed({Value((S03_35936 + 3.1)), Value(0.82)}), listed({Value((S03_35936 + 3.1)), Value(2.15)}), listed({Value((S03_35936 + 2.7)), Value(2.15)})}), ({ const Value t73896[] = {TX(3850)}; call(dim6_35845, undefined, t73896, uint32_t(1)); })}; invoke(t73894, NM(571), SITE(47045), t73895, uint32_t(2)); }); });
{ double r_35938 = 0.0;
for (; (r_35938 < 6.0); (r_35938 = (r_35938 + 1.0))) {
{
double y_35939 = (0.95 + (r_35938 * 0.2)); double a2_35940 = ((S03_35936 + 0.4) + (r_35938 * 0.42));
{ double q2_35941 = a2_35940;
for (; (q2_35941 < (S03_35936 + 3.0)); (void)(q2_35941 = (q2_35941 + 0.13))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t73899 = p2_35935; ({ const Value t73900[] = {Value(q2_35941), Value((y_35939 + 0.1)), Value(0.05), ({ const Value t73901[] = {({ Value t73902 = listed({TX(3851), TX(2398), TX(3561), TX(2505), TX(3852), TX(197)}); element(t73902, double(i32((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim6_35845, undefined, t73901, uint32_t(1)); }), Value(0.0)}; invoke(t73899, NM(80), SITE(47046), t73900, uint32_t(5)); }); });
(void)({ const Value t73903 = p2_35935; ({ const Value t73904[] = {Value(q2_35941), Value((y_35939 + 0.19)), Value(0.034), ({ const Value t73905[] = {({ Value t73906 = listed({TX(3853), TX(3854), TX(3543)}); element(t73906, double(i32((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim6_35845, undefined, t73905, uint32_t(1)); }), Value(0.0)}; invoke(t73903, NM(80), SITE(47047), t73904, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t73907 = p2_35935; ({ const Value t73908[] = {listed({listed({Value((S03_35936 + 2.2)), Value(2.55)}), listed({Value((S03_35936 + 3.35)), Value(2.75)}), listed({Value((S03_35936 + 3.35)), Value(2.68)}), listed({Value((S03_35936 + 2.2)), Value(2.47)})}), ({ const Value t73909[] = {TX(3532)}; call(dim6_35845, undefined, t73909, uint32_t(1)); })}; invoke(t73907, NM(571), SITE(47048), t73908, uint32_t(2)); }); });
(void)({ const Value t73910 = p2_35935; ({ const Value t73911[] = {Value((S03_35936 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t73912[] = {TX(2446)}; call(dim6_35845, undefined, t73912, uint32_t(1)); }), Value(0.0)}; invoke(t73910, NM(97), SITE(47049), t73911, uint32_t(6)); }); });
double T03_35937 = (L2_35848 * 0.56);
(void)({ const Value t73913 = p2_35935; ({ const Value t73914[] = {Value(T03_35937), Value(0.8), Value(0.9), Value(2.5), ({ const Value t73915[] = {TX(2399)}; call(dim6_35845, undefined, t73915, uint32_t(1)); })}; invoke(t73913, NM(97), SITE(47050), t73914, uint32_t(5)); }); });
(void)({ const Value t73916 = p2_35935; ({ const Value t73917[] = {Value((T03_35937 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t73918[] = {TX(2430)}; call(dim6_35845, undefined, t73918, uint32_t(1)); })}; invoke(t73916, NM(97), SITE(47051), t73917, uint32_t(5)); }); });
(void)({ const Value t73919 = p2_35935; ({ const Value t73920[] = {Value((T03_35937 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_35844, Value(0.5), 0) ? TX(3820) : ({ const Value t73921[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim6_35845, undefined, t73921, uint32_t(1)); }))}; invoke(t73919, NM(97), SITE(47052), t73920, uint32_t(5)); }); });
(void)({ const Value t73922 = p2_35935; ({ const Value t73923[] = {Value((T03_35937 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1432)}; invoke(t73922, NM(97), SITE(47053), t73923, uint32_t(5)); }); });
(void)({ const Value t73924 = p2_35935; ({ const Value t73925[] = {TX(3855), Value((T03_35937 + 0.45)), Value(2.5), Value(0.2), TX(3856), TX(34), Value(600.0)}; invoke(t73924, NM(93), SITE(47054), t73925, uint32_t(7)); }); });
(void)({ const Value t73926 = p2_35935; ({ const Value t73927[] = {TX(3857), Value((T03_35937 + 0.45)), Value(2.12), Value(0.085), ({ const Value t73928[] = {TX(3858)}; call(dim6_35845, undefined, t73928, uint32_t(1)); })}; invoke(t73926, NM(93), SITE(47055), t73927, uint32_t(5)); }); });
(void)({ const Value t73929 = p2_35935; ({ const Value t73930[] = {TX(3859), Value((T03_35937 + 0.45)), Value(2.0), Value(0.085), ({ const Value t73931[] = {TX(3858)}; call(dim6_35845, undefined, t73931, uint32_t(1)); })}; invoke(t73929, NM(93), SITE(47056), t73930, uint32_t(5)); }); });
for (Walk t73932(listed({Value((L2_35848 * 0.04)), Value((L2_35848 * 0.5)), Value((L2_35848 * 0.97))})); t73932.next();) { Value a2_35942 = t73932.now();
{
(void)({ const Value t73933 = p2_35935; ({ const Value t73934[] = {a2_35942, Value(0.8), Value(0.07), Value(3.3), ({ const Value t73935[] = {TX(2404)}; call(dim6_35845, undefined, t73935, uint32_t(1)); }), Value(0.0)}; invoke(t73933, NM(97), SITE(47057), t73934, uint32_t(6)); }); });
(void)({ const Value t73936 = p2_35935; ({ const Value t73937[] = {Value((num(a2_35942) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t73938[] = {TX(3860)}; call(dim6_35845, undefined, t73938, uint32_t(1)); })}; invoke(t73936, NM(97), SITE(47058), t73937, uint32_t(5)); }); });
for (Walk t73939(listed({Value((-0.1)), Value(0.14)})); t73939.next();) { Value q2_35943 = t73939.now();
{
(void)({ const Value t73940 = p2_35935; ({ const Value t73941[] = {add(a2_35942, q2_35943), Value(4.1), Value(0.07), (less(d_35844, Value(0.5), 0) ? TX(3861) : ({ const Value t73942[] = {TX(3862)}; call(dim6_35845, undefined, t73942, uint32_t(1)); })), Value(0.0)}; invoke(t73940, NM(80), SITE(47059), t73941, uint32_t(5)); }); });
if (less(d_35844, Value(0.5), 0)) {
(void)({ const Value t73943 = p2_35935; ({ const Value t73944[] = {add(a2_35942, q2_35943), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t73943, NM(280), SITE(47060), t73944, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t73945 = p2_35935; ({ const Value t73946[] = {Value(0.0), Value(0.0), Value(L2_35848), Value(0.86), ({ const Value t73947[] = {TX(3863)}; call(dim6_35845, undefined, t73947, uint32_t(1)); })}; invoke(t73945, NM(97), SITE(47061), t73946, uint32_t(5)); }); });
{ double a2_35944 = 0.0;
for (; (a2_35944 < L2_35848); (void)(a2_35944 = (a2_35944 + 1.2))) {
(void)({ const Value t73949 = p2_35935; ({ const Value t73950[] = {listed({listed({Value(a2_35944), Value(0.0)}), listed({Value(a2_35944), Value(0.86)})}), TX(3864), Value(0.012)}; invoke(t73949, NM(156), SITE(47062), t73950, uint32_t(3)); }); });
} }
(void)({ const Value t73951 = p2_35935; ({ const Value t73952[] = {Value(0.0), Value(0.8), Value(L2_35848), Value(0.07), ({ const Value t73953[] = {TX(3778)}; call(dim6_35845, undefined, t73953, uint32_t(1)); }), Value(0.0)}; invoke(t73951, NM(97), SITE(47063), t73952, uint32_t(6)); }); });
(void)({ const Value t73954 = p2_35935; ({ const Value t73955[] = {TX(3865), Value((L2_35848 * 0.3)), Value(0.36), Value(0.22), ({ const Value t73956[] = {TX(3866)}; call(dim6_35845, undefined, t73956, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t73954, NM(93), SITE(47064), t73955, uint32_t(7)); }); });
return undefined;
}
// function 145603
Value w4851(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35955 = c[0]; 
(void)({ const Value t74037 = p2_35955; ({ const Value t74038[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t74037, NM(281), SITE(47097), t74038, uint32_t(3)); }); });
(void)({ const Value t74039 = p2_35955; ({ const Value t74040[] = {TX(3883), ({ const Value t74041[] = {TX(3884)}; call(dim6_35845, undefined, t74041, uint32_t(1)); })}; invoke(t74039, NM(755), SITE(47098), t74040, uint32_t(2)); }); });
(void)({ const Value t74042 = p2_35955; ({ const Value t74043[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t74044[] = {TX(3885)}; call(dim6_35845, undefined, t74044, uint32_t(1)); })}; invoke(t74042, NM(80), SITE(47099), t74043, uint32_t(4)); }); });
(void)({ const Value t74045 = p2_35955; ({ const Value t74046[] = {TX(3886), ({ const Value t74047[] = {TX(3394)}; call(dim6_35845, undefined, t74047, uint32_t(1)); })}; invoke(t74045, NM(755), SITE(47100), t74046, uint32_t(2)); }); });
(void)({ const Value t74048 = p2_35955; ({ const Value t74049[] = {TX(3887), ({ const Value t74050[] = {TX(3888)}; call(dim6_35845, undefined, t74050, uint32_t(1)); })}; invoke(t74048, NM(755), SITE(47101), t74049, uint32_t(2)); }); });
(void)({ const Value t74051 = p2_35955; ({ const Value t74052[] = {Value(0.22), Value(0.08), Value(function(w4852, "", 1, {dim6_35845}, 2)), Value(0.3)}; invoke(t74051, NM(404), SITE(47102), t74052, uint32_t(4)); }); });
return undefined;
}
// function 146227
Value w4882(const Call& c) { (void)c;     Value p2_36061 = c[0]; 
return ({ const Value t74399 = listed({listed({TX(3964), TX(2464)}), listed({TX(3965), TX(3547)}), listed({TX(3966), TX(2393)})}); ({ const Value t74400[] = {Value(function(w4883, "", 2, {p2_36061}, 2))}; invoke(t74399, NM(12), SITE(47306), t74400, uint32_t(1)); }); });
}
// function 147377
Value w4955(const Call& c) { (void)c;   const Value t_36244 = c.fn->held_()[0]; const Value X_36240 = c.fn->held_()[1]; const Value u_36245 = c.fn->held_()[2];  Value p_36249 = c[0]; 
if (less(t_36244, Value(10.6), 1)) {
(void)({ const Value t74979 = p_36249; ({ const Value t74980[] = {add(X_36240, Value(1.62)), Value(0.0), Value(function(w4956, "", 1, {}, 2))}; invoke(t74979, NM(404), SITE(47598), t74980, uint32_t(3)); }); });
} else {
(void)({ const Value t74981 = p_36249; ({ const Value t74982[] = {X_36240, Value(0.12), Value(function(w4957, "", 1, {u_36245, t_36244}, 2))}; invoke(t74981, NM(404), SITE(47599), t74982, uint32_t(3)); }); });
}
return undefined;
}
// function 147399
Value w4965(const Call& c) { (void)c;   const Value u_36260 = c.fn->held_()[0]; const Value t_36259 = c.fn->held_()[1];  Value p2_36266 = c[0]; 
return f4939(p2_36266, Value(0.62), Value(1.42), u_36260, 0.98, 0.95, t_36259);
}
// function 147896
Value w5108(const Call& c) { (void)c;   const Value d1_36694 = c.fn->held_()[0]; const Value d0_36693 = c.fn->held_()[1];  Value q2_36699 = c[0]; 
return Value(({ Value t75868 = get(q2_36699, NM(1), SITE(48196)); equal(t75868, ({ Value t75865; t75865 = ({ const Value t75867 = ({ const Value t75866 = d1_36694; truthy(t75866) ? t75866 : d0_36693; }); if (t75867.none()) goto L75864; get(t75867, NM(1), SITE(48197)); }); L75864: t75865; })); }));
}
// garage 147974
Value f5115(Value c2_36735, Value from3_36736) { Globals& G = *now_; 
const Value t75897 = c2_36735; needObject(t75897); Value G14_36737 = get(t75897, NM(398), SITE(48238)); Value col_36738 = get(({ const Value t75898[] = {get(G14_36737, NM(78), SITE(48239)), get(c2_36735, NM(990), SITE(48240))}; call(G.paintOf2_1073, undefined, t75898, uint32_t(2)); }), NM(99), SITE(48241)); double A3_36739 = 1.0; double B8_36740 = 2.28; double C3_36741 = B8_36740; double D9_36742 = 3.56; Value way2_36743 = f5111(G14_36737, (A3_36739 + 0.08), B8_36740, (C3_36741 + 0.04), (D9_36742 - 0.06)); Value mid6_36744 = (truthy(get(G14_36737, NM(826), SITE(48244))) ? add(element(get(G14_36737, NM(826), SITE(48242)), 0.0), Value(0.1)) : Value((num(get(G14_36737, NM(99), SITE(48243))) - 0.1))); Value px3_36745 = (truthy(get(G14_36737, NM(1140), SITE(48246))) ? add(get(G14_36737, NM(1805), SITE(48245)), Value(0.62)) : add(mid6_36744, Value(0.95))); Value drip2_36746 = (truthy(get(G14_36737, NM(1140), SITE(48249))) ? Value((num(get(G14_36737, NM(1805), SITE(48247))) - 0.05)) : add(get(G14_36737, NM(99), SITE(48248)), Value(0.12))); double dy_36747 = (truthy(get(G14_36737, NM(1140), SITE(48252))) ? (num(get(G14_36737, NM(401), SITE(48250))) * 0.74) : Jmin((num(get(G14_36737, NM(401), SITE(48251))) * 0.66), 1.5));
return made(SHAPE(852), {TX(3894), Value(5.0), listed({Value(A3_36739), Value(D9_36742)}), listed({Value(A3_36739), Value(B8_36740), Value(D9_36742)}), Value(function(w5116, "view", 1, {Value(A3_36739), px3_36745, G14_36737, Value(D9_36742), drip2_36746, Value(dy_36747)}, 2)), listed({listed({Value((A3_36739 + 0.3)), TX(2705), TX(3894)}), listed({Value((D9_36742 + 0.35)), TX(2705), TX(4175)})}), listed({listed({Value(0.04), TX(674)}), listed({Value(0.45), TX(4176)}), listed({Value((A3_36739 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36740 - 0.02))}), listed({Value((C3_36741 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((D9_36742 - 0.04))})}), Value(function(w5117, "at", 1, {G14_36737, Value(D9_36742), Value(A3_36739), px3_36745, from3_36736, way2_36743, Value(B8_36740), Value(C3_36741), col_36738, drip2_36746, Value(dy_36747)}, 0))});
}
// at 151140
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const double run9_37627 = num(c.fn->held_()[0]); const Value d_37622 = c.fn->held_()[1];  Value t_37628 = c[0]; 
return made(SHAPE(934), {Value(1.0), Value(array()), made(SHAPE(928), {(less(t_37628, Value(run9_37627), 0) ? ({ const Value t77431[] = {Value(({ Value t77432 = get(d_37622, NM(1919), SITE(49244)); (num(t77432) * Jmin(1.0, (num(t_37628) / run9_37627))); }))}; call(G.sec5_4742, undefined, t77431, uint32_t(1)); }) : (truthy(({ const Value t77434[] = {Value(Jmod((num(t_37628) - run9_37627), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_4735, undefined, t77434, uint32_t(3)); })) ? TX(26) : ({ const Value t77433[] = {get(d_37622, NM(1919), SITE(49245))}; call(G.sec5_4742, undefined, t77433, uint32_t(1)); }))), Value((less(t_37628, Value(run9_37627), 1) ? 1.0 : 0.0))})});
}
// function 396
Value w5508(const Call& c) { (void)c;     Value a2_38168 = c[0]; const Value t79807 = listOf(c[1]); Value v_38169 = element(t79807, 1.0); Value g_38170 = element(t79807, 2.0); 
return add(a2_38168, Value((num(v_38169) * num(g_38170))));
}
// lively 617
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value k_38249 = c[0]; 
return Value((equal(element(G.set_72, k_38249), Value(2.0)) || (equal(element(G.set_72, k_38249), Value(1.0)) && !truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))))));
}
// open10 983
Value w5564(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_38478 = c.fn->held_()[0];  Value X_38515 = c[0]; 
return ({ const Value t80533 = self; ({ const Value t80534[] = {K_38478, X_38515}; invoke(t80533, NM(425), SITE(52348), t80534, uint32_t(2)); }); });
}
// tail 1081
Value w5568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38606 = c[0]; Value x_38607 = c[1]; Value y_38608 = c[2]; Value k_38609 = c[3]; Value len_38610 = c[4]; Value dark4_38611 = c[5]; 
if (!truthy(get(self, NM(956), SITE(52404)))) {
return undefined;
}
const Value t80617 = get(self, NM(956), SITE(52405)); needObject(t80617); Value css11_38612 = get(t80617, NM(188), SITE(52406)); Value RED18_38613 = get(t80617, NM(1295), SITE(52407));
double n3_38614 = ({ double t80618 = (num(get(self, NM(5), SITE(52408))) * 0.6); (t80618 + (num(get(get(self, NM(296), SITE(52409)), NM(0), SITE(52410))) * 0.7)); }); double l_38615 = ({ double t80622 = ({ double t80621 = (({ Value t80619 = get(self, NM(1427), SITE(52411)); (num(t80619) * std::fabs(num(get(self, NM(141), SITE(52412))))); }) * num(k_38609)); (t80621 * ((0.1 * num(({ const Value t80620[] = {Value(std::fabs(num(get(self, NM(141), SITE(52413))))), Value(40.0), Value(80.0)}; call(G.ease_28, undefined, t80620, uint32_t(3)); }))) + (0.55 * n3_38614))); }); (t80622 * (truthy(dark4_38611) ? 1.0 : 0.55)); });
if (((l_38615 < 4.0) || less(get(self, NM(141), SITE(52414)), Value(1.0), 0))) {
return undefined;
}
Value g_38616 = ({ const Value t80623 = c2_38606; ({ const Value t80624[] = {Value((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609)))), Value(0.0), Value(((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609))) - l_38615)), Value(0.0)}; invoke(t80623, NM(225), SITE(52415), t80624, uint32_t(4)); }); });
(void)({ const Value t80625 = g_38616; ({ const Value t80626[] = {Value(0.0), ({ const Value t80627[] = {RED18_38613, Value((truthy(dark4_38611) ? 0.7 : 0.38))}; call(css11_38612, undefined, t80627, uint32_t(2)); })}; invoke(t80625, NM(226), SITE(52416), t80626, uint32_t(2)); }); });
(void)({ const Value t80628 = g_38616; ({ const Value t80629[] = {Value(1.0), ({ const Value t80630[] = {RED18_38613, Value(0.0)}; call(css11_38612, undefined, t80630, uint32_t(2)); })}; invoke(t80628, NM(226), SITE(52417), t80629, uint32_t(2)); }); });
(void)({ const Value t80631 = g_38616; set(c2_38606, NM(49), t80631, SITE(52418)); t80631; });
(void)({ const Value t80632 = c2_38606; ({ const Value t80633[] = {Value(((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609))) - l_38615)), Value((num(y_38608) - (0.8 * num(k_38609)))), Value(l_38615), Value(1.8)}; invoke(t80632, NM(235), SITE(52419), t80633, uint32_t(4)); }); });
return undefined;
}
// tankOf 1199
Value w5583(const Call& c) { (void)c;     Value v_38671 = c[0]; 
double max13_38672 = (less(get(v_38671, NM(2382), SITE(52495)), Value(7000.0), 1) ? 300.0 : (less(get(v_38671, NM(495), SITE(52494)), Value(25.0), 1) ? 180.0 : (less(get(v_38671, NM(2382), SITE(52493)), Value(140.0), 0) ? 6.0 : (less(get(v_38671, NM(2382), SITE(52492)), Value(420.0), 0) ? 17.0 : (less(get(v_38671, NM(2382), SITE(52491)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(989), {({ const Value t80715 = get(v_38671, NM(1938), SITE(52496)); truthy(t80715) ? t80715 : Value(max13_38672); }), Value(Jmin(num(({ const Value t80716 = get(v_38671, NM(1938), SITE(52497)); truthy(t80716) ? t80716 : Value(max13_38672); })), Jround((max13_38672 * 0.25))))});
}
// at 1508
Value w5605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38729 = c[0]; Value v_38730 = c[1]; Value span6_38731 = c[2]; Value dec_38732 = c[3]; Value t81023 = c[4]; if (t81023.undef()) t81023 = ({ const Value t81024 = global(NM(997), SITE(52834)); invoke(t81024, NM(907), SITE(52835), nullptr, uint32_t(0)); }); Value now3_38733 = t81023; 
double unit2_38734 = Jpow(10.0, (-num(dec_38732)));
Value o_38735 = element(get(self, NM(191), SITE(52836)), k_38729);
if (((!truthy(o_38735) || ((num(now3_38733) - num(get(o_38735, NM(93), SITE(52837)))) > 400.0)) || less(now3_38733, get(o_38735, NM(93), SITE(52838)), 0))) {
(void)(o_38735 = ({ Value t81028 = get(self, NM(191), SITE(52840)); ({ const Value t81027 = made(SHAPE(992), {v_38730, Value(0.0), Value(0.0), v_38730, now3_38733, Value(num(({ const Value t81025 = v_38730; ({ const Value t81026[] = {dec_38732}; invoke(t81025, NM(145), SITE(52839), t81026, uint32_t(1)); }); }))), Value(0.0)}); put(t81028, k_38729, t81027); t81027; }); }));
}
double dt_38736 = ((num(now3_38733) - num(get(o_38735, NM(93), SITE(52841)))) / 1000.0);
if ((dt_38736 > 0.0)) {
{
double step3_38738 = (num(v_38730) - num(get(o_38735, NM(1593), SITE(52842))));
(void)({ const Value t81029 = o_38735; const Value t81031 = get(t81029, NM(755), SITE(52843)); const Value t81032 = add(t81031, Value(({ double t81033 = ((step3_38738 / dt_38736) - num(get(o_38735, NM(755), SITE(52844)))); (t81033 * f5606(Value(2.2), dt_38736)); }))); set(t81029, NM(755), t81032, SITE(52845)); t81032; });
(void)({ const Value t81034 = o_38735; const Value t81036 = get(t81034, NM(86), SITE(52846)); const Value t81037 = add(t81036, Value(({ double t81040 = ({ double t81039 = ({ double t81038 = std::fabs((step3_38738 - (num(get(o_38735, NM(755), SITE(52847))) * dt_38736))); Jmin(t81038, (num(span6_38731) * 0.1)); }); (t81039 - num(get(o_38735, NM(86), SITE(52848)))); }); (t81040 * f5606(Value(0.6), dt_38736)); }))); set(t81034, NM(86), t81037, SITE(52849)); t81037; });
double real3_38739 = Jmax(0.0, ({ double t81041 = std::fabs(num(get(o_38735, NM(755), SITE(52850)))); (t81041 - ((num(get(o_38735, NM(86), SITE(52851))) * 0.25) / dt_38736)); }));
double go4_38740 = ((Jsign(num(get(o_38735, NM(755), SITE(52852)))) * real3_38739) * dt_38736); double left_38741 = (num(v_38730) - num(get(o_38735, NM(0), SITE(52853))));
if (((go4_38740 * left_38741) > 0.0)) {
(void)({ const Value t81042 = o_38735; const Value t81044 = get(t81042, NM(0), SITE(52854)); const Value t81045 = add(t81044, Value(((std::fabs(go4_38740) < std::fabs(left_38741)) ? go4_38740 : left_38741))); set(t81042, NM(0), t81045, SITE(52855)); t81045; });
}
(void)({ const Value t81046 = o_38735; const Value t81048 = get(t81046, NM(0), SITE(52856)); const Value t81049 = add(t81048, Value(({ double t81051 = (num(v_38730) - num(get(o_38735, NM(0), SITE(52857)))); (t81051 * f5606(({ Value t81050 = get(self, NM(2405), SITE(52858)); add(t81050, Value(((num(get(self, NM(2406), SITE(52859))) * real3_38739) / num(span6_38731)))); }), dt_38736)); }))); set(t81046, NM(0), t81049, SITE(52860)); t81049; });
(void)({ const Value t81052 = v_38730; set(o_38735, NM(1593), t81052, SITE(52861)); t81052; });
(void)({ const Value t81053 = now3_38733; set(o_38735, NM(93), t81053, SITE(52862)); t81053; });
}
}
if ((less(now3_38733, get(o_38735, NM(469), SITE(52863)), 3) && ({ double t81055 = std::fabs(({ Value t81054 = get(o_38735, NM(0), SITE(52864)); (num(t81054) - num(get(o_38735, NM(295), SITE(52865)))); })); (t81055 > Jmax((unit2_38734 * 0.7), (num(get(o_38735, NM(86), SITE(52866))) * 0.8))); }))) {
{
(void)({ Value t81059 = o_38735; ({ const double t81058 = num(({ const Value t81056 = get(o_38735, NM(0), SITE(52867)); ({ const Value t81057[] = {dec_38732}; invoke(t81056, NM(145), SITE(52868), t81057, uint32_t(1)); }); })); set(t81059, NM(295), Value(t81058), SITE(52869)); t81058; }); });
(void)({ Value t81061 = o_38735; ({ const Value t81060 = add(now3_38733, get(self, NM(268), SITE(52870))); set(t81061, NM(469), t81060, SITE(52871)); t81060; }); });
}
}
return get(o_38735, NM(295), SITE(52872));
}
// function 1690
Value w5636(const Call& c) { (void)c;     Value c2_38847 = c[0]; 
return listed({element(c2_38847, 0.0), c2_38847});
}
// pos 1742
double f5649(Value q2_38905, Value low9_38893, Value top2_38890, Value cw_38862) { Globals& G = *now_; 
return (num(({ const Value t81360[] = {Value(({ double t81361 = (num(q2_38905) - num(low9_38893)); (t81361 / (num(top2_38890) - num(low9_38893))); }))}; call(G.clamp2_117, undefined, t81360, uint32_t(1)); })) * num(cw_38862));
}
// function 1952
Value w5677(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39036 = num(c.fn->held_()[0]); const Value b_39042 = c.fn->held_()[1]; const Value w_39033 = c.fn->held_()[2]; const Value X_39037 = c.fn->held_()[3]; const Value hi_39038 = c.fn->held_()[4];  Value n3_39046 = c[0]; Value k_39047 = c[1]; 
double y02_39048 = (H5_39036 * num(add(k_39047, Value(1.0)))); Value Y_39049 = Value(function(w5678, "Y", 1, {Value(y02_39048), k_39047, Value(H5_39036), self}, 2));
(void)({ const Value t81688 = get(G.C_113, NM(195), SITE(53410)); set(b_39042, NM(49), t81688, SITE(53411)); t81688; });
(void)({ const Value t81689 = b_39042; ({ const Value t81690[] = {Value(0.0), Value(y02_39048), w_39033, Value(1.0)}; invoke(t81689, NM(235), SITE(53412), t81690, uint32_t(4)); }); });


if (truthy(get(self, NM(2167), SITE(53413)))) {
(void)({ Value t81691 = get(self, NM(2416), SITE(53414)); Value t81692 = f5681(get(self, NM(2416), SITE(53415)), k_39047); f5679(t81691, t81692, TX(4739), 1.2, listed({Value(3.0), Value(3.0)}), b_39042, X_39037, Y_39049); });
}
Value ys_39052 = f5681(hi_39038, k_39047);
(void)({ Value t81693 = (truthy(k_39047) ? get(G.C_113, NM(867), SITE(53416)) : get(G.C_113, NM(1469), SITE(53417))); f5679(hi_39038, ys_39052, t81693, 2.0, Value(array()), b_39042, X_39037, Y_39049); });
Box* m3_39053 = box(Value(0.0));
(void)({ const Value t81694 = ys_39052; ({ const Value t81695[] = {Value(function(w5683, "", 2, {ys_39052, Value(reinterpret_cast<uint64_t>(m3_39053), 0)}, 2))}; invoke(t81694, NM(12), SITE(53418), t81695, uint32_t(1)); }); });
(void)({ const Value t81696[] = {b_39042, n3_39046, Value(0.0), Value(((H5_39036 * num(k_39047)) + 14.0)), Value(12.5)}; call(G.label_132, undefined, t81696, uint32_t(5)); });
(void)({ const Value t81697[] = {b_39042, glue({({ const Value t81698 = G.U_107; ({ const Value t81699[] = {(truthy(k_39047) ? TX(4212) : TX(4351)), element(ys_39052, m3_39053->v)}; invoke(t81698, NM(81), SITE(53419), t81699, uint32_t(2)); }); }), TX(3110), Value((Jround((num(({ Value t81700 = get(hi_39038, NM(28), SITE(53420)); element(t81700, m3_39053->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H5_39036 * num(k_39047)) + 14.0)), Value(13.0), get(G.C_113, NM(60), SITE(53421)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81697, uint32_t(8)); });
return undefined;
}
// function 2031
Value w5691(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_39085 = c.fn->held_()[0]; const Value red_39092 = c.fn->held_()[1]; const Value ratios_39084 = c.fn->held_()[2]; const Value x_39087 = c.fn->held_()[3]; Box* from3_39098 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_39094 = num(c.fn->held_()[5]); const Value w_39088 = c.fn->held_()[6]; const Value h4_39089 = c.fn->held_()[7]; const double foot7_39091 = num(c.fn->held_()[8]);  Value k_39104 = c[0]; Value g_39105 = c[1]; 
Value r12_39106 = ({ const Value t81767 = element(shiftAt_39085, g_39105); !t81767.none() ? t81767 : red_39092; }); double r0_39107 = (truthy(g_39105) ? ({ double t81769 = (num(({ const Value t81768 = element(shiftAt_39085, (num(g_39105) - 1.0)); !t81768.none() ? t81768 : red_39092; })) * num(k_39104)); (t81769 / num(element(ratios_39084, (num(g_39105) - 1.0)))); }) : 0.0); Value a2_39108 = listed({Value(f5689(f5688(Value(r0_39107), k_39104), vmax_39094, w_39088)), Value(f5690(Value(r0_39107), h4_39089, foot7_39091, red_39092))}); Value b_39109 = listed({Value(f5689(f5688(r12_39106, k_39104), vmax_39094, w_39088)), Value(f5690(r12_39106, h4_39089, foot7_39091, red_39092))});
(void)({ const Value t81770 = get(G.C_113, NM(59), SITE(53474)); set(x_39087, NM(131), t81770, SITE(53475)); t81770; });
(void)({ const double t81771 = 1.8; set(x_39087, NM(135), Value(t81771), SITE(53476)); t81771; });
(void)({ const Value t81772 = x_39087; invoke(t81772, NM(132), SITE(53477), nullptr, uint32_t(0)); });
if (truthy(g_39105)) {
{
(void)({ const Value t81773 = x_39087; ({ const Value t81774[] = {Value(f5689(num(from3_39098->v), vmax_39094, w_39088)), Value(f5690(({ const Value t81775 = element(shiftAt_39085, (num(g_39105) - 1.0)); !t81775.none() ? t81775 : red_39092; }), h4_39089, foot7_39091, red_39092))}; invoke(t81773, NM(139), SITE(53478), t81774, uint32_t(2)); }); });
(void)({ const Value t81776 = x_39087; ({ Arr* t81777 = array(1); spread(t81777, a2_39108); const Value t81777r = invoke(t81776, NM(138), SITE(53479), t81777->a, uint32_t(t81777->n)); keep(t81777); t81777r; }); });
}
} else {
(void)({ const Value t81778 = x_39087; ({ Arr* t81779 = array(1); spread(t81779, a2_39108); const Value t81779r = invoke(t81778, NM(139), SITE(53480), t81779->a, uint32_t(t81779->n)); keep(t81779); t81779r; }); });
}
(void)({ const Value t81780 = x_39087; ({ Arr* t81781 = array(1); spread(t81781, b_39109); const Value t81781r = invoke(t81780, NM(138), SITE(53481), t81781->a, uint32_t(t81781->n)); keep(t81781); t81781r; }); });
(void)({ const Value t81782 = x_39087; invoke(t81782, NM(136), SITE(53482), nullptr, uint32_t(0)); });
(void)(from3_39098->v = Value(f5688(r12_39106, k_39104)));
(void)({ const Value t81783[] = {x_39087, Value(toStr(add(g_39105, Value(1.0)))), Value(((num(({ Value t81784 = element(a2_39108, 0.0); add(t81784, element(b_39109, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t81785 = element(a2_39108, 1.0); add(t81785, element(b_39109, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_113, NM(60), SITE(53483)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81783, uint32_t(8)); });
return undefined;
}
// max 3439
Value w5806(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3623
Value w5824(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1];  Value p_40042 = c[0]; Value S37_40043 = c[1]; Value D9_40044 = c[2]; 
Value Y_40045 = TX(5284); Value st4_40046 = made(SHAPE(995), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t84151 = p_40042; ({ const Value t84152[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(4799), TX(5285), Value(1.4)}; invoke(t84151, NM(204), SITE(54869), t84152, uint32_t(8)); }); });
(void)({ const Value t84153 = p_40042; ({ const Value t84154[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t84155 = p_40042; ({ const Value t84156[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84155, NM(1031), SITE(54870), t84156, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84153, NM(204), SITE(54871), t84154, uint32_t(8)); }); });
(void)({ const Value t84157 = p_40042; ({ const Value t84158[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t84159 = p_40042; ({ const Value t84160[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84159, NM(1031), SITE(54872), t84160, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84157, NM(204), SITE(54873), t84158, uint32_t(8)); }); });
for (Walk t84161(listed({Value((-1.0)), Value(1.0)})); t84161.next();) { Value k_40050 = t84161.now();
{
(void)({ const Value t84162 = p_40042; ({ const Value t84163[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(53.0), TX(5251)}; invoke(t84162, NM(207), SITE(54874), t84163, uint32_t(4)); }); });
(void)({ const Value t84164 = p_40042; ({ const Value t84165[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(51.4), TX(5289), TX(5290)}; invoke(t84164, NM(650), SITE(54875), t84165, uint32_t(5)); }); });
(void)({ const Value t84166 = p_40042; ({ const Value t84167[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5291)}; invoke(t84166, NM(306), SITE(54876), t84167, uint32_t(5)); }); });
(void)({ const Value t84168 = p_40042; ({ const Value t84169[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_40045}; invoke(t84168, NM(306), SITE(54877), t84169, uint32_t(5)); }); });
(void)({ const Value t84170 = p_40042; ({ const Value t84171[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_40045}; invoke(t84170, NM(306), SITE(54878), t84171, uint32_t(5)); }); });
}
}
for (Walk t84172(listed({Value((-1.0)), Value(1.0)})); t84172.next();) { Value k_40051 = t84172.now();
{
(void)({ const Value t84173 = p_40042; ({ const Value t84174[] = {Y_40045, Value(0.8), Value(((num(k_40051) * 74.0) - 27.0)), Value(8.0), Value(((num(k_40051) * 74.0) + 27.0)), Value(8.0)}; invoke(t84173, NM(195), SITE(54879), t84174, uint32_t(6)); }); });
(void)({ const Value t84175 = p_40042; ({ const Value t84176[] = {Y_40045, Value(0.8), Value((num(k_40051) * 74.0)), Value((-19.0)), Value((num(k_40051) * 74.0)), Value(35.0)}; invoke(t84175, NM(195), SITE(54880), t84176, uint32_t(6)); }); });
}
}

{ double i_40060 = 0.0;
for (; (i_40060 <= 36.0); (i_40060 = (i_40060 + 1.0))) {
(void)({ double t84179 = (90.0 + ((270.0 * i_40060) / 36.0)); bool t84180 = ({ double t84178 = (i_40060 * 250.0); less(Value(t84178), get(S37_40043, NM(1067), SITE(54881)), 3); }); f5825(74.0, t84179, Value(t84180), (Jmod(i_40060, 12.0) == 0.0), clk2_39110, p_40042, Y_40045); });
} }
{ double i_40061 = 0.0;
for (; (i_40061 <= 9.0); (i_40061 = (i_40061 + 1.0))) {
{
Value g_40062 = ({ const Value t84182[] = {Value((90.0 + (i_40061 * 30.0)))}; call(clk2_39110, undefined, t84182, uint32_t(1)); });
(void)({ const Value t84183 = p_40042; ({ const Value t84184[] = {Value((i_40061 * 10.0)), Value((74.0 + (std::cos(num(g_40062)) * 35.4))), Value((8.0 + (std::sin(num(g_40062)) * 35.4))), Value((truthy(Jmod(i_40061, 3.0)) ? 7.0 : 8.6)), (({ double t84185 = (i_40061 * 1000.0); less(Value(t84185), get(S37_40043, NM(1067), SITE(54882)), 3); }) ? TX(5053) : Y_40045), ({ Obj* t84186 = object(2); copyInto(t84186, st4_40046); t84186->put(NM(2400), Value(15.0)); Value{t84186}; })}; invoke(t84183, NM(2430), SITE(54883), t84184, uint32_t(6)); }); });
}
} }
(void)({ const Value t84187 = p_40042; ({ const Value t84188[] = {TX(5292), Value(74.0), Value((-5.0)), Value(5.0), Y_40045, made(SHAPE(1024), {Value(34.0)})}; invoke(t84187, NM(565), SITE(54884), t84188, uint32_t(6)); }); });
Value top2_40048 = f5697(Value(240.0), U2_39121); double n3_40049 = (num(top2_40048) / 5.0);
{ double i_40063 = 0.0;
for (; (i_40063 <= n3_40049); (i_40063 = (i_40063 + 1.0))) {
(void)({ double t84190 = ((-90.0) + ((270.0 * i_40063) / n3_40049)); f5825((-74.0), t84190, Value(0.0), ((Jmod(i_40063, (n3_40049 / 3.0)) < 0.01) || (Jmod((i_40063 * 5.0), 40.0) == 0.0)), clk2_39110, p_40042, Y_40045); });
} }
{ double i_40064 = 0.0;
for (; ({ double t84192 = i_40064; (t84192 <= (num(top2_40048) / 40.0)); }); (i_40064 = (i_40064 + 1.0))) {
{
Value g_40065 = ({ const Value t84193[] = {Value(((-90.0) + (((270.0 * i_40064) * 40.0) / num(top2_40048))))}; call(clk2_39110, undefined, t84193, uint32_t(1)); });
(void)({ const Value t84194 = p_40042; ({ const Value t84195[] = {Value((i_40064 * 40.0)), Value(((-74.0) + (std::cos(num(g_40065)) * 34.6))), Value((8.0 + (std::sin(num(g_40065)) * 34.6))), Value(8.0), Y_40045, ({ Obj* t84196 = object(2); copyInto(t84196, st4_40046); t84196->put(NM(2400), Value(18.0)); Value{t84196}; })}; invoke(t84194, NM(2430), SITE(54885), t84195, uint32_t(6)); }); });
}
} }
(void)({ const Value t84197 = p_40042; ({ const Value t84198[] = {get(U2_39121, NM(86), SITE(54886)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_40045, made(SHAPE(1024), {Value(26.0)})}; invoke(t84197, NM(565), SITE(54887), t84198, uint32_t(6)); }); });
(void)({ const Value t84199 = get(self, NM(1121), SITE(54888)); ({ const Value t84200[] = {Value(function(w5826, "", 2, {p_40042, clk2_39110, Y_40045}, 2))}; invoke(t84199, NM(12), SITE(54889), t84200, uint32_t(1)); }); });
return undefined;
}
// function 3779
Value w5838(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40145 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40150 = c.fn->held_()[3]; const Value hub2_40151 = c.fn->held_()[4];  Value f3_40152 = c[0]; Value i_40153 = c[1]; 
const Value t84415 = listOf(element(get(self, NM(1121), SITE(55009)), i_40153)); Value X_40154 = element(t84415, 0.0); Value y_40155 = element(t84415, 1.0); Value d_40156 = element(t84415, 2.0);
(void)({ const Value t84416 = p_40145; ({ const Value t84417[] = {X_40154, y_40155, ({ const Value t84418[] = {Value((num(d_40156) * ((-52.0) + (80.0 * num(({ const Value t84419[] = {f3_40152, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84419, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84418, uint32_t(1)); }), TX(4826), Value(17.0), Value(2.0), N8_40150, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84416, NM(522), SITE(55010), t84417, uint32_t(9)); }); });
(void)({ const Value t84420 = p_40145; ({ const Value t84421[] = {X_40154, y_40155, Value(4.4), hub2_40151}; invoke(t84420, NM(207), SITE(55011), t84421, uint32_t(4)); }); });
(void)({ const Value t84422 = p_40145; ({ const Value t84423[] = {X_40154, y_40155, Value(4.4), Value(0.7), TX(5319)}; invoke(t84422, NM(306), SITE(55012), t84423, uint32_t(5)); }); });
return undefined;
}
// ticks 5061
Value w5917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40682 = c[0]; Value r_40683 = c[1]; Value t85408 = c[2]; if (t85408.undef()) t85408 = Value(object()); const Value t85409 = t85408; needObject(t85409); Value t85410 = get(t85409, NM(2441), SITE(55625)); if (t85410.undef()) t85410 = Value(10.0); Value div_40684 = t85410; Value t85411 = get(t85409, NM(523), SITE(55626)); if (t85411.undef()) t85411 = Value(5.0); Value mid6_40685 = t85411; Value t85412 = get(t85409, NM(190), SITE(55627)); if (t85412.undef()) t85412 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L2_40686 = t85412; Value t85413 = get(t85409, NM(736), SITE(55628)); if (t85413.undef()) t85413 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W6_40687 = t85413; Value t85414 = get(t85409, NM(99), SITE(55629)); if (t85414.undef()) t85414 = listed({TX(1341), TX(1341), TX(5394)}); Value c2_40688 = t85414; Value red_40689 = get(t85409, NM(1067), SITE(55630)); Value dots2_40690 = get(t85409, NM(791), SITE(55631)); Value t85415 = get(t85409, NM(127), SITE(55632)); if (t85415.undef()) t85415 = Value(0.0); Value from3_40691 = t85415; 
Value x_40692 = get(self, NM(0), SITE(55633)); double st4_40693 = (num(get(S37_40682, NM(2452), SITE(55634))) / num(div_40684));
{ double i_40694 = 0.0;
for (; ({ double t85417 = (i_40694 * st4_40693); less(Value(t85417), add(get(S37_40682, NM(252), SITE(55635)), Value(1.0)), 2); }); (i_40694 = (i_40694 + 1.0))) {
{
double v_40695 = (i_40694 * st4_40693); double b_40696 = ((Jmod(i_40694, num(div_40684)) == 0.0) ? 0.0 : ((Jmod(i_40694, num(mid6_40685)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L2_40686, b_40696)) || less(Value(v_40695), from3_40691, 0))) {
continue;
}
Value a2_40697 = ({ const Value t85418 = self; ({ const Value t85419[] = {S37_40682, Value(v_40695)}; invoke(t85418, NM(1353), SITE(55636), t85419, uint32_t(2)); }); }); double C1_40698 = std::cos(num(a2_40697)); double S110_40699 = std::sin(num(a2_40697)); Value col_40700 = (truthy(({ const Value t85420 = red_40689; !truthy(t85420) ? t85420 : Value((v_40695 >= (num(get(S37_40682, NM(1067), SITE(55637))) - 1.0))); })) ? red_40689 : element(c2_40688, b_40696));
if (truthy(({ const Value t85421 = dots2_40690; !truthy(t85421) ? t85421 : Value(b_40696); }))) {
(void)({ const Value t85422 = self; ({ const Value t85423[] = {({ Value t85424 = get(S37_40682, NM(0), SITE(55638)); add(t85424, Value((C1_40698 * num(r_40683)))); }), ({ Value t85425 = get(S37_40682, NM(33), SITE(55639)); add(t85425, Value((S110_40699 * num(r_40683)))); }), element(W6_40687, b_40696), col_40700}; invoke(t85422, NM(207), SITE(55640), t85423, uint32_t(4)); }); });
} else {
{
(void)({ const Value t85426 = col_40700; set(x_40692, NM(131), t85426, SITE(55641)); t85426; });
(void)({ const Value t85427 = element(W6_40687, b_40696); set(x_40692, NM(135), t85427, SITE(55642)); t85427; });
(void)({ const Value t85428 = x_40692; invoke(t85428, NM(132), SITE(55643), nullptr, uint32_t(0)); });
(void)({ const Value t85429 = x_40692; ({ const Value t85430[] = {({ Value t85431 = get(S37_40682, NM(0), SITE(55644)); add(t85431, Value((C1_40698 * (num(r_40683) - num(element(L2_40686, b_40696)))))); }), ({ Value t85432 = get(S37_40682, NM(33), SITE(55645)); add(t85432, Value((S110_40699 * (num(r_40683) - num(element(L2_40686, b_40696)))))); })}; invoke(t85429, NM(139), SITE(55646), t85430, uint32_t(2)); }); });
(void)({ const Value t85433 = x_40692; ({ const Value t85434[] = {({ Value t85435 = get(S37_40682, NM(0), SITE(55647)); add(t85435, Value((C1_40698 * num(r_40683)))); }), ({ Value t85436 = get(S37_40682, NM(33), SITE(55648)); add(t85436, Value((S110_40699 * num(r_40683)))); })}; invoke(t85433, NM(138), SITE(55649), t85434, uint32_t(2)); }); });
(void)({ const Value t85437 = x_40692; invoke(t85437, NM(136), SITE(55650), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// pos 5389
Value w5953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40868 = c[0]; Value r_40869 = c[1]; 
return listed({({ const Value t85938 = self; ({ const Value t85939[] = {({ const Value t85940[] = {Value((num(r_40869) / num(get(S37_40868, NM(252), SITE(55973)))))}; call(G.clamp3_167, undefined, t85940, uint32_t(1)); })}; invoke(t85938, NM(76), SITE(55974), t85939, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// T 6678
Value w6066(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41431 = c[0]; 
double q2_41432 = Jmin(1.0, num(f3_41431));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_165 * Jpow(((q2_41432 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_41432 - 0.8)))));
}
// P 6919
Value w6093(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41541 = c[0]; Value r_41542 = c[1]; Value now3_41543 = c[2]; 
double a2_41544 = (({ double t88192 = (num(r_41542) - num(now3_41543)); (t88192 / num(get(S37_41541, NM(2452), SITE(57420)))); }) * 1.05);
return listed({Value(a2_41544), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t88193[] = {Value(a2_41544), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t88193, uint32_t(3)); }))))))});
}
// n 7558
Value w6128(const Call& c) { (void)c;     Value r_41753 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t88737[] = {Value(4.0)}; call(r_41753, undefined, t88737, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// river 9664
Value w6245(const Call& c) { (void)c;     Value K_42318 = c[0]; 
return ({ const Value t89923 = get(({ Value t89921 = get(K_42318, NM(344), SITE(58759)); element(t89921, get(K_42318, NM(345), SITE(58760))); }), NM(394), SITE(58761)); truthy(t89923) ? t89923 : get(({ Value t89922 = get(K_42318, NM(344), SITE(58762)); element(t89922, get(K_42318, NM(347), SITE(58763))); }), NM(394), SITE(58764)); });
}
// wake 9666
Value w6247(const Call& c) { Globals& G = *now_; (void)c;     Value K_42324 = c[0]; Value x_42325 = c[1]; Value y_42326 = c[2]; Value m3_42327 = c[3]; Value dir_42328 = c[4]; Value n3_42329 = c[5]; 
const Value t89926 = K_42324; needObject(t89926); Value c2_42330 = get(t89926, NM(99), SITE(58766));
(void)({ const Value t89927 = c2_42330; invoke(t89927, NM(132), SITE(58767), nullptr, uint32_t(0)); });
{ double e_42331 = 0.0;
for (; (e_42331 < 3.0); (e_42331 = (e_42331 + 1.0))) {
{
(void)({ const Value t89929 = c2_42330; ({ const Value t89930[] = {x_42325, add(y_42326, Value((e_42331 * 0.9)))}; invoke(t89929, NM(139), SITE(58768), t89930, uint32_t(2)); }); });
(void)({ const Value t89931 = c2_42330; ({ const Value t89932[] = {Value((num(x_42325) - ({ double t89933 = ((num(dir_42328) * num(n3_42329)) * num(m3_42327)); (t89933 * (1.0 - (e_42331 * 0.25))); }))), ({ Value t89934 = add(y_42326, Value(0.6)); add(t89934, Value((e_42331 * 1.5))); })}; invoke(t89931, NM(138), SITE(58769), t89932, uint32_t(2)); }); });
}
} }
(void)({ const Value t89939 = ({ const Value t89935 = K_42324; ({ const Value t89936[] = {({ const Value t89937 = K_42324; ({ const Value t89938[] = {get(get(K_42324, NM(190), SITE(58770)), NM(195), SITE(58771)), G.WHITE4_329, Value((0.5 * num(get(get(K_42324, NM(190), SITE(58772)), NM(223), SITE(58773)))))}; invoke(t89937, NM(189), SITE(58774), t89938, uint32_t(3)); }); }), Value(0.4)}; invoke(t89935, NM(188), SITE(58775), t89936, uint32_t(2)); }); }); set(c2_42330, NM(131), t89939, SITE(58776)); t89939; });
(void)({ const double t89940 = 0.8; set(c2_42330, NM(135), Value(t89940), SITE(58777)); t89940; });
(void)({ const Value t89941 = c2_42330; invoke(t89941, NM(136), SITE(58778), nullptr, uint32_t(0)); });
return undefined;
}
// function 10392
Value w6319(const Call& c) { (void)c;   const Value k_42703 = c.fn->held_()[0];  Value v_42705 = c[0]; 
return Value((num(v_42705) * num(k_42703)));
}
// market 12407
Value w6458(const Call& c) { Globals& G = *now_; (void)c;     Value K_43650 = c[0]; Value q2_43651 = c[1]; Value T4_43652 = c[2]; 
const Value t93533 = K_43650; needObject(t93533); Value c2_43653 = get(t93533, NM(99), SITE(61240)); const Value t93534 = T4_43652; needObject(t93534); Value m3_43654 = get(t93534, NM(191), SITE(61241));
{ double j_43655 = 0.0;
for (; (j_43655 < 3.0); (j_43655 = (j_43655 + 1.0))) {
{
const Value t93539 = listOf(({ const Value t93536 = T4_43652; ({ const Value t93537[] = {({ Value t93538 = get(q2_43651, NM(81), SITE(61242)); add(t93538, Value(((j_43655 - 1.0) * 4.4))); })}; invoke(t93536, NM(6), SITE(61243), t93537, uint32_t(1)); }); })); Value x_43656 = element(t93539, 0.0); Value y_43657 = element(t93539, 1.0); Value a2_43658 = ({ Value t93540 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t93540, j_43655); });
(void)({ const Value t93541 = get(T4_43652, NM(196), SITE(61244)); set(c2_43653, NM(131), t93541, SITE(61245)); t93541; });
(void)({ const double t93542 = 0.8; set(c2_43653, NM(135), Value(t93542), SITE(61246)); t93542; });
(void)({ const Value t93545 = ({ const Value t93543 = T4_43652; ({ const Value t93544[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t93543, NM(134), SITE(61247), t93544, uint32_t(1)); }); }); set(c2_43653, NM(49), t93545, SITE(61248)); t93545; });
(void)({ const Value t93546 = c2_43653; invoke(t93546, NM(132), SITE(61249), nullptr, uint32_t(0)); });
(void)({ const Value t93547 = c2_43653; ({ const Value t93548[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), Value((num(y_43657) - (0.9 * num(m3_43654)))), Value((3.0 * num(m3_43654))), Value((0.9 * num(m3_43654)))}; invoke(t93547, NM(227), SITE(61250), t93548, uint32_t(4)); }); });
(void)({ const Value t93549 = c2_43653; invoke(t93549, NM(134), SITE(61251), nullptr, uint32_t(0)); });
(void)({ const Value t93550 = c2_43653; invoke(t93550, NM(136), SITE(61252), nullptr, uint32_t(0)); });
{ double e_43659 = 0.0;
for (; (e_43659 < 6.0); (e_43659 = (e_43659 + 1.0))) {
{
(void)({ const Value t93554 = ({ const Value t93552 = T4_43652; ({ const Value t93553[] = {(truthy(double(i32(e_43659) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_43658)}; invoke(t93552, NM(134), SITE(61253), t93553, uint32_t(1)); }); }); set(c2_43653, NM(49), t93554, SITE(61254)); t93554; });
(void)({ const Value t93555 = c2_43653; invoke(t93555, NM(132), SITE(61255), nullptr, uint32_t(0)); });
(void)({ const Value t93556 = c2_43653; ({ const Value t93557[] = {add(x_43656, Value((((-1.6) + (e_43659 * 0.535)) * num(m3_43654)))), Value((num(y_43657) - (2.6 * num(m3_43654))))}; invoke(t93556, NM(139), SITE(61256), t93557, uint32_t(2)); }); });
(void)({ const Value t93558 = c2_43653; ({ const Value t93559[] = {add(x_43656, Value((((-1.6) + ((e_43659 + 1.0) * 0.535)) * num(m3_43654)))), Value((num(y_43657) - (2.6 * num(m3_43654))))}; invoke(t93558, NM(138), SITE(61257), t93559, uint32_t(2)); }); });
(void)({ const Value t93560 = c2_43653; ({ const Value t93561[] = {add(x_43656, Value((((-1.9) + ((e_43659 + 1.0) * 0.635)) * num(m3_43654)))), Value((num(y_43657) - (2.0 * num(m3_43654))))}; invoke(t93560, NM(138), SITE(61258), t93561, uint32_t(2)); }); });
(void)({ const Value t93562 = c2_43653; ({ const Value t93563[] = {add(x_43656, Value((((-1.9) + (e_43659 * 0.635)) * num(m3_43654)))), Value((num(y_43657) - (2.0 * num(m3_43654))))}; invoke(t93562, NM(138), SITE(61259), t93563, uint32_t(2)); }); });
(void)({ const Value t93564 = c2_43653; invoke(t93564, NM(134), SITE(61260), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93565 = c2_43653; invoke(t93565, NM(132), SITE(61261), nullptr, uint32_t(0)); });
(void)({ const Value t93566 = c2_43653; ({ const Value t93567[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), Value((num(y_43657) - (2.5 * num(m3_43654))))}; invoke(t93566, NM(139), SITE(61262), t93567, uint32_t(2)); }); });
(void)({ const Value t93568 = c2_43653; ({ const Value t93569[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), y_43657}; invoke(t93568, NM(138), SITE(61263), t93569, uint32_t(2)); }); });
(void)({ const Value t93570 = c2_43653; ({ const Value t93571[] = {add(x_43656, Value((1.5 * num(m3_43654)))), Value((num(y_43657) - (2.5 * num(m3_43654))))}; invoke(t93570, NM(139), SITE(61264), t93571, uint32_t(2)); }); });
(void)({ const Value t93572 = c2_43653; ({ const Value t93573[] = {add(x_43656, Value((1.5 * num(m3_43654)))), y_43657}; invoke(t93572, NM(138), SITE(61265), t93573, uint32_t(2)); }); });
(void)({ const Value t93574 = c2_43653; invoke(t93574, NM(136), SITE(61266), nullptr, uint32_t(0)); });
{ double e_43660 = 0.0;
for (; (e_43660 < 8.0); (e_43660 = (e_43660 + 1.0))) {
{
(void)({ const Value t93580 = ({ const Value t93576 = T4_43652; ({ const Value t93577[] = {({ Value t93579 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t93579, Jmod(({ double t93578 = e_43660; (t93578 + j_43655); }), 3.0)); })}; invoke(t93576, NM(134), SITE(61267), t93577, uint32_t(1)); }); }); set(c2_43653, NM(49), t93580, SITE(61268)); t93580; });
(void)({ const Value t93581 = c2_43653; invoke(t93581, NM(132), SITE(61269), nullptr, uint32_t(0)); });
(void)({ const Value t93582 = c2_43653; ({ const Value t93583[] = {add(x_43656, Value((((-1.2) + (e_43660 * 0.34)) * num(m3_43654)))), Value((num(y_43657) - (0.98 * num(m3_43654)))), Value((0.15 * num(m3_43654))), Value(0.0), Value(G.TAU10_407)}; invoke(t93582, NM(146), SITE(61270), t93583, uint32_t(5)); }); });
(void)({ const Value t93584 = c2_43653; invoke(t93584, NM(134), SITE(61271), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93585 = K_43650; ({ const Value t93586[] = {add(({ Value t93587 = get(q2_43651, NM(81), SITE(61272)); add(t93587, Value(((j_43655 - 1.0) * 4.4))); }), Value(2.2)), get(q2_43651, NM(74), SITE(61273)), ({ Obj* t93588 = object(3); copyInto(t93588, ({ const Value t93589 = K_43650; ({ const Value t93590[] = {({ Value t93591 = get(q2_43651, NM(78), SITE(61274)); add(t93591, Value(j_43655)); })}; invoke(t93589, NM(323), SITE(61275), t93590, uint32_t(1)); }); })); t93588->put(NM(85), Value((-1.0))); t93588->put(NM(84), (truthy(double(i32(j_43655) & i32(1.0))) ? TX(48) : TX(608))); Value{t93588}; })}; invoke(t93585, NM(96), SITE(61276), t93586, uint32_t(3)); }); });
}
} }
return undefined;
}
// tablefort 13563
Value w6526(const Call& c) { Globals& G = *now_; (void)c;     Value K_44260 = c[0]; Value i_44261 = c[1]; Value T4_44262 = c[2]; 
Value g_44263 = ({ const Value t95378 = K_44260; ({ const Value t95379[] = {Value(0.34), get(T4_44262, NM(191), SITE(62433))}; invoke(t95378, NM(349), SITE(62434), t95379, uint32_t(2)); }); }); Value P14_44264 = f89(K_44260, T4_44262, made(SHAPE(1143), {g_44263}));
(void)({ const Value t95380 = P14_44264; ({ const Value t95381[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t95382 = K_44260; ({ const Value t95383[] = {({ const Value t95384 = K_44260; ({ const Value t95385[] = {get(i_44261, NM(74), SITE(62435)), ({ const Value t95386 = K_44260; ({ const Value t95387[] = {({ const Value t95388 = get(K_44260, NM(190), SITE(62436)); ({ const Value t95389[] = {listed({Value(84.0), Value(102.0), Value(66.0)})}; invoke(t95388, NM(229), SITE(62437), t95389, uint32_t(1)); }); })}; invoke(t95386, NM(245), SITE(62438), t95387, uint32_t(1)); }); })}; invoke(t95384, NM(248), SITE(62439), t95385, uint32_t(2)); }); })}; invoke(t95382, NM(188), SITE(62440), t95383, uint32_t(1)); }); })}; invoke(t95380, NM(203), SITE(62441), t95381, uint32_t(2)); }); });
(void)({ const Value t95390 = P14_44264; ({ const Value t95391[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t95390, NM(203), SITE(62442), t95391, uint32_t(2)); }); });
Value l_44265 = Value(array());
{ double e_44266 = 0.0;
for (; (e_44266 < 17.0); (e_44266 = (e_44266 + 1.0))) {
{
double a2_44267 = ({ double t95395 = ((-158.0) + (e_44266 * 19.0)); (t95395 + (8.0 * num(({ const Value t95393 = T4_44262; ({ const Value t95394[] = {Value(1.0), Value(e_44266)}; invoke(t95393, NM(97), SITE(62443), t95394, uint32_t(2)); }); })))); });
(void)({ const Value t95396 = l_44265; ({ const Value t95397[] = {listed({listed({Value(a2_44267), Value(166.0)}), listed({Value((a2_44267 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t95398 = T4_44262; ({ const Value t95399[] = {Value(2.0), Value(e_44266)}; invoke(t95398, NM(97), SITE(62444), t95399, uint32_t(2)); }); })))))})})}; invoke(t95396, NM(5), SITE(62445), t95397, uint32_t(1)); }); });
}
} }
(void)({ const Value t95400 = P14_44264; ({ const Value t95401[] = {l_44265, ({ const Value t95402 = K_44260; ({ const Value t95403[] = {G.BLACK2_263, Value(0.28)}; invoke(t95402, NM(188), SITE(62446), t95403, uint32_t(2)); }); }), Value(0.8)}; invoke(t95400, NM(205), SITE(62447), t95401, uint32_t(3)); }); });
(void)({ const Value t95404 = P14_44264; ({ const Value t95405[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t95404, NM(204), SITE(62448), t95405, uint32_t(5)); }); });
for (Walk t95406(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t95406.next();) { const Value t95407 = listOf(t95406.now()); Value a2_44268 = element(t95407, 0.0); Value w_44269 = element(t95407, 1.0); Value h4_44270 = element(t95407, 2.0);
{
(void)({ const Value t95408 = P14_44264; ({ const Value t95409[] = {a2_44268, Value(176.0), w_44269, h4_44270, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t95408, NM(204), SITE(62449), t95409, uint32_t(5)); }); });
(void)({ const Value t95410 = P14_44264; ({ const Value t95411[] = {listed({listed({Value((num(a2_44268) - 1.0)), add(Value(176.0), h4_44270)}), listed({add(a2_44268, Value(4.0)), add(Value(184.0), h4_44270)}), listed({Value((num(add(a2_44268, w_44269)) - 4.0)), add(Value(184.0), h4_44270)}), listed({add(add(a2_44268, w_44269), Value(1.0)), add(Value(176.0), h4_44270)})}), ({ const Value t95412 = P14_44264; ({ const Value t95413[] = {G.TILE_266}; invoke(t95412, NM(209), SITE(62450), t95413, uint32_t(1)); }); })}; invoke(t95410, NM(203), SITE(62451), t95411, uint32_t(2)); }); });
}
}
(void)({ const Value t95414 = P14_44264; ({ const Value t95415[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t95414, NM(204), SITE(62452), t95415, uint32_t(5)); }); });
(void)({ const Value t95416 = P14_44264; ({ const Value t95417[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t95418 = P14_44264; ({ const Value t95419[] = {G.SLATE_265}; invoke(t95418, NM(209), SITE(62453), t95419, uint32_t(1)); }); })}; invoke(t95416, NM(203), SITE(62454), t95417, uint32_t(2)); }); });
(void)({ const Value t95420 = P14_44264; ({ const Value t95421[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t95420, NM(212), SITE(62455), t95421, uint32_t(3)); }); });
return undefined;
}
// spa 13697
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value K_44341 = c[0]; Value i_44342 = c[1]; Value T4_44343 = c[2]; 
double n3_44344 = 4.0;
{
Value G14_44345 = f89(K_44341, T4_44343, undefined);
(void)({ const Value t95645 = G14_44345; ({ const Value t95646[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t95647 = K_44341; ({ const Value t95648[] = {get(K_44341, NM(336), SITE(62590))}; invoke(t95647, NM(188), SITE(62591), t95648, uint32_t(1)); }); })}; invoke(t95645, NM(203), SITE(62592), t95646, uint32_t(2)); }); });
(void)({ const Value t95649 = G14_44345; ({ const Value t95650[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t95649, NM(205), SITE(62593), t95650, uint32_t(3)); }); });
}
{ double e_44346 = 0.0;
for (; (e_44346 < n3_44344); (e_44346 = (e_44346 + 1.0))) {
{
Value P14_44347 = f89(K_44341, T4_44343, made(SHAPE(1141), {Value(((e_44346 - (n3_44344 / 2.0)) * 19.0)), Value(1.0)})); Value s2_44348 = ({ Value t95652 = get(i_44342, NM(72), SITE(62594)); add(t95652, Value((e_44346 * 11.0))); }); double h4_44349 = (truthy(Jmod(e_44346, 2.0)) ? 9.6 : 12.6); double w_44350 = 15.4; double f3_44351 = (truthy(Jmod(e_44346, 2.0)) ? 3.0 : 4.0); Value wall4_44352 = ({ Value t95654 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t95654, double(i32((num(({ const Value t95653[] = {s2_44348, Value(1.0)}; call(G.hash_29, undefined, t95653, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_44353 = ({ Value t95656 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t95656, double(i32((num(({ const Value t95655[] = {s2_44348, Value(2.0)}; call(G.hash_29, undefined, t95655, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t95657 = P14_44347; ({ const Value t95658[] = {Value(0.0), Value((-0.3)), Value(w_44350), Value(h4_44349), Value(4.0), wall4_44352, ro_44353, Value(3.0)}; invoke(t95657, NM(123), SITE(62595), t95658, uint32_t(8)); }); });
(void)({ const Value t95659 = P14_44347; ({ const Value t95660[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_44351), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_44348}; invoke(t95659, NM(214), SITE(62596), t95660, uint32_t(9)); }); });
double a2_44354 = 4.2; Value l_44355 = Value(array());
(void)({ const Value t95661 = P14_44347; ({ const Value t95662[] = {Value(a2_44354), Value(0.0), Value(7.0), Value(h4_44349), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t95661, NM(204), SITE(62597), t95662, uint32_t(5)); }); });
{ double q2_44356 = 0.0;
for (; (q2_44356 < f3_44351); (q2_44356 = (q2_44356 + 1.0))) {
{
(void)({ const Value t95664 = P14_44347; ({ const Value t95665[] = {Value((a2_44354 + 0.6)), Value((0.9 + (q2_44356 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_44348, Value(q2_44356))}; invoke(t95664, NM(214), SITE(62598), t95665, uint32_t(9)); }); });
(void)({ const Value t95666 = l_44355; ({ const Value t95667[] = {listed({listed({Value(a2_44354), Value((0.6 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 7.0)), Value((0.6 + (q2_44356 * 3.0)))})}), listed({listed({Value(a2_44354), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 1.1)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 2.2)), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 3.4)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 4.6)), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 5.8)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 7.0)), Value((2.9 + (q2_44356 * 3.0)))})})}; invoke(t95666, NM(5), SITE(62599), t95667, uint32_t(2)); }); });
}
} }
if (less(get(T4_44343, NM(191), SITE(62600)), Value(1.4), 1)) {
(void)({ const Value t95668 = P14_44347; ({ const Value t95669[] = {l_44355, ({ const Value t95670 = K_44341; ({ const Value t95671[] = {({ const Value t95672 = K_44341; ({ const Value t95673[] = {({ const Value t95674 = get(K_44341, NM(190), SITE(62601)); ({ const Value t95675[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t95674, NM(229), SITE(62602), t95675, uint32_t(1)); }); }), get(get(K_44341, NM(190), SITE(62603)), NM(62), SITE(62604)), Value(0.3)}; invoke(t95672, NM(189), SITE(62605), t95673, uint32_t(3)); }); })}; invoke(t95670, NM(188), SITE(62606), t95671, uint32_t(1)); }); }), Value(0.8)}; invoke(t95668, NM(205), SITE(62607), t95669, uint32_t(3)); }); });
}
if (less(({ const Value t95676[] = {s2_44348, Value(3.0)}; call(G.hash_29, undefined, t95676, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t95677 = P14_44347; ({ const Value t95678[] = {Value((w_44350 - 3.8)), Value(0.0), Value(4.0), Value((h4_44349 + 2.0)), wall4_44352}; invoke(t95677, NM(215), SITE(62608), t95678, uint32_t(5)); }); });
(void)({ const Value t95679 = P14_44347; ({ const Value t95680[] = {listed({listed({Value((w_44350 - 4.4)), Value((h4_44349 + 2.0))}), listed({Value((w_44350 - 1.8)), Value((h4_44349 + 8.0))}), listed({Value((w_44350 + 0.8)), Value((h4_44349 + 2.0))})}), ({ const Value t95681 = P14_44347; ({ const Value t95682[] = {ro_44353}; invoke(t95681, NM(209), SITE(62609), t95682, uint32_t(1)); }); })}; invoke(t95679, NM(203), SITE(62610), t95680, uint32_t(2)); }); });
}
} else {
(void)({ const Value t95683 = P14_44347; ({ const Value t95684[] = {Value((a2_44354 - 0.4)), Value((h4_44349 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_44353, Value(0.4)}; invoke(t95683, NM(213), SITE(62611), t95684, uint32_t(8)); }); });
}
if (less(get(T4_44343, NM(191), SITE(62612)), Value(1.8), 1)) {
(void)({ const Value t95685 = P14_44347; ({ const Value t95686[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t95685, NM(203), SITE(62613), t95686, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// interchange 13764
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value K_44371 = c[0]; Value i_44372 = c[1]; Value T4_44373 = c[2]; 
Value P14_44374 = f89(K_44371, T4_44373, undefined); double D9_44375 = 8.4; double W6_44376 = 230.0;
(void)({ const Value t95756 = P14_44374; ({ const Value t95757[] = {listed({listed({Value(((-W6_44376) - 130.0)), Value((-1.0))}), listed({Value((-W6_44376)), Value((D9_44375 - 1.6))}), listed({Value(W6_44376), Value((D9_44375 - 1.6))}), listed({Value((W6_44376 + 130.0)), Value((-1.0))})}), get(T4_44373, NM(1106), SITE(62655)), Value(false)}; invoke(t95756, NM(203), SITE(62656), t95757, uint32_t(3)); }); });
(void)({ const Value t95758 = P14_44374; ({ const Value t95759[] = {listed({listed({Value(((-W6_44376) - 130.0)), Value((-0.6))}), listed({Value((-W6_44376)), Value(D9_44375)}), listed({Value(W6_44376), Value(D9_44375)}), listed({Value((W6_44376 + 130.0)), Value((-0.6))}), listed({Value((W6_44376 + 130.0)), Value((-2.0))}), listed({Value(W6_44376), Value((D9_44375 - 1.7))}), listed({Value((-W6_44376)), Value((D9_44375 - 1.7))}), listed({Value(((-W6_44376) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t95758, NM(203), SITE(62657), t95759, uint32_t(2)); }); });
(void)({ const Value t95760 = P14_44374; ({ const Value t95761[] = {listed({listed({Value((-60.0)), Value((D9_44375 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_44375 - 1.6))})}), ({ const Value t95762 = K_44371; ({ const Value t95763[] = {({ const Value t95764 = K_44371; ({ const Value t95765[] = {({ const Value t95766 = K_44371; ({ const Value t95767[] = {get(i_44372, NM(74), SITE(62658))}; invoke(t95766, NM(248), SITE(62659), t95767, uint32_t(1)); }); }), get(get(K_44371, NM(190), SITE(62660)), NM(62), SITE(62661)), Value(0.45)}; invoke(t95764, NM(189), SITE(62662), t95765, uint32_t(3)); }); })}; invoke(t95762, NM(188), SITE(62663), t95763, uint32_t(1)); }); }), Value(false)}; invoke(t95760, NM(203), SITE(62664), t95761, uint32_t(3)); }); });
for (Walk t95768(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t95768.next();) { Value a2_44378 = t95768.now();
(void)({ const Value t95769 = P14_44374; ({ const Value t95770[] = {Value((num(a2_44378) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_44375 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95769, NM(204), SITE(62665), t95770, uint32_t(5)); }); });
}
(void)({ const Value t95771 = P14_44374; ({ const Value t95772[] = {listed({listed({listed({Value((-W6_44376)), Value((D9_44375 + 1.0))}), listed({Value(W6_44376), Value((D9_44375 + 1.0))})})}), get(P14_44374, NM(196), SITE(62666)), Value(0.8)}; invoke(t95771, NM(205), SITE(62667), t95772, uint32_t(3)); }); });

{ double e_44380 = 0.0;
for (; (e_44380 < 13.0); (e_44380 = (e_44380 + 1.0))) {
{
double d_44381 = (truthy(double(i32(e_44380) & i32(1.0))) ? 1.0 : (-1.0)); Value x_44382 = ({ const Value t95774[] = {K_44371, Value(1300.0), Value(({ double t95776 = ((Jmod(e_44380, 4.0) == 1.0) ? 23.0 : 31.0); (t95776 + (2.0 * num(({ const Value t95775[] = {get(i_44372, NM(72), SITE(62668)), Value(e_44380)}; call(G.hash_29, undefined, t95775, uint32_t(2)); })))); })), ({ const Value t95777[] = {get(i_44372, NM(72), SITE(62669)), Value((e_44380 + 9.0))}; call(G.hash_29, undefined, t95777, uint32_t(2)); }), Value(d_44381)}; call(G.run_268, undefined, t95774, uint32_t(5)); });
if ((std::fabs(num(x_44382)) > (W6_44376 + 120.0))) {
continue;
}
bool lorry_44383 = (Jmod(e_44380, 4.0) == 1.0); double b_44384 = f6538(x_44382, D9_44375, W6_44376);
if (lorry_44383) {
{
(void)({ const Value t95778 = P14_44374; ({ const Value t95779[] = {Value((num(x_44382) - 6.0)), Value((b_44384 + 1.0)), Value(12.0), Value(2.9), ({ Value t95780 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t95780, Jmod(double(i32(e_44380) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t95778, NM(204), SITE(62670), t95779, uint32_t(5)); }); });
(void)({ const Value t95781 = P14_44374; ({ const Value t95782[] = {((d_44381 > 0.0) ? add(x_44382, Value(6.4)) : Value((num(x_44382) - 8.6))), Value((b_44384 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t95781, NM(204), SITE(62671), t95782, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t95783 = P14_44374; ({ const Value t95784[] = {listed({listed({Value((num(x_44382) - 2.2)), Value((b_44384 + 0.3))}), listed({Value((num(x_44382) - 2.1)), Value((b_44384 + 0.9))}), listed({Value((num(x_44382) - 1.2)), Value((b_44384 + 1.45))}), listed({add(x_44382, Value(0.8)), Value((b_44384 + 1.45))}), listed({add(x_44382, Value(1.6)), Value((b_44384 + 0.95))}), listed({add(x_44382, Value(2.2)), Value((b_44384 + 0.8))}), listed({add(x_44382, Value(2.2)), Value((b_44384 + 0.3))})}), ({ Value t95785 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t95785, Jmod(e_44380, 4.0)); }), Value(less(get(T4_44373, NM(191), SITE(62672)), Value(1.4), 1))}; invoke(t95783, NM(203), SITE(62673), t95784, uint32_t(3)); }); });
}
}
(void)({ const Value t95786 = P14_44374; ({ const Value t95787[] = {add(x_44382, Value((d_44381 * (lorry_44383 ? 8.4 : 2.2)))), Value((b_44384 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t95786, NM(217), SITE(62674), t95787, uint32_t(6)); }); });
(void)({ const Value t95788 = P14_44374; ({ const Value t95789[] = {Value((num(x_44382) - (d_44381 * (lorry_44383 ? 6.0 : 2.2)))), Value((b_44384 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t95788, NM(217), SITE(62675), t95789, uint32_t(6)); }); });
}
} }
(void)({ const Value t95790 = P14_44374; ({ const Value t95791[] = {Value((-128.0)), Value(D9_44375), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t95790, NM(204), SITE(62676), t95791, uint32_t(5)); }); });
(void)({ const Value t95792 = P14_44374; ({ const Value t95793[] = {Value((-128.0)), Value((D9_44375 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t95792, NM(204), SITE(62677), t95793, uint32_t(5)); }); });
if (less(get(T4_44373, NM(191), SITE(62678)), Value(1.0), 1)) {
(void)({ const Value t95794 = P14_44374; ({ const Value t95795[] = {listed({listed({listed({Value((-126.0)), Value((D9_44375 + 6.6))}), listed({Value((-119.0)), Value((D9_44375 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_44375 + 5.4))}), listed({Value((-121.0)), Value((D9_44375 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t95794, NM(205), SITE(62679), t95795, uint32_t(3)); }); });
}
return undefined;
}
// function 14045
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value K_44530 = c[0]; Value i_44531 = c[1]; Value T4_44532 = c[2]; 
return ({ const Value t96346 = G.sights2_436; ({ const Value t96347[] = {K_44530, i_44531, T4_44532}; invoke(t96346, NM(2477), SITE(63009), t96347, uint32_t(3)); }); });
}
// function 14426
Value w6612(const Call& c) { (void)c;   const Value c2_44854 = c.fn->held_()[0];  const Value t97006 = listOf(c[0]); Value x_44859 = element(t97006, 0.0); Value y_44860 = element(t97006, 1.0); Value e_44861 = c[1]; 
return ({ const Value t97007 = c2_44854; const Value t97008 = element(t97007, (truthy(e_44861) ? TX(87) : TX(88))); ({ const Value t97009[] = {x_44859, y_44860}; call(t97008, t97007, t97009, uint32_t(2)); }); });
}
// move 14831
Value w6628(const Call& c) { Globals& G = *now_; (void)c;     Value K_44932 = c[0]; Value i_44933 = c[1]; Value T4_44934 = c[2]; Value z_44935 = c[3]; 
double m3_44936 = ({ Value t97156 = get(K_44932, NM(154), SITE(63488)); (num(t97156) / num(add(z_44935, get(K_44932, NM(249), SITE(63489))))); });
return listed({({ Obj* t97157 = object(2); copyInto(t97157, i_44933); t97157->put(NM(74), z_44935); Value{t97157}; }), ({ Obj* t97158 = object(5); copyInto(t97158, T4_44934); t97158->put(NM(76), ({ const Value t97159 = K_44932; ({ const Value t97160[] = {get(i_44933, NM(81), SITE(63490)), z_44935}; invoke(t97159, NM(260), SITE(63491), t97160, uint32_t(2)); }); })); t97158->put(NM(33), ({ const Value t97161 = K_44932; ({ const Value t97162[] = {({ const Value t97163 = get(K_44932, NM(62), SITE(63492)); ({ const Value t97164[] = {get(i_44933, NM(81), SITE(63493)), z_44935}; invoke(t97163, NM(6), SITE(63494), t97164, uint32_t(2)); }); }), z_44935}; invoke(t97161, NM(261), SITE(63495), t97162, uint32_t(2)); }); })); t97158->put(NM(191), Value(m3_44936)); t97158->put(NM(197), ({ const Value t97165[] = {K_44932, z_44935}; call(G.near22_458, undefined, t97165, uint32_t(2)); })); Value{t97158}; })});
}
// dusk 14886
Value w6644(const Call& c) { (void)c;     Value e_44983 = c[0]; 
return Value(less(get(e_44983, NM(179), SITE(63567)), Value(0.25), 1));
}
// heap 15378
Value w6674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45058 = c[0]; Value a2_45059 = c[1]; Value b_45060 = c[2]; Value n3_45061 = c[3]; Value cols_45062 = c[4]; Value t97318 = c[5]; if (t97318.undef()) t97318 = Value(0.16); Value s2_45063 = t97318; 
{ double e_45064 = 0.0;
for (; less(Value(e_45064), n3_45061, 0); (e_45064 = (e_45064 + 1.0))) {
(void)({ const Value t97320 = P14_45058; ({ const Value t97321[] = {add(a2_45059, Value((num(({ const Value t97322[] = {Value(e_45064), n3_45061}; call(G.hash_29, undefined, t97322, uint32_t(2)); })) * num(b_45060)))), Value((0.35 + (0.35 * num(({ const Value t97323[] = {Value(e_45064), n3_45061, Value(2.0)}; call(G.hash_29, undefined, t97323, uint32_t(3)); }))))), s2_45063, element(cols_45062, ({ double t97324 = e_45064; Jmod(t97324, num(lengthOf(cols_45062, SITE(63620)))); })), Value(false)}; invoke(t97320, NM(207), SITE(63621), t97321, uint32_t(5)); }); });
} }
return undefined;
}
// cranes 15684
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value K_45221 = c[0]; Value q2_45222 = c[1]; Value T4_45223 = c[2]; 
Value doy_45224 = ({ const Value t97786[] = {K_45221}; call(G.doyOf_270, undefined, t97786, uint32_t(1)); });
double n3_45225 = (((less(doy_45224, Value(250.0), 1) && less(doy_45224, Value(320.0), 0)) || (less(doy_45224, Value(60.0), 1) && less(doy_45224, Value(95.0), 0))) ? 12.0 : 3.0); const Value t97787 = K_45221; needObject(t97787); Value c2_45226 = get(t97787, NM(99), SITE(63909));
{ double e_45227 = 0.0;
for (; (e_45227 < n3_45225); (e_45227 = (e_45227 + 1.0))) {
{
Value X_45228 = ({ Value t97792 = ({ Value t97789 = get(q2_45222, NM(81), SITE(63910)); add(t97789, Value(((e_45227 - (n3_45225 / 2.0)) * 3.0))); }); add(t97792, Value((2.0 * num(({ const Value t97790 = T4_45223; ({ const Value t97791[] = {Value(e_45227)}; invoke(t97790, NM(97), SITE(63911), t97791, uint32_t(1)); }); }))))); }); const Value t97795 = listOf(({ const Value t97793 = T4_45223; ({ const Value t97794[] = {X_45228}; invoke(t97793, NM(6), SITE(63912), t97794, uint32_t(1)); }); })); Value x_45229 = element(t97795, 0.0); Value y_45230 = element(t97795, 1.0); Value P14_45231 = ({ Value t97799 = ({ Obj* t97796 = object(3); copyInto(t97796, T4_45223); t97796->put(NM(0), x_45229); t97796->put(NM(33), y_45230); Value{t97796}; }); f89(K_45221, t97799, made(SHAPE(171), {Value((less(({ const Value t97797 = T4_45223; ({ const Value t97798[] = {Value((e_45227 + 20.0))}; invoke(t97797, NM(97), SITE(63913), t97798, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_45232 = ((std::sin(({ double t97800 = (num(get(K_45221, NM(94), SITE(63914))) * 0.3); (t97800 + (e_45227 * 2.2)); })) > 0.2) && !(e_45227 == 1.0));
(void)({ const Value t97801 = P14_45231; ({ const Value t97802[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t97801, NM(205), SITE(63915), t97802, uint32_t(3)); }); });
(void)({ const Value t97803 = P14_45231; ({ const Value t97804[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t97803, NM(208), SITE(63916), t97804, uint32_t(5)); }); });
(void)({ const Value t97805 = P14_45231; ({ const Value t97806[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t97805, NM(203), SITE(63917), t97806, uint32_t(3)); }); });
(void)({ const Value t97807 = P14_45231; ({ const Value t97808[] = {listed({(eat_45232 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t97807, NM(205), SITE(63918), t97808, uint32_t(3)); }); });
(void)({ const Value t97809 = P14_45231; ({ const Value t97810[] = {Value((eat_45232 ? 0.62 : 0.43)), Value((eat_45232 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t97809, NM(207), SITE(63919), t97810, uint32_t(5)); }); });
}
} }
(void)({ c2_45226; undefined; });
return undefined;
}
// tram 15746
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value K_45259 = c[0]; Value q2_45260 = c[1]; Value T4_45261 = c[2]; 
Value g_45262 = ({ const Value t97875[] = {K_45259, Value(190.0), Value(8.5), Value((num(({ const Value t97876 = T4_45261; ({ const Value t97877[] = {Value(1.0)}; invoke(t97876, NM(97), SITE(63950), t97877, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97875, uint32_t(4)); }); Value X_45263 = ({ Value t97878 = get(q2_45260, NM(81), SITE(63951)); add(t97878, get(g_45262, NM(0), SITE(63952))); }); Value q1_45264 = ({ Value t97879 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t97879, Jmod(std::fabs(num(get(q2_45260, NM(78), SITE(63953)))), 3.0)); }); const Value t97880 = K_45259; needObject(t97880); Value c2_45265 = get(t97880, NM(99), SITE(63954)); double n3_45266 = 3.0; Value hold4_45267 = get(g_45262, NM(85), SITE(63955));
{ double e_45272 = 0.0;
for (; (e_45272 < n3_45266); (e_45272 = (e_45272 + 1.0))) {
{
double Xm_45273 = (num(X_45263) - ((e_45272 - 1.0) * 9.6)); const Value t97884 = listOf(({ const Value t97882 = T4_45261; ({ const Value t97883[] = {Value(Xm_45273)}; invoke(t97882, NM(6), SITE(63956), t97883, uint32_t(1)); }); })); Value x_45274 = element(t97884, 0.0); Value y_45275 = element(t97884, 1.0);
if ((less(x_45274, Value((num(get(get(K_45259, NM(204), SITE(63957)), NM(0), SITE(63958))) - 60.0)), 0) || less(x_45274, add(get(K_45259, NM(264), SITE(63959)), Value(60.0)), 1))) {
continue;
}
Value P14_45276 = ({ Value t97886 = ({ Obj* t97885 = object(3); copyInto(t97885, T4_45261); t97885->put(NM(0), x_45274); t97885->put(NM(33), y_45275); Value{t97885}; }); f89(K_45259, t97886, made(SHAPE(171), {hold4_45267})); }); bool front5_45277 = (e_45272 == 0.0);
(void)({ const Value t97887 = P14_45276; ({ const Value t97888[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front5_45277 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front5_45277 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front5_45277 ? 4.7 : 4.6)), Value(0.35)})}), q1_45264}; invoke(t97887, NM(203), SITE(63960), t97888, uint32_t(2)); }); });
(void)({ const Value t97889 = P14_45276; ({ const Value t97890[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t97889, NM(204), SITE(63961), t97890, uint32_t(6)); }); });
(void)({ const Value t97891 = P14_45276; ({ const Value t97892[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(408), {Value(1.0)})}; invoke(t97891, NM(214), SITE(63962), t97892, uint32_t(10)); }); });
if (front5_45277) {
{
(void)({ const Value t97893 = P14_45276; ({ const Value t97894[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t97893, NM(203), SITE(63963), t97894, uint32_t(2)); }); });
(void)({ const Value t97895 = P14_45276; ({ const Value t97896[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t97895, NM(217), SITE(63964), t97896, uint32_t(6)); }); });
}
}
if ((e_45272 == 1.0)) {
(void)({ const Value t97897 = P14_45276; ({ const Value t97898[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_45276, NM(196), SITE(63965)), Value(1.0)}; invoke(t97897, NM(205), SITE(63966), t97898, uint32_t(3)); }); });
}
}
} }
(void)({ c2_45265; undefined; });
const Value t97901 = listOf(({ const Value t97899 = T4_45261; ({ const Value t97900[] = {Value((num(get(q2_45260, NM(81), SITE(63967))) - 40.0))}; invoke(t97899, NM(6), SITE(63968), t97900, uint32_t(1)); }); })); Value a2_45268 = element(t97901, 0.0); Value y02_45269 = element(t97901, 1.0); const Value t97904 = listOf(({ const Value t97902 = T4_45261; ({ const Value t97903[] = {add(get(q2_45260, NM(81), SITE(63969)), Value(40.0))}; invoke(t97902, NM(6), SITE(63970), t97903, uint32_t(1)); }); })); Value b_45270 = element(t97904, 0.0); Value y12_45271 = element(t97904, 1.0);
(void)({ const Value t97905 = c2_45265; invoke(t97905, NM(132), SITE(63971), nullptr, uint32_t(0)); });
(void)({ const Value t97906 = c2_45265; ({ const Value t97907[] = {a2_45268, add(y02_45269, Value(0.5))}; invoke(t97906, NM(139), SITE(63972), t97907, uint32_t(2)); }); });
(void)({ const Value t97908 = c2_45265; ({ const Value t97909[] = {b_45270, add(y12_45271, Value(0.5))}; invoke(t97908, NM(138), SITE(63973), t97909, uint32_t(2)); }); });
(void)({ const Value t97912 = ({ const Value t97910 = T4_45261; ({ const Value t97911[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t97910, NM(134), SITE(63974), t97911, uint32_t(1)); }); }); set(c2_45265, NM(131), t97912, SITE(63975)); t97912; });
(void)({ const double t97913 = 1.0; set(c2_45265, NM(135), Value(t97913), SITE(63976)); t97913; });
(void)({ const Value t97914 = c2_45265; invoke(t97914, NM(136), SITE(63977), nullptr, uint32_t(0)); });
return undefined;
}
// PANES 17674
Value w6784(const Call& c) { (void)c;     Value a2_45612 = c[0]; Value b_45613 = c[1]; Value n3_45614 = c[2]; 
return ({ const Value t98764 = ({ const Value t98762 = global(NM(126), SITE(64482)); ({ const Value t98763[] = {made(SHAPE(9), {add(n3_45614, Value(1.0))}), Value(function(w6785, "", 2, {a2_45612, b_45613, n3_45614}, 2))}; invoke(t98762, NM(127), SITE(64483), t98763, uint32_t(2)); }); }); ({ const Value t98765[] = {TX(26)}; invoke(t98764, NM(42), SITE(64484), t98765, uint32_t(1)); }); });
}
// bell 18717
Value w6835(const Call& c) { (void)c;     Value r_45780 = c[0]; 
Value q2_45781 = Value(0.0);
{ double i_45782 = 0.0;
for (; (i_45782 < 4.0); (i_45782 = (i_45782 + 1.0))) {
(void)(q2_45781 = ({ Value t99222 = q2_45781; add(t99222, call(r_45780, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_45781) - 2.0) * 1.732));
}
// want 20741
Value w7026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46809 = c[0]; Value v_46810 = c[1]; Value st4_46811 = c[2]; Value N8_46812 = c[3]; 
bool moto2_46813 = less(N8_46812, Value(1.0), 1);
(void)({ const double t102084 = 99.0; set(self, NM(2320), Value(t102084), SITE(67971)); t102084; });
(void)({ const Value t102085 = null; set(self, NM(2440), t102085, SITE(67972)); t102085; });
(void)({ const bool t102086 = false; set(self, NM(916), Value(t102086), SITE(67973)); t102086; });
if (truthy(get(st4_46811, NM(820), SITE(67974)))) {
return Value(0.0);
}
if (truthy(({ const Value t102090 = ({ const Value t102087 = get(get(self, NM(522), SITE(67975)), NM(171), SITE(67976)); !truthy(t102087) ? t102087 : get(get(self, NM(522), SITE(67977)), NM(2570), SITE(67978)); }); !truthy(t102090) ? t102090 : Value(!truthy(({ const Value t102088 = get(self, NM(499), SITE(67979)); ({ const Value t102089[] = {s2_46809}; invoke(t102088, NM(2600), SITE(67980), t102089, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t102091 = false; set(self, NM(77), Value(t102091), SITE(67981)); t102091; });
return ({ const Value t102092 = get(self, NM(522), SITE(67982)); ({ const Value t102093[] = {({ const Value t102094 = get(self, NM(2601), SITE(67983)); truthy(t102094) ? t102094 : Value(0.0); }), s2_46809, v_46810, N8_46812}; invoke(t102092, NM(2169), SITE(67984), t102093, uint32_t(4)); }); });
}
}
if (less(v_46810, Value((-0.3)), 0)) {
(void)({ const bool t102095 = true; set(self, NM(77), Value(t102095), SITE(67985)); t102095; });
} else {
if ((less(v_46810, Value(6.0), 0) && (less(v_46810, Value((num(get(self, NM(1084), SITE(67986))) - 0.002)), 0) || less(v_46810, Value(0.5), 0)))) {
(void)({ const Value t102098 = ({ const bool t102097 = less(v_46810, Value(6.0), 0); !t102097 ? Value(t102097) : ({ const Value t102096 = get(self, NM(77), SITE(67987)); truthy(t102096) ? t102096 : Value(less(v_46810, Value(5.0), 0)); }); }); set(self, NM(77), t102098, SITE(67988)); t102098; });
} else {
if (less(v_46810, Value(3.5), 1)) {
(void)({ const bool t102099 = false; set(self, NM(77), Value(t102099), SITE(67989)); t102099; });
}
}
}
if (truthy(({ const Value t102102 = get(self, NM(77), SITE(67990)); !truthy(t102102) ? t102102 : Value(!truthy(({ const Value t102100 = get(self, NM(499), SITE(67991)); ({ const Value t102101[] = {s2_46809}; invoke(t102100, NM(2600), SITE(67992), t102101, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(892), SITE(67993)), Value(0.3), 1)) {
{
for (Walk t102103(get(self, NM(156), SITE(67994))); t102103.next();) { Value o_46820 = t102103.now();
if ((((less(get(o_46820, NM(85), SITE(67995)), Value(0.0), 1) && !truthy(get(o_46820, NM(497), SITE(67996)))) && less(get(o_46820, NM(6), SITE(67997)), Value(0.6), 0)) && ({ double t102106 = std::fabs((num(get(o_46820, NM(81), SITE(67998))) - num(s2_46809))); (t102106 < ({ double t102105 = ((num(({ Value t102104 = get(o_46820, NM(11), SITE(67999)); add(t102104, get(self, NM(11), SITE(68000))); })) / 2.0) + 2.0); (t102105 + (num(get(o_46820, NM(141), SITE(68001))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(892), SITE(68002)), Value((-0.35)), 0) && !truthy(({ const Value t102107 = get(self, NM(499), SITE(68003)); ({ const Value t102108[] = {s2_46809}; invoke(t102107, NM(2600), SITE(68004), t102108, uint32_t(1)); }); })))) {
{
for (Walk t102109(get(self, NM(156), SITE(68005))); t102109.next();) { Value o_46821 = t102109.now();
if (((less(get(o_46821, NM(85), SITE(68006)), Value(0.0), 1) && !truthy(get(o_46821, NM(497), SITE(68007)))) && (less(get(o_46821, NM(6), SITE(68008)), Value(0.5), 0) || equal(get(o_46821, NM(493), SITE(68009)), Value(0.0))))) {
{
double d_46822 = (num(get(o_46821, NM(81), SITE(68010))) - num(s2_46809)); double g_46823 = (std::fabs(d_46822) - (num(({ Value t102110 = get(o_46821, NM(11), SITE(68011)); add(t102110, get(self, NM(11), SITE(68012))); })) / 2.0));
if (((g_46823 < 3.0) || (((d_46822 < 0.0) && less(get(o_46821, NM(141), SITE(68013)), v_46810, 1)) && ((g_46823 / (num(get(o_46821, NM(141), SITE(68014))) - num(v_46810))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t102111 = get(get(self, NM(522), SITE(68015)), NM(171), SITE(68016)); truthy(t102111) ? t102111 : get(self, NM(901), SITE(68017)); }))) {
return ({ const Value t102112 = get(self, NM(522), SITE(68018)); ({ const Value t102113[] = {({ const Value t102114 = get(self, NM(2601), SITE(68019)); truthy(t102114) ? t102114 : Value(0.0); }), s2_46809, v_46810, N8_46812}; invoke(t102112, NM(2169), SITE(68020), t102113, uint32_t(4)); }); });
}
bool need3_46814 = false; bool slip3_46815 = less(get(self, NM(892), SITE(68021)), Value(0.6), 0); double t_46816 = 99.0; Value hit2_46817 = null;
for (Walk t102115(get(self, NM(156), SITE(68022))); t102115.next();) { Value o_46824 = t102115.now();
if ((((less(get(o_46824, NM(85), SITE(68023)), Value(0.0), 1) && !truthy(get(o_46824, NM(497), SITE(68024)))) && less(get(o_46824, NM(6), SITE(68025)), Value(0.7), 0)) && ((equal(get(o_46824, NM(493), SITE(68026)), Value(0.0)) || less(get(o_46824, NM(6), SITE(68027)), Value(0.3), 0)) || ((less(get(o_46824, NM(6), SITE(68028)), Value(0.62), 0) && ({ Value t102116 = get(o_46824, NM(81), SITE(68029)); less(t102116, Value((num(s2_46809) - 6.0)), 1); })) && ((num(get(o_46824, NM(81), SITE(68030))) - num(s2_46809)) < 14.0))))) {
{
double half5_46825 = (num(({ Value t102117 = get(o_46824, NM(11), SITE(68031)); add(t102117, get(self, NM(11), SITE(68032))); })) / 2.0); double gap3_46826 = ((num(get(o_46824, NM(81), SITE(68033))) - num(s2_46809)) - half5_46825); double rel_46827 = (num(v_46810) - num(get(o_46824, NM(141), SITE(68034))));
if ((gap3_46826 > 0.0)) {
{
if ((rel_46827 > 0.6)) {
{
double q2_46828 = (gap3_46826 / rel_46827);
if (less(Value((q2_46828 - 2.8)), get(self, NM(2320), SITE(68035)), 0)) {
(void)({ const double t102118 = Jmax(0.0, (q2_46828 - 2.8)); set(self, NM(2320), Value(t102118), SITE(68036)); t102118; });
}
if ((gap3_46826 < Jmax(13.0, (rel_46827 * ((less(get(self, NM(886), SITE(68037)), Value(0.0), 1) && !moto2_46813) ? 5.0 : 2.8))))) {
{
(void)(need3_46814 = true);
(void)(slip3_46815 = false);
if ((q2_46828 < t_46816)) {
{
(void)(t_46816 = q2_46828);
(void)(hit2_46817 = o_46824);
}
}
}
}
}
} else {
if ((((rel_46827 > 0.02) && (gap3_46826 < 2.5)) || (less(get(self, NM(892), SITE(68038)), Value(0.3), 1) && (gap3_46826 < (2.0 + (num(v_46810) * 0.05)))))) {
{
(void)(need3_46814 = true);
(void)(slip3_46815 = false);
}
}
}
}
} else {
if ((gap3_46826 > ((-2.0) * half5_46825))) {
{
if ((less(get(self, NM(892), SITE(68039)), Value(0.12), 1) || less(get(o_46824, NM(6), SITE(68040)), Value((-0.25)), 0))) {
{
(void)(need3_46814 = true);
(void)(t_46816 = 0.0);
(void)(hit2_46817 = o_46824);
}
}
}
} else {
if ((less(get(self, NM(892), SITE(68041)), Value(0.3), 1) && (gap3_46826 > ((((-2.0) * half5_46825) - 2.0) - (Jmax(0.0, num(v_46810)) * 0.08))))) {
(void)(need3_46814 = true);
}
}
}
}
}
}
if (truthy(({ const bool t102119 = !moto2_46813; t102119 ? Value(t102119) : get(self, NM(77), SITE(68042)); }))) {
(void)({ const bool t102120 = false; set(self, NM(37), Value(t102120), SITE(68043)); t102120; });
}
if (less(v_46810, Value(3.0), 1)) {
{
Value a2_46829 = ({ const Value t102121 = get(self, NM(802), SITE(68044)); ({ const Value t102122[] = {s2_46809, v_46810, N8_46812}; invoke(t102121, NM(923), SITE(68045), t102122, uint32_t(3)); }); });
if (!equal(a2_46829, null)) {
return a2_46829;
}
}
}
if ((!need3_46814 && !truthy(get(self, NM(37), SITE(68046))))) {
return Value(0.0);
}
if (truthy(({ const bool t102126 = (need3_46814 && slip3_46815); !t102126 ? Value(t102126) : ({ const bool t102125 = less(get(self, NM(892), SITE(68047)), Value(0.3), 1); t102125 ? Value(t102125) : ({ const Value t102124 = ({ const Value t102123 = hit2_46817; !truthy(t102123) ? t102123 : Value(less(get(hit2_46817, NM(6), SITE(68048)), Value((-0.25)), 0)); }); !truthy(t102124) ? t102124 : Value((t_46816 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t102127 = hit2_46817; !truthy(t102127) ? t102127 : Value(less(get(hit2_46817, NM(6), SITE(68049)), Value((-0.2)), 0)); }))) {
(void)({ Value t102130 = hit2_46817; ({ const double t102129 = Jmax(num(({ const Value t102128 = get(hit2_46817, NM(2096), SITE(68050)); truthy(t102128) ? t102128 : Value(0.0); })), 0.5); set(t102130, NM(2096), Value(t102129), SITE(68051)); t102129; }); });
}
return Value(0.42);
}
}
bool over18_46818 = less(get(self, NM(892), SITE(68052)), Value(0.75), 1);
bool block6_46819 = false;
for (Walk t102131(get(self, NM(156), SITE(68053))); t102131.next();) { Value q2_46830 = t102131.now();
if (((less(get(q2_46830, NM(85), SITE(68054)), Value(0.0), 1) && !truthy(get(q2_46830, NM(497), SITE(68055)))) && ((less(get(q2_46830, NM(6), SITE(68056)), Value(0.45), 1) && less(get(q2_46830, NM(6), SITE(68057)), Value(1.5), 0)) || equal(get(q2_46830, NM(493), SITE(68058)), Value(1.0))))) {
{
double d_46831 = (num(get(q2_46830, NM(81), SITE(68059))) - num(s2_46809)); double g_46832 = (std::fabs(d_46831) - (num(({ Value t102132 = get(q2_46830, NM(11), SITE(68060)); add(t102132, get(self, NM(11), SITE(68061))); })) / 2.0)); double dv2_46833 = ((d_46831 > 0.0) ? (num(v_46810) - num(get(q2_46830, NM(141), SITE(68062)))) : (num(get(q2_46830, NM(141), SITE(68063))) - num(v_46810)));
if ((over18_46818 ? ((d_46831 > 0.0) && ((g_46832 < 0.8) || ((dv2_46833 > 0.0) && ((g_46832 / dv2_46833) < 1.5)))) : ((g_46832 < 2.5) || ((dv2_46833 > 0.0) && ((g_46832 / dv2_46833) < ((d_46831 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46819 = true);
}
}
}
}
if ((!moto2_46813 && !over18_46818)) {
{
for (Walk t102133(get(self, NM(156), SITE(68064))); t102133.next();) { Value q2_46834 = t102133.now();
if ((((((less(get(q2_46834, NM(85), SITE(68065)), Value(0.0), 0) && !truthy(get(q2_46834, NM(497), SITE(68066)))) && less(get(q2_46834, NM(141), SITE(68067)), Value(4.0), 0)) && less(get(q2_46834, NM(6), SITE(68068)), Value((-1.45)), 1)) && ({ Value t102134 = get(q2_46834, NM(81), SITE(68069)); less(t102134, Value((num(s2_46809) - 6.0)), 1); })) && ({ double t102135 = (num(get(q2_46834, NM(81), SITE(68070))) - num(s2_46809)); (t102135 < (40.0 + (num(v_46810) * 7.0))); }))) {
(void)(block6_46819 = true);
}
}
}
}
if (truthy(({ const Value t102137 = ({ const bool t102136 = (less(get(self, NM(882), SITE(68071)), Value(0.0), 1) && !moto2_46813); !t102136 ? Value(t102136) : hit2_46817; }); !truthy(t102137) ? t102137 : Value((t_46816 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_46813 && !over18_46818) && !block6_46819) && need3_46814) && less(get(self, NM(892), SITE(68072)), Value(0.3), 0)) && !less(get(self, NM(886), SITE(68073)), Value(0.0), 1)) && !truthy(({ const Value t102138 = get(self, NM(802), SITE(68074)); ({ const Value t102139[] = {s2_46809, v_46810, hit2_46817, Value(t_46816)}; invoke(t102138, NM(2602), SITE(68075), t102139, uint32_t(4)); }); })))) {
{
if ((t_46816 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t102141 = ({ const Value t102140 = hit2_46817; !truthy(t102140) ? t102140 : Value(less(get(self, NM(892), SITE(68076)), Value(0.6), 0)); }); !truthy(t102141) ? t102141 : Value((t_46816 < 1.7)); }))) {
{
(void)({ const bool t102142 = true; set(self, NM(916), Value(t102142), SITE(68077)); t102142; });
for (Walk t102143(get(self, NM(156), SITE(68078))); t102143.next();) { Value o_46835 = t102143.now();
if (((((((less(get(o_46835, NM(85), SITE(68079)), Value(0.0), 1) && !truthy(get(o_46835, NM(497), SITE(68080)))) && less(get(o_46835, NM(6), SITE(68081)), Value(0.45), 0)) && less(get(o_46835, NM(6), SITE(68082)), Value((-0.45)), 1)) && less(get(o_46835, NM(81), SITE(68083)), s2_46809, 1)) && less(v_46810, get(o_46835, NM(141), SITE(68084)), 1)) && (({ double t102146 = ({ double t102145 = (num(get(o_46835, NM(81), SITE(68085))) - num(s2_46809)); (t102145 - (num(({ Value t102144 = get(o_46835, NM(11), SITE(68086)); add(t102144, get(self, NM(11), SITE(68087))); })) / 2.0)); }); (t102146 / (num(v_46810) - num(get(o_46835, NM(141), SITE(68088))))); }) < 1.7))) {
{
(void)({ const double t102147 = (-0.5); set(o_46835, NM(1900), Value(t102147), SITE(68089)); t102147; });
(void)({ const double t102149 = Jmax(num(({ const Value t102148 = get(o_46835, NM(2544), SITE(68090)); truthy(t102148) ? t102148 : Value(0.0); })), 0.5); set(o_46835, NM(2544), Value(t102149), SITE(68091)); t102149; });
(void)({ const bool t102150 = true; set(o_46835, NM(991), Value(t102150), SITE(68092)); t102150; });
}
}
}
}
}
if (!block6_46819) {
return ((less(N8_46812, Value(2.0), 1) && need3_46814) ? ({ const Value t102151 = self; ({ const Value t102152[] = {s2_46809, v_46810}; invoke(t102151, NM(2603), SITE(68093), t102152, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_46812, Value(2.0), 1) && less(get(self, NM(892), SITE(68094)), Value(1.4), 1))) {
return ({ const Value t102153 = self; ({ const Value t102154[] = {s2_46809, v_46810}; invoke(t102153, NM(2603), SITE(68095), t102154, uint32_t(2)); }); });
}
if (!need3_46814) {
{
if (over18_46818) {
(void)({ const bool t102155 = false; set(self, NM(37), Value(t102155), SITE(68096)); t102155; });
}
return Value(0.0);
}
}
if (((t_46816 > 1.15) && !over18_46818)) {
return Value(0.0);
}
if (over18_46818) {
(void)({ const bool t102156 = true; set(self, NM(916), Value(t102156), SITE(68097)); t102156; });
}
if (truthy(hit2_46817)) {
{
if (less(get(hit2_46817, NM(6), SITE(68098)), Value(0.45), 0)) {
(void)({ const double t102157 = 0.8; set(hit2_46817, NM(2096), Value(t102157), SITE(68099)); t102157; });
}
(void)({ const Value t102158 = hit2_46817; set(self, NM(2440), t102158, SITE(68100)); t102158; });
for (Walk t102159(get(self, NM(156), SITE(68101))); t102159.next();) { Value o_46836 = t102159.now();
if (((((((less(get(o_46836, NM(85), SITE(68102)), Value(0.0), 1) && !truthy(get(o_46836, NM(497), SITE(68103)))) && less(get(o_46836, NM(6), SITE(68104)), Value(0.45), 0)) && equal(get(o_46836, NM(493), SITE(68105)), Value(0.0))) && less(get(o_46836, NM(81), SITE(68106)), s2_46809, 1)) && less(v_46810, get(o_46836, NM(141), SITE(68107)), 1)) && (({ double t102162 = ({ double t102161 = (num(get(o_46836, NM(81), SITE(68108))) - num(s2_46809)); (t102161 - (num(({ Value t102160 = get(o_46836, NM(11), SITE(68109)); add(t102160, get(self, NM(11), SITE(68110))); })) / 2.0)); }); (t102162 / (num(v_46810) - num(get(o_46836, NM(141), SITE(68111))))); }) < 2.6))) {
(void)({ const double t102164 = Jmax(num(({ const Value t102163 = get(o_46836, NM(2096), SITE(68112)); truthy(t102163) ? t102163 : Value(0.0); })), 0.8); set(o_46836, NM(2096), Value(t102164), SITE(68113)); t102164; });
}
}
}
}
return Value(0.42);
}
// yawn 21667
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value t_47088 = c[0]; 
double a2_47089 = ({ Value t102984 = ({ const Value t102982[] = {t_47088, Value(0.2), Value(0.9)}; call(G.ease2_678, undefined, t102982, uint32_t(3)); }); (num(t102984) * (1.0 - num(({ const Value t102983[] = {t_47088, Value(2.4), Value(3.2)}; call(G.ease2_678, undefined, t102983, uint32_t(3)); })))); });
return made(SHAPE(1231), {Value(((-0.1) * a2_47089)), ({ const Value t102985[] = {G.D2_681, listed({Value(0.13), Value(0.08)}), Value(a2_47089)}; call(G.mid2_680, undefined, t102985, uint32_t(3)); }), ({ const Value t102986[] = {G.E_682, listed({Value((-0.22)), Value(0.4)}), Value(a2_47089)}; call(G.mid2_680, undefined, t102986, uint32_t(3)); }), Value(((-0.35) * a2_47089))});
}
// ease3 26151
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value x_47781 = c[0]; Value a2_47782 = c[1]; Value b_47783 = c[2]; 
(void)(x_47781 = ({ const Value t104251[] = {Value(({ double t104252 = (num(x_47781) - num(a2_47782)); (t104252 / (num(b_47783) - num(a2_47782))); }))}; call(G.clamp4_863, undefined, t104251, uint32_t(1)); }));
return Value(({ double t104254 = ({ Value t104253 = x_47781; (num(t104253) * num(x_47781)); }); (t104254 * (3.0 - (2.0 * num(x_47781)))); }));
}
// lampOn 26889
Value w7348(const Call& c) { (void)c;     Value q2_47893 = c[0]; Value t104711 = c[1]; if (t104711.undef()) t104711 = Value(0.66); Value k_47894 = t104711; 
return listed({Value((num(element(q2_47893, 0.0)) * num(k_47894))), Value(((num(element(q2_47893, 1.0)) * num(k_47894)) * 0.9)), Value(((num(element(q2_47893, 2.0)) * num(k_47894)) * 0.74))});
}
// oddPet 27910
Value w7438(const Call& c) { (void)c;     Value kind3_48247 = c[0]; Value t106107 = c[1]; if (t106107.undef()) t106107 = Value(object()); Value o_48248 = t106107; 
return Value(function(w7439, "", 1, {o_48248, kind3_48247}, 0));
}
// push 31982
static Sleeper g7487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48373 = c.fn->held_()[0]; const Value S37_48372 = c.fn->held_()[1]; const Value c2_48374 = c.fn->held_()[2]; Value x_48376 = c[0]; 
(void)({ const Value t106664 = TX(900); set(a2_48373, NM(84), t106664, SITE(71819)); t106664; });
double dir_48377 = (less(x_48376, get(a2_48373, NM(0), SITE(71820)), 0) ? (-1.0) : 1.0);
(void)({ const Value t106665 = S37_48372; ({ const Value t106666[] = {({ const Value t106667 = Value(function(w7488, "", 0, {a2_48373, c2_48374}, 0)); call(t106667, undefined, nullptr, uint32_t(0)); })}; invoke(t106665, NM(283), SITE(71821), t106666, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106668 = a2_48373; ({ const Value t106669[] = {x_48376, get(S37_48372, NM(74), SITE(71822)), made(SHAPE(174), {Value(true), Value(0.95)})}; invoke(t106668, NM(886), SITE(71823), t106669, uint32_t(3)); }); })});
co_return undefined;
}
Value w7487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32616
static Sleeper g7544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48523 = c.fn->held_()[0]; const Value i_48544 = c.fn->held_()[1]; const Value b_48543 = c.fn->held_()[2]; const bool walks_48526 = truthy(c.fn->held_()[3]); const Value to_48533 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107954 = S37_48523; ({ const Value t107955[] = {Value((num(i_48544) * num(({ const Value t107956 = S37_48523; ({ const Value t107957[] = {Value(0.05), Value(0.3)}; invoke(t107956, NM(86), SITE(72731), t107957, uint32_t(2)); }); }))))}; invoke(t107954, NM(822), SITE(72732), t107955, uint32_t(1)); }); })});
(void)({ const double t107958 = 1.0; set(b_48543, NM(891), Value(t107958), SITE(72733)); t107958; });
if (walks_48526) {
(void)(co_await Each{({ const Value t107959 = b_48543; ({ const Value t107960[] = {to_48533, made(SHAPE(169), {Value(1.6)})}; invoke(t107959, NM(892), SITE(72734), t107960, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t107961 = b_48543; ({ const Value t107962[] = {({ Value t107965 = get(b_48543, NM(0), SITE(72735)); add(t107965, Value((num(to_48533) * num(({ const Value t107963 = S37_48523; ({ const Value t107964[] = {Value(12.0), Value(16.0)}; invoke(t107963, NM(86), SITE(72736), t107964, uint32_t(2)); }); }))))); }), ({ const Value t107966 = S37_48523; ({ const Value t107967[] = {Value(6.0), Value(9.0)}; invoke(t107966, NM(86), SITE(72737), t107967, uint32_t(2)); }); }), made(SHAPE(244), {Value(false)})}; invoke(t107961, NM(908), SITE(72738), t107962, uint32_t(3)); }); })});
}
(void)({ const bool t107968 = true; set(b_48543, NM(896), Value(t107968), SITE(72739)); t107968; });
co_return undefined;
}
Value w7544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32624
static Sleeper g7545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48545 = c[0]; 
Value s2_48546 = ({ const Value t107969 = S37_48545; ({ const Value t107970[] = {Value((-1.0)), Value(1.0)}; invoke(t107969, NM(887), SITE(72740), t107970, uint32_t(2)); }); }); const Value t107971 = listOf(get(S37_48545, NM(288), SITE(72741))); Value a2_48547 = element(t107971, 0.0); Value b_48548 = element(t107971, 1.0); Value c2_48549 = ({ const Value t107972 = S37_48545; ({ const Value t107973[] = {TX(891), null, made(SHAPE(185), {(less(s2_48546, Value(0.0), 0) ? add(b_48548, Value(1.0)) : Value((num(a2_48547) - 1.0))), get(S37_48545, NM(74), SITE(72742))})}; invoke(t107972, NM(889), SITE(72743), t107973, uint32_t(3)); }); });
(void)({ const Value t107974 = s2_48546; set(c2_48549, NM(85), t107974, SITE(72744)); t107974; });
(void)(co_await Each{({ const Value t107975 = c2_48549; ({ const Value t107976[] = {get(S37_48545, NM(0), SITE(72745)), get(S37_48545, NM(74), SITE(72746)), made(SHAPE(169), {Value(0.6)})}; invoke(t107975, NM(886), SITE(72747), t107976, uint32_t(3)); }); })});
if (truthy(({ const Value t107977 = S37_48545; ({ const Value t107978[] = {Value(0.5)}; invoke(t107977, NM(571), SITE(72748), t107978, uint32_t(1)); }); }))) {
(void)({ const Value t107979 = S37_48545; ({ const Value t107980[] = {TX(6235), Value((-22.0)), c2_48549}; invoke(t107979, NM(870), SITE(72749), t107980, uint32_t(3)); }); });
}
(void)({ const Value t107981 = TX(1253); set(c2_48549, NM(914), t107981, SITE(72750)); t107981; });
{ double i_48550 = 0.0;
for (; (i_48550 < 4.0); (i_48550 = (i_48550 + 1.0))) {
{
(void)({ const double t107983 = (truthy(double(i32(i_48550) & i32(1.0))) ? 1.0 : 0.0); set(c2_48549, NM(727), Value(t107983), SITE(72751)); t107983; });
(void)(co_await Each{({ const Value t107984 = S37_48545; ({ const Value t107985[] = {({ const Value t107986 = S37_48545; ({ const Value t107987[] = {Value(2.0), Value(5.0)}; invoke(t107986, NM(86), SITE(72752), t107987, uint32_t(2)); }); })}; invoke(t107984, NM(822), SITE(72753), t107985, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_48545, NM(907), SITE(72754)), NM(915), SITE(72755)), Value(0.5), 1)) {
(void)({ const Value t107988 = S37_48545; ({ const Value t107989[] = {TX(1113), Value((-20.0)), c2_48549}; invoke(t107988, NM(870), SITE(72756), t107989, uint32_t(3)); }); });
}
(void)({ const double t107990 = 0.0; set(c2_48549, NM(727), Value(t107990), SITE(72757)); t107990; });
(void)({ const Value t107991 = TX(891); set(c2_48549, NM(914), t107991, SITE(72758)); t107991; });
(void)(co_await Each{({ const Value t107992 = c2_48549; ({ const Value t107993[] = {(less(s2_48546, Value(0.0), 0) ? Value((num(element(get(S37_48545, NM(288), SITE(72759)), 0.0)) - 1.0)) : add(element(get(S37_48545, NM(288), SITE(72760)), 1.0), Value(1.0))), get(S37_48545, NM(74), SITE(72761)), made(SHAPE(169), {Value((truthy(({ const Value t107994 = S37_48545; ({ const Value t107995[] = {Value(0.3)}; invoke(t107994, NM(571), SITE(72762), t107995, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t107992, NM(886), SITE(72763), t107993, uint32_t(3)); }); })});
(void)({ const bool t107996 = true; set(c2_48549, NM(896), Value(t107996), SITE(72764)); t107996; });
co_return undefined;
}
Value w7545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32806
static Sleeper g7561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48593 = c[0]; 
Value a2_48594 = ({ const Value t108323 = S37_48593; ({ const Value t108324[] = {TX(665)}; invoke(t108323, NM(888), SITE(73000), t108324, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108325 = a2_48594; ({ const Value t108326[] = {get(S37_48593, NM(0), SITE(73001)), get(S37_48593, NM(74), SITE(73002))}; invoke(t108325, NM(886), SITE(73003), t108326, uint32_t(2)); }); })});
(void)({ const Value t108327 = S37_48593; ({ const Value t108328[] = {TX(932), Value((-22.0)), a2_48594}; invoke(t108327, NM(870), SITE(73004), t108328, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108329 = a2_48594; ({ const Value t108330[] = {TX(907), Value(1.4)}; invoke(t108329, NM(890), SITE(73005), t108330, uint32_t(2)); }); })});
{ double i_48595 = 0.0;
for (; (i_48595 < 4.0); (i_48595 = (i_48595 + 1.0))) {
{
(void)(co_await Each{({ const Value t108332 = a2_48594; ({ const Value t108333[] = {({ Value t108336 = get(S37_48593, NM(0), SITE(73006)); add(t108336, ({ const Value t108334 = S37_48593; ({ const Value t108335[] = {Value((-1.2)), Value(1.2)}; invoke(t108334, NM(86), SITE(73007), t108335, uint32_t(2)); }); })); }), get(S37_48593, NM(74), SITE(73008)), made(SHAPE(169), {Value(0.6)})}; invoke(t108332, NM(886), SITE(73009), t108333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108337 = a2_48594; ({ const Value t108338[] = {TX(769), ({ const Value t108339 = S37_48593; ({ const Value t108340[] = {Value(1.0), Value(2.4)}; invoke(t108339, NM(86), SITE(73010), t108340, uint32_t(2)); }); })}; invoke(t108337, NM(890), SITE(73011), t108338, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108341 = S37_48593; ({ const Value t108342[] = {Value(0.4)}; invoke(t108341, NM(571), SITE(73012), t108342, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108343 = a2_48594; ({ const Value t108344[] = {TX(1199), Value(3.0)}; invoke(t108343, NM(890), SITE(73013), t108344, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t108345 = a2_48594; ({ const Value t108346[] = {(truthy(({ const Value t108347 = S37_48593; ({ const Value t108348[] = {Value(0.6)}; invoke(t108347, NM(571), SITE(73014), t108348, uint32_t(1)); }); })) ? TX(797) : TX(773)), Value(2.0)}; invoke(t108345, NM(890), SITE(73015), t108346, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108349 = a2_48594; invoke(t108349, NM(892), SITE(73016), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// net 35543
Value w7837(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49843 = c[0]; Value x12_49844 = c[1]; Value y02_49845 = c[2]; Value y12_49846 = c[3]; Value g_49847 = c[4]; Value sd_49848 = c[5]; 
Value t_49849 = TX(26);
{ double j_49850 = 0.0; Value y_49851 = y02_49845;
for (; less(y_49851, y12_49846, 0); (void)(y_49851 = ({ Value t111550 = y_49851; add(t111550, Value((num(g_49847) * 0.86))); })), (j_49850 = (j_49850 + 1.0))) {
{ double i_49852 = 0.0; Value x_49853 = add(x02_49843, Value(((double(i32(j_49850) & i32(1.0)) * num(g_49847)) / 2.0)));
for (; less(x_49853, x12_49844, 0); (void)(x_49853 = add(x_49853, g_49847)), (i_49852 = (i_49852 + 1.0))) {
{
Value p_49854 = TX(26);
{ double e_49855 = 0.0;
for (; (e_49855 < 6.0); (e_49855 = (e_49855 + 1.0))) {
{
double a2_49856 = ((({ double t111554 = e_49855; (t111554 * G.TAU20_1007); }) / 6.0) + 0.5); double r_49857 = (num(g_49847) * (0.41 + (0.12 * num(({ const Value t111555[] = {sd_49848, Value(i_49852), Value(j_49850), Value(e_49855)}; call(G.hash_29, undefined, t111555, uint32_t(4)); })))));
(void)(p_49854 = ({ Value t111565 = p_49854; add(t111565, ({ Value t111564 = add(({ Value t111561 = (truthy(e_49855) ? TX(1751) : TX(2295)); add(t111561, ({ const Value t111559 = ({ Value t111558 = add(x_49853, Value((std::cos(a2_49856) * r_49857))); add(t111558, Value(({ double t111557 = (num(g_49847) * 0.12); (t111557 * (num(({ const Value t111556[] = {sd_49848, Value(i_49852), Value(j_49850)}; call(G.hash_29, undefined, t111556, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t111560[] = {Value(3.0)}; invoke(t111559, NM(145), SITE(75510), t111560, uint32_t(1)); }); })); }), TX(183)); add(t111564, ({ const Value t111562 = add(y_49851, Value((std::sin(a2_49856) * r_49857))); ({ const Value t111563[] = {Value(3.0)}; invoke(t111562, NM(145), SITE(75511), t111563, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_49849 = ({ Value t111566 = t_49849; add(t111566, add(p_49854, TX(3404))); }));
}
} }
} }
return t_49849;
}
// function 37932
Value w7906(const Call& c) { (void)c;   const Value g_50207 = c.fn->held_()[0];  const Value t112203 = listOf(c[0]); Value c2_50208 = element(t112203, 0.0); Value p_50209 = element(t112203, 1.0); 
return ({ const Value t112204 = g_50207; ({ const Value t112205[] = {p_50209, c2_50208}; invoke(t112204, NM(226), SITE(76023), t112205, uint32_t(2)); }); });
}
// roll 42995
Value w7991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_50476 = c[0]; Value kind3_50477 = c[1]; Value X_50478 = c[2]; Value z_50479 = c[3]; Value v_50480 = c[4]; Value ds_50481 = c[5]; Value much2_50482 = c[6]; Value col_50483 = c[7]; Value dir_50484 = c[8]; 
Value rnd5_50485 = get(self, NM(1274), SITE(76341)); Value H5_50486 = element(G.HOW3_1143, kind3_50477); double a2_50487 = std::fabs(num(v_50480)); double q2_50488 = (num(({ const Value t112801[] = {Value(((a2_50487 - 3.0) / 16.0))}; call(G.clamp7_1139, undefined, t112801, uint32_t(1)); })) * num(much2_50482)); Value e_50489 = ({ const Value t112804 = ({ const Value t112802 = get(self, NM(2564), SITE(76342)); ({ const Value t112803[] = {who4_50476}; invoke(t112802, NM(147), SITE(76343), t112803, uint32_t(1)); }); }); truthy(t112804) ? t112804 : listed({call(rnd5_50485, undefined, nullptr, uint32_t(0)), call(rnd5_50485, undefined, nullptr, uint32_t(0))}); });
if ((q2_50488 <= 0.0)) {
return undefined;
}
(void)({ const Value t112805 = e_50489; const Value t112806 = Value(0.0); const Value t112807 = element(t112805, t112806); const Value t112808 = add(t112807, Value(((num(get(H5_50486, NM(634), SITE(76344))) * num(ds_50481)) * q2_50488))); put(t112805, t112806, t112808); t112808; });
(void)({ const Value t112809 = e_50489; const Value t112810 = Value(1.0); const Value t112811 = element(t112809, t112810); const Value t112812 = add(t112811, Value(((num(get(H5_50486, NM(2654), SITE(76345))) * num(ds_50481)) * q2_50488))); put(t112809, t112810, t112812); t112812; });
(void)({ const Value t112813 = get(self, NM(2564), SITE(76346)); ({ const Value t112814[] = {who4_50476, e_50489}; invoke(t112813, NM(150), SITE(76347), t112814, uint32_t(2)); }); });
if (less(get(get(self, NM(2564), SITE(76348)), NM(148), SITE(76349)), Value(80.0), 1)) {
(void)({ const Value t112815 = get(self, NM(2564), SITE(76350)); invoke(t112815, NM(149), SITE(76351), nullptr, uint32_t(0)); });
}
Value put5_50490 = Value(function(w7992, "put5", 2, {rnd5_50485, ds_50481, kind3_50477, Value(a2_50487), H5_50486, X_50478, dir_50484, z_50479, v_50480, col_50483, self}, 2));
for (Walk t112816(listed({Value(0.0), Value(1.0)})); t112816.next();) { Value i_50498 = t112816.now();
{
double n3_50499 = 0.0;
while (less(element(e_50489, i_50498), Value(0.0), 1)) {
{
(void)({ const Value t112817 = e_50489; const Value t112818 = i_50498; const Value t112819 = element(t112817, t112818); const double t112820 = (num(t112819) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))))))); put(t112817, t112818, Value(t112820)); t112820; });
(n3_50499 = (n3_50499 + 1.0));
}
}
if (truthy(n3_50499)) {
(void)({ const Value t112821[] = {Value(equal(i_50498, Value(1.0))), Value(Jmin(n3_50499, 9.0))}; call(put5_50490, undefined, t112821, uint32_t(2)); });
}
}
}
return undefined;
}
// by2 43204
Value f8013(Value f3_50626, Value l_50624) { 
return ({ const Value t113081 = l_50624; ({ const Value t113082[] = {f3_50626}; invoke(t113081, NM(4), SITE(76606), t113082, uint32_t(1)); }); });
}
// function 43279
Value w8039(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0]; const Value u_50719 = c.fn->held_()[1];   
return add(add(o_50712, u_50719), Value(0.2));
}
// function 43323
Value w8053(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_50777 = c.fn->held_()[0]; const Value j_50725 = c.fn->held_()[1]; Box* i_50781 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_50782 = c[0]; 
return ({ const Value t113409[] = {get(self, NM(72), SITE(76806)), add(Value(({ double t113410 = (G.SALT_1147 + 100.0); (t113410 + (num(e_50777) * 12.0)); })), q2_50782), j_50725, i_50781->v}; call(G.hash_29, undefined, t113409, uint32_t(4)); });
}
// sc 44566
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51334 = c[0]; Value seed2_51335 = c[1]; Value ph_51336 = c[2]; 
Value r_51337 = ({ const Value t114280[] = {seed2_51335, Value(14.0)}; call(G.dice4_1202, undefined, t114280, uint32_t(2)); }); Value l_51338 = Value(array()); double n3_51339 = std::ceil((num(W6_51334) * 1.8)); Value slope2_51340 = ({ const Value t114281[] = {Value((-0.05)), Value(0.05)}; call(r_51337, undefined, t114281, uint32_t(2)); }); Value gap3_51341 = ({ const Value t114282[] = {Value(0.2), Value(0.9)}; call(r_51337, undefined, t114282, uint32_t(2)); });
{ double i_51342 = 0.0;
for (; (i_51342 < n3_51339); (i_51342 = (i_51342 + 1.0))) {
{
double u_51343 = (num(({ double t114285 = i_51342; add(Value(t114285), ({ const Value t114284[] = {Value(0.05), Value(0.95)}; call(r_51337, undefined, t114284, uint32_t(2)); })); })) / n3_51339); double e_51344 = Jpow(std::sin((M_PI * u_51343)), 0.7);
if (((std::fabs((u_51343 - num(gap3_51341))) < 0.05) && less(call(r_51337, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_51345 = ({ double t114287 = (0.3 + ((num(slope2_51340) * (u_51343 - 0.5)) * num(W6_51334))); add(Value(t114287), ({ const Value t114286[] = {Value((-0.07)), Value(0.1)}; call(r_51337, undefined, t114286, uint32_t(2)); })); });
(void)({ const Value t114288 = l_51338; ({ const Value t114289[] = {listed({Value((num(W6_51334) * (0.09 + (0.82 * u_51343)))), y_51345, Value((num(({ const Value t114290[] = {Value(0.3), Value(0.9)}; call(r_51337, undefined, t114290, uint32_t(2)); })) * (0.3 + (0.7 * e_51344)))), ({ const Value t114291[] = {Value(0.0), Value(0.1)}; call(r_51337, undefined, t114291, uint32_t(2)); })})}; invoke(t114288, NM(5), SITE(76991), t114289, uint32_t(1)); }); });
if (less(call(r_51337, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t114292 = l_51338; ({ const Value t114293[] = {listed({Value((num(W6_51334) * (0.12 + (0.76 * u_51343)))), add(y_51345, ({ const Value t114294[] = {Value(0.04), Value(0.2)}; call(r_51337, undefined, t114294, uint32_t(2)); })), Value((num(({ const Value t114295[] = {Value(0.2), Value(0.5)}; call(r_51337, undefined, t114295, uint32_t(2)); })) * e_51344)), ({ const Value t114296[] = {Value(0.02), Value(0.12)}; call(r_51337, undefined, t114296, uint32_t(2)); })})}; invoke(t114292, NM(5), SITE(76992), t114293, uint32_t(1)); }); });
}
}
} }
return ({ const Value t114297[] = {W6_51334, l_51338, seed2_51335, ph_51336, made(SHAPE(1394), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5407, undefined, t114297, uint32_t(5)); });
}
// function 44648
Value w8144(const Call& c) { Globals& G = *now_; (void)c;   const Value l_51444 = c.fn->held_()[0]; const Value ph_51442 = c.fn->held_()[1]; const double d_51446 = num(c.fn->held_()[2]);  Value x_51450 = c[0]; Value y_51451 = c[1]; 
double a2_51452 = 0.0;
Value m3_51453 = ({ const Value t114423[] = {({ double t114424 = (num(x_51450) * 0.8); add(Value(t114424), element(element(l_51444, 0.0), 5.0)); }), Value(({ double t114425 = (num(y_51451) * 0.8); (t114425 + (num(ph_51442) * 0.012)); }))}; call(G.fb_1196, undefined, t114423, uint32_t(2)); }); Value m22_51454 = ({ const Value t114426[] = {Value((num(x_51450) * 1.9)), ({ double t114427 = (num(y_51451) * 1.9); add(Value(t114427), element(element(l_51444, 0.0), 5.0)); })}; call(G.fb_1196, undefined, t114426, uint32_t(2)); });
for (Walk t114428(l_51444); t114428.next();) { const Value t114429 = listOf(t114428.now()); Value hx7_51455 = element(t114429, 0.0); Value hy2_51456 = element(t114429, 1.0); Value L2_51457 = element(t114429, 2.0); Value drop2_51458 = element(t114429, 3.0); Value w_51459 = element(t114429, 4.0); Value s2_51460 = element(t114429, 5.0); Value k_51461 = element(t114429, 6.0);
{
double t_51462 = (((num(x_51450) - num(hx7_51455)) * d_51446) / num(L2_51457));
if (((t_51462 < (-0.16)) || (t_51462 > 1.05))) {
continue;
}
double p_51463 = Jmax(0.0, t_51462); double yc_51464 = ({ double t114430 = (num(hy2_51456) - ((num(drop2_51458) * (1.0 - std::exp(((-1.7) * p_51463)))) / 0.82)); (t114430 + ((t_51462 < 0.1) ? (((((0.5 * (0.1 - t_51462)) * (0.1 - t_51462)) * 8.0) * num(w_51459)) * 6.0) : 0.0)); }); double W__51465 = (num(w_51459) * ((1.0 - (0.1 * p_51463)) + ((0.9 * p_51463) * p_51463))); double v_51466 = (({ double t114431 = (num(y_51451) - yc_51464); (t114431 + (0.03 * num(m3_51453))); }) / W__51465);
if (((v_51466 < (-2.6)) || (v_51466 > 3.4))) {
continue;
}
Value th_51467 = ({ const Value t114432[] = {add(Value((t_51462 * 0.13)), s2_51460), Value((({ double t114433 = ((v_51466 * 0.17) + (0.05 * num(m22_51454))); (t114433 + (num(s2_51460) * 0.713)); }) + 0.31))}; call(G.fb_1196, undefined, t114432, uint32_t(2)); }); double tuft3_51468 = std::exp((-Jpow(((t_51462 - 0.02) / 0.11), 2.0))); Value up6_51469 = ((v_51466 > 0.0) ? ({ const Value t114434[] = {Value(0.85), Value(0.3), Value(tuft3_51468)}; call(G.mix_26, undefined, t114434, uint32_t(3)); }) : Value(1.5)); double e_51470 = ({ double t114438 = ({ double t114436 = std::exp((((-v_51466) * v_51466) * num(up6_51469))); (t114436 * num(({ const Value t114435[] = {Value(t_51462), Value((-0.16)), Value(0.03)}; call(G.ease_28, undefined, t114435, uint32_t(3)); }))); }); (t114438 * (1.0 - num(({ const Value t114437[] = {Value((t_51462 + (0.2 * num(m3_51453)))), Value(0.42), Value(1.02)}; call(G.ease_28, undefined, t114437, uint32_t(3)); })))); });
(void)(a2_51452 = ({ double t114442 = a2_51452; (t114442 + ({ double t114441 = (num(k_51461) * e_51470); (t114441 * num(({ const Value t114439[] = {Value(({ double t114440 = (0.4 + (1.25 * num(th_51467))); (t114440 + ((1.1 * tuft3_51468) * num(add(Value(0.7), m22_51454)))); }))}; call(G.clamp_25, undefined, t114439, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * a2_51452)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// constructor 45360
Value w8187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_51757 = c[0]; 
(void)({ const Value t114760 = world_51757; set(self, NM(32), t114760, SITE(77046)); t114760; });
(void)({ const double t114766 = double(i32(num(({ Value t114765 = ({ Value t114764 = get(world_51757, NM(72), SITE(77047)); add(t114764, Value(Jmod((7919.0 * num(({ const Value t114762 = ({ Arr* t114761 = array(1); spread(t114761, get(get(world_51757, NM(62), SITE(77048)), NM(1), SITE(77049))); Value{t114761}; }); ({ const Value t114763[] = {Value(function(w8188, "", 2, {}, 2)), Value(7.0)}; invoke(t114762, NM(473), SITE(77050), t114763, uint32_t(2)); }); }))), 1000000.0))); }); add(t114765, Value((104729.0 * double(i32(num(get(world_51757, NM(320), SITE(77051)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(72), Value(t114766), SITE(77052)); t114766; });
(void)({ const Value t114767 = construct(global(NM(369), SITE(77053)), nullptr, uint32_t(0)); set(self, NM(413), t114767, SITE(77054)); t114767; });
(void)({ const Value t114768 = Value(array()); set(self, NM(1094), t114768, SITE(77055)); t114768; });
(void)({ const Value t114769 = Value(array()); set(self, NM(1196), t114769, SITE(77056)); t114769; });
(void)({ const double t114770 = 0.0; set(self, NM(86), Value(t114770), SITE(77057)); t114770; });
(void)({ const double t114771 = 0.0; set(self, NM(1416), Value(t114771), SITE(77058)); t114771; });
(void)({ const Value t114772 = null; set(self, NM(1804), t114772, SITE(77059)); t114772; });
(void)({ const Value t114773 = null; set(self, NM(2669), t114773, SITE(77060)); t114773; });
(void)({ const Value t114774 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1197), t114774, SITE(77061)); t114774; });
(void)({ const Value t114775 = null; set(self, NM(94), t114775, SITE(77062)); t114775; });
(void)({ const Value t114776 = null; set(self, NM(65), t114776, SITE(77063)); t114776; });
(void)({ const Value t114777 = null; set(self, NM(2670), t114777, SITE(77064)); t114777; });
(void)({ const double t114778 = 0.0; set(self, NM(2169), Value(t114778), SITE(77065)); t114778; });
(void)({ const Value t114779 = null; set(self, NM(359), t114779, SITE(77066)); t114779; });
(void)({ const double t114780 = 0.0; set(self, NM(1143), Value(t114780), SITE(77067)); t114780; });
(void)({ const bool t114781 = false; set(self, NM(891), Value(t114781), SITE(77068)); t114781; });
(void)({ const double t114782 = G.ROWS__1192; set(self, NM(2671), Value(t114782), SITE(77069)); t114782; });
(void)({ const Value t114783 = construct(global(NM(369), SITE(77070)), nullptr, uint32_t(0)); set(self, NM(1629), t114783, SITE(77071)); t114783; });
(void)({ const Value t114784 = construct(global(NM(369), SITE(77072)), nullptr, uint32_t(0)); set(self, NM(1212), t114784, SITE(77073)); t114784; });
(void)({ const Value t114786 = ({ const Value t114785[] = {Value(768.0)}; construct(global(NM(1144), SITE(77074)), t114785, uint32_t(1)); }); set(self, NM(2672), t114786, SITE(77075)); t114786; });
return self;
}
// paper 46750
Value w8266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52179 = c[0]; Value e_52180 = c[1]; Value c2_52181 = c[2]; Value P14_52182 = c[3]; Value t_52183 = c[4]; 
(void)({ const Value t116340 = ({ const Value t116339[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_52182, undefined, t116339, uint32_t(1)); }); set(c2_52181, NM(49), t116340, SITE(78580)); t116340; });
{ double i_52184 = 0.0;
for (; (i_52184 < 3.0); (i_52184 = (i_52184 + 1.0))) {
{
double a2_52185 = ({ double t116342 = (num(t_52183) * (5.0 + i_52184)); (t116342 + (i_52184 * 2.0)); }); double x_52186 = (((-i_52184) * 1.1) + (0.4 * std::sin((a2_52185 * 0.5)))); double y_52187 = (0.5 * std::sin(((a2_52185 * 0.7) + i_52184)));
(void)({ const Value t116343 = c2_52181; invoke(t116343, NM(132), SITE(78581), nullptr, uint32_t(0)); });
(void)({ const Value t116344 = c2_52181; ({ const Value t116345[] = {Value((x_52186 - (0.24 * std::cos(a2_52185)))), Value((y_52187 - 0.15))}; invoke(t116344, NM(139), SITE(78582), t116345, uint32_t(2)); }); });
(void)({ const Value t116346 = c2_52181; ({ const Value t116347[] = {Value((x_52186 + (0.24 * std::cos(a2_52185)))), Value(((y_52187 - 0.15) + (0.2 * std::sin(a2_52185))))}; invoke(t116346, NM(138), SITE(78583), t116347, uint32_t(2)); }); });
(void)({ const Value t116348 = c2_52181; ({ const Value t116349[] = {Value((x_52186 + (0.2 * std::cos(a2_52185)))), Value((y_52187 + 0.2))}; invoke(t116348, NM(138), SITE(78584), t116349, uint32_t(2)); }); });
(void)({ const Value t116350 = c2_52181; ({ const Value t116351[] = {Value((x_52186 - (0.24 * std::cos(a2_52185)))), Value(((y_52187 + 0.16) - (0.2 * std::sin(a2_52185))))}; invoke(t116350, NM(138), SITE(78585), t116351, uint32_t(2)); }); });
(void)({ const Value t116352 = c2_52181; invoke(t116352, NM(137), SITE(78586), nullptr, uint32_t(0)); });
(void)({ const Value t116353 = c2_52181; invoke(t116353, NM(134), SITE(78587), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// draw 46928
Value w8279(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_52244 = c.fn->held_()[0]; const Value y_52249 = c.fn->held_()[1]; const Value x_52250 = c.fn->held_()[2]; const double m3_52251 = num(c.fn->held_()[3]);   
return ({ const Value t116611 = self; ({ const Value t116612[] = {K_52244, y_52249, x_52250, Value(m3_52251)}; invoke(t116611, NM(2718), SITE(78779), t116612, uint32_t(4)); }); });
}
// pine 49628
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53796 = c[0]; 
double b_53797 = (0.06 * (num(({ const Value t119826[] = {s2_53796, Value(1.0)}; call(G.hash_29, undefined, t119826, uint32_t(2)); })) - 0.3)); Value l_53798 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53797)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_53797)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t119827 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53797)), Value(0.66)}), listed({Value((0.018 + b_53797)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_53798, NM(185), t119827, SITE(81264)); t119827; });
return l_53798;
}
// function 49728
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53883 = c[0]; 
return ({ const Value t119933[] = {s2_53883, Value(0.5)}; call(G.branches_1409, undefined, t119933, uint32_t(2)); });
}
// squares2 54996
Value w8620(const Call& c) { Globals& G = *now_; (void)c;     Value K_54721 = c[0]; 
for (Walk t122259(get(K_54721, NM(173), SITE(82717))); t122259.next();) { Value i_54722 = t122259.now();
if ((equal(get(i_54722, NM(9), SITE(82718)), TX(159)) && equal(get(i_54722, NM(140), SITE(82719)), TX(6462)))) {
{
Value x_54723 = ({ const Value t122260 = K_54721; ({ const Value t122261[] = {get(i_54722, NM(81), SITE(82720)), Value(66.0)}; invoke(t122260, NM(260), SITE(82721), t122261, uint32_t(2)); }); });
if ((less(x_54723, Value((num(get(get(K_54721, NM(204), SITE(82722)), NM(0), SITE(82723))) - 260.0)), 1) && less(x_54723, add(get(K_54721, NM(264), SITE(82724)), Value(260.0)), 0))) {
(void)({ const Value t122262[] = {K_54721, i_54722}; call(G.foot3_1483, undefined, t122262, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 55619
Value w8695(const Call& c) { (void)c;     Value e_54999 = c[0]; 
return Value(less(get(get(e_54999, NM(91), SITE(83031)), NM(338), SITE(83032)), Value(1700.0), 0));
}
// trailerRibs 56780
Value w8827(const Call& c) { (void)c;     Value a2_55575 = c[0]; Value b_55576 = c[1]; Value n3_55577 = c[2]; Value y02_55578 = c[3]; Value y12_55579 = c[4]; 
return ({ const Value t123880 = ({ const Value t123878 = global(NM(126), SITE(83683)); ({ const Value t123879[] = {made(SHAPE(9), {n3_55577}), Value(function(w8828, "", 2, {a2_55575, b_55576, n3_55577, y02_55578, y12_55579}, 2))}; invoke(t123878, NM(127), SITE(83684), t123879, uint32_t(2)); }); }); ({ const Value t123881[] = {TX(26)}; invoke(t123880, NM(42), SITE(83685), t123881, uint32_t(1)); }); });
}
// day4 59193
Value w9020(const Call& c) { (void)c;     Value e_56588 = c[0]; 
return Value(less(get(e_56588, NM(179), SITE(85428)), Value(0.6), 0));
}
// golfcourse 60684
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value K_57106 = c[0]; Value i_57107 = c[1]; Value T4_57108 = c[2]; 
Value P14_57109 = ({ const Value t127744[] = {K_57106, T4_57108}; call(G.kit3_1717, undefined, t127744, uint32_t(2)); }); Value q2_57110 = ({ const Value t127745 = K_57106; ({ const Value t127746[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t127745, NM(245), SITE(86066), t127746, uint32_t(2)); }); });
(void)({ const Value t127747 = P14_57109; ({ const Value t127748[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_57110}; invoke(t127747, NM(203), SITE(86067), t127748, uint32_t(2)); }); });
(void)({ const Value t127749 = P14_57109; ({ const Value t127750[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t127749, NM(203), SITE(86068), t127750, uint32_t(3)); }); });
(void)({ const Value t127751 = P14_57109; ({ const Value t127752[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t127753 = K_57106; ({ const Value t127754[] = {({ const Value t127755 = K_57106; ({ const Value t127756[] = {get(get(K_57106, NM(190), SITE(86069)), NM(238), SITE(86070)), get(get(K_57106, NM(190), SITE(86071)), NM(62), SITE(86072)), Value(0.45)}; invoke(t127755, NM(189), SITE(86073), t127756, uint32_t(3)); }); })}; invoke(t127753, NM(188), SITE(86074), t127754, uint32_t(1)); }); }), Value(false)}; invoke(t127751, NM(203), SITE(86075), t127752, uint32_t(3)); }); });
(void)({ const Value t127757 = P14_57109; ({ const Value t127758[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t127757, NM(205), SITE(86076), t127758, uint32_t(3)); }); });
(void)({ const Value t127759 = P14_57109; ({ const Value t127760[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t127759, NM(203), SITE(86077), t127760, uint32_t(2)); }); });
for (Walk t127761(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t127761.next();) { Value a2_57111 = t127761.now();
(void)({ const Value t127762[] = {P14_57109, a2_57111, Value(0.0), Value((9.0 + double(i32(num(a2_57111)) & i32(3.0)))), Value(double(i32(num(a2_57111)) & i32(15.0)))}; call(G.palm_1452, undefined, t127762, uint32_t(5)); });
}
(void)({ const Value t127763 = P14_57109; ({ const Value t127764[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(70), Value(2.0)}; invoke(t127763, NM(221), SITE(86078), t127764, uint32_t(5)); }); });
(void)({ const Value t127765 = P14_57109; ({ const Value t127766[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t127765, NM(123), SITE(86079), t127766, uint32_t(8)); }); });
(void)({ const Value t127767 = P14_57109; ({ const Value t127768[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_57107, NM(72), SITE(86080)), made(SHAPE(408), {Value(1.0)})}; invoke(t127767, NM(214), SITE(86081), t127768, uint32_t(10)); }); });
(void)({ const Value t127769[] = {K_57106, i_57107, Value((num(get(i_57107, NM(74), SITE(86082))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value(0.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1493), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_1723, undefined, t127769, uint32_t(4)); });
if (truthy(({ const Value t127770[] = {K_57106}; call(G.day6_1718, undefined, t127770, uint32_t(1)); }))) {
for (Walk t127771(listed({Value((-7.0)), Value(9.0)})); t127771.next();) { Value a2_57112 = t127771.now();
{
(void)({ const Value t127772 = P14_57109; ({ const Value t127773[] = {Value((num(a2_57112) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127772, NM(204), SITE(86083), t127773, uint32_t(5)); }); });
(void)({ const Value t127774 = P14_57109; ({ const Value t127775[] = {listed({listed({listed({Value((num(a2_57112) - 0.8)), Value(1.2)}), listed({Value((num(a2_57112) - 0.7)), Value(2.1)})}), listed({listed({add(a2_57112, Value(0.8)), Value(1.2)}), listed({add(a2_57112, Value(0.7)), Value(2.1)})})}), get(P14_57109, NM(196), SITE(86084)), Value(1.0)}; invoke(t127774, NM(205), SITE(86085), t127775, uint32_t(3)); }); });
(void)({ const Value t127776 = P14_57109; ({ const Value t127777[] = {Value((num(a2_57112) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127776, NM(204), SITE(86086), t127777, uint32_t(5)); }); });
for (Walk t127778(listed({Value((-0.7)), Value(0.7)})); t127778.next();) { Value b_57113 = t127778.now();
(void)({ const Value t127779 = P14_57109; ({ const Value t127780[] = {add(a2_57112, b_57113), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t127779, NM(207), SITE(86087), t127780, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// mudspires 61389
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value K_57502 = c[0]; Value i_57503 = c[1]; Value T4_57504 = c[2]; 
Value P14_57505 = ({ const Value t128952[] = {K_57502, T4_57504}; call(G.kit3_1717, undefined, t128952, uint32_t(2)); }); Value s2_57506 = get(i_57503, NM(72), SITE(86803));
for (Walk t128953(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t128953.next();) { const Value t128954 = listOf(t128953.now()); Value a2_57507 = element(t128954, 0.0); Value h4_57508 = element(t128954, 1.0); Value w_57509 = element(t128954, 2.0); Value e_57510 = element(t128954, 3.0);
{
Value l_57511 = listed({listed({Value((num(a2_57507) - (num(w_57509) * 0.72))), Value((-2.0))})}); Value c2_57512 = get(K_57502, NM(99), SITE(86804)); double n3_57513 = 7.0; double q0_57514 = (((num(({ const Value t128955[] = {s2_57506, e_57510}; call(G.hash_29, undefined, t128955, uint32_t(2)); })) - 0.5) * 0.2) * num(w_57509));
{ double q2_57516 = 0.0;
for (; (q2_57516 <= n3_57513); (q2_57516 = (q2_57516 + 1.0))) {
(void)({ const Value t128957 = l_57511; ({ const Value t128958[] = {listed({Value(({ Value t128961 = add(a2_57507, Value(((q0_57514 * q2_57516) / n3_57513))); (num(t128961) - ({ double t128960 = (num(w_57509) * (0.62 - (0.55 * Jpow((q2_57516 / n3_57513), 1.25)))); (t128960 * (0.93 + (0.16 * num(({ const Value t128959[] = {s2_57506, e_57510, Value(q2_57516)}; call(G.hash_29, undefined, t128959, uint32_t(3)); }))))); })); })), Value((num(h4_57508) * (q2_57516 / n3_57513)))})}; invoke(t128957, NM(5), SITE(86805), t128958, uint32_t(1)); }); });
} }
{ double q2_57517 = n3_57513;
for (; (q2_57517 >= 0.0); (q2_57517 = (q2_57517 - 1.0))) {
(void)({ const Value t128963 = l_57511; ({ const Value t128964[] = {listed({({ Value t128967 = add(a2_57507, Value(((q0_57514 * q2_57517) / n3_57513))); add(t128967, Value(({ double t128966 = (num(w_57509) * (0.62 - (0.55 * Jpow((q2_57517 / n3_57513), 1.25)))); (t128966 * (0.93 + (0.16 * num(({ const Value t128965[] = {s2_57506, e_57510, Value((q2_57517 + 20.0))}; call(G.hash_29, undefined, t128965, uint32_t(3)); }))))); }))); }), Value(({ double t128969 = (num(h4_57508) * (q2_57517 / n3_57513)); (t128969 * (0.97 + (0.05 * num(({ const Value t128968[] = {s2_57506, Value(q2_57517)}; call(G.hash_29, undefined, t128968, uint32_t(2)); }))))); }))})}; invoke(t128963, NM(5), SITE(86806), t128964, uint32_t(1)); }); });
} }
(void)({ const Value t128970 = l_57511; ({ const Value t128971[] = {listed({add(a2_57507, Value((num(w_57509) * 0.72))), Value((-2.0))})}; invoke(t128970, NM(5), SITE(86807), t128971, uint32_t(1)); }); });
(void)({ const Value t128972 = P14_57505; ({ const Value t128973[] = {l_57511, ({ const Value t128974 = K_57502; ({ const Value t128975[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t128974, NM(245), SITE(86808), t128975, uint32_t(2)); }); })}; invoke(t128972, NM(203), SITE(86809), t128973, uint32_t(2)); }); });
(void)({ const Value t128976 = c2_57512; invoke(t128976, NM(54), SITE(86810), nullptr, uint32_t(0)); });
(void)({ const Value t128977 = P14_57505; ({ const Value t128978[] = {l_57511}; invoke(t128977, NM(202), SITE(86811), t128978, uint32_t(1)); }); });
(void)({ const Value t128979 = c2_57512; invoke(t128979, NM(254), SITE(86812), nullptr, uint32_t(0)); });
{ double q2_57518 = 0.0;
for (; (q2_57518 < 5.0); (q2_57518 = (q2_57518 + 1.0))) {
{
double y_57519 = (num(h4_57508) * ({ double t128982 = (q2_57518 * 0.19); (t128982 + (0.07 * num(({ const Value t128981[] = {s2_57506, Value(q2_57518)}; call(G.hash_29, undefined, t128981, uint32_t(2)); })))); })); double y2_57520 = (y_57519 + (num(h4_57508) * (0.04 + (0.07 * num(({ const Value t128983[] = {s2_57506, e_57510, Value((q2_57518 + 40.0))}; call(G.hash_29, undefined, t128983, uint32_t(3)); }))))));
(void)({ const Value t128984 = P14_57505; ({ const Value t128985[] = {listed({listed({Value((num(a2_57507) - num(w_57509))), Value(y_57519)}), listed({Value((num(a2_57507) - (num(w_57509) * 0.2))), Value((y_57519 + 0.3))}), listed({add(a2_57507, Value((num(w_57509) * 0.3))), Value((y_57519 - 0.2))}), listed({add(a2_57507, w_57509), Value((y_57519 + 0.2))}), listed({add(a2_57507, w_57509), Value(y2_57520)}), listed({a2_57507, Value((y2_57520 + 0.4))}), listed({Value((num(a2_57507) - num(w_57509))), Value(y2_57520)})}), ({ const Value t128986 = K_57502; ({ const Value t128987[] = {({ const Value t128988 = get(K_57502, NM(190), SITE(86813)); ({ const Value t128989[] = {({ Value t128990 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t128990, double(i32(num(add(Value(q2_57518), e_57510))) & i32(3.0))); })}; invoke(t128988, NM(229), SITE(86814), t128989, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_57502, NM(190), SITE(86815)), NM(223), SITE(86816)))))))}; invoke(t128986, NM(188), SITE(86817), t128987, uint32_t(2)); }); }), Value(false)}; invoke(t128984, NM(203), SITE(86818), t128985, uint32_t(3)); }); });
}
} }
(void)({ const Value t128991 = P14_57505; ({ const Value t128992[] = {listed({listed({add(add(a2_57507, Value((num(w_57509) * 0.06))), Value(q0_57514)), Value((num(h4_57508) * 1.1))}), listed({add(a2_57507, w_57509), Value((num(h4_57508) * 1.1))}), listed({add(a2_57507, w_57509), Value((-2.0))}), listed({add(a2_57507, Value((num(w_57509) * 0.16))), Value((-2.0))}), listed({add(a2_57507, Value((num(w_57509) * 0.22))), Value((num(h4_57508) * 0.3))})}), Value(0.15)}; invoke(t128991, NM(210), SITE(86819), t128992, uint32_t(2)); }); });
(void)({ const Value t128993 = c2_57512; invoke(t128993, NM(61), SITE(86820), nullptr, uint32_t(0)); });
Value p_57515 = Value(array());
{ double q2_57521 = 0.0;
for (; (q2_57521 < 6.0); (q2_57521 = (q2_57521 + 1.0))) {
{
double u_57522 = ({ double t128996 = ((q2_57521 - 2.5) / 3.0); (t128996 + (0.2 * (num(({ const Value t128995[] = {s2_57506, e_57510, Value((q2_57521 + 60.0))}; call(G.hash_29, undefined, t128995, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t128997 = p_57515; ({ const Value t128998[] = {listed({listed({({ Value t128999 = add(a2_57507, Value(q0_57514)); add(t128999, Value(((u_57522 * num(w_57509)) * 0.06))); }), Value((num(h4_57508) * 0.88))}), listed({({ Value t129000 = add(a2_57507, Value((q0_57514 * 0.5))); add(t129000, Value(((u_57522 * num(w_57509)) * 0.32))); }), Value((num(h4_57508) * 0.44))}), listed({add(a2_57507, Value(((u_57522 * num(w_57509)) * 0.55))), Value(0.0)})})}; invoke(t128997, NM(5), SITE(86821), t128998, uint32_t(1)); }); });
}
} }
(void)({ const Value t129001 = P14_57505; ({ const Value t129002[] = {p_57515, ({ const Value t129003 = K_57502; ({ const Value t129004[] = {get(get(K_57502, NM(190), SITE(86822)), NM(62), SITE(86823)), Value(0.24)}; invoke(t129003, NM(188), SITE(86824), t129004, uint32_t(2)); }); }), Value(0.8)}; invoke(t129001, NM(205), SITE(86825), t129002, uint32_t(3)); }); });
if ((equal(e_57510, Value(2.0)) || equal(e_57510, Value(1.0)))) {
(void)({ const Value t129005[] = {K_57502, P14_57505, add(a2_57507, Value(q0_57514)), Value((num(h4_57508) - 0.5)), Value((num(w_57509) * 0.16)), Value((num(h4_57508) * 0.1)), add(s2_57506, e_57510), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_1728, undefined, t129005, uint32_t(8)); });
}
}
}
return undefined;
}
// raft 63488
Value f9424(double a2_58876, Value q2_58877, Value P14_58874) { 
(void)({ const Value t132520 = P14_58874; ({ const Value t132521[] = {listed({listed({Value((a2_58876 - 3.0)), Value(0.1)}), listed({Value((a2_58876 - 3.2)), Value(0.7)}), listed({Value((a2_58876 - 2.6)), Value(1.0)}), listed({Value((a2_58876 + 2.6)), Value(1.0)}), listed({Value((a2_58876 + 3.3)), Value(0.8)}), listed({Value((a2_58876 + 3.0)), Value(0.1)})}), q2_58877}; invoke(t132520, NM(203), SITE(89032), t132521, uint32_t(2)); }); });
(void)({ const Value t132522 = P14_58874; ({ const Value t132523[] = {listed({listed({listed({Value((a2_58876 - 2.8)), Value(0.55)}), listed({Value((a2_58876 + 2.9)), Value(0.55)})})}), ({ const Value t132524 = q2_58877; ({ const Value t132525[] = {Value(function(w9425, "", 1, {}, 2))}; invoke(t132524, NM(41), SITE(89033), t132525, uint32_t(1)); }); }), Value(1.0)}; invoke(t132522, NM(205), SITE(89034), t132523, uint32_t(3)); }); });
(void)({ const Value t132526 = P14_58874; ({ const Value t132527[] = {Value((a2_58876 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t132526, NM(204), SITE(89035), t132527, uint32_t(5)); }); });
(void)({ const Value t132528 = P14_58874; ({ const Value t132529[] = {Value((a2_58876 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t132528, NM(204), SITE(89036), t132529, uint32_t(5)); }); });
(void)({ const Value t132530 = P14_58874; ({ const Value t132531[] = {listed({listed({listed({Value((a2_58876 - 1.8)), Value(1.1)}), listed({Value((a2_58876 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_58876 + 1.4)), Value(1.1)}), listed({Value((a2_58876 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t132530, NM(205), SITE(89037), t132531, uint32_t(3)); }); });
return undefined;
}
// fever 64404
Value w9502(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132918[] = {Value(6.0), G.fever_1804}; call(G.set5_1792, undefined, t132918, uint32_t(2)); });
}
// giraffes 64760
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value K_59365 = c[0]; Value q2_59366 = c[1]; Value T4_59367 = c[2]; 
Value n3_59368 = ({ const Value t133152[] = {T4_59367, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133152, uint32_t(4)); });
if (less(({ const Value t133153 = T4_59367; ({ const Value t133154[] = {Value(3.0)}; invoke(t133153, NM(97), SITE(89289), t133154, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2461(K_59365, q2_59366, T4_59367, TX(1328), n3_59368, 6.5, 1.3, 120.0, made(SHAPE(1563), {Value(function(w9548, "each", 1, {}, 2))}));
} else {
(void)({ double t133155 = (7.0 * num(n3_59368)); f2459(K_59365, q2_59366, T4_59367, TX(1328), n3_59368, t133155, made(SHAPE(1568), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// r 66444
Value f9723(double n3_60317, Value i_60307) { Globals& G = *now_; 
return ({ const Value t136071[] = {get(i_60307, NM(72), SITE(91225)), Value(n3_60317)}; call(G.hash_29, undefined, t136071, uint32_t(2)); });
}
// onPavement 66580
Value w9747(const Call& c) { (void)c;     Value K_60409 = c[0]; 
Value Q_60410 = ({ const Value t136264 = global(NM(2), SITE(91364)); ({ const Value t136265[] = {K_60409}; invoke(t136264, NM(1454), SITE(91365), t136265, uint32_t(1)); }); });
(void)({ const Value t136266 = Value(function(w9749, "", 3, {K_60409}, 2)); set(Q_60410, NM(96), t136266, SITE(91366)); t136266; });
(void)({ const Value t136267 = Value(function(w9752, "", 4, {K_60409}, 2)); set(Q_60410, NM(914), t136267, SITE(91367)); t136267; });
if (truthy(get(K_60409, NM(606), SITE(91368)))) {
(void)({ const Value t136268 = Value(function(w9755, "", 7, {K_60409}, 2)); set(Q_60410, NM(606), t136268, SITE(91369)); t136268; });
}
return Q_60410;
}
// function 67355
Value w9853(const Call& c) { (void)c;   const Value f3_60761 = c.fn->held_()[0];  Value __60762 = c[0]; Value i_60763 = c[1]; 
return ({ const Value t137257[] = {add(i_60763, Value(1.0))}; call(f3_60761, undefined, t137257, uint32_t(1)); });
}
// function 68688
Value w9924(const Call& c) { (void)c;     Value a2_61321 = c[0]; 
return listed({a2_61321, Value(5.8)});
}
// at11 71059
Value f10075(double a2_62510, Value z_62511, Value K_62484, Value X_62492, Value H5_62495) { 
return listed({({ const Value t142230 = K_62484; ({ const Value t142231[] = {add(X_62492, Value(a2_62510)), z_62511}; invoke(t142230, NM(260), SITE(95088), t142231, uint32_t(2)); }); }), add(({ const Value t142232 = K_62484; ({ const Value t142233[] = {H5_62495, z_62511}; invoke(t142232, NM(261), SITE(95089), t142233, uint32_t(2)); }); }), Value(1.0))});
}
// dragonboat 71549
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K_62847 = c[0]; Value q2_62848 = c[1]; Value T4_62849 = c[2]; 
Value river4_62850 = ({ const Value t143218 = ({ Value t143215; t143215 = ({ const Value t143217 = get(({ Value t143216 = get(K_62847, NM(344), SITE(95715)); element(t143216, get(K_62847, NM(345), SITE(95716))); }), NM(394), SITE(95717)); if (t143217.none()) goto L143214; get(t143217, NM(395), SITE(95718)); }); L143214: t143215; }); truthy(t143218) ? t143218 : Value(0.0); }); Value z_62851 = get(q2_62848, NM(74), SITE(95719)); double dir_62852 = (less(({ const Value t143219 = T4_62849; ({ const Value t143220[] = {Value(1.0)}; invoke(t143219, NM(97), SITE(95720), t143220, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62853 = (Jmod((Jmod(({ double t143223 = (num(get(K_62847, NM(94), SITE(95721))) * 3.4); (t143223 + (num(({ const Value t143221 = T4_62849; ({ const Value t143222[] = {Value(2.0)}; invoke(t143221, NM(97), SITE(95722), t143222, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_62854 = ({ Value t143224 = get(K_62847, NM(154), SITE(95723)); (num(t143224) / num(add(z_62851, get(K_62847, NM(249), SITE(95724))))); }); Value P14_62855 = ({ const Value t143225[] = {K_62847, ({ const Value t143226 = K_62847; ({ const Value t143227[] = {add(get(q2_62848, NM(81), SITE(95725)), Value((dir_62852 * u_62853))), z_62851}; invoke(t143226, NM(260), SITE(95726), t143227, uint32_t(2)); }); }), ({ const Value t143228 = K_62847; ({ const Value t143229[] = {river4_62850, z_62851}; invoke(t143228, NM(261), SITE(95727), t143229, uint32_t(2)); }); }), Value(m3_62854), get(T4_62849, NM(196), SITE(95728)), Value(dir_62852)}; call(G.pen4_1916, undefined, t143225, uint32_t(6)); }); Value f3_62856 = get(T4_62849, NM(134), SITE(95729)); double b_62857 = (num(get(K_62847, NM(94), SITE(95730))) * 5.4); const Value t143230 = K_62847; needObject(t143230); Value c2_62858 = get(t143230, NM(99), SITE(95731)); Value a2_62859 = get(c2_62858, NM(151), SITE(95732));
(void)({ const double t143232 = (num(a2_62859) * num(({ const Value t143231[] = {Value(std::fabs(u_62853)), Value(64.0), Value(54.0)}; call(G.ease_28, undefined, t143231, uint32_t(3)); }))); set(c2_62858, NM(151), Value(t143232), SITE(95733)); t143232; });
(void)({ const double t143233 = 0.9; set(c2_62858, NM(135), Value(t143233), SITE(95734)); t143233; });
(void)({ const Value t143234[] = {K_62847, ({ const Value t143235 = P14_62855; ({ const Value t143236[] = {Value(0.0)}; invoke(t143235, NM(76), SITE(95735), t143236, uint32_t(1)); }); }), ({ const Value t143237 = P14_62855; ({ const Value t143238[] = {Value(0.0)}; invoke(t143237, NM(198), SITE(95736), t143238, uint32_t(1)); }); }), Value((19.0 * m3_62854)), Value((0.8 * m3_62854))}; call(G.mirrorOf_1963, undefined, t143234, uint32_t(5)); });
(void)({ const Value t143239 = P14_62855; ({ const Value t143240[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t143241[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_62856, undefined, t143241, uint32_t(1)); })}; invoke(t143239, NM(456), SITE(95737), t143240, uint32_t(2)); }); });
(void)({ const Value t143242 = P14_62855; ({ const Value t143243[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t143244[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62856, undefined, t143244, uint32_t(1)); }), Value(1.2)}; invoke(t143242, NM(205), SITE(95738), t143243, uint32_t(3)); }); });
(void)({ const Value t143245 = P14_62855; ({ const Value t143246[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t143247[] = {listed({Value(78.0), Value(150.0), Value(104.0)})}; call(f3_62856, undefined, t143247, uint32_t(1)); })}; invoke(t143245, NM(456), SITE(95739), t143246, uint32_t(2)); }); });
(void)({ const Value t143248 = P14_62855; ({ const Value t143249[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t143250[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62856, undefined, t143250, uint32_t(1)); }), Value(1.4)}; invoke(t143248, NM(205), SITE(95740), t143249, uint32_t(3)); }); });
(void)({ const Value t143251 = P14_62855; ({ const Value t143252[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t143253[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_62856, undefined, t143253, uint32_t(1)); }), Value(false)}; invoke(t143251, NM(207), SITE(95741), t143252, uint32_t(5)); }); });
{ double e_62860 = 0.0;
for (; (e_62860 < 9.0); (e_62860 = (e_62860 + 1.0))) {
{
double x_62861 = ((-6.4) + (e_62860 * 1.45)); double s2_62862 = (std::sin(b_62857) * 0.3);
(void)({ const Value t143255 = P14_62855; ({ const Value t143256[] = {listed({listed({Value((x_62861 - 0.2)), Value(0.5)}), listed({Value(((x_62861 - 0.08) + (s2_62862 * 0.5))), Value(1.24)}), listed({Value(((x_62861 + 0.22) + (s2_62862 * 0.5))), Value(1.24)}), listed({Value((x_62861 + 0.22)), Value(0.5)})}), ({ const Value t143257[] = {(truthy(double(i32(e_62860) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_62856, undefined, t143257, uint32_t(1)); }), Value(false)}; invoke(t143255, NM(203), SITE(95742), t143256, uint32_t(3)); }); });
(void)({ const Value t143258 = P14_62855; ({ const Value t143259[] = {Value(((x_62861 + 0.1) + (s2_62862 * 0.6))), Value(1.42), Value(0.13), ({ const Value t143260[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62856, undefined, t143260, uint32_t(1)); }), Value(false)}; invoke(t143258, NM(207), SITE(95743), t143259, uint32_t(5)); }); });
(void)({ const Value t143261 = P14_62855; ({ const Value t143262[] = {listed({listed({listed({Value(((x_62861 + 0.2) + (s2_62862 * 0.5))), Value(1.1)}), listed({Value(((x_62861 + 0.5) + (s2_62862 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_62857))))))})})}), get(T4_62849, NM(196), SITE(95744)), Value(1.0)}; invoke(t143261, NM(205), SITE(95745), t143262, uint32_t(3)); }); });
}
} }
(void)({ const Value t143263 = a2_62859; set(c2_62858, NM(151), t143263, SITE(95746)); t143263; });
return undefined;
}
// X 72079
Value f10140(double a2_63004, Value K_62994, Value i_62995, Value d_62998) { 
return ({ const Value t143443 = K_62994; ({ const Value t143444[] = {({ Value t143445 = get(i_62995, NM(81), SITE(95810)); add(t143445, Value((num(d_62998) * a2_63004))); }), get(i_62995, NM(74), SITE(95811))}; invoke(t143443, NM(260), SITE(95812), t143444, uint32_t(2)); }); });
}
// marabout 72395
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_63233 = c[0]; Value i_63234 = c[1]; Value T4_63235 = c[2]; 
Value P14_63236 = ({ const Value t144171[] = {K_63233, T4_63235, Value(1.0), Value(1.0)}; call(G.P02_2024, undefined, t144171, uint32_t(4)); }); Value w_63237 = ({ const Value t144172 = T4_63235; ({ const Value t144173[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t144172, NM(197), SITE(96218), t144173, uint32_t(1)); }); });
(void)({ const Value t144174 = P14_63236; ({ const Value t144175[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_63237}; invoke(t144174, NM(204), SITE(96219), t144175, uint32_t(5)); }); });
for (Walk t144176(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t144176.next();) { Value a2_63238 = t144176.now();
(void)({ const Value t144177 = P14_63236; ({ const Value t144178[] = {listed({listed({a2_63238, Value(3.6)}), listed({add(a2_63238, Value(0.1)), Value(4.1)}), listed({add(a2_63238, Value(0.35)), Value(4.4)}), listed({add(a2_63238, Value(0.6)), Value(4.1)}), listed({add(a2_63238, Value(0.7)), Value(3.6)})}), w_63237}; invoke(t144177, NM(203), SITE(96220), t144178, uint32_t(2)); }); });
}
(void)({ const Value t144179 = P14_63236; ({ const Value t144180[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_63237}; invoke(t144179, NM(456), SITE(96221), t144180, uint32_t(2)); }); });
(void)({ const Value t144181 = P14_63236; ({ const Value t144182[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t144183 = T4_63235; ({ const Value t144184[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t144183, NM(197), SITE(96222), t144184, uint32_t(1)); }); })}; invoke(t144181, NM(207), SITE(96223), t144182, uint32_t(4)); }); });
(void)({ const Value t144185 = P14_63236; ({ const Value t144186[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144187 = T4_63235; ({ const Value t144188[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t144187, NM(197), SITE(96224), t144188, uint32_t(1)); }); })}; invoke(t144185, NM(456), SITE(96225), t144186, uint32_t(2)); }); });
(void)({ const Value t144189 = P14_63236; ({ const Value t144190[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_63237}; invoke(t144189, NM(204), SITE(96226), t144190, uint32_t(5)); }); });
(void)({ const Value t144191 = P14_63236; ({ const Value t144192[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_63237}; invoke(t144191, NM(204), SITE(96227), t144192, uint32_t(5)); }); });
(void)({ Value t144193 = add(get(i_63234, NM(81), SITE(96228)), Value(7.0)); Value t144194 = add(get(i_63234, NM(74), SITE(96229)), Value(1.0)); double t144195 = double(i32(num(get(i_63234, NM(72), SITE(96230)))) & i32(7.0)); f2458(K_63233, TX(7217), t144193, t144194, Value(5.0), Value(t144195), get(T4_63235, NM(197), SITE(96231)), undefined, undefined); });
if (less(get(get(K_63233, NM(190), SITE(96232)), NM(179), SITE(96233)), Value(0.01), 1)) {
(void)({ const Value t144196[] = {K_63233, P14_63236, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2023, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t144196, uint32_t(6)); });
}
return undefined;
}
// species 73847
Value w10288(const Call& c) { (void)c;     Value r_63843 = c[0]; 
return (less(r_63843, Value(0.44), 0) ? listed({TX(1835), Value(7.0), Value(12.0)}) : (less(r_63843, Value(0.7), 0) ? listed({TX(1836), Value(6.0), Value(10.0)}) : (less(r_63843, Value(0.88), 0) ? listed({TX(7224), Value(9.0), Value(15.0)}) : listed({TX(7233), Value(6.0), Value(10.0)}))));
}
// function 74359
Value w10311(const Call& c) { (void)c;   const Value S37_63877 = c.fn->held_()[0];  Value x_63879 = c[0]; Value e_63880 = c[1]; 
if (less(({ const Value t145789 = S37_63877; ({ const Value t145790[] = {add(Value(80.0), e_63880)}; invoke(t145789, NM(97), SITE(97190), t145790, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t145791 = S37_63877; ({ const Value t145792[] = {x_63879, made(SHAPE(1655), {Value((1.0 + (0.3 * num(e_63880)))), Value((less(({ const Value t145793 = S37_63877; ({ const Value t145794[] = {add(Value(84.0), e_63880)}; invoke(t145793, NM(97), SITE(97191), t145794, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145795 = S37_63877; ({ const Value t145796[] = {add(Value(88.0), e_63880)}; invoke(t145795, NM(97), SITE(97192), t145796, uint32_t(1)); }); }), Value(0.8), 1) ? TX(46) : TX(48)), (less(({ const Value t145797 = S37_63877; ({ const Value t145798[] = {add(Value(92.0), e_63880)}; invoke(t145797, NM(97), SITE(97193), t145798, uint32_t(1)); }); }), Value(0.3), 0) ? TX(308) : ({ 0.0; undefined; }))}), add(Value(9.0), e_63880)}; invoke(t145791, NM(96), SITE(97194), t145792, uint32_t(3)); }); });
}
return undefined;
}
// function 74404
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63898 = c.fn->held_()[0]; const Value r_63901 = c.fn->held_()[1];   
{ double e_63902 = 0.0;
for (; (e_63902 < 4.0); (e_63902 = (e_63902 + 1.0))) {
(void)({ double t145876 = ((-1.3) + (e_63902 * 0.86)); double t145877 = (0.36 + (0.14 * num(({ const Value t145873[] = {Value((20.0 + e_63902))}; call(r_63901, undefined, t145873, uint32_t(1)); })))); Value t145878 = ({ Value t145875 = G.FRUITS_2089; element(t145875, Jmod(double(i32(num(({ double t145874 = (e_63902 * 3.0); add(Value(t145874), get(S37_63898, NM(78), SITE(97236))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63898, t145876, 0.51, 0.8, t145877, t145878, 4.0, (e_63902 * 7.0)); });
} }
{ double e_63903 = 0.0;
for (; (e_63903 < 3.0); (e_63903 = (e_63903 + 1.0))) {
{
(void)f2523(S37_63898, ((-1.3) + (e_63903 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t145882 = ((-1.3) + (e_63903 * 0.86)); Value t145883 = ({ Value t145881 = G.FRUITS_2089; element(t145881, Jmod(double(i32(num(({ double t145880 = ((e_63903 * 2.0) + 1.0); add(Value(t145880), get(S37_63898, NM(78), SITE(97237))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63898, t145882, 0.22, 0.58, 0.2, t145883, 4.0, ((e_63903 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// kind2 74577
Value w10345(const Call& c) { (void)c;     Value K_63980 = c[0]; Value X_63981 = c[1]; 
return get(({ Value t146161 = get(K_63980, NM(344), SITE(97412)); element(t146161, get(({ const Value t146159 = get(K_63980, NM(90), SITE(97413)); ({ const Value t146160[] = {X_63981}; invoke(t146159, NM(64), SITE(97414), t146160, uint32_t(1)); }); }), NM(67), SITE(97415))); }), NM(351), SITE(97416));
}
// beach2 74871
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value X_64189 = c[0]; Value z_64190 = c[1]; Value base9_64191 = c[2]; Value k_64192 = c[3]; Value sd_64193 = c[4]; 
Value shore5_64194 = ({ const Value t146607[] = {sd_64193, X_64189}; call(G.SHORE_1921, undefined, t146607, uint32_t(2)); }); Value n3_64195 = ({ const Value t146608[] = {sd_64193, k_64192, X_64189, Value(((num(z_64190) * 0.42) + 230.0)), Value(((num(z_64190) * 0.15) + 70.0)), Value(((num(z_64190) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146608, uint32_t(6)); });
if (less(z_64190, shore5_64194, 0)) {
return ({ Value t146613 = ({ const Value t146609[] = {Value((num(base9_64191) - 0.6)), ({ const Value t146610[] = {Value(Jmax(2.2, (num(base9_64191) - 3.4))), Value(0.9), ({ const Value t146611[] = {z_64190, Value(58.0), shore5_64194}; call(G.ease_28, undefined, t146611, uint32_t(3)); })}; call(G.mix_26, undefined, t146610, uint32_t(3)); }), ({ const Value t146612[] = {z_64190, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t146612, uint32_t(3)); })}; call(G.mix_26, undefined, t146609, uint32_t(3)); }); add(t146613, Value((0.2 * num(n3_64195)))); });
}
double cape2_64196 = (less(z_64190, Value(700.0), 1) ? (num(({ const Value t146614[] = {sd_64193, add(k_64192, Value(200.0)), Value((num(X_64189) / ((num(z_64190) * 0.5) + 700.0)))}; call(G.noise_30, undefined, t146614, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_64196 > 0.0) ? Value(({ double t146615 = ((1.0 - std::exp(((-cape2_64196) * 3.0))) * (90.0 + (num(z_64190) * 0.03))); (t146615 * (0.7 + (0.5 * num(n3_64195)))); })) : ({ const Value t146616[] = {Value(8.0), z_64190}; call(G.deep2_2128, undefined, t146616, uint32_t(2)); }));
}
// mangrove 75818
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64349 = c[0]; 
Value m3_64350 = Value(array());
{ double i_64352 = 0.0;
for (; (i_64352 < 7.0); (i_64352 = (i_64352 + 1.0))) {
{
double u_64353 = (((i_64352 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146828 = m3_64350; ({ const Value t146829[] = {({ const Value t146830[] = {Value(({ double t146831 = (num(s2_64349) * 7.0); (t146831 + i_64352); })), Value((u_64353 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_64353 * u_64353)))) + (0.06 * num(({ const Value t146832[] = {s2_64349, Value(i_64352)}; call(G.hash_29, undefined, t146832, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_1930, undefined, t146830, uint32_t(7)); })}; invoke(t146828, NM(5), SITE(97782), t146829, uint32_t(1)); }); });
}
} }
(void)({ const Value t146833 = m3_64350; ({ const Value t146834[] = {({ const Value t146835[] = {Value((num(s2_64349) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_1930, undefined, t146835, uint32_t(7)); })}; invoke(t146833, NM(5), SITE(97783), t146834, uint32_t(1)); }); });
{ double i_64354 = 0.0;
for (; (i_64354 < 9.0); (i_64354 = (i_64354 + 1.0))) {
{
double x_64355 = ((((i_64354 / 8.0) * 2.0) - 1.0) * 0.6); double k_64356 = (0.06 * (num(({ const Value t146837[] = {s2_64349, Value(i_64354), Value(2.0)}; call(G.hash_29, undefined, t146837, uint32_t(3)); })) - 0.5));
(void)({ const Value t146838 = m3_64350; ({ const Value t146839[] = {listed({listed({Value((x_64355 * 0.7)), Value(0.5)}), listed({Value(((x_64355 * 0.95) + k_64356)), Value(0.24)}), listed({Value(((x_64355 * 1.05) + k_64356)), Value(0.0)}), listed({Value((((x_64355 * 1.05) + k_64356) + 0.022)), Value(0.0)}), listed({Value((((x_64355 * 0.95) + k_64356) + 0.024)), Value(0.25)}), listed({Value(((x_64355 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t146838, NM(5), SITE(97784), t146839, uint32_t(1)); }); });
}
} }
Value g_64351 = ({ const Value t146840[] = {m3_64350}; call(G.many3_1926, undefined, t146840, uint32_t(1)); });
(void)({ const double t146841 = 12.0; set(g_64351, NM(1392), Value(t146841), SITE(97785)); t146841; });
(void)({ const Value t146842 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_64351, NM(305), t146842, SITE(97786)); t146842; });
return g_64351;
}
// royal 75879
Value w10449(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146893[] = {Value(4.0), ({ const Value t146894[] = {G.royal_2161}; call(G.mid3_1941, undefined, t146894, uint32_t(1)); })}; call(G.set6_1924, undefined, t146893, uint32_t(2)); });
}
// watertank 76873
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_64855 = c[0]; Value i_64856 = c[1]; Value T4_64857 = c[2]; 
Value P14_64858 = ({ const Value t148477[] = {K_64855, i_64856, T4_64857}; call(G.begin_2153, undefined, t148477, uint32_t(3)); }); Value q2_64859 = ({ const Value t148478 = T4_64857; ({ const Value t148479[] = {(truthy(double(i32(num(get(i_64856, NM(72), SITE(98723)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t148478, NM(197), SITE(98724), t148479, uint32_t(1)); }); }); const Value t148480 = K_64855; needObject(t148480); Value c2_64860 = get(t148480, NM(99), SITE(98725));
(void)({ const Value t148481 = P14_64858; ({ const Value t148482[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t148483 = T4_64857; ({ const Value t148484[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148483, NM(197), SITE(98726), t148484, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_64858, NM(191), SITE(98727))))))}; invoke(t148481, NM(205), SITE(98728), t148482, uint32_t(3)); }); });
(void)({ const Value t148485 = P14_64858; ({ const Value t148486[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_64859}; invoke(t148485, NM(456), SITE(98729), t148486, uint32_t(2)); }); });
(void)({ const Value t148487 = P14_64858; ({ const Value t148488[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_64858, NM(196), SITE(98730)), Value(1.1)}; invoke(t148487, NM(205), SITE(98731), t148488, uint32_t(3)); }); });
(void)({ const Value t148489 = P14_64858; ({ const Value t148490[] = {({ const Value t148493 = ({ const Value t148492 = get(i_64856, NM(18), SITE(98732)); truthy(t148492) ? t148492 : ({ Value t148491 = listed({TX(7478), TX(7479), TX(7480)}); element(t148491, Jmod(num(get(i_64856, NM(72), SITE(98733))), 3.0)); }); }); invoke(t148493, NM(1525), SITE(98734), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t148494 = K_64855; ({ const Value t148495[] = {({ const Value t148496 = K_64855; ({ const Value t148497[] = {({ const Value t148498 = get(K_64855, NM(190), SITE(98735)); ({ const Value t148499[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t148498, NM(229), SITE(98736), t148499, uint32_t(1)); }); }), get(get(K_64855, NM(190), SITE(98737)), NM(62), SITE(98738)), Value(0.1)}; invoke(t148496, NM(189), SITE(98739), t148497, uint32_t(3)); }); })}; invoke(t148494, NM(188), SITE(98740), t148495, uint32_t(1)); }); })}; invoke(t148489, NM(60), SITE(98741), t148490, uint32_t(5)); }); });
if ((Jmod(num(get(i_64856, NM(72), SITE(98742))), 5.0) < 2.0)) {
{
(void)({ const Value t148500 = P14_64858; ({ const Value t148501[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t148502 = T4_64857; ({ const Value t148503[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t148502, NM(197), SITE(98743), t148503, uint32_t(1)); }); })}; invoke(t148500, NM(207), SITE(98744), t148501, uint32_t(4)); }); });
}
}
(void)({ const Value t148504[] = {K_64855, P14_64858, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64855, NM(94), SITE(98745))) * 1.9)))))}; call(G.lampRow_1966, undefined, t148504, uint32_t(5)); });
(void)({ c2_64860; undefined; });
return undefined;
}
// function 77334
Value w10556(const Call& c) { (void)c;   const Value K_65184 = c.fn->held_()[0]; const Value q2_65185 = c.fn->held_()[1];  Value __65188 = c[0]; Value e_65189 = c[1]; 
const Value t149449 = listOf(({ Value t149448 = get(K_65184, NM(94), SITE(99318)); f46(t149448, Value(2.0), e_65189, get(q2_65185, NM(78), SITE(99319))); })); Value u_65190 = element(t149449, 0.0); Value r_65191 = element(t149449, 1.0); Value a2_65192 = ({ const Value t149450[] = {Value(1.0)}; call(r_65191, undefined, t149450, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_65192) * 0.24))), Value((2.2 - (0.5 * num(u_65190))))}), listed({Value((0.24 + (num(a2_65192) * 0.4))), Value((1.8 - (0.9 * num(u_65190))))})});
}
// function 78180
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value i_65652 = c[0]; 
return listed({get(i_65652, NM(81), SITE(100214)), ({ Value t150751 = G.SHORES_2232; element(t150751, get(i_65652, NM(140), SITE(100215))); })});
}
// function 79005
Value w10676(const Call& c) { (void)c;     Value __65905 = c[0]; Value e_65906 = c[1]; 
return listed({Value(((-11.0) + (num(e_65906) * 1.8))), Value(3.3)});
}
// fair2 80409
Value w10821(const Call& c) { (void)c;     Value K_66854 = c[0]; 
return Value((less(get(get(K_66854, NM(91), SITE(102163)), NM(69), SITE(102164)), Value(0.2), 0) && less(get(get(K_66854, NM(190), SITE(102165)), NM(321), SITE(102166)), Value((-6.0)), 1)));
}
// function 81218
Value w10884(const Call& c) { (void)c;     Value e_67001 = c[0]; 
return Value(less(get(e_67001, NM(179), SITE(102330)), Value(0.1), 1));
}
// clear 81464
Value f10894(Value K_67013, Value q2_67014, Value memo2_67011) { 
Value key7_67015 = ({ double t154677 = (num(get(q2_67014, NM(81), SITE(102339))) * 1000.0); add(Value(t154677), get(q2_67014, NM(74), SITE(102340))); });
Value v_67016 = ({ const Value t154678 = memo2_67011; ({ const Value t154679[] = {key7_67015}; invoke(t154678, NM(147), SITE(102341), t154679, uint32_t(1)); }); });
if (({ Value t154680 = v_67016; equal(t154680, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_67011, NM(148), SITE(102342)), Value(400.0), 1)) {
(void)({ const Value t154681 = memo2_67011; invoke(t154681, NM(149), SITE(102343), nullptr, uint32_t(0)); });
}
Value eye3_67017 = add(({ const Value t154682 = get(K_67013, NM(90), SITE(102344)); ({ const Value t154683[] = {get(q2_67014, NM(81), SITE(102345))}; invoke(t154682, NM(338), SITE(102346), t154683, uint32_t(1)); }); }), Value(4.6)); double foot7_67019 = ({ double t154685 = f10895(get(q2_67014, NM(74), SITE(102347)), K_67013, q2_67014, eye3_67017); (t154685 + (0.35 / num(({ Value t154684 = get(q2_67014, NM(74), SITE(102348)); add(t154684, get(K_67013, NM(249), SITE(102349))); })))); });
(void)(v_67016 = Value(true));
{ double z_67021 = 54.0;
for (; truthy(({ const bool t154688 = ({ double t154687 = z_67021; (t154687 < (num(get(q2_67014, NM(74), SITE(102350))) - 1.0)); }); !t154688 ? Value(t154688) : v_67016; })); (void)(z_67021 = (z_67021 + 3.0))) {
if ((f10895(Value(z_67021), K_67013, q2_67014, eye3_67017) > foot7_67019)) {
(void)(v_67016 = Value(false));
}
} }
(void)({ const Value t154689 = memo2_67011; ({ const Value t154690[] = {key7_67015, v_67016}; invoke(t154689, NM(150), SITE(102351), t154690, uint32_t(2)); }); });
}
}
return v_67016;
}
// function 81490
Value w10899(const Call& c) { (void)c;     Value p_67033 = c[0]; 
return add(({ const Value t154715 = Value((std::floor((num(p_67033) * 190.0)) / 100.0)); ({ const Value t154716[] = {Value(2.0)}; invoke(t154715, NM(145), SITE(102379), t154716, uint32_t(1)); }); }), TX(36));
}
// roofing 82148
Value w10962(const Call& c) { (void)c;     Value B8_67292 = c[0]; Value w_67293 = c[1]; Value y_67294 = c[2]; Value sd_67295 = c[3]; 

(void)({ const Value t155131 = B8_67292; ({ const Value t155132[] = {Value(((-num(w_67293)) * 0.3)), y_67294, Value((num(w_67293) * 0.22)), Value((2.4 + (2.0 * num(f10963(1.0, sd_67295))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t155131, NM(204), SITE(102679), t155132, uint32_t(5)); }); });
(void)({ const Value t155133 = B8_67292; ({ const Value t155134[] = {Value((num(w_67293) * 0.06)), y_67294, Value((num(w_67293) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t155133, NM(204), SITE(102680), t155134, uint32_t(5)); }); });
(void)({ const Value t155135 = B8_67292; ({ const Value t155136[] = {listed({listed({Value(({ double t155137 = (num(w_67293) * 0.2); (t155137 * (num(f10963(2.0, sd_67295)) - 0.5)); })), y_67294}), listed({Value(({ double t155138 = (num(w_67293) * 0.2); (t155138 * (num(f10963(2.0, sd_67295)) - 0.5)); })), ({ Value t155139 = add(y_67294, Value(7.0)); add(t155139, Value((9.0 * num(f10963(3.0, sd_67295))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t155135, NM(195), SITE(102681), t155136, uint32_t(3)); }); });
if (less(f10963(4.0, sd_67295), Value(0.5), 0)) {
{
(void)({ const Value t155140 = B8_67292; ({ const Value t155141[] = {Value(((-num(w_67293)) * 0.46)), y_67294, Value((num(w_67293) * 0.92)), Value(2.4), sd_67295}; invoke(t155140, NM(25), SITE(102682), t155141, uint32_t(5)); }); });
}
}
return undefined;
}
// may 84922
Value w11162(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value X_68118 = c[0]; Value z_68119 = c[1]; 
return Value(({ double t156878 = (num(get(q2_68098, NM(401), SITE(103642))) * 0.8); (t156878 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156877 = ({ double t156876 = Jpow((num(X_68118) - num(get(q2_68098, NM(1027), SITE(103643)))), 2.0); (t156876 + Jpow(({ double t156875 = (60.0 - num(z_68119)); (t156875 - num(get(q2_68098, NM(1584), SITE(103644)))); }), 2.0)); }); (t156877 / Jpow(num(get(q2_68098, NM(65), SITE(103645))), 2.0)); }))))); }));
}
// vine 86615
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_68582 = c[0]; Value P14_68583 = c[1]; Value x_68584 = c[2]; Value y_68585 = c[3]; Value l_68586 = c[4]; Value sd_68587 = c[5]; Value mat5_68588 = c[6]; 
const Value t158104 = K_68582; needObject(t158104); Value c2_68589 = get(t158104, NM(99), SITE(104335));
(void)({ const Value t158107 = ({ const Value t158105[] = {({ Value t158106 = G.LEAF4_2537; element(t158106, Jmod(num(sd_68587), 3.0)); })}; call(mat5_68588, undefined, t158105, uint32_t(1)); }); set(c2_68589, NM(49), t158107, SITE(104336)); t158107; });
(void)({ const Value t158108 = c2_68589; invoke(t158108, NM(132), SITE(104337), nullptr, uint32_t(0)); });
{ double e_68590 = 0.0;
for (; ({ double t158110 = e_68590; (t158110 < (num(l_68586) / 0.24)); }); (e_68590 = (e_68590 + 1.0))) {
{
Value u_68591 = add(x_68584, Value((0.12 * std::sin(num(add(Value((e_68590 * 1.3)), sd_68587)))))); double v_68592 = (num(y_68585) - (e_68590 * 0.24)); double r_68593 = (0.15 - (0.02 * double(i32(e_68590) & i32(1.0))));
(void)({ const Value t158111 = c2_68589; ({ const Value t158112[] = {({ Value t158115 = ({ const Value t158113 = P14_68583; ({ const Value t158114[] = {u_68591}; invoke(t158113, NM(76), SITE(104338), t158114, uint32_t(1)); }); }); add(t158115, Value((r_68593 * num(get(P14_68583, NM(191), SITE(104339)))))); }), ({ const Value t158116 = P14_68583; ({ const Value t158117[] = {Value(v_68592)}; invoke(t158116, NM(198), SITE(104340), t158117, uint32_t(1)); }); })}; invoke(t158111, NM(139), SITE(104341), t158112, uint32_t(2)); }); });
(void)({ const Value t158118 = c2_68589; ({ const Value t158119[] = {({ const Value t158120 = P14_68583; ({ const Value t158121[] = {u_68591}; invoke(t158120, NM(76), SITE(104342), t158121, uint32_t(1)); }); }), ({ const Value t158122 = P14_68583; ({ const Value t158123[] = {Value(v_68592)}; invoke(t158122, NM(198), SITE(104343), t158123, uint32_t(1)); }); }), Value((r_68593 * num(get(P14_68583, NM(191), SITE(104344))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158118, NM(146), SITE(104345), t158119, uint32_t(5)); }); });
}
} }
(void)({ const Value t158124 = c2_68589; invoke(t158124, NM(134), SITE(104346), nullptr, uint32_t(0)); });
return undefined;
}
// function 87473
Value w11313(const Call& c) { (void)c;   const double x_68886 = num(c.fn->held_()[0]); const double w_68888 = num(c.fn->held_()[1]); const double y_68887 = num(c.fn->held_()[2]); const double h4_68889 = num(c.fn->held_()[3]); const double k_68890 = num(c.fn->held_()[4]);  Value u_68891 = c[0]; 
return listed({listed({Value((x_68886 + (num(u_68891) * w_68888))), Value(((y_68887 - h4_68889) - ((num(u_68891) * k_68890) * 0.5)))}), listed({Value((x_68886 + (num(u_68891) * w_68888))), Value(((y_68887 + h4_68889) - ((num(u_68891) * k_68890) * 0.5)))})});
}
// take 88601
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69584 = c[0]; 
Value m3_69585 = Value(array());
{ double i_69587 = 0.0;
for (; (i_69587 < 7.0); (i_69587 = (i_69587 + 1.0))) {
{
double u_69588 = (((i_69587 / 6.0) * 2.0) - 1.0); double L2_69589 = (0.8 + (0.2 * num(({ const Value t160451[] = {s2_69584, Value(i_69587), Value(2.0)}; call(G.hash_29, undefined, t160451, uint32_t(3)); })))); double a2_69590 = ((u_69588 * 0.1) + (0.05 * (num(({ const Value t160452[] = {s2_69584, Value(i_69587)}; call(G.hash_29, undefined, t160452, uint32_t(2)); })) - 0.5))); double x12_69591 = ((u_69588 * 0.13) + ((std::sin(a2_69590) * L2_69589) * 0.7)); double y12_69592 = (L2_69589 * 0.82); double x2_69593 = (x12_69591 + ((u_69588 >= 0.0) ? 0.1 : (-0.1))); double y2_69594 = L2_69589;
(void)({ const Value t160453 = m3_69585; ({ const Value t160454[] = {({ const Value t160455[] = {Value((u_69588 * 0.13)), Value(0.0), Value(x12_69591), Value(y12_69592), Value(0.007), Value(0.005)}; call(G.stick3_1927, undefined, t160455, uint32_t(6)); }), ({ const Value t160456[] = {Value(x12_69591), Value(y12_69592), Value(x2_69593), Value((y2_69594 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_1927, undefined, t160456, uint32_t(6)); })}; invoke(t160453, NM(5), SITE(105639), t160454, uint32_t(2)); }); });
{ double e_69595 = 0.0;
for (; (e_69595 < 6.0); (e_69595 = (e_69595 + 1.0))) {
{
double v_69596 = (0.42 + (0.11 * e_69595));
(void)({ const Value t160458 = m3_69585; ({ const Value t160459[] = {({ const Value t160460[] = {Value(({ double t160462 = ({ double t160461 = (num(s2_69584) * 9.0); (t160461 + (i_69587 * 7.0)); }); (t160462 + e_69595); })), ({ Value t160465 = ({ const Value t160463[] = {Value((u_69588 * 0.13)), Value(x12_69591), Value(v_69596)}; call(G.mix_26, undefined, t160463, uint32_t(3)); }); add(t160465, Value((0.09 * (num(({ const Value t160464[] = {s2_69584, Value(i_69587), Value((e_69595 + 9.0))}; call(G.hash_29, undefined, t160464, uint32_t(3)); })) - 0.5)))); }), Value(((y12_69592 * v_69596) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_1930, undefined, t160460, uint32_t(7)); })}; invoke(t160458, NM(5), SITE(105640), t160459, uint32_t(1)); }); });
}
} }
(void)({ const Value t160466 = m3_69585; ({ const Value t160467[] = {({ const Value t160468[] = {Value(({ double t160469 = (num(s2_69584) * 7.0); (t160469 + i_69587); })), Value(x2_69593), Value((y2_69594 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t160468, uint32_t(7)); })}; invoke(t160466, NM(5), SITE(105641), t160467, uint32_t(1)); }); });
}
} }
Value g_69586 = ({ const Value t160470[] = {m3_69585}; call(G.many3_1926, undefined, t160470, uint32_t(1)); });
(void)({ const double t160471 = 16.0; set(g_69586, NM(1392), Value(t160471), SITE(105642)); t160471; });
(void)({ const Value t160472 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_69586, NM(305), t160472, SITE(105643)); t160472; });
return g_69586;
}
// flank2 89175
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value K_69764 = c[0]; Value P14_69765 = c[1]; Value o_69766 = restArgs(c, 2); 
return ({ const Value t160785[] = {K_69764, P14_69765, Value(function(w11473, "", 2, {o_69766}, 2))}; call(G.under2_1367, undefined, t160785, uint32_t(3)); });
}
// quarter 89829
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_69911 = c[0]; Value P14_69912 = c[1]; Value r_69913 = c[2]; Value i_69914 = c[3]; Value G14_69915 = c[4]; Value X_69916 = c[5]; 
Value u_69917 = ({ const Value t160978[] = {Value(1.0)}; call(r_69913, undefined, t160978, uint32_t(1)); }); double n3_69918 = ((std::fabs(num(i_69914)) * 4.0) + 3.0);
if (less(u_69917, Value(0.07), 0)) {
{
(void)({ const Value t160979[] = {K_69911, P14_69912, r_69913, i_69914, G14_69915, X_69916}; call(G.cornershrineOr_2722, undefined, t160979, uint32_t(6)); });
return undefined;
}
}
if (less(u_69917, Value(0.62), 0)) {
{
(void)({ const Value t160980[] = {K_69911, P14_69912, Value(0.0), Value((num(G14_69915) * 0.5)), Value(n3_69918), X_69916}; call(G.oldshop_2719, undefined, t160980, uint32_t(6)); });
(void)({ const Value t160981[] = {K_69911, P14_69912, Value((num(G14_69915) * 0.5)), Value((num(G14_69915) * 0.5)), Value((n3_69918 + 1.0)), X_69916}; call(G.oldshop_2719, undefined, t160981, uint32_t(6)); });
}
} else {
if (less(u_69917, Value(0.82), 0)) {
{
(void)({ const Value t160982[] = {K_69911, P14_69912, Value(0.0), Value((num(G14_69915) * 0.46)), Value(n3_69918), X_69916, made(SHAPE(1754), {Value((2.0 + double(i32((num(({ const Value t160983[] = {Value(2.0)}; call(r_69913, undefined, t160983, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t160984[] = {Value(3.0)}; call(r_69913, undefined, t160984, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_2716, undefined, t160982, uint32_t(7)); });
(void)({ const Value t160985[] = {K_69911, P14_69912, Value((num(G14_69915) * 0.46)), Value((num(G14_69915) * 0.54)), Value((n3_69918 + 1.0)), X_69916}; call(G.oldshop_2719, undefined, t160985, uint32_t(6)); });
}
} else {
(void)({ const Value t160986[] = {K_69911, P14_69912, Value(0.0), G14_69915, Value(n3_69918), X_69916, Value((4.0 + double(i32((num(({ const Value t160987[] = {Value(4.0)}; call(r_69913, undefined, t160987, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160986, uint32_t(7)); });
}
}
return undefined;
}
// cornershrineOr 89866
Value w11506(const Call& c) { (void)c;     Value K_69935 = c[0]; Value P14_69936 = c[1]; Value r_69937 = c[2]; Value i_69938 = c[3]; Value G14_69939 = c[4]; Value X_69940 = c[5]; 
return (less(({ const Value t161003[] = {Value(9.0)}; call(r_69937, undefined, t161003, uint32_t(1)); }), Value(0.7), 0) ? f3323(K_69935, P14_69936, 0.4, (num(G14_69939) - 0.8), std::fabs(num(i_69938))) : f3336(K_69935, P14_69936, 0.3, (num(G14_69939) - 0.6), std::fabs(num(i_69938)), X_69940));
}
// brackets 90423
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_70010 = c[0]; Value P14_70011 = c[1]; Value x_70012 = c[2]; Value w_70013 = c[3]; Value y_70014 = c[4]; Value h4_70015 = c[5]; Value red_70016 = c[6]; 
Value f3_70017 = ({ const Value t161112[] = {K_70010}; call(G.near6_1913, undefined, t161112, uint32_t(1)); });
(void)({ const Value t161113 = P14_70011; ({ const Value t161114[] = {Value(((num(x_70012) - (num(w_70013) / 2.0)) - 0.5)), y_70014, add(w_70013, Value(1.0)), h4_70015, ({ const Value t161115[] = {(truthy(red_70016) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_70017, undefined, t161115, uint32_t(1)); })}; invoke(t161113, NM(204), SITE(105950), t161114, uint32_t(5)); }); });
if (less(get(P14_70011, NM(191), SITE(105951)), Value(3.0), 0)) {
return undefined;
}
Value l_70018 = Value(array()); double n3_70019 = Jmax(4.0, Jround((num(w_70013) / 1.6)));
{ double e_70020 = 0.0;
for (; (e_70020 <= n3_70019); (e_70020 = (e_70020 + 1.0))) {
{
double a2_70021 = ({ double t161118 = ((num(x_70012) - (num(w_70013) / 2.0)) - 0.3); (t161118 + (({ double t161117 = e_70020; (t161117 * num(add(w_70013, Value(0.6)))); }) / n3_70019)); });
(void)({ const Value t161119 = l_70018; ({ const Value t161120[] = {listed({listed({Value((a2_70021 - 0.34)), add(y_70014, h4_70015)}), listed({Value((a2_70021 - 0.34)), add(y_70014, Value((num(h4_70015) * 0.5)))}), listed({Value(a2_70021), add(y_70014, Value((num(h4_70015) * 0.1)))}), listed({Value((a2_70021 + 0.34)), add(y_70014, Value((num(h4_70015) * 0.5)))}), listed({Value((a2_70021 + 0.34)), add(y_70014, h4_70015)})})}; invoke(t161119, NM(5), SITE(105952), t161120, uint32_t(1)); }); });
}
} }
(void)({ const Value t161121 = P14_70011; ({ const Value t161122[] = {l_70018, ({ const Value t161123[] = {(truthy(red_70016) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_70017, undefined, t161123, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_70011, NM(191), SITE(105953))))))}; invoke(t161121, NM(205), SITE(105954), t161122, uint32_t(3)); }); });
return undefined;
}
// foxes 92291
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value K_70818 = c[0]; Value P14_70819 = c[1]; Value x_70820 = c[2]; Value d_70821 = c[3]; 
for (Walk t163412(listed({Value((-1.0)), Value(1.0)})); t163412.next();) { Value e_70822 = t163412.now();
{
Value a2_70823 = add(x_70820, Value((num(e_70822) * 1.5))); Value f3_70824 = ({ const Value t163414 = ({ const Value t163413[] = {K_70818}; call(G.near6_1913, undefined, t163413, uint32_t(1)); }); ({ const Value t163415[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t163414, undefined, t163415, uint32_t(1)); }); });
(void)({ const Value t163416 = P14_70819; ({ const Value t163417[] = {Value((num(a2_70823) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t163419 = ({ const Value t163418[] = {K_70818}; call(G.near6_1913, undefined, t163418, uint32_t(1)); }); ({ const Value t163420[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t163419, undefined, t163420, uint32_t(1)); }); })}; invoke(t163416, NM(204), SITE(107124), t163417, uint32_t(5)); }); });
(void)({ const Value t163421 = P14_70819; ({ const Value t163422[] = {listed({listed({Value((num(a2_70823) - ((0.3 * num(e_70822)) * num(d_70821)))), Value(0.9)}), listed({Value((num(a2_70823) - ((0.5 * num(e_70822)) * num(d_70821)))), Value(1.5)}), listed({Value((num(a2_70823) - ((0.3 * num(e_70822)) * num(d_70821)))), Value(1.9)}), listed({Value((num(a2_70823) - ((0.16 * num(e_70822)) * num(d_70821)))), Value(1.5)}), listed({a2_70823, Value(1.7)}), listed({add(a2_70823, Value(((0.06 * num(e_70822)) * num(d_70821)))), Value(2.05)}), listed({add(a2_70823, Value(((0.14 * num(e_70822)) * num(d_70821)))), Value(1.94)}), listed({add(a2_70823, Value(((0.24 * num(e_70822)) * num(d_70821)))), Value(2.04)}), listed({add(a2_70823, Value(((0.4 * num(e_70822)) * num(d_70821)))), Value(1.76)}), listed({add(a2_70823, Value(((0.2 * num(e_70822)) * num(d_70821)))), Value(1.6)}), listed({add(a2_70823, Value(((0.24 * num(e_70822)) * num(d_70821)))), Value(0.9)})}), f3_70824}; invoke(t163421, NM(203), SITE(107125), t163422, uint32_t(2)); }); });
(void)({ const Value t163423 = P14_70819; ({ const Value t163424[] = {Value((num(a2_70823) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t163426 = ({ const Value t163425[] = {K_70818}; call(G.near6_1913, undefined, t163425, uint32_t(1)); }); ({ const Value t163427[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t163426, undefined, t163427, uint32_t(1)); }); }), Value(false)}; invoke(t163423, NM(204), SITE(107126), t163424, uint32_t(6)); }); });
}
}
return undefined;
}
// limitOf 92553
Value w11648(const Call& c) { (void)c;     Value K_70944 = c[0]; Value X_70945 = c[1]; 
Value w_70946 = get(K_70944, NM(90), SITE(107253)); Value t_70947 = ({ const Value t163642 = w_70946; ({ const Value t163643[] = {X_70945}; invoke(t163642, NM(64), SITE(107254), t163643, uint32_t(1)); }); }); Value R3_70948 = get(t_70947, NM(65), SITE(107255));
return ({ const Value t163647 = get(R3_70948, NM(443), SITE(107256)); truthy(t163647) ? t163647 : (truthy(get(R3_70948, NM(66), SITE(107267))) ? get(get(get(w_70946, NM(62), SITE(107257)), NM(443), SITE(107258)), NM(66), SITE(107259)) : (equal(({ Value t163645; t163645 = ({ const Value t163646 = get(R3_70948, NM(385), SITE(107266)); if (t163646.none()) goto L163644; element(t163646, 0.0); }); L163644: t163645; }), TX(161)) ? get(get(get(w_70946, NM(62), SITE(107260)), NM(443), SITE(107261)), NM(444), SITE(107262)) : get(get(get(w_70946, NM(62), SITE(107263)), NM(443), SITE(107264)), NM(446), SITE(107265)))); });
}
// crowBird 92559
Value w11649(const Call& c) { (void)c;     Value P14_70949 = c[0]; Value a2_70950 = c[1]; Value d_70951 = c[2]; Value q2_70952 = c[3]; Value t163648 = c[4]; if (t163648.undef()) t163648 = Value(0.0); Value y_70953 = t163648; 
(void)({ const Value t163649 = P14_70949; ({ const Value t163650[] = {listed({listed({Value((num(a2_70950) - (0.26 * num(d_70951)))), add(y_70953, Value(0.16))}), listed({Value((num(a2_70950) - (0.02 * num(d_70951)))), add(y_70953, Value(0.28))}), listed({add(a2_70950, Value((0.12 * num(d_70951)))), add(y_70953, Value(0.36))}), listed({add(a2_70950, Value((0.2 * num(d_70951)))), add(y_70953, Value(0.34))}), listed({add(a2_70950, Value((0.27 * num(d_70951)))), add(y_70953, Value(0.3))}), listed({add(a2_70950, Value((0.18 * num(d_70951)))), add(y_70953, Value(0.28))}), listed({add(a2_70950, Value((0.1 * num(d_70951)))), add(y_70953, Value(0.16))}), listed({Value((num(a2_70950) - (0.06 * num(d_70951)))), add(y_70953, Value(0.12))})}), q2_70952, Value(false)}; invoke(t163649, NM(203), SITE(107268), t163650, uint32_t(3)); }); });
(void)({ const Value t163651 = P14_70949; ({ const Value t163652[] = {listed({listed({listed({a2_70950, y_70953}), listed({a2_70950, add(y_70953, Value(0.14))})}), listed({listed({add(a2_70950, Value((0.06 * num(d_70951)))), y_70953}), listed({add(a2_70950, Value((0.05 * num(d_70951)))), add(y_70953, Value(0.14))})})}), q2_70952, Value(0.8)}; invoke(t163651, NM(205), SITE(107269), t163652, uint32_t(3)); }); });
return undefined;
}
// spa 92565
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value t_70960 = c[0]; 
return Value(Jmin(1.0, ({ double t163671 = (0.06 + (0.4 * num(({ const Value t163669[] = {t_70960, Value(10.0), Value(2.0)}; call(G.bump_2799, undefined, t163669, uint32_t(3)); })))); (t163671 + (0.9 * num(({ const Value t163670[] = {t_70960, Value(19.0), Value(2.2)}; call(G.bump_2799, undefined, t163670, uint32_t(3)); })))); })));
}
// cats 92692
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K_71019 = c[0]; Value q2_71020 = c[1]; Value T4_71021 = c[2]; 
double n3_71022 = (1.0 + double(i32((num(({ const Value t163899 = T4_71021; ({ const Value t163900[] = {Value(1.0)}; invoke(t163899, NM(97), SITE(107389), t163900, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C3_71023 = listed({TX(7853), TX(68), TX(1976), TX(6673), TX(7854)});
{ Box* e_71025 = box(Value(0.0));
for (bool t163901 = false;; t163901 = true) { if (t163901) { e_71025 = box(e_71025->v); (e_71025->v = Value((num(e_71025->v) + 1.0)));
 } if (!less(e_71025->v, Value(n3_71022), 0)) break;
{
bool w_71026 = less(({ const Value t163902 = T4_71021; ({ const Value t163903[] = {add(Value(3.0), e_71025->v)}; invoke(t163902, NM(97), SITE(107390), t163903, uint32_t(1)); }); }), Value(0.35), 0);
if (w_71026) {
(void)({ const Value t163904[] = {K_71019, get(q2_71020, NM(81), SITE(107391)), get(q2_71020, NM(74), SITE(107392)), ({ double t163905 = (num(get(q2_71020, NM(78), SITE(107393))) * 3.0); add(Value(t163905), e_71025->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w11664, "", 3, {K_71019, q2_71020, C3_71023, Value(reinterpret_cast<uint64_t>(e_71025), 0)}, 2))}; call(G.goes_2747, undefined, t163904, uint32_t(8)); });
} else {
(void)({ const Value t163906 = K_71019; ({ const Value t163907[] = {TX(1253), ({ Value t163908 = get(q2_71020, NM(81), SITE(107394)); add(t163908, Value(((num(e_71025->v) - (n3_71022 / 2.0)) * 0.9))); }), get(q2_71020, NM(74), SITE(107395)), made(SHAPE(1474), {Value((less(({ const Value t163909 = T4_71021; ({ const Value t163910[] = {add(Value(6.0), e_71025->v)}; invoke(t163909, NM(97), SITE(107396), t163910, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C3_71023, ({ const Value t163911[] = {({ Value t163912 = get(q2_71020, NM(78), SITE(107397)); add(t163912, e_71025->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163911, uint32_t(2)); }))})}; invoke(t163906, NM(914), SITE(107398), t163907, uint32_t(4)); }); });
}
}
} }
Value P14_71024 = ({ const Value t163913[] = {K_71019, T4_71021}; call(G.at7_2782, undefined, t163913, uint32_t(2)); });
(void)({ const Value t163914 = P14_71024; ({ const Value t163915[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t163917 = ({ const Value t163916[] = {K_71019}; call(G.near6_1913, undefined, t163916, uint32_t(1)); }); ({ const Value t163918[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t163917, undefined, t163918, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_71024, NM(191), SITE(107399))))))}; invoke(t163914, NM(205), SITE(107400), t163915, uint32_t(3)); }); });
return undefined;
}
// r 93694
Value f11769(Value n3_71724, Value i_71715) { Globals& G = *now_; 
return ({ const Value t165981[] = {get(i_71715, NM(72), SITE(108590)), n3_71724}; call(G.hash_29, undefined, t165981, uint32_t(2)); });
}
// snow 94065
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value d_71904 = c[0]; 
Value l_71905 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_71906 = 1.0;
for (; ({ double t166214 = i_71906; less(Value(t166214), lengthOf(l_71905, SITE(108681)), 0); }); (i_71906 = (i_71906 + 1.0))) {
if (less(d_71904, element(element(l_71905, i_71906), 0.0), 2)) {
return ({ const Value t166215[] = {element(element(l_71905, (i_71906 - 1.0)), 1.0), element(element(l_71905, i_71906), 1.0), Value(({ double t166217 = (num(d_71904) - num(element(element(l_71905, (i_71906 - 1.0)), 0.0))); (t166217 / ({ Value t166216 = element(element(l_71905, i_71906), 0.0); (num(t166216) - num(element(element(l_71905, (i_71906 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t166215, uint32_t(3)); });
}
} }
return Value(320.0);
}
// species 94110
Value w11816(const Call& c) { (void)c;     Value r_71907 = c[0]; 
return (less(r_71907, Value(0.3), 0) ? listed({TX(2187), Value(9.0), Value(17.0)}) : (less(r_71907, Value(0.5), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : (less(r_71907, Value(0.66), 0) ? listed({TX(2213), Value(3.0), Value(5.0)}) : (less(r_71907, Value(0.84), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(7776), Value(7.0), Value(11.0)})))));
}
// end 95628
double f11910(Value X_72250, Value l_72243) { 
return ({ Value t166975 = get(l_72243, NM(314), SITE(109285)); (num(t166975) - std::fabs((num(X_72250) - num(get(l_72243, NM(81), SITE(109286)))))); });
}
// closed 96588
Value w12007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72798 = c[0]; Value b_72799 = c[1]; 
return ({ const Value t167700 = ({ const Value t167699[] = {get(self, NM(32), SITE(109812)), a2_72798, b_72799}; call(G.locksNear_2323, undefined, t167699, uint32_t(3)); }); ({ const Value t167701[] = {Value(function(w12008, "", 1, {}, 2))}; invoke(t167700, NM(41), SITE(109813), t167701, uint32_t(1)); }); });
}
// function 96685
Value w12030(const Call& c) { (void)c;     Value p_72913 = c[0]; Value q2_72914 = c[1]; 
return Value((num(p_72913) - num(q2_72914)));
}
// function 96685
Value w12031(const Call& c) { (void)c;     Value v_72915 = c[0]; Value i_72916 = c[1]; Value q2_72917 = c[2]; 
return Value((!truthy(i_72916) || ((num(v_72915) - num(element(q2_72917, (num(i_72916) - 1.0)))) > 0.2)));
}
// E2 96852
Value f12085(Value q2_73153, Value pt_73026, Value o_73142, double R3_73143) { 
return Value(function(w12086, "", 2, {pt_73026, q2_73153, o_73142, Value(R3_73143)}, 2));
}
// crane 97127
Value w12153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73531 = c[0]; Value h4_73532 = c[1]; Value Q_73533 = c[2]; Value l_73534 = c[3]; const Value t168756 = c[4]; needObject(t168756); Value z_73535 = get(t168756, NM(74), SITE(110418)); Value H5_73536 = get(t168756, NM(176), SITE(110419)); Value a2_73537 = c[5]; Value b_73538 = c[6]; 
const Value t168757 = k_73531; needObject(t168757); Value L2_73539 = get(t168757, NM(190), SITE(110420)); Value F6_73540 = get(t168757, NM(247), SITE(110421)); Value pt_73541 = get(t168757, NM(2903), SITE(110422)); Value band5_73542 = get(t168757, NM(537), SITE(110423)); Value sc_73543 = get(t168757, NM(1153), SITE(110424)); Value o_73544 = Value(function(w12154, "o", 1, {Q_73533, z_73535, self}, 2)); Value st4_73545 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at11_73546 = Value(function(w12155, "at11", 3, {pt_73541}, 2)); Value m3_73547 = ({ const Value t168758 = l_73534; ({ const Value t168759[] = {Value(function(w12156, "", 1, {h4_73532}, 2))}; invoke(t168758, NM(4), SITE(110425), t168759, uint32_t(1)); }); });
if (less(lengthOf(m3_73547, SITE(110426)), Value(2.0), 0)) {
return undefined;
}
double e_73548 = (less(H5_73536, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t168760[] = {m3_73547, Value(function(w12157, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12158, "", 1, {o_73544, Value(e_73548)}, 2)), add(H5_73536, Value(e_73548)), st4_73545, get(self, NM(2911), SITE(110427))}; call(band5_73542, undefined, t168760, uint32_t(7)); });
(void)({ const Value t168761[] = {m3_73547, Value(function(w12159, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12160, "", 1, {o_73544, Value(e_73548)}, 2)), add(H5_73536, Value(e_73548)), st4_73545, get(self, NM(2911), SITE(110428))}; call(band5_73542, undefined, t168761, uint32_t(7)); });
(void)({ const Value t168762[] = {m3_73547, Value(function(w12161, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12162, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), ({ const Value t168763[] = {st4_73545, Value(0.5)}; call(G.dim3_2958, undefined, t168763, uint32_t(2)); }), get(self, NM(2911), SITE(110429))}; call(band5_73542, undefined, t168762, uint32_t(7)); });
{ double s2_73560 = (std::ceil((num(a2_73537) / 64.0)) * 64.0);
for (; less(Value(s2_73560), b_73538, 0); (void)(s2_73560 = (s2_73560 + 64.0))) {
if ((({ double t168765 = s2_73560; less(Value(t168765), add(get(h4_73532, NM(100), SITE(110430)), Value(26.0)), 1); }) && ({ double t168766 = s2_73560; (t168766 < (num(get(h4_73532, NM(169), SITE(110431))) - 26.0)); }))) {
(void)({ const Value t168767 = sc_73543; ({ const Value t168768[] = {L2_73539, ({ const Value t168769[] = {Value(s2_73560)}; call(F6_73540, undefined, t168769, uint32_t(1)); }), at11_73546, ({ const Value t168770[] = {({ const Value t168771[] = {Value(s2_73560)}; call(F6_73540, undefined, t168771, uint32_t(1)); })}; call(o_73544, undefined, t168770, uint32_t(1)); }), Value((e_73548 * 1.5)), H5_73536, Value((e_73548 * 1.5)), st4_73545, Value((-0.4)), get(self, NM(2911), SITE(110432))}; invoke(t168767, NM(849), SITE(110433), t168768, uint32_t(10)); }); });
}
} }
{ double i_73561 = std::floor((num(a2_73537) / 230.0));
for (; less(Value(((i_73561 + 0.5) * 230.0)), b_73538, 0); (i_73561 = (i_73561 + 1.0))) {
{
double s2_73562 = ({ double t168774 = ((i_73561 + 0.5) * 230.0); (t168774 + (74.0 * std::sin((num(({ const Value t168773[] = {get(Q_73533, NM(72), SITE(110434)), Value(7670.0), Value(double(i32(num(z_73535)) | i32(0.0))), Value(i_73561)}; call(G.hash_29, undefined, t168773, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_73562), a2_73537, 0) || less(Value(s2_73562), b_73538, 3)) || less(Value(s2_73562), add(get(h4_73532, NM(100), SITE(110435)), Value(30.0)), 0)) || (s2_73562 > (num(get(h4_73532, NM(169), SITE(110436))) - 30.0)))) {
continue;
}
Value p_73563 = ({ const Value t168775[] = {Value(s2_73562)}; call(F6_73540, undefined, t168775, uint32_t(1)); }); double dn_73564 = (num(H5_73536) * (0.35 + (0.3 * num(({ const Value t168776[] = {get(Q_73533, NM(72), SITE(110437)), Value(7671.0), Value(i_73561)}; call(G.hash_29, undefined, t168776, uint32_t(3)); })))));
(void)({ const Value t168777 = sc_73543; ({ const Value t168778[] = {L2_73539, p_73563, at11_73546, ({ const Value t168779[] = {p_73563}; call(o_73544, undefined, t168779, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H5_73536) - 1.4)), get(self, NM(2911), SITE(110438))}; invoke(t168777, NM(849), SITE(110439), t168778, uint32_t(10)); }); });
for (Walk t168780(listed({Value((-2.0)), Value(2.0)})); t168780.next();) { Value q2_73565 = t168780.now();
(void)({ const Value t168781 = sc_73543; ({ const Value t168782[] = {L2_73539, p_73563, at11_73546, add(({ const Value t168783[] = {p_73563}; call(o_73544, undefined, t168783, uint32_t(1)); }), q2_73565), Value(0.16), Value(dn_73564), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H5_73536) - 1.4) - dn_73564)), get(self, NM(2911), SITE(110440))}; invoke(t168781, NM(849), SITE(110441), t168782, uint32_t(10)); }); });
}
(void)({ const Value t168784 = sc_73543; ({ const Value t168785[] = {L2_73539, p_73563, at11_73546, ({ const Value t168786[] = {p_73563}; call(o_73544, undefined, t168786, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t168787 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t168787, Jmod(std::fabs(i_73561), 3.0)); }), Value(((num(H5_73536) - 4.2) - dn_73564)), get(self, NM(2911), SITE(110442))}; invoke(t168784, NM(849), SITE(110443), t168785, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 97193
Value w12194(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0]; const Value x_73661 = c.fn->held_()[1];  Value f3_73662 = c[0]; 
return Value((num(add(({ const Value t168893[] = {f3_73662}; call(o_73655, undefined, t168893, uint32_t(1)); }), x_73661)) - 0.06));
}
// darkAt 97316
Value w12220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73826 = c[0]; 
Box* d_73827 = box(Value(0.0));
(void)({ const Value t169094 = get(self, NM(92), SITE(110668)); ({ const Value t169095[] = {s2_73826, Value(function(w12221, "", 1, {Value(reinterpret_cast<uint64_t>(d_73827), 0)}, 2))}; invoke(t169094, NM(2873), SITE(110669), t169095, uint32_t(2)); }); });
return d_73827->v;
}
// function 99776
Value w12365(const Call& c) { (void)c;   const Value m3_74409 = c.fn->held_()[0]; const Value a2_74410 = c.fn->held_()[1]; const Value b_74411 = c.fn->held_()[2];  Value q2_74415 = c[0]; 
return Value((less(({ Value t170209 = get(m3_74409, NM(81), SITE(111527)); add(t170209, element(q2_74415, 0.0)); }), a2_74410, 3) && less(({ Value t170210 = get(m3_74409, NM(81), SITE(111528)); add(t170210, element(q2_74415, 0.0)); }), b_74411, 0)));
}
// piece 100233
Value w12404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74597 = c[0]; Value len_74598 = c[1]; Value step3_74599 = c[2]; Value D9_74600 = c[3]; Value fine_74601 = c[4]; 
Value w_74602 = get(self, NM(32), SITE(111859)); Value T4_74603 = get(self, NM(93), SITE(111860)); double S03_74604 = (num(k_74597) * num(len_74598)); Value o0_74605 = ({ const Value t170595 = T4_74603; ({ const Value t170596[] = {Value(S03_74604), Value(object())}; invoke(t170595, NM(6), SITE(111861), t170596, uint32_t(2)); }); }); Value ox_74606 = get(o0_74605, NM(0), SITE(111862)); Value oy_74607 = get(o0_74605, NM(33), SITE(111863)); Value oz_74608 = get(o0_74605, NM(74), SITE(111864)); Value L2_74609 = ({ const Value t170597[] = {Value((truthy(fine_74601) ? 4000.0 : 2400.0))}; construct(G.Heap_3123, t170597, uint32_t(1)); }); Value out7_74610 = made(SHAPE(1821), {Value(S03_74604), len_74598, ox_74606, oy_74607, oz_74608, Value(array()), Value(array()), Value(array())}); double N8_74611 = Jround((num(len_74598) / num(step3_74599))); Value P14_74612 = Value(array());
Value M6_74613 = ({ Value t170599; t170599 = ({ const Value t170600 = get(self, NM(291), SITE(111865)); if (t170600.none()) goto L170598; ({ const Value t170601[] = {Value(S03_74604), add(Value(S03_74604), len_74598)}; invoke(t170600, NM(173), SITE(111866), t170601, uint32_t(2)); }); }); L170598: t170599; }); Value list4_74614 = ({ const Value t170602 = w_74602; ({ const Value t170603[] = {Value((S03_74604 - 700.0)), add(add(Value(S03_74604), len_74598), Value(700.0))}; invoke(t170602, NM(83), SITE(111867), t170603, uint32_t(2)); }); }); Value near11_74615 = ({ const Value t170604 = list4_74614; set(out7_74610, NM(83), t170604, SITE(111868)); t170604; }); Value tun_74616 = ({ const Value t170605 = list4_74614; ({ const Value t170606[] = {Value(function(w12405, "", 1, {}, 2))}; invoke(t170605, NM(4), SITE(111869), t170606, uint32_t(1)); }); }); Value bri_74617 = ({ const Value t170607 = list4_74614; ({ const Value t170608[] = {Value(function(w12406, "", 1, {}, 2))}; invoke(t170607, NM(4), SITE(111870), t170608, uint32_t(1)); }); }); Value town2_74618 = ({ const Value t170609 = list4_74614; ({ const Value t170610[] = {Value(function(w12407, "", 1, {}, 2))}; invoke(t170609, NM(4), SITE(111871), t170610, uint32_t(1)); }); }); Value stops2_74619 = ({ const Value t170611 = list4_74614; ({ const Value t170612[] = {Value(function(w12408, "", 1, {}, 2))}; invoke(t170611, NM(4), SITE(111872), t170612, uint32_t(1)); }); });

{ double i_74643 = 0.0;
for (; (i_74643 <= N8_74611); (i_74643 = (i_74643 + 1.0))) {
{
double s2_74644 = (S03_74604 + (i_74643 * num(step3_74599))); Value p_74645 = ({ const Value t170614 = T4_74603; ({ const Value t170615[] = {Value(s2_74644), Value(object())}; invoke(t170614, NM(6), SITE(111873), t170615, uint32_t(2)); }); }); Value q2_74646 = ({ const Value t170616 = w_74602; ({ const Value t170617[] = {Value(s2_74644)}; invoke(t170616, NM(87), SITE(111874), t170617, uint32_t(1)); }); });
(void)({ const Value t170618 = P14_74612; ({ const Value t170619[] = {({ Obj* t170620 = object(13); t170620->put(NM(81), Value(s2_74644)); copyInto(t170620, ({ const Value t170621 = T4_74603; ({ const Value t170622[] = {Value(s2_74644), Value(object())}; invoke(t170621, NM(949), SITE(111875), t170622, uint32_t(2)); }); })); t170620->put(NM(0), Value((num(get(p_74645, NM(0), SITE(111876))) - num(ox_74606)))); t170620->put(NM(33), Value((num(get(p_74645, NM(33), SITE(111877))) - num(oy_74607)))); t170620->put(NM(74), Value((num(get(p_74645, NM(74), SITE(111878))) - num(oz_74608)))); t170620->put(NM(99), Value(std::cos(num(get(p_74645, NM(100), SITE(111879)))))); t170620->put(NM(86), Value(std::sin(num(get(p_74645, NM(100), SITE(111880)))))); t170620->put(NM(176), get(p_74645, NM(33), SITE(111881))); t170620->put(NM(524), q2_74646); t170620->put(NM(1628), Value((num(({ const Value t170623[] = {q2_74646}; call(G.farOf_43, undefined, t170623, uint32_t(1)); })) - 30.0))); t170620->put(NM(1655), ({ double t170628 = (30.0 - num(({ const Value t170624[] = {q2_74646}; call(G.nearOf_42, undefined, t170624, uint32_t(1)); }))); add(Value(t170628), (truthy(f12413(s2_74644, stops2_74619)) ? ({ const Value t170625 = self; ({ const Value t170626[] = {f12413(s2_74644, stops2_74619), Value(s2_74644), Value((30.0 - num(({ const Value t170627[] = {q2_74646}; call(G.nearOf_42, undefined, t170627, uint32_t(1)); }))))}; invoke(t170625, NM(1387), SITE(111882), t170626, uint32_t(3)); }); }) : Value(0.0))); })); t170620->put(NM(1630), Value((30.0 - num(({ const Value t170629[] = {q2_74646}; call(G.nearOf_42, undefined, t170629, uint32_t(1)); }))))); t170620->put(NM(2655), f12409(s2_74644, tun_74616)); Value{t170620}; })}; invoke(t170618, NM(5), SITE(111883), t170619, uint32_t(1)); }); });
}
} }
Value at11_74623 = Value(function(w12415, "at11", 3, {oy_74607}, 2));
Value lines2_74624 = ({ const Value t170634 = ({ Value t170631; t170631 = ({ const Value t170632 = get(self, NM(1037), SITE(111884)); if (t170632.none()) goto L170630; ({ const Value t170633[] = {Value(S03_74604), add(Value(S03_74604), len_74598)}; invoke(t170632, NM(173), SITE(111885), t170633, uint32_t(2)); }); }); L170630: t170631; }); truthy(t170634) ? t170634 : Value(array()); }); Value seen2_74625 = (truthy(M6_74613) ? Value(array()) : ({ const Value t170639 = ({ const Value t170637 = ({ const Value t170635 = list4_74614; ({ const Value t170636[] = {Value(function(w12416, "", 1, {}, 2))}; invoke(t170635, NM(4), SITE(111886), t170636, uint32_t(1)); }); }); ({ const Value t170638[] = {Value(function(w12417, "", 1, {self}, 2))}; invoke(t170637, NM(41), SITE(111887), t170638, uint32_t(1)); }); }); ({ const Value t170640[] = {Value(function(w12418, "", 1, {}, 2))}; invoke(t170639, NM(4), SITE(111888), t170640, uint32_t(1)); }); }));
for (Walk t170641(listed({Value((-1.0)), Value(1.0)})); t170641.next();) { Value side7_74657 = t170641.now();
{
Value col_74658 = ({ const Value t170642 = P14_74612; ({ const Value t170643[] = {Value(function(w12420, "", 1, {D9_74600, side7_74657, M6_74613, w_74602, lines2_74624, at11_74623, seen2_74625, oy_74607, self}, 2))}; invoke(t170642, NM(41), SITE(111889), t170643, uint32_t(1)); }); });
(void)({ const Value t170644 = P14_74612; ({ const Value t170645[] = {Value(function(w12421, "", 2, {col_74658, side7_74657, at11_74623, oy_74607, self}, 2))}; invoke(t170644, NM(12), SITE(111890), t170645, uint32_t(1)); }); });
{ Box* i_74681 = box(Value(0.0));
for (bool t170646 = false;; t170646 = true) { if (t170646) { i_74681 = box(i_74681->v); (i_74681->v = Value((num(i_74681->v) + 1.0)));
 } if (!less(i_74681->v, Value(N8_74611), 0)) break;
{ double j_74682 = 0.0;
for (; ({ double t170648 = j_74682; less(Value(t170648), add(lengthOf(D9_74600, SITE(111891)), Value(2.0)), 0); }); (j_74682 = (j_74682 + 1.0))) {
{
Value a2_74683 = ({ Value t170649 = element(col_74658, i_74681->v); element(t170649, j_74682); }); Value b_74684 = ({ Value t170650 = element(col_74658, add(i_74681->v, Value(1.0))); element(t170650, j_74682); });
Value c2_74685 = ({ Value t170651 = element(col_74658, add(i_74681->v, Value(1.0))); element(t170651, (j_74682 + 1.0)); }); Value d_74686 = ({ Value t170652 = element(col_74658, i_74681->v); element(t170652, (j_74682 + 1.0)); });
if (({ double t170656 = ({ Value t170653 = get(a2_74683, NM(155), SITE(111892)); Value t170654 = get(b_74684, NM(155), SITE(111893)); Value t170655 = get(c2_74685, NM(155), SITE(111894)); Jmax(Jmax(Jmax(num(t170653), num(t170654)), num(t170655)), num(get(d_74686, NM(155), SITE(111895)))); }); (t170656 < (num(get(element(P14_74612, i_74681->v), NM(176), SITE(111896))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t170659 = ({ const Value t170657 = get(element(P14_74612, i_74681->v), NM(2655), SITE(111897)); !truthy(t170657) ? t170657 : Value(!truthy(get(element(P14_74612, add(i_74681->v, Value(1.0))), NM(2655), SITE(111898)))); }); truthy(t170659) ? t170659 : ({ const bool t170658 = !truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111899))); !t170658 ? Value(t170658) : get(element(P14_74612, add(i_74681->v, Value(1.0))), NM(2655), SITE(111900)); }); }))) {
{
if (truthy(M6_74613)) {
{
double w0_74696 = (less(side7_74657, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_74685, NM(755), SITE(111901)), Value(w0_74696), 2)) {
continue;
}
if (less(get(a2_74683, NM(755), SITE(111902)), Value(w0_74696), 0)) {
{
double u_74697 = ({ double t170661 = (w0_74696 - num(get(a2_74683, NM(755), SITE(111903)))); (t170661 / ({ Value t170660 = get(c2_74685, NM(755), SITE(111904)); (num(t170660) - num(get(a2_74683, NM(755), SITE(111905)))); })); });
(void)(a2_74683 = ({ Value t170662 = a2_74683; f12422(t170662, d_74686, element(P14_74612, i_74681->v), u_74697, w0_74696, at11_74623, side7_74657, oy_74607); }));
(void)(b_74684 = ({ Value t170663 = b_74684; f12422(t170663, c2_74685, element(P14_74612, add(i_74681->v, Value(1.0))), u_74697, w0_74696, at11_74623, side7_74657, oy_74607); }));
Value low9_74699 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111906))) ? b_74684 : a2_74683); Value up6_74700 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111907))) ? a2_74683 : b_74684); Value lp_74701 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111908))) ? element(P14_74612, add(i_74681->v, Value(1.0))) : element(P14_74612, i_74681->v)); double o_74702 = (num(side7_74657) * num(add((less(side7_74657, Value(0.0), 0) ? get(lp_74701, NM(1628), SITE(111909)) : get(lp_74701, NM(1655), SITE(111910))), Value(w0_74696)))); Value C22_74705 = listed({Value(126.0), Value(122.0), Value(114.0)});
(void)({ const Value t170664 = L2_74609; ({ const Value t170665[] = {f12424(low9_74699, up6_74700, P14_74612, i_74681, lp_74701, at11_74623, o_74702, oy_74607), f12424(up6_74700, up6_74700, P14_74612, i_74681, lp_74701, at11_74623, o_74702, oy_74607), f12423(up6_74700), f12423(low9_74699), C22_74705, Value(3.0)}; invoke(t170664, NM(1588), SITE(111911), t170665, uint32_t(6)); }); });
}
}
}
} else {
if ((j_74682 < 1.0)) {
{
continue;
}
}
}
}
}
double zm_74687 = (num(({ Value t170666 = get(a2_74683, NM(74), SITE(111912)); add(t170666, get(d_74686, NM(74), SITE(111913))); })) / 2.0); Value sm_74688 = ({ Value t170667 = get(element(P14_74612, i_74681->v), NM(81), SITE(111914)); add(t170667, Value((num(step3_74599) / 2.0))); }); Value C3_74689 = ({ const Value t170668 = self; ({ const Value t170669[] = {sm_74688, Value(zm_74687), get(a2_74683, NM(155), SITE(111915)), side7_74657}; invoke(t170668, NM(1631), SITE(111916), t170669, uint32_t(4)); }); }); Value isTown2_74690 = ({ const Value t170672 = fine_74601; !truthy(t170672) ? t170672 : ({ const Value t170670 = town2_74618; ({ const Value t170671[] = {Value(function(w12425, "", 1, {sm_74688}, 2))}; invoke(t170670, NM(326), SITE(111917), t170671, uint32_t(1)); }); }); });
Value q2_74691 = get(C3_74689, NM(99), SITE(111918)); double kind3_74692 = 0.0;
double wetN_74693 = ({ double t170675 = ({ double t170674 = ({ bool t170673 = !equal(get(a2_74683, NM(463), SITE(111919)), null); (double(t170673) + double(!equal(get(b_74684, NM(463), SITE(111920)), null))); }); (t170674 + double(!equal(get(c2_74685, NM(463), SITE(111921)), null))); }); (t170675 + double(!equal(get(d_74686, NM(463), SITE(111922)), null))); });
if ((wetN_74693 > 2.0)) {
{
(void)(q2_74691 = ({ const Value t170676 = self; ({ const Value t170677[] = {sm_74688}; invoke(t170676, NM(2941), SITE(111923), t170677, uint32_t(1)); }); }));
(void)(kind3_74692 = 1.0);
}
} else {
{
double slope2_74714 = ({ double t170680 = std::fabs(({ Value t170678 = get(d_74686, NM(155), SITE(111924)); (num(t170678) - num(get(a2_74683, NM(155), SITE(111925)))); })); (t170680 / Jmax(0.5, ({ Value t170679 = get(d_74686, NM(755), SITE(111926)); (num(t170679) - num(get(a2_74683, NM(755), SITE(111927)))); }))); }); double run9_74715 = (std::fabs(({ Value t170681 = get(b_74684, NM(155), SITE(111928)); (num(t170681) - num(get(a2_74683, NM(155), SITE(111929)))); })) / num(step3_74599)); double wo2_74716 = (num(({ Value t170684 = ({ Value t170683 = ({ Value t170682 = get(a2_74683, NM(1030), SITE(111930)); add(t170682, get(b_74684, NM(1030), SITE(111931))); }); add(t170683, get(c2_74685, NM(1030), SITE(111932))); }); add(t170684, get(d_74686, NM(1030), SITE(111933))); })) / 4.0); double r_74717 = ({ double t170693 = (num(({ const Value t170685[] = {Value(((Jmax(slope2_74714, run9_74715) - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170685, uint32_t(1)); })) * (1.0 - (0.85 * wo2_74716))); (t170693 * num((truthy(({ const Value t170692 = get(get(C3_74689, NM(65), SITE(111935)), NM(1496), SITE(111936)); truthy(t170692) ? t170692 : M6_74613; })) ? Value(1.0) : ({ const Value t170686[] = {Value(0.22), Value(1.0), ({ const Value t170687[] = {({ Value t170691 = ({ const Value t170688[] = {get(w_74602, NM(72), SITE(111934)), Value(58.0), Value(({ double t170689 = (num(sm_74688) / 34.0); (t170689 + (j_74682 * 7.3)); })), Value((j_74682 * 0.9))}; call(G.noise_30, undefined, t170688, uint32_t(4)); }); add(t170691, Value((0.22 * num(({ const Value t170690[] = {Value((slope2_74714 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170690, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_28, undefined, t170687, uint32_t(3)); })}; call(G.mix_26, undefined, t170686, uint32_t(3)); })))); });
(void)(q2_74691 = ({ const Value t170694[] = {q2_74691, ({ const Value t170695 = get(C3_74689, NM(308), SITE(111937)); truthy(t170695) ? t170695 : G.ROCK2_3118; }), Value(r_74717)}; call(G.mixc6_3112, undefined, t170694, uint32_t(3)); }));
if (truthy(({ const Value t170698 = ({ const Value t170696 = get(w_74602, NM(63), SITE(111938)); !truthy(t170696) ? t170696 : Value(less(get(a2_74683, NM(755), SITE(111939)), Value(17.0), 0)); }); !truthy(t170698) ? t170698 : ({ const Value t170697[] = {w_74602, sm_74688}; call(G.near9_3086, undefined, t170697, uint32_t(2)); }); }))) {
(void)(q2_74691 = ({ const Value t170699 = self; ({ const Value t170700[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(0.8)}; invoke(t170699, NM(245), SITE(111940), t170700, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t170701 = isTown2_74690; !truthy(t170701) ? t170701 : Value((zm_74687 < 62.0)); }))) {
{
(void)(q2_74691 = ({ const Value t170702 = self; ({ const Value t170703[] = {({ const Value t170704 = get(get(C3_74689, NM(65), SITE(111941)), NM(1387), SITE(111942)); !t170704.none() ? t170704 : get(get(w_74602, NM(62), SITE(111943)), NM(1387), SITE(111944)); })}; invoke(t170702, NM(907), SITE(111945), t170703, uint32_t(1)); }); }));
if (!truthy(({ const Value t170705 = global(NM(126), SITE(111946)); ({ const Value t170706[] = {q2_74691}; invoke(t170705, NM(1505), SITE(111947), t170706, uint32_t(1)); }); }))) {
(void)(q2_74691 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_74719 = (({ Value t170711 = ({ const Value t170707 = global(NM(39), SITE(111948)); ({ Arr* t170708 = array(1); spread(t170708, q2_74691); const Value t170708r = invoke(t170707, NM(252), SITE(111949), t170708->a, uint32_t(t170708->n)); keep(t170708); t170708r; }); }); (num(t170711) - num(({ const Value t170709 = global(NM(39), SITE(111950)); ({ Arr* t170710 = array(1); spread(t170710, q2_74691); const Value t170710r = invoke(t170709, NM(251), SITE(111951), t170710->a, uint32_t(t170710->n)); keep(t170710); t170710r; }); }))); }) < 34.0);
if ((pave2_74719 && less(get(a2_74683, NM(755), SITE(111952)), Value(9.0), 0))) {
{
(void)(kind3_74692 = 5.0);
(void)(q2_74691 = ((j_74682 == 0.0) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t170712 = q2_74691; ({ const Value t170713[] = {Value(function(w12426, "", 1, {}, 2))}; invoke(t170712, NM(41), SITE(111953), t170713, uint32_t(1)); }); })));
}
}
(void)(q2_74691 = ({ const Value t170714 = self; ({ const Value t170715[] = {q2_74691, Value(0.6)}; invoke(t170714, NM(245), SITE(111954), t170715, uint32_t(2)); }); }));
}
} else {
{
if ((j_74682 == 0.0)) {
(void)(q2_74691 = ({ const Value t170716[] = {q2_74691, ({ const Value t170717 = get(C3_74689, NM(308), SITE(111955)); truthy(t170717) ? t170717 : G.ROCK2_3118; }), Value(0.45)}; call(G.mixc6_3112, undefined, t170716, uint32_t(3)); }));
}
(void)(q2_74691 = ({ const Value t170718 = self; ({ const Value t170719[] = {q2_74691}; invoke(t170718, NM(245), SITE(111956), t170719, uint32_t(1)); }); }));
if ((wo2_74716 > 0.02)) {
{
double k2_74721 = (0.9 + (0.2 * num(({ const Value t170720[] = {get(w_74602, NM(72), SITE(111957)), Value(79.0), Value(double(i32(num(sm_74688)) | i32(0.0))), Value(double(i32(zm_74687) | i32(0.0)))}; call(G.hash_29, undefined, t170720, uint32_t(4)); }))));
(void)(q2_74691 = ({ const Value t170721[] = {q2_74691, ({ const Value t170722 = self; ({ const Value t170723[] = {({ const Value t170726 = ({ const Value t170724 = self; ({ const Value t170725[] = {sm_74688}; invoke(t170724, NM(1382), SITE(111958), t170725, uint32_t(1)); }); }); ({ const Value t170727[] = {Value(function(w12427, "", 1, {Value(k2_74721)}, 2))}; invoke(t170726, NM(41), SITE(111959), t170727, uint32_t(1)); }); }), Value(0.5)}; invoke(t170722, NM(245), SITE(111960), t170723, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_74716 * 1.3)))}; call(G.mixc6_3112, undefined, t170721, uint32_t(3)); }));
if ((wo2_74716 > 0.4)) {
(void)(kind3_74692 = 4.0);
}
}
}
}
}
}
Value sh2_74718 = ({ const Value t170728[] = {Value(({ double t170733 = (1.0 + (({ double t170731 = (num(side7_74657) * ({ Value t170729 = get(d_74686, NM(155), SITE(111961)); (num(t170729) - num(get(a2_74683, NM(155), SITE(111962)))); })); (t170731 / Jmax(1.0, ({ Value t170730 = get(d_74686, NM(755), SITE(111963)); (num(t170730) - num(get(a2_74683, NM(755), SITE(111964)))); }))); }) * 0.35)); (t170733 + ((({ Value t170732 = get(a2_74683, NM(155), SITE(111965)); (num(t170732) - num(get(b_74684, NM(155), SITE(111966)))); }) / num(step3_74599)) * 0.5)); })), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170728, uint32_t(3)); });
(void)(q2_74691 = listed({Value((num(element(q2_74691, 0.0)) * num(sh2_74718))), Value((num(element(q2_74691, 1.0)) * num(sh2_74718))), Value((num(element(q2_74691, 2.0)) * num(sh2_74718)))}));
if (truthy(({ const Value t170735 = ({ const Value t170734 = get(get(C3_74689, NM(65), SITE(111967)), NM(1496), SITE(111968)); !truthy(t170734) ? t170734 : Value((r_74717 > 0.3)); }); !truthy(t170735) ? t170735 : Value(less(get(a2_74683, NM(755), SITE(111969)), Value(20.0), 1)); }))) {
(void)(kind3_74692 = 6.0);
}
}
}
double s0_74694 = Jmod(S03_74604, 4000.0); Value W6_74695 = ((kind3_74692 == 6.0) ? Value(function(w12428, "", 1, {Value(s0_74694), Value(S03_74604)}, 2)) : Value(function(w12429, "", 1, {Value(s0_74694), Value(S03_74604), side7_74657}, 2)));
if (less(side7_74657, Value(0.0), 0)) {
(void)({ const Value t170736 = L2_74609; ({ const Value t170737[] = {get(d_74686, NM(571), SITE(111970)), get(a2_74683, NM(571), SITE(111971)), get(b_74684, NM(571), SITE(111972)), get(c2_74685, NM(571), SITE(111973)), q2_74691, Value(kind3_74692), ({ const Value t170738[] = {d_74686}; call(W6_74695, undefined, t170738, uint32_t(1)); }), ({ const Value t170739[] = {a2_74683}; call(W6_74695, undefined, t170739, uint32_t(1)); }), ({ const Value t170740[] = {b_74684}; call(W6_74695, undefined, t170740, uint32_t(1)); }), ({ const Value t170741[] = {c2_74685}; call(W6_74695, undefined, t170741, uint32_t(1)); })}; invoke(t170736, NM(1588), SITE(111974), t170737, uint32_t(10)); }); });
} else {
(void)({ const Value t170742 = L2_74609; ({ const Value t170743[] = {get(a2_74683, NM(571), SITE(111975)), get(d_74686, NM(571), SITE(111976)), get(c2_74685, NM(571), SITE(111977)), get(b_74684, NM(571), SITE(111978)), q2_74691, Value(kind3_74692), ({ const Value t170744[] = {a2_74683}; call(W6_74695, undefined, t170744, uint32_t(1)); }), ({ const Value t170745[] = {d_74686}; call(W6_74695, undefined, t170745, uint32_t(1)); }), ({ const Value t170746[] = {c2_74685}; call(W6_74695, undefined, t170746, uint32_t(1)); }), ({ const Value t170747[] = {b_74684}; call(W6_74695, undefined, t170747, uint32_t(1)); })}; invoke(t170742, NM(1588), SITE(111979), t170743, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t170749; t170749 = ({ const Value t170750 = M6_74613; if (t170750.none()) goto L170748; get(t170750, NM(93), SITE(111980)); }); L170748: t170749; }))) {
{ double i_74725 = 0.0;
for (; (i_74725 < N8_74611); (i_74725 = (i_74725 + 1.0))) {
{
Value a2_74726 = element(P14_74612, i_74725); Value b_74727 = element(P14_74612, (i_74725 + 1.0));
if (truthy(({ const Value t170752 = get(a2_74726, NM(2655), SITE(111981)); !truthy(t170752) ? t170752 : get(b_74727, NM(2655), SITE(111982)); }))) {
{
Value C3_74728 = ({ const Value t170753 = self; ({ const Value t170754[] = {({ Value t170755 = get(a2_74726, NM(81), SITE(111983)); add(t170755, Value((num(step3_74599) / 2.0))); }), Value(55.0), get(a2_74726, NM(734), SITE(111984)), Value((-1.0))}; invoke(t170753, NM(1631), SITE(111985), t170754, uint32_t(4)); }); }); double up6_74729 = (std::fabs(({ Value t170756 = get(b_74727, NM(734), SITE(111986)); (num(t170756) - num(get(a2_74726, NM(734), SITE(111987)))); })) / num(step3_74599)); Value sh2_74730 = ({ const Value t170757[] = {Value((1.0 + ((({ Value t170758 = get(a2_74726, NM(734), SITE(111988)); (num(t170758) - num(get(b_74727, NM(734), SITE(111989)))); }) / num(step3_74599)) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170757, uint32_t(3)); });
(void)({ const Value t170759 = L2_74609; ({ const Value t170760[] = {({ double t170761 = (-num(get(a2_74726, NM(1628), SITE(111990)))); f12415(a2_74726, Value(t170761), get(a2_74726, NM(734), SITE(111991)), oy_74607); }), ({ Value t170762 = get(a2_74726, NM(1655), SITE(111992)); f12415(a2_74726, t170762, get(a2_74726, NM(2942), SITE(111993)), oy_74607); }), ({ Value t170763 = get(b_74727, NM(1655), SITE(111994)); f12415(b_74727, t170763, get(b_74727, NM(2942), SITE(111995)), oy_74607); }), ({ double t170764 = (-num(get(b_74727, NM(1628), SITE(111996)))); f12415(b_74727, Value(t170764), get(b_74727, NM(734), SITE(111997)), oy_74607); }), ({ const Value t170768 = ({ const Value t170765[] = {get(C3_74728, NM(99), SITE(111998)), ({ const Value t170766 = get(C3_74728, NM(308), SITE(111999)); truthy(t170766) ? t170766 : G.ROCK2_3118; }), Value(Jmax(0.45, num(({ const Value t170767[] = {Value(((up6_74729 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170767, uint32_t(1)); }))))}; call(G.mixc6_3112, undefined, t170765, uint32_t(3)); }); ({ const Value t170769[] = {Value(function(w12431, "", 1, {sh2_74730}, 2))}; invoke(t170768, NM(41), SITE(112000), t170769, uint32_t(1)); }); }), Value(0.0), f12430(a2_74726, a2_74726, b_74727, step3_74599), ({ const Value t170770 = f12430(a2_74726, a2_74726, b_74727, step3_74599); ({ const Value t170771[] = {Value(function(w12432, "", 2, {}, 2))}; invoke(t170770, NM(41), SITE(112001), t170771, uint32_t(1)); }); }), ({ const Value t170772 = f12430(b_74727, a2_74726, b_74727, step3_74599); ({ const Value t170773[] = {Value(function(w12433, "", 2, {}, 2))}; invoke(t170772, NM(41), SITE(112002), t170773, uint32_t(1)); }); }), f12430(b_74727, a2_74726, b_74727, step3_74599)}; invoke(t170759, NM(1588), SITE(112003), t170760, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M6_74613)) {
(void)({ const Value t170774 = get(self, NM(291), SITE(112004)); ({ const Value t170775[] = {self, L2_74609, out7_74610, M6_74613, len_74598, step3_74599, fine_74601}; invoke(t170774, NM(422), SITE(112005), t170775, uint32_t(7)); }); });
}
if (truthy(lengthOf(lines2_74624, SITE(112006)))) {
(void)({ const Value t170776 = get(self, NM(1037), SITE(112007)); ({ const Value t170777[] = {L2_74609, P14_74612, at11_74623, step3_74599, fine_74601, out7_74610}; invoke(t170776, NM(422), SITE(112008), t170777, uint32_t(6)); }); });
}
if ((!truthy(get(w_74602, NM(63), SITE(112009))) && equal(get(get(w_74602, NM(62), SITE(112010)), NM(1), SITE(112011)), TX(19)))) {
(void)f3516(self, L2_74609, out7_74610, step3_74599, fine_74601);
}
if (truthy(fine_74601)) {
{
(void)({ const Value t170778 = self; ({ const Value t170779[] = {L2_74609, P14_74612, at11_74623, out7_74610, made(SHAPE(1822), {tun_74616, bri_74617, town2_74618, stops2_74619, step3_74599, Value(N8_74611), M6_74613})}; invoke(t170778, NM(2943), SITE(112012), t170779, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t170781; t170781 = ({ const Value t170782 = M6_74613; if (t170782.none()) goto L170780; get(t170782, NM(93), SITE(112013)); }); L170780: t170781; }))) {
{
{ double i_74738 = 0.0;
for (; (i_74738 < N8_74611); (i_74738 = (i_74738 + 1.0))) {
if (truthy(get(w_74602, NM(63), SITE(112014)))) {
{
Value a2_74739 = element(P14_74612, i_74738); Value b_74740 = element(P14_74612, (i_74738 + 1.0)); double r_74741 = ({ Value t170785 = ({ Value t170784 = get(a2_74739, NM(81), SITE(112015)); add(t170784, Value((num(step3_74599) / 2.0))); }); (num(t170785) - num(get(get(w_74602, NM(63), SITE(112016)), NM(81), SITE(112017)))); });
if (((r_74741 < (-62.0)) || less(Value(r_74741), get(get(w_74602, NM(63), SITE(112018)), NM(82), SITE(112019)), 1))) {
(void)({ const Value t170786 = L2_74609; ({ const Value t170787[] = {({ double t170788 = (-num(get(a2_74739, NM(1628), SITE(112020)))); f12415(a2_74739, Value(t170788), Value((num(get(a2_74739, NM(176), SITE(112021))) - 0.02)), oy_74607); }), ({ Value t170789 = get(a2_74739, NM(1655), SITE(112022)); f12415(a2_74739, t170789, Value((num(get(a2_74739, NM(176), SITE(112023))) - 0.02)), oy_74607); }), ({ Value t170790 = get(b_74740, NM(1655), SITE(112024)); f12415(b_74740, t170790, Value((num(get(b_74740, NM(176), SITE(112025))) - 0.02)), oy_74607); }), ({ double t170791 = (-num(get(b_74740, NM(1628), SITE(112026)))); f12415(b_74740, Value(t170791), Value((num(get(b_74740, NM(176), SITE(112027))) - 0.02)), oy_74607); }), ({ const Value t170792 = self; ({ const Value t170793[] = {({ const Value t170794 = self; ({ const Value t170795[] = {get(({ Value t170798 = get(get(self, NM(62), SITE(112028)), NM(344), SITE(112029)); element(t170798, element(({ const Value t170796 = w_74602; ({ const Value t170797[] = {get(a2_74739, NM(81), SITE(112030))}; invoke(t170796, NM(373), SITE(112031), t170797, uint32_t(1)); }); }), 0.0)); }), NM(336), SITE(112032))}; invoke(t170794, NM(907), SITE(112033), t170795, uint32_t(1)); }); })}; invoke(t170792, NM(245), SITE(112034), t170793, uint32_t(1)); }); }), Value(0.0)}; invoke(t170786, NM(1588), SITE(112035), t170787, uint32_t(6)); }); });
}
}
} else {
if (truthy(get(element(P14_74612, i_74738), NM(2655), SITE(112036)))) {
(void)({ const Value t170799 = L2_74609; ({ const Value t170800[] = {({ Value t170801 = element(P14_74612, i_74738); double t170802 = (-num(get(element(P14_74612, i_74738), NM(1628), SITE(112037)))); f12415(t170801, Value(t170802), add(get(element(P14_74612, i_74738), NM(176), SITE(112038)), Value(9.5)), oy_74607); }), ({ Value t170803 = element(P14_74612, i_74738); Value t170804 = get(element(P14_74612, i_74738), NM(1655), SITE(112039)); f12415(t170803, t170804, add(get(element(P14_74612, i_74738), NM(176), SITE(112040)), Value(9.5)), oy_74607); }), ({ Value t170805 = element(P14_74612, (i_74738 + 1.0)); Value t170806 = get(element(P14_74612, (i_74738 + 1.0)), NM(1655), SITE(112041)); f12415(t170805, t170806, add(get(element(P14_74612, (i_74738 + 1.0)), NM(176), SITE(112042)), Value(9.5)), oy_74607); }), ({ Value t170807 = element(P14_74612, (i_74738 + 1.0)); double t170808 = (-num(get(element(P14_74612, (i_74738 + 1.0)), NM(1628), SITE(112043)))); f12415(t170807, Value(t170808), add(get(element(P14_74612, (i_74738 + 1.0)), NM(176), SITE(112044)), Value(9.5)), oy_74607); }), G.ROCK2_3118, Value(0.0)}; invoke(t170799, NM(1588), SITE(112045), t170800, uint32_t(6)); }); });
}
}
} }
}
}
}
if (truthy(get(out7_74610, NM(2934), SITE(112046)))) {
(void)({ const Value t170812 = ({ const Value t170809 = get(self, NM(278), SITE(112047)); ({ const Value t170810[] = {TX(1338), ({ const Value t170811[] = {get(out7_74610, NM(2934), SITE(112048))}; construct(global(NM(485), SITE(112049)), t170811, uint32_t(1)); })}; invoke(t170809, NM(1659), SITE(112050), t170810, uint32_t(2)); }); }); set(out7_74610, NM(2934), t170812, SITE(112051)); t170812; });
}
(void)({ const Value t170816 = ({ const Value t170813 = get(self, NM(278), SITE(112052)); ({ const Value t170814[] = {TX(2289), ({ const Value t170815 = L2_74609; invoke(t170815, NM(594), SITE(112053), nullptr, uint32_t(0)); })}; invoke(t170813, NM(1659), SITE(112054), t170814, uint32_t(2)); }); }); set(out7_74610, NM(62), t170816, SITE(112055)); t170816; });
Value off3_74627 = ({ const Value t170817 = near11_74615; ({ const Value t170818[] = {Value(function(w12434, "", 1, {}, 2))}; invoke(t170817, NM(4), SITE(112056), t170818, uint32_t(1)); }); });
Value V3_74629 = Value(array()); Value lights3_74630 = ({ const Value t170819 = near11_74615; ({ const Value t170820[] = {Value(function(w12437, "", 1, {}, 2))}; invoke(t170819, NM(4), SITE(112057), t170820, uint32_t(1)); }); }); Value X_74632 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_74749 = box(Value(0.0));
for (bool t170821 = false;; t170821 = true) { if (t170821) { i_74749 = box(i_74749->v); (i_74749->v = Value((num(i_74749->v) + 1.0)));
 } if (!less(i_74749->v, Value(N8_74611), 0)) break;
{ double j_74750 = 0.0;
for (; (j_74750 < 4.0); (j_74750 = (j_74750 + 1.0))) {
{
Value race_74751 = get(w_74602, NM(63), SITE(112058)); Value rm_74752 = ({ const Value t170825 = race_74751; !truthy(t170825) ? t170825 : Value(({ Value t170824 = ({ Value t170823 = get(element(P14_74612, i_74749->v), NM(81), SITE(112059)); add(t170823, Value((num(step3_74599) / 2.0))); }); (num(t170824) - num(get(race_74751, NM(81), SITE(112060)))); })); });
if (truthy(({ const Value t170826 = race_74751; !truthy(t170826) ? t170826 : Value((less(rm_74752, Value((-62.0)), 0) || less(rm_74752, get(race_74751, NM(82), SITE(112061)), 1))); }))) {
{
continue;
}
}
double lap2_74753 = (std::floor((num(get(element(P14_74612, i_74749->v), NM(81), SITE(112062))) / 11960.0)) * 11960.0); Value C3_74754 = (truthy(j_74750) ? get(self, NM(2944), SITE(112063)) : ({ const Value t170828 = ({ const Value t170827[] = {w_74602, get(element(P14_74612, i_74749->v), NM(81), SITE(112064)), get(element(P14_74612, add(i_74749->v, Value(1.0))), NM(81), SITE(112065))}; call(G.coat2_2917, undefined, t170827, uint32_t(3)); }); set(self, NM(2944), t170828, SITE(112066)); t170828; }));
Value a2_74756 = element(P14_74612, i_74749->v); Value b_74757 = element(P14_74612, add(i_74749->v, Value(1.0)));
(void)f12439(a2_74756, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(a2_74756, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(a2_74756, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
}
} }
} }
(void)({ const Value t170832 = (truthy(lengthOf(V3_74629, SITE(112070))) ? ({ const Value t170829 = get(self, NM(278), SITE(112067)); ({ const Value t170830[] = {TX(2607), ({ const Value t170831[] = {V3_74629}; construct(global(NM(485), SITE(112068)), t170831, uint32_t(1)); })}; invoke(t170829, NM(1659), SITE(112069), t170830, uint32_t(2)); }); }) : null); set(out7_74610, NM(385), t170832, SITE(112071)); t170832; });
if (truthy(fine_74601)) {
{
Value m3_74765 = f3531(w_74602, P14_74612, at11_74623, S03_74604, add(Value(S03_74604), len_74598));
if (truthy(m3_74765)) {
(void)({ const Value t170835 = ({ const Value t170833 = get(self, NM(278), SITE(112072)); ({ const Value t170834[] = {TX(7992), m3_74765}; invoke(t170833, NM(1659), SITE(112073), t170834, uint32_t(2)); }); }); set(out7_74610, NM(2255), t170835, SITE(112074)); t170835; });
}
}
}
if (truthy(fine_74601)) {
{
(void)({ const Value t170836 = self; ({ const Value t170837[] = {out7_74610, P14_74612, made(SHAPE(1823), {tun_74616, bri_74617, town2_74618, stops2_74619})}; invoke(t170836, NM(1326), SITE(112075), t170837, uint32_t(3)); }); });
}
}
return out7_74610;
}
// function 100526
Value w12467(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74900 = c[0]; 
return Value((({ Value t171293 = X_74897->v; less(t171293, Value((num(get(q2_74900, NM(100), SITE(112477))) - 5.0)), 1); }) && ({ Value t171294 = X_74897->v; less(t171294, add(get(q2_74900, NM(169), SITE(112478)), Value(5.0)), 0); })));
}
// fence 100572
Value w12475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74925 = c[0]; Value at11_74926 = c[1]; Value out7_74927 = c[2]; 
Value a2_74928 = get(out7_74927, NM(81), SITE(112525)); Value b_74929 = add(a2_74928, get(out7_74927, NM(11), SITE(112526))); Value E2_74930 = get(self, NM(77), SITE(112527)); Value WALL6_74931 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_74933 = construct(global(NM(369), SITE(112528)), nullptr, uint32_t(0)); Value C3_74934 = Value(function(w12478, "C3", 1, {cols_74933, out7_74927, self}, 2));
for (Walk t171344(listed({Value((-1.0)), Value(1.0)})); t171344.next();) { Value side7_74946 = t171344.now();
{
for (Walk t171345(({ const Value t171346 = E2_74930; ({ const Value t171347[] = {a2_74928, b_74929, side7_74946}; invoke(t171346, NM(1423), SITE(112529), t171347, uint32_t(3)); }); })); t171345.next();) { Value g_74947 = t171345.now();
{
double x02_74948 = Jmax(num(get(g_74947, NM(100), SITE(112530))), num(a2_74928)); double x12_74949 = Jmin(num(get(g_74947, NM(169), SITE(112531))), num(b_74929));
if (((x12_74949 - x02_74948) < 0.5)) {
continue;
}
Value o_74950 = Value(function(w12480, "o", 1, {side7_74946, self}, 2)); Value l_74952 = f12479(x02_74948, x12_74949, 10.0);
if (equal(get(g_74947, NM(9), SITE(112532)), Value(2.0))) {
{
{ double X_74959 = (std::ceil(((x02_74948 + 0.9) / 5.0)) * 5.0);
for (; (X_74959 < x12_74949); (void)(X_74959 = (X_74959 + 5.0))) {
if (({ double t171349 = (X_74959 + 1.7); less(Value(t171349), get(g_74947, NM(169), SITE(112533)), 0); })) {
{
Value p_74960 = ({ const Value t171350[] = {Value(X_74959)}; call(C3_74934, undefined, t171350, uint32_t(1)); });
(void)({ const Value t171351 = self; ({ const Value t171352[] = {L2_74925, p_74960, at11_74926, ({ const Value t171353[] = {p_74960}; call(o_74950, undefined, t171353, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t171354 = self; ({ const Value t171355[] = {WALL6_74931, Value(0.6)}; invoke(t171354, NM(245), SITE(112534), t171355, uint32_t(2)); }); })}; invoke(t171351, NM(849), SITE(112535), t171352, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_74961 = 0.0;
for (; ({ double t171357 = (i_74961 + 1.0); less(Value(t171357), lengthOf(l_74952, SITE(112536)), 0); }); (i_74961 = (i_74961 + 1.0))) {
{
Value A3_74962 = element(l_74952, i_74961); Value B8_74963 = element(l_74952, (i_74961 + 1.0));
if (equal(get(g_74947, NM(9), SITE(112537)), Value(1.0))) {
{
(void)f12482((-0.1), 0.78, f12476(WALL6_74931, 0.92), MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.78, 0.78, ({ const Value t171358 = self; ({ const Value t171359[] = {f12476(WALL6_74931, 1.06), Value(0.9)}; invoke(t171358, NM(245), SITE(112538), t171359, uint32_t(2)); }); }), 0.0, 0.42, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.78, (-0.6), f12476(WALL6_74931, 0.7), 0.42, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
}
} else {
{
(void)f12482(0.44, 0.74, G.STEEL5_3114, MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.74, 0.77, G.WHITE27_3116, MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
}
}
}
} }
if (!truthy(get(g_74947, NM(9), SITE(112539)))) {
{ double X_74970 = (std::ceil((x02_74948 / 5.0)) * 5.0);
for (; (X_74970 < x12_74949); (void)(X_74970 = (X_74970 + 5.0))) {
{
Value p_74971 = ({ const Value t171361[] = {Value(X_74970)}; call(C3_74934, undefined, t171361, uint32_t(1)); }); Value u_74972 = ({ const Value t171362 = g_74947; ({ const Value t171363[] = {Value(X_74970)}; invoke(t171362, NM(603), SITE(112540), t171363, uint32_t(1)); }); });
if (less(u_74972, Value(0.15), 1)) {
(void)({ const Value t171364 = self; ({ const Value t171365[] = {L2_74925, p_74971, at11_74926, ({ Value t171367 = ({ const Value t171366[] = {p_74971}; call(o_74950, undefined, t171366, uint32_t(1)); }); add(t171367, Value((num(side7_74946) * 0.06))); }), Value(0.1), Value((0.5 * num(u_74972))), Value(0.1), G.POLE3_3115}; invoke(t171364, NM(849), SITE(112541), t171365, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t171368 = E2_74930; ({ const Value t171369[] = {add(a2_74928, Value(1.0))}; invoke(t171368, NM(1358), SITE(112542), t171369, uint32_t(1)); }); }))) {
{
Value ch2_74973 = ({ const Value t171370 = get(self, NM(32), SITE(112543)); ({ const Value t171371[] = {add(a2_74928, Value(1.0))}; invoke(t171370, NM(64), SITE(112544), t171371, uint32_t(1)); }); }); Value m3_74974 = (less(side7_74946, Value(0.0), 1) ? ({ Value t171372 = get(ch2_74973, NM(324), SITE(112545)); add(t171372, get(ch2_74973, NM(82), SITE(112546))); }) : Value(0.0)); Value l_74975 = (less(side7_74946, Value(0.0), 0) ? ({ const Value t171373 = get(self, NM(92), SITE(112547)); ({ const Value t171374[] = {a2_74928, b_74929}; invoke(t171373, NM(2946), SITE(112548), t171374, uint32_t(2)); }); }) : ({ const Value t171375 = get(self, NM(92), SITE(112549)); ({ const Value t171376[] = {Value((num(m3_74974) - num(b_74929))), Value((num(m3_74974) - num(a2_74928)))}; invoke(t171375, NM(2946), SITE(112550), t171376, uint32_t(2)); }); }));
for (Walk t171377(l_74975); t171377.next();) { Value q2_74976 = t171377.now();
{
Value X_74977 = (less(side7_74946, Value(0.0), 0) ? get(q2_74976, NM(81), SITE(112551)) : Value((num(m3_74974) - num(get(q2_74976, NM(81), SITE(112552))))));
if (truthy(({ const Value t171386 = ({ const Value t171383 = ({ const Value t171382 = ({ const Value t171381 = ({ const Value t171378 = get(q2_74976, NM(1352), SITE(112553)); truthy(t171378) ? t171378 : Value(less(get(q2_74976, NM(74), SITE(112554)), Value(46.0), 0)); }); truthy(t171381) ? t171381 : Value(!truthy(({ const Value t171379 = E2_74930; ({ const Value t171380[] = {get(q2_74976, NM(18), SITE(112555))}; invoke(t171379, NM(1357), SITE(112556), t171380, uint32_t(1)); }); }))); }); truthy(t171382) ? t171382 : Value(less(X_74977, a2_74928, 0)); }); truthy(t171383) ? t171383 : Value(less(X_74977, b_74929, 3)); }); truthy(t171386) ? t171386 : Value(!truthy(({ const Value t171384 = E2_74930; ({ const Value t171385[] = {X_74977, get(q2_74976, NM(74), SITE(112557)), side7_74946}; invoke(t171384, NM(1405), SITE(112558), t171385, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_74978 = ({ const Value t171387 = self; ({ const Value t171388[] = {X_74977, out7_74927}; invoke(t171387, NM(199), SITE(112559), t171388, uint32_t(2)); }); }); Value e_74979 = (less(side7_74946, Value(0.0), 0) ? get(p_74978, NM(1628), SITE(112560)) : get(p_74978, NM(1630), SITE(112561))); double o1_74980 = (less(side7_74946, Value(0.0), 0) ? ((num(get(q2_74976, NM(74), SITE(112562))) - 30.0) + 2.0) : ((num(({ Value t171389 = get(p_74978, NM(1655), SITE(112563)); add(t171389, get(q2_74976, NM(74), SITE(112564))); })) - 35.6) + 2.0)); Value col_74981 = ({ const Value t171390 = self; ({ const Value t171391[] = {({ const Value t171392[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t171393 = self; ({ const Value t171394[] = {X_74977, Value(56.0), Value(0.0), side7_74946}; invoke(t171393, NM(1631), SITE(112565), t171394, uint32_t(4)); }); }), NM(99), SITE(112566)), Value(0.4)}; call(G.mixc6_3112, undefined, t171392, uint32_t(3)); }), Value(0.6)}; invoke(t171390, NM(245), SITE(112567), t171391, uint32_t(2)); }); }); Value P14_74982 = Value(function(w12483, "P14", 2, {e_74979, X_74977, out7_74927, at11_74926, side7_74946, self}, 2));
{ double o_74987 = (num(e_74979) - 0.05);
for (; (o_74987 < o1_74980); (void)(o_74987 = (o_74987 + 2.5))) {
{
double u_74988 = Jmin(o1_74980, (o_74987 + 2.5));
for (Walk t171396(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t171396.next();) { const Value t171397 = listOf(t171396.now()); Value d0_74989 = element(t171397, 0.0); Value d1_74990 = element(t171397, 1.0);
{
Value s0_74991 = (less(side7_74946, Value(0.0), 0) ? d1_74990 : d0_74989); Value s1_74992 = (less(side7_74946, Value(0.0), 0) ? d0_74989 : d1_74990);
(void)({ const Value t171398 = L2_74925; ({ const Value t171399[] = {({ const Value t171400[] = {Value(o_74987), s0_74991}; call(P14_74982, undefined, t171400, uint32_t(2)); }), ({ const Value t171401[] = {Value(o_74987), s1_74992}; call(P14_74982, undefined, t171401, uint32_t(2)); }), ({ const Value t171402[] = {Value(u_74988), s1_74992}; call(P14_74982, undefined, t171402, uint32_t(2)); }), ({ const Value t171403[] = {Value(u_74988), s0_74991}; call(P14_74982, undefined, t171403, uint32_t(2)); }), col_74981, Value(0.0), listed({add(X_74977, d0_74989), Value(o_74987)}), listed({add(X_74977, d1_74990), Value(o_74987)}), listed({add(X_74977, d1_74990), Value(u_74988)}), listed({add(X_74977, d0_74989), Value(u_74988)})}; invoke(t171398, NM(1588), SITE(112568), t171399, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t171404(({ const Value t171405 = E2_74930; ({ const Value t171406[] = {a2_74928, b_74929, side7_74946}; invoke(t171405, NM(1402), SITE(112569), t171406, uint32_t(3)); }); })); t171404.next();) { Value q2_74993 = t171404.now();
if (!truthy(get(q2_74993, NM(66), SITE(112570)))) {
{
Value l_74994 = ({ double t171407 = Jmax(num(a2_74928), num(get(q2_74993, NM(100), SITE(112571)))); f12479(t171407, Jmin(num(b_74929), num(get(q2_74993, NM(169), SITE(112572)))), 5.0); }); Value tar5_74997 = (equal(get(get(get(self, NM(32), SITE(112573)), NM(62), SITE(112574)), NM(1), SITE(112575)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_74998 = ({ const Value t171408 = self; ({ const Value t171409[] = {(truthy(get(q2_74993, NM(1355), SITE(112579))) ? tar5_74997 : ({ const Value t171410[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t171411 = self; ({ const Value t171412[] = {get(q2_74993, NM(81), SITE(112576)), Value(46.0), Value(0.0), side7_74946}; invoke(t171411, NM(1631), SITE(112577), t171412, uint32_t(4)); }); }), NM(99), SITE(112578)), Value(0.3)}; call(G.mixc6_3112, undefined, t171410, uint32_t(3)); })), Value(0.6)}; invoke(t171408, NM(245), SITE(112580), t171409, uint32_t(2)); }); });
{ double i_75001 = 0.0;
for (; ({ double t171414 = (i_75001 + 1.0); less(Value(t171414), lengthOf(l_74994, SITE(112581)), 0); }); (i_75001 = (i_75001 + 1.0))) {
{
Value A3_75002 = element(l_74994, i_75001); Value B8_75003 = element(l_74994, (i_75001 + 1.0)); bool j_75006 = less(side7_74946, Value(0.0), 0);
(void)({ const Value t171415 = L2_74925; ({ const Value t171416[] = {(j_75006 ? f12486(A3_75002, 1.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(A3_75002, 0.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(A3_75002, 0.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(A3_75002, 1.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(B8_75003, 0.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(B8_75003, 1.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(B8_75003, 1.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(B8_75003, 0.0, C3_74934, at11_74926, side7_74946, q2_74993)), col_74998, Value((truthy(get(q2_74993, NM(1355), SITE(112582))) ? 3.0 : 0.0)), f12487(A3_75002, side7_74946), f12487(A3_75002, side7_74946), f12487(B8_75003, side7_74946), f12487(B8_75003, side7_74946)}; invoke(t171415, NM(1588), SITE(112583), t171416, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// Q 100587
Value f12481(Value X_74954, double off3_74955, double h4_74956, Value C3_74934, Value g_74947, Value at11_74926, Value o_74950, Value side7_74946) { 
Value p_74957 = ({ const Value t171436[] = {X_74954}; call(C3_74934, undefined, t171436, uint32_t(1)); }); Value u_74958 = ({ const Value t171437 = g_74947; ({ const Value t171438[] = {X_74954}; invoke(t171437, NM(603), SITE(112597), t171438, uint32_t(1)); }); });
return ({ const Value t171439[] = {p_74957, ({ Value t171441 = ({ const Value t171440[] = {p_74957}; call(o_74950, undefined, t171440, uint32_t(1)); }); add(t171441, Value((num(side7_74946) * off3_74955))); }), Value(({ Value t171443 = ({ Value t171442 = get(p_74957, NM(176), SITE(112598)); add(t171442, Value((h4_74956 * num(u_74958)))); }); (num(t171443) - (less(u_74958, Value(0.999), 0) ? (0.3 * (1.0 - num(u_74958))) : 0.0)); }))}; call(at11_74926, undefined, t171439, uint32_t(3)); });
}
// e 101718
Value f12634(Value a2_75888, Value q2_75889, Value x_75881, Value y_75882) { 
return glue({TX(2295), Value((num(x_75881) - num(a2_75888))), TX(25), y_75882, TX(8007), a2_75888, TX(25), q2_75889, TX(6182), Value((2.0 * num(a2_75888))), TX(8008), a2_75888, TX(25), q2_75889, TX(6182), Value(((-2.0) * num(a2_75888))), TX(8009)});
}
// function 104477
Value w12790(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76322 = c.fn->held_()[0];   
for (Walk t175290(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t175290.next();) { Value x_76324 = t175290.now();
(void)({ const Value t175291 = P14_76322; ({ const Value t175292[] = {({ const Value t175293[] = {x_76324, Value(210.0), add(x_76324, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t175293, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t175291, NM(154), SITE(115186), t175292, uint32_t(3)); }); });
}
return undefined;
}
// front 108004
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77011 = c[0]; 
Value B8_77012 = ({ const Value t179353[] = {G.S22_3299, TX(8468)}; call(G.hull4_3293, undefined, t179353, uint32_t(2)); });
(void)({ const Value t179354 = P14_77011; ({ const Value t179355[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t179354, NM(513), SITE(116469), t179355, uint32_t(3)); }); });
(void)({ const Value t179356 = P14_77011; ({ const Value t179357[] = {({ const Value t179358[] = {TX(8469)}; call(G.m_3292, undefined, t179358, uint32_t(1)); }), TX(1408)}; invoke(t179356, NM(154), SITE(116470), t179357, uint32_t(2)); }); });
(void)({ const Value t179359 = P14_77011; ({ const Value t179360[] = {B8_77012}; invoke(t179359, NM(154), SITE(116471), t179360, uint32_t(1)); }); });
(void)({ const Value t179361[] = {P14_77011, B8_77012, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3296, undefined, t179361, uint32_t(6)); });
(void)({ const Value t179362 = P14_77011; ({ const Value t179363[] = {({ const Value t179364[] = {TX(8470)}; call(G.m_3292, undefined, t179364, uint32_t(1)); }), TX(1408)}; invoke(t179362, NM(154), SITE(116472), t179363, uint32_t(2)); }); });
(void)({ const Value t179365 = P14_77011; ({ const Value t179366[] = {({ const Value t179367[] = {TX(8471)}; call(G.m_3292, undefined, t179367, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t179365, NM(192), SITE(116473), t179366, uint32_t(4)); }); });
(void)({ const Value t179368 = P14_77011; ({ const Value t179369[] = {({ const Value t179370[] = {TX(8472)}; call(G.m_3292, undefined, t179370, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t179368, NM(154), SITE(116474), t179369, uint32_t(3)); }); });
(void)({ const Value t179371 = P14_77011; ({ const Value t179372[] = {({ const Value t179373[] = {TX(8473)}; call(G.s_3291, undefined, t179373, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179371, NM(1709), SITE(116475), t179372, uint32_t(4)); }); });
Value K_77013 = ({ const Value t179374[] = {TX(8474)}; call(G.m_3292, undefined, t179374, uint32_t(1)); });
(void)({ const Value t179375 = P14_77011; ({ const Value t179376[] = {K_77013, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.22)}), listed({Value(0.35), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t179375, NM(192), SITE(116476), t179376, uint32_t(4)); }); });
(void)({ const Value t179377 = P14_77011; ({ const Value t179378[] = {({ const Value t179379[] = {TX(8475)}; call(G.s_3291, undefined, t179379, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179377, NM(1710), SITE(116477), t179378, uint32_t(4)); }); });
(void)({ const Value t179380 = P14_77011; ({ const Value t179381[] = {({ const Value t179382[] = {TX(8476)}; call(G.s_3291, undefined, t179382, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179380, NM(1709), SITE(116478), t179381, uint32_t(4)); }); });
(void)({ const Value t179383 = P14_77011; ({ const Value t179384[] = {({ const Value t179385[] = {TX(8477)}; call(G.s_3291, undefined, t179385, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t179383, NM(1710), SITE(116479), t179384, uint32_t(4)); }); });
(void)({ const Value t179386 = P14_77011; ({ const Value t179387[] = {({ const Value t179388[] = {TX(8478)}; call(G.s_3291, undefined, t179388, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t179386, NM(156), SITE(116480), t179387, uint32_t(4)); }); });
(void)({ const Value t179389 = P14_77011; ({ const Value t179390[] = {({ const Value t179391[] = {TX(8479)}; call(G.s_3291, undefined, t179391, uint32_t(1)); }), TX(1408)}; invoke(t179389, NM(169), SITE(116481), t179390, uint32_t(2)); }); });
(void)({ const Value t179392 = P14_77011; ({ const Value t179393[] = {({ const Value t179394[] = {TX(8480)}; call(G.s_3291, undefined, t179394, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t179392, NM(169), SITE(116482), t179393, uint32_t(3)); }); });
Value L2_77014 = ({ const Value t179395[] = {TX(8481)}; call(G.s_3291, undefined, t179395, uint32_t(1)); });
(void)({ const Value t179396 = P14_77011; ({ const Value t179397[] = {L2_77014, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t179396, NM(169), SITE(116483), t179397, uint32_t(2)); }); });
(void)({ const Value t179398 = P14_77011; ({ const Value t179399[] = {L2_77014, Value(0.4), TX(2299), Value(0.9)}; invoke(t179398, NM(1709), SITE(116484), t179399, uint32_t(4)); }); });
(void)({ const Value t179400 = P14_77011; ({ const Value t179401[] = {L2_77014, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t179400, NM(1710), SITE(116485), t179401, uint32_t(4)); }); });
(void)({ const Value t179402 = P14_77011; ({ const Value t179403[] = {TX(166), ({ const Value t179404[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3294, undefined, t179404, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t179402, NM(217), SITE(116486), t179403, uint32_t(3)); }); });
(void)({ const Value t179405 = P14_77011; ({ const Value t179406[] = {({ const Value t179407[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3294, undefined, t179407, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t179405, NM(1709), SITE(116487), t179406, uint32_t(4)); }); });
(void)({ const Value t179408 = P14_77011; ({ const Value t179409[] = {TX(8000), ({ const Value t179410[] = {TX(8482)}; call(G.s_3291, undefined, t179410, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t179408, NM(217), SITE(116488), t179409, uint32_t(3)); }); });
{ double y_77016 = 67.6;
for (; (y_77016 < 76.4); (void)(y_77016 = (y_77016 + 1.45))) {
(void)({ const Value t179412 = P14_77011; ({ const Value t179413[] = {glue({TX(8483), Value(y_77016), TX(8484), Value(y_77016)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t179412, NM(1709), SITE(116489), t179413, uint32_t(4)); }); });
} }
(void)({ const Value t179414 = P14_77011; ({ const Value t179415[] = {TX(1711), ({ const Value t179416[] = {TX(8485)}; call(G.s_3291, undefined, t179416, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t179414, NM(217), SITE(116490), t179415, uint32_t(3)); }); });
(void)({ const Value t179417[] = {P14_77011, B8_77012, Value(44.0), Value(54.0), TX(1339), Value(0.2)}; call(G.band3_3297, undefined, t179417, uint32_t(6)); });
(void)({ const Value t179418[] = {P14_77011, B8_77012, Value(18.0), Value(30.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t179418, uint32_t(6)); });
(void)({ const Value t179419 = P14_77011; ({ const Value t179420[] = {({ const Value t179421[] = {TX(8486)}; call(G.s_3291, undefined, t179421, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.32)}; invoke(t179419, NM(156), SITE(116491), t179420, uint32_t(4)); }); });
Value M6_77015 = ({ const Value t179422[] = {TX(8487)}; call(G.m_3292, undefined, t179422, uint32_t(1)); });
(void)({ const Value t179423 = P14_77011; ({ const Value t179424[] = {M6_77015, TX(1408)}; invoke(t179423, NM(154), SITE(116492), t179424, uint32_t(2)); }); });
(void)({ const Value t179425 = P14_77011; ({ const Value t179426[] = {M6_77015, Value(0.5), TX(2299), Value(0.8)}; invoke(t179425, NM(156), SITE(116493), t179426, uint32_t(4)); }); });
(void)({ const Value t179427 = P14_77011; ({ const Value t179428[] = {({ const Value t179429[] = {TX(8488)}; call(G.s_3291, undefined, t179429, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t179427, NM(1710), SITE(116494), t179428, uint32_t(4)); }); });
{ double x_77017 = 32.0;
for (; (x_77017 < 70.0); (void)(x_77017 = (x_77017 + 2.4))) {
(void)({ const Value t179431 = P14_77011; ({ const Value t179432[] = {glue({TX(2295), Value(x_77017), TX(8489), Value(x_77017), TX(8490)}), Value(0.25), TX(1408), Value(0.7)}; invoke(t179431, NM(1709), SITE(116495), t179432, uint32_t(4)); }); });
} }
(void)({ const Value t179433 = P14_77011; ({ const Value t179434[] = {({ const Value t179435[] = {TX(8491)}; call(G.m_3292, undefined, t179435, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t179433, NM(154), SITE(116496), t179434, uint32_t(2)); }); });
(void)({ const Value t179436 = P14_77011; ({ const Value t179437[] = {({ const Value t179438[] = {TX(8492)}; call(G.s_3291, undefined, t179438, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t179436, NM(1709), SITE(116497), t179437, uint32_t(4)); }); });
(void)({ const Value t179439 = P14_77011; ({ const Value t179440[] = {({ const Value t179441[] = {TX(8493)}; call(G.s_3291, undefined, t179441, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t179439, NM(1709), SITE(116498), t179440, uint32_t(4)); }); });
(void)({ const Value t179442 = P14_77011; ({ const Value t179443[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t179442, NM(542), SITE(116499), t179443, uint32_t(4)); }); });
(void)({ const Value t179444 = P14_77011; ({ const Value t179445[] = {({ const Value t179446[] = {TX(8494)}; call(G.s_3291, undefined, t179446, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179444, NM(1709), SITE(116500), t179445, uint32_t(4)); }); });
return undefined;
}
// rear 108759
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77194 = c[0]; 
(void)({ const Value t180973 = P14_77194; ({ const Value t180974[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t180973, NM(513), SITE(117019), t180974, uint32_t(3)); }); });
(void)({ const Value t180975 = P14_77194; ({ const Value t180976[] = {({ const Value t180977[] = {TX(8834)}; call(G.m_3292, undefined, t180977, uint32_t(1)); }), TX(1408)}; invoke(t180975, NM(154), SITE(117020), t180976, uint32_t(2)); }); });
Value Q_77195 = ({ const Value t180978[] = {G.S72_3302, TX(8835)}; call(G.hull4_3293, undefined, t180978, uint32_t(2)); });
(void)({ const Value t180979 = P14_77194; ({ const Value t180980[] = {Q_77195}; invoke(t180979, NM(154), SITE(117021), t180980, uint32_t(1)); }); });
(void)({ const Value t180981[] = {P14_77194, Q_77195, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3296, undefined, t180981, uint32_t(6)); });
(void)({ const Value t180982 = P14_77194; ({ const Value t180983[] = {({ const Value t180984[] = {TX(8836)}; call(G.m_3292, undefined, t180984, uint32_t(1)); }), TX(1408)}; invoke(t180982, NM(154), SITE(117022), t180983, uint32_t(2)); }); });
(void)({ const Value t180985 = P14_77194; ({ const Value t180986[] = {({ const Value t180987[] = {TX(8837)}; call(G.m_3292, undefined, t180987, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t180985, NM(192), SITE(117023), t180986, uint32_t(4)); }); });
{ double y_77198 = 102.4;
for (; (y_77198 < 120.0); (void)(y_77198 = (y_77198 + 1.6))) {
(void)({ const Value t180989 = P14_77194; ({ const Value t180990[] = {glue({TX(2295), Value((-(50.0 - ((y_77198 - 101.0) * 0.5)))), TX(25), Value(y_77198), TX(8427), Value((50.0 - ((y_77198 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t180989, NM(156), SITE(117024), t180990, uint32_t(4)); }); });
} }
(void)({ const Value t180991 = P14_77194; ({ const Value t180992[] = {({ const Value t180993[] = {TX(8838)}; call(G.s_3291, undefined, t180993, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.28)})})}; invoke(t180991, NM(1710), SITE(117025), t180992, uint32_t(4)); }); });
(void)({ const Value t180994 = P14_77194; ({ const Value t180995[] = {({ const Value t180996[] = {TX(8839)}; call(G.s_3291, undefined, t180996, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180994, NM(1710), SITE(117026), t180995, uint32_t(4)); }); });
(void)({ const Value t180997 = P14_77194; ({ const Value t180998[] = {TX(8840), Value(1.5), TX(1408)}; invoke(t180997, NM(156), SITE(117027), t180998, uint32_t(3)); }); });
(void)({ const Value t180999 = P14_77194; ({ const Value t181000[] = {TX(8841), Value(0.8), TX(1408)}; invoke(t180999, NM(156), SITE(117028), t181000, uint32_t(3)); }); });
(void)({ const Value t181001 = P14_77194; ({ const Value t181002[] = {TX(8842), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t181001, NM(156), SITE(117029), t181002, uint32_t(3)); }); });
Value K_77196 = ({ const Value t181003[] = {TX(8843)}; call(G.m_3292, undefined, t181003, uint32_t(1)); });
(void)({ const Value t181004 = P14_77194; ({ const Value t181005[] = {K_77196, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.5), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t181004, NM(192), SITE(117030), t181005, uint32_t(4)); }); });
(void)({ const Value t181006 = P14_77194; ({ const Value t181007[] = {({ const Value t181008[] = {TX(8844)}; call(G.s_3291, undefined, t181008, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t181006, NM(1709), SITE(117031), t181007, uint32_t(4)); }); });
(void)({ const Value t181009 = P14_77194; ({ const Value t181010[] = {TX(8845), Value(0.5), TX(2299), Value(0.85)}; invoke(t181009, NM(156), SITE(117032), t181010, uint32_t(4)); }); });
(void)({ const Value t181011 = P14_77194; ({ const Value t181012[] = {({ const Value t181013[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box4_3295, undefined, t181013, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t181011, NM(154), SITE(117033), t181012, uint32_t(2)); }); });
(void)({ const Value t181014 = P14_77194; ({ const Value t181015[] = {TX(1405), ({ const Value t181016[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box4_3295, undefined, t181016, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t181014, NM(217), SITE(117034), t181015, uint32_t(3)); }); });
{ double x_77199 = (-18.0);
for (; (x_77199 < 19.0); (void)(x_77199 = (x_77199 + 1.8))) {
(void)({ const Value t181018 = P14_77194; ({ const Value t181019[] = {glue({TX(2295), Value(x_77199), TX(8846)}), Value(0.18), TX(1408), Value(0.3)}; invoke(t181018, NM(156), SITE(117035), t181019, uint32_t(4)); }); });
} }
Value L2_77197 = ({ const Value t181020[] = {TX(8847)}; call(G.s_3291, undefined, t181020, uint32_t(1)); });
(void)({ const Value t181021 = P14_77194; ({ const Value t181022[] = {L2_77197, TX(1408)}; invoke(t181021, NM(169), SITE(117036), t181022, uint32_t(2)); }); });
(void)({ const Value t181023 = P14_77194; ({ const Value t181024[] = {L2_77197, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t181023, NM(1710), SITE(117037), t181024, uint32_t(4)); }); });
(void)({ const Value t181025 = P14_77194; ({ const Value t181026[] = {L2_77197, Value(0.7), TX(1408), Value(0.95)}; invoke(t181025, NM(1709), SITE(117038), t181026, uint32_t(4)); }); });
(void)({ const Value t181027 = P14_77194; ({ const Value t181028[] = {TX(1711), ({ const Value t181029[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3294, undefined, t181029, uint32_t(3)); })}; invoke(t181027, NM(217), SITE(117039), t181028, uint32_t(2)); }); });
(void)({ const Value t181030 = P14_77194; ({ const Value t181031[] = {TX(23), ({ const Value t181032[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3294, undefined, t181032, uint32_t(3)); })}; invoke(t181030, NM(217), SITE(117040), t181031, uint32_t(2)); }); });
(void)({ const Value t181033 = P14_77194; ({ const Value t181034[] = {TX(23), ({ const Value t181035[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3294, undefined, t181035, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t181033, NM(217), SITE(117041), t181034, uint32_t(3)); }); });
(void)({ const Value t181036 = P14_77194; ({ const Value t181037[] = {TX(2329), ({ const Value t181038[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3294, undefined, t181038, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t181036, NM(217), SITE(117042), t181037, uint32_t(3)); }); });
(void)({ const Value t181039 = P14_77194; ({ const Value t181040[] = {({ const Value t181041[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3294, undefined, t181041, uint32_t(3)); }), Value(0.8), TX(8024), Value(0.8)}; invoke(t181039, NM(1709), SITE(117043), t181040, uint32_t(4)); }); });
for (Walk t181042(listed({Value(57.2), Value(36.4), Value(25.8)})); t181042.next();) { Value x_77200 = t181042.now();
{ double i_77201 = (-3.0);
for (; (i_77201 < 4.0); (i_77201 = (i_77201 + 1.0))) {
{
double h4_77202 = std::sqrt((20.0 - (({ double t181044 = i_77201; (t181044 * i_77201); }) * 1.44)));
(void)({ const Value t181045 = P14_77194; ({ const Value t181046[] = {glue({TX(2295), add(x_77200, Value((i_77201 * 1.2))), TX(25), Value((81.2 - (h4_77202 * 0.8))), TX(8771), Value((81.2 + (h4_77202 * 0.8)))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t181045, NM(1709), SITE(117044), t181046, uint32_t(4)); }); });
}
} }
}
for (Walk t181047(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t181047.next();) { Value x_77203 = t181047.now();
(void)({ const Value t181048 = P14_77194; ({ const Value t181049[] = {({ const Value t181050[] = {x_77203, Value(81.2), Value(4.6)}; call(G.ring3_3294, undefined, t181050, uint32_t(3)); }), Value(0.3), TX(1551), Value(0.16)}; invoke(t181048, NM(1709), SITE(117045), t181049, uint32_t(4)); }); });
}
(void)({ const Value t181051 = P14_77194; ({ const Value t181052[] = {({ const Value t181053[] = {TX(8848)}; call(G.s_3291, undefined, t181053, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t181051, NM(1709), SITE(117046), t181052, uint32_t(4)); }); });
(void)({ const Value t181054 = P14_77194; ({ const Value t181055[] = {({ const Value t181056[] = {TX(8849)}; call(G.s_3291, undefined, t181056, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181054, NM(1710), SITE(117047), t181055, uint32_t(4)); }); });
(void)({ const Value t181057 = P14_77194; ({ const Value t181058[] = {({ const Value t181059[] = {TX(8850)}; call(G.s_3291, undefined, t181059, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t181057, NM(1709), SITE(117048), t181058, uint32_t(4)); }); });
(void)({ const Value t181060[] = {P14_77194, Q_77195, Value(66.0), Value(74.6), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t181060, uint32_t(6)); });
(void)({ const Value t181061 = P14_77194; ({ const Value t181062[] = {({ const Value t181063[] = {TX(8851)}; call(G.m_3292, undefined, t181063, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t181061, NM(192), SITE(117049), t181062, uint32_t(4)); }); });
(void)({ const Value t181064 = P14_77194; ({ const Value t181065[] = {({ const Value t181066[] = {TX(8852)}; call(G.s_3291, undefined, t181066, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; invoke(t181064, NM(1710), SITE(117050), t181065, uint32_t(4)); }); });
(void)({ const Value t181067 = P14_77194; ({ const Value t181068[] = {({ const Value t181069[] = {TX(8853)}; call(G.m_3292, undefined, t181069, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181067, NM(192), SITE(117051), t181068, uint32_t(4)); }); });
(void)({ const Value t181070 = P14_77194; ({ const Value t181071[] = {({ const Value t181072[] = {TX(8854)}; call(G.s_3291, undefined, t181072, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181070, NM(156), SITE(117052), t181071, uint32_t(4)); }); });
(void)({ const Value t181073 = P14_77194; ({ const Value t181074[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t181073, NM(542), SITE(117053), t181074, uint32_t(4)); }); });
(void)({ const Value t181075[] = {P14_77194, Q_77195, Value(34.0), Value(42.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181075, uint32_t(6)); });
(void)({ const Value t181076 = P14_77194; ({ const Value t181077[] = {({ const Value t181078[] = {TX(8855)}; call(G.s_3291, undefined, t181078, uint32_t(1)); }), TX(1408)}; invoke(t181076, NM(154), SITE(117054), t181077, uint32_t(2)); }); });
(void)({ const Value t181079 = P14_77194; ({ const Value t181080[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t181079, NM(709), SITE(117055), t181080, uint32_t(5)); }); });
(void)({ const Value t181081 = P14_77194; ({ const Value t181082[] = {({ const Value t181083[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3294, undefined, t181083, uint32_t(4)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181081, NM(156), SITE(117056), t181082, uint32_t(4)); }); });
if (!truthy(get(get(P14_77194, NM(80), SITE(117057)), NM(946), SITE(117058)))) {
{
Value W6_77204 = ({ const Value t181084[] = {TX(8856)}; call(G.m_3292, undefined, t181084, uint32_t(1)); });
(void)({ const Value t181085 = P14_77194; ({ const Value t181086[] = {W6_77204}; invoke(t181085, NM(154), SITE(117059), t181086, uint32_t(1)); }); });
(void)({ const Value t181087 = P14_77194; ({ const Value t181088[] = {W6_77204, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.24)}), listed({Value(0.86), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t181087, NM(192), SITE(117060), t181088, uint32_t(4)); }); });
(void)({ const Value t181089 = P14_77194; ({ const Value t181090[] = {W6_77204, Value(0.4), TX(2299), Value(0.75)}; invoke(t181089, NM(156), SITE(117061), t181090, uint32_t(4)); }); });
(void)({ const Value t181091 = P14_77194; ({ const Value t181092[] = {({ const Value t181093[] = {TX(8857)}; call(G.s_3291, undefined, t181093, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t181091, NM(1709), SITE(117062), t181092, uint32_t(4)); }); });
(void)({ const Value t181094 = P14_77194; ({ const Value t181095[] = {TX(8858), Value(0.3), TX(2299), Value(0.5)}; invoke(t181094, NM(1709), SITE(117063), t181095, uint32_t(4)); }); });
}
}
return undefined;
}
// function 109945
Value w13127(const Call& c) { (void)c;     const Value t183372 = listOf(c[0]); Value x_77515 = element(t183372, 0.0); Value y_77516 = element(t183372, 1.0); Value c2_77517 = element(t183372, 2.0); 
return listed({Value((-num(x_77515))), y_77516, c2_77517});
}
// LIT4 110015
Value w13147(const Call& c) { (void)c;     Value P14_77611 = c[0]; 
return Value((equal(get(get(P14_77611, NM(80), SITE(117887)), NM(180), SITE(117888)), TX(8001)) || less(({ Value t183497; t183497 = ({ const Value t183498 = get(get(P14_77611, NM(80), SITE(117889)), NM(180), SITE(117890)); if (t183498.none()) goto L183496; get(t183498, NM(423), SITE(117891)); }); L183496: t183497; }), Value(0.25), 1)));
}
// rear 110604
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77781 = c[0]; 
(void)({ const Value t184688 = P14_77781; ({ const Value t184689[] = {({ const Value t184690[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box5_3321, undefined, t184690, uint32_t(4)); }), TX(1408)}; invoke(t184688, NM(154), SITE(118299), t184689, uint32_t(2)); }); });
(void)({ const Value t184691 = P14_77781; ({ const Value t184692[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t184691, NM(513), SITE(118300), t184692, uint32_t(3)); }); });
(void)({ const Value t184693 = P14_77781; ({ const Value t184694[] = {({ const Value t184695[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t184695, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t184693, NM(192), SITE(118301), t184694, uint32_t(4)); }); });
(void)({ const Value t184696 = P14_77781; ({ const Value t184697[] = {({ const Value t184698[] = {G.E56r_3350}; call(G.half2_3316, undefined, t184698, uint32_t(1)); }), TX(2304)}; invoke(t184696, NM(154), SITE(118302), t184697, uint32_t(2)); }); });
(void)({ const Value t184699 = P14_77781; ({ const Value t184700[] = {({ const Value t184701[] = {TX(9470)}; call(G.half2_3316, undefined, t184701, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t184699, NM(192), SITE(118303), t184700, uint32_t(4)); }); });
(void)({ const Value t184702 = P14_77781; ({ const Value t184703[] = {({ const Value t184704[] = {TX(9471)}; call(G.arch_3317, undefined, t184704, uint32_t(1)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t184702, NM(156), SITE(118304), t184703, uint32_t(4)); }); });
(void)({ const Value t184705 = P14_77781; ({ const Value t184706[] = {({ const Value t184707[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t184707, uint32_t(5)); }), TX(1408)}; invoke(t184705, NM(154), SITE(118305), t184706, uint32_t(2)); }); });
(void)({ const Value t184708 = P14_77781; ({ const Value t184709[] = {({ const Value t184710[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box5_3321, undefined, t184710, uint32_t(5)); }), TX(1408)}; invoke(t184708, NM(154), SITE(118306), t184709, uint32_t(2)); }); });
(void)({ const Value t184711 = P14_77781; ({ const Value t184712[] = {({ const Value t184713[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box5_3321, undefined, t184713, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t184711, NM(192), SITE(118307), t184712, uint32_t(4)); }); });
(void)({ const Value t184714 = P14_77781; ({ const Value t184715[] = {({ const Value t184716[] = {TX(9472)}; call(G.shut_3318, undefined, t184716, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t184714, NM(1710), SITE(118308), t184715, uint32_t(4)); }); });
(void)({ const Value t184717 = P14_77781; ({ const Value t184718[] = {({ const Value t184719[] = {TX(9473)}; call(G.run4_3319, undefined, t184719, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184717, NM(1709), SITE(118309), t184718, uint32_t(4)); }); });
(void)({ const Value t184720 = P14_77781; ({ const Value t184721[] = {({ const Value t184722[] = {TX(9474)}; call(G.half2_3316, undefined, t184722, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t184720, NM(192), SITE(118310), t184721, uint32_t(4)); }); });
Value b_77782 = ({ const Value t184723[] = {TX(9475)}; call(G.half2_3316, undefined, t184723, uint32_t(1)); });
(void)({ const Value t184724 = P14_77781; ({ const Value t184725[] = {b_77782}; invoke(t184724, NM(154), SITE(118311), t184725, uint32_t(1)); }); });
(void)({ const Value t184726 = P14_77781; ({ const Value t184727[] = {b_77782, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.2), TX(1621), Value(0.4)}), listed({Value(0.42), TX(1621), Value(0.05)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(0.82), TX(1339), Value(0.1)}), listed({Value(0.9), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t184726, NM(192), SITE(118312), t184727, uint32_t(4)); }); });
(void)({ const Value t184728 = P14_77781; ({ const Value t184729[] = {b_77782, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.08), TX(1621), Value(0.25)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.92), TX(1621), Value(0.25)}), listed({Value(1.0), TX(1621), Value(0.65)})})}; invoke(t184728, NM(1708), SITE(118313), t184729, uint32_t(4)); }); });
(void)({ const Value t184730 = P14_77781; ({ const Value t184731[] = {({ const Value t184732[] = {TX(9476)}; call(G.half2_3316, undefined, t184732, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.75), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t184730, NM(192), SITE(118314), t184731, uint32_t(4)); }); });
(void)({ const Value t184733 = P14_77781; ({ const Value t184734[] = {({ const Value t184735[] = {TX(9477)}; call(G.arch_3317, undefined, t184735, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.28)}; invoke(t184733, NM(156), SITE(118315), t184734, uint32_t(4)); }); });
(void)({ const Value t184736 = P14_77781; ({ const Value t184737[] = {({ const Value t184738[] = {TX(9478)}; call(G.run4_3319, undefined, t184738, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184736, NM(1709), SITE(118316), t184737, uint32_t(4)); }); });
(void)({ const Value t184739 = P14_77781; ({ const Value t184740[] = {({ const Value t184741[] = {TX(9479)}; call(G.run4_3319, undefined, t184741, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184739, NM(1709), SITE(118317), t184740, uint32_t(4)); }); });
(void)({ const Value t184742 = P14_77781; ({ const Value t184743[] = {({ const Value t184744[] = {TX(9480)}; call(G.half2_3316, undefined, t184744, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184742, NM(192), SITE(118318), t184743, uint32_t(4)); }); });
(void)({ const Value t184745 = P14_77781; ({ const Value t184746[] = {({ const Value t184747[] = {TX(9481)}; call(G.arch_3317, undefined, t184747, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t184745, NM(156), SITE(118319), t184746, uint32_t(4)); }); });
(void)({ const Value t184748 = P14_77781; ({ const Value t184749[] = {({ const Value t184750[] = {TX(9482)}; call(G.arch_3317, undefined, t184750, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184748, NM(156), SITE(118320), t184749, uint32_t(4)); }); });
(void)({ const Value t184751 = P14_77781; ({ const Value t184752[] = {({ const Value t184753[] = {TX(9483)}; call(G.arch_3317, undefined, t184753, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.3)}; invoke(t184751, NM(156), SITE(118321), t184752, uint32_t(4)); }); });
(void)({ const Value t184754 = P14_77781; ({ const Value t184755[] = {({ const Value t184756[] = {TX(9484)}; call(G.half2_3316, undefined, t184756, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t184754, NM(192), SITE(118322), t184755, uint32_t(4)); }); });
(void)({ const Value t184757 = P14_77781; ({ const Value t184758[] = {({ const Value t184759[] = {TX(9485)}; call(G.half2_3316, undefined, t184759, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1621), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t184757, NM(192), SITE(118323), t184758, uint32_t(4)); }); });
(void)({ const Value t184760 = P14_77781; ({ const Value t184761[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t184760, NM(542), SITE(118324), t184761, uint32_t(4)); }); });
(void)({ const Value t184762 = P14_77781; ({ const Value t184763[] = {({ const Value t184764[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3320, undefined, t184764, uint32_t(3)); }), TX(2304)}; invoke(t184762, NM(154), SITE(118325), t184763, uint32_t(2)); }); });
(void)({ const Value t184765 = P14_77781; ({ const Value t184766[] = {({ const Value t184767[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box5_3321, undefined, t184767, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t184765, NM(154), SITE(118326), t184766, uint32_t(3)); }); });
(void)({ const Value t184768 = P14_77781; ({ const Value t184769[] = {TX(1405), ({ const Value t184770[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box5_3321, undefined, t184770, uint32_t(5)); }), TX(8024)}; invoke(t184768, NM(217), SITE(118327), t184769, uint32_t(3)); }); });
Value L2_77783 = TX(9486);
(void)({ const Value t184771 = P14_77781; ({ const Value t184772[] = {({ const Value t184773[] = {TX(9487)}; call(G.shut_3318, undefined, t184773, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184771, NM(169), SITE(118328), t184772, uint32_t(3)); }); });
(void)({ const Value t184774 = P14_77781; ({ const Value t184775[] = {TX(23), ({ const Value t184776[] = {L2_77783}; call(G.shut_3318, undefined, t184776, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t184774, NM(217), SITE(118329), t184775, uint32_t(3)); }); });
(void)({ const Value t184777 = P14_77781; ({ const Value t184778[] = {TX(1711), ({ const Value t184779[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3320, undefined, t184779, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184777, NM(217), SITE(118330), t184778, uint32_t(3)); }); });
(void)({ const Value t184780 = P14_77781; ({ const Value t184781[] = {TX(2329), ({ const Value t184782[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3320, undefined, t184782, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t184780, NM(217), SITE(118331), t184781, uint32_t(3)); }); });
(void)({ const Value t184783 = P14_77781; ({ const Value t184784[] = {({ const Value t184785[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3320, undefined, t184785, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t184783, NM(1709), SITE(118332), t184784, uint32_t(4)); }); });
(void)({ const Value t184786 = P14_77781; ({ const Value t184787[] = {({ const Value t184788[] = {L2_77783}; call(G.shut_3318, undefined, t184788, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184786, NM(1710), SITE(118333), t184787, uint32_t(4)); }); });
(void)({ const Value t184789 = P14_77781; ({ const Value t184790[] = {({ const Value t184791[] = {TX(9488)}; call(G.shut_3318, undefined, t184791, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184789, NM(169), SITE(118334), t184790, uint32_t(2)); }); });
(void)({ const Value t184792 = P14_77781; ({ const Value t184793[] = {({ const Value t184794[] = {TX(9489)}; call(G.shut_3318, undefined, t184794, uint32_t(1)); }), TX(1408)}; invoke(t184792, NM(154), SITE(118335), t184793, uint32_t(2)); }); });
(void)({ const Value t184795 = P14_77781; ({ const Value t184796[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t184795, NM(709), SITE(118336), t184796, uint32_t(5)); }); });
(void)({ const Value t184797 = P14_77781; ({ const Value t184798[] = {({ const Value t184799[] = {TX(9490)}; call(G.run4_3319, undefined, t184799, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t184797, NM(1709), SITE(118337), t184798, uint32_t(4)); }); });
(void)({ const Value t184800 = P14_77781; ({ const Value t184801[] = {({ const Value t184802[] = {TX(9491)}; call(G.run4_3319, undefined, t184802, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184800, NM(1709), SITE(118338), t184801, uint32_t(4)); }); });
return undefined;
}
// under5 112371
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78102 = c[0]; Value w_78103 = c[1]; Value y02_78104 = c[2]; Value y12_78105 = c[3]; 
return ({ const Value t188250 = P14_78102; ({ const Value t188251[] = {({ const Value t188252[] = {Value(0.0), Value((num(add(y02_78104, y12_78105)) / 2.0)), w_78103, Value((num(y12_78105) - num(y02_78104))), Value(2.0)}; call(G.box6_3371, undefined, t188252, uint32_t(5)); }), y02_78104, y12_78105, listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1408), Value(0.85)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t188250, NM(192), SITE(119479), t188251, uint32_t(4)); }); });
}
// dash 114743
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78697 = c[0]; 
Value red_78698 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_78699 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t192334[] = {P14_78697, TX(11004), Value((-29.0)), Value((-23.4)), red_78698, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3414, undefined, t192334, uint32_t(6)); });
(void)({ const Value t192335 = P14_78697; ({ const Value t192336[] = {TX(11005), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_78699, Value(0.9)}), listed({Value(1.0), lo_78699, Value(0.25)})})}; invoke(t192335, NM(192), SITE(121087), t192336, uint32_t(4)); }); });
(void)({ const Value t192337 = P14_78697; ({ const Value t192338[] = {TX(11006), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t192337, NM(156), SITE(121088), t192338, uint32_t(4)); }); });
Value b_78700 = TX(11007);
(void)({ const Value t192339 = P14_78697; ({ const Value t192340[] = {b_78700, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t192339, NM(154), SITE(121089), t192340, uint32_t(2)); }); });
(void)({ const Value t192341 = P14_78697; ({ const Value t192342[] = {b_78700, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t192341, NM(192), SITE(121090), t192342, uint32_t(4)); }); });
(void)({ const Value t192343 = P14_78697; ({ const Value t192344[] = {b_78700, Value(0.5), TX(1408), Value(0.9)}; invoke(t192343, NM(156), SITE(121091), t192344, uint32_t(4)); }); });

(void)f13353((-39.0), (-22.0), (-29.4), (-18.6), P14_78697);
(void)f13353((-39.0), (-22.0), (-40.4), (-29.8), P14_78697);
(void)f13353(17.0, 34.4, (-29.4), (-18.6), P14_78697);
(void)f13353(17.0, 35.4, (-40.4), (-29.8), P14_78697);
{ double i_78706 = 0.0;
for (; (i_78706 < 4.0); (i_78706 = (i_78706 + 1.0))) {
{
(void)({ const Value t192346 = P14_78697; ({ const Value t192347[] = {({ const Value t192348[] = {Value((19.0 + (i_78706 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3402, undefined, t192348, uint32_t(5)); }), TX(1408)}; invoke(t192346, NM(154), SITE(121092), t192347, uint32_t(2)); }); });
(void)({ const Value t192349 = P14_78697; ({ const Value t192350[] = {({ const Value t192351[] = {Value((20.0 + (i_78706 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3402, undefined, t192351, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t192349, NM(154), SITE(121093), t192350, uint32_t(2)); }); });
}
} }
(void)({ const Value t192352[] = {P14_78697, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192352, uint32_t(6)); });
(void)({ const Value t192353[] = {P14_78697, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192353, uint32_t(6)); });
(void)({ const Value t192354 = P14_78697; ({ const Value t192355[] = {({ const Value t192356[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192356, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t192354, NM(154), SITE(121094), t192355, uint32_t(2)); }); });
(void)({ const Value t192357 = P14_78697; ({ const Value t192358[] = {({ const Value t192359[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192359, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t192357, NM(192), SITE(121095), t192358, uint32_t(4)); }); });
(void)({ const Value t192360[] = {P14_78697, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3411, undefined, t192360, uint32_t(6)); });
(void)({ const Value t192361[] = {P14_78697, Value((-50.0)), Value((-24.0)), Value((-70.0)), Value(60.0), Value(6.6), Value(8.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192361, uint32_t(8)); });
(void)({ const Value t192362[] = {P14_78697, Value((-46.6)), Value((-24.0)), Value((-66.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t192362, uint32_t(8)); });
(void)({ const Value t192363[] = {P14_78697, Value(100.0), Value((-24.0)), Value(122.0), Value(60.0), Value(8.0), Value(10.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192363, uint32_t(8)); });
(void)({ const Value t192364[] = {P14_78697, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3415, undefined, t192364, uint32_t(5)); });
return undefined;
}
// oct 115722
Value w13386(const Call& c) { (void)c;     Value x_78936 = c[0]; Value y_78937 = c[1]; Value w_78938 = c[2]; Value h4_78939 = c[3]; Value c2_78940 = c[4]; 
return glue({TX(2295), add(Value((num(x_78936) - (num(w_78938) / 2.0))), c2_78940), TX(25), Value((num(y_78937) - (num(h4_78939) / 2.0))), TX(2300), Value((num(w_78938) - (2.0 * num(c2_78940)))), TX(2339), c2_78940, TX(25), c2_78940, TX(2301), Value((num(h4_78939) - (2.0 * num(c2_78940)))), TX(2339), Value((-num(c2_78940))), TX(25), c2_78940, TX(2300), Value(((2.0 * num(c2_78940)) - num(w_78938))), TX(2339), Value((-num(c2_78940))), TX(25), Value((-num(c2_78940))), TX(2301), Value(((2.0 * num(c2_78940)) - num(h4_78939))), TX(2297)});
}
// T4 115792
Value f13393(double d_78986) { 
return glue({TX(2295), Value((14.4 - d_78986)), TX(25), Value((77.0 + d_78986)), TX(2312), Value((13.8 - d_78986)), TX(25), Value(74.6), TX(183), Value((13.8 - d_78986)), TX(25), Value(72.6), TX(183), Value((14.4 - d_78986)), TX(25), Value((71.6 - d_78986)), TX(11338), Value((71.4 - d_78986)), TX(11339), Value((71.2 - d_78986)), TX(11340), Value((69.6 - d_78986)), TX(11333), Value((69.4 - d_78986)), TX(2296), Value((79.6 + d_78986)), TX(25), Value((69.6 - d_78986)), TX(2312), Value((80.8 + d_78986)), TX(11341), Value((81.4 + d_78986)), TX(10429), Value((81.2 + d_78986)), TX(25), Value((77.4 + d_78986)), TX(10449), Value((78.0 + d_78986)), TX(11342), Value((78.0 + d_78986)), TX(2377), Value((77.2 + d_78986)), TX(11343), Value((77.1 + d_78986)), TX(2297)});
}
// front 116479
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79169 = c[0]; 
Value D9_79170 = ({ const Value t195302[] = {G.F39_3438}; call(G.sym_3368, undefined, t195302, uint32_t(1)); });
(void)({ const Value t195303 = P14_79169; ({ const Value t195304[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t195303, NM(513), SITE(122249), t195304, uint32_t(3)); }); });
(void)({ const Value t195305 = P14_79169; ({ const Value t195306[] = {TX(11593), TX(1400)}; invoke(t195305, NM(169), SITE(122250), t195306, uint32_t(2)); }); });
(void)({ const Value t195307 = P14_79169; ({ const Value t195308[] = {TX(11591), TX(1400)}; invoke(t195307, NM(154), SITE(122251), t195308, uint32_t(2)); }); });
(void)({ const Value t195309[] = {P14_79169, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t195309, uint32_t(4)); });
(void)({ const Value t195310 = P14_79169; ({ const Value t195311[] = {D9_79170}; invoke(t195310, NM(154), SITE(122252), t195311, uint32_t(1)); }); });
(void)({ const Value t195312[] = {P14_79169, D9_79170, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3372, undefined, t195312, uint32_t(5)); });
Value W6_79171 = TX(11594);
(void)({ const Value t195313[] = {P14_79169, W6_79171, TX(11595), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t195313, uint32_t(6)); });
(void)({ const Value t195314 = P14_79169; ({ const Value t195315[] = {({ const Value t195316[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box6_3371, undefined, t195316, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195314, NM(154), SITE(122253), t195315, uint32_t(3)); }); });
(void)({ const Value t195317 = P14_79169; ({ const Value t195318[] = {TX(11596), Value(0.9), TX(1408), Value(1.0)}; invoke(t195317, NM(156), SITE(122254), t195318, uint32_t(4)); }); });
(void)({ const Value t195319 = P14_79169; ({ const Value t195320[] = {({ const Value t195321[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t195321, uint32_t(3)); }), TX(1408)}; invoke(t195319, NM(154), SITE(122255), t195320, uint32_t(2)); }); });
(void)({ const Value t195322 = P14_79169; ({ const Value t195323[] = {({ const Value t195324[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3370, undefined, t195324, uint32_t(3)); }), TX(1408)}; invoke(t195322, NM(154), SITE(122256), t195323, uint32_t(2)); }); });
Value N8_79172 = TX(11597);
(void)({ const Value t195325 = P14_79169; ({ const Value t195326[] = {N8_79172, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t195325, NM(192), SITE(122257), t195326, uint32_t(4)); }); });
(void)({ const Value t195327 = P14_79169; ({ const Value t195328[] = {TX(11598), Value(0.5), TX(2299), Value(0.8)}; invoke(t195327, NM(1709), SITE(122258), t195328, uint32_t(4)); }); });
(void)({ const Value t195329 = P14_79169; ({ const Value t195330[] = {TX(11599), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t195329, NM(1710), SITE(122259), t195330, uint32_t(4)); }); });
(void)({ const Value t195331 = P14_79169; ({ const Value t195332[] = {TX(11600), Value(0.45), TX(1339), Value(0.6)}; invoke(t195331, NM(1709), SITE(122260), t195332, uint32_t(4)); }); });
Value V3_79173 = TX(11601);
(void)({ const Value t195333 = P14_79169; ({ const Value t195334[] = {V3_79173, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t195333, NM(169), SITE(122261), t195334, uint32_t(2)); }); });
{ double x_79178 = 5.0;
for (; (x_79178 < 30.0); (void)(x_79178 = (x_79178 + 1.5))) {
(void)({ const Value t195336 = P14_79169; ({ const Value t195337[] = {glue({TX(2295), Value(x_79178), TX(11602), Value((x_79178 + 0.4)), TX(11603)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t195336, NM(1709), SITE(122262), t195337, uint32_t(4)); }); });
} }
(void)({ const Value t195338 = P14_79169; ({ const Value t195339[] = {V3_79173, Value(0.45), TX(2299), Value(0.8)}; invoke(t195338, NM(1709), SITE(122263), t195339, uint32_t(4)); }); });
(void)({ const Value t195340 = P14_79169; ({ const Value t195341[] = {TX(11604), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t195340, NM(1710), SITE(122264), t195341, uint32_t(4)); }); });
(void)({ const Value t195342 = P14_79169; ({ const Value t195343[] = {TX(11605), Value(0.5), TX(1400), Value(0.4)}; invoke(t195342, NM(156), SITE(122265), t195343, uint32_t(4)); }); });
(void)({ const Value t195344 = P14_79169; ({ const Value t195345[] = {TX(11606), TX(1408), Value(0.85)}; invoke(t195344, NM(154), SITE(122266), t195345, uint32_t(3)); }); });
(void)({ const Value t195346 = P14_79169; ({ const Value t195347[] = {TX(11606), Value(0.4), TX(2299), Value(0.6)}; invoke(t195346, NM(156), SITE(122267), t195347, uint32_t(4)); }); });
(void)({ const Value t195348 = P14_79169; ({ const Value t195349[] = {TX(11607), Value(0.55), TX(2299), Value(0.85)}; invoke(t195348, NM(156), SITE(122268), t195349, uint32_t(4)); }); });
Value G14_79174 = TX(11608);
(void)({ const Value t195350 = P14_79169; ({ const Value t195351[] = {TX(11609), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t195350, NM(192), SITE(122269), t195351, uint32_t(4)); }); });
(void)({ const Value t195352 = P14_79169; ({ const Value t195353[] = {G14_79174, TX(1408)}; invoke(t195352, NM(154), SITE(122270), t195353, uint32_t(2)); }); });
(void)({ const Value t195354[] = {P14_79169, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_3439, undefined, t195354, uint32_t(6)); });
(void)({ const Value t195355 = P14_79169; ({ const Value t195356[] = {G14_79174, Value(0.5), TX(2299), Value(0.8)}; invoke(t195355, NM(156), SITE(122271), t195356, uint32_t(4)); }); });
(void)({ const Value t195357 = P14_79169; ({ const Value t195358[] = {TX(11610), Value(0.45), TX(2299), Value(0.7)}; invoke(t195357, NM(1709), SITE(122272), t195358, uint32_t(4)); }); });
Value L2_79175 = TX(11611);
(void)({ const Value t195359 = P14_79169; ({ const Value t195360[] = {L2_79175, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t195359, NM(169), SITE(122273), t195360, uint32_t(2)); }); });
(void)({ const Value t195361 = P14_79169; ({ const Value t195362[] = {TX(11612), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195361, NM(169), SITE(122274), t195362, uint32_t(2)); }); });
(void)({ const Value t195363 = P14_79169; ({ const Value t195364[] = {TX(11613), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t195363, NM(169), SITE(122275), t195364, uint32_t(2)); }); });
(void)({ const Value t195365 = P14_79169; ({ const Value t195366[] = {TX(166), ({ const Value t195367[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3370, undefined, t195367, uint32_t(3)); })}; invoke(t195365, NM(217), SITE(122276), t195366, uint32_t(2)); }); });
(void)({ const Value t195368 = P14_79169; ({ const Value t195369[] = {TX(8000), ({ const Value t195370[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box6_3371, undefined, t195370, uint32_t(5)); })}; invoke(t195368, NM(217), SITE(122277), t195369, uint32_t(2)); }); });
{ double x_79179 = 42.0;
for (; (x_79179 < 57.0); (void)(x_79179 = (x_79179 + 1.4))) {
(void)({ const Value t195372 = P14_79169; ({ const Value t195373[] = {glue({TX(2295), Value(x_79179), TX(11614), Value(x_79179), TX(11451)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t195372, NM(1709), SITE(122278), t195373, uint32_t(4)); }); });
} }
(void)({ const Value t195374 = P14_79169; ({ const Value t195375[] = {TX(1711), TX(11615), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t195374, NM(217), SITE(122279), t195375, uint32_t(3)); }); });
(void)({ const Value t195376 = P14_79169; ({ const Value t195377[] = {TX(11616), Value(0.5), TX(1408), Value(0.85)}; invoke(t195376, NM(1709), SITE(122280), t195377, uint32_t(4)); }); });
(void)({ const Value t195378 = P14_79169; ({ const Value t195379[] = {L2_79175, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195378, NM(1710), SITE(122281), t195379, uint32_t(4)); }); });
(void)({ const Value t195380 = P14_79169; ({ const Value t195381[] = {L2_79175, Value(0.5), TX(2299), Value(0.85)}; invoke(t195380, NM(1709), SITE(122282), t195381, uint32_t(4)); }); });
(void)({ const Value t195382 = P14_79169; ({ const Value t195383[] = {TX(11617), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195382, NM(192), SITE(122283), t195383, uint32_t(4)); }); });
(void)({ const Value t195384 = P14_79169; ({ const Value t195385[] = {TX(11618), Value(0.45), TX(2299), Value(0.7)}; invoke(t195384, NM(1709), SITE(122284), t195385, uint32_t(4)); }); });
(void)({ const Value t195386 = P14_79169; ({ const Value t195387[] = {TX(11619), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.08)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t195386, NM(1710), SITE(122285), t195387, uint32_t(4)); }); });
(void)({ const Value t195388 = P14_79169; ({ const Value t195389[] = {TX(11620), Value(0.4), TX(2299), Value(0.5)}; invoke(t195388, NM(1709), SITE(122286), t195389, uint32_t(4)); }); });
Value O2_79176 = TX(11621);
(void)({ const Value t195390 = P14_79169; ({ const Value t195391[] = {O2_79176, TX(1408)}; invoke(t195390, NM(169), SITE(122287), t195391, uint32_t(2)); }); });
(void)({ const Value t195392[] = {P14_79169, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_3439, undefined, t195392, uint32_t(6)); });
(void)({ const Value t195393 = P14_79169; ({ const Value t195394[] = {O2_79176, Value(0.45), TX(2299), Value(0.8)}; invoke(t195393, NM(1709), SITE(122288), t195394, uint32_t(4)); }); });
(void)({ const Value t195395 = P14_79169; ({ const Value t195396[] = {({ const Value t195397[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195397, uint32_t(3)); }), TX(1400)}; invoke(t195395, NM(169), SITE(122289), t195396, uint32_t(2)); }); });
(void)({ const Value t195398 = P14_79169; ({ const Value t195399[] = {({ const Value t195400[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195400, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t195398, NM(1709), SITE(122290), t195399, uint32_t(4)); }); });
(void)({ const Value t195401 = P14_79169; ({ const Value t195402[] = {({ const Value t195403[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3370, undefined, t195403, uint32_t(3)); }), TX(1408)}; invoke(t195401, NM(169), SITE(122291), t195402, uint32_t(2)); }); });
(void)({ const Value t195404 = P14_79169; ({ const Value t195405[] = {({ const Value t195406[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3370, undefined, t195406, uint32_t(3)); }), TX(1407)}; invoke(t195404, NM(169), SITE(122292), t195405, uint32_t(2)); }); });
(void)({ const Value t195407 = P14_79169; ({ const Value t195408[] = {({ const Value t195409[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195409, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t195407, NM(169), SITE(122293), t195408, uint32_t(2)); }); });
(void)({ const Value t195410 = P14_79169; ({ const Value t195411[] = {({ const Value t195412[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195412, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t195410, NM(1710), SITE(122294), t195411, uint32_t(4)); }); });
(void)({ const Value t195413 = P14_79169; ({ const Value t195414[] = {TX(11622), Value(0.25), TX(2318), Value(0.6)}; invoke(t195413, NM(1709), SITE(122295), t195414, uint32_t(4)); }); });
(void)({ const Value t195415 = P14_79169; ({ const Value t195416[] = {({ const Value t195417[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3370, undefined, t195417, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t195415, NM(1709), SITE(122296), t195416, uint32_t(4)); }); });
Value M6_79177 = TX(11623);
(void)({ const Value t195418 = P14_79169; ({ const Value t195419[] = {M6_79177, TX(1408)}; invoke(t195418, NM(154), SITE(122297), t195419, uint32_t(2)); }); });
(void)({ const Value t195420 = P14_79169; ({ const Value t195421[] = {({ const Value t195422[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box6_3371, undefined, t195422, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t195420, NM(192), SITE(122298), t195421, uint32_t(4)); }); });
{ double y_79180 = 31.0;
for (; (y_79180 < 45.0); (void)(y_79180 = (y_79180 + 1.2))) {
(void)({ const Value t195424 = P14_79169; ({ const Value t195425[] = {glue({TX(11624), Value(y_79180), TX(11625), Value(y_79180)}), Value(0.4), TX(1408), Value(0.7)}; invoke(t195424, NM(156), SITE(122299), t195425, uint32_t(4)); }); });
} }
(void)({ const Value t195426[] = {P14_79169, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_3439, undefined, t195426, uint32_t(8)); });
(void)({ const Value t195427 = P14_79169; ({ const Value t195428[] = {M6_79177, Value(0.5), TX(2299), Value(0.8)}; invoke(t195427, NM(156), SITE(122300), t195428, uint32_t(4)); }); });
(void)({ const Value t195429 = P14_79169; ({ const Value t195430[] = {TX(11626), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195429, NM(1710), SITE(122301), t195430, uint32_t(4)); }); });
(void)({ const Value t195431 = P14_79169; ({ const Value t195432[] = {TX(11627), Value(0.35), TX(2299), Value(0.5)}; invoke(t195431, NM(1709), SITE(122302), t195432, uint32_t(4)); }); });
(void)({ const Value t195433 = P14_79169; ({ const Value t195434[] = {TX(11628), Value(0.55), TX(2299), Value(0.75)}; invoke(t195433, NM(156), SITE(122303), t195434, uint32_t(4)); }); });
(void)({ const Value t195435 = P14_79169; ({ const Value t195436[] = {TX(11629), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195435, NM(192), SITE(122304), t195436, uint32_t(4)); }); });
(void)({ const Value t195437 = P14_79169; ({ const Value t195438[] = {TX(11630), TX(1408)}; invoke(t195437, NM(169), SITE(122305), t195438, uint32_t(2)); }); });
(void)({ const Value t195439 = P14_79169; ({ const Value t195440[] = {TX(11631), Value(0.5), TX(1400), Value(0.9)}; invoke(t195439, NM(1709), SITE(122306), t195440, uint32_t(4)); }); });
for (Walk t195441(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t195441.next();) { Value y_79181 = t195441.now();
(void)({ const Value t195442 = P14_79169; ({ const Value t195443[] = {glue({TX(11632), y_79181, TX(11633), add(y_79181, Value(0.3)), TX(11633), add(y_79181, Value(2.2)), TX(11634), add(y_79181, Value(1.8)), TX(2297)}), TX(1408), Value(0.85)}; invoke(t195442, NM(169), SITE(122307), t195443, uint32_t(3)); }); });
}
(void)({ const Value t195444 = P14_79169; ({ const Value t195445[] = {({ const Value t195446[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t195446, uint32_t(5)); }), TX(1408)}; invoke(t195444, NM(154), SITE(122308), t195445, uint32_t(2)); }); });
(void)({ const Value t195447 = P14_79169; ({ const Value t195448[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t195447, NM(542), SITE(122309), t195448, uint32_t(4)); }); });
(void)({ const Value t195449 = P14_79169; ({ const Value t195450[] = {({ const Value t195451[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3370, undefined, t195451, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t195449, NM(169), SITE(122310), t195450, uint32_t(2)); }); });
return undefined;
}
// p 117082
Value f13433(double r_79348, double t_79349, double c2_79344, double s2_79345) { 
return glue({({ const Value t196385 = Value(((r_79348 * c2_79344) - (t_79349 * s2_79345))); ({ const Value t196386[] = {Value(2.0)}; invoke(t196385, NM(145), SITE(122672), t196386, uint32_t(1)); }); }), TX(25), ({ const Value t196387 = Value(((r_79348 * s2_79345) + (t_79349 * c2_79344))); ({ const Value t196388[] = {Value(2.0)}; invoke(t196387, NM(145), SITE(122673), t196388, uint32_t(1)); }); })});
}
// draw 119312
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79930 = c[0]; Value L2_79931 = c[1]; Value X_79932 = c[2]; 
const Value t200652 = listOf(({ const Value t200651[] = {P14_79930, L2_79931, X_79932, made(SHAPE(1894), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200651, uint32_t(4)); })); Value x_79933 = element(t200652, 0.0); Value y_79934 = element(t200652, 1.0);
(void)({ const Value t200653[] = {P14_79930, ({ const Value t200654[] = {Value((num(x_79933) * 0.52)), Value(0.0), Value((num(x_79933) * 0.36)), Value((num(y_79934) - 1.0))}; call(G.between4_3493, undefined, t200654, uint32_t(4)); }), Value(0.0), y_79934, Value(0.15)}; call(G.raise_3486, undefined, t200653, uint32_t(5)); });
(void)({ const Value t200655[] = {P14_79930, Value((num(x_79933) * 0.52)), Value((num(x_79933) * 0.36)), Value(0.0), Value((num(y_79934) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3480, undefined, t200655, uint32_t(7)); });
(void)({ const Value t200656[] = {P14_79930, ({ const Value t200657[] = {Value((num(x_79933) * 0.52)), Value(0.0), Value((num(x_79933) * 0.36)), Value((num(y_79934) - 1.0))}; call(G.two5_3491, undefined, t200657, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200656, uint32_t(4)); });
(void)({ const Value t200658[] = {P14_79930, ({ const Value t200659[] = {Value((num(x_79933) * 0.58)), Value(0.0), Value((num(x_79933) * 0.42)), Value((num(y_79934) - 1.0))}; call(G.two5_3491, undefined, t200659, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim5_3482, undefined, t200658, uint32_t(4)); });
(void)({ const Value t200660[] = {P14_79930, ({ const Value t200661[] = {Value((num(x_79933) * 0.86)), Value(0.0), Value((num(x_79933) * 0.8)), Value((num(y_79934) - 10.0)), Value(2.0)}; call(G.two5_3491, undefined, t200661, uint32_t(5)); }), Value(0.22)}; call(G.fold_3485, undefined, t200660, uint32_t(3)); });
return undefined;
}
// function 120233
Value w13631(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201881; t201881 = ({ const Value t201882 = G.spare2_3507; if (t201882.none()) goto L201880; invoke(t201882, NM(3012), SITE(124770), nullptr, uint32_t(0)); }); L201880: t201881; });
(void)({ Value t201884; t201884 = ({ const Value t201885 = G.spare22_3508; if (t201885.none()) goto L201883; invoke(t201885, NM(3012), SITE(124771), nullptr, uint32_t(0)); }); L201883: t201884; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// quad 120879
Value f13706(Value a2_80789, Value b_80790, Value c2_80791, Value d_80792, Value col_80793, double k_80794, Box* n3_80787, Value v_80786) { 
if (({ Value t202874 = add(n3_80787->v, Value(54.0)); less(t202874, lengthOf(v_80786, SITE(125582)), 1); })) {
return undefined;
}
for (Walk t202875(listed({a2_80789, b_80790, c2_80791, a2_80789, c2_80791, d_80792})); t202875.next();) { Value p_80795 = t202875.now();
{
(void)({ double t202878 = ({ const double t202876 = num(n3_80787->v); n3_80787->v = Value((t202876 + 1.0)); t202876; }); ({ const Value t202877 = element(p_80795, 0.0); put(v_80786, Value(t202878), t202877); t202877; }); });
(void)({ double t202881 = ({ const double t202879 = num(n3_80787->v); n3_80787->v = Value((t202879 + 1.0)); t202879; }); ({ const Value t202880 = element(p_80795, 1.0); put(v_80786, Value(t202881), t202880); t202880; }); });
(void)({ double t202884 = ({ const double t202882 = num(n3_80787->v); n3_80787->v = Value((t202882 + 1.0)); t202882; }); ({ const Value t202883 = element(p_80795, 2.0); put(v_80786, Value(t202884), t202883); t202883; }); });
(void)({ const double t202886 = 0.0; put(v_80786, Value(({ const double t202885 = num(n3_80787->v); n3_80787->v = Value((t202885 + 1.0)); t202885; })), Value(t202886)); t202886; });
(void)({ const double t202888 = 0.0; put(v_80786, Value(({ const double t202887 = num(n3_80787->v); n3_80787->v = Value((t202887 + 1.0)); t202887; })), Value(t202888)); t202888; });
(void)({ double t202891 = ({ const double t202889 = num(n3_80787->v); n3_80787->v = Value((t202889 + 1.0)); t202889; }); ({ const double t202890 = (num(element(col_80793, 0.0)) / 255.0); put(v_80786, Value(t202891), Value(t202890)); t202890; }); });
(void)({ double t202894 = ({ const double t202892 = num(n3_80787->v); n3_80787->v = Value((t202892 + 1.0)); t202892; }); ({ const double t202893 = (num(element(col_80793, 1.0)) / 255.0); put(v_80786, Value(t202894), Value(t202893)); t202893; }); });
(void)({ double t202897 = ({ const double t202895 = num(n3_80787->v); n3_80787->v = Value((t202895 + 1.0)); t202895; }); ({ const double t202896 = (num(element(col_80793, 2.0)) / 255.0); put(v_80786, Value(t202897), Value(t202896)); t202896; }); });
(void)({ const double t202899 = k_80794; put(v_80786, Value(({ const double t202898 = num(n3_80787->v); n3_80787->v = Value((t202898 + 1.0)); t202898; })), Value(t202899)); t202899; });
}
}
return undefined;
}
// shade 122689
Value w13855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_81812 = c[0]; Value turn4_81813 = c[1]; Value sh2_81814 = c[2]; Value k_81815 = c[3]; 
Value gl_81816 = get(self, NM(278), SITE(128254)); Value g_81817 = get(gl_81816, NM(192), SITE(128255)); Value l_81818 = get(self, NM(3068), SITE(128256)); double X_81819 = (num(get(sh2_81814, NM(32), SITE(128257))) * 0.66); double Z5_81820 = (num(get(sh2_81814, NM(11), SITE(128258))) * 0.56); Value C3_81821 = listed({Value(0.02), Value(0.022), Value(0.025), k_81815});
double j_81822 = 0.0;
for (Walk t205822(G.CORN2_3595); t205822.next();) { const Value t205823 = listOf(t205822.now()); Value u_81823 = element(t205823, 0.0); Value v_81824 = element(t205823, 1.0);
for (Walk t205824(listed({Value(0.0)})); t205824.next();) { Value q2_81825 = t205824.now();
{
double x_81826 = (num(u_81823) * X_81819); double z_81827 = (num(v_81824) * Z5_81820);
(void)({ q2_81825; undefined; });
(void)({ double t205829 = ({ const double t205827 = j_81822; j_81822 = (t205827 + 1.0); t205827; }); ({ const Value t205828 = ({ Value t205826 = ({ Value t205825 = element(at11_81812, 0.0); add(t205825, Value((num(element(turn4_81813, 0.0)) * x_81826))); }); add(t205826, Value((num(element(turn4_81813, 8.0)) * z_81827))); }); put(l_81818, Value(t205829), t205828); t205828; }); });
(void)({ double t205834 = ({ const double t205832 = j_81822; j_81822 = (t205832 + 1.0); t205832; }); ({ const Value t205833 = ({ Value t205831 = ({ Value t205830 = add(element(at11_81812, 1.0), Value(0.03)); add(t205830, Value((num(element(turn4_81813, 1.0)) * x_81826))); }); add(t205831, Value((num(element(turn4_81813, 9.0)) * z_81827))); }); put(l_81818, Value(t205834), t205833); t205833; }); });
(void)({ double t205839 = ({ const double t205837 = j_81822; j_81822 = (t205837 + 1.0); t205837; }); ({ const Value t205838 = ({ Value t205836 = ({ Value t205835 = element(at11_81812, 2.0); add(t205835, Value((num(element(turn4_81813, 2.0)) * x_81826))); }); add(t205836, Value((num(element(turn4_81813, 10.0)) * z_81827))); }); put(l_81818, Value(t205839), t205838); t205838; }); });
(void)({ const Value t205841 = u_81823; put(l_81818, Value(({ const double t205840 = j_81822; j_81822 = (t205840 + 1.0); t205840; })), t205841); t205841; });
(void)({ const Value t205843 = v_81824; put(l_81818, Value(({ const double t205842 = j_81822; j_81822 = (t205842 + 1.0); t205842; })), t205843); t205843; });
for (Walk t205844(C3_81821); t205844.next();) { Value c2_81828 = t205844.now();
(void)({ const Value t205846 = c2_81828; put(l_81818, Value(({ const double t205845 = j_81822; j_81822 = (t205845 + 1.0); t205845; })), t205846); t205846; });
}
}
}
}
(void)({ const Value t205847 = g_81817; ({ const Value t205848[] = {Value(false)}; invoke(t205847, NM(1677), SITE(128259), t205848, uint32_t(1)); }); });
(void)({ const Value t205849 = gl_81816; ({ const Value t205850[] = {TX(2291)}; invoke(t205849, NM(568), SITE(128260), t205850, uint32_t(1)); }); });
(void)({ const Value t205851 = g_81817; ({ const Value t205852[] = {element(get(get(get(get(gl_81816, NM(571), SITE(128261)), NM(59), SITE(128262)), NM(818), SITE(128263)), NM(6), SITE(128264)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205851, NM(1678), SITE(128265), t205852, uint32_t(4)); }); });
(void)({ const Value t205853 = gl_81816; ({ const Value t205854[] = {TX(2291), l_81818, Value(j_81822)}; invoke(t205853, NM(757), SITE(128266), t205854, uint32_t(3)); }); });
(void)({ const Value t205855 = gl_81816; ({ const Value t205856[] = {TX(2291), l_81818, Value(j_81822)}; invoke(t205855, NM(757), SITE(128267), t205856, uint32_t(3)); }); });
(void)({ const Value t205857 = g_81817; ({ const Value t205858[] = {Value(true)}; invoke(t205857, NM(1677), SITE(128268), t205858, uint32_t(1)); }); });
return undefined;
}
// top 123803
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_82464 = c[0]; 
const Value t207126 = listOf(get(self, NM(195), SITE(129426))); Value a2_82465 = element(t207126, 0.0); Value b_82466 = element(t207126, 1.0); Value c2_82467 = element(t207126, 2.0);
if ((({ Value t207127 = element(b_82466, 0.0); (num(t207127) - num(element(a2_82465, 0.0))); }) < 1.0)) {
return ({ const Value t207128[] = {element(b_82466, 1.0), element(c2_82467, 1.0), Value(({ double t207130 = (num(u_82464) - num(element(b_82466, 0.0))); (t207130 / ({ Value t207129 = element(c2_82467, 0.0); (num(t207129) - num(element(b_82466, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207128, uint32_t(3)); });
}
return (less(u_82464, element(b_82466, 0.0), 0) ? ({ const Value t207131[] = {element(a2_82465, 1.0), element(b_82466, 1.0), Value(({ double t207133 = (num(u_82464) - num(element(a2_82465, 0.0))); (t207133 / ({ Value t207132 = element(b_82466, 0.0); (num(t207132) - num(element(a2_82465, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207131, uint32_t(3)); }) : ({ const Value t207134[] = {element(b_82466, 1.0), element(c2_82467, 1.0), Value(({ double t207136 = (num(u_82464) - num(element(b_82466, 0.0))); (t207136 / ({ Value t207135 = element(c2_82467, 0.0); (num(t207135) - num(element(b_82466, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207134, uint32_t(3)); }));
}
// l 123826
Value w13986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82493 = c[0]; Value t207176 = c[1]; if (t207176.undef()) t207176 = Value(0.4); Value w_82494 = t207176; Value t207177 = c[2]; if (t207177.undef()) t207177 = TX(1408); Value col_82495 = t207177; Value t207178 = c[3]; if (t207178.undef()) t207178 = Value(0.8); Value a2_82496 = t207178; Value t207179 = c[4]; if (t207179.undef()) t207179 = Value(0.0); Value o_82497 = t207179; 
(void)({ const Value t207180 = get(self, NM(601), SITE(129445)); ({ const Value t207181[] = {({ const Value t207182 = self; ({ const Value t207183[] = {t_82493, Value(false), o_82497}; invoke(t207182, NM(755), SITE(129446), t207183, uint32_t(3)); }); }), w_82494, col_82495, a2_82496}; invoke(t207180, NM(156), SITE(129447), t207181, uint32_t(4)); }); });
return undefined;
}
// function 123889
Value w14001(const Call& c) { (void)c;   const Value w_82565 = c.fn->held_()[0];  const Value t207310 = listOf(c[0]); Value u_82572 = element(t207310, 0.0); Value v_82573 = element(t207310, 1.0); Value c2_82574 = element(t207310, 2.0); 
return listed({add(u_82572, Value((num(w_82565) * 0.85))), Value((num(v_82573) - 0.3)), c2_82574});
}
// speaker 123964
Value w14020(const Call& c) { (void)c;     Value D9_82667 = c[0]; Value b_82668 = c[1]; Value h4_82669 = c[2]; Value r_82670 = c[3]; Value t207482 = c[4]; if (t207482.undef()) t207482 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82671 = t207482; 
(void)({ const Value t207483 = D9_82667; ({ const Value t207484[] = {({ const Value t207485 = D9_82667; ({ const Value t207486[] = {b_82668, h4_82669, r_82670}; invoke(t207485, NM(40), SITE(129623), t207486, uint32_t(3)); }); }), col_82671}; invoke(t207483, NM(154), SITE(129624), t207484, uint32_t(2)); }); });
(void)({ const Value t207487 = D9_82667; ({ const Value t207488[] = {({ const Value t207489 = D9_82667; ({ const Value t207490[] = {b_82668, h4_82669, r_82670}; invoke(t207489, NM(40), SITE(129625), t207490, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t207487, NM(306), SITE(129626), t207488, uint32_t(4)); }); });
(void)({ const Value t207491 = D9_82667; ({ const Value t207492[] = {({ const Value t207493 = D9_82667; ({ const Value t207494[] = {b_82668, h4_82669, Value((num(r_82670) * 0.72))}; invoke(t207493, NM(40), SITE(129627), t207494, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207491, NM(306), SITE(129628), t207492, uint32_t(4)); }); });
return undefined;
}
// sheet6 125459
Value w14109(const Call& c) { (void)c;      
return ({ const Value t209300 = global(NM(30), SITE(130492)); ({ const Value t209301[] = {TX(303)}; invoke(t209300, NM(591), SITE(130493), t209301, uint32_t(1)); }); });
}
// sack 126011
Value w14176(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack2_3789;
}
// hoist 126050
Value w14210(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_3734;
}
// vice 126595
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value p_83400 = c[0]; 
(void)({ const Value t210319 = p_83400; ({ const Value t210320[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5191)}; invoke(t210319, NM(97), SITE(131276), t210320, uint32_t(5)); }); });
(void)({ const Value t210321 = p_83400; ({ const Value t210322[] = {TX(13041), TX(2398)}; invoke(t210321, NM(755), SITE(131277), t210322, uint32_t(2)); }); });
(void)({ const Value t210323 = p_83400; ({ const Value t210324[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(2398)}; invoke(t210323, NM(97), SITE(131278), t210324, uint32_t(5)); }); });
(void)({ const Value t210325 = p_83400; ({ const Value t210326[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL6_3709, Value(0.02)}; invoke(t210325, NM(215), SITE(131279), t210326, uint32_t(3)); }); });
(void)({ const Value t210327 = p_83400; ({ const Value t210328[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL6_3709, Value(0.012)}; invoke(t210327, NM(156), SITE(131280), t210328, uint32_t(3)); }); });
(void)({ const Value t210329 = p_83400; ({ const Value t210330[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3709}; invoke(t210329, NM(97), SITE(131281), t210330, uint32_t(5)); }); });
(void)({ const Value t210331 = p_83400; ({ const Value t210332[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3709}; invoke(t210331, NM(97), SITE(131282), t210332, uint32_t(5)); }); });
return undefined;
}
// key 127135
Value w14369(const Call& c) { (void)c;     Value s2_83609 = c[0]; 
return ({ const Value t210962 = listed({TX(13171), Value(Jround(num(get(s2_83609, NM(68), SITE(131637)))))}); invoke(t210962, NM(42), SITE(131638), nullptr, uint32_t(0)); });
}
// function 128357
Value w14473(const Call& c) { (void)c;   const double up6_84038 = num(c.fn->held_()[0]);  Value v_84041 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_84041) * up6_84038))) | i32(0.0)));
}
// function 128660
Value w14498(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_84151 = c.fn->held_()[0];  Value q2_84155 = c[0]; 
return Value(less(({ const Value t212351[] = {element(q2_84155, 0.0), coat3_84151}; call(G.apart3_3852, undefined, t212351, uint32_t(2)); }), Value(125.0), 1));
}
// setCar 131088
Value w14660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85440 = c[0]; Value car3_85441 = c[1]; Value track3_85442 = c[2]; 
if (truthy(get(self, NM(3274), SITE(135971)))) {
(void)({ const double t216148 = 0.0; set(get(self, NM(3274), SITE(135972)), NM(86), Value(t216148), SITE(135973)); t216148; });
}
(void)({ const Value t216149 = i_85440; set(self, NM(78), t216149, SITE(135974)); t216149; });
(void)({ const Value t216150 = car3_85441; set(self, NM(898), t216150, SITE(135975)); t216150; });
(void)({ const Value t216151 = track3_85442; set(self, NM(1405), t216151, SITE(135976)); t216151; });
(void)({ const Value t216153 = ({ const Value t216152[] = {i_85440}; call(G.shape10_3912, undefined, t216152, uint32_t(1)); }); set(self, NM(9), t216153, SITE(135977)); t216153; });
(void)({ const double t216154 = 0.0; set(self, NM(2078), Value(t216154), SITE(135978)); t216154; });
(void)({ const Value t216155 = get(self, NM(2108), SITE(135979)); ({ const Value t216156[] = {i_85440, ({ Obj* t216157 = object(2); copyInto(t216157, car3_85441); t216157->put(NM(1405), track3_85442); Value{t216157}; })}; invoke(t216155, NM(2170), SITE(135980), t216156, uint32_t(2)); }); });
return undefined;
}
// function 131601
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value k_85686 = c[0]; 
return listed({({ const Value t216946 = k_85686; ({ const Value t216947[] = {lengthOf(({ const Value t216948[] = {get(G.D7_3933, NM(907), SITE(136803))}; call(G.pre_3929, undefined, t216948, uint32_t(1)); }), SITE(136804))}; invoke(t216946, NM(187), SITE(136805), t216947, uint32_t(1)); }); }), ({ const Value t216949 = global(NM(3289), SITE(136806)); ({ const Value t216950[] = {k_85686}; invoke(t216949, NM(3290), SITE(136807), t216950, uint32_t(1)); }); })});
}
// function 133078
Value w14886(const Call& c) { (void)c;     Value o_86155 = c[0]; 
return get(o_86155, NM(184), SITE(138720));
}
// function 133285
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value e_86250 = c[0]; 
return Value((({ double t219385 = ({ Value t219382 = ({ const Value t219379[] = {e_86250, TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219379, uint32_t(3)); }); (num(t219382) * num(({ Value t219381 = ({ Value t219380 = get(e_86250, NM(3415), SITE(139070)); add(t219380, get(e_86250, NM(3414), SITE(139071))); }); add(t219381, Value((0.8 * num(get(e_86250, NM(292), SITE(139072)))))); }))); }); (t219385 * num(({ const Value t219383 = e_86250; ({ const Value t219384[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t219383, NM(368), SITE(139073), t219384, uint32_t(3)); }); }))); }) * 1.5));
}
// function 133421
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value e_86376 = c[0]; 
return Value(({ double t220314 = ({ double t220311 = ({ double t220310 = ({ Value t220308 = (equal(get(e_86376, NM(62), SITE(139494)), TX(19)) ? Value(1.0) : ({ const Value t220305[] = {e_86376, TX(13491), TX(13547), TX(162), TX(6067)}; call(G.at9_3975, undefined, t220305, uint32_t(5)); })); (num(t220308) * num(({ const Value t220306 = e_86376; ({ const Value t220307[] = {Value(2000.0)}; invoke(t220306, NM(173), SITE(139495), t220307, uint32_t(1)); }); }))); }); (t220310 * num(({ const Value t220309[] = {e_86376, Value(19.4), Value(21.6)}; call(G.hours_3976, undefined, t220309, uint32_t(3)); }))); }); (t220311 * (((equal(get(e_86376, NM(1789), SITE(139496)), Value(2.0)) || equal(get(e_86376, NM(1789), SITE(139497)), Value(5.0))) || equal(get(e_86376, NM(1789), SITE(139498)), Value(6.0))) ? 1.0 : 0.0)); }); (t220314 * num(({ const Value t220312 = e_86376; ({ const Value t220313[] = {Value(60.0), Value(330.0)}; invoke(t220312, NM(368), SITE(139499), t220313, uint32_t(2)); }); }))); }));
}
// function 133435
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value e_86388 = c[0]; 
return Value(({ Value t220361 = ({ const Value t220357[] = {e_86388}; call(G.big2_3984, undefined, t220357, uint32_t(1)); }); (num(t220361) * ({ double t220360 = ({ double t220359 = ({ double t220358 = (0.35 * num(get(e_86388, NM(292), SITE(139530)))); (t220358 + (0.9 * num(get(e_86388, NM(223), SITE(139531))))); }); (t220359 + (0.8 * num(get(e_86388, NM(3415), SITE(139532))))); }); (t220360 + (0.5 * num(get(e_86388, NM(3414), SITE(139533))))); })); }));
}
// function 133444
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value e_86399 = c[0]; 
return Value((({ double t220460 = ({ Value t220459 = ({ const Value t220457 = get(e_86399, NM(1582), SITE(139573)); truthy(t220457) ? t220457 : ({ const Value t220456[] = {e_86399, TX(1879)}; call(G.at9_3975, undefined, t220456, uint32_t(2)); }); }); (num(t220459) * num(({ const Value t220458[] = {get(e_86399, NM(237), SITE(139574)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220458, uint32_t(3)); }))); }); (t220460 * double(less(get(e_86399, NM(70), SITE(139575)), Value((-2.0)), 1))); }) * 0.9));
}
// run6 133451
Value w15099(const Call& c) { (void)c;     Value a2_86408 = c[0]; Value b_86409 = c[1]; 
return Value(function(w15100, "", 1, {a2_86408, b_86409}, 2));
}
// function 133576
Value w15164(const Call& c) { (void)c;     Value e_86479 = c[0]; 
return Value(({ double t220816 = ({ double t220815 = ({ Value t220812 = ({ const Value t220810 = e_86479; ({ const Value t220811[] = {TX(13493), TX(177)}; invoke(t220810, NM(6), SITE(139753), t220811, uint32_t(2)); }); }); (num(t220812) * (equal(get(e_86479, NM(348), SITE(139754)), TX(13501)) ? 0.4 : 1.0)); }); (t220815 * num(({ const Value t220813 = e_86479; ({ const Value t220814[] = {Value((-2.0)), Value(3.0)}; invoke(t220813, NM(350), SITE(139755), t220814, uint32_t(2)); }); }))); }); (t220816 * (truthy(get(e_86479, NM(2879), SITE(139756))) ? 0.4 : 1.2)); }));
}
// function 133582
Value w15170(const Call& c) { (void)c;     Value e_86485 = c[0]; 
return Value((({ double t220861 = ({ Value t220858 = ({ const Value t220854 = e_86485; ({ const Value t220855[] = {TX(1684)}; invoke(t220854, NM(6), SITE(139773), t220855, uint32_t(1)); }); }); (num(t220858) * num(({ const Value t220856 = e_86485; ({ const Value t220857[] = {Value((-3.0)), Value(2.0)}; invoke(t220856, NM(350), SITE(139774), t220857, uint32_t(2)); }); }))); }); (t220861 * num(add(Value(0.25), ({ const Value t220859 = e_86485; ({ const Value t220860[] = {Value(55.0), Value(210.0)}; invoke(t220859, NM(368), SITE(139775), t220860, uint32_t(2)); }); })))); }) * 1.6));
}
// function 133671
Value w15269(const Call& c) { (void)c;     Value e_86584 = c[0]; 
return Value((equal(get(e_86584, NM(392), SITE(140154)), TX(167)) ? 1.0 : (equal(get(e_86584, NM(392), SITE(140153)), TX(138)) ? 0.5 : 0.0)));
}
// play 134403
Value w15358(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_86920 = c[0]; 
return ({ const Value t222798 = self; ({ const Value t222799[] = {q2_86920}; invoke(t222798, NM(272), SITE(141360), t222799, uint32_t(1)); }); });
}
// stop 135577
Value w15482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_87432 = get(self, NM(907), SITE(143102));
(void)({ const Value t224612 = null; set(self, NM(907), t224612, SITE(143103)); t224612; });
if (!truthy(n3_87432)) {
return undefined;
}
(void)({ const bool t224613 = true; set(n3_87432, NM(1993), Value(t224613), SITE(143104)); t224613; });
{ try {
(void)({ Value t224616; t224616 = ({ const Value t224617 = get(n3_87432, NM(814), SITE(143105)); if (t224617.none()) goto L224615; invoke(t224617, NM(912), SITE(143106), nullptr, uint32_t(0)); }); L224615: t224616; });
(void)({ Value t224619; t224619 = ({ const Value t224620 = get(n3_87432, NM(814), SITE(143107)); if (t224620.none()) goto L224618; invoke(t224620, NM(3313), SITE(143108), nullptr, uint32_t(0)); }); L224618: t224619; });
}
 catch (Thrown& t224614) { (void)t224614; 
} }
return undefined;
}
// boots 136148
Value w15566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87700 = c[0]; Value dt_87701 = c[1]; 
Value sc_87702 = get(self, NM(2108), SITE(143827)); Value open10_87703 = ({ const Value t225374 = ({ const Value t225371 = ({ const bool t225370 = less(get(t_87700, NM(1780), SITE(143828)), Value(0.0), 2); !t225370 ? Value(t225370) : get(sc_87702, NM(1884), SITE(143829)); }); !truthy(t225371) ? t225371 : Value(less(get(get(sc_87702, NM(1884), SITE(143830)), NM(988), SITE(143831)), Value(3.0), 0)); }); truthy(t225374) ? t225374 : ({ const Value t225373 = ({ const bool t225372 = less(get(t_87700, NM(1800), SITE(143832)), Value(0.0), 2); !t225372 ? Value(t225372) : get(sc_87702, NM(204), SITE(143833)); }); !truthy(t225373) ? t225373 : Value(equal(get(get(sc_87702, NM(204), SITE(143834)), NM(988), SITE(143835)), Value(1.0))); }); }); Value at11_87704 = ({ Value t225375 = get(sc_87702, NM(297), SITE(143836)); add(t225375, (less(get(t_87700, NM(1780), SITE(143840)), Value(0.0), 2) ? get(get(sc_87702, NM(99), SITE(143837)), NM(1805), SITE(143838)) : Value((num(get(sc_87702, NM(1087), SITE(143839))) * 0.5)))); });
if (!truthy(open10_87703)) {
{
(void)({ const double t225376 = 0.0; set(self, NM(1629), Value(t225376), SITE(143841)); t225376; });
(void)({ const Value t225377 = Value(array()); set(self, NM(589), t225377, SITE(143842)); t225377; });
(void)({ const Value t225378 = null; set(self, NM(2888), t225378, SITE(143843)); t225378; });
return undefined;
}
}
(void)({ const double t225381 = Jmin(1.0, num(({ Value t225380 = ({ const Value t225379 = get(self, NM(1629), SITE(143844)); truthy(t225379) ? t225379 : Value(0.0); }); add(t225380, Value((num(dt_87701) / 7.0))); }))); set(self, NM(1629), Value(t225381), SITE(143845)); t225381; });
(void)({ const Value t225382 = at11_87704; set(self, NM(3516), t225382, SITE(143846)); t225382; });
if (!truthy(get(self, NM(2888), SITE(143847)))) {
(void)({ const Value t225383 = construct(global(NM(369), SITE(143848)), nullptr, uint32_t(0)); set(self, NM(2888), t225383, SITE(143849)); t225383; });
}
Value m3_87705 = get(self, NM(1621), SITE(143850)); Value who4_87706 = ({ const Value t225386 = ({ const Value t225384 = get(sc_87702, NM(101), SITE(143851)); ({ const Value t225385[] = {Value(function(w15567, "", 1, {}, 2))}; invoke(t225384, NM(4), SITE(143852), t225385, uint32_t(1)); }); }); ({ const Value t225387[] = {Value(function(w15568, "", 1, {}, 2))}; invoke(t225386, NM(41), SITE(143853), t225387, uint32_t(1)); }); });
if (!equal(get(m3_87705, NM(0), SITE(143854)), null)) {
(void)({ const Value t225388 = who4_87706; ({ const Value t225389[] = {listed({m3_87705, get(m3_87705, NM(0), SITE(143855))})}; invoke(t225388, NM(5), SITE(143856), t225389, uint32_t(1)); }); });
}
for (Walk t225390(who4_87706); t225390.next();) { const Value t225391 = listOf(t225390.now()); Value a2_87709 = element(t225391, 0.0); Value x_87710 = element(t225391, 1.0);
{
Value f3_87711 = ({ const Value t225392 = get(self, NM(2888), SITE(143857)); ({ const Value t225393[] = {a2_87709}; invoke(t225392, NM(147), SITE(143858), t225393, uint32_t(1)); }); });
if (!truthy(f3_87711)) {
(void)({ const Value t225394 = get(self, NM(2888), SITE(143859)); ({ const Value t225395[] = {a2_87709, (f3_87711 = made(SHAPE(2170), {x_87710, Value(0.0), Value(0.0)}))}; invoke(t225394, NM(150), SITE(143860), t225395, uint32_t(2)); }); });
}
if (({ double t225396 = std::fabs((num(x_87710) - num(at11_87704))); (t225396 < (0.3 + (0.62 * num(get(self, NM(1629), SITE(143861)))))); })) {
(void)({ const double t225397 = 1.0; set(f3_87711, NM(463), Value(t225397), SITE(143862)); t225397; });
}
double d_87712 = (num(x_87710) - num(get(f3_87711, NM(0), SITE(143863))));
if ((std::fabs(d_87712) >= 0.68)) {
{
(void)({ const Value t225398 = x_87710; set(f3_87711, NM(0), t225398, SITE(143864)); t225398; });
(void)({ const Value t225399 = f3_87711; const Value t225401 = get(t225399, NM(77), SITE(143865)); const double t225402 = double(i32(num(t225401)) ^ i32(1.0)); set(t225399, NM(77), Value(t225402), SITE(143866)); t225402; });
if (less(get(f3_87711, NM(463), SITE(143867)), Value(0.1), 1)) {
{
(void)({ const Value t225403 = get(self, NM(589), SITE(143868)); ({ const Value t225404[] = {listed({x_87710, Value(Jsign(d_87712)), get(f3_87711, NM(77), SITE(143869)), get(f3_87711, NM(463), SITE(143870))})}; invoke(t225403, NM(5), SITE(143871), t225404, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(589), SITE(143872)), SITE(143873)), Value(60.0), 1)) {
(void)({ const Value t225405 = get(self, NM(589), SITE(143874)); invoke(t225405, NM(200), SITE(143875), nullptr, uint32_t(0)); });
}
(void)({ const Value t225406 = f3_87711; const Value t225408 = get(t225406, NM(463), SITE(143876)); const double t225409 = (num(t225408) * 0.86); set(t225406, NM(463), Value(t225409), SITE(143877)); t225409; });
}
}
}
}
}
}
return undefined;
}
// constructor 137825
Value w15683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88506 = c[0]; Value app_88507 = c[1]; 
(void)({ const Value t227615 = self; ({ const Value t227616[] = {el2_88506}; invoke(t227615, NM(3218), SITE(145768), t227616, uint32_t(1)); }); });
(void)({ const Value t227618 = ({ const Value t227617[] = {el2_88506}; construct(G.Surface_129, t227617, uint32_t(1)); }); set(self, NM(81), t227618, SITE(145769)); t227618; });
(void)({ Value t227621 = get(self, NM(81), SITE(145770)); ({ const Value t227620 = ({ const Value t227619[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t227619, uint32_t(3)); }); set(t227621, NM(455), t227620, SITE(145771)); t227620; }); });
(void)({ const Value t227622 = app_88507; set(self, NM(3283), t227622, SITE(145772)); t227622; });
(void)({ const Value t227625 = ({ const Value t227623 = get(app_88507, NM(1479), SITE(145773)); ({ const Value t227624[] = {TX(13687), Value(object())}; invoke(t227623, NM(147), SITE(145774), t227624, uint32_t(2)); }); }); set(self, NM(1344), t227625, SITE(145775)); t227625; });
(void)({ const Value t227629 = ({ Obj* t227626 = object(2); copyInto(t227626, G.TOUR_4089); copyInto(t227626, ({ const Value t227627 = get(app_88507, NM(1479), SITE(145776)); ({ const Value t227628[] = {TX(13688), Value(object())}; invoke(t227627, NM(147), SITE(145777), t227628, uint32_t(2)); }); })); Value{t227626}; }); set(self, NM(150), t227629, SITE(145778)); t227629; });
if (!equal(get(get(self, NM(150), SITE(145779)), NM(141), SITE(145780)), Value(2.0))) {
{
(void)({ Value t227633 = get(self, NM(150), SITE(145783)); ({ const Value t227632 = ({ const Value t227631 = ({ Value t227630 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t227630, get(get(self, NM(150), SITE(145781)), NM(68), SITE(145782))); }); !t227631.none() ? t227631 : Value(0.0); }); set(t227633, NM(68), t227632, SITE(145784)); t227632; }); });
(void)({ const double t227634 = 2.0; set(get(self, NM(150), SITE(145785)), NM(141), Value(t227634), SITE(145786)); t227634; });
}
}
if (!truthy(({ Value t227635 = G.LANDS_2858; element(t227635, get(get(self, NM(150), SITE(145787)), NM(62), SITE(145788))); }))) {
(void)({ const double t227636 = 0.0; set(get(self, NM(150), SITE(145789)), NM(62), Value(t227636), SITE(145790)); t227636; });
}
(void)({ const Value t227639 = ({ const Value t227638 = ({ Value t227637 = get(self, NM(1344), SITE(145791)); element(t227637, get(self, NM(1), SITE(145792))); }); truthy(t227638) ? t227638 : (truthy(get(get(self, NM(150), SITE(145794)), NM(62), SITE(145795))) ? Value(object()) : get(self, NM(1344), SITE(145793))); }); set(self, NM(606), t227639, SITE(145796)); t227639; });
(void)({ const Value t227640 = Value(array()); set(self, NM(1299), t227640, SITE(145797)); t227640; });
(void)({ const double t227641 = 0.34; set(self, NM(6), Value(t227641), SITE(145798)); t227641; });
(void)({ const double t227642 = 0.0; set(self, NM(94), Value(t227642), SITE(145799)); t227642; });
(void)({ const double t227643 = 0.0; set(self, NM(513), Value(t227643), SITE(145800)); t227643; });
(void)({ const Value t227644 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t227644, SITE(145801)); t227644; });
(void)({ const bool t227645 = true; set(get(self, NM(2108), SITE(145802)), NM(3234), Value(t227645), SITE(145803)); t227645; });
(void)({ const Value t227646 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t227646, SITE(145804)); t227646; });
(void)({ const bool t227647 = false; set(self, NM(492), Value(t227647), SITE(145805)); t227647; });
(void)({ const Value t227648 = made(SHAPE(2186), {TX(189), Value(0.0)}); set(self, NM(414), t227648, SITE(145806)); t227648; });
(void)({ const double t227649 = 0.0; set(self, NM(1970), Value(t227649), SITE(145807)); t227649; });
(void)({ const double t227650 = 0.0; set(self, NM(86), Value(t227650), SITE(145808)); t227650; });
(void)({ const Value t227652 = ({ const Value t227651 = get(get(self, NM(606), SITE(145809)), NM(81), SITE(145810)); !t227651.none() ? t227651 : Value(1200.0); }); set(self, NM(1680), t227652, SITE(145811)); t227652; });
(void)({ const Value t227654 = ({ const Value t227653 = get(get(self, NM(606), SITE(145812)), NM(3140), SITE(145813)); !t227653.none() ? t227653 : Value(0.0); }); set(self, NM(3140), t227654, SITE(145814)); t227654; });
(void)({ const Value t227655 = null; set(self, NM(90), t227655, SITE(145815)); t227655; });
return self;
}
// crooked 138598
double f15774(Value v_88813) { Globals& G = *now_; 
return ({ double t228755 = (-G.SLANT_4104); Jmax(t228755, Jmin(G.SLANT_4104, num(v_88813))); });
}
// hit 138859
Value w15809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88885 = c[0]; Value s2_88886 = c[1]; Value w_88887 = c[2]; Value t229024 = c[3]; if (t229024.undef()) t229024 = Value(0.0); Value after_88888 = t229024; 
(void)({ const Value t229025 = get(self, NM(2586), SITE(147485)); ({ const Value t229026[] = {made(SHAPE(2219), {({ Value t229027 = get(self, NM(798), SITE(147486)); add(t229027, Value((num(after_88888) / 1000.0))); }), ({ Value t229028 = get(self, NM(798), SITE(147487)); add(t229028, Value((num(add(after_88888, ms_88885)) / 1000.0))); }), s2_88886, w_88887})}; invoke(t229025, NM(5), SITE(147488), t229026, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2586), SITE(147489)), SITE(147490)), Value(12.0), 1)) {
(void)({ const Value t229029 = get(self, NM(2586), SITE(147491)); invoke(t229029, NM(200), SITE(147492), nullptr, uint32_t(0)); });
}
return undefined;
}
// r3 139525
Value w15826(const Call& c) { (void)c;     Value x_88935 = c[0]; 
return Value((Jround((num(x_88935) * 1000.0)) / 1000.0));
}
// The 139639
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value i_88981 = c[0]; Value lent2_88982 = c[1]; 
return ({ const Value t229197 = ({ const bool t229195 = !truthy(lent2_88982); !t229195 ? Value(t229195) : ({ const Value t229194[] = {i_88981}; call(G.given_4150, undefined, t229194, uint32_t(1)); }); }); truthy(t229197) ? t229197 : add(TX(2759), ({ const Value t229196[] = {i_88981}; call(G.carName_4149, undefined, t229196, uint32_t(1)); })); });
}
// spare3 139990
Value w15923(const Call& c) { (void)c;     Value car3_89124 = c[0]; 
return Value((less(({ const Value t229456 = get(car3_89124, NM(1863), SITE(147795)); truthy(t229456) ? t229456 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t229455 = get(car3_89124, NM(1863), SITE(147794)); truthy(t229455) ? t229455 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// ok 140376
Value w15963(const Call& c) { (void)c;     Value s2_89194 = c[0]; 
return ({ const Value t229604 = get(s2_89194, NM(1363), SITE(147903)); ({ const Value t229605[] = {Value(function(w15964, "", 1, {}, 2))}; invoke(t229604, NM(8), SITE(147904), t229605, uint32_t(1)); }); });
}
// title 140379
Value w15974(const Call& c) { (void)c;      
return TX(13832);
}
// function 142330
Value w16202(const Call& c) { (void)c;     Value m3_89654 = c[0]; 
return ({ const Value t231152 = get(m3_89654, NM(1963), SITE(149222)); !t231152.none() ? t231152 : Value(0.0); });
}
// function 142333
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89661 = c[0]; 
return ({ const Value t231167[] = {get(c2_89661, NM(78), SITE(149243))}; call(G.roadable_4209, undefined, t231167, uint32_t(1)); });
}
// function 142492
Value w16313(const Call& c) { Globals& G = *now_; (void)c;     const Value t232189 = listOf(c[0]); Value k_89870 = element(t232189, 0.0); Value v_89871 = element(t232189, 1.0); 
return listed({({ const Value t232190[] = {k_89870}; call(G.cap2_4196, undefined, t232190, uint32_t(1)); }), ({ const Value t232191[] = {v_89871}; call(G.money_4132, undefined, t232191, uint32_t(1)); })});
}
// constructor 142516
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_89891 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_89892 = c[0]; 
(void)({ const Value t232214 = app_89892; set(self, NM(3283), t232214, SITE(150312)); t232214; });
(void)({ const Value t232215 = self; set(_Runs_89891->v, NM(907), t232215, SITE(150313)); t232215; });
(void)({ const Value t232216[] = {Value(function(w16329, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2199), SITE(150314)), undefined, t232216, uint32_t(2)); });
return self;
}
// leave 142580
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232301 = get(self, NM(3283), SITE(150428)); needObject(t232301); Value S37_89921 = get(t232301, NM(616), SITE(150429)); Value host4_89922 = get(t232301, NM(2052), SITE(150430)); Value r_89923 = get(S37_89921, NM(2158), SITE(150431)); Value t_89924 = get(host4_89922, NM(907), SITE(150432));
if (truthy(({ const bool t232302 = !truthy(r_89923); t232302 ? Value(t232302) : get(r_89923, NM(892), SITE(150433)); }))) {
return undefined;
}
if (truthy(get(r_89923, NM(385), SITE(150434)))) {
{
(void)({ const Value t232303 = self; ({ const Value t232304[] = {r_89923, t_89924}; invoke(t232303, NM(2147), SITE(150435), t232304, uint32_t(2)); }); });
Value km_89925 = ({ const Value t232305 = self; ({ const Value t232306[] = {r_89923}; invoke(t232305, NM(305), SITE(150436), t232306, uint32_t(1)); }); });
if (truthy(({ const bool t232313 = ((less(km_89925, Value(0.3), 1) || less(get(r_89923, NM(1936), SITE(150437)), Value(0.2), 1)) || (({ Value t232307 = get(r_89923, NM(3638), SITE(150438)); !equal(t232307, ({ 0.0; undefined; })); }) && ({ Value t232308 = get(t_89924, NM(1780), SITE(150439)); less(t232308, Value((num(get(get(r_89923, NM(898), SITE(150440)), NM(1780), SITE(150441))) - 1.0)), 0); }))); t232313 ? Value(t232313) : ({ const Value t232312 = ({ const Value t232311 = ({ const Value t232309[] = {get(get(r_89923, NM(898), SITE(150442)), NM(78), SITE(150443))}; call(G.doomOf_164, undefined, t232309, uint32_t(1)); }); !truthy(t232311) ? t232311 : ({ const Value t232310[] = {get(get(self, NM(3283), SITE(150444)), NM(616), SITE(150445)), r_89923}; call(G.settled_4356, undefined, t232310, uint32_t(2)); }); }); !truthy(t232312) ? t232312 : Value(less(get(t_89924, NM(1800), SITE(150446)), Value(0.0), 2)); }); }))) {
(void)({ const Value t232314 = self; ({ const Value t232315[] = {r_89923, made(SHAPE(2316), {km_89925, get(r_89923, NM(1936), SITE(150447)), get(r_89923, NM(1937), SITE(150448)), get(r_89923, NM(3638), SITE(150449)), Value((truthy(get(r_89923, NM(86), SITE(150452))) ? ({ Value t232316 = get(r_89923, NM(1127), SITE(150450)); (num(t232316) / num(get(r_89923, NM(86), SITE(150451)))); }) : 0.0)), get(t_89924, NM(1780), SITE(150453)), get(t_89924, NM(1800), SITE(150454)), get(t_89924, NM(1824), SITE(150455)), Value((less(get(t_89924, NM(1810), SITE(150456)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_89924, NM(1939), SITE(150457)), Value(0.0), 1)), ({ Arr* t232317 = array(1); spread(t232317, get(r_89923, NM(1791), SITE(150458))); Value{t232317}; }), get(self, NM(62), SITE(150459))})}; invoke(t232314, NM(390), SITE(150460), t232315, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t232321 = !truthy(get(r_89923, NM(2201), SITE(150461))); !t232321 ? Value(t232321) : ({ const bool t232320 = less(get(t_89924, NM(1681), SITE(150462)), Value(1.0), 3); t232320 ? Value(t232320) : ({ const Value t232318 = self; ({ const Value t232319[] = {r_89923, t_89924}; invoke(t232318, NM(454), SITE(150463), t232319, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t232322 = self; ({ const Value t232323[] = {r_89923, ({ const Value t232324 = self; ({ const Value t232325[] = {t_89924}; invoke(t232324, NM(2210), SITE(150464), t232325, uint32_t(1)); }); })}; invoke(t232322, NM(390), SITE(150465), t232323, uint32_t(2)); }); });
}
}
(void)({ const bool t232326 = true; set(r_89923, NM(892), Value(t232326), SITE(150466)); t232326; });
(void)({ const Value t232327 = self; invoke(t232327, NM(61), SITE(150467), nullptr, uint32_t(0)); });
return undefined;
}
// first 142725
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89976 = c[0]; 
Value d_89977 = ({ const Value t232503 = self; ({ const Value t232504[] = {run9_89976}; invoke(t232503, NM(822), SITE(150715), t232504, uint32_t(1)); }); });
return ((std::fabs(num(d_89977)) < 0.05) ? TX(26) : (less(d_89977, Value(0.0), 1) ? glue({TX(14515), ({ const Value t232505 = d_89977; ({ const Value t232506[] = {Value(2.0)}; invoke(t232505, NM(145), SITE(150716), t232506, uint32_t(1)); }); }), TX(14516)}) : glue({TX(14517), ({ const Value t232507 = Value((-num(d_89977))); ({ const Value t232508[] = {Value(2.0)}; invoke(t232507, NM(145), SITE(150717), t232508, uint32_t(1)); }); }), TX(14516)})));
}
// off3 142766
Value f16370(Value e_90027, Value d_90028) { 
return (looseEqual(e_90027, null) ? TX(3155) : glue({(less(e_90027, d_90028, 0) ? TX(4406) : TX(4405)), ({ const Value t232623 = Value(std::fabs((num(e_90027) - num(d_90028)))); ({ const Value t232624[] = {Value(3.0)}; invoke(t232623, NM(145), SITE(150898), t232624, uint32_t(1)); }); })}));
}
// function 143447
Value w16431(const Call& c) { (void)c;     Value c2_90126 = c[0]; 
double u_90127 = Jmod(num(get(c2_90126, NM(93), SITE(151164))), 3.4); Value a2_90128 = add(element(get(get(c2_90126, NM(601), SITE(151165)), NM(346), SITE(151166)), 0.0), Value((3.3 * 0.28))); Value k_90129 = get(get(c2_90126, NM(2067), SITE(151167)), NM(107), SITE(151168));
if (!truthy(({ Value t232852; t232852 = ({ const Value t232853 = get(get(c2_90126, NM(81), SITE(151169)), NM(898), SITE(151170)); if (t232853.none()) goto L232851; get(t232853, NM(3654), SITE(151171)); }); L232851: t232852; }))) {
(void)({ const Value t232854 = get(c2_90126, NM(571), SITE(151172)); ({ const Value t232855[] = {({ const Value t232856 = c2_90126; ({ const Value t232857[] = {a2_90128}; invoke(t232856, NM(76), SITE(151173), t232857, uint32_t(1)); }); }), get(get(c2_90126, NM(2067), SITE(151174)), NM(33), SITE(151175)), Value(function(w16432, "", 1, {Value(u_90127)}, 2))}; invoke(t232854, NM(6), SITE(151176), t232855, uint32_t(3)); }); });
}
return undefined;
}
// function 143864
Value w16472(const Call& c) { (void)c;   const Value c2_90279 = c.fn->held_()[0];  Value p_90280 = c[0]; 
(void)({ const Value t233272 = p_90280; ({ const Value t233273[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_90279, NM(81), SITE(151541)), NM(2191), SITE(151542)), Value(false)) ? TX(14588) : TX(14589)), Value(0.0)}; invoke(t233272, NM(97), SITE(151543), t233273, uint32_t(6)); }); });
(void)({ const Value t233274 = p_90280; ({ const Value t233275[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90279, NM(93), SITE(151544))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90279, NM(93), SITE(151545))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3619), Value(0.006)}; invoke(t233274, NM(156), SITE(151546), t233275, uint32_t(3)); }); });
if (!equal(get(get(c2_90279, NM(81), SITE(151547)), NM(2191), SITE(151548)), Value(false))) {
{
double f3_90281 = Jmod((num(get(c2_90279, NM(93), SITE(151549))) * 0.7), 1.0);
(void)({ const Value t233276 = p_90280; ({ const Value t233277[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_90281 * 0.1))), Value(0.5), Value(1.3), glue({TX(14590), Value((0.5 * (1.0 - f3_90281))), TX(74)}), Value(0.008)}; invoke(t233276, NM(146), SITE(151550), t233277, uint32_t(7)); }); });
}
}
return undefined;
}
// function 144873
Value w16628(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90598 = c.fn->held_()[0];  Value p_90599 = c[0]; 
Value d_90600 = ({ const Value t234062 = get(get(c2_90598, NM(81), SITE(152127)), NM(2087), SITE(152128)); truthy(t234062) ? t234062 : construct(global(NM(486), SITE(152129)), nullptr, uint32_t(0)); }); Value lit6_90601 = ({ const Value t234067 = ({ const Value t234066 = ({ const Value t234064 = get(get(c2_90598, NM(81), SITE(152130)), NM(3665), SITE(152131)); truthy(t234064) ? t234064 : Value(less(({ const Value t234063 = d_90600; invoke(t234063, NM(1272), SITE(152132), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t234066) ? t234066 : Value(less(({ const Value t234065 = d_90600; invoke(t234065, NM(1272), SITE(152133), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t234067) ? t234067 : Value((Jmod(num(get(c2_90598, NM(93), SITE(152134))), 40.0) < 26.0)); });
if (truthy(lit6_90601)) {
(void)({ const Value t234068 = p_90599; ({ const Value t234069[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t234068, NM(280), SITE(152135), t234069, uint32_t(6)); }); });
}
(void)({ const Value t234070 = p_90599; ({ const Value t234071[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2275), Value(0.0)}; invoke(t234070, NM(97), SITE(152136), t234071, uint32_t(6)); }); });
if (truthy(lit6_90601)) {
(void)({ const Value t234072 = p_90599; ({ const Value t234073[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_90598, NM(93), SITE(152137))) * 14.0))))), TX(14701), Value(0.0)}; invoke(t234072, NM(586), SITE(152138), t234073, uint32_t(6)); }); });
}
(void)({ const Value t234074 = p_90599; ({ const Value t234075[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4438}; invoke(t234074, NM(80), SITE(152139), t234075, uint32_t(4)); }); });
(void)({ const Value t234076 = p_90599; ({ const Value t234077[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(3974), Value(0.0)}; invoke(t234076, NM(80), SITE(152140), t234077, uint32_t(5)); }); });
double h4_90602 = ({ double t234080 = Jmod(num(({ const Value t234078 = d_90600; invoke(t234078, NM(1272), SITE(152141), nullptr, uint32_t(0)); })), 12.0); (t234080 + (num(({ const Value t234079 = d_90600; invoke(t234079, NM(1273), SITE(152142), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_90603 = (num(({ const Value t234081 = d_90600; invoke(t234081, NM(1273), SITE(152143), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t234082 = p_90599; ({ const Value t234083[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_90602 / 12.0) * num(G.TAU68_4421))) * 0.018))), Value((0.2 + (std::cos(((h4_90602 / 12.0) * num(G.TAU68_4421))) * 0.018)))})}), G.INK11_4425, Value(0.006)}; invoke(t234082, NM(156), SITE(152144), t234083, uint32_t(3)); }); });
(void)({ const Value t234084 = p_90599; ({ const Value t234085[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_90603 * num(G.TAU68_4421))) * 0.029))), Value((0.2 + (std::cos((m3_90603 * num(G.TAU68_4421))) * 0.029)))})}), G.INK11_4425, Value(0.004)}; invoke(t234084, NM(156), SITE(152145), t234085, uint32_t(3)); }); });
if (truthy(get(get(c2_90598, NM(81), SITE(152146)), NM(3666), SITE(152147)))) {
return undefined;
}
if (truthy(lit6_90601)) {
(void)({ const Value t234086 = p_90599; ({ const Value t234087[] = {Value(0.04), Value(0.0), Value(function(w16629, "", 1, {c2_90598}, 2))}; invoke(t234086, NM(404), SITE(152148), t234087, uint32_t(3)); }); });
} else {
{
(void)({ const Value t234088 = p_90599; ({ const Value t234089[] = {TX(14702), TX(13145), Value(0.0)}; invoke(t234088, NM(755), SITE(152149), t234089, uint32_t(3)); }); });
(void)({ const Value t234090 = p_90599; ({ const Value t234091[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(14703), Value(0.0)}; invoke(t234090, NM(97), SITE(152150), t234091, uint32_t(6)); }); });
}
}
return undefined;
}
// function 145154
Value w16674(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90739 = c[0]; 
const Value t234371 = c2_90739; needObject(t234371); Value P14_90740 = get(t234371, NM(601), SITE(152365)); double x_90741 = (num(get(get(get(P14_90740, NM(6), SITE(152366)), NM(3674), SITE(152367)), NM(0), SITE(152368))) - 0.16); Value w_90742 = ({ const Value t234372[] = {TX(2706), get(P14_90740, NM(420), SITE(152369)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234372, uint32_t(3)); });
(void)({ const Value t234375 = ({ const Value t234373 = w_90742; ({ const Value t234374[] = {Value(x_90741), Value(1.0)}; invoke(t234373, NM(886), SITE(152370), t234374, uint32_t(2)); }); }); ({ const Value t234376[] = {Value(1.0)}; invoke(t234375, NM(613), SITE(152371), t234376, uint32_t(1)); }); });
Value t0_90743 = get(w_90742, NM(93), SITE(152372));
(void)({ const Value t234383 = ({ const Value t234381 = ({ const Value t234379 = ({ const Value t234377 = w_90742; ({ const Value t234378[] = {TX(3792), Value(3.2), made(SHAPE(793), {made(SHAPE(1244), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t234377, NM(890), SITE(152373), t234378, uint32_t(3)); }); }); ({ const Value t234380[] = {TX(743), Value(1.6)}; invoke(t234379, NM(890), SITE(152374), t234380, uint32_t(2)); }); }); ({ const Value t234382[] = {get(P14_90740, NM(420), SITE(152375)), Value(1.0)}; invoke(t234381, NM(886), SITE(152376), t234382, uint32_t(2)); }); }); invoke(t234383, NM(82), SITE(152377), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90742, NM(93), SITE(152378)), listed({listed({add(t0_90743, Value(2.4)), TX(2706), TX(14723)})}), Value(array()), Value(function(w16675, "at", 1, {t0_90743, w_90742, P14_90740}, 2))});
}
// DIM 145288
Value w16736(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4497;
}
// things 145302
Value w16750(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4508;
}
// function 146475
Value w16859(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91086 = c.fn->held_()[0];  Value p_91087 = c[0]; 
(void)({ const Value t235400[] = {p_91087, made(SHAPE(787), {TX(14862)})}; call(G.radio_3749, undefined, t235400, uint32_t(2)); });
if (truthy(get(get(c2_91086, NM(81), SITE(153123)), NM(2191), SITE(153124)))) {
{ double n3_91088 = 0.0;
for (; (n3_91088 < 3.0); (n3_91088 = (n3_91088 + 1.0))) {
{
const Value t235403 = listOf(({ Value t235402 = get(c2_91086, NM(93), SITE(153125)); f46(t235402, Value(0.4), Value(n3_91088), Value(9.0)); })); Value f3_91089 = element(t235403, 0.0); Value r_91090 = element(t235403, 1.0);
(void)({ const Value t235404 = p_91087; ({ const Value t235405[] = {(less(({ const Value t235406[] = {Value(1.0)}; call(r_91090, undefined, t235406, uint32_t(1)); }), Value(0.5), 0) ? TX(14863) : TX(14864)), Value(({ double t235409 = (0.08 + (num(({ const Value t235407[] = {Value(2.0)}; call(r_91090, undefined, t235407, uint32_t(1)); })) * 0.16)); (t235409 + (0.05 * std::sin(({ double t235408 = (num(get(c2_91086, NM(93), SITE(153126))) * 2.0); (t235408 + n3_91088); })))); })), Value((0.24 + (num(f3_91089) * 0.4))), Value(0.11), glue({TX(14865), Value((0.8 * std::sin((num(f3_91089) * M_PI)))), TX(74)})}; invoke(t235404, NM(93), SITE(153127), t235405, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 148910
Value w17130(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91797 = c[0]; 
const Value t237103 = c2_91797; needObject(t237103); Value P14_91798 = get(t237103, NM(601), SITE(154233)); Value near11_91799 = add(get(P14_91798, NM(420), SITE(154234)), Value(1.0)); Value w_91800 = ({ const Value t237104[] = {get(c2_91797, NM(878), SITE(154235)), Value((num(get(P14_91798, NM(37), SITE(154236))) - 0.4))}; construct(G.Way2_4405, t237104, uint32_t(2)); }); Value h4_91801 = ({ const Value t237105[] = {TX(2705), get(P14_91798, NM(420), SITE(154237))}; construct(G.Way2_4405, t237105, uint32_t(2)); });
(void)({ const Value t237108 = ({ const Value t237106 = w_91800; ({ const Value t237107[] = {Value((num(get(P14_91798, NM(420), SITE(154238))) - 0.78)), Value(1.3)}; invoke(t237106, NM(886), SITE(154239), t237107, uint32_t(2)); }); }); ({ const Value t237109[] = {Value(1.0)}; invoke(t237108, NM(613), SITE(154240), t237109, uint32_t(1)); }); });
Value t_91802 = get(w_91800, NM(93), SITE(154241));
(void)({ const Value t237118 = ({ const Value t237116 = ({ const Value t237114 = ({ const Value t237112 = ({ const Value t237110 = w_91800; ({ const Value t237111[] = {TX(45), Value(3.2)}; invoke(t237110, NM(890), SITE(154242), t237111, uint32_t(2)); }); }); ({ const Value t237113[] = {TX(728), Value(3.0)}; invoke(t237112, NM(890), SITE(154243), t237113, uint32_t(2)); }); }); ({ const Value t237115[] = {TX(773), Value(1.6)}; invoke(t237114, NM(890), SITE(154244), t237115, uint32_t(2)); }); }); ({ const Value t237117[] = {Value((num(get(P14_91798, NM(37), SITE(154245))) - 0.5)), Value(1.3)}; invoke(t237116, NM(886), SITE(154246), t237117, uint32_t(2)); }); }); ({ const Value t237119[] = {Value(1.0)}; invoke(t237118, NM(82), SITE(154247), t237119, uint32_t(1)); }); });
(void)({ const Value t237128 = ({ const Value t237126 = ({ const Value t237124 = ({ const Value t237122 = ({ const Value t237120 = h4_91801; ({ const Value t237121[] = {Value((num(t_91802) - 0.4))}; invoke(t237120, NM(903), SITE(154248), t237121, uint32_t(1)); }); }); ({ const Value t237123[] = {Value((-1.0))}; invoke(t237122, NM(613), SITE(154249), t237123, uint32_t(1)); }); }); ({ const Value t237125[] = {TX(922), Value(6.0)}; invoke(t237124, NM(890), SITE(154250), t237125, uint32_t(2)); }); }); ({ const Value t237127[] = {TX(969), Value(2.0)}; invoke(t237126, NM(890), SITE(154251), t237127, uint32_t(2)); }); }); invoke(t237128, NM(82), SITE(154252), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(({ const Value t237129[] = {w_91800, h4_91801}; call(G.long_4652, undefined, t237129, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_91802, Value(0.2)), TX(3060), TX(15031)}), listed({add(t_91802, Value(4.2)), TX(2705), TX(15031)})}), Value(array()), Value(function(w17131, "at", 1, {h4_91801, w_91800}, 2))});
}
// function 148959
Value w17145(const Call& c) { (void)c;     Value c2_91842 = c[0]; 
return get(get(c2_91842, NM(398), SITE(154342)), NM(898), SITE(154343));
}
// at 149108
Value w17188(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91973 = c.fn->held_()[0]; const Value t0_91974 = c.fn->held_()[1]; const Value t1_91975 = c.fn->held_()[2]; const double a2_91971 = num(c.fn->held_()[3]);  Value t_91976 = c[0]; 
Value m3_91977 = ({ const Value t237594 = k_91973; ({ const Value t237595[] = {t_91976}; invoke(t237594, NM(6), SITE(154636), t237595, uint32_t(1)); }); });
return made(SHAPE(767), {listed({m3_91977}), (truthy(({ const Value t237597 = ({ const Value t237596[] = {t_91976, Value((num(t0_91974) - 0.5)), add(t1_91975, Value(2.6))}; call(G.on9_4650, undefined, t237596, uint32_t(3)); }); !truthy(t237597) ? t237597 : m3_91977; })) ? listed({Value(function(w17189, "", 1, {m3_91977, Value(a2_91971)}, 2))}) : Value(array()))});
}
// function 149194
Value w17226(const Call& c) { (void)c;      
return Value(1.0);
}
// constructor 149295
Value w17237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237733 = c[0]; if (t237733.undef()) t237733 = ({ const Value t237734[] = {TX(13613), TX(12602)}; construct(global(NM(3009), SITE(154745)), t237734, uint32_t(2)); }); Value base9_92061 = t237733; Value t237735 = c[1]; if (t237735.undef()) t237735 = get(global(NM(39), SITE(154746)), NM(1275), SITE(154747)); Value rnd5_92062 = t237735; 
(void)({ const Value t237736 = base9_92061; set(self, NM(799), t237736, SITE(154748)); t237736; });
(void)({ const Value t237737 = rnd5_92062; set(self, NM(1274), t237737, SITE(154749)); t237737; });
(void)({ const double t237738 = 1.0; set(self, NM(395), Value(t237738), SITE(154750)); t237738; });
(void)({ const double t237739 = 1.0; set(self, NM(2188), Value(t237739), SITE(154751)); t237739; });
(void)({ const Value t237740 = Value(array()); set(self, NM(3696), t237740, SITE(154752)); t237740; });
(void)({ const Value t237741 = Value(object()); set(self, NM(891), t237741, SITE(154753)); t237741; });
(void)({ const Value t237742 = construct(global(NM(369), SITE(154754)), nullptr, uint32_t(0)); set(self, NM(171), t237742, SITE(154755)); t237742; });
(void)({ const Value t237743 = Value(object()); set(self, NM(1276), t237743, SITE(154756)); t237743; });
(void)({ const Value t237744 = Value(object()); set(self, NM(1548), t237744, SITE(154757)); t237744; });
(void)({ const double t237745 = 0.0; set(self, NM(1520), Value(t237745), SITE(154758)); t237745; });
return self;
}
// function 150368
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92491 = c[0]; 
(void)({ const Value t239500 = p3_92491; ({ const Value t239501[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t239500, NM(281), SITE(156449), t239501, uint32_t(3)); }); });
(void)({ const Value t239502[] = {p3_92491, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156450)))}; call(G.stand5_3721, undefined, t239502, uint32_t(2)); });
return undefined;
}
// person 150473
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92542 = c[0]; Value m3_92543 = c[1]; Value s2_92544 = c[2]; 
Value V3_92545 = get(self, NM(2067), SITE(156559)); double y_92546 = ({ double t239587 = ({ Value t239585 = get(V3_92545, NM(33), SITE(156560)); (num(t239585) - ({ Value t239584 = ({ const Value t239583 = get(m3_92543, NM(33), SITE(156561)); truthy(t239583) ? t239583 : Value(0.0); }); (num(t239584) * num(get(V3_92545, NM(107), SITE(156562)))); })); }); (t239587 - (truthy(get(m3_92543, NM(74), SITE(156565))) ? ({ double t239586 = (equal(get(self, NM(392), SITE(156563)), TX(2707)) ? 0.13 : 0.2); (t239586 * num(get(V3_92545, NM(107), SITE(156564)))); }) : 0.0)); }); Value a2_92547 = ({ const Value t239588 = V3_92545; ({ const Value t239589[] = {get(m3_92543, NM(0), SITE(156566))}; invoke(t239588, NM(76), SITE(156567), t239589, uint32_t(1)); }); }); Value L2_92548 = ({ const Value t239592 = ({ Value t239591 = G.LOOKS4_4651; element(t239591, ({ const Value t239590 = get(m3_92543, NM(351), SITE(156568)); truthy(t239590) ? t239590 : get(m3_92543, NM(877), SITE(156569)); })); }); truthy(t239592) ? t239592 : get(G.LOOKS4_4651, NM(878), SITE(156570)); });
(void)({ double t239593 = (0.3 * num(get(V3_92545, NM(107), SITE(156571)))); double t239594 = Jmax(2.0, (0.055 * num(get(V3_92545, NM(107), SITE(156572))))); f1825(x_92542, a2_92547, Value(y_92546), Value(t239593), Value(t239594), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_92549 = ({ Obj* t239595 = object(4); copyInto(t239595, L2_92548); copyInto(t239595, m3_92543); t239595->put(NM(107), ({ const Value t239596 = get(L2_92548, NM(107), SITE(156573)); truthy(t239596) ? t239596 : Value(1.0); })); t239595->put(NM(94), get(self, NM(93), SITE(156574))); Value{t239595}; });
if (truthy(({ const bool t239599 = ({ Value t239597 = get(o_92549, NM(79), SITE(156575)); !equal(t239597, ({ 0.0; undefined; })); }); !t239599 ? Value(t239599) : ({ const Value t239598 = get(o_92549, NM(10), SITE(156576)); truthy(t239598) ? t239598 : get(o_92549, NM(601), SITE(156577)); }); }))) {
(void)({ const double t239600 = 1.0; set(o_92549, NM(606), Value(t239600), SITE(156578)); t239600; });
}
(void)eraseName(o_92549, NM(0));
(void)eraseName(o_92549, NM(33));
(void)f465(x_92542, a2_92547, Value(y_92546), get(V3_92545, NM(107), SITE(156579)), o_92549);
if (truthy(({ const Value t239606 = ({ const Value t239604 = ({ Value t239602; t239602 = ({ const Value t239603 = get(self, NM(1980), SITE(156580)); if (t239603.none()) goto L239601; get(t239603, NM(1844), SITE(156581)); }); L239601: t239602; }); !truthy(t239604) ? t239604 : Value(equal(get(m3_92543, NM(10), SITE(156582)), TX(235))); }); !truthy(t239606) ? t239606 : Value((({ Value t239605 = get(V3_92545, NM(107), SITE(156583)); (num(t239605) * num(get(G.Pen4_3708, NM(74), SITE(156584)))); }) > 30.0)); }))) {
{
Value d_92550 = ({ const Value t239607 = get(m3_92543, NM(85), SITE(156585)); truthy(t239607) ? t239607 : Value(1.0); });
(void)({ const Value t239609 = ({ const Value t239608[] = {x_92542, get(V3_92545, NM(107), SITE(156586))}; construct(G.Pen4_3708, t239608, uint32_t(2)); }); ({ const Value t239610[] = {add(a2_92547, Value(({ double t239611 = (num(d_92550) * 0.33); (t239611 * num(get(V3_92545, NM(107), SITE(156587)))); }))), Value((y_92546 - ({ double t239613 = (({ Value t239612 = get(m3_92543, NM(79), SITE(156588)); equal(t239612, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t239613 * num(get(V3_92545, NM(107), SITE(156589)))); }))), Value(function(w17394, "", 1, {self}, 2))}; invoke(t239609, NM(6), SITE(156590), t239610, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150831
Value w17466(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92727 = c.fn->held_()[0]; const Value l_92728 = c.fn->held_()[1];  Value p2_92730 = c[0]; 
(void)({ const Value t240123 = p2_92730; ({ const Value t240124[] = {Value(((-num(w_92727)) / 2.0)), Value(0.0), w_92727, Value(0.3), TX(15139), G.INK15_4707, Value(0.01)}; invoke(t240123, NM(97), SITE(157094), t240124, uint32_t(7)); }); });
(void)({ const Value t240125 = l_92728; ({ const Value t240126[] = {Value(function(w17467, "", 2, {p2_92730}, 2))}; invoke(t240125, NM(12), SITE(157095), t240126, uint32_t(1)); }); });
return undefined;
}
// back 150864
Value w17475(const Call& c) { (void)c;     Value p_92750 = c[0]; Value P14_92751 = c[1]; 
return ({ const Value t240161 = p_92750; ({ const Value t240162[] = {Value((num(get(P14_92751, NM(264), SITE(157115))) - 0.42)), Value(0.02), Value(function(w17476, "", 1, {}, 2)), Value(0.18)}; invoke(t240161, NM(404), SITE(157116), t240162, uint32_t(4)); }); });
}
// live 151784
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value p_93172 = c[0]; Value c2_93173 = c[1]; 
const Value t241117 = c2_93173; needObject(t241117); Value t_93174 = get(t241117, NM(93), SITE(157716)); Value T4_93175 = get(t241117, NM(798), SITE(157717)); Value L2_93176 = ({ const Value t241118 = G.barn_4795; ({ const Value t241119[] = {c2_93173}; invoke(t241118, NM(233), SITE(157718), t241119, uint32_t(1)); }); }); Value car3_93177 = ({ const Value t241121 = c2_93173; Value t241120 = get(t241121, NM(898), SITE(157719)); if (!truthy(t241120)) { t241120 = ({ const Value t241122 = construct(G.ShopCar_4383, nullptr, uint32_t(0)); ({ const Value t241123[] = {get(get(get(c2_93173, NM(755), SITE(157721)), NM(1886), SITE(157722)), NM(78), SITE(157723)), get(get(get(c2_93173, NM(755), SITE(157724)), NM(1886), SITE(157725)), NM(990), SITE(157726)), ({ const Value t241129 = ({ Value t241125; t241125 = ({ const Value t241126 = get(c2_93173, NM(755), SITE(157727)); const Value t241127 = get(t241126, NM(3178), SITE(157728)); if (t241127.none()) goto L241124; ({ const Value t241128[] = {get(get(get(c2_93173, NM(755), SITE(157729)), NM(1886), SITE(157730)), NM(78), SITE(157731))}; call(t241127, t241126, t241128, uint32_t(1)); }); }); L241124: t241125; }); truthy(t241129) ? t241129 : Value(object()); })}; invoke(t241122, NM(150), SITE(157732), t241123, uint32_t(3)); }); }); set(t241121, NM(898), t241120, SITE(157720)); } t241120; }); double u_93178 = Jpow(num(({ const Value t241130[] = {t_93174, Value((G.PULL_4783 + 0.1)), Value((G.PULL_4783 + 1.35))}; call(G.st_4762, undefined, t241130, uint32_t(3)); })), 1.25); Value run9_93179 = get(c2_93173, NM(304), SITE(157733)); Value turn4_93180 = get(c2_93173, NM(3738), SITE(157734)); double jolt_93181 = (truthy(turn4_93180) ? ({ double t241131 = (std::sin((num(T4_93175) * 46.0)) * 0.006); (t241131 + (std::sin((num(T4_93175) * 31.0)) * 0.004)); }) : (truthy(run9_93179) ? ({ double t241133 = (std::sin((num(T4_93175) * 83.0)) * 0.0022); (t241133 * (1.0 + (2.5 * std::exp(((-num(({ const Value t241132 = get(c2_93173, NM(1997), SITE(157735)); truthy(t241132) ? t241132 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t241134 = p_93172; ({ const Value t241135[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241136 = G.D1_4788; (t241136 - G.D0_4787); })), Value((({ double t241137 = G.DH_4789; (t241137 - G.FLOOR2_4790); }) + 0.0)), Value(function(w17612, "", 1, {t_93174, Value(jolt_93181), car3_93177, c2_93173, Value(u_93178), T4_93175, L2_93176}, 2))}; invoke(t241134, NM(254), SITE(157736), t241135, uint32_t(5)); }); });
(void)({ const Value t241138[] = {p_93172, c2_93173, Value(true)}; call(G.hens_4794, undefined, t241138, uint32_t(3)); });
return undefined;
}
// function 152559
Value w17715(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_93554 = c.fn->held_()[0]; const Value b_93555 = c.fn->held_()[1];  Value p2_93563 = c[0]; 
return ({ const Value t242267 = q2_93554; ({ const Value t242268[] = {p2_93563, b_93555, get(self, NM(755), SITE(158605))}; invoke(t242267, NM(799), SITE(158606), t242268, uint32_t(3)); }); });
}
// function 152948
Value w17744(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93806 = c.fn->held_()[0]; const double H5_93813 = num(c.fn->held_()[1]);  Value p2_93814 = c[0]; 
Value A3_93815 = (truthy(low9_93806) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t242924 = p2_93814; ({ Arr* t242925 = array(6); t242925->push(Value((0.05 * H5_93813))); t242925->push(Value(0.05)); t242925->push(Value(0.026)); spread(t242925, A3_93815); t242925->push(G.INK18_4814); t242925->push(Value(0.016)); const Value t242925r = invoke(t242924, NM(146), SITE(159211), t242925->a, uint32_t(t242925->n)); keep(t242925); t242925r; }); });
(void)({ const Value t242926 = p2_93814; ({ Arr* t242927 = array(6); t242927->push(Value((0.05 * H5_93813))); t242927->push(Value(0.05)); t242927->push(Value(0.026)); spread(t242927, A3_93815); t242927->push(TX(15466)); t242927->push(Value(0.01)); const Value t242927r = invoke(t242926, NM(146), SITE(159212), t242927->a, uint32_t(t242927->n)); keep(t242927); t242927r; }); });
(void)({ const Value t242928 = p2_93814; ({ const Value t242929[] = {TX(15467), ({ const Value t242930 = p2_93814; ({ const Value t242931[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(15468)}), listed({Value(0.45), TX(15469)}), listed({Value(1.0), TX(15470)})}; invoke(t242930, NM(192), SITE(159213), t242931, uint32_t(7)); }); })}; invoke(t242928, NM(755), SITE(159214), t242929, uint32_t(2)); }); });
(void)({ const Value t242932 = p2_93814; ({ const Value t242933[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(15471)}; invoke(t242932, NM(586), SITE(159215), t242933, uint32_t(5)); }); });
(void)({ const Value t242934 = p2_93814; ({ const Value t242935[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(15472), Value(0.0)}; invoke(t242934, NM(586), SITE(159216), t242935, uint32_t(6)); }); });
return undefined;
}
// live 154398
Value w17958(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94639 = c.fn->held_()[0];  Value p_94640 = c[0]; Value t_94641 = c[1]; 
if (!truthy(get(q2_94639, NM(1660), SITE(160379)))) {
(void)({ const Value t244918[] = {p_94640, get(q2_94639, NM(815), SITE(160380)), Value(6.6), Value(1.0)}; call(G.auto_4900, undefined, t244918, uint32_t(4)); });
}
(void)({ const Value t244919[] = {p_94640, Value(1.9), ({ const Value t244920 = get(q2_94639, NM(1), SITE(160381)); truthy(t244920) ? t244920 : TX(15719); }), made(SHAPE(2499), {t_94641, TX(45)})}; call(G.man2_4896, undefined, t244919, uint32_t(4)); });
(void)({ const Value t244921[] = {p_94640, Value(3.1), TX(2701), made(SHAPE(2500), {add(t_94641, Value(2.0)), Value((-1.0)), TX(655), TX(606), TX(3783)})}; call(G.man2_4896, undefined, t244921, uint32_t(4)); });
return undefined;
}
// lock 154746
Value w18019(const Call& c) { (void)c;     Value q2_94791 = c[0]; 
return made(SHAPE(2516), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4120), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4128), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4090), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18020, "torch", 1, {}, 2)), Value(function(w18021, "back", 3, {}, 2)), Value(function(w18024, "live", 0, {}, 2))});
}
// function 154854
Value w18038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94843 = c[0]; 
(void)({ const Value t245453[] = {p2_94843, Value(0.3)}; call(G.boxstand_3719, undefined, t245453, uint32_t(2)); });
return undefined;
}
// pick5 155255
Value w18104(const Call& c) { (void)c;     Value d_95009 = c[0]; 
return (equal(get(d_95009, NM(107), SITE(160783)), TX(2583)) ? add(TX(2583), ({ const Value t245989 = get(d_95009, NM(1204), SITE(160781)); truthy(t245989) ? t245989 : TX(190); })) : get(d_95009, NM(107), SITE(160782)));
}
// function 155318
Value w18120(const Call& c) { (void)c;   const Value E2_95054 = c.fn->held_()[0]; const Value t_95056 = c.fn->held_()[1];  Value p2_95060 = c[0]; 
return ({ const Value t246098 = E2_95054; ({ const Value t246099[] = {p2_95060, t_95056}; invoke(t246098, NM(757), SITE(160921), t246099, uint32_t(2)); }); });
}
// frame 155739
Value w18181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95157 = c[0]; 
if (truthy(get(get(self, NM(290), SITE(161510)), NM(919), SITE(161511)))) {
return undefined;
}
if (truthy(get(get(self, NM(484), SITE(161512)), NM(171), SITE(161513)))) {
(void)({ const Value t246642 = get(self, NM(484), SITE(161514)); ({ const Value t246643[] = {dt_95157}; invoke(t246642, NM(230), SITE(161515), t246643, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(81), SITE(161516)))) {
(void)({ const Value t246644 = get(self, NM(3757), SITE(161517)); ({ const Value t246645[] = {dt_95157}; invoke(t246644, NM(230), SITE(161518), t246645, uint32_t(1)); }); });
} else {
{
(void)({ const Value t246646 = get(self, NM(3755), SITE(161519)); ({ const Value t246647[] = {dt_95157}; invoke(t246646, NM(230), SITE(161520), t246647, uint32_t(1)); }); });
(void)({ const Value t246648 = get(self, NM(82), SITE(161521)); ({ const Value t246649[] = {dt_95157}; invoke(t246648, NM(230), SITE(161522), t246649, uint32_t(1)); }); });
if (truthy(({ const Value t246650 = get(get(self, NM(3755), SITE(161523)), NM(891), SITE(161524)); !truthy(t246650) ? t246650 : get(get(get(self, NM(3755), SITE(161525)), NM(204), SITE(161526)), NM(1746), SITE(161527)); }))) {
(void)({ const Value t246651 = get(self, NM(907), SITE(161528)); invoke(t246651, NM(474), SITE(161529), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t246652 = get(self, NM(907), SITE(161530)); ({ const Value t246653[] = {dt_95157}; invoke(t246652, NM(230), SITE(161531), t246653, uint32_t(1)); }); });
}
(void)({ const Value t246654 = get(self, NM(331), SITE(161532)); ({ const Value t246655[] = {dt_95157}; invoke(t246654, NM(230), SITE(161533), t246655, uint32_t(1)); }); });
}
}
}
return undefined;
}
// nosNow 156673
Value w18351(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247872 = call(G.nosOn_5003, undefined, nullptr, uint32_t(0)); !truthy(t247872) ? t247872 : Value(less(get(G.S36_4966, NM(1751), SITE(162723)), Value(0.5), 1)); });
}
// function 157231
Value w18460(const Call& c) { (void)c;     Value l_95576 = c[0]; 
return get(l_95576, NM(18), SITE(163144));
}
// function 157916
Value w18621(const Call& c) { (void)c;   const Value l_95745 = c.fn->held_()[0];  Value b_95746 = c[0]; 
return ({ const Value t249137 = get(b_95746, NM(43), SITE(163905)); ({ const Value t249138[] = {TX(4547), ({ const Value t249139 = l_95745; ({ const Value t249140[] = {({ const Value t249141 = get(get(b_95746, NM(2224), SITE(163906)), NM(141), SITE(163907)); ({ const Value t249142[] = {Value(1.0)}; invoke(t249141, NM(187), SITE(163908), t249142, uint32_t(1)); }); })}; invoke(t249139, NM(241), SITE(163909), t249140, uint32_t(1)); }); })}; invoke(t249137, NM(44), SITE(163910), t249138, uint32_t(2)); }); });
}
// function 157937
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
// function 158572
Value w18676(const Call& c) { (void)c;     Value q2_95787 = c[0]; 
return (truthy(({ Value t249304; t249304 = ({ const Value t249305 = get(q2_95787, NM(1441), SITE(164069)); if (t249305.none()) goto L249303; get(t249305, NM(2264), SITE(164070)); }); L249303: t249304; })) ? get(get(get(q2_95787, NM(1441), SITE(164063)), NM(455), SITE(164064)), NM(929), SITE(164065)) : get(get(get(q2_95787, NM(81), SITE(164066)), NM(455), SITE(164067)), NM(929), SITE(164068)));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)w79, "leafwork.js:18 function"},
{(const void*)w127, "germanykit.js:65 fill"},
{(const void*)w140, "waterface.js:22 function"},
{(const void*)f217, "alpsview.js:179 H5"},
{(const void*)w267, "road.js:105 function"},
{(const void*)f310, "road.js:19 has8"},
{(const void*)w349, "road.js:51 function"},
{(const void*)f415, "roadfine.js:66 lower2"},
{(const void*)f458, "massif.js:23 lit6"},
{(const void*)w509, "figure.js:192 melon"},
{(const void*)w525, "figure.js:195 hose"},
{(const void*)w561, "figure.js:198 fiddle"},
{(const void*)f668, "wildkin.js:118 run9"},
{(const void*)f685, "roadyard.js:42 look"},
{(const void*)f731, "roadstop.js:22 slab2"}, {(const void*)w731, "roadstop.js:22 slab2"},
{(const void*)f733, "roadstop.js:29 at11"},
{(const void*)w756, "roadstop.js:54 function"},
{(const void*)w763, "roadstop.js:189 function"},
{(const void*)w792, "restplace.js:43 function"},
{(const void*)w847, "stationlocal.js:61 function"},
{(const void*)w925, "stationlocal.js:114 function"},
{(const void*)g956, "stationlocal.js:125 function"}, {(const void*)w956, "stationlocal.js:125 function"},
{(const void*)g1046, "stationwild.js:20 function"}, {(const void*)w1046, "stationwild.js:20 function"},
{(const void*)g1099, "stationwild.js:47 function"}, {(const void*)w1099, "stationwild.js:47 function"},
{(const void*)g1244, "stationrest.js:74 function"}, {(const void*)w1244, "stationrest.js:74 function"},
{(const void*)g1294, "stationmoonrest.js:42 function"}, {(const void*)w1294, "stationmoonrest.js:42 function"},
{(const void*)g1332, "stationmoon.js:18 function"}, {(const void*)w1332, "stationmoon.js:18 function"},
{(const void*)g1356, "stationmoon.js:30 function"}, {(const void*)w1356, "stationmoon.js:30 function"},
{(const void*)f1464, "bodylight.js:21 next"}, {(const void*)w1464, "bodylight.js:21 next"},
{(const void*)f1530, "carart.js:1242 f3"},
{(const void*)f1669, "roadpaint.js:16 far6"}, {(const void*)w1669, "roadpaint.js:16 far6"},
{(const void*)w1766, "cloudpaint.js:28 heaps"},
{(const void*)f1780, "leaf.js:8 clean"},
{(const void*)f1820, "weather.js:182 find"},
{(const void*)w1847, "light.js:121 function"},
{(const void*)w1975, "roadview.js:443 function"},
{(const void*)f2023, "roadview.js:562 at11"},
{(const void*)w2026, "roadview.js:565 function"},
{(const void*)f2046, "roadview.js:593 posts3"}, {(const void*)w2046, "roadview.js:593 posts3"},
{(const void*)f2048, "roadview.js:598 street9"},
{(const void*)w2123, "roadview.js:172 function"},
{(const void*)w2178, "roadview.js:531 function"},
{(const void*)w2218, "alpsvillage.js:34 function"},
{(const void*)w2238, "alpsland.js:67 r"},
{(const void*)f2278, "nevadaview.js:121 ledges"},
{(const void*)w2484, "africaview.js:91 Y"},
{(const void*)w2589, "asiaview.js:137 function"},
{(const void*)w2624, "asiaview.js:394 function"},
{(const void*)w2652, "asiaplaces.js:72 function"},
{(const void*)f2801, "floridaplaces.js:56 H5"},
{(const void*)f2809, "floridaplaces.js:71 flush2"},
{(const void*)w2848, "grains.js:13 function"},
{(const void*)f2920, "mooncity.js:63 t"}, {(const void*)w2920, "mooncity.js:63 t"},
{(const void*)f2924, "mooncity.js:68 pussy"},
{(const void*)f2925, "mooncity.js:70 walkers2"},
{(const void*)f2967, "mooncity.js:115 r"},
{(const void*)f3022, "mooncity.js:180 t"},
{(const void*)f3138, "moonlockview.js:99 slab"},
{(const void*)f3144, "moonlockview.js:108 stands"},
{(const void*)f3177, "dreamview.js:30 at11"},
{(const void*)w3256, "japankit.js:168 function"},
{(const void*)w3297, "japantokyo.js:104 function"},
{(const void*)f3314, "japantokyo.js:137 office_"}, {(const void*)w3314, "japantokyo.js:137 office_"},
{(const void*)f3379, "japantokyo.js:224 frontsCity"}, {(const void*)w3379, "japantokyo.js:224 frontsCity"},
{(const void*)w3467, "japanroad.js:16 function"},
{(const void*)w3613, "form3.js:131 function"},
{(const void*)f3614, "form3.js:132 w"},
{(const void*)f3812, "skin.js:10 at11"},
{(const void*)f3814, "skin.js:10 find"},
{(const void*)w4009, "solid.js:115 function"},
{(const void*)f4118, "sides.js:9 sides"},
{(const void*)w4178, "crash.js:131 function"},
{(const void*)w4260, "builder.js:66 function"},
{(const void*)w4273, "builder.js:104 function"},
{(const void*)f4512, "career.js:717 drop2"},
{(const void*)w4651, "shoprudy.js:39 function"},
{(const void*)w4658, "shoprudy.js:40 function"},
{(const void*)f4771, "shopollie.js:88 garden2"},
{(const void*)f4804, "shopollie.js:152 engine2"}, {(const void*)w4804, "shopollie.js:152 engine2"},
{(const void*)w4843, "shopdrive.js:43 function"},
{(const void*)w4851, "shopdrive.js:48 function"},
{(const void*)w4882, "shophome.js:57 function"},
{(const void*)w4955, "shopshed.js:130 function"},
{(const void*)w4965, "shopshed.js:138 function"},
{(const void*)w5108, "shopshed.js:301 function"},
{(const void*)f5115, "shoppaint.js:29 garage"},
{(const void*)w5324, "shopbig.js:39 at"},
{(const void*)w5508, "ready.js:19 function"},
{(const void*)w5536, "motion.js:19 lively"},
{(const void*)w5564, "motion.js:120 open10"},
{(const void*)w5568, "motion.js:138 tail"},
{(const void*)w5583, "tune.js:27 tankOf"},
{(const void*)w5605, "draw.js:82 at"},
{(const void*)w5636, "draw.js:159 function"},
{(const void*)f5649, "draw.js:167 pos"},
{(const void*)w5677, "draw.js:231 function"},
{(const void*)w5691, "draw.js:252 function"},
{(const void*)w5806, "dials2.js:299 max"},
{(const void*)w5824, "dials2.js:336 back"},
{(const void*)w5838, "dials2.js:367 function"},
{(const void*)w5917, "dials.js:95 ticks"},
{(const void*)w5953, "dials.js:171 pos"},
{(const void*)w6066, "dials.js:380 T"},
{(const void*)w6093, "dials.js:411 P"},
{(const void*)w6128, "trains.js:6 n"},
{(const void*)w6245, "germanyview.js:81 river"},
{(const void*)w6247, "germanyview.js:82 wake"},
{(const void*)w6319, "germanydom.js:21 function"},
{(const void*)w6458, "alpsview.js:151 market"},
{(const void*)w6526, "germanysights.js:108 tablefort"},
{(const void*)w6534, "germanysights.js:123 spa"},
{(const void*)w6537, "germanysights.js:131 interchange"},
{(const void*)w6559, "germanysights.js:186 function"},
{(const void*)w6612, "germanyland.js:65 function"},
{(const void*)w6628, "germanyland.js:156 move"},
{(const void*)w6644, "germanyregions.js:7 dusk"},
{(const void*)w6674, "germanylittles.js:13 heap"},
{(const void*)w6698, "germanylittles.js:65 cranes"},
{(const void*)w6704, "germanylittles.js:74 tram"},
{(const void*)w6784, "roadcars.js:23 PANES"},
{(const void*)w6835, "roaddrivers.js:70 bell"},
{(const void*)w7026, "traffic.js:77 want"},
{(const void*)w7065, "figure.js:28 yawn"},
{(const void*)w7307, "stationroom.js:5 ease3"},
{(const void*)w7348, "roadstop.js:60 lampOn"},
{(const void*)w7438, "stationlocal.js:29 oddPet"},
{(const void*)g7487, "stationplays.js:75 push"}, {(const void*)w7487, "stationplays.js:75 push"},
{(const void*)g7544, "stationplays.js:106 function"}, {(const void*)w7544, "stationplays.js:106 function"},
{(const void*)g7545, "stationplays.js:107 function"}, {(const void*)w7545, "stationplays.js:107 function"},
{(const void*)g7561, "stationplays.js:120 function"}, {(const void*)w7561, "stationplays.js:120 function"},
{(const void*)w7837, "africabeasts.js:8 net"},
{(const void*)w7906, "paint.js:79 function"},
{(const void*)w7991, "roaddust.js:18 roll"},
{(const void*)f8013, "roadage.js:53 by2"},
{(const void*)w8039, "roadage.js:81 function"},
{(const void*)w8053, "roadage.js:91 function"},
{(const void*)w8136, "cloudpaint.js:123 sc"},
{(const void*)w8144, "cloudpaint.js:144 function"},
{(const void*)w8187, "clouds.js:115 constructor"},
{(const void*)w8266, "wild.js:65 paper"},
{(const void*)w8279, "wild.js:80 draw"},
{(const void*)w8472, "roadview.js:100 pine"},
{(const void*)w8489, "roadview.js:118 function"},
{(const void*)w8620, "alpsvillage.js:80 squares2"},
{(const void*)w8695, "alpsregions.js:41 function"},
{(const void*)w8827, "nevadaview.js:57 trailerRibs"},
{(const void*)w9020, "nevadaregions.js:6 day4"},
{(const void*)w9130, "nevadasights.js:71 golfcourse"},
{(const void*)w9192, "nevadasights.js:144 mudspires"},
{(const void*)f9424, "nevadacity.js:114 raft"},
{(const void*)w9502, "africaplants.js:32 fever"},
{(const void*)w9547, "africalittles.js:34 giraffes"},
{(const void*)f9723, "africaview.js:154 r"},
{(const void*)w9747, "stalls.js:22 onPavement"},
{(const void*)w9853, "asiaview.js:33 function"},
{(const void*)w9924, "asiaview.js:271 function"},
{(const void*)f10075, "asiaplaces.js:203 at11"},
{(const void*)w10111, "asiaplaces.js:254 dragonboat"},
{(const void*)f10140, "africaplaces.js:116 X"},
{(const void*)w10171, "africaplaces.js:150 marabout"},
{(const void*)w10288, "africa.js:125 species"},
{(const void*)w10311, "asiabazaar.js:9 function"},
{(const void*)w10317, "asiabazaar.js:15 function"},
{(const void*)w10345, "asiabazaar.js:40 kind2"},
{(const void*)w10393, "asia.js:20 beach2"},
{(const void*)w10442, "floridaview.js:25 mangrove"},
{(const void*)w10449, "floridaview.js:31 royal"},
{(const void*)w10518, "floridaview.js:194 watertank"},
{(const void*)w10556, "floridaview.js:239 function"},
{(const void*)w10638, "floridaplaces.js:29 function"},
{(const void*)w10676, "floridaplaces.js:165 function"},
{(const void*)w10821, "floridacity.js:26 fair2"},
{(const void*)w10884, "florida.js:89 function"},
{(const void*)f10894, "florida.js:152 clear"},
{(const void*)w10899, "florida.js:155 function"},
{(const void*)w10962, "moonstamp.js:50 roofing"},
{(const void*)w11162, "mooncity.js:242 may"},
{(const void*)w11256, "moonstation.js:16 vine"},
{(const void*)w11313, "dreamview.js:107 function"},
{(const void*)w11437, "japankit.js:97 take"},
{(const void*)w11472, "japantokyo.js:21 flank2"},
{(const void*)w11499, "japantokyo.js:154 quarter"},
{(const void*)w11506, "japantokyo.js:157 cornershrineOr"},
{(const void*)w11520, "japantowns.js:14 brackets"},
{(const void*)w11623, "japanplaces.js:100 foxes"},
{(const void*)w11648, "japanlittles.js:33 limitOf"},
{(const void*)w11649, "japanlittles.js:37 crowBird"},
{(const void*)w11654, "japanlittles.js:40 spa"},
{(const void*)w11663, "japanlittles.js:59 cats"},
{(const void*)f11769, "japancars.js:35 r"},
{(const void*)w11815, "japan.js:43 snow"},
{(const void*)w11816, "japan.js:47 species"},
{(const void*)f11910, "rails.js:28 end"},
{(const void*)w12007, "moon.js:25 closed"},
{(const void*)w12030, "moon.js:49 function"},
{(const void*)w12031, "moon.js:49 function"},
{(const void*)f12085, "moon.js:89 E2"},
{(const void*)w12153, "moon.js:143 crane"},
{(const void*)w12194, "moon.js:149 function"},
{(const void*)w12220, "moon.js:168 darkAt"},
{(const void*)w12365, "meet.js:49 function"},
{(const void*)w12404, "scene.js:68 piece"},
{(const void*)w12467, "scene.js:114 function"},
{(const void*)w12475, "scene.js:124 fence"},
{(const void*)f12481, "scene.js:128 Q"},
{(const void*)f12634, "pen.js:34 e"},
{(const void*)w12790, "traffic.js:279 function"},
{(const void*)w13062, "eight.js:123 front"},
{(const void*)w13087, "eight.js:387 rear"},
{(const void*)w13127, "young.js:11 function"},
{(const void*)w13147, "young.js:29 LIT4"},
{(const void*)w13173, "young.js:217 rear"},
{(const void*)w13243, "street.js:13 under5"},
{(const void*)w13352, "icons.js:362 dash"},
{(const void*)w13386, "cars3.js:13 oct"},
{(const void*)f13393, "cars3.js:55 T4"},
{(const void*)w13415, "cars3.js:237 front"},
{(const void*)f13433, "cars3.js:398 p"},
{(const void*)w13522, "hoods.js:27 draw"},
{(const void*)w13631, "mirror.js:24 function"},
{(const void*)f13706, "moonview.js:89 quad"},
{(const void*)w13855, "view.js:118 shade"},
{(const void*)w13977, "room.js:22 top"},
{(const void*)w13986, "room.js:28 l"},
{(const void*)w14001, "room.js:45 function"},
{(const void*)w14020, "young.js:2 speaker"},
{(const void*)w14109, "cab.js:4 sheet6"},
{(const void*)w14176, "shopwrecks.js:1 sack"},
{(const void*)w14210, "shopthings.js:1 hoist"},
{(const void*)w14293, "shopthings.js:96 vice"},
{(const void*)w14369, "shopwrecks.js:72 key"},
{(const void*)w14473, "scene.js:258 function"},
{(const void*)w14498, "scene.js:353 function"},
{(const void*)w14660, "strip.js:13 setCar"},
{(const void*)w14727, "profile.js:17 function"},
{(const void*)w14886, "crowd.js:282 function"},
{(const void*)w14943, "surroundlife.js:51 function"},
{(const void*)w15069, "surroundlife.js:184 function"},
{(const void*)w15081, "surroundlife.js:197 function"},
{(const void*)w15092, "surroundlife.js:202 function"},
{(const void*)w15099, "surroundlife.js:206 run6"},
{(const void*)w15164, "surround.js:73 function"},
{(const void*)w15170, "surround.js:79 function"},
{(const void*)w15269, "surround.js:166 function"},
{(const void*)w15358, "station.js:37 play"},
{(const void*)w15482, "radio.js:46 stop"},
{(const void*)w15566, "stage.js:58 boots"},
{(const void*)w15683, "tour.js:20 constructor"},
{(const void*)f15774, "tilt.js:18 crooked"},
{(const void*)w15809, "rumble.js:11 hit"},
{(const void*)w15826, "career.js:12 r3"},
{(const void*)w15845, "career.js:77 The"},
{(const void*)w15923, "career.js:293 spare3"},
{(const void*)w15963, "career.js:446 ok"},
{(const void*)w15974, "career.js:449 title"},
{(const void*)w16202, "career.js:876 function"},
{(const void*)w16209, "career.js:877 function"},
{(const void*)w16313, "career.js:951 function"},
{(const void*)w16328, "careerrun.js:18 constructor"},
{(const void*)w16341, "careerrun.js:37 leave"},
{(const void*)w16361, "careerrun.js:74 first"},
{(const void*)f16370, "careerrun.js:93 off3"},
{(const void*)w16431, "shoprudy.js:74 function"},
{(const void*)w16472, "shopmarta.js:36 function"},
{(const void*)w16628, "shopollie.js:110 function"},
{(const void*)w16674, "shopollie.js:181 function"},
{(const void*)w16736, "shopdrive.js:1 DIM"},
{(const void*)w16750, "shopdrive.js:1 things"},
{(const void*)w16859, "shophome.js:95 function"},
{(const void*)w17130, "shoplife.js:26 function"},
{(const void*)w17145, "shoplife.js:30 function"},
{(const void*)w17188, "shoplife.js:44 at"},
{(const void*)w17226, "shoplife.js:57 function"},
{(const void*)w17237, "shopvoice.js:32 constructor"},
{(const void*)w17379, "shop.js:92 function"},
{(const void*)w17393, "shop.js:106 person"},
{(const void*)w17466, "shopdeal.js:38 function"},
{(const void*)w17475, "shopdeal.js:47 back"},
{(const void*)w17611, "firstplaces.js:77 live"},
{(const void*)w17715, "firstevening.js:95 function"},
{(const void*)w17744, "firstevening.js:161 function"},
{(const void*)w17958, "weekcard.js:95 live"},
{(const void*)w18019, "weekcard.js:133 lock"},
{(const void*)w18038, "weekcard.js:143 function"},
{(const void*)w18104, "weekcard.js:189 pick5"},
{(const void*)w18120, "weekcard.js:207 function"},
{(const void*)w18181, "careerview.js:133 frame"},
{(const void*)w18351, "main.js:194 nosNow"},
{(const void*)w18460, "main.js:291 function"},
{(const void*)w18621, "main.js:428 function"},
{(const void*)w18635, "main.js:429 function"},
{(const void*)w18676, "main.js:565 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
