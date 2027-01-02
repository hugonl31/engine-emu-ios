#include "game.hpp"
// fanPalm 9106
Value f9(Value s2_8646, double R6_8647, double w_8648, double old3_8649, Value rough_8650) { if (missing(old3_8649)) old3_8649 = 5.0; if (missing(rough_8650)) rough_8650 = Value(false); 
double lean6_8652 = ((num(f10(1.0, 1.0, s2_8646)) - 0.5) * 0.06); double hy2_8653 = (1.0 - (R6_8647 * 0.97)); Value parts5_8654 = Value(array()); Value fans_8655 = Value(array());

{ double i_8681 = 0.0;
for (; (i_8681 < 5.0); (i_8681 = (i_8681 + 1.0))) {
{
double a2_8682 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8681 + 0.2); (t124 + (0.6 * num(f10(i_8681, 3.0, s2_8646)))); })) / 5.0));
(void)({ double t125 = (R6_8647 * (0.4 + (0.14 * num(f10(i_8681, 7.0, s2_8646))))); f12(a2_8682, (R6_8647 * 0.16), t125, 2.2, (truthy(rough_8650) ? 3.0 : 5.0), 1.0, lean6_8652, hy2_8653, R6_8647, parts5_8654, fans_8655, s2_8646); });
}
} }
{ double i_8683 = 0.0;
for (; (i_8683 < 11.0); (i_8683 = (i_8683 + 1.0))) {
{
double a2_8684 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8683; (t127 + (0.8 * (num(f10(i_8683, 4.0, s2_8646)) - 0.5))); })) / 10.0)); bool broad2_8685 = !(Jmod(i_8683, 3.0) == 1.0); Value far_2_8686 = f10(i_8683, 5.0, s2_8646);
(void)({ double t128 = (R6_8647 * (0.38 + (0.22 * num(far_2_8686)))); double t129 = (R6_8647 * (broad2_8685 ? (0.36 + (0.14 * num(f10(i_8683, 8.0, s2_8646)))) : 0.46)); double t130 = (broad2_8685 ? (1.5 + (0.5 * num(f10(i_8683, 9.0, s2_8646)))) : 0.5); f12(a2_8684, t128, t129, t130, (broad2_8685 ? (truthy(rough_8650) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8652, hy2_8653, R6_8647, parts5_8654, fans_8655, s2_8646); });
}
} }
double foot8_8658 = (hy2_8653 - (R6_8647 * 0.1)); Value trunk3_8659 = listed({listed({Value(((-w_8648) * 1.35)), Value(0.0)}), listed({Value(((-w_8648) * 0.95)), Value(0.05)}), listed({Value(((lean6_8652 * 0.4) - (w_8648 * 0.8))), Value(0.5)}), listed({Value((lean6_8652 - (w_8648 * 0.75))), Value(foot8_8658)}), listed({Value((lean6_8652 + (w_8648 * 0.75))), Value(foot8_8658)}), listed({Value(((lean6_8652 * 0.4) + (w_8648 * 0.8))), Value(0.5)}), listed({Value((w_8648 * 0.95)), Value(0.05)}), listed({Value((w_8648 * 1.35)), Value(0.0)})}); Value wood5_8660 = listed({f11(trunk3_8659)});
(void)({ const Value t131 = parts5_8654; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8652), Value(R6_8647), Value(hy2_8653)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8688 = 0.0;
for (; (i_8688 < old3_8649); (i_8688 = (i_8688 + 1.0))) {
{
double d_8689 = ((old3_8649 > 1.0) ? (((i_8688 / (old3_8649 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8690 = (R6_8647 * (0.62 + (0.22 * num(f10(i_8688, 6.0, s2_8646))))); double x_8691 = (lean6_8652 + ((d_8689 * R6_8647) * 0.4)); double k_8692 = (R6_8647 * 0.07);
(void)({ const Value t136 = wood5_8660; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8652 + (d_8689 * w_8648))), Value((hy2_8653 + (R6_8647 * 0.04)))}), listed({Value((x_8691 - k_8692)), Value((hy2_8653 - (L5_8690 * 0.7)))}), listed({Value((x_8691 - (k_8692 * 0.2))), Value((hy2_8653 - L5_8690))}), listed({Value((x_8691 + (k_8692 * 0.5))), Value((hy2_8653 - (L5_8690 * 0.86)))}), listed({Value((x_8691 + k_8692)), Value((hy2_8653 - (L5_8690 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8661 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8659); spread(t140, parts5_8654); Value{t140}; }), trunk3_8659, wood5_8660, fans_8655})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8661, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8648)), Value(0.0)}), listed({Value((lean6_8652 - (w_8648 * 0.8))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value((lean6_8652 - (R6_8647 * 0.7))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value((lean6_8652 - R6_8647)), Value((hy2_8653 + (R6_8647 * 0.1)))}), listed({Value((lean6_8652 - (R6_8647 * 0.62))), Value((hy2_8653 + (R6_8647 * 0.72)))}), listed({Value(lean6_8652), Value(1.0)}), listed({Value((lean6_8652 + (R6_8647 * 0.62))), Value((hy2_8653 + (R6_8647 * 0.72)))}), listed({Value((lean6_8652 + R6_8647)), Value((hy2_8653 + (R6_8647 * 0.1)))}), listed({Value((lean6_8652 + (R6_8647 * 0.7))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value((lean6_8652 + (w_8648 * 0.8))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value(w_8648), Value(0.0)})}); set(g_8661, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8650)) {
(void)({ const Value t143 = f9(s2_8646, R6_8647, w_8648, Jmin(old3_8649, 3.0), Value(true)); set(g_8661, NM(58), t143, SITE(93)); t143; });
}
return g_8661;
}
// h4 9620
Value f52(double e_9080, Value seed2_9066, Value id_9067, Value i_9074) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9066, Value((970.0 + e_9080)), id_9067, i_9074}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// function 18551
Value w155(const Call& c) { (void)c;     Value f3_9666 = c[0]; 
return ({ const Value t2132 = get(f3_9666, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9666}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// function 19758
Value w194(const Call& c) { (void)c;   const Value p_10054 = c.fn->held_()[0]; const double dx_10050 = num(c.fn->held_()[1]); const double k_10049 = num(c.fn->held_()[2]); const Value D11_10058 = c.fn->held_()[3]; const double T6_10059 = num(c.fn->held_()[4]); const double dy_10051 = num(c.fn->held_()[5]);  Value v_10065 = c[0]; Value i_10066 = c[1]; 
return ({ const Value t2745 = p_10054; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10065, 0.0), Value(dx_10050)); add(t2748, Value(({ double t2747 = (num(element(v_10065, 3.0)) * k_10049); (t2747 * std::cos(num(add(element(D11_10058, i_10066), Value(T6_10059))))); }))); }), ({ Value t2750 = add(element(v_10065, 1.0), Value(dy_10051)); add(t2750, Value(({ double t2749 = (num(element(v_10065, 3.0)) * k_10049); (t2749 * std::sin(num(add(element(D11_10058, i_10066), Value(T6_10059))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// function 25213
Value w356(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value rgb12_10815 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const double fin2_10792 = num(c.fn->held_()[3]); const double u_10803 = num(c.fn->held_()[4]);  Value q2_11164 = c[0]; 
return f323(q2_11164, 1.0, ctx_10777, rgb12_10815, base11_10805, fin2_10792, u_10803);
}
// function 37310
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11282 = element(t5784, 0.0); Value y_11283 = element(t5784, 1.0); Value n3_11284 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11284) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11282; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11283; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// r4 39324
Value f485(double n4_12158, Value o_12137) { Globals& G = *now_; 
return ({ const Value t7276[] = {get(o_12137, NM(516), SITE(4447)), Value(n4_12158)}; call(G.hash_268, undefined, t7276, uint32_t(2)); });
}
// straight5 47522
Value f613(Value l_13139, Value d_13092, Box* x_13101) { 
(void)(x_13101->v = ({ Value t9458 = x_13101->v; add(t9458, ({ const Value t9456 = d_13092; ({ const Value t9457[] = {element(l_13139, 0.0), element(l_13139, 1.0)}; invoke(t9456, NM(638), SITE(5772), t9457, uint32_t(2)); }); })); }));
return undefined;
}
// plain12 47739
Value f636(Value x2_13336, double m3_13241, Value X_13239, Value E2_13247, Value H7_13245, Value G23_13246) { Globals& G = *now_; 
double a2_13337 = 0.0; double b_13338 = m3_13241;
while ((({ double t10029 = b_13338; (t10029 - a2_13337); }) > 1.0)) {
{
double q2_13344 = double(i32(({ double t10030 = a2_13337; (t10030 + b_13338); })) >> (u32(1.0) & 31));
if (less(element(X_13239, q2_13344), x2_13336, 2)) {
(void)(a2_13337 = q2_13344);
} else {
(void)(b_13338 = q2_13344);
}
}
}
double i_13339 = (truthy(({ const Value t10034 = element(E2_13247, a2_13337); !truthy(t10034) ? t10034 : Value(less(x2_13336, ({ Value t10033 = element(X_13239, a2_13337); add(t10033, element(E2_13247, a2_13337)); }), 0)); })) ? a2_13337 : (truthy(({ const Value t10032 = element(E2_13247, b_13338); !truthy(t10032) ? t10032 : Value(less(x2_13336, Value(({ Value t10031 = element(X_13239, b_13338); (num(t10031) - num(element(E2_13247, b_13338))); })), 1)); })) ? b_13338 : (-1.0)));
if ((i_13339 < 0.0)) {
return listed({({ Value t10036 = element(H7_13245, a2_13337); add(t10036, Value(({ Value t10035 = element(G23_13246, a2_13337); (num(t10035) * (num(x2_13336) - num(element(X_13239, a2_13337)))); }))); }), element(G23_13246, a2_13337), Value(0.0)});
}
Value e_13340 = element(E2_13247, i_13339); Value t_13341 = ({ const Value t10037[] = {Value(({ Value t10038 = add(Value((num(x2_13336) - num(element(X_13239, i_13339)))), e_13340); (num(t10038) / (2.0 * num(e_13340))); }))}; call(G.clamp4_264, undefined, t10037, uint32_t(1)); }); Value g0_13342 = element(G23_13246, (i_13339 - 1.0)); double dg_13343 = (num(element(G23_13246, i_13339)) - num(g0_13342));
return listed({Value(({ double t10043 = ({ double t10040 = ({ Value t10039 = element(H7_13245, i_13339); (num(t10039) - (num(g0_13342) * num(e_13340))); }); (t10040 + (((num(g0_13342) * 2.0) * num(e_13340)) * num(t_13341))); }); (t10043 + ({ double t10042 = ((dg_13343 * 2.0) * num(e_13340)); (t10042 * num(({ const Value t10041[] = {t_13341}; call(G.area2_1407, undefined, t10041, uint32_t(1)); }))); })); })), add(g0_13342, Value((dg_13343 * num(({ const Value t10044[] = {t_13341}; call(G.S2_266, undefined, t10044, uint32_t(1)); }))))), Value(({ double t10046 = ({ double t10045 = ((dg_13343 * 6.0) * num(t_13341)); (t10045 * (1.0 - num(t_13341))); }); (t10046 / (2.0 * num(e_13340))); }))});
}
// orbit 48260
Value w781(const Call& c) { Globals& G = *now_; (void)c;   const double d_13835 = num(c.fn->held_()[0]);  const Value t10616 = listOf(c[0]); Value l0_13854 = element(t10616, 0.0); Value n3_13855 = element(t10616, 1.0); Value a2_13856 = element(t10616, 2.0); Value k_13857 = element(t10616, 3.0); Value w_13858 = element(t10616, 4.0); Value i_13859 = element(t10616, 5.0); Value N8_13860 = element(t10616, 6.0); 
double M_2_13861 = f780(Value((num(add(l0_13854, Value((num(n3_13855) * d_13835)))) - num(w_13858)))); double v_13862 = ({ double t10618 = ({ double t10617 = f780(add(l0_13854, Value((num(n3_13855) * d_13835)))); (t10617 + ((2.0 * num(k_13857)) * std::sin(M_2_13861))); }); (t10618 + (((1.25 * num(k_13857)) * num(k_13857)) * std::sin((2.0 * M_2_13861)))); }); double r4_13863 = ({ double t10619 = (num(a2_13856) * (1.0 - (num(k_13857) * num(k_13857)))); (t10619 / (1.0 + (num(k_13857) * std::cos((v_13862 - (num(w_13858) * G.RAD4_1409)))))); });
return listed({Value((r4_13863 * std::cos(v_13862))), Value((r4_13863 * std::sin(v_13862))), Value(({ double t10620 = (r4_13863 * std::sin((num(i_13859) * G.RAD4_1409))); (t10620 * std::sin((v_13862 - (num(N8_13860) * G.RAD4_1409)))); })), Value(r4_13863)});
}
// function 48584
Value w809(const Call& c) { (void)c;   const Value lo_14000 = c.fn->held_()[0];  Value p2_14028 = c[0]; 
return Value((f801(p2_14028) - 1.3));
}
// drawVehicle 50940
Value f893(Value c2_14738, Value o_14739, Value X_14740, Value Y_14741, double m3_14742, Value H7_14743) { Globals& G = *now_; 
Value tone3_14744 = get(o_14739, NM(65), SITE(7639)); Value list5_14745 = ({ Value t12039 = get(o_14739, NM(152), SITE(7640)); Value t12040 = get(o_14739, NM(148), SITE(7641)); Value t12041 = get(o_14739, NM(103), SITE(7642)); f886(t12039, t12040, t12041, get(o_14739, NM(370), SITE(7643)), H7_14743); }); Value roll6_14746 = ({ const Value t12042 = get(o_14739, NM(374), SITE(7644)); truthy(t12042) ? t12042 : Value(0.0); }); bool big4_14747 = (m3_14742 > 7.0);
(void)({ const Value t12043 = c2_14738; invoke(t12043, NM(35), SITE(7645), nullptr, uint32_t(0)); });
(void)({ const Value t12045 = ({ const Value t12044 = TX(225); set(c2_14738, NM(325), t12044, SITE(7646)); t12044; }); set(c2_14738, NM(303), t12045, SITE(7647)); t12045; });
{ double n3_14748 = (num(lengthOf(list5_14745, SITE(7648))) - 1.0);
for (; (n3_14748 >= 0.0); (n3_14748 = (n3_14748 - 1.0))) {
{
if ((({ Value t12047 = get(o_14739, NM(382), SITE(7649)); !equal(t12047, ({ 0.0; undefined; })); }) && ({ Value t12048 = get(o_14739, NM(382), SITE(7650)); !equal(t12048, Value(n3_14748)); }))) {
continue;
}
const Value t12049 = element(list5_14745, n3_14748); needObject(t12049); Value q2_14749 = get(t12049, NM(779), SITE(7651)); Value x02_14750 = get(t12049, NM(481), SITE(7652)); Value h4_14751 = get(t12049, NM(140), SITE(7653)); Value a2_14752 = get(t12049, NM(60), SITE(7654)); double w_14753 = (num(({ const Value t12050 = get(o_14739, NM(4), SITE(7655)); truthy(t12050) ? t12050 : Value(1.1); })) / m3_14742); Value pin_14754 = (truthy(n3_14748) ? get(get(element(list5_14745, 0.0), NM(779), SITE(7656)), NM(418), SITE(7657)) : null);
(void)({ const Value t12051 = c2_14738; invoke(t12051, NM(35), SITE(7658), nullptr, uint32_t(0)); });
(void)({ const Value t12052 = c2_14738; ({ const Value t12053[] = {({ const Value t12054[] = {x02_14750}; call(X_14740, undefined, t12054, uint32_t(1)); }), ({ const Value t12055[] = {h4_14751}; call(Y_14741, undefined, t12055, uint32_t(1)); })}; invoke(t12052, NM(187), SITE(7659), t12053, uint32_t(2)); }); });
(void)({ const Value t12056 = c2_14738; ({ const Value t12057[] = {Value((-num(a2_14752)))}; invoke(t12056, NM(279), SITE(7660), t12057, uint32_t(1)); }); });
(void)({ const Value t12058 = c2_14738; ({ const Value t12059[] = {Value((num(get(o_14739, NM(370), SITE(7661))) * m3_14742)), Value((-m3_14742))}; invoke(t12058, NM(188), SITE(7662), t12059, uint32_t(2)); }); });
(void)({ const Value t12060 = get(o_14739, NM(49), SITE(7663)); set(c2_14738, NM(289), t12060, SITE(7664)); t12060; });
(void)({ const double t12061 = w_14753; set(c2_14738, NM(290), Value(t12061), SITE(7665)); t12061; });
Value al_14755 = get(c2_14738, NM(30), SITE(7666));
Value night_2_14757 = ({ const Value t12062 = get(o_14739, NM(372), SITE(7667)); truthy(t12062) ? t12062 : Value(function(w895, "", 1, {}, 2)); }); Value low9_14758 = ({ const Value t12064 = get(o_14739, NM(191), SITE(7668)); truthy(t12064) ? t12064 : ({ const Value t12063[] = {TX(697)}; call(night_2_14757, undefined, t12063, uint32_t(1)); }); }); Value rub3_14759 = ({ const Value t12065[] = {TX(698)}; call(night_2_14757, undefined, t12065, uint32_t(1)); }); Value side8_14760 = ({ const Value t12066 = c2_14738; ({ const Value t12067[] = {Value(0.0), ({ const Value t12068 = get(q2_14749, NM(227), SITE(7669)); truthy(t12068) ? t12068 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t12066, NM(301), SITE(7670), t12067, uint32_t(4)); }); });
(void)({ const Value t12069 = side8_14760; ({ const Value t12070[] = {Value(0.0), get(o_14739, NM(49), SITE(7671))}; invoke(t12069, NM(45), SITE(7672), t12070, uint32_t(2)); }); });
(void)({ const Value t12071 = side8_14760; ({ const Value t12072[] = {Value(0.45), get(o_14739, NM(49), SITE(7673))}; invoke(t12071, NM(45), SITE(7674), t12072, uint32_t(2)); }); });
(void)({ const Value t12073 = side8_14760; ({ const Value t12074[] = {Value(0.85), low9_14758}; invoke(t12073, NM(45), SITE(7675), t12074, uint32_t(2)); }); });
(void)({ const Value t12075 = side8_14760; ({ const Value t12076[] = {Value(1.0), low9_14758}; invoke(t12075, NM(45), SITE(7676), t12076, uint32_t(2)); }); });
(void)({ pin_14754; undefined; });
(void)({ const Value t12077 = low9_14758; set(c2_14738, NM(289), t12077, SITE(7677)); t12077; });
(void)f894(get(q2_14749, NM(823), SITE(7678)), tone3_14744, 0.7, 0.7, c2_14738, al_14755, w_14753);
Value metal_14761 = ({ const Value t12078 = get(o_14739, NM(824), SITE(7679)); truthy(t12078) ? t12078 : get(o_14739, NM(49), SITE(7680)); });
if ((m3_14742 > 4.0)) {
{
(void)f873(c2_14738, q2_14749, night_2_14757, get(o_14739, NM(152), SITE(7681)));
(void)({ const Value t12079 = low9_14758; set(c2_14738, NM(289), t12079, SITE(7682)); t12079; });
}
}
if (truthy(get(q2_14749, NM(815), SITE(7683)))) {
{
for (Walk t12080(get(q2_14749, NM(815), SITE(7684))); t12080.next();) { const Value t12081 = listOf(t12080.now()); Value p_14769 = element(t12081, 0.0); Value col_14770 = element(t12081, 1.0); Value back6_14771 = element(t12081, 2.0);
if (truthy(back6_14771)) {
{
(void)({ const Value t12083 = ({ const Value t12082[] = {col_14770}; call(night_2_14757, undefined, t12082, uint32_t(1)); }); set(c2_14738, NM(27), t12083, SITE(7685)); t12083; });
(void)({ const Value t12084 = c2_14738; ({ const Value t12085[] = {p_14769}; invoke(t12084, NM(204), SITE(7686), t12085, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t12086(get(q2_14749, NM(4), SITE(7687))); t12086.next();) { const Value t12087 = listOf(t12086.now()); Value x_14772 = element(t12087, 0.0); Value r4_14773 = element(t12087, 1.0);
{
(void)f874(c2_14738, o_14739, q2_14749, x_14772, r4_14773, Value(m3_14742), Value(w_14753), night_2_14757, metal_14761, roll6_14746);
(void)({ const Value t12088 = rub3_14759; set(c2_14738, NM(289), t12088, SITE(7688)); t12088; });
(void)({ const double t12089 = (num(al_14755) * 0.7); set(c2_14738, NM(30), Value(t12089), SITE(7689)); t12089; });
(void)({ const double t12090 = (w_14753 * 0.7); set(c2_14738, NM(290), Value(t12090), SITE(7690)); t12090; });
if ((!truthy(get(q2_14749, NM(162), SITE(7691))) && big4_14747)) {
{
(void)({ const Value t12091 = c2_14738; invoke(t12091, NM(119), SITE(7692), nullptr, uint32_t(0)); });
(void)({ const Value t12092 = c2_14738; ({ const Value t12093[] = {x_14772, r4_14773, r4_14773, Value(0.0), Value(G.TAU14_1669)}; invoke(t12092, NM(275), SITE(7693), t12093, uint32_t(5)); }); });
(void)({ const Value t12094 = c2_14738; invoke(t12094, NM(291), SITE(7694), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12095 = al_14755; set(c2_14738, NM(30), t12095, SITE(7695)); t12095; });
}
}
if (((m3_14742 > 5.0) && !truthy(n3_14748))) {
(void)f879(c2_14738, o_14739, q2_14749, night_2_14757, m3_14742);
}
if (truthy(({ const Value t12096 = get(q2_14749, NM(825), SITE(7696)); !truthy(t12096) ? t12096 : Value((m3_14742 > 4.0)); }))) {
(void)({ const Value t12097 = get(q2_14749, NM(825), SITE(7697)); ({ const Value t12098[] = {Value(function(w896, "", 2, {c2_14738, o_14739, Value(m3_14742), Value(w_14753), night_2_14757}, 2))}; invoke(t12097, NM(21), SITE(7698), t12098, uint32_t(1)); }); });
}
if (truthy(({ const Value t12101 = get(q2_14749, NM(268), SITE(7699)); truthy(t12101) ? t12101 : ({ const bool t12100 = !truthy(n3_14748); !t12100 ? Value(t12100) : ({ Value t12099 = G.POSTS_1668; element(t12099, get(o_14739, NM(152), SITE(7700))); }); }); }))) {
(void)({ Value t12104 = ({ const Value t12103 = get(q2_14749, NM(268), SITE(7701)); truthy(t12103) ? t12103 : ({ Value t12102 = G.POSTS_1668; element(t12102, get(o_14739, NM(152), SITE(7702))); }); }); f883(c2_14738, t12104, night_2_14757, get(o_14739, NM(204), SITE(7703)), Value(w_14753)); });
}
(void)({ const Value t12105 = side8_14760; set(c2_14738, NM(289), t12105, SITE(7704)); t12105; });
if (truthy(({ const Value t12106 = get(q2_14749, NM(284), SITE(7705)); !truthy(t12106) ? t12106 : get(o_14739, NM(458), SITE(7706)); }))) {
{
(void)({ Value t12107 = get(q2_14749, NM(284), SITE(7707)); f894(t12107, get(o_14739, NM(204), SITE(7708)), MISSING, MISSING, c2_14738, al_14755, w_14753); });
(void)f894(get(q2_14749, NM(340), SITE(7709)), null, 0.7, 0.5, c2_14738, al_14755, w_14753);
}
}
(void)({ Value t12109 = get(q2_14749, NM(129), SITE(7710)); f894(t12109, (truthy(n3_14748) ? ({ const Value t12108 = get(o_14739, NM(826), SITE(7711)); truthy(t12108) ? t12108 : get(o_14739, NM(204), SITE(7712)); }) : get(o_14739, NM(204), SITE(7713))), MISSING, MISSING, c2_14738, al_14755, w_14753); });
if (truthy(get(q2_14749, NM(815), SITE(7714)))) {
{
for (Walk t12110(get(q2_14749, NM(815), SITE(7715))); t12110.next();) { const Value t12111 = listOf(t12110.now()); Value p_14776 = element(t12111, 0.0); Value col_14777 = element(t12111, 1.0); Value back6_14778 = element(t12111, 2.0);
if (!truthy(back6_14778)) {
{
(void)({ const Value t12113 = ({ const Value t12112[] = {col_14777}; call(night_2_14757, undefined, t12112, uint32_t(1)); }); set(c2_14738, NM(27), t12113, SITE(7716)); t12113; });
(void)({ const Value t12114 = c2_14738; ({ const Value t12115[] = {p_14776}; invoke(t12114, NM(204), SITE(7717), t12115, uint32_t(1)); }); });
if ((m3_14742 > 6.0)) {
{
(void)({ const Value t12116 = low9_14758; set(c2_14738, NM(289), t12116, SITE(7718)); t12116; });
(void)({ const double t12117 = (num(al_14755) * 0.6); set(c2_14738, NM(30), Value(t12117), SITE(7719)); t12117; });
(void)({ const double t12118 = (w_14753 * 0.7); set(c2_14738, NM(290), Value(t12118), SITE(7720)); t12118; });
(void)({ const Value t12119 = c2_14738; ({ const Value t12120[] = {p_14776}; invoke(t12119, NM(291), SITE(7721), t12120, uint32_t(1)); }); });
(void)({ const Value t12121 = al_14755; set(c2_14738, NM(30), t12121, SITE(7722)); t12121; });
}
}
}
}
}
}
}
if (truthy(({ const Value t12123 = ({ const Value t12122 = get(o_14739, NM(544), SITE(7723)); !truthy(t12122) ? t12122 : get(q2_14749, NM(129), SITE(7724)); }); !truthy(t12123) ? t12123 : Value((m3_14742 > 4.0)); }))) {
{
Value T6_14779 = ({ const Value t12124 = get(q2_14749, NM(227), SITE(7725)); truthy(t12124) ? t12124 : Value(1.5); }); bool box11_14780 = less(T6_14779, Value(2.6), 1); Value g_14781 = ({ const Value t12125 = c2_14738; ({ const Value t12126[] = {Value(0.0), T6_14779, Value(0.0), Value(0.25)}; invoke(t12125, NM(301), SITE(7726), t12126, uint32_t(4)); }); });
for (Walk t12127((box11_14780 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t12127.next();) { const Value t12128 = listOf(t12127.now()); Value t_14782 = element(t12128, 0.0); Value a3_14783 = element(t12128, 1.0);
(void)({ const Value t12129 = g_14781; ({ const Value t12130[] = {t_14782, glue({TX(218), get(o_14739, NM(544), SITE(7727)), TX(1), a3_14783, TX(22)})}; invoke(t12129, NM(45), SITE(7728), t12130, uint32_t(2)); }); });
}
for (Walk t12131((box11_14780 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t12131.next();) { const Value t12132 = listOf(t12131.now()); Value t_14784 = element(t12132, 0.0); Value a3_14785 = element(t12132, 1.0);
(void)({ const Value t12133 = g_14781; ({ const Value t12134[] = {t_14784, glue({TX(363), a3_14785, TX(22)})}; invoke(t12133, NM(45), SITE(7729), t12134, uint32_t(2)); }); });
}
(void)({ const Value t12135 = g_14781; set(c2_14738, NM(27), t12135, SITE(7730)); t12135; });
(void)({ const Value t12136 = c2_14738; ({ const Value t12137[] = {get(q2_14749, NM(129), SITE(7731))}; invoke(t12136, NM(204), SITE(7732), t12137, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12139 = ({ const Value t12138 = get(o_14739, NM(827), SITE(7733)); !truthy(t12138) ? t12138 : get(q2_14749, NM(129), SITE(7734)); }); !truthy(t12139) ? t12139 : Value((m3_14742 > 4.0)); }))) {
for (Walk t12140((truthy(n3_14748) ? ({ const Value t12141 = get(o_14739, NM(828), SITE(7735)); truthy(t12141) ? t12141 : get(o_14739, NM(827), SITE(7736)); }) : get(o_14739, NM(827), SITE(7737)))); t12140.next();) { Value l_14786 = t12140.now();
(void)({ Value t12143 = get(q2_14749, NM(129), SITE(7738)); double t12144 = ({ Value t12142 = get(l_14786, NM(7), SITE(7739)); (num(t12142) * num((truthy(get(l_14786, NM(544), SITE(7741))) ? Value(1.0) : get(o_14739, NM(370), SITE(7740))))); }); Value t12145 = get(l_14786, NM(8), SITE(7742)); Value t12146 = get(l_14786, NM(186), SITE(7743)); f153(c2_14738, t12143, (w_14753 * 1.5), Value(t12144), t12145, t12146, (num(al_14755) * num(get(l_14786, NM(152), SITE(7744))))); });
}
}
(void)({ const Value t12147 = side8_14760; set(c2_14738, NM(289), t12147, SITE(7745)); t12147; });
if (truthy(({ const Value t12148 = get(o_14739, NM(827), SITE(7746)); !truthy(t12148) ? t12148 : Value((m3_14742 > 4.0)); }))) {
(void)f894(get(q2_14749, NM(129), SITE(7747)), null, 0.8, MISSING, c2_14738, al_14755, w_14753);
}
if (truthy(({ const Value t12149 = get(o_14739, NM(829), SITE(7748)); !truthy(t12149) ? t12149 : Value(!truthy(n3_14748)); }))) {
(void)f899(c2_14738, o_14739, q2_14749, al_14755, w_14753);
}
if (truthy(({ const Value t12150 = get(q2_14749, NM(830), SITE(7749)); !truthy(t12150) ? t12150 : Value(!truthy(get(q2_14749, NM(294), SITE(7750)))); }))) {
(void)f894(get(q2_14749, NM(830), SITE(7751)), tone3_14744, 0.8, MISSING, c2_14738, al_14755, w_14753);
}
if (truthy(get(q2_14749, NM(831), SITE(7752)))) {
{
(void)({ const Value t12151 = c2_14738; invoke(t12151, NM(35), SITE(7753), nullptr, uint32_t(0)); });
(void)({ const Value t12152 = c2_14738; ({ const Value t12153[] = {get(q2_14749, NM(129), SITE(7754))}; invoke(t12152, NM(121), SITE(7755), t12153, uint32_t(1)); }); });
(void)({ const Value t12155 = ({ const Value t12154 = get(o_14739, NM(826), SITE(7756)); truthy(t12154) ? t12154 : metal_14761; }); set(c2_14738, NM(27), t12155, SITE(7757)); t12155; });
(void)({ const double t12156 = (num(al_14755) * 0.8); set(c2_14738, NM(30), Value(t12156), SITE(7758)); t12156; });
(void)({ const Value t12157 = c2_14738; ({ const Value t12158[] = {get(q2_14749, NM(831), SITE(7759))}; invoke(t12157, NM(204), SITE(7760), t12158, uint32_t(1)); }); });
if (truthy(get(q2_14749, NM(832), SITE(7761)))) {
{
(void)({ const Value t12159 = metal_14761; set(c2_14738, NM(27), t12159, SITE(7762)); t12159; });
(void)({ const double t12160 = (num(al_14755) * 0.4); set(c2_14738, NM(30), Value(t12160), SITE(7763)); t12160; });
(void)({ const Value t12161 = c2_14738; ({ const Value t12162[] = {get(q2_14749, NM(832), SITE(7764))}; invoke(t12161, NM(204), SITE(7765), t12162, uint32_t(1)); }); });
}
}
(void)({ const Value t12163 = c2_14738; invoke(t12163, NM(40), SITE(7766), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14749, NM(417), SITE(7767)))) {
{
(void)({ const Value t12164 = c2_14738; invoke(t12164, NM(35), SITE(7768), nullptr, uint32_t(0)); });
if (truthy(get(q2_14749, NM(129), SITE(7769)))) {
(void)({ const Value t12165 = c2_14738; ({ const Value t12166[] = {get(q2_14749, NM(129), SITE(7770))}; invoke(t12165, NM(121), SITE(7771), t12166, uint32_t(1)); }); });
}
(void)({ const Value t12168 = ({ const Value t12167 = get(o_14739, NM(417), SITE(7772)); truthy(t12167) ? t12167 : metal_14761; }); set(c2_14738, NM(27), t12168, SITE(7773)); t12168; });
(void)({ const double t12169 = (num(al_14755) * (truthy(get(o_14739, NM(417), SITE(7774))) ? 1.0 : 0.35)); set(c2_14738, NM(30), Value(t12169), SITE(7775)); t12169; });
(void)({ const Value t12170 = c2_14738; ({ const Value t12171[] = {get(q2_14749, NM(417), SITE(7776))}; invoke(t12170, NM(204), SITE(7777), t12171, uint32_t(1)); }); });
(void)({ const Value t12172 = c2_14738; invoke(t12172, NM(40), SITE(7778), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12177 = ({ const Value t12174 = get(q2_14749, NM(311), SITE(7779)); !truthy(t12174) ? t12174 : Value(!({ Value t12173 = get(o_14739, NM(152), SITE(7780)); isIn(t12173, G.RIDER_1660); })); }); !truthy(t12177) ? t12177 : Value(!truthy(({ const Value t12175 = G.FOLK_1691; ({ const Value t12176[] = {get(o_14739, NM(152), SITE(7781))}; invoke(t12175, NM(84), SITE(7782), t12176, uint32_t(1)); }); }))); }))) {
(void)({ Value t12179 = get(q2_14749, NM(311), SITE(7783)); f894(t12179, ({ const Value t12178 = get(o_14739, NM(826), SITE(7784)); truthy(t12178) ? t12178 : tone3_14744; }), 0.9, MISSING, c2_14738, al_14755, w_14753); });
}
if (truthy(({ const Value t12180 = get(q2_14749, NM(830), SITE(7785)); !truthy(t12180) ? t12180 : get(q2_14749, NM(294), SITE(7786)); }))) {
(void)f894(get(q2_14749, NM(830), SITE(7787)), tone3_14744, 0.6, MISSING, c2_14738, al_14755, w_14753);
}
if (truthy(({ const Value t12181 = get(q2_14749, NM(127), SITE(7788)); !truthy(t12181) ? t12181 : Value((m3_14742 > 4.0)); }))) {
{
Value S44_14787 = ({ const bool t12185 = (!truthy(n3_14748) && !truthy(({ const Value t12182[] = {get(o_14739, NM(152), SITE(7789))}; call(G.manned_1659, undefined, t12182, uint32_t(1)); }))); !t12185 ? Value(t12185) : ({ const Value t12183[] = {({ const Value t12184[] = {q2_14749, get(o_14739, NM(152), SITE(7790))}; call(G.nameOf_1689, undefined, t12184, uint32_t(2)); }), q2_14749}; call(G.closed_654, undefined, t12183, uint32_t(2)); }); }); Value T6_14788 = (truthy(S44_14787) ? Value(({ Value t12186 = get(q2_14749, NM(227), SITE(7791)); Jmin(num(t12186), (num(add((truthy(element(S44_14787, 7.0)) ? element(element(S44_14787, 7.0), 0.0) : element(S44_14787, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t12187 = get(q2_14749, NM(227), SITE(7792)); truthy(t12187) ? t12187 : Value(1.5); })); Value g_14789 = ({ const Value t12188 = c2_14738; ({ const Value t12189[] = {Value(0.0), T6_14788, Value(0.0), Value((truthy(S44_14787) ? (num(T6_14788) - 0.73) : (num(T6_14788) * 0.5)))}; invoke(t12188, NM(301), SITE(7793), t12189, uint32_t(4)); }); });
for (Walk t12190(G.PANE_711); t12190.next();) { const Value t12191 = listOf(t12190.now()); Value t_14790 = element(t12191, 0.0); Value h5_14791 = element(t12191, 1.0);
(void)({ const Value t12192 = g_14789; ({ const Value t12193[] = {t_14790, ({ const Value t12194[] = {h5_14791}; call(night_2_14757, undefined, t12194, uint32_t(1)); })}; invoke(t12192, NM(45), SITE(7794), t12193, uint32_t(2)); }); });
}
(void)({ const Value t12195 = g_14789; set(c2_14738, NM(27), t12195, SITE(7795)); t12195; });
(void)({ const Value t12196 = c2_14738; ({ const Value t12197[] = {get(q2_14749, NM(127), SITE(7796))}; invoke(t12196, NM(204), SITE(7797), t12197, uint32_t(1)); }); });
if (truthy(({ const Value t12199 = ({ const Value t12198 = S44_14787; !truthy(t12198) ? t12198 : Value((m3_14742 > 14.0)); }); !truthy(t12199) ? t12199 : Value(!truthy(get(o_14739, NM(172), SITE(7798)))); }))) {
(void)({ Value t12201 = get(q2_14749, NM(127), SITE(7799)); f220(c2_14738, t12201, ({ const Value t12200[] = {get(q2_14749, NM(833), SITE(7800)), S44_14787, Value(false)}; call(G.fromSide_666, undefined, t12200, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14742 > 8.0)) {
{
(void)f876(c2_14738, q2_14749, night_2_14757, o_14739);
if (!truthy(n3_14748)) {
(void)({ Value t12202 = get(o_14739, NM(152), SITE(7801)); Value t12203 = get(o_14739, NM(204), SITE(7802)); f877(c2_14738, t12202, night_2_14757, t12203, w_14753, equal(q2_14749, G.CAB_1673)); });
}
}
}
if ((!truthy(n3_14748) && ({ Value t12204 = get(o_14739, NM(152), SITE(7803)); isIn(t12204, G.RIDER_1660); }))) {
(void)f882(c2_14738, o_14739, night_2_14757, low9_14758, w_14753, m3_14742);
}
if (truthy(({ const Value t12205 = get(q2_14749, NM(117), SITE(7804)); !truthy(t12205) ? t12205 : Value((m3_14742 > 5.0)); }))) {
(void)f894(get(q2_14749, NM(117), SITE(7805)), null, 0.7, 0.5, c2_14738, al_14755, w_14753);
}
if (truthy(({ const Value t12210 = ({ const Value t12208 = ({ const bool t12206 = !truthy(n3_14748); !t12206 ? Value(t12206) : get(o_14739, NM(834), SITE(7806)); }); !truthy(t12208) ? t12208 : ({ const Value t12207 = get(q2_14749, NM(835), SITE(7807)); truthy(t12207) ? t12207 : get(q2_14749, NM(491), SITE(7808)); }); }); !truthy(t12210) ? t12210 : ({ Value t12209 = G.LOADS_1688; element(t12209, get(o_14739, NM(834), SITE(7809))); }); }))) {
{
(void)({ const Value t12211 = c2_14738; invoke(t12211, NM(119), SITE(7810), nullptr, uint32_t(0)); });
Value R6_14792 = ({ const Value t12212 = get(q2_14749, NM(835), SITE(7811)); truthy(t12212) ? t12212 : get(q2_14749, NM(491), SITE(7812)); }); Value solid3_14793 = ({ const Value t12213 = G.LOADS_1688; const Value t12214 = element(t12213, get(o_14739, NM(834), SITE(7813))); ({ const Value t12215[] = {c2_14738, element(R6_14792, 0.0), element(R6_14792, 1.0), ({ const Value t12216 = element(R6_14792, 2.0); !t12216.none() ? t12216 : get(q2_14749, NM(227), SITE(7814)); })}; call(t12214, t12213, t12215, uint32_t(4)); }); });
if (truthy(solid3_14793)) {
{
(void)({ const Value t12217 = (equal(get(o_14739, NM(834), SITE(7815)), TX(700)) ? TX(699) : tone3_14744); set(c2_14738, NM(27), t12217, SITE(7816)); t12217; });
(void)({ const Value t12218 = c2_14738; invoke(t12218, NM(204), SITE(7817), nullptr, uint32_t(0)); });
}
}
(void)({ const double t12219 = (w_14753 * 0.85); set(c2_14738, NM(290), Value(t12219), SITE(7818)); t12219; });
(void)({ const Value t12220 = get(o_14739, NM(49), SITE(7819)); set(c2_14738, NM(289), t12220, SITE(7820)); t12220; });
(void)({ const double t12221 = (num(al_14755) * 0.9); set(c2_14738, NM(30), Value(t12221), SITE(7821)); t12221; });
(void)({ const Value t12222 = c2_14738; invoke(t12222, NM(291), SITE(7822), nullptr, uint32_t(0)); });
(void)({ const Value t12223 = al_14755; set(c2_14738, NM(30), t12223, SITE(7823)); t12223; });
}
}
double px3_14762 = (1.0 / m3_14742);
if (truthy(({ const Value t12227 = ({ const Value t12226 = ({ const Value t12224 = get(o_14739, NM(489), SITE(7824)); !truthy(t12224) ? t12224 : Value((m3_14742 > 5.0)); }); !truthy(t12226) ? t12226 : Value((({ Value t12225 = get(q2_14749, NM(166), SITE(7825)); (num(t12225) - num(get(q2_14749, NM(158), SITE(7826)))); }) > 6.4)); }); !truthy(t12227) ? t12227 : Value(!truthy(get(q2_14749, NM(162), SITE(7827)))); }))) {
{ Value e_14799 = add(get(q2_14749, NM(158), SITE(7828)), Value(1.1)); double k_14800 = Jround(((({ Value t12229 = get(q2_14749, NM(166), SITE(7829)); (num(t12229) - num(get(q2_14749, NM(158), SITE(7830)))); }) - 2.2) / 2.9)); double j_14801 = 0.0;
for (; (j_14801 <= k_14800); (j_14801 = (j_14801 + 1.0))) {
(void)f897(add(e_14799, Value((({ double t12231 = j_14801; (t12231 * (({ Value t12230 = get(q2_14749, NM(166), SITE(7831)); (num(t12230) - num(get(q2_14749, NM(158), SITE(7832)))); }) - 2.2)); }) / k_14800))), Value(1.02), TX(701), 1.8, 1.4, c2_14738, px3_14762);
} }
}
if (truthy(({ const Value t12233 = get(q2_14749, NM(394), SITE(7833)); !truthy(t12233) ? t12233 : Value(({ double t12232 = n3_14748; (t12232 == (num(lengthOf(list5_14745, SITE(7834))) - 1.0)); })); }))) {
{
if (truthy(get(o_14739, NM(392), SITE(7835)))) {
(void)({ Value t12234 = element(get(q2_14749, NM(394), SITE(7836)), 0.0); f892(c2_14738, t12234, element(get(q2_14749, NM(394), SITE(7837)), 1.0), Jmax(0.3, (8.5 / m3_14742)), TX(702)); });
}
if (truthy(({ const Value t12238 = ({ const Value t12235 = get(o_14739, NM(392), SITE(7838)); truthy(t12235) ? t12235 : get(o_14739, NM(489), SITE(7839)); }); truthy(t12238) ? t12238 : Value(!truthy(({ const bool t12237 = (m3_14742 > 8.0); !t12237 ? Value(t12237) : ({ const Value t12236[] = {q2_14749}; call(G.glazed_1644, undefined, t12236, uint32_t(1)); }); }))); }))) {
(void)({ Value t12239 = add(element(get(q2_14749, NM(394), SITE(7840)), 0.0), Value(px3_14762)); Value t12240 = element(get(q2_14749, NM(394), SITE(7841)), 1.0); Value t12241 = (truthy(get(o_14739, NM(392), SITE(7843))) ? TX(349) : (truthy(get(o_14739, NM(489), SITE(7842))) ? TX(703) : TX(704))); double t12242 = (truthy(get(o_14739, NM(392), SITE(7844))) ? 2.8 : 2.0); f897(t12239, t12240, t12241, t12242, Jmax((truthy(get(o_14739, NM(392), SITE(7845))) ? 3.4 : 2.0), (0.16 * m3_14742)), c2_14738, px3_14762); });
}
if (truthy(get(o_14739, NM(836), SITE(7846)))) {
{
Value y_14802 = ({ Value t12245 = element(get(q2_14749, NM(394), SITE(7847)), 1.0); add(t12245, Value((truthy(({ const Value t12244 = get(q2_14749, NM(129), SITE(7848)); !truthy(t12244) ? t12244 : ({ const Value t12243[] = {q2_14749}; call(G.glazed_1644, undefined, t12243, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f892(c2_14738, element(get(q2_14749, NM(394), SITE(7849)), 0.0), y_14802, Jmax(0.22, (6.0 / m3_14742)), TX(705));
(void)f897(add(element(get(q2_14749, NM(394), SITE(7850)), 0.0), Value(px3_14762)), y_14802, TX(706), 3.0, 2.8, c2_14738, px3_14762);
}
}
if (truthy(get(o_14739, NM(136), SITE(7851)))) {
(void)({ Value t12246 = add(element(get(q2_14749, NM(394), SITE(7852)), 0.0), Value((px3_14762 * 0.6))); double t12247 = Jmax(0.45, (num(element(get(q2_14749, NM(394), SITE(7853)), 1.0)) - 0.28)); f897(t12246, Value(t12247), get(o_14739, NM(136), SITE(7854)), 1.6, 2.4, c2_14738, px3_14762); });
}
}
}
if (truthy(({ const bool t12248 = !truthy(n3_14748); !t12248 ? Value(t12248) : get(q2_14749, NM(133), SITE(7855)); }))) {
{
if (truthy(get(o_14739, NM(399), SITE(7856)))) {
(void)({ Value t12249 = element(get(q2_14749, NM(133), SITE(7857)), 0.0); f892(c2_14738, t12249, element(get(q2_14749, NM(133), SITE(7858)), 1.0), Jmax(0.55, (13.0 / m3_14742)), TX(707)); });
}
if (truthy(({ const Value t12250 = get(o_14739, NM(489), SITE(7859)); truthy(t12250) ? t12250 : get(o_14739, NM(399), SITE(7860)); }))) {
(void)({ Value t12251 = element(get(q2_14749, NM(133), SITE(7861)), 0.0); Value t12252 = element(get(q2_14749, NM(133), SITE(7862)), 1.0); Value t12253 = (truthy(get(o_14739, NM(399), SITE(7863))) ? TX(309) : TX(708)); double t12254 = (truthy(get(o_14739, NM(399), SITE(7864))) ? 4.0 : 2.6); f897(t12251, t12252, t12253, t12254, (truthy(get(o_14739, NM(399), SITE(7865))) ? 4.0 : 2.8), c2_14738, px3_14762); });
}
if (truthy(get(o_14739, NM(836), SITE(7866)))) {
{
(void)({ double t12255 = (num(element(get(q2_14749, NM(133), SITE(7867)), 0.0)) - 0.12); f892(c2_14738, Value(t12255), Value((num(element(get(q2_14749, NM(133), SITE(7868)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14742)), TX(705)); });
(void)({ double t12256 = (num(element(get(q2_14749, NM(133), SITE(7869)), 0.0)) - 0.12); f897(Value(t12256), Value((num(element(get(q2_14749, NM(133), SITE(7870)), 1.0)) - 0.14)), TX(706), 3.0, 2.8, c2_14738, px3_14762); });
}
}
if (truthy(get(q2_14749, NM(396), SITE(7871)))) {
(void)({ Value t12257 = element(get(q2_14749, NM(396), SITE(7872)), 0.0); Value t12258 = element(get(q2_14749, NM(396), SITE(7873)), 1.0); f897(t12257, t12258, ((Jmod((num(get(o_14739, NM(507), SITE(7874))) * 2.0), 1.0) < 0.4) ? TX(709) : TX(710)), 3.2, 2.6, c2_14738, px3_14762); });
}
}
}
(void)({ const Value t12259 = c2_14738; invoke(t12259, NM(40), SITE(7875), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t12260 = c2_14738; invoke(t12260, NM(40), SITE(7876), nullptr, uint32_t(0)); });
return undefined;
}
// inside5 53057
Value f927(Value p_15068, Value q2_15069) { 
double a2_15070 = ({ double t12952 = ({ Value t12950 = get(p_15068, NM(103), SITE(8438)); (num(t12950) - num(get(p_15068, NM(140), SITE(8439)))); }); Jmax(t12952, ({ Value t12951 = get(q2_15069, NM(103), SITE(8440)); (num(t12951) - num(get(q2_15069, NM(140), SITE(8441)))); })); }); double b_15071 = ({ Value t12955 = ({ Value t12953 = get(p_15068, NM(103), SITE(8442)); add(t12953, get(p_15068, NM(140), SITE(8443))); }); Jmin(num(t12955), num(({ Value t12954 = get(q2_15069, NM(103), SITE(8444)); add(t12954, get(q2_15069, NM(140), SITE(8445))); }))); });
if ((b_15071 <= a2_15070)) {
return null;
}
double ya_15073 = f928(a2_15070, q2_15069, p_15068); double yb_15074 = f928(b_15071, q2_15069, p_15068); double side8_15075 = (((ya_15073 + yb_15074) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(160), {Value((num(({ Value t12956 = get(p_15068, NM(4), SITE(8446)); add(t12956, get(q2_15069, NM(4), SITE(8447))); })) - Jmin((ya_15073 * side8_15075), (yb_15074 * side8_15075)))), Value(side8_15075), Value((b_15071 - a2_15070)), Value(({ Value t12957 = get(q2_15069, NM(103), SITE(8448)); less(t12957, get(p_15068, NM(103), SITE(8449)), 1); }))});
}
// bowl 58265
Value w1009(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
return ({ const Value t14341[] = {listed({listed({Value((num(x_15593) - 0.08)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.06)), Value((num(y_15594) - 0.05))}), listed({Value((num(x_15593) - 0.04)), Value((num(y_15594) - 0.05))})}), ({ const Value t14342[] = {TX(818)}; call(tint4_15585, undefined, t14342, uint32_t(1)); })}; call(area6_15588, undefined, t14341, uint32_t(2)); });
}
// rod 58391
Value w1044(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14480 = listed({listed({Value((num(x_15593) - 0.3)), Value((num(y_15594) - 0.3))}), listed({add(x_15593, Value(0.5)), add(y_15594, Value(1.2))})}); f992(t14480, 0.018, ({ const Value t14479[] = {TX(853)}; call(tint4_15585, undefined, t14479, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 59343
Value w1121(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15697 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15680 = c.fn->held_()[2]; const bool fine2_15689 = truthy(c.fn->held_()[3]); const Value suit2_15694 = c.fn->held_()[4]; const Value pat_15698 = c.fn->held_()[5]; const Value other2_15699 = c.fn->held_()[6]; const Value id_15686 = c.fn->held_()[7]; const Value o_15679 = c.fn->held_()[8]; const double drop4_15721 = num(c.fn->held_()[9]); const bool close3_15691 = truthy(c.fn->held_()[10]); const double m3_15683 = num(c.fn->held_()[11]);   
(void)({ const Value t15649 = base11_15697; set(c2_15674->v, NM(27), t15649, SITE(9972)); t15649; });
(void)({ const Value t15650 = c2_15674->v; ({ const Value t15651[] = {get(q2_15680, NM(365), SITE(9973))}; invoke(t15650, NM(204), SITE(9974), t15651, uint32_t(1)); }); });
if (truthy(get(q2_15680, NM(89), SITE(9975)))) {
{
(void)f1113(q2_15680, c2_15674);
(void)({ const Value t15652 = c2_15674->v; invoke(t15652, NM(204), SITE(9976), nullptr, uint32_t(0)); });
}
}
if ((fine2_15689 && !truthy(suit2_15694))) {
{
Value l_15945 = element(G.PAT_1996, pat_15698);
if (truthy(({ const Value t15654 = ({ const Value t15653 = l_15945; truthy(t15653) ? t15653 : get(q2_15680, NM(1036), SITE(9977)); }); truthy(t15654) ? t15654 : get(q2_15680, NM(1037), SITE(9978)); }))) {
{
(void)({ const Value t15655 = c2_15674->v; invoke(t15655, NM(35), SITE(9979), nullptr, uint32_t(0)); });
(void)({ const Value t15656 = c2_15674->v; ({ const Value t15657[] = {get(q2_15680, NM(365), SITE(9980))}; invoke(t15656, NM(121), SITE(9981), t15657, uint32_t(1)); }); });
if (truthy(l_15945)) {
{
(void)({ Value t15660 = c2_15674->v; ({ const Value t15659 = ((equal(pat_15698, TX(952)) || equal(pat_15698, TX(953))) ? ({ const Value t15658[] = {base11_15697, other2_15699, Value(0.8)}; call(G.blend3_1968, undefined, t15658, uint32_t(3)); }) : other2_15699); set(t15660, NM(27), t15659, SITE(9982)); t15659; }); });
if (truthy(get(q2_15680, NM(1003), SITE(9983)))) {
(void)({ Value t15664 = c2_15674->v; ({ const Value t15663 = ({ const Value t15661[] = {({ const Value t15662[] = {base11_15697, TX(954), Value(0.3)}; call(G.blend3_1968, undefined, t15662, uint32_t(3)); }), other2_15699, Value(0.12)}; call(G.blend3_1968, undefined, t15661, uint32_t(3)); }); set(t15664, NM(27), t15663, SITE(9984)); t15663; }); });
}
(void)({ const Value t15665 = c2_15674->v; ({ const Value t15666[] = {element(l_15945, ({ const Value t15667[] = {Value(({ Value t15669 = ({ const Value t15668[] = {id_15686, Value(43.0)}; call(G.hash_268, undefined, t15668, uint32_t(2)); }); (num(t15669) * num(lengthOf(l_15945, SITE(9985)))); }))}; call(G.floor2_1962, undefined, t15667, uint32_t(1)); }))}; invoke(t15665, NM(204), SITE(9986), t15666, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15680, NM(1037), SITE(9987)))) {
{
(void)({ const Value t15670 = TX(955); set(c2_15674->v, NM(27), t15670, SITE(9988)); t15670; });
(void)({ const Value t15671 = c2_15674->v; ({ const Value t15672[] = {element(get(G.PAT_1996, NM(1037), SITE(9989)), 0.0)}; invoke(t15671, NM(204), SITE(9990), t15672, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15680, NM(1036), SITE(9991)))) {
{
(void)({ const Value t15673 = c2_15674->v; invoke(t15673, NM(119), SITE(9992), nullptr, uint32_t(0)); });
(void)({ const Value t15674 = c2_15674->v; ({ const Value t15675[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1953)}; invoke(t15674, NM(324), SITE(9993), t15675, uint32_t(7)); }); });
(void)({ Value t15680 = c2_15674->v; ({ const Value t15679 = (truthy(get(o_15679, NM(168), SITE(9997))) ? ({ const Value t15676 = o_15679; ({ const Value t15677[] = {get(q2_15680, NM(1036), SITE(9994))}; invoke(t15676, NM(168), SITE(9995), t15677, uint32_t(1)); }); }) : ({ const Value t15678[] = {base11_15697, get(q2_15680, NM(1036), SITE(9996)), Value(0.8)}; call(G.blend3_1968, undefined, t15678, uint32_t(3)); })); set(t15680, NM(27), t15679, SITE(9998)); t15679; }); });
(void)({ const Value t15681 = c2_15674->v; invoke(t15681, NM(204), SITE(9999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15682 = c2_15674->v; invoke(t15682, NM(40), SITE(10000), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15689) {
{
Value G23_15946 = ({ const Value t15683 = c2_15674->v; ({ const Value t15684[] = {Value(0.0), Value((1.05 - drop4_15721)), Value(0.0), Value(0.12)}; invoke(t15683, NM(301), SITE(10001), t15684, uint32_t(4)); }); });
(void)({ const Value t15685 = G23_15946; ({ const Value t15686[] = {Value(0.0), TX(956)}; invoke(t15685, NM(45), SITE(10002), t15686, uint32_t(2)); }); });
(void)({ const Value t15687 = G23_15946; ({ const Value t15688[] = {Value(0.3), TX(957)}; invoke(t15687, NM(45), SITE(10003), t15688, uint32_t(2)); }); });
(void)({ const Value t15689 = G23_15946; ({ const Value t15690[] = {Value(0.42), TX(921)}; invoke(t15689, NM(45), SITE(10004), t15690, uint32_t(2)); }); });
(void)({ const Value t15691 = G23_15946; ({ const Value t15692[] = {Value(1.0), TX(958)}; invoke(t15691, NM(45), SITE(10005), t15692, uint32_t(2)); }); });
(void)({ const Value t15693 = G23_15946; set(c2_15674->v, NM(27), t15693, SITE(10006)); t15693; });
(void)({ const Value t15694 = c2_15674->v; ({ const Value t15695[] = {get(q2_15680, NM(365), SITE(10007))}; invoke(t15694, NM(204), SITE(10008), t15695, uint32_t(1)); }); });
}
}
if (close3_15691) {
{
(void)({ const Value t15696 = TX(959); set(c2_15674->v, NM(289), t15696, SITE(10009)); t15696; });
(void)({ Value t15699 = c2_15674->v; ({ const Value t15698 = ({ const Value t15697[] = {Value(0.011), Value((0.7 / m3_15683))}; call(G.max5_1957, undefined, t15697, uint32_t(2)); }); set(t15699, NM(290), t15698, SITE(10010)); t15698; }); });
(void)({ const Value t15700 = c2_15674->v; invoke(t15700, NM(119), SITE(10011), nullptr, uint32_t(0)); });
(void)({ const Value t15701 = c2_15674->v; ({ const Value t15702[] = {add(element(get(q2_15680, NM(246), SITE(10012)), 0.0), Value(0.2)), Value((num(element(get(q2_15680, NM(246), SITE(10013)), 1.0)) - 0.14))}; invoke(t15701, NM(326), SITE(10014), t15702, uint32_t(2)); }); });
(void)({ const Value t15703 = c2_15674->v; ({ const Value t15704[] = {add(element(get(q2_15680, NM(246), SITE(10015)), 0.0), Value(0.2)), add(element(get(q2_15680, NM(246), SITE(10016)), 1.0), Value(0.06)), add(element(get(q2_15680, NM(246), SITE(10017)), 0.0), Value(0.08)), add(element(get(q2_15680, NM(246), SITE(10018)), 1.0), Value(0.12))}; invoke(t15703, NM(327), SITE(10019), t15704, uint32_t(4)); }); });
(void)({ const Value t15705 = c2_15674->v; ({ const Value t15706[] = {Value((num(element(get(q2_15680, NM(249), SITE(10020)), 0.0)) - 0.13)), add(element(get(q2_15680, NM(249), SITE(10021)), 1.0), Value(0.06))}; invoke(t15705, NM(326), SITE(10022), t15706, uint32_t(2)); }); });
(void)({ const Value t15707 = c2_15674->v; ({ const Value t15708[] = {Value((num(element(get(q2_15680, NM(249), SITE(10023)), 0.0)) - 0.1)), add(element(get(q2_15680, NM(249), SITE(10024)), 1.0), Value(0.24)), add(element(get(q2_15680, NM(249), SITE(10025)), 0.0), Value(0.02)), add(element(get(q2_15680, NM(249), SITE(10026)), 1.0), Value(0.34))}; invoke(t15707, NM(327), SITE(10027), t15708, uint32_t(4)); }); });
if (!truthy(get(q2_15680, NM(1019), SITE(10028)))) {
{
(void)({ const Value t15709 = c2_15674->v; ({ const Value t15710[] = {Value((num(element(get(q2_15680, NM(249), SITE(10029)), 0.0)) - 0.16)), Value((num(element(get(q2_15680, NM(249), SITE(10030)), 1.0)) - 0.06))}; invoke(t15709, NM(326), SITE(10031), t15710, uint32_t(2)); }); });
(void)({ const Value t15711 = c2_15674->v; ({ const Value t15712[] = {Value(0.0), Value((num(element(get(q2_15680, NM(249), SITE(10032)), 1.0)) - 0.06)), add(element(get(q2_15680, NM(246), SITE(10033)), 0.0), Value(0.26)), add(element(get(q2_15680, NM(249), SITE(10034)), 1.0), Value(0.04))}; invoke(t15711, NM(327), SITE(10035), t15712, uint32_t(4)); }); });
}
}
(void)({ const Value t15713 = c2_15674->v; invoke(t15713, NM(291), SITE(10036), nullptr, uint32_t(0)); });
if (truthy(get(q2_15680, NM(1019), SITE(10037)))) {
{
(void)({ const Value t15714 = c2_15674->v; invoke(t15714, NM(119), SITE(10038), nullptr, uint32_t(0)); });
{ double i_15947 = 0.0;
for (; (i_15947 < 26.0); (i_15947 = (i_15947 + 1.0))) {
{
double X_15948 = ((-0.56) + (1.08 * num(({ const Value t15716[] = {Value(9.0), Value(i_15947)}; call(G.hash_268, undefined, t15716, uint32_t(2)); })))); double Y_15949 = (0.5 + (0.5 * num(({ const Value t15717[] = {Value(11.0), Value(i_15947)}; call(G.hash_268, undefined, t15717, uint32_t(2)); })))); double r4_15950 = 0.034;
(void)({ const Value t15718 = c2_15674->v; ({ const Value t15719[] = {Value((X_15948 - r4_15950)), Value(Y_15949)}; invoke(t15718, NM(326), SITE(10039), t15719, uint32_t(2)); }); });
(void)({ const Value t15720 = c2_15674->v; ({ const Value t15721[] = {Value(X_15948), Value((Y_15949 - (r4_15950 * 1.3))), Value((X_15948 + r4_15950)), Value(Y_15949)}; invoke(t15720, NM(327), SITE(10040), t15721, uint32_t(4)); }); });
}
} }
(void)({ const Value t15722 = c2_15674->v; invoke(t15722, NM(291), SITE(10041), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15680, NM(1038), SITE(10042)))) {
{
(void)({ const Value t15723 = c2_15674->v; invoke(t15723, NM(119), SITE(10043), nullptr, uint32_t(0)); });
{ double i_15951 = 0.0;
for (; (i_15951 < 16.0); (i_15951 = (i_15951 + 1.0))) {
{
double X_15952 = ((-0.75) + (i_15951 * 0.085));
(void)({ const Value t15725 = c2_15674->v; ({ const Value t15726[] = {Value(X_15952), Value((1.0 + (0.02 * num(({ const Value t15727[] = {Value(i_15951), Value(3.0)}; call(G.hash_268, undefined, t15727, uint32_t(2)); })))))}; invoke(t15725, NM(326), SITE(10044), t15726, uint32_t(2)); }); });
(void)({ const Value t15728 = c2_15674->v; ({ const Value t15729[] = {Value((X_15952 - 0.05)), Value((1.06 + ({ double t15731 = (less(get(q2_15680, NM(1038), SITE(10045)), Value(1.0), 1) ? 0.07 : 0.0); (t15731 * num(({ const Value t15730[] = {Value(i_15951), Value(4.0)}; call(G.hash_268, undefined, t15730, uint32_t(2)); }))); })))}; invoke(t15728, NM(276), SITE(10046), t15729, uint32_t(2)); }); });
}
} }
(void)({ const Value t15732 = c2_15674->v; invoke(t15732, NM(291), SITE(10047), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// eyeAt 59565
Value w1126(const Call& c) { Globals& G = *now_; (void)c;   const bool near14_15690 = truthy(c.fn->held_()[0]); const double px3_15684 = num(c.fn->held_()[1]); const bool blink2_15707 = truthy(c.fn->held_()[2]); Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15701 = c.fn->held_()[4]; const Value hcol_15700 = c.fn->held_()[5]; const Value iris_15987 = c.fn->held_()[6]; const Value q2_15680 = c.fn->held_()[7];  Value X_15991 = c[0]; Value Y_15992 = c[1]; Value r4_15993 = c[2]; 
if ((!near14_15690 && (px3_15684 < 20.0))) {
return undefined;
}
if (blink2_15707) {
{
(void)({ const Value t16076 = c2_15674->v; invoke(t16076, NM(119), SITE(10295), nullptr, uint32_t(0)); });
(void)({ const Value t16077 = c2_15674->v; ({ const Value t16078[] = {Value((num(X_15991) - num(r4_15993))), Y_15992}; invoke(t16077, NM(326), SITE(10296), t16078, uint32_t(2)); }); });
(void)({ const Value t16079 = c2_15674->v; ({ const Value t16080[] = {add(X_15991, r4_15993), Value((num(Y_15992) - (num(r4_15993) * 0.2)))}; invoke(t16079, NM(276), SITE(10297), t16080, uint32_t(2)); }); });
(void)({ const Value t16081 = ink2_15701; set(c2_15674->v, NM(289), t16081, SITE(10298)); t16081; });
(void)({ Value t16083 = c2_15674->v; ({ const double t16082 = (num(r4_15993) * 0.5); set(t16083, NM(290), Value(t16082), SITE(10299)); t16082; }); });
(void)({ const Value t16084 = c2_15674->v; invoke(t16084, NM(291), SITE(10300), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t16085 = c2_15674->v; invoke(t16085, NM(119), SITE(10301), nullptr, uint32_t(0)); });
(void)({ const Value t16086 = c2_15674->v; ({ const Value t16087[] = {X_15991, Y_15992, Value((num(r4_15993) * 1.18)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16086, NM(275), SITE(10302), t16087, uint32_t(5)); }); });
(void)({ Value t16090 = c2_15674->v; ({ const Value t16089 = ({ const Value t16088[] = {hcol_15700, TX(930), Value(0.5)}; call(G.blend3_1968, undefined, t16088, uint32_t(3)); }); set(t16090, NM(27), t16089, SITE(10303)); t16089; }); });
(void)({ const Value t16091 = c2_15674->v; invoke(t16091, NM(204), SITE(10304), nullptr, uint32_t(0)); });
(void)({ const Value t16092 = c2_15674->v; invoke(t16092, NM(119), SITE(10305), nullptr, uint32_t(0)); });
(void)({ const Value t16093 = c2_15674->v; ({ const Value t16094[] = {X_15991, Y_15992, r4_15993, Value(0.0), Value(G.TAU17_1953)}; invoke(t16093, NM(275), SITE(10306), t16094, uint32_t(5)); }); });
(void)({ const Value t16095 = iris_15987; set(c2_15674->v, NM(27), t16095, SITE(10307)); t16095; });
(void)({ const Value t16096 = c2_15674->v; invoke(t16096, NM(204), SITE(10308), nullptr, uint32_t(0)); });
(void)({ const Value t16097 = c2_15674->v; invoke(t16097, NM(119), SITE(10309), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16099 = ({ const Value t16098 = get(q2_15680, NM(786), SITE(10310)); !truthy(t16098) ? t16098 : Value(!truthy(get(q2_15680, NM(1029), SITE(10311)))); }); truthy(t16099) ? t16099 : get(q2_15680, NM(1039), SITE(10312)); }))) {
(void)({ const Value t16100 = c2_15674->v; ({ const Value t16101[] = {X_15991, Y_15992, Value((truthy(get(q2_15680, NM(1039), SITE(10313))) ? (num(r4_15993) * 0.34) : (num(r4_15993) * 0.75))), Value((truthy(get(q2_15680, NM(1039), SITE(10314))) ? (num(r4_15993) * 0.85) : (num(r4_15993) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16100, NM(324), SITE(10315), t16101, uint32_t(7)); }); });
} else {
(void)({ const Value t16102 = c2_15674->v; ({ const Value t16103[] = {X_15991, Y_15992, Value((num(r4_15993) * 0.74)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16102, NM(275), SITE(10316), t16103, uint32_t(5)); }); });
}
(void)({ const Value t16104 = TX(930); set(c2_15674->v, NM(27), t16104, SITE(10317)); t16104; });
(void)({ const Value t16105 = c2_15674->v; invoke(t16105, NM(204), SITE(10318), nullptr, uint32_t(0)); });
if ((px3_15684 > 34.0)) {
{
(void)({ const Value t16106 = c2_15674->v; invoke(t16106, NM(119), SITE(10319), nullptr, uint32_t(0)); });
(void)({ const Value t16107 = c2_15674->v; ({ const Value t16108[] = {add(X_15991, Value((num(r4_15993) * 0.3))), add(Y_15992, Value((num(r4_15993) * 0.4))), Value((num(r4_15993) * 0.28)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16107, NM(275), SITE(10320), t16108, uint32_t(5)); }); });
(void)({ const Value t16109 = TX(984); set(c2_15674->v, NM(27), t16109, SITE(10321)); t16109; });
(void)({ const Value t16110 = c2_15674->v; invoke(t16110, NM(204), SITE(10322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59758
Value w1127(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15700 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15680 = c.fn->held_()[2]; const bool fine2_15689 = truthy(c.fn->held_()[3]); const Value white2_15990 = c.fn->held_()[4]; const Value o_15679 = c.fn->held_()[5]; const Value pat_15698 = c.fn->held_()[6]; const Value other2_15699 = c.fn->held_()[7]; const Value pale2_15702 = c.fn->held_()[8]; const Value base11_15697 = c.fn->held_()[9]; const bool near14_15690 = truthy(c.fn->held_()[10]); const Value suit2_15694 = c.fn->held_()[11];   
(void)({ const Value t16111 = hcol_15700; set(c2_15674->v, NM(27), t16111, SITE(10323)); t16111; });
(void)({ const Value t16112 = c2_15674->v; ({ const Value t16113[] = {get(q2_15680, NM(552), SITE(10324))}; invoke(t16112, NM(204), SITE(10325), t16113, uint32_t(1)); }); });
if (fine2_15689) {
{
(void)({ const Value t16114 = c2_15674->v; invoke(t16114, NM(35), SITE(10326), nullptr, uint32_t(0)); });
(void)({ const Value t16115 = c2_15674->v; ({ const Value t16116[] = {get(q2_15680, NM(552), SITE(10327))}; invoke(t16115, NM(121), SITE(10328), t16116, uint32_t(1)); }); });
Value dk_16014 = ({ const Value t16117[] = {hcol_15700, TX(904), Value(0.72)}; call(G.blend3_1968, undefined, t16117, uint32_t(3)); });
if (truthy(white2_15990)) {
{
(void)({ Value t16121 = c2_15674->v; ({ const Value t16120 = (truthy(get(o_15679, NM(168), SITE(10330))) ? ({ const Value t16118 = o_15679; ({ const Value t16119[] = {white2_15990}; invoke(t16118, NM(168), SITE(10329), t16119, uint32_t(1)); }); }) : white2_15990); set(t16121, NM(27), t16120, SITE(10331)); t16120; }); });
(void)({ const Value t16122 = c2_15674->v; invoke(t16122, NM(119), SITE(10332), nullptr, uint32_t(0)); });
(void)({ const Value t16123 = c2_15674->v; ({ const Value t16124[] = {Value(0.06), Value(0.14)}; invoke(t16123, NM(326), SITE(10333), t16124, uint32_t(2)); }); });
(void)({ const Value t16125 = c2_15674->v; ({ const Value t16126[] = {Value(0.36), Value(0.06)}; invoke(t16125, NM(276), SITE(10334), t16126, uint32_t(2)); }); });
(void)({ const Value t16127 = c2_15674->v; ({ const Value t16128[] = {Value(0.34), Value((-0.02))}; invoke(t16127, NM(276), SITE(10335), t16128, uint32_t(2)); }); });
(void)({ const Value t16129 = c2_15674->v; ({ const Value t16130[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t16129, NM(327), SITE(10336), t16130, uint32_t(4)); }); });
(void)({ const Value t16131 = c2_15674->v; invoke(t16131, NM(277), SITE(10337), nullptr, uint32_t(0)); });
(void)({ const Value t16132 = c2_15674->v; invoke(t16132, NM(204), SITE(10338), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15698, TX(910)) && less(element(({ const Value t16133[] = {hcol_15700}; call(G.rgb6_1966, undefined, t16133, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t16134 = other2_15699; set(c2_15674->v, NM(27), t16134, SITE(10339)); t16134; });
(void)({ const Value t16135 = c2_15674->v; invoke(t16135, NM(119), SITE(10340), nullptr, uint32_t(0)); });
(void)({ const Value t16136 = c2_15674->v; ({ const Value t16137[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16136, NM(324), SITE(10341), t16137, uint32_t(7)); }); });
(void)({ const Value t16138 = c2_15674->v; invoke(t16138, NM(204), SITE(10342), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16139 = get(q2_15680, NM(1029), SITE(10343)); truthy(t16139) ? t16139 : get(q2_15680, NM(36), SITE(10344)); }))) {
{
(void)({ Value t16142 = c2_15674->v; ({ const Value t16141 = (truthy(get(q2_15680, NM(36), SITE(10345))) ? pale2_15702 : ((equal(pat_15698, TX(910)) || equal(pat_15698, TX(917))) ? ({ const Value t16140[] = {pale2_15702, TX(931), Value(0.45)}; call(G.blend3_1968, undefined, t16140, uint32_t(3)); }) : dk_16014)); set(t16142, NM(27), t16141, SITE(10346)); t16141; }); });
(void)({ const Value t16143 = c2_15674->v; invoke(t16143, NM(119), SITE(10347), nullptr, uint32_t(0)); });
(void)({ const Value t16144 = c2_15674->v; ({ const Value t16145[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16144, NM(324), SITE(10348), t16145, uint32_t(7)); }); });
(void)({ const Value t16146 = c2_15674->v; invoke(t16146, NM(204), SITE(10349), nullptr, uint32_t(0)); });
if (truthy(get(q2_15680, NM(36), SITE(10350)))) {
{
(void)({ const Value t16147 = c2_15674->v; invoke(t16147, NM(119), SITE(10351), nullptr, uint32_t(0)); });
(void)({ const Value t16148 = c2_15674->v; ({ const Value t16149[] = {element(get(q2_15680, NM(287), SITE(10352)), 0.0), element(get(q2_15680, NM(287), SITE(10353)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1953)}; invoke(t16148, NM(275), SITE(10354), t16149, uint32_t(5)); }); });
(void)({ const Value t16150 = c2_15674->v; invoke(t16150, NM(204), SITE(10355), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t16151 = equal(pat_15698, TX(969)); t16151 ? Value(t16151) : get(q2_15680, NM(912), SITE(10356)); }))) {
{
(void)({ const Value t16152 = dk_16014; set(c2_15674->v, NM(27), t16152, SITE(10357)); t16152; });
(void)({ const Value t16153 = c2_15674->v; invoke(t16153, NM(119), SITE(10358), nullptr, uint32_t(0)); });
(void)({ const Value t16154 = c2_15674->v; ({ const Value t16155[] = {Value((-0.04)), Value(0.02)}; invoke(t16154, NM(326), SITE(10359), t16155, uint32_t(2)); }); });
(void)({ const Value t16156 = c2_15674->v; ({ const Value t16157[] = {Value(0.09), Value(0.075)}; invoke(t16156, NM(276), SITE(10360), t16157, uint32_t(2)); }); });
(void)({ const Value t16158 = c2_15674->v; ({ const Value t16159[] = {Value(0.3), Value((-0.03))}; invoke(t16158, NM(276), SITE(10361), t16159, uint32_t(2)); }); });
(void)({ const Value t16160 = c2_15674->v; ({ const Value t16161[] = {Value(0.24), Value((-0.06))}; invoke(t16160, NM(276), SITE(10362), t16161, uint32_t(2)); }); });
(void)({ const Value t16162 = c2_15674->v; ({ const Value t16163[] = {Value(0.08), Value(0.0)}; invoke(t16162, NM(276), SITE(10363), t16163, uint32_t(2)); }); });
(void)({ const Value t16164 = c2_15674->v; invoke(t16164, NM(277), SITE(10364), nullptr, uint32_t(0)); });
(void)({ const Value t16165 = c2_15674->v; invoke(t16165, NM(204), SITE(10365), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15680, NM(912), SITE(10366)))) {
{
(void)({ const Value t16166 = pale2_15702; set(c2_15674->v, NM(27), t16166, SITE(10367)); t16166; });
(void)({ const Value t16167 = c2_15674->v; invoke(t16167, NM(119), SITE(10368), nullptr, uint32_t(0)); });
(void)({ const Value t16168 = c2_15674->v; ({ const Value t16169[] = {Value(0.0), Value((-0.14))}; invoke(t16168, NM(326), SITE(10369), t16169, uint32_t(2)); }); });
(void)({ const Value t16170 = c2_15674->v; ({ const Value t16171[] = {Value(0.3), Value((-0.12))}; invoke(t16170, NM(276), SITE(10370), t16171, uint32_t(2)); }); });
(void)({ const Value t16172 = c2_15674->v; ({ const Value t16173[] = {Value(0.28), Value((-0.05))}; invoke(t16172, NM(276), SITE(10371), t16173, uint32_t(2)); }); });
(void)({ const Value t16174 = c2_15674->v; ({ const Value t16175[] = {Value(0.06), Value((-0.05))}; invoke(t16174, NM(276), SITE(10372), t16175, uint32_t(2)); }); });
(void)({ const Value t16176 = c2_15674->v; invoke(t16176, NM(277), SITE(10373), nullptr, uint32_t(0)); });
(void)({ const Value t16177 = c2_15674->v; invoke(t16177, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15698, TX(985))) {
{
(void)({ const Value t16178 = dk_16014; set(c2_15674->v, NM(27), t16178, SITE(10375)); t16178; });
(void)({ const Value t16179 = c2_15674->v; invoke(t16179, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16180 = c2_15674->v; ({ const Value t16181[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16180, NM(324), SITE(10377), t16181, uint32_t(7)); }); });
(void)({ const Value t16182 = c2_15674->v; invoke(t16182, NM(204), SITE(10378), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16186 = ({ const Value t16185 = ({ const bool t16184 = (((equal(pat_15698, TX(918)) || equal(pat_15698, TX(919))) || equal(pat_15698, TX(970))) || equal(pat_15698, TX(971))); t16184 ? Value(t16184) : ({ const bool t16183 = equal(pat_15698, TX(952)); !t16183 ? Value(t16183) : get(q2_15680, NM(1011), SITE(10379)); }); }); truthy(t16185) ? t16185 : Value(equal(pat_15698, TX(920))); }); truthy(t16186) ? t16186 : Value(equal(pat_15698, TX(912))); }))) {
{
(void)({ const Value t16187 = other2_15699; set(c2_15674->v, NM(27), t16187, SITE(10380)); t16187; });
(void)({ const Value t16188 = c2_15674->v; invoke(t16188, NM(119), SITE(10381), nullptr, uint32_t(0)); });
(void)({ const Value t16189 = c2_15674->v; ({ const Value t16190[] = {Value((-0.1)), Value((-0.16))}; invoke(t16189, NM(326), SITE(10382), t16190, uint32_t(2)); }); });
(void)({ const Value t16191 = c2_15674->v; ({ const Value t16192[] = {Value(0.45), Value((-0.1))}; invoke(t16191, NM(276), SITE(10383), t16192, uint32_t(2)); }); });
(void)({ const Value t16193 = c2_15674->v; ({ const Value t16194[] = {Value(0.42), Value(0.02)}; invoke(t16193, NM(276), SITE(10384), t16194, uint32_t(2)); }); });
(void)({ const Value t16195 = c2_15674->v; ({ const Value t16196[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t16195, NM(327), SITE(10385), t16196, uint32_t(4)); }); });
(void)({ const Value t16197 = c2_15674->v; invoke(t16197, NM(277), SITE(10386), nullptr, uint32_t(0)); });
(void)({ const Value t16198 = c2_15674->v; invoke(t16198, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15698, TX(920)) || equal(pat_15698, TX(972)))) {
{
(void)({ Value t16201 = c2_15674->v; ({ const Value t16200 = ({ const Value t16199[] = {base11_15697, TX(904), Value(0.8)}; call(G.blend3_1968, undefined, t16199, uint32_t(3)); }); set(t16201, NM(27), t16200, SITE(10388)); t16200; }); });
(void)({ const Value t16202 = c2_15674->v; invoke(t16202, NM(119), SITE(10389), nullptr, uint32_t(0)); });
(void)({ const Value t16203 = c2_15674->v; ({ const Value t16204[] = {Value(0.12), Value((equal(pat_15698, TX(972)) ? 0.02 : 0.06)), Value((equal(pat_15698, TX(972)) ? 0.12 : 0.1)), Value((equal(pat_15698, TX(972)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16203, NM(324), SITE(10390), t16204, uint32_t(7)); }); });
(void)({ const Value t16205 = c2_15674->v; invoke(t16205, NM(204), SITE(10391), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t16206 = equal(pat_15698, TX(983)); t16206 ? Value(t16206) : get(q2_15680, NM(1041), SITE(10392)); }))) {
{
(void)({ Value t16209 = c2_15674->v; ({ const Value t16208 = ({ const Value t16207[] = {base11_15697, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t16207, uint32_t(3)); }); set(t16209, NM(27), t16208, SITE(10393)); t16208; }); });
(void)({ const Value t16210 = c2_15674->v; invoke(t16210, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16211 = c2_15674->v; ({ const Value t16212[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16211, NM(324), SITE(10395), t16212, uint32_t(7)); }); });
(void)({ const Value t16213 = c2_15674->v; invoke(t16213, NM(204), SITE(10396), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15698, TX(986))) {
{
(void)({ const Value t16214 = other2_15699; set(c2_15674->v, NM(289), t16214, SITE(10397)); t16214; });
(void)({ const double t16215 = 0.018; set(c2_15674->v, NM(290), Value(t16215), SITE(10398)); t16215; });
(void)({ const Value t16216 = c2_15674->v; invoke(t16216, NM(119), SITE(10399), nullptr, uint32_t(0)); });
for (Walk t16217(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t16217.next();) { Value e_16016 = t16217.now();
{
(void)({ const Value t16218 = c2_15674->v; ({ const Value t16219[] = {e_16016, Value(0.26)}; invoke(t16218, NM(326), SITE(10400), t16219, uint32_t(2)); }); });
(void)({ const Value t16220 = c2_15674->v; ({ const Value t16221[] = {add(e_16016, Value(0.02)), Value(0.16)}; invoke(t16220, NM(276), SITE(10401), t16221, uint32_t(2)); }); });
}
}
(void)({ const Value t16222 = c2_15674->v; ({ const Value t16223[] = {Value(0.02), Value(0.03)}; invoke(t16222, NM(326), SITE(10402), t16223, uint32_t(2)); }); });
(void)({ const Value t16224 = c2_15674->v; ({ const Value t16225[] = {Value((-0.12)), Value(0.0)}; invoke(t16224, NM(276), SITE(10403), t16225, uint32_t(2)); }); });
(void)({ const Value t16226 = c2_15674->v; invoke(t16226, NM(291), SITE(10404), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15698, TX(967))) {
{
(void)({ const Value t16227 = other2_15699; set(c2_15674->v, NM(27), t16227, SITE(10405)); t16227; });
(void)({ const Value t16228 = c2_15674->v; invoke(t16228, NM(119), SITE(10406), nullptr, uint32_t(0)); });
(void)({ const Value t16229 = c2_15674->v; ({ const Value t16230[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16229, NM(324), SITE(10407), t16230, uint32_t(7)); }); });
(void)({ const Value t16231 = c2_15674->v; invoke(t16231, NM(204), SITE(10408), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16232 = get(q2_15680, NM(1019), SITE(10409)); !truthy(t16232) ? t16232 : Value(!equal(pat_15698, TX(903))); }))) {
{
(void)({ Value t16235 = c2_15674->v; ({ const Value t16234 = ({ const Value t16233[] = {hcol_15700, TX(987), Value(0.25)}; call(G.blend3_1968, undefined, t16233, uint32_t(3)); }); set(t16235, NM(27), t16234, SITE(10410)); t16234; }); });
(void)({ const Value t16236 = c2_15674->v; ({ const Value t16237[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t16236, NM(46), SITE(10411), t16237, uint32_t(4)); }); });
}
}
Value G23_16015 = ({ const Value t16238 = c2_15674->v; ({ const Value t16239[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t16238, NM(301), SITE(10412), t16239, uint32_t(4)); }); });
(void)({ const Value t16240 = G23_16015; ({ const Value t16241[] = {Value(0.0), TX(988)}; invoke(t16240, NM(45), SITE(10413), t16241, uint32_t(2)); }); });
(void)({ const Value t16242 = G23_16015; ({ const Value t16243[] = {Value(0.5), TX(921)}; invoke(t16242, NM(45), SITE(10414), t16243, uint32_t(2)); }); });
(void)({ const Value t16244 = G23_16015; ({ const Value t16245[] = {Value(1.0), TX(989)}; invoke(t16244, NM(45), SITE(10415), t16245, uint32_t(2)); }); });
(void)({ const Value t16246 = G23_16015; set(c2_15674->v, NM(27), t16246, SITE(10416)); t16246; });
(void)({ const Value t16247 = c2_15674->v; ({ const Value t16248[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t16247, NM(46), SITE(10417), t16248, uint32_t(4)); }); });
(void)({ const Value t16249 = c2_15674->v; invoke(t16249, NM(40), SITE(10418), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16250 = get(q2_15680, NM(1003), SITE(10419)); !truthy(t16250) ? t16250 : Value(fine2_15689); }))) {
{
(void)({ const Value t16251 = c2_15674->v; invoke(t16251, NM(119), SITE(10420), nullptr, uint32_t(0)); });
(void)f1107(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15674);
(void)({ Value t16254 = c2_15674->v; ({ const Value t16253 = ({ const Value t16252[] = {hcol_15700, TX(954), Value(0.13)}; call(G.blend3_1968, undefined, t16252, uint32_t(3)); }); set(t16254, NM(27), t16253, SITE(10421)); t16253; }); });
(void)({ const Value t16255 = c2_15674->v; invoke(t16255, NM(204), SITE(10422), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t16256 = c2_15674->v; invoke(t16256, NM(119), SITE(10423), nullptr, uint32_t(0)); });
{ double i_16017 = 0.0;
for (; (i_16017 < 12.0); (i_16017 = (i_16017 + 1.0))) {
{
double X_16018 = ((-0.14) + (0.24 * num(({ const Value t16258[] = {Value(i_16017), Value(93.0)}; call(G.hash_268, undefined, t16258, uint32_t(2)); })))); double Y_16019 = (0.06 + (0.13 * num(({ const Value t16259[] = {Value(i_16017), Value(94.0)}; call(G.hash_268, undefined, t16259, uint32_t(2)); }))));
(void)({ const Value t16260 = c2_15674->v; ({ const Value t16261[] = {Value(X_16018), Value(Y_16019)}; invoke(t16260, NM(326), SITE(10424), t16261, uint32_t(2)); }); });
(void)({ const Value t16262 = c2_15674->v; ({ const Value t16263[] = {Value((X_16018 + 0.03)), Value((Y_16019 + 0.01)), Value((X_16018 + 0.045)), Value((Y_16019 - 0.015))}; invoke(t16262, NM(327), SITE(10425), t16263, uint32_t(4)); }); });
}
} }
(void)({ const Value t16264 = TX(990); set(c2_15674->v, NM(289), t16264, SITE(10426)); t16264; });
(void)({ const double t16265 = 0.012; set(c2_15674->v, NM(290), Value(t16265), SITE(10427)); t16265; });
(void)({ const Value t16266 = c2_15674->v; invoke(t16266, NM(291), SITE(10428), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t16267 = get(q2_15680, NM(1019), SITE(10429)); !truthy(t16267) ? t16267 : Value(fine2_15689); }))) {
{
(void)({ const Value t16268 = base11_15697; set(c2_15674->v, NM(27), t16268, SITE(10430)); t16268; });
(void)({ const Value t16269 = c2_15674->v; invoke(t16269, NM(119), SITE(10431), nullptr, uint32_t(0)); });
for (Walk t16270(({ Arr* t16272 = array(4); t16272->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t16272->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t16272->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t16272, (truthy(get(q2_15680, NM(1045), SITE(10432))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t16272}; })); t16270.next();) { const Value t16271 = listOf(t16270.now()); Value X_16020 = element(t16271, 0.0); Value Y_16021 = element(t16271, 1.0); Value r4_16022 = element(t16271, 2.0);
{
(void)({ const Value t16273 = c2_15674->v; ({ const Value t16274[] = {add(X_16020, r4_16022), Y_16021}; invoke(t16273, NM(326), SITE(10433), t16274, uint32_t(2)); }); });
(void)({ const Value t16275 = c2_15674->v; ({ const Value t16276[] = {X_16020, Y_16021, r4_16022, Value(0.0), Value(G.TAU17_1953)}; invoke(t16275, NM(275), SITE(10434), t16276, uint32_t(5)); }); });
}
}
(void)({ const Value t16277 = c2_15674->v; invoke(t16277, NM(204), SITE(10435), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16278 = get(q2_15680, NM(1024), SITE(10436)); !truthy(t16278) ? t16278 : Value(!truthy(suit2_15694)); }))) {
{
(void)({ const Value t16279 = base11_15697; set(c2_15674->v, NM(27), t16279, SITE(10437)); t16279; });
(void)({ const Value t16280 = c2_15674->v; invoke(t16280, NM(119), SITE(10438), nullptr, uint32_t(0)); });
for (Walk t16281(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t16281.next();) { const Value t16282 = listOf(t16281.now()); Value X_16023 = element(t16282, 0.0); Value Y_16024 = element(t16282, 1.0); Value r4_16025 = element(t16282, 2.0);
{
(void)({ const Value t16283 = c2_15674->v; ({ const Value t16284[] = {add(X_16023, r4_16025), Y_16024}; invoke(t16283, NM(326), SITE(10439), t16284, uint32_t(2)); }); });
(void)({ const Value t16285 = c2_15674->v; ({ const Value t16286[] = {X_16023, Y_16024, r4_16025, Value(0.0), Value(G.TAU17_1953)}; invoke(t16285, NM(275), SITE(10440), t16286, uint32_t(5)); }); });
}
}
(void)({ const Value t16287 = c2_15674->v; invoke(t16287, NM(204), SITE(10441), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// neck 60658
Value f1153(Box* c2_16244, double walks2_16250, double bob_16269, Value eat_16260, Box* N8_16273, Value B14_16264) { Globals& G = *now_; 
(void)({ const Value t17317 = c2_16244->v; invoke(t17317, NM(119), SITE(10977), nullptr, uint32_t(0)); });
if (truthy(walks2_16250)) {
(void)({ Value t17320 = c2_16244->v; Value t17321 = listed({listed({Value(0.12), Value((0.37 + bob_16269))}), listed({Value(0.215), add(({ const Value t17318[] = {Value(0.42), Value(0.34), eat_16260}; call(G.mix3_265, undefined, t17318, uint32_t(3)); }), Value(bob_16269))}), listed({add(element(N8_16273->v, 0.0), Value(0.012)), Value(({ Value t17319 = add(element(N8_16273->v, 1.0), Value(0.06)); (num(t17319) - (0.05 * num(eat_16260))); }))})}); f1088(t17320, t17321, listed({Value(0.05), Value((0.072 * num(B14_16264))), Value(0.058)})); });
} else {
(void)({ Value t17322 = c2_16244->v; Value t17323 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16273->v, 0.0), Value(0.004)), add(element(N8_16273->v, 1.0), Value(0.07))})}); f1088(t17322, t17323, listed({Value(0.07), Value((0.08 * num(B14_16264))), Value(0.064)})); });
}
return undefined;
}
// function 64236
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17513 = c[0]; 
Value a2_17514 = ({ const Value t20643 = S44_17513; ({ const Value t20644[] = {({ const Value t20645 = S44_17513; ({ const Value t20646[] = {TX(53), TX(1346), TX(1123)}; invoke(t20645, NM(1137), SITE(13017), t20646, uint32_t(3)); }); }), ({ const Value t20647 = S44_17513; ({ const Value t20648[] = {TX(13), TX(9)}; invoke(t20647, NM(1137), SITE(13018), t20648, uint32_t(2)); }); })}; invoke(t20643, NM(1138), SITE(13019), t20644, uint32_t(2)); }); });
(void)({ const double t20649 = 1.0; set(a2_17514, NM(788), Value(t20649), SITE(13020)); t20649; });
(void)({ const Value t20650 = TX(1388); set(a2_17514, NM(84), t20650, SITE(13021)); t20650; });
(void)({ const Value t20652 = ({ const Value t20651 = TX(1389); set(a2_17514, NM(361), t20651, SITE(13022)); t20651; }); set(a2_17514, NM(698), t20652, SITE(13023)); t20652; });
(void)(co_await Each{({ const Value t20653 = a2_17514; ({ const Value t20654[] = {get(S44_17513, NM(7), SITE(13024)), get(S44_17513, NM(522), SITE(13025)), made(SHAPE(276), {Value(true), Value(0.9)})}; invoke(t20653, NM(1136), SITE(13026), t20654, uint32_t(3)); }); })});
Value c2_17515 = ({ const Value t20655 = S44_17513; ({ const Value t20656[] = {TX(1388), add(get(S44_17513, NM(7), SITE(13027)), Value(0.7)), get(S44_17513, NM(522), SITE(13028))}; invoke(t20655, NM(411), SITE(13029), t20656, uint32_t(3)); }); });
(void)({ const Value t20657 = ({ 0.0; undefined; }); set(a2_17514, NM(84), t20657, SITE(13030)); t20657; });
(void)({ const double t20658 = 0.0; set(a2_17514, NM(698), Value(t20658), SITE(13031)); t20658; });
{ double i_17516 = 0.0;
for (; (i_17516 < 5.0); (i_17516 = (i_17516 + 1.0))) {
{
(void)(co_await Each{({ const Value t20660 = a2_17514; ({ const Value t20661[] = {TX(117), Value(1.3), made(SHAPE(277), {Value(1.0), TX(1263)})}; invoke(t20660, NM(1140), SITE(13032), t20661, uint32_t(3)); }); })});
(void)({ const Value t20662 = S44_17513; ({ const Value t20663[] = {TX(1390), Value((-20.0)), c2_17515}; invoke(t20662, NM(1122), SITE(13033), t20663, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20664 = a2_17514; ({ const Value t20665[] = {TX(1137), Value(1.6)}; invoke(t20664, NM(1140), SITE(13034), t20665, uint32_t(2)); }); })});
(void)({ const bool t20666 = true; set(c2_17515, NM(1144), Value(t20666), SITE(13035)); t20666; });
(void)({ const Value t20667 = TX(1388); set(a2_17514, NM(84), t20667, SITE(13036)); t20667; });
(void)({ const Value t20669 = ({ const Value t20668 = TX(1389); set(a2_17514, NM(361), t20668, SITE(13037)); t20668; }); set(a2_17514, NM(698), t20669, SITE(13038)); t20669; });
(void)(co_await Each{({ const Value t20670 = a2_17514; ({ const Value t20671[] = {Value(6.0), made(SHAPE(278), {Value(true)})}; invoke(t20670, NM(606), SITE(13039), t20671, uint32_t(2)); }); })});
(void)({ const Value t20672 = ({ 0.0; undefined; }); set(a2_17514, NM(84), t20672, SITE(13040)); t20672; });
(void)({ const double t20673 = 0.0; set(a2_17514, NM(698), Value(t20673), SITE(13041)); t20673; });
(void)(co_await Each{({ const Value t20674 = a2_17514; ({ const Value t20675[] = {TX(1213), Value(2.0)}; invoke(t20674, NM(1140), SITE(13042), t20675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20676 = a2_17514; invoke(t20676, NM(143), SITE(13043), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64434
static Sleeper g1391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17593 = c[0]; 
Value s2_17594 = ({ const Value t21093 = S44_17593; ({ const Value t21094[] = {Value((-1.0)), Value(1.0)}; invoke(t21093, NM(1137), SITE(13314), t21094, uint32_t(2)); }); }); Value f3_17595 = ({ const Value t21095 = S44_17593; ({ const Value t21096[] = {TX(918), null, made(SHAPE(285), {(less(s2_17594, Value(0.0), 1) ? Value((num(element(get(S44_17593, NM(545), SITE(13315)), 0.0)) - 1.0)) : add(element(get(S44_17593, NM(545), SITE(13316)), 1.0), Value(1.0))), get(S44_17593, NM(522), SITE(13317)), TX(1424)})}; invoke(t21095, NM(1139), SITE(13318), t21096, uint32_t(3)); }); }); Value b_17596 = ({ const Value t21097 = S44_17593; ({ const Value t21098[] = {TX(784), get(S44_17593, NM(7), SITE(13319)), get(S44_17593, NM(522), SITE(13320))}; invoke(t21097, NM(411), SITE(13321), t21098, uint32_t(3)); }); });
(void)({ const Value t21099 = s2_17594; set(f3_17595, NM(370), t21099, SITE(13322)); t21099; });
(void)(co_await Each{({ const Value t21100 = f3_17595; ({ const Value t21101[] = {Value(({ Value t21102 = get(S44_17593, NM(7), SITE(13323)); (num(t21102) - (num(s2_17594) * 1.5)); })), get(S44_17593, NM(522), SITE(13324)), made(SHAPE(271), {Value(0.9)})}; invoke(t21100, NM(1136), SITE(13325), t21101, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21103 = S44_17593; ({ const Value t21104[] = {Value(2.0)}; invoke(t21103, NM(859), SITE(13326), t21104, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21105 = f3_17595; ({ const Value t21106[] = {Value(({ Value t21107 = get(S44_17593, NM(7), SITE(13327)); (num(t21107) - (num(s2_17594) * 0.4)); })), get(S44_17593, NM(522), SITE(13328)), made(SHAPE(271), {Value(0.4)})}; invoke(t21105, NM(1136), SITE(13329), t21106, uint32_t(3)); }); })});
(void)({ const double t21108 = 1.0; set(f3_17595, NM(1006), Value(t21108), SITE(13330)); t21108; });
(void)({ const Value t21109 = S44_17593; ({ const Value t21110[] = {TX(1425), Value((-26.0)), f3_17595}; invoke(t21109, NM(1122), SITE(13331), t21110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21111 = S44_17593; ({ const Value t21112[] = {({ const Value t21113 = S44_17593; ({ const Value t21114[] = {Value(5.0), Value(10.0)}; invoke(t21113, NM(126), SITE(13332), t21114, uint32_t(2)); }); })}; invoke(t21111, NM(859), SITE(13333), t21112, uint32_t(1)); }); })});
(void)({ const double t21115 = 0.0; set(f3_17595, NM(1006), Value(t21115), SITE(13334)); t21115; });
(void)({ const bool t21116 = true; set(b_17596, NM(1144), Value(t21116), SITE(13335)); t21116; });
(void)(co_await Each{({ const Value t21117 = f3_17595; ({ const Value t21118[] = {(less(s2_17594, Value(0.0), 1) ? add(element(get(S44_17593, NM(545), SITE(13336)), 1.0), Value(1.0)) : Value((num(element(get(S44_17593, NM(545), SITE(13337)), 0.0)) - 1.0))), get(S44_17593, NM(522), SITE(13338)), made(SHAPE(271), {Value(3.0)})}; invoke(t21117, NM(1136), SITE(13339), t21118, uint32_t(3)); }); })});
(void)({ const bool t21119 = true; set(f3_17595, NM(1144), Value(t21119), SITE(13340)); t21119; });
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64479
static Sleeper g1403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17615 = c[0]; 
Value o_17616 = ({ const Value t21189 = S44_17615; ({ const Value t21190[] = {TX(1210), TX(13)}; invoke(t21189, NM(1138), SITE(13381), t21190, uint32_t(2)); }); }); Value h4_17617 = ({ const Value t21191 = S44_17615; ({ const Value t21192[] = {TX(1435), o_17616, made(SHAPE(286), {({ const Value t21193 = S44_17615; ({ const Value t21194[] = {TX(1436), TX(1437), TX(1438)}; invoke(t21193, NM(1137), SITE(13382), t21194, uint32_t(3)); }); }), TX(1439)})}; invoke(t21191, NM(1139), SITE(13383), t21192, uint32_t(3)); }); });
(void)({ const double t21195 = (-1.6); set(h4_17617, NM(1154), Value(t21195), SITE(13384)); t21195; });
(void)(co_await Each{({ const Value t21196 = o_17616; ({ const Value t21197[] = {add(get(S44_17615, NM(7), SITE(13385)), Value(1.8)), get(S44_17615, NM(522), SITE(13386)), made(SHAPE(271), {Value(1.0)})}; invoke(t21196, NM(1136), SITE(13387), t21197, uint32_t(3)); }); })});
(void)({ const double t21198 = (-1.0); set(o_17616, NM(370), Value(t21198), SITE(13388)); t21198; });
Value b_17618 = ({ const Value t21199 = S44_17615; ({ const Value t21200[] = {TX(1440), add(get(S44_17615, NM(7), SITE(13389)), Value(0.9)), Value((num(get(S44_17615, NM(522), SITE(13390))) - 0.05))}; invoke(t21199, NM(411), SITE(13391), t21200, uint32_t(3)); }); });
(void)({ const Value t21201 = S44_17615; ({ const Value t21202[] = {TX(1441), Value((-22.0)), b_17618}; invoke(t21201, NM(1122), SITE(13392), t21202, uint32_t(3)); }); });
(void)({ const bool t21203 = true; set(h4_17617, NM(1141), Value(t21203), SITE(13393)); t21203; });
(void)(co_await Each{({ const Value t21204 = h4_17617; ({ const Value t21205[] = {Value((num(get(S44_17615, NM(7), SITE(13394))) - 0.35)), Value((num(get(S44_17615, NM(522), SITE(13395))) - 0.08)), made(SHAPE(271), {Value(0.7)})}; invoke(t21204, NM(1136), SITE(13396), t21205, uint32_t(3)); }); })});
(void)({ const double t21206 = 1.0; set(h4_17617, NM(370), Value(t21206), SITE(13397)); t21206; });
(void)({ const double t21207 = 1.0; set(h4_17617, NM(1006), Value(t21207), SITE(13398)); t21207; });
(void)(co_await Each{({ const Value t21208 = o_17616; ({ const Value t21209[] = {TX(1213), ({ const Value t21210 = S44_17615; ({ const Value t21211[] = {Value(8.0), Value(14.0)}; invoke(t21210, NM(126), SITE(13399), t21211, uint32_t(2)); }); })}; invoke(t21208, NM(1140), SITE(13400), t21209, uint32_t(2)); }); })});
if (truthy(({ const Value t21212 = S44_17615; ({ const Value t21213[] = {Value(0.6)}; invoke(t21212, NM(124), SITE(13401), t21213, uint32_t(1)); }); }))) {
(void)({ const Value t21214 = S44_17615; ({ const Value t21215[] = {TX(1435), Value((-14.0)), h4_17617}; invoke(t21214, NM(1122), SITE(13402), t21215, uint32_t(3)); }); });
}
(void)({ const double t21216 = 0.0; set(h4_17617, NM(1006), Value(t21216), SITE(13403)); t21216; });
if (truthy(({ const Value t21217 = S44_17615; ({ const Value t21218[] = {Value(0.5)}; invoke(t21217, NM(124), SITE(13404), t21218, uint32_t(1)); }); }))) {
{
Value p_17619 = ({ const Value t21219 = S44_17615; ({ const Value t21220[] = {TX(42), Value((num(get(h4_17617, NM(7), SITE(13405))) - 1.0)), get(S44_17615, NM(522), SITE(13406)), Value(160.0), made(SHAPE(287), {Value(2.2)})}; invoke(t21219, NM(1149), SITE(13407), t21220, uint32_t(5)); }); });
(void)({ p_17619; undefined; });
(void)({ const Value t21221 = S44_17615; ({ const Value t21222[] = {TX(1442), Value((-26.0)), h4_17617}; invoke(t21221, NM(1122), SITE(13408), t21222, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21223 = o_17616; ({ const Value t21224[] = {TX(1241), Value(2.0)}; invoke(t21223, NM(1140), SITE(13409), t21224, uint32_t(2)); }); })});
}
}
(void)({ const bool t21225 = true; set(b_17618, NM(1144), Value(t21225), SITE(13410)); t21225; });
(void)({ const bool t21226 = false; set(h4_17617, NM(1141), Value(t21226), SITE(13411)); t21226; });
(void)(co_await Each{({ const Value t21227 = o_17616; ({ const Value t21228[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t21227, NM(143), SITE(13412), t21228, uint32_t(2)); }); })});
co_return undefined;
}
Value w1403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64983
static Sleeper g1485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17787 = c.fn->held_()[0]; const Value S44_17781 = c.fn->held_()[1];  
(void)({ const double t22264 = 1.0; set(d_17787, NM(1006), Value(t22264), SITE(14143)); t22264; });
(void)(co_await Each{({ const Value t22265 = S44_17781; ({ const Value t22266[] = {({ const Value t22267 = S44_17781; ({ const Value t22268[] = {Value(3.0), Value(5.0)}; invoke(t22267, NM(126), SITE(14144), t22268, uint32_t(2)); }); })}; invoke(t22265, NM(859), SITE(14145), t22266, uint32_t(1)); }); })});
(void)({ const double t22269 = 0.0; set(d_17787, NM(1006), Value(t22269), SITE(14146)); t22269; });
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65434
static Sleeper g1557(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17938 = c[0]; 
Value a2_17939 = ({ const Value t23294 = S44_17938; ({ const Value t23295[] = {({ Obj* t23296 = object(3); copyInto(t23296, ({ const Value t23297 = S44_17938; ({ const Value t23298[] = {TX(1169)}; invoke(t23297, NM(425), SITE(14789), t23298, uint32_t(1)); }); })); t23296->put(NM(588), TX(1287)); t23296->put(NM(258), TX(1575)); Value{t23296}; }), TX(13)}; invoke(t23294, NM(1138), SITE(14790), t23295, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23299 = a2_17939; ({ const Value t23300[] = {get(S44_17938, NM(7), SITE(14791)), get(S44_17938, NM(522), SITE(14792))}; invoke(t23299, NM(1136), SITE(14793), t23300, uint32_t(2)); }); })});
Value l_17940 = ({ const Value t23301[] = {S44_17938, listed({TX(1403), TX(1346), TX(1172)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2160, undefined, t23301, uint32_t(5)); });
(void)({ const Value t23302 = S44_17938; ({ const Value t23303[] = {({ const Value t23304 = a2_17939; ({ const Value t23305[] = {TX(1576), Value(16.0), made(SHAPE(182), {TX(1577)})}; invoke(t23304, NM(1140), SITE(14794), t23305, uint32_t(3)); }); })}; invoke(t23302, NM(453), SITE(14795), t23303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23306 = S44_17938; ({ Arr* t23307 = array(1); spread(t23307, ({ const Value t23308 = l_17940; ({ const Value t23309[] = {Value(function(w1558, "", 2, {S44_17938}, 2))}; invoke(t23308, NM(16), SITE(14796), t23309, uint32_t(1)); }); })); const Value t23307r = invoke(t23306, NM(292), SITE(14797), t23307->a, uint32_t(t23307->n)); keep(t23307); t23307r; }); })});
(void)({ const Value t23310 = l_17940; ({ const Value t23311[] = {Value(function(w1559, "", 1, {}, 2))}; invoke(t23310, NM(21), SITE(14798), t23311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23312 = S44_17938; ({ Arr* t23313 = array(1); spread(t23313, ({ const Value t23314 = l_17940; ({ const Value t23315[] = {Value(function(w1560, "", 1, {S44_17938}, 2))}; invoke(t23314, NM(16), SITE(14799), t23315, uint32_t(1)); }); })); const Value t23313r = invoke(t23312, NM(292), SITE(14800), t23313->a, uint32_t(t23313->n)); keep(t23313); t23313r; }); })});
(void)({ const Value t23316 = ({ 0.0; undefined; }); set(a2_17939, NM(84), t23316, SITE(14801)); t23316; });
(void)({ const Value t23317 = S44_17938; ({ const Value t23318[] = {TX(1577), get(S44_17938, NM(7), SITE(14802)), get(S44_17938, NM(522), SITE(14803))}; invoke(t23317, NM(411), SITE(14804), t23318, uint32_t(3)); }); });
(void)({ const Value t23319 = S44_17938; ({ const Value t23320[] = {TX(1425), Value((-20.0)), a2_17939}; invoke(t23319, NM(1122), SITE(14805), t23320, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23321 = S44_17938; ({ Arr* t23322 = array(2); t23322->push(({ const Value t23323 = a2_17939; ({ const Value t23324[] = {TX(1386), Value(2.0)}; invoke(t23323, NM(1140), SITE(14806), t23324, uint32_t(2)); }); })); spread(t23322, ({ const Value t23325 = l_17940; ({ const Value t23326[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t23325, NM(16), SITE(14807), t23326, uint32_t(1)); }); })); const Value t23322r = invoke(t23321, NM(292), SITE(14808), t23322->a, uint32_t(t23322->n)); keep(t23322); t23322r; }); })});
(void)({ const Value t23327 = S44_17938; ({ const Value t23328[] = {TX(1416), Value((-16.0)), element(l_17940, 0.0)}; invoke(t23327, NM(1122), SITE(14809), t23328, uint32_t(3)); }); });
(void)({ const Value t23331 = ({ const Value t23329 = get(S44_17938, NM(117), SITE(14810)); ({ const Value t23330[] = {Value(function(w1562, "", 1, {}, 2))}; invoke(t23329, NM(70), SITE(14811), t23330, uint32_t(1)); }); }); ({ const Value t23332[] = {Value(function(w1563, "", 1, {}, 2))}; invoke(t23331, NM(21), SITE(14812), t23332, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23333 = a2_17939; ({ const Value t23334[] = {TX(1368), Value(2.4)}; invoke(t23333, NM(1140), SITE(14813), t23334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23335 = S44_17938; ({ Arr* t23336 = array(2); t23336->push(({ const Value t23337 = a2_17939; ({ const Value t23338[] = {Value((-1.0))}; invoke(t23337, NM(143), SITE(14814), t23338, uint32_t(1)); }); })); spread(t23336, ({ const Value t23339 = l_17940; ({ const Value t23340[] = {Value(function(w1564, "", 1, {}, 2))}; invoke(t23339, NM(16), SITE(14815), t23340, uint32_t(1)); }); })); const Value t23336r = invoke(t23335, NM(292), SITE(14816), t23336->a, uint32_t(t23336->n)); keep(t23336); t23336r; }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65796
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18041 = c.fn->held_()[0]; const Value i_18060 = c.fn->held_()[1]; const Value a2_18059 = c.fn->held_()[2]; const Value D11_18043 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24245 = S44_18041; ({ const Value t24246[] = {Value((num(i_18060) * 0.5))}; invoke(t24245, NM(859), SITE(15441), t24246, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24247 = a2_18059; ({ const Value t24248[] = {D11_18043, get(G.Z_2175, NM(568), SITE(15442)), made(SHAPE(282), {Value(true)})}; invoke(t24247, NM(1136), SITE(15443), t24248, uint32_t(3)); }); })});
if (truthy(get(get(S44_18041, NM(1093), SITE(15444)), NM(647), SITE(15445)))) {
(void)(co_await Each{({ const Value t24249 = a2_18059; ({ const Value t24250[] = {Value(({ Value t24251 = get(get(get(get(S44_18041, NM(1093), SITE(15446)), NM(647), SITE(15447)), NM(124), SITE(15448)), NM(1085), SITE(15449)); (num(t24251) - ((num(get(get(get(get(S44_18041, NM(1093), SITE(15450)), NM(647), SITE(15451)), NM(124), SITE(15452)), NM(103), SITE(15453))) * num(i_18060)) * 0.8)); })), Value(26.4), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24249, NM(1136), SITE(15454), t24250, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 66668
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18248 = c[0]; Value a2_18249 = c[1]; Value t25741 = c[2]; if (t25741.undef()) t25741 = ({ const Value t25742 = S44_18248; ({ const Value t25743[] = {Value(15.0), Value(40.0)}; invoke(t25742, NM(126), SITE(16524), t25743, uint32_t(2)); }); }); Value secs2_18250 = t25741; 
(void)(co_await Each{({ const Value t25744 = a2_18249; ({ const Value t25745[] = {get(G.WC_2131, NM(1083), SITE(16525)), get(G.Z_2175, NM(568), SITE(16526))}; invoke(t25744, NM(1136), SITE(16527), t25745, uint32_t(2)); }); })});
(void)({ const Value t25746 = S44_18248; ({ const Value t25747[] = {TX(1584), Value((-26.0)), a2_18249}; invoke(t25746, NM(1122), SITE(16528), t25747, uint32_t(3)); }); });
(void)({ const bool t25748 = true; set(a2_18249, NM(1167), Value(t25748), SITE(16529)); t25748; });
(void)({ const Value t25749 = S44_18248; ({ const Value t25750[] = {TX(1621), Value((-28.0)), ({ const Value t25751[] = {S44_18248}; call(G.wc_2166, undefined, t25751, uint32_t(1)); }), Value((num(secs2_18250) * 0.8))}; invoke(t25749, NM(1122), SITE(16530), t25750, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25752 = S44_18248; ({ const Value t25753[] = {secs2_18250}; invoke(t25752, NM(859), SITE(16531), t25753, uint32_t(1)); }); })});
(void)({ const bool t25754 = false; set(a2_18249, NM(1167), Value(t25754), SITE(16532)); t25754; });
(void)({ const Value t25755 = S44_18248; ({ const Value t25756[] = {TX(1622), Value((-24.0)), a2_18249}; invoke(t25755, NM(1122), SITE(16533), t25756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25757 = a2_18249; ({ const Value t25758[] = {TX(1137), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t25757, NM(1140), SITE(16534), t25758, uint32_t(3)); }); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66784
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18290 = c[0]; 
Value n3_18291 = ({ const Value t26015 = S44_18290; ({ const Value t26016[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t26015, NM(1137), SITE(16654), t26016, uint32_t(3)); }); }); Value l_18292 = ({ const Value t26017 = global(NM(122), SITE(16655)); ({ const Value t26018[] = {made(SHAPE(6), {n3_18291}), Value(function(w1705, "", 2, {S44_18290}, 2))}; invoke(t26017, NM(123), SITE(16656), t26018, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26019 = S44_18290; ({ Arr* t26020 = array(1); spread(t26020, ({ const Value t26021 = l_18292; ({ const Value t26022[] = {Value(function(w1706, "", 2, {l_18292, S44_18290}, 2))}; invoke(t26021, NM(16), SITE(16657), t26022, uint32_t(1)); }); })); const Value t26020r = invoke(t26019, NM(292), SITE(16658), t26020->a, uint32_t(t26020->n)); keep(t26020); t26020r; }); })});
co_return undefined;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66836
static Sleeper g1711(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18307 = c[0]; 
Value l_18308 = ({ const Value t26122 = global(NM(122), SITE(16724)); ({ const Value t26123[] = {made(SHAPE(6), {({ const Value t26124 = S44_18307; ({ const Value t26125[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t26124, NM(1137), SITE(16725), t26125, uint32_t(3)); }); })}), Value(function(w1712, "", 2, {S44_18307}, 2))}; invoke(t26122, NM(123), SITE(16726), t26123, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26126 = S44_18307; ({ Arr* t26127 = array(1); spread(t26127, ({ const Value t26128 = l_18308; ({ const Value t26129[] = {Value(function(w1713, "", 2, {}, 2))}; invoke(t26128, NM(16), SITE(16727), t26129, uint32_t(1)); }); })); const Value t26127r = invoke(t26126, NM(292), SITE(16728), t26127->a, uint32_t(t26127->n)); keep(t26127); t26127r; }); })});
(void)({ const Value t26130 = l_18308; ({ const Value t26131[] = {Value(function(w1714, "", 2, {}, 2))}; invoke(t26130, NM(21), SITE(16729), t26131, uint32_t(1)); }); });
{ double i_18315 = 0.0;
for (; (i_18315 < 3.0); (i_18315 = (i_18315 + 1.0))) {
{
(void)(co_await Each{({ const Value t26133 = S44_18307; ({ Arr* t26134 = array(1); spread(t26134, ({ const Value t26135 = l_18308; ({ const Value t26136[] = {Value(function(w1715, "", 2, {S44_18307}, 2))}; invoke(t26135, NM(16), SITE(16730), t26136, uint32_t(1)); }); })); const Value t26134r = invoke(t26133, NM(292), SITE(16731), t26134->a, uint32_t(t26134->n)); keep(t26134); t26134r; }); })});
}
} }
(void)(co_await Each{({ const Value t26137 = S44_18307; ({ Arr* t26138 = array(1); spread(t26138, ({ const Value t26139 = l_18308; ({ const Value t26140[] = {Value(function(w1716, "", 1, {}, 2))}; invoke(t26139, NM(16), SITE(16732), t26140, uint32_t(1)); }); })); const Value t26138r = invoke(t26137, NM(292), SITE(16733), t26138->a, uint32_t(t26138->n)); keep(t26138); t26138r; }); })});
co_return undefined;
}
Value w1711(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1711(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66867
Value w1719(const Call& c) { (void)c;     Value a2_18324 = c[0]; 
return ({ const Value t26235 = a2_18324; invoke(t26235, NM(143), SITE(16787), nullptr, uint32_t(0)); });
}
// function 67255
static Sleeper g1764(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18445 = c.fn->held_()[0]; const Value k_18446 = c.fn->held_()[1]; const Value l_18449 = c.fn->held_()[2];  
{ double i_18452 = 0.0;
for (; (i_18452 < 4.0); (i_18452 = (i_18452 + 1.0))) {
{
(void)(co_await Each{({ const Value t27086 = S44_18445; ({ const Value t27087[] = {({ const Value t27088 = S44_18445; ({ const Value t27089[] = {Value(4.0), Value(8.0)}; invoke(t27088, NM(126), SITE(17361), t27089, uint32_t(2)); }); })}; invoke(t27086, NM(859), SITE(17362), t27087, uint32_t(1)); }); })});
(void)({ const Value t27090 = S44_18445; ({ const Value t27091[] = {k_18446, Value((-18.0)), ({ const Value t27092 = S44_18445; ({ const Value t27093[] = {l_18449}; invoke(t27092, NM(1137), SITE(17363), t27093, uint32_t(1)); }); })}; invoke(t27090, NM(1122), SITE(17364), t27091, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69752
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18998 = c.fn->held_()[0];  Value n3_19060 = c[0]; 
return Value((less(({ const Value t30001[] = {Value(({ Value t30002 = element(n3_19060, 0.0); (num(t30002) - num(get(a2_18998, NM(7), SITE(19273)))); }))}; call(G.abs7_2194, undefined, t30001, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t30003[] = {Value(({ Value t30004 = element(n3_19060, 1.0); (num(t30004) - num(get(a2_18998, NM(522), SITE(19274)))); }))}; call(G.abs7_2194, undefined, t30003, uint32_t(1)); }), Value(0.9), 0)));
}
// tint3 73728
Value w1988(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19683 = c[0]; Value b_19684 = c[1]; Value u_19685 = c[2]; Value dst_19686 = c[3]; Value lut_19687 = c[4]; const Value t31398 = c[5]; needObject(t31398); Value lx2_19688 = get(t31398, NM(1249), SITE(20269)); Value ly2_19689 = get(t31398, NM(1250), SITE(20270)); Value lz_19690 = get(t31398, NM(1251), SITE(20271)); Value t31399 = get(t31398, NM(459), SITE(20272)); if (t31399.undef()) t31399 = Value(1.0); Value own9_19691 = t31399; Value t31400 = get(t31398, NM(68), SITE(20273)); if (t31400.undef()) t31400 = Value(0.0); Value rim4_19692 = t31400; Value t31401 = get(t31398, NM(1252), SITE(20274)); if (t31401.undef()) t31401 = Value(0.5); Value amb_19693 = t31401; Value t31402 = get(t31398, NM(886), SITE(20275)); if (t31402.undef()) t31402 = Value(0.5); Value gain2_19694 = t31402; Value t31403 = get(t31398, NM(162), SITE(20276)); if (t31403.undef()) t31403 = Value(1.0); Value thin4_19695 = t31403; Value from4_19696 = c[6]; Value to2_19697 = c[7]; 
double amp_19698 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19695)))); double U2_19699 = (truthy(b_19684) ? double(i32((num(u_19685) * 256.0)) | i32(0.0)) : 0.0); double V5_19700 = (256.0 - U2_19699); double kx2_19701 = ((num(lx2_19688) * num(gain2_19694)) * 2.0); double ky2_19702 = ((num(ly2_19689) * num(gain2_19694)) * 2.0); double kz_19703 = ((num(lz_19690) * num(gain2_19694)) * 2.0); double k0_19704 = (num(amb_19693) * 256.0); Value ko_19705 = own9_19691; Value kr_19706 = rim4_19692;
{ double i_19707 = (num(from4_19696) * 4.0); double e_19708 = (num(to2_19697) * 4.0);
for (; (i_19707 < e_19708); (void)(i_19707 = (i_19707 + 4.0))) {
{
Value A3_19709 = element(a2_19683, i_19707); Value x_19710 = element(a2_19683, (i_19707 + 1.0)); Value y_19711 = element(a2_19683, (i_19707 + 2.0)); Value o_19712 = element(a2_19683, (i_19707 + 3.0));
if (truthy(U2_19699)) {
{
(void)(A3_19709 = Value(double(i32(({ double t31405 = (num(A3_19709) * V5_19700); (t31405 + (num(element(b_19684, i_19707)) * U2_19699)); })) >> (u32(8.0) & 31))));
(void)(x_19710 = Value(double(i32(({ double t31406 = (num(x_19710) * V5_19700); (t31406 + (num(element(b_19684, (i_19707 + 1.0))) * U2_19699)); })) >> (u32(8.0) & 31))));
(void)(y_19711 = Value(double(i32(({ double t31407 = (num(y_19711) * V5_19700); (t31407 + (num(element(b_19684, (i_19707 + 2.0))) * U2_19699)); })) >> (u32(8.0) & 31))));
(void)(o_19712 = Value(double(i32(({ double t31408 = (num(o_19712) * V5_19700); (t31408 + (num(element(b_19684, (i_19707 + 3.0))) * U2_19699)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19709)) {
{
(void)({ const double t31409 = 0.0; put(dst_19686, Value((i_19707 + 3.0)), Value(t31409)); t31409; });
continue;
}
}
(void)({ double t31417 = (i_19707 + 3.0); ({ const Value t31416 = (less(A3_19709, Value(250.0), 1) ? A3_19709 : ({ Value t31415 = A3_19709; add(t31415, Value(({ double t31414 = (num(({ Value t31411 = G.GRAIN_271; element(t31411, double(i32(({ double t31410 = (double(i32(i_19707) >> (u32(2.0) & 31)) * 5.0); (t31410 + (double(i32(i_19707) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31414 * num((less(({ Value t31413 = A3_19709; add(t31413, A3_19709); }), Value(amp_19698), 0) ? ({ Value t31412 = A3_19709; add(t31412, A3_19709); }) : Value(amp_19698)))); }))); })); put(dst_19686, Value(t31417), t31416); t31416; }); });
(void)(x_19710 = Value((num(x_19710) - 128.0)));
(void)(y_19711 = Value((num(y_19711) - 128.0)));
Value n3_19713 = ({ Value t31419 = G.NZ_2305; element(t31419, ({ double t31418 = (num((less(y_19711, Value(0.0), 0) ? Value((-num(y_19711))) : y_19711)) * 129.0); add(Value(t31418), (less(x_19710, Value(0.0), 0) ? Value((-num(x_19710))) : x_19710)); })); });
double v_19714 = double(i32(({ double t31423 = ({ double t31422 = ({ double t31421 = ({ double t31420 = (k0_19704 + (num(x_19710) * kx2_19701)); (t31420 + (num(y_19711) * ky2_19702)); }); (t31421 + (num(n3_19713) * kz_19703)); }); (t31422 - (num(o_19712) * num(ko_19705))); }); (t31423 + ((255.0 - num(A3_19709)) * num(kr_19706))); })) | i32(0.0));
(void)(v_19714 = ((v_19714 < 0.0) ? 0.0 : ((v_19714 > 255.0) ? 255.0 : v_19714)));
(void)(v_19714 = (v_19714 * 3.0));
(void)({ double t31425 = i_19707; ({ const Value t31424 = element(lut_19687, v_19714); put(dst_19686, Value(t31425), t31424); t31424; }); });
(void)({ double t31427 = (i_19707 + 1.0); ({ const Value t31426 = element(lut_19687, (v_19714 + 1.0)); put(dst_19686, Value(t31427), t31426); t31426; }); });
(void)({ double t31429 = (i_19707 + 2.0); ({ const Value t31428 = element(lut_19687, (v_19714 + 2.0)); put(dst_19686, Value(t31429), t31428); t31428; }); });
}
} }
return undefined;
}
// function 74857
Value w2011(const Call& c) { (void)c;     Value q2_20134 = c[0]; 
return Value(equal(get(q2_20134, NM(83), SITE(20900)), TX(1800)));
}
// leafOf 79160
Value f2079(Value kind3_20673, Value doy_20674) { Globals& G = *now_; 
if (equal(kind3_20673, TX(1949))) {
{
double full_20675 = ({ Value t33351 = ({ const Value t33349[] = {doy_20674, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33349, uint32_t(3)); }); (num(t33351) * (1.0 - num(({ const Value t33350[] = {doy_20674, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33350, uint32_t(3)); })))); }); double bloom4_20676 = ({ Value t33354 = ({ const Value t33352[] = {doy_20674, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33352, uint32_t(3)); }); (num(t33354) * (1.0 - num(({ const Value t33353[] = {doy_20674, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33353, uint32_t(3)); })))); }); Value fall3_20677 = ({ const Value t33355[] = {doy_20674, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33355, uint32_t(3)); });
return made(SHAPE(408), {({ const Value t33356[] = {({ const Value t33357[] = {({ const Value t33358[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20675)}; call(G.mixc2_2529, undefined, t33358, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20677) * full_20675))}; call(G.mixc2_2529, undefined, t33357, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20676 * 0.94))}; call(G.mixc2_2529, undefined, t33356, uint32_t(3)); }), Value(Jmax(full_20675, bloom4_20676)), Value(1.0)});
}
}
if (equal(kind3_20673, TX(1950))) {
{
Value up6_20678 = ({ const Value t33359[] = {doy_20674, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33359, uint32_t(3)); }); double on14_20679 = (num(up6_20678) * (1.0 - num(({ const Value t33360[] = {doy_20674, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33360, uint32_t(3)); }))));
return made(SHAPE(408), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20679), up6_20678});
}
}
if (equal(kind3_20673, TX(1948))) {
{
Value gold2_20680 = ({ const Value t33361[] = {doy_20674, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33361, uint32_t(3)); }); double bare6_20681 = ({ Value t33364 = ({ const Value t33362[] = {doy_20674, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33362, uint32_t(3)); }); (num(t33364) * (1.0 - num(({ const Value t33363[] = {doy_20674, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33363, uint32_t(3)); })))); });
return made(SHAPE(408), {({ const Value t33365[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20680) * (1.0 - num(({ const Value t33366[] = {doy_20674, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33366, uint32_t(3)); })))))}; call(G.mixc2_2529, undefined, t33365, uint32_t(3)); }), Value((1.0 - bare6_20681)), Value(1.0)});
}
}
if (equal(kind3_20673, TX(1951))) {
return made(SHAPE(409), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20674, Value(300.0), 1) || less(doy_20674, Value(40.0), 0)) ? 1.0 : (less(doy_20674, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(408), {({ const Value t33367[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33370 = (1.0 - num(({ const Value t33368[] = {doy_20674, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33368, uint32_t(3)); }))); Jmax(t33370, num(({ const Value t33369[] = {doy_20674, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33369, uint32_t(3)); }))); })))}; call(G.mixc2_2529, undefined, t33367, uint32_t(3)); }), Value(1.0), ({ const Value t33371[] = {Value(0.45), Value(1.0), Value(({ double t33374 = (1.0 - num(({ const Value t33372[] = {doy_20674, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33372, uint32_t(3)); }))); Jmax(t33374, num(({ const Value t33373[] = {doy_20674, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33373, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33371, uint32_t(3)); })});
}
// verge2 79690
Value w2129(const Call& c) { (void)c;     Value world_21081 = c[0]; Value s2_21082 = c[1]; Value t34015 = c[2]; if (t34015.undef()) t34015 = Value(object()); const Value t34016 = t34015; needObject(t34016); Value t34017 = get(t34016, NM(559), SITE(21839)); if (t34017.undef()) t34017 = Value(0.0); Value white2_21083 = t34017; Value t34018 = get(t34016, NM(729), SITE(21840)); if (t34018.undef()) t34018 = Value(0.0); Value wet7_21084 = t34018; 
Value L5_21085 = get(world_21081, NM(104), SITE(21841));
if (truthy(({ const Value t34021 = get(L5_21085, NM(601), SITE(21842)); !truthy(t34021) ? t34021 : Value(!truthy(({ const Value t34019 = L5_21085; ({ const Value t34020[] = {world_21081, s2_21082}; invoke(t34019, NM(601), SITE(21843), t34020, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_21083, Value(0.3), 1)) {
return TX(1953);
}
Value R6_21086 = ({ const Value t34022 = world_21081; ({ const Value t34023[] = {s2_21082}; invoke(t34022, NM(665), SITE(21844), t34023, uint32_t(1)); }); });
if (truthy(get(R6_21086, NM(1415), SITE(21845)))) {
return ((less(wet7_21084, Value(0.5), 1) && !equal(get(R6_21086, NM(1415), SITE(21847)), TX(613))) ? TX(1954) : get(R6_21086, NM(1415), SITE(21846)));
}
if (truthy(get(R6_21086, NM(719), SITE(21848)))) {
return (equal(get(L5_21085, NM(80), SITE(21852)), TX(48)) ? TX(613) : (less(wet7_21084, Value(0.5), 1) ? TX(1954) : (truthy(({ const bool t34026 = equal(get(L5_21085, NM(80), SITE(21849)), TX(487)); !t34026 ? Value(t34026) : ({ const Value t34024 = regex(TX(1957), "i"); ({ const Value t34025[] = {get(R6_21086, NM(91), SITE(21850))}; invoke(t34024, NM(72), SITE(21851), t34025, uint32_t(1)); }); }); })) ? TX(1955) : TX(1956))));
}
if (truthy(({ const Value t34030 = get(R6_21086, NM(1416), SITE(21853)); truthy(t34030) ? t34030 : ({ const Value t34029 = ({ const Value t34027 = regex(TX(1958), "i"); ({ const Value t34028[] = {get(R6_21086, NM(91), SITE(21854))}; invoke(t34027, NM(72), SITE(21855), t34028, uint32_t(1)); }); }); !truthy(t34029) ? t34029 : Value(equal(get(L5_21085, NM(80), SITE(21856)), TX(47))); }); }))) {
return TX(1955);
}
return (less(wet7_21084, Value(0.5), 1) ? TX(1954) : TX(1120));
}
// lane3 80171
Value f2149(double l_21209, double n3_21205, Value world_21092) { 
return ((l_21209 < n3_21205) ? Value(function(w2150, "", 0, {Value(l_21209)}, 2)) : Value(function(w2151, "", 1, {world_21092, Value(l_21209), Value(n3_21205)}, 2)));
}
// function 80399
Value w2213(const Call& c) { (void)c;   const Value Q6_21318 = c.fn->held_()[0];  Value i_21476 = c[0]; 
return Value(f2210(element(Q6_21318, i_21476)));
}
// function 80994
Value w2247(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21716 = c.fn->held_()[0]; const Value own__21714 = c.fn->held_()[1]; const Value az_21653 = c.fn->held_()[2]; const Value angle_21647 = c.fn->held_()[3]; const double D11_21646 = num(c.fn->held_()[4]);  Value x_21873 = c[0]; Value ve_21874 = c[1]; 
(void)f2243(x_21873, one11_21716, 0.0, own__21714, az_21653, angle_21647, D11_21646);
return ({ Arr* t35507 = array(1); spread(t35507, f2244(0.0, ({ const Value t35508[] = {ve_21874, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35508, uint32_t(3)); }), one11_21716)); const Value t35507r = call(G.rgb7_2590, undefined, t35507->a, uint32_t(t35507->n)); keep(t35507); t35507r; });
}
// done2 84570
Value f2439(Box* c2_22179) { 
(void)({ const Value t40617 = c2_22179->v; invoke(t40617, NM(204), SITE(25773), nullptr, uint32_t(0)); });
(void)({ const Value t40618 = c2_22179->v; invoke(t40618, NM(291), SITE(25774), nullptr, uint32_t(0)); });
return undefined;
}
Value w2439(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2439(c2_22179)); }
// h5 84949
double f2445(double k2_23801, double gy_23783, Value M1_23784) { 
return (gy_23783 + ((num(element(M1_23784, 1.0)) - gy_23783) * k2_23801));
}
// bays2 85794
Value f2502(Box* inTunnel_22297, Box* land3_22197, Box* X0_22315, Box* X1_22316, Box* along4_22411, Box* c2_22179, Box* PX_22215, Box* PY_22216, Value world_22181, Box* frost_22270, Value asphalt_22413, Box* L5_22237, Box* ground9_22273, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
if (truthy(inTunnel_22297->v)) {
return undefined;
}
for (Walk t41642(({ const Value t41643 = get(land3_22197->v, NM(271), SITE(26364)); ({ const Value t41644[] = {Value((num(X0_22315->v) - 10.0)), add(X1_22316->v, Value(10.0)), Value((-1.0))}; invoke(t41643, NM(1562), SITE(26365), t41644, uint32_t(3)); }); })); t41642.next();) { Value q2_24181 = t41642.now();
{
if (truthy(get(q2_24181, NM(462), SITE(26366)))) {
continue;
}
Value XS_24182 = ({ Value t41645 = get(q2_24181, NM(60), SITE(26367)); f2476(t41645, get(q2_24181, NM(129), SITE(26368)), Value(3.0)); });
(void)({ const Value t41646 = c2_22179->v; invoke(t41646, NM(119), SITE(26369), nullptr, uint32_t(0)); });
(void)({ const Value t41647 = XS_24182; ({ const Value t41648[] = {Value(function(w2505, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t41647, NM(21), SITE(26370), t41648, uint32_t(1)); }); });
{ double i_24189 = (num(lengthOf(XS_24182, SITE(26371))) - 1.0);
for (; (i_24189 >= 0.0); (i_24189 = (i_24189 - 1.0))) {
{
Value X_24190 = element(XS_24182, i_24189); double e_24191 = ({ double t41650 = f2503(X_24190, world_22181); (t41650 + f2504(X_24190, q2_24181)); });
(void)({ const Value t41651 = c2_22179->v; ({ const Value t41652[] = {f2590(X_24190, Value(e_24191), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ const Value t41653 = world_22181; ({ const Value t41654[] = {X_24190}; invoke(t41653, NM(42), SITE(26372), t41654, uint32_t(1)); }); }), Value(e_24191), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41651, NM(276), SITE(26373), t41652, uint32_t(2)); }); });
}
} }
(void)({ const Value t41655 = c2_22179->v; invoke(t41655, NM(277), SITE(26374), nullptr, uint32_t(0)); });
(void)({ Value t41661 = c2_22179->v; ({ const Value t41660 = ({ const Value t41656[] = {f2607((truthy(get(q2_24181, NM(1512), SITE(26376))) ? asphalt_22413 : ({ const Value t41657[] = {({ const Value t41658 = L5_22237->v; ({ const Value t41659[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41658, NM(193), SITE(26375), t41659, uint32_t(1)); }); }), ground9_22273->v, Value(0.3)}; call(G.mixc3_2579, undefined, t41657, uint32_t(3)); })), Value(0.9), snowy7_22269, white2_22231)}; call(G.css2_2578, undefined, t41656, uint32_t(1)); }); set(t41661, NM(27), t41660, SITE(26377)); t41660; }); });
(void)({ const Value t41662 = c2_22179->v; invoke(t41662, NM(204), SITE(26378), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86715
Value w2576(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43201 = c2_22179->v; invoke(t43201, NM(204), SITE(27310), nullptr, uint32_t(0)); });
}
// function 82894
Value w2654(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_25014 = c[0]; 
Value X_25015 = ({ Value t43570 = get(i_25014, NM(103), SITE(27536)); f2590(t43570, get(i_25014, NM(522), SITE(27537)), carX_22210, s2_22202, f3_22200, dz_22192); }); double far8_25016 = Jmax(260.0, ({ double t43575 = (num(add(Value(150.0), ({ const Value t43574 = ({ Value t43572; t43572 = ({ const Value t43573 = get(get(world_22181, NM(104), SITE(27538)), NM(1622), SITE(27539)); if (t43573.none()) goto L43571; element(t43573, get(i_25014, NM(603), SITE(27540))); }); L43571: t43572; }); truthy(t43574) ? t43574 : Value(0.0); }))) * num(f3_22200->v)); (t43575 / num(add(get(i_25014, NM(522), SITE(27541)), dz_22192->v))); }));
return Value(((less(X_25015, Value((num(get(box11_22180, NM(7), SITE(27542))) - far8_25016)), 1) && less(X_25015, add(right3_22214->v, Value(far8_25016)), 0)) || ({ double t43580 = std::fabs((num(get(i_25014, NM(103), SITE(27543))) - num(s2_22202->v))); less(Value(t43580), (equal(get(i_25014, NM(603), SITE(27547)), TX(1993)) ? Value(3200.0) : ({ const Value t43579 = ({ Value t43577; t43577 = ({ const Value t43578 = get(get(world_22181, NM(104), SITE(27544)), NM(1622), SITE(27545)); if (t43578.none()) goto L43576; element(t43578, get(i_25014, NM(603), SITE(27546))); }); L43576: t43577; }); truthy(t43579) ? t43579 : Value(0.0); })), 0); })));
}
// flood2 86843
Value f2710(Value X_25293, Value z_25294, Value dir_25295, double E2_25296, Value reach9_25297, Value hi_25298, double gap3_25299, Box* dz_22192, Box* f3_22200, Box* PX_22215, Box* PY_22216, Value world_22181, Box* right3_22214, Value box11_22180, Value pools5_22468, Box* c2_22179, Box* yh_22212, Box* white2_22231, Box* L5_22237, Box* carX_22210, Box* RG_22193, Box* here3_22207, Value edge8_22415, Value A3_22320, Value back6_22416, Value N__22321, Box* bot_22213, Box* s2_22202, Box* H0_22209, Box* ra_22232, Box* rt_22234, Box* rb_22233, double M7_22317, Box* X0_22315, double dX_22314, Value P15_22318) { Globals& G = *now_; if (missing(hi_25298)) hi_25298 = Value(0.0); if (missing(gap3_25299)) gap3_25299 = 0.55; 
Value Z7_25300 = add(z_25294, dz_22192->v); double m3_25301 = (num(f3_22200->v) / num(Z7_25300)); Value x_25302 = f2590(X_25293, z_25294, carX_22210, s2_22202, f3_22200, dz_22192); double y_25303 = f2591(({ const Value t43767 = world_22181; ({ const Value t43768[] = {X_25293}; invoke(t43767, NM(42), SITE(27630), t43768, uint32_t(1)); }); }), z_25294, yh_22212, H0_22209, f3_22200, dz_22192);
if (((E2_25296 < 0.02) || (less(dir_25295, Value(0.0), 1) ? (less(x_25302, right3_22214->v, 1) || less(x_25302, Value(({ Value t43769 = get(box11_22180, NM(7), SITE(27631)); (num(t43769) - ((num(reach9_25297) * m3_25301) * 1.2)); })), 0)) : (less(x_25302, get(box11_22180, NM(7), SITE(27632)), 0) || less(x_25302, add(right3_22214->v, Value(((num(reach9_25297) * m3_25301) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25304 = add(X_25293, Value(((num(dir_25295) * num(reach9_25297)) * 0.3))); Value had_25305 = ({ const Value t43770 = pools5_22468; ({ const Value t43771[] = {Value(function(w2711, "", 2, {mid6_25304, reach9_25297}, 2)), Value(0.0)}; invoke(t43770, NM(132), SITE(27633), t43771, uint32_t(2)); }); });
(void)({ const Value t43772 = pools5_22468; ({ const Value t43773[] = {listed({mid6_25304, reach9_25297, Value(E2_25296)})}; invoke(t43772, NM(2), SITE(27634), t43773, uint32_t(1)); }); });
Value dodge_25306 = call(G.dodges_2711, undefined, nullptr, uint32_t(0)); double top3_25307 = 5.0; double steps3_25308 = (truthy(({ const Value t43774 = dodge_25306; !truthy(t43774) ? t43774 : Value(!equal(get(c2_22179->v, NM(537), SITE(27635)), Value(true))); })) ? 0.0 : 3.0); Value near__25309 = f2635(X_25293, world_22181); double tall2_25310 = Jmax(0.8, ((y_25303 - num(yh_22212->v)) / m3_25301)); Value T7_25311 = ({ const Value t43775[] = {made(SHAPE(498), {Z7_25300, Value(tall2_25310), f3_22200->v, dir_25295, hi_25298, reach9_25297, Value(gap3_25299), listed({Value((num((less(near__25309, Value(90.0), 0) ? near__25309 : Value((num(z_25294) - 2.0)))) - num(z_25294))), Value((num(f2634(X_25293, world_22181)) - num(z_25294)))}), Value(((less(f2595(TX(1802), RG_22193, ra_22232, rt_22234, rb_22233), Value(0.4), 1) || less(white2_22231->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25308), get(L5_22237->v, NM(879), SITE(27636)), Value(top3_25307)})}; call(G.patch2_7490, undefined, t43775, uint32_t(1)); });
if (!truthy(T7_25311)) {
return undefined;
}
Value k2_25312 = ({ const Value t43776[] = {Value(((E2_25296 / num(add(Value(1.0), had_25305))) / top3_25307))}; call(G.clamp4_264, undefined, t43776, uint32_t(1)); }); double up6_25313 = (({ double t43781 = f2591(({ const Value t43777 = world_22181; ({ const Value t43778[] = {add(X_25293, Value((num(dir_25295) * 25.0)))}; invoke(t43777, NM(42), SITE(27637), t43778, uint32_t(1)); }); }), z_25294, yh_22212, H0_22209, f3_22200, dz_22192); (t43781 - f2591(({ const Value t43779 = world_22181; ({ const Value t43780[] = {X_25293}; invoke(t43779, NM(42), SITE(27638), t43780, uint32_t(1)); }); }), z_25294, yh_22212, H0_22209, f3_22200, dz_22192)); }) / (25.0 * m3_25301)); double lean6_25314 = ((num(x_25302) - num(carX_22210->v)) / (tall2_25310 * m3_25301));

(void)({ const Value t43782 = c2_22179->v; invoke(t43782, NM(35), SITE(27639), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22193->v, get(here3_22207->v, NM(623), SITE(27640))), NM(64), SITE(27641)))) {
{
(void)({ const Value t43783 = c2_22179->v; invoke(t43783, NM(119), SITE(27642), nullptr, uint32_t(0)); });
(void)f2680(A3_22320, undefined, M7_22317, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)f2681(N__22321, undefined, M7_22317, c2_22179, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)({ const Value t43784 = c2_22179->v; invoke(t43784, NM(121), SITE(27643), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22179->v, NM(537), SITE(27644)), Value(true))) {
{
(void)({ const Value t43785 = TX(2068); set(c2_22179->v, NM(468), t43785, SITE(27645)); t43785; });
(void)({ Value t43787 = c2_22179->v; ({ const double t43786 = ((Jpow((1.0 + (num(k2_25312) * top3_25307)), (1.0 / steps3_25308)) - 1.0) / (Jpow((1.0 + top3_25307), (1.0 / steps3_25308)) - 1.0)); set(t43787, NM(30), Value(t43786), SITE(27646)); t43786; }); });
(void)f2712(c2_22179->v, dir_25295, up6_25313, lean6_25314, x_25302, y_25303);
{ double i_25332 = 0.0;
for (; (i_25332 < steps3_25308); (i_25332 = (i_25332 + 1.0))) {
(void)({ const Value t43789 = c2_22179->v; ({ const Value t43790[] = {get(T7_25311, NM(888), SITE(27647)), get(T7_25311, NM(321), SITE(27648)), get(T7_25311, NM(368), SITE(27649)), Value(({ Value t43791 = get(T7_25311, NM(322), SITE(27650)); (num(t43791) - num(get(T7_25311, NM(321), SITE(27651)))); })), Value(({ Value t43792 = get(T7_25311, NM(369), SITE(27652)); (num(t43792) - num(get(T7_25311, NM(368), SITE(27653)))); }))}; invoke(t43789, NM(47), SITE(27654), t43790, uint32_t(5)); }); });
} }
(void)({ const Value t43793 = c2_22179->v; invoke(t43793, NM(40), SITE(27655), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25306)) {
{
(void)({ const Value t43794 = TX(2069); set(c2_22179->v, NM(468), t43794, SITE(27656)); t43794; });
(void)({ const Value t43795 = k2_25312; set(c2_22179->v, NM(30), t43795, SITE(27657)); t43795; });
(void)f2712(c2_22179->v, dir_25295, up6_25313, lean6_25314, x_25302, y_25303);
(void)({ const Value t43796 = c2_22179->v; ({ const Value t43797[] = {get(T7_25311, NM(888), SITE(27658)), get(T7_25311, NM(321), SITE(27659)), get(T7_25311, NM(368), SITE(27660)), Value(({ Value t43798 = get(T7_25311, NM(322), SITE(27661)); (num(t43798) - num(get(T7_25311, NM(321), SITE(27662)))); })), Value(({ Value t43799 = get(T7_25311, NM(369), SITE(27663)); (num(t43799) - num(get(T7_25311, NM(368), SITE(27664)))); }))}; invoke(t43796, NM(47), SITE(27665), t43797, uint32_t(5)); }); });
(void)({ const Value t43800 = c2_22179->v; invoke(t43800, NM(40), SITE(27666), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22179->v, NM(1626), SITE(27667))) || !truthy(get(c2_22179->v, NM(471), SITE(27668))))) {
{
(void)({ const Value t43801 = c2_22179->v; invoke(t43801, NM(40), SITE(27669), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25316 = ({ const Value t43802 = c2_22179->v; invoke(t43802, NM(471), SITE(27670), nullptr, uint32_t(0)); }); Value xs_25317 = ({ const Value t43803 = listed({get(T7_25311, NM(321), SITE(27671)), get(T7_25311, NM(322), SITE(27672))}); ({ const Value t43804[] = {Value(function(w2713, "", 1, {T7_25311, x_25302, dir_25295, Value(lean6_25314)}, 2))}; invoke(t43803, NM(206), SITE(27673), t43804, uint32_t(1)); }); }); Value ys_25318 = ({ const Value t43805 = listed({get(T7_25311, NM(321), SITE(27674)), get(T7_25311, NM(322), SITE(27675))}); ({ const Value t43806[] = {Value(function(w2715, "", 1, {T7_25311, Value(y_25303), Value(up6_25313)}, 2))}; invoke(t43805, NM(206), SITE(27676), t43806, uint32_t(1)); }); }); double x02_25319 = std::floor(num(({ double t43811 = ({ Value t43810 = get(M_2_25316, NM(60), SITE(27677)); (num(t43810) * ({ Value t43809 = get(box11_22180, NM(7), SITE(27678)); Jmax(num(t43809), num(({ const Value t43807 = global(NM(14), SITE(27679)); ({ Arr* t43808 = array(1); spread(t43808, xs_25317); const Value t43808r = invoke(t43807, NM(134), SITE(27680), t43808->a, uint32_t(t43808->n)); keep(t43808); t43808r; }); }))); })); }); add(Value(t43811), get(M_2_25316, NM(472), SITE(27681))); }))); double x2_25320 = std::ceil(num(({ double t43815 = ({ Value t43814 = get(M_2_25316, NM(60), SITE(27682)); (num(t43814) * Jmin(num(right3_22214->v), num(({ const Value t43812 = global(NM(14), SITE(27683)); ({ Arr* t43813 = array(1); spread(t43813, xs_25317); const Value t43813r = invoke(t43812, NM(130), SITE(27684), t43813->a, uint32_t(t43813->n)); keep(t43813); t43813r; }); })))); }); add(Value(t43815), get(M_2_25316, NM(472), SITE(27685))); }))); double y02_25321 = std::floor(num(({ double t43820 = ({ Value t43819 = get(M_2_25316, NM(473), SITE(27686)); (num(t43819) * ({ Value t43818 = get(box11_22180, NM(8), SITE(27687)); Jmax(num(t43818), num(({ const Value t43816 = global(NM(14), SITE(27688)); ({ Arr* t43817 = array(1); spread(t43817, ys_25318); const Value t43817r = invoke(t43816, NM(134), SITE(27689), t43817->a, uint32_t(t43817->n)); keep(t43817); t43817r; }); }))); })); }); add(Value(t43820), get(M_2_25316, NM(116), SITE(27690))); }))); double y2_25322 = std::ceil(num(({ double t43824 = ({ Value t43823 = get(M_2_25316, NM(473), SITE(27691)); (num(t43823) * Jmin(num(bot_22213->v), num(({ const Value t43821 = global(NM(14), SITE(27692)); ({ Arr* t43822 = array(1); spread(t43822, ys_25318); const Value t43822r = invoke(t43821, NM(130), SITE(27693), t43822->a, uint32_t(t43822->n)); keep(t43822); t43822r; }); })))); }); add(Value(t43824), get(M_2_25316, NM(116), SITE(27694))); }))); double w0_25323 = (x2_25320 - x02_25319); double h0_25324 = (y2_25322 - y02_25321);
if (((w0_25323 < 2.0) || (h0_25324 < 2.0))) {
{
(void)({ const Value t43825 = c2_22179->v; invoke(t43825, NM(40), SITE(27695), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43826 = G.pool__2709; if (t43826.none()) { t43826 = ({ const Value t43827 = global(NM(5), SITE(27696)); ({ const Value t43828[] = {TX(19)}; invoke(t43827, NM(41), SITE(27697), t43828, uint32_t(1)); }); }); G.pool__2709 = t43826; } t43826; });
if ((less(get(G.pool__2709, NM(29), SITE(27698)), Value(w0_25323), 0) || less(get(G.pool__2709, NM(42), SITE(27699)), Value(h0_25324), 0))) {
{
(void)({ Value t43830 = G.pool__2709; ({ const double t43829 = Jmax(num(get(G.pool__2709, NM(29), SITE(27700))), w0_25323); set(t43830, NM(29), Value(t43829), SITE(27701)); t43829; }); });
(void)({ Value t43832 = G.pool__2709; ({ const double t43831 = Jmax(num(get(G.pool__2709, NM(42), SITE(27702))), h0_25324); set(t43832, NM(42), Value(t43831), SITE(27703)); t43831; }); });
}
}
Value p_25325 = ({ const Value t43833 = G.pool__2709; ({ const Value t43834[] = {TX(20)}; invoke(t43833, NM(43), SITE(27704), t43834, uint32_t(1)); }); });
(void)({ const Value t43835 = c2_22179->v; ({ const Value t43836[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43835, NM(118), SITE(27705), t43836, uint32_t(6)); }); });
(void)({ const Value t43837 = TX(751); set(c2_22179->v, NM(468), t43837, SITE(27706)); t43837; });
double part__25326 = ((Jpow((1.0 + (num(k2_25312) * top3_25307)), (1.0 / steps3_25308)) - 1.0) / (Jpow((1.0 + top3_25307), (1.0 / steps3_25308)) - 1.0));
{ double i_25337 = 0.0;
for (; (i_25337 < steps3_25308); (i_25337 = (i_25337 + 1.0))) {
{
(void)({ const Value t43839 = p_25325; ({ const Value t43840[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43839, NM(118), SITE(27707), t43840, uint32_t(6)); }); });
(void)({ const Value t43841 = TX(493); set(p_25325, NM(468), t43841, SITE(27708)); t43841; });
(void)({ const Value t43842 = p_25325; ({ const Value t43843[] = {get(c2_22179->v, NM(1626), SITE(27709)), Value(x02_25319), Value(y02_25321), Value(w0_25323), Value(h0_25324), Value(0.0), Value(0.0), Value(w0_25323), Value(h0_25324)}; invoke(t43842, NM(47), SITE(27710), t43843, uint32_t(9)); }); });
(void)({ const Value t43844 = TX(2070); set(p_25325, NM(468), t43844, SITE(27711)); t43844; });
(void)({ const Value t43845 = p_25325; ({ const Value t43846[] = {get(M_2_25316, NM(60), SITE(27712)), get(M_2_25316, NM(129), SITE(27713)), get(M_2_25316, NM(186), SITE(27714)), get(M_2_25316, NM(473), SITE(27715)), Value((num(get(M_2_25316, NM(472), SITE(27716))) - x02_25319)), Value((num(get(M_2_25316, NM(116), SITE(27717))) - y02_25321))}; invoke(t43845, NM(118), SITE(27718), t43846, uint32_t(6)); }); });
(void)f2712(p_25325, dir_25295, up6_25313, lean6_25314, x_25302, y_25303);
(void)({ const Value t43847 = p_25325; ({ const Value t43848[] = {get(T7_25311, NM(888), SITE(27719)), get(T7_25311, NM(321), SITE(27720)), get(T7_25311, NM(368), SITE(27721)), Value(({ Value t43849 = get(T7_25311, NM(322), SITE(27722)); (num(t43849) - num(get(T7_25311, NM(321), SITE(27723)))); })), Value(({ Value t43850 = get(T7_25311, NM(369), SITE(27724)); (num(t43850) - num(get(T7_25311, NM(368), SITE(27725)))); }))}; invoke(t43847, NM(47), SITE(27726), t43848, uint32_t(5)); }); });
(void)({ const Value t43851 = TX(2071); set(p_25325, NM(468), t43851, SITE(27727)); t43851; });
(void)({ const Value t43852 = TX(200); set(p_25325, NM(27), t43852, SITE(27728)); t43852; });
(void)({ const Value t43853 = p_25325; ({ const Value t43854[] = {add(get(T7_25311, NM(321), SITE(27729)), Value(2.0)), add(get(T7_25311, NM(368), SITE(27730)), Value(2.0)), Value((({ Value t43855 = get(T7_25311, NM(322), SITE(27731)); (num(t43855) - num(get(T7_25311, NM(321), SITE(27732)))); }) - 4.0)), Value((({ Value t43856 = get(T7_25311, NM(369), SITE(27733)); (num(t43856) - num(get(T7_25311, NM(368), SITE(27734)))); }) - 4.0))}; invoke(t43853, NM(46), SITE(27735), t43854, uint32_t(4)); }); });
(void)({ const double t43857 = part__25326; set(c2_22179->v, NM(30), Value(t43857), SITE(27736)); t43857; });
(void)({ const Value t43858 = c2_22179->v; ({ const Value t43859[] = {G.pool__2709, Value(0.0), Value(0.0), Value(w0_25323), Value(h0_25324), Value(x02_25319), Value(y02_25321), Value(w0_25323), Value(h0_25324)}; invoke(t43858, NM(47), SITE(27737), t43859, uint32_t(9)); }); });
}
} }
(void)({ const Value t43860 = c2_22179->v; invoke(t43860, NM(40), SITE(27738), nullptr, uint32_t(0)); });
return undefined;
}
// function 88144
Value w2748(const Call& c) { (void)c;     Value p_25513 = c[0]; 
return element(p_25513, 0.0);
}
// hotel 92303
Value f2880(Value K2_26421, Value P15_26422, Value W9_26423, Value H7_26424, Value k_26425, double s2_26426, Value name_26427) { Globals& G = *now_; if (missing(name_26427)) name_26427 = TX(2); 
Value q2_26429 = ({ Value t46102 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t46102, double(i32((num(f2881(1.0, s2_26426)) * 7.0)) | i32(0.0))); }); Value q22_26430 = ({ const Value t46103 = q2_26429; ({ const Value t46104[] = {Value(function(w2882, "", 1, {}, 2))}; invoke(t46103, NM(16), SITE(29221), t46104, uint32_t(1)); }); }); double C7_26431 = Jmod(s2_26426, 17.0); double low9_26432 = (-30.0);
if (equal(k_26425, Value(0.0))) {
{
(void)({ const Value t46105 = P15_26422; ({ const Value t46106[] = {listed({listed({Value(0.0), Value(low9_26432)}), listed({Value(0.0), Value((num(H7_26424) * 0.94))}), listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value((num(H7_26424) * 0.94))}), listed({W9_26423, Value(low9_26432)})}), q2_26429}; invoke(t46105, NM(487), SITE(29222), t46106, uint32_t(2)); }); });
(void)({ const Value t46107 = P15_26422; ({ const Value t46108[] = {listed({listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value((num(H7_26424) * 0.94))}), listed({W9_26423, Value(low9_26432)}), listed({Value((num(W9_26423) * 0.5)), Value(low9_26432)})}), Value(0.16)}; invoke(t46107, NM(215), SITE(29223), t46108, uint32_t(2)); }); });
(void)({ const Value t46109[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.93))}; call(G.floors_2938, undefined, t46109, uint32_t(6)); });
(void)({ const Value t46110[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.9)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46110, uint32_t(7)); });
(void)({ const Value t46111[] = {K2_26421, P15_26422, listed({listed({listed({Value(0.0), Value((num(H7_26424) * 0.94))}), listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value((num(H7_26424) * 0.94))})})}), Value(C7_26431)}; call(G.lightLine_2937, undefined, t46111, uint32_t(4)); });
if (truthy(name_26427)) {
(void)({ const Value t46112 = P15_26422; ({ const Value t46113[] = {name_26427, Value((num(W9_26423) * 0.5)), Value((num(H7_26424) * 0.86)), Value((num(W9_26423) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26421, NM(207), SITE(29224)), NM(65), SITE(29225))))))}; invoke(t46112, NM(39), SITE(29226), t46113, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26425, Value(1.0))) {
{
double n3_26438 = 3.0;
{ double e_26439 = 0.0;
for (; (e_26439 < n3_26438); (e_26439 = (e_26439 + 1.0))) {
{
double a2_26440 = ((num(W9_26423) * e_26439) / n3_26438); double h4_26441 = (num(H7_26424) * (0.8 + (0.1 * e_26439)));
(void)({ const Value t46115 = P15_26422; ({ const Value t46116[] = {Value(a2_26440), Value(low9_26432), Value(((num(W9_26423) / n3_26438) + 0.4)), Value((h4_26441 - low9_26432)), (truthy(double(i32(e_26439) & i32(1.0))) ? q22_26430 : q2_26429)}; invoke(t46115, NM(488), SITE(29227), t46116, uint32_t(5)); }); });
(void)({ const Value t46117[] = {K2_26421, P15_26422, Value(a2_26440), Value(0.0), Value((num(W9_26423) / n3_26438)), Value(h4_26441)}; call(G.floors_2938, undefined, t46117, uint32_t(6)); });
(void)({ const Value t46118[] = {K2_26421, P15_26422, Value(a2_26440), Value(0.0), Value((num(W9_26423) / n3_26438)), Value((h4_26441 - 4.0)), Value((s2_26426 + e_26439))}; call(G.rooms_2939, undefined, t46118, uint32_t(7)); });
(void)({ const Value t46119[] = {K2_26421, P15_26422, listed({listed({listed({Value(a2_26440), Value(h4_26441)}), listed({Value((a2_26440 + (num(W9_26423) / n3_26438))), Value(h4_26441)})})}), Value(double(i32((s2_26426 + e_26439)) & i32(15.0)))}; call(G.lightLine_2937, undefined, t46119, uint32_t(4)); });
}
} }
(void)({ const Value t46120 = P15_26422; ({ const Value t46121[] = {Value((num(W9_26423) * 0.92)), Value(0.0), Value((num(W9_26423) * 0.08)), H7_26424, Value(0.2)}; invoke(t46120, NM(492), SITE(29228), t46121, uint32_t(5)); }); });
}
} else {
if (equal(k_26425, Value(2.0))) {
{
Value g_26442 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26443 = listed({listed({Value(0.0), Value(low9_26432)}), listed({Value(0.0), Value((num(H7_26424) * 0.9))})});
{ double e_26444 = 0.0;
for (; (e_26444 <= 10.0); (e_26444 = (e_26444 + 1.0))) {
(void)({ const Value t46123 = l_26443; ({ const Value t46124[] = {listed({Value(((num(W9_26423) * e_26444) / 10.0)), Value((num(H7_26424) * (0.9 + (0.1 * std::sin(((M_PI * e_26444) / 10.0))))))})}; invoke(t46123, NM(2), SITE(29229), t46124, uint32_t(1)); }); });
} }
(void)({ const Value t46125 = l_26443; ({ const Value t46126[] = {listed({W9_26423, Value(low9_26432)})}; invoke(t46125, NM(2), SITE(29230), t46126, uint32_t(1)); }); });
(void)({ const Value t46127 = P15_26422; ({ const Value t46128[] = {l_26443, (less(f2881(2.0, s2_26426), Value(0.5), 0) ? g_26442 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t46127, NM(487), SITE(29231), t46128, uint32_t(2)); }); });
(void)({ const Value t46129 = P15_26422; ({ const Value t46130[] = {listed({listed({Value((num(W9_26423) * 0.7)), Value((num(H7_26424) * 0.98))}), listed({W9_26423, Value((num(H7_26424) * 0.9))}), listed({W9_26423, Value(low9_26432)}), listed({Value((num(W9_26423) * 0.7)), Value(low9_26432)})}), Value(0.2)}; invoke(t46129, NM(215), SITE(29232), t46130, uint32_t(2)); }); });
(void)({ const Value t46131[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.9))}; call(G.floors_2938, undefined, t46131, uint32_t(6)); });
(void)({ const Value t46132 = P15_26422; ({ const Value t46133[] = {({ const Value t46134 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t46135[] = {Value(function(w2883, "", 1, {W9_26423, H7_26424}, 2))}; invoke(t46134, NM(16), SITE(29233), t46135, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t46132, NM(210), SITE(29234), t46133, uint32_t(3)); }); });
(void)({ const Value t46136[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.88)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46136, uint32_t(7)); });
(void)({ const Value t46137[] = {K2_26421, P15_26422, listed({({ const Value t46138 = l_26443; ({ const Value t46139[] = {Value(1.0), Value((-1.0))}; invoke(t46138, NM(74), SITE(29235), t46139, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2937, undefined, t46137, uint32_t(4)); });
}
} else {
if (equal(k_26425, Value(3.0))) {
{
(void)({ const Value t46140 = P15_26422; ({ const Value t46141[] = {Value(0.0), Value(low9_26432), W9_26423, Value(((num(H7_26424) * 0.7) - low9_26432)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t46140, NM(488), SITE(29236), t46141, uint32_t(5)); }); });
(void)({ const Value t46142[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.7))}; call(G.floors_2938, undefined, t46142, uint32_t(6)); });
(void)({ const Value t46143[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.66)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46143, uint32_t(7)); });
for (Walk t46144(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t46144.next();) { const Value t46145 = listOf(t46144.now()); Value u_26446 = element(t46145, 0.0); Value h4_26447 = element(t46145, 1.0); Value w_26448 = element(t46145, 2.0);
{
double a2_26449 = (num(W9_26423) * num(u_26446)); double w__26450 = (num(W9_26423) * num(w_26448)); Value t_26451 = ({ Value t46146 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t46146, Jmod(double(i32((s2_26426 + (num(u_26446) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t46147 = P15_26422; ({ const Value t46148[] = {Value(a2_26449), Value((num(H7_26424) * 0.6)), Value(w__26450), Value((num(H7_26424) * (num(h4_26447) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t46147, NM(488), SITE(29237), t46148, uint32_t(5)); }); });
(void)({ const Value t46149 = P15_26422; ({ const Value t46150[] = {Value((a2_26449 + (w__26450 * 0.3))), Value((num(H7_26424) * (num(h4_26447) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26450 * 0.4)), Value((num(H7_26424) * 0.04)), Value((s2_26426 + (num(u_26446) * 30.0))), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46149, NM(495), SITE(29238), t46150, uint32_t(10)); }); });
(void)({ const Value t46151 = P15_26422; ({ const Value t46152[] = {listed({listed({Value((a2_26449 - (w__26450 * 0.1))), Value((num(H7_26424) * (num(h4_26447) - 0.14)))}), listed({Value((a2_26449 + (w__26450 / 2.0))), Value((num(H7_26424) * num(h4_26447)))}), listed({Value((a2_26449 + (w__26450 * 1.1))), Value((num(H7_26424) * (num(h4_26447) - 0.14)))})}), t_26451}; invoke(t46151, NM(487), SITE(29239), t46152, uint32_t(2)); }); });
}
}
(void)({ const Value t46153 = P15_26422; ({ const Value t46154[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26424) * 0.7))}), listed({W9_26423, Value((num(H7_26424) * 0.7))}), listed({W9_26423, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t46153, NM(493), SITE(29240), t46154, uint32_t(3)); }); });
}
} else {
if (equal(k_26425, Value(4.0))) {
{
double n3_26452 = 6.0; double st6_26453 = (num(H7_26424) / n3_26452);
{ double e_26454 = 0.0;
for (; (e_26454 < n3_26452); (e_26454 = (e_26454 + 1.0))) {
{
double u_26455 = ((e_26454 / n3_26452) * 0.44);
(void)({ const Value t46156 = P15_26422; ({ const Value t46157[] = {Value((num(W9_26423) * u_26455)), Value(({ double t46158 = (e_26454 * st6_26453); (t46158 + (truthy(e_26454) ? 0.0 : low9_26432)); })), Value((num(W9_26423) * (1.0 - (2.0 * u_26455)))), Value(((st6_26453 + 1.0) - (truthy(e_26454) ? 0.0 : low9_26432))), listed({Value((74.0 - (e_26454 * 3.0))), Value((82.0 - (e_26454 * 3.0))), Value((92.0 - (e_26454 * 3.0)))})}; invoke(t46156, NM(488), SITE(29241), t46157, uint32_t(5)); }); });
(void)({ const Value t46159[] = {K2_26421, P15_26422, listed({listed({listed({Value((num(W9_26423) * u_26455)), Value(((e_26454 + 1.0) * st6_26453))}), listed({Value((num(W9_26423) * (1.0 - u_26455))), Value(((e_26454 + 1.0) * st6_26453))})})}), Value(Jmod((s2_26426 + e_26454), 13.0))}; call(G.lightLine_2937, undefined, t46159, uint32_t(4)); });
(void)({ const Value t46160[] = {K2_26421, P15_26422, Value((num(W9_26423) * u_26455)), Value((e_26454 * st6_26453)), Value((num(W9_26423) * (1.0 - (2.0 * u_26455)))), Value(st6_26453), Value((s2_26426 + e_26454))}; call(G.rooms_2939, undefined, t46160, uint32_t(7)); });
}
} }
(void)({ const Value t46161 = P15_26422; ({ const Value t46162[] = {listed({listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value(0.0)}), listed({Value((num(W9_26423) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t46161, NM(215), SITE(29242), t46162, uint32_t(2)); }); });
}
} else {
if (equal(k_26425, Value(5.0))) {
{
(void)({ const Value t46163 = P15_26422; ({ const Value t46164[] = {Value(0.0), Value(low9_26432), W9_26423, Value((num(H7_26424) - low9_26432)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t46163, NM(488), SITE(29243), t46164, uint32_t(5)); }); });
(void)({ const Value t46165[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, H7_26424}; call(G.floors_2938, undefined, t46165, uint32_t(6)); });
(void)({ const Value t46166[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) - 6.0)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46166, uint32_t(7)); });
(void)({ const Value t46167 = P15_26422; ({ const Value t46168[] = {Value((-1.0)), Value((num(H7_26424) - 5.0)), add(W9_26423, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t46167, NM(488), SITE(29244), t46168, uint32_t(5)); }); });
(void)({ const Value t46169 = P15_26422; ({ const Value t46170[] = {Value((num(W9_26423) * 0.82)), Value(0.0), Value((num(W9_26423) * 0.18)), H7_26424, Value(0.2)}; invoke(t46169, NM(492), SITE(29245), t46170, uint32_t(5)); }); });
Value c1_26456 = ({ Value t46171 = G.NEON2_2846; element(t46171, element(G.COLS3_2881, Jmod(s2_26426, 6.0))); });
{ double e_26457 = 0.0;
for (; (e_26457 < 5.0); (e_26457 = (e_26457 + 1.0))) {
(void)({ const Value t46173[] = {K2_26421, P15_26422, listed({listed({listed({Value((num(W9_26423) * (0.14 + (0.18 * e_26457)))), Value(8.0)}), listed({Value((num(W9_26423) * (0.14 + (0.18 * e_26457)))), Value((num(H7_26424) - 8.0))})})}), c1_26456, Value(1.2)}; call(G.lightLine_2937, undefined, t46173, uint32_t(5)); });
} }
}
} else {
{
Value t_26458 = listed({listed({Value(0.0), Value((num(H7_26424) * 0.82))}), listed({Value((num(W9_26423) * 0.36)), H7_26424}), listed({Value((num(W9_26423) * 0.7)), Value((num(H7_26424) * 0.9))})});
for (Walk t46174(t_26458); t46174.next();) { const Value t46175 = listOf(t46174.now()); Value a2_26459 = element(t46175, 0.0); Value h4_26460 = element(t46175, 1.0);
{
double w_26461 = (num(W9_26423) * 0.32);
(void)({ const Value t46176 = P15_26422; ({ const Value t46177[] = {listed({listed({a2_26459, Value(low9_26432)}), listed({a2_26459, Value((num(h4_26460) - (w_26461 * 0.3)))}), listed({add(a2_26459, Value((w_26461 * 0.2))), h4_26460}), listed({add(a2_26459, Value((w_26461 * 0.8))), h4_26460}), listed({add(a2_26459, Value(w_26461)), Value((num(h4_26460) - (w_26461 * 0.3)))}), listed({add(a2_26459, Value(w_26461)), Value(low9_26432)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t46176, NM(487), SITE(29246), t46177, uint32_t(2)); }); });
(void)({ const Value t46178 = P15_26422; ({ const Value t46179[] = {listed({listed({add(a2_26459, Value((w_26461 * 0.6))), Value(0.0)}), listed({add(a2_26459, Value((w_26461 * 0.6))), h4_26460}), listed({add(a2_26459, Value((w_26461 * 0.8))), h4_26460}), listed({add(a2_26459, Value(w_26461)), Value((num(h4_26460) - (w_26461 * 0.3)))}), listed({add(a2_26459, Value(w_26461)), Value(0.0)})}), Value(0.18)}; invoke(t46178, NM(215), SITE(29247), t46179, uint32_t(2)); }); });
(void)({ const Value t46180[] = {K2_26421, P15_26422, a2_26459, Value(0.0), Value(w_26461), Value((num(h4_26460) - (w_26461 * 0.3)))}; call(G.floors_2938, undefined, t46180, uint32_t(6)); });
(void)({ const Value t46181[] = {K2_26421, P15_26422, a2_26459, Value(0.0), Value(w_26461), Value((num(h4_26460) - (w_26461 * 0.4))), add(Value(s2_26426), a2_26459)}; call(G.rooms_2939, undefined, t46181, uint32_t(7)); });
(void)({ const Value t46182[] = {K2_26421, P15_26422, listed({listed({listed({add(a2_26459, Value((w_26461 * 0.2))), h4_26460}), listed({add(a2_26459, Value((w_26461 * 0.8))), h4_26460})})}), Value(Jmod(double(i32(num(add(Value(s2_26426), a2_26459))) | i32(0.0)), 11.0))}; call(G.lightLine_2937, undefined, t46182, uint32_t(4)); });
}
}
for (Walk t46183(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t46183.next();) { const Value t46184 = listOf(t46183.now()); Value a2_26462 = element(t46184, 0.0); Value w_26463 = element(t46184, 1.0);
(void)({ const Value t46185 = P15_26422; ({ const Value t46186[] = {Value((num(W9_26423) * num(a2_26462))), Value((num(H7_26424) * 0.5)), Value((num(W9_26423) * num(w_26463))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t46185, NM(488), SITE(29248), t46186, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26433 = ({ const Value t46187 = element(made(SHAPE(512), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26425); truthy(t46187) ? t46187 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26434 = (less(f2881(8.0, s2_26426), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26434)) {
(void)f2884(K2_26421, P15_26422, glow__26434, k_26425, W9_26423, H7_26424, tops2_26433);
} else {
(void)({ const Value t46188[] = {K2_26421, P15_26422, Value(function(w2886, "", 2, {Value(C7_26431), k_26425, W9_26423, H7_26424, tops2_26433}, 2))}; call(G.alive_2632, undefined, t46188, uint32_t(3)); });
}
if (less(H7_26424, Value(60.0), 1)) {
{
(void)({ const Value t46189 = P15_26422; ({ const Value t46190[] = {Value((num(W9_26423) * 0.3)), add(H7_26424, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t46189, NM(133), SITE(29249), t46190, uint32_t(6)); }); });
(void)({ const Value t46191 = P15_26422; ({ const Value t46192[] = {Value((num(W9_26423) * 0.7)), add(H7_26424, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t46191, NM(133), SITE(29250), t46192, uint32_t(6)); }); });
}
}
return undefined;
}
// function 92483
Value w2905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26555 = c.fn->held_()[0];  Value q2_26558 = c[0]; 
return ({ const Value t46385[] = {K2_26555, q2_26558}; call(G.typeOf_2946, undefined, t46385, uint32_t(2)); });
}
// r4 93472
Value f2944(double q2_26855, Value sd_26847, Box* j_26849) { Globals& G = *now_; 
return ({ const Value t47052[] = {sd_26847, Value((1750.0 + q2_26855)), j_26849->v}; call(G.hash_268, undefined, t47052, uint32_t(3)); });
}
// function 100249
Value w3057(const Call& c) { (void)c;   const Value K2_27650 = c.fn->held_()[0]; const Value z_27652 = c.fn->held_()[1];  Value q2_27665 = c[0]; 
return ({ const Value t48882 = K2_27650; ({ const Value t48883[] = {({ const Value t48884 = K2_27650; ({ const Value t48885[] = {({ const Value t48886 = K2_27650; ({ const Value t48887[] = {z_27652, ({ const Value t48888 = get(K2_27650, NM(207), SITE(30874)); ({ const Value t48889[] = {q2_27665}; invoke(t48888, NM(193), SITE(30875), t48889, uint32_t(1)); }); })}; invoke(t48886, NM(372), SITE(30876), t48887, uint32_t(2)); }); }), get(get(K2_27650, NM(207), SITE(30877)), NM(104), SITE(30878)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27650, NM(207), SITE(30879)), NM(502), SITE(30880)))))))}; invoke(t48884, NM(480), SITE(30881), t48885, uint32_t(3)); }); })}; invoke(t48882, NM(479), SITE(30882), t48883, uint32_t(1)); }); });
}
// hall5 100763
Value f3079(double a2_27831, double b_27832, double h4_27833, double n3_27834, Value P15_27806, Value K2_27805, Value L5_27813, Value r4_27807, bool big4_27819, Value mat5_27808, Value q22_27817, Value i_27809) { Globals& G = *now_; 
(void)({ const Value t49226 = P15_27806; ({ const Value t49227[] = {Value(a2_27831), Value(0.15), Value(b_27832), Value(h4_27833), ({ const Value t49228 = K2_27805; ({ const Value t49229[] = {({ const Value t49230 = K2_27805; ({ const Value t49231[] = {({ const Value t49232 = L5_27813; ({ const Value t49233[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49232, NM(193), SITE(31075), t49233, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t49238 = (0.72 * num(get(L5_27813, NM(65), SITE(31076)))); (t49238 * num(({ const Value t49234 = L5_27813; ({ const Value t49235[] = {({ const Value t49236[] = {Value((30.0 + n3_27834))}; call(r4_27807, undefined, t49236, uint32_t(1)); }), ({ const Value t49237[] = {Value((33.0 + n3_27834))}; call(r4_27807, undefined, t49237, uint32_t(1)); })}; invoke(t49234, NM(154), SITE(31077), t49235, uint32_t(2)); }); }))); }))}; invoke(t49230, NM(480), SITE(31078), t49231, uint32_t(3)); }); })}; invoke(t49228, NM(479), SITE(31079), t49229, uint32_t(1)); }); })}; invoke(t49226, NM(488), SITE(31080), t49227, uint32_t(5)); }); });
if (big4_27819) {
{
(void)({ const Value t49239 = P15_27806; ({ const Value t49240[] = {Value(a2_27831), Value(0.15), Value((b_27832 * 0.16)), Value(h4_27833), ({ const Value t49241[] = {({ const Value t49242 = q22_27817; ({ const Value t49243[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t49242, NM(16), SITE(31081), t49243, uint32_t(1)); }); })}; call(mat5_27808, undefined, t49241, uint32_t(1)); })}; invoke(t49239, NM(488), SITE(31082), t49240, uint32_t(5)); }); });
(void)({ const Value t49244 = P15_27806; ({ const Value t49245[] = {Value((a2_27831 + (b_27832 * 0.84))), Value(0.15), Value((b_27832 * 0.16)), Value(h4_27833), ({ const Value t49246[] = {({ const Value t49247 = q22_27817; ({ const Value t49248[] = {Value(function(w3081, "", 1, {}, 2))}; invoke(t49247, NM(16), SITE(31083), t49248, uint32_t(1)); }); })}; call(mat5_27808, undefined, t49246, uint32_t(1)); })}; invoke(t49244, NM(488), SITE(31084), t49245, uint32_t(5)); }); });
{ double e_27837 = 0.0;
for (; (e_27837 < 3.0); (e_27837 = (e_27837 + 1.0))) {
(void)({ const Value t49250 = P15_27806; ({ const Value t49251[] = {Value((a2_27831 + (b_27832 * (0.24 + (0.2 * e_27837))))), Value(0.2), Value((b_27832 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49252[] = {i_27809, Value(e_27837), Value(n3_27834)}; call(G.hash_268, undefined, t49252, uint32_t(3)); }))))), ({ const Value t49253[] = {({ Value t49254 = G.CLOTHS_3162; element(t49254, Jmod(double(i32(num(add(Value(((e_27837 * 3.0) + n3_27834)), i_27809))) & i32(1023.0)), 10.0)); })}; call(mat5_27808, undefined, t49253, uint32_t(1)); }), Value(false)}; invoke(t49250, NM(488), SITE(31085), t49251, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// r4 104077
Value f3208(Value n3_28924, Value world_28898, Box* i_28920) { Globals& G = *now_; 
return ({ const Value t51573[] = {get(world_28898, NM(516), SITE(32402)), add(Value(2400.0), n3_28924), i_28920->v}; call(G.hash_268, undefined, t51573, uint32_t(3)); });
}
Value w3208(const Call& c) { (void)c; const Value world_28898 = c.fn->held_()[0]; Box* i_28920 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3208(c[0], world_28898, i_28920)); }
// function 104251
Value w3220(const Call& c) { (void)c;   const Value c2_29025 = c.fn->held_()[0]; const Value PX_29029 = c.fn->held_()[1]; const double z_29034 = num(c.fn->held_()[2]); const double m3_29035 = num(c.fn->held_()[3]); const Value PY_29030 = c.fn->held_()[4]; const Value world_29028 = c.fn->held_()[5];  Value X_29071 = c[0]; Value i_29072 = c[1]; 
return ({ const Value t51956 = c2_29025; const Value t51957 = element(t51956, (truthy(i_29072) ? TX(257) : TX(258))); ({ const Value t51958[] = {({ const Value t51959[] = {X_29071, Value(z_29034)}; call(PX_29029, undefined, t51959, uint32_t(2)); }), Value((f3219(X_29071, PY_29030, world_29028, z_29034, m3_29035) - (1.1 * m3_29035)))}; call(t51957, t51956, t51958, uint32_t(2)); }); });
}
// make6 115927
Value f3418(double n3_30860, double W9_30857, double H7_30858, Value q2_30854, Value lo_30850, Value paint4_30853) { Globals& G = *now_; 
Value el2_30861 = ({ const Value t55856 = global(NM(5), SITE(34824)); ({ const Value t55857[] = {TX(19)}; invoke(t55856, NM(41), SITE(34825), t55857, uint32_t(1)); }); });
(void)({ const double t55858 = W9_30857; set(el2_30861, NM(29), Value(t55858), SITE(34826)); t55858; });
(void)({ const double t55859 = H7_30858; set(el2_30861, NM(42), Value(t55859), SITE(34827)); t55859; });
Value c2_30862 = ({ const Value t55860 = el2_30861; ({ const Value t55861[] = {TX(20)}; invoke(t55860, NM(43), SITE(34828), t55861, uint32_t(1)); }); });
if (!truthy(c2_30862)) {
return null;
}
(void)({ const Value t55862 = c2_30862; ({ const Value t55863[] = {q2_30854, Value(0.0), Value(0.0), Value((-num(q2_30854))), Value((W9_30857 / 2.0)), Value(((H7_30858 - 1.0) + (num(lo_30850) * num(q2_30854))))}; invoke(t55862, NM(118), SITE(34829), t55863, uint32_t(6)); }); });
(void)({ const Value t55864[] = {({ const Value t55865[] = {c2_30862, Value(n3_30860), Value(({ double t55866 = (1.0 / num(q2_30854)); (t55866 * num(call(G.dpr_3662, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3658, t55865, uint32_t(3)); })}; call(paint4_30853, undefined, t55864, uint32_t(1)); });
return el2_30861;
}
// falls 117354
Value f3458(Value K2_31175, Value Q6_31176, Value X_31177, double z_31178, double w_31179, double H7_31180, Value seed2_31181) { Globals& G = *now_; 
if (truthy(get(K2_31175, NM(1728), SITE(35274)))) {
{
(void)({ const Value t56512 = K2_31175; ({ const Value t56513[] = {TX(2305), made(SHAPE(556), {X_31177, Value(z_31178), Value(w_31179), Value(H7_31180), seed2_31181})}; invoke(t56512, NM(1728), SITE(35275), t56513, uint32_t(2)); }); });
return undefined;
}
}
const Value t56514 = K2_31175; needObject(t56514); Value c2_31182 = get(t56514, NM(186), SITE(35276)); Value time_31183 = get(t56514, NM(507), SITE(35277)); Value f3_31184 = get(t56514, NM(116), SITE(35278)); Value dz_31185 = get(t56514, NM(517), SITE(35279)); double m3_31186 = (num(f3_31184) / num(add(Value(z_31178), dz_31185))); Value x_31187 = ({ const Value t56515 = K2_31175; ({ const Value t56516[] = {X_31177, Value(z_31178)}; invoke(t56515, NM(523), SITE(35280), t56516, uint32_t(2)); }); }); Value y02_31188 = ({ const Value t56517 = K2_31175; ({ const Value t56518[] = {add(({ const Value t56519 = Q6_31176; ({ const Value t56520[] = {X_31177}; invoke(t56519, NM(611), SITE(35281), t56520, uint32_t(1)); }); }), Value(H7_31180)), Value(z_31178)}; invoke(t56517, NM(524), SITE(35282), t56518, uint32_t(2)); }); }); Value y12_31189 = ({ const Value t56521 = K2_31175; ({ const Value t56522[] = {({ const Value t56523 = Q6_31176; ({ const Value t56524[] = {X_31177}; invoke(t56523, NM(611), SITE(35283), t56524, uint32_t(1)); }); }), Value(z_31178)}; invoke(t56521, NM(524), SITE(35284), t56522, uint32_t(2)); }); }); double W9_31190 = (w_31179 * m3_31186);
if ((less(x_31187, Value((num(get(get(K2_31175, NM(488), SITE(35285)), NM(7), SITE(35286))) - (W9_31190 * 3.0))), 0) || less(x_31187, add(get(K2_31175, NM(526), SITE(35287)), Value((W9_31190 * 3.0))), 1))) {
return undefined;
}
Value col_31191 = ({ const Value t56525 = K2_31175; ({ const Value t56526[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31175, NM(207), SITE(35288)), NM(502), SITE(35289))))))}; invoke(t56525, NM(480), SITE(35290), t56526, uint32_t(3)); }); }); Value g_31192 = ({ const Value t56527 = c2_31182; ({ const Value t56528[] = {Value(0.0), y02_31188, Value(0.0), y12_31189}; invoke(t56527, NM(301), SITE(35291), t56528, uint32_t(4)); }); });
(void)({ const Value t56529 = g_31192; ({ const Value t56530[] = {Value(0.0), ({ const Value t56531 = K2_31175; ({ const Value t56532[] = {col_31191, Value(0.85)}; invoke(t56531, NM(479), SITE(35292), t56532, uint32_t(2)); }); })}; invoke(t56529, NM(45), SITE(35293), t56530, uint32_t(2)); }); });
(void)({ const Value t56533 = g_31192; ({ const Value t56534[] = {Value(0.7), ({ const Value t56535 = K2_31175; ({ const Value t56536[] = {col_31191, Value(0.55)}; invoke(t56535, NM(479), SITE(35294), t56536, uint32_t(2)); }); })}; invoke(t56533, NM(45), SITE(35295), t56534, uint32_t(2)); }); });
(void)({ const Value t56537 = g_31192; ({ const Value t56538[] = {Value(1.0), ({ const Value t56539 = K2_31175; ({ const Value t56540[] = {col_31191, Value(0.25)}; invoke(t56539, NM(479), SITE(35296), t56540, uint32_t(2)); }); })}; invoke(t56537, NM(45), SITE(35297), t56538, uint32_t(2)); }); });
(void)({ const Value t56541 = g_31192; set(c2_31182, NM(27), t56541, SITE(35298)); t56541; });
(void)({ const Value t56542 = c2_31182; invoke(t56542, NM(119), SITE(35299), nullptr, uint32_t(0)); });
(void)({ const Value t56543 = c2_31182; ({ const Value t56544[] = {Value((num(x_31187) - (W9_31190 * 0.4))), y02_31188}; invoke(t56543, NM(326), SITE(35300), t56544, uint32_t(2)); }); });
(void)({ const Value t56545 = c2_31182; ({ const Value t56546[] = {add(x_31187, Value((W9_31190 * 0.4))), y02_31188}; invoke(t56545, NM(276), SITE(35301), t56546, uint32_t(2)); }); });
(void)({ const Value t56547 = c2_31182; ({ const Value t56548[] = {add(x_31187, Value((W9_31190 * 0.62))), y12_31189}; invoke(t56547, NM(276), SITE(35302), t56548, uint32_t(2)); }); });
(void)({ const Value t56549 = c2_31182; ({ const Value t56550[] = {Value((num(x_31187) - (W9_31190 * 0.62))), y12_31189}; invoke(t56549, NM(276), SITE(35303), t56550, uint32_t(2)); }); });
(void)({ const Value t56551 = c2_31182; invoke(t56551, NM(204), SITE(35304), nullptr, uint32_t(0)); });
(void)({ const Value t56552 = c2_31182; invoke(t56552, NM(119), SITE(35305), nullptr, uint32_t(0)); });
{ double i_31193 = 0.0;
for (; (i_31193 < 12.0); (i_31193 = (i_31193 + 1.0))) {
{
const Value t56554 = listOf(f380(time_31183, Value(0.16), Value(i_31193), seed2_31181)); Value u_31194 = element(t56554, 0.0); Value r4_31195 = element(t56554, 1.0); Value q2_31196 = add(x_31187, Value(({ double t56556 = ((num(({ const Value t56555[] = {Value(1.0)}; call(r4_31195, undefined, t56555, uint32_t(1)); })) - 0.5) * W9_31190); (t56556 * (0.8 + (0.4 * num(u_31194)))); }))); Value Y_31197 = ({ const Value t56557[] = {y02_31188, y12_31189, Value(({ double t56558 = ((num(u_31194) * num(u_31194)) * 0.4); (t56558 + (num(u_31194) * 0.6)); }))}; call(G.mix3_265, undefined, t56557, uint32_t(3)); });
(void)({ const Value t56559 = c2_31182; ({ const Value t56560[] = {q2_31196, Y_31197}; invoke(t56559, NM(326), SITE(35306), t56560, uint32_t(2)); }); });
(void)({ const Value t56561 = c2_31182; ({ const Value t56562[] = {q2_31196, Value(Jmin(num(y12_31189), num(add(Y_31197, Value(((num(y12_31189) - num(y02_31188)) * 0.09))))))}; invoke(t56561, NM(276), SITE(35307), t56562, uint32_t(2)); }); });
}
} }
(void)({ const Value t56565 = ({ const Value t56563 = K2_31175; ({ const Value t56564[] = {G.WHITE20_3702, Value(0.5)}; invoke(t56563, NM(479), SITE(35308), t56564, uint32_t(2)); }); }); set(c2_31182, NM(289), t56565, SITE(35309)); t56565; });
(void)({ const double t56566 = 0.9; set(c2_31182, NM(290), Value(t56566), SITE(35310)); t56566; });
(void)({ const Value t56567 = c2_31182; invoke(t56567, NM(291), SITE(35311), nullptr, uint32_t(0)); });
{ double i_31198 = 0.0;
for (; (i_31198 < 4.0); (i_31198 = (i_31198 + 1.0))) {
(void)({ const Value t56569[] = {K2_31175, ({ Value t56571 = add(x_31187, Value((((i_31198 - 1.5) * W9_31190) * 0.5))); add(t56571, Value((std::sin(({ double t56570 = (num(time_31183) * 0.4); (t56570 + i_31198); })) * 3.0))); }), Value((num(y12_31189) - (((2.0 + (Jmod(i_31198, 2.0) * 3.0)) * m3_31186) * 2.0))), Value(((W9_31190 * 0.9) + 5.0)), col_31191, Value(0.2)}; call(G.glow3_3199, undefined, t56569, uint32_t(6)); });
} }
return undefined;
}
// function 117743
Value w3505(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const Value v_31416 = c.fn->held_()[2]; const Value st6_31310 = c.fn->held_()[3]; const Value G23_31417 = c.fn->held_()[4]; const Value busy3_31315 = c.fn->held_()[5]; const Value k_31418 = c.fn->held_()[6];   
return ({ double t57099 = (less(v_31416, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31310, NM(1744), SITE(35647))) ? 1.0 : 0.0))); f3510(K2_31308, Q6_31309, t57099, v_31416, G23_31417, ((num(get(st6_31310, NM(1747), SITE(35648))) * num(busy3_31315)) * 0.8), k_31418); });
}
// pave 118522
Value f3590(Value K2_31958, Value h4_31959) { Globals& G = *now_; 
const Value t58512 = K2_31958; needObject(t58512); Value c2_31960 = get(t58512, NM(186), SITE(36444)); Value PX_31961 = get(t58512, NM(523), SITE(36445)); Value PY_31962 = get(t58512, NM(524), SITE(36446)); Value world_31963 = get(t58512, NM(515), SITE(36447)); Value bot_31964 = get(t58512, NM(521), SITE(36448)); Value L5_31965 = get(t58512, NM(207), SITE(36449));
if (({ double t58515 = ({ Value t58513 = get(h4_31959, NM(129), SITE(36450)); Jmin(num(t58513), num(get(K2_31958, NM(614), SITE(36451)))); }); (t58515 <= ({ Value t58514 = get(h4_31959, NM(60), SITE(36452)); Jmax(num(t58514), num(get(K2_31958, NM(613), SITE(36453)))); })); })) {
return undefined;
}
if (equal(get(h4_31959, NM(83), SITE(36454)), TX(273))) {
{
(void)({ const Value t58516 = c2_31960; invoke(t58516, NM(35), SITE(36455), nullptr, uint32_t(0)); });
for (Walk t58517(get(K2_31958, NM(450), SITE(36456))); t58517.next();) { Value q2_31966 = t58517.now();
{
if ((((!equal(get(q2_31966, NM(83), SITE(36457)), TX(54)) && !equal(get(q2_31966, NM(83), SITE(36458)), TX(55))) || ({ Value t58518 = get(q2_31966, NM(103), SITE(36459)); less(t58518, get(h4_31959, NM(60), SITE(36460)), 0); })) || ({ Value t58519 = get(q2_31966, NM(103), SITE(36461)); less(t58519, get(h4_31959, NM(129), SITE(36462)), 1); }))) {
continue;
}
double R6_31967 = 222.0; double n3_31968 = 74.0;
if ((({ Value t58520 = add(get(q2_31966, NM(103), SITE(36463)), Value(R6_31967)); less(t58520, get(K2_31958, NM(613), SITE(36464)), 0); }) || ({ double t58521 = (num(get(q2_31966, NM(103), SITE(36465))) - R6_31967); less(Value(t58521), get(K2_31958, NM(614), SITE(36466)), 1); }))) {
continue;
}
(void)({ const Value t58522 = c2_31960; invoke(t58522, NM(119), SITE(36467), nullptr, uint32_t(0)); });
(void)({ const Value t58523 = c2_31960; ({ const Value t58524[] = {Value((num(get(get(K2_31958, NM(488), SITE(36468)), NM(7), SITE(36469))) - 40.0)), Value((num(get(get(K2_31958, NM(488), SITE(36470)), NM(8), SITE(36471))) - 40.0)), Value((({ Value t58525 = get(K2_31958, NM(526), SITE(36472)); (num(t58525) - num(get(get(K2_31958, NM(488), SITE(36473)), NM(7), SITE(36474)))); }) + 80.0)), Value(((num(bot_31964) - num(get(get(K2_31958, NM(488), SITE(36475)), NM(8), SITE(36476)))) + 80.0))}; invoke(t58523, NM(120), SITE(36477), t58524, uint32_t(4)); }); });
(void)({ const Value t58526 = c2_31960; ({ const Value t58527[] = {({ const Value t58528[] = {Value((num(get(q2_31966, NM(103), SITE(36478))) - R6_31967)), Value(28.2)}; call(PX_31961, undefined, t58528, uint32_t(2)); }), ({ const Value t58529[] = {({ const Value t58530 = world_31963; ({ const Value t58531[] = {Value((num(get(q2_31966, NM(103), SITE(36479))) - R6_31967))}; invoke(t58530, NM(42), SITE(36480), t58531, uint32_t(1)); }); }), Value(28.2)}; call(PY_31962, undefined, t58529, uint32_t(2)); })}; invoke(t58526, NM(326), SITE(36481), t58527, uint32_t(2)); }); });
{ double i_31972 = 0.0;
for (; (i_31972 <= n3_31968); (i_31972 = (i_31972 + 1.0))) {
(void)f3591(Value(({ double t58533 = (num(get(q2_31966, NM(103), SITE(36482))) - R6_31967); (t58533 + (((2.0 * R6_31967) * i_31972) / n3_31968)); })), 28.2, c2_31960, PX_31961, PY_31962, world_31963);
} }
{ double i_31973 = n3_31968;
for (; (i_31973 >= 0.0); (i_31973 = (i_31973 - 1.0))) {
{
double d_31974 = ((-R6_31967) + (((2.0 * R6_31967) * i_31973) / n3_31968));
(void)({ Value t58536 = add(get(q2_31966, NM(103), SITE(36483)), Value(d_31974)); f3591(t58536, Jmin(28.2, num(({ const Value t58535[] = {Value(d_31974)}; call(G.tarmac_1753, undefined, t58535, uint32_t(1)); }))), c2_31960, PX_31961, PY_31962, world_31963); });
}
} }
(void)({ const Value t58537 = c2_31960; invoke(t58537, NM(277), SITE(36484), nullptr, uint32_t(0)); });
(void)({ const Value t58538 = c2_31960; ({ const Value t58539[] = {TX(194)}; invoke(t58538, NM(121), SITE(36485), t58539, uint32_t(1)); }); });
}
}
}
}
{
double a2_31975 = ({ Value t58540 = get(h4_31959, NM(60), SITE(36486)); Jmax(num(t58540), num(get(K2_31958, NM(613), SITE(36487)))); }); double b_31976 = ({ Value t58541 = get(h4_31959, NM(129), SITE(36488)); Jmin(num(t58541), num(get(K2_31958, NM(614), SITE(36489)))); });
if ((b_31976 <= a2_31975)) {
return undefined;
}
double zb_31977 = ({ double t58543 = Jmax(4.0, ({ double t58542 = (4.6 * num(get(K2_31958, NM(116), SITE(36490)))); (t58542 / Jmax(1.0, (num(bot_31964) - num(get(K2_31958, NM(872), SITE(36491)))))); })); (t58543 - num(get(K2_31958, NM(517), SITE(36492)))); }); Value col_31978 = ({ Value t58544 = made(SHAPE(578), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58544, get(h4_31959, NM(83), SITE(36493))); }); double n3_31979 = Jmax(2.0, std::ceil(((b_31976 - a2_31975) / 8.0)));
(void)({ const Value t58545 = c2_31960; invoke(t58545, NM(119), SITE(36494), nullptr, uint32_t(0)); });
{ double i_31981 = 0.0;
for (; (i_31981 <= n3_31979); (i_31981 = (i_31981 + 1.0))) {
{
Value X_31982 = ({ const Value t58547[] = {Value(a2_31975), Value(b_31976), Value((i_31981 / n3_31979))}; call(G.mix3_265, undefined, t58547, uint32_t(3)); });
(void)({ const Value t58548 = c2_31960; ({ const Value t58549[] = {({ const Value t58550[] = {X_31982, Value(28.1)}; call(PX_31961, undefined, t58550, uint32_t(2)); }), ({ const Value t58551[] = {add(({ const Value t58552 = world_31963; ({ const Value t58553[] = {X_31982}; invoke(t58552, NM(42), SITE(36495), t58553, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31962, undefined, t58551, uint32_t(2)); })}; invoke(t58548, NM(276), SITE(36496), t58549, uint32_t(2)); }); });
}
} }
(void)({ const Value t58554 = c2_31960; ({ const Value t58555[] = {({ const Value t58556[] = {Value(b_31976), Value(zb_31977)}; call(PX_31961, undefined, t58556, uint32_t(2)); }), add(bot_31964, Value(2.0))}; invoke(t58554, NM(276), SITE(36497), t58555, uint32_t(2)); }); });
(void)({ const Value t58557 = c2_31960; ({ const Value t58558[] = {({ const Value t58559[] = {Value(a2_31975), Value(zb_31977)}; call(PX_31961, undefined, t58559, uint32_t(2)); }), add(bot_31964, Value(2.0))}; invoke(t58557, NM(276), SITE(36498), t58558, uint32_t(2)); }); });
(void)({ const Value t58560 = c2_31960; invoke(t58560, NM(277), SITE(36499), nullptr, uint32_t(0)); });
(void)({ const Value t58567 = ({ const Value t58561 = K2_31958; ({ const Value t58562[] = {({ const Value t58563 = K2_31958; ({ const Value t58564[] = {({ const Value t58565 = L5_31965; ({ const Value t58566[] = {col_31978}; invoke(t58565, NM(193), SITE(36500), t58566, uint32_t(1)); }); }), get(L5_31965, NM(104), SITE(36501)), Value(0.12)}; invoke(t58563, NM(480), SITE(36502), t58564, uint32_t(3)); }); })}; invoke(t58561, NM(479), SITE(36503), t58562, uint32_t(1)); }); }); set(c2_31960, NM(27), t58567, SITE(36504)); t58567; });
(void)({ const Value t58568 = c2_31960; invoke(t58568, NM(204), SITE(36505), nullptr, uint32_t(0)); });
(void)({ const Value t58569 = c2_31960; invoke(t58569, NM(35), SITE(36506), nullptr, uint32_t(0)); });
(void)({ const Value t58570 = c2_31960; invoke(t58570, NM(121), SITE(36507), nullptr, uint32_t(0)); });
for (Walk t58571(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58573 = made(SHAPE(578), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58573, get(h4_31959, NM(83), SITE(36508))); })})})); t58571.next();) { const Value t58572 = listOf(t58571.now()); Value z0_31983 = element(t58572, 0.0); Value z1_31984 = element(t58572, 1.0); Value q2_31985 = element(t58572, 2.0);
{
if (less(add(z1_31984, get(K2_31958, NM(517), SITE(36509))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58574 = c2_31960; invoke(t58574, NM(119), SITE(36510), nullptr, uint32_t(0)); });
(void)({ const Value t58575 = c2_31960; ({ const Value t58576[] = {({ const Value t58577[] = {Value(a2_31975), z0_31983}; call(PX_31961, undefined, t58577, uint32_t(2)); }), ({ const Value t58578[] = {({ const Value t58579 = world_31963; ({ const Value t58580[] = {Value(a2_31975)}; invoke(t58579, NM(42), SITE(36511), t58580, uint32_t(1)); }); }), z0_31983}; call(PY_31962, undefined, t58578, uint32_t(2)); })}; invoke(t58575, NM(326), SITE(36512), t58576, uint32_t(2)); }); });
{ double i_31986 = 1.0;
for (; (i_31986 <= n3_31979); (i_31986 = (i_31986 + 1.0))) {
{
Value X_31987 = ({ const Value t58582[] = {Value(a2_31975), Value(b_31976), Value((i_31986 / n3_31979))}; call(G.mix3_265, undefined, t58582, uint32_t(3)); });
(void)({ const Value t58583 = c2_31960; ({ const Value t58584[] = {({ const Value t58585[] = {X_31987, z0_31983}; call(PX_31961, undefined, t58585, uint32_t(2)); }), ({ const Value t58586[] = {({ const Value t58587 = world_31963; ({ const Value t58588[] = {X_31987}; invoke(t58587, NM(42), SITE(36513), t58588, uint32_t(1)); }); }), z0_31983}; call(PY_31962, undefined, t58586, uint32_t(2)); })}; invoke(t58583, NM(276), SITE(36514), t58584, uint32_t(2)); }); });
}
} }
{ double i_31988 = n3_31979;
for (; (i_31988 >= 0.0); (i_31988 = (i_31988 - 1.0))) {
{
Value X_31989 = ({ const Value t58590[] = {Value(a2_31975), Value(b_31976), Value((i_31988 / n3_31979))}; call(G.mix3_265, undefined, t58590, uint32_t(3)); });
(void)({ const Value t58591 = c2_31960; ({ const Value t58592[] = {({ const Value t58593[] = {X_31989, z1_31984}; call(PX_31961, undefined, t58593, uint32_t(2)); }), ({ const Value t58594[] = {({ const Value t58595 = world_31963; ({ const Value t58596[] = {X_31989}; invoke(t58595, NM(42), SITE(36515), t58596, uint32_t(1)); }); }), z1_31984}; call(PY_31962, undefined, t58594, uint32_t(2)); })}; invoke(t58591, NM(276), SITE(36516), t58592, uint32_t(2)); }); });
}
} }
(void)({ const Value t58597 = c2_31960; invoke(t58597, NM(277), SITE(36517), nullptr, uint32_t(0)); });
(void)({ const Value t58604 = ({ const Value t58598 = K2_31958; ({ const Value t58599[] = {({ const Value t58600 = K2_31958; ({ const Value t58601[] = {({ const Value t58602 = L5_31965; ({ const Value t58603[] = {q2_31985}; invoke(t58602, NM(193), SITE(36518), t58603, uint32_t(1)); }); }), get(L5_31965, NM(104), SITE(36519)), Value(0.14)}; invoke(t58600, NM(480), SITE(36520), t58601, uint32_t(3)); }); })}; invoke(t58598, NM(479), SITE(36521), t58599, uint32_t(1)); }); }); set(c2_31960, NM(27), t58604, SITE(36522)); t58604; });
(void)({ const Value t58605 = c2_31960; invoke(t58605, NM(204), SITE(36523), nullptr, uint32_t(0)); });
}
}
double calm2_31980 = (1.0 - num(({ const Value t58606[] = {Value((num(get(K2_31958, NM(618), SITE(36524))) / 1.1))}; call(G.clamp4_264, undefined, t58606, uint32_t(1)); })));
if ((calm2_31980 > 0.04)) {
{
(void)({ const Value t58607 = c2_31960; invoke(t58607, NM(119), SITE(36525), nullptr, uint32_t(0)); });
{ double X_31990 = (std::ceil((a2_31975 / 3.0)) * 3.0);
for (; (X_31990 < b_31976); (void)(X_31990 = (X_31990 + 3.0))) {
{
(void)({ const Value t58609 = c2_31960; ({ const Value t58610[] = {({ const Value t58611[] = {Value(X_31990), Value(28.0)}; call(PX_31961, undefined, t58611, uint32_t(2)); }), ({ const Value t58612[] = {({ const Value t58613 = world_31963; ({ const Value t58614[] = {Value(X_31990)}; invoke(t58613, NM(42), SITE(36526), t58614, uint32_t(1)); }); }), Value(28.0)}; call(PY_31962, undefined, t58612, uint32_t(2)); })}; invoke(t58609, NM(326), SITE(36527), t58610, uint32_t(2)); }); });
(void)({ const Value t58615 = c2_31960; ({ const Value t58616[] = {({ const Value t58617[] = {Value(X_31990), Value(24.7)}; call(PX_31961, undefined, t58617, uint32_t(2)); }), ({ const Value t58618[] = {({ const Value t58619 = world_31963; ({ const Value t58620[] = {Value(X_31990)}; invoke(t58619, NM(42), SITE(36528), t58620, uint32_t(1)); }); }), Value(24.7)}; call(PY_31962, undefined, t58618, uint32_t(2)); })}; invoke(t58615, NM(276), SITE(36529), t58616, uint32_t(2)); }); });
}
} }
(void)({ const Value t58623 = ({ const Value t58621 = K2_31958; ({ const Value t58622[] = {get(K2_31958, NM(49), SITE(36530)), Value((0.2 * calm2_31980))}; invoke(t58621, NM(479), SITE(36531), t58622, uint32_t(2)); }); }); set(c2_31960, NM(289), t58623, SITE(36532)); t58623; });
(void)({ const double t58624 = 0.8; set(c2_31960, NM(290), Value(t58624), SITE(36533)); t58624; });
(void)({ const Value t58625 = c2_31960; invoke(t58625, NM(291), SITE(36534), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58626 = c2_31960; invoke(t58626, NM(40), SITE(36535), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31959, NM(83), SITE(36536)), TX(273))) {
(void)({ const Value t58627 = c2_31960; invoke(t58627, NM(40), SITE(36537), nullptr, uint32_t(0)); });
}
return undefined;
}
// pond 118699
Value f3605(Value K2_32093, Value Q6_32094, Value z_32095) { Globals& G = *now_; 
double X_32096 = ({ Value t58806 = get(get(Q6_32094, NM(473), SITE(36651)), NM(331), SITE(36652)); (num(t58806) - (num(get(get(Q6_32094, NM(473), SITE(36653)), NM(329), SITE(36654))) * 0.3)); });
if (truthy(get(K2_32093, NM(1728), SITE(36655)))) {
{
(void)({ const Value t58807 = K2_32093; ({ const Value t58808[] = {TX(2347), made(SHAPE(577), {Value(X_32096), z_32095, Value(150.0)})}; invoke(t58807, NM(1728), SITE(36656), t58808, uint32_t(2)); }); });
return undefined;
}
}
double m3_32097 = ({ Value t58809 = get(K2_32093, NM(116), SITE(36657)); (num(t58809) / num(add(z_32095, get(K2_32093, NM(517), SITE(36658))))); }); double w_32098 = 150.0; Value x_32099 = ({ const Value t58810 = K2_32093; ({ const Value t58811[] = {Value(X_32096), z_32095}; invoke(t58810, NM(523), SITE(36659), t58811, uint32_t(2)); }); }); Value y_32100 = ({ const Value t58812 = K2_32093; ({ const Value t58813[] = {({ const Value t58814 = Q6_32094; ({ const Value t58815[] = {Value(X_32096)}; invoke(t58814, NM(611), SITE(36660), t58815, uint32_t(1)); }); }), z_32095}; invoke(t58812, NM(524), SITE(36661), t58813, uint32_t(2)); }); });
if ((less(x_32099, Value((num(get(get(K2_32093, NM(488), SITE(36662)), NM(7), SITE(36663))) - (w_32098 * m3_32097))), 0) || less(x_32099, add(get(K2_32093, NM(526), SITE(36664)), Value((w_32098 * m3_32097))), 1))) {
return undefined;
}
(void)({ const Value t58816 = get(K2_32093, NM(186), SITE(36665)); invoke(t58816, NM(119), SITE(36666), nullptr, uint32_t(0)); });
(void)({ const Value t58817 = get(K2_32093, NM(186), SITE(36667)); ({ const Value t58818[] = {x_32099, add(y_32100, Value((3.0 * m3_32097))), Value((w_32098 * m3_32097)), Value(Jmax(2.0, (9.0 * m3_32097))), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t58817, NM(324), SITE(36668), t58818, uint32_t(7)); }); });
(void)({ Value t58826 = get(K2_32093, NM(186), SITE(36673)); ({ const Value t58825 = ({ const Value t58819 = K2_32093; ({ const Value t58820[] = {({ const Value t58821 = K2_32093; ({ const Value t58822[] = {({ const Value t58823 = get(K2_32093, NM(207), SITE(36669)); ({ const Value t58824[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58823, NM(193), SITE(36670), t58824, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58821, NM(480), SITE(36671), t58822, uint32_t(3)); }); })}; invoke(t58819, NM(479), SITE(36672), t58820, uint32_t(1)); }); }); set(t58826, NM(27), t58825, SITE(36674)); t58825; }); });
(void)({ const Value t58827 = get(K2_32093, NM(186), SITE(36675)); invoke(t58827, NM(204), SITE(36676), nullptr, uint32_t(0)); });
return undefined;
}
// function 119155
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32417 = num(c.fn->held_()[0]); const double d_32404 = num(c.fn->held_()[1]); const Value m3_32415 = c.fn->held_()[2]; const double R6_32416 = num(c.fn->held_()[3]);  Value i_32419 = c[0]; 
double a2_32420 = ((q2_32417 + ((d_32404 > 0.0) ? 0.0 : M_PI)) + ((num(i_32419) * G.TAU50_3750) / 3.0));
return listed({add(element(m3_32415, 0.0), Value(((std::cos(a2_32420) * R6_32416) * 1.25))), add(element(m3_32415, 1.0), Value(((std::sin(a2_32420) * R6_32416) * 0.52)))});
}
// function 119927
Value w3697(const Call& c) { (void)c;     Value v_32786 = c[0]; 
return Value((num(v_32786) * 0.72));
}
// function 122977
Value w3807(const Call& c) { (void)c;     Value q2_33645 = c[0]; 
return ({ const Value t62014 = get(q2_33645, NM(1690), SITE(38616)); truthy(t62014) ? t62014 : Value(0.0); });
}
// function 123752
Value w3878(const Call& c) { (void)c;     Value v_34152 = c[0]; 
return Value((num(v_34152) * 0.86));
}
// greenboard 123883
Value f3899(Value K2_34265, Value P15_34266, double a2_34267, double b_34268, double w_34269, double h4_34270, double X_34271, Value two11_34272) { Globals& G = *now_; if (missing(two11_34272)) two11_34272 = Value(false); 
Value f3_34273 = ({ const Value t63564[] = {K2_34265}; call(G.near6_3195, undefined, t63564, uint32_t(1)); }); Value q2_34274 = ({ const Value t63565[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34273, undefined, t63565, uint32_t(1)); }); double k_34275 = std::fabs(Jround((X_34271 / 119.0))); Value ink2_34276 = ({ const Value t63566 = K2_34265; ({ const Value t63567[] = {({ const Value t63568 = K2_34265; ({ const Value t63569[] = {({ const Value t63570 = get(K2_34265, NM(207), SITE(39346)); ({ const Value t63571[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63570, NM(193), SITE(39347), t63571, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.5 * num(({ const Value t63572[] = {K2_34265}; call(G.eve3_3928, undefined, t63572, uint32_t(1)); }))))}; invoke(t63568, NM(480), SITE(39348), t63569, uint32_t(3)); }); }), Value(0.97)}; invoke(t63566, NM(479), SITE(39349), t63567, uint32_t(2)); }); });
(void)({ const Value t63573 = P15_34266; ({ const Value t63574[] = {Value(a2_34267), Value(b_34268), Value(w_34269), Value(h4_34270), q2_34274}; invoke(t63573, NM(488), SITE(39350), t63574, uint32_t(5)); }); });
(void)({ const Value t63575 = P15_34266; ({ const Value t63576[] = {listed({listed({listed({Value((a2_34267 + 0.12)), Value((b_34268 + 0.12))}), listed({Value(((a2_34267 + w_34269) - 0.12)), Value((b_34268 + 0.12))}), listed({Value(((a2_34267 + w_34269) - 0.12)), Value(((b_34268 + h4_34270) - 0.12))}), listed({Value((a2_34267 + 0.12)), Value(((b_34268 + h4_34270) - 0.12))}), listed({Value((a2_34267 + 0.12)), Value((b_34268 + 0.12))})})}), ink2_34276, Value(Jmax(0.8, (0.05 * num(get(P15_34266, NM(302), SITE(39351))))))}; invoke(t63575, NM(210), SITE(39352), t63576, uint32_t(3)); }); });
Value n3_34277 = element(G.EXITS_4015, Jmod(k_34275, 12.0));
(void)({ const Value t63577 = P15_34266; ({ const Value t63578[] = {n3_34277, Value((a2_34267 + (w_34269 * 0.56))), Value((b_34268 + (h4_34270 * (truthy(two11_34272) ? 0.56 : 0.42)))), Value(Jmin((h4_34270 * 0.4), ((w_34269 * 0.62) / num(lengthOf(n3_34277, SITE(39353)))))), ink2_34276}; invoke(t63577, NM(39), SITE(39354), t63578, uint32_t(5)); }); });
if (truthy(two11_34272)) {
(void)({ const Value t63579 = P15_34266; ({ const Value t63580[] = {element(G.EXITS_4015, Jmod((k_34275 + 5.0), 12.0)), Value((a2_34267 + (w_34269 * 0.56))), Value((b_34268 + (h4_34270 * 0.14))), Value(Jmin((h4_34270 * 0.3), ((w_34269 * 0.5) / 3.0))), ink2_34276}; invoke(t63579, NM(39), SITE(39355), t63580, uint32_t(5)); }); });
}
(void)({ const Value t63581 = P15_34266; ({ const Value t63582[] = {Value((a2_34267 + 0.3)), Value((b_34268 + (h4_34270 * 0.62))), Value((w_34269 * 0.16)), Value((h4_34270 * 0.24)), ({ const Value t63583 = K2_34265; ({ const Value t63584[] = {({ const Value t63585 = get(K2_34265, NM(207), SITE(39356)); ({ const Value t63586[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63585, NM(193), SITE(39357), t63586, uint32_t(1)); }); })}; invoke(t63583, NM(479), SITE(39358), t63584, uint32_t(1)); }); })}; invoke(t63581, NM(488), SITE(39359), t63582, uint32_t(5)); }); });
(void)({ const Value t63587 = P15_34266; ({ const Value t63588[] = {Value(toStr(Value((Jmod(k_34275, 28.0) + 1.0)))), Value(((a2_34267 + 0.3) + (w_34269 * 0.08))), Value((b_34268 + (h4_34270 * 0.66))), Value((h4_34270 * 0.18)), ({ const Value t63589 = K2_34265; ({ const Value t63590[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63589, NM(479), SITE(39360), t63590, uint32_t(1)); }); })}; invoke(t63587, NM(39), SITE(39361), t63588, uint32_t(5)); }); });
(void)({ const Value t63591 = P15_34266; ({ const Value t63592[] = {listed({listed({Value((a2_34267 + (w_34269 * 0.1))), Value((b_34268 + (h4_34270 * 0.14)))}), listed({Value((a2_34267 + (w_34269 * 0.1))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.06))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.12))), Value((b_34268 + (h4_34270 * 0.5)))}), listed({Value((a2_34267 + (w_34269 * 0.18))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.14))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.14))), Value((b_34268 + (h4_34270 * 0.14)))})}), ink2_34276, Value(false)}; invoke(t63591, NM(487), SITE(39362), t63592, uint32_t(3)); }); });
return undefined;
}
// A3 129788
Value f4106(Value f3_35981, Value o_35982, double y_35983, Value R6_35937, Value H7_35946, Value out10_35941) { 
Value z_35984 = ({ const Value t67502[] = {f3_35981, o_35982, Value(0.0)}; call(R6_35937, undefined, t67502, uint32_t(3)); });
return listed({element(z_35984, 0.0), Value(((num(H7_35946) - num(get(out10_35941, NM(8), SITE(41361)))) + y_35983)), element(z_35984, 2.0)});
}
// function 129857
Value w4116(const Call& c) { (void)c;     Value t_36048 = c[0]; 
return get(t_36048, NM(140), SITE(41449));
}
// function 130136
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36281 = c.fn->held_()[0]; const Value sc_36278 = c.fn->held_()[1];  Value e_36309 = c[0]; 
Value c2_36310 = get(get(e_36309, NM(1204), SITE(41963)), NM(1082), SITE(41964));
if (!truthy(c2_36310)) {
{
for (Walk t68209(K2_36281); t68209.next();) { Value k_36311 = t68209.now();
if (truthy(get(k_36311, NM(1082), SITE(41965)))) {
{
(void)(c2_36310 = get(k_36311, NM(1082), SITE(41966)));
break;
}
}
}
}
}
return ({ const Value t68210[] = {({ const Value t68211 = sc_36278; ({ const Value t68212[] = {c2_36310, Value(0.5)}; invoke(t68211, NM(512), SITE(41967), t68212, uint32_t(2)); }); }), get(get(e_36309, NM(1204), SITE(41968)), NM(259), SITE(41969))}; call(G.dim6_4215, undefined, t68210, uint32_t(2)); });
}
// function 130553
Value w4242(const Call& c) { (void)c;   const Value r4_36797 = c.fn->held_()[0]; Box* m3_36819 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36783 = c.fn->held_()[2]; Box* i_36796 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36792 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36794 = c.fn->held_()[5];  Value e_36824 = c[0]; 
return f4237(add(e_36824, Value((60.0 * num(m3_36819->v)))), sd_36783, i_36796, j_36792, side8_36794);
}
// function 130580
Value w4254(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36918 = c[0]; 
return Value((({ Value t69117 = s2_36899->v; less(t69117, get(q2_36918, NM(103), SITE(42651)), 1); }) && ({ Value t69118 = s2_36899->v; less(t69118, get(q2_36918, NM(101), SITE(42652)), 0); })));
}
// X 132665
double f4436(double y_38408, double lean6_38380, double hip_38377) { 
return ((lean6_38380 * (y_38408 - hip_38377)) / 0.8);
}
// P15 132683
Value f4439(double u_38431, double k_38432, double x02_38423, double r4_38425, double y02_38424) { 
return listed({Value((x02_38423 - (r4_38425 * std::cos((u_38431 * M_PI))))), Value((y02_38424 + ((0.27 * std::sin((u_38431 * M_PI))) * k_38432)))});
}
// function 134881
Value w4461(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0]; const Value L5_38549 = c.fn->held_()[1]; const Value R6_38550 = c.fn->held_()[2];  Value i_38596 = c[0]; Value X_38597 = c[1]; Value h4_38598 = c[2]; 
if (less(({ const Value t71920[] = {Value(0.0)}; call(h4_38598, undefined, t71920, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71921 = out10_38548; ({ const Value t71922[] = {made(SHAPE(684), {listed({listed({X_38597, L5_38549}), listed({add(X_38597, Value(0.5)), add(Value((-3.0)), ({ const Value t71923[] = {Value(1.0)}; call(h4_38598, undefined, t71923, uint32_t(1)); }))}), listed({add(X_38597, Value(0.2)), R6_38550})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71921, NM(2), SITE(44235), t71922, uint32_t(1)); }); });
}
return undefined;
}
// mend 135134
Value f4496(Value w_38827, Value P15_38828, Value at19_38829, double S03_38830, Value S110_38831) { Globals& G = *now_; 
Value lies3_38832 = (truthy(get(w_38827, NM(457), SITE(44280))) ? ({ Value t72160 = ({ const Value t72157[] = {w_38827}; call(G.siteOf_4415, undefined, t72157, uint32_t(1)); }); Value t72161 = ({ const Value t72158[] = {Value((S03_38830 - num(get(get(w_38827, NM(457), SITE(44272)), NM(103), SITE(44273))))), Value((-62.0))}; call(G.max10_4419, undefined, t72158, uint32_t(2)); }); Value t72162 = ({ const Value t72159[] = {Value((num(S110_38831) - num(get(get(w_38827, NM(457), SITE(44274)), NM(103), SITE(44275))))), get(get(w_38827, NM(457), SITE(44276)), NM(101), SITE(44277))}; call(G.min10_4418, undefined, t72159, uint32_t(2)); }); f4452(t72160, t72161, t72162, get(get(w_38827, NM(457), SITE(44278)), NM(1853), SITE(44279))); }) : null);
if (truthy(({ const Value t72164 = lies3_38832; !truthy(t72164) ? t72164 : Value(((!truthy(lengthOf(lies3_38832, SITE(44281))) || ({ double t72163 = (S03_38830 - num(get(get(w_38827, NM(457), SITE(44282)), NM(103), SITE(44283)))); less(Value(t72163), get(get(w_38827, NM(457), SITE(44284)), NM(101), SITE(44285)), 1); })) || ((num(S110_38831) - num(get(get(w_38827, NM(457), SITE(44286)), NM(103), SITE(44287)))) < (-62.0)))); }))) {
return null;
}
Value A3_38833 = (truthy(lies3_38832) ? made(SHAPE(687), {Value(function(w4497, "strips", 0, {}, 2)), Value(function(w4498, "marks", 0, {}, 2)), Value(function(w4499, "look", 0, {w_38827}, 2))}) : ({ const Value t72165[] = {w_38827}; call(G.ageOf_1930, undefined, t72165, uint32_t(1)); })); Value V5_38834 = Value(array()); double step5_38835 = ({ Value t72166 = get(element(P15_38828, 1.0), NM(103), SITE(44288)); (num(t72166) - num(get(element(P15_38828, 0.0), NM(103), SITE(44289)))); });







for (Walk t72167(({ const Value t72168 = A3_38833; ({ const Value t72169[] = {Value(S03_38830), S110_38831}; invoke(t72168, NM(1417), SITE(44290), t72169, uint32_t(2)); }); })); t72167.next();) { Value q2_38965 = t72167.now();
if (({ Value t72170 = get(q2_38965, NM(1418), SITE(44291)); !equal(t72170, ({ 0.0; undefined; })); })) {
{
{ Value s2_38966 = get(q2_38965, NM(60), SITE(44292));
for (; ({ Value t72172 = s2_38966; less(t72172, Value((num(get(q2_38965, NM(129), SITE(44293))) - 0.01)), 0); }); ) {
{
Value e_38967 = ({ const Value t72173[] = {get(q2_38965, NM(129), SITE(44294)), Value((num(add(({ const Value t72174[] = {Value(((num(s2_38966) / step5_38835) + 0.000001))}; call(G.floor7_4420, undefined, t72174, uint32_t(1)); }), Value(1.0))) * step5_38835))}; call(G.min10_4418, undefined, t72173, uint32_t(2)); }); Value c0_38969 = ({ Value t72175 = get(q2_38965, NM(116), SITE(44295)); f4502(t72175, f4519(s2_38966, q2_38965)); }); Value c1_38970 = ({ Value t72176 = get(q2_38965, NM(116), SITE(44296)); f4502(t72176, f4519(e_38967, q2_38965)); }); Value l0_38971 = ({ Value t72179 = s2_38966; f4500(t72179, ({ const Value t72177 = q2_38965; ({ const Value t72178[] = {s2_38966}; invoke(t72177, NM(1095), SITE(44297), t72178, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829); }); Value l1_38972 = ({ Value t72182 = s2_38966; f4500(t72182, ({ const Value t72180 = q2_38965; ({ const Value t72181[] = {s2_38966}; invoke(t72180, NM(1096), SITE(44298), t72181, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829); }); Value r0_38973 = f4500(e_38967, ({ const Value t72183 = q2_38965; ({ const Value t72184[] = {e_38967}; invoke(t72183, NM(1095), SITE(44299), t72184, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829); Value r12_38974 = f4500(e_38967, ({ const Value t72185 = q2_38965; ({ const Value t72186[] = {e_38967}; invoke(t72185, NM(1096), SITE(44300), t72186, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829);
(void)f4501(l1_38972, 0.0, 0.0, 0.0, c0_38969, V5_38834);
(void)f4501(l0_38971, 0.0, 0.0, 0.0, c0_38969, V5_38834);
(void)f4501(r0_38973, 0.0, 0.0, 0.0, c1_38970, V5_38834);
(void)f4501(l1_38972, 0.0, 0.0, 0.0, c0_38969, V5_38834);
(void)f4501(r0_38973, 0.0, 0.0, 0.0, c1_38970, V5_38834);
(void)f4501(r12_38974, 0.0, 0.0, 0.0, c1_38970, V5_38834);
(void)(s2_38966 = e_38967);
}
} }
}
} else {
if (truthy(get(q2_38965, NM(725), SITE(44301)))) {
{
Value l_38977 = listed({listed({get(q2_38965, NM(60), SITE(44302)), ({ const Value t72187 = q2_38965; ({ const Value t72188[] = {get(q2_38965, NM(60), SITE(44303))}; invoke(t72187, NM(1096), SITE(44304), t72188, uint32_t(1)); }); })})});
{ double s2_38978 = (num(({ const Value t72190[] = {Value(((num(get(q2_38965, NM(60), SITE(44305))) / step5_38835) + 0.01))}; call(G.ceil_4421, undefined, t72190, uint32_t(1)); })) * step5_38835);
for (; ({ double t72191 = s2_38978; less(Value(t72191), get(q2_38965, NM(129), SITE(44306)), 0); }); (void)(s2_38978 = (s2_38978 + step5_38835))) {
(void)({ const Value t72192 = l_38977; ({ const Value t72193[] = {listed({Value(s2_38978), ({ const Value t72194 = q2_38965; ({ const Value t72195[] = {Value(s2_38978)}; invoke(t72194, NM(1096), SITE(44307), t72195, uint32_t(1)); }); })})}; invoke(t72192, NM(2), SITE(44308), t72193, uint32_t(1)); }); });
} }
(void)({ const Value t72196 = l_38977; ({ const Value t72197[] = {listed({get(q2_38965, NM(129), SITE(44309)), ({ const Value t72198 = q2_38965; ({ const Value t72199[] = {get(q2_38965, NM(129), SITE(44310))}; invoke(t72198, NM(1096), SITE(44311), t72199, uint32_t(1)); }); })})}; invoke(t72196, NM(2), SITE(44312), t72197, uint32_t(1)); }); });
(void)f4515(l_38977, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38835, S03_38830, S110_38831, V5_38834, P15_38828, at19_38829);
}
}
}
}
if (truthy(lies3_38832)) {
{

for (Walk t72200(lies3_38832); t72200.next();) { Value q2_38982 = t72200.now();
if (!truthy(get(q2_38982, NM(186), SITE(44313)))) {
if (truthy(get(q2_38982, NM(124), SITE(44314)))) { (void)({ Value t72201 = f4520(get(q2_38982, NM(124), SITE(44315)), w_38827); f4507(t72201, get(q2_38982, NM(116), SITE(44316)), lies3_38832, w_38827, A3_38833, S03_38830, S110_38831, step5_38835, P15_38828, at19_38829, V5_38834); });
 } else { (void)({ Value t72202 = f4520(get(q2_38982, NM(117), SITE(44317)), w_38827); Value t72203 = get(q2_38982, NM(4), SITE(44318)); f4515(t72202, t72203, get(q2_38982, NM(116), SITE(44319)), undefined, step5_38835, S03_38830, S110_38831, V5_38834, P15_38828, at19_38829); });
 }
}
}
}
}
Value L5_38844 = Value(array());
{ Value j_38983 = ({ const Value t72205[] = {Value(((S03_38830 - 80.0) / G.CELL8_1903))}; call(G.floor7_4420, undefined, t72205, uint32_t(1)); });
for (; less(Value(({ Value t72206 = j_38983; (num(t72206) * G.CELL8_1903); })), S110_38831, 0); (j_38983 = Value((num(j_38983) + 1.0)))) {
for (Walk t72207(({ const Value t72208 = A3_38833; ({ const Value t72209[] = {j_38983}; invoke(t72208, NM(1224), SITE(44320), t72209, uint32_t(1)); }); })); t72207.next();) { Value m3_38984 = t72207.now();
{
if (truthy(({ const Value t72211 = ({ const Value t72210 = get(m3_38984, NM(621), SITE(44321)); truthy(t72210) ? t72210 : Value(less(get(m3_38984, NM(129), SITE(44322)), Value(S03_38830), 0)); }); truthy(t72211) ? t72211 : Value(less(get(m3_38984, NM(60), SITE(44323)), S110_38831, 1)); }))) {
continue;
}
if (equal(get(m3_38984, NM(174), SITE(44324)), TX(969))) {
(void)({ const Value t72212 = L5_38844; ({ const Value t72213[] = {m3_38984}; invoke(t72212, NM(2), SITE(44325), t72213, uint32_t(1)); }); });
} else {
{
(void)({ Value t72214 = get(m3_38984, NM(124), SITE(44326)); f4507(t72214, get(m3_38984, NM(116), SITE(44327)), lies3_38832, w_38827, A3_38833, S03_38830, S110_38831, step5_38835, P15_38828, at19_38829, V5_38834); });
if (truthy(({ const bool t72215 = less(get(m3_38984, NM(68), SITE(44328)), Value(0.5), 1); t72215 ? Value(t72215) : get(m3_38984, NM(282), SITE(44329)); }))) {
(void)({ const Value t72216 = L5_38844; ({ const Value t72217[] = {made(SHAPE(688), {get(m3_38984, NM(124), SITE(44330)), Value(0.05), ({ const Value t72218 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72219[] = {Value(function(w4522, "", 0, {m3_38984}, 2))}; invoke(t72218, NM(16), SITE(44331), t72219, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72216, NM(2), SITE(44332), t72217, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72220(L5_38844); t72220.next();) { Value m3_38985 = t72220.now();
(void)({ Value t72221 = get(m3_38985, NM(124), SITE(44333)); Value t72222 = get(m3_38985, NM(4), SITE(44334)); Value t72223 = get(m3_38985, NM(116), SITE(44335)); f4515(t72221, t72222, t72223, get(m3_38985, NM(629), SITE(44336)), step5_38835, S03_38830, S110_38831, V5_38834, P15_38828, at19_38829); });
}
return (truthy(lengthOf(V5_38834, SITE(44338))) ? ({ const Value t72224[] = {V5_38834}; construct(global(NM(205), SITE(44337)), t72224, uint32_t(1)); }) : null);
}
// join2 135232
Value f4518(double k_38957, Value N8_38932, Box* i_38949, Value n3_38952, Value X_38933) { 
Value m3_38958 = (((k_38957 > 0.0) && (k_38957 < (num(N8_38932) - 1.0))) ? (equal(Value(k_38957), i_38949->v) ? f4517(k_38957, (k_38957 + 1.0), X_38933) : f4517((k_38957 - 1.0), k_38957, X_38933)) : null);
if ((!truthy(m3_38958) || (({ double t72364 = ({ Value t72362 = element(m3_38958, 0.0); (num(t72362) * num(element(n3_38952, 0.0))); }); (t72364 + ({ Value t72363 = element(m3_38958, 1.0); (num(t72363) * num(element(n3_38952, 1.0))); })); }) < 0.3))) {
return n3_38952;
}
Value x_38959 = ({ Value t72365 = element(n3_38952, 0.0); add(t72365, element(m3_38958, 0.0)); }); Value z_38960 = ({ Value t72366 = element(n3_38952, 1.0); add(t72366, element(m3_38958, 1.0)); }); double q3_38961 = (2.0 / ({ double t72367 = (num(x_38959) * num(x_38959)); (t72367 + (num(z_38960) * num(z_38960))); }));
return listed({Value((num(x_38959) * q3_38961)), Value((num(z_38960) * q3_38961))});
}
// function 137945
Value w4624(const Call& c) { (void)c;     Value q2_39760 = c[0]; 
return element(q2_39760, 0.0);
}
// b0 138239
Value f4699(Value q2_40157) { 
return (truthy(get(q2_40157, NM(302), SITE(46150))) ? get(get(q2_40157, NM(302), SITE(46146)), NM(129), SITE(46147)) : get(get(q2_40157, NM(103), SITE(46148)), NM(129), SITE(46149)));
}
// of4 138522
Value f4730(Value s2_40348) { 
Value u_40349 = s2_40348;
while (truthy(get(u_40349, NM(176), SITE(46380)))) {
(void)(u_40349 = get(u_40349, NM(176), SITE(46381)));
}
return get(u_40349, NM(1318), SITE(46382));
}
// function 140273
Value w4883(const Call& c) { (void)c;   const Value H7_41341 = c.fn->held_()[0]; const double o0_41343 = num(c.fn->held_()[1]); const Value A3_41337 = c.fn->held_()[2]; const Value m3_41339 = c.fn->held_()[3]; const Value e_41342 = c.fn->held_()[4];  Value q2_41349 = c[0]; Value i_41350 = c[1]; 
(void)({ const Value t76681 = H7_41341; ({ Arr* t76682 = array(3); spread(t76682, ({ const Value t76683 = q2_41349; ({ const Value t76684[] = {Value(function(w4884, "", 1, {i_41350, Value(o0_41343), A3_41337, m3_41339, e_41342}, 2))}; invoke(t76683, NM(16), SITE(47672), t76684, uint32_t(1)); }); })); t76682->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76682->push(Value(3.0)); const Value t76682r = invoke(t76681, NM(767), SITE(47673), t76682->a, uint32_t(t76682->n)); keep(t76682); t76682r; }); });
(void)({ const Value t76685 = H7_41341; ({ Arr* t76686 = array(3); spread(t76686, ({ const Value t76687 = q2_41349; ({ const Value t76688[] = {Value(function(w4885, "", 1, {Value(o0_41343), i_41350, A3_41337, m3_41339, e_41342}, 2))}; invoke(t76687, NM(16), SITE(47674), t76688, uint32_t(1)); }); })); t76686->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76686->push(Value(3.0)); const Value t76686r = invoke(t76685, NM(767), SITE(47675), t76686->a, uint32_t(t76686->n)); keep(t76686); t76686r; }); });
return undefined;
}
// dice6 141012
double f5000(double X_42122, Value side8_42117, Value sd_41993, Value n3_42119, Value free4_41991, Value sc_41985, Value z_42118, Value w_41992) { Globals& G = *now_; 
double j_42123 = (std::floor((X_42122 / 260.0)) + (less(side8_42117, Value(0.0), 1) ? G.OTHER4_4689 : 0.0));
return ((((less(({ const Value t77738[] = {sd_41993, add(Value(1773.0), n3_42119), Value(j_42123)}; call(G.hash_268, undefined, t77738, uint32_t(3)); }), Value(0.9), 1) || less(f4985(Value(X_42122), TX(2253), w_41992), Value(0.6), 0)) || !truthy(({ const Value t77739[] = {Value(X_42122), Value(24.0)}; call(free4_41991, undefined, t77739, uint32_t(2)); }))) || less(({ const Value t77740 = get(sc_41985, NM(104), SITE(48335)); ({ const Value t77741[] = {Value(X_42122), z_42118}; invoke(t77740, NM(531), SITE(48336), t77741, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77737[] = {sd_41993, add(Value(1770.0), n3_42119), Value(j_42123)}; call(G.hash_268, undefined, t77737, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 144650
Value w5104(const Call& c) { (void)c;   const Value wideH_42592 = c.fn->held_()[0]; const Value Lh_42584 = c.fn->held_()[1]; const double zH_42585 = num(c.fn->held_()[2]); const Value E2_42547 = c.fn->held_()[3]; const Value w_42560 = c.fn->held_()[4]; const Value len3_42562 = c.fn->held_()[5]; const Value Ol_42570 = c.fn->held_()[6];  Value __42668 = c[0]; Value y_42669 = c[1]; 
return Value(f5102(Value(Jmin(num(y_42669), (num(Lh_42584) - 2.0))), zH_42585, E2_42547, w_42560, len3_42562, Ol_42570));
}
// function 144770
Value w5124(const Call& c) { (void)c;     Value p_42848 = c[0]; Value q2_42849 = c[1]; 
return Value((num(p_42848) - num(q2_42849)));
}
// function 144818
Value w5132(const Call& c) { (void)c;   const Value ring7_42818 = c.fn->held_()[0]; const Value n3_42820 = c.fn->held_()[1]; const Value m3_42821 = c.fn->held_()[2]; const double M7_42814 = num(c.fn->held_()[3]);  Value l_42885 = c[0]; Value i_42886 = c[1]; 
return ({ const Value t79441 = l_42885; ({ const Value t79442[] = {Value(function(w5133, "", 2, {ring7_42818, i_42886, n3_42820, l_42885, m3_42821, Value(M7_42814)}, 2))}; invoke(t79441, NM(16), SITE(49340), t79442, uint32_t(1)); }); });
}
// wide 144967
Value w5181(const Call& c) { (void)c;   const Value X__42830 = c.fn->held_()[0]; const Value skin4_42831 = c.fn->held_()[1]; const Value W9_42804 = c.fn->held_()[2]; const Value E2_42547 = c.fn->held_()[3]; const Value len3_42562 = c.fn->held_()[4];  Value y_43042 = c[0]; 
return f5152(y_43042, ({ const Value t79703 = skin4_42831; ({ const Value t79704[] = {y_43042}; invoke(t79703, NM(149), SITE(49464), t79704, uint32_t(1)); }); }), W9_42804, E2_42547, len3_42562);
}
// function 145081
Value w5206(const Call& c) { (void)c;   const double zH_42585 = num(c.fn->held_()[0]); const Value Ol_42570 = c.fn->held_()[1]; const Value len3_42562 = c.fn->held_()[2];  const Value t79798 = listOf(c[0]); Value y_43214 = element(t79798, 0.0); Value e_43215 = element(t79798, 1.0); 
return listed({add(Value(zH_42585), y_43214), add(f5101(add(Value(zH_42585), y_43214), Ol_42570, len3_42562), e_43215), Value((num(f5101(add(Value(zH_42585), y_43214), Ol_42570, len3_42562)) - 2.0))});
}
// h4 146607
Value f5297(double i_43748, Value w_43712, double e_43730, Box* f3_43728, Box* j_43732) { Globals& G = *now_; 
return ({ const Value t80174[] = {get(w_43712, NM(516), SITE(49698)), Value(((7850.0 + i_43748) + e_43730)), f3_43728->v, j_43732->v}; call(G.hash_268, undefined, t80174, uint32_t(4)); });
}
// function 154848
Value w5377(const Call& c) { (void)c;   const Value x_44493 = c.fn->held_()[0]; const Value P15_44508 = c.fn->held_()[1];  Value p_44525 = c[0]; Value n4_44526 = c[1]; 
return ({ const Value t81863 = x_44493; const Value t81864 = element(t81863, (truthy(n4_44526) ? TX(257) : TX(258))); ({ Arr* t81865 = array(1); spread(t81865, ({ Arr* t81866 = array(1); spread(t81866, p_44525); const Value t81866r = call(P15_44508, undefined, t81866->a, uint32_t(t81866->n)); keep(t81866); t81866r; })); const Value t81865r = call(t81864, t81863, t81865->a, uint32_t(t81865->n)); keep(t81865); t81865r; }); });
}
// bag 154926
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value x_44587 = c[0]; Value w_44588 = c[1]; const Value t81968 = c[2]; needObject(t81968); Value k_44589 = get(t81968, NM(152), SITE(50913)); Value X_44590 = get(t81968, NM(481), SITE(50914)); Value Y_44591 = get(t81968, NM(485), SITE(50915)); Value light5_44592 = get(t81968, NM(189), SITE(50916)); 
if ((((!less(get(get(w_44588, NM(186), SITE(50917)), NM(652), SITE(50918)), Value(1993.0), 3) || !equal(get(get(w_44588, NM(186), SITE(50919)), NM(83), SITE(50920)), TX(2744))) || !equal(get(w_44588, NM(83), SITE(50921)), TX(2788))) || less(({ Value t81970; t81970 = ({ const Value t81971 = get(w_44588, NM(196), SITE(50922)); if (t81971.none()) goto L81969; get(t81971, NM(1992), SITE(50923)); }); L81969: t81970; }), Value(25.0), 0))) {
return undefined;
}
double u_44593 = (num(get(w_44588, NM(174), SITE(50924))) - 0.015);
if ((u_44593 < 0.0)) {
return undefined;
}
Value f3_44594 = ((u_44593 < 0.035) ? ({ const Value t81972[] = {Value((u_44593 / 0.035))}; call(G.ease11_5112, undefined, t81972, uint32_t(1)); }) : ({ const Value t81973[] = {Value(1.0), Value(0.42), ({ const Value t81974[] = {Value(((u_44593 - 0.1) / 1.1))}; call(G.ease11_5112, undefined, t81974, uint32_t(1)); })}; call(G.mix13_5111, undefined, t81973, uint32_t(3)); })); double R6_44595 = ((33.0 * num(k_44589)) * std::sqrt(num(f3_44594))); Value sag_44596 = ({ const Value t81975[] = {Value(((u_44593 - 0.12) / 1.2))}; call(G.ease11_5112, undefined, t81975, uint32_t(1)); }); Value c2_44597 = ({ const Value t81976 = light5_44592; ({ const Value t81977[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81976, NM(193), SITE(50925), t81977, uint32_t(1)); }); }); Value d_44598 = ({ const Value t81978 = light5_44592; ({ const Value t81979[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81978, NM(193), SITE(50926), t81979, uint32_t(1)); }); }); double rx_44599 = (R6_44595 * (1.0 + (0.06 * num(sag_44596)))); double ry_44600 = (R6_44595 * (1.0 - (0.38 * num(sag_44596)))); Value cy_44601 = add(Y_44591, Value(((13.0 * num(k_44589)) * num(sag_44596))));
if ((R6_44595 < 2.0)) {
return undefined;
}
(void)({ const Value t81980 = x_44587; invoke(t81980, NM(35), SITE(50927), nullptr, uint32_t(0)); });
(void)({ const Value t81981 = x_44587; invoke(t81981, NM(119), SITE(50928), nullptr, uint32_t(0)); });
double N8_44602 = 26.0;
{ double i_44604 = 0.0;
for (; (i_44604 <= N8_44602); (i_44604 = (i_44604 + 1.0))) {
{
double a2_44605 = ({ double t81983 = (i_44604 / N8_44602); (t81983 * G.TAU64_5113); }); double q2_44606 = (1.0 + (num(sag_44596) * ((0.05 * std::sin(((a2_44605 * 5.0) + (num(element(get(w_44588, NM(516), SITE(50929)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44605 * 9.0) + 2.0))))));
(void)({ const Value t81984 = x_44587; const Value t81985 = element(t81984, (truthy(i_44604) ? TX(257) : TX(258))); ({ const Value t81986[] = {add(X_44590, Value(((std::cos(a2_44605) * rx_44599) * q2_44606))), add(cy_44601, Value(((std::sin(a2_44605) * ry_44600) * q2_44606)))}; call(t81985, t81984, t81986, uint32_t(2)); }); });
}
} }
(void)({ const Value t81987 = x_44587; invoke(t81987, NM(277), SITE(50930), nullptr, uint32_t(0)); });
Value g_44603 = ({ const Value t81988 = x_44587; ({ const Value t81989[] = {Value((num(X_44590) - (R6_44595 * 0.25))), Value((num(cy_44601) - (ry_44600 * 0.3))), Value((R6_44595 * 0.1)), X_44590, cy_44601, Value((R6_44595 * 1.12))}; invoke(t81988, NM(44), SITE(50931), t81989, uint32_t(6)); }); });
(void)({ const Value t81990 = g_44603; ({ const Value t81991[] = {Value(0.0), ({ const Value t81992[] = {({ const Value t81993 = c2_44597; ({ const Value t81994[] = {Value(function(w5386, "", 1, {}, 2))}; invoke(t81993, NM(16), SITE(50932), t81994, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t81992, uint32_t(1)); })}; invoke(t81990, NM(45), SITE(50933), t81991, uint32_t(2)); }); });
(void)({ const Value t81995 = g_44603; ({ const Value t81996[] = {Value(0.6), ({ const Value t81997[] = {({ const Value t81998 = c2_44597; ({ const Value t81999[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t81998, NM(16), SITE(50934), t81999, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t81997, uint32_t(1)); })}; invoke(t81995, NM(45), SITE(50935), t81996, uint32_t(2)); }); });
(void)({ const Value t82000 = g_44603; ({ const Value t82001[] = {Value(1.0), ({ const Value t82002[] = {({ const Value t82003 = d_44598; ({ const Value t82004[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t82003, NM(16), SITE(50936), t82004, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t82002, uint32_t(1)); })}; invoke(t82000, NM(45), SITE(50937), t82001, uint32_t(2)); }); });
(void)({ const Value t82005 = g_44603; set(x_44587, NM(27), t82005, SITE(50938)); t82005; });
(void)({ const Value t82006 = x_44587; invoke(t82006, NM(204), SITE(50939), nullptr, uint32_t(0)); });
(void)({ const Value t82007 = TX(2792); set(x_44587, NM(289), t82007, SITE(50940)); t82007; });
(void)({ const double t82008 = Jmax(1.0, (0.2 * num(k_44589))); set(x_44587, NM(290), Value(t82008), SITE(50941)); t82008; });
(void)({ const Value t82009 = x_44587; invoke(t82009, NM(291), SITE(50942), nullptr, uint32_t(0)); });
(void)({ const Value t82010 = x_44587; invoke(t82010, NM(121), SITE(50943), nullptr, uint32_t(0)); });
(void)({ const Value t82014 = ({ const Value t82011[] = {({ const Value t82012 = d_44598; ({ const Value t82013[] = {Value(function(w5389, "", 1, {}, 2))}; invoke(t82012, NM(16), SITE(50944), t82013, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5121, undefined, t82011, uint32_t(2)); }); set(x_44587, NM(289), t82014, SITE(50945)); t82014; });
(void)({ const double t82015 = Jmax(0.7, (0.16 * num(k_44589))); set(x_44587, NM(290), Value(t82015), SITE(50946)); t82015; });
(void)({ const Value t82016 = x_44587; invoke(t82016, NM(119), SITE(50947), nullptr, uint32_t(0)); });
(void)({ const Value t82017 = x_44587; ({ const Value t82018[] = {X_44590, cy_44601, Value((rx_44599 * 0.78)), Value((ry_44600 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5113)}; invoke(t82017, NM(324), SITE(50948), t82018, uint32_t(7)); }); });
{ double i_44611 = 0.0;
for (; (i_44611 < 8.0); (i_44611 = (i_44611 + 1.0))) {
{
double a2_44612 = (({ double t82020 = (i_44611 / 8.0); (t82020 * G.TAU64_5113); }) + 0.3); double r4_44613 = (0.3 + (0.25 * num(({ const Value t82021[] = {Value((i_44611 + 4.0))}; call(G.rand_5116, undefined, t82021, uint32_t(1)); }))));
(void)({ const Value t82022 = x_44587; ({ const Value t82023[] = {add(X_44590, Value(((std::cos(a2_44612) * rx_44599) * 0.96))), add(cy_44601, Value(((std::sin(a2_44612) * ry_44600) * 0.96)))}; invoke(t82022, NM(326), SITE(50949), t82023, uint32_t(2)); }); });
(void)({ const Value t82024 = x_44587; ({ const Value t82025[] = {add(X_44590, Value(((std::cos((a2_44612 + 0.12)) * rx_44599) * 0.7))), add(cy_44601, Value(((std::sin((a2_44612 + 0.12)) * ry_44600) * 0.7))), add(X_44590, Value(((std::cos(a2_44612) * rx_44599) * num(({ const Value t82026[] = {Value(0.86), Value(r4_44613), sag_44596}; call(G.mix13_5111, undefined, t82026, uint32_t(3)); }))))), add(cy_44601, Value(((std::sin(a2_44612) * ry_44600) * num(({ const Value t82027[] = {Value(0.86), Value(r4_44613), sag_44596}; call(G.mix13_5111, undefined, t82027, uint32_t(3)); })))))}; invoke(t82024, NM(327), SITE(50950), t82025, uint32_t(4)); }); });
}
} }
(void)({ const Value t82028 = x_44587; invoke(t82028, NM(291), SITE(50951), nullptr, uint32_t(0)); });
(void)({ const Value t82029 = x_44587; invoke(t82029, NM(40), SITE(50952), nullptr, uint32_t(0)); });
return undefined;
}
// function 156114
Value w5400(const Call& c) { (void)c;     Value a2_44649 = c[0]; Value b_44650 = c[1]; 
return Value(({ Value t82152 = get(b_44650, NM(2003), SITE(51076)); (num(t82152) - num(get(a2_44649, NM(2003), SITE(51077)))); }));
}
// function 156121
Value w5407(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44660 = c.fn->held_()[0];  Value c2_44661 = c[0]; 
return Value(equal(({ const Value t82161[] = {c2_44661}; call(G.headOf2_5158, undefined, t82161, uint32_t(1)); }), head6_44660));
}
// function 156702
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44721 = num(c.fn->held_()[0]); const Value G23_44712 = c.fn->held_()[1];  Value p2_44737 = c[0]; Value w_44738 = c[1]; 
return Value(({ double t82329 = (num(w_44738) * top3_44721); (t82329 * (1.0 + ({ double t82328 = (num(get(G23_44712, NM(183), SITE(51201))) - 1.0); (t82328 * num(({ const Value t82327[] = {Value(((num(p2_44737) - num(get(G23_44712, NM(2021), SITE(51202)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82327, uint32_t(3)); }))); }))); }));
}
// calm 156757
Value f5426(Value g_44763, double hold4_44764) { if (missing(hold4_44764)) hold4_44764 = 12.0; 
Value n3_44765 = lengthOf(g_44763, SITE(51224));
if (less(n3_44765, Value(8.0), 0)) {
return g_44763;
}

Value x_44767 = ({ const Value t82369 = global(NM(213), SITE(51225)); ({ const Value t82370[] = {g_44763}; invoke(t82369, NM(123), SITE(51226), t82370, uint32_t(1)); }); }); Value r4_44768 = ({ const Value t82371 = f5427(x_44767, n3_44765, hold4_44764); ({ const Value t82372[] = {Value(function(w5428, "", 2, {g_44763}, 2))}; invoke(t82371, NM(16), SITE(51227), t82372, uint32_t(1)); }); }); Value p_44769 = ({ const Value t82373 = global(NM(213), SITE(51228)); ({ const Value t82374[] = {r4_44768}; invoke(t82373, NM(123), SITE(51229), t82374, uint32_t(1)); }); });
Value rr2_44770 = ({ const Value t82375 = r4_44768; ({ const Value t82376[] = {Value(function(w5429, "", 2, {}, 2)), Value(0.0)}; invoke(t82375, NM(132), SITE(51230), t82376, uint32_t(2)); }); });
{ double k_44781 = 0.0;
for (; ((k_44781 < 120.0) && less(rr2_44770, Value(1e-10), 1)); (k_44781 = (k_44781 + 1.0))) {
{
Value q2_44782 = f5427(p_44769, n3_44765, hold4_44764); double al_44783 = ({ Value t82380 = rr2_44770; (num(t82380) / num(({ const Value t82378 = p_44769; ({ const Value t82379[] = {Value(function(w5430, "", 3, {q2_44782}, 2)), Value(0.0)}; invoke(t82378, NM(132), SITE(51231), t82379, uint32_t(2)); }); }))); });
double s2_44784 = 0.0;
{ double i_44788 = 0.0;
for (; less(Value(i_44788), n3_44765, 0); (i_44788 = (i_44788 + 1.0))) {
{
(void)({ const Value t82382 = x_44767; const Value t82383 = Value(i_44788); const Value t82384 = element(t82382, t82383); const Value t82385 = add(t82384, Value((al_44783 * num(element(p_44769, i_44788))))); put(t82382, t82383, t82385); t82385; });
(void)({ const Value t82386 = r4_44768; const Value t82387 = Value(i_44788); const Value t82388 = element(t82386, t82387); const double t82389 = (num(t82388) - (al_44783 * num(element(q2_44782, i_44788)))); put(t82386, t82387, Value(t82389)); t82389; });
(void)(s2_44784 = ({ double t82391 = s2_44784; (t82391 + ({ Value t82390 = element(r4_44768, i_44788); (num(t82390) * num(element(r4_44768, i_44788))); })); }));
}
} }
{ double i_44789 = 0.0;
for (; less(Value(i_44789), n3_44765, 0); (i_44789 = (i_44789 + 1.0))) {
(void)({ double t82397 = i_44789; ({ const Value t82396 = ({ Value t82395 = element(r4_44768, i_44789); add(t82395, Value(({ double t82394 = ({ double t82393 = s2_44784; (t82393 / num(rr2_44770)); }); (t82394 * num(element(p_44769, i_44789))); }))); }); put(p_44769, Value(t82397), t82396); t82396; }); });
} }
(void)(rr2_44770 = Value(s2_44784));
}
} }
Value out10_44771 = Value(array());
{ double i_44790 = 0.0;
for (; less(Value(i_44790), n3_44765, 0); (i_44790 = (i_44790 + 1.0))) {
{
double v_44791 = (({ Value t82400 = element(g_44763, ({ double t82399 = (num(n3_44765) - 1.0); Jmin(t82399, (i_44790 + 1.0)); })); (num(t82400) - num(element(g_44763, Jmax(0.0, (i_44790 - 1.0))))); }) * 5.0); double w_44792 = Jmax(0.0, Jmin(1.0, ((v_44791 - 2.0) / 6.0)));
(void)({ const Value t82401 = out10_44771; ({ const Value t82402[] = {Value(({ Value t82406 = ({ const Value t82403 = element(out10_44771, (i_44790 - 1.0)); !t82403.none() ? t82403 : Value((-1000000000.0)); }); Jmax(num(t82406), num(({ Value t82405 = element(g_44763, i_44790); add(t82405, Value((({ Value t82404 = element(x_44767, i_44790); (num(t82404) - num(element(g_44763, i_44790))); }) * w_44792))); }))); }))}; invoke(t82401, NM(2), SITE(51232), t82402, uint32_t(1)); }); });
}
} }
return out10_44771;
}
// bubble2 163077
Value f5472(Value x_45202, Value text2_45203, Value a2_45204, double top3_45205, Value w_45206, double alpha_45207, Value wide4_45208) { Globals& G = *now_; if (missing(alpha_45207)) alpha_45207 = 1.0; if (missing(wide4_45208)) wide4_45208 = Value(128.0); 
if (!(alpha_45207 > 0.01)) {
return undefined;
}
(void)({ const Value t83160 = ({ const Value t83159[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83159, uint32_t(2)); }); set(x_45202, NM(26), t83160, SITE(51800)); t83160; });
Value words2_45209 = ({ const Value t83161 = text2_45203; ({ const Value t83162[] = {TX(67)}; invoke(t83161, NM(20), SITE(51801), t83162, uint32_t(1)); }); }); Value L5_45210 = listed({TX(2)});
for (Walk t83163(words2_45209); t83163.next();) { Value q2_45216 = t83163.now();
{
Value s2_45217 = (truthy(({ const Value t83166 = L5_45210; ({ const Value t83167[] = {Value((-1.0))}; invoke(t83166, NM(81), SITE(51803), t83167, uint32_t(1)); }); })) ? add(add(({ const Value t83164 = L5_45210; ({ const Value t83165[] = {Value((-1.0))}; invoke(t83164, NM(81), SITE(51802), t83165, uint32_t(1)); }); }), TX(67)), q2_45216) : q2_45216);
if (truthy(({ const bool t83172 = less(get(({ const Value t83168 = x_45202; ({ const Value t83169[] = {s2_45217}; invoke(t83168, NM(28), SITE(51804), t83169, uint32_t(1)); }); }), NM(29), SITE(51805)), wide4_45208, 1); !t83172 ? Value(t83172) : ({ const Value t83170 = L5_45210; ({ const Value t83171[] = {Value((-1.0))}; invoke(t83170, NM(81), SITE(51806), t83171, uint32_t(1)); }); }); }))) {
(void)({ const Value t83173 = L5_45210; ({ const Value t83174[] = {q2_45216}; invoke(t83173, NM(2), SITE(51807), t83174, uint32_t(1)); }); });
} else {
(void)({ const Value t83175 = s2_45217; put(L5_45210, Value((num(lengthOf(L5_45210, SITE(51808))) - 1.0)), t83175); t83175; });
}
}
}
double W9_45211 = num(add(({ const Value t83176 = global(NM(14), SITE(51809)); ({ Arr* t83177 = array(1); spread(t83177, ({ const Value t83178 = L5_45210; ({ const Value t83179[] = {Value(function(w5473, "", 1, {x_45202}, 2))}; invoke(t83178, NM(16), SITE(51810), t83179, uint32_t(1)); }); })); const Value t83177r = invoke(t83176, NM(130), SITE(51811), t83177->a, uint32_t(t83177->n)); keep(t83177); t83177r; }); }), Value(14.0))); double H7_45212 = ((num(lengthOf(L5_45210, SITE(51812))) * 14.0) + 8.0); Value l_45213 = ({ const Value t83180[] = {Value((num(a2_45204) - (W9_45211 * 0.5))), Value(4.0), Value(((num(w_45206) - W9_45211) - 4.0))}; call(G.clamp29_5442, undefined, t83180, uint32_t(3)); }); double y_45214 = Jmax(3.0, ((top3_45205 - H7_45212) - 7.0)); Value p_45215 = ({ const Value t83181[] = {a2_45204, add(l_45213, Value(10.0)), Value((num(add(l_45213, Value(W9_45211))) - 10.0))}; call(G.clamp29_5442, undefined, t83181, uint32_t(3)); });
(void)({ const Value t83182 = x_45202; invoke(t83182, NM(35), SITE(51813), nullptr, uint32_t(0)); });
(void)({ const double t83183 = alpha_45207; set(x_45202, NM(30), Value(t83183), SITE(51814)); t83183; });
(void)({ const Value t83184 = TX(2893); set(x_45202, NM(27), t83184, SITE(51815)); t83184; });
(void)({ const Value t83185 = G.INK8_5445; set(x_45202, NM(289), t83185, SITE(51816)); t83185; });
(void)({ const double t83186 = 1.2; set(x_45202, NM(290), Value(t83186), SITE(51817)); t83186; });
(void)({ const Value t83187 = x_45202; invoke(t83187, NM(119), SITE(51818), nullptr, uint32_t(0)); });
(void)({ const Value t83188 = x_45202; ({ const Value t83189[] = {l_45213, Value(y_45214), Value(W9_45211), Value(H7_45212), Value(6.0)}; invoke(t83188, NM(1634), SITE(51819), t83189, uint32_t(5)); }); });
(void)({ const Value t83190 = x_45202; invoke(t83190, NM(291), SITE(51820), nullptr, uint32_t(0)); });
(void)({ const Value t83191 = x_45202; invoke(t83191, NM(204), SITE(51821), nullptr, uint32_t(0)); });
(void)({ const Value t83192 = x_45202; invoke(t83192, NM(119), SITE(51822), nullptr, uint32_t(0)); });
(void)({ const Value t83193 = x_45202; ({ const Value t83194[] = {Value((num(p_45215) - 5.0)), Value(((y_45214 + H7_45212) - 0.6))}; invoke(t83193, NM(326), SITE(51823), t83194, uint32_t(2)); }); });
(void)({ const Value t83195 = x_45202; ({ const Value t83196[] = {p_45215, Value(((y_45214 + H7_45212) + 6.0))}; invoke(t83195, NM(276), SITE(51824), t83196, uint32_t(2)); }); });
(void)({ const Value t83197 = x_45202; ({ const Value t83198[] = {add(p_45215, Value(5.0)), Value(((y_45214 + H7_45212) - 0.6))}; invoke(t83197, NM(276), SITE(51825), t83198, uint32_t(2)); }); });
(void)({ const Value t83199 = x_45202; invoke(t83199, NM(204), SITE(51826), nullptr, uint32_t(0)); });
(void)({ const Value t83200 = x_45202; invoke(t83200, NM(119), SITE(51827), nullptr, uint32_t(0)); });
(void)({ const Value t83201 = x_45202; ({ const Value t83202[] = {Value((num(p_45215) - 5.0)), Value((y_45214 + H7_45212))}; invoke(t83201, NM(326), SITE(51828), t83202, uint32_t(2)); }); });
(void)({ const Value t83203 = x_45202; ({ const Value t83204[] = {p_45215, Value(((y_45214 + H7_45212) + 6.0))}; invoke(t83203, NM(276), SITE(51829), t83204, uint32_t(2)); }); });
(void)({ const Value t83205 = x_45202; ({ const Value t83206[] = {add(p_45215, Value(5.0)), Value((y_45214 + H7_45212))}; invoke(t83205, NM(276), SITE(51830), t83206, uint32_t(2)); }); });
(void)({ const Value t83207 = x_45202; invoke(t83207, NM(291), SITE(51831), nullptr, uint32_t(0)); });
(void)({ const Value t83208 = TX(2894); set(x_45202, NM(27), t83208, SITE(51832)); t83208; });
(void)({ const Value t83209 = TX(11); set(x_45202, NM(31), t83209, SITE(51833)); t83209; });
(void)({ const Value t83210 = L5_45210; ({ const Value t83211[] = {Value(function(w5474, "", 2, {x_45202, l_45213, Value(W9_45211), Value(y_45214)}, 2))}; invoke(t83210, NM(21), SITE(51834), t83211, uint32_t(1)); }); });
(void)({ const Value t83212 = x_45202; invoke(t83212, NM(40), SITE(51835), nullptr, uint32_t(0)); });
(void)({ const Value t83213 = TX(13); set(x_45202, NM(31), t83213, SITE(51836)); t83213; });
return listed({l_45213, Value(y_45214), Value(W9_45211), Value(H7_45212)});
}
// function 165354
Value w5495(const Call& c) { (void)c;     Value a2_45345 = c[0]; Value q2_45346 = c[1]; 
return add(a2_45345, element(q2_45346, 0.0));
}
// bodily 171735
bool f5619(Value x_45942, Box* FAULTS2_45662) { 
return equal(get(element(FAULTS2_45662->v, get(x_45942, NM(116), SITE(53283))), NM(1946), SITE(53284)), TX(120));
}
Value w5619(const Call& c) { (void)c; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5619(c[0], FAULTS2_45662)); }
// function 171839
Value w5631(const Call& c) { (void)c;   Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45977 = c[0]; 
return ({ const Value t84752 = listed({TX(3028), TX(3029)}); ({ const Value t84753[] = {get(element(FAULTS2_45662->v, f4_45977), NM(1946), SITE(53364))}; invoke(t84752, NM(443), SITE(53365), t84753, uint32_t(1)); }); });
}
// function 173137
Value w5677(const Call& c) { (void)c;     Value q2_46110 = c[0]; 
return (equal(q2_46110, TX(3247)) ? listed({TX(3247), TX(773)}) : listed({q2_46110}));
}
// function 173122
Value w5697(const Call& c) { (void)c;     Value a2_46179 = c[0]; Value b_46180 = c[1]; 
return Value(({ Value t85261 = element(a2_46179, 1.0); (num(t85261) - num(element(b_46180, 1.0))); }));
}
// function 173262
Value w5707(const Call& c) { (void)c;   const Value s2_46209 = c.fn->held_()[0];  Value t2_46211 = c[0]; 
return Value(({ Value t85311 = element(t2_46211, 0.0); equal(t85311, get(get(s2_46209, NM(2212), SITE(53899)), NM(1182), SITE(53900))); }));
}
// function 173675
Value w5764(const Call& c) { (void)c;     Value c2_46408 = c[0]; 
return listed({get(c2_46408, NM(532), SITE(54410)), made(SHAPE(906), {get(get(c2_46408, NM(1274), SITE(54411)), NM(91), SITE(54412)), ({ const Value t85824 = get(c2_46408, NM(1458), SITE(54413)); ({ const Value t85825[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t85824, NM(16), SITE(54414), t85825, uint32_t(1)); }); }), ({ const Value t85826 = get(c2_46408, NM(1458), SITE(54415)); ({ const Value t85827[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t85826, NM(16), SITE(54416), t85827, uint32_t(1)); }); }), get(get(c2_46408, NM(1274), SITE(54417)), NM(2073), SITE(54418)), ({ const Value t85828 = get(c2_46408, NM(1458), SITE(54419)); ({ const Value t85829[] = {Value(function(w5767, "", 1, {}, 2))}; invoke(t85828, NM(16), SITE(54420), t85829, uint32_t(1)); }); }), get(c2_46408, NM(1198), SITE(54421)), get(get(c2_46408, NM(1274), SITE(54422)), NM(755), SITE(54423)), Value(!!truthy(get(get(c2_46408, NM(1274), SITE(54424)), NM(2281), SITE(54425))))})});
}
// u 175500
Value f5870(double n3_46803, Value s2_46792, Value q2_46793) { Globals& G = *now_; 
return ({ const Value t87035[] = {({ const Value t87036 = get(s2_46792, NM(516), SITE(55428)); truthy(t87036) ? t87036 : Value(1.0); }), ({ const Value t87037[] = {s2_46792}; call(G.stamp2_5870, undefined, t87037, uint32_t(1)); }), lengthOf(get(q2_46793, NM(221), SITE(55429)), SITE(55430)), Value(n3_46803)}; call(G.hash_268, undefined, t87035, uint32_t(4)); });
}
// simOf 175792
Value f5907(Value s2_46917, Value car3_46918) { Globals& G = *now_; 
Value c2_46919 = ({ Value t87530 = G.CARS6_5767; element(t87530, get(car3_46918, NM(532), SITE(55927))); }); Value t_46920 = ({ Value t87531 = G.TYRES2_5786; element(t87531, get(get(car3_46918, NM(1845), SITE(55928)), NM(83), SITE(55929))); }); Value o_46921 = ({ Value t87536 = G.TYRES2_5786; element(t87536, ({ const Value t87535 = ({ Value t87533; t87533 = ({ const Value t87534 = c2_46919; if (t87534.none()) goto L87532; get(t87534, NM(459), SITE(55930)); }); L87532: t87533; }); truthy(t87535) ? t87535 : TX(3358); })); }); Value f3_46922 = get(car3_46918, NM(2147), SITE(55931));
return made(SHAPE(955), {get(car3_46918, NM(532), SITE(55932)), ({ const Value t87537[] = {get(car3_46918, NM(532), SITE(55933)), ({ const Value t87544 = ({ const Value t87541 = get(car3_46918, NM(2182), SITE(55934)); truthy(t87541) ? t87541 : ({ Value t87539; t87539 = ({ const Value t87540 = get(s2_46917, NM(2255), SITE(55935)); if (t87540.none()) goto L87538; get(t87540, NM(87), SITE(55936)); }); L87538: t87539; }); }); truthy(t87544) ? t87544 : Value(!truthy(({ const Value t87542 = get(s2_46917, NM(1516), SITE(55937)); ({ const Value t87543[] = {Value(function(w5908, "", 1, {car3_46918}, 2))}; invoke(t87542, NM(73), SITE(55938), t87543, uint32_t(1)); }); }))); })}; call(G.ours2_5776, undefined, t87537, uint32_t(2)); }), ({ const Value t87545[] = {car3_46918}; call(G.coatOf2_5846, undefined, t87545, uint32_t(1)); }), ({ const Value t87546[] = {car3_46918}; call(G.hornOf_5884, undefined, t87546, uint32_t(1)); }), ({ const Value t87547 = get(car3_46918, NM(685), SITE(55939)); !t87547.none() ? t87547 : null; }), Value(Jround(num(get(car3_46918, NM(2001), SITE(55940))))), Value(Jround(num(get(car3_46918, NM(2008), SITE(55941))))), Value((less(get(car3_46918, NM(2154), SITE(55942)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46918, NM(1845), SITE(55943)), NM(12), SITE(55944))))), Value(Jround(num(get(car3_46918, NM(2152), SITE(55945))))), ({ const Value t87548[] = {Value(({ double t87556 = ({ double t87551 = (1.0 - (0.06 * (1.0 - (num(get(car3_46918, NM(2001), SITE(55946))) / 100.0)))); (t87551 * num(({ const Value t87549 = f3_46922; ({ const Value t87550[] = {Value(function(w5909, "", 2, {}, 2)), Value(1.0)}; invoke(t87549, NM(132), SITE(55947), t87550, uint32_t(2)); }); }))); }); (t87556 / Jpow(({ Value t87555 = ({ const Value t87552[] = {car3_46918}; call(G.mixPace_5851, undefined, t87552, uint32_t(1)); }); (num(t87555) * (1.0 - ({ double t87554 = G.TRIM2_5891; (t87554 * num(({ const Value t87553 = get(car3_46918, NM(328), SITE(55948)); truthy(t87553) ? t87553 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5754, undefined, t87548, uint32_t(1)); }), Value((truthy(({ const Value t87557[] = {car3_46918, TX(3033)}; call(G.has8_5838, undefined, t87557, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46918, NM(2152), SITE(55949)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46918, NM(845), SITE(55954))) ? (truthy(get(get(car3_46918, NM(845), SITE(55952)), NM(1336), SITE(55953))) ? get(get(car3_46918, NM(845), SITE(55950)), NM(152), SITE(55951)) : TX(3644)) : TX(3645)), ({ const Value t87558[] = {Value(({ double t87561 = ({ double t87560 = ({ Value t87559 = get(t_46920, NM(183), SITE(55955)); (num(t87559) / num(get(o_46921, NM(183), SITE(55956)))); }); (t87560 * (less(get(get(car3_46918, NM(1845), SITE(55957)), NM(12), SITE(55958)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87561 * (truthy(get(get(car3_46918, NM(815), SITE(55959)), NM(62), SITE(55960))) ? 1.06 : 1.0)); }))}; call(G.r3_5754, undefined, t87558, uint32_t(1)); }), Value((less(get(get(car3_46918, NM(1845), SITE(55961)), NM(12), SITE(55962)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87570 = get(get(car3_46918, NM(1845), SITE(55966)), NM(83), SITE(55967)); equal(t87570, ({ const Value t87569 = ({ Value t87567; t87567 = ({ const Value t87568 = c2_46919; if (t87568.none()) goto L87566; get(t87568, NM(459), SITE(55968)); }); L87566: t87567; }); truthy(t87569) ? t87569 : TX(3358); })); }) ? Value(0.0) : ({ Value t87565 = made(SHAPE(956), {Value((equal(({ Value t87563; t87563 = ({ const Value t87564 = c2_46919; if (t87564.none()) goto L87562; get(t87564, NM(459), SITE(55963)); }); L87562: t87563; }), TX(590)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87565, get(get(car3_46918, NM(1845), SITE(55964)), NM(83), SITE(55965))); })), Value((truthy(get(get(car3_46918, NM(815), SITE(55969)), NM(62), SITE(55970))) ? 1.2 : 1.0)), ({ const Value t87571[] = {Value(({ double t87573 = ({ Value t87572 = get(t_46920, NM(13), SITE(55971)); (num(t87572) / num(get(o_46921, NM(13), SITE(55972)))); }); (t87573 * (truthy(get(get(car3_46918, NM(815), SITE(55973)), NM(62), SITE(55974))) ? 0.98 : 1.0)); }))}; call(G.r3_5754, undefined, t87571, uint32_t(1)); }), get(t_46920, NM(743), SITE(55975)), ({ const Value t87574 = f3_46922; ({ const Value t87575[] = {Value(function(w5910, "", 1, {}, 2))}; invoke(t87574, NM(16), SITE(55976), t87575, uint32_t(1)); }); }), ({ const Value t87576[] = {car3_46918}; call(G.setting_5853, undefined, t87576, uint32_t(1)); }), ({ Obj* t87577 = object(4); t87577->put(NM(2304), Value(0.0)); t87577->put(NM(2070), Value(1.0)); copyInto(t87577, get(car3_46918, NM(76), SITE(55977))); copyInto(t87577, (less(get(car3_46918, NM(924), SITE(55978)), Value(0.0), 1) ? Value(object()) : made(SHAPE(957), {Value(0.0)}))); Value{t87577}; }), ({ Value t87578 = made(SHAPE(958), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87578, get(get(car3_46918, NM(1845), SITE(55979)), NM(83), SITE(55980))); }), made(SHAPE(959), {Value((truthy(({ const Value t87579[] = {car3_46918, TX(3357)}; call(G.has8_5838, undefined, t87579, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46918, NM(2001), SITE(55981)))) : Jround(num(get(car3_46918, NM(2001), SITE(55982))))))}), ({ const Value t87580[] = {car3_46918}; call(G.tuneLimits_5982, undefined, t87580, uint32_t(1)); })});
}
Value w5907(const Call& c) { (void)c;  return Value(f5907(c[0], c[1])); }
// function 176200
Value w5930(const Call& c) { (void)c;   const Value car3_47038 = c.fn->held_()[0];  Value x_47050 = c[0]; 
return Value(!equal(x_47050, car3_47038));
}
// function 177685
Value w6054(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47469 = c[0]; 
return ({ const Value t89574[] = {p2_47469, ({ const Value t89575 = get(s2_47412, NM(488), SITE(57838)); truthy(t89575) ? t89575 : TX(4146); })}; call(G.box9_2475, undefined, t89574, uint32_t(2)); });
}
// function 179480
Value w6214(const Call& c) { (void)c;   const Value t_47975 = c.fn->held_()[0];  Value p3_47992 = c[0]; 
(void)({ const Value t90750 = p3_47992; ({ const Value t90751[] = {Value(0.0), Value(0.0), Value(function(w6215, "", 1, {t_47975}, 2)), Value(0.0), Value(1.1)}; invoke(t90750, NM(638), SITE(58535), t90751, uint32_t(5)); }); });
(void)({ const Value t90752 = p3_47992; ({ const Value t90753[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90752, NM(470), SITE(58536), t90753, uint32_t(5)); }); });
return undefined;
}
// function 179506
Value w6218(const Call& c) { (void)c;   const Value X_47998 = c.fn->held_()[0]; const Value y_48006 = c.fn->held_()[1]; const Value G23_47996 = c.fn->held_()[2]; const double down5_48005 = num(c.fn->held_()[3]); const Value show4_48007 = c.fn->held_()[4]; const Value hx7_48011 = c.fn->held_()[5]; const double dir_48002 = num(c.fn->held_()[6]); const Value hy2_48012 = c.fn->held_()[7]; const bool clu_48003 = truthy(c.fn->held_()[8]); const bool fresh5_48009 = truthy(c.fn->held_()[9]); const double nose2_48008 = num(c.fn->held_()[10]); const Value t_48004 = c.fn->held_()[11];  Value p_48013 = c[0]; 
(void)({ const Value t90778 = p_48013; ({ const Value t90779[] = {X_47998, Value(0.0), Value(function(w6219, "", 1, {y_48006}, 2))}; invoke(t90778, NM(638), SITE(58548), t90779, uint32_t(3)); }); });
(void)({ const Value t90780 = p_48013; ({ const Value t90781[] = {X_47998, y_48006, Value(function(w6220, "", 1, {G23_47996, Value(down5_48005)}, 2)), Value(0.0), get(G23_47996, NM(2418), SITE(58549)), Value(1.0)}; invoke(t90780, NM(638), SITE(58550), t90781, uint32_t(6)); }); });
if (truthy(show4_48007)) {
(void)({ const Value t90782 = p_48013; ({ const Value t90783[] = {add(hx7_48011, Value((dir_48002 * 0.04))), add(hy2_48012, Value(0.02)), Value(function(w6221, "", 1, {Value(clu_48003), Value(fresh5_48009)}, 2)), Value((clu_48003 ? 0.0 : (0.25 * dir_48002))), Value((clu_48003 ? 1.15 : 0.9))}; invoke(t90782, NM(638), SITE(58551), t90783, uint32_t(5)); }); });
}
if (truthy(({ const Value t90785 = ({ const Value t90784 = show4_48007; !truthy(t90784) ? t90784 : Value((nose2_48008 > 0.5)); }); !truthy(t90785) ? t90785 : Value(!clu_48003); }))) {
{ double n3_48017 = 0.0;
for (; (n3_48017 < 3.0); (n3_48017 = (n3_48017 + 1.0))) {
(void)({ const Value t90787 = p_48013; ({ const Value t90788[] = {listed({listed({add(hx7_48011, Value((dir_48002 * (0.02 + (n3_48017 * 0.03))))), add(hy2_48012, Value(0.06))}), listed({add(hx7_48011, Value((dir_48002 * (0.03 + (n3_48017 * 0.03))))), ({ Value t90790 = add(hy2_48012, Value(0.1)); add(t90790, Value((0.02 * std::sin(({ double t90789 = (num(t_48004) * 6.0); (t90789 + n3_48017); }))))); })})}), TX(4393), Value(0.006)}; invoke(t90787, NM(117), SITE(58552), t90788, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179903
Value w6246(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1]; const Value d_48098 = c.fn->held_()[2];  Value p2_48152 = c[0]; 
(void)({ const Value t91140 = p2_48152; ({ const Value t91141[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t91142[] = {get(D11_48097, NM(328), SITE(58760))}; call(dim15_48099, undefined, t91142, uint32_t(1)); })}; invoke(t91140, NM(61), SITE(58761), t91141, uint32_t(5)); }); });
(void)({ const Value t91143 = p2_48152; ({ const Value t91144[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t91145[] = {get(D11_48097, NM(1083), SITE(58762))}; call(dim15_48099, undefined, t91145, uint32_t(1)); })}; invoke(t91143, NM(61), SITE(58763), t91144, uint32_t(5)); }); });
(void)({ const Value t91146 = p2_48152; ({ const Value t91147[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_48098, Value(0.5), 0) ? TX(4420) : ({ const Value t91148[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_48099, undefined, t91148, uint32_t(1)); }))}; invoke(t91146, NM(61), SITE(58764), t91147, uint32_t(5)); }); });
for (Walk t91149(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t91149.next();) { const Value t91150 = listOf(t91149.now()); Value a2_48153 = element(t91150, 0.0); Value b_48154 = element(t91150, 1.0);
(void)({ const Value t91151 = p2_48152; ({ const Value t91152[] = {a2_48153, b_48154, Value(0.25), Value(0.72), Value(0.0), TX(4421)}; invoke(t91151, NM(61), SITE(58765), t91152, uint32_t(6)); }); });
}
(void)({ const Value t91153 = p2_48152; ({ const Value t91154[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t91155[] = {TX(4162)}; call(dim15_48099, undefined, t91155, uint32_t(1)); })}; invoke(t91153, NM(171), SITE(58766), t91154, uint32_t(4)); }); });
(void)({ const Value t91156 = p2_48152; ({ const Value t91157[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t91158[] = {TX(4162)}; call(dim15_48099, undefined, t91158, uint32_t(1)); })}; invoke(t91156, NM(61), SITE(58767), t91157, uint32_t(5)); }); });
(void)({ const Value t91159 = p2_48152; ({ const Value t91160[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t91161[] = {TX(4422)}; call(dim15_48099, undefined, t91161, uint32_t(1)); })}; invoke(t91159, NM(61), SITE(58768), t91160, uint32_t(5)); }); });
return undefined;
}
// function 181293
Value w6349(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48429 = c.fn->held_()[0];  Value p2_48432 = c[0]; 
if (equal(n3_48429, Value(0.0))) {
{
(void)({ const Value t92179 = p2_48432; ({ const Value t92180[] = {({ const Value t92181 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92182[] = {Value(function(w6350, "", 1, {}, 2))}; invoke(t92181, NM(16), SITE(59284), t92182, uint32_t(1)); }); }), TX(1867), G.INK14_6241, Value(0.003)}; invoke(t92179, NM(124), SITE(59285), t92180, uint32_t(4)); }); });
}
}
if (equal(n3_48429, Value(1.0))) {
{
(void)({ const Value t92183 = p2_48432; ({ const Value t92184[] = {Value(0.0), Value(0.0), Value(0.015), TX(1842), G.INK14_6241, Value(0.003)}; invoke(t92183, NM(171), SITE(59286), t92184, uint32_t(6)); }); });
(void)({ const Value t92185 = p2_48432; ({ const Value t92186[] = {({ const Value t92187 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92188[] = {Value(function(w6351, "", 1, {}, 2))}; invoke(t92187, NM(16), SITE(59287), t92188, uint32_t(1)); }); }), TX(4655), Value(0.0)}; invoke(t92185, NM(124), SITE(59288), t92186, uint32_t(3)); }); });
}
}
if (equal(n3_48429, Value(2.0))) {
{
(void)({ const Value t92189 = p2_48432; ({ const Value t92190[] = {Value(0.0), Value(0.0), Value(0.015), TX(1866), G.INK14_6241, Value(0.003)}; invoke(t92189, NM(171), SITE(59289), t92190, uint32_t(6)); }); });
(void)({ const Value t92191 = p2_48432; ({ const Value t92192[] = {Value(0.0), Value(0.0), Value(function(w6352, "", 1, {}, 2)), Value(0.5)}; invoke(t92191, NM(638), SITE(59290), t92192, uint32_t(4)); }); });
}
}
if (equal(n3_48429, Value(3.0))) {
{
(void)({ const Value t92193 = p2_48432; ({ const Value t92194[] = {Value(0.0), Value(0.0), Value(0.009), TX(4656), G.INK14_6241, Value(0.003)}; invoke(t92193, NM(171), SITE(59291), t92194, uint32_t(6)); }); });
for (Walk t92195(listed({Value((-1.0)), Value(1.0)})); t92195.next();) { Value d_48436 = t92195.now();
(void)({ const Value t92196 = p2_48432; ({ const Value t92197[] = {Value((num(d_48436) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4657), G.INK14_6241, Value(0.003)}; invoke(t92196, NM(472), SITE(59292), t92197, uint32_t(7)); }); });
}
}
}
return undefined;
}
// fx 182020
Value w6409(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48593 = c.fn->held_()[0]; const double dead2_48588 = num(c.fn->held_()[1]); const Value G23_48586 = c.fn->held_()[2]; const Value d_48584 = c.fn->held_()[3]; const Value bad_48596 = c.fn->held_()[4];  Value x_48600 = c[0]; Value V5_48601 = c[1]; 
if ((less(t_48593, Value(0.7), 1) && less(t_48593, Value((dead2_48588 + 2.0)), 0))) {
(void)({ const Value t92654[] = {x_48600, V5_48601, G23_48586, get(d_48584, NM(532), SITE(59527)), t_48593, Value(6.0), (truthy(bad_48596) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92656 = (truthy(bad_48596) ? 0.7 : 0.34); (t92656 * (1.0 - num(({ const Value t92655[] = {t_48593, Value(dead2_48588), Value((dead2_48588 + 2.0))}; call(G.S37_6242, undefined, t92655, uint32_t(3)); })))); }))}; call(G.hazy_6258, undefined, t92654, uint32_t(8)); });
}
return undefined;
}
// at 182079
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48662 = c.fn->held_()[0]; const bool v_48661 = truthy(c.fn->held_()[1]); const Value d_48658 = c.fn->held_()[2]; const Value G23_48660 = c.fn->held_()[3];  Value t_48666 = c[0]; 
Value y_48667 = ({ Value t92731 = listed({listed({Value(0.0), X_48662, TX(509)}), listed({Value(1.4), X_48662, (v_48661 ? TX(1567) : TX(1386))}), listed({Value(4.6), X_48662, TX(1446)})}); f6115(t_48666, TX(3155), t92731, made(SHAPE(273), {Value((-1.0))})); }); Value m3_48668 = ({ Value t92732 = listed({listed({Value(0.0), add(X_48662, Value(0.85)), TX(1400)})}); f6115(t_48666, TX(3161), t92732, made(SHAPE(273), {Value((-1.0))})); });
(void)({ const Value t92733 = made(SHAPE(1065), {Value(((less(t_48666, Value(3.0), 1) && less(t_48666, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48666) * 4.0)))) : 0.0))}); set(m3_48668, NM(892), t92733, SITE(59603)); t92733; });
if ((equal(get(d_48658, NM(152), SITE(59604)), TX(2748)) || equal(get(d_48658, NM(152), SITE(59605)), TX(4700)))) {
return ({ Obj* t92734 = object(4); t92734->put(NM(2428), null); t92734->put(NM(2426), listed({m3_48668, y_48667})); copyInto(t92734, ({ const Value t92735[] = {d_48658, G23_48660, t_48666, Value(equal(get(d_48658, NM(152), SITE(59606)), TX(4700)))}; call(G.dead_6270, undefined, t92735, uint32_t(4)); })); t92734->put(NM(1180), Value(function(w6428, "fx", 2, {d_48658, G23_48660, t_48666}, 2))); Value{t92734}; });
}
return made(SHAPE(1066), {null, listed({m3_48668, y_48667}), ({ Obj* t92736 = object(4); t92736->put(NM(164), Value((v_48661 ? 1.0 : 0.0))); t92736->put(NM(294), Value(!v_48661)); copyInto(t92736, (v_48661 ? Value(object()) : ({ const Value t92737[] = {d_48658}; call(G.lying4_6265, undefined, t92737, uint32_t(1)); }))); t92736->put(NM(2450), Value((v_48661 ? 0.0 : (0.012 * std::sin((num(t_48666) * 34.0)))))); Value{t92736}; }), listed({({ const Value t92738[] = {d_48658, G23_48660, Value(G.CHIN_6263)}; call(G.ghost_6267, undefined, t92738, uint32_t(3)); })}), listed({Value(function(w6429, "", 1, {Value(v_48661), G23_48660, t_48666}, 2))})});
}
// booth 182473
Value f6541(Value c2_49030, Value from4_49031, Value wild3_49032) { Globals& G = *now_; 
const Value t93365 = c2_49030; needObject(t93365); Value G23_49033 = get(t93365, NM(678), SITE(60054)); Value col_49034 = (truthy(wild3_49032) ? get(({ Value t93368 = G.WILD_374; element(t93368, ({ const Value t93366 = get(c2_49030, NM(1232), SITE(60055)); ({ const Value t93367[] = {Value(2.0)}; invoke(t93366, NM(74), SITE(60056), t93367, uint32_t(1)); }); })); }), NM(186), SITE(60057)) : get(({ const Value t93369[] = {get(G23_49033, NM(532), SITE(60058)), get(c2_49030, NM(1232), SITE(60059))}; call(G.paintOf_378, undefined, t93369, uint32_t(2)); }), NM(186), SITE(60060))); double A3_49035 = 1.52; double B14_49036 = 3.08; Value way4_49037 = f6529(G23_49033, 0.16, A3_49035, (A3_49035 + 0.06), (B14_49036 - 0.06)); Value look7_49038 = (truthy(wild3_49032) ? made(SHAPE(1112), {TX(4777), Value(0.0), TX(4778), Value(0.95)}) : made(SHAPE(1113), {TX(4779), Value(0.45), TX(4450)})); Value base11_49039 = ({ Obj* t93370 = object(4); copyInto(t93370, G.WHITE35_6293); copyInto(t93370, look7_49038); t93370->put(NM(914), Value(1.0)); t93370->put(NM(792), TX(4780)); Value{t93370}; }); double wx_49040 = (num(get(G23_49033, NM(394), SITE(60061))) - 0.8); double high4_49041 = Jmax(2.95, num(add(get(G23_49033, NM(227), SITE(60062)), Value(0.75)))); Value lx2_49042 = ({ Value t93371 = get(G23_49033, NM(166), SITE(60063)); add(t93371, Value((truthy(get(G23_49033, NM(589), SITE(60064))) ? 0.75 : 0.62))); });
Value host5_49043 = made(SHAPE(1114), {get(c2_49030, NM(425), SITE(60065)), Value((wx_49040 + 0.4)), Value((-1.0)), TX(1400), Value(1.0), Value(1.0)});
Value scene3_49044 = Value(function(w6542, "scene3", 7, {G23_49033, Value(high4_49041), Value(wx_49040), host5_49043}, 2));
return made(SHAPE(1100), {TX(528), Value(4.9), listed({Value(0.16), Value((B14_49036 - 0.02))}), listed({Value(A3_49035), Value(B14_49036)}), Value(function(w6543, "view", 1, {G23_49033, Value(B14_49036)}, 2)), listed({listed({Value(0.5), get(c2_49030, NM(425), SITE(60066)), (truthy(wild3_49032) ? TX(2238) : TX(4781))})}), listed({listed({Value(0.0), TX(4781), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1217), Value(0.0), Value(0.5), Value((A3_49035 - 0.02))}), listed({Value((A3_49035 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((B14_49036 - 0.06))}), listed({Value((B14_49036 + 0.15)), TX(4251)})}), Value(function(w6544, "at", 1, {Value(B14_49036), way4_49037, base11_49039, Value(A3_49035), from4_49031, scene3_49044, host5_49043, G23_49033, col_49034, lx2_49042}, 0))});
}
// at 182598
Value w6556(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49117 = c.fn->held_()[0]; const bool marta_49124 = truthy(c.fn->held_()[1]); const Value mx_49120 = c.fn->held_()[2]; const Value hy2_49118 = c.fn->held_()[3]; const Value r4_49119 = c.fn->held_()[4]; const double wait_49122 = num(c.fn->held_()[5]); const double from4_49125 = num(c.fn->held_()[6]); const bool one11_49123 = truthy(c.fn->held_()[7]); const Value c2_49112 = c.fn->held_()[8]; const Value pose4_49121 = c.fn->held_()[9]; const Value gun_49127 = c.fn->held_()[10]; const double CLICK_49128 = num(c.fn->held_()[11]); const Value up6_49116 = c.fn->held_()[12]; const Value n3_49114 = c.fn->held_()[13]; const Value G23_49113 = c.fn->held_()[14];  Value t_49131 = c[0]; 
bool off3_49132 = (less(t_49131, Value(0.95), 1) && less(t_49131, Value(2.98), 0)); Value a2_49133 = ({ const Value t93553[] = {t_49131, Value(0.95), Value(1.25)}; call(G.S39_6300, undefined, t93553, uint32_t(3)); }); double roll6_49134 = Jmax(0.0, (num(t_49131) - 1.32)); Value ox_49135 = ({ Value t93556 = add(hx7_49117, Value((num(a2_49133) * 0.1))); add(t93556, Value((marta_49124 ? ({ double t93555 = (num(add(mx_49120, Value(0.62))) - num(hx7_49117)); (t93555 * num(({ const Value t93554[] = {t_49131, Value(1.35), Value(2.2)}; call(G.S39_6300, undefined, t93554, uint32_t(3)); }))); }) : (((1.55 * roll6_49134) * roll6_49134) / 1.1)))); }); Value fall3_49136 = ({ const Value t93557[] = {Value(((num(t_49131) - 1.02) / 0.28))}; call(G.clamp54_6297, undefined, t93557, uint32_t(1)); }); Value oy_49137 = ({ const Value t93558[] = {hy2_49118, r4_49119, Value((num(fall3_49136) * num(fall3_49136)))}; call(G.mix26_6296, undefined, t93558, uint32_t(3)); }); Value u_49138 = ({ const Value t93559[] = {t_49131, Value(1.95), Value(2.6)}; call(G.S39_6300, undefined, t93559, uint32_t(3)); }); Value nx_49139 = ({ const Value t93560[] = {Value(wait_49122), hx7_49117, u_49138}; call(G.mix26_6296, undefined, t93560, uint32_t(3)); }); Value ny_49140 = ({ const Value t93561[] = {r4_49119, hy2_49118, ({ const Value t93562[] = {t_49131, Value(2.62), Value(2.96)}; call(G.S39_6300, undefined, t93562, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93561, uint32_t(3)); }); double end2_49141 = (from4_49125 + (one11_49123 ? 1.2 : (5.0 * G.NUT2_6303)));
Value m3_49142 = ({ Value t93563 = get(c2_49112, NM(425), SITE(60179)); Value t93564 = (marta_49124 ? listed({listed({Value(0.0), mx_49120, pose4_49121, gun_49127}), listed({Value(0.95), mx_49120, pose4_49121}), listed({Value(1.35), mx_49120, TX(1213)}), listed({Value(1.9), mx_49120, TX(4244)}), listed({Value(3.0), mx_49120, pose4_49121}), listed({Value(3.95), mx_49120, pose4_49121, made(SHAPE(182), {TX(3365)})}), listed({Value(4.8), mx_49120, pose4_49121})}) : listed({listed({Value(0.0), mx_49120, pose4_49121, gun_49127}), listed({Value(0.95), mx_49120, pose4_49121}), listed({Value(1.35), mx_49120, TX(1213)}), listed({Value(1.9), mx_49120, TX(4244)}), listed({Value(from4_49125), mx_49120, pose4_49121, gun_49127}), listed({Value(end2_49141), mx_49120, TX(1265)})})); f6115(t_49131, t93563, t93564, made(SHAPE(273), {Value((-1.0))})); });
if (less(t_49131, Value(0.95), 0)) {
{
Value q2_49145 = (one11_49123 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93565[] = {({ const Value t93566[] = {Value(std::floor((num(t_49131) / G.NUT_6302))), Value(0.0), Value(4.0)}; call(G.clamp54_6297, undefined, t93566, uint32_t(3)); })}; call(G.nutAt_6304, undefined, t93565, uint32_t(1)); }));
(void)({ Value t93569 = ({ Value t93567 = add(hx7_49117, Value(0.22)); add(t93567, element(q2_49145, 0.0)); }); f6116(m3_49142, t93569, ({ Value t93568 = add(hy2_49118, Value(0.02)); add(t93568, element(q2_49145, 1.0)); }), undefined); });
}
} else {
if (less(t_49131, Value(1.35), 0)) {
(void)({ double t93571 = ({ Value t93570 = add(ox_49135, Value((num(r4_49119) * 0.55))); Jmin(num(t93570), (num(mx_49120) - 0.1)); }); Value t93572 = add(oy_49137, Value(0.06)); f6116(m3_49142, Value(t93571), t93572, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93573[] = {t_49131, Value(1.9), Value(3.0)}; call(G.on9_6301, undefined, t93573, uint32_t(3)); }))) {
(void)({ Value t93574 = add(nx_49139, Value((num(r4_49119) * 0.7))); Value t93575 = add(ny_49140, Value(0.05)); f6116(m3_49142, t93574, t93575, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (((marta_49124 && less(t_49131, Value(3.0), 3)) && less(t_49131, Value(3.95), 0))) {
{
Value q2_49146 = f6557(((num(t_49131) - 3.0) / 0.19), one11_49123);
(void)({ Value t93578 = ({ Value t93576 = add(hx7_49117, Value(0.05)); add(t93576, element(q2_49146, 0.0)); }); f6116(m3_49142, t93578, ({ Value t93577 = add(hy2_49118, element(q2_49146, 1.0)); add(t93577, Value((0.012 * std::sin((num(t_49131) * 40.0))))); }), undefined); });
}
} else {
if ((marta_49124 && less(t_49131, Value(3.95), 3))) {
(void)({ Value t93583 = add(hx7_49117, Value(0.3)); f6116(m3_49142, t93583, Value(({ Value t93582 = ({ Value t93580 = add(hy2_49118, Value(0.06)); add(t93580, Value((0.09 * num(({ const Value t93579[] = {t_49131, Value(4.0), Value(4.33)}; call(G.S39_6300, undefined, t93579, uint32_t(3)); }))))); }); (num(t93582) - (0.15 * num(({ const Value t93581[] = {Value(((num(t_49131) - 4.35) / (CLICK_49128 - 4.35)))}; call(G.clamp54_6297, undefined, t93581, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93584[] = {t_49131, Value(from4_49125), Value(end2_49141)}; call(G.on9_6301, undefined, t93584, uint32_t(3)); }))) {
{
Value q2_49147 = f6557(({ double t93585 = (num(t_49131) - from4_49125); (t93585 / G.NUT2_6303); }), one11_49123);
(void)({ Value t93588 = ({ Value t93586 = add(hx7_49117, Value(0.22)); add(t93586, element(q2_49147, 0.0)); }); f6116(m3_49142, t93588, ({ Value t93587 = add(hy2_49118, Value(0.02)); add(t93587, element(q2_49147, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_49116, (off3_49132 ? listed({n3_49114}) : null)}), up6_49116, up6_49116, listed({m3_49142}), listed({Value(function(w6558, "", 1, {t_49131, hx7_49117, hy2_49118, G23_49113, Value(off3_49132), ox_49135, oy_49137, r4_49119, n3_49114, c2_49112, nx_49139, ny_49140, Value(wait_49122)}, 2))})});
}
// function 182945
Value w6644(const Call& c) { (void)c;   const Value X_49442 = c.fn->held_()[0]; const double u_49456 = num(c.fn->held_()[1]); const double jack2_49457 = num(c.fn->held_()[2]); const double F6_49441 = num(c.fn->held_()[3]); const double y02_49443 = num(c.fn->held_()[4]); const double y12_49444 = num(c.fn->held_()[5]); const Value t_49450 = c.fn->held_()[6]; const Value y_49455 = c.fn->held_()[7]; const bool old3_49451 = truthy(c.fn->held_()[8]); const Value i1_49436 = c.fn->held_()[9]; const Value i2_49437 = c.fn->held_()[10]; const Value c2_49435 = c.fn->held_()[11]; const Value G23_49438 = c.fn->held_()[12];  Value p_49460 = c[0]; 
(void)({ const Value t94119 = p_49460; ({ const Value t94120[] = {add(add(X_49442, Value(u_49456)), Value(jack2_49457)), Value(F6_49441), Value(function(w6645, "", 1, {Value(jack2_49457), Value(y02_49443), Value(y12_49444), t_49450, y_49455, Value(F6_49441)}, 2))}; invoke(t94119, NM(638), SITE(60470), t94120, uint32_t(3)); }); });
(void)({ const Value t94121 = p_49460; ({ const Value t94122[] = {add(X_49442, Value(u_49456)), y_49455, Value(function(w6646, "", 1, {Value(old3_49451), i1_49436, i2_49437, c2_49435, G23_49438}, 2))}; invoke(t94121, NM(638), SITE(60471), t94122, uint32_t(3)); }); });
return undefined;
}
// choose2 183260
Value f6655(Value mem_49481, Value who3_49482, Value when2_49483, Value visit3_49484, Value rnd5_49485) { Globals& G = *now_; if (missing(rnd5_49485)) rnd5_49485 = get(global(NM(14), SITE(60508)), NM(1392), SITE(60509)); 
Value l_49486 = ({ const Value t94178[] = {who3_49482, when2_49483}; call(G.about_6322, undefined, t94178, uint32_t(2)); });
if (!truthy(lengthOf(l_49486, SITE(60510)))) {
return null;
}
Value fresh5_49487 = ({ const Value t94179 = l_49486; ({ const Value t94180[] = {Value(function(w6656, "", 1, {visit3_49484, mem_49481}, 2))}; invoke(t94179, NM(70), SITE(60511), t94180, uint32_t(1)); }); }); Value old3_49488 = ({ const Value t94182 = ({ Arr* t94181 = array(1); spread(t94181, l_49486); Value{t94181}; }); ({ const Value t94183[] = {Value(function(w6657, "", 2, {mem_49481}, 2))}; invoke(t94182, NM(78), SITE(60512), t94183, uint32_t(1)); }); });
Value id_49489 = (truthy(lengthOf(fresh5_49487, SITE(60514))) ? element(fresh5_49487, double(i32(({ Value t94184 = call(rnd5_49485, undefined, nullptr, uint32_t(0)); (num(t94184) * num(lengthOf(fresh5_49487, SITE(60513)))); })) | i32(0.0))) : null);
if (equal(id_49489, null)) {
return null;
}
(void)({ const Value t94185 = visit3_49484; put(mem_49481, id_49489, t94185); t94185; });
return ({ const Value t94186 = id_49489; truthy(t94186) ? t94186 : element(old3_49488, 0.0); });
}
// street8 185559
Value f6723(Value c2_49796, Value d_49797) { Globals& G = *now_; 
const Value t94778 = c2_49796; needObject(t94778); Value P15_49798 = get(t94778, NM(892), SITE(60980)); Value G23_49799 = get(t94778, NM(678), SITE(60981)); Value e_49800 = ({ const Value t94783 = ({ Value t94780; t94780 = ({ const Value t94782 = get(({ Value t94781 = G.ART2_708; element(t94781, get(G23_49799, NM(532), SITE(60982))); }), NM(313), SITE(60983)); if (t94782.none()) goto L94779; element(t94782, 0.0); }); L94779: t94780; }); truthy(t94783) ? t94783 : made(SHAPE(33), {get(G23_49799, NM(394), SITE(60984)), Value(0.3)}); }); Value a2_49801 = ({ const Value t94784[] = {P15_49798, Value(1.9)}; call(G.spot6_6418, undefined, t94784, uint32_t(2)); }); Value b_49802 = ({ const Value t94786 = get(d_49797, NM(1520), SITE(60985)); truthy(t94786) ? t94786 : ({ const Value t94785[] = {get(d_49797, NM(647), SITE(60986))}; call(G.HOST_6373, undefined, t94785, uint32_t(1)); }); }); double cut3_49803 = 1.9; double len3_49804 = 6.4;
return made(SHAPE(1052), {Value(len3_49804), listed({Value(cut3_49803)}), listed({Value(0.62)}), Value((len3_49804 - 0.1)), Value(function(w6724, "view", 1, {Value(cut3_49803), e_49800, G23_49799, a2_49801}, 2)), listed({listed({Value((cut3_49803 + 0.9)), TX(4645), TX(4717)})}), listed({listed({Value((cut3_49803 + 0.3)), TX(4685), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1423), Value(0.0), Value(0.1)})}), Value(function(w6725, "at", 1, {a2_49801, b_49802, Value(cut3_49803), e_49800}, 0))});
}
// function 185618
Value w6746(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49884 = c.fn->held_()[0]; const Value d_49883 = c.fn->held_()[1]; const Value t_49892 = c.fn->held_()[2]; const double A3_49888 = num(c.fn->held_()[3]);  Value p_49895 = c[0]; 
return ({ const Value t94874[] = {p_49895, get(P15_49884, NM(186), SITE(61040)), Value(1.3), d_49883, ({ const Value t94875[] = {t_49892, Value((A3_49888 + 0.5)), Value((A3_49888 + 2.6))}; call(G.S42_6412, undefined, t94875, uint32_t(3)); })}; call(G.page2_6421, undefined, t94874, uint32_t(5)); });
}
// near14 190019
Value f6781(Value q2_50079, double h4_50080, Value p2_50074, Value c2_50071, Value f3_50064, Value d_50067) { Globals& G = *now_; if (missing(h4_50080)) h4_50080 = 1.0; 
(void)({ const Value t95340[] = {p2_50074, q2_50079, c2_50071, Value(0.115)}; call(G.sleeve_6611, undefined, t95340, uint32_t(4)); });
const Value t95341 = listOf(listed({element(q2_50079, 1.0), element(q2_50079, 2.0)})); Value m3_50081 = element(t95341, 0.0); Value n3_50082 = element(t95341, 1.0);
(void)({ const Value t95342[] = {p2_50074, Value((num(element(m3_50081, 0.0)) - 0.02)), add(element(m3_50081, 1.0), Value(0.05)), add(element(m3_50081, 0.0), Value(0.02)), add(element(m3_50081, 1.0), Value(0.02)), add(element(m3_50081, 0.0), Value(0.05)), add(element(m3_50081, 1.0), Value(0.045)), TX(5001), Value(0.005)}; call(G.curve7_6612, undefined, t95342, uint32_t(9)); });
if (truthy(get(f3_50064, NM(911), SITE(61436)))) {
(void)({ const Value t95343 = p2_50074; ({ const Value t95344[] = {Value((num(element(element(q2_50079, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_50079, 0.0), 1.0)) - 0.105)), Value(function(w6782, "", 1, {f3_50064}, 2)), Value(0.0), d_50067, Value(1.0)}; invoke(t95343, NM(638), SITE(61437), t95344, uint32_t(6)); }); });
}
return (truthy(h4_50080) ? n3_50082 : Value(0.0));
}
// howFar 194491
Value f6817() { Globals& G = *now_; 
if (!truthy(get(G.S43_6810, NM(654), SITE(61559)))) {
(void)({ Value t95556 = G.S43_6810; ({ const Value t95555 = ((equal(get(G.S43_6810, NM(1230), SITE(61562)), TX(52)) && !looseEqual(({ Value t95553; t95553 = ({ const Value t95554 = G.place8_6813; if (t95554.none()) goto L95552; get(t95554, NM(382), SITE(61563)); }); L95552: t95553; }), null)) ? get(G.place8_6813, NM(382), SITE(61560)) : get(G.S43_6810, NM(57), SITE(61561))); set(t95556, NM(1458), t95555, SITE(61564)); t95555; }); });
}
return undefined;
}
// heatStep 197487
Value f6894(Value t_50420, double dt_50421) { Globals& G = *now_; 
Value h4_50422 = get(G.tour_7129, NM(2540), SITE(62870));
if (!truthy(h4_50422)) {
return undefined;
}
(void)({ const Value t96743 = h4_50422; const Value t96745 = get(t96743, NM(507), SITE(62871)); const Value t96746 = add(t96745, Value(dt_50421)); set(t96743, NM(507), t96746, SITE(62872)); t96746; });
if (!truthy(get(h4_50422, NM(1298), SITE(62873)))) {
{
(void)({ Value t96748 = G.tour_7129; ({ const Value t96747 = get(get(h4_50422, NM(1145), SITE(62874)), NM(103), SITE(62875)); set(t96748, NM(1912), t96747, SITE(62876)); t96747; }); });
if ((less(get(h4_50422, NM(507), SITE(62877)), Value(0.1), 1) && (std::fabs(num(({ const Value t96749 = get(t_50420, NM(1527), SITE(62878)); !t96749.none() ? t96749 : Value((num(get(t_50420, NM(1992), SITE(62879))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96750 = true; set(h4_50422, NM(1298), Value(t96750), SITE(62880)); t96750; });
}
}
}
(void)({ const Value t96751 = get(G.tour_7129, NM(1912), SITE(62881)); set(h4_50422, NM(81), t96751, SITE(62882)); t96751; });
(void)f6893(h4_50422, t_50420);
if (truthy(get(h4_50422, NM(2609), SITE(62883)))) {
(void)({ Value t96753 = get(h4_50422, NM(2609), SITE(62888)); ({ const Value t96752 = made(SHAPE(1239), {get(t_50420, NM(0), SITE(62884)), get(t_50420, NM(38), SITE(62885)), get(t_50420, NM(820), SITE(62886)), get(t_50420, NM(392), SITE(62887))}); set(t96753, NM(1892), t96752, SITE(62889)); t96752; }); });
}
if (!truthy(get(h4_50422, NM(2610), SITE(62890)))) {
(void)({ const Value t96754 = h4_50422; ({ const Value t96755[] = {Value(dt_50421), made(SHAPE(1240), {get(G.tour_7129, NM(1912), SITE(62891)), get(get(h4_50422, NM(1145), SITE(62892)), NM(8), SITE(62893)), Value(0.0), ({ const Value t96756 = get(t_50420, NM(1527), SITE(62894)); !t96756.none() ? t96756 : Value((num(get(t_50420, NM(1992), SITE(62895))) / 3.6)); }), Value(0.0)})}; invoke(t96754, NM(655), SITE(62896), t96755, uint32_t(2)); }); });
}
Value m3_50423 = ({ const Value t96757 = get(G.news_7153, NM(219), SITE(62897)); ({ const Value t96758[] = {h4_50422, get(h4_50422, NM(507), SITE(62898))}; invoke(t96757, NM(655), SITE(62899), t96758, uint32_t(2)); }); });
if (truthy(m3_50423)) {
(void)({ const Value t96759[] = {element(m3_50423, 0.0), element(m3_50423, 1.0), element(m3_50423, 2.0)}; call(G.say4_8514, undefined, t96759, uint32_t(3)); });
}
if ((!equal(get(get(h4_50422, NM(219), SITE(62900)), NM(1913), SITE(62901)), TX(2896)) || !truthy(get(get(h4_50422, NM(219), SITE(62902)), NM(2087), SITE(62903))))) {
return undefined;
}
(void)({ const Value t96761 = h4_50422; Value t96760 = get(t96761, NM(2611), SITE(62904)); if (t96760.none()) { t96760 = get(h4_50422, NM(507), SITE(62906)); set(t96761, NM(2611), t96760, SITE(62905)); } t96760; });
double wait_50424 = (truthy(get(get(h4_50422, NM(219), SITE(62907)), NM(143), SITE(62908))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50422, NM(555), SITE(62909))) && (({ Value t96762 = get(h4_50422, NM(507), SITE(62910)); (num(t96762) - num(get(h4_50422, NM(2611), SITE(62911)))); }) > 1.0))) {
{
(void)({ const bool t96763 = true; set(h4_50422, NM(555), Value(t96763), SITE(62912)); t96763; });
(void)f6896();
(void)f6844(false, undefined);
}
}
if (truthy(({ const Value t96766 = ({ const Value t96764 = get(h4_50422, NM(555), SITE(62913)); !truthy(t96764) ? t96764 : Value(!truthy(get(h4_50422, NM(2612), SITE(62914)))); }); !truthy(t96766) ? t96766 : Value((({ Value t96765 = get(h4_50422, NM(507), SITE(62915)); (num(t96765) - num(get(h4_50422, NM(2611), SITE(62916)))); }) > wait_50424)); }))) {
{
(void)({ const bool t96767 = true; set(h4_50422, NM(2612), Value(t96767), SITE(62917)); t96767; });
(void)f6844(true, undefined);
}
}
if (truthy(({ const Value t96769 = get(h4_50422, NM(555), SITE(62918)); !truthy(t96769) ? t96769 : Value(({ Value t96768 = get(h4_50422, NM(1311), SITE(62919)); !equal(t96768, get(get(h4_50422, NM(219), SITE(62920)), NM(2087), SITE(62921))); })); }))) {
(void)f6896();
}
return undefined;
}
// function 198050
Value w6904(const Call& c) { (void)c;   const Value base11_50466 = c.fn->held_()[0];  const Value t96991 = listOf(c[0]); Value a2_50468 = element(t96991, 0.0); Value q2_50469 = element(t96991, 1.0); 
return ({ const Value t96992 = q2_50469; !truthy(t96992) ? t96992 : Value(!equal(q2_50469, element(base11_50466, a2_50468))); });
}
// large 26
Value w6947(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// finer 183
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50638 = (truthy(get(self, NM(2686), SITE(64354))) ? get(self, NM(374), SITE(64352)) : get(self, NM(13), SITE(64353)));
return (truthy(get(self, NM(2685), SITE(64359))) ? cap5_50638 : Value(({ double t98089 = ({ double t98088 = Jmin(num(cap5_50638), num(get(self, NM(1674), SITE(64355)))); Jmax(t98088, (num(cap5_50638) * num(get(self, NM(152), SITE(64356))))); }); (t98089 * num((truthy(get(self, NM(2686), SITE(64358))) ? get(G.WARM_37, NM(152), SITE(64357)) : Value(1.0)))); })));
}
// seen 981
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_51025 = c[0]; Value cab3_51026 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(654), SITE(65270))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65264)) : (truthy(cab3_51026) ? get(self, NM(2713), SITE(65265)) : (less(n3_51025, lengthOf(get(self, NM(293), SITE(65268)), SITE(65269)), 0) ? get(self, NM(186), SITE(65266)) : get(self, NM(293), SITE(65267)))));
}
// function 1056
Value w7099(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51058 = c.fn->held_()[0]; const Value G23_51038 = c.fn->held_()[1]; const double cw_51084 = num(c.fn->held_()[2]); const Value more8_51089 = c.fn->held_()[3]; const double y2_51083 = num(c.fn->held_()[4]); const Value h4_51036 = c.fn->held_()[5]; const double fz_51085 = num(c.fn->held_()[6]); const Value grey2_51042 = c.fn->held_()[7];  Value q2_51092 = c[0]; Value i_51093 = c[1]; 
return ({ const Value t99248[] = {x_51058, q2_51092, add(add(get(G23_51038, NM(7), SITE(65493)), Value(cw_51084)), Value(6.0)), Value((truthy(({ const bool t99249 = less(lengthOf(more8_51089, SITE(65494)), Value(2.0), 0); t99249 ? Value(t99249) : i_51093; })) ? y2_51083 : (num(h4_51036) - 70.0))), Value(fz_51085), grey2_51042}; call(G.figure_105, undefined, t99248, uint32_t(6)); });
}
// figured 1511
Value w7166(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value mix40_51403 = c.fn->held_()[2]; const Value U2_51413 = c.fn->held_()[3];  Value p_51453 = c[0]; Value x_51454 = c[1]; Value y_51455 = c[2]; Value r4_51456 = c[3]; Value km_51457 = c[4]; const Value t99914 = c[5]; needObject(t99914); Value a0_51458 = get(t99914, NM(2745), SITE(66062)); Value a1_51459 = get(t99914, NM(2746), SITE(66063)); Value t99915 = get(t99914, NM(529), SITE(66064)); if (t99915.undef()) t99915 = Value(20.0); Value every2_51460 = t99915; Value t99916 = get(t99914, NM(140), SITE(66065)); if (t99916.undef()) t99916 = Value(9.0); Value h4_51461 = t99916; Value t99917 = get(t99914, NM(190), SITE(66066)); if (t99917.undef()) t99917 = TX(5520); Value ink2_51462 = t99917; Value t99918 = get(t99914, NM(268), SITE(66067)); if (t99918.undef()) t99918 = SANS3_51416; Value st6_51463 = t99918; Value t99919 = get(t99914, NM(638), SITE(66068)); if (t99919.undef()) t99919 = Value(0.7); Value q2_51464 = t99919; Value t99920 = get(t99914, NM(207), SITE(66069)); if (t99920.undef()) t99920 = listed({Value(0.15), Value(0.1)}); Value L5_51465 = t99920; Value t99921 = get(t99914, NM(1013), SITE(66070)); if (t99921.undef()) t99921 = listed({Value(2.6), Value(1.6)}); Value W9_51466 = t99921; Value t99922 = get(t99914, NM(162), SITE(66071)); if (t99922.undef()) t99922 = Value(999.0); Value thin4_51467 = t99922; Value t99923 = get(t99914, NM(1961), SITE(66072)); if (t99923.undef()) t99923 = Value(0.34); Value fit5_51468 = t99923; Value t99924 = get(t99914, NM(1764), SITE(66073)); if (t99924.undef()) t99924 = Value(0.0); Value skip_51469 = t99924; Value t99925 = get(t99914, NM(456), SITE(66074)); if (t99925.undef()) t99925 = Value(0.0); Value base11_51470 = t99925; 
Value top3_51471 = f7164(km_51457, U2_51413); Value from4_51472 = (f7163(U2_51413) ? Value(0.0) : base11_51470); double n3_51473 = (num(top3_51471) / 10.0); double H7_51474 = Jmax(num(h4_51461), (7.0 / num(get(p_51453, NM(152), SITE(66075)))));

Value l_51479 = f7169(every2_51460, thin4_51467, n3_51473, skip_51469, from4_51472);
for (Walk t99926(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99926.next();) { Value e_51498 = t99926.now();
{
if (truthy(f7170(l_51479, H7_51474, clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455, st6_51463, fit5_51468))) {
break;
}
if (less(e_51498, every2_51460, 3)) {
(void)(l_51479 = f7169(e_51498, Value(999.0), n3_51473, skip_51469, from4_51472));
}
}
}
{ double i_51499 = 0.0;
for (; (i_51499 <= n3_51473); (i_51499 = (i_51499 + 1.0))) {
{
Value a2_51500 = ({ const Value t99928[] = {({ const Value t99929[] = {a0_51458, a1_51459, Value((i_51499 / n3_51473))}; call(mix40_51403, undefined, t99929, uint32_t(3)); })}; call(clk2_51402, undefined, t99928, uint32_t(1)); }); double c2_51501 = std::cos(num(a2_51500)); double s2_51502 = std::sin(num(a2_51500)); double b_51503 = Jmod(i_51499, 2.0);
(void)({ const Value t99930 = p_51453; ({ const Value t99931[] = {ink2_51462, element(W9_51466, b_51503), add(x_51454, Value((c2_51501 * num(r4_51456)))), add(y_51455, Value((s2_51502 * num(r4_51456)))), add(x_51454, Value(({ double t99932 = (c2_51501 * num(r4_51456)); (t99932 * (1.0 - num(element(L5_51465, b_51503)))); }))), add(y_51455, Value(({ double t99933 = (s2_51502 * num(r4_51456)); (t99933 * (1.0 - num(element(L5_51465, b_51503)))); })))}; invoke(t99930, NM(49), SITE(66076), t99931, uint32_t(6)); }); });
}
} }
for (Walk t99934(l_51479); t99934.next();) { Value i_51504 = t99934.now();
{
const Value t99935 = listOf(f7168(i_51504, clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455)); Value a2_51505 = element(t99935, 0.0); Value b_51506 = element(t99935, 1.0);
(void)({ const Value t99936 = p_51453; ({ const Value t99937[] = {Value(toStr(Value((num(i_51504) * 10.0)))), a2_51505, b_51506, h4_51461, ink2_51462, ({ Obj* t99938 = object(2); copyInto(t99938, st6_51463); t99938->put(NM(1961), Value((num(r4_51456) * num(fit5_51468)))); Value{t99938}; })}; invoke(t99936, NM(2747), SITE(66077), t99937, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2231
Value w7219(const Call& c) { (void)c;     Value r4_51816 = c[0]; 
return Value((std::ceil(((num(r4_51816) * 1.05) / 1000.0)) * 1000.0));
}
// back 2766
Value w7266(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51416 = c.fn->held_()[0]; const Value figured_51432 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3];  Value p_52142 = c[0]; Value S44_52143 = c[1]; Value D11_52144 = c[2]; 
Value W9_52145 = TX(5528); Value G23_52146 = TX(5937); Value x_52147 = get(p_52142, NM(7), SITE(67126));
(void)({ const Value t101743 = p_52142; ({ const Value t101744[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101745 = p_52142; ({ const Value t101746[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5823), TX(5790)}; invoke(t101745, NM(335), SITE(67127), t101746, uint32_t(6)); }); })}; invoke(t101743, NM(488), SITE(67128), t101744, uint32_t(6)); }); });
(void)({ const Value t101747 = x_52147; invoke(t101747, NM(35), SITE(67129), nullptr, uint32_t(0)); });
(void)({ const Value t101748 = x_52147; invoke(t101748, NM(119), SITE(67130), nullptr, uint32_t(0)); });
(void)({ const Value t101749 = x_52147; ({ const Value t101750[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101749, NM(120), SITE(67131), t101750, uint32_t(4)); }); });
(void)({ const Value t101751 = x_52147; invoke(t101751, NM(121), SITE(67132), nullptr, uint32_t(0)); });
{ double i_52154 = 0.0;
for (; (i_52154 < 62.0); (i_52154 = (i_52154 + 1.0))) {
(void)({ const Value t101753 = p_52142; ({ const Value t101754[] = {(truthy(Jmod(i_52154, 2.0)) ? TX(2622) : TX(352)), Value(1.6), Value(((-178.0) + (i_52154 * 5.8))), Value(70.0), Value((((-178.0) + (i_52154 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101753, NM(49), SITE(67133), t101754, uint32_t(6)); }); });
} }
{ double i_52155 = 0.0;
for (; (i_52155 < 62.0); (i_52155 = (i_52155 + 1.0))) {
(void)({ const Value t101756 = p_52142; ({ const Value t101757[] = {TX(4421), Value(1.2), Value(((-165.0) + (i_52155 * 5.8))), Value(70.0), Value(((-178.0) + (i_52155 * 5.8))), Value(98.0)}; invoke(t101756, NM(49), SITE(67134), t101757, uint32_t(6)); }); });
} }
(void)({ const Value t101758 = x_52147; invoke(t101758, NM(40), SITE(67135), nullptr, uint32_t(0)); });
(void)({ const Value t101759 = p_52142; ({ const Value t101760[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5938)}; invoke(t101759, NM(120), SITE(67136), t101760, uint32_t(5)); }); });
(void)({ const Value t101761 = p_52142; ({ const Value t101762[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101763 = p_52142; ({ const Value t101764[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5939), TX(5724), TX(408)}; invoke(t101763, NM(335), SITE(67137), t101764, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t101761, NM(509), SITE(67138), t101762, uint32_t(5)); }); });
(void)({ const Value t101765 = p_52142; ({ const Value t101766[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101765, NM(509), SITE(67139), t101766, uint32_t(5)); }); });
for (Walk t101767(listed({get(self, NM(207), SITE(67140)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(67141))})); t101767.next();) { const Value t101768 = listOf(t101767.now()); Value X_52156 = element(t101768, 0.0); Value y_52157 = element(t101768, 1.0); Value r5_52158 = element(t101768, 2.0);
{
(void)({ const Value t101769 = p_52142; ({ const Value t101770[] = {X_52156, y_52157, add(r5_52158, Value(7.0)), TX(5517)}; invoke(t101769, NM(349), SITE(67142), t101770, uint32_t(4)); }); });
(void)({ const Value t101771 = p_52142; ({ const Value t101772[] = {X_52156, y_52157, add(r5_52158, Value(6.0)), Value(1.2), TX(5690)}; invoke(t101771, NM(48), SITE(67143), t101772, uint32_t(5)); }); });
(void)({ const Value t101773 = p_52142; ({ const Value t101774[] = {X_52156, y_52157, add(r5_52158, Value(2.0)), TX(5645), TX(5847)}; invoke(t101773, NM(930), SITE(67144), t101774, uint32_t(5)); }); });
}
}
(void)({ const Value t101775 = p_52142; ({ const Value t101776[] = {S44_52143, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_52145, W9_52145, G23_52146}), TX(5839)})}; invoke(t101775, NM(2748), SITE(67145), t101776, uint32_t(3)); }); });
(void)({ const Value t101777 = p_52142; ({ const Value t101778[] = {S44_52143, get(S44_52143, NM(24), SITE(67146)), get(S44_52143, NM(130), SITE(67147)), Value(72.5), Value(4.6), TX(5940)}; invoke(t101777, NM(1121), SITE(67148), t101778, uint32_t(6)); }); });
(void)({ const Value t101779 = p_52142; ({ const Value t101780[] = {S44_52143, Value(51.0), Value(13.0), W9_52145, made(SHAPE(1298), {SANS3_51416, TX(5870)})}; invoke(t101779, NM(2749), SITE(67149), t101780, uint32_t(5)); }); });
(void)({ const Value t101781 = p_52142; ({ const Value t101782[] = {TX(5941), Value(0.0), Value(36.0), Value(7.4), W9_52145, made(SHAPE(1301), {Value(40.0)})}; invoke(t101781, NM(440), SITE(67150), t101782, uint32_t(6)); }); });
(void)({ const Value t101783 = p_52142; ({ const Value t101784[] = {add(TX(5534), get(S44_52143, NM(2750), SITE(67151))), Value(0.0), Value(45.0), Value(6.8), W9_52145, made(SHAPE(1301), {Value(40.0)})}; invoke(t101783, NM(440), SITE(67152), t101784, uint32_t(6)); }); });
const Value t101785 = listOf(get(self, NM(329), SITE(67153))); Value a2_52148 = element(t101785, 0.0); Value b_52149 = element(t101785, 1.0); Value r4_52150 = element(t101785, 2.0);
(void)({ const Value t101786[] = {p_52142, a2_52148, b_52149, add(r4_52150, Value(1.0)), Value(200.0), made(SHAPE(1329), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51416, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51432, undefined, t101786, uint32_t(6)); });
(void)({ const Value t101787 = p_52142; ({ const Value t101788[] = {get(U2_51413, NM(126), SITE(67154)), a2_52148, Value((num(b_52149) - 16.0)), Value(6.8), W9_52145, made(SHAPE(1301), {Value(34.0)})}; invoke(t101787, NM(440), SITE(67155), t101788, uint32_t(6)); }); });
const Value t101789 = listOf(get(self, NM(207), SITE(67156))); Value l_52151 = element(t101789, 0.0); Value m3_52152 = element(t101789, 1.0); Value q2_52153 = element(t101789, 2.0);
{ double k_52159 = 0.0;
for (; (k_52159 <= 8.0); (k_52159 = (k_52159 + 1.0))) {
{
Value w_52160 = ({ const Value t101791[] = {Value((218.0 - (9.5 * k_52159)))}; call(clk2_51402, undefined, t101791, uint32_t(1)); }); double c2_52161 = std::cos(num(w_52160)); double s2_52162 = std::sin(num(w_52160)); bool e_52163 = (Jmod(k_52159, 4.0) == 0.0);
(void)({ const Value t101792 = p_52142; ({ const Value t101793[] = {((k_52159 < 1.0) ? TX(5839) : W9_52145), Value((e_52163 ? 2.6 : 1.3)), add(l_52151, Value((c2_52161 * num(q2_52153)))), add(m3_52152, Value((s2_52162 * num(q2_52153)))), add(l_52151, Value((c2_52161 * (num(q2_52153) - (e_52163 ? 9.0 : 6.0))))), add(m3_52152, Value((s2_52162 * (num(q2_52153) - (e_52163 ? 9.0 : 6.0)))))}; invoke(t101792, NM(49), SITE(67157), t101793, uint32_t(6)); }); });
if ((k_52159 == 0.0)) {
(void)({ const Value t101794 = p_52142; ({ const Value t101795[] = {TX(17), add(l_52151, Value((c2_52161 * (num(q2_52153) - 16.0)))), add(m3_52152, Value((s2_52162 * (num(q2_52153) - 16.0)))), Value(7.6), TX(5870), SANS3_51416}; invoke(t101794, NM(2747), SITE(67158), t101795, uint32_t(6)); }); });
}
if ((k_52159 == 8.0)) {
(void)({ const Value t101796 = p_52142; ({ const Value t101797[] = {TX(5942), add(l_52151, Value((c2_52161 * (num(q2_52153) - 17.0)))), add(m3_52152, Value((s2_52162 * (num(q2_52153) - 17.0)))), Value(7.2), W9_52145}; invoke(t101796, NM(440), SITE(67159), t101797, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101798 = p_52142; ({ const Value t101799[] = {TX(5943), l_52151, add(m3_52152, Value(17.0)), Value(6.8), W9_52145, made(SHAPE(1301), {Value(34.0)})}; invoke(t101798, NM(440), SITE(67160), t101799, uint32_t(6)); }); });
(void)({ const Value t101800 = p_52142; ({ const Value t101801[] = {Value((num(l_52151) - 25.0)), Value((num(m3_52152) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5544), TX(5686), Value(1.0)}; invoke(t101800, NM(488), SITE(67161), t101801, uint32_t(8)); }); });
return undefined;
}
// function 3166
Value w7299(const Call& c) { (void)c;   const Value p_52379 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value Y_52382 = c.fn->held_()[2];  const Value t102379 = listOf(c[0]); Value x_52403 = element(t102379, 0.0); Value y_52404 = element(t102379, 1.0); Value n4_52405 = element(t102379, 2.0); Value b_52406 = element(t102379, 3.0); Value i_52407 = c[1]; 
double r4_52408 = (less(i_52407, Value(3.0), 1) ? 17.0 : (truthy(i_52407) ? 12.2 : 16.0));
(void)({ const Value t102380 = p_52379; ({ const Value t102381[] = {x_52403, y_52404, Value((r4_52408 + 0.8)), TX(5909)}; invoke(t102380, NM(349), SITE(67493), t102381, uint32_t(4)); }); });
(void)({ const Value t102382 = p_52379; ({ const Value t102383[] = {x_52403, y_52404, Value(r4_52408), TX(4786), TX(6034)}; invoke(t102382, NM(930), SITE(67494), t102383, uint32_t(5)); }); });
(void)({ const Value t102384 = p_52379; ({ const Value t102385[] = {x_52403, y_52404, Value((r4_52408 + 0.3)), Value(0.7), TX(6035)}; invoke(t102384, NM(48), SITE(67495), t102385, uint32_t(5)); }); });
{ double k_52409 = 0.0;
for (; (k_52409 <= 8.0); (k_52409 = (k_52409 + 1.0))) {
{
Value g_52410 = ({ const Value t102387[] = {Value(((-52.0) + (k_52409 * 13.0)))}; call(clk2_51402, undefined, t102387, uint32_t(1)); }); double c2_52411 = std::cos(num(g_52410)); double s2_52412 = std::sin(num(g_52410)); bool h4_52413 = (((!equal(i_52407, Value(0.0)) && !equal(i_52407, Value(2.0))) && (k_52409 == 8.0)) || (equal(i_52407, Value(2.0)) && (k_52409 == 0.0)));
(void)({ const Value t102388 = p_52379; ({ const Value t102389[] = {(h4_52413 ? TX(6037) : Y_52382), Value((truthy(Jmod(k_52409, 4.0)) ? 1.2 : 2.0)), add(x_52403, Value((c2_52411 * (r4_52408 - 1.6)))), add(y_52404, Value((s2_52412 * (r4_52408 - 1.6)))), add(x_52403, Value((c2_52411 * (r4_52408 - (truthy(Jmod(k_52409, 4.0)) ? 3.0 : 4.6))))), add(y_52404, Value((s2_52412 * (r4_52408 - (truthy(Jmod(k_52409, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102388, NM(49), SITE(67496), t102389, uint32_t(6)); }); });
}
} }
(void)({ const Value t102390 = p_52379; ({ const Value t102391[] = {n4_52405, x_52403, add(y_52404, Value((r4_52408 * 0.6))), Value(((less(i_52407, Value(0.0), 1) && less(i_52407, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52382, made(SHAPE(1311), {Value(3.6), Value((r4_52408 * 1.4))})}; invoke(t102390, NM(440), SITE(67497), t102391, uint32_t(6)); }); });
return undefined;
}
// max 3467
Value w7330(const Call& c) { (void)c;     Value r4_52600 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52600) * 1.1) / 1000.0)) * 1000.0)));
}
// engineOf 3728
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value i_52752 = c[0]; 
return (truthy(({ const bool t103235 = less(i_52752, Value((-10.0)), 0); !t103235 ? Value(t103235) : element(G.ROWS_126, i_52752); })) ? element(element(G.ROWS_126, i_52752), 1.0) : i_52752);
}
// pump 4345
Value w7360(const Call& c) { (void)c;     Value p_52766 = c[0]; Value x_52767 = c[1]; Value y_52768 = c[2]; Value h4_52769 = c[3]; Value c2_52770 = c[4]; Value w_52771 = c[5]; 
double q2_52772 = (num(h4_52769) / 2.0);
(void)({ const Value t103253 = p_52766; ({ const Value t103254[] = {c2_52770, w_52771, Value((num(x_52767) - (q2_52772 * 0.62))), add(y_52768, Value(q2_52772)), add(x_52767, Value((q2_52772 * 0.3))), add(y_52768, Value(q2_52772))}; invoke(t103253, NM(49), SITE(68003), t103254, uint32_t(6)); }); });
(void)({ const Value t103255 = get(p_52766, NM(7), SITE(68004)); ({ const Value t103256[] = {Value((num(x_52767) - (q2_52772 * 0.5))), Value((num(y_52768) - q2_52772)), Value((q2_52772 * 0.68)), Value((q2_52772 * 2.0))}; invoke(t103255, NM(607), SITE(68005), t103256, uint32_t(4)); }); });
(void)({ const Value t103257 = p_52766; ({ const Value t103258[] = {c2_52770, w_52771, Value((num(x_52767) - (q2_52772 * 0.5))), Value((num(y_52768) - (q2_52772 * 0.2))), add(x_52767, Value((q2_52772 * 0.18))), Value((num(y_52768) - (q2_52772 * 0.2)))}; invoke(t103257, NM(49), SITE(68006), t103258, uint32_t(6)); }); });
(void)({ const Value t103259 = p_52766; ({ const Value t103260[] = {c2_52770, w_52771, add(x_52767, Value((q2_52772 * 0.18))), Value((num(y_52768) - (q2_52772 * 0.1))), add(x_52767, Value((q2_52772 * 0.5))), y_52768, add(x_52767, Value((q2_52772 * 0.5))), add(y_52768, Value((q2_52772 * 0.6))), add(x_52767, Value((q2_52772 * 0.82))), add(y_52768, Value((q2_52772 * 0.6))), add(x_52767, Value((q2_52772 * 0.82))), Value((num(y_52768) - (q2_52772 * 0.45))), add(x_52767, Value((q2_52772 * 0.45))), Value((num(y_52768) - (q2_52772 * 0.85)))}; invoke(t103259, NM(49), SITE(68007), t103260, uint32_t(14)); }); });
return undefined;
}
// back 6143
Value w7531(const Call& c) { (void)c; Value self = c.self;    Value p_53770 = c[0]; Value S44_53771 = c[1]; 
Value x_53772 = get(p_53770, NM(7), SITE(69678));
(void)({ const Value t105857 = p_53770; ({ const Value t105858[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105857, NM(488), SITE(69679), t105858, uint32_t(6)); }); });
(void)({ const Value t105859 = p_53770; ({ const Value t105860[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105859, NM(2774), SITE(69680), t105860, uint32_t(5)); }); });
(void)({ const Value t105861 = p_53770; ({ const Value t105862[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6292), Value(1.4)}; invoke(t105861, NM(488), SITE(69681), t105862, uint32_t(8)); }); });
for (Walk t105863(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105863.next();) { const Value t105864 = listOf(t105863.now()); Value a2_53774 = element(t105864, 0.0); Value b_53775 = element(t105864, 1.0);
(void)({ const Value t105865 = p_53770; ({ const Value t105866[] = {a2_53774, b_53775, Value(4.4), Value((num(a2_53774) * num(b_53775)))}; invoke(t105865, NM(2759), SITE(69682), t105866, uint32_t(4)); }); });
}

(void)f7532(113.0, TX(5544), TX(6505), x_53772);
(void)({ const Value t105867 = x_53772; invoke(t105867, NM(35), SITE(69683), nullptr, uint32_t(0)); });
(void)({ const Value t105868 = x_53772; ({ const Value t105869[] = {Value(0.0), Value(2.0)}; invoke(t105868, NM(187), SITE(69684), t105869, uint32_t(2)); }); });
(void)({ const Value t105870 = x_53772; ({ const Value t105871[] = {Value(0.94), Value(0.94)}; invoke(t105870, NM(188), SITE(69685), t105871, uint32_t(2)); }); });
(void)f7532(113.0, ({ const Value t105872 = p_53770; ({ const Value t105873[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6506), TX(6507)}; invoke(t105872, NM(335), SITE(69686), t105873, uint32_t(6)); }); }), undefined, x_53772);
(void)({ const Value t105874 = x_53772; invoke(t105874, NM(40), SITE(69687), nullptr, uint32_t(0)); });
(void)({ const Value t105875 = self; ({ const Value t105876[] = {p_53770, S44_53771, Value(function(w7533, "", 0, {}, 2))}; invoke(t105875, NM(275), SITE(69688), t105876, uint32_t(3)); }); });
(void)({ const Value t105877 = p_53770; ({ const Value t105878[] = {S44_53771, get(S44_53771, NM(24), SITE(69689)), get(S44_53771, NM(130), SITE(69690)), Value(98.6), Value(2.0), TX(6508)}; invoke(t105877, NM(1121), SITE(69691), t105878, uint32_t(6)); }); });
(void)({ const Value t105879 = p_53770; ({ const Value t105880[] = {S44_53771, Value(67.0), Value(14.0), TX(6508), made(SHAPE(1369), {made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105881 = get(S44_53771, NM(130), SITE(69692)); (num(t105881) / num(get(S44_53771, NM(2770), SITE(69693)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105879, NM(2749), SITE(69694), t105880, uint32_t(5)); }); });
for (Walk t105882(listed({Value((-1.0)), Value(1.0)})); t105882.next();) { Value m3_53779 = t105882.now();
(void)({ const Value t105883 = p_53770; ({ const Value t105884[] = {TX(6508), Value(1.2), Value((num(m3_53779) * 25.0)), Value(12.0), Value((num(m3_53779) * 25.0)), Value(47.0)}; invoke(t105883, NM(49), SITE(69695), t105884, uint32_t(6)); }); });
}
(void)({ const Value t105885 = p_53770; ({ const Value t105886[] = {TX(6508), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105885, NM(49), SITE(69696), t105886, uint32_t(6)); }); });
(void)({ const Value t105887 = p_53770; ({ const Value t105888[] = {TX(6509), Value((-86.0)), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105887, NM(440), SITE(69697), t105888, uint32_t(6)); }); });
(void)({ const Value t105889 = p_53770; ({ const Value t105890[] = {TX(6510), Value(20.0), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105889, NM(440), SITE(69698), t105890, uint32_t(6)); }); });
for (Walk t105891(listed({listed({Value((-93.0)), TX(6511)}), listed({Value((-31.0)), TX(6512)}), listed({Value(31.0), TX(6513)}), listed({Value(93.0), TX(6514)})})); t105891.next();) { const Value t105892 = listOf(t105891.now()); Value px3_53780 = element(t105892, 0.0); Value s2_53781 = element(t105892, 1.0);
{
(void)({ const Value t105893 = p_53770; ({ const Value t105894[] = {Value((num(px3_53780) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6515)}; invoke(t105893, NM(488), SITE(69699), t105894, uint32_t(6)); }); });
(void)({ const double t105895 = 0.9; set(get(p_53770, NM(7), SITE(69700)), NM(30), Value(t105895), SITE(69701)); t105895; });
(void)({ const Value t105896 = p_53770; ({ const Value t105897[] = {s2_53781, px3_53780, Value(87.8), Value(8.0), TX(6516), made(SHAPE(1332), {TX(5979), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105896, NM(440), SITE(69702), t105897, uint32_t(6)); }); });
(void)({ const double t105898 = 1.0; set(get(p_53770, NM(7), SITE(69703)), NM(30), Value(t105898), SITE(69704)); t105898; });
}
}
return undefined;
}
// function 7785
Value w7715(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54622 = c.fn->held_()[0]; const Value p_54621 = c.fn->held_()[1];  const Value t107998 = listOf(c[0]); Value n3_54624 = element(t107998, 0.0); Value f3_54625 = element(t107998, 1.0); Value i_54626 = c[1]; 
bool hot3_54627 = ((equal(i_54626, Value(2.0)) && less(get(v_54622, NM(777), SITE(71508)), Value(112.0), 1)) || (equal(i_54626, Value(1.0)) && less(get(v_54622, NM(2544), SITE(71509)), Value(135.0), 1)));
(void)({ const Value t107999 = p_54621; ({ const Value t108000[] = {n3_54624, Value((-7.4)), Value(((-2.6) + (num(i_54626) * 2.6))), Value(1.1), TX(6749), TX(13)}; invoke(t107999, NM(2791), SITE(71510), t108000, uint32_t(6)); }); });
(void)({ const Value t108001[] = {p_54621, Value((-0.8)), Value(((-3.0) + (num(i_54626) * 2.6))), Value(8.2), Value(0.9), f3_54625, (hot3_54627 ? TX(6717) : element(listed({TX(6750), TX(6751), TX(6752)}), i_54626))}; call(G.bar_214, undefined, t108001, uint32_t(7)); });
return undefined;
}
// function 8003
Value w7733(const Call& c) { (void)c;     Value c2_54682 = c[0]; 
return ({ Value t108121 = get(c2_54682, NM(7), SITE(71610)); add(t108121, f7731(c2_54682)); });
}
// function 8640
Value w7818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55095 = c[0]; 
return ({ const Value t109169 = self; ({ const Value t109170[] = {TX(6813), ({ const Value t109174 = ({ Value t109172; t109172 = ({ const Value t109173 = get(e_55095, NM(2833), SITE(72650)); if (t109173.none()) goto L109171; get(t109173, NM(1620), SITE(72651)); }); L109171: t109172; }); truthy(t109174) ? t109174 : glue({get(e_55095, NM(2831), SITE(72652)), TX(67), get(e_55095, NM(2834), SITE(72653)), TX(115), get(e_55095, NM(2835), SITE(72654))}); })}; invoke(t109169, NM(2832), SITE(72655), t109170, uint32_t(2)); }); });
}
// turn 8664
Value w7826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_55101 = c[0]; 
(void)({ const bool t109194 = (!!truthy(on14_55101) && !!truthy(get(self, NM(762), SITE(72672)))); set(self, NM(220), Value(t109194), SITE(72673)); t109194; });
{ try {
(void)({ Value t109197; t109197 = ({ const Value t109198 = get(self, NM(288), SITE(72674)); if (t109198.none()) goto L109196; ({ const Value t109199[] = {made(SHAPE(613), {Value(!!truthy(on14_55101))})}; invoke(t109198, NM(2819), SITE(72675), t109199, uint32_t(1)); }); }); L109196: t109197; });
}
 catch (Thrown& t109195) { (void)t109195; 
} }
if (!truthy(get(self, NM(220), SITE(72676)))) {
{
(void)({ const double t109200 = 0.0; set(get(self, NM(871), SITE(72677)), NM(82), Value(t109200), SITE(72678)); t109200; });
(void)({ const Value t109201 = self; invoke(t109201, NM(478), SITE(72679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10484
Value w7970(const Call& c) { (void)c;   const Value g_55887 = c.fn->held_()[0];  const Value t110850 = listOf(c[0]); Value c2_55888 = element(t110850, 0.0); Value p_55889 = element(t110850, 1.0); 
return ({ const Value t110851 = g_55887; ({ const Value t110852[] = {p_55889, c2_55888}; invoke(t110851, NM(45), SITE(73960), t110852, uint32_t(2)); }); });
}
// nose 12001
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56470 = c[0]; 
(void)({ Value t112149 = ({ const Value t112148[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_444, undefined, t112148, uint32_t(4)); }); f97(P15_56470, t112149, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112150 = P15_56470; ({ const Value t112151[] = {TX(143), ({ const Value t112152[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t112152, uint32_t(4)); })}; invoke(t112150, NM(133), SITE(74372), t112151, uint32_t(2)); }); });
Value d_56471 = ({ const Value t112153[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112153, uint32_t(7)); });
(void)({ const Value t112154[] = {P15_56470, d_56471, Value(62.0), Value(77.0)}; call(G.hole_470, undefined, t112154, uint32_t(4)); });
(void)({ const Value t112155[] = {P15_56470, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(152), Value(0.55), Value(0.9)}; call(G.slats_469, undefined, t112155, uint32_t(9)); });
(void)({ const Value t112156 = P15_56470; ({ const Value t112157[] = {d_56471, Value(1.4), TX(116), Value(0.8)}; invoke(t112156, NM(117), SITE(74373), t112157, uint32_t(4)); }); });
(void)({ const Value t112158[] = {P15_56470, ({ const Value t112159[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_447, undefined, t112159, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole_470, undefined, t112158, uint32_t(4)); });
(void)({ const Value t112160 = P15_56470; ({ const Value t112161[] = {({ const Value t112162[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112162, uint32_t(5)); }), TX(119)}; invoke(t112160, NM(116), SITE(74374), t112161, uint32_t(2)); }); });
(void)({ const Value t112163 = P15_56470; ({ const Value t112164[] = {({ const Value t112165[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112165, uint32_t(5)); }), TX(119)}; invoke(t112163, NM(129), SITE(74375), t112164, uint32_t(2)); }); });
(void)({ const Value t112166 = P15_56470; ({ const Value t112167[] = {({ const Value t112168[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t112168, uint32_t(5)); }), TX(119)}; invoke(t112166, NM(116), SITE(74376), t112167, uint32_t(2)); }); });
(void)({ const Value t112169 = P15_56470; ({ const Value t112170[] = {({ const Value t112171[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112171, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112169, NM(135), SITE(74377), t112170, uint32_t(4)); }); });
(void)({ const Value t112172 = P15_56470; ({ const Value t112173[] = {({ const Value t112174[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_446, undefined, t112174, uint32_t(4)); }), TX(152), Value(0.85)}; invoke(t112172, NM(129), SITE(74378), t112173, uint32_t(3)); }); });
(void)({ const Value t112175 = P15_56470; ({ const Value t112176[] = {TX(6982), Value(1.4), TX(119), Value(1.0)}; invoke(t112175, NM(128), SITE(74379), t112176, uint32_t(4)); }); });
return undefined;
}
// back 14682
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56957 = c[0]; 
(void)f139(P15_56957);
(void)({ const Value t114951[] = {P15_56957, ({ const Value t114952[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114952, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114951, uint32_t(5)); });
(void)({ const Value t114953 = P15_56957; ({ const Value t114954[] = {TX(7138), Value(2.2), TX(70), Value(1.0)}; invoke(t114953, NM(117), SITE(75190), t114954, uint32_t(4)); }); });
(void)({ const Value t114955 = P15_56957; ({ const Value t114956[] = {({ const Value t114957[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114957, uint32_t(5)); }), TX(119)}; invoke(t114955, NM(116), SITE(75191), t114956, uint32_t(2)); }); });
(void)({ const Value t114958 = P15_56957; ({ const Value t114959[] = {({ const Value t114960[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114960, uint32_t(5)); }), TX(70)}; invoke(t114958, NM(129), SITE(75192), t114959, uint32_t(2)); }); });
(void)({ const Value t114961 = P15_56957; ({ const Value t114962[] = {({ const Value t114963[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114963, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114961, NM(129), SITE(75193), t114962, uint32_t(3)); }); });
Value F6_56958 = ({ const Value t114964[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114964, uint32_t(5)); });
(void)({ const Value t114965 = P15_56957; ({ const Value t114966[] = {F6_56958, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114965, NM(116), SITE(75194), t114966, uint32_t(2)); }); });
(void)({ const Value t114967 = P15_56957; ({ const Value t114968[] = {F6_56958, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114967, NM(127), SITE(75195), t114968, uint32_t(4)); }); });
for (Walk t114969(listed({Value(34.0)})); t114969.next();) { Value x_56959 = t114969.now();
{
(void)({ const Value t114970 = P15_56957; ({ const Value t114971[] = {glue({TX(89), x_56959, TX(7139), add(x_56959, Value(10.0)), TX(7140)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114970, NM(128), SITE(75196), t114971, uint32_t(4)); }); });
(void)({ const Value t114972 = P15_56957; ({ const Value t114973[] = {glue({TX(89), add(x_56959, Value(1.6)), TX(7139), add(x_56959, Value(11.6)), TX(7140)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114972, NM(128), SITE(75197), t114973, uint32_t(4)); }); });
(void)({ const Value t114974 = P15_56957; ({ const Value t114975[] = {({ const Value t114976[] = {add(x_56959, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114976, uint32_t(3)); }), TX(119)}; invoke(t114974, NM(129), SITE(75198), t114975, uint32_t(2)); }); });
}
}
(void)({ const Value t114977 = P15_56957; ({ const Value t114978[] = {({ const Value t114979[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114979, uint32_t(3)); }), TX(128)}; invoke(t114977, NM(116), SITE(75199), t114978, uint32_t(2)); }); });
(void)({ const Value t114980 = P15_56957; ({ const Value t114981[] = {({ const Value t114982[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114982, uint32_t(3)); }), TX(70)}; invoke(t114980, NM(116), SITE(75200), t114981, uint32_t(2)); }); });
(void)({ const Value t114983 = P15_56957; ({ const Value t114984[] = {TX(7141), Value(5.0), TX(128), Value(1.0)}; invoke(t114983, NM(117), SITE(75201), t114984, uint32_t(4)); }); });
(void)({ const Value t114985 = P15_56957; ({ const Value t114986[] = {TX(7142), Value(1.2), TX(70), Value(0.5)}; invoke(t114985, NM(117), SITE(75202), t114986, uint32_t(4)); }); });
(void)({ const Value t114987 = P15_56957; ({ const Value t114988[] = {({ const Value t114989[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114989, uint32_t(3)); }), TX(119)}; invoke(t114987, NM(116), SITE(75203), t114988, uint32_t(2)); }); });
(void)({ const Value t114990 = P15_56957; ({ const Value t114991[] = {({ const Value t114992[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114992, uint32_t(5)); }), TX(128)}; invoke(t114990, NM(116), SITE(75204), t114991, uint32_t(2)); }); });
(void)({ const Value t114993 = P15_56957; ({ const Value t114994[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114993, NM(136), SITE(75205), t114994, uint32_t(4)); }); });
(void)({ const Value t114995 = P15_56957; ({ const Value t114996[] = {({ const Value t114997[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114997, uint32_t(5)); }), TX(70)}; invoke(t114995, NM(129), SITE(75206), t114996, uint32_t(2)); }); });
(void)({ const Value t114998 = P15_56957; ({ const Value t114999[] = {TX(60), ({ const Value t115000[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t115000, uint32_t(5)); })}; invoke(t114998, NM(133), SITE(75207), t114999, uint32_t(2)); }); });
(void)({ const Value t115001 = P15_56957; ({ const Value t115002[] = {TX(143), ({ const Value t115003[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t115003, uint32_t(5)); })}; invoke(t115001, NM(133), SITE(75208), t115002, uint32_t(2)); }); });
(void)({ const Value t115004[] = {P15_56957, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t115004, uint32_t(7)); });
return undefined;
}
// rear 15006
Value w8367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57048 = c[0]; 
(void)({ const Value t115372 = P15_57048; ({ const Value t115373[] = {({ const Value t115374[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115374, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115372, NM(116), SITE(75346), t115373, uint32_t(2)); }); });
if (truthy(get(get(P15_57048, NM(171), SITE(75347)), NM(172), SITE(75348)))) {
{
Value q2_57050 = ({ const Value t115375[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115375, uint32_t(4)); });
(void)({ const Value t115376 = P15_57048; ({ const Value t115377[] = {q2_57050, TX(120)}; invoke(t115376, NM(116), SITE(75349), t115377, uint32_t(2)); }); });
(void)({ const Value t115378 = P15_57048; ({ const Value t115379[] = {q2_57050, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115378, NM(127), SITE(75350), t115379, uint32_t(4)); }); });
(void)({ const Value t115380 = P15_57048; ({ const Value t115381[] = {q2_57050, Value(0.5), TX(123), Value(0.7)}; invoke(t115380, NM(117), SITE(75351), t115381, uint32_t(4)); }); });
}
}
(void)({ const Value t115382[] = {P15_57048, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115382, uint32_t(4)); });
(void)({ const Value t115383[] = {P15_57048, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115383, uint32_t(3)); });
(void)({ const Value t115384[] = {P15_57048, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115384, uint32_t(3)); });
(void)({ const Value t115385 = P15_57048; ({ const Value t115386[] = {TX(7166), Value(4.0), TX(119), Value(1.0)}; invoke(t115385, NM(128), SITE(75352), t115386, uint32_t(4)); }); });
(void)({ const Value t115387 = P15_57048; ({ const Value t115388[] = {({ const Value t115389[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115389, uint32_t(3)); }), TX(128)}; invoke(t115387, NM(129), SITE(75353), t115388, uint32_t(2)); }); });
(void)({ const Value t115390[] = {P15_57048, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115390, uint32_t(5)); });
(void)({ const Value t115391[] = {P15_57048, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115391, uint32_t(5)); });
(void)({ const Value t115392 = P15_57048; ({ const Value t115393[] = {({ const Value t115394[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115394, uint32_t(4)); }), TX(128)}; invoke(t115392, NM(116), SITE(75354), t115393, uint32_t(2)); }); });
(void)({ const Value t115395 = P15_57048; ({ const Value t115396[] = {({ const Value t115397[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115397, uint32_t(4)); }), TX(70)}; invoke(t115395, NM(116), SITE(75355), t115396, uint32_t(2)); }); });
(void)({ const Value t115398[] = {P15_57048, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115398, uint32_t(6)); });
if (!truthy(get(get(P15_57048, NM(171), SITE(75356)), NM(172), SITE(75357)))) {
(void)({ const Value t115399 = P15_57048; ({ const Value t115400[] = {TX(7167), Value(0.6), TX(70), Value(0.7)}; invoke(t115399, NM(117), SITE(75358), t115400, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_57048, NM(171), SITE(75359)), NM(172), SITE(75360)))) {
(void)({ const Value t115401 = P15_57048; ({ const Value t115402[] = {({ const Value t115403[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115403, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115401, NM(116), SITE(75361), t115402, uint32_t(3)); }); });
}
Value t_57049 = ({ const Value t115404[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115404, uint32_t(4)); });
(void)({ const Value t115405 = P15_57048; ({ const Value t115406[] = {t_57049, TX(120)}; invoke(t115405, NM(116), SITE(75362), t115406, uint32_t(2)); }); });
(void)({ const Value t115407 = P15_57048; ({ const Value t115408[] = {t_57049, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115407, NM(127), SITE(75363), t115408, uint32_t(4)); }); });
(void)({ const Value t115409 = P15_57048; ({ const Value t115410[] = {t_57049, Value(0.5), TX(123), Value(0.7)}; invoke(t115409, NM(117), SITE(75364), t115410, uint32_t(4)); }); });
(void)({ const Value t115411 = P15_57048; ({ const Value t115412[] = {TX(60), ({ const Value t115413[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115413, uint32_t(5)); })}; invoke(t115411, NM(133), SITE(75365), t115412, uint32_t(2)); }); });
(void)({ const Value t115414 = P15_57048; ({ const Value t115415[] = {TX(143), ({ const Value t115416[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115416, uint32_t(4)); })}; invoke(t115414, NM(133), SITE(75366), t115415, uint32_t(2)); }); });
(void)({ const Value t115417 = P15_57048; ({ const Value t115418[] = {TX(7168), Value(1.4), TX(119), Value(1.0)}; invoke(t115417, NM(128), SITE(75367), t115418, uint32_t(4)); }); });
(void)({ const Value t115419 = P15_57048; ({ const Value t115420[] = {({ const Value t115421[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115421, uint32_t(4)); }), TX(119)}; invoke(t115419, NM(116), SITE(75368), t115420, uint32_t(2)); }); });
(void)({ const Value t115422 = P15_57048; ({ const Value t115423[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115422, NM(136), SITE(75369), t115423, uint32_t(4)); }); });
(void)({ const Value t115424[] = {P15_57048, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115424, uint32_t(5)); });
return undefined;
}
// first 15736
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57176 = c[0]; 
(void)({ const Value t116253[] = {P15_57176, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t116253, uint32_t(4)); });
Value d_57177 = ({ const Value t116254[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t116254, uint32_t(5)); });
(void)({ const Value t116255 = P15_57176; ({ const Value t116256[] = {d_57177, TX(129)}; invoke(t116255, NM(116), SITE(75678), t116256, uint32_t(2)); }); });
(void)({ const Value t116257 = P15_57176; ({ const Value t116258[] = {d_57177, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116257, NM(127), SITE(75679), t116258, uint32_t(4)); }); });
(void)({ const Value t116259 = P15_57176; ({ const Value t116260[] = {d_57177, Value(0.6), TX(70), Value(0.7)}; invoke(t116259, NM(117), SITE(75680), t116260, uint32_t(4)); }); });
(void)({ const Value t116261 = P15_57176; ({ const Value t116262[] = {({ const Value t116263[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t116263, uint32_t(4)); }), TX(152)}; invoke(t116261, NM(129), SITE(75681), t116262, uint32_t(2)); }); });
(void)({ const Value t116264 = P15_57176; ({ const Value t116265[] = {({ const Value t116266[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t116266, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t116264, NM(129), SITE(75682), t116265, uint32_t(3)); }); });
return undefined;
}
// function 15913
Value w8426(const Call& c) { (void)c;   const Value P15_57203 = c.fn->held_()[0];   
return f132(P15_57203, 46.0, 58.0, 82.0);
}
// function 19993
Value w8598(const Call& c) { (void)c;   const Value g_58017 = c.fn->held_()[0];  Value v_58019 = c[0]; 
return listed({element(v_58019, 0.0), element(v_58019, 1.0), Value(0.0), add(element(v_58019, 3.0), g_58017), Value(0.0)});
}
// num3 23363
Value w8635(const Call& c) { (void)c;     Value s2_58116 = c[0]; 
return ({ const Value t121800 = ({ const Value t121798 = s2_58116; ({ const Value t121799[] = {TX(1)}; invoke(t121798, NM(20), SITE(77706), t121799, uint32_t(1)); }); }); ({ const Value t121801[] = {global(NM(305), SITE(77707))}; invoke(t121800, NM(16), SITE(77708), t121801, uint32_t(1)); }); });
}
// f3 23877
Value f8654(Value r4_58206, double e_58207, Box* l_58202, double t_58204, Value R6_58199) { 
return ({ const Value t121962 = l_58202->v; ({ const Value t121963[] = {listed({Value((num(r4_58206) * std::cos((t_58204 + (e_58207 / num(R6_58199)))))), Value((num(r4_58206) * std::sin((t_58204 + (e_58207 / num(R6_58199))))))})}; invoke(t121962, NM(2), SITE(77775), t121963, uint32_t(1)); }); });
}
// function 23995
Value w8667(const Call& c) { (void)c;     Value a2_58232 = c[0]; 
return ({ const Value t122046 = ({ const Value t122044 = a2_58232; ({ const Value t122045[] = {TX(1)}; invoke(t122044, NM(20), SITE(77864), t122045, uint32_t(1)); }); }); ({ const Value t122047[] = {global(NM(305), SITE(77865))}; invoke(t122046, NM(16), SITE(77866), t122047, uint32_t(1)); }); });
}
// pane2 25454
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58389 = c[0]; Value frame5_58390 = c[1]; Value glass3_58391 = c[2]; Value y02_58392 = c[3]; Value y12_58393 = c[4]; 
(void)({ const Value t122332 = P15_58389; ({ const Value t122333[] = {frame5_58390, TX(70)}; invoke(t122332, NM(116), SITE(77973), t122333, uint32_t(2)); }); });
(void)({ const Value t122334 = P15_58389; ({ const Value t122335[] = {glass3_58391, y02_58392, y12_58393, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t122334, NM(127), SITE(77974), t122335, uint32_t(4)); }); });
return undefined;
}
// seg 29752
Value w8919(const Call& c) { (void)c;     Value p_59354 = c[0]; 
Value s2_59355 = TX(2);
{ double i_59356 = 0.0;
for (; ({ double t129440 = (i_59356 + 1.0); less(Value(t129440), lengthOf(p_59354, SITE(80554)), 0); }); (i_59356 = (i_59356 + 1.0))) {
{
Value b_59357 = element(p_59354, i_59356); Value c2_59358 = element(p_59354, (i_59356 + 1.0)); Value a2_59359 = (truthy(element(b_59357, 2.0)) ? null : element(p_59354, (i_59356 - 1.0))); Value d_59360 = (truthy(element(c2_59358, 2.0)) ? null : element(p_59354, (i_59356 + 2.0))); double L5_59361 = ({ double t129443 = ({ Value t129441 = element(c2_59358, 0.0); (num(t129441) - num(element(b_59357, 0.0))); }); Jhypot(t129443, ({ Value t129442 = element(c2_59358, 1.0); (num(t129442) - num(element(b_59357, 1.0))); })); }); Value u_59363 = f8920(a2_59359, b_59357, c2_59358, L5_59361); Value v_59364 = f8920(b_59357, c2_59358, d_59360, L5_59361);
(void)(s2_59355 = ({ Value t129452 = s2_59355; add(t129452, glue({TX(1391), ({ const Value t129450 = ({ const Value t129448 = listed({({ Value t129444 = element(b_59357, 0.0); add(t129444, element(u_59363, 0.0)); }), ({ Value t129445 = element(b_59357, 1.0); add(t129445, element(u_59363, 1.0)); }), Value(({ Value t129446 = element(c2_59358, 0.0); (num(t129446) - num(element(v_59364, 0.0))); })), Value(({ Value t129447 = element(c2_59358, 1.0); (num(t129447) - num(element(v_59364, 1.0))); })), element(c2_59358, 0.0), element(c2_59358, 1.0)}); ({ const Value t129449[] = {Value(function(w8921, "", 1, {}, 2))}; invoke(t129448, NM(16), SITE(80555), t129449, uint32_t(1)); }); }); ({ const Value t129451[] = {TX(1)}; invoke(t129450, NM(17), SITE(80556), t129451, uint32_t(1)); }); })})); }));
}
} }
return s2_59355;
}
// rear 30308
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59530 = c[0]; 
(void)({ const Value t130430 = P15_59530; ({ const Value t130431[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130430, NM(150), SITE(80934), t130431, uint32_t(3)); }); });
(void)({ const Value t130432 = P15_59530; ({ const Value t130433[] = {TX(9728), TX(70)}; invoke(t130432, NM(116), SITE(80935), t130433, uint32_t(2)); }); });
(void)({ const Value t130434[] = {P15_59530, ({ const Value t130435[] = {G.S27_856}; call(G.hull2_835, undefined, t130435, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1472), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130434, uint32_t(5)); });
(void)({ const Value t130436[] = {P15_59530, ({ const Value t130437[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130437, uint32_t(1)); }), ({ const Value t130438[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130438, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130436, uint32_t(5)); });
(void)({ const Value t130439 = P15_59530; ({ const Value t130440[] = {({ const Value t130441[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130441, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130439, NM(117), SITE(80936), t130440, uint32_t(4)); }); });
(void)({ const Value t130442 = P15_59530; ({ const Value t130443[] = {({ const Value t130444[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130444, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130442, NM(127), SITE(80937), t130443, uint32_t(4)); }); });
(void)({ const Value t130445 = P15_59530; ({ const Value t130446[] = {({ const Value t130447[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130447, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130445, NM(117), SITE(80938), t130446, uint32_t(4)); }); });
(void)({ const Value t130448 = P15_59530; ({ const Value t130449[] = {TX(9729), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130448, NM(135), SITE(80939), t130449, uint32_t(4)); }); });
(void)({ const Value t130450 = P15_59530; ({ const Value t130451[] = {({ const Value t130452[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130452, uint32_t(4)); }), TX(70)}; invoke(t130450, NM(116), SITE(80940), t130451, uint32_t(2)); }); });
(void)({ const Value t130453 = P15_59530; ({ const Value t130454[] = {({ const Value t130455[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130455, uint32_t(4)); }), TX(116)}; invoke(t130453, NM(116), SITE(80941), t130454, uint32_t(2)); }); });
(void)({ const Value t130456 = P15_59530; ({ const Value t130457[] = {({ const Value t130458[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130458, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130456, NM(127), SITE(80942), t130457, uint32_t(4)); }); });
(void)({ const Value t130459 = P15_59530; ({ const Value t130460[] = {({ const Value t130461[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130461, uint32_t(5)); }), TX(116)}; invoke(t130459, NM(116), SITE(80943), t130460, uint32_t(2)); }); });
(void)({ const Value t130462[] = {P15_59530, TX(9730), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.45), TX(1974), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; call(G.side3_843, undefined, t130462, uint32_t(5)); });
Value T6_59531 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59532 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130463 = P15_59530; ({ const Value t130464[] = {({ const Value t130465[] = {T6_59531}; call(G.hull2_835, undefined, t130465, uint32_t(1)); }), TX(120)}; invoke(t130463, NM(116), SITE(80944), t130464, uint32_t(2)); }); });
(void)({ const Value t130466 = P15_59530; ({ const Value t130467[] = {({ const Value t130468[] = {T6_59531}; call(G.hull2_835, undefined, t130468, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130466, NM(127), SITE(80945), t130467, uint32_t(4)); }); });
(void)({ const Value t130469 = P15_59530; ({ const Value t130470[] = {({ const Value t130471[] = {T6_59531}; call(G.hull2_835, undefined, t130471, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130469, NM(117), SITE(80946), t130470, uint32_t(4)); }); });
(void)({ const Value t130472 = P15_59530; ({ const Value t130473[] = {({ const Value t130474[] = {I2_59532}; call(G.hull2_835, undefined, t130474, uint32_t(1)); }), TX(281)}; invoke(t130472, NM(116), SITE(80947), t130473, uint32_t(2)); }); });
(void)({ const Value t130475 = P15_59530; ({ const Value t130476[] = {({ const Value t130477[] = {I2_59532}; call(G.hull2_835, undefined, t130477, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1974), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.95)})})}; invoke(t130475, NM(127), SITE(80948), t130476, uint32_t(4)); }); });
(void)({ const Value t130478 = P15_59530; ({ const Value t130479[] = {({ const Value t130480[] = {I2_59532}; call(G.hull2_835, undefined, t130480, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130478, NM(117), SITE(80949), t130479, uint32_t(4)); }); });
for (Walk t130481(listed({Value(51.6)})); t130481.next();) { Value x_59533 = t130481.now();
{
(void)({ const Value t130482 = P15_59530; ({ const Value t130483[] = {({ const Value t130484[] = {x_59533, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130484, uint32_t(3)); }), TX(70)}; invoke(t130482, NM(129), SITE(80950), t130483, uint32_t(2)); }); });
(void)({ const Value t130485 = P15_59530; ({ const Value t130486[] = {({ const Value t130487[] = {x_59533, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130487, uint32_t(3)); }), TX(116)}; invoke(t130485, NM(129), SITE(80951), t130486, uint32_t(2)); }); });
(void)({ const Value t130488 = P15_59530; ({ const Value t130489[] = {TX(143), ({ const Value t130490[] = {x_59533, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130490, uint32_t(3)); })}; invoke(t130488, NM(133), SITE(80952), t130489, uint32_t(2)); }); });
(void)({ const Value t130491 = P15_59530; ({ const Value t130492[] = {({ const Value t130493[] = {x_59533, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130493, uint32_t(3)); }), TX(70)}; invoke(t130491, NM(129), SITE(80953), t130492, uint32_t(2)); }); });
(void)({ const Value t130494 = P15_59530; ({ const Value t130495[] = {({ const Value t130496[] = {x_59533, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130496, uint32_t(3)); }), TX(116)}; invoke(t130494, NM(129), SITE(80954), t130495, uint32_t(2)); }); });
(void)({ const Value t130497 = P15_59530; ({ const Value t130498[] = {TX(60), ({ const Value t130499[] = {x_59533, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130499, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130497, NM(133), SITE(80955), t130498, uint32_t(3)); }); });
for (Walk t130500(listed({Value(57.0), Value(65.6)})); t130500.next();) { Value y_59534 = t130500.now();
{
(void)({ const Value t130501 = P15_59530; ({ const Value t130502[] = {({ const Value t130503[] = {x_59533, y_59534, Value(1.9)}; call(G.el_838, undefined, t130503, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130501, NM(128), SITE(80956), t130502, uint32_t(4)); }); });
(void)({ const Value t130504 = P15_59530; ({ const Value t130505[] = {glue({TX(89), Value((num(x_59533) - 2.0)), TX(1), add(y_59534, Value(1.0)), TX(90), Value((num(x_59533) - 1.0)), TX(1), add(y_59534, Value(2.6)), TX(67), add(x_59533, Value(1.0)), TX(1), add(y_59534, Value(2.4)), TX(90), Value((num(x_59533) - 0.6)), TX(1), add(y_59534, Value(1.6)), TX(67), Value((num(x_59533) - 2.0)), TX(1), add(y_59534, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130504, NM(129), SITE(80957), t130505, uint32_t(3)); }); });
}
}
(void)({ const Value t130506 = P15_59530; ({ const Value t130507[] = {({ const Value t130508[] = {Value((num(x_59533) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130508, uint32_t(5)); }), TX(116)}; invoke(t130506, NM(129), SITE(80958), t130507, uint32_t(2)); }); });
(void)({ const Value t130509 = P15_59530; ({ const Value t130510[] = {({ const Value t130511[] = {Value((num(x_59533) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130511, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130509, NM(129), SITE(80959), t130510, uint32_t(2)); }); });
}
}
(void)({ const Value t130512 = P15_59530; ({ const Value t130513[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130512, NM(136), SITE(80960), t130513, uint32_t(4)); }); });
(void)({ const Value t130514 = P15_59530; ({ const Value t130515[] = {({ const Value t130516[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130516, uint32_t(3)); }), TX(128)}; invoke(t130514, NM(129), SITE(80961), t130515, uint32_t(2)); }); });
(void)({ const Value t130517 = P15_59530; ({ const Value t130518[] = {({ const Value t130519[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130519, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130517, NM(129), SITE(80962), t130518, uint32_t(3)); }); });
(void)({ const Value t130520 = P15_59530; ({ const Value t130521[] = {TX(9731), TX(70)}; invoke(t130520, NM(116), SITE(80963), t130521, uint32_t(2)); }); });
for (Walk t130522(listed({Value(41.0), Value(48.6)})); t130522.next();) { Value x_59535 = t130522.now();
{
(void)({ const Value t130523 = P15_59530; ({ const Value t130524[] = {x_59535, Value(27.4), Value(4.1)}; invoke(t130523, NM(153), SITE(80964), t130524, uint32_t(3)); }); });
}
}
(void)({ const Value t130525 = P15_59530; ({ const Value t130526[] = {({ const Value t130527[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130527, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130525, NM(117), SITE(80965), t130526, uint32_t(4)); }); });
return undefined;
}
// form 31511
Value w9004(const Call& c) { (void)c;     Value x_59813 = c[0]; Value y_59814 = c[1]; Value w_59815 = c[2]; Value h4_59816 = c[3]; 
double c2_59817 = (Jmin(num(w_59815), num(h4_59816)) * 0.24);
return glue({TX(89), Value(((num(x_59813) - (num(w_59815) / 2.0)) + c2_59817)), TX(1), Value((num(y_59814) - (num(h4_59816) / 2.0))), TX(2726), Value((num(w_59815) - (2.0 * c2_59817))), TX(155), Value(c2_59817), TX(1), Value(c2_59817), TX(2727), Value((num(h4_59816) - (2.0 * c2_59817))), TX(155), Value((-c2_59817)), TX(1), Value(c2_59817), TX(2726), Value(((2.0 * c2_59817) - num(w_59815))), TX(155), Value((-c2_59817)), TX(1), Value((-c2_59817)), TX(2727), Value(((2.0 * c2_59817) - num(h4_59816))), TX(91)});
}
// bonnet 33983
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60458 = c[0]; 
Value d_60459 = ({ const Value t136918[] = {TX(10975)}; call(G.shut_739, undefined, t136918, uint32_t(1)); });
(void)({ const Value t136919 = P15_60458; ({ const Value t136920[] = {d_60459}; invoke(t136919, NM(116), SITE(83394), t136920, uint32_t(1)); }); });
(void)({ const Value t136921 = P15_60458; ({ const Value t136922[] = {d_60459, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136921, NM(127), SITE(83395), t136922, uint32_t(4)); }); });
(void)({ const Value t136923 = P15_60458; ({ const Value t136924[] = {({ const Value t136925[] = {TX(10976)}; call(G.run2_740, undefined, t136925, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136923, NM(117), SITE(83396), t136924, uint32_t(4)); }); });
(void)({ const Value t136926 = P15_60458; ({ const Value t136927[] = {({ const Value t136928[] = {TX(10977)}; call(G.run2_740, undefined, t136928, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136926, NM(117), SITE(83397), t136927, uint32_t(4)); }); });
for (Walk t136929(listed({Value(6.0), Value(42.0)})); t136929.next();) { Value x_60460 = t136929.now();
{
(void)({ const Value t136930 = P15_60458; ({ const Value t136931[] = {({ const Value t136932[] = {glue({Value((num(x_60460) - 4.0)), TX(10978), add(x_60460, Value(4.0)), TX(10978), add(x_60460, Value(1.0)), TX(10979), x_60460, TX(10980), Value((num(x_60460) - 1.0)), TX(10981)})}; call(G.shut_739, undefined, t136932, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136930, NM(116), SITE(83398), t136931, uint32_t(3)); }); });
}
}
return undefined;
}
// function 34446
Value w9115(const Call& c) { (void)c;   const Value h4_60580 = c.fn->held_()[0];  Value n3_60581 = c[0]; 
return ({ const Value t137833[] = {({ const Value t137834 = h4_60580; ({ const Value t137835[] = {n3_60581, add(n3_60581, Value(2.0))}; invoke(t137834, NM(74), SITE(83704), t137835, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83703)), undefined, t137833, uint32_t(2)); });
}
// door 36037
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61487 = c[0]; 
(void)({ const Value t140577 = D11_61487; ({ const Value t140578[] = {TX(11368), TX(120)}; invoke(t140577, NM(116), SITE(84641), t140578, uint32_t(2)); }); });
(void)({ const Value t140579 = D11_61487; ({ const Value t140580[] = {({ const Value t140581 = D11_61487; ({ const Value t140582[] = {Value(0.0), Value(7.0)}; invoke(t140581, NM(1274), SITE(84642), t140582, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140579, NM(127), SITE(84643), t140580, uint32_t(2)); }); });
(void)({ const Value t140583 = D11_61487; ({ const Value t140584[] = {TX(11369), Value(0.55), TX(70), Value(0.9)}; invoke(t140583, NM(117), SITE(84644), t140584, uint32_t(4)); }); });
(void)({ const Value t140585 = D11_61487; ({ const Value t140586[] = {TX(11370), Value(0.4), TX(70), Value(0.7)}; invoke(t140585, NM(48), SITE(84645), t140586, uint32_t(4)); }); });
(void)({ const Value t140587 = D11_61487; ({ const Value t140588[] = {({ const Value t140589 = D11_61487; ({ const Value t140590[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140589, NM(15), SITE(84646), t140590, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140587, NM(116), SITE(84647), t140588, uint32_t(4)); }); });
(void)({ const Value t140591 = D11_61487; ({ const Value t140592[] = {TX(11371), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140591, NM(117), SITE(84648), t140592, uint32_t(5)); }); });
(void)({ const Value t140593[] = {D11_61487, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140593, uint32_t(6)); });
(void)({ const Value t140594 = D11_61487; ({ const Value t140595[] = {TX(11372), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140594, NM(116), SITE(84649), t140595, uint32_t(4)); }); });
(void)({ const Value t140596 = D11_61487; ({ const Value t140597[] = {TX(11373), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140596, NM(117), SITE(84650), t140597, uint32_t(5)); }); });
return undefined;
}
// door 36415
Value w9302(const Call& c) { (void)c;     Value D11_61555 = c[0]; 
(void)({ const Value t141035 = D11_61555; ({ const Value t141036[] = {TX(11438), Value(0.4), TX(70), Value(0.7)}; invoke(t141035, NM(117), SITE(84853), t141036, uint32_t(4)); }); });
(void)({ const Value t141037 = D11_61555; ({ const Value t141038[] = {TX(11439), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141037, NM(116), SITE(84854), t141038, uint32_t(2)); }); });
(void)({ const Value t141039 = D11_61555; ({ const Value t141040[] = {TX(11439), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t141039, NM(127), SITE(84855), t141040, uint32_t(2)); }); });
(void)({ const Value t141041 = D11_61555; ({ const Value t141042[] = {TX(11439), Value(0.4), TX(70), Value(0.75)}; invoke(t141041, NM(48), SITE(84856), t141042, uint32_t(4)); }); });
(void)({ const Value t141043 = D11_61555; ({ const Value t141044[] = {TX(11440), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t141043, NM(116), SITE(84857), t141044, uint32_t(4)); }); });
(void)({ const Value t141045 = D11_61555; ({ const Value t141046[] = {TX(11441), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t141045, NM(116), SITE(84858), t141046, uint32_t(4)); }); });
(void)({ const Value t141047 = D11_61555; ({ const Value t141048[] = {TX(11442), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t141047, NM(117), SITE(84859), t141048, uint32_t(5)); }); });
(void)({ const Value t141049 = D11_61555; ({ const Value t141050[] = {TX(11443), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t141049, NM(117), SITE(84860), t141050, uint32_t(5)); }); });
(void)({ const Value t141051 = D11_61555; ({ const Value t141052[] = {({ const Value t141053 = D11_61555; ({ const Value t141054[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t141053, NM(15), SITE(84861), t141054, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t141051, NM(116), SITE(84862), t141052, uint32_t(2)); }); });
for (Walk t141055(listed({Value(2.0), Value(3.6)})); t141055.next();) { Value r4_61556 = t141055.now();
(void)({ const Value t141056 = D11_61555; ({ const Value t141057[] = {({ const Value t141058 = D11_61555; ({ const Value t141059[] = {Value(15.0), Value(24.6), r4_61556}; invoke(t141058, NM(15), SITE(84863), t141059, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t141056, NM(48), SITE(84864), t141057, uint32_t(4)); }); });
}
(void)({ const Value t141060 = D11_61555; ({ const Value t141061[] = {TX(11444), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141060, NM(116), SITE(84865), t141061, uint32_t(2)); }); });
(void)({ const Value t141062 = D11_61555; ({ const Value t141063[] = {TX(11444), Value(0.35), TX(70), Value(0.8)}; invoke(t141062, NM(48), SITE(84866), t141063, uint32_t(4)); }); });
return undefined;
}
// door 36661
Value w9322(const Call& c) { (void)c;     Value D11_61620 = c[0]; 
(void)({ const Value t141383 = D11_61620; ({ const Value t141384[] = {TX(11480), Value(0.45), TX(70), Value(0.75)}; invoke(t141383, NM(117), SITE(85021), t141384, uint32_t(4)); }); });
for (Walk t141385(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141385.next();) { Value h4_61621 = t141385.now();
{
(void)({ const Value t141386 = D11_61620; ({ const Value t141387[] = {listed({listed({Value(8.0), h4_61621}), listed({Value(60.0), h4_61621})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141386, NM(117), SITE(85022), t141387, uint32_t(4)); }); });
(void)({ const Value t141388 = D11_61620; ({ const Value t141389[] = {listed({listed({Value(8.0), add(h4_61621, Value(0.5))}), listed({Value(60.0), add(h4_61621, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141388, NM(117), SITE(85023), t141389, uint32_t(4)); }); });
}
}
(void)({ const Value t141390 = D11_61620; ({ const Value t141391[] = {({ const Value t141392 = D11_61620; ({ const Value t141393[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141392, NM(488), SITE(85024), t141393, uint32_t(5)); }); }), TX(70)}; invoke(t141390, NM(116), SITE(85025), t141391, uint32_t(2)); }); });
(void)({ const Value t141394 = D11_61620; ({ const Value t141395[] = {({ const Value t141396 = D11_61620; ({ const Value t141397[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141396, NM(488), SITE(85026), t141397, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141394, NM(116), SITE(85027), t141395, uint32_t(4)); }); });
(void)({ const Value t141398 = D11_61620; ({ const Value t141399[] = {TX(11481), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141398, NM(116), SITE(85028), t141399, uint32_t(4)); }); });
(void)({ const Value t141400 = D11_61620; ({ const Value t141401[] = {TX(11482), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141400, NM(117), SITE(85029), t141401, uint32_t(5)); }); });
(void)({ const Value t141402 = D11_61620; ({ const Value t141403[] = {TX(11483), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141402, NM(116), SITE(85030), t141403, uint32_t(4)); }); });
(void)({ const Value t141404 = D11_61620; ({ const Value t141405[] = {TX(11484), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141404, NM(117), SITE(85031), t141405, uint32_t(5)); }); });
return undefined;
}
// door 36842
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61646 = c[0]; 
(void)({ const Value t141575 = D11_61646; ({ const Value t141576[] = {({ const Value t141577 = D11_61646; ({ const Value t141578[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141577, NM(15), SITE(85112), t141578, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141575, NM(116), SITE(85113), t141576, uint32_t(4)); }); });
(void)({ const Value t141579 = D11_61646; ({ const Value t141580[] = {({ const Value t141581 = D11_61646; ({ const Value t141582[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141581, NM(15), SITE(85114), t141582, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141579, NM(127), SITE(85115), t141580, uint32_t(3)); }); });
(void)({ const Value t141583 = D11_61646; ({ const Value t141584[] = {({ const Value t141585 = D11_61646; ({ const Value t141586[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141585, NM(15), SITE(85116), t141586, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141583, NM(116), SITE(85117), t141584, uint32_t(4)); }); });
for (Walk t141587(listed({Value(8.8), Value(10.6), Value(12.4)})); t141587.next();) { Value h4_61647 = t141587.now();
(void)({ const Value t141588 = D11_61646; ({ const Value t141589[] = {listed({listed({Value(6.4), h4_61647}), listed({Value(13.6), h4_61647})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141588, NM(117), SITE(85118), t141589, uint32_t(5)); }); });
}
(void)({ const Value t141590 = D11_61646; ({ const Value t141591[] = {({ const Value t141592 = D11_61646; ({ const Value t141593[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141592, NM(15), SITE(85119), t141593, uint32_t(4)); }); }), TX(152)}; invoke(t141590, NM(116), SITE(85120), t141591, uint32_t(2)); }); });
(void)({ const Value t141594 = D11_61646; ({ const Value t141595[] = {({ const Value t141596 = D11_61646; ({ const Value t141597[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141596, NM(15), SITE(85121), t141597, uint32_t(4)); }); }), TX(70)}; invoke(t141594, NM(116), SITE(85122), t141595, uint32_t(2)); }); });
(void)({ const Value t141598 = D11_61646; ({ const Value t141599[] = {({ const Value t141600 = D11_61646; ({ const Value t141601[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141600, NM(488), SITE(85123), t141601, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141598, NM(116), SITE(85124), t141599, uint32_t(4)); }); });
(void)({ const Value t141602 = D11_61646; ({ const Value t141603[] = {TX(11513), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141602, NM(116), SITE(85125), t141603, uint32_t(4)); }); });
(void)({ const Value t141604 = D11_61646; ({ const Value t141605[] = {TX(11514), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141604, NM(117), SITE(85126), t141605, uint32_t(5)); }); });
(void)({ const Value t141606 = D11_61646; ({ const Value t141607[] = {({ const Value t141608 = D11_61646; ({ const Value t141609[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141608, NM(488), SITE(85127), t141609, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141606, NM(116), SITE(85128), t141607, uint32_t(4)); }); });
(void)({ const Value t141610 = D11_61646; ({ const Value t141611[] = {TX(11515), Value(0.4), TX(70), Value(0.6)}; invoke(t141610, NM(117), SITE(85129), t141611, uint32_t(4)); }); });
(void)({ const Value t141612[] = {D11_61646, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141612, uint32_t(4)); });
return undefined;
}
// see 38498
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value x_61994 = c[0]; Value y_61995 = c[1]; 
if (less(x_61994, G.x0_1046, 0)) {
(void)(G.x0_1046 = x_61994);
}
if (less(x_61994, G.x1_1048, 1)) {
(void)(G.x1_1048 = x_61994);
}
if (less(y_61995, G.y0_1047, 0)) {
(void)(G.y0_1047 = y_61995);
}
if (less(y_61995, G.y1_1049, 1)) {
(void)(G.y1_1049 = y_61995);
}
return undefined;
}
// beginPath 38613
Value w9417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1058 = (G.held_1059 = false));
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)({ const Value t142619 = get(G.P2_1043, NM(119), SITE(85735)); ({ const Value t142620[] = {self}; invoke(t142619, NM(467), SITE(85736), t142620, uint32_t(1)); }); });
return undefined;
}
// roundRect 38694
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62040 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142662 = get(G.P2_1043, NM(1634), SITE(85765)); ({ const Value t142663[] = {self, l_62040}; invoke(t142662, NM(469), SITE(85766), t142663, uint32_t(2)); }); });
return undefined;
}
// topAhead 41169
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63203 = c[0]; Value i_63204 = c[1]; 
Value k_63205 = ({ const Value t145451[] = {land3_63203, i_63204}; call(G.kindOf2_1242, undefined, t145451, uint32_t(2)); });
return (truthy(element(G.SLABS_1177, k_63205)) ? Value(function(w9670, "", 0, {k_63205}, 2)) : (equal(k_63205, TX(530)) ? Value(function(w9671, "", 1, {}, 2)) : (equal(k_63205, TX(529)) ? Value(function(w9672, "", 1, {}, 2)) : (equal(k_63205, TX(1106)) ? Value(function(w9673, "", 1, {}, 2)) : (equal(k_63205, TX(179)) ? Value(function(w9674, "", 0, {}, 2)) : (equal(k_63205, TX(528)) ? Value(function(w9675, "", 0, {}, 2)) : (equal(k_63205, TX(534)) ? Value(function(w9676, "", 0, {}, 2)) : (equal(k_63205, TX(524)) ? Value(function(w9677, "", 0, {}, 2)) : (equal(k_63205, TX(533)) ? Value(function(w9678, "", 0, {}, 2)) : null)))))))));
}
// n 41655
Value w9750(const Call& c) { (void)c;     Value r4_63549 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t146431[] = {Value(4.0)}; call(r4_63549, undefined, t146431, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// P15 42220
Value f9805(double t_63824, Value z_63818, double z2_63820, Value i_63813, double up6_63819, Value K2_63812, double w_63821) { Globals& G = *now_; 
Value Z7_63825 = ({ const Value t147089[] = {z_63818, Value(z2_63820), Value(t_63824)}; call(G.mix3_265, undefined, t147089, uint32_t(3)); }); Value X_63826 = ({ Value t147090 = add(get(i_63813, NM(103), SITE(88673)), Value(((up6_63819 * 150.0) * t_63824))); add(t147090, Value(((26.0 * std::sin(num(add(Value((t_63824 * 7.0)), get(i_63813, NM(516), SITE(88674)))))) * t_63824))); });
return listed({({ const Value t147091 = K2_63812; ({ const Value t147092[] = {X_63826, Z7_63825}; invoke(t147091, NM(523), SITE(88675), t147092, uint32_t(2)); }); }), ({ const Value t147093 = K2_63812; ({ const Value t147094[] = {add(({ const Value t147095 = get(K2_63812, NM(104), SITE(88676)); ({ const Value t147096[] = {X_63826, Z7_63825}; invoke(t147095, NM(81), SITE(88677), t147096, uint32_t(2)); }); }), Value(1.0)), Z7_63825}; invoke(t147093, NM(524), SITE(88678), t147094, uint32_t(2)); }); }), Value((({ double t147097 = (w_63821 * num(get(K2_63812, NM(116), SITE(88679)))); (t147097 / num(add(Z7_63825, get(K2_63812, NM(517), SITE(88680))))); }) * (0.7 + (0.3 * std::cos((t_63824 * 5.0))))))});
}
// spires 43981
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64569 = c[0]; Value i_64570 = c[1]; Value T6_64571 = c[2]; 
Value g_64572 = ({ const Value t149451 = K2_64569; ({ const Value t149452[] = {Value(0.3), get(T6_64571, NM(302), SITE(90384))}; invoke(t149451, NM(34), SITE(90385), t149452, uint32_t(2)); }); }); Value P15_64573 = f419(K2_64569, T6_64571, made(SHAPE(965), {g_64572}));
{ double e_64574 = 0.0;
for (; (e_64574 < 30.0); (e_64574 = (e_64574 + 1.0))) {
{
double a2_64575 = ({ double t149456 = ((e_64574 - 15.0) * 21.0); (t149456 + (9.0 * num(({ const Value t149454 = T6_64571; ({ const Value t149455[] = {Value(1.0), Value(e_64574)}; invoke(t149454, NM(61), SITE(90386), t149455, uint32_t(2)); }); })))); }); double h4_64576 = (17.0 + (12.0 * num(({ const Value t149457 = T6_64571; ({ const Value t149458[] = {Value(2.0), Value(e_64574)}; invoke(t149457, NM(61), SITE(90387), t149458, uint32_t(2)); }); })))); double w_64577 = (18.0 + (8.0 * num(({ const Value t149459 = T6_64571; ({ const Value t149460[] = {Value(3.0), Value(e_64574)}; invoke(t149459, NM(61), SITE(90388), t149460, uint32_t(2)); }); })))); Value q2_64578 = ({ const Value t149461 = T6_64571; ({ const Value t149462[] = {Value(4.0), Value(e_64574)}; invoke(t149461, NM(61), SITE(90389), t149462, uint32_t(2)); }); });
(void)({ const Value t149463 = P15_64573; ({ const Value t149464[] = {Value(a2_64575), Value((-3.0)), Value(w_64577), Value(h4_64576), (less(q2_64578, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64578, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t149463, NM(488), SITE(90390), t149464, uint32_t(5)); }); });
(void)({ const Value t149465 = P15_64573; ({ const Value t149466[] = {listed({listed({Value((a2_64575 - 0.5)), Value((h4_64576 - 3.4))}), listed({Value((a2_64575 + 3.0)), Value((h4_64576 + 3.0))}), listed({Value(((a2_64575 + w_64577) - 3.0)), Value((h4_64576 + 3.0))}), listed({Value(((a2_64575 + w_64577) + 0.5)), Value((h4_64576 - 3.4))})}), ({ const Value t149467 = P15_64573; ({ const Value t149468[] = {(less(q2_64578, Value(0.4), 0) ? G.COPPER2_1319 : G.TILE_1035)}; invoke(t149467, NM(491), SITE(90391), t149468, uint32_t(1)); }); })}; invoke(t149465, NM(487), SITE(90392), t149466, uint32_t(2)); }); });
(void)({ const Value t149469 = P15_64573; ({ const Value t149470[] = {Value((a2_64575 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t149471 = get(i_64570, NM(516), SITE(90393)); add(t149471, Value(e_64574)); }), made(SHAPE(1520), {Value(0.8)})}; invoke(t149469, NM(495), SITE(90394), t149470, uint32_t(10)); }); });
}
} }
(void)({ const Value t149472 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t149473[] = {Value(function(w9901, "", 1, {P15_64573}, 2))}; invoke(t149472, NM(21), SITE(90395), t149473, uint32_t(1)); }); });
return undefined;
}
// function 44131
Value w9910(const Call& c) { (void)c;     Value e_64663 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64663)}), listed({Value(12.8), add(Value(12.8), e_64663)})});
}
// function 44360
Value w9924(const Call& c) { (void)c;   const double W9_64797 = num(c.fn->held_()[0]);  Value __64799 = c[0]; Value q2_64800 = c[1]; 
return listed({listed({Value(((-W9_64797) + ((num(q2_64800) * W9_64797) / 11.0))), Value(0.0)}), listed({Value(((-W9_64797) + ((num(q2_64800) * W9_64797) / 11.0))), Value(1.5)})});
}
// tollcastle 44613
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64946 = c[0]; Value i_64947 = c[1]; Value T6_64948 = c[2]; 
Value R6_64949 = ({ const Value t150607[] = {K2_64946}; call(G.river2_1313, undefined, t150607, uint32_t(1)); });
if (!truthy(R6_64949)) {
return undefined;
}
Value P15_64950 = ({ Value t150613 = ({ Obj* t150608 = object(2); copyInto(t150608, T6_64948); t150608->put(NM(8), ({ const Value t150609 = K2_64946; ({ const Value t150610[] = {get(R6_64949, NM(677), SITE(91064)), get(i_64947, NM(522), SITE(91065))}; invoke(t150609, NM(524), SITE(91066), t150610, uint32_t(2)); }); })); Value{t150608}; }); f419(K2_64946, t150613, made(SHAPE(273), {Value((less(({ const Value t150611 = T6_64948; ({ const Value t150612[] = {Value(1.0)}; invoke(t150611, NM(61), SITE(91067), t150612, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_64951 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150614 = P15_64950; ({ const Value t150615[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150614, NM(487), SITE(91068), t150615, uint32_t(2)); }); });
(void)({ const Value t150616 = P15_64950; ({ const Value t150617[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_64951}; invoke(t150616, NM(487), SITE(91069), t150617, uint32_t(2)); }); });
(void)({ const Value t150618 = P15_64950; ({ const Value t150619[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150620 = P15_64950; ({ const Value t150621[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150620, NM(491), SITE(91070), t150621, uint32_t(1)); }); })}; invoke(t150618, NM(487), SITE(91071), t150619, uint32_t(2)); }); });
for (Walk t150622(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150622.next();) { Value a2_64952 = t150622.now();
{
(void)({ const Value t150623 = P15_64950; ({ const Value t150624[] = {a2_64952, Value(11.0), Value(3.4), Value(5.0), w_64951}; invoke(t150623, NM(488), SITE(91072), t150624, uint32_t(5)); }); });
(void)({ const Value t150625 = P15_64950; ({ const Value t150626[] = {listed({listed({Value((num(a2_64952) - 0.4)), Value(16.0)}), listed({add(a2_64952, Value(1.7)), Value(20.4)}), listed({add(a2_64952, Value(3.8)), Value(16.0)})}), ({ const Value t150627 = P15_64950; ({ const Value t150628[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150627, NM(491), SITE(91073), t150628, uint32_t(1)); }); })}; invoke(t150625, NM(487), SITE(91074), t150626, uint32_t(2)); }); });
}
}
(void)({ const Value t150629 = P15_64950; ({ const Value t150630[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_64951}; invoke(t150629, NM(488), SITE(91075), t150630, uint32_t(5)); }); });
(void)({ const Value t150631 = P15_64950; ({ const Value t150632[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150633 = P15_64950; ({ const Value t150634[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150633, NM(491), SITE(91076), t150634, uint32_t(1)); }); })}; invoke(t150631, NM(487), SITE(91077), t150632, uint32_t(2)); }); });
(void)({ const Value t150635 = P15_64950; ({ const Value t150636[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_64947, NM(516), SITE(91078)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t150635, NM(495), SITE(91079), t150636, uint32_t(10)); }); });
(void)({ const Value t150637 = P15_64950; ({ const Value t150638[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_64947, NM(516), SITE(91080)), Value(1.0))}; invoke(t150637, NM(495), SITE(91081), t150638, uint32_t(9)); }); });
(void)({ const Value t150639 = P15_64950; ({ const Value t150640[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150639, NM(493), SITE(91082), t150640, uint32_t(3)); }); });
(void)({ const Value t150641 = P15_64950; ({ const Value t150642[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150641, NM(493), SITE(91083), t150642, uint32_t(3)); }); });
(void)({ const Value t150643 = P15_64950; ({ const Value t150644[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_64950, NM(190), SITE(91084)), Value(0.8)}; invoke(t150643, NM(210), SITE(91085), t150644, uint32_t(3)); }); });
(void)({ const Value t150645[] = {K2_64946, P15_64950, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1042, undefined, t150645, uint32_t(5)); });
return undefined;
}
// kiosk 46331
Value w10087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65681 = c[0]; Value q2_65682 = c[1]; Value T6_65683 = c[2]; 
Value P15_65684 = f419(K2_65681, T6_65683, undefined); Value c1_65685 = ({ Value t152289 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152289, double(i32((num(({ const Value t152287 = T6_65683; ({ const Value t152288[] = {Value(1.0)}; invoke(t152287, NM(61), SITE(92107), t152288, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152290 = T6_65683; ({ const Value t152291[] = {get(T6_65683, NM(7), SITE(92108)), get(T6_65683, NM(8), SITE(92109)), Value(2.4)}; invoke(t152290, NM(239), SITE(92110), t152291, uint32_t(3)); }); });
(void)({ const Value t152292 = P15_65684; ({ const Value t152293[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152292, NM(488), SITE(92111), t152293, uint32_t(5)); }); });
(void)({ const Value t152294 = P15_65684; ({ const Value t152295[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152296 = K2_65681; ({ const Value t152297[] = {({ const Value t152298 = K2_65681; ({ const Value t152299[] = {({ const Value t152300 = get(K2_65681, NM(207), SITE(92112)); ({ const Value t152301[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152300, NM(193), SITE(92113), t152301, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152302 = get(K2_65681, NM(207), SITE(92114)); ({ const Value t152303[] = {({ const Value t152304 = T6_65683; ({ const Value t152305[] = {Value(2.0)}; invoke(t152304, NM(61), SITE(92115), t152305, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152302, NM(220), SITE(92116), t152303, uint32_t(4)); }); }))))}; invoke(t152298, NM(480), SITE(92117), t152299, uint32_t(3)); }); })}; invoke(t152296, NM(479), SITE(92118), t152297, uint32_t(1)); }); })}; invoke(t152294, NM(488), SITE(92119), t152295, uint32_t(5)); }); });
(void)({ const Value t152306[] = {P15_65684, K2_65681, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65682, NM(532), SITE(92120))}; call(G.inside4_1394, undefined, t152306, uint32_t(7)); });
(void)({ const Value t152307 = P15_65684; ({ const Value t152308[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152307, NM(488), SITE(92121), t152308, uint32_t(5)); }); });
(void)({ const Value t152309 = P15_65684; ({ const Value t152310[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152309, NM(488), SITE(92122), t152310, uint32_t(5)); }); });
(void)({ const Value t152311[] = {P15_65684, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65685, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1390, undefined, t152311, uint32_t(9)); });
(void)({ const Value t152312 = P15_65684; ({ const Value t152313[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152312, NM(488), SITE(92123), t152313, uint32_t(5)); }); });
(void)({ const Value t152314 = P15_65684; ({ const Value t152315[] = {TX(11741), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152314, NM(39), SITE(92124), t152315, uint32_t(5)); }); });
{ double e_65686 = 0.0;
for (; (e_65686 < 4.0); (e_65686 = (e_65686 + 1.0))) {
(void)({ const Value t152317 = P15_65684; ({ const Value t152318[] = {Value(((-1.8) + (e_65686 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152319 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152319, Jmod(e_65686, 3.0)); }), Value(false)}; invoke(t152317, NM(488), SITE(92125), t152318, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65681, NM(207), SITE(92126)), NM(577), SITE(92127)), Value((-9.0)), 1) && less(get(get(K2_65681, NM(504), SITE(92128)), NM(542), SITE(92129)), Value(0.4), 0))) {
{
(void)({ const Value t152320[] = {K2_65681, q2_65682, Value(2.9), made(SHAPE(299), {TX(1078), Value((-1.0))})}; call(G.one4_1388, undefined, t152320, uint32_t(4)); });
(void)({ const Value t152321[] = {K2_65681, q2_65682, Value(3.8), made(SHAPE(1573), {TX(1078), Value((-1.0)), Value(1.0), TX(11742)}), Value(1.0)}; call(G.one4_1388, undefined, t152321, uint32_t(5)); });
if (less(({ const Value t152322 = T6_65683; ({ const Value t152323[] = {Value(3.0)}; invoke(t152322, NM(61), SITE(92130), t152323, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152324[] = {K2_65681, q2_65682, Value((-2.8)), made(SHAPE(1574), {Value(1.0), TX(509)}), Value(2.0)}; call(G.one4_1388, undefined, t152324, uint32_t(5)); });
}
}
}
return undefined;
}
// function 46649
Value w10112(const Call& c) { (void)c;     Value e_65855 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_65855) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_65855)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_65855) * 0.45))), Value(9.5)})});
}
// leads 48921
Value w10240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_66420 = c[0]; 
return ({ const Value t154074 = ({ const Value t154072 = G.TRACKS_1518; ({ const Value t154073[] = {name_66420}; invoke(t154072, NM(84), SITE(93260), t154073, uint32_t(1)); }); }); !truthy(t154074) ? t154074 : Value(!(equal(name_66420, TX(11795)) && !equal(get(get(get(self, NM(4), SITE(93261)), NM(104), SITE(93262)), NM(80), SITE(93263)), TX(487)))); });
}
// KB 49729
Value w10328(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_66870 = c[0]; 
return ({ double t155000 = G.KERB2_1565; add(Value(t155000), ({ const Value t154998 = self; ({ const Value t154999[] = {X_66870}; invoke(t154998, NM(1508), SITE(93854), t154999, uint32_t(1)); }); })); });
}
// pickWay 51464
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value w_67325 = c[0]; Value r4_67326 = c[1]; 
{ double i_67327 = 0.0;
for (; (i_67327 < 4.0); (i_67327 = (i_67327 + 1.0))) {
if (less((r4_67326 = Value(({ Value t155669 = r4_67326; (num(t155669) - num(element(w_67325, i_67327))); }))), Value(0.0), 0)) {
return Value(i_67327);
}
} }
return Value(G.SHORT4_1709);
}
// far8 52214
double f10519(Value o_67616) { Globals& G = *now_; 
return (truthy(get(o_67616, NM(838), SITE(95218))) ? G.WAIL_1732 : G.RANGE_1731);
}
// find 53406
Value w10646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68198 = c[0]; Value t_68199 = c[1]; Value me_68200 = c[2]; Value W9_68201 = c[3]; Value t157925 = c[4]; if (t157925.undef()) t157925 = ({ const Value t157926 = self; ({ const Value t157927[] = {o_68198, t_68199, me_68200, W9_68201}; invoke(t157926, NM(100), SITE(96610), t157927, uint32_t(4)); }); }); Value list5_68202 = t157925; 
Value E2_68203 = ({ const Value t157928 = self; ({ const Value t157929[] = {o_68198, W9_68201}; invoke(t157928, NM(1428), SITE(96611), t157929, uint32_t(2)); }); }); Value h4_68204 = ({ const Value t157930[] = {o_68198}; call(G.halfOf_1802, undefined, t157930, uint32_t(1)); }); Value z0_68205 = ({ const Value t157931 = self; ({ const Value t157932[] = {o_68198}; invoke(t157931, NM(522), SITE(96612), t157932, uint32_t(1)); }); }); Value lo_68206 = add(add(get(E2_68203, NM(319), SITE(96613)), h4_68204), Value(0.05)); double hi_68207 = ((num(get(E2_68203, NM(320), SITE(96614))) - num(h4_68204)) - 0.05);
if (less(Value(hi_68207), lo_68206, 0)) {
return null;
}
for (Walk t157933(listed({Value(G.GAP2_1803), Value(G.TIGHT2_1804)})); t157933.next();) { Value gap3_68208 = t157933.now();
{
Box* best2_68209 = box(null);
Value at19_68210 = Value(function(w10647, "at19", 2, {lo_68206, Value(hi_68207), o_68198, z0_68205, h4_68204, list5_68202, gap3_68208, E2_68203, me_68200, Value(reinterpret_cast<uint64_t>(best2_68209), 0), self}, 2));
{ double l_68216 = 0.0;
for (; ({ double t157935 = l_68216; (t157935 < std::floor(num(add(get(get(E2_68203, NM(779), SITE(96615)), NM(126), SITE(96616)), Value(0.02))))); }); (l_68216 = (l_68216 + 1.0))) {
(void)({ const Value t157936[] = {Value(({ double t157938 = G.OURS_289; (t157938 + ({ double t157937 = G.LANE_288; (t157937 * l_68216); })); })), Value(0.0)}; call(at19_68210, undefined, t157936, uint32_t(2)); });
} }
{ double l_68217 = 0.0;
for (; ({ double t157940 = l_68217; (t157940 < std::floor(num(add(get(get(E2_68203, NM(779), SITE(96617)), NM(302), SITE(96618)), Value(0.02))))); }); (l_68217 = (l_68217 + 1.0))) {
(void)({ const Value t157941[] = {({ Value t157944 = ({ const Value t157942[] = {get(E2_68203, NM(779), SITE(96619))}; call(G.base_295, undefined, t157942, uint32_t(1)); }); add(t157944, Value(({ double t157943 = G.LANE_288; (t157943 * l_68217); }))); }), Value(0.0)}; call(at19_68210, undefined, t157941, uint32_t(2)); });
} }
(void)({ const Value t157945[] = {z0_68205, Value(0.0)}; call(at19_68210, undefined, t157945, uint32_t(2)); });
(void)({ const Value t157946[] = {lo_68206, Value(0.2)}; call(at19_68210, undefined, t157946, uint32_t(2)); });
(void)({ const Value t157947[] = {Value(hi_68207), Value(0.2)}; call(at19_68210, undefined, t157947, uint32_t(2)); });
for (Walk t157948(list5_68202); t157948.next();) { Value e_68218 = t157948.now();
{
(void)({ const Value t157949[] = {Value(((num(get(e_68218, NM(60), SITE(96620))) - num(h4_68204)) - num(gap3_68208))), Value(0.12)}; call(at19_68210, undefined, t157949, uint32_t(2)); });
(void)({ const Value t157950[] = {add(add(get(e_68218, NM(129), SITE(96621)), h4_68204), gap3_68208), Value(0.12)}; call(at19_68210, undefined, t157950, uint32_t(2)); });
}
}
if (truthy(best2_68209->v)) {
return best2_68209->v;
}
}
}
return null;
}
// fresh 54536
Value w10732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t159592 = null; set(self, NM(425), t159592, SITE(98286)); t159592; });
(void)({ const bool t159593 = false; set(self, NM(1771), Value(t159593), SITE(98287)); t159593; });
(void)({ const Value t159594 = made(SHAPE(1671), {Value(0.0), Value(0.0)}); set(self, NM(1973), t159594, SITE(98288)); t159594; });
return undefined;
}
// beside 54879
Value w10757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68935 = c[0]; Value at0_68936 = c[1]; 
Value T6_68937 = get(self, NM(807), SITE(98841)); Value w_68938 = add(({ const Value t160126[] = {o_68935}; call(G.halfOf_1802, undefined, t160126, uint32_t(1)); }), Value(0.03)); Value near14_68939 = Value(function(w10758, "near14", 1, {w_68938, self}, 2));
if ((({ Value t160127 = get(self, NM(12), SITE(98842)); less(t160127, Value((G.GONE_1829 + 1.0)), 2); }) || ({ double t160133 = std::fabs(({ Value t160128 = get(T6_68937, NM(103), SITE(98843)); (num(t160128) - num(get(o_68935, NM(103), SITE(98844)))); })); (t160133 > ({ double t160132 = ((num(({ Value t160129 = get(T6_68937, NM(85), SITE(98845)); add(t160129, get(o_68935, NM(85), SITE(98846))); })) / 2.0) + 0.3); (t160132 + (({ Value t160131 = get(o_68935, NM(103), SITE(98849)); less(t160131, get(T6_68937, NM(103), SITE(98850)), 0); }) ? (Jmax(0.0, ({ Value t160130 = get(o_68935, NM(296), SITE(98847)); (num(t160130) - num(get(T6_68937, NM(296), SITE(98848)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68940 = ({ const Value t160134[] = {get(o_68935, NM(81), SITE(98851))}; call(near14_68939, undefined, t160134, uint32_t(1)); });
if (((less(get(T6_68937, NM(296), SITE(98852)), Value((-0.3)), 0) && less(get(o_68935, NM(296), SITE(98853)), Value(3.0), 0)) && less(n3_68940, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68940, Value(0.0), 1) && less(n3_68940, ({ const Value t160135[] = {at0_68936}; call(near14_68939, undefined, t160135, uint32_t(1)); }), 1)));
}
// swing 55318
Value w10800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69105 = c[0]; 
return Value(Jmin(0.2, (({ double t160681 = std::fabs(num(({ const Value t160680 = ({ Value t160678; t160678 = ({ const Value t160679 = get(o_69105, NM(639), SITE(99418)); if (t160679.none()) goto L160677; get(t160679, NM(857), SITE(99419)); }); L160677: t160678; }); truthy(t160680) ? t160680 : Value(0.0); }))); (t160681 * num(get(o_69105, NM(85), SITE(99420)))); }) * 0.1)));
}
// function 55646
Value w10833(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69270 = c[0]; 
return Value((((((less(get(o_69270, NM(370), SITE(100047)), Value(0.0), 1) && !truthy(get(o_69270, NM(757), SITE(100048)))) && less(get(o_69270, NM(81), SITE(100049)), Value(0.6), 0)) && ({ Value t161180 = get(o_69270, NM(103), SITE(100050)); less(t161180, get(self, NM(103), SITE(100051)), 1); })) && ({ Value t161181 = get(self, NM(296), SITE(100052)); less(t161181, add(get(o_69270, NM(296), SITE(100053)), Value(0.5)), 1); })) && (({ double t161184 = ({ Value t161182 = get(o_69270, NM(103), SITE(100054)); (num(t161182) - num(get(self, NM(103), SITE(100055)))); }); (t161184 / ({ Value t161183 = get(self, NM(296), SITE(100056)); (num(t161183) - num(get(o_69270, NM(296), SITE(100057)))); })); }) < 9.0)));
}
// end 56963
Value w10887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69645 = c[0]; 
return Value(({ Value t162483 = ({ const Value t162477[] = {Value(({ double t162482 = ({ Value t162481 = ({ Value t162480 = add(i_69645, Value(0.15)); add(t162480, Value((0.7 * num(({ const Value t162478 = self; ({ const Value t162479[] = {Value(0.0), i_69645}; invoke(t162478, NM(140), SITE(101694), t162479, uint32_t(2)); }); }))))); }); (num(t162481) * G.G7_1909); }); (t162482 / G.STEP5_1904); }))}; call(G.round7_1911, undefined, t162477, uint32_t(1)); }); (num(t162483) * G.STEP5_1904); }));
}
// function 57033
Value w10907(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0]; const Value u_69732 = c.fn->held_()[1];   
return add(add(o_69725, u_69732), Value(0.2));
}
// function 57034
Value w10908(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0];   
return Value((num(o_69725) - 0.3));
}
// free4 57071
Value w10915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69782 = c[0]; Value b_69783 = c[1]; 
Value p_69784 = ({ const Value t162814 = self; ({ const Value t162815[] = {a2_69782}; invoke(t162814, NM(256), SITE(101893), t162815, uint32_t(1)); }); }); Value q2_69785 = ({ const Value t162816 = self; ({ const Value t162817[] = {b_69783}; invoke(t162816, NM(256), SITE(101894), t162817, uint32_t(1)); }); });
return (({ Value t162818 = get(p_69784, NM(221), SITE(101895)); equal(t162818, get(q2_69785, NM(221), SITE(101896))); }) ? p_69784 : null);
}
// function 57166
Value w10937(const Call& c) { (void)c;   const Value h4_69895 = c.fn->held_()[0]; Box* e_69900 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69901 = c[0]; 
return ({ const Value t162980[] = {add(q2_69901, Value((20.0 * num(e_69900->v))))}; call(h4_69895, undefined, t162980, uint32_t(1)); });
}
// g 57174
Value w10940(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69738 = c.fn->held_()[0]; Box* e_69909 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69903 = c.fn->held_()[2];  Value q2_69913 = c[0]; 
return ({ const Value t163005 = self; ({ const Value t163006[] = {add(Value(213.0), q2_69913), ({ double t163007 = (num(j_69738) * 8.0); add(Value(t163007), e_69909->v); }), ({ const Value t163008[] = {Value((num(({ const Value t163009[] = {Value(6.0)}; call(h4_69903, undefined, t163009, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163008, uint32_t(1)); })}; invoke(t163005, NM(140), SITE(101931), t163006, uint32_t(3)); }); });
}
// sittalk 57507
Value w11023(const Call& c) { Globals& G = *now_; (void)c;     Value t_70228 = c[0]; 
return made(SHAPE(1717), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t163539[] = {Value((num(t_70228) * 2.2))}; call(G.sin4_1932, undefined, t163539, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163540[] = {Value((num(t_70228) * 3.0))}; call(G.sin4_1932, undefined, t163540, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t163541[] = {Value((num(t_70228) * 2.0))}; call(G.sin4_1932, undefined, t163541, uint32_t(1)); }))))});
}
// lie 57511
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value t_70232 = c[0]; 
return made(SHAPE(1718), {Value(0.14), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t163545[] = {Value((num(t_70232) * 1.1))}; call(G.sin4_1932, undefined, t163545, uint32_t(1)); }))))});
}
// aim 57560
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value t_70265 = c[0]; 
return made(SHAPE(1728), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t163615[] = {Value((num(t_70265) * 3.0))}; call(G.sin4_1932, undefined, t163615, uint32_t(1)); }))))});
}
// shove 57567
Value w11056(const Call& c) { (void)c;     Value t_70270 = c[0]; 
return made(SHAPE(1731), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// palm 62741
Value w11261(const Call& c) { (void)c;     Value B14_70998 = c[0]; Value T6_70999 = c[1]; Value x_71000 = c[2]; Value h4_71001 = c[3]; Value t_71002 = c[4]; 
(void)({ const Value t165496 = B14_70998; ({ const Value t165497[] = {listed({listed({Value((num(x_71000) - 0.17)), Value(0.0)}), listed({Value((num(x_71000) - 0.02)), Value((num(h4_71001) * 0.5))}), listed({add(x_71000, Value(0.2)), h4_71001}), listed({add(x_71000, Value(0.36)), h4_71001}), listed({add(x_71000, Value(0.16)), Value((num(h4_71001) * 0.5))}), listed({add(x_71000, Value(0.15)), Value(0.0)})}), ({ const Value t165498 = T6_70999; ({ const Value t165499[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165498, NM(892), SITE(103102), t165499, uint32_t(1)); }); })}; invoke(t165496, NM(509), SITE(103103), t165497, uint32_t(2)); }); });
{ double e_71003 = 0.0;
for (; (e_71003 < 11.0); (e_71003 = (e_71003 + 1.0))) {
{
double s2_71004 = (truthy(double(i32(e_71003) & i32(1.0))) ? (-1.0) : 1.0); double f3_71005 = (std::floor((e_71003 / 2.0)) / 5.0); double l_71006 = (2.7 - (0.9 * std::fabs((f3_71005 - 0.4)))); double up6_71007 = (1.7 - (2.3 * f3_71005)); double d_71008 = ((1.15 + (0.5 * f3_71005)) + (0.05 * std::sin(({ double t165501 = (num(t_71002) * 1.3); (t165501 + e_71003); })))); Value p_71010 = Value(array());
{ double g_71013 = 0.0;
for (; (g_71013 < 6.0); (g_71013 = (g_71013 + 1.0))) {
(void)({ const Value t165503 = p_71010; ({ const Value t165504[] = {f11262((g_71013 / 5.0), 0.0, x_71000, s2_71004, l_71006, f3_71005, h4_71001, up6_71007, d_71008)}; invoke(t165503, NM(2), SITE(103104), t165504, uint32_t(1)); }); });
} }
{ double g_71014 = 4.0;
for (; (g_71014 > 0.0); (g_71014 = (g_71014 - 1.0))) {
(void)({ const Value t165506 = p_71010; ({ const Value t165507[] = {({ double t165508 = (g_71014 / 5.0); f11262(t165508, ((0.42 * std::sin(((g_71014 / 5.0) * M_PI))) + 0.08), x_71000, s2_71004, l_71006, f3_71005, h4_71001, up6_71007, d_71008); })}; invoke(t165506, NM(2), SITE(103105), t165507, uint32_t(1)); }); });
} }
(void)({ const Value t165509 = B14_70998; ({ const Value t165510[] = {p_71010, ({ const Value t165511 = T6_70999; ({ const Value t165512[] = {(truthy(Jmod(e_71003, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t165511, NM(892), SITE(103106), t165512, uint32_t(1)); }); }), Value(false)}; invoke(t165509, NM(509), SITE(103107), t165510, uint32_t(3)); }); });
}
} }
(void)({ const Value t165513 = B14_70998; ({ const Value t165514[] = {add(x_71000, Value(0.28)), Value((num(h4_71001) - 0.1)), Value(0.2), ({ const Value t165515 = T6_70999; ({ const Value t165516[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t165515, NM(892), SITE(103108), t165516, uint32_t(1)); }); })}; invoke(t165513, NM(349), SITE(103109), t165514, uint32_t(4)); }); });
return undefined;
}
// stone 70945
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72414 = c[0]; Value a2_72415 = c[1]; Value x_72416 = c[2]; Value y_72417 = c[3]; Value m3_72418 = c[4]; Value t_72419 = c[5]; Value line10_72420 = c[6]; 
Value P15_72421 = ({ const Value t171259[] = {K2_72414, a2_72415, x_72416, y_72417, m3_72418, line10_72420}; call(G.pen2_2236, undefined, t171259, uint32_t(6)); }); Value k_72422 = ({ const Value t171260 = get(a2_72415, NM(111), SITE(107822)); truthy(t171260) ? t171260 : Value(1.0); });
if (truthy(get(a2_72415, NM(66), SITE(107823)))) {
{
Value g_72423 = ({ const Value t171261 = get(K2_72414, NM(186), SITE(107824)); ({ const Value t171262[] = {x_72416, Value((num(y_72417) - (0.08 * num(m3_72418)))), Value(0.0), x_72416, Value((num(y_72417) - (0.08 * num(m3_72418)))), Value((0.9 * num(m3_72418)))}; invoke(t171261, NM(44), SITE(107825), t171262, uint32_t(6)); }); });
(void)({ const Value t171263 = g_72423; ({ const Value t171264[] = {Value(0.0), TX(11964)}; invoke(t171263, NM(45), SITE(107826), t171264, uint32_t(2)); }); });
(void)({ const Value t171265 = g_72423; ({ const Value t171266[] = {Value(1.0), TX(11965)}; invoke(t171265, NM(45), SITE(107827), t171266, uint32_t(2)); }); });
(void)({ const Value t171267 = g_72423; set(get(K2_72414, NM(186), SITE(107828)), NM(27), t171267, SITE(107829)); t171267; });
(void)({ const Value t171268 = get(K2_72414, NM(186), SITE(107830)); ({ const Value t171269[] = {Value((num(x_72416) - (0.9 * num(m3_72418)))), Value((num(y_72417) - num(m3_72418))), Value((1.8 * num(m3_72418))), Value((1.8 * num(m3_72418)))}; invoke(t171268, NM(46), SITE(107831), t171269, uint32_t(4)); }); });
}
}
(void)({ const Value t171270 = P15_72421; ({ const Value t171271[] = {listed({listed({Value(((-0.17) * num(k_72422))), Value(0.0)}), listed({Value(((-0.19) * num(k_72422))), Value(0.1)}), listed({Value(((-0.09) * num(k_72422))), Value(0.19)}), listed({Value((0.1 * num(k_72422))), Value(0.18)}), listed({Value((0.18 * num(k_72422))), Value(0.09)}), listed({Value((0.15 * num(k_72422))), Value(0.0)})}), (truthy(get(a2_72415, NM(66), SITE(107833))) ? TX(11966) : ({ const Value t171272[] = {({ const Value t171273 = get(a2_72415, NM(792), SITE(107832)); truthy(t171273) ? t171273 : TX(11967); })}; call(t_72419, undefined, t171272, uint32_t(1)); }))}; invoke(t171270, NM(509), SITE(107834), t171271, uint32_t(2)); }); });
return undefined;
}
// foldtable 71032
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72530 = c[0]; Value a2_72531 = c[1]; Value x_72532 = c[2]; Value y_72533 = c[3]; Value m3_72534 = c[4]; Value t_72535 = c[5]; Value line10_72536 = c[6]; 
Value P15_72537 = ({ const Value t171418[] = {K2_72530, a2_72531, x_72532, y_72533, m3_72534, line10_72536}; call(G.pen2_2236, undefined, t171418, uint32_t(6)); });
(void)({ const Value t171419 = P15_72537; ({ const Value t171420[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t171421[] = {TX(11993)}; call(t_72535, undefined, t171421, uint32_t(1)); })}; invoke(t171419, NM(488), SITE(107892), t171420, uint32_t(5)); }); });
(void)({ const Value t171422 = P15_72537; ({ const Value t171423[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171424[] = {TX(855)}; call(t_72535, undefined, t171424, uint32_t(1)); })}; invoke(t171422, NM(49), SITE(107893), t171423, uint32_t(2)); }); });
(void)({ const Value t171425 = P15_72537; ({ const Value t171426[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t171427[] = {TX(855)}; call(t_72535, undefined, t171427, uint32_t(1)); })}; invoke(t171425, NM(49), SITE(107894), t171426, uint32_t(2)); }); });
for (Walk t171428(listed({listed({Value((-0.3)), TX(11991), Value(0.07)}), listed({Value((-0.08)), TX(891), Value(0.12)}), listed({Value(0.16), TX(654), Value(0.16)})})); t171428.next();) { const Value t171429 = listOf(t171428.now()); Value u_72538 = element(t171429, 0.0); Value q2_72539 = element(t171429, 1.0); Value h4_72540 = element(t171429, 2.0);
(void)({ const Value t171430 = P15_72537; ({ const Value t171431[] = {u_72538, Value(0.7), Value(0.11), h4_72540, ({ const Value t171432[] = {q2_72539}; call(t_72535, undefined, t171432, uint32_t(1)); })}; invoke(t171430, NM(488), SITE(107895), t171431, uint32_t(5)); }); });
}
return undefined;
}
// handcart 71190
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72778 = c[0]; Value a2_72779 = c[1]; Value x_72780 = c[2]; Value y_72781 = c[3]; Value m3_72782 = c[4]; Value t_72783 = c[5]; Value line10_72784 = c[6]; 
Value P15_72785 = ({ const Value t171712[] = {K2_72778, a2_72779, x_72780, y_72781, m3_72782, line10_72784}; call(G.pen2_2236, undefined, t171712, uint32_t(6)); });
(void)({ const Value t171713 = P15_72785; ({ const Value t171714[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t171715[] = {TX(1162)}; call(t_72783, undefined, t171715, uint32_t(1)); }), Value(0.045)}; invoke(t171713, NM(49), SITE(108019), t171714, uint32_t(3)); }); });
(void)({ const Value t171716[] = {P15_72785, t_72783, Value((-0.08)), Value(0.12)}; call(G.wheel3_2237, undefined, t171716, uint32_t(4)); });
{ double i_72786 = 0.0;
for (; ({ double t171719 = i_72786; less(Value(t171719), ({ const Value t171718 = get(a2_72779, NM(126), SITE(108020)); truthy(t171718) ? t171718 : Value(3.0); }), 0); }); (i_72786 = (i_72786 + 1.0))) {
(void)({ const Value t171720 = P15_72785; ({ const Value t171721[] = {Value(((-0.08) + (i_72786 * 0.02))), Value((0.1 + (i_72786 * 0.31))), Value(0.4), Value(0.3), ({ const Value t171722[] = {({ Value t171723 = listed({TX(889), TX(514), TX(12004)}); element(t171723, Jmod(i_72786, 3.0)); })}; call(t_72783, undefined, t171722, uint32_t(1)); })}; invoke(t171720, NM(488), SITE(108021), t171721, uint32_t(5)); }); });
} }
return undefined;
}
// dust 71235
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72809 = c[0]; Value a2_72810 = c[1]; Value x_72811 = c[2]; Value y_72812 = c[3]; Value m3_72813 = c[4]; Value t_72814 = c[5]; 
Value P15_72815 = ({ const Value t171797[] = {K2_72809, a2_72810, x_72811, y_72812, m3_72813}; call(G.pen2_2236, undefined, t171797, uint32_t(5)); }); double al_72816 = (1.0 - num(({ const Value t171798[] = {Value(({ Value t171800 = get(a2_72810, NM(174), SITE(108070)); (num(t171800) / num(({ const Value t171799 = get(a2_72810, NM(159), SITE(108071)); truthy(t171799) ? t171799 : Value(1.6); }))); }))}; call(G.clamp8_2218, undefined, t171798, uint32_t(1)); })));
(void)({ const Value t171801 = get(K2_72809, NM(186), SITE(108072)); invoke(t171801, NM(35), SITE(108073), nullptr, uint32_t(0)); });
{ double i_72817 = 0.0;
for (; (i_72817 < 7.0); (i_72817 = (i_72817 + 1.0))) {
{
(void)({ const double t171803 = (0.34 * al_72816); set(get(K2_72809, NM(186), SITE(108074)), NM(30), Value(t171803), SITE(108075)); t171803; });
(void)({ const Value t171804 = P15_72815; ({ const Value t171805[] = {Value(({ double t171808 = ({ double t171806 = ((i_72817 - 3.0) * 0.22); (t171806 * (1.0 + (num(get(a2_72810, NM(174), SITE(108076))) * 0.5))); }); (t171808 + (0.06 * std::sin(({ double t171807 = (num(get(K2_72809, NM(507), SITE(108077))) * 20.0); (t171807 + i_72817); })))); })), Value(({ double t171809 = (0.16 + (0.12 * Jmod(i_72817, 3.0))); (t171809 + (num(get(a2_72810, NM(174), SITE(108078))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72810, NM(174), SITE(108079)))))), ({ const Value t171810[] = {TX(12006)}; call(t_72814, undefined, t171810, uint32_t(1)); }), Value(false)}; invoke(t171804, NM(349), SITE(108080), t171805, uint32_t(5)); }); });
}
} }
(void)({ const Value t171811 = get(K2_72809, NM(186), SITE(108081)); invoke(t171811, NM(40), SITE(108082), nullptr, uint32_t(0)); });
return undefined;
}
// flash 71253
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72826 = c[0]; Value a2_72827 = c[1]; Value x_72828 = c[2]; Value y_72829 = c[3]; Value m3_72830 = c[4]; 
double u_72831 = ({ Value t171823 = get(a2_72827, NM(174), SITE(108092)); Jmod(num(t171823), num(({ const Value t171822 = get(a2_72827, NM(529), SITE(108093)); truthy(t171822) ? t171822 : Value(1.1); }))); });
if ((u_72831 < 0.09)) {
{
Value P15_72832 = ({ const Value t171824[] = {K2_72826, a2_72827, x_72828, y_72829, m3_72830}; call(G.pen2_2236, undefined, t171824, uint32_t(5)); });
(void)({ const Value t171825 = P15_72832; ({ const Value t171826[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171827 = K2_72826; ({ const Value t171828[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171827, NM(479), SITE(108094), t171828, uint32_t(2)); }); }), Value(false)}; invoke(t171825, NM(349), SITE(108095), t171826, uint32_t(5)); }); });
}
}
return undefined;
}
// field 72899
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2510;
}
// hubclock 72950
Value w11854(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2477;
}
// twisters 75610
Value w12027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74267 = c[0]; Value o_74268 = c[1]; 
Value q2_74269 = get(self, NM(3201), SITE(110521));
bool on14_74270 = less(get(o_74268, NM(1466), SITE(110522)), Value(0.4), 1); Value r4_74271 = get(self, NM(1391), SITE(110523));
if (!truthy(q2_74269)) {
{
if (truthy(({ const Value t175235 = ({ const bool t175230 = !on14_74270; t175230 ? Value(t175230) : get(o_74268, NM(695), SITE(110524)); }); truthy(t175235) ? t175235 : Value((({ const Value t175231 = self; const Value t175233 = get(t175231, NM(3202), SITE(110525)); const double t175234 = (num(t175233) - num(dt_74267)); set(t175231, NM(3202), Value(t175234), SITE(110526)); t175234; }) > 0.0)); }))) {
return undefined;
}
bool near14_74275 = less(call(r4_74271, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_74276 = (near14_74275 ? ({ double t175236 = (210.0 + (160.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))); (t175236 + (3.0 * num(get(self, NM(296), SITE(110527))))); }) : ({ double t175237 = (480.0 + (700.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))); (t175237 + (5.0 * num(get(self, NM(296), SITE(110528))))); }));
(void)(q2_74269 = ({ const Value t175240 = made(SHAPE(1854), {Value(0.0), Value(z_74276), ({ Value t175239 = ({ Value t175238 = get(self, NM(103), SITE(110529)); add(t175238, Value(((0.14 + (0.16 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))) * z_74276))); }); add(t175239, Value((num(get(self, NM(296), SITE(110530))) * 1.5))); }), Value((near14_74275 ? (9.0 + (9.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_74271, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_74271, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_74271, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3201), t175240, SITE(110531)); t175240; }));
}
}
(void)({ const Value t175241 = q2_74269; const Value t175243 = get(t175241, NM(174), SITE(110532)); const Value t175244 = add(t175243, dt_74267); set(t175241, NM(174), t175244, SITE(110533)); t175244; });
double back6_74272 = ({ Value t175245 = get(self, NM(103), SITE(110534)); (num(t175245) - num(get(q2_74269, NM(481), SITE(110535)))); });
if ((((!on14_74270 || (back6_74272 > (num(get(q2_74269, NM(522), SITE(110536))) * 0.75))) || (back6_74272 < ((-num(get(q2_74269, NM(522), SITE(110537)))) * 1.6))) && (({ Value t175246 = get(q2_74269, NM(1093), SITE(110538)); (num(t175246) - num(get(q2_74269, NM(174), SITE(110539)))); }) > 9.0))) {
(void)({ Value t175248 = q2_74269; ({ const Value t175247 = add(get(q2_74269, NM(174), SITE(110540)), Value(9.0)); set(t175248, NM(1093), t175247, SITE(110541)); t175247; }); });
}
Value n3_74273 = ({ const Value t175249[] = {get(self, NM(516), SITE(110542)), Value(121.0), ({ double t175250 = (num(get(q2_74269, NM(174), SITE(110543))) / 14.0); add(Value(t175250), get(q2_74269, NM(516), SITE(110544))); })}; call(G.noise_269, undefined, t175249, uint32_t(3)); }); Value n22_74274 = ({ const Value t175251[] = {get(self, NM(516), SITE(110545)), Value(122.0), ({ double t175252 = (num(get(q2_74269, NM(174), SITE(110546))) / 9.0); add(Value(t175252), get(q2_74269, NM(516), SITE(110547))); })}; call(G.noise_269, undefined, t175251, uint32_t(3)); });
(void)({ const Value t175253 = q2_74269; const Value t175255 = get(t175253, NM(481), SITE(110548)); const Value t175256 = add(t175255, Value((num(({ double t175264 = ({ double t175258 = ({ double t175257 = (num(get(self, NM(296), SITE(110549))) * 0.85); (t175257 + (4.0 * num(get(q2_74269, NM(370), SITE(110550))))); }); (t175258 + (9.0 * num(n3_74273))); }); add(Value(t175264), ({ const Value t175259[] = {Value((({ double t175263 = ({ Value t175262 = ({ Value t175261 = get(self, NM(103), SITE(110551)); add(t175261, Value(({ Value t175260 = get(q2_74269, NM(522), SITE(110552)); (num(t175260) * (0.1 + (0.2 * num(n22_74274)))); }))); }); (num(t175262) - num(get(q2_74269, NM(481), SITE(110553)))); }); (t175263 / num(get(q2_74269, NM(522), SITE(110554)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110555)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110556))))))}; call(G.clamp4_264, undefined, t175259, uint32_t(3)); })); })) * num(dt_74267)))); set(t175253, NM(481), t175256, SITE(110557)); t175256; });
(void)({ Value t175268 = q2_74269; ({ const Value t175267 = ({ const Value t175265[] = {({ Value t175266 = get(q2_74269, NM(522), SITE(110558)); add(t175266, Value(((7.0 * num(n22_74274)) * num(dt_74267)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t175265, uint32_t(3)); }); set(t175268, NM(522), t175267, SITE(110559)); t175267; }); });
(void)({ Value t175273 = q2_74269; ({ const double t175272 = ({ Value t175271 = ({ const Value t175269[] = {get(q2_74269, NM(174), SITE(110560)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t175269, uint32_t(3)); }); (num(t175271) * (1.0 - num(({ const Value t175270[] = {get(q2_74269, NM(174), SITE(110561)), Value((num(get(q2_74269, NM(1093), SITE(110562))) - 9.0)), get(q2_74269, NM(1093), SITE(110563))}; call(G.ease_267, undefined, t175270, uint32_t(3)); })))); }); set(t175273, NM(125), Value(t175272), SITE(110564)); t175272; }); });
(void)({ Value t175276 = q2_74269; ({ const Value t175275 = ({ const Value t175274[] = {get(q2_74269, NM(174), SITE(110565)), Value((num(get(q2_74269, NM(1093), SITE(110566))) - 26.0)), Value((num(get(q2_74269, NM(1093), SITE(110567))) - 4.0))}; call(G.ease_267, undefined, t175274, uint32_t(3)); }); set(t175276, NM(162), t175275, SITE(110568)); t175275; }); });
(void)({ Value t175285 = q2_74269; ({ const Value t175284 = ({ Value t175283 = ({ const Value t175277 = get(q2_74269, NM(1966), SITE(110569)); truthy(t175277) ? t175277 : Value(0.0); }); add(t175283, Value(({ double t175282 = ({ double t175281 = ({ double t175279 = (num(n3_74273) * 0.9); (t175279 + ({ double t175278 = (0.5 * num(get(q2_74269, NM(370), SITE(110570)))); (t175278 * num(get(q2_74269, NM(245), SITE(110571)))); })); }); (t175281 - num(({ const Value t175280 = get(q2_74269, NM(1966), SITE(110572)); truthy(t175280) ? t175280 : Value(0.0); }))); }); (t175282 * (1.0 - std::exp(((-num(dt_74267)) / 3.0)))); }))); }); set(t175285, NM(1966), t175284, SITE(110573)); t175284; }); });
if (({ Value t175286 = get(q2_74269, NM(174), SITE(110574)); less(t175286, get(q2_74269, NM(1093), SITE(110575)), 1); })) {
{
(void)({ const Value t175287 = null; set(self, NM(3201), t175287, SITE(110576)); t175287; });
(void)({ const double t175288 = (9.0 + (26.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))); set(self, NM(3202), Value(t175288), SITE(110577)); t175288; });
}
}
return undefined;
}
// function 78101
Value w12234(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75874 = c.fn->held_()[0]; const Value R6_75872 = c.fn->held_()[1]; const Value s2_75871 = c.fn->held_()[2];   
(void)({ const Value t178861 = p2_75874; ({ const Value t178862[] = {Value(0.0), Value(0.0), R6_75872, (truthy(get(s2_75871, NM(1398), SITE(113482))) ? ({ const Value t178863 = p2_75874; ({ const Value t178864[] = {Value((-num(R6_75872))), R6_75872, R6_75872, Value((-num(R6_75872))), listed({Value(0.0), TX(12081)}), listed({Value(0.45), TX(4354)}), listed({Value(1.0), TX(12082)})}; invoke(t178863, NM(127), SITE(113480), t178864, uint32_t(7)); }); }) : ({ const Value t178865 = p2_75874; ({ const Value t178866[] = {Value((-num(R6_75872))), R6_75872, R6_75872, Value((-num(R6_75872))), listed({Value(0.0), TX(12083)}), listed({Value(0.5), TX(12084)}), listed({Value(1.0), TX(12085)})}; invoke(t178865, NM(127), SITE(113481), t178866, uint32_t(7)); }); }))}; invoke(t178861, NM(171), SITE(113483), t178862, uint32_t(4)); }); });
(void)({ const Value t178867 = p2_75874; ({ const Value t178868[] = {Value(0.0), Value(0.0), Value((num(R6_75872) * 0.62)), TX(1843)}; invoke(t178867, NM(171), SITE(113484), t178868, uint32_t(4)); }); });
if (!truthy(get(s2_75871, NM(1398), SITE(113485)))) {
for (Walk t178869(listed({Value(0.72), Value(0.8), Value(0.9)})); t178869.next();) { Value q2_75875 = t178869.now();
(void)({ const Value t178870 = p2_75874; ({ const Value t178871[] = {Value(0.0), Value(0.0), Value((num(R6_75872) * num(q2_75875))), Value(0.0), Value(G.TAU29_2421), TX(12086), Value(0.003)}; invoke(t178870, NM(275), SITE(113486), t178871, uint32_t(7)); }); });
}
} else {
{ double n3_75876 = 0.0;
for (; (n3_75876 < 10.0); (n3_75876 = (n3_75876 + 1.0))) {
(void)({ const Value t178873 = p2_75874; ({ const Value t178874[] = {Value(((std::cos(((({ double t178875 = n3_75876; (t178875 * G.TAU29_2421); }) / 10.0) + 0.3)) * num(R6_75872)) * 0.82)), Value(((std::sin(((({ double t178876 = n3_75876; (t178876 * G.TAU29_2421); }) / 10.0) + 0.3)) * num(R6_75872)) * 0.82)), Value(0.006), TX(12087), Value(0.0)}; invoke(t178873, NM(171), SITE(113487), t178874, uint32_t(5)); }); });
} }
}
return undefined;
}
// fires 78141
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75888 = c[0]; 
Value i_75889 = ({ const Value t178914[] = {place9_75888}; call(G.engineOf_128, undefined, t178914, uint32_t(1)); });
if (truthy(element(G.OWN5_2447, i_75889))) {
return element(G.OWN5_2447, i_75889);
}
const Value t178916 = listOf(({ const Value t178915 = element(G.ENGINES_2445, i_75889); truthy(t178915) ? t178915 : listed({Value(4.0), TX(1828)}); })); Value n3_75890 = element(t178916, 0.0); Value k_75891 = element(t178916, 1.0);
return ({ const Value t178918 = ({ Value t178917 = G.FIRES_2446; element(t178917, add(k_75891, n3_75890)); }); truthy(t178918) ? t178918 : TX(2); });
}
// function 78694
Value w12305(const Call& c) { (void)c;   Box* s2_76105 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_76105->v = Value(Jmod((num(s2_76105->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// constructor 79705
Value w12396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180138 = Value(array()); set(self, NM(117), t180138, SITE(114129)); t180138; });
(void)({ const Value t180139 = null; set(self, NM(174), t180139, SITE(114130)); t180139; });
(void)({ const Value t180140 = construct(global(NM(653), SITE(114131)), nullptr, uint32_t(0)); set(self, NM(3025), t180140, SITE(114132)); t180140; });
(void)({ const double t180141 = 0.0; set(self, NM(126), Value(t180141), SITE(114133)); t180141; });
(void)({ const Value t180143 = ({ const Value t180142[] = {Value(5370791.0)}; call(G.dice4_2546, undefined, t180142, uint32_t(1)); }); set(self, NM(1391), t180143, SITE(114134)); t180143; });
return self;
}
// function 81743
Value w12506(const Call& c) { (void)c;     Value i_77052 = c[0]; 
return Value((((!equal(get(i_77052, NM(603), SITE(115040)), TX(1986)) && !equal(get(i_77052, NM(603), SITE(115041)), TX(1989))) && !equal(get(i_77052, NM(603), SITE(115042)), TX(1998))) && !equal(get(i_77052, NM(603), SITE(115043)), TX(1990))));
}
// topOf 82102
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value l_77325 = c[0]; 
Value y_77326 = ({ const Value t182004 = G.TOPS3_2682; ({ const Value t182005[] = {l_77325}; invoke(t182004, NM(75), SITE(115356), t182005, uint32_t(1)); }); });
if (({ Value t182006 = y_77326; equal(t182006, ({ 0.0; undefined; })); })) {
{
(void)(y_77326 = Value(1.0));
for (Walk t182007(({ const Value t182008 = get(l_77325, NM(51), SITE(115357)); truthy(t182008) ? t182008 : Value(array()); })); t182007.next();) { Value q2_77327 = t182007.now();
if (less(lengthOf(q2_77327, SITE(115358)), Value(5.0), 1)) {
{ double i_77328 = 0.0;
for (; ({ double t182010 = i_77328; less(Value(t182010), lengthOf(q2_77327, SITE(115359)), 0); }); (i_77328 = (i_77328 + 1.0))) {
{
Value a2_77329 = element(q2_77327, i_77328); Value b_77330 = element(q2_77327, ({ double t182011 = (i_77328 + 1.0); Jmod(t182011, num(lengthOf(q2_77327, SITE(115360)))); }));
if (({ bool t182012 = less(element(a2_77329, 0.0), Value(0.0), 2); !(t182012 == less(element(b_77330, 0.0), Value(0.0), 2)); })) {
{
Value v_77331 = ({ Value t182017 = element(a2_77329, 1.0); add(t182017, Value(({ double t182016 = ({ double t182014 = ({ Value t182013 = element(b_77330, 1.0); (num(t182013) - num(element(a2_77329, 1.0))); }); (t182014 * (0.0 - num(element(a2_77329, 0.0)))); }); (t182016 / ({ Value t182015 = element(b_77330, 0.0); (num(t182015) - num(element(a2_77329, 0.0))); })); }))); });
if (less(v_77331, Value(0.1), 1)) {
(void)(y_77326 = Value(Jmin(num(y_77326), num(v_77331))));
}
}
}
}
} }
}
}
(void)({ const Value t182018 = G.TOPS3_2682; ({ const Value t182019[] = {l_77325, (y_77326 = (less(y_77326, Value(1.0), 0) ? add(y_77326, Value(0.015)) : Value(0.42)))}; invoke(t182018, NM(76), SITE(115361), t182019, uint32_t(2)); }); });
}
}
return y_77326;
}
// function 82125
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77344 = c[0]; 
return ({ const Value t182030[] = {s2_77344, Value((0.29 + (0.09 * num(({ const Value t182031[] = {s2_77344, Value(9.0)}; call(G.hash_268, undefined, t182031, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2666, undefined, t182030, uint32_t(3)); });
}
// function 82151
Value w12556(const Call& c) { (void)c;   const Value w_77356 = c.fn->held_()[0];  Value a3_77363 = c[0]; Value b_77364 = c[1]; 
return ({ const Value t182122 = get(w_77356, NM(1515), SITE(115421)); ({ const Value t182123[] = {a3_77363, b_77364}; invoke(t182122, NM(3008), SITE(115422), t182123, uint32_t(2)); }); });
}
// kit2 87214
Value w12575(const Call& c) { (void)c;     Value K2_77481 = c[0]; Value T6_77482 = c[1]; Value o_77483 = c[2]; 
return ({ const Value t182331 = global(NM(50), SITE(115541)); ({ const Value t182332[] = {f419(K2_77481, T6_77482, o_77483), made(SHAPE(508), {K2_77481})}; invoke(t182331, NM(55), SITE(115542), t182332, uint32_t(2)); }); });
}
// has 88578
Value w12725(const Call& c) { (void)c;     Value R6_78393 = c[0]; 
return get(R6_78393, NM(3289), SITE(116975));
}
// larchwood 88792
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78472 = c[0]; 
double y_78473 = Jmod((Jmod(num(doy_78472), 365.0) + 365.0), 365.0); Value k_78474 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78475 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78476 = ({ const Value t184863 = k_78474; ({ const Value t184864[] = {Value(function(w12750, "", 2, {Value(y_78473), k_78474}, 2))}; invoke(t184863, NM(686), SITE(117091), t184864, uint32_t(1)); }); });
return ({ const Value t184865[] = {element(c2_78475, element(element(k_78474, i_78476), 1.0)), element(c2_78475, element(element(k_78474, add(i_78476, Value(1.0))), 1.0)), Value(({ double t184867 = (y_78473 - num(element(element(k_78474, i_78476), 0.0))); (t184867 / ({ Value t184866 = element(element(k_78474, add(i_78476, Value(1.0))), 0.0); (num(t184866) - num(element(element(k_78474, i_78476), 0.0))); })); }))}; call(G.between3_2805, undefined, t184865, uint32_t(3)); });
}
// species 89017
Value w12759(const Call& c) { (void)c;     Value r4_78495 = c[0]; Value d_78496 = c[1]; Value H7_78497 = c[2]; 
return (less(H7_78497, Value(1650.0), 1) ? (less(r4_78495, Value(0.2), 0) ? listed({TX(1985), Value(6.0), Value(13.0)}) : (less(r4_78495, Value(0.4), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(3.2)}))) : (less(r4_78495, Value(0.5), 0) ? listed({TX(499), Value(10.0), Value(22.0)}) : (less(r4_78495, Value(0.7), 0) ? listed({TX(1985), Value(10.0), Value(20.0)}) : listed({TX(504), Value(0.8), Value(3.0)}))));
}
// bathing 89197
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78606 = c[0]; Value q2_78607 = c[1]; Value T6_78608 = c[2]; 
if ((!less(get(get(K2_78606, NM(504), SITE(117237)), NM(608), SITE(117238)), Value(20.0), 1) || !truthy(({ const Value t185076[] = {K2_78606}; call(G.out4_2813, undefined, t185076, uint32_t(1)); })))) {
return undefined;
}
Value P15_78609 = f419(K2_78606, T6_78608, undefined);
(void)({ const Value t185077 = P15_78609; ({ const Value t185078[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t185077, NM(488), SITE(117239), t185078, uint32_t(5)); }); });
{ double e_78610 = 0.0;
for (; (e_78610 < 4.0); (e_78610 = (e_78610 + 1.0))) {
{
(void)({ const Value t185080 = P15_78609; ({ const Value t185081[] = {Value(((-4.6) + (e_78610 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t185082 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t185082, e_78610); }), Value(false)}; invoke(t185080, NM(488), SITE(117240), t185081, uint32_t(6)); }); });
if (less(({ const Value t185083 = T6_78608; ({ const Value t185084[] = {Value(e_78610)}; invoke(t185083, NM(61), SITE(117241), t185084, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78611 = (truthy(double(i32(e_78610) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78612 = ((-3.6) + (e_78610 * 2.2)); Value col_78613 = ({ Value t185085 = listed({TX(11737), TX(12462), TX(12463), TX(12464)}); element(t185085, e_78610); });
(void)({ const Value t185086 = K2_78606; ({ const Value t185087[] = {add(get(q2_78607, NM(103), SITE(117242)), Value(a2_78612)), get(q2_78607, NM(522), SITE(117243)), ({ Obj* t185088 = object(6); copyInto(t185088, ({ const Value t185089 = K2_78606; ({ const Value t185090[] = {({ Value t185091 = get(q2_78607, NM(532), SITE(117244)); add(t185091, Value(e_78610)); })}; invoke(t185089, NM(578), SITE(117245), t185090, uint32_t(1)); }); })); t185088->put(NM(361), TX(1324)); t185088->put(NM(588), (truthy(Jmod(e_78610, 3.0)) ? col_78613 : TX(374))); t185088->put(NM(258), TX(374)); t185088->put(NM(284), TX(374)); t185088->put(NM(370), Value(d_78611)); Value{t185088}; })}; invoke(t185086, NM(579), SITE(117246), t185087, uint32_t(3)); }); });
if ((Jmod(e_78610, 3.0) == 0.0)) {
(void)({ const Value t185092 = P15_78609; ({ const Value t185093[] = {Value(Jmin((a2_78612 - (d_78611 * 0.11)), (a2_78612 + (d_78611 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t185094 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t185094, e_78610); }), Value(false)}; invoke(t185092, NM(488), SITE(117247), t185093, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185095[] = {P15_78609, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2817, undefined, t185095, uint32_t(5)); });
return undefined;
}
// oldstation 90703
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79193 = c[0]; Value i_79194 = c[1]; Value T6_79195 = c[2]; 
const Value t186316 = T6_79195; needObject(t186316); Value r4_79196 = get(t186316, NM(61), SITE(117926)); double dir_79197 = (less(({ const Value t186317[] = {Value(1.0)}; call(r4_79196, undefined, t186317, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79198 = ({ const Value t186318[] = {K2_79193, get(T6_79195, NM(481), SITE(117927)), add(get(T6_79195, NM(8), SITE(117928)), Value(1.0)), get(T6_79195, NM(302), SITE(117929)), get(T6_79195, NM(49), SITE(117930)), Value(dir_79197)}; call(G.pen4_2849, undefined, t186318, uint32_t(6)); }); Value mat5_79199 = ({ const Value t186319[] = {K2_79193}; call(G.near5_2847, undefined, t186319, uint32_t(1)); }); Value wall6_79200 = ({ const Value t186320[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_79199, undefined, t186320, uint32_t(1)); }); Value rust2_79201 = ({ const Value t186321[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_79199, undefined, t186321, uint32_t(1)); }); Value dark5_79202 = ({ const Value t186322[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_79199, undefined, t186322, uint32_t(1)); }); const Value t186323 = K2_79193; needObject(t186323); Value c2_79203 = get(t186323, NM(186), SITE(117931));
(void)({ const double t186324 = 1.0; set(c2_79203, NM(290), Value(t186324), SITE(117932)); t186324; });
(void)({ const Value t186325 = P15_79198; ({ const Value t186326[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_79200}; invoke(t186325, NM(488), SITE(117933), t186326, uint32_t(5)); }); });
(void)({ const Value t186327 = P15_79198; ({ const Value t186328[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t186329[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_79199, undefined, t186329, uint32_t(1)); })}; invoke(t186327, NM(487), SITE(117934), t186328, uint32_t(2)); }); });
(void)({ const Value t186330 = P15_79198; ({ const Value t186331[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_79202}; invoke(t186330, NM(488), SITE(117935), t186331, uint32_t(5)); }); });
(void)({ const Value t186332 = P15_79198; ({ const Value t186333[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_79202}; invoke(t186332, NM(488), SITE(117936), t186333, uint32_t(5)); }); });
(void)({ const Value t186334 = P15_79198; ({ const Value t186335[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t186336[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_79199, undefined, t186336, uint32_t(1)); }), Value(1.6)}; invoke(t186334, NM(210), SITE(117937), t186335, uint32_t(3)); }); });
(void)({ const Value t186337 = P15_79198; ({ const Value t186338[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_79202}; invoke(t186337, NM(488), SITE(117938), t186338, uint32_t(5)); }); });
if (less(get(T6_79195, NM(302), SITE(117939)), Value(3.4), 1)) {
{
(void)({ const Value t186339 = P15_79198; ({ const Value t186340[] = {TX(518), Value(6.2), Value(3.35), Value(0.72), ({ const Value t186341 = K2_79193; ({ const Value t186342[] = {G.WHITE11_2842, Value(0.42)}; invoke(t186341, NM(479), SITE(117940), t186342, uint32_t(2)); }); })}; invoke(t186339, NM(39), SITE(117941), t186340, uint32_t(5)); }); });
(void)({ const Value t186343 = P15_79198; ({ const Value t186344[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t186345 = K2_79193; ({ const Value t186346[] = {G.BLACK9_2844, Value(0.35)}; invoke(t186345, NM(479), SITE(117942), t186346, uint32_t(2)); }); }), Value(0.8)}; invoke(t186343, NM(210), SITE(117943), t186344, uint32_t(3)); }); });
}
}
(void)({ const Value t186347 = P15_79198; ({ const Value t186348[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_79201}; invoke(t186347, NM(487), SITE(117944), t186348, uint32_t(2)); }); });
(void)({ const Value t186349 = P15_79198; ({ const Value t186350[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t186351[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79199, undefined, t186351, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_79195, NM(302), SITE(117945))))))}; invoke(t186349, NM(210), SITE(117946), t186350, uint32_t(3)); }); });
for (Walk t186352(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t186352.next();) { const Value t186353 = listOf(t186352.now()); Value a2_79205 = element(t186353, 0.0); Value col_79206 = element(t186353, 1.0);
{
(void)({ const Value t186354 = P15_79198; ({ const Value t186355[] = {Value((num(a2_79205) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t186356[] = {col_79206}; call(mat5_79199, undefined, t186356, uint32_t(1)); })}; invoke(t186354, NM(488), SITE(117947), t186355, uint32_t(5)); }); });
(void)({ const Value t186357 = P15_79198; ({ const Value t186358[] = {Value((num(a2_79205) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t186359[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_79199, undefined, t186359, uint32_t(1)); })}; invoke(t186357, NM(488), SITE(117948), t186358, uint32_t(5)); }); });
(void)({ const Value t186360 = P15_79198; ({ const Value t186361[] = {a2_79205, Value(2.22), Value(0.28), ({ const Value t186362[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_79199, undefined, t186362, uint32_t(1)); }), Value(true)}; invoke(t186360, NM(349), SITE(117949), t186361, uint32_t(5)); }); });
(void)({ const Value t186363 = P15_79198; ({ const Value t186364[] = {listed({listed({listed({add(a2_79205, Value(0.3)), Value(1.3)}), listed({add(a2_79205, Value(0.62)), Value(0.8)}), listed({add(a2_79205, Value(0.5)), Value(0.25)})})}), dark5_79202, Value(1.0)}; invoke(t186363, NM(210), SITE(117950), t186364, uint32_t(3)); }); });
}
}
Value Q6_79204 = ({ const Value t186365[] = {K2_79193, ({ const Value t186366 = P15_79198; ({ const Value t186367[] = {Value((-13.5))}; invoke(t186366, NM(481), SITE(117951), t186367, uint32_t(1)); }); }), ({ const Value t186368 = P15_79198; ({ const Value t186369[] = {Value(0.0)}; invoke(t186368, NM(485), SITE(117952), t186369, uint32_t(1)); }); }), get(T6_79195, NM(302), SITE(117953)), get(T6_79195, NM(49), SITE(117954)), Value(dir_79197)}; call(G.pen4_2849, undefined, t186365, uint32_t(6)); });
(void)({ const Value t186370 = Q6_79204; ({ const Value t186371[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_79201}; invoke(t186370, NM(487), SITE(117955), t186371, uint32_t(2)); }); });
(void)({ const Value t186372 = Q6_79204; ({ const Value t186373[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_79202}; invoke(t186372, NM(487), SITE(117956), t186373, uint32_t(2)); }); });
(void)({ const Value t186374 = Q6_79204; ({ const Value t186375[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186376[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79199, undefined, t186376, uint32_t(1)); })}; invoke(t186374, NM(488), SITE(117957), t186375, uint32_t(5)); }); });
(void)({ const Value t186377 = Q6_79204; ({ const Value t186378[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186379[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79199, undefined, t186379, uint32_t(1)); })}; invoke(t186377, NM(488), SITE(117958), t186378, uint32_t(5)); }); });
(void)({ const Value t186380 = P15_79198; ({ const Value t186381[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t186382[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79199, undefined, t186382, uint32_t(1)); })}; invoke(t186380, NM(488), SITE(117959), t186381, uint32_t(5)); }); });
(void)({ const Value t186383 = P15_79198; ({ const Value t186384[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t186385[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_79199, undefined, t186385, uint32_t(1)); })}; invoke(t186383, NM(487), SITE(117960), t186384, uint32_t(2)); }); });
return undefined;
}
// function 91088
Value w12944(const Call& c) { (void)c;   const Value P15_79405 = c.fn->held_()[0]; const Value K2_79397 = c.fn->held_()[1]; const Value L5_79402 = c.fn->held_()[2];  Value d_79415 = c[0]; Value share9_79416 = c[1]; 
return ({ const Value t187214 = P15_79405; ({ const Value t187215[] = {(less(d_79415, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t187216 = K2_79397; ({ const Value t187217[] = {({ const Value t187218 = get(K2_79397, NM(207), SITE(118454)); ({ const Value t187219[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187218, NM(193), SITE(118455), t187219, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_79402, NM(501), SITE(118456)))))) * num(share9_79416)))}; invoke(t187216, NM(479), SITE(118457), t187217, uint32_t(2)); }); }), Value(false)}; invoke(t187214, NM(487), SITE(118458), t187215, uint32_t(3)); }); });
}
// species 92872
Value w13113(const Call& c) { (void)c;     Value r4_80168 = c[0]; 
return (less(r4_80168, Value(0.4), 0) ? listed({TX(12811), Value(7.0), Value(13.0)}) : (less(r4_80168, Value(0.7), 0) ? listed({TX(12812), Value(4.0), Value(7.0)}) : (less(r4_80168, Value(0.9), 0) ? listed({TX(12810), Value(5.0), Value(9.0)}) : listed({TX(12634), Value(0.8), Value(1.5)}))));
}
// rooted 93771
Value w13158(const Call& c) { (void)c;     Value K2_80310 = c[0]; Value i_80311 = c[1]; Value draw5_80312 = c[2]; 
const Value t189106 = K2_80310; needObject(t189106); Value c2_80313 = get(t189106, NM(186), SITE(119677)); double z_80314 = Jmax(53.0, (num(get(i_80311, NM(522), SITE(119678))) - 3.0));
(void)({ const Value t189107 = c2_80313; invoke(t189107, NM(35), SITE(119679), nullptr, uint32_t(0)); });
(void)({ const Value t189108 = c2_80313; invoke(t189108, NM(119), SITE(119680), nullptr, uint32_t(0)); });
(void)({ const Value t189109 = c2_80313; ({ const Value t189110[] = {Value((num(get(get(K2_80310, NM(488), SITE(119681)), NM(7), SITE(119682))) - 60.0)), Value((num(get(get(K2_80310, NM(488), SITE(119683)), NM(8), SITE(119684))) - 10.0))}; invoke(t189109, NM(326), SITE(119685), t189110, uint32_t(2)); }); });
{ double x_80315 = (num(get(get(K2_80310, NM(488), SITE(119686)), NM(7), SITE(119687))) - 60.0);
for (; ({ double t189112 = x_80315; less(Value(t189112), add(get(K2_80310, NM(526), SITE(119688)), Value(60.0)), 2); }); (void)(x_80315 = (x_80315 + 12.0))) {
{
Value X_80316 = ({ Value t189118 = get(K2_80310, NM(103), SITE(119689)); add(t189118, Value(({ double t189117 = ({ double t189115 = x_80315; (t189115 - num(({ const Value t189113 = K2_80310; ({ const Value t189114[] = {get(K2_80310, NM(103), SITE(119690)), Value(z_80314)}; invoke(t189113, NM(523), SITE(119691), t189114, uint32_t(2)); }); }))); }); (t189117 / ({ Value t189116 = get(K2_80310, NM(116), SITE(119692)); (num(t189116) / num(add(Value(z_80314), get(K2_80310, NM(517), SITE(119693))))); })); }))); });
(void)({ const Value t189119 = c2_80313; ({ const Value t189120[] = {Value(x_80315), add(({ const Value t189121 = K2_80310; ({ const Value t189122[] = {({ const Value t189123 = get(K2_80310, NM(104), SITE(119694)); ({ const Value t189124[] = {X_80316, Value(z_80314)}; invoke(t189123, NM(81), SITE(119695), t189124, uint32_t(2)); }); }), Value(z_80314)}; invoke(t189121, NM(524), SITE(119696), t189122, uint32_t(2)); }); }), Value(1.0))}; invoke(t189119, NM(276), SITE(119697), t189120, uint32_t(2)); }); });
}
} }
(void)({ const Value t189125 = c2_80313; ({ const Value t189126[] = {add(get(K2_80310, NM(526), SITE(119698)), Value(60.0)), Value((num(get(get(K2_80310, NM(488), SITE(119699)), NM(8), SITE(119700))) - 10.0))}; invoke(t189125, NM(276), SITE(119701), t189126, uint32_t(2)); }); });
(void)({ const Value t189127 = c2_80313; invoke(t189127, NM(277), SITE(119702), nullptr, uint32_t(0)); });
(void)({ const Value t189128 = c2_80313; invoke(t189128, NM(121), SITE(119703), nullptr, uint32_t(0)); });
(void)call(draw5_80312, undefined, nullptr, uint32_t(0));
(void)({ const Value t189129 = c2_80313; invoke(t189129, NM(40), SITE(119704), nullptr, uint32_t(0)); });
return undefined;
}
// shade5 93813
Value w13164(const Call& c) { (void)c;     Value K2_80357 = c[0]; Value P15_80358 = c[1]; Value l_80359 = c[2]; Value d_80360 = c[3]; Value al_80361 = c[4]; 
Value c2_80362 = get(K2_80357, NM(186), SITE(119741));
(void)({ const Value t189202 = c2_80362; invoke(t189202, NM(35), SITE(119742), nullptr, uint32_t(0)); });
(void)({ const Value t189203 = P15_80358; ({ const Value t189204[] = {l_80359}; invoke(t189203, NM(314), SITE(119743), t189204, uint32_t(1)); }); });
(void)({ const Value t189205 = c2_80362; invoke(t189205, NM(121), SITE(119744), nullptr, uint32_t(0)); });
(void)({ const Value t189206 = P15_80358; ({ const Value t189207[] = {d_80360, al_80361}; invoke(t189206, NM(215), SITE(119745), t189207, uint32_t(2)); }); });
(void)({ const Value t189208 = c2_80362; invoke(t189208, NM(40), SITE(119746), nullptr, uint32_t(0)); });
return undefined;
}
// blackbear 95922
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81684 = c[0]; Value q2_81685 = c[1]; Value T6_81686 = c[2]; 
Value g_81687 = ({ const Value t192770[] = {K2_81684, Value(16.0), Value(0.5), ({ const Value t192771 = T6_81686; ({ const Value t192772[] = {Value(1.0)}; invoke(t192771, NM(61), SITE(121913), t192772, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192770, uint32_t(4)); }); double n3_81688 = (less(({ const Value t192773 = T6_81686; ({ const Value t192774[] = {Value(2.0)}; invoke(t192773, NM(61), SITE(121914), t192774, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t192775 = K2_81684; ({ const Value t192776[] = {TX(12720), ({ Value t192777 = get(q2_81685, NM(103), SITE(121915)); add(t192777, get(g_81687, NM(7), SITE(121916))); }), get(q2_81685, NM(522), SITE(121917)), made(SHAPE(1916), {({ const Value t192778 = get(g_81687, NM(370), SITE(121918)); truthy(t192778) ? t192778 : Value(1.0); }), Value((num(get(K2_81684, NM(507), SITE(121919))) * 2.2)), TX(12917)})}; invoke(t192775, NM(1161), SITE(121920), t192776, uint32_t(4)); }); });
{ double e_81689 = 0.0;
for (; (e_81689 < n3_81688); (e_81689 = (e_81689 + 1.0))) {
(void)({ const Value t192780 = K2_81684; ({ const Value t192781[] = {TX(12720), Value(({ Value t192785 = ({ Value t192782 = get(q2_81685, NM(103), SITE(121921)); add(t192782, get(g_81687, NM(7), SITE(121922))); }); (num(t192785) - ({ double t192784 = (2.2 + (e_81689 * 1.1)); (t192784 * num(({ const Value t192783 = get(g_81687, NM(370), SITE(121923)); truthy(t192783) ? t192783 : Value(1.0); }))); })); })), get(q2_81685, NM(522), SITE(121924)), made(SHAPE(1995), {({ const Value t192786 = get(g_81687, NM(370), SITE(121925)); truthy(t192786) ? t192786 : Value(1.0); }), Value(({ double t192787 = (num(get(K2_81684, NM(507), SITE(121926))) * 3.6); (t192787 + e_81689); })), TX(901), Value(0.5)})}; invoke(t192780, NM(1161), SITE(121927), t192781, uint32_t(4)); }); });
} }
return undefined;
}
// lobe 97807
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82552 = c[0]; Value x_82553 = c[1]; Value y_82554 = c[2]; Value rx_82555 = c[3]; Value ry_82556 = c[4]; Value t194952 = c[5]; if (t194952.undef()) t194952 = Value(14.0); Value n3_82557 = t194952; Value t194953 = c[6]; if (t194953.undef()) t194953 = Value(0.16); Value rough_82558 = t194953; 
Value l_82559 = Value(array());
{ double e_82560 = 0.0;
for (; less(Value(e_82560), n3_82557, 0); (e_82560 = (e_82560 + 1.0))) {
{
double a2_82561 = ({ double t194955 = (e_82560 / num(n3_82557)); (t194955 * G.TAU38_3076); }); double k_82562 = ({ double t194959 = (1.0 - num(rough_82558)); (t194959 + ({ double t194958 = ({ double t194957 = (2.0 * num(rough_82558)); (t194957 * num(({ const Value t194956[] = {s2_82552, Value(e_82560), n3_82557}; call(G.hash_268, undefined, t194956, uint32_t(3)); }))); }); (t194958 * (truthy(double(i32(e_82560) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194960 = l_82559; ({ const Value t194961[] = {listed({add(x_82553, Value(((std::cos(a2_82561) * num(rx_82555)) * k_82562))), Value(Jmax(0.01, num(add(y_82554, Value(((std::sin(a2_82561) * num(ry_82556)) * k_82562))))))})}; invoke(t194960, NM(2), SITE(123266), t194961, uint32_t(1)); }); });
}
} }
return l_82559;
}
// h4 97955
Value f13563(double n3_82737, Value s2_82733) { Globals& G = *now_; 
return ({ const Value t195169[] = {s2_82733, Value(n3_82737)}; call(G.hash_268, undefined, t195169, uint32_t(2)); });
}
// papyrus 98028
Value w13594(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195257[] = {({ const Value t195258[] = {Value(5.0), G.reed_3096}; call(G.set6_3077, undefined, t195258, uint32_t(2)); })}; call(G.bare3_3101, undefined, t195257, uint32_t(1)); });
}
// function 99412
Value w13780(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83704 = c.fn->held_()[0]; const Value i_83705 = c.fn->held_()[1]; const Value T6_83706 = c.fn->held_()[2];   
double u_83716 = (num(get(K2_83704, NM(507), SITE(124918))) * 0.12); double bx4_83717 = ((24.0 * num(({ const Value t197678[] = {get(i_83705, NM(516), SITE(124919)), Value(5.0), Value(u_83716)}; call(G.noise_269, undefined, t197678, uint32_t(3)); }))) * 1.5); double bz_83718 = (4.0 * num(({ const Value t197679[] = {get(i_83705, NM(516), SITE(124920)), Value(6.0), Value(u_83716)}; call(G.noise_269, undefined, t197679, uint32_t(3)); })));
{ double j_83719 = 0.0;
for (; (j_83719 < 13.0); (j_83719 = (j_83719 + 1.0))) {
{
bool keep4_83720 = (j_83719 < 2.0); double X_83721 = (keep4_83720 ? (truthy(j_83719) ? 30.0 : (-30.0)) : ({ double t197686 = ({ double t197683 = (bx4_83717 * (0.35 + (0.06 * j_83719))); (t197683 + ({ double t197682 = ((j_83719 - 7.0) * 4.0); (t197682 * (1.0 - (0.2 * std::fabs(num(({ const Value t197681[] = {Value(j_83719), Value(7.0), Value(u_83716)}; call(G.noise_269, undefined, t197681, uint32_t(3)); })))))); })); }); (t197686 + (3.0 * num(({ const Value t197684[] = {({ Value t197685 = get(i_83705, NM(516), SITE(124921)); add(t197685, Value(j_83719)); }), Value(8.0), Value((u_83716 * 2.4))}; call(G.noise_269, undefined, t197684, uint32_t(3)); })))); })); Value z_83722 = ({ Value t197687 = add(add(get(i_83705, NM(522), SITE(124922)), Value(3.0)), Value(bz_83718)); add(t197687, Value(((Jmod(j_83719, 5.0) - 2.0) * 2.0))); }); double d_83723 = ((X_83721 < bx4_83717) ? 1.0 : (-1.0));
if ((keep4_83720 || (std::fabs(X_83721) < 33.0))) {
(void)({ const Value t197688 = K2_83704; ({ const Value t197689[] = {add(get(i_83705, NM(103), SITE(124923)), Value(X_83721)), z_83722, ({ Obj* t197690 = object(5); copyInto(t197690, ({ const Value t197691 = K2_83704; ({ const Value t197692[] = {Value(Jmod(num(({ Value t197693 = get(i_83705, NM(516), SITE(124924)); add(t197693, Value(j_83719)); })), 53.0))}; invoke(t197691, NM(578), SITE(124925), t197692, uint32_t(1)); }); })); t197690->put(NM(588), (truthy(double(i32(j_83719) & i32(1.0))) ? TX(13087) : TX(13088))); t197690->put(NM(152), Value(0.86)); t197690->put(NM(370), Value(d_83723)); t197690->put(NM(784), (keep4_83720 ? ({ 0.0; undefined; }) : Value(({ double t197694 = (num(get(K2_83704, NM(507), SITE(124926))) * 7.0); (t197694 + j_83719); })))); Value{t197690}; })}; invoke(t197688, NM(579), SITE(124927), t197689, uint32_t(3)); }); });
}
}
} }
{
Value P15_83724 = ({ const Value t197695[] = {K2_83704, add(get(i_83705, NM(103), SITE(124928)), Value(bx4_83717)), add(add(get(i_83705, NM(522), SITE(124929)), Value(3.0)), Value(bz_83718)), get(T6_83706, NM(49), SITE(124930))}; call(G.spot_3115, undefined, t197695, uint32_t(4)); });
(void)({ const Value t197696 = P15_83724; ({ const Value t197697[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t197698[] = {get(i_83705, NM(516), SITE(124931)), Value(9.0), Value((u_83716 * 5.0))}; call(G.noise_269, undefined, t197698, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t197699 = T6_83706; ({ const Value t197700[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t197699, NM(484), SITE(124932), t197700, uint32_t(1)); }); }), Value(true)}; invoke(t197696, NM(349), SITE(124933), t197697, uint32_t(5)); }); });
}
{ double j_83725 = 0.0;
for (; (j_83725 < 9.0); (j_83725 = (j_83725 + 1.0))) {
(void)({ const Value t197702 = K2_83704; ({ const Value t197703[] = {Value(({ double t197707 = ({ double t197704 = (num(get(i_83705, NM(103), SITE(124934))) - 26.0); (t197704 + (j_83725 * 6.2)); }); (t197707 + (num(({ const Value t197705 = T6_83706; ({ const Value t197706[] = {Value((j_83725 + 20.0))}; invoke(t197705, NM(61), SITE(124935), t197706, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83705, NM(522), SITE(124936))) - 7.0)), ({ Obj* t197708 = object(2); copyInto(t197708, ({ const Value t197709 = K2_83704; ({ const Value t197710[] = {Value(Jmod(num(({ Value t197711 = get(i_83705, NM(516), SITE(124937)); add(t197711, Value(j_83725)); })), 61.0))}; invoke(t197709, NM(578), SITE(124938), t197710, uint32_t(1)); }); })); t197708->put(NM(361), (truthy(Jmod(j_83725, 3.0)) ? TX(509) : TX(1324))); Value{t197708}; })}; invoke(t197702, NM(579), SITE(124939), t197703, uint32_t(3)); }); });
} }
return undefined;
}
// mats 100702
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84234 = c[0]; 
const Value t199289 = S44_84234; needObject(t199289); Value P15_84235 = get(t199289, NM(892), SITE(125910)); Value mat5_84236 = get(t199289, NM(484), SITE(125911));
{ double e_84237 = 0.0;
for (; (e_84237 < 5.0); (e_84237 = (e_84237 + 1.0))) {
{
double x_84238 = ((-1.8) + (e_84237 * 0.5)); double h4_84239 = (1.5 + (0.3 * num(({ const Value t199291 = S44_84234; ({ const Value t199292[] = {Value((10.0 + e_84237))}; invoke(t199291, NM(61), SITE(125912), t199292, uint32_t(1)); }); }))));
(void)({ const Value t199293 = P15_84235; ({ const Value t199294[] = {listed({listed({Value((x_84238 - 0.17)), Value(0.0)}), listed({Value((x_84238 - 0.13)), Value(h4_84239)}), listed({Value((x_84238 + 0.15)), Value(h4_84239)}), listed({Value((x_84238 + 0.19)), Value(0.0)})}), ({ const Value t199295[] = {({ Value t199297 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t199297, Jmod(num(({ double t199296 = e_84237; add(Value(t199296), get(S44_84234, NM(532), SITE(125913))); })), 4.0)); })}; call(mat5_84236, undefined, t199295, uint32_t(1)); })}; invoke(t199293, NM(487), SITE(125914), t199294, uint32_t(2)); }); });
}
} }
(void)({ const Value t199298 = S44_84234; ({ const Value t199299[] = {Value(function(w13901, "", 0, {P15_84235, mat5_84236, S44_84234}, 2))}; invoke(t199298, NM(233), SITE(125915), t199299, uint32_t(1)); }); });
(void)({ const Value t199300[] = {S44_84234, Value(0.4)}; call(G.seller_3176, undefined, t199300, uint32_t(2)); });
(void)({ const Value t199301[] = {S44_84234, listed({Value(3.0)})}; call(G.buyers_3177, undefined, t199301, uint32_t(2)); });
return undefined;
}
// tusam 101264
Value w13983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200013[] = {Value(6.0), ({ const Value t200014[] = {Value(function(w13984, "", 1, {}, 2))}; call(G.mid3_3228, undefined, t200014, uint32_t(1)); })}; call(G.set7_3205, undefined, t200013, uint32_t(2)); });
}
// lampRow 102020
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84731 = c[0]; Value P15_84732 = c[1]; Value l_84733 = c[2]; Value q2_84734 = c[3]; Value t200226 = c[4]; if (t200226.undef()) t200226 = Value(1.0); Value a2_84735 = t200226; Value t200227 = c[5]; if (t200227.undef()) t200227 = Value(0.9); Value r4_84736 = t200227; 
Value n3_84737 = get(get(K2_84731, NM(207), SITE(126390)), NM(65), SITE(126391));
if (less(n3_84737, Value(0.01), 0)) {
return undefined;
}
const Value t200228 = K2_84731; needObject(t200228); Value c2_84738 = get(t200228, NM(186), SITE(126392)); Value w_84739 = ({ const Value t200229[] = {Value((0.14 * num(get(P15_84732, NM(302), SITE(126393))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t200229, uint32_t(3)); });
for (Walk t200230(l_84733); t200230.next();) { const Value t200231 = listOf(t200230.now()); Value x_84740 = element(t200231, 0.0); Value y_84741 = element(t200231, 1.0);
{
if (truthy(r4_84736)) {
(void)({ const Value t200232[] = {K2_84731, ({ const Value t200233 = P15_84732; ({ const Value t200234[] = {x_84740}; invoke(t200233, NM(481), SITE(126394), t200234, uint32_t(1)); }); }), ({ const Value t200235 = P15_84732; ({ const Value t200236[] = {y_84741}; invoke(t200235, NM(485), SITE(126395), t200236, uint32_t(1)); }); }), Value(((num(r4_84736) * num(get(P15_84732, NM(302), SITE(126396)))) + 3.0)), q2_84734, Value(((0.32 * num(n3_84737)) * num(a2_84735)))}; call(G.glow3_3199, undefined, t200232, uint32_t(6)); });
}
(void)({ const Value t200241 = ({ const Value t200237 = K2_84731; ({ const Value t200238[] = {({ const Value t200239 = K2_84731; ({ const Value t200240[] = {q2_84734, G.WHITE14_3188, Value(0.3)}; invoke(t200239, NM(480), SITE(126397), t200240, uint32_t(3)); }); }), Value((num(n3_84737) * num(a2_84735)))}; invoke(t200237, NM(479), SITE(126398), t200238, uint32_t(2)); }); }); set(c2_84738, NM(27), t200241, SITE(126399)); t200241; });
(void)({ const Value t200242 = c2_84738; ({ const Value t200243[] = {Value(({ Value t200246 = ({ const Value t200244 = P15_84732; ({ const Value t200245[] = {x_84740}; invoke(t200244, NM(481), SITE(126400), t200245, uint32_t(1)); }); }); (num(t200246) - (num(w_84739) / 2.0)); })), Value(({ Value t200249 = ({ const Value t200247 = P15_84732; ({ const Value t200248[] = {y_84741}; invoke(t200247, NM(485), SITE(126401), t200248, uint32_t(1)); }); }); (num(t200249) - (num(w_84739) / 2.0)); })), w_84739, w_84739}; invoke(t200242, NM(46), SITE(126402), t200243, uint32_t(4)); }); });
}
}
return undefined;
}
// function 103258
Value w14104(const Call& c) { (void)c;   const double hop2_85667 = num(c.fn->held_()[0]);  Value e_85672 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85672) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85672) * 0.55))), Value((1.55 + ((hop2_85667 * 0.2) * num(e_85672))))})});
}
// function 103539
Value w14114(const Call& c) { (void)c;   const Value a2_85706 = c.fn->held_()[0];  const Value t203176 = listOf(c[0]); Value x_85708 = element(t203176, 0.0); Value y_85709 = element(t203176, 1.0); 
return listed({({ Value t203177 = add(a2_85706, Value(0.1)); add(t203177, Value((num(x_85708) * 3.4))); }), Value((0.5 + (num(y_85709) * 3.2)))});
}
// function 104470
Value w14153(const Call& c) { (void)c;   const Value a2_85956 = c.fn->held_()[0];  Value __85957 = c[0]; Value e_85958 = c[1]; 
return listed({listed({add(Value((num(a2_85956) - 4.0)), e_85958), Value(0.15)}), listed({add(Value((num(a2_85956) - 4.0)), e_85958), Value(1.0)})});
}
// pounding 106748
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87361 = c[0]; Value q2_87362 = c[1]; Value T6_87363 = c[2]; 
Value P15_87364 = ({ const Value t207948[] = {K2_87361, get(T6_87363, NM(7), SITE(131207)), get(T6_87363, NM(8), SITE(131208)), get(T6_87363, NM(302), SITE(131209)), get(T6_87363, NM(190), SITE(131210))}; call(G.pen5_3198, undefined, t207948, uint32_t(5)); }); Value f3_87365 = get(T6_87363, NM(204), SITE(131211)); double w_87366 = (num(get(K2_87361, NM(507), SITE(131212))) * 4.4);
(void)({ const Value t207949 = P15_87364; ({ const Value t207950[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207951[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_87365, undefined, t207951, uint32_t(1)); })}; invoke(t207949, NM(487), SITE(131213), t207950, uint32_t(2)); }); });
for (Walk t207952(listed({Value((-1.0)), Value(1.0)})); t207952.next();) { Value d_87367 = t207952.now();
{
double u_87368 = ((std::sin((w_87366 + (less(d_87367, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207953 = K2_87361; ({ const Value t207954[] = {({ Value t207955 = get(q2_87362, NM(103), SITE(131214)); add(t207955, Value((num(d_87367) * 0.8))); }), get(q2_87362, NM(522), SITE(131215)), ({ Obj* t207956 = object(3); copyInto(t207956, ({ const Value t207957 = K2_87361; ({ const Value t207958[] = {add(get(q2_87362, NM(532), SITE(131216)), d_87367)}; invoke(t207957, NM(578), SITE(131217), t207958, uint32_t(1)); }); })); t207956->put(NM(361), TX(1080)); t207956->put(NM(370), Value((-num(d_87367)))); Value{t207956}; })}; invoke(t207953, NM(579), SITE(131218), t207954, uint32_t(3)); }); });
(void)({ const Value t207959 = P15_87364; ({ const Value t207960[] = {listed({listed({listed({Value((num(d_87367) * 0.1)), Value((0.5 + (0.5 * u_87368)))}), listed({Value((num(d_87367) * 0.26)), Value((1.9 + (0.5 * u_87368)))})})}), ({ const Value t207961[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_87365, undefined, t207961, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_87363, NM(302), SITE(131219))))))}; invoke(t207959, NM(210), SITE(131220), t207960, uint32_t(3)); }); });
Value c0_87369 = ({ const Value t207962[] = {({ Value t207963 = G.STRONG_3112; element(t207963, Jmod(double(i32(num(add(add(get(q2_87362, NM(532), SITE(131221)), d_87367), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_87365, undefined, t207962, uint32_t(1)); });
(void)({ const Value t207964 = P15_87364; ({ const Value t207965[] = {listed({listed({Value(((num(d_87367) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_87367) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_87367) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_87367) * 0.8) + 0.2)), Value(1.0)})}), c0_87369}; invoke(t207964, NM(487), SITE(131222), t207965, uint32_t(2)); }); });
}
}
(void)({ const Value t207966 = P15_87364; ({ const Value t207967[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207968[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_87365, undefined, t207968, uint32_t(1)); })}; invoke(t207966, NM(487), SITE(131223), t207967, uint32_t(2)); }); });
{ double e_87370 = 0.0;
for (; (e_87370 < 3.0); (e_87370 = (e_87370 + 1.0))) {
(void)({ const Value t207970 = K2_87361; ({ const Value t207971[] = {TX(1486), ({ Value t207972 = add(get(q2_87362, NM(103), SITE(131224)), Value(2.0)); add(t207972, Value((e_87370 * 0.7))); }), Value((num(get(q2_87362, NM(522), SITE(131225))) - 0.2)), made(SHAPE(2108), {Value((truthy(double(i32(e_87370) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207973 = get(K2_87361, NM(507), SITE(131226)); add(t207973, Value(e_87370)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207974 = listed({TX(13206), TX(13207), TX(13058)}); element(t207974, e_87370); })})}; invoke(t207970, NM(1161), SITE(131227), t207971, uint32_t(4)); }); });
} }
return undefined;
}
// function 106932
Value w14384(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87576 = c.fn->held_()[0]; const Value b_87577 = c.fn->held_()[1]; const Value most2_87578 = c.fn->held_()[2];  Value d_87579 = c[0]; 
return ({ const Value t208331[] = {a2_87576, b_87577, Value((num(({ const Value t208332[] = {d_87579}; call(G.rainNorth_3369, undefined, t208332, uint32_t(1)); })) * num(most2_87578)))}; call(G.rgb8_3349, undefined, t208331, uint32_t(3)); });
}
// function 108582
Value w14488(const Call& c) { (void)c;     Value __87841 = c[0]; Value e_87842 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87842) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87842) * 2.0))), Value(2.2)})});
}
// parasail 110296
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88333 = c[0]; Value i_88334 = c[1]; Value T6_88335 = c[2]; 
const Value t210012 = K2_88333; needObject(t210012); Value c2_88336 = get(t210012, NM(186), SITE(132349)); Value css12_88337 = get(t210012, NM(479), SITE(132350)); Value L5_88338 = get(t210012, NM(207), SITE(132351)); Value time_88339 = get(t210012, NM(507), SITE(132352)); double a2_88340 = (1.0 - num(({ const Value t210013[] = {get(L5_88338, NM(65), SITE(132353)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t210013, uint32_t(3)); })));
if (((a2_88340 < 0.02) || less(get(get(K2_88333, NM(504), SITE(132354)), NM(542), SITE(132355)), Value(0.3), 1))) {
return undefined;
}
double q__88341 = ({ double t210016 = (num(time_88339) * 0.045); (t210016 + (num(({ const Value t210014 = T6_88335; ({ const Value t210015[] = {Value(2.0)}; invoke(t210014, NM(61), SITE(132356), t210015, uint32_t(1)); }); })) * 6.0)); }); double u_88342 = (130.0 * std::sin(q__88341)); double lean6_88343 = std::cos(q__88341); double dir_88344 = ((lean6_88343 < 0.0) ? (-1.0) : 1.0); Value z_88345 = get(i_88334, NM(522), SITE(132357)); double m3_88346 = ({ Value t210017 = get(K2_88333, NM(116), SITE(132358)); (num(t210017) / num(add(z_88345, get(K2_88333, NM(517), SITE(132359))))); }); Value P15_88347 = ({ const Value t210018[] = {K2_88333, ({ const Value t210019 = K2_88333; ({ const Value t210020[] = {add(get(i_88334, NM(103), SITE(132360)), Value(u_88342)), z_88345}; invoke(t210019, NM(523), SITE(132361), t210020, uint32_t(2)); }); }), ({ const Value t210021 = K2_88333; ({ const Value t210022[] = {Value(0.0), z_88345}; invoke(t210021, NM(524), SITE(132362), t210022, uint32_t(2)); }); }), Value((m3_88346 * 1.4)), get(T6_88335, NM(49), SITE(132363)), Value(dir_88344)}; call(G.pen5_3198, undefined, t210018, uint32_t(6)); });
(void)({ const Value t210023 = c2_88336; invoke(t210023, NM(35), SITE(132364), nullptr, uint32_t(0)); });
(void)({ const double t210024 = a2_88340; set(c2_88336, NM(30), Value(t210024), SITE(132365)); t210024; });
(void)({ const double t210025 = 0.9; set(c2_88336, NM(290), Value(t210025), SITE(132366)); t210025; });
(void)({ const Value t210026[] = {K2_88333, P15_88347, Value(0.0), Value(9.0), ({ const Value t210027 = T6_88335; ({ const Value t210028[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t210027, NM(484), SITE(132367), t210028, uint32_t(1)); }); }), made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3432, undefined, t210026, uint32_t(6)); });
(void)({ const Value t210029 = P15_88347; ({ const Value t210030[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t210031[] = {G.WHITE17_3434, Value((0.5 * std::fabs(lean6_88343)))}; call(css12_88337, undefined, t210031, uint32_t(2)); }), Value(false)}; invoke(t210029, NM(487), SITE(132368), t210030, uint32_t(3)); }); });
double x_88348 = ((-26.0) * std::fabs(lean6_88343)); double y_88349 = (22.0 + (1.5 * std::sin((num(time_88339) * 0.5))));
(void)({ const Value t210032 = P15_88347; ({ const Value t210033[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_88348), Value(y_88349)})}), listed({listed({Value(x_88348), Value(y_88349)}), listed({Value((x_88348 - 4.6)), Value((y_88349 + 7.0))})}), listed({listed({Value(x_88348), Value(y_88349)}), listed({Value((x_88348 + 4.6)), Value((y_88349 + 7.0))})}), listed({listed({Value(x_88348), Value(y_88349)}), listed({Value(x_88348), Value((y_88349 + 8.4))})})}), ({ const Value t210034[] = {get(K2_88333, NM(49), SITE(132369)), Value(0.5)}; call(css12_88337, undefined, t210034, uint32_t(2)); }), Value(0.7)}; invoke(t210032, NM(210), SITE(132370), t210033, uint32_t(3)); }); });
{ double e_88350 = 0.0;
for (; (e_88350 < 6.0); (e_88350 = (e_88350 + 1.0))) {
{

(void)({ const Value t210036 = P15_88347; ({ const Value t210037[] = {listed({f14610(e_88350, x_88348, y_88349), f14610((e_88350 + 0.5), x_88348, y_88349), f14610((e_88350 + 1.0), x_88348, y_88349), listed({Value((x_88348 + (((e_88350 + 1.0) - 3.0) * 1.5))), Value((y_88349 + 7.4))}), listed({Value((x_88348 + ((e_88350 - 3.0) * 1.5))), Value((y_88349 + 7.4))})}), ({ const Value t210038 = T6_88335; ({ const Value t210039[] = {({ Value t210042 = G.SHADE_3441; element(t210042, ((Jmod(num(({ double t210041 = e_88350; add(Value(t210041), get(i_88334, NM(516), SITE(132372))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t210040 = get(i_88334, NM(516), SITE(132371)); add(t210040, Value((double(i32(e_88350) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t210038, NM(484), SITE(132373), t210039, uint32_t(1)); }); }), Value(false)}; invoke(t210036, NM(487), SITE(132374), t210037, uint32_t(3)); }); });
}
} }
(void)({ const Value t210043 = P15_88347; ({ const Value t210044[] = {Value((x_88348 - 0.3)), Value((y_88349 - 1.4)), Value(0.6), Value(1.4), ({ const Value t210045 = T6_88335; ({ const Value t210046[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t210045, NM(484), SITE(132375), t210046, uint32_t(1)); }); }), Value(false)}; invoke(t210043, NM(488), SITE(132376), t210044, uint32_t(6)); }); });
(void)({ const Value t210047 = c2_88336; invoke(t210047, NM(40), SITE(132377), nullptr, uint32_t(0)); });
return undefined;
}
// bikesrow 111521
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89249 = c[0]; Value q2_89250 = c[1]; Value T6_89251 = c[2]; 
Value P15_89252 = ({ const Value t212935[] = {K2_89249, T6_89251}; call(G.small6_3446, undefined, t212935, uint32_t(2)); });
{ double e_89253 = 0.0;
for (; (e_89253 < 6.0); (e_89253 = (e_89253 + 1.0))) {
(void)({ const Value t212937[] = {({ const Value t212938[] = {K2_89249, ({ const Value t212939 = P15_89252; ({ const Value t212940[] = {Value(((-0.9) + (e_89253 * 0.92)))}; invoke(t212939, NM(481), SITE(134176), t212940, uint32_t(1)); }); }), ({ const Value t212941 = P15_89252; ({ const Value t212942[] = {Value(0.0)}; invoke(t212941, NM(485), SITE(134177), t212942, uint32_t(1)); }); }), get(P15_89252, NM(302), SITE(134178)), get(P15_89252, NM(190), SITE(134179))}; call(G.pen5_3198, undefined, t212938, uint32_t(5)); }), Value(std::fabs(num(({ Value t212943 = get(q2_89250, NM(532), SITE(134180)); add(t212943, Value((e_89253 * 2.0))); })))), get(T6_89251, NM(204), SITE(134181))}; call(G.rear_3264, undefined, t212937, uint32_t(3)); });
} }
(void)({ const Value t212944 = P15_89252; ({ const Value t212945[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212946 = T6_89251; ({ const Value t212947[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212946, NM(204), SITE(134182), t212947, uint32_t(1)); }); })}; invoke(t212944, NM(488), SITE(134183), t212945, uint32_t(5)); }); });
(void)({ const Value t212948 = P15_89252; ({ const Value t212949[] = {TX(13445), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212950 = K2_89249; ({ const Value t212951[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212950, NM(479), SITE(134184), t212951, uint32_t(1)); }); })}; invoke(t212948, NM(39), SITE(134185), t212949, uint32_t(5)); }); });
return undefined;
}
// function 113248
Value w14835(const Call& c) { (void)c;   const double H7_89940 = num(c.fn->held_()[0]);  Value __89943 = c[0]; Value e_89944 = c[1]; 
return listed({listed({Value((-num(f14834((num(e_89944) * 5.0), H7_89940)))), Value((num(e_89944) * 5.0))}), listed({f14834(((num(e_89944) * 5.0) + 5.0), H7_89940), Value(((num(e_89944) * 5.0) + 5.0))})});
}
// function 113270
Value w14842(const Call& c) { (void)c;   const double x12_89962 = num(c.fn->held_()[0]);  Value x_89970 = c[0]; 
return Value(((std::fabs(num(x_89970)) > 190.0) && less(x_89970, Value(x12_89962), 2)));
}
// function 114420
Value w14961(const Call& c) { (void)c;     Value e_90666 = c[0]; 
return Value(less(get(get(e_90666, NM(504), SITE(136506)), NM(542), SITE(136507)), Value(0.3), 0));
}
// palms 114461
Value w14974(const Call& c) { (void)c;     Value r4_90715 = c[0]; 
return (less(r4_90715, Value(0.5), 0) ? listed({TX(2241), Value(7.0), Value(13.0)}) : (less(r4_90715, Value(0.72), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : (less(r4_90715, Value(0.84), 0) ? listed({TX(2242), Value(11.0), Value(17.0)}) : (less(r4_90715, Value(0.94), 0) ? listed({TX(2285), Value(1.6), Value(3.4)}) : listed({TX(13512), Value(0.9), Value(1.8)})))));
}
// seen2 119249
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91907 = c[0]; 
return ({ const Value t219521 = ({ const Value t219520[] = {get(K2_91907, NM(515), SITE(137911)), Value((num(get(K2_91907, NM(613), SITE(137912))) - 30.0)), add(get(K2_91907, NM(614), SITE(137913)), Value(30.0))}; call(G.locksNear_3614, undefined, t219520, uint32_t(3)); }); ({ const Value t219522[] = {Value(function(w15306, "", 1, {K2_91907}, 2))}; invoke(t219521, NM(70), SITE(137914), t219522, uint32_t(1)); }); });
}
// height 119886
Value w15339(const Call& c) { (void)c;      
return Value(0.0);
}
// cliffhomes 120052
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92157 = c[0]; Value i_92158 = c[1]; Value T6_92159 = c[2]; 
Value P15_92160 = ({ const Value t220116[] = {K2_92157, i_92158, T6_92159}; call(G.begin2_3862, undefined, t220116, uint32_t(3)); }); Value mat5_92161 = ({ const Value t220117[] = {K2_92157, T6_92159}; call(G.matOf_3879, undefined, t220117, uint32_t(2)); }); const Value t220118 = K2_92157; needObject(t220118); Value c2_92162 = get(t220118, NM(186), SITE(138212)); Value L5_92163 = get(t220118, NM(207), SITE(138213)); Value r4_92164 = get(T6_92159, NM(61), SITE(138214)); Value rock3_92165 = ({ const Value t220119 = K2_92157; ({ const Value t220120[] = {get(i_92158, NM(522), SITE(138215)), get(K2_92157, NM(611), SITE(138216))}; invoke(t220119, NM(372), SITE(138217), t220120, uint32_t(2)); }); }); Value edge8_92166 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t220121 = P15_92160; ({ const Value t220122[] = {edge8_92166, ({ const Value t220123 = K2_92157; ({ const Value t220124[] = {({ const Value t220125 = K2_92157; ({ const Value t220126[] = {rock3_92165, G.BLACK19_3810, Value(0.05)}; invoke(t220125, NM(480), SITE(138218), t220126, uint32_t(3)); }); })}; invoke(t220123, NM(479), SITE(138219), t220124, uint32_t(1)); }); }), Value(false)}; invoke(t220121, NM(722), SITE(138220), t220122, uint32_t(3)); }); });
(void)({ const Value t220127 = P15_92160; ({ const Value t220128[] = {edge8_92166, null}; invoke(t220127, NM(722), SITE(138221), t220128, uint32_t(2)); }); });
(void)({ const Value t220129 = P15_92160; ({ const Value t220130[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t220131 = K2_92157; ({ const Value t220132[] = {({ const Value t220133 = K2_92157; ({ const Value t220134[] = {rock3_92165, G.BLACK19_3810, Value(((0.3 * num(get(L5_92163, NM(502), SITE(138222)))) + 0.1))}; invoke(t220133, NM(480), SITE(138223), t220134, uint32_t(3)); }); })}; invoke(t220131, NM(479), SITE(138224), t220132, uint32_t(1)); }); }), Value(false)}; invoke(t220129, NM(722), SITE(138225), t220130, uint32_t(3)); }); });
{ double j_92169 = 0.0;
for (; (j_92169 < 4.0); (j_92169 = (j_92169 + 1.0))) {
{
double y_92170 = (7.0 + (j_92169 * 11.0)); double a2_92171 = ({ double t220137 = ((-70.0) + (9.0 * j_92169)); (t220137 + (8.0 * num(({ const Value t220136[] = {Value(j_92169)}; call(r4_92164, undefined, t220136, uint32_t(1)); })))); }); double b_92172 = ({ double t220139 = (66.0 - (9.0 * j_92169)); (t220139 - (9.0 * num(({ const Value t220138[] = {Value((j_92169 + 4.0))}; call(r4_92164, undefined, t220138, uint32_t(1)); })))); });
(void)({ const Value t220140 = P15_92160; ({ const Value t220141[] = {Value(a2_92171), Value((y_92170 - 1.2)), Value((b_92172 - a2_92171)), Value(1.2), ({ const Value t220142[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_92161, undefined, t220142, uint32_t(1)); })}; invoke(t220140, NM(488), SITE(138226), t220141, uint32_t(5)); }); });
{ double x_92173 = (a2_92171 + 1.0);
for (; (x_92173 < (b_92172 - 5.0)); (void)(x_92173 = (x_92173 + 7.4))) {
{
Value q2_92174 = ({ const Value t220144[] = {get(i_92158, NM(516), SITE(138227)), Value(j_92169), Value(double(i32(x_92173) | i32(0.0)))}; call(G.hash_268, undefined, t220144, uint32_t(3)); });
if (less(q2_92174, Value(0.24), 0)) {
continue;
}
(void)({ const Value t220145 = P15_92160; ({ const Value t220146[] = {listed({listed({Value(x_92173), Value(y_92170)}), listed({Value(x_92173), Value((y_92170 + 5.4)), Value((x_92173 + 2.8)), Value((y_92170 + 5.6))}), listed({Value((x_92173 + 5.6)), Value((y_92170 + 5.4)), Value((x_92173 + 5.6)), Value(y_92170)})}), ({ const Value t220147 = K2_92157; ({ const Value t220148[] = {({ const Value t220149 = K2_92157; ({ const Value t220150[] = {({ const Value t220151 = mat5_92161; ({ const Value t220152[] = {(less(q2_92174, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t220151, NM(1757), SITE(138228), t220152, uint32_t(1)); }); }), (less(q2_92174, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3648), Value((0.75 * num(({ const Value t220153 = L5_92163; ({ const Value t220154[] = {q2_92174, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t220153, NM(220), SITE(138229), t220154, uint32_t(4)); }); }))))}; invoke(t220149, NM(480), SITE(138230), t220150, uint32_t(3)); }); })}; invoke(t220147, NM(479), SITE(138231), t220148, uint32_t(1)); }); })}; invoke(t220145, NM(722), SITE(138232), t220146, uint32_t(2)); }); });
}
} }
}
} }
double u_92167 = Jmod(num(({ double t220156 = (num(get(K2_92157, NM(507), SITE(138233))) * 0.06); add(Value(t220156), ({ const Value t220155[] = {Value(9.0)}; call(r4_92164, undefined, t220155, uint32_t(1)); })); })), 2.0); double h4_92168 = (44.0 * num(({ const Value t220157[] = {Value(((u_92167 < 1.0) ? u_92167 : (2.0 - u_92167))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t220157, uint32_t(3)); })));
(void)({ const Value t220158 = P15_92160; ({ const Value t220159[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t220160[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92161, undefined, t220160, uint32_t(1)); }), Value(1.4)}; invoke(t220158, NM(210), SITE(138234), t220159, uint32_t(3)); }); });
(void)({ const Value t220161 = P15_92160; ({ const Value t220162[] = {Value(6.4), Value(h4_92168), Value(3.2), Value(3.6), ({ const Value t220163 = K2_92157; ({ const Value t220164[] = {G.WARM21_3648, Value(0.9)}; invoke(t220163, NM(479), SITE(138235), t220164, uint32_t(2)); }); })}; invoke(t220161, NM(488), SITE(138236), t220162, uint32_t(5)); }); });
if (less(get(L5_92163, NM(65), SITE(138237)), Value(0.02), 1)) {
(void)({ const Value t220165[] = {K2_92157, ({ const Value t220166 = P15_92160; ({ const Value t220167[] = {Value(0.0)}; invoke(t220166, NM(481), SITE(138238), t220167, uint32_t(1)); }); }), ({ const Value t220168 = P15_92160; ({ const Value t220169[] = {Value(22.0)}; invoke(t220168, NM(485), SITE(138239), t220169, uint32_t(1)); }); }), Value((80.0 * num(get(P15_92160, NM(302), SITE(138240))))), G.WARM21_3648, Value((0.2 * num(get(L5_92163, NM(65), SITE(138241)))))}; call(G.glow3_3199, undefined, t220165, uint32_t(6)); });
}
(void)({ const double t220170 = 1.0; set(c2_92162, NM(30), Value(t220170), SITE(138242)); t220170; });
return undefined;
}
// mystery 120195
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92232 = c[0]; Value i_92233 = c[1]; Value T6_92234 = c[2]; 
const Value t220448 = K2_92232; needObject(t220448); Value c2_92235 = get(t220448, NM(186), SITE(138412)); Value L5_92236 = get(t220448, NM(207), SITE(138413)); Value time_92237 = get(t220448, NM(507), SITE(138414)); Value box11_92238 = get(t220448, NM(488), SITE(138415)); Value m3_92239 = get(T6_92234, NM(302), SITE(138416)); Value X_92240 = get(T6_92234, NM(481), SITE(138417)); Value y_92241 = get(T6_92234, NM(8), SITE(138418)); double k_92242 = Jmod(num(get(i_92233, NM(516), SITE(138419))), 5.0); double W9_92243 = (130.0 * num(m3_92239)); double q2_92244 = (0.34 + (0.66 * num(get(L5_92236, NM(65), SITE(138420))))); Value col_92245 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_92242);
if ((less(X_92240, Value((num(get(box11_92238, NM(7), SITE(138421))) - (W9_92243 * 2.4))), 0) || less(X_92240, add(get(K2_92232, NM(526), SITE(138422)), Value((W9_92243 * 2.4))), 1))) {
return undefined;
}
Value foot8_92247 = add(y_92241, Value((14.0 * num(m3_92239))));
if ((k_92242 == 0.0)) {
{
double a2_92252 = ((Jpow(Jmax(0.0, std::sin((num(time_92237) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t220449[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 1.6)), col_92245, Value(((0.85 * q2_92244) * a2_92252))}; call(G.glow3_3199, undefined, t220449, uint32_t(6)); });
(void)({ const Value t220450[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 0.6)), G.WHITE22_3809, Value(((0.5 * q2_92244) * a2_92252))}; call(G.glow3_3199, undefined, t220450, uint32_t(6)); });
}
} else {
if ((k_92242 == 1.0)) {
{
double a2_92253 = f15368(5.0, 34.0, 46.0, time_92237, i_92233);
(void)({ const Value t220451[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 1.4)), col_92245, Value((0.5 * q2_92244))}; call(G.glow3_3199, undefined, t220451, uint32_t(6)); });
Value g_92254 = ({ const Value t220452 = c2_92235; ({ const Value t220453[] = {Value(0.0), foot8_92247, Value(0.0), get(box11_92238, NM(8), SITE(138423))}; invoke(t220452, NM(301), SITE(138424), t220453, uint32_t(4)); }); });
(void)({ const Value t220454 = g_92254; ({ const Value t220455[] = {Value(0.0), ({ const Value t220456 = K2_92232; ({ const Value t220457[] = {col_92245, Value(((0.5 * a2_92253) * q2_92244))}; invoke(t220456, NM(479), SITE(138425), t220457, uint32_t(2)); }); })}; invoke(t220454, NM(45), SITE(138426), t220455, uint32_t(2)); }); });
(void)({ const Value t220458 = g_92254; ({ const Value t220459[] = {Value(1.0), ({ const Value t220460 = K2_92232; ({ const Value t220461[] = {col_92245, Value(0.0)}; invoke(t220460, NM(479), SITE(138427), t220461, uint32_t(2)); }); })}; invoke(t220458, NM(45), SITE(138428), t220459, uint32_t(2)); }); });
(void)({ const Value t220462 = g_92254; set(c2_92235, NM(27), t220462, SITE(138429)); t220462; });
(void)({ const Value t220463 = c2_92235; invoke(t220463, NM(119), SITE(138430), nullptr, uint32_t(0)); });
(void)({ const Value t220464 = c2_92235; ({ const Value t220465[] = {Value((num(X_92240) - (5.0 * num(m3_92239)))), foot8_92247}; invoke(t220464, NM(326), SITE(138431), t220465, uint32_t(2)); }); });
(void)({ const Value t220466 = c2_92235; ({ const Value t220467[] = {add(X_92240, Value((5.0 * num(m3_92239)))), foot8_92247}; invoke(t220466, NM(276), SITE(138432), t220467, uint32_t(2)); }); });
(void)({ const Value t220468 = c2_92235; ({ const Value t220469[] = {add(X_92240, Value((12.0 * num(m3_92239)))), get(box11_92238, NM(8), SITE(138433))}; invoke(t220468, NM(276), SITE(138434), t220469, uint32_t(2)); }); });
(void)({ const Value t220470 = c2_92235; ({ const Value t220471[] = {Value((num(X_92240) - (12.0 * num(m3_92239)))), get(box11_92238, NM(8), SITE(138435))}; invoke(t220470, NM(276), SITE(138436), t220471, uint32_t(2)); }); });
(void)({ const Value t220472 = c2_92235; invoke(t220472, NM(204), SITE(138437), nullptr, uint32_t(0)); });
}
} else {
if ((k_92242 == 2.0)) {
{
(void)({ const Value t220473[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 1.7)), col_92245, Value((0.7 * q2_92244))}; call(G.glow3_3199, undefined, t220473, uint32_t(6)); });
(void)({ const Value t220476 = ({ const Value t220474 = K2_92232; ({ const Value t220475[] = {G.BLACK19_3810, Value(0.8)}; invoke(t220474, NM(479), SITE(138438), t220475, uint32_t(2)); }); }); set(c2_92235, NM(27), t220476, SITE(138439)); t220476; });
{ double e_92255 = 0.0;
for (; (e_92255 < 3.0); (e_92255 = (e_92255 + 1.0))) {
{
double u_92256 = ((Jmod(({ double t220478 = (num(time_92237) * 0.012); (t220478 + (e_92255 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_92257 = add(X_92240, Value(((u_92256 * W9_92243) * 1.1))); double h4_92258 = ((30.0 + (16.0 * e_92255)) * num(m3_92239)); Value a2_92259 = ({ const Value t220479[] = {Value((1.0 - std::fabs(u_92256))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t220479, uint32_t(3)); });
(void)({ const double t220480 = (num(a2_92259) * 0.85); set(c2_92235, NM(30), Value(t220480), SITE(138440)); t220480; });
(void)({ const Value t220481 = c2_92235; invoke(t220481, NM(119), SITE(138441), nullptr, uint32_t(0)); });
(void)({ const Value t220482 = c2_92235; ({ const Value t220483[] = {Value((num(x_92257) - (7.0 * num(m3_92239)))), foot8_92247}; invoke(t220482, NM(326), SITE(138442), t220483, uint32_t(2)); }); });
(void)({ const Value t220484 = c2_92235; ({ const Value t220485[] = {Value((num(x_92257) - (6.0 * num(m3_92239)))), Value((num(foot8_92247) - (h4_92258 * 0.8))), Value((num(x_92257) - (1.6 * num(m3_92239)))), Value((num(foot8_92247) - h4_92258))}; invoke(t220484, NM(327), SITE(138443), t220485, uint32_t(4)); }); });
(void)({ const Value t220486 = c2_92235; ({ const Value t220487[] = {x_92257, Value((num(foot8_92247) - (h4_92258 * 1.12))), add(x_92257, Value((1.6 * num(m3_92239)))), Value((num(foot8_92247) - h4_92258))}; invoke(t220486, NM(327), SITE(138444), t220487, uint32_t(4)); }); });
(void)({ const Value t220488 = c2_92235; ({ const Value t220489[] = {add(x_92257, Value((6.0 * num(m3_92239)))), Value((num(foot8_92247) - (h4_92258 * 0.8))), add(x_92257, Value((7.0 * num(m3_92239)))), foot8_92247}; invoke(t220488, NM(327), SITE(138445), t220489, uint32_t(4)); }); });
(void)({ const Value t220490 = c2_92235; invoke(t220490, NM(204), SITE(138446), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t220491 = 1.0; set(c2_92235, NM(30), Value(t220491), SITE(138447)); t220491; });
}
} else {
if ((k_92242 == 3.0)) {
{
{ double e_92260 = 0.0;
for (; (e_92260 < 5.0); (e_92260 = (e_92260 + 1.0))) {
{
double u_92261 = Jmod(std::floor((num(time_92237) * 0.9)), 8.0); double on14_92262 = (({ Value t220493 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_92261); equal(t220493, Value(e_92260)); }) ? 1.0 : 0.16); Value x_92263 = add(X_92240, Value((((e_92260 - 2.0) * 22.0) * num(m3_92239))));
(void)({ const Value t220494[] = {K2_92232, x_92263, foot8_92247, Value((W9_92243 * 0.5)), ({ Value t220495 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t220495, e_92260); }), Value(((0.85 * on14_92262) * q2_92244))}; call(G.glow3_3199, undefined, t220494, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t220496[] = {K2_92232, X_92240, foot8_92247, Value(W9_92243), col_92245, Value((0.45 * q2_92244))}; call(G.glow3_3199, undefined, t220496, uint32_t(6)); });
Value d_92264 = ({ const Value t220497 = L5_92236; ({ const Value t220498[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t220497, NM(193), SITE(138448), t220498, uint32_t(1)); }); });
{ double e_92265 = 0.0;
for (; (e_92265 < 46.0); (e_92265 = (e_92265 + 1.0))) {
{
const Value t220501 = listOf(({ double t220500 = e_92265; f380(time_92237, Value(0.035), Value(t220500), get(i_92233, NM(516), SITE(138449))); })); Value u_92266 = element(t220501, 0.0); Value r4_92267 = element(t220501, 1.0); double a2_92268 = ({ double t220504 = ({ Value t220503 = ({ const Value t220502[] = {Value(1.0)}; call(r4_92267, undefined, t220502, uint32_t(1)); }); (num(t220503) * G.TAU51_3808); }); (t220504 + (num(time_92237) * 0.16)); }); double R6_92269 = (({ double t220506 = (6.0 + (8.0 * num(({ const Value t220505[] = {Value(2.0)}; call(r4_92267, undefined, t220505, uint32_t(1)); })))); (t220506 + (46.0 * num(u_92266))); }) * num(m3_92239));
(void)({ const Value t220511 = ({ const Value t220507 = K2_92232; ({ const Value t220508[] = {({ const Value t220509 = K2_92232; ({ const Value t220510[] = {d_92264, col_92245, Value(0.3)}; invoke(t220509, NM(480), SITE(138450), t220510, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_92266)))))}; invoke(t220507, NM(479), SITE(138451), t220508, uint32_t(2)); }); }); set(c2_92235, NM(27), t220511, SITE(138452)); t220511; });
(void)({ const Value t220512 = c2_92235; ({ const Value t220513[] = {add(X_92240, Value((std::cos(a2_92268) * R6_92269))), Value(((num(foot8_92247) - ((150.0 * num(m3_92239)) * num(u_92266))) + ((std::sin(a2_92268) * R6_92269) * 0.2))), Value(1.6), Value(1.6)}; invoke(t220512, NM(46), SITE(138453), t220513, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// H7 121297
double f15442(double x_92654, double W9_92650) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t221640[] = {Value(x_92654), Value(((-W9_92650) * 0.2)), Value(W9_92650)}; call(G.ease_267, undefined, t221640, uint32_t(3)); })), 1.6)));
}
// function 121503
Value w15461(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92806 = c.fn->held_()[0]; const Value sd_92805 = c.fn->held_()[1]; const Value k_92807 = c.fn->held_()[2];  Value __92808 = c[0]; Value e_92809 = c[1]; 
double a2_92810 = ({ double t222023 = (num(e_92809) / num(n3_92806)); (t222023 * G.TAU53_3850); }); double r4_92811 = (0.78 + (0.34 * num(({ const Value t222024[] = {sd_92805, e_92809, k_92807}; call(G.hash_268, undefined, t222024, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92810) * r4_92811)), Value(((std::sin(a2_92810) * r4_92811) * 0.86))});
}
// pen6 122110
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93028 = c[0]; Value x_93029 = c[1]; Value y_93030 = c[2]; Value m3_93031 = c[3]; Value ink2_93032 = c[4]; Value dir_93033 = c[5]; 
Value P15_93034 = ({ const Value t222516[] = {K2_93028, x_93029, y_93030, m3_93031, ({ const Value t222519 = ink2_93032; !t222519.none() ? t222519 : ({ const Value t222517 = K2_93028; ({ const Value t222518[] = {get(K2_93028, NM(49), SITE(139637)), Value(0.6)}; invoke(t222517, NM(479), SITE(139638), t222518, uint32_t(2)); }); }); }), dir_93033}; call(G.pen5_3198, undefined, t222516, uint32_t(6)); });
(void)({ const Value t222520 = Value(function(w15506, "", 5, {m3_93031, K2_93028, P15_93034}, 2)); set(P15_93034, NM(39), t222520, SITE(139639)); t222520; });
return P15_93034;
}
// function 122297
Value w15547(const Call& c) { (void)c;   const Value x_93208 = c.fn->held_()[0]; const Value R6_93209 = c.fn->held_()[1]; const Value k_93212 = c.fn->held_()[2]; const Value y_93210 = c.fn->held_()[3];  Value d_93214 = c[0]; 
return listed({listed({listed({Value(({ Value t222838 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); (num(t222838) - (0.5 * num(k_93212))); })), Value((num(y_93210) - 0.1))}), listed({({ Value t222839 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); add(t222839, Value((0.5 * num(k_93212)))); }), add(y_93210, Value((1.3 * num(k_93212))))})}), listed({listed({({ Value t222840 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); add(t222840, Value((0.5 * num(k_93212)))); }), Value((num(y_93210) - 0.1))}), listed({Value(({ Value t222841 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); (num(t222841) - (0.5 * num(k_93212))); })), add(y_93210, Value((1.3 * num(k_93212))))})})});
}
// function 124603
Value w15671(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93877 = c.fn->held_()[0]; const double w_93879 = num(c.fn->held_()[1]); const Value K2_93873 = c.fn->held_()[2];  Value q2_93882 = c[0]; Value e_93883 = c[1]; 
return ({ const Value t223898 = P15_93877; ({ const Value t223899[] = {Value(((w_93879 / 2.0) + 3.1)), Value((7.0 - (num(e_93883) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223900[] = {K2_93873, q2_93882, Value((0.3 + (0.7 * num(({ const Value t223901[] = {K2_93873}; call(G.eve3_3928, undefined, t223901, uint32_t(1)); })))))}; call(G.lit6_3930, undefined, t223900, uint32_t(3)); }), Value(false)}; invoke(t223898, NM(488), SITE(140265), t223899, uint32_t(6)); }); });
}
// teafactory 125629
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94215 = c[0]; Value i_94216 = c[1]; Value T6_94217 = c[2]; 
Value P15_94218 = ({ const Value t224856[] = {K2_94215, T6_94217}; call(G.at10_4036, undefined, t224856, uint32_t(2)); }); Value f3_94219 = ({ const Value t224857[] = {K2_94215}; call(G.near6_3195, undefined, t224857, uint32_t(1)); }); Value s2_94220 = get(i_94216, NM(516), SITE(140763));
(void)({ const Value t224858 = P15_94218; ({ const Value t224859[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224860[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_94219, undefined, t224860, uint32_t(1)); })}; invoke(t224858, NM(488), SITE(140764), t224859, uint32_t(5)); }); });
(void)({ const Value t224861 = P15_94218; ({ const Value t224862[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224863[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_94219, undefined, t224863, uint32_t(1)); })}; invoke(t224861, NM(487), SITE(140765), t224862, uint32_t(2)); }); });
(void)({ const Value t224864 = P15_94218; ({ const Value t224865[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224866[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_94219, undefined, t224866, uint32_t(1)); })}; invoke(t224864, NM(488), SITE(140766), t224865, uint32_t(5)); }); });
(void)({ const Value t224867 = P15_94218; ({ const Value t224868[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224869[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_94219, undefined, t224869, uint32_t(1)); })}; invoke(t224867, NM(488), SITE(140767), t224868, uint32_t(5)); }); });
(void)({ const Value t224870 = P15_94218; ({ const Value t224871[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224872[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_94219, undefined, t224872, uint32_t(1)); })}; invoke(t224870, NM(488), SITE(140768), t224871, uint32_t(5)); }); });
(void)({ const Value t224873 = P15_94218; ({ const Value t224874[] = {TX(13698), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224875[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_94219, undefined, t224875, uint32_t(1)); })}; invoke(t224873, NM(39), SITE(140769), t224874, uint32_t(5)); }); });
if (truthy(({ const Value t224881 = ({ const Value t224876 = G.WHEN_3921; ({ const Value t224877[] = {({ const Value t224878[] = {K2_94215}; call(G.dayOf2_3916, undefined, t224878, uint32_t(1)); })}; invoke(t224876, NM(1783), SITE(140770), t224877, uint32_t(1)); }); }); truthy(t224881) ? t224881 : Value((less(({ const Value t224879[] = {K2_94215}; call(G.dayOf2_3916, undefined, t224879, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224880[] = {K2_94215}; call(G.dayOf2_3916, undefined, t224880, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224882[] = {K2_94215, P15_94218, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_94220}; call(G.steam_3977, undefined, t224882, uint32_t(8)); });
}
(void)({ const Value t224883[] = {K2_94215, add(get(i_94216, NM(103), SITE(140771)), Value(11.0)), Value((num(get(i_94216, NM(522), SITE(140772))) - 3.0)), TX(2530), Value((-1.0)), s2_94220}; call(G.park3_4039, undefined, t224883, uint32_t(6)); });
(void)({ const Value t224884[] = {K2_94215, P15_94218, listed({listed({Value(17.0), Value(6.0), TX(2540)}), listed({Value((-17.0)), Value(8.0), TX(1823)})}), s2_94220}; call(G.trees_4041, undefined, t224884, uint32_t(4)); });
return undefined;
}
// function 126134
Value w15757(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94576 = c.fn->held_()[0]; const double w_94575 = num(c.fn->held_()[1]); const Value seed2_94571 = c.fn->held_()[2]; Box* e_94574 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94570 = c.fn->held_()[4]; const double h4_94577 = num(c.fn->held_()[5]);  const Value t226012 = listOf(c[0]); Value p_94578 = element(t226012, 0.0); Value q2_94579 = element(t226012, 1.0); Value j_94580 = c[1]; 
return listed({add(x_94576, Value(({ double t226014 = (num(p_94578) * w_94575); (t226014 * (0.9 + (0.2 * num(({ const Value t226013[] = {seed2_94571, e_94574->v, j_94580}; call(G.hash_268, undefined, t226013, uint32_t(3)); }))))); }))), add(y_94570, Value((num(q2_94579) * h4_94577)))});
}
// posts 126217
Value w15766(const Call& c) { (void)c;     Value K2_94635 = c[0]; Value a2_94636 = c[1]; Value b_94637 = c[2]; Value z_94638 = c[3]; Value S44_94639 = c[4]; Value h0_94640 = c[5]; Value h1_94641 = c[6]; Value col_94642 = c[7]; Value w_94643 = c[8]; 
const Value t226118 = K2_94635; needObject(t226118); Value c2_94644 = get(t226118, NM(186), SITE(141410)); Value PX_94645 = get(t226118, NM(523), SITE(141411)); Value PY_94646 = get(t226118, NM(524), SITE(141412)); Value world_94647 = get(t226118, NM(515), SITE(141413));
(void)({ const Value t226119 = c2_94644; invoke(t226119, NM(119), SITE(141414), nullptr, uint32_t(0)); });
{ Value X_94648 = Value((std::ceil((num(a2_94636) / num(S44_94639))) * num(S44_94639)));
for (; less(X_94648, b_94637, 2); (void)(X_94648 = add(X_94648, S44_94639))) {
{
Value x_94649 = ({ const Value t226121[] = {X_94648, z_94638}; call(PX_94645, undefined, t226121, uint32_t(2)); });
(void)({ const Value t226122 = c2_94644; ({ const Value t226123[] = {x_94649, ({ const Value t226124[] = {add(({ const Value t226125 = world_94647; ({ const Value t226126[] = {X_94648}; invoke(t226125, NM(42), SITE(141415), t226126, uint32_t(1)); }); }), h0_94640), z_94638}; call(PY_94646, undefined, t226124, uint32_t(2)); })}; invoke(t226122, NM(326), SITE(141416), t226123, uint32_t(2)); }); });
(void)({ const Value t226127 = c2_94644; ({ const Value t226128[] = {x_94649, ({ const Value t226129[] = {add(({ const Value t226130 = world_94647; ({ const Value t226131[] = {X_94648}; invoke(t226130, NM(42), SITE(141417), t226131, uint32_t(1)); }); }), h1_94641), z_94638}; call(PY_94646, undefined, t226129, uint32_t(2)); })}; invoke(t226127, NM(276), SITE(141418), t226128, uint32_t(2)); }); });
}
} }
(void)({ const Value t226132 = col_94642; set(c2_94644, NM(289), t226132, SITE(141419)); t226132; });
(void)({ const Value t226133 = w_94643; set(c2_94644, NM(290), t226133, SITE(141420)); t226133; });
(void)({ const Value t226134 = c2_94644; invoke(t226134, NM(291), SITE(141421), nullptr, uint32_t(0)); });
return undefined;
}
// yatai 127012
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95121 = c[0]; Value q2_95122 = c[1]; Value T6_95123 = c[2]; 
Value P15_95124 = ({ const Value t227512[] = {K2_95121, T6_95123}; call(G.at11_4075, undefined, t227512, uint32_t(2)); }); Value f3_95125 = ({ const Value t227513[] = {K2_95121}; call(G.near6_3195, undefined, t227513, uint32_t(1)); }); Value red_95126 = ({ Value t227515 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t227515, ({ const Value t227514[] = {get(q2_95122, NM(532), SITE(142203)), Value(3.0)}; call(G.mod2_3982, undefined, t227514, uint32_t(2)); })); }); const Value t227518 = listOf(({ Value t227517 = listed({listed({TX(2404), Value(1.0)}), listed({TX(13780), Value(0.0)}), listed({TX(2406), Value(1.0)}), listed({TX(13781), Value(0.0)})}); element(t227517, ({ const Value t227516[] = {get(q2_95122, NM(532), SITE(142204)), Value(4.0)}; call(G.mod2_3982, undefined, t227516, uint32_t(2)); })); })); Value name_95127 = element(t227518, 0.0); Value big4_95128 = element(t227518, 1.0);
(void)({ const Value t227519 = T6_95123; ({ const Value t227520[] = {get(T6_95123, NM(7), SITE(142205)), get(T6_95123, NM(8), SITE(142206)), Value(2.4)}; invoke(t227519, NM(239), SITE(142207), t227520, uint32_t(3)); }); });
(void)({ const Value t227521 = P15_95124; ({ const Value t227522[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t227523[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_95125, undefined, t227523, uint32_t(1)); }), Value(1.6)}; invoke(t227521, NM(210), SITE(142208), t227522, uint32_t(3)); }); });
(void)({ const Value t227524 = P15_95124; ({ const Value t227525[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t227526[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_95125, undefined, t227526, uint32_t(1)); })}; invoke(t227524, NM(488), SITE(142209), t227525, uint32_t(5)); }); });
(void)({ const Value t227527 = P15_95124; ({ const Value t227528[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t227529[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_95125, undefined, t227529, uint32_t(1)); })}; invoke(t227527, NM(487), SITE(142210), t227528, uint32_t(2)); }); });
(void)({ const Value t227530[] = {K2_95121, P15_95124, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_95126, name_95127}; call(G.noren_3942, undefined, t227530, uint32_t(8)); });
for (Walk t227531(listed({Value((-2.5)), Value(2.5)})); t227531.next();) { Value a2_95129 = t227531.now();
(void)({ const Value t227532[] = {K2_95121, P15_95124, a2_95129, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3941, undefined, t227532, uint32_t(7)); });
}
if (less(({ const Value t227533[] = {K2_95121}; call(G.eve3_3928, undefined, t227533, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t227534[] = {K2_95121, ({ const Value t227535 = P15_95124; ({ const Value t227536[] = {Value(0.0)}; invoke(t227535, NM(481), SITE(142211), t227536, uint32_t(1)); }); }), ({ const Value t227537 = P15_95124; ({ const Value t227538[] = {Value(1.5)}; invoke(t227537, NM(485), SITE(142212), t227538, uint32_t(1)); }); }), Value((3.6 * num(get(P15_95124, NM(302), SITE(142213))))), G.WARM25_3909, Value((0.75 * num(({ const Value t227539[] = {K2_95121}; call(G.eve3_3928, undefined, t227539, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227534, uint32_t(6)); });
}
(void)({ const Value t227540[] = {K2_95121, P15_95124, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_95122, NM(532), SITE(142214))}; call(G.steam_3977, undefined, t227540, uint32_t(8)); });
(void)({ const Value t227541 = K2_95121; ({ const Value t227542[] = {add(get(q2_95122, NM(103), SITE(142215)), Value(0.4)), add(get(q2_95122, NM(522), SITE(142216)), Value(0.5)), ({ Obj* t227543 = object(6); copyInto(t227543, ({ const Value t227544 = K2_95121; ({ const Value t227545[] = {get(q2_95122, NM(532), SITE(142217))}; invoke(t227544, NM(578), SITE(142218), t227545, uint32_t(1)); }); })); t227543->put(NM(588), TX(12471)); t227543->put(NM(297), Value(1.0)); t227543->put(NM(597), TX(2287)); t227543->put(NM(361), TX(1080)); t227543->put(NM(507), get(K2_95121, NM(507), SITE(142219))); Value{t227543}; })}; invoke(t227541, NM(579), SITE(142220), t227542, uint32_t(3)); }); });
{ double e_95130 = 0.0;
for (; (e_95130 < 3.0); (e_95130 = (e_95130 + 1.0))) {
(void)({ const Value t227547 = K2_95121; ({ const Value t227548[] = {Value(({ double t227549 = (num(get(q2_95122, NM(103), SITE(142221))) - 1.4); (t227549 + (e_95130 * 1.2)); })), Value((num(get(q2_95122, NM(522), SITE(142222))) - 0.35)), ({ Obj* t227550 = object(4); copyInto(t227550, ({ const Value t227551 = K2_95121; ({ const Value t227552[] = {({ Value t227553 = add(get(q2_95122, NM(532), SITE(142223)), Value(3.0)); add(t227553, Value(e_95130)); })}; invoke(t227551, NM(578), SITE(142224), t227552, uint32_t(1)); }); })); t227550->put(NM(361), (truthy(big4_95128) ? TX(1324) : TX(509))); t227550->put(NM(818), (truthy(big4_95128) ? TX(1501) : ({ 0.0; undefined; }))); t227550->put(NM(370), Value((truthy(double(i32(e_95130) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227550}; })}; invoke(t227547, NM(579), SITE(142225), t227548, uint32_t(3)); }); });
} }
return undefined;
}
// trafficlight 127446
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95447 = c[0]; Value q2_95448 = c[1]; Value T6_95449 = c[2]; 
(void)({ Value t228452 = ({ const Value t228451[] = {K2_95447, T6_95449}; call(G.at11_4075, undefined, t228451, uint32_t(2)); }); f3965(K2_95447, t228452, 0.0, 0.0, get(q2_95448, NM(532), SITE(142744))); });
return undefined;
}
// fair4 127885
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value e_95586 = c[0]; 
return ({ const Value t228755 = ({ const Value t228754[] = {e_95586}; call(G.day16_4118, undefined, t228754, uint32_t(1)); }); !truthy(t228755) ? t228755 : Value(less(get(get(e_95586, NM(504), SITE(142914)), NM(542), SITE(142915)), Value(0.15), 0)); });
}
// sheet 128961
Value w16012(const Call& c) { (void)c;     Value w_95931 = c[0]; Value h4_95932 = c[1]; 
Value k_95933 = ({ const Value t229373 = global(NM(5), SITE(143255)); ({ const Value t229374[] = {TX(19)}; invoke(t229373, NM(41), SITE(143256), t229374, uint32_t(1)); }); });
(void)({ const Value t229375 = w_95931; set(k_95933, NM(29), t229375, SITE(143257)); t229375; });
(void)({ const Value t229376 = h4_95932; set(k_95933, NM(42), t229376, SITE(143258)); t229376; });
return ({ const Value t229377 = k_95933; ({ const Value t229378[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t229377, NM(43), SITE(143259), t229378, uint32_t(2)); }); });
}
// function 128994
Value w16018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95946 = c[0]; 
(void)({ const Value t229415 = ({ const Value t229414[] = {get(self, NM(4), SITE(143296))}; call(G.heavenOf_2359, undefined, t229414, uint32_t(1)); }); ({ const Value t229416[] = {K2_95946}; invoke(t229415, NM(1293), SITE(143297), t229416, uint32_t(1)); }); });
return Value(1.0);
}
// function 129277
Value w16060(const Call& c) { (void)c;   const Value S44_96131 = c.fn->held_()[0]; const Value W9_96132 = c.fn->held_()[1];  Value o_96142 = c[0]; 
return f16056(({ const Value t229765[] = {o_96142}; call(S44_96131, undefined, t229765, uint32_t(1)); }), W9_96132);
}
// H_2 130076
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96266 = c[0]; Value K2_96267 = c[1]; 
return (truthy(({ const bool t229939 = less(get(K2_96267, NM(334), SITE(143773)), Value(0.01), 1); !t229939 ? Value(t229939) : get(K2_96267, NM(1082), SITE(143774)); })) ? ({ const Value t229932[] = {({ const Value t229933[] = {sc_96266, K2_96267}; call(G.S_2_4235, undefined, t229933, uint32_t(2)); }), ({ const Value t229934[] = {({ const Value t229935 = sc_96266; ({ const Value t229936[] = {get(K2_96267, NM(1082), SITE(143769)), Value(0.5)}; invoke(t229935, NM(512), SITE(143770), t229936, uint32_t(2)); }); }), get(K2_96267, NM(259), SITE(143771))}; call(G.dim6_4215, undefined, t229934, uint32_t(2)); }), ({ const Value t229937[] = {get(K2_96267, NM(334), SITE(143772)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229937, uint32_t(3)); })}; call(G.mixc7_4214, undefined, t229932, uint32_t(3)); }) : ({ const Value t229938[] = {sc_96266, K2_96267}; call(G.S_2_4235, undefined, t229938, uint32_t(2)); }));
}
// spot4 130701
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96316 = c[0]; Value out10_96317 = c[1]; Value X_96318 = c[2]; Value d_96319 = c[3]; Value side8_96320 = c[4]; 
Value p_96321 = ({ const Value t229982 = sc_96316; ({ const Value t229983[] = {X_96318, out10_96317}; invoke(t229982, NM(178), SITE(143793), t229983, uint32_t(2)); }); }); Value o_96322 = add((less(side8_96320, Value(0.0), 0) ? get(p_96321, NM(768), SITE(143794)) : get(p_96321, NM(774), SITE(143795))), d_96319); Value h4_96323 = ({ const Value t229984 = sc_96316; ({ const Value t229985[] = {p_96321, side8_96320, o_96322, X_96318}; invoke(t229984, NM(775), SITE(143796), t229985, uint32_t(4)); }); }); Value v_96324 = ({ const Value t229986[] = {p_96321, Value((num(side8_96320) * num(o_96322)))}; call(G.lay3_4171, undefined, t229986, uint32_t(2)); });
return made(SHAPE(2245), {h4_96323, Value(function(w16118, "at", 2, {p_96321, v_96324, h4_96323, out10_96317}, 2)), ({ const Value t229987 = sc_96316; ({ const Value t229988[] = {p_96321, Value((num(side8_96320) * num(o_96322)))}; invoke(t229987, NM(776), SITE(143797), t229988, uint32_t(2)); }); })});
}
// paint 131165
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96479 = c[0]; Value sc_96480 = c[1]; Value L5_96481 = c[2]; Value i_96482 = c[3]; 
const Value t230161 = T6_96479; needObject(t230161); Value box11_96483 = get(t230161, NM(488), SITE(143848)); Value flat12_96484 = get(t230161, NM(212), SITE(143849)); Value m3_96485 = get(i_96482, NM(103), SITE(143850)); double x_96486 = 14.6; double o0_96487 = 7.2; double o1_96488 = 18.2; double y_96489 = 4.45; double t_96490 = 5.8; Value w_96491 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t230163 = listOf(({ const Value t230162[] = {get(sc_96480, NM(4), SITE(143851)), m3_96485}; call(G.bandsOf_1249, undefined, t230162, uint32_t(2)); })); Value c0_96492 = element(t230163, 0.0); Value c1_96493 = element(t230163, 1.0);
(void)({ const Value t230164[] = {Value((num(m3_96485) - x_96486)), add(m3_96485, Value(x_96486)), Value(o0_96487), Value(o1_96488), Value(y_96489), Value(t_96490), w_96491, Value(3.0), Value(10.0)}; call(box11_96483, undefined, t230164, uint32_t(9)); });
if (less(get(sc_96480, NM(559), SITE(143852)), Value(0.2), 1)) {
(void)({ const Value t230165[] = {Value((num(m3_96485) - x_96486)), add(m3_96485, Value(x_96486)), Value(o0_96487), Value(o1_96488), ({ const Value t230166 = sc_96480; ({ const Value t230167[] = {w_96491}; invoke(t230166, NM(512), SITE(143853), t230167, uint32_t(1)); }); }), Value((t_96490 + 0.01))}; call(flat12_96484, undefined, t230165, uint32_t(6)); });
}
(void)({ const Value t230168[] = {T6_96479, L5_96481, Value(((num(m3_96485) - x_96486) - 0.03)), add(add(m3_96485, Value(x_96486)), Value(0.03)), Value((o0_96487 - 0.03)), Value((o1_96488 + 0.03)), Value(y_96489), Value((y_96489 + 0.24)), c0_96492}; call(G.ring4_4308, undefined, t230168, uint32_t(9)); });
(void)({ const Value t230169[] = {T6_96479, L5_96481, Value(((num(m3_96485) - x_96486) - 0.03)), add(add(m3_96485, Value(x_96486)), Value(0.03)), Value((o0_96487 - 0.03)), Value((o1_96488 + 0.03)), Value((t_96490 - 0.16)), Value((t_96490 + 0.02)), c1_96493}; call(G.ring4_4308, undefined, t230169, uint32_t(9)); });
for (Walk t230170(listed({Value((-9.9)), Value(9.9)})); t230170.next();) { Value s2_96499 = t230170.now();
{
(void)({ const Value t230171[] = {Value((num(add(m3_96485, s2_96499)) - 0.3)), add(add(m3_96485, s2_96499), Value(0.3)), Value((G.P13_4294 - 0.3)), Value((G.P13_4294 + 0.3)), Value(0.15), Value(y_96489), w_96491}; call(box11_96483, undefined, t230171, uint32_t(7)); });
(void)({ const Value t230172[] = {Value((num(add(m3_96485, s2_96499)) - 0.32)), add(add(m3_96485, s2_96499), Value(0.32)), Value((G.P13_4294 - 0.32)), Value((G.P13_4294 + 0.32)), Value(0.15), Value(1.3), c0_96492}; call(box11_96483, undefined, t230172, uint32_t(7)); });
}
}
Value hue3_96495 = listed({c1_96493, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96492}); double b_96496 = (y_96489 + 0.3); double h4_96497 = (y_96489 + 1.02); double d_96498 = 0.04;
{ double e_96504 = 0.0;
for (; (e_96504 < 18.0); (e_96504 = (e_96504 + 1.0))) {
{
double s2_96505 = ({ double t230174 = (num(m3_96485) - 13.5); (t230174 + (1.5 * e_96504)); });
if ((std::fabs(((s2_96505 + 0.75) - num(m3_96485))) > 3.4)) {
(void)({ Value t230181 = ({ const Value t230175 = T6_96479; ({ const Value t230176[] = {Value((s2_96505 + 1.5)), Value((o0_96487 - d_96498)), Value(b_96496)}; invoke(t230175, NM(60), SITE(143854), t230176, uint32_t(3)); }); }); Value t230182 = ({ const Value t230177 = T6_96479; ({ const Value t230178[] = {Value(s2_96505), Value((o0_96487 - d_96498)), Value(b_96496)}; invoke(t230177, NM(60), SITE(143855), t230178, uint32_t(3)); }); }); Value t230183 = ({ const Value t230179 = T6_96479; ({ const Value t230180[] = {Value((s2_96505 + 0.75)), Value((o0_96487 - d_96498)), Value(h4_96497)}; invoke(t230179, NM(60), SITE(143856), t230180, uint32_t(3)); }); }); f16139(t230181, t230182, t230183, element(hue3_96495, Jmod(e_96504, 3.0)), L5_96481); });
}
}
} }
for (Walk t230184(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t230184.next();) { const Value t230185 = listOf(t230184.now()); Value o_96506 = element(t230185, 0.0); Value e_96507 = element(t230185, 1.0);
(void)({ Value t230192 = ({ const Value t230186 = T6_96479; ({ const Value t230187[] = {Value(((num(m3_96485) - x_96486) - d_96498)), o_96506, Value(b_96496)}; invoke(t230186, NM(60), SITE(143857), t230187, uint32_t(3)); }); }); Value t230193 = ({ const Value t230188 = T6_96479; ({ const Value t230189[] = {Value(((num(m3_96485) - x_96486) - d_96498)), add(o_96506, Value(1.2)), Value(b_96496)}; invoke(t230188, NM(60), SITE(143858), t230189, uint32_t(3)); }); }); Value t230194 = ({ const Value t230190 = T6_96479; ({ const Value t230191[] = {Value(((num(m3_96485) - x_96486) - d_96498)), add(o_96506, Value(0.6)), Value(h4_96497)}; invoke(t230190, NM(60), SITE(143859), t230191, uint32_t(3)); }); }); f16139(t230192, t230193, t230194, element(hue3_96495, e_96507), L5_96481); });
}
return Value(y_96489);
}
// on14 131265
Value f16158(Value p_96640, Value q2_96641, double u_96642) { 
return ({ const Value t230453 = p_96640; ({ const Value t230454[] = {Value(function(w16159, "", 2, {q2_96641, Value(u_96642)}, 2))}; invoke(t230453, NM(16), SITE(144024), t230454, uint32_t(1)); }); });
}
// plane 131291
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96664 = c[0]; Value sc_96665 = c[1]; Value L5_96666 = c[2]; Value i_96667 = c[3]; 
const Value t230476 = T6_96664; needObject(t230476); Value a2_96668 = get(t230476, NM(60), SITE(144030)); Value box11_96669 = get(t230476, NM(488), SITE(144031)); Value m3_96670 = get(i_96667, NM(103), SITE(144032)); Value W9_96671 = G.PLANE_1244; Value ochre_96672 = G.PLASTER_1262; Value white2_96673 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96674 = listed({get(W9_96671, NM(6), SITE(144033)), Value(6.4), Value(11.0), get(W9_96671, NM(390), SITE(144034))}); Value y_96677 = get(W9_96671, NM(176), SITE(144035));
for (Walk t230477(listed({Value((-1.0)), Value(1.0)})); t230477.next();) { Value e_96683 = t230477.now();
{
{ double n3_96686 = 0.0;
for (; (n3_96686 < 3.0); (n3_96686 = (n3_96686 + 1.0))) {
{
Value p_96687 = element(X_96674, n3_96686); Value q2_96688 = element(X_96674, (n3_96686 + 1.0)); const Value t230479 = listOf((less(e_96683, Value(0.0), 1) ? listed({p_96687, q2_96688}) : listed({q2_96688, p_96687}))); Value s2_96689 = element(t230479, 0.0); Value t_96690 = element(t230479, 1.0); Value S44_96691 = add(m3_96670, Value((num(e_96683) * num(s2_96689)))); Value V5_96692 = add(m3_96670, Value((num(e_96683) * num(t_96690))));
(void)({ const Value t230480 = L5_96666; ({ const Value t230481[] = {({ const Value t230482[] = {S44_96691, f16164(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230482, uint32_t(3)); }), ({ const Value t230483[] = {S44_96691, f16165(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230483, uint32_t(3)); }), ({ const Value t230484[] = {V5_96692, f16165(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230484, uint32_t(3)); }), ({ const Value t230485[] = {V5_96692, f16164(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230485, uint32_t(3)); }), ({ const Value t230486 = sc_96665; ({ const Value t230487[] = {ochre_96672}; invoke(t230486, NM(512), SITE(144036), t230487, uint32_t(1)); }); }), Value(3.0)}; invoke(t230480, NM(767), SITE(144037), t230481, uint32_t(6)); }); });
(void)({ const Value t230488[] = {T6_96664, L5_96666, m3_96670, listed({listed({Value((num(e_96683) * num(t_96690))), f16164(t_96690, W9_96671)}), listed({Value((num(e_96683) * num(t_96690))), f16165(t_96690, W9_96671)}), listed({Value((num(e_96683) * num(s2_96689))), f16165(s2_96689, W9_96671)}), listed({Value((num(e_96683) * num(s2_96689))), f16164(s2_96689, W9_96671)})}), Value(function(w16167, "", 0, {y_96677}, 2)), ochre_96672, listed({Value((-num(get(W9_96671, NM(390), SITE(144038))))), get(W9_96671, NM(390), SITE(144039)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4300, undefined, t230488, uint32_t(8)); });
(void)({ const Value t230489 = L5_96666; ({ const Value t230490[] = {({ const Value t230491[] = {V5_96692, f16164(t_96690, W9_96671), y_96677}; call(a2_96668, undefined, t230491, uint32_t(3)); }), ({ const Value t230492[] = {S44_96691, f16164(s2_96689, W9_96671), y_96677}; call(a2_96668, undefined, t230492, uint32_t(3)); }), ({ const Value t230493[] = {S44_96691, f16164(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230493, uint32_t(3)); }), ({ const Value t230494[] = {V5_96692, f16164(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230494, uint32_t(3)); }), ({ const Value t230495[] = {ochre_96672, Value(0.86)}; call(G.dim7_4295, undefined, t230495, uint32_t(2)); }), Value(3.0)}; invoke(t230489, NM(767), SITE(144040), t230490, uint32_t(6)); }); });
(void)({ const Value t230496 = L5_96666; ({ const Value t230497[] = {({ const Value t230498[] = {V5_96692, Value((num(f16164(t_96690, W9_96671)) - 0.02)), add(y_96677, Value(0.1))}; call(a2_96668, undefined, t230498, uint32_t(3)); }), ({ const Value t230499[] = {S44_96691, Value((num(f16164(s2_96689, W9_96671)) - 0.02)), add(y_96677, Value(0.1))}; call(a2_96668, undefined, t230499, uint32_t(3)); }), ({ const Value t230500[] = {S44_96691, Value((num(f16164(s2_96689, W9_96671)) - 0.02)), add(y_96677, Value(0.2))}; call(a2_96668, undefined, t230500, uint32_t(3)); }), ({ const Value t230501[] = {V5_96692, Value((num(f16164(t_96690, W9_96671)) - 0.02)), add(y_96677, Value(0.2))}; call(a2_96668, undefined, t230501, uint32_t(3)); }), white2_96673, Value(3.0)}; invoke(t230496, NM(767), SITE(144041), t230497, uint32_t(6)); }); });
(void)({ const Value t230502 = L5_96666; ({ const Value t230503[] = {({ const Value t230504[] = {S44_96691, f16165(s2_96689, W9_96671), y_96677}; call(a2_96668, undefined, t230504, uint32_t(3)); }), ({ const Value t230505[] = {V5_96692, f16165(t_96690, W9_96671), y_96677}; call(a2_96668, undefined, t230505, uint32_t(3)); }), ({ const Value t230506[] = {V5_96692, f16165(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230506, uint32_t(3)); }), ({ const Value t230507[] = {S44_96691, f16165(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230507, uint32_t(3)); }), ({ const Value t230508[] = {ochre_96672, Value(0.9)}; call(G.dim7_4295, undefined, t230508, uint32_t(2)); }), Value(3.0)}; invoke(t230502, NM(767), SITE(144042), t230503, uint32_t(6)); }); });
}
} }
Value x_96684 = add(m3_96670, Value((num(e_96683) * num(get(W9_96671, NM(390), SITE(144043)))))); Value o_96685 = listed({f16164(get(W9_96671, NM(390), SITE(144044)), W9_96671), f16165(get(W9_96671, NM(390), SITE(144045)), W9_96671)});
(void)({ const Value t230509 = L5_96666; ({ Arr* t230510 = array(3); spread(t230510, (less(e_96683, Value(0.0), 0) ? listed({({ const Value t230511[] = {x_96684, element(o_96685, 0.0), y_96677}; call(a2_96668, undefined, t230511, uint32_t(3)); }), ({ const Value t230512[] = {x_96684, element(o_96685, 1.0), y_96677}; call(a2_96668, undefined, t230512, uint32_t(3)); }), ({ const Value t230513[] = {x_96684, element(o_96685, 1.0), add(y_96677, get(W9_96671, NM(278), SITE(144046)))}; call(a2_96668, undefined, t230513, uint32_t(3)); }), ({ const Value t230514[] = {x_96684, element(o_96685, 0.0), add(y_96677, get(W9_96671, NM(278), SITE(144047)))}; call(a2_96668, undefined, t230514, uint32_t(3)); })}) : listed({({ const Value t230515[] = {x_96684, element(o_96685, 1.0), y_96677}; call(a2_96668, undefined, t230515, uint32_t(3)); }), ({ const Value t230516[] = {x_96684, element(o_96685, 0.0), y_96677}; call(a2_96668, undefined, t230516, uint32_t(3)); }), ({ const Value t230517[] = {x_96684, element(o_96685, 0.0), add(y_96677, get(W9_96671, NM(278), SITE(144048)))}; call(a2_96668, undefined, t230517, uint32_t(3)); }), ({ const Value t230518[] = {x_96684, element(o_96685, 1.0), add(y_96677, get(W9_96671, NM(278), SITE(144049)))}; call(a2_96668, undefined, t230518, uint32_t(3)); })}))); t230510->push((less(e_96683, Value(0.0), 0) ? ochre_96672 : ({ const Value t230519[] = {ochre_96672, Value(0.7)}; call(G.dim7_4295, undefined, t230519, uint32_t(2)); }))); t230510->push(Value(3.0)); const Value t230510r = invoke(t230509, NM(767), SITE(144050), t230510->a, uint32_t(t230510->n)); keep(t230510); t230510r; }); });
}
}
(void)({ const Value t230520[] = {Value((num(m3_96670) - num(get(W9_96671, NM(6), SITE(144051))))), add(m3_96670, get(W9_96671, NM(6), SITE(144052))), Value(6.4), Value(27.3), Value((num(y_96677) - 0.1)), add(y_96677, Value(1.7)), ochre_96672}; call(box11_96669, undefined, t230520, uint32_t(7)); });
(void)({ const Value t230521[] = {T6_96664, L5_96666, m3_96670, listed({listed({get(W9_96671, NM(6), SITE(144053)), Value(6.4)}), listed({get(W9_96671, NM(6), SITE(144054)), Value(27.3)}), listed({Value((-num(get(W9_96671, NM(6), SITE(144055))))), Value(27.3)}), listed({Value((-num(get(W9_96671, NM(6), SITE(144056))))), Value(6.4)})}), Value(function(w16168, "", 0, {y_96677}, 2)), ochre_96672, listed({Value((-num(get(W9_96671, NM(390), SITE(144057))))), get(W9_96671, NM(390), SITE(144058)), Value(4.8), Value(27.3)})}; call(G.soffit_4300, undefined, t230521, uint32_t(7)); });
for (Walk t230522(listed({Value((-num(get(W9_96671, NM(766), SITE(144059))))), get(W9_96671, NM(766), SITE(144060))})); t230522.next();) { Value x_96695 = t230522.now();
(void)({ const Value t230523[] = {Value((num(add(m3_96670, x_96695)) - 0.25)), add(add(m3_96670, x_96695), Value(0.25)), Value((G.P13_4294 - 0.25)), Value((G.P13_4294 + 0.25)), Value(0.15), Value((num(y_96677) - 0.1)), ochre_96672}; call(box11_96669, undefined, t230523, uint32_t(7)); });
}
(void)({ const Value t230524[] = {Value((num(m3_96670) - num(get(W9_96671, NM(6), SITE(144061))))), add(m3_96670, get(W9_96671, NM(6), SITE(144062))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96677) - 0.1)), ochre_96672}; call(box11_96669, undefined, t230524, uint32_t(7)); });
for (Walk t230525(listed({Value(0.35), Value(0.8), Value(1.25)})); t230525.next();) { Value h4_96696 = t230525.now();
(void)({ const Value t230526[] = {T6_96664, L5_96666, Value(((num(m3_96670) - num(get(W9_96671, NM(6), SITE(144063)))) - 0.03)), add(add(m3_96670, get(W9_96671, NM(6), SITE(144064))), Value(0.03)), Value(6.37), Value(27.3), add(y_96677, h4_96696), add(add(y_96677, h4_96696), Value(0.1)), white2_96673}; call(G.ring4_4308, undefined, t230526, uint32_t(9)); });
}
Value nose2_96678 = listed({listed({Value((-num(get(W9_96671, NM(6), SITE(144065))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96671, NM(6), SITE(144066)), Value(6.4)})});
{ double n3_96697 = 0.0;
for (; (n3_96697 < 4.0); (n3_96697 = (n3_96697 + 1.0))) {
{
const Value t230528 = listOf(element(nose2_96678, n3_96697)); Value p_96698 = element(t230528, 0.0); Value o_96699 = element(t230528, 1.0); const Value t230529 = listOf(element(nose2_96678, (n3_96697 + 1.0))); Value q2_96700 = element(t230529, 0.0); Value r4_96701 = element(t230529, 1.0); Value k_96702 = ({ Value t230530 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t230530, n3_96697); });
(void)f16169((-0.1), 1.7, ({ const Value t230531[] = {ochre_96672, k_96702}; call(G.dim7_4295, undefined, t230531, uint32_t(2)); }), MISSING, L5_96666, a2_96668, m3_96670, q2_96700, r4_96701, y_96677, p_96698, o_96699);
(void)f16169(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96666, a2_96668, m3_96670, q2_96700, r4_96701, y_96677, p_96698, o_96699);
(void)({ const Value t230532 = L5_96666; ({ const Value t230533[] = {({ const Value t230534[] = {add(m3_96670, p_96698), o_96699, add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230534, uint32_t(3)); }), ({ const Value t230535[] = {add(m3_96670, p_96698), Value(6.4), add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230535, uint32_t(3)); }), ({ const Value t230536[] = {add(m3_96670, q2_96700), Value(6.4), add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230536, uint32_t(3)); }), ({ const Value t230537[] = {add(m3_96670, q2_96700), r4_96701, add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230537, uint32_t(3)); }), ({ const Value t230538 = sc_96665; ({ const Value t230539[] = {ochre_96672}; invoke(t230538, NM(512), SITE(144067), t230539, uint32_t(1)); }); }), Value(3.0)}; invoke(t230532, NM(767), SITE(144068), t230533, uint32_t(6)); }); });
(void)({ const Value t230540[] = {T6_96664, L5_96666, m3_96670, listed({listed({q2_96700, r4_96701}), listed({q2_96700, Value(6.4)}), listed({p_96698, Value(6.4)}), listed({p_96698, o_96699})}), Value(function(w16170, "", 0, {y_96677}, 2)), ochre_96672, listed({Value((-num(get(W9_96671, NM(390), SITE(144069))))), get(W9_96671, NM(390), SITE(144070)), Value(4.8), Value(27.3)})}; call(G.soffit_4300, undefined, t230540, uint32_t(7)); });
}
} }
Value c0_96679 = add(y_96677, Value(1.7)); Value c1_96680 = add(c0_96679, Value(2.0));
(void)({ const Value t230541[] = {Value((num(m3_96670) - 3.0)), add(m3_96670, Value(3.0)), Value(8.2), Value(14.0), c0_96679, c1_96680, ochre_96672}; call(box11_96669, undefined, t230541, uint32_t(7)); });
(void)({ const Value t230542[] = {T6_96664, L5_96666, Value((num(m3_96670) - 3.03)), add(m3_96670, Value(3.03)), Value(8.17), Value(12.6), add(c0_96679, Value(0.7)), add(c0_96679, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4308, undefined, t230542, uint32_t(9)); });
{

(void)({ Value t230543 = listed({Value((-3.04)), Value(8.16)}); f16171(t230543, listed({Value((-3.04)), Value(12.6)}), L5_96666, a2_96668, m3_96670, c0_96679); });
(void)({ Value t230544 = listed({Value(3.04), Value(8.16)}); f16171(t230544, listed({Value((-3.04)), Value(8.16)}), L5_96666, a2_96668, m3_96670, c0_96679); });
}
for (Walk t230545(listed({Value(0.45), Value(1.7)})); t230545.next();) { Value h4_96711 = t230545.now();
(void)({ const Value t230546[] = {T6_96664, L5_96666, Value((num(m3_96670) - 3.04)), add(m3_96670, Value(3.04)), Value(8.16), Value(14.0), add(c0_96679, h4_96711), add(add(c0_96679, h4_96711), Value(0.1)), white2_96673}; call(G.ring4_4308, undefined, t230546, uint32_t(9)); });
}
for (Walk t230547(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t230547.next();) { const Value t230548 = listOf(t230547.now()); Value o0_96712 = element(t230548, 0.0); Value o1_96713 = element(t230548, 1.0); Value h4_96714 = element(t230548, 2.0);
(void)({ const Value t230549[] = {Value((num(m3_96670) - 0.7)), add(m3_96670, Value(0.7)), o0_96712, o1_96713, Value((num(c1_96680) - 0.1)), add(add(y_96677, h4_96714), Value(1.7)), ochre_96672}; call(box11_96669, undefined, t230549, uint32_t(7)); });
}
for (Walk t230550(listed({Value(10.9), Value(12.3)})); t230550.next();) { Value o_96715 = t230550.now();
(void)({ const Value t230551[] = {Value((num(m3_96670) - 0.05)), add(m3_96670, Value(0.05)), Value((num(o_96715) - 0.05)), add(o_96715, Value(0.05)), add(y_96677, Value(9.9)), add(y_96677, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96669, undefined, t230551, uint32_t(7)); });
}
for (Walk t230552(listed({Value(11.5), Value(10.9)})); t230552.next();) { Value q2_96716 = t230552.now();
(void)({ const Value t230553 = L5_96666; ({ const Value t230554[] = {({ const Value t230555[] = {Value((num(m3_96670) - 0.72)), Value(10.6), Value((num(add(y_96677, q2_96716)) - 2.0))}; call(a2_96668, undefined, t230555, uint32_t(3)); }), ({ const Value t230556[] = {Value((num(m3_96670) - 0.72)), Value(12.6), Value((num(add(y_96677, q2_96716)) - 2.0))}; call(a2_96668, undefined, t230556, uint32_t(3)); }), ({ const Value t230557[] = {Value((num(m3_96670) - 0.72)), Value(12.6), Value((num(add(y_96677, q2_96716)) - 1.9))}; call(a2_96668, undefined, t230557, uint32_t(3)); }), ({ const Value t230558[] = {Value((num(m3_96670) - 0.72)), Value(10.6), Value((num(add(y_96677, q2_96716)) - 1.9))}; call(a2_96668, undefined, t230558, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4297)}; invoke(t230553, NM(767), SITE(144071), t230554, uint32_t(6)); }); });
}
return y_96677;
}
// lamp8 131968
Value w16239(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_97064 = c.fn->held_()[0]; const Value m3_97058 = c.fn->held_()[1]; const Value U2_97056 = c.fn->held_()[2]; const Value V5_97057 = c.fn->held_()[3];  Value u_97111 = c[0]; Value y_97112 = c[1]; 
if (less(dim15_97064, Value(0.05), 1)) {
(void)({ const Value t231117 = get(self, NM(197), SITE(144417)); ({ const Value t231118[] = {listed({f16232(u_97111, y_97112, Value(0.0), m3_97058, U2_97056, V5_97057), (less(u_97111, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_97111, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t231117, NM(2), SITE(144418), t231118, uint32_t(1)); }); });
}
return undefined;
}
// speakers 133210
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97438 = c[0]; Value d_97439 = c[1]; Value t231617 = c[2]; if (t231617.undef()) t231617 = Value(3.0); Value n3_97440 = t231617; 
(void)({ const Value t231618 = self; ({ const Value t231619[] = {X_97438, d_97439}; invoke(t231618, NM(81), SITE(144707), t231619, uint32_t(2)); }); });
{ double i_97441 = 0.0;
for (; less(Value(i_97441), n3_97440, 0); (i_97441 = (i_97441 + 1.0))) {
{
double y_97442 = (i_97441 * 1.02);
(void)({ const Value t231621 = self; ({ const Value t231622[] = {X_97438, add(X_97438, Value(1.2)), d_97439, add(d_97439, Value(0.9)), Value(y_97442), Value((y_97442 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t231621, NM(488), SITE(144708), t231622, uint32_t(7)); }); });
(void)({ const Value t231623 = self; ({ const Value t231624[] = {add(X_97438, Value(0.6)), Value((y_97442 + 0.4)), Value(0.34), Value((num(d_97439) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t231623, NM(349), SITE(144709), t231624, uint32_t(5)); }); });
(void)({ const Value t231625 = self; ({ const Value t231626[] = {add(X_97438, Value(0.6)), Value((y_97442 + 0.82)), Value(0.11), Value((num(d_97439) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t231625, NM(349), SITE(144710), t231626, uint32_t(5)); }); });
}
} }
return undefined;
}
// power 133490
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97676 = c[0]; Value d_97677 = c[1]; 
(void)({ const Value t232067 = self; ({ const Value t232068[] = {X_97676, d_97677}; invoke(t232067, NM(81), SITE(144888), t232068, uint32_t(2)); }); });
(void)({ const Value t232069 = self; ({ const Value t232070[] = {X_97676, add(X_97676, Value(1.5)), d_97677, add(d_97677, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t232069, NM(488), SITE(144889), t232070, uint32_t(7)); }); });
(void)({ const Value t232071 = self; ({ const Value t232072[] = {add(X_97676, Value(0.15)), add(X_97676, Value(0.7)), add(d_97677, Value(0.1)), add(d_97677, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t232071, NM(488), SITE(144890), t232072, uint32_t(7)); }); });
(void)({ const Value t232073 = self; ({ const Value t232074[] = {add(X_97676, Value(0.82)), add(X_97676, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97677) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t232073, NM(568), SITE(144891), t232074, uint32_t(6)); }); });
(void)({ const Value t232075 = self; ({ const Value t232076[] = {add(X_97676, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97677) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t232075, NM(349), SITE(144892), t232076, uint32_t(5)); }); });
for (Walk t232077(listed({add(X_97676, Value(0.3)), add(X_97676, Value(1.2))})); t232077.next();) { Value q2_97678 = t232077.now();
(void)({ const Value t232078 = self; ({ const Value t232079[] = {q2_97678, Value(0.2), Value(0.2), add(d_97677, Value(0.05)), get(G.C2_4392, NM(995), SITE(144893))}; invoke(t232078, NM(349), SITE(144894), t232079, uint32_t(5)); }); });
}
(void)({ const Value t232080 = self; ({ const Value t232081[] = {add(X_97676, Value(0.35)), add(d_97677, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4392, NM(2491), SITE(144895))}; invoke(t232080, NM(700), SITE(144896), t232081, uint32_t(6)); }); });
(void)({ const Value t232082 = self; ({ const Value t232083[] = {add(X_97676, Value(1.75)), add(X_97676, Value(2.1)), add(d_97677, Value(0.2)), add(d_97677, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t232082, NM(488), SITE(144897), t232083, uint32_t(7)); }); });
(void)({ const Value t232084 = get(self, NM(1920), SITE(144898)); ({ const Value t232085[] = {made(SHAPE(2255), {add(X_97676, Value(0.35)), add(d_97677, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t232084, NM(2), SITE(144899), t232085, uint32_t(1)); }); });
return undefined;
}
// horns 133520
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97691 = c[0]; Value d_97692 = c[1]; Value t232108 = c[2]; if (t232108.undef()) t232108 = Value(4.6); Value h4_97693 = t232108; Value t232109 = c[3]; if (t232109.undef()) t232109 = Value(2.0); Value n3_97694 = t232109; 
(void)({ const Value t232110 = self; ({ const Value t232111[] = {X_97691, d_97692}; invoke(t232110, NM(81), SITE(144911), t232111, uint32_t(2)); }); });
(void)({ const Value t232112 = self; ({ const Value t232113[] = {X_97691, d_97692, Value(0.0), h4_97693, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t232112, NM(700), SITE(144912), t232113, uint32_t(6)); }); });
{ double i_97695 = 0.0;
for (; less(Value(i_97695), n3_97694, 0); (i_97695 = (i_97695 + 1.0))) {
{
double e_97696 = (truthy(double(i32(i_97695) & i32(1.0))) ? 1.0 : (-1.0)); double y_97697 = ({ double t232115 = (num(h4_97693) - 0.35); (t232115 - (i_97695 * 0.42)); });
(void)({ const Value t232116 = self; ({ const Value t232117[] = {listed({listed({X_97691, Value((y_97697 - 0.09)), d_97692}), listed({add(X_97691, Value((e_97696 * 0.75))), Value((y_97697 - 0.34)), Value((num(d_97692) - 0.35))}), listed({add(X_97691, Value((e_97696 * 0.75))), Value((y_97697 + 0.34)), Value((num(d_97692) - 0.35))}), listed({X_97691, Value((y_97697 + 0.09)), d_97692})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t232116, NM(169), SITE(144913), t232117, uint32_t(2)); }); });
(void)({ const Value t232118 = self; ({ const Value t232119[] = {add(X_97691, Value((e_97696 * 0.76))), Value(y_97697), Value(0.35), Value((num(d_97692) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232118, NM(349), SITE(144914), t232119, uint32_t(5)); }); });
if (truthy(get(self, NM(1850), SITE(144915)))) {
(void)({ const Value t232120 = self; ({ const Value t232121[] = {add(X_97691, Value((e_97696 * 0.77))), Value((num(d_97692) - 0.7)), Value((num(d_97692) - 0.02)), Value((y_97697 - 0.33)), Value((y_97697 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232120, NM(271), SITE(144916), t232121, uint32_t(6)); }); });
}
(void)({ const Value t232122 = self; ({ const Value t232123[] = {Value((num(add(X_97691, Value((e_97696 * 0.02)))) - 0.1)), add(add(X_97691, Value((e_97696 * 0.02))), Value(0.1)), Value((num(d_97692) - 0.1)), add(d_97692, Value(0.1)), Value((y_97697 - 0.14)), Value((y_97697 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t232122, NM(488), SITE(144917), t232123, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 135931
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98465 = c[0]; Value p_98466 = c[1]; 
{ double i_98467 = 0.0;
for (; (i_98467 < 9.0); (i_98467 = (i_98467 + 1.0))) {
{
double x_98468 = ((num(({ const Value t234206[] = {p_98466, Value(i_98467), Value(21.0)}; call(G.hash_268, undefined, t234206, uint32_t(3)); })) - 0.5) * 1.1); double y_98469 = (0.45 + (0.5 * num(({ const Value t234207[] = {p_98466, Value(i_98467), Value(22.0)}; call(G.hash_268, undefined, t234207, uint32_t(3)); })))); double r4_98470 = (0.035 + (0.03 * num(({ const Value t234208[] = {p_98466, Value(i_98467), Value(23.0)}; call(G.hash_268, undefined, t234208, uint32_t(3)); }))));
(void)({ const Value t234209 = c2_98465; invoke(t234209, NM(119), SITE(146019), nullptr, uint32_t(0)); });
(void)({ const Value t234210 = c2_98465; ({ const Value t234211[] = {Value(x_98468), Value(y_98469), Value((r4_98470 * 1.15)), Value((r4_98470 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t234210, NM(324), SITE(146020), t234211, uint32_t(7)); }); });
(void)({ const Value t234212 = (truthy(Jmod(i_98467, 2.0)) ? TX(200) : TX(13873)); set(c2_98465, NM(27), t234212, SITE(146021)); t234212; });
(void)({ const Value t234213 = c2_98465; invoke(t234213, NM(204), SITE(146022), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dim12 136142
Value w16499(const Call& c) { (void)c;     Value q2_98641 = c[0]; Value k_98642 = c[1]; 
return listed({Value((num(element(q2_98641, 0.0)) * num(k_98642))), Value((num(element(q2_98641, 1.0)) * num(k_98642))), Value((num(element(q2_98641, 2.0)) * num(k_98642)))});
}
// function 136401
Value w16554(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98896 = c[0]; 
return f16548(f3_98896, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98863);
}
// function 136403
Value w16557(const Call& c) { (void)c;     Value f3_98899 = c[0]; 
return get(f3_98899, NM(770), SITE(146592));
}
// hall 136476
Value w16570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98960 = c[0]; Value t_98961 = c[1]; Value h4_98962 = c[2]; Value a2_98963 = c[3]; Value b_98964 = c[4]; 
const Value t235042 = k_98960; needObject(t235042); Value sc_98965 = get(t235042, NM(1254), SITE(146612)); Value L5_98966 = get(t235042, NM(207), SITE(146613)); Value F6_98967 = get(t235042, NM(514), SITE(146614)); Value pt_98968 = get(t235042, NM(3444), SITE(146615)); Value band7_98969 = get(t235042, NM(417), SITE(146616)); Value across4_98970 = get(t235042, NM(661), SITE(146617)); Value line10_98971 = get(t235042, NM(49), SITE(146618)); Value fine2_98972 = get(t235042, NM(285), SITE(146619)); Value out10_98973 = get(t235042, NM(143), SITE(146620)); Value W9_98974 = get(t235042, NM(1013), SITE(146621)); Value w_98975 = get(self, NM(4), SITE(146622)); Value base11_98976 = ({ Value t235043 = G.STONE8_4493; element(t235043, get(h4_98962, NM(83), SITE(146623))); }); Value ends4_98977 = Value(array());
for (Walk t235044((truthy(fine2_98972) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t235044.next();) { Value e_98983 = t235044.now();
(void)({ const Value t235045 = ends4_98977; ({ const Value t235046[] = {add(get(h4_98962, NM(60), SITE(146624)), e_98983), Value((num(get(h4_98962, NM(129), SITE(146625))) - num(e_98983)))}; invoke(t235045, NM(2), SITE(146626), t235046, uint32_t(2)); }); });
}
Value l_98978 = ({ const Value t235047[] = {a2_98963, b_98964, Value((truthy(fine2_98972) ? 10.0 : 40.0)), ends4_98977}; call(line10_98971, undefined, t235047, uint32_t(4)); }); double last4_98979 = (num(get(h4_98962, NM(64), SITE(146627))) - 30.0); Value lats_98980 = ({ const Value t235050 = ({ const Value t235048 = G.LATS_4499; ({ const Value t235049[] = {Value(function(w16571, "", 1, {Value(last4_98979)}, 2))}; invoke(t235048, NM(70), SITE(146628), t235049, uint32_t(1)); }); }); ({ const Value t235051[] = {Value(last4_98979)}; invoke(t235050, NM(358), SITE(146629), t235051, uint32_t(1)); }); }); Value stops2_98981 = ({ const Value t235052 = get(out10_98973, NM(100), SITE(146630)); ({ const Value t235053[] = {Value(function(w16572, "", 1, {}, 2))}; invoke(t235052, NM(70), SITE(146631), t235053, uint32_t(1)); }); }); Value stopNear_98982 = Value(function(w16573, "stopNear", 1, {stops2_98981}, 2));
for (Walk t235054(listed({Value((-1.0)), Value(1.0)})); t235054.next();) { Value side8_98988 = t235054.now();
{
Value R6_98989 = ({ const Value t235055 = l_98978; ({ const Value t235056[] = {Value(function(w16575, "", 1, {lats_98980, h4_98962, F6_98967, side8_98988, self}, 2))}; invoke(t235055, NM(16), SITE(146632), t235056, uint32_t(1)); }); }); Value C7_98990 = ({ const Value t235057 = l_98978; ({ const Value t235058[] = {Value(function(w16577, "", 2, {lats_98980, R6_98989, l_98978, h4_98962, side8_98988, base11_98976}, 2))}; invoke(t235057, NM(16), SITE(146633), t235058, uint32_t(1)); }); });
{ double i_99003 = 0.0;
for (; ({ double t235060 = (i_99003 + 1.0); less(Value(t235060), lengthOf(l_98978, SITE(146634)), 0); }); (i_99003 = (i_99003 + 1.0))) {
{
Value f3_99004 = ({ const Value t235061[] = {element(l_98978, i_99003)}; call(F6_98967, undefined, t235061, uint32_t(1)); }); Value g_99005 = ({ const Value t235062[] = {element(l_98978, (i_99003 + 1.0))}; call(F6_98967, undefined, t235062, uint32_t(1)); });
{ double j_99009 = 0.0;
for (; ({ double t235064 = (j_99009 + 1.0); less(Value(t235064), lengthOf(lats_98980, SITE(146635)), 0); }); (j_99009 = (j_99009 + 1.0))) {
{
double o2_99010 = (num(side8_98988) * num(element(lats_98980, j_99009))); double q2_99011 = (num(side8_98988) * num(element(lats_98980, (j_99009 + 1.0))));
if ((((less(({ Value t235065 = element(R6_98989, i_99003); element(t235065, j_99009); }), Value((-1.0)), 0) && less(({ Value t235066 = element(R6_98989, (i_99003 + 1.0)); element(t235066, j_99009); }), Value((-1.0)), 0)) && less(({ Value t235067 = element(R6_98989, i_99003); element(t235067, (j_99009 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t235068 = element(R6_98989, (i_99003 + 1.0)); element(t235068, (j_99009 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_99012 = ({ const Value t235069[] = {f3_99004, Value(o2_99010), ({ Value t235070 = element(R6_98989, i_99003); element(t235070, j_99009); })}; call(pt_98968, undefined, t235069, uint32_t(3)); }); Value B14_99013 = ({ const Value t235071[] = {g_99005, Value(o2_99010), ({ Value t235072 = element(R6_98989, (i_99003 + 1.0)); element(t235072, j_99009); })}; call(pt_98968, undefined, t235071, uint32_t(3)); }); Value D11_99014 = ({ const Value t235073[] = {g_99005, Value(q2_99011), ({ Value t235074 = element(R6_98989, (i_99003 + 1.0)); element(t235074, (j_99009 + 1.0)); })}; call(pt_98968, undefined, t235073, uint32_t(3)); }); Value E2_99015 = ({ const Value t235075[] = {f3_99004, Value(q2_99011), ({ Value t235076 = element(R6_98989, i_99003); element(t235076, (j_99009 + 1.0)); })}; call(pt_98968, undefined, t235075, uint32_t(3)); }); Value wa_99017 = f16579(f3_99004, o2_99010, ({ Value t235077 = element(R6_98989, i_99003); element(t235077, j_99009); }), W9_98974); Value wb_99018 = f16579(g_99005, o2_99010, ({ Value t235078 = element(R6_98989, (i_99003 + 1.0)); element(t235078, j_99009); }), W9_98974); Value wc2_99019 = f16579(g_99005, q2_99011, ({ Value t235079 = element(R6_98989, (i_99003 + 1.0)); element(t235079, (j_99009 + 1.0)); }), W9_98974); Value wd_99020 = f16579(f3_99004, q2_99011, ({ Value t235080 = element(R6_98989, i_99003); element(t235080, (j_99009 + 1.0)); }), W9_98974);
(void)({ const Value t235081 = L5_98966; ({ Arr* t235082 = array(4); t235082->push(A3_99012); t235082->push(({ Value t235083 = element(C7_98990, i_99003); element(t235083, j_99009); })); t235082->push(Value(16.0)); spread(t235082, wa_99017); const Value t235082r = invoke(t235081, NM(691), SITE(146636), t235082->a, uint32_t(t235082->n)); keep(t235082); t235082r; }); });
(void)({ const Value t235084 = L5_98966; ({ Arr* t235085 = array(4); t235085->push(B14_99013); t235085->push(({ Value t235086 = element(C7_98990, (i_99003 + 1.0)); element(t235086, j_99009); })); t235085->push(Value(16.0)); spread(t235085, wb_99018); const Value t235085r = invoke(t235084, NM(691), SITE(146637), t235085->a, uint32_t(t235085->n)); keep(t235085); t235085r; }); });
(void)({ const Value t235087 = L5_98966; ({ Arr* t235088 = array(4); t235088->push(D11_99014); t235088->push(({ Value t235089 = element(C7_98990, (i_99003 + 1.0)); element(t235089, (j_99009 + 1.0)); })); t235088->push(Value(16.0)); spread(t235088, wc2_99019); const Value t235088r = invoke(t235087, NM(691), SITE(146638), t235088->a, uint32_t(t235088->n)); keep(t235088); t235088r; }); });
(void)({ const Value t235090 = L5_98966; ({ Arr* t235091 = array(4); t235091->push(A3_99012); t235091->push(({ Value t235092 = element(C7_98990, i_99003); element(t235092, j_99009); })); t235091->push(Value(16.0)); spread(t235091, wa_99017); const Value t235091r = invoke(t235090, NM(691), SITE(146639), t235091->a, uint32_t(t235091->n)); keep(t235091); t235091r; }); });
(void)({ const Value t235093 = L5_98966; ({ Arr* t235094 = array(4); t235094->push(D11_99014); t235094->push(({ Value t235095 = element(C7_98990, (i_99003 + 1.0)); element(t235095, (j_99009 + 1.0)); })); t235094->push(Value(16.0)); spread(t235094, wc2_99019); const Value t235094r = invoke(t235093, NM(691), SITE(146640), t235094->a, uint32_t(t235094->n)); keep(t235094); t235094r; }); });
(void)({ const Value t235096 = L5_98966; ({ Arr* t235097 = array(4); t235097->push(E2_99015); t235097->push(({ Value t235098 = element(C7_98990, i_99003); element(t235098, (j_99009 + 1.0)); })); t235097->push(Value(16.0)); spread(t235097, wd_99020); const Value t235097r = invoke(t235096, NM(691), SITE(146641), t235097->a, uint32_t(t235097->n)); keep(t235097); t235097r; }); });
}
} }
double o_99006 = (num(side8_98988) * last4_98979); Value r0_99007 = ({ const Value t235099 = element(R6_98989, i_99003); ({ const Value t235100[] = {Value((-1.0))}; invoke(t235099, NM(81), SITE(146642), t235100, uint32_t(1)); }); }); Value r12_99008 = ({ const Value t235101 = element(R6_98989, (i_99003 + 1.0)); ({ const Value t235102[] = {Value((-1.0))}; invoke(t235101, NM(81), SITE(146643), t235102, uint32_t(1)); }); });
if ((less(r0_99007, Value(0.0), 1) || less(r12_99008, Value(0.0), 1))) {
{ double e_99025 = 0.0;
for (; (e_99025 < 3.0); (e_99025 = (e_99025 + 1.0))) {
{
double u0_99026 = (e_99025 / 3.0); double u1_99027 = ((e_99025 + 1.0) / 3.0); Value q2_99029 = ({ const Value t235104[] = {base11_98976, Value((0.62 + (0.12 * e_99025)))}; call(G.dim12_4489, undefined, t235104, uint32_t(2)); });
(void)({ const Value t235105 = L5_98966; ({ const Value t235106[] = {({ const Value t235107[] = {f3_99004, Value(o_99006), f16580(r0_99007, u0_99026)}; call(pt_98968, undefined, t235107, uint32_t(3)); }), ({ const Value t235108[] = {g_99005, Value(o_99006), f16580(r12_99008, u0_99026)}; call(pt_98968, undefined, t235108, uint32_t(3)); }), ({ const Value t235109[] = {g_99005, Value(o_99006), f16580(r12_99008, u1_99027)}; call(pt_98968, undefined, t235109, uint32_t(3)); }), ({ const Value t235110[] = {f3_99004, Value(o_99006), f16580(r0_99007, u1_99027)}; call(pt_98968, undefined, t235110, uint32_t(3)); }), q2_99029, Value(16.0), ({ const Value t235111[] = {f3_99004, f16580(r0_99007, u0_99026)}; call(W9_98974, undefined, t235111, uint32_t(2)); }), ({ const Value t235112[] = {g_99005, f16580(r12_99008, u0_99026)}; call(W9_98974, undefined, t235112, uint32_t(2)); }), ({ const Value t235113[] = {g_99005, f16580(r12_99008, u1_99027)}; call(W9_98974, undefined, t235113, uint32_t(2)); }), ({ const Value t235114[] = {f3_99004, f16580(r0_99007, u1_99027)}; call(W9_98974, undefined, t235114, uint32_t(2)); })}; invoke(t235105, NM(767), SITE(146644), t235106, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t235115(listed({get(h4_98962, NM(60), SITE(146645)), get(h4_98962, NM(129), SITE(146646))})); t235115.next();) { Value s2_99032 = t235115.now();
if ((less(s2_99032, get(k_98960, NM(3445), SITE(146647)), 3) && less(s2_99032, get(k_98960, NM(3446), SITE(146648)), 0))) {
{
Value f3_99033 = ({ const Value t235116[] = {s2_99032}; call(F6_98967, undefined, t235116, uint32_t(1)); }); Value P15_99034 = ({ const Value t235117 = _Moon_98659->v; ({ const Value t235118[] = {f3_99033}; invoke(t235117, NM(3448), SITE(146649), t235118, uint32_t(1)); }); }); Value O2_99035 = ({ const Value t235124 = ({ Arr* t235119 = array(18); t235119->push(Value((-80.0))); t235119->push(Value((-60.0))); t235119->push(Value((-45.0))); t235119->push(Value((-34.0))); t235119->push(Value((-26.0))); t235119->push(Value((-19.0))); t235119->push(Value((-14.0))); t235119->push(Value((-10.5))); spread(t235119, ({ const Value t235122 = ({ const Value t235120 = P15_99034; ({ const Value t235121[] = {Value(1.0)}; invoke(t235120, NM(74), SITE(146650), t235121, uint32_t(1)); }); }); ({ const Value t235123[] = {Value(function(w16581, "", 1, {}, 2))}; invoke(t235122, NM(16), SITE(146651), t235123, uint32_t(1)); }); })); t235119->push(Value(6.5)); t235119->push(Value(10.5)); t235119->push(Value(14.0)); t235119->push(Value(19.0)); t235119->push(Value(26.0)); t235119->push(Value(34.0)); t235119->push(Value(45.0)); t235119->push(Value(60.0)); t235119->push(Value(80.0)); Value{t235119}; }); ({ const Value t235125[] = {Value(function(w16582, "", 2, {}, 2))}; invoke(t235124, NM(78), SITE(146652), t235125, uint32_t(1)); }); });
{ double i_99045 = 0.0;
for (; ({ double t235127 = (i_99045 + 1.0); less(Value(t235127), lengthOf(O2_99035, SITE(146653)), 0); }); (i_99045 = (i_99045 + 1.0))) {
{
Value p_99046 = element(O2_99035, i_99045); Value q2_99047 = element(O2_99035, (i_99045 + 1.0));
if (((num(q2_99047) - num(p_99046)) < 0.005)) {
continue;
}
double m3_99048 = (num(add(p_99046, q2_99047)) / 2.0); bool inn_99049 = (less(Value(m3_99048), element(element(P15_99034, 0.0), 0.0), 1) && less(Value(m3_99048), element(({ const Value t235128 = P15_99034; ({ const Value t235129[] = {Value((-1.0))}; invoke(t235128, NM(81), SITE(146654), t235129, uint32_t(1)); }); }), 0.0), 0)); Value y02_99050 = (inn_99049 ? f16583(add(p_99046, Value(0.001)), P15_99034) : Value((-0.4))); Value y12_99051 = (inn_99049 ? f16583(Value((num(q2_99047) - 0.001)), P15_99034) : Value((-0.4)));
double T03_99052 = Jmax(num(y02_99050), num(add(({ const Value t235130 = self; ({ const Value t235131[] = {h4_98962, f3_99033, p_99046}; invoke(t235130, NM(491), SITE(146655), t235131, uint32_t(3)); }); }), Value(0.5)))); double T1_99053 = Jmax(num(y12_99051), num(add(({ const Value t235132 = self; ({ const Value t235133[] = {h4_98962, f3_99033, q2_99047}; invoke(t235132, NM(491), SITE(146656), t235133, uint32_t(3)); }); }), Value(0.5)))); double into2_99054 = (equal(s2_99032, get(h4_98962, NM(60), SITE(146657))) ? 1.0 : (-1.0)); double N8_99056 = ((({ double t235134 = (T03_99052 - num(y02_99050)); Jmax(t235134, (T1_99053 - num(y12_99051))); }) > 6.0) ? (truthy(fine2_98972) ? 6.0 : 2.0) : 1.0);
{ double e_99064 = 0.0;
for (; (e_99064 < N8_99056); (e_99064 = (e_99064 + 1.0))) {
{
Value A3_99065 = f16584(p_99046, y02_99050, T03_99052, (e_99064 / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value B14_99066 = f16584(q2_99047, y12_99051, T1_99053, (e_99064 / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value C7_99067 = f16584(q2_99047, y12_99051, T1_99053, ((e_99064 + 1.0) / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value D11_99068 = f16584(p_99046, y02_99050, T03_99052, ((e_99064 + 1.0) / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value sh4_99069 = ({ const Value t235136[] = {Value(({ double t235144 = (0.74 + ((0.05 * ({ double t235140 = ({ double t235139 = ({ Value t235138 = ({ Value t235137 = element(B14_99066, 2.0); add(t235137, element(C7_99067, 2.0)); }); (num(t235138) - num(element(A3_99065, 2.0))); }); (t235139 - num(element(D11_99068, 2.0))); }); (t235140 / Jmax(1.5, (num(q2_99047) - num(p_99046)))); })) * 2.0)); (t235144 + ((0.1 * ({ double t235143 = ({ Value t235142 = ({ Value t235141 = element(A3_99065, 2.0); add(t235141, element(B14_99066, 2.0)); }); (num(t235142) - num(element(C7_99067, 2.0))); }); (t235143 - num(element(D11_99068, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t235136, uint32_t(3)); });
(void)({ const Value t235145 = L5_98966; ({ const Value t235146[] = {element(A3_99065, 0.0), element(B14_99066, 0.0), element(C7_99067, 0.0), element(D11_99068, 0.0), ({ const Value t235147[] = {base11_98976, sh4_99069}; call(G.dim12_4489, undefined, t235147, uint32_t(2)); }), Value(16.0), element(A3_99065, 1.0), element(B14_99066, 1.0), element(C7_99067, 1.0), element(D11_99068, 1.0)}; invoke(t235145, NM(767), SITE(146658), t235146, uint32_t(10)); }); });
}
} }
}
} }
double d_99037 = (equal(s2_99032, get(h4_98962, NM(60), SITE(146659))) ? 0.6 : (-0.6)); Value g_99038 = ({ const Value t235148[] = {add(s2_99032, Value(d_99037))}; call(F6_98967, undefined, t235148, uint32_t(1)); });
{ double i_99073 = 0.0;
for (; ({ double t235150 = (i_99073 + 1.0); less(Value(t235150), lengthOf(P15_99034, SITE(146660)), 0); }); (i_99073 = (i_99073 + 1.0))) {
{
(void)({ const Value t235151 = L5_98966; ({ const Value t235152[] = {({ Arr* t235153 = array(2); t235153->push(g_99038); spread(t235153, element(P15_99034, i_99073)); const Value t235153r = call(pt_98968, undefined, t235153->a, uint32_t(t235153->n)); keep(t235153); t235153r; }), ({ Arr* t235154 = array(2); t235154->push(g_99038); spread(t235154, element(P15_99034, (i_99073 + 1.0))); const Value t235154r = call(pt_98968, undefined, t235154->a, uint32_t(t235154->n)); keep(t235154); t235154r; }), ({ Arr* t235155 = array(2); t235155->push(g_99038); spread(t235155, ({ Value t235156 = element(P15_99034, (i_99073 + 1.0)); f16585(t235156, (i_99073 + 1.0), P15_99034); })); const Value t235155r = call(pt_98968, undefined, t235155->a, uint32_t(t235155->n)); keep(t235155); t235155r; }), ({ Arr* t235157 = array(2); t235157->push(g_99038); spread(t235157, ({ Value t235158 = element(P15_99034, i_99073); f16585(t235158, i_99073, P15_99034); })); const Value t235157r = call(pt_98968, undefined, t235157->a, uint32_t(t235157->n)); keep(t235157); t235157r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t235151, NM(767), SITE(146661), t235152, uint32_t(6)); }); });
(void)({ const Value t235159 = L5_98966; ({ const Value t235160[] = {({ Arr* t235161 = array(2); t235161->push(g_99038); spread(t235161, element(P15_99034, i_99073)); const Value t235161r = call(pt_98968, undefined, t235161->a, uint32_t(t235161->n)); keep(t235161); t235161r; }), ({ Arr* t235162 = array(2); t235162->push(g_99038); spread(t235162, element(P15_99034, (i_99073 + 1.0))); const Value t235162r = call(pt_98968, undefined, t235162->a, uint32_t(t235162->n)); keep(t235162); t235162r; }), ({ Arr* t235163 = array(2); t235163->push(f3_99033); spread(t235163, element(P15_99034, (i_99073 + 1.0))); const Value t235163r = call(pt_98968, undefined, t235163->a, uint32_t(t235163->n)); keep(t235163); t235163r; }), ({ Arr* t235164 = array(2); t235164->push(f3_99033); spread(t235164, element(P15_99034, i_99073)); const Value t235164r = call(pt_98968, undefined, t235164->a, uint32_t(t235164->n)); keep(t235164); t235164r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t235159, NM(767), SITE(146662), t235160, uint32_t(6)); }); });
(void)({ const Value t235165 = L5_98966; ({ const Value t235166[] = {({ Arr* t235167 = array(2); t235167->push(g_99038); spread(t235167, ({ Value t235168 = element(P15_99034, i_99073); f16585(t235168, i_99073, P15_99034); })); const Value t235167r = call(pt_98968, undefined, t235167->a, uint32_t(t235167->n)); keep(t235167); t235167r; }), ({ Arr* t235169 = array(2); t235169->push(g_99038); spread(t235169, ({ Value t235170 = element(P15_99034, (i_99073 + 1.0)); f16585(t235170, (i_99073 + 1.0), P15_99034); })); const Value t235169r = call(pt_98968, undefined, t235169->a, uint32_t(t235169->n)); keep(t235169); t235169r; }), ({ Arr* t235171 = array(2); t235171->push(f3_99033); spread(t235171, ({ Value t235172 = element(P15_99034, (i_99073 + 1.0)); f16585(t235172, (i_99073 + 1.0), P15_99034); })); const Value t235171r = call(pt_98968, undefined, t235171->a, uint32_t(t235171->n)); keep(t235171); t235171r; }), ({ Arr* t235173 = array(2); t235173->push(f3_99033); spread(t235173, ({ Value t235174 = element(P15_99034, i_99073); f16585(t235174, i_99073, P15_99034); })); const Value t235173r = call(pt_98968, undefined, t235173->a, uint32_t(t235173->n)); keep(t235173); t235173r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t235165, NM(767), SITE(146663), t235166, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t235175 = self; ({ const Value t235176[] = {k_98960, l_98978, ({ const Value t235177[] = {made(SHAPE(1942), {w_98975}), ({ const Value t235178[] = {w_98975, h4_98962, Value((-1.0))}; call(G.place32_3747, undefined, t235178, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235177, uint32_t(2)); }), ({ Value t235179 = G.FLOOR3_4497; element(t235179, get(h4_98962, NM(83), SITE(146664))); }), get(h4_98962, NM(64), SITE(146665)), Value(8.0), stopNear_98982}; invoke(t235175, NM(611), SITE(146666), t235176, uint32_t(7)); }); });
(void)({ const Value t235180 = self; ({ const Value t235181[] = {k_98960, h4_98962, a2_98963, b_98964, Value(8.0), stopNear_98982}; invoke(t235180, NM(1819), SITE(146667), t235181, uint32_t(6)); }); });
for (Walk t235182(listed({Value((-1.0)), Value(1.0)})); t235182.next();) { Value side8_99074 = t235182.now();
for (Walk t235183(({ Value t235185 = G.LAMPS4_4498; element(t235185, get(h4_98962, NM(83), SITE(146668))); })); t235183.next();) { const Value t235184 = listOf(t235183.now()); Value z_99075 = element(t235184, 0.0); Value cell3_99076 = element(t235184, 1.0); Value part3_99077 = element(t235184, 2.0);
{
Value Q6_99078 = ({ const Value t235186[] = {w_98975, h4_98962, side8_99074}; call(G.place32_3747, undefined, t235186, uint32_t(3)); });
{ double i_99079 = (std::floor((num(a2_98963) / num(cell3_99076))) - 1.0);
for (; less(Value((i_99079 * num(cell3_99076))), b_98964, 0); (i_99079 = (i_99079 + 1.0))) {
{
double s0_99080 = ({ double t235188 = (i_99079 * num(cell3_99076)); (t235188 + Jmod((num(z_99075) * 7.0), num(cell3_99076))); }); double s1_99081 = (s0_99080 + (num(cell3_99076) * num(part3_99077)));
if (((less(Value(s0_99080), a2_98963, 0) || less(Value(s0_99080), b_98964, 3)) || less(Value(s1_99081), get(h4_98962, NM(129), SITE(146669)), 1))) {
continue;
}
Value f3_99082 = ({ const Value t235189[] = {Value(s0_99080)}; call(F6_98967, undefined, t235189, uint32_t(1)); }); Value g_99083 = ({ const Value t235190[] = {Value(s1_99081)}; call(F6_98967, undefined, t235190, uint32_t(1)); }); Value m3_99084 = ({ const Value t235191[] = {Value(((s0_99080 + s1_99081) / 2.0))}; call(F6_98967, undefined, t235191, uint32_t(1)); }); Value o_99085 = Value(function(w16586, "o", 1, {side8_99074, z_99075, self}, 2)); double R6_99086 = (({ Value t235201 = ({ const Value t235192 = self; ({ const Value t235193[] = {h4_98962, f3_99082, ({ const Value t235194[] = {f3_99082}; call(o_99085, undefined, t235194, uint32_t(1)); })}; invoke(t235192, NM(491), SITE(146670), t235193, uint32_t(3)); }); }); Value t235202 = ({ const Value t235195 = self; ({ const Value t235196[] = {h4_98962, g_99083, ({ const Value t235197[] = {g_99083}; call(o_99085, undefined, t235197, uint32_t(1)); })}; invoke(t235195, NM(491), SITE(146671), t235196, uint32_t(3)); }); }); Jmin(Jmin(num(t235201), num(t235202)), num(({ const Value t235198 = self; ({ const Value t235199[] = {h4_98962, m3_99084, ({ const Value t235200[] = {m3_99084}; call(o_99085, undefined, t235200, uint32_t(1)); })}; invoke(t235198, NM(491), SITE(146672), t235199, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_99086 < 24.0)) {
continue;
}
(void)({ Q6_99078; undefined; });
double wd_99087 = (1.5 + (num(z_99075) * 0.004)); double dn_99088 = 0.5; Value A3_99090 = f16587(f3_99082, pt_98968, o_99085, R6_99086); Value B14_99091 = f16587(g_99083, pt_98968, o_99085, R6_99086);
(void)({ const Value t235203 = L5_98966; ({ const Value t235204[] = {({ const Value t235205[] = {Value((-wd_99087)), Value(0.0)}; call(A3_99090, undefined, t235205, uint32_t(2)); }), ({ const Value t235206[] = {Value(wd_99087), Value(0.0)}; call(A3_99090, undefined, t235206, uint32_t(2)); }), ({ const Value t235207[] = {Value(wd_99087), Value(0.0)}; call(B14_99091, undefined, t235207, uint32_t(2)); }), ({ const Value t235208[] = {Value((-wd_99087)), Value(0.0)}; call(B14_99091, undefined, t235208, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t235203, NM(767), SITE(146673), t235204, uint32_t(6)); }); });
(void)({ const Value t235209 = L5_98966; ({ const Value t235210[] = {({ const Value t235211[] = {Value((-wd_99087)), Value(0.0)}; call(A3_99090, undefined, t235211, uint32_t(2)); }), ({ const Value t235212[] = {Value(wd_99087), Value(0.0)}; call(A3_99090, undefined, t235212, uint32_t(2)); }), ({ const Value t235213[] = {Value(wd_99087), Value(dn_99088)}; call(A3_99090, undefined, t235213, uint32_t(2)); }), ({ const Value t235214[] = {Value((-wd_99087)), Value(dn_99088)}; call(A3_99090, undefined, t235214, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t235209, NM(767), SITE(146674), t235210, uint32_t(6)); }); });
for (Walk t235215(listed({Value((-1.0)), Value(1.0)})); t235215.next();) { Value e_99099 = t235215.now();
(void)({ const Value t235216 = L5_98966; ({ const Value t235217[] = {({ const Value t235218[] = {Value((num(e_99099) * wd_99087)), Value(0.0)}; call(A3_99090, undefined, t235218, uint32_t(2)); }), ({ const Value t235219[] = {Value((num(e_99099) * wd_99087)), Value(0.0)}; call(B14_99091, undefined, t235219, uint32_t(2)); }), ({ const Value t235220[] = {Value((num(e_99099) * wd_99087)), Value(dn_99088)}; call(B14_99091, undefined, t235220, uint32_t(2)); }), ({ const Value t235221[] = {Value((num(e_99099) * wd_99087)), Value(dn_99088)}; call(A3_99090, undefined, t235221, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t235216, NM(767), SITE(146675), t235217, uint32_t(6)); }); });
}
(void)({ const Value t235222 = L5_98966; ({ const Value t235223[] = {({ const Value t235224[] = {Value(((-wd_99087) - 0.5)), Value(dn_99088)}; call(A3_99090, undefined, t235224, uint32_t(2)); }), ({ const Value t235225[] = {Value((wd_99087 + 0.5)), Value(dn_99088)}; call(A3_99090, undefined, t235225, uint32_t(2)); }), ({ const Value t235226[] = {Value((wd_99087 + 0.5)), Value(dn_99088)}; call(B14_99091, undefined, t235226, uint32_t(2)); }), ({ const Value t235227[] = {Value(((-wd_99087) - 0.5)), Value(dn_99088)}; call(B14_99091, undefined, t235227, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235222, NM(767), SITE(146676), t235223, uint32_t(6)); }); });
for (Walk t235228(listed({listed({f3_99082, Value(0.0)}), listed({g_99083, Value(0.0)})})); t235228.next();) { const Value t235229 = listOf(t235228.now()); Value q2_99100 = element(t235229, 0.0); Value e_99101 = element(t235229, 1.0);
(void)({ const Value t235230 = L5_98966; ({ const Value t235231[] = {({ const Value t235232[] = {q2_99100, Value((num(({ const Value t235233[] = {q2_99100}; call(o_99085, undefined, t235233, uint32_t(1)); })) - 0.15)), Value(R6_99086)}; call(pt_98968, undefined, t235232, uint32_t(3)); }), ({ const Value t235234[] = {q2_99100, add(({ const Value t235235[] = {q2_99100}; call(o_99085, undefined, t235235, uint32_t(1)); }), Value(0.15)), Value(R6_99086)}; call(pt_98968, undefined, t235234, uint32_t(3)); }), ({ const Value t235236[] = {q2_99100, add(({ const Value t235237[] = {q2_99100}; call(o_99085, undefined, t235237, uint32_t(1)); }), Value(0.15)), Value((R6_99086 + 12.0))}; call(pt_98968, undefined, t235236, uint32_t(3)); }), ({ const Value t235238[] = {q2_99100, Value((num(({ const Value t235239[] = {q2_99100}; call(o_99085, undefined, t235239, uint32_t(1)); })) - 0.15)), Value((R6_99086 + 12.0))}; call(pt_98968, undefined, t235238, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235230, NM(767), SITE(146677), t235231, uint32_t(6)); }); });
}
double D11_99092 = (26.0 + (num(z_99075) * 0.06)); Value col_99093 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_99094 = (D11_99092 * 0.24);
(void)({ const Value t235240 = self; ({ const Value t235241[] = {({ const Value t235242[] = {Value(0.0), Value(0.0)}; call(A3_99090, undefined, t235242, uint32_t(2)); }), ({ const Value t235243[] = {Value(0.0), Value(0.0)}; call(B14_99091, undefined, t235243, uint32_t(2)); }), ({ const Value t235244 = f16587(g_99083, pt_98968, o_99085, R6_99086); ({ const Value t235245[] = {Value(0.0), Value((-D11_99092))}; call(t235244, undefined, t235245, uint32_t(2)); }); }), ({ const Value t235246 = f16587(f3_99082, pt_98968, o_99085, R6_99086); ({ const Value t235247[] = {Value(0.0), Value((-D11_99092))}; call(t235246, undefined, t235247, uint32_t(2)); }); }), col_99093, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235240, NM(1067), SITE(146678), t235241, uint32_t(9)); }); });
for (Walk t235248(listed({A3_99090, B14_99091})); t235248.next();) { Value q2_99102 = t235248.now();
(void)({ const Value t235249 = self; ({ const Value t235250[] = {({ const Value t235251[] = {Value((-wd_99087)), Value(0.0)}; call(q2_99102, undefined, t235251, uint32_t(2)); }), ({ const Value t235252[] = {Value(wd_99087), Value(0.0)}; call(q2_99102, undefined, t235252, uint32_t(2)); }), ({ const Value t235253[] = {Value((wd_99087 + X_99094)), Value((-D11_99092))}; call(q2_99102, undefined, t235253, uint32_t(2)); }), ({ const Value t235254[] = {Value(((-wd_99087) - X_99094)), Value((-D11_99092))}; call(q2_99102, undefined, t235254, uint32_t(2)); }), col_99093, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t235249, NM(1067), SITE(146679), t235250, uint32_t(9)); }); });
}
if (truthy(fine2_98972)) {
(void)({ const Value t235255 = get(out10_98973, NM(197), SITE(146680)); ({ const Value t235256[] = {made(SHAPE(678), {({ const Value t235257 = f16587(m3_99084, pt_98968, o_99085, R6_99086); ({ const Value t235258[] = {Value(0.0), Value((-1.0))}; call(t235257, undefined, t235258, uint32_t(2)); }); }), Value((13.0 + (num(z_99075) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t235255, NM(2), SITE(146681), t235256, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t235259 = self; ({ const Value t235260[] = {k_98960, h4_98962, l_98978, a2_98963, b_98964, Value(11.0)}; invoke(t235259, NM(459), SITE(146682), t235260, uint32_t(6)); }); });
return undefined;
}
// function 136624
Value w16606(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_99129 = c.fn->held_()[0]; const Value S110_99130 = c.fn->held_()[1]; const Value F6_99122 = c.fn->held_()[2]; const Value r0_99137 = c.fn->held_()[3]; const Value L5_99121 = c.fn->held_()[4]; const Value pt_99123 = c.fn->held_()[5]; const double l0_99136 = num(c.fn->held_()[6]); const double H7_99133 = num(c.fn->held_()[7]); const Value fine2_99127 = c.fn->held_()[8]; const Value sc_99120 = c.fn->held_()[9]; const Value at19_99138 = c.fn->held_()[10]; const bool glass3_99135 = truthy(c.fn->held_()[11]); const Value q2_99119 = c.fn->held_()[12];  Value g_99186 = c[0]; Value n3_99187 = c[1]; 
if ((less(g_99186, S03_99129, 0) || less(g_99186, S110_99130, 3))) {
return undefined;
}
Value f3_99188 = ({ const Value t235404[] = {Value((num(g_99186) - 0.6))}; call(F6_99122, undefined, t235404, uint32_t(1)); }); Value e_99189 = ({ const Value t235405[] = {add(g_99186, Value(0.6))}; call(F6_99122, undefined, t235405, uint32_t(1)); }); double jl_99190 = (-7.7); Value jr_99191 = add(get(f3_99188, NM(770), SITE(146758)), Value(0.7)); double G23_99192 = 5.6; Value c2_99193 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_99194 = f16592(f3_99188);
for (Walk t235406(listed({listed({f3_99188, Value(1.0)}), listed({e_99189, Value(0.94)})})); t235406.next();) { const Value t235407 = listOf(t235406.now()); Value p_99196 = element(t235407, 0.0); Value s2_99197 = element(t235407, 1.0);
{

(void)f16607(Value(l0_99136), Value(jl_99190), 0.0, H7_99133, c2_99193, L5_99121, pt_99123, p_99196, s2_99197);
(void)f16607(jr_99191, rr2_99194, 0.0, H7_99133, c2_99193, L5_99121, pt_99123, p_99196, s2_99197);
(void)f16607(Value(jl_99190), jr_99191, G23_99192, H7_99133, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_99121, pt_99123, p_99196, s2_99197);
}
}
for (Walk t235408(listed({listed({Value(jl_99190), Value(0.0), Value(jl_99190), Value(G23_99192), Value(0.7)}), listed({jr_99191, Value(0.0), jr_99191, Value(G23_99192), Value(0.62)}), listed({Value(jl_99190), Value(G23_99192), jr_99191, Value(G23_99192), Value(0.42)})})); t235408.next();) { const Value t235409 = listOf(t235408.now()); Value x02_99204 = element(t235409, 0.0); Value y02_99205 = element(t235409, 1.0); Value x12_99206 = element(t235409, 2.0); Value y12_99207 = element(t235409, 3.0); Value s2_99208 = element(t235409, 4.0);
(void)({ const Value t235410 = L5_99121; ({ const Value t235411[] = {({ const Value t235412[] = {f3_99188, x02_99204, y02_99205}; call(pt_99123, undefined, t235412, uint32_t(3)); }), ({ const Value t235413[] = {e_99189, x02_99204, y02_99205}; call(pt_99123, undefined, t235413, uint32_t(3)); }), ({ const Value t235414[] = {e_99189, x12_99206, y12_99207}; call(pt_99123, undefined, t235414, uint32_t(3)); }), ({ const Value t235415[] = {f3_99188, x12_99206, y12_99207}; call(pt_99123, undefined, t235415, uint32_t(3)); }), ({ const Value t235416[] = {c2_99193, s2_99208}; call(G.dim12_4489, undefined, t235416, uint32_t(2)); }), Value(18.0)}; invoke(t235410, NM(767), SITE(146759), t235411, uint32_t(6)); }); });
}

(void)f16608((-0.9), 0.9, jl_99190, jr_99191, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_99122, g_99186, L5_99121, pt_99123);
(void)f16608((-0.33), 0.33, jl_99190, jr_99191, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_99122, g_99186, L5_99121, pt_99123);
if (truthy(fine2_99127)) {
{
{ double x_99217 = jl_99190;
for (; ({ double t235418 = x_99217; (t235418 < (num(jr_99191) - 0.3)); }); (void)(x_99217 = (x_99217 + 1.2))) {
{
(void)({ double t235419 = x_99217; double t235420 = Jmin(num(jr_99191), (x_99217 + 0.6)); f16608((-0.9), (-0.5), t235419, Value(t235420), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99122, g_99186, L5_99121, pt_99123); });
(void)({ double t235421 = Jmin(num(jr_99191), (x_99217 + 0.6)); double t235422 = Jmin(num(jr_99191), (x_99217 + 1.2)); f16608(0.5, 0.9, t235421, Value(t235422), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99122, g_99186, L5_99121, pt_99123); });
}
} }
}
}
(void)({ const Value t235423 = sc_99120; ({ const Value t235424[] = {L5_99121, ({ const Value t235425[] = {Value((num(g_99186) - 0.98))}; call(F6_99122, undefined, t235425, uint32_t(1)); }), at19_99138, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t235423, NM(766), SITE(146760), t235424, uint32_t(10)); }); });
(void)({ const Value t235426 = sc_99120; ({ const Value t235427[] = {L5_99121, ({ const Value t235428[] = {Value((num(g_99186) - 0.9))}; call(F6_99122, undefined, t235428, uint32_t(1)); }), at19_99138, Value((num(jr_99191) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t235426, NM(766), SITE(146761), t235427, uint32_t(10)); }); });
if (glass3_99135) {
{
double h1_99218 = 9.9; double lo_99219 = (-8.85); Value ro_99220 = add(get(f3_99188, NM(770), SITE(146762)), Value(1.85)); Value p_99221 = ({ const Value t235429[] = {Value((num(g_99186) - 1.5))}; call(F6_99122, undefined, t235429, uint32_t(1)); }); Value r4_99222 = ({ const Value t235430[] = {add(g_99186, Value(1.5))}; call(F6_99122, undefined, t235430, uint32_t(1)); }); Value W9_99223 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t235431(listed({p_99221, r4_99222})); t235431.next();) { Value m3_99228 = t235431.now();
{
(void)({ Value t235432 = listed({m3_99228, Value(lo_99219), Value(7.6)}); f16609(t235432, listed({m3_99228, ro_99220}), W9_99223, L5_99121, pt_99123, h1_99218); });
(void)({ const Value t235433 = L5_99121; ({ const Value t235434[] = {({ const Value t235435[] = {m3_99228, Value(lo_99219), Value((-1.6))}; call(pt_99123, undefined, t235435, uint32_t(3)); }), ({ const Value t235436[] = {m3_99228, Value((lo_99219 + 0.32)), Value((-1.6))}; call(pt_99123, undefined, t235436, uint32_t(3)); }), ({ const Value t235437[] = {m3_99228, Value((lo_99219 + 0.32)), Value(7.7)}; call(pt_99123, undefined, t235437, uint32_t(3)); }), ({ const Value t235438[] = {m3_99228, Value(lo_99219), Value(7.7)}; call(pt_99123, undefined, t235438, uint32_t(3)); }), W9_99223, Value(3.0)}; invoke(t235433, NM(767), SITE(146763), t235434, uint32_t(6)); }); });
(void)({ const Value t235439 = L5_99121; ({ const Value t235440[] = {({ const Value t235441[] = {m3_99228, Value((num(ro_99220) - 0.32)), Value((-1.6))}; call(pt_99123, undefined, t235441, uint32_t(3)); }), ({ const Value t235442[] = {m3_99228, ro_99220, Value((-1.6))}; call(pt_99123, undefined, t235442, uint32_t(3)); }), ({ const Value t235443[] = {m3_99228, ro_99220, Value(7.7)}; call(pt_99123, undefined, t235443, uint32_t(3)); }), ({ const Value t235444[] = {m3_99228, Value((num(ro_99220) - 0.32)), Value(7.7)}; call(pt_99123, undefined, t235444, uint32_t(3)); }), W9_99223, Value(3.0)}; invoke(t235439, NM(767), SITE(146764), t235440, uint32_t(6)); }); });
}
}
(void)({ Value t235446 = listed({p_99221, Value(lo_99219), Value((-1.6))}); Value t235447 = listed({r4_99222, Value(lo_99219)}); f16609(t235446, t235447, ({ const Value t235445[] = {W9_99223, Value(0.84)}; call(G.dim12_4489, undefined, t235445, uint32_t(2)); }), L5_99121, pt_99123, h1_99218); });
(void)({ Value t235449 = listed({p_99221, ro_99220, Value((-1.6))}); Value t235450 = listed({r4_99222, ro_99220}); f16609(t235449, t235450, ({ const Value t235448[] = {W9_99223, Value(0.74)}; call(G.dim12_4489, undefined, t235448, uint32_t(2)); }), L5_99121, pt_99123, h1_99218); });
(void)({ const Value t235451 = L5_99121; ({ const Value t235452[] = {({ const Value t235453[] = {p_99221, Value(lo_99219), Value(h1_99218)}; call(pt_99123, undefined, t235453, uint32_t(3)); }), ({ const Value t235454[] = {p_99221, ro_99220, Value(h1_99218)}; call(pt_99123, undefined, t235454, uint32_t(3)); }), ({ const Value t235455[] = {r4_99222, ro_99220, Value(h1_99218)}; call(pt_99123, undefined, t235455, uint32_t(3)); }), ({ const Value t235456[] = {r4_99222, Value(lo_99219), Value(h1_99218)}; call(pt_99123, undefined, t235456, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t235451, NM(767), SITE(146765), t235452, uint32_t(6)); }); });
for (Walk t235457(listed({p_99221, r4_99222})); t235457.next();) { Value m3_99229 = t235457.now();
{
Value m22_99230 = ({ const Value t235458[] = {({ Value t235459 = get(m3_99229, NM(103), SITE(146766)); add(t235459, Value((equal(m3_99229, p_99221) ? (-0.03) : 0.03))); })}; call(F6_99122, undefined, t235458, uint32_t(1)); });
(void)({ const Value t235460 = L5_99121; ({ const Value t235461[] = {({ const Value t235462[] = {m22_99230, Value(lo_99219), Value(7.95)}; call(pt_99123, undefined, t235462, uint32_t(3)); }), ({ const Value t235463[] = {m22_99230, ro_99220, Value(7.95)}; call(pt_99123, undefined, t235463, uint32_t(3)); }), ({ const Value t235464[] = {m22_99230, ro_99220, Value(8.25)}; call(pt_99123, undefined, t235464, uint32_t(3)); }), ({ const Value t235465[] = {m22_99230, Value(lo_99219), Value(8.25)}; call(pt_99123, undefined, t235465, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t235460, NM(767), SITE(146767), t235461, uint32_t(6)); }); });
}
}
if ((({ Value t235466 = get(q2_99119, NM(271), SITE(146768)); equal(t235466, Value((truthy(n3_99187) ? (-1.0) : 1.0))); }) && (equal(n3_99187, Value(0.0)) || equal(n3_99187, Value((num(lengthOf(get(q2_99119, NM(1718), SITE(146769)), SITE(146770))) - 1.0)))))) {
{
Value s2_99231 = (truthy(n3_99187) ? r4_99222 : p_99221);
(void)({ const Value t235467 = sc_99120; ({ const Value t235468[] = {L5_99121, s2_99231, at19_99138, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99218), Value(3.0)}; invoke(t235467, NM(766), SITE(146771), t235468, uint32_t(10)); }); });
(void)({ const Value t235469 = sc_99120; ({ const Value t235470[] = {L5_99121, s2_99231, at19_99138, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99218), Value(3.0)}; invoke(t235469, NM(766), SITE(146772), t235470, uint32_t(10)); }); });
(void)({ const Value t235471 = L5_99121; ({ const Value t235472[] = {({ const Value t235473[] = {s2_99231, Value((-5.8)), Value(10.2)}; call(pt_99123, undefined, t235473, uint32_t(3)); }), ({ const Value t235474[] = {s2_99231, Value(0.6), Value(10.2)}; call(pt_99123, undefined, t235474, uint32_t(3)); }), ({ const Value t235475[] = {s2_99231, Value(0.6), Value(11.25)}; call(pt_99123, undefined, t235475, uint32_t(3)); }), ({ const Value t235476[] = {s2_99231, Value((-5.8)), Value(11.25)}; call(pt_99123, undefined, t235476, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t235471, NM(767), SITE(146773), t235472, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// sub3 136690
Value f16619(Value p_99290, Value q2_99291) { 
return listed({Value(({ Value t235586 = element(p_99290, 0.0); (num(t235586) - num(element(q2_99291, 0.0))); })), Value(({ Value t235587 = element(p_99290, 1.0); (num(t235587) - num(element(q2_99291, 1.0))); })), Value(({ Value t235588 = element(p_99290, 2.0); (num(t235588) - num(element(q2_99291, 2.0))); }))});
}
// function 136989
Value w16721(const Call& c) { (void)c;   const Value s2_99760 = c.fn->held_()[0];  Value p_99767 = c[0]; Value q2_99768 = c[1]; 
return Value(({ Value t236144 = ({ const Value t236140 = p_99767; ({ const Value t236141[] = {s2_99760}; invoke(t236140, NM(57), SITE(147246), t236141, uint32_t(1)); }); }); (num(t236144) - num(({ const Value t236142 = q2_99768; ({ const Value t236143[] = {s2_99760}; invoke(t236142, NM(57), SITE(147247), t236143, uint32_t(1)); }); }))); }));
}
// span22 137401
Value w16778(const Call& c) { Globals& G = *now_; (void)c;     Value p_100070 = c[0]; Value x_100071 = c[1]; 
return ({ const Value t236603[] = {({ const Value t236604 = p_100070; ({ const Value t236605[] = {Value(function(w16779, "", 1, {}, 2))}; invoke(t236604, NM(16), SITE(147726), t236605, uint32_t(1)); }); }), x_100071}; call(G.span5_4511, undefined, t236603, uint32_t(2)); });
}
// function 138471
Value w16818(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_100212 = c.fn->held_()[0];  Value c2_100213 = c[0]; 
Value f3_100214 = f4572(get(c2_100213, NM(1884), SITE(147927)), H7_100212);
if ((!truthy(lengthOf(get(f3_100214, NM(117), SITE(147928)), SITE(147929))) || !truthy(({ const Value t236875 = get(f3_100214, NM(117), SITE(147930)); ({ const Value t236876[] = {Value(function(w16819, "", 1, {}, 2))}; invoke(t236875, NM(73), SITE(147931), t236876, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236877 = get(get(c2_100213, NM(1884), SITE(147932)), NM(477), SITE(147933)); set(f3_100214, NM(477), t236877, SITE(147934)); t236877; });
(void)({ const Value t236878 = get(get(c2_100213, NM(1884), SITE(147935)), NM(308), SITE(147936)); set(f3_100214, NM(308), t236878, SITE(147937)); t236878; });
(void)({ const Value t236880 = ({ Value t236879 = get(c2_100213, NM(775), SITE(147938)); f4712(t236879, c2_100213, f3_100214, G.sheet4_4547, H7_100212); }); set(f3_100214, NM(1538), t236880, SITE(147939)); t236880; });
if (truthy(({ const Value t236881 = get(f3_100214, NM(117), SITE(147940)); ({ const Value t236882[] = {Value(function(w16820, "", 1, {}, 2))}; invoke(t236881, NM(73), SITE(147941), t236882, uint32_t(1)); }); }))) {
{

(void)({ const Value t236885 = ({ const Value t236883 = get(f3_100214, NM(117), SITE(147942)); ({ const Value t236884[] = {Value(function(w16822, "", 1, {}, 2))}; invoke(t236883, NM(70), SITE(147943), t236884, uint32_t(1)); }); }); set(f3_100214, NM(117), t236885, SITE(147944)); t236885; });
if (!truthy(({ const Value t236886 = get(f3_100214, NM(117), SITE(147945)); ({ const Value t236887[] = {Value(function(w16823, "", 1, {}, 2))}; invoke(t236886, NM(73), SITE(147946), t236887, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236889 = ({ Value t236888 = get(c2_100213, NM(775), SITE(147947)); f4712(t236888, c2_100213, f3_100214, G.sheet4_4547, H7_100212); }); set(f3_100214, NM(1538), t236889, SITE(147948)); t236889; });
}
}
for (Walk t236890(get(f3_100214, NM(117), SITE(147949))); t236890.next();) { Value s2_100221 = t236890.now();
for (Walk t236891(listed({s2_100221, get(s2_100221, NM(491), SITE(147950)), get(s2_100221, NM(1274), SITE(147951))})); t236891.next();) { Value q2_100222 = t236891.now();
if (truthy(q2_100222)) {
(void)({ const Value t236892 = get(q2_100222, NM(186), SITE(147952)); set(q2_100222, NM(1886), t236892, SITE(147953)); t236892; });
}
}
}
return f3_100214;
}
// clocks 138806
Value w16836(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8171;
}
// mark 139277
Value w16876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100334 = c[0]; Value x_100335 = c[1]; Value dark5_100336 = c[2]; Value kind3_100337 = c[3]; 
Value M7_100338 = get(self, NM(1424), SITE(148078)); Value A3_100339 = get(self, NM(1510), SITE(148079)); Value z_100340 = get(self, NM(522), SITE(148080)); bool on14_100341 = (less(n3_100334, Value(0.0), 3) && ({ Value t237071 = element(M7_100338, ((num(n3_100334) * 4.0) + 3.0)); equal(t237071, add(kind3_100337, Value(1.0))); })); bool k_100342 = (std::fabs((num(z_100340) - num(element(A3_100339, ((num(n3_100334) * 2.0) + 1.0))))) < 0.8);
if (((((on14_100341 && (std::fabs((num(element(M7_100338, ((num(n3_100334) * 4.0) + 2.0))) - num(dark5_100336))) < 0.12)) && less(x_100335, Value((num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_100335) - num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_100340) - num(element(A3_100339, (num(n3_100334) * 2.0))))) < 0.12))) {
{
if (less(x_100335, element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)), 1)) {
(void)({ const Value t237072 = z_100340; put(A3_100339, Value(((num(n3_100334) * 2.0) + 1.0)), t237072); t237072; });
}
(void)({ double t237074 = ((num(n3_100334) * 4.0) + 1.0); ({ const double t237073 = Jmax(num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0))), num(x_100335)); put(M7_100338, Value(t237074), Value(t237073)); t237073; }); });
return n3_100334;
}
}
bool go4_100343 = ((on14_100341 && k_100342) && ((num(x_100335) - num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)))) < 6.0)); Value from4_100344 = (go4_100343 ? element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)) : Value((num(x_100335) - 0.12))); Value was_100345 = (go4_100343 ? element(A3_100339, ((num(n3_100334) * 2.0) + 1.0)) : z_100340);
(void)(n3_100334 = get(self, NM(1), SITE(148081)));
(void)({ const double t237076 = ({ Value t237075 = add(get(self, NM(1), SITE(148082)), Value(1.0)); Jmod(num(t237075), G.NM3_4583); }); set(self, NM(1), Value(t237076), SITE(148083)); t237076; });
(void)({ const Value t237077 = from4_100344; put(M7_100338, Value((num(n3_100334) * 4.0)), t237077); t237077; });
(void)({ const Value t237078 = x_100335; put(M7_100338, Value(((num(n3_100334) * 4.0) + 1.0)), t237078); t237078; });
(void)({ const Value t237079 = dark5_100336; put(M7_100338, Value(((num(n3_100334) * 4.0) + 2.0)), t237079); t237079; });
(void)({ double t237081 = ((num(n3_100334) * 4.0) + 3.0); ({ const Value t237080 = add(kind3_100337, Value(1.0)); put(M7_100338, Value(t237081), t237080); t237080; }); });
(void)({ const Value t237082 = was_100345; put(A3_100339, Value((num(n3_100334) * 2.0)), t237082); t237082; });
(void)({ const Value t237083 = z_100340; put(A3_100339, Value(((num(n3_100334) * 2.0) + 1.0)), t237083); t237083; });
return n3_100334;
}
// at19 141645
Value w17000(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100911 = c.fn->held_()[1]; Box* B14_100922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100923 = num(c.fn->held_()[3]); const Value u_100925 = c.fn->held_()[4];  Value j2_100939 = c[0]; 
(void)({ const Value t238535 = self; ({ const Value t238536[] = {A3_100921->v, side8_100911, j2_100939}; invoke(t238535, NM(3491), SITE(149169), t238536, uint32_t(3)); }); });
(void)({ const Value t238537 = self; ({ const Value t238538[] = {B14_100922->v, side8_100911, j2_100939}; invoke(t238537, NM(3491), SITE(149170), t238538, uint32_t(3)); }); });
return ({ const Value t238539[] = {element(element(get(A3_100921->v, NM(61), SITE(149171)), n3_100923), j2_100939), element(element(get(B14_100922->v, NM(61), SITE(149172)), n3_100923), j2_100939), u_100925}; call(G.mix3_265, undefined, t238539, uint32_t(3)); });
}
// function 141931
Value w17046(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_101236 = c.fn->held_()[0];  Value q2_101238 = c[0]; 
return Value(({ double t239433 = std::fabs((num(X2_101236) - num(get(q2_101238, NM(103), SITE(149960))))); less(Value(t239433), add(get(G.STOP_1423, NM(123), SITE(149961)), Value(40.0)), 0); }));
}
// function 142187
Value w17105(const Call& c) { (void)c;     Value i_101434 = c[0]; 
return Value((equal(get(i_101434, NM(83), SITE(150128)), TX(486)) && !truthy(get(i_101434, NM(459), SITE(150129)))));
}
// ring7 145545
Value f17427(double a0_103266, double a1_103267, double b0_103268, double b1_103269, double u_103270, Value d_103259, double C7_103260, double y_103244) { 
return listed({f17426(a0_103266, b0_103268, u_103270, d_103259, C7_103260, y_103244), f17426(a1_103267, b0_103268, u_103270, d_103259, C7_103260, y_103244), f17426(a1_103267, b1_103269, u_103270, d_103259, C7_103260, y_103244), f17426(a0_103266, b1_103269, u_103270, d_103259, C7_103260, y_103244)});
}
// past 147176
Value w17602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104110 = c[0]; Value g_104111 = c[1]; Value st6_104112 = c[2]; Value s2_104113 = c[3]; 
Value off3_104114 = ({ const Value t245562 = get(st6_104112, NM(442), SITE(155725)); truthy(t245562) ? t245562 : Value(0.0); }); Value len3_104115 = ({ const Value t245563 = get(st6_104112, NM(85), SITE(155726)); truthy(t245563) ? t245563 : Value(4.5); });
if ((less(({ const Value t245564[] = {({ const Value t245565 = get(st6_104112, NM(296), SITE(155727)); truthy(t245565) ? t245565 : Value(0.0); })}; call(G.abs11_4844, undefined, t245564, uint32_t(1)); }), Value(0.3), 3) || less(off3_104114, Value(5.0), 0))) {
return g_104111;
}
double X_104116 = (num(s2_104113) - num(get(get(self, NM(81), SITE(155728)), NM(103), SITE(155729)))); double L5_104117 = ((num(len3_104115) / 2.0) + 0.45); double W9_104118 = 1.25; double e_104119 = (num(get(q2_104110, NM(7), SITE(155730))) - X_104116); double u_104120 = (num(get(q2_104110, NM(171), SITE(155731))) - num(off3_104114)); double side8_104121 = ((u_104120 < 0.0) ? (-1.0) : 1.0); const Value t245566 = listOf(g_104111); Value gx_104122 = element(t245566, 0.0); Value go4_104123 = element(t245566, 1.0);
if (((less(({ const Value t245567[] = {get(q2_104110, NM(7), SITE(155732)), gx_104122}; call(G.min11_4846, undefined, t245567, uint32_t(2)); }), Value((X_104116 + L5_104117)), 1) || less(({ const Value t245568[] = {get(q2_104110, NM(7), SITE(155733)), gx_104122}; call(G.max11_4847, undefined, t245568, uint32_t(2)); }), Value((X_104116 - L5_104117)), 0)) || (((num(go4_104123) - num(off3_104114)) * side8_104121) > W9_104118))) {
return g_104111;
}
if (less(({ const Value t245569[] = {Value(e_104119)}; call(G.abs11_4844, undefined, t245569, uint32_t(1)); }), Value(L5_104117), 0)) {
return ((less(({ const Value t245575[] = {Value((num(go4_104123) - num(off3_104114)))}; call(G.abs11_4844, undefined, t245575, uint32_t(1)); }), Value(W9_104118), 0) && less(({ const Value t245576[] = {Value((num(gx_104122) - X_104116))}; call(G.abs11_4844, undefined, t245576, uint32_t(1)); }), Value(L5_104117), 0)) ? listed({gx_104122, add(off3_104114, Value((side8_104121 * W9_104118)))}) : ((less(({ const Value t245570[] = {Value(u_104120)}; call(G.abs11_4844, undefined, t245570, uint32_t(1)); }), Value(W9_104118), 0) && ({ double t245574 = ({ double t245572 = ((num(len3_104115) / 2.0) + 0.1); (t245572 - num(({ const Value t245571[] = {Value(e_104119)}; call(G.abs11_4844, undefined, t245571, uint32_t(1)); }))); }); (t245574 > (W9_104118 - num(({ const Value t245573[] = {Value(u_104120)}; call(G.abs11_4844, undefined, t245573, uint32_t(1)); })))); })) ? listed({get(q2_104110, NM(7), SITE(155734)), add(off3_104114, Value((side8_104121 * W9_104118)))}) : listed({Value((X_104116 + ((((e_104119 + ((num(gx_104122) - X_104116) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_104117 + 0.05)))), get(q2_104110, NM(171), SITE(155735))})));
}
return listed({get(q2_104110, NM(7), SITE(155736)), ((less(({ const Value t245577[] = {Value((num(go4_104123) - num(off3_104114)))}; call(G.abs11_4844, undefined, t245577, uint32_t(1)); }), Value(W9_104118), 0) && less(({ const Value t245578[] = {Value((num(gx_104122) - X_104116))}; call(G.abs11_4844, undefined, t245578, uint32_t(1)); }), Value(L5_104117), 0)) ? add(off3_104114, Value((side8_104121 * W9_104118))) : go4_104123)});
}
// function 149374
Value w17747(const Call& c) { (void)c;   const Value s2_104946 = c.fn->held_()[0]; const Value back6_104958 = c.fn->held_()[1];  Value q2_105047 = c[0]; 
return ({ const Value t248462 = get(q2_105047, NM(475), SITE(158315)); !truthy(t248462) ? t248462 : Value(({ Value t248461 = add(get(q2_105047, NM(103), SITE(158316)), Value(200.0)); less(t248461, Value(((num(s2_104946) - num(back6_104958)) - 4.0)), 1); })); });
}
// bars 149840
Value w17799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105259 = c[0]; Value g_105260 = c[1]; Value s2_105261 = c[2]; Value me_105262 = c[3]; Value hd_105263 = c[4]; Value cock_105264 = c[5]; Value off3_105265 = c[6]; 
if ((!truthy(hd_105263) && !truthy(cock_105264))) {
return undefined;
}
double R6_105266 = (num(get(get(get(self, NM(4), SITE(158852)), NM(1903), SITE(158853)), NM(491), SITE(158854))) - 0.2); Value e_105267 = get(self, NM(287), SITE(158855)); double cx_105268 = std::cos(num(get(me_105262, NM(60), SITE(158856)))); double sx_105269 = std::sin(num(get(me_105262, NM(60), SITE(158857)))); Value m3_105270 = get(get(self, NM(4), SITE(158858)), NM(457), SITE(158859)); double X0_105271 = (num(s2_105261) - num(get(m3_105270, NM(103), SITE(158860)))); Value c2_105272 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t249009 = 0.0; set(self, NM(3645), Value(t249009), SITE(158861)); t249009; });
Value put7_105273 = Value(function(w17800, "put7", 5, {e_105267, Value(sx_105269), Value(cx_105268), c2_105272, self}, 2));
{ double q2_105279 = ((std::ceil(((X0_105271 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_105280 = 0.0;
for (; (n3_105280 < 6.0); (void)(q2_105279 = (q2_105279 + 4.0)), (n3_105280 = (n3_105280 + 1.0))) {
{
double D11_105281 = ({ double t249011 = (q2_105279 - X0_105271); (t249011 + (truthy(hd_105263) ? (-num(get(hd_105263, NM(522), SITE(158862)))) : 0.0)); });
if ((((D11_105281 <= 0.0) || ({ double t249012 = q2_105279; less(Value(t249012), add(get(m3_105270, NM(101), SITE(158863)), Value(12.0)), 1); })) || (q2_105279 < (-70.0)))) {
continue;
}
if (truthy(hd_105263)) {
{
double E2_105282 = 0.34; double u_105283 = (E2_105282 / ((E2_105282 + R6_105266) - (({ Value t249013 = element(e_105267, 1.0); (num(t249013) - num(get(me_105262, NM(8), SITE(158864)))); }) - E2_105282))); double z_105284 = (D11_105281 * u_105283); double a2_105285 = ({ Value t249016 = ({ const Value t249014[] = {Value(z_105284), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t249014, uint32_t(3)); }); (num(t249016) * (1.0 - num(({ const Value t249015[] = {Value(z_105284), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t249015, uint32_t(3)); })))); });
if ((a2_105285 > 0.01)) {
{ double i_105286 = (-4.0);
for (; (i_105286 <= 4.0); (i_105286 = (i_105286 + 1.0))) {
(void)({ const Value t249018[] = {Value(z_105284), Value(({ double t249019 = (((-num(off3_105265)) * u_105283) * 1.5); (t249019 + (i_105286 * 0.042)); })), Value(((num(element(e_105267, 1.0)) - E2_105282) + 0.02)), Value(0.09), Value((a2_105285 * 0.75))}; call(put7_105273, undefined, t249018, uint32_t(5)); });
} }
}
}
} else {
if ((D11_105281 < 7.0)) {
{
double p_105287 = (1.0 - (D11_105281 / 7.0)); double a2_105288 = ({ double t249022 = (0.12 * num(({ const Value t249020[] = {Value(p_105287), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t249020, uint32_t(3)); }))); (t249022 * (1.0 - num(({ const Value t249021[] = {Value(p_105287), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t249021, uint32_t(3)); })))); });
{ double i_105289 = (-5.0);
for (; (i_105289 <= 5.0); (i_105289 = (i_105289 + 1.0))) {
(void)({ const Value t249024 = self; ({ const Value t249025[] = {listed({({ Value t249026 = add(element(e_105267, 0.0), Value((sx_105269 * 0.8))); add(t249026, Value(((cx_105268 * i_105289) * 0.15))); }), Value(((num(element(e_105267, 1.0)) - 0.1) + (0.42 * p_105287))), Value(({ double t249027 = (num(element(e_105267, 2.0)) - (cx_105268 * 0.8)); (t249027 + ((sx_105269 * i_105289) * 0.15)); }))}), Value(0.24), c2_105272, Value((a2_105288 * 0.8))}; invoke(t249024, NM(1059), SITE(158865), t249025, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3645), SITE(158866)))) {
return undefined;
}
(void)({ const Value t249028 = g_105260; ({ const Value t249029[] = {get(g_105260, NM(3546), SITE(158867))}; invoke(t249028, NM(1984), SITE(158868), t249029, uint32_t(1)); }); });
(void)({ const Value t249030 = g_105260; ({ const Value t249031[] = {Value(false)}; invoke(t249030, NM(1828), SITE(158869), t249031, uint32_t(1)); }); });
(void)({ const Value t249032 = g_105260; ({ const Value t249033[] = {get(g_105260, NM(3558), SITE(158870)), get(g_105260, NM(3600), SITE(158871))}; invoke(t249032, NM(3601), SITE(158872), t249033, uint32_t(2)); }); });
(void)({ const Value t249034 = gl_105259; ({ const Value t249035[] = {TX(13958)}; invoke(t249034, NM(855), SITE(158873), t249035, uint32_t(1)); }); });
(void)({ const Value t249036 = g_105260; ({ const Value t249037[] = {element(get(get(get(get(gl_105259, NM(124), SITE(158874)), NM(470), SITE(158875)), NM(125), SITE(158876)), NM(81), SITE(158877)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249036, NM(1829), SITE(158878), t249037, uint32_t(4)); }); });
(void)({ const Value t249038 = gl_105259; ({ const Value t249039[] = {TX(13958), get(self, NM(3641), SITE(158879)), get(self, NM(3645), SITE(158880))}; invoke(t249038, NM(780), SITE(158881), t249039, uint32_t(3)); }); });
(void)({ const Value t249040 = g_105260; ({ const Value t249041[] = {Value(true)}; invoke(t249040, NM(1828), SITE(158882), t249041, uint32_t(1)); }); });
(void)({ const Value t249042 = g_105260; ({ const Value t249043[] = {get(g_105260, NM(3546), SITE(158883))}; invoke(t249042, NM(1827), SITE(158884), t249043, uint32_t(1)); }); });
(void)({ const Value t249044 = g_105260; ({ const Value t249045[] = {get(g_105260, NM(3558), SITE(158885)), get(g_105260, NM(3559), SITE(158886))}; invoke(t249044, NM(3601), SITE(158887), t249045, uint32_t(2)); }); });
return undefined;
}
// shine_ 150080
Value w17823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105482 = c[0]; Value po_105483 = c[1]; Value pc_105484 = c[2]; Value L5_105485 = c[3]; Value cheap_105486 = c[4]; Value own9_105487 = c[5]; Value t249452 = c[6]; if (t249452.undef()) t249452 = Value(0.0); Value up6_105488 = t249452; 
Value night11_105489 = ({ const Value t249453[] = {get(L5_105485, NM(65), SITE(159219)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t249453, uint32_t(3)); });
(void)(up6_105488 = Value((num(up6_105488) * num(night11_105489))));
if (truthy(({ const Value t249455 = ({ const bool t249454 = less(night11_105489, Value(0.02), 0); t249454 ? Value(t249454) : get(self, NM(3675), SITE(159220)); }); !truthy(t249455) ? t249455 : Value(less(up6_105488, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t249459 = cheap_105486; truthy(t249459) ? t249459 : Value(!truthy(({ Value t249457; t249457 = ({ const Value t249458 = get(self, NM(701), SITE(159221)); if (t249458.none()) goto L249456; lengthOf(t249458, SITE(159222)); }); L249456: t249457; }))); }))) {
return undefined;
}
}
}
Value n3_105490 = Value(array());
double sum5_105491 = 0.0;
Value c2_105492 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_105493 = (num(night11_105489) * (truthy(get(self, NM(3675), SITE(159223))) ? (0.12 * num(({ const Value t249460[] = {up6_105488, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t249460, uint32_t(3)); }))) : (truthy(own9_105487) ? 0.2 : 0.12)));
if (truthy(({ const Value t249464 = ({ Value t249462; t249462 = ({ const Value t249463 = get(self, NM(701), SITE(159224)); if (t249463.none()) goto L249461; lengthOf(t249463, SITE(159225)); }); L249461: t249462; }); !truthy(t249464) ? t249464 : Value(!truthy(cheap_105486)); }))) {
for (Walk t249465(get(self, NM(701), SITE(159226))); t249465.next();) { Value l_105498 = t249465.now();
{
double d_105499 = ({ double t249468 = ({ Value t249466 = element(l_105498, 0.0); (num(t249466) - num(element(at19_105482, 0.0))); }); Jhypot(t249468, ({ Value t249467 = element(l_105498, 2.0); (num(t249467) - num(element(at19_105482, 2.0))); })); }); double w_105500 = ({ Value t249470 = element(l_105498, 3.0); (num(t249470) * (1.0 - num(({ const Value t249469[] = {Value(d_105499), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t249469, uint32_t(3)); })))); });
if ((w_105500 > 0.002)) {
(void)({ const Value t249471 = n3_105490; ({ const Value t249472[] = {listed({Value(d_105499), l_105498, Value(w_105500)})}; invoke(t249471, NM(2), SITE(159227), t249472, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249473 = n3_105490; ({ const Value t249474[] = {Value(function(w17824, "", 2, {}, 2))}; invoke(t249473, NM(78), SITE(159228), t249474, uint32_t(1)); }); });
Value next3_105494 = ({ const Value t249478 = ({ Value t249476; t249476 = ({ const Value t249477 = element(n3_105490, 3.0); if (t249477.none()) goto L249475; element(t249477, 0.0); }); L249475: t249476; }); !t249478.none() ? t249478 : Value(99.0); });
(void)({ const double t249479 = Jmin(num(lengthOf(n3_105490, SITE(159229))), 3.0); set(n3_105490, NM(82), Value(t249479), SITE(159230)); t249479; });
for (Walk t249480(n3_105490); t249480.next();) { Value q2_105503 = t249480.now();
{
(void)({ const Value t249481 = q2_105503; const Value t249482 = Value(2.0); const Value t249483 = element(t249481, t249482); const double t249484 = (num(t249483) * (1.0 - num(({ const Value t249485[] = {element(q2_105503, 0.0), Value((0.7 * num(next3_105494))), next3_105494}; call(G.ease_267, undefined, t249485, uint32_t(3)); })))); put(t249481, t249482, Value(t249484)); t249484; });
Value l_105504 = element(q2_105503, 1.0); double e_105505 = ({ double t249488 = (num(element(q2_105503, 2.0)) * 62.0); (t249488 / (({ double t249487 = Jpow(num(element(q2_105503, 0.0)), 2.0); (t249487 + Jpow(({ Value t249486 = element(l_105504, 1.0); (num(t249486) - num(element(at19_105482, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t249489 = e_105505; put(q2_105503, Value(3.0), Value(t249489)); t249489; });
(void)(sum5_105491 = (sum5_105491 + e_105505));
}
}
double k_105495 = (0.72 / (1.0 + (0.9 * sum5_105491)));

if (less(up6_105488, Value(0.001), 1)) {
{
Value f3_105509 = ({ const Value t249490[] = {up6_105488, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t249490, uint32_t(3)); }); double u_105510 = (-num(element(at19_105482, 0.0))); double v_105511 = (-num(element(at19_105482, 2.0))); double r4_105512 = ({ const double t249491 = Jhypot(u_105510, v_105511); truthy(t249491) ? t249491 : 1.0; }); Value X_105513 = ({ const Value t249492[] = {add(element(at19_105482, 0.0), Value(((u_105510 / r4_105512) * 18.0))), add(element(at19_105482, 0.0), Value(((u_105510 / r4_105512) * 2.2))), f3_105509}; call(G.mix3_265, undefined, t249492, uint32_t(3)); }); Value Y_105514 = ({ const Value t249493[] = {add(element(at19_105482, 1.0), Value(30.0)), add(element(at19_105482, 1.0), Value(0.8)), f3_105509}; call(G.mix3_265, undefined, t249493, uint32_t(3)); }); Value Z7_105515 = ({ const Value t249494[] = {add(element(at19_105482, 2.0), Value(((v_105511 / r4_105512) * 18.0))), add(element(at19_105482, 2.0), Value(((v_105511 / r4_105512) * 2.2))), f3_105509}; call(G.mix3_265, undefined, t249494, uint32_t(3)); }); double q2_105516 = (({ double t249496 = ({ double t249495 = Jpow((num(X_105513) - num(element(at19_105482, 0.0))), 2.0); (t249495 + Jpow(((num(Y_105514) - num(element(at19_105482, 1.0))) - 1.4), 2.0)); }); (t249496 + Jpow((num(Z7_105515) - num(element(at19_105482, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t249497 = po_105483; ({ const Value t249498[] = {listed({X_105513, Y_105514, Z7_105515, Value((((sky3_105493 + (0.95 * num(up6_105488))) * q2_105516) / 62.0))}), Value(0.0)}; invoke(t249497, NM(76), SITE(159231), t249498, uint32_t(2)); }); });
(void)f17825(sky3_105493, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105492);
(void)({ double t249499 = (0.95 * num(up6_105488)); f17825(t249499, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_105492); });
}
} else {
if ((sky3_105493 > 0.001)) {
{
double u_105517 = (-num(element(at19_105482, 0.0))); double v_105518 = (-num(element(at19_105482, 2.0))); double r4_105519 = ({ const double t249500 = Jhypot(u_105517, v_105518); truthy(t249500) ? t249500 : 1.0; }); Value X_105520 = add(element(at19_105482, 0.0), Value(((u_105517 / r4_105519) * 18.0))); Value Y_105521 = add(element(at19_105482, 1.0), Value(30.0)); Value Z7_105522 = add(element(at19_105482, 2.0), Value(((v_105518 / r4_105519) * 18.0)));
(void)({ const Value t249501 = po_105483; ({ const Value t249502[] = {listed({X_105520, Y_105521, Z7_105522, Value(((sky3_105493 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t249501, NM(76), SITE(159232), t249502, uint32_t(2)); }); });
(void)f17825(sky3_105493, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105492);
}
}
}
(void)({ const Value t249503 = n3_105490; ({ const Value t249504[] = {Value(function(w17826, "", 2, {po_105483, Value(k_105495), c2_105492}, 2))}; invoke(t249503, NM(21), SITE(159233), t249504, uint32_t(1)); }); });
if (truthy(({ const bool t249505 = !truthy(element(po_105483, 3.0)); !t249505 ? Value(t249505) : lengthOf(n3_105490, SITE(159234)); }))) {
(void)({ const double t249506 = 0.0001; put(po_105483, Value(3.0), Value(t249506)); t249506; });
}
double all6_105497 = ({ const double t249508 = ({ double t249507 = (sky3_105493 + (0.95 * num(up6_105488))); (t249507 + (sum5_105491 * k_105495)); }); truthy(t249508) ? t249508 : 1.0; });
{ double i_105527 = 0.0;
for (; (i_105527 < 3.0); (i_105527 = (i_105527 + 1.0))) {
(void)({ double t249511 = i_105527; ({ const double t249510 = (num(element(c2_105492, i_105527)) / all6_105497); put(pc_105484, Value(t249511), Value(t249510)); t249510; }); });
} }
return undefined;
}
// crossed 151794
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value o_106385 = c[0]; Value u_106386 = c[1]; 
(void)({ const Value t251367[] = {o_106385, Value(G.STAND2_5056), Value((-3.0)), Value(8.0), TX(1400), TX(1400)}; call(G.pose3_5072, undefined, t251367, uint32_t(6)); });
(void)({ const Value t251368 = o_106385; const Value t251369 = Value(2.0); const Value t251370 = element(t251368, t251369); const Value t251371 = add(t251370, Value(({ double t251372 = (std::sin((num(u_106386) * 3.0)) * 2.0); (t251372 * G.D6_5033); }))); put(t251368, t251369, t251371); t251371; });
return undefined;
}
// has6 152409
Value w18003(const Call& c) { Globals& G = *now_; (void)c;     Value w_106524 = c[0]; 
return ({ const Value t251747[] = {Value(function(w18004, "", 1, {w_106524}, 2))}; call(G.call2_5092, undefined, t251747, uint32_t(1)); });
}
// writes 153041
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106810 = c[0]; Value dt_106811 = c[1]; Value v_106812 = c[2]; Value w_106813 = c[3]; 
Value R6_106814 = get(self, NM(1972), SITE(161974)); Value g_106815 = get(self, NM(3464), SITE(161975)); Value x_106816 = ({ Value t252937 = get(self, NM(321), SITE(161976)); add(t252937, ({ const Value t252936 = get(self, NM(295), SITE(161977)); truthy(t252936) ? t252936 : Value(0.0); })); }); double m3_106817 = (num(({ Value t252938 = get(g_106815, NM(166), SITE(161978)); add(t252938, get(g_106815, NM(394), SITE(161979))); })) / 2.0); Value lock2_106818 = ({ const Value t252939 = get(t_106810, NM(1193), SITE(161980)); truthy(t252939) ? t252939 : Value(0.0); }); Value hot3_106819 = ({ const Value t252940[] = {Value(((num(({ const Value t252941 = get(t_106810, NM(2635), SITE(161981)); !t252941.none() ? t252941 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp21_5037, undefined, t252940, uint32_t(3)); }); double over25_106820 = (truthy(get(self, NM(2210), SITE(161982))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106813)) - std::fabs(num(v_106812)))) * (((num(w_106813) * num(v_106812)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106821 = equal(get(self, NM(83), SITE(161983)), TX(776)); bool foot8_106822 = less(({ const Value t252942 = get(t_106810, NM(392), SITE(161984)); truthy(t252942) ? t252942 : Value(0.0); }), Value(0.05), 1); Value tar5_106823 = ({ const Value t252943 = get(self, NM(1512), SITE(161985)); !t252943.none() ? t252943 : Value((truthy(get(self, NM(86), SITE(161986))) ? 0.0 : 1.0)); });
(void)({ const Value t252944 = R6_106814; ({ const Value t252945[] = {dt_106811}; invoke(t252944, NM(655), SITE(161987), t252945, uint32_t(1)); }); });
{ double a2_106824 = 0.0;
for (; (a2_106824 < 2.0); (a2_106824 = (a2_106824 + 1.0))) {
{
Value d_106825 = (truthy(a2_106824) ? get(g_106815, NM(149), SITE(161988)) : get(g_106815, NM(148), SITE(161989))); bool spins_106826 = (truthy(a2_106824) ? less(get(self, NM(2009), SITE(161990)), Value(0.0), 1) : !equal(get(self, NM(2009), SITE(161991)), Value(1.0))); bool held6_106827 = (foot8_106822 || (two11_106821 ? (a2_106824 == 1.0) : (a2_106824 == 0.0)));
(void)({ const Value t252947 = R6_106814; ({ const Value t252948[] = {Value(a2_106824), add(x_106816, d_106825), ({ Value t252952 = ({ const Value t252949 = get(self, NM(271), SITE(161992)); truthy(t252949) ? t252949 : Value(0.0); }); add(t252952, Value(({ Value t252951 = ({ const Value t252950 = get(self, NM(610), SITE(161993)); truthy(t252950) ? t252950 : Value(0.0); }); (num(t252951) * (num(d_106825) - m3_106817)); }))); }), (truthy(get(self, NM(2210), SITE(161997))) ? Value(0.0) : ({ const Value t252955 = ({ const Value t252953[] = {Value(Jmax(num((held6_106827 ? lock2_106818 : Value(0.0))), num(({ const Value t252954 = get(self, NM(1184), SITE(161994)); truthy(t252954) ? t252954 : Value(0.0); })))), Value((spins_106826 ? over25_106820 : 0.0)), Value(std::fabs(num(v_106812))), hot3_106819, tar5_106823}; call(G.black_4878, undefined, t252953, uint32_t(5)); }); truthy(t252955) ? t252955 : ((less(get(self, NM(3818), SITE(161996)), Value(0.0), 1) && (std::fabs(num(v_106812)) > 0.3)) ? get(self, NM(3818), SITE(161995)) : Value(0.0)); })), dt_106811}; invoke(t252947, NM(3819), SITE(161998), t252948, uint32_t(5)); }); });
}
} }
return undefined;
}
// draw 155435
Value w18231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108110 = c[0]; Value rival_108111 = c[1]; Value dt_108112 = c[2]; 
(void)({ const Value t256502 = get(self, NM(103), SITE(165316)); ({ const Value t256503[] = {Value(!truthy(({ Value t256505; t256505 = ({ const Value t256506 = get(self, NM(1603), SITE(165317)); if (t256506.none()) goto L256504; get(t256506, NM(280), SITE(165318)); }); L256504: t256505; })))}; invoke(t256502, NM(2650), SITE(165319), t256503, uint32_t(1)); }); });
{ Finally fin_256507([&] {
(void)({ const Value t256508 = get(self, NM(103), SITE(165320)); invoke(t256508, NM(101), SITE(165321), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t256509 = self; ({ const Value t256510[] = {t_108110, rival_108111, dt_108112}; invoke(t256509, NM(193), SITE(165322), t256510, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156109
Value w18273(const Call& c) { (void)c;     Value h4_108400 = c[0]; 
return element(h4_108400, 0.0);
}
// clean2 156226
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value v_108444 = c[0]; 
return ({ const Value t257784 = ({ const Value t257782 = ({ const Value t257781 = ({ const Value t257779 = ({ const Value t257777 = Value(toStr(({ const Value t257776 = v_108444; !t257776.none() ? t257776 : TX(2); }))); ({ const Value t257778[] = {regex(TX(14138), "g"), TX(67)}; invoke(t257777, NM(1662), SITE(166574), t257778, uint32_t(2)); }); }); ({ const Value t257780[] = {regex(TX(244), "g"), TX(67)}; invoke(t257779, NM(1662), SITE(166575), t257780, uint32_t(2)); }); }); invoke(t257781, NM(328), SITE(166576), nullptr, uint32_t(0)); }); ({ const Value t257783[] = {Value(0.0), Value(G.LONG9_5174)}; invoke(t257782, NM(74), SITE(166577), t257783, uint32_t(2)); }); }); invoke(t257784, NM(328), SITE(166578), nullptr, uint32_t(0)); });
}
// function 156438
Value w18327(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_108480 = c.fn->held_()[1];  Value e_108503 = c[0]; 
if (({ Value t257913 = get(e_108503, NM(2575), SITE(166725)); equal(t257913, id_108463->v); })) {
(void)({ const Value t257914[] = {Value(false)}; call(end2_108480, undefined, t257914, uint32_t(1)); });
}
return undefined;
}
// function 156465
Value w18337(const Call& c) { (void)c;     const Value t258094 = listOf(c[0]); Value n3_108532 = element(t258094, 0.0); Value k_108533 = c[1]; 
return listed({k_108533, n3_108532});
}
// coatOf 156864
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108649 = c[0]; Value s2_108650 = c[1]; 
Value v_108651 = (truthy(({ const Value t258414 = regex(TX(14286), "i"); ({ const Value t258415[] = {s2_108650}; invoke(t258414, NM(72), SITE(167249), t258415, uint32_t(1)); }); })) ? add(TX(1791), s2_108650) : (truthy(({ const Value t258412 = regex(TX(14285), ""); ({ const Value t258413[] = {s2_108650}; invoke(t258412, NM(72), SITE(167248), t258413, uint32_t(1)); }); })) ? s2_108650 : Value((truthy(({ const Value t258410 = regex(TX(14284), ""); ({ const Value t258411[] = {s2_108650}; invoke(t258410, NM(72), SITE(167247), t258411, uint32_t(1)); }); })) ? num(s2_108650) : 0.0)))); Value p_108652 = ({ const Value t258416[] = {kind3_108649, v_108651}; call(G.paintOf_378, undefined, t258416, uint32_t(2)); });
return (truthy(({ const Value t258417 = p_108652; !truthy(t258417) ? t258417 : Value(equal(Value(kindOf(get(p_108652, NM(186), SITE(167250)))), TX(495))); })) ? p_108652 : element(element(G.PAINTS_371, kind3_108649), 0.0));
}
// courseOf 158545
Value w18491(const Call& c) { Globals& G = *now_; (void)c;     Value id_109255 = c[0]; Value world_109256 = c[1]; 
Value c2_109257 = ({ const Value t260020 = G.COURSES_5325; ({ const Value t260021[] = {Value(function(w18492, "", 1, {id_109255}, 2))}; invoke(t260020, NM(208), SITE(168714), t260021, uint32_t(1)); }); });
if (!truthy(c2_109257)) {
return null;
}
Value w_109258 = ({ const Value t260026 = world_109256; truthy(t260026) ? t260026 : ({ Value t260025 = get(c2_109257, NM(516), SITE(168715)); f622(t260025, made(SHAPE(2544), {({ const Value t260022 = G.LANDS2_4153; ({ const Value t260023[] = {Value(function(w18493, "", 1, {c2_109257}, 2))}; invoke(t260022, NM(208), SITE(168716), t260023, uint32_t(1)); }); }), Value(1.0), ({ Value t260024 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t260024, get(c2_109257, NM(1468), SITE(168717))); })})); }); });
(void)({ const Value t260028 = ({ const Value t260027[] = {c2_109257}; call(G.gateOf_4656, undefined, t260027, uint32_t(1)); }); set(w_109258, NM(1933), t260028, SITE(168718)); t260028; });
return ({ Obj* t260029 = object(4); copyInto(t260029, c2_109257); t260029->put(NM(515), w_109258); t260029->put(NM(81), Value(function(w18494, "at", 1, {w_109258, c2_109257}, 0))); t260029->put(NM(2246), Value(function(w18495, "grid", 1, {c2_109257}, 2))); Value{t260029}; });
}
// maybe 159780
Value w18610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109596 = c[0]; Value pri_109597 = c[1]; Value g_109598 = c[2]; Value o_109599 = c[3]; 
if (({ Value t261542 = ({ const Value t261539 = self; invoke(t261539, NM(1391), SITE(170373), nullptr, uint32_t(0)); }); less(t261542, Value((1.0 - ({ double t261541 = (1.0 - num(({ const Value t261540[] = {p_109596, Value(0.0), Value(0.98)}; call(G.lim2_5359, undefined, t261540, uint32_t(3)); }))); Jpow(t261541, (2.0 * num(get(self, NM(4002), SITE(170374))))); }))), 0); })) {
return ({ const Value t261543 = self; ({ const Value t261544[] = {pri_109597, g_109598, o_109599}; invoke(t261543, NM(1112), SITE(170375), t261544, uint32_t(3)); }); });
}
return undefined;
}
// function 159868
Value w18634(const Call& c) { (void)c;   const Value v3_109680 = c.fn->held_()[0];  Value o_109681 = c[0]; 
return Value(equal(element(o_109681, 0.0), v3_109680));
}
// chain 159975
Value w18652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109725 = get(get(self, NM(140), SITE(170782)), NM(2220), SITE(170783)); Value to2_109726 = (equal(({ Value t261969; t261969 = ({ const Value t261970 = get(get(self, NM(140), SITE(170787)), NM(647), SITE(170788)); if (t261970.none()) goto L261968; get(t261970, NM(4057), SITE(170789)); }); L261968: t261969; }), c2_109725) ? get(get(self, NM(140), SITE(170784)), NM(647), SITE(170785)) : get(c2_109725, NM(4056), SITE(170786)));
if (equal(c2_109725, get(self, NM(2220), SITE(170790)))) {
{
if (!equal(to2_109726, get(self, NM(428), SITE(170791)))) {
{
(void)({ const Value t261971 = get(self, NM(143), SITE(170792)); invoke(t261971, NM(3908), SITE(170793), nullptr, uint32_t(0)); });
(void)({ const Value t261972 = get(self, NM(143), SITE(170794)); ({ const Value t261973[] = {({ const Value t261974 = to2_109726; set(self, NM(428), t261974, SITE(170795)); t261974; })}; invoke(t261972, NM(4058), SITE(170796), t261973, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t261975 = c2_109725; set(self, NM(2220), t261975, SITE(170797)); t261975; });
(void)({ const Value t261976 = to2_109726; set(self, NM(428), t261976, SITE(170798)); t261976; });
(void)({ const Value t261977 = null; set(self, NM(835), t261977, SITE(170799)); t261977; });
(void)({ const Value t261978 = Value(object()); set(self, NM(732), t261978, SITE(170800)); t261978; });
(void)({ const Value t261979 = get(self, NM(1482), SITE(170801)); ({ const Value t261980[] = {Value(function(w18653, "", 1, {}, 2))}; invoke(t261979, NM(21), SITE(170802), t261980, uint32_t(1)); }); });

(void)({ const Value t261981 = f18654(0.0, c2_109725); set(self, NM(143), t261981, SITE(170803)); t261981; });
Value lim__109729 = ({ const Value t261982 = c2_109725; invoke(t261982, NM(4059), SITE(170804), nullptr, uint32_t(0)); });
(void)({ const double t261983 = (-12.0); set(get(lim__109729, NM(4060), SITE(170805)), NM(114), Value(t261983), SITE(170806)); t261983; });
(void)({ const double t261984 = 8.0; set(get(lim__109729, NM(250), SITE(170807)), NM(114), Value(t261984), SITE(170808)); t261984; });
(void)({ const double t261985 = 8.0; set(get(lim__109729, NM(2026), SITE(170809)), NM(114), Value(t261985), SITE(170810)); t261985; });
(void)({ const double t261986 = 0.004; set(get(lim__109729, NM(4061), SITE(170811)), NM(114), Value(t261986), SITE(170812)); t261986; });
(void)({ const double t261987 = 0.22; set(get(lim__109729, NM(4062), SITE(170813)), NM(114), Value(t261987), SITE(170814)); t261987; });
(void)({ const Value t261988 = f18655(TX(14441), 16000.0, c2_109725); set(self, NM(372), t261988, SITE(170815)); t261988; });
Value cut3_109730 = f18655(TX(14442), 110.0, c2_109725);
(void)({ const Value t261989 = f18654(1.0, c2_109725); set(self, NM(450), t261989, SITE(170816)); t261989; });
(void)({ const Value t261990 = get(self, NM(450), SITE(170817)); ({ const Value t261991[] = {cut3_109730}; invoke(t261990, NM(4058), SITE(170818), t261991, uint32_t(1)); }); });
(void)({ const Value t261992 = f18654(1.0, c2_109725); set(self, NM(158), t261992, SITE(170819)); t261992; });
(void)({ const Value t261993 = get(self, NM(158), SITE(170820)); ({ const Value t261994[] = {cut3_109730}; invoke(t261993, NM(4058), SITE(170821), t261994, uint32_t(1)); }); });
(void)({ const Value t261995 = cut3_109730; ({ const Value t261996[] = {get(self, NM(372), SITE(170822))}; invoke(t261995, NM(4058), SITE(170823), t261996, uint32_t(1)); }); });
(void)({ const Value t261997 = get(self, NM(372), SITE(170824)); ({ const Value t261998[] = {lim__109729}; invoke(t261997, NM(4058), SITE(170825), t261998, uint32_t(1)); }); });
(void)({ const Value t261999 = lim__109729; ({ const Value t262000[] = {get(self, NM(143), SITE(170826))}; invoke(t261999, NM(4058), SITE(170827), t262000, uint32_t(1)); }); });
(void)({ const Value t262001 = get(self, NM(143), SITE(170828)); ({ const Value t262002[] = {to2_109726}; invoke(t262001, NM(4058), SITE(170829), t262002, uint32_t(1)); }); });
Value d_109731 = ({ const Value t262003 = c2_109725; ({ const Value t262004[] = {Value(0.3)}; invoke(t262003, NM(4063), SITE(170830), t262004, uint32_t(1)); }); }); Value l_109732 = f18655(TX(14441), 2100.0, c2_109725); Value e_109733 = f18654(0.2, c2_109725);
(void)({ const double t262005 = 0.094; set(get(d_109731, NM(4064), SITE(170831)), NM(114), Value(t262005), SITE(170832)); t262005; });
(void)({ const Value t262006 = get(self, NM(450), SITE(170833)); ({ const Value t262007[] = {d_109731}; invoke(t262006, NM(4058), SITE(170834), t262007, uint32_t(1)); }); });
(void)({ const Value t262008 = d_109731; ({ const Value t262009[] = {l_109732}; invoke(t262008, NM(4058), SITE(170835), t262009, uint32_t(1)); }); });
(void)({ const Value t262010 = l_109732; ({ const Value t262011[] = {e_109733}; invoke(t262010, NM(4058), SITE(170836), t262011, uint32_t(1)); }); });
(void)({ const Value t262012 = e_109733; ({ const Value t262013[] = {cut3_109730}; invoke(t262012, NM(4058), SITE(170837), t262013, uint32_t(1)); }); });
Value fb2_109734 = f18654(0.42, c2_109725);
(void)({ const Value t262014 = l_109732; ({ const Value t262015[] = {fb2_109734}; invoke(t262014, NM(4058), SITE(170838), t262015, uint32_t(1)); }); });
(void)({ const Value t262016 = fb2_109734; ({ const Value t262017[] = {d_109731}; invoke(t262016, NM(4058), SITE(170839), t262017, uint32_t(1)); }); });
(void)({ const Value t262018 = f18654(1.0, c2_109725); set(self, NM(62), t262018, SITE(170840)); t262018; });
(void)({ const Value t262019 = get(self, NM(62), SITE(170841)); ({ const Value t262020[] = {get(self, NM(450), SITE(170842))}; invoke(t262019, NM(4058), SITE(170843), t262020, uint32_t(1)); }); });
Value w_109735 = ({ const Value t262021 = c2_109725; ({ const Value t262022[] = {Value(0.05)}; invoke(t262021, NM(4063), SITE(170844), t262022, uint32_t(1)); }); }); Value a2_109736 = f18654(0.55, c2_109725); Value b_109737 = f18654((-0.55), c2_109725); Value m3_109738 = ({ const Value t262023 = c2_109725; ({ const Value t262024[] = {Value(2.0)}; invoke(t262023, NM(4065), SITE(170845), t262024, uint32_t(1)); }); });
(void)({ const double t262025 = 0.0127; set(get(w_109735, NM(4064), SITE(170846)), NM(114), Value(t262025), SITE(170847)); t262025; });
(void)({ const Value t262026 = get(self, NM(62), SITE(170848)); ({ const Value t262027[] = {w_109735}; invoke(t262026, NM(4058), SITE(170849), t262027, uint32_t(1)); }); });
(void)({ const Value t262028 = w_109735; ({ const Value t262029[] = {a2_109736}; invoke(t262028, NM(4058), SITE(170850), t262029, uint32_t(1)); }); });
(void)({ const Value t262030 = w_109735; ({ const Value t262031[] = {b_109737}; invoke(t262030, NM(4058), SITE(170851), t262031, uint32_t(1)); }); });
(void)({ const Value t262032 = a2_109736; ({ const Value t262033[] = {m3_109738, Value(0.0), Value(0.0)}; invoke(t262032, NM(4058), SITE(170852), t262033, uint32_t(3)); }); });
(void)({ const Value t262034 = b_109737; ({ const Value t262035[] = {m3_109738, Value(0.0), Value(1.0)}; invoke(t262034, NM(4058), SITE(170853), t262035, uint32_t(3)); }); });
(void)({ const Value t262036 = m3_109738; ({ const Value t262037[] = {get(self, NM(450), SITE(170854))}; invoke(t262036, NM(4058), SITE(170855), t262037, uint32_t(1)); }); });
return undefined;
}
// function 160295
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109894 = c[0]; 
return Value((({ double t262893 = ({ double t262890 = ({ double t262888 = ({ Value t262885 = ({ const Value t262881 = G.SOUTH2_5373; ({ const Value t262882[] = {get(e_109894, NM(623), SITE(171406))}; invoke(t262881, NM(443), SITE(171407), t262882, uint32_t(1)); }); }); (num(t262885) * num(({ const Value t262883 = e_109894; ({ const Value t262884[] = {TX(13078), TX(179), TX(486), TX(24), TX(1969), TX(1955)}; invoke(t262883, NM(81), SITE(171408), t262884, uint32_t(6)); }); }))); }); (t262888 * (truthy(({ const Value t262886 = e_109894; ({ const Value t262887[] = {TX(1952)}; invoke(t262886, NM(81), SITE(171409), t262887, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t262890 * num(({ Value t262889 = get(e_109894, NM(549), SITE(171410)); add(t262889, Value((0.4 * num(get(e_109894, NM(426), SITE(171411)))))); }))); }); (t262893 * num(add(Value(0.4), ({ const Value t262891 = e_109894; ({ const Value t262892[] = {Value(100.0), Value(240.0)}; invoke(t262891, NM(652), SITE(171412), t262892, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160339
Value w18793(const Call& c) { (void)c;     Value e_109934 = c[0]; 
return Value(({ double t263139 = ({ double t263138 = ({ Value t263135 = ({ const Value t263131 = e_109934; ({ const Value t263132[] = {TX(3654), TX(600)}; invoke(t263131, NM(81), SITE(171534), t263132, uint32_t(2)); }); }); (num(t263135) * num(({ const Value t263133 = e_109934; ({ const Value t263134[] = {Value(0.0), Value(5.0)}; invoke(t263133, NM(624), SITE(171535), t263134, uint32_t(2)); }); }))); }); (t263138 * num(add(({ const Value t263136 = e_109934; ({ const Value t263137[] = {Value(262.0), Value(335.0)}; invoke(t263136, NM(652), SITE(171536), t263137, uint32_t(2)); }); }), Value(0.1)))); }); (t263139 * (truthy(get(e_109934, NM(4087), SITE(171537))) ? 1.2 : 0.6)); }));
}
// function 160520
Value w18912(const Call& c) { (void)c;     Value e_110061 = c[0]; 
return Value((({ double t263864 = ({ Value t263861 = ({ const Value t263857 = e_110061; ({ const Value t263858[] = {TX(486), TX(14445)}; invoke(t263857, NM(81), SITE(171856), t263858, uint32_t(2)); }); }); (num(t263861) * num(({ const Value t263859 = e_110061; ({ const Value t263860[] = {Value(0.0), Value(5.0)}; invoke(t263859, NM(624), SITE(171857), t263860, uint32_t(2)); }); }))); }); (t263864 * num(({ const Value t263862 = e_110061; ({ const Value t263863[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t263862, NM(652), SITE(171858), t263863, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160558
Value w18949(const Call& c) { (void)c;     Value e_110098 = c[0]; 
return Value((({ Value t264143 = ({ Value t264140 = get(e_110098, NM(549), SITE(172006)); add(t264140, Value((0.4 * num(get(e_110098, NM(426), SITE(172007)))))); }); (num(t264143) * num(add(Value(0.5), ({ const Value t264141 = e_110098; ({ const Value t264142[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t264141, NM(652), SITE(172008), t264142, uint32_t(3)); }); })))); }) * 0.9));
}
// function 160595
Value w18983(const Call& c) { (void)c;     Value e_110132 = c[0]; 
return Value((({ Value t264346 = ({ const Value t264342 = e_110132; ({ const Value t264343[] = {TX(34)}; invoke(t264342, NM(81), SITE(172123), t264343, uint32_t(1)); }); }); (num(t264346) * ({ double t264345 = (num(get(e_110132, NM(4086), SITE(172124))) * 1.8); (t264345 + ({ double t264344 = (0.5 * num(get(e_110132, NM(4087), SITE(172125)))); (t264344 * num(get(e_110132, NM(502), SITE(172126)))); })); })); }) * 1.2));
}
// function 160637
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value e_110174 = c[0]; 
return Value(({ double t264657 = ({ double t264655 = ({ double t264654 = ({ Value t264651 = ({ const Value t264648 = e_110174; ({ const Value t264649[] = {Value(140.0), Value(215.0)}; invoke(t264648, NM(652), SITE(172293), t264649, uint32_t(2)); }); }); (num(t264651) * num(({ Value t264650 = get(e_110174, NM(426), SITE(172294)); add(t264650, get(e_110174, NM(549), SITE(172295))); }))); }); (t264654 * num(({ const Value t264652 = e_110174; ({ const Value t264653[] = {TX(179)}; invoke(t264652, NM(81), SITE(172296), t264653, uint32_t(1)); }); }))); }); (t264655 * double(less(get(e_110174, NM(140), SITE(172297)), Value(1400.0), 0))); }); (t264657 * num(({ const Value t264656[] = {get(e_110174, NM(608), SITE(172298)), Value(10.0), Value(15.0)}; call(G.up4_5387, undefined, t264656, uint32_t(3)); }))); }));
}
// function 161837
Value w19185(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110726 = c.fn->held_()[0];   
(void)({ const bool t266831 = true; set(b_110726, NM(2373), Value(t266831), SITE(174289)); t266831; });
(void)({ const Value t266832 = self; ({ const Value t266833[] = {b_110726, Value(0.5)}; invoke(t266832, NM(4135), SITE(174290), t266833, uint32_t(2)); }); });
return undefined;
}
// function 162697
Value w19272(const Call& c) { (void)c;      
return Value(object());
}
// function 162892
Value w19320(const Call& c) { (void)c;     Value c2_111250 = c[0]; 
return get(c2_111250, NM(110), SITE(175779));
}
// function 163051
Value w19377(const Call& c) { (void)c;     Value x_111381 = c[0]; 
return (equal(Value(kindOf(x_111381)), TX(1963)) ? x_111381 : ({ Obj* t268826 = object(2); copyInto(t268826, x_111381); t268826->put(NM(2551), Value(0.63)); Value{t268826}; }));
}
// best 163376
Value w19400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_111481 = ({ const Value t269161 = ({ const Value t269159 = listed({get(self, NM(2052), SITE(176475)), get(self, NM(1294), SITE(176476))}); ({ const Value t269160[] = {Value(function(w19401, "", 1, {}, 2))}; invoke(t269159, NM(16), SITE(176477), t269160, uint32_t(1)); }); }); ({ const Value t269162[] = {Value(function(w19402, "", 1, {}, 2))}; invoke(t269161, NM(208), SITE(176478), t269162, uint32_t(1)); }); });
if ((!truthy(l_111481) || !truthy(get(self, NM(2252), SITE(176479))))) {
return null;
}
Value B14_111482 = ({ const Value t269163 = listed({Value(0.0), Value(1.0)}); ({ const Value t269164[] = {Value(function(w19404, "", 1, {l_111481}, 2))}; invoke(t269163, NM(16), SITE(176480), t269164, uint32_t(1)); }); }); Value own9_111483 = ({ const Value t269165[] = {get(self, NM(2252), SITE(176481))}; call(G.peaks_57, undefined, t269165, uint32_t(1)); });
return (truthy(({ const Value t269166 = B14_111482; ({ const Value t269167[] = {Value(function(w19406, "", 2, {own9_111483}, 2))}; invoke(t269166, NM(529), SITE(176482), t269167, uint32_t(1)); }); })) ? own9_111483 : B14_111482);
}
// screen 163689
Value w19416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111609 = c[0]; Value t_111610 = c[1]; Value X0_111611 = c[2]; Value Y0_111612 = c[3]; Value w_111613 = c[4]; Value h4_111614 = c[5]; 
(void)({ const Value t269586 = TX(14589); set(x_111609, NM(27), t269586, SITE(176727)); t269586; });
(void)({ const Value t269587 = G.INK8_5445; set(x_111609, NM(289), t269587, SITE(176728)); t269587; });
(void)({ const double t269588 = 2.0; set(x_111609, NM(290), Value(t269588), SITE(176729)); t269588; });
(void)({ const Value t269589 = x_111609; invoke(t269589, NM(119), SITE(176730), nullptr, uint32_t(0)); });
(void)({ const Value t269590 = x_111609; ({ const Value t269591[] = {X0_111611, Y0_111612, w_111613, h4_111614}; invoke(t269590, NM(120), SITE(176731), t269591, uint32_t(4)); }); });
(void)({ const Value t269592 = x_111609; invoke(t269592, NM(204), SITE(176732), nullptr, uint32_t(0)); });
(void)({ const Value t269593 = x_111609; invoke(t269593, NM(291), SITE(176733), nullptr, uint32_t(0)); });
(void)({ const Value t269594 = TX(14594); set(x_111609, NM(289), t269594, SITE(176734)); t269594; });
(void)({ const double t269595 = 0.8; set(x_111609, NM(290), Value(t269595), SITE(176735)); t269595; });
(void)({ const Value t269596 = x_111609; ({ const Value t269597[] = {add(X0_111611, Value(1.5)), add(Y0_111612, Value(1.5)), Value((num(w_111613) - 3.0)), Value((num(h4_111614) - 3.0))}; invoke(t269596, NM(607), SITE(176736), t269597, uint32_t(4)); }); });
if (!truthy(get(self, NM(2252), SITE(176737)))) {
return undefined;
}
Value a2_111615 = ({ const Value t269598 = G.U_21; ({ const Value t269599[] = {TX(2824), element(get(self, NM(13), SITE(176738)), 0.0)}; invoke(t269598, NM(267), SITE(176739), t269599, uint32_t(2)); }); }); Value b_111616 = ({ const Value t269600 = G.U_21; ({ const Value t269601[] = {TX(2827), element(get(self, NM(13), SITE(176740)), 1.0)}; invoke(t269600, NM(267), SITE(176741), t269601, uint32_t(2)); }); }); double one11_111617 = Jmax(num(a2_111615), num(b_111616)); Value tops2_111618 = (((one11_111617 / Jmin(num(a2_111615), num(b_111616))) < 2.2) ? listed({Value(one11_111617), Value(one11_111617)}) : listed({a2_111615, b_111616})); double max13_111619 = ({ Value t269605 = ({ const Value t269602 = get(get(self, NM(2252), SITE(176742)), NM(0), SITE(176743)); ({ const Value t269603[] = {Value((-1.0))}; invoke(t269602, NM(81), SITE(176744), t269603, uint32_t(1)); }); }); Jmax(num(t269605), num(({ const Value t269604 = get(get(self, NM(1146), SITE(176745)), NM(2006), SITE(176746)); truthy(t269604) ? t269604 : Value(0.0); }))); }); double axis_111620 = (less(h4_111614, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111621 = add(X0_111611, Value(6.0)); double y12_111622 = (num(add(Y0_111612, h4_111614)) - axis_111620); double H7_111623 = ((num(h4_111614) - (less(h4_111614, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111620); Value P15_111624 = Value(function(w19417, "P15", 3, {x02_111621, w_111613, Value(max13_111619), Value(y12_111622), Value(H7_111623), tops2_111618}, 2));
double step5_111626 = ((max13_111619 > 9000.0) ? 3000.0 : ((max13_111619 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t269606 = TX(11); set(x_111609, NM(31), t269606, SITE(176747)); t269606; });
(void)({ const Value t269608 = ({ const Value t269607[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269607, uint32_t(2)); }); set(x_111609, NM(26), t269608, SITE(176748)); t269608; });
{ double r4_111639 = step5_111626;
for (; (r4_111639 < (max13_111619 * 0.97)); (void)(r4_111639 = (r4_111639 + step5_111626))) {
{
Value q2_111640 = element(({ const Value t269610[] = {Value(r4_111639), Value(0.0), Value(0.0)}; call(P15_111624, undefined, t269610, uint32_t(3)); }), 0.0);
(void)({ const Value t269611 = TX(14595); set(x_111609, NM(27), t269611, SITE(176749)); t269611; });
(void)({ const Value t269612 = x_111609; ({ const Value t269613[] = {q2_111640, Value((y12_111622 - H7_111623)), Value(1.0), Value(H7_111623)}; invoke(t269612, NM(46), SITE(176750), t269613, uint32_t(4)); }); });
if ((axis_111620 > 5.0)) {
{
(void)({ const Value t269614 = get(G.C_30, NM(215), SITE(176751)); set(x_111609, NM(27), t269614, SITE(176752)); t269614; });
(void)({ const Value t269615 = x_111609; ({ const Value t269616[] = {add(Value((r4_111639 / 1000.0)), TX(2582)), q2_111640, Value((y12_111622 + 9.0))}; invoke(t269615, NM(33), SITE(176753), t269616, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t269617 = TX(14596); set(x_111609, NM(27), t269617, SITE(176754)); t269617; });
(void)({ const Value t269618 = x_111609; ({ const Value t269619[] = {x02_111621, Value(y12_111622), Value((num(w_111613) - 12.0)), Value(1.0)}; invoke(t269618, NM(46), SITE(176755), t269619, uint32_t(4)); }); });
Value now5_111629 = f19420(get(self, NM(2052), SITE(176756))); Value was_111630 = (truthy(lengthOf(get(self, NM(1294), SITE(176758)), SITE(176759))) ? f19420(get(self, NM(1294), SITE(176757))) : Value(array()));
for (Walk t269620(listed({Value(1.0), Value(0.0)})); t269620.next();) { Value n3_111653 = t269620.now();
{
(void)f19419(({ const Value t269623 = ({ const Value t269621 = get(get(self, NM(2252), SITE(176760)), NM(0), SITE(176761)); ({ const Value t269622[] = {Value(function(w19423, "", 2, {self}, 2))}; invoke(t269621, NM(16), SITE(176762), t269622, uint32_t(1)); }); }); ({ const Value t269624[] = {Value(function(w19424, "", 1, {}, 2))}; invoke(t269623, NM(70), SITE(176763), t269624, uint32_t(1)); }); }), n3_111653, TX(14597), 1.0, x_111609, P15_111624);
if (truthy(lengthOf(was_111630, SITE(176764)))) {
(void)f19419(was_111630, n3_111653, (truthy(n3_111653) ? TX(14598) : TX(14599)), 1.0, x_111609, P15_111624);
}
(void)f19419(now5_111629, n3_111653, (truthy(n3_111653) ? get(G.C_30, NM(1119), SITE(176765)) : get(G.C_30, NM(1635), SITE(176766))), 1.8, x_111609, P15_111624);
}
}
Value live3_111631 = ({ const Value t269625 = get(self, NM(280), SITE(176767)); truthy(t269625) ? t269625 : Value(less(lengthOf(now5_111629, SITE(176768)), Value(4.0), 0)); }); Value best2_111632 = ({ const Value t269629 = ({ const bool t269626 = !truthy(live3_111631); !t269626 ? Value(t269626) : get(self, NM(2086), SITE(176769)); }); truthy(t269629) ? t269629 : ({ const Value t269627 = listed({Value(0.0), Value(1.0)}); ({ const Value t269628[] = {Value(function(w19425, "", 1, {now5_111629}, 2))}; invoke(t269627, NM(16), SITE(176770), t269628, uint32_t(1)); }); }); }); Value say6_111633 = Value(function(w19427, "say6", 2, {live3_111631, t_111610, tops2_111618, best2_111632, x_111609, Y0_111612, self}, 2));
(void)({ const Value t269630[] = {Value(1.0), add(({ const Value t269631[] = {Value(0.0), add(X0_111611, Value(7.0))}; call(say6_111633, undefined, t269631, uint32_t(2)); }), Value(7.0))}; call(say6_111633, undefined, t269630, uint32_t(2)); });
(void)({ const Value t269632 = TX(9); set(x_111609, NM(31), t269632, SITE(176771)); t269632; });
(void)({ const Value t269633 = get(G.C_30, NM(215), SITE(176772)); set(x_111609, NM(27), t269633, SITE(176773)); t269633; });
(void)({ const Value t269635 = ({ const Value t269634[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269634, uint32_t(2)); }); set(x_111609, NM(26), t269635, SITE(176774)); t269635; });
(void)({ const Value t269636 = x_111609; ({ const Value t269637[] = {(!truthy(live3_111631) ? TX(8171) : (equal(get(get(self, NM(2217), SITE(176777)), NM(83), SITE(176778)), TX(529)) ? TX(2) : (less(get(t_111610, NM(38), SITE(176776)), Value(0.0), 1) ? glue({TX(14600), get(t_111610, NM(38), SITE(176775))}) : TX(14435)))), Value((num(add(X0_111611, w_111613)) - 7.0)), add(Y0_111612, Value(15.0))}; invoke(t269636, NM(33), SITE(176779), t269637, uint32_t(3)); }); });
if (!truthy(live3_111631)) {
for (Walk t269638(listed({Value(1.0), Value(0.0)})); t269638.next();) { Value n3_111667 = t269638.now();
{
Value p_111668 = ({ Arr* t269639 = array(2); spread(t269639, element(best2_111632, n3_111667)); t269639->push(n3_111667); const Value t269639r = call(P15_111624, undefined, t269639->a, uint32_t(t269639->n)); keep(t269639); t269639r; });
(void)({ const Value t269640 = get(G.C_30, NM(39), SITE(176780)); set(x_111609, NM(27), t269640, SITE(176781)); t269640; });
(void)({ const Value t269641 = x_111609; invoke(t269641, NM(119), SITE(176782), nullptr, uint32_t(0)); });
(void)({ const Value t269642 = x_111609; ({ Arr* t269643 = array(4); spread(t269643, p_111668); t269643->push(Value(2.1)); t269643->push(Value(0.0)); t269643->push(Value(G.TAU66_5443)); const Value t269643r = invoke(t269642, NM(275), SITE(176783), t269643->a, uint32_t(t269643->n)); keep(t269643); t269643r; }); });
(void)({ const Value t269644 = x_111609; invoke(t269644, NM(204), SITE(176784), nullptr, uint32_t(0)); });
if ((H7_111623 > 26.0)) {
{
(void)({ const Value t269646 = ({ const Value t269645[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269645, uint32_t(2)); }); set(x_111609, NM(26), t269646, SITE(176785)); t269646; });
(void)({ const Value t269647 = TX(11); set(x_111609, NM(31), t269647, SITE(176786)); t269647; });
(void)({ const Value t269648 = x_111609; ({ const Value t269649[] = {Value(toStr(element(element(best2_111632, n3_111667), 0.0))), Value(({ Value t269650 = element(p_111668, 0.0); Jmin(num(t269650), (num(add(X0_111611, w_111613)) - 16.0)); })), ({ Value t269655 = element(p_111668, 1.0); add(t269655, Value(((({ Value t269652 = element(p_111668, 1.0); less(t269652, element(({ Arr* t269651 = array(2); spread(t269651, element(best2_111632, (1.0 - num(n3_111667)))); t269651->push(Value((1.0 - num(n3_111667)))); const Value t269651r = call(P15_111624, undefined, t269651->a, uint32_t(t269651->n)); keep(t269651); t269651r; }), 1.0), 1); }) || (!truthy(n3_111667) && ({ Value t269654 = element(p_111668, 1.0); equal(t269654, element(({ Arr* t269653 = array(2); spread(t269653, element(best2_111632, 1.0)); t269653->push(Value(1.0)); const Value t269653r = call(P15_111624, undefined, t269653->a, uint32_t(t269653->n)); keep(t269653); t269653r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t269648, NM(33), SITE(176787), t269649, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111610, NM(0), SITE(176788)), Value(200.0), 1) && less(get(t_111610, NM(2003), SITE(176789)), Value(0.0), 1))) {
{
(void)({ const Value t269656 = get(G.C_30, NM(39), SITE(176790)); set(x_111609, NM(27), t269656, SITE(176791)); t269656; });
for (Walk t269657(listed({Value(1.0), Value(0.0)})); t269657.next();) { Value n3_111669 = t269657.now();
{
(void)({ const Value t269658 = x_111609; invoke(t269658, NM(119), SITE(176792), nullptr, uint32_t(0)); });
(void)({ const Value t269659 = x_111609; ({ Arr* t269660 = array(4); spread(t269660, ({ const Value t269661[] = {get(t_111610, NM(0), SITE(176793)), (truthy(n3_111669) ? get(t_111610, NM(1), SITE(176794)) : get(t_111610, NM(2003), SITE(176795))), n3_111669}; call(P15_111624, undefined, t269661, uint32_t(3)); })); t269660->push(Value(2.0)); t269660->push(Value(0.0)); t269660->push(Value(G.TAU66_5443)); const Value t269660r = invoke(t269659, NM(275), SITE(176796), t269660->a, uint32_t(t269660->n)); keep(t269660); t269660r; }); });
(void)({ const Value t269662 = x_111609; invoke(t269662, NM(204), SITE(176797), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t269663 = TX(13); set(x_111609, NM(31), t269663, SITE(176798)); t269663; });
return undefined;
}
// function 163984
Value w19437(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const double a2_111732 = num(c.fn->held_()[1]); const Value k_111721 = c.fn->held_()[2]; const double y_111733 = num(c.fn->held_()[3]); const double b_111734 = num(c.fn->held_()[4]); const double shake_111728 = num(c.fn->held_()[5]);   
(void)({ const Value t269972 = x_111719; invoke(t269972, NM(119), SITE(177051), nullptr, uint32_t(0)); });
(void)({ const Value t269973 = x_111719; ({ const Value t269974[] = {Value((a2_111732 - (0.17 * num(k_111721)))), Value(y_111733)}; invoke(t269973, NM(326), SITE(177052), t269974, uint32_t(2)); }); });
(void)({ const Value t269975 = x_111719; ({ const Value t269976[] = {Value((b_111734 + (0.1 * num(k_111721)))), Value(((y_111733 + (0.1 * num(k_111721))) + shake_111728)), Value(b_111734), Value((y_111733 - (0.1 * num(k_111721)))), Value(b_111734), Value((y_111733 - (0.75 * num(k_111721))))}; invoke(t269975, NM(338), SITE(177053), t269976, uint32_t(6)); }); });
(void)({ const Value t269977 = x_111719; ({ const Value t269978[] = {Value((b_111734 + (shake_111728 * 0.4))), Value((-9.0))}; invoke(t269977, NM(276), SITE(177054), t269978, uint32_t(2)); }); });
return undefined;
}
// function 164268
Value w19448(const Call& c) { (void)c;     Value h4_111862 = c[0]; 
return ({ const Value t270359 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270360[] = {Value(function(w19449, "", 1, {h4_111862}, 2))}; invoke(t270359, NM(16), SITE(177360), t270360, uint32_t(1)); }); });
}
// dim14 164272
Value w19452(const Call& c) { (void)c;     Value c2_111866 = c[0]; Value f3_111867 = c[1]; 
return listed({Value((num(element(c2_111866, 0.0)) * num(f3_111867))), Value((num(element(c2_111866, 1.0)) * num(f3_111867))), Value((num(element(c2_111866, 2.0)) * num(f3_111867)))});
}
// PX 164502
Value f19489(Value X_111990, Value z_111991, Value b_111950, Value at19_111955, Value own9_111967, double f3_111964, double dz_111965) { 
return ({ Value t270862 = ({ Value t270860 = get(b_111950, NM(7), SITE(177832)); add(t270860, Value((num(get(b_111950, NM(4), SITE(177833))) * num(at19_111955)))); }); add(t270862, Value(({ double t270861 = ((num(X_111990) - num(own9_111967)) * f3_111964); (t270861 / num(add(z_111991, Value(dz_111965)))); }))); });
}
Value w19489(const Call& c) { (void)c; const Value b_111950 = c.fn->held_()[0]; const Value at19_111955 = c.fn->held_()[1]; const Value own9_111967 = c.fn->held_()[2]; const double f3_111964 = num(c.fn->held_()[3]); const double dz_111965 = num(c.fn->held_()[4]); return Value(f19489(c[0], c[1], b_111950, at19_111955, own9_111967, f3_111964, dz_111965)); }
// function 164554
Value w19494(const Call& c) { (void)c;   const Value q2_112010 = c.fn->held_()[0]; const double e_112014 = num(c.fn->held_()[1]);  Value v_112018 = c[0]; Value i_112019 = c[1]; 
return Value(Jmin(255.0, num(add(v_112018, Value(({ double t270885 = (({ Value t270884 = element(q2_112010, i_112019); (num(t270884) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_112019))); }) * e_112014); (t270885 * (1.0 - ((num(v_112018) / 255.0) * 0.75))); }))))));
}
// function 164914
Value w19543(const Call& c) { (void)c;     Value a2_112361 = c[0]; Value b_112362 = c[1]; 
return Value(({ Value t271569 = get(a2_112361, NM(171), SITE(178383)); (num(t271569) - num(get(b_112362, NM(171), SITE(178384)))); }));
}
// tells 166757
Value w19697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113097 = c[0]; Value v_113098 = c[1]; Value N8_113099 = c[2]; 
Value T6_113100 = get(self, NM(807), SITE(180288)); Value H7_113101 = get(T6_113100, NM(1520), SITE(180289)); Value W9_113102 = get(self, NM(150), SITE(180290)); Value q2_113103 = get(T6_113100, NM(707), SITE(180291)); double y_113104 = ({ Value t273524 = get(W9_113102, NM(8), SITE(180292)); (num(t273524) / G.LANE_288); }); double u_113105 = ({ Value t273525 = get(W9_113102, NM(866), SITE(180293)); (num(t273525) / G.LANE_288); }); Value out10_113106 = get(T6_113100, NM(143), SITE(180294));
(void)({ const bool t273527 = ({ const bool t273526 = false; set(T6_113100, NM(1164), Value(t273526), SITE(180295)); t273526; }); set(T6_113100, NM(271), Value(t273527), SITE(180296)); t273527; });
(void)({ const double t273528 = 99.0; set(T6_113100, NM(1322), Value(t273528), SITE(180297)); t273528; });
(void)({ const Value t273529 = null; set(T6_113100, NM(2059), t273529, SITE(180298)); t273529; });
(void)({ const Value t273530 = q2_113103; set(H7_113101, NM(779), t273530, SITE(180299)); t273530; });
(void)({ const Value t273531 = N8_113099; set(H7_113101, NM(126), t273531, SITE(180300)); t273531; });
(void)({ const Value t273532 = get(T6_113100, NM(507), SITE(180301)); set(H7_113101, NM(81), t273532, SITE(180302)); t273532; });
(void)({ const Value t273535 = ({ const Value t273534 = ({ const Value t273533 = null; set(H7_113101, NM(359), t273533, SITE(180303)); t273533; }); set(H7_113101, NM(2989), t273534, SITE(180304)); t273534; }); set(H7_113101, NM(146), t273535, SITE(180305)); t273535; });
(void)({ const bool t273539 = ({ const bool t273538 = ({ const bool t273537 = ({ const bool t273536 = false; set(H7_113101, NM(2077), Value(t273536), SITE(180306)); t273536; }); set(H7_113101, NM(2655), Value(t273537), SITE(180307)); t273537; }); set(H7_113101, NM(3030), Value(t273538), SITE(180308)); t273538; }); set(H7_113101, NM(629), Value(t273539), SITE(180309)); t273539; });
(void)({ const double t273540 = 0.0; set(H7_113101, NM(3052), Value(t273540), SITE(180310)); t273540; });
if (less(out10_113106, Value((num(get(q2_113103, NM(126), SITE(180311))) - 0.5)), 1)) {
(void)({ const double t273541 = Jmax(0.0, (num(out10_113106) - num(get(q2_113103, NM(126), SITE(180312))))); set(H7_113101, NM(152), Value(t273541), SITE(180313)); t273541; });
} else {
{
(void)({ const Value t273542 = null; set(H7_113101, NM(152), t273542, SITE(180314)); t273542; });
(void)({ const double t273543 = Jmax(0.0, num(out10_113106)); set(H7_113101, NM(117), Value(t273543), SITE(180315)); t273543; });
}
}
(void)({ const Value t273544 = out10_113106; set(H7_113101, NM(3016), t273544, SITE(180316)); t273544; });
{ double i_113107 = 0.0;
for (; ({ double t273546 = i_113107; less(Value(t273546), lengthOf(get(H7_113101, NM(1565), SITE(180317)), SITE(180318)), 0); }); (i_113107 = (i_113107 + 1.0))) {
(void)({ Value t273548 = get(H7_113101, NM(1565), SITE(180319)); double t273549 = i_113107; ({ const double t273547 = (y_113104 + ((u_113105 * 0.7) * (1.0 - std::exp((((-i_113107) * 0.1) / 0.7))))); put(t273548, Value(t273549), Value(t273547)); t273547; }); });
} }
(void)({ const Value t273550 = Value(function(w19698, "", 3, {H7_113101}, 2)); set(H7_113101, NM(1274), t273550, SITE(180320)); t273550; });
(void)({ const Value t273551 = H7_113101; ({ const Value t273552[] = {({ const Value t273553 = get(T6_113100, NM(3031), SITE(180321)); truthy(t273553) ? t273553 : Value(0.0); }), s2_113097, v_113098, N8_113099, Value((y_113104 + (u_113105 * 0.7)))}; invoke(t273551, NM(3055), SITE(180322), t273552, uint32_t(5)); }); });
(void)eraseName(H7_113101, NM(1274));
return undefined;
}
// d 167270
double f19733(double k_113365, Value free4_113332, Value R6_113347, Value q2_113323) { 
return ((truthy(({ const Value t274508 = free4_113332; !truthy(t274508) ? t274508 : element(get(R6_113347, NM(203), SITE(181251)), k_113365); })) ? 6.0 : 2.6) * num(q2_113323));
}
// function 168022
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113577 = c[0]; 
(void)({ const Value t275338 = global(NM(2510), SITE(182122)); ({ const Value t275339[] = {TX(14088), get(e_113577, NM(2831), SITE(182123))}; invoke(t275338, NM(32), SITE(182124), t275339, uint32_t(2)); }); });
(void)({ const Value t275340 = null; set(self, NM(2977), t275340, SITE(182125)); t275340; });
(void)({ const Value t275341 = TX(14091); set(self, NM(2604), t275341, SITE(182126)); t275341; });
return undefined;
}
// function 168449
Value w19835(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113738 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(182996)), Value(1.0), 0) ? (less(m3_113738, Value(800.0), 1) ? add(({ const Value t276104 = Value((num(m3_113738) / 1609.34)); ({ const Value t276105[] = {Value(1.0)}; invoke(t276104, NM(437), SITE(182994), t276105, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround(((num(m3_113738) * 1.0936) / 10.0)) * 10.0)), TX(14646))) : (less(m3_113738, Value(1000.0), 3) ? add(({ const Value t276106 = Value((num(m3_113738) / 1000.0)); ({ const Value t276107[] = {Value(1.0)}; invoke(t276106, NM(437), SITE(182995), t276107, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(m3_113738) / 10.0)) * 10.0)), TX(1967))));
}
// function 168743
Value w19866(const Call& c) { (void)c;   const double lies4_113968 = num(c.fn->held_()[0]);  Value v_113973 = c[0]; Value i2_113974 = c[1]; 
return add(v_113973, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113974)) - num(v_113973)) * lies4_113968)));
}
// function 168754
Value w19867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113975 = c[0]; Value v_113976 = c[1]; 
return ({ const Value t277193 = ({ const Value t277190 = get(self, NM(2540), SITE(184460)); !truthy(t277190) ? t277190 : Value(equal(k_113975, Value(115.0))); }); truthy(t277193) ? t277193 : ({ const Value t277191 = get(self, NM(3876), SITE(184461)); ({ const Value t277192[] = {TX(3010), made(SHAPE(1211), {k_113975, v_113976})}; invoke(t277191, NM(2539), SITE(184462), t277192, uint32_t(2)); }); }); });
}
// function 169552
Value w19952(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277846 = self; invoke(t277846, NM(1064), SITE(184952), nullptr, uint32_t(0)); });
}
// function 169556
Value w19956(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114334 = c.fn->held_()[0];   
return ({ const Value t277852 = self; ({ const Value t277853[] = {(equal(get(get(b_114334, NM(105), SITE(184960)), NM(117), SITE(184961)), TX(2)) ? null : Value(num(get(get(b_114334, NM(105), SITE(184958)), NM(117), SITE(184959)))))}; invoke(t277852, NM(1064), SITE(184962), t277853, uint32_t(1)); }); });
}
// feet 170285
Value w20037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114638 = c[0]; Value dt_114639 = c[1]; Value side8_114640 = c[2]; 
for (Walk t278713(listed({TX(5217), TX(5218)})); t278713.next();) { Value n3_114641 = t278713.now();
{
Value v_114642 = ({ const Value t278714 = self; ({ const Value t278715[] = {p_114638, n3_114641, dt_114639}; invoke(t278714, NM(4315), SITE(185776), t278715, uint32_t(3)); }); });
if (((std::fabs((num(v_114642) - num(({ const Value t278716 = element(get(self, NM(296), SITE(185777)), n3_114641); truthy(t278716) ? t278716 : Value(0.0); })))) > 0.004) || (!equal(v_114642, element(get(self, NM(296), SITE(185778)), n3_114641)) && (equal(v_114642, Value(0.0)) || equal(v_114642, Value(1.0)))))) {
{
(void)({ const Value t278717 = v_114642; put(get(self, NM(296), SITE(185779)), n3_114641, t278717); t278717; });
(void)({ const Value t278718 = get(self, NM(140), SITE(185780)); ({ const Value t278719[] = {n3_114641, v_114642}; invoke(t278718, NM(820), SITE(185781), t278719, uint32_t(2)); }); });
}
}
}
}
{
Value v_114643 = ({ const Value t278720[] = {Value(((num(({ const Value t278721 = global(NM(14), SITE(185782)); ({ Arr* t278722 = array(2); t278722->push(Value(0.0)); spread(t278722, ({ const Value t278726 = ({ const Value t278724 = ({ const Value t278723[] = {get(get(self, NM(16), SITE(185783)), NM(1520), SITE(185784))}; call(G.codes_5630, undefined, t278723, uint32_t(1)); }); ({ const Value t278725[] = {side8_114640}; invoke(t278724, NM(70), SITE(185785), t278725, uint32_t(1)); }); }); ({ const Value t278727[] = {Value(function(w20038, "", 1, {p_114638, self}, 2))}; invoke(t278726, NM(16), SITE(185786), t278727, uint32_t(1)); }); })); const Value t278722r = invoke(t278721, NM(130), SITE(185787), t278722->a, uint32_t(t278722->n)); keep(t278722); t278722r; }); })) - 0.12) / 0.8))}; call(G.clamp40_5642, undefined, t278720, uint32_t(1)); });
if (((std::fabs((num(v_114643) - num(({ const Value t278728 = get(get(self, NM(296), SITE(185788)), NM(1520), SITE(185789)); truthy(t278728) ? t278728 : Value(0.0); })))) > 0.02) || (!equal(v_114643, ({ const Value t278729 = get(get(self, NM(296), SITE(185790)), NM(1520), SITE(185791)); truthy(t278729) ? t278729 : Value(0.0); })) && (equal(v_114643, Value(0.0)) || equal(v_114643, Value(1.0)))))) {
{
(void)({ const Value t278730 = v_114643; set(get(self, NM(296), SITE(185792)), NM(1520), t278730, SITE(185793)); t278730; });
(void)({ const Value t278731 = get(self, NM(140), SITE(185794)); ({ const Value t278732[] = {TX(4928), v_114643}; invoke(t278731, NM(820), SITE(185795), t278732, uint32_t(2)); }); });
}
}
}
{
Value r4_114645 = ({ const Value t278733 = self; ({ const Value t278734[] = {p_114638, get(get(self, NM(16), SITE(185796)), NM(2152), SITE(185797))}; invoke(t278733, NM(1757), SITE(185798), t278734, uint32_t(2)); }); }); Value v_114646 = (less(r4_114645, Value(0.97), 1) ? Value(1.0) : ({ const Value t278735[] = {({ const Value t278736[] = {Value(((num(r4_114645) - 0.06) / 0.9))}; call(G.clamp40_5642, undefined, t278736, uint32_t(1)); })}; call(G.clutch2_5640, undefined, t278735, uint32_t(1)); }));
if (((std::fabs((num(v_114646) - num(({ const Value t278737 = get(get(self, NM(296), SITE(185799)), NM(2152), SITE(185800)); truthy(t278737) ? t278737 : Value(0.0); })))) > 0.008) || (!equal(v_114646, ({ const Value t278738 = get(get(self, NM(296), SITE(185801)), NM(2152), SITE(185802)); truthy(t278738) ? t278738 : Value(0.0); })) && (equal(v_114646, Value(0.0)) || equal(v_114646, Value(1.0)))))) {
{
(void)({ const Value t278739 = v_114646; set(get(self, NM(296), SITE(185803)), NM(2152), t278739, SITE(185804)); t278739; });
(void)({ const Value t278740 = get(self, NM(140), SITE(185805)); ({ const Value t278741[] = {TX(3007), v_114646}; invoke(t278740, NM(820), SITE(185806), t278741, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ask 172525
Value w20238(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15014), TX(15342), TX(15343)}), listed({TX(1324), TX(15344), TX(15345)})})});
}
// log 172729
Value w20310(const Call& c) { (void)c;     Value x_115264 = c[0]; Value k_115265 = c[1]; 
return element(made(SHAPE(2810), {TX(15581), TX(15582), TX(15583), TX(15584)}), k_115265);
}
// none 172858
Value w20336(const Call& c) { (void)c;     Value x_115294 = c[0]; Value D11_115295 = c[1]; 
(void)({ const Value t280445 = TX(2595); set(get(get(x_115294, NM(103), SITE(187747)), NM(2212), SITE(187748)), NM(101), t280445, SITE(187749)); t280445; });
(void)({ const double t280446 = 1.0; set(get(x_115294, NM(116), SITE(187750)), NM(2230), Value(t280446), SITE(187751)); t280446; });
(void)({ const Value t280447 = D11_115295; ({ const Value t280448[] = {get(x_115294, NM(103), SITE(187752))}; invoke(t280447, NM(2744), SITE(187753), t280448, uint32_t(1)); }); });
return TX(15696);
}
// lines 172955
Value w20362(const Call& c) { Globals& G = *now_; (void)c;     Value x_115329 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_115329, NM(116), SITE(187812)), NM(2210), SITE(187813)), TX(3234)) ? TX(15810) : (truthy(({ const Value t280478[] = {x_115329}; call(G.told3_5713, undefined, t280478, uint32_t(1)); })) ? TX(15811) : TX(15812)))}), listed({TX(3235), TX(15813), TX(15814)}), listed({TX(2), (truthy(get(get(x_115329, NM(116), SITE(187814)), NM(4341), SITE(187815))) ? TX(15815) : TX(15816))}), listed({TX(2679), (equal(get(get(x_115329, NM(116), SITE(187818)), NM(4341), SITE(187819)), TX(3992)) ? TX(15817) : (equal(get(get(x_115329, NM(116), SITE(187816)), NM(4341), SITE(187817)), TX(15489)) ? TX(15818) : TX(15819))), TX(15820)})});
}
// function 173093
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value x_115370 = c[0]; 
return ({ const Value t280509 = ({ const Value t280507[] = {x_115370}; call(G.open8_5727, undefined, t280507, uint32_t(1)); }); truthy(t280509) ? t280509 : ({ const Value t280508[] = {x_115370}; call(G.night9_5728, undefined, t280508, uint32_t(1)); }); });
}
// given 173691
Value w20456(const Call& c) { (void)c;      
return TX(2);
}
// function 174350
Value w20596(const Call& c) { (void)c;     Value q2_115689 = c[0]; 
return Value(equal(get(q2_115689, NM(152), SITE(188276)), TX(770)));
}
// clean 174452
Value w20605(const Call& c) { (void)c;     Value s2_115706 = c[0]; Value t281074 = c[1]; if (t281074.undef()) t281074 = Value(6.0); Value n3_115707 = t281074; 
return made(SHAPE(2829), {TX(3499), n3_115707, glue({n3_115707, TX(15966)}), Value(true)});
}
// text 174524
Value w20632(const Call& c) { (void)c;      
return TX(15984);
}
// title 174530
Value w20643(const Call& c) { (void)c;      
return TX(15994);
}
// show3 174585
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115777 = c[0]; Value place9_115778 = c[1]; Value i_115779 = c[2]; Value what_115780 = c[3]; Value parts5_115781 = c[4]; Value hours2_115782 = c[5]; Value t281198 = c[6]; if (t281198.undef()) t281198 = null; Value botched_115783 = t281198; 
(void)({ const Value t281200 = made(SHAPE(2834), {place9_115778, i_115779, what_115780, parts5_115781, Value(Jround(num(({ const Value t281199[] = {Value((3.0 + (num(hours2_115782) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp43_5752, undefined, t281199, uint32_t(3)); })))), botched_115783}); set(s2_115777, NM(233), t281200, SITE(188419)); t281200; });
return undefined;
}
// loan 175045
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115962 = c[0]; Value v_115963 = c[1]; 
(void)({ const Value t281867[] = {s2_115962}; call(G.free2_5944, undefined, t281867, uint32_t(1)); });
(void)(v_115963 = Value(num(v_115963)));
(void)({ const Value t281868[] = {Value(!truthy(get(s2_115962, NM(2190), SITE(188872)))), TX(16116)}; call(G.need2_5943, undefined, t281868, uint32_t(2)); });
(void)({ const Value t281869[] = {Value((!truthy(get(get(s2_115962, NM(2158), SITE(188873)), NM(4365), SITE(188874))) || ({ Value t281871 = get(get(s2_115962, NM(2158), SITE(188875)), NM(4365), SITE(188876)); less(t281871, ({ const Value t281870[] = {s2_115962}; call(G.stamp2_5870, undefined, t281870, uint32_t(1)); }), 2); }))), TX(16117)}; call(G.need2_5943, undefined, t281869, uint32_t(2)); });
(void)({ const Value t281872[] = {({ const Value t281874 = ({ const Value t281873[] = {s2_115962}; call(G.loanSizes_5959, undefined, t281873, uint32_t(1)); }); ({ const Value t281875[] = {v_115963}; invoke(t281874, NM(443), SITE(188877), t281875, uint32_t(1)); }); }), TX(16118)}; call(G.need2_5943, undefined, t281872, uint32_t(2)); });
(void)({ const Value t281876 = made(SHAPE(913), {Value(Jround((num(v_115963) * 1.12))), v_115963}); set(s2_115962, NM(2190), t281876, SITE(188878)); t281876; });
(void)f5774(s2_115962, v_115963, TX(3354));
(void)({ const Value t281877[] = {s2_115962, glue({TX(16119), ({ const Value t281878[] = {v_115963}; call(G.money_5756, undefined, t281878, uint32_t(1)); }), TX(16120)})}; call(G.note_5833, undefined, t281877, uint32_t(2)); });
return undefined;
}
// heard 176875
Value w21041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116543 = c[0]; 
return ({ const Value t284123 = G.TALE_6025; ({ const Value t284124[] = {s2_116543}; invoke(t284123, NM(2131), SITE(191071), t284124, uint32_t(1)); }); });
}
// startWord 176885
Value w21049(const Call& c) { (void)c;     Value rt_116551 = c[0]; Value pro2_116552 = c[1]; 
Value s2_116553 = ({ const Value t284137 = Value(std::fabs(num(rt_116551))); ({ const Value t284138[] = {Value(2.0)}; invoke(t284137, NM(437), SITE(191077), t284138, uint32_t(1)); }); }); Value when2_116554 = (truthy(pro2_116552) ? TX(16727) : TX(16728));
return (less(rt_116551, Value((-0.25)), 0) ? glue({s2_116553, TX(16729), when2_116554, TX(2884)}) : (less(rt_116551, Value((-0.05)), 0) ? glue({s2_116553, TX(16730)}) : (less(rt_116551, Value(0.0), 0) ? TX(16731) : (less(rt_116551, Value(0.06), 0) ? TX(16732) : (less(rt_116551, Value(0.2), 0) ? TX(2) : (less(rt_116551, Value(0.4), 0) ? glue({TX(16733), when2_116554, TX(16734)}) : (less(rt_116551, Value(1.2), 0) ? glue({TX(16735), s2_116553, TX(16736), when2_116554, TX(2884)}) : glue({s2_116553, TX(16737), when2_116554, TX(2884)}))))))));
}
// to 176992
Value w21070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land3_116606 = c[0]; 
Value n3_116607 = (truthy(({ const Value t284308 = ({ const Value t284307 = land3_116606; !truthy(t284307) ? t284307 : Value(less(lengthOf(G.LANDS8_6028, SITE(191309)), Value(1.0), 1)); }); !truthy(t284308) ? t284308 : Value(!equal(get(self, NM(104), SITE(191310)), land3_116606)); })) ? ({ const Value t284305 = G.LANDS8_6028; ({ const Value t284306[] = {Value(function(w21071, "", 1, {land3_116606}, 2))}; invoke(t284305, NM(686), SITE(191308), t284306, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_116607, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_116607);
}
// function 177820
Value w21137(const Call& c) { (void)c;   const Value on14_116765 = c.fn->held_()[0]; const Value n3_116768 = c.fn->held_()[1];  Value p_116769 = c[0]; 
Value u_116770 = element(on14_116765, n3_116768);
for (Walk t284807(listed({Value((-0.5)), Value(0.5)})); t284807.next();) { Value a2_116771 = t284807.now();
(void)({ const Value t284808 = p_116769; ({ const Value t284809[] = {listed({listed({a2_116771, Value(0.09)}), listed({a2_116771, Value(0.5)})}), TX(1843), Value(0.012)}; invoke(t284808, NM(117), SITE(191975), t284809, uint32_t(3)); }); });
}
(void)({ const Value t284810 = p_116769; ({ const Value t284811[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16781), Value(1.0)}; invoke(t284810, NM(61), SITE(191976), t284811, uint32_t(6)); }); });
(void)({ const Value t284812 = p_116769; ({ const Value t284813[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_116770, Value(0.5), 1) ? TX(16782) : TX(16783))}; invoke(t284812, NM(61), SITE(191977), t284813, uint32_t(5)); }); });
if (less(u_116770, Value(0.06), 1)) {
{
(void)({ const Value t284814 = p_116769; ({ const Value t284815[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_116770))), Value(0.55)}; invoke(t284814, NM(470), SITE(191978), t284815, uint32_t(6)); }); });
(void)({ const Value t284816 = p_116769; ({ const Value t284817[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_116770))), Value(1.5)}; invoke(t284816, NM(470), SITE(191979), t284817, uint32_t(6)); }); });
}
}
return undefined;
}
// draw 177954
Value w21176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116841 = c[0]; Value V5_116842 = c[1]; Value t284973 = c[2]; if (t284973.undef()) t284973 = Value(object()); Value s2_116843 = t284973; 
if (truthy(get(s2_116843, NM(1804), SITE(192173)))) {
return ({ const Value t284974 = self; ({ const Value t284975[] = {x_116841, V5_116842, s2_116843}; invoke(t284974, NM(3864), SITE(192174), t284975, uint32_t(3)); }); });
}
Value sc_116844 = get(self, NM(1254), SITE(192175)); Value v_116845 = ({ Obj* t284976 = object(2); copyInto(t284976, V5_116842); t284976->put(NM(8), Value(({ Value t284979 = get(V5_116842, NM(8), SITE(192176)); (num(t284979) - ({ Value t284978 = ({ const Value t284977 = get(s2_116843, NM(145), SITE(192177)); truthy(t284977) ? t284977 : Value(0.0); }); (num(t284978) * num(get(V5_116842, NM(152), SITE(192178)))); })); }))); Value{t284976}; }); Value k_116846 = get(V5_116842, NM(152), SITE(192179)); Value i_116847 = get(self, NM(532), SITE(192180)); Value L5_116848 = get(sc_116844, NM(1082), SITE(192181));
(void)({ const Value t284980 = get(get(sc_116844, NM(3464), SITE(192182)), NM(166), SITE(192183)); set(sc_116844, NM(166), t284980, SITE(192184)); t284980; });
(void)({ const Value t284982 = ({ const Value t284981 = get(s2_116843, NM(482), SITE(192185)); truthy(t284981) ? t284981 : Value(0.0); }); set(sc_116844, NM(482), t284982, SITE(192186)); t284982; });
(void)({ const Value t284983 = null; set(sc_116844, NM(2270), t284983, SITE(192187)); t284983; });
(void)({ const Value t284985 = (truthy(get(s2_116843, NM(294), SITE(192189))) ? Value(0.0) : ({ const Value t284984 = get(s2_116843, NM(164), SITE(192188)); truthy(t284984) ? t284984 : Value(0.0); })); set(sc_116844, NM(164), t284985, SITE(192190)); t284985; });
(void)({ const Value t284987 = ({ const Value t284986 = get(s2_116843, NM(1083), SITE(192191)); truthy(t284986) ? t284986 : Value(0.0); }); set(sc_116844, NM(3771), t284987, SITE(192192)); t284987; });
(void)({ Value t284989 = get(sc_116844, NM(2040), SITE(192194)); ({ const bool t284988 = !!truthy(get(s2_116843, NM(362), SITE(192193))); set(t284989, NM(362), Value(t284988), SITE(192195)); t284988; }); });
(void)({ const bool t284990 = equal(get(s2_116843, NM(362), SITE(192196)), Value(2.0)); set(sc_116844, NM(281), Value(t284990), SITE(192197)); t284990; });
(void)({ Value t284993 = get(sc_116844, NM(2040), SITE(192199)); ({ const Value t284992 = ({ const Value t284991 = get(s2_116843, NM(380), SITE(192198)); truthy(t284991) ? t284991 : Value(0.0); }); set(t284993, NM(380), t284992, SITE(192200)); t284992; }); });
(void)({ Value t284996 = get(sc_116844, NM(2040), SITE(192202)); ({ const Value t284995 = ({ const Value t284994 = get(s2_116843, NM(3759), SITE(192201)); truthy(t284994) ? t284994 : Value(0.0); }); set(t284996, NM(3759), t284995, SITE(192203)); t284995; }); });
(void)({ Value t284999 = get(sc_116844, NM(2040), SITE(192205)); ({ const Value t284998 = ({ const Value t284997 = get(s2_116843, NM(710), SITE(192204)); truthy(t284997) ? t284997 : Value(0.0); }); set(t284999, NM(710), t284998, SITE(192206)); t284998; }); });
(void)({ Value t285002 = get(sc_116844, NM(2040), SITE(192208)); ({ const Value t285001 = ({ const Value t285000 = get(s2_116843, NM(2450), SITE(192207)); truthy(t285000) ? t285000 : Value(0.0); }); set(t285002, NM(2450), t285001, SITE(192209)); t285001; }); });
(void)({ Value t285005 = get(sc_116844, NM(2040), SITE(192211)); ({ const Value t285004 = ({ const Value t285003 = get(s2_116843, NM(374), SITE(192210)); truthy(t285003) ? t285003 : Value(0.0); }); set(t285005, NM(374), t285004, SITE(192212)); t285004; }); });
(void)({ const double t285006 = 1.0; set(sc_116844, NM(677), Value(t285006), SITE(192213)); t285006; });
(void)({ const bool t285007 = !!truthy(get(s2_116843, NM(294), SITE(192214))); set(sc_116844, NM(3831), Value(t285007), SITE(192215)); t285007; });
(void)({ const bool t285008 = !!truthy(get(s2_116843, NM(172), SITE(192216))); set(sc_116844, NM(172), Value(t285008), SITE(192217)); t285008; });
(void)({ const Value t285009 = sc_116844; ({ const Value t285010[] = {x_116841, v_116845, made(SHAPE(2931), {({ const Value t285011[] = {i_116847, get(self, NM(1232), SITE(192218))}; call(G.paintOf_378, undefined, t285011, uint32_t(2)); }), get(s2_116843, NM(442), SITE(192219)), get(s2_116843, NM(430), SITE(192220)), Value(!!truthy(get(s2_116843, NM(98), SITE(192221)))), ({ const Value t285012 = get(s2_116843, NM(448), SITE(192222)); truthy(t285012) ? t285012 : Value(0.0); }), ({ const Value t285014 = ({ const Value t285013 = get(s2_116843, NM(698), SITE(192223)); !t285013.none() ? t285013 : get(s2_116843, NM(374), SITE(192224)); }); !t285014.none() ? t285014 : Value(0.0); })})}; invoke(t285009, NM(1146), SITE(192225), t285010, uint32_t(3)); }); });
(void)({ Value t285018 = get(sc_116844, NM(2069), SITE(192228)); ({ const Value t285017 = ({ Value t285016 = get(sc_116844, NM(2069), SITE(192226)); ({ const Value t285015 = ({ 0.0; undefined; }); set(t285016, NM(430), t285015, SITE(192227)); t285015; }); }); set(t285018, NM(442), t285017, SITE(192229)); t285017; }); });
if (truthy(({ const Value t285019 = get(s2_116843, NM(294), SITE(192230)); !truthy(t285019) ? t285019 : L5_116848; }))) {
{
Value q2_116849 = (truthy(get(get(self, NM(127), SITE(192233)), NM(148), SITE(192234))) ? get(L5_116848, NM(408), SITE(192231)) : get(L5_116848, NM(164), SITE(192232)));
if (less(({ Value t285021; t285021 = ({ const Value t285022 = q2_116849; if (t285022.none()) goto L285020; lengthOf(t285022, SITE(192235)); }); L285020: t285021; }), Value(2.0), 1)) {
{
(void)({ const Value t285023 = x_116841; invoke(t285023, NM(35), SITE(192236), nullptr, uint32_t(0)); });
(void)({ const Value t285025 = ({ const Value t285024 = TX(225); set(x_116841, NM(325), t285024, SITE(192237)); t285024; }); set(x_116841, NM(303), t285025, SITE(192238)); t285025; });
(void)({ const Value t285026 = TX(404); set(x_116841, NM(289), t285026, SITE(192239)); t285026; });
(void)({ const double t285027 = Jmax(2.0, (0.06 * num(k_116846))); set(x_116841, NM(290), Value(t285027), SITE(192240)); t285027; });
(void)({ const Value t285028 = x_116841; invoke(t285028, NM(119), SITE(192241), nullptr, uint32_t(0)); });
(void)({ const Value t285029 = q2_116849; ({ const Value t285030[] = {Value(function(w21177, "", 2, {q2_116849, x_116841, v_116845, sc_116844, k_116846}, 2))}; invoke(t285029, NM(21), SITE(192242), t285030, uint32_t(1)); }); });
(void)({ const Value t285031 = x_116841; invoke(t285031, NM(291), SITE(192243), nullptr, uint32_t(0)); });
(void)({ const Value t285032 = x_116841; invoke(t285032, NM(40), SITE(192244), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t285033 = less(get(s2_116843, NM(470), SITE(192245)), Value(0.01), 1); t285033 ? Value(t285033) : get(s2_116843, NM(146), SITE(192246)); }))) {
(void)({ const Value t285034 = self; ({ const Value t285035[] = {x_116841, v_116845, k_116846, s2_116843}; invoke(t285034, NM(1197), SITE(192247), t285035, uint32_t(4)); }); });
}
if (truthy(get(s2_116843, NM(442), SITE(192248)))) {
{
Value p_116852 = ({ const Value t285036[] = {x_116841, k_116846}; construct(G.Pen2_2429, t285036, uint32_t(2)); });
for (Walk t285037(get(s2_116843, NM(442), SITE(192249))); t285037.next();) { Value n3_116853 = t285037.now();
{
Value w_116854 = element(get(element(G.ART2_708, i_116847), NM(236), SITE(192250)), n3_116853);
(void)({ const Value t285038 = p_116852; ({ const Value t285039[] = {({ const Value t285040 = v_116845; ({ const Value t285041[] = {({ Value t285042 = get(w_116854, NM(7), SITE(192251)); add(t285042, get(sc_116844, NM(321), SITE(192252))); })}; invoke(t285040, NM(481), SITE(192253), t285041, uint32_t(1)); }); }), Value(({ Value t285043 = get(v_116845, NM(8), SITE(192254)); (num(t285043) - (num(get(w_116854, NM(8), SITE(192255))) * num(k_116846))); })), Value(function(w21178, "", 1, {w_116854, i_116847, s2_116843, n3_116853, self}, 2))}; invoke(t285038, NM(81), SITE(192256), t285039, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 178332
Value w21204(const Call& c) { (void)c;     Value c2_116983 = c[0]; 
return ({ const Value t285371 = c2_116983; ({ const Value t285372[] = {TX(4092), Value(function(w21205, "", 1, {c2_116983}, 2))}; invoke(t285371, NM(2445), SITE(192525), t285372, uint32_t(2)); }); });
}
// until 178485
Value w21239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_117060 = c[0]; 
if (less(t_117060, get(self, NM(174), SITE(192700)), 1)) {
(void)({ const Value t285532 = self; ({ const Value t285533[] = {TX(509), Value((num(t_117060) - num(get(self, NM(174), SITE(192701)))))}; invoke(t285532, NM(1140), SITE(192702), t285533, uint32_t(2)); }); });
}
return self;
}
// fits 179739
Value w21457(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6202;
}
// function 180430
Value w21547(const Call& c) { (void)c;   const Value p_117679 = c.fn->held_()[0];  const Value t287160 = listOf(c[0]); Value a2_117680 = element(t287160, 0.0); Value c2_117681 = element(t287160, 1.0); Value q2_117682 = element(t287160, 2.0); Value n3_117683 = c[1]; 
(void)({ const Value t287161 = p_117679; ({ const Value t287162[] = {a2_117680, Value(0.175), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t287161, NM(61), SITE(193890), t287162, uint32_t(7)); }); });
(void)({ const Value t287163 = p_117679; ({ const Value t287164[] = {a2_117680, Value(0.225), Value(0.18), Value(0.09), c2_117681, Value(0.0)}; invoke(t287163, NM(61), SITE(193891), t287164, uint32_t(6)); }); });
(void)({ const Value t287165 = p_117679; ({ const Value t287166[] = {q2_117682, add(a2_117680, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_117683, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t287165, NM(174), SITE(193892), t287166, uint32_t(5)); }); });
return undefined;
}
// S37 181263
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value t_117959 = c[0]; Value a2_117960 = c[1]; Value b_117961 = c[2]; 
return ({ const Value t288009[] = {Value(({ double t288010 = (num(t_117959) - num(a2_117960)); (t288010 / (num(b_117961) - num(a2_117960))); }))}; call(G.ease22_6239, undefined, t288009, uint32_t(1)); });
}
// dead 181910
Value w21774(const Call& c) { Globals& G = *now_; (void)c;     Value d_118261 = c[0]; Value G23_118262 = c[1]; Value t288809 = c[2]; if (t288809.undef()) t288809 = Value(0.0); Value t_118263 = t288809; Value run9_118264 = c[3]; 
return made(SHAPE(2978), {({ const Value t288810[] = {d_118261, G23_118262}; call(G.wrecked_6277, undefined, t288810, uint32_t(2)); }), (equal(get(d_118261, NM(152), SITE(194952)), TX(4700)) ? listed({({ const Value t288811[] = {d_118261, G23_118262, Value(G.UP_6266), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t288811, uint32_t(6)); }), Value(function(w21775, "", 1, {G23_118262, t_118263, run9_118264}, 2))}) : listed({({ const Value t288812[] = {d_118261, G23_118262, (equal(get(d_118261, NM(152), SITE(194951)), TX(2748)) ? get(({ const Value t288813[] = {d_118261}; call(G.low7_6264, undefined, t288813, uint32_t(1)); }), NM(380), SITE(194950)) : Value(G.CHIN_6263)), Value(0.0), Value(0.0), made(SHAPE(1068), {Value(0.25)})}; call(G.ghost_6267, undefined, t288812, uint32_t(6)); })}))});
}
// function 183444
Value w21884(const Call& c) { (void)c;   const Value t0_118563 = c.fn->held_()[0];  Value q2_118564 = c[0]; 
return listed({add(t0_118563, q2_118564), TX(4247), Value((-9.0)), Value(0.3)});
}
// function 183504
Value w21898(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118597 = c.fn->held_()[0]; const Value x_118611 = c.fn->held_()[1]; const Value r4_118598 = c.fn->held_()[2]; const Value c2_118595 = c.fn->held_()[3];  Value p2_118613 = c[0]; 
return ({ const Value t289499[] = {p2_118613, get(G23_118597, NM(532), SITE(195464)), get(G23_118597, NM(150), SITE(195465)), Value(((-num(x_118611)) / num(r4_118598))), get(c2_118595, NM(1232), SITE(195466))}; call(G.wheel4_2437, undefined, t289499, uint32_t(5)); });
}
// function 183599
Value w21927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118698 = c[0]; 
const Value t289732 = c2_118698; needObject(t289732); Value P15_118699 = get(t289732, NM(892), SITE(195649)); Value x_118700 = add(get(get(get(P15_118699, NM(81), SITE(195650)), NM(3436), SITE(195651)), NM(7), SITE(195652)), Value(0.62)); Value w_118701 = ({ const Value t289733[] = {TX(3161), get(P15_118699, NM(690), SITE(195653)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289733, uint32_t(3)); });
(void)({ const Value t289736 = ({ const Value t289734 = w_118701; ({ const Value t289735[] = {x_118700, Value(1.1)}; invoke(t289734, NM(1136), SITE(195654), t289735, uint32_t(2)); }); }); ({ const Value t289737[] = {Value((-1.0))}; invoke(t289736, NM(169), SITE(195655), t289737, uint32_t(1)); }); });
Value t0_118702 = get(w_118701, NM(174), SITE(195656));
(void)({ const Value t289742 = ({ const Value t289740 = ({ const Value t289738 = w_118701; ({ const Value t289739[] = {TX(490), Value(3.2), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t289738, NM(1140), SITE(195657), t289739, uint32_t(3)); }); }); ({ const Value t289741[] = {get(P15_118699, NM(690), SITE(195658)), Value(1.1)}; invoke(t289740, NM(1136), SITE(195659), t289741, uint32_t(2)); }); }); invoke(t289742, NM(101), SITE(195660), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118701, NM(174), SITE(195661)), listed({listed({add(t0_118702, Value(1.4)), TX(3161), TX(17289)})}), listed({listed({t0_118702, TX(1661), Value(0.0), Value(0.75), add(t0_118702, Value(3.2))})}), Value(function(w21928, "at", 1, {w_118701, t0_118702, x_118700}, 2))});
}
// skip 184497
Value w22051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119014 = get(self, NM(563), SITE(196619));
if (!truthy(r4_119014)) {
return Value(false);
}
(void)({ const Value t290760 = null; set(self, NM(2253), t290760, SITE(196620)); t290760; });
(void)({ Value t290762; t290762 = ({ const Value t290763 = get(self, NM(2428), SITE(196621)); const Value t290764 = get(t290763, NM(2349), SITE(196622)); if (t290764.none()) goto L290761; call(t290764, t290763, nullptr, uint32_t(0)); }); L290761: t290762; });
(void)({ const double t290765 = 1.0; set(r4_119014, NM(4439), Value(t290765), SITE(196623)); t290765; });
(void)({ const Value t290766 = self; ({ const Value t290767[] = {Value(true)}; invoke(t290766, NM(225), SITE(196624), t290767, uint32_t(1)); }); });
(void)({ Value t290769; t290769 = ({ const Value t290770 = get(self, NM(2428), SITE(196625)); const Value t290771 = get(t290770, NM(1315), SITE(196626)); if (t290771.none()) goto L290768; ({ const Value t290772[] = {Value(array())}; call(t290771, t290770, t290772, uint32_t(1)); }); }); L290768: t290769; });
return Value(true);
}
// load 185051
Value w22148(const Call& c) { (void)c;   const Value app_119316 = c.fn->held_()[0];   
return ({ const Value t291874 = get(app_119316, NM(1645), SITE(197728)); ({ const Value t291875[] = {TX(1593), Value(object())}; invoke(t291874, NM(75), SITE(197729), t291875, uint32_t(2)); }); });
}
// pipe5 185234
Value w22195(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119416 = c[0]; 
return ({ const Value t292201 = ({ Value t292198; t292198 = ({ const Value t292200 = get(({ Value t292199 = G.ART2_708; element(t292199, get(G23_119416, NM(532), SITE(198051))); }), NM(313), SITE(198052)); if (t292200.none()) goto L292197; element(t292200, 0.0); }); L292197: t292198; }); truthy(t292201) ? t292201 : made(SHAPE(33), {add(get(G23_119416, NM(394), SITE(198053)), Value(0.1)), Value(0.3)}); });
}
// play 185727
Value w22270(const Call& c) { (void)c;   const Value d_119616 = c.fn->held_()[0];  Value c2_119617 = c[0]; 
return f6719(c2_119617, d_119616);
}
// tractor 186014
Value w22323(const Call& c) { Globals& G = *now_; (void)c;     Value p_119756 = c[0]; Value t292911 = c[1]; if (t292911.undef()) t292911 = Value(object()); Value o_119757 = t292911; 
Value red_119758 = ({ const Value t292912 = get(o_119757, NM(24), SITE(198603)); truthy(t292912) ? t292912 : TX(17435); }); Value cream_119759 = TX(17436);
(void)({ const Value t292913 = p_119756; ({ const Value t292914[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5939)}; invoke(t292913, NM(124), SITE(198604), t292914, uint32_t(2)); }); });
(void)({ const Value t292915 = p_119756; ({ const Value t292916[] = {TX(17437), red_119758}; invoke(t292915, NM(473), SITE(198605), t292916, uint32_t(2)); }); });
(void)({ const Value t292917 = p_119756; ({ const Value t292918[] = {TX(17438), TX(4834)}; invoke(t292917, NM(473), SITE(198606), t292918, uint32_t(2)); }); });
for (Walk t292919(listed({Value(0.86), Value(0.97), Value(1.08)})); t292919.next();) { Value y_119766 = t292919.now();
(void)({ const Value t292920 = p_119756; ({ const Value t292921[] = {listed({listed({Value(1.1), y_119766}), listed({Value(2.05), y_119766})}), TX(17439), Value(0.03)}; invoke(t292920, NM(117), SITE(198607), t292921, uint32_t(3)); }); });
}
(void)({ const Value t292922 = p_119756; ({ const Value t292923[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5939), Value(0.07)}; invoke(t292922, NM(496), SITE(198608), t292923, uint32_t(3)); }); });
(void)({ const Value t292924 = p_119756; ({ const Value t292925[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4834), Value(0.04)}; invoke(t292924, NM(496), SITE(198609), t292925, uint32_t(3)); }); });
(void)({ const Value t292926 = p_119756; ({ const Value t292927[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6438, Value(0.05)}; invoke(t292926, NM(117), SITE(198610), t292927, uint32_t(3)); }); });
(void)({ const Value t292928 = p_119756; ({ const Value t292929[] = {TX(17440), TX(4834)}; invoke(t292928, NM(473), SITE(198611), t292929, uint32_t(2)); }); });
(void)({ const Value t292930 = p_119756; ({ const Value t292931[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4834), Value(0.06)}; invoke(t292930, NM(117), SITE(198612), t292931, uint32_t(3)); }); });
(void)f22324(0.0, 0.72, 16.0, p_119756, cream_119759, red_119758, o_119757);
(void)f22324(2.05, 0.4, 12.0, p_119756, cream_119759, red_119758, o_119757);
(void)({ const Value t292932 = p_119756; ({ const Value t292933[] = {TX(17441), red_119758}; invoke(t292932, NM(473), SITE(198613), t292933, uint32_t(2)); }); });
(void)({ const Value t292934 = p_119756; ({ const Value t292935[] = {Value(2.5), Value(1.2), Value(0.09), TX(17442)}; invoke(t292934, NM(171), SITE(198614), t292935, uint32_t(4)); }); });
return undefined;
}
// function 186423
Value w22375(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120014 = c.fn->held_()[0];  Value a2_120019 = c[0]; Value n3_120020 = c[1]; 
Value o_120021 = ({ const Value t293523 = G.lot3_6479; ({ const Value t293524[] = {c2_120014, n3_120020}; invoke(t293523, NM(220), SITE(198897), t293524, uint32_t(2)); }); });
return (less(o_120021, Value(0.01), 0) ? Value(array()) : listed({listed({a2_120019, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_120021)))}), listed({Value((num(a2_120019) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_120021)))}), listed({a2_120019, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_120021)))})}));
}
// shop2 186540
Value f22390(double a2_120076, double w_120077, double h4_120078, Value c2_120079, Value name_120080, Value d_120081, Value p_120072) { 
(void)({ const Value t293793 = p_120072; ({ const Value t293794[] = {Value(a2_120076), Value(0.12), Value(w_120077), Value(h4_120078), c2_120079}; invoke(t293793, NM(61), SITE(199055), t293794, uint32_t(5)); }); });
{ double y_120082 = 3.2;
for (; (y_120082 < (h4_120078 - 0.6)); (void)(y_120082 = (y_120082 + 1.5))) {
{ double q2_120083 = 0.5;
for (; (q2_120083 < (w_120077 - 0.8)); (void)(q2_120083 = (q2_120083 + 1.3))) {
{
(void)({ const Value t293797 = p_120072; ({ const Value t293798[] = {Value(((a2_120076 + q2_120083) - 0.06)), Value((y_120082 - 0.1)), Value(0.92), Value(0.08), TX(17595), Value(0.0)}; invoke(t293797, NM(61), SITE(199056), t293798, uint32_t(6)); }); });
(void)({ const Value t293799 = p_120072; ({ const Value t293800[] = {Value((a2_120076 + q2_120083)), Value(y_120082), Value(0.8), Value(1.05), TX(17451), TX(17604), Value(0.0), Value(0.03)}; invoke(t293799, NM(61), SITE(199057), t293800, uint32_t(8)); }); });
(void)({ const Value t293801 = p_120072; ({ const Value t293802[] = {listed({listed({Value(((a2_120076 + q2_120083) + 0.4)), Value(y_120082)}), listed({Value(((a2_120076 + q2_120083) + 0.4)), Value((y_120082 + 1.05))})}), TX(17587), Value(0.035)}; invoke(t293801, NM(117), SITE(199058), t293802, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t293803 = p_120072; ({ const Value t293804[] = {Value((a2_120076 + 0.25)), Value(2.35), Value((w_120077 - 0.5)), Value(0.42), d_120081}; invoke(t293803, NM(61), SITE(199059), t293804, uint32_t(5)); }); });
(void)({ const Value t293805 = p_120072; ({ const Value t293806[] = {name_120080, Value((a2_120076 + (w_120077 / 2.0))), Value(2.45), Value(0.27), TX(4308)}; invoke(t293805, NM(174), SITE(199060), t293806, uint32_t(5)); }); });
(void)({ const Value t293807 = p_120072; ({ const Value t293808[] = {Value((a2_120076 + 0.35)), Value(0.5), Value((w_120077 - 1.6)), Value(1.75), TX(17605)}; invoke(t293807, NM(61), SITE(199061), t293808, uint32_t(5)); }); });
{ double y_120084 = 0.62;
for (; (y_120084 < 2.2); (void)(y_120084 = (y_120084 + 0.13))) {
(void)({ const Value t293810 = p_120072; ({ const Value t293811[] = {listed({listed({Value((a2_120076 + 0.35)), Value(y_120084)}), listed({Value(((a2_120076 + w_120077) - 1.25)), Value(y_120084)})}), TX(17606), Value(0.016)}; invoke(t293810, NM(117), SITE(199062), t293811, uint32_t(3)); }); });
} }
(void)({ const Value t293812 = p_120072; ({ const Value t293813[] = {Value(((a2_120076 + w_120077) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17607)}; invoke(t293812, NM(61), SITE(199063), t293813, uint32_t(5)); }); });
return undefined;
}
// function 186665
Value w22406(const Call& c) { (void)c;   Box* s2_120143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_120143->v = Value(Jmod((num(s2_120143->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// skip 186837
Value w22429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(199308))) || ({ Value t294103 = get(self, NM(174), SITE(199309)); less(t294103, ({ Value t294102 = G.END_6504; element(t294102, get(self, NM(220), SITE(199310))); }), 3); }))) {
return undefined;
}
(void)({ Value t294105; t294105 = ({ const Value t294106 = get(get(self, NM(3876), SITE(199311)), NM(1122), SITE(199312)); if (t294106.none()) goto L294104; invoke(t294106, NM(4435), SITE(199313), nullptr, uint32_t(0)); }); L294104: t294105; });
(void)({ const Value t294108 = ({ Value t294107 = G.END_6504; element(t294107, get(self, NM(220), SITE(199314))); }); set(self, NM(174), t294108, SITE(199315)); t294108; });
(void)({ const double t294109 = 99.0; set(self, NM(4045), Value(t294109), SITE(199316)); t294109; });
if ((equal(get(self, NM(220), SITE(199317)), TX(3346)) && !truthy(get(self, NM(563), SITE(199318))))) {
{
(void)({ const bool t294110 = true; set(self, NM(563), Value(t294110), SITE(199319)); t294110; });
(void)({ const double t294111 = (G.START5_6466 + 0.4); set(self, NM(4463), Value(t294111), SITE(199320)); t294111; });
(void)({ const double t294112 = 6.0; set(self, NM(2377), Value(t294112), SITE(199321)); t294112; });
}
}
(void)({ const bool t294113 = true; set(self, NM(1398), Value(t294113), SITE(199322)); t294113; });
(void)({ const Value t294114 = self; invoke(t294114, NM(2184), SITE(199323), nullptr, uint32_t(0)); });
return undefined;
}
// things 187462
Value w22483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t295099 = self; invoke(t295099, NM(221), SITE(200270), nullptr, uint32_t(0)); });
(void)({ const Value t295100 = self; invoke(t295100, NM(1884), SITE(200271), nullptr, uint32_t(0)); });
(void)({ const Value t295101 = self; invoke(t295101, NM(947), SITE(200272), nullptr, uint32_t(0)); });
return undefined;
}
// n0 187507
Value f22493(double s2_120590) { Globals& G = *now_; 
return (truthy(s2_120590) ? add(element(G.LOTTIME_6490, (s2_120590 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 188888
Value w22690(const Call& c) { Globals& G = *now_; (void)c;   const double f3_121364 = num(c.fn->held_()[0]);  Value p2_121365 = c[0]; 
(void)({ const Value t297061 = p2_121365; ({ const Value t297062[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17938), G.INK21_6567, Value(0.004)}; invoke(t297061, NM(61), SITE(201425), t297062, uint32_t(7)); }); });
(void)({ const Value t297063 = p2_121365; ({ const Value t297064[] = {Value(0.25), Value(0.27), Value(function(w22691, "", 1, {}, 2))}; invoke(t297063, NM(638), SITE(201426), t297064, uint32_t(3)); }); });
(void)({ const Value t297065 = p2_121365; ({ const Value t297066[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1843), G.INK21_6567}; invoke(t297065, NM(61), SITE(201427), t297066, uint32_t(6)); }); });
(void)({ const Value t297067 = p2_121365; ({ const Value t297068[] = {Value(0.25), Value(0.21), Value(function(w22693, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t297067, NM(638), SITE(201428), t297068, uint32_t(6)); }); });
(void)({ const Value t297069[] = {p2_121365, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6601, undefined, t297069, uint32_t(5)); });
{ double i_121368 = 0.0;
for (; (i_121368 < 8.0); (i_121368 = (i_121368 + 1.0))) {
if ((!(i_121368 == 2.0) && !(i_121368 == 5.0))) {
(void)({ const Value t297071 = p2_121365; ({ const Value t297072[] = {Value((0.0 + (i_121368 * 0.0625))), Value(0.0), Value(function(w22694, "", 1, {}, 2)), Value((f3_121364 * num(add(Value(0.6), ({ const Value t297073[] = {Value(i_121368), Value(5.0)}; call(G.hash_268, undefined, t297073, uint32_t(2)); })))))}; invoke(t297071, NM(638), SITE(201429), t297072, uint32_t(4)); }); });
}
} }
(void)({ const Value t297074 = p2_121365; ({ const Value t297075[] = {Value(0.25), Value(0.485), Value(0.014), TX(17850), G.INK21_6567, Value(0.004)}; invoke(t297074, NM(171), SITE(201430), t297075, uint32_t(6)); }); });
return undefined;
}
// function 189005
Value w22715(const Call& c) { (void)c;     Value p2_121416 = c[0]; 
{ double i_121417 = 0.0;
for (; (i_121417 < 4.0); (i_121417 = (i_121417 + 1.0))) {
(void)({ const Value t297173 = p2_121416; ({ const Value t297174[] = {Value(0.0), Value(0.0), Value(function(w22716, "", 1, {}, 2)), Value((0.5 - (i_121417 * 0.28)))}; invoke(t297173, NM(638), SITE(201475), t297174, uint32_t(4)); }); });
} }
return undefined;
}
// ptip 189030
Value w22721(const Call& c) { (void)c;     Value q2_121433 = c[0]; 
return made(SHAPE(3099), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4811), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4709), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1409), Value((-12.0)), Value(0.4)})}), Value(function(w22722, "back", 3, {}, 2)), Value(function(w22723, "live", 2, {}, 2))});
}
// function 189702
Value w22830(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121712 = c.fn->held_()[0];  Value p2_121715 = c[0]; 
double a2_121716 = ({ double t298082 = (0.16 * num(({ const Value t298081[] = {Value((num(t_121712) * 5.0))}; call(G.sin10_6572, undefined, t298081, uint32_t(1)); }))); (t298082 * (less(t_121712, Value(7.0), 0) ? std::exp(((-(num(t_121712) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t298083 = p2_121715; ({ const Value t298084[] = {Value(0.0), Value(0.0), Value(function(w22831, "", 1, {}, 2)), Value(a2_121716)}; invoke(t298083, NM(638), SITE(201811), t298084, uint32_t(4)); }); });
return undefined;
}
// palm5 190136
Value w22868(const Call& c) { Globals& G = *now_; (void)c;     Value p_121831 = c[0]; Value k_121832 = c[1]; 
return ({ const Value t298331 = p_121831; ({ const Value t298332[] = {TX(18116), k_121832, G.INK4_2425, Value(0.002)}; invoke(t298331, NM(473), SITE(202020), t298332, uint32_t(4)); }); });
}
// stars 190196
Value w22877(const Call& c) { Globals& G = *now_; (void)c;     Value p_121885 = c[0]; Value w_121886 = c[1]; Value h4_121887 = c[2]; Value y_121888 = c[3]; Value t298408 = c[4]; if (t298408.undef()) t298408 = Value(40.0); Value n3_121889 = t298408; 
{ double i_121890 = 0.0;
for (; less(Value(i_121890), n3_121889, 0); (i_121890 = (i_121890 + 1.0))) {
(void)({ const Value t298410 = p_121885; ({ const Value t298411[] = {Value((num(({ const Value t298412[] = {Value(7.0), Value(i_121890)}; call(G.hash_268, undefined, t298412, uint32_t(2)); })) * num(w_121886))), ({ const Value t298413[] = {y_121888, h4_121887, ({ const Value t298414[] = {Value(8.0), Value(i_121890)}; call(G.hash_268, undefined, t298414, uint32_t(2)); })}; call(G.mix38_6624, undefined, t298413, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18128), Value((0.3 + (0.5 * num(({ const Value t298415[] = {Value(9.0), Value(i_121890)}; call(G.hash_268, undefined, t298415, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t298410, NM(61), SITE(202044), t298411, uint32_t(6)); }); });
} }
return undefined;
}
// over 191122
Value w23045(const Call& c) { (void)c;     Value p_122349 = c[0]; Value t_122350 = c[1]; Value q3_122351 = c[2]; 
if (truthy(({ const Value t299772 = ({ const Value t299766 = q3_122351; ({ const Value t299767[] = {TX(15707), TX(3239)}; invoke(t299766, NM(4479), SITE(202649), t299767, uint32_t(2)); }); }); !truthy(t299772) ? t299772 : Value(equal(({ Value t299769; t299769 = ({ const Value t299771 = ({ const Value t299770 = get(q3_122351, NM(267), SITE(202650)); if (t299770.none()) goto L299768; get(t299770, NM(116), SITE(202651)); }); if (t299771.none()) goto L299768; get(t299771, NM(142), SITE(202652)); }); L299768: t299769; }), TX(3239))); }))) {
{
(void)({ const Value t299773 = p_122349; ({ const Value t299774[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t299773, NM(470), SITE(202653), t299774, uint32_t(6)); }); });
(void)({ const Value t299775 = p_122349; ({ const Value t299776[] = {Value(6.95), Value(0.8), Value(0.07), TX(17684), Value(0.0)}; invoke(t299775, NM(171), SITE(202654), t299776, uint32_t(5)); }); });
}
}
(void)({ const Value t299777 = p_122349; ({ const Value t299778[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t299777, NM(470), SITE(202655), t299778, uint32_t(5)); }); });
return undefined;
}
// back 191223
Value w23061(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122385 = c.fn->held_()[0];  Value p_122386 = c[0]; Value w_122387 = c[1]; Value h4_122388 = c[2]; 
(void)({ const Value t299888[] = {p_122386, w_122387, h4_122388, made(SHAPE(3180), {listed({TX(18383), TX(18384)}), listed({TX(18385), TX(18386)}), TX(18387), TX(18388), TX(18389)})}; call(G.strip3_6659, undefined, t299888, uint32_t(4)); });
(void)({ const Value t299889[] = {p_122386, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3134), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t299889, uint32_t(5)); });
for (Walk t299890(listed({Value(4.4), Value(6.6)})); t299890.next();) { Value a2_122389 = t299890.now();
(void)({ const Value t299891[] = {p_122386, a2_122389, Value(0.4), Value(2.5)}; call(G.lamppost_6640, undefined, t299891, uint32_t(4)); });
}
if (equal(e_122385, TX(3240))) {
{
(void)({ const Value t299892 = p_122386; ({ const Value t299893[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1843)}; invoke(t299892, NM(61), SITE(202708), t299893, uint32_t(5)); }); });
(void)({ const Value t299894 = p_122386; ({ const Value t299895[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12176)}; invoke(t299894, NM(61), SITE(202709), t299895, uint32_t(5)); }); });
(void)({ const Value t299896 = p_122386; ({ const Value t299897[] = {TX(18390), Value(7.1), Value(0.89), Value(0.07), TX(17878)}; invoke(t299896, NM(174), SITE(202710), t299897, uint32_t(5)); }); });
}
}
return undefined;
}
// function 192569
Value w23310(const Call& c) { (void)c;     Value q2_123167 = c[0]; 
return ({ const Value t301912 = element(q2_123167, 0.0); !truthy(t301912) ? t301912 : Value(!equal(element(q2_123167, 0.0), TX(248))); });
}
// me 192746
Value w23337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_123216 = c[0]; 
Value A3_123217 = get(get(self, NM(296), SITE(204092)), NM(3876), SITE(204093)); Value sim_123218 = f5907(get(get(self, NM(296), SITE(204094)), NM(103), SITE(204095)), car3_123216); Value all6_123219 = ({ const Value t302110 = get(A3_123217, NM(292), SITE(204096)); truthy(t302110) ? t302110 : get(A3_123217, NM(1516), SITE(204097)); });
(void)({ const Value t302111[] = {get(A3_123217, NM(1516), SITE(204098))}; call(G.useCars_5283, undefined, t302111, uint32_t(1)); });
return ({ Obj* t302112 = object(2); copyInto(t302112, ({ Value t302120 = ({ const Value t302117 = ({ const Value t302113 = all6_123219; ({ const Value t302114[] = {Value(function(w23338, "", 1, {sim_123218}, 2))}; invoke(t302113, NM(208), SITE(204099), t302114, uint32_t(1)); }); }); truthy(t302117) ? t302117 : ({ Value t302116 = get(A3_123217, NM(1516), SITE(204100)); element(t302116, ({ const Value t302115[] = {get(sim_123218, NM(532), SITE(204101))}; call(G.bodyOf_127, undefined, t302115, uint32_t(1)); })); }); }); f6801(sim_123218, t302120, ({ Value t302119 = get(A3_123217, NM(1516), SITE(204102)); element(t302119, ({ const Value t302118[] = {get(sim_123218, NM(532), SITE(204103))}; call(G.bodyOf_127, undefined, t302118, uint32_t(1)); })); })); })); t302112->put(NM(2511), sim_123218); Value{t302112}; });
}
// base10 193120
Value w23415(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123542 = c[0]; Value W9_123543 = c[1]; Value o_123544 = c[2]; Value t302840 = c[3]; if (t302840.undef()) t302840 = Value(Jmax(1.0, (num(W9_123543) / 10.0))); Value z_123545 = t302840; 
return ({ Obj* t302841 = object(8); t302841->put(NM(4), W9_123543); t302841->put(NM(433), Value(0.5)); t302841->put(NM(1252), ({ const Value t302843 = ({ Value t302842 = G.AMB_6733; element(t302842, get(q2_123542, NM(633), SITE(204594))); }); truthy(t302843) ? t302843 : element(G.AMB_6733, 2.0); })); t302841->put(NM(197), (equal(get(q2_123542, NM(633), SITE(204595)), Value(6.0)) ? listed({listed({Value((num(W9_123543) * 0.5)), Value(0.9), Value((num(W9_123543) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t302841->put(NM(101), Value(7.0)); copyInto(t302841, o_123544); t302841->put(NM(158), Value(function(w23416, "back", 3, {q2_123542, z_123545, o_123544}, 2))); t302841->put(NM(780), Value(function(w23418, "live", 2, {q2_123542, z_123545, o_123544}, 2))); Value{t302841}; });
}
// function 193191
Value w23434(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123576 = num(c.fn->held_()[0]); const Value q2_123571 = c.fn->held_()[1]; const Value t_123580 = c.fn->held_()[2];  Value p2_123591 = c[0]; 
double a2_123592 = (W9_123576 - 1.19); double b_123593 = (1.88 * num(({ const Value t302940 = get(({ Value t302939 = G.HOST2_6729; element(t302939, get(q2_123571, NM(104), SITE(204636))); }), NM(152), SITE(204637)); truthy(t302940) ? t302940 : Value(1.0); }))); double v_123594 = (0.04 * num(({ const Value t302941[] = {Value((num(t_123580) * 6.0))}; call(G.sin13_6708, undefined, t302941, uint32_t(1)); })));
(void)({ const Value t302942 = p2_123591; ({ const Value t302943[] = {listed({listed({Value(a2_123592), Value(b_123593)}), listed({Value(a2_123592), Value((b_123593 + 0.62))})}), TX(18045), Value(0.022)}; invoke(t302942, NM(117), SITE(204638), t302943, uint32_t(3)); }); });
{ double i_123595 = 0.0;
for (; (i_123595 < 12.0); (i_123595 = (i_123595 + 1.0))) {
{
double x_123596 = Jmod(i_123595, 4.0); double y_123597 = double(i32((i_123595 / 4.0)) | i32(0.0));
(void)({ const Value t302945 = p2_123591; ({ const Value t302946[] = {listed({listed({Value((a2_123592 - (0.12 * x_123596))), Value((((b_123593 + 0.6) - (y_123597 * 0.11)) + ((v_123594 * x_123596) * 0.3)))}), listed({Value((a2_123592 - (0.12 * (x_123596 + 1.0)))), Value((((b_123593 + 0.6) - (y_123597 * 0.11)) + ((v_123594 * (x_123596 + 1.0)) * 0.3)))}), listed({Value((a2_123592 - (0.12 * (x_123596 + 1.0)))), Value((((b_123593 + 0.49) - (y_123597 * 0.11)) + ((v_123594 * (x_123596 + 1.0)) * 0.3)))}), listed({Value((a2_123592 - (0.12 * x_123596))), Value((((b_123593 + 0.49) - (y_123597 * 0.11)) + ((v_123594 * x_123596) * 0.3)))})}), (truthy(Jmod((x_123596 + y_123597), 2.0)) ? TX(18841) : TX(6411)), Value(0.0)}; invoke(t302945, NM(124), SITE(204639), t302946, uint32_t(3)); }); });
}
} }
return undefined;
}
// put 193487
Value w23484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_123725 = c[0]; 
(void)({ const Value t303264 = get(self, NM(488), SITE(204772)); ({ const Value t303265[] = {TX(64), get(d_123725, NM(39), SITE(204773))}; invoke(t303264, NM(106), SITE(204774), t303265, uint32_t(2)); }); });
if (({ Value t303269 = ({ Value t303267; t303267 = ({ const Value t303268 = get(self, NM(473), SITE(204775)); if (t303268.none()) goto L303266; get(t303268, NM(221), SITE(204776)); }); L303266: t303267; }); equal(t303269, get(d_123725, NM(221), SITE(204777))); })) {
return undefined;
}
Value E2_123726 = ({ const Value t303273 = ({ const Value t303270 = G.SHOW3_6760; const Value t303271 = element(t303270, get(d_123725, NM(152), SITE(204778))); ({ const Value t303272[] = {d_123725}; call(t303271, t303270, t303272, uint32_t(1)); }); }); set(self, NM(679), t303273, SITE(204779)); t303273; });
(void)({ const Value t303279 = ({ Arr* t303274 = array(1); spread(t303274, ({ const Value t303275[] = {({ const Value t303277 = ({ const Value t303276 = get(E2_123726, NM(2358), SITE(204780)); truthy(t303276) ? t303276 : Value(array()); }); ({ const Value t303278[] = {Value(function(w23485, "", 1, {}, 2))}; invoke(t303277, NM(16), SITE(204781), t303278, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204782)), t303275, uint32_t(1)); })); Value{t303274}; }); set(self, NM(2131), t303279, SITE(204783)); t303279; });
(void)({ const Value t303280 = self; ({ const Value t303281[] = {d_123725, made(SHAPE(3126), {add(get(E2_123726, NM(101), SITE(204784)), Value(0.5)), ({ const Value t303283 = ({ const Value t303282 = get(E2_123726, NM(2358), SITE(204785)); truthy(t303282) ? t303282 : Value(array()); }); ({ const Value t303284[] = {Value(function(w23486, "", 1, {}, 2))}; invoke(t303283, NM(16), SITE(204786), t303284, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3155)})})}), Value(true)}; invoke(t303280, NM(1293), SITE(204787), t303281, uint32_t(3)); }); });
return undefined;
}
// near13 193531
Value w23497(const Call& c) { (void)c;     Value v_123758 = c[0]; 
return ({ const Value t303344 = Value((less(v_123758, Value(1000.0), 3) ? (Jround((num(v_123758) / 1000.0)) * 1000.0) : (less(v_123758, Value(100.0), 3) ? (Jround((num(v_123758) / 10.0)) * 10.0) : Jround(num(v_123758))))); ({ const Value t303345[] = {TX(2044)}; invoke(t303344, NM(1585), SITE(204847), t303345, uint32_t(1)); }); });
}
// save 193697
Value w23530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303543 = get(get(self, NM(3876), SITE(205034)), NM(1645), SITE(205035)); ({ const Value t303544[] = {TX(5101), get(self, NM(103), SITE(205036))}; invoke(t303543, NM(76), SITE(205037), t303544, uint32_t(2)); }); });
return undefined;
}
// function 193806
Value w23545(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t303805; t303805 = ({ const Value t303806 = get(self, NM(3876), SITE(205324)); const Value t303807 = get(t303806, NM(4496), SITE(205325)); if (t303807.none()) goto L303804; ({ const Value t303808[] = {Value(false)}; call(t303807, t303806, t303808, uint32_t(1)); }); }); L303804: t303805; });
}
// function 194109
Value w23611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123974 = c[0]; 
return ({ Obj* t304289 = object(2); copyInto(t304289, f23609(get(q2_123974, NM(1146), SITE(205882)))); t304289->put(NM(718), ({ const Value t304290[] = {get(q2_123974, NM(751), SITE(205883))}; call(G.__2_6770, undefined, t304290, uint32_t(1)); })); Value{t304289}; });
}
// function 194130
Value w23625(const Call& c) { Globals& G = *now_; (void)c;     const Value t304443 = listOf(c[0]); Value to2_124000 = element(t304443, 0.0); Value a2_124001 = element(t304443, 1.0); Value b_124002 = element(t304443, 2.0); 
return glue({TX(19009), to2_124000, TX(19010), ({ const Value t304444[] = {b_124002}; call(G.h3_6769, undefined, t304444, uint32_t(1)); }), TX(6835), ({ const Value t304445[] = {a2_124001}; call(G.h3_6769, undefined, t304445, uint32_t(1)); }), TX(5149)});
}
// stop 194380
Value w23732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t305187 = self; const Value t305189 = get(t305187, NM(610), SITE(206767)); const double t305190 = (num(t305189) + 1.0); set(t305187, NM(610), Value(t305190), SITE(206768)); t305190; });
(void)({ const Value t305191[] = {get(self, NM(113), SITE(206770))}; call(global(NM(1335), SITE(206769)), undefined, t305191, uint32_t(1)); });
(void)({ const Value t305192 = get(self, NM(296), SITE(206771)); invoke(t305192, NM(1159), SITE(206772), nullptr, uint32_t(0)); });
return undefined;
}
// function 196233
Value w23948(const Call& c) { Globals& G = *now_; (void)c;     Value e_124488 = c[0]; 
if (!equal(get(G.S43_6810, NM(545), SITE(208095)), TX(3063))) {
(void)f23945(e_124488);
}
return undefined;
}
// function 196412
Value w23990(const Call& c) { Globals& G = *now_; (void)c;   const Value item_124547 = c.fn->held_()[0]; const Value q2_124543 = c.fn->held_()[1]; const Value k_124542 = c.fn->held_()[2]; const bool many4_124544 = truthy(c.fn->held_()[3]);  Value v_124556 = c[0]; 
return (!truthy(({ const Value t306714 = global(NM(122), SITE(208191)); ({ const Value t306715[] = {v_124556}; invoke(t306714, NM(773), SITE(208192), t306715, uint32_t(1)); }); })) ? f23988(f23985(v_124556, q2_124543), k_124542, many4_124544, q2_124543) : glue({TX(19351), element(v_124556, 0.0), TX(19352), (({ Value t306703 = G.openG_7042; equal(t306703, element(v_124556, 0.0)); }) ? TX(286) : TX(2)), TX(18974), Value(({ Value t306704 = G.openG_7042; equal(t306704, element(v_124556, 0.0)); })), TX(14163), element(v_124556, 0.0), TX(19353), ({ const Value t306707 = ({ const Value t306705 = element(v_124556, 1.0); ({ const Value t306706[] = {Value(function(w23991, "", 1, {q2_124543}, 2))}; invoke(t306705, NM(16), SITE(208187), t306706, uint32_t(1)); }); }); ({ const Value t306708[] = {TX(2835)}; invoke(t306707, NM(17), SITE(208188), t306708, uint32_t(1)); }); }), TX(2965), G.CHEV_7045, TX(5149), (({ Value t306713 = G.openG_7042; equal(t306713, element(v_124556, 0.0)); }) ? glue({TX(19354), ({ const Value t306711 = ({ const Value t306709 = element(v_124556, 1.0); ({ const Value t306710[] = {Value(function(w23992, "", 1, {item_124547, q2_124543, k_124542, Value(many4_124544)}, 2))}; invoke(t306709, NM(16), SITE(208189), t306710, uint32_t(1)); }); }); ({ const Value t306712[] = {TX(2)}; invoke(t306711, NM(17), SITE(208190), t306712, uint32_t(1)); }); }), TX(2849)}) : TX(2))}));
}
// function 197071
Value w24137(const Call& c) { Globals& G = *now_; (void)c;     Value e_124753 = c[0]; 
if (truthy(get(get(get(e_124753, NM(3895), SITE(209139)), NM(105), SITE(209140)), NM(1136), SITE(209141)))) {
(void)({ const Value t307800[] = {get(get(get(e_124753, NM(3895), SITE(209142)), NM(105), SITE(209143)), NM(1136), SITE(209144))}; call(G.toward2_7163, undefined, t307800, uint32_t(1)); });
}
return undefined;
}
// hear 197292
Value w24173(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124776 = c[0]; Value broke_124777 = c[1]; 
return ({ const Value t307866 = G.runs4_7137; ({ const Value t307867[] = {car3_124776, broke_124777}; invoke(t307866, NM(2198), SITE(209215), t307867, uint32_t(2)); }); });
}
// newDriver 197301
Value w24187(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6829();
(void)({ const Value t307899 = G.drivers_5173; ({ const Value t307900[] = {TX(2)}; invoke(t307899, NM(307), SITE(209241), t307900, uint32_t(1)); }); });
(void)({ const Value t307901 = G.store4_5170; ({ const Value t307902[] = {TX(19764), Value(1.0)}; invoke(t307901, NM(76), SITE(209242), t307902, uint32_t(2)); }); });
(void)({ const Value t307903 = global(NM(2815), SITE(209243)); invoke(t307903, NM(4515), SITE(209244), nullptr, uint32_t(0)); });
return undefined;
}
// function 197726
Value w24241(const Call& c) { (void)c;     Value e_124866 = c[0]; 
return Value(!truthy(({ const Value t308263 = e_124866; ({ const Value t308264[] = {TX(5203)}; invoke(t308263, NM(2615), SITE(209536), t308264, uint32_t(1)); }); })));
}
// onway 197778
Value w24267(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308363 = ((!!truthy(G.sheet9_7036) && !equal(G.sheet9_7036, TX(19406))) && !truthy(G.hello_7031)); !t308363 ? Value(t308363) : call(G.rolling_7115, undefined, nullptr, uint32_t(0)); });
}
// function 197828
Value w24301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308405 = G.tour_7129; ({ const Value t308406[] = {TX(1400), Value(0.0)}; invoke(t308405, NM(737), SITE(209621), t308406, uint32_t(2)); }); });
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)f485, "germanyview.js:11 r4"},
{(const void*)f613, "bends.js:18 straight5"},
{(const void*)f636, "road.js:86 plain12"},
{(const void*)w781, "road.js:240 orbit"},
{(const void*)w809, "gallery.js:17 function"},
{(const void*)f893, "roadcars.js:93 drawVehicle"},
{(const void*)f927, "roadsolid.js:26 inside5"},
{(const void*)w1009, "figure.js:207 bowl"},
{(const void*)w1044, "figure.js:212 rod"},
{(const void*)w1121, "fauna.js:199 function"},
{(const void*)w1126, "fauna.js:222 eyeAt"},
{(const void*)w1127, "fauna.js:232 function"},
{(const void*)f1153, "wildkin.js:53 neck"},
{(const void*)g1352, "stationlocal.js:56 function"}, {(const void*)w1352, "stationlocal.js:56 function"},
{(const void*)g1391, "stationlocal.js:76 function"}, {(const void*)w1391, "stationlocal.js:76 function"},
{(const void*)g1403, "stationlocal.js:84 function"}, {(const void*)w1403, "stationlocal.js:84 function"},
{(const void*)g1485, "stationlocal.js:134 function"}, {(const void*)w1485, "stationlocal.js:134 function"},
{(const void*)g1557, "stationwild.js:19 function"}, {(const void*)w1557, "stationwild.js:19 function"},
{(const void*)g1605, "stationwild.js:39 function"}, {(const void*)w1605, "stationwild.js:39 function"},
{(const void*)g1691, "stationrest.js:35 toilet"}, {(const void*)w1691, "stationrest.js:35 toilet"},
{(const void*)g1704, "stationrest.js:51 function"}, {(const void*)w1704, "stationrest.js:51 function"},
{(const void*)g1711, "stationrest.js:54 function"}, {(const void*)w1711, "stationrest.js:54 function"},
{(const void*)w1719, "stationrest.js:56 function"},
{(const void*)g1764, "stationrest.js:74 function"}, {(const void*)w1764, "stationrest.js:74 function"},
{(const void*)w1931, "stationway.js:58 function"},
{(const void*)w1988, "cloudpaint.js:221 tint3"},
{(const void*)w2011, "clouds.js:245 function"},
{(const void*)f2079, "crops.js:25 leafOf"},
{(const void*)w2129, "roaddust.js:10 verge2"},
{(const void*)f2149, "roadpaint.js:38 lane3"},
{(const void*)w2213, "roadpaint.js:86 function"},
{(const void*)w2247, "light.js:111 function"},
{(const void*)f2439, "roadview.js:590 done2"}, {(const void*)w2439, "roadview.js:590 done2"},
{(const void*)f2445, "roadview.js:608 h5"},
{(const void*)f2502, "roadview.js:744 bays2"},
{(const void*)w2576, "roadview.js:890 function"},
{(const void*)w2654, "roadview.js:320 function"},
{(const void*)f2710, "roadview.js:906 flood2"},
{(const void*)w2748, "alpsvillage.js:34 function"},
{(const void*)f2880, "nevadaland.js:106 hotel"},
{(const void*)w2905, "nevadaland.js:145 function"},
{(const void*)f2944, "nevadacanyon.js:59 r4"},
{(const void*)w3057, "stalls.js:27 function"},
{(const void*)f3079, "africamarket.js:63 hall5"},
{(const void*)f3208, "asiaplaces.js:102 r4"}, {(const void*)w3208, "asiaplaces.js:102 r4"},
{(const void*)w3220, "asiaplaces.js:131 function"},
{(const void*)f3418, "moonstamp.js:38 make6"},
{(const void*)f3458, "mooncity.js:56 falls"},
{(const void*)w3505, "mooncity.js:111 function"},
{(const void*)f3590, "mooncity.js:203 pave"},
{(const void*)f3605, "mooncity.js:229 pond"},
{(const void*)w3654, "moonsky.js:80 function"},
{(const void*)w3697, "moonlockview.js:127 function"},
{(const void*)w3807, "japankit.js:184 function"},
{(const void*)w3878, "japantokyo.js:161 function"},
{(const void*)f3899, "japantokyo.js:185 greenboard"},
{(const void*)f4106, "bridges.js:31 A3"},
{(const void*)w4116, "bridges.js:48 function"},
{(const void*)w4162, "earth.js:75 function"},
{(const void*)w4242, "gorge.js:59 function"},
{(const void*)w4254, "gorge.js:74 function"},
{(const void*)f4436, "fans.js:32 X"},
{(const void*)f4439, "fans.js:35 P15"},
{(const void*)w4461, "sites.js:315 function"},
{(const void*)f4496, "mend.js:11 mend"},
{(const void*)f4518, "mend.js:24 join2"},
{(const void*)w4624, "form3.js:113 function"},
{(const void*)f4699, "form3.js:174 b0"},
{(const void*)f4730, "houses.js:13 of4"},
{(const void*)w4883, "meet.js:111 function"},
{(const void*)f5000, "wetland.js:26 dice6"},
{(const void*)w5104, "solid.js:49 function"},
{(const void*)w5124, "solid.js:65 function"},
{(const void*)w5132, "solid.js:69 function"},
{(const void*)w5181, "solid.js:84 wide"},
{(const void*)w5206, "solid.js:108 function"},
{(const void*)f5297, "moonview.js:30 h4"},
{(const void*)w5377, "crash.js:131 function"},
{(const void*)w5385, "crash.js:141 bag"},
{(const void*)w5400, "order.js:10 function"},
{(const void*)w5407, "order.js:13 function"},
{(const void*)w5420, "ground.js:29 function"},
{(const void*)f5426, "rival.js:11 calm"},
{(const void*)f5472, "stage.js:13 bubble2"},
{(const void*)w5495, "board.js:61 function"},
{(const void*)f5619, "builder.js:20 bodily"}, {(const void*)w5619, "builder.js:20 bodily"},
{(const void*)w5631, "builder.js:42 function"},
{(const void*)w5677, "story.js:542 function"},
{(const void*)w5697, "story.js:532 function"},
{(const void*)w5707, "story.js:570 function"},
{(const void*)w5764, "career.js:75 function"},
{(const void*)f5870, "career.js:663 u"},
{(const void*)f5907, "career.js:750 simOf"}, {(const void*)w5907, "career.js:750 simOf"},
{(const void*)w5930, "career.js:840 function"},
{(const void*)w6054, "shoprudy.js:34 function"},
{(const void*)w6214, "shopollie.js:132 function"},
{(const void*)w6218, "shopollie.js:144 function"},
{(const void*)w6246, "shopdrive.js:37 function"},
{(const void*)w6349, "shopshed.js:17 function"},
{(const void*)w6409, "shopshed.js:186 fx"},
{(const void*)w6427, "shopshed.js:208 at"},
{(const void*)f6541, "shoppaint.js:40 booth"},
{(const void*)w6556, "shopacts.js:18 at"},
{(const void*)w6644, "shopacts.js:162 function"},
{(const void*)f6655, "shoplines.js:39 choose2"},
{(const void*)f6723, "shopbig.js:13 street8"},
{(const void*)w6746, "shopbig.js:43 function"},
{(const void*)f6781, "storynear.js:70 near14"},
{(const void*)f6817, "main.js:37 howFar"},
{(const void*)f6894, "main.js:578 heatStep"},
{(const void*)w6904, "main.js:657 function"},
{(const void*)w6947, "clocks.js:1 large"},
{(const void*)w6972, "draw.js:16 finer"},
{(const void*)w7087, "draw.js:259 seen"},
{(const void*)w7099, "draw.js:277 function"},
{(const void*)w7166, "dials2.js:14 figured"},
{(const void*)w7219, "dials2.js:150 max"},
{(const void*)w7266, "dials2.js:269 back"},
{(const void*)w7299, "dials2.js:351 function"},
{(const void*)w7330, "dials2.js:417 max"},
{(const void*)w7351, "swaps.js:8 engineOf"},
{(const void*)w7360, "dials.js:24 pump"},
{(const void*)w7531, "dials.js:363 back"},
{(const void*)w7715, "clocks.js:121 function"},
{(const void*)w7733, "clocks.js:213 function"},
{(const void*)w7818, "report.js:17 function"},
{(const void*)w7826, "report.js:22 turn"},
{(const void*)w7970, "paint.js:82 function"},
{(const void*)w8138, "traffic.js:137 nose"},
{(const void*)w8341, "traffic.js:505 back"},
{(const void*)w8367, "traffic.js:551 rear"},
{(const void*)w8411, "traffic.js:633 first"},
{(const void*)w8426, "traffic.js:650 function"},
{(const void*)w8598, "dusk.js:19 function"},
{(const void*)w8635, "carart.js:1318 num3"},
{(const void*)f8654, "carart.js:1455 f3"},
{(const void*)w8667, "carart.js:1482 function"},
{(const void*)w8723, "young.js:20 pane2"},
{(const void*)w8919, "icons.js:3 seg"},
{(const void*)w8957, "icons.js:251 rear"},
{(const void*)w9004, "tells.js:6 form"},
{(const void*)w9093, "cars2.js:308 bonnet"},
{(const void*)w9115, "groupc.js:13 function"},
{(const void*)w9280, "young.js:47 door"},
{(const void*)w9302, "eight.js:30 door"},
{(const void*)w9322, "icons.js:16 door"},
{(const void*)w9332, "icons.js:66 door"},
{(const void*)w9412, "form.js:6 see"},
{(const void*)w9417, "form.js:37 beginPath"},
{(const void*)w9430, "form.js:43 roundRect"},
{(const void*)w9669, "pumproofs.js:39 topAhead"},
{(const void*)w9750, "trains.js:7 n"},
{(const void*)f9805, "alpsview.js:79 P15"},
{(const void*)w9900, "germanysights.js:62 spires"},
{(const void*)w9910, "germanysights.js:77 function"},
{(const void*)w9924, "germanysights.js:99 function"},
{(const void*)w9940, "germanysights.js:126 tollcastle"},
{(const void*)w10087, "germanylittles.js:18 kiosk"},
{(const void*)w10112, "germanylittles.js:67 function"},
{(const void*)w10240, "roadside.js:82 leads"},
{(const void*)w10328, "townside.js:59 KB"},
{(const void*)w10452, "roadhorn.js:13 pickWay"},
{(const void*)f10519, "roadfast.js:76 far8"},
{(const void*)w10646, "roadroom.js:43 find"},
{(const void*)w10732, "roadround.js:8 fresh"},
{(const void*)w10757, "roadpast.js:62 beside"},
{(const void*)w10800, "traffic.js:62 swing"},
{(const void*)w10833, "traffic.js:140 function"},
{(const void*)w10887, "roadage.js:55 end"},
{(const void*)w10907, "roadage.js:81 function"},
{(const void*)w10908, "roadage.js:81 function"},
{(const void*)w10915, "roadage.js:90 free4"},
{(const void*)w10937, "roadage.js:118 function"},
{(const void*)w10940, "roadage.js:121 g"},
{(const void*)w11023, "figure.js:46 sittalk"},
{(const void*)w11027, "figure.js:50 lie"},
{(const void*)w11052, "figure.js:75 aim"},
{(const void*)w11056, "figure.js:79 shove"},
{(const void*)w11261, "stationkinds.js:151 palm"},
{(const void*)w11688, "stationlife.js:252 stone"},
{(const void*)w11701, "stationlife.js:261 foldtable"},
{(const void*)w11732, "stationlife.js:264 handcart"},
{(const void*)w11735, "stationlife.js:267 dust"},
{(const void*)w11737, "stationlife.js:267 flash"},
{(const void*)w11808, "shopwrecks.js:1 field"},
{(const void*)w11854, "shopthings.js:1 hubclock"},
{(const void*)w12027, "weather.js:164 twisters"},
{(const void*)w12234, "shopthings.js:54 function"},
{(const void*)w12239, "shopthings.js:68 fires"},
{(const void*)w12305, "shopwrecks.js:4 function"},
{(const void*)w12396, "roaddust.js:18 constructor"},
{(const void*)w12506, "roadview.js:83 function"},
{(const void*)w12545, "roadview.js:157 topOf"},
{(const void*)w12550, "roadview.js:159 function"},
{(const void*)w12556, "roadview.js:166 function"},
{(const void*)w12575, "alpssights.js:19 kit2"},
{(const void*)w12725, "alpsland.js:44 has"},
{(const void*)w12749, "alpsregions.js:7 larchwood"},
{(const void*)w12759, "alpsregions.js:40 species"},
{(const void*)w12786, "alpslittles.js:31 bathing"},
{(const void*)w12919, "nevadaview.js:175 oldstation"},
{(const void*)w12944, "nevadaview.js:233 function"},
{(const void*)w13113, "nevadaregions.js:31 species"},
{(const void*)w13158, "nevadasights.js:12 rooted"},
{(const void*)w13164, "nevadasights.js:19 shade5"},
{(const void*)w13386, "nevadalittles.js:113 blackbear"},
{(const void*)w13540, "africaplants.js:5 lobe"},
{(const void*)f13563, "africaplants.js:26 h4"},
{(const void*)w13594, "africaplants.js:35 papyrus"},
{(const void*)w13780, "africaview.js:60 function"},
{(const void*)w13900, "africamarket.js:44 mats"},
{(const void*)w13983, "asiaview.js:65 tusam"},
{(const void*)w14012, "asiaview.js:235 lampRow"},
{(const void*)w14104, "asiaview.js:412 function"},
{(const void*)w14114, "asiaview.js:461 function"},
{(const void*)w14153, "asiaplaces.js:166 function"},
{(const void*)w14346, "africaplaces.js:221 pounding"},
{(const void*)w14384, "africa.js:32 function"},
{(const void*)w14488, "asiabazaar.js:71 function"},
{(const void*)w14609, "floridaview.js:154 parasail"},
{(const void*)w14730, "floridaview.js:293 bikesrow"},
{(const void*)w14835, "floridaplaces.js:206 function"},
{(const void*)w14842, "floridaplaces.js:209 function"},
{(const void*)w14961, "floridacity.js:60 function"},
{(const void*)w14974, "florida.js:23 palms"},
{(const void*)w15305, "moonlockview.js:13 seen2"},
{(const void*)w15339, "moonlockview.js:118 height"},
{(const void*)w15361, "moonsights.js:18 cliffhomes"},
{(const void*)w15367, "moonsights.js:37 mystery"},
{(const void*)f15442, "dreamview.js:111 H7"},
{(const void*)w15461, "dreamview.js:130 function"},
{(const void*)w15505, "japankit.js:10 pen6"},
{(const void*)w15547, "japankit.js:71 function"},
{(const void*)w15671, "japansights.js:23 function"},
{(const void*)w15712, "japanplaces.js:49 teafactory"},
{(const void*)w15757, "japanplaces.js:98 function"},
{(const void*)w15766, "japanroad.js:13 posts"},
{(const void*)w15846, "japanlittles.js:101 yatai"},
{(const void*)w15896, "japanlittles.js:152 trafficlight"},
{(const void*)w15929, "japan.js:4 fair4"},
{(const void*)w16012, "stamps.js:5 sheet"},
{(const void*)w16018, "stamps.js:15 function"},
{(const void*)w16060, "stamps.js:59 function"},
{(const void*)w16101, "earth.js:52 H_2"},
{(const void*)w16117, "sown.js:5 spot4"},
{(const void*)w16138, "roofs.js:35 paint"},
{(const void*)f16158, "roofs.js:68 on14"},
{(const void*)w16163, "roofs.js:73 plane"},
{(const void*)w16239, "rails.js:78 lamp8"},
{(const void*)w16295, "sites.js:65 speakers"},
{(const void*)w16320, "sites.js:102 power"},
{(const void*)w16323, "sites.js:106 horns"},
{(const void*)w16472, "close.js:16 function"},
{(const void*)w16499, "moon.js:4 dim12"},
{(const void*)w16554, "moon.js:74 function"},
{(const void*)w16557, "moon.js:74 function"},
{(const void*)w16570, "moon.js:87 hall"},
{(const void*)w16606, "moon.js:116 function"},
{(const void*)f16619, "moon.js:130 sub3"},
{(const void*)w16721, "moon.js:174 function"},
{(const void*)w16778, "form3.js:9 span22"},
{(const void*)w16818, "houses.js:8 function"},
{(const void*)w16836, "meet.js:1 clocks"},
{(const void*)w16876, "loose.js:46 mark"},
{(const void*)w17000, "scene.js:146 at19"},
{(const void*)w17046, "scene.js:204 function"},
{(const void*)w17105, "scene.js:242 function"},
{(const void*)f17427, "out.js:62 ring7"},
{(const void*)w17602, "yard.js:24 past"},
{(const void*)w17747, "view.js:62 function"},
{(const void*)w17799, "view.js:133 bars"},
{(const void*)w17823, "view.js:193 shine_"},
{(const void*)w17964, "scene.js:133 crossed"},
{(const void*)w18003, "scene.js:250 has6"},
{(const void*)w18057, "scene.js:438 writes"},
{(const void*)w18231, "strip.js:39 draw"},
{(const void*)w18273, "order.js:5 function"},
{(const void*)w18305, "names.js:4 clean2"},
{(const void*)w18327, "garage.js:41 function"},
{(const void*)w18337, "garage.js:58 function"},
{(const void*)w18381, "together.js:9 coatOf"},
{(const void*)w18491, "courses.js:40 courseOf"},
{(const void*)w18610, "crowd.js:210 maybe"},
{(const void*)w18634, "crowd.js:244 function"},
{(const void*)w18652, "crowd.js:269 chain"},
{(const void*)w18753, "surroundlife.js:88 function"},
{(const void*)w18793, "surroundlife.js:130 function"},
{(const void*)w18912, "surround.js:45 function"},
{(const void*)w18949, "surround.js:83 function"},
{(const void*)w18983, "surround.js:119 function"},
{(const void*)w19025, "surround.js:161 function"},
{(const void*)w19185, "station.js:142 function"},
{(const void*)w19272, "announcer.js:27 function"},
{(const void*)w19320, "announcer.js:79 function"},
{(const void*)w19377, "announcer.js:128 function"},
{(const void*)w19400, "stage.js:75 best"},
{(const void*)w19416, "stage.js:114 screen"},
{(const void*)w19437, "stage.js:148 function"},
{(const void*)w19448, "venue.js:7 function"},
{(const void*)w19452, "venue.js:9 dim14"},
{(const void*)f19489, "venue.js:76 PX"}, {(const void*)w19489, "venue.js:76 PX"},
{(const void*)w19494, "venue.js:89 function"},
{(const void*)w19543, "venue.js:151 function"},
{(const void*)w19697, "reins.js:23 tells"},
{(const void*)f19733, "reins.js:105 d"},
{(const void*)w19799, "tour.js:77 function"},
{(const void*)w19835, "tour.js:169 function"},
{(const void*)w19866, "tour.js:248 function"},
{(const void*)w19867, "tour.js:250 function"},
{(const void*)w19952, "hello.js:32 function"},
{(const void*)w19956, "hello.js:32 function"},
{(const void*)w20037, "pad.js:71 feet"},
{(const void*)w20238, "story.js:208 ask"},
{(const void*)w20310, "story.js:321 log"},
{(const void*)w20336, "story.js:363 none"},
{(const void*)w20362, "story.js:411 lines"},
{(const void*)w20413, "story.js:507 function"},
{(const void*)w20456, "career.js:81 given"},
{(const void*)w20596, "career.js:409 function"},
{(const void*)w20605, "career.js:458 clean"},
{(const void*)w20632, "career.js:490 text"},
{(const void*)w20643, "career.js:493 title"},
{(const void*)w20697, "career.js:532 show3"},
{(const void*)w20754, "career.js:590 loan"},
{(const void*)w21041, "career.js:1075 heard"},
{(const void*)w21049, "careerrun.js:11 startWord"},
{(const void*)w21070, "careerrun.js:51 to"},
{(const void*)w21137, "shoprudy.js:63 function"},
{(const void*)w21176, "shopcar.js:8 draw"},
{(const void*)w21204, "shopmarta.js:36 function"},
{(const void*)w21239, "shopway.js:24 until"},
{(const void*)w21457, "shophome.js:1 fits"},
{(const void*)w21547, "shophome.js:30 function"},
{(const void*)w21665, "shopshed.js:5 S37"},
{(const void*)w21774, "shopshed.js:161 dead"},
{(const void*)w21884, "shoplife.js:32 function"},
{(const void*)w21898, "shoplife.js:36 function"},
{(const void*)w21927, "shoplife.js:46 function"},
{(const void*)w22051, "shop.js:32 skip"},
{(const void*)w22148, "shopview.js:18 load"},
{(const void*)w22195, "shopdeal.js:17 pipe5"},
{(const void*)w22270, "shopbig.js:65 play"},
{(const void*)w22323, "firstplaces.js:21 tractor"},
{(const void*)w22375, "firstplaces.js:119 function"},
{(const void*)f22390, "firstplaces.js:144 shop2"},
{(const void*)w22406, "firstevening.js:7 function"},
{(const void*)w22429, "firstevening.js:52 skip"},
{(const void*)w22483, "firstevening.js:165 things"},
{(const void*)f22493, "firstevening.js:175 n0"},
{(const void*)w22690, "weekcard.js:95 function"},
{(const void*)w22715, "weekcard.js:112 function"},
{(const void*)w22721, "weekcard.js:115 ptip"},
{(const void*)w22830, "weekcard.js:186 function"},
{(const void*)w22868, "storynear.js:100 palm5"},
{(const void*)w22877, "storyart.js:24 stars"},
{(const void*)w23045, "storyart.js:134 over"},
{(const void*)w23061, "storyart.js:141 back"},
{(const void*)w23310, "storyview.js:43 function"},
{(const void*)w23337, "roadpages.js:24 me"},
{(const void*)w23415, "roadcards.js:59 base10"},
{(const void*)w23434, "roadcards.js:73 function"},
{(const void*)w23484, "roadcards.js:111 put"},
{(const void*)w23497, "careerview.js:11 near13"},
{(const void*)w23530, "careerview.js:81 save"},
{(const void*)w23545, "careerview.js:108 function"},
{(const void*)w23611, "careerview.js:182 function"},
{(const void*)w23625, "careerview.js:198 function"},
{(const void*)w23732, "storyvoice.js:29 stop"},
{(const void*)w23948, "main.js:352 function"},
{(const void*)w23990, "main.js:401 function"},
{(const void*)w24137, "main.js:523 function"},
{(const void*)w24173, "main.js:553 hear"},
{(const void*)w24187, "main.js:553 newDriver"},
{(const void*)w24241, "main.js:621 function"},
{(const void*)w24267, "main.js:633 onway"},
{(const void*)w24301, "main.js:636 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
