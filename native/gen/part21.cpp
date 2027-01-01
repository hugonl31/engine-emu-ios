#include "game.hpp"
// fanPalm 9110
Value f9(Value s2_8591, double R6_8592, double w_8593, double old3_8594, Value rough_8595) { if (missing(old3_8594)) old3_8594 = 5.0; if (missing(rough_8595)) rough_8595 = Value(false); 
double lean6_8597 = ((num(f10(1.0, 1.0, s2_8591)) - 0.5) * 0.06); double hy2_8598 = (1.0 - (R6_8592 * 0.97)); Value parts5_8599 = Value(array()); Value fans_8600 = Value(array());

{ double i_8626 = 0.0;
for (; (i_8626 < 5.0); (i_8626 = (i_8626 + 1.0))) {
{
double a2_8627 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8626 + 0.2); (t124 + (0.6 * num(f10(i_8626, 3.0, s2_8591)))); })) / 5.0));
(void)({ double t125 = (R6_8592 * (0.4 + (0.14 * num(f10(i_8626, 7.0, s2_8591))))); f12(a2_8627, (R6_8592 * 0.16), t125, 2.2, (truthy(rough_8595) ? 3.0 : 5.0), 1.0, lean6_8597, hy2_8598, R6_8592, parts5_8599, fans_8600, s2_8591); });
}
} }
{ double i_8628 = 0.0;
for (; (i_8628 < 11.0); (i_8628 = (i_8628 + 1.0))) {
{
double a2_8629 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8628; (t127 + (0.8 * (num(f10(i_8628, 4.0, s2_8591)) - 0.5))); })) / 10.0)); bool broad2_8630 = !(Jmod(i_8628, 3.0) == 1.0); Value far_2_8631 = f10(i_8628, 5.0, s2_8591);
(void)({ double t128 = (R6_8592 * (0.38 + (0.22 * num(far_2_8631)))); double t129 = (R6_8592 * (broad2_8630 ? (0.36 + (0.14 * num(f10(i_8628, 8.0, s2_8591)))) : 0.46)); double t130 = (broad2_8630 ? (1.5 + (0.5 * num(f10(i_8628, 9.0, s2_8591)))) : 0.5); f12(a2_8629, t128, t129, t130, (broad2_8630 ? (truthy(rough_8595) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8597, hy2_8598, R6_8592, parts5_8599, fans_8600, s2_8591); });
}
} }
double foot8_8603 = (hy2_8598 - (R6_8592 * 0.1)); Value trunk3_8604 = listed({listed({Value(((-w_8593) * 1.35)), Value(0.0)}), listed({Value(((-w_8593) * 0.95)), Value(0.05)}), listed({Value(((lean6_8597 * 0.4) - (w_8593 * 0.8))), Value(0.5)}), listed({Value((lean6_8597 - (w_8593 * 0.75))), Value(foot8_8603)}), listed({Value((lean6_8597 + (w_8593 * 0.75))), Value(foot8_8603)}), listed({Value(((lean6_8597 * 0.4) + (w_8593 * 0.8))), Value(0.5)}), listed({Value((w_8593 * 0.95)), Value(0.05)}), listed({Value((w_8593 * 1.35)), Value(0.0)})}); Value wood5_8605 = listed({f11(trunk3_8604)});
(void)({ const Value t131 = parts5_8599; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8597), Value(R6_8592), Value(hy2_8598)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8633 = 0.0;
for (; (i_8633 < old3_8594); (i_8633 = (i_8633 + 1.0))) {
{
double d_8634 = ((old3_8594 > 1.0) ? (((i_8633 / (old3_8594 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8635 = (R6_8592 * (0.62 + (0.22 * num(f10(i_8633, 6.0, s2_8591))))); double x_8636 = (lean6_8597 + ((d_8634 * R6_8592) * 0.4)); double k_8637 = (R6_8592 * 0.07);
(void)({ const Value t136 = wood5_8605; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8597 + (d_8634 * w_8593))), Value((hy2_8598 + (R6_8592 * 0.04)))}), listed({Value((x_8636 - k_8637)), Value((hy2_8598 - (L5_8635 * 0.7)))}), listed({Value((x_8636 - (k_8637 * 0.2))), Value((hy2_8598 - L5_8635))}), listed({Value((x_8636 + (k_8637 * 0.5))), Value((hy2_8598 - (L5_8635 * 0.86)))}), listed({Value((x_8636 + k_8637)), Value((hy2_8598 - (L5_8635 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8606 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8604); spread(t140, parts5_8599); Value{t140}; }), trunk3_8604, wood5_8605, fans_8600})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8606, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8593)), Value(0.0)}), listed({Value((lean6_8597 - (w_8593 * 0.8))), Value((hy2_8598 - (R6_8592 * 0.5)))}), listed({Value((lean6_8597 - (R6_8592 * 0.7))), Value((hy2_8598 - (R6_8592 * 0.5)))}), listed({Value((lean6_8597 - R6_8592)), Value((hy2_8598 + (R6_8592 * 0.1)))}), listed({Value((lean6_8597 - (R6_8592 * 0.62))), Value((hy2_8598 + (R6_8592 * 0.72)))}), listed({Value(lean6_8597), Value(1.0)}), listed({Value((lean6_8597 + (R6_8592 * 0.62))), Value((hy2_8598 + (R6_8592 * 0.72)))}), listed({Value((lean6_8597 + R6_8592)), Value((hy2_8598 + (R6_8592 * 0.1)))}), listed({Value((lean6_8597 + (R6_8592 * 0.7))), Value((hy2_8598 - (R6_8592 * 0.5)))}), listed({Value((lean6_8597 + (w_8593 * 0.8))), Value((hy2_8598 - (R6_8592 * 0.5)))}), listed({Value(w_8593), Value(0.0)})}); set(g_8606, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8595)) {
(void)({ const Value t143 = f9(s2_8591, R6_8592, w_8593, Jmin(old3_8594, 3.0), Value(true)); set(g_8606, NM(58), t143, SITE(93)); t143; });
}
return g_8606;
}
// function 9312
Value w32(const Call& c) { (void)c;     Value p_8813 = c[0]; 
return listed({element(p_8813, 0.0), Value((num(element(p_8813, 1.0)) - 0.003))});
}
// h4 9590
Value f49(Value e_8995, Value seed2_8973, Value id_8974, Box* k_8989) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_8973, add(Value(960.0), e_8995), id_8974, k_8989->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// at19 9648
Value f55(double x_9040, Value out10_9015) { 
Value q2_9041 = element(out10_9015, 0.0);
for (Walk t687(out10_9015); t687.next();) { Value o_9042 = t687.now();
if (less(get(o_9042, NM(7), SITE(335)), Value(x_9040), 2)) {
(void)(q2_9041 = o_9042);
}
}
return q2_9041;
}
// plate 11446
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9317 = c[0]; Value y_9318 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9319 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9320 = t1032; Value col_9321 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9319)); Value w_9322 = element(t1033, 0.0); Value h4_9323 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9317; ({ const Value t1035[] = {x_9320, y_9318, w_9322, h4_9323}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9321)) {
(void)({ const Value t1036 = P15_9317; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9320) - (num(w_9322) / 2.0)) + 0.6)), Value(((num(y_9318) - (num(h4_9323) / 2.0)) + 0.6)), Value((num(add(x_9320, Value((num(w_9322) / 2.0)))) - 0.6)), Value((num(add(y_9318, Value((num(h4_9323) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9321}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9317; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9320) - (num(w_9322) / 2.0))), Value((num(y_9318) - (num(h4_9323) / 2.0))), add(x_9320, Value((num(w_9322) / 2.0))), add(y_9318, Value((num(h4_9323) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9318) - (num(h4_9323) / 2.0))), add(y_9318, Value((num(h4_9323) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// stern 13845
Value f131(Value P15_9471, double top3_9472, Value o_9473) { Globals& G = *now_; if (missing(o_9473)) o_9473 = Value(object()); 
Value w_9474 = ({ const Value t1629 = get(o_9473, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9475 = ({ const Value t1630 = get(o_9473, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9472 - 20.0)); }); Value t_9476 = ({ const Value t1631 = get(o_9473, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9471; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9474) - 54.0)), Value(20.0), Value((num(w_9474) - 4.0)), Value((top3_9472 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9471; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9472)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9471, Value((top3_9472 - 12.0)), w_9474}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9471; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9474) - 44.0)), Value((num(y_9475) - 14.0)), w_9474, add(y_9475, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9471, listed({listed({Value((num(w_9474) - 42.0)), Value((num(y_9475) - 12.0))}), listed({Value((num(w_9474) - 2.0)), Value((num(y_9475) - 12.0))}), listed({Value((num(w_9474) - 2.0)), y_9475}), listed({Value((num(w_9474) - 42.0)), y_9475})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7232, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9473, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9477 = ({ const Value t1643[] = {Value(((-num(w_9474)) + 8.0)), Value(42.0), Value((num(w_9474) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9471; ({ const Value t1645[] = {d_9477, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9471; ({ const Value t1647[] = {d_9477, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9471, Value((num(y_9475) - 6.0)), t_9476, ({ const Value t1649 = get(o_9473, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9474)) * 0.28)); }), get(o_9473, NM(168), SITE(768))}; call(G.plate_7236, undefined, t1648, uint32_t(5)); });
return undefined;
}
// ray 23656
Value f273(Value P15_10574, double t_10575, double r0_10576, Value w0_10577, Value r12_10578, Value w1_10579) { 
double c2_10580 = std::cos(t_10575); double s2_10581 = std::sin(t_10575);
(void)({ const Value t3783 = P15_10574; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10576), w0_10577, c2_10580, s2_10581)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10574; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10578, w1_10579, c2_10580, s2_10581)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// function 23901
Value w287(const Call& c) { (void)c;     Value e_10682 = c[0]; 
return element(e_10682, 1.0);
}
// grade 24498
Value f333(double r0_10943, double r12_10944, Value L5_10945, Value ctx_10722, Value tone3_10740) { 
Value g_10946 = ({ const Value t4918 = ctx_10722; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10943), Value(0.0), Value(0.0), Value(r12_10944)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_10945); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_10947 = element(t4921, 0.0); Value h4_10948 = element(t4921, 1.0);
(void)({ const Value t4922 = g_10946; ({ const Value t4923[] = {t_10947, ({ const Value t4924[] = {h4_10948}; call(tone3_10740, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_10946;
}
// put7 37934
Value f391(double X2_11371, Value m4_11372, Value more8_11373, Value out10_11340, Value side8_11335, double n3_11351, double id_11350, Value w_11331, bool front7_11349, Value q2_11339) { 
double k2_11374 = f390(X2_11371, m4_11372, w_11331, side8_11335, front7_11349, q2_11339);
(void)({ const Value t6022 = out10_11340; ({ const Value t6023[] = {({ Obj* t6024 = object(8); t6024->put(NM(477), Value(X2_11371)); t6024->put(NM(271), side8_11335); t6024->put(NM(493), Value((30.0 + k2_11374))); t6024->put(NM(171), Value((num(side8_11335) * k2_11374))); t6024->put(NM(126), Value(n3_11351)); t6024->put(NM(495), Value(id_11350)); t6024->put(NM(370), Value(1.0)); copyInto(t6024, more8_11373); Value{t6024}; })}; invoke(t6022, NM(2), SITE(3688), t6023, uint32_t(1)); }); });
return undefined;
}
// dab 39189
Value f430(Value c2_11609, Value x_11610, Value y_11611, double rx_11612, Value ry_11613, Value paint4_11614, double a2_11615) { Globals& G = *now_; 
(void)({ const Value t6376 = ({ const Value t6374[] = {({ const Value t6375[] = {Value(a2_11615), Value(5.0)}; call(G.each_1126, undefined, t6375, uint32_t(2)); })}; call(paint4_11614, undefined, t6374, uint32_t(1)); }); set(c2_11609, NM(27), t6376, SITE(3982)); t6376; });
{ double e_11616 = 0.0;
for (; (e_11616 < 5.0); (e_11616 = (e_11616 + 1.0))) {
{
double k_11617 = (0.5 + (0.22 * e_11616));
(void)({ const Value t6378 = c2_11609; invoke(t6378, NM(119), SITE(3983), nullptr, uint32_t(0)); });
(void)({ const Value t6379 = c2_11609; ({ const Value t6380[] = {x_11610, y_11611, Value((rx_11612 * k_11617)), Value((num(ry_11613) * k_11617)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t6379, NM(324), SITE(3984), t6380, uint32_t(7)); }); });
(void)({ const Value t6381 = c2_11609; invoke(t6381, NM(204), SITE(3985), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tree 39816
Value w505(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11890 = num(c.fn->held_()[0]); const Value K2_11882 = c.fn->held_()[1]; const Value c2_11885 = c.fn->held_()[2]; const Value X_11896 = c.fn->held_()[3]; const Value Y_11897 = c.fn->held_()[4]; const Value mat5_11895 = c.fn->held_()[5]; const Value col_11901 = c.fn->held_()[6]; const Value mixc18_11887 = c.fn->held_()[7]; const Value ink2_11894 = c.fn->held_()[8]; const Value L5_11888 = c.fn->held_()[9]; const Value css12_11886 = c.fn->held_()[10]; const Value x_11892 = c.fn->held_()[11]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11891 = c.fn->held_()[13]; const double y_11893 = num(c.fn->held_()[14]);  Value a2_12069 = c[0]; Value b_12070 = c[1]; Value h4_12071 = c[2]; Value t6993 = c[3]; if (t6993.undef()) t6993 = TX(225); Value kind3_12072 = t6993; Value t6994 = c[4]; if (t6994.undef()) t6994 = Value(1.0); Value n3_12073 = t6994; 
Value was_12074 = ({ const Value t6995[] = {Value(true)}; call(G.still3_1149, undefined, t6995, uint32_t(1)); }); Value s2_12075 = ({ const Value t6998 = ({ const bool t6997 = ((num(h4_12071) * m3_11890) > 40.0); !t6997 ? Value(t6997) : ({ Value t6996 = get(K2_11882, NM(580), SITE(4332)); element(t6996, add(kind3_12072, TX(536))); }); }); truthy(t6998) ? t6998 : element(get(K2_11882, NM(580), SITE(4333)), kind3_12072); }); bool leafless_12076 = (less(get(K2_11882, NM(294), SITE(4334)), Value(0.5), 1) && !truthy(({ const Value t6999 = listed({TX(537), TX(538), TX(539), TX(24), TX(540), TX(541), TX(542)}); ({ const Value t7000[] = {kind3_12072}; invoke(t6999, NM(443), SITE(4335), t7000, uint32_t(1)); }); })));
if (leafless_12076) {
{
Value l_12079 = ({ Value t7001 = get(get(K2_11882, NM(580), SITE(4336)), NM(294), SITE(4337)); element(t7001, Jmod(num(n3_12073), 6.0)); });
(void)({ const Value t7002 = c2_11885; invoke(t7002, NM(119), SITE(4338), nullptr, uint32_t(0)); });
for (Walk t7003(l_12079); t7003.next();) { const Value t7004 = listOf(t7003.now()); Value p_12080 = element(t7004, 0.0); Value q2_12081 = element(t7004, 1.0); Value e_12082 = element(t7004, 2.0); Value g_12083 = element(t7004, 3.0); Value deep4_12084 = element(t7004, 4.0);
if ((((num(h4_12071) * m3_11890) > 26.0) || less(deep4_12084, Value(1.0), 1))) {
{
(void)({ const Value t7005 = c2_11885; ({ const Value t7006[] = {f478(add(a2_12069, Value((num(p_12080) * num(h4_12071)))), x_11892, ox_11902, m3_11890, dir_11891), Value(f479(add(b_12070, Value((num(q2_12081) * num(h4_12071)))), y_11893, m3_11890))}; invoke(t7005, NM(326), SITE(4339), t7006, uint32_t(2)); }); });
(void)({ const Value t7007 = c2_11885; ({ const Value t7008[] = {f478(add(a2_12069, Value((num(e_12082) * num(h4_12071)))), x_11892, ox_11902, m3_11890, dir_11891), Value(f479(add(b_12070, Value((num(g_12083) * num(h4_12071)))), y_11893, m3_11890))}; invoke(t7007, NM(276), SITE(4340), t7008, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7010 = ({ const Value t7009[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11895, undefined, t7009, uint32_t(1)); }); set(c2_11885, NM(289), t7010, SITE(4341)); t7010; });
(void)({ const Value t7012 = ({ const Value t7011[] = {Value(((num(h4_12071) * m3_11890) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t7011, uint32_t(3)); }); set(c2_11885, NM(290), t7012, SITE(4342)); t7012; });
(void)({ const Value t7013 = c2_11885; invoke(t7013, NM(291), SITE(4343), nullptr, uint32_t(0)); });
(void)({ const Value t7014[] = {was_12074}; call(G.still3_1149, undefined, t7014, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t7015 = c2_11885; invoke(t7015, NM(119), SITE(4344), nullptr, uint32_t(0)); });
(void)({ const Value t7016[] = {c2_11885, f478(a2_12069, x_11892, ox_11902, m3_11890, dir_11891), Value(f479(b_12070, y_11893, m3_11890)), Value((num(h4_12071) * m3_11890)), element(s2_12075, Jmod(num(n3_12073), num(lengthOf(s2_12075, SITE(4345)))))}; call(G.grown2_1150, undefined, t7016, uint32_t(5)); });
(void)({ const Value t7017 = K2_11882; ({ const Value t7018[] = {c2_11885, element(s2_12075, Jmod(num(n3_12073), num(lengthOf(s2_12075, SITE(4346))))), f478(a2_12069, x_11892, ox_11902, m3_11890, dir_11891), Value(f479(b_12070, y_11893, m3_11890)), Value((num(h4_12071) * m3_11890))}; invoke(t7017, NM(581), SITE(4347), t7018, uint32_t(5)); }); });
(void)({ const Value t7025 = f480(({ const Value t7019 = K2_11882; ({ const Value t7020[] = {({ const Value t7021[] = {((equal(kind3_12072, TX(537)) || equal(kind3_12072, TX(539))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t7022 = element(made(SHAPE(73), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_12072); truthy(t7022) ? t7022 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t7024 = ({ double t7023 = (equal(kind3_12072, TX(541)) ? 0.0 : 1.0); (t7023 * num(get(K2_11882, NM(583), SITE(4348)))); }); (t7024 * ((equal(kind3_12072, TX(537)) || equal(kind3_12072, TX(539))) ? 0.0 : 0.7)); }))}; call(mixc18_11887, undefined, t7021, uint32_t(3)); }), Value(0.45)}; invoke(t7019, NM(584), SITE(4349), t7020, uint32_t(2)); }); }), mat5_11895); set(c2_11885, NM(27), t7025, SITE(4350)); t7025; });
(void)({ const Value t7026 = c2_11885; invoke(t7026, NM(204), SITE(4351), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = ink2_11894; set(c2_11885, NM(289), t7027, SITE(4352)); t7027; });
(void)({ const double t7028 = 0.7; set(c2_11885, NM(290), Value(t7028), SITE(4353)); t7028; });
(void)({ const Value t7029 = c2_11885; invoke(t7029, NM(35), SITE(4354), nullptr, uint32_t(0)); });
(void)({ const Value t7030 = c2_11885; const Value t7032 = get(t7030, NM(30), SITE(4355)); const double t7033 = (num(t7032) * 0.5); set(t7030, NM(30), Value(t7033), SITE(4356)); t7033; });
(void)({ const Value t7034 = c2_11885; invoke(t7034, NM(291), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7035 = c2_11885; invoke(t7035, NM(40), SITE(4358), nullptr, uint32_t(0)); });
double T7_12077 = (num(h4_12071) * m3_11890); Value w_12078 = ({ const bool t7037 = (T7_12077 > 28.0); !t7037 ? Value(t7037) : ({ const Value t7036[] = {kind3_12072, element(s2_12075, Jmod(num(n3_12073), num(lengthOf(s2_12075, SITE(4359)))))}; call(G.workOf_284, undefined, t7036, uint32_t(2)); }); });
if (truthy(w_12078)) {
{
double A3_12085 = ({ Value t7039 = ({ const Value t7038[] = {Value(((T7_12077 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t7038, uint32_t(1)); }); (num(t7039) * (0.28 + (0.72 * num(get(L5_11888, NM(576), SITE(4360)))))); }); Value sun_12086 = ({ const Value t7040[] = {Value((0.45 + (0.55 * ({ Value t7042 = get(L5_11888, NM(575), SITE(4361)); Jmax(num(t7042), ({ const double t7041 = (0.7 * num(get(L5_11888, NM(585), SITE(4362)))); truthy(t7041) ? t7041 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t7040, uint32_t(1)); });
(void)({ Value t7043 = get(w_12078, NM(65), SITE(4363)); f506(t7043, G.BLACK3_1158, (0.2 * A3_12085), c2_11885, X_11896, a2_12069, T7_12077, Y_11897, b_12070, css12_11886, x_11892, ox_11902, m3_11890, dir_11891, y_11893); });
(void)({ const Value t7044[] = {({ const Value t7045[] = {({ const Value t7046 = get(L5_11888, NM(271), SITE(4364)); truthy(t7046) ? t7046 : Value(0.0); })}; call(G.sunLean_1152, undefined, t7045, uint32_t(1)); }), Value(function(w507, "", 2, {w_12078, Value(A3_12085), sun_12086, Value(T7_12077), c2_11885, X_11896, a2_12069, Y_11897, b_12070, css12_11886, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), Value(m3_11890), dir_11891, Value(y_11893)}, 2))}; call(G.halves_1154, undefined, t7044, uint32_t(2)); });
if ((T7_12077 > 62.0)) {
(void)({ Value t7047 = get(w_12078, NM(69), SITE(4365)); f506(t7047, G.BLACK3_1158, (0.4 * A3_12085), c2_11885, X_11896, a2_12069, T7_12077, Y_11897, b_12070, css12_11886, x_11892, ox_11902, m3_11890, dir_11891, y_11893); });
}
}
}
if ((equal(kind3_12072, TX(225)) && (T7_12077 > 34.0))) {
{
(void)({ const Value t7049 = ({ const Value t7048[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11895, undefined, t7048, uint32_t(1)); }); set(c2_11885, NM(27), t7049, SITE(4366)); t7049; });
(void)({ const Value t7050 = c2_11885; ({ const Value t7051[] = {Value((num(f478(a2_12069, x_11892, ox_11902, m3_11890, dir_11891)) - (0.016 * T7_12077))), Value((f479(b_12070, y_11893, m3_11890) - (0.24 * T7_12077))), Value((0.032 * T7_12077)), Value((0.24 * T7_12077))}; invoke(t7050, NM(46), SITE(4367), t7051, uint32_t(4)); }); });
}
}
(void)({ const Value t7052[] = {was_12074}; call(G.still3_1149, undefined, t7052, uint32_t(1)); });
return undefined;
}
// r4 44508
Value f609(double n3_13071, double k_13072, Value seed2_13056) { Globals& G = *now_; if (missing(k_13072)) k_13072 = 0.0; 
return ({ const Value t9238[] = {seed2_13056, Value(n3_13071), Value(k_13072)}; call(G.hash_268, undefined, t9238, uint32_t(3)); });
}
// function 48933
Value w720(const Call& c) { (void)c;     Value i_13775 = c[0]; 
return Value(equal(get(i_13775, NM(83), SITE(6589)), TX(61)));
}
// function 48585
Value w761(const Call& c) { (void)c;   Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13911 = c[0]; 
return f740(q2_13911, TX(634), REG_13436);
}
// function 48611
Value w779(const Call& c) { (void)c;   const Value j_13945 = c.fn->held_()[0]; const Value key7_13946 = c.fn->held_()[1]; Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10852 = ({ Value t10849; t10849 = ({ const Value t10851 = f775(j_13945, key7_13946, listed({f774(Value((num(j_13945) - 1.0)), key7_13946, seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437), ({ double t10850 = (num(j_13945) - 1.0); f775(Value(t10850), key7_13946, listed({f774(Value((num(j_13945) - 2.0)), key7_13946, seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437)}), seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437); })}), seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437); if (t10851.none()) goto L10848; get(t10851, NM(495), SITE(6775)); }); L10848: t10849; }); !t10852.none() ? t10852 : Value((-1.0)); });
}
// z 49195
Value w820(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13481 = c.fn->held_()[0]; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14091 = c[0]; Value at20_14092 = c[1]; Value t11033 = c[2]; if (t11033.undef()) t11033 = Value(1.0); Value dir_14093 = t11033; 
return ({ const Value t11034[] = {f789(s2_14091, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469, land2_13435, REG_13436), at20_14092, dir_14093}; call(G.zOf_296, undefined, t11034, uint32_t(3)); });
}
// beacon2 50396
Value f870(Value kind3_14582, Value time_14583, Value id_14584) { if (missing(id_14584)) id_14584 = Value(0.0); 
double t_14585 = ({ double t12013 = (num(time_14583) * (equal(kind3_14582, TX(741)) ? 2.3 : 2.0)); (t12013 + (num(id_14584) * 0.37)); });
return listed({Value(f871(0.0, t_14585)), Value(f871((equal(kind3_14582, TX(59)) ? 0.4 : 0.5), t_14585))});
}
// lit8 55601
Value f911(double a3_14919, Value col_14920, Value fire4_14902, Value line10_14903, Value c2_14881, Value css12_14882, Value K2_14871, double g_14888) { if (missing(col_14920)) col_14920 = fire4_14902; 
double y02_14921 = f907(add(line10_14903, Value(420.0)), K2_14871, g_14888); double y12_14922 = Jmax((y02_14921 + 3.0), f907(Value((num(line10_14903) - 420.0)), K2_14871, g_14888)); Value q2_14923 = ({ const Value t12921 = c2_14881; ({ const Value t12922[] = {Value(0.0), Value(y02_14921), Value(0.0), Value(y12_14922)}; invoke(t12921, NM(301), SITE(8473), t12922, uint32_t(4)); }); });
(void)({ const Value t12923 = q2_14923; ({ const Value t12924[] = {Value(0.0), ({ const Value t12925[] = {col_14920, Value(a3_14919)}; call(css12_14882, undefined, t12925, uint32_t(2)); })}; invoke(t12923, NM(45), SITE(8474), t12924, uint32_t(2)); }); });
(void)({ const Value t12926 = q2_14923; ({ const Value t12927[] = {Value(1.0), ({ const Value t12928[] = {col_14920, Value(0.0)}; call(css12_14882, undefined, t12928, uint32_t(2)); })}; invoke(t12926, NM(45), SITE(8475), t12927, uint32_t(2)); }); });
return q2_14923;
}
// foil 57334
Value w971(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value it_15340 = c.fn->held_()[4]; const Value S44_15335 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7]; const Value line10_15331 = c.fn->held_()[8];   
(void)({ const Value t13889[] = {listed({listed({Value((num(x_15338) - 0.06)), Value((num(y_15339) - 0.05))}), listed({add(x_15338, Value(0.1)), Value((num(y_15339) - 0.06))}), listed({add(x_15338, Value(0.09)), add(y_15339, Value(0.07))}), listed({Value((num(x_15338) - 0.05)), add(y_15339, Value(0.08))})}), ({ const Value t13890[] = {TX(800)}; call(tint4_15330, undefined, t13890, uint32_t(1)); })}; call(area6_15333, undefined, t13889, uint32_t(2)); });
(void)({ double t13891 = (num(x_15338) - 0.035); f963(Value(t13891), Value((num(y_15339) - 0.02)), 0.1, 0.055, it_15340, Value(false), area6_15333); });
(void)({ Value t13892 = add(x_15338, Value(0.03)); f966(t13892, add(y_15339, Value(0.07)), S44_15335, tint4_15330, c2_15327, w_15328, line10_15331); });
return undefined;
}
// wear4 61313
Value f1168(Value id_16459, Value o_16460) { Globals& G = *now_; if (missing(o_16460)) o_16460 = Value(object()); 
bool kid3_16461 = less(({ const Value t18140 = get(o_16460, NM(152), SITE(11513)); truthy(t18140) ? t18140 : Value(1.0); }), Value(0.8), 0); double cut3_16462 = std::floor((num(({ const Value t18141[] = {id_16459, Value(8101.0)}; call(G.hash_268, undefined, t18141, uint32_t(2)); })) * 6.0)); Value top3_16463 = (equal(get(o_16460, NM(83), SITE(11515)), TX(1083)) ? TX(1082) : ({ const Value t18143 = get(o_16460, NM(13), SITE(11514)); truthy(t18143) ? t18143 : ({ const Value t18142[] = {(kid3_16461 ? G.KIDS_2037 : G.TOPS_2035), id_16459, Value(8102.0)}; call(G.q_2040, undefined, t18142, uint32_t(3)); }); })); Value legs_16464 = ((kid3_16461 && less(({ const Value t18145[] = {id_16459, Value(8103.0)}; call(G.hash_268, undefined, t18145, uint32_t(2)); }), Value(0.5), 0)) ? top3_16463 : ((cut3_16462 == 0.0) ? top3_16463 : ({ const Value t18144[] = {G.LEGS4_2036, id_16459, Value(8104.0)}; call(G.q_2040, undefined, t18144, uint32_t(3)); })));
return made(SHAPE(168), {top3_16463, legs_16464, ({ const Value t18146[] = {G.BOOTS_2038, id_16459, Value(8105.0)}; call(G.q_2040, undefined, t18146, uint32_t(3)); }), ({ const Value t18147[] = {G.PACKS_2039, id_16459, Value(8106.0)}; call(G.q_2040, undefined, t18147, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18148 = get(o_16460, NM(138), SITE(11516)); truthy(t18148) ? t18148 : ((cut3_16462 == 1.0) ? TX(1084) : Value(0.0)); }), ({ const Value t18149 = get(o_16460, NM(893), SITE(11517)); truthy(t18149) ? t18149 : Value(0.0); }), get(o_16460, NM(509), SITE(11518)), Value((truthy(({ const Value t18152 = get(o_16460, NM(454), SITE(11519)); !truthy(t18152) ? t18152 : Value(less(({ const Value t18151[] = {id_16459, Value(8107.0)}; call(G.hash_268, undefined, t18151, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18150[] = {id_16459, Value(8108.0)}; call(G.hash_268, undefined, t18150, uint32_t(2)); })))) : 0.0)), ({ const Value t18153[] = {(kid3_16461 ? G.KIDS_2037 : G.TOPS_2035), id_16459, Value(8109.0)}; call(G.q_2040, undefined, t18153, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18155 = ({ const Value t18154 = get(o_16460, NM(515), SITE(11520)); truthy(t18154) ? t18154 : get(o_16460, NM(394), SITE(11521)); }); truthy(t18155) ? t18155 : Value(0.0); }), ({ const Value t18156 = get(o_16460, NM(282), SITE(11522)); truthy(t18156) ? t18156 : Value(0.0); }), made(SHAPE(169), {(less(({ const Value t18158[] = {id_16459, Value(8110.0)}; call(G.hash_268, undefined, t18158, uint32_t(2)); }), Value(0.5), 0) ? legs_16464 : ({ const Value t18157[] = {G.BOOTS_2038, id_16459, Value(8111.0)}; call(G.q_2040, undefined, t18157, uint32_t(3)); })), (((cut3_16462 == 2.0) || kid3_16461) ? ({ const Value t18159[] = {listed({TX(1085), TX(1086), TX(820), TX(1087)}), id_16459, Value(8112.0)}; call(G.q_2040, undefined, t18159, uint32_t(3)); }) : Value(0.0)), ((cut3_16462 == 3.0) ? ({ const Value t18160[] = {G.TOPS_2035, id_16459, Value(8113.0)}; call(G.q_2040, undefined, t18160, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16462 == 1.0) || (cut3_16462 == 4.0)) || (cut3_16462 == 5.0))), Value((cut3_16462 == 4.0))})});
}
// function 61391
Value w1175(const Call& c) { (void)c;     Value u2_16502 = c[0]; 
return Value(equal(get(u2_16502, NM(152), SITE(11567)), TX(596)));
}
// function 62424
Value w1221(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16789 = c.fn->held_()[0]; const Value filling_16788 = c.fn->held_()[1]; const Value K2_16783 = c.fn->held_()[2]; const double n3_16787 = num(c.fn->held_()[3]); const Value B14_16784 = c.fn->held_()[4]; const double x_16786 = num(c.fn->held_()[5]);  Value u_16790 = c[0]; Value e_16791 = c[1]; 
Value c2_16792 = ({ const Value t18986[] = {element(G.DRUMS_1270, e_16791)}; call(P15_16789, undefined, t18986, uint32_t(1)); }); double lv_16793 = (truthy(filling_16788) ? (0.5 + (0.45 * std::sin(({ double t18987 = (num(get(K2_16783, NM(502), SITE(12037))) * 0.8); (t18987 + (num(e_16791) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t18988[] = {Value(n3_16787), e_16791, Value(7.0)}; call(G.hash_268, undefined, t18988, uint32_t(3)); })))));
(void)({ const Value t18989 = B14_16784; ({ const Value t18990[] = {Value((num(add(Value(x_16786), u_16790)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16792}; invoke(t18989, NM(120), SITE(12038), t18990, uint32_t(5)); }); });
(void)({ const Value t18991 = B14_16784; ({ const Value t18992[] = {({ const Value t18993[] = {Value((num(add(Value(x_16786), u_16790)) - 0.32)), add(add(Value(x_16786), u_16790), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2067, undefined, t18993, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t18991, NM(210), SITE(12039), t18992, uint32_t(3)); }); });
(void)({ const Value t18994 = B14_16784; ({ const Value t18995[] = {Value((num(add(Value(x_16786), u_16790)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t18996 = K2_16783; ({ const Value t18997[] = {({ const Value t18998[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16789, undefined, t18998, uint32_t(1)); }), Value(0.8)}; invoke(t18996, NM(555), SITE(12040), t18997, uint32_t(2)); }); })}; invoke(t18994, NM(120), SITE(12041), t18995, uint32_t(5)); }); });
(void)({ const Value t18999 = B14_16784; ({ const Value t19000[] = {Value((num(add(Value(x_16786), u_16790)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16793))), ({ const Value t19001 = K2_16783; ({ const Value t19002[] = {({ const Value t19003 = K2_16783; ({ const Value t19004[] = {({ const Value t19005[] = {(truthy(e_16791) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16789, undefined, t19005, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16783, NM(207), SITE(12042)), NM(65), SITE(12043)))))}; invoke(t19003, NM(556), SITE(12044), t19004, uint32_t(3)); }); })}; invoke(t19001, NM(555), SITE(12045), t19002, uint32_t(1)); }); }), Value(false)}; invoke(t18999, NM(120), SITE(12046), t19000, uint32_t(6)); }); });
(void)({ const Value t19006 = B14_16784; ({ const Value t19007[] = {Value((num(add(Value(x_16786), u_16790)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19008[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16789, undefined, t19008, uint32_t(1)); })}; invoke(t19006, NM(120), SITE(12047), t19007, uint32_t(5)); }); });
return undefined;
}
// at19 62503
Value f1231(Value a2_16865, Value b_16866, Value PX_16854, Value X_16863, Value z_16861, Value PY_16855, Value world_16852) { 
return listed({({ const Value t19122[] = {add(X_16863, a2_16865), add(z_16861, b_16866)}; call(PX_16854, undefined, t19122, uint32_t(2)); }), ({ const Value t19123[] = {({ const Value t19124 = world_16852; ({ const Value t19125[] = {add(X_16863, a2_16865)}; invoke(t19124, NM(42), SITE(12133), t19125, uint32_t(1)); }); }), add(z_16861, b_16866)}; call(PY_16855, undefined, t19123, uint32_t(2)); })});
}
// at19 63254
Value f1269(Value X_17072, Value z_17073, Value PX_17049, Value PY_17050, Value world_17045) { 
return listed({({ const Value t19607[] = {X_17072, z_17073}; call(PX_17049, undefined, t19607, uint32_t(2)); }), ({ const Value t19608[] = {({ const Value t19609 = world_17045; ({ const Value t19610[] = {X_17072}; invoke(t19609, NM(42), SITE(12490), t19610, uint32_t(1)); }); }), z_17073}; call(PY_17050, undefined, t19608, uint32_t(2)); })});
}
// function 65306
static Sleeper g1562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17845 = c[0]; 
Value v_17846 = (co_await Each{({ const Value t23636 = S44_17845; ({ const Value t23637[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23636, NM(1137), SITE(15029), t23637, uint32_t(1)); }); })});
if (!truthy(v_17846)) {
co_return undefined;
}
Value a2_17847 = ({ const Value t23638 = v_17846; ({ const Value t23639[] = {TX(1131)}; invoke(t23638, NM(143), SITE(15030), t23639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23640 = a2_17847; ({ const Value t23641[] = {add(get(v_17846, NM(158), SITE(15031)), Value(0.5)), get(v_17846, NM(271), SITE(15032))}; invoke(t23640, NM(1127), SITE(15033), t23641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23642 = a2_17847; ({ const Value t23643[] = {TX(530), Value(14.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23642, NM(1131), SITE(15034), t23643, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23644 = a2_17847; ({ const Value t23645[] = {Value(8.0)}; invoke(t23644, NM(636), SITE(15035), t23645, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23646 = v_17846; ({ const Value t23647[] = {a2_17847}; invoke(t23646, NM(1138), SITE(15036), t23647, uint32_t(1)); }); })});
(void)({ const Value t23648 = v_17846; invoke(t23648, NM(1139), SITE(15037), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23649 = S44_17845; ({ const Value t23650[] = {Value(1.0)}; invoke(t23649, NM(1069), SITE(15038), t23650, uint32_t(1)); }); })});
Value b_17848 = ({ const Value t23651 = S44_17845; ({ const Value t23652[] = {TX(1363), TX(78)}; invoke(t23651, NM(1129), SITE(15039), t23652, uint32_t(2)); }); });
(void)({ const Value t23653 = S44_17845; ({ const Value t23654[] = {TX(1506), Value((-10.0)), b_17848}; invoke(t23653, NM(1113), SITE(15040), t23654, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23655 = b_17848; ({ const Value t23656[] = {add(get(v_17846, NM(149), SITE(15041)), Value(1.4)), get(v_17846, NM(271), SITE(15042)), made(SHAPE(281), {Value(true)})}; invoke(t23655, NM(1127), SITE(15043), t23656, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23657 = b_17848; ({ const Value t23658[] = {TX(286), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23657, NM(1131), SITE(15044), t23658, uint32_t(3)); }); })});
Value c2_17849 = ({ const Value t23659 = v_17846; ({ const Value t23660[] = {get(a2_17847, NM(83), SITE(15045))}; invoke(t23659, NM(143), SITE(15046), t23660, uint32_t(1)); }); });
(void)({ const Value t23661 = global(NM(50), SITE(15047)); ({ const Value t23662[] = {c2_17849, made(SHAPE(325), {get(a2_17847, NM(460), SITE(15048)), get(a2_17847, NM(258), SITE(15049)), get(a2_17847, NM(283), SITE(15050)), get(a2_17847, NM(284), SITE(15051)), get(a2_17847, NM(152), SITE(15052)), get(a2_17847, NM(297), SITE(15053)), get(a2_17847, NM(469), SITE(15054)), get(a2_17847, NM(282), SITE(15055)), get(a2_17847, NM(151), SITE(15056))})}; invoke(t23661, NM(55), SITE(15057), t23662, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23663 = c2_17849; ({ const Value t23664[] = {add(get(v_17846, NM(158), SITE(15058)), Value(0.5)), get(v_17846, NM(271), SITE(15059))}; invoke(t23663, NM(1127), SITE(15060), t23664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23665 = c2_17849; ({ const Value t23666[] = {TX(1382), Value(2.0)}; invoke(t23665, NM(1131), SITE(15061), t23666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23667 = c2_17849; ({ const Value t23668[] = {TX(530), Value(2.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23667, NM(1131), SITE(15062), t23668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23669 = S44_17845; ({ const Value t23670[] = {({ const Value t23671 = c2_17849; ({ const Value t23672[] = {TX(1179), Value(2.0)}; invoke(t23671, NM(1131), SITE(15063), t23672, uint32_t(2)); }); }), ({ const Value t23673 = b_17848; ({ const Value t23674[] = {TX(1129), Value(3.0)}; invoke(t23673, NM(1131), SITE(15064), t23674, uint32_t(2)); }); })}; invoke(t23669, NM(292), SITE(15065), t23670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23675 = S44_17845; ({ const Value t23676[] = {({ const Value t23677 = v_17846; ({ const Value t23678[] = {c2_17849}; invoke(t23677, NM(1138), SITE(15066), t23678, uint32_t(1)); }); }), ({ const Value t23679 = b_17848; invoke(t23679, NM(715), SITE(15067), nullptr, uint32_t(0)); })}; invoke(t23675, NM(292), SITE(15068), t23676, uint32_t(2)); }); })});
(void)({ const Value t23680 = v_17846; invoke(t23680, NM(1139), SITE(15069), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23681 = S44_17845; ({ const Value t23682[] = {Value(1.2)}; invoke(t23681, NM(1069), SITE(15070), t23682, uint32_t(1)); }); })});
(void)({ const Value t23683 = v_17846; invoke(t23683, NM(1140), SITE(15071), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65333
Value w1564(const Call& c) { (void)c;   const Value S44_17850 = c.fn->held_()[0];  Value a2_17854 = c[0]; Value i_17855 = c[1]; 
return ({ const Value t23720 = a2_17854; ({ const Value t23721[] = {Value(({ double t23722 = (num(get(S44_17850, NM(7), SITE(15091))) - 0.9); (t23722 + (num(i_17855) * 0.9)); })), get(S44_17850, NM(493), SITE(15092))}; invoke(t23720, NM(1127), SITE(15093), t23721, uint32_t(2)); }); });
}
// function 67179
Value w1771(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18394 = c[0]; Value i_18395 = c[1]; 
return ({ const Value t27479 = a2_18394; ({ const Value t27480[] = {Value(({ double t27481 = G.BOARD2_2110; (t27481 + (truthy(i_18395) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2145}; invoke(t27479, NM(1127), SITE(17604), t27480, uint32_t(3)); }); });
}
// function 67555
Value w1810(const Call& c) { (void)c;   const Value more8_18512 = c.fn->held_()[0];   
return ({ const Value t28211 = more8_18512; ({ const Value t28212[] = {Value(function(w1811, "", 1, {}, 2))}; invoke(t28211, NM(597), SITE(18089), t28212, uint32_t(1)); }); });
}
// function 68830
Value w1829(const Call& c) { (void)c;     Value a2_18608 = c[0]; 
return ({ const Value t28772 = a2_18608; ({ const Value t28773[] = {TX(1129), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t28772, NM(1131), SITE(18442), t28773, uint32_t(3)); }); });
}
// function 68952
Value w1850(const Call& c) { (void)c;     Value a2_18650 = c[0]; 
return ({ const Value t29073 = ({ 0.0; undefined; }); set(a2_18650, NM(84), t29073, SITE(18639)); t29073; });
}
// function 69136
static Sleeper g1884(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18732 = c[0]; 
Value l_18733 = ({ const Value t29506[] = {S44_18732, listed({TX(1119), TX(1342), TX(1165), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2164, undefined, t29506, uint32_t(5)); });
(void)(co_await Each{({ const Value t29507 = S44_18732; ({ Arr* t29508 = array(1); spread(t29508, ({ const Value t29509 = l_18733; ({ const Value t29510[] = {Value(function(w1885, "", 2, {S44_18732}, 2))}; invoke(t29509, NM(16), SITE(18937), t29510, uint32_t(1)); }); })); const Value t29508r = invoke(t29507, NM(292), SITE(18938), t29508->a, uint32_t(t29508->n)); keep(t29508); t29508r; }); })});
(void)(co_await Each{({ const Value t29511[] = {S44_18732, element(l_18733, 1.0), element(l_18733, 2.0), Value(6.0)}; call(G.chat_7507, undefined, t29511, uint32_t(4)); })});
(void)({ const Value t29512 = S44_18732; ({ const Value t29513[] = {TX(1662), Value((-18.0)), element(l_18733, 0.0)}; invoke(t29512, NM(1113), SITE(18939), t29513, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29514 = S44_18732; ({ Arr* t29515 = array(1); spread(t29515, ({ const Value t29516 = l_18733; ({ const Value t29517[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29516, NM(16), SITE(18940), t29517, uint32_t(1)); }); })); const Value t29515r = invoke(t29514, NM(292), SITE(18941), t29515->a, uint32_t(t29515->n)); keep(t29515); t29515r; }); })});
(void)(co_await Each{({ const Value t29518 = S44_18732; ({ Arr* t29519 = array(1); spread(t29519, ({ const Value t29520 = l_18733; ({ const Value t29521[] = {Value(function(w1887, "", 1, {}, 2))}; invoke(t29520, NM(16), SITE(18942), t29521, uint32_t(1)); }); })); const Value t29519r = invoke(t29518, NM(292), SITE(18943), t29519->a, uint32_t(t29519->n)); keep(t29519); t29519r; }); })});
(void)({ const Value t29522 = S44_18732; ({ const Value t29523[] = {TX(1662), Value((-26.0)), element(l_18733, 0.0)}; invoke(t29522, NM(1113), SITE(18944), t29523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29524 = S44_18732; ({ Arr* t29525 = array(1); spread(t29525, ({ const Value t29526 = l_18733; ({ const Value t29527[] = {Value(function(w1888, "", 2, {}, 2))}; invoke(t29526, NM(16), SITE(18945), t29527, uint32_t(1)); }); })); const Value t29525r = invoke(t29524, NM(292), SITE(18946), t29525->a, uint32_t(t29525->n)); keep(t29525); t29525r; }); })});
(void)(co_await Each{({ const Value t29528 = S44_18732; ({ Arr* t29529 = array(1); spread(t29529, ({ const Value t29530 = l_18733; ({ const Value t29531[] = {Value(function(w1889, "", 1, {S44_18732}, 2))}; invoke(t29530, NM(16), SITE(18947), t29531, uint32_t(1)); }); })); const Value t29529r = invoke(t29528, NM(292), SITE(18948), t29529->a, uint32_t(t29529->n)); keep(t29529); t29529r; }); })});
(void)(co_await Each{({ const Value t29532 = S44_18732; ({ Arr* t29533 = array(1); spread(t29533, ({ const Value t29534 = l_18733; ({ const Value t29535[] = {Value(function(w1890, "", 1, {}, 2))}; invoke(t29534, NM(16), SITE(18949), t29535, uint32_t(1)); }); })); const Value t29533r = invoke(t29532, NM(292), SITE(18950), t29533->a, uint32_t(t29533->n)); keep(t29533); t29533r; }); })});
co_return undefined;
}
Value w1884(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1884(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at19 69260
Value f1902(Value q2_18802, Value X_18797, Box* x_18773, Box* z_18774, Value Z7_18798) { Globals& G = *now_; 
return (less(({ const Value t29641[] = {Value((num(X_18797) - num(x_18773->v)))}; call(G.abs7_2170, undefined, t29641, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29635[] = {z_18774->v, Z7_18798}; call(G.max8_2172, undefined, t29635, uint32_t(2)); }) : ({ Value t29640 = z_18774->v; add(t29640, Value(({ double t29639 = (num(Z7_18798) - num(z_18774->v)); (t29639 * num(({ const Value t29636[] = {Value(1.0), ({ const Value t29637[] = {Value(0.0), Value(({ double t29638 = (num(q2_18802) - num(x_18773->v)); (t29638 / (num(X_18797) - num(x_18773->v))); }))}; call(G.max8_2172, undefined, t29637, uint32_t(2)); })}; call(G.min8_2171, undefined, t29636, uint32_t(2)); }))); }))); }));
}
// function 74507
Value w1994(const Call& c) { (void)c;     Value q2_19978 = c[0]; 
return get(q2_19978, NM(117), SITE(20793));
}
// function 78414
Value w2041(const Call& c) { (void)c;     Value p2_20421 = c[0]; 
(void)({ const Value t32927 = p2_20421; ({ const Value t32928[] = {Value(0.0), Value(0.0), Value(0.06), TX(1860)}; invoke(t32927, NM(171), SITE(21265), t32928, uint32_t(4)); }); });
(void)({ const Value t32929 = p2_20421; ({ const Value t32930[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1864)}; invoke(t32929, NM(124), SITE(21266), t32930, uint32_t(2)); }); });
{ double e_20422 = 0.0;
for (; (e_20422 < 4.0); (e_20422 = (e_20422 + 1.0))) {
(void)({ const Value t32932 = p2_20421; ({ const Value t32933[] = {listed({listed({Value(((-0.01) + (e_20422 * 0.014))), Value(0.02)}), listed({Value((e_20422 * 0.014)), Value(0.1)})}), TX(1881), Value(0.004)}; invoke(t32932, NM(117), SITE(21267), t32933, uint32_t(3)); }); });
} }
return undefined;
}
// function 78430
Value w2047(const Call& c) { (void)c;   const double lo_20436 = num(c.fn->held_()[0]); const double hi_20437 = num(c.fn->held_()[1]);  Value p2_20440 = c[0]; 
return ({ const Value t32987 = p2_20440; ({ const Value t32988[] = {Value((-0.13)), Value(lo_20436), Value(0.26), Value((hi_20437 - lo_20436)), TX(1885), Value(0.0), Value(0.02)}; invoke(t32987, NM(61), SITE(21293), t32988, uint32_t(7)); }); });
}
// Y 79230
Value f2100(Value u_20855, Value y_20848, Value y2_20851) { Globals& G = *now_; 
return ({ const Value t33766[] = {y_20848, y2_20851, u_20855}; call(G.mix3_265, undefined, t33766, uint32_t(3)); });
}
// function 79278
Value w2106(const Call& c) { (void)c;   const Value c2_20773 = c.fn->held_()[0];  Value p_20890 = c[0]; Value x_20891 = c[1]; Value y_20892 = c[2]; Value k_20893 = c[3]; 
if (equal(get(p_20890, NM(152), SITE(21703)), TX(25))) {
(void)f2104(p_20890, x_20891, y_20892, k_20893, 1.0, c2_20773);
}
return undefined;
}
// col 79680
Value f2115(Value q2_20958, Value K2_20930) { Globals& G = *now_; 
return ({ const Value t34055[] = {K2_20930, q2_20958}; call(G.tarCol_2539, undefined, t34055, uint32_t(2)); });
}
// mid6 80021
double f2179(Value q2_21283) { Globals& G = *now_; 
return ({ double t34495 = ({ double t34494 = G.OURS_289; (t34494 + ({ double t34493 = G.LANE_288; (t34493 * (num(get(q2_21283, NM(126), SITE(22207))) - 0.5)); })); }); (t34495 + (num(get(q2_21283, NM(1422), SITE(22208))) / 2.0)); });
}
Value w2179(const Call& c) { (void)c;  return Value(f2179(c[0])); }
// finely 80758
Value f2244(Value T6_21775, Value into2_21776, double W9_21777, double H7_21778) { Globals& G = *now_; 
Value row9_21779 = ({ const Value t35420[] = {Value((G.TX_2585 * 3.0))}; construct(global(NM(205), SITE(22549)), t35420, uint32_t(1)); }); double S44_21781 = 8.0; double C7_21782 = (std::ceil((W9_21777 / S44_21781)) + 1.0); Value at19_21783 = Value(array()); Value a2_21784 = ({ const Value t35421[] = {Value((C7_21782 * 3.0))}; construct(global(NM(205), SITE(22550)), t35421, uint32_t(1)); });
{ double k_21790 = 0.0;
for (; (k_21790 < C7_21782); (k_21790 = (k_21790 + 1.0))) {
(void)({ const Value t35423 = at19_21783; ({ const Value t35424[] = {({ double t35427 = ({ double t35426 = (G.TX_2585 - 1.0); Jmin(t35426, ({ double t35425 = (((k_21790 * S44_21781) + 0.5) / W9_21777); (t35425 * (G.TX_2585 - 1.0)); })); }); f2245(t35427, G.TX_2585); })}; invoke(t35423, NM(2), SITE(22551), t35424, uint32_t(1)); }); });
} }
{ double y_21791 = 0.0;
for (; (y_21791 < H7_21778); (y_21791 = (y_21791 + 1.0))) {
{
const Value t35431 = listOf(({ double t35430 = ({ double t35429 = ((y_21791 + 0.5) / H7_21778); (t35429 * (G.TY_2586 - 1.0)); }); f2245(t35430, G.TY_2586); })); Value i_21792 = element(t35431, 0.0); Value p_21793 = element(t35431, 1.0); Value q2_21794 = element(t35431, 2.0); Value r4_21795 = element(t35431, 3.0); Value s2_21796 = element(t35431, 4.0); double o0_21797 = (({ double t35432 = Jmax(0.0, (num(i_21792) - 1.0)); (t35432 * G.TX_2585); }) * 4.0); double o1_21798 = ((num(i_21792) * G.TX_2585) * 4.0); double o2_21799 = (({ Value t35433 = add(i_21792, Value(1.0)); (num(t35433) * G.TX_2585); }) * 4.0); double o3_21800 = (({ double t35435 = ({ double t35434 = (G.TY_2586 - 1.0); Jmin(t35434, num(add(i_21792, Value(2.0)))); }); (t35435 * G.TX_2585); }) * 4.0);
{ double x_21803 = 0.0; double n3_21804 = 0.0;
for (; ({ double t35437 = x_21803; (t35437 < G.TX_2585); }); (x_21803 = (x_21803 + 1.0))) {
{ double e_21805 = 0.0;
for (; (e_21805 < 3.0); (e_21805 = (e_21805 + 1.0)), (n3_21804 = (n3_21804 + 1.0))) {
{
double j_21806 = ({ double t35439 = (x_21803 * 4.0); (t35439 + e_21805); });
(void)({ double t35444 = n3_21804; ({ const double t35443 = ({ double t35442 = ({ double t35441 = ({ double t35440 = (num(p_21793) * num(element(T6_21775, (o0_21797 + j_21806)))); (t35440 + (num(q2_21794) * num(element(T6_21775, (o1_21798 + j_21806))))); }); (t35441 + (num(r4_21795) * num(element(T6_21775, (o2_21799 + j_21806))))); }); (t35442 + (num(s2_21796) * num(element(T6_21775, (o3_21800 + j_21806))))); }); put(row9_21779, Value(t35444), Value(t35443)); t35443; }); });
}
} }
} }
{ double k_21807 = 0.0;
for (; (k_21807 < C7_21782); (k_21807 = (k_21807 + 1.0))) {
{
const Value t35446 = listOf(element(at19_21783, k_21807)); Value i2_21808 = element(t35446, 0.0); Value p2_21809 = element(t35446, 1.0); Value q3_21810 = element(t35446, 2.0); Value r5_21811 = element(t35446, 3.0); Value s3_21812 = element(t35446, 4.0); double b0_21813 = (Jmax(0.0, (num(i2_21808) - 1.0)) * 3.0); double b1_21814 = (num(i2_21808) * 3.0); double b2_21815 = (b1_21814 + 3.0); double b3_21816 = (({ double t35447 = (G.TX_2585 - 1.0); Jmin(t35447, num(add(i2_21808, Value(2.0)))); }) * 3.0);
{ double e_21817 = 0.0;
for (; (e_21817 < 3.0); (e_21817 = (e_21817 + 1.0))) {
(void)({ double t35454 = ({ double t35452 = (k_21807 * 3.0); (t35452 + e_21817); }); ({ const double t35453 = ({ double t35451 = ({ double t35450 = ({ double t35449 = (num(p2_21809) * num(element(row9_21779, (b0_21813 + e_21817)))); (t35449 + (num(q3_21810) * num(element(row9_21779, (b1_21814 + e_21817))))); }); (t35450 + (num(r5_21811) * num(element(row9_21779, (b2_21815 + e_21817))))); }); (t35451 + (num(s3_21812) * num(element(row9_21779, (b3_21816 + e_21817))))); }); put(a2_21784, Value(t35454), Value(t35453)); t35453; }); });
} }
}
} }
double o_21801 = ((y_21791 * W9_21777) * 4.0); double g_21802 = double(i32(double(u32(Jimul((y_21791 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_21818 = 0.0; double x_21819 = 0.0;
for (; (x_21819 < W9_21777); (k_21818 = (k_21818 + 1.0))) {
{
Value R6_21820 = element(a2_21784, (k_21818 * 3.0)); Value G22_21821 = element(a2_21784, ((k_21818 * 3.0) + 1.0)); Value B14_21822 = element(a2_21784, ((k_21818 * 3.0) + 2.0));
double dR_21823 = (({ Value t35456 = element(a2_21784, ((k_21818 * 3.0) + 3.0)); (num(t35456) - num(R6_21820)); }) / S44_21781); double dG_21824 = (({ Value t35457 = element(a2_21784, ((k_21818 * 3.0) + 4.0)); (num(t35457) - num(G22_21821)); }) / S44_21781); double dB_21825 = (({ Value t35458 = element(a2_21784, ((k_21818 * 3.0) + 5.0)); (num(t35458) - num(B14_21822)); }) / S44_21781);
{ double n3_21826 = Jmin(S44_21781, (W9_21777 - x_21819));
for (; (n3_21826 > 0.0); (n3_21826 = (n3_21826 - 1.0)), (x_21819 = (x_21819 + 1.0)), (void)(o_21801 = (o_21801 + 4.0))) {
{
(void)({ double t35463 = o_21801; ({ const double t35462 = (num(({ Value t35461 = R6_21820; add(t35461, ({ Value t35460 = G.GRAIN_271; element(t35460, g_21802); })); })) - 0.5); put(into2_21776, Value(t35463), Value(t35462)); t35462; }); });
(void)({ double t35467 = (o_21801 + 1.0); ({ const double t35466 = (num(({ Value t35465 = G22_21821; add(t35465, ({ Value t35464 = G.GRAIN_271; element(t35464, double(i32((g_21802 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21776, Value(t35467), Value(t35466)); t35466; }); });
(void)({ double t35471 = (o_21801 + 2.0); ({ const double t35470 = (num(({ Value t35469 = B14_21822; add(t35469, ({ Value t35468 = G.GRAIN_271; element(t35468, double(i32((g_21802 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21776, Value(t35471), Value(t35470)); t35470; }); });
(void)({ const double t35472 = 255.0; put(into2_21776, Value((o_21801 + 3.0)), Value(t35472)); t35472; });
(void)(g_21802 = double(i32((g_21802 + 1.0)) & i32(8191.0)));
(void)(R6_21820 = add(R6_21820, Value(dR_21823)));
(void)(G22_21821 = add(G22_21821, Value(dG_21824)));
(void)(B14_21822 = add(B14_21822, Value(dB_21825)));
}
} }
}
} }
}
} }
return undefined;
}
// function 83349
Value w2330(const Call& c) { (void)c;   Box* e_22896 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_22901 = c[0]; 
return Value((num(v2_22901) * (truthy(e_22896->v) ? 1.14 : 0.8)));
}
// function 83561
Value w2353(const Call& c) { (void)c;   const Value l_23025 = c.fn->held_()[0];  Value v2_23064 = c[0]; Value i_23065 = c[1]; 
return Value(({ double t38785 = (2.0 * num(v2_23064)); (t38785 - num(element(element(l_23025, 2.0), i_23065))); }));
}
// body3 83953
Value f2386(double q2_23336, Value all6_23337, Value lay__23338, Box* c2_22022, Value l_23316, double tk_23329, Box* WX_22081, Value name_23317, double blur3_23260, Value whole3_23331, Box* behind6_22065, Box* sunX_22064, Box* w_22027) { Globals& G = *now_; if (missing(all6_23337)) all6_23337 = Value(true); if (missing(lay__23338)) lay__23338 = G.area4_2671; 
(void)({ const Value t39532 = c2_22022->v; invoke(t39532, NM(119), SITE(25136), nullptr, uint32_t(0)); });
{ double i_23339 = 0.0;
for (; ({ double t39534 = i_23339; less(Value(t39534), lengthOf(l_23316, SITE(25137)), 0); }); (void)(i_23339 = (i_23339 + 5.0))) {
{
Value T7_23340 = element(l_23316, (i_23339 + 3.0)); double e_23341 = (truthy(q2_23336) ? (tk_23329 * Jmin(2.4, (0.7 + (num(T7_23340) * 0.016)))) : 0.0); Value X_23342 = element(l_23316, (i_23339 + 1.0));
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39535 = WX_22081->v; ({ const Value t39536[] = {X_23342, element(l_23316, (i_23339 + 4.0)), name_23317}; invoke(t39535, NM(708), SITE(25138), t39536, uint32_t(3)); }); }));
}
if (((q2_23336 == 2.0) && less(T7_23340, Value(11.0), 1))) {
{
(void)({ const Value t39537 = c2_22022->v; invoke(t39537, NM(119), SITE(25139), nullptr, uint32_t(0)); });
(void)({ const Value t39538[] = {c2_22022->v, f2385(element(l_23316, i_23339), T7_23340, whole3_23331), Value((num(X_23342) - ({ double t39539 = (tk_23329 * Jmin(2.4, (0.7 + (num(T7_23340) * 0.016)))); (t39539 * f2574(X_23342, behind6_22065, sunX_22064, w_22027)); }))), ({ Value t39540 = element(l_23316, (i_23339 + 2.0)); add(t39540, Value(((tk_23329 * Jmin(2.4, (0.7 + (num(T7_23340) * 0.016)))) * 0.45))); }), T7_23340, Value((1.0 + (blur3_23260 / ((num(T7_23340) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39538, uint32_t(6)); });
(void)({ const Value t39541 = c2_22022->v; invoke(t39541, NM(204), SITE(25140), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39543 = (q2_23336 < 2.0); !t39543 ? Value(t39543) : ({ const Value t39542 = all6_23337; truthy(t39542) ? t39542 : Value(less(T7_23340, Value(11.0), 2)); }); }))) {
(void)({ const Value t39544[] = {c2_22022->v, f2385(element(l_23316, i_23339), T7_23340, whole3_23331), (truthy(e_23341) ? Value((num(X_23342) - (e_23341 * f2574(X_23342, behind6_22065, sunX_22064, w_22027)))) : X_23342), (truthy(e_23341) ? add(element(l_23316, (i_23339 + 2.0)), Value((e_23341 * 0.45))) : element(l_23316, (i_23339 + 2.0))), T7_23340, Value((1.0 + (blur3_23260 / ((num(T7_23340) * 0.5) + 4.0))))}; call(lay__23338, undefined, t39544, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// shoreFrom 82576
Value f2642(Value sea2_24872, double N8_24873, Value FAR__24874, Value edge8_24875, Value FAR17_22193) { if (missing(FAR__24874)) FAR__24874 = FAR17_22193; if (missing(edge8_24875)) edge8_24875 = null; 
double P16_24876 = 70.0;
Value d_24877 = Value(1000000000.0);
{ double i_24878 = (-P16_24876);
for (; (i_24878 < N8_24873); (i_24878 = (i_24878 + 1.0))) {
{
(void)(d_24877 = (truthy(({ const Value t43420[] = {Value(i_24878)}; call(sea2_24872, undefined, t43420, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43419 = d_24877; truthy(t43419) ? t43419 : Value(!truthy(edge8_24875)); })) ? add(d_24877, Value(1.0)) : ({ const Value t43418[] = {Value(i_24878), Value(1.0)}; call(edge8_24875, undefined, t43418, uint32_t(2)); }))));
if ((i_24878 >= 0.0)) {
(void)({ double t43422 = i_24878; ({ const Value t43421 = d_24877; put(FAR__24874, Value(t43422), t43421); t43421; }); });
}
}
} }
(void)(d_24877 = Value(1000000000.0));
{ double i_24879 = ((N8_24873 - 1.0) + P16_24876);
for (; (i_24879 >= 0.0); (i_24879 = (i_24879 - 1.0))) {
{
(void)(d_24877 = (truthy(({ const Value t43426[] = {Value(i_24879)}; call(sea2_24872, undefined, t43426, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43425 = d_24877; truthy(t43425) ? t43425 : Value(!truthy(edge8_24875)); })) ? add(d_24877, Value(1.0)) : ({ const Value t43424[] = {Value(i_24879), Value((-1.0))}; call(edge8_24875, undefined, t43424, uint32_t(2)); }))));
if (((i_24879 < N8_24873) && ({ Value t43427 = d_24877; less(t43427, element(FAR__24874, i_24879), 0); }))) {
(void)({ double t43429 = i_24879; ({ const Value t43428 = d_24877; put(FAR__24874, Value(t43429), t43428); t43428; }); });
}
}
} }
return undefined;
}
// function 85282
Value w2672(const Call& c) { (void)c;   const Value RR__22262 = c.fn->held_()[0]; const Value st6_22025 = c.fn->held_()[1]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22023 = c.fn->held_()[10]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22024 = c.fn->held_()[12]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2148(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), RR__22262);
}
// function 86508
Value w2695(const Call& c) { (void)c;   const double y_25136 = num(c.fn->held_()[0]); const double up6_25146 = num(c.fn->held_()[1]); const Value a2_25168 = c.fn->held_()[2];  Value b_25169 = c[0]; 
return add(Value((y_25136 + (up6_25146 * num(a2_25168)))), b_25169);
}
// long4 88223
Value f2740(double a2_25427, double w2_25428, double H7_25429, double R6_25430, Value wall6_25431, Value roof6_25432, Value walls2_25406, Value dim15_25401, Value css12_25395, Value mixc18_25396, Value K2_25389, Value o_25393, Value L5_25397, Value c2_25394, Value X_25403, Value Yb_25404, Value x_25390, Value m3_25392, Value y_25391) { 
(void)({ const Value t44266 = walls2_25406; ({ const Value t44267[] = {listed({Value(a2_25427), Value(w2_25428), Value(H7_25429), Value(0.0)})}; invoke(t44266, NM(2), SITE(28063), t44267, uint32_t(1)); }); });
(void)({ Value t44268 = listed({listed({Value(a2_25427), Value(0.0)}), listed({Value(a2_25427), Value(H7_25429)}), listed({Value((a2_25427 + w2_25428)), Value(H7_25429)}), listed({Value((a2_25427 + w2_25428)), Value(0.0)})}); f2738(t44268, f2734(wall6_25431, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397), c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
(void)({ Value t44269 = listed({listed({Value((a2_25427 - 0.6)), Value((H7_25429 - 0.1))}), listed({Value((a2_25427 + 1.4)), Value((H7_25429 + R6_25430))}), listed({Value(((a2_25427 + w2_25428) - 1.4)), Value((H7_25429 + R6_25430))}), listed({Value(((a2_25427 + w2_25428) + 0.6)), Value((H7_25429 - 0.1))})}); f2738(t44269, f2735(roof6_25432, K2_25389, dim15_25401, css12_25395, mixc18_25396, o_25393, L5_25397), c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
return undefined;
}
// on2 89573
Value f2757(Value K2_25501, Value o_25502, Value z_25503, Value H7_25504, double n3_25505, Value draw5_25506) { 
const Value t44405 = K2_25501; needObject(t44405); Value c2_25507 = get(t44405, NM(186), SITE(28167)); Value L5_25508 = get(t44405, NM(207), SITE(28168)); Value l_25509 = ({ Value t44407 = get(o_25502, NM(152), SITE(28169)); Value t44408 = ({ const Value t44406 = get(o_25502, NM(148), SITE(28170)); truthy(t44406) ? t44406 : TX(2); }); Value t44409 = get(o_25502, NM(103), SITE(28171)); f854(t44407, t44408, t44409, get(o_25502, NM(370), SITE(28172)), H7_25504); }); Value p_25510 = element(l_25509, n3_25505);
if (!truthy(p_25510)) {
return undefined;
}
double m3_25511 = ({ Value t44410 = get(K2_25501, NM(116), SITE(28173)); (num(t44410) / num(add(z_25503, get(K2_25501, NM(587), SITE(28174))))); }); Value dim15_25512 = Value(function(w2758, "dim15", 1, {K2_25501, L5_25508}, 2));
(void)({ const Value t44411 = c2_25507; invoke(t44411, NM(35), SITE(28175), nullptr, uint32_t(0)); });
(void)({ const Value t44412 = c2_25507; ({ const Value t44413[] = {({ const Value t44414 = K2_25501; ({ const Value t44415[] = {get(p_25510, NM(477), SITE(28176)), z_25503}; invoke(t44414, NM(592), SITE(28177), t44415, uint32_t(2)); }); }), ({ const Value t44416 = K2_25501; ({ const Value t44417[] = {get(p_25510, NM(140), SITE(28178)), z_25503}; invoke(t44416, NM(593), SITE(28179), t44417, uint32_t(2)); }); })}; invoke(t44412, NM(187), SITE(28180), t44413, uint32_t(2)); }); });
(void)({ const Value t44418 = c2_25507; ({ const Value t44419[] = {Value((-num(get(p_25510, NM(60), SITE(28181)))))}; invoke(t44418, NM(279), SITE(28182), t44419, uint32_t(1)); }); });
(void)({ const Value t44420 = c2_25507; ({ const Value t44421[] = {Value((num(get(o_25502, NM(370), SITE(28183))) * m3_25511)), Value((-m3_25511))}; invoke(t44420, NM(188), SITE(28184), t44421, uint32_t(2)); }); });
(void)({ const Value t44422 = TX(225); set(c2_25507, NM(303), t44422, SITE(28185)); t44422; });
(void)({ const Value t44425 = ({ const Value t44423 = K2_25501; ({ const Value t44424[] = {get(K2_25501, NM(49), SITE(28186)), Value(0.8)}; invoke(t44423, NM(555), SITE(28187), t44424, uint32_t(2)); }); }); set(c2_25507, NM(289), t44425, SITE(28188)); t44425; });
(void)({ const double t44426 = (0.9 / m3_25511); set(c2_25507, NM(290), Value(t44426), SITE(28189)); t44426; });
(void)({ const Value t44427[] = {c2_25507, dim15_25512, (truthy(n3_25505) ? element(get(get(element(l_25509, 0.0), NM(806), SITE(28190)), NM(418), SITE(28191)), 0.0) : Value(0.0)), get(p_25510, NM(806), SITE(28192))}; call(draw5_25506, undefined, t44427, uint32_t(4)); });
(void)({ const Value t44428 = c2_25507; invoke(t44428, NM(40), SITE(28193), nullptr, uint32_t(0)); });
return undefined;
}
// faint 90062
Value f2780(Value f3_25692, Value steep3_25689, Value c2_25685) { 
if (less(steep3_25689, Value(0.02), 0)) {
return undefined;
}
Value was_25693 = get(c2_25685, NM(30), SITE(28474));
(void)({ const double t44857 = (num(was_25693) * num(steep3_25689)); set(c2_25685, NM(30), Value(t44857), SITE(28475)); t44857; });
(void)call(f3_25692, undefined, nullptr, uint32_t(0));
(void)({ const Value t44858 = was_25693; set(c2_25685, NM(30), t44858, SITE(28476)); t44858; });
return undefined;
}
// function 92035
Value w2872(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26329 = c.fn->held_()[0]; const double X_26327 = num(c.fn->held_()[1]); const Value w_26328 = c.fn->held_()[2];  Value q2_26330 = c[0]; 
return Value(((({ Value t46057 = get(q2_26330, NM(493), SITE(29183)); less(t46057, Value((num(z_26329) - 25.0)), 1); }) && ({ Value t46060 = add(Value(X_26327), w_26328); less(t46060, Value(({ Value t46059 = get(q2_26330, NM(103), SITE(29184)); (num(t46059) - num(({ Value t46058 = G.HALF3_2917; element(t46058, get(q2_26330, NM(478), SITE(29185))); }))); })), 1); })) && less(Value(X_26327), ({ Value t46062 = get(q2_26330, NM(103), SITE(29186)); add(t46062, ({ Value t46061 = G.HALF3_2917; element(t46061, get(q2_26330, NM(478), SITE(29187))); })); }), 0)));
}
// has 92236
Value w2893(const Call& c) { (void)c;     Value R6_26444 = c[0]; 
return get(R6_26444, NM(821), SITE(29355));
}
// g 96987
double f2961(Value X_26922, Value K2_26898) { 
return ({ Value t47450 = ({ const Value t47446 = get(K2_26898, NM(500), SITE(30004)); ({ const Value t47447[] = {X_26922}; invoke(t47446, NM(42), SITE(30005), t47447, uint32_t(1)); }); }); (num(t47450) - num(({ const Value t47448 = get(K2_26898, NM(500), SITE(30006)); ({ const Value t47449[] = {get(K2_26898, NM(103), SITE(30007))}; invoke(t47448, NM(42), SITE(30008), t47449, uint32_t(1)); }); }))); });
}
// stallRow 99967
Value f3051(Value K2_27608, Value o_27609) { Globals& G = *now_; 
const Value t48830 = K2_27608; needObject(t48830); Value world_27610 = get(t48830, NM(500), SITE(30833)); Value box11_27611 = get(t48830, NM(476), SITE(30834)); Value right2_27612 = get(t48830, NM(595), SITE(30835)); Value PX_27613 = get(t48830, NM(592), SITE(30836)); Value around2_27614 = get(t48830, NM(450), SITE(30837)); Value z_27615 = ({ const Value t48831 = get(o_27609, NM(493), SITE(30838)); truthy(t48831) ? t48831 : Value(47.0); }); double m3_27616 = ({ Value t48832 = get(K2_27608, NM(116), SITE(30839)); (num(t48832) / num(add(z_27615, get(K2_27608, NM(587), SITE(30840))))); }); Value G22_27617 = ({ const Value t48833 = get(o_27609, NM(703), SITE(30841)); truthy(t48833) ? t48833 : Value(5.4); }); Value sd_27618 = ({ const Value t48834 = get(o_27609, NM(492), SITE(30842)); truthy(t48834) ? t48834 : Value(2700.0); }); Value xl_27619 = ({ const Value t48835[] = {get(K2_27608, NM(103), SITE(30843)), z_27615}; call(PX_27613, undefined, t48835, uint32_t(2)); }); double a2_27620 = (std::floor((({ Value t48836 = get(K2_27608, NM(103), SITE(30844)); (num(t48836) - ((num(xl_27619) - num(get(box11_27611, NM(7), SITE(30845)))) / m3_27616)); }) / num(G22_27617))) - 1.0); double b_27621 = (std::ceil((num(({ Value t48837 = get(K2_27608, NM(103), SITE(30846)); add(t48837, Value(((num(right2_27612) - num(xl_27619)) / m3_27616))); })) / num(G22_27617))) + 1.0);
(void)({ const double t48838 = 0.9; set(get(K2_27608, NM(186), SITE(30847)), NM(290), Value(t48838), SITE(30848)); t48838; });
(void)({ const Value t48839 = TX(225); set(get(K2_27608, NM(186), SITE(30849)), NM(303), t48839, SITE(30850)); t48839; });
{ double i_27622 = a2_27620;
for (; (i_27622 <= b_27621); (i_27622 = (i_27622 + 1.0))) {
{
double X_27623 = (({ double t48843 = (i_27622 + 0.5); (t48843 + ({ double t48842 = (truthy(get(get(K2_27608, NM(268), SITE(30851)), NM(1455), SITE(30852))) ? 0.0 : 0.24); (t48842 * (num(({ const Value t48841[] = {get(world_27610, NM(492), SITE(30853)), sd_27618, Value(i_27622)}; call(G.hash_268, undefined, t48841, uint32_t(3)); })) - 0.5)); })); }) * num(G22_27617)); Value t_27624 = ({ const Value t48844 = around2_27614; ({ const Value t48845[] = {Value(function(w3052, "", 1, {Value(X_27623)}, 2))}; invoke(t48844, NM(208), SITE(30854), t48845, uint32_t(1)); }); });
if (!truthy(t_27624)) {
continue;
}
Value kinds4_27625 = ({ const Value t48846 = o_27609; ({ const Value t48847[] = {({ Value t48850 = get(K2_27608, NM(646), SITE(30855)); element(t48850, get(({ const Value t48848 = world_27610; ({ const Value t48849[] = {Value(X_27623)}; invoke(t48848, NM(480), SITE(30856), t48849, uint32_t(1)); }); }), NM(199), SITE(30857))); })}; invoke(t48846, NM(1665), SITE(30858), t48847, uint32_t(1)); }); });
if (!truthy(kinds4_27625)) {
continue;
}
Value crowd6_27626 = ({ const Value t48851[] = {({ const Value t48852[] = {get(world_27610, NM(492), SITE(30859)), add(sd_27618, Value(1.0)), Value((X_27623 / 210.0))}; call(G.noise_269, undefined, t48852, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t48851, uint32_t(3)); });
if (truthy(({ const bool t48864 = (({ Value t48859 = ({ const Value t48853[] = {get(world_27610, NM(492), SITE(30860)), add(sd_27618, Value(2.0)), Value(i_27622)}; call(G.hash_268, undefined, t48853, uint32_t(3)); }); less(t48859, Value(({ Value t48858 = ({ const Value t48854 = get(o_27609, NM(735), SITE(30861)); !t48854.none() ? t48854 : Value(0.86); }); (num(t48858) * num(({ Value t48857 = ({ const Value t48855 = get(o_27609, NM(1666), SITE(30862)); !t48855.none() ? t48855 : Value(0.22); }); add(t48857, Value(((1.0 - num(({ const Value t48856 = get(o_27609, NM(1666), SITE(30863)); !t48856.none() ? t48856 : Value(0.22); }))) * num(crowd6_27626)))); }))); })), 1); }) || !truthy(({ const Value t48860 = K2_27608; ({ const Value t48861[] = {Value(X_27623), Value(((num(G22_27617) * 0.6) + 9.0))}; invoke(t48860, NM(598), SITE(30864), t48861, uint32_t(2)); }); }))); t48864 ? Value(t48864) : ({ const Value t48862 = around2_27614; ({ const Value t48863[] = {Value(function(w3053, "", 1, {Value(X_27623), o_27609, G22_27617}, 2))}; invoke(t48862, NM(73), SITE(30865), t48863, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27627 = lengthOf(kinds4_27625, SITE(30866)); double R6_27628 = std::floor((i_27622 / num(n3_27627))); double e_27629 = Jmod(num(add(Value(Jmod(i_27622, num(n3_27627))), n3_27627)), num(n3_27627)); double off3_27630 = double(i32((num(({ const Value t48865[] = {get(world_27610, NM(492), SITE(30867)), add(sd_27618, Value(3.0)), Value(R6_27628)}; call(G.hash_268, undefined, t48865, uint32_t(3)); })) * num(n3_27627))) | i32(0.0)); Value step5_27631 = ({ const Value t48866 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t48867[] = {Value(function(w3054, "", 1, {n3_27627}, 2))}; invoke(t48866, NM(208), SITE(30868), t48867, uint32_t(1)); }); }); Value name_27632 = element(kinds4_27625, Jmod(((e_27629 * num(step5_27631)) + off3_27630), num(n3_27627))); Value S44_27633 = ({ double t48868 = double(i32(num(add(Value((i_27622 * 7.0)), sd_27618))) & i32(65535.0)); f3035(K2_27608, Value(X_27623), z_27615, t48868, made(SHAPE(526), {get(o_27609, NM(505), SITE(30869)), get(o_27609, NM(656), SITE(30870))})); }); Value alone_27634 = get(get(K2_27608, NM(268), SITE(30871)), NM(1455), SITE(30872));
if (truthy(alone_27634)) {
{
(void)({ const Value t48869 = get(K2_27608, NM(186), SITE(30873)); invoke(t48869, NM(35), SITE(30874), nullptr, uint32_t(0)); });
(void)({ const Value t48870 = get(K2_27608, NM(186), SITE(30875)); invoke(t48870, NM(119), SITE(30876), nullptr, uint32_t(0)); });
(void)({ const Value t48871 = get(K2_27608, NM(186), SITE(30877)); ({ const Value t48872[] = {({ const Value t48873[] = {Value((i_27622 * num(G22_27617))), z_27615}; call(PX_27613, undefined, t48873, uint32_t(2)); }), Value((num(get(box11_27611, NM(8), SITE(30878))) - 4000.0)), Value((num(G22_27617) * m3_27616)), Value(9000.0)}; invoke(t48871, NM(120), SITE(30879), t48872, uint32_t(4)); }); });
(void)({ const Value t48874 = get(K2_27608, NM(186), SITE(30880)); invoke(t48874, NM(121), SITE(30881), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48875 = get(o_27609, NM(451), SITE(30882)); const Value t48876 = element(t48875, name_27632); ({ const Value t48877[] = {S44_27633}; call(t48876, t48875, t48877, uint32_t(1)); }); });
if (less(({ const Value t48878 = S44_27633; ({ const Value t48879[] = {Value(77.0)}; invoke(t48878, NM(61), SITE(30883), t48879, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t48880 = S44_27633; ({ const Value t48881[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t48880, NM(1664), SITE(30884), t48881, uint32_t(3)); }); });
}
if (truthy(alone_27634)) {
(void)({ const Value t48882 = get(K2_27608, NM(186), SITE(30885)); invoke(t48882, NM(40), SITE(30886), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 100432
Value w3065(const Call& c) { (void)c;   const Value w_27647 = c.fn->held_()[0]; const double H7_27684 = num(c.fn->held_()[1]);  Value __27685 = c[0]; Value e_27686 = c[1]; 
return listed({listed({Value((num(w_27647) * (0.04 + (0.185 * num(e_27686))))), Value((H7_27684 + 0.3))}), listed({Value((num(w_27647) * (0.04 + (0.185 * num(e_27686))))), Value((H7_27684 + (truthy(Jmod(num(e_27686), 2.0)) ? 1.9 : 1.6)))})});
}
// function 101319
Value w3109(const Call& c) { (void)c;     Value q2_28064 = c[0]; 
return (({ Value t49910 = get(q2_28064, NM(101), SITE(31472)); !equal(t49910, ({ 0.0; undefined; })); }) ? listed({get(q2_28064, NM(103), SITE(31466)), get(q2_28064, NM(101), SITE(31467))}) : listed({Value(({ Value t49908 = get(q2_28064, NM(103), SITE(31468)); (num(t49908) - (equal(get(q2_28064, NM(83), SITE(31469)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t49909 = get(q2_28064, NM(103), SITE(31470)); add(t49909, Value((equal(get(q2_28064, NM(83), SITE(31471)), TX(54)) ? 70.0 : 16.0))); })}));
}
// r4 103410
Value f3162(Value e_28537, Value sd_28516, Value z_28504, Box* i_28528) { Globals& G = *now_; 
return ({ const Value t50858[] = {sd_28516, add(add(Value(2310.0), z_28504), e_28537), i_28528->v}; call(G.hash_268, undefined, t50858, uint32_t(3)); });
}
Value w3162(const Call& c) { (void)c; const Value sd_28516 = c.fn->held_()[0]; const Value z_28504 = c.fn->held_()[1]; Box* i_28528 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3162(c[0], sd_28516, z_28504, i_28528)); }
// function 111841
Value w3332(const Call& c) { (void)c;   const Value c2_30076 = c.fn->held_()[0];   
return ({ const Value t54132 = c2_30076; invoke(t54132, NM(204), SITE(33838), nullptr, uint32_t(0)); });
}
// function 116689
Value w3412(const Call& c) { (void)c;     Value v2_30806 = c[0]; 
return Value((num(v2_30806) * 0.7));
}
// rails 117434
Value f3499(Value K2_31308, Value Q6_31309, double z_31310, Value U2_31311) { 
if (truthy(get(K2_31308, NM(1720), SITE(35579)))) {
{
(void)({ const Value t57006 = K2_31308; ({ const Value t57007[] = {TX(2189), made(SHAPE(560), {Value(z_31310)})}; invoke(t57006, NM(1720), SITE(35580), t57007, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31310), Value(function(w3500, "", 0, {K2_31308, Value(z_31310), Q6_31309, U2_31311}, 2))})});
}
// t 117486
Value f3512(Value q2_31340, Value K2_31331, Value U2_31333) { 
return ({ const Value t57134 = K2_31331; ({ const Value t57135[] = {({ const Value t57136 = U2_31333; ({ const Value t57137[] = {q2_31340}; invoke(t57136, NM(876), SITE(35644), t57137, uint32_t(1)); }); })}; invoke(t57134, NM(555), SITE(35645), t57135, uint32_t(1)); }); });
}
// rockAt 117665
Value f3524(double u_31482, Value mixc18_31465, Value day17_31472) { 
return ({ const Value t57576[] = {({ const Value t57577[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_31482)}; call(mixc18_31465, undefined, t57577, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_31472))))}; call(mixc18_31465, undefined, t57576, uint32_t(3)); });
}
// lining 118099
Value f3563(Value K2_31756, Value t_31757) { Globals& G = *now_; 
const Value t58221 = K2_31756; needObject(t58221); Value c2_31758 = get(t58221, NM(186), SITE(36258)); Value PX_31759 = get(t58221, NM(592), SITE(36259)); Value PY_31760 = get(t58221, NM(593), SITE(36260)); Value world_31761 = get(t58221, NM(500), SITE(36261)); Value X0_31762 = get(t58221, NM(498), SITE(36262)); Value X1_31763 = get(t58221, NM(499), SITE(36263)); Value L5_31764 = get(t58221, NM(207), SITE(36264)); double a2_31765 = Jmax(num(add(get(t_31757, NM(103), SITE(36265)), Value(1.0))), num(X0_31762)); double b_31766 = Jmin((num(get(t_31757, NM(101), SITE(36266))) - 1.0), num(X1_31763));
if ((b_31766 <= a2_31765)) {
return undefined;
}
double z_31767 = 37.0; Value tone3_31768 = ({ Value t58223 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58223, ({ const Value t58222 = get(t_31757, NM(373), SITE(36267)); truthy(t58222) ? t58222 : Value(0.0); })); });
(void)({ const Value t58224 = c2_31758; invoke(t58224, NM(119), SITE(36268), nullptr, uint32_t(0)); });
{ double X_31777 = (std::floor((a2_31765 / 6.0)) * 6.0);
for (; (X_31777 <= b_31766); (void)(X_31777 = (X_31777 + 6.0))) {
{
if ((((X_31777 < a2_31765) || !f3565(X_31777, t_31757)) || !f3565((X_31777 + 6.0), t_31757))) {
continue;
}
Value xa_31778 = ({ const Value t58226[] = {Value(X_31777), Value(z_31767)}; call(PX_31759, undefined, t58226, uint32_t(2)); }); Value xb_31779 = ({ const Value t58227[] = {Value((X_31777 + 6.0)), Value(z_31767)}; call(PX_31759, undefined, t58227, uint32_t(2)); }); Value y02_31780 = ({ const Value t58228[] = {add(f3564(X_31777, world_31761), Value(6.1)), Value(z_31767)}; call(PY_31760, undefined, t58228, uint32_t(2)); }); Value y12_31781 = ({ const Value t58229[] = {f3564(X_31777, world_31761), Value(z_31767)}; call(PY_31760, undefined, t58229, uint32_t(2)); });
(void)({ const Value t58230 = c2_31758; ({ const Value t58231[] = {xa_31778, y02_31780, Value(((num(xb_31779) - num(xa_31778)) + 0.6)), Value((num(y12_31781) - num(y02_31780)))}; invoke(t58230, NM(120), SITE(36269), t58231, uint32_t(4)); }); });
}
} }
(void)({ const Value t58232 = f3567(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31756); set(c2_31758, NM(27), t58232, SITE(36270)); t58232; });
(void)({ const Value t58233 = c2_31758; invoke(t58233, NM(204), SITE(36271), nullptr, uint32_t(0)); });
(void)({ const Value t58234 = c2_31758; invoke(t58234, NM(119), SITE(36272), nullptr, uint32_t(0)); });
for (Walk t58235(listed({Value(1.1), Value(4.6), Value(5.1)})); t58235.next();) { Value h4_31782 = t58235.now();
{ double X_31783 = (std::floor((a2_31765 / 6.0)) * 6.0);
for (; (X_31783 <= b_31766); (void)(X_31783 = (X_31783 + 6.0))) {
if ((((X_31783 >= a2_31765) && f3565(X_31783, t_31757)) && f3565((X_31783 + 6.0), t_31757))) {
{
(void)({ const Value t58237 = c2_31758; ({ const Value t58238[] = {({ const Value t58239[] = {Value(X_31783), Value(z_31767)}; call(PX_31759, undefined, t58239, uint32_t(2)); }), ({ const Value t58240[] = {add(f3564(X_31783, world_31761), h4_31782), Value(z_31767)}; call(PY_31760, undefined, t58240, uint32_t(2)); })}; invoke(t58237, NM(326), SITE(36273), t58238, uint32_t(2)); }); });
(void)({ const Value t58241 = c2_31758; ({ const Value t58242[] = {add(({ const Value t58243[] = {Value((X_31783 + 6.0)), Value(z_31767)}; call(PX_31759, undefined, t58243, uint32_t(2)); }), Value(0.5)), ({ const Value t58244[] = {add(f3564((X_31783 + 6.0), world_31761), h4_31782), Value(z_31767)}; call(PY_31760, undefined, t58244, uint32_t(2)); })}; invoke(t58241, NM(276), SITE(36274), t58242, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58245 = f3567(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31756); set(c2_31758, NM(289), t58245, SITE(36275)); t58245; });
(void)({ const double t58246 = 1.2; set(c2_31758, NM(290), Value(t58246), SITE(36276)); t58246; });
(void)({ const Value t58247 = c2_31758; invoke(t58247, NM(291), SITE(36277), nullptr, uint32_t(0)); });
double calm2_31772 = (1.0 - (0.85 * num(({ const Value t58248[] = {Value((num(get(K2_31756, NM(645), SITE(36278))) / 1.2))}; call(G.clamp4_264, undefined, t58248, uint32_t(1)); }))));
if ((calm2_31772 > 0.1)) {
{
(void)({ const Value t58249 = c2_31758; invoke(t58249, NM(119), SITE(36279), nullptr, uint32_t(0)); });
{ double X_31784 = (std::ceil((a2_31765 / 12.0)) * 12.0);
for (; (X_31784 < b_31766); (void)(X_31784 = (X_31784 + 12.0))) {
{
if (!f3565(X_31784, t_31757)) {
continue;
}
(void)({ const Value t58251 = c2_31758; ({ const Value t58252[] = {({ const Value t58253[] = {Value(X_31784), Value(28.6)}; call(PX_31759, undefined, t58253, uint32_t(2)); }), ({ const Value t58254[] = {add(f3564(X_31784, world_31761), Value(6.2)), Value(28.6)}; call(PY_31760, undefined, t58254, uint32_t(2)); })}; invoke(t58251, NM(326), SITE(36280), t58252, uint32_t(2)); }); });
(void)({ const Value t58255 = c2_31758; ({ const Value t58256[] = {({ const Value t58257[] = {Value(X_31784), Value(z_31767)}; call(PX_31759, undefined, t58257, uint32_t(2)); }), ({ const Value t58258[] = {add(f3564(X_31784, world_31761), Value(6.1)), Value(z_31767)}; call(PY_31760, undefined, t58258, uint32_t(2)); })}; invoke(t58255, NM(276), SITE(36281), t58256, uint32_t(2)); }); });
(void)({ const Value t58259 = c2_31758; ({ const Value t58260[] = {({ const Value t58261[] = {Value(X_31784), Value(z_31767)}; call(PX_31759, undefined, t58261, uint32_t(2)); }), ({ const Value t58262[] = {f3564(X_31784, world_31761), Value(z_31767)}; call(PY_31760, undefined, t58262, uint32_t(2)); })}; invoke(t58259, NM(276), SITE(36282), t58260, uint32_t(2)); }); });
}
} }
(void)({ const Value t58265 = ({ const Value t58263 = K2_31756; ({ const Value t58264[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31772))}; invoke(t58263, NM(555), SITE(36283), t58264, uint32_t(2)); }); }); set(c2_31758, NM(289), t58265, SITE(36284)); t58265; });
(void)({ const double t58266 = 2.6; set(c2_31758, NM(290), Value(t58266), SITE(36285)); t58266; });
(void)({ const Value t58267 = c2_31758; invoke(t58267, NM(291), SITE(36286), nullptr, uint32_t(0)); });
(void)({ const Value t58270 = ({ const Value t58268 = K2_31756; ({ const Value t58269[] = {tone3_31768, Value((0.22 * calm2_31772))}; invoke(t58268, NM(555), SITE(36287), t58269, uint32_t(2)); }); }); set(c2_31758, NM(289), t58270, SITE(36288)); t58270; });
(void)({ const double t58271 = 0.8; set(c2_31758, NM(290), Value(t58271), SITE(36289)); t58271; });
(void)({ const Value t58272 = c2_31758; invoke(t58272, NM(291), SITE(36290), nullptr, uint32_t(0)); });
}
}
{ double X_31785 = (std::ceil((a2_31765 / 96.0)) * 96.0);
for (; (X_31785 < b_31766); (void)(X_31785 = (X_31785 + 96.0))) {
{
if ((!f3565((X_31785 - 4.0), t_31757) || !f3565((X_31785 + 4.0), t_31757))) {
continue;
}
double m3_31786 = ({ Value t58274 = get(K2_31756, NM(116), SITE(36291)); (num(t58274) / num(add(Value(z_31767), get(K2_31756, NM(587), SITE(36292))))); }); Value Q6_31787 = ({ const Value t58275[] = {K2_31756, ({ const Value t58276[] = {Value(X_31785), Value(z_31767)}; call(PX_31759, undefined, t58276, uint32_t(2)); }), ({ const Value t58277[] = {f3564(X_31785, world_31761), Value(z_31767)}; call(PY_31760, undefined, t58277, uint32_t(2)); }), Value(m3_31786), ({ const Value t58278 = K2_31756; ({ const Value t58279[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58278, NM(555), SITE(36293), t58279, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58275, uint32_t(5)); });
(void)({ const Value t58280 = Q6_31787; ({ const Value t58281[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58282 = K2_31756; ({ const Value t58283[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58282, NM(555), SITE(36294), t58283, uint32_t(1)); }); })}; invoke(t58280, NM(476), SITE(36295), t58281, uint32_t(5)); }); });
(void)({ const Value t58284 = Q6_31787; ({ const Value t58285[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58286 = K2_31756; ({ const Value t58287[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58286, NM(555), SITE(36296), t58287, uint32_t(2)); }); })}; invoke(t58284, NM(476), SITE(36297), t58285, uint32_t(5)); }); });
(void)({ const Value t58288[] = {K2_31756, ({ const Value t58289 = Q6_31787; ({ const Value t58290[] = {Value(0.0)}; invoke(t58289, NM(477), SITE(36298), t58290, uint32_t(1)); }); }), ({ const Value t58291 = Q6_31787; ({ const Value t58292[] = {Value(2.4)}; invoke(t58291, NM(560), SITE(36299), t58292, uint32_t(1)); }); }), Value((3.4 * m3_31786)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3175, undefined, t58288, uint32_t(6)); });
(void)({ const Value t58293 = Q6_31787; ({ const Value t58294[] = {({ const Value t58296 = Value((({ double t58295 = X_31785; (t58295 - num(get(t_31757, NM(103), SITE(36300)))); }) / 1000.0)); ({ const Value t58297[] = {Value(1.0)}; invoke(t58296, NM(437), SITE(36301), t58297, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58298 = K2_31756; ({ const Value t58299[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58298, NM(555), SITE(36302), t58299, uint32_t(2)); }); })}; invoke(t58293, NM(39), SITE(36303), t58294, uint32_t(5)); }); });
}
} }
(void)({ L5_31764; undefined; });
return undefined;
}
// front7 118232
bool f3573(Value p_31853, Value K2_31824, double Zc_31835, Value G22_31834) { 
return (({ double t58566 = ({ double t58563 = ({ Value t58561 = element(p_31853, 3.0); (num(t58561) * ({ Value t58560 = get(K2_31824, NM(103), SITE(36490)); (num(t58560) - num(element(p_31853, 0.0))); })); }); (t58563 + ({ Value t58562 = element(p_31853, 4.0); (num(t58562) * (Zc_31835 - num(element(p_31853, 1.0)))); })); }); (t58566 + ({ Value t58565 = element(p_31853, 5.0); (num(t58565) * ({ double t58564 = (num(get(K2_31824, NM(857), SITE(36491))) - num(G22_31834)); (t58564 - num(element(p_31853, 2.0))); })); })); }) > 0.0);
}
// frontRow 118392
Value f3605(Value K0_31985, Value Q6_31986, Value X_31987, double W9_31988) { 
double z_31989 = 60.0; double m3_31990 = ({ Value t58714 = get(K0_31985, NM(116), SITE(36619)); (num(t58714) / num(add(Value(z_31989), get(K0_31985, NM(587), SITE(36620))))); }); Value x_31991 = ({ const Value t58715 = K0_31985; ({ const Value t58716[] = {X_31987, Value(z_31989)}; invoke(t58715, NM(592), SITE(36621), t58716, uint32_t(2)); }); }); double r4_31992 = (((W9_31988 / 2.0) + 9.0) * m3_31990);
(void)f3455(({ Obj* t58717 = object(4); copyInto(t58717, K0_31985); t58717->put(NM(1731), Value(true)); t58717->put(NM(476), ({ Obj* t58718 = object(3); copyInto(t58718, get(K0_31985, NM(476), SITE(36622))); t58718->put(NM(7), Value((num(x_31991) - r4_31992))); t58718->put(NM(4), Value((2.0 * r4_31992))); Value{t58718}; })); t58717->put(NM(595), add(x_31991, Value(r4_31992))); Value{t58717}; }), Q6_31986);
return undefined;
}
// lightOn 118500
Value f3620(Value E2_32059, double az_32060, double el2_32061, Value body3_32062) { Globals& G = *now_; 
Value s2_32063 = ({ const Value t58841 = body3_32062; truthy(t58841) ? t58841 : get(get(E2_32059, NM(602), SITE(36720)), NM(575), SITE(36721)); }); double da_32064 = (num(get(s2_32063, NM(608), SITE(36722))) - az_32060); double x_32065 = (std::cos(num(get(s2_32063, NM(605), SITE(36723)))) * std::sin(da_32064)); double z_32066 = (std::cos(num(get(s2_32063, NM(605), SITE(36724)))) * std::cos(da_32064)); double y_32067 = std::sin(num(get(s2_32063, NM(605), SITE(36725)))); double up6_32068 = ((y_32067 * std::cos(el2_32061)) - (z_32066 * std::sin(el2_32061))); double to2_32069 = ((y_32067 * std::sin(el2_32061)) + (z_32066 * std::cos(el2_32061)));
return listed({Value(({ double t58842 = (Jround(((std::atan2((-up6_32068), x_32065) / G.TAU50_3726) * 40.0)) / 40.0); (t58842 * G.TAU50_3726); })), Value((Jround((num(({ const Value t58843[] = {Value(((1.0 - to2_32069) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t58843, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// fb2 118625
double f3626(double k_32129, double x_32130, double y_32131, Value sd_32122) { Globals& G = *now_; 
double v_32132 = 0.0; double a2_32133 = 0.55;
{ double o_32134 = 0.0;
for (; (o_32134 < 4.0); (o_32134 = (o_32134 + 1.0))) {
{
double q3_32135 = Jpow(2.0, o_32134); double u_32136 = ((std::cos(x_32130) * 2.1) * q3_32135); double z_32137 = ((std::sin(x_32130) * 2.1) * q3_32135);
(void)(v_32132 = ({ double t59012 = v_32132; (t59012 + (({ double t59011 = a2_32133; (t59011 * num(({ Value t59010 = ({ const Value t59008[] = {sd_32122, Value((k_32129 + o_32134)), Value(((u_32136 * 1.7) + ((y_32131 * 2.3) * q3_32135)))}; call(G.noise_269, undefined, t59008, uint32_t(3)); }); add(t59010, ({ const Value t59009[] = {sd_32122, Value(((k_32129 + o_32134) + 9.0)), Value((((z_32137 * 1.9) - ((y_32131 * 1.7) * q3_32135)) + 40.0))}; call(G.noise_269, undefined, t59009, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32133 = (a2_32133 * 0.5));
}
} }
return v_32132;
}
// slab2 119417
Value f3661(Value K2_32505, Value q2_32506, Value S44_32507, double k_32508) { Globals& G = *now_; 
Value X_32509 = element(get(q2_32506, NM(1710), SITE(37253)), k_32508); Value o_32510 = element(get(S44_32507, NM(171), SITE(37254)), k_32508); const Value t59805 = K2_32505; needObject(t59805); Value c2_32511 = get(t59805, NM(186), SITE(37255)); const Value t59807 = ({ const Value t59806[] = {K2_32505, X_32509}; call(G.quadOf_3775, undefined, t59806, uint32_t(2)); }); needObject(t59807); Value p_32512 = get(t59807, NM(124), SITE(37256)); Value quad2_32513 = get(t59807, NM(1749), SITE(37257)); double s2_32514 = (less(get(K2_32505, NM(103), SITE(37258)), X_32509, 1) ? G.T2_3776 : (-G.T2_3776)); Value inner_32515 = (truthy(get(q2_32506, NM(271), SITE(37260))) ? Value(equal(({ const Value t59808[] = {q2_32506, Value(Jmin((num(get(q2_32506, NM(1711), SITE(37259))) - 1.0), k_32508))}; call(G.role_3759, undefined, t59808, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32516 = (truthy(inner_32515) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32517 = (G.HALF4_3750 * num(o_32510)); double z1_32518 = (num(G.Z1_3748) - 0.5);
(void)({ const Value t59809 = c2_32511; invoke(t59809, NM(35), SITE(37261), nullptr, uint32_t(0)); });
(void)({ const Value t59810 = c2_32511; invoke(t59810, NM(119), SITE(37262), nullptr, uint32_t(0)); });
(void)({ const Value t59811 = c2_32511; ({ Arr* t59812 = array(1); spread(t59812, ({ const Value t59813[] = {G.Z0_3747, Value(0.0), Value(s2_32514)}; call(p_32512, undefined, t59813, uint32_t(3)); })); const Value t59812r = invoke(t59811, NM(326), SITE(37263), t59812->a, uint32_t(t59812->n)); keep(t59812); t59812r; }); });
(void)({ const Value t59814 = c2_32511; ({ Arr* t59815 = array(1); spread(t59815, ({ const Value t59816[] = {Value(z1_32518), Value(0.0), Value(s2_32514)}; call(p_32512, undefined, t59816, uint32_t(3)); })); const Value t59815r = invoke(t59814, NM(276), SITE(37264), t59815->a, uint32_t(t59815->n)); keep(t59815); t59815r; }); });
(void)({ const Value t59817 = c2_32511; ({ Arr* t59818 = array(1); spread(t59818, ({ const Value t59819[] = {Value(z1_32518), Value(G.H4_3749), Value(s2_32514)}; call(p_32512, undefined, t59819, uint32_t(3)); })); const Value t59818r = invoke(t59817, NM(276), SITE(37265), t59818->a, uint32_t(t59818->n)); keep(t59818); t59818r; }); });
(void)({ const Value t59820 = c2_32511; ({ Arr* t59821 = array(1); spread(t59821, ({ const Value t59822[] = {G.Z0_3747, Value(G.H4_3749), Value(s2_32514)}; call(p_32512, undefined, t59822, uint32_t(3)); })); const Value t59821r = invoke(t59820, NM(276), SITE(37266), t59821->a, uint32_t(t59821->n)); keep(t59821); t59821r; }); });
(void)({ const Value t59823 = c2_32511; invoke(t59823, NM(277), SITE(37267), nullptr, uint32_t(0)); });
(void)({ const Value t59824 = c2_32511; invoke(t59824, NM(121), SITE(37268), nullptr, uint32_t(0)); });
for (Walk t59825(listed({listed({Value((-up6_32517)), Value(0.0)}), listed({Value((G.HALF4_3750 + up6_32517)), Value(1.0)})})); t59825.next();) { const Value t59826 = listOf(t59825.now()); Value y_32519 = element(t59826, 0.0); Value e_32520 = element(t59826, 1.0);
{
(void)({ const Value t59827[] = {G.Z0_3747, Value(z1_32518), y_32519, add(y_32519, Value(G.HALF4_3750)), ({ const Value t59828[] = {K2_32505, face7_32516, Value((0.8 * num(({ const Value t59829[] = {K2_32505}; call(G.soft5_3756, undefined, t59829, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59828, uint32_t(3)); }), Value(s2_32514)}; call(quad2_32513, undefined, t59827, uint32_t(6)); });
(void)({ const Value t59830[] = {G.Z0_3747, Value(z1_32518), (truthy(e_32520) ? y_32519 : Value((num(add(y_32519, Value(G.HALF4_3750))) - 0.16))), (truthy(e_32520) ? add(y_32519, Value(0.16)) : add(y_32519, Value(G.HALF4_3750))), ({ const Value t59831[] = {K2_32505, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59831, uint32_t(3)); }), Value(s2_32514), Value(s2_32514), Value(0.0)}; call(quad2_32513, undefined, t59830, uint32_t(8)); });
Value h4_32521 = (truthy(e_32520) ? add(y_32519, Value(0.3)) : Value((num(add(y_32519, Value(G.HALF4_3750))) - 0.75)));
{ double i_32522 = 0.0;
for (; (i_32522 < 9.0); (i_32522 = (i_32522 + 1.0))) {
{
Value a2_32523 = ({ const Value t59833[] = {G.Z0_3747, Value(z1_32518), Value((i_32522 / 9.0))}; call(G.mix3_265, undefined, t59833, uint32_t(3)); }); Value b_32524 = ({ const Value t59834[] = {G.Z0_3747, Value(z1_32518), Value(((i_32522 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t59834, uint32_t(3)); }); Value g_32525 = ({ const Value t59835[] = {G.Z0_3747, Value(z1_32518), Value(Jmin(1.0, ((i_32522 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t59835, uint32_t(3)); }); Value d_32526 = ({ const Value t59836[] = {G.Z0_3747, Value(z1_32518), Value(((i_32522 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t59836, uint32_t(3)); });
(void)({ const Value t59837 = c2_32511; invoke(t59837, NM(119), SITE(37269), nullptr, uint32_t(0)); });
(void)({ const Value t59838 = c2_32511; ({ Arr* t59839 = array(1); spread(t59839, ({ const Value t59840[] = {a2_32523, h4_32521, Value(s2_32514)}; call(p_32512, undefined, t59840, uint32_t(3)); })); const Value t59839r = invoke(t59838, NM(326), SITE(37270), t59839->a, uint32_t(t59839->n)); keep(t59839); t59839r; }); });
(void)({ const Value t59841 = c2_32511; ({ Arr* t59842 = array(1); spread(t59842, ({ const Value t59843[] = {b_32524, h4_32521, Value(s2_32514)}; call(p_32512, undefined, t59843, uint32_t(3)); })); const Value t59842r = invoke(t59841, NM(276), SITE(37271), t59842->a, uint32_t(t59842->n)); keep(t59842); t59842r; }); });
(void)({ const Value t59844 = c2_32511; ({ Arr* t59845 = array(1); spread(t59845, ({ const Value t59846[] = {g_32525, add(h4_32521, Value(0.45)), Value(s2_32514)}; call(p_32512, undefined, t59846, uint32_t(3)); })); const Value t59845r = invoke(t59844, NM(276), SITE(37272), t59845->a, uint32_t(t59845->n)); keep(t59845); t59845r; }); });
(void)({ const Value t59847 = c2_32511; ({ Arr* t59848 = array(1); spread(t59848, ({ const Value t59849[] = {d_32526, add(h4_32521, Value(0.45)), Value(s2_32514)}; call(p_32512, undefined, t59849, uint32_t(3)); })); const Value t59848r = invoke(t59847, NM(276), SITE(37273), t59848->a, uint32_t(t59848->n)); keep(t59848); t59848r; }); });
(void)({ const Value t59850 = c2_32511; invoke(t59850, NM(277), SITE(37274), nullptr, uint32_t(0)); });
(void)({ const Value t59853 = ({ const Value t59851[] = {K2_32505, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t59852[] = {K2_32505}; call(G.soft5_3756, undefined, t59852, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59851, uint32_t(3)); }); set(c2_32511, NM(27), t59853, SITE(37275)); t59853; });
(void)({ const Value t59854 = c2_32511; invoke(t59854, NM(204), SITE(37276), nullptr, uint32_t(0)); });
}
} }
for (Walk t59855(listed({Value(0.9), Value(1.5), Value(2.1)})); t59855.next();) { Value r4_32527 = t59855.now();
{
Value hh_32528 = (truthy(e_32520) ? add(add(y_32519, r4_32527), Value(0.2)) : Value(((num(add(y_32519, Value(G.HALF4_3750))) - num(r4_32527)) - 0.4)));
(void)({ const Value t59856[] = {G.Z0_3747, Value(z1_32518), hh_32528, add(hh_32528, Value(0.14)), ({ const Value t59857[] = {K2_32505, ({ const Value t59858 = face7_32516; ({ const Value t59859[] = {Value(function(w3662, "", 1, {}, 2))}; invoke(t59858, NM(16), SITE(37277), t59859, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3757, undefined, t59857, uint32_t(3)); }), Value(s2_32514), Value(s2_32514), Value(0.3)}; call(quad2_32513, undefined, t59856, uint32_t(8)); });
}
}
}
}
(void)({ const Value t59861 = ({ const Value t59860[] = {K2_32505, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59860, uint32_t(3)); }); set(c2_32511, NM(27), t59861, SITE(37278)); t59861; });
for (Walk t59862(listed({Value(((G.HALF4_3750 + up6_32517) + 0.5)), Value(((G.HALF4_3750 + up6_32517) + 2.2)), Value(((G.HALF4_3750 - up6_32517) - 0.6))})); t59862.next();) { Value y_32530 = t59862.now();
{
const Value t59864 = listOf(({ const Value t59863[] = {Value(z1_32518), y_32530, Value(s2_32514)}; call(p_32512, undefined, t59863, uint32_t(3)); })); Value x_32531 = element(t59864, 0.0); Value yy_32532 = element(t59864, 1.0);
(void)({ const Value t59865 = c2_32511; invoke(t59865, NM(119), SITE(37279), nullptr, uint32_t(0)); });
(void)({ const Value t59866 = c2_32511; ({ const Value t59867[] = {x_32531, yy_32532, Value(Jmax(1.0, ({ double t59868 = (0.16 * num(get(K2_32505, NM(116), SITE(37280)))); (t59868 / num(add(Value(z1_32518), get(K2_32505, NM(587), SITE(37281))))); }))), Value(0.0), Value(7.0)}; invoke(t59866, NM(275), SITE(37282), t59867, uint32_t(5)); }); });
(void)({ const Value t59869 = c2_32511; invoke(t59869, NM(204), SITE(37283), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59870 = c2_32511; invoke(t59870, NM(40), SITE(37284), nullptr, uint32_t(0)); });
return undefined;
}
// canopy 120382
Value f3686(Value K2_32682, Value B14_32683, Value look7_32684, Value P15_32685, Value x_32686, Value front7_32687) { Globals& G = *now_; 
Value n3_32688 = get(get(K2_32682, NM(207), SITE(37477)), NM(65), SITE(37478)); const Value t60187 = K2_32682; needObject(t60187); Value c2_32689 = get(t60187, NM(186), SITE(37479)); double N8_32690 = 9.0; Value arch4_32691 = ({ const Value t60188 = global(NM(122), SITE(37480)); ({ const Value t60189[] = {made(SHAPE(6), {Value(N8_32690)}), Value(function(w3687, "", 2, {Value(N8_32690), x_32686}, 2))}; invoke(t60188, NM(123), SITE(37481), t60189, uint32_t(2)); }); });
if (!truthy(front7_32687)) {
{
for (Walk t60190(listed({Value((-0.92)), Value(0.92)})); t60190.next();) { Value q2_32697 = t60190.now();
(void)f3688(q2_32697, B14_32683, x_32686, P15_32685);
}
return undefined;
}
}
for (Walk t60191(listed({Value((-1.0)), Value(1.0)})); t60191.next();) { Value q2_32698 = t60191.now();
(void)f3688(q2_32698, B14_32683, x_32686, P15_32685);
}
(void)({ const Value t60192[] = {B14_32683, P15_32685, arch4_32691, Value(0.36), Value(double(i32((num(x_32686) * 7.0)) | i32(0.0)))}; call(G.sacks_3819, undefined, t60192, uint32_t(5)); });
(void)({ const Value t60193 = B14_32683; ({ const Value t60194[] = {listed({arch4_32691}), Value(Jmax(1.4, (0.06 * num(get(B14_32683, NM(302), SITE(37482)))))), Value(1.0), ({ const Value t60195[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32685, undefined, t60195, uint32_t(1)); })}; invoke(t60193, NM(210), SITE(37483), t60194, uint32_t(4)); }); });
if (less(n3_32688, Value(0.01), 1)) {
{
(void)({ const Value t60196 = c2_32689; invoke(t60196, NM(119), SITE(37484), nullptr, uint32_t(0)); });
(void)({ const Value t60197 = c2_32689; ({ const Value t60198[] = {({ const Value t60199 = B14_32683; ({ const Value t60200[] = {Value((num(x_32686) - 1.1))}; invoke(t60199, NM(477), SITE(37485), t60200, uint32_t(1)); }); }), ({ const Value t60201 = B14_32683; ({ const Value t60202[] = {Value(2.4), x_32686}; invoke(t60201, NM(560), SITE(37486), t60202, uint32_t(2)); }); })}; invoke(t60197, NM(326), SITE(37487), t60198, uint32_t(2)); }); });
(void)({ const Value t60203 = c2_32689; ({ const Value t60204[] = {({ const Value t60205 = B14_32683; ({ const Value t60206[] = {add(x_32686, Value(1.1))}; invoke(t60205, NM(477), SITE(37488), t60206, uint32_t(1)); }); }), ({ const Value t60207 = B14_32683; ({ const Value t60208[] = {Value(2.4), x_32686}; invoke(t60207, NM(560), SITE(37489), t60208, uint32_t(2)); }); })}; invoke(t60203, NM(276), SITE(37490), t60204, uint32_t(2)); }); });
(void)({ const Value t60211 = ({ const Value t60209 = K2_32682; ({ const Value t60210[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32688)))}; invoke(t60209, NM(555), SITE(37491), t60210, uint32_t(2)); }); }); set(c2_32689, NM(289), t60211, SITE(37492)); t60211; });
(void)({ const double t60212 = Jmax(1.4, (0.05 * num(get(B14_32683, NM(302), SITE(37493))))); set(c2_32689, NM(290), Value(t60212), SITE(37494)); t60212; });
(void)({ const Value t60213 = c2_32689; invoke(t60213, NM(291), SITE(37495), nullptr, uint32_t(0)); });
(void)({ const Value t60214[] = {K2_32682, ({ const Value t60215 = B14_32683; ({ const Value t60216[] = {x_32686}; invoke(t60215, NM(477), SITE(37496), t60216, uint32_t(1)); }); }), ({ const Value t60217 = B14_32683; ({ const Value t60218[] = {Value(2.2), x_32686}; invoke(t60217, NM(560), SITE(37497), t60218, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32683, NM(302), SITE(37498))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32688)))}; call(G.glowAt_3818, undefined, t60214, uint32_t(6)); });
}
}
return undefined;
}
Value w3686(const Call& c) { (void)c;  return Value(f3686(c[0], c[1], c[2], c[3], c[4], c[5])); }
// tea 122373
Value f3761(Value K2_33248, Value n3_33249, Value z_33250, Value i0_33251, Value N8_33252, Value x02_33253, Value dx_33254, Value SP_33255, Value Y_33256) { Globals& G = *now_; 
const Value t61372 = K2_33248; needObject(t61372); Value c2_33257 = get(t61372, NM(186), SITE(38239)); Value L5_33258 = get(t61372, NM(207), SITE(38240)); Value css12_33259 = get(t61372, NM(555), SITE(38241)); Value mixc18_33260 = get(t61372, NM(556), SITE(38242)); Value world_33261 = get(t61372, NM(500), SITE(38243)); Value land2_33262 = get(t61372, NM(104), SITE(38244)); Value PY_33263 = get(t61372, NM(593), SITE(38245)); Value tone3_33264 = get(t61372, NM(372), SITE(38246)); Value z2_33265 = ({ Value t61373 = G.ROWS5_3890; element(t61373, add(n3_33249, Value(1.0))); }); Value sd_33266 = get(world_33261, NM(492), SITE(38247)); double dx2_33267 = ({ double t61374 = (num(get(K2_33248, NM(1589), SITE(38248))) * num(z2_33265)); (t61374 / num(get(K2_33248, NM(116), SITE(38249)))); }); Value flush2_33268 = ({ const Value t61375[] = {({ const Value t61376[] = {K2_33248}; call(G.dayOf2_3892, undefined, t61376, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3896, undefined, t61375, uint32_t(5)); }); Value H22_33269 = Value(array()); Value ok2_33270 = Value(array()); Value here3_33271 = Value(array());
bool any2_33272 = false;
{ double i_33280 = 0.0;
for (; less(Value(i_33280), N8_33252, 0); (i_33280 = (i_33280 + 1.0))) {
{
double X_33281 = (num(add(i0_33251, Value(i_33280))) * num(dx_33254)); Value x_33282 = add(x02_33253, Value((i_33280 * num(SP_33255)))); Value X2_33283 = ({ Value t61382 = get(K2_33248, NM(103), SITE(38250)); add(t61382, Value(({ double t61381 = ({ double t61380 = (num(x_33282) - num(({ const Value t61378 = K2_33248; ({ const Value t61379[] = {get(K2_33248, NM(103), SITE(38251)), z2_33265}; invoke(t61378, NM(592), SITE(38252), t61379, uint32_t(2)); }); }))); (t61380 * num(add(z2_33265, get(K2_33248, NM(587), SITE(38253))))); }); (t61381 / num(get(K2_33248, NM(116), SITE(38254)))); }))); });
(void)({ double t61387 = i_33280; ({ const Value t61386 = ({ const Value t61383[] = {({ const Value t61384 = land2_33262; ({ const Value t61385[] = {add(n3_33249, Value(1.0)), get(K2_33248, NM(116), SITE(38255)), Value((num(X2_33283) / dx2_33267))}; invoke(t61384, NM(1492), SITE(38256), t61385, uint32_t(3)); }); }), z2_33265}; call(PY_33263, undefined, t61383, uint32_t(2)); }); put(H22_33269, Value(t61387), t61386); t61386; }); });
Value a2_33284 = ({ const Value t61388 = world_33261; ({ const Value t61389[] = {Value(X_33281), Value(function(w3762, "", 1, {}, 2))}; invoke(t61388, NM(267), SITE(38257), t61389, uint32_t(2)); }); });
(void)({ double t61394 = i_33280; ({ const Value t61393 = (less(a2_33284, Value(0.5), 1) ? ({ const Value t61390[] = {({ Value t61392 = ({ const Value t61391[] = {sd_33266, add(Value(3500.0), n3_33249), Value((X_33281 / (90.0 + (num(z_33250) * 0.5))))}; call(G.noise_269, undefined, t61391, uint32_t(3)); }); add(t61392, Value((num(a2_33284) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61390, uint32_t(3)); }) : Value(0.0)); put(here3_33271, Value(t61394), t61393); t61393; }); });
(void)({ double t61397 = i_33280; ({ const Value t61396 = (({ Value t61395 = element(H22_33269, i_33280); less(t61395, add(element(Y_33256, i_33280), Value(2.5)), 1); }) ? element(here3_33271, i_33280) : Value(0.0)); put(ok2_33270, Value(t61397), t61396); t61396; }); });
if (less(element(ok2_33270, i_33280), Value(0.0), 1)) {
(void)(any2_33272 = true);
}
}
} }
if (!any2_33272) {
return undefined;
}
Value col_33274 = ({ const Value t61398[] = {z_33250, ({ const Value t61399 = K2_33248; ({ const Value t61400[] = {({ const Value t61401 = L5_33258; ({ const Value t61402[] = {({ const Value t61403[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33268)))}; call(G.rgb9_3899, undefined, t61403, uint32_t(3)); })}; invoke(t61401, NM(193), SITE(38258), t61402, uint32_t(1)); }); }), Value(1.0)}; invoke(t61399, NM(584), SITE(38259), t61400, uint32_t(2)); }); })}; call(tone3_33264, undefined, t61398, uint32_t(2)); }); Value dk_33275 = ({ const Value t61404[] = {({ const Value t61405[] = {({ const Value t61406[] = {z_33250, ({ const Value t61407 = L5_33258; ({ const Value t61408[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61407, NM(193), SITE(38260), t61408, uint32_t(1)); }); })}; call(tone3_33264, undefined, t61406, uint32_t(2)); }), get(L5_33258, NM(104), SITE(38261)), Value(0.2)}; call(mixc18_33260, undefined, t61405, uint32_t(3)); })}; call(css12_33259, undefined, t61404, uint32_t(1)); }); Value top3_33276 = ({ const Value t61409[] = {({ const Value t61410[] = {col_33274, ({ const Value t61411 = L5_33258; ({ const Value t61412[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61411, NM(66), SITE(38262), t61412, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33258, NM(576), SITE(38263)))))}; call(mixc18_33260, undefined, t61410, uint32_t(3)); })}; call(css12_33259, undefined, t61409, uint32_t(1)); });

(void)f3763(Value(function(w3765, "", 1, {N8_33252, c2_33257, x02_33253, SP_33255, Y_33256, H22_33269, css12_33259, col_33274, here3_33271}, 2)), N8_33252, ok2_33270);
Value G22_33278 = ({ const Value t61413[] = {Value(Jround((({ double t61414 = (less(z2_33265, Value(60.0), 0) ? 9.0 : 7.0); (t61414 * ((num(z_33250) / num(z2_33265)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61413, uint32_t(3)); });
for (Walk t61415(listed({listed({Value(0.0), dk_33275, Value(1.0)}), listed({Value((-0.32)), top3_33276, Value(0.55)})})); t61415.next();) { const Value t61416 = listOf(t61415.now()); Value o_33303 = element(t61416, 0.0); Value st6_33304 = element(t61416, 1.0); Value w_33305 = element(t61416, 2.0);
{
(void)({ const Value t61417 = c2_33257; invoke(t61417, NM(119), SITE(38264), nullptr, uint32_t(0)); });
(void)f3763(Value(function(w3767, "", 1, {G22_33278, o_33303, H22_33269, Y_33256, c2_33257, x02_33253, SP_33255, sd_33266, n3_33249, i0_33251, dx_33254, z_33250, here3_33271}, 2)), N8_33252, ok2_33270);
(void)({ const Value t61418 = st6_33304; set(c2_33257, NM(289), t61418, SITE(38265)); t61418; });
(void)({ const double t61419 = (truthy(o_33303) ? 0.5 : 0.75); set(c2_33257, NM(30), Value(t61419), SITE(38266)); t61419; });
(void)({ const double t61423 = (num(({ const Value t61420[] = {Value((({ double t61422 = ({ double t61421 = (truthy(o_33303) ? 0.34 : 0.5); (t61421 * num(get(K2_33248, NM(116), SITE(38267)))); }); (t61422 / num(add(z2_33265, get(K2_33248, NM(587), SITE(38268))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61420, uint32_t(3)); })) * num(w_33305)); set(c2_33257, NM(290), Value(t61423), SITE(38269)); t61423; });
(void)({ const Value t61424 = c2_33257; invoke(t61424, NM(291), SITE(38270), nullptr, uint32_t(0)); });
(void)({ const double t61425 = 1.0; set(c2_33257, NM(30), Value(t61425), SITE(38271)); t61425; });
}
}
if (less(z_33250, Value(480.0), 2)) {
{
double m3_33316 = ({ Value t61426 = get(K2_33248, NM(116), SITE(38272)); (num(t61426) / num(add(z_33250, get(K2_33248, NM(587), SITE(38273))))); }); double Q6_33317 = 46.0;
{ double j_33318 = std::floor(((num(i0_33251) * num(dx_33254)) / Q6_33317));
for (; ({ double t61428 = j_33318; (t61428 <= (((num(add(i0_33251, N8_33252)) * num(dx_33254)) / Q6_33317) + 1.0)); }); (j_33318 = (j_33318 + 1.0))) {
{
double X_33319 = (({ double t61430 = j_33318; (t61430 + (0.6 * num(({ const Value t61429[] = {sd_33266, add(Value(3520.0), n3_33249), Value(j_33318)}; call(G.hash_268, undefined, t61429, uint32_t(3)); })))); }) * Q6_33317); double i_33320 = (Jround((X_33319 / num(dx_33254))) - num(i0_33251));
if ((((i_33320 < 1.0) || (i_33320 >= (num(N8_33252) - 1.0))) || less(element(ok2_33270, i_33320), Value(0.5), 0))) {
continue;
}
Value P15_33321 = ({ const Value t61431[] = {K2_33248, add(x02_33253, Value((i_33320 * num(SP_33255)))), add(element(Y_33256, i_33320), Value(2.0)), Value((m3_33316 * num(({ const Value t61432[] = {Value(((({ Value t61433 = element(H22_33269, i_33320); (num(t61433) - num(element(Y_33256, i_33320))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61432, uint32_t(1)); })))), ({ const Value t61434[] = {get(K2_33248, NM(49), SITE(38274)), Value(0.5)}; call(css12_33259, undefined, t61434, uint32_t(2)); })}; call(G.pen6_3895, undefined, t61431, uint32_t(5)); }); Value q2_33322 = ({ const Value t61435[] = {({ const Value t61436[] = {z_33250, ({ const Value t61437 = L5_33258; ({ const Value t61438[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61437, NM(193), SITE(38275), t61438, uint32_t(1)); }); })}; call(tone3_33264, undefined, t61436, uint32_t(2)); })}; call(css12_33259, undefined, t61435, uint32_t(1)); }); Value a2_33323 = ({ const Value t61439 = K2_33248; ({ const Value t61440[] = {add(add(add(TX(1289), Value(j_33318)), TX(115)), n3_33249), Value((1.4 * (less(get(get(K2_33248, NM(501), SITE(38276)), NM(490), SITE(38277)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61439, NM(639), SITE(38278), t61440, uint32_t(2)); }); });
(void)({ const Value t61441 = P15_33321; ({ const Value t61442[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33322, Value(Jmax(1.0, (0.16 * m3_33316)))}; invoke(t61441, NM(210), SITE(38279), t61442, uint32_t(3)); }); });
if ((m3_33316 > 1.2)) {
(void)({ const Value t61443 = P15_33321; ({ const Value t61444[] = {({ const Value t61445 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61446[] = {Value(function(w3768, "", 1, {a2_33323}, 2))}; invoke(t61445, NM(16), SITE(38280), t61446, uint32_t(1)); }); }), q2_33322, Value(Jmax(0.8, (0.1 * m3_33316)))}; invoke(t61443, NM(210), SITE(38281), t61444, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 123771
Value w3903(const Call& c) { (void)c;   const Value PX_34305 = c.fn->held_()[0]; const Value K2_34301 = c.fn->held_()[1];  const Value t63924 = listOf(c[0]); Value X_34315 = element(t63924, 0.0); 
Value x_34316 = ({ const Value t63925[] = {X_34315, Value(40.0)}; call(PX_34305, undefined, t63925, uint32_t(2)); });
return Value((less(x_34316, Value((num(get(get(K2_34301, NM(476), SITE(39536)), NM(7), SITE(39537))) - 60.0)), 1) && less(x_34316, add(get(K2_34301, NM(595), SITE(39538)), Value(60.0)), 0)));
}
// function 124689
Value w3972(const Call& c) { (void)c;     Value __34868 = c[0]; Value k_34869 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_34869) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_34869) * 17.0) / 11.0))), Value(2.8)})});
}
// centre 125797
Value w3996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35021 = c[0]; const Value t66013 = c[1]; needObject(t66013); Value P15_35022 = get(t66013, NM(876), SITE(40503)); Value M7_35023 = get(t66013, NM(1416), SITE(40504)); Value X0_35024 = get(t66013, NM(498), SITE(40505)); Value dX_35025 = get(t66013, NM(1414), SITE(40506)); 
const Value t66014 = K2_35021; needObject(t66014); Value c2_35026 = get(t66014, NM(186), SITE(40507)); Value L5_35027 = get(t66014, NM(207), SITE(40508)); Value css12_35028 = get(t66014, NM(555), SITE(40509)); Value mixc18_35029 = get(t66014, NM(556), SITE(40510)); Value PX_35030 = get(t66014, NM(592), SITE(40511)); Value PY_35031 = get(t66014, NM(593), SITE(40512)); double z_35032 = ({ double t66018 = ({ double t66015 = G.OURS_289; (t66015 + (G.LANE_288 / 2.0)); }); (t66018 + (num(get(({ const Value t66016 = get(K2_35021, NM(500), SITE(40513)); ({ const Value t66017[] = {get(K2_35021, NM(103), SITE(40514))}; invoke(t66016, NM(497), SITE(40515), t66017, uint32_t(1)); }); }), NM(1422), SITE(40516))) / 2.0)); }); Value col_35033 = ({ const Value t66019[] = {({ const Value t66020[] = {({ const Value t66021 = L5_35027; ({ const Value t66022[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66021, NM(193), SITE(40517), t66022, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66023[] = {K2_35021}; call(G.eve3_3904, undefined, t66023, uint32_t(1)); }))))}; call(mixc18_35029, undefined, t66020, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66024[] = {Value(((num(get(K2_35021, NM(613), SITE(40518))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66024, uint32_t(1)); })))))}; call(css12_35028, undefined, t66019, uint32_t(2)); });
Value on14_35034 = Value(false); bool any2_35035 = false;
(void)({ const Value t66025 = c2_35026; invoke(t66025, NM(119), SITE(40519), nullptr, uint32_t(0)); });
{ double i_35036 = 0.0;
for (; less(Value(i_35036), M7_35023, 2); (i_35036 = (i_35036 + 1.0))) {
{
Value X_35037 = add(X0_35024, Value((i_35036 * num(dX_35025)))); Value q2_35038 = ({ const Value t66034 = ({ const Value t66031 = ({ const Value t66027[] = {K2_35021, X_35037}; call(G.solid2_4042, undefined, t66027, uint32_t(2)); }); !truthy(t66031) ? t66031 : ({ const Value t66028[] = {({ const Value t66029 = get(K2_35021, NM(500), SITE(40520)); ({ const Value t66030[] = {X_35037}; invoke(t66029, NM(497), SITE(40521), t66030, uint32_t(1)); }); })}; call(G.plain8_4040, undefined, t66028, uint32_t(1)); }); }); !truthy(t66034) ? t66034 : ({ const Value t66032 = K2_35021; ({ const Value t66033[] = {X_35037, Value(10.0)}; invoke(t66032, NM(598), SITE(40522), t66033, uint32_t(2)); }); }); });
if (truthy(q2_35038)) {
{
Value x_35039 = ({ const Value t66035[] = {X_35037, Value(z_35032)}; call(PX_35030, undefined, t66035, uint32_t(2)); }); Value y_35040 = ({ const Value t66036[] = {element(P15_35022, i_35036), Value(z_35032)}; call(PY_35031, undefined, t66036, uint32_t(2)); });
if (truthy(on14_35034)) { (void)({ const Value t66037 = c2_35026; ({ const Value t66038[] = {x_35039, y_35040}; invoke(t66037, NM(276), SITE(40523), t66038, uint32_t(2)); }); });
 } else { (void)({ const Value t66039 = c2_35026; ({ const Value t66040[] = {x_35039, y_35040}; invoke(t66039, NM(326), SITE(40524), t66040, uint32_t(2)); }); });
 }
(void)(any2_35035 = true);
}
}
(void)(on14_35034 = q2_35038);
}
} }
if (!any2_35035) {
return undefined;
}
(void)({ const Value t66045 = ({ const Value t66041[] = {(truthy(get(K2_35021, NM(640), SITE(40527))) ? ({ const Value t66042[] = {({ const Value t66043 = L5_35027; ({ const Value t66044[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66043, NM(193), SITE(40525), t66044, uint32_t(1)); }); }), get(L5_35027, NM(104), SITE(40526)), Value(0.1)}; call(mixc18_35029, undefined, t66042, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35028, undefined, t66041, uint32_t(1)); }); set(c2_35026, NM(289), t66045, SITE(40528)); t66045; });
(void)({ const double t66046 = 2.4; set(c2_35026, NM(290), Value(t66046), SITE(40529)); t66046; });
(void)({ const Value t66047 = c2_35026; invoke(t66047, NM(291), SITE(40530), nullptr, uint32_t(0)); });
(void)({ const Value t66048 = col_35033; set(c2_35026, NM(289), t66048, SITE(40531)); t66048; });
(void)({ const double t66049 = 2.0; set(c2_35026, NM(290), Value(t66049), SITE(40532)); t66049; });
(void)({ const Value t66050 = c2_35026; invoke(t66050, NM(291), SITE(40533), nullptr, uint32_t(0)); });
return undefined;
}
// prime 129591
Value f4106(Value sc_35956, Value LG_35957, Value col_35958, Value side8_35959, Value o_35960) { Globals& G = *now_; 
Value humid_35961 = ({ Value t67486 = made(SHAPE(662), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67486, get(get(get(sc_35956, NM(4), SITE(41383)), NM(104), SITE(41384)), NM(80), SITE(41385))); }); Value w_35962 = get(sc_35956, NM(4), SITE(41386)); Value M7_35963 = ({ const Value t67487 = get(o_35960, NM(1416), SITE(41387)); truthy(t67487) ? t67487 : get(sc_35956, NM(606), SITE(41388)); }); Value dryness_35964 = (truthy(M7_35963) ? null : ({ const Value t67488[] = {get(get(w_35962, NM(104), SITE(41389)), NM(80), SITE(41390)), ({ const Value t67489 = get(sc_35956, NM(614), SITE(41391)); !t67489.none() ? t67489 : Value(200.0); })}; call(G.thirst_1512, undefined, t67488, uint32_t(2)); })); Value N8_35965 = lengthOf(LG_35957, SITE(41392)); Value sd_35966 = get(w_35962, NM(492), SITE(41393)); Value span7_35967 = (truthy(({ const Value t67496 = ({ const Value t67495 = ({ const Value t67494 = humid_35961; !truthy(t67494) ? t67494 : Value(equal(get(get(w_35962, NM(104), SITE(41398)), NM(80), SITE(41399)), TX(560))); }); !truthy(t67495) ? t67495 : get(o_35960, NM(1792), SITE(41400)); }); !truthy(t67496) ? t67496 : Value(!truthy(M7_35963)); })) ? ({ const Value t67492 = ({ const Value t67490 = w_35962; ({ const Value t67491[] = {Value((num(get(element(LG_35957, 0.0), NM(103), SITE(41394))) - 150.0)), add(get(element(LG_35957, (num(N8_35965) - 1.0)), NM(103), SITE(41395)), Value(150.0)), TX(495)}; invoke(t67490, NM(100), SITE(41396), t67491, uint32_t(3)); }); }); ({ const Value t67493[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t67492, NM(208), SITE(41397), t67493, uint32_t(1)); }); }) : null); double bed3_35968 = (truthy(span7_35967) ? ({ Value t67500 = ({ const Value t67497 = w_35962; ({ const Value t67498[] = {Value((num(({ Value t67499 = get(span7_35967, NM(103), SITE(41401)); add(t67499, get(span7_35967, NM(101), SITE(41402))); })) / 2.0))}; invoke(t67497, NM(42), SITE(41403), t67498, uint32_t(1)); }); }); (num(t67500) - num(get(span7_35967, NM(718), SITE(41404)))); }) : 0.0);
{ double i_35970 = 0.0;
for (; less(Value(i_35970), N8_35965, 0); (i_35970 = (i_35970 + 1.0))) {
{
Value l_35971 = element(col_35958, i_35970); Value p_35972 = element(LG_35957, i_35970); Value X_35973 = get(p_35972, NM(103), SITE(41405)); Value bridge2_35974 = ({ const Value t67502[] = {w_35962, X_35973}; call(G.at12_4188, undefined, t67502, uint32_t(2)); }); bool seam_35975 = ((i_35970 == 0.0) || ({ double t67503 = i_35970; (t67503 == (num(N8_35965) - 1.0)); })); Value chir2_35976 = (truthy(({ const Value t67505 = humid_35961; !truthy(t67505) ? t67505 : Value(!truthy(M7_35963)); })) ? ({ const Value t67504[] = {sc_35956, X_35973}; call(G.pines_4197, undefined, t67504, uint32_t(2)); }) : Value(0.0)); Value fan__35977 = (truthy(M7_35963) ? null : ({ const Value t67506[] = {sc_35956, p_35972, Value(40.0)}; call(G.fanOf_4203, undefined, t67506, uint32_t(3)); }));
double ia_35978 = (i_35970 - 1.0); double ib_35979 = (i_35970 + 1.0);
if (!truthy(i_35970)) {
while ((({ double t67507 = ib_35979; (t67507 < (num(N8_35965) - 1.0)); }) && ({ Value t67508 = get(element(LG_35957, ib_35979), NM(103), SITE(41406)); less(t67508, Value((num(add(X_35973, get(o_35960, NM(681), SITE(41407)))) - 0.01)), 0); }))) {
(ib_35979 = (ib_35979 + 1.0));
}
} else {
if (({ double t67509 = i_35970; (t67509 == (num(N8_35965) - 1.0)); })) {
while (((ia_35978 > 0.0) && ({ Value t67510 = get(element(LG_35957, ia_35978), NM(103), SITE(41408)); less(t67510, Value(((num(X_35973) - num(get(o_35960, NM(681), SITE(41409)))) + 0.01)), 1); }))) {
(ia_35978 = (ia_35978 - 1.0));
}
} else {
{
while (((ia_35978 > 0.0) && ((num(X_35973) - num(get(element(LG_35957, ia_35978), NM(103), SITE(41410)))) < 1.9))) {
(ia_35978 = (ia_35978 - 1.0));
}
while ((({ double t67511 = ib_35979; (t67511 < (num(N8_35965) - 1.0)); }) && ((num(get(element(LG_35957, ib_35979), NM(103), SITE(41411))) - num(X_35973)) < 1.9))) {
(ib_35979 = (ib_35979 + 1.0));
}
}
}
}
{ Box* j_35980 = box(Value(0.0));
for (bool t67512 = false;; t67512 = true) { if (t67512) { j_35980 = box(j_35980->v); (j_35980->v = Value((num(j_35980->v) + 1.0)));
 } if (!({ Value t67513 = j_35980->v; less(t67513, lengthOf(l_35971, SITE(41412)), 0); })) break;
{
Value e_35981 = element(l_35971, j_35980->v); Value under13_35982 = ({ const Value t67515 = ({ const bool t67514 = !truthy(M7_35963); !t67514 ? Value(t67514) : get(p_35972, NM(1793), SITE(41413)); }); !truthy(t67515) ? t67515 : Value(less(get(e_35981, NM(550), SITE(41414)), Value(17.0), 0)); }); Value z_35983 = (truthy(under13_35982) ? Value(55.0) : get(e_35981, NM(493), SITE(41415))); Value h4_35984 = get(e_35981, NM(140), SITE(41416)); double j0_35985 = (truthy(j_35980->v) ? (num(j_35980->v) - 1.0) : 0.0); double j1_35986 = ({ double t67516 = (num(lengthOf(l_35971, SITE(41417))) - 1.0); Jmin(t67516, num(add(j_35980->v, Value(1.0)))); }); double up__35987 = (({ Value t67520 = j_35980->v; less(t67520, Value((num(lengthOf(l_35971, SITE(41422))) - 3.0)), 0); }) ? ({ double t67519 = ({ Value t67517 = get(element(l_35971, j1_35986), NM(140), SITE(41418)); (num(t67517) - num(get(element(l_35971, j0_35985), NM(140), SITE(41419)))); }); (t67519 / Jmax(1.0, ({ Value t67518 = get(element(l_35971, j1_35986), NM(550), SITE(41420)); (num(t67518) - num(get(element(l_35971, j0_35985), NM(550), SITE(41421)))); }))); }) : 0.0);
Value a2_35988 = (truthy(i_35970) ? get(({ Value t67521 = element(col_35958, ia_35978); element(t67521, j_35980->v); }), NM(140), SITE(41423)) : (truthy(get(o_35960, NM(1291), SITE(41425))) ? ({ const Value t67523 = ({ Value t67522 = get(o_35960, NM(1291), SITE(41424)); element(t67522, j_35980->v); }); !t67523.none() ? t67523 : h4_35984; }) : h4_35984)); Value b_35989 = (({ double t67527 = i_35970; (t67527 < (num(N8_35965) - 1.0)); }) ? get(({ Value t67524 = element(col_35958, ib_35979); element(t67524, j_35980->v); }), NM(140), SITE(41426)) : (truthy(get(o_35960, NM(1441), SITE(41428))) ? ({ const Value t67526 = ({ Value t67525 = get(o_35960, NM(1441), SITE(41427)); element(t67525, j_35980->v); }); !t67526.none() ? t67526 : h4_35984; }) : h4_35984)); Value sa_35990 = (truthy(i_35970) ? get(element(LG_35957, ia_35978), NM(103), SITE(41429)) : (truthy(get(o_35960, NM(1291), SITE(41431))) ? Value((num(X_35973) - num(get(o_35960, NM(681), SITE(41430))))) : X_35973)); Value sb_35991 = (({ double t67528 = i_35970; (t67528 < (num(N8_35965) - 1.0)); }) ? get(element(LG_35957, ib_35979), NM(103), SITE(41432)) : (truthy(get(o_35960, NM(1441), SITE(41434))) ? add(X_35973, get(o_35960, NM(681), SITE(41433))) : X_35973));
if (truthy(get(e_35981, NM(1264), SITE(41435)))) {
(void)(a2_35988 = (b_35989 = h4_35984));
}
if ((({ Value t67529 = sb_35991; (num(t67529) - num(sa_35990)); }) < 1.0)) {
{
(void)(sa_35990 = X_35973);
(void)(sb_35991 = add(X_35973, Value(1.0)));
(void)(a2_35988 = (b_35989 = h4_35984));
}
}
double on14_35992 = ({ double t67538 = ({ double t67532 = ({ Value t67530 = b_35989; (num(t67530) - num(a2_35988)); }); (t67532 / Jmax(({ Value t67531 = sb_35991; (num(t67531) - num(sa_35990)); }), 6.0)); }); (t67538 / num((truthy(({ const bool t67537 = less(get(e_35981, NM(550), SITE(41440)), Value(420.0), 1); !t67537 ? Value(t67537) : fan__35977; })) ? ({ const Value t67533[] = {Value(1.0), ({ const Value t67534[] = {sc_35956, p_35972, Value((num(side8_35959) * num(({ Value t67535 = (less(side8_35959, Value(0.0), 0) ? get(p_35972, NM(1784), SITE(41436)) : get(p_35972, NM(1785), SITE(41437))); add(t67535, get(e_35981, NM(550), SITE(41438))); })))), Value(40.0), fan__35977}; call(G.fanned_4207, undefined, t67534, uint32_t(5)); }), ({ const Value t67536[] = {get(e_35981, NM(550), SITE(41439)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67536, uint32_t(3)); })}; call(G.mix3_265, undefined, t67533, uint32_t(3)); }) : Value(1.0)))); }); double up6_35993 = up__35987; Value steep3_35994 = Value(0.0); Value bulge_35995 = Value(0.0);
double net5_35998 = ({ double t67550 = ({ double t67541 = ({ Value t67539 = a2_35988; f4108(t67539, h4_35984, Value((num(X_35973) - num(sa_35990)))); }); double t67542 = ({ Value t67540 = b_35989; f4108(t67540, h4_35984, Value((num(sb_35991) - num(X_35973)))); }); double t67543 = (truthy(humid_35961) ? f4109((i_35970 - 1.0), N8_35965, LG_35957, X_35973, col_35958, j_35980, h4_35984) : 0.0); Jmax(Jmax(Jmax(t67541, t67542), t67543), (truthy(humid_35961) ? f4109((i_35970 + 1.0), N8_35965, LG_35957, X_35973, col_35958, j_35980, h4_35984) : 0.0)); }); Jhypot(t67550, (({ Value t67549 = j_35980->v; less(t67549, Value((num(lengthOf(l_35971, SITE(41447))) - 3.0)), 0); }) ? ({ double t67548 = (truthy(j_35980->v) ? ({ Value t67545 = get(element(l_35971, j0_35985), NM(140), SITE(41441)); f4108(t67545, h4_35984, Value(({ Value t67544 = get(element(l_35971, j_35980->v), NM(550), SITE(41442)); (num(t67544) - num(get(element(l_35971, j0_35985), NM(550), SITE(41443)))); }))); }) : 0.0); Jmax(t67548, ({ Value t67547 = get(element(l_35971, j1_35986), NM(140), SITE(41444)); f4108(t67547, h4_35984, Value(({ Value t67546 = get(element(l_35971, j1_35986), NM(550), SITE(41445)); (num(t67546) - num(get(element(l_35971, j_35980->v), NM(550), SITE(41446)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67554 = ({ const Value t67552 = ({ const Value t67551 = get(o_35960, NM(1792), SITE(41448)); !truthy(t67551) ? t67551 : Value(!truthy(get(p_35972, NM(1793), SITE(41449)))); }); !truthy(t67552) ? t67552 : Value(less(get(e_35981, NM(550), SITE(41450)), Value(420.0), 0)); }); !truthy(t67554) ? t67554 : Value((({ double t67553 = std::fabs(up6_35993); Jmax(t67553, std::fabs(on14_35992)); }) > 0.3)); }))) {
{
double s2_36021 = 3.0; double d2_36022 = (2.5 + (num(get(e_35981, NM(550), SITE(41451))) * 0.04)); double n3_36023 = Jmax(({ Value t67555 = sb_35991; (num(t67555) - num(sa_35990)); }), 6.0); double u_36024 = ({ const double t67557 = std::fabs(({ Value t67556 = get(element(l_35971, j1_35986), NM(493), SITE(41452)); (num(t67556) - num(get(element(l_35971, j0_35985), NM(493), SITE(41453)))); })); truthy(t67557) ? t67557 : 1.0; }); Value V0_36025 = get(e_35981, NM(296), SITE(41454)); Value G22_36026 = get(e_35981, NM(1058), SITE(41455)); Value xa_36027 = (truthy(G22_36026) ? element(G22_36026, 1.0) : f4110(Value((num(X_35973) - s2_36021)), z_35983, sc_35956, side8_35959)); Value xb_36028 = (truthy(G22_36026) ? element(G22_36026, 2.0) : f4110(add(X_35973, Value(s2_36021)), z_35983, sc_35956, side8_35959)); Value za_36029 = (truthy(G22_36026) ? element(G22_36026, 3.0) : f4110(X_35973, Value((num(z_35983) - d2_36022)), sc_35956, side8_35959)); Value zb_36030 = (truthy(G22_36026) ? element(G22_36026, 4.0) : f4110(X_35973, add(z_35983, Value(d2_36022)), sc_35956, side8_35959));
(void)(on14_35992 = ({ double t67562 = on14_35992; (t67562 + ({ double t67561 = (({ Value t67560 = (seam_35975 ? f4110(sb_35991, z_35983, sc_35956, side8_35959) : get(({ Value t67558 = element(col_35958, ib_35979); element(t67558, j_35980->v); }), NM(296), SITE(41456))); (num(t67560) - num((seam_35975 ? f4110(sa_35990, z_35983, sc_35956, side8_35959) : get(({ Value t67559 = element(col_35958, ia_35978); element(t67559, j_35980->v); }), NM(296), SITE(41457))))); }) / n3_36023); (t67561 - ((num(xb_36028) - num(xa_36027)) / (2.0 * s2_36021))); })); }));
if ((j1_35986 < (num(lengthOf(l_35971, SITE(41458))) - 3.0))) {
(void)(up6_35993 = ({ double t67565 = up6_35993; (t67565 + ({ double t67564 = (({ Value t67563 = get(element(l_35971, j1_35986), NM(296), SITE(41459)); (num(t67563) - num(get(element(l_35971, j0_35985), NM(296), SITE(41460)))); }) / u_36024); (t67564 - ((num(zb_36030) - num(za_36029)) / (2.0 * d2_36022))); })); }));
}
(void)(bulge_35995 = ({ const Value t67566[] = {Value((7.0 * ({ double t67569 = (({ Value t67567 = add(xa_36027, xb_36028); (num(t67567) - (2.0 * num(V0_36025))); }) / (s2_36021 * s2_36021)); (t67569 + (({ Value t67568 = add(za_36029, zb_36030); (num(t67568) - (2.0 * num(V0_36025))); }) / (d2_36022 * d2_36022))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67566, uint32_t(3)); }));
(void)(steep3_35994 = Value(({ double t67570 = up6_35993; Jhypot(t67570, on14_35992); })));
(void)(steep3_35994 = ({ const Value t67571[] = {steep3_35994, Value(net5_35998), (truthy(({ const double t67573 = i_35970; !truthy(t67573) ? Value(t67573) : Value(({ double t67572 = i_35970; (t67572 < (num(N8_35965) - 1.0)); })); })) ? G.FINE3_4196 : Value(0.0))}; call(G.mix3_265, undefined, t67571, uint32_t(3)); }));
(void)(on14_35992 = ({ double t67574 = on14_35992; (t67574 / (1.0 + (0.5 * std::fabs(on14_35992)))); }));
(void)(up6_35993 = ({ double t67575 = up6_35993; (t67575 / (1.0 + (0.5 * std::fabs(up6_35993)))); }));
}
}
if (truthy(M7_35963)) {
{
Value q2_36033 = ({ const Value t67576[] = {Value(1.0), Value(0.35), ({ const Value t67577[] = {get(e_35981, NM(550), SITE(41461)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67577, uint32_t(3)); })}; call(G.mix3_265, undefined, t67576, uint32_t(3)); });
(void)(on14_35992 = (on14_35992 * num(q2_36033)));
(void)(steep3_35994 = Value((num(steep3_35994) * num(q2_36033))));
}
}
Value C7_35999 = ({ const Value t67578 = sc_35956; ({ const Value t67579[] = {X_35973, z_35983, h4_35984, side8_35959}; invoke(t67578, NM(1787), SITE(41462), t67579, uint32_t(4)); }); }); double deep4_36000 = (truthy(({ const Value t67581 = ({ const Value t67580 = get(p_35972, NM(1793), SITE(41464)); truthy(t67580) ? t67580 : Value(less(get(e_35981, NM(550), SITE(41465)), Value(12.0), 1)); }); truthy(t67581) ? t67581 : Value(((num(get(p_35972, NM(542), SITE(41466))) - num(h4_35984)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_35972, NM(542), SITE(41463))) - num(h4_35984)) - 1.2))); double sh4_36001 = ({ Value t67587 = ({ const Value t67582[] = {side8_35959, Value(up6_35993), Value(on14_35992), get(C7_35999, NM(159), SITE(41467))}; call(G.light3_4193, undefined, t67582, uint32_t(4)); }); (num(t67587) * (truthy(deep4_36000) ? (1.0 - ({ double t67586 = ({ double t67585 = (0.34 * num(({ const Value t67583[] = {Value(deep4_36000), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67583, uint32_t(3)); }))); (t67585 * (1.0 - num(({ const Value t67584[] = {get(e_35981, NM(550), SITE(41468)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67584, uint32_t(3)); })))); }); (t67586 * (truthy(bridge2_35974) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_36002 = ({ const Value t67591 = steep3_35994; truthy(t67591) ? t67591 : (less(get(e_35981, NM(550), SITE(41469)), Value(420.0), 1) ? Value(({ double t67588 = up6_35993; Jhypot(t67588, on14_35992); })) : ({ const Value t67589[] = {Value(({ double t67590 = up6_35993; Jhypot(t67590, on14_35992); })), Value(net5_35998), G.FINE3_4196}; call(G.mix3_265, undefined, t67589, uint32_t(3)); })); }); double vale_36003 = (truthy(({ const Value t67609 = ({ const Value t67608 = ({ const Value t67607 = ({ const Value t67606 = ({ const Value t67605 = humid_35961; !truthy(t67605) ? t67605 : Value(!truthy(M7_35963)); }); !truthy(t67606) ? t67606 : Value(!truthy(get(C7_35999, NM(586), SITE(41476)))); }); !truthy(t67607) ? t67607 : Value(!truthy(get(p_35972, NM(1793), SITE(41477)))); }); !truthy(t67608) ? t67608 : Value(less(get(e_35981, NM(550), SITE(41478)), Value(3.0), 1)); }); !truthy(t67609) ? t67609 : Value(equal(get(e_35981, NM(754), SITE(41479)), null)); })) ? ({ double t67602 = (truthy(({ const Value t67595 = get(o_35960, NM(1792), SITE(41471)); !truthy(t67595) ? t67595 : Value(less(get(e_35981, NM(296), SITE(41472)), Value(2.0), 1)); })) ? ({ Value t67594 = ({ const Value t67592[] = {get(e_35981, NM(296), SITE(41470)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67592, uint32_t(3)); }); (num(t67594) * num(({ const Value t67593[] = {slope2_36002, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67593, uint32_t(3)); }))); }) : 0.0); double t67603 = ({ Value t67598 = ({ const Value t67596[] = {get(e_35981, NM(550), SITE(41473)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67596, uint32_t(3)); }); (num(t67598) * num(({ const Value t67597[] = {slope2_36002, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67597, uint32_t(3)); }))); }); double t67604 = ({ Value t67601 = ({ const Value t67599[] = {get(e_35981, NM(550), SITE(41474)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67599, uint32_t(3)); }); (num(t67601) * num(({ const Value t67600[] = {slope2_36002, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67600, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67602, t67603), t67604), f4036(sc_35956, X_35973, z_35983, get(e_35981, NM(550), SITE(41475)), slope2_36002)); }) : 0.0); double trees4_36004 = ({ double t67624 = ({ double t67616 = ({ double t67613 = Jmax(num(({ const Value t67610 = get(e_35981, NM(334), SITE(41480)); truthy(t67610) ? t67610 : Value(0.0); })), (vale_36003 * 0.96)); (t67613 * (1.0 - num((truthy(humid_35961) ? ({ const Value t67611[] = {slope2_36002, element(humid_35961, 0.0), element(humid_35961, 1.0)}; call(G.ease_267, undefined, t67611, uint32_t(3)); }) : ({ const Value t67612[] = {slope2_36002, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67612, uint32_t(3)); }))))); }); (t67616 * (1.0 - (num(chir2_35976) * (1.0 - num(({ const Value t67614[] = {Value(0.62), Value(0.12), ({ const Value t67615[] = {slope2_36002, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67615, uint32_t(3)); })}; call(G.mix3_265, undefined, t67614, uint32_t(3)); })))))); }); (t67624 * (1.0 - ({ const double t67623 = (truthy(({ const Value t67622 = span7_35967; !truthy(t67622) ? t67622 : Value(less(get(e_35981, NM(296), SITE(41481)), Value(2.0), 1)); })) ? ({ Value t67621 = ({ const Value t67617[] = {slope2_36002, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67617, uint32_t(3)); }); (num(t67621) * (1.0 - num(({ const Value t67618[] = {Value(({ double t67620 = (num(h4_35984) - bed3_35968); (t67620 + (2.4 * num(({ const Value t67619[] = {sd_35966, Value(80.0), Value((num(X_35973) / 11.0)), Value((num(z_35983) / 13.0))}; call(G.noise2_270, undefined, t67619, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67618, uint32_t(3)); })))); }) : 0.0); set(e_35981, NM(1794), Value(t67623), SITE(41482)); t67623; }))); }); double bare__36005 = (truthy(({ const Value t67640 = ({ const Value t67639 = ({ const Value t67638 = fan__35977; !truthy(t67638) ? t67638 : get(get(w_35962, NM(104), SITE(41488)), NM(854), SITE(41489)); }); !truthy(t67639) ? t67639 : Value(less(get(e_35981, NM(550), SITE(41490)), Value(420.0), 1)); }); !truthy(t67640) ? t67640 : Value((trees4_36004 > 0.01)); })) ? (trees4_36004 * num(({ const Value t67625[] = {Value(({ double t67637 = ({ double t67631 = ({ double t67628 = ({ Value t67626 = a2_35988; f4108(t67626, h4_35984, Value((num(X_35973) - num(sa_35990)))); }); Jmax(t67628, ({ Value t67627 = b_35989; f4108(t67627, h4_35984, Value((num(sb_35991) - num(X_35973)))); })); }); (t67631 / num(({ const Value t67629[] = {sc_35956, p_35972, Value((num(side8_35959) * num(({ Value t67630 = (less(side8_35959, Value(0.0), 0) ? get(p_35972, NM(1784), SITE(41483)) : get(p_35972, NM(1785), SITE(41484))); add(t67630, get(e_35981, NM(550), SITE(41485))); })))), Value(40.0), fan__35977}; call(G.spread2_4206, undefined, t67629, uint32_t(5)); }))); }); Jhypot(t67637, ({ double t67636 = ({ Value t67633 = get(element(l_35971, j0_35985), NM(140), SITE(41486)); f4108(t67633, h4_35984, ({ const Value t67632[] = {element(l_35971, j0_35985), e_35981}; call(G.far__4205, undefined, t67632, uint32_t(2)); })); }); Jmax(t67636, ({ Value t67635 = get(element(l_35971, j1_35986), NM(140), SITE(41487)); f4108(t67635, h4_35984, ({ const Value t67634[] = {element(l_35971, j1_35986), e_35981}; call(G.far__4205, undefined, t67634, uint32_t(2)); })); })); })); })), element(G.BARE3_4204, 0.0), element(G.BARE3_4204, 1.0)}; call(G.ease_267, undefined, t67625, uint32_t(3)); }))) : 0.0); double wo2_36006 = (trees4_36004 - bare__36005);
Value dry6_36007 = ({ const Value t67641 = get(get(C7_35999, NM(329), SITE(41491)), NM(1633), SITE(41492)); truthy(t67641) ? t67641 : get(get(C7_35999, NM(329), SITE(41493)), NM(744), SITE(41494)); }); Value tilt2_36008 = ({ const Value t67642[] = {Value((truthy(humid_35961) ? ({ double t67644 = (num(slope2_36002) - (num(element(humid_35961, 0.0)) * 0.85)); (t67644 / ({ Value t67643 = element(humid_35961, 1.0); (num(t67643) - num(element(humid_35961, 0.0))); })); }) : (truthy(dry6_36007) ? ((num(slope2_36002) - 0.47) / 0.26) : ((num(slope2_36002) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67642, uint32_t(1)); });
double r4_36009 = ({ double t67653 = (num(((less(get(e_35981, NM(550), SITE(41495)), Value(420.0), 1) && !truthy(humid_35961)) ? ({ const Value t67645[] = {slope2_36002, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67645, uint32_t(3)); }) : ({ const Value t67646[] = {add(tilt2_36008, Value(({ Value t67647 = bulge_35995; (num(t67647) * (1.0 - std::fabs(((2.0 * num(tilt2_36008)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67646, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_36006))); (t67653 * (truthy(({ const Value t67652 = ({ const Value t67651 = get(o_35960, NM(1792), SITE(41496)); !truthy(t67651) ? t67651 : Value(!truthy(M7_35963)); }); !truthy(t67652) ? t67652 : Value(!truthy(dry6_36007)); })) ? (1.0 - ({ double t67650 = (0.62 * num(({ const Value t67648[] = {Value((-num(bulge_35995))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67648, uint32_t(3)); }))); (t67650 * (1.0 - num(({ const Value t67649[] = {slope2_36002, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67649, uint32_t(3)); })))); })) : 1.0)); }); double fan2_36010 = 0.0;
(void)(r4_36009 = (1.0 - ((1.0 - r4_36009) * (1.0 - bare__36005))));
Value foot8_36011 = (truthy(({ const Value t67657 = ({ const Value t67656 = ({ const Value t67655 = get(o_35960, NM(1792), SITE(41498)); !truthy(t67655) ? t67655 : Value(!truthy(M7_35963)); }); !truthy(t67656) ? t67656 : Value(less(get(e_35981, NM(296), SITE(41499)), Value(9.0), 1)); }); !truthy(t67657) ? t67657 : Value(less(slope2_36002, Value(0.95), 0)); })) ? ({ const Value t67654 = get(e_35981, NM(1795), SITE(41497)); truthy(t67654) ? t67654 : Value(0.0); }) : Value(0.0));
if (less(foot8_36011, Value(0.02), 1)) {
{
(void)(fan2_36010 = (num(foot8_36011) * num(({ const Value t67658[] = {slope2_36002, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67658, uint32_t(3)); }))));
(void)(r4_36009 = ({ double t67659 = r4_36009; Jmax(t67659, fan2_36010); }));
}
}
if (truthy(({ const Value t67663 = ({ const Value t67662 = ({ const Value t67661 = ({ const Value t67660 = humid_35961; !truthy(t67660) ? t67660 : Value(!truthy(M7_35963)); }); !truthy(t67661) ? t67661 : Value(!truthy(get(C7_35999, NM(586), SITE(41500)))); }); !truthy(t67662) ? t67662 : Value(!truthy(get(p_35972, NM(1793), SITE(41501)))); }); !truthy(t67663) ? t67663 : Value(equal(get(e_35981, NM(754), SITE(41502)), null)); }))) {
{
Value crop3_36034 = ({ const Value t67664[] = {({ Value t67666 = ({ const Value t67665[] = {sd_35966, Value(81.0), Value((num(X_35973) / 17.0)), Value((num(z_35983) / 13.0))}; call(G.noise2_270, undefined, t67665, uint32_t(4)); }); add(t67666, Value((1.1 * num(bulge_35995)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67664, uint32_t(3)); });
(void)(r4_36009 = ({ Value t67672 = ({ const Value t67667 = get(e_35981, NM(1794), SITE(41503)); truthy(t67667) ? t67667 : Value(0.0); }); Jmax(num(t67672), (num(crop3_36034) * ({ double t67671 = r4_36009; Jmax(t67671, ({ Value t67670 = ({ const Value t67668[] = {slope2_36002, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67668, uint32_t(3)); }); (num(t67670) * (1.0 - num(({ const Value t67669[] = {Value(wo2_36006), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67669, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67675 = ({ const Value t67674 = ({ const Value t67673 = get(o_35960, NM(1792), SITE(41504)); !truthy(t67673) ? t67673 : Value(less(get(e_35981, NM(296), SITE(41505)), Value(1.0), 1)); }); !truthy(t67674) ? t67674 : Value(less(get(e_35981, NM(550), SITE(41506)), Value(420.0), 0)); }); !truthy(t67675) ? t67675 : Value(equal(get(get(get(sc_35956, NM(4), SITE(41507)), NM(104), SITE(41508)), NM(80), SITE(41509)), TX(48))); }))) {
{
(void)(fan2_36010 = ({ Value t67678 = ({ const Value t67676[] = {slope2_36002, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67676, uint32_t(3)); }); (num(t67678) * (1.0 - num(({ const Value t67677[] = {slope2_36002, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67677, uint32_t(3)); })))); }));
(void)(r4_36009 = ({ double t67679 = r4_36009; Jmax(t67679, fan2_36010); }));
}
}
if (((equal(get(get(C7_35999, NM(329), SITE(41510)), NM(1633), SITE(41511)), TX(2137)) && !truthy(M7_35963)) && less(get(e_35981, NM(550), SITE(41512)), Value(20.0), 1))) {
(void)(r4_36009 = ({ double t67681 = r4_36009; Jmax(t67681, (0.96 * num(({ const Value t67680[] = {Value((num(get(p_35972, NM(542), SITE(41513))) - num(h4_35984))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67680, uint32_t(3)); })))); }));
}
double wild3_36012 = (truthy(({ const Value t67687 = ({ const Value t67686 = ({ const Value t67685 = get(o_35960, NM(1792), SITE(41515)); !truthy(t67685) ? t67685 : Value(!truthy(M7_35963)); }); !truthy(t67686) ? t67686 : Value(less(get(e_35981, NM(296), SITE(41516)), Value(14.0), 1)); }); !truthy(t67687) ? t67687 : Value(equal(get(get(get(sc_35956, NM(4), SITE(41517)), NM(104), SITE(41518)), NM(80), SITE(41519)), TX(56))); })) ? ({ Value t67684 = ({ const Value t67682[] = {get(e_35981, NM(296), SITE(41514)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67682, uint32_t(3)); }); (num(t67684) * (1.0 - num(({ const Value t67683[] = {slope2_36002, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67683, uint32_t(3)); })))); }) : 0.0);
Value RK_36013 = ({ const Value t67688[] = {sc_35956, C7_35999}; call(G.bedOf_4195, undefined, t67688, uint32_t(2)); }); double sand3_36014 = (truthy(({ const Value t67693 = ({ const Value t67692 = get(o_35960, NM(1792), SITE(41521)); !truthy(t67692) ? t67692 : Value(!truthy(M7_35963)); }); !truthy(t67693) ? t67693 : Value(equal(get(get(get(sc_35956, NM(4), SITE(41522)), NM(104), SITE(41523)), NM(80), SITE(41524)), TX(48))); })) ? ({ Value t67691 = ({ const Value t67689[] = {get(e_35981, NM(296), SITE(41520)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67689, uint32_t(3)); }); (num(t67691) * (1.0 - num(({ const Value t67690[] = {slope2_36002, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67690, uint32_t(3)); })))); }) : 0.0);
Value K2_36015 = ({ const Value t67733 = made(SHAPE(663), {({ const Value t67694 = get(e_35981, NM(296), SITE(41525)); truthy(t67694) ? t67694 : Value(0.0); }), ((sand3_36014 > 0.0) ? ({ const Value t67695[] = {get(C7_35999, NM(186), SITE(41526)), (less(({ const Value t67696[] = {Value(({ Value t67697 = element(get(C7_35999, NM(186), SITE(41527)), 0.0); (num(t67697) / Jmax(1.0, num(element(get(C7_35999, NM(186), SITE(41528)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67696, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_36014 * (0.86 + (0.14 * num(({ const Value t67698[] = {sd_35966, Value(78.0), Value((num(X_35973) / 19.0)), Value((num(z_35983) / 23.0))}; call(G.noise2_270, undefined, t67698, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67695, uint32_t(3)); }) : ((wild3_36012 > 0.0) ? ({ const Value t67699[] = {get(C7_35999, NM(186), SITE(41529)), ({ const Value t67700 = sc_35956; ({ const Value t67701[] = {({ const Value t67702[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67703[] = {add(({ const Value t67704[] = {sd_35966, Value(77.0), Value((num(X_35973) / 33.0)), Value((num(z_35983) / 41.0))}; call(G.noise2_270, undefined, t67704, uint32_t(4)); }), slope2_36002), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67703, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t67702, uint32_t(3)); })}; invoke(t67700, NM(584), SITE(41530), t67701, uint32_t(1)); }); }), Value((wild3_36012 * (0.93 + (0.07 * num(({ const Value t67705[] = {sd_35966, Value(78.0), Value((num(X_35973) / 19.0)), Value((num(z_35983) / 23.0))}; call(G.noise2_270, undefined, t67705, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67699, uint32_t(3)); }) : get(C7_35999, NM(186), SITE(41531)))), Value((truthy(({ const Value t67712 = ({ const Value t67711 = ({ const Value t67710 = ({ const Value t67709 = ({ const Value t67708 = humid_35961; !truthy(t67708) ? t67708 : Value(!truthy(M7_35963)); }); !truthy(t67709) ? t67709 : Value(!truthy(get(C7_35999, NM(586), SITE(41532)))); }); !truthy(t67710) ? t67710 : Value(!truthy(get(p_35972, NM(1793), SITE(41533)))); }); !truthy(t67711) ? t67711 : Value(equal(get(e_35981, NM(754), SITE(41534)), null)); }); !truthy(t67712) ? t67712 : Value(less(get(e_35981, NM(550), SITE(41535)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67706[] = {add(slope2_36002, Value((0.3 * num(({ const Value t67707[] = {sd_35966, Value(82.0), Value((num(X_35973) / 9.0)), Value((num(z_35983) / 11.0))}; call(G.noise2_270, undefined, t67707, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67706, uint32_t(3)); }))) : 0.0)), Value(sh4_36001), slope2_36002, Value(((deep4_36000 > 0.0) && less(get(e_35981, NM(550), SITE(41536)), Value(1.1), 0))), Value((num(side8_35959) * num(({ Value t67713 = (less(side8_35959, Value(0.0), 0) ? get(p_35972, NM(1784), SITE(41537)) : get(p_35972, NM(1785), SITE(41538))); add(t67713, get(e_35981, NM(550), SITE(41539))); })))), (truthy(({ const Value t67732 = humid_35961; !truthy(t67732) ? t67732 : Value(!truthy(M7_35963)); })) ? ({ const Value t67714[] = {({ const Value t67715[] = {({ const Value t67716 = get(C7_35999, NM(619), SITE(41540)); truthy(t67716) ? t67716 : G.STONE4_4192; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4190, undefined, t67715, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67717 = get(e_35981, NM(1794), SITE(41541)); truthy(t67717) ? t67717 : Value(0.0); })))))}; call(G.dim5_4191, undefined, t67714, uint32_t(2)); }) : (truthy(M7_35963) ? ({ const Value t67718 = get(C7_35999, NM(619), SITE(41542)); truthy(t67718) ? t67718 : G.STONE4_4192; }) : ((fan2_36010 > 0.02) ? ({ const Value t67719[] = {({ const Value t67720[] = {RK_36013}; call(G.warm12_4194, undefined, t67720, uint32_t(1)); }), (equal(get(get(get(sc_35956, NM(4), SITE(41550)), NM(104), SITE(41551)), NM(80), SITE(41552)), TX(48)) ? ({ const Value t67721[] = {({ const Value t67722[] = {RK_36013, get(C7_35999, NM(186), SITE(41543)), Value(0.35)}; call(G.mixc7_4190, undefined, t67722, uint32_t(3)); }), Value(1.02)}; call(G.dim5_4191, undefined, t67721, uint32_t(2)); }) : (equal(get(get(get(sc_35956, NM(4), SITE(41547)), NM(104), SITE(41548)), NM(80), SITE(41549)), TX(56)) ? ({ const Value t67723[] = {({ const Value t67724[] = {({ const Value t67725 = get(C7_35999, NM(619), SITE(41544)); truthy(t67725) ? t67725 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67724, uint32_t(1)); }), ({ const Value t67726 = sc_35956; ({ const Value t67727[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67726, NM(219), SITE(41545), t67727, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4190, undefined, t67723, uint32_t(3)); }) : ({ const Value t67728[] = {({ const Value t67729[] = {({ const Value t67730 = get(C7_35999, NM(619), SITE(41546)); truthy(t67730) ? t67730 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67729, uint32_t(1)); }), Value(1.12)}; call(G.dim5_4191, undefined, t67728, uint32_t(2)); }))), Value(fan2_36010)}; call(G.mixc7_4190, undefined, t67719, uint32_t(3)); }) : ({ const Value t67731[] = {RK_36013}; call(G.warm12_4194, undefined, t67731, uint32_t(1)); })))), Value(r4_36009), Value(fan2_36010), Value(wo2_36006), null, get(C7_35999, NM(586), SITE(41553)), (truthy(get(C7_35999, NM(586), SITE(41556))) ? get(get(C7_35999, NM(586), SITE(41554)), NM(80), SITE(41555)) : Value(0.0)), C7_35999, Value(0.0)}); set(e_35981, NM(1195), t67733, SITE(41557)); t67733; });
if (truthy(({ const bool t67735 = (wo2_36006 > 0.01); t67735 ? Value(t67735) : ({ const Value t67734 = humid_35961; !truthy(t67734) ? t67734 : get(o_35960, NM(1792), SITE(41558)); }); }))) {
(void)({ const Value t67750 = ({ const Value t67736[] = {((vale_36003 > 0.01) ? ({ const Value t67737[] = {({ const Value t67738 = sc_35956; ({ const Value t67739[] = {X_35973, z_35983, side8_35959}; invoke(t67738, NM(1534), SITE(41559), t67739, uint32_t(3)); }); }), ({ const Value t67740 = sc_35956; ({ const Value t67741[] = {element(humid_35961, 2.0)}; invoke(t67740, NM(219), SITE(41560), t67741, uint32_t(1)); }); }), Value((0.6 * vale_36003))}; call(G.mixc7_4190, undefined, t67737, uint32_t(3)); }) : ({ const Value t67742 = sc_35956; ({ const Value t67743[] = {X_35973, z_35983, side8_35959}; invoke(t67742, NM(1534), SITE(41561), t67743, uint32_t(3)); }); })), Value(({ double t67749 = ({ double t67747 = (0.92 + (0.16 * num(({ const Value t67744[] = {sd_35966, Value(79.0), Value((num(X_35973) / 37.0)), Value((num(z_35983) / 41.0))}; call(G.noise2_270, undefined, t67744, uint32_t(4)); })))); (t67747 * (1.0 - ((0.15 * vale_36003) * num(({ const Value t67745[] = {({ const Value t67746 = get(e_35981, NM(296), SITE(41562)); truthy(t67746) ? t67746 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67745, uint32_t(3)); }))))); }); (t67749 * (1.0 - ((0.24 * vale_36003) * (1.0 - num(({ const Value t67748[] = {get(e_35981, NM(550), SITE(41563)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67748, uint32_t(3)); })))))); }))}; call(G.dim5_4191, undefined, t67736, uint32_t(2)); }); set(K2_36015, NM(1067), t67750, SITE(41564)); t67750; });
}
if (truthy(({ const Value t67756 = ({ const Value t67755 = ({ const Value t67752 = ({ const Value t67751 = dryness_35964; !truthy(t67751) ? t67751 : Value(equal(get(e_35981, NM(754), SITE(41565)), null)); }); !truthy(t67752) ? t67752 : Value(!truthy(under13_35982)); }); !truthy(t67755) ? t67755 : Value(!truthy(({ const Value t67754 = get(C7_35999, NM(586), SITE(41566)); !truthy(t67754) ? t67754 : ({ const Value t67753 = get(get(C7_35999, NM(586), SITE(41567)), NM(855), SITE(41568)); truthy(t67753) ? t67753 : get(get(C7_35999, NM(586), SITE(41569)), NM(754), SITE(41570)); }); }))); }); !truthy(t67756) ? t67756 : Value(!truthy(get(C7_35999, NM(159), SITE(41571)))); }))) {
{
Value green5_36035 = ({ const Value t67757[] = {Value(({ Value t67759 = element(get(K2_36015, NM(186), SITE(41572)), 1.0); (num(t67759) - ({ Value t67758 = element(get(K2_36015, NM(186), SITE(41573)), 0.0); Jmax(num(t67758), num(element(get(K2_36015, NM(186), SITE(41574)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67757, uint32_t(3)); });
if (less(green5_36035, Value(0.0), 1)) {
(void)({ const Value t67763 = ({ const Value t67760[] = {get(K2_36015, NM(186), SITE(41575)), Value(({ double t67762 = (num(green5_36035) * (truthy(get(C7_35999, NM(586), SITE(41576))) ? 0.55 : 1.0)); (t67762 * ({ Value t67761 = j_35980->v; f4105(sc_35956, dryness_35964, l_35971, num(t67761), p_35972, side8_35959, up__35987, on14_35992); })); }))}; call(G.tinged_1516, undefined, t67760, uint32_t(2)); }); set(K2_36015, NM(186), t67763, SITE(41577)); t67763; });
}
}
}
if (((less(chir2_35976, Value(0.0), 1) && !truthy(get(C7_35999, NM(586), SITE(41578)))) && equal(get(e_35981, NM(754), SITE(41579)), null))) {
(void)({ const Value t67764[] = {sc_35956, K2_36015, chir2_35976}; call(G.needles_4201, undefined, t67764, uint32_t(3)); });
}
if (truthy(get(e_35981, NM(433), SITE(41580)))) {
(void)({ const Value t67765 = K2_36015; set(get(e_35981, NM(433), SITE(41581)), NM(1195), t67765, SITE(41582)); t67765; });
}
if (truthy(get(o_35960, NM(1797), SITE(41583)))) {
(void)({ const double t67768 = (truthy(({ const Value t67766 = o_35960; ({ const Value t67767[] = {X_35973, z_35983, get(e_35981, NM(550), SITE(41584))}; invoke(t67766, NM(1797), SITE(41585), t67767, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_36015, NM(1733), Value(t67768), SITE(41586)); t67768; });
}
}
} }
}
} }
if (truthy(get(o_35960, NM(1792), SITE(41587)))) {
{
Value now4_36036 = Value(array()); Value lit8_36037 = Value(array());
{ double i_36043 = 0.0;
for (; less(Value(i_36043), N8_35965, 0); (i_36043 = (i_36043 + 1.0))) {
{
(void)({ const Value t67770 = now4_36036; ({ const Value t67771[] = {({ const Value t67772 = element(col_35958, i_36043); ({ const Value t67773[] = {Value(function(w4111, "", 1, {}, 2))}; invoke(t67772, NM(16), SITE(41588), t67773, uint32_t(1)); }); })}; invoke(t67770, NM(2), SITE(41589), t67771, uint32_t(1)); }); });
(void)({ const Value t67774 = lit8_36037; ({ const Value t67775[] = {({ const Value t67776 = element(col_35958, i_36043); ({ const Value t67777[] = {Value(function(w4112, "", 1, {}, 2))}; invoke(t67776, NM(16), SITE(41590), t67777, uint32_t(1)); }); })}; invoke(t67774, NM(2), SITE(41591), t67775, uint32_t(1)); }); });
}
} }

Value trees4_36040 = (truthy(humid_35961) ? f4114(({ const Value t67778 = col_35958; ({ const Value t67779[] = {Value(function(w4117, "", 1, {}, 2))}; invoke(t67778, NM(16), SITE(41592), t67779, uint32_t(1)); }); }), N8_35965) : null); Value bare6_36041 = (truthy(humid_35961) ? f4114(({ const Value t67780 = col_35958; ({ const Value t67781[] = {Value(function(w4119, "", 1, {}, 2))}; invoke(t67780, NM(16), SITE(41593), t67781, uint32_t(1)); }); }), N8_35965) : null); Value twice_36042 = (truthy(humid_35961) ? f4114(f4114(now4_36036, N8_35965), N8_35965) : null);
{ double i_36062 = (truthy(element(get(o_35960, NM(424), SITE(41594)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67783 = i_36062; less(Value(t67783), (truthy(element(get(o_35960, NM(424), SITE(41595)), 1.0)) ? Value((num(N8_35965) - 1.0)) : N8_35965), 0); }); (i_36062 = (i_36062 + 1.0))) {
{ double j_36063 = 4.0;
for (; ({ double t67785 = j_36063; (t67785 < (num(lengthOf(element(col_35958, i_36062), SITE(41596))) - 4.0)); }); (j_36063 = (j_36063 + 1.0))) {
{
Value q2_36064 = element(now4_36036, i_36062); double v_36065 = ({ double t67786 = i_36062; f4113(now4_36036, Value(t67786), Value(j_36063), N8_35965); }); Value K2_36066 = get(({ Value t67787 = element(col_35958, i_36062); element(t67787, j_36063); }), NM(1195), SITE(41597));
if (less(get(K2_36066, NM(700), SITE(41598)), Value(0.3), 1)) {
(void)({ const Value t67792 = ({ const Value t67788[] = {get(K2_36066, NM(259), SITE(41599)), Value((1.0 + ({ double t67790 = (({ double t67789 = i_36062; f4113(lit8_36037, Value(t67789), Value(j_36063), N8_35965); }) - 1.0); (t67790 * (truthy(M7_35963) ? 1.0 : 0.65)); }))), ({ const Value t67791[] = {get(K2_36066, NM(700), SITE(41600)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t67791, uint32_t(3)); })}; call(G.mix3_265, undefined, t67788, uint32_t(3)); }); set(K2_36066, NM(259), t67792, SITE(41601)); t67792; });
}
(void)({ const Value t67796 = (truthy(humid_35961) ? ({ Value t67793 = element(twice_36042, i_36062); element(t67793, j_36063); }) : Value(Jmax(v_36065, ({ double t67795 = (0.8 * num(element(q2_36064, j_36063))); (t67795 * num(({ const Value t67794[] = {get(K2_36066, NM(700), SITE(41602)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t67794, uint32_t(3)); }))); })))); set(K2_36066, NM(61), t67796, SITE(41603)); t67796; });
if (truthy(humid_35961)) {
{
(void)({ const double t67799 = Jmin(1.0, ({ double t67798 = ({ double t67797 = i_36062; f4113(trees4_36040, Value(t67797), Value(j_36063), N8_35965); }); (t67798 * (1.0 - (0.8 * num(get(K2_36066, NM(61), SITE(41604)))))); })); set(K2_36066, NM(334), Value(t67799), SITE(41605)); t67799; });
(void)({ const Value t67802 = ({ const Value t67800[] = {get(K2_36066, NM(1405), SITE(41606)), Value(({ double t67801 = i_36062; f4113(bare6_36041, Value(t67801), Value(j_36063), N8_35965); })), Value(0.85)}; call(G.mix3_265, undefined, t67800, uint32_t(3)); }); set(K2_36066, NM(1405), t67802, SITE(41607)); t67802; });
}
}
}
} }
} }
}
}
{ double i_36067 = 1.0;
for (; ({ double t67804 = i_36067; (t67804 < (num(N8_35965) - 2.0)); }); (i_36067 = (i_36067 + 1.0))) {
if ((({ Value t67805 = get(element(LG_35957, (i_36067 + 1.0)), NM(103), SITE(41608)); (num(t67805) - num(get(element(LG_35957, i_36067), NM(103), SITE(41609)))); }) < 0.1)) {
{ double j_36068 = 0.0;
for (; ({ double t67807 = j_36068; less(Value(t67807), lengthOf(element(col_35958, i_36067), SITE(41610)), 0); }); (j_36068 = (j_36068 + 1.0))) {
{
Value a2_36069 = ({ Value t67808 = element(col_35958, i_36067); element(t67808, j_36068); }); Value b_36070 = ({ Value t67809 = element(col_35958, (i_36067 + 1.0)); element(t67809, j_36068); });
if ((std::fabs(({ Value t67810 = get(a2_36069, NM(140), SITE(41611)); (num(t67810) - num(get(b_36070, NM(140), SITE(41612)))); })) < 1.6)) {
(void)({ Value t67815 = get(a2_36069, NM(1195), SITE(41619)); ({ const double t67814 = ({ Value t67813 = get(b_36070, NM(1195), SITE(41617)); ({ const double t67812 = (0.5 * num(({ Value t67811 = get(get(a2_36069, NM(1195), SITE(41613)), NM(259), SITE(41614)); add(t67811, get(get(b_36070, NM(1195), SITE(41615)), NM(259), SITE(41616))); }))); set(t67813, NM(259), Value(t67812), SITE(41618)); t67812; }); }); set(t67815, NM(259), Value(t67814), SITE(41620)); t67814; }); });
}
}
} }
}
} }
return undefined;
}
// riverside 130305
Value f4258(Value sc_36895, Value out10_36896, Value S03_36897, Value S110_36898, Value all6_36899, Value bri_36900) { 
Value w_36901 = get(sc_36895, NM(4), SITE(42698)); Value land2_36902 = get(sc_36895, NM(104), SITE(42699)); Value look7_36903 = ({ const Value t69173 = get(get(sc_36895, NM(268), SITE(42700)), NM(1460), SITE(42701)); truthy(t69173) ? t69173 : TX(2); });
for (Walk t69174(bri_36900); t69174.next();) { Value b_36904 = t69174.now();
{
if (truthy(({ const Value t69177 = ({ const Value t69176 = ({ const Value t69175 = get(b_36904, NM(137), SITE(42702)); truthy(t69175) ? t69175 : Value(less(get(b_36904, NM(718), SITE(42703)), Value(7.0), 0)); }); truthy(t69176) ? t69176 : Value(less(S110_36898, Value((num(get(b_36904, NM(103), SITE(42704))) - 260.0)), 0)); }); truthy(t69177) ? t69177 : Value(less(S03_36897, add(get(b_36904, NM(101), SITE(42705)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69178(listed({Value((-1.0)), Value(1.0)})); t69178.next();) { Value side8_36905 = t69178.now();
{ Box* j_36906 = box(Value(0.0)); double d_36907 = 4.0;
for (bool t69180 = false;; t69180 = true) { if (t69180) { j_36906 = box(j_36906->v); (j_36906->v = Value((num(j_36906->v) + 1.0)));
(void)(d_36907 = ({ double t69179 = d_36907; (t69179 + (3.0 + (d_36907 * 0.03))); }));
 } if (!(d_36907 < 420.0)) break;
for (Walk t69181(listed({Value((-1.0)), Value(1.0)})); t69181.next();) { Value bank7_36908 = t69181.now();
{ Box* m3_36909 = box(Value(0.0));
for (bool t69182 = false;; t69182 = true) { if (t69182) { m3_36909 = box(m3_36909->v); (m3_36909->v = Value((num(m3_36909->v) + 1.0)));
 } if (!less(m3_36909->v, Value(2.0), 0)) break;
{
double z_36911 = ({ double t69183 = (less(side8_36905, Value(0.0), 0) ? 36.0 : 49.0); (t69183 + d_36907); }); Value at19_36912 = ({ const Value t69188 = f4086(land2_36902, b_36904, z_36911, side8_36905); !t69188.none() ? t69188 : ({ double t69187 = (num(({ Value t69184 = get(b_36904, NM(103), SITE(42706)); add(t69184, get(b_36904, NM(101), SITE(42707))); })) / 2.0); add(Value(t69187), ({ const Value t69185 = land2_36902; ({ const Value t69186[] = {b_36904, Value(z_36911), side8_36905}; invoke(t69185, NM(245), SITE(42708), t69186, uint32_t(3)); }); })); }); }); Value X_36913 = add(at19_36912, Value((num(bank7_36908) * (truthy(m3_36909->v) ? (7.0 + (3.0 * num(f4259(Value(1.0), b_36904, j_36906, bank7_36908, m3_36909, side8_36905)))) : (12.0 + (13.0 * num(f4259(Value(1.0), b_36904, j_36906, bank7_36908, m3_36909, side8_36905))))))));
if (((((less(X_36913, S03_36897, 0) || less(X_36913, S110_36898, 3)) || (((d_36907 < 12.0) && less(X_36913, Value((num(get(b_36904, NM(103), SITE(42709))) - 3.0)), 1)) && less(X_36913, add(get(b_36904, NM(101), SITE(42710)), Value(3.0)), 0))) || less(f4259(Value(0.0), b_36904, j_36906, bank7_36908, m3_36909, side8_36905), Value(0.86), 1)) || less(({ const Value t69189 = get(out10_36896, NM(1806), SITE(42711)); truthy(t69189) ? t69189 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_36914 = ({ const Value t69190 = sc_36895; ({ const Value t69191[] = {X_36913, out10_36896}; invoke(t69190, NM(178), SITE(42712), t69191, uint32_t(2)); }); }); Value o_36915 = ({ Value t69192 = (less(side8_36905, Value(0.0), 0) ? get(p_36914, NM(1784), SITE(42713)) : get(p_36914, NM(1785), SITE(42714))); add(t69192, Value(d_36907)); }); Value h4_36916 = ({ const Value t69193 = sc_36895; ({ const Value t69194[] = {p_36914, side8_36905, o_36915, X_36913}; invoke(t69193, NM(1264), SITE(42715), t69194, uint32_t(4)); }); });
if ((({ double t69195 = (num(get(p_36914, NM(542), SITE(42716))) - num(h4_36916)); (t69195 < (num(get(b_36904, NM(718), SITE(42717))) * 0.55)); }) || !equal(({ const Value t69196 = sc_36895; ({ const Value t69197[] = {X_36913, ({ const Value t69198 = sc_36895; ({ const Value t69199[] = {p_36914, Value((num(side8_36905) * num(o_36915)))}; invoke(t69198, NM(1807), SITE(42718), t69199, uint32_t(2)); }); }), h4_36916}; invoke(t69196, NM(1592), SITE(42719), t69197, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36917 = (num(({ const Value t69200 = sc_36895; ({ const Value t69201[] = {({ const Value t69202 = sc_36895; ({ const Value t69203[] = {add(X_36913, Value(3.0)), out10_36896}; invoke(t69202, NM(178), SITE(42720), t69203, uint32_t(2)); }); }), side8_36905, o_36915, add(X_36913, Value(3.0))}; invoke(t69200, NM(1264), SITE(42721), t69201, uint32_t(4)); }); })) - num(h4_36916)); double hd_36918 = (num(({ const Value t69204 = sc_36895; ({ const Value t69205[] = {p_36914, side8_36905, add(o_36915, Value(3.0)), X_36913}; invoke(t69204, NM(1264), SITE(42722), t69205, uint32_t(4)); }); })) - num(h4_36916));
if ((Jhypot(hx7_36917, hd_36918) > 2.6)) {
continue;
}
Value u_36919 = f4259(Value(2.0), b_36904, j_36906, bank7_36908, m3_36909, side8_36905); Value name_36920 = (truthy(m3_36909->v) ? TX(2568) : (less(u_36919, Value(0.45), 0) ? TX(1980) : (less(u_36919, Value(0.8), 0) ? TX(1981) : TX(2569))));
(void)({ Value t69207 = get(sc_36895, NM(268), SITE(42723)); double t69208 = (truthy(m3_36909->v) ? (1.6 + (1.2 * num(f4259(Value(3.0), b_36904, j_36906, bank7_36908, m3_36909, side8_36905)))) : (equal(name_36920, TX(2569)) ? (3.0 + (2.0 * num(f4259(Value(3.0), b_36904, j_36906, bank7_36908, m3_36909, side8_36905)))) : ({ double t69206 = (num(get(b_36904, NM(718), SITE(42724))) * 0.85); Jmin(t69206, (7.0 + (5.0 * num(f4259(Value(3.0), b_36904, j_36906, bank7_36908, m3_36909, side8_36905))))); }))); Value t69209 = Value(function(w4260, "", 1, {b_36904, Value(reinterpret_cast<uint64_t>(j_36906), 0), bank7_36908, Value(reinterpret_cast<uint64_t>(m3_36909), 0), side8_36905}, 2)); f4226(out10_36896, all6_36899, t69207, p_36914, side8_36905, o_36915, X_36913, h4_36916, hx7_36917, hd_36918, name_36920, Value(t69208), Value(0.05), t69209, num(j_36906->v), look7_36903, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// function 130525
Value w4300(const Call& c) { (void)c;     Value q2_37190 = c[0]; 
return Value((truthy(({ const Value t69768 = get(q2_37190, NM(1668), SITE(43131)); truthy(t69768) ? t69768 : get(q2_37190, NM(1680), SITE(43132)); })) ? 1.0 : 0.0));
}
// function 130607
Value w4309(const Call& c) { (void)c;   const bool fresh5_37279 = truthy(c.fn->held_()[0]);  Value v_37299 = c[0]; 
return Value((num(v_37299) * (fresh5_37279 ? 1.3 : 1.14)));
}
// F6 131391
Value f4350(Value s2_37669, Value C7_37660, Value sc_37648, Value out10_37650) { 
Value p_37670 = ({ const Value t70452 = C7_37660; ({ const Value t70453[] = {s2_37669}; invoke(t70452, NM(75), SITE(43526), t70453, uint32_t(1)); }); });
if (!truthy(p_37670)) {
(void)({ const Value t70454 = C7_37660; ({ const Value t70455[] = {s2_37669, (p_37670 = ({ const Value t70456 = sc_37648; ({ const Value t70457[] = {s2_37669, out10_37650}; invoke(t70456, NM(178), SITE(43527), t70457, uint32_t(2)); }); }))}; invoke(t70454, NM(76), SITE(43528), t70455, uint32_t(2)); }); });
}
return p_37670;
}
// sheetOf 132604
Value f4440(Value tone3_38405, Value key7_38406, double w_38407, Value set8_38408) { Globals& G = *now_; if (missing(w_38407)) w_38407 = 32.0; if (missing(set8_38408)) set8_38408 = null; 
(void)(key7_38406 = ({ Value t71503 = key7_38406; add(t71503, ({ const Value t71502 = set8_38408; truthy(t71502) ? t71502 : TX(2); })); }));
Value s2_38409 = ({ const Value t71504 = G.kept11_4376; ({ const Value t71505[] = {key7_38406}; invoke(t71504, NM(75), SITE(44023), t71505, uint32_t(1)); }); });
if (!truthy(s2_38409)) {
{
if (less(get(G.kept11_4376, NM(111), SITE(44024)), Value(3.0), 1)) {
(void)({ const Value t71506 = G.kept11_4376; ({ const Value t71507[] = {get(({ const Value t71509 = ({ const Value t71508 = G.kept11_4376; invoke(t71508, NM(112), SITE(44025), nullptr, uint32_t(0)); }); invoke(t71509, NM(113), SITE(44026), nullptr, uint32_t(0)); }), NM(114), SITE(44027))}; invoke(t71506, NM(115), SITE(44028), t71507, uint32_t(1)); }); });
}
(void)(s2_38409 = ({ const Value t71510 = global(NM(5), SITE(44029)); ({ const Value t71511[] = {TX(19)}; invoke(t71510, NM(41), SITE(44030), t71511, uint32_t(1)); }); }));
(void)({ Value t71513 = s2_38409; ({ const double t71512 = (G.FANS_4357 * w_38407); set(t71513, NM(29), Value(t71512), SITE(44031)); t71512; }); });
(void)({ Value t71515 = s2_38409; ({ const double t71514 = ((G.FRAMES_4358 * 2.0) * w_38407); set(t71515, NM(42), Value(t71514), SITE(44032)); t71514; }); });
(void)f4438(({ const Value t71516 = s2_38409; ({ const Value t71517[] = {TX(20)}; invoke(t71516, NM(43), SITE(44033), t71517, uint32_t(1)); }); }), w_38407, tone3_38405, set8_38408);
(void)({ const Value t71518 = G.kept11_4376; ({ const Value t71519[] = {key7_38406, s2_38409}; invoke(t71518, NM(76), SITE(44034), t71519, uint32_t(2)); }); });
}
}
return s2_38409;
}
// low9 135097
Value f4528(Value l_38996, Value last4_38997, Box* j_38993) { 
Value A3_38998 = get(element(l_38996, j_38993->v), NM(186), SITE(44378));
return (truthy(last4_38997) ? ({ const Value t72417 = A3_38998; ({ const Value t72418[] = {Value(function(w4529, "", 2, {}, 2))}; invoke(t72417, NM(16), SITE(44379), t72418, uint32_t(1)); }); }) : A3_38998);
}
// function 135270
Value w4546(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39152 = c.fn->held_()[0]; const bool fuel2_39161 = truthy(c.fn->held_()[1]); const Value sc_39150 = c.fn->held_()[2]; const Value out10_39154 = c.fn->held_()[3];  Value s2_39198 = c[0]; 
double d_39199 = (num(s2_39198) - num(get(i_39152, NM(103), SITE(44548)))); double z_39200 = (30.0 - num(({ const Value t72705[] = {Value(d_39199)}; call(G.tarmac_2010, undefined, t72705, uint32_t(1)); })));
return ((less(Value(z_39200), add(f4542(s2_39198, sc_39150, out10_39154), Value(0.3)), 0) || (fuel2_39161 && less(({ const Value t72706[] = {Value(d_39199)}; call(G.abs9_4444, undefined, t72706, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39200 - 0.35)));
}
// P15 135315
Value f4552(Value e_39280, double x_39281, double o_39282, double y_39283, Value a2_39228, Value m3_39232) { 
return ({ const Value t72855[] = {add(add(m3_39232, element(e_39280, 0.0)), Value(x_39281)), add(element(e_39280, 1.0), Value(o_39282)), add(element(e_39280, 2.0), Value(y_39283))}; call(a2_39228, undefined, t72855, uint32_t(3)); });
}
// ears2 137512
Value f4601(Value p_39614) { 
(void)(p_39614 = ({ const Value t73747 = p_39614; invoke(t73747, NM(74), SITE(45537), nullptr, uint32_t(0)); }));
Value out10_39615 = Value(array());
double guard2_39616 = 200.0;
while (truthy(({ const bool t73749 = less(lengthOf(p_39614, SITE(45538)), Value(3.0), 1); !t73749 ? Value(t73749) : Value(({ const double t73748 = guard2_39616; guard2_39616 = (t73748 - 1.0); t73748; })); }))) {
{
bool hit3_39617 = false;
{ double i_39618 = 0.0;
for (; ({ double t73751 = i_39618; less(Value(t73751), lengthOf(p_39614, SITE(45539)), 0); }); (i_39618 = (i_39618 + 1.0))) {
{
Value a2_39619 = ({ Value t73754 = p_39614; element(t73754, ({ double t73753 = (num(({ double t73752 = i_39618; add(Value(t73752), lengthOf(p_39614, SITE(45540))); })) - 1.0); Jmod(t73753, num(lengthOf(p_39614, SITE(45541)))); })); }); Value b_39620 = ({ Value t73755 = p_39614; element(t73755, i_39618); }); Value c2_39621 = ({ Value t73757 = p_39614; element(t73757, ({ double t73756 = (i_39618 + 1.0); Jmod(t73756, num(lengthOf(p_39614, SITE(45542)))); })); }); double k_39622 = ({ double t73764 = ({ double t73760 = ({ Value t73758 = element(b_39620, 0.0); (num(t73758) - num(element(a2_39619, 0.0))); }); (t73760 * ({ Value t73759 = element(c2_39621, 1.0); (num(t73759) - num(element(b_39620, 1.0))); })); }); (t73764 - ({ double t73763 = ({ Value t73761 = element(b_39620, 1.0); (num(t73761) - num(element(a2_39619, 1.0))); }); (t73763 * ({ Value t73762 = element(c2_39621, 0.0); (num(t73762) - num(element(b_39620, 0.0))); })); })); });
if ((k_39622 < 1e-7)) {
{
if ((k_39622 > (-1e-7))) {
{
(void)({ const Value t73765 = p_39614; ({ const Value t73766[] = {Value(i_39618), Value(1.0)}; invoke(t73765, NM(526), SITE(45543), t73766, uint32_t(2)); }); });
(void)(hit3_39617 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73767 = p_39614; ({ const Value t73768[] = {Value(function(w4602, "", 1, {a2_39619, b_39620, c2_39621}, 2))}; invoke(t73767, NM(73), SITE(45544), t73768, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73769 = out10_39615; ({ const Value t73770[] = {listed({a2_39619, b_39620, c2_39621})}; invoke(t73769, NM(2), SITE(45545), t73770, uint32_t(1)); }); });
(void)({ const Value t73771 = p_39614; ({ const Value t73772[] = {Value(i_39618), Value(1.0)}; invoke(t73771, NM(526), SITE(45546), t73772, uint32_t(2)); }); });
(void)(hit3_39617 = true);
break;
}
} }
if (!hit3_39617) {
break;
}
}
}
if (equal(lengthOf(p_39614, SITE(45547)), Value(3.0))) {
(void)({ const Value t73773 = out10_39615; ({ const Value t73774[] = {p_39614}; invoke(t73773, NM(2), SITE(45548), t73774, uint32_t(1)); }); });
}
return out10_39615;
}
// sideWindows 137605
Value f4603(Value s2_39624, Value D11_39625) { Globals& G = *now_; 
Value e_39626 = get(s2_39624, NM(569), SITE(45549)); Value k_39627 = ({ const Value t73777 = e_39626; ({ const Value t73778[] = {Value(function(w4604, "", 1, {}, 2))}; invoke(t73777, NM(70), SITE(45550), t73778, uint32_t(1)); }); }); Value m3_39628 = (less(lengthOf(k_39627, SITE(45551)), Value(1.0), 1) ? k_39627 : e_39626); Value w_39629 = ({ const Value t73779[] = {({ const Value t73780 = m3_39628; ({ const Value t73781[] = {Value(function(w4605, "", 1, {}, 2))}; invoke(t73780, NM(16), SITE(45552), t73781, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73779, uint32_t(1)); }); Value h4_39630 = ({ const Value t73782[] = {({ const Value t73783 = m3_39628; ({ const Value t73784[] = {Value(function(w4606, "", 1, {}, 2))}; invoke(t73783, NM(16), SITE(45553), t73784, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73782, uint32_t(1)); }); Value ys_39631 = ({ const Value t73791 = ({ Arr* t73785 = array(1); spread(t73785, ({ const Value t73786[] = {({ const Value t73789 = ({ const Value t73787 = e_39626; ({ const Value t73788[] = {Value(function(w4607, "", 1, {h4_39630}, 2))}; invoke(t73787, NM(70), SITE(45554), t73788, uint32_t(1)); }); }); ({ const Value t73790[] = {Value(function(w4608, "", 1, {}, 2))}; invoke(t73789, NM(16), SITE(45555), t73790, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45556)), t73786, uint32_t(1)); })); Value{t73785}; }); ({ const Value t73792[] = {Value(function(w4609, "", 2, {}, 2))}; invoke(t73791, NM(78), SITE(45557), t73792, uint32_t(1)); }); }); Value st6_39632 = ({ const Value t73793 = ys_39631; ({ const Value t73794[] = {Value(function(w4610, "", 2, {ys_39631}, 2))}; invoke(t73793, NM(70), SITE(45558), t73794, uint32_t(1)); }); }); Value xs_39633 = ({ const Value t73797 = ({ const Value t73795 = e_39626; ({ const Value t73796[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73795, NM(16), SITE(45559), t73796, uint32_t(1)); }); }); ({ const Value t73798[] = {Value(function(w4612, "", 2, {}, 2))}; invoke(t73797, NM(78), SITE(45560), t73798, uint32_t(1)); }); }); Value g_39634 = ({ const Value t73801 = ({ const Value t73799 = xs_39633; ({ const Value t73800[] = {Value(function(w4613, "", 2, {xs_39633}, 2))}; invoke(t73799, NM(16), SITE(45561), t73800, uint32_t(1)); }); }); ({ const Value t73802[] = {Value(function(w4614, "", 1, {w_39629}, 2))}; invoke(t73801, NM(70), SITE(45562), t73802, uint32_t(1)); }); });
Value dy_39635 = ({ const Value t73803[] = {(less(lengthOf(st6_39632, SITE(45565)), Value(1.0), 1) ? ({ const Value t73804[] = {({ const Value t73807 = ({ const Value t73805 = st6_39632; ({ const Value t73806[] = {Value(1.0)}; invoke(t73805, NM(74), SITE(45563), t73806, uint32_t(1)); }); }); ({ const Value t73808[] = {Value(function(w4615, "", 2, {st6_39632}, 2))}; invoke(t73807, NM(16), SITE(45564), t73808, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73804, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39630) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73803, uint32_t(3)); });
Value dx_39636 = ({ const Value t73809[] = {(truthy(lengthOf(g_39634, SITE(45566))) ? ({ const Value t73810[] = {g_39634}; call(G.mid22_4528, undefined, t73810, uint32_t(1)); }) : Value(3.0)), Value((num(w_39629) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73809, uint32_t(3)); });
double nc_39637 = Jmax(1.0, Jround(((num(D11_39625) - 0.8) / num(dx_39636))));
double y02_39638 = ({ Value t73811 = element(ys_39631, 0.0); (num(t73811) - (0.3 * num(dy_39635))); });
return made(SHAPE(703), {Value(y02_39638), dy_39635, Value(nc_39637), listed({Value((255.0 * Jmin(0.8, ((num(w_39629) * nc_39637) / num(D11_39625))))), Value((255.0 * Jmin(0.66, (num(h4_39630) / num(dy_39635))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39624, NM(369), SITE(45567))) - y02_39638) / num(dy_39635)))))), Value((num(({ const Value t73812[] = {get(s2_39624, NM(126), SITE(45568)), Value(Jround((num(get(s2_39624, NM(4), SITE(45569))) * 9.0)))}; call(G.hash_268, undefined, t73812, uint32_t(2)); })) * 255.0))})});
}
// function 137665
Value w4630(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39699 = c.fn->held_()[0]; const Value ys_39716 = c.fn->held_()[1];  Value y_39730 = c[0]; Value i_39731 = c[1]; 
return listed({y_39730, ({ const Value t74060 = ({ const Value t74059[] = {get(r5_39699, NM(124), SITE(45791)), (equal(i_39731, Value(0.0)) ? add(get(r5_39699, NM(368), SITE(45792)), Value(0.02)) : (equal(i_39731, Value((num(lengthOf(ys_39716, SITE(45794))) - 1.0))) ? Value((num(get(r5_39699, NM(369), SITE(45793))) - 0.02)) : y_39730))}; call(G.span5_4498, undefined, t74059, uint32_t(2)); }); truthy(t74060) ? t74060 : listed({get(r5_39699, NM(321), SITE(45795)), get(r5_39699, NM(322), SITE(45796))}); })});
}
// sheet 138394
Value w4758(const Call& c) { (void)c;   const Value at19_40437 = c.fn->held_()[0]; const Value f3_40434 = c.fn->held_()[1]; const Value lots_40439 = c.fn->held_()[2]; const Value out10_40428 = c.fn->held_()[3]; const Value off3_40430 = c.fn->held_()[4]; const Value cols3_40435 = c.fn->held_()[5]; const Value sc_40426 = c.fn->held_()[6]; const Value mid6_40429 = c.fn->held_()[7]; const double sg_40431 = num(c.fn->held_()[8]); const Value walk6_40433 = c.fn->held_()[9];  Value x_40470 = c[0]; Value b_40471 = c[1]; Value low9_40472 = c[2]; 
Value q2_40473 = f4753(x_40470, b_40471, off3_40430, cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428);
Value y_40474 = Value(0.0);
if (truthy(low9_40472)) {
(void)(y_40474 = f4754(x_40470, b_40471, walk6_40433, sc_40426, off3_40430, mid6_40429, sg_40431, cols3_40435, out10_40428));
} else {
{
Value s2_40475 = null;
for (Walk t74954(get(f3_40434, NM(117), SITE(46517))); t74954.next();) { Value e_40476 = t74954.now();
if (((less(x_40470, Value((num(get(e_40476, NM(321), SITE(46518))) - 1.0)), 1) && less(x_40470, add(get(e_40476, NM(322), SITE(46519)), Value(1.0)), 0)) && !truthy(({ const Value t74956 = s2_40475; !truthy(t74956) ? t74956 : Value(({ Value t74955 = get(s2_40475, NM(369), SITE(46520)); less(t74955, get(e_40476, NM(369), SITE(46521)), 1); })); })))) {
(void)(s2_40475 = e_40476);
}
}
(void)(y_40474 = ({ const Value t74963 = ({ const Value t74962 = s2_40475; !truthy(t74962) ? t74962 : ({ Value t74958; t74958 = ({ const Value t74961 = ({ const Value t74959 = lots_40439; ({ const Value t74960[] = {get(s2_40475, NM(1310), SITE(46522))}; invoke(t74959, NM(75), SITE(46523), t74960, uint32_t(1)); }); }); if (t74961.none()) goto L74957; element(t74961, 3.0); }); L74957: t74958; }); }); truthy(t74963) ? t74963 : f4754(x_40470, b_40471, walk6_40433, sc_40426, off3_40430, mid6_40429, sg_40431, cols3_40435, out10_40428); }));
}
}
return listed({element(q2_40473, 0.0), Value(({ Value t74964 = y_40474; (num(t74964) - num(get(out10_40428, NM(8), SITE(46524)))); })), element(q2_40473, 1.0)});
}
// col 140144
Value f4898(Value X_41401, Value cache2_41383, Value sc_41376, Value out10_41378) { 
Value p_41402 = ({ const Value t76964 = cache2_41383; ({ const Value t76965[] = {X_41401}; invoke(t76964, NM(75), SITE(47837), t76965, uint32_t(1)); }); });
if (!truthy(p_41402)) {
(void)({ const Value t76966 = cache2_41383; ({ const Value t76967[] = {X_41401, (p_41402 = ({ const Value t76968 = sc_41376; ({ const Value t76969[] = {X_41401, out10_41378}; invoke(t76968, NM(178), SITE(47838), t76969, uint32_t(2)); }); }))}; invoke(t76966, NM(76), SITE(47839), t76967, uint32_t(2)); }); });
}
return p_41402;
}
// t 140220
Value f4911(double x_41491, double y_41492, Value X_41487, Value o_41489, Value out10_41378, Value cache2_41383, Value sc_41376) { 
return ({ double t77026 = (num(X_41487) - 0.05); f4899(Value(t77026), add(o_41489, Value(x_41491)), Value((2.1 + y_41492)), out10_41378, cache2_41383, sc_41376); });
}
// function 144957
Value w5237(const Call& c) { (void)c;   const Value M32_43419 = c.fn->held_()[0];  Value i_43424 = c[0]; 
return ({ Value t79805 = ({ Value t79804 = element(element(M32_43419, 0.0), i_43424); add(t79804, element(element(M32_43419, 1.0), i_43424)); }); add(t79805, element(element(M32_43419, 2.0), i_43424)); });
}
// build7 145313
Value f5274(Value gl_43574, Value q2_43575) { Globals& G = *now_; 
Value out10_43576 = Value(array());

if (({ Value t79968 = get(q2_43575, NM(1510), SITE(49519)); !equal(t79968, ({ 0.0; undefined; })); })) {
{
Value p_43591 = ({ const Value t79971 = get(q2_43575, NM(193), SITE(49520)); truthy(t79971) ? t79971 : ({ const Value t79969[] = {get(q2_43575, NM(1510), SITE(49521)), ({ const Value t79970 = get(q2_43575, NM(80), SITE(49522)); truthy(t79970) ? t79970 : Value(0.0); })}; call(G.other_387, undefined, t79969, uint32_t(2)); }); }); Value side8_43592 = f5048(made(SHAPE(777), {get(q2_43575, NM(1510), SITE(49523)), p_43591, get(q2_43575, NM(172), SITE(49524)), get(q2_43575, NM(680), SITE(49525))})); Value A3_43593 = ({ Value t79972 = G.ART2_708; element(t79972, get(q2_43575, NM(1510), SITE(49526))); });
(void)({ A3_43593; undefined; });
Value E2_43594 = ({ const Value t79975 = ({ Value t79974 = G.ENDS_940; element(t79974, ({ const Value t79973[] = {get(q2_43575, NM(1510), SITE(49527))}; call(G.bodyOf_127, undefined, t79973, uint32_t(1)); })); }); truthy(t79975) ? t79975 : f5075(185.0, 132.0, 88.0, undefined); });
(void)({ Value t79982 = ({ const Value t79976[] = {get(p_43591, NM(186), SITE(49528))}; call(G.hex9_4768, undefined, t79976, uint32_t(1)); }); Value t79983 = (truthy(({ const Value t79979[] = {p_43591, Value(!!truthy(get(E2_43594, NM(212), SITE(49530))))}; call(G.second2_942, undefined, t79979, uint32_t(2)); })) ? ({ const Value t79977[] = {({ const Value t79978[] = {p_43591, Value(!!truthy(get(E2_43594, NM(212), SITE(49529))))}; call(G.second2_942, undefined, t79978, uint32_t(2)); })}; call(G.hex9_4768, undefined, t79977, uint32_t(1)); }) : null); f5275(side8_43592, E2_43594, t79982, t79983, made(SHAPE(778), {get(q2_43575, NM(172), SITE(49531)), ({ const Value t79980[] = {({ const Value t79981 = get(q2_43575, NM(143), SITE(49532)); !t79981.none() ? t79981 : get(q2_43575, NM(1510), SITE(49533)); }), get(A3_43593, NM(394), SITE(49534))}; call(G.outOf_4767, undefined, t79980, uint32_t(2)); })}), 0.0, Value(0.0), gl_43574, q2_43575, out10_43576); });
return out10_43576;
}
}
Value K2_43578 = ({ Value t79984 = get(q2_43575, NM(83), SITE(49535)); f852(t79984, get(q2_43575, NM(148), SITE(49536))); }); Value names6_43579 = ({ Value t79985 = get(q2_43575, NM(83), SITE(49537)); Value t79986 = get(q2_43575, NM(148), SITE(49538)); f148(t79985, t79986, get(q2_43575, NM(104), SITE(49539))); }); Value more8_43580 = ({ Obj* t79987 = object(6); t79987->put(NM(813), get(q2_43575, NM(813), SITE(49540))); t79987->put(NM(417), get(q2_43575, NM(417), SITE(49541))); t79987->put(NM(1950), get(q2_43575, NM(1950), SITE(49542))); t79987->put(NM(172), get(q2_43575, NM(172), SITE(49543))); t79987->put(NM(1512), ({ const Value t79988[] = {get(q2_43575, NM(104), SITE(49544))}; call(G.HAND3_4772, undefined, t79988, uint32_t(1)); })); copyInto(t79987, (truthy(get(q2_43575, NM(504), SITE(49546))) ? made(SHAPE(779), {get(q2_43575, NM(504), SITE(49545))}) : Value(object()))); Value{t79987}; }); Value body3_43581 = ({ const Value t79989[] = {get(q2_43575, NM(373), SITE(49547))}; call(G.hex9_4768, undefined, t79989, uint32_t(1)); }); Value two11_43582 = (truthy(get(q2_43575, NM(1949), SITE(49549))) ? ({ const Value t79990[] = {get(q2_43575, NM(1949), SITE(49548))}; call(G.hex9_4768, undefined, t79990, uint32_t(1)); }) : null);
(void)({ const Value t79991 = get(K2_43578, NM(798), SITE(49550)); ({ const Value t79992[] = {Value(function(w5276, "", 2, {q2_43575, K2_43578, more8_43580, names6_43579, two11_43582, body3_43581, gl_43574, out10_43576}, 2))}; invoke(t79991, NM(21), SITE(49551), t79992, uint32_t(1)); }); });
return out10_43576;
}
// function 156212
Value w5412(const Call& c) { (void)c;     Value p2_44644 = c[0]; 
return Value(less(p2_44644, Value(0.3), 1));
}
// calm 156269
Value f5421(Value g_44674, double hold4_44675) { if (missing(hold4_44675)) hold4_44675 = 12.0; 
Value n3_44676 = lengthOf(g_44674, SITE(51144));
if (less(n3_44676, Value(8.0), 0)) {
return g_44674;
}

Value x_44678 = ({ const Value t82271 = global(NM(213), SITE(51145)); ({ const Value t82272[] = {g_44674}; invoke(t82271, NM(123), SITE(51146), t82272, uint32_t(1)); }); }); Value r4_44679 = ({ const Value t82273 = f5422(x_44678, n3_44676, hold4_44675); ({ const Value t82274[] = {Value(function(w5423, "", 2, {g_44674}, 2))}; invoke(t82273, NM(16), SITE(51147), t82274, uint32_t(1)); }); }); Value p_44680 = ({ const Value t82275 = global(NM(213), SITE(51148)); ({ const Value t82276[] = {r4_44679}; invoke(t82275, NM(123), SITE(51149), t82276, uint32_t(1)); }); });
Value rr2_44681 = ({ const Value t82277 = r4_44679; ({ const Value t82278[] = {Value(function(w5424, "", 2, {}, 2)), Value(0.0)}; invoke(t82277, NM(132), SITE(51150), t82278, uint32_t(2)); }); });
{ double k_44692 = 0.0;
for (; ((k_44692 < 120.0) && less(rr2_44681, Value(1e-10), 1)); (k_44692 = (k_44692 + 1.0))) {
{
Value q2_44693 = f5422(p_44680, n3_44676, hold4_44675); double al_44694 = ({ Value t82282 = rr2_44681; (num(t82282) / num(({ const Value t82280 = p_44680; ({ const Value t82281[] = {Value(function(w5425, "", 3, {q2_44693}, 2)), Value(0.0)}; invoke(t82280, NM(132), SITE(51151), t82281, uint32_t(2)); }); }))); });
double s2_44695 = 0.0;
{ double i_44699 = 0.0;
for (; less(Value(i_44699), n3_44676, 0); (i_44699 = (i_44699 + 1.0))) {
{
(void)({ const Value t82284 = x_44678; const Value t82285 = Value(i_44699); const Value t82286 = element(t82284, t82285); const Value t82287 = add(t82286, Value((al_44694 * num(element(p_44680, i_44699))))); put(t82284, t82285, t82287); t82287; });
(void)({ const Value t82288 = r4_44679; const Value t82289 = Value(i_44699); const Value t82290 = element(t82288, t82289); const double t82291 = (num(t82290) - (al_44694 * num(element(q2_44693, i_44699)))); put(t82288, t82289, Value(t82291)); t82291; });
(void)(s2_44695 = ({ double t82293 = s2_44695; (t82293 + ({ Value t82292 = element(r4_44679, i_44699); (num(t82292) * num(element(r4_44679, i_44699))); })); }));
}
} }
{ double i_44700 = 0.0;
for (; less(Value(i_44700), n3_44676, 0); (i_44700 = (i_44700 + 1.0))) {
(void)({ double t82299 = i_44700; ({ const Value t82298 = ({ Value t82297 = element(r4_44679, i_44700); add(t82297, Value(({ double t82296 = ({ double t82295 = s2_44695; (t82295 / num(rr2_44681)); }); (t82296 * num(element(p_44680, i_44700))); }))); }); put(p_44680, Value(t82299), t82298); t82298; }); });
} }
(void)(rr2_44681 = Value(s2_44695));
}
} }
Value out10_44682 = Value(array());
{ double i_44701 = 0.0;
for (; less(Value(i_44701), n3_44676, 0); (i_44701 = (i_44701 + 1.0))) {
{
double v_44702 = (({ Value t82302 = element(g_44674, ({ double t82301 = (num(n3_44676) - 1.0); Jmin(t82301, (i_44701 + 1.0)); })); (num(t82302) - num(element(g_44674, Jmax(0.0, (i_44701 - 1.0))))); }) * 5.0); double w_44703 = Jmax(0.0, Jmin(1.0, ((v_44702 - 2.0) / 6.0)));
(void)({ const Value t82303 = out10_44682; ({ const Value t82304[] = {Value(({ Value t82308 = ({ const Value t82305 = element(out10_44682, (i_44701 - 1.0)); !t82305.none() ? t82305 : Value((-1000000000.0)); }); Jmax(num(t82308), num(({ Value t82307 = element(g_44674, i_44701); add(t82307, Value((({ Value t82306 = element(x_44678, i_44701); (num(t82306) - num(element(g_44674, i_44701))); }) * w_44703))); }))); }))}; invoke(t82303, NM(2), SITE(51152), t82304, uint32_t(1)); }); });
}
} }
return out10_44682;
}
// knock 156508
Value f5437(Value a2_44791, Value b_44792, double ds_44793, double dy_44794, double ox_44795, double oy_44796, double hs_44797, Value hw_44798, Value dt_44799, Value damage_44800, Value hit3_44801) { Globals& G = *now_; 
if (truthy(({ const Value t82438 = ({ const Value t82437 = ({ const Value t82436 = get(a2_44791, NM(2038), SITE(51227)); truthy(t82436) ? t82436 : get(b_44792, NM(2038), SITE(51228)); }); !truthy(t82437) ? t82437 : Value(!truthy(get(a2_44791, NM(1062), SITE(51229)))); }); !truthy(t82438) ? t82438 : Value(!truthy(get(b_44792, NM(1062), SITE(51230)))); }))) {
{
if (({ Value t82439 = get(a2_44791, NM(2038), SITE(51231)); !equal(t82439, get(b_44792, NM(2038), SITE(51232))); })) {
(void)f5440(a2_44791, b_44792, ds_44793, dy_44794, ox_44795, oy_44796, hs_44797, hw_44798, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82440 = get(a2_44791, NM(2038), SITE(51233)); truthy(t82440) ? t82440 : get(b_44792, NM(2038), SITE(51234)); }))) {
(void)({ Value t82441 = (truthy(get(a2_44791, NM(1062), SITE(51235))) ? a2_44791 : b_44792); f5438(t82441, (truthy(get(a2_44791, NM(1062), SITE(51236))) ? b_44792 : a2_44791)); });
}
Value ma_44802 = get(a2_44791, NM(2010), SITE(51237)); Value mb_44803 = get(b_44792, NM(2010), SITE(51238)); double mu_44804 = ({ double t82442 = (num(ma_44802) * num(mb_44803)); (t82442 / num(add(ma_44802, mb_44803))); }); bool S44_44805 = f5436(a2_44791, b_44792, ds_44793, dy_44794, ox_44795, oy_44796, hs_44797, hw_44798); bool first4_44806 = !((equal(get(a2_44791, NM(2040), SITE(51239)), b_44792) && ({ double t82444 = ({ Value t82443 = G.T4_5198; (num(t82443) - num(get(a2_44791, NM(2041), SITE(51240)))); }); (t82444 < G.AGAIN_5187); })) || (equal(get(b_44792, NM(2040), SITE(51241)), a2_44791) && ({ double t82446 = ({ Value t82445 = G.T4_5198; (num(t82445) - num(get(b_44792, NM(2041), SITE(51242)))); }); (t82446 < G.AGAIN_5187); })));
(void)({ const Value t82447 = b_44792; set(a2_44791, NM(2040), t82447, SITE(51243)); t82447; });
(void)({ const Value t82448 = G.T4_5198; set(a2_44791, NM(2041), t82448, SITE(51244)); t82448; });
(void)({ const Value t82449 = a2_44791; set(b_44792, NM(2040), t82449, SITE(51245)); t82449; });
(void)({ const Value t82450 = G.T4_5198; set(b_44792, NM(2041), t82450, SITE(51246)); t82450; });
Value u_44807 = undefined; bool fresh5_44808 = false;
if (S44_44805) {
{
double d_44809 = ((ds_44793 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44807 = Value((({ Value t82451 = get(a2_44791, NM(296), SITE(51247)); (num(t82451) - num(get(b_44792, NM(296), SITE(51248)))); }) * d_44809)));
if (less(u_44807, Value(0.0), 1)) {
{
double J4_44810 = (({ double t82452 = (1.0 + (less(u_44807, Value(1.0), 1) ? G.BOUNCE2_5188 : 0.0)); (t82452 * num(u_44807)); }) * mu_44804); double da_44811 = (J4_44810 / num(ma_44802)); double db5_44812 = (J4_44810 / num(mb_44803));
(void)({ const Value t82453 = a2_44791; const Value t82455 = get(t82453, NM(296), SITE(51249)); const double t82456 = (num(t82455) - (d_44809 * da_44811)); set(t82453, NM(296), Value(t82456), SITE(51250)); t82456; });
(void)({ const Value t82457 = b_44792; const Value t82459 = get(t82457, NM(296), SITE(51251)); const Value t82460 = add(t82459, Value((d_44809 * db5_44812))); set(t82457, NM(296), t82460, SITE(51252)); t82460; });
if (({ Value t82461 = u_44807; less(t82461, Value(G.FREE2_5201), 3); })) {
{
bool p_44815 = f5434(a2_44791, b_44792, u_44807, damage_44800); bool q2_44816 = f5434(b_44792, a2_44791, u_44807, damage_44800);
(void)(fresh5_44808 = (truthy(get(a2_44791, NM(1062), SITE(51254))) ? p_44815 : (truthy(get(b_44792, NM(1062), SITE(51253))) ? q2_44816 : (p_44815 || q2_44816))));
}
}
double t_44813 = (0.12 * ({ Value t82462 = get(b_44792, NM(850), SITE(51255)); (num(t82462) - num(get(a2_44791, NM(850), SITE(51256)))); })); double off3_44814 = ({ Value t82464 = ({ const Value t82463[] = {Value((dy_44794 / num(hw_44798))), Value((-1.0)), Value(1.0)}; call(G.clamp23_5185, undefined, t82463, uint32_t(3)); }); (num(t82464) * Jmin(1.2, (num(u_44807) * 0.05))); });
(void)({ const Value t82465 = a2_44791; const Value t82467 = get(t82465, NM(850), SITE(51257)); const Value t82468 = add(t82467, Value(({ double t82469 = ((t_44813 - off3_44814) * num(mb_44803)); (t82469 / num(add(ma_44802, mb_44803))); }))); set(t82465, NM(850), t82468, SITE(51258)); t82468; });
(void)({ const Value t82470 = b_44792; const Value t82472 = get(t82470, NM(850), SITE(51259)); const Value t82473 = add(t82472, Value(({ double t82474 = ((off3_44814 - t_44813) * num(ma_44802)); (t82474 / num(add(ma_44802, mb_44803))); }))); set(t82470, NM(850), t82473, SITE(51260)); t82473; });
}
}
}
} else {
{
double d_44817 = ((dy_44794 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44807 = Value((({ Value t82475 = get(a2_44791, NM(850), SITE(51261)); (num(t82475) - num(get(b_44792, NM(850), SITE(51262)))); }) * d_44817)));
if (less(u_44807, Value(0.0), 1)) {
{
double J4_44820 = (({ double t82476 = (1.0 + (less(u_44807, Value(0.6), 1) ? 0.22 : 0.0)); (t82476 * num(u_44807)); }) * mu_44804); double da_44821 = (J4_44820 / num(ma_44802)); double db5_44822 = (J4_44820 / num(mb_44803));
(void)({ const Value t82477 = a2_44791; const Value t82479 = get(t82477, NM(850), SITE(51263)); const double t82480 = (num(t82479) - (d_44817 * da_44821)); set(t82477, NM(850), Value(t82480), SITE(51264)); t82480; });
(void)({ const Value t82481 = b_44792; const Value t82483 = get(t82481, NM(850), SITE(51265)); const Value t82484 = add(t82483, Value((d_44817 * db5_44822))); set(t82481, NM(850), t82484, SITE(51266)); t82484; });
if (({ Value t82485 = u_44807; less(t82485, Value(G.FREE2_5201), 3); })) {
{
bool p_44823 = f5434(a2_44791, b_44792, u_44807, damage_44800); bool q2_44824 = f5434(b_44792, a2_44791, u_44807, damage_44800);
(void)(fresh5_44808 = (truthy(get(a2_44791, NM(1062), SITE(51268))) ? p_44823 : (truthy(get(b_44792, NM(1062), SITE(51267))) ? q2_44824 : (p_44823 || q2_44824))));
}
}
}
}
double r4_44818 = ({ Value t82486 = get(a2_44791, NM(296), SITE(51269)); (num(t82486) - num(get(b_44792, NM(296), SITE(51270)))); }); double f3_44819 = (Jsign(r4_44818) * Jmin((std::fabs(r4_44818) * mu_44804), (({ double t82488 = G.RUB_5186; (t82488 * ({ double t82487 = Jmax(0.0, num(u_44807)); (t82487 + ((9.81 * 0.25) * num(dt_44799))); })); }) * mu_44804)));
(void)({ const Value t82489 = a2_44791; const Value t82491 = get(t82489, NM(296), SITE(51271)); const double t82492 = (num(t82491) - (f3_44819 / num(ma_44802))); set(t82489, NM(296), Value(t82492), SITE(51272)); t82492; });
(void)({ const Value t82493 = b_44792; const Value t82495 = get(t82493, NM(296), SITE(51273)); const Value t82496 = add(t82495, Value((f3_44819 / num(mb_44803)))); set(t82493, NM(296), t82496, SITE(51274)); t82496; });
if (truthy(({ const Value t82497 = damage_44800; !truthy(t82497) ? t82497 : Value((std::fabs(r4_44818) > G.FREE2_5201)); }))) {
{
double x_44825 = (((num(damage_44800) * Jmin(8.0, std::fabs(r4_44818))) * 0.12) * num(dt_44799));
(void)f5439(a2_44791, b_44792, x_44825);
(void)f5439(b_44792, a2_44791, x_44825);
}
}
}
}
if (truthy(({ const bool t82498 = (first4_44806 || fresh5_44808); !t82498 ? Value(t82498) : hit3_44801; }))) {
(void)({ const Value t82499[] = {a2_44791, b_44792, Value(Jmax(0.0, num(u_44807))), Value(!S44_44805), Value(fresh5_44808)}; call(hit3_44801, undefined, t82499, uint32_t(5)); });
}
(void)f5440(a2_44791, b_44792, ds_44793, dy_44794, ox_44795, oy_44796, hs_44797, hw_44798, Value(S44_44805));
return undefined;
}
// curve5 164659
Value w5481(const Call& c) { Globals& G = *now_; (void)c;     Value x_45117 = c[0]; Value L5_45118 = c[1]; Value l_45119 = c[2]; Value e_45120 = c[3]; Value y_45121 = c[4]; Value t83045 = c[5]; if (t83045.undef()) t83045 = Value(object()); const Value t83046 = t83045; needObject(t83046); Value t83047 = get(t83046, NM(493), SITE(51736)); if (t83047.undef()) t83047 = Value(23.0); Value z_45122 = t83047; Value t83048 = get(t83046, NM(1268), SITE(51737)); if (t83048.undef()) t83048 = TX(2922); Value grey2_45123 = t83048; Value inline_45124 = get(t83046, NM(2067), SITE(51738)); 
Value V5_45125 = ({ const Value t83049[] = {L5_45118, TX(1001)}; call(G.of3_5449, undefined, t83049, uint32_t(2)); });
(void)({ const Value t83051 = ({ const Value t83050[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83050, uint32_t(2)); }); set(x_45117, NM(26), t83051, SITE(51739)); t83051; });
Value nw_45126 = (truthy(inline_45124) ? add(get(({ const Value t83052 = x_45117; ({ const Value t83053[] = {get(V5_45125, NM(302), SITE(51740))}; invoke(t83052, NM(28), SITE(51741), t83053, uint32_t(1)); }); }), NM(29), SITE(51742)), Value(6.0)) : Value(0.0));
while ((less(z_45122, Value(11.0), 1) && ({ Value t83055 = ({ const Value t83054[] = {x_45117, V5_45125, Value(0.0), Value(0.0), z_45122, grey2_45123, Value(0.0)}; call(G.sweep_5448, undefined, t83054, uint32_t(7)); }); less(t83055, Value(((num(e_45120) - num(l_45119)) - num(nw_45126))), 1); }))) {
(void)(z_45122 = Value((num(z_45122) - 0.5)));
}
(void)({ const Value t83056[] = {x_45117, (truthy(inline_45124) ? get(V5_45125, NM(302), SITE(51743)) : get(V5_45125, NM(126), SITE(51744))), l_45119, (truthy(inline_45124) ? y_45121 : Value(((num(y_45121) - (num(z_45122) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83057 = get(V5_45125, NM(186), SITE(51745)); truthy(t83057) ? t83057 : grey2_45123; })}; call(G.label_60, undefined, t83056, uint32_t(6)); });
(void)({ const Value t83058[] = {x_45117, V5_45125, add(l_45119, nw_45126), y_45121, z_45122, grey2_45123}; call(G.sweep_5448, undefined, t83058, uint32_t(6)); });
return undefined;
}
// function 164675
Value w5485(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45137 = c.fn->held_()[0];  Value k_45144 = c[0]; 
return ({ const Value t83072[] = {L5_45137, k_45144}; call(G.of3_5449, undefined, t83072, uint32_t(2)); });
}
// far8 170084
double f5536(Value q3_45452, Value has10_45444) { 
return num(({ const Value t83678 = global(NM(14), SITE(52280)); ({ Arr* t83679 = array(1); spread(t83679, ({ const Value t83680 = has10_45444; ({ const Value t83681[] = {Value(function(w5537, "", 1, {q3_45452}, 2))}; invoke(t83680, NM(16), SITE(52281), t83681, uint32_t(1)); }); })); const Value t83679r = invoke(t83678, NM(134), SITE(52282), t83679->a, uint32_t(t83679->n)); keep(t83679); t83679r; }); }));
}
// function 170722
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45775 = c.fn->held_()[0]; const Value s2_45773 = c.fn->held_()[1];  Value k2_45777 = c[0]; 
return Value(((({ Value t84337 = get(element(G.KITS_130, k2_45777), NM(6), SITE(53046)); equal(t84337, get(c2_45775, NM(495), SITE(53047))); }) && !truthy(element(f5598(s2_45773), k2_45777))) && f5599(s2_45773, k2_45777)));
}
// function 172038
Value w5690(const Call& c) { (void)c;     Value a2_45998 = c[0]; Value b_45999 = c[1]; 
return Value(({ Value t84911 = element(a2_45998, 1.0); (num(t84911) - num(element(b_45999, 1.0))); }));
}
// function 172420
Value w5738(const Call& c) { (void)c;   const Value e_46149 = c.fn->held_()[0];  Value q2_46183 = c[0]; 
return Value(({ Value t85299 = get(q2_46183, NM(80), SITE(53965)); equal(t85299, get(e_46149, NM(1913), SITE(53966))); }));
}
// function 173303
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46485 = c.fn->held_()[0];  Value i_46491 = c[0]; 
return Value(less(get(element(G.CARS6_5720, i_46491), NM(2163), SITE(54882)), t_46485, 2));
}
// function 174606
Value w5881(const Call& c) { (void)c;     Value x_46677 = c[0]; 
return get(x_46677, NM(126), SITE(55523));
}
// function 175266
Value w5940(const Call& c) { (void)c;   const Value c2_46930 = c.fn->held_()[0];  Value x_46932 = c[0]; 
return Value(!equal(x_46932, c2_46930));
}
// function 175477
Value w5986(const Call& c) { (void)c;     Value g_47031 = c[0]; 
return Value(equal(get(g_47031, NM(107), SITE(57155)), TX(3124)));
}
// function 177558
Value w6135(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47573 = c[0]; 
return ({ const Value t89810[] = {p2_47573, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t89810, uint32_t(2)); });
}
// still9 177802
Value f6148(Value x_47628, Value V5_47629, Value P15_47630, Value s2_47631) { Globals& G = *now_; 
const Value t89885 = V5_47629; needObject(t89885); Value k_47632 = get(t89885, NM(152), SITE(57998)); Value X_47633 = get(t89885, NM(477), SITE(57999)); Value g_47634 = get(t89885, NM(8), SITE(58000)); Value w_47635 = get(t89885, NM(4), SITE(58001)); Value h4_47636 = get(t89885, NM(140), SITE(58002)); Value B14_47637 = get(V5_47629, NM(481), SITE(58003)); Value p_47638 = ({ const Value t89886[] = {x_47628, k_47632}; construct(G.Pen2_2405, t89886, uint32_t(2)); }); Value R6_47639 = ({ const Value t89887[] = {Value(29.0)}; call(G.rng3_6068, undefined, t89887, uint32_t(1)); }); double top3_47640 = (num(B14_47637) - (G.HIGH8_6061 * num(k_47632))); double y02_47641 = Jmax(0.0, top3_47640);
Value G22_47642 = undefined;
{ double a2_47647 = ((-0.2) * num(k_47632));
for (; less(Value(a2_47647), w_47635, 0); ) {
{
double b_47648 = ((0.11 + (num(call(R6_47639, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47632)); Value u_47649 = call(R6_47639, undefined, nullptr, uint32_t(0));
(void)({ const Value t89889 = glue({TX(470), Value(double(i32((88.0 + (num(u_47649) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47649) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47649) * 13.0))) | i32(0.0))), TX(22)}); set(x_47628, NM(27), t89889, SITE(58004)); t89889; });
(void)({ const Value t89890 = x_47628; ({ const Value t89891[] = {Value(a2_47647), Value(y02_47641), Value(b_47648), Value((num(B14_47637) - y02_47641))}; invoke(t89890, NM(46), SITE(58005), t89891, uint32_t(4)); }); });
(void)({ const Value t89892 = TX(4263); set(x_47628, NM(27), t89892, SITE(58006)); t89892; });
(void)({ const Value t89893 = x_47628; ({ const Value t89894[] = {Value(({ double t89895 = (a2_47647 + b_47648); (t89895 - Jmax(1.0, (0.008 * num(k_47632)))); })), Value(y02_47641), Value(Jmax(1.0, (0.008 * num(k_47632)))), Value((num(B14_47637) - y02_47641))}; invoke(t89893, NM(46), SITE(58007), t89894, uint32_t(4)); }); });
{ double n3_47650 = 0.0;
for (; (n3_47650 < 3.0); (n3_47650 = (n3_47650 + 1.0))) {
{
double q3_47651 = (y02_47641 + ({ Value t89897 = call(R6_47639, undefined, nullptr, uint32_t(0)); (num(t89897) * (num(B14_47637) - y02_47641)); }));
(void)({ const Value t89898 = TX(4264); set(x_47628, NM(27), t89898, SITE(58008)); t89898; });
(void)({ const Value t89899 = x_47628; invoke(t89899, NM(119), SITE(58009), nullptr, uint32_t(0)); });
(void)({ const Value t89900 = x_47628; ({ const Value t89901[] = {Value(({ double t89902 = a2_47647; (t89902 + (b_47648 * (0.3 + (0.4 * num(call(R6_47639, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47651), Value((0.012 * num(k_47632))), Value((0.02 * num(k_47632))), Value(0.0), Value(0.0), G.TAU73_6052}; invoke(t89900, NM(324), SITE(58010), t89901, uint32_t(7)); }); });
(void)({ const Value t89903 = x_47628; invoke(t89903, NM(204), SITE(58011), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47647 = (a2_47647 + b_47648));
}
} }
(void)(G22_47642 = ({ const Value t89904 = x_47628; ({ const Value t89905[] = {Value(0.0), Value(y02_47641), Value(0.0), B14_47637}; invoke(t89904, NM(301), SITE(58012), t89905, uint32_t(4)); }); }));
(void)({ const Value t89906 = G22_47642; ({ const Value t89907[] = {Value(0.0), TX(4265)}; invoke(t89906, NM(45), SITE(58013), t89907, uint32_t(2)); }); });
(void)({ const Value t89908 = G22_47642; ({ const Value t89909[] = {Value(0.4), TX(4266)}; invoke(t89908, NM(45), SITE(58014), t89909, uint32_t(2)); }); });
(void)({ const Value t89910 = G22_47642; ({ const Value t89911[] = {Value(1.0), TX(4267)}; invoke(t89910, NM(45), SITE(58015), t89911, uint32_t(2)); }); });
(void)({ const Value t89912 = G22_47642; set(x_47628, NM(27), t89912, SITE(58016)); t89912; });
(void)({ const Value t89913 = x_47628; ({ const Value t89914[] = {Value(0.0), Value(y02_47641), w_47635, Value((num(B14_47637) - y02_47641))}; invoke(t89913, NM(46), SITE(58017), t89914, uint32_t(4)); }); });
(void)({ const Value t89915 = p_47638; ({ const Value t89916[] = {Value(0.0), B14_47637, Value(function(w6149, "", 1, {w_47635, k_47632}, 2))}; invoke(t89915, NM(81), SITE(58018), t89916, uint32_t(3)); }); });
if ((top3_47640 > 0.0)) {
{
(void)({ const Value t89917 = TX(4268); set(x_47628, NM(27), t89917, SITE(58019)); t89917; });
(void)({ const Value t89918 = x_47628; ({ const Value t89919[] = {Value(0.0), Value(0.0), w_47635, Value(top3_47640)}; invoke(t89918, NM(46), SITE(58020), t89919, uint32_t(4)); }); });
(void)({ const Value t89920 = p_47638; ({ const Value t89921[] = {Value(0.0), Value(top3_47640), Value(function(w6150, "", 1, {w_47635, k_47632, Value(top3_47640), X_47633, P15_47630}, 2))}; invoke(t89920, NM(81), SITE(58021), t89921, uint32_t(3)); }); });
if ((top3_47640 > (0.55 * num(k_47632)))) {
(void)({ const Value t89922 = p_47638; ({ const Value t89923[] = {({ const Value t89924[] = {Value((num(get(P15_47630, NM(186), SITE(58022))) - 1.9))}; call(X_47633, undefined, t89924, uint32_t(1)); }), Value((top3_47640 - (0.15 * num(k_47632)))), Value(function(w6151, "", 1, {}, 2))}; invoke(t89922, NM(81), SITE(58023), t89923, uint32_t(3)); }); });
}
}
}
(void)({ const Value t89925 = p_47638; ({ const Value t89926[] = {Value(0.0), Value(top3_47640), Value(function(w6152, "", 1, {w_47635, k_47632, X_47633, P15_47630}, 2))}; invoke(t89925, NM(81), SITE(58024), t89926, uint32_t(3)); }); });
(void)({ const Value t89927 = p_47638; ({ const Value t89928[] = {Value(0.0), Value((num(g_47634) - (G.BEAM2_6066 * num(k_47632)))), Value(function(w6153, "", 1, {w_47635, k_47632, X_47633, P15_47630}, 2))}; invoke(t89927, NM(81), SITE(58025), t89928, uint32_t(3)); }); });
(void)(G22_47642 = ({ const Value t89929 = x_47628; ({ const Value t89930[] = {Value(0.0), B14_47637, Value(0.0), g_47634}; invoke(t89929, NM(301), SITE(58026), t89930, uint32_t(4)); }); }));
(void)({ const Value t89931 = G22_47642; ({ const Value t89932[] = {Value(0.0), TX(4269)}; invoke(t89931, NM(45), SITE(58027), t89932, uint32_t(2)); }); });
(void)({ const Value t89933 = G22_47642; ({ const Value t89934[] = {Value(1.0), TX(4270)}; invoke(t89933, NM(45), SITE(58028), t89934, uint32_t(2)); }); });
(void)({ const Value t89935 = G22_47642; set(x_47628, NM(27), t89935, SITE(58029)); t89935; });
(void)({ const Value t89936 = x_47628; ({ const Value t89937[] = {Value(0.0), B14_47637, w_47635, Value((num(g_47634) - num(B14_47637)))}; invoke(t89936, NM(46), SITE(58030), t89937, uint32_t(4)); }); });
{ double r4_47664 = 0.0;
for (; (r4_47664 < 4.0); (r4_47664 = (r4_47664 + 1.0))) {
{ double a2_47665 = 0.0;
for (; less(Value(a2_47665), w_47635, 0); (void)(a2_47665 = ({ double t89939 = a2_47665; (t89939 + (0.16 * num(k_47632))); }))) {
{
(void)({ const Value t89941 = glue({TX(218), (less(call(R6_47639, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4271) : TX(4272)), TX(1), Value((0.08 + (num(call(R6_47639, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47628, NM(27), t89941, SITE(58031)); t89941; });
(void)({ const Value t89942 = x_47628; ({ const Value t89943[] = {Value((({ double t89944 = a2_47665; (t89944 + (truthy(double(i32(r4_47664) & i32(1.0))) ? (0.08 * num(k_47632)) : 0.0)); }) + 0.5)), add(add(B14_47637, Value((({ double t89945 = r4_47664; (t89945 * (num(g_47634) - num(B14_47637))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47632)) - 1.0)), Value((((num(g_47634) - num(B14_47637)) / 4.0) - 1.0))}; invoke(t89942, NM(46), SITE(58032), t89943, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89946 = TX(4273); set(x_47628, NM(27), t89946, SITE(58033)); t89946; });
for (Walk t89947(listed({listed({add(get(P15_47630, NM(186), SITE(58034)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47630, NM(186), SITE(58035))) - 0.9)), Value(0.18)})})); t89947.next();) { const Value t89948 = listOf(t89947.now()); Value a2_47666 = element(t89948, 0.0); Value r4_47667 = element(t89948, 1.0);
{
(void)({ const Value t89949 = x_47628; invoke(t89949, NM(119), SITE(58036), nullptr, uint32_t(0)); });
(void)({ const Value t89950 = x_47628; ({ const Value t89951[] = {({ const Value t89952[] = {a2_47666}; call(X_47633, undefined, t89952, uint32_t(1)); }), Value((num(g_47634) - (0.17 * num(k_47632)))), Value((num(r4_47667) * num(k_47632))), Value((0.05 * num(k_47632))), Value(0.0), Value(0.0), G.TAU73_6052}; invoke(t89950, NM(324), SITE(58037), t89951, uint32_t(7)); }); });
(void)({ const Value t89953 = x_47628; invoke(t89953, NM(204), SITE(58038), nullptr, uint32_t(0)); });
}
}
(void)(G22_47642 = ({ const Value t89954 = x_47628; ({ const Value t89955[] = {Value(0.0), g_47634, Value(0.0), h4_47636}; invoke(t89954, NM(301), SITE(58039), t89955, uint32_t(4)); }); }));
(void)({ const Value t89956 = G22_47642; ({ const Value t89957[] = {Value(0.0), TX(4274)}; invoke(t89956, NM(45), SITE(58040), t89957, uint32_t(2)); }); });
(void)({ const Value t89958 = G22_47642; ({ const Value t89959[] = {Value(1.0), TX(4275)}; invoke(t89958, NM(45), SITE(58041), t89959, uint32_t(2)); }); });
(void)({ const Value t89960 = G22_47642; set(x_47628, NM(27), t89960, SITE(58042)); t89960; });
(void)({ const Value t89961 = x_47628; ({ const Value t89962[] = {Value(0.0), g_47634, w_47635, Value((num(h4_47636) - num(g_47634)))}; invoke(t89961, NM(46), SITE(58043), t89962, uint32_t(4)); }); });
{ double n3_47668 = double(i32(((num(w_47635) * (num(h4_47636) - num(g_47634))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t89964 = n3_47668; n3_47668 = (t89964 - 1.0); t89964; })); ) {
{
(void)({ const Value t89966 = ({ Value t89965 = listed({TX(4170), TX(4171), TX(4172)}); element(t89965, Jmod(n3_47668, 3.0)); }); set(x_47628, NM(27), t89966, SITE(58044)); t89966; });
double r4_47669 = (0.6 + (num(call(R6_47639, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89967 = x_47628; ({ const Value t89968[] = {Value((num(call(R6_47639, undefined, nullptr, uint32_t(0))) * num(w_47635))), ({ Value t89970 = add(g_47634, Value((0.12 * num(k_47632)))); add(t89970, Value(({ Value t89969 = call(R6_47639, undefined, nullptr, uint32_t(0)); (num(t89969) * (num(h4_47636) - num(g_47634))); }))); }), Value((r4_47669 * 1.7)), Value(r4_47669)}; invoke(t89967, NM(46), SITE(58045), t89968, uint32_t(4)); }); });
}
} }
{ double a2_47670 = 0.0;
for (; less(Value(a2_47670), w_47635, 0); (void)(a2_47670 = ({ double t89971 = a2_47670; (t89971 + (0.085 * num(k_47632))); }))) {
{
Value u_47671 = call(R6_47639, undefined, nullptr, uint32_t(0));
(void)({ const Value t89973 = glue({TX(470), Value(double(i32((104.0 + (num(u_47671) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47671) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47671) * 14.0))) | i32(0.0))), TX(22)}); set(x_47628, NM(27), t89973, SITE(58046)); t89973; });
(void)({ const Value t89974 = x_47628; ({ const Value t89975[] = {Value((a2_47670 + 0.5)), g_47634, Value(((0.085 * num(k_47632)) - 1.0)), Value((0.11 * num(k_47632)))}; invoke(t89974, NM(46), SITE(58047), t89975, uint32_t(4)); }); });
}
} }
(void)({ const Value t89976 = TX(4276); set(x_47628, NM(27), t89976, SITE(58048)); t89976; });
(void)({ const Value t89977 = x_47628; ({ const Value t89978[] = {Value(0.0), g_47634, w_47635, Value(1.0)}; invoke(t89977, NM(46), SITE(58049), t89978, uint32_t(4)); }); });

(void)({ Value t89979 = add(get(P15_47630, NM(61), SITE(58050)), Value(1.0)); f6154(t89979, 0.36, Value(function(w6156, "", 1, {}, 2)), 0.2, MISSING, p_47638, X_47633, g_47634, k_47632); });
(void)({ double t89980 = (num(get(P15_47630, NM(117), SITE(58051))) - 1.1); f6154(Value(t89980), 0.4, Value(function(w6158, "", 1, {}, 2)), 0.2, 1.2, p_47638, X_47633, g_47634, k_47632); });
(void)({ const Value t89981[] = {p_47638, V5_47629, P15_47630, s2_47631}; call(G.burrow_6091, undefined, t89981, uint32_t(4)); });

(void)f6160(TX(4251), Value(function(w6161, "", 1, {}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4252), Value(function(w6162, "", 1, {}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4253), Value(function(w6164, "", 1, {s2_47631}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4254), Value(function(w6165, "", 1, {}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4255), Value(function(w6167, "", 1, {s2_47631}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(1071), Value(function(w6168, "", 1, {}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4250), Value(function(w6170, "", 1, {}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4260), Value(function(w6173, "", 1, {}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
Value q2_47646 = f6159(TX(4256), P15_47630);
(void)({ const Value t89982 = p_47638; ({ const Value t89983[] = {({ const Value t89984[] = {add(get(q2_47646, NM(7), SITE(58052)), Value(0.21))}; call(X_47633, undefined, t89984, uint32_t(1)); }), B14_47637, Value(function(w6176, "", 1, {}, 2))}; invoke(t89982, NM(81), SITE(58053), t89983, uint32_t(3)); }); });
(void)f6160(TX(4258), Value(function(w6177, "", 1, {s2_47631}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4259), Value(function(w6178, "", 1, {s2_47631}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4262), Value(function(w6179, "", 1, {}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
(void)f6160(TX(4261), Value(function(w6180, "", 1, {s2_47631}, 2)), p_47638, X_47633, B14_47637, k_47632, P15_47630);
if (truthy(({ const Value t89985 = get(s2_47631, NM(294), SITE(58054)); !truthy(t89985) ? t89985 : f6159(TX(4258), P15_47630); }))) {
(void)({ const Value t89986 = p_47638; ({ const Value t89987[] = {({ const Value t89988[] = {add(get(f6159(TX(4258), P15_47630), NM(7), SITE(58055)), Value(1.06))}; call(X_47633, undefined, t89988, uint32_t(1)); }), Value((num(B14_47637) - (0.03 * num(k_47632)))), Value(function(w6181, "", 1, {}, 2))}; invoke(t89986, NM(81), SITE(58056), t89987, uint32_t(3)); }); });
}
if (!truthy(get(P15_47630, NM(882), SITE(58057)))) {
(void)({ const Value t89989[] = {p_47638, V5_47629, P15_47630, s2_47631}; call(G.parked_6092, undefined, t89989, uint32_t(4)); });
}
(void)({ const Value t89990[] = {p_47638, V5_47629, P15_47630, s2_47631}; call(G.cups_6090, undefined, t89990, uint32_t(4)); });
return undefined;
}
Value w6148(const Call& c) { (void)c;  return Value(f6148(c[0], c[1], c[2], c[3])); }
// at 178486
Value w6221(const Call& c) { (void)c;   const Value a2_47883 = c.fn->held_()[0]; const double h4_47882 = num(c.fn->held_()[1]);  Value t_47884 = c[0]; 
Value q2_47885 = ({ const Value t90539 = a2_47883; ({ const Value t90540[] = {t_47884}; invoke(t90539, NM(81), SITE(58329), t90540, uint32_t(1)); }); });
return ({ Obj* t90541 = object(2); copyInto(t90541, q2_47885); t90541->put(NM(1137), ({ Obj* t90542 = object(2); copyInto(t90542, get(q2_47885, NM(1137), SITE(58330))); t90542->put(NM(145), Value(h4_47882)); Value{t90542}; })); Value{t90541}; });
}
// function 179670
Value w6304(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48153 = num(c.fn->held_()[0]);  Value p3_48155 = c[0]; 
return ({ const Value t91574[] = {p3_48155, Value(L5_48153)}; call(G.spanner_2439, undefined, t91574, uint32_t(2)); });
}
// function 179952
Value w6328(const Call& c) { (void)c;     Value p2_48205 = c[0]; 
(void)({ const Value t91709 = p2_48205; ({ const Value t91710[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4567)}; invoke(t91709, NM(61), SITE(58964), t91710, uint32_t(5)); }); });
(void)({ const Value t91711 = p2_48205; ({ const Value t91712[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4621), Value(0.0)}; invoke(t91711, NM(61), SITE(58965), t91712, uint32_t(6)); }); });
(void)({ const Value t91713 = listed({listed({TX(4142), Value(0.1), TX(4622)}), listed({TX(4623), Value(0.2), TX(4624)}), listed({TX(4625), Value(0.3), TX(4389)})}); ({ const Value t91714[] = {Value(function(w6329, "", 1, {p2_48205}, 2))}; invoke(t91713, NM(21), SITE(58966), t91714, uint32_t(1)); }); });
(void)({ const Value t91715 = p2_48205; ({ const Value t91716[] = {TX(4626), Value(0.2), Value((-0.035)), Value(0.034), TX(4484)}; invoke(t91715, NM(174), SITE(58967), t91716, uint32_t(5)); }); });
return undefined;
}
// function 181405
Value w6538(const Call& c) { (void)c;   const Value X_48876 = c.fn->held_()[0]; const double py2_48877 = num(c.fn->held_()[1]); const Value hot3_48875 = c.fn->held_()[2]; const Value G22_48852 = c.fn->held_()[3];  Value p_48882 = c[0]; 
return f6540(p_48882, X_48876, py2_48877, hot3_48875, G22_48852);
}
// service 181583
Value f6567(Value c2_49009) { Globals& G = *now_; 
const Value t93341 = c2_49009; needObject(t93341); Value G22_49010 = get(t93341, NM(703), SITE(59969)); Value d_49011 = ({ const Value t93342[] = {G22_49010}; call(G.side7_6260, undefined, t93342, uint32_t(1)); }); Value mx_49012 = ({ const Value t93343[] = {G22_49010}; call(G.lean5_6261, undefined, t93343, uint32_t(1)); }); Value ex_49013 = ({ const Value t93344[] = {get(G22_49010, NM(2134), SITE(59970)), Value((num(get(G22_49010, NM(186), SITE(59971))) - 1.35)), add(get(G22_49010, NM(186), SITE(59972)), Value(1.35))}; call(G.clamp51_6250, undefined, t93344, uint32_t(3)); }); bool lift6_49014 = equal(get(c2_49009, NM(425), SITE(59973)), TX(3160)); double up6_49015 = (lift6_49014 ? 1.62 : 0.0); double F6_49016 = (lift6_49014 ? 0.0 : (-G.DEEP5_6001)); double cut3_49017 = 2.5; Value wx_49018 = add(ex_49013, Value((less(ex_49013, get(G22_49010, NM(186), SITE(59974)), 1) ? (-0.6) : 0.6))); double dir_49019 = Jsign((num(ex_49013) - num(wx_49018))); double y02_49020 = (up6_49015 + Jmax(0.1, (num(get(G22_49010, NM(796), SITE(59975))) - 0.04))); double mouth2_49021 = (F6_49016 + (lift6_49014 ? 1.12 : 0.1));
return made(SHAPE(1007), {TX(4239), Value(function(w6568, "view", 1, {Value(cut3_49017), ex_49013, Value(lift6_49014), mx_49012, d_49011}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_49017)}), listed({listed({Value(1.0), get(c2_49009, NM(425), SITE(59976)), TX(4239)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.78), TX(4809), Value(0.0), Value(0.5), Value(cut3_49017)}), listed({Value((cut3_49017 + 0.5)), TX(4810), Value(0.0), Value(0.5), Value((cut3_49017 + 1.79))}), listed({Value((cut3_49017 + 2.18)), TX(4811)})}), Value(function(w6569, "at", 1, {Value(cut3_49017), c2_49009, wx_49018, Value(dir_49019), Value(F6_49016), ex_49013, Value(y02_49020), Value(up6_49015), Value(lift6_49014), Value(mouth2_49021), mx_49012, d_49011, G22_49010}, 0))});
}
Value w6567(const Call& c) { (void)c;  return Value(f6567(c[0])); }
// at 181673
Value w6591(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49096 = truthy(c.fn->held_()[0]); const double y02_49098 = num(c.fn->held_()[1]); const double y12_49099 = num(c.fn->held_()[2]); const Value what_49091 = c.fn->held_()[3]; const Value c2_49090 = c.fn->held_()[4]; const Value mx_49100 = c.fn->held_()[5]; const double dir_49101 = num(c.fn->held_()[6]); const double F6_49095 = num(c.fn->held_()[7]); const Value X_49097 = c.fn->held_()[8]; const double up6_49094 = num(c.fn->held_()[9]); const bool lift6_49093 = truthy(c.fn->held_()[10]); const Value G22_49092 = c.fn->held_()[11];  Value t_49103 = c[0]; 
double down5_49104 = ({ Value t93479 = ({ const Value t93475[] = {t_49103, Value(0.8), Value(1.9)}; call(G.S39_6253, undefined, t93475, uint32_t(3)); }); (num(t93479) * (1.0 - (engine3_49096 ? 0.0 : ({ double t93478 = (0.5 * num(({ const Value t93476[] = {t_49103, Value(3.34), Value(3.66)}; call(G.S39_6253, undefined, t93476, uint32_t(3)); }))); (t93478 + (0.5 * num(({ const Value t93477[] = {t_49103, Value(3.78), Value(4.12)}; call(G.S39_6253, undefined, t93477, uint32_t(3)); })))); })))); }); Value y_49105 = ({ const Value t93480[] = {Value(y02_49098), Value(y12_49099), Value(down5_49104)}; call(G.mix26_6249, undefined, t93480, uint32_t(3)); }); Value show4_49106 = ({ const bool t93482 = equal(what_49091, TX(3006)); !t93482 ? Value(t93482) : ({ const Value t93481[] = {t_49103, Value(1.95), Value(3.25)}; call(G.on9_6254, undefined, t93481, uint32_t(3)); }); }); bool fresh5_49107 = less(t_49103, Value(2.6), 1); Value m3_49108 = ({ Value t93483 = get(c2_49090, NM(425), SITE(60049)); Value t93484 = listed({listed({Value(0.0), mx_49100, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.85), mx_49100, TX(4391)}), listed({Value((equal(what_49091, TX(3006)) ? 1.95 : 2.2)), mx_49100, TX(500), made(SHAPE(181), {TX(1227)})}), listed({Value(3.3), mx_49100, TX(4391)}), listed({Value(4.2), mx_49100, (engine3_49096 ? TX(1209) : TX(283)), (engine3_49096 ? Value(object()) : made(SHAPE(181), {TX(4241)}))})}); f6108(t_49103, t93483, t93484, made(SHAPE(1123), {Value(dir_49101), Value(F6_49095)})); });
if ((engine3_49096 && less(t_49103, Value(4.2), 1))) {
} else {
if ((less(t_49103, Value(0.85), 0) || less(t_49103, Value(4.2), 1))) {
{
double e_49109 = (Jmin((y02_49098 + 0.06), (F6_49095 + 1.9)) + (0.035 * num(({ const Value t93485[] = {t_49103, Value((less(t_49103, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6030, undefined, t93485, uint32_t(2)); }))));
(void)f6109(m3_49108, Value((num(X_49097) - (dir_49101 * 0.22))), Value(e_49109), undefined);
}
} else {
if (!truthy(show4_49106)) {
(void)({ double t93486 = (num(X_49097) - (dir_49101 * (engine3_49096 ? 0.42 : 0.34))); Value t93487 = add(y_49105, Value(0.14)); f6109(m3_49108, Value(t93486), t93487, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)f6109(m3_49108, add(mx_49100, Value((dir_49101 * 0.34))), Value((F6_49095 + 1.42)), undefined);
(void)({ const Value t93488 = null; set(m3_49108, NM(84), t93488, SITE(60050)); t93488; });
}
}
}
}
return made(SHAPE(1133), {made(SHAPE(1134), {Value(up6_49094), Value(0.0)}), Value((lift6_49093 ? up6_49094 : 0.0)), Value(!lift6_49093), Value(array()), listed({m3_49108}), listed({Value(function(w6592, "", 1, {X_49097, Value(F6_49095), y_49105, Value(engine3_49096), G22_49092, Value(down5_49104), show4_49106, mx_49100, Value(dir_49101), Value(fresh5_49107)}, 2))})});
}
// ADDED 20
Value w6934(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// function 116
Value w6958(const Call& c) { (void)c;   const double a2_50443 = num(c.fn->held_()[0]); const double b_50444 = num(c.fn->held_()[1]); const Value n3_50442 = c.fn->held_()[2];  Value __50445 = c[0]; Value i_50446 = c[1]; 
return Value((a2_50443 + ({ double t97709 = ((b_50444 - a2_50443) * num(i_50446)); (t97709 / (num(n3_50442) - 1.0)); })));
}
// chip 298
Value w6969(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_50478 = ({ const Value t97870 = global(NM(218), SITE(64229)); invoke(t97870, NM(219), SITE(64230), nullptr, uint32_t(0)); });
if (truthy(({ Value t97872; t97872 = ({ const Value t97873 = get(G.CHIP_48, NM(586), SITE(64231)); if (t97873.none()) goto L97871; invoke(t97873, NM(441), SITE(64232), nullptr, uint32_t(0)); }); L97871: t97872; }))) {
{
(void)({ Value t97875; t97875 = ({ const Value t97876 = get(get(G.CHIP_48, NM(586), SITE(64233)), NM(2415), SITE(64234)); if (t97876.none()) goto L97874; ({ const Value t97877[] = {Value(false)}; invoke(t97876, NM(2638), SITE(64235), t97877, uint32_t(1)); }); }); L97874: t97875; });
(void)({ Value t97879 = G.CHIP_48; ({ const Value t97878 = ({ 0.0; undefined; }); set(t97879, NM(586), t97878, SITE(64236)); t97878; }); });
(void)({ Value t97881 = G.CHIP_48; ({ const Value t97880 = (((num(now4_50478) - num(get(G.CHIP_48, NM(1316), SITE(64238)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2124), SITE(64237)), Value(1.0))); set(t97881, NM(2124), t97880, SITE(64239)); t97880; }); });
(void)({ Value t97883 = G.CHIP_48; ({ const Value t97882 = add(now4_50478, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2124), SITE(64240))), 2.0)))); set(t97883, NM(81), t97882, SITE(64241)); t97882; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64242))) || less(get(G.CHIP_48, NM(2124), SITE(64243)), Value(6.0), 1)) || less(now4_50478, get(G.CHIP_48, NM(81), SITE(64244)), 0))) {
return null;
}
if (({ Value t97884 = get(G.CHIP_48, NM(586), SITE(64245)); equal(t97884, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t97885 = now4_50478; set(G.CHIP_48, NM(1316), t97885, SITE(64246)); t97885; });
(void)({ Value t97891 = G.CHIP_48; ({ const Value t97890 = ({ const Value t97886 = G.Flat_28; ({ const Value t97887[] = {({ const Value t97888 = global(NM(5), SITE(64247)); ({ const Value t97889[] = {TX(19)}; invoke(t97888, NM(41), SITE(64248), t97889, uint32_t(1)); }); })}; invoke(t97886, NM(222), SITE(64249), t97887, uint32_t(1)); }); }); set(t97891, NM(586), t97890, SITE(64250)); t97890; }); });
if (truthy(get(G.CHIP_48, NM(586), SITE(64251)))) {
{
(void)({ const Value t97892[] = {get(G.CHIP_48, NM(586), SITE(64252))}; call(G.passOn_50, undefined, t97892, uint32_t(1)); });
(void)({ const double t97893 = 0.0; set(G.CHIP_48, NM(1283), Value(t97893), SITE(64253)); t97893; });
}
} else {
if ((({ const Value t97894 = G.CHIP_48; const Value t97896 = get(t97894, NM(1283), SITE(64254)); const double t97897 = (num(t97896) + 1.0); set(t97894, NM(1283), Value(t97897), SITE(64255)); t97897; }) < 5.0)) {
{
(void)({ Value t97899 = G.CHIP_48; ({ const Value t97898 = ({ 0.0; undefined; }); set(t97899, NM(586), t97898, SITE(64256)); t97898; }); });
(void)({ Value t97901 = G.CHIP_48; ({ const Value t97900 = add(now4_50478, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1283), SITE(64257))), 2.0)))); set(t97901, NM(81), t97900, SITE(64258)); t97900; }); });
(void)({ const Value t97902 = global(NM(2498), SITE(64259)); ({ const Value t97903[] = {add(TX(5382), get(G.CHIP_48, NM(1283), SITE(64260)))}; invoke(t97902, NM(32), SITE(64261), t97903, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(586), SITE(64262));
}
// back 1800
Value w7186(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51235 = c.fn->held_()[0];  Value p_51433 = c[0]; Value S44_51434 = c[1]; Value D11_51435 = c[2]; 
Value x_51436 = get(p_51433, NM(7), SITE(66054));
(void)({ const Value t99992 = p_51433; ({ const Value t99993[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5597), TX(5637), Value(1.4)}; invoke(t99992, NM(581), SITE(66055), t99993, uint32_t(5)); }); });
(void)({ const Value t99994 = p_51433; ({ const Value t99995[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t99996 = p_51433; ({ const Value t99997[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5638), TX(5639), TX(5640), TX(5641), TX(5642)}; invoke(t99996, NM(335), SITE(66056), t99997, uint32_t(9)); }); })}; invoke(t99994, NM(476), SITE(66057), t99995, uint32_t(6)); }); });
(void)({ const Value t99998 = x_51436; invoke(t99998, NM(35), SITE(66058), nullptr, uint32_t(0)); });
(void)({ const Value t99999 = x_51436; invoke(t99999, NM(121), SITE(66059), nullptr, uint32_t(0)); });
{ double i_51437 = 0.0;
for (; (i_51437 < 78.0); (i_51437 = (i_51437 + 1.0))) {
(void)({ const Value t100001 = p_51433; ({ const Value t100002[] = {(truthy(Jmod(i_51437, 3.0)) ? TX(5643) : TX(5644)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51437 * 2.0))), Value(160.0), Value(((-72.0) + (i_51437 * 2.0)))}; invoke(t100001, NM(49), SITE(66060), t100002, uint32_t(6)); }); });
} }
(void)({ const Value t100003 = x_51436; invoke(t100003, NM(40), SITE(66061), nullptr, uint32_t(0)); });
(void)({ const Value t100004 = p_51433; ({ const Value t100005[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5544)}; invoke(t100004, NM(349), SITE(66062), t100005, uint32_t(4)); }); });
(void)({ const Value t100006 = p_51433; ({ const Value t100007[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5645)}; invoke(t100006, NM(48), SITE(66063), t100007, uint32_t(5)); }); });
(void)({ const Value t100008 = p_51433; ({ const Value t100009[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5597), TX(4852)}; invoke(t100008, NM(914), SITE(66064), t100009, uint32_t(5)); }); });
(void)({ const Value t100010 = p_51433; ({ const Value t100011[] = {S44_51434, get(S44_51434, NM(24), SITE(66065)), get(S44_51434, NM(130), SITE(66066)), Value(73.5), Value(3.4), TX(5646)}; invoke(t100010, NM(1112), SITE(66067), t100011, uint32_t(6)); }); });
(void)({ const Value t100012 = p_51433; ({ const Value t100013[] = {S44_51434, Value(75.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5647), TX(5647), TX(5648)})})}; invoke(t100012, NM(2733), SITE(66068), t100013, uint32_t(3)); }); });
(void)({ const Value t100014 = p_51433; ({ const Value t100015[] = {S44_51434, Value(53.0), Value(13.5), TX(5647), made(SHAPE(1296), {ITAL_51235, TX(5649)})}; invoke(t100014, NM(2734), SITE(66069), t100015, uint32_t(5)); }); });
(void)({ const Value t100016 = p_51433; ({ const Value t100017[] = {add(TX(5650), get(S44_51434, NM(2735), SITE(66070))), Value(0.0), Value(18.0), Value(7.6), TX(5651)}; invoke(t100016, NM(440), SITE(66071), t100017, uint32_t(5)); }); });
(void)({ const Value t100018 = listed({TX(5607), TX(5609), TX(5652), TX(5606), TX(5489), TX(5610)}); ({ const Value t100019[] = {Value(function(w7187, "", 2, {p_51433, self}, 2))}; invoke(t100018, NM(21), SITE(66072), t100019, uint32_t(1)); }); });
(void)({ const Value t100020 = p_51433; ({ const Value t100021[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5544), TX(5653), Value(1.4)}; invoke(t100020, NM(154), SITE(66073), t100021, uint32_t(8)); }); });
{ double i_51440 = 0.0;
for (; (i_51440 < 9.0); (i_51440 = (i_51440 + 1.0))) {
if (((i_51440 < 3.0) || (i_51440 > 5.0))) {
{
double q2_51441 = ((-140.0) + (i_51440 * 35.0));
(void)({ const Value t100023 = p_51433; ({ const Value t100024[] = {Value(q2_51441), Value(64.0), Value(5.4), ({ const Value t100025 = p_51433; ({ const Value t100026[] = {Value(q2_51441), Value(64.0), Value(6.0)}; invoke(t100025, NM(1847), SITE(66074), t100026, uint32_t(3)); }); })}; invoke(t100023, NM(349), SITE(66075), t100024, uint32_t(4)); }); });
(void)({ const Value t100027 = p_51433; ({ const Value t100028[] = {TX(2892), Value(2.8), Value(q2_51441), Value(64.0), Value(q2_51441), Value((55.0 + (double(i32(i_51440) & i32(1.0)) * 18.0)))}; invoke(t100027, NM(49), SITE(66076), t100028, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2953
Value w7271(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3209
Value w7295(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52245 = c[0]; Value S44_52246 = c[1]; Value D11_52247 = c[2]; 
Value W9_52248 = TX(6043); Value st6_52249 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102103 = p_52245; ({ const Value t102104[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102105 = p_52245; ({ const Value t102106[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6044), TX(6045), TX(5806)}; invoke(t102105, NM(335), SITE(67276), t102106, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102103, NM(581), SITE(67277), t102104, uint32_t(5)); }); });
(void)({ const Value t102107 = p_52245; ({ const Value t102108[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4852), TX(5543), Value(1.0)}; invoke(t102107, NM(581), SITE(67278), t102108, uint32_t(5)); }); });
(void)({ const Value t102109 = p_52245; ({ const Value t102110[] = {S44_52246, get(S44_52246, NM(24), SITE(67279)), get(S44_52246, NM(130), SITE(67280)), Value(53.6), Value(3.8), TX(5951)}; invoke(t102109, NM(1112), SITE(67281), t102110, uint32_t(6)); }); });
(void)({ const Value t102111 = p_52245; ({ const Value t102112[] = {S44_52246, Value(56.0), made(SHAPE(1324), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52248, W9_52248, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t102111, NM(2733), SITE(67282), t102112, uint32_t(3)); }); });
(void)({ const Value t102113 = p_52245; ({ const Value t102114[] = {S44_52246, Value(40.6), Value(11.2), W9_52248, made(SHAPE(1296), {st6_52249, TX(5795)})}; invoke(t102113, NM(2734), SITE(67283), t102114, uint32_t(5)); }); });
(void)({ const Value t102115 = p_52245; ({ const Value t102116[] = {add(add(TX(5534), get(S44_52246, NM(2735), SITE(67284))), TX(2828)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t102115, NM(440), SITE(67285), t102116, uint32_t(6)); }); });
(void)({ const Value t102117[] = {p_52245, Value(58.0), Value(6.0), Value(56.0), f7153(D11_52247, TOP17_51240, bodyOf3_51230), made(SHAPE(1323), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52249, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51248, undefined, t102117, uint32_t(6)); });
(void)({ const Value t102118 = p_52245; ({ const Value t102119[] = {get(U2_51229, NM(126), SITE(67286)), Value(58.0), Value((-16.0)), Value(6.4), TX(5950)}; invoke(t102118, NM(440), SITE(67287), t102119, uint32_t(5)); }); });
for (Walk t102120(get(self, NM(1253), SITE(67288))); t102120.next();) { const Value t102121 = listOf(t102120.now()); Value X_52250 = element(t102121, 0.0); Value y_52251 = element(t102121, 1.0); Value n3_52252 = element(t102121, 2.0); Value a2_52253 = element(t102121, 3.0); Value b_52254 = element(t102121, 4.0);
{
{ double k_52255 = 0.0;
for (; (k_52255 <= 8.0); (k_52255 = (k_52255 + 1.0))) {
{
Value w_52256 = ({ const Value t102123[] = {Value(((-120.0) + (30.0 * k_52255)))}; call(clk2_51218, undefined, t102123, uint32_t(1)); }); double c2_52257 = std::cos(num(w_52256)); double s2_52258 = std::sin(num(w_52256)); bool q2_52259 = (Jmod(k_52255, 4.0) == 0.0);
(void)({ const Value t102124 = p_52245; ({ const Value t102125[] = {((equal(n3_52252, TX(5492)) ? (k_52255 == 8.0) : (k_52255 == 0.0)) ? TX(5954) : W9_52248), Value((q2_52259 ? 1.9 : 1.0)), add(X_52250, Value((c2_52257 * 26.0))), add(y_52251, Value((s2_52258 * 26.0))), add(X_52250, Value((c2_52257 * (q2_52259 ? 20.0 : 22.6)))), add(y_52251, Value((s2_52258 * (q2_52259 ? 20.0 : 22.6))))}; invoke(t102124, NM(49), SITE(67289), t102125, uint32_t(6)); }); });
}
} }
for (Walk t102126(listed({listed({a2_52253, Value((-14.0))}), listed({b_52254, Value(14.0)})})); t102126.next();) { const Value t102127 = listOf(t102126.now()); Value q2_52260 = element(t102127, 0.0); Value u_52261 = element(t102127, 1.0);
if (truthy(({ const Value t102128[] = {q2_52260}; call(global(NM(344), SITE(67290)), undefined, t102128, uint32_t(1)); }))) {
(void)({ const Value t102129 = p_52245; ({ const Value t102130[] = {q2_52260, add(X_52250, u_52261), add(y_52251, Value(17.0)), Value(7.0), W9_52248, made(SHAPE(185), {Value(5.0)})}; invoke(t102129, NM(440), SITE(67291), t102130, uint32_t(6)); }); });
} else {
(void)({ const Value t102131 = p_52245; ({ const Value t102132[] = {q2_52260, add(X_52250, u_52261), add(y_52251, Value(17.0)), Value(6.4), W9_52248, st6_52249}; invoke(t102131, NM(2732), SITE(67292), t102132, uint32_t(6)); }); });
}
}
(void)({ const Value t102133 = p_52245; ({ const Value t102134[] = {n3_52252, X_52250, add(y_52251, Value(25.0)), Value(5.4), TX(5950), made(SHAPE(1314), {Value(26.0), Value(5.0)})}; invoke(t102133, NM(440), SITE(67293), t102134, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3314
Value w7305(const Call& c) { (void)c;     Value r4_52315 = c[0]; 
return Value((std::ceil(((num(r4_52315) * 1.1) / 1000.0)) * 1000.0));
}
// live 3399
Value w7314(const Call& c) { (void)c; Value self = c.self;  const Value water5_51223 = c.fn->held_()[0]; const Value fuel2_51224 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value SANS3_51232 = c.fn->held_()[4]; const Value TOP17_51240 = c.fn->held_()[5]; const Value bodyOf3_51230 = c.fn->held_()[6]; const Value U2_51229 = c.fn->held_()[7];  Value p_52371 = c[0]; Value S44_52372 = c[1]; Value D11_52373 = c[2]; Value v_52374 = c[3]; 
Value t_52375 = get(v_52374, NM(174), SITE(67444)); Value N8_52376 = TX(6083); Value hub2_52377 = TX(4429);
(void)({ const Value t102400 = listed({({ const Value t102398[] = {t_52375}; call(water5_51223, undefined, t102398, uint32_t(1)); }), ({ const Value t102399[] = {t_52375, D11_52373}; call(fuel2_51224, undefined, t102399, uint32_t(2)); })}); ({ const Value t102401[] = {Value(function(w7315, "", 2, {p_52371, clk2_51218, clamp64_51220, N8_52376, hub2_52377, self}, 2))}; invoke(t102400, NM(21), SITE(67445), t102401, uint32_t(1)); }); });
(void)({ const Value t102407 = listed({listed({TX(5833), ({ const Value t102402 = get(v_52374, NM(220), SITE(67446)); !truthy(t102402) ? t102402 : Value(!truthy(get(t_52375, NM(2532), SITE(67447)))); })}), listed({TX(5833), ({ const Value t102405 = ({ const Value t102403 = get(v_52374, NM(220), SITE(67448)); !truthy(t102403) ? t102403 : get(t_52375, NM(2532), SITE(67449)); }); !truthy(t102405) ? t102405 : Value(less(({ const Value t102404 = get(t_52375, NM(2695), SITE(67450)); truthy(t102404) ? t102404 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102406 = get(v_52374, NM(220), SITE(67451)); !truthy(t102406) ? t102406 : Value(!!truthy(get(t_52375, NM(2696), SITE(67452)))); })}), listed({TX(5833), Value(!!truthy(get(t_52375, NM(1512), SITE(67453))))})}); ({ const Value t102408[] = {Value(function(w7316, "", 2, {p_52371}, 2))}; invoke(t102407, NM(21), SITE(67454), t102408, uint32_t(1)); }); });
(void)({ const Value t102409 = p_52371; ({ const Value t102410[] = {get(v_52374, NM(38), SITE(67455)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52374, NM(220), SITE(67456))) ? TX(5879) : TX(6084)), ({ Obj* t102411 = object(2); copyInto(t102411, SANS3_51232); t102411->put(NM(1960), Value(12.0)); Value{t102411}; })}; invoke(t102409, NM(2732), SITE(67457), t102410, uint32_t(6)); }); });
(void)({ const Value t102412 = p_52371; ({ const Value t102413[] = {get(v_52374, NM(1110), SITE(67458)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52374, NM(220), SITE(67459))) ? TX(5879) : TX(6084)), ({ Obj* t102414 = object(2); copyInto(t102414, SANS3_51232); t102414->put(NM(1960), Value(34.0)); Value{t102414}; })}; invoke(t102412, NM(2732), SITE(67460), t102413, uint32_t(6)); }); });
for (Walk t102415(listed({listed({Value((-56.0)), ({ const Value t102417[] = {Value(((-126.0) + (252.0 * num(f7157(v_52374, f7153(D11_52373, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102417, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102418 = p_52371; ({ const Value t102419[] = {S44_52372, get(v_52374, NM(0), SITE(67461))}; invoke(t102418, NM(1502), SITE(67462), t102419, uint32_t(2)); }); })})})); t102415.next();) { const Value t102416 = listOf(t102415.now()); Value X_52385 = element(t102416, 0.0); Value w_52386 = element(t102416, 1.0);
{
(void)({ const Value t102420 = p_52371; ({ const Value t102421[] = {X_52385, Value((-6.0)), w_52386, TX(5566), Value(50.0), Value(3.2), N8_52376, Value(0.0)}; invoke(t102420, NM(1512), SITE(67463), t102421, uint32_t(8)); }); });
(void)({ const Value t102422 = p_52371; ({ const Value t102423[] = {X_52385, Value((-6.0)), Value(7.0), hub2_52377}; invoke(t102422, NM(349), SITE(67464), t102423, uint32_t(4)); }); });
}
}
return undefined;
}
// cell 4372
Value w7355(const Call& c) { (void)c;     Value p_52604 = c[0]; Value x_52605 = c[1]; Value y_52606 = c[2]; Value h4_52607 = c[3]; Value c2_52608 = c[4]; Value w_52609 = c[5]; 
double q2_52610 = (num(h4_52607) / 2.0);
(void)({ const Value t102950 = c2_52608; set(get(p_52604, NM(7), SITE(67775)), NM(289), t102950, SITE(67776)); t102950; });
(void)({ const Value t102951 = w_52609; set(get(p_52604, NM(7), SITE(67777)), NM(290), t102951, SITE(67778)); t102951; });
(void)({ const Value t102952 = get(p_52604, NM(7), SITE(67779)); ({ const Value t102953[] = {Value((num(x_52605) - (q2_52610 * 0.9))), Value((num(y_52606) - (q2_52610 * 0.4))), Value((q2_52610 * 1.8)), Value((q2_52610 * 1.1))}; invoke(t102952, NM(637), SITE(67780), t102953, uint32_t(4)); }); });
for (Walk t102954(listed({Value((-1.0)), Value(1.0)})); t102954.next();) { Value m3_52611 = t102954.now();
{
(void)({ const Value t102955 = p_52604; ({ const Value t102956[] = {c2_52608, w_52609, add(x_52605, Value(((num(m3_52611) * q2_52610) * 0.5))), Value((num(y_52606) - (q2_52610 * 0.4))), add(x_52605, Value(((num(m3_52611) * q2_52610) * 0.5))), Value((num(y_52606) - (q2_52610 * 0.7)))}; invoke(t102955, NM(49), SITE(67781), t102956, uint32_t(6)); }); });
(void)({ const Value t102957 = p_52604; ({ const Value t102958[] = {c2_52608, w_52609, Value((num(add(x_52605, Value(((num(m3_52611) * q2_52610) * 0.5)))) - (q2_52610 * 0.2))), add(y_52606, Value((q2_52610 * 0.15))), add(add(x_52605, Value(((num(m3_52611) * q2_52610) * 0.5))), Value((q2_52610 * 0.2))), add(y_52606, Value((q2_52610 * 0.15)))}; invoke(t102957, NM(49), SITE(67782), t102958, uint32_t(6)); }); });
}
}
(void)({ const Value t102959 = p_52604; ({ const Value t102960[] = {c2_52608, w_52609, add(x_52605, Value((q2_52610 * 0.5))), Value((num(y_52606) - (q2_52610 * 0.05))), add(x_52605, Value((q2_52610 * 0.5))), add(y_52606, Value((q2_52610 * 0.35)))}; invoke(t102959, NM(49), SITE(67783), t102960, uint32_t(6)); }); });
return undefined;
}
// live 5081
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value p_53144 = c[0]; Value S44_53145 = c[1]; Value D11_53146 = c[2]; Value v_53147 = c[3]; 
Value t_53148 = get(v_53147, NM(174), SITE(68417));
(void)({ const Value t103894 = listed({({ const Value t103890[] = {t_53148}; call(G.oilP_154, undefined, t103890, uint32_t(1)); }), ({ const Value t103891[] = {t_53148}; call(G.oilT_155, undefined, t103891, uint32_t(1)); }), ({ const Value t103892[] = {t_53148}; call(G.water_156, undefined, t103892, uint32_t(1)); }), ({ const Value t103893[] = {t_53148, D11_53146}; call(G.fuel_157, undefined, t103893, uint32_t(2)); })}); ({ const Value t103895[] = {Value(function(w7449, "", 2, {p_53144}, 2))}; invoke(t103894, NM(21), SITE(68418), t103895, uint32_t(1)); }); });
(void)({ const Value t103896 = p_53144; ({ const Value t103897[] = {Value((-40.0)), Value(1.0), ({ const Value t103898 = p_53144; ({ const Value t103899[] = {S44_53145, get(v_53147, NM(0), SITE(68419))}; invoke(t103898, NM(1502), SITE(68420), t103899, uint32_t(2)); }); }), TX(5566), Value(78.0), Value(4.2), TX(6184), Value(0.0)}; invoke(t103896, NM(1512), SITE(68421), t103897, uint32_t(8)); }); });
(void)({ const Value t103900 = p_53144; ({ const Value t103901[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4654)}; invoke(t103900, NM(349), SITE(68422), t103901, uint32_t(4)); }); });
(void)({ const Value t103902 = p_53144; ({ const Value t103903[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6185)}; invoke(t103902, NM(48), SITE(68423), t103903, uint32_t(5)); }); });
(void)({ const Value t103904 = p_53144; ({ const Value t103905[] = {get(v_53147, NM(38), SITE(68424)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t103906 = v_53147; ({ const Value t103907[] = {TX(6186), TX(6187)}; invoke(t103906, NM(190), SITE(68425), t103907, uint32_t(2)); }); }), ({ Obj* t103908 = object(2); copyInto(t103908, G.DIN_167); t103908->put(NM(1960), Value(21.0)); Value{t103908}; })}; invoke(t103904, NM(2732), SITE(68426), t103905, uint32_t(6)); }); });
(void)({ const Value t103909 = p_53144; ({ const Value t103910[] = {get(v_53147, NM(1110), SITE(68427)), Value((-28.0)), Value(53.5), Value(15.5), TX(6186), ({ Obj* t103911 = object(2); copyInto(t103911, G.DIN_167); t103911->put(NM(1960), Value(46.0)); Value{t103911}; })}; invoke(t103909, NM(2732), SITE(68428), t103910, uint32_t(6)); }); });
(void)({ const Value t103912 = p_53144; ({ const Value t103913[] = {get(v_53147, NM(2740), SITE(68429)), Value((-28.0)), Value(68.5), Value(7.5), TX(6188), made(SHAPE(1340), {Value(1.0)})}; invoke(t103912, NM(39), SITE(68430), t103913, uint32_t(6)); }); });
return undefined;
}
// pos 6018
Value w7514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53512 = c[0]; Value r4_53513 = c[1]; 
Value f3_53514 = ({ const Value t105322[] = {Value((num(r4_53513) / num(get(S44_53512, NM(130), SITE(69316)))))}; call(G.clamp2_136, undefined, t105322, uint32_t(1)); }); const Value t105325 = listOf(({ const Value t105323 = self; ({ const Value t105324[] = {f3_53514, Value(1.0)}; invoke(t105323, NM(81), SITE(69317), t105324, uint32_t(2)); }); })); Value a2_53515 = element(t105325, 0.0); Value b_53516 = element(t105325, 1.0);
return (less(f3_53514, Value(0.34), 0) ? listed({add(a2_53515, Value(6.0)), add(b_53516, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53515, Value(3.0)), ({ Value t105326 = add(b_53516, Value(8.0)); add(t105326, Value((num(f3_53514) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// live 6086
Value w7519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53559 = c[0]; Value S44_53560 = c[1]; Value D11_53561 = c[2]; Value v_53562 = c[3]; 
Value t_53563 = get(v_53562, NM(174), SITE(69372)); Value V5_53564 = ({ const Value t105425 = self; ({ const Value t105426[] = {D11_53561}; invoke(t105425, NM(789), SITE(69373), t105426, uint32_t(1)); }); }); Value R6_53565 = TX(6480);
for (Walk t105427(listed({listed({Value((-74.0)), ({ const Value t105429[] = {t_53563}; call(G.water_156, undefined, t105429, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105430[] = {t_53563, D11_53561}; call(G.fuel_157, undefined, t105430, uint32_t(2)); })})})); t105427.next();) { const Value t105428 = listOf(t105427.now()); Value m3_53566 = element(t105428, 0.0); Value f3_53567 = element(t105428, 1.0);
{
Value w_53568 = ({ const Value t105431[] = {Value((212.0 - (64.0 * num(({ const Value t105432[] = {f3_53567, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105432, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105431, uint32_t(1)); }); double c2_53569 = std::cos(num(w_53568)); double s2_53570 = std::sin(num(w_53568));
(void)({ const Value t105433 = p_53559; ({ const Value t105434[] = {R6_53565, Value(2.0), add(m3_53566, Value((c2_53569 * 59.0))), Value((s2_53570 * 59.0)), add(m3_53566, Value((c2_53569 * 51.0))), Value((s2_53570 * 51.0))}; invoke(t105433, NM(49), SITE(69374), t105434, uint32_t(6)); }); });
}
}
(void)({ const Value t105435 = p_53559; ({ const Value t105436[] = {get(v_53562, NM(38), SITE(69375)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105437 = v_53562; ({ const Value t105438[] = {TX(6472), TX(439)}; invoke(t105437, NM(190), SITE(69376), t105438, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(26.0)})}; invoke(t105435, NM(39), SITE(69377), t105436, uint32_t(6)); }); });
(void)({ const Value t105439[] = {p_53559, get(v_53562, NM(1110), SITE(69378)), Value(74.0), Value(27.0), Value(17.0), TX(6472), Value(34.0)}; call(G.num2_173, undefined, t105439, uint32_t(7)); });
(void)({ const Value t105445 = listed({listed({TX(5833), ({ const Value t105440 = get(v_53562, NM(220), SITE(69379)); !truthy(t105440) ? t105440 : Value(!truthy(get(t_53563, NM(2532), SITE(69380)))); })}), listed({TX(5833), ({ const Value t105443 = ({ const Value t105441 = get(v_53562, NM(220), SITE(69381)); !truthy(t105441) ? t105441 : get(t_53563, NM(2532), SITE(69382)); }); !truthy(t105443) ? t105443 : Value(less(({ const Value t105442 = get(t_53563, NM(2695), SITE(69383)); truthy(t105442) ? t105442 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t105444 = get(v_53562, NM(220), SITE(69384)); !truthy(t105444) ? t105444 : Value(!!truthy(get(t_53563, NM(2696), SITE(69385)))); })})}); ({ const Value t105446[] = {Value(function(w7520, "", 2, {p_53559}, 2))}; invoke(t105445, NM(21), SITE(69386), t105446, uint32_t(1)); }); });
for (Walk t105447(listed({listed({Value((-74.0)), ({ const Value t105449 = p_53559; ({ const Value t105450[] = {S44_53560, get(v_53562, NM(0), SITE(69387))}; invoke(t105449, NM(1502), SITE(69388), t105450, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105451 = p_53559; ({ const Value t105452[] = {V5_53564, Value(({ Value t105453 = get(v_53562, NM(1991), SITE(69389)); (num(t105453) * num(get(G.U_21, NM(152), SITE(69390)))); }))}; invoke(t105451, NM(1502), SITE(69391), t105452, uint32_t(2)); }); })})})); t105447.next();) { const Value t105448 = listOf(t105447.now()); Value m3_53574 = element(t105448, 0.0); Value w_53575 = element(t105448, 1.0);
{
(void)({ const Value t105454 = p_53559; ({ const Value t105455[] = {m3_53574, Value(0.0), w_53575, TX(5537), Value(55.0), Value(3.6), R6_53565, Value(0.0)}; invoke(t105454, NM(1512), SITE(69392), t105455, uint32_t(8)); }); });
(void)({ const Value t105456 = p_53559; ({ const Value t105457[] = {m3_53574, Value(0.0), Value(10.0), TX(5568)}; invoke(t105456, NM(349), SITE(69393), t105457, uint32_t(4)); }); });
(void)({ const Value t105458 = p_53559; ({ const Value t105459[] = {m3_53574, Value(0.0), Value(10.0), Value(0.9), TX(6481)}; invoke(t105458, NM(48), SITE(69394), t105459, uint32_t(5)); }); });
}
}
return undefined;
}
// X 7711
double f7700(double i_54404, double n3_54398) { 
return ((-13.2) + ((i_54404 / n3_54398) * 26.4));
}
// function 8403
Value w7786(const Call& c) { (void)c;   const Value e_54810 = c.fn->held_()[0]; const double wd_54808 = num(c.fn->held_()[1]); const double h4_54793 = num(c.fn->held_()[2]);  Value o_54811 = c[0]; 
return Value((({ double t108480 = std::fabs(({ Value t108479 = element(o_54811, 1.0); (num(t108479) - num(element(e_54810, 1.0))); })); (t108480 > ((num(add(element(o_54811, 3.0), Value(wd_54808))) / 2.0) + (h4_54793 * 0.42))); }) || (std::fabs(({ Value t108481 = element(o_54811, 2.0); (num(t108481) - num(element(e_54810, 2.0))); })) > (h4_54793 * 1.14))));
}
// way 8619
Value w7803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72353))) ? TX(6798) : (truthy(({ const Value t108766 = ({ const Value t108765 = ({ const Value t108761 = regex(TX(6800), ""); ({ const Value t108762[] = {get(global(NM(2801), SITE(72345)), NM(662), SITE(72346))}; invoke(t108761, NM(72), SITE(72347), t108762, uint32_t(1)); }); }); !truthy(t108765) ? t108765 : ({ const Value t108763 = get(global(NM(2801), SITE(72348)), NM(2802), SITE(72349)); ({ const Value t108764[] = {TX(6801)}; invoke(t108763, NM(201), SITE(72350), t108764, uint32_t(1)); }); }); }); !truthy(t108766) ? t108766 : Value(!equal(get(global(NM(2801), SITE(72351)), NM(2803), SITE(72352)), TX(6802))); })) ? TX(6799) : (truthy(get(global(NM(421), SITE(72343)), NM(2800), SITE(72344))) ? TX(3553) : TX(2))));
}
// function 10438
Value w7957(const Call& c) { (void)c;   const Value r4_55660 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55660, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55660, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55660, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55660, undefined, nullptr, uint32_t(0)))});
}
// draw 10575
Value w7971(const Call& c) { (void)c;     Value x_55751 = c[0]; Value w_55752 = c[1]; Value h4_55753 = c[2]; 
Value g_55754 = ({ const Value t110620 = x_55751; ({ const Value t110621[] = {Value(0.0), h4_55753, w_55752, Value(0.0)}; invoke(t110620, NM(301), SITE(73773), t110621, uint32_t(4)); }); });
{ double i_55755 = 0.0;
for (; (i_55755 <= 12.0); (i_55755 = (i_55755 + 1.0))) {
(void)({ const Value t110623 = g_55754; ({ const Value t110624[] = {Value((i_55755 / 12.0)), glue({TX(6895), Value((i_55755 * 30.0)), TX(6900)})}; invoke(t110623, NM(45), SITE(73774), t110624, uint32_t(2)); }); });
} }
(void)({ const Value t110625 = g_55754; set(x_55751, NM(27), t110625, SITE(73775)); t110625; });
(void)({ const Value t110626 = x_55751; ({ const Value t110627[] = {Value(0.0), Value(0.0), w_55752, h4_55753}; invoke(t110626, NM(46), SITE(73776), t110627, uint32_t(4)); }); });
return undefined;
}
// door 10705
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55853 = c[0]; Value w_55854 = c[1]; Value h4_55855 = c[2]; 
(void)({ const Value t110744 = P15_55853; ({ const Value t110745[] = {({ const Value t110746[] = {Value((-4.0)), Value((-4.0)), add(w_55854, Value(4.0)), add(h4_55855, Value(4.0))}; call(G.bx_400, undefined, t110746, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t110744, NM(116), SITE(73809), t110745, uint32_t(2)); }); });
(void)({ const Value t110747 = P15_55853; ({ const Value t110748[] = {({ const Value t110749[] = {Value((-4.0)), Value((-4.0)), add(w_55854, Value(4.0)), add(h4_55855, Value(4.0))}; call(G.bx_400, undefined, t110749, uint32_t(4)); }), Value(0.0), w_55854, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.12), TX(92), Value(0.2)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.16)})})}; invoke(t110747, NM(131), SITE(73810), t110748, uint32_t(4)); }); });
(void)({ const Value t110750 = P15_55853; ({ const Value t110751[] = {({ const Value t110752[] = {Value((-4.0)), Value((-4.0)), add(w_55854, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110752, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110750, NM(116), SITE(73811), t110751, uint32_t(2)); }); });
(void)({ const Value t110753 = P15_55853; ({ const Value t110754[] = {glue({TX(6908), w_55854, TX(6909)}), Value(2.6), TX(70), Value(0.75)}; invoke(t110753, NM(117), SITE(73812), t110754, uint32_t(4)); }); });
(void)({ const Value t110755 = P15_55853; ({ const Value t110756[] = {({ const Value t110757[] = {Value(1.0), Value(7.0), Value((num(w_55854) - 1.0)), Value((num(h4_55855) - 1.0))}; call(G.bx_400, undefined, t110757, uint32_t(4)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t110755, NM(117), SITE(73813), t110756, uint32_t(4)); }); });
for (Walk t110758(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t110758.next();) { const Value t110759 = listOf(t110758.now()); Value a2_55856 = element(t110759, 0.0); Value b_55857 = element(t110759, 1.0);
{
(void)({ const Value t110760 = P15_55853; ({ const Value t110761[] = {({ const Value t110762[] = {Value(7.0), a2_55856, Value(11.0), b_55857}; call(G.bx_400, undefined, t110762, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t110760, NM(116), SITE(73814), t110761, uint32_t(2)); }); });
(void)({ const Value t110763 = P15_55853; ({ const Value t110764[] = {({ const Value t110765[] = {Value(8.0), add(a2_55856, Value(1.0)), Value(9.2), Value((num(b_55857) - 1.0))}; call(G.bx_400, undefined, t110765, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t110763, NM(116), SITE(73815), t110764, uint32_t(2)); }); });
}
}
(void)({ const Value t110766 = P15_55853; ({ const Value t110767[] = {({ const Value t110768[] = {Value((num(w_55854) - 22.0)), Value(134.0), Value((num(w_55854) - 8.0)), Value(139.0)}; call(G.bx_400, undefined, t110768, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t110766, NM(116), SITE(73816), t110767, uint32_t(2)); }); });
(void)f64(P15_55853, w_55854);
return undefined;
}
// function 12183
Value w8144(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56332 = c.fn->held_()[0];   
return ({ const Value t111958 = P15_56332; ({ const Value t111959[] = {({ const Value t111960[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t111960, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t111958, NM(116), SITE(74178), t111959, uint32_t(3)); }); });
}
// first 12388
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56362 = c[0]; Value back6_56363 = c[1]; 
double x_56364 = (truthy(back6_56363) ? 1.0 : (-1.0));
(void)({ const Value t112204 = P15_56362; ({ const Value t112205[] = {({ const Value t112206[] = {Value(Jmin((76.0 * x_56364), (101.0 * x_56364))), Value(244.0), Value(Jmax((76.0 * x_56364), (101.0 * x_56364))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112206, uint32_t(5)); }), TX(152)}; invoke(t112204, NM(116), SITE(74243), t112205, uint32_t(2)); }); });
(void)({ const Value t112207 = P15_56362; ({ const Value t112208[] = {({ const Value t112209[] = {Value(Jmin((76.0 * x_56364), (101.0 * x_56364))), Value(244.0), Value(Jmax((76.0 * x_56364), (101.0 * x_56364))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112209, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112207, NM(117), SITE(74244), t112208, uint32_t(4)); }); });
return undefined;
}
// nose 12594
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56407 = c[0]; 
Value f3_56408 = ({ const Value t112483[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112483, uint32_t(6)); });
(void)({ const Value t112484 = P15_56407; ({ const Value t112485[] = {f3_56408}; invoke(t112484, NM(116), SITE(74319), t112485, uint32_t(1)); }); });
(void)({ const Value t112486 = P15_56407; ({ const Value t112487[] = {f3_56408, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112486, NM(127), SITE(74320), t112487, uint32_t(4)); }); });
(void)({ const Value t112488 = P15_56407; ({ const Value t112489[] = {f3_56408, Value(0.7), TX(123), Value(0.7)}; invoke(t112488, NM(117), SITE(74321), t112489, uint32_t(4)); }); });
(void)({ const Value t112490 = P15_56407; ({ const Value t112491[] = {({ const Value t112492[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112492, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112490, NM(127), SITE(74322), t112491, uint32_t(4)); }); });
(void)({ const Value t112493 = P15_56407; ({ const Value t112494[] = {({ const Value t112495[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112495, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112493, NM(117), SITE(74323), t112494, uint32_t(4)); }); });
(void)f115(P15_56407, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112496 = P15_56407; ({ const Value t112497[] = {TX(7019), Value(1.4), TX(70), Value(0.9)}; invoke(t112496, NM(117), SITE(74324), t112497, uint32_t(4)); }); });
Value g_56409 = ({ const Value t112498[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112498, uint32_t(5)); });
(void)({ const Value t112499[] = {P15_56407, g_56409, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112499, uint32_t(4)); });
(void)({ const Value t112500[] = {P15_56407, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112500, uint32_t(9)); });
(void)({ const Value t112501 = P15_56407; ({ const Value t112502[] = {g_56409, Value(1.2), TX(119), Value(0.9)}; invoke(t112501, NM(117), SITE(74325), t112502, uint32_t(4)); }); });
(void)f96(P15_56407, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112503[] = {P15_56407, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112503, uint32_t(4)); });
(void)({ const Value t112504 = P15_56407; ({ const Value t112505[] = {TX(7020), ({ const Value t112506[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112506, uint32_t(3)); })}; invoke(t112504, NM(133), SITE(74326), t112505, uint32_t(2)); }); });
(void)({ const Value t112507 = P15_56407; ({ const Value t112508[] = {({ const Value t112509[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112509, uint32_t(5)); }), TX(119)}; invoke(t112507, NM(116), SITE(74327), t112508, uint32_t(2)); }); });
(void)({ const Value t112510 = P15_56407; ({ const Value t112511[] = {({ const Value t112512[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112512, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112510, NM(127), SITE(74328), t112511, uint32_t(4)); }); });
(void)({ const Value t112513 = P15_56407; ({ const Value t112514[] = {TX(7021), Value(3.2), TX(119), Value(1.0)}; invoke(t112513, NM(117), SITE(74329), t112514, uint32_t(4)); }); });
(void)({ const Value t112515 = P15_56407; ({ const Value t112516[] = {({ const Value t112517[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112517, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112515, NM(116), SITE(74330), t112516, uint32_t(3)); }); });
(void)({ const Value t112518 = P15_56407; ({ const Value t112519[] = {TX(7022), Value(3.0), TX(129), Value(0.7)}; invoke(t112518, NM(117), SITE(74331), t112519, uint32_t(4)); }); });
(void)({ const Value t112520[] = {P15_56407, Value(75.0), TX(121)}; call(G.plate_7236, undefined, t112520, uint32_t(3)); });
(void)({ const Value t112521 = P15_56407; ({ const Value t112522[] = {({ const Value t112523[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112523, uint32_t(5)); }), TX(119)}; invoke(t112521, NM(116), SITE(74332), t112522, uint32_t(2)); }); });
(void)({ const Value t112524 = P15_56407; ({ const Value t112525[] = {({ const Value t112526[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112526, uint32_t(5)); }), TX(119)}; invoke(t112524, NM(116), SITE(74333), t112525, uint32_t(2)); }); });
(void)({ const Value t112527[] = {P15_56407, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112527, uint32_t(6)); });
(void)({ const Value t112528 = P15_56407; ({ const Value t112529[] = {({ const Value t112530[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112530, uint32_t(5)); }), TX(119)}; invoke(t112528, NM(129), SITE(74334), t112529, uint32_t(2)); }); });
(void)({ const Value t112531 = P15_56407; ({ const Value t112532[] = {({ const Value t112533[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112533, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112531, NM(129), SITE(74335), t112532, uint32_t(3)); }); });
return undefined;
}
// nose 12760
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56423 = c[0]; 
(void)({ Value t112677 = ({ const Value t112676[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t112676, uint32_t(4)); }); f97(P15_56423, t112677, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112678 = P15_56423; ({ const Value t112679[] = {TX(143), ({ const Value t112680[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t112680, uint32_t(4)); })}; invoke(t112678, NM(133), SITE(74372), t112679, uint32_t(2)); }); });
Value d_56424 = ({ const Value t112681[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112681, uint32_t(7)); });
(void)({ const Value t112682[] = {P15_56423, d_56424, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t112682, uint32_t(4)); });
(void)({ const Value t112683[] = {P15_56423, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112683, uint32_t(9)); });
(void)({ const Value t112684 = P15_56423; ({ const Value t112685[] = {({ const Value t112686[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t112686, uint32_t(4)); }), TX(70)}; invoke(t112684, NM(129), SITE(74373), t112685, uint32_t(2)); }); });
(void)f107(P15_56423, 66.0, 42.0, 3.8);
return undefined;
}
// back 13914
Value w8268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56607 = c[0]; 
Value l_56608 = ({ const Value t113795[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t113795, uint32_t(5)); });
(void)f117(P15_56607, 104.0, 198.0, 312.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t113796 = P15_56607; ({ const Value t113797[] = {l_56608, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t113796, NM(116), SITE(74688), t113797, uint32_t(2)); }); });
(void)({ const Value t113798 = P15_56607; ({ const Value t113799[] = {l_56608, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t113798, NM(127), SITE(74689), t113799, uint32_t(4)); }); });
{ double x_56609 = 8.0;
for (; (x_56609 < 104.0); (void)(x_56609 = (x_56609 + 12.0))) {
(void)({ const Value t113801 = P15_56607; ({ const Value t113802[] = {glue({TX(89), Value(x_56609), TX(7091), Value(x_56609), TX(7092)}), Value(0.8), TX(70), Value(0.22)}; invoke(t113801, NM(128), SITE(74690), t113802, uint32_t(4)); }); });
} }
(void)({ const Value t113803 = P15_56607; ({ const Value t113804[] = {l_56608, Value(0.9), TX(70), Value(0.7)}; invoke(t113803, NM(117), SITE(74691), t113804, uint32_t(4)); }); });
(void)({ const Value t113805 = P15_56607; ({ const Value t113806[] = {({ const Value t113807[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t113807, uint32_t(5)); }), TX(119)}; invoke(t113805, NM(129), SITE(74692), t113806, uint32_t(2)); }); });
(void)({ const Value t113808 = P15_56607; ({ const Value t113809[] = {TX(7093), Value(3.0), TX(152), Value(0.9)}; invoke(t113808, NM(128), SITE(74693), t113809, uint32_t(4)); }); });
(void)f131(P15_56607, 92.0, made(SHAPE(1313), {Value(104.0)}));
(void)({ const Value t113810[] = {P15_56607, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t113810, uint32_t(3)); });
(void)({ const Value t113811 = P15_56607; ({ const Value t113812[] = {({ const Value t113813[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t113813, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t113811, NM(129), SITE(74694), t113812, uint32_t(2)); }); });
return undefined;
}
// nose 13927
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56610 = c[0]; 
(void)({ const Value t113814 = P15_56610; ({ const Value t113815[] = {({ const Value t113816[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t113816, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t113814, NM(116), SITE(74695), t113815, uint32_t(3)); }); });
(void)({ const Value t113817[] = {P15_56610, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t113817, uint32_t(4)); });
(void)f130(P15_56610, made(SHAPE(1422), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8270, "lamps", 1, {}, 0))}));
(void)({ const Value t113818 = P15_56610; ({ const Value t113819[] = {({ const Value t113820[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t113820, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113818, NM(117), SITE(74696), t113819, uint32_t(4)); }); });
(void)({ const Value t113821 = P15_56610; ({ const Value t113822[] = {({ const Value t113823[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t113823, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t113821, NM(116), SITE(74697), t113822, uint32_t(3)); }); });
return undefined;
}
// nose 14187
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56664 = c[0]; 
Value f3_56665 = ({ const Value t114106[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114106, uint32_t(4)); });
(void)({ const Value t114107 = P15_56664; ({ const Value t114108[] = {f3_56665, TX(129)}; invoke(t114107, NM(116), SITE(74792), t114108, uint32_t(2)); }); });
(void)({ const Value t114109 = P15_56664; ({ const Value t114110[] = {f3_56665, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114109, NM(127), SITE(74793), t114110, uint32_t(4)); }); });
(void)({ const Value t114111 = P15_56664; ({ const Value t114112[] = {TX(7116), Value(5.0), TX(165), Value(0.8)}; invoke(t114111, NM(117), SITE(74794), t114112, uint32_t(4)); }); });
(void)f130(P15_56664, made(SHAPE(1430), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114113[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114113, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114114[] = {P15_56664, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7236, undefined, t114114, uint32_t(5)); });
(void)({ const Value t114115[] = {P15_56664, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114115, uint32_t(4)); });
return undefined;
}
// split 20089
Value w8615(const Call& c) { (void)c;     Value t_57895 = c[0]; 
return ({ const Value t121371 = ({ const Value t121369 = ({ const Value t121367 = ({ const Value t121364 = Value(array()); ({ const Value t121365[] = {({ const Value t121366 = t_57895; truthy(t121366) ? t121366 : Value(array()); })}; invoke(t121364, NM(358), SITE(77416), t121365, uint32_t(1)); }); }); ({ const Value t121368[] = {Value(function(w8616, "", 1, {}, 2))}; invoke(t121367, NM(206), SITE(77417), t121368, uint32_t(1)); }); }); ({ const Value t121370[] = {Value(function(w8617, "", 1, {}, 2))}; invoke(t121369, NM(16), SITE(77418), t121370, uint32_t(1)); }); }); ({ const Value t121372[] = {global(NM(332), SITE(77419))}; invoke(t121371, NM(70), SITE(77420), t121372, uint32_t(1)); }); });
}
// dash 27207
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58549 = c[0]; 
(void)({ const Value t125609 = P15_58549; ({ const Value t125610[] = {({ const Value t125611[] = {TX(8851)}; call(G.run2_740, undefined, t125611, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125609, NM(128), SITE(78928), t125610, uint32_t(4)); }); });
Value m3_58550 = ({ const Value t125612[] = {TX(8852)}; call(G.shut_739, undefined, t125612, uint32_t(1)); });
(void)({ const Value t125613 = P15_58549; ({ const Value t125614[] = {m3_58550, TX(70)}; invoke(t125613, NM(129), SITE(78929), t125614, uint32_t(2)); }); });
(void)({ const Value t125615 = P15_58549; ({ const Value t125616[] = {({ const Value t125617[] = {TX(8853)}; call(G.shut_739, undefined, t125617, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125615, NM(148), SITE(78930), t125616, uint32_t(4)); }); });
(void)({ const Value t125618 = P15_58549; ({ const Value t125619[] = {({ const Value t125620[] = {TX(8854)}; call(G.shut_739, undefined, t125620, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125618, NM(129), SITE(78931), t125619, uint32_t(2)); }); });
Value w_58551 = ({ const Value t125621[] = {TX(8855)}; call(G.shut_739, undefined, t125621, uint32_t(1)); });
(void)({ const Value t125622 = P15_58549; ({ const Value t125623[] = {w_58551}; invoke(t125622, NM(129), SITE(78932), t125623, uint32_t(1)); }); });
(void)({ const Value t125624 = P15_58549; ({ const Value t125625[] = {w_58551, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125624, NM(135), SITE(78933), t125625, uint32_t(4)); }); });
(void)({ const Value t125626 = P15_58549; ({ const Value t125627[] = {w_58551, Value(0.45), TX(123), Value(0.7)}; invoke(t125626, NM(128), SITE(78934), t125627, uint32_t(4)); }); });
Value h4_58552 = ({ const Value t125628[] = {TX(8856)}; call(G.half_737, undefined, t125628, uint32_t(1)); });
(void)({ const Value t125629 = P15_58549; ({ const Value t125630[] = {h4_58552, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125629, NM(116), SITE(78935), t125630, uint32_t(2)); }); });
(void)({ const Value t125631 = P15_58549; ({ const Value t125632[] = {h4_58552, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125631, NM(127), SITE(78936), t125632, uint32_t(4)); }); });
(void)({ const Value t125633 = P15_58549; ({ const Value t125634[] = {h4_58552, Value(0.4), TX(70), Value(0.8)}; invoke(t125633, NM(117), SITE(78937), t125634, uint32_t(4)); }); });
(void)({ const Value t125635 = P15_58549; ({ const Value t125636[] = {({ const Value t125637[] = {TX(8857)}; call(G.half_737, undefined, t125637, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125635, NM(116), SITE(78938), t125636, uint32_t(2)); }); });
for (Walk t125638(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125638.next();) { const Value t125639 = listOf(t125638.now()); Value x_58555 = element(t125639, 0.0); Value y2_58556 = element(t125639, 1.0); Value q2_58557 = element(t125639, 2.0);
(void)({ const Value t125640 = P15_58549; ({ const Value t125641[] = {({ const Value t125642[] = {x_58555, y2_58556, Value(0.8)}; call(G.ov4_741, undefined, t125642, uint32_t(3)); }), q2_58557, Value(0.75)}; invoke(t125640, NM(116), SITE(78939), t125641, uint32_t(3)); }); });
}
(void)({ const Value t125643 = P15_58549; ({ const Value t125644[] = {({ const Value t125645[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125645, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125643, NM(116), SITE(78940), t125644, uint32_t(2)); }); });
Value y_58553 = ({ const Value t125646[] = {TX(8858)}; call(G.half_737, undefined, t125646, uint32_t(1)); });
(void)({ const Value t125647 = P15_58549; ({ const Value t125648[] = {y_58553, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125647, NM(116), SITE(78941), t125648, uint32_t(2)); }); });
(void)({ const Value t125649 = P15_58549; ({ const Value t125650[] = {y_58553, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125649, NM(127), SITE(78942), t125650, uint32_t(4)); }); });
(void)({ const Value t125651 = P15_58549; ({ const Value t125652[] = {y_58553, Value(0.45), TX(70), Value(0.8)}; invoke(t125651, NM(117), SITE(78943), t125652, uint32_t(4)); }); });
(void)({ const Value t125653 = P15_58549; ({ const Value t125654[] = {({ const Value t125655[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125655, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125653, NM(129), SITE(78944), t125654, uint32_t(2)); }); });
(void)({ const Value t125656 = P15_58549; ({ const Value t125657[] = {({ const Value t125658[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125658, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125656, NM(135), SITE(78945), t125657, uint32_t(4)); }); });
(void)({ const Value t125659 = P15_58549; ({ const Value t125660[] = {({ const Value t125661[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t125661, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t125659, NM(129), SITE(78946), t125660, uint32_t(2)); }); });
(void)({ const Value t125662 = P15_58549; ({ const Value t125663[] = {({ const Value t125664[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t125664, uint32_t(3)); }), TX(128)}; invoke(t125662, NM(116), SITE(78947), t125663, uint32_t(2)); }); });
(void)({ const Value t125665 = P15_58549; ({ const Value t125666[] = {({ const Value t125667[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t125667, uint32_t(3)); }), TX(70)}; invoke(t125665, NM(116), SITE(78948), t125666, uint32_t(2)); }); });
Value t_58554 = ({ const Value t125668[] = {TX(8859)}; call(G.half_737, undefined, t125668, uint32_t(1)); });
(void)({ const Value t125669 = P15_58549; ({ const Value t125670[] = {t_58554}; invoke(t125669, NM(116), SITE(78949), t125670, uint32_t(1)); }); });
(void)({ const Value t125671 = P15_58549; ({ const Value t125672[] = {t_58554, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t125671, NM(127), SITE(78950), t125672, uint32_t(4)); }); });
(void)({ const Value t125673 = P15_58549; ({ const Value t125674[] = {t_58554, Value(0.45), TX(123), Value(0.7)}; invoke(t125673, NM(117), SITE(78951), t125674, uint32_t(4)); }); });
return undefined;
}
// rear 28071
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58746 = c[0]; 
(void)({ const Value t126399[] = {P15_58746, glue({TX(8960)})}; call(G.draw_786, undefined, t126399, uint32_t(2)); });
{ double y_58747 = 47.0;
for (; (y_58747 < 64.0); (void)(y_58747 = (y_58747 + 1.9))) {
(void)({ const Value t126401 = P15_58746; ({ const Value t126402[] = {glue({TX(8961), ({ const Value t126403[] = {Value(y_58747)}; call(G.R2_778, undefined, t126403, uint32_t(1)); }), TX(8962), ({ const Value t126404[] = {Value((y_58747 + 0.9))}; call(G.R2_778, undefined, t126404, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126401, NM(128), SITE(79236), t126402, uint32_t(4)); }); });
} }
for (Walk t126405(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126405.next();) { const Value t126406 = listOf(t126405.now()); Value x_58748 = element(t126406, 0.0); Value y_58749 = element(t126406, 1.0);
{
(void)({ const Value t126407 = P15_58746; ({ const Value t126408[] = {({ const Value t126409[] = {x_58748, y_58749, Value(3.5)}; call(G.ov4_741, undefined, t126409, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126407, NM(129), SITE(79237), t126408, uint32_t(2)); }); });
(void)({ const Value t126410 = P15_58746; ({ const Value t126411[] = {({ const Value t126412[] = {x_58748, y_58749, Value(3.5)}; call(G.ov4_741, undefined, t126412, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126410, NM(128), SITE(79238), t126411, uint32_t(4)); }); });
(void)({ const Value t126413 = P15_58746; ({ const Value t126414[] = {({ const Value t126415[] = {x_58748, y_58749, Value(3.1)}; call(G.ov4_741, undefined, t126415, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126413, NM(128), SITE(79239), t126414, uint32_t(4)); }); });
(void)({ const Value t126416 = P15_58746; ({ const Value t126417[] = {({ const Value t126418[] = {x_58748, y_58749, Value(2.7)}; call(G.ov4_741, undefined, t126418, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126416, NM(129), SITE(79240), t126417, uint32_t(2)); }); });
}
}
(void)({ const Value t126419[] = {P15_58746, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126419, uint32_t(4)); });
(void)({ const Value t126420[] = {P15_58746, glue({TX(8963)})}; call(G.draw_786, undefined, t126420, uint32_t(2)); });
(void)({ const Value t126421 = P15_58746; ({ const Value t126422[] = {TX(8964), Value(0.8), TX(92), Value(0.12)}; invoke(t126421, NM(128), SITE(79241), t126422, uint32_t(4)); }); });
(void)({ const Value t126423[] = {P15_58746, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126423, uint32_t(5)); });
return undefined;
}
// dash 28146
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58753 = c[0]; 
(void)({ const Value t126442 = P15_58753; ({ const Value t126443[] = {({ const Value t126444[] = {TX(8972)}; call(G.half_737, undefined, t126444, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126442, NM(116), SITE(79246), t126443, uint32_t(2)); }); });
Value in__58754 = ({ const Value t126445[] = {TX(8973)}; call(G.shut_739, undefined, t126445, uint32_t(1)); });
(void)({ const Value t126446 = P15_58753; ({ const Value t126447[] = {in__58754, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126446, NM(129), SITE(79247), t126447, uint32_t(2)); }); });
(void)({ const Value t126448 = P15_58753; ({ const Value t126449[] = {in__58754, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126448, NM(135), SITE(79248), t126449, uint32_t(4)); }); });
(void)({ const Value t126450 = P15_58753; ({ const Value t126451[] = {in__58754, Value(0.4), TX(70), Value(0.8)}; invoke(t126450, NM(128), SITE(79249), t126451, uint32_t(4)); }); });
for (Walk t126452(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126452.next();) { const Value t126453 = listOf(t126452.now()); Value x_58759 = element(t126453, 0.0); Value y2_58760 = element(t126453, 1.0);
(void)({ const Value t126454 = P15_58753; ({ const Value t126455[] = {({ const Value t126456[] = {x_58759, y2_58760, Value(0.55)}; call(G.ov4_741, undefined, t126456, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126454, NM(129), SITE(79250), t126455, uint32_t(2)); }); });
}
Value low9_58755 = ({ const Value t126457[] = {TX(8974)}; call(G.shut_739, undefined, t126457, uint32_t(1)); });
(void)({ const Value t126458 = P15_58753; ({ const Value t126459[] = {low9_58755, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126458, NM(129), SITE(79251), t126459, uint32_t(2)); }); });
(void)({ const Value t126460[] = {P15_58753, low9_58755, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126460, uint32_t(5)); });
(void)({ const Value t126461 = P15_58753; ({ const Value t126462[] = {({ const Value t126463[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126463, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126461, NM(129), SITE(79252), t126462, uint32_t(2)); }); });
(void)({ const Value t126464 = P15_58753; ({ const Value t126465[] = {({ const Value t126466[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126466, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126464, NM(116), SITE(79253), t126465, uint32_t(2)); }); });
(void)({ const Value t126467 = P15_58753; ({ const Value t126468[] = {({ const Value t126469[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126469, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126467, NM(117), SITE(79254), t126468, uint32_t(4)); }); });
(void)({ const Value t126470 = P15_58753; ({ const Value t126471[] = {({ const Value t126472[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126472, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126470, NM(129), SITE(79255), t126471, uint32_t(2)); }); });
(void)({ const Value t126473 = P15_58753; ({ const Value t126474[] = {({ const Value t126475[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126475, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126473, NM(128), SITE(79256), t126474, uint32_t(4)); }); });
(void)({ const Value t126476 = P15_58753; ({ const Value t126477[] = {({ const Value t126478[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126478, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126476, NM(116), SITE(79257), t126477, uint32_t(2)); }); });
(void)({ const Value t126479 = P15_58753; ({ const Value t126480[] = {({ const Value t126481[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126481, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126479, NM(127), SITE(79258), t126480, uint32_t(4)); }); });
(void)({ const Value t126482 = P15_58753; ({ const Value t126483[] = {({ const Value t126484[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126484, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126482, NM(117), SITE(79259), t126483, uint32_t(4)); }); });
(void)({ const Value t126485 = P15_58753; ({ const Value t126486[] = {({ const Value t126487[] = {TX(8975)}; call(G.run2_740, undefined, t126487, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126485, NM(117), SITE(79260), t126486, uint32_t(4)); }); });
(void)({ const Value t126488 = P15_58753; ({ const Value t126489[] = {({ const Value t126490[] = {TX(8976)}; call(G.run2_740, undefined, t126490, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126488, NM(117), SITE(79261), t126489, uint32_t(4)); }); });
(void)({ const Value t126491 = P15_58753; ({ const Value t126492[] = {TX(8977), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126491, NM(117), SITE(79262), t126492, uint32_t(4)); }); });
(void)({ const Value t126493 = P15_58753; ({ const Value t126494[] = {({ const Value t126495[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126495, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126493, NM(129), SITE(79263), t126494, uint32_t(2)); }); });
(void)({ const Value t126496[] = {P15_58753, ({ const Value t126497[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126497, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126496, uint32_t(5)); });
Value y_58756 = ({ const Value t126498[] = {TX(8978)}; call(G.half_737, undefined, t126498, uint32_t(1)); });
(void)({ const Value t126499 = P15_58753; ({ const Value t126500[] = {y_58756, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126499, NM(116), SITE(79264), t126500, uint32_t(2)); }); });
(void)({ const Value t126501 = P15_58753; ({ const Value t126502[] = {y_58756, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126501, NM(127), SITE(79265), t126502, uint32_t(4)); }); });
(void)({ const Value t126503 = P15_58753; ({ const Value t126504[] = {y_58756, Value(0.4), TX(70), Value(0.8)}; invoke(t126503, NM(117), SITE(79266), t126504, uint32_t(4)); }); });
(void)({ const Value t126505 = P15_58753; ({ const Value t126506[] = {({ const Value t126507[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126507, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126505, NM(129), SITE(79267), t126506, uint32_t(2)); }); });
(void)({ const Value t126508 = P15_58753; ({ const Value t126509[] = {({ const Value t126510[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126510, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126508, NM(128), SITE(79268), t126509, uint32_t(4)); }); });

(void)({ const Value t126511 = P15_58753; ({ const Value t126512[] = {f8839(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126511, NM(129), SITE(79269), t126512, uint32_t(2)); }); });
(void)({ const Value t126513 = P15_58753; ({ const Value t126514[] = {f8839(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126513, NM(128), SITE(79270), t126514, uint32_t(4)); }); });
(void)({ const Value t126515 = P15_58753; ({ const Value t126516[] = {({ const Value t126517[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126517, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126515, NM(116), SITE(79271), t126516, uint32_t(2)); }); });
(void)({ const Value t126518 = P15_58753; ({ const Value t126519[] = {({ const Value t126520[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126520, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126518, NM(127), SITE(79272), t126519, uint32_t(4)); }); });
(void)({ const Value t126521 = P15_58753; ({ const Value t126522[] = {({ const Value t126523[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126523, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126521, NM(117), SITE(79273), t126522, uint32_t(4)); }); });
(void)({ const Value t126524 = P15_58753; ({ const Value t126525[] = {({ const Value t126526[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126526, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126524, NM(116), SITE(79274), t126525, uint32_t(2)); }); });
(void)({ const Value t126527 = P15_58753; ({ const Value t126528[] = {({ const Value t126529[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126529, uint32_t(3)); }), TX(70)}; invoke(t126527, NM(116), SITE(79275), t126528, uint32_t(2)); }); });
Value t_58758 = ({ const Value t126530[] = {TX(8979)}; call(G.half_737, undefined, t126530, uint32_t(1)); });
(void)({ const Value t126531 = P15_58753; ({ const Value t126532[] = {t_58758}; invoke(t126531, NM(116), SITE(79276), t126532, uint32_t(1)); }); });
(void)({ const Value t126533 = P15_58753; ({ const Value t126534[] = {t_58758, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126533, NM(127), SITE(79277), t126534, uint32_t(4)); }); });
(void)({ const Value t126535 = P15_58753; ({ const Value t126536[] = {TX(8980), TX(165)}; invoke(t126535, NM(129), SITE(79278), t126536, uint32_t(2)); }); });
(void)({ const Value t126537 = P15_58753; ({ const Value t126538[] = {t_58758, Value(0.45), TX(123), Value(0.7)}; invoke(t126537, NM(117), SITE(79279), t126538, uint32_t(4)); }); });
(void)({ const Value t126539 = P15_58753; ({ const Value t126540[] = {({ const Value t126541[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126541, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126539, NM(116), SITE(79280), t126540, uint32_t(2)); }); });
(void)({ const Value t126542 = P15_58753; ({ const Value t126543[] = {({ const Value t126544[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126544, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126542, NM(127), SITE(79281), t126543, uint32_t(4)); }); });
(void)({ const Value t126545 = P15_58753; ({ const Value t126546[] = {({ const Value t126547[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126547, uint32_t(4)); }), TX(120)}; invoke(t126545, NM(116), SITE(79282), t126546, uint32_t(2)); }); });
(void)({ const Value t126548 = P15_58753; ({ const Value t126549[] = {({ const Value t126550[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126550, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126548, NM(117), SITE(79283), t126549, uint32_t(4)); }); });
(void)({ const Value t126551 = P15_58753; ({ const Value t126552[] = {({ const Value t126553[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126553, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126551, NM(116), SITE(79284), t126552, uint32_t(2)); }); });
(void)({ const Value t126554 = P15_58753; ({ const Value t126555[] = {({ const Value t126556[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126556, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126554, NM(127), SITE(79285), t126555, uint32_t(4)); }); });
(void)({ const Value t126557 = P15_58753; ({ const Value t126558[] = {({ const Value t126559[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126559, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126557, NM(117), SITE(79286), t126558, uint32_t(4)); }); });
return undefined;
}
// function 28175
Value w8840(const Call& c) { Globals& G = *now_; (void)c;   const double x_58761 = num(c.fn->held_()[0]); const double r4_58763 = num(c.fn->held_()[1]); const double y2_58762 = num(c.fn->held_()[2]); const double q2_58764 = num(c.fn->held_()[3]);  Value i_58765 = c[0]; 
return glue({({ const Value t126564[] = {Value((x_58761 + (r4_58763 * std::cos(((num(i_58765) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126564, uint32_t(1)); }), TX(1), ({ const Value t126565[] = {Value((y2_58762 + ((r4_58763 * q2_58764) * std::sin(((num(i_58765) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126565, uint32_t(1)); })});
}
// v 28416
Value f8861(double x_58877, double y_58878, double w_58879, double h4_58880, Value P15_58875) { Globals& G = *now_; 
(void)({ const Value t126900 = P15_58875; ({ const Value t126901[] = {({ const Value t126902[] = {Value(x_58877), Value(y_58878), Value(w_58879), Value(h4_58880), Value(1.0)}; call(G.box5_806, undefined, t126902, uint32_t(5)); }), TX(70)}; invoke(t126900, NM(116), SITE(79415), t126901, uint32_t(2)); }); });
{ double i_58881 = 1.0;
for (; (i_58881 < 5.0); (i_58881 = (i_58881 + 1.0))) {
(void)({ const Value t126904 = P15_58875; ({ const Value t126905[] = {glue({TX(89), Value(((x_58877 - (w_58879 / 2.0)) + 1.0)), TX(1), Value(((y_58878 - (h4_58880 / 2.0)) + ((i_58881 * h4_58880) / 5.0))), TX(69), Value(((x_58877 + (w_58879 / 2.0)) - 1.0)), TX(1), Value(((y_58878 - (h4_58880 / 2.0)) + ((i_58881 * h4_58880) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126904, NM(117), SITE(79416), t126905, uint32_t(4)); }); });
} }
(void)({ const Value t126906 = P15_58875; ({ const Value t126907[] = {glue({TX(89), Value(x_58877), TX(1), Value(((y_58878 - (h4_58880 / 2.0)) + 1.0)), TX(2726), Value((h4_58880 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t126906, NM(117), SITE(79417), t126907, uint32_t(4)); }); });
return undefined;
}
// front 29166
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59022 = c[0]; 
Value D11_59023 = ({ const Value t128109[] = {G.F35_824}; call(G.sym_803, undefined, t128109, uint32_t(1)); });
(void)({ const Value t128110 = P15_59022; ({ const Value t128111[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128110, NM(150), SITE(79905), t128111, uint32_t(3)); }); });
(void)({ const Value t128112 = P15_59022; ({ const Value t128113[] = {D11_59023}; invoke(t128112, NM(116), SITE(79906), t128113, uint32_t(1)); }); });
(void)({ const Value t128114[] = {P15_59022, D11_59023, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128114, uint32_t(5)); });
(void)({ const Value t128115[] = {P15_59022, D11_59023, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128115, uint32_t(7)); });
Value W9_59024 = TX(9314);
(void)({ const Value t128116[] = {P15_59022, W9_59024, TX(9315), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128116, uint32_t(5)); });
(void)({ const Value t128117 = P15_59022; ({ const Value t128118[] = {TX(9316), Value(0.9), TX(70), Value(1.0)}; invoke(t128117, NM(117), SITE(79907), t128118, uint32_t(4)); }); });
(void)({ const Value t128119 = P15_59022; ({ const Value t128120[] = {TX(9317), Value(0.9), TX(70), Value(1.0)}; invoke(t128119, NM(117), SITE(79908), t128120, uint32_t(4)); }); });
Value N8_59025 = TX(9318);
(void)({ const Value t128121 = P15_59022; ({ const Value t128122[] = {N8_59025, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128121, NM(127), SITE(79909), t128122, uint32_t(4)); }); });
(void)({ const Value t128123 = P15_59022; ({ const Value t128124[] = {TX(9319), Value(0.5), TX(123), Value(0.8)}; invoke(t128123, NM(128), SITE(79910), t128124, uint32_t(4)); }); });
(void)({ const Value t128125 = P15_59022; ({ const Value t128126[] = {TX(9320), Value(1.5), TX(281), Value(0.28)}; invoke(t128125, NM(128), SITE(79911), t128126, uint32_t(4)); }); });
(void)({ const Value t128127 = P15_59022; ({ const Value t128128[] = {({ const Value t128129[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128129, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128127, NM(129), SITE(79912), t128128, uint32_t(3)); }); });
Value G22_59026 = TX(9321);
(void)({ const Value t128130 = P15_59022; ({ const Value t128131[] = {G22_59026, TX(152)}; invoke(t128130, NM(116), SITE(79913), t128131, uint32_t(2)); }); });
(void)({ const Value t128132 = P15_59022; ({ const Value t128133[] = {G22_59026, Value(0.4), TX(123), Value(0.8)}; invoke(t128132, NM(117), SITE(79914), t128133, uint32_t(4)); }); });
(void)({ const Value t128134 = P15_59022; ({ const Value t128135[] = {TX(9322), TX(70)}; invoke(t128134, NM(116), SITE(79915), t128135, uint32_t(2)); }); });
for (Walk t128136(listed({Value(67.2), Value(70.8)})); t128136.next();) { Value y_59030 = t128136.now();
(void)({ const Value t128137 = P15_59022; ({ const Value t128138[] = {glue({TX(9323), y_59030, TX(9324), add(y_59030, Value(0.5)), TX(9325), add(y_59030, Value(0.5)), TX(9326), y_59030}), Value(1.1), TX(129), Value(0.8)}; invoke(t128137, NM(117), SITE(79916), t128138, uint32_t(4)); }); });
}
Value L5_59027 = TX(9327);
(void)({ const Value t128139 = P15_59022; ({ const Value t128140[] = {L5_59027, TX(70)}; invoke(t128139, NM(129), SITE(79917), t128140, uint32_t(2)); }); });
(void)({ const Value t128141 = P15_59022; ({ const Value t128142[] = {TX(9328), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128141, NM(129), SITE(79918), t128142, uint32_t(2)); }); });
(void)({ const Value t128143 = P15_59022; ({ const Value t128144[] = {({ const Value t128145[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128145, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128143, NM(129), SITE(79919), t128144, uint32_t(2)); }); });
(void)({ const Value t128146 = P15_59022; ({ const Value t128147[] = {TX(117), ({ const Value t128148[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128148, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128146, NM(133), SITE(79920), t128147, uint32_t(3)); }); });
(void)({ const Value t128149 = P15_59022; ({ const Value t128150[] = {TX(9329), Value(0.35), TX(129), Value(0.7)}; invoke(t128149, NM(128), SITE(79921), t128150, uint32_t(4)); }); });
(void)({ const Value t128151 = P15_59022; ({ const Value t128152[] = {TX(143), TX(9330), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128151, NM(133), SITE(79922), t128152, uint32_t(3)); }); });
{ double x_59031 = 66.0;
for (; (x_59031 < 79.0); (void)(x_59031 = (x_59031 + 1.7))) {
(void)({ const Value t128154 = P15_59022; ({ const Value t128155[] = {glue({TX(89), Value(x_59031), TX(9331), Value(x_59031), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_59031 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128154, NM(128), SITE(79923), t128155, uint32_t(4)); }); });
} }
(void)({ const Value t128156 = P15_59022; ({ const Value t128157[] = {L5_59027, Value(0.45), TX(123), Value(0.8)}; invoke(t128156, NM(128), SITE(79924), t128157, uint32_t(4)); }); });
(void)({ const Value t128158 = P15_59022; ({ const Value t128159[] = {TX(9332), Value(0.4), TX(123), Value(0.6)}; invoke(t128158, NM(128), SITE(79925), t128159, uint32_t(4)); }); });
(void)({ const Value t128160 = P15_59022; ({ const Value t128161[] = {TX(9333), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128160, NM(127), SITE(79926), t128161, uint32_t(4)); }); });
Value K2_59028 = TX(9334);
(void)({ const Value t128162 = P15_59022; ({ const Value t128163[] = {K2_59028, TX(119)}; invoke(t128162, NM(129), SITE(79927), t128163, uint32_t(2)); }); });
(void)({ const Value t128164 = P15_59022; ({ const Value t128165[] = {K2_59028, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128164, NM(135), SITE(79928), t128165, uint32_t(4)); }); });
(void)({ const Value t128166 = P15_59022; ({ const Value t128167[] = {K2_59028, Value(0.4), TX(123), Value(0.7)}; invoke(t128166, NM(128), SITE(79929), t128167, uint32_t(4)); }); });
Value M7_59029 = TX(9335);
(void)({ const Value t128168 = P15_59022; ({ const Value t128169[] = {M7_59029, TX(70)}; invoke(t128168, NM(116), SITE(79930), t128169, uint32_t(2)); }); });
for (Walk t128170(listed({Value(31.6), Value(35.0)})); t128170.next();) { Value y_59032 = t128170.now();
(void)({ const Value t128171 = P15_59022; ({ const Value t128172[] = {glue({TX(9336), y_59032, TX(9337), y_59032}), Value(0.7), TX(129), Value(0.5)}; invoke(t128171, NM(117), SITE(79931), t128172, uint32_t(4)); }); });
}
(void)({ const Value t128173 = P15_59022; ({ const Value t128174[] = {M7_59029, Value(0.45), TX(123), Value(0.7)}; invoke(t128173, NM(117), SITE(79932), t128174, uint32_t(4)); }); });
(void)({ const Value t128175 = P15_59022; ({ const Value t128176[] = {({ const Value t128177[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128177, uint32_t(5)); }), TX(70)}; invoke(t128175, NM(116), SITE(79933), t128176, uint32_t(2)); }); });
(void)({ const Value t128178 = P15_59022; ({ const Value t128179[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128178, NM(136), SITE(79934), t128179, uint32_t(4)); }); });
return undefined;
}
// rear 29413
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59072 = c[0]; 
Value D11_59073 = ({ const Value t128519[] = {G.B11_827}; call(G.sym_803, undefined, t128519, uint32_t(1)); });
(void)({ const Value t128520 = P15_59072; ({ const Value t128521[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128520, NM(150), SITE(80065), t128521, uint32_t(3)); }); });
(void)({ const Value t128522[] = {P15_59072, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128522, uint32_t(4)); });
(void)({ const Value t128523 = P15_59072; ({ const Value t128524[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128523, NM(153), SITE(80066), t128524, uint32_t(3)); }); });
(void)({ const Value t128525 = P15_59072; ({ const Value t128526[] = {D11_59073}; invoke(t128525, NM(116), SITE(80067), t128526, uint32_t(1)); }); });
(void)({ const Value t128527[] = {P15_59072, D11_59073, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128527, uint32_t(5)); });
(void)({ const Value t128528[] = {P15_59072, D11_59073, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128528, uint32_t(7)); });
(void)({ const Value t128529[] = {P15_59072, D11_59073, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128529, uint32_t(7)); });
Value W9_59074 = TX(9408);
(void)({ const Value t128530[] = {P15_59072, W9_59074, TX(9409), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128530, uint32_t(6)); });
(void)({ const Value t128531 = P15_59072; ({ const Value t128532[] = {W9_59074, Value(0.5), TX(123), Value(0.7)}; invoke(t128531, NM(117), SITE(80068), t128532, uint32_t(4)); }); });
(void)({ const Value t128533 = P15_59072; ({ const Value t128534[] = {({ const Value t128535[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128535, uint32_t(4)); }), TX(70)}; invoke(t128533, NM(116), SITE(80069), t128534, uint32_t(2)); }); });
(void)({ const Value t128536 = P15_59072; ({ const Value t128537[] = {TX(9410), Value(1.2), TX(70), Value(1.0)}; invoke(t128536, NM(117), SITE(80070), t128537, uint32_t(4)); }); });
(void)({ const Value t128538 = P15_59072; ({ const Value t128539[] = {TX(9411), Value(0.8), TX(70), Value(1.0)}; invoke(t128538, NM(117), SITE(80071), t128539, uint32_t(4)); }); });
(void)({ const Value t128540 = P15_59072; ({ const Value t128541[] = {TX(9412), Value(0.5), TX(281), Value(0.5)}; invoke(t128540, NM(128), SITE(80072), t128541, uint32_t(4)); }); });
(void)({ const Value t128542 = P15_59072; ({ const Value t128543[] = {TX(9413), Value(0.5), TX(123), Value(0.8)}; invoke(t128542, NM(128), SITE(80073), t128543, uint32_t(4)); }); });
(void)({ const Value t128544 = P15_59072; ({ const Value t128545[] = {TX(9414), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128544, NM(135), SITE(80074), t128545, uint32_t(4)); }); });
(void)({ const Value t128546 = P15_59072; ({ const Value t128547[] = {({ const Value t128548[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128548, uint32_t(5)); }), TX(70)}; invoke(t128546, NM(116), SITE(80075), t128547, uint32_t(2)); }); });
(void)({ const Value t128549 = P15_59072; ({ const Value t128550[] = {TX(287), ({ const Value t128551[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128551, uint32_t(5)); })}; invoke(t128549, NM(133), SITE(80076), t128550, uint32_t(2)); }); });
(void)({ const Value t128552 = P15_59072; ({ const Value t128553[] = {({ const Value t128554[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128554, uint32_t(3)); }), TX(70)}; invoke(t128552, NM(116), SITE(80077), t128553, uint32_t(2)); }); });
(void)({ const Value t128555 = P15_59072; ({ const Value t128556[] = {({ const Value t128557[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128557, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128555, NM(116), SITE(80078), t128556, uint32_t(3)); }); });
Value T6_59075 = ({ const Value t128558[] = {TX(9415)}; call(G.sym_803, undefined, t128558, uint32_t(1)); });
(void)({ const Value t128559 = P15_59072; ({ const Value t128560[] = {T6_59075, TX(70)}; invoke(t128559, NM(116), SITE(80079), t128560, uint32_t(2)); }); });
(void)({ const Value t128561 = P15_59072; ({ const Value t128562[] = {T6_59075, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128561, NM(127), SITE(80080), t128562, uint32_t(4)); }); });
(void)({ const Value t128563 = P15_59072; ({ const Value t128564[] = {T6_59075, Value(0.5), TX(123), Value(0.8)}; invoke(t128563, NM(117), SITE(80081), t128564, uint32_t(4)); }); });
(void)({ const Value t128565 = P15_59072; ({ const Value t128566[] = {({ const Value t128567[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128567, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128565, NM(116), SITE(80082), t128566, uint32_t(2)); }); });
(void)({ const Value t128568 = P15_59072; ({ const Value t128569[] = {({ const Value t128570[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128570, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128568, NM(117), SITE(80083), t128569, uint32_t(4)); }); });
(void)({ const Value t128571 = P15_59072; ({ const Value t128572[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128571, NM(136), SITE(80084), t128572, uint32_t(4)); }); });
(void)({ const Value t128573 = P15_59072; ({ const Value t128574[] = {TX(60), TX(9416), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128573, NM(133), SITE(80085), t128574, uint32_t(3)); }); });
(void)({ const Value t128575 = P15_59072; ({ const Value t128576[] = {TX(143), TX(9417), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128575, NM(133), SITE(80086), t128576, uint32_t(3)); }); });
(void)({ const Value t128577 = P15_59072; ({ const Value t128578[] = {TX(144), TX(9418), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128577, NM(133), SITE(80087), t128578, uint32_t(3)); }); });
(void)({ const Value t128579 = P15_59072; ({ const Value t128580[] = {TX(9419), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128579, NM(135), SITE(80088), t128580, uint32_t(4)); }); });
{ double x_59077 = 37.6;
for (; (x_59077 < 60.0); (void)(x_59077 = (x_59077 + 2.4))) {
(void)({ const Value t128582 = P15_59072; ({ const Value t128583[] = {glue({TX(89), Value(x_59077), TX(9420)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128582, NM(128), SITE(80089), t128583, uint32_t(4)); }); });
} }
(void)({ const Value t128584 = P15_59072; ({ const Value t128585[] = {TX(9421), Value(0.45), TX(123), Value(0.55)}; invoke(t128584, NM(117), SITE(80090), t128585, uint32_t(4)); }); });
Value S44_59076 = TX(9422);
(void)({ const Value t128586 = P15_59072; ({ const Value t128587[] = {S44_59076, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128586, NM(127), SITE(80091), t128587, uint32_t(4)); }); });
(void)({ const Value t128588 = P15_59072; ({ const Value t128589[] = {TX(9423), Value(0.5), TX(123), Value(0.5)}; invoke(t128588, NM(117), SITE(80092), t128589, uint32_t(4)); }); });
(void)({ const Value t128590 = P15_59072; ({ const Value t128591[] = {TX(9424), Value(0.5), TX(123), Value(0.5)}; invoke(t128590, NM(117), SITE(80093), t128591, uint32_t(4)); }); });
(void)({ const Value t128592 = P15_59072; ({ const Value t128593[] = {S44_59076, Value(0.4), TX(123), Value(0.6)}; invoke(t128592, NM(117), SITE(80094), t128593, uint32_t(4)); }); });
return undefined;
}
// function 29789
Value w8924(const Call& c) { (void)c;     Value __59224 = c[0]; Value x_59225 = c[1]; Value y_59226 = c[2]; 
return glue({Value((-num(x_59225))), TX(1), y_59226});
}
// knob 29825
Value w8929(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59254 = c[0]; Value x_59255 = c[1]; Value y_59256 = c[2]; Value r4_59257 = c[3]; Value t129239 = c[4]; if (t129239.undef()) t129239 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59258 = t129239; 
(void)({ const Value t129240 = P15_59254; ({ const Value t129241[] = {({ const Value t129242[] = {x_59255, y_59256, r4_59257}; call(G.el_838, undefined, t129242, uint32_t(3)); }), TX(70)}; invoke(t129240, NM(116), SITE(80362), t129241, uint32_t(2)); }); });
(void)({ const Value t129243 = P15_59254; ({ const Value t129244[] = {({ const Value t129245[] = {x_59255, y_59256, Value((num(r4_59257) * 0.8))}; call(G.el_838, undefined, t129245, uint32_t(3)); }), col_59258}; invoke(t129243, NM(116), SITE(80363), t129244, uint32_t(2)); }); });
(void)({ const Value t129246 = P15_59254; ({ const Value t129247[] = {glue({TX(89), x_59255, TX(1), add(y_59256, Value((num(r4_59257) * 0.2))), TX(69), x_59255, TX(1), add(y_59256, Value((num(r4_59257) * 0.75)))}), Value((num(r4_59257) * 0.18)), TX(152), Value(0.8)}; invoke(t129246, NM(117), SITE(80364), t129247, uint32_t(4)); }); });
return undefined;
}
// front 31224
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59566 = c[0]; 
(void)({ const Value t131666 = P15_59566; ({ const Value t131667[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t131666, NM(150), SITE(81295), t131667, uint32_t(3)); }); });
(void)({ const Value t131668 = P15_59566; ({ const Value t131669[] = {TX(10022), TX(70)}; invoke(t131668, NM(116), SITE(81296), t131669, uint32_t(2)); }); });
Value w_59567 = TX(10023);
(void)({ const Value t131670 = P15_59566; ({ const Value t131671[] = {w_59567, TX(120)}; invoke(t131670, NM(129), SITE(81297), t131671, uint32_t(2)); }); });
(void)({ const Value t131672[] = {P15_59566, w_59567, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131672, uint32_t(5)); });
(void)({ const Value t131673 = P15_59566; ({ const Value t131674[] = {w_59567, Value(0.45), TX(123), Value(0.6)}; invoke(t131673, NM(128), SITE(81298), t131674, uint32_t(4)); }); });
Value O2_59568 = ({ const Value t131675[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull2_835, undefined, t131675, uint32_t(1)); });
(void)({ const Value t131676[] = {P15_59566, O2_59568, Value(92.5), Value(115.0), made(SHAPE(1470), {Value(0.45), Value(0.25)})}; call(G.shell2_839, undefined, t131676, uint32_t(5)); });
(void)({ const Value t131677 = P15_59566; ({ const Value t131678[] = {O2_59568, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.5)}), listed({Value(0.8), TX(113), Value(0.7)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t131677, NM(127), SITE(81299), t131678, uint32_t(4)); }); });
(void)({ const Value t131679[] = {P15_59566, ({ const Value t131680[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull2_835, undefined, t131680, uint32_t(1)); }), ({ const Value t131681[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull2_835, undefined, t131681, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane4_840, undefined, t131679, uint32_t(5)); });
(void)({ const Value t131682 = P15_59566; ({ const Value t131683[] = {({ const Value t131684[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull2_835, undefined, t131684, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131682, NM(116), SITE(81300), t131683, uint32_t(2)); }); });
(void)({ const Value t131685 = P15_59566; ({ const Value t131686[] = {({ const Value t131687[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131687, uint32_t(1)); }), TX(120)}; invoke(t131685, NM(116), SITE(81301), t131686, uint32_t(2)); }); });
(void)({ const Value t131688 = P15_59566; ({ const Value t131689[] = {({ const Value t131690[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131690, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t131688, NM(117), SITE(81302), t131689, uint32_t(4)); }); });
(void)({ const Value t131691 = P15_59566; ({ const Value t131692[] = {TX(10024), TX(70)}; invoke(t131691, NM(116), SITE(81303), t131692, uint32_t(2)); }); });
(void)({ const Value t131693 = P15_59566; ({ const Value t131694[] = {TX(10025), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t131693, NM(117), SITE(81304), t131694, uint32_t(4)); }); });
(void)({ const Value t131695 = P15_59566; ({ const Value t131696[] = {TX(10026), Value(0.45), TX(123), Value(0.7)}; invoke(t131695, NM(117), SITE(81305), t131696, uint32_t(4)); }); });
(void)({ const Value t131697 = P15_59566; ({ const Value t131698[] = {TX(10027), Value(0.5), TX(281), Value(0.3)}; invoke(t131697, NM(128), SITE(81306), t131698, uint32_t(4)); }); });
Value L5_59569 = TX(10028);
(void)({ const Value t131699 = P15_59566; ({ const Value t131700[] = {L5_59569, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t131699, NM(129), SITE(81307), t131700, uint32_t(2)); }); });
(void)({ const Value t131701 = P15_59566; ({ const Value t131702[] = {L5_59569, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t131701, NM(135), SITE(81308), t131702, uint32_t(4)); }); });
(void)({ const Value t131703 = P15_59566; ({ const Value t131704[] = {TX(10029), Value(1.3), TX(70), Value(0.9)}; invoke(t131703, NM(128), SITE(81309), t131704, uint32_t(4)); }); });
(void)({ const Value t131705 = P15_59566; ({ const Value t131706[] = {({ const Value t131707[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_838, undefined, t131707, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131705, NM(129), SITE(81310), t131706, uint32_t(2)); }); });
(void)({ const Value t131708 = P15_59566; ({ const Value t131709[] = {TX(117), ({ const Value t131710[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_838, undefined, t131710, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t131708, NM(133), SITE(81311), t131709, uint32_t(3)); }); });
(void)({ const Value t131711 = P15_59566; ({ const Value t131712[] = {({ const Value t131713[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_838, undefined, t131713, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131711, NM(129), SITE(81312), t131712, uint32_t(2)); }); });
(void)({ const Value t131714 = P15_59566; ({ const Value t131715[] = {({ const Value t131716[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_837, undefined, t131716, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t131714, NM(129), SITE(81313), t131715, uint32_t(2)); }); });
for (Walk t131717(listed({Value(65.6), Value(68.0)})); t131717.next();) { Value x_59572 = t131717.now();
for (Walk t131718(listed({Value(58.0), Value(60.8)})); t131718.next();) { Value y_59573 = t131718.now();
(void)({ const Value t131719 = P15_59566; ({ const Value t131720[] = {({ const Value t131721[] = {x_59572, y_59573, Value(0.8)}; call(G.el_838, undefined, t131721, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t131719, NM(129), SITE(81314), t131720, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t131722[] = {P15_59566, TX(117)}; call(G.on_841, undefined, t131722, uint32_t(2)); }))) {
{
(void)({ const Value t131723 = P15_59566; ({ const Value t131724[] = {({ const Value t131725[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_838, undefined, t131725, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t131723, NM(129), SITE(81315), t131724, uint32_t(3)); }); });
(void)({ const Value t131726 = P15_59566; ({ const Value t131727[] = {({ const Value t131728[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_838, undefined, t131728, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t131726, NM(129), SITE(81316), t131727, uint32_t(3)); }); });
}
}
(void)({ const Value t131729 = P15_59566; ({ const Value t131730[] = {TX(7020), ({ const Value t131731[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_852, undefined, t131731, uint32_t(6)); })}; invoke(t131729, NM(133), SITE(81317), t131730, uint32_t(2)); }); });
(void)({ const Value t131732 = P15_59566; ({ const Value t131733[] = {TX(7020), ({ const Value t131734[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_852, undefined, t131734, uint32_t(6)); })}; invoke(t131732, NM(133), SITE(81318), t131733, uint32_t(2)); }); });
(void)({ const Value t131735 = P15_59566; ({ const Value t131736[] = {TX(143), ({ const Value t131737[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_852, undefined, t131737, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131735, NM(133), SITE(81319), t131736, uint32_t(3)); }); });
(void)({ const Value t131738 = P15_59566; ({ const Value t131739[] = {TX(143), ({ const Value t131740[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_852, undefined, t131740, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131738, NM(133), SITE(81320), t131739, uint32_t(3)); }); });
(void)({ const Value t131741 = P15_59566; ({ const Value t131742[] = {TX(10030), TX(92), Value(0.2)}; invoke(t131741, NM(129), SITE(81321), t131742, uint32_t(3)); }); });
(void)({ const Value t131743 = P15_59566; ({ const Value t131744[] = {L5_59569, Value(0.45), TX(70), Value(0.8)}; invoke(t131743, NM(128), SITE(81322), t131744, uint32_t(4)); }); });
(void)({ const Value t131745 = P15_59566; ({ const Value t131746[] = {TX(10031), TX(281), Value(0.7)}; invoke(t131745, NM(129), SITE(81323), t131746, uint32_t(3)); }); });
Value m3_59570 = TX(10032);
(void)({ const Value t131747 = P15_59566; ({ const Value t131748[] = {m3_59570, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131747, NM(116), SITE(81324), t131748, uint32_t(2)); }); });
(void)({ const Value t131749 = P15_59566; ({ const Value t131750[] = {m3_59570, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131749, NM(127), SITE(81325), t131750, uint32_t(4)); }); });
Value d_59571 = TX(10033);
(void)({ const Value t131751 = P15_59566; ({ const Value t131752[] = {d_59571, TX(70)}; invoke(t131751, NM(129), SITE(81326), t131752, uint32_t(2)); }); });
{ double x_59574 = 46.0;
for (; (x_59574 < 74.0); (void)(x_59574 = (x_59574 + 1.3))) {
(void)({ const Value t131754 = P15_59566; ({ const Value t131755[] = {glue({TX(89), Value(x_59574), TX(10034), Value(x_59574), TX(10035)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t131754, NM(128), SITE(81327), t131755, uint32_t(4)); }); });
} }
(void)({ const Value t131756 = P15_59566; ({ const Value t131757[] = {TX(10036), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131756, NM(128), SITE(81328), t131757, uint32_t(4)); }); });
(void)({ const Value t131758 = P15_59566; ({ const Value t131759[] = {m3_59570, Value(0.5), TX(123), Value(0.8)}; invoke(t131758, NM(117), SITE(81329), t131759, uint32_t(4)); }); });
(void)({ const Value t131760 = P15_59566; ({ const Value t131761[] = {TX(10037), TX(281), Value(0.5)}; invoke(t131760, NM(129), SITE(81330), t131761, uint32_t(3)); }); });
(void)({ const Value t131762 = P15_59566; ({ const Value t131763[] = {TX(10038), Value(0.4), TX(123), Value(0.7)}; invoke(t131762, NM(128), SITE(81331), t131763, uint32_t(4)); }); });
return undefined;
}
// dash 33317
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60157 = c[0]; 
(void)({ const Value t135228 = P15_60157; ({ const Value t135229[] = {({ const Value t135230[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135230, uint32_t(5)); }), TX(70)}; invoke(t135228, NM(116), SITE(82691), t135229, uint32_t(2)); }); });
(void)({ const Value t135231 = P15_60157; ({ const Value t135232[] = {({ const Value t135233[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135233, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135231, NM(127), SITE(82692), t135232, uint32_t(4)); }); });
(void)({ const Value t135234 = P15_60157; ({ const Value t135235[] = {({ const Value t135236[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135236, uint32_t(4)); }), TX(70)}; invoke(t135234, NM(116), SITE(82693), t135235, uint32_t(2)); }); });
Value d_60158 = ({ const Value t135237[] = {TX(10728)}; call(G.shut_739, undefined, t135237, uint32_t(1)); });
(void)({ const Value t135238 = P15_60157; ({ const Value t135239[] = {d_60158, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135238, NM(116), SITE(82694), t135239, uint32_t(2)); }); });
(void)({ const Value t135240 = P15_60157; ({ const Value t135241[] = {d_60158, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135240, NM(127), SITE(82695), t135241, uint32_t(4)); }); });
for (Walk t135242(listed({Value(46.0), Value(86.0)})); t135242.next();) { Value x_60160 = t135242.now();
{
(void)({ const Value t135243 = P15_60157; ({ const Value t135244[] = {({ const Value t135245[] = {x_60160, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135245, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135243, NM(117), SITE(82696), t135244, uint32_t(4)); }); });
(void)({ const Value t135246 = P15_60157; ({ const Value t135247[] = {({ const Value t135248[] = {x_60160, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135248, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135246, NM(116), SITE(82697), t135247, uint32_t(3)); }); });
}
}
(void)({ const Value t135249 = P15_60157; ({ const Value t135250[] = {({ const Value t135251[] = {TX(10729)}; call(G.shut_739, undefined, t135251, uint32_t(1)); }), TX(70)}; invoke(t135249, NM(116), SITE(82698), t135250, uint32_t(2)); }); });
(void)({ const Value t135252 = P15_60157; ({ const Value t135253[] = {({ const Value t135254[] = {TX(10730)}; call(G.shut_739, undefined, t135254, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135252, NM(127), SITE(82699), t135253, uint32_t(4)); }); });
(void)({ const Value t135255 = P15_60157; ({ const Value t135256[] = {TX(10731), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135255, NM(117), SITE(82700), t135256, uint32_t(4)); }); });
(void)({ const Value t135257 = P15_60157; ({ const Value t135258[] = {TX(10732), Value(0.6), TX(70), Value(0.7)}; invoke(t135257, NM(117), SITE(82701), t135258, uint32_t(4)); }); });
(void)({ const Value t135259 = P15_60157; ({ const Value t135260[] = {({ const Value t135261[] = {TX(10733)}; call(G.shut_739, undefined, t135261, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135259, NM(127), SITE(82702), t135260, uint32_t(4)); }); });
(void)({ const Value t135262 = P15_60157; ({ const Value t135263[] = {({ const Value t135264[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135264, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135262, NM(116), SITE(82703), t135263, uint32_t(2)); }); });
(void)({ const Value t135265 = P15_60157; ({ const Value t135266[] = {({ const Value t135267[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135267, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135265, NM(117), SITE(82704), t135266, uint32_t(4)); }); });
(void)({ const Value t135268 = P15_60157; ({ const Value t135269[] = {({ const Value t135270[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135270, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135268, NM(116), SITE(82705), t135269, uint32_t(2)); }); });
for (Walk t135271(listed({Value(40.4), Value(54.8)})); t135271.next();) { Value x_60161 = t135271.now();
(void)({ const Value t135272 = P15_60157; ({ const Value t135273[] = {({ const Value t135274[] = {x_60161, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135274, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135272, NM(116), SITE(82706), t135273, uint32_t(2)); }); });
}
(void)({ const Value t135275 = P15_60157; ({ const Value t135276[] = {({ const Value t135277[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135277, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135275, NM(116), SITE(82707), t135276, uint32_t(2)); }); });
for (Walk t135278(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135278.next();) { const Value t135279 = listOf(t135278.now()); Value y_60162 = element(t135279, 0.0); Value x_60163 = element(t135279, 1.0);
{
(void)({ const Value t135280 = P15_60157; ({ const Value t135281[] = {glue({TX(10734), y_60162, TX(10735)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135280, NM(117), SITE(82708), t135281, uint32_t(3)); }); });
(void)({ const Value t135282 = P15_60157; ({ const Value t135283[] = {({ const Value t135284[] = {x_60163, Value((num(y_60162) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135284, uint32_t(5)); }), TX(152)}; invoke(t135282, NM(116), SITE(82709), t135283, uint32_t(2)); }); });
}
}
for (Walk t135285(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135285.next();) { Value x_60164 = t135285.now();
{
(void)({ const Value t135286 = P15_60157; ({ const Value t135287[] = {({ const Value t135288[] = {x_60164, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135288, uint32_t(3)); }), TX(70)}; invoke(t135286, NM(116), SITE(82710), t135287, uint32_t(2)); }); });
(void)({ const Value t135289 = P15_60157; ({ const Value t135290[] = {({ const Value t135291[] = {x_60164, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135291, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135289, NM(117), SITE(82711), t135290, uint32_t(3)); }); });
(void)({ const Value t135292 = P15_60157; ({ const Value t135293[] = {({ const Value t135294[] = {x_60164, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135294, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135292, NM(116), SITE(82712), t135293, uint32_t(3)); }); });
}
}
(void)({ const Value t135295[] = {P15_60157, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135295, uint32_t(7)); });
(void)({ const Value t135296[] = {P15_60157, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135296, uint32_t(7)); });
Value h4_60159 = ({ const Value t135297[] = {TX(10736)}; call(G.shut_739, undefined, t135297, uint32_t(1)); });
(void)({ const Value t135298 = P15_60157; ({ const Value t135299[] = {h4_60159, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135298, NM(116), SITE(82713), t135299, uint32_t(2)); }); });
(void)({ const Value t135300 = P15_60157; ({ const Value t135301[] = {h4_60159, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135300, NM(127), SITE(82714), t135301, uint32_t(4)); }); });
(void)({ const Value t135302 = P15_60157; ({ const Value t135303[] = {({ const Value t135304[] = {TX(10737)}; call(G.shut_739, undefined, t135304, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135302, NM(127), SITE(82715), t135303, uint32_t(4)); }); });
(void)({ const Value t135305 = P15_60157; ({ const Value t135306[] = {({ const Value t135307[] = {TX(10738)}; call(G.run2_740, undefined, t135307, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135305, NM(117), SITE(82716), t135306, uint32_t(4)); }); });
(void)({ const Value t135308 = P15_60157; ({ const Value t135309[] = {({ const Value t135310[] = {TX(10739)}; call(G.shut_739, undefined, t135310, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135308, NM(127), SITE(82717), t135309, uint32_t(4)); }); });
(void)({ const Value t135311 = P15_60157; ({ const Value t135312[] = {({ const Value t135313[] = {TX(10740)}; call(G.run2_740, undefined, t135313, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135311, NM(117), SITE(82718), t135312, uint32_t(4)); }); });
(void)({ const Value t135314 = P15_60157; ({ const Value t135315[] = {({ const Value t135316[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135316, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135314, NM(127), SITE(82719), t135315, uint32_t(4)); }); });
(void)({ const Value t135317 = P15_60157; ({ const Value t135318[] = {({ const Value t135319[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135319, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135317, NM(116), SITE(82720), t135318, uint32_t(3)); }); });
return undefined;
}
// rear 34462
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60400 = c[0]; 
Value T6_60401 = ({ const Value t137514[] = {P15_60400}; call(G.top_909, undefined, t137514, uint32_t(1)); });
(void)({ const Value t137515 = P15_60400; ({ const Value t137516[] = {({ const Value t137517[] = {TX(11122)}; call(G.half_737, undefined, t137517, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137515, NM(116), SITE(83471), t137516, uint32_t(2)); }); });
(void)({ const Value t137518 = P15_60400; ({ const Value t137519[] = {Value(80.2), Value(36.0), Value(33.7)}; invoke(t137518, NM(150), SITE(83472), t137519, uint32_t(3)); }); });
for (Walk t137520(listed({Value(1.0), Value((-1.0))})); t137520.next();) { Value s2_60407 = t137520.now();
{
Value d_60408 = ({ const Value t137521[] = {glue({Value((num(s2_60407) * 13.0)), TX(11123), Value((num(s2_60407) * 26.0)), TX(11124), Value((num(s2_60407) * 58.0)), TX(11125), Value((num(s2_60407) * 60.0)), TX(11126), Value((num(s2_60407) * 56.0)), TX(11127)})}; call(G.shut_739, undefined, t137521, uint32_t(1)); });
(void)({ const Value t137522 = P15_60400; ({ const Value t137523[] = {d_60408, Value(16.0), Value(60.0), listed({listed({Value(0.0), listed({Value(10.0), Value(11.0), Value(12.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(16.0), Value(18.0), Value(20.0)})})})}; invoke(t137522, NM(127), SITE(83473), t137523, uint32_t(4)); }); });
}
}
(void)({ const Value t137524 = P15_60400; ({ const Value t137525[] = {TX(11128), Value(5.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(1.0)}; invoke(t137524, NM(128), SITE(83474), t137525, uint32_t(4)); }); });
(void)({ const Value t137526 = P15_60400; ({ const Value t137527[] = {TX(11129), Value(1.2), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.6)}; invoke(t137526, NM(128), SITE(83475), t137527, uint32_t(4)); }); });
(void)({ const Value t137528 = P15_60400; ({ const Value t137529[] = {TX(11130), Value(2.4), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137528, NM(128), SITE(83476), t137529, uint32_t(4)); }); });
(void)({ const Value t137530 = P15_60400; ({ const Value t137531[] = {TX(11131), Value(1.6), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(1.0)}; invoke(t137530, NM(128), SITE(83477), t137531, uint32_t(4)); }); });
(void)({ const Value t137532 = P15_60400; ({ const Value t137533[] = {TX(11132), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t137532, NM(128), SITE(83478), t137533, uint32_t(4)); }); });
Value G22_60402 = ({ const Value t137534[] = {TX(11133)}; call(G.half_737, undefined, t137534, uint32_t(1)); });
(void)({ const Value t137535 = P15_60400; ({ const Value t137536[] = {G22_60402, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137535, NM(116), SITE(83479), t137536, uint32_t(2)); }); });
(void)({ const Value t137537 = P15_60400; ({ const Value t137538[] = {G22_60402, Value(13.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137537, NM(127), SITE(83480), t137538, uint32_t(4)); }); });
(void)({ const Value t137539 = P15_60400; ({ const Value t137540[] = {G22_60402, Value(0.5), TX(70), Value(0.8)}; invoke(t137539, NM(117), SITE(83481), t137540, uint32_t(4)); }); });
(void)({ const Value t137541 = P15_60400; ({ const Value t137542[] = {({ const Value t137543[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137543, uint32_t(4)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137541, NM(116), SITE(83482), t137542, uint32_t(2)); }); });
(void)({ const Value t137544 = P15_60400; ({ const Value t137545[] = {({ const Value t137546[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137546, uint32_t(4)); }), Value((-3.0)), Value(3.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137544, NM(131), SITE(83483), t137545, uint32_t(4)); }); });
Value Q6_60403 = ({ const Value t137547[] = {Value((-10.4)), Value(58.4), Value(20.8), Value(4.8), Value(2.3)}; call(G.box4_742, undefined, t137547, uint32_t(5)); });
(void)({ const Value t137548 = P15_60400; ({ const Value t137549[] = {Q6_60403, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137548, NM(116), SITE(83484), t137549, uint32_t(2)); }); });
(void)({ const Value t137550 = P15_60400; ({ const Value t137551[] = {Q6_60403, Value(58.0), Value(63.2), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t137550, NM(127), SITE(83485), t137551, uint32_t(4)); }); });
(void)({ const Value t137552 = P15_60400; ({ const Value t137553[] = {({ const Value t137554[] = {Value(0.0), Value(45.0), Value(4.4)}; call(G.ov4_741, undefined, t137554, uint32_t(3)); }), TX(70)}; invoke(t137552, NM(116), SITE(83486), t137553, uint32_t(2)); }); });
(void)({ const Value t137555 = P15_60400; ({ const Value t137556[] = {TX(1798), ({ const Value t137557[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137557, uint32_t(3)); }), listed({Value(224.0), Value(58.0), Value(48.0)})}; invoke(t137555, NM(133), SITE(83487), t137556, uint32_t(3)); }); });
(void)({ const Value t137558 = P15_60400; ({ const Value t137559[] = {({ const Value t137560[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137560, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(20.0), Value(20.0)}), Value(0.8)}; invoke(t137558, NM(117), SITE(83488), t137559, uint32_t(4)); }); });
Value C7_60404 = ({ const Value t137561[] = {TX(11134)}; call(G.shut_739, undefined, t137561, uint32_t(1)); });
(void)({ const Value t137562 = P15_60400; ({ const Value t137563[] = {C7_60404, TX(120)}; invoke(t137562, NM(129), SITE(83489), t137563, uint32_t(2)); }); });
(void)({ const Value t137564 = P15_60400; ({ const Value t137565[] = {C7_60404, Value(28.0), Value(66.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t137564, NM(135), SITE(83490), t137565, uint32_t(4)); }); });
(void)({ const Value t137566 = P15_60400; ({ const Value t137567[] = {({ const Value t137568[] = {TX(11135)}; call(G.run2_740, undefined, t137568, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137566, NM(128), SITE(83491), t137567, uint32_t(4)); }); });
(void)({ const Value t137569 = P15_60400; ({ const Value t137570[] = {({ const Value t137571[] = {Value(70.0), Value(56.6), Value(19.8), Value(7.8), Value(1.8)}; call(G.box4_742, undefined, t137571, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137569, NM(129), SITE(83492), t137570, uint32_t(2)); }); });
(void)({ const Value t137572 = P15_60400; ({ const Value t137573[] = {TX(143), ({ const Value t137574[] = {Value(80.6), Value(57.2), Value(8.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137574, uint32_t(5)); }), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t137572, NM(133), SITE(83493), t137573, uint32_t(3)); }); });
(void)({ const Value t137575 = P15_60400; ({ const Value t137576[] = {TX(60), ({ const Value t137577[] = {Value(70.6), Value(57.2), Value(10.0), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137577, uint32_t(5)); }), listed({Value(186.0), Value(28.0), Value(30.0)})}; invoke(t137575, NM(133), SITE(83494), t137576, uint32_t(3)); }); });
(void)({ const Value t137578 = P15_60400; ({ const Value t137579[] = {TX(11136), Value(0.3), TX(70), Value(0.6)}; invoke(t137578, NM(128), SITE(83495), t137579, uint32_t(4)); }); });
(void)({ const Value t137580 = P15_60400; ({ const Value t137581[] = {({ const Value t137582[] = {Value(70.6), Value(57.2), Value(18.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137582, uint32_t(5)); }), Value(57.0), Value(64.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137580, NM(135), SITE(83496), t137581, uint32_t(4)); }); });
Value D11_60405 = ({ const Value t137583[] = {TX(11137)}; call(G.half_737, undefined, t137583, uint32_t(1)); });
(void)({ const Value t137584 = P15_60400; ({ const Value t137585[] = {D11_60405, T6_60401}; invoke(t137584, NM(116), SITE(83497), t137585, uint32_t(2)); }); });
(void)({ const Value t137586 = P15_60400; ({ const Value t137587[] = {D11_60405, Value(65.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.12), TX(70), Value(0.16)}), listed({Value(0.34), TX(70), Value(0.02)}), listed({Value(0.4), TX(92), Value(0.12)}), listed({Value(0.46), TX(70), Value(0.1)}), listed({Value(0.7), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t137586, NM(127), SITE(83498), t137587, uint32_t(4)); }); });
(void)({ const Value t137588 = P15_60400; ({ const Value t137589[] = {({ const Value t137590[] = {TX(11138)}; call(G.half_737, undefined, t137590, uint32_t(1)); }), Value((-52.0)), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.2), TX(70), Value(0.1)}), listed({Value(0.4), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.06)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137588, NM(131), SITE(83499), t137589, uint32_t(4)); }); });
Value N8_60406 = ({ const Value t137591[] = {TX(11139)}; call(G.half_737, undefined, t137591, uint32_t(1)); });
(void)({ const Value t137592 = P15_60400; ({ const Value t137593[] = {N8_60406, TX(120)}; invoke(t137592, NM(116), SITE(83500), t137593, uint32_t(2)); }); });
(void)({ const Value t137594 = P15_60400; ({ const Value t137595[] = {N8_60406, Value(65.0), Value(67.4), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137594, NM(127), SITE(83501), t137595, uint32_t(4)); }); });
(void)({ const Value t137596 = P15_60400; ({ const Value t137597[] = {TX(11140), Value(0.3), TX(70), Value(0.4)}; invoke(t137596, NM(117), SITE(83502), t137597, uint32_t(4)); }); });
if (!truthy(get(get(P15_60400, NM(171), SITE(83503)), NM(1185), SITE(83504)))) {
{
(void)({ const Value t137598 = P15_60400; ({ const Value t137599[] = {TX(11141), T6_60401}; invoke(t137598, NM(129), SITE(83505), t137599, uint32_t(2)); }); });
(void)({ const Value t137600 = P15_60400; ({ const Value t137601[] = {TX(11141), Value(60.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137600, NM(135), SITE(83506), t137601, uint32_t(4)); }); });
(void)({ const Value t137602 = P15_60400; ({ const Value t137603[] = {TX(11142), Value(1.1), listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t137602, NM(128), SITE(83507), t137603, uint32_t(3)); }); });
Value W9_60409 = TX(11143);
(void)({ const Value t137604 = P15_60400; ({ const Value t137605[] = {W9_60409, TX(120)}; invoke(t137604, NM(116), SITE(83508), t137605, uint32_t(2)); }); });
(void)({ const Value t137606 = P15_60400; ({ const Value t137607[] = {W9_60409, Value(88.0), Value(99.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.5)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137606, NM(127), SITE(83509), t137607, uint32_t(4)); }); });
(void)({ const Value t137608 = P15_60400; ({ const Value t137609[] = {W9_60409, Value(0.4), TX(123), Value(0.7)}; invoke(t137608, NM(117), SITE(83510), t137609, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 34863
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60501 = c[0]; 
Value B14_60502 = ({ const Value t138211[] = {G.E44_915}; call(G.half_737, undefined, t138211, uint32_t(1)); });
(void)({ const Value t138212 = P15_60501; ({ const Value t138213[] = {B14_60502, TX(120)}; invoke(t138212, NM(116), SITE(83723), t138213, uint32_t(2)); }); });
(void)({ const Value t138214 = P15_60501; ({ const Value t138215[] = {B14_60502, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138214, NM(127), SITE(83724), t138215, uint32_t(4)); }); });
(void)({ const Value t138216 = P15_60501; ({ const Value t138217[] = {({ const Value t138218[] = {TX(11269)}; call(G.run2_740, undefined, t138218, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138216, NM(128), SITE(83725), t138217, uint32_t(4)); }); });
if (!truthy(get(get(P15_60501, NM(171), SITE(83726)), NM(172), SITE(83727)))) {
{
(void)({ const Value t138219 = P15_60501; ({ const Value t138220[] = {({ const Value t138221[] = {TX(11270)}; call(G.half_737, undefined, t138221, uint32_t(1)); }), ({ const Value t138222[] = {P15_60501}; call(G.CLOTH_920, undefined, t138222, uint32_t(1)); })}; invoke(t138219, NM(116), SITE(83728), t138220, uint32_t(2)); }); });
(void)({ const Value t138223 = P15_60501; ({ const Value t138224[] = {({ const Value t138225[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138225, uint32_t(4)); }), G.HELM2_919}; invoke(t138223, NM(116), SITE(83729), t138224, uint32_t(2)); }); });
(void)({ const Value t138226 = P15_60501; ({ const Value t138227[] = {({ const Value t138228[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138228, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138226, NM(127), SITE(83730), t138227, uint32_t(4)); }); });
}
}
(void)({ const Value t138229 = P15_60501; ({ const Value t138230[] = {({ const Value t138231[] = {TX(11271)}; call(G.half_737, undefined, t138231, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138229, NM(116), SITE(83731), t138230, uint32_t(2)); }); });
if (!truthy(get(get(P15_60501, NM(171), SITE(83732)), NM(1185), SITE(83733)))) {
{
(void)({ const Value t138232 = P15_60501; ({ const Value t138233[] = {({ const Value t138234[] = {TX(11272)}; call(G.run2_740, undefined, t138234, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138232, NM(117), SITE(83734), t138233, uint32_t(4)); }); });
(void)({ const Value t138235 = P15_60501; ({ const Value t138236[] = {({ const Value t138237[] = {TX(11273)}; call(G.run2_740, undefined, t138237, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138235, NM(117), SITE(83735), t138236, uint32_t(4)); }); });
}
}
(void)({ const Value t138238 = P15_60501; ({ const Value t138239[] = {({ const Value t138240[] = {TX(11274)}; call(G.half_737, undefined, t138240, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138238, NM(116), SITE(83736), t138239, uint32_t(2)); }); });
for (Walk t138241(listed({Value(1.0), Value((-1.0))})); t138241.next();) { Value s2_60505 = t138241.now();
{
Value c2_60506 = ({ const Value t138242[] = {glue({Value((num(s2_60505) * 13.0)), TX(11275), Value((num(s2_60505) * 25.4)), TX(11276), Value((num(s2_60505) * 30.6)), TX(11275), Value((num(s2_60505) * 18.6)), TX(11277)})}; call(G.shut_739, undefined, t138242, uint32_t(1)); });
(void)({ const Value t138243 = P15_60501; ({ const Value t138244[] = {c2_60506, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138243, NM(116), SITE(83737), t138244, uint32_t(2)); }); });
(void)({ const Value t138245 = P15_60501; ({ const Value t138246[] = {c2_60506, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138245, NM(127), SITE(83738), t138246, uint32_t(4)); }); });
(void)({ const Value t138247 = P15_60501; ({ const Value t138248[] = {c2_60506, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138247, NM(117), SITE(83739), t138248, uint32_t(4)); }); });
for (Walk t138249(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138249.next();) { const Value t138250 = listOf(t138249.now()); Value x_60507 = element(t138250, 0.0); Value y_60508 = element(t138250, 1.0);
(void)({ const Value t138251 = P15_60501; ({ const Value t138252[] = {({ const Value t138253[] = {Value((num(s2_60505) * num(x_60507))), y_60508, Value(0.7)}; call(G.ov4_741, undefined, t138253, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138251, NM(116), SITE(83740), t138252, uint32_t(2)); }); });
}
(void)({ const Value t138254 = P15_60501; ({ const Value t138255[] = {({ const Value t138256[] = {Value((num(s2_60505) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138256, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138254, NM(116), SITE(83741), t138255, uint32_t(2)); }); });
(void)({ const Value t138257 = P15_60501; ({ const Value t138258[] = {({ const Value t138259[] = {Value((num(s2_60505) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138259, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138257, NM(116), SITE(83742), t138258, uint32_t(2)); }); });
(void)({ const Value t138260 = P15_60501; ({ const Value t138261[] = {({ const Value t138262[] = {Value((num(s2_60505) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138262, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138260, NM(117), SITE(83743), t138261, uint32_t(4)); }); });
(void)({ const Value t138263 = P15_60501; ({ const Value t138264[] = {({ const Value t138265[] = {Value(((num(s2_60505) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138265, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138263, NM(127), SITE(83744), t138264, uint32_t(4)); }); });
}
}
for (Walk t138266(listed({Value(1.0), Value((-1.0))})); t138266.next();) { Value s2_60509 = t138266.now();
{
(void)({ const Value t138267 = P15_60501; ({ const Value t138268[] = {glue({TX(89), Value((num(s2_60509) * 34.0)), TX(11278), Value((num(s2_60509) * 43.0)), TX(11279)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138267, NM(128), SITE(83745), t138268, uint32_t(4)); }); });
{ double i_60510 = 0.0;
for (; (i_60510 < 7.0); (i_60510 = (i_60510 + 1.0))) {
(void)({ const Value t138270 = P15_60501; ({ const Value t138271[] = {glue({TX(89), Value((num(s2_60509) * (31.4 + (i_60510 * 1.35)))), TX(1), Value((47.4 - (i_60510 * 3.9))), TX(69), Value((num(s2_60509) * (39.0 + (i_60510 * 1.35)))), TX(1), Value((49.0 - (i_60510 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138270, NM(128), SITE(83746), t138271, uint32_t(4)); }); });
} }
(void)({ const Value t138272[] = {P15_60501, Value((num(s2_60509) * 12.0)), Value(54.0), Value((num(s2_60509) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138272, uint32_t(6)); });
(void)({ const Value t138273[] = {P15_60501, Value((num(s2_60509) * 15.0)), Value(33.0), Value((num(s2_60509) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138273, uint32_t(6)); });
(void)({ const Value t138274 = P15_60501; ({ const Value t138275[] = {({ const Value t138276[] = {Value((num(s2_60509) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138276, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138274, NM(129), SITE(83747), t138275, uint32_t(2)); }); });
(void)({ const Value t138277 = P15_60501; ({ const Value t138278[] = {({ const Value t138279[] = {Value((num(s2_60509) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138279, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138277, NM(129), SITE(83748), t138278, uint32_t(2)); }); });
(void)({ const Value t138280[] = {P15_60501, Value((num(s2_60509) * 12.0)), Value(17.0), Value((num(s2_60509) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138280, uint32_t(6)); });
(void)({ const Value t138281[] = {P15_60501, Value((num(s2_60509) * 14.0)), Value(24.0), Value((num(s2_60509) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138281, uint32_t(6)); });
(void)({ const Value t138282[] = {P15_60501, Value((num(s2_60509) * 57.0)), Value(53.0), Value((num(s2_60509) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138282, uint32_t(6)); });
}
}
Value G22_60503 = ({ const Value t138283[] = {TX(11280)}; call(G.half_737, undefined, t138283, uint32_t(1)); });
(void)({ const Value t138284 = P15_60501; ({ const Value t138285[] = {G22_60503, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138284, NM(116), SITE(83749), t138285, uint32_t(2)); }); });
(void)({ const Value t138286 = P15_60501; ({ const Value t138287[] = {G22_60503, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138286, NM(127), SITE(83750), t138287, uint32_t(4)); }); });
(void)({ const Value t138288 = P15_60501; ({ const Value t138289[] = {G22_60503, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138288, NM(131), SITE(83751), t138289, uint32_t(4)); }); });
(void)({ const Value t138290 = P15_60501; ({ const Value t138291[] = {G22_60503, Value(0.5), TX(70), Value(0.8)}; invoke(t138290, NM(117), SITE(83752), t138291, uint32_t(4)); }); });
for (Walk t138292(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138292.next();) { Value x_60511 = t138292.now();
(void)({ const Value t138293 = P15_60501; ({ const Value t138294[] = {glue({TX(89), x_60511, TX(11281)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138293, NM(128), SITE(83753), t138294, uint32_t(4)); }); });
}
for (Walk t138295(listed({Value(23.6), Value(31.0), Value(38.6)})); t138295.next();) { Value y_60512 = t138295.now();
(void)({ const Value t138296 = P15_60501; ({ const Value t138297[] = {glue({TX(11282), y_60512, TX(11283)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138296, NM(128), SITE(83754), t138297, uint32_t(4)); }); });
}
for (Walk t138298(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138298.next();) { const Value t138299 = listOf(t138298.now()); Value x_60513 = element(t138299, 0.0); Value y_60514 = element(t138299, 1.0);
(void)({ const Value t138300 = P15_60501; ({ const Value t138301[] = {({ const Value t138302[] = {x_60513, y_60514, Value(0.9)}; call(G.ov4_741, undefined, t138302, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138300, NM(116), SITE(83755), t138301, uint32_t(2)); }); });
}
Value C7_60504 = ({ const Value t138303[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138303, uint32_t(5)); });
(void)({ const Value t138304 = P15_60501; ({ const Value t138305[] = {C7_60504, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138304, NM(116), SITE(83756), t138305, uint32_t(2)); }); });
(void)({ const Value t138306 = P15_60501; ({ const Value t138307[] = {C7_60504, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138306, NM(127), SITE(83757), t138307, uint32_t(4)); }); });
(void)({ const Value t138308 = P15_60501; ({ const Value t138309[] = {C7_60504, Value(0.4), TX(70), Value(0.6)}; invoke(t138308, NM(117), SITE(83758), t138309, uint32_t(4)); }); });
(void)({ const Value t138310 = P15_60501; ({ const Value t138311[] = {TX(11284), Value(1.0), TX(70), Value(0.85)}; invoke(t138310, NM(128), SITE(83759), t138311, uint32_t(4)); }); });
(void)({ const Value t138312 = P15_60501; ({ const Value t138313[] = {({ const Value t138314[] = {TX(11285)}; call(G.run2_740, undefined, t138314, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138312, NM(117), SITE(83760), t138313, uint32_t(4)); }); });
(void)({ const Value t138315 = P15_60501; ({ const Value t138316[] = {({ const Value t138317[] = {TX(11286)}; call(G.run2_740, undefined, t138317, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138315, NM(117), SITE(83761), t138316, uint32_t(4)); }); });
(void)({ const Value t138318 = P15_60501; ({ const Value t138319[] = {({ const Value t138320[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138320, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138318, NM(116), SITE(83762), t138319, uint32_t(2)); }); });
(void)({ const Value t138321 = P15_60501; ({ const Value t138322[] = {TX(287), ({ const Value t138323[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138323, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138321, NM(133), SITE(83763), t138322, uint32_t(3)); }); });
if (!truthy(get(get(P15_60501, NM(171), SITE(83764)), NM(1185), SITE(83765)))) {
for (Walk t138324(listed({Value(1.0), Value((-1.0))})); t138324.next();) { Value s2_60515 = t138324.now();
{
(void)({ const Value t138325 = P15_60501; ({ const Value t138326[] = {glue({TX(89), Value((num(s2_60515) * 14.0)), TX(11287), Value((num(s2_60515) * 24.0)), TX(11288)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138325, NM(128), SITE(83766), t138326, uint32_t(4)); }); });
(void)({ const Value t138327 = P15_60501; ({ const Value t138328[] = {glue({TX(89), Value((num(s2_60515) * 13.4)), TX(11289), Value((num(s2_60515) * 23.0)), TX(11288)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138327, NM(128), SITE(83767), t138328, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138329 = P15_60501; ({ const Value t138330[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138329, NM(153), SITE(83768), t138330, uint32_t(3)); }); });
(void)({ const Value t138331 = P15_60501; ({ const Value t138332[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138331, NM(150), SITE(83769), t138332, uint32_t(3)); }); });
(void)({ const Value t138333 = P15_60501; ({ const Value t138334[] = {({ const Value t138335[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138335, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138333, NM(135), SITE(83770), t138334, uint32_t(4)); }); });
{ double y_60516 = 5.0;
for (; (y_60516 < 68.0); (void)(y_60516 = (y_60516 + 4.2))) {
for (Walk t138337(listed({Value(66.0), Value(74.4), Value(82.8)})); t138337.next();) { Value x_60517 = t138337.now();
(void)({ const Value t138338 = P15_60501; ({ const Value t138339[] = {glue({TX(89), x_60517, TX(1), Value(y_60516), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138338, NM(128), SITE(83771), t138339, uint32_t(4)); }); });
}
} }
return undefined;
}
// second2 35603
Value w9207(const Call& c) { (void)c;     Value p_60999 = c[0]; Value flat12_61000 = c[1]; 
return ({ const Value t139532 = ({ const Value t139531 = ({ const Value t139529 = get(p_60999, NM(13), SITE(84021)); truthy(t139529) ? t139529 : get(p_60999, NM(760), SITE(84022)); }); truthy(t139531) ? t139531 : (truthy(flat12_61000) ? ({ const Value t139530 = get(p_60999, NM(433), SITE(84023)); truthy(t139530) ? t139530 : get(p_60999, NM(328), SITE(84024)); }) : Value(0.0)); }); truthy(t139532) ? t139532 : null; });
}
// door 37097
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61506 = c[0]; 
Value I2_61507 = TX(11561);
(void)({ const Value t141567 = D11_61506; ({ const Value t141568[] = {I2_61507, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141567, NM(116), SITE(85022), t141568, uint32_t(2)); }); });
(void)({ const Value t141569 = D11_61506; ({ const Value t141570[] = {I2_61507, Value(0.4), TX(70), Value(0.7)}; invoke(t141569, NM(48), SITE(85023), t141570, uint32_t(4)); }); });
(void)({ const Value t141571 = D11_61506; ({ const Value t141572[] = {({ const Value t141573 = D11_61506; ({ const Value t141574[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141573, NM(476), SITE(85024), t141574, uint32_t(5)); }); }), TX(70)}; invoke(t141571, NM(116), SITE(85025), t141572, uint32_t(2)); }); });
(void)({ const Value t141575 = D11_61506; ({ const Value t141576[] = {({ const Value t141577 = D11_61506; ({ const Value t141578[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141577, NM(476), SITE(85026), t141578, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141575, NM(116), SITE(85027), t141576, uint32_t(4)); }); });
(void)({ const Value t141579 = D11_61506; ({ const Value t141580[] = {TX(11562), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141579, NM(116), SITE(85028), t141580, uint32_t(4)); }); });
(void)({ const Value t141581 = D11_61506; ({ const Value t141582[] = {TX(11563), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141581, NM(117), SITE(85029), t141582, uint32_t(5)); }); });
(void)({ const Value t141583 = D11_61506; ({ const Value t141584[] = {TX(11564), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141583, NM(116), SITE(85030), t141584, uint32_t(4)); }); });
(void)({ const Value t141585 = D11_61506; ({ const Value t141586[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141585, NM(48), SITE(85031), t141586, uint32_t(4)); }); });
(void)({ const Value t141587[] = {D11_61506, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141587, uint32_t(4)); });
return undefined;
}
// tukAt 37610
Value w9370(const Call& c) { Globals& G = *now_; (void)c;     Value w_61657 = c[0]; Value X_61658 = c[1]; 
return ({ const Value t142033 = ({ Value t142032 = G.TUK_992; element(t142032, ({ const Value t142031[] = {w_61657, X_61658}; call(G.peopleAt_991, undefined, t142031, uint32_t(2)); })); }); !t142033.none() ? t142033 : TX(2193); });
}
// moneyAt 37616
Value w9386(const Call& c) { Globals& G = *now_; (void)c;     Value w_61676 = c[0]; Value X_61677 = c[1]; Value p_61678 = c[2]; 
Value f3_61679 = ({ Value t142062 = G.MONEY_995; element(t142062, ({ const Value t142061[] = {w_61676, X_61677}; call(G.peopleAt_991, undefined, t142061, uint32_t(2)); })); });
return (truthy(f3_61679) ? ({ const Value t142063[] = {p_61678}; call(f3_61679, undefined, t142063, uint32_t(1)); }) : null);
}
// function 38743
Value w9487(const Call& c) { (void)c;   const Value band7_62007 = c.fn->held_()[0]; const Value X0_62000 = c.fn->held_()[1]; const Value Xe_62001 = c.fn->held_()[2]; const Value c2_61989 = c.fn->held_()[3]; const Value zb_61982 = c.fn->held_()[4]; const Value edge7_61996 = c.fn->held_()[5]; const Value PX_61994 = c.fn->held_()[6]; const Value PY_61995 = c.fn->held_()[7]; const Value high4_61997 = c.fn->held_()[8]; const Value dX_61998 = c.fn->held_()[9]; const Value O2_61999 = c.fn->held_()[10];  Value a2_62070 = c[0]; Value b_62071 = c[1]; Value d0_62072 = c[2]; Value d1_62073 = c[3]; 
return ({ double t142700 = (num(a2_62070) - 0.12); f9481(Value(t142700), add(b_62071, Value(0.12)), d0_62072, d1_62073, undefined, undefined, X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999); });
}
// n 38944
Value w9513(const Call& c) { (void)c;     Value r4_62211 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t142920[] = {Value(4.0)}; call(r4_62211, undefined, t142920, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// function 40476
Value w9590(const Call& c) { (void)c;   const Value c2_62512 = c.fn->held_()[0]; const Value X_62513 = c.fn->held_()[1]; const Value Y_62514 = c.fn->held_()[2]; const Value x_62507 = c.fn->held_()[3]; const Value m3_62509 = c.fn->held_()[4]; const Value dir_62511 = c.fn->held_()[5]; const Value y_62508 = c.fn->held_()[6];  const Value t143416 = listOf(c[0]); Value a2_62528 = element(t143416, 0.0); Value b_62529 = element(t143416, 1.0); Value i_62530 = c[1]; 
return ({ const Value t143417 = c2_62512; const Value t143418 = element(t143417, (truthy(i_62530) ? TX(257) : TX(258))); ({ const Value t143419[] = {f9585(a2_62528, x_62507, m3_62509, dir_62511), Value(f9586(b_62529, y_62508, m3_62509))}; call(t143418, t143417, t143419, uint32_t(2)); }); });
}
// function 41110
Value w9645(const Call& c) { (void)c;   const Value u_62933 = c.fn->held_()[0]; const Value w_62931 = c.fn->held_()[1]; const Value b_62930 = c.fn->held_()[2]; const double k_62935 = num(c.fn->held_()[3]);  const Value t144389 = listOf(c[0]); Value x_62938 = element(t144389, 0.0); Value y_62939 = element(t144389, 1.0); 
return listed({add(u_62933, Value((num(x_62938) * num(w_62931)))), add(b_62930, Value(((num(y_62939) * k_62935) * 1.5)))});
}
// draw 41308
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63005 = c[0]; Value r4_63006 = c[1]; Value s2_63007 = c[2]; 
Value q2_63008 = (less(({ const Value t144708[] = {Value(1.0)}; call(r4_63006, undefined, t144708, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : G.SAND_1209);
(void)({ const Value t144709 = P15_63005; ({ const Value t144710[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_63008}; invoke(t144709, NM(476), SITE(87161), t144710, uint32_t(5)); }); });
(void)({ const Value t144711 = P15_63005; ({ const Value t144712[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144713 = P15_63005; ({ const Value t144714[] = {G.TILE2_1216}; invoke(t144713, NM(565), SITE(87162), t144714, uint32_t(1)); }); })}; invoke(t144711, NM(562), SITE(87163), t144712, uint32_t(2)); }); });
(void)({ const Value t144715[] = {P15_63005, ({ const Value t144716 = global(NM(122), SITE(87164)); ({ const Value t144717[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9659, "", 2, {}, 2))}; invoke(t144716, NM(123), SITE(87165), t144717, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144715, uint32_t(3)); });
(void)({ const Value t144718[] = {P15_63005, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_63007, Value(0.3)}; call(G.win_1219, undefined, t144718, uint32_t(9)); });
(void)({ const Value t144719 = P15_63005; ({ const Value t144720[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_63008}; invoke(t144719, NM(562), SITE(87166), t144720, uint32_t(2)); }); });
(void)({ const Value t144721 = P15_63005; ({ const Value t144722[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144723 = P15_63005; ({ const Value t144724[] = {G.TILE2_1216}; invoke(t144723, NM(565), SITE(87167), t144724, uint32_t(1)); }); })}; invoke(t144721, NM(562), SITE(87168), t144722, uint32_t(2)); }); });
(void)({ const Value t144725 = P15_63005; ({ const Value t144726[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144725, NM(476), SITE(87169), t144726, uint32_t(5)); }); });
(void)({ const Value t144727 = P15_63005; ({ const Value t144728[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144727, NM(476), SITE(87170), t144728, uint32_t(5)); }); });
(void)({ const Value t144729[] = {P15_63005, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144729, uint32_t(7)); });
(void)({ const Value t144730[] = {P15_63005, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1220, undefined, t144730, uint32_t(4)); });
return undefined;
}
// face7 42452
Value f9809(Value a2_63689, Value b_63690, Value fill_63691, Value c2_63687, Value N8_63683, Value W9_63681, Value F6_63684) { 
(void)({ const Value t146465 = c2_63687; invoke(t146465, NM(119), SITE(88293), nullptr, uint32_t(0)); });
(void)({ const Value t146466 = c2_63687; ({ const Value t146467[] = {({ const Value t146468 = N8_63683; ({ const Value t146469[] = {get(W9_63681, NM(60), SITE(88294))}; invoke(t146468, NM(477), SITE(88295), t146469, uint32_t(1)); }); }), ({ const Value t146470 = N8_63683; ({ const Value t146471[] = {a2_63689}; invoke(t146470, NM(560), SITE(88296), t146471, uint32_t(1)); }); })}; invoke(t146466, NM(326), SITE(88297), t146467, uint32_t(2)); }); });
(void)({ const Value t146472 = c2_63687; ({ const Value t146473[] = {({ const Value t146474 = N8_63683; ({ const Value t146475[] = {get(W9_63681, NM(129), SITE(88298))}; invoke(t146474, NM(477), SITE(88299), t146475, uint32_t(1)); }); }), ({ const Value t146476 = N8_63683; ({ const Value t146477[] = {a2_63689}; invoke(t146476, NM(560), SITE(88300), t146477, uint32_t(1)); }); })}; invoke(t146472, NM(276), SITE(88301), t146473, uint32_t(2)); }); });
(void)({ const Value t146478 = c2_63687; ({ const Value t146479[] = {({ const Value t146480 = F6_63684; ({ const Value t146481[] = {get(W9_63681, NM(129), SITE(88302))}; invoke(t146480, NM(477), SITE(88303), t146481, uint32_t(1)); }); }), ({ const Value t146482 = F6_63684; ({ const Value t146483[] = {b_63690}; invoke(t146482, NM(560), SITE(88304), t146483, uint32_t(1)); }); })}; invoke(t146478, NM(276), SITE(88305), t146479, uint32_t(2)); }); });
(void)({ const Value t146484 = c2_63687; ({ const Value t146485[] = {({ const Value t146486 = F6_63684; ({ const Value t146487[] = {get(W9_63681, NM(60), SITE(88306))}; invoke(t146486, NM(477), SITE(88307), t146487, uint32_t(1)); }); }), ({ const Value t146488 = F6_63684; ({ const Value t146489[] = {b_63690}; invoke(t146488, NM(560), SITE(88308), t146489, uint32_t(1)); }); })}; invoke(t146484, NM(276), SITE(88309), t146485, uint32_t(2)); }); });
(void)({ const Value t146490 = c2_63687; invoke(t146490, NM(277), SITE(88310), nullptr, uint32_t(0)); });
(void)({ const Value t146491 = fill_63691; set(c2_63687, NM(27), t146491, SITE(88311)); t146491; });
(void)({ const Value t146492 = c2_63687; invoke(t146492, NM(204), SITE(88312), nullptr, uint32_t(0)); });
return undefined;
}
// p 43030
Value f9859(Value X_63942, Value h4_63943, Value K2_63922, Value z_63930) { 
return listed({({ const Value t147193 = K2_63922; ({ const Value t147194[] = {X_63942, z_63930}; invoke(t147193, NM(592), SITE(88796), t147194, uint32_t(2)); }); }), ({ const Value t147195 = K2_63922; ({ const Value t147196[] = {h4_63943, z_63930}; invoke(t147195, NM(593), SITE(88797), t147196, uint32_t(2)); }); })});
}
// function 43986
Value w9928(const Call& c) { (void)c;   const Value K2_64400 = c.fn->held_()[0]; const Value q2_64401 = c.fn->held_()[1]; const Value P15_64403 = c.fn->held_()[2]; const Value T6_64402 = c.fn->held_()[3];  Value k_64404 = c[0]; Value j_64405 = c[1]; 
return ({ const Value t148516 = K2_64400; ({ const Value t148517[] = {made(SHAPE(520), {k_64404, Value((num(({ Value t148518 = get(q2_64401, NM(103), SITE(89747)); add(t148518, Value((num(j_64405) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64403, Jmod(num(add(j_64405, Value(double(i32(num(get(q2_64401, NM(495), SITE(89748)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64401, NM(493), SITE(89749)), get(T6_64402, NM(1558), SITE(89750))}; invoke(t148516, NM(1596), SITE(89751), t148517, uint32_t(3)); }); });
}
// bigbridge 44963
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64818 = c[0]; Value i_64819 = c[1]; Value T6_64820 = c[2]; 
Value P15_64821 = f477(K2_64818, T6_64820, made(SHAPE(272), {Value((less(({ const Value t149832 = T6_64820; ({ const Value t149833[] = {Value(1.0)}; invoke(t149832, NM(61), SITE(90671), t149833, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64822 = 54.0; Value col_64823 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149834 = P15_64821; ({ const Value t149835[] = {listed({listed({Value((-520.0)), Value((D11_64822 - 12.0))}), listed({Value((-162.0)), Value(D11_64822)}), listed({Value(162.0), Value(D11_64822)}), listed({Value(520.0), Value((D11_64822 - 14.0))}), listed({Value(520.0), Value((D11_64822 - 17.0))}), listed({Value(162.0), Value((D11_64822 - 4.0))}), listed({Value((-162.0)), Value((D11_64822 - 4.0))}), listed({Value((-520.0)), Value((D11_64822 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149834, NM(562), SITE(90672), t149835, uint32_t(2)); }); });
{ double e_64824 = 0.0;
for (; (e_64824 < 9.0); (e_64824 = (e_64824 + 1.0))) {
for (Walk t149837(listed({Value((-1.0)), Value(1.0)})); t149837.next();) { Value d_64825 = t149837.now();
if ((e_64824 > 1.0)) {
(void)({ const Value t149838 = P15_64821; ({ const Value t149839[] = {Value(((num(d_64825) * (170.0 + (e_64824 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64822 - 5.0) - (e_64824 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149838, NM(476), SITE(90673), t149839, uint32_t(6)); }); });
}
}
} }
for (Walk t149840(listed({Value((-162.0)), Value(162.0)})); t149840.next();) { Value a2_64826 = t149840.now();
{
(void)({ const Value t149841 = P15_64821; ({ const Value t149842[] = {listed({listed({Value((num(a2_64826) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64826) - 7.0)), Value(D11_64822)}), listed({Value((num(a2_64826) - 2.0)), Value(100.0)}), listed({Value((num(a2_64826) - 1.6)), Value(135.0)}), listed({add(a2_64826, Value(1.6)), Value(135.0)}), listed({add(a2_64826, Value(2.0)), Value(100.0)}), listed({add(a2_64826, Value(7.0)), Value(D11_64822)}), listed({add(a2_64826, Value(9.0)), Value((-8.0))}), listed({add(a2_64826, Value(5.0)), Value((-8.0))}), listed({add(a2_64826, Value(3.6)), Value(D11_64822)}), listed({a2_64826, Value(96.0)}), listed({Value((num(a2_64826) - 3.6)), Value(D11_64822)}), listed({Value((num(a2_64826) - 5.0)), Value((-8.0))})}), col_64823}; invoke(t149841, NM(562), SITE(90674), t149842, uint32_t(2)); }); });
Value l_64827 = Value(array());
{ double e_64828 = 1.0;
for (; (e_64828 < 9.0); (e_64828 = (e_64828 + 1.0))) {
for (Walk t149844(listed({Value((-1.0)), Value(1.0)})); t149844.next();) { Value d_64829 = t149844.now();
(void)({ const Value t149845 = l_64827; ({ const Value t149846[] = {listed({listed({a2_64826, Value((132.0 - (e_64828 * 3.0)))}), listed({add(a2_64826, Value(((num(d_64829) * e_64828) * 18.0))), Value(D11_64822)})})}; invoke(t149845, NM(2), SITE(90675), t149846, uint32_t(1)); }); });
}
} }
(void)({ const Value t149847 = P15_64821; ({ const Value t149848[] = {l_64827, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149847, NM(210), SITE(90676), t149848, uint32_t(3)); }); });
(void)({ const Value t149849 = P15_64821; ({ const Value t149850[] = {a2_64826, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149849, NM(133), SITE(90677), t149850, uint32_t(4)); }); });
for (Walk t149851(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149851.next();) { Value u_64830 = t149851.now();
(void)({ const Value t149852 = P15_64821; ({ const Value t149853[] = {a2_64826, u_64830, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149852, NM(133), SITE(90678), t149853, uint32_t(5)); }); });
}
}
}
{ double e_64831 = (-8.0);
for (; (e_64831 < 9.0); (e_64831 = (e_64831 + 1.0))) {
{
Value x_64832 = ({ const Value t149855[] = {K2_64818, Value(1040.0), Value((17.0 + Jmod(e_64831, 3.0))), ({ const Value t149856[] = {get(i_64819, NM(492), SITE(90679)), Value((e_64831 + 20.0))}; call(G.hash_268, undefined, t149856, uint32_t(2)); }), Value((truthy(double(i32(e_64831) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t149855, uint32_t(5)); });
(void)({ const Value t149857 = P15_64821; ({ const Value t149858[] = {x_64832, Value((D11_64822 - (Jmax(0.0, (std::fabs(num(x_64832)) - 162.0)) * 0.036))), Value((less(({ const Value t149859[] = {get(i_64819, NM(492), SITE(90680)), Value((e_64831 + 40.0))}; call(G.hash_268, undefined, t149859, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149860[] = {get(i_64819, NM(492), SITE(90681)), Value((e_64831 + 40.0))}; call(G.hash_268, undefined, t149860, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149861 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149861, Jmod((e_64831 + 9.0), 3.0)); }), Value(false)}; invoke(t149857, NM(476), SITE(90682), t149858, uint32_t(6)); }); });
(void)({ const Value t149862 = P15_64821; ({ const Value t149863[] = {x_64832, Value(((D11_64822 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64832)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1156, Value(0.8), Value(0.6)}; invoke(t149862, NM(133), SITE(90683), t149863, uint32_t(6)); }); });
}
} }
return undefined;
}
// rhine 45934
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value X_65405 = c[0]; Value z_65406 = c[1]; Value base11_65407 = c[2]; Value k_65408 = c[3]; Value sd_65409 = c[4]; Value w_65410 = c[5]; 
Value V5_65411 = get(G.LEVEL2_1385, NM(2922), SITE(91733)); Value B14_65412 = ({ const Value t151670[] = {w_65410, X_65405}; call(G.far3_1205, undefined, t151670, uint32_t(2)); }); Value R6_65413 = ({ const Value t151671[] = {sd_65409, add(Value(1430.0), k_65408), Value((num(X_65405) / ((num(z_65406) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151671, uint32_t(3)); }); Value q2_65414 = ({ const Value t151672[] = {sd_65409, add(Value(1440.0), k_65408), Value((num(X_65405) / ((num(z_65406) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151672, uint32_t(3)); });
if (less(z_65406, Value(62.0), 0)) {
return Value(({ double t151674 = ({ Value t151673 = add(V5_65411, Value(2.0)); Jmax(num(t151673), (num(base11_65407) - 6.5)); }); (t151674 + (0.5 * num(q2_65414))); }));
}
if (less(z_65406, Value(80.0), 0)) {
return ({ Value t151675 = add(V5_65411, Value(2.0)); add(t151675, Value((0.5 * num(q2_65414)))); });
}
if ((less(z_65406, Value(262.0), 0) && less(z_65406, B14_65412, 0))) {
return Value((num(V5_65411) - 4.0));
}
if (less(z_65406, Value(400.0), 0)) {
return ({ Value t151676 = add(V5_65411, Value(4.0)); add(t151676, Value((1.5 * num(q2_65414)))); });
}
if (less(z_65406, Value(700.0), 0)) {
return ({ Value t151677 = add(V5_65411, Value(9.0)); add(t151677, Value((2.0 * num(q2_65414)))); });
}
Value hill2_65415 = ({ const Value t151678[] = {sd_65409, Value(1462.0), Value((num(X_65405) / 1500.0))}; call(G.noise_269, undefined, t151678, uint32_t(3)); });
if (less(z_65406, Value(1200.0), 0)) {
return ({ Value t151680 = ({ Value t151679 = add(V5_65411, Value(118.0)); add(t151679, Value((46.0 * num(add(R6_65413, Value((num(hill2_65415) * 0.6))))))); }); add(t151680, Value((14.0 * num(q2_65414)))); });
}
if (less(z_65406, Value(2400.0), 0)) {
return ({ Value t151682 = ({ Value t151681 = add(V5_65411, Value(206.0)); add(t151681, Value((34.0 * num(R6_65413)))); }); add(t151682, Value((9.0 * num(q2_65414)))); });
}
return ({ Value t151684 = ({ Value t151683 = add(V5_65411, Value(300.0)); add(t151683, Value((40.0 * num(R6_65413)))); }); add(t151684, Value((9.0 * num(q2_65414)))); });
}
// autumn 46792
Value w10134(const Call& c) { (void)c;     Value e_65835 = c[0]; 
return Value((less(get(e_65835, NM(614), SITE(92322)), Value(244.0), 1) && less(get(e_65835, NM(614), SITE(92323)), Value(330.0), 0)));
}
// bikes 47415
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65969 = c[0]; Value q2_65970 = c[1]; Value T6_65971 = c[2]; 
Value P15_65972 = f477(K2_65969, T6_65971, undefined);
(void)({ const Value t152827 = P15_65972; ({ const Value t152828[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65972, NM(190), SITE(92501)), Value(1.2)}; invoke(t152827, NM(210), SITE(92502), t152828, uint32_t(3)); }); });
{ double e_65973 = 0.0;
for (; (e_65973 < 7.0); (e_65973 = (e_65973 + 1.0))) {
{
double a2_65974 = ((-3.6) + (e_65973 * 1.2));
(void)({ const Value t152830 = P15_65972; ({ const Value t152831[] = {Value((a2_65974 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152830, NM(349), SITE(92503), t152831, uint32_t(4)); }); });
(void)({ const Value t152832 = P15_65972; ({ const Value t152833[] = {Value((a2_65974 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152832, NM(349), SITE(92504), t152833, uint32_t(4)); }); });
(void)({ const Value t152834 = P15_65972; ({ const Value t152835[] = {listed({listed({listed({Value((a2_65974 - 0.3)), Value(0.34)}), listed({Value(a2_65974), Value(0.8)}), listed({Value((a2_65974 + 0.45)), Value(0.8)}), listed({Value((a2_65974 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65974), Value(0.8)}), listed({Value((a2_65974 + 0.2)), Value(0.34)}), listed({Value((a2_65974 + 0.45)), Value(0.8)})})}), ({ Value t152836 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152836, Jmod(e_65973, 3.0)); }), Value(1.2)}; invoke(t152834, NM(210), SITE(92505), t152835, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152839 = ({ const Value t152837[] = {K2_65969}; call(G.out_1443, undefined, t152837, uint32_t(1)); }); !truthy(t152839) ? t152839 : ({ const Value t152838[] = {K2_65969}; call(G.warm3_1444, undefined, t152838, uint32_t(1)); }); }))) {
{
Value g_65975 = ({ const Value t152840[] = {K2_65969, Value(60.0), Value(4.2), Value((num(({ const Value t152841 = T6_65971; ({ const Value t152842[] = {Value(1.0)}; invoke(t152841, NM(61), SITE(92506), t152842, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152840, uint32_t(4)); });
(void)({ const Value t152843[] = {K2_65969, q2_65970, ({ Value t152844 = get(q2_65970, NM(103), SITE(92507)); add(t152844, get(g_65975, NM(7), SITE(92508))); }), get(g_65975, NM(370), SITE(92509)), get(g_65975, NM(474), SITE(92510)), Value(1.0)}; call(G.cyc_1446, undefined, t152843, uint32_t(6)); });
(void)({ const Value t152845[] = {K2_65969, q2_65970, Value(({ Value t152847 = ({ Value t152846 = get(q2_65970, NM(103), SITE(92511)); add(t152846, get(g_65975, NM(7), SITE(92512))); }); (num(t152847) - (num(get(g_65975, NM(370), SITE(92513))) * 3.0)); })), get(g_65975, NM(370), SITE(92514)), get(g_65975, NM(474), SITE(92515)), Value(2.0)}; call(G.cyc_1446, undefined, t152845, uint32_t(6)); });
}
}
return undefined;
}
// function 47777
Value w10200(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66177 = c.fn->held_()[0]; const Value r4_66185 = c.fn->held_()[1]; const Value a2_66184 = c.fn->held_()[2];  Value e_66186 = c[0]; 
double u_66187 = ({ double t153404 = ((num(get(g_66177, NM(474), SITE(92867))) / num(r4_66185)) * (-1.0)); (t153404 + ((num(e_66186) * G.TAU8_1155) / 6.0)); });
return listed({listed({Value((num(a2_66184) - (std::cos(u_66187) * num(r4_66185)))), Value((num(r4_66185) - (std::sin(u_66187) * num(r4_66185))))}), listed({add(a2_66184, Value((std::cos(u_66187) * num(r4_66185)))), add(r4_66185, Value((std::sin(u_66187) * num(r4_66185))))})});
}
// roadworks 47953
Value w10214(const Call& c) { (void)c;     Value K2_66288 = c[0]; Value q2_66289 = c[1]; Value T6_66290 = c[2]; 
Value P15_66291 = f477(K2_66288, T6_66290, undefined);
{ double e_66292 = 0.0;
for (; (e_66292 < 7.0); (e_66292 = (e_66292 + 1.0))) {
{
double a2_66293 = ((-8.0) + (e_66292 * 2.6));
(void)({ const Value t153756 = P15_66291; ({ const Value t153757[] = {listed({listed({Value((a2_66293 - 0.24)), Value(0.0)}), listed({Value((a2_66293 - 0.06)), Value(0.7)}), listed({Value((a2_66293 + 0.06)), Value(0.7)}), listed({Value((a2_66293 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t153756, NM(562), SITE(93092), t153757, uint32_t(2)); }); });
(void)({ const Value t153758 = P15_66291; ({ const Value t153759[] = {Value((a2_66293 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t153758, NM(476), SITE(93093), t153759, uint32_t(6)); }); });
}
} }
(void)({ const Value t153760 = P15_66291; ({ const Value t153761[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t153760, NM(562), SITE(93094), t153761, uint32_t(2)); }); });
(void)({ const Value t153762 = P15_66291; ({ const Value t153763[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t153762, NM(476), SITE(93095), t153763, uint32_t(5)); }); });
(void)({ const Value t153764 = P15_66291; ({ const Value t153765[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153764, NM(349), SITE(93096), t153765, uint32_t(4)); }); });
(void)({ const Value t153766 = P15_66291; ({ const Value t153767[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153766, NM(349), SITE(93097), t153767, uint32_t(4)); }); });
(void)({ const Value t153768 = P15_66291; ({ const Value t153769[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66291, NM(190), SITE(93098)), Value(1.4)}; invoke(t153768, NM(210), SITE(93099), t153769, uint32_t(3)); }); });
if (less(get(get(K2_66288, NM(207), SITE(93100)), NM(630), SITE(93101)), Value((-3.0)), 1)) {
{ double e_66294 = 0.0;
for (; (e_66294 < 3.0); (e_66294 = (e_66294 + 1.0))) {
(void)({ const Value t153771 = K2_66288; ({ const Value t153772[] = {Value(({ double t153773 = (num(get(q2_66289, NM(103), SITE(93102))) - 6.0); (t153773 + (e_66294 * 3.1)); })), get(q2_66289, NM(493), SITE(93103)), ({ Obj* t153774 = object(8); copyInto(t153774, ({ const Value t153775 = K2_66288; ({ const Value t153776[] = {({ Value t153777 = get(q2_66289, NM(495), SITE(93104)); add(t153777, Value(e_66294)); })}; invoke(t153775, NM(631), SITE(93105), t153776, uint32_t(1)); }); })); t153774->put(NM(460), TX(11784)); t153774->put(NM(258), TX(11784)); t153774->put(NM(297), Value(4.0)); t153774->put(NM(469), TX(11785)); t153774->put(NM(361), ({ Value t153778 = listed({TX(1076), TX(500), TX(1076)}); element(t153778, e_66294); })); t153774->put(NM(84), ({ Value t153779 = listed({TX(1077), TX(1074), TX(1389)}); element(t153779, e_66294); })); t153774->put(NM(370), Value((truthy(double(i32(e_66294) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153774}; })}; invoke(t153771, NM(505), SITE(93106), t153772, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66288, NM(502), SITE(93107))) * 6.0)) > 0.0)) {
(void)({ const Value t153780 = P15_66291; ({ const Value t153781[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t153780, NM(133), SITE(93108), t153781, uint32_t(6)); }); });
}
return undefined;
}
// clock2 49233
Value w10254(const Call& c) { (void)c;     Value start3_66413 = c[0]; Value rate_66414 = c[1]; Value seconds_66415 = c[2]; 
return add(start3_66413, Value(((num(seconds_66415) * num(rate_66414)) / 3600.0)));
}
// function 51529
Value w10419(const Call& c) { (void)c;   const Value s2_66952 = c.fn->held_()[0];  Value o_66979 = c[0]; 
return Value(({ Value t155258 = get(o_66979, NM(103), SITE(94284)); less(t155258, Value((num(s2_66952) - 500.0)), 0); }));
}
// function 51994
Value w10471(const Call& c) { (void)c;   const Value o_67235 = c.fn->held_()[0]; const Value v_67230 = c.fn->held_()[1];  Value q2_67240 = c[0]; 
return Value((((((!equal(q2_67240, o_67235) && less(get(q2_67240, NM(370), SITE(95027)), Value(0.0), 1)) && !truthy(get(q2_67240, NM(780), SITE(95028)))) && ({ Value t155946 = get(q2_67240, NM(296), SITE(95029)); less(t155946, Value((num(v_67230) - 2.5)), 0); })) && (std::fabs(({ Value t155947 = get(q2_67240, NM(103), SITE(95030)); (num(t155947) - num(get(o_67235, NM(103), SITE(95031)))); })) < 14.0)) && (std::fabs(({ Value t155948 = get(q2_67240, NM(81), SITE(95032)); (num(t155948) - num(get(o_67235, NM(81), SITE(95033)))); })) > 0.6)));
}
// wish 54250
Value w10652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68298 = c[0]; Value p_68299 = c[1]; 
Value v_68300 = (truthy(get(p_68299, NM(346), SITE(98048))) ? get(o_68298, NM(735), SITE(98044)) : Value(({ double t158885 = ({ Value t158883 = ({ const Value t158881 = self; ({ const Value t158882[] = {p_68299}; invoke(t158881, NM(746), SITE(98045), t158882, uint32_t(1)); }); }); (num(t158883) * num(get(o_68298, NM(116), SITE(98046)))); }); (t158885 * num(({ const Value t158884 = get(o_68298, NM(110), SITE(98047)); truthy(t158884) ? t158884 : Value(1.0); }))); })));
if (({ Value t158886 = v_68300; less(t158886, get(o_68298, NM(440), SITE(98049)), 1); })) {
(void)(v_68300 = get(o_68298, NM(440), SITE(98050)));
}
if (truthy(get(p_68299, NM(733), SITE(98051)))) {
(void)(v_68300 = Value(({ Value t158888 = v_68300; Jmin(num(t158888), ({ double t158887 = (num(get(p_68299, NM(733), SITE(98052))) / 3.6); (t158887 * num(get(o_68298, NM(159), SITE(98053)))); })); })));
}
if (less(get(p_68299, NM(747), SITE(98054)), Value(0.0001), 1)) {
(void)(v_68300 = Value(({ Value t158890 = v_68300; Jmin(num(t158890), std::sqrt(({ Value t158889 = get(o_68298, NM(271), SITE(98055)); (num(t158889) / num(get(p_68299, NM(747), SITE(98056)))); }))); })));
}
return Value(({ Value t158895 = v_68300; (num(t158895) * (1.0 - num(({ const Value t158894 = ({ Value t158892; t158892 = ({ const Value t158893 = get(get(self, NM(4), SITE(98057)), NM(693), SITE(98058)); if (t158893.none()) goto L158891; get(t158893, NM(746), SITE(98059)); }); L158891: t158892; }); truthy(t158894) ? t158894 : Value(0.0); })))); }));
}
// function 54582
Value w10693(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68497 = c[0]; 
return Value((((less(get(q2_68497, NM(370), SITE(98625)), Value(0.0), 1) && !truthy(get(q2_68497, NM(780), SITE(98626)))) && less(get(q2_68497, NM(81), SITE(98627)), Value(0.6), 0)) && (std::fabs(({ Value t159442 = get(q2_68497, NM(103), SITE(98628)); (num(t159442) - num(get(self, NM(103), SITE(98629)))); })) < 45.0)));
}
// forget 54702
Value w10698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_68533 = get(self, NM(1512), SITE(98879)); double x_68534 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(98880))))); Value n3_68535 = ({ const Value t159625 = ({ Value t159623; t159623 = ({ const Value t159624 = get(H7_68533, NM(806), SITE(98881)); if (t159624.none()) goto L159622; get(t159624, NM(126), SITE(98882)); }); L159622: t159623; }); !t159625.none() ? t159625 : get(H7_68533, NM(126), SITE(98883)); });
(void)({ const Value t159626 = null; set(self, NM(1634), t159626, SITE(98884)); t159626; });
(void)({ const Value t159628 = (less(get(self, NM(143), SITE(98886)), Value((-0.35)), 0) ? ({ const Value t159627 = get(self, NM(1930), SITE(98885)); truthy(t159627) ? t159627 : Value(1.0); }) : Value(0.0)); set(self, NM(1930), t159628, SITE(98887)); t159628; });
if (!truthy(get(H7_68533, NM(220), SITE(98888)))) {
{
(void)({ const bool t159629 = ((x_68534 > 0.0) && less(get(self, NM(1509), SITE(98889)), Value(1.0), 1)); set(self, NM(12), Value(t159629), SITE(98890)); t159629; });
(void)({ const double t159630 = 0.0; set(self, NM(1127), Value(t159630), SITE(98891)); t159630; });
}
} else {
if ((!(!equal(get(H7_68533, NM(146), SITE(98892)), null) && equal(get(H7_68533, NM(152), SITE(98893)), null)) && !truthy(get(H7_68533, NM(656), SITE(98894))))) {
{
if (truthy(({ const Value t159635 = ({ const Value t159633 = get(H7_68533, NM(3009), SITE(98895)); !truthy(t159633) ? t159633 : Value(({ Value t159632 = get(self, NM(143), SITE(98896)); less(t159632, Value(({ Value t159631 = get(H7_68533, NM(776), SITE(98897)); (num(t159631) - (num(get(H7_68533, NM(62), SITE(98898))) * 0.6)); })), 1); })); }); truthy(t159635) ? t159635 : ({ const Value t159634 = H7_68533; invoke(t159634, NM(3084), SITE(98899), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t159636 = false; set(H7_68533, NM(3009), Value(t159636), SITE(98900)); t159636; });
if ((x_68534 > (num(n3_68535) - 0.5))) {
(void)({ const double t159637 = Jround((x_68534 - num(n3_68535))); set(H7_68533, NM(152), Value(t159637), SITE(98901)); t159637; });
} else {
{
(void)({ const Value t159638 = null; set(H7_68533, NM(152), t159638, SITE(98902)); t159638; });
(void)({ const double t159639 = Jmax(0.0, Jmin(x_68534, (std::floor(num(add(n3_68535, Value(0.02)))) - 1.0))); set(H7_68533, NM(117), Value(t159639), SITE(98903)); t159639; });
}
}
}
}
}
return undefined;
}
// function 56076
Value w10760(const Call& c) { (void)c;     Value i_68926 = c[0]; 
return Value((equal(get(i_68926, NM(83), SITE(100639)), TX(54)) || (equal(get(i_68926, NM(83), SITE(100640)), TX(55)) && ({ Value t161002 = get(i_68926, NM(492), SITE(100641)); !equal(t161002, ({ 0.0; undefined; })); }))));
}
// function 56270
Value w10810(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value area6_69031 = c.fn->held_()[3]; const Value w_69023 = c.fn->held_()[4]; const bool fresh5_69046 = truthy(c.fn->held_()[5]); const Value D11_69048 = c.fn->held_()[6]; const Value free4_69033 = c.fn->held_()[7]; const Value N8_69026 = c.fn->held_()[8]; const Value out10_69022 = c.fn->held_()[9];  Value h4_69166 = c[0]; 
double l_69167 = (16.0 + (55.0 * num(({ const Value t161467[] = {Value(0.0)}; call(h4_69166, undefined, t161467, uint32_t(1)); })))); double X_69168 = (S03_69025 + (({ Value t161469 = ({ const Value t161468[] = {Value(1.0)}; call(h4_69166, undefined, t161468, uint32_t(1)); }); (num(t161469) * G.CELL6_1813); }) * 0.5)); double c2_69169 = f10798(Value(X_69168), ({ const Value t161470[] = {Value(2.0)}; call(h4_69166, undefined, t161470, uint32_t(1)); }), w_69023); double o_69170 = (c2_69169 + ((num(({ const Value t161471[] = {Value(3.0)}; call(h4_69166, undefined, t161471, uint32_t(1)); })) - 0.5) * 1.9)); double u_69171 = (0.28 + (0.18 * num(({ const Value t161472[] = {Value(4.0)}; call(h4_69166, undefined, t161472, uint32_t(1)); })))); Value f3_69172 = f10804(Value((num(({ const Value t161473[] = {Value(5.0)}; call(h4_69166, undefined, t161473, uint32_t(1)); })) * 0.8)), fresh5_69046, D11_69048);
if ((!truthy(f10805(Value(X_69168), Value((X_69168 + l_69167)), free4_69033, N8_69026)) || equal(({ const Value t161474 = self; ({ const Value t161475[] = {Value(X_69168), Value(1.0), Value(0.0)}; invoke(t161474, NM(776), SITE(100876), t161475, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69173 = add(Value(2.0), ({ const Value t161476[] = {Value((l_69167 / 10.0))}; call(G.floor_1820, undefined, t161476, uint32_t(1)); })); Value up6_69174 = Value(array()); Value back6_69175 = Value(array());
{ double i_69176 = 0.0;
for (; less(Value(i_69176), n3_69173, 2); (i_69176 = (i_69176 + 1.0))) {
{
double s2_69177 = (X_69168 + ((l_69167 * i_69176) / num(n3_69173)));
(void)({ const Value t161478 = up6_69174; ({ const Value t161479[] = {listed({Value(s2_69177), Value((o_69170 - u_69171))})}; invoke(t161478, NM(2), SITE(100877), t161479, uint32_t(1)); }); });
(void)({ const Value t161480 = back6_69175; ({ const Value t161481[] = {listed({Value(s2_69177), Value((o_69170 + u_69171))})}; invoke(t161480, NM(1181), SITE(100878), t161481, uint32_t(1)); }); });
}
} }
(void)({ Value t161483 = ({ Arr* t161482 = array(2); spread(t161482, up6_69174); spread(t161482, back6_69175); Value{t161482}; }); f10788(t161483, f3_69172, made(SHAPE(1686), {Value(0.7), Value(l_69167)}), out10_69022); });
return undefined;
}
// fan 56635
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value t_69520 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t162077[] = {Value((num(t_69520) * 13.0))}; call(G.sin3_1842, undefined, t162077, uint32_t(1)); })))))}), G.E_1856, Value((-0.04)), Value((-0.12))});
}
// guitar 56652
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value t_69529 = c[0]; 
return made(SHAPE(1712), {listed({Value((0.1 + (0.02 * num(({ const Value t162098[] = {Value((num(t_69529) * 9.0))}; call(G.sin3_1842, undefined, t162098, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t162099[] = {Value((num(t_69529) * 9.0))}; call(G.sin3_1842, undefined, t162099, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t162100[] = {Value((num(t_69529) * 2.0))}; call(G.sin3_1842, undefined, t162100, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t162101[] = {Value((num(t_69529) * 4.5))}; call(G.sin3_1842, undefined, t162101, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// sitguitar 56653
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value t_69530 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t162102[] = {Value((num(t_69530) * 9.0))}; call(G.sin3_1842, undefined, t162102, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t162103[] = {Value((num(t_69530) * 2.0))}; call(G.sin3_1842, undefined, t162103, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t162104[] = {Value(0.0), ({ const Value t162105[] = {Value((num(t_69530) * 9.0))}; call(G.sin3_1842, undefined, t162105, uint32_t(1)); })}; call(G.max3_1845, undefined, t162104, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t162106[] = {Value((num(t_69530) * 4.5))}; call(G.sin3_1842, undefined, t162106, uint32_t(1)); })))))});
}
// shrug 56672
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value t_69545 = c[0]; 
Value a2_69546 = ({ const Value t162139[] = {t_69545, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1853, undefined, t162139, uint32_t(4)); });
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_69546))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_69546))))}), Value(0.05)});
}
// shake 56703
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value t_69566 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t162164[] = {Value((num(t_69566) * 9.0))}; call(G.sin3_1842, undefined, t162164, uint32_t(1)); })))))}), G.E_1856, Value(0.05)});
}
// STRIDE 57862
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value name_69691 = c[0]; Value run9_69692 = c[1]; Value t162389 = c[2]; if (t162389.undef()) t162389 = Value(1.0); Value k_69693 = t162389; 
Value q2_69694 = element(G.KIN2_1895, name_69691);
if (!truthy(q2_69694)) {
return Value((truthy(element(G.GO_1900, name_69691)) ? (num(({ const Value t162390 = G.GO_1900; const Value t162391 = element(t162390, name_69691); ({ const Value t162392[] = {run9_69692}; call(t162391, t162390, t162392, uint32_t(1)); }); })) * num(k_69693)) : 0.0));
}
Value d_69695 = element(({ Value t162393 = G.GAITS_1897; element(t162393, (truthy(run9_69692) ? (truthy(get(q2_69694, NM(995), SITE(101101))) ? TX(909) : TX(910)) : TX(501))); }), 1.0);
return Value((({ double t162395 = ((2.0 * num(({ const Value t162394[] = {q2_69694, run9_69692, d_69695}; call(G.reach__1899, undefined, t162394, uint32_t(3)); }))) / num(d_69695)); (t162395 * num(get(q2_69694, NM(103), SITE(101102)))); }) * num(k_69693)));
}
// monkeyWalk 60363
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69829 = c[0]; Value x_69830 = c[1]; Value y_69831 = c[2]; Value m3_69832 = c[3]; Value o_69833 = c[4]; 
return f1121(c2_69829, x_69830, y_69831, m3_69832, o_69833, get(G.KINDS4_1934, NM(3111), SITE(101191)), 1.0);
}
// tracks 60972
Value w11087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70058 = c[0]; 
Value R6_70059 = get(({ const Value t163027 = get(self, NM(4), SITE(101502)); ({ const Value t163028[] = {X_70058}; invoke(t163027, NM(480), SITE(101503), t163028, uint32_t(1)); }); }), NM(329), SITE(101504));
return Value(!!truthy(({ Value t163030; t163030 = ({ const Value t163031 = get(R6_70059, NM(461), SITE(101505)); if (t163031.none()) goto L163029; ({ const Value t163032[] = {Value(function(w11088, "", 1, {self}, 2))}; invoke(t163031, NM(73), SITE(101506), t163032, uint32_t(1)); }); }); L163029: t163030; })));
}
// spot 60991
Value w11090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70071 = c[0]; Value side8_70072 = c[1]; Value town2_70073 = c[2]; 
return ({ const Value t163064[] = {({ Value t163066 = get(self, NM(365), SITE(101520)); element(t163066, ({ double t163065 = (less(side8_70072, Value(0.0), 1) ? 1.0 : 0.0); (t163065 + (truthy(town2_70073) ? 2.0 : 0.0)); })); }), n3_70071, Value(function(w11091, "", 0, {town2_70073, side8_70072, n3_70071, self}, 2))}; call(G.keep_1990, undefined, t163064, uint32_t(3)); });
}
// free_ 61058
Value w11104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70127 = c[0]; Value side8_70128 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(101602)), NM(482), SITE(101603)))) {
return Value(0.2);
}
Value q2_70129 = ({ const Value t163185 = get(self, NM(4), SITE(101604)); ({ const Value t163186[] = {s2_70127}; invoke(t163185, NM(497), SITE(101605), t163186, uint32_t(1)); }); });
if (truthy(({ const Value t163187 = self; ({ const Value t163188[] = {Value(std::floor((num(s2_70127) / G.STEP4_1972))), side8_70128}; invoke(t163187, NM(220), SITE(101606), t163188, uint32_t(2)); }); }))) {
return Value((num(({ const Value t163189[] = {q2_70129, side8_70128}; call(G.railOff_1980, undefined, t163189, uint32_t(2)); })) - 0.2));
}
Value k_70130 = ({ const Value t163190 = self; ({ const Value t163191[] = {s2_70127, side8_70128}; invoke(t163190, NM(656), SITE(101607), t163191, uint32_t(2)); }); });
if ((equal(k_70130, TX(492)) || equal(k_70130, TX(644)))) {
{
for (Walk t163192(({ const Value t163193 = self; ({ const Value t163194[] = {s2_70127, add(s2_70127, Value(0.01)), side8_70128}; invoke(t163193, NM(1553), SITE(101608), t163194, uint32_t(3)); }); })); t163192.next();) { Value b_70132 = t163192.now();
if (truthy(get(b_70132, NM(806), SITE(101609)))) {
return Value(0.2);
}
}
return Value((G.KERB2_1978 - 0.2));
}
}
if (equal(k_70130, TX(1803))) {
return Value((num(get(G.WALL_1802, NM(442), SITE(101610))) - 0.23));
}
if (truthy(({ const Value t163196 = ({ const Value t163195 = k_70130; !truthy(t163195) ? t163195 : Value(!equal(k_70130, TX(11872))); }); !truthy(t163196) ? t163196 : Value(!equal(k_70130, TX(616))); }))) {
return Value(0.2);
}
for (Walk t163197(({ const Value t163198 = self; ({ const Value t163199[] = {s2_70127, add(s2_70127, Value(0.01)), side8_70128}; invoke(t163198, NM(1553), SITE(101611), t163199, uint32_t(3)); }); })); t163197.next();) { Value b_70133 = t163197.now();
if (truthy(get(b_70133, NM(806), SITE(101612)))) {
return Value(0.2);
}
}
double free4_70131 = (num(({ const Value t163200[] = {q2_70129, side8_70128}; call(G.postOff_1981, undefined, t163200, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t163206 = less(side8_70128, Value(0.0), 0); !t163206 ? Value(t163206) : ({ Value t163202; t163202 = lengthOf(({ const Value t163203 = get(self, NM(104), SITE(101613)); const Value t163204 = get(t163203, NM(1472), SITE(101614)); if (t163204.none()) goto L163201; ({ const Value t163205[] = {Value((num(s2_70127) - 1.0)), add(s2_70127, Value(1.0))}; call(t163204, t163203, t163205, uint32_t(2)); }); }), SITE(101615)); L163201: t163202; }); })) ? Jmin(free4_70131, 1.8) : free4_70131));
}
// function 63075
Value w11281(const Call& c) { (void)c;   const Value t_70872 = c.fn->held_()[0];  Value e_70873 = c[0]; 
return Value(({ Value t165700 = get(e_70873, NM(476), SITE(103482)); f1163(t165700, get(t_70872, NM(476), SITE(103483)), Value(0.05), Value(0.05)); }));
}
// function 68439
Value w11427(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0];  Value b_71318 = c[0]; 
return ({ const Value t168057 = Value(function(w11428, "", 0, {b_71318, S44_71303}, 0)); call(t168057, undefined, nullptr, uint32_t(0)); });
}
// shop 69598
static Sleeper g11485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168927 = c[0]; if (t168927.undef()) t168927 = Value(12.0); Value secs2_71507 = t168927; Value t168928 = c[1]; if (t168928.undef()) t168928 = Value(object()); Value o_71508 = t168928; 
Value P15_71509 = get(get(self, NM(1083), SITE(105879)), NM(1136), SITE(105880));
if (({ Value t168929 = get(P15_71509, NM(1073), SITE(105881)); equal(t168929, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t168930 = self; ({ const Value t168931[] = {get(P15_71509, NM(1073), SITE(105882)), get(G.Z2_2196, NM(621), SITE(105883)), o_71508}; invoke(t168930, NM(1127), SITE(105884), t168931, uint32_t(3)); }); })});
(void)({ const Value t168932 = get(self, NM(846), SITE(105885)); ({ const Value t168933[] = {TX(1589), Value((-20.0)), self}; invoke(t168932, NM(1113), SITE(105886), t168933, uint32_t(3)); }); });
Value R6_71510 = get(get(self, NM(1083), SITE(105887)), NM(673), SITE(105888));
if (truthy(R6_71510)) {
{
(void)(co_await Each{({ const Value t168934 = R6_71510; ({ const Value t168935[] = {self, secs2_71507, o_71508}; invoke(t168934, NM(2588), SITE(105889), t168935, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168936 = self; ({ const Value t168937[] = {get(P15_71509, NM(1073), SITE(105890)), get(G.Z2_2196, NM(621), SITE(105891)), o_71508}; invoke(t168936, NM(1127), SITE(105892), t168937, uint32_t(3)); }); })});
(void)({ const Value t168938 = get(self, NM(846), SITE(105893)); ({ const Value t168939[] = {TX(1589), Value((-22.0)), self}; invoke(t168938, NM(1113), SITE(105894), t168939, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t168940 = true; set(self, NM(1158), Value(t168940), SITE(105895)); t168940; });
(void)(co_await Each{({ const Value t168941 = get(self, NM(846), SITE(105896)); ({ const Value t168942[] = {secs2_71507}; invoke(t168941, NM(1069), SITE(105897), t168942, uint32_t(1)); }); })});
(void)({ const bool t168943 = false; set(self, NM(1158), Value(t168943), SITE(105898)); t168943; });
(void)({ const Value t168944 = get(P15_71509, NM(1073), SITE(105899)); set(self, NM(7), t168944, SITE(105900)); t168944; });
(void)({ const Value t168945 = get(G.Z2_2196, NM(621), SITE(105901)); set(self, NM(493), t168945, SITE(105902)); t168945; });
co_return undefined;
}
Value w11485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 70174
Value w11559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t169795 = lengthOf(({ const Value t169791 = get(self, NM(3146), SITE(106680)); ({ const Value t169792[] = {Value(function(w11560, "", 1, {}, 2))}; invoke(t169791, NM(70), SITE(106681), t169792, uint32_t(1)); }); }), SITE(106682)); add(t169795, lengthOf(({ const Value t169793 = get(get(self, NM(1516), SITE(106683)), NM(117), SITE(106684)); ({ const Value t169794[] = {Value(function(w11561, "", 1, {}, 2))}; invoke(t169793, NM(70), SITE(106685), t169794, uint32_t(1)); }); }), SITE(106686))); });
}
// function 70279
Value w11589(const Call& c) { (void)c;   const Value like_71793 = c.fn->held_()[0];  Value a2_71809 = c[0]; Value b_71810 = c[1]; 
return Value(({ Value t170016 = ({ const Value t170014[] = {a2_71809}; call(like_71793, undefined, t170014, uint32_t(1)); }); (num(t170016) - num(({ const Value t170015[] = {b_71810}; call(like_71793, undefined, t170015, uint32_t(1)); }))); }));
}
// star 72560
Value w11778(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7568;
}
// extinguisher 72593
Value w11806(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2448;
}
// turbo 72622
Value w11835(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2428;
}
// place2 73460
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73497 = c[0]; 
double d_73498 = ({ Value t173044 = get(get(get(K2_73497, NM(602), SITE(108555)), NM(575), SITE(108556)), NM(608), SITE(108557)); (num(t173044) - num(get(K2_73497, NM(603), SITE(108558)))); });
(void)(d_73498 = ({ double t173047 = d_73498; (t173047 - ({ double t173046 = G.TAU25_2291; (t173046 * Jround(({ double t173045 = d_73498; (t173045 / G.TAU25_2291); }))); })); }));
Value q2_73499 = ({ const Value t173048[] = {Value(d_73498), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173048, uint32_t(3)); }); Value round14_73500 = get(get(K2_73497, NM(268), SITE(108559)), NM(15), SITE(108560));
return made(SHAPE(1831), {Value(d_73498), ({ Value t173052 = ({ Value t173050 = get(get(K2_73497, NM(476), SITE(108561)), NM(7), SITE(108562)); add(t173050, Value((({ Value t173049 = get(K2_73497, NM(595), SITE(108563)); (num(t173049) - num(get(get(K2_73497, NM(476), SITE(108564)), NM(7), SITE(108565)))); }) / 2.0))); }); add(t173052, Value(({ Value t173051 = get(K2_73497, NM(116), SITE(108566)); (num(t173051) * (truthy(round14_73500) ? d_73498 : std::tan(num(q2_73499)))); }))); }), Value(({ Value t173056 = get(K2_73497, NM(856), SITE(108567)); (num(t173056) - ({ double t173055 = ({ Value t173054 = get(K2_73497, NM(116), SITE(108568)); (num(t173054) * std::tan(num(({ const Value t173053[] = {get(get(get(K2_73497, NM(602), SITE(108569)), NM(575), SITE(108570)), NM(605), SITE(108571)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173053, uint32_t(3)); })))); }); (t173055 / (truthy(round14_73500) ? 1.0 : std::cos(num(q2_73499)))); })); })), Value((1.0 - num(({ const Value t173057[] = {Value(std::fabs(d_73498)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173057, uint32_t(3)); }))))});
}
// p 77599
Value w12172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75382 = c[0]; Value f3_75383 = c[1]; Value t177906 = c[2]; if (t177906.undef()) t177906 = Value(1.0); Value s2_75384 = t177906; Value lw_75385 = c[3]; 
Value x_75386 = get(self, NM(7), SITE(112824));
(void)({ const Value t177907 = x_75386; invoke(t177907, NM(119), SITE(112825), nullptr, uint32_t(0)); });
(void)({ const Value t177908 = q2_75382; ({ const Value t177909[] = {Value(function(w12173, "", 2, {x_75386}, 2))}; invoke(t177908, NM(21), SITE(112826), t177909, uint32_t(1)); }); });
(void)({ const Value t177910 = x_75386; invoke(t177910, NM(277), SITE(112827), nullptr, uint32_t(0)); });
if (truthy(f3_75383)) {
{
(void)({ const Value t177911 = f3_75383; set(x_75386, NM(27), t177911, SITE(112828)); t177911; });
(void)({ const Value t177912 = x_75386; invoke(t177912, NM(204), SITE(112829), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177913 = self; ({ const Value t177914[] = {s2_75384, lw_75385}; invoke(t177913, NM(190), SITE(112830), t177914, uint32_t(2)); }); });
return undefined;
}
// function 78308
Value w12256(const Call& c) { (void)c;     Value p2_75706 = c[0]; 
(void)({ const Value t178839 = p2_75706; ({ const Value t178840[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2783)}; invoke(t178839, NM(61), SITE(113353), t178840, uint32_t(5)); }); });
return undefined;
}
// function 78352
Value w12270(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75720 = c.fn->held_()[0]; const Value r4_75719 = c.fn->held_()[1];  Value __75721 = c[0]; Value i_75722 = c[1]; 
return listed({Value((std::cos(((num(i_75722) * num(G.TAU30_2469)) / num(n3_75720))) * num(r4_75719))), Value((std::sin(((num(i_75722) * num(G.TAU30_2469)) / num(n3_75720))) * num(r4_75719)))});
}
// driver2 80730
Value w12423(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76433 = c[0]; Value r4_76434 = c[1]; Value t180167 = c[2]; if (t180167.undef()) t180167 = Value(0.0); Value need3_76435 = t180167; 
return Value(({ Value t180170 = ({ const Value t180168[] = {get(L5_76433, NM(630), SITE(114131)), Value((num(r4_76434) * num(r4_76434))), Value(3.6), Value((-2.6))}; call(G.lampAt_2590, undefined, t180168, uint32_t(4)); }); Jmax(num(t180170), num(({ const Value t180169[] = {need3_76435}; call(G.clamp4_264, undefined, t180169, uint32_t(1)); }))); }));
}
// frac3 80740
Value w12425(const Call& c) { (void)c;     Value x_76447 = c[0]; 
return Value((num(x_76447) - std::floor(num(x_76447))));
}
// joshua 81694
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76884 = c[0]; 
Value m3_76885 = Value(array());
(void)f12495(0.0, 0.0, ((num(({ const Value t181138[] = {s2_76884, Value(1.0)}; call(G.hash_268, undefined, t181138, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_76885, s2_76884);
return ({ const Value t181139 = global(NM(50), SITE(114787)); ({ const Value t181140[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_76885})}; invoke(t181139, NM(55), SITE(114788), t181140, uint32_t(2)); }); });
}
// across 86779
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77017 = c[0]; Value i_77018 = c[1]; Value T6_77019 = c[2]; Value t181424 = c[3]; if (t181424.undef()) t181424 = Value(14.0); Value off3_77020 = t181424; 
Value R6_77021 = ({ const Value t181425[] = {K2_77017}; call(G.river3_2693, undefined, t181425, uint32_t(1)); });
if (!truthy(R6_77021)) {
return null;
}
Value z_77022 = add(({ const Value t181426[] = {get(K2_77017, NM(500), SITE(114935)), get(i_77018, NM(103), SITE(114936))}; call(G.far3_1205, undefined, t181426, uint32_t(2)); }), off3_77020);
if (less(z_77022, Value(210.0), 0)) {
return null;
}
double m3_77023 = ({ Value t181427 = get(K2_77017, NM(116), SITE(114937)); (num(t181427) / num(add(z_77022, get(K2_77017, NM(587), SITE(114938))))); });
return made(SHAPE(1885), {R6_77021, z_77022, ({ Obj* t181428 = object(4); copyInto(t181428, T6_77019); t181428->put(NM(477), ({ const Value t181429 = K2_77017; ({ const Value t181430[] = {get(i_77018, NM(103), SITE(114939)), z_77022}; invoke(t181429, NM(592), SITE(114940), t181430, uint32_t(2)); }); })); t181428->put(NM(8), ({ const Value t181431 = K2_77017; ({ const Value t181432[] = {add(get(R6_77021, NM(702), SITE(114941)), Value(1.2)), z_77022}; invoke(t181431, NM(593), SITE(114942), t181432, uint32_t(2)); }); })); t181428->put(NM(302), Value(m3_77023)); Value{t181428}; })});
}
// sailboats 87612
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77582 = c[0]; Value i_77583 = c[1]; Value T6_77584 = c[2]; 
(void)({ const Value t182984 = get(K2_77582, NM(186), SITE(115868)); invoke(t182984, NM(35), SITE(115869), nullptr, uint32_t(0)); });
(void)({ const Value t182985 = G.sights3_1378; ({ const Value t182986[] = {K2_77582, i_77583, T6_77584}; invoke(t182985, NM(3268), SITE(115870), t182986, uint32_t(3)); }); });
(void)({ const Value t182987 = get(K2_77582, NM(186), SITE(115871)); invoke(t182987, NM(40), SITE(115872), nullptr, uint32_t(0)); });
return undefined;
}
// function 87868
Value w12626(const Call& c) { (void)c;   const Value a2_77733 = c.fn->held_()[0];  Value __77734 = c[0]; Value e_77735 = c[1]; 
return listed({listed({({ Value t183410 = add(a2_77733, Value(0.3)); add(t183410, Value((num(e_77735) * 0.27))); }), Value(0.0)}), listed({({ Value t183411 = add(a2_77733, Value(0.2)); add(t183411, Value((num(e_77735) * 0.28))); }), Value(1.72)})});
}
// hill2 88047
Value f12654(Value b_77852, Value base11_77842, Value V5_77836, Value z_77841, Value soft9_77839, Value low9_77837, Value more8_77838, double R6_77847) { Globals& G = *now_; 
return ({ Value t183668 = ({ const Value t183665[] = {Value((num(base11_77842) - 1.5)), add(V5_77836, Value(3.0)), ({ const Value t183666[] = {b_77852, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t183666, uint32_t(3)); })}; call(G.mix3_265, undefined, t183665, uint32_t(3)); }); add(t183668, Value(({ double t183667 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_77841) - Jmax(70.0, num(b_77852))) - 20.0))) / num(soft9_77839)))); (t183667 * num(add(low9_77837, Value((num(more8_77838) * R6_77847))))); }))); });
}
// function 88654
Value w12723(const Call& c) { (void)c;     Value e_78113 = c[0]; 
return Value(less(get(e_78113, NM(613), SITE(116591)), Value(0.5), 1));
}
// slide2 89553
Value w12808(const Call& c) { (void)c;     Value d_78499 = c[0]; Value dx_78500 = c[1]; 
return ({ const Value t184965 = d_78499; ({ const Value t184966[] = {regex(TX(12496), "g"), Value(function(w12809, "", 3, {dx_78500}, 2))}; invoke(t184965, NM(1654), SITE(117114), t184966, uint32_t(2)); }); });
}
// glow2 89651
Value w12826(const Call& c) { (void)c;     Value K2_78555 = c[0]; Value x_78556 = c[1]; Value y_78557 = c[2]; Value r4_78558 = c[3]; Value col_78559 = c[4]; Value a2_78560 = c[5]; 
if (less(a2_78560, Value(0.02), 0)) {
return undefined;
}
const Value t185050 = K2_78555; needObject(t185050); Value c2_78561 = get(t185050, NM(186), SITE(117168)); Value g_78562 = ({ const Value t185051 = c2_78561; ({ const Value t185052[] = {x_78556, y_78557, Value(0.0), x_78556, y_78557, r4_78558}; invoke(t185051, NM(44), SITE(117169), t185052, uint32_t(6)); }); });
(void)({ const Value t185053 = g_78562; ({ const Value t185054[] = {Value(0.0), ({ const Value t185055 = K2_78555; ({ const Value t185056[] = {col_78559, a2_78560}; invoke(t185055, NM(555), SITE(117170), t185056, uint32_t(2)); }); })}; invoke(t185053, NM(45), SITE(117171), t185054, uint32_t(2)); }); });
(void)({ const Value t185057 = g_78562; ({ const Value t185058[] = {Value(0.4), ({ const Value t185059 = K2_78555; ({ const Value t185060[] = {col_78559, Value((num(a2_78560) * 0.34))}; invoke(t185059, NM(555), SITE(117172), t185060, uint32_t(2)); }); })}; invoke(t185057, NM(45), SITE(117173), t185058, uint32_t(2)); }); });
(void)({ const Value t185061 = g_78562; ({ const Value t185062[] = {Value(1.0), ({ const Value t185063 = K2_78555; ({ const Value t185064[] = {col_78559, Value(0.0)}; invoke(t185063, NM(555), SITE(117174), t185064, uint32_t(2)); }); })}; invoke(t185061, NM(45), SITE(117175), t185062, uint32_t(2)); }); });
(void)({ const Value t185065 = g_78562; set(c2_78561, NM(27), t185065, SITE(117176)); t185065; });
(void)({ const Value t185066 = c2_78561; ({ const Value t185067[] = {Value((num(x_78556) - num(r4_78558))), Value((num(y_78557) - num(r4_78558))), Value((num(r4_78558) * 2.0)), Value((num(r4_78558) * 2.0))}; invoke(t185066, NM(46), SITE(117177), t185067, uint32_t(4)); }); });
return undefined;
}
// set4 89687
Value w12831(const Call& c) { (void)c;     Value n3_78590 = c[0]; Value f3_78591 = c[1]; 
return ({ const Value t185139 = global(NM(122), SITE(117225)); ({ const Value t185140[] = {made(SHAPE(6), {n3_78590}), Value(function(w12832, "", 2, {f3_78591}, 2))}; invoke(t185139, NM(123), SITE(117226), t185140, uint32_t(2)); }); });
}
// saguaro 89827
Value w12854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185297[] = {Value(8.0), G.saguaro_2835}; call(G.set4_2830, undefined, t185297, uint32_t(2)); });
}
// function 91392
Value w12979(const Call& c) { (void)c;     Value a2_79442 = c[0]; 
return listed({listed({a2_79442, Value(0.0)}), listed({a2_79442, Value(2.7)})});
}
// ironflower 93524
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80035 = c[0]; Value i_80036 = c[1]; Value T6_80037 = c[2]; 
Value P15_80038 = ({ const Value t188573[] = {K2_80035, T6_80037}; call(G.kit3_2978, undefined, t188573, uint32_t(2)); }); bool k_80039 = less(({ const Value t188574 = T6_80037; ({ const Value t188575[] = {Value(1.0)}; invoke(t188574, NM(61), SITE(119282), t188575, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t188576 = P15_80038; ({ const Value t188577[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t188576, NM(476), SITE(119283), t188577, uint32_t(5)); }); });
(void)({ const Value t188578 = P15_80038; ({ const Value t188579[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t188578, NM(562), SITE(119284), t188579, uint32_t(2)); }); });
if (k_80039) {
{ double e_80040 = 0.0;
for (; (e_80040 < 7.0); (e_80040 = (e_80040 + 1.0))) {
{
double a2_80041 = ((M_PI * (e_80040 + 0.5)) / 7.0); double u_80042 = std::cos(a2_80041); double v_80043 = std::sin(a2_80041); Value q2_80044 = ({ Value t188581 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t188581, Jmod(e_80040, 3.0)); });
(void)({ const Value t188582 = P15_80038; ({ const Value t188583[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80042 * 3.4) - (v_80043 * 1.3))), Value(((13.0 + (v_80043 * 3.4)) + (u_80042 * 1.3)))}), listed({Value((u_80042 * 8.0)), Value((13.0 + (v_80043 * 7.4)))}), listed({Value(((u_80042 * 3.4) + (v_80043 * 1.3))), Value(((13.0 + (v_80043 * 3.4)) - (u_80042 * 1.3)))})}), q2_80044}; invoke(t188582, NM(562), SITE(119285), t188583, uint32_t(2)); }); });
}
} }
} else {
for (Walk t188584(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t188584.next();) { const Value t188585 = listOf(t188584.now()); Value a2_80045 = element(t188585, 0.0); Value b_80046 = element(t188585, 1.0); Value h4_80047 = element(t188585, 2.0); Value q2_80048 = element(t188585, 3.0);
{
(void)({ const Value t188586 = P15_80038; ({ const Value t188587[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80045, b_80046})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80038, NM(302), SITE(119286))))))}; invoke(t188586, NM(210), SITE(119287), t188587, uint32_t(3)); }); });
(void)({ const Value t188588 = P15_80038; ({ const Value t188589[] = {a2_80045, b_80046, h4_80047, q2_80048}; invoke(t188588, NM(349), SITE(119288), t188589, uint32_t(4)); }); });
(void)({ const Value t188590 = P15_80038; ({ const Value t188591[] = {listed({listed({a2_80045, Value((num(b_80046) - (num(h4_80047) * 0.96)))}), listed({add(a2_80045, Value((num(h4_80047) * 0.9))), Value((num(b_80046) - (num(h4_80047) * 0.3)))}), listed({add(a2_80045, Value((num(h4_80047) * 0.7))), add(b_80046, Value((num(h4_80047) * 0.6)))}), listed({add(a2_80045, Value((num(h4_80047) * 0.2))), add(b_80046, Value((num(h4_80047) * 0.2)))})}), Value(0.16)}; invoke(t188590, NM(215), SITE(119289), t188591, uint32_t(2)); }); });
}
}
}
(void)({ const Value t188592[] = {K2_80035, i_80036, Value((num(get(i_80036, NM(493), SITE(119290))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t188593 = G.PAINT_2988; element(t188593, Jmod(num(get(i_80036, NM(492), SITE(119291))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188592, uint32_t(4)); });
(void)({ const Value t188594[] = {K2_80035, i_80036, Value((num(get(i_80036, NM(493), SITE(119292))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188594, uint32_t(4)); });
return undefined;
}
// function 94507
Value w13222(const Call& c) { (void)c;     Value a2_80616 = c[0]; 
return listed({listed({Value((num(a2_80616) - 18.0)), Value((53.0 - ((num(a2_80616) - 10.0) * 0.3)))}), listed({a2_80616, Value((-6.0))})});
}
// hillletter 94604
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80680 = c[0]; Value i_80681 = c[1]; Value T6_80682 = c[2]; 
Value P15_80683 = ({ const Value t190459[] = {K2_80680, T6_80682, made(SHAPE(963), {({ const Value t190460 = K2_80680; ({ const Value t190461[] = {Value(0.5), get(T6_80682, NM(302), SITE(120406))}; invoke(t190460, NM(34), SITE(120407), t190461, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190459, uint32_t(3)); }); Value l_80684 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_80688 = 0.0;
for (; (e_80688 <= 24.0); (e_80688 = (e_80688 + 1.0))) {
{
double a2_80689 = ((-264.0) + (e_80688 * 22.0));
(void)({ const Value t190463 = l_80684; ({ const Value t190464[] = {listed({Value(a2_80689), Value(((((100.0 * std::exp((-Jpow(((a2_80689 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_80689 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t190465[] = {get(i_80681, NM(492), SITE(120408)), Value(e_80688)}; call(G.hash_268, undefined, t190465, uint32_t(2)); })))))})}; invoke(t190463, NM(2), SITE(120409), t190464, uint32_t(1)); }); });
}
} }
(void)({ const Value t190466 = l_80684; ({ const Value t190467[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t190466, NM(2), SITE(120410), t190467, uint32_t(1)); }); });
(void)({ const Value t190468 = P15_80683; ({ const Value t190469[] = {l_80684, ({ const Value t190470 = K2_80680; ({ const Value t190471[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t190470, NM(584), SITE(120411), t190471, uint32_t(2)); }); })}; invoke(t190468, NM(562), SITE(120412), t190469, uint32_t(2)); }); });
(void)({ const Value t190472[] = {K2_80680, P15_80683, l_80684, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_2991, undefined, t190472, uint32_t(5)); });
Value q2_80685 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_80686 = Jmod(num(get(i_80681, NM(492), SITE(120413))), 4.0); Value S44_80687 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_80686);
for (Walk t190473(S44_80687); t190473.next();) { Value p_80690 = t190473.now();
(void)({ const Value t190474 = P15_80683; ({ const Value t190475[] = {p_80690, q2_80685, Value(false)}; invoke(t190474, NM(562), SITE(120414), t190475, uint32_t(3)); }); });
}
return undefined;
}
// function 94937
Value w13277(const Call& c) { (void)c;     Value v_80928 = c[0]; 
return Value((num(v_80928) * 0.5));
}
// fever 97518
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82266 = c[0]; 
Value L5_82268 = Value(array()); Value W9_82269 = listed({({ const Value t194288[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3055, undefined, t194288, uint32_t(6)); })}); double n3_82270 = 6.0;
{ double i_82272 = 0.0;
for (; (i_82272 < n3_82270); (i_82272 = (i_82272 + 1.0))) {
{
double u_82273 = (((i_82272 / (n3_82270 - 1.0)) * 2.0) - 1.0); double x_82274 = (u_82273 * 0.36); double y_82275 = ((0.62 + (0.28 * num(({ const Value t194290[] = {s2_82266, Value(i_82272), Value(5.0)}; call(G.hash_268, undefined, t194290, uint32_t(3)); })))) - (0.1 * std::fabs(u_82273)));
(void)({ const Value t194291 = W9_82269; ({ const Value t194292[] = {({ const Value t194293[] = {Value(0.02), Value(0.34), Value((x_82274 * 0.6)), Value((y_82275 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194293, uint32_t(6)); }), ({ const Value t194294[] = {Value((x_82274 * 0.6)), Value((y_82275 - 0.12)), Value(x_82274), Value(y_82275), Value(0.01), Value(0.005)}; call(G.stick2_3055, undefined, t194294, uint32_t(6)); })}; invoke(t194291, NM(2), SITE(122757), t194292, uint32_t(2)); }); });
(void)({ const Value t194295 = L5_82268; ({ const Value t194296[] = {({ const Value t194297[] = {Value(({ double t194298 = (num(s2_82266) * 9.0); (t194298 + i_82272); })), Value(x_82274), Value(y_82275), Value((0.17 + (0.08 * num(f13512((20.0 + i_82272), s2_82266))))), Value((0.1 + (0.05 * num(f13512((30.0 + i_82272), s2_82266))))), Value(7.0)}; call(G.cushion2_3057, undefined, t194297, uint32_t(6)); })}; invoke(t194295, NM(2), SITE(122758), t194296, uint32_t(1)); }); });
}
} }
return ({ const Value t194299[] = {({ const Value t194300[] = {L5_82268, W9_82269}; call(G.many2_3054, undefined, t194300, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194299, uint32_t(2)); });
}
// h4 97538
Value f13516(double n4_82291, Value s2_82285) { Globals& G = *now_; 
return ({ const Value t194327[] = {s2_82285, Value(n4_82291)}; call(G.hash_268, undefined, t194327, uint32_t(2)); });
}
// add3 97842
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value name_82461 = c[0]; Value q2_82462 = c[1]; 
for (Walk t194527(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t194527.next();) { Value k_82463 = t194527.now();
if (equal(Value(kindOf(element(q2_82462, k_82463))), TX(523))) {
(void)({ const Value t194529 = ({ const Value t194528[] = {element(q2_82462, k_82463)}; call(G.P25_3094, undefined, t194528, uint32_t(1)); }); put(q2_82462, k_82463, t194529); t194529; });
}
}
(void)({ const Value t194531 = G.CARS_1592; const Value t194532 = name_82461; Value t194530 = element(t194531, t194532); if (!truthy(t194530)) { t194530 = q2_82462; put(t194531, t194532, t194530); } t194530; });
return undefined;
}
// meerkats 98127
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82697 = c[0]; Value q2_82698 = c[1]; Value T6_82699 = c[2]; 
Value P15_82700 = ({ const Value t194879[] = {K2_82697, q2_82698, T6_82699}; call(G.straight3_3097, undefined, t194879, uint32_t(3)); }); Value n3_82701 = ({ const Value t194880[] = {T6_82699, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194880, uint32_t(4)); });
(void)({ const Value t194881 = P15_82700; ({ const Value t194882[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t194883 = T6_82699; ({ const Value t194884[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t194883, NM(204), SITE(123020), t194884, uint32_t(1)); }); })}; invoke(t194881, NM(562), SITE(123021), t194882, uint32_t(2)); }); });
{ double j_82702 = 0.0;
for (; less(Value(j_82702), n3_82701, 0); (j_82702 = (j_82702 + 1.0))) {
(void)({ const Value t194886 = K2_82697; ({ const Value t194887[] = {TX(1340), Value(({ double t194891 = ({ double t194888 = (num(get(q2_82698, NM(103), SITE(123022))) - 1.2); (t194888 + ((j_82702 * 2.6) / num(n3_82701))); }); (t194891 + (0.2 * num(({ const Value t194889 = T6_82699; ({ const Value t194890[] = {Value((20.0 + j_82702))}; invoke(t194889, NM(61), SITE(123023), t194890, uint32_t(1)); }); })))); })), get(q2_82698, NM(493), SITE(123024)), made(SHAPE(2040), {Value(((std::sin(({ double t194892 = (num(get(K2_82697, NM(502), SITE(123025))) * 0.7); (t194892 + (j_82702 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t194893 = P15_82700; ({ const Value t194894[] = {Value((0.12 + (0.1 * double(i32(j_82702) & i32(1.0)))))}; invoke(t194893, NM(560), SITE(123026), t194894, uint32_t(1)); }); }), Value(1.15)})}; invoke(t194886, NM(1152), SITE(123027), t194887, uint32_t(4)); }); });
} }
return undefined;
}
// craft 98293
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82833 = c[0]; Value q2_82834 = c[1]; Value T6_82835 = c[2]; 
Value P15_82836 = ({ const Value t195309[] = {K2_82833, q2_82834, T6_82835}; call(G.straight3_3097, undefined, t195309, uint32_t(3)); }); Value wood5_82837 = ({ const Value t195310 = T6_82835; ({ const Value t195311[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t195310, NM(204), SITE(123283), t195311, uint32_t(1)); }); });
(void)({ const Value t195312[] = {K2_82833, P15_82836, Value(0.0), Value(4.4), Value(2.2), ({ const Value t195313 = T6_82835; ({ const Value t195314[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t195313, NM(204), SITE(123284), t195314, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195312, uint32_t(6)); });
(void)({ const Value t195315 = P15_82836; ({ const Value t195316[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_82837, Value(1.4)}; invoke(t195315, NM(210), SITE(123285), t195316, uint32_t(3)); }); });
{ double e_82838 = 0.0;
for (; (e_82838 < 6.0); (e_82838 = (e_82838 + 1.0))) {
{
double a2_82839 = ((-1.85) + (e_82838 * 0.66)); Value col_82840 = ({ const Value t195318 = T6_82835; ({ const Value t195319[] = {({ Value t195322 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t195322, double(i32((num(({ const Value t195320 = T6_82835; ({ const Value t195321[] = {Value((10.0 + e_82838))}; invoke(t195320, NM(61), SITE(123286), t195321, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t195318, NM(204), SITE(123287), t195319, uint32_t(1)); }); });
(void)({ const Value t195323 = P15_82836; ({ const Value t195324[] = {listed({listed({Value(a2_82839), Value(1.56)}), listed({Value(a2_82839), Value(0.86)}), listed({Value((a2_82839 + 0.5)), Value(0.88)}), listed({Value((a2_82839 + 0.5)), Value(1.58)})}), col_82840}; invoke(t195323, NM(562), SITE(123288), t195324, uint32_t(2)); }); });
(void)({ const Value t195325 = P15_82836; ({ const Value t195326[] = {listed({listed({listed({Value(a2_82839), Value(1.34)}), listed({Value((a2_82839 + 0.25)), Value(1.12)}), listed({Value((a2_82839 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_82839), Value(1.16)}), listed({Value((a2_82839 + 0.25)), Value(0.94)}), listed({Value((a2_82839 + 0.5)), Value(1.16)})})}), ({ const Value t195327 = K2_82833; ({ const Value t195328[] = {G.BLACK10_3087, Value(0.4)}; invoke(t195327, NM(555), SITE(123289), t195328, uint32_t(2)); }); }), Value(0.9)}; invoke(t195325, NM(210), SITE(123290), t195326, uint32_t(3)); }); });
}
} }
{ double e_82841 = 0.0;
for (; (e_82841 < 5.0); (e_82841 = (e_82841 + 1.0))) {
{
double a2_82842 = ((-1.7) + (e_82841 * 0.8));
(void)({ const Value t195330 = P15_82836; ({ const Value t195331[] = {listed({listed({Value((a2_82842 - 0.2)), Value(0.0)}), listed({Value((a2_82842 - 0.28)), Value(0.2)}), listed({Value((a2_82842 - 0.12)), Value(0.42)}), listed({Value((a2_82842 + 0.12)), Value(0.42)}), listed({Value((a2_82842 + 0.28)), Value(0.2)}), listed({Value((a2_82842 + 0.2)), Value(0.0)})}), ({ const Value t195332 = T6_82835; ({ const Value t195333[] = {({ Value t195334 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t195334, Jmod(e_82841, 3.0)); })}; invoke(t195332, NM(204), SITE(123291), t195333, uint32_t(1)); }); })}; invoke(t195330, NM(562), SITE(123292), t195331, uint32_t(2)); }); });
}
} }
(void)({ Value t195335 = add(get(q2_82834, NM(103), SITE(123293)), Value(2.9)); Value t195336 = get(q2_82834, NM(493), SITE(123294)); Value t195337 = get(q2_82834, NM(495), SITE(123295)); f2984(K2_82833, t195335, t195336, t195337, made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))})); });
if (less(({ const Value t195338 = T6_82835; ({ const Value t195339[] = {Value(4.0)}; invoke(t195338, NM(61), SITE(123296), t195339, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195340 = K2_82833; ({ const Value t195341[] = {Value((num(get(q2_82834, NM(103), SITE(123297))) - 2.9)), Value((num(get(q2_82834, NM(493), SITE(123298))) - 0.4)), ({ Obj* t195342 = object(4); copyInto(t195342, ({ const Value t195343 = K2_82833; ({ const Value t195344[] = {add(get(q2_82834, NM(495), SITE(123299)), Value(5.0))}; invoke(t195343, NM(631), SITE(123300), t195344, uint32_t(1)); }); })); t195342->put(NM(284), TX(2019)); t195342->put(NM(283), TX(13060)); t195342->put(NM(84), TX(1075)); Value{t195342}; })}; invoke(t195340, NM(505), SITE(123301), t195341, uint32_t(3)); }); });
}
return undefined;
}
// function 98647
Value w13690(const Call& c) { (void)c;     Value a2_83078 = c[0]; Value b_83079 = c[1]; 
return Value(({ Value t196014 = element(b_83079, 1.0); (num(t196014) - num(element(a2_83078, 1.0))); }));
}
// function 99205
Value w13749(const Call& c) { (void)c;   const double x_83422 = num(c.fn->held_()[0]); const double w_83424 = num(c.fn->held_()[1]); const double h4_83423 = num(c.fn->held_()[2]);  Value u_83425 = c[0]; 
return listed({listed({Value((x_83422 - (w_83424 * 0.84))), Value((h4_83423 * num(u_83425)))}), listed({Value((x_83422 + (w_83424 * 0.74))), Value((h4_83423 * (num(u_83425) - 0.02)))})});
}
// shoreline 99404
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83519 = c[0]; Value i_83520 = c[1]; Value T6_83521 = c[2]; Value d_83522 = c[3]; 
Value z_83523 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t197498[] = {get(get(K2_83519, NM(500), SITE(124768)), NM(492), SITE(124769)), Value(620.0), Value((num(get(i_83520, NM(103), SITE(124770))) / 900.0))}; call(G.noise_269, undefined, t197498, uint32_t(3)); })))))), d_83522); double m3_83524 = ({ Value t197499 = get(K2_83519, NM(116), SITE(124771)); (num(t197499) / num(add(z_83523, get(K2_83519, NM(587), SITE(124772))))); });
return ({ Obj* t197500 = object(4); copyInto(t197500, T6_83521); t197500->put(NM(493), z_83523); t197500->put(NM(302), Value(m3_83524)); t197500->put(NM(477), ({ const Value t197501 = K2_83519; ({ const Value t197502[] = {get(i_83520, NM(103), SITE(124773)), z_83523}; invoke(t197501, NM(592), SITE(124774), t197502, uint32_t(2)); }); })); Value{t197500}; });
}
// function 100251
Value w13850(const Call& c) { (void)c;   const Value P15_83814 = c.fn->held_()[0]; const Value mat5_83815 = c.fn->held_()[1]; const Value S44_83813 = c.fn->held_()[2];   
(void)({ const Value t198387 = P15_83814; ({ const Value t198388[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t198389[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_83815, undefined, t198389, uint32_t(1)); }), Value(false)}; invoke(t198387, NM(476), SITE(125313), t198388, uint32_t(6)); }); });
{ double e_83817 = 0.0;
for (; (e_83817 < 8.0); (e_83817 = (e_83817 + 1.0))) {
{
double x_83818 = ((-1.45) + (e_83817 * 0.41)); Value q2_83819 = ({ Value t198392 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t198392, Jmod(num(({ double t198391 = e_83817; add(Value(t198391), get(S44_83813, NM(495), SITE(125314))); })), 3.0)); });
(void)({ const Value t198393 = P15_83814; ({ const Value t198394[] = {listed({listed({Value((x_83818 - 0.19)), Value(0.82)}), listed({Value((x_83818 - 0.05)), Value(0.92)}), listed({Value((x_83818 + 0.12)), Value(0.84)}), listed({Value((x_83818 + 0.2)), Value(0.92)}), listed({Value((x_83818 + 0.2)), Value(0.76)}), listed({Value((x_83818 + 0.12)), Value(0.8)}), listed({Value((x_83818 - 0.05)), Value(0.75)})}), ({ const Value t198395[] = {q2_83819}; call(mat5_83815, undefined, t198395, uint32_t(1)); })}; invoke(t198393, NM(562), SITE(125315), t198394, uint32_t(2)); }); });
}
} }
(void)f3049(S44_83813, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// spices 100279
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83824 = c[0]; 
const Value t198414 = S44_83824; needObject(t198414); Value P15_83825 = get(t198414, NM(876), SITE(125325)); Value mat5_83826 = get(t198414, NM(559), SITE(125326));
(void)({ const Value t198415[] = {S44_83824, Value(0.0), Value(3.8), Value(2.1), ({ const Value t198416 = S44_83824; ({ const Value t198417[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198416, NM(1128), SITE(125327), t198417, uint32_t(2)); }); }), made(SHAPE(2071), {(truthy(double(i32(num(get(S44_83824, NM(495), SITE(125328)))) & i32(1.0))) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.tarp_7676, undefined, t198415, uint32_t(6)); });
(void)({ const Value t198418[] = {S44_83824, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3143, undefined, t198418, uint32_t(4)); });
(void)({ const Value t198419 = S44_83824; ({ const Value t198420[] = {Value(function(w13854, "", 0, {S44_83824, P15_83825, mat5_83826}, 2))}; invoke(t198419, NM(233), SITE(125329), t198420, uint32_t(1)); }); });
(void)({ const Value t198421[] = {S44_83824, Value(0.4)}; call(G.seller_3152, undefined, t198421, uint32_t(2)); });
(void)({ const Value t198422[] = {S44_83824, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3153, undefined, t198422, uint32_t(2)); });
(void)({ const Value t198423 = S44_83824; ({ const Value t198424[] = {Value(0.2), Value(1.95)}; invoke(t198423, NM(1664), SITE(125330), t198424, uint32_t(2)); }); });
return undefined;
}
// jungle 100890
Value w13936(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199210[] = {Value(8.0), ({ const Value t199211[] = {G.jungle_3195}; call(G.mid3_3204, undefined, t199211, uint32_t(1)); })}; call(G.set7_3181, undefined, t199210, uint32_t(2)); });
}
// sheen 100916
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84242 = c[0]; 
const Value t199243 = K2_84242; needObject(t199243); Value c2_84243 = get(t199243, NM(186), SITE(125690)); Value L5_84244 = get(t199243, NM(207), SITE(125691)); Value css12_84245 = get(t199243, NM(555), SITE(125692)); Value mixc18_84246 = get(t199243, NM(556), SITE(125693));
if (truthy(get(K2_84242, NM(3315), SITE(125694)))) {
return get(K2_84242, NM(3315), SITE(125695));
}
double w_84247 = ({ Value t199244 = get(K2_84242, NM(595), SITE(125696)); (num(t199244) - num(get(get(K2_84242, NM(476), SITE(125697)), NM(7), SITE(125698)))); }); Value o_84248 = (less(get(get(get(K2_84242, NM(602), SITE(125707)), NM(575), SITE(125708)), NM(605), SITE(125709)), Value((-0.03)), 1) ? get(get(K2_84242, NM(602), SITE(125699)), NM(575), SITE(125700)) : ((less(get(get(get(K2_84242, NM(602), SITE(125703)), NM(606), SITE(125704)), NM(605), SITE(125705)), Value(0.0), 1) && less(get(L5_84244, NM(607), SITE(125706)), Value(0.4), 1)) ? get(get(K2_84242, NM(602), SITE(125701)), NM(606), SITE(125702)) : null)); Value base11_84249 = ({ const Value t199245[] = {({ const Value t199246[] = {get(L5_84244, NM(579), SITE(125710)), get(L5_84244, NM(13), SITE(125711)), Value(0.3)}; call(mixc18_84246, undefined, t199246, uint32_t(3)); }), ({ const Value t199247 = L5_84244; ({ const Value t199248[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t199247, NM(193), SITE(125712), t199248, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84246, undefined, t199245, uint32_t(3)); });
double d_84250 = (truthy(o_84248) ? ({ Value t199251 = get(o_84248, NM(608), SITE(125713)); (num(t199251) - (num(({ const Value t199249 = get(K2_84242, NM(500), SITE(125714)); ({ const Value t199250[] = {get(K2_84242, NM(103), SITE(125715))}; invoke(t199249, NM(694), SITE(125716), t199250, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84250 = ({ double t199254 = d_84250; (t199254 - ({ double t199253 = G.TAU41_3163; (t199253 * Jround(({ double t199252 = d_84250; (t199252 / G.TAU41_3163); }))); })); }));
if ((std::fabs(d_84250) > 1.2)) {
return ({ const Value t199256 = ({ const Value t199255[] = {base11_84249}; call(css12_84245, undefined, t199255, uint32_t(1)); }); set(K2_84242, NM(3315), t199256, SITE(125717)); t199256; });
}
Value x_84251 = ({ Value t199259 = add(get(get(K2_84242, NM(476), SITE(125718)), NM(7), SITE(125719)), Value((w_84247 / 2.0))); add(t199259, Value(({ Value t199258 = get(K2_84242, NM(116), SITE(125720)); (num(t199258) * std::tan(num(({ const Value t199257[] = {Value(d_84250), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t199257, uint32_t(3)); })))); }))); }); Value g_84252 = ({ const Value t199260 = c2_84243; ({ const Value t199261[] = {Value((num(x_84251) - 170.0)), Value(0.0), add(x_84251, Value(170.0)), Value(0.0)}; invoke(t199260, NM(301), SITE(125721), t199261, uint32_t(4)); }); }); double a2_84253 = ({ double t199262 = (1.0 - (0.9 * num(get(get(K2_84242, NM(501), SITE(125722)), NM(533), SITE(125723))))); (t199262 * (equal(o_84248, get(get(K2_84242, NM(602), SITE(125726)), NM(575), SITE(125727))) ? (0.3 + (0.6 * num(get(L5_84244, NM(1431), SITE(125724))))) : (0.4 * num(get(o_84248, NM(66), SITE(125725)))))); }); Value hot3_84254 = (equal(o_84248, get(get(K2_84242, NM(602), SITE(125730)), NM(575), SITE(125731))) ? ({ const Value t199263[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84244, NM(524), SITE(125728)), get(L5_84244, NM(1431), SITE(125729))}; call(mixc18_84246, undefined, t199263, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t199264 = g_84252; ({ const Value t199265[] = {Value(0.0), ({ const Value t199266[] = {base11_84249}; call(css12_84245, undefined, t199266, uint32_t(1)); })}; invoke(t199264, NM(45), SITE(125732), t199265, uint32_t(2)); }); });
(void)({ const Value t199267 = g_84252; ({ const Value t199268[] = {Value(0.36), ({ const Value t199269[] = {({ const Value t199270[] = {base11_84249, hot3_84254, Value((a2_84253 * 0.3))}; call(mixc18_84246, undefined, t199270, uint32_t(3)); })}; call(css12_84245, undefined, t199269, uint32_t(1)); })}; invoke(t199267, NM(45), SITE(125733), t199268, uint32_t(2)); }); });
(void)({ const Value t199271 = g_84252; ({ const Value t199272[] = {Value(0.5), ({ const Value t199273[] = {({ const Value t199274[] = {base11_84249, hot3_84254, Value(a2_84253)}; call(mixc18_84246, undefined, t199274, uint32_t(3)); })}; call(css12_84245, undefined, t199273, uint32_t(1)); })}; invoke(t199271, NM(45), SITE(125734), t199272, uint32_t(2)); }); });
(void)({ const Value t199275 = g_84252; ({ const Value t199276[] = {Value(0.64), ({ const Value t199277[] = {({ const Value t199278[] = {base11_84249, hot3_84254, Value((a2_84253 * 0.3))}; call(mixc18_84246, undefined, t199278, uint32_t(3)); })}; call(css12_84245, undefined, t199277, uint32_t(1)); })}; invoke(t199275, NM(45), SITE(125735), t199276, uint32_t(2)); }); });
(void)({ const Value t199279 = g_84252; ({ const Value t199280[] = {Value(1.0), ({ const Value t199281[] = {base11_84249}; call(css12_84245, undefined, t199281, uint32_t(1)); })}; invoke(t199279, NM(45), SITE(125736), t199280, uint32_t(2)); }); });
return ({ const Value t199282 = g_84252; set(K2_84242, NM(3315), t199282, SITE(125737)); t199282; });
}
// function 107851
Value w14394(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87266 = c.fn->held_()[0];   
(void)({ const Value t207661 = S44_87266; ({ const Value t207662[] = {Value((-2.5)), made(SHAPE(2069), {Value(0.1), TX(1076), Value(1.0), Value(1.0)})}; invoke(t207661, NM(505), SITE(130941), t207662, uint32_t(2)); }); });
(void)({ const Value t207663[] = {S44_87266, Value(0.9), Value(0.0)}; call(G.table7_3360, undefined, t207663, uint32_t(3)); });
(void)({ const Value t207664[] = {S44_87266, Value(2.6), Value(1.0)}; call(G.table7_3360, undefined, t207664, uint32_t(3)); });
return undefined;
}
// room 111394
Value w14696(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1092)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// towngate 112516
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89301 = c[0]; Value i_89302 = c[1]; Value T6_89303 = c[2]; 
Value P15_89304 = ({ const Value t213357[] = {K2_89301, i_89302, T6_89303}; call(G.PT3_3485, undefined, t213357, uint32_t(3)); }); Value mat5_89305 = ({ const Value t213358[] = {K2_89301}; call(G.near6_3171, undefined, t213358, uint32_t(1)); }); Value st6_89306 = ({ const Value t213359[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89305, undefined, t213359, uint32_t(1)); });
for (Walk t213360(listed({Value((-1.0)), Value(1.0)})); t213360.next();) { Value d_89307 = t213360.now();
{
(void)({ const Value t213361 = P15_89304; ({ const Value t213362[] = {Value((less(d_89307, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89306}; invoke(t213361, NM(476), SITE(134323), t213362, uint32_t(5)); }); });
double x_89308 = (num(d_89307) * 3.4);
(void)({ const Value t213363 = P15_89304; ({ const Value t213364[] = {Value((x_89308 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89306}; invoke(t213363, NM(476), SITE(134324), t213364, uint32_t(5)); }); });
(void)({ const Value t213365 = P15_89304; ({ const Value t213366[] = {Value((x_89308 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89306}; invoke(t213365, NM(476), SITE(134325), t213366, uint32_t(5)); }); });
(void)({ const Value t213367 = P15_89304; ({ const Value t213368[] = {Value((x_89308 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89306}; invoke(t213367, NM(476), SITE(134326), t213368, uint32_t(5)); }); });
(void)({ const Value t213369 = P15_89304; ({ const Value t213370[] = {listed({listed({Value((x_89308 - 1.4)), Value(6.3)}), listed({Value(x_89308), Value(8.2)}), listed({Value((x_89308 + 1.4)), Value(6.3)})}), st6_89306}; invoke(t213369, NM(562), SITE(134327), t213370, uint32_t(2)); }); });
(void)({ const Value t213371 = P15_89304; ({ const Value t213372[] = {Value(x_89308), Value(8.7), Value(0.55), st6_89306}; invoke(t213371, NM(349), SITE(134328), t213372, uint32_t(4)); }); });
(void)({ const Value t213373 = P15_89304; ({ const Value t213374[] = {listed({listed({Value((x_89308 - 0.3)), Value(9.1)}), listed({Value((x_89308 - 0.2)), Value(9.6)}), listed({Value(x_89308), Value(9.3)}), listed({Value((x_89308 + 0.2)), Value(9.6)}), listed({Value((x_89308 + 0.3)), Value(9.1)})}), st6_89306}; invoke(t213373, NM(562), SITE(134329), t213374, uint32_t(2)); }); });
(void)({ const Value t213375 = P15_89304; ({ const Value t213376[] = {Value((less(d_89307, Value(0.0), 1) ? (x_89308 + 0.5) : (x_89308 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t213377[] = {K2_89301, Value(0.1)}; call(G.dark3_3486, undefined, t213377, uint32_t(2)); }), Value(false)}; invoke(t213375, NM(476), SITE(134330), t213376, uint32_t(6)); }); });
}
}
for (Walk t213378(listed({Value((-14.0)), Value(13.6)})); t213378.next();) { Value x_89309 = t213378.now();
(void)({ double t213380 = double(i32(num(add(get(i_89302, NM(492), SITE(134331)), x_89309))) & i32(1023.0)); f3284(K2_89301, P15_89304, x_89309, Value(8.0), Value(t213380), ({ const Value t213379[] = {G.LEAF2_3480}; call(mat5_89305, undefined, t213379, uint32_t(1)); }), TX(2247)); });
}
(void)({ Value t213382 = get(i_89302, NM(492), SITE(134332)); f3284(K2_89301, P15_89304, Value(19.0), Value(10.0), t213382, ({ const Value t213381[] = {G.OAK_3481}; call(mat5_89305, undefined, t213381, uint32_t(1)); }), TX(2241)); });
(void)({ const Value t213383[] = {K2_89301, P15_89304, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213383, uint32_t(6)); });
return undefined;
}
// function 113785
Value w14894(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90179 = c.fn->held_()[0]; const Value w_90180 = c.fn->held_()[1];  Value q2_90181 = c[0]; 
return ({ const Value t216124 = ({ const bool t216121 = equal(get(q2_90181, NM(83), SITE(135800)), TX(616)); !t216121 ? Value(t216121) : ({ Value t216120 = G.ROOM8_3544; element(t216120, get(q2_90181, NM(478), SITE(135801))); }); }); !truthy(t216124) ? t216124 : Value(({ double t216123 = std::fabs((num(X_90179) - num(get(q2_90181, NM(103), SITE(135802))))); less(Value(t216123), add(({ Value t216122 = G.ROOM8_3544; element(t216122, get(q2_90181, NM(478), SITE(135803))); }), w_90180), 0); })); });
}
// r 113854
Value w14900(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90204 = c.fn->held_()[0];  Value n3_90209 = c[0]; 
return ({ const Value t216176[] = {seed2_90204, n3_90209}; call(G.hash_268, undefined, t216176, uint32_t(2)); });
}
// N33 114057
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90282 = c[0]; Value k_90283 = c[1]; Value X_90284 = c[2]; Value a2_90285 = c[3]; Value b_90286 = c[4]; Value c2_90287 = c[5]; 
return Value(({ double t216404 = ({ double t216402 = (num(({ const Value t216400[] = {sd_90282, k_90283, Value((num(X_90284) / num(a2_90285)))}; call(G.noise_269, undefined, t216400, uint32_t(3)); })) * 0.6); (t216402 + (num(({ const Value t216401[] = {sd_90282, add(k_90283, Value(40.0)), Value((num(X_90284) / num(b_90286)))}; call(G.noise_269, undefined, t216401, uint32_t(3)); })) * 0.27)); }); (t216404 + (num(({ const Value t216403[] = {sd_90282, add(k_90283, Value(80.0)), Value((num(X_90284) / num(c2_90287)))}; call(G.noise_269, undefined, t216403, uint32_t(3)); })) * 0.13)); }));
}
// keys2 114064
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value X_90300 = c[0]; Value z_90301 = c[1]; Value base11_90302 = c[2]; Value k_90303 = c[3]; Value sd_90304 = c[4]; Value w_90305 = c[5]; Value land2_90306 = c[6]; 
Value d_90307 = ({ const Value t216416 = land2_90306; ({ const Value t216417[] = {X_90300, z_90301}; invoke(t216416, NM(599), SITE(135978), t216417, uint32_t(2)); }); }); Value n3_90308 = ({ const Value t216418[] = {sd_90304, k_90303, X_90300, Value(((num(z_90301) * 0.42) + 230.0)), Value(((num(z_90301) * 0.15) + 70.0)), Value(((num(z_90301) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216418, uint32_t(6)); });
(void)({ const Value t216419 = land2_90306; ({ const Value t216420[] = {X_90300, Value(1000000000.0), Value(0.0)}; invoke(t216419, NM(622), SITE(135979), t216420, uint32_t(3)); }); });
Value end2_90309 = ({ const Value t216421[] = {land2_90306, X_90300, Value((50.0 + (60.0 * num(({ const Value t216422[] = {({ const Value t216423[] = {sd_90304, Value(1620.0), Value((num(X_90300) / 620.0))}; call(G.noise_269, undefined, t216423, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t216422, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3497, undefined, t216421, uint32_t(4)); });
if (less(z_90301, end2_90309, 0)) {
{
Value h4_90310 = ({ Value t216426 = ({ const Value t216424[] = {Value((num(base11_90302) - 0.5)), Value(Jmax(1.1, (num(base11_90302) - 3.4))), ({ const Value t216425[] = {z_90301, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t216425, uint32_t(3)); })}; call(G.mix3_265, undefined, t216424, uint32_t(3)); }); add(t216426, Value((0.15 * num(n3_90308)))); });
return (less(d_90307, Value(0.0), 1) ? Value(Jmin(num(h4_90310), (num(base11_90302) - num(d_90307)))) : h4_90310);
}
}
return Value(((less(z_90301, Value(200.0), 1) && less(({ const Value t216427[] = {sd_90304, k_90303, X_90300, z_90301, Value(0.34)}; call(G.key_3565, undefined, t216427, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// area 115430
Value w15035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90568 = c[0]; Value v_90569 = c[1]; Value t216765 = c[2]; if (t216765.undef()) t216765 = Value(0.34); Value s2_90570 = t216765; 
(void)({ const Value t216766 = self; ({ const Value t216767[] = {l_90568}; invoke(t216766, NM(314), SITE(136276), t216767, uint32_t(1)); }); });
(void)({ const Value t216768 = get(self, NM(186), SITE(136277)); invoke(t216768, NM(277), SITE(136278), nullptr, uint32_t(0)); });
if (truthy(v_90569)) {
{
(void)({ Value t216774 = get(self, NM(186), SITE(136282)); ({ const Value t216773 = (!truthy(({ const Value t216771 = global(NM(122), SITE(136280)); ({ const Value t216772[] = {v_90569}; invoke(t216771, NM(785), SITE(136281), t216772, uint32_t(1)); }); })) ? v_90569 : ({ const Value t216769 = self; ({ const Value t216770[] = {v_90569}; invoke(t216769, NM(806), SITE(136279), t216770, uint32_t(1)); }); })); set(t216774, NM(27), t216773, SITE(136283)); t216773; }); });
(void)({ const Value t216775 = get(self, NM(186), SITE(136284)); invoke(t216775, NM(204), SITE(136285), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90570)) {
{
(void)({ const Value t216776 = self; ({ const Value t216777[] = {(equal(s2_90570, Value(true)) ? Value(0.34) : s2_90570)}; invoke(t216776, NM(190), SITE(136286), t216777, uint32_t(1)); }); });
(void)({ const Value t216778 = get(self, NM(186), SITE(136287)); invoke(t216778, NM(291), SITE(136288), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// windows 115490
Value w15041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90602 = c[0]; Value x12_90603 = c[1]; Value y02_90604 = c[2]; Value y12_90605 = c[3]; Value dx_90606 = c[4]; Value dy_90607 = c[5]; Value fw_90608 = c[6]; Value fh_90609 = c[7]; Value sd_90610 = c[8]; Value t216855 = c[9]; if (t216855.undef()) t216855 = Value(0.62); Value share9_90611 = t216855; Value t216856 = c[10]; if (t216856.undef()) t216856 = G.WARM21_3624; Value tint4_90612 = t216856; 
const Value t216857 = self; needObject(t216857); Value c2_90613 = get(t216857, NM(186), SITE(136335)); Value px3_90614 = get(t216857, NM(185), SITE(136336)); double nx_90615 = Jmax(1.0, std::floor(((num(x12_90603) - num(x02_90602)) / num(dx_90606)))); double ny_90616 = Jmax(1.0, std::floor(((num(y12_90605) - num(y02_90604)) / num(dy_90607)))); double gx_90617 = ((num(x12_90603) - num(x02_90602)) / nx_90615); double gy_90618 = ((num(y12_90605) - num(y02_90604)) / ny_90616); double w_90619 = ({ double t216858 = (gx_90617 * num(fw_90608)); Jmax(t216858, (0.9 * num(px3_90614))); }); double h4_90620 = ({ double t216859 = (gy_90618 * num(fh_90609)); Jmax(t216859, (0.8 * num(px3_90614))); }); Value sets2_90621 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_90620; undefined; });
{ double j_90622 = 0.0;
for (; (j_90622 < ny_90616); (j_90622 = (j_90622 + 1.0))) {
{
Value floor9_90623 = ({ const Value t216861[] = {sd_90610, Value(31.0), Value(j_90622)}; call(G.hash_268, undefined, t216861, uint32_t(3)); });
{ double i_90624 = 0.0;
for (; (i_90624 < nx_90615); (i_90624 = (i_90624 + 1.0))) {
{
Value r4_90625 = ({ const Value t216863[] = {sd_90610, Value(i_90624), Value(j_90622)}; call(G.hash_268, undefined, t216863, uint32_t(3)); }); bool lit8_90626 = less(r4_90625, Value((num(share9_90611) * (less(floor9_90623, Value(0.16), 0) ? 0.2 : (less(floor9_90623, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t216865 = element(sets2_90621, (lit8_90626 ? (less(({ const Value t216864[] = {sd_90610, Value((i_90624 + 90.0)), Value(j_90622)}; call(G.hash_268, undefined, t216864, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t216866[] = {Value(i_90624), Value(j_90622)}; invoke(t216865, NM(2), SITE(136337), t216866, uint32_t(2)); }); });
}
} }
}
} }
{ double k_90627 = 0.0;
for (; (k_90627 < 3.0); (k_90627 = (k_90627 + 1.0))) {
{
Value l_90628 = element(sets2_90621, k_90627);
if (!truthy(lengthOf(l_90628, SITE(136338)))) {
continue;
}
(void)({ const Value t216868 = c2_90613; invoke(t216868, NM(119), SITE(136339), nullptr, uint32_t(0)); });
{ double e_90629 = 0.0;
for (; ({ double t216870 = e_90629; less(Value(t216870), lengthOf(l_90628, SITE(136340)), 0); }); (void)(e_90629 = (e_90629 + 2.0))) {
(void)({ const Value t216871 = c2_90613; ({ const Value t216872[] = {Value((num(add(x02_90602, Value((num(add(element(l_90628, e_90629), Value(0.5))) * gx_90617)))) - (w_90619 / 2.0))), Value((num(add(y02_90604, Value((num(add(element(l_90628, (e_90629 + 1.0)), Value(0.5))) * gy_90618)))) - (h4_90620 / 2.0))), Value(w_90619), Value(h4_90620)}; invoke(t216871, NM(120), SITE(136341), t216872, uint32_t(4)); }); });
} }
(void)({ const Value t216876 = ((k_90627 == 2.0) ? ({ const Value t216873[] = {(truthy(get(self, NM(126), SITE(136342))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3622, undefined, t216873, uint32_t(2)); }) : ({ const Value t216874 = self; ({ const Value t216875[] = {(truthy(k_90627) ? G.COOL2_3625 : tint4_90612), Value((truthy(get(self, NM(126), SITE(136343))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t216874, NM(220), SITE(136344), t216875, uint32_t(3)); }); })); set(c2_90613, NM(27), t216876, SITE(136345)); t216876; });
(void)({ const Value t216877 = c2_90613; invoke(t216877, NM(204), SITE(136346), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// crystal 115827
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90820 = c[0]; Value w_90821 = c[1]; Value h4_90822 = c[2]; Value sd_90823 = c[3]; 
Value col_90824 = ({ Value t217232 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t217232, Jmod(num(sd_90823), 4.0)); }); double n3_90825 = (5.0 + Jmod(num(sd_90823), 4.0));
if (truthy(get(B14_90820, NM(126), SITE(136493)))) {
(void)({ const Value t217233 = B14_90820; ({ const Value t217234[] = {Value(0.0), Value((num(h4_90822) * 0.25)), Value((num(w_90821) * 0.75)), col_90824, Value(0.4)}; invoke(t217233, NM(524), SITE(136494), t217234, uint32_t(5)); }); });
}
{ Box* i_90826 = box(Value(0.0));
for (bool t217235 = false;; t217235 = true) { if (t217235) { i_90826 = box(i_90826->v); (i_90826->v = Value((num(i_90826->v) + 1.0)));
 } if (!less(i_90826->v, Value(n3_90825), 0)) break;
{
double a2_90828 = ((num(f15076(1.0, sd_90823, i_90826)) - 0.5) * 1.5); double H7_90829 = ((num(h4_90822) * (0.4 + (0.6 * num(f15076(2.0, sd_90823, i_90826))))) * (1.0 - (0.3 * std::fabs(a2_90828)))); double W9_90830 = (H7_90829 * (0.07 + (0.05 * num(f15076(3.0, sd_90823, i_90826))))); double x_90831 = (((num(f15076(4.0, sd_90823, i_90826)) - 0.5) * num(w_90821)) * 0.5); Value t_90832 = listed({Value((x_90831 + (std::sin(a2_90828) * H7_90829))), Value((std::cos(a2_90828) * H7_90829))}); Value u_90833 = listed({Value(((std::cos(a2_90828) * W9_90830) / 2.0)), Value((((-std::sin(a2_90828)) * W9_90830) / 2.0))}); Value up6_90834 = listed({Value(((std::sin(a2_90828) * W9_90830) * 0.9)), Value(((std::cos(a2_90828) * W9_90830) * 0.9))});
Value p_90835 = listed({listed({Value((x_90831 - num(element(u_90833, 0.0)))), Value((-0.6))}), listed({Value(({ Value t217236 = element(t_90832, 0.0); (num(t217236) - num(element(u_90833, 0.0))); })), Value(({ Value t217237 = element(t_90832, 1.0); (num(t217237) - num(element(u_90833, 1.0))); }))}), listed({({ Value t217238 = element(t_90832, 0.0); add(t217238, element(up6_90834, 0.0)); }), ({ Value t217239 = element(t_90832, 1.0); add(t217239, element(up6_90834, 1.0)); })}), listed({({ Value t217240 = element(t_90832, 0.0); add(t217240, element(u_90833, 0.0)); }), ({ Value t217241 = element(t_90832, 1.0); add(t217241, element(u_90833, 1.0)); })}), listed({add(Value(x_90831), element(u_90833, 0.0)), Value((-0.6))})}); Value g_90836 = ({ const Value t217242 = get(B14_90820, NM(186), SITE(136495)); ({ const Value t217243[] = {Value(x_90831), Value(0.0), element(t_90832, 0.0), element(t_90832, 1.0)}; invoke(t217242, NM(301), SITE(136496), t217243, uint32_t(4)); }); });
Value c0_90837 = (truthy(get(B14_90820, NM(126), SITE(136497))) ? ({ const Value t217244[] = {col_90824, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217244, uint32_t(3)); }) : ({ const Value t217245[] = {col_90824, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3623, undefined, t217245, uint32_t(3)); })); Value c1_90838 = (truthy(get(B14_90820, NM(126), SITE(136498))) ? ({ const Value t217246[] = {col_90824, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3623, undefined, t217246, uint32_t(3)); }) : ({ const Value t217247[] = {col_90824, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217247, uint32_t(3)); }));
(void)({ const Value t217248 = g_90836; ({ const Value t217249[] = {Value(0.0), ({ const Value t217250[] = {c0_90837, Value(0.95)}; call(G.css3_3622, undefined, t217250, uint32_t(2)); })}; invoke(t217248, NM(45), SITE(136499), t217249, uint32_t(2)); }); });
(void)({ const Value t217251 = g_90836; ({ const Value t217252[] = {Value(0.5), ({ const Value t217253[] = {({ const Value t217254[] = {c0_90837, c1_90838, Value(0.6)}; call(G.mixc4_3623, undefined, t217254, uint32_t(3)); }), Value(0.92)}; call(G.css3_3622, undefined, t217253, uint32_t(2)); })}; invoke(t217251, NM(45), SITE(136500), t217252, uint32_t(2)); }); });
(void)({ const Value t217255 = g_90836; ({ const Value t217256[] = {Value(1.0), ({ const Value t217257[] = {({ const Value t217258[] = {c1_90838, c0_90837, Value(0.35)}; call(G.mixc4_3623, undefined, t217258, uint32_t(3)); }), Value(0.95)}; call(G.css3_3622, undefined, t217257, uint32_t(2)); })}; invoke(t217255, NM(45), SITE(136501), t217256, uint32_t(2)); }); });
(void)({ const Value t217259 = B14_90820; ({ const Value t217260[] = {p_90835, g_90836, Value(0.0)}; invoke(t217259, NM(562), SITE(136502), t217260, uint32_t(3)); }); });
(void)({ const Value t217261 = B14_90820; ({ const Value t217262[] = {listed({listed({Value(x_90831), Value((-0.6))}), listed({element(t_90832, 0.0), element(t_90832, 1.0)}), listed({({ Value t217263 = element(t_90832, 0.0); add(t217263, element(up6_90834, 0.0)); }), ({ Value t217264 = element(t_90832, 1.0); add(t217264, element(up6_90834, 1.0)); })}), listed({({ Value t217265 = element(t_90832, 0.0); add(t217265, element(u_90833, 0.0)); }), ({ Value t217266 = element(t_90832, 1.0); add(t217266, element(u_90833, 1.0)); })}), listed({add(Value(x_90831), element(u_90833, 0.0)), Value((-0.6))})}), ({ const Value t217267[] = {(truthy(get(B14_90820, NM(126), SITE(136503))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3622, undefined, t217267, uint32_t(2)); }), Value(0.0)}; invoke(t217261, NM(562), SITE(136504), t217262, uint32_t(3)); }); });
(void)({ const Value t217268 = B14_90820; ({ const Value t217269[] = {listed({element(p_90835, 0.0), element(p_90835, 1.0), element(p_90835, 2.0), element(p_90835, 3.0), element(p_90835, 4.0)}), ({ const Value t217270[] = {({ const Value t217271[] = {col_90824, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217271, uint32_t(3)); }), Value(0.75)}; call(G.css3_3622, undefined, t217270, uint32_t(2)); })}; invoke(t217268, NM(49), SITE(136505), t217269, uint32_t(2)); }); });
(void)({ const Value t217272 = B14_90820; ({ const Value t217273[] = {listed({listed({Value(x_90831), Value(0.0)}), listed({element(t_90832, 0.0), element(t_90832, 1.0)}), element(p_90835, 2.0)}), ({ const Value t217274[] = {({ const Value t217275[] = {col_90824, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217275, uint32_t(3)); }), Value(0.5)}; call(G.css3_3622, undefined, t217274, uint32_t(2)); })}; invoke(t217272, NM(49), SITE(136506), t217273, uint32_t(2)); }); });
}
} }
return undefined;
}
// hives 116306
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91147 = c[0]; 
(void)({ const Value t217959 = E2_91147; ({ const Value t217960[] = {TX(13596), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t217959, NM(716), SITE(136794), t217960, uint32_t(5)); }); });
(void)({ const Value t217961 = E2_91147; ({ const Value t217962[] = {Value(1.0), Value(2.7), made(SHAPE(2147), {TX(117), Value((-1.0)), Value(2.0), TX(13597), TX(13597), TX(13597), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t217961, NM(425), SITE(136795), t217962, uint32_t(3)); }); });
(void)({ Value t217966 = get(get(E2_91147, NM(1195), SITE(136797)), NM(186), SITE(136798)); ({ const Value t217965 = ({ const Value t217963 = E2_91147; ({ const Value t217964[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t217963, NM(178), SITE(136796), t217964, uint32_t(1)); }); }); set(t217966, NM(27), t217965, SITE(136799)); t217965; }); });
{ double i_91148 = 0.0;
for (; (i_91148 < 9.0); (i_91148 = (i_91148 + 1.0))) {
{
double a2_91149 = ({ double t217970 = ({ Value t217969 = get(E2_91147, NM(174), SITE(136800)); (num(t217969) * num(add(Value(1.2), ({ const Value t217968[] = {Value(i_91148), Value(3.0)}; call(G.hash_268, undefined, t217968, uint32_t(2)); })))); }); (t217970 + (i_91148 * 2.0)); });
(void)({ const Value t217971 = get(get(E2_91147, NM(1195), SITE(136801)), NM(186), SITE(136802)); ({ const Value t217972[] = {({ const Value t217973 = get(E2_91147, NM(876), SITE(136803)); ({ const Value t217974[] = {Value((std::sin(a2_91149) * num(add(Value(1.0), ({ const Value t217975[] = {Value(i_91148), Value(4.0)}; call(G.hash_268, undefined, t217975, uint32_t(2)); })))))}; invoke(t217973, NM(477), SITE(136804), t217974, uint32_t(1)); }); }), ({ const Value t217976 = get(E2_91147, NM(876), SITE(136805)); ({ const Value t217977[] = {Value((1.1 + (0.7 * std::sin(((a2_91149 * 1.7) + i_91148)))))}; invoke(t217976, NM(560), SITE(136806), t217977, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t217971, NM(46), SITE(136807), t217972, uint32_t(4)); }); });
}
} }
return undefined;
}
// clock 116366
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91175 = c[0]; 
(void)({ const Value t218050 = E2_91175; ({ const Value t218051[] = {TX(13598), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218050, NM(716), SITE(136857), t218051, uint32_t(5)); }); });
Value h4_91176 = get(get(E2_91175, NM(1195), SITE(136858)), NM(488), SITE(136859)); double y_91177 = 13.2; double a2_91178 = ((M_PI / 2.0) - ({ double t218052 = (num(h4_91176) / 12.0); (t218052 * G.TAU48_3642); })); double b_91179 = ((M_PI / 2.0) - ({ double t218053 = Jmod(num(h4_91176), 1.0); (t218053 * G.TAU48_3642); })); double m3_91180 = ({ Value t218055 = get(get(E2_91175, NM(1195), SITE(136860)), NM(116), SITE(136861)); (num(t218055) / num(({ Value t218054 = add(get(E2_91175, NM(493), SITE(136862)), Value(1.6)); add(t218054, get(get(E2_91175, NM(1195), SITE(136863)), NM(587), SITE(136864))); }))); }); Value P15_91181 = ({ const Value t218056[] = {get(E2_91175, NM(1195), SITE(136865)), ({ const Value t218057 = get(E2_91175, NM(1195), SITE(136866)); ({ const Value t218058[] = {get(E2_91175, NM(477), SITE(136867)), add(get(E2_91175, NM(493), SITE(136868)), Value(1.6))}; invoke(t218057, NM(592), SITE(136869), t218058, uint32_t(2)); }); }), ({ const Value t218059 = get(E2_91175, NM(1195), SITE(136870)); ({ const Value t218060[] = {add(({ const Value t218061 = get(E2_91175, NM(1253), SITE(136871)); ({ const Value t218062[] = {get(E2_91175, NM(477), SITE(136872))}; invoke(t218061, NM(640), SITE(136873), t218062, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91175, NM(493), SITE(136874)), Value(1.6))}; invoke(t218059, NM(593), SITE(136875), t218060, uint32_t(2)); }); }), Value(m3_91180), TX(704)}; call(G.pen5_3174, undefined, t218056, uint32_t(5)); });
(void)({ const Value t218063 = P15_91181; ({ const Value t218064[] = {listed({listed({listed({Value(0.0), Value(y_91177)}), listed({Value((std::cos(a2_91178) * 0.55)), Value((y_91177 + (std::sin(a2_91178) * 0.55)))})})}), TX(13599), Value(Jmax(1.3, (0.1 * m3_91180)))}; invoke(t218063, NM(210), SITE(136876), t218064, uint32_t(3)); }); });
(void)({ const Value t218065 = P15_91181; ({ const Value t218066[] = {listed({listed({listed({Value(0.0), Value(y_91177)}), listed({Value((std::cos(b_91179) * 0.84)), Value((y_91177 + (std::sin(b_91179) * 0.84)))})})}), TX(13599), Value(Jmax(1.0, (0.06 * m3_91180)))}; invoke(t218065, NM(210), SITE(136877), t218066, uint32_t(3)); }); });
if (less(get(E2_91175, NM(1132), SITE(136878)), Value(0.5), 1)) {
{
(void)({ const Value t218067 = E2_91175; ({ const Value t218068[] = {Value(1.0), Value(2.6), made(SHAPE(56), {TX(1071), Value((-1.0))})}; invoke(t218067, NM(425), SITE(136879), t218068, uint32_t(3)); }); });
(void)({ const Value t218069 = E2_91175; ({ const Value t218070[] = {Value(2.0), Value(3.3), made(SHAPE(56), {TX(925), Value((-1.0))})}; invoke(t218069, NM(425), SITE(136880), t218070, uint32_t(3)); }); });
}
}
return undefined;
}
// sun 116544
Value w15165(const Call& c) { (void)c;     Value E2_91259 = c[0]; 
(void)({ const Value t218289 = E2_91259; ({ const Value t218290[] = {TX(1499), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91259, NM(495), SITE(137045)))), 3.0))}; invoke(t218289, NM(716), SITE(137046), t218290, uint32_t(6)); }); });
if ((!truthy(get(E2_91259, NM(576), SITE(137047))) || less(get(E2_91259, NM(1132), SITE(137048)), Value(0.3), 0))) {
return undefined;
}
for (Walk t218291(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t218291.next();) { const Value t218292 = listOf(t218291.now()); Value k_91260 = element(t218292, 0.0); Value x_91261 = element(t218292, 1.0);
{
(void)({ const Value t218293 = get(E2_91259, NM(876), SITE(137049)); ({ const Value t218294[] = {Value((num(x_91261) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t218295 = E2_91259; ({ const Value t218296[] = {({ Value t218297 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t218297, ((Jmod(num(add(k_91260, get(E2_91259, NM(495), SITE(137051)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91260, get(E2_91259, NM(495), SITE(137050)))), 3.0))); })}; invoke(t218295, NM(178), SITE(137052), t218296, uint32_t(1)); }); }), Value(false)}; invoke(t218293, NM(476), SITE(137053), t218294, uint32_t(6)); }); });
(void)({ const Value t218298 = E2_91259; ({ const Value t218299[] = {k_91260, x_91261, made(SHAPE(2168), {(truthy(double(i32(num(k_91260)) & i32(1.0))) ? TX(1397) : TX(1381)), Value(1.0), Value(1.0), Value(1.0), ({ Value t218300 = listed({TX(2319), TX(13614), TX(11977)}); element(t218300, Jmod(std::fabs(num(get(E2_91259, NM(495), SITE(137054)))), 3.0)); }), ({ Value t218301 = listed({TX(2319), TX(13614), TX(11977)}); element(t218301, Jmod(std::fabs(num(add(get(E2_91259, NM(495), SITE(137055)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91260)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t218298, NM(425), SITE(137056), t218299, uint32_t(3)); }); });
}
}
return undefined;
}
// crash 119738
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91813 = c[0]; Value i_91814 = c[1]; Value T6_91815 = c[2]; 
const Value t219453 = K2_91813; needObject(t219453); Value c2_91816 = get(t219453, NM(186), SITE(137752)); Value L5_91817 = get(t219453, NM(207), SITE(137753)); Value time_91818 = get(t219453, NM(502), SITE(137754)); Value P15_91819 = ({ const Value t219454[] = {K2_91813, i_91814, T6_91815}; call(G.begin2_3838, undefined, t219454, uint32_t(3)); }); Value mat5_91820 = ({ const Value t219455[] = {K2_91813, T6_91815}; call(G.matOf_3855, undefined, t219455, uint32_t(2)); }); Value n3_91821 = get(L5_91817, NM(65), SITE(137755)); double d_91822 = (truthy(double(i32(num(get(i_91814, NM(492), SITE(137756)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_91824 = ({ const Value t219456 = K2_91813; ({ const Value t219457[] = {get(i_91814, NM(493), SITE(137757)), get(K2_91813, NM(640), SITE(137758))}; invoke(t219456, NM(372), SITE(137759), t219457, uint32_t(2)); }); }); Value low9_91825 = ({ const Value t219458 = K2_91813; ({ const Value t219459[] = {({ const Value t219460 = K2_91813; ({ const Value t219461[] = {dust2_91824, G.BLACK19_3786, Value(0.42)}; invoke(t219460, NM(556), SITE(137760), t219461, uint32_t(3)); }); })}; invoke(t219458, NM(555), SITE(137761), t219459, uint32_t(1)); }); }); Value high4_91826 = ({ const Value t219462 = K2_91813; ({ const Value t219463[] = {({ const Value t219464 = K2_91813; ({ const Value t219465[] = {dust2_91824, G.WHITE22_3785, Value(0.12)}; invoke(t219464, NM(556), SITE(137762), t219465, uint32_t(3)); }); })}; invoke(t219462, NM(555), SITE(137763), t219463, uint32_t(1)); }); });
(void)({ const double t219466 = 0.9; set(c2_91816, NM(290), Value(t219466), SITE(137764)); t219466; });
(void)({ const Value t219467 = P15_91819; ({ const Value t219468[] = {listed({listed({Value(f15324((-150.0), d_91822)), Value(0.0)}), listed({Value(f15324((-96.0), d_91822)), Value(1.4), Value(f15324((-46.0), d_91822)), Value(8.0)}), listed({Value(f15324((-34.0), d_91822)), Value(4.0), Value(f15324((-30.0), d_91822)), Value(0.0)})}), high4_91826}; invoke(t219467, NM(747), SITE(137765), t219468, uint32_t(2)); }); });
(void)({ const Value t219469 = P15_91819; ({ const Value t219470[] = {listed({listed({Value(f15324((-138.0), d_91822)), Value(0.1)}), listed({Value(f15324((-90.0), d_91822)), Value(1.2), Value(f15324((-44.0), d_91822)), Value(5.4)}), listed({Value(f15324((-36.0), d_91822)), Value(2.0), Value(f15324((-32.0), d_91822)), Value(0.1)})}), low9_91825, Value(false)}; invoke(t219469, NM(747), SITE(137766), t219470, uint32_t(3)); }); });
(void)({ const Value t219471 = c2_91816; invoke(t219471, NM(35), SITE(137767), nullptr, uint32_t(0)); });
(void)({ const Value t219472 = c2_91816; invoke(t219472, NM(119), SITE(137768), nullptr, uint32_t(0)); });
(void)({ const Value t219473 = c2_91816; ({ const Value t219474[] = {({ const Value t219475 = P15_91819; ({ const Value t219476[] = {Value((-90.0))}; invoke(t219475, NM(477), SITE(137769), t219476, uint32_t(1)); }); }), ({ const Value t219477 = P15_91819; ({ const Value t219478[] = {Value(70.0)}; invoke(t219477, NM(560), SITE(137770), t219478, uint32_t(1)); }); }), Value((180.0 * num(get(P15_91819, NM(302), SITE(137771))))), Value((70.0 * num(get(P15_91819, NM(302), SITE(137772)))))}; invoke(t219473, NM(120), SITE(137773), t219474, uint32_t(4)); }); });
(void)({ const Value t219479 = c2_91816; invoke(t219479, NM(121), SITE(137774), nullptr, uint32_t(0)); });
(void)({ const Value t219480 = c2_91816; ({ const Value t219481[] = {({ const Value t219482 = P15_91819; ({ const Value t219483[] = {Value(f15324(4.0, d_91822))}; invoke(t219482, NM(477), SITE(137775), t219483, uint32_t(1)); }); }), ({ const Value t219484 = P15_91819; ({ const Value t219485[] = {Value(6.0)}; invoke(t219484, NM(560), SITE(137776), t219485, uint32_t(1)); }); })}; invoke(t219480, NM(187), SITE(137777), t219481, uint32_t(2)); }); });
(void)({ const Value t219486 = c2_91816; ({ const Value t219487[] = {Value(((-0.34) * d_91822))}; invoke(t219486, NM(279), SITE(137778), t219487, uint32_t(1)); }); });
double R6_91827 = (42.0 * num(get(P15_91819, NM(302), SITE(137779)))); Value g_91828 = ({ const Value t219488 = c2_91816; ({ const Value t219489[] = {Value(0.0), Value(((-R6_91827) * 0.32)), Value(0.0), Value((R6_91827 * 0.24))}; invoke(t219488, NM(301), SITE(137780), t219489, uint32_t(4)); }); });
(void)({ const Value t219490 = g_91828; ({ const Value t219491[] = {Value(0.0), ({ const Value t219492 = K2_91813; ({ const Value t219493[] = {({ const Value t219494 = K2_91813; ({ const Value t219495[] = {({ const Value t219496 = mat5_91820; ({ const Value t219497[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t219496, NM(1750), SITE(137781), t219497, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.25 * num(get(L5_91817, NM(576), SITE(137782)))))}; invoke(t219494, NM(556), SITE(137783), t219495, uint32_t(3)); }); })}; invoke(t219492, NM(555), SITE(137784), t219493, uint32_t(1)); }); })}; invoke(t219490, NM(45), SITE(137785), t219491, uint32_t(2)); }); });
(void)({ const Value t219498 = g_91828; ({ const Value t219499[] = {Value(0.55), ({ const Value t219500 = K2_91813; ({ const Value t219501[] = {({ const Value t219502 = mat5_91820; ({ const Value t219503[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t219502, NM(1750), SITE(137786), t219503, uint32_t(1)); }); })}; invoke(t219500, NM(555), SITE(137787), t219501, uint32_t(1)); }); })}; invoke(t219498, NM(45), SITE(137788), t219499, uint32_t(2)); }); });
(void)({ const Value t219504 = g_91828; ({ const Value t219505[] = {Value(0.62), ({ const Value t219506 = K2_91813; ({ const Value t219507[] = {({ const Value t219508 = mat5_91820; ({ const Value t219509[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t219508, NM(1750), SITE(137789), t219509, uint32_t(1)); }); })}; invoke(t219506, NM(555), SITE(137790), t219507, uint32_t(1)); }); })}; invoke(t219504, NM(45), SITE(137791), t219505, uint32_t(2)); }); });
(void)({ const Value t219510 = g_91828; ({ const Value t219511[] = {Value(1.0), ({ const Value t219512 = K2_91813; ({ const Value t219513[] = {({ const Value t219514 = mat5_91820; ({ const Value t219515[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t219514, NM(1750), SITE(137792), t219515, uint32_t(1)); }); })}; invoke(t219512, NM(555), SITE(137793), t219513, uint32_t(1)); }); })}; invoke(t219510, NM(45), SITE(137794), t219511, uint32_t(2)); }); });
(void)({ const Value t219516 = c2_91816; invoke(t219516, NM(119), SITE(137795), nullptr, uint32_t(0)); });
(void)({ const Value t219517 = c2_91816; ({ const Value t219518[] = {Value((-R6_91827)), Value(0.0)}; invoke(t219517, NM(326), SITE(137796), t219518, uint32_t(2)); }); });
(void)({ const Value t219519 = c2_91816; ({ const Value t219520[] = {Value(((-R6_91827) * 0.7)), Value(((-R6_91827) * 0.13)), Value(((-R6_91827) * 0.5)), Value(((-R6_91827) * 0.2)), Value(((-R6_91827) * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219519, NM(338), SITE(137797), t219520, uint32_t(6)); }); });
(void)({ const Value t219521 = c2_91816; ({ const Value t219522[] = {Value(((-R6_91827) * 0.22)), Value(((-R6_91827) * 0.38)), Value((R6_91827 * 0.22)), Value(((-R6_91827) * 0.38)), Value((R6_91827 * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219521, NM(338), SITE(137798), t219522, uint32_t(6)); }); });
(void)({ const Value t219523 = c2_91816; ({ const Value t219524[] = {Value((R6_91827 * 0.5)), Value(((-R6_91827) * 0.2)), Value((R6_91827 * 0.7)), Value(((-R6_91827) * 0.13)), Value(R6_91827), Value(0.0)}; invoke(t219523, NM(338), SITE(137799), t219524, uint32_t(6)); }); });
(void)({ const Value t219525 = c2_91816; ({ const Value t219526[] = {Value((R6_91827 * 0.6)), Value((R6_91827 * 0.15)), Value((R6_91827 * 0.3)), Value((R6_91827 * 0.2)), Value(0.0), Value((R6_91827 * 0.2))}; invoke(t219525, NM(338), SITE(137800), t219526, uint32_t(6)); }); });
(void)({ const Value t219527 = c2_91816; ({ const Value t219528[] = {Value(((-R6_91827) * 0.3)), Value((R6_91827 * 0.2)), Value(((-R6_91827) * 0.6)), Value((R6_91827 * 0.15)), Value((-R6_91827)), Value(0.0)}; invoke(t219527, NM(338), SITE(137801), t219528, uint32_t(6)); }); });
(void)({ const Value t219529 = c2_91816; invoke(t219529, NM(277), SITE(137802), nullptr, uint32_t(0)); });
(void)({ const Value t219530 = g_91828; set(c2_91816, NM(27), t219530, SITE(137803)); t219530; });
(void)({ const Value t219531 = c2_91816; invoke(t219531, NM(204), SITE(137804), nullptr, uint32_t(0)); });
(void)({ const Value t219534 = ({ const Value t219532 = K2_91813; ({ const Value t219533[] = {get(K2_91813, NM(49), SITE(137805)), Value(0.85)}; invoke(t219532, NM(555), SITE(137806), t219533, uint32_t(2)); }); }); set(c2_91816, NM(289), t219534, SITE(137807)); t219534; });
(void)({ const Value t219535 = c2_91816; invoke(t219535, NM(291), SITE(137808), nullptr, uint32_t(0)); });
(void)({ const Value t219536 = c2_91816; invoke(t219536, NM(119), SITE(137809), nullptr, uint32_t(0)); });
(void)({ const Value t219537 = c2_91816; ({ const Value t219538[] = {Value(((-R6_91827) * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219537, NM(326), SITE(137810), t219538, uint32_t(2)); }); });
(void)({ const Value t219539 = c2_91816; ({ const Value t219540[] = {Value(0.0), Value(((-R6_91827) * 0.15)), Value((R6_91827 * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219539, NM(327), SITE(137811), t219540, uint32_t(4)); }); });
(void)({ const Value t219541 = c2_91816; ({ const Value t219542[] = {Value((-R6_91827)), Value(0.0)}; invoke(t219541, NM(326), SITE(137812), t219542, uint32_t(2)); }); });
(void)({ const Value t219543 = c2_91816; ({ const Value t219544[] = {Value(0.0), Value((R6_91827 * 0.1)), Value(R6_91827), Value(0.0)}; invoke(t219543, NM(327), SITE(137813), t219544, uint32_t(4)); }); });
{ double e_91832 = 0.0;
for (; (e_91832 < 9.0); (e_91832 = (e_91832 + 1.0))) {
{
double u_91833 = ((e_91832 - 4.0) / 4.6);
(void)({ const Value t219546 = c2_91816; ({ const Value t219547[] = {Value(((R6_91827 * u_91833) * 0.34)), Value((((-R6_91827) * 0.19) + ((R6_91827 * 0.04) * (1.0 - (u_91833 * u_91833)))))}; invoke(t219546, NM(326), SITE(137814), t219547, uint32_t(2)); }); });
(void)({ const Value t219548 = c2_91816; ({ const Value t219549[] = {Value(((R6_91827 * u_91833) * 0.86)), Value(((R6_91827 * 0.03) * (1.0 - (u_91833 * u_91833))))}; invoke(t219548, NM(276), SITE(137815), t219549, uint32_t(2)); }); });
}
} }
(void)({ const double t219550 = 0.7; set(c2_91816, NM(290), Value(t219550), SITE(137816)); t219550; });
(void)({ const Value t219555 = ({ const Value t219551 = K2_91813; ({ const Value t219552[] = {({ const Value t219553 = K2_91813; ({ const Value t219554[] = {get(K2_91813, NM(49), SITE(137817)), G.BLACK19_3786, Value(0.3)}; invoke(t219553, NM(556), SITE(137818), t219554, uint32_t(3)); }); }), Value(0.5)}; invoke(t219551, NM(555), SITE(137819), t219552, uint32_t(2)); }); }); set(c2_91816, NM(289), t219555, SITE(137820)); t219555; });
(void)({ const Value t219556 = c2_91816; invoke(t219556, NM(291), SITE(137821), nullptr, uint32_t(0)); });
(void)({ const Value t219557 = c2_91816; invoke(t219557, NM(119), SITE(137822), nullptr, uint32_t(0)); });
(void)({ const Value t219558 = c2_91816; ({ const Value t219559[] = {Value((R6_91827 * 0.34)), Value(((-R6_91827) * 0.12))}; invoke(t219558, NM(326), SITE(137823), t219559, uint32_t(2)); }); });
(void)({ const Value t219560 = c2_91816; ({ const Value t219561[] = {Value((R6_91827 * 0.5)), Value(((-R6_91827) * 0.15))}; invoke(t219560, NM(276), SITE(137824), t219561, uint32_t(2)); }); });
(void)({ const Value t219562 = c2_91816; ({ const Value t219563[] = {Value((R6_91827 * 0.58)), Value(((-R6_91827) * 0.05))}; invoke(t219562, NM(276), SITE(137825), t219563, uint32_t(2)); }); });
(void)({ const Value t219564 = c2_91816; ({ const Value t219565[] = {Value((R6_91827 * 0.47)), Value(((-R6_91827) * 0.01))}; invoke(t219564, NM(276), SITE(137826), t219565, uint32_t(2)); }); });
(void)({ const Value t219566 = c2_91816; ({ const Value t219567[] = {Value((R6_91827 * 0.4)), Value(((-R6_91827) * 0.05))}; invoke(t219566, NM(276), SITE(137827), t219567, uint32_t(2)); }); });
(void)({ const Value t219568 = c2_91816; invoke(t219568, NM(277), SITE(137828), nullptr, uint32_t(0)); });
(void)({ const Value t219571 = ({ const Value t219569 = K2_91813; ({ const Value t219570[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t219569, NM(555), SITE(137829), t219570, uint32_t(1)); }); }); set(c2_91816, NM(27), t219571, SITE(137830)); t219571; });
(void)({ const Value t219572 = c2_91816; invoke(t219572, NM(204), SITE(137831), nullptr, uint32_t(0)); });
double a2_91829 = (0.3 + ({ double t219573 = (0.22 * std::sin((num(time_91818) * 0.31))); (t219573 * std::sin((num(time_91818) * 0.083))); }));
{ double e_91834 = 0.0;
for (; (e_91834 < 7.0); (e_91834 = (e_91834 + 1.0))) {
{
double u_91835 = ((e_91834 - 3.0) / 3.4); Value q2_91836 = ({ const Value t219575[] = {Value((a2_91829 + (0.6 * ((std::sin(({ double t219576 = (num(time_91818) * 0.5); (t219576 - e_91834); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t219575, uint32_t(1)); });
(void)({ const Value t219579 = ({ const Value t219577 = K2_91813; ({ const Value t219578[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_91836}; invoke(t219577, NM(555), SITE(137832), t219578, uint32_t(2)); }); }); set(c2_91816, NM(27), t219579, SITE(137833)); t219579; });
(void)({ const Value t219580 = c2_91816; ({ const Value t219581[] = {Value((((R6_91827 * u_91835) * 0.8) - 1.2)), Value((((R6_91827 * 0.035) * (1.0 - (u_91835 * u_91835))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t219580, NM(46), SITE(137834), t219581, uint32_t(4)); }); });
if (less(n3_91821, Value(0.1), 1)) {
(void)({ const Value t219582[] = {K2_91813, Value(((R6_91827 * u_91835) * 0.8)), Value((R6_91827 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_91836)) * num(n3_91821)))}; call(G.glow3_3175, undefined, t219582, uint32_t(6)); });
}
}
} }
(void)({ const Value t219583 = c2_91816; invoke(t219583, NM(40), SITE(137835), nullptr, uint32_t(0)); });
(void)({ const Value t219584 = P15_91819; ({ const Value t219585[] = {listed({listed({Value(f15324((-52.0), d_91822)), Value(0.0)}), listed({Value(f15324((-34.0), d_91822)), Value(11.0), Value(f15324((-8.0), d_91822)), Value(5.6)}), listed({Value(f15324(12.0, d_91822)), Value(2.2), Value(f15324(34.0, d_91822)), Value(7.4)}), listed({Value(f15324(52.0, d_91822)), Value(9.0), Value(f15324(70.0, d_91822)), Value(0.0)})}), ({ const Value t219586 = K2_91813; ({ const Value t219587[] = {dust2_91824}; invoke(t219586, NM(555), SITE(137836), t219587, uint32_t(1)); }); }), Value(false)}; invoke(t219584, NM(747), SITE(137837), t219585, uint32_t(3)); }); });
(void)({ const Value t219588 = P15_91819; ({ const Value t219589[] = {listed({listed({Value(f15324((-52.0), d_91822)), Value(0.0)}), listed({Value(f15324((-34.0), d_91822)), Value(11.0), Value(f15324((-8.0), d_91822)), Value(5.6)}), listed({Value(f15324(12.0, d_91822)), Value(2.2), Value(f15324(34.0, d_91822)), Value(7.4)}), listed({Value(f15324(52.0, d_91822)), Value(9.0), Value(f15324(70.0, d_91822)), Value(0.0)})}), null}; invoke(t219588, NM(747), SITE(137838), t219589, uint32_t(2)); }); });
Value posts3_91830 = Value(array());
{ double e_91837 = (-6.0);
for (; (e_91837 <= 6.0); (e_91837 = (e_91837 + 1.0))) {
(void)({ const Value t219591 = posts3_91830; ({ const Value t219592[] = {listed({listed({Value((e_91837 * 13.0)), Value(0.0)}), listed({Value((e_91837 * 13.0)), Value(1.7)})})}; invoke(t219591, NM(2), SITE(137839), t219592, uint32_t(1)); }); });
} }
(void)({ const Value t219593 = P15_91819; ({ const Value t219594[] = {posts3_91830, ({ const Value t219595[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_91820, undefined, t219595, uint32_t(1)); }), Value(1.4)}; invoke(t219593, NM(210), SITE(137840), t219594, uint32_t(3)); }); });
(void)({ const Value t219596 = P15_91819; ({ const Value t219597[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t219598[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_91820, undefined, t219598, uint32_t(1)); }), Value(0.9)}; invoke(t219596, NM(210), SITE(137841), t219597, uint32_t(3)); }); });
for (Walk t219599(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t219599.next();) { Value X_91838 = t219599.now();
{
(void)({ const Value t219600 = P15_91819; ({ const Value t219601[] = {listed({listed({listed({X_91838, Value(0.0)}), listed({X_91838, Value(10.0)})})}), null, Value(1.1)}; invoke(t219600, NM(210), SITE(137842), t219601, uint32_t(3)); }); });
(void)({ const Value t219602 = P15_91819; ({ const Value t219603[] = {Value((num(X_91838) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t219604[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_91820, undefined, t219604, uint32_t(1)); })}; invoke(t219602, NM(476), SITE(137843), t219603, uint32_t(5)); }); });
if (less(n3_91821, Value(0.02), 1)) {
{
(void)({ const Value t219605[] = {K2_91813, ({ const Value t219606 = P15_91819; ({ const Value t219607[] = {X_91838}; invoke(t219606, NM(477), SITE(137844), t219607, uint32_t(1)); }); }), ({ const Value t219608 = P15_91819; ({ const Value t219609[] = {Value(10.0)}; invoke(t219608, NM(560), SITE(137845), t219609, uint32_t(1)); }); }), Value((13.0 * num(get(P15_91819, NM(302), SITE(137846))))), G.COOL2_3625, Value((0.8 * num(n3_91821)))}; call(G.glow3_3175, undefined, t219605, uint32_t(6)); });
(void)({ const Value t219612 = ({ const Value t219610 = K2_91813; ({ const Value t219611[] = {G.COOL2_3625, Value((0.1 * num(n3_91821)))}; invoke(t219610, NM(555), SITE(137847), t219611, uint32_t(2)); }); }); set(c2_91816, NM(27), t219612, SITE(137848)); t219612; });
(void)({ const Value t219613 = c2_91816; invoke(t219613, NM(119), SITE(137849), nullptr, uint32_t(0)); });
(void)({ const Value t219614 = c2_91816; ({ const Value t219615[] = {({ const Value t219616 = P15_91819; ({ const Value t219617[] = {X_91838}; invoke(t219616, NM(477), SITE(137850), t219617, uint32_t(1)); }); }), ({ const Value t219618 = P15_91819; ({ const Value t219619[] = {Value(10.0)}; invoke(t219618, NM(560), SITE(137851), t219619, uint32_t(1)); }); })}; invoke(t219614, NM(326), SITE(137852), t219615, uint32_t(2)); }); });
(void)({ const Value t219620 = c2_91816; ({ const Value t219621[] = {({ const Value t219622 = P15_91819; ({ const Value t219623[] = {Value(((num(X_91838) * 0.4) - 18.0))}; invoke(t219622, NM(477), SITE(137853), t219623, uint32_t(1)); }); }), ({ const Value t219624 = P15_91819; ({ const Value t219625[] = {Value(0.0)}; invoke(t219624, NM(560), SITE(137854), t219625, uint32_t(1)); }); })}; invoke(t219620, NM(276), SITE(137855), t219621, uint32_t(2)); }); });
(void)({ const Value t219626 = c2_91816; ({ const Value t219627[] = {({ const Value t219628 = P15_91819; ({ const Value t219629[] = {Value(((num(X_91838) * 0.4) + 16.0))}; invoke(t219628, NM(477), SITE(137856), t219629, uint32_t(1)); }); }), ({ const Value t219630 = P15_91819; ({ const Value t219631[] = {Value(0.0)}; invoke(t219630, NM(560), SITE(137857), t219631, uint32_t(1)); }); })}; invoke(t219626, NM(276), SITE(137858), t219627, uint32_t(2)); }); });
(void)({ const Value t219632 = c2_91816; invoke(t219632, NM(204), SITE(137859), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t219633 = P15_91819; ({ const Value t219634[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t219635[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91820, undefined, t219635, uint32_t(1)); })}; invoke(t219633, NM(747), SITE(137860), t219634, uint32_t(2)); }); });
(void)({ const Value t219636 = P15_91819; ({ const Value t219637[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t219638 = K2_91813; ({ const Value t219639[] = {({ const Value t219640 = K2_91813; ({ const Value t219641[] = {({ const Value t219642 = mat5_91820; ({ const Value t219643[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t219642, NM(1750), SITE(137861), t219643, uint32_t(1)); }); }), G.WARM21_3624, Value((0.9 * num(n3_91821)))}; invoke(t219640, NM(556), SITE(137862), t219641, uint32_t(3)); }); })}; invoke(t219638, NM(555), SITE(137863), t219639, uint32_t(1)); }); })}; invoke(t219636, NM(476), SITE(137864), t219637, uint32_t(5)); }); });
for (Walk t219644(listed({listed({Value((-40.0)), TX(13644)}), listed({Value(44.0), TX(13644)}), listed({Value(84.0), TX(2384)})})); t219644.next();) { const Value t219645 = listOf(t219644.now()); Value X_91839 = element(t219645, 0.0); Value k_91840 = element(t219645, 1.0);
(void)({ const Value t219646 = K2_91813; ({ const Value t219647[] = {made(SHAPE(563), {k_91840, add(Value(Jmod(num(get(i_91814, NM(492), SITE(137865))), 90.0)), X_91839), add(get(i_91814, NM(103), SITE(137866)), X_91839), Value((less(X_91839, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12867), Value(0.0), Value(1.0)}), Value((num(get(i_91814, NM(493), SITE(137867))) - 6.0)), Value(function(w15325, "", 1, {K2_91813, i_91814}, 2))}; invoke(t219646, NM(1596), SITE(137868), t219647, uint32_t(3)); }); });
}
{ double e_91842 = 0.0;
for (; (e_91842 < 6.0); (e_91842 = (e_91842 + 1.0))) {
(void)({ const Value t219649[] = {K2_91813, Value(({ double t219652 = ({ double t219650 = (num(get(i_91814, NM(103), SITE(137869))) - 22.0); (t219650 + (e_91842 * 9.4)); }); (t219652 + (1.5 * std::sin(({ double t219651 = (num(time_91818) * 0.1); (t219651 + e_91842); })))); })), Value((num(get(i_91814, NM(493), SITE(137870))) - 9.0)), made(SHAPE(2183), {Value((truthy(double(i32(e_91842) & i32(1.0))) ? (-1.0) : 1.0)), ((e_91842 == 2.0) ? TX(1076) : ({ 0.0; undefined; })), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219649, uint32_t(4)); });
} }
return undefined;
}
// function 120107
Value w15346(const Call& c) { (void)c;   const double v_91992 = num(c.fn->held_()[0]);  Value q2_91993 = c[0]; 
return Value((num(q2_91993) * v_91992));
}
// pts2 121129
Value w15419(const Call& c) { (void)c;     Value sd_92416 = c[0]; Value n3_92417 = c[1]; Value k_92418 = c[2]; 
return ({ const Value t221228 = global(NM(122), SITE(138778)); ({ const Value t221229[] = {made(SHAPE(6), {n3_92417}), Value(function(w15420, "", 2, {n3_92417, sd_92416, k_92418}, 2))}; invoke(t221228, NM(123), SITE(138779), t221229, uint32_t(2)); }); });
}
// oldcar 121326
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92551 = c[0]; Value q2_92552 = c[1]; 
const Value t221594 = K2_92551; needObject(t221594); Value c2_92553 = get(t221594, NM(186), SITE(139049)); Value y_92554 = ({ const Value t221595 = K2_92551; ({ const Value t221596[] = {({ const Value t221597 = get(K2_92551, NM(500), SITE(139050)); ({ const Value t221598[] = {get(q2_92552, NM(103), SITE(139051))}; invoke(t221597, NM(42), SITE(139052), t221598, uint32_t(1)); }); }), get(q2_92552, NM(493), SITE(139053))}; invoke(t221595, NM(593), SITE(139054), t221596, uint32_t(2)); }); }); double m3_92555 = ({ Value t221600 = get(K2_92551, NM(116), SITE(139055)); (num(t221600) / num(({ Value t221599 = get(q2_92552, NM(493), SITE(139056)); add(t221599, get(K2_92551, NM(587), SITE(139057))); }))); });
(void)({ const Value t221601 = c2_92553; invoke(t221601, NM(35), SITE(139058), nullptr, uint32_t(0)); });
(void)({ const Value t221602 = c2_92553; invoke(t221602, NM(119), SITE(139059), nullptr, uint32_t(0)); });
(void)({ const Value t221603 = c2_92553; ({ const Value t221604[] = {Value((num(({ const Value t221605 = K2_92551; ({ const Value t221606[] = {get(q2_92552, NM(103), SITE(139060)), get(q2_92552, NM(493), SITE(139061))}; invoke(t221605, NM(592), SITE(139062), t221606, uint32_t(2)); }); })) - (2.0 * m3_92555))), Value((num(y_92554) - (3.0 * m3_92555))), Value((4.0 * m3_92555)), Value((2.45 * m3_92555))}; invoke(t221603, NM(120), SITE(139063), t221604, uint32_t(4)); }); });
(void)({ const Value t221607 = c2_92553; invoke(t221607, NM(121), SITE(139064), nullptr, uint32_t(0)); });
(void)({ const Value t221608[] = {K2_92551, Value((num(get(q2_92552, NM(103), SITE(139065))) - 0.3)), Value((num(get(q2_92552, NM(493), SITE(139066))) - 0.3)), made(SHAPE(2204), {Value(1.0), TX(1320), Value((-0.08))})}; call(G.who_3848, undefined, t221608, uint32_t(4)); });
(void)({ const Value t221609 = c2_92553; invoke(t221609, NM(40), SITE(139067), nullptr, uint32_t(0)); });
(void)({ const Value t221610 = K2_92551; ({ const Value t221611[] = {made(SHAPE(562), {TX(265), get(q2_92552, NM(495), SITE(139068)), get(q2_92552, NM(103), SITE(139069)), Value(1.0), Value(0.0), Value(4.4), TX(12589), Value(0.0), Value(1.0), Value(true)}), get(q2_92552, NM(493), SITE(139070)), Value(function(w15438, "", 1, {K2_92551}, 2))}; invoke(t221610, NM(1596), SITE(139071), t221611, uint32_t(3)); }); });
return undefined;
}
// shine3 123764
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93328 = c[0]; Value X_93329 = c[1]; Value q2_93330 = c[2]; Value k_93331 = c[3]; 
return ({ const Value t222827[] = {K2_93328, null, Value(function(w15604, "", 1, {X_93329, q2_93330, k_93331}, 2))}; call(G.alive_2608, undefined, t222827, uint32_t(3)); });
}
// function 123894
Value w15613(const Call& c) { (void)c;   const double a2_93389 = num(c.fn->held_()[0]); const double W9_93387 = num(c.fn->held_()[1]); const Value b_93379 = c.fn->held_()[2]; const Value h4_93380 = c.fn->held_()[3];  Value __93391 = c[0]; Value i_93392 = c[1]; 
return listed({listed({Value(((a2_93389 + 0.2) + ((num(i_93392) * (W9_93387 - 0.4)) / 4.0))), add(b_93379, Value((num(h4_93380) * 0.36)))}), listed({Value(((a2_93389 + 0.2) + ((num(i_93392) * (W9_93387 - 0.4)) / 4.0))), add(b_93379, Value((num(h4_93380) * 0.7)))})});
}
// crowd3 124167
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93435 = c[0]; Value X_93436 = c[1]; Value z_93437 = c[2]; Value n3_93438 = c[3]; Value seed2_93439 = c[4]; Value w_93440 = c[5]; Value t223023 = c[6]; if (t223023.undef()) t223023 = Value(object()); Value o_93441 = t223023; 
{ double j_93442 = 0.0;
for (; less(Value(j_93442), n3_93438, 0); (j_93442 = (j_93442 + 1.0))) {
(void)({ const Value t223025 = K2_93435; ({ const Value t223026[] = {add(X_93436, Value(((num(({ const Value t223027[] = {seed2_93439, Value(j_93442)}; call(G.hash_268, undefined, t223027, uint32_t(2)); })) - 0.5) * num(w_93440)))), add(z_93437, Value((0.6 * (num(({ const Value t223028[] = {seed2_93439, Value(j_93442), Value(2.0)}; call(G.hash_268, undefined, t223028, uint32_t(3)); })) - 0.5)))), ({ Obj* t223029 = object(4); copyInto(t223029, ({ const Value t223030 = K2_93435; ({ const Value t223031[] = {Value(({ double t223032 = (num(seed2_93439) * 7.0); (t223032 + j_93442); }))}; invoke(t223030, NM(631), SITE(139688), t223031, uint32_t(1)); }); })); t223029->put(NM(370), Value((less(({ const Value t223033[] = {seed2_93439, Value(j_93442), Value(3.0)}; call(G.hash_268, undefined, t223033, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223029->put(NM(361), ({ Value t223036 = listed({TX(500), TX(498), TX(500), TX(1320)}); element(t223036, double(i32(({ Value t223035 = ({ const Value t223034[] = {seed2_93439, Value(j_93442), Value(4.0)}; call(G.hash_268, undefined, t223034, uint32_t(3)); }); (num(t223035) * (truthy(get(o_93441, NM(244), SITE(139689))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223029, o_93441); Value{t223029}; })}; invoke(t223025, NM(505), SITE(139690), t223026, uint32_t(3)); }); });
} }
return undefined;
}
// pick7 124237
Value f15632(double q2_93516, Value seed2_93504) { Globals& G = *now_; 
return ({ Value t223191 = G.BAND_3891; element(t223191, ({ const Value t223190[] = {add(Value((q2_93516 * 5.0)), seed2_93504), Value(8.0)}; call(G.mod2_3958, undefined, t223190, uint32_t(2)); })); });
}
// tanukis 126463
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94597 = c[0]; Value q2_94598 = c[1]; Value T6_94599 = c[2]; 
double n3_94600 = (1.0 + double(i32((num(({ const Value t226305 = T6_94599; ({ const Value t226306[] = {Value(1.0)}; invoke(t226305, NM(61), SITE(141432), t226306, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226307[] = {K2_94597, get(q2_94598, NM(103), SITE(141433)), get(q2_94598, NM(493), SITE(141434)), get(q2_94598, NM(495), SITE(141435)), Value(24.0), Value(0.8), Value(object()), Value(function(w15785, "", 3, {Value(n3_94600), K2_94597, q2_94598}, 2))}; call(G.goes_4016, undefined, t226307, uint32_t(8)); });
if (less(({ const Value t226308[] = {K2_94597}; call(G.eve3_3904, undefined, t226308, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94605 = ({ const Value t226309[] = {K2_94597, T6_94599}; call(G.at11_4051, undefined, t226309, uint32_t(2)); });
(void)({ const Value t226310 = P15_94605; ({ const Value t226311[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t226313 = ({ const Value t226312[] = {K2_94597}; call(G.near6_3171, undefined, t226312, uint32_t(1)); }); ({ const Value t226314[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t226313, undefined, t226314, uint32_t(1)); }); }), Value(1.0)}; invoke(t226310, NM(210), SITE(141436), t226311, uint32_t(3)); }); });
}
}
return undefined;
}
// shovellers 127039
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95036 = c[0]; Value q2_95037 = c[1]; Value T6_95038 = c[2]; 
Value P15_95039 = ({ const Value t227593[] = {K2_95036, T6_95038}; call(G.at11_4051, undefined, t227593, uint32_t(2)); }); Value w_95040 = ({ const Value t227594 = K2_95036; ({ const Value t227595[] = {({ const Value t227596 = K2_95036; ({ const Value t227597[] = {({ const Value t227598 = get(K2_95036, NM(207), SITE(142167)); ({ const Value t227599[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227598, NM(193), SITE(142168), t227599, uint32_t(1)); }); }), get(get(K2_95036, NM(207), SITE(142169)), NM(104), SITE(142170)), Value(0.1)}; invoke(t227596, NM(556), SITE(142171), t227597, uint32_t(3)); }); })}; invoke(t227594, NM(555), SITE(142172), t227595, uint32_t(1)); }); }); Value f3_95041 = ({ const Value t227600[] = {K2_95036}; call(G.near6_3171, undefined, t227600, uint32_t(1)); });
(void)({ const Value t227601 = P15_95039; ({ const Value t227602[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_95040}; invoke(t227601, NM(747), SITE(142173), t227602, uint32_t(2)); }); });
{ double j_95042 = 0.0;
for (; (j_95042 < 2.0); (j_95042 = (j_95042 + 1.0))) {
{
(void)({ const Value t227604 = K2_95036; ({ const Value t227605[] = {({ Value t227606 = get(q2_95037, NM(103), SITE(142174)); add(t227606, Value((j_95042 * (-1.8)))); }), get(q2_95037, NM(493), SITE(142175)), ({ Obj* t227607 = object(6); copyInto(t227607, ({ const Value t227608 = K2_95036; ({ const Value t227609[] = {({ Value t227610 = get(q2_95037, NM(495), SITE(142176)); add(t227610, Value(j_95042)); })}; invoke(t227608, NM(631), SITE(142177), t227609, uint32_t(1)); }); })); t227607->put(NM(361), TX(1076)); t227607->put(NM(502), Value(({ double t227611 = (num(get(K2_95036, NM(502), SITE(142178))) * 0.5); (t227611 + (j_95042 * 1.6)); }))); t227607->put(NM(370), Value(1.0)); t227607->put(NM(297), Value(3.0)); t227607->put(NM(469), ({ Value t227612 = listed({TX(13750), TX(13812)}); element(t227612, j_95042); })); Value{t227607}; })}; invoke(t227604, NM(505), SITE(142179), t227605, uint32_t(3)); }); });
(void)({ const Value t227613 = P15_95039; ({ const Value t227614[] = {listed({listed({listed({Value(((j_95042 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_95042 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t227615[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95041, undefined, t227615, uint32_t(1)); }), Value(1.3)}; invoke(t227613, NM(210), SITE(142180), t227614, uint32_t(3)); }); });
(void)({ const Value t227616 = P15_95039; ({ const Value t227617[] = {Value(((j_95042 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t227618[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95041, undefined, t227618, uint32_t(1)); })}; invoke(t227616, NM(476), SITE(142181), t227617, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 127987
Value w15924(const Call& c) { (void)c;     Value r4_95326 = c[0]; 
return (less(r4_95326, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95326, Value(0.7), 0) ? listed({TX(2477), Value(5.0), Value(8.0)}) : (less(r4_95326, Value(0.86), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// cross3 129054
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value w_95787 = c[0]; Value i_95788 = c[1]; Value W9_95789 = c[2]; Value n3_95790 = c[3]; Value asia2_95791 = c[4]; Value k_95792 = c[5]; 
return Value((num(add(i_95788, Value(({ double t229009 = (truthy(asia2_95791) ? 0.22 : 0.1); (t229009 * num(({ const Value t229008[] = {get(w_95787, NM(492), SITE(143105)), Value((truthy(asia2_95791) ? 1409.0 : 3409.0)), add(i_95788, k_95792), n3_95790}; call(G.hash_268, undefined, t229008, uint32_t(4)); }))); })))) * num(W9_95789)));
}
// closeTo 129069
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95793 = c[0]; Value X_95794 = c[1]; Value z_95795 = c[2]; Value side8_95796 = c[3]; 
return Value(((less(z_95795, Value(57.0), 2) && less(z_95795, add(({ const Value t229010[] = {get(sc_95793, NM(4), SITE(143106)), X_95794, side8_95796}; call(G.tarAt_1498, undefined, t229010, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2057(get(sc_95793, NM(4), SITE(143116)), X_95794, side8_95796)) ? less(z_95795, add(({ const Value t229011[] = {get(sc_95793, NM(4), SITE(143107)), X_95794, side8_95796}; call(G.tarAt_1498, undefined, t229011, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_95793, NM(4), SITE(143108)), NM(104), SITE(143109)), NM(80), SITE(143110)), TX(560)) || equal(get(get(get(sc_95793, NM(4), SITE(143111)), NM(104), SITE(143112)), NM(80), SITE(143113)), TX(509))) && less(({ const Value t229012 = get(sc_95793, NM(4), SITE(143114)); ({ const Value t229013[] = {X_95794, Value(function(w16034, "", 1, {}, 2))}; invoke(t229012, NM(267), SITE(143115), t229013, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// H_2 129702
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95877 = c[0]; Value K2_95878 = c[1]; 
return (truthy(({ const bool t229146 = less(get(K2_95878, NM(334), SITE(143235)), Value(0.01), 1); !t229146 ? Value(t229146) : get(K2_95878, NM(1067), SITE(143236)); })) ? ({ const Value t229139[] = {({ const Value t229140[] = {sc_95877, K2_95878}; call(G.S_2_4211, undefined, t229140, uint32_t(2)); }), ({ const Value t229141[] = {({ const Value t229142 = sc_95877; ({ const Value t229143[] = {get(K2_95878, NM(1067), SITE(143231)), Value(0.5)}; invoke(t229142, NM(584), SITE(143232), t229143, uint32_t(2)); }); }), get(K2_95878, NM(259), SITE(143233))}; call(G.dim5_4191, undefined, t229141, uint32_t(2)); }), ({ const Value t229144[] = {get(K2_95878, NM(334), SITE(143234)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229144, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t229139, uint32_t(3)); }) : ({ const Value t229145[] = {sc_95877, K2_95878}; call(G.S_2_4211, undefined, t229145, uint32_t(2)); }));
}
// pane8 130733
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96012 = c[0]; Value p_96013 = c[1]; Value t229265 = c[2]; if (t229265.undef()) t229265 = G.LAMP6_4272; Value col_96014 = t229265; 
for (Walk t229266(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229266.next();) { Value n3_96015 = t229266.now();
(void)({ const Value t229267 = L5_96012; ({ const Value t229268[] = {element(p_96013, n3_96015), col_96014, Value(G.CEIL_4275), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t229267, NM(716), SITE(143288), t229268, uint32_t(7)); }); });
}
return undefined;
}
// head6 130906
Value f16120(double d_96267, double k_96268, Value a2_96212, double s2_96225, double o_96226, Value g_96227, Value red_96218, Value L5_96210) { Globals& G = *now_; 
Value c2_96270 = ({ const Value t229676[] = {red_96218, Value(k_96268)}; call(G.dim6_4271, undefined, t229676, uint32_t(2)); }); Value l_96271 = listed({f16121(1.5, 10.6, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121(1.5, 12.2, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-1.6), 12.2, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-1.6), 10.6, a2_96212, s2_96225, d_96267, o_96226, g_96227)});
(void)({ const Value t229677 = L5_96210; ({ Arr* t229678 = array(3); spread(t229678, ((k_96268 == 1.0) ? ({ const Value t229679 = l_96271; invoke(t229679, NM(59), SITE(143489), nullptr, uint32_t(0)); }) : l_96271)); t229678->push(c2_96270); t229678->push(Value(3.0)); const Value t229678r = invoke(t229677, NM(1749), SITE(143490), t229678->a, uint32_t(t229678->n)); keep(t229678); t229678r; }); });
Value t_96272 = listed({f16121((-1.6), 9.9, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-1.6), 12.9, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-3.6), 11.4, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-3.6), 11.4, a2_96212, s2_96225, d_96267, o_96226, g_96227)});
(void)({ const Value t229680 = L5_96210; ({ Arr* t229681 = array(3); spread(t229681, ((k_96268 == 1.0) ? t_96272 : listed({element(t_96272, 1.0), element(t_96272, 0.0), element(t_96272, 2.0), element(t_96272, 3.0)}))); t229681->push(c2_96270); t229681->push(Value(3.0)); const Value t229681r = invoke(t229680, NM(1749), SITE(143491), t229681->a, uint32_t(t229681->n)); keep(t229681); t229681r; }); });
return undefined;
}
// function 131043
Value w16134(const Call& c) { (void)c;   const Value T6_96344 = c.fn->held_()[0]; const double m3_96350 = num(c.fn->held_()[1]); const double O2_96351 = num(c.fn->held_()[2]);  Value x_96356 = c[0]; 
return ({ const Value t229815 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229816[] = {Value(function(w16135, "", 1, {T6_96344, Value(m3_96350), x_96356, Value(O2_96351)}, 2))}; invoke(t229815, NM(16), SITE(143553), t229816, uint32_t(1)); }); });
}
// tube 131053
Value w16137(const Call& c) { (void)c;     Value T6_96366 = c[0]; Value sc_96367 = c[1]; Value L5_96368 = c[2]; Value i_96369 = c[3]; 
const Value t229820 = T6_96366; needObject(t229820); Value box11_96370 = get(t229820, NM(476), SITE(143555)); double s2_96371 = (num(get(i_96369, NM(103), SITE(143556))) - 2.6);
(void)({ const Value t229821[] = {Value((s2_96371 + 0.4)), Value((s2_96371 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96370, undefined, t229821, uint32_t(7)); });
return undefined;
}
// curb 133562
Value w16333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97596 = c[0]; Value a2_97597 = c[1]; Value b_97598 = c[2]; 
(void)({ const Value t231835 = K2_97596; ({ const Value t231836[] = {a2_97597, b_97598, Value(0.0), Value(0.14), Value(0.1), ({ const Value t231837[] = {get(G.C2_4379, NM(3395), SITE(144592)), Value(0.8)}; call(G.dim10_4378, undefined, t231837, uint32_t(2)); })}; invoke(t231835, NM(621), SITE(144593), t231836, uint32_t(6)); }); });
(void)({ const Value t231838 = K2_97596; ({ const Value t231839[] = {a2_97597, b_97598, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4379, NM(3395), SITE(144594))}; invoke(t231838, NM(700), SITE(144595), t231839, uint32_t(7)); }); });
return undefined;
}
// function 134107
Value w16364(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value PAINTS2_97764 = c.fn->held_()[1];  Value q2_97804 = c[0]; 
(void)({ const Value t232802 = K2_97754; ({ const Value t232803[] = {add(q2_97804, Value(1.0)), Value(3.0)}; invoke(t232802, NM(81), SITE(145092), t232803, uint32_t(2)); }); });
(void)({ const Value t232804 = K2_97754; ({ const Value t232805[] = {q2_97804, add(q2_97804, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t232806[] = {element(PAINTS2_97764, 1.0), Value(0.9)}; call(G.dim10_4378, undefined, t232806, uint32_t(2)); })}; invoke(t232804, NM(476), SITE(145093), t232805, uint32_t(7)); }); });
for (Walk t232807(listed({Value(0.2), Value(2.0)})); t232807.next();) { Value e_97805 = t232807.now();
(void)({ const Value t232808 = K2_97754; ({ const Value t232809[] = {Value((num(add(q2_97804, e_97805)) - 0.12)), add(add(q2_97804, e_97805), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t232808, NM(476), SITE(145094), t232809, uint32_t(7)); }); });
}
(void)({ const Value t232810 = K2_97754; ({ const Value t232811[] = {add(q2_97804, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t232810, NM(1778), SITE(145095), t232811, uint32_t(5)); }); });
(void)({ const Value t232812 = K2_97754; ({ const Value t232813[] = {add(q2_97804, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t232812, NM(1778), SITE(145096), t232813, uint32_t(5)); }); });
return undefined;
}
// function 134126
Value w16367(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97809 = c[0]; 
return ({ const Value t232821 = K2_97754; ({ const Value t232822[] = {a2_97809, Value(5.0), Value(3.0), Value(2.0)}; invoke(t232821, NM(3413), SITE(145101), t232822, uint32_t(4)); }); });
}
// function 134131
Value w16369(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1];  Value a2_97812 = c[0]; 
return ({ const Value t232834 = K2_97754; ({ const Value t232835[] = {a2_97812, Value(3.2), ({ const Value t232836 = K2_97754; ({ const Value t232837[] = {SHEET4_97762}; invoke(t232836, NM(1128), SITE(145107), t232837, uint32_t(1)); }); })}; invoke(t232834, NM(1671), SITE(145108), t232835, uint32_t(3)); }); });
}
// sheet 135967
Value w16486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98343 = c[0]; 
Value id_98344 = (truthy(get(q2_98343, NM(1710), SITE(145883))) ? add(TX(473), get(q2_98343, NM(80), SITE(145879))) : ({ double t233937 = Jround(num(({ const Value t233935 = get(q2_98343, NM(60), SITE(145880)); !t233935.none() ? t233935 : get(q2_98343, NM(103), SITE(145881)); }))); add(Value(t233937), (({ Value t233936 = get(q2_98343, NM(60), SITE(145882)); !equal(t233936, ({ 0.0; undefined; })); }) ? TX(975) : TX(75))); }));
Value A3_98345 = ({ const Value t233938 = get(self, NM(2796), SITE(145884)); ({ const Value t233939[] = {id_98344}; invoke(t233938, NM(75), SITE(145885), t233939, uint32_t(1)); }); });
if (!truthy(A3_98345)) {
(void)({ const Value t233940 = get(self, NM(2796), SITE(145886)); ({ const Value t233941[] = {id_98344, (A3_98345 = (truthy(get(q2_98343, NM(1710), SITE(145887))) ? ({ const Value t233942[] = {self, id_98344, q2_98343}; construct(G.LockSheet_4495, t233942, uint32_t(3)); }) : ({ const Value t233943[] = {self, id_98344, q2_98343}; construct(G.Sheet_4494, t233943, uint32_t(3)); })))}; invoke(t233940, NM(76), SITE(145888), t233941, uint32_t(2)); }); });
}
return A3_98345;
}
// function 136532
Value w16627(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99116 = c[0]; 
return add(({ const Value t235055[] = {f3_99116}; call(o_99104, undefined, t235055, uint32_t(1)); }), Value(e_99108));
}
// one11 136939
Value f16711(Value c3_99496, double n4_99497, Value d_99490) { Globals& G = *now_; 
(void)({ Value t235627 = get(c3_99496, NM(1618), SITE(147023)); ({ const Value t235626 = get(d_99490, NM(997), SITE(147022)); set(t235627, NM(29), t235626, SITE(147024)); t235626; }); });
(void)({ Value t235629 = get(c3_99496, NM(1618), SITE(147026)); ({ const Value t235628 = get(d_99490, NM(542), SITE(147025)); set(t235629, NM(42), t235628, SITE(147027)); t235628; }); });
(void)({ const Value t235630 = c3_99496; ({ const Value t235631[] = {get(d_99490, NM(806), SITE(147028)), Value(0.0), Value(0.0), Value((-num(get(d_99490, NM(806), SITE(147029))))), Value(({ double t235632 = (-num(element(get(d_99490, NM(476), SITE(147030)), 0.0))); (t235632 * num(get(d_99490, NM(806), SITE(147031)))); })), Value(({ Value t235633 = element(get(d_99490, NM(476), SITE(147032)), 3.0); (num(t235633) * num(get(d_99490, NM(806), SITE(147033)))); }))}; invoke(t235630, NM(118), SITE(147034), t235631, uint32_t(6)); }); });
{ try {
(void)({ const Value t235635 = d_99490; ({ const Value t235636[] = {({ const Value t235637[] = {c3_99496, Value(n4_99497), Value((1.0 / num(get(d_99490, NM(806), SITE(147035)))))}; construct(G.Brush_3634, t235637, uint32_t(3)); })}; invoke(t235635, NM(193), SITE(147036), t235636, uint32_t(1)); }); });
}
 catch (Thrown& t235634) { (void)t235634; 
} }
return undefined;
}
// function 140875
Value w16906(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100178 = c.fn->held_()[0]; const Value gl_100172 = c.fn->held_()[1];   
double w_100179 = 96.0; Value c2_100180 = ({ const Value t236979 = global(NM(5), SITE(148031)); ({ const Value t236980[] = {TX(19)}; invoke(t236979, NM(41), SITE(148032), t236980, uint32_t(1)); }); });
(void)({ const double t236981 = (G.FANS_4357 * w_100179); set(c2_100180, NM(29), Value(t236981), SITE(148033)); t236981; });
(void)({ const double t236982 = ((G.FRAMES_4358 * 2.0) * w_100179); set(c2_100180, NM(42), Value(t236982), SITE(148034)); t236982; });
(void)({ Value t236985 = ({ const Value t236983 = c2_100180; ({ const Value t236984[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236983, NM(43), SITE(148035), t236984, uint32_t(2)); }); }); f4438(t236985, w_100179, Value(function(w16907, "", 1, {}, 2)), who3_100178); });
Value t_100181 = ({ const Value t236986 = gl_100172; ({ const Value t236987[] = {get(c2_100180, NM(29), SITE(148036)), get(c2_100180, NM(42), SITE(148037))}; invoke(t236986, NM(1434), SITE(148038), t236987, uint32_t(2)); }); });
(void)({ const Value t236988 = gl_100172; ({ const Value t236989[] = {t_100181, c2_100180}; invoke(t236988, NM(204), SITE(148039), t236989, uint32_t(2)); }); });
return t_100181;
}
// calm_ 141135
Value w16940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100367 = c[0]; Value side8_100368 = c[1]; Value o_100369 = c[2]; Value z_100370 = c[3]; 
Value f0_100371 = Value(function(w16941, "f0", 1, {side8_100368, z_100370, self}, 2)); Value k_100372 = (less(side8_100368, Value(0.0), 0) ? get(p_100367, NM(1858), SITE(148330)) : get(p_100367, NM(1495), SITE(148331)));
if ((!less(k_100372, Value(0.00002), 1) || less(o_100369, Value(80.0), 0))) {
return ({ const Value t237382[] = {get(p_100367, NM(103), SITE(148332))}; call(f0_100371, undefined, t237382, uint32_t(1)); });
}
double b0_100373 = std::fabs(num(({ const Value t237383[] = {p_100367, Value((num(side8_100368) * num(o_100369)))}; call(G.bow2_4151, undefined, t237383, uint32_t(2)); }))); double r0_100374 = ((b0_100373 * num(k_100372)) / 0.9); double out10_100375 = (truthy(get(self, NM(606), SITE(148333))) ? 0.0 : ({ Value t237386 = ({ const Value t237384[] = {Value(r0_100374), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t237384, uint32_t(3)); }); Jmax(num(t237386), num(({ const Value t237385[] = {Value((num(o_100369) - b0_100373)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t237385, uint32_t(3)); }))); })); Value H8_100376 = ((out10_100375 > 0.0) ? ({ const Value t237387[] = {Value((num(({ const Value t237388 = get(self, NM(4), SITE(148334)); ({ const Value t237389[] = {get(p_100367, NM(103), SITE(148335))}; invoke(t237388, NM(42), SITE(148336), t237389, uint32_t(1)); }); })) - 8.0)), ({ const Value t237390 = self; ({ const Value t237391[] = {get(p_100367, NM(103), SITE(148337)), o_100369}; invoke(t237390, NM(3473), SITE(148338), t237391, uint32_t(2)); }); }), Value(({ Value t237394 = ({ const Value t237392[] = {Value(r0_100374), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t237392, uint32_t(3)); }); Jmax(num(t237394), num(({ const Value t237393[] = {Value((num(o_100369) - b0_100373)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t237393, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237387, uint32_t(3)); }) : Value(0.0));
Value u_100378 = ({ const Value t237395[] = {Value((num(k_100372) * std::fabs(num(({ const Value t237396[] = {p_100367, o_100369}; call(G.bow2_4151, undefined, t237396, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t237395, uint32_t(3)); });
if (less(u_100378, Value(0.02), 0)) {
return f16942(get(p_100367, NM(103), SITE(148339)), f0_100371, out10_100375, H8_100376);
}
double W9_100379 = (num(u_100378) * Jmin(620.0, (0.8 / num(k_100372))));
Value at__100380 = ({ Value t237401 = get(p_100367, NM(103), SITE(148340)); add(t237401, Value((truthy(get(self, NM(606), SITE(148343))) ? 0.0 : ({ double t237400 = ((num(u_100378) * num(({ const Value t237397[] = {o_100369, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t237397, uint32_t(3)); }))) * 0.7); (t237400 * num(({ const Value t237398 = self; ({ const Value t237399[] = {get(p_100367, NM(103), SITE(148341)), o_100369}; invoke(t237398, NM(2635), SITE(148342), t237399, uint32_t(2)); }); }))); })))); });
double a2_100381 = 0.0; double n3_100382 = 0.0;
{ double e_100387 = (-3.0);
for (; (e_100387 <= 3.0); (e_100387 = (e_100387 + 1.0))) {
{
double g_100388 = (1.0 - (std::fabs(e_100387) / 4.5));
(void)(a2_100381 = ({ double t237403 = a2_100381; (t237403 + (g_100388 * num(f16942(add(at__100380, Value(((e_100387 * W9_100379) / 3.0))), f0_100371, out10_100375, H8_100376)))); }));
(void)(n3_100382 = (n3_100382 + g_100388));
}
} }
(void)(a2_100381 = ({ double t237404 = a2_100381; (t237404 / n3_100382); }));
double v_100383 = (truthy(get(self, NM(606), SITE(148344))) ? 0.0 : (num(u_100378) * num(({ const Value t237405[] = {o_100369, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t237405, uint32_t(3)); }))));
if ((v_100383 > 0.0)) {
{
Value sd_100389 = get(get(self, NM(4), SITE(148345)), NM(492), SITE(148346)); double q2_100390 = ({ double t237408 = (26.0 * num(({ const Value t237406[] = {sd_100389, Value(633.0), Value((num(o_100369) / 830.0)), Value((num(get(p_100367, NM(103), SITE(148347))) / 210.0))}; call(G.noise2_270, undefined, t237406, uint32_t(4)); }))); (t237408 + (13.0 * num(({ const Value t237407[] = {sd_100389, Value(634.0), Value((num(o_100369) / 390.0)), Value((num(get(p_100367, NM(103), SITE(148348))) / 90.0))}; call(G.noise2_270, undefined, t237407, uint32_t(4)); })))); });
(void)(a2_100381 = ({ double t237411 = a2_100381; (t237411 + (v_100383 * ((q2_100390 > 0.0) ? q2_100390 : (q2_100390 * num(({ const Value t237409 = get(self, NM(104), SITE(148349)); ({ const Value t237410[] = {get(p_100367, NM(103), SITE(148350)), Value(100.0)}; invoke(t237409, NM(3257), SITE(148351), t237410, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100381);
}
// flat 141628
Value w17014(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100781 = c.fn->held_()[0];  Value e_100852 = c[0]; 
return listed({({ const Value t238645[] = {get(e_100852, NM(103), SITE(149428))}; call(G.toFro3_4719, undefined, t238645, uint32_t(1)); }), Value((num(side8_100781) * num(({ const Value t238646 = get(e_100852, NM(617), SITE(149429)); !t238646.none() ? t238646 : get(e_100852, NM(493), SITE(149430)); }))))});
}
// function 141794
Value w17044(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100983 = c[0]; 
return Value(({ double t238694 = std::fabs((num(X2_100978) - num(get(q2_100983, NM(103), SITE(149483))))); less(Value(t238694), add(Value(60.0), r4_100979), 0); }));
}
// function 141815
Value w17048(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100992 = c[0]; 
return Value((less(X2_100989, Value(((num(get(q2_100992, NM(103), SITE(149492))) - num(r4_100990)) - 10.0)), 1) && less(X2_100989, add(add(get(q2_100992, NM(101), SITE(149493)), r4_100990), Value(10.0)), 0)));
}
// put7 141854
Value f17062(Value p_101028, Value u_101029, Value lights4_100749, Value V5_100748, Value at19_100742, Value race2_101020, double lap2_101022, Value off3_100746, Value w_100715, Value P15_100727, Box* i_101018, Value M7_100728, Value C7_101024, Value oy_100720) { Globals& G = *now_; 
double o_101030 = (less(u_101029, Value(0.0), 0) ? ({ double t238724 = (-num(get(p_101028, NM(1784), SITE(149521)))); (t238724 * (-num(u_101029))); }) : (num(get(p_101028, NM(1785), SITE(149522))) * num(u_101029))); double base11_101031 = (30.0 - num(({ const Value t238725[] = {get(p_101028, NM(806), SITE(149523))}; call(G.nearOf_298, undefined, t238725, uint32_t(1)); }))); Value li_101032 = ({ const Value t238726 = lights4_100749; ({ const Value t238727[] = {Value(function(w17063, "", 1, {p_101028}, 2))}; invoke(t238726, NM(208), SITE(149524), t238727, uint32_t(1)); }); });
(void)({ const Value t238728 = V5_100748; ({ Arr* t238729 = array(18); spread(t238729, f17000(p_101028, Value(o_101030), get(p_101028, NM(542), SITE(149525)), oy_100720)); t238729->push(Value(o_101030)); t238729->push(Value((truthy(race2_101020) ? ({ Value t238730 = get(p_101028, NM(103), SITE(149526)); (num(t238730) - num(get(race2_101020, NM(103), SITE(149527)))); }) : (num(get(p_101028, NM(103), SITE(149528))) - lap2_101022)))); t238729->push(get(get(p_101028, NM(806), SITE(149529)), NM(126), SITE(149530))); t238729->push(get(get(p_101028, NM(806), SITE(149531)), NM(302), SITE(149532))); t238729->push(get(get(p_101028, NM(806), SITE(149533)), NM(1422), SITE(149534))); t238729->push(get(get(p_101028, NM(806), SITE(149535)), NM(763), SITE(149536))); t238729->push(get(get(p_101028, NM(806), SITE(149537)), NM(203), SITE(149538))); t238729->push(get(get(p_101028, NM(806), SITE(149539)), NM(57), SITE(149540))); t238729->push(get(get(p_101028, NM(806), SITE(149541)), NM(58), SITE(149542))); t238729->push((truthy(({ const Value t238731 = lengthOf(off3_100746, SITE(149545)); !truthy(t238731) ? t238731 : f17058(p_101028, off3_100746); })) ? Value(3.0) : get(get(p_101028, NM(806), SITE(149543)), NM(452), SITE(149544)))); t238729->push((truthy(race2_101020) ? get(race2_101020, NM(1852), SITE(149546)) : Value((truthy(({ const Value t238732 = w_100715; ({ const Value t238733[] = {get(p_101028, NM(103), SITE(149547))}; invoke(t238732, NM(687), SITE(149548), t238733, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t238729->push((truthy(race2_101020) ? ({ const Value t238734 = get(get(w_100715, NM(1902), SITE(149549)), NM(93), SITE(149550)); !t238734.none() ? t238734 : Value(3.0); }) : Value(f17061((num(({ Value t238735 = get(element(P15_100727, i_101018->v), NM(103), SITE(149551)); add(t238735, get(element(P15_100727, add(i_101018->v, Value(1.0))), NM(103), SITE(149552))); })) / 2.0), w_100715)))); t238729->push(Value((truthy(li_101032) ? ({ Value t238736 = add(Value(50.0), get(p_101028, NM(103), SITE(149553))); (num(t238736) - num(get(li_101032, NM(103), SITE(149554)))); }) : 0.0))); t238729->push((truthy(get(p_101028, NM(1793), SITE(149562))) ? (truthy(({ Value t238739; t238739 = ({ const Value t238740 = M7_100728; if (t238740.none()) goto L238738; get(t238740, NM(174), SITE(149557)); }); L238738: t238739; })) ? ({ const Value t238737[] = {get(M7_100728, NM(174), SITE(149555)), get(p_101028, NM(103), SITE(149556))}; call(G.share7_4492, undefined, t238737, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t238744; t238744 = ({ const Value t238746 = ({ const Value t238745 = M7_100728; if (t238745.none()) goto L238743; get(t238745, NM(3332), SITE(149560)); }); ({ const Value t238747[] = {Value(function(w17064, "", 1, {p_101028}, 2))}; invoke(t238746, NM(73), SITE(149561), t238747, uint32_t(1)); }); }); L238743: t238744; })) ? 0.5 : (truthy(({ const bool t238742 = !truthy(get(p_101028, NM(1793), SITE(149558))); !t238742 ? Value(t238742) : ({ const Value t238741[] = {w_100715, get(p_101028, NM(103), SITE(149559))}; call(G.roofed_4315, undefined, t238741, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t238729->push(element(C7_101024, 0.0)); t238729->push(element(C7_101024, 1.0)); t238729->push(element(C7_101024, 2.0)); const Value t238729r = invoke(t238728, NM(2), SITE(149563), t238729->a, uint32_t(t238729->n)); keep(t238729); t238729r; }); });
(void)({ base11_101031; undefined; });
return undefined;
}
// wall6 142961
Value f17226(Value a3_102097, Value b_102098, Value ha_102099, Value hb_102100, Value V5_102076, Value lean6_102071) { 
for (Walk t240909(listed({listed({a3_102097, Value(0.0)}), listed({b_102098, Value(0.0)}), listed({b_102098, hb_102100}), listed({a3_102097, Value(0.0)}), listed({b_102098, hb_102100}), listed({a3_102097, ha_102099})})); t240909.next();) { const Value t240910 = listOf(t240909.now()); Value q2_102101 = element(t240910, 0.0); Value y_102102 = element(t240910, 1.0);
(void)({ const Value t240911 = V5_102076; ({ Arr* t240912 = array(6); spread(t240912, q2_102101); t240912->push(Value((-1.0))); t240912->push(Value((-1.0))); t240912->push(Value(0.0)); t240912->push(y_102102); spread(t240912, lean6_102071); const Value t240912r = invoke(t240911, NM(2), SITE(151714), t240912->a, uint32_t(t240912->n)); keep(t240912); t240912r; }); });
}
return undefined;
}
// function 143739
Value w17313(const Call& c) { (void)c;   const double W9_102558 = num(c.fn->held_()[0]); const double H7_102559 = num(c.fn->held_()[1]);  Value e2_102566 = c[0]; 
(void)({ const double t242156 = W9_102558; set(e2_102566, NM(29), Value(t242156), SITE(152974)); t242156; });
(void)({ const double t242157 = H7_102559; set(e2_102566, NM(42), Value(t242157), SITE(152975)); t242157; });
return ({ const Value t242158 = e2_102566; ({ const Value t242159[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242158, NM(43), SITE(152976), t242159, uint32_t(2)); }); });
}
// cross5 145067
Value w17341(const Call& c) { (void)c;     Value a2_102659 = c[0]; Value b_102660 = c[1]; 
return listed({Value(({ double t242270 = ({ Value t242268 = element(a2_102659, 1.0); (num(t242268) * num(element(b_102660, 2.0))); }); (t242270 - ({ Value t242269 = element(a2_102659, 2.0); (num(t242269) * num(element(b_102660, 1.0))); })); })), Value(({ double t242273 = ({ Value t242271 = element(a2_102659, 2.0); (num(t242271) * num(element(b_102660, 0.0))); }); (t242273 - ({ Value t242272 = element(a2_102659, 0.0); (num(t242272) * num(element(b_102660, 2.0))); })); })), Value(({ double t242276 = ({ Value t242274 = element(a2_102659, 0.0); (num(t242274) * num(element(b_102660, 1.0))); }); (t242276 - ({ Value t242275 = element(a2_102659, 1.0); (num(t242275) * num(element(b_102660, 0.0))); })); }))});
}
// side8 146176
Value f17502(double a2_103293, double b_103294, Value y03_103295, Value y13_103296, Value c2_103297, Value q2_103298, double o_103299, Value k_103279, Value L5_103264, double near15_103272, Value W9_103275, Value C7_103269, Value U2_103267, Value V5_103268) { if (missing(q2_103298)) q2_103298 = k_103279; if (missing(o_103299)) o_103299 = 0.0; 
return ({ const Value t243726 = L5_103264; ({ const Value t243727[] = {f17501(a2_103293, y03_103295, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), f17501(b_103294, y03_103295, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), f17501(b_103294, y13_103296, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), f17501(a2_103293, y13_103296, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), c2_103297, q2_103298}; invoke(t243726, NM(1749), SITE(154319), t243727, uint32_t(6)); }); });
}
// constructor 146547
Value w17538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103544 = c[0]; 
(void)({ const Value t244235 = gl_103544; set(self, NM(522), t244235, SITE(154680)); t244235; });
(void)({ const Value t244236 = null; set(self, NM(174), t244236, SITE(154681)); t244236; });
(void)({ const Value t244237 = TX(2); set(self, NM(221), t244237, SITE(154682)); t244237; });
(void)({ const double t244238 = 0.0; set(self, NM(126), Value(t244238), SITE(154683)); t244238; });
(void)({ const double t244239 = 0.0; set(self, NM(2024), Value(t244239), SITE(154684)); t244239; });
(void)({ const Value t244241 = ({ const Value t244240[] = {Value((30.0 * G.MOST14_4822))}; construct(global(NM(205), SITE(154685)), t244240, uint32_t(1)); }); set(self, NM(550), t244241, SITE(154686)); t244241; });
(void)({ const Value t244242 = null; set(self, NM(186), t244242, SITE(154687)); t244242; });
return self;
}
// draw 147974
Value w17624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104110 = c[0]; Value K2_104111 = c[1]; Value L5_104112 = c[2]; const Value t245897 = c[3]; needObject(t245897); Value E2_104113 = get(t245897, NM(704), SITE(156218)); Value V5_104114 = get(t245897, NM(789), SITE(156219)); Value wind_104115 = get(t245897, NM(578), SITE(156220)); Value dt_104116 = get(t245897, NM(2637), SITE(156221)); Value px3_104117 = get(t245897, NM(185), SITE(156222)); Value fw_104118 = get(t245897, NM(1822), SITE(156223)); Value y02_104119 = get(t245897, NM(368), SITE(156224)); Value grade_104120 = get(t245897, NM(674), SITE(156225)); Value eaves_104121 = get(t245897, NM(3617), SITE(156226)); Value glass3_104122 = get(t245897, NM(228), SITE(156227)); 
Value h4_104123 = get(K2_104111, NM(501), SITE(156228)); Value gl_104124 = get(self, NM(522), SITE(156229)); Value l_104125 = Value(array()); double r4_104126 = ({ Value t245898 = get(h4_104123, NM(489), SITE(156230)); (num(t245898) * (1.0 - num(get(h4_104123, NM(1102), SITE(156231))))); }); double q2_104127 = ({ Value t245899 = get(h4_104123, NM(489), SITE(156232)); (num(t245899) * num(get(h4_104123, NM(1102), SITE(156233)))); }); Value WHITE36_104128 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104129 = ({ const Value t245900 = K2_104111; ({ const Value t245901[] = {get(L5_104112, NM(579), SITE(156234)), WHITE36_104128, Value((0.08 + (0.27 * num(get(L5_104112, NM(576), SITE(156235))))))}; invoke(t245900, NM(556), SITE(156236), t245901, uint32_t(3)); }); }); double day17_104130 = (0.35 + (0.65 * num(get(L5_104112, NM(576), SITE(156237)))));
if (truthy(({ const Value t245902 = get(K2_104111, NM(503), SITE(156238)); truthy(t245902) ? t245902 : get(h4_104123, NM(565), SITE(156239)); }))) {
return Value(0.0);
}
(void)({ const Value t245905 = ({ const Value t245903[] = {({ Value t245904 = get(self, NM(802), SITE(156240)); add(t245904, Value(((less(dt_104116, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104116)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t245903, uint32_t(3)); }); set(self, NM(802), t245905, SITE(156241)); t245905; });
if ((r4_104126 > 0.015)) {
{
Value c2_104134 = ({ const Value t245906 = K2_104111; ({ const Value t245907[] = {sky3_104129, WHITE36_104128, Value((0.05 + (0.25 * num(get(L5_104112, NM(576), SITE(156242))))))}; invoke(t245906, NM(556), SITE(156243), t245907, uint32_t(3)); }); }); double g2_104135 = (truthy(glass3_104122) ? 0.5 : 1.0);
(void)({ const Value t245908 = l_104125; ({ const Value t245909[] = {listed({TX(13980), Value((0.12 + (0.7 * r4_104126))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104134, Value(((0.62 * g2_104135) * g2_104135))}), listed({TX(2563), Value((0.15 + (0.85 * r4_104126))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104134, Value((0.5 * g2_104135))}), listed({TX(13981), Value((0.1 + (0.7 * r4_104126))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104134, Value((0.34 * (0.5 + (0.5 * g2_104135))))})}; invoke(t245908, NM(2), SITE(156244), t245909, uint32_t(3)); }); });
}
}
if ((q2_104127 > 0.02)) {
{
Value c2_104136 = ({ const Value t245914 = ({ const Value t245910 = K2_104111; ({ const Value t245911[] = {({ const Value t245912 = K2_104111; ({ const Value t245913[] = {get(L5_104112, NM(579), SITE(156245)), WHITE36_104128, Value((0.12 + (0.43 * num(get(L5_104112, NM(576), SITE(156246))))))}; invoke(t245912, NM(556), SITE(156247), t245913, uint32_t(3)); }); }), WHITE36_104128, Value((0.08 + (0.67 * num(get(L5_104112, NM(576), SITE(156248))))))}; invoke(t245910, NM(556), SITE(156249), t245911, uint32_t(3)); }); }); ({ const Value t245915[] = {Value(function(w17625, "", 1, {Value(day17_104130)}, 2))}; invoke(t245914, NM(16), SITE(156250), t245915, uint32_t(1)); }); }); Value st6_104137 = ({ const Value t245916 = get(h4_104123, NM(1278), SITE(156251)); truthy(t245916) ? t245916 : Value(0.0); }); double f3_104138 = (1.15 + (1.1 * num(st6_104137)));
(void)({ const Value t245917 = l_104125; ({ const Value t245918[] = {listed({TX(13982), Value((0.08 + (0.5 * q2_104127))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104138), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104136, Value(0.92), Value(0.5)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104127))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104138 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104136, Value(0.9), Value(0.4)}), listed({TX(13984), Value((0.2 + (0.8 * q2_104127))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104138 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104136, Value(0.75), Value(0.3)})}; invoke(t245917, NM(2), SITE(156252), t245918, uint32_t(3)); }); });
}
}
if (less(get(h4_104123, NM(1368), SITE(156253)), Value(0.03), 1)) {
{
Value c2_104140 = ({ const Value t245921 = ({ const Value t245919 = K2_104111; ({ const Value t245920[] = {get(L5_104112, NM(49), SITE(156254)), WHITE36_104128, Value(0.75)}; invoke(t245919, NM(556), SITE(156255), t245920, uint32_t(3)); }); }); ({ const Value t245922[] = {Value(function(w17626, "", 1, {Value(day17_104130)}, 2))}; invoke(t245921, NM(16), SITE(156256), t245922, uint32_t(1)); }); });
(void)({ const Value t245923 = l_104125; ({ const Value t245924[] = {listed({TX(13985), Value((0.05 + (0.16 * num(get(h4_104123, NM(1368), SITE(156257)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104140, Value(0.95)}), listed({TX(13986), Value((0.1 + (0.4 * num(get(h4_104123, NM(1368), SITE(156258)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104140, Value(0.85)})}; invoke(t245923, NM(2), SITE(156259), t245924, uint32_t(2)); }); });
}
}
if (less(get(h4_104123, NM(534), SITE(156260)), Value(0.06), 1)) {
{
Value c2_104142 = ({ const Value t245925 = L5_104112; ({ const Value t245926[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t245925, NM(193), SITE(156261), t245926, uint32_t(1)); }); });
Value own9_104143 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t245927 = l_104125; ({ const Value t245928[] = {listed({TX(13987), Value((0.1 + (0.5 * num(get(h4_104123, NM(534), SITE(156262)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104142, Value(0.55), Value(0.5), Value(0.0), null, own9_104143}), listed({TX(13988), Value((0.2 + (0.7 * num(get(h4_104123, NM(534), SITE(156263)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104142, Value(0.4), Value(0.6), Value(0.0), null, own9_104143})}; invoke(t245927, NM(2), SITE(156264), t245928, uint32_t(2)); }); });
}
}
for (Walk t245929(({ Value t245930 = get(get(K2_104111, NM(500), SITE(156265)), NM(693), SITE(156266)); f2025(K2_104111, t245930, get(K2_104111, NM(103), SITE(156267))); })); t245929.next();) { Value q3_104144 = t245929.now();
(void)({ const Value t245931 = get(q3_104144, NM(1388), SITE(156268)); ({ const Value t245932[] = {Value(function(w17627, "", 2, {l_104125, q3_104144, L5_104112}, 2))}; invoke(t245931, NM(21), SITE(156269), t245932, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104125, SITE(156270)))) {
return Value(0.0);
}
Value g_104131 = get(gl_104124, NM(127), SITE(156271));
double n3_104132 = 0.0;
(void)({ const Value t245933 = gl_104124; ({ const Value t245934[] = {TX(13944), made(SHAPE(2409), {px3_104117, Value((1.0 - num(({ const Value t245935[] = {get(L5_104112, NM(65), SITE(156272)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t245935, uint32_t(3)); })))), element(eaves_104121, 0.0), element(eaves_104121, 1.0)})}; invoke(t245933, NM(839), SITE(156273), t245934, uint32_t(2)); }); });
(void)({ const Value t245936 = g_104131; ({ const Value t245937[] = {Value(false)}; invoke(t245936, NM(1827), SITE(156274), t245937, uint32_t(1)); }); });
for (Walk t245938(l_104125); t245938.next();) { const Value t245939 = listOf(t245938.now()); Value id_104148 = element(t245939, 0.0); Value share9_104149 = element(t245939, 1.0); Value box11_104150 = element(t245939, 2.0); Value fall3_104151 = element(t245939, 3.0); Value take3_104152 = element(t245939, 4.0); Value size2_104153 = element(t245939, 5.0); Value expo_104154 = element(t245939, 6.0); Value col_104155 = element(t245939, 7.0); Value a2_104156 = element(t245939, 8.0); Value t245940 = element(t245939, 9.0); if (t245940.undef()) t245940 = Value(0.0); Value wander2_104157 = t245940; Value t245941 = element(t245939, 10.0); if (t245941.undef()) t245941 = Value(0.0); Value leaf4_104158 = t245941; Value t245942 = element(t245939, 11.0); if (t245942.undef()) t245942 = null; Value puff3_104159 = t245942; Value t245943 = element(t245939, 12.0); if (t245943.undef()) t245943 = null; Value own9_104160 = t245943;
{
Value w_104161 = ({ const Value t245945 = get(self, NM(474), SITE(156275)); const Value t245946 = id_104148; Value t245944 = element(t245945, t245946); if (!truthy(t245944)) { t245944 = made(SHAPE(2410), {Value(0.0), Value(0.0), Value(0.0)}); put(t245945, t245946, t245944); } t245944; }); Value v_104162 = listed({Value((num(element(wind_104115, 0.0)) * num(take3_104152))), Value((-num(fall3_104151))), Value((num(element(wind_104115, 2.0)) * num(take3_104152)))});
(void)({ const Value t245949 = ({ const Value t245947[] = {({ Value t245948 = get(w_104161, NM(7), SITE(156276)); add(t245948, Value((num(element(v_104162, 0.0)) * num(dt_104116)))); }), element(box11_104150, 0.0)}; call(G.mod3_4909, undefined, t245947, uint32_t(2)); }); set(w_104161, NM(7), t245949, SITE(156277)); t245949; });
(void)({ const Value t245952 = ({ const Value t245950[] = {({ Value t245951 = get(w_104161, NM(8), SITE(156278)); add(t245951, Value((num(element(v_104162, 1.0)) * num(dt_104116)))); }), element(box11_104150, 1.0)}; call(G.mod3_4909, undefined, t245950, uint32_t(2)); }); set(w_104161, NM(8), t245952, SITE(156279)); t245952; });
(void)({ const Value t245955 = ({ const Value t245953[] = {({ Value t245954 = get(w_104161, NM(493), SITE(156280)); add(t245954, Value((num(element(v_104162, 2.0)) * num(dt_104116)))); }), element(box11_104150, 2.0)}; call(G.mod3_4909, undefined, t245953, uint32_t(2)); }); set(w_104161, NM(493), t245955, SITE(156281)); t245955; });
double m3_104163 = (truthy(puff3_104159) ? Jmax(1.0, Jround(({ double t245956 = (num(share9_104149) * G.MOST17_4910); (t245956 * num(get(self, NM(802), SITE(156282)))); }))) : Jround(({ double t245959 = ({ Value t245958 = ({ const Value t245957[] = {share9_104149}; call(G.clamp4_264, undefined, t245957, uint32_t(1)); }); (num(t245958) * G.MOST17_4910); }); (t245959 * num(get(self, NM(802), SITE(156283)))); })));
if (((m3_104163 < 4.0) && !truthy(puff3_104159))) {
continue;
}
(void)(n3_104132 = (n3_104132 + m3_104163));
double ahead3_104164 = 0.36; Value C7_104165 = listed({Value((({ Value t245960 = element(fw_104118, 0.0); (num(t245960) * num(element(box11_104150, 0.0))); }) * ahead3_104164)), Value((num(element(box11_104150, 1.0)) * 0.22)), Value((({ Value t245961 = element(fw_104118, 2.0); (num(t245961) * num(element(box11_104150, 2.0))); }) * ahead3_104164))});
(void)({ const Value t245962 = gl_104124; ({ const Value t245963[] = {TX(178), box11_104150}; invoke(t245962, NM(76), SITE(156284), t245963, uint32_t(2)); }); });
(void)({ const Value t245964 = gl_104124; ({ const Value t245965[] = {TX(5200), listed({({ const Value t245966[] = {Value(({ Value t245967 = get(w_104161, NM(7), SITE(156285)); (num(t245967) - num(element(E2_104113, 0.0))); })), element(box11_104150, 0.0)}; call(G.mod3_4909, undefined, t245966, uint32_t(2)); }), ({ const Value t245968[] = {Value(({ Value t245969 = get(w_104161, NM(8), SITE(156286)); (num(t245969) - num(element(E2_104113, 1.0))); })), element(box11_104150, 1.0)}; call(G.mod3_4909, undefined, t245968, uint32_t(2)); }), ({ const Value t245970[] = {Value(({ Value t245971 = get(w_104161, NM(493), SITE(156287)); (num(t245971) - num(element(E2_104113, 2.0))); })), element(box11_104150, 2.0)}; call(G.mod3_4909, undefined, t245970, uint32_t(2)); })})}; invoke(t245964, NM(76), SITE(156288), t245965, uint32_t(2)); }); });
(void)({ const Value t245972 = gl_104124; ({ const Value t245973[] = {TX(287), C7_104165}; invoke(t245972, NM(76), SITE(156289), t245973, uint32_t(2)); }); });
(void)({ const Value t245974 = gl_104124; ({ const Value t245975[] = {TX(13989), listed({Value((({ Value t245976 = element(v_104162, 0.0); (num(t245976) - num(element(V5_104114, 0.0))); }) * num(expo_104154))), Value((({ Value t245977 = element(v_104162, 1.0); (num(t245977) - num(element(V5_104114, 1.0))); }) * num(expo_104154))), Value((({ Value t245978 = element(v_104162, 2.0); (num(t245978) - num(element(V5_104114, 2.0))); }) * num(expo_104154)))})}; invoke(t245974, NM(76), SITE(156290), t245975, uint32_t(2)); }); });
(void)({ const Value t245979 = gl_104124; ({ const Value t245980[] = {TX(13990), listed({Value((num(element(col_104155, 0.0)) / 255.0)), Value((num(element(col_104155, 1.0)) / 255.0)), Value((num(element(col_104155, 2.0)) / 255.0)), a2_104156})}; invoke(t245979, NM(76), SITE(156291), t245980, uint32_t(2)); }); });
(void)({ const Value t245981 = gl_104124; ({ const Value t245982[] = {TX(13991), ({ const Value t245983 = own9_104160; truthy(t245983) ? t245983 : G.PALE4_4911; })}; invoke(t245981, NM(76), SITE(156292), t245982, uint32_t(2)); }); });
(void)({ const Value t245984 = gl_104124; ({ const Value t245985[] = {TX(13956), listed({size2_104153, wander2_104157, (truthy(puff3_104159) ? add(leaf4_104158, Value(4.0)) : leaf4_104158), Value((truthy(({ const bool t245986 = equal(element(id_104148, 0.0), TX(75)); t245986 ? Value(t245986) : leaf4_104158; })) ? 0.0 : 1.0))})}; invoke(t245984, NM(76), SITE(156293), t245985, uint32_t(2)); }); });
if (truthy(puff3_104159)) {
{
(void)({ const Value t245987 = gl_104124; ({ const Value t245988[] = {TX(1968), listed({Value((num(element(fw_104118, 0.0)) * num(grade_104120))), y02_104119, Value((num(element(fw_104118, 2.0)) * num(grade_104120)))})}; invoke(t245987, NM(76), SITE(156294), t245988, uint32_t(2)); }); });
(void)({ const Value t245989 = gl_104124; ({ const Value t245990[] = {TX(924), (truthy(get(puff3_104159, NM(780), SITE(156298))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104159, NM(87), SITE(156295))}) : listed({get(puff3_104159, NM(319), SITE(156296)), get(puff3_104159, NM(320), SITE(156297)), Value(0.0), Value(1.0)}))}; invoke(t245989, NM(76), SITE(156299), t245990, uint32_t(2)); }); });
}
}
(void)({ const Value t245991 = gl_104124; ({ const Value t245992[] = {get(self, NM(1889), SITE(156300)), Value(0.0), Value((m3_104163 * 6.0))}; invoke(t245991, NM(451), SITE(156301), t245992, uint32_t(3)); }); });
}
}
Value hit3_104133 = ((r4_104126 > 0.05) ? ({ const Value t245993[] = {Value((r4_104126 * 1.1))}; call(G.clamp4_264, undefined, t245993, uint32_t(1)); }) : (less(get(h4_104123, NM(1368), SITE(156303)), Value(0.05), 1) ? get(h4_104123, NM(1368), SITE(156302)) : Value(0.0)));
if (truthy(hit3_104133)) {
{
bool hail_104166 = (r4_104126 <= 0.05); Value box11_104167 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104168 = Jround(({ double t245994 = (num(hit3_104133) * 1500.0); (t245994 * num(get(self, NM(802), SITE(156304)))); })); Value c2_104169 = ({ const Value t245995 = K2_104111; ({ const Value t245996[] = {sky3_104129, WHITE36_104128, Value((0.03 + (0.45 * num(get(L5_104112, NM(576), SITE(156305))))))}; invoke(t245995, NM(556), SITE(156306), t245996, uint32_t(3)); }); });
(void)({ const Value t245997 = gl_104124; ({ const Value t245998[] = {TX(178), box11_104167}; invoke(t245997, NM(76), SITE(156307), t245998, uint32_t(2)); }); });
(void)({ const Value t245999 = gl_104124; ({ const Value t246000[] = {TX(5200), listed({({ const Value t246001[] = {Value((-num(element(E2_104113, 0.0)))), Value(26.0)}; call(G.mod3_4909, undefined, t246001, uint32_t(2)); }), Value(0.0), ({ const Value t246002[] = {Value((-num(element(E2_104113, 2.0)))), Value(26.0)}; call(G.mod3_4909, undefined, t246002, uint32_t(2)); })})}; invoke(t245999, NM(76), SITE(156308), t246000, uint32_t(2)); }); });
(void)({ const Value t246003 = gl_104124; ({ const Value t246004[] = {TX(287), listed({Value((num(element(fw_104118, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104118, 2.0)) * 11.0))})}; invoke(t246003, NM(76), SITE(156309), t246004, uint32_t(2)); }); });
(void)({ const Value t246005 = gl_104124; ({ const Value t246006[] = {TX(13989), listed({Value((num(element(fw_104118, 0.0)) * num(grade_104120))), y02_104119, Value((num(element(fw_104118, 2.0)) * num(grade_104120)))})}; invoke(t246005, NM(76), SITE(156310), t246006, uint32_t(2)); }); });
(void)({ const Value t246007 = gl_104124; ({ const Value t246008[] = {TX(13990), listed({Value((num(element(c2_104169, 0.0)) / 255.0)), Value((num(element(c2_104169, 1.0)) / 255.0)), Value((num(element(c2_104169, 2.0)) / 255.0)), Value((hail_104166 ? 0.9 : 0.5))})}; invoke(t246007, NM(76), SITE(156311), t246008, uint32_t(2)); }); });
(void)({ const Value t246009 = gl_104124; ({ const Value t246010[] = {TX(13991), G.PALE4_4911}; invoke(t246009, NM(76), SITE(156312), t246010, uint32_t(2)); }); });
(void)({ const Value t246011 = gl_104124; ({ const Value t246012[] = {TX(13956), listed({Value((hail_104166 ? 0.012 : 0.03)), Value(0.0), Value((hail_104166 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t246011, NM(76), SITE(156313), t246012, uint32_t(2)); }); });
(void)({ const Value t246013 = gl_104124; ({ const Value t246014[] = {get(self, NM(1889), SITE(156314)), Value(0.0), Value((m3_104168 * 6.0))}; invoke(t246013, NM(451), SITE(156315), t246014, uint32_t(3)); }); });
}
}
(void)({ const Value t246015 = g_104131; ({ const Value t246016[] = {Value(true)}; invoke(t246015, NM(1827), SITE(156316), t246016, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104132);
}
// function 148591
Value w17653(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4942;
}
// tone 149880
Value w17808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105172 = c[0]; 
double a2_105173 = (0.8 + (0.045 * num(({ const Value t248682 = get(self, NM(613), SITE(158587)); truthy(t248682) ? t248682 : Value(0.0); }))));
return Value(function(w17809, "", 1, {L5_105172, Value(a2_105173)}, 2));
}
// clear 150217
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249278 = 0.0; set(self, NM(126), Value(t249278), SITE(159259)); t249278; });
(void)({ const double t249284 = ({ const double t249283 = ({ const double t249282 = ({ const double t249281 = ({ const double t249280 = ({ const double t249279 = 0.0; set(self, NM(584), Value(t249279), SITE(159260)); t249279; }); set(self, NM(899), Value(t249280), SITE(159261)); t249280; }); set(self, NM(3716), Value(t249281), SITE(159262)); t249281; }); set(self, NM(458), Value(t249282), SITE(159263)); t249282; }); set(self, NM(285), Value(t249283), SITE(159264)); t249283; }); set(self, NM(2967), Value(t249284), SITE(159265)); t249284; });
(void)({ const bool t249285 = true; set(self, NM(1390), Value(t249285), SITE(159266)); t249285; });
(void)({ const double t249286 = 0.0; set(self, NM(3717), Value(t249286), SITE(159267)); t249286; });
(void)({ const Value t249287 = get(self, NM(818), SITE(159268)); ({ const Value t249288[] = {Value(0.0)}; invoke(t249287, NM(204), SITE(159269), t249288, uint32_t(1)); }); });
(void)({ const Value t249289 = get(self, NM(3715), SITE(159270)); ({ const Value t249290[] = {Value(0.0)}; invoke(t249289, NM(204), SITE(159271), t249290, uint32_t(1)); }); });
return undefined;
}
// lit8 150695
Value f17864(double v_105690, Value L5_105662) { 
return ({ const Value t250015 = ({ const Value t250013 = L5_105662; ({ const Value t250014[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t250013, NM(193), SITE(159823), t250014, uint32_t(1)); }); }); ({ const Value t250016[] = {Value(function(w17865, "", 1, {Value(v_105690), L5_105662}, 2))}; invoke(t250015, NM(16), SITE(159824), t250016, uint32_t(1)); }); });
}
// sit 151471
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value o_105962 = c[0]; Value u_105963 = c[1]; 
(void)({ const Value t250476[] = {o_105962, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t250477 = (9.0 * std::sin((num(u_105963) * 3.4))); (t250477 * ((less(u_105963, Value(0.5), 1) && less(u_105963, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14030), TX(14030)}; call(G.pose3_5050, undefined, t250476, uint32_t(6)); });
(void)({ const double t250478 = 0.62; put(o_105962, Value(3.0), Value(t250478)); t250478; });
(void)({ const double t250479 = G.AN_5030; put(o_105962, Value(4.0), Value(t250479)); t250479; });
(void)({ const double t250480 = (34.0 * G.D6_5011); put(o_105962, Value(5.0), Value(t250480)); t250480; });
(void)({ const double t250481 = 0.44; put(o_105962, Value(6.0), Value(t250481)); t250481; });
(void)({ const double t250482 = G.AN_5030; put(o_105962, Value(7.0), Value(t250482)); t250482; });
(void)({ const double t250483 = (6.0 * G.D6_5011); put(o_105962, Value(8.0), Value(t250483)); t250483; });
return undefined;
}
// wreck 153152
Value w18028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106600 = c[0]; Value ox_106601 = c[1]; Value y_106602 = c[2]; Value k_106603 = c[3]; Value c2_106604 = c[4]; Value o_106605 = c[5]; 
if (less(get(c2_106604, NM(174), SITE(162026)), Value(2.6), 0)) {
{
(void)({ const Value t252787 = self; ({ const Value t252788[] = {x_106600, ox_106601, y_106602, k_106603, c2_106604, o_106605}; invoke(t252787, NM(1990), SITE(162027), t252788, uint32_t(6)); }); });
return undefined;
}
}
Value g_106606 = get(self, NM(3448), SITE(162028)); Value q2_106607 = ({ const Value t252790 = get(({ const Value t252789 = x_106600; invoke(t252789, NM(548), SITE(162029), nullptr, uint32_t(0)); }), NM(60), SITE(162030)); truthy(t252790) ? t252790 : Value(1.0); }); double W9_106608 = std::ceil(((({ Value t252791 = get(g_106606, NM(166), SITE(162031)); (num(t252791) - num(get(g_106606, NM(394), SITE(162032)))); }) + 1.0) * num(k_106603))); double H7_106609 = std::ceil((num(add(get(g_106606, NM(227), SITE(162033)), Value(1.0))) * num(k_106603)));
Value p_106610 = get(self, NM(1961), SITE(162034));
if (!truthy(p_106610)) {
{
(void)(p_106610 = ({ const Value t252794 = ({ const Value t252792 = global(NM(5), SITE(162035)); ({ const Value t252793[] = {TX(19)}; invoke(t252792, NM(41), SITE(162036), t252793, uint32_t(1)); }); }); set(self, NM(1961), t252794, SITE(162037)); t252794; }));
(void)({ const double t252795 = 0.0; set(p_106610, NM(152), Value(t252795), SITE(162038)); t252795; });
}
}
if ((((std::fabs(((num(get(p_106610, NM(152), SITE(162039))) / num(k_106603)) - 1.0)) > 0.004) || !equal(get(p_106610, NM(806), SITE(162040)), q2_106607)) || !equal(get(p_106610, NM(267), SITE(162041)), c2_106604))) {
{
(void)({ Value t252797 = p_106610; ({ const double t252796 = (W9_106608 * num(q2_106607)); set(t252797, NM(29), Value(t252796), SITE(162042)); t252796; }); });
(void)({ Value t252799 = p_106610; ({ const double t252798 = (H7_106609 * num(q2_106607)); set(t252799, NM(42), Value(t252798), SITE(162043)); t252798; }); });
(void)({ const Value t252800 = k_106603; set(p_106610, NM(152), t252800, SITE(162044)); t252800; });
(void)({ const Value t252801 = q2_106607; set(p_106610, NM(806), t252801, SITE(162045)); t252801; });
(void)({ const Value t252802 = c2_106604; set(p_106610, NM(267), t252802, SITE(162046)); t252802; });
Value z_106611 = ({ const Value t252803 = p_106610; ({ const Value t252804[] = {TX(20)}; invoke(t252803, NM(43), SITE(162047), t252804, uint32_t(1)); }); });
(void)({ const Value t252805 = z_106611; ({ const Value t252806[] = {q2_106607, q2_106607}; invoke(t252805, NM(188), SITE(162048), t252806, uint32_t(2)); }); });
(void)({ const Value t252807 = self; ({ const Value t252808[] = {z_106611, Value(((0.5 - num(get(g_106606, NM(394), SITE(162049)))) * num(k_106603))), Value((H7_106609 - 4.0)), k_106603, c2_106604, o_106605}; invoke(t252807, NM(1990), SITE(162050), t252808, uint32_t(6)); }); });
}
}
(void)({ const Value t252809 = x_106600; ({ const Value t252810[] = {p_106610, Value((Jround(((num(ox_106601) - ((0.5 - num(get(g_106606, NM(394), SITE(162051)))) * num(k_106603))) * num(q2_106607))) / num(q2_106607))), Value((Jround((((num(y_106602) - H7_106609) + 4.0) * num(q2_106607))) / num(q2_106607))), Value((num(get(p_106610, NM(29), SITE(162052))) / num(q2_106607))), Value((num(get(p_106610, NM(42), SITE(162053))) / num(q2_106607)))}; invoke(t252809, NM(47), SITE(162054), t252810, uint32_t(5)); }); });
return undefined;
}
// climbs 153478
Value w18052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106806 = c[0]; 
return Value((!!truthy(get(a2_106806, NM(124), SITE(162445))) && equal(get(get(a2_106806, NM(124), SITE(162446)), NM(1127), SITE(162447)), TX(14032))));
}
// truck 153616
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106838 = c[0]; Value v_106839 = c[1]; 
Value r4_106840 = get(self, NM(2255), SITE(162600));
if (!truthy(r4_106840)) {
return undefined;
}
Value k_106841 = get(v_106839, NM(152), SITE(162601)); Value y_106842 = get(v_106839, NM(8), SITE(162602)); Value X_106843 = ({ const Value t253412 = v_106839; ({ const Value t253413[] = {get(r4_106840, NM(7), SITE(162603))}; invoke(t253412, NM(477), SITE(162604), t253413, uint32_t(1)); }); });
if ((less(X_106843, Value((-20.0)), 0) || ({ double t253414 = (num(X_106843) - (7.0 * num(k_106841))); less(Value(t253414), get(v_106839, NM(4), SITE(162605)), 1); }))) {
return undefined;
}

Value Tn_106846 = ({ const Value t253415 = get(self, NM(372), SITE(162606)); truthy(t253415) ? t253415 : Value(function(w18060, "", 1, {}, 2)); });
(void)({ const Value t253417 = ({ const Value t253416 = get(self, NM(2769), SITE(162607)); truthy(t253416) ? t253416 : G.EDGE6_5053; }); set(x_106838, NM(289), t253417, SITE(162608)); t253417; });
(void)({ const Value t253419 = ({ const Value t253418[] = {TX(14065)}; call(Tn_106846, undefined, t253418, uint32_t(1)); }); set(x_106838, NM(27), t253419, SITE(162609)); t253419; });
(void)({ const double t253420 = 1.2; set(x_106838, NM(290), Value(t253420), SITE(162610)); t253420; });
(void)({ const Value t253421 = x_106838; invoke(t253421, NM(119), SITE(162611), nullptr, uint32_t(0)); });
{ double i_106851 = 0.0;
for (; ({ double t253423 = i_106851; less(Value(t253423), lengthOf(G.TRUCK_5081, SITE(162612)), 0); }); (void)(i_106851 = (i_106851 + 2.0))) {
(void)({ const Value t253424 = x_106838; ({ const Value t253425[] = {Value(f18058(({ Value t253426 = G.TRUCK_5081; element(t253426, i_106851); }), X_106843, k_106841)), Value(f18059(({ Value t253427 = G.TRUCK_5081; element(t253427, (i_106851 + 1.0)); }), y_106842, k_106841))}; invoke(t253424, NM(276), SITE(162613), t253425, uint32_t(2)); }); });
} }
(void)({ const Value t253428 = x_106838; invoke(t253428, NM(277), SITE(162614), nullptr, uint32_t(0)); });
(void)({ const Value t253429 = x_106838; invoke(t253429, NM(204), SITE(162615), nullptr, uint32_t(0)); });
(void)({ const Value t253430 = x_106838; invoke(t253430, NM(291), SITE(162616), nullptr, uint32_t(0)); });
(void)({ const Value t253431 = x_106838; invoke(t253431, NM(119), SITE(162617), nullptr, uint32_t(0)); });
(void)({ const Value t253432 = x_106838; ({ const Value t253433[] = {Value(f18058(Value(3.75), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253432, NM(326), SITE(162618), t253433, uint32_t(2)); }); });
(void)({ const Value t253434 = x_106838; ({ const Value t253435[] = {Value(f18058(Value(4.6), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253434, NM(276), SITE(162619), t253435, uint32_t(2)); }); });
(void)({ const Value t253436 = x_106838; ({ const Value t253437[] = {Value(f18058(Value(5.02), X_106843, k_106841)), Value(f18059(Value(1.45), y_106842, k_106841))}; invoke(t253436, NM(276), SITE(162620), t253437, uint32_t(2)); }); });
(void)({ const Value t253438 = x_106838; ({ const Value t253439[] = {Value(f18058(Value(3.75), X_106843, k_106841)), Value(f18059(Value(1.45), y_106842, k_106841))}; invoke(t253438, NM(276), SITE(162621), t253439, uint32_t(2)); }); });
(void)({ const Value t253440 = x_106838; invoke(t253440, NM(277), SITE(162622), nullptr, uint32_t(0)); });
(void)({ const Value t253442 = ({ const Value t253441[] = {TX(14066)}; call(Tn_106846, undefined, t253441, uint32_t(1)); }); set(x_106838, NM(27), t253442, SITE(162623)); t253442; });
(void)({ const Value t253443 = x_106838; invoke(t253443, NM(204), SITE(162624), nullptr, uint32_t(0)); });
(void)({ const Value t253444 = x_106838; invoke(t253444, NM(291), SITE(162625), nullptr, uint32_t(0)); });
(void)({ const Value t253446 = ({ const Value t253445[] = {TX(2928)}; call(Tn_106846, undefined, t253445, uint32_t(1)); }); set(x_106838, NM(289), t253446, SITE(162626)); t253446; });
(void)({ const double t253447 = 1.6; set(x_106838, NM(290), Value(t253447), SITE(162627)); t253447; });
(void)({ const Value t253448 = x_106838; invoke(t253448, NM(119), SITE(162628), nullptr, uint32_t(0)); });
(void)({ const Value t253449 = x_106838; ({ const Value t253450[] = {Value(f18058(Value(2.3), X_106843, k_106841)), Value(f18059(Value(1.0), y_106842, k_106841))}; invoke(t253449, NM(326), SITE(162629), t253450, uint32_t(2)); }); });
(void)({ const Value t253451 = x_106838; ({ const Value t253452[] = {Value(f18058(Value(0.15), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253451, NM(276), SITE(162630), t253452, uint32_t(2)); }); });
(void)({ const Value t253453 = x_106838; ({ const Value t253454[] = {Value(f18058(Value(1.2), X_106843, k_106841)), Value(f18059(Value(1.0), y_106842, k_106841))}; invoke(t253453, NM(276), SITE(162631), t253454, uint32_t(2)); }); });
(void)({ const Value t253455 = x_106838; ({ const Value t253456[] = {Value(f18058(Value(0.15), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253455, NM(326), SITE(162632), t253456, uint32_t(2)); }); });
(void)({ const Value t253457 = x_106838; ({ const Value t253458[] = {Value(f18058(({ const Value t253459[] = {Value(0.15), Value((-0.5)), get(r4_106840, NM(3803), SITE(162633))}; call(G.mix12_5016, undefined, t253459, uint32_t(3)); }), X_106843, k_106841)), Value(f18059(({ const Value t253460[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r4_106840, NM(145), SITE(162634)))))), get(r4_106840, NM(3803), SITE(162635))}; call(G.mix12_5016, undefined, t253460, uint32_t(3)); }), y_106842, k_106841))}; invoke(t253457, NM(276), SITE(162636), t253458, uint32_t(2)); }); });
(void)({ const Value t253461 = x_106838; invoke(t253461, NM(291), SITE(162637), nullptr, uint32_t(0)); });
for (Walk t253462(listed({Value(1.25), Value(5.1)})); t253462.next();) { Value q2_106852 = t253462.now();
{
double a2_106853 = f18058(q2_106852, X_106843, k_106841); double b_106854 = f18059(Value(0.42), y_106842, k_106841); double R6_106855 = (0.42 * num(k_106841));
(void)({ const double t253463 = 1.1; set(x_106838, NM(290), Value(t253463), SITE(162638)); t253463; });
(void)({ const Value t253465 = ({ const Value t253464 = get(self, NM(2769), SITE(162639)); truthy(t253464) ? t253464 : G.EDGE6_5053; }); set(x_106838, NM(289), t253465, SITE(162640)); t253465; });
for (Walk t253466(listed({listed({Value(1.0), TX(446)}), listed({Value(0.6), TX(2781)}), listed({Value(0.46), TX(14067)}), listed({Value(0.2), TX(12156)})})); t253466.next();) { const Value t253467 = listOf(t253466.now()); Value m3_106856 = element(t253467, 0.0); Value c2_106857 = element(t253467, 1.0);
{
(void)({ const Value t253469 = ({ const Value t253468[] = {c2_106857}; call(Tn_106846, undefined, t253468, uint32_t(1)); }); set(x_106838, NM(27), t253469, SITE(162641)); t253469; });
(void)({ const Value t253470 = x_106838; invoke(t253470, NM(119), SITE(162642), nullptr, uint32_t(0)); });
(void)({ const Value t253471 = x_106838; ({ const Value t253472[] = {Value(a2_106853), Value(b_106854), Value((R6_106855 * num(m3_106856))), Value(0.0), Value(G.TAU63_5010)}; invoke(t253471, NM(275), SITE(162643), t253472, uint32_t(5)); }); });
(void)({ const Value t253473 = x_106838; invoke(t253473, NM(204), SITE(162644), nullptr, uint32_t(0)); });
if (less(m3_106856, Value(0.5), 1)) {
(void)({ const Value t253474 = x_106838; invoke(t253474, NM(291), SITE(162645), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t253476 = ({ const Value t253475[] = {TX(446)}; call(Tn_106846, undefined, t253475, uint32_t(1)); }); set(x_106838, NM(27), t253476, SITE(162646)); t253476; });
{ double n3_106858 = 0.0;
for (; (n3_106858 < 6.0); (n3_106858 = (n3_106858 + 1.0))) {
{
Value u_106859 = ({ Value t253479 = get(r4_106840, NM(4), SITE(162647)); add(t253479, Value((({ double t253478 = n3_106858; (t253478 * G.TAU63_5010); }) / 6.0))); });
(void)({ const Value t253480 = x_106838; invoke(t253480, NM(119), SITE(162648), nullptr, uint32_t(0)); });
(void)({ const Value t253481 = x_106838; ({ const Value t253482[] = {Value((a2_106853 + ((std::cos(num(u_106859)) * R6_106855) * 0.36))), Value((b_106854 + ((std::sin(num(u_106859)) * R6_106855) * 0.36))), Value((R6_106855 * 0.075)), Value(0.0), Value(G.TAU63_5010)}; invoke(t253481, NM(275), SITE(162649), t253482, uint32_t(5)); }); });
(void)({ const Value t253483 = x_106838; invoke(t253483, NM(204), SITE(162650), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_106847 = std::sin((num(get(self, NM(502), SITE(162651))) * 9.0));
(void)({ const Value t253484 = ((s2_106847 > 0.0) ? get(G.C_30, NM(32), SITE(162652)) : TX(14068)); set(x_106838, NM(27), t253484, SITE(162653)); t253484; });
(void)({ const Value t253485 = x_106838; ({ const Value t253486[] = {Value(f18058(Value(4.2), X_106843, k_106841)), Value(f18059(Value(2.38), y_106842, k_106841)), Value((0.3 * num(k_106841))), Value((0.12 * num(k_106841)))}; invoke(t253485, NM(46), SITE(162654), t253486, uint32_t(4)); }); });
if ((s2_106847 > 0.4)) {
{
(void)({ const Value t253487 = get(G.C_30, NM(32), SITE(162655)); set(x_106838, NM(289), t253487, SITE(162656)); t253487; });
(void)({ const double t253488 = 0.5; set(x_106838, NM(30), Value(t253488), SITE(162657)); t253488; });
(void)({ const double t253489 = 1.0; set(x_106838, NM(290), Value(t253489), SITE(162658)); t253489; });
(void)({ const Value t253490 = x_106838; invoke(t253490, NM(119), SITE(162659), nullptr, uint32_t(0)); });
{ double d_106860 = (-1.0);
for (; (d_106860 < 2.0); (void)(d_106860 = (d_106860 + 2.0))) {
{
(void)({ const Value t253492 = x_106838; ({ const Value t253493[] = {Value(({ double t253494 = f18058(Value(4.05), X_106843, k_106841); (t253494 + ((d_106860 * 0.4) * num(k_106841))); })), Value(f18059(Value(2.45), y_106842, k_106841))}; invoke(t253492, NM(326), SITE(162660), t253493, uint32_t(2)); }); });
(void)({ const Value t253495 = x_106838; ({ const Value t253496[] = {Value(({ double t253497 = f18058(Value(4.05), X_106843, k_106841); (t253497 + ((d_106860 * 0.8) * num(k_106841))); })), Value(f18059(Value(2.6), y_106842, k_106841))}; invoke(t253495, NM(276), SITE(162661), t253496, uint32_t(2)); }); });
}
} }
(void)({ const Value t253498 = x_106838; invoke(t253498, NM(291), SITE(162662), nullptr, uint32_t(0)); });
(void)({ const double t253499 = 1.0; set(x_106838, NM(30), Value(t253499), SITE(162663)); t253499; });
}
}
return undefined;
}
// hear 155446
Value w18202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107859 = c[0]; Value bulb2_107860 = c[1]; 
Value Z7_107861 = (truthy(get(f3_107859, NM(62), SITE(165485))) ? null : get(self, NM(2514), SITE(165484))); Value cab3_107862 = ({ const Value t256399 = get(get(global(NM(5), SITE(165486)), NM(6), SITE(165487)), NM(18), SITE(165488)); ({ const Value t256400[] = {TX(5117)}; invoke(t256399, NM(2082), SITE(165489), t256400, uint32_t(1)); }); }); double y_107863 = (truthy(Z7_107861) ? Jround(num(({ Value t256404 = ({ Value t256401 = get(f3_107859, NM(8), SITE(165490)); add(t256401, element(Z7_107861, 1.0)); }); add(t256404, Value((truthy(cab3_107862) ? (-49.0) : (truthy(({ const Value t256403 = get(f3_107859, NM(260), SITE(165491)); !truthy(t256403) ? t256403 : ({ const Value t256402 = get(self, NM(1849), SITE(165492)); truthy(t256402) ? t256402 : Value(!truthy(get(f3_107859, NM(159), SITE(165493)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_107864 = (truthy(Z7_107861) ? Jround((num(({ Value t256405 = get(f3_107859, NM(7), SITE(165494)); add(t256405, element(Z7_107861, 0.0)); })) - 12.0)) : 0.0); Value at19_107865 = add(add(add(Value(y_107863), TX(254)), Value(r4_107864)), cab3_107862);
if ((!equal(get(self, NM(3857), SITE(165495)), at19_107865) || !truthy(call(G.speaks_5110, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t256406 = 0.0; set(self, NM(176), Value(t256406), SITE(165496)); t256406; });
}
(void)({ const Value t256407 = at19_107865; set(self, NM(3857), t256407, SITE(165497)); t256407; });
double low9_107866 = 0.0;
if (truthy(({ const Value t256409 = ({ const Value t256408 = Z7_107861; !truthy(t256408) ? t256408 : bulb2_107860; }); !truthy(t256409) ? t256409 : call(G.speaks_5110, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_107871 = 50.0; Value t_107872 = ({ const Value t256410 = get(self, NM(176), SITE(165498)); truthy(t256410) ? t256410 : Value(y_107863); }); Value end2_107873 = (truthy(cab3_107862) ? ({ const Value t256411 = get(self, NM(1595), SITE(165499)); ({ const Value t256412[] = {Value(0.0), Value(r4_107864)}; invoke(t256411, NM(1959), SITE(165500), t256412, uint32_t(2)); }); }) : (truthy(get(f3_107859, NM(159), SITE(165503))) ? ({ Value t256413 = get(f3_107859, NM(8), SITE(165501)); add(t256413, get(f3_107859, NM(159), SITE(165502))); }) : Value(1000000000.0)));
if ((less(t_107872, add(({ Value t256414 = get(f3_107859, NM(8), SITE(165504)); add(t256414, element(bulb2_107860, 1.0)); }), Value(3.0)), 0) && ({ Value t256416 = add(t_107872, Value(H7_107871)); less(t256416, Value((num(({ Value t256415 = get(f3_107859, NM(8), SITE(165505)); add(t256415, element(bulb2_107860, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_107866 = ({ double t256420 = Jround(num(add(({ Value t256417 = get(f3_107859, NM(8), SITE(165506)); add(t256417, element(bulb2_107860, 1.0)); }), Value(6.0)))); Jmax(t256420, (truthy(cab3_107862) ? Jround(num(({ Value t256419 = ({ Value t256418 = get(f3_107859, NM(8), SITE(165507)); add(t256418, element(Z7_107861, 1.0)); }); add(t256419, Value((truthy(get(f3_107859, NM(260), SITE(165508))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t256422 = low9_107866; !truthy(t256422) ? Value(t256422) : Value(({ double t256421 = (low9_107866 + H7_107871); (t256421 > (num(end2_107873) - 4.0)); })); }))) {
(void)(low9_107866 = 0.0);
}
}
}
if (truthy(low9_107866)) {
(void)({ const double t256423 = low9_107866; set(self, NM(176), Value(t256423), SITE(165509)); t256423; });
}
Value high4_107867 = ({ const bool t256429 = ((!truthy(get(f3_107859, NM(62), SITE(165510))) && !truthy(cab3_107862)) && !truthy(get(G.HUD_71, NM(551), SITE(165511)))); !t256429 ? Value(t256429) : ({ const bool t256428 = !truthy(get(self, NM(1849), SITE(165512))); t256428 ? Value(t256428) : ({ const Value t256427 = Z7_107861; !truthy(t256427) ? t256427 : Value(({ Value t256426 = add(({ const Value t256424 = get(self, NM(176), SITE(165513)); truthy(t256424) ? t256424 : Value(y_107863); }), Value(50.0)); less(t256426, Value((num(({ Value t256425 = get(f3_107859, NM(8), SITE(165514)); add(t256425, get(get(self, NM(103), SITE(165515)), NM(140), SITE(165516))); })) - 38.0)), 1); })); }); }); }); Value now4_107868 = add(({ Value t256431 = add(at19_107865, TX(254)); add(t256431, ({ const Value t256430 = get(self, NM(176), SITE(165517)); truthy(t256430) ? t256430 : Value(0.0); })); }), high4_107867);
if (equal(get(self, NM(3858), SITE(165518)), now4_107868)) {
return undefined;
}
(void)({ const Value t256432 = now4_107868; set(self, NM(3858), t256432, SITE(165519)); t256432; });
Value s2_107869 = get(({ const Value t256433 = global(NM(5), SITE(165520)); ({ const Value t256434[] = {TX(14087)}; invoke(t256433, NM(2575), SITE(165521), t256434, uint32_t(1)); }); }), NM(22), SITE(165522)); Value whole3_107870 = ({ const Value t256437 = high4_107867; truthy(t256437) ? t256437 : ({ const Value t256436 = ({ const Value t256435 = Z7_107861; !truthy(t256435) ? t256435 : cab3_107862; }); !truthy(t256436) ? t256436 : Value(!truthy(get(self, NM(176), SITE(165523)))); }); });
(void)({ const Value t256441 = (truthy(high4_107867) ? add(Value(Jround((({ Value t256439 = ({ Value t256438 = get(f3_107859, NM(8), SITE(165524)); add(t256438, get(f3_107859, NM(13), SITE(165525))); }); (num(t256439) - num(get(f3_107859, NM(1494), SITE(165526)))); }) - 1.0))), TX(8)) : (truthy(Z7_107861) ? add(({ const Value t256440 = get(self, NM(176), SITE(165527)); truthy(t256440) ? t256440 : Value(y_107863); }), TX(8)) : TX(2))); set(s2_107869, NM(13), t256441, SITE(165528)); t256441; });
(void)({ const Value t256443 = (truthy(({ const Value t256442 = Z7_107861; !truthy(t256442) ? t256442 : Value(!truthy(whole3_107870)); })) ? add(Value(Jround(((r4_107864 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_107869, NM(12), t256443, SITE(165529)); t256443; });
(void)({ const Value t256444 = (truthy(whole3_107870) ? TX(14115) : (truthy(Z7_107861) ? add(Value((r4_107864 - 12.0)), TX(8)) : TX(2))); set(s2_107869, NM(3859), t256444, SITE(165530)); t256444; });
(void)({ const Value t256447 = (truthy(({ const Value t256446 = Z7_107861; !truthy(t256446) ? t256446 : whole3_107870; })) ? (truthy(({ const Value t256445 = high4_107867; !truthy(t256445) ? t256445 : Value(less(global(NM(10), SITE(165531)), Value(680.0), 2)); })) ? TX(14116) : TX(14117)) : TX(2)); set(s2_107869, NM(3860), t256447, SITE(165532)); t256447; });
return undefined;
}
// function 155635
Value w18216(const Call& c) { (void)c;     Value c2_107902 = c[0]; 
return Value(equal(get(get(c2_107902, NM(1266), SITE(165609)), NM(3861), SITE(165610)), Value(8.0)));
}
// mine3 155676
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value id_107918 = c[0]; Value k_107919 = c[1]; 
return ({ const Value t256561 = ({ const Value t256557 = ({ const Value t256556 = ({ const Value t256553 = k_107919; ({ const Value t256554[] = {({ const Value t256555[] = {id_107918}; call(G.pre_5141, undefined, t256555, uint32_t(1)); })}; invoke(t256553, NM(201), SITE(165632), t256554, uint32_t(1)); }); }); !truthy(t256556) ? t256556 : Value(!equal(k_107919, G.G18_5136)); }); !truthy(t256557) ? t256557 : Value(!equal(k_107919, G.HI_5137)); }); !truthy(t256561) ? t256561 : ({ const Value t256560 = id_107918; truthy(t256560) ? t256560 : Value(!truthy(({ const Value t256558 = regex(TX(14128), ""); ({ const Value t256559[] = {k_107919}; invoke(t256558, NM(72), SITE(165633), t256559, uint32_t(1)); }); }))); }); });
}
// h 155828
Value w18253(const Call& c) { (void)c;     Value s2_107952 = c[0]; 
return ({ const Value t256688 = Value(toStr(s2_107952)); ({ const Value t256689[] = {regex(TX(14135), "g"), Value(function(w18254, "", 1, {}, 2))}; invoke(t256688, NM(1654), SITE(165740), t256689, uint32_t(2)); }); });
}
// mark2 156462
Value w18334(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108171 = c[0]; Value b_108172 = c[1]; 
(void)({ const Value t257335 = b_108172; set(a2_108171, NM(2040), t257335, SITE(166403)); t257335; });
(void)({ const Value t257336 = a2_108171; set(b_108172, NM(2040), t257336, SITE(166404)); t257336; });
(void)({ const Value t257338 = ({ const Value t257337 = G.T4_5198; set(b_108172, NM(2041), t257337, SITE(166405)); t257337; }); set(a2_108171, NM(2041), t257338, SITE(166406)); t257338; });
return undefined;
}
// ground5 157046
Value w18367(const Call& c) { Globals& G = *now_; (void)c;     Value t257819 = c[0]; if (t257819.undef()) t257819 = Value(object()); const Value t257820 = t257819; needObject(t257820); Value t257821 = get(t257820, NM(754), SITE(166885)); if (t257821.undef()) t257821 = Value(0.0); Value wet7_108307 = t257821; Value t257822 = get(t257820, NM(561), SITE(166886)); if (t257822.undef()) t257822 = Value(0.0); Value snow2_108308 = t257822; Value t257823 = get(t257820, NM(3171), SITE(166887)); if (t257823.undef()) t257823 = Value(0.0); Value ice_108309 = t257823; Value t257824 = get(t257820, NM(3046), SITE(166888)); if (t257824.undef()) t257824 = Value(false); Value easy2_108310 = t257824; 
double k_108311 = ({ double t257829 = ({ double t257827 = (1.0 - (0.3 * num(({ const Value t257825[] = {wet7_108307, Value(0.0), Value(0.35)}; call(G.ease13_5226, undefined, t257825, uint32_t(3)); })))); (t257827 * (1.0 - (0.7 * num(({ const Value t257826[] = {snow2_108308}; call(G.clamp24_5225, undefined, t257826, uint32_t(1)); }))))); }); (t257829 * (1.0 - (0.84 * num(({ const Value t257828[] = {ice_108309}; call(G.clamp24_5225, undefined, t257828, uint32_t(1)); }))))); });
return Value((truthy(easy2_108310) ? (0.5 + (0.5 * k_108311)) : Jmax(0.12, k_108311)));
}
// count 158757
Value w18517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(168969)), NM(3934), SITE(168970)))) {
{
(void)({ const bool t259823 = true; set(get(self, NM(219), SITE(168971)), NM(3934), Value(t259823), SITE(168972)); t259823; });
({ const Value t259824 = self; const Value t259826 = get(t259824, NM(617), SITE(168973)); const double t259827 = (num(t259826) + 1.0); set(t259824, NM(617), Value(t259827), SITE(168974)); t259827; });
}
}
return undefined;
}
// quiet 159243
Value w18572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109154 = c[0]; Value s2_109155 = c[1]; Value t260647 = c[2]; if (t260647.undef()) t260647 = Value(0.0); Value older_109156 = t260647; 
for (Walk t260648(({ Arr* t260649 = array(1); spread(t260649, get(self, NM(1474), SITE(169759))); Value{t260649}; })); t260648.next();) { Value v_109157 = t260648.now();
if (((less(get(v_109157, NM(4009), SITE(169760)), below5_109154, 2) && less(Value(({ Value t260650 = get(self, NM(174), SITE(169761)); (num(t260650) - num(get(v_109157, NM(123), SITE(169762)))); })), older_109156, 3)) && (!equal(get(v_109157, NM(2328), SITE(169763)), TX(14411)) || less(below5_109154, Value(2.0), 1)))) {
(void)({ const Value t260651 = self; ({ const Value t260652[] = {v_109157, s2_109155}; invoke(t260651, NM(1122), SITE(169764), t260652, uint32_t(2)); }); });
}
}
(void)({ const Value t260655 = ({ const Value t260653 = get(self, NM(142), SITE(169765)); ({ const Value t260654[] = {Value(function(w18573, "", 1, {below5_109154}, 2))}; invoke(t260653, NM(70), SITE(169766), t260654, uint32_t(1)); }); }); set(self, NM(142), t260655, SITE(169767)); t260655; });
return undefined;
}
// airy 159550
Value w18613(const Call& c) { Globals& G = *now_; (void)c;     Value e_109280 = c[0]; Value a2_109281 = c[1]; Value b_109282 = c[2]; 
return Value(({ Value t261106 = ({ const Value t261104[] = {get(e_109280, NM(578), SITE(170214)), a2_109281, b_109282}; call(G.up3_5324, undefined, t261104, uint32_t(3)); }); (num(t261106) * (1.0 - num(({ const Value t261105[] = {get(e_109280, NM(578), SITE(170215)), Value(9.0), Value(12.0)}; call(G.up3_5324, undefined, t261105, uint32_t(3)); })))); }));
}
// function 159570
Value w18630(const Call& c) { Globals& G = *now_; (void)c;     Value e_109299 = c[0]; 
return Value(({ double t261257 = ({ double t261255 = ({ Value t261252 = ({ Value t261249 = ({ const Value t261246[] = {e_109299, TX(2213)}; call(G.at16_5326, undefined, t261246, uint32_t(2)); }); add(t261249, Value(({ double t261248 = (0.6 * num(({ const Value t261247[] = {e_109299, TX(14437), TX(610)}; call(G.at16_5326, undefined, t261247, uint32_t(3)); }))); (t261248 * num(get(e_109299, NM(1743), SITE(170289)))); }))); }); (num(t261252) * num(({ Value t261251 = ({ double t261250 = (num(get(e_109299, NM(426), SITE(170290))) * 1.2); add(Value(t261250), get(e_109299, NM(607), SITE(170291))); }); add(t261251, Value((0.25 * num(get(e_109299, NM(576), SITE(170292)))))); }))); }); (t261255 * num(({ const Value t261253 = e_109299; ({ const Value t261254[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t261253, NM(678), SITE(170293), t261254, uint32_t(3)); }); }))); }); (t261257 * num(({ const Value t261256[] = {get(e_109299, NM(490), SITE(170294)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t261256, uint32_t(3)); }))); }));
}
// function 159571
Value w18631(const Call& c) { Globals& G = *now_; (void)c;     Value e_109300 = c[0]; 
return Value(({ double t261266 = ({ double t261265 = ({ double t261263 = ({ Value t261260 = ({ const Value t261258[] = {e_109300, TX(14435), TX(14438)}; call(G.at16_5326, undefined, t261258, uint32_t(3)); }); (num(t261260) * num(({ Value t261259 = get(e_109300, NM(607), SITE(170295)); add(t261259, Value((0.7 * num(get(e_109300, NM(426), SITE(170296)))))); }))); }); (t261263 * num(({ const Value t261261 = e_109300; ({ const Value t261262[] = {Value(105.0), Value(190.0)}; invoke(t261261, NM(678), SITE(170297), t261262, uint32_t(2)); }); }))); }); (t261265 * num(({ const Value t261264[] = {get(e_109300, NM(490), SITE(170298)), Value(8.0), Value(13.0)}; call(G.up3_5324, undefined, t261264, uint32_t(3)); }))); }); (t261266 * (truthy(get(e_109300, NM(1441), SITE(170299))) ? 1.5 : 0.9)); }));
}
// function 159589
Value w18648(const Call& c) { (void)c;     Value e_109317 = c[0]; 
return Value((({ double t261413 = ({ Value t261410 = ({ const Value t261406 = e_109317; ({ const Value t261407[] = {TX(14440), TX(636)}; invoke(t261406, NM(81), SITE(170367), t261407, uint32_t(2)); }); }); (num(t261410) * num(({ Value t261409 = get(e_109317, NM(4063), SITE(170368)); add(t261409, Value(({ double t261408 = (0.5 * num(get(e_109317, NM(576), SITE(170369)))); (t261408 * num(get(e_109317, NM(4064), SITE(170370)))); }))); }))); }); (t261413 * num(({ const Value t261411 = e_109317; ({ const Value t261412[] = {Value(60.0), Value(205.0)}; invoke(t261411, NM(678), SITE(170371), t261412, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159602
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value e_109330 = c[0]; 
return Value((({ double t261511 = ({ Value t261508 = ({ const Value t261505[] = {e_109330, TX(2106)}; call(G.at16_5326, undefined, t261505, uint32_t(2)); }); (num(t261508) * num(({ const Value t261506 = e_109330; ({ const Value t261507[] = {Value((-1.0)), Value(4.0)}; invoke(t261506, NM(651), SITE(170415), t261507, uint32_t(2)); }); }))); }); (t261511 * num(({ const Value t261509 = e_109330; ({ const Value t261510[] = {Value(100.0), Value(200.0)}; invoke(t261509, NM(678), SITE(170416), t261510, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159627
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value e_109352 = c[0]; 
return Value((({ Value t261662 = ({ const Value t261659[] = {e_109352, TX(14451), TX(2100), TX(14452), TX(13105)}; call(G.at16_5326, undefined, t261659, uint32_t(5)); }); (num(t261662) * num(({ const Value t261660 = e_109352; ({ const Value t261661[] = {Value(0.0), Value(5.0)}; invoke(t261660, NM(651), SITE(170487), t261661, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159664
Value w18718(const Call& c) { (void)c;     Value e_109387 = c[0]; 
return Value(({ Value t261860 = ({ const Value t261856 = e_109387; ({ const Value t261857[] = {TX(34)}; invoke(t261856, NM(81), SITE(170584), t261857, uint32_t(1)); }); }); (num(t261860) * ({ double t261859 = ({ double t261858 = (num(get(e_109387, NM(4063), SITE(170585))) * 1.6); (t261858 + (0.2 * num(get(e_109387, NM(576), SITE(170586))))); }); (t261859 + (0.4 * num(get(e_109387, NM(426), SITE(170587))))); })); }));
}
// function 159776
Value w18815(const Call& c) { Globals& G = *now_; (void)c;     Value e_109487 = c[0]; 
return Value(({ Value t262532 = ({ const Value t262531[] = {get(e_109487, NM(578), SITE(170898)), Value(2.0), Value(5.0)}; call(G.up3_5324, undefined, t262531, uint32_t(3)); }); (num(t262532) * num(get(e_109487, NM(576), SITE(170899)))); }));
}
// function 159976
Value w18969(const Call& c) { (void)c;     Value e_109646 = c[0]; 
return ({ const Value t263515 = e_109646; ({ const Value t263516[] = {TX(646)}; invoke(t263515, NM(81), SITE(171422), t263516, uint32_t(1)); }); });
}
// function 160740
Value w19074(const Call& c) { (void)c;     Value r4_110008 = c[0]; 
return ({ const Value t264906 = r4_110008; invoke(t264906, NM(1329), SITE(172713), nullptr, uint32_t(0)); });
}
// function 160959
Value w19094(const Call& c) { (void)c;     Value p_110113 = c[0]; 
return Value(!equal(get(p_110113, NM(2328), SITE(173099)), TX(650)));
}
// make6 161638
Value f19165(double sec7_110414, Value f3_110415, Value c2_110393) { 
double n3_110416 = double(i32((num(get(c2_110393, NM(4139), SITE(174101))) * sec7_110414)) | i32(0.0)); double h4_110417 = double(i32((num(get(c2_110393, NM(4139), SITE(174102))) * 0.4)) | i32(0.0)); Value b_110418 = ({ const Value t266367 = c2_110393; ({ const Value t266368[] = {Value(2.0), Value(n3_110416), get(c2_110393, NM(4139), SITE(174103))}; invoke(t266367, NM(4140), SITE(174104), t266368, uint32_t(3)); }); });
{ double ch2_110420 = 0.0;
for (; (ch2_110420 < 2.0); (ch2_110420 = (ch2_110420 + 1.0))) {
{
Value x_110421 = ({ const Value t266370 = b_110418; ({ const Value t266371[] = {Value(ch2_110420)}; invoke(t266370, NM(4141), SITE(174105), t266371, uint32_t(1)); }); });
(void)({ const Value t266372[] = {x_110421, Value(n3_110416)}; call(f3_110415, undefined, t266372, uint32_t(2)); });
{ double i_110422 = 0.0;
for (; (i_110422 < h4_110417); (i_110422 = (i_110422 + 1.0))) {
{
double w_110423 = (i_110422 / h4_110417);
(void)({ double t266376 = i_110422; ({ const double t266375 = ({ double t266374 = (num(element(x_110421, i_110422)) * std::sqrt(w_110423)); (t266374 + (num(element(x_110421, ((n3_110416 - h4_110417) + i_110422))) * std::sqrt((1.0 - w_110423)))); }); put(x_110421, Value(t266376), Value(t266375)); t266375; }); });
}
} }
}
} }
Value s2_110419 = ({ const Value t266377 = c2_110393; invoke(t266377, NM(4048), SITE(174106), nullptr, uint32_t(0)); });
(void)({ const Value t266378 = b_110418; set(s2_110419, NM(1781), t266378, SITE(174107)); t266378; });
(void)({ const bool t266379 = true; set(s2_110419, NM(1144), Value(t266379), SITE(174108)); t266379; });
(void)({ const double t266380 = (sec7_110414 - 0.4); set(s2_110419, NM(4058), Value(t266380), SITE(174109)); t266380; });
(void)({ const Value t266381 = s2_110419; invoke(t266381, NM(1139), SITE(174110), nullptr, uint32_t(0)); });
return s2_110419;
}
// function 162191
Value w19246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t267173 = listOf(c[0]); Value q2_110678 = element(t267173, 0.0); Value n3_110679 = element(t267173, 1.0); 
return listed({q2_110678, (truthy(element(q2_110678, 4.0)) ? ({ const Value t267174 = self; invoke(t267174, NM(1383), SITE(174816), nullptr, uint32_t(0)); }) : add(n3_110679, Value((num(({ const Value t267175 = self; invoke(t267175, NM(1383), SITE(174817), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 163604
Value w19383(const Call& c) { (void)c;   const Value h4_111324 = c.fn->held_()[0];  Value i_111325 = c[0]; 
return ({ const Value t269154[] = {({ const Value t269155 = h4_111324; ({ const Value t269156[] = {i_111325, add(i_111325, Value(2.0))}; invoke(t269155, NM(74), SITE(176450), t269156, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176449)), undefined, t269154, uint32_t(2)); });
}
// PX 163838
Value f19423(Value X_111452, Value z_111453, Value b_111412, Value at19_111417, Value own9_111429, double f3_111426, double dz_111427) { 
return ({ Value t269655 = ({ Value t269653 = get(b_111412, NM(7), SITE(176920)); add(t269653, Value((num(get(b_111412, NM(4), SITE(176921))) * num(at19_111417)))); }); add(t269655, Value(({ double t269654 = ((num(X_111452) - num(own9_111429)) * f3_111426); (t269654 / num(add(z_111453, Value(dz_111427)))); }))); });
}
Value w19423(const Call& c) { (void)c; const Value b_111412 = c.fn->held_()[0]; const Value at19_111417 = c.fn->held_()[1]; const Value own9_111429 = c.fn->held_()[2]; const double f3_111426 = num(c.fn->held_()[3]); const double dz_111427 = num(c.fn->held_()[4]); return Value(f19423(c[0], c[1], b_111412, at19_111417, own9_111429, f3_111426, dz_111427)); }
// function 165253
Value w19571(const Call& c) { (void)c;   const Value e_112238 = c.fn->held_()[0];  Value t_112239 = c[0]; 
return ({ Obj* t271261 = object(2); copyInto(t271261, t_112239); t271261->put(NM(476), ({ Obj* t271262 = object(3); copyInto(t271262, get(t_112239, NM(476), SITE(178373))); t271262->put(NM(60), add(get(get(t_112239, NM(476), SITE(178374)), NM(60), SITE(178375)), e_112238)); t271262->put(NM(129), add(get(get(t_112239, NM(476), SITE(178376)), NM(129), SITE(178377)), e_112238)); Value{t271262}; })); Value{t271261}; });
}
// constructor 165783
Value w19604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112443 = c[0]; 
(void)({ const Value t271948 = T6_112443; set(self, NM(790), t271948, SITE(179006)); t271948; });
(void)({ const Value t271949 = Value(array()); set(self, NM(1508), t271949, SITE(179007)); t271949; });
(void)({ const Value t271950 = Value(array()); set(self, NM(117), t271950, SITE(179008)); t271950; });
(void)({ const Value t271951 = get(T6_112443, NM(117), SITE(179009)); set(self, NM(456), t271951, SITE(179010)); t271951; });
Value C7_112444 = ({ const Value t271952 = get(get(T6_112443, NM(4), SITE(179011)), NM(1507), SITE(179012)); set(self, NM(794), t271952, SITE(179013)); t271952; });
if (truthy(C7_112444)) {
{
(void)({ const Value t271953 = Value(function(w19605, "", 0, {}, 2)); set(C7_112444, NM(1044), t271953, SITE(179014)); t271953; });
(void)({ Value t271955; t271955 = ({ const Value t271956 = get(C7_112444, NM(1022), SITE(179015)); if (t271956.none()) goto L271954; invoke(t271956, NM(530), SITE(179016), nullptr, uint32_t(0)); }); L271954: t271955; });
(void)({ Value t271958; t271958 = ({ const Value t271959 = get(C7_112444, NM(1015), SITE(179017)); if (t271959.none()) goto L271957; invoke(t271959, NM(530), SITE(179018), nullptr, uint32_t(0)); }); L271957: t271958; });
}
}
(void)({ const Value t271960 = get(self, NM(117), SITE(179019)); set(T6_112443, NM(117), t271960, SITE(179020)); t271960; });
(void)({ const Value t271961 = get(T6_112443, NM(845), SITE(179021)); invoke(t271961, NM(1390), SITE(179022), nullptr, uint32_t(0)); });
(void)({ const Value t271962 = get(T6_112443, NM(1049), SITE(179023)); invoke(t271962, NM(1390), SITE(179024), nullptr, uint32_t(0)); });
(void)({ const Value t271963 = get(T6_112443, NM(1185), SITE(179025)); invoke(t271963, NM(1390), SITE(179026), nullptr, uint32_t(0)); });
(void)({ const Value t271964 = get(T6_112443, NM(817), SITE(179027)); invoke(t271964, NM(1390), SITE(179028), nullptr, uint32_t(0)); });
(void)({ const double t271965 = 0.0; set(get(T6_112443, NM(1449), SITE(179029)), NM(82), Value(t271965), SITE(179030)); t271965; });
return self;
}
// say 166061
Value w19631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112546 = c[0]; Value v_112547 = c[1]; Value t272268 = c[2]; if (t272268.undef()) t272268 = Value(0.0); Value near15_112548 = t272268; 
Value w_112549 = element(get(self, NM(2238), SITE(179336)), k_112546);
if ((equal(w_112549, ({ 0.0; undefined; })) ? !equal(v_112547, Value(0.0)) : (less(Value(std::fabs((num(w_112549) - num(v_112547)))), near15_112548, 1) || (equal(v_112547, Value(0.0)) && !equal(w_112549, Value(0.0)))))) {
{
(void)({ const Value t272269 = v_112547; put(get(self, NM(2238), SITE(179337)), k_112546, t272269); t272269; });
(void)({ const Value t272270 = get(get(self, NM(3845), SITE(179338)), NM(3851), SITE(179339)); ({ const Value t272271[] = {TX(3009), made(SHAPE(1209), {k_112546, v_112547})}; invoke(t272270, NM(2528), SITE(179340), t272271, uint32_t(2)); }); });
}
}
return undefined;
}
// clamp32 166365
Value w19649(const Call& c) { (void)c;     Value x_112659 = c[0]; Value t272820 = c[1]; if (t272820.undef()) t272820 = Value(0.0); Value a2_112660 = t272820; Value t272821 = c[2]; if (t272821.undef()) t272821 = Value(1.0); Value b_112661 = t272821; 
return (less(x_112659, a2_112660, 0) ? a2_112660 : (less(x_112659, b_112661, 1) ? b_112661 : x_112659));
}
// function 167319
Value w19736(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112962 = c[0]; Value v2_112963 = c[1]; 
return ({ const Value t274171 = get(self, NM(3851), SITE(181370)); ({ const Value t274172[] = {TX(3009), made(SHAPE(1209), {k_112962, v2_112963})}; invoke(t274171, NM(2528), SITE(181371), t274172, uint32_t(2)); }); });
}
// shade10 167726
Value f19780(double y02_113255, Value y12_113256, double a0_113257, Value a1_113258, Value x_113137, Value w_113138) { 
Value q2_113259 = ({ const Value t275411 = x_113137; ({ const Value t275412[] = {Value(0.0), Value(y02_113255), Value(0.0), y12_113256}; invoke(t275411, NM(301), SITE(182996), t275412, uint32_t(4)); }); });
(void)({ const Value t275413 = q2_113259; ({ const Value t275414[] = {Value(0.0), glue({TX(21), Value(a0_113257), TX(22)})}; invoke(t275413, NM(45), SITE(182997), t275414, uint32_t(2)); }); });
(void)({ const Value t275415 = q2_113259; ({ const Value t275416[] = {Value(1.0), glue({TX(21), a1_113258, TX(22)})}; invoke(t275415, NM(45), SITE(182998), t275416, uint32_t(2)); }); });
(void)({ const Value t275417 = q2_113259; set(x_113137, NM(27), t275417, SITE(182999)); t275417; });
(void)({ const Value t275418 = x_113137; ({ const Value t275419[] = {Value(0.0), Value(Jmin(y02_113255, num(y12_113256))), w_113138, Value(std::fabs((num(y12_113256) - y02_113255)))}; invoke(t275418, NM(46), SITE(183000), t275419, uint32_t(4)); }); });
return undefined;
}
// function 168131
Value w19826(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113422 = c[0]; 
if ((equal(get(e_113422, NM(4248), SITE(183123)), null) || equal(get(e_113422, NM(4249), SITE(183124)), null))) {
return undefined;
}
(void)({ const Value t275621 = TX(2612); set(self, NM(777), t275621, SITE(183125)); t275621; });
(void)({ const Value t275622 = self; ({ const Value t275623[] = {Value(({ Value t275629 = get(e_113422, NM(4248), SITE(183126)); Value t275630 = get(e_113422, NM(4249), SITE(183127)); f5526(t275629, t275630, ({ const Value t275628 = ({ const Value t275627 = ({ Value t275625; t275625 = ({ const Value t275626 = get(global(NM(2170), SITE(183128)), NM(4250), SITE(183129)); if (t275626.none()) goto L275624; get(t275626, NM(2640), SITE(183130)); }); L275624: t275625; }); !t275627.none() ? t275627 : Value(Jmod(num(add(get(global(NM(2407), SITE(183131)), NM(4250), SITE(183132)), Value(360.0))), 360.0)); }); !t275628.none() ? t275628 : Value(0.0); })); })), ({ const Value t275631 = global(NM(218), SITE(183133)); invoke(t275631, NM(219), SITE(183134), nullptr, uint32_t(0)); })}; invoke(t275622, NM(681), SITE(183135), t275623, uint32_t(2)); }); });
return undefined;
}
// function 169003
Value w19909(const Call& c) { (void)c;     Value a2_113822 = c[0]; 
return listed({element(a2_113822, 0.0), element(a2_113822, 2.0)});
}
// apart 169635
Value w19973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114022 = c[0]; 
Value T6_114023 = get(self, NM(790), SITE(184574)); Value p_114024 = ({ const Value t277316 = get(T6_114023, NM(4), SITE(184575)); ({ const Value t277317[] = {s2_114022, Value(12.0)}; invoke(t277316, NM(81), SITE(184576), t277317, uint32_t(2)); }); }); Value per_114025 = ({ const Value t277318 = T6_114023; ({ const Value t277319[] = {p_114024}; invoke(t277318, NM(2159), SITE(184577), t277319, uint32_t(1)); }); }); double flow2_114026 = ({ double t277325 = (({ Value t277324 = ({ const Value t277321 = ({ Value t277320 = get(get(T6_114023, NM(790), SITE(184578)), NM(669), SITE(184579)); element(t277320, get(p_114024, NM(695), SITE(184580))); }); truthy(t277321) ? t277321 : Value(200.0); }); (num(t277324) * num(({ const Value t277323 = get(({ Value t277322 = get(get(get(T6_114023, NM(4), SITE(184581)), NM(104), SITE(184582)), NM(675), SITE(184583)); element(t277322, get(p_114024, NM(650), SITE(184584))); }), NM(87), SITE(184585)); !t277323.none() ? t277323 : Value(1.0); }))); }) / 3600.0); (t277325 * num(get(self, NM(87), SITE(184586)))); });
return listed({p_114024, ({ const Value t277326[] = {Value((num(per_114025) / Jmax(0.01, flow2_114026))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t277326, uint32_t(3)); })});
}
// function 170120
Value w19999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114187 = c.fn->held_()[0];  Value p2_114203 = c[0]; 
return ({ const Value t277994[] = {p2_114203, X_114187, get(self, NM(702), SITE(185344)), get(self, NM(61), SITE(185345))}; construct(G.Rival_5278, t277994, uint32_t(4)); });
}
// then 171563
Value w20186(const Call& c) { (void)c;     Value x_114496 = c[0]; Value k_114497 = c[1]; 
return (equal(k_114497, TX(15435)) ? listed({listed({TX(248), TX(15439)}), listed({TX(2), TX(15440)}), listed({TX(2), TX(15441)}), listed({TX(2651), TX(15442), TX(15104)}), listed({TX(248), TX(15443)}), listed({TX(2), TX(15444)}), listed({TX(2651), TX(15286), TX(15104)})}) : listed({listed({TX(2651), TX(15168), TX(606)}), listed({TX(248), TX(15445)}), listed({TX(2), TX(15446)})}));
}
// then 171589
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value x_114503 = c[0]; Value k_114504 = c[1]; 
return (equal(k_114504, TX(3991)) ? listed({listed({TX(2678), TX(15474), TX(3502)}), listed({TX(2), TX(15475)}), listed({TX(2), TX(15476)}), listed({TX(2678), TX(15477), TX(15478)})}) : (equal(k_114504, TX(15469)) ? listed({listed({TX(2), TX(15479)}), listed({TX(2678), TX(15480), TX(15478)}), listed({TX(248), TX(3244)}), listed({TX(2), TX(15481)}), listed({TX(2), glue({TX(15482), G.FOOT4_5663, TX(15483)})})}) : listed({listed({TX(2678), TX(15484), TX(15039)}), listed({TX(248), TX(628)}), listed({TX(2), TX(15485), TX(15486)})})));
}
// bikey 172616
Value w20364(const Call& c) { Globals& G = *now_; (void)c;     Value i_114712 = c[0]; 
return Value(equal(({ const Value t278774[] = {i_114712}; call(G.kindOf8_5733, undefined, t278774, uint32_t(1)); }), TX(772)));
}
// him 172724
Value w20382(const Call& c) { (void)c;     Value r4_114741 = c[0]; 
return (equal(get(r4_114741, NM(4313), SITE(186463)), TX(250)) ? TX(15918) : TX(15919));
}
// sellsFor 173270
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value i_114950 = c[0]; Value l_114951 = c[1]; 
Value c2_114952 = element(G.CARS6_5720, i_114950); Value b_114953 = ({ const Value t279230[] = {i_114950}; call(G.bodyOf_127, undefined, t279230, uint32_t(1)); });
return ({ const bool t279234 = !truthy(element(l_114951, 2.0)); t279234 ? Value(t279234) : ({ const Value t279231 = l_114951; const Value t279232 = element(t279231, Value(2.0)); ({ const Value t279233[] = {made(SHAPE(2818), {b_114953, get(c2_114952, NM(83), SITE(186747)), get(c2_114952, NM(678), SITE(186748)), Value(less(get(c2_114952, NM(2136), SITE(186749)), Value(0.0), 1))})}; call(t279232, t279231, t279233, uint32_t(1)); }); }); });
}
// text 173452
Value w20567(const Call& c) { (void)c;      
return TX(15988);
}
// shift 173580
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115050 = c[0]; 
(void)({ const Value t279396[] = {s2_115050}; call(G.free2_5897, undefined, t279396, uint32_t(1)); });
(void)({ const Value t279397[] = {Value(less(get(s2_115050, NM(2268), SITE(186895)), Value(3.0), 0)), TX(16004)}; call(G.need2_5896, undefined, t279397, uint32_t(2)); });
(void)({ const Value t279398[] = {s2_115050}; call(G.evening_5898, undefined, t279398, uint32_t(1)); });
({ const Value t279399 = s2_115050; const Value t279401 = get(t279399, NM(2268), SITE(186896)); const double t279402 = (num(t279401) + 1.0); set(t279399, NM(2268), Value(t279402), SITE(186897)); t279402; });
(void)f5767(s2_115050, ({ const Value t279403[] = {s2_115050}; call(G.shiftPay_5822, undefined, t279403, uint32_t(1)); }), TX(3915));
return undefined;
}
// function 173663
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115098 = c[0]; 
return Value(less(get(element(G.FAULTS_5742, f3_115098), NM(781), SITE(187021)), Value(0.1), 1));
}
// shortly 175454
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115462 = c[0]; Value s2_115463 = c[1]; 
return (equal(get(q2_115462, NM(83), SITE(188035)), TX(981)) ? glue({TX(16255), ({ const Value t280836[] = {({ const Value t280837[] = {s2_115463, element(get(q2_115462, NM(2233), SITE(188017)), 0.0)}; call(G.pays_5956, undefined, t280837, uint32_t(2)); })}; call(G.money_5709, undefined, t280836, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115462, NM(83), SITE(188034)), TX(3491)) ? glue({TX(16257), ({ const Value t280838[] = {({ const Value t280839[] = {s2_115463, element(get(q2_115462, NM(2233), SITE(188018)), 0.0)}; call(G.pays_5956, undefined, t280839, uint32_t(2)); })}; call(G.money_5709, undefined, t280838, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115462, NM(221), SITE(188033)), TX(3552)) ? glue({TX(16258), ({ const Value t280840[] = {({ const Value t280841[] = {s2_115463, element(get(q2_115462, NM(2233), SITE(188019)), 0.0)}; call(G.pays_5956, undefined, t280841, uint32_t(2)); })}; call(G.money_5709, undefined, t280840, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115462, NM(83), SITE(188032)), TX(3356)) ? glue({TX(16259), ({ const Value t280842[] = {({ const Value t280843[] = {s2_115463, element(get(q2_115462, NM(2233), SITE(188020)), 0.0)}; call(G.pays_5956, undefined, t280843, uint32_t(2)); })}; call(G.money_5709, undefined, t280842, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115462, NM(83), SITE(188031)), TX(3580)) ? glue({Value(Jpow(2.0, num(get(q2_115462, NM(1168), SITE(188021))))), TX(16260), ({ const Value t280844[] = {({ const Value t280845[] = {s2_115463, element(get(q2_115462, NM(2233), SITE(188022)), 0.0)}; call(G.pays_5956, undefined, t280845, uint32_t(2)); })}; call(G.money_5709, undefined, t280844, uint32_t(1)); }), TX(16256)}) : (truthy(get(q2_115462, NM(127), SITE(188030))) ? (truthy(get(get(q2_115462, NM(127), SITE(188025)), NM(1027), SITE(188026))) ? TX(16261) : glue({({ const Value t280846[] = {get(get(q2_115462, NM(127), SITE(188023)), NM(2304), SITE(188024))}; call(G.money_5709, undefined, t280846, uint32_t(1)); }), TX(16262)})) : (equal(get(q2_115462, NM(83), SITE(188029)), TX(3553)) ? (equal(get(q2_115462, NM(221), SITE(188027)), TX(3602)) ? TX(16263) : TX(16264)) : get(q2_115462, NM(39), SITE(188028)))))))));
}
// function 175656
Value w20855(const Call& c) { (void)c;   const Value c2_115637 = c.fn->held_()[0]; const Value k_115638 = c.fn->held_()[1];  Value j_115654 = c[0]; 
return Value((((((((!(equal(j_115654, TX(3527)) && (less(get(c2_115637, NM(2000), SITE(189082)), Value(75.0), 1) || less(get(c2_115637, NM(2000), SITE(189083)), Value(0.0), 2))) && !(equal(j_115654, TX(3518)) && less(get(c2_115637, NM(2000), SITE(189084)), Value(90.0), 1))) && !truthy(({ const bool t281900 = equal(j_115654, TX(3517)); !t281900 ? Value(t281900) : ({ const bool t281899 = (less(get(c2_115637, NM(2000), SITE(189085)), Value(45.0), 1) || less(get(k_115638, NM(2246), SITE(189086)), Value(100000.0), 1)); t281899 ? Value(t281899) : get(c2_115637, NM(456), SITE(189087)); }); }))) && !truthy(({ const Value t281903 = get(c2_115637, NM(288), SITE(189088)); !truthy(t281903) ? t281903 : ({ const Value t281901 = listed({TX(3527), TX(3518)}); ({ const Value t281902[] = {j_115654}; invoke(t281901, NM(443), SITE(189089), t281902, uint32_t(1)); }); }); }))) && !truthy(({ const Value t281906 = get(c2_115637, NM(687), SITE(189090)); !truthy(t281906) ? t281906 : ({ const Value t281904 = listed({TX(3527), TX(3518)}); ({ const Value t281905[] = {j_115654}; invoke(t281904, NM(443), SITE(189091), t281905, uint32_t(1)); }); }); }))) && !(equal(j_115654, TX(178)) && less(get(c2_115637, NM(2007), SITE(189092)), Value(80.0), 1))) && !(equal(j_115654, TX(3006)) && less(get(c2_115637, NM(2137), SITE(189093)), Value(75.0), 1))) && !(equal(j_115654, TX(2875)) && less(get(c2_115637, NM(2139), SITE(189094)), Value(75.0), 1))));
}
// heard 175791
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115800 = c[0]; 
return ({ const Value t282304 = G.TALE_5978; ({ const Value t282305[] = {s2_115800}; invoke(t282304, NM(2116), SITE(189536), t282305, uint32_t(1)); }); });
}
// lands 175904
Value w20969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5981, SITE(189771))) ? ({ const Value t282484 = G.LANDS8_5981; ({ const Value t282485[] = {Value(function(w20970, "", 1, {}, 2))}; invoke(t282484, NM(16), SITE(189770), t282485, uint32_t(1)); }); }) : listed({TX(49)}));
}
// coated 176913
Value w21080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116113 = c[0]; Value V5_116114 = c[1]; Value s2_116115 = c[2]; 
Value q2_116116 = get(s2_116115, NM(1800), SITE(190734)); Value to2_116117 = get(self, NM(1223), SITE(190735)); Value rest5_116118 = ({ Obj* t283240 = object(2); copyInto(t283240, s2_116115); t283240->put(NM(1800), null); Value{t283240}; }); Value M7_116119 = ({ const Value t283245 = get(q2_116116, NM(1054), SITE(190736)); !truthy(t283245) ? t283245 : ({ Value t283242; t283242 = ({ const Value t283243 = x_116113; const Value t283244 = get(t283243, NM(548), SITE(190737)); if (t283244.none()) goto L283241; call(t283244, t283243, nullptr, uint32_t(0)); }); L283241: t283242; }); }); Value k_116120 = get(V5_116114, NM(152), SITE(190738)); Value X_116121 = ({ const Value t283246 = V5_116114; ({ const Value t283247[] = {get(get(self, NM(1245), SITE(190739)), NM(321), SITE(190740))}; invoke(t283246, NM(477), SITE(190741), t283247, uint32_t(1)); }); });
if (truthy(get(q2_116116, NM(1054), SITE(190742)))) {
{
(void)({ const Value t283248 = get(q2_116116, NM(123), SITE(190743)); set(self, NM(1223), t283248, SITE(190744)); t283248; });
(void)({ const Value t283249 = self; ({ const Value t283250[] = {x_116113, V5_116114, rest5_116118}; invoke(t283249, NM(451), SITE(190745), t283250, uint32_t(3)); }); });
(void)({ const Value t283251 = to2_116117; set(self, NM(1223), t283251, SITE(190746)); t283251; });
}
} else {
(void)({ const Value t283252 = self; ({ const Value t283253[] = {x_116113, V5_116114, rest5_116118}; invoke(t283252, NM(451), SITE(190747), t283253, uint32_t(3)); }); });
}
if (truthy(({ const Value t283254 = M7_116119; !truthy(t283254) ? t283254 : lengthOf(get(q2_116116, NM(1054), SITE(190748)), SITE(190749)); }))) {
{
Value W9_116122 = get(get(x_116113, NM(1618), SITE(190750)), NM(29), SITE(190751)); Value H7_116123 = get(get(x_116113, NM(1618), SITE(190752)), NM(42), SITE(190753)); Value page4_116124 = Value(function(w21081, "page4", 1, {W9_116122, H7_116123, M7_116119, self}, 2)); Value a2_116125 = ({ const Value t283255[] = {Value(0.0)}; call(page4_116124, undefined, t283255, uint32_t(1)); }); Value b_116126 = ({ const Value t283256[] = {Value(1.0)}; call(page4_116124, undefined, t283256, uint32_t(1)); });
(void)({ const Value t283257 = self; ({ const Value t283258[] = {a2_116125, V5_116114, rest5_116118}; invoke(t283257, NM(451), SITE(190754), t283258, uint32_t(3)); }); });
(void)({ const Value t283259 = TX(15); set(b_116126, NM(27), t283259, SITE(190755)); t283259; });
(void)({ const double t283260 = 0.34; set(b_116126, NM(30), Value(t283260), SITE(190756)); t283260; });
for (Walk t283261(get(q2_116116, NM(1054), SITE(190757))); t283261.next();) { const Value t283262 = listOf(t283261.now()); Value x02_116129 = element(t283262, 0.0); Value x12_116130 = element(t283262, 1.0); Value y02_116131 = element(t283262, 2.0); Value y12_116132 = element(t283262, 3.0);
{ double n3_116133 = 0.0;
for (; (n3_116133 < 8.0); (n3_116133 = (n3_116133 + 1.0))) {
{
double e_116134 = (((n3_116133 - 5.0) * 0.022) * num(k_116120));
(void)({ const Value t283264 = b_116126; ({ const Value t283265[] = {Value((num(add(X_116121, Value((num(x02_116129) * num(k_116120))))) - e_116134)), Value((({ Value t283266 = get(V5_116114, NM(8), SITE(190758)); (num(t283266) - (num(y12_116132) * num(k_116120))); }) - e_116134)), Value((((num(x12_116130) - num(x02_116129)) * num(k_116120)) + (2.0 * e_116134))), Value((((num(y12_116132) - num(y02_116131)) * num(k_116120)) + (2.0 * e_116134)))}; invoke(t283264, NM(46), SITE(190759), t283265, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t283267 = a2_116125; ({ const Value t283268[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283267, NM(118), SITE(190760), t283268, uint32_t(6)); }); });
(void)({ const Value t283269 = TX(2068); set(a2_116125, NM(517), t283269, SITE(190761)); t283269; });
(void)({ const Value t283270 = a2_116125; ({ const Value t283271[] = {get(b_116126, NM(1618), SITE(190762)), Value(0.0), Value(0.0)}; invoke(t283270, NM(47), SITE(190763), t283271, uint32_t(3)); }); });
(void)({ const Value t283272 = x_116113; invoke(t283272, NM(35), SITE(190764), nullptr, uint32_t(0)); });
(void)({ const Value t283273 = x_116113; ({ const Value t283274[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283273, NM(118), SITE(190765), t283274, uint32_t(6)); }); });
(void)({ const Value t283275 = x_116113; ({ const Value t283276[] = {get(a2_116125, NM(1618), SITE(190766)), Value(0.0), Value(0.0)}; invoke(t283275, NM(47), SITE(190767), t283276, uint32_t(3)); }); });
(void)({ const Value t283277 = x_116113; invoke(t283277, NM(40), SITE(190768), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116116, NM(1063), SITE(190769)))) {
(void)({ const Value t283278 = self; ({ const Value t283279[] = {x_116113, V5_116114, get(q2_116116, NM(1063), SITE(190770))}; invoke(t283278, NM(1063), SITE(190771), t283279, uint32_t(3)); }); });
}
return undefined;
}
// rings2 178494
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116670 = c[0]; Value t_116671 = c[1]; 
if (truthy(({ const Value t284538 = m3_116670; !truthy(t284538) ? t284538 : Value(less(t_116671, Value(3.4), 0)); }))) {
(void)({ const Value t284541 = ({ Obj* t284539 = object(2); copyInto(t284539, get(m3_116670, NM(876), SITE(191739))); t284539->put(NM(329), listed({Value(0.24), add(Value(0.08), ({ const Value t284540[] = {t_116671, G.RING_6114, Value(0.1)}; call(G.blow2_6034, undefined, t284540, uint32_t(3)); }))})); Value{t284539}; }); set(m3_116670, NM(876), t284541, SITE(191740)); t284541; });
}
return m3_116670;
}
// at 178525
Value w21303(const Call& c) { (void)c;   const Value w_116691 = c.fn->held_()[0];  Value t_116692 = c[0]; 
return made(SHAPE(2937), {({ const Value t284624 = w_116691; ({ const Value t284625[] = {t_116692}; invoke(t284624, NM(81), SITE(191798), t284625, uint32_t(1)); }); })});
}
// key6 179754
Value w21462(const Call& c) { (void)c;     Value s2_116975 = c[0]; 
return ({ const Value t285512 = listed({get(s2_116975, NM(2399), SITE(192441)), get(s2_116975, NM(2447), SITE(192442)), get(s2_116975, NM(2448), SITE(192443)), get(s2_116975, NM(4376), SITE(192444)), get(s2_116975, NM(4377), SITE(192445)), get(s2_116975, NM(2443), SITE(192446))}); invoke(t285512, NM(17), SITE(192447), nullptr, uint32_t(0)); });
}
// function 180168
Value w21563(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 180183
Value w21572(const Call& c) { (void)c;      
return undefined;
}
// kin4 180185
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value d_117223 = c[0]; 
return Value(equal(get(({ Value t286192 = G.DOOMED_131; element(t286192, get(d_117223, NM(152), SITE(192953))); }), NM(1625), SITE(192954)), TX(3070)));
}
// function 180915
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117534 = c[0]; 
(void)({ const Value t287041 = p2_117534; ({ const Value t287042[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17220), G.INK14_6194, Value(0.08)}; invoke(t287041, NM(61), SITE(193441), t287042, uint32_t(7)); }); });
{ double a2_117535 = (-0.76);
for (; (a2_117535 < 0.8); (void)(a2_117535 = (a2_117535 + 0.09))) {
(void)({ const Value t287044 = p2_117534; ({ const Value t287045[] = {listed({listed({Value(a2_117535), Value((-0.38))}), listed({Value(a2_117535), Value(0.32)})}), TX(17221), Value(0.02)}; invoke(t287044, NM(117), SITE(193442), t287045, uint32_t(3)); }); });
} }
(void)({ const Value t287046 = p2_117534; ({ const Value t287047[] = {Value((-0.02)), Value((-0.02)), Value(function(w21683, "", 1, {}, 2)), Value(0.06)}; invoke(t287046, NM(664), SITE(193443), t287047, uint32_t(4)); }); });
(void)({ const Value t287048 = p2_117534; ({ const Value t287049[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4748), G.INK14_6194, Value(0.02)}; invoke(t287048, NM(61), SITE(193444), t287049, uint32_t(7)); }); });
return undefined;
}
// function 182174
Value w21728(const Call& c) { (void)c;     Value l_117677 = c[0]; 
return listed({element(l_117677, 0.0), l_117677});
}
// function 182737
Value w21878(const Call& c) { (void)c;   const Value file2_118038 = c.fn->held_()[0];  Value r4_118042 = c[0]; 
if (!truthy(get(r4_118042, NM(1328), SITE(194296)))) {
throw Thrown{({ Value t288111 = add(file2_118038, TX(67)); add(t288111, get(r4_118042, NM(2851), SITE(194297))); })};
}
return ({ const Value t288112 = r4_118042; invoke(t288112, NM(4030), SITE(194298), nullptr, uint32_t(0)); });
}
// duck 183020
Value w21901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6301, NM(220), SITE(194511)), NM(111), SITE(194512))) ? ({ const Value t288355[] = {Value(G.UNDER5_6310)}; call(G.db4_6306, undefined, t288355, uint32_t(1)); }) : Value(1.0));
}
// function 183094
Value w21919(const Call& c) { (void)c;     Value a2_118164 = c[0]; Value b2_118165 = c[1]; 
return Value((num(a2_118164) - num(b2_118165)));
}
// function 183582
Value w21984(const Call& c) { (void)c;     Value a2_118337 = c[0]; Value b_118338 = c[1]; 
return Value(({ Value t289299 = element(a2_118337, 0.0); (num(t289299) - num(element(b_118338, 0.0))); }));
}
// function 183718
Value w22006(const Call& c) { (void)c;   const Value P15_118389 = c.fn->held_()[0];  Value p2_118431 = c[0]; 
return f6083(p2_118431, P15_118389, Value(true));
}
// lamps 184984
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119039 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6400, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6400, Value(0.55)})});
}
// function 185054
Value w22236(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119078 = c.fn->held_()[0]; const Value t_119077 = c.fn->held_()[1]; const Value front7_119076 = c.fn->held_()[2]; const Value p_119074 = c.fn->held_()[3]; const Value c2_119075 = c.fn->held_()[4];  const Value t291258 = listOf(c[0]); Value x_119079 = element(t291258, 0.0); Value y_119080 = element(t291258, 1.0); Value when2_119081 = element(t291258, 2.0); Value d_119082 = element(t291258, 3.0); Value hop2_119083 = element(t291258, 4.0); Value col_119084 = element(t291258, 5.0); Value n3_119085 = c[1]; 
Value o_119086 = made(SHAPE(3051), {Value(((num(n3_119085) * 7.0) + 3.0)), T6_119078, null});
(void)({ const Value t291259 = element(element(G.COLS5_6426, col_119084), 0.0); set(o_119086, NM(204), t291259, SITE(197133)); t291259; });
(void)({ const Value t291260 = element(element(G.COLS5_6426, col_119084), 3.0); set(o_119086, NM(255), t291260, SITE(197134)); t291260; });
(void)({ const double t291261 = ((equal(n3_119085, Value(1.0)) || equal(n3_119085, Value(3.0))) ? (-1.0) : 1.0); set(o_119086, NM(370), Value(t291261), SITE(197135)); t291261; });
double u_119087 = (num(t_119077) - num(when2_119081));
if (((u_119087 < 0.0) || less(t_119077, Value(0.0), 2))) {
{
if (!equal(front7_119076, Value(less(y_119080, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t291262[] = {p_119074, x_119079, y_119080, ({ Obj* t291263 = object(3); copyInto(t291263, o_119086); t291263->put(NM(877), Value((less(y_119080, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t291263, (less(y_119080, Value(0.0), 0) ? made(SHAPE(2032), {Value((((0.5 + (0.5 * std::sin((num(T6_119078) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t291263}; })}; call(G.hen_6403, undefined, t291262, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t291264 = d_119082; set(o_119086, NM(370), t291264, SITE(197136)); t291264; });
double air_119088 = (less(y_119080, Value(0.0), 1) ? (0.55 + (num(hop2_119083) * 0.5)) : 0.0); double land2_119089 = ((-0.55) - (0.24 * Jmod(num(n3_119085), 3.0))); double v_119090 = (2.3 + (0.35 * num(n3_119085)));
if ((u_119087 < air_119088)) {
{
double q2_119094 = (u_119087 / air_119088); Value Y_119095 = ({ Value t291266 = ({ const Value t291265[] = {y_119080, Value(land2_119089), Value((q2_119094 * q2_119094))}; call(G.mix31_6393, undefined, t291265, uint32_t(3)); }); add(t291266, Value(((((4.0 * num(hop2_119083)) * q2_119094) * (1.0 - q2_119094)) * 0.55))); });
if (!equal(front7_119076, Value((q2_119094 > 0.3)))) {
return undefined;
}
(void)({ const Value t291267[] = {p_119074, add(x_119079, Value(((num(d_119082) * u_119087) * 1.9))), Y_119095, ({ Obj* t291268 = object(4); copyInto(t291268, o_119086); t291268->put(NM(390), Value(0.95)); t291268->put(NM(1039), Value(((u_119087 * num(G.TAU83_6390)) * 6.5))); t291268->put(NM(258), Value((-0.6))); Value{t291268}; })}; call(G.hen_6403, undefined, t291267, uint32_t(4)); });
if (less(n3_119085, Value(3.0), 0)) {
{ double i_119096 = 0.0;
for (; (i_119096 < 3.0); (i_119096 = (i_119096 + 1.0))) {
{
double a2_119097 = (u_119087 - (0.05 * i_119096));
if ((a2_119097 > 0.0)) {
(void)({ const Value t291270 = p_119074; ({ const Value t291271[] = {({ Value t291272 = add(x_119079, Value(((num(d_119082) * a2_119097) * 1.2))); add(t291272, Value((0.1 * i_119096))); }), Value(({ Value t291273 = add(y_119080, Value(0.2)); (num(t291273) - ((a2_119097 * 0.25) * (1.0 + (i_119096 * 0.3)))); })), Value(function(w22237, "", 1, {col_119084}, 2)), Value((std::sin(((a2_119097 * 5.0) + i_119096)) * 0.9))}; invoke(t291270, NM(664), SITE(197137), t291271, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119091 = (u_119087 - air_119088); Value X_119092 = add(x_119079, Value((num(d_119082) * ((air_119088 * 1.9) + (run9_119091 * v_119090))))); double back6_119093 = (5.2 + (num(n3_119085) * 1.7));
if (!truthy(front7_119076)) {
return undefined;
}
if (((less(t_119077, Value(((G.START5_6419 + back6_119093) - 3.0)), 1) && less(d_119082, Value(0.0), 1)) && !equal(n3_119085, Value(1.0)))) {
{
double w_119099 = (((num(t_119077) - G.START5_6419) - back6_119093) + 3.0); double to2_119100 = ({ double t291274 = (num(get(c2_119075, NM(452), SITE(197138))) - 0.75); (t291274 - (num(n3_119085) * 0.34)); }); Value from4_119101 = ({ Value t291275 = add(get(c2_119075, NM(452), SITE(197139)), Value(0.8)); add(t291275, Value((num(n3_119085) * 0.3))); }); double s2_119102 = Jmin((num(from4_119101) - to2_119100), (w_119099 * 0.55));
(void)({ const Value t291276[] = {p_119074, Value((num(from4_119101) - s2_119102)), Value(land2_119089), ({ Obj* t291277 = object(3); copyInto(t291277, o_119086); t291277->put(NM(370), Value((-1.0))); copyInto(t291277, ((s2_119102 < (num(from4_119101) - to2_119100)) ? made(SHAPE(2671), {Value((s2_119102 / 0.1))}) : made(SHAPE(2032), {Value(((std::sin(({ double t291278 = (num(T6_119078) * 0.8); (t291278 + (num(n3_119085) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t291277}; })}; call(G.hen_6403, undefined, t291276, uint32_t(4)); });
return undefined;
}
}
if (({ double t291279 = std::fabs((num(X_119092) - 0.7)); (t291279 < ((num(get(c2_119075, NM(296), SITE(197140))) / 2.0) + 1.0)); })) {
(void)({ const Value t291280[] = {p_119074, X_119092, Value(land2_119089), ({ Obj* t291281 = object(4); copyInto(t291281, o_119086); t291281->put(NM(496), Value((num(X_119092) / 0.055))); t291281->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119091 * 0.6))))); t291281->put(NM(1039), Value(((run9_119091 * num(G.TAU83_6390)) * 6.0))); Value{t291281}; })}; call(G.hen_6403, undefined, t291280, uint32_t(4)); });
}
return undefined;
}
// function 185168
Value w22244(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119106 = c.fn->held_()[0]; const Value y_119142 = c.fn->held_()[1];  Value __119143 = c[0]; Value i_119144 = c[1]; 
return listed({({ const Value t291429[] = {element(b_119106, 0.0), element(b_119106, 1.0), Value((num(i_119144) / 23.0))}; call(G.mix31_6393, undefined, t291429, uint32_t(3)); }), add(y_119142, Value((0.05 * std::sin(num(add(Value((num(i_119144) * 1.3)), y_119142))))))});
}
// end 185275
Value w22262(const Call& c) { (void)c;     Value l_119227 = c[0]; 
return ({ Value t291569 = get(({ const Value t291565 = l_119227; ({ const Value t291566[] = {Value((-1.0))}; invoke(t291565, NM(81), SITE(197277), t291566, uint32_t(1)); }); }), NM(302), SITE(197278)); add(t291569, Value((num(lengthOf(get(({ const Value t291567 = l_119227; ({ const Value t291568[] = {Value((-1.0))}; invoke(t291567, NM(81), SITE(197279), t291568, uint32_t(1)); }); }), NM(1502), SITE(197280)), SITE(197281))) / 2.0))); });
}
// curve6 185637
Value w22312(const Call& c) { (void)c;     Value f3_119420 = c[0]; 
return ({ const Value t292126 = global(NM(122), SITE(197630)); ({ const Value t292127[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22313, "", 2, {f3_119420}, 2))}; invoke(t292126, NM(123), SITE(197631), t292127, uint32_t(2)); }); });
}
// function 186311
Value w22376(const Call& c) { Globals& G = *now_; (void)c;   const double l_119745 = num(c.fn->held_()[0]);  Value p3_119759 = c[0]; 
(void)({ const Value t293164 = p3_119759; ({ const Value t293165[] = {Value(0.0), Value((-0.019)), Value((l_119745 - 0.06)), Value(0.038), TX(4447), Value(1.0), Value(0.006), Value(0.005)}; invoke(t293164, NM(61), SITE(198644), t293165, uint32_t(8)); }); });
(void)({ const Value t293166 = p3_119759; ({ const Value t293167[] = {listed({listed({Value((l_119745 - 0.06)), Value((-0.019))}), listed({Value(l_119745), Value(0.0)}), listed({Value((l_119745 - 0.06)), Value(0.019)})}), TX(17660), G.INK18_6447, Value(0.005)}; invoke(t293166, NM(124), SITE(198645), t293167, uint32_t(4)); }); });
(void)({ const Value t293168 = p3_119759; ({ const Value t293169[] = {listed({listed({Value((l_119745 - 0.018)), Value((-0.006))}), listed({Value(l_119745), Value(0.0)}), listed({Value((l_119745 - 0.018)), Value(0.006)})}), TX(17658), Value(0.0)}; invoke(t293168, NM(124), SITE(198646), t293169, uint32_t(3)); }); });
(void)({ const Value t293170 = p3_119759; ({ const Value t293171[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4587), G.INK18_6447, Value(0.0), Value(0.005)}; invoke(t293170, NM(61), SITE(198647), t293171, uint32_t(8)); }); });
return undefined;
}
// function 186938
Value w22478(const Call& c) { (void)c;     Value p2_120114 = c[0]; 
return ({ const Value t294029 = p2_120114; ({ const Value t294030[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t294029, NM(239), SITE(199249), t294030, uint32_t(4)); }); });
}
// bake 187098
Value w22497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294176 = listOf(({ const Value t294174 = self; ({ const Value t294175[] = {Value(G.HIGH13_6501), Value(G.LOW16_6502)}; invoke(t294174, NM(2796), SITE(199366), t294175, uint32_t(2)); }); })); Value b_120163 = element(t294176, 0.0); Value l_120164 = element(t294176, 1.0); Value d_120165 = element(t294176, 2.0); Value k_120166 = get(self, NM(152), SITE(199367)); Value x_120167 = ({ const Value t294177 = b_120163; ({ const Value t294178[] = {TX(20)}; invoke(t294177, NM(43), SITE(199368), t294178, uint32_t(1)); }); }); Value p_120168 = ({ const Value t294179[] = {x_120167, k_120166}; construct(G.Pen7_6496, t294179, uint32_t(2)); }); const Value t294180 = listOf(G.PANE3_6503); Value a2_120169 = element(t294180, 0.0); Value y02_120170 = element(t294180, 1.0); Value w_120171 = element(t294180, 2.0); Value h4_120172 = element(t294180, 3.0); double f3_120173 = 0.026; double g_120174 = 0.018;
(void)({ const bool t294181 = true; set(p_120168, NM(285), Value(t294181), SITE(199369)); t294181; });
(void)({ const Value t294182 = self; ({ const Value t294183[] = {x_120167, b_120163, d_120165}; invoke(t294182, NM(621), SITE(199370), t294183, uint32_t(3)); }); });
(void)({ const Value t294184 = p_120168; ({ const Value t294185[] = {Value(0.0), get(self, NM(368), SITE(199371)), Value(function(w22498, "", 1, {a2_120169, Value(f3_120173), Value(g_120174), y02_120170, w_120171, h4_120172, self}, 2))}; invoke(t294184, NM(81), SITE(199372), t294185, uint32_t(3)); }); });
(void)({ const Value t294186 = x_120167; ({ const Value t294187[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294186, NM(118), SITE(199373), t294187, uint32_t(6)); }); });
(void)({ const Value t294188 = x_120167; ({ const Value t294189[] = {Value((num(a2_120169) * num(k_120166))), Value(({ Value t294190 = get(self, NM(368), SITE(199374)); (num(t294190) - (num(add(y02_120170, h4_120172)) * num(k_120166))); })), Value((num(w_120171) * num(k_120166))), Value((num(h4_120172) * num(k_120166)))}; invoke(t294188, NM(1927), SITE(199375), t294189, uint32_t(4)); }); });
Value y_120175 = ({ const Value t294191 = l_120164; ({ const Value t294192[] = {TX(20)}; invoke(t294191, NM(43), SITE(199376), t294192, uint32_t(1)); }); });
(void)({ const Value t294193 = TX(17793); set(y_120175, NM(27), t294193, SITE(199377)); t294193; });
(void)({ const Value t294194 = y_120175; ({ const Value t294195[] = {Value(0.0), Value(0.0), get(l_120164, NM(29), SITE(199378)), get(l_120164, NM(42), SITE(199379))}; invoke(t294194, NM(46), SITE(199380), t294195, uint32_t(4)); }); });
(void)({ const Value t294196 = TX(742); set(y_120175, NM(517), t294196, SITE(199381)); t294196; });
(void)({ double t294197 = (num(get(l_120164, NM(29), SITE(199382))) * 0.66); double t294198 = (num(get(l_120164, NM(42), SITE(199383))) * 0.1); double t294199 = (num(get(l_120164, NM(29), SITE(199384))) * 0.72); double t294200 = (num(get(l_120164, NM(42), SITE(199385))) * 1.1); f2028(y_120175, Value(t294197), Value(t294198), Value(t294199), Value(t294200), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t294201 = (num(get(l_120164, NM(29), SITE(199386))) * 0.74); double t294202 = (num(get(l_120164, NM(42), SITE(199387))) * 0.4); double t294203 = (num(get(l_120164, NM(29), SITE(199388))) * 0.4); double t294204 = (num(get(l_120164, NM(42), SITE(199389))) * 0.7); f2028(y_120175, Value(t294201), Value(t294202), Value(t294203), Value(t294204), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t294205 = TX(524); set(y_120175, NM(517), t294205, SITE(199390)); t294205; });
(void)({ const Value t294206 = TX(17794); set(y_120175, NM(27), t294206, SITE(199391)); t294206; });
(void)({ const Value t294207 = y_120175; ({ const Value t294208[] = {Value((num(a2_120169) * num(k_120166))), Value(({ Value t294209 = get(self, NM(368), SITE(199392)); (num(t294209) - (num(add(y02_120170, h4_120172)) * num(k_120166))); })), Value((num(w_120171) * num(k_120166))), Value((num(h4_120172) * num(k_120166)))}; invoke(t294207, NM(46), SITE(199393), t294208, uint32_t(4)); }); });
(void)({ const Value t294210 = self; invoke(t294210, NM(3216), SITE(199394), nullptr, uint32_t(0)); });
return undefined;
}
// heardrival 187817
Value w22596(const Call& c) { (void)c;     Value q2_120627 = c[0]; 
return made(SHAPE(3086), {TX(1108), Value(9.4), Value(8.0), listed({TX(3637), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4708), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4897), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1180), Value((-15.0)), Value(0.3)})}), Value(function(w22597, "live", 2, {q2_120627}, 2))});
}
// function 187844
Value w22600(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120635 = c[0]; 
(void)({ const Value t295284 = p2_120635; ({ const Value t295285[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17921), G.INK21_6520, Value(0.01)}; invoke(t295284, NM(61), SITE(199909), t295285, uint32_t(7)); }); });
{ Box* i_120636 = box(Value(0.0));
for (bool t295286 = false;; t295286 = true) { if (t295286) { i_120636 = box(i_120636->v); (i_120636->v = Value((num(i_120636->v) + 1.0)));
 } if (!less(i_120636->v, Value(11.0), 0)) break;
(void)({ const Value t295287 = p2_120635; ({ const Value t295288[] = {Value((0.09 + (num(i_120636->v) * 0.13))), Value(0.16), Value(function(w22601, "", 1, {Value(reinterpret_cast<uint64_t>(i_120636), 0)}, 2)), Value(0.0)}; invoke(t295287, NM(664), SITE(199910), t295288, uint32_t(4)); }); });
} }
return undefined;
}
// function 187858
Value w22605(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120642 = c[0]; 
return ({ const Value t295300[] = {p3_120642, made(SHAPE(1033), {TX(1941)})}; call(G.mug_2441, undefined, t295300, uint32_t(2)); });
}
// function 188356
Value w22691(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120859 = c[0]; 
(void)({ const Value t295907 = p2_120859; ({ const Value t295908[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t295907, NM(239), SITE(200153), t295908, uint32_t(3)); }); });
for (Walk t295909(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t295909.next();) { const Value t295910 = listOf(t295909.now()); Value a2_120860 = element(t295910, 0.0); Value b_120861 = element(t295910, 1.0);
(void)({ const Value t295911 = p2_120859; ({ const Value t295912[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_120860, b_120861})}), TX(1840), Value(0.03)}; invoke(t295911, NM(570), SITE(200154), t295912, uint32_t(3)); }); });
}
(void)({ const Value t295913 = p2_120859; ({ const Value t295914[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4785), G.INK21_6520, Value(0.02)}; invoke(t295913, NM(61), SITE(200155), t295914, uint32_t(7)); }); });
(void)({ const Value t295915 = p2_120859; ({ const Value t295916[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1839)}; invoke(t295915, NM(171), SITE(200156), t295916, uint32_t(4)); }); });
(void)({ const Value t295917 = p2_120859; ({ const Value t295918[] = {Value(0.12), Value(1.58), Value(0.11), TX(1839)}; invoke(t295917, NM(171), SITE(200157), t295918, uint32_t(4)); }); });
(void)({ const Value t295919 = p2_120859; ({ const Value t295920[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1900), Value(0.0)}; invoke(t295919, NM(171), SITE(200158), t295920, uint32_t(5)); }); });
(void)({ const Value t295921 = p2_120859; ({ const Value t295922[] = {Value(0.12), Value(1.58), Value(0.03), TX(1900), Value(0.0)}; invoke(t295921, NM(171), SITE(200159), t295922, uint32_t(5)); }); });
(void)({ const Value t295923 = p2_120859; ({ const Value t295924[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5932)}; invoke(t295923, NM(61), SITE(200160), t295924, uint32_t(5)); }); });
(void)({ const Value t295925 = p2_120859; ({ const Value t295926[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5539)}; invoke(t295925, NM(61), SITE(200161), t295926, uint32_t(5)); }); });
return undefined;
}
// function 189569
Value w22863(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121419 = c[0]; 
{ double i_121420 = 0.0;
for (; (i_121420 < 30.0); (i_121420 = (i_121420 + 1.0))) {
{
(void)({ const Value t297324 = p2_121419; ({ const Value t297325[] = {listed({listed({Value((i_121420 * 0.075)), Value(0.025)}), listed({Value(((i_121420 * 0.075) + 0.055)), Value(0.025)})}), TX(4353), Value(0.009)}; invoke(t297324, NM(570), SITE(200865), t297325, uint32_t(3)); }); });
(void)({ const Value t297326 = p2_121419; ({ const Value t297327[] = {Value(((i_121420 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1840), Value(0.005)}; invoke(t297326, NM(171), SITE(200866), t297327, uint32_t(6)); }); });
}
} }
for (Walk t297328(listed({Value(0.42), Value(1.17), Value(1.92)})); t297328.next();) { Value x_121421 = t297328.now();
(void)({ const Value t297329 = p2_121419; ({ const Value t297330[] = {listed({listed({x_121421, Value(0.02)}), listed({add(x_121421, Value(0.03)), Value((-0.03))}), listed({x_121421, Value((-0.045))}), listed({Value((num(x_121421) - 0.03)), Value((-0.03))})}), TX(18153), G.INK22_6575, Value(0.002)}; invoke(t297329, NM(124), SITE(200867), t297330, uint32_t(4)); }); });
}
return undefined;
}
// back 189685
Value w22884(const Call& c) { Globals& G = *now_; (void)c;     Value p_121465 = c[0]; Value w_121466 = c[1]; Value h4_121467 = c[2]; 
(void)({ const Value t297467[] = {p_121465, w_121466, h4_121467, TX(18176), TX(18254)}; call(G.night10_6539, undefined, t297467, uint32_t(5)); });
(void)({ const Value t297468[] = {p_121465, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6586, undefined, t297468, uint32_t(4)); });
(void)({ const Value t297469[] = {p_121465, w_121466, Value(0.7)}; call(G.hills4_6584, undefined, t297469, uint32_t(3)); });
(void)({ const Value t297470[] = {p_121465, w_121466, Value(0.6)}; call(G.trees2_6585, undefined, t297470, uint32_t(3)); });
(void)({ const Value t297471 = p_121465; ({ const Value t297472[] = {Value((-0.1)), Value(0.2), add(w_121466, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t297471, NM(61), SITE(200925), t297472, uint32_t(6)); }); });
(void)({ const Value t297473[] = {p_121465, w_121466, Value(0.22), TX(18255), TX(18256), Value(50.0)}; call(G.grass2_6583, undefined, t297473, uint32_t(6)); });
(void)({ const Value t297474[] = {p_121465, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1016), {Value(1.0)})}; call(G.tower5_6595, undefined, t297474, uint32_t(5)); });
(void)({ const Value t297475 = p_121465; ({ const Value t297476[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297475, NM(570), SITE(200926), t297476, uint32_t(3)); }); });
(void)({ const Value t297477 = p_121465; ({ const Value t297478[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297477, NM(570), SITE(200927), t297478, uint32_t(3)); }); });
(void)({ const Value t297479 = p_121465; ({ const Value t297480[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5879), G.INK22_6575, Value(0.04)}; invoke(t297479, NM(61), SITE(200928), t297480, uint32_t(7)); }); });
(void)({ const Value t297481 = p_121465; ({ const Value t297482[] = {TX(18257), Value(3.5), Value(2.66), Value(0.12), TX(4470), TX(13), Value(600.0)}; invoke(t297481, NM(174), SITE(200929), t297482, uint32_t(7)); }); });
(void)({ const Value t297483 = p_121465; ({ const Value t297484[] = {TX(18258), Value(4.25), Value(2.1), Value(0.52), TX(18259), TX(11), Value(600.0)}; invoke(t297483, NM(174), SITE(200930), t297484, uint32_t(7)); }); });
return undefined;
}
// function 189729
Value w22892(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121478 = c[0]; 
(void)({ const Value t297530 = p2_121478; ({ const Value t297531[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1840), G.INK22_6575, Value(0.03)}; invoke(t297530, NM(61), SITE(200950), t297531, uint32_t(7)); }); });
(void)({ const Value t297532 = p2_121478; ({ const Value t297533[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4785), G.INK22_6575, Value(0.03)}; invoke(t297532, NM(61), SITE(200951), t297533, uint32_t(7)); }); });
(void)({ const Value t297534 = p2_121478; ({ const Value t297535[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18189), G.INK22_6575, Value(0.01)}; invoke(t297534, NM(61), SITE(200952), t297535, uint32_t(7)); }); });
(void)({ const Value t297536 = p2_121478; ({ const Value t297537[] = {TX(18270), Value(0.06), Value(1.13), Value(0.16), TX(17909), TX(11), Value(600.0)}; invoke(t297536, NM(174), SITE(200953), t297537, uint32_t(7)); }); });
{ double i_121479 = 0.0;
for (; (i_121479 < 4.0); (i_121479 = (i_121479 + 1.0))) {
(void)({ const Value t297539 = p2_121478; ({ const Value t297540[] = {Value(((-0.18) + (i_121479 * 0.14))), Value(0.82), Value(0.035), ({ Value t297541 = listed({TX(17415), TX(4541), TX(18125), TX(1864)}); element(t297541, i_121479); }), G.INK22_6575, Value(0.006)}; invoke(t297539, NM(171), SITE(200954), t297540, uint32_t(6)); }); });
} }
return undefined;
}
// over 189865
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p_121526 = c[0]; Value t_121527 = c[1]; Value q3_121528 = c[2]; 
for (Walk t297725(listed({Value(0.8), Value(3.6), Value(6.4)})); t297725.next();) { Value a2_121530 = t297725.now();
{
double f3_121531 = ((equal(a2_121530, Value(6.4)) && (({ Value t297728 = ({ const Value t297726[] = {Value((num(t_121527) * 11.0))}; call(G.sin12_6578, undefined, t297726, uint32_t(1)); }); (num(t297728) * num(({ const Value t297727[] = {Value((num(t_121527) * 1.7))}; call(G.sin12_6578, undefined, t297727, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t297729 = p_121526; ({ const Value t297730[] = {add(a2_121530, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_121531)), Value(0.4)}; invoke(t297729, NM(524), SITE(201030), t297730, uint32_t(6)); }); });
}
}
Value g_121529 = ({ Value t297732; t297732 = ({ const Value t297733 = get(q3_121528, NM(177), SITE(201031)); if (t297733.none()) goto L297731; get(t297733, NM(4446), SITE(201032)); }); L297731: t297732; });
if (!equal(g_121529, ({ 0.0; undefined; }))) {
(void)({ const Value t297734 = p_121526; ({ const Value t297735[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t297736[] = {Value((num(t_121527) * 7.0))}; call(G.sin12_6578, undefined, t297736, uint32_t(1)); }))))))}; invoke(t297734, NM(524), SITE(201033), t297735, uint32_t(5)); }); });
}
return undefined;
}
// live 190089
Value w22953(const Call& c) { Globals& G = *now_; (void)c;     Value p_121624 = c[0]; Value t_121625 = c[1]; Value q2_121626 = c[2]; 
(void)({ const Value t298015 = q2_121626; ({ const Value t298016[] = {p_121624, t_121625, TX(2649), Value(1.35), made(SHAPE(1194), {TX(1375), Value(1.0)})}; invoke(t298015, NM(2190), SITE(201146), t298016, uint32_t(5)); }); });
(void)({ const Value t298017 = q2_121626; ({ const Value t298018[] = {p_121624, t_121625, TX(3159), Value(3.65), made(SHAPE(1204), {Value((-1.0)), TX(1375), Value(1.0)})}; invoke(t298017, NM(2190), SITE(201147), t298018, uint32_t(5)); }); });
Value l_121627 = Value(array());
{ double i_121628 = 0.0;
for (; (i_121628 <= 12.0); (i_121628 = (i_121628 + 1.0))) {
{
double u_121629 = (i_121628 / 12.0);
(void)({ const Value t298020 = l_121627; ({ const Value t298021[] = {listed({({ const Value t298022[] = {Value(1.74), Value(3.26), Value(u_121629)}; call(G.mix38_6577, undefined, t298022, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_121629) * (1.0 - u_121629)) * (1.0 + (0.1 * num(({ const Value t298023[] = {Value((num(t_121625) * 2.0))}; call(G.sin12_6578, undefined, t298023, uint32_t(1)); })))))))})}; invoke(t298020, NM(2), SITE(201148), t298021, uint32_t(1)); }); });
}
} }
(void)({ const Value t298024 = p_121624; ({ const Value t298025[] = {l_121627, G.INK22_6575, Value(0.03)}; invoke(t298024, NM(117), SITE(201149), t298025, uint32_t(3)); }); });
(void)({ const Value t298026 = p_121624; ({ const Value t298027[] = {l_121627, TX(4332), Value(0.018)}; invoke(t298026, NM(117), SITE(201150), t298027, uint32_t(3)); }); });
return undefined;
}
// live 190591
Value w23040(const Call& c) { Globals& G = *now_; (void)c;     Value p_121898 = c[0]; Value t_121899 = c[1]; Value q3_121900 = c[2]; 
if (less(({ Value t298711; t298711 = ({ const Value t298712 = get(q3_121900, NM(550), SITE(201468)); if (t298712.none()) goto L298710; get(t298712, NM(126), SITE(201469)); }); L298710: t298711; }), Value(20.0), 1)) {
{
(void)({ const Value t298713 = p_121898; ({ const Value t298714[] = {Value(0.8), Value(((num(get(q3_121900, NM(542), SITE(201470))) * 0.02) + 0.025)), Value(function(w23041, "", 1, {t_121899}, 2))}; invoke(t298713, NM(664), SITE(201471), t298714, uint32_t(3)); }); });
return undefined;
}
}
Value u_121901 = ({ const Value t298715[] = {q3_121900, t_121899, Value(0.6), Value(2.4)}; call(G.since_6624, undefined, t298715, uint32_t(4)); });
(void)({ double t298718 = (0.98 - (0.16 * num(u_121901))); double t298719 = ((num(get(q3_121900, NM(542), SITE(201472))) * 0.5) - 0.1); double t298720 = ((-0.12) + (0.02 * num(({ const Value t298716[] = {Value((num(t_121899) * 1.4))}; call(G.sin12_6578, undefined, t298716, uint32_t(1)); })))); f6779(p_121898, TX(265), Value(t298718), Value(t298719), Value(t298720), 1.0, ({ Obj* t298717 = object(2); copyInto(t298717, get(G.CUFF_6628, NM(2217), SITE(201473))); t298717->put(NM(370), Value((-1.0))); Value{t298717}; })); });
return undefined;
}
// cap4 191630
Value w23228(const Call& c) { (void)c;     Value t_122448 = c[0]; 
return ({ Value t300245 = ({ const Value t300242 = element(t_122448, 0.0); invoke(t300242, NM(1689), SITE(202527), nullptr, uint32_t(0)); }); add(t300245, ({ const Value t300243 = t_122448; ({ const Value t300244[] = {Value(1.0)}; invoke(t300243, NM(74), SITE(202528), t300244, uint32_t(1)); }); })); });
}
// cone5 191994
Value w23304(const Call& c) { (void)c;     Value p_122753 = c[0]; Value a2_122754 = c[1]; Value t300939 = c[2]; if (t300939.undef()) t300939 = Value(0.0); Value y_122755 = t300939; Value t300940 = c[3]; if (t300940.undef()) t300940 = Value(1.0); Value s2_122756 = t300940; 
return ({ const Value t300941 = p_122753; ({ const Value t300942[] = {a2_122754, y_122755, Value(function(w23305, "", 1, {}, 2)), Value(0.0), s2_122756}; invoke(t300941, NM(664), SITE(203029), t300942, uint32_t(5)); }); });
}
// goto 192639
Value w23435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_123061 = restArgs(c, 0); 
(void)({ const Value t301749 = self; invoke(t301749, NM(2335), SITE(203527), nullptr, uint32_t(0)); });
(void)({ const Value t301750 = self; invoke(t301750, NM(1111), SITE(203528), nullptr, uint32_t(0)); });
(void)({ const Value t301751 = at19_123061; set(self, NM(81), t301751, SITE(203529)); t301751; });
(void)({ const Value t301752 = null; set(self, NM(596), t301752, SITE(203530)); t301752; });
(void)({ const Value t301753 = self; invoke(t301753, NM(451), SITE(203531), nullptr, uint32_t(0)); });
return undefined;
}
// look7 193024
Value f23510(Value c2_123229) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123229, NM(495), SITE(204344)), ({ const Value t302469[] = {c2_123229}; call(G.coatOf2_5799, undefined, t302469, uint32_t(1)); })});
}
// function 193056
Value w23531(const Call& c) { (void)c;     Value g_123270 = c[0]; 
return get(g_123270, NM(2168), SITE(204557));
}
// function 193169
Value w23586(const Call& c) { (void)c;   const Value main_123398 = c.fn->held_()[0];  Value c2_123400 = c[0]; 
return Value(!equal(c2_123400, main_123398));
}
// diary 193171
Value w23588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123403 = c[0]; 
Box* y_123404 = box(Value(0.0));
(void)({ const Value t303020 = Value(array()); set(self, NM(4466), t303020, SITE(204921)); t303020; });
return made(SHAPE(3267), {TX(3966), listed({TX(3166)}), ({ Value t303034 = ({ const Value t303026 = ({ const Value t303024 = ({ const Value t303022 = ({ const Value t303021 = get(v_123403, NM(2171), SITE(204922)); truthy(t303021) ? t303021 : Value(array()); }); ({ const Value t303023[] = {Value(function(w23589, "", 1, {}, 2))}; invoke(t303022, NM(70), SITE(204923), t303023, uint32_t(1)); }); }); ({ const Value t303025[] = {Value(function(w23590, "", 1, {self}, 2))}; invoke(t303024, NM(16), SITE(204924), t303025, uint32_t(1)); }); }); ({ const Value t303027[] = {TX(2)}; invoke(t303026, NM(17), SITE(204925), t303027, uint32_t(1)); }); }); add(t303034, ({ const Value t303032 = ({ const Value t303030 = ({ const Value t303029 = ({ Arr* t303028 = array(1); spread(t303028, get(v_123403, NM(210), SITE(204926))); Value{t303028}; }); invoke(t303029, NM(59), SITE(204927), nullptr, uint32_t(0)); }); ({ const Value t303031[] = {Value(function(w23593, "", 1, {Value(reinterpret_cast<uint64_t>(y_123404), 0), self}, 2))}; invoke(t303030, NM(16), SITE(204928), t303031, uint32_t(1)); }); }); ({ const Value t303033[] = {TX(2)}; invoke(t303032, NM(17), SITE(204929), t303033, uint32_t(1)); }); })); })});
}
// function 195085
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6962, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195126
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6970, undefined, nullptr, uint32_t(0));
(void)({ const Value t304725[] = {glue({TX(19284), (truthy(get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(1799), SITE(206557))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6975, undefined, t304725, uint32_t(1)); });
return undefined;
}
// function 195306
Value w23885(const Call& c) { (void)c;     Value e_123800 = c[0]; 
return element(e_123800, 0.0);
}
// race 195384
Value w23927(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6763, NM(680), SITE(206857)))) {
return glue({TX(19423), ({ const Value t305107 = G.U_21; ({ const Value t305108[] = {TX(2638), get(({ const Value t305109[] = {get(G.S43_6763, NM(495), SITE(206858))}; call(G.track2_6768, undefined, t305109, uint32_t(1)); }), NM(2023), SITE(206859))}; invoke(t305107, NM(103), SITE(206860), t305108, uint32_t(2)); }); }), TX(14169)});
}
Value tr_123873 = ({ const Value t305110[] = {get(G.S43_6763, NM(495), SITE(206861))}; call(G.track2_6768, undefined, t305110, uint32_t(1)); }); Value b_123874 = ({ const Value t305111[] = {get(G.S43_6763, NM(495), SITE(206862))}; call(G.best_6794, undefined, t305111, uint32_t(1)); }); Value bk_123875 = ({ Value t305112 = G.SKILL2_6797; element(t305112, get(G.S43_6763, NM(2553), SITE(206863))); });

Value against_123877 = ({ const Value t305113[] = {TX(3076), TX(19424), ({ Arr* t305114 = array(4); spread(t305114, (truthy(b_123874) ? listed({listed({TX(3003), TX(5055)})}) : Value(array()))); t305114->push(listed({TX(19425), TX(5056)})); t305114->push(listed({TX(3560), TX(19426)})); spread(t305114, ({ const Value t305115 = G.evening2_6998; invoke(t305115, NM(2168), SITE(206864), nullptr, uint32_t(0)); })); Value{t305114}; }), ({ const Value t305116 = get(G.evening2_6998, NM(2526), SITE(206865)); truthy(t305116) ? t305116 : ((equal(get(G.S43_6763, NM(1913), SITE(206867)), TX(3003)) && !truthy(b_123874)) ? TX(19425) : get(G.S43_6763, NM(1913), SITE(206866))); })}; call(G.ask_7009, undefined, t305113, uint32_t(4)); });
if (truthy(get(G.evening2_6998, NM(2526), SITE(206868)))) {
return ({ const Value t305117 = G.evening2_6998; ({ const Value t305118[] = {against_123877}; invoke(t305117, NM(2125), SITE(206869), t305118, uint32_t(1)); }); });
}
return glue({({ const Value t305119[] = {({ const Value t305120[] = {TX(14349), call(G.placeRow_7024, undefined, nullptr, uint32_t(0)), ({ const Value t305121[] = {TX(14355)}; call(G.distance_7020, undefined, t305121, uint32_t(1)); }), against_123877, ((equal(get(G.S43_6763, NM(1913), SITE(206871)), TX(19425)) || (equal(get(G.S43_6763, NM(1913), SITE(206872)), TX(3003)) && !truthy(b_123874))) ? ({ const Value t305122[] = {TX(19290), TX(19427), listed({TX(19428), TX(19429), TX(19430)}), get(G.S43_6763, NM(2553), SITE(206870))}; call(G.ask_7009, undefined, t305122, uint32_t(4)); }) : TX(2))}; call(G.group7_7012, undefined, t305120, uint32_t(5)); }), ({ const Value t305123[] = {TX(19431), ({ const Value t305124[] = {TX(3654), TX(14358), listed({TX(14352), TX(14353)}), get(G.S43_6763, NM(1894), SITE(206873)), (truthy(get(G.S43_6763, NM(1894), SITE(206874))) ? TX(19432) : TX(19433))}; call(G.ask_7009, undefined, t305124, uint32_t(5)); }), ({ const Value t305125[] = {TX(19434), TX(19435), element(f23928(TX(965)), 2.0), get(get(G.S43_6763, NM(2537), SITE(206875)), NM(49), SITE(206876)), element(f23928(TX(965)), 4.0)}; call(G.ask_7009, undefined, t305125, uint32_t(5)); }), ({ const Value t305126[] = {TX(19436), TX(19437), element(f23928(TX(15435)), 2.0), get(get(G.S43_6763, NM(2537), SITE(206877)), NM(1574), SITE(206878)), TX(19438)}; call(G.ask_7009, undefined, t305126, uint32_t(5)); })}; call(G.group7_7012, undefined, t305123, uint32_t(4)); })}; call(G.cols2_7013, undefined, t305119, uint32_t(2)); }), TX(19439), (truthy(get(get(G.S43_6763, NM(2537), SITE(206888)), NM(710), SITE(206889))) ? ({ const Value t305127[] = {TX(54), TX(14181), get(get(get(G.S43_6763, NM(1137), SITE(206879)), NM(2346), SITE(206880)), NM(710), SITE(206881)), get(get(get(G.S43_6763, NM(1137), SITE(206882)), NM(775), SITE(206883)), NM(130), SITE(206884)), glue({TX(19440), ({ const Value t305128 = G.U_21; ({ const Value t305129[] = {TX(5326), get(tr_123873, NM(1431), SITE(206885)), Value((less(get(tr_123873, NM(1431), SITE(206886)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t305128, NM(103), SITE(206887), t305129, uint32_t(3)); }); }), TX(19441)})}; call(G.slide3_7023, undefined, t305127, uint32_t(5)); }) : TX(2)), TX(19442), ({ const Value t305130 = Value((num(get(tr_123873, NM(2021), SITE(206890))) / num(bk_123875))); ({ const Value t305131[] = {Value(2.0)}; invoke(t305130, NM(437), SITE(206891), t305131, uint32_t(1)); }); }), TX(14201), ({ const Value t305132 = G.U_21; ({ const Value t305133[] = {Value((num(get(tr_123873, NM(2022), SITE(206892))) * num(bk_123875)))}; invoke(t305132, NM(296), SITE(206893), t305133, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206894)), TX(14202), ({ const Value t305134[] = {get(G.S43_6763, NM(702), SITE(206895)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305134, uint32_t(2)); }), TX(2855), (truthy(b_123874) ? glue({({ const Value t305135 = get(b_123874, NM(2090), SITE(206896)); ({ const Value t305136[] = {Value(2.0)}; invoke(t305135, NM(437), SITE(206897), t305136, uint32_t(1)); }); }), TX(14201), ({ const Value t305137 = G.U_21; ({ const Value t305138[] = {get(b_123874, NM(2022), SITE(206898))}; invoke(t305137, NM(296), SITE(206899), t305138, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206900))}) : TX(14168)), TX(2856), (truthy(({ const Value t305145 = lengthOf(({ const Value t305144[] = {get(G.S43_6763, NM(495), SITE(206904))}; call(G.oldBest_6795, undefined, t305144, uint32_t(1)); }), SITE(206905)); !truthy(t305145) ? t305145 : Value(less(global(NM(10), SITE(206906)), Value(800.0), 1)); })) ? glue({TX(14203), ({ const Value t305142 = ({ const Value t305140 = ({ const Value t305139[] = {get(G.S43_6763, NM(495), SITE(206901))}; call(G.oldBest_6795, undefined, t305139, uint32_t(1)); }); ({ const Value t305141[] = {Value(function(w23930, "", 1, {}, 2))}; invoke(t305140, NM(16), SITE(206902), t305141, uint32_t(1)); }); }); ({ const Value t305143[] = {TX(2834)}; invoke(t305142, NM(17), SITE(206903), t305143, uint32_t(1)); }); }), TX(14204)}) : TX(2)), (less(global(NM(10), SITE(206909)), Value(800.0), 1) ? glue({TX(14205), ({ const Value t305146 = G.U_21; ({ const Value t305147[] = {TX(2638), get(tr_123873, NM(2023), SITE(206907))}; invoke(t305146, NM(103), SITE(206908), t305147, uint32_t(2)); }); }), TX(2856)}) : TX(2)), TX(2951)});
}
// padPage 195432
Value w23958(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123917 = ({ const Value t305303 = G.store4_5146; ({ const Value t305304[] = {TX(31), Value(object())}; invoke(t305303, NM(75), SITE(207055), t305304, uint32_t(2)); }); }); Value w_123918 = ({ const Value t305306 = G.chosen_7027; !truthy(t305306) ? t305306 : ({ const Value t305305[] = {G.chosen_7027}; call(G.doing_7029, undefined, t305305, uint32_t(1)); }); });
return glue({({ const Value t305307[] = {TX(19375), glue({TX(14334), (truthy(get(G.pad2_7152, NM(220), SITE(207057))) ? (truthy(get(G.pad2_7152, NM(2667), SITE(207056))) ? TX(19622) : TX(19623)) : TX(19624)), TX(2964), ({ const Value t305308[] = {TX(19625), TX(19626), G.STEER_5592, ({ const Value t305309 = get(c2_123917, NM(2613), SITE(207058)); truthy(t305309) ? t305309 : Value(0.0); }), TX(19627)}; call(G.ask_7009, undefined, t305308, uint32_t(5)); }), ({ const Value t305310[] = {TX(19628), TX(19629), G.PEDALS_5593, ({ const Value t305311 = get(c2_123917, NM(2612), SITE(207059)); truthy(t305311) ? t305311 : Value(0.0); }), glue({TX(19630)})}; call(G.ask_7009, undefined, t305310, uint32_t(5)); }), ({ const Value t305312[] = {TX(19631), TX(19632), listed({listed({TX(307), TX(19633)}), listed({TX(19634), TX(19635)}), listed({TX(19636), TX(19637)})}), (equal(get(G.pad2_7152, NM(659), SITE(207061)), TX(19638)) ? TX(307) : get(G.pad2_7152, NM(659), SITE(207060)))}; call(G.ask_7009, undefined, t305312, uint32_t(4)); }), ({ const Value t305313[] = {TX(19639), TX(19640), listed({TX(19641), TX(19642), TX(19643)}), get(G.pad2_7152, NM(747), SITE(207062)), TX(19644)}; call(G.ask_7009, undefined, t305313, uint32_t(5)); })})}; call(G.group7_7012, undefined, t305307, uint32_t(2)); }), (equal(call(G.feet3_7051, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19645) : TX(2)), TX(19439), (truthy(({ const Value t305361 = get(G.pad2_7152, NM(220), SITE(207091)); truthy(t305361) ? t305361 : ({ const Value t305359 = G.more7_6995; ({ const Value t305360[] = {TX(31)}; invoke(t305359, NM(84), SITE(207092), t305360, uint32_t(1)); }); }); })) ? glue({TX(19646), ({ const Value t305314[] = {TX(13)}; call(G.padRow_7031, undefined, t305314, uint32_t(1)); }), TX(19647), G.PADPIC_7032, ({ const Value t305317 = ({ const Value t305315 = get(G.PLACES6_5590, NM(12), SITE(207063)); ({ const Value t305316[] = {Value(function(w23959, "", 2, {}, 2))}; invoke(t305315, NM(16), SITE(207064), t305316, uint32_t(1)); }); }); ({ const Value t305318[] = {TX(2)}; invoke(t305317, NM(17), SITE(207065), t305318, uint32_t(1)); }); }), ({ const Value t305321 = ({ const Value t305319 = get(G.PLACES6_5590, NM(595), SITE(207066)); ({ const Value t305320[] = {Value(function(w23960, "", 2, {}, 2))}; invoke(t305319, NM(16), SITE(207067), t305320, uint32_t(1)); }); }); ({ const Value t305322[] = {TX(2)}; invoke(t305321, NM(17), SITE(207068), t305322, uint32_t(1)); }); }), TX(19648), ({ const Value t305323[] = {TX(9)}; call(G.padRow_7031, undefined, t305323, uint32_t(1)); }), TX(19649), ({ const Value t305326 = ({ const Value t305324 = listed({listed({TX(14902), Value(0.0)}), listed({TX(14903), Value(2.0)})}); ({ const Value t305325[] = {Value(function(w23961, "", 1, {}, 2))}; invoke(t305324, NM(16), SITE(207069), t305325, uint32_t(1)); }); }); ({ const Value t305327[] = {TX(2)}; invoke(t305326, NM(17), SITE(207070), t305327, uint32_t(1)); }); }), TX(5088), (truthy(G.chosen_7027) ? glue({TX(19650), ({ const Value t305328 = G.pad2_7152; ({ const Value t305329[] = {G.chosen_7027}; invoke(t305328, NM(91), SITE(207071), t305329, uint32_t(1)); }); }), TX(2953), ({ const Value t305332 = ({ const Value t305330 = w_123918; ({ const Value t305331[] = {TX(2834)}; invoke(t305330, NM(17), SITE(207072), t305331, uint32_t(1)); }); }); truthy(t305332) ? t305332 : TX(3936); }), TX(19651), ({ const Value t305335 = ({ const Value t305333 = G.ACTIONS_5585; ({ const Value t305334[] = {Value(function(w23965, "", 1, {}, 2))}; invoke(t305333, NM(16), SITE(207073), t305334, uint32_t(1)); }); }); ({ const Value t305336[] = {TX(2)}; invoke(t305335, NM(17), SITE(207074), t305336, uint32_t(1)); }); }), TX(19652), (truthy(lengthOf(w_123918, SITE(207075))) ? TX(2) : TX(2612)), TX(19653)}) : TX(2)), TX(19654), ({ const Value t305339 = ({ const Value t305337 = G.ACTIONS_5585; ({ const Value t305338[] = {Value(function(w23966, "", 1, {}, 2))}; invoke(t305337, NM(16), SITE(207076), t305338, uint32_t(1)); }); }); ({ const Value t305340[] = {TX(2)}; invoke(t305339, NM(17), SITE(207077), t305340, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t305341 = global(NM(50), SITE(207078)); ({ const Value t305342[] = {({ const Value t305343 = get(c2_123917, NM(16), SITE(207079)); truthy(t305343) ? t305343 : Value(object()); })}; invoke(t305341, NM(112), SITE(207080), t305342, uint32_t(1)); }); }), SITE(207081))) ? TX(19655) : TX(2)), TX(2963), ({ const Value t305344 = G.pad2_7152; ({ const Value t305345[] = {element(({ const Value t305346[] = {get(get(G.pad2_7152, NM(16), SITE(207082)), NM(2611), SITE(207083))}; call(G.codes_5586, undefined, t305346, uint32_t(1)); }), 0.0)}; invoke(t305344, NM(91), SITE(207084), t305345, uint32_t(1)); }); }), TX(19656), ({ const Value t305347 = G.pad2_7152; ({ const Value t305348[] = {add(TX(74), ({ const Value t305349 = G.pad2_7152; invoke(t305349, NM(2161), SITE(207085), nullptr, uint32_t(0)); }))}; invoke(t305347, NM(91), SITE(207086), t305348, uint32_t(1)); }); }), TX(19657), ({ const Value t305350 = G.pad2_7152; ({ const Value t305351[] = {add(TX(74), ({ const Value t305352 = G.pad2_7152; invoke(t305352, NM(1283), SITE(207087), nullptr, uint32_t(0)); }))}; invoke(t305350, NM(91), SITE(207088), t305351, uint32_t(1)); }); }), TX(19658), ({ const Value t305353 = G.pad2_7152; ({ const Value t305354[] = {TX(19659)}; invoke(t305353, NM(91), SITE(207089), t305354, uint32_t(1)); }); }), TX(3817), ({ const Value t305355 = G.pad2_7152; ({ const Value t305356[] = {TX(19660)}; invoke(t305355, NM(91), SITE(207090), t305356, uint32_t(1)); }); }), TX(19661)}) : ({ const Value t305357[] = {TX(2), ({ const Value t305358[] = {TX(31), TX(19662)}; call(G.unfold_7011, undefined, t305358, uint32_t(2)); })}; call(G.group7_7012, undefined, t305357, uint32_t(2)); })), TX(19439), (truthy(get(({ const Value t305367[] = {TX(19689)}; call(global(NM(4498), SITE(207097)), undefined, t305367, uint32_t(1)); }), NM(2568), SITE(207098))) ? glue({TX(19663), ({ const Value t305365 = ({ const Value t305363 = ({ Arr* t305362 = array(22); t305362->push(listed({TX(19664), TX(5282)})); t305362->push(listed({TX(19665), TX(19666)})); t305362->push(listed({TX(19667), TX(19668)})); t305362->push(listed({TX(19669), TX(19670)})); t305362->push(listed({TX(1387), TX(5161)})); t305362->push(listed({TX(1826), TX(19239)})); t305362->push(listed({TX(2089), TX(16533)})); t305362->push(listed({TX(473), TX(19671)})); t305362->push(listed({TX(13823), TX(19672)})); t305362->push(listed({TX(1825), TX(19248)})); t305362->push(listed({TX(19673), TX(19674)})); t305362->push(listed({TX(2091), TX(5269)})); t305362->push(listed({TX(393), TX(19675)})); t305362->push(listed({TX(304), TX(5274)})); t305362->push(listed({TX(17), TX(19676)})); t305362->push(listed({TX(89), TX(19677)})); t305362->push(listed({TX(13822), TX(19678)})); t305362->push(listed({TX(19679), TX(19680)})); t305362->push(listed({TX(11862), TX(19681)})); t305362->push(listed({TX(19682), TX(19683)})); spread(t305362, (truthy(get(G.tour_7081, NM(1849), SITE(207093))) ? listed({listed({TX(19684), TX(19685)})}) : listed({listed({TX(19686), TX(19687)})}))); spread(t305362, (truthy(get(G.tour_7081, NM(2529), SITE(207094))) ? Value(array()) : listed({listed({TX(6773), TX(19688)})}))); Value{t305362}; }); ({ const Value t305364[] = {Value(function(w23967, "", 1, {}, 2))}; invoke(t305363, NM(16), SITE(207095), t305364, uint32_t(1)); }); }); ({ const Value t305366[] = {TX(2)}; invoke(t305365, NM(17), SITE(207096), t305366, uint32_t(1)); }); }), TX(2951)}) : TX(2))});
}
// damage 196181
Value w24070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t306044 = G.DAMAGE_4791; element(t306044, get(get(G.S43_6763, NM(2537), SITE(207637)), NM(2000), SITE(207638))); });
}
// way 196198
Value w24083(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124043 = c[0]; Value o_124044 = c[1]; 
return ({ const Value t306062 = G.runs4_7089; ({ const Value t306063[] = {run9_124043, o_124044}; invoke(t306062, NM(474), SITE(207674), t306063, uint32_t(2)); }); });
}
// drive 196198
Value w24084(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124045 = c[0]; Value o_124046 = c[1]; 
return ({ const Value t306064 = G.runs4_7089; ({ const Value t306065[] = {car3_124045, o_124046}; invoke(t306064, NM(2008), SITE(207675), t306065, uint32_t(2)); }); });
}
// function 196438
Value w24127(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124094 = c.fn->held_()[0];  Value c2_124099 = c[0]; 
return Value(({ Value t306235 = get(c2_124099, NM(104), SITE(207835)); equal(t306235, get(({ Value t306234 = G.LANDS2_4129; element(t306234, ({ Value t306233 = add(({ const Value t306231 = G.LANDS2_4129; ({ const Value t306232[] = {Value(function(w24128, "", 1, {i_124094}, 2))}; invoke(t306231, NM(711), SITE(207836), t306232, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t306233), num(lengthOf(G.LANDS2_4129, SITE(207837)))); })); }), NM(80), SITE(207838))); }));
}
// function 196696
Value w24181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306566 = G.tour_7081; ({ const Value t306567[] = {Value((-1.0))}; invoke(t306566, NM(2613), SITE(208063), t306567, uint32_t(1)); }); });
}
// function 196700
Value w24185(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6857, undefined, nullptr, uint32_t(0));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)w32, "leafwork.js:54 function"},
{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)w99, "traffic.js:42 plate"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)w287, "carart.js:1458 function"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)f391, "townfolk.js:37 put7"},
{(const void*)f430, "shadows.js:14 dab"},
{(const void*)w505, "germanykit.js:34 tree"},
{(const void*)f609, "window.js:8 r4"},
{(const void*)w720, "road.js:157 function"},
{(const void*)w761, "road.js:38 function"},
{(const void*)w779, "road.js:51 function"},
{(const void*)w820, "road.js:222 z"},
{(const void*)f870, "roadcars.js:138 beacon2"},
{(const void*)f911, "massif.js:23 lit8"},
{(const void*)w971, "figure.js:205 foil"},
{(const void*)f1168, "moonsuit.js:8 wear4"},
{(const void*)w1175, "stationroom.js:15 function"},
{(const void*)w1221, "stationkinds.js:159 function"},
{(const void*)f1231, "roadstop.js:29 at19"},
{(const void*)f1269, "restplace.js:23 at19"},
{(const void*)g1562, "stationwild.js:29 function"}, {(const void*)w1562, "stationwild.js:29 function"},
{(const void*)w1564, "stationwild.js:30 function"},
{(const void*)w1771, "stationmoonrest.js:32 function"},
{(const void*)w1810, "stationplays.js:42 function"},
{(const void*)w1829, "stationmoon.js:16 function"},
{(const void*)w1850, "stationmoon.js:25 function"},
{(const void*)g1884, "stationmoon.js:35 function"}, {(const void*)w1884, "stationmoon.js:35 function"},
{(const void*)f1902, "stationway.js:30 at19"},
{(const void*)w1994, "clouds.js:245 function"},
{(const void*)w2041, "shopwrecks.js:30 function"},
{(const void*)w2047, "shopwrecks.js:36 function"},
{(const void*)f2100, "groundwork.js:16 Y"},
{(const void*)w2106, "groundwork.js:22 function"},
{(const void*)f2115, "roadpaint.js:16 col"},
{(const void*)f2179, "roadpaint.js:76 mid6"}, {(const void*)w2179, "roadpaint.js:76 mid6"},
{(const void*)f2244, "light.js:166 finely"},
{(const void*)w2330, "roadview.js:447 function"},
{(const void*)w2353, "roadview.js:488 function"},
{(const void*)f2386, "roadview.js:554 body3"},
{(const void*)f2642, "roadview.js:327 shoreFrom"},
{(const void*)w2672, "roadview.js:714 function"},
{(const void*)w2695, "roadview.js:914 function"},
{(const void*)f2740, "alpsland.js:51 long4"},
{(const void*)f2757, "tow.js:13 on2"},
{(const void*)f2780, "nevadaview.js:116 faint"},
{(const void*)w2872, "nevadaland.js:128 function"},
{(const void*)w2893, "nevadaland.js:164 has"},
{(const void*)f2961, "nevadacity.js:160 g"},
{(const void*)f3051, "stalls.js:48 stallRow"},
{(const void*)w3065, "africamarket.js:67 function"},
{(const void*)w3109, "asiaview.js:169 function"},
{(const void*)f3162, "asiaplaces.js:50 r4"}, {(const void*)w3162, "asiaplaces.js:50 r4"},
{(const void*)w3332, "floridaplaces.js:74 function"},
{(const void*)w3412, "moontown.js:149 function"},
{(const void*)f3499, "mooncity.js:125 rails"},
{(const void*)f3512, "mooncity.js:131 t"},
{(const void*)f3524, "mooncity.js:147 rockAt"},
{(const void*)f3563, "mooncity.js:199 lining"},
{(const void*)f3573, "mooncity.js:212 front7"},
{(const void*)f3605, "mooncity.js:251 frontRow"},
{(const void*)f3620, "moonsky.js:35 lightOn"},
{(const void*)f3626, "moonsky.js:56 fb2"},
{(const void*)f3661, "moonlockview.js:99 slab2"},
{(const void*)f3686, "moonrest.js:30 canopy"}, {(const void*)w3686, "moonrest.js:30 canopy"},
{(const void*)f3761, "japankit.js:152 tea"},
{(const void*)w3903, "japantokyo.js:226 function"},
{(const void*)w3972, "japansights.js:83 function"},
{(const void*)w3996, "japanroad.js:7 centre"},
{(const void*)f4106, "earth.js:38 prime"},
{(const void*)f4258, "stand.js:36 riverside"},
{(const void*)w4300, "terraces.js:6 function"},
{(const void*)w4309, "craters.js:12 function"},
{(const void*)f4350, "gallery.js:15 F6"},
{(const void*)f4440, "fans.js:66 sheetOf"},
{(const void*)f4528, "canyon.js:30 low9"},
{(const void*)w4546, "stop.js:23 function"},
{(const void*)f4552, "stop.js:37 P15"},
{(const void*)f4601, "form3.js:89 ears2"},
{(const void*)f4603, "form3.js:102 sideWindows"},
{(const void*)w4630, "form3.js:146 function"},
{(const void*)w4758, "houses.js:43 sheet"},
{(const void*)f4898, "gate.js:26 col"},
{(const void*)f4911, "gate.js:40 t"},
{(const void*)w5237, "solid.js:145 function"},
{(const void*)f5274, "fleet.js:7 build7"},
{(const void*)w5412, "ground.js:28 function"},
{(const void*)f5421, "rival.js:11 calm"},
{(const void*)f5437, "body.js:33 knock"},
{(const void*)w5481, "board.js:53 curve5"},
{(const void*)w5485, "board.js:57 function"},
{(const void*)f5536, "heat.js:28 far8"},
{(const void*)w5619, "builder.js:38 function"},
{(const void*)w5690, "story.js:532 function"},
{(const void*)w5738, "careerroad.js:56 function"},
{(const void*)w5828, "career.js:423 function"},
{(const void*)w5881, "career.js:722 function"},
{(const void*)w5940, "career.js:874 function"},
{(const void*)w5986, "career.js:935 function"},
{(const void*)w6135, "shopunder.js:39 function"},
{(const void*)f6148, "shopollie.js:49 still9"}, {(const void*)w6148, "shopollie.js:49 still9"},
{(const void*)w6221, "shopollie.js:171 at"},
{(const void*)w6304, "shophome.js:64 function"},
{(const void*)w6328, "shophome.js:109 function"},
{(const void*)w6538, "shoppaint.js:47 function"},
{(const void*)f6567, "shopacts.js:44 service"}, {(const void*)w6567, "shopacts.js:44 service"},
{(const void*)w6591, "shopacts.js:73 at"},
{(const void*)w6934, "clocks.js:1 ADDED"},
{(const void*)w6958, "tune.js:20 function"},
{(const void*)w6969, "draw.js:41 chip"},
{(const void*)w7186, "dials2.js:68 back"},
{(const void*)w7271, "dials2.js:308 max"},
{(const void*)w7295, "dials2.js:358 back"},
{(const void*)w7305, "dials2.js:380 max"},
{(const void*)w7314, "dials2.js:400 live"},
{(const void*)w7355, "dials.js:27 cell"},
{(const void*)w7448, "dials.js:172 live"},
{(const void*)w7514, "dials.js:338 pos"},
{(const void*)w7519, "dials.js:351 live"},
{(const void*)f7700, "clocks.js:95 X"},
{(const void*)w7786, "clocks.js:310 function"},
{(const void*)w7803, "report.js:13 way"},
{(const void*)w7957, "paint.js:79 function"},
{(const void*)w7971, "paint.js:89 draw"},
{(const void*)w8002, "loads.js:27 door"},
{(const void*)w8144, "traffic.js:172 function"},
{(const void*)w8157, "traffic.js:195 first"},
{(const void*)w8171, "traffic.js:228 nose"},
{(const void*)w8182, "traffic.js:250 nose"},
{(const void*)w8268, "traffic.js:405 back"},
{(const void*)w8269, "traffic.js:406 nose"},
{(const void*)w8288, "traffic.js:431 nose"},
{(const void*)w8615, "carvents.js:37 split"},
{(const void*)w8784, "young.js:628 dash"},
{(const void*)w8835, "bikes.js:496 rear"},
{(const void*)w8838, "bikes.js:553 dash"},
{(const void*)w8840, "bikes.js:562 function"},
{(const void*)f8861, "street.js:97 v"},
{(const void*)w8888, "street.js:340 front"},
{(const void*)w8897, "street.js:431 rear"},
{(const void*)w8924, "icons.js:15 function"},
{(const void*)w8929, "icons.js:26 knob"},
{(const void*)w8982, "icons.js:614 front"},
{(const void*)w9059, "cars2.js:60 dash"},
{(const void*)w9110, "groupc.js:18 rear"},
{(const void*)w9120, "groupc.js:149 rear"},
{(const void*)w9207, "ends.js:6 second2"},
{(const void*)w9336, "cars2.js:15 door"},
{(const void*)w9370, "peoples.js:17 tukAt"},
{(const void*)w9386, "peoples.js:22 moneyAt"},
{(const void*)w9487, "townside.js:69 function"},
{(const void*)w9513, "trains.js:7 n"},
{(const void*)w9590, "germanyview.js:6 function"},
{(const void*)w9645, "germanchurches.js:11 function"},
{(const void*)w9658, "germanchurches.js:40 draw"},
{(const void*)f9809, "germanystation.js:67 face7"},
{(const void*)f9859, "alpsview.js:51 p"},
{(const void*)w9928, "alpsview.js:150 function"},
{(const void*)w9977, "germanysights.js:64 bigbridge"},
{(const void*)w10051, "germanyland.js:18 rhine"},
{(const void*)w10134, "germanyregions.js:7 autumn"},
{(const void*)w10170, "germanylittles.js:36 bikes"},
{(const void*)w10200, "germanylittles.js:91 function"},
{(const void*)w10214, "germanylittles.js:109 roadworks"},
{(const void*)w10254, "road.js:246 clock2"},
{(const void*)w10419, "roadfast.js:63 function"},
{(const void*)w10471, "roadclose.js:85 function"},
{(const void*)w10652, "traffic.js:25 wish"},
{(const void*)w10693, "traffic.js:111 function"},
{(const void*)w10698, "traffic.js:130 forget"},
{(const void*)w10760, "roadage.js:53 function"},
{(const void*)w10810, "roadage.js:116 function"},
{(const void*)w10906, "figure.js:54 fan"},
{(const void*)w10911, "figure.js:59 guitar"},
{(const void*)w10912, "figure.js:60 sitguitar"},
{(const void*)w10925, "figure.js:73 shrug"},
{(const void*)w10950, "figure.js:98 shake"},
{(const void*)w11005, "fauna.js:110 STRIDE"},
{(const void*)w11031, "wildkin.js:137 monkeyWalk"},
{(const void*)w11087, "roadside.js:81 tracks"},
{(const void*)w11090, "roadside.js:86 spot"},
{(const void*)w11104, "roadside.js:109 free_"},
{(const void*)w11281, "roadstop.js:168 function"},
{(const void*)w11427, "stationplays.js:112 function"},
{(const void*)g11485, "stationlife.js:54 shop"}, {(const void*)w11485, "stationlife.js:54 shop"},
{(const void*)w11559, "stationlife.js:151 stories"},
{(const void*)w11589, "stationlife.js:179 function"},
{(const void*)w11778, "shopwrecks.js:1 star"},
{(const void*)w11806, "shopthings.js:1 extinguisher"},
{(const void*)w11835, "shopthings.js:1 turbo"},
{(const void*)w11909, "skylight.js:7 place2"},
{(const void*)w12172, "shopthings.js:28 p"},
{(const void*)w12256, "shopthings.js:135 function"},
{(const void*)w12270, "shopwrecks.js:6 function"},
{(const void*)w12423, "light.js:152 driver2"},
{(const void*)w12425, "light.js:155 frac3"},
{(const void*)w12494, "roadview.js:148 joshua"},
{(const void*)w12526, "alpssights.js:6 across"},
{(const void*)w12589, "alpssights.js:105 sailboats"},
{(const void*)w12626, "alpsvillage.js:57 function"},
{(const void*)f12654, "alpsland.js:14 hill2"},
{(const void*)w12723, "alpsregions.js:44 function"},
{(const void*)w12808, "tow.js:6 slide2"},
{(const void*)w12826, "nevadaview.js:18 glow2"},
{(const void*)w12831, "nevadaview.js:25 set4"},
{(const void*)w12854, "nevadaview.js:46 saguaro"},
{(const void*)w12979, "nevadaview.js:351 function"},
{(const void*)w13136, "nevadasights.js:31 ironflower"},
{(const void*)w13222, "nevadasights.js:130 function"},
{(const void*)w13233, "nevadasights.js:141 hillletter"},
{(const void*)w13277, "nevadalittles.js:22 function"},
{(const void*)w13511, "africaplants.js:18 fever"},
{(const void*)f13516, "africaplants.js:20 h4"},
{(const void*)w13567, "africahouses.js:39 add3"},
{(const void*)w13623, "africalittles.js:52 meerkats"},
{(const void*)w13650, "africalittles.js:74 craft"},
{(const void*)w13690, "africaview.js:18 function"},
{(const void*)w13749, "africaview.js:69 function"},
{(const void*)w13763, "africaview.js:104 shoreline"},
{(const void*)w13850, "africamarket.js:37 function"},
{(const void*)w13853, "africamarket.js:40 spices"},
{(const void*)w13936, "asiaview.js:65 jungle"},
{(const void*)w13954, "asiaview.js:95 sheen"},
{(const void*)w14394, "asiabazaar.js:14 function"},
{(const void*)w14696, "floridaview.js:351 room"},
{(const void*)w14765, "floridaplaces.js:172 towngate"},
{(const void*)w14894, "floridacity.js:9 function"},
{(const void*)w14900, "floridacity.js:25 r"},
{(const void*)w14925, "florida.js:7 N33"},
{(const void*)w14928, "florida.js:13 keys2"},
{(const void*)w15035, "moonstamp.js:15 area"},
{(const void*)w15041, "moonstamp.js:23 windows"},
{(const void*)w15075, "moonstamp.js:78 crystal"},
{(const void*)w15138, "moontown.js:80 hives"},
{(const void*)w15145, "moontown.js:89 clock"},
{(const void*)w15165, "moontown.js:113 sun"},
{(const void*)w15323, "moonsights.js:24 crash"},
{(const void*)w15346, "moonstation.js:37 function"},
{(const void*)w15419, "dreamview.js:130 pts2"},
{(const void*)w15437, "dreamview.js:163 oldcar"},
{(const void*)w15603, "japantokyo.js:224 shine3"},
{(const void*)w15613, "japantowns.js:12 function"},
{(const void*)w15622, "japansights.js:8 crowd3"},
{(const void*)f15632, "japansights.js:26 pick7"},
{(const void*)w15784, "japanlittles.js:81 tanukis"},
{(const void*)w15852, "japanlittles.js:148 shovellers"},
{(const void*)w15924, "japan.js:80 species"},
{(const void*)w16032, "coarse.js:10 cross3"},
{(const void*)w16033, "coarse.js:19 closeTo"},
{(const void*)w16060, "earth.js:52 H_2"},
{(const void*)w16090, "roofs.js:17 pane8"},
{(const void*)f16120, "roofs.js:70 head6"},
{(const void*)w16134, "roofs.js:112 function"},
{(const void*)w16137, "roofs.js:113 tube"},
{(const void*)w16333, "sites.js:153 curb"},
{(const void*)w16364, "sites.js:228 function"},
{(const void*)w16367, "sites.js:229 function"},
{(const void*)w16369, "sites.js:230 function"},
{(const void*)w16486, "moon.js:41 sheet"},
{(const void*)w16627, "moon.js:155 function"},
{(const void*)f16711, "moon.js:217 one11"},
{(const void*)w16906, "scene.js:45 function"},
{(const void*)w16940, "scene.js:103 calm_"},
{(const void*)w17014, "scene.js:204 flat"},
{(const void*)w17044, "scene.js:224 function"},
{(const void*)w17048, "scene.js:231 function"},
{(const void*)f17062, "scene.js:237 put7"},
{(const void*)f17226, "scene.js:440 wall6"},
{(const void*)w17313, "pen.js:45 function"},
{(const void*)w17341, "out.js:6 cross5"},
{(const void*)f17502, "moonview.js:19 side8"},
{(const void*)w17538, "folk.js:6 constructor"},
{(const void*)w17624, "fall.js:10 draw"},
{(const void*)w17653, "hall.js:9 function"},
{(const void*)w17808, "cab.js:47 tone"},
{(const void*)w17837, "glass.js:13 clear"},
{(const void*)f17864, "glass.js:94 lit8"},
{(const void*)w17933, "scene.js:153 sit"},
{(const void*)w18028, "scene.js:568 wreck"},
{(const void*)w18052, "scene.js:619 climbs"},
{(const void*)w18057, "scene.js:643 truck"},
{(const void*)w18202, "strip.js:113 hear"},
{(const void*)w18216, "order.js:4 function"},
{(const void*)w18229, "profile.js:4 mine3"},
{(const void*)w18253, "garage.js:13 h"},
{(const void*)w18334, "body.js:19 mark2"},
{(const void*)w18367, "wheel.js:17 ground5"},
{(const void*)w18517, "crowd.js:98 count"},
{(const void*)w18572, "crowd.js:250 quiet"},
{(const void*)w18613, "surroundlife.js:9 airy"},
{(const void*)w18630, "surroundlife.js:28 function"},
{(const void*)w18631, "surroundlife.js:29 function"},
{(const void*)w18648, "surroundlife.js:47 function"},
{(const void*)w18661, "surroundlife.js:60 function"},
{(const void*)w18683, "surroundlife.js:84 function"},
{(const void*)w18718, "surroundlife.js:120 function"},
{(const void*)w18815, "surroundlife.js:210 function"},
{(const void*)w18969, "surround.js:164 function"},
{(const void*)w19074, "station.js:44 function"},
{(const void*)w19094, "station.js:98 function"},
{(const void*)f19165, "station.js:225 make6"},
{(const void*)w19246, "announcer.js:70 function"},
{(const void*)w19383, "venue.js:7 function"},
{(const void*)f19423, "venue.js:76 PX"}, {(const void*)w19423, "venue.js:76 PX"},
{(const void*)w19571, "roaddock.js:62 function"},
{(const void*)w19604, "cast.js:7 constructor"},
{(const void*)w19631, "reins.js:17 say"},
{(const void*)w19649, "offroad.js:4 clamp32"},
{(const void*)w19736, "tour.js:132 function"},
{(const void*)f19780, "tour.js:246 shade10"},
{(const void*)w19826, "tilt.js:10 function"},
{(const void*)w19909, "pad.js:19 function"},
{(const void*)w19973, "others.js:19 apart"},
{(const void*)w19999, "heat.js:34 function"},
{(const void*)w20186, "story.js:278 then"},
{(const void*)w20194, "story.js:291 then"},
{(const void*)w20364, "career.js:83 bikey"},
{(const void*)w20382, "career.js:172 him"},
{(const void*)w20501, "career.js:413 sellsFor"},
{(const void*)w20567, "career.js:499 text"},
{(const void*)w20605, "career.js:550 shift"},
{(const void*)w20626, "career.js:559 function"},
{(const void*)w20766, "career.js:919 shortly"},
{(const void*)w20855, "career.js:1019 function"},
{(const void*)w20942, "career.js:1075 heard"},
{(const void*)w20969, "careerrun.js:49 lands"},
{(const void*)w21080, "shopcar.js:16 coated"},
{(const void*)w21292, "shopollie.js:174 rings2"},
{(const void*)w21303, "shopollie.js:179 at"},
{(const void*)w21462, "shophome.js:74 key6"},
{(const void*)w21563, "shophome.js:146 function"},
{(const void*)w21572, "shopshed.js:5 extras"},
{(const void*)w21574, "shopshed.js:6 kin4"},
{(const void*)w21682, "shopshed.js:178 function"},
{(const void*)w21728, "shoplines.js:36 function"},
{(const void*)w21878, "shopvoice.js:46 function"},
{(const void*)w21901, "shopsound.js:23 duck"},
{(const void*)w21919, "shopsound.js:36 function"},
{(const void*)w21984, "shop.js:59 function"},
{(const void*)w22006, "shop.js:86 function"},
{(const void*)w22230, "firstplaces.js:36 lamps"},
{(const void*)w22236, "firstplaces.js:55 function"},
{(const void*)w22244, "firstplaces.js:73 function"},
{(const void*)w22262, "firstplaces.js:103 end"},
{(const void*)w22312, "firstevening.js:29 curve6"},
{(const void*)w22376, "firstevening.js:153 function"},
{(const void*)w22478, "tin.js:104 function"},
{(const void*)w22497, "lastweek.js:28 bake"},
{(const void*)w22596, "weekcard.js:97 heardrival"},
{(const void*)w22600, "weekcard.js:101 function"},
{(const void*)w22605, "weekcard.js:102 function"},
{(const void*)w22691, "weekcard.js:158 function"},
{(const void*)w22863, "storyart.js:95 function"},
{(const void*)w22884, "storyart.js:104 back"},
{(const void*)w22892, "storyart.js:109 function"},
{(const void*)w22912, "storyart.js:120 over"},
{(const void*)w22953, "storyart.js:137 live"},
{(const void*)w23040, "storyart.js:188 live"},
{(const void*)w23228, "roadpages.js:7 cap4"},
{(const void*)w23304, "roadcards.js:52 cone5"},
{(const void*)w23435, "careerview.js:85 goto"},
{(const void*)f23510, "careerview.js:181 look7"},
{(const void*)w23531, "careerview.js:205 function"},
{(const void*)w23586, "careerview.js:263 function"},
{(const void*)w23588, "careerview.js:264 diary"},
{(const void*)w23834, "main.js:345 function"},
{(const void*)w23844, "main.js:352 function"},
{(const void*)w23885, "main.js:397 function"},
{(const void*)w23927, "main.js:428 race"},
{(const void*)w23958, "main.js:449 padPage"},
{(const void*)w24070, "main.js:552 damage"},
{(const void*)w24083, "main.js:557 way"},
{(const void*)w24084, "main.js:557 drive"},
{(const void*)w24127, "main.js:591 function"},
{(const void*)w24181, "main.js:638 function"},
{(const void*)w24185, "main.js:638 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
