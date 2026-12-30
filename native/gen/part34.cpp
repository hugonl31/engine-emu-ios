#include "game.hpp"
// ground 611
Value f7(Value x_7054, double l_7055, double t_7056, Value r_7057, Value b_7058, double a2_7059) { Globals& G = *now_; if (missing(a2_7059)) a2_7059 = 0.6; 
double R3_7060 = 14.0; double q2_7061 = 2.0; double s2_7062 = (((R3_7060 * 2.0) * q2_7061) + 2.0);
if ((((num(r_7057) - l_7055) < (2.0 * R3_7060)) || ((num(b_7058) - t_7056) < (2.0 * R3_7060)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7062; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7065 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7066 = (R3_7060 * q2_7061);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7067 = element(t83, 0.0); Value Y2_7068 = element(t83, 1.0);
{
Value g_7069 = ({ const Value t84 = c2_7065; ({ const Value t85[] = {Value((m3_7066 + (num(X2_7067) * 2.0))), Value((m3_7066 + (num(Y2_7068) * 2.0))), Value(0.0), Value((m3_7066 + (num(X2_7067) * 2.0))), Value((m3_7066 + (num(Y2_7068) * 2.0))), Value(m3_7066)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7070 = element(t87, 0.0); Value v_7071 = element(t87, 1.0);
(void)({ const Value t88 = g_7069; ({ const Value t89[] = {f3_7070, glue({TX(20), v_7071, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7069; set(c2_7065, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7065; ({ const Value t92[] = {Value((num(X2_7067) * (m3_7066 + 1.0))), Value((num(Y2_7068) * (m3_7066 + 1.0))), Value((m3_7066 + 1.0)), Value((m3_7066 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7063 = listed({listed({Value(0.0), Value((R3_7060 * q2_7061)), Value(l_7055), Value(R3_7060)}), listed({Value((R3_7060 * q2_7061)), Value(2.0), Value((l_7055 + R3_7060)), Value(((num(r_7057) - l_7055) - (2.0 * R3_7060)))}), listed({Value(((R3_7060 * q2_7061) + 2.0)), Value((R3_7060 * q2_7061)), Value((num(r_7057) - R3_7060)), Value(R3_7060)})}); Value Y_7064 = listed({listed({Value(0.0), Value((R3_7060 * q2_7061)), Value(t_7056), Value(R3_7060)}), listed({Value((R3_7060 * q2_7061)), Value(2.0), Value((t_7056 + R3_7060)), Value(((num(b_7058) - t_7056) - (2.0 * R3_7060)))}), listed({Value(((R3_7060 * q2_7061) + 2.0)), Value((R3_7060 * q2_7061)), Value((num(b_7058) - R3_7060)), Value(R3_7060)})});
(void)({ const Value t93 = x_7054; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7054; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7059); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7064); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7072 = element(t99, 0.0); Value sh3_7073 = element(t99, 1.0); Value dy_7074 = element(t99, 2.0); Value dh_7075 = element(t99, 3.0);
for (Walk t100(X_7063); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7076 = element(t101, 0.0); Value sw_7077 = element(t101, 1.0); Value dx_7078 = element(t101, 2.0); Value dw_7079 = element(t101, 3.0);
(void)({ const Value t102 = x_7054; ({ const Value t103[] = {G.pad_58, sx_7076, sy_7072, sw_7077, sh3_7073, dx_7078, dy_7074, dw_7079, dh_7075}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7054; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// function 9890
Value w79(const Call& c) { (void)c;   const Value D9_7548 = c.fn->held_()[0]; const Value ground5_7551 = c.fn->held_()[1]; const Value o_7550 = c.fn->held_()[2]; const Value z_7552 = c.fn->held_()[3]; const double high4_7560 = num(c.fn->held_()[4]); const Value prof_7555 = c.fn->held_()[5]; const double near13_7556 = num(c.fn->held_()[6]); const double reach7_7557 = num(c.fn->held_()[7]); const Value q2_7559 = c.fn->held_()[8]; const double k_7558 = num(c.fn->held_()[9]); const Value S37_7549 = c.fn->held_()[10];  Value e_7565 = c[0]; 
return ({ Value t739 = get(o_7550, NM(83), SITE(589)); Value t740 = get(o_7550, NM(200), SITE(590)); double t741 = ((num(e_7565) * num(get(S37_7549, NM(187), SITE(591)))) * 0.5); f75(D9_7548, ground5_7551, t739, t740, z_7552, high4_7560, prof_7555, near13_7556, reach7_7557, q2_7559, k_7558, t741, ((num(e_7565) * num(get(S37_7549, NM(188), SITE(592)))) / 2.0)); });
}
// moveTo 10303
Value w109(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7838 = c[0]; Value y_7839 = c[1]; 
(void)(cur_7797->v = null);
(void)f105(self, x_7838, y_7839, undefined, cur_7797, subs_7796, M7_7795);
(void)({ const Value t1076 = get(own8_7794, NM(166), SITE(727)); ({ const Value t1077[] = {self, x_7838, y_7839}; invoke(t1076, NM(226), SITE(728), t1077, uint32_t(3)); }); });
return undefined;
}
// at14 11399
Value f173(Value o_8295, double a2_8296, Value view10_8289, Value box10_8286, double w_8291, Value f3_8288, Value K_8282, Value here3_8284) { Globals& G = *now_; 
double d_8297 = (num(get(o_8295, NM(327), SITE(1234))) - num(view10_8289));
(void)(d_8297 = ({ double t1887 = d_8297; (t1887 - ({ double t1886 = G.TAU9_450; (t1886 * Jround(({ double t1885 = d_8297; (t1885 / G.TAU9_450); }))); })); }));
return listed({({ Value t1892 = add(get(box10_8286, NM(7), SITE(1235)), Value((w_8291 / 2.0))); add(t1892, Value((num(f3_8288) * (truthy(({ Value t1890; t1890 = ({ const Value t1891 = get(K_8282, NM(121), SITE(1236)); if (t1891.none()) goto L1889; get(t1891, NM(15), SITE(1237)); }); L1889: t1890; })) ? d_8297 : std::tan(num(({ const Value t1888[] = {Value(d_8297), Value((-1.4)), Value(1.4)}; call(G.clamp4_222, undefined, t1888, uint32_t(3)); }))))))); }), Value(({ double t1894 = (a2_8296 * (1.0 - num(({ const Value t1893[] = {Value(std::fabs(d_8297)), Value(1.0), Value(1.3)}; call(G.ease_225, undefined, t1893, uint32_t(3)); })))); (t1894 * (1.0 - (num(get(here3_8284, NM(186), SITE(1238))) * 0.9))); }))});
}
// put6 11442
Value f176(Value l_8361, Value col_8362, double al_8363, Value c2_8308, Value css12_8309) { 
if ((!truthy(lengthOf(l_8361, SITE(1294))) || (al_8363 < 0.01))) {
return undefined;
}
(void)({ const Value t1982 = c2_8308; invoke(t1982, NM(159), SITE(1295), nullptr, uint32_t(0)); });
for (Walk t1983(l_8361); t1983.next();) { const Value t1984 = listOf(t1983.now()); Value x_8364 = element(t1984, 0.0); Value y_8365 = element(t1984, 1.0); Value w_8366 = element(t1984, 2.0); Value h4_8367 = element(t1984, 3.0);
{
(void)({ const Value t1985 = c2_8308; ({ const Value t1986[] = {x_8364, y_8365}; invoke(t1985, NM(166), SITE(1296), t1986, uint32_t(2)); }); });
(void)({ const Value t1987 = c2_8308; ({ const Value t1988[] = {add(x_8364, Value((num(w_8366) * 0.3))), Value((num(y_8365) - (num(h4_8367) * 0.5)))}; invoke(t1987, NM(165), SITE(1297), t1988, uint32_t(2)); }); });
(void)({ const Value t1989 = c2_8308; ({ const Value t1990[] = {add(x_8364, Value((num(w_8366) * 0.72))), Value((num(y_8365) - (num(h4_8367) * 0.4)))}; invoke(t1989, NM(165), SITE(1298), t1990, uint32_t(2)); }); });
(void)({ const Value t1991 = c2_8308; ({ const Value t1992[] = {add(x_8364, w_8366), y_8365}; invoke(t1991, NM(165), SITE(1299), t1992, uint32_t(2)); }); });
(void)({ const Value t1993 = c2_8308; ({ const Value t1994[] = {add(x_8364, Value((num(w_8366) * 0.5))), add(y_8365, Value((num(h4_8367) * 0.5)))}; invoke(t1993, NM(165), SITE(1300), t1994, uint32_t(2)); }); });
}
}
(void)({ const Value t1996 = ({ const Value t1995[] = {col_8362, Value(al_8363)}; call(css12_8309, undefined, t1995, uint32_t(2)); }); set(c2_8308, NM(25), t1996, SITE(1301)); t1996; });
(void)({ const Value t1997 = c2_8308; invoke(t1997, NM(161), SITE(1302), nullptr, uint32_t(0)); });
return undefined;
}
// H6 14984
Value f253(Value X_9055, Value world_9041) { 
return ({ const Value t3528 = world_9041; ({ const Value t3529[] = {X_9055}; invoke(t3528, NM(40), SITE(2280), t3529, uint32_t(1)); }); });
}
// function 19254
Value w322(const Call& c) { (void)c;   const double a2_9665 = num(c.fn->held_()[0]); const Value b_9666 = c.fn->held_()[1];  Value t_9667 = c[0]; 
return Value((less(Value(a2_9665), element(t_9667, 1.0), 0) && less(b_9666, element(t_9667, 0.0), 1)));
}
// function 19360
Value w346(const Call& c) { (void)c;   Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9738 = c[0]; 
return Value((std::fabs(({ Value t4934 = element(q2_9738, 1.0); (num(t4934) - num(x2_9718->v)); })) < 150.0));
}
// each4 19616
Value f434(double a2_10016, Value b_10017, Value f3_10018, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_10019 = f405(Value(a2_10016), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
while (true) {
{
(void)({ const Value t5297[] = {c2_10019}; call(f3_10018, undefined, t5297, uint32_t(1)); });
if (less(get(c2_10019, NM(75), SITE(3398)), b_10017, 3)) {
break;
}
(void)(c2_10019 = f405(add(get(c2_10019, NM(75), SITE(3399)), Value(0.01)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
}
return undefined;
}
// list5 19624
Value f435(Value a2_10020, Value b_10021, Value kind4_10022, Box* land_9428, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value out10_10023 = Value(array());
(void)({ double t5298 = Jmax((num(a2_10020) - 3000.0), (-1000000000000.0)); Value t5299 = (truthy(get(land_9428->v, NM(93), SITE(3400))) ? add(b_10021, element(G.PAVED_306, 0.0)) : b_10021); f434(t5298, t5299, Value(function(w436, "", 1, {b_10021, a2_10020, kind4_10022, out10_10023}, 2)), find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); });
return ({ const Value t5300 = out10_10023; ({ const Value t5301[] = {Value(function(w437, "", 2, {}, 2))}; invoke(t5300, NM(67), SITE(3401), t5301, uint32_t(1)); }); });
}
Value w435(const Call& c) { (void)c; Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f435(c[0], c[1], c[2], land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// manners 21170
Value f497(Value land_10517) { Globals& G = *now_; 
Value T4_10518 = get(land_10517, NM(586), SITE(4319)); Value D9_10519 = ({ const Value t6458 = ({ Value t6457 = G.PLACES2_764; element(t6457, get(T4_10518, NM(587), SITE(4320))); }); truthy(t6458) ? t6458 : get(G.PLACES2_764, NM(536), SITE(4321)); }); Value out10_10520 = ({ Obj* t6459 = object(2); copyInto(t6459, D9_10519); copyInto(t6459, T4_10518); Value{t6459}; });
for (Walk t6460(listed({TX(306), TX(307), TX(308), TX(309), TX(310), TX(311)})); t6460.next();) { Value k_10521 = t6460.now();
if (truthy(({ const Value t6461 = element(D9_10519, k_10521); !truthy(t6461) ? t6461 : Value(!equal(element(T4_10518, k_10521), null)); }))) {
(void)({ const Value t6463 = ({ Obj* t6462 = object(2); copyInto(t6462, element(D9_10519, k_10521)); copyInto(t6462, element(T4_10518, k_10521)); Value{t6462}; }); put(out10_10520, k_10521, t6463); t6463; });
}
}
if (truthy(({ const Value t6464 = get(out10_10520, NM(588), SITE(4322)); !truthy(t6464) ? t6464 : get(out10_10520, NM(589), SITE(4323)); }))) {
{
Value C5_10522 = get(out10_10520, NM(589), SITE(4324)); Value mix40_10523 = Value(object());
for (Keys t6465(get(out10_10520, NM(588), SITE(4325))); t6465.next();) { Value k_10524 = t6465.now();
{
Value l_10525 = ({ const Value t6466 = element(get(out10_10520, NM(588), SITE(4326)), k_10524); ({ const Value t6467[] = {Value(function(w498, "", 1, {}, 2))}; invoke(t6466, NM(52), SITE(4327), t6467, uint32_t(1)); }); }); Value all6_10526 = ({ const Value t6468 = l_10525; ({ const Value t6469[] = {Value(function(w499, "", 2, {}, 2)), Value(0.0)}; invoke(t6468, NM(498), SITE(4328), t6469, uint32_t(2)); }); }); Value q2_10527 = (equal(k_10524, TX(175)) ? get(C5_10522, NM(417), SITE(4329)) : (equal(k_10524, TX(52)) ? Value((num(get(C5_10522, NM(60), SITE(4330))) * 0.5)) : get(C5_10522, NM(60), SITE(4331))));
(void)({ const Value t6472 = ({ Arr* t6470 = array(2); spread(t6470, l_10525); t6470->push(listed({TX(312), Value(({ double t6471 = (num(all6_10526) * num(q2_10527)); (t6471 / (1.0 - num(q2_10527))); })), Value((equal(k_10524, TX(175)) ? 0.82 : 0.93))})); Value{t6470}; }); put(mix40_10523, k_10524, t6472); t6472; });
}
}
(void)({ const Value t6473 = mix40_10523; set(out10_10520, NM(588), t6473, SITE(4332)); t6473; });
}
}
if (!truthy(get(land_10517, NM(470), SITE(4333)))) {
{
(void)({ const Value t6475 = ({ const Value t6474 = get(T4_10518, NM(590), SITE(4334)); truthy(t6474) ? t6474 : null; }); set(out10_10520, NM(590), t6475, SITE(4335)); t6475; });
(void)({ const Value t6476 = null; set(out10_10520, NM(591), t6476, SITE(4336)); t6476; });
}
}
return out10_10520;
}
// inside5 22166
Value f505(Value p_10574, Value q2_10575) { 
double a2_10576 = ({ double t6597 = ({ Value t6595 = get(p_10574, NM(77), SITE(4439)); (num(t6595) - num(get(p_10574, NM(182), SITE(4440)))); }); Jmax(t6597, ({ Value t6596 = get(q2_10575, NM(77), SITE(4441)); (num(t6596) - num(get(q2_10575, NM(182), SITE(4442)))); })); }); double b_10577 = ({ Value t6600 = ({ Value t6598 = get(p_10574, NM(77), SITE(4443)); add(t6598, get(p_10574, NM(182), SITE(4444))); }); Jmin(num(t6600), num(({ Value t6599 = get(q2_10575, NM(77), SITE(4445)); add(t6599, get(q2_10575, NM(182), SITE(4446))); }))); });
if ((b_10577 <= a2_10576)) {
return null;
}
double ya_10579 = f506(a2_10576, q2_10575, p_10574); double yb_10580 = f506(b_10577, q2_10575, p_10574); double side7_10581 = (((ya_10579 + yb_10580) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(82), {Value((num(({ Value t6601 = get(p_10574, NM(4), SITE(4447)); add(t6601, get(q2_10575, NM(4), SITE(4448))); })) - Jmin((ya_10579 * side7_10581), (yb_10580 * side7_10581)))), Value(side7_10581), Value((b_10577 - a2_10576)), Value(({ Value t6602 = get(q2_10575, NM(77), SITE(4449)); less(t6602, get(p_10574, NM(77), SITE(4450)), 1); }))});
}
// skyline 24565
Value f510(Value K_10600, double n3_10601, Value z_10602, double dx_10603, double i0_10604, double N8_10605, Value Y_10606) { Globals& G = *now_; 
Value M7_10607 = get(get(get(K_10600, NM(119), SITE(4496)), NM(78), SITE(4497)), NM(610), SITE(4498)); Value R3_10608 = element(get(M7_10607, NM(611), SITE(4499)), z_10602); Value key7_10609 = get(K_10600, NM(78), SITE(4500));
Value m3_10610 = ({ const Value t6650 = G.store2_837; ({ const Value t6651[] = {key7_10609}; invoke(t6650, NM(176), SITE(4501), t6651, uint32_t(1)); }); });
if (!truthy(m3_10610)) {
(void)({ const Value t6652 = G.store2_837; ({ const Value t6653[] = {key7_10609, (m3_10610 = Value(object()))}; invoke(t6652, NM(179), SITE(4502), t6653, uint32_t(2)); }); });
}
Value r_10611 = element(m3_10610, z_10602);
if ((!truthy(r_10611) || !equal(get(r_10611, NM(237), SITE(4503)), Value(dx_10603)))) {
(void)(r_10611 = ({ Value t6659 = m3_10610; ({ const Value t6658 = ({ const Value t6654[] = {get(get(K_10600, NM(119), SITE(4504)), NM(106), SITE(4505)), Value(n3_10601), ({ Obj* t6655 = object(2); t6655->put(NM(188), Value((({ Value t6657 = get(R3_10608, NM(450), SITE(4506)); (num(t6657) - (({ Value t6656 = get(R3_10608, NM(428), SITE(4507)); (num(t6656) - num(get(R3_10608, NM(450), SITE(4508)))); }) * 1.1)); }) - 500.0))); copyInto(t6655, R3_10608); Value{t6655}; }), Value(dx_10603)}; construct(G.Row_838, t6654, uint32_t(4)); }); put(t6659, z_10602, t6658); t6658; }); }));
}
double g_10612 = ({ double t6661 = ({ Value t6660 = get(R3_10608, NM(236), SITE(4509)); (num(t6660) * num(get(K_10600, NM(181), SITE(4510)))); }); (t6661 / num(add(z_10602, get(K_10600, NM(285), SITE(4511))))); }); Value yh_10613 = get(K_10600, NM(612), SITE(4512));
{ double i_10614 = 0.0;
for (; (i_10614 < N8_10605); (i_10614 = (i_10614 + 1.0))) {
(void)({ double t6667 = i_10614; ({ const double t6666 = (num(yh_10613) - (({ Value t6665 = ({ const Value t6663 = r_10611; ({ const Value t6664[] = {Value((i0_10604 + i_10614))}; invoke(t6663, NM(53), SITE(4513), t6664, uint32_t(1)); }); }); (num(t6665) - num(get(K_10600, NM(613), SITE(4514)))); }) * g_10612)); put(Y_10606, Value(t6667), Value(t6666)); t6666; }); });
} }
return r_10611;
}
// function 25318
Value w549(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value R3_10854 = c.fn->held_()[2]; const Value L3_10855 = c.fn->held_()[3];   
return f554(kit5_10849, get(o_10819, NM(57), SITE(5057)), R3_10854, false, L3_10855);
}
// bag 25701
Value w579(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ double t7872 = (num(x_10991) - 0.11); double t7873 = (num(y_10992) - 0.3); f555(Value(t7872), Value(t7873), 0.24, 0.26, ({ const Value t7870[] = {({ const Value t7871 = get(o_10989, NM(146), SITE(5334)); truthy(t7871) ? t7871 : TX(362); })}; call(tint4_10983, undefined, t7870, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.04))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.04))})}), 0.015, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// pistol 25758
Value w595(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7932 = listed({listed({x_10991, Value((num(y_10992) - 0.05))}), listed({add(x_10991, Value(0.01)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.17)), add(y_10992, Value(0.03))})}); f556(t7932, 0.045, ({ const Value t7931[] = {TX(376)}; call(tint4_10983, undefined, t7931, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// pan 25916
Value w636(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value area5_10986 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
(void)({ Value t8119 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8119, 0.025, ({ const Value t8118[] = {TX(81)}; call(tint4_10983, undefined, t8118, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8121 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8121, 0.025, ({ const Value t8120[] = {TX(81)}; call(tint4_10983, undefined, t8120, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8122[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8123[] = {TX(423)}; call(tint4_10983, undefined, t8123, uint32_t(1)); })}; call(area5_10986, undefined, t8122, uint32_t(2)); });
return undefined;
}
// function 33549
Value w1199(const Call& c) { (void)c;   const Value S37_13514 = c.fn->held_()[0];  Value a2_13518 = c[0]; Value i_13519 = c[1]; 
return ({ const Value t18541 = Value(function(w1200, "", 0, {a2_13518, S37_13514, i_13519}, 0)); call(t18541, undefined, nullptr, uint32_t(0)); });
}
// function 33563
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13515 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18552 = e_13515; ({ const Value t18553[] = {add(element(get(S37_13514, NM(322), SITE(11983)), 1.0), Value(6.0)), get(S37_13514, NM(108), SITE(11984)), made(SHAPE(181), {Value(1.2)})}; invoke(t18552, NM(918), SITE(11985), t18553, uint32_t(3)); }); })});
(void)({ const bool t18554 = true; set(e_13515, NM(928), Value(t18554), SITE(11986)); t18554; });
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33660
Value w1213(const Call& c) { (void)c;   const Value S37_13531 = c.fn->held_()[0];   
return ({ const Value t18769 = get(get(S37_13531, NM(939), SITE(12143)), NM(787), SITE(12144)); truthy(t18769) ? t18769 : Value(less(get(get(S37_13531, NM(939), SITE(12145)), NM(947), SITE(12146)), Value(0.4), 1)); });
}
// function 34785
static Sleeper g1338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13906 = c[0]; 
Value l_13907 = ({ const Value t21021[] = {S37_13906, listed({TX(886), TX(672), TX(721), TX(39)}), ({ const Value t21022 = S37_13906; ({ const Value t21023[] = {Value(2.0), Value(3.0)}; invoke(t21022, NM(919), SITE(13593), t21023, uint32_t(2)); }); })}; call(G.group3_1123, undefined, t21021, uint32_t(3)); });
(void)(co_await Each{({ const Value t21024 = S37_13906; ({ Arr* t21025 = array(1); spread(t21025, ({ const Value t21026 = l_13907; ({ const Value t21027[] = {Value(function(w1339, "", 2, {l_13907, S37_13906}, 2))}; invoke(t21026, NM(16), SITE(13594), t21027, uint32_t(1)); }); })); const Value t21025r = invoke(t21024, NM(270), SITE(13595), t21025->a, uint32_t(t21025->n)); keep(t21025); t21025r; }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34894
Value w1357(const Call& c) { (void)c;     Value a2_13948 = c[0]; 
return ({ const Value t21339 = a2_13948; ({ const Value t21340[] = {Value((-1.0)), made(SHAPE(181), {Value(1.2)})}; invoke(t21339, NM(924), SITE(13777), t21340, uint32_t(2)); }); });
}
// high4 48319
double f1733(Value e_16720, Value plane2_16699, Value r_16686, Value f3_16621, double T1_16706) { 
return (truthy(plane2_16699) ? (({ Value t28841 = get(get(e_16720, NM(221), SITE(18832)), NM(1139), SITE(18833)); (num(t28841) - num(element(get(r_16686, NM(122), SITE(18834)), 0.0))); }) * num(f3_16621)) : T1_16706);
}
// valley2 48449
Value f1742(Value K_16864, Value H6_16865, Value a2_16866, Value was_16867, Value z_16868) { Globals& G = *now_; 
if ((less(z_16868, Value(480.0), 0) || less(was_16867, Value(16000.0), 1))) {
return undefined;
}
const Value t28985 = K_16864; needObject(t28985); Value c2_16869 = get(t28985, NM(128), SITE(18948)); Value css12_16870 = get(t28985, NM(233), SITE(18949)); Value mixc16_16871 = get(t28985, NM(234), SITE(18950)); Value L3_16872 = get(t28985, NM(171), SITE(18951)); Value box10_16873 = get(t28985, NM(82), SITE(18952)); Value right_16874 = get(t28985, NM(300), SITE(18953)); Value s2_16875 = get(t28985, NM(77), SITE(18954)); Value PX_16876 = get(t28985, NM(296), SITE(18955)); Value PY_16877 = get(t28985, NM(297), SITE(18956)); Value f3_16878 = get(t28985, NM(181), SITE(18957)); Value dz_16879 = get(t28985, NM(285), SITE(18958)); Value world_16880 = get(t28985, NM(119), SITE(18959)); Value land_16881 = get(t28985, NM(78), SITE(18960)); Value here3_16882 = get(t28985, NM(120), SITE(18961)); Value bot_16883 = get(t28985, NM(294), SITE(18962)); double zz_16884 = std::sqrt((num(was_16867) * num(z_16868))); double m3_16885 = (num(f3_16878) / num(add(Value(zz_16884), dz_16879))); double G16_16886 = 2600.0; Value eye4_16887 = ({ const Value t28986 = get(K_16864, NM(613), SITE(18963)); !t28986.none() ? t28986 : get(here3_16882, NM(40), SITE(18964)); }); Value x02_16888 = ({ const Value t28987[] = {s2_16875, Value(zz_16884)}; call(PX_16876, undefined, t28987, uint32_t(2)); });

Value P14_16891 = Value(array());
double y02_16892 = 1000000000.0; double y12_16893 = (-1000000000.0);
{ double x_16908 = (num(get(box10_16873, NM(7), SITE(18965))) - 20.0);
for (; ({ double t28989 = x_16908; less(Value(t28989), add(right_16874, Value(40.0)), 2); }); (void)(x_16908 = (x_16908 + 20.0))) {
{
Value X_16909 = add(s2_16875, Value(((x_16908 - num(x02_16888)) / m3_16885))); Value y_16910 = ({ const Value t28990[] = {Value(({ double t28992 = f1744(X_16909, G16_16886, zz_16884, H6_16865, z_16868, eye4_16887, land_16881); (t28992 + ((2.2 + (zz_16884 * 0.0006)) * num(({ const Value t28991[] = {get(H6_16865, NM(106), SITE(18966)), Value(3451.0), Value((num(X_16909) / 170.0)), z_16868}; call(G.noise_227, undefined, t28991, uint32_t(4)); })))); })), Value(zz_16884)}; call(PY_16877, undefined, t28990, uint32_t(2)); });
(void)({ const Value t28993 = P14_16891; ({ const Value t28994[] = {Value(x_16908), y_16910}; invoke(t28993, NM(2), SITE(18967), t28994, uint32_t(2)); }); });
(void)(y02_16892 = Jmin(y02_16892, num(y_16910)));
(void)(y12_16893 = Jmax(y12_16893, num(y_16910)));
}
} }
if (({ double t28996 = y02_16892; less(Value(t28996), ({ const Value t28995 = bot_16883; !t28995.none() ? t28995 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16894 = ({ const Value t28997[] = {({ const Value t28998[] = {get(L3_16872, NM(274), SITE(18968)), get(L3_16872, NM(337), SITE(18969)), Value(0.3)}; call(mixc16_16871, undefined, t28998, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_16872, NM(263), SITE(18970))))))}; call(mixc16_16871, undefined, t28997, uint32_t(3)); }); double soft9_16895 = Jmax(3.0, (16.0 * m3_16885)); Value g_16896 = ({ const Value t28999 = c2_16869; ({ const Value t29000[] = {Value(0.0), Value(y02_16892), Value(0.0), Value((y12_16893 + soft9_16895))}; invoke(t28999, NM(265), SITE(18971), t29000, uint32_t(4)); }); }); double k_16897 = ({ double t29004 = (0.9 * num(({ const Value t29001[] = {a2_16866, Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t29001, uint32_t(3)); }))); (t29004 * (1.0 - num(({ const Value t29002[] = {({ const Value t29003 = get(here3_16882, NM(1147), SITE(18972)); truthy(t29003) ? t29003 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t29002, uint32_t(3)); })))); });
(void)({ const Value t29005 = g_16896; ({ const Value t29006[] = {Value(0.0), ({ const Value t29007[] = {({ const Value t29008[] = {col_16894, element(({ const Value t29009 = L3_16872; ({ const Value t29010[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29009, NM(186), SITE(18973), t29010, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc16_16871, undefined, t29008, uint32_t(3)); }), Value((0.55 * k_16897))}; call(css12_16870, undefined, t29007, uint32_t(2)); })}; invoke(t29005, NM(43), SITE(18974), t29006, uint32_t(2)); }); });
(void)({ const Value t29011 = g_16896; ({ const Value t29012[] = {Value(1.0), ({ const Value t29013[] = {col_16894, Value(k_16897)}; call(css12_16870, undefined, t29013, uint32_t(2)); })}; invoke(t29011, NM(43), SITE(18975), t29012, uint32_t(2)); }); });
(void)({ const Value t29014 = g_16896; set(c2_16869, NM(25), t29014, SITE(18976)); t29014; });
(void)({ const Value t29015 = c2_16869; invoke(t29015, NM(159), SITE(18977), nullptr, uint32_t(0)); });
(void)({ const Value t29016 = c2_16869; ({ const Value t29017[] = {element(P14_16891, 0.0), element(P14_16891, 1.0)}; invoke(t29016, NM(166), SITE(18978), t29017, uint32_t(2)); }); });
{ double i_16911 = 2.0;
for (; ({ double t29019 = i_16911; less(Value(t29019), lengthOf(P14_16891, SITE(18979)), 0); }); (void)(i_16911 = (i_16911 + 2.0))) {
(void)({ const Value t29020 = c2_16869; ({ const Value t29021[] = {element(P14_16891, i_16911), element(P14_16891, (i_16911 + 1.0))}; invoke(t29020, NM(165), SITE(18980), t29021, uint32_t(2)); }); });
} }
double foot8_16898 = ({ Value t29023 = ({ const Value t29022 = bot_16883; !t29022.none() ? t29022 : Value(1000000000.0); }); Jmin(num(t29023), ((y12_16893 + (90.0 * m3_16885)) + 12.0)); });
(void)({ const Value t29024 = c2_16869; ({ const Value t29025[] = {add(right_16874, Value(40.0)), Value(foot8_16898)}; invoke(t29024, NM(165), SITE(18981), t29025, uint32_t(2)); }); });
(void)({ const Value t29026 = c2_16869; ({ const Value t29027[] = {Value((num(get(box10_16873, NM(7), SITE(18982))) - 20.0)), Value(foot8_16898)}; invoke(t29026, NM(165), SITE(18983), t29027, uint32_t(2)); }); });
(void)({ const Value t29028 = c2_16869; invoke(t29028, NM(164), SITE(18984), nullptr, uint32_t(0)); });
(void)({ const Value t29029 = c2_16869; invoke(t29029, NM(161), SITE(18985), nullptr, uint32_t(0)); });
return undefined;
}
// deep4 48452
Value f1743(double i_16899, Value z_16868, Value H6_16865, Value land_16881, double G16_16886, double zz_16884) { 
Value id_16900 = glue({TX(1609), z_16868, TX(115), Value(i_16899)});
Value q2_16901 = ({ const Value t29030 = get(H6_16865, NM(1207), SITE(18986)); ({ const Value t29031[] = {id_16900}; invoke(t29030, NM(176), SITE(18987), t29031, uint32_t(1)); }); });
if (({ Value t29032 = q2_16901; equal(t29032, ({ 0.0; undefined; })); })) {
{
(void)(q2_16901 = Value(1000000000.0));
{ double e_16902 = (-2.0);
for (; (e_16902 <= 2.0); (e_16902 = (e_16902 + 1.0))) {
(void)(q2_16901 = Value(({ Value t29036 = q2_16901; Jmin(num(t29036), num(({ const Value t29034 = land_16881; ({ const Value t29035[] = {Value(((i_16899 + (e_16902 * 0.22)) * G16_16886)), Value(zz_16884)}; invoke(t29034, NM(53), SITE(18988), t29035, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29037 = get(H6_16865, NM(1207), SITE(18989)); ({ const Value t29038[] = {id_16900, q2_16901}; invoke(t29037, NM(179), SITE(18990), t29038, uint32_t(2)); }); });
}
}
return q2_16901;
}
// startAt 49136
Value w1756(const Call& c) { Globals& G = *now_; (void)c;     Value world_16956 = c[0]; Value kind3_16957 = c[1]; Value t29104 = c[2]; if (t29104.undef()) t29104 = Value(object()); const Value t29105 = t29104; needObject(t29105); Value t29106 = get(t29105, NM(1269), SITE(19055)); if (t29106.undef()) t29106 = get(global(NM(14), SITE(19056)), NM(1270), SITE(19057)); Value rnd5_16958 = t29106; Value t29107 = get(t29105, NM(939), SITE(19058)); if (t29107.undef()) t29107 = null; Value now4_16959 = t29107; 
const Value t29108 = listOf(f1753(world_16956, 0.0, 0.0)); Value up6_16960 = element(t29108, 0.0); Value down5_16961 = element(t29108, 1.0); Value a2_16962 = ({ const Value t29109 = up6_16960; !t29109.none() ? t29109 : Value(6.5); }); Value b_16963 = ({ const Value t29110 = down5_16961; !t29110.none() ? t29110 : Value(18.5); });
if (equal(kind3_16957, Value(7.0))) {
(void)(kind3_16957 = Value((1.0 + std::floor((num(call(rnd5_16958, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16957, Value(1.0)) ? Value((num(a2_16962) - 0.35)) : (equal(kind3_16957, Value(2.0)) ? ({ const Value t29111[] = {a2_16962, Value(12.0), Value(0.42)}; call(G.mix3_223, undefined, t29111, uint32_t(3)); }) : (equal(kind3_16957, Value(3.0)) ? Value(12.4) : (equal(kind3_16957, Value(4.0)) ? ({ const Value t29112[] = {Value(12.4), b_16963, Value(0.6)}; call(G.mix3_223, undefined, t29112, uint32_t(3)); }) : (equal(kind3_16957, Value(5.0)) ? Value((num(b_16963) - 0.15)) : (equal(kind3_16957, Value(6.0)) ? Value(23.2) : ({ const Value t29115 = now4_16959; !t29115.none() ? t29115 : ({ const Value t29113 = Value(function(w1757, "", 1, {}, 2)); ({ const Value t29114[] = {construct(global(NM(511), SITE(19059)), nullptr, uint32_t(0))}; call(t29113, undefined, t29114, uint32_t(1)); }); }); })))))));
}
// function 50174
Value w1765(const Call& c) { (void)c;     Value a2_16999 = c[0]; Value b_17000 = c[1]; 
return (({ Value t29177 = element(b_17000, 0.0); less(t29177, element(a2_16999, 0.0), 1); }) ? b_17000 : a2_16999);
}
// col 52956
Value f1840(Value q2_17548, Value K_17520) { Globals& G = *now_; 
return ({ const Value t30416[] = {K_17520, q2_17548}; call(G.tarCol_1612, undefined, t30416, uint32_t(2)); });
}
// function 52960
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_17540 = c.fn->held_()[0]; const Value world_17525 = c.fn->held_()[1];  Value X_17556 = c[0]; 
return Value(({ Value t30420 = f1839(X_17556, world_17525); (num(t30420) - G.OURS_230); }));
}
// mean 53833
Value f1940(double ve_18260) { Globals& G = *now_; 
double l_18261 = 0.0; double a2_18262 = 0.0; double b_18263 = 0.0;
{ double k_18264 = 0.0;
for (; (k_18264 < 9.0); (k_18264 = (k_18264 + 1.0))) {
{
Value p_18265 = f1939((({ double t31639 = Jround(({ double t31638 = ((k_18264 + 0.5) / 9.0); (t31638 * (G.TX_1659 - 1.0)); })); (t31639 * num(G.NV_1633)); }) * 3.0), Value(ve_18260), undefined);
(void)(l_18261 = ({ double t31640 = l_18261; (t31640 + (num(element(p_18265, 0.0)) / 9.0)); }));
(void)(a2_18262 = ({ double t31641 = a2_18262; (t31641 + (num(element(p_18265, 1.0)) / 9.0)); }));
(void)(b_18263 = ({ double t31642 = b_18263; (t31642 + (num(element(p_18265, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_18261), Value(a2_18262), Value(b_18263)});
}
// fronts14 56271
Value f2028(Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Value world_18575, Box* near13_18715, Box* clearOf_18722, Box* PX_18609, Box* PY_18610, Box* line8_18668, Box* c2_18573, Box* L3_18630, Box* hour_18648, Box* win3_18652, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* kit__18679) { Globals& G = *now_; 
double z_19288 = 60.0; double m3_19289 = (num(f3_18594->v) / num(add(Value(z_19288), dz_18586->v))); double G16_19290 = 17.0; double a2_19291 = std::floor((((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22234)))) / m3_19289)) - 30.0) / G16_19290)); double b_19292 = std::ceil((num(add(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19289))), Value(12.0))) / G16_19290)); double blur3_19293 = (num(smear_18673->v) * m3_19289);
{ Box* i_19294 = box(Value(a2_19291));
for (bool t34523 = false;; t34523 = true) { if (t34523) { i_19294 = box(i_19294->v); (i_19294->v = Value((num(i_19294->v) + 1.0)));
 } if (!less(i_19294->v, Value(b_19292), 2)) break;
{
double X_19295 = (num(i_19294->v) * G16_19290); Value t_19297 = ({ const Value t34524[] = {made(SHAPE(386), {world_18575, near13_18715->v}), Value(X_19295)}; call(G.homeAt_310, undefined, t34524, uint32_t(2)); });
if (((!truthy(t_19297) || less(f2029(0.0, world_18575, i_19294), Value(0.66), 1)) || !f2268(Value((X_19295 + 8.0)), Value(24.0), near13_18715))) {
continue;
}
double W8_19298 = ((10.0 + (6.0 * num(f2029(1.0, world_18575, i_19294)))) * m3_19289); double fl_19299 = (1.0 + double(i32((num(f2029(2.0, world_18575, i_19294)) * 3.0)) | i32(0.0))); double H6_19300 = (((fl_19299 * 2.9) + 0.8) * m3_19289); Value x_19301 = f2216(Value(X_19295), Value(z_19288), carX_18604, s2_18596, f3_18594, dz_18586); double y_19302 = (f2217(({ const Value t34525 = world_18575; ({ const Value t34526[] = {Value((X_19295 + 7.0))}; invoke(t34525, NM(40), SITE(22235), t34526, uint32_t(1)); }); }), Value(z_19288), yh_18606, H0_18603, f3_18594, dz_18586) + 2.0); Value gable_19303 = f2029(3.0, world_18575, i_19294); double roof4_19304 = (less(gable_19303, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2029(4.0, world_18575, i_19294)))) * m3_19289) : (0.5 * m3_19289)); Value wall4_19305 = ({ Value t34527 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t34527, double(i32((num(f2029(5.0, world_18575, i_19294)) * 5.0)) | i32(0.0))); }); Value ink_19306 = ({ const Value t34528[] = {line8_18668->v, Value(0.55)}; call(G.css2_1628, undefined, t34528, uint32_t(2)); });
(void)({ const Value t34529 = ink_19306; set(c2_18573->v, NM(158), t34529, SITE(22236)); t34529; });
(void)({ const double t34530 = 1.0; set(c2_18573->v, NM(162), Value(t34530), SITE(22237)); t34530; });
if (truthy(({ const Value t34531 = get(get(world_18575, NM(78), SITE(22238)), NM(384), SITE(22239)); !truthy(t34531) ? t34531 : Value(less(f2029(9.0, world_18575, i_19294), Value(0.42), 0)); }))) {
{
(void)({ const Value t34532 = get(world_18575, NM(78), SITE(22240)); ({ const Value t34533[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_19301, Value(y_19302), Value(m3_19289), made(SHAPE(387), {Value((7.4 + (2.0 * num(f2029(1.0, world_18575, i_19294))))), Value(2.0), ({ Value t34534 = get(world_18575, NM(106), SITE(22241)); add(t34534, Value((num(i_19294->v) * 7.0))); })})}; invoke(t34532, NM(384), SITE(22242), t34533, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t34535 = c2_18573->v; invoke(t34535, NM(159), SITE(22243), nullptr, uint32_t(0)); });
(void)({ const Value t34536 = c2_18573->v; ({ const Value t34537[] = {x_19301, Value((y_19302 - H6_19300)), Value(W8_19298), Value(H6_19300)}; invoke(t34536, NM(214), SITE(22244), t34537, uint32_t(4)); }); });
(void)({ Value t34543 = c2_18573->v; ({ const Value t34542 = ({ const Value t34538[] = {({ const Value t34539[] = {({ const Value t34540 = L3_18630->v; ({ const Value t34541[] = {wall4_19305}; invoke(t34540, NM(267), SITE(22245), t34541, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22246)), Value(0.2)}; call(G.mixc2_1629, undefined, t34539, uint32_t(3)); })}; call(G.css2_1628, undefined, t34538, uint32_t(1)); }); set(t34543, NM(25), t34542, SITE(22247)); t34542; }); });
(void)({ const Value t34544 = c2_18573->v; invoke(t34544, NM(161), SITE(22248), nullptr, uint32_t(0)); });
(void)({ const Value t34545 = c2_18573->v; invoke(t34545, NM(163), SITE(22249), nullptr, uint32_t(0)); });
(void)({ const Value t34546 = c2_18573->v; invoke(t34546, NM(159), SITE(22250), nullptr, uint32_t(0)); });
if (less(gable_19303, Value(0.3), 0)) {
{
(void)({ const Value t34547 = c2_18573->v; ({ const Value t34548[] = {Value((num(x_19301) - (0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34547, NM(166), SITE(22251), t34548, uint32_t(2)); }); });
(void)({ const Value t34549 = c2_18573->v; ({ const Value t34550[] = {add(x_19301, Value((W8_19298 / 2.0))), Value(((y_19302 - H6_19300) - (roof4_19304 * 1.3)))}; invoke(t34549, NM(165), SITE(22252), t34550, uint32_t(2)); }); });
(void)({ const Value t34551 = c2_18573->v; ({ const Value t34552[] = {add(add(x_19301, Value(W8_19298)), Value((0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34551, NM(165), SITE(22253), t34552, uint32_t(2)); }); });
}
} else {
if (less(gable_19303, Value(0.75), 0)) {
{
(void)({ const Value t34553 = c2_18573->v; ({ const Value t34554[] = {Value((num(x_19301) - (0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34553, NM(166), SITE(22254), t34554, uint32_t(2)); }); });
(void)({ const Value t34555 = c2_18573->v; ({ const Value t34556[] = {add(x_19301, Value((0.9 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304))}; invoke(t34555, NM(165), SITE(22255), t34556, uint32_t(2)); }); });
(void)({ const Value t34557 = c2_18573->v; ({ const Value t34558[] = {Value((num(add(x_19301, Value(W8_19298))) - (0.9 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304))}; invoke(t34557, NM(165), SITE(22256), t34558, uint32_t(2)); }); });
(void)({ const Value t34559 = c2_18573->v; ({ const Value t34560[] = {add(add(x_19301, Value(W8_19298)), Value((0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34559, NM(165), SITE(22257), t34560, uint32_t(2)); }); });
Value q2_19311 = add(x_19301, Value((W8_19298 * 0.72)));
(void)({ const Value t34561 = c2_18573->v; ({ const Value t34562[] = {q2_19311, Value(((y_19302 - H6_19300) - (roof4_19304 * 0.8)))}; invoke(t34561, NM(166), SITE(22258), t34562, uint32_t(2)); }); });
(void)({ const Value t34563 = c2_18573->v; ({ const Value t34564[] = {q2_19311, Value((((y_19302 - H6_19300) - roof4_19304) - (1.0 * m3_19289)))}; invoke(t34563, NM(165), SITE(22259), t34564, uint32_t(2)); }); });
(void)({ const Value t34565 = c2_18573->v; ({ const Value t34566[] = {add(q2_19311, Value((0.8 * m3_19289))), Value((((y_19302 - H6_19300) - roof4_19304) - (1.0 * m3_19289)))}; invoke(t34565, NM(165), SITE(22260), t34566, uint32_t(2)); }); });
(void)({ const Value t34567 = c2_18573->v; ({ const Value t34568[] = {add(q2_19311, Value((0.8 * m3_19289))), Value(((y_19302 - H6_19300) - (roof4_19304 * 0.8)))}; invoke(t34567, NM(165), SITE(22261), t34568, uint32_t(2)); }); });
}
} else {
(void)({ const Value t34569 = c2_18573->v; ({ const Value t34570[] = {Value((num(x_19301) - (0.2 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304)), Value((W8_19298 + (0.4 * m3_19289))), Value(roof4_19304)}; invoke(t34569, NM(214), SITE(22262), t34570, uint32_t(4)); }); });
}
}
(void)({ const Value t34571 = c2_18573->v; invoke(t34571, NM(164), SITE(22263), nullptr, uint32_t(0)); });
(void)({ Value t34577 = c2_18573->v; ({ const Value t34576 = ({ const Value t34572[] = {({ const Value t34573[] = {({ const Value t34574 = L3_18630->v; ({ const Value t34575[] = {(less(gable_19303, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t34574, NM(377), SITE(22264), t34575, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22265)), Value(0.2)}; call(G.mixc2_1629, undefined, t34573, uint32_t(3)); })}; call(G.css2_1628, undefined, t34572, uint32_t(1)); }); set(t34577, NM(25), t34576, SITE(22266)); t34576; }); });
(void)({ const Value t34578 = c2_18573->v; invoke(t34578, NM(161), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34579 = c2_18573->v; invoke(t34579, NM(163), SITE(22268), nullptr, uint32_t(0)); });
double nw_19307 = Jmax(2.0, Jround(((W8_19298 / m3_19289) / 3.0))); bool shopF_19308 = less(f2029(6.0, world_18575, i_19294), Value(0.4), 0); double open__19309 = ({ double t34583 = ({ Value t34582 = ({ const Value t34580[] = {get(L3_18630->v, NM(352), SITE(22269)), f2029(8.0, world_18575, i_19294), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1664, undefined, t34580, uint32_t(5)); }); (num(t34582) * (1.0 - (0.8 * num(({ const Value t34581[] = {hour_18648->v, add(Value(22.0), f2029(9.0, world_18575, i_19294)), add(Value(22.1), f2029(9.0, world_18575, i_19294))}; call(G.ease_225, undefined, t34581, uint32_t(3)); }))))); }); (t34583 * (less(hour_18648->v, add(Value(5.0), f2029(9.0, world_18575, i_19294)), 0) ? 0.2 : 1.0)); });
{ double u_19312 = 0.0;
for (; (u_19312 < fl_19299); (u_19312 = (u_19312 + 1.0))) {
{ double j_19313 = 0.0;
for (; (j_19313 < nw_19307); (j_19313 = (j_19313 + 1.0))) {
{
double wx_19314 = (num(add(x_19301, Value(((W8_19298 * (j_19313 + 0.5)) / nw_19307)))) - (0.55 * m3_19289)); double wy_19315 = (y_19302 - (((u_19312 * 2.9) + 2.3) * m3_19289)); Value on13_19316 = ({ const Value t34586[] = {({ const Value t34587[] = {i_19294->v, Value(j_19313), Value((u_19312 + 7.0))}; call(G.hash_226, undefined, t34587, uint32_t(3)); }), ({ const Value t34588[] = {i_19294->v, Value(j_19313), Value((u_19312 + 8.0))}; call(G.hash_226, undefined, t34588, uint32_t(3)); })}; call(win3_18652->v, undefined, t34586, uint32_t(2)); });
if ((!truthy(u_19312) && shopF_19308)) {
continue;
}
(void)({ Value t34595 = c2_18573->v; ({ const Value t34594 = ({ const Value t34589[] = {({ const Value t34590[] = {({ const Value t34591[] = {({ const Value t34592 = L3_18630->v; ({ const Value t34593[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t34592, NM(267), SITE(22270), t34593, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22271)), Value(0.3)}; call(G.mixc2_1629, undefined, t34591, uint32_t(3)); }), G.WARM8_1701, Value((0.85 * num(on13_19316)))}; call(G.mixc2_1629, undefined, t34590, uint32_t(3)); })}; call(G.css2_1628, undefined, t34589, uint32_t(1)); }); set(t34595, NM(25), t34594, SITE(22272)); t34594; }); });
(void)({ const Value t34596 = c2_18573->v; ({ const Value t34597[] = {Value(wx_19314), Value(wy_19315), Value((1.1 * m3_19289)), Value((1.35 * m3_19289))}; invoke(t34596, NM(44), SITE(22273), t34597, uint32_t(4)); }); });
if (truthy(({ const bool t34598 = (blur3_19293 < 9.0); !t34598 ? Value(t34598) : Value(u_19312); }))) {
(void)({ const Value t34599 = c2_18573->v; ({ const Value t34600[] = {Value(wx_19314), Value(wy_19315), Value((1.1 * m3_19289)), Value((1.35 * m3_19289))}; invoke(t34599, NM(361), SITE(22274), t34600, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_19308) {
{
(void)({ Value t34606 = c2_18573->v; ({ const Value t34605 = ({ const Value t34601[] = {({ const Value t34602[] = {({ const Value t34603 = L3_18630->v; ({ const Value t34604[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t34603, NM(267), SITE(22275), t34604, uint32_t(1)); }); }), G.WARM8_1701, Value((0.55 * open__19309))}; call(G.mixc2_1629, undefined, t34602, uint32_t(3)); })}; call(G.css2_1628, undefined, t34601, uint32_t(1)); }); set(t34606, NM(25), t34605, SITE(22276)); t34605; }); });
(void)({ const Value t34607 = c2_18573->v; ({ const Value t34608[] = {add(x_19301, Value((0.6 * m3_19289))), Value((y_19302 - (2.4 * m3_19289))), Value((W8_19298 - (1.2 * m3_19289))), Value((2.0 * m3_19289))}; invoke(t34607, NM(44), SITE(22277), t34608, uint32_t(4)); }); });
(void)({ Value t34614 = c2_18573->v; ({ const Value t34613 = ({ const Value t34609[] = {({ const Value t34610 = L3_18630->v; ({ const Value t34611[] = {({ Value t34612 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t34612, double(i32((num(f2029(7.0, world_18575, i_19294)) * 3.0)) | i32(0.0))); })}; invoke(t34610, NM(267), SITE(22278), t34611, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t34609, uint32_t(1)); }); set(t34614, NM(25), t34613, SITE(22279)); t34613; }); });
(void)({ const Value t34615 = c2_18573->v; invoke(t34615, NM(159), SITE(22280), nullptr, uint32_t(0)); });
(void)({ const Value t34616 = c2_18573->v; ({ const Value t34617[] = {add(x_19301, Value((0.4 * m3_19289))), Value((y_19302 - (2.9 * m3_19289)))}; invoke(t34616, NM(166), SITE(22281), t34617, uint32_t(2)); }); });
(void)({ const Value t34618 = c2_18573->v; ({ const Value t34619[] = {Value((num(add(x_19301, Value(W8_19298))) - (0.4 * m3_19289))), Value((y_19302 - (2.9 * m3_19289)))}; invoke(t34618, NM(165), SITE(22282), t34619, uint32_t(2)); }); });
(void)({ const Value t34620 = c2_18573->v; ({ const Value t34621[] = {add(x_19301, Value(W8_19298)), Value((y_19302 - (2.3 * m3_19289)))}; invoke(t34620, NM(165), SITE(22283), t34621, uint32_t(2)); }); });
(void)({ const Value t34622 = c2_18573->v; ({ const Value t34623[] = {x_19301, Value((y_19302 - (2.3 * m3_19289)))}; invoke(t34622, NM(165), SITE(22284), t34623, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_18573->v; invoke(t34624, NM(161), SITE(22285), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2028(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18575 = c.fn->held_()[7]; Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_18576 = c.fn->held_()[19]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2028(f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, world_18575, near13_18715, clearOf_18722, PX_18609, PY_18610, line8_18668, c2_18573, L3_18630, hour_18648, win3_18652, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, kit__18679)); }
// function 56564
Value w2051(const Call& c) { (void)c;     Value w2_19475 = c[0]; 
return get(w2_19475, NM(206), SITE(22555));
}
// littles13 57176
Value f2082(Box* s2_18596, Value world_18575, Box* RG_18587, Box* land_18591, Box* motor_18703, Box* PX_18609, Value box10_18574, Box* f3_18594, Box* dz_18586, Box* right_18608, Box* clearOf_18722, Box* L3_18630, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619, Value rested_18771, Box* carX_18604, Box* near13_18715, Value cuts2_18723, Value rill_18653, Box* seaNow_18697) { Globals& G = *now_; 
double G16_19743 = 210.0; Value out11_19744 = Value(array());
{ Box* i_19745 = box(Value(std::floor(((num(s2_18596->v) - 640.0) / G16_19743))));
for (bool t35912 = false;; t35912 = true) { if (t35912) { i_19745 = box(i_19745->v); (i_19745->v = Value((num(i_19745->v) + 1.0)));
 } if (!({ Value t35913 = i_19745->v; less(t35913, Value(std::floor((num(add(s2_18596->v, Value(960.0))) / G16_19743))), 2); })) break;
{
if ((({ Value t35916 = ({ const Value t35914[] = {get(world_18575, NM(106), SITE(23042)), Value(960.0), i_19745->v}; call(G.hash_226, undefined, t35914, uint32_t(3)); }); less(t35916, ({ const Value t35915 = get(get(world_18575, NM(78), SITE(23043)), NM(923), SITE(23044)); truthy(t35915) ? t35915 : Value(0.74); }), 1); }) && ({ double t35918 = Jmod(num(i_19745->v), 37.0); !(t35918 == double(i32((num(({ const Value t35917[] = {get(world_18575, NM(106), SITE(23045)), Value(965.0), Value(std::floor((num(i_19745->v) / 37.0)))}; call(G.hash_226, undefined, t35917, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_19746 = (num(({ Value t35920 = add(i_19745->v, Value(0.15)); add(t35920, Value((0.7 * num(({ const Value t35919[] = {get(world_18575, NM(106), SITE(23046)), Value(961.0), i_19745->v}; call(G.hash_226, undefined, t35919, uint32_t(3)); }))))); })) * G16_19743); Value RR_19747 = element(RG_18587->v, get(({ const Value t35921 = world_18575; ({ const Value t35922[] = {Value(X_19746), Value(12.0)}; invoke(t35921, NM(53), SITE(23047), t35922, uint32_t(2)); }); }), NM(376), SITE(23048))); Value l_19748 = get(RR_19747, NM(1133), SITE(23049)); Value rare4_19749 = ({ const Value t35925 = get(RR_19747, NM(1431), SITE(23050)); !truthy(t35925) ? t35925 : Value(({ double t35924 = Jmod(num(i_19745->v), 37.0); (t35924 == double(i32((num(({ const Value t35923[] = {get(world_18575, NM(106), SITE(23051)), Value(965.0), Value(std::floor((num(i_19745->v) / 37.0)))}; call(G.hash_226, undefined, t35923, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_19750 = (truthy(rare4_19749) ? get(RR_19747, NM(1431), SITE(23052)) : l_19748);
if (!truthy(lengthOf(li_19750, SITE(23053)))) {
continue;
}
double a2_19751 = ({ Value t35929 = ({ const Value t35926[] = {get(world_18575, NM(106), SITE(23054)), (truthy(rare4_19749) ? Value(std::floor((num(i_19745->v) / 37.0))) : i_19745->v), Value((truthy(rare4_19749) ? 3.0 : 2.0))}; call(G.spread_1747, undefined, t35926, uint32_t(3)); }); (num(t35929) * num(({ const Value t35927 = li_19750; ({ const Value t35928[] = {Value(function(w2083, "", 2, {}, 2)), Value(0.0)}; invoke(t35927, NM(498), SITE(23055), t35928, uint32_t(2)); }); }))); }); Value p_19752 = element(li_19750, 0.0);
for (Walk t35930(li_19750); t35930.next();) { Value r_19758 = t35930.now();
if (((a2_19751 = ({ double t35931 = a2_19751; (t35931 - num(element(r_19758, 1.0))); })) <= 0.0)) {
{
(void)(p_19752 = r_19758);
break;
}
}
}
if (truthy((truthy(({ const Value t35935 = get(land_18591->v, NM(84), SITE(23059)); ({ const Value t35936[] = {element(p_19752, 0.0)}; invoke(t35935, NM(1389), SITE(23060), t35936, uint32_t(1)); }); })) ? Value(!truthy(element(p_19752, 2.0))) : ({ const bool t35934 = !truthy(element(p_19752, 2.0)); !t35934 ? Value(t35934) : ({ const Value t35932 = get(get(land_18591->v, NM(84), SITE(23056)), NM(1432), SITE(23057)); ({ const Value t35933[] = {element(p_19752, 0.0)}; invoke(t35932, NM(57), SITE(23058), t35933, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t35938 = ({ const Value t35937 = get(RR_19747, NM(99), SITE(23061)); !truthy(t35937) ? t35937 : Value(!truthy(element(p_19752, 2.0))); }); !truthy(t35938) ? t35938 : Value(!truthy(get(get(world_18575, NM(78), SITE(23062)), NM(93), SITE(23063)))); }))) {
{
Value T5_19759 = ({ Value t35940; t35940 = ({ const Value t35943 = get(({ const Value t35941 = world_18575; ({ const Value t35942[] = {Value(X_19746)}; invoke(t35941, NM(87), SITE(23064), t35942, uint32_t(1)); }); }), NM(440), SITE(23065)); if (t35943.none()) goto L35939; ({ const Value t35944[] = {Value(function(w2084, "", 1, {}, 2))}; invoke(t35943, NM(355), SITE(23066), t35944, uint32_t(1)); }); }); L35939: t35940; });
if (truthy(({ const Value t35945 = T5_19759; !truthy(t35945) ? t35945 : Value(!truthy(get(T5_19759, NM(94), SITE(23067)))); }))) {
{
const Value t35946 = listOf(f29(world_18575, T5_19759)); Value e0_19761 = element(t35946, 0.0); Value e1_19762 = element(t35946, 1.0);
if ((less(Value(X_19746), add(e0_19761, Value(4.0)), 0) || (X_19746 > (num(e1_19762) - 4.0)))) {
continue;
}
}
}
}
}
Value z_19753 = (truthy(element(p_19752, 2.0)) ? ({ const Value t35947[] = {element(p_19752, 2.0), element(p_19752, 3.0), ({ const Value t35948[] = {get(world_18575, NM(106), SITE(23068)), Value(963.0), i_19745->v}; call(G.hash_226, undefined, t35948, uint32_t(3)); })}; call(G.mix3_223, undefined, t35947, uint32_t(3)); }) : ({ Value t35951 = f2259(Value(X_19746), world_18575); add(t35951, Value((truthy(({ const Value t35949 = get(land_18591->v, NM(84), SITE(23069)); ({ const Value t35950[] = {Value(X_19746), Value((-1.0))}; invoke(t35949, NM(505), SITE(23070), t35950, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35954 = ({ const Value t35953 = ({ const Value t35952 = motor_18703->v; !truthy(t35952) ? t35952 : Value(less(z_19753, Value(45.0), 1)); }); !truthy(t35953) ? t35953 : Value(less(z_19753, Value(56.0), 0)); }); !truthy(t35954) ? t35954 : element(p_19752, 2.0); }))) {
continue;
}
double wander2_19754 = ((equal(element(p_19752, 0.0), TX(967)) || equal(element(p_19752, 0.0), TX(1794))) ? 700.0 : (equal(element(p_19752, 0.0), TX(1793)) ? 230.0 : (equal(element(p_19752, 0.0), TX(1792)) ? 340.0 : (equal(element(p_19752, 0.0), TX(1791)) ? 200.0 : 120.0))));
Value x_19755 = f2216(Value(X_19746), z_19753, carX_18604, s2_18596, f3_18594, dz_18586);
if (truthy(({ const bool t35963 = (((less(x_19755, Value(({ double t35956 = (num(get(box10_18574, NM(7), SITE(23071))) - 60.0); (t35956 - ({ double t35955 = (wander2_19754 * num(f3_18594->v)); (t35955 / num(add(z_19753, dz_18586->v))); })); })), 0) || less(x_19755, ({ Value t35958 = add(right_18608->v, Value(60.0)); add(t35958, Value(({ double t35957 = (wander2_19754 * num(f3_18594->v)); (t35957 / num(add(z_19753, dz_18586->v))); }))); }), 1)) || !f2268(Value(X_19746), Value((less(z_19753, Value(45.0), 1) ? 60.0 : 16.0)), near13_18715)) || ((!truthy(element(p_19752, 2.0)) || less(z_19753, Value(80.0), 0)) && f2269(X_19746, cuts2_18723))); t35963 ? Value(t35963) : ({ const bool t35962 = (!truthy(element(p_19752, 2.0)) && less(f2259(Value(X_19746), world_18575), Value(41.0), 1)); !t35962 ? Value(t35962) : ({ const Value t35961 = ({ const Value t35959 = G.ONFOOT_1746; ({ const Value t35960[] = {element(p_19752, 0.0)}; invoke(t35959, NM(57), SITE(23072), t35960, uint32_t(1)); }); }); truthy(t35961) ? t35961 : element(p_19752, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35964 = z_19753; Value t35965 = element(p_19752, 0.0); f2080(X_19746, t35964, t35965, !!truthy(element(p_19752, 2.0)), RR_19747, world_18575, land_18591, rill_18653, seaNow_18697); })) {
{
Value z2_19763 = Value(0.0);
if (truthy(({ const Value t35970 = element(p_19752, 2.0); !truthy(t35970) ? t35970 : Value(!truthy(({ Value t35967; t35967 = ({ const Value t35968 = get(get(world_18575, NM(78), SITE(23073)), NM(1429), SITE(23074)); if (t35968.none()) goto L35966; ({ const Value t35969[] = {element(p_19752, 0.0)}; invoke(t35968, NM(57), SITE(23075), t35969, uint32_t(1)); }); }); L35966: t35967; }))); }))) {
{
for (Walk t35971(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35971.next();) { Value u_19764 = t35971.now();
if (({ Value t35975 = ({ Value t35974 = element(p_19752, 2.0); add(t35974, Value((({ double t35973 = ({ Value t35972 = element(p_19752, 3.0); Jmax(num(t35972), num(add(element(p_19752, 2.0), Value(8.0)))); }); (t35973 - num(element(p_19752, 2.0))); }) * num(u_19764)))); }); f2080(X_19746, t35975, element(p_19752, 0.0), true, RR_19747, world_18575, land_18591, rill_18653, seaNow_18697); })) {
{
(void)(z2_19763 = ({ Value t35978 = element(p_19752, 2.0); add(t35978, Value((({ double t35977 = ({ Value t35976 = element(p_19752, 3.0); Jmax(num(t35976), num(add(element(p_19752, 2.0), Value(8.0)))); }); (t35977 - num(element(p_19752, 2.0))); }) * num(u_19764)))); }));
break;
}
}
}
}
}
if (!truthy(z2_19763)) {
continue;
}
(void)(z_19753 = z2_19763);
}
}
if (truthy(({ const Value t35990 = ({ const Value t35983 = ({ const Value t35979 = get(land_18591->v, NM(84), SITE(23076)); ({ const Value t35980[] = {element(p_19752, 0.0)}; invoke(t35979, NM(1389), SITE(23077), t35980, uint32_t(1)); }); }); !truthy(t35983) ? t35983 : Value(!truthy(({ const Value t35981 = get(land_18591->v, NM(84), SITE(23078)); ({ const Value t35982[] = {Value(X_19746), z_19753, Value((-1.0))}; invoke(t35981, NM(1433), SITE(23079), t35982, uint32_t(3)); }); }))); }); truthy(t35990) ? t35990 : ({ const Value t35989 = ({ const Value t35986 = ({ const Value t35984 = G.ASTRIDE_988; ({ const Value t35985[] = {element(p_19752, 0.0)}; invoke(t35984, NM(57), SITE(23080), t35985, uint32_t(1)); }); }); !truthy(t35986) ? t35986 : Value(!truthy(element(p_19752, 2.0))); }); !truthy(t35989) ? t35989 : Value(!truthy(({ const Value t35987 = get(land_18591->v, NM(84), SITE(23081)); ({ const Value t35988[] = {Value(X_19746), Value((-1.0))}; invoke(t35987, NM(371), SITE(23082), t35988, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35994 = element(p_19752, 5.0); !truthy(t35994) ? t35994 : Value(!truthy(({ const Value t35991 = p_19752; const Value t35992 = element(t35991, Value(5.0)); ({ const Value t35993[] = {made(SHAPE(390), {get(L3_18630->v, NM(203), SITE(23083)), white2_18624->v, here3_18601->v, Value((1.0 - num(bare6_18621->v))), autumn2_18620->v, sunEl_18613->v, doy_18619->v})}; call(t35992, t35991, t35993, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35995 = out11_19744; ({ const Value t35996[] = {made(SHAPE(391), {Value(X_19746), z_19753, element(p_19752, 0.0), (less(i_19745->v, Value(0.0), 0) ? Value((1000000.0 - num(i_19745->v))) : i_19745->v), Value(function(w2085, "r", 1, {world_18575, Value(reinterpret_cast<uint64_t>(i_19745), 0)}, 2))})}; invoke(t35995, NM(2), SITE(23084), t35996, uint32_t(1)); }); });
}
} }
for (Walk t35997(({ double t35998 = (num(s2_18596->v) - 330.0); f2081(Value(t35998), add(s2_18596->v, Value(720.0)), Value((-1.0)), land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619); })); t35997.next();) { Value q2_19766 = t35997.now();
{
Value x_19767 = ({ Value t35999 = get(q2_19766, NM(77), SITE(23085)); f2216(t35999, get(q2_19766, NM(108), SITE(23086)), carX_18604, s2_18596, f3_18594, dz_18586); }); double m3_19768 = ({ double t36000 = (40.0 * num(f3_18594->v)); (t36000 / num(add(get(q2_19766, NM(108), SITE(23087)), dz_18586->v))); });
if ((less(x_19767, Value((num(get(box10_18574, NM(7), SITE(23088))) - m3_19768)), 1) && less(x_19767, add(right_18608->v, Value(m3_19768)), 0))) {
(void)({ const Value t36001 = out11_19744; ({ const Value t36002[] = {q2_19766}; invoke(t36001, NM(2), SITE(23089), t36002, uint32_t(1)); }); });
}
}
}
return out11_19744;
}
// fronts4 63635
Value f2441(Value K_21870) { Globals& G = *now_; 
const Value t40454 = K_21870; needObject(t40454); Value c2_21871 = get(t40454, NM(128), SITE(25919)); Value world_21872 = get(t40454, NM(119), SITE(25920)); Value right_21873 = get(t40454, NM(300), SITE(25921)); Value box10_21874 = get(t40454, NM(82), SITE(25922)); Value PX_21875 = get(t40454, NM(296), SITE(25923)); Value PY_21876 = get(t40454, NM(297), SITE(25924)); Value f3_21877 = get(t40454, NM(181), SITE(25925)); Value dz_21878 = get(t40454, NM(285), SITE(25926)); Value L3_21879 = get(t40454, NM(171), SITE(25927)); Value s2_21880 = get(t40454, NM(77), SITE(25928)); Value around_21881 = get(t40454, NM(197), SITE(25929)); Value clearOf_21882 = get(t40454, NM(305), SITE(25930)); double z_21883 = 60.0; double m3_21884 = (num(f3_21877) / num(add(Value(z_21883), dz_21878))); double G16_21885 = 15.5; double a2_21886 = std::floor(((num(s2_21880) - ((({ Value t40456 = ({ const Value t40455[] = {s2_21880, Value(z_21883)}; call(PX_21875, undefined, t40455, uint32_t(2)); }); (num(t40456) - num(get(box10_21874, NM(7), SITE(25931)))); }) + 90.0) / m3_21884)) / G16_21885)); double b_21887 = std::ceil((num(add(s2_21880, Value((((num(right_21873) - num(({ const Value t40457[] = {s2_21880, Value(z_21883)}; call(PX_21875, undefined, t40457, uint32_t(2)); }))) + 20.0) / m3_21884)))) / G16_21885)); Value mat5_21888 = ({ const Value t40458[] = {K_21870}; call(G.near5_1890, undefined, t40458, uint32_t(1)); }); Value ink_21889 = ({ const Value t40459 = K_21870; ({ const Value t40460[] = {get(K_21870, NM(48), SITE(25932)), Value(0.75)}; invoke(t40459, NM(233), SITE(25933), t40460, uint32_t(2)); }); });
(void)({ const double t40461 = 1.0; set(c2_21871, NM(162), Value(t40461), SITE(25934)); t40461; });
(void)({ const Value t40462 = ink_21889; set(c2_21871, NM(158), t40462, SITE(25935)); t40462; });
{ Box* i_21890 = box(Value(a2_21886));
for (bool t40463 = false;; t40463 = true) { if (t40463) { i_21890 = box(i_21890->v); (i_21890->v = Value((num(i_21890->v) + 1.0)));
 } if (!less(i_21890->v, Value(b_21887), 2)) break;
{
double X_21891 = (num(i_21890->v) * G16_21885); Value t_21893 = ({ const Value t40464[] = {K_21870, Value(X_21891)}; call(G.homeAt_310, undefined, t40464, uint32_t(2)); });
if (truthy(({ const bool t40470 = ((!truthy(t_21893) || (less(f2442(Value(0.0), world_21872, i_21890), Value(0.84), 1) && ({ Value t40466 = i_21890->v; !equal(t40466, element(({ const Value t40465[] = {world_21872, t_21893, Value(G16_21885), Value(1.0), Value(1.0)}; call(G.once_368, undefined, t40465, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t40467[] = {Value((X_21891 + 8.0)), Value(26.0)}; call(clearOf_21882, undefined, t40467, uint32_t(2)); }))); t40470 ? Value(t40470) : ({ const Value t40468 = around_21881; ({ const Value t40469[] = {Value(function(w2443, "", 1, {Value(X_21891)}, 2))}; invoke(t40468, NM(55), SITE(25936), t40469, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_21894 = element(({ const Value t40471[] = {world_21872, t_21893, Value(G16_21885), Value(1.0), Value(1.0)}; call(G.once_368, undefined, t40471, uint32_t(5)); }), 0.0);
Value q2_21895 = ({ const Value t40472[] = {get(world_21872, NM(106), SITE(25937)), i_21890->v}; call(G.plot_1942, undefined, t40472, uint32_t(2)); });
(void)({ Value t40478 = ({ const Value t40473[] = {K_21870, ({ const Value t40474[] = {Value(X_21891), Value(z_21883)}; call(PX_21875, undefined, t40474, uint32_t(2)); }), add(({ const Value t40475[] = {({ const Value t40476 = world_21872; ({ const Value t40477[] = {Value((X_21891 + 7.0))}; invoke(t40476, NM(40), SITE(25938), t40477, uint32_t(1)); }); }), Value(z_21883)}; call(PY_21876, undefined, t40475, uint32_t(2)); }), Value(2.0)), Value(m3_21884), ink_21889}; call(G.pen4_1892, undefined, t40473, uint32_t(5)); }); Value t40479 = Value(function(w2444, "", 1, {Value(reinterpret_cast<uint64_t>(i_21890), 0), chapel_21894, q2_21895, world_21872}, 2)); f2445(K_21870, t40478, t40479, mat5_21888, num(i_21890->v)); });
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c;  return Value(f2441(c[0])); }
// dumps 64181
Value f2483(Value K_22218, Value n3_22219, Value z_22220, Value i0_22221, Value N8_22222, Value x02_22223, Value dx_22224) { Globals& G = *now_; 
const Value t41157 = K_22218; needObject(t41157); Value c2_22225 = get(t41157, NM(128), SITE(26327)); Value css12_22226 = get(t41157, NM(233), SITE(26328)); Value L3_22227 = get(t41157, NM(171), SITE(26329)); Value mixc16_22228 = get(t41157, NM(234), SITE(26330)); Value sd_22229 = get(get(K_22218, NM(119), SITE(26331)), NM(106), SITE(26332)); double G16_22230 = (num(z_22220) * 1.3); double m3_22231 = ({ Value t41158 = get(K_22218, NM(181), SITE(26333)); (num(t41158) / num(add(z_22220, get(K_22218, NM(285), SITE(26334))))); }); Value on13_22232 = ({ const Value t41159[] = {K_22218, TX(1905)}; call(G.share_1956, undefined, t41159, uint32_t(2)); });
{ Box* g_22233 = box(Value((std::floor(((num(i0_22221) * num(dx_22224)) / G16_22230)) - 1.0)));
for (bool t41160 = false;; t41160 = true) { if (t41160) { g_22233 = box(g_22233->v); (g_22233->v = Value((num(g_22233->v) + 1.0)));
 } if (!({ Value t41161 = g_22233->v; less(t41161, Value(std::ceil(((num(add(i0_22221, N8_22222)) * num(dx_22224)) / G16_22230))), 2); })) break;
{
double X_22235 = (num(({ Value t41162 = add(g_22233->v, Value(0.3)); add(t41162, Value((0.4 * num(f2484(1.0, sd_22229, g_22233, n3_22219))))); })) * G16_22230);
if ((less(f2484(0.0, sd_22229, g_22233, n3_22219), Value(0.62), 1) || less(({ const Value t41163[] = {Value(X_22235)}; call(on13_22232, undefined, t41163, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_22236 = (num(z_22220) * (0.24 + (0.2 * num(f2484(2.0, sd_22229, g_22233, n3_22219))))); Value x_22237 = ({ const Value t41164 = K_22218; ({ const Value t41165[] = {Value(X_22235), z_22220}; invoke(t41164, NM(296), SITE(26335), t41165, uint32_t(2)); }); }); Value y_22238 = ({ const Value t41166 = K_22218; ({ const Value t41167[] = {({ const Value t41168 = get(K_22218, NM(78), SITE(26336)); ({ const Value t41169[] = {Value(X_22235), z_22220}; invoke(t41168, NM(53), SITE(26337), t41169, uint32_t(2)); }); }), z_22220}; invoke(t41166, NM(297), SITE(26338), t41167, uint32_t(2)); }); }); double h4_22239 = ({ double t41170 = (less(z_22220, Value(1000.0), 1) ? 66.0 : 34.0); (t41170 * (0.7 + (0.6 * num(f2484(3.0, sd_22229, g_22233, n3_22219))))); }); double k_22240 = 3.0; Value q2_22241 = ({ Value t41171 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t41171, double(i32((num(f2484(4.0, sd_22229, g_22233, n3_22219)) * 4.0)) | i32(0.0))); });
if ((({ Value t41172 = add(x_22237, Value((w_22236 * m3_22231))); less(t41172, get(get(K_22218, NM(82), SITE(26339)), NM(7), SITE(26340)), 0); }) || ({ double t41173 = (num(x_22237) - (w_22236 * m3_22231)); less(Value(t41173), get(K_22218, NM(300), SITE(26341)), 1); }))) {
continue;
}
{ Box* e_22243 = box(Value(0.0));
for (bool t41174 = false;; t41174 = true) { if (t41174) { e_22243 = box(e_22243->v); (e_22243->v = Value((num(e_22243->v) + 1.0)));
 } if (!less(e_22243->v, Value(k_22240), 0)) break;
{
double a2_22244 = (w_22236 * (1.0 - (0.16 * num(e_22243->v)))); double b0_22245 = ((h4_22239 * num(e_22243->v)) / k_22240); double b1_22246 = ((h4_22239 * num(add(e_22243->v, Value(1.0)))) / k_22240); double s2_22247 = ((b1_22246 - b0_22245) * 1.35);
(void)({ const Value t41175 = c2_22225; invoke(t41175, NM(159), SITE(26342), nullptr, uint32_t(0)); });
for (Walk t41176(listed({listed({Value(((-a2_22244) - (truthy(e_22243->v) ? 0.0 : 60.0))), Value((truthy(e_22243->v) ? b0_22245 : (-60.0)))}), listed({Value((-a2_22244)), Value(b0_22245)}), listed({Value(((-a2_22244) + s2_22247)), Value(b1_22246)}), listed({Value((a2_22244 - s2_22247)), Value(b1_22246)}), listed({Value(a2_22244), Value(b0_22245)}), listed({Value((a2_22244 + (truthy(e_22243->v) ? 0.0 : 60.0))), Value((truthy(e_22243->v) ? b0_22245 : (-60.0)))})})); t41176.next();) { const Value t41177 = listOf(t41176.now()); Value u_22249 = element(t41177, 0.0); Value v_22250 = element(t41177, 1.0);
(void)({ const Value t41178 = c2_22225; ({ const Value t41179[] = {add(x_22237, Value((num(u_22249) * m3_22231))), Value((num(y_22238) - (num(v_22250) * m3_22231)))}; invoke(t41178, NM(165), SITE(26343), t41179, uint32_t(2)); }); });
}
(void)({ const Value t41180 = c2_22225; invoke(t41180, NM(164), SITE(26344), nullptr, uint32_t(0)); });
Value col_22248 = ({ const Value t41181 = K_22218; ({ const Value t41182[] = {z_22220, ({ const Value t41183 = K_22218; ({ const Value t41184[] = {({ const Value t41185 = L3_22227; ({ const Value t41186[] = {({ const Value t41187 = q2_22241; ({ const Value t41188[] = {Value(function(w2485, "", 1, {Value(reinterpret_cast<uint64_t>(e_22243), 0)}, 2))}; invoke(t41187, NM(16), SITE(26345), t41188, uint32_t(1)); }); })}; invoke(t41185, NM(267), SITE(26346), t41186, uint32_t(1)); }); }), Value(0.7)}; invoke(t41183, NM(281), SITE(26347), t41184, uint32_t(2)); }); })}; invoke(t41181, NM(284), SITE(26348), t41182, uint32_t(2)); }); });
(void)({ const Value t41190 = ({ const Value t41189[] = {col_22248}; call(css12_22226, undefined, t41189, uint32_t(1)); }); set(c2_22225, NM(25), t41190, SITE(26349)); t41190; });
(void)({ const Value t41191 = c2_22225; invoke(t41191, NM(161), SITE(26350), nullptr, uint32_t(0)); });
(void)({ const Value t41192 = c2_22225; invoke(t41192, NM(159), SITE(26351), nullptr, uint32_t(0)); });
(void)({ const Value t41193 = c2_22225; ({ const Value t41194[] = {add(x_22237, Value((((-a2_22244) + s2_22247) * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41193, NM(166), SITE(26352), t41194, uint32_t(2)); }); });
(void)({ const Value t41195 = c2_22225; ({ const Value t41196[] = {add(x_22237, Value(((a2_22244 - s2_22247) * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41195, NM(165), SITE(26353), t41196, uint32_t(2)); }); });
(void)({ const Value t41199 = ({ const Value t41197[] = {({ const Value t41198[] = {col_22248, get(L3_22227, NM(78), SITE(26354)), Value(0.4)}; call(mixc16_22228, undefined, t41198, uint32_t(3)); }), Value(0.7)}; call(css12_22226, undefined, t41197, uint32_t(2)); }); set(c2_22225, NM(158), t41199, SITE(26355)); t41199; });
(void)({ const double t41200 = 0.8; set(c2_22225, NM(162), Value(t41200), SITE(26356)); t41200; });
(void)({ const Value t41201 = c2_22225; invoke(t41201, NM(163), SITE(26357), nullptr, uint32_t(0)); });
if (((h4_22239 * m3_22231) > 24.0)) {
{
(void)({ const Value t41202 = c2_22225; invoke(t41202, NM(159), SITE(26358), nullptr, uint32_t(0)); });
{ double j_22252 = 0.0;
for (; (j_22252 < 9.0); (j_22252 = (j_22252 + 1.0))) {
{
double u_22253 = (((-a2_22244) + s2_22247) + (((num(({ double t41205 = j_22252; add(Value(t41205), ({ const Value t41204[] = {sd_22229, g_22233->v, Value(j_22252)}; call(G.hash_226, undefined, t41204, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_22244 - s2_22247)));
(void)({ const Value t41206 = c2_22225; ({ const Value t41207[] = {add(x_22237, Value((u_22253 * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41206, NM(166), SITE(26359), t41207, uint32_t(2)); }); });
(void)({ const Value t41208 = c2_22225; ({ const Value t41209[] = {add(x_22237, Value(((u_22253 + 4.0) * m3_22231))), Value((num(y_22238) - ((b0_22245 + 2.0) * m3_22231)))}; invoke(t41208, NM(165), SITE(26360), t41209, uint32_t(2)); }); });
}
} }
(void)({ const Value t41212 = ({ const Value t41210[] = {({ const Value t41211[] = {col_22248, get(L3_22227, NM(78), SITE(26361)), Value(0.45)}; call(mixc16_22228, undefined, t41211, uint32_t(3)); }), Value(0.3)}; call(css12_22226, undefined, t41210, uint32_t(2)); }); set(c2_22225, NM(158), t41212, SITE(26362)); t41212; });
(void)({ const Value t41213 = c2_22225; invoke(t41213, NM(163), SITE(26363), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// dim12 64243
Value f2488(Value q2_22272, Value css12_22260, Value mixc16_22261, Value K_22254, Value o_22258, Value L3_22262) { 
return ({ const Value t41256[] = {({ const Value t41257[] = {({ const Value t41258 = K_22254; ({ const Value t41259[] = {get(o_22258, NM(108), SITE(26387)), ({ const Value t41260 = L3_22262; ({ const Value t41261[] = {q2_22272}; invoke(t41260, NM(267), SITE(26388), t41261, uint32_t(1)); }); })}; invoke(t41258, NM(284), SITE(26389), t41259, uint32_t(2)); }); }), get(L3_22262, NM(78), SITE(26390)), Value((0.5 * (1.0 - num(get(L3_22262, NM(263), SITE(26391))))))}; call(mixc16_22261, undefined, t41257, uint32_t(3)); })}; call(css12_22260, undefined, t41256, uint32_t(1)); });
}
// stripFronts 64549
Value f2519(Value K_22424) { Globals& G = *now_; 
Value L3_22425 = get(K_22424, NM(171), SITE(26579)); Value d_22426 = get(L3_22425, NM(203), SITE(26580));
(void)({ const Value t41562[] = {K_22424, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2520, "", 7, {L3_22425, d_22426}, 2))}; call(G.cells2_1988, undefined, t41562, uint32_t(6)); });
(void)f160(K_22424, made(SHAPE(426), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2527, "has", 1, {}, 2)), ({ const Value t41563[] = {Value(true)}; call(G.palmRow_1985, undefined, t41563, uint32_t(1)); })}));
return undefined;
}
// function 70262
Value w2616(const Call& c) { (void)c;   const Value K_23082 = c.fn->held_()[0]; const Value load_23087 = c.fn->held_()[1];  Value P15_23093 = c[0]; 
(void)({ const Value t43117 = P15_23093; ({ const Value t43118[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_23082, NM(239), SITE(27508)), Value(1.4)}; invoke(t43117, NM(246), SITE(27509), t43118, uint32_t(3)); }); });
(void)({ const Value t43119[] = {P15_23093}; call(load_23087, undefined, t43119, uint32_t(1)); });
return undefined;
}
// function 72180
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23488 = c.fn->held_()[0]; const double out10_23490 = num(c.fn->held_()[1]); const Value P14_23485 = c.fn->held_()[2]; const Value K_23477 = c.fn->held_()[3]; const double m3_23482 = num(c.fn->held_()[4]);  Value x_23511 = c[0]; Value b_23512 = c[1]; Value t44004 = c[2]; if (t44004.undef()) t44004 = Value(2.6); Value R3_23513 = t44004; Value t44005 = c[3]; if (t44005.undef()) t44005 = G.WARM11_2200; Value col_23514 = t44005; 
if (less(get(L3_23488, NM(203), SITE(28080)), Value(0.03), 0)) {
return undefined;
}
double v_23515 = (num(get(L3_23488, NM(203), SITE(28081))) * (0.35 + (0.65 * out10_23490)));
(void)({ const Value t44006 = P14_23485; ({ const Value t44007[] = {x_23511, b_23512, Value(0.1), ({ const Value t44008 = K_23477; ({ const Value t44009[] = {col_23514, Value((0.95 * v_23515))}; invoke(t44008, NM(233), SITE(28082), t44009, uint32_t(2)); }); }), Value(false)}; invoke(t44006, NM(231), SITE(28083), t44007, uint32_t(5)); }); });
(void)({ const Value t44010[] = {K_23477, ({ const Value t44011 = P14_23485; ({ const Value t44012[] = {x_23511}; invoke(t44011, NM(83), SITE(28084), t44012, uint32_t(1)); }); }), ({ const Value t44013 = P14_23485; ({ const Value t44014[] = {b_23512}; invoke(t44013, NM(241), SITE(28085), t44014, uint32_t(1)); }); }), Value((num(R3_23513) * m3_23482)), col_23514, Value((0.34 * v_23515))}; call(G.glow_1893, undefined, t44010, uint32_t(6)); });
return undefined;
}
// path4 73136
Value f2709(double a0_23773, double a1_23774, double v0_23775, double v1_23776, Value c2_23727, Value l1_23756, Value r12_23757, Value l2_23758, Value r22_23759, Value ya_23760, Value yb_23761, Value yc_23762, Value yd_23763) { 
(void)({ const Value t44505 = c2_23727; invoke(t44505, NM(159), SITE(28389), nullptr, uint32_t(0)); });
(void)({ const Value t44506 = c2_23727; ({ Arr* t44507 = array(1); spread(t44507, f2708(a0_23773, v0_23775, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44507r = invoke(t44506, NM(166), SITE(28390), t44507->a, uint32_t(t44507->n)); keep(t44507); t44507r; }); });
(void)({ const Value t44508 = c2_23727; ({ Arr* t44509 = array(1); spread(t44509, f2708(a1_23774, v0_23775, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44509r = invoke(t44508, NM(165), SITE(28391), t44509->a, uint32_t(t44509->n)); keep(t44509); t44509r; }); });
(void)({ const Value t44510 = c2_23727; ({ Arr* t44511 = array(1); spread(t44511, f2708(a1_23774, v1_23776, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44511r = invoke(t44510, NM(165), SITE(28392), t44511->a, uint32_t(t44511->n)); keep(t44511); t44511r; }); });
(void)({ const Value t44512 = c2_23727; ({ Arr* t44513 = array(1); spread(t44513, f2708(a0_23773, v1_23776, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44513r = invoke(t44512, NM(165), SITE(28393), t44513->a, uint32_t(t44513->n)); keep(t44513); t44513r; }); });
(void)({ const Value t44514 = c2_23727; invoke(t44514, NM(164), SITE(28394), nullptr, uint32_t(0)); });
return undefined;
}
// function 75137
Value w2773(const Call& c) { (void)c;     Value e_24310 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_24310) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_24310) * 0.2))), Value(1.24)})});
}
// function 76033
Value w2827(const Call& c) { (void)c;   const Value c2_24830 = c.fn->held_()[0]; const Value PX_24834 = c.fn->held_()[1]; const double z_24839 = num(c.fn->held_()[2]); const double m3_24840 = num(c.fn->held_()[3]); const Value PY_24835 = c.fn->held_()[4]; const Value world_24833 = c.fn->held_()[5];  Value X_24876 = c[0]; Value i_24877 = c[1]; 
return ({ const Value t46987 = c2_24830; const Value t46988 = element(t46987, (truthy(i_24877) ? TX(102) : TX(103))); ({ const Value t46989[] = {({ const Value t46990[] = {X_24876, Value(z_24839)}; call(PX_24834, undefined, t46990, uint32_t(2)); }), Value((f2826(X_24876, PY_24835, world_24833, z_24839, m3_24840) - (1.1 * m3_24840)))}; call(t46988, t46987, t46989, uint32_t(2)); }); });
}
// at14 77318
Value f2844(double j_24999, Value i0_24966, Value dx_24969, Value sd_24977, Box* e_24993, Value z_24965, Value K_24963, double H6_24994, Value Y_24971, double thick_24995, double m3_24980) { Globals& G = *now_; 
double X_25000 = (num(add(i0_24966, Value(j_24999))) * num(dx_24969)); Value on13_25001 = ({ const Value t47179[] = {({ Value t47182 = ({ const Value t47180[] = {sd_24977, add(Value(2572.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.06)))}; call(G.noise_227, undefined, t47180, uint32_t(3)); }); add(t47182, Value((0.35 * num(({ const Value t47181[] = {sd_24977, add(Value(2580.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.015)))}; call(G.noise_227, undefined, t47181, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_225, undefined, t47179, uint32_t(3)); }); Value y_25002 = ({ const Value t47183 = K_24963; ({ const Value t47184[] = {Value((H6_24994 + (26.0 * num(({ const Value t47185[] = {sd_24977, add(Value(2590.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.05)))}; call(G.noise_227, undefined, t47185, uint32_t(3)); }))))), z_24965}; invoke(t47183, NM(297), SITE(29907), t47184, uint32_t(2)); }); }); double hi_25003 = Jmax(num(element(Y_24971, j_24999)), num(y_25002));
return listed({Value(hi_25003), Value(Jmax(hi_25003, num(add(y_25002, Value(((thick_24995 * num(on13_25001)) * m3_24980))))))});
}
// out10 81644
bool f2898(double X_25509, Value gone2_25504, double G16_25498) { 
return (std::fabs((X_25509 - num(gone2_25504))) < (G16_25498 * 1.2));
}
// sloughs 83840
Value f2946(Value K_25922, Value water5_25923, Value weed_25924) { Globals& G = *now_; 
const Value t49044 = K_25922; needObject(t49044); Value c2_25925 = get(t49044, NM(128), SITE(30953)); Value css12_25926 = get(t49044, NM(233), SITE(30954)); Value mixc16_25927 = get(t49044, NM(234), SITE(30955)); Value L3_25928 = get(t49044, NM(171), SITE(30956)); Value world_25929 = get(t49044, NM(119), SITE(30957)); Value PX_25930 = get(t49044, NM(296), SITE(30958)); Value PY_25931 = get(t49044, NM(297), SITE(30959)); Value box10_25932 = get(t49044, NM(82), SITE(30960)); Value right_25933 = get(t49044, NM(300), SITE(30961)); Value f3_25934 = get(t49044, NM(181), SITE(30962)); Value dz_25935 = get(t49044, NM(285), SITE(30963)); double m3_25936 = (num(f3_25934) / num(add(Value(68.0), dz_25935))); double a2_25937 = (std::floor(({ double t49048 = ({ Value t49047 = get(K_25922, NM(77), SITE(30964)); (num(t49047) - (({ Value t49046 = ({ const Value t49045[] = {get(K_25922, NM(77), SITE(30965)), Value(68.0)}; call(PX_25930, undefined, t49045, uint32_t(2)); }); (num(t49046) - num(get(box10_25932, NM(7), SITE(30966)))); }) / m3_25936)); }); (t49048 / G.POOL2_2566); })) - 1.0); double b_25938 = (std::ceil(({ Value t49051 = ({ Value t49050 = get(K_25922, NM(77), SITE(30967)); add(t49050, Value(((num(right_25933) - num(({ const Value t49049[] = {get(K_25922, NM(77), SITE(30968)), Value(68.0)}; call(PX_25930, undefined, t49049, uint32_t(2)); }))) / m3_25936))); }); (num(t49051) / G.POOL2_2566); })) + 1.0);
{ Box* i_25939 = box(Value(a2_25937));
for (bool t49052 = false;; t49052 = true) { if (t49052) { i_25939 = box(i_25939->v); (i_25939->v = Value((num(i_25939->v) + 1.0)));
 } if (!less(i_25939->v, Value(b_25938), 2)) break;
{
Value q2_25940 = ({ const Value t49053[] = {get(world_25929, NM(106), SITE(30969)), i_25939->v}; call(G.pool3_2567, undefined, t49053, uint32_t(2)); });
if ((!truthy(q2_25940) || less(({ const Value t49054[] = {K_25922, element(q2_25940, 0.0), TX(2060)}; call(G.share4_2573, undefined, t49054, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_25941 = ({ const Value t49055[] = {K_25922, element(q2_25940, 0.0)}; call(G.levOf_2572, undefined, t49055, uint32_t(2)); });
(void)({ const Value t49057 = ({ const Value t49056[] = {weed_25924}; call(css12_25926, undefined, t49056, uint32_t(1)); }); set(c2_25925, NM(25), t49057, SITE(30970)); t49057; });
(void)f2947(1.06, c2_25925, i_25939, PX_25930, q2_25940, PY_25931, H6_25941);
(void)({ const Value t49058 = c2_25925; invoke(t49058, NM(161), SITE(30971), nullptr, uint32_t(0)); });
(void)({ const Value t49060 = ({ const Value t49059[] = {water5_25923}; call(css12_25926, undefined, t49059, uint32_t(1)); }); set(c2_25925, NM(25), t49060, SITE(30972)); t49060; });
(void)f2947(1.0, c2_25925, i_25939, PX_25930, q2_25940, PY_25931, H6_25941);
(void)({ const Value t49061 = c2_25925; invoke(t49061, NM(161), SITE(30973), nullptr, uint32_t(0)); });
if (less(get(L3_25928, NM(263), SITE(30974)), Value(0.05), 1)) {
{
(void)({ const Value t49064 = ({ const Value t49062[] = {({ const Value t49063[] = {get(L3_25928, NM(274), SITE(30975)), G.WHITE16_2535, Value(0.3)}; call(mixc16_25927, undefined, t49063, uint32_t(3)); }), Value((0.26 * num(get(L3_25928, NM(263), SITE(30976)))))}; call(css12_25926, undefined, t49062, uint32_t(2)); }); set(c2_25925, NM(25), t49064, SITE(30977)); t49064; });
(void)({ const Value t49065 = c2_25925; invoke(t49065, NM(159), SITE(30978), nullptr, uint32_t(0)); });
{ double e_25948 = 0.0;
for (; (e_25948 < 5.0); (e_25948 = (e_25948 + 1.0))) {
{
double z_25949 = (60.0 + (6.0 * num(({ const Value t49067[] = {i_25939->v, Value(e_25948), Value(7.0)}; call(G.hash_226, undefined, t49067, uint32_t(3)); }))));
(void)({ const Value t49068 = c2_25925; ({ const Value t49069[] = {({ const Value t49070[] = {({ Value t49073 = element(q2_25940, 0.0); add(t49073, Value(({ double t49072 = (num(element(q2_25940, 1.0)) * 1.3); (t49072 * (num(({ const Value t49071[] = {i_25939->v, Value(e_25948), Value(8.0)}; call(G.hash_226, undefined, t49071, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25949)}; call(PX_25930, undefined, t49070, uint32_t(2)); }), ({ const Value t49074[] = {H6_25941, Value(z_25949)}; call(PY_25931, undefined, t49074, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t49075[] = {i_25939->v, Value(e_25948), Value(9.0)}; call(G.hash_226, undefined, t49075, uint32_t(3)); })))) * m3_25936)), Value(0.9)}; invoke(t49068, NM(214), SITE(30979), t49069, uint32_t(4)); }); });
}
} }
(void)({ const Value t49076 = c2_25925; invoke(t49076, NM(161), SITE(30980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49081 = ({ const Value t49077[] = {({ const Value t49078[] = {weed_25924, ({ const Value t49079 = L3_25928; ({ const Value t49080[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t49079, NM(267), SITE(30981), t49080, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_25927, undefined, t49078, uint32_t(3)); })}; call(css12_25926, undefined, t49077, uint32_t(1)); }); set(c2_25925, NM(25), t49081, SITE(30982)); t49081; });
(void)({ const Value t49082 = c2_25925; invoke(t49082, NM(159), SITE(30983), nullptr, uint32_t(0)); });
{ double e_25950 = 0.0;
for (; (e_25950 < 9.0); (e_25950 = (e_25950 + 1.0))) {
{
double z_25951 = (59.5 + (7.0 * num(({ const Value t49084[] = {i_25939->v, Value(e_25950), Value(10.0)}; call(G.hash_226, undefined, t49084, uint32_t(3)); })))); Value x_25952 = ({ const Value t49085[] = {({ Value t49088 = element(q2_25940, 0.0); add(t49088, Value(({ double t49087 = (num(element(q2_25940, 1.0)) * 1.5); (t49087 * (num(({ const Value t49086[] = {i_25939->v, Value(e_25950), Value(11.0)}; call(G.hash_226, undefined, t49086, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25951)}; call(PX_25930, undefined, t49085, uint32_t(2)); }); double w_25953 = ((0.3 + (0.4 * num(({ const Value t49089[] = {i_25939->v, Value(e_25950), Value(12.0)}; call(G.hash_226, undefined, t49089, uint32_t(3)); })))) * m3_25936);
(void)({ const Value t49090 = c2_25925; ({ const Value t49091[] = {add(x_25952, Value(w_25953)), ({ const Value t49092[] = {H6_25941, Value(z_25951)}; call(PY_25931, undefined, t49092, uint32_t(2)); })}; invoke(t49090, NM(166), SITE(30984), t49091, uint32_t(2)); }); });
(void)({ const Value t49093 = c2_25925; ({ const Value t49094[] = {x_25952, ({ const Value t49095[] = {H6_25941, Value(z_25951)}; call(PY_25931, undefined, t49095, uint32_t(2)); }), Value(w_25953), Value(Jmax(0.6, (w_25953 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49093, NM(160), SITE(30985), t49094, uint32_t(7)); }); });
}
} }
(void)({ const Value t49096 = c2_25925; invoke(t49096, NM(161), SITE(30986), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 84256
Value w2976(const Call& c) { (void)c;   const Value w_26256 = c.fn->held_()[0];  Value __26282 = c[0]; Value e_26283 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_26283) * (num(w_26256) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_26283) * (num(w_26256) - 0.8)) / 9.0))), Value(2.35)})});
}
// fronts12 84328
Value f2984(Value K_26340) { Globals& G = *now_; 
Value t_26341 = ({ const Value t50016 = get(K_26340, NM(197), SITE(31393)); ({ const Value t50017[] = {Value(function(w2985, "", 1, {K_26340}, 2))}; invoke(t50016, NM(355), SITE(31394), t50017, uint32_t(1)); }); }); Value look7_26342 = ({ const Value t50021 = t_26341; !truthy(t50021) ? t50021 : get(get(({ const Value t50018 = get(K_26340, NM(119), SITE(31395)); ({ const Value t50019[] = {Value((num(({ Value t50020 = get(t_26341, NM(77), SITE(31396)); add(t50020, get(t_26341, NM(75), SITE(31397))); })) / 2.0))}; invoke(t50018, NM(87), SITE(31398), t50019, uint32_t(1)); }); }), NM(90), SITE(31399)), NM(91), SITE(31400)); });
if (equal(look7_26342, TX(2085))) {
{
(void)f2871(K_26340, 24.0, G.bayblock_6342, 0.95, G.ROOM7_2580);
(void)f2980(K_26340, t_26341);
}
} else {
if (equal(look7_26342, TX(2086))) {
(void)f2871(K_26340, 9.4, G.spanishhouse_6343, 0.95, G.ROOM7_2580);
} else {
if (equal(look7_26342, TX(2087))) {
(void)f2871(K_26340, 9.0, G.callehouse_6344, 0.95, G.ROOM7_2580);
} else {
(void)({ const Value t50022 = G.view6_2529; ({ const Value t50023[] = {K_26340}; invoke(t50022, NM(1367), SITE(31401), t50023, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2984(const Call& c) { (void)c;  return Value(f2984(c[0])); }
// function 87278
Value w3008(const Call& c) { (void)c;   const Value me_26496 = c.fn->held_()[0];  Value o2_26561 = c[0]; 
return Value(((less(get(o2_26561, NM(114), SITE(31929)), Value(0.0), 1) && ({ Value t50806 = get(o2_26561, NM(77), SITE(31930)); less(t50806, get(me_26496, NM(77), SITE(31931)), 0); })) && less(get(o2_26561, NM(167), SITE(31932)), Value(1.5), 0)));
}
// hanging 88970
Value f3050(Value K_26838, Value Q2_26839, double z_26840, Value o_26841) { Globals& G = *now_; 
const Value t51208 = listOf(({ const Value t51207[] = {K_26838, Value(z_26840), Value(40.0)}; call(G.span3_2740, undefined, t51207, uint32_t(3)); })); Value x02_26842 = element(t51208, 0.0); Value x12_26843 = element(t51208, 1.0); double m3_26844 = ({ Value t51209 = get(K_26838, NM(181), SITE(32225)); (num(t51209) / num(add(Value(z_26840), get(K_26838, NM(285), SITE(32226))))); }); Value see3_26845 = add(({ const Value t51210[] = {K_26838, Value(z_26840)}; call(G.up2_2753, undefined, t51210, uint32_t(2)); }), Value(5.0));
{ Box* i_26846 = box(Value(std::floor((num(x02_26842) / num(get(o_26841, NM(1602), SITE(32227)))))));
for (bool t51211 = false;; t51211 = true) { if (t51211) { i_26846 = box(i_26846->v); (i_26846->v = Value((num(i_26846->v) + 1.0)));
 } if (!({ Value t51212 = i_26846->v; less(t51212, Value(std::ceil((num(x12_26843) / num(get(o_26841, NM(1602), SITE(32228)))))), 2); })) break;
{

if (({ Value t51214 = f3051(0.0, Q2_26839, z_26840, i_26846); less(t51214, ({ const Value t51213 = get(o_26841, NM(60), SITE(32229)); !t51213.none() ? t51213 : Value(0.4); }), 1); })) {
continue;
}
double X_26848 = ({ Value t51216 = ({ Value t51215 = add(i_26846->v, Value(0.5)); add(t51215, Value((0.3 * (num(f3051(1.0, Q2_26839, z_26840, i_26846)) - 0.5)))); }); (num(t51216) * num(get(o_26841, NM(1602), SITE(32230)))); }); Value R3_26849 = ({ const Value t51217 = Q2_26839; ({ const Value t51218[] = {Value(X_26848), Value(z_26840)}; invoke(t51217, NM(249), SITE(32231), t51218, uint32_t(2)); }); }); Value D9_26850 = ({ double t51221 = double(i32((num(f3051(2.0, Q2_26839, z_26840, i_26846)) * 5.0)) | i32(0.0)); f3041(Q2_26839, Value((z_26840 + 1.0)), t51221, ({ Obj* t51219 = object(2); copyInto(t51219, o_26841); t51219->put(NM(56), ({ const Value t51220 = get(o_26841, NM(56), SITE(32232)); truthy(t51220) ? t51220 : TX(2111); })); Value{t51219}; })); });
if ((((less(R3_26849, ({ Value t51223 = get(D9_26850, NM(182), SITE(32233)); add(t51223, ({ const Value t51222 = get(o_26841, NM(470), SITE(32234)); !t51222.none() ? t51222 : Value(34.0); })); }), 0) || less(Value(((num(R3_26849) - num(get(D9_26850, NM(182), SITE(32235)))) - 8.0)), see3_26845, 1)) || less(Value(X_26848), add(({ const Value t51224 = Q2_26839; ({ const Value t51225[] = {Value(z_26840)}; invoke(t51224, NM(95), SITE(32236), t51225, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_26848 > (num(({ const Value t51226 = Q2_26839; ({ const Value t51227[] = {Value(z_26840)}; invoke(t51226, NM(96), SITE(32237), t51227, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t51228[] = {K_26838, glue({get(D9_26850, NM(56), SITE(32238)), TX(488), get(D9_26850, NM(4), SITE(32239)), TX(488), get(D9_26850, NM(182), SITE(32240)), TX(488), get(D9_26850, NM(1599), SITE(32241))}), Value((num(get(D9_26850, NM(4), SITE(32242))) * 1.5)), Value(((-num(get(D9_26850, NM(182), SITE(32243)))) - 24.0)), Value(9.0), ({ const Value t51229 = K_26838; ({ const Value t51230[] = {Value(X_26848), Value(z_26840)}; invoke(t51229, NM(296), SITE(32244), t51230, uint32_t(2)); }); }), ({ const Value t51231 = K_26838; ({ const Value t51232[] = {add(add(add(({ const Value t51233 = Q2_26839; ({ const Value t51234[] = {Value(X_26848)}; invoke(t51233, NM(364), SITE(32245), t51234, uint32_t(1)); }); }), R3_26849), Value(5.0)), Value((z_26840 * 0.015))), Value(z_26840)}; invoke(t51231, NM(297), SITE(32246), t51232, uint32_t(2)); }); }), Value(m3_26844), Value(function(w3052, "", 1, {D9_26850}, 2))}; call(G.lay_6361, undefined, t51228, uint32_t(9)); });
}
} }
return undefined;
}
// P14 89373
Value f3084(Value q2_27130, Value K_27113, Value L3_27117) { 
return ({ const Value t51926 = K_27113; ({ const Value t51927[] = {({ const Value t51928 = get(K_27113, NM(171), SITE(32711)); ({ const Value t51929[] = {q2_27130}; invoke(t51928, NM(267), SITE(32712), t51929, uint32_t(1)); }); }), get(L3_27117, NM(78), SITE(32713)), Value(0.12)}; invoke(t51926, NM(234), SITE(32714), t51927, uint32_t(3)); }); });
}
Value w3084(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value L3_27117 = c.fn->held_()[1]; return Value(f3084(c[0], K_27113, L3_27117)); }
// function 89503
Value w3105(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const Value K_27113 = c.fn->held_()[3]; const Value c2_27116 = c.fn->held_()[4]; const Value time_27118 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6]; const Value seen2_27123 = c.fn->held_()[7];   
(void)f3088(TX(2129), Value(X_27201), Value(z_27203), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2767, seen2_27123, K_27113, Q2_27114);
double m3_27215 = ({ Value t52097 = get(K_27113, NM(181), SITE(32801)); (num(t52097) / num(add(Value(z_27203), get(K_27113, NM(285), SITE(32802))))); });
(void)({ const Value t52100 = ({ const Value t52098 = K_27113; ({ const Value t52099[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t52098, NM(233), SITE(32803), t52099, uint32_t(2)); }); }); set(c2_27116, NM(158), t52100, SITE(32804)); t52100; });
(void)({ const double t52101 = 1.0; set(c2_27116, NM(162), Value(t52101), SITE(32805)); t52101; });
(void)({ const Value t52102 = c2_27116; invoke(t52102, NM(159), SITE(32806), nullptr, uint32_t(0)); });
{ double e_27216 = 0.0;
for (; (e_27216 < 7.0); (e_27216 = (e_27216 + 1.0))) {
{
double a2_27217 = ({ double t52105 = ((e_27216 - 3.0) * 0.4); (t52105 * (0.9 + (0.1 * std::sin(({ double t52104 = (num(time_27118) * 3.0); (t52104 + e_27216); }))))); }); Value x_27218 = ({ const Value t52106 = K_27113; ({ const Value t52107[] = {Value(X_27201), Value(z_27203)}; invoke(t52106, NM(296), SITE(32807), t52107, uint32_t(2)); }); }); Value y_27219 = ({ const Value t52108 = K_27113; ({ const Value t52109[] = {add(({ const Value t52110 = Q2_27114; ({ const Value t52111[] = {Value(X_27201)}; invoke(t52110, NM(364), SITE(32808), t52111, uint32_t(1)); }); }), Value(2.3)), Value(z_27203)}; invoke(t52108, NM(297), SITE(32809), t52109, uint32_t(2)); }); });
(void)({ const Value t52112 = c2_27116; ({ const Value t52113[] = {x_27218, y_27219}; invoke(t52112, NM(166), SITE(32810), t52113, uint32_t(2)); }); });
(void)({ const Value t52114 = c2_27116; ({ const Value t52115[] = {add(x_27218, Value(((a2_27217 * 0.7) * m3_27215))), Value((num(y_27219) - (1.3 * m3_27215))), add(x_27218, Value(((a2_27217 * 1.9) * m3_27215))), add(y_27219, Value((1.6 * m3_27215)))}; invoke(t52114, NM(212), SITE(32811), t52115, uint32_t(4)); }); });
}
} }
(void)({ const Value t52116 = c2_27116; invoke(t52116, NM(163), SITE(32812), nullptr, uint32_t(0)); });
return undefined;
}
// function 90381
Value w3200(const Call& c) { Globals& G = *now_; (void)c;   const Value d_27799 = c.fn->held_()[0];   
Value l_27818 = Value(array());
{ double i_27819 = 0.0;
for (; ({ double t53779 = i_27819; (t53779 <= G.NU_2780); }); (i_27819 = (i_27819 + 1.0))) {
{
double u_27820 = ({ double t53781 = ({ double t53780 = i_27819; (t53780 / G.NU_2780); }); (t53781 * G.TAU47_2736); }); Value row7_27821 = Value(array());
{ double j_27822 = 0.0;
for (; ({ double t53783 = j_27822; (t53783 <= G.NV2_2781); }); (j_27822 = (j_27822 + 1.0))) {
{
double e_27823 = ((Jpow(({ double t53784 = j_27822; (t53784 / G.NV2_2781); }), 0.86) * M_PI) / 2.0); double r_27824 = std::cos(e_27823);
(void)({ const Value t53785 = row7_27821; ({ const Value t53786[] = {listed({({ Value t53787 = get(d_27799, NM(1058), SITE(33779)); add(t53787, Value(((num(get(d_27799, NM(90), SITE(33780))) * r_27824) * std::cos(u_27820)))); }), ({ Value t53788 = get(d_27799, NM(1622), SITE(33781)); add(t53788, Value(((num(get(d_27799, NM(90), SITE(33782))) * r_27824) * std::sin(u_27820)))); }), Value((num(get(d_27799, NM(428), SITE(33783))) * std::sin(e_27823))), Value(((r_27824 * std::cos(u_27820)) / num(get(d_27799, NM(90), SITE(33784))))), Value(((r_27824 * std::sin(u_27820)) / num(get(d_27799, NM(90), SITE(33785))))), Value((std::sin(e_27823) / num(get(d_27799, NM(428), SITE(33786)))))})}; invoke(t53785, NM(2), SITE(33787), t53786, uint32_t(1)); }); });
}
} }
(void)({ const Value t53789 = l_27818; ({ const Value t53790[] = {row7_27821}; invoke(t53789, NM(2), SITE(33788), t53790, uint32_t(1)); }); });
}
} }
return l_27818;
}
// bent 90575
Value f3235(double v_27976, double d_27977, double g_27978) { Globals& G = *now_; if (missing(g_27978)) g_27978 = 0.0; 
Value sun_27979 = ({ const Value t53958[] = {Value((-5.2)), ({ const Value t53959[] = {Value(2.4), Value(17.0), Value(g_27978)}; call(G.mix3_223, undefined, t53959, uint32_t(3)); }), Value(d_27977)}; call(G.mix3_223, undefined, t53958, uint32_t(3)); });
return made(SHAPE(496), {Value(function(w3236, "before", 1, {sun_27979, Value(v_27976)}, 2)), Value(function(w3237, "after", 2, {Value(v_27976), Value(d_27977)}, 0))});
}
// strip5 91522
Value f3285(Value a2_28449, Value b_28450, double d0_28451, double d1_28452, Value col_28453, Value c2_28446, Value p_28447) { 
(void)({ const Value t54945 = c2_28446; invoke(t54945, NM(159), SITE(34508), nullptr, uint32_t(0)); });
(void)({ const Value t54946 = c2_28446; ({ Arr* t54947 = array(1); spread(t54947, ({ const Value t54948[] = {a2_28449, Value(0.02), Value(d0_28451)}; call(p_28447, undefined, t54948, uint32_t(3)); })); const Value t54947r = invoke(t54946, NM(166), SITE(34509), t54947->a, uint32_t(t54947->n)); keep(t54947); t54947r; }); });
(void)({ const Value t54949 = c2_28446; ({ Arr* t54950 = array(1); spread(t54950, ({ const Value t54951[] = {b_28450, Value(0.02), Value(d0_28451)}; call(p_28447, undefined, t54951, uint32_t(3)); })); const Value t54950r = invoke(t54949, NM(165), SITE(34510), t54950->a, uint32_t(t54950->n)); keep(t54950); t54950r; }); });
(void)({ const Value t54952 = c2_28446; ({ Arr* t54953 = array(1); spread(t54953, ({ const Value t54954[] = {b_28450, Value(0.02), Value(d1_28452)}; call(p_28447, undefined, t54954, uint32_t(3)); })); const Value t54953r = invoke(t54952, NM(165), SITE(34511), t54953->a, uint32_t(t54953->n)); keep(t54953); t54953r; }); });
(void)({ const Value t54955 = c2_28446; ({ Arr* t54956 = array(1); spread(t54956, ({ const Value t54957[] = {a2_28449, Value(0.02), Value(d1_28452)}; call(p_28447, undefined, t54957, uint32_t(3)); })); const Value t54956r = invoke(t54955, NM(165), SITE(34512), t54956->a, uint32_t(t54956->n)); keep(t54956); t54956r; }); });
(void)({ const Value t54958 = c2_28446; invoke(t54958, NM(164), SITE(34513), nullptr, uint32_t(0)); });
(void)({ const Value t54959 = col_28453; set(c2_28446, NM(25), t54959, SITE(34514)); t54959; });
(void)({ const Value t54960 = c2_28446; invoke(t54960, NM(161), SITE(34515), nullptr, uint32_t(0)); });
return undefined;
}
// slab 91578
Value f3289(Value K_28477, Value q2_28478, Value S37_28479, double k_28480) { Globals& G = *now_; 
Value X_28481 = element(get(q2_28478, NM(1585), SITE(34552)), k_28480); Value o_28482 = element(get(S37_28479, NM(112), SITE(34553)), k_28480); const Value t55036 = K_28477; needObject(t55036); Value c2_28483 = get(t55036, NM(128), SITE(34554)); const Value t55038 = ({ const Value t55037[] = {K_28477, X_28481}; call(G.quadOf_2834, undefined, t55037, uint32_t(2)); }); needObject(t55038); Value p_28484 = get(t55038, NM(221), SITE(34555)); Value quad2_28485 = get(t55038, NM(1626), SITE(34556)); double s2_28486 = (less(get(K_28477, NM(77), SITE(34557)), X_28481, 1) ? G.T2_2835 : (-G.T2_2835)); Value inner2_28487 = (truthy(get(q2_28478, NM(84), SITE(34559))) ? Value(equal(({ const Value t55039[] = {q2_28478, Value(Jmin((num(get(q2_28478, NM(1586), SITE(34558))) - 1.0), k_28480))}; call(G.role_2818, undefined, t55039, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_28488 = (truthy(inner2_28487) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_28489 = (G.HALF3_2809 * num(o_28482)); double z1_28490 = (num(G.Z1_2807) - 0.5);
(void)({ const Value t55040 = c2_28483; invoke(t55040, NM(31), SITE(34560), nullptr, uint32_t(0)); });
(void)({ const Value t55041 = c2_28483; invoke(t55041, NM(159), SITE(34561), nullptr, uint32_t(0)); });
(void)({ const Value t55042 = c2_28483; ({ Arr* t55043 = array(1); spread(t55043, ({ const Value t55044[] = {G.Z0_2806, Value(0.0), Value(s2_28486)}; call(p_28484, undefined, t55044, uint32_t(3)); })); const Value t55043r = invoke(t55042, NM(166), SITE(34562), t55043->a, uint32_t(t55043->n)); keep(t55043); t55043r; }); });
(void)({ const Value t55045 = c2_28483; ({ Arr* t55046 = array(1); spread(t55046, ({ const Value t55047[] = {Value(z1_28490), Value(0.0), Value(s2_28486)}; call(p_28484, undefined, t55047, uint32_t(3)); })); const Value t55046r = invoke(t55045, NM(165), SITE(34563), t55046->a, uint32_t(t55046->n)); keep(t55046); t55046r; }); });
(void)({ const Value t55048 = c2_28483; ({ Arr* t55049 = array(1); spread(t55049, ({ const Value t55050[] = {Value(z1_28490), Value(G.H3_2808), Value(s2_28486)}; call(p_28484, undefined, t55050, uint32_t(3)); })); const Value t55049r = invoke(t55048, NM(165), SITE(34564), t55049->a, uint32_t(t55049->n)); keep(t55049); t55049r; }); });
(void)({ const Value t55051 = c2_28483; ({ Arr* t55052 = array(1); spread(t55052, ({ const Value t55053[] = {G.Z0_2806, Value(G.H3_2808), Value(s2_28486)}; call(p_28484, undefined, t55053, uint32_t(3)); })); const Value t55052r = invoke(t55051, NM(165), SITE(34565), t55052->a, uint32_t(t55052->n)); keep(t55052); t55052r; }); });
(void)({ const Value t55054 = c2_28483; invoke(t55054, NM(164), SITE(34566), nullptr, uint32_t(0)); });
(void)({ const Value t55055 = c2_28483; invoke(t55055, NM(290), SITE(34567), nullptr, uint32_t(0)); });
for (Walk t55056(listed({listed({Value((-up6_28489)), Value(0.0)}), listed({Value((G.HALF3_2809 + up6_28489)), Value(1.0)})})); t55056.next();) { const Value t55057 = listOf(t55056.now()); Value y_28491 = element(t55057, 0.0); Value e_28492 = element(t55057, 1.0);
{
(void)({ const Value t55058[] = {G.Z0_2806, Value(z1_28490), y_28491, add(y_28491, Value(G.HALF3_2809)), ({ const Value t55059[] = {K_28477, face4_28488, Value((0.8 * num(({ const Value t55060[] = {K_28477}; call(G.soft5_2815, undefined, t55060, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t55059, uint32_t(3)); }), Value(s2_28486)}; call(quad2_28485, undefined, t55058, uint32_t(6)); });
(void)({ const Value t55061[] = {G.Z0_2806, Value(z1_28490), (truthy(e_28492) ? y_28491 : Value((num(add(y_28491, Value(G.HALF3_2809))) - 0.16))), (truthy(e_28492) ? add(y_28491, Value(0.16)) : add(y_28491, Value(G.HALF3_2809))), ({ const Value t55062[] = {K_28477, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t55062, uint32_t(3)); }), Value(s2_28486), Value(s2_28486), Value(0.0)}; call(quad2_28485, undefined, t55061, uint32_t(8)); });
Value h4_28493 = (truthy(e_28492) ? add(y_28491, Value(0.3)) : Value((num(add(y_28491, Value(G.HALF3_2809))) - 0.75)));
{ double i_28494 = 0.0;
for (; (i_28494 < 9.0); (i_28494 = (i_28494 + 1.0))) {
{
Value a2_28495 = ({ const Value t55064[] = {G.Z0_2806, Value(z1_28490), Value((i_28494 / 9.0))}; call(G.mix3_223, undefined, t55064, uint32_t(3)); }); Value b_28496 = ({ const Value t55065[] = {G.Z0_2806, Value(z1_28490), Value(((i_28494 + 0.5) / 9.0))}; call(G.mix3_223, undefined, t55065, uint32_t(3)); }); Value g_28497 = ({ const Value t55066[] = {G.Z0_2806, Value(z1_28490), Value(Jmin(1.0, ((i_28494 + 0.75) / 9.0)))}; call(G.mix3_223, undefined, t55066, uint32_t(3)); }); Value d_28498 = ({ const Value t55067[] = {G.Z0_2806, Value(z1_28490), Value(((i_28494 + 0.25) / 9.0))}; call(G.mix3_223, undefined, t55067, uint32_t(3)); });
(void)({ const Value t55068 = c2_28483; invoke(t55068, NM(159), SITE(34568), nullptr, uint32_t(0)); });
(void)({ const Value t55069 = c2_28483; ({ Arr* t55070 = array(1); spread(t55070, ({ const Value t55071[] = {a2_28495, h4_28493, Value(s2_28486)}; call(p_28484, undefined, t55071, uint32_t(3)); })); const Value t55070r = invoke(t55069, NM(166), SITE(34569), t55070->a, uint32_t(t55070->n)); keep(t55070); t55070r; }); });
(void)({ const Value t55072 = c2_28483; ({ Arr* t55073 = array(1); spread(t55073, ({ const Value t55074[] = {b_28496, h4_28493, Value(s2_28486)}; call(p_28484, undefined, t55074, uint32_t(3)); })); const Value t55073r = invoke(t55072, NM(165), SITE(34570), t55073->a, uint32_t(t55073->n)); keep(t55073); t55073r; }); });
(void)({ const Value t55075 = c2_28483; ({ Arr* t55076 = array(1); spread(t55076, ({ const Value t55077[] = {g_28497, add(h4_28493, Value(0.45)), Value(s2_28486)}; call(p_28484, undefined, t55077, uint32_t(3)); })); const Value t55076r = invoke(t55075, NM(165), SITE(34571), t55076->a, uint32_t(t55076->n)); keep(t55076); t55076r; }); });
(void)({ const Value t55078 = c2_28483; ({ Arr* t55079 = array(1); spread(t55079, ({ const Value t55080[] = {d_28498, add(h4_28493, Value(0.45)), Value(s2_28486)}; call(p_28484, undefined, t55080, uint32_t(3)); })); const Value t55079r = invoke(t55078, NM(165), SITE(34572), t55079->a, uint32_t(t55079->n)); keep(t55079); t55079r; }); });
(void)({ const Value t55081 = c2_28483; invoke(t55081, NM(164), SITE(34573), nullptr, uint32_t(0)); });
(void)({ const Value t55084 = ({ const Value t55082[] = {K_28477, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t55083[] = {K_28477}; call(G.soft5_2815, undefined, t55083, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t55082, uint32_t(3)); }); set(c2_28483, NM(25), t55084, SITE(34574)); t55084; });
(void)({ const Value t55085 = c2_28483; invoke(t55085, NM(161), SITE(34575), nullptr, uint32_t(0)); });
}
} }
for (Walk t55086(listed({Value(0.9), Value(1.5), Value(2.1)})); t55086.next();) { Value r_28499 = t55086.now();
{
Value hh_28500 = (truthy(e_28492) ? add(add(y_28491, r_28499), Value(0.2)) : Value(((num(add(y_28491, Value(G.HALF3_2809))) - num(r_28499)) - 0.4)));
(void)({ const Value t55087[] = {G.Z0_2806, Value(z1_28490), hh_28500, add(hh_28500, Value(0.14)), ({ const Value t55088[] = {K_28477, ({ const Value t55089 = face4_28488; ({ const Value t55090[] = {Value(function(w3290, "", 1, {}, 2))}; invoke(t55089, NM(16), SITE(34576), t55090, uint32_t(1)); }); }), Value(0.8)}; call(G.lit4_2816, undefined, t55088, uint32_t(3)); }), Value(s2_28486), Value(s2_28486), Value(0.3)}; call(quad2_28485, undefined, t55087, uint32_t(8)); });
}
}
}
}
(void)({ const Value t55092 = ({ const Value t55091[] = {K_28477, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t55091, uint32_t(3)); }); set(c2_28483, NM(25), t55092, SITE(34577)); t55092; });
for (Walk t55093(listed({Value(((G.HALF3_2809 + up6_28489) + 0.5)), Value(((G.HALF3_2809 + up6_28489) + 2.2)), Value(((G.HALF3_2809 - up6_28489) - 0.6))})); t55093.next();) { Value y_28502 = t55093.now();
{
const Value t55095 = listOf(({ const Value t55094[] = {Value(z1_28490), y_28502, Value(s2_28486)}; call(p_28484, undefined, t55094, uint32_t(3)); })); Value x_28503 = element(t55095, 0.0); Value yy_28504 = element(t55095, 1.0);
(void)({ const Value t55096 = c2_28483; invoke(t55096, NM(159), SITE(34578), nullptr, uint32_t(0)); });
(void)({ const Value t55097 = c2_28483; ({ const Value t55098[] = {x_28503, yy_28504, Value(Jmax(1.0, ({ double t55099 = (0.16 * num(get(K_28477, NM(181), SITE(34579)))); (t55099 / num(add(Value(z1_28490), get(K_28477, NM(285), SITE(34580))))); }))), Value(0.0), Value(7.0)}; invoke(t55097, NM(175), SITE(34581), t55098, uint32_t(5)); }); });
(void)({ const Value t55100 = c2_28483; invoke(t55100, NM(161), SITE(34582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55101 = c2_28483; invoke(t55101, NM(38), SITE(34583), nullptr, uint32_t(0)); });
return undefined;
}
// centre 97962
Value w3625(const Call& c) { Globals& G = *now_; (void)c;     Value K_30997 = c[0]; const Value t61279 = c[1]; needObject(t61279); Value P14_30998 = get(t61279, NM(633), SITE(37843)); Value M7_30999 = get(t61279, NM(1302), SITE(37844)); Value X02_31000 = get(t61279, NM(117), SITE(37845)); Value dX_31001 = get(t61279, NM(1299), SITE(37846)); 
const Value t61280 = K_30997; needObject(t61280); Value c2_31002 = get(t61280, NM(128), SITE(37847)); Value L3_31003 = get(t61280, NM(171), SITE(37848)); Value css12_31004 = get(t61280, NM(233), SITE(37849)); Value mixc16_31005 = get(t61280, NM(234), SITE(37850)); Value PX_31006 = get(t61280, NM(296), SITE(37851)); Value PY_31007 = get(t61280, NM(297), SITE(37852)); double z_31008 = ({ double t61284 = ({ double t61281 = G.OURS_230; (t61281 + (G.LANE_229 / 2.0)); }); (t61284 + (num(get(({ const Value t61282 = get(K_30997, NM(119), SITE(37853)); ({ const Value t61283[] = {get(K_30997, NM(77), SITE(37854))}; invoke(t61282, NM(116), SITE(37855), t61283, uint32_t(1)); }); }), NM(1308), SITE(37856))) / 2.0)); }); Value col_31009 = ({ const Value t61285[] = {({ const Value t61286[] = {({ const Value t61287 = L3_31003; ({ const Value t61288[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t61287, NM(267), SITE(37857), t61288, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t61289[] = {K_30997}; call(G.eve3_2965, undefined, t61289, uint32_t(1)); }))))}; call(mixc16_31005, undefined, t61286, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t61290[] = {Value(((num(get(K_30997, NM(332), SITE(37858))) - 0.3) * 2.0))}; call(G.clamp4_222, undefined, t61290, uint32_t(1)); })))))}; call(css12_31004, undefined, t61285, uint32_t(2)); });
Value on13_31010 = Value(false); bool any2_31011 = false;
(void)({ const Value t61291 = c2_31002; invoke(t61291, NM(159), SITE(37859), nullptr, uint32_t(0)); });
{ double i_31012 = 0.0;
for (; less(Value(i_31012), M7_30999, 2); (i_31012 = (i_31012 + 1.0))) {
{
Value X_31013 = add(X02_31000, Value((i_31012 * num(dX_31001)))); Value q2_31014 = ({ const Value t61300 = ({ const Value t61297 = ({ const Value t61293[] = {K_30997, X_31013}; call(G.solid2_3102, undefined, t61293, uint32_t(2)); }); !truthy(t61297) ? t61297 : ({ const Value t61294[] = {({ const Value t61295 = get(K_30997, NM(119), SITE(37860)); ({ const Value t61296[] = {X_31013}; invoke(t61295, NM(116), SITE(37861), t61296, uint32_t(1)); }); })}; call(G.plain6_3100, undefined, t61294, uint32_t(1)); }); }); !truthy(t61300) ? t61300 : ({ const Value t61298 = K_30997; ({ const Value t61299[] = {X_31013, Value(10.0)}; invoke(t61298, NM(305), SITE(37862), t61299, uint32_t(2)); }); }); });
if (truthy(q2_31014)) {
{
Value x_31015 = ({ const Value t61301[] = {X_31013, Value(z_31008)}; call(PX_31006, undefined, t61301, uint32_t(2)); }); Value y_31016 = ({ const Value t61302[] = {element(P14_30998, i_31012), Value(z_31008)}; call(PY_31007, undefined, t61302, uint32_t(2)); });
if (truthy(on13_31010)) { (void)({ const Value t61303 = c2_31002; ({ const Value t61304[] = {x_31015, y_31016}; invoke(t61303, NM(165), SITE(37863), t61304, uint32_t(2)); }); });
 } else { (void)({ const Value t61305 = c2_31002; ({ const Value t61306[] = {x_31015, y_31016}; invoke(t61305, NM(166), SITE(37864), t61306, uint32_t(2)); }); });
 }
(void)(any2_31011 = true);
}
}
(void)(on13_31010 = q2_31014);
}
} }
if (!any2_31011) {
return undefined;
}
(void)({ const Value t61311 = ({ const Value t61307[] = {(truthy(get(K_30997, NM(364), SITE(37867))) ? ({ const Value t61308[] = {({ const Value t61309 = L3_31003; ({ const Value t61310[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t61309, NM(267), SITE(37865), t61310, uint32_t(1)); }); }), get(L3_31003, NM(78), SITE(37866)), Value(0.1)}; call(mixc16_31005, undefined, t61308, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_31004, undefined, t61307, uint32_t(1)); }); set(c2_31002, NM(158), t61311, SITE(37868)); t61311; });
(void)({ const double t61312 = 2.4; set(c2_31002, NM(162), Value(t61312), SITE(37869)); t61312; });
(void)({ const Value t61313 = c2_31002; invoke(t61313, NM(163), SITE(37870), nullptr, uint32_t(0)); });
(void)({ const Value t61314 = col_31009; set(c2_31002, NM(158), t61314, SITE(37871)); t61314; });
(void)({ const double t61315 = 2.0; set(c2_31002, NM(162), Value(t61315), SITE(37872)); t61315; });
(void)({ const Value t61316 = c2_31002; invoke(t61316, NM(163), SITE(37873), nullptr, uint32_t(0)); });
return undefined;
}
// over16 99415
Value f3644(Value K_31184, Value n3_31185, Value z_31186, Value i0_31187, Value N8_31188, Value x02_31189, Value dx_31190, Value SP_31191, Value Y_31192) { Globals& G = *now_; 
Value A3_31193 = ({ Value t61765 = get(K_31184, NM(372), SITE(38132)); element(t61765, get(K_31184, NM(373), SITE(38133))); }); Value B12_31194 = ({ Value t61766 = get(K_31184, NM(372), SITE(38134)); element(t61766, get(K_31184, NM(375), SITE(38135))); });
(void)({ const Value t61767[] = {Value(function(w3646, "", 0, {z_31186, K_31184, n3_31185, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192, A3_31193, B12_31194}, 2))}; call(G.plain_440, undefined, t61767, uint32_t(1)); });
(void)f3542(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
if (truthy(({ const Value t61768 = f3645(TX(1992), A3_31193, B12_31194); !truthy(t61768) ? t61768 : Value(((equal(z_31186, Value(3600.0)) || equal(z_31186, Value(1800.0))) || equal(z_31186, Value(480.0)))); }))) {
(void)f3413(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
return undefined;
}
Value w3644(const Call& c) { (void)c;  return Value(f3644(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 101357
Value w3706(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31675 = c[0]; 
return add(f3700(p2_31675), Value(0.4));
}
// F6 101968
Value f3733(Value s2_31929, Value C5_31895, Value sc_31887, Value out10_31889) { 
Value p_31930 = ({ const Value t63262 = C5_31895; ({ const Value t63263[] = {s2_31929}; invoke(t63262, NM(176), SITE(38827), t63263, uint32_t(1)); }); });
if (!truthy(p_31930)) {
(void)({ const Value t63264 = C5_31895; ({ const Value t63265[] = {s2_31929, (p_31930 = ({ const Value t63266 = sc_31887; ({ const Value t63267[] = {s2_31929, out10_31889}; invoke(t63266, NM(173), SITE(38828), t63267, uint32_t(2)); }); }))}; invoke(t63264, NM(179), SITE(38829), t63265, uint32_t(2)); }); });
}
return p_31930;
}
// function 102156
Value w3759(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32124 = c.fn->held_()[0]; const Value s2_32123 = c.fn->held_()[1];  Value h4_32125 = c[0]; 
return Value((equal(get(h4_32125, NM(84), SITE(38862)), e_32124) && ({ double t63315 = std::fabs((num(get(h4_32125, NM(83), SITE(38863))) - num(s2_32123))); less(Value(t63315), add(get(({ const Value t63314[] = {h4_32125}; call(G.niche_300, undefined, t63314, uint32_t(1)); }), NM(345), SITE(38864)), Value(0.2)), 0); })));
}
// e 107935
double f4055(Value z_34088, Value card3_34051, double k_34057, double q2_34063) { 
return Jround((((num(z_34088) - num(get(card3_34051, NM(222), SITE(41090)))) * k_34057) / q2_34063));
}
// one8 108318
Value f4111(Value a2_34448, Value d_34449, Value g_34445, Box* x02_34437, Value y02_34438, Box* x12_34439, Value y12_34440, Value L3_34428, Value c2_34423) { 
Value y_34450 = element(g_34445, 1.0);
for (Walk t66918(listed({listed({a2_34448, x02_34437->v, y02_34438}), listed({d_34449, x12_34439->v, y02_34438}), listed({d_34449, x12_34439->v, y12_34440}), listed({a2_34448, x02_34437->v, y02_34438}), listed({d_34449, x12_34439->v, y12_34440}), listed({a2_34448, x02_34437->v, y12_34440})})); t66918.next();) { const Value t66919 = listOf(t66918.now()); Value q2_34451 = element(t66919, 0.0); Value u_34452 = element(t66919, 1.0); Value v_34453 = element(t66919, 2.0);
(void)({ const Value t66920 = L3_34428; ({ const Value t66921[] = {element(q2_34451, 0.0), add(y_34450, v_34453), element(q2_34451, 1.0), Value(f4109(u_34452, c2_34423)), Value(f4110(v_34453, c2_34423))}; invoke(t66920, NM(2), SITE(41454), t66921, uint32_t(5)); }); });
}
return undefined;
}
// across 109367
Value w4160(const Call& c) { (void)c;   const Value WAY5_34744 = c.fn->held_()[0];   
return WAY5_34744;
}
// quad2 110245
Value w4287(const Call& c) { (void)c;   const Value side7_35504 = c.fn->held_()[0]; const Value L3_35492 = c.fn->held_()[1];  Value p_35556 = c[0]; Value q2_35557 = c[1]; Value r_35558 = c[2]; Value t_35559 = c[3]; Value c3_35560 = c[4]; Value k_35561 = c[5]; Value w2_35562 = restArgs(c, 6); 
return (less(side7_35504, Value(0.0), 0) ? ({ const Value t69018 = L3_35492; ({ Arr* t69019 = array(7); t69019->push(p_35556); t69019->push(q2_35557); t69019->push(r_35558); t69019->push(t_35559); t69019->push(c3_35560); t69019->push(k_35561); spread(t69019, w2_35562); const Value t69019r = invoke(t69018, NM(1626), SITE(42785), t69019->a, uint32_t(t69019->n)); keep(t69019); t69019r; }); }) : ({ const Value t69020 = L3_35492; ({ const Value t69021[] = {q2_35557, p_35556, t_35559, r_35558, c3_35560, k_35561, element(w2_35562, 1.0), element(w2_35562, 0.0), element(w2_35562, 3.0), element(w2_35562, 2.0)}; invoke(t69020, NM(1626), SITE(42786), t69021, uint32_t(10)); }); }));
}
// function 112747
Value w4323(const Call& c) { (void)c;     Value q2_35760 = c[0]; 
return Value(less(q2_35760, Value(0.0), 3));
}
// function 112796
Value w4338(const Call& c) { (void)c;     Value v_35848 = c[0]; Value i_35849 = c[1]; 
return (truthy(v_35848) ? i_35849 : Value((-1.0)));
}
// function 112798
Value w4340(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35845 = c.fn->held_()[0]; const Value have2_35847 = c.fn->held_()[1]; const double r_35846 = num(c.fn->held_()[2]);  Value e_35851 = c[0]; 
Box* h4_35852 = box(Value(0.0));
return ({ const Value t69476[] = {({ const Value t69477 = l_35845; ({ const Value t69478[] = {Value(function(w4341, "", 2, {Value(reinterpret_cast<uint64_t>(h4_35852), 0), have2_35847, l_35845, e_35851}, 2))}; invoke(t69477, NM(16), SITE(43010), t69478, uint32_t(1)); }); }), Value(r_35846)}; call(G.blur2_3616, undefined, t69476, uint32_t(2)); });
}
// big3 112872
bool f4348(Value n3_35926, Value d_35906) { 
return (({ double t69507 = std::fabs(num(element(element(d_35906, 0.0), n3_35926))); double t69508 = std::fabs(num(element(element(d_35906, 1.0), n3_35926))); Jmax(Jmax(t69507, t69508), std::fabs(num(element(element(d_35906, 2.0), n3_35926)))); }) > 1.5);
}
// tone 112983
Value w4371(const Call& c) { (void)c;     Value q2_36032 = c[0]; 
return q2_36032;
}
// function 113372
Value w4437(const Call& c) { (void)c;     Value t_36429 = c[0]; 
return Value((-num(t_36429)));
}
// function 113742
Value w4520(const Call& c) { (void)c;   const Value s2_36900 = c.fn->held_()[0];  const Value t71085 = listOf(c[0]); Value y_36903 = element(t71085, 0.0); Value a2_36904 = element(t71085, 1.0); Value b_36905 = element(t71085, 2.0); Value e_36906 = element(t71085, 3.0); Value f3_36907 = element(t71085, 4.0); 
return listed({listed({Value((num(s2_36900) * num(a2_36904))), y_36903, e_36906}), listed({Value((num(s2_36900) * num(b_36905))), y_36903, e_36906}), listed({Value((num(s2_36900) * num(b_36905))), y_36903, f3_36907}), listed({Value((num(s2_36900) * num(a2_36904))), y_36903, f3_36907})});
}
// rl 113981
Value f4564(Value P14_37117, Value kind3_37118, Value x_37119, double y_37120, double r_37121, Value rim4_37122, Value col_37123) { Globals& G = *now_; if (missing(rim4_37122)) rim4_37122 = TX(1423); 
(void)({ const Value t71232 = P14_37117; ({ const Value t71233[] = {({ const Value t71234[] = {x_37119, Value(y_37120), Value((r_37121 + 1.4))}; call(G.ov_3629, undefined, t71234, uint32_t(3)); }), rim4_37122}; invoke(t71232, NM(96), SITE(43961), t71233, uint32_t(2)); }); });
(void)({ const Value t71235 = P14_37117; ({ const Value t71236[] = {({ const Value t71237[] = {x_37119, Value(y_37120), Value((r_37121 + 1.4))}; call(G.ov_3629, undefined, t71237, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t71235, NM(1805), SITE(43962), t71236, uint32_t(4)); }); });
Value e_37124 = ({ const Value t71238[] = {x_37119, Value(y_37120), Value(r_37121)}; call(G.ov_3629, undefined, t71238, uint32_t(3)); });
(void)({ const Value t71239 = P14_37117; ({ const Value t71240[] = {kind3_37118, e_37124, col_37123}; invoke(t71239, NM(257), SITE(43963), t71240, uint32_t(3)); }); });
if (truthy(({ const Value t71241[] = {P14_37117}; call(G.dim9_3637, undefined, t71241, uint32_t(1)); }))) {
(void)({ const Value t71242 = P14_37117; ({ const Value t71243[] = {e_37124, Value((y_37120 - r_37121)), Value((y_37120 + r_37121)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71242, NM(1806), SITE(43964), t71243, uint32_t(4)); }); });
}
return undefined;
}
// stern 116471
Value f4602(Value P14_37299, double top2_37300, Value o_37301) { Globals& G = *now_; if (missing(o_37301)) o_37301 = Value(object()); 
Value w_37302 = ({ const Value t71900 = get(o_37301, NM(4), SITE(44266)); !t71900.none() ? t71900 : Value(118.0); }); Value y_37303 = ({ const Value t71901 = get(o_37301, NM(8), SITE(44267)); !t71901.none() ? t71901 : Value((top2_37300 - 20.0)); }); Value t_37304 = ({ const Value t71902 = get(o_37301, NM(89), SITE(44268)); truthy(t71902) ? t71902 : TX(1830); });
(void)({ const Value t71903 = P14_37299; ({ const Value t71904[] = {({ const Value t71905[] = {Value((num(w_37302) - 54.0)), Value(20.0), Value((num(w_37302) - 4.0)), Value((top2_37300 - 6.0)), Value(1.0)}; call(G.bx_3628, undefined, t71905, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71903, NM(96), SITE(44269), t71904, uint32_t(2)); }); });
(void)({ const Value t71906 = P14_37299; ({ const Value t71907[] = {({ const Value t71908[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_37300)}; call(G.bx_3628, undefined, t71908, uint32_t(4)); }), TX(2510)}; invoke(t71906, NM(96), SITE(44270), t71907, uint32_t(2)); }); });
(void)({ const Value t71909[] = {P14_37299, Value((top2_37300 - 12.0)), w_37302}; call(G.deck3_3712, undefined, t71909, uint32_t(3)); });
(void)({ const Value t71910 = P14_37299; ({ const Value t71911[] = {({ const Value t71912[] = {Value((num(w_37302) - 44.0)), Value((num(y_37303) - 14.0)), w_37302, add(y_37303, Value(2.0)), Value(2.0)}; call(G.bx_3628, undefined, t71912, uint32_t(5)); }), TX(2510)}; invoke(t71910, NM(96), SITE(44271), t71911, uint32_t(2)); }); });
(void)({ const Value t71913[] = {P14_37299, listed({listed({Value((num(w_37302) - 42.0)), Value((num(y_37303) - 12.0))}), listed({Value((num(w_37302) - 2.0)), Value((num(y_37303) - 12.0))}), listed({Value((num(w_37302) - 2.0)), y_37303}), listed({Value((num(w_37302) - 42.0)), y_37303})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t71913, uint32_t(6)); });
if (!equal(get(o_37301, NM(576), SITE(44272)), Value(0.0))) {
{
Value d_37305 = ({ const Value t71914[] = {Value(((-num(w_37302)) + 8.0)), Value(42.0), Value((num(w_37302) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3628, undefined, t71914, uint32_t(5)); });
(void)({ const Value t71915 = P14_37299; ({ const Value t71916[] = {d_37305, TX(2532)}; invoke(t71915, NM(181), SITE(44273), t71916, uint32_t(2)); }); });
(void)({ const Value t71917 = P14_37299; ({ const Value t71918[] = {d_37305, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71917, NM(236), SITE(44274), t71918, uint32_t(4)); }); });
}
}
(void)({ const Value t71919[] = {P14_37299, Value((num(y_37303) - 6.0)), t_37304, ({ const Value t71920 = get(o_37301, NM(1819), SITE(44275)); !t71920.none() ? t71920 : Value(((-num(w_37302)) * 0.28)); }), get(o_37301, NM(291), SITE(44276))}; call(G.plate4_6677, undefined, t71919, uint32_t(5)); });
return undefined;
}
// monowheel 118340
Value f4617(Value P14_37384, double front6_37385) { Globals& G = *now_; 
double r_37386 = 98.0; Value d_37387 = ({ const Value t72213[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_37386)), Value(7.5)}; call(G.bx_3628, undefined, t72213, uint32_t(5)); });
Value b_37388 = ({ const Value t72214[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3627, undefined, t72214, uint32_t(6)); });
if (!truthy(get(get(P14_37384, NM(112), SITE(44377)), NM(540), SITE(44378)))) {
{
Value c2_37389 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t72215 = P14_37384; ({ const Value t72216[] = {TX(2564), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t72215, NM(1805), SITE(44379), t72216, uint32_t(4)); }); });
(void)({ const Value t72217 = P14_37384; ({ const Value t72218[] = {({ const Value t72219[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3628, undefined, t72219, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t72217, NM(96), SITE(44380), t72218, uint32_t(2)); }); });
(void)({ const Value t72220 = P14_37384; ({ const Value t72221[] = {({ const Value t72222[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3627, undefined, t72222, uint32_t(4)); }), c2_37389}; invoke(t72220, NM(96), SITE(44381), t72221, uint32_t(2)); }); });
(void)({ const Value t72223 = P14_37384; ({ const Value t72224[] = {TX(2565), Value(8.0), c2_37389, Value(1.0)}; invoke(t72223, NM(1805), SITE(44382), t72224, uint32_t(4)); }); });
(void)({ const Value t72225 = P14_37384; ({ const Value t72226[] = {({ const Value t72227[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3629, undefined, t72227, uint32_t(3)); }), TX(2510)}; invoke(t72225, NM(96), SITE(44383), t72226, uint32_t(2)); }); });
}
}
(void)({ const Value t72228 = P14_37384; ({ const Value t72229[] = {b_37388, TX(1446)}; invoke(t72228, NM(181), SITE(44384), t72229, uint32_t(2)); }); });
(void)({ const Value t72230 = P14_37384; ({ const Value t72231[] = {b_37388, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72230, NM(236), SITE(44385), t72231, uint32_t(4)); }); });
(void)({ const Value t72232 = P14_37384; ({ const Value t72233[] = {b_37388, Value(0.6), TX(2505), Value(0.7)}; invoke(t72232, NM(183), SITE(44386), t72233, uint32_t(4)); }); });
if (!truthy(get(get(P14_37384, NM(112), SITE(44387)), NM(540), SITE(44388)))) {
{
(void)({ const Value t72234 = P14_37384; ({ const Value t72235[] = {({ const Value t72236[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72236, uint32_t(4)); }), TX(2562)}; invoke(t72234, NM(181), SITE(44389), t72235, uint32_t(2)); }); });
if (truthy(front6_37385)) {
(void)({ const Value t72237 = P14_37384; ({ const Value t72238[] = {({ const Value t72239[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3629, undefined, t72239, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t72237, NM(181), SITE(44390), t72238, uint32_t(2)); }); });
}
(void)({ const Value t72240 = P14_37384; ({ const Value t72241[] = {({ const Value t72242[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72242, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t72240, NM(236), SITE(44391), t72241, uint32_t(4)); }); });
(void)({ const Value t72243 = P14_37384; ({ const Value t72244[] = {({ const Value t72245[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72245, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72243, NM(183), SITE(44392), t72244, uint32_t(4)); }); });
}
}
(void)({ const Value t72246 = P14_37384; ({ const Value t72247[] = {d_37387, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t72246, NM(181), SITE(44393), t72247, uint32_t(2)); }); });
(void)({ const Value t72248 = P14_37384; ({ const Value t72249[] = {d_37387, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.7), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t72248, NM(1804), SITE(44394), t72249, uint32_t(4)); }); });
{ double y_37390 = 8.0;
for (; (y_37390 < 192.0); (void)(y_37390 = (y_37390 + 9.0))) {
(void)({ const Value t72251 = P14_37384; ({ const Value t72252[] = {glue({TX(2566), Value(y_37390), TX(2530), Value((y_37390 + 4.0)), TX(2567), Value(y_37390)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t72251, NM(183), SITE(44395), t72252, uint32_t(4)); }); });
} }
(void)({ const Value t72253 = P14_37384; ({ const Value t72254[] = {d_37387, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72253, NM(236), SITE(44396), t72254, uint32_t(4)); }); });
(void)({ const Value t72255 = P14_37384; ({ const Value t72256[] = {d_37387, Value(0.7), TX(1424), Value(0.8)}; invoke(t72255, NM(183), SITE(44397), t72256, uint32_t(4)); }); });
(void)({ const Value t72257 = P14_37384; ({ const Value t72258[] = {({ const Value t72259[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3628, undefined, t72259, uint32_t(5)); }), TX(1424)}; invoke(t72257, NM(96), SITE(44398), t72258, uint32_t(2)); }); });
if (truthy(front6_37385)) {
(void)({ const Value t72260 = P14_37384; ({ const Value t72261[] = {TX(180), ({ const Value t72262[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3628, undefined, t72262, uint32_t(5)); })}; invoke(t72260, NM(257), SITE(44399), t72261, uint32_t(2)); }); });
} else {
(void)({ const Value t72263 = P14_37384; ({ const Value t72264[] = {TX(46), ({ const Value t72265[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3628, undefined, t72265, uint32_t(5)); })}; invoke(t72263, NM(257), SITE(44400), t72264, uint32_t(2)); }); });
}
(void)({ const Value t72266 = P14_37384; ({ const Value t72267[] = {TX(1857), ({ const Value t72268[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3628, undefined, t72268, uint32_t(5)); })}; invoke(t72266, NM(257), SITE(44401), t72267, uint32_t(2)); }); });
return undefined;
}
// function 132126
Value w4651(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37548 = c.fn->held_()[0];  Value d_37559 = c[0]; 
return listed({add(get(d_37559, NM(77), SITE(44588)), Value(40.0)), Value((num(get(d_37559, NM(75), SITE(44589))) - 40.0)), Value(3.2), get(({ const Value t72568[] = {w_37548, d_37559, Value((-1.0))}; call(G.linesOf_3398, undefined, t72568, uint32_t(3)); }), NM(1612), SITE(44590))});
}
// function 132146
Value w4658(const Call& c) { (void)c;     Value d_37599 = c[0]; 
return listed({add(get(d_37599, NM(77), SITE(44614)), Value(40.0)), Value((num(get(d_37599, NM(75), SITE(44615))) - 40.0))});
}
// function 137233
Value w4703(const Call& c) { (void)c;   const Value P14_37845 = c.fn->held_()[0]; const double e_37906 = num(c.fn->held_()[1]);  const Value t73279 = listOf(c[0]); Value z_37907 = element(t73279, 0.0); Value w_37908 = element(t73279, 1.0); Value h4_37909 = element(t73279, 2.0); 
return ({ const Value t73280[] = {Value((e_37906 * num(w_37908))), Value((num(h4_37909) - 0.012)), z_37907}; call(P14_37845, undefined, t73280, uint32_t(3)); });
}
// table10 141905
Value w4741(const Call& c) { (void)c;     Value t_38258 = c[0]; Value r_38259 = restArgs(c, 1); 
Value s2_38260 = ({ const Value t74003 = r_38259; ({ const Value t74004[] = {TX(2)}; invoke(t74003, NM(17), SITE(45557), t74004, uint32_t(1)); }); });
return (truthy(s2_38260) ? glue({TX(2703), t_38258, TX(2704), s2_38260, TX(2705)}) : TX(2));
}
// D9 142544
Value f4774(Value x2_38394, Value n3_38387, double hold4_38386) { 
Value o_38395 = ({ const Value t74296[] = {n3_38387}; construct(global(NM(424), SITE(45730)), t74296, uint32_t(1)); });
{ double i_38396 = 0.0;
for (; ({ double t74298 = i_38396; (t74298 < (num(n3_38387) - 3.0)); }); (i_38396 = (i_38396 + 1.0))) {
{
double e_38397 = (hold4_38386 * ({ double t74301 = ({ double t74300 = ({ Value t74299 = element(x2_38394, (i_38396 + 3.0)); (num(t74299) - (3.0 * num(element(x2_38394, (i_38396 + 2.0))))); }); (t74300 + (3.0 * num(element(x2_38394, (i_38396 + 1.0))))); }); (t74301 - num(element(x2_38394, i_38396))); }));
(void)({ const Value t74302 = o_38395; const Value t74303 = Value(i_38396); const Value t74304 = element(t74302, t74303); const double t74305 = (num(t74304) - e_38397); put(t74302, t74303, Value(t74305)); t74305; });
(void)({ const Value t74306 = o_38395; const Value t74307 = Value((i_38396 + 1.0)); const Value t74308 = element(t74306, t74307); const Value t74309 = add(t74308, Value((3.0 * e_38397))); put(t74306, t74307, t74309); t74309; });
(void)({ const Value t74310 = o_38395; const Value t74311 = Value((i_38396 + 2.0)); const Value t74312 = element(t74310, t74311); const double t74313 = (num(t74312) - (3.0 * e_38397)); put(t74310, t74311, Value(t74313)); t74313; });
(void)({ const Value t74314 = o_38395; const Value t74315 = Value((i_38396 + 3.0)); const Value t74316 = element(t74314, t74315); const Value t74317 = add(t74316, Value(e_38397)); put(t74314, t74315, t74317); t74317; });
}
} }
{ double i_38398 = 0.0;
for (; less(Value(i_38398), n3_38387, 0); (i_38398 = (i_38398 + 1.0))) {
(void)({ const Value t74319 = o_38395; const Value t74320 = Value(i_38398); const Value t74321 = element(t74319, t74320); const Value t74322 = add(t74321, element(x2_38394, i_38398)); put(t74319, t74320, t74322); t74322; });
} }
return o_38395;
}
// step 151206
Value w4894(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6]; Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_38590 = c.fn->held_()[8]; const Value hit2_38580 = c.fn->held_()[9]; const Value did_38628 = c.fn->held_()[10]; Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_38894 = c[0]; Value id_38895 = c[1]; Value step4_38896 = c[2]; Value who4_38897 = c[3]; 
(void)({ const Value t75285[] = {s2_38894}; call(free4_38603, undefined, t75285, uint32_t(1)); });
Value c2_38898 = ({ const Value t75286[] = {s2_38894, id_38895}; call(own8_38578->v, undefined, t75286, uint32_t(2)); }); Value x_38899 = ({ const Value t75290 = ({ Value t75288; t75288 = ({ const Value t75289 = c2_38898; if (t75289.none()) goto L75287; get(t75289, NM(449), SITE(46712)); }); L75287: t75288; }); !truthy(t75290) ? t75290 : f4859(c2_38898); });
(void)({ const Value t75291[] = {({ const Value t75298 = ({ const Value t75294 = x_38899; !truthy(t75294) ? t75294 : Value(({ Value t75293 = get(c2_38898, NM(924), SITE(46713)); less(t75293, ({ const Value t75292[] = {s2_38894}; call(stamp3_38577->v, undefined, t75292, uint32_t(1)); }), 2); })); }); !truthy(t75298) ? t75298 : Value(equal(({ Value t75296; t75296 = ({ const Value t75297 = get(c2_38898, NM(1915), SITE(46714)); if (t75297.none()) goto L75295; get(t75297, NM(85), SITE(46715)); }); L75295: t75296; }), TX(2742))); }), TX(2811)}; call(need3_38574, undefined, t75291, uint32_t(2)); });
(void)({ const Value t75299[] = {Value(!truthy(get(get(c2_38898, NM(1915), SITE(46716)), NM(12), SITE(46717)))), TX(2926)}; call(need3_38574, undefined, t75299, uint32_t(2)); });
(void)({ const Value t75300[] = {Value(equal(get(x_38899, NM(49), SITE(46718)), step4_38896)), TX(2927)}; call(need3_38574, undefined, t75300, uint32_t(2)); });
if (equal(who4_38897, TX(2868))) {
{
(void)({ const Value t75301[] = {get(x_38899, NM(638), SITE(46719)), TX(2928)}; call(need3_38574, undefined, t75301, uint32_t(2)); });
Value p2_38904 = ({ const Value t75302 = get(get(x_38899, NM(638), SITE(46720)), NM(477), SITE(46721)); truthy(t75302) ? t75302 : Value(0.0); }); Value n3_38905 = ({ const Value t75303 = get(get(x_38899, NM(638), SITE(46722)), NM(1958), SITE(46723)); truthy(t75303) ? t75303 : Value(0.0); });
if (truthy(n3_38905)) {
{
(void)({ const Value t75304[] = {Value(less(get(s2_38894, NM(1958), SITE(46724)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75304, uint32_t(2)); });
(void)({ const Value t75305[] = {s2_38894, p2_38904}; call(cash3_38572->v, undefined, t75305, uint32_t(2)); });
if (truthy(p2_38904)) {
(void)({ const Value t75306[] = {s2_38894, Value((-num(p2_38904))), TX(2919)}; call(pay2_38571->v, undefined, t75306, uint32_t(3)); });
}
(void)({ const bool t75307 = true; set(get(c2_38898, NM(449), SITE(46725)), NM(638), Value(t75307), SITE(46726)); t75307; });
(void)({ const Value t75308 = global(NM(50), SITE(46727)); ({ const Value t75309[] = {get(c2_38898, NM(1915), SITE(46728)), made(SHAPE(728), {step4_38896, n3_38905, f4871(s2_38894, c2_38898, ({ Obj* t75310 = object(2); copyInto(t75310, x_38899); t75310->put(NM(1958), n3_38905); Value{t75310}; }), TX(2880), clamp52_38599, HANDS2_38566)})}; invoke(t75308, NM(427), SITE(46729), t75309, uint32_t(2)); }); });
(void)({ const Value t75311 = get(K_38564, NM(1977), SITE(46730)); ({ const Value t75312[] = {s2_38894, id_38895}; invoke(t75311, NM(1978), SITE(46731), t75312, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t75313 = true; set(get(c2_38898, NM(449), SITE(46732)), NM(638), Value(t75313), SITE(46733)); t75313; });
(void)({ const Value t75314 = get(get(c2_38898, NM(449), SITE(46734)), NM(860), SITE(46735)); ({ const Value t75315[] = {get(x_38899, NM(49), SITE(46736))}; invoke(t75314, NM(2), SITE(46737), t75315, uint32_t(1)); }); });
(void)({ const Value t75316[] = {s2_38894, glue({({ const Value t75317[] = {get(c2_38898, NM(110), SITE(46738))}; call(The2_38590, undefined, t75317, uint32_t(1)); }), TX(2929)})}; call(note2_38570->v, undefined, t75316, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t75318[] = {({ const Value t75319 = f4874(x_38899); ({ const Value t75320[] = {who4_38897}; invoke(t75319, NM(277), SITE(46739), t75320, uint32_t(1)); }); }), TX(2930)}; call(need3_38574, undefined, t75318, uint32_t(2)); });
Value p_38900 = f4872(x_38899, who4_38897, round53_38598, HANDS2_38566); Value q2_38901 = f4871(s2_38894, c2_38898, x_38899, who4_38897, clamp52_38599, HANDS2_38566);
(void)({ const Value t75321[] = {s2_38894, p_38900}; call(cash3_38572->v, undefined, t75321, uint32_t(2)); });
if (equal(get(x_38899, NM(49), SITE(46740)), TX(51))) {
(void)({ const bool t75322 = false; set(get(c2_38898, NM(449), SITE(46741)), NM(638), Value(t75322), SITE(46742)); t75322; });
}
if (equal(who4_38897, TX(2880))) {
{
(void)({ const Value t75323[] = {Value(less(get(s2_38894, NM(1958), SITE(46743)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75323, uint32_t(2)); });
if (truthy(p_38900)) {
(void)({ const Value t75324[] = {s2_38894, Value((-num(p_38900))), TX(2919)}; call(pay2_38571->v, undefined, t75324, uint32_t(3)); });
}
(void)({ const Value t75325 = global(NM(50), SITE(46744)); ({ const Value t75326[] = {get(c2_38898, NM(1915), SITE(46745)), made(SHAPE(728), {step4_38896, get(x_38899, NM(1958), SITE(46746)), q2_38901})}; invoke(t75325, NM(427), SITE(46747), t75326, uint32_t(2)); }); });
(void)({ const Value t75327 = get(K_38564, NM(1977), SITE(46748)); ({ const Value t75328[] = {s2_38894, id_38895}; invoke(t75327, NM(1978), SITE(46749), t75328, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t75329[] = {s2_38894, Value((-num(p_38900))), TX(2931)}; call(pay2_38571->v, undefined, t75329, uint32_t(3)); });
Value bad_38902 = ({ const Value t75330[] = {s2_38894, q2_38901}; call(hit2_38580, undefined, t75330, uint32_t(2)); }); Value t_38903 = f4810(s2_38894, c2_38898, step4_38896, bad_38902, who4_38897, FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624);
(void)({ const Value t75332 = add(({ const Value t75331[] = {s2_38894}; call(stamp3_38577->v, undefined, t75331, uint32_t(1)); }), Value(1.0)); set(c2_38898, NM(924), t75332, SITE(46750)); t75332; });
(void)({ const Value t75333 = listed({who4_38897, get(c2_38898, NM(924), SITE(46751))}); set(c2_38898, NM(53), t75333, SITE(46752)); t75333; });
(void)({ const Value t75334 = glue({get(element(HANDS2_38566->v, who4_38897), NM(64), SITE(46753)), TX(2932), t_38903}); set(c2_38898, NM(1879), t75334, SITE(46754)); t75334; });
(void)({ const Value t75335[] = {s2_38894, who4_38897, (truthy(get(c2_38898, NM(449), SITE(46759))) ? get(({ Value t75336 = G.KITS_92; element(t75336, get(get(c2_38898, NM(449), SITE(46755)), NM(135), SITE(46756))); }), NM(6), SITE(46757)) : get(c2_38898, NM(110), SITE(46758))), get(x_38899, NM(64), SITE(46760)), get(x_38899, NM(531), SITE(46761)), Value(({ Value t75337 = get(x_38899, NM(1958), SITE(46762)); (num(t75337) * G.HOURS3_4572); })), bad_38902}; call(show4_38606->v, undefined, t75335, uint32_t(7)); });
return undefined;
}
// function 153436
Value w5035(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39372 = c.fn->held_()[0];  Value l_39380 = c[0]; 
return ({ const Value t76671[] = {i_39372, l_39380}; call(G.sellsFor_4773, undefined, t76671, uint32_t(2)); });
}
// function 153505
Value w5053(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39417 = c.fn->held_()[0];  Value c2_39421 = c[0]; 
return ({ const Value t76827 = ({ const Value t76826[] = {s2_39417, c2_39421}; call(G.ready6_4716, undefined, t76826, uint32_t(2)); }); !truthy(t76827) ? t76827 : Value(!truthy(get(c2_39421, NM(1929), SITE(48072)))); });
}
// sponsorOffers 153548
Value f5056(Value s2_39434) { Globals& G = *now_; 
double k_39435 = (1.0 + (num(get(s2_39434, NM(64), SITE(48089))) / 28.0)); Value list5_39436 = ({ const Value t76848[] = {s2_39434, ({ const Value t76849 = G.SPONSORS_4674; ({ const Value t76850[] = {Value(function(w5057, "", 1, {s2_39434}, 2))}; invoke(t76849, NM(52), SITE(48090), t76850, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76848, uint32_t(2)); }); Value easy2_39437 = ({ const Value t76851[] = {s2_39434, listed({TX(3172), TX(3173), TX(3174)})}; call(G.pick4_4609, undefined, t76851, uint32_t(2)); }); Value hard_39438 = ({ const Value t76852[] = {s2_39434, listed({TX(3175), TX(1403), TX(3176), TX(3177)})}; call(G.pick4_4609, undefined, t76852, uint32_t(2)); });
if (less(lengthOf(list5_39436, SITE(48091)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5059(element(list5_39436, 0.0), easy2_39437, 150.0, s2_39434, k_39435), ({ Value t76853 = element(list5_39436, 1.0); f5059(t76853, hard_39438, (equal(hard_39438, TX(1403)) ? 420.0 : 330.0), s2_39434, k_39435); })});
}
Value w5056(const Call& c) { (void)c;  return Value(f5056(c[0])); }
// drawThem 154840
Value f5111(Value s2_39622, Value e_39623, Value vsYou_39624) { Globals& G = *now_; if (missing(vsYou_39624)) vsYou_39624 = Value(true); 
Value id_39625 = (truthy(vsYou_39624) ? get(e_39623, NM(2100), SITE(48737)) : get(e_39623, NM(2100), SITE(48738)));
if (truthy(get(e_39623, NM(2108), SITE(48739)))) {
{
double b_39629 = ({ Value t77534 = ({ Value t77532 = get(({ Value t77531 = G.T3_4620; element(t77531, get(e_39623, NM(2108), SITE(48740))); }), NM(1861), SITE(48741)); element(t77532, get(e_39623, NM(1337), SITE(48742))); }); (num(t77534) * num(({ const Value t77533[] = {s2_39622, e_39623, get(e_39623, NM(2108), SITE(48743)), get(e_39623, NM(1337), SITE(48744))}; call(G.flatK_4710, undefined, t77533, uint32_t(4)); }))); });
return made(SHAPE(793), {get(e_39623, NM(2108), SITE(48745)), ({ const Value t77535[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t77536[] = {s2_39622}; call(G.bell4_4608, undefined, t77536, uint32_t(1)); }))))))}; call(G.r3_4602, undefined, t77535, uint32_t(1)); }), ({ const Value t77537[] = {Value((b_39629 * (1.01 + (0.012 * num(({ const Value t77538[] = {s2_39622}; call(G.bell4_4608, undefined, t77538, uint32_t(1)); }))))))}; call(G.r3_4602, undefined, t77537, uint32_t(1)); }), null});
}
}
Value f3_39626 = ({ const Value t77539[] = {e_39623, id_39625}; call(G.fieldOf_4829, undefined, t77539, uint32_t(2)); }); Value p_39627 = ({ const Value t77540[] = {s2_39622, id_39625}; call(G.person5_4723, undefined, t77540, uint32_t(2)); }); Value r_39628 = ({ const Value t77541[] = {s2_39622, id_39625, get(e_39623, NM(1337), SITE(48746)), made(SHAPE(794), {({ const Value t77542 = get(e_39623, NM(2053), SITE(48747)); !truthy(t77542) ? t77542 : Value(!truthy(get(e_39623, NM(857), SITE(48748)))); }), vsYou_39624, Value((truthy(f3_39626) ? ({ double t77553 = ({ double t77547 = ({ Value t77545 = ({ Value t77544 = get(({ Value t77543 = G.T3_4620; element(t77543, get(f3_39626, NM(110), SITE(48749))); }), NM(1861), SITE(48750)); element(t77544, get(e_39623, NM(1337), SITE(48751))); }); (num(t77545) * num(get(f3_39626, NM(135), SITE(48752)))); }); (t77547 * num(({ const Value t77546[] = {s2_39622, e_39623, get(f3_39626, NM(110), SITE(48753)), get(e_39623, NM(1337), SITE(48754))}; call(G.flatK_4710, undefined, t77546, uint32_t(4)); }))); }); (t77553 / ({ double t77552 = ({ Value t77550 = ({ Value t77549 = get(({ Value t77548 = G.T3_4620; element(t77548, get(p_39627, NM(110), SITE(48755))); }), NM(1861), SITE(48756)); element(t77549, get(e_39623, NM(1337), SITE(48757))); }); (num(t77550) * num(get(p_39627, NM(854), SITE(48758)))); }); (t77552 * num(({ const Value t77551[] = {s2_39622, e_39623, get(p_39627, NM(110), SITE(48759)), get(e_39623, NM(1337), SITE(48760))}; call(G.flatK_4710, undefined, t77551, uint32_t(4)); }))); })); }) : (truthy(get(e_39623, NM(236), SITE(48766))) ? (1.0 + ({ Value t77557 = ({ const Value t77554 = get(get(e_39623, NM(236), SITE(48761)), NM(381), SITE(48762)); truthy(t77554) ? t77554 : Value(0.0); }); (num(t77557) / num(({ Value t77556 = get(({ Value t77555 = G.T3_4620; element(t77555, get(p_39627, NM(110), SITE(48763))); }), NM(1861), SITE(48764)); element(t77556, get(e_39623, NM(1337), SITE(48765))); }))); })) : 1.0)))})}; call(G.theirRun_6774, undefined, t77541, uint32_t(4)); });
if (equal(get(e_39623, NM(56), SITE(48767)), TX(3256))) {
{
(void)({ const Value t77560 = ({ const Value t77558[] = {(less(get(r_39628, NM(1471), SITE(48771)), Value(0.0), 0) ? get(r_39628, NM(1471), SITE(48768)) : Value(({ Value t77559 = get(r_39628, NM(1471), SITE(48769)); (num(t77559) * num(get(e_39623, NM(1435), SITE(48770)))); })))}; call(G.r3_4602, undefined, t77558, uint32_t(1)); }); set(r_39628, NM(1471), t77560, SITE(48772)); t77560; });
}
}
if (((equal(get(e_39623, NM(56), SITE(48773)), TX(528)) && ({ Value t77562 = get(get(s2_39622, NM(1926), SITE(48774)), NM(2115), SITE(48775)); equal(t77562, ({ const Value t77561[] = {s2_39622}; call(G.stamp2_4718, undefined, t77561, uint32_t(1)); })); })) && equal(id_39625, TX(3322)))) {
(void)({ const bool t77563 = true; set(e_39623, NM(756), Value(t77563), SITE(48776)); t77563; });
}
return ({ Obj* t77564 = object(2); copyInto(t77564, r_39628); t77564->put(NM(110), (truthy(f3_39626) ? get(f3_39626, NM(110), SITE(48777)) : get(p_39627, NM(110), SITE(48778)))); Value{t77564}; });
}
// function 155607
Value w5180(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value k_39903 = c[0]; 
return f5078(s2_39882, k_39903);
}
// function 156508
Value w5236(const Call& c) { (void)c;     Value p2_40087 = c[0]; 
return ({ const Value t79421 = p2_40087; ({ const Value t79422[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3777), Value(0.0)}; invoke(t79421, NM(126), SITE(50568), t79422, uint32_t(6)); }); });
}
// function 156678
Value w5266(const Call& c) { (void)c;     Value p2_40194 = c[0]; 
return ({ const Value t79620 = p2_40194; ({ const Value t79621[] = {Value(0.26), Value(0.72), Value(function(w5267, "", 1, {}, 2)), Value(0.05)}; invoke(t79620, NM(431), SITE(50696), t79621, uint32_t(4)); }); });
}
// function 156697
Value w5271(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40199 = c[0]; 
(void)({ const Value t79648[] = {p2_40199, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3838), (truthy(get(s2_40132, NM(2176), SITE(50709))) ? TX(3853) : TX(3854))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3855), (truthy(get(s2_40132, NM(2176), SITE(50710))) ? TX(3854) : TX(3853))})})}; call(G.tins_1543, undefined, t79648, uint32_t(2)); });
return undefined;
}
// function 158229
Value w5407(const Call& c) { (void)c;     Value p3_40670 = c[0]; 
(void)({ const Value t80728 = p3_40670; ({ const Value t80729[] = {Value(0.0), Value(0.08), Value(0.08), TX(4071), TX(4044), Value(0.005)}; invoke(t80728, NM(112), SITE(51333), t80729, uint32_t(6)); }); });
(void)({ const Value t80730 = p3_40670; ({ const Value t80731[] = {Value(0.0), Value(0.2), Value(0.055), TX(4071), TX(4044), Value(0.005)}; invoke(t80730, NM(112), SITE(51334), t80731, uint32_t(6)); }); });
(void)({ const Value t80732 = p3_40670; ({ const Value t80733[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3985), Value(0.0)}; invoke(t80732, NM(126), SITE(51335), t80733, uint32_t(6)); }); });
(void)({ const Value t80734 = p3_40670; ({ const Value t80735[] = {Value(0.02), Value(0.2), Value(function(w5408, "", 1, {}, 2)), Value((-1.5))}; invoke(t80734, NM(431), SITE(51336), t80735, uint32_t(4)); }); });
return undefined;
}
// function 158823
Value w5440(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_40820 = c.fn->held_()[0];  Value p2_40833 = c[0]; 
(void)({ const Value t81048 = p2_40833; ({ const Value t81049[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t81048, NM(314), SITE(51546), t81049, uint32_t(5)); }); });
(void)({ const Value t81050 = p2_40833; ({ const Value t81051[] = {Value(0.0), Value(0.0), Value(0.14), TX(4100), Value(0.0)}; invoke(t81050, NM(112), SITE(51547), t81051, uint32_t(5)); }); });
(void)({ const Value t81052 = p2_40833; ({ const Value t81053[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t81054[] = {up6_40820}; call(G.css11_5024, undefined, t81054, uint32_t(1)); }), Value(0.0)}; invoke(t81052, NM(112), SITE(51548), t81053, uint32_t(5)); }); });
return undefined;
}
// x 161166
Value f5671(Value t_41505, double hit2_41499) { Globals& G = *now_; 
return (less(t_41505, Value(hit2_41499), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_41505) / hit2_41499)), 1.35)) + 0.5)) : ({ const Value t82944[] = {Value(0.5), Value(0.0), ({ const Value t82945[] = {t_41505, Value(hit2_41499), Value((hit2_41499 + 0.35))}; call(G.S19_5088, undefined, t82945, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82944, uint32_t(3)); }));
}
// function 161206
Value w5685(const Call& c) { (void)c;   const Value t_41536 = c.fn->held_()[0]; const bool off3_41541 = truthy(c.fn->held_()[1]);  Value p2_41545 = c[0]; 
return f1786(p2_41545, made(SHAPE(928), {Value(less(t_41536, Value(3.6), 1)), Value(off3_41541)}));
}
// filmOf 161351
Value f5732(Value a2_41663, Value s2_41664, Value n3_41665, Value coat3_41666) { Globals& G = *now_; 
Value d0_41667 = ({ Value t83254; t83254 = ({ const Value t83255 = get(s2_41664, NM(1926), SITE(52791)); if (t83255.none()) goto L83253; get(t83255, NM(1929), SITE(52792)); }); L83253: t83254; }); Value d1_41668 = ({ Value t83257; t83257 = ({ const Value t83258 = get(n3_41665, NM(1926), SITE(52793)); if (t83258.none()) goto L83256; get(t83258, NM(1929), SITE(52794)); }); L83256: t83257; }); Value k_41669 = ({ const Value t83265 = ({ Value t83260; t83260 = ({ const Value t83261 = d1_41668; if (t83261.none()) goto L83259; get(t83261, NM(135), SITE(52795)); }); L83259: t83260; }); truthy(t83265) ? t83265 : ({ Value t83263; t83263 = ({ const Value t83264 = d0_41667; if (t83264.none()) goto L83262; get(t83264, NM(135), SITE(52796)); }); L83262: t83263; }); }); Value c2_41670 = ({ const Value t83270 = ({ const Value t83266 = get(n3_41665, NM(1391), SITE(52797)); ({ const Value t83267[] = {Value(function(w5733, "", 1, {d1_41668, d0_41667}, 2))}; invoke(t83266, NM(355), SITE(52798), t83267, uint32_t(1)); }); }); truthy(t83270) ? t83270 : ({ const Value t83268 = get(s2_41664, NM(1391), SITE(52799)); ({ const Value t83269[] = {Value(function(w5734, "", 1, {d1_41668, d0_41667}, 2))}; invoke(t83268, NM(355), SITE(52800), t83269, uint32_t(1)); }); }); }); Value was_41671 = ({ const Value t83271 = get(s2_41664, NM(1391), SITE(52801)); ({ const Value t83272[] = {Value(function(w5735, "", 1, {c2_41670}, 2))}; invoke(t83271, NM(355), SITE(52802), t83272, uint32_t(1)); }); }); Value base10_41672 = ({ const Value t83275 = c2_41670; !truthy(t83275) ? t83275 : made(SHAPE(937), {k_41669, get(c2_41670, NM(110), SITE(52803)), ({ const Value t83273[] = {c2_41670}; call(coat3_41666, undefined, t83273, uint32_t(1)); }), get(n3_41665, NM(1901), SITE(52804)), ({ double t83274 = ((num(get(n3_41665, NM(395), SITE(52805))) - 1.0) * 20.0); add(Value(t83274), get(n3_41665, NM(1901), SITE(52806))); })}); });
if (!truthy(k_41669)) {
return null;
}
if ((equal(({ Value t83277; t83277 = ({ const Value t83278 = get(n3_41665, NM(769), SITE(52807)); if (t83278.none()) goto L83276; get(t83278, NM(135), SITE(52808)); }); L83276: t83277; }), TX(2767)) && !equal(({ Value t83280; t83280 = ({ const Value t83281 = get(s2_41664, NM(769), SITE(52809)); if (t83281.none()) goto L83279; get(t83281, NM(135), SITE(52810)); }); L83279: t83280; }), TX(2767)))) {
return made(SHAPE(938), {TX(3934), base10_41672});
}
if ((equal(({ Value t83283; t83283 = ({ const Value t83284 = get(s2_41664, NM(769), SITE(52811)); if (t83284.none()) goto L83282; get(t83284, NM(135), SITE(52812)); }); L83282: t83283; }), TX(2767)) && equal(({ Value t83286; t83286 = ({ const Value t83287 = d1_41668; if (t83287.none()) goto L83285; get(t83287, NM(1493), SITE(52813)); }); L83285: t83286; }), TX(2783)))) {
return (truthy(({ const Value t83288[] = {made(SHAPE(149), {k_41669})}; call(G.kin2_5092, undefined, t83288, uint32_t(1)); })) ? made(SHAPE(938), {TX(2783), base10_41672}) : null);
}
if ((equal(({ Value t83290; t83290 = ({ const Value t83291 = get(n3_41665, NM(769), SITE(52814)); if (t83291.none()) goto L83289; get(t83291, NM(135), SITE(52815)); }); L83289: t83290; }), TX(2769)) && !equal(({ Value t83293; t83293 = ({ const Value t83294 = get(s2_41664, NM(769), SITE(52816)); if (t83294.none()) goto L83292; get(t83294, NM(135), SITE(52817)); }); L83292: t83293; }), TX(2769)))) {
return made(SHAPE(938), {TX(4456), base10_41672});
}
if (truthy(({ const Value t83303 = ({ const Value t83302 = ({ const Value t83301 = ({ Value t83296; t83296 = ({ const Value t83297 = c2_41670; if (t83297.none()) goto L83295; get(t83297, NM(1929), SITE(52818)); }); L83295: t83296; }); !truthy(t83301) ? t83301 : ({ Value t83299; t83299 = ({ const Value t83300 = was_41671; if (t83300.none()) goto L83298; get(t83300, NM(1929), SITE(52819)); }); L83298: t83299; }); }); !truthy(t83302) ? t83302 : get(was_41671, NM(924), SITE(52820)); }); !truthy(t83303) ? t83303 : Value(!truthy(get(c2_41670, NM(924), SITE(52821)))); }))) {
return made(SHAPE(938), {TX(4457), base10_41672});
}
if ((equal(({ Value t83305; t83305 = ({ const Value t83306 = d0_41667; if (t83306.none()) goto L83304; get(t83306, NM(1493), SITE(52822)); }); L83304: t83305; }), TX(662)) && equal(({ Value t83308; t83308 = ({ const Value t83309 = d1_41668; if (t83309.none()) goto L83307; get(t83309, NM(1493), SITE(52823)); }); L83307: t83308; }), TX(2753)))) {
return made(SHAPE(938), {TX(2753), ({ Obj* t83310 = object(2); copyInto(t83310, base10_41672); t83310->put(NM(2011), (equal(a2_41663, TX(4458)) ? TX(2787) : (equal(a2_41663, TX(2733)) ? TX(2733) : (truthy(({ const Value t83311 = listed({TX(2904), TX(178)}); ({ const Value t83312[] = {a2_41663}; invoke(t83311, NM(277), SITE(52824), t83312, uint32_t(1)); }); })) ? TX(2904) : (equal(a2_41663, TX(3025)) ? TX(38) : TX(2787)))))); Value{t83310}; })});
}
if ((equal(({ Value t83314; t83314 = ({ const Value t83315 = get(n3_41665, NM(769), SITE(52825)); if (t83315.none()) goto L83313; get(t83315, NM(135), SITE(52826)); }); L83313: t83314; }), TX(2782)) && !equal(({ Value t83317; t83317 = ({ const Value t83318 = get(s2_41664, NM(769), SITE(52827)); if (t83318.none()) goto L83316; get(t83318, NM(135), SITE(52828)); }); L83316: t83317; }), TX(2782)))) {
return made(SHAPE(938), {TX(4459), base10_41672});
}
if (truthy(({ const Value t83320 = ({ const Value t83319 = d0_41667; !truthy(t83319) ? t83319 : Value(!truthy(d1_41668)); }); !truthy(t83320) ? t83320 : Value(equal(get(d0_41667, NM(1493), SITE(52829)), TX(2753))); }))) {
return made(SHAPE(938), {TX(4460), base10_41672});
}
return null;
}
// function 161963
Value w5858(const Call& c) { (void)c;     Value q2_42195 = c[0]; 
return Value(less(element(q2_42195, 0.0), Value(4.0), 0));
}
// at 164549
Value w5932(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42521 = c.fn->held_()[0]; const Value b_42522 = c.fn->held_()[1]; const double cut3_42523 = num(c.fn->held_()[2]); const Value e_42520 = c.fn->held_()[3];  Value t_42526 = c[0]; 
double j_42527 = (0.006 * std::sin((num(t_42526) * 88.0))); Value men_42528 = listed({made(SHAPE(921), {TX(2880), a2_42521, Value((-1.0)), (less(t_42526, Value(4.0), 0) ? TX(941) : TX(816)), t_42526}), made(SHAPE(921), {TX(4339), add(a2_42521, Value(1.2)), Value((-1.0)), (less(t_42526, Value(3.2), 0) ? TX(762) : TX(4364)), t_42526})});
if (!equal(b_42522, TX(2880))) {
(void)({ const Value t84825 = men_42528; ({ const Value t84826[] = {made(SHAPE(1011), {b_42522, add(a2_42521, Value(0.56)), Value((-1.0)), (less(t_42526, Value(3.4), 0) ? TX(941) : TX(816)), Value(Jmax(0.0, (num(t_42526) - 3.4))), Value(1.0)})}; invoke(t84825, NM(2), SITE(53844), t84826, uint32_t(1)); }); });
}
return made(SHAPE(1014), {made(SHAPE(1015), {Value(1.0), Value(true), Value(j_42527)}), men_42528, made(SHAPE(897), {({ const Value t84827[] = {t_42526, Value((cut3_42523 - 0.4)), Value((cut3_42523 + 1.0))}; call(G.S35_5258, undefined, t84827, uint32_t(3)); })}), Value(function(w5933, "fx", 2, {t_42526, e_42520}, 2))});
}
// function 164657
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42631 = c.fn->held_()[0]; const double B12_42627 = num(c.fn->held_()[1]); const Value d_42620 = c.fn->held_()[2];  Value p2_42650 = c[0]; 
(void)({ const Value t84953 = p2_42650; ({ const Value t84954[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t84953, NM(315), SITE(53920), t84954, uint32_t(3)); }); });
(void)({ const Value t84955 = p2_42650; ({ const Value t84956[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4612), G.INK15_5257, Value(0.012)}; invoke(t84955, NM(126), SITE(53921), t84956, uint32_t(7)); }); });
for (Walk t84957(listed({Value(0.12), Value(0.26), Value(0.4)})); t84957.next();) { Value y_42651 = t84957.now();
(void)({ const Value t84958 = p2_42650; ({ const Value t84959[] = {listed({listed({Value((-0.24)), y_42651}), listed({Value(0.24), y_42651})}), TX(4613), Value(0.012)}; invoke(t84958, NM(183), SITE(53922), t84959, uint32_t(3)); }); });
}
(void)({ const Value t84960 = p2_42650; ({ const Value t84961[] = {TX(4614), Value(0.0), Value(0.3), Value(0.07), TX(4615)}; invoke(t84960, NM(122), SITE(53923), t84961, uint32_t(5)); }); });
(void)({ const Value t84962 = p2_42650; ({ const Value t84963[] = {Value(0.0), Value(0.5), Value(function(w5963, "", 1, {t_42631, Value(B12_42627), d_42620}, 2))}; invoke(t84962, NM(431), SITE(53924), t84963, uint32_t(3)); }); });
if (less(t_42631, Value(B12_42627), 1)) {
(void)({ const Value t84964 = p2_42650; ({ const Value t84965[] = {Value(0.02), Value(0.0), Value(function(w5964, "", 1, {t_42631}, 2))}; invoke(t84964, NM(431), SITE(53925), t84965, uint32_t(3)); }); });
}
return undefined;
}
// nail 169073
Value f5995(Value x_42824, Value y_42825, Value p_42809) { 
return ({ const Value t85404 = p_42809; ({ const Value t85405[] = {x_42824, y_42825, Value(0.0062), Value(0.005), TX(4710), Value(0.0)}; invoke(t85404, NM(216), SITE(54312), t85405, uint32_t(6)); }); });
}
// function 519
Value w6171(const Call& c) { (void)c;     const Value t87897 = listOf(c[0]); Value n3_43338 = element(t87897, 0.0); Value l_43339 = element(t87897, 1.0); 
return ({ Arr* t87898 = array(2); t87898->push(made(SHAPE(959), {n3_43338})); spread(t87898, ({ const Value t87899 = l_43339; ({ const Value t87900[] = {Value(function(w6172, "", 1, {}, 2))}; invoke(t87899, NM(16), SITE(57004), t87900, uint32_t(1)); }); })); Value{t87898}; });
}
// kmOf 1105
Value f6259(Value D9_43745, Value TOP13_43720, Value bodyOf3_43710) { 
return (less(({ const Value t88656 = get(get(D9_43745, NM(930), SITE(57692)), NM(2311), SITE(57693)); truthy(t88656) ? t88656 : Value(0.0); }), Value(125.0), 1) ? f6258(D9_43745, TOP13_43720, bodyOf3_43710) : Value(120.0));
}
// live 1960
Value w6327(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44187 = c[0]; Value S37_44188 = c[1]; Value D9_44189 = c[2]; Value v_44190 = c[3]; 
Value t_44191 = get(v_44190, NM(122), SITE(58398)); Value N8_44192 = TX(5471); Value hub2_44193 = TX(5472);
(void)({ const Value t89874 = listed({({ const Value t89872[] = {t_44191}; call(water5_43703, undefined, t89872, uint32_t(1)); }), ({ const Value t89873[] = {t_44191, D9_44189}; call(fuel2_43704, undefined, t89873, uint32_t(2)); })}); ({ const Value t89875[] = {Value(function(w6328, "", 2, {p_44187, clk2_43698, clamp52_43700, N8_44192, hub2_44193, self}, 2))}; invoke(t89874, NM(21), SITE(58399), t89875, uint32_t(1)); }); });
(void)({ const Value t89881 = listed({listed({TX(5473), ({ const Value t89876 = get(v_44190, NM(101), SITE(58400)); !truthy(t89876) ? t89876 : Value(!truthy(get(t_44191, NM(2322), SITE(58401)))); })}), listed({TX(5473), ({ const Value t89879 = ({ const Value t89877 = get(v_44190, NM(101), SITE(58402)); !truthy(t89877) ? t89877 : get(t_44191, NM(2322), SITE(58403)); }); !truthy(t89879) ? t89879 : Value(less(({ const Value t89878 = get(t_44191, NM(2481), SITE(58404)); truthy(t89878) ? t89878 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89880 = get(v_44190, NM(101), SITE(58405)); !truthy(t89880) ? t89880 : Value(!!truthy(get(t_44191, NM(2522), SITE(58406)))); })}), listed({TX(5473), Value(!!truthy(get(t_44191, NM(552), SITE(58407))))})}); ({ const Value t89882[] = {Value(function(w6329, "", 2, {p_44187}, 2))}; invoke(t89881, NM(21), SITE(58408), t89882, uint32_t(1)); }); });
(void)f6257(p_44187, get(v_44190, NM(899), SITE(58409)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t89883 = p_44187; ({ const Value t89884[] = {get(v_44190, NM(35), SITE(58410)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t89885 = v_44190; ({ const Value t89886[] = {TX(5462), TX(5474)}; invoke(t89885, NM(239), SITE(58411), t89886, uint32_t(2)); }); }), ({ Obj* t89887 = object(2); copyInto(t89887, SANS3_43712); t89887->put(NM(2461), Value(14.0)); Value{t89887}; })}; invoke(t89883, NM(2508), SITE(58412), t89884, uint32_t(6)); }); });
for (Walk t89888(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t89890 = p_44187; ({ const Value t89891[] = {S37_44188, get(v_44190, NM(0), SITE(58413))}; invoke(t89890, NM(1385), SITE(58414), t89891, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t89892[] = {Value(((-126.0) + (252.0 * num(f6262(v_44190, f6258(D9_44189, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89892, uint32_t(1)); })})})); t89888.next();) { const Value t89889 = listOf(t89888.now()); Value X_44201 = element(t89889, 0.0); Value y_44202 = element(t89889, 1.0); Value L3_44203 = element(t89889, 2.0); Value w_44204 = element(t89889, 3.0);
{
(void)({ const Value t89893 = p_44187; ({ const Value t89894[] = {X_44201, y_44202, w_44204, TX(5178), L3_44203, Value(4.0), N8_44192, Value(6.0)}; invoke(t89893, NM(552), SITE(58415), t89894, uint32_t(8)); }); });
(void)({ const Value t89895 = p_44187; ({ const Value t89896[] = {X_44201, y_44202, Value(11.0), hub2_44193}; invoke(t89895, NM(231), SITE(58416), t89896, uint32_t(4)); }); });
(void)({ const Value t89897 = p_44187; ({ const Value t89898[] = {X_44201, y_44202, Value(11.0), Value(0.9), TX(4529)}; invoke(t89897, NM(47), SITE(58417), t89898, uint32_t(5)); }); });
}
}
return undefined;
}
// ticks 4430
Value w6517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_45479 = c[0]; Value r_45480 = c[1]; Value t92615 = c[2]; if (t92615.undef()) t92615 = Value(object()); Value o_45481 = t92615; 
(void)({ const Value t92616[] = {S37_45479, r_45480, ({ Obj* t92617 = object(2); copyInto(t92617, o_45481); t92617->put(NM(128), ({ const Value t92619 = ({ const Value t92618 = get(o_45481, NM(128), SITE(60067)); truthy(t92618) ? t92618 : listed({TX(1357), TX(1357), TX(5777)}); }); ({ const Value t92620[] = {Value(function(w6518, "", 1, {self}, 2))}; invoke(t92619, NM(16), SITE(60068), t92620, uint32_t(1)); }); })); Value{t92617}; })}; call(superGet(HOMECLASS, NM(2509), false, self), self, t92616, uint32_t(3)); });
return undefined;
}
// X 6020
Value w6669(const Call& c) { (void)c;     Value f3_46209 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_46209))));
}
// back 6290
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value p_46339 = c[0]; Value S37_46340 = c[1]; 
Value x_46341 = get(p_46339, NM(7), SITE(61847));
(void)({ const Value t95394 = x_46341; invoke(t95394, NM(159), SITE(61848), nullptr, uint32_t(0)); });
(void)({ const Value t95395 = x_46341; ({ const Value t95396[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_97)}; invoke(t95395, NM(160), SITE(61849), t95396, uint32_t(7)); }); });
(void)({ const Value t95399 = ({ const Value t95397 = p_46339; ({ const Value t95398[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5596), TX(5160)}; invoke(t95397, NM(1062), SITE(61850), t95398, uint32_t(6)); }); }); set(x_46341, NM(25), t95399, SITE(61851)); t95399; });
(void)({ const Value t95400 = x_46341; invoke(t95400, NM(161), SITE(61852), nullptr, uint32_t(0)); });
(void)({ const Value t95401 = TX(5835); set(x_46341, NM(158), t95401, SITE(61853)); t95401; });
(void)({ const double t95402 = 1.4; set(x_46341, NM(162), Value(t95402), SITE(61854)); t95402; });
(void)({ const Value t95403 = x_46341; invoke(t95403, NM(163), SITE(61855), nullptr, uint32_t(0)); });
(void)({ const Value t95404 = x_46341; invoke(t95404, NM(159), SITE(61856), nullptr, uint32_t(0)); });
(void)({ const Value t95405 = x_46341; ({ const Value t95406[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_97)}; invoke(t95405, NM(160), SITE(61857), t95406, uint32_t(7)); }); });
(void)({ const Value t95407 = TX(5439); set(x_46341, NM(25), t95407, SITE(61858)); t95407; });
(void)({ const Value t95408 = x_46341; invoke(t95408, NM(161), SITE(61859), nullptr, uint32_t(0)); });
for (Walk t95409(listed({Value((-1.0)), Value(1.0)})); t95409.next();) { Value m3_46342 = t95409.now();
{
(void)({ const Value t95410 = p_46339; ({ const Value t95411[] = {Value(((num(m3_46342) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6293), TX(5523), Value(1.2)}; invoke(t95410, NM(82), SITE(61860), t95411, uint32_t(8)); }); });
{ double i_46343 = 0.0;
for (; (i_46343 < 3.0); (i_46343 = (i_46343 + 1.0))) {
(void)({ const Value t95413 = p_46339; ({ const Value t95414[] = {Value(((num(m3_46342) * 146.0) - 8.0)), Value(((-34.0) + (i_46343 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_46343 == 1.0) ? TX(6294) : TX(3708))}; invoke(t95413, NM(82), SITE(61861), t95414, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t95415 = p_46339; ({ const Value t95416[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5158)}; invoke(t95415, NM(231), SITE(61862), t95416, uint32_t(4)); }); });
(void)({ const Value t95417 = p_46339; ({ const Value t95418[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t95419 = p_46339; ({ const Value t95420[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t95419, NM(1047), SITE(61863), t95420, uint32_t(3)); }); })}; invoke(t95417, NM(47), SITE(61864), t95418, uint32_t(5)); }); });
(void)({ const Value t95421 = p_46339; ({ const Value t95422[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5158)}; invoke(t95421, NM(231), SITE(61865), t95422, uint32_t(4)); }); });
(void)({ const Value t95423 = p_46339; ({ const Value t95424[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t95425 = p_46339; ({ const Value t95426[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t95425, NM(1047), SITE(61866), t95426, uint32_t(3)); }); })}; invoke(t95423, NM(47), SITE(61867), t95424, uint32_t(5)); }); });
(void)({ const Value t95427 = p_46339; ({ const Value t95428[] = {add(TX(5268), get(S37_46340, NM(2511), SITE(61868))), Value((-50.0)), Value(45.0), Value(7.4), TX(6295)}; invoke(t95427, NM(596), SITE(61869), t95428, uint32_t(5)); }); });
return undefined;
}
// parts 6906
Value w6760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46656 = c[0]; 
Value q2_46657 = ({ const Value t96197 = G.RGBA_156; ({ const Value t96198[] = {s2_46656}; invoke(t96197, NM(176), SITE(62653), t96198, uint32_t(1)); }); });
if (!truthy(q2_46657)) {
{
if (less(get(G.RGBA_156, NM(177), SITE(62654)), Value(4000.0), 1)) {
(void)({ const Value t96199 = G.RGBA_156; invoke(t96199, NM(178), SITE(62655), nullptr, uint32_t(0)); });
}
(void)({ const Value t96200 = G.RGBA_156; ({ const Value t96201[] = {s2_46656, (q2_46657 = (equal(element(s2_46656, 0.0), TX(1341)) ? ({ Arr* t96202 = array(2); spread(t96202, ({ const Value t96203[] = {s2_46656}; call(G.rgb_154, undefined, t96203, uint32_t(1)); })); t96202->push(Value(1.0)); Value{t96202}; }) : ({ const Value t96210 = ({ const Value t96208 = ({ const Value t96204 = s2_46656; ({ const Value t96205[] = {add(({ const Value t96206 = s2_46656; ({ const Value t96207[] = {TX(1394)}; invoke(t96206, NM(357), SITE(62656), t96207, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t96204, NM(211), SITE(62657), t96205, uint32_t(2)); }); }); ({ const Value t96209[] = {TX(1)}; invoke(t96208, NM(20), SITE(62658), t96209, uint32_t(1)); }); }); ({ const Value t96211[] = {global(NM(1043), SITE(62659))}; invoke(t96210, NM(16), SITE(62660), t96211, uint32_t(1)); }); })))}; invoke(t96200, NM(179), SITE(62661), t96201, uint32_t(2)); }); });
}
}
return q2_46657;
}
// write 7707
Value w6864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47050 = c[0]; Value s2_47051 = c[1]; Value x_47052 = c[2]; Value y_47053 = c[3]; Value h4_47054 = c[4]; Value col_47055 = c[5]; Value st4_47056 = c[6]; 
if (({ double t97000 = (num(h4_47054) * num(get(p_47050, NM(2551), SITE(63385)))); (t97000 < (G.LEAST2_159 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t97001 = regex(TX(6403), ""); ({ const Value t97002[] = {s2_47051}; invoke(t97001, NM(210), SITE(63386), t97002, uint32_t(1)); }); }))) {
(void)({ const Value t97003 = p_47050; ({ const Value t97004[] = {s2_47051, x_47052, y_47053, h4_47054, col_47055, st4_47056}; invoke(t97003, NM(2508), SITE(63387), t97004, uint32_t(6)); }); });
} else {
(void)({ const Value t97005 = p_47050; ({ const Value t97006[] = {s2_47051, x_47052, y_47053, h4_47054, col_47055}; invoke(t97005, NM(2553), SITE(63388), t97006, uint32_t(5)); }); });
}
(void)({ const Value t97007 = get(self, NM(1199), SITE(63389)); ({ const Value t97008[] = {listed({get(self, NM(53), SITE(63390)), s2_47051, x_47052, y_47053, Value((num(h4_47054) * num(get(p_47050, NM(2551), SITE(63391)))))})}; invoke(t97007, NM(2), SITE(63392), t97008, uint32_t(1)); }); });
return Value(true);
}
// step 8734
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47556 = c[0]; Value dt_47557 = c[1]; Value t98328 = c[2]; if (t98328.undef()) t98328 = Value(object()); Value o_47558 = t98328; 
if ((less(dt_47557, Value(0.004), 1) && less(dt_47557, Value(0.2), 0))) {
(void)({ const Value t98333 = ({ Value t98332 = ({ const Value t98329 = get(self, NM(958), SITE(64573)); truthy(t98329) ? t98329 : Value((1.0 / 60.0)); }); add(t98332, Value((({ Value t98331 = dt_47557; (num(t98331) - num(({ const Value t98330 = get(self, NM(958), SITE(64574)); truthy(t98330) ? t98330 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(958), t98333, SITE(64575)); t98333; });
}
(void)({ const Value t98334 = t_47556; set(self, NM(122), t98334, SITE(64576)); t98334; });
(void)(dt_47557 = ({ const Value t98335[] = {dt_47557, Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t98335, uint32_t(3)); }));
Value vel_47559 = ({ const Value t98337 = get(t_47556, NM(1402), SITE(64577)); !t98337.none() ? t98337 : Value((num(({ const Value t98336 = get(t_47556, NM(1830), SITE(64578)); truthy(t98336) ? t98336 : Value(0.0); })) / 3.6)); }); Value want_47560 = ({ const Value t98339 = ({ Value t98338 = G.HOW_273; element(t98338, get(G.set_269, NM(2647), SITE(64579))); }); !t98339.none() ? t98339 : Value(1.0); }); double q2_47561 = (equal(get(self, NM(2376), SITE(64582)), null) ? 0.0 : ({ Value t98340 = get(t_47556, NM(122), SITE(64580)); (num(t98340) - num(get(self, NM(2376), SITE(64581)))); })); bool fresh4_47562 = (((equal(get(self, NM(2376), SITE(64583)), null) || (q2_47561 < 0.0)) || (q2_47561 > 2.5)) || (std::fabs((num(vel_47559) - num(get(self, NM(1115), SITE(64584))))) > ((60.0 * Jmax(q2_47561, 0.02)) + 4.0)));
(void)({ const Value t98341 = get(t_47556, NM(122), SITE(64585)); set(self, NM(2376), t98341, SITE(64586)); t98341; });
if ((equal(get(self, NM(135), SITE(64587)), null) || fresh4_47562)) {
(void)({ const Value t98342 = want_47560; set(self, NM(135), t98342, SITE(64588)); t98342; });
} else {
{
(void)({ const Value t98343 = self; const Value t98345 = get(t98343, NM(135), SITE(64589)); const Value t98346 = add(t98345, Value(({ double t98347 = (num(want_47560) - num(get(self, NM(135), SITE(64590)))); (t98347 * (1.0 - std::exp(((-num(dt_47557)) * 3.0)))); }))); set(t98343, NM(135), t98346, SITE(64591)); t98346; });
if ((std::fabs((num(get(self, NM(135), SITE(64592))) - num(want_47560))) < 0.004)) {
(void)({ const Value t98348 = want_47560; set(self, NM(135), t98348, SITE(64593)); t98348; });
}
}
}
Value k_47563 = get(self, NM(135), SITE(64594));
if (!truthy(k_47563)) {
{
(void)({ const Value t98349 = vel_47559; set(self, NM(1115), t98349, SITE(64595)); t98349; });
Value l_47593 = get(self, NM(2376), SITE(64596));
(void)({ const Value t98350 = self; invoke(t98350, NM(2643), SITE(64597), nullptr, uint32_t(0)); });
(void)({ const Value t98351 = l_47593; set(self, NM(2376), t98351, SITE(64598)); t98351; });
(void)({ const Value t98352 = vel_47559; set(self, NM(167), t98352, SITE(64599)); t98352; });
return self;
}
}
(void)({ const bool t98353 = true; set(self, NM(101), Value(t98353), SITE(64600)); t98353; });
Value a2_47564 = (fresh4_47562 ? Value(0.0) : ((q2_47561 > 0.0001) ? ({ const Value t98354[] = {Value(({ double t98355 = ((num(vel_47559) - num(get(self, NM(1115), SITE(64601)))) / q2_47561); (t98355 / G.G_261); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_222, undefined, t98354, uint32_t(3)); }) : ({ const Value t98356 = get(self, NM(95), SITE(64602)); truthy(t98356) ? t98356 : Value(0.0); }))); double v_47565 = std::fabs(num(vel_47559)); double dir_47566 = (less(vel_47559, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t98357 = vel_47559; set(self, NM(1115), t98357, SITE(64603)); t98357; });
(void)({ const Value t98358 = a2_47564; set(self, NM(95), t98358, SITE(64604)); t98358; });
(void)({ const Value t98359 = vel_47559; set(self, NM(167), t98359, SITE(64605)); t98359; });
const Value t98360 = self; needObject(t98360); Value P14_47567 = get(t98360, NM(633), SITE(64606)); Value B12_47568 = get(t98360, NM(799), SITE(64607)); Value L3_47569 = get(t98360, NM(171), SITE(64608)); Value N8_47570 = get(t98360, NM(172), SITE(64609)); Value S37_47571 = get(t98360, NM(601), SITE(64610));
double wheel5_47572 = (num(({ const Value t98361 = get(t_47556, NM(2550), SITE(64611)); truthy(t98361) ? t98361 : Value(0.0); })) / 3.6); Value turn5_47573 = ({ const Value t98362[] = {Value((((wheel5_47572 - v_47565) - 0.8) / (3.0 + (v_47565 * 0.25))))}; call(G.clamp4_222, undefined, t98362, uint32_t(1)); });
(void)({ const Value t98363 = self; const Value t98365 = get(t98363, NM(530), SITE(64612)); const Value t98366 = add(t98365, Value(({ double t98367 = (num(turn5_47573) - num(get(self, NM(530), SITE(64613)))); (t98367 * (1.0 - std::exp(((-num(dt_47557)) * 7.0)))); }))); set(t98363, NM(530), t98366, SITE(64614)); t98366; });
bool wrecked2_47574 = (equal(get(t_47556, NM(1756), SITE(64615)), Value(5.0)) && less(get(t_47556, NM(1755), SITE(64616)), Value(0.0), 1));
double nos_47575 = (less(({ const Value t98368 = get(t_47556, NM(2051), SITE(64617)); truthy(t98368) ? t98368 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_47576 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_47564))))); double way3_47577 = (wrecked2_47574 ? 0.0 : ({ Value t98370 = ({ const Value t98369[] = {a2_47564}; call(G.place_278, undefined, t98369, uint32_t(1)); }); (num(t98370) * (1.0 - (0.6 * num(get(self, NM(530), SITE(64618)))))); }));
if (fresh4_47562) {
{
(void)({ const double t98376 = ({ const double t98375 = ({ const double t98374 = ({ const double t98373 = ({ const double t98372 = ({ const double t98371 = 0.0; set(S37_47571, NM(167), Value(t98371), SITE(64619)); t98371; }); set(N8_47570, NM(167), Value(t98372), SITE(64620)); t98372; }); set(L3_47569, NM(167), Value(t98373), SITE(64621)); t98373; }); set(B12_47568, NM(167), Value(t98374), SITE(64622)); t98374; }); set(P14_47567, NM(167), Value(t98375), SITE(64623)); t98375; }); set(P14_47567, NM(7), Value(t98376), SITE(64624)); t98376; });
(void)({ const double t98378 = ({ const double t98377 = nos_47575; set(S37_47571, NM(7), Value(t98377), SITE(64625)); t98377; }); set(N8_47570, NM(7), Value(t98378), SITE(64626)); t98378; });
(void)({ const Value t98379 = turn5_47573; set(self, NM(530), t98379, SITE(64627)); t98379; });
(void)({ const double t98380 = 9.0; set(self, NM(1136), Value(t98380), SITE(64628)); t98380; });
(void)({ const Value t98381 = get(o_47558, NM(293), SITE(64629)); set(self, NM(293), t98381, SITE(64630)); t98381; });
(void)({ const double t98382 = 0.0; set(get(self, NM(183), SITE(64631)), NM(54), Value(t98382), SITE(64632)); t98382; });
}
}
(void)({ const Value t98383[] = {P14_47567, Value(way3_47577), Value(w_47576), dt_47557}; call(G.spring_277, undefined, t98383, uint32_t(4)); });
(void)({ const Value t98384[] = {N8_47570, Value(nos_47575), Value(7.0), dt_47557}; call(G.spring_277, undefined, t98384, uint32_t(4)); });
(void)({ const Value t98385[] = {S37_47571, Value(nos_47575), Value(1.3), dt_47557}; call(G.spring_277, undefined, t98385, uint32_t(4)); });
(void)({ const Value t98388 = ({ const Value t98386[] = {Value(({ Value t98387 = get(N8_47570, NM(7), SITE(64633)); (num(t98387) - num(get(S37_47571, NM(7), SITE(64634)))); }))}; call(G.clamp4_222, undefined, t98386, uint32_t(1)); }); set(self, NM(2), t98388, SITE(64635)); t98388; });
Value fast_47578 = ({ const Value t98389[] = {Value(v_47565), Value(14.0), Value(76.0)}; call(G.ease_225, undefined, t98389, uint32_t(3)); }); double ahead3_47579 = (equal(get(o_47558, NM(926), SITE(64636)), Value(false)) ? 0.0 : 1.0); double to_47580 = ({ double t98391 = (3.6 * num(fast_47578)); (t98391 - (1.6 * (1.0 - num(({ const Value t98390[] = {Value(v_47565), Value(0.5), Value(14.0)}; call(G.ease_225, undefined, t98390, uint32_t(3)); }))))); }); double lead_47581 = ((((-0.06) * num(fast_47578)) * dir_47566) * ahead3_47579);
if (fresh4_47562) {
{
(void)({ const double t98392 = to_47580; set(B12_47568, NM(7), Value(t98392), SITE(64637)); t98392; });
(void)({ const double t98393 = lead_47581; set(L3_47569, NM(7), Value(t98393), SITE(64638)); t98393; });
}
}
(void)({ const Value t98394[] = {B12_47568, Value(to_47580), Value(1.6), dt_47557}; call(G.spring_277, undefined, t98394, uint32_t(4)); });
(void)({ const Value t98395[] = {L3_47569, Value(lead_47581), Value(1.1), dt_47557}; call(G.spring_277, undefined, t98395, uint32_t(4)); });
(void)({ const double t98397 = (num(({ Value t98396 = get(B12_47568, NM(7), SITE(64639)); add(t98396, Value((2.2 * num(get(N8_47570, NM(7), SITE(64640)))))); })) * num(k_47563)); set(self, NM(533), Value(t98397), SITE(64641)); t98397; });
(void)({ const double t98398 = (30.0 / num(add(Value(30.0), get(self, NM(533), SITE(64642))))); set(self, NM(337), Value(t98398), SITE(64643)); t98398; });
Value at14_47582 = ({ const Value t98399 = get(o_47558, NM(53), SITE(64644)); !t98399.none() ? t98399 : Value(0.34); }); double low9_47583 = ({ double t98401 = G.LOW_274; Jmax(t98401, Jmin(num(at14_47582), num(add(({ const Value t98400 = get(o_47558, NM(555), SITE(64645)); truthy(t98400) ? t98400 : Value(0.0); }), Value(0.02))))); }); double high4_47584 = Jmax(num(at14_47582), ({ double t98403 = G.HIGH_275; Jmin(t98403, (1.0 - num(({ const Value t98402 = get(o_47558, NM(359), SITE(64646)); truthy(t98402) ? t98402 : Value(0.0); })))); }));
Value x_47585 = add(at14_47582, Value((num(({ Value t98405 = ({ Value t98404 = get(P14_47567, NM(7), SITE(64647)); add(t98404, get(L3_47569, NM(7), SITE(64648))); }); add(t98405, Value((0.035 * num(get(self, NM(2), SITE(64649)))))); })) * num(k_47563))));
double soft9_47586 = 0.05;
if (less(x_47585, Value((low9_47583 + soft9_47586)), 0)) {
(void)(x_47585 = Value((low9_47583 + (soft9_47586 * std::exp((((num(x_47585) - low9_47583) - soft9_47586) / soft9_47586))))));
}
if (less(x_47585, Value((high4_47584 - soft9_47586)), 1)) {
(void)(x_47585 = Value((high4_47584 - (soft9_47586 * std::exp((((high4_47584 - soft9_47586) - num(x_47585)) / soft9_47586))))));
}
double near13_47587 = ((less(at14_47582, Value((low9_47583 + soft9_47586)), 0) || less(at14_47582, Value((high4_47584 - soft9_47586)), 1)) ? 0.0 : (num(x_47585) - num(at14_47582)));
(void)({ const Value t98410 = (fresh4_47562 ? Value(near13_47587) : ({ Value t98409 = get(self, NM(221), SITE(64650)); add(t98409, ({ const Value t98406[] = {Value((near13_47587 - num(get(self, NM(221), SITE(64651))))), Value(({ double t98407 = (-G.MOST2_276); (t98407 * num(dt_47557)); })), Value(({ double t98408 = G.MOST2_276; (t98408 * num(dt_47557)); }))}; call(G.clamp4_222, undefined, t98406, uint32_t(3)); })); })); set(self, NM(221), t98410, SITE(64652)); t98410; });
(void)({ const Value t98411 = self; const Value t98413 = get(t98411, NM(2645), SITE(64653)); const Value t98414 = add(t98413, Value(({ Value t98415 = dt_47557; (num(t98415) * (8.0 + (5.0 * num(fast_47578)))); }))); set(t98411, NM(2645), t98414, SITE(64654)); t98414; });
Value rough_47588 = ({ const Value t98416 = get(o_47558, NM(65), SITE(64655)); !t98416.none() ? t98416 : Value(0.2); }); Value sh3_47589 = (truthy(({ const Value t98417[] = {TX(1111)}; call(G.lively_271, undefined, t98417, uint32_t(1)); })) ? k_47563 : Value(0.0)); double amp_47590 = ({ double t98429 = ({ double t98424 = ({ double t98420 = ({ double t98419 = (1.5 * num(sh3_47589)); (t98419 * num(({ const Value t98418[] = {Value(v_47565), Value((46.0 - (14.0 * num(rough_47588)))), Value(86.0)}; call(G.ease_225, undefined, t98418, uint32_t(3)); }))); }); (t98420 * (0.55 + (0.75 * num(rough_47588)))); }); (t98424 + ({ double t98423 = ({ double t98421 = (0.5 * num(sh3_47589)); (t98421 * num(get(N8_47570, NM(7), SITE(64656)))); }); (t98423 * num(({ const Value t98422[] = {Value(v_47565), Value(5.0), Value(30.0)}; call(G.ease_225, undefined, t98422, uint32_t(3)); }))); })); }); (t98429 + ({ double t98428 = ({ double t98426 = (1.7 * num(sh3_47589)); (t98426 * num(({ const Value t98425 = get(o_47558, NM(364), SITE(64657)); truthy(t98425) ? t98425 : Value(0.0); }))); }); (t98428 * num(({ const Value t98427[] = {Value(v_47565), Value(3.0), Value(22.0)}; call(G.ease_225, undefined, t98427, uint32_t(3)); }))); })); });
if (({ Value t98430 = get(o_47558, NM(293), SITE(64658)); !equal(t98430, get(self, NM(293), SITE(64659))); })) {
{
(void)({ const Value t98431 = get(o_47558, NM(293), SITE(64660)); set(self, NM(293), t98431, SITE(64661)); t98431; });
if ((v_47565 > 12.0)) {
(void)({ const Value t98432 = self; ({ const Value t98433[] = {Value(1.1)}; invoke(t98432, NM(858), SITE(64662), t98433, uint32_t(1)); }); });
}
}
}
(void)({ const Value t98434 = self; const Value t98436 = get(t98434, NM(1136), SITE(64663)); const Value t98437 = add(t98436, dt_47557); set(t98434, NM(1136), t98437, SITE(64664)); t98437; });
double kn_47591 = (truthy(({ const Value t98441 = sh3_47589; !truthy(t98441) ? t98441 : Value(less(get(self, NM(1136), SITE(64668)), Value(0.3), 0)); })) ? ({ double t98440 = ({ double t98439 = (num(get(self, NM(2644), SITE(64665))) * num(sh3_47589)); (t98439 * std::sin(({ double t98438 = (G.TAU4_260 * 7.0); (t98438 * num(get(self, NM(1136), SITE(64666)))); }))); }); (t98440 * std::exp(((-num(get(self, NM(1136), SITE(64667)))) / 0.055))); }) : 0.0);
(void)({ const Value t98444 = ({ const Value t98442[] = {Value((((amp_47590 * num(({ const Value t98443[] = {Value(3.0), Value(1.0), get(self, NM(2645), SITE(64669))}; call(G.noise_227, undefined, t98443, uint32_t(3)); }))) * 1.25) + kn_47591)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t98442, uint32_t(3)); }); set(self, NM(238), t98444, SITE(64670)); t98444; });
(void)({ const double t98446 = (((amp_47590 * 0.5) * num(({ const Value t98445[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2645), SITE(64671))) * 0.9))}; call(G.noise_227, undefined, t98445, uint32_t(3)); }))) - (kn_47591 * 0.4)); set(self, NM(237), Value(t98446), SITE(64672)); t98446; });
double bl_47592 = (truthy(({ const Value t98447[] = {TX(6457)}; call(G.lively_271, undefined, t98447, uint32_t(1)); })) ? Jmin(1.3, num(k_47563)) : 0.0);
(void)({ const double t98452 = (bl_47592 * ({ Value t98451 = ({ const Value t98448[] = {Value(v_47565), Value(48.0), Value(80.0)}; call(G.ease_225, undefined, t98448, uint32_t(3)); }); Jmax(num(t98451), ({ double t98450 = (0.85 * num(get(N8_47570, NM(7), SITE(64673)))); (t98450 * num(({ const Value t98449[] = {Value(v_47565), Value(8.0), Value(25.0)}; call(G.ease_225, undefined, t98449, uint32_t(3)); }))); })); })); set(self, NM(187), Value(t98452), SITE(64674)); t98452; });
(void)({ const double t98454 = (truthy(bl_47592) ? ({ double t98453 = (0.07 * num(k_47563)); (t98453 * (1.0 + (0.7 * num(get(N8_47570, NM(7), SITE(64675)))))); }) : 0.0); set(self, NM(1458), Value(t98454), SITE(64676)); t98454; });
(void)({ const Value t98457 = ({ const Value t98455 = self; ({ const Value t98456[] = {Value(Jmax(v_47565, wheel5_47572)), get(o_47558, NM(126), SITE(64677))}; invoke(t98455, NM(1459), SITE(64678), t98456, uint32_t(2)); }); }); set(self, NM(1127), t98457, SITE(64679)); t98457; });
(void)({ const Value t98460 = ({ const Value t98458 = self; ({ const Value t98459[] = {Value(v_47565), get(o_47558, NM(126), SITE(64680))}; invoke(t98458, NM(1459), SITE(64681), t98459, uint32_t(2)); }); }); set(self, NM(458), t98460, SITE(64682)); t98460; });
{ Value i_47594 = lengthOf(get(self, NM(183), SITE(64683)), SITE(64684));
for (; truthy(({ const double t98462 = num(i_47594); i_47594 = Value((t98462 - 1.0)); t98462; })); ) {
{
Value l_47595 = ({ Value t98463 = get(self, NM(183), SITE(64685)); element(t98463, i_47594); });
(void)({ const Value t98464 = l_47595; const Value t98466 = get(t98464, NM(122), SITE(64686)); const Value t98467 = add(t98466, dt_47557); set(t98464, NM(122), t98467, SITE(64687)); t98467; });
(void)({ const Value t98468 = l_47595; const Value t98470 = get(t98468, NM(2648), SITE(64688)); const double t98471 = (num(t98470) * std::exp(((-num(dt_47557)) * 1.5))); set(t98468, NM(2648), Value(t98471), SITE(64689)); t98471; });
(void)({ const Value t98472 = l_47595; const Value t98474 = get(t98472, NM(605), SITE(64690)); const Value t98475 = add(t98474, Value(({ double t98476 = ((-1.6) - num(get(l_47595, NM(605), SITE(64691)))); (t98476 * (1.0 - std::exp(((-num(dt_47557)) * 1.8)))); }))); set(t98472, NM(605), t98475, SITE(64692)); t98475; });
(void)({ const Value t98477 = l_47595; const Value t98479 = get(t98477, NM(83), SITE(64693)); const Value t98480 = add(t98479, Value(({ Value t98481 = get(l_47595, NM(2648), SITE(64694)); (num(t98481) * num(dt_47557)); }))); set(t98477, NM(83), t98480, SITE(64695)); t98480; });
(void)({ const Value t98482 = l_47595; const Value t98484 = get(t98482, NM(200), SITE(64696)); const Value t98485 = add(t98484, Value(({ double t98489 = ({ Value t98486 = get(l_47595, NM(605), SITE(64697)); (num(t98486) * num(dt_47557)); }); (t98489 + ({ double t98488 = (std::sin(num(({ double t98487 = (num(get(l_47595, NM(122), SITE(64698))) * 9.0); add(Value(t98487), get(l_47595, NM(95), SITE(64699))); }))) * 0.6); (t98488 * num(dt_47557)); })); }))); set(t98482, NM(200), t98485, SITE(64700)); t98485; });
(void)({ const Value t98490 = l_47595; const Value t98492 = get(t98490, NM(95), SITE(64701)); const Value t98493 = add(t98492, Value(({ Value t98494 = get(l_47595, NM(4), SITE(64702)); (num(t98494) * num(dt_47557)); }))); set(t98490, NM(95), t98493, SITE(64703)); t98493; });
if ((({ Value t98495 = get(l_47595, NM(122), SITE(64704)); less(t98495, get(l_47595, NM(75), SITE(64705)), 1); }) || (less(get(l_47595, NM(200), SITE(64706)), Value(0.02), 0) && less(get(l_47595, NM(122), SITE(64707)), Value(0.3), 1)))) {
(void)({ const Value t98496 = get(self, NM(183), SITE(64708)); ({ const Value t98497[] = {i_47594, Value(1.0)}; invoke(t98496, NM(318), SITE(64709), t98497, uint32_t(2)); }); });
}
}
} }
return self;
}
// mirrored 9268
Value w7029(const Call& c) { (void)c;     Value t_47950 = c[0]; Value X_47951 = c[1]; Value W8_47952 = c[2]; 
return Value(((num(({ Value t99043 = get(t_47950, NM(95), SITE(65191)); add(t99043, get(t_47950, NM(96), SITE(65192))); })) - num(X_47951)) - num(W8_47952)));
}
// make 9604
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value r_47993 = c[0]; Value g_47994 = c[1]; Value b_47995 = c[2]; Value n3_47996 = c[3]; 
Value cv_47997 = ({ const Value t99114 = global(NM(5), SITE(65256)); ({ const Value t99115[] = {TX(18)}; invoke(t99114, NM(39), SITE(65257), t99115, uint32_t(1)); }); });
(void)({ const double t99117 = ({ const double t99116 = G.S3_341; set(cv_47997, NM(40), Value(t99116), SITE(65258)); t99116; }); set(cv_47997, NM(27), Value(t99117), SITE(65259)); t99117; });
Value c2_47998 = ({ const Value t99118 = cv_47997; ({ const Value t99119[] = {TX(19)}; invoke(t99118, NM(41), SITE(65260), t99119, uint32_t(1)); }); });
if (!truthy(({ Value t99121; t99121 = ({ const Value t99122 = c2_47998; if (t99122.none()) goto L99120; get(t99122, NM(42), SITE(65261)); }); L99120: t99121; }))) {
return null;
}
double turn5_47999 = (num(n3_47996) * 2.1); double q2_48000 = (1.0 + (0.12 * (num(n3_47996) - 1.0)));
for (Walk t99123(({ const Value t99126 = G.LOBES_342; invoke(t99126, NM(51), SITE(65262), nullptr, uint32_t(0)); })); t99123.next();) { const Value t99124 = listOf(t99123.now()); Value i_48001 = element(t99124, 0.0); const Value t99125 = listOf(element(t99124, 1.0)); Value x_48002 = element(t99125, 0.0); Value y_48003 = element(t99125, 1.0); Value w_48004 = element(t99125, 2.0);
{
double X_48005 = ({ double t99129 = (G.S3_341 / 2.0); (t99129 + ((({ double t99128 = ({ double t99127 = (num(x_48002) * std::cos(turn5_47999)); (t99127 - (num(y_48003) * std::sin(turn5_47999))); }); (t99128 * G.S3_341); }) / 2.0) * q2_48000)); }); double Y_48006 = ({ double t99132 = (G.S3_341 / 2.0); (t99132 + (({ double t99131 = ({ double t99130 = (num(x_48002) * std::sin(turn5_47999)); (t99130 + (num(y_48003) * std::cos(turn5_47999))); }); (t99131 * G.S3_341); }) / 2.0)); }); double R3_48007 = ({ double t99134 = ((num(w_48004) * G.S3_341) / 2.0); (t99134 * (1.0 + (0.1 * (Jmod(({ double t99133 = (num(i_48001) * 7.0); (t99133 + (num(n3_47996) * 3.0)); }), 3.0) - 1.0)))); }); Value t_48008 = ({ const Value t99135 = c2_47998; ({ const Value t99136[] = {Value(X_48005), Value(Y_48006), Value(0.0), Value(X_48005), Value(Y_48006), Value(R3_48007)}; invoke(t99135, NM(42), SITE(65263), t99136, uint32_t(6)); }); });
(void)({ const Value t99137 = t_48008; ({ const Value t99138[] = {Value(0.0), glue({TX(85), r_47993, TX(1), g_47994, TX(1), b_47995, TX(6458)})}; invoke(t99137, NM(43), SITE(65264), t99138, uint32_t(2)); }); });
(void)({ const Value t99139 = t_48008; ({ const Value t99140[] = {Value(0.55), glue({TX(85), r_47993, TX(1), g_47994, TX(1), b_47995, TX(1364)})}; invoke(t99139, NM(43), SITE(65265), t99140, uint32_t(2)); }); });
(void)({ const Value t99141 = t_48008; ({ const Value t99142[] = {Value(1.0), glue({TX(85), r_47993, TX(1), g_47994, TX(1), b_47995, TX(254)})}; invoke(t99141, NM(43), SITE(65266), t99142, uint32_t(2)); }); });
(void)({ const Value t99143 = t_48008; set(c2_47998, NM(25), t99143, SITE(65267)); t99143; });
(void)({ const Value t99144 = c2_47998; ({ const Value t99145[] = {Value(0.0), Value(0.0), Value(G.S3_341), Value(G.S3_341)}; invoke(t99144, NM(44), SITE(65268), t99145, uint32_t(4)); }); });
}
}
return cv_47997;
}
// function 9736
Value w7057(const Call& c) { (void)c;   const Value l_48051 = c.fn->held_()[0];  Value c2_48052 = c[0]; 
(void)({ const Value t99195 = c2_48052; invoke(t99195, NM(159), SITE(65302), nullptr, uint32_t(0)); });
for (Walk t99196(l_48051); t99196.next();) { Value p_48053 = t99196.now();
(void)({ const Value t99197 = p_48053; ({ const Value t99198[] = {Value(function(w7058, "", 2, {c2_48052}, 2))}; invoke(t99197, NM(21), SITE(65303), t99198, uint32_t(1)); }); });
}
return undefined;
}
// r 11984
Value w7185(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48647 = c.fn->held_()[0]; Box* i_48683 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_48687 = c[0]; 
return ({ const Value t100597[] = {get(get(K_48647, NM(119), SITE(66308)), NM(106), SITE(66309)), add(Value(1480.0), e_48687), i_48683->v}; call(G.hash_226, undefined, t100597, uint32_t(3)); });
}
// draw 12383
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48861 = c[0]; Value r_48862 = c[1]; Value s2_48863 = c[2]; 
(void)({ const Value t100903 = P14_48861; ({ const Value t100904[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_483}; invoke(t100903, NM(82), SITE(66481), t100904, uint32_t(5)); }); });
(void)({ const Value t100905 = P14_48861; ({ const Value t100906[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100905, NM(82), SITE(66482), t100906, uint32_t(5)); }); });
(void)({ const Value t100907 = P14_48861; ({ const Value t100908[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t100909 = P14_48861; ({ const Value t100910[] = {G.COPPER_486}; invoke(t100909, NM(249), SITE(66483), t100910, uint32_t(1)); }); })}; invoke(t100907, NM(245), SITE(66484), t100908, uint32_t(2)); }); });
(void)({ const Value t100911[] = {P14_48861, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_48863, Value(0.3)}; call(G.win_491, undefined, t100911, uint32_t(9)); });
(void)({ const Value t100912[] = {P14_48861, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_48863, Value(1.0)), Value(0.3)}; call(G.win_491, undefined, t100912, uint32_t(9)); });
(void)({ const Value t100913 = P14_48861; ({ const Value t100914[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_483}; invoke(t100913, NM(82), SITE(66485), t100914, uint32_t(5)); }); });
(void)({ const Value t100915[] = {P14_48861, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_48863, Value(2.0)), Value(0.3)}; call(G.win_491, undefined, t100915, uint32_t(9)); });
(void)({ const Value t100916 = P14_48861; ({ const Value t100917[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100916, NM(82), SITE(66486), t100917, uint32_t(5)); }); });
Value l_48864 = Value(array());
{ double e_48865 = 0.0;
for (; (e_48865 <= 12.0); (e_48865 = (e_48865 + 1.0))) {
{
double t_48866 = (M_PI * (1.0 - (e_48865 / 12.0)));
(void)({ const Value t100919 = l_48864; ({ const Value t100920[] = {listed({Value((23.0 + (11.0 * std::cos(t_48866)))), Value((29.6 + (13.0 * std::sin(t_48866))))})}; invoke(t100919, NM(2), SITE(66487), t100920, uint32_t(1)); }); });
}
} }
(void)({ const Value t100921 = P14_48861; ({ const Value t100922[] = {l_48864, ({ const Value t100923 = P14_48861; ({ const Value t100924[] = {G.COPPER_486}; invoke(t100923, NM(249), SITE(66488), t100924, uint32_t(1)); }); })}; invoke(t100921, NM(245), SITE(66489), t100922, uint32_t(2)); }); });
for (Walk t100925(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t100925.next();) { Value a2_48867 = t100925.now();
(void)({ const Value t100926 = P14_48861; ({ const Value t100927[] = {listed({listed({listed({Value((23.0 + (num(a2_48867) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_48867) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t100926, NM(246), SITE(66490), t100927, uint32_t(3)); }); });
}
(void)({ const Value t100928 = P14_48861; ({ const Value t100929[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_483}; invoke(t100928, NM(82), SITE(66491), t100929, uint32_t(5)); }); });
(void)({ const Value t100930[] = {P14_48861, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_48863, Value(0.4)}; call(G.win_491, undefined, t100930, uint32_t(9)); });
(void)({ const Value t100931[] = {P14_48861, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_486, Value(0.3)}; call(G.tri_490, undefined, t100931, uint32_t(7)); });
(void)({ const Value t100932[] = {P14_48861, Value(23.0), Value(51.0)}; call(G.cross_492, undefined, t100932, uint32_t(3)); });
(void)({ const Value t100933 = P14_48861; ({ const Value t100934[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_483}; invoke(t100933, NM(82), SITE(66492), t100934, uint32_t(5)); }); });
(void)({ const Value t100935 = P14_48861; ({ const Value t100936[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_483}; invoke(t100935, NM(245), SITE(66493), t100936, uint32_t(2)); }); });
for (Walk t100937(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t100937.next();) { Value a2_48868 = t100937.now();
(void)({ const Value t100938 = P14_48861; ({ const Value t100939[] = {a2_48868, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t100938, NM(82), SITE(66494), t100939, uint32_t(5)); }); });
}
(void)({ const Value t100940 = P14_48861; ({ const Value t100941[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100940, NM(82), SITE(66495), t100941, uint32_t(5)); }); });
(void)({ const Value t100942[] = {P14_48861, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_48863, Value(3.0)), Value(0.3)}; call(G.win_491, undefined, t100942, uint32_t(9)); });
return undefined;
}
// sleigh 14453
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value K_49827 = c[0]; Value q2_49828 = c[1]; Value T4_49829 = c[2]; 
Value a2_49830 = ({ const Value t103538[] = {K_49827, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t103539 = T4_49829; ({ const Value t103540[] = {Value(1.0)}; invoke(t103539, NM(126), SITE(68296), t103540, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103538, uint32_t(5)); }); Value X_49831 = ({ Value t103541 = get(q2_49828, NM(77), SITE(68297)); add(t103541, get(a2_49830, NM(7), SITE(68298))); }); Value d_49832 = get(a2_49830, NM(114), SITE(68299)); const Value t103542 = K_49827; needObject(t103542); Value c2_49833 = get(t103542, NM(128), SITE(68300)); const Value t103543 = T4_49829; needObject(t103543); Value m3_49834 = get(t103543, NM(235), SITE(68301)); const Value t103546 = listOf(({ const Value t103544 = T4_49829; ({ const Value t103545[] = {Value((num(X_49831) - (num(d_49832) * 3.2)))}; invoke(t103544, NM(53), SITE(68302), t103545, uint32_t(1)); }); })); Value x_49835 = element(t103546, 0.0); Value y_49836 = element(t103546, 1.0);
(void)({ const Value t103547 = K_49827; ({ const Value t103548[] = {TX(977), X_49831, get(q2_49828, NM(108), SITE(68303)), made(SHAPE(399), {d_49832, Value((num(get(a2_49830, NM(80), SITE(68304))) * 1.6)), TX(6542), get(K_49827, NM(123), SITE(68305))})}; invoke(t103547, NM(946), SITE(68306), t103548, uint32_t(4)); }); });
(void)({ const Value t103549 = c2_49833; invoke(t103549, NM(31), SITE(68307), nullptr, uint32_t(0)); });
(void)({ const Value t103550 = c2_49833; invoke(t103550, NM(159), SITE(68308), nullptr, uint32_t(0)); });
(void)({ const Value t103551 = c2_49833; ({ const Value t103552[] = {Value((num(x_49835) - (4.0 * num(m3_49834)))), Value((num(y_49836) - (4.0 * num(m3_49834)))), Value((8.0 * num(m3_49834))), Value((3.5 * num(m3_49834)))}; invoke(t103551, NM(214), SITE(68309), t103552, uint32_t(4)); }); });
(void)({ const Value t103553 = c2_49833; invoke(t103553, NM(290), SITE(68310), nullptr, uint32_t(0)); });
for (Walk t103554(listed({Value((-0.7)), Value(0.5)})); t103554.next();) { Value e_49837 = t103554.now();
(void)({ const Value t103555 = K_49827; ({ const Value t103556[] = {Value((num(X_49831) - (num(d_49832) * (3.2 - num(e_49837))))), get(q2_49828, NM(108), SITE(68311)), ({ Obj* t103557 = object(6); copyInto(t103557, ({ const Value t103558 = K_49827; ({ const Value t103559[] = {({ Value t103560 = get(q2_49828, NM(110), SITE(68312)); add(t103560, Value((less(e_49837, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t103558, NM(353), SITE(68313), t103559, uint32_t(1)); }); })); t103557->put(NM(113), TX(866)); t103557->put(NM(114), d_49832); t103557->put(NM(143), Value(3.0)); t103557->put(NM(144), ({ Value t103561 = G.HATS_556; element(t103561, (less(e_49837, Value(0.0), 1) ? 1.0 : 3.0)); })); t103557->put(NM(135), Value(0.95)); Value{t103557}; })}; invoke(t103555, NM(125), SITE(68314), t103556, uint32_t(3)); }); });
}
(void)({ const Value t103562 = c2_49833; invoke(t103562, NM(38), SITE(68315), nullptr, uint32_t(0)); });
(void)({ const Value t103563 = get(T4_49829, NM(239), SITE(68316)); set(c2_49833, NM(158), t103563, SITE(68317)); t103563; });
(void)({ const double t103564 = 1.0; set(c2_49833, NM(162), Value(t103564), SITE(68318)); t103564; });
(void)({ const Value t103567 = ({ const Value t103565 = T4_49829; ({ const Value t103566[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t103565, NM(161), SITE(68319), t103566, uint32_t(1)); }); }); set(c2_49833, NM(25), t103567, SITE(68320)); t103567; });
(void)({ const Value t103568 = c2_49833; invoke(t103568, NM(159), SITE(68321), nullptr, uint32_t(0)); });
(void)({ const Value t103569 = c2_49833; ({ const Value t103570[] = {Value((num(x_49835) - ((num(d_49832) * 1.5) * num(m3_49834)))), Value((num(y_49836) - (1.3 * num(m3_49834))))}; invoke(t103569, NM(166), SITE(68322), t103570, uint32_t(2)); }); });
(void)({ const Value t103571 = c2_49833; ({ const Value t103572[] = {Value((num(x_49835) - ((num(d_49832) * 1.4) * num(m3_49834)))), Value((num(y_49836) - (0.35 * num(m3_49834)))), x_49835, Value((num(y_49836) - (0.4 * num(m3_49834))))}; invoke(t103571, NM(212), SITE(68323), t103572, uint32_t(4)); }); });
(void)({ const Value t103573 = c2_49833; ({ const Value t103574[] = {add(x_49835, Value(((num(d_49832) * 1.1) * num(m3_49834)))), Value((num(y_49836) - (0.45 * num(m3_49834))))}; invoke(t103573, NM(165), SITE(68324), t103574, uint32_t(2)); }); });
(void)({ const Value t103575 = c2_49833; ({ const Value t103576[] = {add(x_49835, Value(((num(d_49832) * 1.3) * num(m3_49834)))), Value((num(y_49836) - (1.05 * num(m3_49834))))}; invoke(t103575, NM(165), SITE(68325), t103576, uint32_t(2)); }); });
(void)({ const Value t103577 = c2_49833; ({ const Value t103578[] = {add(x_49835, Value(((num(d_49832) * 0.4) * num(m3_49834)))), Value((num(y_49836) - (0.8 * num(m3_49834))))}; invoke(t103577, NM(165), SITE(68326), t103578, uint32_t(2)); }); });
(void)({ const Value t103579 = c2_49833; ({ const Value t103580[] = {Value((num(x_49835) - ((num(d_49832) * 0.6) * num(m3_49834)))), Value((num(y_49836) - (0.8 * num(m3_49834))))}; invoke(t103579, NM(165), SITE(68327), t103580, uint32_t(2)); }); });
(void)({ const Value t103581 = c2_49833; invoke(t103581, NM(164), SITE(68328), nullptr, uint32_t(0)); });
(void)({ const Value t103582 = c2_49833; invoke(t103582, NM(161), SITE(68329), nullptr, uint32_t(0)); });
(void)({ const Value t103583 = c2_49833; invoke(t103583, NM(163), SITE(68330), nullptr, uint32_t(0)); });
(void)({ const Value t103584 = c2_49833; invoke(t103584, NM(159), SITE(68331), nullptr, uint32_t(0)); });
(void)({ const Value t103585 = c2_49833; ({ const Value t103586[] = {Value((num(x_49835) - ((num(d_49832) * 1.5) * num(m3_49834)))), y_49836}; invoke(t103585, NM(166), SITE(68332), t103586, uint32_t(2)); }); });
(void)({ const Value t103587 = c2_49833; ({ const Value t103588[] = {add(x_49835, Value(((num(d_49832) * 1.3) * num(m3_49834)))), y_49836}; invoke(t103587, NM(165), SITE(68333), t103588, uint32_t(2)); }); });
(void)({ const Value t103589 = c2_49833; ({ const Value t103590[] = {add(x_49835, Value(((num(d_49832) * 1.8) * num(m3_49834)))), Value((num(y_49836) - (0.1 * num(m3_49834)))), add(x_49835, Value(((num(d_49832) * 1.7) * num(m3_49834)))), Value((num(y_49836) - (0.6 * num(m3_49834))))}; invoke(t103589, NM(212), SITE(68334), t103590, uint32_t(4)); }); });
for (Walk t103591(listed({Value((-0.9)), Value(0.7)})); t103591.next();) { Value e_49838 = t103591.now();
{
(void)({ const Value t103592 = c2_49833; ({ const Value t103593[] = {add(x_49835, Value(((num(d_49832) * num(e_49838)) * num(m3_49834)))), y_49836}; invoke(t103592, NM(166), SITE(68335), t103593, uint32_t(2)); }); });
(void)({ const Value t103594 = c2_49833; ({ const Value t103595[] = {add(x_49835, Value(((num(d_49832) * num(e_49838)) * num(m3_49834)))), Value((num(y_49836) - (0.45 * num(m3_49834))))}; invoke(t103594, NM(165), SITE(68336), t103595, uint32_t(2)); }); });
}
}
(void)({ const Value t103596 = c2_49833; ({ const Value t103597[] = {add(x_49835, Value(((num(d_49832) * 1.2) * num(m3_49834)))), Value((num(y_49836) - (0.6 * num(m3_49834))))}; invoke(t103596, NM(166), SITE(68337), t103597, uint32_t(2)); }); });
(void)({ const Value t103598 = c2_49833; ({ const Value t103599[] = {add(x_49835, Value(((num(d_49832) * 3.6) * num(m3_49834)))), Value((num(y_49836) - (1.05 * num(m3_49834))))}; invoke(t103598, NM(165), SITE(68338), t103599, uint32_t(2)); }); });
(void)({ const Value t103600 = c2_49833; invoke(t103600, NM(163), SITE(68339), nullptr, uint32_t(0)); });
return undefined;
}
// wedding 14526
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value K_49859 = c[0]; Value q2_49860 = c[1]; Value T4_49861 = c[2]; 
const Value t103672 = K_49859; needObject(t103672); Value c2_49862 = get(t103672, NM(128), SITE(68387));
double n3_49863 = 7.0;
(void)({ const Value t103673 = K_49859; ({ const Value t103674[] = {get(q2_49860, NM(77), SITE(68388)), get(q2_49860, NM(108), SITE(68389)), made(SHAPE(1261), {TX(6546), TX(6546), TX(79), Value(1.0)})}; invoke(t103673, NM(125), SITE(68390), t103674, uint32_t(3)); }); });
const Value t103677 = listOf(({ const Value t103675 = T4_49861; ({ const Value t103676[] = {add(get(q2_49860, NM(77), SITE(68391)), Value(0.8))}; invoke(t103675, NM(53), SITE(68392), t103676, uint32_t(1)); }); })); Value x_49864 = element(t103677, 0.0); Value y_49865 = element(t103677, 1.0); Value m3_49866 = get(T4_49861, NM(235), SITE(68393));
(void)({ const Value t103680 = ({ const Value t103678 = T4_49861; ({ const Value t103679[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t103678, NM(161), SITE(68394), t103679, uint32_t(1)); }); }); set(c2_49862, NM(25), t103680, SITE(68395)); t103680; });
(void)({ const Value t103681 = get(T4_49861, NM(239), SITE(68396)); set(c2_49862, NM(158), t103681, SITE(68397)); t103681; });
(void)({ const double t103682 = 0.8; set(c2_49862, NM(162), Value(t103682), SITE(68398)); t103682; });
(void)({ const Value t103683 = c2_49862; invoke(t103683, NM(159), SITE(68399), nullptr, uint32_t(0)); });
(void)({ const Value t103684 = c2_49862; ({ const Value t103685[] = {Value((num(x_49864) - (0.14 * num(m3_49866)))), Value((num(y_49865) - (1.4 * num(m3_49866))))}; invoke(t103684, NM(166), SITE(68400), t103685, uint32_t(2)); }); });
(void)({ const Value t103686 = c2_49862; ({ const Value t103687[] = {add(x_49864, Value((0.14 * num(m3_49866)))), Value((num(y_49865) - (1.4 * num(m3_49866))))}; invoke(t103686, NM(165), SITE(68401), t103687, uint32_t(2)); }); });
(void)({ const Value t103688 = c2_49862; ({ const Value t103689[] = {add(x_49864, Value((0.55 * num(m3_49866)))), y_49865}; invoke(t103688, NM(165), SITE(68402), t103689, uint32_t(2)); }); });
(void)({ const Value t103690 = c2_49862; ({ const Value t103691[] = {Value((num(x_49864) - (0.55 * num(m3_49866)))), y_49865}; invoke(t103690, NM(165), SITE(68403), t103691, uint32_t(2)); }); });
(void)({ const Value t103692 = c2_49862; invoke(t103692, NM(164), SITE(68404), nullptr, uint32_t(0)); });
(void)({ const Value t103693 = c2_49862; invoke(t103693, NM(161), SITE(68405), nullptr, uint32_t(0)); });
(void)({ const Value t103694 = c2_49862; invoke(t103694, NM(163), SITE(68406), nullptr, uint32_t(0)); });
(void)({ const Value t103697 = ({ const Value t103695 = T4_49861; ({ const Value t103696[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t103695, NM(161), SITE(68407), t103696, uint32_t(1)); }); }); set(c2_49862, NM(25), t103697, SITE(68408)); t103697; });
(void)({ const Value t103698 = c2_49862; invoke(t103698, NM(159), SITE(68409), nullptr, uint32_t(0)); });
(void)({ const Value t103699 = c2_49862; ({ const Value t103700[] = {x_49864, Value((num(y_49865) - (1.58 * num(m3_49866)))), Value((0.13 * num(m3_49866))), Value(0.0), Value(G.TAU11_539)}; invoke(t103699, NM(175), SITE(68410), t103700, uint32_t(5)); }); });
(void)({ const Value t103701 = c2_49862; invoke(t103701, NM(161), SITE(68411), nullptr, uint32_t(0)); });
{ double j_49867 = 0.0;
for (; (j_49867 < n3_49863); (j_49867 = (j_49867 + 1.0))) {
(void)({ const Value t103703 = K_49859; ({ const Value t103704[] = {({ Value t103705 = get(q2_49860, NM(77), SITE(68412)); add(t103705, Value(((j_49867 < 3.0) ? ((-2.0) - (j_49867 * 0.9)) : (1.0 + (j_49867 * 0.8))))); }), get(q2_49860, NM(108), SITE(68413)), ({ Obj* t103706 = object(5); copyInto(t103706, ({ const Value t103707 = K_49859; ({ const Value t103708[] = {({ Value t103709 = get(q2_49860, NM(110), SITE(68414)); add(t103709, Value(j_49867)); })}; invoke(t103707, NM(353), SITE(68415), t103708, uint32_t(1)); }); })); t103706->put(NM(113), ((Jmod(j_49867, 3.0) == 1.0) ? TX(959) : TX(61))); t103706->put(NM(57), ((Jmod(j_49867, 3.0) == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t103706->put(NM(114), Value(((j_49867 < 3.0) ? 1.0 : (-1.0)))); t103706->put(NM(135), Value(((j_49867 == 5.0) ? 0.65 : 1.0))); Value{t103706}; })}; invoke(t103703, NM(125), SITE(68416), t103704, uint32_t(3)); }); });
} }
(void)({ const Value t103710 = K_49859; ({ const Value t103711[] = {made(SHAPE(1262), {TX(205), Value((num(get(q2_49860, NM(77), SITE(68417))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6547), Value(0.0), Value(1.0)}), get(q2_49860, NM(108), SITE(68418)), get(T4_49861, NM(1435), SITE(68419))}; invoke(t103710, NM(1476), SITE(68420), t103711, uint32_t(3)); }); });
return undefined;
}
// function 16308
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value K_50725 = c[0]; Value i_50726 = c[1]; Value T4_50727 = c[2]; 
Value g_50728 = ({ const Value t106449 = K_50725; ({ const Value t106450[] = {Value(0.5), get(T4_50727, NM(235), SITE(70203))}; invoke(t106449, NM(30), SITE(70204), t106450, uint32_t(2)); }); }); double m3_50729 = (num(get(T4_50727, NM(235), SITE(70205))) * num(g_50728)); double n3_50730 = (9.0 + double(i32((num(({ const Value t106451 = T4_50727; ({ const Value t106452[] = {Value(1.0)}; invoke(t106451, NM(126), SITE(70206), t106452, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_50731 = ({ const Value t106453[] = {K_50725, i_50726}; call(G.regionAt_583, undefined, t106453, uint32_t(2)); }); Value l_50732 = Value(array());
{ double e_50736 = 0.0;
for (; (e_50736 < n3_50730); (e_50736 = (e_50736 + 1.0))) {
{
double back5_50737 = double(i32(e_50736) & i32(1.0)); double a2_50738 = ({ double t106457 = ((e_50736 - (n3_50730 / 2.0)) * 10.5); (t106457 + (4.0 * (num(({ const Value t106455 = T4_50727; ({ const Value t106456[] = {Value(2.0), Value(e_50736)}; invoke(t106455, NM(126), SITE(70207), t106456, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_50737) && (a2_50738 > (-14.0))) && (a2_50738 < 24.0))) {
continue;
}
(void)({ const Value t106458 = l_50732; ({ const Value t106459[] = {listed({Value(a2_50738), Value((truthy(back5_50737) ? 3.4 : 0.0)), Value(e_50736)})}; invoke(t106458, NM(2), SITE(70208), t106459, uint32_t(1)); }); });
}
} }
(void)({ const Value t106460 = l_50732; ({ const Value t106461[] = {Value(function(w7474, "", 2, {}, 2))}; invoke(t106460, NM(67), SITE(70209), t106461, uint32_t(1)); }); });
Value P14_50733 = f126(K_50725, T4_50727, made(SHAPE(807), {g_50728})); Value P1_50734 = f126(K_50725, T4_50727, made(SHAPE(1267), {g_50728, Value(1.6)})); Value house7_50735 = Value(function(w7475, "house7", 1, {K_50725, T4_50727, Value(m3_50729), i_50726}, 2));
(void)({ const Value t106462 = P14_50733; ({ const Value t106463[] = {listed({listed({Value((((-n3_50730) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_50730) * 5.6)), Value(3.6)}), listed({Value((n3_50730 * 5.6)), Value(3.6)}), listed({Value(((n3_50730 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_50727, NM(1288), SITE(70210)), Value(false)}; invoke(t106462, NM(245), SITE(70211), t106463, uint32_t(3)); }); });
(void)({ const Value t106464 = P14_50733; ({ const Value t106465[] = {Value((((-n3_50730) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50726, NM(106), SITE(70212))), 5.0))}; invoke(t106464, NM(261), SITE(70213), t106465, uint32_t(5)); }); });
for (Walk t106466(l_50732); t106466.next();) { Value q2_50744 = t106466.now();
if (truthy(element(q2_50744, 1.0))) {
(void)({ const Value t106467[] = {q2_50744}; call(house7_50735, undefined, t106467, uint32_t(1)); });
}
}
{ double e_50745 = 0.0;
for (; (e_50745 < 3.0); (e_50745 = (e_50745 + 1.0))) {
(void)({ const Value t106469 = P14_50733; ({ const Value t106470[] = {Value(({ double t106473 = (((-n3_50730) * 4.0) + ((e_50745 * n3_50730) * 3.7)); (t106473 + (6.0 * num(({ const Value t106471 = T4_50727; ({ const Value t106472[] = {Value(7.0), Value(e_50745)}; invoke(t106471, NM(126), SITE(70214), t106472, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t106474 = T4_50727; ({ const Value t106475[] = {Value(8.0), Value(e_50745)}; invoke(t106474, NM(126), SITE(70215), t106475, uint32_t(2)); }); }))))), TX(82), Value(({ double t106476 = e_50745; (t106476 + Jmod(num(get(i_50726, NM(106), SITE(70216))), 4.0)); }))}; invoke(t106469, NM(261), SITE(70217), t106470, uint32_t(5)); }); });
} }
(void)({ const Value t106477 = P1_50734; ({ const Value t106478[] = {Value((-6.0)), Value(function(w7476, "", 0, {P1_50734, i_50726, type_50731}, 2))}; invoke(t106477, NM(242), SITE(70218), t106478, uint32_t(2)); }); });
for (Walk t106479(l_50732); t106479.next();) { Value q2_50746 = t106479.now();
if (!truthy(element(q2_50746, 1.0))) {
(void)({ const Value t106480[] = {q2_50746}; call(house7_50735, undefined, t106480, uint32_t(1)); });
}
}
(void)({ const Value t106481 = P14_50733; ({ const Value t106482[] = {Value(((n3_50730 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(82), Value(3.0)}; invoke(t106481, NM(261), SITE(70219), t106482, uint32_t(5)); }); });
return undefined;
}
// lanterns 18478
Value w7656(const Call& c) { Globals& G = *now_; (void)c;     Value K_51735 = c[0]; Value q2_51736 = c[1]; Value T4_51737 = c[2]; 
Value doy_51738 = ({ const Value t108898[] = {K_51735}; call(G.doyOf_402, undefined, t108898, uint32_t(1)); }); bool nov_51739 = (less(doy_51738, Value(304.0), 1) && less(doy_51738, Value(322.0), 0)); Value g_51740 = ({ const Value t108899[] = {K_51735, Value(60.0), Value(0.8), Value((num(({ const Value t108900 = T4_51737; ({ const Value t108901[] = {Value(1.0)}; invoke(t108900, NM(126), SITE(71724), t108901, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108899, uint32_t(4)); });
if ((!nov_51739 && !truthy(({ const Value t108902[] = {K_51735}; call(G.out_642, undefined, t108902, uint32_t(1)); })))) {
return undefined;
}
if ((nov_51739 && less(get(get(K_51735, NM(171), SITE(71725)), NM(352), SITE(71726)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_51741 = f126(K_51735, ({ Obj* t108903 = object(3); copyInto(t108903, T4_51737); t108903->put(NM(7), element(({ const Value t108904 = T4_51737; ({ const Value t108905[] = {({ Value t108906 = get(q2_51736, NM(77), SITE(71727)); add(t108906, get(g_51740, NM(7), SITE(71728))); })}; invoke(t108904, NM(53), SITE(71729), t108905, uint32_t(1)); }); }), 0.0)); t108903->put(NM(8), element(({ const Value t108907 = T4_51737; ({ const Value t108908[] = {({ Value t108909 = get(q2_51736, NM(77), SITE(71730)); add(t108909, get(g_51740, NM(7), SITE(71731))); })}; invoke(t108907, NM(53), SITE(71732), t108908, uint32_t(1)); }); }), 1.0)); Value{t108903}; }), undefined);
{ double e_51742 = 0.0;
for (; (e_51742 < 8.0); (e_51742 = (e_51742 + 1.0))) {
{
double a2_51743 = (({ double t108911 = (-num(get(g_51740, NM(114), SITE(71733)))); (t108911 * e_51742); }) * 1.05);
(void)({ const Value t108912 = K_51735; ({ const Value t108913[] = {add(({ Value t108914 = get(q2_51736, NM(77), SITE(71734)); add(t108914, get(g_51740, NM(7), SITE(71735))); }), Value(a2_51743)), get(q2_51736, NM(108), SITE(71736)), ((Jmod(e_51742, 4.0) == 0.0) ? ({ Obj* t108915 = object(3); copyInto(t108915, ({ const Value t108916 = K_51735; ({ const Value t108917[] = {({ Value t108918 = get(q2_51736, NM(110), SITE(71737)); add(t108918, Value(e_51742)); })}; invoke(t108916, NM(353), SITE(71738), t108917, uint32_t(1)); }); })); t108915->put(NM(111), Value(({ double t108919 = (num(get(g_51740, NM(80), SITE(71739))) * 4.4); (t108919 + e_51742); }))); t108915->put(NM(114), get(g_51740, NM(114), SITE(71740))); Value{t108915}; }) : ({ const Value t108920[] = {K_51735, ({ Value t108921 = get(q2_51736, NM(110), SITE(71741)); add(t108921, Value(e_51742)); }), made(SHAPE(1305), {Value(({ double t108922 = (num(get(g_51740, NM(80), SITE(71742))) * 6.0); (t108922 + e_51742); })), get(g_51740, NM(114), SITE(71743)), (nov_51739 ? ({ 0.0; undefined; }) : TX(72)), ({ Value t108923 = listed({TX(6540), TX(961), TX(6598)}); element(t108923, Jmod(e_51742, 3.0)); }), Value((nov_51739 ? 3.0 : 1.0)), ({ Value t108924 = listed({TX(6627), TX(238), TX(6628)}); element(t108924, Jmod(e_51742, 3.0)); })})}; call(G.kids_403, undefined, t108920, uint32_t(3)); }))}; invoke(t108912, NM(125), SITE(71744), t108913, uint32_t(3)); }); });
if (truthy(({ const bool t108925 = nov_51739; !t108925 ? Value(t108925) : Value(Jmod(e_51742, 4.0)); }))) {
{
double lx2_51744 = (a2_51743 + (num(get(g_51740, NM(114), SITE(71745))) * 0.5));
(void)({ const Value t108926 = P14_51741; ({ const Value t108927[] = {listed({listed({listed({Value((lx2_51744 - (num(get(g_51740, NM(114), SITE(71746))) * 0.2))), Value(0.9)}), listed({Value(lx2_51744), Value(1.25)}), listed({Value(lx2_51744), Value(1.0)})})}), get(P14_51741, NM(239), SITE(71747)), Value(0.7)}; invoke(t108926, NM(246), SITE(71748), t108927, uint32_t(3)); }); });
{
Value q1_51745 = ({ Value t108928 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t108928, Jmod(e_51742, 3.0)); }); Value on13_51746 = ({ const Value t108929 = get(K_51735, NM(171), SITE(71749)); ({ const Value t108930[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t108929, NM(101), SITE(71750), t108930, uint32_t(4)); }); });
(void)({ const Value t108931 = P14_51741; ({ const Value t108932[] = {Value(lx2_51744), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t108931, NM(259), SITE(71751), t108932, uint32_t(6)); }); });
(void)({ const Value t108933 = P14_51741; ({ const Value t108934[] = {Value(lx2_51744), Value(0.85), Value(0.17), (less(on13_51746, Value(0.02), 1) ? ({ const Value t108935 = K_51735; ({ const Value t108936[] = {({ const Value t108937 = K_51735; ({ const Value t108938[] = {({ const Value t108939 = get(K_51735, NM(171), SITE(71752)); ({ const Value t108940[] = {q1_51745}; invoke(t108939, NM(267), SITE(71753), t108940, uint32_t(1)); }); }), ({ const Value t108941 = K_51735; ({ const Value t108942[] = {q1_51745, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t108941, NM(234), SITE(71754), t108942, uint32_t(3)); }); }), on13_51746}; invoke(t108937, NM(234), SITE(71755), t108938, uint32_t(3)); }); })}; invoke(t108935, NM(233), SITE(71756), t108936, uint32_t(1)); }); }) : q1_51745), Value(false)}; invoke(t108933, NM(231), SITE(71757), t108934, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// boars 18540
Value w7661(const Call& c) { (void)c;     Value K_51766 = c[0]; Value q2_51767 = c[1]; Value T4_51768 = c[2]; 
(void)({ const Value t109015 = K_51766; ({ const Value t109016[] = {q2_51767, TX(1824), made(SHAPE(1233), {Value((4.0 + double(i32((num(({ const Value t109017 = T4_51768; ({ const Value t109018[] = {Value(1.0)}; invoke(t109017, NM(126), SITE(71807), t109018, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(634)}), listed({TX(6638)}), listed({TX(6639)})})})}; invoke(t109015, NM(1447), SITE(71808), t109016, uint32_t(3)); }); });
return undefined;
}
// line2 19741
Value w7702(const Call& c) { (void)c;     Value c2_51887 = c[0]; Value p_51888 = c[1]; 
(void)({ const Value t109186 = c2_51887; invoke(t109186, NM(159), SITE(71877), nullptr, uint32_t(0)); });
(void)({ const Value t109187 = p_51888; ({ const Value t109188[] = {Value(function(w7703, "", 2, {c2_51887}, 2))}; invoke(t109187, NM(21), SITE(71878), t109188, uint32_t(1)); }); });
return undefined;
}
// drive 21209
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value o_52095 = c[0]; 
return Value(({ double t109708 = ({ double t109706 = ({ double t109704 = (num(get(o_52095, NM(594), SITE(72314))) / 5.0); Jmax(t109704, G.CRAWL_767); }); Jmin(t109706, ({ Value t109705 = get(o_52095, NM(594), SITE(72315)); (num(t109705) / Jmax(0.8, num(get(o_52095, NM(167), SITE(72316))))); })); }); (t109708 * (1.0 - Jpow(({ Value t109707 = get(o_52095, NM(167), SITE(72317)); (num(t109707) / num(get(o_52095, NM(13), SITE(72318)))); }), 3.0))); }));
}
// function 21999
Value w7857(const Call& c) { (void)c;   const Value w_52515 = c.fn->held_()[0]; const Value T4_52514 = c.fn->held_()[1];  Value s2_52516 = c[0]; 
Value i_52517 = element(({ const Value t110865 = w_52515; ({ const Value t110866[] = {Value((num(s2_52516) - 150.0)), add(s2_52516, Value(150.0)), TX(196)}; invoke(t110865, NM(74), SITE(73572), t110866, uint32_t(3)); }); }), 0.0);
return (truthy(i_52517) ? ({ const Value t110870 = ({ Value t110869 = made(SHAPE(1333), {Value(0.0), Value(1.0)}); element(t110869, element(({ Value t110868 = ({ const Value t110867 = get(T4_52514, NM(123), SITE(73573)); truthy(t110867) ? t110867 : Value(0.0); }); f23(i_52517, t110868, get(w_52515, NM(78), SITE(73574))); }), 0.0)); }); !t110870.none() ? t110870 : Value(2.0); }) : Value(0.0));
}
// argue 24859
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value t_53744 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.05 * num(({ const Value t114570[] = {Value((num(t_53744) * 5.0))}; call(G.sin2_846, undefined, t114570, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t114571[] = {Value((num(t_53744) * 8.0))}; call(G.sin2_846, undefined, t114571, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t114572[] = {Value((num(t_53744) * 6.0))}; call(G.sin2_846, undefined, t114572, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t114573[] = {Value((num(t_53744) * 4.0))}; call(G.sin2_846, undefined, t114573, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t114574[] = {Value((num(t_53744) * 7.0))}; call(G.sin2_846, undefined, t114574, uint32_t(1)); }))))});
}
// cough 24877
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value t_53756 = c[0]; 
double j_53757 = ({ Value t114592 = ({ const Value t114590[] = {Value(0.0), ({ const Value t114591[] = {Value((num(t_53756) * 11.0))}; call(G.sin2_846, undefined, t114591, uint32_t(1)); })}; call(G.max2_849, undefined, t114590, uint32_t(2)); }); (num(t114592) * ((Jmod(num(t_53756), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1364), {Value((0.12 + (0.16 * j_53757))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_53757))});
}
// drum 24963
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value t_53810 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t114687[] = {Value(0.0), ({ const Value t114688[] = {Value((num(t_53810) * 13.0))}; call(G.sin2_846, undefined, t114688, uint32_t(1)); })}; call(G.max2_849, undefined, t114687, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t114689[] = {Value(0.0), ({ const Value t114690[] = {Value(((num(t_53810) * 13.0) + 2.4))}; call(G.sin2_846, undefined, t114690, uint32_t(1)); })}; call(G.max2_849, undefined, t114689, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t114691[] = {Value((num(t_53810) * 6.5))}; call(G.sin2_846, undefined, t114691, uint32_t(1)); }))))});
}
// fill 24993
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value t_53830 = c[0]; 
return made(SHAPE(1391), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t114720[] = {Value((num(t_53830) * 0.5))}; call(G.sin2_846, undefined, t114720, uint32_t(1)); }))))});
}
// scratch 25030
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value t_53858 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t114762[] = {Value((num(t_53858) * 13.0))}; call(G.sin2_846, undefined, t114762, uint32_t(1)); })))))}), G.E_860, Value(0.12), Value(0.02)});
}
// creep 25057
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value t_53878 = c[0]; 
return made(SHAPE(1406), {Value(0.2), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t114799[] = {Value((num(t_53878) * 5.0))}; call(G.sin2_846, undefined, t114799, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 25994
Value w8171(const Call& c) { (void)c;   const Value s2_53901 = c.fn->held_()[0];  Value i_53903 = c[0]; 
return ({ const Value t114846[] = {({ Value t114847 = element(s2_53901, i_53903); add(t114847, element(s2_53901, i_53903)); }), Value(16.0)}; call(global(NM(1106), SITE(77699)), undefined, t114846, uint32_t(2)); });
}
// function 29175
Value w8245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_54234 = c.fn->held_()[0]; const Value side7_54235 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(78024)), NM(92), SITE(78025)))) {
return Value(array());
}
double m3_54236 = ({ double t115393 = G.CELL5_974; (t115393 / G.STEP3_975); }); double N8_54237 = (m3_54236 + (2.0 * G.PAD_976));
Value v_54239 = ({ const Value t115394 = global(NM(154), SITE(78026)); ({ const Value t115395[] = {made(SHAPE(11), {Value(N8_54237)}), Value(function(w8247, "", 2, {side7_54235, n3_54234, Value(m3_54236), self}, 2))}; invoke(t115394, NM(100), SITE(78027), t115395, uint32_t(2)); }); });

(void)(v_54239 = ({ Value t115397 = ({ Value t115396 = v_54239; f8248(t115396, G.HOLE_977, true); }); f8248(t115397, G.HOLE_977, false); }));
(void)(v_54239 = ({ Value t115399 = ({ Value t115398 = v_54239; f8248(t115398, G.LONG2_978, false); }); f8248(t115399, G.LONG2_978, true); }));
Value cut3_54241 = ({ const Value t115400 = v_54239; ({ const Value t115401[] = {Value(function(w8250, "", 2, {side7_54235, n3_54234, Value(m3_54236), self}, 2))}; invoke(t115400, NM(16), SITE(78028), t115401, uint32_t(1)); }); });
return ({ const Value t115402 = cut3_54241; ({ const Value t115403[] = {Value(G.PAD_976), Value((N8_54237 - G.PAD_976))}; invoke(t115402, NM(211), SITE(78029), t115403, uint32_t(2)); }); });
}
// function 30558
Value w8378(const Call& c) { (void)c;   const Value g_54695 = c.fn->held_()[0]; const Value lane3_54682 = c.fn->held_()[1];  Value q2_54696 = c[0]; 
return Value(((((!equal(q2_54696, g_54695) && equal(get(q2_54696, NM(519), SITE(79107)), lane3_54682)) && less(get(q2_54696, NM(122), SITE(79108)), Value(0.0), 3)) && ({ Value t116801 = get(q2_54696, NM(77), SITE(79109)); less(t116801, get(g_54695, NM(77), SITE(79110)), 1); })) && ({ Value t116802 = get(q2_54696, NM(77), SITE(79111)); less(t116802, get(g_54695, NM(914), SITE(79112)), 0); })));
}
// function 33959
Value w8472(const Call& c) { (void)c;   const Value from3_55005 = c.fn->held_()[0];  Value a2_55024 = c[0]; 
return ({ const Value t118106 = a2_55024; ({ const Value t118107[] = {Value((equal(from3_55005, TX(12)) ? (-1.0) : 1.0))}; invoke(t118106, NM(924), SITE(80264), t118107, uint32_t(1)); }); });
}
// function 37903
Value w8708(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_55731 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_55749 = c.fn->held_()[1]; const Value w_55732 = c.fn->held_()[2];  Value S37_55751 = c[0]; 
return ({ const Value t121583 = ({ const Value t121580 = ({ const Value t121578 = get(S37_55751, NM(826), SITE(83031)); !truthy(t121578) ? t121578 : get(get(S37_55751, NM(826), SITE(83032)), NM(4), SITE(83033)); }); !truthy(t121580) ? t121580 : Value(({ Value t121579 = get(get(S37_55751, NM(826), SITE(83034)), NM(901), SITE(83035)); equal(t121579, zn_55731->v); })); }); !truthy(t121583) ? t121583 : Value(({ Value t121582 = ({ const Value t121581[] = {Value((num(get(get(S37_55751, NM(826), SITE(83036)), NM(7), SITE(83037))) - num(x_55749)))}; call(G.abs7_1164, undefined, t121581, uint32_t(1)); }); less(t121582, Value((num(add(get(get(S37_55751, NM(826), SITE(83038)), NM(4), SITE(83039)), w_55732)) / 2.0)), 0); })); });
}
// pram 38396
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value K_56276 = c[0]; Value a2_56277 = c[1]; Value x_56278 = c[2]; Value y_56279 = c[3]; Value m3_56280 = c[4]; Value t_56281 = c[5]; Value line8_56282 = c[6]; 
Value P14_56283 = ({ const Value t122368[] = {K_56276, a2_56277, x_56278, y_56279, m3_56280, line8_56282}; call(G.pen2_1186, undefined, t122368, uint32_t(6)); });
(void)({ const Value t122369[] = {P14_56283, t_56281, Value((-0.26)), Value(0.13)}; call(G.wheel2_1187, undefined, t122369, uint32_t(4)); });
(void)({ const Value t122370[] = {P14_56283, t_56281, Value(0.26), Value(0.13)}; call(G.wheel2_1187, undefined, t122370, uint32_t(4)); });
(void)({ const Value t122371 = P14_56283; ({ const Value t122372[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t122373[] = {({ const Value t122374 = get(a2_56277, NM(149), SITE(83517)); truthy(t122374) ? t122374 : TX(6736); })}; call(t_56281, undefined, t122373, uint32_t(1)); })}; invoke(t122371, NM(278), SITE(83518), t122372, uint32_t(2)); }); });
(void)({ const Value t122375 = P14_56283; ({ const Value t122376[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t122377[] = {TX(81)}; call(t_56281, undefined, t122377, uint32_t(1)); }), Value(0.03)}; invoke(t122375, NM(48), SITE(83519), t122376, uint32_t(3)); }); });
(void)({ const Value t122378 = get(P14_56283, NM(128), SITE(83520)); invoke(t122378, NM(159), SITE(83521), nullptr, uint32_t(0)); });
(void)({ const Value t122379 = get(P14_56283, NM(128), SITE(83522)); ({ const Value t122380[] = {({ const Value t122381 = P14_56283; ({ const Value t122382[] = {Value(0.1)}; invoke(t122381, NM(83), SITE(83523), t122382, uint32_t(1)); }); }), ({ const Value t122383 = P14_56283; ({ const Value t122384[] = {Value(0.7)}; invoke(t122383, NM(241), SITE(83524), t122384, uint32_t(1)); }); }), Value((0.28 * num(m3_56280))), (less(get(a2_56277, NM(114), SITE(83525)), Value(0.0), 1) ? Value(((-num(G.PI8_1166)) / 2.0)) : G.PI8_1166), Value((less(get(a2_56277, NM(114), SITE(83526)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1166) * 1.5)))}; invoke(t122379, NM(175), SITE(83527), t122380, uint32_t(5)); }); });
(void)({ const Value t122385 = get(P14_56283, NM(128), SITE(83528)); ({ const Value t122386[] = {({ const Value t122387 = P14_56283; ({ const Value t122388[] = {Value(0.1)}; invoke(t122387, NM(83), SITE(83529), t122388, uint32_t(1)); }); }), ({ const Value t122389 = P14_56283; ({ const Value t122390[] = {Value(0.7)}; invoke(t122389, NM(241), SITE(83530), t122390, uint32_t(1)); }); })}; invoke(t122385, NM(165), SITE(83531), t122386, uint32_t(2)); }); });
(void)({ Value t122394 = get(P14_56283, NM(128), SITE(83533)); ({ const Value t122393 = ({ const Value t122391[] = {({ const Value t122392 = get(a2_56277, NM(149), SITE(83532)); truthy(t122392) ? t122392 : TX(6736); })}; call(t_56281, undefined, t122391, uint32_t(1)); }); set(t122394, NM(25), t122393, SITE(83534)); t122393; }); });
(void)({ const Value t122395 = get(P14_56283, NM(128), SITE(83535)); invoke(t122395, NM(161), SITE(83536), nullptr, uint32_t(0)); });
return undefined;
}
// function 38650
Value w8830(const Call& c) { (void)c;     Value q2_56488 = c[0]; Value r_56489 = c[1]; 
return add(q2_56488, element(r_56489, 1.0));
}
// clamp7 40898
Value w8895(const Call& c) { (void)c;     Value v_56804 = c[0]; Value t123743 = c[1]; if (t123743.undef()) t123743 = Value(0.0); Value a2_56805 = t123743; Value t123744 = c[2]; if (t123744.undef()) t123744 = Value(1.0); Value b_56806 = t123744; 
return (less(v_56804, a2_56805, 0) ? a2_56805 : (less(v_56804, b_56806, 1) ? b_56806 : v_56804));
}
// draw 41435
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value x_56947 = c[0]; Value w_56948 = c[1]; Value h4_56949 = c[2]; Value r_56950 = c[3]; 
(void)({ const Value t123963 = TX(6893); set(x_56947, NM(25), t123963, SITE(84710)); t123963; });
(void)({ const Value t123964 = x_56947; ({ const Value t123965[] = {Value(0.0), Value(0.0), w_56948, h4_56949}; invoke(t123964, NM(44), SITE(84711), t123965, uint32_t(4)); }); });
(void)({ const Value t123966[] = {x_56947, w_56948, h4_56949, r_56950, listed({TX(6894), TX(6895), TX(6896)}), Value(46.0), Value(0.14)}; call(G.cloudy_1259, undefined, t123966, uint32_t(7)); });
{ double i_56951 = 0.0;
for (; (i_56951 < 300.0); (i_56951 = (i_56951 + 1.0))) {
{
(void)({ const Value t123969 = ({ Value t123968 = listed({TX(6897), TX(6898), TX(6899)}); element(t123968, Jmod(i_56951, 3.0)); }); set(x_56947, NM(25), t123969, SITE(84712)); t123969; });
(void)({ const double t123970 = 0.55; set(x_56947, NM(45), Value(t123970), SITE(84713)); t123970; });
(void)({ const Value t123971 = x_56947; invoke(t123971, NM(159), SITE(84714), nullptr, uint32_t(0)); });
(void)({ const Value t123972 = x_56947; ({ const Value t123973[] = {Value((num(call(r_56950, undefined, nullptr, uint32_t(0))) * num(w_56948))), Value((num(h4_56949) * (1.0 - Jpow(num(call(r_56950, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56950, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t123972, NM(175), SITE(84715), t123973, uint32_t(5)); }); });
(void)({ const Value t123974 = x_56947; invoke(t123974, NM(161), SITE(84716), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123975 = 1.0; set(x_56947, NM(45), Value(t123975), SITE(84717)); t123975; });
return undefined;
}
// darkRed 41545
Value w8931(const Call& c) { (void)c;     Value b_56995 = c[0]; 
return Value((((less(element(b_56995, 0.0), Value(124.0), 0) && less(element(b_56995, 0.0), Value(34.0), 1)) && ({ Value t124073 = element(b_56995, 0.0); less(t124073, Value((num(element(b_56995, 1.0)) * 1.8)), 1); })) && ({ Value t124074 = element(b_56995, 0.0); less(t124074, Value((num(element(b_56995, 2.0)) * 1.4)), 1); })));
}
// function 44755
Value w8985(const Call& c) { (void)c;     Value v_57171 = c[0]; 
return ({ const Value t124452 = ({ const Value t124450 = Value(Jround(num(v_57171))); ({ const Value t124451[] = {Value(16.0)}; invoke(t124450, NM(986), SITE(84975), t124451, uint32_t(1)); }); }); ({ const Value t124453[] = {Value(2.0), TX(10)}; invoke(t124452, NM(987), SITE(84976), t124453, uint32_t(2)); }); });
}
// SIZE 46153
Value w9037(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1493;
}
// extinguisher 46175
Value w9059(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1539;
}
// function 46541
Value w9168(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value someLane_57412 = c.fn->held_()[1]; const Value on13_57421 = c.fn->held_()[2]; const Value area5_57404 = c.fn->held_()[3]; const Value j_57394 = c.fn->held_()[4]; const bool slabs2_57414 = truthy(c.fn->held_()[5]); const Value w_57396 = c.fn->held_()[6]; const Value free4_57406 = c.fn->held_()[7]; const Value N8_57399 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57571 = c[0]; 
double X_57572 = (S03_57398 + ({ Value t125254 = ({ const Value t125253[] = {Value(0.0)}; call(h4_57571, undefined, t125253, uint32_t(1)); }); (num(t125254) * G.CELL7_1340); })); double o_57573 = ({ double t125257 = f9148(Value(X_57572), ({ const Value t125255[] = {Value(1.0)}; call(h4_57571, undefined, t125255, uint32_t(1)); }), w_57396); (t125257 + ((num(({ const Value t125256[] = {Value(2.0)}; call(h4_57571, undefined, t125256, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9150(Value((X_57572 - 2.0)), Value((X_57572 + 2.0)), free4_57406, N8_57399))) {
(void)({ Value t125265 = ({ const Value t125258 = self; ({ const Value t125259[] = {Value(X_57572), Value(o_57573), Value((0.16 + (0.2 * num(({ const Value t125260[] = {Value(3.0)}; call(h4_57571, undefined, t125260, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t125261[] = {Value(4.0)}; call(h4_57571, undefined, t125261, uint32_t(1)); }))))), ({ double t125264 = (num(j_57394) * 5.0); add(Value(t125264), ({ const Value t125262[] = {Value((num(({ const Value t125263[] = {Value(5.0)}; call(h4_57571, undefined, t125263, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125262, uint32_t(1)); })); })}; invoke(t125258, NM(1795), SITE(85362), t125259, uint32_t(5)); }); }); f9138(t125265, Value((slabs2_57414 ? 0.76 : 0.82)), made(SHAPE(196), {Value(0.5)}), out10_57395); });
}
return undefined;
}
// function 46671
Value w9193(const Call& c) { (void)c;     Value p_57714 = c[0]; Value q2_57715 = c[1]; 
return Value((num(p_57714) - num(q2_57715)));
}
// function 47146
Value w9228(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_58022 = c.fn->held_()[0]; const Value ph_58017 = c.fn->held_()[1]; const Value l_58019 = c.fn->held_()[2];  Value x_58024 = c[0]; Value y_58025 = c[1]; 
Value m3_58026 = ({ const Value t125958[] = {add(Value((num(x_58024) * 0.1)), q0_58022), Value(({ double t125959 = (num(y_58025) * 0.1); (t125959 + (num(ph_58017) * 0.008)); }))}; call(G.fb_1378, undefined, t125958, uint32_t(2)); }); Value m22_58027 = ({ const Value t125960[] = {Value((num(x_58024) * 0.5)), add(Value((num(y_58025) * 0.5)), q0_58022)}; call(G.fb_1378, undefined, t125960, uint32_t(2)); });
double a2_58028 = 0.0;
for (Walk t125961(l_58019); t125961.next();) { const Value t125962 = listOf(t125961.now()); Value cx_58029 = element(t125962, 0.0); Value cy_58030 = element(t125962, 1.0); Value L3_58031 = element(t125962, 2.0); Value w_58032 = element(t125962, 3.0); Value an2_58033 = element(t125962, 4.0); Value bow4_58034 = element(t125962, 5.0); Value k_58035 = element(t125962, 6.0); Value s2_58036 = element(t125962, 7.0); Value fan3_58037 = element(t125962, 8.0);
{
double dx_58038 = (num(x_58024) - num(cx_58029)); double dy_58039 = (num(y_58025) - num(cy_58030)); double c2_58040 = std::cos(num(an2_58033)); double q2_58041 = std::sin(num(an2_58033)); double u_58042 = (((dx_58038 * c2_58040) + (dy_58039 * q2_58041)) / num(L3_58031));
if (((u_58042 < (-1.2)) || (u_58042 > 1.2))) {
continue;
}
double v_58043 = ({ double t125964 = ({ double t125963 = ((((-dx_58038) * q2_58041) + (dy_58039 * c2_58040)) - (((num(bow4_58034) * num(w_58032)) * 1.6) * ((u_58042 * u_58042) - 0.3))); (t125963 + (0.05 * num(m3_58026))); }); (t125964 / (num(w_58032) * (1.0 + (num(fan3_58037) * u_58042)))); });
if (((v_58043 < (-2.4)) || (v_58043 > 2.4))) {
continue;
}
Value th2_58044 = ({ const Value t125965[] = {add(Value((u_58042 * 0.055)), s2_58036), Value(((v_58043 * 0.16) + (num(s2_58036) * 0.7)))}; call(G.fb_1378, undefined, t125965, uint32_t(2)); }); Value t2_58045 = ({ const Value t125966[] = {Value(((u_58042 * 0.08) - num(s2_58036))), Value(((v_58043 * 0.46) + (0.012 * num(m22_58027))))}; call(G.fb_1378, undefined, t125966, uint32_t(2)); }); Value t3_58046 = ({ const Value t125967[] = {add(Value((u_58042 * 0.13)), s2_58036), Value(((v_58043 * 1.05) + (0.02 * num(m22_58027))))}; call(G.fb_1378, undefined, t125967, uint32_t(2)); }); double e_58047 = (std::exp((((-v_58043) * v_58043) * 1.3)) * (1.0 - num(({ const Value t125968[] = {Value(({ double t125969 = (std::fabs(u_58042) + (0.5 * num(th2_58044))); (t125969 + (0.35 * num(m22_58027))); })), Value(0.3), Value(1.0)}; call(G.ease_225, undefined, t125968, uint32_t(3)); }))));
(void)(a2_58028 = ({ double t125975 = a2_58028; (t125975 + ({ double t125974 = (e_58047 * num(k_58035)); (t125974 * num(({ const Value t125970[] = {Value(({ double t125973 = ({ double t125972 = ({ double t125971 = (0.3 + (1.15 * num(th2_58044))); (t125971 + (0.85 * num(t2_58045))); }); (t125972 + (0.5 * num(t3_58046))); }); (t125973 + (0.35 * num(m22_58027))); }))}; call(G.clamp4_222, undefined, t125970, uint32_t(1)); }))); })); }));
}
}
(void)(a2_58028 = (1.0 - std::exp(((-1.7) * a2_58028))));
(void)(G.A_1380 = Value(a2_58028));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.22 * (1.0 - a2_58028))));
return undefined;
}
// deck 47289
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58240 = c[0]; Value ph_58241 = c[1]; Value r_58242 = c[2]; Value p_58243 = c[3]; 
Value a2_58244 = ({ const Value t126178[] = {Value((-0.5)), Value(0.5)}; call(r_58242, undefined, t126178, uint32_t(2)); }); double ca_58245 = std::cos(num(a2_58244)); double sa_58246 = std::sin(num(a2_58244)); Value s0_58247 = ({ const Value t126179[] = {s2_58240, Value(7.0)}; call(G.hash_226, undefined, t126179, uint32_t(2)); }); Value s1_58248 = ({ const Value t126180[] = {s2_58240, Value(8.0)}; call(G.hash_226, undefined, t126180, uint32_t(2)); }); Value torn_58249 = ({ const Value t126181[] = {Value(0.6), Value(1.25)}; call(r_58242, undefined, t126181, uint32_t(2)); }); Value gap3_58250 = ({ const Value t126182 = get(p_58243, NM(303), SITE(85469)); !t126182.none() ? t126182 : Value(0.12); });
return Value(function(w9250, "", 3, {Value(ca_58245), Value(sa_58246), s0_58247, s1_58248, ph_58241, torn_58249, p_58243, gap3_58250}, 2));
}
// seat 49324
Value w9359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58799 = c[0]; Value col_58800 = c[1]; Value y_58801 = c[2]; 
(void)({ const Value t127954 = col_58800; set(c2_58799, NM(158), t127954, SITE(87117)); t127954; });
Value w_58802 = get(c2_58799, NM(162), SITE(87118));
(void)({ const double t127955 = Jmax(0.07, (num(w_58802) * 1.3)); set(c2_58799, NM(162), Value(t127955), SITE(87119)); t127955; });
(void)({ const Value t127956 = c2_58799; invoke(t127956, NM(159), SITE(87120), nullptr, uint32_t(0)); });
(void)({ const Value t127957 = c2_58799; ({ const Value t127958[] = {Value((-0.22)), y_58801}; invoke(t127957, NM(166), SITE(87121), t127958, uint32_t(2)); }); });
(void)({ const Value t127959 = c2_58799; ({ const Value t127960[] = {Value((-0.18)), add(y_58801, Value(0.45))}; invoke(t127959, NM(165), SITE(87122), t127960, uint32_t(2)); }); });
(void)({ const Value t127961 = c2_58799; ({ const Value t127962[] = {Value((-0.3)), add(y_58801, Value(0.95))}; invoke(t127961, NM(165), SITE(87123), t127962, uint32_t(2)); }); });
(void)({ const Value t127963 = c2_58799; ({ const Value t127964[] = {Value(0.24), y_58801}; invoke(t127963, NM(166), SITE(87124), t127964, uint32_t(2)); }); });
(void)({ const Value t127965 = c2_58799; ({ const Value t127966[] = {Value(0.2), add(y_58801, Value(0.45))}; invoke(t127965, NM(165), SITE(87125), t127966, uint32_t(2)); }); });
(void)({ const Value t127967 = c2_58799; ({ const Value t127968[] = {Value((-0.18)), add(y_58801, Value(0.45))}; invoke(t127967, NM(165), SITE(87126), t127968, uint32_t(2)); }); });
(void)({ const Value t127969 = c2_58799; ({ const Value t127970[] = {Value(0.2), add(y_58801, Value(0.45))}; invoke(t127969, NM(166), SITE(87127), t127970, uint32_t(2)); }); });
(void)({ const Value t127971 = c2_58799; ({ const Value t127972[] = {Value(0.2), add(y_58801, Value(0.66))}; invoke(t127971, NM(165), SITE(87128), t127972, uint32_t(2)); }); });
(void)({ const Value t127973 = c2_58799; ({ const Value t127974[] = {Value((-0.23)), add(y_58801, Value(0.66))}; invoke(t127973, NM(165), SITE(87129), t127974, uint32_t(2)); }); });
(void)({ const Value t127975 = c2_58799; invoke(t127975, NM(163), SITE(87130), nullptr, uint32_t(0)); });
(void)({ const Value t127976 = w_58802; set(c2_58799, NM(162), t127976, SITE(87131)); t127976; });
return undefined;
}
// P14 49565
Value w9377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58890 = c.fn->held_()[0]; const Value y_58891 = c.fn->held_()[1];  Value col_58913 = c[0]; Value a2_58914 = c[1]; 
return ({ const Value t128335 = self; ({ const Value t128336[] = {K_58890, get(y_58891, NM(108), SITE(87384)), col_58913, a2_58914}; invoke(t128335, NM(267), SITE(87385), t128336, uint32_t(4)); }); });
}
// mix6 51021
Value w9487(const Call& c) { (void)c;     Value a2_60019 = c[0]; Value b_60020 = c[1]; Value u_60021 = c[2]; 
return add(a2_60019, Value(((num(b_60020) - num(a2_60019)) * num(u_60021))));
}
// fade 51232
Value w9513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60141 = c[0]; Value f3_60142 = c[1]; 
if (less(a2_60141, Value(0.005), 0)) {
return undefined;
}
Value x_60143 = get(self, NM(7), SITE(89438)); Value was_60144 = get(x_60143, NM(45), SITE(89439));
(void)({ const double t130837 = (num(was_60144) * Jmin(1.0, num(a2_60141))); set(x_60143, NM(45), Value(t130837), SITE(89440)); t130837; });
(void)({ const Value t130838[] = {self}; call(f3_60142, undefined, t130838, uint32_t(1)); });
(void)({ const Value t130839 = was_60144; set(x_60143, NM(45), t130839, SITE(89441)); t130839; });
return undefined;
}
// function 52880
Value w9676(const Call& c) { (void)c;   const Value l_60721 = c.fn->held_()[0]; const Value f3_60708 = c.fn->held_()[1]; const Value dz_60709 = c.fn->held_()[2]; const Value PX_60705 = c.fn->held_()[3]; const Value PY_60706 = c.fn->held_()[4]; const Value H6_60716 = c.fn->held_()[5]; const Value box10_60703 = c.fn->held_()[6]; const Value right_60704 = c.fn->held_()[7]; const Value c2_60713 = c.fn->held_()[8]; const Value css12_60710 = c.fn->held_()[9]; const Value mixc16_60711 = c.fn->held_()[10]; const Value K_60702 = c.fn->held_()[11]; const Value L3_60712 = c.fn->held_()[12]; const Value WHITE32_60714 = c.fn->held_()[13]; const Value BLACK22_60715 = c.fn->held_()[14];   
for (Walk t132357(l_60721); t132357.next();) { Value p_60722 = t132357.now();
{
double m3_60723 = (num(f3_60708) / num(add(get(p_60722, NM(108), SITE(90349)), dz_60709))); Value x_60724 = ({ const Value t132358[] = {get(p_60722, NM(83), SITE(90350)), get(p_60722, NM(108), SITE(90351))}; call(PX_60705, undefined, t132358, uint32_t(2)); }); Value y_60725 = ({ const Value t132359[] = {({ Value t132361 = ({ const Value t132360[] = {get(p_60722, NM(83), SITE(90352))}; call(H6_60716, undefined, t132360, uint32_t(1)); }); add(t132361, get(p_60722, NM(182), SITE(90353))); }), get(p_60722, NM(108), SITE(90354))}; call(PY_60706, undefined, t132359, uint32_t(2)); });
if ((less(x_60724, Value((num(get(box10_60703, NM(7), SITE(90355))) - 40.0)), 0) || less(x_60724, add(right_60704, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_60722, NM(1307), SITE(90356)))) {
{
double u_60726 = ({ Value t132362 = get(p_60722, NM(122), SITE(90357)); (num(t132362) / num(get(p_60722, NM(75), SITE(90358)))); });
(void)({ double t132364 = (num(y_60725) - ((num(get(p_60722, NM(126), SITE(90359))) * m3_60723) * 0.3)); double t132365 = (num(get(p_60722, NM(126), SITE(90360))) * m3_60723); Value t132366 = get(p_60722, NM(173), SITE(90361)); double t132367 = (({ Value t132363 = get(p_60722, NM(135), SITE(90362)); (num(t132363) * Jmin(1.0, (num(get(p_60722, NM(122), SITE(90363))) * 14.0))); }) * Jpow((1.0 - u_60726), 1.3)); f66(c2_60713, x_60724, Value(t132364), t132365, t132366, Value(t132367), get(p_60722, NM(115), SITE(90364))); });
}
} else {
{
bool blade_60727 = (equal(get(p_60722, NM(56), SITE(90365)), TX(669)) && less(get(p_60722, NM(236), SITE(90366)), Value(0.4), 0)); double r_60728 = (equal(get(p_60722, NM(56), SITE(90369)), TX(1577)) ? Jmax(0.6, ((num(get(p_60722, NM(126), SITE(90367))) * 0.45) * m3_60723)) : Jmax(0.55, (num(get(p_60722, NM(126), SITE(90368))) * m3_60723)));
(void)({ const Value t132374 = ({ const Value t132368[] = {(blade_60727 ? ({ const Value t132369[] = {({ const Value t132370 = get(K_60702, NM(171), SITE(90370)); ({ const Value t132371[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t132370, NM(267), SITE(90371), t132371, uint32_t(1)); }); }), get(L3_60712, NM(78), SITE(90372)), Value(0.1)}; call(mixc16_60711, undefined, t132369, uint32_t(3)); }) : (less(get(p_60722, NM(236), SITE(90377)), Value(0.75), 1) ? ({ const Value t132372[] = {get(p_60722, NM(173), SITE(90373)), WHITE32_60714, Value(0.2)}; call(mixc16_60711, undefined, t132372, uint32_t(3)); }) : ({ const Value t132373[] = {get(p_60722, NM(173), SITE(90374)), BLACK22_60715, Value((equal(get(p_60722, NM(56), SITE(90376)), TX(1577)) ? 0.05 : (0.3 + (0.25 * num(get(p_60722, NM(236), SITE(90375)))))))}; call(mixc16_60711, undefined, t132373, uint32_t(3)); }))), Value(0.92)}; call(css12_60710, undefined, t132368, uint32_t(2)); }); set(c2_60713, NM(25), t132374, SITE(90378)); t132374; });
if (blade_60727) {
{
double a2_60729 = ({ double t132376 = (num(get(p_60722, NM(236), SITE(90379))) * 40.0); (t132376 + ({ double t132375 = (num(get(p_60722, NM(122), SITE(90380))) * 13.0); (t132375 * num(get(p_60722, NM(77), SITE(90381)))); })); }); double q2_60730 = (0.1 * m3_60723);
(void)({ const Value t132377 = c2_60713; invoke(t132377, NM(159), SITE(90382), nullptr, uint32_t(0)); });
(void)({ const Value t132378 = c2_60713; ({ const Value t132379[] = {Value((num(x_60724) - (q2_60730 * std::cos(a2_60729)))), Value((num(y_60725) - (q2_60730 * std::sin(a2_60729))))}; invoke(t132378, NM(166), SITE(90383), t132379, uint32_t(2)); }); });
(void)({ const Value t132380 = c2_60713; ({ const Value t132381[] = {add(x_60724, Value((q2_60730 * std::cos(a2_60729)))), add(y_60725, Value((q2_60730 * std::sin(a2_60729))))}; invoke(t132380, NM(165), SITE(90384), t132381, uint32_t(2)); }); });
(void)({ const double t132382 = 1.0; set(c2_60713, NM(162), Value(t132382), SITE(90385)); t132382; });
(void)({ const Value t132383 = get(c2_60713, NM(25), SITE(90386)); set(c2_60713, NM(158), t132383, SITE(90387)); t132383; });
(void)({ const Value t132384 = c2_60713; invoke(t132384, NM(163), SITE(90388), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t132385 = c2_60713; ({ const Value t132386[] = {Value((num(x_60724) - r_60728)), Value((num(y_60725) - (r_60728 * 0.8))), Value((2.0 * r_60728)), Value((1.6 * r_60728))}; invoke(t132385, NM(44), SITE(90389), t132386, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// constructor 53950
Value w9718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t132661 = 0.0; set(self, NM(95), Value(t132661), SITE(90469)); t132661; });
(void)({ const double t132662 = 0.0; set(self, NM(77), Value(t132662), SITE(90470)); t132662; });
(void)({ const double t132663 = 0.0; set(self, NM(122), Value(t132663), SITE(90471)); t132663; });
return self;
}
// function 54856
Value w9787(const Call& c) { (void)c;   const Value f3_61316 = c.fn->held_()[0];  Value __61317 = c[0]; Value i_61318 = c[1]; 
return ({ const Value t133469[] = {add(i_61318, Value(1.0))}; call(f3_61316, undefined, t133469, uint32_t(1)); });
}
// edgeOf 54974
Value w9800(const Call& c) { Globals& G = *now_; (void)c;     Value col_61369 = c[0]; Value line8_61370 = c[1]; 
return ({ const Value t133614[] = {({ const Value t133615[] = {col_61369, line8_61370, Value(0.34)}; call(G.mixc2_1629, undefined, t133615, uint32_t(3)); }), ({ const Value t133616[] = {col_61369, G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t133616, uint32_t(3)); }), ({ const Value t133617[] = {Value(({ double t133619 = ({ double t133618 = (num(element(col_61369, 0.0)) * 0.3); (t133618 + (num(element(col_61369, 1.0)) * 0.59)); }); (t133619 + (num(element(col_61369, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_225, undefined, t133617, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t133614, uint32_t(3)); });
}
// cowfight 61409
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62641 = c[0]; Value q2_62642 = c[1]; Value T4_62643 = c[2]; 
if (!truthy(({ const Value t136668[] = {K_62641}; call(G.out4_1856, undefined, t136668, uint32_t(1)); }))) {
return undefined;
}
Value P14_62644 = f126(K_62641, T4_62643, undefined); double u_62645 = (0.5 * std::sin((num(get(K_62641, NM(123), SITE(93009))) * 0.5)));
(void)({ const Value t136669 = K_62641; ({ const Value t136670[] = {TX(451), Value(((num(get(q2_62642, NM(77), SITE(93010))) - 1.2) + u_62645)), get(q2_62642, NM(108), SITE(93011)), made(SHAPE(399), {Value(1.0), Value((num(get(K_62641, NM(123), SITE(93012))) * 0.8)), TX(7373), get(K_62641, NM(123), SITE(93013))})}; invoke(t136669, NM(946), SITE(93014), t136670, uint32_t(4)); }); });
(void)({ const Value t136671 = K_62641; ({ const Value t136672[] = {TX(451), add(add(get(q2_62642, NM(77), SITE(93015)), Value(1.9)), Value(u_62645)), get(q2_62642, NM(108), SITE(93016)), made(SHAPE(399), {Value((-1.0)), Value((num(get(K_62641, NM(123), SITE(93017))) * 0.8)), TX(7374), get(K_62641, NM(123), SITE(93018))})}; invoke(t136671, NM(946), SITE(93019), t136672, uint32_t(4)); }); });
(void)({ const Value t136673 = P14_62644; ({ const Value t136674[] = {({ Arr* t136675 = array(3); t136675->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t136675->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t136675, ({ const Value t136676 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t136677[] = {Value(function(w10035, "", 1, {}, 2))}; invoke(t136676, NM(16), SITE(93020), t136677, uint32_t(1)); }); })); Value{t136675}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t136673, NM(246), SITE(93021), t136674, uint32_t(3)); }); });
{ double e_62647 = 0.0;
for (; (e_62647 < 10.0); (e_62647 = (e_62647 + 1.0))) {
(void)({ const Value t136679[] = {K_62641, q2_62642, Value(((e_62647 < 5.0) ? ((-10.4) + (e_62647 * 1.1)) : (1.0 + (e_62647 * 1.05)))), made(SHAPE(1596), {Value(((e_62647 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_62647, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7375)}), Value(e_62647)}; call(G.one3_1859, undefined, t136679, uint32_t(5)); });
} }
return undefined;
}
// crater 62843
Value w10154(const Call& c) { Globals& G = *now_; (void)c;     Value K_63169 = c[0]; Value i_63170 = c[1]; Value T4_63171 = c[2]; 
const Value t137870 = T4_63171; needObject(t137870); Value r_63172 = get(t137870, NM(126), SITE(93686)); const Value t137871 = K_63169; needObject(t137871); Value c2_63173 = get(t137871, NM(128), SITE(93687)); Value css12_63174 = get(t137871, NM(233), SITE(93688)); Value mixc16_63175 = get(t137871, NM(234), SITE(93689)); Value L3_63176 = get(t137871, NM(171), SITE(93690)); double m3_63177 = (num(get(T4_63171, NM(235), SITE(93691))) * 1.7); Value P14_63178 = ({ const Value t137872[] = {K_63169, get(T4_63171, NM(83), SITE(93692)), add(get(T4_63171, NM(8), SITE(93693)), Value(2.0)), Value(m3_63177), get(T4_63171, NM(48), SITE(93694))}; call(G.pen4_1892, undefined, t137872, uint32_t(5)); }); double w_63179 = 230.0; double h4_63180 = 78.0; Value col_63181 = ({ const Value t137873[] = {({ const Value t137874[] = {({ const Value t137875 = K_63169; ({ const Value t137876[] = {get(i_63170, NM(108), SITE(93695)), ({ const Value t137877 = L3_63176; ({ const Value t137878[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t137877, NM(267), SITE(93696), t137878, uint32_t(1)); }); })}; invoke(t137875, NM(284), SITE(93697), t137876, uint32_t(2)); }); }), get(L3_63176, NM(78), SITE(93698)), Value(0.2)}; call(mixc16_63175, undefined, t137874, uint32_t(3)); })}; call(css12_63174, undefined, t137873, uint32_t(1)); });
(void)({ const Value t137879 = P14_63178; ({ const Value t137880[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t137881[] = {({ const Value t137882[] = {({ const Value t137883 = K_63169; ({ const Value t137884[] = {get(i_63170, NM(108), SITE(93699)), ({ const Value t137885 = L3_63176; ({ const Value t137886[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t137885, NM(267), SITE(93700), t137886, uint32_t(1)); }); })}; invoke(t137883, NM(284), SITE(93701), t137884, uint32_t(2)); }); }), get(L3_63176, NM(78), SITE(93702)), Value(0.2)}; call(mixc16_63175, undefined, t137882, uint32_t(3)); })}; call(css12_63174, undefined, t137881, uint32_t(1)); }), Value(false)}; invoke(t137879, NM(245), SITE(93703), t137880, uint32_t(3)); }); });
(void)({ const Value t137887 = P14_63178; ({ const Value t137888[] = {listed({listed({Value((-w_63179)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_63180 - 6.0))}), listed({Value((-70.0)), Value(h4_63180)}), listed({Value((-30.0)), Value((h4_63180 - 9.0))}), listed({Value(24.0), Value((h4_63180 - 12.0))}), listed({Value(66.0), Value((h4_63180 - 3.0))}), listed({Value(80.0), Value((h4_63180 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_63179), Value(4.0)})}), col_63181}; invoke(t137887, NM(245), SITE(93704), t137888, uint32_t(2)); }); });
(void)({ const Value t137889 = P14_63178; ({ const Value t137890[] = {listed({listed({Value((-70.0)), Value(h4_63180)}), listed({Value((-30.0)), Value((h4_63180 - 9.0))}), listed({Value(24.0), Value((h4_63180 - 12.0))}), listed({Value(66.0), Value((h4_63180 - 3.0))}), listed({Value(30.0), Value((h4_63180 - 20.0))}), listed({Value((-34.0)), Value((h4_63180 - 17.0))})}), ({ const Value t137891[] = {G.BLACK8_1887, Value(0.35)}; call(css12_63174, undefined, t137891, uint32_t(2)); }), Value(false)}; invoke(t137889, NM(245), SITE(93705), t137890, uint32_t(3)); }); });
Value d_63182 = ({ const Value t137892[] = {K_63169}; call(G.sunSide_1918, undefined, t137892, uint32_t(1)); }); Value l_63183 = Value(array());
{ double e_63184 = 0.0;
for (; (e_63184 < 9.0); (e_63184 = (e_63184 + 1.0))) {
{
double a2_63185 = ((-1.0) + (e_63184 / 4.0));
(void)({ const Value t137894 = l_63183; ({ const Value t137895[] = {listed({listed({Value((a2_63185 * 66.0)), Value((h4_63180 - 12.0))}), listed({Value((a2_63185 * (120.0 + (20.0 * num(({ const Value t137896[] = {Value(e_63184)}; call(r_63172, undefined, t137896, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_63185 * (170.0 + (30.0 * num(({ const Value t137897[] = {Value((e_63184 + 9.0))}; call(r_63172, undefined, t137897, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t137894, NM(2), SITE(93706), t137895, uint32_t(1)); }); });
}
} }
(void)({ const Value t137898 = P14_63178; ({ const Value t137899[] = {l_63183, ({ const Value t137900[] = {G.BLACK8_1887, Value(0.22)}; call(css12_63174, undefined, t137900, uint32_t(2)); }), Value(0.8)}; invoke(t137898, NM(246), SITE(93707), t137899, uint32_t(3)); }); });
(void)({ const Value t137901 = P14_63178; ({ const Value t137902[] = {listed({listed({Value((num(d_63182) * (-6.0))), Value((h4_63180 - 13.0))}), listed({Value((num(d_63182) * (-70.0))), Value((h4_63180 - 4.0))}), listed({Value((num(d_63182) * (-84.0))), Value((h4_63180 - 6.0))}), listed({Value((num(d_63182) * (-150.0))), Value(26.0)}), listed({Value((num(d_63182) * (-w_63179))), Value(4.0)}), listed({Value((num(d_63182) * (-40.0))), Value(6.0)}), listed({Value((num(d_63182) * (-30.0))), Value(40.0)})}), ({ const Value t137903[] = {G.BLACK8_1887, Value((0.26 * num(add(Value(0.3), get(L3_63176, NM(262), SITE(93708))))))}; call(css12_63174, undefined, t137903, uint32_t(2)); }), Value(false)}; invoke(t137901, NM(245), SITE(93709), t137902, uint32_t(3)); }); });
return undefined;
}
// function 63403
Value w10214(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63556 = c.fn->held_()[0]; const Value P14_63559 = c.fn->held_()[1]; const Value q2_63557 = c.fn->held_()[2]; const Value T4_63558 = c.fn->held_()[3];   
(void)({ const Value t139205[] = {K_63556, P14_63559, Value(0.0), get(q2_63557, NM(110), SITE(94586))}; call(G.lyingDog_1934, undefined, t139205, uint32_t(4)); });
if (less(({ const Value t139206 = T4_63558; ({ const Value t139207[] = {Value(2.0)}; invoke(t139206, NM(126), SITE(94587), t139207, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139208[] = {K_63556, P14_63559, Value(2.4), add(get(q2_63557, NM(110), SITE(94588)), Value(1.0))}; call(G.lyingDog_1934, undefined, t139208, uint32_t(4)); });
}
return undefined;
}
// share 64230
Value w10293(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63930 = c.fn->held_()[0]; const Value sd_63939 = c.fn->held_()[1]; const Value n3_63931 = c.fn->held_()[2]; const Value z_63932 = c.fn->held_()[3];  Value X_63948 = c[0]; 
return Value(({ Value t140034 = ({ const Value t140030 = ({ const Value t140029[] = {K_63930, TX(6394)}; call(G.share_1956, undefined, t140029, uint32_t(2)); }); ({ const Value t140031[] = {X_63948}; call(t140030, undefined, t140031, uint32_t(1)); }); }); (num(t140034) * num(({ const Value t140032[] = {({ const Value t140033[] = {sd_63939, add(Value(1757.0), n3_63931), Value((num(X_63948) / (num(z_63932) * 0.5)))}; call(G.noise_227, undefined, t140033, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_225, undefined, t140032, uint32_t(3)); }))); }));
}
// function 64533
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value x_64047 = c.fn->held_()[0]; const Value y_64048 = c.fn->held_()[1]; const double m3_64037 = num(c.fn->held_()[2]); const Value ink_64042 = c.fn->held_()[3]; const Value r_64046 = c.fn->held_()[4];  Value K2_64054 = c[0]; 
return ({ const Value t140202 = global(NM(50), SITE(95177)); ({ const Value t140203[] = {f126(K2_64054, made(SHAPE(33), {x_64047, y_64048, Value(m3_64037), ({ const Value t140204[] = {K2_64054}; call(G.near5_1890, undefined, t140204, uint32_t(1)); }), ink_64042, r_64046}), undefined), made(SHAPE(1635), {K2_64054, ({ const Value t140205[] = {K2_64054, x_64047, y_64048, Value(m3_64037), ink_64042}; call(G.pen4_1892, undefined, t140205, uint32_t(5)); })})}; invoke(t140202, NM(427), SITE(95178), t140203, uint32_t(2)); }); });
}
// function 64739
Value w10334(const Call& c) { (void)c;   const Value k_64087 = c.fn->held_()[0];  Value q2_64088 = c[0]; 
return ({ const Value t140271 = k_64087; ({ const Value t140272[] = {element(q2_64088, 0.0)}; invoke(t140271, NM(277), SITE(95238), t140272, uint32_t(1)); }); });
}
// function 65713
Value w10383(const Call& c) { (void)c;   const Value K_64218 = c.fn->held_()[0]; const Value z_64220 = c.fn->held_()[1];  Value X_64227 = c[0]; 
return ({ const Value t140410 = get(K_64218, NM(78), SITE(95292)); ({ const Value t140411[] = {X_64227, z_64220}; invoke(t140410, NM(53), SITE(95293), t140411, uint32_t(2)); }); });
}
// rockpile 65891
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value K_64369 = c[0]; Value i_64370 = c[1]; Value T4_64371 = c[2]; 
Value P14_64372 = ({ const Value t140754[] = {K_64369, T4_64371, made(SHAPE(807), {Value(Jmax(1.0, ((1.5 / num(get(T4_64371, NM(235), SITE(95482)))) * 0.7)))})}; call(G.kit3_2042, undefined, t140754, uint32_t(3)); }); Value s2_64373 = get(i_64370, NM(106), SITE(95483)); Value l_64374 = Value(array());
{ double e_64375 = 0.0;
for (; (e_64375 < 15.0); (e_64375 = (e_64375 + 1.0))) {
{
double u_64376 = ((num(({ const Value t140756[] = {s2_64373, Value(e_64375)}; call(G.hash_226, undefined, t140756, uint32_t(2)); })) * 2.0) - 1.0); double v_64377 = Jpow(num(({ const Value t140757[] = {s2_64373, Value(e_64375), Value(1.0)}; call(G.hash_226, undefined, t140757, uint32_t(3)); })), 1.3); double w_64378 = (4.0 + (6.0 * num(({ const Value t140758[] = {s2_64373, Value(e_64375), Value(2.0)}; call(G.hash_226, undefined, t140758, uint32_t(3)); }))));
(void)({ const Value t140759 = l_64374; ({ const Value t140760[] = {listed({Value(((u_64376 * 20.0) * (1.0 - (0.5 * v_64377)))), Value((((v_64377 * 12.0) * (1.0 - (0.5 * std::fabs(u_64376)))) - 1.4)), Value(w_64378), Value((w_64378 * (0.6 + (0.35 * num(({ const Value t140761[] = {s2_64373, Value(e_64375), Value(3.0)}; call(G.hash_226, undefined, t140761, uint32_t(3)); })))))), Value(e_64375)})}; invoke(t140759, NM(2), SITE(95484), t140760, uint32_t(1)); }); });
}
} }
(void)({ const Value t140762 = l_64374; ({ const Value t140763[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t140762, NM(2), SITE(95485), t140763, uint32_t(4)); }); });
(void)({ const Value t140764 = l_64374; ({ const Value t140765[] = {listed({Value(1.0), Value(Jmin(9.0, (num(({ const Value t140766 = global(NM(14), SITE(95486)); ({ Arr* t140767 = array(1); spread(t140767, ({ const Value t140770 = ({ const Value t140768 = l_64374; ({ const Value t140769[] = {Value(function(w10406, "", 1, {}, 2))}; invoke(t140768, NM(52), SITE(95487), t140769, uint32_t(1)); }); }); ({ const Value t140771[] = {Value(function(w10407, "", 1, {}, 2))}; invoke(t140770, NM(16), SITE(95488), t140771, uint32_t(1)); }); })); const Value t140767r = invoke(t140766, NM(288), SITE(95489), t140767->a, uint32_t(t140767->n)); keep(t140767); t140767r; }); })) - 0.8))), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t140764, NM(2), SITE(95490), t140765, uint32_t(1)); }); });
(void)({ const Value t140772 = l_64374; ({ const Value t140773[] = {Value(function(w10408, "", 2, {}, 2))}; invoke(t140772, NM(67), SITE(95491), t140773, uint32_t(1)); }); });
for (Walk t140774(l_64374); t140774.next();) { const Value t140775 = listOf(t140774.now()); Value a2_64383 = element(t140775, 0.0); Value b_64384 = element(t140775, 1.0); Value w_64385 = element(t140775, 2.0); Value h4_64386 = element(t140775, 3.0); Value e_64387 = element(t140775, 4.0);
(void)({ const Value t140776[] = {K_64369, P14_64372, a2_64383, b_64384, w_64385, h4_64386, add(s2_64373, Value((num(e_64387) * 11.0))), ({ Value t140777 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t140777, Jmod(num(e_64387), 3.0)); })}; call(G.block3_2053, undefined, t140776, uint32_t(8)); });
}
return undefined;
}
// logcabins 66493
Value w10458(const Call& c) { Globals& G = *now_; (void)c;     Value K_64725 = c[0]; Value i_64726 = c[1]; Value T4_64727 = c[2]; 
Value P14_64728 = ({ const Value t141822[] = {K_64725, T4_64727, made(SHAPE(183), {Value((less(({ const Value t141823 = T4_64727; ({ const Value t141824[] = {Value(1.0)}; invoke(t141823, NM(126), SITE(96143), t141824, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141822, uint32_t(3)); }); Value log_64729 = ({ Value t141825 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t141825, double(i32(num(get(i_64726, NM(106), SITE(96144)))) & i32(1.0))); });
for (Walk t141826(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t141826.next();) { const Value t141827 = listOf(t141826.now()); Value a2_64730 = element(t141827, 0.0); Value b_64731 = element(t141827, 1.0); Value w_64732 = element(t141827, 2.0);
{
(void)({ const Value t141828 = P14_64728; ({ const Value t141829[] = {a2_64730, b_64731, w_64732, Value(3.0), Value((num(w_64732) * 0.42)), log_64729, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t141828, NM(253), SITE(96145), t141829, uint32_t(8)); }); });
if (less(get(P14_64728, NM(235), SITE(96146)), Value(1.8), 1)) {
(void)({ const Value t141830 = P14_64728; ({ const Value t141831[] = {({ const Value t141832 = global(NM(154), SITE(96147)); ({ const Value t141833[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10459, "", 2, {a2_64730, b_64731, w_64732}, 2))}; invoke(t141832, NM(100), SITE(96148), t141833, uint32_t(2)); }); }), ({ const Value t141834 = log_64729; ({ const Value t141835[] = {Value(function(w10460, "", 1, {}, 2))}; invoke(t141834, NM(16), SITE(96149), t141835, uint32_t(1)); }); }), Value(0.8)}; invoke(t141830, NM(246), SITE(96150), t141831, uint32_t(3)); }); });
}
(void)({ const Value t141836 = P14_64728; ({ const Value t141837[] = {add(a2_64730, Value(1.2)), add(b_64731, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_64732) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_64726, NM(106), SITE(96151)), a2_64730), made(SHAPE(30), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t141836, NM(254), SITE(96152), t141837, uint32_t(10)); }); });
(void)({ const Value t141838 = P14_64728; ({ const Value t141839[] = {Value((num(add(a2_64730, Value((num(w_64732) / 2.0)))) - 0.6)), b_64731, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t141838, NM(82), SITE(96153), t141839, uint32_t(5)); }); });
(void)({ const Value t141840 = P14_64728; ({ const Value t141841[] = {add(a2_64730, Value((num(w_64732) * 0.74))), ({ Value t141842 = add(b_64731, Value(3.0)); add(t141842, Value((num(w_64732) * 0.14))); }), Value(1.1), Value((num(w_64732) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t141840, NM(82), SITE(96154), t141841, uint32_t(5)); }); });
if (less(get(get(K_64725, NM(120), SITE(96155)), NM(104), SITE(96156)), Value(10.0), 0)) {
(void)({ const Value t141843 = P14_64728; ({ const Value t141844[] = {add(add(a2_64730, Value((num(w_64732) * 0.74))), Value(0.5)), ({ Value t141845 = add(b_64731, Value(3.4)); add(t141845, Value((num(w_64732) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t141843, NM(260), SITE(96157), t141844, uint32_t(7)); }); });
}
}
}
(void)({ const Value t141846 = P14_64728; ({ const Value t141847[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t141846, NM(82), SITE(96158), t141847, uint32_t(5)); }); });
for (Walk t141848(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t141848.next();) { const Value t141849 = listOf(t141848.now()); Value a2_64736 = element(t141849, 0.0); Value h4_64737 = element(t141849, 1.0);
(void)({ const Value t141850 = P14_64728; ({ const Value t141851[] = {a2_64736, Value(0.0), h4_64737, TX(105), Value(double(i32(num(a2_64736)) & i32(7.0)))}; invoke(t141850, NM(261), SITE(96159), t141851, uint32_t(5)); }); });
}
(void)({ const Value t141852[] = {K_64725, i_64726, Value((num(get(i_64726, NM(108), SITE(96160))) - 1.0)), listed({listed({Value((-9.0)), TX(1284), ({ Value t141853 = G.PAINT_2052; element(t141853, Jmod(num(get(i_64726, NM(106), SITE(96161))), 7.0)); })})})}; call(G.cars2_2049, undefined, t141852, uint32_t(4)); });
(void)({ const Value t141854[] = {K_64725, i_64726, Value((num(get(i_64726, NM(108), SITE(96162))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2048, undefined, t141854, uint32_t(4)); });
return undefined;
}
// function 66566
Value w10466(const Call& c) { (void)c;   const Value a2_64767 = c.fn->held_()[0];  Value e_64768 = c[0]; 
return listed({listed({Value((num(a2_64767) - (0.6 * std::cos((num(e_64768) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_64768) * 1.047)))))}), listed({add(a2_64767, Value((0.6 * std::cos((num(e_64768) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_64768) * 1.047)))))})});
}
// bouldering 67395
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65327 = c[0]; Value q2_65328 = c[1]; Value T4_65329 = c[2]; 
Value P14_65330 = f126(K_65327, T4_65329, undefined);
(void)({ const Value t143441[] = {P14_65330, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_65328, NM(110), SITE(97164))}; call(G.rockOf_2079, undefined, t143441, uint32_t(6)); });
(void)({ const Value t143442 = P14_65330; ({ const Value t143443[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t143442, NM(82), SITE(97165), t143443, uint32_t(5)); }); });
double u_65331 = (0.5 - (0.5 * std::cos(num(({ double t143444 = (num(get(K_65327, NM(123), SITE(97166))) * 0.25); add(Value(t143444), get(q2_65328, NM(110), SITE(97167))); }))))); double b_65332 = (0.4 + (2.0 * u_65331));
(void)({ const Value t143445[] = {K_65327, get(q2_65328, NM(108), SITE(97168)), ({ const Value t143446 = P14_65330; ({ const Value t143447[] = {Value(((-2.9) + (0.1 * std::fabs((b_65332 - 1.2)))))}; invoke(t143446, NM(83), SITE(97169), t143447, uint32_t(1)); }); }), ({ const Value t143448 = P14_65330; ({ const Value t143449[] = {Value((b_65332 - 0.2))}; invoke(t143448, NM(241), SITE(97170), t143449, uint32_t(1)); }); }), Value(((num(get(q2_65328, NM(110), SITE(97171))) * 3.0) + 7.0)), made(SHAPE(1657), {Value(1.0), TX(7791), TX(7792), made(SHAPE(1374), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_65327, NM(123), SITE(97172))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2069, undefined, t143445, uint32_t(6)); });
(void)({ const Value t143450[] = {K_65327, q2_65328, Value((-4.6)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.one4_2068, undefined, t143450, uint32_t(4)); });
(void)({ const Value t143451[] = {K_65327, q2_65328, Value(3.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143451, uint32_t(5)); });
return undefined;
}
// rimpoint 68903
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_66274 = c[0]; Value i_66275 = c[1]; Value T4_66276 = c[2]; 
Value P14_66277 = ({ const Value t145879[] = {K_66274, ({ const Value t145880[] = {K_66274, i_66275, T4_66276}; call(G.atRoad_2086, undefined, t145880, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145879, uint32_t(2)); });
for (Walk t145881(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t145881.next();) { const Value t145882 = listOf(t145881.now()); Value a2_66278 = element(t145882, 0.0); Value h4_66279 = element(t145882, 1.0); Value n3_66280 = element(t145882, 2.0);
(void)({ const Value t145883 = P14_66277; ({ const Value t145884[] = {a2_66278, Value((-0.2)), h4_66279, TX(109), n3_66280}; invoke(t145883, NM(261), SITE(98641), t145884, uint32_t(5)); }); });
}
(void)({ const Value t145885 = P14_66277; ({ const Value t145886[] = {({ Arr* t145887 = array(5); t145887->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t145887->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t145887->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t145887->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t145887, ({ const Value t145888 = global(NM(154), SITE(98642)); ({ const Value t145889[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10720, "", 2, {}, 2))}; invoke(t145888, NM(100), SITE(98643), t145889, uint32_t(2)); }); })); Value{t145887}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_66277, NM(235), SITE(98644))))))}; invoke(t145885, NM(246), SITE(98645), t145886, uint32_t(3)); }); });
(void)({ const Value t145890 = P14_66277; ({ const Value t145891[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t145890, NM(246), SITE(98646), t145891, uint32_t(3)); }); });
(void)({ const Value t145892 = P14_66277; ({ const Value t145893[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t145892, NM(245), SITE(98647), t145893, uint32_t(2)); }); });
(void)({ const Value t145894 = P14_66277; ({ const Value t145895[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145894, NM(245), SITE(98648), t145895, uint32_t(2)); }); });
(void)({ const Value t145896 = P14_66277; ({ const Value t145897[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_66277, NM(239), SITE(98649)), Value(1.2)}; invoke(t145896, NM(246), SITE(98650), t145897, uint32_t(3)); }); });
(void)({ const Value t145898[] = {K_66274, i_66275, Value((num(get(i_66275, NM(108), SITE(98651))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-2.4)), made(SHAPE(1288), {Value(1.0), TX(61)})}), listed({Value(0.6), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(4.6), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(7.4), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(7867)})}), listed({Value(8.3), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2087, undefined, t145898, uint32_t(4)); });
return undefined;
}
// rimlodge 68945
Value w10723(const Call& c) { Globals& G = *now_; (void)c;     Value K_66304 = c[0]; Value i_66305 = c[1]; Value T4_66306 = c[2]; 
Value P14_66307 = ({ const Value t145963[] = {K_66304, ({ const Value t145964[] = {K_66304, i_66305, T4_66306}; call(G.atRoad_2086, undefined, t145964, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145963, uint32_t(2)); }); Value log_66308 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_66309 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_66310 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f10724((-24.0), 19.0, 2.0, P14_66307, st4_66309, log_66308, i_66305, rf_66310);
(void)f10724(6.0, 19.0, 2.0, P14_66307, st4_66309, log_66308, i_66305, rf_66310);
(void)f10724((-6.0), 13.0, 3.0, P14_66307, st4_66309, log_66308, i_66305, rf_66310);
(void)({ const Value t145965 = P14_66307; ({ const Value t145966[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_66308}; invoke(t145965, NM(245), SITE(98690), t145966, uint32_t(2)); }); });
(void)({ const Value t145967 = P14_66307; ({ const Value t145968[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t145969 = P14_66307; ({ const Value t145970[] = {rf_66310}; invoke(t145969, NM(249), SITE(98691), t145970, uint32_t(1)); }); })}; invoke(t145967, NM(245), SITE(98692), t145968, uint32_t(2)); }); });
(void)({ const Value t145971 = P14_66307; ({ const Value t145972[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_66309}; invoke(t145971, NM(82), SITE(98693), t145972, uint32_t(5)); }); });
(void)({ const Value t145973 = P14_66307; ({ const Value t145974[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_66309}; invoke(t145973, NM(82), SITE(98694), t145974, uint32_t(5)); }); });
(void)({ const Value t145975 = P14_66307; ({ const Value t145976[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t145977 = P14_66307; ({ const Value t145978[] = {rf_66310}; invoke(t145977, NM(249), SITE(98695), t145978, uint32_t(1)); }); })}; invoke(t145975, NM(245), SITE(98696), t145976, uint32_t(2)); }); });
for (Walk t145979(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t145979.next();) { Value a2_66319 = t145979.now();
(void)({ const Value t145980 = P14_66307; ({ const Value t145981[] = {Value((num(a2_66319) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_66308, Value(false)}; invoke(t145980, NM(82), SITE(98697), t145981, uint32_t(6)); }); });
}
(void)({ const Value t145982 = P14_66307; ({ const Value t145983[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t145982, NM(82), SITE(98698), t145983, uint32_t(5)); }); });
(void)({ const Value t145984 = P14_66307; ({ const Value t145985[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_394, Value(0.3)}; invoke(t145984, NM(259), SITE(98699), t145985, uint32_t(5)); }); });
(void)({ const Value t145986 = P14_66307; ({ const Value t145987[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t145986, NM(260), SITE(98700), t145987, uint32_t(7)); }); });
if (less(({ const Value t145988[] = {K_66304}; call(G.doyOf_402, undefined, t145988, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_66320 = 0.0;
for (; (e_66320 < 30.0); (e_66320 = (e_66320 + 1.0))) {
(void)({ const Value t145990 = P14_66307; ({ const Value t145991[] = {Value(((-24.0) + (e_66320 * 1.7))), Value(8.2), Value(1.8), ({ Value t145992 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t145992, Jmod(e_66320, 3.0)); }), Value(0.9)}; invoke(t145990, NM(257), SITE(98701), t145991, uint32_t(5)); }); });
} }
}
(void)({ const Value t145993 = P14_66307; ({ const Value t145994[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(109), Value(1.0)}; invoke(t145993, NM(261), SITE(98702), t145994, uint32_t(5)); }); });
(void)({ const Value t145995[] = {K_66304, i_66305, Value((num(get(i_66305, NM(108), SITE(98703))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(3.4), made(SHAPE(187), {Value((-1.0)), TX(623)})}), listed({Value(10.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2087, undefined, t145995, uint32_t(4)); });
(void)({ const Value t145996[] = {K_66304, i_66305, Value((num(get(i_66305, NM(108), SITE(98704))) - 0.6)), listed({listed({Value((-17.0)), TX(1853), TX(359), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2056), TX(7410)})})}; call(G.cars3_2088, undefined, t145996, uint32_t(4)); });
return undefined;
}
// thorn 69946
Value w10796(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146536[] = {Value(6.0), G.thorn_2127}; call(G.set5_2117, undefined, t146536, uint32_t(2)); });
}
// smoke2 70071
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value K_66720 = c[0]; Value P14_66721 = c[1]; Value x_66722 = c[2]; Value y_66723 = c[3]; Value t146598 = c[4]; if (t146598.undef()) t146598 = Value(9.0); Value tall2_66724 = t146598; Value t146599 = c[5]; if (t146599.undef()) t146599 = Value(0.22); Value a0_66725 = t146599; 
const Value t146600 = K_66720; needObject(t146600); Value c2_66726 = get(t146600, NM(128), SITE(98974)); double w_66727 = ((-num(get(get(K_66720, NM(120), SITE(98975)), NM(273), SITE(98976)))) * 0.25);
{ double j_66728 = 0.0;
for (; (j_66728 < 9.0); (j_66728 = (j_66728 + 1.0))) {
{
Value u_66729 = ({ Value t146602 = get(K_66720, NM(123), SITE(98977)); f58(t146602, 0.09, j_66728, Value(9.0), undefined); });
(void)({ Value t146613 = ({ const Value t146603 = P14_66721; ({ const Value t146604[] = {({ Value t146606 = add(x_66722, Value((((w_66727 * num(u_66729)) * num(u_66729)) * 2.0))); add(t146606, Value((0.3 * num(({ const Value t146605[] = {Value(j_66728), Value(3.0), Value((num(get(K_66720, NM(123), SITE(98978))) * 0.4))}; call(G.noise_227, undefined, t146605, uint32_t(3)); }))))); })}; invoke(t146603, NM(83), SITE(98979), t146604, uint32_t(1)); }); }); Value t146614 = ({ const Value t146607 = P14_66721; ({ const Value t146608[] = {add(y_66723, Value((num(u_66729) * num(tall2_66724))))}; invoke(t146607, NM(241), SITE(98980), t146608, uint32_t(1)); }); }); double t146615 = ({ double t146609 = (0.2 + (num(u_66729) * 1.1)); (t146609 * num(get(P14_66721, NM(235), SITE(98981)))); }); Value t146616 = ({ const Value t146610 = K_66720; ({ const Value t146611[] = {get(get(K_66720, NM(171), SITE(98982)), NM(274), SITE(98983)), G.WHITE10_2149, Value(0.3)}; invoke(t146610, NM(234), SITE(98984), t146611, uint32_t(3)); }); }); double t146617 = ({ double t146612 = (num(a0_66725) * 1.5); (t146612 * (1.0 - num(u_66729))); }); f66(c2_66726, t146613, t146614, t146615, t146616, Value(t146617), Value(j_66728)); });
}
} }
return undefined;
}
// fireside 70577
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_67098 = c[0]; Value q2_67099 = c[1]; Value T4_67100 = c[2]; 
Value P14_67101 = ({ const Value t147377[] = {K_67098, q2_67099, T4_67100}; call(G.straight2_2161, undefined, t147377, uint32_t(3)); });
(void)({ const Value t147378[] = {K_67098, P14_67101, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2157, undefined, t147378, uint32_t(6)); });
{ double j_67102 = 0.0;
for (; (j_67102 < 3.0); (j_67102 = (j_67102 + 1.0))) {
(void)({ const Value t147380 = K_67098; ({ const Value t147381[] = {({ Value t147383 = get(q2_67099, NM(77), SITE(99435)); add(t147383, ({ Value t147382 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t147382, j_67102); })); }), ({ Value t147385 = get(q2_67099, NM(108), SITE(99436)); add(t147385, ({ Value t147384 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t147384, j_67102); })); }), ({ Obj* t147386 = object(4); copyInto(t147386, ({ const Value t147387 = K_67098; ({ const Value t147388[] = {({ Value t147389 = get(q2_67099, NM(110), SITE(99437)); add(t147389, Value(j_67102)); })}; invoke(t147387, NM(353), SITE(99438), t147388, uint32_t(1)); }); })); t147386->put(NM(113), TX(866)); t147386->put(NM(538), TX(1976)); t147386->put(NM(114), Value((truthy(j_67102) ? (-1.0) : 1.0))); Value{t147386}; })}; invoke(t147380, NM(125), SITE(99439), t147381, uint32_t(3)); }); });
} }
(void)f2607(K_67098, P14_67101, 0.0, 1.0);
(void)({ const Value t147390 = P14_67101; ({ const Value t147391[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t147392 = K_67098; ({ const Value t147393[] = {G.BLACK9_2151, Value(0.85)}; invoke(t147392, NM(233), SITE(99440), t147393, uint32_t(2)); }); })}; invoke(t147390, NM(245), SITE(99441), t147391, uint32_t(2)); }); });
if (less(({ const Value t147394 = T4_67100; ({ const Value t147395[] = {Value(3.0)}; invoke(t147394, NM(126), SITE(99442), t147395, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147396 = K_67098; ({ const Value t147397[] = {Value((num(get(q2_67099, NM(77), SITE(99443))) - 2.9)), add(get(q2_67099, NM(108), SITE(99444)), Value(0.3)), ({ Obj* t147398 = object(2); copyInto(t147398, ({ const Value t147399 = K_67098; ({ const Value t147400[] = {add(get(q2_67099, NM(110), SITE(99445)), Value(6.0))}; invoke(t147399, NM(353), SITE(99446), t147400, uint32_t(1)); }); })); t147398->put(NM(113), TX(959)); Value{t147398}; })}; invoke(t147396, NM(125), SITE(99447), t147397, uint32_t(3)); }); });
}
return undefined;
}
// function 71021
Value w10965(const Call& c) { (void)c;   const Value T4_67397 = c.fn->held_()[0]; const Value K_67395 = c.fn->held_()[1]; const Value i_67396 = c.fn->held_()[2];   
return f10963(listed({listed({TX(7952), Value((-20.0)), Value(1.0)}), listed({TX(7952), Value((-15.0)), Value(1.0)}), listed({TX(1041), Value(20.0), Value((-1.0))}), listed({TX(1097), Value(32.0), Value((-1.0))})}), T4_67397, K_67395, i_67396);
}
// function 71257
Value w10993(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67552 = c.fn->held_()[0]; const Value i_67553 = c.fn->held_()[1]; const Value T4_67554 = c.fn->held_()[2];   
return ({ const Value t148835 = G.things5_2189; ({ const Value t148836[] = {K_67552, i_67553, T4_67554}; invoke(t148835, NM(3017), SITE(100426), t148836, uint32_t(3)); }); });
}
// quivers 71539
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value K_67722 = c[0]; Value i_67723 = c[1]; Value T4_67724 = c[2]; 
if (!truthy(({ const Value t149402[] = {K_67722, i_67723, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149402, uint32_t(4)); }))) {
return undefined;
}
Value P14_67725 = ({ const Value t149403[] = {K_67722, i_67723, T4_67724}; call(G.at5_2181, undefined, t149403, uint32_t(3)); }); Value l_67726 = Value(array());
{ double e_67727 = 0.0;
for (; (e_67727 < 11.0); (e_67727 = (e_67727 + 1.0))) {
{
bool big3_67728 = less(({ const Value t149405 = T4_67724; ({ const Value t149406[] = {Value((e_67727 + 50.0))}; invoke(t149405, NM(126), SITE(100819), t149406, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t149407 = l_67726; ({ const Value t149408[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t149411 = (e_67727 * 0.618); add(Value(t149411), ({ const Value t149409 = T4_67724; ({ const Value t149410[] = {Value(70.0)}; invoke(t149409, NM(126), SITE(100820), t149410, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_67728 ? (3.0 + (2.4 * num(({ const Value t149412 = T4_67724; ({ const Value t149413[] = {Value(e_67727)}; invoke(t149412, NM(126), SITE(100821), t149413, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t149414 = T4_67724; ({ const Value t149415[] = {Value(e_67727)}; invoke(t149414, NM(126), SITE(100822), t149415, uint32_t(1)); }); }))))))})}; invoke(t149407, NM(2), SITE(100823), t149408, uint32_t(1)); }); });
}
} }
(void)({ const Value t149416[] = {K_67722, P14_67725, get(T4_67724, NM(240), SITE(100824)), l_67726, get(i_67723, NM(106), SITE(100825)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2186, undefined, t149416, uint32_t(6)); });
{ double e_67729 = 0.0;
for (; (e_67729 < 8.0); (e_67729 = (e_67729 + 1.0))) {
(void)({ double t149425 = ({ double t149421 = ({ double t149418 = (num(get(i_67723, NM(77), SITE(100826))) - 30.0); (t149418 + (e_67729 * 8.4)); }); (t149421 + (3.0 * num(({ const Value t149419 = T4_67724; ({ const Value t149420[] = {Value((e_67729 + 20.0))}; invoke(t149419, NM(126), SITE(100827), t149420, uint32_t(1)); }); })))); }); double t149426 = (num(get(i_67723, NM(108), SITE(100828))) - 1.0); double t149427 = (4.5 + (3.0 * num(({ const Value t149422 = T4_67724; ({ const Value t149423[] = {Value((e_67729 + 30.0))}; invoke(t149422, NM(126), SITE(100829), t149423, uint32_t(1)); }); })))); Value t149428 = ({ Value t149424 = get(i_67723, NM(106), SITE(100830)); add(t149424, Value(e_67729)); }); f2608(K_67722, TX(8013), Value(t149425), Value(t149426), Value(t149427), t149428, get(T4_67724, NM(240), SITE(100831)), undefined, undefined); });
} }
return undefined;
}
// function 72144
Value w11058(const Call& c) { (void)c;   const Value K2_67910 = c.fn->held_()[0]; const Value X_67907 = c.fn->held_()[1]; const Value z_67908 = c.fn->held_()[2]; const Value o_67909 = c.fn->held_()[3];   
return ({ const Value t149915 = K2_67910; ({ const Value t149916[] = {X_67907, z_67908, o_67909}; invoke(t149915, NM(125), SITE(101162), t149916, uint32_t(3)); }); });
}
// kinds 72664
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value R3_68119 = c[0]; 
return ({ Value t150586 = G.SETS2_2222; element(t150586, get(R3_68119, NM(1551), SITE(101536))); });
}
// near6 72798
Value w11139(const Call& c) { (void)c;     Value K_68161 = c[0]; 
return Value(function(w11140, "", 1, {K_68161}, 2));
}
// box 72849
Value w11149(const Call& c) { (void)c; Value self = c.self;    Value a2_68193 = c[0]; Value b_68194 = c[1]; Value w_68195 = c[2]; Value h4_68196 = c[3]; Value f3_68197 = c[4]; Value s2_68198 = c[5]; 
(void)({ const Value t150775 = self; ({ const Value t150776[] = {listed({listed({a2_68193, b_68194}), listed({add(a2_68193, w_68195), b_68194}), listed({add(a2_68193, w_68195), add(b_68194, h4_68196)}), listed({a2_68193, add(b_68194, h4_68196)})}), f3_68197, s2_68198}; invoke(t150775, NM(245), SITE(101664), t150776, uint32_t(3)); }); });
return undefined;
}
// set6 72917
Value w11159(const Call& c) { (void)c;     Value n3_68249 = c[0]; Value f3_68250 = c[1]; 
return ({ const Value t150886 = global(NM(154), SITE(101736)); ({ const Value t150887[] = {made(SHAPE(11), {n3_68249}), Value(function(w11160, "", 2, {f3_68250}, 2))}; invoke(t150886, NM(100), SITE(101737), t150887, uint32_t(2)); }); });
}
// draw4 73749
Value f11198(Value l_68447, Value c2_68444, Value P14_68439, Value a2_68440, Value h4_68441) { 
(void)({ const Value t151223 = c2_68444; invoke(t151223, NM(159), SITE(101893), nullptr, uint32_t(0)); });
for (Walk t151224(l_68447); t151224.next();) { Value g_68448 = t151224.now();
{ double i_68449 = 0.0;
for (; ({ double t151226 = i_68449; less(Value(t151226), lengthOf(g_68448, SITE(101894)), 0); }); (i_68449 = (i_68449 + 1.0))) {
(void)({ const Value t151227 = c2_68444; const Value t151228 = element(t151227, (truthy(i_68449) ? TX(102) : TX(103))); ({ const Value t151229[] = {({ const Value t151230 = P14_68439; ({ const Value t151231[] = {add(a2_68440, Value((num(element(element(g_68448, i_68449), 0.0)) * num(h4_68441))))}; invoke(t151230, NM(83), SITE(101895), t151231, uint32_t(1)); }); }), ({ const Value t151232 = P14_68439; ({ const Value t151233[] = {Value((num(element(element(g_68448, i_68449), 1.0)) * num(h4_68441)))}; invoke(t151232, NM(241), SITE(101896), t151233, uint32_t(1)); }); })}; call(t151228, t151227, t151229, uint32_t(2)); }); });
} }
}
(void)({ const Value t151234 = c2_68444; invoke(t151234, NM(161), SITE(101897), nullptr, uint32_t(0)); });
return undefined;
}
// function 74181
Value w11227(const Call& c) { (void)c;     Value q2_68763 = c[0]; 
return Value((truthy(({ const Value t152227 = get(q2_68763, NM(1067), SITE(102546)); truthy(t152227) ? t152227 : get(q2_68763, NM(417), SITE(102547)); })) ? 1.0 : 0.0));
}
// ricedry 74774
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69195 = c[0]; Value q2_69196 = c[1]; Value T4_69197 = c[2]; 
double z_69198 = (num(get(K_69195, NM(1473), SITE(103399))) - 0.2); const Value t153527 = K_69195; needObject(t153527); Value c2_69199 = get(t153527, NM(128), SITE(103400)); Value css12_69200 = get(t153527, NM(233), SITE(103401)); double w_69201 = (7.0 + (5.0 * num(({ const Value t153528 = T4_69197; ({ const Value t153529[] = {Value(1.0)}; invoke(t153528, NM(126), SITE(103402), t153529, uint32_t(1)); }); })))); double a2_69202 = (num(get(q2_69196, NM(77), SITE(103403))) - w_69201); Value b_69203 = add(get(q2_69196, NM(77), SITE(103404)), Value(w_69201));
(void)({ const Value t153530 = c2_69199; invoke(t153530, NM(159), SITE(103405), nullptr, uint32_t(0)); });
{ double e_69206 = 0.0;
for (; (e_69206 <= 10.0); (e_69206 = (e_69206 + 1.0))) {
{
Value X_69207 = ({ const Value t153532[] = {Value(a2_69202), b_69203, Value((e_69206 / 10.0))}; call(G.mix3_223, undefined, t153532, uint32_t(3)); });
(void)({ const Value t153533 = c2_69199; ({ const Value t153534[] = {({ const Value t153535 = K_69195; ({ const Value t153536[] = {X_69207, Value((z_69198 + 2.2))}; invoke(t153535, NM(296), SITE(103406), t153536, uint32_t(2)); }); }), ({ const Value t153537 = K_69195; ({ const Value t153538[] = {f11274(X_69207, K_69195), Value((z_69198 + 2.2))}; invoke(t153537, NM(297), SITE(103407), t153538, uint32_t(2)); }); })}; invoke(t153533, NM(165), SITE(103408), t153534, uint32_t(2)); }); });
}
} }
{ double e_69208 = 10.0;
for (; (e_69208 >= 0.0); (e_69208 = (e_69208 - 1.0))) {
{
Value X_69209 = ({ const Value t153540[] = {Value(a2_69202), b_69203, Value((e_69208 / 10.0))}; call(G.mix3_223, undefined, t153540, uint32_t(3)); });
(void)({ const Value t153541 = c2_69199; ({ const Value t153542[] = {({ const Value t153543 = K_69195; ({ const Value t153544[] = {X_69209, Value(z_69198)}; invoke(t153543, NM(296), SITE(103409), t153544, uint32_t(2)); }); }), ({ const Value t153545 = K_69195; ({ const Value t153546[] = {f11274(X_69209, K_69195), Value(z_69198)}; invoke(t153545, NM(297), SITE(103410), t153546, uint32_t(2)); }); })}; invoke(t153541, NM(165), SITE(103411), t153542, uint32_t(2)); }); });
}
} }
(void)({ const Value t153547 = c2_69199; invoke(t153547, NM(164), SITE(103412), nullptr, uint32_t(0)); });
(void)({ const Value t153553 = ({ const Value t153548[] = {({ const Value t153549 = K_69195; ({ const Value t153550[] = {({ const Value t153551 = get(K_69195, NM(171), SITE(103413)); ({ const Value t153552[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t153551, NM(267), SITE(103414), t153552, uint32_t(1)); }); }), get(get(K_69195, NM(171), SITE(103415)), NM(78), SITE(103416)), Value(0.08)}; invoke(t153549, NM(234), SITE(103417), t153550, uint32_t(3)); }); })}; call(css12_69200, undefined, t153548, uint32_t(1)); }); set(c2_69199, NM(25), t153553, SITE(103418)); t153553; });
(void)({ const Value t153554 = c2_69199; invoke(t153554, NM(161), SITE(103419), nullptr, uint32_t(0)); });
(void)({ const Value t153556 = ({ const Value t153555[] = {get(K_69195, NM(48), SITE(103420)), Value(0.4)}; call(css12_69200, undefined, t153555, uint32_t(2)); }); set(c2_69199, NM(158), t153556, SITE(103421)); t153556; });
(void)({ const double t153557 = 0.8; set(c2_69199, NM(162), Value(t153557), SITE(103422)); t153557; });
(void)({ const Value t153558 = c2_69199; invoke(t153558, NM(163), SITE(103423), nullptr, uint32_t(0)); });
(void)({ const Value t153559 = c2_69199; invoke(t153559, NM(159), SITE(103424), nullptr, uint32_t(0)); });
{ double e_69210 = 1.0;
for (; (e_69210 < 6.0); (e_69210 = (e_69210 + 1.0))) {
{
double zz_69211 = (z_69198 + ((2.2 * e_69210) / 6.0));
(void)({ const Value t153561 = c2_69199; ({ const Value t153562[] = {({ const Value t153563 = K_69195; ({ const Value t153564[] = {Value((a2_69202 + 0.4)), Value(zz_69211)}; invoke(t153563, NM(296), SITE(103425), t153564, uint32_t(2)); }); }), ({ const Value t153565 = K_69195; ({ const Value t153566[] = {f11274(Value(a2_69202), K_69195), Value(zz_69211)}; invoke(t153565, NM(297), SITE(103426), t153566, uint32_t(2)); }); })}; invoke(t153561, NM(166), SITE(103427), t153562, uint32_t(2)); }); });
(void)({ const Value t153567 = c2_69199; ({ const Value t153568[] = {({ const Value t153569 = K_69195; ({ const Value t153570[] = {Value((num(b_69203) - 0.4)), Value(zz_69211)}; invoke(t153569, NM(296), SITE(103428), t153570, uint32_t(2)); }); }), ({ const Value t153571 = K_69195; ({ const Value t153572[] = {f11274(b_69203, K_69195), Value(zz_69211)}; invoke(t153571, NM(297), SITE(103429), t153572, uint32_t(2)); }); })}; invoke(t153567, NM(165), SITE(103430), t153568, uint32_t(2)); }); });
}
} }
(void)({ const Value t153576 = ({ const Value t153573[] = {({ const Value t153574 = get(K_69195, NM(171), SITE(103431)); ({ const Value t153575[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t153574, NM(267), SITE(103432), t153575, uint32_t(1)); }); }), Value(0.5)}; call(css12_69200, undefined, t153573, uint32_t(2)); }); set(c2_69199, NM(158), t153576, SITE(103433)); t153576; });
(void)({ const double t153577 = 0.7; set(c2_69199, NM(162), Value(t153577), SITE(103434)); t153577; });
(void)({ const Value t153578 = c2_69199; invoke(t153578, NM(163), SITE(103435), nullptr, uint32_t(0)); });
(void)({ const Value t153579[] = {K_69195, ({ Value t153580 = get(q2_69196, NM(77), SITE(103436)); add(t153580, Value(((w_69201 - 1.0) * std::sin((num(get(K_69195, NM(123), SITE(103437))) * 0.08))))); }), Value((z_69198 + 1.4)), get(q2_69196, NM(110), SITE(103438)), made(SHAPE(1777), {Value((num(get(K_69195, NM(123), SITE(103439))) * 1.8)), Value(((std::cos((num(get(K_69195, NM(123), SITE(103440))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(626)})}; call(G.farmer_2285, undefined, t153579, uint32_t(5)); });
return undefined;
}
// function 76188
Value w11338(const Call& c) { (void)c;   const double cy_69632 = num(c.fn->held_()[0]);  Value __69649 = c[0]; Value e_69650 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_69650) * 1.24))), Value((cy_69632 - (num(e_69650) * 0.84)))}), listed({Value(((-4.6) - (num(e_69650) * 1.24))), Value(((cy_69632 + 1.0) - (num(e_69650) * 0.84)))})});
}
// function 76773
Value w11394(const Call& c) { (void)c;   const Value l_70082 = c.fn->held_()[0];  Value e_70095 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_70082, e_70095), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_70082, e_70095), 0.0), Value(0.3)), add(element(element(l_70082, e_70095), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_70082, e_70095), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_70082, e_70095), 0.0)) - 0.3)), add(element(element(l_70082, e_70095), 1.0), Value(1.2))})})});
}
// roll 77208
Value w11431(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70382 = c[0]; Value k_70383 = c[1]; Value X_70384 = c[2]; Value z_70385 = c[3]; 
return Value(({ double t156930 = ({ double t156928 = (num(({ const Value t156926[] = {sd_70382, k_70383, Value((num(X_70384) / ((num(z_70385) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t156926, uint32_t(3)); })) * 0.6); (t156928 + (num(({ const Value t156927[] = {sd_70382, add(k_70383, Value(40.0)), Value((num(X_70384) / ((num(z_70385) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t156927, uint32_t(3)); })) * 0.28)); }); (t156930 + (num(({ const Value t156929[] = {sd_70382, add(k_70383, Value(80.0)), Value((num(X_70384) / ((num(z_70385) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t156929, uint32_t(3)); })) * 0.12)); }));
}
// function 78083
Value w11486(const Call& c) { (void)c;     Value __70787 = c[0]; Value e_70788 = c[1]; 
return listed({Value(((-20.5) + (num(e_70788) * 6.6))), Value(2.2)});
}
// clovemats 78559
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71123 = c[0]; Value q2_71124 = c[1]; Value T4_71125 = c[2]; 
Value P14_71126 = ({ const Value t159074[] = {K_71123, get(T4_71125, NM(7), SITE(106807)), get(T4_71125, NM(8), SITE(106808)), get(T4_71125, NM(235), SITE(106809)), get(T4_71125, NM(239), SITE(106810))}; call(G.pen5_2241, undefined, t159074, uint32_t(5)); }); Value f3_71127 = get(T4_71125, NM(161), SITE(106811));
{ double e_71128 = 0.0;
for (; (e_71128 < 4.0); (e_71128 = (e_71128 + 1.0))) {
{
double a2_71129 = ((-5.0) + (e_71128 * 2.7));
(void)({ const Value t159076 = P14_71126; ({ const Value t159077[] = {listed({listed({Value(a2_71129), Value(0.0)}), listed({Value((a2_71129 + 0.5)), Value(0.34)}), listed({Value((a2_71129 + 2.7)), Value(0.34)}), listed({Value((a2_71129 + 2.3)), Value(0.0)})}), ({ const Value t159078[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_71127, undefined, t159078, uint32_t(1)); })}; invoke(t159076, NM(245), SITE(106812), t159077, uint32_t(2)); }); });
(void)({ const Value t159079 = P14_71126; ({ const Value t159080[] = {listed({listed({Value((a2_71129 + 0.3)), Value(0.06)}), listed({Value((a2_71129 + 0.62)), Value(0.28)}), listed({Value((a2_71129 + 2.4)), Value(0.28)}), listed({Value((a2_71129 + 2.1)), Value(0.06)})}), ({ const Value t159081[] = {({ Value t159083 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t159083, Jmod(double(i32(num(({ double t159082 = e_71128; add(Value(t159082), get(q2_71124, NM(110), SITE(106813))); }))) & i32(255.0)), 4.0)); })}; call(f3_71127, undefined, t159081, uint32_t(1)); }), Value(false)}; invoke(t159079, NM(245), SITE(106814), t159080, uint32_t(3)); }); });
}
} }
(void)({ const Value t159084 = K_71123; ({ const Value t159085[] = {Value((num(get(q2_71124, NM(77), SITE(106815))) - 2.4)), Value((num(get(q2_71124, NM(108), SITE(106816))) - 0.3)), ({ Obj* t159086 = object(3); copyInto(t159086, ({ const Value t159087 = K_71123; ({ const Value t159088[] = {get(q2_71124, NM(110), SITE(106817))}; invoke(t159087, NM(353), SITE(106818), t159088, uint32_t(1)); }); })); t159086->put(NM(113), TX(625)); t159086->put(NM(114), Value(1.0)); Value{t159086}; })}; invoke(t159084, NM(125), SITE(106819), t159085, uint32_t(3)); }); });
{ double e_71130 = 0.0;
for (; (e_71130 < 7.0); (e_71130 = (e_71130 + 1.0))) {
(void)({ const Value t159090 = P14_71126; ({ const Value t159091[] = {Value((6.6 + (Jmod(e_71130, 4.0) * 0.34))), Value((0.17 + (double(i32(e_71130) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t159092[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71127, undefined, t159092, uint32_t(1)); })}; invoke(t159090, NM(231), SITE(106820), t159091, uint32_t(4)); }); });
} }
(void)({ const Value t159093 = K_71123; ({ const Value t159094[] = {add(get(q2_71124, NM(77), SITE(106821)), Value(8.6)), get(q2_71124, NM(108), SITE(106822)), ({ Obj* t159095 = object(4); copyInto(t159095, ({ const Value t159096 = K_71123; ({ const Value t159097[] = {add(get(q2_71124, NM(110), SITE(106823)), Value(1.0))}; invoke(t159096, NM(353), SITE(106824), t159097, uint32_t(1)); }); })); t159095->put(NM(113), TX(866)); t159095->put(NM(538), TX(928)); t159095->put(NM(114), Value((-1.0))); Value{t159095}; })}; invoke(t159093, NM(125), SITE(106825), t159094, uint32_t(3)); }); });
return undefined;
}
// function 80479
Value w11700(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71674 = c.fn->held_()[0]; const Value X_71670 = c.fn->held_()[1];  Value q2_71682 = c[0]; 
return ({ const Value t160252[] = {({ const Value t160253[] = {sd_71674, Value(610.0), Value((num(add(X_71670, q2_71682)) / 1700.0))}; call(G.noise_227, undefined, t160253, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_225, undefined, t160252, uint32_t(3)); });
}
// species 81216
Value w11725(const Call& c) { (void)c;     Value r_71722 = c[0]; 
return (less(r_71722, Value(0.5), 0) ? listed({TX(7517), Value(7.0), Value(12.0)}) : listed({TX(8154), Value(7.0), Value(12.0)}));
}
// slashpine 81386
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71815 = c[0]; 
Value bark2_71816 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_71817 = listed({bark2_71816}); double n3_71818 = 8.0;
{ double i_71820 = 0.0;
for (; (i_71820 < n3_71818); (i_71820 = (i_71820 + 1.0))) {
{
double u_71821 = (i_71820 / (n3_71818 - 1.0)); double y_71822 = (0.58 + (0.38 * u_71821)); double d_71823 = (truthy(double(i32(i_71820) & i32(1.0))) ? 1.0 : (-1.0)); double w_71824 = ((0.17 - (0.11 * u_71821)) * (0.6 + (0.6 * num(({ const Value t160419[] = {s2_71815, Value(i_71820)}; call(G.hash_226, undefined, t160419, uint32_t(2)); })))));
(void)({ const Value t160420 = m3_71817; ({ const Value t160421[] = {({ const Value t160422[] = {Value(0.0), Value((y_71822 - 0.03)), Value(((d_71823 * w_71824) * 0.8)), Value((y_71822 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2252, undefined, t160422, uint32_t(6)); })}; invoke(t160420, NM(2), SITE(107551), t160421, uint32_t(1)); }); });
(void)({ const Value t160423 = m3_71817; ({ const Value t160424[] = {({ const Value t160425[] = {Value(({ double t160426 = (num(s2_71815) * 17.0); (t160426 + i_71820); })), Value((d_71823 * w_71824)), Value((y_71822 + 0.03)), Value((0.085 - (0.03 * u_71821))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t160425, uint32_t(7)); })}; invoke(t160423, NM(2), SITE(107552), t160424, uint32_t(1)); }); });
}
} }
(void)({ const Value t160427 = m3_71817; ({ const Value t160428[] = {({ const Value t160429[] = {Value((num(s2_71815) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t160429, uint32_t(7)); })}; invoke(t160427, NM(2), SITE(107553), t160428, uint32_t(1)); }); });
Value g_71819 = ({ const Value t160430[] = {m3_71817}; call(G.many3_2251, undefined, t160430, uint32_t(1)); });
(void)({ const Value t160431 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_71819, NM(209), t160431, SITE(107554)); t160431; });
(void)({ const double t160432 = 16.0; set(g_71819, NM(1420), Value(t160432), SITE(107555)); t160432; });
(void)({ const Value t160433 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_71819, NM(337), t160433, SITE(107556)); t160433; });
return g_71819;
}
// function 81512
Value w11768(const Call& c) { (void)c;     Value c2_71890 = c[0]; Value a2_71891 = c[1]; Value b_71892 = c[2]; Value y_71893 = c[3]; 
(void)({ const Value t160566 = c2_71890; ({ const Value t160567[] = {Value((num(a2_71891) - 0.3)), add(y_71893, Value(0.14))}; invoke(t160566, NM(166), SITE(107586), t160567, uint32_t(2)); }); });
(void)({ const Value t160568 = c2_71890; ({ const Value t160569[] = {Value((num(add(a2_71891, b_71892)) / 2.0)), add(y_71893, Value(0.3)), add(b_71892, Value(0.5)), add(y_71893, Value(0.22))}; invoke(t160568, NM(212), SITE(107587), t160569, uint32_t(4)); }); });
(void)({ const Value t160570 = c2_71890; ({ const Value t160571[] = {Value((num(add(a2_71891, b_71892)) / 2.0)), add(y_71893, Value(0.1)), Value((num(a2_71891) - 0.3)), add(y_71893, Value(0.14))}; invoke(t160570, NM(212), SITE(107588), t160571, uint32_t(4)); }); });
return Value(true);
}
// function 85472
Value w12067(const Call& c) { (void)c;     Value x_74004 = c[0]; 
return listed({listed({x_74004, Value((-0.5))}), listed({x_74004, Value(2.2)})});
}
// species 86787
Value w12186(const Call& c) { (void)c;     Value r_74487 = c[0]; 
return (less(r_74487, Value(0.5), 0) ? listed({TX(2050), Value(9.0), Value(14.0)}) : (less(r_74487, Value(0.84), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(2049), Value(9.0), Value(13.0)})));
}
// slide 88508
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75298 = c[0]; 
(void)({ const Value t169873 = E2_75298; ({ const Value t169874[] = {TX(643), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t169873, NM(448), SITE(112926), t169874, uint32_t(5)); }); });
if (truthy(({ const bool t169875 = less(get(E2_75298, NM(923), SITE(112927)), Value(0.3), 1); !t169875 ? Value(t169875) : get(E2_75298, NM(263), SITE(112928)); }))) {
{
double u_75299 = Jmod(num(({ double t169878 = (num(get(E2_75298, NM(122), SITE(112929))) / 6.0); add(Value(t169878), ({ const Value t169876 = E2_75298; ({ const Value t169877[] = {Value(4.0)}; invoke(t169876, NM(126), SITE(112930), t169877, uint32_t(1)); }); })); })), 1.0);
if ((u_75299 < 0.45)) {
{
double q2_75300 = Jpow(num(({ const Value t169879[] = {Value(u_75299), Value(0.0), Value(0.45)}; call(G.ease_225, undefined, t169879, uint32_t(3)); })), 1.3);
(void)({ const Value t169880[] = {E2_75298, Value(1.0), ({ const Value t169881[] = {Value((-1.0)), Value(3.1), Value(q2_75300)}; call(G.mix3_223, undefined, t169881, uint32_t(3)); }), made(SHAPE(1844), {TX(866), Value(1.0), ({ const Value t169882[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_75300 * 1.12)))}; call(G.mix3_223, undefined, t169882, uint32_t(3)); })})}; call(G.kid2_2729, undefined, t169880, uint32_t(4)); });
}
} else {
if ((u_75299 < 0.7)) {
(void)({ const Value t169883[] = {E2_75298, Value(1.0), Value(3.6), made(SHAPE(4), {TX(791), Value((-1.0))})}; call(G.kid2_2729, undefined, t169883, uint32_t(4)); });
}
}
(void)({ const Value t169884[] = {E2_75298, Value(2.0), Value((-1.6)), made(SHAPE(1844), {TX(790), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_75299 - 0.5)))))})}; call(G.kid2_2729, undefined, t169884, uint32_t(4)); });
}
}
return undefined;
}
// statue 88553
Value w12370(const Call& c) { (void)c;     Value E2_75318 = c[0]; 
(void)({ const Value t169939 = E2_75318; ({ const Value t169940[] = {TX(1074), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t169939, NM(448), SITE(112979), t169940, uint32_t(5)); }); });
if (less(get(E2_75318, NM(923), SITE(112980)), Value(0.4), 1)) {
{
(void)({ const Value t169941 = E2_75318; ({ const Value t169942[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(991), Value(1.0)})}; invoke(t169941, NM(909), SITE(112981), t169942, uint32_t(3)); }); });
if (less(({ const Value t169943 = E2_75318; ({ const Value t169944[] = {Value(4.0)}; invoke(t169943, NM(126), SITE(112982), t169944, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169945 = E2_75318; ({ const Value t169946[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(925), Value(1.0)})}; invoke(t169945, NM(909), SITE(112983), t169946, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pong 88642
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75363 = c[0]; 
(void)({ const Value t170060 = E2_75363; ({ const Value t170061[] = {TX(8498), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t170060, NM(448), SITE(113066), t170061, uint32_t(5)); }); });
if (less(get(E2_75363, NM(923), SITE(113067)), Value(0.25), 0)) {
return undefined;
}
double T4_75364 = 1.1; Value b_75365 = ({ const Value t170062[] = {get(E2_75363, NM(122), SITE(113068)), Value(T4_75364)}; call(G.flight2_2725, undefined, t170062, uint32_t(2)); }); double l_75366 = double(i32(num(get(b_75365, NM(115), SITE(113069)))) & i32(1.0)); Value u_75367 = (truthy(l_75366) ? Value((1.0 - num(get(b_75365, NM(853), SITE(113070))))) : get(b_75365, NM(853), SITE(113071)));
(void)({ const Value t170063 = E2_75363; ({ const Value t170064[] = {Value(1.0), Value((-1.9)), made(SHAPE(1857), {TX(3934), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t170063, NM(909), SITE(113072), t170064, uint32_t(3)); }); });
(void)({ const Value t170065 = E2_75363; ({ const Value t170066[] = {Value(2.0), Value(1.9), made(SHAPE(1857), {TX(3934), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t170065, NM(909), SITE(113073), t170066, uint32_t(3)); }); });
(void)({ const Value t170067[] = {E2_75363, ({ const Value t170068[] = {Value((-1.5)), Value(1.5), u_75367}; call(G.mix3_223, undefined, t170068, uint32_t(3)); }), add(Value(0.95), get(b_75365, NM(182), SITE(113074))), G.WHITE17_2703, Value(0.045)}; call(G.ball3_2728, undefined, t170067, uint32_t(5)); });
return undefined;
}
// P14 89622
Value f12443(Value q2_75558, Value B12_75554) { 
return (truthy(get(B12_75554, NM(115), SITE(113351))) ? listed({Value(((num(element(q2_75558, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_75558, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_75558, 2.0)) * 0.34) + 14.0))}) : q2_75558);
}
Value w12443(const Call& c) { (void)c; const Value B12_75554 = c.fn->held_()[0]; return Value(f12443(c[0], B12_75554)); }
// deepdish 93078
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K_76355 = c[0]; Value i_76356 = c[1]; Value T4_76357 = c[2]; 
Value P14_76358 = ({ const Value t172522[] = {K_76355, i_76356, T4_76357}; call(G.begin2_2900, undefined, t172522, uint32_t(3)); }); Value mat5_76359 = ({ const Value t172523[] = {K_76355, T4_76357}; call(G.matOf_2917, undefined, t172523, uint32_t(2)); }); double R3_76360 = 95.0; const Value t172524 = K_76355; needObject(t172524); Value c2_76361 = get(t172524, NM(128), SITE(114560)); Value L3_76362 = get(t172524, NM(171), SITE(114561));
(void)({ const Value t172525 = c2_76361; invoke(t172525, NM(159), SITE(114562), nullptr, uint32_t(0)); });
(void)({ const Value t172526 = c2_76361; ({ const Value t172527[] = {({ const Value t172528 = P14_76358; ({ const Value t172529[] = {Value(0.0)}; invoke(t172528, NM(83), SITE(114563), t172529, uint32_t(1)); }); }), ({ const Value t172530 = P14_76358; ({ const Value t172531[] = {Value(6.0)}; invoke(t172530, NM(241), SITE(114564), t172531, uint32_t(1)); }); }), Value(((R3_76360 * 1.12) * num(get(P14_76358, NM(235), SITE(114565))))), Value((14.0 * num(get(P14_76358, NM(235), SITE(114566))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172526, NM(160), SITE(114567), t172527, uint32_t(7)); }); });
(void)({ const Value t172533 = ({ const Value t172532[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_76359, undefined, t172532, uint32_t(1)); }); set(c2_76361, NM(25), t172533, SITE(114568)); t172533; });
(void)({ const Value t172534 = c2_76361; invoke(t172534, NM(161), SITE(114569), nullptr, uint32_t(0)); });
(void)({ const Value t172535 = c2_76361; invoke(t172535, NM(163), SITE(114570), nullptr, uint32_t(0)); });
(void)({ const Value t172536 = c2_76361; invoke(t172536, NM(159), SITE(114571), nullptr, uint32_t(0)); });
(void)({ const Value t172537 = c2_76361; ({ const Value t172538[] = {({ const Value t172539 = P14_76358; ({ const Value t172540[] = {Value(0.0)}; invoke(t172539, NM(83), SITE(114572), t172540, uint32_t(1)); }); }), ({ const Value t172541 = P14_76358; ({ const Value t172542[] = {Value(7.0)}; invoke(t172541, NM(241), SITE(114573), t172542, uint32_t(1)); }); }), Value((R3_76360 * num(get(P14_76358, NM(235), SITE(114574))))), Value((10.5 * num(get(P14_76358, NM(235), SITE(114575))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172537, NM(160), SITE(114576), t172538, uint32_t(7)); }); });
(void)({ const Value t172544 = ({ const Value t172543[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_76359, undefined, t172543, uint32_t(1)); }); set(c2_76361, NM(25), t172544, SITE(114577)); t172544; });
(void)({ const Value t172545 = c2_76361; invoke(t172545, NM(161), SITE(114578), nullptr, uint32_t(0)); });
(void)({ const Value t172546 = c2_76361; invoke(t172546, NM(163), SITE(114579), nullptr, uint32_t(0)); });
(void)({ const Value t172547 = c2_76361; invoke(t172547, NM(31), SITE(114580), nullptr, uint32_t(0)); });
(void)({ const Value t172548 = c2_76361; invoke(t172548, NM(290), SITE(114581), nullptr, uint32_t(0)); });
(void)({ const Value t172549 = c2_76361; const Value t172551 = get(t172549, NM(45), SITE(114582)); const double t172552 = (num(t172551) * 0.5); set(t172549, NM(45), Value(t172552), SITE(114583)); t172552; });
{ double e_76363 = 1.0;
for (; (e_76363 < 6.0); (e_76363 = (e_76363 + 1.0))) {
{
(void)({ const Value t172554 = c2_76361; invoke(t172554, NM(159), SITE(114584), nullptr, uint32_t(0)); });
(void)({ const Value t172555 = c2_76361; ({ const Value t172556[] = {({ const Value t172557 = P14_76358; ({ const Value t172558[] = {Value(0.0)}; invoke(t172557, NM(83), SITE(114585), t172558, uint32_t(1)); }); }), ({ const Value t172559 = P14_76358; ({ const Value t172560[] = {Value((7.0 - (e_76363 * 1.1)))}; invoke(t172559, NM(241), SITE(114586), t172560, uint32_t(1)); }); }), Value(({ double t172561 = (R3_76360 * num(get(P14_76358, NM(235), SITE(114587)))); (t172561 * (1.0 - (e_76363 * 0.17))); })), Value(({ double t172562 = (10.5 * num(get(P14_76358, NM(235), SITE(114588)))); (t172562 * (1.0 - (e_76363 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172555, NM(160), SITE(114589), t172556, uint32_t(7)); }); });
(void)({ const Value t172563 = c2_76361; invoke(t172563, NM(163), SITE(114590), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t172564 = P14_76358; ({ const Value t172565[] = {({ const Value t172566 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t172567[] = {Value(function(w12618, "", 1, {Value(R3_76360)}, 2))}; invoke(t172566, NM(16), SITE(114591), t172567, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t172564, NM(246), SITE(114592), t172565, uint32_t(3)); }); });
(void)({ const Value t172568 = c2_76361; invoke(t172568, NM(38), SITE(114593), nullptr, uint32_t(0)); });
for (Walk t172569(listed({Value(((-R3_76360) * 1.1)), Value((R3_76360 * 1.1)), Value(14.0)})); t172569.next();) { Value x_76365 = t172569.now();
(void)({ const Value t172570 = P14_76358; ({ const Value t172571[] = {f3355(P14_76358, x_76365, 3.0, 1.2, Value((equal(x_76365, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t172570, NM(246), SITE(114594), t172571, uint32_t(3)); }); });
}
(void)({ const Value t172572 = P14_76358; ({ const Value t172573[] = {listed({listed({listed({Value(((-R3_76360) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_76360 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t172572, NM(246), SITE(114595), t172573, uint32_t(3)); }); });
(void)({ const Value t172574 = P14_76358; ({ const Value t172575[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t172576[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76359, undefined, t172576, uint32_t(1)); })}; invoke(t172574, NM(245), SITE(114596), t172575, uint32_t(2)); }); });
for (Walk t172577(listed({Value(((-R3_76360) * 1.1)), Value(14.0), Value((R3_76360 * 1.1))})); t172577.next();) { Value x_76366 = t172577.now();
(void)({ const Value t172578[] = {K_76355, P14_76358, x_76366, Value((equal(x_76366, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_76366}; call(G.blinker_2918, undefined, t172578, uint32_t(7)); });
}
(void)({ L3_76362; undefined; });
return undefined;
}
// span4 93952
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value d_76779 = c[0]; Value a2_76780 = c[1]; Value b_76781 = c[2]; Value c2_76782 = c[3]; Value e_76783 = c[4]; 
return Value(({ Value t173585 = ({ const Value t173583[] = {d_76779, a2_76780, b_76781}; call(G.ease_225, undefined, t173583, uint32_t(3)); }); (num(t173585) * (1.0 - num(({ const Value t173584[] = {d_76779, c2_76782, e_76783}; call(G.ease_225, undefined, t173584, uint32_t(3)); })))); }));
}
// function 97290
Value w12877(const Call& c) { (void)c;   const double dir_77833 = num(c.fn->held_()[0]);  Value __77836 = c[0]; Value e_77837 = c[1]; 
return f12876(Value((num(e_77837) / 12.0)), dir_77833);
}
// function 97568
Value w12899(const Call& c) { (void)c;     Value __78045 = c[0]; Value q2_78046 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_78046) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_78046) * 2.5))), Value(0.9)})});
}
// function 98372
Value w12981(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78542 = c.fn->held_()[0]; const Value q2_78543 = c.fn->held_()[1]; const Value T4_78544 = c.fn->held_()[2];  Value X_78545 = c[0]; Value d_78546 = c[1]; Value u_78547 = c[2]; 
(void)({ const Value t177617 = K_78542; ({ const Value t177618[] = {X_78545, get(q2_78543, NM(108), SITE(117217)), ({ Obj* t177619 = object(9); copyInto(t177619, ({ const Value t177620 = K_78542; ({ const Value t177621[] = {get(q2_78543, NM(110), SITE(117218))}; invoke(t177620, NM(353), SITE(117219), t177621, uint32_t(1)); }); })); t177619->put(NM(135), Value(0.84)); t177619->put(NM(113), TX(62)); t177619->put(NM(111), ({ const Value t177622[] = {u_78547}; call(G.step3_3116, undefined, t177622, uint32_t(1)); })); t177619->put(NM(114), d_78546); t177619->put(NM(132), TX(8631)); t177619->put(NM(143), Value(2.0)); t177619->put(NM(144), TX(8632)); t177619->put(NM(130), ({ Value t177623 = listed({TX(8633), TX(8634), TX(8635)}); element(t177623, double(i32(Jmod(num(get(q2_78543, NM(110), SITE(117220))), 3.0)) | i32(0.0))); })); Value{t177619}; })}; invoke(t177617, NM(125), SITE(117221), t177618, uint32_t(3)); }); });
Value P14_78548 = ({ const Value t177624[] = {K_78542, ({ const Value t177625 = K_78542; ({ const Value t177626[] = {X_78545, get(q2_78543, NM(108), SITE(117222))}; invoke(t177625, NM(296), SITE(117223), t177626, uint32_t(2)); }); }), ({ const Value t177627 = K_78542; ({ const Value t177628[] = {({ const Value t177629 = get(K_78542, NM(119), SITE(117224)); ({ const Value t177630[] = {X_78545}; invoke(t177629, NM(40), SITE(117225), t177630, uint32_t(1)); }); }), get(q2_78543, NM(108), SITE(117226))}; invoke(t177627, NM(297), SITE(117227), t177628, uint32_t(2)); }); }), get(T4_78544, NM(235), SITE(117228)), get(T4_78544, NM(239), SITE(117229)), d_78546}; call(G.pen6_2956, undefined, t177624, uint32_t(6)); }); Value f3_78549 = ({ const Value t177631[] = {K_78542}; call(G.near6_2238, undefined, t177631, uint32_t(1)); });
(void)({ const Value t177632 = P14_78548; ({ const Value t177633[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t177634[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_78549, undefined, t177634, uint32_t(1)); })}; invoke(t177632, NM(82), SITE(117230), t177633, uint32_t(5)); }); });
(void)({ const Value t177635 = P14_78548; ({ const Value t177636[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t177637[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_78549, undefined, t177637, uint32_t(1)); }), Value(1.0)}; invoke(t177635, NM(246), SITE(117231), t177636, uint32_t(3)); }); });
(void)({ const Value t177638 = P14_78548; ({ const Value t177639[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t177640[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78549, undefined, t177640, uint32_t(1)); }), Value(false)}; invoke(t177638, NM(231), SITE(117232), t177639, uint32_t(5)); }); });
(void)({ const Value t177641 = P14_78548; ({ const Value t177642[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t177643[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78549, undefined, t177643, uint32_t(1)); }), Value(false)}; invoke(t177641, NM(231), SITE(117233), t177642, uint32_t(5)); }); });
return undefined;
}
// function 99125
Value w13063(const Call& c) { (void)c;     Value __79114 = c[0]; Value e_79115 = c[1]; 
return listed({add(Value((-6.0)), e_79115), Value((3.3 - (0.5 * std::sin(((num(e_79115) / 12.0) * M_PI)))))});
}
// function 99338
Value w13078(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79199 = c.fn->held_()[0]; const double low9_79203 = num(c.fn->held_()[1]); const Value P14_79200 = c.fn->held_()[2]; const double y_79201 = num(c.fn->held_()[3]); const double sw_79202 = num(c.fn->held_()[4]); const Value K_79193 = c.fn->held_()[5]; const Value T4_79196 = c.fn->held_()[6];  Value q2_79204 = c[0]; Value e_79205 = c[1]; 
double a2_79206 = ((-0.4) + (num(e_79205) * 0.4)); double d_79207 = (truthy(({ const bool t179545 = equal(e_79205, Value(1.0)); !t179545 ? Value(t179545) : at14_79199; })) ? low9_79203 : (2.0 + (0.12 * num(e_79205))));
(void)({ const Value t179546 = P14_79200; ({ const Value t179547[] = {listed({listed({Value(a2_79206), Value((y_79201 - 0.42))}), listed({Value((a2_79206 + (sw_79202 * 2.0))), ({ const Value t179548[] = {Value(y_79201), Value(d_79207), Value(0.5)}; call(G.mix3_223, undefined, t179548, uint32_t(3)); }), Value((a2_79206 + sw_79202)), Value((d_79207 + 0.3))})}), null, ({ const Value t179549 = K_79193; ({ const Value t179550[] = {({ const Value t179551 = T4_79196; ({ const Value t179552[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179551, NM(633), SITE(118317), t179552, uint32_t(1)); }); })}; invoke(t179549, NM(233), SITE(118318), t179550, uint32_t(1)); }); })}; invoke(t179546, NM(481), SITE(118319), t179547, uint32_t(3)); }); });
(void)({ const Value t179553 = P14_79200; ({ const Value t179554[] = {Value(((a2_79206 - 0.06) + sw_79202)), Value(d_79207), Value(0.12), Value(0.32), ({ const Value t179555 = K_79193; ({ const Value t179556[] = {({ const Value t179557 = T4_79196; ({ const Value t179558[] = {q2_79204}; invoke(t179557, NM(633), SITE(118320), t179558, uint32_t(1)); }); })}; invoke(t179555, NM(233), SITE(118321), t179556, uint32_t(1)); }); })}; invoke(t179553, NM(82), SITE(118322), t179554, uint32_t(5)); }); });
(void)({ const Value t179559 = P14_79200; ({ const Value t179560[] = {listed({listed({listed({Value((a2_79206 + sw_79202)), Value(d_79207)}), listed({Value(((a2_79206 + 0.13) + sw_79202)), Value((d_79207 - 0.16))})})}), ({ const Value t179561 = K_79193; ({ const Value t179562[] = {({ const Value t179563 = T4_79196; ({ const Value t179564[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t179563, NM(633), SITE(118323), t179564, uint32_t(1)); }); })}; invoke(t179561, NM(233), SITE(118324), t179562, uint32_t(1)); }); }), Value(1.4)}; invoke(t179559, NM(246), SITE(118325), t179560, uint32_t(3)); }); });
return undefined;
}
// species 100133
Value w13136(const Call& c) { (void)c;     Value r_79410 = c[0]; 
return (less(r_79410, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79410, Value(0.66), 0) ? listed({TX(2313), Value(5.0), Value(9.0)}) : (less(r_79410, Value(0.84), 0) ? listed({TX(2254), Value(6.0), Value(11.0)}) : listed({TX(8546), Value(8.0), Value(13.0)}))));
}
// dryOf 100914
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value w_79713 = c[0]; Value doy_79714 = c[1]; 
return Value((truthy(({ const Value t180424 = get(get(w_79713, NM(78), SITE(118921)), NM(1344), SITE(118922)); truthy(t180424) ? t180424 : get(get(w_79713, NM(78), SITE(118923)), NM(848), SITE(118924)); })) ? 0.0 : ({ Value t180423 = ({ const Value t180421[] = {doy_79714, Value(318.0), Value(338.0)}; call(G.ease_225, undefined, t180421, uint32_t(3)); }); Jmax(num(t180423), (1.0 - num(({ const Value t180422[] = {doy_79714, Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t180422, uint32_t(3)); })))); })));
}
// vents 101253
Value w13213(const Call& c) { (void)c;     Value l_79724 = c[0]; Value at14_79725 = c[1]; 
return (truthy(({ Value t180440; t180440 = ({ const Value t180441 = l_79724; if (t180441.none()) goto L180439; lengthOf(t180441, SITE(118929)); }); L180439: t180440; })) ? ({ const Value t180437 = ({ const Value t180435 = ({ const Value t180433 = l_79724; ({ const Value t180434[] = {Value(function(w13214, "", 2, {}, 2))}; invoke(t180433, NM(67), SITE(118926), t180434, uint32_t(1)); }); }); ({ const Value t180436[] = {Value(0.0), Value(12.0)}; invoke(t180435, NM(211), SITE(118927), t180436, uint32_t(2)); }); }); ({ const Value t180438[] = {Value(function(w13215, "", 1, {at14_79725}, 2))}; invoke(t180437, NM(16), SITE(118928), t180438, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// wheels2 101623
Value f13264(double h4_79985, Value L3_79979, double near13_79987, Value m3_79984, Value U2_79982, Value V3_79983) { Globals& G = *now_; 
for (Walk t180897(listed({Value(((-h4_79985) * 0.64)), Value((h4_79985 * 0.64))})); t180897.next();) { Value u_80028 = t180897.now();
(void)({ double t180898 = (num(u_80028) - 1.5); Value t180899 = add(u_80028, Value(1.5)); f13262(Value(t180898), t180899, 0.0, 1.0, 1.05, G.DARK6_3237, MISSING, MISSING, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983); });
}
(void)f13262(Value(((-h4_79985) * 0.9)), Value((h4_79985 * 0.9)), 0.55, 1.0, 1.2, f13260(G.DARK6_3237, 0.8), MISSING, MISSING, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
return undefined;
}
// mast 103031
Value w13323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80363 = c[0]; Value d_80364 = c[1]; Value t181388 = c[2]; if (t181388.undef()) t181388 = Value(10.4); Value h4_80365 = t181388; Value o_80366 = c[3]; 
(void)({ const Value t181389 = self; ({ const Value t181390[] = {X_80363, d_80364}; invoke(t181389, NM(53), SITE(119527), t181390, uint32_t(2)); }); });
(void)({ const Value t181391 = self; ({ const Value t181392[] = {Value((num(X_80363) - 0.11)), add(X_80363, Value(0.11)), Value((num(d_80364) - 0.11)), add(d_80364, Value(0.11)), Value(0.0), h4_80365, get(G.C2_3308, NM(1699), SITE(119528))}; invoke(t181391, NM(82), SITE(119529), t181392, uint32_t(7)); }); });
(void)({ const Value t181393 = self; ({ const Value t181394[] = {Value((num(X_80363) - 0.9)), add(X_80363, Value(0.9)), Value((num(d_80364) - 0.55)), Value((num(d_80364) - 0.2)), Value((num(h4_80365) - 0.2)), add(h4_80365, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181393, NM(82), SITE(119530), t181394, uint32_t(7)); }); });
(void)({ const Value t181395 = self; ({ const Value t181396[] = {X_80363, Value((num(d_80364) - 0.6)), h4_80365, o_80366}; invoke(t181395, NM(257), SITE(119531), t181396, uint32_t(4)); }); });
return undefined;
}
// power 103331
Value w13351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80612 = c[0]; Value d_80613 = c[1]; 
(void)({ const Value t181869 = self; ({ const Value t181870[] = {X_80612, d_80613}; invoke(t181869, NM(53), SITE(119727), t181870, uint32_t(2)); }); });
(void)({ const Value t181871 = self; ({ const Value t181872[] = {X_80612, add(X_80612, Value(1.5)), d_80613, add(d_80613, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t181871, NM(82), SITE(119728), t181872, uint32_t(7)); }); });
(void)({ const Value t181873 = self; ({ const Value t181874[] = {add(X_80612, Value(0.15)), add(X_80612, Value(0.7)), add(d_80613, Value(0.1)), add(d_80613, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t181873, NM(82), SITE(119729), t181874, uint32_t(7)); }); });
(void)({ const Value t181875 = self; ({ const Value t181876[] = {add(X_80612, Value(0.82)), add(X_80612, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_80613) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t181875, NM(341), SITE(119730), t181876, uint32_t(6)); }); });
(void)({ const Value t181877 = self; ({ const Value t181878[] = {add(X_80612, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_80613) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t181877, NM(231), SITE(119731), t181878, uint32_t(5)); }); });
for (Walk t181879(listed({add(X_80612, Value(0.3)), add(X_80612, Value(1.2))})); t181879.next();) { Value q2_80614 = t181879.now();
(void)({ const Value t181880 = self; ({ const Value t181881[] = {q2_80614, Value(0.2), Value(0.2), add(d_80613, Value(0.05)), get(G.C2_3308, NM(750), SITE(119732))}; invoke(t181880, NM(231), SITE(119733), t181881, uint32_t(5)); }); });
}
(void)({ const Value t181882 = self; ({ const Value t181883[] = {add(X_80612, Value(0.35)), add(d_80613, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3308, NM(2258), SITE(119734))}; invoke(t181882, NM(460), SITE(119735), t181883, uint32_t(6)); }); });
(void)({ const Value t181884 = self; ({ const Value t181885[] = {add(X_80612, Value(1.75)), add(X_80612, Value(2.1)), add(d_80613, Value(0.2)), add(d_80613, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t181884, NM(82), SITE(119736), t181885, uint32_t(7)); }); });
(void)({ const Value t181886 = get(self, NM(1763), SITE(119737)); ({ const Value t181887[] = {made(SHAPE(1944), {add(X_80612, Value(0.35)), add(d_80613, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t181886, NM(2), SITE(119738), t181887, uint32_t(1)); }); });
return undefined;
}
// odds 103571
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K_80777 = c[0]; Value a2_80778 = c[1]; Value b_80779 = c[2]; 
Box* MAKE_80788 = box();
Value g_80780 = get(get(K_80777, NM(1746), SITE(119903)), NM(303), SITE(119904)); Value lime_80781 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_80782 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_80783 = add(get(K_80777, NM(77), SITE(119905)), Value(2.0));

MAKE_80788->v = made(SHAPE(1946), {Value(function(w13381, "straw", 2, {K_80777, a2_80778, b_80779, g_80780, S37_80783}, 2)), Value(function(w13383, "tyres", 2, {lime_80781, K_80777, a2_80778, b_80779, g_80780, S37_80783}, 2)), Value(function(w13385, "drums", 2, {lime_80781, K_80777, g_80780, a2_80778, b_80779, S37_80783}, 2)), Value(function(w13387, "bags", 2, {K_80777, a2_80778, b_80779, g_80780, S37_80783}, 2)), Value(function(w13389, "bamboo", 2, {K_80777, bam_80782, a2_80778, b_80779, g_80780, S37_80783}, 2)), Value(function(w13391, "rope", 2, {K_80777, lime_80781, a2_80778, b_80779, g_80780, S37_80783, bam_80782}, 2)), Value(function(w13393, "bricks", 2, {K_80777, a2_80778, b_80779, g_80780, S37_80783}, 2)), Value(function(w13395, "cloth", 2, {K_80777, a2_80778, b_80779, g_80780, S37_80783, bam_80782}, 2)), Value(function(w13397, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_80788), 0), K_80777, a2_80778, b_80779, g_80780, S37_80783}, 2))});
for (Walk t182231(({ const Value t182233[] = {get(K_80777, NM(77), SITE(119906))}; call(G.runs3_3318, undefined, t182233, uint32_t(1)); })); t182231.next();) { const Value t182232 = listOf(t182231.now()); Value A3_80902 = element(t182232, 0.0); Value B12_80903 = element(t182232, 1.0); Value kind3_80904 = element(t182232, 2.0);
if ((less(B12_80903, a2_80778, 1) && less(A3_80902, b_80779, 0))) {
(void)({ const Value t182234 = MAKE_80788->v; const Value t182235 = element(t182234, kind3_80904); ({ const Value t182236[] = {A3_80902, B12_80903}; call(t182235, t182234, t182236, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t182238 = ({ const Value t182237 = g_80780; !truthy(t182237) ? t182237 : Value(less(element(g_80780, 0.0), a2_80778, 3)); }); !truthy(t182238) ? t182238 : Value(less(element(g_80780, 0.0), b_80779, 0)); }))) {
for (Walk t182239(listed({Value((num(element(g_80780, 0.0)) - 0.1)), add(element(g_80780, 1.0), Value(0.1))})); t182239.next();) { Value X_80905 = t182239.now();
{
(void)f13379(X_80905, 0.3, 2.3, MISSING, K_80777, bam_80782);
(void)({ const Value t182240 = K_80777; ({ const Value t182241[] = {listed({listed({X_80905, Value(1.9), Value(0.28)}), listed({add(X_80905, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_80905, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_80905, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t182240, NM(644), SITE(119907), t182241, uint32_t(2)); }); });
}
}
}
return undefined;
}
// flat 105182
Value w13472(const Call& c) { (void)c;   const Value L3_81290 = c.fn->held_()[0]; const Value a2_81293 = c.fn->held_()[1]; const Value sc_81289 = c.fn->held_()[2]; const Value out10_81292 = c.fn->held_()[3]; const Value at14_81291 = c.fn->held_()[4];  Value s0_81306 = c[0]; Value s1_81307 = c[1]; Value o0_81308 = c[2]; Value o1_81309 = c[3]; Value c2_81310 = c[4]; Value t183846 = c[5]; if (t183846.undef()) t183846 = Value(0.03); Value h4_81311 = t183846; Value t183847 = c[6]; if (t183847.undef()) t183847 = Value(3.0); Value k_81312 = t183847; Value t183848 = c[7]; if (t183848.undef()) t183848 = o0_81308; Value o2_81313 = t183848; Value t183849 = c[8]; if (t183849.undef()) t183849 = o1_81309; Value o3_81314 = t183849; 
return ({ const Value t183850 = L3_81290; ({ const Value t183851[] = {f13469(s0_81306, o0_81308, h4_81311, sc_81289, out10_81292, at14_81291), f13469(s0_81306, o1_81309, h4_81311, sc_81289, out10_81292, at14_81291), f13469(s1_81307, o3_81314, h4_81311, sc_81289, out10_81292, at14_81291), f13469(s1_81307, o2_81313, h4_81311, sc_81289, out10_81292, at14_81291), c2_81310, k_81312}; invoke(t183850, NM(1626), SITE(120748), t183851, uint32_t(6)); }); });
}
// wr 106096
Value f13598(Value e_81912, double o3_81913, Value r_81914, Value W8_81865) { 
Value v_81915 = ({ const Value t185000[] = {e_81912, Value(o3_81913)}; call(W8_81865, undefined, t185000, uint32_t(2)); });
return listed({({ Value t185001 = element(v_81915, 0.0); add(t185001, Value((num(r_81914) * 0.55))); }), ({ Value t185002 = element(v_81915, 1.0); add(t185002, Value((num(r_81914) * 0.5))); })});
}
// function 106456
Value w13692(const Call& c) { (void)c;   const Value o_82419 = c.fn->held_()[0];  Value f3_82427 = c[0]; 
return add(({ const Value t185592[] = {f3_82427}; call(o_82419, undefined, t185592, uint32_t(1)); }), Value(0.7));
}
// curled 107212
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value r_82983 = c[0]; 
if ((((less(lengthOf(get(r_82983, NM(221), SITE(122532)), SITE(122533)), Value(8.0), 0) || ({ Value t186350 = get(r_82983, NM(182), SITE(122534)); less(t186350, Value((0.95 * num(get(r_82983, NM(4), SITE(122535))))), 1); })) || ({ Value t186351 = get(r_82983, NM(182), SITE(122536)); less(t186351, Value((0.22 * num(get(r_82983, NM(4), SITE(122537))))), 0); })) || ({ Value t186352 = get(r_82983, NM(13), SITE(122538)); less(t186352, Value((0.5 * num(get(r_82983, NM(450), SITE(122539))))), 1); }))) {
return Value(false);
}
Value p_82984 = ({ const Value t186353[] = {get(r_82983, NM(221), SITE(122540))}; call(G.ccw_3420, undefined, t186353, uint32_t(1)); }); Value b_82985 = ({ const Value t186354[] = {p_82984, ({ Value t186355 = get(r_82983, NM(224), SITE(122541)); add(t186355, Value((0.03 * num(get(r_82983, NM(182), SITE(122542)))))); })}; call(G.span5_3406, undefined, t186354, uint32_t(2)); });
if ((!truthy(b_82985) || ({ double t186357 = ({ Value t186356 = element(b_82985, 1.0); (num(t186356) - num(element(b_82985, 0.0))); }); (t186357 < (0.93 * num(get(r_82983, NM(4), SITE(122543))))); }))) {
return Value(false);
}
double n3_82986 = 0.0;
{ double i_82987 = 0.0;
for (; ({ double t186359 = i_82987; less(Value(t186359), lengthOf(p_82984, SITE(122544)), 0); }); (i_82987 = (i_82987 + 1.0))) {
{
Value a2_82988 = element(p_82984, i_82987); Value c2_82989 = element(p_82984, ({ double t186360 = (i_82987 + 1.0); Jmod(t186360, num(lengthOf(p_82984, SITE(122545)))); })); Value e_82990 = element(p_82984, ({ double t186361 = (i_82987 + 2.0); Jmod(t186361, num(lengthOf(p_82984, SITE(122546)))); })); Value u_82991 = listed({Value(({ Value t186362 = element(c2_82989, 0.0); (num(t186362) - num(element(a2_82988, 0.0))); })), Value(({ Value t186363 = element(c2_82989, 1.0); (num(t186363) - num(element(a2_82988, 1.0))); }))}); Value v_82992 = listed({Value(({ Value t186364 = element(e_82990, 0.0); (num(t186364) - num(element(c2_82989, 0.0))); })), Value(({ Value t186365 = element(e_82990, 1.0); (num(t186365) - num(element(c2_82989, 1.0))); }))});
if ((({ double t186375 = ({ double t186368 = ({ Value t186366 = element(u_82991, 0.0); (num(t186366) * num(element(v_82992, 1.0))); }); (t186368 - ({ Value t186367 = element(u_82991, 1.0); (num(t186367) * num(element(v_82992, 0.0))); })); }); (t186375 / ({ const double t186374 = ({ Value t186373 = ({ const Value t186369 = global(NM(14), SITE(122547)); ({ Arr* t186370 = array(1); spread(t186370, u_82991); const Value t186370r = invoke(t186369, NM(1725), SITE(122548), t186370->a, uint32_t(t186370->n)); keep(t186370); t186370r; }); }); (num(t186373) * num(({ const Value t186371 = global(NM(14), SITE(122549)); ({ Arr* t186372 = array(1); spread(t186372, v_82992); const Value t186372r = invoke(t186371, NM(1725), SITE(122550), t186372->a, uint32_t(t186372->n)); keep(t186372); t186372r; }); }))); }); truthy(t186374) ? t186374 : 1.0; })); }) < (-0.08))) {
(n3_82986 = (n3_82986 + 1.0));
}
}
} }
return Value((n3_82986 > 1.0));
}
// function 107529
Value w13826(const Call& c) { (void)c;   const Value k_83063 = c.fn->held_()[0];  Value v_83064 = c[0]; 
return Value((num(v_83064) * num(k_83063)));
}
// ditch 110261
Value w13932(const Call& c) { (void)c;     Value w_83381 = c[0]; Value X_83382 = c[1]; 
return Value(((equal(get(get(w_83381, NM(78), SITE(123175)), NM(49), SITE(123176)), TX(33)) && !truthy(get(w_83381, NM(92), SITE(123177)))) && (less(({ const Value t187267 = w_83381; ({ const Value t187268[] = {X_83382, Value(function(w13933, "", 1, {}, 2))}; invoke(t187267, NM(302), SITE(123178), t187268, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t187269 = w_83381; ({ const Value t187270[] = {X_83382, Value(function(w13934, "", 1, {}, 2))}; invoke(t187269, NM(302), SITE(123179), t187270, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 110900
Value w14026(const Call& c) { (void)c;   const double s0_83772 = num(c.fn->held_()[0]); const double S03_83659 = num(c.fn->held_()[1]); const Value C5_83765 = c.fn->held_()[2];  Value e_83837 = c[0]; 
return listed({Value((num(add(Value(s0_83772), get(e_83837, NM(77), SITE(124217)))) - S03_83659)), Value(({ Value t188374 = (truthy(get(C5_83765, NM(626), SITE(124220))) ? get(e_83837, NM(182), SITE(124218)) : get(e_83837, NM(108), SITE(124219))); (num(t188374) / num(get(C5_83765, NM(611), SITE(124221)))); }))});
}
// free4 110957
bool f14043(Value X2_83887, Value r_83888, Value tun_83671, Value bri_83672, Value town2_83673, Value stops2_83674) { 
return (((!truthy(({ const Value t188396 = tun_83671; ({ const Value t188397[] = {Value(function(w14044, "", 1, {X2_83887, r_83888}, 2))}; invoke(t188396, NM(55), SITE(124250), t188397, uint32_t(1)); }); })) && !truthy(({ const Value t188398 = bri_83672; ({ const Value t188399[] = {Value(function(w14045, "", 1, {X2_83887, r_83888}, 2))}; invoke(t188398, NM(55), SITE(124251), t188399, uint32_t(1)); }); }))) && !truthy(({ const Value t188400 = town2_83673; ({ const Value t188401[] = {Value(function(w14046, "", 1, {X2_83887, r_83888}, 2))}; invoke(t188400, NM(55), SITE(124252), t188401, uint32_t(1)); }); }))) && !truthy(({ const Value t188402 = stops2_83674; ({ const Value t188403[] = {Value(function(w14047, "", 1, {X2_83887, r_83888}, 2))}; invoke(t188402, NM(55), SITE(124253), t188403, uint32_t(1)); }); })));
}
Value w14043(const Call& c) { (void)c; const Value tun_83671 = c.fn->held_()[0]; const Value bri_83672 = c.fn->held_()[1]; const Value town2_83673 = c.fn->held_()[2]; const Value stops2_83674 = c.fn->held_()[3]; return Value(f14043(c[0], c[1], tun_83671, bri_83672, town2_83673, stops2_83674)); }
// nose 114241
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85565 = c[0]; 
(void)({ const Value t191892 = P14_85565; ({ const Value t191893[] = {TX(8837), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t191892, NM(1806), SITE(127563), t191893, uint32_t(4)); }); });
(void)({ const Value t191894 = P14_85565; ({ const Value t191895[] = {TX(8838), Value(0.7), TX(2505), Value(0.8)}; invoke(t191894, NM(1805), SITE(127564), t191895, uint32_t(4)); }); });
(void)({ const Value t191896 = P14_85565; ({ const Value t191897[] = {({ const Value t191898[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3630, undefined, t191898, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t191896, NM(183), SITE(127565), t191897, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_85565; ({ const Value t191900[] = {({ const Value t191901[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3628, undefined, t191901, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191899, NM(181), SITE(127566), t191900, uint32_t(3)); }); });
(void)({ const Value t191902 = P14_85565; ({ const Value t191903[] = {({ const Value t191904[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3628, undefined, t191904, uint32_t(5)); }), TX(1423)}; invoke(t191902, NM(181), SITE(127567), t191903, uint32_t(2)); }); });
(void)f4564(P14_85565, TX(180), Value(59.0), 67.0, 9.0, TX(1423), undefined);
(void)({ const Value t191905 = P14_85565; ({ const Value t191906[] = {TX(1857), ({ const Value t191907[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3629, undefined, t191907, uint32_t(4)); })}; invoke(t191905, NM(257), SITE(127568), t191906, uint32_t(2)); }); });
(void)({ const Value t191908 = P14_85565; ({ const Value t191909[] = {({ const Value t191910[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3628, undefined, t191910, uint32_t(5)); }), TX(1423)}; invoke(t191908, NM(96), SITE(127569), t191909, uint32_t(2)); }); });
return undefined;
}
// over 114564
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85614 = c[0]; 
(void)({ const Value t192208[] = {P14_85614, Value(52.0), Value(150.0), Value(159.0), G.BLU_3663}; call(G.beam_3662, undefined, t192208, uint32_t(5)); });
return undefined;
}
// nose 115004
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85699 = c[0]; 
(void)({ const Value t192652 = P14_85699; ({ const Value t192653[] = {({ const Value t192654[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t192654, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.3), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192652, NM(236), SITE(127780), t192653, uint32_t(4)); }); });
(void)({ const Value t192655 = P14_85699; ({ const Value t192656[] = {({ const Value t192657[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192657, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192655, NM(236), SITE(127781), t192656, uint32_t(4)); }); });
(void)({ const Value t192658[] = {P14_85699, TX(8901), TX(8902)}; call(G.line5_3651, undefined, t192658, uint32_t(3)); });
(void)({ Value t192659 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4585(P14_85699, t192659, TX(12), made(SHAPE(2053), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192660[] = {P14_85699, Value(94.0)}; call(G.vanface_3681, undefined, t192660, uint32_t(2)); });
Value d_85700 = ({ const Value t192661[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192661, uint32_t(7)); });
(void)({ const Value t192662[] = {P14_85699, d_85700, Value(76.0), Value(100.0)}; call(G.hole2_3653, undefined, t192662, uint32_t(4)); });
(void)({ const Value t192663[] = {P14_85699, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192663, uint32_t(9)); });
(void)({ const Value t192664[] = {P14_85699, Value(36.0), Value(72.0), TX(2510), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6676, undefined, t192664, uint32_t(7)); });
(void)({ const Value t192665[] = {P14_85699, ({ const Value t192666[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192666, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3653, undefined, t192665, uint32_t(4)); });
(void)({ const Value t192667 = P14_85699; ({ const Value t192668[] = {({ const Value t192669[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t192669, uint32_t(4)); }), TX(1424)}; invoke(t192667, NM(96), SITE(127782), t192668, uint32_t(2)); }); });
(void)({ const Value t192670[] = {P14_85699, Value(61.0), TX(1830)}; call(G.plate4_6677, undefined, t192670, uint32_t(3)); });
return undefined;
}
// lid 115274
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85746 = c[0]; 
(void)({ const Value t193018 = P14_85746; ({ const Value t193019[] = {({ const Value t193020[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3627, undefined, t193020, uint32_t(5)); }), TX(2562), Value(0.85)}; invoke(t193018, NM(181), SITE(127881), t193019, uint32_t(3)); }); });
return undefined;
}
// front 119199
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86503 = c[0]; 
Value B12_86504 = ({ const Value t197559[] = {G.S22_3765, TX(9282)}; call(G.hull4_3759, undefined, t197559, uint32_t(2)); });
(void)({ const Value t197560 = P14_86503; ({ const Value t197561[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t197560, NM(539), SITE(129297), t197561, uint32_t(3)); }); });
(void)({ const Value t197562 = P14_86503; ({ const Value t197563[] = {({ const Value t197564[] = {TX(9283)}; call(G.m_3758, undefined, t197564, uint32_t(1)); }), TX(1424)}; invoke(t197562, NM(181), SITE(129298), t197563, uint32_t(2)); }); });
(void)({ const Value t197565 = P14_86503; ({ const Value t197566[] = {B12_86504}; invoke(t197565, NM(181), SITE(129299), t197566, uint32_t(1)); }); });
(void)({ const Value t197567[] = {P14_86503, B12_86504, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3762, undefined, t197567, uint32_t(6)); });
(void)({ const Value t197568 = P14_86503; ({ const Value t197569[] = {({ const Value t197570[] = {TX(9284)}; call(G.m_3758, undefined, t197570, uint32_t(1)); }), TX(1424)}; invoke(t197568, NM(181), SITE(129300), t197569, uint32_t(2)); }); });
(void)({ const Value t197571 = P14_86503; ({ const Value t197572[] = {({ const Value t197573[] = {TX(9285)}; call(G.m_3758, undefined, t197573, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197571, NM(236), SITE(129301), t197572, uint32_t(4)); }); });
(void)({ const Value t197574 = P14_86503; ({ const Value t197575[] = {({ const Value t197576[] = {TX(9286)}; call(G.m_3758, undefined, t197576, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t197574, NM(181), SITE(129302), t197575, uint32_t(3)); }); });
(void)({ const Value t197577 = P14_86503; ({ const Value t197578[] = {({ const Value t197579[] = {TX(9287)}; call(G.s_3757, undefined, t197579, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197577, NM(1805), SITE(129303), t197578, uint32_t(4)); }); });
Value K_86505 = ({ const Value t197580[] = {TX(9288)}; call(G.m_3758, undefined, t197580, uint32_t(1)); });
(void)({ const Value t197581 = P14_86503; ({ const Value t197582[] = {K_86505, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.22)}), listed({Value(0.35), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197581, NM(236), SITE(129304), t197582, uint32_t(4)); }); });
(void)({ const Value t197583 = P14_86503; ({ const Value t197584[] = {({ const Value t197585[] = {TX(9289)}; call(G.s_3757, undefined, t197585, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197583, NM(1806), SITE(129305), t197584, uint32_t(4)); }); });
(void)({ const Value t197586 = P14_86503; ({ const Value t197587[] = {({ const Value t197588[] = {TX(9290)}; call(G.s_3757, undefined, t197588, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197586, NM(1805), SITE(129306), t197587, uint32_t(4)); }); });
(void)({ const Value t197589 = P14_86503; ({ const Value t197590[] = {({ const Value t197591[] = {TX(9291)}; call(G.s_3757, undefined, t197591, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t197589, NM(1806), SITE(129307), t197590, uint32_t(4)); }); });
(void)({ const Value t197592 = P14_86503; ({ const Value t197593[] = {({ const Value t197594[] = {TX(9292)}; call(G.s_3757, undefined, t197594, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197592, NM(183), SITE(129308), t197593, uint32_t(4)); }); });
(void)({ const Value t197595 = P14_86503; ({ const Value t197596[] = {({ const Value t197597[] = {TX(9293)}; call(G.s_3757, undefined, t197597, uint32_t(1)); }), TX(1424)}; invoke(t197595, NM(96), SITE(129309), t197596, uint32_t(2)); }); });
(void)({ const Value t197598 = P14_86503; ({ const Value t197599[] = {({ const Value t197600[] = {TX(9294)}; call(G.s_3757, undefined, t197600, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t197598, NM(96), SITE(129310), t197599, uint32_t(3)); }); });
Value L3_86506 = ({ const Value t197601[] = {TX(9295)}; call(G.s_3757, undefined, t197601, uint32_t(1)); });
(void)({ const Value t197602 = P14_86503; ({ const Value t197603[] = {L3_86506, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t197602, NM(96), SITE(129311), t197603, uint32_t(2)); }); });
(void)({ const Value t197604 = P14_86503; ({ const Value t197605[] = {L3_86506, Value(0.4), TX(2505), Value(0.9)}; invoke(t197604, NM(1805), SITE(129312), t197605, uint32_t(4)); }); });
(void)({ const Value t197606 = P14_86503; ({ const Value t197607[] = {L3_86506, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t197606, NM(1806), SITE(129313), t197607, uint32_t(4)); }); });
(void)({ const Value t197608 = P14_86503; ({ const Value t197609[] = {TX(180), ({ const Value t197610[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3760, undefined, t197610, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t197608, NM(257), SITE(129314), t197609, uint32_t(3)); }); });
(void)({ const Value t197611 = P14_86503; ({ const Value t197612[] = {({ const Value t197613[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3760, undefined, t197613, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t197611, NM(1805), SITE(129315), t197612, uint32_t(4)); }); });
(void)({ const Value t197614 = P14_86503; ({ const Value t197615[] = {TX(8816), ({ const Value t197616[] = {TX(9296)}; call(G.s_3757, undefined, t197616, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t197614, NM(257), SITE(129316), t197615, uint32_t(3)); }); });
{ double y_86508 = 67.6;
for (; (y_86508 < 76.4); (void)(y_86508 = (y_86508 + 1.45))) {
(void)({ const Value t197618 = P14_86503; ({ const Value t197619[] = {glue({TX(9297), Value(y_86508), TX(9298), Value(y_86508)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t197618, NM(1805), SITE(129317), t197619, uint32_t(4)); }); });
} }
(void)({ const Value t197620 = P14_86503; ({ const Value t197621[] = {TX(1857), ({ const Value t197622[] = {TX(9299)}; call(G.s_3757, undefined, t197622, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t197620, NM(257), SITE(129318), t197621, uint32_t(3)); }); });
(void)({ const Value t197623[] = {P14_86503, B12_86504, Value(44.0), Value(54.0), TX(1355), Value(0.2)}; call(G.band3_3763, undefined, t197623, uint32_t(6)); });
(void)({ const Value t197624[] = {P14_86503, B12_86504, Value(18.0), Value(30.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t197624, uint32_t(6)); });
(void)({ const Value t197625 = P14_86503; ({ const Value t197626[] = {({ const Value t197627[] = {TX(9300)}; call(G.s_3757, undefined, t197627, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.32)}; invoke(t197625, NM(183), SITE(129319), t197626, uint32_t(4)); }); });
Value M7_86507 = ({ const Value t197628[] = {TX(9301)}; call(G.m_3758, undefined, t197628, uint32_t(1)); });
(void)({ const Value t197629 = P14_86503; ({ const Value t197630[] = {M7_86507, TX(1424)}; invoke(t197629, NM(181), SITE(129320), t197630, uint32_t(2)); }); });
(void)({ const Value t197631 = P14_86503; ({ const Value t197632[] = {M7_86507, Value(0.5), TX(2505), Value(0.8)}; invoke(t197631, NM(183), SITE(129321), t197632, uint32_t(4)); }); });
(void)({ const Value t197633 = P14_86503; ({ const Value t197634[] = {({ const Value t197635[] = {TX(9302)}; call(G.s_3757, undefined, t197635, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t197633, NM(1806), SITE(129322), t197634, uint32_t(4)); }); });
{ double x_86509 = 32.0;
for (; (x_86509 < 70.0); (void)(x_86509 = (x_86509 + 2.4))) {
(void)({ const Value t197637 = P14_86503; ({ const Value t197638[] = {glue({TX(1643), Value(x_86509), TX(9303), Value(x_86509), TX(9304)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197637, NM(1805), SITE(129323), t197638, uint32_t(4)); }); });
} }
(void)({ const Value t197639 = P14_86503; ({ const Value t197640[] = {({ const Value t197641[] = {TX(9305)}; call(G.m_3758, undefined, t197641, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t197639, NM(181), SITE(129324), t197640, uint32_t(2)); }); });
(void)({ const Value t197642 = P14_86503; ({ const Value t197643[] = {({ const Value t197644[] = {TX(9306)}; call(G.s_3757, undefined, t197644, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t197642, NM(1805), SITE(129325), t197643, uint32_t(4)); }); });
(void)({ const Value t197645 = P14_86503; ({ const Value t197646[] = {({ const Value t197647[] = {TX(9307)}; call(G.s_3757, undefined, t197647, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t197645, NM(1805), SITE(129326), t197646, uint32_t(4)); }); });
(void)({ const Value t197648 = P14_86503; ({ const Value t197649[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t197648, NM(573), SITE(129327), t197649, uint32_t(4)); }); });
(void)({ const Value t197650 = P14_86503; ({ const Value t197651[] = {({ const Value t197652[] = {TX(9308)}; call(G.s_3757, undefined, t197652, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197650, NM(1805), SITE(129328), t197651, uint32_t(4)); }); });
return undefined;
}
// function 122402
Value w14852(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87341 = c.fn->held_()[0];   
(void)({ const Value t204240[] = {P14_87341, ({ const Value t204241[] = {G.U60f_3827}; call(G.half2_3782, undefined, t204241, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3789, undefined, t204240, uint32_t(6)); });
(void)({ const Value t204242[] = {P14_87341, ({ const Value t204243[] = {TX(10580)}; call(G.half2_3782, undefined, t204243, uint32_t(1)); }), ({ const Value t204244[] = {TX(10581)}; call(G.half2_3782, undefined, t204244, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3791, undefined, t204242, uint32_t(5)); });
(void)({ const Value t204245 = P14_87341; ({ const Value t204246[] = {({ const Value t204247[] = {TX(10582)}; call(G.shut_3784, undefined, t204247, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204245, NM(96), SITE(131576), t204246, uint32_t(3)); }); });
(void)({ const Value t204248 = P14_87341; ({ const Value t204249[] = {({ const Value t204250[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3787, undefined, t204250, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204248, NM(181), SITE(131577), t204249, uint32_t(3)); }); });
(void)({ const Value t204251 = P14_87341; ({ const Value t204252[] = {({ const Value t204253[] = {TX(10583)}; call(G.run4_3785, undefined, t204253, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204251, NM(183), SITE(131578), t204252, uint32_t(4)); }); });
(void)({ const Value t204254 = P14_87341; ({ const Value t204255[] = {({ const Value t204256[] = {TX(10584)}; call(G.run4_3785, undefined, t204256, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204254, NM(183), SITE(131579), t204255, uint32_t(4)); }); });
(void)({ const Value t204257 = P14_87341; ({ const Value t204258[] = {({ const Value t204259[] = {TX(10585)}; call(G.half2_3782, undefined, t204259, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t204257, NM(236), SITE(131580), t204258, uint32_t(4)); }); });
(void)({ const Value t204260 = P14_87341; ({ const Value t204261[] = {({ const Value t204262[] = {TX(10586)}; call(G.run4_3785, undefined, t204262, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t204260, NM(1805), SITE(131581), t204261, uint32_t(4)); }); });
(void)({ const Value t204263 = P14_87341; ({ const Value t204264[] = {({ const Value t204265[] = {TX(10587)}; call(G.run4_3785, undefined, t204265, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.42)}; invoke(t204263, NM(1805), SITE(131582), t204264, uint32_t(4)); }); });
(void)({ const Value t204266 = P14_87341; ({ const Value t204267[] = {({ const Value t204268[] = {TX(10588)}; call(G.shut_3784, undefined, t204268, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t204266, NM(1806), SITE(131583), t204267, uint32_t(4)); }); });
(void)({ const Value t204269 = P14_87341; ({ const Value t204270[] = {({ const Value t204271[] = {TX(10589)}; call(G.shut_3784, undefined, t204271, uint32_t(1)); }), TX(1424)}; invoke(t204269, NM(96), SITE(131584), t204270, uint32_t(2)); }); });
(void)({ const Value t204272 = P14_87341; ({ const Value t204273[] = {({ const Value t204274[] = {TX(10590)}; call(G.half2_3782, undefined, t204274, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204272, NM(181), SITE(131585), t204273, uint32_t(2)); }); });
for (Walk t204275(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t204275.next();) { Value y_87342 = t204275.now();
(void)({ const Value t204276 = P14_87341; ({ const Value t204277[] = {glue({TX(10591), y_87342, TX(10592)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t204276, NM(183), SITE(131586), t204277, uint32_t(4)); }); });
}
(void)({ const Value t204278 = P14_87341; ({ const Value t204279[] = {TX(180), ({ const Value t204280[] = {TX(10593)}; call(G.shut_3784, undefined, t204280, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t204278, NM(257), SITE(131587), t204279, uint32_t(3)); }); });
(void)({ const Value t204281 = P14_87341; ({ const Value t204282[] = {TX(1857), ({ const Value t204283[] = {TX(10594)}; call(G.shut_3784, undefined, t204283, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204281, NM(257), SITE(131588), t204282, uint32_t(3)); }); });
for (Walk t204284(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t204284.next();) { const Value t204285 = listOf(t204284.now()); Value x_87343 = element(t204285, 0.0); Value r_87344 = element(t204285, 1.0);
{
(void)({ const Value t204286 = P14_87341; ({ const Value t204287[] = {({ const Value t204288[] = {x_87343, Value(61.0), r_87344}; call(G.ov2_3786, undefined, t204288, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t204286, NM(96), SITE(131589), t204287, uint32_t(2)); }); });
(void)({ const Value t204289 = P14_87341; ({ const Value t204290[] = {({ const Value t204291[] = {x_87343, Value(61.0), Value((num(r_87344) * 0.6))}; call(G.ov2_3786, undefined, t204291, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t204289, NM(96), SITE(131590), t204290, uint32_t(3)); }); });
(void)({ const Value t204292 = P14_87341; ({ const Value t204293[] = {({ const Value t204294[] = {x_87343, Value(61.0), r_87344}; call(G.ov2_3786, undefined, t204294, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204292, NM(1805), SITE(131591), t204293, uint32_t(4)); }); });
}
}
(void)({ const Value t204295 = P14_87341; ({ const Value t204296[] = {({ const Value t204297[] = {TX(10595)}; call(G.shut_3784, undefined, t204297, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204295, NM(1806), SITE(131592), t204296, uint32_t(4)); }); });
(void)({ const Value t204298 = P14_87341; ({ const Value t204299[] = {({ const Value t204300[] = {TX(10596)}; call(G.half2_3782, undefined, t204300, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204298, NM(236), SITE(131593), t204299, uint32_t(4)); }); });
(void)({ const Value t204301 = P14_87341; ({ const Value t204302[] = {({ const Value t204303[] = {TX(10597)}; call(G.arch2_3783, undefined, t204303, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204301, NM(183), SITE(131594), t204302, uint32_t(4)); }); });
(void)({ const Value t204304 = P14_87341; ({ const Value t204305[] = {({ const Value t204306[] = {TX(10598)}; call(G.arch2_3783, undefined, t204306, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204304, NM(183), SITE(131595), t204305, uint32_t(4)); }); });
return undefined;
}
// bonnet 123285
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87494 = c[0]; 
Value g_87495 = ({ const Value t205959[] = {TX(10885)}; call(G.half2_3782, undefined, t205959, uint32_t(1)); });
(void)({ const Value t205960 = P14_87494; ({ const Value t205961[] = {g_87495}; invoke(t205960, NM(181), SITE(132142), t205961, uint32_t(1)); }); });
(void)({ const Value t205962 = P14_87494; ({ const Value t205963[] = {g_87495, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205962, NM(236), SITE(132143), t205963, uint32_t(4)); }); });
(void)({ const Value t205964 = P14_87494; ({ const Value t205965[] = {g_87495, Value(0.45), TX(2505), Value(0.7)}; invoke(t205964, NM(183), SITE(132144), t205965, uint32_t(4)); }); });
(void)({ const Value t205966 = P14_87494; ({ const Value t205967[] = {TX(10886), Value(0.35), TX(2505), Value(0.4)}; invoke(t205966, NM(1805), SITE(132145), t205967, uint32_t(4)); }); });
return undefined;
}
// rear 124557
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87797 = c[0]; 
Value D9_87798 = ({ const Value t208044[] = {G.B22_3855}; call(G.sym_3833, undefined, t208044, uint32_t(1)); }); Value R3_87799 = ({ const Value t208045[] = {TX(11327)}; call(G.sym_3833, undefined, t208045, uint32_t(1)); });
(void)({ const Value t208046 = P14_87797; ({ const Value t208047[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t208046, NM(539), SITE(132957), t208047, uint32_t(3)); }); });
(void)({ const Value t208048[] = {P14_87797, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t208048, uint32_t(4)); });
(void)({ const Value t208049 = P14_87797; ({ const Value t208050[] = {TX(11328), TX(2531)}; invoke(t208049, NM(181), SITE(132958), t208050, uint32_t(2)); }); });
(void)({ const Value t208051 = P14_87797; ({ const Value t208052[] = {({ const Value t208053[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3835, undefined, t208053, uint32_t(4)); }), TX(1424)}; invoke(t208051, NM(181), SITE(132959), t208052, uint32_t(2)); }); });
(void)({ const Value t208054 = P14_87797; ({ const Value t208055[] = {D9_87798}; invoke(t208054, NM(181), SITE(132960), t208055, uint32_t(1)); }); });
(void)({ const Value t208056[] = {P14_87797, D9_87798, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3837, undefined, t208056, uint32_t(5)); });
(void)({ const Value t208057[] = {P14_87797, D9_87798, Value(90.0), Value(112.0), Value(125.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t208057, uint32_t(7)); });
(void)({ const Value t208058 = P14_87797; ({ const Value t208059[] = {R3_87799, TX(2562)}; invoke(t208058, NM(181), SITE(132961), t208059, uint32_t(2)); }); });
(void)({ const Value t208060 = P14_87797; ({ const Value t208061[] = {R3_87799, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208060, NM(236), SITE(132962), t208061, uint32_t(4)); }); });
(void)({ const Value t208062 = P14_87797; ({ const Value t208063[] = {({ const Value t208064[] = {TX(11329)}; call(G.sym_3833, undefined, t208064, uint32_t(1)); })}; invoke(t208062, NM(181), SITE(132963), t208063, uint32_t(1)); }); });
(void)({ const Value t208065 = P14_87797; ({ const Value t208066[] = {({ const Value t208067[] = {TX(11329)}; call(G.sym_3833, undefined, t208067, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208065, NM(236), SITE(132964), t208066, uint32_t(4)); }); });
Value m3_87800 = ({ const Value t208068[] = {TX(11330)}; call(G.sym_3833, undefined, t208068, uint32_t(1)); });
(void)({ const Value t208069 = P14_87797; ({ const Value t208070[] = {m3_87800, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t208069, NM(236), SITE(132965), t208070, uint32_t(4)); }); });
(void)({ const Value t208071 = P14_87797; ({ const Value t208072[] = {TX(11331), Value(0.45), TX(2505), Value(0.55)}; invoke(t208071, NM(183), SITE(132966), t208072, uint32_t(4)); }); });
(void)({ const Value t208073 = P14_87797; ({ const Value t208074[] = {TX(11332), Value(0.55), TX(2505), Value(0.85)}; invoke(t208073, NM(1805), SITE(132967), t208074, uint32_t(4)); }); });
Value W8_87801 = TX(11333);
(void)({ const Value t208075[] = {P14_87797, W8_87801, TX(11334), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208075, uint32_t(6)); });
(void)({ const Value t208076 = P14_87797; ({ const Value t208077[] = {W8_87801, Value(0.5), TX(2505), Value(0.7)}; invoke(t208076, NM(183), SITE(132968), t208077, uint32_t(4)); }); });
(void)({ const Value t208078 = P14_87797; ({ const Value t208079[] = {({ const Value t208080[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3836, undefined, t208080, uint32_t(5)); }), TX(1423)}; invoke(t208078, NM(181), SITE(132969), t208079, uint32_t(2)); }); });
(void)({ const Value t208081 = P14_87797; ({ const Value t208082[] = {({ const Value t208083[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3836, undefined, t208083, uint32_t(5)); }), TX(2532), Value(0.8)}; invoke(t208081, NM(181), SITE(132970), t208082, uint32_t(3)); }); });
(void)({ const Value t208084 = P14_87797; ({ const Value t208085[] = {({ const Value t208086[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3836, undefined, t208086, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t208084, NM(183), SITE(132971), t208085, uint32_t(4)); }); });
(void)({ const Value t208087 = P14_87797; ({ const Value t208088[] = {TX(11335), Value(0.5), TX(2505), Value(0.8)}; invoke(t208087, NM(1805), SITE(132972), t208088, uint32_t(4)); }); });
Value N8_87802 = ({ const Value t208089[] = {TX(11336)}; call(G.sym_3833, undefined, t208089, uint32_t(1)); });
(void)({ const Value t208090 = P14_87797; ({ const Value t208091[] = {N8_87802, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.15)}), listed({Value(0.88), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t208090, NM(236), SITE(132973), t208091, uint32_t(4)); }); });
(void)({ const Value t208092 = P14_87797; ({ const Value t208093[] = {TX(11337), Value(0.4), TX(1416), Value(0.7)}; invoke(t208092, NM(183), SITE(132974), t208093, uint32_t(4)); }); });
(void)({ const Value t208094 = P14_87797; ({ const Value t208095[] = {TX(11338), Value(0.5), TX(1355), Value(0.35)}; invoke(t208094, NM(183), SITE(132975), t208095, uint32_t(4)); }); });
(void)({ const Value t208096 = P14_87797; ({ const Value t208097[] = {({ const Value t208098[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3836, undefined, t208098, uint32_t(5)); }), TX(2532)}; invoke(t208096, NM(181), SITE(132976), t208097, uint32_t(2)); }); });
(void)({ const Value t208099 = P14_87797; ({ const Value t208100[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t208099, NM(573), SITE(132977), t208100, uint32_t(4)); }); });
Value T4_87803 = TX(11339); Value t_87804 = TX(11340);
(void)({ const Value t208101 = P14_87797; ({ const Value t208102[] = {T4_87803, TX(2549)}; invoke(t208101, NM(96), SITE(132978), t208102, uint32_t(2)); }); });
(void)({ const Value t208103 = P14_87797; ({ const Value t208104[] = {T4_87803, Value(0.35), TX(2505), Value(0.7)}; invoke(t208103, NM(1805), SITE(132979), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = P14_87797; ({ const Value t208106[] = {TX(46), t_87804, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t208105, NM(257), SITE(132980), t208106, uint32_t(3)); }); });
(void)({ const Value t208107 = P14_87797; ({ const Value t208108[] = {TX(1857), TX(11341), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t208107, NM(257), SITE(132981), t208108, uint32_t(3)); }); });
{ double x_87807 = 59.0;
for (; (x_87807 < 67.6); (void)(x_87807 = (x_87807 + 1.3))) {
(void)({ const Value t208110 = P14_87797; ({ const Value t208111[] = {glue({TX(1643), Value(x_87807), TX(11342), Value(x_87807), TX(1), Value((77.8 - (Jpow(std::fabs((x_87807 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8814), Value(0.7)}; invoke(t208110, NM(1805), SITE(132982), t208111, uint32_t(4)); }); });
} }
Value V3_87805 = ({ const Value t208112[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3836, undefined, t208112, uint32_t(5)); });
(void)({ const Value t208113 = P14_87797; ({ const Value t208114[] = {V3_87805, TX(2549)}; invoke(t208113, NM(96), SITE(132983), t208114, uint32_t(2)); }); });
(void)({ const Value t208115 = P14_87797; ({ const Value t208116[] = {V3_87805, Value(0.35), TX(2505), Value(0.7)}; invoke(t208115, NM(1805), SITE(132984), t208116, uint32_t(4)); }); });
(void)({ const Value t208117 = P14_87797; ({ const Value t208118[] = {TX(2524), ({ const Value t208119[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3836, undefined, t208119, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t208117, NM(257), SITE(132985), t208118, uint32_t(3)); }); });
{ double x_87808 = 59.6;
for (; (x_87808 < 67.0); (void)(x_87808 = (x_87808 + 1.2))) {
(void)({ const Value t208121 = P14_87797; ({ const Value t208122[] = {glue({TX(1643), Value(x_87808), TX(11343)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208121, NM(1805), SITE(132986), t208122, uint32_t(4)); }); });
} }
Value K_87806 = ({ const Value t208123[] = {TX(11344)}; call(G.sym_3833, undefined, t208123, uint32_t(1)); });
(void)({ const Value t208124 = P14_87797; ({ const Value t208125[] = {K_87806, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208124, NM(181), SITE(132987), t208125, uint32_t(2)); }); });
(void)({ const Value t208126 = P14_87797; ({ const Value t208127[] = {K_87806, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.66), TX(1575), Value(0.5)}), listed({Value(0.8), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208126, NM(236), SITE(132988), t208127, uint32_t(4)); }); });
(void)({ const Value t208128 = P14_87797; ({ const Value t208129[] = {K_87806, Value(0.4), TX(2505), Value(0.7)}; invoke(t208128, NM(183), SITE(132989), t208129, uint32_t(4)); }); });
return undefined;
}
// rear 124867
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87861 = c[0]; 
Value D9_87862 = ({ const Value t208591[] = {G.B23_3859}; call(G.sym_3833, undefined, t208591, uint32_t(1)); }); Value T4_87863 = (truthy(get(get(P14_87861, NM(112), SITE(133176)), NM(1056), SITE(133177))) ? TX(2562) : TX(1446));
(void)({ const Value t208592 = P14_87861; ({ const Value t208593[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t208592, NM(539), SITE(133178), t208593, uint32_t(3)); }); });
(void)({ const Value t208594 = P14_87861; ({ const Value t208595[] = {TX(11447), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208594, NM(181), SITE(133179), t208595, uint32_t(2)); }); });
(void)({ const Value t208596 = P14_87861; ({ const Value t208597[] = {TX(11448), Value(0.5), TX(2532), Value(0.7)}; invoke(t208596, NM(183), SITE(133180), t208597, uint32_t(4)); }); });
(void)({ const Value t208598 = P14_87861; ({ const Value t208599[] = {D9_87862, T4_87863}; invoke(t208598, NM(181), SITE(133181), t208599, uint32_t(2)); }); });
(void)f14951(D9_87862, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_87861);
(void)({ const Value t208600 = P14_87861; ({ const Value t208601[] = {TX(11449), TX(1424), Value(0.6)}; invoke(t208600, NM(181), SITE(133182), t208601, uint32_t(3)); }); });
(void)({ const Value t208602 = P14_87861; ({ const Value t208603[] = {TX(11450), TX(1446)}; invoke(t208602, NM(96), SITE(133183), t208603, uint32_t(2)); }); });
(void)({ const Value t208604 = P14_87861; ({ const Value t208605[] = {TX(11450), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208604, NM(1806), SITE(133184), t208605, uint32_t(4)); }); });
(void)({ const Value t208606 = P14_87861; ({ const Value t208607[] = {TX(11451), Value(0.4), TX(1424), Value(0.4)}; invoke(t208606, NM(1805), SITE(133185), t208607, uint32_t(4)); }); });
Value C5_87865 = TX(11452);
(void)({ const Value t208608 = P14_87861; ({ const Value t208609[] = {C5_87865, TX(1446)}; invoke(t208608, NM(96), SITE(133186), t208609, uint32_t(2)); }); });
(void)({ const Value t208610 = P14_87861; ({ const Value t208611[] = {TX(11453), T4_87863}; invoke(t208610, NM(96), SITE(133187), t208611, uint32_t(2)); }); });
(void)({ const Value t208612 = P14_87861; ({ const Value t208613[] = {C5_87865, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t208612, NM(1806), SITE(133188), t208613, uint32_t(4)); }); });
(void)({ const Value t208614 = P14_87861; ({ const Value t208615[] = {TX(11454), TX(1424)}; invoke(t208614, NM(96), SITE(133189), t208615, uint32_t(2)); }); });
{ double i_87873 = 0.0;
for (; (i_87873 < 4.0); (i_87873 = (i_87873 + 1.0))) {
(void)({ const Value t208617 = P14_87861; ({ const Value t208618[] = {glue({TX(1643), Value((62.6 - i_87873)), TX(1), Value((55.6 - (i_87873 * 7.0))), TX(11455)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208617, NM(1805), SITE(133190), t208618, uint32_t(4)); }); });
} }
(void)({ const Value t208619 = P14_87861; ({ const Value t208620[] = {C5_87865, Value(0.4), TX(2505), Value(0.7)}; invoke(t208619, NM(1805), SITE(133191), t208620, uint32_t(4)); }); });
Value O2_87866 = TX(11456);
(void)({ const Value t208621 = P14_87861; ({ const Value t208622[] = {O2_87866, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t208621, NM(181), SITE(133192), t208622, uint32_t(2)); }); });
(void)({ const Value t208623 = P14_87861; ({ const Value t208624[] = {O2_87866, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2532), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t208623, NM(236), SITE(133193), t208624, uint32_t(4)); }); });
(void)({ const Value t208625 = P14_87861; ({ const Value t208626[] = {TX(11457), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t208625, NM(181), SITE(133194), t208626, uint32_t(2)); }); });
(void)({ const Value t208627 = P14_87861; ({ const Value t208628[] = {({ const Value t208629[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3835, undefined, t208629, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t208627, NM(181), SITE(133195), t208628, uint32_t(2)); }); });
(void)({ const Value t208630 = P14_87861; ({ const Value t208631[] = {({ const Value t208632[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3835, undefined, t208632, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t208630, NM(183), SITE(133196), t208631, uint32_t(4)); }); });
(void)({ const Value t208633 = P14_87861; ({ const Value t208634[] = {({ const Value t208635[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3835, undefined, t208635, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t208633, NM(181), SITE(133197), t208634, uint32_t(2)); }); });
(void)({ const Value t208636 = P14_87861; ({ const Value t208637[] = {TX(11458), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t208636, NM(1805), SITE(133198), t208637, uint32_t(4)); }); });
(void)({ const Value t208638 = P14_87861; ({ const Value t208639[] = {TX(11459), Value(0.4), TX(2549), Value(0.6)}; invoke(t208638, NM(1805), SITE(133199), t208639, uint32_t(4)); }); });
(void)({ const Value t208640 = P14_87861; ({ const Value t208641[] = {TX(11460), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t208640, NM(1805), SITE(133200), t208641, uint32_t(4)); }); });
(void)({ const Value t208642 = P14_87861; ({ const Value t208643[] = {TX(11461), TX(2549)}; invoke(t208642, NM(181), SITE(133201), t208643, uint32_t(2)); }); });
(void)({ const Value t208644 = P14_87861; ({ const Value t208645[] = {TX(11462), Value(0.4), TX(2505), Value(0.7)}; invoke(t208644, NM(183), SITE(133202), t208645, uint32_t(4)); }); });
(void)({ const Value t208646 = P14_87861; ({ const Value t208647[] = {({ const Value t208648[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_3836, undefined, t208648, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208646, NM(96), SITE(133203), t208647, uint32_t(2)); }); });
(void)({ const Value t208649 = P14_87861; ({ const Value t208650[] = {TX(1857), ({ const Value t208651[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_3836, undefined, t208651, uint32_t(5)); })}; invoke(t208649, NM(257), SITE(133204), t208650, uint32_t(2)); }); });
(void)({ const Value t208652 = P14_87861; ({ const Value t208653[] = {({ const Value t208654[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_3836, undefined, t208654, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208652, NM(96), SITE(133205), t208653, uint32_t(2)); }); });
(void)({ const Value t208655 = P14_87861; ({ const Value t208656[] = {TX(46), ({ const Value t208657[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_3836, undefined, t208657, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t208655, NM(257), SITE(133206), t208656, uint32_t(3)); }); });
(void)({ const Value t208658 = P14_87861; ({ const Value t208659[] = {({ const Value t208660[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_3836, undefined, t208660, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208658, NM(181), SITE(133207), t208659, uint32_t(2)); }); });
(void)({ const Value t208661 = P14_87861; ({ const Value t208662[] = {TX(1421), ({ const Value t208663[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t208663, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t208661, NM(257), SITE(133208), t208662, uint32_t(3)); }); });
if (!truthy(get(get(P14_87861, NM(112), SITE(133209)), NM(978), SITE(133210)))) {
{
(void)({ const Value t208664 = P14_87861; ({ const Value t208665[] = {TX(11463), Value(1.6), TX(1424), Value(1.0)}; invoke(t208664, NM(1805), SITE(133211), t208665, uint32_t(4)); }); });
(void)({ const Value t208666 = P14_87861; ({ const Value t208667[] = {TX(11464), Value(0.35), TX(2532), Value(0.8)}; invoke(t208666, NM(1805), SITE(133212), t208667, uint32_t(4)); }); });
Value W8_87874 = TX(11465);
(void)({ const Value t208668 = P14_87861; ({ const Value t208669[] = {W8_87874, TX(1446)}; invoke(t208668, NM(181), SITE(133213), t208669, uint32_t(2)); }); });
(void)({ const Value t208670 = P14_87861; ({ const Value t208671[] = {W8_87874, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.8), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t208670, NM(236), SITE(133214), t208671, uint32_t(4)); }); });
(void)({ const Value t208672 = P14_87861; ({ const Value t208673[] = {W8_87874, Value(0.4), TX(2505), Value(0.7)}; invoke(t208672, NM(183), SITE(133215), t208673, uint32_t(4)); }); });
(void)({ const Value t208674 = P14_87861; ({ const Value t208675[] = {TX(11466), Value(0.4), TX(2505), Value(0.4)}; invoke(t208674, NM(183), SITE(133216), t208675, uint32_t(4)); }); });
for (Walk t208676(listed({Value(1.0), Value((-1.0))})); t208676.next();) { Value s2_87875 = t208676.now();
{
(void)({ const Value t208677 = P14_87861; ({ const Value t208678[] = {glue({TX(1643), Value((num(s2_87875) * 90.6)), TX(11467), Value((num(s2_87875) * 93.0)), TX(11467), Value((num(s2_87875) * 93.0)), TX(11468), Value((num(s2_87875) * 90.6)), TX(11469)}), TX(1446)}; invoke(t208677, NM(181), SITE(133217), t208678, uint32_t(2)); }); });
(void)({ const Value t208679 = P14_87861; ({ const Value t208680[] = {glue({TX(1643), Value((num(s2_87875) * 90.6)), TX(11467), Value((num(s2_87875) * 93.0)), TX(11467), Value((num(s2_87875) * 93.0)), TX(11468), Value((num(s2_87875) * 90.6)), TX(11469)}), TX(1416), Value(0.3)}; invoke(t208679, NM(181), SITE(133218), t208680, uint32_t(3)); }); });
(void)({ const Value t208681 = P14_87861; ({ const Value t208682[] = {glue({TX(1643), Value((num(s2_87875) * 90.6)), TX(11467), Value((num(s2_87875) * 93.0)), TX(11467), Value((num(s2_87875) * 93.0)), TX(11468), Value((num(s2_87875) * 90.6)), TX(11469)}), Value(0.35), TX(2505), Value(0.7)}; invoke(t208681, NM(183), SITE(133219), t208682, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t208683 = P14_87861; ({ const Value t208684[] = {TX(11470), TX(1446)}; invoke(t208683, NM(96), SITE(133220), t208684, uint32_t(2)); }); });
(void)({ const Value t208685 = P14_87861; ({ const Value t208686[] = {TX(11471), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208685, NM(96), SITE(133221), t208686, uint32_t(2)); }); });
return undefined;
}
// front 127203
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88526 = c[0]; 
Value D9_88527 = ({ const Value t212568[] = {G.F37_3904}; call(G.sym_3833, undefined, t212568, uint32_t(1)); });
(void)({ const Value t212569 = P14_88526; ({ const Value t212570[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t212569, NM(539), SITE(134729), t212570, uint32_t(3)); }); });
(void)({ const Value t212571[] = {P14_88526, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3839, undefined, t212571, uint32_t(4)); });
(void)({ const Value t212572 = P14_88526; ({ const Value t212573[] = {D9_88527}; invoke(t212572, NM(181), SITE(134730), t212573, uint32_t(1)); }); });
(void)({ const Value t212574[] = {P14_88526, D9_88527, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3837, undefined, t212574, uint32_t(5)); });
Value W8_88528 = TX(12227);
(void)({ const Value t212575[] = {P14_88526, W8_88528, TX(12228), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212575, uint32_t(6)); });
(void)({ const Value t212576 = P14_88526; ({ const Value t212577[] = {W8_88528, Value(0.5), TX(2510), Value(0.9)}; invoke(t212576, NM(183), SITE(134731), t212577, uint32_t(4)); }); });
(void)({ const Value t212578 = P14_88526; ({ const Value t212579[] = {({ const Value t212580[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3836, undefined, t212580, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212578, NM(181), SITE(134732), t212579, uint32_t(3)); }); });
Value N8_88529 = TX(12229);
(void)({ const Value t212581 = P14_88526; ({ const Value t212582[] = {N8_88529, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212581, NM(236), SITE(134733), t212582, uint32_t(4)); }); });
(void)({ const Value t212583 = P14_88526; ({ const Value t212584[] = {TX(12230), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t212583, NM(236), SITE(134734), t212584, uint32_t(4)); }); });
(void)({ const Value t212585 = P14_88526; ({ const Value t212586[] = {TX(12231), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212585, NM(1806), SITE(134735), t212586, uint32_t(4)); }); });
(void)({ const Value t212587 = P14_88526; ({ const Value t212588[] = {TX(12232), Value(0.3), TX(1355), Value(0.7)}; invoke(t212587, NM(1805), SITE(134736), t212588, uint32_t(4)); }); });
(void)({ const Value t212589 = P14_88526; ({ const Value t212590[] = {TX(12233), Value(0.5), TX(2505), Value(0.85)}; invoke(t212589, NM(183), SITE(134737), t212590, uint32_t(4)); }); });
(void)({ const Value t212591 = P14_88526; ({ const Value t212592[] = {TX(12234), Value(0.5), TX(2505), Value(0.8)}; invoke(t212591, NM(1805), SITE(134738), t212592, uint32_t(4)); }); });
Value G16_88530 = TX(12235);
(void)({ const Value t212593 = P14_88526; ({ const Value t212594[] = {G16_88530, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212593, NM(181), SITE(134739), t212594, uint32_t(2)); }); });
(void)({ const Value t212595 = P14_88526; ({ const Value t212596[] = {G16_88530, Value(0.5), TX(2505), Value(0.8)}; invoke(t212595, NM(183), SITE(134740), t212596, uint32_t(4)); }); });
{ double x_88535 = (-13.0);
for (; (x_88535 < 14.0); (void)(x_88535 = (x_88535 + 1.6))) {
(void)({ const Value t212598 = P14_88526; ({ const Value t212599[] = {glue({TX(1643), Value(x_88535), TX(12236), Value((x_88535 * 0.97)), TX(12237)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t212598, NM(183), SITE(134741), t212599, uint32_t(4)); }); });
} }
Value K_88531 = TX(12238);
(void)({ const Value t212600 = P14_88526; ({ const Value t212601[] = {K_88531, TX(1424)}; invoke(t212600, NM(181), SITE(134742), t212601, uint32_t(2)); }); });
{ double x_88536 = (-45.0);
for (; (x_88536 < 46.0); (void)(x_88536 = (x_88536 + 1.7))) {
(void)({ const Value t212603 = P14_88526; ({ const Value t212604[] = {glue({TX(1643), Value(x_88536), TX(12239)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t212603, NM(183), SITE(134743), t212604, uint32_t(4)); }); });
} }
(void)({ const Value t212605 = P14_88526; ({ const Value t212606[] = {TX(12240), Value(0.9), TX(1424)}; invoke(t212605, NM(183), SITE(134744), t212606, uint32_t(3)); }); });
(void)({ const Value t212607 = P14_88526; ({ const Value t212608[] = {TX(12241), Value(0.9), TX(1424)}; invoke(t212607, NM(183), SITE(134745), t212608, uint32_t(3)); }); });
(void)({ const Value t212609 = P14_88526; ({ const Value t212610[] = {({ const Value t212611[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3835, undefined, t212611, uint32_t(3)); }), TX(1424)}; invoke(t212609, NM(181), SITE(134746), t212610, uint32_t(2)); }); });
(void)({ const Value t212612 = P14_88526; ({ const Value t212613[] = {({ const Value t212614[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3835, undefined, t212614, uint32_t(3)); }), TX(1424)}; invoke(t212612, NM(181), SITE(134747), t212613, uint32_t(2)); }); });
(void)({ const Value t212615 = P14_88526; ({ const Value t212616[] = {TX(12242), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t212615, NM(236), SITE(134748), t212616, uint32_t(4)); }); });
Value Z6_88532 = ({ const Value t212617[] = {TX(12243)}; call(G.sym_3833, undefined, t212617, uint32_t(1)); });
(void)({ const Value t212618 = P14_88526; ({ const Value t212619[] = {Z6_88532, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212618, NM(181), SITE(134749), t212619, uint32_t(2)); }); });
(void)({ const Value t212620 = P14_88526; ({ const Value t212621[] = {Z6_88532, Value(0.4), TX(2505), Value(0.7)}; invoke(t212620, NM(183), SITE(134750), t212621, uint32_t(4)); }); });
{ double y_88537 = 51.6;
for (; (y_88537 < 65.0); (void)(y_88537 = (y_88537 + 1.85))) {
(void)({ const Value t212623 = P14_88526; ({ const Value t212624[] = {glue({TX(12244), Value(y_88537), TX(12245), Value(y_88537)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t212623, NM(183), SITE(134751), t212624, uint32_t(4)); }); });
} }
for (Walk t212625(listed({Value(16.6), Value(27.4)})); t212625.next();) { Value x_88538 = t212625.now();
(void)({ const Value t212626 = P14_88526; ({ const Value t212627[] = {glue({TX(1643), x_88538, TX(12246), x_88538, TX(12247)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212626, NM(1805), SITE(134752), t212627, uint32_t(4)); }); });
}
for (Walk t212628(listed({Value(45.0), Value(60.8)})); t212628.next();) { Value x_88539 = t212628.now();
{
(void)({ const Value t212629 = P14_88526; ({ const Value t212630[] = {({ const Value t212631[] = {x_88539, Value(58.4), Value(7.2)}; call(G.ell_3835, undefined, t212631, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212629, NM(96), SITE(134753), t212630, uint32_t(2)); }); });
(void)({ const Value t212632 = P14_88526; ({ const Value t212633[] = {({ const Value t212634[] = {x_88539, Value(58.4), Value(6.7)}; call(G.ell_3835, undefined, t212634, uint32_t(3)); }), TX(1423)}; invoke(t212632, NM(96), SITE(134754), t212633, uint32_t(2)); }); });
(void)({ const Value t212635 = P14_88526; ({ const Value t212636[] = {({ const Value t212637[] = {x_88539, Value(58.4), Value(6.7)}; call(G.ell_3835, undefined, t212637, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212635, NM(1805), SITE(134755), t212636, uint32_t(4)); }); });
(void)({ const Value t212638 = P14_88526; ({ const Value t212639[] = {TX(180), ({ const Value t212640[] = {x_88539, Value(58.4), Value(6.0)}; call(G.ell_3835, undefined, t212640, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212638, NM(257), SITE(134756), t212639, uint32_t(3)); }); });
(void)({ const Value t212641 = P14_88526; ({ const Value t212642[] = {({ const Value t212643[] = {x_88539, Value(58.4), Value(6.0)}; call(G.ell_3835, undefined, t212643, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1575), Value(0.26)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.26)})})}; invoke(t212641, NM(1806), SITE(134757), t212642, uint32_t(4)); }); });
{ double k_88540 = (-4.5);
for (; (k_88540 < 5.0); (void)(k_88540 = (k_88540 + 1.5))) {
(void)({ const Value t212645 = P14_88526; ({ const Value t212646[] = {glue({TX(1643), add(x_88539, Value(k_88540)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t212647 = k_88540; (t212647 * k_88540); }))))), TX(2502), add(x_88539, Value(k_88540)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t212648 = k_88540; (t212648 * k_88540); })))))}), Value(0.16), TX(2532), Value(0.55)}; invoke(t212645, NM(1805), SITE(134758), t212646, uint32_t(4)); }); });
} }
(void)({ const Value t212649 = P14_88526; ({ const Value t212650[] = {glue({TX(1643), Value((num(x_88539) - 5.8)), TX(12248), add(x_88539, Value(5.8)), TX(12249)}), Value(0.2), TX(2532), Value(0.5)}; invoke(t212649, NM(1805), SITE(134759), t212650, uint32_t(4)); }); });
}
}

(void)({ const Value t212651 = P14_88526; ({ const Value t212652[] = {f15065(1.06), TX(1423)}; invoke(t212651, NM(181), SITE(134760), t212652, uint32_t(2)); }); });
(void)({ const Value t212653 = P14_88526; ({ const Value t212654[] = {f15065(1.07), Value(0.3), TX(2505), Value(0.7)}; invoke(t212653, NM(183), SITE(134761), t212654, uint32_t(4)); }); });
(void)({ const Value t212655 = P14_88526; ({ const Value t212656[] = {f15065(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212655, NM(181), SITE(134762), t212656, uint32_t(2)); }); });
{ double y_88542 = 53.6;
for (; (y_88542 < 64.0); (void)(y_88542 = (y_88542 + 1.85))) {
(void)({ const Value t212658 = P14_88526; ({ const Value t212659[] = {glue({TX(1643), Value(((-(y_88542 - 50.0)) * 0.62)), TX(1), Value(y_88542), TX(2502), Value(((y_88542 - 50.0) * 0.62)), TX(1), Value(y_88542)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t212658, NM(183), SITE(134763), t212659, uint32_t(4)); }); });
} }
(void)({ const Value t212660 = P14_88526; ({ const Value t212661[] = {({ const Value t212662[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3835, undefined, t212662, uint32_t(3)); }), TX(2549)}; invoke(t212660, NM(181), SITE(134764), t212661, uint32_t(2)); }); });
(void)({ const Value t212663 = P14_88526; ({ const Value t212664[] = {({ const Value t212665[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3835, undefined, t212665, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t212663, NM(181), SITE(134765), t212664, uint32_t(2)); }); });
(void)({ const Value t212666 = P14_88526; ({ const Value t212667[] = {TX(12250), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t212666, NM(183), SITE(134766), t212667, uint32_t(4)); }); });
Value U2_88534 = ({ const Value t212668[] = {TX(12251)}; call(G.sym_3833, undefined, t212668, uint32_t(1)); });
(void)({ const Value t212669 = P14_88526; ({ const Value t212670[] = {U2_88534, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212669, NM(181), SITE(134767), t212670, uint32_t(2)); }); });
(void)({ const Value t212671 = P14_88526; ({ const Value t212672[] = {U2_88534, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t212671, NM(236), SITE(134768), t212672, uint32_t(4)); }); });
(void)({ const Value t212673 = P14_88526; ({ const Value t212674[] = {TX(12252), Value(0.6), TX(1424), Value(0.9)}; invoke(t212673, NM(183), SITE(134769), t212674, uint32_t(4)); }); });
(void)({ const Value t212675 = P14_88526; ({ const Value t212676[] = {TX(12253), Value(0.35), TX(2549), Value(0.5)}; invoke(t212675, NM(183), SITE(134770), t212676, uint32_t(4)); }); });
(void)({ const Value t212677 = P14_88526; ({ const Value t212678[] = {TX(12254), Value(0.9), TX(1424), Value(0.95)}; invoke(t212677, NM(183), SITE(134771), t212678, uint32_t(4)); }); });
(void)({ const Value t212679 = P14_88526; ({ const Value t212680[] = {TX(12255), Value(0.4), TX(2532), Value(0.8)}; invoke(t212679, NM(183), SITE(134772), t212680, uint32_t(4)); }); });
(void)({ const Value t212681 = P14_88526; ({ const Value t212682[] = {({ const Value t212683[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3836, undefined, t212683, uint32_t(5)); }), TX(1424)}; invoke(t212681, NM(96), SITE(134773), t212682, uint32_t(2)); }); });
(void)({ const Value t212684 = P14_88526; ({ const Value t212685[] = {TX(1857), ({ const Value t212686[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3836, undefined, t212686, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t212684, NM(257), SITE(134774), t212685, uint32_t(3)); }); });
{ double x_88543 = 54.6;
for (; (x_88543 < 69.0); (void)(x_88543 = (x_88543 + 1.4))) {
(void)({ const Value t212688 = P14_88526; ({ const Value t212689[] = {glue({TX(1643), Value(x_88543), TX(12256), Value(x_88543), TX(12257)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t212688, NM(1805), SITE(134775), t212689, uint32_t(4)); }); });
} }
(void)({ const Value t212690 = P14_88526; ({ const Value t212691[] = {TX(12258), TX(1424)}; invoke(t212690, NM(96), SITE(134776), t212691, uint32_t(2)); }); });
{ double y_88544 = 26.6;
for (; (y_88544 < 35.0); (void)(y_88544 = (y_88544 + 1.3))) {
(void)({ const Value t212693 = P14_88526; ({ const Value t212694[] = {glue({TX(12259), Value(y_88544), TX(12260), Value(y_88544)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t212693, NM(1805), SITE(134777), t212694, uint32_t(4)); }); });
} }
{ double x_88545 = 5.0;
for (; (x_88545 < 36.0); (void)(x_88545 = (x_88545 + 3.8))) {
(void)({ const Value t212696 = P14_88526; ({ const Value t212697[] = {glue({TX(1643), Value(x_88545), TX(12261), Value(x_88545), TX(11795)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t212696, NM(1805), SITE(134778), t212697, uint32_t(4)); }); });
} }
(void)({ const Value t212698 = P14_88526; ({ const Value t212699[] = {TX(12262), Value(0.4), TX(2532), Value(0.5)}; invoke(t212698, NM(183), SITE(134779), t212699, uint32_t(4)); }); });
(void)({ const Value t212700 = P14_88526; ({ const Value t212701[] = {TX(12263), Value(0.4), TX(2532), Value(0.6)}; invoke(t212700, NM(1805), SITE(134780), t212701, uint32_t(4)); }); });
(void)({ const Value t212702 = P14_88526; ({ const Value t212703[] = {U2_88534, Value(0.35), TX(2505), Value(0.8)}; invoke(t212702, NM(183), SITE(134781), t212703, uint32_t(4)); }); });
(void)({ const Value t212704 = P14_88526; ({ const Value t212705[] = {({ const Value t212706[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3836, undefined, t212706, uint32_t(5)); }), TX(1424)}; invoke(t212704, NM(181), SITE(134782), t212705, uint32_t(2)); }); });
(void)({ const Value t212707 = P14_88526; ({ const Value t212708[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t212707, NM(573), SITE(134783), t212708, uint32_t(4)); }); });
(void)({ const Value t212709 = P14_88526; ({ const Value t212710[] = {({ const Value t212711[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3835, undefined, t212711, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t212709, NM(96), SITE(134784), t212710, uint32_t(2)); }); });
return undefined;
}
// bonnet 127278
Value w15066(const Call& c) { (void)c;     Value P14_88546 = c[0]; 
Value N8_88547 = TX(12267);
(void)({ const Value t212712 = P14_88546; ({ const Value t212713[] = {N8_88547, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212712, NM(236), SITE(134785), t212713, uint32_t(4)); }); });
(void)({ const Value t212714 = P14_88546; ({ const Value t212715[] = {TX(12268), Value(0.4), TX(2505), Value(0.6)}; invoke(t212714, NM(183), SITE(134786), t212715, uint32_t(4)); }); });
Value H6_88548 = TX(12269);
(void)({ const Value t212716 = P14_88546; ({ const Value t212717[] = {H6_88548, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212716, NM(236), SITE(134787), t212717, uint32_t(4)); }); });
(void)({ const Value t212718 = P14_88546; ({ const Value t212719[] = {TX(12270), Value(0.35), TX(2505), Value(0.4)}; invoke(t212718, NM(183), SITE(134788), t212719, uint32_t(4)); }); });
(void)({ const Value t212720 = P14_88546; ({ const Value t212721[] = {TX(12271), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212720, NM(181), SITE(134789), t212721, uint32_t(2)); }); });
{ double x_88549 = 16.0;
for (; (x_88549 < 37.0); (void)(x_88549 = (x_88549 + 1.6))) {
(void)({ const Value t212723 = P14_88546; ({ const Value t212724[] = {glue({TX(1643), Value(x_88549), TX(12272), Value((26.0 + ((x_88549 - 26.0) * 0.8))), TX(12273)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t212723, NM(183), SITE(134790), t212724, uint32_t(4)); }); });
} }
(void)({ const Value t212725 = P14_88546; ({ const Value t212726[] = {TX(12274), TX(1424), Value(0.85)}; invoke(t212725, NM(181), SITE(134791), t212726, uint32_t(3)); }); });
(void)({ const Value t212727 = P14_88546; ({ const Value t212728[] = {TX(12275), Value(0.9), TX(1424), Value(0.95)}; invoke(t212727, NM(183), SITE(134792), t212728, uint32_t(4)); }); });
return undefined;
}
// front 127418
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88588 = c[0]; 
Value D9_88589 = ({ const Value t212962[] = {G.F38_3913}; call(G.sym_3833, undefined, t212962, uint32_t(1)); });
(void)({ const Value t212963 = P14_88588; ({ const Value t212964[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212963, NM(539), SITE(134877), t212964, uint32_t(3)); }); });
(void)({ const Value t212965[] = {P14_88588, Value(100.0), Value(13.0), Value(26.0)}; call(G.under7_3839, undefined, t212965, uint32_t(4)); });
(void)({ const Value t212966 = P14_88588; ({ const Value t212967[] = {({ const Value t212968[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3836, undefined, t212968, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212966, NM(181), SITE(134878), t212967, uint32_t(2)); }); });
(void)({ const Value t212969 = P14_88588; ({ const Value t212970[] = {D9_88589}; invoke(t212969, NM(181), SITE(134879), t212970, uint32_t(1)); }); });
(void)({ const Value t212971[] = {P14_88588, D9_88589, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3837, undefined, t212971, uint32_t(5)); });
Value W8_88590 = TX(12303);
(void)({ const Value t212972[] = {P14_88588, W8_88590, TX(12304), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212972, uint32_t(6)); });
(void)({ const Value t212973 = P14_88588; ({ const Value t212974[] = {W8_88590, Value(0.9), TX(1423), Value(0.95)}; invoke(t212973, NM(183), SITE(134880), t212974, uint32_t(4)); }); });
(void)({ const Value t212975 = P14_88588; ({ const Value t212976[] = {W8_88590, Value(0.25), TX(2505), Value(0.45)}; invoke(t212975, NM(183), SITE(134881), t212976, uint32_t(4)); }); });
(void)({ const Value t212977 = P14_88588; ({ const Value t212978[] = {({ const Value t212979[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3836, undefined, t212979, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212977, NM(181), SITE(134882), t212978, uint32_t(3)); }); });
for (Walk t212980(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t212980.next();) { Value x_88597 = t212980.now();
{
(void)({ const Value t212981 = P14_88588; ({ const Value t212982[] = {glue({TX(1643), x_88597, TX(12305), Value((num(x_88597) - 21.0)), TX(12306)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t212981, NM(183), SITE(134883), t212982, uint32_t(4)); }); });
(void)({ const Value t212983 = P14_88588; ({ const Value t212984[] = {glue({TX(1643), Value((num(x_88597) - 24.0)), TX(12307), Value((num(x_88597) - 2.0)), TX(12308)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212983, NM(183), SITE(134884), t212984, uint32_t(4)); }); });
}
}
Value N8_88591 = TX(12309);
(void)({ const Value t212985 = P14_88588; ({ const Value t212986[] = {N8_88591}; invoke(t212985, NM(181), SITE(134885), t212986, uint32_t(1)); }); });
(void)({ const Value t212987 = P14_88588; ({ const Value t212988[] = {N8_88591, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212987, NM(236), SITE(134886), t212988, uint32_t(4)); }); });
(void)({ const Value t212989 = P14_88588; ({ const Value t212990[] = {TX(12310), Value(0.45), TX(2505), Value(0.55)}; invoke(t212989, NM(183), SITE(134887), t212990, uint32_t(4)); }); });
(void)({ const Value t212991 = P14_88588; ({ const Value t212992[] = {TX(12311), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212991, NM(1806), SITE(134888), t212992, uint32_t(4)); }); });
(void)({ const Value t212993 = P14_88588; ({ const Value t212994[] = {TX(12312), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.26)})})}; invoke(t212993, NM(1806), SITE(134889), t212994, uint32_t(4)); }); });
(void)({ const Value t212995 = P14_88588; ({ const Value t212996[] = {TX(12313), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212995, NM(236), SITE(134890), t212996, uint32_t(4)); }); });
(void)({ const Value t212997 = P14_88588; ({ const Value t212998[] = {TX(12314), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212997, NM(1806), SITE(134891), t212998, uint32_t(4)); }); });
{ double i_88598 = 0.0;
for (; (i_88598 < 5.0); (i_88598 = (i_88598 + 1.0))) {
(void)({ const Value t213000 = P14_88588; ({ const Value t213001[] = {glue({TX(12315), Value((80.0 + (i_88598 * 1.0))), TX(12316), Value((79.0 + (i_88598 * 0.95)))}), Value(0.4), TX(1416), Value(0.75)}; invoke(t213000, NM(1805), SITE(134892), t213001, uint32_t(4)); }); });
} }
(void)({ const Value t213002 = P14_88588; ({ const Value t213003[] = {TX(12317), Value(0.3), TX(1416), Value(0.3)}; invoke(t213002, NM(1805), SITE(134893), t213003, uint32_t(4)); }); });
Value M7_88592 = TX(12318);
(void)({ const Value t213004 = P14_88588; ({ const Value t213005[] = {TX(12319), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t213004, NM(236), SITE(134894), t213005, uint32_t(4)); }); });
(void)({ const Value t213006 = P14_88588; ({ const Value t213007[] = {M7_88592, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t213006, NM(181), SITE(134895), t213007, uint32_t(2)); }); });
(void)({ const Value t213008 = P14_88588; ({ const Value t213009[] = {M7_88592, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t213008, NM(236), SITE(134896), t213009, uint32_t(4)); }); });
(void)({ const Value t213010 = P14_88588; ({ const Value t213011[] = {M7_88592, Value(0.5), TX(2505), Value(0.85)}; invoke(t213010, NM(183), SITE(134897), t213011, uint32_t(4)); }); });
(void)({ const Value t213012 = P14_88588; ({ const Value t213013[] = {TX(12320), TX(1423)}; invoke(t213012, NM(181), SITE(134898), t213013, uint32_t(2)); }); });
(void)({ const Value t213014 = P14_88588; ({ const Value t213015[] = {TX(12321), Value(0.3), TX(2505), Value(0.7)}; invoke(t213014, NM(183), SITE(134899), t213015, uint32_t(4)); }); });
(void)({ const Value t213016 = P14_88588; ({ const Value t213017[] = {({ const Value t213018[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3835, undefined, t213018, uint32_t(3)); }), TX(1423)}; invoke(t213016, NM(181), SITE(134900), t213017, uint32_t(2)); }); });
(void)({ const Value t213019 = P14_88588; ({ const Value t213020[] = {({ const Value t213021[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3835, undefined, t213021, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t213019, NM(181), SITE(134901), t213020, uint32_t(2)); }); });
(void)({ const Value t213022 = P14_88588; ({ const Value t213023[] = {({ const Value t213024[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3835, undefined, t213024, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t213022, NM(183), SITE(134902), t213023, uint32_t(4)); }); });
Value G16_88593 = TX(12322);
(void)({ const Value t213025 = P14_88588; ({ const Value t213026[] = {G16_88593, TX(1423)}; invoke(t213025, NM(96), SITE(134903), t213026, uint32_t(2)); }); });
(void)({ const Value t213027 = P14_88588; ({ const Value t213028[] = {G16_88593, Value(0.4), TX(2505), Value(0.8)}; invoke(t213027, NM(1805), SITE(134904), t213028, uint32_t(4)); }); });
Value H6_88594 = TX(12323);
(void)({ const Value t213029 = P14_88588; ({ const Value t213030[] = {H6_88594, TX(1446)}; invoke(t213029, NM(96), SITE(134905), t213030, uint32_t(2)); }); });
(void)({ const Value t213031 = P14_88588; ({ const Value t213032[] = {H6_88594, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.5), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t213031, NM(1806), SITE(134906), t213032, uint32_t(4)); }); });
(void)({ const Value t213033 = P14_88588; ({ const Value t213034[] = {({ const Value t213035[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3835, undefined, t213035, uint32_t(3)); }), TX(1423)}; invoke(t213033, NM(96), SITE(134907), t213034, uint32_t(2)); }); });
(void)({ const Value t213036 = P14_88588; ({ const Value t213037[] = {({ const Value t213038[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3835, undefined, t213038, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213036, NM(1805), SITE(134908), t213037, uint32_t(4)); }); });
(void)({ const Value t213039 = P14_88588; ({ const Value t213040[] = {TX(180), ({ const Value t213041[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3835, undefined, t213041, uint32_t(3)); })}; invoke(t213039, NM(257), SITE(134909), t213040, uint32_t(2)); }); });
{ double x_88599 = 52.0;
for (; (x_88599 < 64.0); (void)(x_88599 = (x_88599 + 1.7))) {
(void)({ const Value t213043 = P14_88588; ({ const Value t213044[] = {glue({TX(1643), Value(x_88599), TX(12324), Value(x_88599), TX(12325)}), Value(0.18), TX(2532), Value(0.55)}; invoke(t213043, NM(1805), SITE(134910), t213044, uint32_t(4)); }); });
} }
(void)({ const Value t213045 = P14_88588; ({ const Value t213046[] = {H6_88594, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t213045, NM(1806), SITE(134911), t213046, uint32_t(4)); }); });
(void)({ const Value t213047 = P14_88588; ({ const Value t213048[] = {TX(12326), Value(0.5), TX(1575), Value(0.7)}; invoke(t213047, NM(1805), SITE(134912), t213048, uint32_t(4)); }); });
Value U2_88595 = TX(12327);
(void)({ const Value t213049 = P14_88588; ({ const Value t213050[] = {U2_88595, TX(1423)}; invoke(t213049, NM(96), SITE(134913), t213050, uint32_t(2)); }); });
(void)({ const Value t213051 = P14_88588; ({ const Value t213052[] = {U2_88595, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t213051, NM(1806), SITE(134914), t213052, uint32_t(4)); }); });
(void)({ const Value t213053 = P14_88588; ({ const Value t213054[] = {U2_88595, Value(0.4), TX(2505), Value(0.7)}; invoke(t213053, NM(1805), SITE(134915), t213054, uint32_t(4)); }); });
Value I2_88596 = TX(12328);
(void)({ const Value t213055 = P14_88588; ({ const Value t213056[] = {I2_88596, TX(1423)}; invoke(t213055, NM(96), SITE(134916), t213056, uint32_t(2)); }); });
(void)({ const Value t213057 = P14_88588; ({ const Value t213058[] = {I2_88596, Value(0.35), TX(2505), Value(0.7)}; invoke(t213057, NM(1805), SITE(134917), t213058, uint32_t(4)); }); });
(void)({ const Value t213059 = P14_88588; ({ const Value t213060[] = {TX(1857), TX(12329), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t213059, NM(257), SITE(134918), t213060, uint32_t(3)); }); });
(void)({ const Value t213061 = P14_88588; ({ const Value t213062[] = {TX(8816), TX(12330)}; invoke(t213061, NM(257), SITE(134919), t213062, uint32_t(2)); }); });
(void)({ const Value t213063[] = {P14_88588, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3914, undefined, t213063, uint32_t(4)); });
(void)({ const Value t213064 = P14_88588; ({ const Value t213065[] = {TX(12331), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t213064, NM(1806), SITE(134920), t213065, uint32_t(4)); }); });
(void)({ const Value t213066 = P14_88588; ({ const Value t213067[] = {({ const Value t213068[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3836, undefined, t213068, uint32_t(5)); }), TX(1424)}; invoke(t213066, NM(181), SITE(134921), t213067, uint32_t(2)); }); });
(void)({ const Value t213069 = P14_88588; ({ const Value t213070[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t213069, NM(573), SITE(134922), t213070, uint32_t(4)); }); });
return undefined;
}
// bonnet 127731
Value w15078(const Call& c) { (void)c;     Value P14_88663 = c[0]; 
Value N8_88664 = TX(12430);
(void)({ const Value t213538 = P14_88663; ({ const Value t213539[] = {N8_88664, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213538, NM(236), SITE(135113), t213539, uint32_t(4)); }); });
(void)({ const Value t213540 = P14_88663; ({ const Value t213541[] = {TX(12431), Value(0.4), TX(2505), Value(0.6)}; invoke(t213540, NM(183), SITE(135114), t213541, uint32_t(4)); }); });
(void)({ const Value t213542 = P14_88663; ({ const Value t213543[] = {TX(12432), Value(0.5), TX(1416), Value(0.5)}; invoke(t213542, NM(183), SITE(135115), t213543, uint32_t(4)); }); });
for (Walk t213544(listed({Value(14.6), Value(35.4)})); t213544.next();) { Value x_88665 = t213544.now();
{
Value V3_88666 = glue({TX(1643), Value((num(x_88665) - 6.4)), TX(12272), add(x_88665, Value(6.4)), TX(12272), add(x_88665, Value(7.6)), TX(12174), Value((num(x_88665) - 7.6)), TX(12175)});
(void)({ const Value t213545 = P14_88663; ({ const Value t213546[] = {V3_88666, TX(1416)}; invoke(t213545, NM(181), SITE(135116), t213546, uint32_t(2)); }); });
(void)({ const Value t213547 = P14_88663; ({ const Value t213548[] = {glue({TX(1643), Value((num(x_88665) - 6.0)), TX(12433), add(x_88665, Value(6.0)), TX(12433), add(x_88665, Value(7.0)), TX(12174), Value((num(x_88665) - 7.0)), TX(12175)}), TX(1424)}; invoke(t213547, NM(181), SITE(135117), t213548, uint32_t(2)); }); });
}
}
(void)({ const Value t213549 = P14_88663; ({ const Value t213550[] = {TX(12434), TX(1424), Value(0.85)}; invoke(t213549, NM(181), SITE(135118), t213550, uint32_t(3)); }); });
(void)({ const Value t213551 = P14_88663; ({ const Value t213552[] = {TX(12435), Value(0.9), TX(1424), Value(0.95)}; invoke(t213551, NM(183), SITE(135119), t213552, uint32_t(4)); }); });
return undefined;
}
// front 128100
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88770 = c[0]; 
Value D9_88771 = ({ const Value t214189[] = {G.F42_3916}; call(G.sym_3833, undefined, t214189, uint32_t(1)); });
(void)({ const Value t214190 = P14_88770; ({ const Value t214191[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t214190, NM(539), SITE(135361), t214191, uint32_t(3)); }); });
(void)({ const Value t214192 = P14_88770; ({ const Value t214193[] = {TX(12548), TX(1446)}; invoke(t214192, NM(96), SITE(135362), t214193, uint32_t(2)); }); });
(void)({ const Value t214194 = P14_88770; ({ const Value t214195[] = {TX(12548), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214194, NM(1806), SITE(135363), t214195, uint32_t(4)); }); });
(void)({ const Value t214196[] = {P14_88770, Value(126.0), Value(12.0), Value(20.0)}; call(G.under7_3839, undefined, t214196, uint32_t(4)); });
(void)({ const Value t214197 = P14_88770; ({ const Value t214198[] = {D9_88771}; invoke(t214197, NM(181), SITE(135364), t214198, uint32_t(1)); }); });
(void)({ const Value t214199[] = {P14_88770, D9_88771, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3837, undefined, t214199, uint32_t(5)); });
Value W8_88772 = TX(12549);
(void)({ const Value t214200[] = {P14_88770, W8_88772, TX(12550), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t214200, uint32_t(6)); });
(void)({ const Value t214201 = P14_88770; ({ const Value t214202[] = {W8_88772, Value(0.5), TX(2510), Value(0.9)}; invoke(t214201, NM(183), SITE(135365), t214202, uint32_t(4)); }); });
Value R3_88773 = TX(12551);
(void)({ const Value t214203 = P14_88770; ({ const Value t214204[] = {R3_88773}; invoke(t214203, NM(181), SITE(135366), t214204, uint32_t(1)); }); });
(void)({ const Value t214205 = P14_88770; ({ const Value t214206[] = {R3_88773, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214205, NM(236), SITE(135367), t214206, uint32_t(4)); }); });
(void)({ const Value t214207 = P14_88770; ({ const Value t214208[] = {TX(12552), TX(1424)}; invoke(t214207, NM(181), SITE(135368), t214208, uint32_t(2)); }); });
(void)({ const Value t214209 = P14_88770; ({ const Value t214210[] = {R3_88773, Value(0.4), TX(2505), Value(0.6)}; invoke(t214209, NM(183), SITE(135369), t214210, uint32_t(4)); }); });
(void)({ const Value t214211 = P14_88770; ({ const Value t214212[] = {TX(12553), Value(1.5), TX(1424), Value(1.0)}; invoke(t214211, NM(183), SITE(135370), t214212, uint32_t(4)); }); });
(void)({ const Value t214213 = P14_88770; ({ const Value t214214[] = {TX(12554), Value(0.5), TX(2532), Value(0.7)}; invoke(t214213, NM(183), SITE(135371), t214214, uint32_t(4)); }); });
(void)({ const Value t214215 = P14_88770; ({ const Value t214216[] = {({ const Value t214217[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3835, undefined, t214217, uint32_t(3)); }), TX(1424)}; invoke(t214215, NM(181), SITE(135372), t214216, uint32_t(2)); }); });
(void)({ const Value t214218 = P14_88770; ({ const Value t214219[] = {TX(12555), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214218, NM(1806), SITE(135373), t214219, uint32_t(4)); }); });
(void)({ const Value t214220 = P14_88770; ({ const Value t214221[] = {TX(12556), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t214220, NM(1806), SITE(135374), t214221, uint32_t(4)); }); });
Value N8_88774 = TX(12557);
(void)({ const Value t214222 = P14_88770; ({ const Value t214223[] = {N8_88774, Value(0.55), TX(2505), Value(0.8)}; invoke(t214222, NM(183), SITE(135375), t214223, uint32_t(4)); }); });
(void)({ const Value t214224 = P14_88770; ({ const Value t214225[] = {add(N8_88774, TX(2503)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t214224, NM(236), SITE(135376), t214225, uint32_t(4)); }); });
Value H6_88775 = TX(12558);
(void)({ const Value t214226 = P14_88770; ({ const Value t214227[] = {H6_88775, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.7), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t214226, NM(236), SITE(135377), t214227, uint32_t(4)); }); });
(void)({ const Value t214228 = P14_88770; ({ const Value t214229[] = {TX(12559), TX(1424), Value(0.9)}; invoke(t214228, NM(181), SITE(135378), t214229, uint32_t(3)); }); });
(void)({ const Value t214230 = P14_88770; ({ const Value t214231[] = {H6_88775, Value(0.4), TX(2505), Value(0.65)}; invoke(t214230, NM(183), SITE(135379), t214231, uint32_t(4)); }); });
Value L3_88776 = TX(12560);
(void)({ const Value t214232 = P14_88770; ({ const Value t214233[] = {L3_88776, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t214232, NM(96), SITE(135380), t214233, uint32_t(2)); }); });
(void)({ const Value t214234 = P14_88770; ({ const Value t214235[] = {L3_88776, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t214234, NM(1806), SITE(135381), t214235, uint32_t(4)); }); });
for (Walk t214236(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(180)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(180)})})); t214236.next();) { const Value t214237 = listOf(t214236.now()); Value x_88779 = element(t214237, 0.0); Value y_88780 = element(t214237, 1.0); Value r_88781 = element(t214237, 2.0); Value k_88782 = element(t214237, 3.0);
{
(void)({ const Value t214238 = P14_88770; ({ const Value t214239[] = {({ const Value t214240[] = {x_88779, y_88780, add(r_88781, Value(0.7))}; call(G.ell_3835, undefined, t214240, uint32_t(3)); }), TX(1424)}; invoke(t214238, NM(96), SITE(135382), t214239, uint32_t(2)); }); });
(void)({ const Value t214241 = P14_88770; ({ const Value t214242[] = {({ const Value t214243[] = {x_88779, y_88780, r_88781}; call(G.ell_3835, undefined, t214243, uint32_t(3)); }), TX(1423)}; invoke(t214241, NM(96), SITE(135383), t214242, uint32_t(2)); }); });
(void)({ const Value t214244 = P14_88770; ({ const Value t214245[] = {k_88782, ({ const Value t214246[] = {x_88779, y_88780, Value((num(r_88781) - 1.0))}; call(G.ell_3835, undefined, t214246, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t214244, NM(257), SITE(135384), t214245, uint32_t(3)); }); });
{ double i_88783 = (-4.0);
for (; (i_88783 < 5.0); (void)(i_88783 = (i_88783 + 1.6))) {
(void)({ const Value t214248 = P14_88770; ({ const Value t214249[] = {glue({TX(1643), add(x_88779, Value(i_88783)), TX(1), Value((num(y_88780) - std::sqrt((33.0 - ({ double t214250 = i_88783; (t214250 * i_88783); }))))), TX(2502), add(x_88779, Value(i_88783)), TX(1), add(y_88780, Value(std::sqrt((33.0 - ({ double t214251 = i_88783; (t214251 * i_88783); })))))}), Value(0.16), TX(2532), Value(0.5)}; invoke(t214248, NM(1805), SITE(135385), t214249, uint32_t(4)); }); });
} }
(void)({ const Value t214252 = P14_88770; ({ const Value t214253[] = {({ const Value t214254[] = {x_88779, y_88780, Value(1.9)}; call(G.ell_3835, undefined, t214254, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t214252, NM(96), SITE(135386), t214253, uint32_t(3)); }); });
(void)({ const Value t214255 = P14_88770; ({ const Value t214256[] = {({ const Value t214257[] = {x_88779, y_88780, r_88781}; call(G.ell_3835, undefined, t214257, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214255, NM(1805), SITE(135387), t214256, uint32_t(4)); }); });
}
}
(void)({ const Value t214258 = P14_88770; ({ const Value t214259[] = {L3_88776, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t214258, NM(1806), SITE(135388), t214259, uint32_t(4)); }); });
(void)({ const Value t214260 = P14_88770; ({ const Value t214261[] = {L3_88776, Value(0.5), TX(2505), Value(0.85)}; invoke(t214260, NM(1805), SITE(135389), t214261, uint32_t(4)); }); });
Value I2_88777 = TX(12561);
(void)({ const Value t214262 = P14_88770; ({ const Value t214263[] = {I2_88777, TX(1424)}; invoke(t214262, NM(96), SITE(135390), t214263, uint32_t(2)); }); });
(void)({ const Value t214264 = P14_88770; ({ const Value t214265[] = {TX(1857), TX(12562), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t214264, NM(257), SITE(135391), t214265, uint32_t(3)); }); });
(void)({ const Value t214266 = P14_88770; ({ const Value t214267[] = {TX(8816), TX(12563), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t214266, NM(257), SITE(135392), t214267, uint32_t(3)); }); });
(void)({ const Value t214268 = P14_88770; ({ const Value t214269[] = {I2_88777, Value(0.35), TX(2505), Value(0.7)}; invoke(t214268, NM(1805), SITE(135393), t214269, uint32_t(4)); }); });
(void)({ const Value t214270 = P14_88770; ({ const Value t214271[] = {({ const Value t214272[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3836, undefined, t214272, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t214270, NM(181), SITE(135394), t214271, uint32_t(2)); }); });
(void)({ const Value t214273 = P14_88770; ({ const Value t214274[] = {({ const Value t214275[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3836, undefined, t214275, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t214273, NM(183), SITE(135395), t214274, uint32_t(4)); }); });
(void)({ const Value t214276 = P14_88770; ({ const Value t214277[] = {TX(12564), Value(0.4), TX(2505), Value(0.6)}; invoke(t214276, NM(1805), SITE(135396), t214277, uint32_t(4)); }); });
(void)({ const Value t214278 = P14_88770; ({ const Value t214279[] = {({ const Value t214280[] = {TX(12565)}; call(G.sym_3833, undefined, t214280, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214278, NM(236), SITE(135397), t214279, uint32_t(4)); }); });
Value O2_88778 = TX(12566);
(void)({ const Value t214281 = P14_88770; ({ const Value t214282[] = {O2_88778, TX(1424)}; invoke(t214281, NM(96), SITE(135398), t214282, uint32_t(2)); }); });
{ double y_88784 = 23.6;
for (; (y_88784 < 30.6); (void)(y_88784 = (y_88784 + 1.5))) {
(void)({ const Value t214284 = P14_88770; ({ const Value t214285[] = {glue({TX(12567), Value(y_88784), TX(12568), Value(y_88784)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t214284, NM(1805), SITE(135399), t214285, uint32_t(4)); }); });
} }
(void)({ const Value t214286 = P14_88770; ({ const Value t214287[] = {O2_88778, Value(0.5), TX(2505), Value(0.8)}; invoke(t214286, NM(1805), SITE(135400), t214287, uint32_t(4)); }); });
(void)({ const Value t214288 = P14_88770; ({ const Value t214289[] = {TX(12569), TX(1424)}; invoke(t214288, NM(96), SITE(135401), t214289, uint32_t(2)); }); });
(void)({ const Value t214290 = P14_88770; ({ const Value t214291[] = {TX(12570), TX(1424)}; invoke(t214290, NM(96), SITE(135402), t214291, uint32_t(2)); }); });
(void)({ const Value t214292 = P14_88770; ({ const Value t214293[] = {({ const Value t214294[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3835, undefined, t214294, uint32_t(4)); }), TX(1424)}; invoke(t214292, NM(181), SITE(135403), t214293, uint32_t(2)); }); });
for (Walk t214295(listed({Value(13.0), Value(21.0)})); t214295.next();) { Value x_88785 = t214295.now();
(void)({ const Value t214296 = P14_88770; ({ const Value t214297[] = {({ const Value t214298[] = {x_88785, Value(28.6), Value(0.7)}; call(G.ell_3835, undefined, t214298, uint32_t(3)); }), TX(1424)}; invoke(t214296, NM(96), SITE(135404), t214297, uint32_t(2)); }); });
}
(void)({ const Value t214299 = P14_88770; ({ const Value t214300[] = {TX(12571), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214299, NM(1806), SITE(135405), t214300, uint32_t(4)); }); });
if (!truthy(get(get(P14_88770, NM(112), SITE(135406)), NM(978), SITE(135407)))) {
{
Value T4_88786 = TX(12572);
(void)({ const Value t214301 = P14_88770; ({ const Value t214302[] = {TX(12573), TX(1446)}; invoke(t214301, NM(96), SITE(135408), t214302, uint32_t(2)); }); });
(void)({ const Value t214303 = P14_88770; ({ const Value t214304[] = {T4_88786, TX(1446)}; invoke(t214303, NM(96), SITE(135409), t214304, uint32_t(2)); }); });
(void)({ const Value t214305 = P14_88770; ({ const Value t214306[] = {T4_88786, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214305, NM(1806), SITE(135410), t214306, uint32_t(4)); }); });
(void)({ const Value t214307 = P14_88770; ({ const Value t214308[] = {T4_88786, Value(0.4), TX(2505), Value(0.6)}; invoke(t214307, NM(1805), SITE(135411), t214308, uint32_t(4)); }); });
}
}
return undefined;
}
// front 129100
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88989 = c[0]; 
(void)({ const Value t216055 = P14_88989; ({ const Value t216056[] = {({ const Value t216057[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3787, undefined, t216057, uint32_t(4)); }), TX(1424)}; invoke(t216055, NM(181), SITE(136036), t216056, uint32_t(2)); }); });
(void)({ const Value t216058 = P14_88989; ({ const Value t216059[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t216058, NM(539), SITE(136037), t216059, uint32_t(3)); }); });
(void)({ const Value t216060[] = {P14_88989, ({ const Value t216061[] = {G.E48f_3933}; call(G.half2_3782, undefined, t216061, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3789, undefined, t216060, uint32_t(6)); });
(void)({ const Value t216062[] = {P14_88989, ({ const Value t216063[] = {TX(12912)}; call(G.half2_3782, undefined, t216063, uint32_t(1)); }), ({ const Value t216064[] = {TX(12913)}; call(G.half2_3782, undefined, t216064, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3791, undefined, t216062, uint32_t(5)); });
(void)({ const Value t216065 = P14_88989; ({ const Value t216066[] = {({ const Value t216067[] = {TX(12914)}; call(G.shut_3784, undefined, t216067, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t216065, NM(96), SITE(136038), t216066, uint32_t(3)); }); });
(void)({ const Value t216068 = P14_88989; ({ const Value t216069[] = {({ const Value t216070[] = {TX(12915)}; call(G.shut_3784, undefined, t216070, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t216068, NM(96), SITE(136039), t216069, uint32_t(3)); }); });
(void)({ const Value t216071 = P14_88989; ({ const Value t216072[] = {({ const Value t216073[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3787, undefined, t216073, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216071, NM(181), SITE(136040), t216072, uint32_t(3)); }); });
(void)({ const Value t216074 = P14_88989; ({ const Value t216075[] = {({ const Value t216076[] = {TX(12916)}; call(G.run4_3785, undefined, t216076, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216074, NM(183), SITE(136041), t216075, uint32_t(4)); }); });
(void)({ const Value t216077 = P14_88989; ({ const Value t216078[] = {({ const Value t216079[] = {TX(12917)}; call(G.run4_3785, undefined, t216079, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216077, NM(183), SITE(136042), t216078, uint32_t(4)); }); });
(void)({ const Value t216080 = P14_88989; ({ const Value t216081[] = {({ const Value t216082[] = {TX(12918)}; call(G.half2_3782, undefined, t216082, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.3), TX(1355), Value(0.42)}), listed({Value(0.62), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t216080, NM(236), SITE(136043), t216081, uint32_t(4)); }); });
(void)({ const Value t216083 = P14_88989; ({ const Value t216084[] = {({ const Value t216085[] = {TX(12919)}; call(G.shut_3784, undefined, t216085, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216083, NM(1806), SITE(136044), t216084, uint32_t(4)); }); });
(void)({ const Value t216086 = P14_88989; ({ const Value t216087[] = {({ const Value t216088[] = {TX(12920)}; call(G.run4_3785, undefined, t216088, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t216086, NM(1805), SITE(136045), t216087, uint32_t(4)); }); });
(void)({ const Value t216089 = P14_88989; ({ const Value t216090[] = {({ const Value t216091[] = {TX(12921)}; call(G.arch2_3783, undefined, t216091, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216089, NM(183), SITE(136046), t216090, uint32_t(4)); }); });
(void)({ const Value t216092 = P14_88989; ({ const Value t216093[] = {({ const Value t216094[] = {TX(12922)}; call(G.arch2_3783, undefined, t216094, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t216092, NM(183), SITE(136047), t216093, uint32_t(4)); }); });
if (truthy(({ const Value t216095[] = {P14_88989}; call(G.LIT4_3797, undefined, t216095, uint32_t(1)); }))) {
{
(void)({ const Value t216096 = P14_88989; ({ const Value t216097[] = {({ const Value t216098[] = {TX(12923)}; call(G.shut_3784, undefined, t216098, uint32_t(1)); }), TX(1424)}; invoke(t216096, NM(96), SITE(136048), t216097, uint32_t(2)); }); });
(void)({ const Value t216099 = P14_88989; ({ const Value t216100[] = {({ const Value t216101[] = {TX(12924)}; call(G.shut_3784, undefined, t216101, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t216099, NM(1806), SITE(136049), t216100, uint32_t(4)); }); });
(void)({ const Value t216102 = P14_88989; ({ const Value t216103[] = {TX(180), ({ const Value t216104[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3787, undefined, t216104, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216102, NM(257), SITE(136050), t216103, uint32_t(3)); }); });
(void)({ const Value t216105 = P14_88989; ({ const Value t216106[] = {({ const Value t216107[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3787, undefined, t216107, uint32_t(5)); }), Value(0.9), TX(2532), Value(0.9)}; invoke(t216105, NM(1805), SITE(136051), t216106, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t216108 = P14_88989; ({ const Value t216109[] = {({ const Value t216110[] = {TX(12925)}; call(G.run4_3785, undefined, t216110, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t216108, NM(1805), SITE(136052), t216109, uint32_t(4)); }); });
(void)({ Value t216112; t216112 = ({ const Value t216113 = get(get(P14_88989, NM(112), SITE(136053)), NM(476), SITE(136054)); if (t216113.none()) goto L216111; ({ const Value t216114[] = {made(SHAPE(2051), {TX(180), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t216113, NM(2), SITE(136055), t216114, uint32_t(1)); }); }); L216111: t216112; });
}
}
(void)({ const Value t216115 = P14_88989; ({ const Value t216116[] = {({ const Value t216117[] = {TX(12926)}; call(G.half2_3782, undefined, t216117, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.6), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t216115, NM(236), SITE(136056), t216116, uint32_t(4)); }); });
(void)({ const Value t216118 = P14_88989; ({ const Value t216119[] = {({ const Value t216120[] = {TX(12927)}; call(G.arch2_3783, undefined, t216120, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t216118, NM(183), SITE(136057), t216119, uint32_t(4)); }); });
(void)({ const Value t216121 = P14_88989; ({ const Value t216122[] = {({ const Value t216123[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3786, undefined, t216123, uint32_t(4)); }), TX(1424)}; invoke(t216121, NM(96), SITE(136058), t216122, uint32_t(2)); }); });
(void)({ const Value t216124 = P14_88989; ({ const Value t216125[] = {({ const Value t216126[] = {TX(12928)}; call(G.half2_3782, undefined, t216126, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216124, NM(236), SITE(136059), t216125, uint32_t(4)); }); });
Value u_88990 = ({ const Value t216127[] = {TX(12929)}; call(G.shut_3784, undefined, t216127, uint32_t(1)); });
(void)({ const Value t216128 = P14_88989; ({ const Value t216129[] = {u_88990, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t216128, NM(96), SITE(136060), t216129, uint32_t(2)); }); });
(void)({ const Value t216130 = P14_88989; ({ const Value t216131[] = {TX(8816), ({ const Value t216132[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3787, undefined, t216132, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t216130, NM(257), SITE(136061), t216131, uint32_t(3)); }); });
(void)({ const Value t216133 = P14_88989; ({ const Value t216134[] = {TX(1857), ({ const Value t216135[] = {TX(12930)}; call(G.shut_3784, undefined, t216135, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t216133, NM(257), SITE(136062), t216134, uint32_t(3)); }); });
{ double x_88993 = 34.0;
for (; (x_88993 < 65.0); (void)(x_88993 = (x_88993 + 2.2))) {
(void)({ const Value t216137 = P14_88989; ({ const Value t216138[] = {glue({TX(1643), Value(x_88993), TX(12931)}), Value(0.2), TX(1424), Value(0.4)}; invoke(t216137, NM(1805), SITE(136063), t216138, uint32_t(4)); }); });
} }
Value f3_88991 = ({ const Value t216139[] = {TX(12932)}; call(G.shut_3784, undefined, t216139, uint32_t(1)); });
(void)({ const Value t216140 = P14_88989; ({ const Value t216141[] = {f3_88991, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216140, NM(96), SITE(136064), t216141, uint32_t(2)); }); });
(void)({ const Value t216142 = P14_88989; ({ const Value t216143[] = {({ const Value t216144[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3787, undefined, t216144, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t216142, NM(96), SITE(136065), t216143, uint32_t(2)); }); });
(void)({ const Value t216145 = P14_88989; ({ const Value t216146[] = {({ const Value t216147[] = {TX(12933)}; call(G.shut_3784, undefined, t216147, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t216145, NM(96), SITE(136066), t216146, uint32_t(2)); }); });
{ double x_88994 = 50.0;
for (; (x_88994 < 64.0); (void)(x_88994 = (x_88994 + 2.0))) {
(void)({ const Value t216149 = P14_88989; ({ const Value t216150[] = {glue({TX(1643), Value(x_88994), TX(12934)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t216149, NM(1805), SITE(136067), t216150, uint32_t(4)); }); });
} }
(void)({ const Value t216151 = P14_88989; ({ const Value t216152[] = {f3_88991, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216151, NM(1806), SITE(136068), t216152, uint32_t(4)); }); });
(void)({ const Value t216153 = P14_88989; ({ const Value t216154[] = {({ const Value t216155[] = {TX(12935)}; call(G.half2_3782, undefined, t216155, uint32_t(1)); }), TX(1424)}; invoke(t216153, NM(181), SITE(136069), t216154, uint32_t(2)); }); });
for (Walk t216156(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t216156.next();) { const Value t216157 = listOf(t216156.now()); Value a2_88995 = element(t216157, 0.0); Value b_88996 = element(t216157, 1.0);
{
(void)({ const Value t216158 = P14_88989; ({ const Value t216159[] = {({ const Value t216160[] = {glue({TX(9427), a2_88995, TX(12936), a2_88995, TX(12937), add(a2_88995, Value(0.8)), TX(12938), Value((num(b_88996) - 0.6)), TX(12939), b_88996, TX(9428), b_88996, TX(1396)})}; call(G.half2_3782, undefined, t216160, uint32_t(1)); }), TX(1424)}; invoke(t216158, NM(181), SITE(136070), t216159, uint32_t(2)); }); });
for (Walk t216161(listed({Value(10.0), Value(30.0)})); t216161.next();) { Value x_88997 = t216161.now();
(void)({ const Value t216162 = P14_88989; ({ const Value t216163[] = {({ const Value t216164[] = {x_88997, a2_88995, Value(1.4), Value((num(b_88996) - num(a2_88995)))}; call(G.box6_3787, undefined, t216164, uint32_t(4)); }), TX(1416)}; invoke(t216162, NM(96), SITE(136071), t216163, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216165 = P14_88989; ({ const Value t216166[] = {({ const Value t216167[] = {TX(12940)}; call(G.half2_3782, undefined, t216167, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t216165, NM(236), SITE(136072), t216166, uint32_t(4)); }); });
(void)({ const Value t216168 = P14_88989; ({ const Value t216169[] = {({ const Value t216170[] = {TX(12941)}; call(G.half2_3782, undefined, t216170, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216168, NM(181), SITE(136073), t216169, uint32_t(3)); }); });
(void)({ const Value t216171 = P14_88989; ({ const Value t216172[] = {({ const Value t216173[] = {TX(12942)}; call(G.half2_3782, undefined, t216173, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216171, NM(181), SITE(136074), t216172, uint32_t(3)); }); });
for (Walk t216174(listed({Value(10.0), Value(30.0)})); t216174.next();) { Value x_88998 = t216174.now();
for (Walk t216175(listed({Value(17.4), Value(23.4)})); t216175.next();) { Value y_88999 = t216175.now();
(void)({ const Value t216176 = P14_88989; ({ const Value t216177[] = {({ const Value t216178[] = {x_88998, y_88999, Value(1.5), Value(4.6)}; call(G.box6_3787, undefined, t216178, uint32_t(4)); }), TX(1416)}; invoke(t216176, NM(96), SITE(136075), t216177, uint32_t(2)); }); });
}
}
Value lip_88992 = ({ const Value t216179[] = {TX(12943)}; call(G.half2_3782, undefined, t216179, uint32_t(1)); });
(void)({ const Value t216180 = P14_88989; ({ const Value t216181[] = {lip_88992, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216180, NM(181), SITE(136076), t216181, uint32_t(2)); }); });
(void)({ const Value t216182 = P14_88989; ({ const Value t216183[] = {lip_88992, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t216182, NM(236), SITE(136077), t216183, uint32_t(4)); }); });
(void)({ const Value t216184 = P14_88989; ({ const Value t216185[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t216184, NM(573), SITE(136078), t216185, uint32_t(4)); }); });
(void)({ const Value t216186 = P14_88989; ({ const Value t216187[] = {({ const Value t216188[] = {TX(12944)}; call(G.run4_3785, undefined, t216188, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216186, NM(1805), SITE(136079), t216187, uint32_t(4)); }); });
return undefined;
}
// at0 130795
Value f15232(Value l_89645, Value X_89638, Value L3_89637) { 
return ({ const Value t219285 = l_89645; ({ const Value t219286[] = {Value(function(w15233, "", 1, {X_89638, L3_89637}, 2))}; invoke(t219285, NM(16), SITE(137047), t219286, uint32_t(1)); }); });
}
// draw 130883
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89703 = c[0]; Value L3_89704 = c[1]; Value X_89705 = c[2]; 
double y_89706 = (num(L3_89704) - 9.0); Value q2_89707 = ({ const Value t219418[] = {Value((num(L3_89704) - 20.0))}; call(X_89705, undefined, t219418, uint32_t(1)); }); double a2_89708 = (num(q2_89707) * 0.44); double b_89709 = (num(({ const Value t219419[] = {Value(4.0)}; call(X_89705, undefined, t219419, uint32_t(1)); })) * 0.82); double c2_89710 = (num(({ const Value t219420[] = {Value((num(L3_89704) - 36.0))}; call(X_89705, undefined, t219420, uint32_t(1)); })) * 0.84);
(void)f15244(0.0, 0.7, TX(1424), 0.85, P14_89703, b_89709, c2_89710, L3_89704, a2_89708, y_89706);
if (truthy(get(get(P14_89703, NM(112), SITE(137069)), NM(381), SITE(137070)))) {
(void)f15244(0.55, 0.3, TX(1575), (truthy(({ const Value t219421[] = {P14_89703}; call(G.pale_3957, undefined, t219421, uint32_t(1)); })) ? 0.5 : 0.26), P14_89703, b_89709, c2_89710, L3_89704, a2_89708, y_89706);
}
(void)({ const Value t219422[] = {P14_89703, ({ const Value t219423[] = {Value((b_89709 * 0.7)), Value(0.0), Value((a2_89708 * 1.02)), Value((y_89706 - 3.0)), Value(1.0)}; call(G.between4_3967, undefined, t219423, uint32_t(5)); }), Value(0.0), Value(y_89706), Value(0.06)}; call(G.raise_3959, undefined, t219422, uint32_t(5)); });
(void)({ const Value t219424[] = {P14_89703, ({ const Value t219425[] = {Value((b_89709 * 0.7)), Value(0.0), Value((a2_89708 * 1.02)), Value((y_89706 - 3.0)), Value(1.0)}; call(G.two5_3965, undefined, t219425, uint32_t(5)); }), Value(0.3)}; call(G.fold_3958, undefined, t219424, uint32_t(3)); });
(void)({ const Value t219426[] = {P14_89703, Value(a2_89708), Value((num(q2_89707) * 0.84)), Value((num(L3_89704) - 34.0)), Value((num(L3_89704) - 10.0))}; call(G.lid4_3963, undefined, t219426, uint32_t(5)); });
(void)({ const Value t219427[] = {P14_89703, Value((b_89709 * 0.34)), Value(13.0)}; call(G.jets_3964, undefined, t219427, uint32_t(3)); });
return undefined;
}
// function 131080
Value w15279(const Call& c) { (void)c;     Value v_89836 = c[0]; 
return Value((num(v_89836) / 2.0));
}
// constructor 132062
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220787 = ({ const Value t220786[] = {Value(6000.0)}; construct(G.Heap_3588, t220786, uint32_t(1)); }); set(self, NM(171), t220787, SITE(138224)); t220787; });
(void)({ const Value t220788 = Value(array()); set(self, NM(258), t220788, SITE(138225)); t220788; });
return self;
}
// glows 132395
Value w15447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3275), SITE(138607)))) {
for (Walk t221335(get(get(self, NM(3275), SITE(138608)), NM(258), SITE(138609))); t221335.next();) { const Value t221336 = listOf(t221335.now()); Value p_90601 = element(t221336, 0.0); Value c2_90602 = element(t221336, 1.0); Value r_90603 = element(t221336, 2.0);
(void)({ const Value t221337 = get(self, NM(1385), SITE(138610)); ({ const Value t221338[] = {listed({({ Value t221339 = element(p_90601, 0.0); add(t221339, element(get(get(self, NM(1385), SITE(138611)), NM(805), SITE(138612)), 0.0)); }), ({ Value t221340 = element(p_90601, 1.0); add(t221340, element(get(get(self, NM(1385), SITE(138613)), NM(805), SITE(138614)), 1.0)); }), ({ Value t221341 = element(p_90601, 2.0); add(t221341, element(get(get(self, NM(1385), SITE(138615)), NM(805), SITE(138616)), 2.0)); })}), r_90603, c2_90602, Value(0.5)}; invoke(t221337, NM(826), SITE(138617), t221338, uint32_t(4)); }); });
}
}
Value A3_90595 = get(self, NM(1385), SITE(138618)); Value s2_90596 = get(A3_90595, NM(1200), SITE(138619)); Value w_90597 = get(self, NM(4), SITE(138620)); Value e_90598 = get(A3_90595, NM(805), SITE(138621)); Value time_90599 = get(A3_90595, NM(1271), SITE(138622)); Value spot6_90600 = Value(function(w15448, "spot6", 6, {A3_90595, e_90598, self}, 2));
for (Walk t221342(get(self, NM(74), SITE(138623))); t221342.next();) { Value q2_90611 = t221342.now();
{
Value S37_90612 = ({ const Value t221343[] = {w_90597, q2_90611}; call(G.lockState_2656, undefined, t221343, uint32_t(2)); }); double jr_90613 = ((30.0 - num(({ const Value t221344[] = {({ const Value t221345 = w_90597; ({ const Value t221346[] = {get(q2_90611, NM(95), SITE(138624))}; invoke(t221345, NM(116), SITE(138625), t221346, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221344, uint32_t(1)); }))) + 0.7);
(void)({ const Value t221347 = get(q2_90611, NM(1585), SITE(138626)); ({ const Value t221348[] = {Value(function(w15449, "", 2, {s2_90596, S37_90612, time_90599, spot6_90600, Value(jr_90613)}, 2))}; invoke(t221347, NM(21), SITE(138627), t221348, uint32_t(1)); }); });
{ double i_90625 = 0.0;
for (; ({ double t221350 = i_90625; less(Value(t221350), get(q2_90611, NM(1586), SITE(138628)), 0); }); (i_90625 = (i_90625 + 1.0))) {
{
Value a2_90626 = ({ Value t221351 = get(q2_90611, NM(1585), SITE(138629)); element(t221351, i_90625); }); Value b_90627 = ({ Value t221352 = get(q2_90611, NM(1585), SITE(138630)); element(t221352, (i_90625 + 1.0)); });
if ((less(b_90627, s2_90596, 0) || less(a2_90626, add(s2_90596, Value(260.0)), 1))) {
continue;
}
Value T4_90628 = (truthy(get(q2_90611, NM(84), SITE(138632))) ? ({ const Value t221353[] = {({ Value t221354 = get(S37_90612, NM(221), SITE(138631)); element(t221354, i_90625); })}; call(G.tone_2817, undefined, t221353, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_90631 = (std::ceil((num(add(a2_90626, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t221356 = x_90631; (t221356 < (num(b_90627) - 3.0)); }); (void)(x_90631 = (x_90631 + 6.0))) {
if (less(Value(x_90631), s2_90596, 1)) {
(void)({ const Value t221357[] = {Value(x_90631), Value((-2.95)), Value(5.95), Value(1.9), T4_90628, Value(0.3)}; call(spot6_90600, undefined, t221357, uint32_t(6)); });
}
} }
if (((({ double t221358 = std::fabs((num(a2_90626) - num(s2_90596))); Jmin(t221358, std::fabs((num(b_90627) - num(s2_90596)))); }) > 90.0) && ({ Value t221360 = ({ const Value t221359[] = {q2_90611, s2_90596}; call(G.roomAt_2652, undefined, t221359, uint32_t(2)); }); !equal(t221360, Value(i_90625)); }))) {
continue;
}
double d_90629 = std::fabs(num(({ Value t221361 = get(S37_90612, NM(217), SITE(138633)); element(t221361, i_90625); }))); double m3_90630 = (truthy(get(q2_90611, NM(84), SITE(138636))) ? ({ double t221365 = (0.3 * num(({ const Value t221362[] = {Value((d_90629 / 0.12))}; call(G.clamp4_222, undefined, t221362, uint32_t(1)); }))); (t221365 * num(({ const Value t221363[] = {({ Value t221364 = get(S37_90612, NM(221), SITE(138634)); element(t221364, i_90625); }), Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t221363, uint32_t(3)); }))); }) : (0.34 * num(({ Value t221366 = get(S37_90612, NM(1592), SITE(138635)); element(t221366, i_90625); }))));
if ((m3_90630 > 0.02)) {
{
{ double x_90632 = (std::ceil((num(add(a2_90626, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t221368 = x_90632; (t221368 < (num(b_90627) - 2.0)); }); (void)(x_90632 = (x_90632 + 6.0))) {
if ((({ double t221369 = x_90632; less(Value(t221369), add(s2_90596, Value(1.0)), 1); }) && ({ double t221370 = x_90632; less(Value(t221370), add(s2_90596, Value(90.0)), 0); }))) {
for (Walk t221371(listed({listed({Value((jr_90613 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t221371.next();) { const Value t221372 = listOf(t221371.now()); Value o_90633 = element(t221372, 0.0); Value z_90634 = element(t221372, 1.0);
{ double n3_90635 = 0.0;
for (; (n3_90635 < 2.0); (n3_90635 = (n3_90635 + 1.0))) {
{
double u_90636 = Jmod(({ double t221375 = ({ double t221374 = (num(time_90599) * (truthy(get(q2_90611, NM(84), SITE(138637))) ? 0.42 : 1.3)); (t221374 + (n3_90635 / 2.0)); }); (t221375 + std::fabs(std::sin(num(add(Value((x_90632 * 7.3)), z_90634))))); }), 1.0);
(void)({ const Value t221376[] = {Value((x_90632 + (u_90636 * 0.8))), Value((num(o_90633) - (num(z_90634) * (1.2 + (1.2 * u_90636))))), Value((truthy(n3_90635) ? (5.6 - (2.4 * u_90636)) : (0.3 + (1.8 * u_90636)))), Value((1.3 + (2.4 * u_90636))), (truthy(get(q2_90611, NM(84), SITE(138638))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_90630) * std::sin((M_PI * Jmin(1.0, ((u_90636 * 1.1) + 0.06))))))}; call(spot6_90600, undefined, t221376, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// throws 132569
Value w15458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90693 = c[0]; 
if ((!truthy(get(self, NM(3280), SITE(138774))) || !truthy(get(self, NM(122), SITE(138775))))) {
return undefined;
}
const Value t221584 = self; needObject(t221584); Value gl_90694 = get(t221584, NM(312), SITE(138776));
(void)({ const Value t221585 = gl_90694; ({ const Value t221586[] = {TX(2491), ({ const Value t221587 = get(self, NM(3281), SITE(138777)); ({ const Value t221588[] = {Value(function(w15459, "", 2, {eye4_90693}, 2))}; invoke(t221587, NM(16), SITE(138778), t221588, uint32_t(1)); }); })}; invoke(t221585, NM(179), SITE(138779), t221586, uint32_t(2)); }); });
(void)({ const Value t221589 = gl_90694; ({ const Value t221590[] = {get(self, NM(122), SITE(138780))}; invoke(t221589, NM(919), SITE(138781), t221590, uint32_t(1)); }); });
(void)({ const Value t221591 = gl_90694; ({ const Value t221592[] = {TX(1354), get(self, NM(77), SITE(138782)), get(self, NM(3280), SITE(138783))}; invoke(t221591, NM(790), SITE(138784), t221592, uint32_t(3)); }); });
return undefined;
}
// P14 133337
Value f15514(Value x_91102, Value y_91103, Value z_91104, Value q2_91088, Value M7_91091) { 
return listed({({ Value t222814 = ({ Value t222813 = ({ Value t222812 = get(q2_91088, NM(7), SITE(140017)); add(t222812, Value((num(element(M7_91091, 0.0)) * num(x_91102)))); }); add(t222813, Value((num(element(M7_91091, 4.0)) * num(y_91103)))); }); add(t222814, Value((num(element(M7_91091, 8.0)) * num(z_91104)))); }), ({ Value t222817 = ({ Value t222816 = ({ Value t222815 = get(q2_91088, NM(8), SITE(140018)); add(t222815, Value((num(element(M7_91091, 1.0)) * num(x_91102)))); }); add(t222816, Value((num(element(M7_91091, 5.0)) * num(y_91103)))); }); add(t222817, Value((num(element(M7_91091, 9.0)) * num(z_91104)))); }), ({ Value t222820 = ({ Value t222819 = ({ Value t222818 = get(q2_91088, NM(108), SITE(140019)); add(t222818, Value((num(element(M7_91091, 2.0)) * num(x_91102)))); }); add(t222819, Value((num(element(M7_91091, 6.0)) * num(y_91103)))); }); add(t222820, Value((num(element(M7_91091, 10.0)) * num(z_91104)))); })});
}
Value w15514(const Call& c) { (void)c; const Value q2_91088 = c.fn->held_()[0]; const Value M7_91091 = c.fn->held_()[1]; return Value(f15514(c[0], c[1], c[2], q2_91088, M7_91091)); }
// function 133393
Value w15516(const Call& c) { (void)c;     Box* s2_91134 = box(c[0]); 
return Value(function(w15517, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91134), 0)}, 2));
}
// trail 133514
Value w15528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91215 = c[0]; Value p_91216 = c[1]; Value v_91217 = c[2]; const Value t223012 = c[3]; needObject(t223012); Value len2_91218 = get(t223012, NM(58), SITE(140144)); Value w_91219 = get(t223012, NM(4), SITE(140145)); Value much2_91220 = get(t223012, NM(218), SITE(140146)); Value col_91221 = get(t223012, NM(173), SITE(140147)); Value time_91222 = get(t223012, NM(123), SITE(140148)); Value wind_91223 = get(t223012, NM(273), SITE(140149)); Value t223013 = get(t223012, NM(428), SITE(140150)); if (t223013.undef()) t223013 = Value(1.0); Value high4_91224 = t223013; Value t223014 = get(t223012, NM(106), SITE(140151)); if (t223014.undef()) t223014 = Value(0.0); Value seed2_91225 = t223014; 
double speed_91226 = ({ Value t223015 = element(v_91217, 0.0); Jhypot(num(t223015), num(element(v_91217, 2.0))); });
if ((less(much2_91220, Value(0.02), 0) || (speed_91226 < 5.0))) {
return undefined;
}
double N8_91227 = 11.0; double life_91228 = (0.95 + (0.35 * num(high4_91224))); double dx_91229 = (num(element(v_91217, 0.0)) / speed_91226); double dz_91230 = (num(element(v_91217, 2.0)) / speed_91226);
{ Box* i_91231 = box(Value(0.0));
for (bool t223016 = false;; t223016 = true) { if (t223016) { i_91231 = box(i_91231->v); (i_91231->v = Value((num(i_91231->v) + 1.0)));
 } if (!less(i_91231->v, Value(N8_91227), 0)) break;
{
double u_91233 = ({ double t223018 = ({ double t223017 = (num(time_91222) / life_91228); (t223017 * (0.85 + (0.3 * f15529(1.0, i_91231, seed2_91225)))); }); (t223018 + f15529(2.0, i_91231, seed2_91225)); }); double k_91234 = std::floor(u_91233); double q2_91235 = (u_91233 - k_91234); Value h22_91236 = ({ const Value t223019 = Value(function(w15530, "", 1, {}, 2)); ({ const Value t223020[] = {Value((std::sin(num(add(Value(((k_91234 * 7.13) + (num(i_91231->v) * 3.1))), seed2_91225))) * 9137.3))}; call(t223019, undefined, t223020, uint32_t(1)); }); }); double age2_91237 = (q2_91235 * life_91228); double back5_91238 = (({ double t223021 = (num(len2_91218) * 0.5); (t223021 * (truthy(Jmod(num(i_91231->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_91226 * age2_91237) * (1.0 - (0.32 * std::exp(((-age2_91237) * 3.0)))))); double side7_91239 = ({ double t223023 = ({ double t223022 = ((truthy(double(i32(num(i_91231->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_91219)); (t223022 * (0.32 + (0.25 * num(h22_91236)))); }); (t223023 + (((num(h22_91236) - 0.5) * age2_91237) * 2.2)); }); double up6_91240 = (0.12 + ((num(high4_91224) * (0.35 + (0.75 * num(h22_91236)))) * (1.0 - std::exp(((-age2_91237) * 3.2)))));
(void)({ const Value t223024 = self; ({ const Value t223025[] = {Value(({ double t223026 = ((num(element(p_91216, 0.0)) - (dx_91229 * back5_91238)) - (dz_91230 * side7_91239)); (t223026 + ((num(element(wind_91223, 0.0)) * age2_91237) * 0.55)); })), add(element(p_91216, 1.0), Value(up6_91240)), Value(({ double t223027 = ((num(element(p_91216, 2.0)) - (dz_91230 * back5_91238)) + (dx_91229 * side7_91239)); (t223027 + ((num(element(wind_91223, 2.0)) * age2_91237) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_91237, 0.75))) * (0.65 + (0.35 * num(high4_91224))))), col_91221, Value((((num(much2_91220) * 0.3) * Jpow((1.0 - q2_91235), 1.4)) * Jmin(1.0, (q2_91235 * 9.0))))}; invoke(t223024, NM(709), SITE(140152), t223025, uint32_t(6)); }); });
}
} }
(void)({ id_91215; undefined; });
return undefined;
}
// function 134403
Value w15609(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_91489 = c.fn->held_()[0]; const Value lit6_91532 = c.fn->held_()[1];   
return f3692(self, st4_91489, lit6_91532);
}
// add10 134806
Value f15648(double e_91896, Value col_91897, Value c2_91882) { 
{ double i_91898 = 0.0;
for (; (i_91898 < 3.0); (i_91898 = (i_91898 + 1.0))) {
(void)({ const Value t224987 = c2_91882; const Value t224988 = Value(i_91898); const Value t224989 = element(t224987, t224988); const Value t224990 = add(t224989, Value((e_91896 * num(element(col_91897, i_91898))))); put(t224987, t224988, t224990); t224990; });
} }
return undefined;
}
// function 135001
Value w15684(const Call& c) { (void)c;     const Value t225320 = listOf(c[0]); Value u_92085 = element(t225320, 0.0); Value v_92086 = element(t225320, 1.0); Value c2_92087 = element(t225320, 2.0); 
return listed({Value((num(u_92085) - 4.6)), v_92086, c2_92087});
}
// door 135249
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92230 = c[0]; 
(void)({ const Value t225706 = D9_92230; ({ const Value t225707[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t225706, NM(183), SITE(142281), t225707, uint32_t(4)); }); });
Value I2_92231 = TX(13477);
(void)({ const Value t225708 = D9_92230; ({ const Value t225709[] = {I2_92231, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t225708, NM(181), SITE(142282), t225709, uint32_t(2)); }); });
(void)({ const Value t225710 = D9_92230; ({ const Value t225711[] = {I2_92231, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t225710, NM(236), SITE(142283), t225711, uint32_t(2)); }); });
(void)({ const Value t225712 = D9_92230; ({ const Value t225713[] = {I2_92231, Value(0.4), TX(1424), Value(0.7)}; invoke(t225712, NM(47), SITE(142284), t225713, uint32_t(4)); }); });
(void)({ const Value t225714 = D9_92230; ({ const Value t225715[] = {({ const Value t225716 = D9_92230; ({ const Value t225717[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t225716, NM(82), SITE(142285), t225717, uint32_t(5)); }); }), TX(1424)}; invoke(t225714, NM(181), SITE(142286), t225715, uint32_t(2)); }); });
(void)({ const Value t225718 = D9_92230; ({ const Value t225719[] = {({ const Value t225720 = D9_92230; ({ const Value t225721[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t225720, NM(82), SITE(142287), t225721, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225718, NM(181), SITE(142288), t225719, uint32_t(4)); }); });
(void)({ const Value t225722 = D9_92230; ({ const Value t225723[] = {TX(13478), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t225722, NM(181), SITE(142289), t225723, uint32_t(4)); }); });
(void)({ const Value t225724 = D9_92230; ({ const Value t225725[] = {TX(13479), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t225724, NM(183), SITE(142290), t225725, uint32_t(5)); }); });
(void)({ const Value t225726 = D9_92230; ({ const Value t225727[] = {({ const Value t225728 = D9_92230; ({ const Value t225729[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t225728, NM(82), SITE(142291), t225729, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t225726, NM(181), SITE(142292), t225727, uint32_t(4)); }); });
(void)({ const Value t225730[] = {D9_92230, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4130, undefined, t225730, uint32_t(4)); });
return undefined;
}
// opener 135378
Value w15720(const Call& c) { (void)c;     Value D9_92253 = c[0]; Value b_92254 = c[1]; Value h4_92255 = c[2]; Value t225881 = c[3]; if (t225881.undef()) t225881 = TX(2549); Value col_92256 = t225881; Value t225882 = c[4]; if (t225882.undef()) t225882 = Value(9.0); Value w_92257 = t225882; 
(void)({ const Value t225883 = D9_92253; ({ const Value t225884[] = {({ const Value t225885 = D9_92253; ({ const Value t225886[] = {b_92254, h4_92255, add(b_92254, w_92257), add(h4_92255, Value(5.0)), Value(1.6)}; invoke(t225885, NM(82), SITE(142365), t225886, uint32_t(5)); }); }), TX(1424)}; invoke(t225883, NM(181), SITE(142366), t225884, uint32_t(2)); }); });
(void)({ const Value t225887 = D9_92253; ({ const Value t225888[] = {({ const Value t225889 = D9_92253; ({ const Value t225890[] = {add(b_92254, Value(1.2)), add(h4_92255, Value(1.0)), Value((num(add(b_92254, w_92257)) - 1.0)), add(h4_92255, Value(3.2)), Value(0.9)}; invoke(t225889, NM(82), SITE(142367), t225890, uint32_t(5)); }); }), col_92256, Value(1.0), Value(1.2)}; invoke(t225887, NM(181), SITE(142368), t225888, uint32_t(4)); }); });
(void)({ const Value t225891 = D9_92253; ({ const Value t225892[] = {listed({listed({add(b_92254, Value(1.6)), add(h4_92255, Value(1.3))}), listed({Value((num(add(b_92254, w_92257)) - 1.4)), add(h4_92255, Value(1.3))})}), Value(0.3), TX(1575), Value(0.4), Value(1.2)}; invoke(t225891, NM(183), SITE(142369), t225892, uint32_t(5)); }); });
return undefined;
}
// draw 137098
Value w15850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92753 = c[0]; Value box10_92754 = c[1]; Value q2_92755 = c[2]; 
if (({ Value t228100 = get(self, NM(84), SITE(143789)); !equal(t228100, get(q2_92755, NM(84), SITE(143790))); })) {
{
(void)({ const Value t228101 = get(q2_92755, NM(84), SITE(143791)); set(self, NM(84), t228101, SITE(143792)); t228101; });
(void)({ const Value t228102 = get(self, NM(862), SITE(143793)); ({ const Value t228103[] = {Value(0.0)}; invoke(t228102, NM(161), SITE(143794), t228103, uint32_t(1)); }); });
(void)({ const double t228106 = ({ const double t228105 = ({ const double t228104 = 0.0; set(self, NM(918), Value(t228104), SITE(143795)); t228104; }); set(self, NM(122), Value(t228105), SITE(143796)); t228105; }); set(self, NM(53), Value(t228106), SITE(143797)); t228106; });
}
}
(void)({ const Value t228107 = self; ({ const Value t228108[] = {q2_92755}; invoke(t228107, NM(397), SITE(143798), t228108, uint32_t(1)); }); });
Value D9_92756 = get(self, NM(862), SITE(143799)); Value k_92757 = get(q2_92755, NM(135), SITE(143800)); Value cx_92758 = ({ Value t228110 = get(box10_92754, NM(7), SITE(143801)); add(t228110, ({ const Value t228109 = get(q2_92755, NM(553), SITE(143802)); !t228109.none() ? t228109 : Value((num(get(box10_92754, NM(4), SITE(143803))) / 2.0)); })); }); Value cy_92759 = ({ Value t228111 = get(box10_92754, NM(8), SITE(143804)); add(t228111, get(q2_92755, NM(607), SITE(143805))); }); Value L3_92760 = get(q2_92755, NM(271), SITE(143806)); Value sky2_92761 = ({ const Value t228112[] = {get(L3_92760, NM(274), SITE(143807)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_92760, NM(263), SITE(143808)))))}; call(G.mix12_4182, undefined, t228112, uint32_t(3)); }); Value lamp8_92762 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_92763 = ({ const Value t228113 = sky2_92761; ({ const Value t228114[] = {Value(function(w15851, "", 2, {lamp8_92762, q2_92755}, 2))}; invoke(t228113, NM(16), SITE(143809), t228114, uint32_t(1)); }); }); Value low9_92764 = ({ const Value t228115 = L3_92760; ({ const Value t228116[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t228115, NM(267), SITE(143810), t228116, uint32_t(1)); }); });
(void)({ const Value t228117 = x_92753; invoke(t228117, NM(31), SITE(143811), nullptr, uint32_t(0)); });
(void)({ const Value t228118 = x_92753; invoke(t228118, NM(159), SITE(143812), nullptr, uint32_t(0)); });
(void)({ const Value t228119 = x_92753; ({ const Value t228120[] = {get(box10_92754, NM(7), SITE(143813)), get(box10_92754, NM(8), SITE(143814)), get(box10_92754, NM(4), SITE(143815)), get(box10_92754, NM(182), SITE(143816))}; invoke(t228119, NM(214), SITE(143817), t228120, uint32_t(4)); }); });
(void)({ const Value t228121 = x_92753; invoke(t228121, NM(290), SITE(143818), nullptr, uint32_t(0)); });

(void)f15852(Value(function(w15853, "", 4, {x_92753}, 2)), x_92753, D9_92756, cx_92758, k_92757, cy_92759);
(void)({ const Value t228123 = ({ const Value t228122[] = {low9_92764, Value(0.26)}; call(G.css7_4183, undefined, t228122, uint32_t(2)); }); set(x_92753, NM(25), t228123, SITE(143819)); t228123; });
(void)({ const Value t228124 = x_92753; invoke(t228124, NM(161), SITE(143820), nullptr, uint32_t(0)); });
(void)f15852(Value(function(w15854, "", 4, {x_92753}, 2)), x_92753, D9_92756, cx_92758, k_92757, cy_92759);
(void)({ const Value t228126 = ({ const Value t228125[] = {hi_92763, Value(0.56)}; call(G.css7_4183, undefined, t228125, uint32_t(2)); }); set(x_92753, NM(25), t228126, SITE(143821)); t228126; });
(void)({ const Value t228127 = x_92753; invoke(t228127, NM(161), SITE(143822), nullptr, uint32_t(0)); });
(void)f15852(Value(function(w15855, "", 4, {x_92753}, 2)), x_92753, D9_92756, cx_92758, k_92757, cy_92759);
(void)({ const Value t228131 = ({ const Value t228128[] = {({ const Value t228129 = low9_92764; ({ const Value t228130[] = {Value(function(w15856, "", 1, {}, 2))}; invoke(t228129, NM(16), SITE(143823), t228130, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4183, undefined, t228128, uint32_t(2)); }); set(x_92753, NM(158), t228131, SITE(143824)); t228131; });
(void)({ const double t228132 = 0.7; set(x_92753, NM(162), Value(t228132), SITE(143825)); t228132; });
(void)({ const Value t228133 = x_92753; invoke(t228133, NM(163), SITE(143826), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228134 = get(self, NM(918), SITE(143827)); truthy(t228134) ? t228134 : Value(less(get(self, NM(488), SITE(143828)), Value(0.02), 1)); }))) {
for (Walk t228135(({ const Value t228137 = self; ({ const Value t228138[] = {get(q2_92755, NM(84), SITE(143829))}; invoke(t228137, NM(1105), SITE(143830), t228138, uint32_t(1)); }); })); t228135.next();) { const Value t228136 = listOf(t228135.now()); Value fx2_92784 = element(t228136, 0.0); Value fy2_92785 = element(t228136, 1.0); Value r0_92786 = element(t228136, 2.0); Value r12_92787 = element(t228136, 3.0); Value dir_92788 = element(t228136, 4.0); Value u0_92789 = element(t228136, 5.0); Value u1_92790 = element(t228136, 6.0);
{
double w_92791 = ({ Value t228140 = add(u0_92789, Value(({ double t228139 = (num(u1_92790) - num(u0_92789)); (t228139 * num(get(self, NM(53), SITE(143831)))); }))); (num(t228140) * G.RAD9_4181); });
(void)({ const Value t228141 = TX(82); set(x_92753, NM(157), t228141, SITE(143832)); t228141; });
(void)({ const Value t228142 = TX(13716); set(x_92753, NM(158), t228142, SITE(143833)); t228142; });
(void)({ const double t228143 = Jmax(1.2, (0.95 * num(k_92757))); set(x_92753, NM(162), Value(t228143), SITE(143834)); t228143; });
(void)({ const Value t228144 = x_92753; invoke(t228144, NM(159), SITE(143835), nullptr, uint32_t(0)); });
(void)({ const Value t228145 = x_92753; ({ const Value t228146[] = {f15857(r0_92786, cx_92758, fx2_92784, w_92791, dir_92788, k_92757), Value(f15858(r0_92786, cy_92759, fy2_92785, w_92791, k_92757))}; invoke(t228145, NM(166), SITE(143836), t228146, uint32_t(2)); }); });
(void)({ const Value t228147 = x_92753; ({ const Value t228148[] = {f15857(r12_92787, cx_92758, fx2_92784, w_92791, dir_92788, k_92757), Value(f15858(r12_92787, cy_92759, fy2_92785, w_92791, k_92757))}; invoke(t228147, NM(165), SITE(143837), t228148, uint32_t(2)); }); });
(void)({ const Value t228149 = x_92753; invoke(t228149, NM(163), SITE(143838), nullptr, uint32_t(0)); });
(void)({ const double t228150 = Jmax(1.6, (1.5 * num(k_92757))); set(x_92753, NM(162), Value(t228150), SITE(143839)); t228150; });
(void)({ const Value t228151 = x_92753; invoke(t228151, NM(159), SITE(143840), nullptr, uint32_t(0)); });
(void)({ const Value t228152 = x_92753; ({ const Value t228153[] = {f15857(Value(0.0), cx_92758, fx2_92784, w_92791, dir_92788, k_92757), Value(f15858(Value(0.0), cy_92759, fy2_92785, w_92791, k_92757))}; invoke(t228152, NM(166), SITE(143841), t228153, uint32_t(2)); }); });
(void)({ const Value t228154 = x_92753; ({ const Value t228155[] = {f15857(Value((num(add(r0_92786, r12_92787)) / 2.0)), cx_92758, fx2_92784, w_92791, dir_92788, k_92757), Value(f15858(Value((num(add(r0_92786, r12_92787)) / 2.0)), cy_92759, fy2_92785, w_92791, k_92757))}; invoke(t228154, NM(165), SITE(143842), t228155, uint32_t(2)); }); });
(void)({ const Value t228156 = x_92753; invoke(t228156, NM(163), SITE(143843), nullptr, uint32_t(0)); });
(void)({ const Value t228158 = ({ const Value t228157[] = {hi_92763, Value(0.16)}; call(G.css7_4183, undefined, t228157, uint32_t(2)); }); set(x_92753, NM(158), t228158, SITE(143844)); t228158; });
(void)({ const double t228159 = 0.7; set(x_92753, NM(162), Value(t228159), SITE(143845)); t228159; });
(void)({ const Value t228160 = x_92753; invoke(t228160, NM(159), SITE(143846), nullptr, uint32_t(0)); });
(void)({ const Value t228161 = x_92753; ({ const Value t228162[] = {f15857(Value(2.0), cx_92758, fx2_92784, w_92791, dir_92788, k_92757), Value(({ double t228163 = f15858(Value(2.0), cy_92759, fy2_92785, w_92791, k_92757); (t228163 - (0.45 * num(k_92757))); }))}; invoke(t228161, NM(166), SITE(143847), t228162, uint32_t(2)); }); });
(void)({ const Value t228164 = x_92753; ({ const Value t228165[] = {f15857(Value((num(add(r0_92786, r12_92787)) / 2.0)), cx_92758, fx2_92784, w_92791, dir_92788, k_92757), Value(({ double t228166 = f15858(Value((num(add(r0_92786, r12_92787)) / 2.0)), cy_92759, fy2_92785, w_92791, k_92757); (t228166 - (0.45 * num(k_92757))); }))}; invoke(t228164, NM(165), SITE(143848), t228165, uint32_t(2)); }); });
(void)({ const Value t228167 = x_92753; invoke(t228167, NM(163), SITE(143849), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t228168 = x_92753; invoke(t228168, NM(38), SITE(143850), nullptr, uint32_t(0)); });
return undefined;
}
// clap 137803
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value o_93023 = c[0]; Value u_93024 = c[1]; 
(void)({ const Value t228585[] = {o_93023, Value(G.STAND2_4228), Value((-2.0)), Value((-6.0)), TX(13720), TX(13720)}; call(G.pose2_4244, undefined, t228585, uint32_t(6)); });
double s2_93025 = (std::fabs(std::sin(((num(u_93024) * G.TAU62_4201) * 1.9))) * 0.1);
(void)({ const Value t228586 = o_93023; const Value t228587 = Value(10.0); const Value t228588 = element(t228586, t228587); const Value t228589 = add(t228588, Value(s2_93025)); put(t228586, t228587, t228589); t228589; });
(void)({ const Value t228590 = o_93023; const Value t228591 = Value(12.0); const Value t228592 = element(t228590, t228591); const double t228593 = (num(t228592) - s2_93025); put(t228590, t228591, Value(t228593)); t228593; });
return undefined;
}
// function 138787
Value w15986(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_93345 = truthy(c.fn->held_()[0]);   
if (lid6_93345) {
(void)({ const double t229733 = 1.0; set(self, NM(3426), Value(t229733), SITE(144884)); t229733; });
}
(void)({ const double t229734 = Jmax(num(get(self, NM(911), SITE(144885))), 1.0); set(self, NM(911), Value(t229734), SITE(144886)); t229734; });
return undefined;
}
// kicked 138810
Value w15990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93355 = c[0]; 
Value g_93356 = get(self, NM(3158), SITE(144897)); Value x_93357 = get(self, NM(222), SITE(144898));
if (((!equal(get(self, NM(56), SITE(144899)), TX(2525)) && !equal(get(self, NM(56), SITE(144900)), TX(2977))) || less(get(self, NM(422), SITE(144901)), Value(2.0), 0))) {
return undefined;
}
bool old3_93358 = less(get(self, NM(395), SITE(144902)), Value(1994.0), 0); Value w_93359 = (({ double t229749 = std::fabs(({ Value t229747 = get(a2_93355, NM(7), SITE(144905)); (num(t229747) - num(add(x_93357, get(g_93356, NM(555), SITE(144906))))); })); (t229749 < std::fabs(({ Value t229748 = get(a2_93355, NM(7), SITE(144907)); (num(t229748) - num(add(x_93357, get(g_93356, NM(359), SITE(144908))))); }))); }) ? get(g_93356, NM(555), SITE(144903)) : get(g_93356, NM(359), SITE(144904)));
if ((old3_93358 && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t229750 = self; ({ const Value t229751[] = {get(G.BIT_3475, NM(3466), SITE(144909)), add(add(x_93357, get(g_93356, NM(534), SITE(144910))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t229750, NM(3159), SITE(144911), t229751, uint32_t(8)); }); });
{ double n3_93360 = 0.0;
for (; (n3_93360 < 5.0); (n3_93360 = (n3_93360 + 1.0))) {
(void)({ const Value t229753 = self; ({ const Value t229754[] = {Value(5.0), ({ Value t229755 = add(add(x_93357, get(g_93356, NM(534), SITE(144912))), Value(0.5)); add(t229755, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3468, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t229753, NM(795), SITE(144913), t229754, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_93358)) {
(void)({ const Value t229756 = self; ({ const Value t229757[] = {get(G.BIT_3475, NM(596), SITE(144914)), add(x_93357, w_93359), get(g_93356, NM(126), SITE(144915)), Value((-num(({ const Value t229758[] = {Value(1.2), Value(2.0)}; call(G.between3_3469, undefined, t229758, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229756, NM(3159), SITE(144916), t229757, uint32_t(8)); }); });
}
}
return undefined;
}
// T4 139792
Value f16035(Value p_93844, double d_93845, Value P14_93834, Value k_93829, Value hx7_93839, double C1_93837, double S110_93838, double hy2_93840) { 
double X_93846 = (({ Value t231365 = element(p_93844, 0.0); (num(t231365) - num(element(element(P14_93834, 0.0), 0.0))); }) * num(k_93829)); double Y_93847 = ((-({ double t231366 = (num(element(p_93844, 1.0)) - d_93845); (t231366 - num(element(element(P14_93834, 0.0), 1.0))); })) * num(k_93829));
return listed({Value((num(add(hx7_93839, Value((X_93846 * C1_93837)))) - (Y_93847 * S110_93838))), Value(((hy2_93840 + (X_93846 * S110_93838)) + (Y_93847 * C1_93837)))});
}
// tick 143152
Value w16346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95240 = c[0]; Value dt_95241 = c[1]; Value t235677 = c[2]; if (t235677.undef()) t235677 = null; Value gap3_95242 = t235677; 
Value wall4_95243 = (truthy(get(self, NM(341), SITE(150534))) ? ({ const Value t235678 = self; invoke(t235678, NM(341), SITE(150531), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? ({ const Value t235679 = global(NM(1028), SITE(150532)); invoke(t235679, NM(939), SITE(150533), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t235681 = ({ const Value t235680 = get(self, NM(1125), SITE(150535)); !truthy(t235680) ? t235680 : Value(((num(wall4_95243) - num(get(self, NM(1125), SITE(150536)))) > 1500.0)); }); !truthy(t235681) ? t235681 : Value(!truthy(get(self, NM(1913), SITE(150537)))); }))) {
(void)({ const Value t235682 = self; invoke(t235682, NM(2377), SITE(150538), nullptr, uint32_t(0)); });
}
(void)({ const Value t235683 = wall4_95243; set(self, NM(1125), t235683, SITE(150539)); t235683; });
(void)({ const Value t235684 = self; const Value t235686 = get(t235684, NM(122), SITE(150540)); const Value t235687 = add(t235686, dt_95241); set(t235684, NM(122), t235687, SITE(150541)); t235687; });
if (!truthy(({ const Value t235688 = self; invoke(t235688, NM(3592), SITE(150542), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95244 = get(self, NM(939), SITE(150543)); Value here3_95245 = ({ const Value t235689 = self; invoke(t235689, NM(120), SITE(150544), nullptr, uint32_t(0)); }); double ph_95246 = Jround(num(({ const Value t235690 = get(t_95240, NM(1756), SITE(150545)); truthy(t235690) ? t235690 : Value(0.0); })));
{ Value i_95247 = lengthOf(get(self, NM(1358), SITE(150546)), SITE(150547));
for (; truthy(({ const double t235692 = num(i_95247); i_95247 = Value((t235692 - 1.0)); t235692; })); ) {
if (({ Value t235694 = get(({ Value t235693 = get(self, NM(1358), SITE(150548)); element(t235693, i_95247); }), NM(504), SITE(150549)); less(t235694, get(self, NM(122), SITE(150550)), 2); })) {
(void)({ const Value t235695 = get(self, NM(1358), SITE(150551)); ({ const Value t235696[] = {i_95247, Value(1.0)}; invoke(t235695, NM(318), SITE(150552), t235696, uint32_t(2)); }); });
}
} }
if (truthy(here3_95245)) {
(void)({ const Value t235697 = self; ({ const Value t235698[] = {t_95240, dt_95241, gap3_95242, Value(ph_95246), n3_95244}; invoke(t235697, NM(3459), SITE(150553), t235698, uint32_t(5)); }); });
}
(void)({ const double t235699 = ph_95246; set(self, NM(2645), Value(t235699), SITE(150554)); t235699; });
(void)({ const Value t235700 = self; ({ const Value t235701[] = {t_95240, dt_95241, Value(ph_95246)}; invoke(t235700, NM(3616), SITE(150555), t235701, uint32_t(3)); }); });
{ Value i_95248 = lengthOf(get(self, NM(445), SITE(150556)), SITE(150557));
for (; truthy(({ const double t235703 = num(i_95248); i_95248 = Value((t235703 - 1.0)); t235703; })); ) {
if (({ Value t235705 = get(({ Value t235704 = get(self, NM(445), SITE(150558)); element(t235704, i_95248); }), NM(53), SITE(150559)); less(t235705, get(self, NM(122), SITE(150560)), 2); })) {
(void)({ const Value t235706 = self; ({ const Value t235707[] = {element(({ const Value t235708 = get(self, NM(445), SITE(150561)); ({ const Value t235709[] = {i_95248, Value(1.0)}; invoke(t235708, NM(318), SITE(150562), t235709, uint32_t(2)); }); }), 0.0)}; invoke(t235706, NM(932), SITE(150563), t235707, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(182), SITE(150564)))) {
(void)({ const Value t235710 = self; ({ const Value t235711[] = {t_95240, dt_95241}; invoke(t235710, NM(588), SITE(150565), t235711, uint32_t(2)); }); });
}
(void)({ const Value t235712 = self; ({ const Value t235713[] = {dt_95241}; invoke(t235712, NM(3617), SITE(150566), t235713, uint32_t(1)); }); });
return undefined;
}
// week 143719
Value w16420(const Call& c) { (void)c;     Value e_95499 = c[0]; 
return Value(((less(get(e_95499, NM(1901), SITE(151488)), Value(0.0), 1) && less(get(e_95499, NM(1901), SITE(151489)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 143828
Value w16520(const Call& c) { Globals& G = *now_; (void)c;     Value e_95601 = c[0]; 
return Value((({ Value t237380 = ({ Value t237377 = ({ const Value t237374[] = {e_95601, TX(8206)}; call(G.at12_4391, undefined, t237374, uint32_t(2)); }); add(t237377, Value((0.7 * num(({ const Value t237375 = e_95601; ({ const Value t237376[] = {TX(8154)}; invoke(t237375, NM(53), SITE(151845), t237376, uint32_t(1)); }); }))))); }); (num(t237380) * num(({ const Value t237378 = e_95601; ({ const Value t237379[] = {Value(0.0), Value(6.0)}; invoke(t237378, NM(377), SITE(151846), t237379, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143957
Value w16634(const Call& c) { (void)c;     Value e_95718 = c[0]; 
return Value(1.0);
}
// function 144033
Value w16661(const Call& c) { (void)c;     Value e_95750 = c[0]; 
return Value((({ Value t238253 = ({ const Value t238249 = e_95750; ({ const Value t238250[] = {TX(155)}; invoke(t238249, NM(53), SITE(152241), t238250, uint32_t(1)); }); }); (num(t238253) * num(add(({ const Value t238251 = e_95750; ({ const Value t238252[] = {Value((-7.0)), Value((-2.0))}; invoke(t238251, NM(377), SITE(152242), t238252, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 144035
Value w16663(const Call& c) { (void)c;     Value e_95752 = c[0]; 
return Value((({ Value t238263 = ({ const Value t238259 = e_95752; ({ const Value t238260[] = {TX(155)}; invoke(t238259, NM(53), SITE(152245), t238260, uint32_t(1)); }); }); (num(t238263) * num(({ const Value t238261 = e_95752; ({ const Value t238262[] = {Value((-5.0)), Value(0.0)}; invoke(t238261, NM(377), SITE(152246), t238262, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144148
Value w16779(const Call& c) { (void)c;     Value e_95868 = c[0]; 
return ({ const Value t239075 = e_95868; ({ const Value t239076[] = {TX(199)}; invoke(t239075, NM(53), SITE(152701), t239076, uint32_t(1)); }); });
}
// function 144401
Value w16822(const Call& c) { (void)c;   const Value g_95994 = c.fn->held_()[0];  Value r4_95995 = c[0]; 
return Value(equal(get(r4_95995, NM(909), SITE(153188)), g_95994));
}
// n3 145797
Value f16971(double k_96607, double p_96608, Value t_96598) { Globals& G = *now_; 
return ({ const Value t241887[] = {Value(83.0), Value(k_96607), Value((num(t_96598) / p_96608))}; call(G.noise_227, undefined, t241887, uint32_t(3)); });
}
// function 146032
Value w16999(const Call& c) { (void)c;   const double t_96719 = num(c.fn->held_()[0]);  Value q3_96721 = c[0]; 
return Value(less(get(q3_96721, NM(53), SITE(155648)), Value(t_96719), 2));
}
// function 146205
Value w17017(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_96790 = c[0]; 
(void)({ const Value t242406 = ({ const Value t242404 = global(NM(50), SITE(155854)); ({ const Value t242405[] = {d_96790}; invoke(t242404, NM(51), SITE(155855), t242405, uint32_t(1)); }); }); set(self, NM(979), t242406, SITE(155856)); t242406; });
return undefined;
}
// function 146451
Value w17084(const Call& c) { (void)c;   const Value N8_96960 = c.fn->held_()[0]; const Value q2_96972 = c.fn->held_()[1];  Value c2_96973 = c[0]; 
return element(element(N8_96960, q2_96972), c2_96973);
}
// function 146483
Value w17095(const Call& c) { (void)c;     Value c2_96998 = c[0]; 
return (equal(Value(kindOf(c2_96998)), TX(1754)) ? c2_96998 : get(c2_96998, NM(49), SITE(156300)));
}
// pts3 147236
Value f17164(Value l_97333) { Globals& G = *now_; 
return ({ const Value t244038 = ({ const Value t244036 = ({ const Value t244035[] = {l_97333}; call(G.evened_50, undefined, t244035, uint32_t(1)); }); ({ const Value t244037[] = {Value(function(w17165, "", 2, {}, 2))}; invoke(t244036, NM(16), SITE(157174), t244037, uint32_t(1)); }); }); ({ const Value t244039[] = {Value(function(w17166, "", 1, {}, 2))}; invoke(t244038, NM(52), SITE(157175), t244039, uint32_t(1)); }); });
}
// function 148160
Value w17251(const Call& c) { (void)c;     Value p_97809 = c[0]; Value q2_97810 = c[1]; 
return Value(({ Value t245521 = element(q2_97810, 0.0); (num(t245521) - num(element(p_97809, 0.0))); }));
}
// function 148459
Value w17291(const Call& c) { (void)c;     Value v_98080 = c[0]; 
return Value((1.0 + ((num(v_98080) - 1.0) * 0.62)));
}
// seen2 148520
bool f17303(Value a2_98141, Value b_98142, Value box10_98119, Value right_98120, Value K_98117, Value s2_98121, Value k_98116) { 
return (({ Value t246142 = f17300(b_98142, box10_98119, K_98117, s2_98121, k_98116); less(t246142, get(box10_98119, NM(7), SITE(158956)), 1); }) && less(f17300(a2_98141, box10_98119, K_98117, s2_98121, k_98116), right_98120, 0));
}
// news 149461
Value w17379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t247266 = ({ Value t247265 = get(get(self, NM(179), SITE(160141)), NM(410), SITE(160142)); equal(t247265, Value(G.LIVE2_1443)); }); !t247266 ? Value(t247266) : get(self, NM(2242), SITE(160143)); }))) {
{
Value w_98500 = get(self, NM(2242), SITE(160144));
(void)({ Value t247267 = get(w_98500, NM(929), SITE(160145)); f1748(t247267, Value(function(w17380, "", 1, {w_98500}, 2)), undefined, undefined); });
}
}
return undefined;
}
// lasting 150837
Value w17537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99067 = c[0]; Value dt_99068 = c[1]; Value road6_99069 = c[2]; 
Box* s2_99070 = box(Value(0.0)); Box* w_99071 = box(Value(0.0));
double v_99073 = std::fabs(num(({ const Value t249240 = get(t_99067, NM(1830), SITE(162325)); truthy(t249240) ? t249240 : Value(0.0); }))); Value beat3_99074 = Value(function(w17539, "beat3", 1, {self}, 2));
if ((less(get(t_99067, NM(2391), SITE(162326)), Value(0.0), 1) && !less(get(t_99067, NM(2322), SITE(162327)), Value(0.0), 1))) {
(void)f17538((truthy(({ const Value t249241[] = {Value(5.0)}; call(beat3_99074, undefined, t249241, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_99070, w_99071);
}
double slip3_99075 = std::fabs(num(({ const Value t249242 = get(t_99067, NM(1994), SITE(162328)); truthy(t249242) ? t249242 : Value(0.0); })));
if ((((slip3_99075 > 0.12) && (std::fabs(num(({ const Value t249243 = get(t_99067, NM(2550), SITE(162329)); truthy(t249243) ? t249243 : Value(0.0); }))) > (v_99073 + 4.0))) && less(get(t_99067, NM(2646), SITE(162330)), Value(0.1), 1))) {
(void)({ double t249246 = (0.1 + (0.22 * num(({ const Value t249244[] = {Value(slip3_99075)}; call(G.clamp28_4562, undefined, t249244, uint32_t(1)); })))); f17538(t249246, (0.22 + (0.5 * num(({ const Value t249245[] = {Value(slip3_99075)}; call(G.clamp28_4562, undefined, t249245, uint32_t(1)); })))), s2_99070, w_99071); });
}
if (less(get(t_99067, NM(2398), SITE(162331)), Value(0.0), 1)) {
(void)({ double t249249 = (truthy(({ const Value t249247[] = {Value(12.0)}; call(beat3_99074, undefined, t249247, uint32_t(1)); })) ? 0.42 : 0.08); f17538(t249249, (truthy(({ const Value t249248[] = {Value(12.0)}; call(beat3_99074, undefined, t249248, uint32_t(1)); })) ? 0.5 : 0.1), s2_99070, w_99071); });
} else {
if ((less(get(t_99067, NM(977), SITE(162332)), Value(0.0), 1) && (v_99073 > 5.0))) {
(void)f17538(0.38, 0.3, s2_99070, w_99071);
}
}
{
double c2_99079 = (1.0 - num(({ const Value t249250 = get(t_99067, NM(1919), SITE(162333)); !t249250.none() ? t249250 : Value(1.0); }))); Value x_99080 = ({ const Value t249251[] = {Value((c2_99079 * 1.15))}; call(G.clamp28_4562, undefined, t249251, uint32_t(1)); }); double grip_99081 = Jpow((1.0 - ({ double t249252 = (num(x_99080) * num(x_99080)); (t249252 * (3.0 - (2.0 * num(x_99080)))); })), 1.5); bool half5_99082 = (((less(get(t_99067, NM(2322), SITE(162334)), Value(0.0), 1) && !equal(({ const Value t249253 = get(t_99067, NM(35), SITE(162335)); truthy(t249253) ? t249253 : Value(0.0); }), Value(0.0))) && (c2_99079 > 0.3)) && (c2_99079 < 0.8));
if (truthy(({ const Value t249255 = ({ const bool t249254 = half5_99082; !t249254 ? Value(t249254) : get(self, NM(470), SITE(162336)); }); !truthy(t249255) ? t249255 : Value((grip_99081 > 0.03)); }))) {
{
(void)({ const bool t249256 = false; set(self, NM(470), Value(t249256), SITE(162337)); t249256; });
(void)({ const Value t249257 = self; ({ const Value t249258[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t249257, NM(858), SITE(162338), t249258, uint32_t(3)); }); });
}
}
if ((c2_99079 > 0.8)) {
(void)({ const bool t249259 = true; set(self, NM(470), Value(t249259), SITE(162339)); t249259; });
}
if ((half5_99082 && (less(get(t_99067, NM(3862), SITE(162340)), Value(0.0), 1) || (v_99073 < 8.0)))) {
{
double r_99083 = (0.75 + (0.25 * std::sin((num(get(self, NM(830), SITE(162341))) * 73.0))));
(void)f17538((0.05 * r_99083), ((0.1 + (0.22 * num(({ const Value t249260[] = {Value((grip_99081 * 3.0))}; call(G.clamp28_4562, undefined, t249260, uint32_t(1)); })))) * r_99083), s2_99070, w_99071);
}
}
}
if ((less(get(t_99067, NM(1846), SITE(162342)), Value(0.0), 1) && less(get(t_99067, NM(2322), SITE(162343)), Value(0.0), 1))) {
(void)f17538(0.1, (truthy(({ const Value t249261[] = {Value(14.0)}; call(beat3_99074, undefined, t249261, uint32_t(1)); })) ? 0.42 : 0.1), s2_99070, w_99071);
}
if ((less(get(t_99067, NM(2071), SITE(162344)), Value(0.0), 1) && (v_99073 > 4.0))) {
{
Value f3_99084 = ({ const Value t249262[] = {Value((v_99073 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4562, undefined, t249262, uint32_t(3)); });
(void)f17538((truthy(({ const Value t249263[] = {f3_99084}; call(beat3_99074, undefined, t249263, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_99070, w_99071);
}
}
if (truthy(road6_99069)) {
{
double q2_99085 = ({ Value t249267 = ({ const Value t249264[] = {({ const Value t249265 = get(road6_99069, NM(2217), SITE(162345)); truthy(t249265) ? t249265 : Value(0.0); })}; call(G.clamp28_4562, undefined, t249264, uint32_t(1)); }); (num(t249267) * num(({ const Value t249266[] = {Value((v_99073 / 35.0))}; call(G.clamp28_4562, undefined, t249266, uint32_t(1)); }))); });
if ((q2_99085 > 0.04)) {
{
double r_99086 = (0.7 + ({ double t249268 = (0.3 * std::sin((num(get(self, NM(830), SITE(162346))) * 41.0))); (t249268 * std::sin((num(get(self, NM(830), SITE(162347))) * 27.3))); }));
(void)f17538(((0.42 * q2_99085) * r_99086), ((0.3 * q2_99085) * r_99086), s2_99070, w_99071);
}
}
if (truthy(({ const Value t249270 = ({ const Value t249269 = get(road6_99069, NM(293), SITE(162348)); !truthy(t249269) ? t249269 : Value((v_99073 > 15.0)); }); !truthy(t249270) ? t249270 : Value((v_99073 < 150.0)); }))) {
(void)({ const Value t249271 = self; ({ const Value t249272[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t249271, NM(858), SITE(162349), t249272, uint32_t(3)); }); });
}
if (less(get(road6_99069, NM(1703), SITE(162350)), Value(0.0), 1)) {
{
(void)({ const Value t249273 = self; ({ const Value t249274[] = {Value((70.0 + (90.0 * num(get(road6_99069, NM(1703), SITE(162351)))))), Value((0.35 + (0.5 * num(get(road6_99069, NM(1703), SITE(162352)))))), Value((0.3 + (0.4 * num(get(road6_99069, NM(1703), SITE(162353))))))}; invoke(t249273, NM(858), SITE(162354), t249274, uint32_t(3)); }); });
(void)({ const Value t249275 = self; ({ const Value t249276[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_99069, NM(1703), SITE(162355)))))), Value(0.1), Value(210.0)}; invoke(t249275, NM(858), SITE(162356), t249276, uint32_t(4)); }); });
(void)({ const double t249277 = 0.0; set(road6_99069, NM(1703), Value(t249277), SITE(162357)); t249277; });
}
}
}
}
return listed({s2_99070->v, w_99071->v});
}
// none 151690
Value w17600(const Call& c) { (void)c;      
return TX(14526);
}
// tease 151934
Value w17676(const Call& c) { (void)c;      
return TX(14835);
}
// log 152327
Value w17786(const Call& c) { (void)c;      
return TX(15290);
}
// out7 152424
Value w17819(const Call& c) { (void)c;     Value x_99369 = c[0]; Value id_99370 = c[1]; 
return Value(({ Value t249537 = ({ const Value t249536 = ({ Value t249534; t249534 = ({ const Value t249535 = element(get(get(x_99369, NM(77), SITE(162780)), NM(1951), SITE(162781)), id_99370); if (t249535.none()) goto L249533; get(t249535, NM(924), SITE(162782)); }); L249533: t249534; }); truthy(t249536) ? t249536 : Value(0.0); }); less(t249537, get(x_99369, NM(1342), SITE(162783)), 1); }));
}
// spell2 153179
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99643 = c[0]; Value car3_99644 = c[1]; Value x_99645 = c[2]; Value t249984 = c[3]; if (t249984.undef()) t249984 = Value(true); Value sum5_99646 = t249984; 
Value w_99647 = ({ const Value t249985[] = {get(x_99645, NM(181), SITE(163072)), get(car3_99644, NM(110), SITE(163073))}; call(G.faultOf_4647, undefined, t249985, uint32_t(2)); });
if (!truthy(get(x_99645, NM(1877), SITE(163074)))) {
return (truthy(get(x_99645, NM(1896), SITE(163077))) ? get(w_99647, NM(128), SITE(163075)) : get(w_99647, NM(2074), SITE(163076)));
}
Value p_99648 = ({ const Value t249994 = sum5_99646; !truthy(t249994) ? t249994 : ({ const Value t249986 = global(NM(14), SITE(163078)); ({ Arr* t249987 = array(1); spread(t249987, ({ const Value t249992 = ({ const Value t249990 = ({ const Value t249988 = listed({TX(2885), TX(2886)}); ({ const Value t249989[] = {Value(function(w17969, "", 1, {s2_99643, car3_99644, x_99645}, 2))}; invoke(t249988, NM(16), SITE(163079), t249989, uint32_t(1)); }); }); ({ const Value t249991[] = {Value(function(w17970, "", 1, {}, 2))}; invoke(t249990, NM(52), SITE(163080), t249991, uint32_t(1)); }); }); ({ const Value t249993[] = {Value(function(w17971, "", 1, {}, 2))}; invoke(t249992, NM(16), SITE(163081), t249993, uint32_t(1)); }); })); const Value t249987r = invoke(t249986, NM(287), SITE(163082), t249987->a, uint32_t(t249987->n)); keep(t249987); t249987r; }); }); });
return add(({ Value t249996 = get(w_99647, NM(64), SITE(163083)); add(t249996, (truthy(p_99648) ? glue({TX(15361), ({ const Value t249995[] = {p_99648}; call(G.money_4604, undefined, t249995, uint32_t(1)); })}) : TX(2))); }), TX(2801));
}
// text 153610
Value w18056(const Call& c) { Globals& G = *now_; (void)c;     Value r_99746 = c[0]; 
return glue({TX(15409), ({ const Value t250177[] = {({ const Value t250178[] = {r_99746}; call(G.he_4676, undefined, t250178, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250177, uint32_t(1)); }), TX(15410)});
}
// function 154346
Value w18176(const Call& c) { (void)c;     Value x_100008 = c[0]; 
return Value(!truthy(get(x_100008, NM(1877), SITE(164020))));
}
// on 154515
Value w18192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100058 = c[0]; 
(void)({ const Value t251421[] = {({ const Value t251422 = get(s2_100058, NM(1994), SITE(164173)); truthy(t251422) ? t251422 : get(s2_100058, NM(479), SITE(164174)); }), TX(15638)}; call(G.need2_4791, undefined, t251421, uint32_t(2)); });
if (truthy(({ const Value t251423 = get(s2_100058, NM(479), SITE(164175)); !truthy(t251423) ? t251423 : Value(!truthy(get(s2_100058, NM(1994), SITE(164176)))); }))) {
{
(void)({ const Value t251424[] = {Value(false), TX(15639)}; call(G.need2_4791, undefined, t251424, uint32_t(2)); });
}
}
(void)({ const Value t251425 = null; set(s2_100058, NM(1994), t251425, SITE(164177)); t251425; });
return undefined;
}
// k 154593
bool f18221(Value i_100108) { Globals& G = *now_; 
return ((!truthy(({ const Value t251506 = listed({TX(3025), TX(1159)}); ({ const Value t251507[] = {({ Value t251509; t251509 = ({ const Value t251510 = element(G.CARS4_4615, i_100108); if (t251510.none()) goto L251508; get(t251510, NM(56), SITE(164251)); }); L251508: t251509; })}; invoke(t251506, NM(277), SITE(164252), t251507, uint32_t(1)); }); })) && !equal(({ Value t251512; t251512 = ({ const Value t251513 = element(G.CARS4_4615, i_100108); if (t251513.none()) goto L251511; get(t251513, NM(94), SITE(164253)); }); L251511: t251512; }), TX(2379))) && !equal(({ Value t251515; t251515 = ({ const Value t251516 = element(G.CARS4_4615, i_100108); if (t251516.none()) goto L251514; get(t251516, NM(94), SITE(164254)); }); L251514: t251515; }), TX(3031)));
}
// clampDial 155027
Value w18240(const Call& c) { Globals& G = *now_; (void)c;     Value e_100148 = c[0]; Value v_100149 = c[1]; 
Value c2_100150 = ({ Value t251591 = G.CLASSES_4651; element(t251591, get(e_100148, NM(2058), SITE(164317))); });
return ({ const Value t251592[] = {(truthy(({ const Value t251594 = c2_100150; !truthy(t251594) ? t251594 : Value(equal(get(e_100148, NM(1337), SITE(164320)), Value(2.0))); })) ? ({ const Value t251593[] = {v_100149, get(c2_100150, NM(1054), SITE(164318)), get(c2_100150, NM(624), SITE(164319))}; call(G.clamp29_4600, undefined, t251593, uint32_t(3)); }) : v_100149)}; call(G.r2_4601, undefined, t251592, uint32_t(1)); });
}
// function 155693
Value w18290(const Call& c) { (void)c;     Value m3_100254 = c[0]; 
return ({ const bool t251895 = !truthy(get(m3_100254, NM(854), SITE(164658))); t251895 ? Value(t251895) : ({ const Value t251893 = regex(TX(15741), ""); ({ const Value t251894[] = {get(m3_100254, NM(854), SITE(164659))}; invoke(t251893, NM(210), SITE(164660), t251894, uint32_t(1)); }); }); });
}
// function 155696
Value w18299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100263 = c[0]; 
return ({ const Value t251912[] = {get(c2_100263, NM(110), SITE(164683))}; call(G.roadable_4691, undefined, t251912, uint32_t(1)); });
}
// function 155848
Value w18389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100444 = c.fn->held_()[0];  Value k_100450 = c[0]; 
return made(SHAPE(2543), {TX(2525), k_100450, Value(0.0), ({ const Value t252881[] = {k_100450}; call(G.carName_4621, undefined, t252881, uint32_t(1)); }), glue({({ const Value t252882[] = {({ const Value t252883[] = {s2_100444, k_100450}; call(G.newPrice_4696, undefined, t252883, uint32_t(2)); })}; call(G.money_4604, undefined, t252882, uint32_t(1)); }), TX(2762), (({ Value t252885 = ({ const Value t252884[] = {s2_100444, k_100450}; call(G.newPrice_4696, undefined, t252884, uint32_t(2)); }); less(t252885, get(s2_100444, NM(885), SITE(165628)), 1); }) ? TX(16052) : glue({lengthOf(element(G.PAINTS_1257, k_100450), SITE(165627)), TX(16053)}))}), listed({({ const Value t252886[] = {({ const Value t252887[] = {k_100450}; call(G.carName_4621, undefined, t252887, uint32_t(1)); }), listed({TX(16047), k_100450})}; call(G.go_4862, undefined, t252886, uint32_t(2)); })})});
}
// diary 155875
Value w18415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100493 = c[0]; 
Value k_100494 = ({ const Value t253086 = G.TALE_4871; ({ const Value t253087[] = {s2_100493}; invoke(t253086, NM(1877), SITE(165863), t253087, uint32_t(1)); }); }); Value t_100495 = ({ const Value t253091 = ({ Value t253089; t253089 = ({ const Value t253090 = get(s2_100493, NM(1984), SITE(165864)); if (t253090.none()) goto L253088; get(t253090, NM(1361), SITE(165865)); }); L253088: t253089; }); truthy(t253091) ? t253091 : Value(array()); });
return made(SHAPE(2552), {TX(3620), TX(3655), TX(2), G.SCREENS_4864, get(s2_100493, NM(2036), SITE(165866)), ({ Arr* t253092 = array(2); spread(t253092, (truthy(lengthOf(k_100494, SITE(165868))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16144), Value(toStr(lengthOf(k_100494, SITE(165867)))), k_100494, Value(array())})}) : Value(array()))); spread(t253092, (truthy(lengthOf(t_100495, SITE(165871))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16145), Value(toStr(lengthOf(t_100495, SITE(165869)))), ({ const Value t253093 = t_100495; ({ const Value t253094[] = {Value(function(w18416, "", 1, {}, 2))}; invoke(t253093, NM(16), SITE(165870), t253094, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t253092}; })});
}
// pass 156029
Value w18454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100578 = c[0]; Value res_100579 = c[1]; 
(void)({ const bool t253311 = true; set(r_100578, NM(2340), Value(t253311), SITE(166117)); t253311; });
(void)({ const Value t253314 = ({ const Value t253312 = r_100578; ({ const Value t253313[] = {res_100579}; invoke(t253312, NM(860), SITE(166118), t253313, uint32_t(1)); }); }); set(r_100578, NM(1218), t253314, SITE(166119)); t253314; });
return undefined;
}
// function 156176
Value w18472(const Call& c) { (void)c;   const Value S37_100625 = c.fn->held_()[0]; const Value host4_100624 = c.fn->held_()[1];   
return f18470(76.0, ({ const Value t253514 = ({ Value t253511; t253511 = ({ const Value t253513 = ({ const Value t253512 = get(S37_100625, NM(1784), SITE(166386)); if (t253512.none()) goto L253510; get(t253512, NM(930), SITE(166387)); }); if (t253513.none()) goto L253510; get(t253513, NM(787), SITE(166388)); }); L253510: t253511; }); truthy(t253514) ? t253514 : Value(0.0); }), host4_100624);
}
// function 157114
Value w18569(const Call& c) { (void)c;     Value p_100888 = c[0]; 
return ({ const Value t254213 = ({ const Value t254211 = p_100888; ({ const Value t254212[] = {Value(function(w18570, "", 1, {}, 2))}; invoke(t254211, NM(16), SITE(167149), t254212, uint32_t(1)); }); }); ({ const Value t254214[] = {TX(197)}; invoke(t254213, NM(17), SITE(167150), t254214, uint32_t(1)); }); });
}
// function 157392
Value w18604(const Call& c) { (void)c;     Value p3_100973 = c[0]; 
(void)({ const Value t254379 = p3_100973; ({ const Value t254380[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16245)}; invoke(t254379, NM(126), SITE(167348), t254380, uint32_t(5)); }); });
(void)({ const Value t254381 = p3_100973; ({ const Value t254382[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2573), {TX(3975), TX(1443), Value(0.0)})}; invoke(t254381, NM(930), SITE(167349), t254382, uint32_t(5)); }); });
(void)({ const Value t254383 = p3_100973; ({ const Value t254384[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3909), Value(0.006)}; invoke(t254383, NM(183), SITE(167350), t254384, uint32_t(3)); }); });
(void)({ const Value t254385 = p3_100973; ({ const Value t254386[] = {TX(16246), Value(0.33), Value(0.23), Value(0.05), TX(3909)}; invoke(t254385, NM(122), SITE(167351), t254386, uint32_t(5)); }); });
(void)({ const Value t254387 = p3_100973; ({ const Value t254388[] = {Value(0.02), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254387, NM(112), SITE(167352), t254388, uint32_t(5)); }); });
(void)({ const Value t254389 = p3_100973; ({ const Value t254390[] = {Value(0.4), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254389, NM(112), SITE(167353), t254390, uint32_t(5)); }); });
return undefined;
}
// function 157444
Value w18611(const Call& c) { (void)c;   const Value t_100991 = c.fn->held_()[0];  Value q2_100994 = c[0]; 
return Value((less(t_100991, q2_100994, 0) ? ((num(q2_100994) - num(t_100991)) / 0.09) : ((num(t_100991) - num(q2_100994)) / 0.2)));
}
// highFor 157634
Value w18668(const Call& c) { (void)c;     Value G16_101050 = c[0]; Value t254488 = c[1]; if (t254488.undef()) t254488 = get(G16_101050, NM(200), SITE(167428)); Value H6_101051 = t254488; 
return Value(Jmax(0.42, ({ Value t254489 = add(H6_101051, Value(0.27)); (num(t254489) - num(get(G16_101050, NM(528), SITE(167429)))); })));
}
// kettle 157778
Value w18678(const Call& c) { (void)c;     Value p_101080 = c[0]; Value t_101081 = c[1]; Value boil_101082 = c[2]; 
double j_101083 = (truthy(boil_101082) ? (std::sin((num(t_101081) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t254611 = p_101080; ({ const Value t254612[] = {Value(j_101083), Value(0.0), Value(function(w18679, "", 1, {}, 2))}; invoke(t254611, NM(431), SITE(167500), t254612, uint32_t(3)); }); });
{ double n3_101085 = 0.0;
for (; ({ double t254614 = n3_101085; (t254614 < (truthy(boil_101082) ? 5.0 : 2.0)); }); (n3_101085 = (n3_101085 + 1.0))) {
{
Value u_101086 = ({ double t254615 = (truthy(boil_101082) ? 0.9 : 0.28); double t254616 = n3_101085; f58(t_101081, t254615, t254616, Value((truthy(boil_101082) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t254617 = p_101080; ({ const Value t254618[] = {Value(({ double t254620 = (0.3 + (num(u_101086) * (truthy(boil_101082) ? 0.3 : 0.06))); (t254620 + (0.02 * std::sin(({ double t254619 = (num(t_101081) * 2.0); (t254619 + n3_101085); })))); })), Value((0.16 + (num(u_101086) * 0.42))), Value((0.025 + (num(u_101086) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t254621 = (truthy(boil_101082) ? 0.5 : 0.22); (t254621 * std::sin((num(u_101086) * M_PI))); }))}; invoke(t254617, NM(314), SITE(167501), t254618, uint32_t(5)); }); });
}
} }
return undefined;
}
// state 158397
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101306 = c[0]; Value s2_101307 = c[1]; Value r_101308 = c[2]; Value touch2_101309 = c[3]; Value n3_101310 = c[4]; 
Value cold3_101311 = ({ const Value t255171 = ({ const Value t255170 = ({ const Value t255169 = get(get(shop2_101306, NM(554), SITE(167886)), NM(977), SITE(167887)); truthy(t255169) ? t255169 : get(get(shop2_101306, NM(167), SITE(167888)), NM(1722), SITE(167889)); }); truthy(t255170) ? t255170 : get(get(shop2_101306, NM(425), SITE(167890)), NM(1133), SITE(167891)); }); truthy(t255171) ? t255171 : Value(!truthy(get(get(shop2_101306, NM(425), SITE(167892)), NM(930), SITE(167893)))); }); Value G16_101312 = get(shop2_101306, NM(425), SITE(167894)); Value run9_101313 = get(shop2_101306, NM(336), SITE(167895)); double x_101314 = (truthy(get(G16_101312, NM(555), SITE(167900))) ? ({ Value t255172 = get(G16_101312, NM(1916), SITE(167896)); Jmax(num(t255172), num(add(get(G16_101312, NM(534), SITE(167897)), Value(0.3)))); }) : ({ Value t255173 = add(get(G16_101312, NM(1916), SITE(167898)), Value(0.1)); Jmin(num(t255173), (num(get(G16_101312, NM(532), SITE(167899))) - 0.35)); })); Value lid6_101315 = ({ const bool t255175 = (!truthy(cold3_101311) && !truthy(get(get(shop2_101306, NM(554), SITE(167901)), NM(371), SITE(167902)))); !t255175 ? Value(t255175) : ({ const Value t255174[] = {shop2_101306, Value(x_101314)}; call(G.lidAt_4994, undefined, t255174, uint32_t(2)); }); });
if (truthy(({ const Value t255176 = run9_101313; !truthy(t255176) ? t255176 : Value(!truthy(get(get(shop2_101306, NM(167), SITE(167903)), NM(1722), SITE(167904)))); }))) {
(void)({ const double t255177 = 1.0; set(get(shop2_101306, NM(167), SITE(167905)), NM(1722), Value(t255177), SITE(167906)); t255177; });
}
if ((equal(({ Value t255179; t255179 = ({ const Value t255180 = run9_101313; if (t255180.none()) goto L255178; get(t255180, NM(49), SITE(167907)); }); L255178: t255179; }), TX(2742)) && ({ Value t255181 = get(run9_101313, NM(853), SITE(167908)); less(t255181, Value((num(get(run9_101313, NM(58), SITE(167909))) - 0.5)), 1); }))) {
(void)({ const double t255182 = 0.0; set(get(shop2_101306, NM(167), SITE(167910)), NM(1722), Value(t255182), SITE(167911)); t255182; });
}
return made(SHAPE(2577), {(equal(r_101308, TX(16361)) ? TX(3950) : (truthy(({ const Value t255183 = lid6_101315; !truthy(t255183) ? t255183 : Value(!truthy(run9_101313)); })) ? TX(1109) : TX(3950))), ({ const Value t255185 = lid6_101315; !truthy(t255185) ? t255185 : ({ Arr* t255184 = array(2); t255184->push(Value(x_101314)); spread(t255184, lid6_101315); Value{t255184}; }); }), Value((less(({ const Value t255186[] = {TX(3950)}; call(touch2_101309, undefined, t255186, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t255187[] = {TX(910)}; call(touch2_101309, undefined, t255187, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t255188[] = {TX(3948)}; call(touch2_101309, undefined, t255188, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t255189[] = {TX(3940)}; call(touch2_101309, undefined, t255189, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t255190[] = {TX(16362)}; call(n3_101310, undefined, t255190, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t255191[] = {TX(16363)}; call(n3_101310, undefined, t255191, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t255192[] = {TX(16362)}; call(touch2_101309, undefined, t255192, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t255193[] = {TX(16363)}; call(touch2_101309, undefined, t255193, uint32_t(1)); })) / 4.0)))), Value((equal(r_101308, TX(9)) || (less(({ const Value t255194[] = {TX(3943)}; call(touch2_101309, undefined, t255194, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t255195[] = {TX(3943)}; call(n3_101310, undefined, t255195, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_101308, TX(1743))), (equal(r_101308, TX(8796)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_101308, TX(7250))), Value(equal(r_101308, TX(16361))), Value(equal(r_101308, TX(16364))), Value(less(({ const Value t255196[] = {TX(16365)}; call(touch2_101309, undefined, t255196, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_101308, TX(16364))), Value(equal(r_101308, TX(3904))), Value(equal(r_101308, TX(16366))), Value(equal(r_101308, TX(16367))), Value(0.0)});
}
// answer 158409
Value w18755(const Call& c) { (void)c;     Value shop2_101323 = c[0]; Value id_101324 = c[1]; Value n3_101325 = c[2]; Value S37_101326 = c[3]; 
if ((equal(id_101324, TX(910)) || equal(id_101324, TX(3950)))) {
{
(void)({ const Value t255221[] = {TX(6743)}; call(S37_101326, undefined, t255221, uint32_t(1)); });
if ((equal(n3_101325, Value(3.0)) && !truthy(get(shop2_101323, NM(2039), SITE(167945))))) {
(void)({ const Value t255222 = shop2_101323; ({ const Value t255223[] = {TX(2885), TX(16368), Value(0.6)}; invoke(t255222, NM(3938), SITE(167946), t255223, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101324, TX(3943))) {
{
(void)({ const Value t255224[] = {TX(4408), Value((-6.0))}; call(S37_101326, undefined, t255224, uint32_t(2)); });
if ((!truthy(get(shop2_101323, NM(2039), SITE(167947))) && equal(n3_101325, Value(1.0)))) {
(void)({ const Value t255225 = shop2_101323; ({ const Value t255226[] = {TX(2885), TX(16369), Value(0.5)}; invoke(t255225, NM(3938), SITE(167948), t255226, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101324, TX(3947))) {
{
(void)({ const Value t255227[] = {TX(3937), Value((-8.0))}; call(S37_101326, undefined, t255227, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101324, TX(3948))) {
{
(void)({ const Value t255228[] = {TX(1132), Value((-6.0))}; call(S37_101326, undefined, t255228, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_101324, TX(3946)) || equal(id_101324, TX(3944)))) {
{
(void)({ const Value t255229[] = {TX(16370)}; call(S37_101326, undefined, t255229, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t255230 = id_101324; ({ const Value t255231[] = {TX(1334)}; invoke(t255230, NM(354), SITE(167949), t255231, uint32_t(1)); }); }))) {
{
(void)({ const Value t255232[] = {TX(296)}; call(S37_101326, undefined, t255232, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 158578
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101373 = c[0]; 
return ({ const Value t255303[] = {p2_101373, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t255303, uint32_t(2)); });
}
// at 158597
Value w18781(const Call& c) { (void)c;   const Value w_101384 = c.fn->held_()[0];  Value t_101385 = c[0]; 
return made(SHAPE(2584), {({ const Value t255355 = w_101384; ({ const Value t255356[] = {t_101385}; invoke(t255355, NM(53), SITE(168027), t255356, uint32_t(1)); }); })});
}
// ALWAYS 158715
Value w18824(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5082;
}
// function 158761
Value w18864(const Call& c) { (void)c;   Box* s2_101464 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101464->v = Value(Jmod((num(s2_101464->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hex12 158768
Value w18868(const Call& c) { (void)c;     Value h4_101472 = c[0]; 
return ({ const Value t255620 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255621[] = {Value(function(w18869, "", 1, {h4_101472}, 2))}; invoke(t255620, NM(16), SITE(168213), t255621, uint32_t(1)); }); });
}
// piston 159454
Value w18932(const Call& c) { (void)c;     Value p_101644 = c[0]; 
(void)({ const Value t256130 = p_101644; ({ const Value t256131[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256130, NM(126), SITE(168611), t256131, uint32_t(5)); }); });
(void)({ const Value t256132 = p_101644; ({ const Value t256133[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t256134 = p_101644; ({ const Value t256135[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3980)}), listed({Value(0.4), TX(4151)}), listed({Value(1.0), TX(16475)})}; invoke(t256134, NM(236), SITE(168612), t256135, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t256132, NM(126), SITE(168613), t256133, uint32_t(7)); }); });
for (Walk t256136(listed({Value(0.1), Value(0.088), Value(0.076)})); t256136.next();) { Value y_101645 = t256136.now();
(void)({ const Value t256137 = p_101644; ({ const Value t256138[] = {listed({listed({Value(0.02), y_101645}), listed({Value(0.176), y_101645})}), TX(222), Value(0.004)}; invoke(t256137, NM(183), SITE(168614), t256138, uint32_t(3)); }); });
}
(void)({ const Value t256139 = p_101644; ({ const Value t256140[] = {Value(0.098), Value(0.052), Value(0.018), TX(222)}; invoke(t256139, NM(112), SITE(168615), t256140, uint32_t(4)); }); });
(void)({ const Value t256141 = p_101644; ({ const Value t256142[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16476), Value(0.008)}; invoke(t256141, NM(183), SITE(168616), t256142, uint32_t(3)); }); });
(void)({ const Value t256143 = p_101644; ({ const Value t256144[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16476), Value(0.006)}; invoke(t256143, NM(183), SITE(168617), t256144, uint32_t(3)); }); });
(void)({ const Value t256145 = p_101644; ({ const Value t256146[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4117)}; invoke(t256145, NM(216), SITE(168618), t256146, uint32_t(5)); }); });
(void)({ const Value t256147 = p_101644; ({ const Value t256148[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4140), Value(1.0), Value(0.008)}; invoke(t256147, NM(126), SITE(168619), t256148, uint32_t(7)); }); });
(void)({ const Value t256149 = p_101644; ({ const Value t256150[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4140), Value(0.007)}; invoke(t256149, NM(175), SITE(168620), t256150, uint32_t(7)); }); });
(void)({ const Value t256151 = p_101644; ({ const Value t256152[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256151, NM(126), SITE(168621), t256152, uint32_t(7)); }); });
(void)({ const Value t256153 = p_101644; ({ const Value t256154[] = {TX(16477), Value(0.26), Value(0.063), Value(0.026), TX(4311)}; invoke(t256153, NM(122), SITE(168622), t256154, uint32_t(5)); }); });
(void)({ const Value t256155 = p_101644; ({ const Value t256156[] = {TX(16478), Value(0.26), Value(0.034), Value(0.026), TX(4311)}; invoke(t256155, NM(122), SITE(168623), t256156, uint32_t(5)); }); });
return undefined;
}
// dim12 159828
Value f18942(Value c2_101678, Value d_101674) { Globals& G = *now_; 
return ({ const Value t256259[] = {({ const Value t256260 = c2_101678; ({ const Value t256261[] = {Value(function(w18943, "", 1, {d_101674}, 2))}; invoke(t256260, NM(16), SITE(168684), t256261, uint32_t(1)); }); })}; call(G.css11_5024, undefined, t256259, uint32_t(1)); });
}
// function 160160
Value w19008(const Call& c) { (void)c;   const Value P14_101838 = c.fn->held_()[0];  Value p_101841 = c[0]; 
return ({ const Value t256705 = p_101841; ({ const Value t256706[] = {add(get(P14_101838, NM(447), SITE(169038)), Value(0.52)), Value(1.5), Value(function(w19009, "", 1, {}, 2))}; invoke(t256705, NM(431), SITE(169039), t256706, uint32_t(3)); }); });
}
// function 160163
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101843 = c[0]; 
const Value t256709 = c2_101843; needObject(t256709); Value P14_101844 = get(t256709, NM(633), SITE(169041)); Value G16_101845 = get(t256709, NM(425), SITE(169042)); Value x_101846 = add(get(P14_101844, NM(183), SITE(169043)), Value(0.16)); Value w_101847 = ({ const Value t256710[] = {TX(2880), get(P14_101844, NM(447), SITE(169044))}; construct(G.Way2_4929, t256710, uint32_t(2)); });
(void)({ const Value t256713 = ({ const Value t256711 = w_101847; ({ const Value t256712[] = {Value((num(x_101846) - 0.4)), Value(1.0)}; invoke(t256711, NM(918), SITE(169045), t256712, uint32_t(2)); }); }); ({ const Value t256714[] = {Value(1.0)}; invoke(t256713, NM(644), SITE(169046), t256714, uint32_t(1)); }); });
Value t0_101848 = get(w_101847, NM(122), SITE(169047));
(void)({ const Value t256721 = ({ const Value t256719 = ({ const Value t256717 = ({ const Value t256715 = w_101847; ({ const Value t256716[] = {TX(866), Value(9.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.04)})})}; invoke(t256715, NM(922), SITE(169048), t256716, uint32_t(3)); }); }); ({ const Value t256718[] = {TX(730), Value(2.0)}; invoke(t256717, NM(922), SITE(169049), t256718, uint32_t(2)); }); }); ({ const Value t256720[] = {get(P14_101844, NM(447), SITE(169050)), Value(1.0)}; invoke(t256719, NM(918), SITE(169051), t256720, uint32_t(2)); }); }); invoke(t256721, NM(75), SITE(169052), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101847, NM(122), SITE(169053)), Value(array()), Value(array()), Value(function(w19011, "at", 1, {w_101847, t0_101848, x_101846}, 2))});
}
// function 160885
Value w19148(const Call& c) { (void)c;   const Value G16_102190 = c.fn->held_()[0]; const Value j_102193 = c.fn->held_()[1];  Value p2_102197 = c[0]; 
return ({ const Value t257701 = p2_102197; ({ const Value t257702[] = {Value((num(get(G16_102190, NM(532), SITE(169633))) - 0.74)), add(Value((0.5 - num(get(get(G16_102190, NM(533), SITE(169634)), NM(126), SITE(169635))))), j_102193), Value(function(w19149, "", 1, {}, 2))}; invoke(t257701, NM(431), SITE(169636), t257702, uint32_t(3)); }); });
}
// function 162502
Value w19282(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102568 = c.fn->held_()[0];  Value p2_102573 = c[0]; 
return ({ const Value t258432[] = {p2_102573, made(SHAPE(2571), {t_102568, Value((less(t_102568, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1550, undefined, t258432, uint32_t(2)); });
}
// function 162558
Value w19299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102623 = c[0]; 
const Value t258591 = c2_102623; needObject(t258591); Value P14_102624 = get(t258591, NM(633), SITE(170300)); Value G16_102625 = get(t258591, NM(425), SITE(170301)); double a2_102626 = (num(get(G16_102625, NM(534), SITE(170302))) - 0.12); Value b_102627 = add(get(G16_102625, NM(532), SITE(170303)), Value(0.1)); Value k_102628 = ({ const Value t258592[] = {TX(944), Value((num(get(P14_102624, NM(12), SITE(170304))) - 0.5))}; construct(G.Way2_4929, t258592, uint32_t(2)); });
(void)({ const Value t258597 = ({ const Value t258595 = ({ const Value t258593 = k_102628; ({ const Value t258594[] = {Value(a2_102626), Value(1.4)}; invoke(t258593, NM(918), SITE(170305), t258594, uint32_t(2)); }); }); ({ const Value t258596[] = {Value(1.0)}; invoke(t258595, NM(644), SITE(170306), t258596, uint32_t(1)); }); }); ({ const Value t258598[] = {TX(789), Value(1.0)}; invoke(t258597, NM(922), SITE(170307), t258598, uint32_t(2)); }); });
Value t0_102629 = get(k_102628, NM(122), SITE(170308));
(void)({ const Value t258601 = ({ const Value t258599 = k_102628; ({ const Value t258600[] = {b_102627, Value(0.95)}; invoke(t258599, NM(918), SITE(170309), t258600, uint32_t(2)); }); }); ({ const Value t258602[] = {Value((-1.0))}; invoke(t258601, NM(644), SITE(170310), t258602, uint32_t(1)); }); });
Value t1_102630 = get(k_102628, NM(122), SITE(170311));
(void)({ const Value t258607 = ({ const Value t258605 = ({ const Value t258603 = k_102628; ({ const Value t258604[] = {TX(789), Value(2.8)}; invoke(t258603, NM(922), SITE(170312), t258604, uint32_t(2)); }); }); ({ const Value t258606[] = {Value((num(get(P14_102624, NM(12), SITE(170313))) - 0.5)), Value(1.6)}; invoke(t258605, NM(918), SITE(170314), t258606, uint32_t(2)); }); }); ({ const Value t258608[] = {Value(1.0)}; invoke(t258607, NM(75), SITE(170315), t258608, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102628, NM(122), SITE(170316)), listed({listed({add(t1_102630, Value(0.5)), TX(944), TX(16709)})}), Value(array()), Value(function(w19300, "at", 1, {k_102628, t0_102629, t1_102630, Value(a2_102626)}, 2))});
}
// paint 163743
Value w19478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103077 = c[0]; Value w_103078 = c[1]; Value h4_103079 = c[2]; Value t260221 = c[3]; if (t260221.undef()) t260221 = Value(1.0); Value d_103080 = t260221; 
(void)({ const Value t260222 = self; ({ const Value t260223[] = {w_103078, h4_103079}; invoke(t260222, NM(3848), SITE(171892), t260223, uint32_t(2)); }); });
Value V3_103081 = get(self, NM(2206), SITE(171893)); Value P14_103082 = get(self, NM(445), SITE(171894)); Value k_103083 = get(V3_103081, NM(135), SITE(171895)); Value run9_103084 = get(self, NM(336), SITE(171896)); Value tell_103085 = get(self, NM(2112), SITE(171897)); Value cam_103086 = get(self, NM(1343), SITE(171898)); Value z_103087 = get(cam_103086, NM(108), SITE(171899)); double ox_103088 = ({ double t260224 = (num(w_103078) / 2.0); (t260224 - (num(get(cam_103086, NM(7), SITE(171900))) * num(z_103087))); }); double oy_103089 = ({ double t260225 = (num(h4_103079) / 2.0); (t260225 - (num(get(cam_103086, NM(8), SITE(171901))) * num(z_103087))); }); Value s2_103090 = ({ const Value t260226 = self; invoke(t260226, NM(520), SITE(171902), nullptr, uint32_t(0)); }); Value G16_103091 = get(self, NM(425), SITE(171903)); bool rudy_103092 = equal(get(self, NM(419), SITE(171904)), TX(2884)); Value R3_103093 = ({ Value t260227 = G.PLACE5_5129; element(t260227, get(self, NM(419), SITE(171905))); }); bool marta_103094 = equal(get(self, NM(419), SITE(171906)), TX(2886)); Value a2_103095 = (truthy(run9_103084) ? ({ const Value t260228 = run9_103084; ({ const Value t260229[] = {get(run9_103084, NM(853), SITE(171907))}; invoke(t260228, NM(53), SITE(171908), t260229, uint32_t(1)); }); }) : ({ const Value t260230 = self; ({ const Value t260231[] = {(truthy(tell_103085) ? ({ const Value t260232 = tell_103085; ({ const Value t260233[] = {get(tell_103085, NM(122), SITE(171909))}; invoke(t260232, NM(53), SITE(171910), t260233, uint32_t(1)); }); }) : Value(object()))}; invoke(t260230, NM(3989), SITE(171911), t260231, uint32_t(1)); }); })); bool busy3_103096 = !!truthy(run9_103084);
(void)({ const Value t260234 = global(NM(50), SITE(171912)); ({ const Value t260235[] = {s2_103090, get(a2_103095, NM(179), SITE(171913))}; invoke(t260234, NM(427), SITE(171914), t260235, uint32_t(2)); }); });
(void)({ const Value t260236 = get(a2_103095, NM(1445), SITE(171915)); set(s2_103090, NM(1445), t260236, SITE(171916)); t260236; });
(void)({ const Value t260237 = s2_103090; set(self, NM(179), t260237, SITE(171917)); t260237; });
(void)({ const Value t260238 = z_103087; set(G.Pen2_1496, NM(108), t260238, SITE(171918)); t260238; });
Value part_103097 = get(get(self, NM(554), SITE(171919)), NM(371), SITE(171920)); Value car3_103098 = ({ Obj* t260239 = object(3); copyInto(t260239, (truthy(({ const bool t260242 = !busy3_103096; !t260242 ? Value(t260242) : part_103097; })) ? (truthy(({ const Value t260240 = listed({TX(2751), TX(2752)}); ({ const Value t260241[] = {part_103097}; invoke(t260240, NM(277), SITE(171922), t260241, uint32_t(1)); }); })) ? made(SHAPE(970), {Value(1.0)}) : made(SHAPE(247), {Value((truthy(get(G16_103091, NM(930), SITE(171921))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t260239, (truthy(({ Value t260244; t260244 = ({ const Value t260245 = tell_103085; if (t260245.none()) goto L260243; get(t260245, NM(635), SITE(171924)); }); L260243: t260244; })) ? made(SHAPE(247), {get(tell_103085, NM(635), SITE(171923))}) : Value(0.0))); copyInto(t260239, get(a2_103095, NM(930), SITE(171925))); Value{t260239}; }); double up6_103099 = ({ Value t260253 = ({ const Value t260246 = get(car3_103098, NM(635), SITE(171926)); truthy(t260246) ? t260246 : Value(0.0); }); Jmax(num(t260253), num(({ const Value t260252 = ({ Value t260248; t260248 = ({ const Value t260249 = R3_103093; if (t260249.none()) goto L260247; const Value t260250 = get(t260249, NM(458), SITE(171927)); if (t260250.none()) goto L260247; ({ const Value t260251[] = {G16_103091}; call(t260250, t260249, t260251, uint32_t(1)); }); }); L260247: t260248; }); truthy(t260252) ? t260252 : Value(0.0); }))); }); Value B12_103100 = get(V3_103081, NM(88), SITE(171928)); Value p_103101 = ({ const Value t260254[] = {x_103077, k_103083}; construct(G.Pen2_1496, t260254, uint32_t(2)); }); Value X_103102 = get(V3_103081, NM(83), SITE(171929));
(void)({ const double t260255 = up6_103099; set(car3_103098, NM(635), Value(t260255), SITE(171930)); t260255; });
(void)({ const Value t260256 = made(SHAPE(2672), {get(a2_103095, NM(374), SITE(171931)), get(a2_103095, NM(1145), SITE(171932))}); set(s2_103090, NM(930), t260256, SITE(171933)); t260256; });
Value april_103103 = get(s2_103090, NM(2173), SITE(171934)); Value plain11_103104 = ({ const Value t260258 = april_103103; !truthy(t260258) ? t260258 : ({ const Value t260257[] = {x_103077}; call(G.readable_5222, undefined, t260257, uint32_t(1)); }); });
(void)({ const Value t260259 = x_103077; invoke(t260259, NM(31), SITE(171935), nullptr, uint32_t(0)); });
if (truthy(april_103103)) {
{
(void)({ const Value t260260 = x_103077; ({ const Value t260261[] = {w_103078, Value(0.0)}; invoke(t260260, NM(180), SITE(171936), t260261, uint32_t(2)); }); });
(void)({ const Value t260262 = x_103077; ({ const Value t260263[] = {Value((-1.0)), Value(1.0)}; invoke(t260262, NM(155), SITE(171937), t260263, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_103095, NM(1989), SITE(171938)))) {
(void)({ const Value t260264 = self; ({ const Value t260265[] = {x_103077, w_103078, h4_103079, d_103080, z_103087, Value(ox_103088), Value(oy_103089), s2_103090, a2_103095}; invoke(t260264, NM(523), SITE(171939), t260265, uint32_t(9)); }); });
}
if (!equal(z_103087, Value(1.0))) {
{
(void)({ const Value t260266 = x_103077; ({ const Value t260267[] = {Value(ox_103088), Value(oy_103089)}; invoke(t260266, NM(180), SITE(171940), t260267, uint32_t(2)); }); });
(void)({ const Value t260268 = x_103077; ({ const Value t260269[] = {z_103087, z_103087}; invoke(t260268, NM(155), SITE(171941), t260269, uint32_t(2)); }); });
}
}
Value live3_103105 = get(({ const Value t260270 = R3_103093; truthy(t260270) ? t260270 : (rudy_103092 ? G.shoprudy_exports_4882 : G.shopmarta_exports_4902); }), NM(3990), SITE(171942)); Value c2_103106 = made(SHAPE(2673), {x_103077, V3_103081, P14_103082, p_103101, get(self, NM(122), SITE(171943)), s2_103090, X_103102, get(self, NM(1584), SITE(171944)), G16_103091, run9_103084, Value(up6_103099), a2_103095, self, Value(function(w19479, "hang", 2, {P14_103082, p_103101, X_103102, B12_103100, k_103083}, 2))});
(void)({ Value t260272 = get(self, NM(1584), SITE(171946)); ({ const Value t260271 = get(self, NM(122), SITE(171945)); set(t260272, NM(123), t260271, SITE(171947)); t260271; }); });
(void)({ Value t260274 = get(get(self, NM(1584), SITE(171951)), NM(167), SITE(171952)); ({ const Value t260273 = get(get(get(self, NM(1584), SITE(171948)), NM(167), SITE(171949)), NM(83), SITE(171950)); set(t260274, NM(83), t260273, SITE(171953)); t260273; }); });
if (marta_103094) {
(void)({ Value t260276 = get(self, NM(1584), SITE(171955)); ({ const Value t260275 = get(V3_103081, NM(1058), SITE(171954)); set(t260276, NM(1058), t260275, SITE(171956)); t260275; }); });
}
(void)f19480(TX(1078), a2_103095, live3_103105, run9_103084, marta_103094, c2_103106);
if (truthy(get(a2_103095, NM(1989), SITE(171957)))) {
(void)({ const Value t260277 = a2_103095; ({ const Value t260278[] = {x_103077, V3_103081, X_103102, w_103078, h4_103079, get(self, NM(122), SITE(171958)), ({ Value t260279 = G.LOOKS4_5175; element(t260279, get(self, NM(419), SITE(171959))); })}; invoke(t260277, NM(1989), SITE(171960), t260278, uint32_t(7)); }); });
} else {
(void)({ const Value t260280 = self; ({ const Value t260281[] = {c2_103106, TX(1078)}; invoke(t260280, NM(3483), SITE(171961), t260281, uint32_t(2)); }); });
}
Value floor9_103108 = Value(function(w19481, "floor9", 1, {p_103101, X_103102, V3_103081}, 2));
if (((rudy_103092 && !truthy(get(a2_103095, NM(1989), SITE(171962)))) && !(less(get(s2_103090, NM(102), SITE(171963)), Value(6.6), 1) && less(get(s2_103090, NM(102), SITE(171964)), Value(19.0), 0)))) {
{
(void)({ const Value t260282 = TX(16747); set(x_103077, NM(25), t260282, SITE(171965)); t260282; });
(void)({ const Value t260283 = x_103077; ({ const Value t260284[] = {Value(0.0), Value(0.0), w_103078, get(V3_103081, NM(8), SITE(171966))}; invoke(t260283, NM(44), SITE(171967), t260284, uint32_t(4)); }); });
}
}
if ((rudy_103092 && !truthy(get(a2_103095, NM(1989), SITE(171968))))) {
{
const Value t260286 = listOf(({ const Value t260285[] = {get(self, NM(122), SITE(171969)), s2_103090}; call(G.lampOf2_4899, undefined, t260285, uint32_t(2)); })); Value la_103120 = element(t260286, 0.0); Value lb_103121 = element(t260286, 1.0); double dk_103122 = (0.24 * (1.0 - (num(add(la_103120, lb_103121)) / 2.0)));
if ((dk_103122 > 0.01)) {
{
(void)({ const Value t260287 = glue({TX(16748), Value(dk_103122), TX(21)}); set(x_103077, NM(25), t260287, SITE(171970)); t260287; });
(void)({ const Value t260288 = x_103077; ({ const Value t260289[] = {Value(0.0), Value(0.0), w_103078, h4_103079}; invoke(t260288, NM(44), SITE(171971), t260289, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_103095, NM(374), SITE(171972)))) {
(void)({ const Value t260290 = p_103101; ({ const Value t260291[] = {({ const Value t260292[] = {element(get(P14_103082, NM(374), SITE(171973)), 0.0)}; call(X_103102, undefined, t260292, uint32_t(1)); }), get(V3_103081, NM(8), SITE(171974)), Value(function(w19483, "", 1, {P14_103082}, 2))}; invoke(t260290, NM(53), SITE(171975), t260291, uint32_t(3)); }); });
} else {
(void)({ const Value t260293 = p_103101; ({ const Value t260294[] = {({ const Value t260295[] = {element(get(P14_103082, NM(374), SITE(171976)), 0.0)}; call(X_103102, undefined, t260295, uint32_t(1)); }), get(V3_103081, NM(8), SITE(171977)), Value(function(w19484, "", 1, {P14_103082}, 2))}; invoke(t260293, NM(53), SITE(171978), t260294, uint32_t(3)); }); });
}
(void)f19480(TX(6581), a2_103095, live3_103105, run9_103084, marta_103094, c2_103106);
}
}
if (truthy(get(a2_103095, NM(3955), SITE(171979)))) {
for (Walk t260296(get(a2_103095, NM(3955), SITE(171980))); t260296.next();) { const Value t260297 = listOf(t260296.now()); Value m3_103125 = element(t260297, 0.0); Value dir_103126 = element(t260297, 1.0); Value side7_103127 = element(t260297, 2.0); Value wet7_103128 = element(t260297, 3.0);
(void)({ Value t260300 = ({ const Value t260298[] = {m3_103125}; call(X_103102, undefined, t260298, uint32_t(1)); }); f4798(x_103077, t260300, ({ Value t260299 = get(V3_103081, NM(8), SITE(171981)); (num(t260299) - ((truthy(side7_103127) ? 0.1 : 0.17) * num(k_103083))); }), k_103083, dir_103126, wet7_103128, undefined); });
}
}
(void)f19480(TX(2409), a2_103095, live3_103105, run9_103084, marta_103094, c2_103106);
(void)f19480(TX(662), a2_103095, live3_103105, run9_103084, marta_103094, c2_103106);
Value men_103110 = ({ const Value t260306 = ({ Arr* t260301 = array(2); spread(t260301, ({ const Value t260302 = get(a2_103095, NM(2190), SITE(171982)); truthy(t260302) ? t260302 : Value(array()); })); t260301->push(((({ Value t260305 = get(a2_103095, NM(2192), SITE(171985)); equal(t260305, ({ 0.0; undefined; })); }) && !busy3_103096) ? ({ const Value t260303 = self; ({ const Value t260304[] = {s2_103090}; invoke(t260303, NM(2689), SITE(171983), t260304, uint32_t(1)); }); }) : get(a2_103095, NM(2192), SITE(171984)))); Value{t260301}; }); ({ const Value t260307[] = {global(NM(501), SITE(171986))}; invoke(t260306, NM(52), SITE(171987), t260307, uint32_t(1)); }); });
(void)({ const Value t260308 = men_103110; set(self, NM(2190), t260308, SITE(171988)); t260308; });
if (truthy(({ Value t260310; t260310 = ({ const Value t260311 = run9_103084; if (t260311.none()) goto L260309; get(t260311, NM(552), SITE(171989)); }); L260309: t260310; }))) {
{
for (Walk t260312(men_103110); t260312.next();) { Value m3_103129 = t260312.now();
if (({ Value t260313 = get(m3_103129, NM(909), SITE(171990)); equal(t260313, get(self, NM(419), SITE(171991))); })) {
(void)({ const Value t260314 = get(run9_103084, NM(552), SITE(171992)); set(m3_103129, NM(91), t260314, SITE(171993)); t260314; });
}
}
}
}
for (Walk t260315(({ const Value t260316 = get(a2_103095, NM(341), SITE(171994)); truthy(t260316) ? t260316 : Value(array()); })); t260315.next();) { Value f3_103130 = t260315.now();
(void)f19482(f3_103130, p_103101, X_103102, V3_103081, marta_103094, k_103083);
}
for (Walk t260317(men_103110); t260317.next();) { Value m3_103131 = t260317.now();
if (truthy(({ const Value t260318 = get(m3_103131, NM(108), SITE(171995)); !truthy(t260318) ? t260318 : Value(!truthy(get(m3_103131, NM(1125), SITE(171996)))); }))) {
(void)({ const Value t260319 = self; ({ const Value t260320[] = {x_103077, m3_103131, s2_103090}; invoke(t260319, NM(1486), SITE(171997), t260320, uint32_t(3)); }); });
}
}
for (Walk t260321(({ const Value t260322 = get(a2_103095, NM(533), SITE(171998)); truthy(t260322) ? t260322 : Value(array()); })); t260321.next();) { Value f3_103132 = t260321.now();
(void)f19482(f3_103132, p_103101, X_103102, V3_103081, marta_103094, k_103083);
}
Value nocar_103111 = ({ const Value t260326 = ({ Value t260324; t260324 = ({ const Value t260325 = R3_103093; if (t260325.none()) goto L260323; get(t260325, NM(2232), SITE(171999)); }); L260323: t260324; }); truthy(t260326) ? t260326 : get(a2_103095, NM(2232), SITE(172000)); });
if (!truthy(nocar_103111)) {
(void)({ Value t260331 = ({ const Value t260327[] = {({ double t260330 = (num(({ Value t260328 = get(G16_103091, NM(534), SITE(172001)); add(t260328, get(G16_103091, NM(532), SITE(172002))); })) / 2.0); add(Value(t260330), ({ const Value t260329 = get(car3_103098, NM(237), SITE(172003)); truthy(t260329) ? t260329 : Value(0.0); })); })}; call(X_103102, undefined, t260327, uint32_t(1)); }); double t260332 = (num(get(V3_103081, NM(8), SITE(172004))) - 1.0); double t260333 = ((num(get(G16_103091, NM(58), SITE(172005))) * (0.56 + (0.06 * up6_103099))) * num(k_103083)); double t260334 = ((0.12 + (0.05 * up6_103099)) * num(k_103083)); f1760(x_103077, t260331, Value(t260332), Value(t260333), Value(t260334), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_103099 * 0.9))))); });
}
if (truthy(({ const bool t260335 = marta_103094; !t260335 ? Value(t260335) : get(a2_103095, NM(645), SITE(172006)); }))) {
(void)f19481(Value(function(w19485, "", 1, {G16_103091, Value(up6_103099)}, 2)), p_103101, X_103102, V3_103081);
}
(void)({ Value t260337; t260337 = ({ const Value t260338 = R3_103093; if (t260338.none()) goto L260336; const Value t260339 = get(t260338, NM(645), SITE(172007)); if (t260339.none()) goto L260336; ({ const Value t260340[] = {floor9_103108, G16_103091, Value(up6_103099), Value(false), P14_103082, s2_103090}; call(t260339, t260338, t260340, uint32_t(6)); }); }); L260336: t260337; });
for (Walk t260341(({ const Value t260342 = get(a2_103095, NM(450), SITE(172008)); truthy(t260342) ? t260342 : Value(array()); })); t260341.next();) { Value f3_103134 = t260341.now();
(void)f19481(f3_103134, p_103101, X_103102, V3_103081);
}
for (Walk t260343(({ const Value t260344 = get(a2_103095, NM(553), SITE(172009)); truthy(t260344) ? t260344 : Value(array()); })); t260343.next();) { Value f3_103135 = t260343.now();
(void)f19481(f3_103135, p_103101, X_103102, V3_103081);
}
for (Walk t260345(({ const Value t260346 = get(a2_103095, NM(542), SITE(172010)); truthy(t260346) ? t260346 : Value(array()); })); t260345.next();) { Value f3_103136 = t260345.now();
(void)f19481(f3_103136, p_103101, X_103102, V3_103081);
}
for (Walk t260347(men_103110); t260347.next();) { Value m3_103137 = t260347.now();
if (truthy(({ const bool t260349 = !truthy(get(m3_103137, NM(108), SITE(172011))); !t260349 ? Value(t260349) : ({ const bool t260348 = less(get(m3_103137, NM(8), SITE(172012)), Value((-0.1)), 0); t260348 ? Value(t260348) : get(m3_103137, NM(1290), SITE(172013)); }); }))) {
(void)({ const Value t260350 = self; ({ const Value t260351[] = {x_103077, m3_103137, s2_103090}; invoke(t260350, NM(1486), SITE(172014), t260351, uint32_t(3)); }); });
}
}
if (truthy(get(a2_103095, NM(374), SITE(172015)))) {
for (Walk t260352(({ const Value t260353 = get(a2_103095, NM(1290), SITE(172016)); truthy(t260353) ? t260353 : Value(array()); })); t260352.next();) { Value f3_103138 = t260352.now();
(void)f19481(f3_103138, p_103101, X_103102, V3_103081);
}
} else {
for (Walk t260354(({ const Value t260355 = get(a2_103095, NM(1290), SITE(172017)); truthy(t260355) ? t260355 : Value(array()); })); t260354.next();) { Value f3_103139 = t260354.now();
(void)f19481(f3_103139, p_103101, X_103102, V3_103081);
}
}
if (!truthy(nocar_103111)) {
{
(void)({ const Value t260356 = get(self, NM(930), SITE(172018)); ({ const Value t260357[] = {x_103077, V3_103081, ({ Obj* t260358 = object(2); copyInto(t260358, car3_103098); t260358->put(NM(314), ({ Value t260360; t260360 = ({ const Value t260361 = get(a2_103095, NM(663), SITE(172019)); if (t260361.none()) goto L260359; get(t260361, NM(95), SITE(172020)); }); L260359: t260360; })); Value{t260358}; })}; invoke(t260356, NM(307), SITE(172021), t260357, uint32_t(3)); }); });
if (truthy(({ Value t260363; t260363 = ({ const Value t260364 = R3_103093; if (t260364.none()) goto L260362; get(t260364, NM(1702), SITE(172022)); }); L260362: t260363; }))) {
{
if ((up6_103099 > 0.02)) {
(void)f19481(Value(function(w19486, "", 1, {R3_103093, G16_103091, Value(up6_103099), a2_103095}, 2)), p_103101, X_103102, V3_103081);
}
}
} else {
if ((((up6_103099 > 0.02) && (!truthy(get(a2_103095, NM(645), SITE(172023))) || ((!marta_103094 && !truthy(({ Value t260366; t260366 = ({ const Value t260367 = R3_103093; if (t260367.none()) goto L260365; get(t260367, NM(645), SITE(172024)); }); L260365: t260366; }))) && !rudy_103092))) && equal(get(G16_103091, NM(56), SITE(172025)), TX(1226)))) {
(void)f19481(Value(function(w19487, "", 1, {G16_103091, Value(up6_103099)}, 2)), p_103101, X_103102, V3_103081);
} else {
if (((up6_103099 > 0.02) && (!truthy(get(a2_103095, NM(645), SITE(172026))) || ((!marta_103094 && !truthy(({ Value t260369; t260369 = ({ const Value t260370 = R3_103093; if (t260370.none()) goto L260368; get(t260370, NM(645), SITE(172027)); }); L260368: t260369; }))) && !rudy_103092)))) {
(void)f19481(Value(function(w19489, "", 1, {G16_103091, Value(up6_103099)}, 2)), p_103101, X_103102, V3_103081);
} else {
if (((rudy_103092 && (up6_103099 > 0.02)) && equal(get(G16_103091, NM(56), SITE(172028)), TX(1226)))) {
(void)f19481(Value(function(w19491, "", 1, {G16_103091, Value(up6_103099)}, 2)), p_103101, X_103102, V3_103081);
} else {
if ((rudy_103092 && (up6_103099 > 0.02))) {
(void)f19481(Value(function(w19493, "", 1, {G16_103091, Value(up6_103099)}, 2)), p_103101, X_103102, V3_103081);
}
}
}
}
}
if (truthy(({ const bool t260371 = marta_103094; !t260371 ? Value(t260371) : get(a2_103095, NM(645), SITE(172029)); }))) {
(void)f19481(Value(function(w19495, "", 1, {G16_103091, Value(up6_103099)}, 2)), p_103101, X_103102, V3_103081);
}
}
}
(void)({ Value t260373; t260373 = ({ const Value t260374 = R3_103093; if (t260374.none()) goto L260372; const Value t260375 = get(t260374, NM(645), SITE(172030)); if (t260375.none()) goto L260372; ({ const Value t260376[] = {floor9_103108, G16_103091, Value(up6_103099), Value(true), P14_103082, s2_103090}; call(t260375, t260374, t260376, uint32_t(6)); }); }); L260372: t260373; });
if (((!truthy(nocar_103111) && equal(get(G16_103091, NM(56), SITE(172031)), TX(1226))) && !(up6_103099 > 0.02))) {
(void)f19481(Value(function(w19496, "", 1, {G16_103091, car3_103098, self}, 2)), p_103101, X_103102, V3_103081);
}
if (truthy(({ const Value t260377 = get(s2_103090, NM(3987), SITE(172032)); !truthy(t260377) ? t260377 : Value(!busy3_103096); }))) {
(void)({ const Value t260378 = p_103101; ({ const Value t260379[] = {({ const Value t260380[] = {Value((num(get(get(self, NM(425), SITE(172033)), NM(128), SITE(172034))) - 0.3))}; call(X_103102, undefined, t260380, uint32_t(1)); }), Value(({ Value t260381 = get(V3_103081, NM(8), SITE(172035)); (num(t260381) - (num(add(get(G16_103091, NM(428), SITE(172036)), Value(up6_103099))) * num(k_103083))); })), Value(function(w19497, "", 1, {s2_103090, self}, 2))}; invoke(t260378, NM(53), SITE(172037), t260379, uint32_t(3)); }); });
}
if (truthy(get(a2_103095, NM(2215), SITE(172038)))) {
(void)({ const Value t260382 = self; ({ const Value t260383[] = {p_103101, V3_103081, G16_103091, Value(rudy_103092), R3_103093}; invoke(t260382, NM(2215), SITE(172039), t260383, uint32_t(5)); }); });
}
(void)f19480(TX(664), a2_103095, live3_103105, run9_103084, marta_103094, c2_103106);
if (truthy(({ Value t260385; t260385 = ({ const Value t260386 = get(a2_103095, NM(663), SITE(172040)); if (t260386.none()) goto L260384; get(t260386, NM(95), SITE(172041)); }); L260384: t260385; }))) {
{
Value f3_103156 = get(get(a2_103095, NM(663), SITE(172042)), NM(95), SITE(172043)); const Value t260389 = listOf(listed({({ const Value t260387[] = {get(get(a2_103095, NM(663), SITE(172044)), NM(7), SITE(172045))}; call(X_103102, undefined, t260387, uint32_t(1)); }), Value(({ Value t260388 = get(V3_103081, NM(8), SITE(172046)); (num(t260388) - (num(get(get(a2_103095, NM(663), SITE(172047)), NM(8), SITE(172048))) * num(k_103083))); }))})); Value wx_103157 = element(t260389, 0.0); Value wy_103158 = element(t260389, 1.0);
(void)({ const Value t260390 = glue({TX(113), Value((0.42 * num(f3_103156))), TX(21)}); set(x_103077, NM(25), t260390, SITE(172049)); t260390; });
(void)({ const Value t260391 = x_103077; ({ const Value t260392[] = {Value(0.0), Value(0.0), w_103078, h4_103079}; invoke(t260391, NM(44), SITE(172050), t260392, uint32_t(4)); }); });
(void)({ const Value t260393 = x_103077; invoke(t260393, NM(31), SITE(172051), nullptr, uint32_t(0)); });
(void)({ const Value t260394 = TX(296); set(x_103077, NM(220), t260394, SITE(172052)); t260394; });
(void)({ double t260395 = (2.9 * num(k_103083)); double t260396 = (2.1 * num(k_103083)); Value t260397 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1760(x_103077, wx_103157, wy_103158, Value(t260395), Value(t260396), t260397, Value((0.42 * num(f3_103156)))); });
(void)({ Value t260398 = get(V3_103081, NM(8), SITE(172053)); double t260399 = (1.7 * num(k_103083)); double t260400 = (0.16 * num(k_103083)); Value t260401 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1760(x_103077, wx_103157, t260398, Value(t260399), Value(t260400), t260401, Value((0.5 * num(f3_103156)))); });
(void)({ double t260402 = (0.5 * num(k_103083)); double t260403 = (0.5 * num(k_103083)); f1760(x_103077, wx_103157, wy_103158, Value(t260402), Value(t260403), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_103156); });
(void)({ double t260404 = (0.13 * num(k_103083)); double t260405 = (0.13 * num(k_103083)); f1760(x_103077, wx_103157, wy_103158, Value(t260404), Value(t260405), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t260406 = x_103077; invoke(t260406, NM(38), SITE(172054), nullptr, uint32_t(0)); });
{ double n3_103159 = 0.0;
for (; (n3_103159 < 3.0); (n3_103159 = (n3_103159 + 1.0))) {
{
Value u_103160 = ({ Value t260408 = get(self, NM(122), SITE(172055)); f58(t260408, 0.7, n3_103159, Value(3.0), undefined); });
(void)({ Value t260410 = add(wx_103157, Value(((0.1 * std::sin(({ double t260409 = (num(u_103160) * 7.0); (t260409 + n3_103159); }))) * num(k_103083)))); double t260411 = (num(wy_103158) - ((num(u_103160) * 0.9) * num(k_103083))); double t260412 = ((0.08 + (0.2 * num(u_103160))) * num(k_103083)); double t260413 = ((0.08 + (0.2 * num(u_103160))) * num(k_103083)); Value t260414 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1760(x_103077, t260410, Value(t260411), Value(t260412), Value(t260413), t260414, Value((0.16 * (1.0 - num(u_103160))))); });
}
} }
}
}
(void)({ Value t260416; t260416 = ({ const Value t260417 = a2_103095; const Value t260418 = get(t260417, NM(965), SITE(172056)); if (t260418.none()) goto L260415; ({ const Value t260419[] = {x_103077, V3_103081, X_103102}; call(t260418, t260417, t260419, uint32_t(3)); }); }); L260415: t260416; });
for (Walk t260420(({ const Value t260421 = get(a2_103095, NM(359), SITE(172057)); truthy(t260421) ? t260421 : Value(array()); })); t260420.next();) { Value f3_103161 = t260420.now();
(void)f19481(f3_103161, p_103101, X_103102, V3_103081);
}
for (Walk t260422(men_103110); t260422.next();) { Value m3_103162 = t260422.now();
if (((!truthy(get(m3_103162, NM(108), SITE(172058))) && !less(get(m3_103162, NM(8), SITE(172059)), Value((-0.1)), 0)) && !truthy(get(m3_103162, NM(1290), SITE(172060))))) {
(void)({ const Value t260423 = self; ({ const Value t260424[] = {x_103077, m3_103162, s2_103090}; invoke(t260423, NM(1486), SITE(172061), t260424, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_103095, NM(1989), SITE(172062)))) {
(void)({ const Value t260425 = self; ({ const Value t260426[] = {c2_103106, TX(664)}; invoke(t260425, NM(3483), SITE(172063), t260426, uint32_t(2)); }); });
}
if (truthy(get(a2_103095, NM(260), SITE(172064)))) {
(void)({ const Value t260427 = self; ({ const Value t260428[] = {x_103077, V3_103081, get(a2_103095, NM(260), SITE(172065))}; invoke(t260427, NM(260), SITE(172066), t260428, uint32_t(3)); }); });
}
if (truthy(get(a2_103095, NM(2246), SITE(172067)))) {
{
const Value t260429 = listOf(get(a2_103095, NM(2246), SITE(172068))); Value q2_103163 = element(t260429, 0.0); Value b_103164 = element(t260429, 1.0); Value e_103165 = element(t260429, 2.0); Value f3_103166 = element(t260429, 3.0);
(void)({ const Value t260430 = TX(3779); set(x_103077, NM(158), t260430, SITE(172069)); t260430; });
(void)({ const double t260431 = Jmax(1.0, (0.012 * num(k_103083))); set(x_103077, NM(162), Value(t260431), SITE(172070)); t260431; });
(void)({ const Value t260432 = x_103077; invoke(t260432, NM(159), SITE(172071), nullptr, uint32_t(0)); });
(void)({ const Value t260433 = x_103077; ({ const Value t260434[] = {({ const Value t260435[] = {q2_103163}; call(X_103102, undefined, t260435, uint32_t(1)); }), Value(({ Value t260436 = get(V3_103081, NM(8), SITE(172072)); (num(t260436) - (num(b_103164) * num(k_103083))); }))}; invoke(t260433, NM(166), SITE(172073), t260434, uint32_t(2)); }); });
(void)({ const Value t260437 = x_103077; ({ const Value t260438[] = {({ const Value t260439[] = {Value((num(add(q2_103163, e_103165)) / 2.0))}; call(X_103102, undefined, t260439, uint32_t(1)); }), Value(({ double t260441 = ({ Value t260440 = get(V3_103081, NM(8), SITE(172074)); (num(t260440) - (Jmin(num(b_103164), num(f3_103166)) * num(k_103083))); }); (t260441 + (0.4 * num(k_103083))); })), ({ const Value t260442[] = {e_103165}; call(X_103102, undefined, t260442, uint32_t(1)); }), Value(({ Value t260443 = get(V3_103081, NM(8), SITE(172075)); (num(t260443) - (num(f3_103166) * num(k_103083))); }))}; invoke(t260437, NM(212), SITE(172076), t260438, uint32_t(4)); }); });
(void)({ const Value t260444 = x_103077; invoke(t260444, NM(163), SITE(172077), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_103095, NM(108), SITE(172078)))) {
{ double n3_103167 = 0.0;
for (; (n3_103167 < 2.0); (n3_103167 = (n3_103167 + 1.0))) {
{
const Value t260447 = listOf(({ Value t260446 = get(self, NM(122), SITE(172079)); f59(t260446, Value(0.5), Value(n3_103167), Value(3.0)); })); Value f3_103168 = element(t260447, 0.0);
(void)({ const Value t260448 = p_103101; ({ const Value t260449[] = {({ const Value t260450[] = {({ Value t260451 = element(get(a2_103095, NM(108), SITE(172080)), 0.0); add(t260451, Value((num(f3_103168) * 0.2))); })}; call(X_103102, undefined, t260450, uint32_t(1)); }), Value(({ Value t260453 = get(V3_103081, NM(8), SITE(172081)); (num(t260453) - (num(({ Value t260452 = element(get(a2_103095, NM(108), SITE(172082)), 1.0); add(t260452, Value((num(f3_103168) * 0.4))); })) * num(k_103083))); })), Value(function(w19498, "", 1, {f3_103168}, 2))}; invoke(t260448, NM(53), SITE(172083), t260449, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t260454 = x_103077; invoke(t260454, NM(38), SITE(172084), nullptr, uint32_t(0)); });
if (truthy(plain11_103104)) { (void)call(plain11_103104, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_103084)) {
{
double e_103170 = num(({ const Value t260455 = global(NM(14), SITE(172085)); ({ Arr* t260456 = array(3); t260456->push(Value(({ Value t260457 = get(run9_103084, NM(853), SITE(172086)); (num(t260457) - num(get(run9_103084, NM(100), SITE(172087)))); }))); t260456->push(Value(({ Value t260458 = get(run9_103084, NM(504), SITE(172088)); (num(t260458) - num(get(run9_103084, NM(853), SITE(172089)))); }))); spread(t260456, ({ const Value t260460 = ({ const Value t260459 = get(run9_103084, NM(2191), SITE(172090)); truthy(t260459) ? t260459 : Value(array()); }); ({ const Value t260461[] = {Value(function(w19499, "", 1, {run9_103084}, 2))}; invoke(t260460, NM(16), SITE(172091), t260461, uint32_t(1)); }); })); const Value t260456r = invoke(t260455, NM(287), SITE(172092), t260456->a, uint32_t(t260456->n)); keep(t260456); t260456r; }); }));
if ((e_103170 < G.BLINK_5215)) {
{
(void)({ const Value t260463 = glue({TX(16749), Value((0.9 * (1.0 - num(({ const Value t260462[] = {Value((e_103170 / G.BLINK_5215))}; call(G.clamp42_5211, undefined, t260462, uint32_t(1)); }))))), TX(21)}); set(x_103077, NM(25), t260463, SITE(172093)); t260463; });
(void)({ const Value t260464 = x_103077; ({ const Value t260465[] = {Value(0.0), Value(0.0), w_103078, h4_103079}; invoke(t260464, NM(44), SITE(172094), t260465, uint32_t(4)); }); });
}
}
}
}
Value S37_103112 = get(self, NM(2039), SITE(172095));
if (truthy(({ const Value t260467 = ({ const Value t260466 = S37_103112; !truthy(t260466) ? t260466 : Value(less(get(S37_103112, NM(122), SITE(172096)), Value(0.0), 1)); }); !truthy(t260467) ? t260467 : get(self, NM(2367), SITE(172097)); }))) {
{
Value m3_103172 = ({ const Value t260470 = ({ const Value t260468 = men_103110; ({ const Value t260469[] = {Value(function(w19500, "", 1, {S37_103112}, 2))}; invoke(t260468, NM(355), SITE(172098), t260469, uint32_t(1)); }); }); truthy(t260470) ? t260470 : made(SHAPE(79), {(equal(get(S37_103112, NM(909), SITE(172101)), TX(2884)) ? get(P14_103082, NM(447), SITE(172099)) : get(P14_103082, NM(447), SITE(172100))), Value(0.0)}); }); Value top2_103173 = (less(get(m3_103172, NM(8), SITE(172107)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_103172, NM(8), SITE(172102))) : Value((truthy(({ const Value t260475 = ({ const Value t260473 = get(m3_103172, NM(113), SITE(172103)); !truthy(t260473) ? t260473 : ({ const Value t260471 = listed({TX(4497), TX(180), TX(3934), TX(2139), TX(2672), TX(789), TX(1115)}); ({ const Value t260472[] = {get(m3_103172, NM(113), SITE(172104))}; invoke(t260471, NM(277), SITE(172105), t260472, uint32_t(1)); }); }); }); !truthy(t260475) ? t260475 : Value(({ Value t260474 = get(m3_103172, NM(111), SITE(172106)); equal(t260474, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t260490 = ({ Value t260486 = get(S37_103112, NM(37), SITE(172108)); double t260487 = (truthy(april_103103) ? ((num(w_103078) - (num(({ const Value t260476[] = {get(m3_103172, NM(7), SITE(172109))}; call(X_103102, undefined, t260476, uint32_t(1)); })) * num(z_103087))) - ox_103088) : ((num(({ const Value t260477[] = {get(m3_103172, NM(7), SITE(172110))}; call(X_103102, undefined, t260477, uint32_t(1)); })) * num(z_103087)) + ox_103088)); double t260488 = ((({ Value t260478 = get(V3_103081, NM(8), SITE(172111)); (num(t260478) - (num(top2_103173) * num(k_103083))); }) * num(z_103087)) + oy_103089); double t260489 = ({ Value t260482 = ({ const Value t260479[] = {Value((num(get(S37_103112, NM(122), SITE(172112))) * 6.0))}; call(G.clamp42_5211, undefined, t260479, uint32_t(1)); }); (num(t260482) * num(({ const Value t260480[] = {Value((({ Value t260481 = get(S37_103112, NM(77), SITE(172113)); (num(t260481) - num(get(S37_103112, NM(122), SITE(172114)))); }) * 5.0))}; call(G.clamp42_5211, undefined, t260480, uint32_t(1)); }))); }); f4795(x_103077, t260486, Value(t260487), t260488, w_103078, t260489, ({ const Value t260484 = S37_103112; Value t260483 = get(t260484, NM(299), SITE(172115)); if (!truthy(t260483)) { t260483 = ({ const Value t260485[] = {x_103077, get(S37_103112, NM(37), SITE(172117))}; call(G.wideOf_5221, undefined, t260485, uint32_t(2)); }); set(t260484, NM(299), t260483, SITE(172116)); } t260483; })); }); set(self, NM(82), t260490, SITE(172118)); t260490; });
}
}
return undefined;
}
// frame 165880
Value w19814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104147 = c[0]; 
if (truthy(({ const Value t263091 = ({ const bool t263086 = !truthy(get(get(self, NM(82), SITE(174077)), NM(1856), SITE(174078))); t263086 ? Value(t263086) : get(global(NM(5), SITE(174079)), NM(952), SITE(174080)); }); truthy(t263091) ? t263091 : ({ Value t263088; t263088 = ({ const Value t263089 = get(self, NM(3526), SITE(174081)); const Value t263090 = get(t263089, NM(2855), SITE(174082)); if (t263090.none()) goto L263087; call(t263090, t263089, nullptr, uint32_t(0)); }); L263087: t263088; }); }))) {
return undefined;
}
Value w_104148 = get(get(self, NM(128), SITE(174083)), NM(3515), SITE(174084)); Value h4_104149 = get(get(self, NM(128), SITE(174085)), NM(3561), SITE(174086));
if (((!truthy(w_104148) || !truthy(h4_104149)) || !truthy(get(self, NM(217), SITE(174087))))) {
return undefined;
}
if (((!equal(w_104148, get(self, NM(4), SITE(174088))) || !equal(h4_104149, get(self, NM(182), SITE(174089)))) || ({ Value t263092 = get(self, NM(2591), SITE(174090)); !equal(t263092, global(NM(1112), SITE(174091))); }))) {
{
(void)({ const Value t263093 = self; ({ const Value t263094[] = {w_104148, h4_104149}; invoke(t263093, NM(3848), SITE(174092), t263094, uint32_t(2)); }); });
(void)({ const bool t263095 = true; set(self, NM(1273), Value(t263095), SITE(174093)); t263095; });
}
}
if (({ Value t263100 = get(self, NM(442), SITE(174094)); !equal(t263100, Value(!!truthy(({ Value t263097; t263097 = get(({ const Value t263098 = get(self, NM(3526), SITE(174095)); const Value t263099 = get(t263098, NM(4003), SITE(174096)); if (t263099.none()) goto L263096; call(t263099, t263098, nullptr, uint32_t(0)); }), NM(442), SITE(174097)); L263096: t263097; })))); })) {
(void)({ const Value t263101 = self; invoke(t263101, NM(1954), SITE(174098), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(523), SITE(174099)))) {
{
if (truthy(({ const Value t263104 = get(self, NM(101), SITE(174100)); !truthy(t263104) ? t263104 : Value(({ Value t263103 = get(self, NM(122), SITE(174101)); less(t263103, ({ Value t263102 = G.END_5350; element(t263102, get(self, NM(101), SITE(174102))); }), 0); })); }))) {
(void)({ const Value t263105 = self; invoke(t263105, NM(1638), SITE(174103), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1916), SITE(174104)))) {
(void)({ const Value t263106 = self; invoke(t263106, NM(1840), SITE(174105), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1273), SITE(174106)))) {
return undefined;
}
(void)({ const bool t263107 = false; set(self, NM(1273), Value(t263107), SITE(174107)); t263107; });
(void)({ const Value t263108 = self; invoke(t263108, NM(3325), SITE(174108), nullptr, uint32_t(0)); });
(void)({ const Value t263109 = self; invoke(t263109, NM(307), SITE(174109), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t263111 = self; Value t263110 = get(t263111, NM(103), SITE(174110)); if (!truthy(t263110)) { t263110 = ({ Value t263113; t263113 = ({ const Value t263114 = get(self, NM(3526), SITE(174112)); const Value t263115 = get(t263114, NM(4004), SITE(174113)); if (t263115.none()) goto L263112; ({ const Value t263116[] = {TX(6955), Value((-45.0))}; call(t263115, t263114, t263116, uint32_t(2)); }); }); L263112: t263113; }); set(t263111, NM(103), t263110, SITE(174111)); } t263110; });
(void)({ Value t263118; t263118 = ({ const Value t263119 = get(get(self, NM(3526), SITE(174114)), NM(902), SITE(174115)); if (t263119.none()) goto L263117; ({ const Value t263120[] = {TX(2848), G.HEARD_5356}; invoke(t263119, NM(371), SITE(174116), t263120, uint32_t(2)); }); }); L263117: t263118; });
(void)({ Value t263122; t263122 = ({ const Value t263123 = get(get(self, NM(3526), SITE(174117)), NM(902), SITE(174118)); if (t263123.none()) goto L263121; ({ const Value t263124[] = {Value(array())}; invoke(t263123, NM(2410), SITE(174119), t263124, uint32_t(1)); }); }); L263121: t263122; });
Value wait_104150 = ({ const Value t263126 = add(({ const Value t263125 = get(self, NM(856), SITE(174120)); truthy(t263125) ? t263125 : Value(0.0); }), dt_104147); set(self, NM(856), t263126, SITE(174121)); t263126; });
if (less(wait_104150, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t263127 = 0.0; set(self, NM(856), Value(t263127), SITE(174122)); t263127; });
(void)({ const Value t263128 = self; ({ const Value t263129[] = {Value(Jmin(num(wait_104150), 0.1))}; invoke(t263128, NM(397), SITE(174123), t263129, uint32_t(1)); }); });
(void)({ const Value t263130 = self; invoke(t263130, NM(307), SITE(174124), nullptr, uint32_t(0)); });
return undefined;
}
// function 166326
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104387 = c.fn->held_()[0];  Value p2_104391 = c[0]; 
(void)({ const Value t263790 = p2_104391; ({ const Value t263791[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t263792 = p2_104391; ({ const Value t263793[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17083)}), listed({Value(0.5), TX(17084)}), listed({Value(1.0), TX(17085)})}; invoke(t263792, NM(236), SITE(174803), t263793, uint32_t(7)); }); })}; invoke(t263790, NM(221), SITE(174804), t263791, uint32_t(2)); }); });
(void)({ const Value t263794 = p2_104391; ({ const Value t263795[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17086)}; invoke(t263794, NM(126), SITE(174805), t263795, uint32_t(5)); }); });
{ double i_104392 = 0.0;
for (; (i_104392 < 11.0); (i_104392 = (i_104392 + 1.0))) {
{
double a2_104393 = ({ double t263798 = ((-1.0) + (i_104392 * 0.2)); (t263798 + (0.02 * std::sin(({ double t263797 = (num(T4_104387) * 0.6); (t263797 + i_104392); })))); }); double l_104394 = (0.07 + (0.05 * num(({ const Value t263799[] = {Value(4.0), Value(i_104392)}; call(G.hash_226, undefined, t263799, uint32_t(2)); })))); Value e_104395 = listed({Value((std::sin(a2_104393) * l_104394)), Value((0.1 + (std::cos(a2_104393) * l_104394)))});
(void)({ const Value t263800 = p2_104391; ({ const Value t263801[] = {listed({listed({Value((std::sin(a2_104393) * 0.015)), Value(0.095)}), e_104395}), TX(17087), Value(0.006)}; invoke(t263800, NM(183), SITE(174806), t263801, uint32_t(3)); }); });
for (Walk t263802(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t263802.next();) { const Value t263803 = listOf(t263802.now()); Value u_104396 = element(t263803, 0.0); Value v_104397 = element(t263803, 1.0);
(void)({ const Value t263804 = p2_104391; ({ const Value t263805[] = {add(element(e_104395, 0.0), u_104396), add(element(e_104395, 1.0), v_104397), Value(0.0125), ({ Value t263806 = listed({TX(17088), TX(17089), TX(17090)}); element(t263806, Jmod(i_104392, 3.0)); }), Value(0.0)}; invoke(t263804, NM(112), SITE(174807), t263805, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 166338
Value w19847(const Call& c) { (void)c;     Value p2_104403 = c[0]; 
return ({ const Value t263813 = p2_104403; ({ const Value t263814[] = {Value(0.0), Value(0.0), Value(1.02), TX(17091), Value(0.0)}; invoke(t263813, NM(112), SITE(174819), t263814, uint32_t(5)); }); });
}
// function 166542
Value w19887(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104534 = c.fn->held_()[0]; const double h4_104530 = num(c.fn->held_()[1]); Box* z_104564 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104528 = num(c.fn->held_()[3]);  Value p2_104566 = c[0]; 
Value u_104567 = ({ const Value t264176[] = {Value(0.052), Value((-0.098)), b_104534}; call(G.mix35_5342, undefined, t264176, uint32_t(3)); });
(void)({ const Value t264177 = p2_104566; ({ const Value t264178[] = {listed({listed({u_104567, Value((((-h4_104530) / 2.0) - 0.0015))}), listed({add(u_104567, Value(0.002)), Value((less(z_104564->v, Value((th2_104528 - 0.004)), 1) ? ((h4_104530 / 2.0) + 0.001) : ((-h4_104530) / 2.0)))})}), (less(z_104564->v, Value((th2_104528 - 0.004)), 1) ? TX(17144) : TX(17145)), Value(0.0062)}; invoke(t264177, NM(183), SITE(175032), t264178, uint32_t(3)); }); });
return undefined;
}
// make6 167237
Value f19983(double w_104892, double h4_104893) { 
Value c2_104901 = ({ const Value t265066 = global(NM(5), SITE(175668)); ({ const Value t265067[] = {TX(18)}; invoke(t265066, NM(39), SITE(175669), t265067, uint32_t(1)); }); });
(void)({ const double t265068 = w_104892; set(c2_104901, NM(27), Value(t265068), SITE(175670)); t265068; });
(void)({ const double t265069 = h4_104893; set(c2_104901, NM(40), Value(t265069), SITE(175671)); t265069; });
return c2_104901;
}
// function 167249
Value w19987(const Call& c) { (void)c;     Value m3_104916 = c[0]; Value n3_104917 = c[1]; 
return Value((num(m3_104916) - num(n3_104917)));
}
// function 167590
Value w20032(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105177 = c[0]; 
(void)({ const Value t265583 = p2_105177; ({ const Value t265584[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t265585 = p2_105177; ({ const Value t265586[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1636)}), listed({Value(0.4), TX(1661)}), listed({Value(1.0), TX(6975)})}; invoke(t265585, NM(236), SITE(175951), t265586, uint32_t(7)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265583, NM(126), SITE(175952), t265584, uint32_t(7)); }); });
(void)({ const Value t265587 = p2_105177; ({ const Value t265588[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16632), G.INK20_5413, Value(0.01)}; invoke(t265587, NM(126), SITE(175953), t265588, uint32_t(7)); }); });
(void)({ const Value t265589 = p2_105177; ({ const Value t265590[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1697)}; invoke(t265589, NM(126), SITE(175954), t265590, uint32_t(5)); }); });
(void)({ const Value t265591 = p2_105177; ({ const Value t265592[] = {Value(0.15), Value(0.42), Value(0.02), TX(17294), Value(0.0)}; invoke(t265591, NM(112), SITE(175955), t265592, uint32_t(5)); }); });
(void)({ const Value t265593 = p2_105177; ({ const Value t265594[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7076), Value(0.0)}; invoke(t265593, NM(126), SITE(175956), t265594, uint32_t(6)); }); });
return undefined;
}
// back 167681
Value w20045(const Call& c) { Globals& G = *now_; (void)c;     Value p_105239 = c[0]; Value w_105240 = c[1]; Value h4_105241 = c[2]; 
(void)({ const Value t265721[] = {p_105239, w_105240, h4_105241, TX(17318), TX(17319)}; call(G.night10_5432, undefined, t265721, uint32_t(5)); });
{ double i_105242 = 0.0;
for (; (i_105242 < 16.0); (i_105242 = (i_105242 + 1.0))) {
(void)({ const Value t265723 = p_105239; ({ const Value t265724[] = {Value((i_105242 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t265725[] = {Value(1.0), Value(i_105242)}; call(G.hash_226, undefined, t265725, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t265726[] = {Value(2.0), Value(i_105242)}; call(G.hash_226, undefined, t265726, uint32_t(2)); }))))), TX(17320), Value(0.0)}; invoke(t265723, NM(112), SITE(176014), t265724, uint32_t(5)); }); });
} }
{ double i_105243 = 0.0;
for (; (i_105243 < 9.0); (i_105243 = (i_105243 + 1.0))) {
(void)({ const Value t265728 = p_105239; ({ const Value t265729[] = {Value(({ double t265731 = (0.6 + (i_105243 * 1.2)); (t265731 + (0.5 * num(({ const Value t265730[] = {Value(3.0), Value(i_105243)}; call(G.hash_226, undefined, t265730, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t265732[] = {Value(4.0), Value(i_105243)}; call(G.hash_226, undefined, t265732, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_105243, 3.0)) ? TX(4109) : TX(17321)), Value(0.0)}; invoke(t265728, NM(126), SITE(176015), t265729, uint32_t(6)); }); });
} }
(void)({ const Value t265733 = p_105239; ({ const Value t265734[] = {Value((-0.1)), Value(0.3), add(w_105240, Value(0.2)), Value(0.32), TX(17322), Value(0.0)}; invoke(t265733, NM(126), SITE(176016), t265734, uint32_t(6)); }); });
(void)({ const Value t265735[] = {p_105239, w_105240, TX(17323), Value(0.34)}; call(G.tarmac2_5434, undefined, t265735, uint32_t(4)); });
(void)({ const Value t265736 = p_105239; ({ const Value t265737[] = {Value((-0.1)), Value(0.3), add(w_105240, Value(0.2)), Value(0.025), TX(3704), Value(0.0)}; invoke(t265736, NM(126), SITE(176017), t265737, uint32_t(6)); }); });
{ double a2_105244 = 0.3;
for (; less(Value(a2_105244), w_105240, 0); (void)(a2_105244 = (a2_105244 + 1.35))) {
(void)({ const Value t265739 = p_105239; ({ const Value t265740[] = {Value(a2_105244), Value(0.34), Value(0.07), Value(0.44), TX(4719)}; invoke(t265739, NM(126), SITE(176018), t265740, uint32_t(5)); }); });
} }
(void)({ const Value t265741 = p_105239; ({ const Value t265742[] = {Value((-0.1)), Value(0.62), add(w_105240, Value(0.2)), Value(0.17), ({ const Value t265743 = p_105239; ({ const Value t265744[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4719)}), listed({Value(0.5), TX(4307)}), listed({Value(1.0), TX(1625)})}; invoke(t265743, NM(236), SITE(176019), t265744, uint32_t(7)); }); })}; invoke(t265741, NM(126), SITE(176020), t265742, uint32_t(5)); }); });
(void)({ const Value t265745 = p_105239; ({ const Value t265746[] = {Value((-0.1)), Value(0.695), add(w_105240, Value(0.2)), Value(0.02), TX(1636), Value(0.0)}; invoke(t265745, NM(126), SITE(176021), t265746, uint32_t(6)); }); });
(void)({ const Value t265747 = p_105239; ({ const Value t265748[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265747, NM(126), SITE(176022), t265748, uint32_t(5)); }); });
(void)({ const Value t265749 = p_105239; ({ const Value t265750[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265749, NM(126), SITE(176023), t265750, uint32_t(5)); }); });
(void)({ const Value t265751 = p_105239; ({ const Value t265752[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17274), G.INK20_5413, Value(0.04)}; invoke(t265751, NM(126), SITE(176024), t265752, uint32_t(7)); }); });
(void)({ const Value t265753 = p_105239; ({ const Value t265754[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4166), Value(0.03), Value(0.02)}; invoke(t265753, NM(126), SITE(176025), t265754, uint32_t(8)); }); });
(void)({ const Value t265755 = p_105239; ({ const Value t265756[] = {TX(17324), Value(0.8), Value(1.6), Value(0.3), TX(17325)}; invoke(t265755, NM(122), SITE(176026), t265756, uint32_t(5)); }); });
return undefined;
}
// pjob 168043
Value w20103(const Call& c) { (void)c;     Value q2_105390 = c[0]; 
return made(SHAPE(2748), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17374), listed({listed({Value(1.2), TX(693), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4408), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4408), Value((-5.0)), Value(0.6)})}), Value(function(w20104, "back", 1, {}, 2)), Value(function(w20107, "live", 2, {q2_105390}, 2))});
}
// tapetwo 169667
Value w20344(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4727), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20345, "back", 3, {}, 2)), Value(function(w20346, "live", 3, {}, 2))});
}
// table 170307
Value w20452(const Call& c) { (void)c;     Value q2_106369 = c[0]; 
return made(SHAPE(2769), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4403), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4403), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4403), Value((-8.0)), Value(0.3)})}), Value(function(w20453, "back", 3, {}, 2)), Value(function(w20454, "live", 3, {}, 2)), Value(function(w20462, "over", 1, {}, 2))});
}
// speck2 170455
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value p_106419 = c[0]; Value w_106420 = c[1]; Value h4_106421 = c[2]; Value base10_106422 = c[3]; 
(void)({ const Value t269049 = p_106419; ({ const Value t269050[] = {Value((-0.1)), Value((-0.2)), add(w_106420, Value(0.2)), add(h4_106421, Value(0.4)), base10_106422, Value(0.0)}; invoke(t269049, NM(126), SITE(177511), t269050, uint32_t(6)); }); });
{ double i_106423 = 0.0;
for (; (i_106423 < 420.0); (i_106423 = (i_106423 + 1.0))) {
(void)({ const Value t269052 = p_106419; ({ const Value t269053[] = {Value((num(({ const Value t269054[] = {Value(1.0), Value(i_106423)}; call(G.hash_226, undefined, t269054, uint32_t(2)); })) * num(w_106420))), Value((num(({ const Value t269055[] = {Value(2.0), Value(i_106423)}; call(G.hash_226, undefined, t269055, uint32_t(2)); })) * num(h4_106421))), Value((0.006 * num(w_106420))), Value((0.004 * num(w_106420))), (truthy(Jmod(i_106423, 2.0)) ? TX(17666) : TX(17840)), Value(0.0)}; invoke(t269052, NM(126), SITE(177512), t269053, uint32_t(6)); }); });
} }
return undefined;
}
// envelope 170951
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106784 = c[0]; 
return ({ const Value t269911[] = {Value(0.8), Value(0.0), Value(function(w20583, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20584, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269911, uint32_t(4)); });
}
// function 171146
Value w20623(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106912 = c.fn->held_()[0];  Value p2_106913 = c[0]; 
(void)({ const Value t270204 = p2_106913; ({ const Value t270205[] = {Value(((-0.085) + (0.05 * num(u_106912)))), Value((-0.028)), Value(0.15), Value(0.056), TX(17943), G.INK21_5468, Value(0.002), Value(0.0018)}; invoke(t270204, NM(126), SITE(178041), t270205, uint32_t(8)); }); });
(void)({ const Value t270206 = p2_106913; ({ const Value t270207[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_106912)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_106912)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_106912)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_106912)))), Value((-0.018))})}), TX(18038), G.INK21_5468, Value(0.0014)}; invoke(t270206, NM(221), SITE(178042), t270207, uint32_t(4)); }); });
(void)({ const Value t270208 = p2_106913; ({ const Value t270209[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_106912)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_106912)))), Value(0.02)})}), TX(18039), Value(0.004)}; invoke(t270208, NM(183), SITE(178043), t270209, uint32_t(3)); }); });
(void)({ const Value t270210 = p2_106913; ({ const Value t270211[] = {Value((0.008 + (0.05 * num(u_106912)))), Value(0.006), Value(function(w20624, "", 1, {}, 2)), Value(0.12)}; invoke(t270210, NM(431), SITE(178044), t270211, uint32_t(4)); }); });
(void)({ const Value t270212 = p2_106913; ({ const Value t270213[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17651), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t270212, NM(126), SITE(178045), t270213, uint32_t(8)); }); });
(void)({ const Value t270214 = p2_106913; ({ const Value t270215[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17569), G.INK21_5468, Value(0.002), Value(0.001)}; invoke(t270214, NM(126), SITE(178046), t270215, uint32_t(8)); }); });
(void)({ const Value t270216 = p2_106913; ({ const Value t270217[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17651), Value(0.0)}; invoke(t270216, NM(221), SITE(178047), t270217, uint32_t(3)); }); });
return undefined;
}
// function 171324
Value w20659(const Call& c) { (void)c;     Value q2_107014 = c[0]; 
return element(q2_107014, 1.0);
}
// skip 171348
Value w20663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 171386
Value w20669(const Call& c) { Globals& G = *now_; (void)c;   const Value o_107032 = c.fn->held_()[0];  Value c2_107044 = c[0]; Value k_107045 = c[1]; 
const Value t270547 = listOf((truthy(lengthOf(get(o_107032, NM(1046), SITE(178275)), SITE(178276))) ? get(o_107032, NM(1046), SITE(178274)) : listed({Value(0.03), Value(1.6)}))); Value hx7_107046 = element(t270547, 0.0); Value hy2_107047 = element(t270547, 1.0); double X_107048 = ({ double t270549 = (num(hx7_107046) * num(k_107045)); (t270549 * num(({ const Value t270548 = get(o_107032, NM(114), SITE(178277)); truthy(t270548) ? t270548 : Value(1.0); }))); }); double Y_107049 = ((-num(hy2_107047)) * num(k_107045));
(void)({ const Value t270550 = TX(337); set(c2_107044, NM(25), t270550, SITE(178278)); t270550; });
(void)({ const Value t270551 = G.INK21_5468; set(c2_107044, NM(158), t270551, SITE(178279)); t270551; });
(void)({ const double t270552 = Jmax(1.0, (0.012 * num(k_107045))); set(c2_107044, NM(162), Value(t270552), SITE(178280)); t270552; });
(void)({ const Value t270553 = c2_107044; invoke(t270553, NM(159), SITE(178281), nullptr, uint32_t(0)); });
(void)({ const Value t270554 = c2_107044; ({ const Value t270555[] = {Value(X_107048), Value(Y_107049), Value((0.155 * num(k_107045))), Value(0.0), G.TAU86_5467}; invoke(t270554, NM(175), SITE(178282), t270555, uint32_t(5)); }); });
(void)({ const Value t270556 = c2_107044; invoke(t270556, NM(161), SITE(178283), nullptr, uint32_t(0)); });
(void)({ const Value t270557 = c2_107044; invoke(t270557, NM(163), SITE(178284), nullptr, uint32_t(0)); });
(void)({ const Value t270558 = TX(234); set(c2_107044, NM(25), t270558, SITE(178285)); t270558; });
(void)({ const Value t270559 = c2_107044; invoke(t270559, NM(159), SITE(178286), nullptr, uint32_t(0)); });
(void)({ const Value t270560 = c2_107044; ({ const Value t270561[] = {Value((X_107048 + ((equal(get(o_107032, NM(114), SITE(178287)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_107045)))), Value((Y_107049 - (0.05 * num(k_107045)))), Value((0.14 * num(k_107045))), Value((0.085 * num(k_107045))), Value((0.02 * num(k_107045)))}; invoke(t270560, NM(1508), SITE(178288), t270561, uint32_t(5)); }); });
(void)({ const Value t270562 = c2_107044; invoke(t270562, NM(161), SITE(178289), nullptr, uint32_t(0)); });
return undefined;
}
// me 171770
Value w20728(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_107163 = ({ const Value t271084 = get(f5177(get(self, NM(77), SITE(178839))), NM(930), SITE(178840)); truthy(t271084) ? t271084 : element(get(get(self, NM(77), SITE(178841)), NM(1391), SITE(178842)), 0.0); });
return (truthy(c2_107163) ? made(SHAPE(1043), {get(c2_107163, NM(110), SITE(178843)), ({ const Value t271085[] = {c2_107163}; call(G.coatOf_4694, undefined, t271085, uint32_t(1)); })}) : null);
}
// done 172052
Value w20767(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_107224 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(179259)), NM(2035), SITE(179260)))) {
(void)eraseName(get(get(self, NM(77), SITE(179261)), NM(2035), SITE(179262)), NM(1290));
}
Value was_107225 = get(self, NM(77), SITE(179263));
(void)({ const Value t271464 = f5124(get(self, NM(77), SITE(179264)), r_107224); set(self, NM(77), t271464, SITE(179265)); t271464; });
(void)({ const Value t271465 = self; ({ const Value t271466[] = {was_107225}; invoke(t271465, NM(2112), SITE(179266), t271466, uint32_t(1)); }); });
if (truthy(({ const Value t271472 = ({ const Value t271467 = listed({TX(3342), TX(3344)}); ({ const Value t271468[] = {({ Value t271470; t271470 = ({ const Value t271471 = get(get(self, NM(77), SITE(179267)), NM(2035), SITE(179268)); if (t271471.none()) goto L271469; get(t271471, NM(1756), SITE(179269)); }); L271469: t271470; })}; invoke(t271467, NM(277), SITE(179270), t271468, uint32_t(1)); }); }); !truthy(t271472) ? t271472 : Value(!truthy(get(get(get(self, NM(77), SITE(179271)), NM(2035), SITE(179272)), NM(2134), SITE(179273)))); }))) {
(void)({ const Value t271474 = ({ const Value t271473[] = {get(self, NM(77), SITE(179274)), TX(3335)}; call(G.act2_6795, undefined, t271473, uint32_t(2)); }); set(self, NM(77), t271474, SITE(179275)); t271474; });
}
(void)({ const Value t271475 = self; ({ const Value t271476[] = {TX(3025), was_107225, get(self, NM(77), SITE(179276))}; invoke(t271475, NM(1125), SITE(179277), t271476, uint32_t(3)); }); });
(void)({ const Value t271477 = self; invoke(t271477, NM(31), SITE(179278), nullptr, uint32_t(0)); });
return ({ Value t271479; t271479 = ({ const Value t271482 = ({ const Value t271481 = ({ const Value t271480 = get(get(self, NM(77), SITE(179279)), NM(2035), SITE(179280)); truthy(t271480) ? t271480 : get(get(self, NM(77), SITE(179281)), NM(1994), SITE(179282)); }); if (t271481.none()) goto L271478; get(t271481, NM(1982), SITE(179283)); }); if (t271482.none()) goto L271478; get(t271482, NM(37), SITE(179284)); }); L271478: t271479; });
}
// function 172345
Value w20877(const Call& c) { (void)c;   const Value main_107486 = c.fn->held_()[0];  Value c2_107488 = c[0]; 
return Value(!equal(c2_107488, main_107486));
}
// read5 172490
Value w20926(const Call& c) { (void)c;     Value f3_107579 = c[0]; 
return ({ const Value t272686 = ({ const Value t272684[] = {({ const Value t272685[] = {glue({TX(18396), f3_107579, TX(14131)}), TX(13392)}; construct(global(NM(3257), SITE(180522)), t272685, uint32_t(2)); })}; call(global(NM(1208), SITE(180521)), undefined, t272684, uint32_t(1)); }); ({ const Value t272687[] = {Value(function(w20927, "", 1, {}, 2))}; invoke(t272686, NM(1219), SITE(180523), t272687, uint32_t(1)); }); });
}
// function 172593
Value w20941(const Call& c) { (void)c;      
return Value(1.0);
}
// function 172854
Value w20970(const Call& c) { Globals& G = *now_; (void)c;   const Value g_107626 = c.fn->held_()[0]; const Value k_107627 = c.fn->held_()[1];  Value __107628 = c[0]; Value n3_107629 = c[1]; 
return ({ const Value t272861[] = {g_107626, Value((num(n3_107629) * num(k_107627)))}; call(G.along2_4364, undefined, t272861, uint32_t(2)); });
}
// function 172968
Value w20977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273086 = G.pa_5566; ({ const Value t273087[] = {Value(0.0), TX(62)}; invoke(t273086, NM(967), SITE(180882), t273087, uint32_t(2)); }); });
}
// crank6 173795
Value w21063(const Call& c) { Globals& G = *now_; (void)c;     Value v_107745 = c[0]; 
(void)(G.cranking_5726 = v_107745);
if (truthy(v_107745)) {
(void)({ const Value t273592 = G.host3_5565; ({ const Value t273593[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value((truthy(get(G.S36_5584, NM(1722), SITE(181397))) ? num(get(get(G.S36_5584, NM(2327), SITE(181395)), NM(4054), SITE(181396))) : 0.0))})}; invoke(t273592, NM(2318), SITE(181398), t273593, uint32_t(2)); }); });
}
(void)({ const Value t273594 = G.host3_5565; ({ const Value t273595[] = {TX(1144), made(SHAPE(61), {v_107745})}; invoke(t273594, NM(2318), SITE(181399), t273595, uint32_t(2)); }); });
return undefined;
}
// function 173920
Value w21098(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6024();
if (equal(get(G.S36_5584, NM(1019), SITE(181493)), TX(38))) {
(void)f6044();
}
return undefined;
}
// function 174230
Value w21150(const Call& c) { (void)c;   const Value fr_107828 = c.fn->held_()[0]; const Value m3_107827 = c.fn->held_()[1];  const Value t273960 = listOf(c[0]); Value g_107829 = element(t273960, 0.0); Value ks_107830 = element(t273960, 1.0); 
Value q2_107831 = ({ const Value t273963 = ({ const Value t273961 = ks_107830; ({ const Value t273962[] = {Value(function(w21151, "", 1, {fr_107828, m3_107827}, 2))}; invoke(t273961, NM(16), SITE(181795), t273962, uint32_t(1)); }); }); ({ const Value t273964[] = {TX(2)}; invoke(t273963, NM(17), SITE(181796), t273964, uint32_t(1)); }); });
return ({ const Value t273965 = q2_107831; !truthy(t273965) ? t273965 : glue({TX(4777), g_107829, TX(2647), q2_107831}); });
}
// padPut 174301
Value w21194(const Call& c) { Globals& G = *now_; (void)c;     Value o_107902 = c[0]; 
Value c2_107903 = ({ Obj* t274263 = object(3); copyInto(t274263, ({ const Value t274264 = G.store4_4339; ({ const Value t274265[] = {TX(93), Value(object())}; invoke(t274264, NM(176), SITE(182072), t274265, uint32_t(2)); }); })); copyInto(t274263, o_107902); t274263->put(NM(167), Value(2.0)); Value{t274263}; }); Value base10_107904 = ({ const Value t274266[] = {get(c2_107903, NM(2384), SITE(182073)), ({ const Value t274267[] = {c2_107903}; call(G.feet2_5813, undefined, t274267, uint32_t(1)); })}; call(G.layout3_4557, undefined, t274266, uint32_t(2)); });
if (truthy(get(c2_107903, NM(16), SITE(182074)))) {
(void)({ const Value t274274 = ({ const Value t274268 = global(NM(50), SITE(182075)); ({ const Value t274269[] = {({ const Value t274272 = ({ const Value t274270 = global(NM(50), SITE(182076)); ({ const Value t274271[] = {get(c2_107903, NM(16), SITE(182077))}; invoke(t274270, NM(51), SITE(182078), t274271, uint32_t(1)); }); }); ({ const Value t274273[] = {Value(function(w21195, "", 1, {base10_107904}, 2))}; invoke(t274272, NM(52), SITE(182079), t274273, uint32_t(1)); }); })}; invoke(t274268, NM(1082), SITE(182080), t274269, uint32_t(1)); }); }); set(c2_107903, NM(16), t274274, SITE(182081)); t274274; });
}
(void)({ const Value t274275 = G.store4_4339; ({ const Value t274276[] = {TX(93), c2_107903}; invoke(t274275, NM(179), SITE(182082), t274276, uint32_t(2)); }); });
(void)f6079();
return undefined;
}
// function 174612
Value w21243(const Call& c) { Globals& G = *now_; (void)c;     Value e_107957 = c[0]; 
if (equal(get(get(e_107957, NM(3548), SITE(182390)), NM(49), SITE(182391)), TX(18903))) {
{
(void)({ const Value t274642 = G.drivers_4341; ({ const Value t274643[] = {get(get(e_107957, NM(3548), SITE(182392)), NM(495), SITE(182393))}; invoke(t274642, NM(4066), SITE(182394), t274643, uint32_t(1)); }); });
(void)f6063();
(void)f6061(G.sheet9_5780, Value(true));
}
}
return undefined;
}
// gauges 174734
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5584;
}
// first2 174935
Value w21307(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107998 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
return ({ const Value t274832 = ({ const Value t274830 = l_107998; ({ const Value t274831[] = {Value(function(w21308, "", 1, {}, 2))}; invoke(t274830, NM(355), SITE(182555), t274831, uint32_t(1)); }); }); truthy(t274832) ? t274832 : element(l_107998, 0.0); });
}
// function 175902
Value w21397(const Call& c) { (void)c;     Value w_108081 = c[0]; 
Value f3_108082 = ({ const Value t275155[] = {TX(18970), glue({TX(18971), ({ const Value t275156[] = {add(add(TX(18972), w_108081), TX(18973)), TX(13392)}; construct(global(NM(3257), SITE(182901)), t275156, uint32_t(2)); }), TX(21)}), made(SHAPE(2915), {w_108081})}; construct(global(NM(4079), SITE(182902)), t275155, uint32_t(3)); });
(void)({ const Value t275157 = get(global(NM(4078), SITE(182903)), NM(3992), SITE(182904)); ({ const Value t275158[] = {f3_108082}; invoke(t275157, NM(232), SITE(182905), t275158, uint32_t(1)); }); });
return ({ const Value t275159 = f3_108082; invoke(t275159, NM(570), SITE(182906), nullptr, uint32_t(0)); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f7, "draw.js:153 ground"},
{(const void*)w79, "shadows.js:37 function"},
{(const void*)w109, "mould.js:22 moveTo"},
{(const void*)f173, "waterface.js:8 at14"},
{(const void*)f176, "waterface.js:21 put6"},
{(const void*)f253, "alpsview.js:177 H6"},
{(const void*)w322, "road.js:121 function"},
{(const void*)w346, "road.js:138 function"},
{(const void*)f434, "road.js:207 each4"},
{(const void*)f435, "road.js:208 list5"}, {(const void*)w435, "road.js:208 list5"},
{(const void*)f497, "roaddrivers.js:69 manners"},
{(const void*)f505, "roadsolid.js:26 inside5"},
{(const void*)f510, "massif.js:18 skyline"},
{(const void*)w549, "figure.js:175 function"},
{(const void*)w579, "figure.js:208 bag"},
{(const void*)w595, "figure.js:211 pistol"},
{(const void*)w636, "figure.js:215 pan"},
{(const void*)w1199, "stationwild.js:56 function"},
{(const void*)g1201, "stationwild.js:56 function"}, {(const void*)w1201, "stationwild.js:56 function"},
{(const void*)w1213, "stationwild.js:59 function"},
{(const void*)g1338, "stationmoonrest.js:30 function"}, {(const void*)w1338, "stationmoonrest.js:30 function"},
{(const void*)w1357, "stationmoonrest.js:38 function"},
{(const void*)f1733, "clouds.js:204 high4"},
{(const void*)f1742, "clouds.js:255 valley2"},
{(const void*)f1743, "clouds.js:257 deep4"},
{(const void*)w1756, "weather.js:221 startAt"},
{(const void*)w1765, "weatherview.js:22 function"},
{(const void*)f1840, "roadpaint.js:16 col"},
{(const void*)w1844, "roadpaint.js:18 function"},
{(const void*)f1940, "light.js:109 mean"},
{(const void*)f2028, "roadview.js:379 fronts14"}, {(const void*)w2028, "roadview.js:379 fronts14"},
{(const void*)w2051, "roadview.js:427 function"},
{(const void*)f2082, "roadview.js:481 littles13"},
{(const void*)f2441, "nevadaview.js:312 fronts4"}, {(const void*)w2441, "nevadaview.js:312 fronts4"},
{(const void*)f2483, "nevadaland.js:71 dumps"},
{(const void*)f2488, "nevadaland.js:90 dim12"},
{(const void*)f2519, "nevadaland.js:156 stripFronts"},
{(const void*)w2616, "africalittles.js:21 function"},
{(const void*)w2671, "stalls.js:32 function"},
{(const void*)f2709, "asiaview.js:85 path4"},
{(const void*)w2773, "asiaview.js:386 function"},
{(const void*)w2827, "asiaplaces.js:133 function"},
{(const void*)f2844, "africaplaces.js:45 at14"},
{(const void*)f2898, "floridaview.js:86 out10"},
{(const void*)f2946, "floridaplaces.js:48 sloughs"},
{(const void*)w2976, "floridaplaces.js:116 function"},
{(const void*)f2984, "floridaplaces.js:133 fronts12"}, {(const void*)w2984, "floridaplaces.js:133 fronts12"},
{(const void*)w3008, "moonlock.js:48 function"},
{(const void*)f3050, "mooncity.js:38 hanging"},
{(const void*)f3084, "mooncity.js:95 P14"}, {(const void*)w3084, "mooncity.js:95 P14"},
{(const void*)w3105, "mooncity.js:108 function"},
{(const void*)w3200, "mooncity.js:211 function"},
{(const void*)f3235, "moonsky.js:10 bent"},
{(const void*)f3285, "moonlockview.js:93 strip5"},
{(const void*)f3289, "moonlockview.js:99 slab"},
{(const void*)w3625, "japanroad.js:7 centre"},
{(const void*)f3644, "japanview.js:9 over16"}, {(const void*)w3644, "japanview.js:9 over16"},
{(const void*)w3706, "gallery.js:17 function"},
{(const void*)f3733, "borewall.js:6 F6"},
{(const void*)w3759, "borewall.js:47 function"},
{(const void*)f4055, "form3.js:192 e"},
{(const void*)f4111, "houses.js:54 one8"},
{(const void*)w4160, "meet.js:10 across"},
{(const void*)w4287, "cliffs.js:16 quad2"},
{(const void*)w4323, "skin.js:15 function"},
{(const void*)w4338, "skin.js:22 function"},
{(const void*)w4340, "skin.js:22 function"},
{(const void*)f4348, "skin.js:30 big3"},
{(const void*)w4371, "solid.js:12 tone"},
{(const void*)w4437, "solid.js:65 function"},
{(const void*)w4520, "solid.js:131 function"},
{(const void*)f4564, "traffic.js:31 rl"},
{(const void*)f4602, "traffic.js:395 stern"},
{(const void*)f4617, "traffic.js:623 monowheel"},
{(const void*)w4651, "moonview.js:28 function"},
{(const void*)w4658, "moonview.js:38 function"},
{(const void*)w4703, "fork.js:24 function"},
{(const void*)w4741, "carbook.js:18 table10"},
{(const void*)f4774, "rival.js:12 D9"},
{(const void*)w4894, "builder.js:47 step"},
{(const void*)w5035, "career.js:413 function"},
{(const void*)w5053, "career.js:439 function"},
{(const void*)f5056, "career.js:465 sponsorOffers"}, {(const void*)w5056, "career.js:465 sponsorOffers"},
{(const void*)f5111, "career.js:739 drawThem"},
{(const void*)w5180, "career.js:923 function"},
{(const void*)w5236, "shopyard.js:19 function"},
{(const void*)w5266, "shoprudy.js:36 function"},
{(const void*)w5271, "shoprudy.js:39 function"},
{(const void*)w5407, "shopollie.js:94 function"},
{(const void*)w5440, "shopdrive.js:31 function"},
{(const void*)f5671, "shopshed.js:250 x"},
{(const void*)w5685, "shopshed.js:263 function"},
{(const void*)f5732, "shopshed.js:300 filmOf"},
{(const void*)w5858, "shopacts.js:177 function"},
{(const void*)w5932, "shopbig.js:15 at"},
{(const void*)w5962, "shopbig.js:54 function"},
{(const void*)f5995, "storynear.js:89 nail"},
{(const void*)w6171, "draw.js:115 function"},
{(const void*)f6259, "dials2.js:10 kmOf"},
{(const void*)w6327, "dials2.js:182 live"},
{(const void*)w6517, "dials.js:137 ticks"},
{(const void*)w6669, "dials.js:421 X"},
{(const void*)w6704, "dials.js:455 back"},
{(const void*)w6760, "clocks.js:8 parts"},
{(const void*)w6864, "clocks.js:272 write"},
{(const void*)w6993, "motion.js:47 step"},
{(const void*)w7029, "built.js:28 mirrored"},
{(const void*)w7051, "puff.js:3 make"},
{(const void*)w7057, "sightnames.js:48 function"},
{(const void*)w7185, "germanyview.js:89 r"},
{(const void*)w7217, "germanchurches.js:29 draw"},
{(const void*)w7370, "alpsview.js:139 sleigh"},
{(const void*)w7373, "alpsview.js:142 wedding"},
{(const void*)w7473, "germanysights.js:149 function"},
{(const void*)w7656, "germanylittles.js:107 lanterns"},
{(const void*)w7661, "germanylittles.js:116 boars"},
{(const void*)w7702, "roadfine.js:6 line2"},
{(const void*)w7769, "roaddrivers.js:77 drive"},
{(const void*)w7857, "roadclose.js:91 function"},
{(const void*)w8050, "figure.js:19 argue"},
{(const void*)w8059, "figure.js:28 cough"},
{(const void*)w8096, "figure.js:66 drum"},
{(const void*)w8117, "figure.js:87 fill"},
{(const void*)w8142, "figure.js:112 scratch"},
{(const void*)w8159, "figure.js:130 creep"},
{(const void*)w8171, "fauna.js:10 function"},
{(const void*)w8245, "roadside.js:47 function"},
{(const void*)w8378, "roadstop.js:127 function"},
{(const void*)w8472, "stationrest.js:32 function"},
{(const void*)w8708, "stationlife.js:186 function"},
{(const void*)w8802, "stationlife.js:263 pram"},
{(const void*)w8830, "roadsky.js:42 function"},
{(const void*)w8895, "bodylight.js:5 clamp7"},
{(const void*)w8919, "paint.js:83 draw"},
{(const void*)w8931, "paint.js:106 darkRed"},
{(const void*)w8985, "carart.js:1330 function"},
{(const void*)w9037, "shopthings.js:1 SIZE"},
{(const void*)w9059, "shopthings.js:1 extinguisher"},
{(const void*)w9168, "roadage.js:125 function"},
{(const void*)w9193, "roadage.js:157 function"},
{(const void*)w9228, "cloudpaint.js:139 function"},
{(const void*)w9249, "cloudpaint.js:175 deck"},
{(const void*)w9359, "wild.js:57 seat"},
{(const void*)w9377, "wild.js:83 P14"},
{(const void*)w9487, "shopthings.js:5 mix6"},
{(const void*)w9513, "shopthings.js:39 fade"},
{(const void*)w9676, "roaddust.js:53 function"},
{(const void*)w9718, "light.js:160 constructor"},
{(const void*)w9787, "roadview.js:125 function"},
{(const void*)w9800, "roadview.js:150 edgeOf"},
{(const void*)w10034, "alpslittles.js:49 cowfight"},
{(const void*)w10154, "nevadaview.js:188 crater"},
{(const void*)w10214, "nevadaview.js:276 function"},
{(const void*)w10293, "nevadaland.js:78 share"},
{(const void*)w10317, "nevadaland.js:148 function"},
{(const void*)w10334, "nevadaregions.js:8 function"},
{(const void*)w10383, "nevadasights.js:8 function"},
{(const void*)w10405, "nevadasights.js:36 rockpile"},
{(const void*)w10458, "nevadasights.js:96 logcabins"},
{(const void*)w10466, "nevadasights.js:104 function"},
{(const void*)w10559, "nevadalittles.js:48 bouldering"},
{(const void*)w10719, "nevadacity.js:88 rimpoint"},
{(const void*)w10723, "nevadacity.js:100 rimlodge"},
{(const void*)w10796, "africaplants.js:32 thorn"},
{(const void*)w10827, "africahouses.js:34 smoke2"},
{(const void*)w10911, "africalittles.js:73 fireside"},
{(const void*)w10965, "africaview.js:29 function"},
{(const void*)w10993, "africaview.js:54 function"},
{(const void*)w11017, "africaview.js:73 quivers"},
{(const void*)w11058, "stalls.js:22 function"},
{(const void*)w11127, "africamarket.js:56 kinds"},
{(const void*)w11139, "asiaview.js:9 near6"},
{(const void*)w11149, "asiaview.js:15 box"},
{(const void*)w11159, "asiaview.js:33 set6"},
{(const void*)f11198, "asiaview.js:188 draw4"},
{(const void*)w11227, "asiaview.js:263 function"},
{(const void*)w11273, "asiaview.js:338 ricedry"},
{(const void*)w11338, "asiaplaces.js:161 function"},
{(const void*)w11394, "asiaplaces.js:214 function"},
{(const void*)w11431, "africaplaces.js:17 roll"},
{(const void*)w11486, "africaplaces.js:162 function"},
{(const void*)w11538, "africaplaces.js:227 clovemats"},
{(const void*)w11700, "asia.js:18 function"},
{(const void*)w11725, "asia.js:106 species"},
{(const void*)w11747, "floridaview.js:22 slashpine"},
{(const void*)w11768, "floridaview.js:48 function"},
{(const void*)w12067, "floridaplaces.js:245 function"},
{(const void*)w12186, "florida.js:83 species"},
{(const void*)w12365, "moontown.js:85 slide"},
{(const void*)w12370, "moontown.js:91 statue"},
{(const void*)w12381, "moontown.js:105 pong"},
{(const void*)f12443, "mooncity.js:127 P14"}, {(const void*)w12443, "mooncity.js:127 P14"},
{(const void*)w12617, "dreamview.js:107 deepdish"},
{(const void*)w12686, "japankit.js:11 span4"},
{(const void*)w12877, "japanplaces.js:40 function"},
{(const void*)w12899, "japanplaces.js:63 function"},
{(const void*)w12981, "japanlittles.js:62 function"},
{(const void*)w13063, "japanlittles.js:144 function"},
{(const void*)w13078, "japancars.js:34 function"},
{(const void*)w13136, "japan.js:83 species"},
{(const void*)w13209, "coarse.js:9 dryOf"},
{(const void*)w13213, "steam.js:4 vents"},
{(const void*)f13264, "rails.js:77 wheels2"},
{(const void*)w13323, "sites.js:61 mast"},
{(const void*)w13351, "sites.js:102 power"},
{(const void*)w13375, "sites.js:137 odds"},
{(const void*)w13472, "stop.js:13 flat"},
{(const void*)f13598, "moon.js:92 wr"},
{(const void*)w13692, "moon.js:157 function"},
{(const void*)w13806, "form3.js:46 curled"},
{(const void*)w13826, "form3.js:101 function"},
{(const void*)w13932, "wetland.js:6 ditch"},
{(const void*)w14026, "scene.js:117 function"},
{(const void*)f14043, "scene.js:130 free4"}, {(const void*)w14043, "scene.js:130 free4"},
{(const void*)w14344, "traffic.js:84 nose"},
{(const void*)w14368, "traffic.js:132 over"},
{(const void*)w14400, "traffic.js:197 nose"},
{(const void*)w14416, "traffic.js:235 lid"},
{(const void*)w14721, "eight.js:123 front"},
{(const void*)w14852, "young.js:459 function"},
{(const void*)w14882, "young.js:714 bonnet"},
{(const void*)w14940, "street.js:376 rear"},
{(const void*)w14950, "street.js:484 rear"},
{(const void*)w15064, "cars3.js:125 front"},
{(const void*)w15066, "cars3.js:143 bonnet"},
{(const void*)w15071, "cars3.js:182 front"},
{(const void*)w15078, "cars3.js:259 bonnet"},
{(const void*)w15089, "cars3.js:357 front"},
{(const void*)w15127, "cars2.js:228 front"},
{(const void*)f15232, "hoods.js:87 at0"},
{(const void*)w15243, "hoods.js:100 draw"},
{(const void*)w15279, "out.js:22 function"},
{(const void*)w15406, "moonview.js:7 constructor"},
{(const void*)w15447, "moonview.js:93 glows"},
{(const void*)w15458, "folk.js:26 throws"},
{(const void*)f15514, "others.js:60 P14"}, {(const void*)w15514, "others.js:60 P14"},
{(const void*)w15516, "fall.js:5 function"},
{(const void*)w15528, "fall.js:35 trail"},
{(const void*)w15609, "view.js:73 function"},
{(const void*)f15648, "view.js:151 add10"},
{(const void*)w15684, "room.js:45 function"},
{(const void*)w15712, "young.js:33 door"},
{(const void*)w15720, "street.js:5 opener"},
{(const void*)w15850, "glass.js:17 draw"},
{(const void*)w15919, "scene.js:147 clap"},
{(const void*)w15986, "scene.js:397 function"},
{(const void*)w15990, "scene.js:404 kicked"},
{(const void*)f16035, "scene.js:606 T4"},
{(const void*)w16346, "crowd.js:164 tick"},
{(const void*)w16420, "surroundlife.js:7 week"},
{(const void*)w16520, "surroundlife.js:112 function"},
{(const void*)w16634, "surroundlife.js:210 function"},
{(const void*)w16661, "surround.js:50 function"},
{(const void*)w16663, "surround.js:52 function"},
{(const void*)w16779, "surround.js:164 function"},
{(const void*)w16822, "surround.js:222 function"},
{(const void*)f16971, "station.js:218 n3"},
{(const void*)w16999, "radio.js:38 function"},
{(const void*)w17017, "announcer.js:27 function"},
{(const void*)w17084, "announcer.js:95 function"},
{(const void*)w17095, "announcer.js:104 function"},
{(const void*)f17164, "stage.js:119 pts3"},
{(const void*)w17251, "venue.js:107 function"},
{(const void*)w17291, "venue.js:157 function"},
{(const void*)f17303, "venue.js:164 seen2"},
{(const void*)w17379, "tour.js:47 news"},
{(const void*)w17537, "rumble.js:16 lasting"},
{(const void*)w17600, "story.js:110 none"},
{(const void*)w17676, "story.js:252 tease"},
{(const void*)w17786, "story.js:432 log"},
{(const void*)w17819, "story.js:502 out7"},
{(const void*)w17968, "career.js:320 spell2"},
{(const void*)w18056, "career.js:495 text"},
{(const void*)w18176, "career.js:613 function"},
{(const void*)w18192, "career.js:634 on"},
{(const void*)f18221, "career.js:667 k"},
{(const void*)w18240, "career.js:780 clampDial"},
{(const void*)w18290, "career.js:966 function"},
{(const void*)w18299, "career.js:967 function"},
{(const void*)w18389, "career.js:1039 function"},
{(const void*)w18415, "career.js:1049 diary"},
{(const void*)w18454, "careerrun.js:52 pass"},
{(const void*)w18472, "careerrun.js:85 function"},
{(const void*)w18569, "shopcar.js:40 function"},
{(const void*)w18604, "shopmarta.js:50 function"},
{(const void*)w18611, "shopway.js:17 function"},
{(const void*)w18668, "shopunder.js:43 highFor"},
{(const void*)w18678, "shopollie.js:31 kettle"},
{(const void*)w18752, "shopollie.js:121 state"},
{(const void*)w18755, "shopollie.js:126 answer"},
{(const void*)w18775, "shopollie.js:177 function"},
{(const void*)w18781, "shopollie.js:179 at"},
{(const void*)w18824, "shophome.js:1 ALWAYS"},
{(const void*)w18864, "shopdrive.js:4 function"},
{(const void*)w18868, "shopdrive.js:7 hex12"},
{(const void*)w18932, "shophome.js:34 piston"},
{(const void*)f18942, "shophome.js:77 dim12"},
{(const void*)w19008, "shophome.js:134 function"},
{(const void*)w19010, "shophome.js:135 function"},
{(const void*)w19148, "shopshed.js:156 function"},
{(const void*)w19282, "shoplife.js:37 function"},
{(const void*)w19299, "shoplife.js:44 function"},
{(const void*)w19478, "shop.js:79 paint"},
{(const void*)w19814, "firstevening.js:61 frame"},
{(const void*)w19845, "firstevening.js:143 function"},
{(const void*)w19847, "firstevening.js:145 function"},
{(const void*)w19887, "firstevening.js:181 function"},
{(const void*)f19983, "lastweek.js:51 make6"},
{(const void*)w19987, "lastweek.js:54 function"},
{(const void*)w20032, "weekcard.js:49 function"},
{(const void*)w20045, "weekcard.js:65 back"},
{(const void*)w20103, "weekcard.js:118 pjob"},
{(const void*)w20344, "storyart.js:95 tapetwo"},
{(const void*)w20452, "storyart.js:144 table"},
{(const void*)w20469, "storyart.js:162 speck2"},
{(const void*)w20582, "storyart.js:208 envelope"},
{(const void*)w20623, "storyart.js:221 function"},
{(const void*)w20659, "storyart.js:246 function"},
{(const void*)w20663, "storyart.js:250 skip"},
{(const void*)w20669, "storyart.js:259 function"},
{(const void*)w20728, "careerview.js:71 me"},
{(const void*)w20767, "careerview.js:124 done"},
{(const void*)w20877, "careerview.js:250 function"},
{(const void*)w20926, "main.js:20 read5"},
{(const void*)w20941, "main.js:42 function"},
{(const void*)w20970, "main.js:111 function"},
{(const void*)w20977, "main.js:133 function"},
{(const void*)w21063, "main.js:287 crank6"},
{(const void*)w21098, "main.js:301 function"},
{(const void*)w21150, "main.js:366 function"},
{(const void*)w21194, "main.js:399 padPut"},
{(const void*)w21243, "main.js:443 function"},
{(const void*)w21259, "main.js:465 gauges"},
{(const void*)w21307, "main.js:494 first2"},
{(const void*)w21397, "makerwork.js:6 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
