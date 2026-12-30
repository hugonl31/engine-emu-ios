#include "game.hpp"
// function 12062
Value w197(const Call& c) { (void)c;     Value p_8594 = c[0]; 
return element(p_8594, 1.0);
}
// function 19296
Value w341(const Call& c) { (void)c;   const Value was_9538 = c.fn->held_()[0];  Value q2_9722 = c[0]; 
return Value(!truthy(({ const Value t4925 = was_9538; ({ const Value t4926[] = {element(q2_9722, 0.0)}; invoke(t4925, NM(277), SITE(3074), t4926, uint32_t(1)); }); })));
}
// houses 19718
Value f455(Value c2_10128, Value q2_10129, Value T4_10130, Value k_10131) { Globals& G = *now_; 
if (truthy(({ const Value t5381 = ({ const Value t5380 = ({ const Value t5379 = ({ const Value t5378 = get(q2_10129, NM(344), SITE(3451)); truthy(t5378) ? t5378 : get(q2_10129, NM(527), SITE(3452)); }); truthy(t5379) ? t5379 : get(q2_10129, NM(276), SITE(3453)); }); truthy(t5380) ? t5380 : Value(isIn(k_10131, G.RIDER_707)); }); truthy(t5381) ? t5381 : Value(equal(k_10131, TX(208))); }))) {
return undefined;
}
Value sill3_10132 = ({ const Value t5383 = ({ const Value t5382 = get(q2_10129, NM(528), SITE(3454)); truthy(t5382) ? t5382 : element(G.SILL_699, k_10131); }); truthy(t5383) ? t5383 : Value(0.0); });
(void)({ const Value t5385 = ({ const Value t5384[] = {TX(209)}; call(T4_10130, undefined, t5384, uint32_t(1)); }); set(c2_10128, NM(25), t5385, SITE(3455)); t5385; });
(void)({ const Value t5386 = c2_10128; invoke(t5386, NM(159), SITE(3456), nullptr, uint32_t(0)); });
for (Walk t5387(get(q2_10129, NM(4), SITE(3457))); t5387.next();) { const Value t5388 = listOf(t5387.now()); Value x_10133 = element(t5388, 0.0); Value r_10134 = element(t5388, 1.0);
{
Value R3_10135 = add(r_10134, ({ const Value t5389 = get(q2_10129, NM(529), SITE(3458)); !t5389.none() ? t5389 : Value(0.13); })); Value y_10136 = add(r_10134, Value(0.03)); double u_10137 = std::asin(num(({ const Value t5390[] = {Value(0.9), Value((num(({ const Value t5391[] = {Value(0.0), Value((num(sill3_10132) - num(y_10136)))}; call(G.max_685, undefined, t5391, uint32_t(2)); })) / num(R3_10135)))}; call(G.min_684, undefined, t5390, uint32_t(2)); })));
(void)({ const Value t5392 = c2_10128; ({ const Value t5393[] = {add(x_10133, Value((num(R3_10135) * num(({ const Value t5394[] = {Value(u_10137)}; call(G.cos_689, undefined, t5394, uint32_t(1)); }))))), add(y_10136, Value((num(R3_10135) * num(({ const Value t5395[] = {Value(u_10137)}; call(G.sin_688, undefined, t5395, uint32_t(1)); })))))}; invoke(t5392, NM(166), SITE(3459), t5393, uint32_t(2)); }); });
(void)({ const Value t5396 = c2_10128; ({ const Value t5397[] = {x_10133, y_10136, R3_10135, Value(u_10137), Value((M_PI - u_10137))}; invoke(t5396, NM(175), SITE(3460), t5397, uint32_t(5)); }); });
(void)({ const Value t5398 = c2_10128; invoke(t5398, NM(164), SITE(3461), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5399 = sill3_10132; !truthy(t5399) ? t5399 : Value(equal(lengthOf(get(q2_10129, NM(4), SITE(3462)), SITE(3463)), Value(2.0))); }))) {
{
const Value t5400 = listOf(get(q2_10129, NM(4), SITE(3464))); Value a2_10138 = element(t5400, 0.0); Value b_10139 = element(t5400, 1.0);
(void)({ const Value t5401 = c2_10128; ({ const Value t5402[] = {element(a2_10138, 0.0), Value((num(sill3_10132) - 0.06)), Value(({ Value t5403 = element(b_10139, 0.0); (num(t5403) - num(element(a2_10138, 0.0))); })), Value(0.16)}; invoke(t5401, NM(214), SITE(3465), t5402, uint32_t(4)); }); });
}
}
(void)({ const Value t5404 = c2_10128; invoke(t5404, NM(161), SITE(3466), nullptr, uint32_t(0)); });
return undefined;
}
// rider 19989
Value f464(Value c2_10221, Value o_10222, Value T4_10223, Value ink_10224, double w_10225, double m3_10226) { Globals& G = *now_; 
Value R3_10227 = ({ Value t5711 = G.RIDER_707; element(t5711, get(o_10222, NM(135), SITE(3661))); });
if (truthy(({ const bool t5712 = !truthy(R3_10227); t5712 ? Value(t5712) : get(o_10222, NM(540), SITE(3662)); }))) {
return undefined;
}
Value W8_10228 = ({ const Value t5713 = get(o_10222, NM(543), SITE(3663)); truthy(t5713) ? t5713 : Value(object()); }); double id_10229 = double(i32(num(get(o_10222, NM(49), SITE(3664)))) | i32(0.0)); double turn5_10230 = ((-num(({ const Value t5714 = get(o_10222, NM(544), SITE(3665)); truthy(t5714) ? t5714 : Value(0.0); }))) * 1.1); Value sk_10231 = ({ const Value t5715[] = {({ const Value t5720 = get(W8_10228, NM(133), SITE(3666)); truthy(t5720) ? t5720 : ({ Value t5719 = G.SKIN3_691; element(t5719, ({ const Value t5716[] = {({ const Value t5718 = ({ Value t5717 = G.LOOK2_698; element(t5717, get(o_10222, NM(91), SITE(3667))); }); truthy(t5718) ? t5718 : get(G.LOOK2_698, NM(536), SITE(3668)); }), Value(id_10229), Value(1.0)}; call(G.of_690, undefined, t5716, uint32_t(3)); })); }); })}; call(T4_10223, undefined, t5715, uint32_t(1)); }); Value jac_10232 = ({ const Value t5721[] = {(truthy(get(W8_10228, NM(545), SITE(3671))) ? get(W8_10228, NM(545), SITE(3669)) : (truthy(get(R3_10227, NM(276), SITE(3670))) ? ({ const Value t5722[] = {listed({TX(238), TX(239), TX(240), TX(241), TX(242), TX(243)}), Value(id_10229), Value(2.0)}; call(G.of_690, undefined, t5722, uint32_t(3)); }) : ({ const Value t5723[] = {G.JACKET_694, Value(id_10229), Value(2.0)}; call(G.of_690, undefined, t5723, uint32_t(3)); })))}; call(T4_10223, undefined, t5721, uint32_t(1)); }); Value leg3_10233 = ({ const Value t5724[] = {(truthy(get(W8_10228, NM(546), SITE(3674))) ? get(W8_10228, NM(546), SITE(3672)) : (truthy(get(R3_10227, NM(276), SITE(3673))) ? TX(244) : ({ const Value t5725[] = {G.LEGS2_696, Value(id_10229), Value(3.0)}; call(G.of_690, undefined, t5725, uint32_t(3)); })))}; call(T4_10223, undefined, t5724, uint32_t(1)); }); Value foot8_10234 = ({ const Value t5726[] = {TX(245)}; call(T4_10223, undefined, t5726, uint32_t(1)); }); bool big3_10235 = (m3_10226 > 8.0);



if (truthy(get(R3_10227, NM(547), SITE(3675)))) {
{
(void)f467(M_PI, Value(true), R3_10227, leg3_10233, sk_10231, foot8_10234, turn5_10230, c2_10221, big3_10235, ink_10224, w_10225);
(void)f468(0.03, R3_10227, jac_10232, sk_10231, T4_10223, c2_10221, big3_10235, ink_10224, w_10225);
}
}
(void)f465(listed({get(R3_10227, NM(548), SITE(3676)), listed({Value((num(element(get(R3_10227, NM(549), SITE(3677)), 0.0)) - 0.02)), Value((num(element(get(R3_10227, NM(549), SITE(3678)), 1.0)) - 0.06))})}), 0.23, jac_10232, c2_10221, big3_10235, ink_10224, w_10225);
if (truthy(get(R3_10227, NM(547), SITE(3679)))) {
{
const Value t5727 = listOf(listed({f466(0.0, R3_10227, turn5_10230), f466(M_PI, R3_10227, turn5_10230)})); Value a2_10257 = element(t5727, 0.0); Value b_10258 = element(t5727, 1.0);
(void)({ const Value t5729 = ({ const Value t5728[] = {TX(246)}; call(T4_10223, undefined, t5728, uint32_t(1)); }); set(c2_10221, NM(158), t5729, SITE(3680)); t5729; });
(void)({ const Value t5731 = ({ const Value t5730[] = {Value(0.03), Value(w_10225)}; call(G.max_685, undefined, t5730, uint32_t(2)); }); set(c2_10221, NM(162), t5731, SITE(3681)); t5731; });
(void)({ const Value t5732[] = {c2_10221, listed({a2_10257, b_10258})}; call(G.line2_697, undefined, t5732, uint32_t(2)); });
(void)({ const Value t5733 = c2_10221; invoke(t5733, NM(163), SITE(3682), nullptr, uint32_t(0)); });
}
}
(void)f467(0.0, undefined, R3_10227, leg3_10233, sk_10231, foot8_10234, turn5_10230, c2_10221, big3_10235, ink_10224, w_10225);
double lean5_10240 = ({ Value t5734 = element(get(R3_10227, NM(549), SITE(3683)), 0.0); (num(t5734) - num(element(get(R3_10227, NM(548), SITE(3684)), 0.0))); }); Value hx7_10241 = add(add(element(get(R3_10227, NM(549), SITE(3685)), 0.0), Value(0.05)), Value((lean5_10240 * 0.22))); Value hy2_10242 = add(element(get(R3_10227, NM(549), SITE(3686)), 1.0), Value(0.16));
(void)({ Value t5735 = listed({listed({element(get(R3_10227, NM(549), SITE(3687)), 0.0), Value((num(element(get(R3_10227, NM(549), SITE(3688)), 1.0)) - 0.02))}), listed({hx7_10241, Value((num(hy2_10242) - 0.06))})}); f465(t5735, 0.09, (less(get(R3_10227, NM(550), SITE(3689)), Value(1.0), 1) ? jac_10232 : sk_10231), c2_10221, big3_10235, ink_10224, w_10225); });
(void)({ const double t5736 = w_10225; set(c2_10221, NM(162), Value(t5736), SITE(3690)); t5736; });
(void)({ const Value t5737 = ink_10224; set(c2_10221, NM(158), t5737, SITE(3691)); t5737; });
if (less(get(R3_10227, NM(550), SITE(3692)), Value(1.0), 1)) {
{
(void)({ const Value t5741 = ({ const Value t5738[] = {({ const Value t5740 = get(W8_10228, NM(550), SITE(3693)); truthy(t5740) ? t5740 : ({ const Value t5739[] = {G.HELM_695, Value(id_10229), Value(4.0)}; call(G.of_690, undefined, t5739, uint32_t(3)); }); })}; call(T4_10223, undefined, t5738, uint32_t(1)); }); set(c2_10221, NM(25), t5741, SITE(3694)); t5741; });
(void)({ const Value t5742 = c2_10221; invoke(t5742, NM(159), SITE(3695), nullptr, uint32_t(0)); });
(void)({ const Value t5743 = c2_10221; ({ const Value t5744[] = {add(hx7_10241, Value(0.01)), add(hy2_10242, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5743, NM(160), SITE(3696), t5744, uint32_t(7)); }); });
(void)({ const Value t5745 = c2_10221; invoke(t5745, NM(161), SITE(3697), nullptr, uint32_t(0)); });
if (big3_10235) {
(void)({ const Value t5746 = c2_10221; invoke(t5746, NM(163), SITE(3698), nullptr, uint32_t(0)); });
}
(void)({ const Value t5748 = ({ const Value t5747[] = {TX(247)}; call(T4_10223, undefined, t5747, uint32_t(1)); }); set(c2_10221, NM(25), t5748, SITE(3699)); t5748; });
(void)({ const Value t5749 = c2_10221; invoke(t5749, NM(159), SITE(3700), nullptr, uint32_t(0)); });
(void)({ const Value t5750 = c2_10221; ({ const Value t5751[] = {add(hx7_10241, Value(0.03)), add(hy2_10242, Value(0.07))}; invoke(t5750, NM(166), SITE(3701), t5751, uint32_t(2)); }); });
(void)({ const Value t5752 = c2_10221; ({ const Value t5753[] = {add(hx7_10241, Value(0.15)), add(hy2_10242, Value(0.06))}; invoke(t5752, NM(165), SITE(3702), t5753, uint32_t(2)); }); });
(void)({ const Value t5754 = c2_10221; ({ const Value t5755[] = {add(hx7_10241, Value(0.17)), hy2_10242, add(hx7_10241, Value(0.14)), Value((num(hy2_10242) - 0.035))}; invoke(t5754, NM(212), SITE(3703), t5755, uint32_t(4)); }); });
(void)({ const Value t5756 = c2_10221; ({ const Value t5757[] = {add(hx7_10241, Value(0.05)), Value((num(hy2_10242) - 0.02))}; invoke(t5756, NM(165), SITE(3704), t5757, uint32_t(2)); }); });
(void)({ const Value t5758 = c2_10221; invoke(t5758, NM(161), SITE(3705), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5759 = sk_10231; set(c2_10221, NM(25), t5759, SITE(3706)); t5759; });
(void)({ const Value t5760 = c2_10221; invoke(t5760, NM(159), SITE(3707), nullptr, uint32_t(0)); });
(void)({ const Value t5761 = c2_10221; ({ const Value t5762[] = {add(hx7_10241, Value(0.01)), hy2_10242, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5761, NM(160), SITE(3708), t5762, uint32_t(7)); }); });
(void)({ const Value t5763 = c2_10221; invoke(t5763, NM(161), SITE(3709), nullptr, uint32_t(0)); });
if (big3_10235) {
(void)({ const Value t5764 = c2_10221; invoke(t5764, NM(163), SITE(3710), nullptr, uint32_t(0)); });
}
Value hat3_10259 = ({ const Value t5766 = get(R3_10227, NM(550), SITE(3711)); truthy(t5766) ? t5766 : Value(less(({ const Value t5765[] = {Value(id_10229), Value(58.0)}; call(G.hash_224, undefined, t5765, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5771 = ({ const Value t5767[] = {(truthy(hat3_10259) ? ({ const Value t5769 = get(W8_10228, NM(550), SITE(3712)); truthy(t5769) ? t5769 : ({ const Value t5768[] = {G.HELM_695, Value(id_10229), Value(4.0)}; call(G.of_690, undefined, t5768, uint32_t(3)); }); }) : ({ const Value t5770[] = {G.HAIR2_692, Value(id_10229), Value(3.0)}; call(G.of_690, undefined, t5770, uint32_t(3)); }))}; call(T4_10223, undefined, t5767, uint32_t(1)); }); set(c2_10221, NM(25), t5771, SITE(3713)); t5771; });
(void)({ const Value t5772 = c2_10221; invoke(t5772, NM(159), SITE(3714), nullptr, uint32_t(0)); });
if (truthy(hat3_10259)) {
{
(void)({ const Value t5773 = c2_10221; ({ const Value t5774[] = {Value((num(hx7_10241) - 0.015)), add(hy2_10242, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5773, NM(160), SITE(3715), t5774, uint32_t(7)); }); });
(void)({ const Value t5775 = c2_10221; invoke(t5775, NM(164), SITE(3716), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5776 = c2_10221; ({ const Value t5777[] = {Value((num(hx7_10241) - 0.01)), add(hy2_10242, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5776, NM(175), SITE(3717), t5777, uint32_t(5)); }); });
}
(void)({ const Value t5778 = c2_10221; invoke(t5778, NM(161), SITE(3718), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5779 = big3_10235; !t5779 ? Value(t5779) : hat3_10259; }))) {
(void)({ const Value t5780 = c2_10221; invoke(t5780, NM(163), SITE(3719), nullptr, uint32_t(0)); });
}
}
}
(void)f468(0.0, R3_10227, jac_10232, sk_10231, T4_10223, c2_10221, big3_10235, ink_10224, w_10225);
if (less(get(o_10222, NM(551), SITE(3720)), Value(0.0), 1)) {
{
Value a2_10260 = listed({element(get(R3_10227, NM(549), SITE(3721)), 0.0), Value((num(element(get(R3_10227, NM(549), SITE(3722)), 1.0)) - 0.05))});
(void)f465(listed({a2_10260, listed({add(element(a2_10260, 0.0), Value(0.2)), add(element(a2_10260, 1.0), Value(0.16))}), listed({({ Value t5783 = add(element(a2_10260, 0.0), Value(0.26)); add(t5783, Value((0.05 * num(({ const Value t5781[] = {Value((num(({ const Value t5782 = get(o_10222, NM(123), SITE(3723)); truthy(t5782) ? t5782 : Value(0.0); })) * 9.0))}; call(G.sin_688, undefined, t5781, uint32_t(1)); }))))); }), add(element(a2_10260, 1.0), Value(0.44))})}), 0.085, jac_10232, c2_10221, big3_10235, ink_10224, w_10225);
}
}
return undefined;
}
// X 24549
Value f513(double i_10655, Value x02_10615, double SP_10616) { 
return add(x02_10615, Value((i_10655 * SP_10616)));
}
// function 25268
Value w547(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10935 = c[0]; Value i_10936 = c[1]; 
return ({ const Value t7447 = c2_10809; const Value t7448 = element(t7447, (truthy(i_10936) ? TX(102) : TX(103))); ({ const Value t7449[] = {element(q2_10935, 0.0), element(q2_10935, 1.0)}; call(t7448, t7447, t7449, uint32_t(2)); }); });
}
// cig 25658
Value w575(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value time_10984 = c.fn->held_()[4]; const Value disc_10981 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ Value t7849 = listed({listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.07)), add(y_10986, Value(0.03))})}); f556(t7849, 0.018, ({ const Value t7848[] = {TX(358)}; call(tint4_10977, undefined, t7848, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7850 = c2_10974; invoke(t7850, NM(31), SITE(5331), nullptr, uint32_t(0)); });
{ double i_11018 = 0.0;
for (; (i_11018 < 4.0); (i_11018 = (i_11018 + 1.0))) {
{
Value u_11019 = f58(time_10984, 0.3, i_11018, Value(4.0), undefined);
(void)({ const double t7852 = (0.22 * (1.0 - num(u_11019))); set(c2_10974, NM(45), Value(t7852), SITE(5332)); t7852; });
(void)({ const Value t7853[] = {({ Value t7856 = add(x_10985, Value(0.08)); add(t7856, Value((0.08 * num(({ const Value t7854[] = {Value(({ double t7855 = (num(u_11019) * 5.0); (t7855 + i_11018); }))}; call(G.sin2_844, undefined, t7854, uint32_t(1)); }))))); }), ({ Value t7857 = add(y_10986, Value(0.05)); add(t7857, Value((num(u_11019) * 0.6))); }), Value((0.03 + (0.07 * num(u_11019)))), ({ const Value t7858[] = {TX(359)}; call(tint4_10977, undefined, t7858, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t7853, uint32_t(5)); });
}
} }
(void)({ const Value t7859 = c2_10974; invoke(t7859, NM(38), SITE(5333), nullptr, uint32_t(0)); });
return undefined;
}
// club 25758
Value w604(const Call& c) { (void)c;   const Value K_10969 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
double a2_11029 = (less(element(get(get(K_10969, NM(633), SITE(5345)), NM(90), SITE(5346)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7958 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(((a2_11029 > 0.0) ? (-0.4) : 0.3))), ((a2_11029 > 0.0) ? add(y_10986, Value(0.7)) : Value(0.03))})}); f556(t7958, 0.022, ({ const Value t7957[] = {TX(385)}; call(tint4_10977, undefined, t7957, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// jerry 25945
Value w650(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2];   
(void)({ double t8195 = (num(element(S37_10982, 0.0)) - 0.16); Value t8196 = add(element(S37_10982, 1.0), Value(0.33)); f555(Value(t8195), t8196, 0.36, 0.36, ({ const Value t8194[] = {TX(439)}; call(tint4_10977, undefined, t8194, uint32_t(1)); }), undefined, area5_10980); });
return undefined;
}
// beast 28746
Value f737(Value c2_11887, Value name_11888, Value x_11889, Value y_11890, Value m3_11891_p, Value o_11892) { Globals& G = *now_; Box* m3_11891 = box(m3_11891_p); if (missing(o_11892)) o_11892 = Value(object()); 
if (truthy(element(G.SITS_913, name_11888))) {
return ({ Value t11460 = ({ const Value t11458 = get(o_11892, NM(841), SITE(7270)); truthy(t11458) ? t11458 : element(G.SITS_913, name_11888); }); Value t11461 = m3_11891->v; f653(c2_11887, t11460, x_11889, y_11890, t11461, ({ Obj* t11459 = object(2); copyInto(t11459, o_11892); t11459->put(NM(769), Value(1.0)); Value{t11459}; })); });
}
if (truthy(element(G.KIN_897, name_11888))) {
return f653(c2_11887, name_11888, x_11889, y_11890, m3_11891->v, o_11892);
}
if (truthy(element(G.FOWL_915, name_11888))) {
return f692(c2_11887, name_11888, x_11889, y_11890, m3_11891->v, o_11892);
}
if (truthy(({ const Value t11462 = element(G.WILD_946, name_11888); !truthy(t11462) ? t11462 : Value(!truthy(get(o_11892, NM(641), SITE(7271)))); }))) {
return ({ const Value t11463 = G.WILD_946; const Value t11464 = element(t11463, name_11888); ({ const Value t11465[] = {c2_11887, x_11889, y_11890, m3_11891->v, o_11892}; call(t11464, t11463, t11465, uint32_t(5)); }); });
}
Value q2_11893 = ({ const Value t11466[] = {element(G.BEASTS_950, name_11888)}; call(G.ready2_951, undefined, t11466, uint32_t(1)); });
if (!truthy(q2_11893)) {
return undefined;
}
(void)(m3_11891->v = Value(({ Value t11468 = m3_11891->v; (num(t11468) * num(({ const Value t11467 = get(o_11892, NM(135), SITE(7272)); truthy(t11467) ? t11467 : Value(1.0); }))); })));
double w_11894 = ({ Value t11470 = ({ const Value t11469 = get(o_11892, NM(4), SITE(7273)); truthy(t11469) ? t11469 : Value(0.8); }); (num(t11470) / num(m3_11891->v)); }); bool step4_11895 = ({ Value t11471 = get(o_11892, NM(111), SITE(7274)); !equal(t11471, ({ 0.0; undefined; })); }); bool big3_11896 = (less(m3_11891->v, Value(5.0), 1) && !truthy(get(o_11892, NM(107), SITE(7275))));
(void)({ const Value t11472 = c2_11887; invoke(t11472, NM(31), SITE(7276), nullptr, uint32_t(0)); });
(void)({ const Value t11473 = c2_11887; ({ const Value t11474[] = {x_11889, y_11890}; invoke(t11473, NM(180), SITE(7277), t11474, uint32_t(2)); }); });
if (truthy(get(o_11892, NM(169), SITE(7278)))) {
(void)({ const Value t11475 = c2_11887; ({ const Value t11476[] = {Value((-num(get(o_11892, NM(169), SITE(7279)))))}; invoke(t11475, NM(556), SITE(7280), t11476, uint32_t(1)); }); });
}
(void)({ const Value t11477 = c2_11887; ({ const Value t11478[] = {Value(({ Value t11480 = ({ const Value t11479 = get(o_11892, NM(114), SITE(7281)); truthy(t11479) ? t11479 : Value(1.0); }); (num(t11480) * num(m3_11891->v)); })), Value((-num(m3_11891->v)))}; invoke(t11477, NM(155), SITE(7282), t11478, uint32_t(2)); }); });
(void)({ const Value t11482 = ({ const Value t11481 = TX(82); set(c2_11887, NM(157), t11481, SITE(7283)); t11481; }); set(c2_11887, NM(156), t11482, SITE(7284)); t11482; });
Value al_11897 = get(c2_11887, NM(45), SITE(7285));
if (truthy(({ const Value t11483 = get(o_11892, NM(764), SITE(7286)); !truthy(t11483) ? t11483 : get(q2_11893, NM(131), SITE(7287)); }))) {
(void)({ const Value t11484 = c2_11887; ({ const Value t11485[] = {Value(0.0), Value(((-num(({ const Value t11486 = global(NM(14), SITE(7288)); ({ Arr* t11487 = array(1); spread(t11487, ({ const Value t11488 = get(q2_11893, NM(131), SITE(7289)); ({ const Value t11489[] = {Value(function(w738, "", 1, {}, 2))}; invoke(t11488, NM(16), SITE(7290), t11489, uint32_t(1)); }); })); const Value t11487r = invoke(t11486, NM(287), SITE(7291), t11487->a, uint32_t(t11487->n)); keep(t11487); t11487r; }); }))) * 0.82))}; invoke(t11484, NM(180), SITE(7292), t11485, uint32_t(2)); }); });
}

if (truthy(get(q2_11893, NM(131), SITE(7293)))) {
{ double i_11913 = 0.0;
for (; ({ double t11491 = i_11913; less(Value(t11491), lengthOf(get(q2_11893, NM(131), SITE(7294)), SITE(7295)), 0); }); (void)(i_11913 = (i_11913 + 2.0))) {
(void)f739(i_11913, true, q2_11893, o_11892, c2_11887, m3_11891, step4_11895, big3_11896);
} }
}
if (truthy(get(o_11892, NM(762), SITE(7296)))) {
{
(void)({ const Value t11492 = c2_11887; invoke(t11492, NM(31), SITE(7297), nullptr, uint32_t(0)); });
(void)({ const Value t11493 = c2_11887; ({ const Value t11494[] = {Value(0.2), Value((num(get(q2_11893, NM(428), SITE(7298))) * 0.55))}; invoke(t11493, NM(180), SITE(7299), t11494, uint32_t(2)); }); });
(void)({ const Value t11495 = c2_11887; ({ const Value t11496[] = {Value((0.36 * num(get(o_11892, NM(762), SITE(7300)))))}; invoke(t11495, NM(556), SITE(7301), t11496, uint32_t(1)); }); });
(void)({ const Value t11497 = c2_11887; ({ const Value t11498[] = {Value((-0.2)), Value(((-num(get(q2_11893, NM(428), SITE(7302)))) * 0.55))}; invoke(t11497, NM(180), SITE(7303), t11498, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11893, NM(122), SITE(7304)))) {
{
const Value t11499 = listOf(get(q2_11893, NM(122), SITE(7305))); Value X_11914 = element(t11499, 0.0); Value Y_11915 = element(t11499, 1.0); Value dx_11916 = element(t11499, 2.0); Value dy_11917 = element(t11499, 3.0); Value T4_11918 = element(t11499, 4.0); double s2_11919 = ({ double t11501 = ((std::sin((num(({ const Value t11500 = get(o_11892, NM(754), SITE(7306)); truthy(t11500) ? t11500 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11917))); (t11501 + (truthy(get(o_11892, NM(754), SITE(7307))) ? 0.02 : 0.0)); });
(void)({ const Value t11502 = c2_11887; invoke(t11502, NM(159), SITE(7308), nullptr, uint32_t(0)); });
(void)({ const Value t11503 = c2_11887; ({ const Value t11504[] = {X_11914, Y_11915}; invoke(t11503, NM(166), SITE(7309), t11504, uint32_t(2)); }); });
(void)({ const Value t11505 = c2_11887; ({ const Value t11506[] = {add(X_11914, Value((num(dx_11916) * 1.2))), add(Y_11915, Value((num(dy_11917) * 0.4))), add(add(X_11914, dx_11916), Value(s2_11919)), add(Y_11915, dy_11917)}; invoke(t11505, NM(212), SITE(7310), t11506, uint32_t(4)); }); });
(void)({ const Value t11507 = get(o_11892, NM(161), SITE(7311)); set(c2_11887, NM(158), t11507, SITE(7312)); t11507; });
(void)({ const double t11508 = Jmax(num(T4_11918), (0.9 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11508), SITE(7313)); t11508; });
(void)({ const Value t11509 = c2_11887; invoke(t11509, NM(163), SITE(7314), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11892, NM(762), SITE(7315)))) {
(void)({ const Value t11510 = c2_11887; invoke(t11510, NM(38), SITE(7316), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11893, NM(131), SITE(7317)))) {
{ double i_11920 = 1.0;
for (; ({ double t11512 = i_11920; less(Value(t11512), lengthOf(get(q2_11893, NM(131), SITE(7318)), SITE(7319)), 0); }); (void)(i_11920 = (i_11920 + 2.0))) {
(void)f739(i_11920, false, q2_11893, o_11892, c2_11887, m3_11891, step4_11895, big3_11896);
} }
}
if (truthy(get(o_11892, NM(762), SITE(7320)))) {
{
(void)({ const Value t11513 = c2_11887; invoke(t11513, NM(31), SITE(7321), nullptr, uint32_t(0)); });
(void)({ const Value t11514 = c2_11887; ({ const Value t11515[] = {Value(0.2), Value((num(get(q2_11893, NM(428), SITE(7322))) * 0.55))}; invoke(t11514, NM(180), SITE(7323), t11515, uint32_t(2)); }); });
(void)({ const Value t11516 = c2_11887; ({ const Value t11517[] = {Value((0.36 * num(get(o_11892, NM(762), SITE(7324)))))}; invoke(t11516, NM(556), SITE(7325), t11517, uint32_t(1)); }); });
(void)({ const Value t11518 = c2_11887; ({ const Value t11519[] = {Value((-0.2)), Value(((-num(get(q2_11893, NM(428), SITE(7326)))) * 0.55))}; invoke(t11518, NM(180), SITE(7327), t11519, uint32_t(2)); }); });
}
}
double dip2_11899 = ({ Value t11522 = ({ const Value t11520 = get(o_11892, NM(761), SITE(7328)); truthy(t11520) ? t11520 : Value(0.0); }); (num(t11522) * num(({ const Value t11521 = get(q2_11893, NM(842), SITE(7329)); truthy(t11521) ? t11521 : Value(0.0); }))); }); double long5_11900 = (1.0 + ({ Value t11525 = ({ const Value t11523 = get(o_11892, NM(761), SITE(7330)); truthy(t11523) ? t11523 : Value(0.0); }); (num(t11525) * num(({ const Value t11524 = get(q2_11893, NM(151), SITE(7331)); truthy(t11524) ? t11524 : Value(0.0); }))); })); double turn5_11901 = ({ double t11529 = ({ double t11528 = (-num(({ const Value t11526 = get(o_11892, NM(761), SITE(7332)); truthy(t11526) ? t11526 : Value(0.0); }))); (t11528 * num(({ const Value t11527 = get(q2_11893, NM(761), SITE(7333)); truthy(t11527) ? t11527 : Value(0.0); }))); }); (t11529 + (step4_11895 ? (std::sin((num(get(o_11892, NM(111), SITE(7334))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11530 = get(o_11892, NM(161), SITE(7335)); set(c2_11887, NM(25), t11530, SITE(7336)); t11530; });
(void)({ const Value t11531 = get(o_11892, NM(48), SITE(7337)); set(c2_11887, NM(158), t11531, SITE(7338)); t11531; });
(void)({ const double t11532 = (w_11894 * 2.0); set(c2_11887, NM(162), Value(t11532), SITE(7339)); t11532; });
if (big3_11896) {
{
(void)({ const double t11533 = (num(al_11897) * 0.7); set(c2_11887, NM(45), Value(t11533), SITE(7340)); t11533; });
(void)({ const Value t11534 = c2_11887; ({ const Value t11535[] = {get(q2_11893, NM(96), SITE(7341))}; invoke(t11534, NM(163), SITE(7342), t11535, uint32_t(1)); }); });
if (truthy(get(q2_11893, NM(182), SITE(7343)))) {
{
(void)({ const Value t11536 = c2_11887; invoke(t11536, NM(31), SITE(7344), nullptr, uint32_t(0)); });
(void)({ const Value t11537 = c2_11887; ({ const Value t11538[] = {element(get(q2_11893, NM(221), SITE(7345)), 0.0), Value((num(element(get(q2_11893, NM(221), SITE(7346)), 1.0)) - dip2_11899))}; invoke(t11537, NM(180), SITE(7347), t11538, uint32_t(2)); }); });
(void)({ const Value t11539 = c2_11887; ({ const Value t11540[] = {Value(1.0), Value(long5_11900)}; invoke(t11539, NM(155), SITE(7348), t11540, uint32_t(2)); }); });
(void)({ const Value t11541 = c2_11887; ({ const Value t11542[] = {Value(turn5_11901)}; invoke(t11541, NM(556), SITE(7349), t11542, uint32_t(1)); }); });
(void)({ const Value t11543 = c2_11887; ({ const Value t11544[] = {get(q2_11893, NM(182), SITE(7350))}; invoke(t11543, NM(163), SITE(7351), t11544, uint32_t(1)); }); });
(void)({ const Value t11545 = c2_11887; invoke(t11545, NM(38), SITE(7352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11546 = al_11897; set(c2_11887, NM(45), t11546, SITE(7353)); t11546; });
}
}
(void)({ const Value t11547 = c2_11887; ({ const Value t11548[] = {get(q2_11893, NM(96), SITE(7354))}; invoke(t11547, NM(161), SITE(7355), t11548, uint32_t(1)); }); });
if (less(m3_11891->v, Value(16.0), 1)) {
{
(void)({ const Value t11550 = ({ const Value t11549[] = {c2_11887, q2_11893}; call(G.veil_959, undefined, t11549, uint32_t(2)); }); set(c2_11887, NM(25), t11550, SITE(7356)); t11550; });
(void)({ const Value t11551 = c2_11887; ({ const Value t11552[] = {get(q2_11893, NM(96), SITE(7357))}; invoke(t11551, NM(161), SITE(7358), t11552, uint32_t(1)); }); });
}
}
Value see3_11902 = ({ const bool t11554 = (({ Value t11553 = m3_11891->v; (num(t11553) * num(get(q2_11893, NM(428), SITE(7359)))); }) > 9.0); !t11554 ? Value(t11554) : element(G.EYES_955, name_11888); });
if (truthy(({ const Value t11555 = see3_11902; !truthy(t11555) ? t11555 : Value(!truthy(get(q2_11893, NM(182), SITE(7360)))); }))) {
(void)({ const Value t11556[] = {c2_11887, see3_11902, m3_11891->v, o_11892}; call(G.eye_960, undefined, t11556, uint32_t(4)); });
}
if (truthy(get(o_11892, NM(641), SITE(7361)))) {
{
Value e_11921 = get(q2_11893, NM(428), SITE(7362)); bool sits_11922 = !truthy(get(q2_11893, NM(131), SITE(7363))); Value Y_11923 = ({ const Value t11557 = get(q2_11893, NM(533), SITE(7364)); truthy(t11557) ? t11557 : Value((0.8 * num(e_11921))); });
(void)({ const Value t11558 = c2_11887; invoke(t11558, NM(159), SITE(7365), nullptr, uint32_t(0)); });
if (sits_11922) {
{
(void)({ const Value t11559 = c2_11887; ({ const Value t11560[] = {Value(((-0.3) * num(e_11921))), Value((0.5 * num(e_11921)))}; invoke(t11559, NM(166), SITE(7366), t11560, uint32_t(2)); }); });
(void)({ const Value t11561 = c2_11887; ({ const Value t11562[] = {Value(((-0.12) * num(e_11921))), Value((0.74 * num(e_11921)))}; invoke(t11561, NM(165), SITE(7367), t11562, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11563 = c2_11887; ({ const Value t11564[] = {Value(((-0.28) * num(e_11921))), add(Y_11923, Value(0.01))}; invoke(t11563, NM(166), SITE(7368), t11564, uint32_t(2)); }); });
(void)({ const Value t11565 = c2_11887; ({ const Value t11566[] = {Value((0.06 * num(e_11921))), add(Y_11923, Value(0.015))}; invoke(t11565, NM(165), SITE(7369), t11566, uint32_t(2)); }); });
}
}
(void)({ const Value t11567 = get(get(o_11892, NM(641), SITE(7370)), NM(147), SITE(7371)); set(c2_11887, NM(158), t11567, SITE(7372)); t11567; });
(void)({ const double t11569 = ({ double t11568 = ((0.075 * num(e_11921)) + 0.015); Jmax(t11568, (1.2 / num(m3_11891->v))); }); set(c2_11887, NM(162), Value(t11569), SITE(7373)); t11569; });
(void)({ const Value t11570 = c2_11887; invoke(t11570, NM(163), SITE(7374), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11572 = ({ const Value t11571 = get(get(o_11892, NM(641), SITE(7375)), NM(580), SITE(7376)); !truthy(t11571) ? t11571 : Value(big3_11896); }); !truthy(t11572) ? t11572 : Value(!sits_11922); }))) {
{
(void)({ const Value t11573 = c2_11887; invoke(t11573, NM(159), SITE(7377), nullptr, uint32_t(0)); });
(void)({ const Value t11574 = c2_11887; ({ const Value t11575[] = {Value(((-0.4) * num(e_11921))), Value((0.6 * num(e_11921)))}; invoke(t11574, NM(166), SITE(7378), t11575, uint32_t(2)); }); });
(void)({ const Value t11576 = c2_11887; ({ const Value t11577[] = {Value((0.36 * num(e_11921))), Value((0.57 * num(e_11921)))}; invoke(t11576, NM(165), SITE(7379), t11577, uint32_t(2)); }); });
(void)({ const Value t11578 = get(get(o_11892, NM(641), SITE(7380)), NM(580), SITE(7381)); set(c2_11887, NM(158), t11578, SITE(7382)); t11578; });
(void)({ const double t11580 = ({ double t11579 = (0.03 * num(e_11921)); Jmax(t11579, (0.8 / num(m3_11891->v))); }); set(c2_11887, NM(162), Value(t11580), SITE(7383)); t11580; });
(void)({ const Value t11581 = c2_11887; invoke(t11581, NM(163), SITE(7384), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11582 = TX(82); set(c2_11887, NM(157), t11582, SITE(7385)); t11582; });
}
}
if (truthy(({ const Value t11584 = ({ const Value t11583 = get(q2_11893, NM(235), SITE(7386)); !truthy(t11583) ? t11583 : get(o_11892, NM(757), SITE(7387)); }); !truthy(t11584) ? t11584 : Value(!truthy(get(o_11892, NM(641), SITE(7388)))); }))) {
{
(void)({ const Value t11585 = get(o_11892, NM(757), SITE(7389)); set(c2_11887, NM(25), t11585, SITE(7390)); t11585; });
(void)({ const Value t11586 = c2_11887; ({ const Value t11587[] = {get(q2_11893, NM(235), SITE(7391))}; invoke(t11586, NM(161), SITE(7392), t11587, uint32_t(1)); }); });
}
}
(void)({ const double t11588 = w_11894; set(c2_11887, NM(162), Value(t11588), SITE(7393)); t11588; });
if (truthy(({ const Value t11589 = get(q2_11893, NM(843), SITE(7394)); !truthy(t11589) ? t11589 : Value(big3_11896); }))) {
(void)({ const Value t11590 = c2_11887; ({ const Value t11591[] = {get(q2_11893, NM(843), SITE(7395))}; invoke(t11590, NM(163), SITE(7396), t11591, uint32_t(1)); }); });
}
if (truthy(get(q2_11893, NM(795), SITE(7397)))) {
for (Walk t11592(get(q2_11893, NM(795), SITE(7398))); t11592.next();) { const Value t11593 = listOf(t11592.now()); Value X_11924 = element(t11593, 0.0); Value Y_11925 = element(t11593, 1.0); Value R3_11926 = element(t11593, 2.0);
{
if (truthy(({ const Value t11594 = get(o_11892, NM(764), SITE(7399)); !truthy(t11594) ? t11594 : Value(less(Y_11925, Value((num(get(q2_11893, NM(428), SITE(7400))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11595 = c2_11887; invoke(t11595, NM(159), SITE(7401), nullptr, uint32_t(0)); });
(void)({ const Value t11596 = c2_11887; ({ const Value t11597[] = {X_11924, Y_11925, R3_11926, Value(0.0), Value(G.TAU18_947)}; invoke(t11596, NM(175), SITE(7402), t11597, uint32_t(5)); }); });
(void)({ const Value t11598 = get(o_11892, NM(161), SITE(7403)); set(c2_11887, NM(25), t11598, SITE(7404)); t11598; });
(void)({ const Value t11599 = c2_11887; invoke(t11599, NM(161), SITE(7405), nullptr, uint32_t(0)); });
if (big3_11896) {
(void)({ const Value t11600 = c2_11887; invoke(t11600, NM(163), SITE(7406), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11893, NM(182), SITE(7407)))) {
{
(void)({ const Value t11601 = c2_11887; invoke(t11601, NM(31), SITE(7408), nullptr, uint32_t(0)); });
(void)({ const Value t11602 = c2_11887; ({ const Value t11603[] = {element(get(q2_11893, NM(221), SITE(7409)), 0.0), Value((num(element(get(q2_11893, NM(221), SITE(7410)), 1.0)) - dip2_11899))}; invoke(t11602, NM(180), SITE(7411), t11603, uint32_t(2)); }); });
(void)({ const Value t11604 = c2_11887; ({ const Value t11605[] = {Value(1.0), Value(long5_11900)}; invoke(t11604, NM(155), SITE(7412), t11605, uint32_t(2)); }); });
(void)({ const Value t11606 = c2_11887; ({ const Value t11607[] = {Value(turn5_11901)}; invoke(t11606, NM(556), SITE(7413), t11607, uint32_t(1)); }); });
(void)({ const Value t11610 = ({ const Value t11609 = get(o_11892, NM(541), SITE(7414)); truthy(t11609) ? t11609 : (truthy(get(q2_11893, NM(203), SITE(7418))) ? ({ const Value t11608 = get(o_11892, NM(757), SITE(7415)); truthy(t11608) ? t11608 : get(o_11892, NM(161), SITE(7416)); }) : get(o_11892, NM(161), SITE(7417))); }); set(c2_11887, NM(25), t11610, SITE(7419)); t11610; });
(void)({ const Value t11611 = c2_11887; ({ const Value t11612[] = {get(q2_11893, NM(182), SITE(7420))}; invoke(t11611, NM(161), SITE(7421), t11612, uint32_t(1)); }); });
if (truthy(({ const bool t11613 = big3_11896; !t11613 ? Value(t11613) : element(G.FACE2_958, name_11888); }))) {
{
const Value t11614 = listOf(element(G.FACE2_958, name_11888)); Value f3_11927 = element(t11614, 0.0); Value X_11928 = element(t11614, 1.0); Value Y_11929 = element(t11614, 2.0); Value R3_11930 = element(t11614, 3.0);
(void)({ const Value t11615 = TX(616); set(c2_11887, NM(25), t11615, SITE(7422)); t11615; });
(void)({ const Value t11616 = c2_11887; ({ const Value t11617[] = {({ const Value t11619 = f3_11927; Value t11618 = get(t11619, NM(221), SITE(7423)); if (!truthy(t11618)) { t11618 = ({ const Value t11620[] = {get(f3_11927, NM(217), SITE(7425))}; call(G.P7_949, undefined, t11620, uint32_t(1)); }); set(t11619, NM(221), t11618, SITE(7424)); } t11618; })}; invoke(t11616, NM(161), SITE(7426), t11617, uint32_t(1)); }); });
(void)({ const Value t11621 = c2_11887; invoke(t11621, NM(159), SITE(7427), nullptr, uint32_t(0)); });
(void)({ const Value t11622 = c2_11887; ({ const Value t11623[] = {X_11928, Y_11929, R3_11930, Value(0.0), Value(G.TAU18_947)}; invoke(t11622, NM(175), SITE(7428), t11623, uint32_t(5)); }); });
(void)({ const Value t11624 = TX(617); set(c2_11887, NM(25), t11624, SITE(7429)); t11624; });
(void)({ const Value t11625 = c2_11887; invoke(t11625, NM(161), SITE(7430), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11893, NM(787), SITE(7431)))) {
{
(void)({ const double t11626 = Jmax(0.075, (1.5 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11626), SITE(7432)); t11626; });
(void)({ const Value t11628 = ({ const Value t11627 = get(o_11892, NM(787), SITE(7433)); truthy(t11627) ? t11627 : get(o_11892, NM(48), SITE(7434)); }); set(c2_11887, NM(158), t11628, SITE(7435)); t11628; });
(void)({ const Value t11629 = c2_11887; ({ const Value t11630[] = {get(q2_11893, NM(787), SITE(7436))}; invoke(t11629, NM(163), SITE(7437), t11630, uint32_t(1)); }); });
}
}
if (truthy(see3_11902)) {
(void)({ const Value t11631[] = {c2_11887, see3_11902, m3_11891->v, o_11892}; call(G.eye_960, undefined, t11631, uint32_t(4)); });
}
if (truthy(get(q2_11893, NM(768), SITE(7438)))) {
{
(void)({ const double t11632 = Jmax(w_11894, 0.03); set(c2_11887, NM(162), Value(t11632), SITE(7439)); t11632; });
(void)({ const Value t11634 = ({ const Value t11633 = get(o_11892, NM(787), SITE(7440)); truthy(t11633) ? t11633 : get(o_11892, NM(48), SITE(7441)); }); set(c2_11887, NM(158), t11634, SITE(7442)); t11634; });
(void)({ const Value t11635 = c2_11887; ({ const Value t11636[] = {get(q2_11893, NM(768), SITE(7443))}; invoke(t11635, NM(163), SITE(7444), t11636, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11637 = get(q2_11893, NM(785), SITE(7445)); !truthy(t11637) ? t11637 : get(o_11892, NM(785), SITE(7446)); }))) {
{
(void)({ const Value t11638 = get(o_11892, NM(785), SITE(7447)); set(c2_11887, NM(25), t11638, SITE(7448)); t11638; });
(void)({ const Value t11639 = c2_11887; invoke(t11639, NM(159), SITE(7449), nullptr, uint32_t(0)); });
(void)({ const Value t11640 = c2_11887; ({ const Value t11641[] = {element(get(q2_11893, NM(785), SITE(7450)), 0.0), element(get(q2_11893, NM(785), SITE(7451)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11891->v)))), Value(0.0), Value(G.TAU18_947)}; invoke(t11640, NM(175), SITE(7452), t11641, uint32_t(5)); }); });
(void)({ const Value t11642 = c2_11887; invoke(t11642, NM(161), SITE(7453), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11892, NM(641), SITE(7454)))) {
{
const Value t11647 = listOf(({ const Value t11644 = q2_11893; Value t11643 = get(t11644, NM(844), SITE(7455)); if (!truthy(t11643)) { t11643 = ({ const Value t11645[] = {({ const Value t11646 = get(q2_11893, NM(845), SITE(7457)); truthy(t11646) ? t11646 : TX(2); })}; call(G.dome_952, undefined, t11645, uint32_t(1)); }); set(t11644, NM(844), t11643, SITE(7456)); } t11643; })); Value X_11931 = element(t11647, 0.0); Value Y_11932 = element(t11647, 1.0); Value R3_11933 = element(t11647, 2.0);
(void)({ const Value t11648 = c2_11887; invoke(t11648, NM(159), SITE(7458), nullptr, uint32_t(0)); });
(void)({ const Value t11649 = c2_11887; ({ const Value t11650[] = {X_11931, Y_11932, R3_11933, Value(0.0), Value(G.TAU18_947)}; invoke(t11649, NM(175), SITE(7459), t11650, uint32_t(5)); }); });
(void)({ const Value t11651 = TX(520); set(c2_11887, NM(25), t11651, SITE(7460)); t11651; });
(void)({ const Value t11652 = c2_11887; invoke(t11652, NM(161), SITE(7461), nullptr, uint32_t(0)); });
(void)({ const Value t11653 = TX(323); set(c2_11887, NM(158), t11653, SITE(7462)); t11653; });
(void)({ const double t11654 = Jmax(0.011, (0.8 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11654), SITE(7463)); t11654; });
(void)({ const Value t11655 = c2_11887; invoke(t11655, NM(163), SITE(7464), nullptr, uint32_t(0)); });
if (big3_11896) {
{
(void)({ const Value t11656 = c2_11887; invoke(t11656, NM(159), SITE(7465), nullptr, uint32_t(0)); });
(void)({ const Value t11657 = c2_11887; ({ const Value t11658[] = {X_11931, Y_11932, Value((num(R3_11933) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11657, NM(175), SITE(7466), t11658, uint32_t(5)); }); });
(void)({ const Value t11659 = TX(324); set(c2_11887, NM(158), t11659, SITE(7467)); t11659; });
(void)({ const double t11660 = Jmax(0.014, (0.9 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11660), SITE(7468)); t11660; });
(void)({ const Value t11661 = c2_11887; invoke(t11661, NM(163), SITE(7469), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11662 = c2_11887; invoke(t11662, NM(38), SITE(7470), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11892, NM(762), SITE(7471)))) {
(void)({ const Value t11663 = c2_11887; invoke(t11663, NM(38), SITE(7472), nullptr, uint32_t(0)); });
}
(void)({ const Value t11664 = c2_11887; invoke(t11664, NM(38), SITE(7473), nullptr, uint32_t(0)); });
return undefined;
}
Value w737(const Call& c) { (void)c;  return Value(f737(c[0], c[1], c[2], c[3], c[4], c[5])); }
// H6 30173
Value f808(Value X_12418, Value level2_12407, Value world_12409) { 
return ({ const Value t12782 = level2_12407; !t12782.none() ? t12782 : ({ const Value t12780 = world_12409; ({ const Value t12781[] = {X_12418}; invoke(t12780, NM(40), SITE(8192), t12781, uint32_t(1)); }); }); });
}
// function 30234
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12469 = c.fn->held_()[0]; const Value i_12460 = c.fn->held_()[1]; const Value K_12459 = c.fn->held_()[2]; const Value T4_12474 = c.fn->held_()[3]; const Value box10_12471 = c.fn->held_()[4]; const Value hush2_12463 = c.fn->held_()[5];  Value B12_12475 = c[0]; 
Value R3_12476 = ({ const Value t12888[] = {world_12469, i_12460}; call(G.roomOf_1064, undefined, t12888, uint32_t(2)); });
if (!truthy(R3_12476)) {
return undefined;
}
Value go4_12477 = Value(function(w822, "go4", 0, {K_12459, B12_12475, T4_12474, R3_12476, i_12460, box10_12471}, 2));
if (!truthy(hush2_12463)) {
{
(void)f822(K_12459, B12_12475, T4_12474, R3_12476, i_12460, box10_12471);
return undefined;
}
}
for (Walk t12889(get(R3_12476, NM(269), SITE(8257))); t12889.next();) { const Value t12890 = listOf(t12889.now()); Value x_12478 = element(t12890, 0.0); Value w_12479 = element(t12890, 2.0);
for (Walk t12891(listed({Value(0.2), Value(0.6)})); t12891.next();) { Value u_12480 = t12891.now();
(void)({ const Value t12892 = B12_12475; ({ const Value t12893[] = {add(x_12478, Value((num(w_12479) * num(u_12480)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t12894 = T4_12474; ({ const Value t12895[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t12894, NM(633), SITE(8258), t12895, uint32_t(1)); }); }), Value(false)}; invoke(t12892, NM(214), SITE(8259), t12893, uint32_t(6)); }); });
}
}
(void)({ const Value t12896[] = {go4_12477}; call(hush2_12463, undefined, t12896, uint32_t(1)); });
return undefined;
}
// function 30952
Value w864(const Call& c) { (void)c;   const Value x_12670 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value q2_12671 = c.fn->held_()[2]; const Value css12_12624 = c.fn->held_()[3]; const Value mixc16_12625 = c.fn->held_()[4]; const Value n3_12635 = c.fn->held_()[5]; const Value c2_12622 = c.fn->held_()[6]; const Value look7_12632 = c.fn->held_()[7]; const Value K_12620 = c.fn->held_()[8];  Value B12_12672 = c[0]; 
Value m3_12673 = get(B12_12672, NM(235), SITE(8574));
(void)({ const Value t13328 = B12_12672; ({ const Value t13329[] = {Value((num(x_12670) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t13330[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_12633, undefined, t13330, uint32_t(1)); })}; invoke(t13328, NM(214), SITE(8575), t13329, uint32_t(5)); }); });
(void)({ const Value t13331 = B12_12672; ({ const Value t13332[] = {listed({listed({listed({x_12670, Value(4.3)}), listed({add(x_12670, Value((truthy(q2_12671) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_12673)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t13331, NM(246), SITE(8576), t13332, uint32_t(4)); }); });
Value xl_12674 = add(x_12670, Value((truthy(q2_12671) ? 0.75 : (-0.75)))); Value X_12675 = ({ const Value t13333 = B12_12672; ({ const Value t13334[] = {xl_12674}; invoke(t13333, NM(83), SITE(8577), t13334, uint32_t(1)); }); }); Value Y_12676 = ({ const Value t13335 = B12_12672; ({ const Value t13336[] = {Value(4.42), xl_12674}; invoke(t13335, NM(241), SITE(8578), t13336, uint32_t(2)); }); });
(void)({ const Value t13340 = ({ const Value t13337[] = {({ const Value t13338[] = {({ const Value t13339[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_12633, undefined, t13339, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_12635}; call(mixc16_12625, undefined, t13338, uint32_t(3)); })}; call(css12_12624, undefined, t13337, uint32_t(1)); }); set(c2_12622, NM(25), t13340, SITE(8579)); t13340; });
(void)({ const Value t13341 = c2_12622; ({ const Value t13342[] = {Value((num(X_12675) - (0.24 * num(m3_12673)))), Y_12676, Value((0.48 * num(m3_12673))), Value((0.1 * num(m3_12673)))}; invoke(t13341, NM(44), SITE(8580), t13342, uint32_t(4)); }); });
if (less(n3_12635, Value(0.01), 1)) {
{
Value g_12677 = ({ const Value t13343 = c2_12622; ({ const Value t13344[] = {X_12675, Y_12676, Value(0.0), X_12675, Y_12676, Value((3.0 * num(m3_12673)))}; invoke(t13343, NM(42), SITE(8581), t13344, uint32_t(6)); }); });
(void)({ const Value t13345 = g_12677; ({ const Value t13346[] = {Value(0.0), ({ const Value t13347[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_12635)))}; call(css12_12624, undefined, t13347, uint32_t(2)); })}; invoke(t13345, NM(43), SITE(8582), t13346, uint32_t(2)); }); });
(void)({ const Value t13348 = g_12677; ({ const Value t13349[] = {Value(1.0), ({ const Value t13350[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12624, undefined, t13350, uint32_t(2)); })}; invoke(t13348, NM(43), SITE(8583), t13349, uint32_t(2)); }); });
(void)({ const Value t13351 = g_12677; set(c2_12622, NM(25), t13351, SITE(8584)); t13351; });
(void)({ const Value t13352 = c2_12622; ({ const Value t13353[] = {Value((num(X_12675) - (3.0 * num(m3_12673)))), Value((num(Y_12676) - (3.0 * num(m3_12673)))), Value((6.0 * num(m3_12673))), Value((6.0 * num(m3_12673)))}; invoke(t13352, NM(44), SITE(8585), t13353, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t13354 = q2_12671; !truthy(t13354) ? t13354 : get(look7_12632, NM(894), SITE(8586)); }))) {
(void)({ const Value t13355 = look7_12632; ({ const Value t13356[] = {K_12620, B12_12672, P14_12633, x_12670}; invoke(t13355, NM(894), SITE(8587), t13356, uint32_t(4)); }); });
} else {
if (truthy(q2_12671)) {
{
(void)({ const Value t13357 = B12_12672; ({ const Value t13358[] = {listed({listed({Value((num(x_12670) - 0.06)), Value(3.2)}), listed({Value((num(x_12670) - 0.62)), Value(3.44)}), listed({Value((num(x_12670) - 0.62)), Value(2.94)})}), ({ const Value t13359[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12633, undefined, t13359, uint32_t(1)); })}; invoke(t13357, NM(278), SITE(8588), t13358, uint32_t(2)); }); });
(void)({ const Value t13360 = B12_12672; ({ const Value t13361[] = {Value((num(x_12670) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t13362[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_12633, undefined, t13362, uint32_t(1)); })}; invoke(t13360, NM(214), SITE(8589), t13361, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 30995
Value w875(const Call& c) { (void)c;   const Value name_12694 = c.fn->held_()[0]; const Value X_12698 = c.fn->held_()[1]; const Value h4_12697 = c.fn->held_()[2]; const Value q2_12693 = c.fn->held_()[3]; const Value i_12621 = c.fn->held_()[4];  Value K2_12701 = c[0]; Value B12_12702 = c[1]; 
return f878(K2_12701, B12_12702, name_12694, X_12698, h4_12697, add(q2_12693, ({ const Value t13411 = get(i_12621, NM(106), SITE(8608)); truthy(t13411) ? t13411 : Value(0.0); })));
}
// house 31107
Value f883(Value K_12771, Value B12_12772, Value look7_12773, Value P14_12774, Value warm15_12775, Value i_12776) { Globals& G = *now_; 
const Value t13542 = K_12771; needObject(t13542); Value c2_12777 = get(t13542, NM(128), SITE(8708)); const Value t13543 = G.WC_1083; needObject(t13543); Value a2_12778 = get(t13543, NM(95), SITE(8709)); Value b_12779 = get(t13543, NM(96), SITE(8710)); double w_12780 = (num(b_12779) - num(a2_12778)); Value m3_12781 = get(B12_12772, NM(235), SITE(8711));
(void)({ const Value t13544 = B12_12772; ({ const Value t13545[] = {a2_12778, Value(0.0), Value(w_12780), Value(2.7), ({ const Value t13546[] = {get(look7_12773, NM(341), SITE(8712))}; call(P14_12774, undefined, t13546, uint32_t(1)); })}; invoke(t13544, NM(214), SITE(8713), t13545, uint32_t(5)); }); });
if (!equal(get(look7_12773, NM(56), SITE(8714)), TX(162))) {
(void)({ const Value t13547 = B12_12772; ({ const Value t13548[] = {a2_12778, Value(0.0), Value(w_12780), Value(0.5), ({ const Value t13549[] = {({ const Value t13550 = get(look7_12773, NM(341), SITE(8715)); ({ const Value t13551[] = {Value(function(w884, "", 1, {}, 2))}; invoke(t13550, NM(16), SITE(8716), t13551, uint32_t(1)); }); })}; call(P14_12774, undefined, t13549, uint32_t(1)); }), Value(false)}; invoke(t13547, NM(214), SITE(8717), t13548, uint32_t(6)); }); });
}
if (truthy(get(look7_12773, NM(891), SITE(8718)))) {
(void)({ const Value t13552 = B12_12772; ({ const Value t13553[] = {({ const Value t13554 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13555[] = {Value(function(w885, "", 1, {a2_12778, b_12779}, 2))}; invoke(t13554, NM(16), SITE(8719), t13555, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13552, NM(246), SITE(8720), t13553, uint32_t(3)); }); });
}
for (Walk t13556(listed({listed({Value((num(get(G.WC_1083, NM(861), SITE(8721))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1083, NM(861), SITE(8722)), Value(1.6)), Value(1.0)})})); t13556.next();) { const Value t13557 = listOf(t13556.now()); Value x_12784 = element(t13557, 0.0); Value who4_12785 = element(t13557, 1.0);
{
(void)({ const Value t13558 = B12_12772; ({ const Value t13559[] = {x_12784, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13560[] = {(truthy(who4_12785) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_12774, undefined, t13560, uint32_t(1)); })}; invoke(t13558, NM(214), SITE(8723), t13559, uint32_t(5)); }); });
(void)({ const Value t13561 = B12_12772; ({ const Value t13562[] = {add(x_12784, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13563 = K_12771; ({ const Value t13564[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13563, NM(233), SITE(8724), t13564, uint32_t(2)); }); })}; invoke(t13561, NM(231), SITE(8725), t13562, uint32_t(4)); }); });
(void)({ const Value t13565 = B12_12772; ({ const Value t13566[] = {(truthy(who4_12785) ? listed({listed({add(x_12784, Value(0.5)), Value(1.64)}), listed({add(x_12784, Value(0.34)), Value(1.3)}), listed({add(x_12784, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_12784, Value(0.38)), Value(1.62)}), listed({add(x_12784, Value(0.62)), Value(1.62)}), listed({add(x_12784, Value(0.57)), Value(1.3)}), listed({add(x_12784, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13565, NM(278), SITE(8726), t13566, uint32_t(3)); }); });
(void)({ const Value t13567 = B12_12772; ({ const Value t13568[] = {add(x_12784, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13569 = K_12771; ({ const Value t13570[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13569, NM(233), SITE(8727), t13570, uint32_t(2)); }); })}; invoke(t13567, NM(231), SITE(8728), t13568, uint32_t(4)); }); });
}
}
for (Walk t13571(listed({add(a2_12778, Value(0.3)), Value((num(b_12779) - 1.0))})); t13571.next();) { Value x_12786 = t13571.now();
{
(void)({ const Value t13572 = B12_12772; ({ const Value t13573[] = {x_12786, Value(1.85), Value(0.7), Value(0.42), call(warm15_12775, undefined, nullptr, uint32_t(0))}; invoke(t13572, NM(214), SITE(8729), t13573, uint32_t(5)); }); });
(void)({ const Value t13574 = B12_12772; ({ const Value t13575[] = {listed({listed({listed({add(x_12786, Value(0.35)), Value(1.85)}), listed({add(x_12786, Value(0.35)), Value(2.27)})})})}; invoke(t13574, NM(246), SITE(8730), t13575, uint32_t(1)); }); });
}
}
(void)({ const Value t13576[] = {B12_12772, look7_12773, P14_12774, a2_12778, b_12779, Value(2.7), Value(1.15)}; call(G.lid_1097, undefined, t13576, uint32_t(7)); });
(void)({ const Value t13577 = B12_12772; ({ const Value t13578[] = {Value((num(add(a2_12778, Value((w_12780 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13579 = K_12771; ({ const Value t13580[] = {({ const Value t13581[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_12774, undefined, t13581, uint32_t(1)); })}; invoke(t13579, NM(233), SITE(8731), t13580, uint32_t(1)); }); })}; invoke(t13577, NM(214), SITE(8732), t13578, uint32_t(5)); }); });
(void)({ const Value t13582 = B12_12772; ({ const Value t13583[] = {({ const Value t13589 = ({ Value t13585; t13585 = ({ const Value t13586 = get(get(get(K_12771, NM(119), SITE(8733)), NM(78), SITE(8734)), NM(869), SITE(8735)); if (t13586.none()) goto L13584; element(t13586, get(({ const Value t13587 = get(K_12771, NM(119), SITE(8736)); ({ const Value t13588[] = {get(i_12776, NM(77), SITE(8737))}; invoke(t13587, NM(87), SITE(8738), t13588, uint32_t(1)); }); }), NM(89), SITE(8739))); }); L13584: t13585; }); truthy(t13589) ? t13589 : get(look7_12773, NM(379), SITE(8740)); }), add(a2_12778, Value((w_12780 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13590 = K_12771; ({ const Value t13591[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13590, NM(233), SITE(8741), t13591, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13582, NM(37), SITE(8742), t13583, uint32_t(7)); }); });
(void)({ const Value t13592 = B12_12772; ({ const Value t13593[] = {add(b_12779, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13594[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12774, undefined, t13594, uint32_t(1)); })}; invoke(t13592, NM(214), SITE(8743), t13593, uint32_t(5)); }); });
(void)({ const Value t13595 = B12_12772; ({ const Value t13596[] = {listed({listed({listed({add(b_12779, Value(0.35)), Value(0.72)}), listed({add(b_12779, Value(0.35)), Value(0.94)}), listed({add(b_12779, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_12781)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13595, NM(246), SITE(8744), t13596, uint32_t(4)); }); });
if (less(get(get(K_12771, NM(171), SITE(8745)), NM(203), SITE(8746)), Value(0.01), 1)) {
{
Value X_12787 = ({ const Value t13597 = B12_12772; ({ const Value t13598[] = {add(get(G.WC_1083, NM(861), SITE(8747)), Value(0.8))}; invoke(t13597, NM(83), SITE(8748), t13598, uint32_t(1)); }); }); Value Y_12788 = ({ const Value t13599 = B12_12772; ({ const Value t13600[] = {Value(2.3), get(G.WC_1083, NM(861), SITE(8749))}; invoke(t13599, NM(241), SITE(8750), t13600, uint32_t(2)); }); }); Value g_12789 = ({ const Value t13601 = c2_12777; ({ const Value t13602[] = {X_12787, Y_12788, Value(0.0), X_12787, Y_12788, Value((3.4 * num(m3_12781)))}; invoke(t13601, NM(42), SITE(8751), t13602, uint32_t(6)); }); });
(void)({ const Value t13603 = g_12789; ({ const Value t13604[] = {Value(0.0), ({ const Value t13605 = K_12771; ({ const Value t13606[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_12771, NM(171), SITE(8752)), NM(203), SITE(8753)))))}; invoke(t13605, NM(233), SITE(8754), t13606, uint32_t(2)); }); })}; invoke(t13603, NM(43), SITE(8755), t13604, uint32_t(2)); }); });
(void)({ const Value t13607 = g_12789; ({ const Value t13608[] = {Value(1.0), ({ const Value t13609 = K_12771; ({ const Value t13610[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13609, NM(233), SITE(8756), t13610, uint32_t(2)); }); })}; invoke(t13607, NM(43), SITE(8757), t13608, uint32_t(2)); }); });
(void)({ const Value t13611 = g_12789; set(c2_12777, NM(25), t13611, SITE(8758)); t13611; });
(void)({ const Value t13612 = c2_12777; ({ const Value t13613[] = {Value((num(X_12787) - (3.4 * num(m3_12781)))), Value((num(Y_12788) - (3.4 * num(m3_12781)))), Value((6.8 * num(m3_12781))), Value((6.8 * num(m3_12781)))}; invoke(t13612, NM(44), SITE(8759), t13613, uint32_t(4)); }); });
}
}
return undefined;
}
Value w883(const Call& c) { (void)c;  return Value(f883(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 31627
static Sleeper g927(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12929 = c.fn->held_()[0]; const Value S37_12923 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14385 = a2_12929; ({ const Value t14386[] = {TX(955), ({ const Value t14387 = S37_12923; ({ const Value t14388[] = {Value(8.0), Value(14.0)}; invoke(t14387, NM(115), SITE(9144), t14388, uint32_t(2)); }); })}; invoke(t14385, NM(922), SITE(9145), t14386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14389 = a2_12929; ({ const Value t14390[] = {Value(1.0)}; invoke(t14389, NM(924), SITE(9146), t14390, uint32_t(1)); }); })});
co_return undefined;
}
Value w927(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g927(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31726
Value w954(const Call& c) { (void)c;   const Value c2_12963 = c.fn->held_()[0];   
return ({ const Value t14611 = c2_12963; ({ const Value t14612[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14611, NM(304), SITE(9288), t14612, uint32_t(1)); }); });
}
// function 32126
Value w1017(const Call& c) { (void)c;     Value a2_13104 = c[0]; 
return ({ const Value t15450 = a2_13104; ({ const Value t15451[] = {TX(791), Value(2.0)}; invoke(t15450, NM(922), SITE(9877), t15451, uint32_t(2)); }); });
}
// function 33468
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13495 = c[0]; 
Value l_13496 = Value(array());
{ double i_13500 = 0.0;
for (; (i_13500 < 5.0); (i_13500 = (i_13500 + 1.0))) {
(void)({ const Value t18400 = l_13496; ({ const Value t18401[] = {({ const Value t18402 = S37_13495; ({ const Value t18403[] = {TX(1149), null, made(SHAPE(185), {Value(({ double t18404 = (num(element(get(S37_13495, NM(322), SITE(11864)), 0.0)) - 1.0); (t18404 - (i_13500 * 1.3)); })), Value(({ double t18405 = (num(get(S37_13495, NM(108), SITE(11865))) - 0.3); (t18405 + (i_13500 * 0.12)); })), ({ const Value t18406 = S37_13495; ({ const Value t18407[] = {Value(0.75), Value(1.1)}; invoke(t18406, NM(115), SITE(11866), t18407, uint32_t(2)); }); })})}; invoke(t18402, NM(921), SITE(11867), t18403, uint32_t(3)); }); })}; invoke(t18400, NM(2), SITE(11868), t18401, uint32_t(1)); }); });
} }
(void)({ const Value t18408 = S37_13495; ({ const Value t18409[] = {TX(1149), Value((-8.0)), element(l_13496, 0.0)}; invoke(t18408, NM(902), SITE(11869), t18409, uint32_t(3)); }); });
Value a2_13497 = ({ const Value t18410 = S37_13495; ({ const Value t18411[] = {TX(684), TX(9)}; invoke(t18410, NM(920), SITE(11870), t18411, uint32_t(2)); }); });
(void)({ const Value t18412 = TX(51); set(a2_13497, NM(57), t18412, SITE(11871)); t18412; });
(void)({ const Value t18414 = ({ const Value t18413 = TX(919); set(a2_13497, NM(113), t18413, SITE(11872)); t18413; }); set(a2_13497, NM(458), t18414, SITE(11873)); t18414; });
(void)({ const Value t18415 = S37_13495; ({ const Value t18416[] = {({ const Value t18417 = a2_13497; ({ const Value t18418[] = {add(get(S37_13495, NM(7), SITE(11874)), Value(2.0)), get(S37_13495, NM(108), SITE(11875)), made(SHAPE(204), {Value(true)})}; invoke(t18417, NM(918), SITE(11876), t18418, uint32_t(3)); }); })}; invoke(t18415, NM(317), SITE(11877), t18416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18419 = S37_13495; ({ Arr* t18420 = array(1); spread(t18420, ({ const Value t18421 = l_13496; ({ const Value t18422[] = {Value(function(w1191, "", 2, {S37_13495}, 2))}; invoke(t18421, NM(16), SITE(11878), t18422, uint32_t(1)); }); })); const Value t18420r = invoke(t18419, NM(270), SITE(11879), t18420->a, uint32_t(t18420->n)); keep(t18420); t18420r; }); })});
(void)({ const Value t18423 = S37_13495; ({ const Value t18424[] = {TX(986), Value((-10.0)), a2_13497}; invoke(t18423, NM(902), SITE(11880), t18424, uint32_t(3)); }); });
Value f3_13498 = ({ const Value t18425 = S37_13495; ({ const Value t18426[] = {TX(928), Value((num(get(a2_13497, NM(7), SITE(11881))) - 0.3)), Value((num(get(S37_13495, NM(108), SITE(11882))) - 0.1))}; invoke(t18425, NM(927), SITE(11883), t18426, uint32_t(3)); }); });
(void)({ const Value t18427 = ({ 0.0; undefined; }); set(a2_13497, NM(57), t18427, SITE(11884)); t18427; });
(void)({ const double t18428 = 0.0; set(a2_13497, NM(458), Value(t18428), SITE(11885)); t18428; });
(void)({ const Value t18429 = S37_13495; ({ const Value t18430[] = {({ const Value t18431 = a2_13497; ({ const Value t18432[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18431, NM(924), SITE(11886), t18432, uint32_t(2)); }); })}; invoke(t18429, NM(317), SITE(11887), t18430, uint32_t(1)); }); });
{ double r_13503 = 0.0;
for (; (r_13503 < 4.0); (r_13503 = (r_13503 + 1.0))) {
{
(void)(co_await Each{({ const Value t18434 = S37_13495; ({ Arr* t18435 = array(1); spread(t18435, ({ const Value t18436 = l_13496; ({ const Value t18437[] = {Value(function(w1192, "", 1, {f3_13498, S37_13495}, 2))}; invoke(t18436, NM(16), SITE(11888), t18437, uint32_t(1)); }); })); const Value t18435r = invoke(t18434, NM(270), SITE(11889), t18435->a, uint32_t(t18435->n)); keep(t18435); t18435r; }); })});
if (truthy(({ const Value t18438 = S37_13495; ({ const Value t18439[] = {Value(0.6)}; invoke(t18438, NM(221), SITE(11890), t18439, uint32_t(1)); }); }))) {
(void)({ const Value t18440 = S37_13495; ({ const Value t18441[] = {TX(1149), Value((-10.0)), ({ const Value t18442 = S37_13495; ({ const Value t18443[] = {l_13496}; invoke(t18442, NM(919), SITE(11891), t18443, uint32_t(1)); }); })}; invoke(t18440, NM(902), SITE(11892), t18441, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18446 = get(S37_13495, NM(846), SITE(11893)); !truthy(t18446) ? t18446 : ({ const Value t18444 = S37_13495; ({ const Value t18445[] = {Value(0.7)}; invoke(t18444, NM(221), SITE(11894), t18445, uint32_t(1)); }); }); }))) {
{
Value b_13505 = element(l_13496, 0.0);
(void)({ const Value t18447 = TX(1149); set(b_13505, NM(946), t18447, SITE(11895)); t18447; });
(void)(co_await Each{({ const Value t18448 = b_13505; ({ const Value t18449[] = {Value((num(get(get(S37_13495, NM(846), SITE(11896)), NM(7), SITE(11897))) - 1.0)), get(G.Z_1125, NM(197), SITE(11898)), made(SHAPE(181), {Value(2.0)})}; invoke(t18448, NM(918), SITE(11899), t18449, uint32_t(3)); }); })});
(void)({ const Value t18450 = TX(1150); set(b_13505, NM(946), t18450, SITE(11900)); t18450; });
(void)({ const double t18451 = (num(get(get(S37_13495, NM(846), SITE(11901)), NM(108), SITE(11902))) - 0.05); set(b_13505, NM(108), Value(t18451), SITE(11903)); t18451; });
(void)({ const double t18452 = (num(get(get(S37_13495, NM(846), SITE(11904)), NM(7), SITE(11905))) - 0.2); set(b_13505, NM(7), Value(t18452), SITE(11906)); t18452; });
(void)({ const double t18453 = 1.2; set(b_13505, NM(635), Value(t18453), SITE(11907)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_13495; ({ const Value t18455[] = {Value(function(w1194, "", 0, {S37_13495}, 2)), Value(16.0)}; invoke(t18454, NM(935), SITE(11908), t18455, uint32_t(2)); }); })});
(void)({ const Value t18456 = S37_13495; ({ const Value t18457[] = {TX(1149), Value((-6.0)), b_13505}; invoke(t18456, NM(902), SITE(11909), t18457, uint32_t(3)); }); });
(void)({ const double t18458 = 0.0; set(b_13505, NM(635), Value(t18458), SITE(11910)); t18458; });
(void)({ const Value t18459 = get(G.Z_1125, NM(197), SITE(11911)); set(b_13505, NM(108), t18459, SITE(11912)); t18459; });
}
}
(void)({ const bool t18460 = true; set(f3_13498, NM(928), Value(t18460), SITE(11913)); t18460; });
Value m3_13499 = ({ const Value t18461 = S37_13495; ({ const Value t18462[] = {TX(907), TX(9)}; invoke(t18461, NM(920), SITE(11914), t18462, uint32_t(2)); }); });
(void)({ const Value t18463 = TX(626); set(m3_13499, NM(57), t18463, SITE(11915)); t18463; });
(void)(co_await Each{({ const Value t18464 = m3_13499; ({ const Value t18465[] = {add(get(S37_13495, NM(7), SITE(11916)), Value(2.6)), get(S37_13495, NM(108), SITE(11917)), made(SHAPE(191), {Value(true)})}; invoke(t18464, NM(918), SITE(11918), t18465, uint32_t(3)); }); })});
(void)({ const Value t18466 = S37_13495; ({ const Value t18467[] = {TX(1053), Value((-8.0)), m3_13499}; invoke(t18466, NM(902), SITE(11919), t18467, uint32_t(3)); }); });
(void)({ const Value t18468 = l_13496; ({ const Value t18469[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18468, NM(21), SITE(11920), t18469, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18470 = S37_13495; ({ Arr* t18471 = array(2); t18471->push(({ const Value t18472 = m3_13499; ({ const Value t18473[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18472, NM(922), SITE(11921), t18473, uint32_t(3)); }); })); spread(t18471, ({ const Value t18474 = l_13496; ({ const Value t18475[] = {Value(function(w1196, "", 1, {S37_13495}, 2))}; invoke(t18474, NM(16), SITE(11922), t18475, uint32_t(1)); }); })); const Value t18471r = invoke(t18470, NM(270), SITE(11923), t18471->a, uint32_t(t18471->n)); keep(t18471); t18471r; }); })});
(void)(co_await Each{({ const Value t18476 = m3_13499; ({ const Value t18477[] = {TX(762), Value(3.0)}; invoke(t18476, NM(922), SITE(11924), t18477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18478 = m3_13499; ({ const Value t18479[] = {Value(1.0)}; invoke(t18478, NM(924), SITE(11925), t18479, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33522
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13512 = c.fn->held_()[0]; const Value S37_13508 = c.fn->held_()[1]; const Value i_13513 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18542 = a2_13512; ({ const Value t18543[] = {({ Value t18544 = add(get(S37_13508, NM(7), SITE(11976)), Value(4.0)); add(t18544, Value((num(i_13513) * 0.8))); }), get(G.Z_1125, NM(111), SITE(11977))}; invoke(t18542, NM(918), SITE(11978), t18543, uint32_t(2)); }); })});
(void)({ const double t18545 = (-1.0); set(a2_13512, NM(114), Value(t18545), SITE(11979)); t18545; });
(void)(co_await Each{({ const Value t18546 = a2_13512; ({ const Value t18547[] = {({ const Value t18548 = S37_13508; ({ const Value t18549[] = {TX(620), TX(926), TX(470)}; invoke(t18548, NM(919), SITE(11980), t18549, uint32_t(3)); }); }), Value(12.0), made(SHAPE(104), {(truthy(({ const Value t18550 = S37_13508; ({ const Value t18551[] = {Value(0.5)}; invoke(t18550, NM(221), SITE(11981), t18551, uint32_t(1)); }); })) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t18546, NM(922), SITE(11982), t18547, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33807
Value w1239(const Call& c) { (void)c;     Value a2_13585 = c[0]; 
return ({ const Value t19126 = a2_13585; ({ const Value t19127[] = {TX(180), Value(3.0)}; invoke(t19126, NM(922), SITE(12392), t19127, uint32_t(2)); }); });
}
// each 33960
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13617 = c[0]; Value l_13618 = c[1]; Value T4_13619 = c[2]; 
if (truthy(get(S37_13617, NM(966), SITE(12479)))) {
co_return undefined;
}
(void)({ const bool t19314 = true; set(S37_13617, NM(966), Value(t19314), SITE(12480)); t19314; });
Value k_13620 = (equal(get(get(S37_13617, NM(939), SITE(12485)), NM(78), SITE(12486)), TX(33)) ? TX(563) : (equal(get(get(S37_13617, NM(939), SITE(12483)), NM(78), SITE(12484)), TX(53)) ? TX(871) : (equal(get(get(S37_13617, NM(939), SITE(12481)), NM(78), SITE(12482)), TX(70)) ? TX(1028) : TX(997)))); Value b_13621 = ({ const Value t19315 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19316[] = {Value(function(w1250, "", 1, {S37_13617, k_13620, T4_13619}, 2))}; invoke(t19315, NM(16), SITE(12487), t19316, uint32_t(1)); }); });
(void)({ const Value t19317 = b_13621; ({ const Value t19318[] = {Value(function(w1251, "", 2, {S37_13617, k_13620, T4_13619}, 2))}; invoke(t19317, NM(21), SITE(12488), t19318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19319 = element(l_13618, 0.0); ({ const Value t19320[] = {TX(935), Value(1.6), made(SHAPE(104), {TX(676)})}; invoke(t19319, NM(922), SITE(12489), t19320, uint32_t(3)); }); })});
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34893
Value w1364(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13952 = c.fn->held_()[0];  Value a2_13954 = c[0]; Value i_13955 = c[1]; 
return ({ const Value t21423 = a2_13954; ({ const Value t21424[] = {Value(({ double t21425 = (num(get(S37_13952, NM(7), SITE(13828))) - 1.5); (t21425 + (num(i_13955) * 1.5)); })), get(S37_13952, NM(108), SITE(13829)), G.slow2_1119}; invoke(t21423, NM(918), SITE(13830), t21424, uint32_t(3)); }); });
}
// function 36727
Value w1461(const Call& c) { (void)c;     Value a2_14249 = c[0]; 
return ({ const Value t23165 = a2_14249; ({ const Value t23166[] = {Value(0.0)}; invoke(t23165, NM(924), SITE(14977), t23166, uint32_t(1)); }); });
}
// hit2 36883
Value f1477(Value X_14340, Value Z6_14341, Value L3_14328, Value a2_14329, Value sit2_14332, Value w_14333, Value d_14334) { Globals& G = *now_; 
Value h4_14342 = ({ const Value t23312[] = {L3_14328, a2_14329, X_14340, Z6_14341, made(SHAPE(278), {Value(true)})}; call(G.touch_6086, undefined, t23312, uint32_t(5)); });
return (truthy(h4_14342) ? (truthy(({ const Value t23313 = sit2_14332; !truthy(t23313) ? t23313 : Value((equal(get(h4_14342, NM(64), SITE(15091)), TX(1332)) || equal(get(h4_14342, NM(64), SITE(15092)), TX(663)))); })) ? null : h4_14342) : (truthy(({ const Value t23314[] = {L3_14328, X_14340, Z6_14341, Value((num(w_14333) * 0.8)), Value((num(d_14334) * 0.5))}; call(G.deepIn_1156, undefined, t23314, uint32_t(5)); })) ? made(SHAPE(49), {TX(1338)}) : null));
}
// function 51940
Value w1773(const Call& c) { (void)c;     Value p2_17055 = c[0]; 
(void)({ const Value t29413 = p2_17055; ({ const Value t29414[] = {Value(0.0), Value(0.0), Value(0.06), TX(1657)}; invoke(t29413, NM(112), SITE(19201), t29414, uint32_t(4)); }); });
(void)({ const Value t29415 = p2_17055; ({ const Value t29416[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1661)}; invoke(t29415, NM(221), SITE(19202), t29416, uint32_t(2)); }); });
{ double e_17056 = 0.0;
for (; (e_17056 < 4.0); (e_17056 = (e_17056 + 1.0))) {
(void)({ const Value t29418 = p2_17055; ({ const Value t29419[] = {listed({listed({Value(((-0.01) + (e_17056 * 0.014))), Value(0.02)}), listed({Value((e_17056 * 0.014)), Value(0.1)})}), TX(1678), Value(0.004)}; invoke(t29418, NM(183), SITE(19203), t29419, uint32_t(3)); }); });
} }
return undefined;
}
// function 56152
Value w2022(const Call& c) { (void)c;   const Value world_18569 = c.fn->held_()[0]; const Value x12_19239 = c.fn->held_()[1]; const double yj_19242 = num(c.fn->held_()[2]); const double m3_19224 = num(c.fn->held_()[3]); Box* i_19228 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_19217 = num(c.fn->held_()[5]); const Value z_19218 = c.fn->held_()[6]; const double X_19229 = num(c.fn->held_()[7]); const bool awake_19237 = truthy(c.fn->held_()[8]); const double on13_19236 = num(c.fn->held_()[9]); const Value r_19230 = c.fn->held_()[10]; const double p_19231 = num(c.fn->held_()[11]);  Value K_19249 = c[0]; 
return ({ const Value t34441 = get(world_18569, NM(78), SITE(22180)); ({ const Value t34442[] = {K_19249, x12_19239, Value((yj_19242 + 1.5)), Value(m3_19224), made(SHAPE(385), {i_19228->v, Value(n3_19217), z_19218, Value(X_19229), Value((awake_19237 ? on13_19236 : 0.0)), Value(less(r_19230, Value((p_19231 * 0.5)), 0))})}; invoke(t34441, NM(1413), SITE(22181), t34442, uint32_t(5)); }); });
}
// sunk 57152
bool f2079(double X_19724, Value z_19725, Value world_18569, Box* land_18585) { Globals& G = *now_; 
Value e_19726 = get(G.CAM_1690, NM(805), SITE(23010));
return ({ double t35856 = ({ Value t35853 = add(({ const Value t35851 = world_18569; ({ const Value t35852[] = {Value(X_19724)}; invoke(t35851, NM(40), SITE(23011), t35852, uint32_t(1)); }); }), e_19726); (num(t35853) - ((num(e_19726) * num(add(z_19725, Value(1.0)))) / 52.0)); }); less(Value(t35856), add(({ const Value t35854 = land_18585->v; ({ const Value t35855[] = {Value(X_19724), z_19725}; invoke(t35854, NM(53), SITE(23012), t35855, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// kit5 55022
Value f2238(Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* c2_18567, Value box10_18568, Box* right_18602, Value world_18569, Box* land_18585, Box* s2_18590, Box* v_18577, Box* vel_18576, Box* f3_18588, Box* k_18587, Box* dz_18580, Box* PX_18603, Box* PY_18604, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
return ({ Value t38549 = kit__18673->v; if (!truthy(t38549)) { t38549 = made(SHAPE(407), {Value(!!truthy(get(st4_18570, NM(1342), SITE(24592)))), keep4_18677->v, big3_18670->v, turn5_18584->v, sunX_18609->v, view10_18605->v, along3_18778->v, inTunnel_18683->v, Value(G.STEP7_1694), c2_18567->v, box10_18568, right_18602->v, world_18569, land_18585->v, st4_18570, s2_18590->v, v_18577->v, vel_18576->v, f3_18588->v, k_18587->v, dz_18580->v, PX_18603->v, PY_18604->v, H0_18597->v, yh_18600->v, bot_18601->v, X02_18701->v, X12_18702->v, L3_18624->v, line8_18662->v, pale2_18661->v, white2_18618->v, here3_18595->v, here__18622->v, time_18582->v, sky2_18606->v, lamps3_18637->v, lampK_18634->v, Value(true), glare_18641->v, thick_18643->v, win3_18646->v, hour_18642->v, dew_18669->v, doy_18613->v, sunEl_18607->v, bare6_18615->v, autumn2_18614->v, snow2_18616->v, ra_18619->v, rb_18620->v, rt_18621->v, RG_18581->v, now4_18648->v, own8_18575->v, len2_18586->v, water5_18682->v, seaNow_18691->v, FARS2_18696->v, motor_18697->v, G.css2_1625, G.mixc2_1626, G.hex3_1624, G.F_31, tone3_18666->v, across2_18737->v, airy2_18664->v, frost_18656->v, dry6_18657->v, ground5_18659->v, rock3_18660->v, smear_18667->v, ({ const Value t38550[] = {line8_18662->v, Value(0.7)}; call(G.css2_1625, undefined, t38550, uint32_t(2)); }), ride5_18815->v, veh_18817->v, folk3_18771->v, lives_18767->v, herd_18775->v, animal_18773->v, stroll2_18772->v, looks_18770->v, dust2_18776->v, blinkOn_18777->v, headlamp_18819->v, near13_18709->v, clearOf_18716->v, world_18569, G.hash_224, G.noise_225, G.clamp4_220, G.mix3_221, G.ease_223, G.SHAPES2_1729, G.poly_1739, G.bird_6022, G.beast_6020, G.person_6021, G.sketch_6001, G.WARM8_1698, G.WHITE8_1699, G.LAMP2_1701, G.RED7_1700, G.BLACK7_1702}); kit__18673->v = t38549; } t38549; });
}
// function 55508
Value w2262(const Call& c) { (void)c;   Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20872 = c[0]; 
return Value(((equal(get(i_20872, NM(56), SITE(24710)), TX(56)) && less(get(i_20872, NM(77), SITE(24711)), X12_18702->v, 0)) && less(get(i_20872, NM(75), SITE(24712)), X02_18701->v, 1)));
}
// inCut 55517
bool f2269(double X_20883, Value cuts2_18717) { 
for (Walk t38780(cuts2_18717); t38780.next();) { Value q2_20884 = t38780.now();
if (((X_20883 > (num(get(q2_20884, NM(95), SITE(24737))) - 4.0)) && less(Value(X_20883), add(get(q2_20884, NM(96), SITE(24738)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 55699
Value w2295(const Call& c) { (void)c;   const Value R3_20940 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20937 = num(c.fn->held_()[4]); const double u2_20974 = num(c.fn->held_()[5]); const double q2_20975 = num(c.fn->held_()[6]);  Value k2_20989 = c[0]; Value way3_20990 = c[1]; 
return (truthy(f2290(k2_20989, R3_20940, land_18585, n3_20934, f3_18588, i0_20937)) ? Value(1.0) : f2293(k2_20989, way3_20990, u2_20974, q2_20975));
}
// full 60801
Value f2384(double X_21499, Value items_21471) { 
return ({ const Value t39766 = items_21471; ({ const Value t39767[] = {Value(function(w2385, "", 1, {Value(X_21499)}, 2))}; invoke(t39766, NM(55), SITE(25476), t39767, uint32_t(1)); }); });
}
// over7 62481
Value f2411(Value K_21700, Value n3_21701, Value z_21702, Value i0_21703, Value N8_21704, Value x02_21705, Value dx_21706, Value SP_21707, Value Y_21708) { Globals& G = *now_; 
Value A3_21709 = ({ Value t40146 = get(K_21700, NM(372), SITE(25711)); element(t40146, get(K_21700, NM(373), SITE(25712))); }); Value B12_21710 = ({ Value t40147 = get(K_21700, NM(372), SITE(25713)); element(t40147, get(K_21700, NM(375), SITE(25714))); }); const Value t40148 = K_21700; needObject(t40148); Value c2_21711 = get(t40148, NM(128), SITE(25715)); Value css12_21712 = get(t40148, NM(233), SITE(25716)); Value mixc16_21713 = get(t40148, NM(234), SITE(25717)); Value L3_21714 = get(t40148, NM(171), SITE(25718));
Value steep2_21715 = (less(z_21702, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t40152 = less(z_21702, Value(90.0), 1); !t40152 ? Value(t40152) : ({ const Value t40151 = get(A3_21709, NM(1378), SITE(25722)); truthy(t40151) ? t40151 : get(B12_21710, NM(1378), SITE(25723)); }); })) ? ({ const Value t40149 = get(K_21700, NM(119), SITE(25719)); ({ const Value t40150[] = {get(K_21700, NM(77), SITE(25720)), Value(function(w2412, "", 1, {}, 2))}; invoke(t40149, NM(302), SITE(25721), t40150, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_21702, Value(800.0), 1)) {
(void)f2413(Value(function(w2414, "", 0, {K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, SP_21707, Y_21708}, 2)), steep2_21715, c2_21711);
}
if (truthy(({ const Value t40154 = element(G.ROW3_1917, z_21702); !truthy(t40154) ? t40154 : ({ const Value t40153 = get(A3_21709, NM(1514), SITE(25724)); truthy(t40153) ? t40153 : get(B12_21710, NM(1514), SITE(25725)); }); }))) {
(void)f2405(K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707, Y_21708);
}
if (truthy(({ const bool t40156 = equal(z_21702, Value(1800.0)); !t40156 ? Value(t40156) : ({ const Value t40155 = get(A3_21709, NM(338), SITE(25726)); truthy(t40155) ? t40155 : get(B12_21710, NM(338), SITE(25727)); }); }))) {
{
(void)({ const Value t40157 = c2_21711; invoke(t40157, NM(159), SITE(25728), nullptr, uint32_t(0)); });
bool any2_21720 = false;
double G16_21721 = 9000.0; Value sd_21722 = get(get(K_21700, NM(119), SITE(25729)), NM(106), SITE(25730));
{ double i_21723 = (std::floor(((num(i0_21703) * num(dx_21706)) / G16_21721)) - 1.0);
for (; ({ double t40159 = i_21723; (t40159 <= std::ceil(((num(add(i0_21703, N8_21704)) * num(dx_21706)) / G16_21721))); }); (i_21723 = (i_21723 + 1.0))) {
{
double X_21724 = ((i_21723 + 0.5) * G16_21721);
if ((less(({ const Value t40160[] = {sd_21722, Value(1801.0), Value(i_21723)}; call(G.hash_224, undefined, t40160, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t40161 = get(K_21700, NM(119), SITE(25731)); ({ const Value t40162[] = {Value(X_21724), Value(function(w2415, "", 1, {}, 2))}; invoke(t40161, NM(302), SITE(25732), t40162, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_21725 = (2600.0 + (1800.0 * num(({ const Value t40163[] = {sd_21722, Value(1802.0), Value(i_21723)}; call(G.hash_224, undefined, t40163, uint32_t(3)); })))); Value xa_21726 = ({ const Value t40164 = K_21700; ({ const Value t40165[] = {Value((X_21724 - (w_21725 / 2.0))), z_21702}; invoke(t40164, NM(296), SITE(25733), t40165, uint32_t(2)); }); }); Value xb_21727 = ({ const Value t40166 = K_21700; ({ const Value t40167[] = {Value((X_21724 + (w_21725 / 2.0))), z_21702}; invoke(t40166, NM(296), SITE(25734), t40167, uint32_t(2)); }); });
if ((less(xb_21727, get(get(K_21700, NM(82), SITE(25735)), NM(7), SITE(25736)), 0) || less(xa_21726, get(K_21700, NM(300), SITE(25737)), 1))) {
continue;
}

{ double e_21731 = 0.0;
for (; (e_21731 <= 16.0); (e_21731 = (e_21731 + 1.0))) {
{
Value x_21732 = ({ const Value t40169[] = {xa_21726, xb_21727, Value((e_21731 / 16.0))}; call(G.mix3_221, undefined, t40169, uint32_t(3)); });
(void)({ const Value t40170 = c2_21711; const Value t40171 = element(t40170, (truthy(e_21731) ? TX(102) : TX(103))); ({ const Value t40172[] = {x_21732, Value((({ Value t40173 = f2416(x_21732, Y_21708, x02_21705, SP_21707, N8_21704); Jmax(num(t40173), num(add(get(K_21700, NM(612), SITE(25738)), Value(1.0)))); }) + 1.2))}; call(t40171, t40170, t40172, uint32_t(2)); }); });
}
} }
(void)({ const Value t40174 = c2_21711; ({ const Value t40175[] = {Value((num(xb_21727) - 14.0)), add(get(K_21700, NM(612), SITE(25739)), Value(9.0))}; invoke(t40174, NM(165), SITE(25740), t40175, uint32_t(2)); }); });
(void)({ const Value t40176 = c2_21711; ({ const Value t40177[] = {add(xa_21726, Value(22.0)), add(get(K_21700, NM(612), SITE(25741)), Value(9.0))}; invoke(t40176, NM(165), SITE(25742), t40177, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_21711; invoke(t40178, NM(164), SITE(25743), nullptr, uint32_t(0)); });
(void)(any2_21720 = true);
}
} }
if (any2_21720) {
{
(void)({ const Value t40184 = ({ const Value t40179[] = {({ const Value t40180[] = {get(L3_21714, NM(78), SITE(25744)), ({ const Value t40181 = L3_21714; ({ const Value t40182[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t40181, NM(267), SITE(25745), t40182, uint32_t(1)); }); }), Value(({ double t40183 = (0.3 + (0.12 * num(get(L3_21714, NM(325), SITE(25746))))); (t40183 + (0.62 * num(get(L3_21714, NM(263), SITE(25747))))); }))}; call(mixc16_21713, undefined, t40180, uint32_t(3)); }), Value(0.82)}; call(css12_21712, undefined, t40179, uint32_t(2)); }); set(c2_21711, NM(25), t40184, SITE(25748)); t40184; });
(void)({ const Value t40185 = c2_21711; invoke(t40185, NM(161), SITE(25749), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t40187 = equal(z_21702, Value(260.0)); !t40187 ? Value(t40187) : ({ const Value t40186 = get(A3_21709, NM(1067), SITE(25750)); truthy(t40186) ? t40186 : get(B12_21710, NM(1067), SITE(25751)); }); }))) {
{
double m3_21733 = ({ Value t40188 = get(K_21700, NM(181), SITE(25752)); (num(t40188) / num(add(z_21702, get(K_21700, NM(285), SITE(25753))))); });
(void)({ const Value t40189 = c2_21711; invoke(t40189, NM(159), SITE(25754), nullptr, uint32_t(0)); });
Box* pen__21735 = box(Value(false));

(void)f2419((-0.6), pen__21735, N8_21704, i0_21703, dx_21706, c2_21711, x02_21705, SP_21707, Y_21708, m3_21733, K_21700);
(void)({ const Value t40195 = ({ const Value t40190[] = {({ const Value t40191 = K_21700; ({ const Value t40192[] = {z_21702, ({ const Value t40193 = L3_21714; ({ const Value t40194[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t40193, NM(267), SITE(25755), t40194, uint32_t(1)); }); })}; invoke(t40191, NM(284), SITE(25756), t40192, uint32_t(2)); }); }), Value(0.9)}; call(css12_21712, undefined, t40190, uint32_t(2)); }); set(c2_21711, NM(158), t40195, SITE(25757)); t40195; });
(void)({ const double t40196 = Jmax(1.6, (1.7 * m3_21733)); set(c2_21711, NM(162), Value(t40196), SITE(25758)); t40196; });
(void)({ const Value t40197 = c2_21711; invoke(t40197, NM(163), SITE(25759), nullptr, uint32_t(0)); });
(void)({ const Value t40198 = c2_21711; invoke(t40198, NM(159), SITE(25760), nullptr, uint32_t(0)); });
(void)f2419(0.45, pen__21735, N8_21704, i0_21703, dx_21706, c2_21711, x02_21705, SP_21707, Y_21708, m3_21733, K_21700);
(void)({ const Value t40201 = ({ const Value t40199[] = {({ const Value t40200[] = {get(K_21700, NM(48), SITE(25761)), get(L3_21714, NM(274), SITE(25762)), Value(0.3)}; call(mixc16_21713, undefined, t40200, uint32_t(3)); }), Value(0.7)}; call(css12_21712, undefined, t40199, uint32_t(2)); }); set(c2_21711, NM(158), t40201, SITE(25763)); t40201; });
(void)({ const double t40202 = 0.8; set(c2_21711, NM(162), Value(t40202), SITE(25764)); t40202; });
(void)({ const Value t40203 = c2_21711; invoke(t40203, NM(163), SITE(25765), nullptr, uint32_t(0)); });
(void)({ const Value t40204 = c2_21711; invoke(t40204, NM(159), SITE(25766), nullptr, uint32_t(0)); });
{ double i_21741 = std::floor(((num(i0_21703) * num(dx_21706)) / 48.0));
for (; ({ double t40206 = i_21741; (t40206 < ((num(add(i0_21703, N8_21704)) * num(dx_21706)) / 48.0)); }); (i_21741 = (i_21741 + 1.0))) {
{
double X_21742 = (i_21741 * 48.0);
if (!f2417(X_21742, K_21700)) {
continue;
}
Value x_21743 = ({ const Value t40207 = K_21700; ({ const Value t40208[] = {Value(X_21742), z_21702}; invoke(t40207, NM(296), SITE(25767), t40208, uint32_t(2)); }); }); Value y_21744 = element(Y_21708, ({ const Value t40209[] = {Value(Jround(((num(x_21743) - num(x02_21705)) / num(SP_21707)))), Value(0.0), Value((num(N8_21704) - 1.0))}; call(G.clamp4_220, undefined, t40209, uint32_t(3)); }));
(void)({ const Value t40210 = c2_21711; ({ const Value t40211[] = {x_21743, y_21744}; invoke(t40210, NM(166), SITE(25768), t40211, uint32_t(2)); }); });
(void)({ const Value t40212 = c2_21711; ({ const Value t40213[] = {x_21743, Value((num(y_21744) - (6.4 * m3_21733)))}; invoke(t40212, NM(165), SITE(25769), t40213, uint32_t(2)); }); });
(void)({ const Value t40214 = c2_21711; ({ const Value t40215[] = {Value((num(x_21743) - (1.2 * m3_21733))), Value((num(y_21744) - (5.9 * m3_21733)))}; invoke(t40214, NM(166), SITE(25770), t40215, uint32_t(2)); }); });
(void)({ const Value t40216 = c2_21711; ({ const Value t40217[] = {add(x_21743, Value((1.2 * m3_21733))), Value((num(y_21744) - (5.9 * m3_21733)))}; invoke(t40216, NM(165), SITE(25771), t40217, uint32_t(2)); }); });
}
} }
(void)({ const Value t40220 = ({ const Value t40218[] = {({ const Value t40219[] = {get(K_21700, NM(48), SITE(25772)), get(L3_21714, NM(274), SITE(25773)), Value(0.35)}; call(mixc16_21713, undefined, t40219, uint32_t(3)); }), Value(0.55)}; call(css12_21712, undefined, t40218, uint32_t(2)); }); set(c2_21711, NM(158), t40220, SITE(25774)); t40220; });
(void)({ const double t40221 = 0.8; set(c2_21711, NM(162), Value(t40221), SITE(25775)); t40221; });
(void)({ const Value t40222 = c2_21711; invoke(t40222, NM(163), SITE(25776), nullptr, uint32_t(0)); });
}
}
if (((less(z_21702, Value(900.0), 0) && less(z_21702, Value(90.0), 1)) && less(get(L3_21714, NM(263), SITE(25777)), Value(0.05), 1))) {
(void)f2413(Value(function(w2420, "", 0, {K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707, Y_21708}, 2)), steep2_21715, c2_21711);
}
if (truthy(({ const Value t40229 = ({ const Value t40228 = ({ const Value t40226 = ({ const Value t40225 = ({ const Value t40224 = ({ const bool t40223 = equal(z_21702, Value(68.0)); !t40223 ? Value(t40223) : get(A3_21709, NM(478), SITE(25778)); }); !truthy(t40224) ? t40224 : Value(!truthy(get(A3_21709, NM(99), SITE(25779)))); }); !truthy(t40225) ? t40225 : Value(!truthy(get(A3_21709, NM(417), SITE(25780)))); }); !truthy(t40226) ? t40226 : Value(!truthy(get(A3_21709, NM(421), SITE(25781)))); }); !truthy(t40228) ? t40228 : Value(!truthy(get(({ Value t40227 = get(K_21700, NM(372), SITE(25782)); element(t40227, get(K_21700, NM(375), SITE(25783))); }), NM(421), SITE(25784)))); }); !truthy(t40229) ? t40229 : Value(!truthy(get(K_21700, NM(414), SITE(25785)))); }))) {
(void)f2426(K_21700, Y_21708, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707);
}
return undefined;
}
Value w2411(const Call& c) { (void)c;  return Value(f2411(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 63953
Value w2454(const Call& c) { Globals& G = *now_; (void)c;   const Value w_21970 = c.fn->held_()[0]; const double bare6_21967 = num(c.fn->held_()[1]);  Value v_21971 = c[0]; Value i_21972 = c[1]; 
return ({ const Value t40773[] = {v_21971, element(w_21970, i_21972), Value(bare6_21967)}; call(G.mix3_221, undefined, t40773, uint32_t(3)); });
}
// f3 65356
Value f2545(double X_22594, Value sd_22539, Value n3_22524, Value w_22587) { Globals& G = *now_; 
return ({ Value t42040 = ({ const Value t42037[] = {sd_22539, ({ Value t42038 = add(Value(1730.0), n3_22524); add(t42038, Value(double(i32(num(w_22587)) | i32(0.0)))); }), Value((X_22594 / num(w_22587)))}; call(G.noise_225, undefined, t42037, uint32_t(3)); }); add(t42040, Value((0.4 * num(({ const Value t42039[] = {sd_22539, add(Value(1737.0), n3_22524), Value((X_22594 / (num(w_22587) * 0.37)))}; call(G.noise_225, undefined, t42039, uint32_t(3)); }))))); });
}
// function 72662
Value w2686(const Call& c) { (void)c;     Value v_23654 = c[0]; 
return Value((num(v_23654) * 0.8));
}
// terraces 73283
Value f2721(Value K_23858, Value n3_23859, Value z_23860, Value i0_23861, Value N8_23862, Value x02_23863, Value dx_23864, Value SP_23865, Value Y_23866) { Globals& G = *now_; 
const Value t44667 = K_23858; needObject(t44667); Value c2_23867 = get(t44667, NM(128), SITE(28492)); Value L3_23868 = get(t44667, NM(171), SITE(28493)); Value css12_23869 = get(t44667, NM(233), SITE(28494)); Value mixc16_23870 = get(t44667, NM(234), SITE(28495)); Value world_23871 = get(t44667, NM(119), SITE(28496)); Value land_23872 = get(t44667, NM(78), SITE(28497)); Value PY_23873 = get(t44667, NM(297), SITE(28498)); Value tone3_23874 = get(t44667, NM(284), SITE(28499)); Value z2_23875 = ({ Value t44668 = G.ROWS4_2232; element(t44668, add(n3_23859, Value(1.0))); }); double dx2_23876 = ({ double t44669 = (num(get(K_23858, NM(1468), SITE(28500))) * num(z2_23875)); (t44669 / num(get(K_23858, NM(181), SITE(28501)))); }); bool tea2_23877 = less(({ Value t44674 = ({ const Value t44671 = get(({ Value t44670 = get(K_23858, NM(372), SITE(28502)); element(t44670, get(K_23858, NM(373), SITE(28503))); }), NM(1554), SITE(28504)); truthy(t44671) ? t44671 : Value(0.0); }); add(t44674, ({ const Value t44673 = get(({ Value t44672 = get(K_23858, NM(372), SITE(28505)); element(t44672, get(K_23858, NM(375), SITE(28506))); }), NM(1554), SITE(28507)); truthy(t44673) ? t44673 : Value(0.0); })); }), Value(0.0), 1); double h0_23878 = (num(element(G.RISE_2272, z_23860)) * (tea2_23877 ? 0.62 : 1.0)); Value sd_23879 = get(world_23871, NM(106), SITE(28508)); Value d0_23880 = ({ const Value t44675[] = {K_23858}; call(G.dayOf_2236, undefined, t44675, uint32_t(1)); }); Value G16_23881 = construct(global(NM(396), SITE(28509)), nullptr, uint32_t(0));
Value H1_23883 = Value(array()); Value H22_23884 = Value(array()); Value ok2_23885 = Value(array());
bool here3_23886 = false;
{ double i_23895 = 0.0;
for (; less(Value(i_23895), N8_23862, 0); (i_23895 = (i_23895 + 1.0))) {
{
double X_23896 = (num(add(i0_23861, Value(i_23895))) * num(dx_23864)); Value x_23897 = add(x02_23863, Value((i_23895 * num(SP_23865)))); Value X2_23898 = ({ Value t44681 = get(K_23858, NM(77), SITE(28510)); add(t44681, Value(({ double t44680 = ({ double t44679 = (num(x_23897) - num(({ const Value t44677 = K_23858; ({ const Value t44678[] = {get(K_23858, NM(77), SITE(28511)), z2_23875}; invoke(t44677, NM(296), SITE(28512), t44678, uint32_t(2)); }); }))); (t44679 * num(add(z2_23875, get(K_23858, NM(285), SITE(28513))))); }); (t44680 / num(get(K_23858, NM(181), SITE(28514)))); }))); });
(void)({ double t44686 = i_23895; ({ const Value t44685 = ({ Value t44684 = get(element(get(land_23872, NM(611), SITE(28515)), n3_23859), NM(182), SITE(28516)); element(t44684, ({ const Value t44682 = land_23872; ({ const Value t44683[] = {n3_23859, get(K_23858, NM(181), SITE(28517)), add(i0_23861, Value(i_23895))}; invoke(t44682, NM(1380), SITE(28518), t44683, uint32_t(3)); }); })); }); put(H1_23883, Value(t44686), t44685); t44685; }); });
(void)({ double t44690 = i_23895; ({ const Value t44689 = ({ const Value t44687 = land_23872; ({ const Value t44688[] = {add(n3_23859, Value(1.0)), get(K_23858, NM(181), SITE(28519)), Value((num(X2_23898) / dx2_23876))}; invoke(t44687, NM(1377), SITE(28520), t44688, uint32_t(3)); }); }); put(H22_23884, Value(t44690), t44689); t44689; }); });
if ((!truthy(i_23895) || (Jmod(num(add(i0_23861, Value(i_23895))), 6.0) == 0.0))) {
(void)(here3_23886 = less(({ const Value t44691 = world_23871; ({ const Value t44692[] = {Value(((std::floor((num(add(i0_23861, Value(i_23895))) / 6.0)) * 6.0) * num(dx_23864))), Value(function(w2724, "", 1, {}, 2))}; invoke(t44691, NM(302), SITE(28521), t44692, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t44697 = i_23895; ({ const Value t44696 = ((here3_23886 && ({ Value t44695 = element(H1_23883, i_23895); less(t44695, add(element(H22_23884, i_23895), Value(1.0)), 1); })) ? add(({ const Value t44693[] = {sd_23879, Value(1950.0), Value(({ double t44694 = (X_23896 / num(add(Value(700.0), z_23860))); (t44694 + (num(n3_23859) * 1.7)); }))}; call(G.noise_225, undefined, t44693, uint32_t(3)); }), Value((tea2_23877 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_23885, Value(t44697), t44696); t44696; }); });
}
} }
double top2_23887 = (-1000000000.0); double low9_23888 = 1000000000.0;
{ double i_23900 = 0.0;
for (; less(Value(i_23900), N8_23862, 0); (i_23900 = (i_23900 + 1.0))) {
if (less(element(ok2_23885, i_23900), Value(0.0), 1)) {
{
(void)(top2_23887 = ({ double t44699 = top2_23887; Jmax(t44699, num(element(H1_23883, i_23900))); }));
(void)(low9_23888 = ({ double t44700 = low9_23888; Jmin(t44700, num(element(H22_23884, i_23900))); }));
}
}
} }
if (({ double t44701 = top2_23887; (t44701 < low9_23888); })) {
return undefined;
}
double j0_23889 = std::ceil((low9_23888 / h0_23878)); double j1_23890 = Jmin(std::floor((top2_23887 / h0_23878)), (j0_23889 + 90.0));
{ Box* j_23904 = box(Value(j0_23889));
for (bool t44702 = false;; t44702 = true) { if (t44702) { j_23904 = box(j_23904->v); (j_23904->v = Value((num(j_23904->v) + 1.0)));
 } if (!less(j_23904->v, Value(j1_23890), 2)) break;
{
Box* run9_23905 = box(Value(array())); double gap3_23906 = 0.0; Value full_23907 = Value(1.0); double was_23908 = 0.0;
double thin2_23909 = (truthy(Jmod(num(j_23904->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t44703[] = {sd_23879, Value(1957.0), j_23904->v}; call(G.hash_224, undefined, t44703, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t44704[] = {sd_23879, Value(1957.0), j_23904->v}; call(G.hash_224, undefined, t44704, uint32_t(3)); })))));
{ double i_23914 = 0.0;
for (; less(Value(i_23914), N8_23862, 0); (i_23914 = (i_23914 + 1.0))) {
{
if (((less(element(ok2_23885, i_23914), Value(0.0), 0) || ({ double t44706 = (num(add(j_23904->v, Value(1.0))) * h0_23878); less(Value(t44706), element(H22_23884, i_23914), 0); })) || ({ double t44707 = ((num(j_23904->v) - 1.0) * h0_23878); less(Value(t44707), element(H1_23883, i_23914), 1); }))) {
{
if (truthy(lengthOf(run9_23905->v, SITE(28522)))) {
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
continue;
}
}
double wob_23915 = (0.8 * num(({ const Value t44708[] = {sd_23879, Value(1951.0), Value(({ double t44709 = ((num(add(i0_23861, Value(i_23914))) * num(SP_23865)) / 70.0); (t44709 + (num(j_23904->v) * 0.35)); }))}; call(G.noise_225, undefined, t44708, uint32_t(3)); }))); double v_23916 = (({ Value t44714 = element(ok2_23885, i_23914); less(t44714, Value(({ double t44713 = (0.3 * num(({ const Value t44710[] = {sd_23879, Value(1955.0), j_23904->v}; call(G.hash_224, undefined, t44710, uint32_t(3)); }))); (t44713 + (0.1 * num(({ const Value t44711[] = {sd_23879, Value(1956.0), ({ double t44712 = (num(add(i0_23861, Value(i_23914))) / 9.0); add(Value(t44712), j_23904->v); })}; call(G.noise_225, undefined, t44711, uint32_t(3)); })))); })), 1); }) ? (num(add(j_23904->v, Value((wob_23915 * 0.55)))) * h0_23878) : NAN);
if (!(less(Value(v_23916), element(H22_23884, i_23914), 1) && less(Value(v_23916), element(H1_23883, i_23914), 0))) {
{
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
continue;
}
}
double u_23917 = ({ double t44716 = (v_23916 - num(element(H22_23884, i_23914))); (t44716 / ({ Value t44715 = element(H1_23883, i_23914); (num(t44715) - num(element(H22_23884, i_23914))); })); }); Value y2_23918 = ({ const Value t44717[] = {element(H22_23884, i_23914), z2_23875}; call(PY_23873, undefined, t44717, uint32_t(2)); });
if (less(y2_23918, add(element(Y_23866, i_23914), Value(2.0)), 0)) {
{
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
continue;
}
}
(void)(gap3_23906 = ({ double t44719 = ((num(y2_23918) - num(element(Y_23866, i_23914))) * h0_23878); (t44719 / ({ Value t44718 = element(H1_23883, i_23914); (num(t44718) - num(element(H22_23884, i_23914))); })); }));
if ((gap3_23906 < thin2_23909)) {
{
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
continue;
}
}
(void)(gap3_23906 = Jmin(gap3_23906, 11.0));
(void)(full_23907 = ({ const Value t44720[] = {Value(({ double t44722 = ((gap3_23906 - thin2_23909) / 1.4); double t44723 = ((v_23916 - num(element(H22_23884, i_23914))) / (0.3 * h0_23878)); double t44724 = (((num(y2_23918) - num(element(Y_23866, i_23914))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t44722, t44723), t44724), (({ Value t44721 = element(H1_23883, i_23914); (num(t44721) - num(element(H22_23884, i_23914))); }) - 1.0)); }))}; call(G.clamp4_220, undefined, t44720, uint32_t(1)); }));
{
double cell3_23919 = std::floor(({ double t44725 = (num(add(i0_23861, Value(i_23914))) * num(dx_23864)); (t44725 / ((num(z_23860) * 0.8) + 90.0)); }));
if (truthy(({ const Value t44726 = lengthOf(run9_23905->v, SITE(28523)); !truthy(t44726) ? t44726 : Value(!(cell3_23919 == was_23908)); }))) {
{
(void)({ const Value t44727 = run9_23905->v; ({ const Value t44728[] = {listed({add(x02_23863, Value((i_23914 * num(SP_23865)))), ({ const Value t44729[] = {y2_23918, element(Y_23866, i_23914), Value(u_23917)}; call(G.mix3_221, undefined, t44729, uint32_t(3)); }), Value(i_23914), Value(gap3_23906), full_23907})}; invoke(t44727, NM(2), SITE(28524), t44728, uint32_t(1)); }); });
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
}
(void)(was_23908 = cell3_23919);
}
(void)({ const Value t44730 = run9_23905->v; ({ const Value t44731[] = {listed({add(x02_23863, Value((i_23914 * num(SP_23865)))), ({ const Value t44732[] = {y2_23918, element(Y_23866, i_23914), Value(u_23917)}; call(G.mix3_221, undefined, t44732, uint32_t(3)); }), Value(i_23914), Value(gap3_23906), full_23907})}; invoke(t44730, NM(2), SITE(28525), t44731, uint32_t(1)); }); });
if (({ Value t44734 = ({ const Value t44733[] = {sd_23879, Value(1954.0), add(i0_23861, Value(i_23914)), j_23904->v}; call(G.hash_224, undefined, t44733, uint32_t(4)); }); less(t44734, Value((num(SP_23865) * 0.0022)), 0); })) {
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
}
} }
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
} }

for (Walk t44735(G16_23881); t44735.next();) { const Value t44736 = listOf(t44735.now()); Value k_23927 = element(t44736, 0.0); Value l_23928 = element(t44736, 1.0);
{
(void)f2727(l_23928, 0.0, 0.5, c2_23867);
bool bushy_23929 = (equal(k_23927, TX(1985)) || equal(k_23927, TX(1164)));
(void)({ const Value t44742 = ({ const Value t44737[] = {({ const Value t44738[] = {z_23860, ({ const Value t44739[] = {({ const Value t44740 = L3_23868; ({ const Value t44741[] = {(bushy_23929 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t44740, NM(267), SITE(28526), t44741, uint32_t(1)); }); }), get(L3_23868, NM(78), SITE(28527)), Value(0.25)}; call(mixc16_23870, undefined, t44739, uint32_t(3)); })}; call(tone3_23874, undefined, t44738, uint32_t(2)); }), Value(0.85)}; call(css12_23869, undefined, t44737, uint32_t(2)); }); set(c2_23867, NM(25), t44742, SITE(28528)); t44742; });
(void)({ const Value t44743 = c2_23867; invoke(t44743, NM(161), SITE(28529), nullptr, uint32_t(0)); });
(void)f2727(l_23928, (bushy_23929 ? 0.62 : 0.42), (bushy_23929 ? (-0.12) : 0.06), c2_23867);
(void)({ const Value t44749 = ((equal(k_23927, TX(57)) || equal(k_23927, TX(36))) ? ({ const Value t44744[] = {K_23858}; call(G.sheen_2267, undefined, t44744, uint32_t(1)); }) : ({ const Value t44745[] = {({ const Value t44746[] = {z_23860, ({ const Value t44747 = L3_23868; ({ const Value t44748[] = {(equal(k_23927, TX(1985)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_23927, TX(1164)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_23927, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_23927, TX(1983)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t44747, NM(267), SITE(28530), t44748, uint32_t(1)); }); })}; call(tone3_23874, undefined, t44746, uint32_t(2)); })}; call(css12_23869, undefined, t44745, uint32_t(1)); })); set(c2_23867, NM(25), t44749, SITE(28531)); t44749; });
(void)({ const Value t44750 = c2_23867; invoke(t44750, NM(161), SITE(28532), nullptr, uint32_t(0)); });
if (equal(k_23927, TX(36))) {
{
(void)({ const Value t44755 = ({ const Value t44751[] = {({ const Value t44752[] = {z_23860, ({ const Value t44753 = L3_23868; ({ const Value t44754[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t44753, NM(267), SITE(28533), t44754, uint32_t(1)); }); })}; call(tone3_23874, undefined, t44752, uint32_t(2)); }), Value(0.4)}; call(css12_23869, undefined, t44751, uint32_t(2)); }); set(c2_23867, NM(25), t44755, SITE(28534)); t44755; });
(void)({ const Value t44756 = c2_23867; invoke(t44756, NM(161), SITE(28535), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44757 = c2_23867; invoke(t44757, NM(159), SITE(28536), nullptr, uint32_t(0)); });
for (Walk t44758(({ const Value t44759 = G16_23881; invoke(t44759, NM(1296), SITE(28537), nullptr, uint32_t(0)); })); t44758.next();) { Value l_23930 = t44758.now();
for (Walk t44760(l_23930); t44760.next();) { Value q2_23931 = t44760.now();
(void)({ const Value t44761 = q2_23931; ({ const Value t44762[] = {Value(function(w2729, "", 2, {c2_23867}, 2))}; invoke(t44761, NM(21), SITE(28538), t44762, uint32_t(1)); }); });
}
}
(void)({ const Value t44767 = ({ const Value t44763[] = {({ const Value t44764[] = {get(K_23858, NM(48), SITE(28539)), get(L3_23868, NM(274), SITE(28540)), Value((num(({ const Value t44765 = K_23858; ({ const Value t44766[] = {z_23860}; invoke(t44765, NM(292), SITE(28541), t44766, uint32_t(1)); }); })) * 0.8))}; call(mixc16_23870, undefined, t44764, uint32_t(3)); }), Value(0.3)}; call(css12_23869, undefined, t44763, uint32_t(2)); }); set(c2_23867, NM(158), t44767, SITE(28542)); t44767; });
(void)({ const double t44768 = 0.7; set(c2_23867, NM(162), Value(t44768), SITE(28543)); t44768; });
(void)({ const Value t44769 = c2_23867; invoke(t44769, NM(163), SITE(28544), nullptr, uint32_t(0)); });
return undefined;
}
// ranks 75564
Value f2791(Value K_24504, Value z_24505, Value i0_24506, Value N8_24507, Value x02_24508, Value dx_24509, Value SP_24510, Value Y_24511) { Globals& G = *now_; 
const Value t46090 = K_24504; needObject(t46090); Value c2_24512 = get(t46090, NM(128), SITE(29319)); Value L3_24513 = get(t46090, NM(171), SITE(29320)); Value css12_24514 = get(t46090, NM(233), SITE(29321)); Value mixc16_24515 = get(t46090, NM(234), SITE(29322)); Value tone3_24516 = get(t46090, NM(284), SITE(29323)); Value world_24517 = get(t46090, NM(119), SITE(29324)); Value PX_24518 = get(t46090, NM(296), SITE(29325)); Value PY_24519 = get(t46090, NM(297), SITE(29326)); Value sd_24520 = get(world_24517, NM(106), SITE(29327)); Value sets2_24521 = element(made(SHAPE(445), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_24505);

for (Walk t46091(sets2_24521); t46091.next();) { Value zz_24532 = t46091.now();
{
double m3_24533 = ({ Value t46092 = get(K_24504, NM(181), SITE(29328)); (num(t46092) / num(add(zz_24532, get(K_24504, NM(285), SITE(29329))))); }); double G16_24534 = 6.6; double a2_24535 = (std::floor((num(({ Value t46095 = get(K_24504, NM(77), SITE(29330)); add(t46095, Value((({ Value t46094 = get(get(K_24504, NM(82), SITE(29331)), NM(7), SITE(29332)); (num(t46094) - num(({ const Value t46093[] = {get(K_24504, NM(77), SITE(29333)), zz_24532}; call(PX_24518, undefined, t46093, uint32_t(2)); }))); }) / m3_24533))); })) / G16_24534)) - 1.0); double b_24536 = (std::ceil((num(({ Value t46098 = get(K_24504, NM(77), SITE(29334)); add(t46098, Value((({ Value t46097 = get(K_24504, NM(300), SITE(29335)); (num(t46097) - num(({ const Value t46096[] = {get(K_24504, NM(77), SITE(29336)), zz_24532}; call(PX_24518, undefined, t46096, uint32_t(2)); }))); }) / m3_24533))); })) / G16_24534)) + 1.0); Value crowns2_24537 = Value(array()); Value palms2_24538 = Value(array()); Value bark2_24539 = Value(array()); Value cups2_24540 = Value(array());
{ double i_24545 = a2_24535;
for (; (i_24545 <= b_24536); (i_24545 = (i_24545 + 1.0))) {
{
double X_24546 = ({ double t46100 = (i_24545 * G16_24534); (t46100 + Jmod((num(zz_24532) * 1.7), G16_24534)); });
if (!truthy(f2794(X_24546, world_24517, sd_24520, K_24504, z_24505))) {
continue;
}
Value x_24547 = ({ const Value t46101[] = {Value(X_24546), zz_24532}; call(PX_24518, undefined, t46101, uint32_t(2)); }); Value y_24548 = (equal(zz_24532, z_24505) ? f2792(X_24546, dx_24509, i0_24506, N8_24507, Y_24511) : ({ Value t46109 = f2792(X_24546, dx_24509, i0_24506, N8_24507, Y_24511); add(t46109, Value(({ Value t46108 = ({ const Value t46102[] = {({ const Value t46103 = get(K_24504, NM(119), SITE(29337)); ({ const Value t46104[] = {Value(X_24546)}; invoke(t46103, NM(40), SITE(29338), t46104, uint32_t(1)); }); }), zz_24532}; call(PY_24519, undefined, t46102, uint32_t(2)); }); (num(t46108) - num(({ const Value t46105[] = {({ const Value t46106 = get(K_24504, NM(119), SITE(29339)); ({ const Value t46107[] = {Value(X_24546)}; invoke(t46106, NM(40), SITE(29340), t46107, uint32_t(1)); }); }), z_24505}; call(PY_24519, undefined, t46105, uint32_t(2)); }))); }))); })); double k_24549 = f2793(X_24546, sd_24520); double t_24550 = (0.92 + (0.16 * num(({ const Value t46110[] = {sd_24520, Value(2322.0), Value(i_24545), Value(double(i32(num(zz_24532)) | i32(0.0)))}; call(G.hash_224, undefined, t46110, uint32_t(4)); }))));
(void)({ const Value t46111 = ((k_24549 == 1.0) ? crowns2_24537 : palms2_24538); ({ const Value t46112[] = {listed({x_24547, y_24548, Value(t_24550), Value(i_24545)})}; invoke(t46111, NM(2), SITE(29341), t46112, uint32_t(1)); }); });
if ((k_24549 == 1.0)) {
{
(void)({ const Value t46113 = bark2_24539; ({ const Value t46114[] = {listed({x_24547, y_24548, Value(t_24550)})}; invoke(t46113, NM(2), SITE(29342), t46114, uint32_t(1)); }); });
if (less(({ const Value t46115[] = {sd_24520, Value(2323.0), Value(i_24545)}; call(G.hash_224, undefined, t46115, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46116 = cups2_24540; ({ const Value t46117[] = {listed({x_24547, y_24548})}; invoke(t46116, NM(2), SITE(29343), t46117, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_24541 = ({ double t46118 = (equal(z_24505, Value(150.0)) ? 0.5 : (equal(z_24505, Value(95.0)) ? 0.3 : 0.12)); (t46118 + (0.3 * (1.0 - num(get(L3_24513, NM(263), SITE(29344)))))); }); Value leaf4_24542 = ({ const Value t46119[] = {({ const Value t46120[] = {({ const Value t46121[] = {z_24505, ({ const Value t46122 = L3_24513; ({ const Value t46123[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t46122, NM(267), SITE(29345), t46123, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46121, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29346)), Value(deep4_24541)}; call(mixc16_24515, undefined, t46120, uint32_t(3)); })}; call(css12_24514, undefined, t46119, uint32_t(1)); }); Value stem2_24543 = ({ const Value t46124[] = {({ const Value t46125[] = {({ const Value t46126[] = {z_24505, ({ const Value t46127 = L3_24513; ({ const Value t46128[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t46127, NM(267), SITE(29347), t46128, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46126, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29348)), Value(deep4_24541)}; call(mixc16_24515, undefined, t46125, uint32_t(3)); })}; call(css12_24514, undefined, t46124, uint32_t(1)); }); Value frondy_24544 = ({ const Value t46129[] = {({ const Value t46130[] = {({ const Value t46131[] = {z_24505, ({ const Value t46132 = L3_24513; ({ const Value t46133[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46132, NM(267), SITE(29349), t46133, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46131, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29350)), Value(deep4_24541)}; call(mixc16_24515, undefined, t46130, uint32_t(3)); })}; call(css12_24514, undefined, t46129, uint32_t(1)); });
if (truthy(lengthOf(crowns2_24537, SITE(29351)))) {
{
(void)({ const Value t46134 = c2_24512; invoke(t46134, NM(159), SITE(29352), nullptr, uint32_t(0)); });
for (Walk t46135(bark2_24539); t46135.next();) { const Value t46136 = listOf(t46135.now()); Value x_24551 = element(t46136, 0.0); Value y_24552 = element(t46136, 1.0); Value t_24553 = element(t46136, 2.0);
{
(void)({ const Value t46137 = c2_24512; ({ const Value t46138[] = {Value((num(x_24551) - (0.17 * m3_24533))), add(y_24552, Value(1.0))}; invoke(t46137, NM(166), SITE(29353), t46138, uint32_t(2)); }); });
(void)({ const Value t46139 = c2_24512; ({ const Value t46140[] = {Value((num(x_24551) - (0.1 * m3_24533))), Value((num(y_24552) - ((9.0 * m3_24533) * num(t_24553))))}; invoke(t46139, NM(165), SITE(29354), t46140, uint32_t(2)); }); });
(void)({ const Value t46141 = c2_24512; ({ const Value t46142[] = {add(x_24551, Value((0.1 * m3_24533))), Value((num(y_24552) - ((9.0 * m3_24533) * num(t_24553))))}; invoke(t46141, NM(165), SITE(29355), t46142, uint32_t(2)); }); });
(void)({ const Value t46143 = c2_24512; ({ const Value t46144[] = {add(x_24551, Value((0.19 * m3_24533))), add(y_24552, Value(1.0))}; invoke(t46143, NM(165), SITE(29356), t46144, uint32_t(2)); }); });
(void)({ const Value t46145 = c2_24512; ({ const Value t46146[] = {x_24551, Value((num(y_24552) - (6.4 * m3_24533)))}; invoke(t46145, NM(166), SITE(29357), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_24512; ({ const Value t46148[] = {Value((num(x_24551) - (1.7 * m3_24533))), Value((num(y_24552) - (9.6 * m3_24533)))}; invoke(t46147, NM(165), SITE(29358), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_24512; ({ const Value t46150[] = {Value((num(x_24551) - (1.5 * m3_24533))), Value((num(y_24552) - (9.7 * m3_24533)))}; invoke(t46149, NM(165), SITE(29359), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_24512; ({ const Value t46152[] = {add(x_24551, Value((0.1 * m3_24533))), Value((num(y_24552) - (6.8 * m3_24533)))}; invoke(t46151, NM(165), SITE(29360), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_24512; ({ const Value t46154[] = {x_24551, Value((num(y_24552) - (6.9 * m3_24533)))}; invoke(t46153, NM(166), SITE(29361), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_24512; ({ const Value t46156[] = {add(x_24551, Value((1.6 * m3_24533))), Value((num(y_24552) - (10.0 * m3_24533)))}; invoke(t46155, NM(165), SITE(29362), t46156, uint32_t(2)); }); });
(void)({ const Value t46157 = c2_24512; ({ const Value t46158[] = {add(x_24551, Value((1.8 * m3_24533))), Value((num(y_24552) - (9.9 * m3_24533)))}; invoke(t46157, NM(165), SITE(29363), t46158, uint32_t(2)); }); });
(void)({ const Value t46159 = c2_24512; ({ const Value t46160[] = {add(x_24551, Value((0.1 * m3_24533))), Value((num(y_24552) - (6.3 * m3_24533)))}; invoke(t46159, NM(165), SITE(29364), t46160, uint32_t(2)); }); });
}
}
(void)({ const Value t46161 = stem2_24543; set(c2_24512, NM(25), t46161, SITE(29365)); t46161; });
(void)({ const Value t46162 = c2_24512; invoke(t46162, NM(161), SITE(29366), nullptr, uint32_t(0)); });
(void)({ const Value t46163 = c2_24512; invoke(t46163, NM(159), SITE(29367), nullptr, uint32_t(0)); });
for (Walk t46164(crowns2_24537); t46164.next();) { const Value t46165 = listOf(t46164.now()); Value x_24554 = element(t46165, 0.0); Value y_24555 = element(t46165, 1.0); Value t_24556 = element(t46165, 2.0); Value i_24557 = element(t46165, 3.0);
{ double e_24558 = 0.0;
for (; (e_24558 < 5.0); (e_24558 = (e_24558 + 1.0))) {
{
Value px3_24559 = ({ Value t46168 = add(x_24554, Value((((e_24558 - 2.0) * 1.7) * m3_24533))); add(t46168, Value(((0.8 * m3_24533) * (num(({ const Value t46167[] = {sd_24520, i_24557, Value(e_24558)}; call(G.hash_224, undefined, t46167, uint32_t(3)); })) - 0.5)))); }); double py2_24560 = (num(y_24555) - ((({ double t46170 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24558 - 2.0)) / 2.0)))); (t46170 + (0.8 * num(({ const Value t46169[] = {sd_24520, i_24557, Value(e_24558), Value(3.0)}; call(G.hash_224, undefined, t46169, uint32_t(4)); })))); }) * m3_24533) * num(t_24556))); double w_24561 = ((1.7 + (0.5 * num(({ const Value t46171[] = {sd_24520, i_24557, Value(e_24558), Value(5.0)}; call(G.hash_224, undefined, t46171, uint32_t(4)); })))) * m3_24533);
(void)({ const Value t46172 = c2_24512; ({ const Value t46173[] = {add(px3_24559, Value(w_24561)), Value(py2_24560)}; invoke(t46172, NM(166), SITE(29368), t46173, uint32_t(2)); }); });
(void)({ const Value t46174 = c2_24512; ({ const Value t46175[] = {px3_24559, Value(py2_24560), Value(w_24561), Value((1.45 * m3_24533)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t46174, NM(160), SITE(29369), t46175, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46176 = leaf4_24542; set(c2_24512, NM(25), t46176, SITE(29370)); t46176; });
(void)({ const Value t46177 = c2_24512; invoke(t46177, NM(161), SITE(29371), nullptr, uint32_t(0)); });
if (less(z_24505, Value(150.0), 0)) {
{
(void)({ const Value t46178 = c2_24512; invoke(t46178, NM(159), SITE(29372), nullptr, uint32_t(0)); });
for (Walk t46179(crowns2_24537); t46179.next();) { const Value t46180 = listOf(t46179.now()); Value x_24562 = element(t46180, 0.0); Value y_24563 = element(t46180, 1.0); Value t_24564 = element(t46180, 2.0); Value i_24565 = element(t46180, 3.0);
{ double e_24566 = 0.0;
for (; (e_24566 < 5.0); (e_24566 = (e_24566 + 1.0))) {
{
Value px3_24567 = ({ Value t46183 = add(x_24562, Value((((e_24566 - 2.0) * 1.7) * m3_24533))); add(t46183, Value(((0.8 * m3_24533) * (num(({ const Value t46182[] = {sd_24520, i_24565, Value(e_24566)}; call(G.hash_224, undefined, t46182, uint32_t(3)); })) - 0.5)))); }); double py2_24568 = (num(y_24563) - ((({ double t46185 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24566 - 2.0)) / 2.0)))); (t46185 + (0.8 * num(({ const Value t46184[] = {sd_24520, i_24565, Value(e_24566), Value(3.0)}; call(G.hash_224, undefined, t46184, uint32_t(4)); })))); }) * m3_24533) * num(t_24564))); double w_24569 = ((1.7 + (0.5 * num(({ const Value t46186[] = {sd_24520, i_24565, Value(e_24566), Value(5.0)}; call(G.hash_224, undefined, t46186, uint32_t(4)); })))) * m3_24533);
(void)({ const Value t46187 = c2_24512; ({ const Value t46188[] = {Value((num(px3_24567) - (w_24569 * 0.7))), Value((py2_24568 - (1.03 * m3_24533)))}; invoke(t46187, NM(166), SITE(29373), t46188, uint32_t(2)); }); });
(void)({ const Value t46189 = c2_24512; ({ const Value t46190[] = {px3_24567, Value(py2_24568), Value(w_24569), Value((1.45 * m3_24533)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t46189, NM(160), SITE(29374), t46190, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46192 = ({ const Value t46191[] = {get(K_24504, NM(48), SITE(29375)), Value(0.3)}; call(css12_24514, undefined, t46191, uint32_t(2)); }); set(c2_24512, NM(158), t46192, SITE(29376)); t46192; });
(void)({ const double t46193 = 0.7; set(c2_24512, NM(162), Value(t46193), SITE(29377)); t46193; });
(void)({ const Value t46194 = c2_24512; invoke(t46194, NM(163), SITE(29378), nullptr, uint32_t(0)); });
}
}
if (equal(z_24505, Value(68.0))) {
{
(void)({ const Value t46195 = c2_24512; invoke(t46195, NM(159), SITE(29379), nullptr, uint32_t(0)); });
for (Walk t46196(cups2_24540); t46196.next();) { const Value t46197 = listOf(t46196.now()); Value x_24570 = element(t46197, 0.0); Value y_24571 = element(t46197, 1.0);
(void)({ const Value t46198 = c2_24512; ({ const Value t46199[] = {add(x_24570, Value((0.1 * m3_24533))), Value((num(y_24571) - (1.35 * m3_24533))), Value((0.26 * m3_24533)), Value((0.2 * m3_24533))}; invoke(t46198, NM(214), SITE(29380), t46199, uint32_t(4)); }); });
}
(void)({ const Value t46203 = ({ const Value t46200[] = {({ const Value t46201 = L3_24513; ({ const Value t46202[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t46201, NM(267), SITE(29381), t46202, uint32_t(1)); }); }), Value(0.9)}; call(css12_24514, undefined, t46200, uint32_t(2)); }); set(c2_24512, NM(25), t46203, SITE(29382)); t46203; });
(void)({ const Value t46204 = c2_24512; invoke(t46204, NM(161), SITE(29383), nullptr, uint32_t(0)); });
(void)({ const Value t46205 = c2_24512; invoke(t46205, NM(159), SITE(29384), nullptr, uint32_t(0)); });
for (Walk t46206(cups2_24540); t46206.next();) { const Value t46207 = listOf(t46206.now()); Value x_24572 = element(t46207, 0.0); Value y_24573 = element(t46207, 1.0);
{
(void)({ const Value t46208 = c2_24512; ({ const Value t46209[] = {Value((num(x_24572) - (0.14 * m3_24533))), Value((num(y_24573) - (1.9 * m3_24533)))}; invoke(t46208, NM(166), SITE(29385), t46209, uint32_t(2)); }); });
(void)({ const Value t46210 = c2_24512; ({ const Value t46211[] = {add(x_24572, Value((0.14 * m3_24533))), Value((num(y_24573) - (1.4 * m3_24533)))}; invoke(t46210, NM(165), SITE(29386), t46211, uint32_t(2)); }); });
}
}
(void)({ const Value t46215 = ({ const Value t46212[] = {({ const Value t46213 = L3_24513; ({ const Value t46214[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t46213, NM(267), SITE(29387), t46214, uint32_t(1)); }); }), Value(0.8)}; call(css12_24514, undefined, t46212, uint32_t(2)); }); set(c2_24512, NM(158), t46215, SITE(29388)); t46215; });
(void)({ const double t46216 = 0.9; set(c2_24512, NM(162), Value(t46216), SITE(29389)); t46216; });
(void)({ const Value t46217 = c2_24512; invoke(t46217, NM(163), SITE(29390), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_24538, SITE(29391)))) {
{
Value SH3_24574 = get(get(K_24504, NM(275), SITE(29392)), NM(1567), SITE(29393));
for (Walk t46218(palms2_24538); t46218.next();) { const Value t46219 = listOf(t46218.now()); Value x_24575 = element(t46219, 0.0); Value y_24576 = element(t46219, 1.0); Value t_24577 = element(t46219, 2.0); Value i_24578 = element(t46219, 3.0);
if (truthy(({ const double t46220 = Jmod(num(i_24578), 9.0); !truthy(t46220) ? Value(t46220) : Value((Jmod(num(add(i_24578, Value(double(i32(num(zz_24532)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_24579 = element(SH3_24574, Jmod((Jmod(num(i_24578), 6.0) + 6.0), 6.0)); Value q2_24580 = (truthy(({ const bool t46221 = less(z_24505, Value(68.0), 1); !t46221 ? Value(t46221) : get(g_24579, NM(553), SITE(29395)); })) ? get(g_24579, NM(553), SITE(29394)) : g_24579); double H6_24581 = ((10.4 * m3_24533) * num(t_24577));
(void)({ const Value t46222 = c2_24512; invoke(t46222, NM(159), SITE(29396), nullptr, uint32_t(0)); });
(void)({ const Value t46223 = K_24504; ({ const Value t46224[] = {c2_24512, q2_24580, x_24575, add(y_24576, Value(1.0)), Value(H6_24581)}; invoke(t46223, NM(278), SITE(29397), t46224, uint32_t(5)); }); });
(void)({ const Value t46225 = frondy_24544; set(c2_24512, NM(25), t46225, SITE(29398)); t46225; });
(void)({ const Value t46226 = c2_24512; invoke(t46226, NM(161), SITE(29399), nullptr, uint32_t(0)); });
(void)({ const Value t46228 = ({ const Value t46227[] = {get(K_24504, NM(48), SITE(29400)), Value((equal(z_24505, Value(68.0)) ? 0.34 : 0.16))}; call(css12_24514, undefined, t46227, uint32_t(2)); }); set(c2_24512, NM(158), t46228, SITE(29401)); t46228; });
(void)({ const double t46229 = 0.6; set(c2_24512, NM(162), Value(t46229), SITE(29402)); t46229; });
(void)({ const Value t46230 = c2_24512; invoke(t46230, NM(163), SITE(29403), nullptr, uint32_t(0)); });
if (truthy(get(g_24579, NM(209), SITE(29404)))) {
{
(void)({ const Value t46231 = c2_24512; invoke(t46231, NM(159), SITE(29405), nullptr, uint32_t(0)); });
(void)({ const Value t46232 = K_24504; ({ const Value t46233[] = {c2_24512, get(g_24579, NM(209), SITE(29406)), x_24575, add(y_24576, Value(1.0)), Value(H6_24581)}; invoke(t46232, NM(278), SITE(29407), t46233, uint32_t(5)); }); });
(void)({ const Value t46239 = ({ const Value t46234[] = {({ const Value t46235[] = {({ const Value t46236[] = {z_24505, ({ const Value t46237 = L3_24513; ({ const Value t46238[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t46237, NM(267), SITE(29408), t46238, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46236, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29409)), Value((deep4_24541 * 0.6))}; call(mixc16_24515, undefined, t46235, uint32_t(3)); })}; call(css12_24514, undefined, t46234, uint32_t(1)); }); set(c2_24512, NM(25), t46239, SITE(29410)); t46239; });
if (equal(z_24505, Value(68.0))) {
(void)({ const Value t46240 = c2_24512; invoke(t46240, NM(161), SITE(29411), nullptr, uint32_t(0)); });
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
return undefined;
}
// top2 75988
double f2824(Value X_24848, Value PY_24826, Value world_24824, double z_24830, double m3_24831) { Globals& G = *now_; 
return ({ Value t46980 = ({ const Value t46977[] = {({ const Value t46978 = world_24824; ({ const Value t46979[] = {X_24848}; invoke(t46978, NM(40), SITE(29767), t46979, uint32_t(1)); }); }), Value(z_24830)}; call(PY_24826, undefined, t46977, uint32_t(2)); }); (num(t46980) - (G.DECK_2331 * m3_24831)); });
}
// over14 84054
Value f2961(Value K_26126, Value n3_26127, Value z_26128, Value i0_26129, Value N8_26130, Value x02_26131, Value dx_26132, Value SP_26133, Value Y_26134) { Globals& G = *now_; 
(void)({ const Value t49405 = G.view6_2526; ({ const Value t49406[] = {K_26126, n3_26127, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134}; invoke(t49405, NM(479), SITE(31171), t49406, uint32_t(9)); }); });
Value A3_26135 = ({ Value t49407 = get(K_26126, NM(372), SITE(31172)); element(t49407, get(K_26126, NM(373), SITE(31173))); }); Value B12_26136 = ({ Value t49408 = get(K_26126, NM(372), SITE(31174)); element(t49408, get(K_26126, NM(375), SITE(31175))); });
if (truthy(({ const bool t49409 = (equal(z_26128, Value(95.0)) || equal(z_26128, Value(68.0))); !t49409 ? Value(t49409) : f2962(TX(2064), A3_26135, B12_26136); }))) {
(void)f2748(K_26126, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t49410 = element(G.WET_2571, z_26128); !truthy(t49410) ? t49410 : f2962(TX(2060), A3_26135, B12_26136); }))) {
(void)f2946(K_26126, n3_26127, z_26128, i0_26129, N8_26130, dx_26132);
}
if (truthy(({ const bool t49411 = equal(z_26128, Value(68.0)); !t49411 ? Value(t49411) : f2962(TX(2061), A3_26135, B12_26136); }))) {
(void)f2949(K_26126);
}
if (truthy(({ const Value t49412 = element(G.CANE_2572, z_26128); !truthy(t49412) ? t49412 : f2962(TX(2062), A3_26135, B12_26136); }))) {
(void)f2953(K_26126, n3_26127, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134);
}
if (truthy(({ const bool t49413 = ((equal(z_26128, Value(68.0)) || equal(z_26128, Value(150.0))) || equal(z_26128, Value(260.0))); !t49413 ? Value(t49413) : f2962(TX(2063), A3_26135, B12_26136); }))) {
(void)f2959(K_26126, n3_26127, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134);
}
if (truthy(({ const bool t49414 = (((equal(z_26128, Value(1800.0)) || equal(z_26128, Value(900.0))) || equal(z_26128, Value(480.0))) || equal(z_26128, Value(260.0))); !t49414 ? Value(t49414) : f2962(TX(1783), A3_26135, B12_26136); }))) {
(void)({ const Value t49415[] = {K_26126, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134}; call(G.skyline3_6287, undefined, t49415, uint32_t(8)); });
}
return undefined;
}
Value w2961(const Call& c) { (void)c;  return Value(f2961(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 88921
Value f3040(double i_26778, Value Q2_26770, Value z_26771, double j_26772) { Globals& G = *now_; 
return ({ const Value t51125[] = {({ const Value t51126 = get(Q2_26770, NM(1600), SITE(32164)); !t51126.none() ? t51126 : get(Q2_26770, NM(106), SITE(32165)); }), Value((7100.0 + i_26778)), Value(double(i32(num(z_26771)) | i32(0.0))), Value(j_26772)}; call(G.hash_224, undefined, t51125, uint32_t(4)); });
}
// puffs2 89158
Value f3064(Value K_26995, double X_26996, double z_26997, Value g_26998, double r_26999, double seed2_27000) { Globals& G = *now_; 
if (truthy(get(K_26995, NM(1594), SITE(32475)))) {
return undefined;
}
({ const Value t51594 = G.fumes_2752; const Value t51596 = get(t51594, NM(115), SITE(32476)); const double t51597 = (num(t51596) + 1.0); set(t51594, NM(115), Value(t51597), SITE(32477)); t51597; });
{ double i_27001 = 0.0;
for (; (i_27001 < 4.0); (i_27001 = (i_27001 + 1.0))) {
{
Value u_27002 = ({ Value t51600 = get(K_26995, NM(123), SITE(32478)); double t51601 = i_27001; f58(t51600, 0.07, t51601, Value(4.0), ({ const Value t51599[] = {Value(seed2_27000), Value(3.0)}; call(G.hash_224, undefined, t51599, uint32_t(2)); })); }); double m3_27003 = ({ Value t51602 = get(K_26995, NM(181), SITE(32479)); (num(t51602) / num(add(Value(z_26997), get(K_26995, NM(285), SITE(32480))))); });
(void)({ const Value t51603[] = {K_26995, ({ const Value t51604 = K_26995; ({ const Value t51605[] = {Value((X_26996 + ({ double t51607 = (6.0 * num(u_27002)); (t51607 * std::sin(({ double t51606 = i_27001; (t51606 + (num(get(K_26995, NM(123), SITE(32481))) * 0.1)); }))); }))), Value(z_26997)}; invoke(t51604, NM(296), SITE(32482), t51605, uint32_t(2)); }); }), ({ const Value t51608 = K_26995; ({ const Value t51609[] = {add(g_26998, Value(((24.0 * num(u_27002)) * r_26999))), Value(z_26997)}; invoke(t51608, NM(297), SITE(32483), t51609, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_27002))) * r_26999) * m3_27003)), ({ const Value t51610 = K_26995; ({ const Value t51611[] = {({ const Value t51612 = get(K_26995, NM(171), SITE(32484)); ({ const Value t51613[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t51612, NM(267), SITE(32485), t51613, uint32_t(1)); }); }), get(get(K_26995, NM(171), SITE(32486)), NM(78), SITE(32487)), Value(0.2)}; invoke(t51610, NM(234), SITE(32488), t51611, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_27002)))))}; call(G.glow2_2239, undefined, t51603, uint32_t(6)); });
}
} }
return undefined;
}
// P14 89360
Value f3082(Value q2_27121, Value K_27104, Value L3_27108) { 
return ({ const Value t51920 = K_27104; ({ const Value t51921[] = {({ const Value t51922 = get(K_27104, NM(171), SITE(32707)); ({ const Value t51923[] = {q2_27121}; invoke(t51922, NM(267), SITE(32708), t51923, uint32_t(1)); }); }), get(L3_27108, NM(78), SITE(32709)), Value(0.12)}; invoke(t51920, NM(234), SITE(32710), t51921, uint32_t(3)); }); });
}
Value w3082(const Call& c) { (void)c; const Value K_27104 = c.fn->held_()[0]; const Value L3_27108 = c.fn->held_()[1]; return Value(f3082(c[0], K_27104, L3_27108)); }
// canopy 92572
Value f3315(Value K_28659, Value B12_28660, Value look7_28661, Value P14_28662, Value x_28663, Value front6_28664) { Globals& G = *now_; 
Value n3_28665 = get(get(K_28659, NM(171), SITE(34818)), NM(203), SITE(34819)); const Value t55469 = K_28659; needObject(t55469); Value c2_28666 = get(t55469, NM(128), SITE(34820)); double N8_28667 = 9.0; Value arch4_28668 = ({ const Value t55470 = global(NM(154), SITE(34821)); ({ const Value t55471[] = {made(SHAPE(11), {Value(N8_28667)}), Value(function(w3316, "", 2, {Value(N8_28667), x_28663}, 2))}; invoke(t55470, NM(100), SITE(34822), t55471, uint32_t(2)); }); });
if (!truthy(front6_28664)) {
{
for (Walk t55472(listed({Value((-0.92)), Value(0.92)})); t55472.next();) { Value q2_28674 = t55472.now();
(void)f3317(q2_28674, B12_28660, x_28663, P14_28662);
}
return undefined;
}
}
for (Walk t55473(listed({Value((-1.0)), Value(1.0)})); t55473.next();) { Value q2_28675 = t55473.now();
(void)f3317(q2_28675, B12_28660, x_28663, P14_28662);
}
(void)({ const Value t55474[] = {B12_28660, P14_28662, arch4_28668, Value(0.36), Value(double(i32((num(x_28663) * 7.0)) | i32(0.0)))}; call(G.sacks_2878, undefined, t55474, uint32_t(5)); });
(void)({ const Value t55475 = B12_28660; ({ const Value t55476[] = {listed({arch4_28668}), Value(Jmax(1.4, (0.06 * num(get(B12_28660, NM(235), SITE(34823)))))), Value(1.0), ({ const Value t55477[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_28662, undefined, t55477, uint32_t(1)); })}; invoke(t55475, NM(246), SITE(34824), t55476, uint32_t(4)); }); });
if (less(n3_28665, Value(0.01), 1)) {
{
(void)({ const Value t55478 = c2_28666; invoke(t55478, NM(159), SITE(34825), nullptr, uint32_t(0)); });
(void)({ const Value t55479 = c2_28666; ({ const Value t55480[] = {({ const Value t55481 = B12_28660; ({ const Value t55482[] = {Value((num(x_28663) - 1.1))}; invoke(t55481, NM(83), SITE(34826), t55482, uint32_t(1)); }); }), ({ const Value t55483 = B12_28660; ({ const Value t55484[] = {Value(2.4), x_28663}; invoke(t55483, NM(241), SITE(34827), t55484, uint32_t(2)); }); })}; invoke(t55479, NM(166), SITE(34828), t55480, uint32_t(2)); }); });
(void)({ const Value t55485 = c2_28666; ({ const Value t55486[] = {({ const Value t55487 = B12_28660; ({ const Value t55488[] = {add(x_28663, Value(1.1))}; invoke(t55487, NM(83), SITE(34829), t55488, uint32_t(1)); }); }), ({ const Value t55489 = B12_28660; ({ const Value t55490[] = {Value(2.4), x_28663}; invoke(t55489, NM(241), SITE(34830), t55490, uint32_t(2)); }); })}; invoke(t55485, NM(165), SITE(34831), t55486, uint32_t(2)); }); });
(void)({ const Value t55493 = ({ const Value t55491 = K_28659; ({ const Value t55492[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_28665)))}; invoke(t55491, NM(233), SITE(34832), t55492, uint32_t(2)); }); }); set(c2_28666, NM(158), t55493, SITE(34833)); t55493; });
(void)({ const double t55494 = Jmax(1.4, (0.05 * num(get(B12_28660, NM(235), SITE(34834))))); set(c2_28666, NM(162), Value(t55494), SITE(34835)); t55494; });
(void)({ const Value t55495 = c2_28666; invoke(t55495, NM(163), SITE(34836), nullptr, uint32_t(0)); });
(void)({ const Value t55496[] = {K_28659, ({ const Value t55497 = B12_28660; ({ const Value t55498[] = {x_28663}; invoke(t55497, NM(83), SITE(34837), t55498, uint32_t(1)); }); }), ({ const Value t55499 = B12_28660; ({ const Value t55500[] = {Value(2.2), x_28663}; invoke(t55499, NM(241), SITE(34838), t55500, uint32_t(2)); }); }), Value((2.4 * num(get(B12_28660, NM(235), SITE(34839))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_28665)))}; call(G.glowAt_2877, undefined, t55496, uint32_t(6)); });
}
}
return undefined;
}
Value w3315(const Call& c) { (void)c;  return Value(f3315(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 95284
Value f3454(double n3_29800, Value s2_29778) { Globals& G = *now_; 
return ({ const Value t57978[] = {s2_29778, Value(n3_29800), Value(31.0)}; call(G.hash_224, undefined, t57978, uint32_t(3)); });
}
// function 100811
Value w3647(const Call& c) { (void)c;   const double n3_31214 = num(c.fn->held_()[0]); const Value top2_31211 = c.fn->held_()[1];  Value __31223 = c[0]; Value i_31224 = c[1]; 
double v_31225 = 1000000000.0;
{ Value e_31226 = i_31224;
for (; ({ Value t61825 = e_31226; less(t61825, add(i_31224, Value(n3_31214)), 0); }); (e_31226 = Value((num(e_31226) + 1.0)))) {
(void)(v_31225 = ({ double t61827 = v_31225; Jmin(t61827, num(element(top2_31211, ({ Value t61826 = e_31226; Jmin(num(t61826), (num(lengthOf(top2_31211, SITE(38156))) - 1.0)); })))); }));
} }
return Value(v_31225);
}
// most 100829
Value f3648(double x_31232, Value s2_31233, double h0_31234, double h1_31235, double k_31203, Value m3_31205, double k2_31204, double foot8_31210, double W8_31201, Value d_31208) { 
if ((h1_31235 <= h0_31234)) {
return null;
}
Value n4_31236 = construct(global(NM(396), SITE(38157)), nullptr, uint32_t(0)); double dx_31237 = Jmax(1.0, double(i32(((k_31203 * num(m3_31205)) * 0.22)) | i32(0.0))); double dy_31238 = Jmax(1.0, double(i32(((k2_31204 * num(m3_31205)) * 0.16)) | i32(0.0)));
Value best2_31239 = null;
{ double y_31240 = Jmax(0.0, (foot8_31210 - Jround(((h1_31235 * k2_31204) * num(m3_31205)))));
for (; ({ double t61829 = y_31240; (t61829 < (foot8_31210 - ((h0_31234 * k2_31204) * num(m3_31205)))); }); (void)(y_31240 = (y_31240 + dy_31238))) {
{ double e_31241 = 0.0;
for (; ({ double t61831 = e_31241; (t61831 < ((5.0 * k_31203) * num(m3_31205))); }); (void)(e_31241 = (e_31241 + dx_31237))) {
{
double X_31242 = (x_31232 + (num(s2_31233) * e_31241));
if (((X_31242 < 0.0) || (X_31242 >= W8_31201))) {
break;
}
double q2_31243 = (((y_31240 * W8_31201) + X_31242) * 4.0);
if ((less(element(d_31208, (q2_31243 + 3.0)), Value(200.0), 0) || (({ Value t61832 = element(d_31208, (q2_31243 + 2.0)); less(t61832, Value((num(element(d_31208, q2_31243)) - 8.0)), 1); }) && less(({ Value t61834 = ({ Value t61833 = element(d_31208, q2_31243); add(t61833, element(d_31208, (q2_31243 + 1.0))); }); add(t61834, element(d_31208, (q2_31243 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_31244 = ({ double t61836 = ({ double t61835 = double(int32_t(u32(double(i32(num(element(d_31208, q2_31243))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t61835) | i32(double(int32_t(u32(double(i32(num(element(d_31208, (q2_31243 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t61836) | i32(double(i32(num(element(d_31208, (q2_31243 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_31245 = ({ const Value t61837 = n4_31236; ({ const Value t61838[] = {Value(id_31244)}; invoke(t61837, NM(176), SITE(38158), t61838, uint32_t(1)); }); });
if (!truthy(v_31245)) {
(void)({ const Value t61839 = n4_31236; ({ const Value t61840[] = {Value(id_31244), (v_31245 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t61839, NM(179), SITE(38159), t61840, uint32_t(2)); }); });
}
(void)({ const Value t61841 = v_31245; const Value t61842 = Value(0.0); const Value t61843 = element(t61841, t61842); const Value t61844 = add(t61843, element(d_31208, q2_31243)); put(t61841, t61842, t61844); t61844; });
(void)({ const Value t61845 = v_31245; const Value t61846 = Value(1.0); const Value t61847 = element(t61845, t61846); const Value t61848 = add(t61847, element(d_31208, (q2_31243 + 1.0))); put(t61845, t61846, t61848); t61848; });
(void)({ const Value t61849 = v_31245; const Value t61850 = Value(2.0); const Value t61851 = element(t61849, t61850); const Value t61852 = add(t61851, element(d_31208, (q2_31243 + 2.0))); put(t61849, t61850, t61852); t61852; });
({ const Value t61853 = v_31245; const Value t61854 = Value(3.0); const Value t61855 = element(t61853, t61854); const double t61856 = (num(t61855) + 1.0); put(t61853, t61854, Value(t61856)); t61856; });
if ((!truthy(best2_31239) || ({ Value t61857 = element(v_31245, 3.0); less(t61857, element(best2_31239, 3.0), 1); }))) {
(void)(best2_31239 = v_31245);
}
}
} }
} }
return ({ const Value t61861 = best2_31239; !truthy(t61861) ? t61861 : listed({Value(({ Value t61858 = element(best2_31239, 0.0); (num(t61858) / num(element(best2_31239, 3.0))); })), Value(({ Value t61859 = element(best2_31239, 1.0); (num(t61859) / num(element(best2_31239, 3.0))); })), Value(({ Value t61860 = element(best2_31239, 2.0); (num(t61860) / num(element(best2_31239, 3.0))); }))}); });
}
// function 100957
Value w3663(const Call& c) { (void)c;     Value q2_31332 = c[0]; 
return ({ const Value t61991 = ({ const Value t61990 = ({ const Value t61989 = get(q2_31332, NM(1553), SITE(38207)); truthy(t61989) ? t61989 : get(q2_31332, NM(1552), SITE(38208)); }); truthy(t61990) ? t61990 : get(q2_31332, NM(1292), SITE(38209)); }); truthy(t61991) ? t61991 : Value(0.0); });
}
// r 100978
Value f3667(Value n3_31375, Value e_31376, Value seed2_31361) { Globals& G = *now_; if (missing(e_31376)) e_31376 = Value(0.0); 
return ({ const Value t62014[] = {seed2_31361, n3_31375, e_31376}; call(G.hash_224, undefined, t62014, uint32_t(3)); });
}
// on_ 105087
Value f3890(Value l_33079, Value w_32926) { 
return ({ const Value t64516 = l_33079; ({ const Value t64517[] = {Value(function(w3891, "", 1, {w_32926}, 2))}; invoke(t64516, NM(16), SITE(39395), t64517, uint32_t(1)); }); });
}
// function 107030
Value w3922(const Call& c) { (void)c;   const Value r_33400 = c.fn->held_()[0];  const Value t65342 = listOf(c[0]); Value x_33408 = element(t65342, 0.0); Value y_33409 = element(t65342, 1.0); 
return Value((((less(x_33408, get(r_33400, NM(222), SITE(39975)), 1) && less(x_33408, get(r_33400, NM(223), SITE(39976)), 0)) && less(y_33409, Value((num(get(r_33400, NM(224), SITE(39977))) - 0.1)), 1)) && less(y_33409, get(r_33400, NM(225), SITE(39978)), 0)));
}
// fan3 107620
Value f3992(Value l_33756, double k_33757, Value c2_33758, Value n3_33759, Value uv_33760, Value w_33761, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
{ double i_33762 = 1.0;
for (; ({ double t66080 = (i_33762 + 1.0); less(Value(t66080), lengthOf(l_33756, SITE(40732)), 0); }); (i_33762 = (i_33762 + 1.0))) {
for (Walk t66081(listed({element(l_33756, 0.0), element(l_33756, i_33762), element(l_33756, (i_33762 + 1.0))})); t66081.next();) { Value q2_33763 = t66081.now();
(void)({ const Value t66082 = V3_33561; ({ const Value t66083[] = {({ Arr* t66084 = array(1); spread(t66084, q2_33763); const Value t66084r = call(at14_33585->v, undefined, t66084->a, uint32_t(t66084->n)); keep(t66084); t66084r; }), (truthy(uv_33760) ? ({ Arr* t66085 = array(1); spread(t66085, q2_33763); const Value t66085r = call(uv_33760, undefined, t66085->a, uint32_t(t66085->n)); keep(t66085); t66085r; }) : G.NIL_3429), c2_33758, Value(k_33757), n3_33759, w_33761}; invoke(t66082, NM(448), SITE(40733), t66083, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 107730
Value w4018(const Call& c) { (void)c;   const Value sx_33869 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_33808 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_33806 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_33807 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_33888 = c[0]; Value y_33889 = c[1]; Value b_33890 = c[2]; 
return listed({Value(({ double t66158 = ((less(sx_33869, Value(0.0), 1) ? (num(b_33890) - num(B12_33591->v)) : (num(add(B12_33591->v, D9_33592->v)) - num(b_33890))) / num(D9_33592->v)); (t66158 * num(nc_33808->v)); })), Value(({ double t66159 = (num(y_33889) - num(y02_33806->v)); (t66159 / num(dy_33807->v)); }))});
}
// at14 108141
Value f4074(Value x_34235, Value b_34236, Value X_34193, Value ex_34199, Value eb_34200, Value Z6_34194) { 
return listed({({ Value t66691 = add(X_34193, Value((num(element(ex_34199, 0.0)) * num(x_34235)))); add(t66691, Value((num(element(eb_34200, 0.0)) * num(b_34236)))); }), ({ Value t66692 = add(Z6_34194, Value((num(element(ex_34199, 1.0)) * num(x_34235)))); add(t66692, Value((num(element(eb_34200, 1.0)) * num(b_34236)))); })});
}
// col 108223
Value f4094(Value x_34345, Value cols_34339, Value sc_34330, Value mid5_34333, double sg_34335, Value out10_34332) { 
double k_34346 = Jround((num(x_34345) * 50.0));
Value p_34347 = ({ const Value t66802 = cols_34339; ({ const Value t66803[] = {Value(k_34346)}; invoke(t66802, NM(176), SITE(41340), t66803, uint32_t(1)); }); });
if (!truthy(p_34347)) {
(void)({ const Value t66804 = cols_34339; ({ const Value t66805[] = {Value(k_34346), (p_34347 = ({ const Value t66806 = sc_34330; ({ const Value t66807[] = {Value((num(mid5_34333) - (sg_34335 * num(x_34345)))), out10_34332}; invoke(t66806, NM(173), SITE(41341), t66807, uint32_t(2)); }); }))}; invoke(t66804, NM(179), SITE(41342), t66805, uint32_t(2)); }); });
}
return p_34347;
}
// tone3 108509
Value w4120(const Call& c) { (void)c;     Value q2_34505 = c[0]; 
return q2_34505;
}
// turn3 108944
Value f4130(Value K_34589, Value i0_34590, Value X_34591, Value d_34592, double a2_34593) { 
double u_34594 = std::cos(a2_34593); double v_34595 = std::sin(a2_34593);
{ Value i_34596 = i0_34590;
for (; ({ Value t67273 = i_34596; less(t67273, lengthOf(get(K_34589, NM(181), SITE(41679)), SITE(41680)), 0); }); (i_34596 = Value((num(i_34596) + 1.0)))) {
{
Value f3_34597 = ({ Value t67274 = get(K_34589, NM(181), SITE(41681)); element(t67274, i_34596); });
(void)({ const Value t67277 = ({ const Value t67275 = get(f3_34597, NM(221), SITE(41682)); ({ const Value t67276[] = {Value(function(w4131, "", 1, {X_34591, Value(u_34594), d_34592, Value(v_34595)}, 2))}; invoke(t67275, NM(16), SITE(41683), t67276, uint32_t(1)); }); }); set(f3_34597, NM(221), t67277, SITE(41684)); t67277; });
(void)({ const double t67281 = ({ Value t67278 = element(element(get(f3_34597, NM(221), SITE(41685)), 0.0), 2.0); Value t67279 = element(element(get(f3_34597, NM(221), SITE(41686)), 1.0), 2.0); Value t67280 = element(element(get(f3_34597, NM(221), SITE(41687)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t67278), num(t67279)), num(t67280)), num(element(element(get(f3_34597, NM(221), SITE(41688)), 3.0), 2.0))); }); set(f3_34597, NM(217), Value(t67281), SITE(41689)); t67281; });
}
} }
return undefined;
}
// kiosk 108976
Value w4135(const Call& c) { Globals& G = *now_; (void)c;     Value K_34612 = c[0]; const Value t67320 = c[1]; needObject(t67320); Value X_34613 = get(t67320, NM(83), SITE(41714)); Value d_34614 = get(t67320, NM(217), SITE(41715)); 
(void)({ const Value t67321 = K_34612; ({ const Value t67322[] = {add(X_34613, Value(1.7)), d_34614}; invoke(t67321, NM(53), SITE(41716), t67322, uint32_t(2)); }); });
double W8_34615 = 3.4; Value D9_34616 = add(d_34614, Value(2.0)); double y_34617 = 2.35;
(void)({ const Value t67323 = K_34612; ({ const Value t67324[] = {X_34613, add(X_34613, Value(W8_34615)), Value(0.0), Value(y_34617), D9_34616, ({ const Value t67325[] = {get(G.C3_3485, NM(621), SITE(41717)), Value(0.55)}; call(G.dim8_3484, undefined, t67325, uint32_t(2)); })}; invoke(t67323, NM(341), SITE(41718), t67324, uint32_t(6)); }); });
(void)({ const Value t67326 = K_34612; ({ const Value t67327[] = {X_34613, add(d_34614, Value(0.1)), D9_34616, Value(0.0), Value(y_34617), ({ const Value t67328[] = {get(G.C3_3485, NM(71), SITE(41719)), Value(0.8)}; call(G.dim8_3484, undefined, t67328, uint32_t(2)); })}; invoke(t67326, NM(84), SITE(41720), t67327, uint32_t(6)); }); });
(void)({ const Value t67329 = K_34612; ({ const Value t67330[] = {add(X_34613, Value(W8_34615)), add(d_34614, Value(0.1)), D9_34616, Value(0.0), Value(y_34617), ({ const Value t67331[] = {get(G.C3_3485, NM(71), SITE(41721)), Value(0.72)}; call(G.dim8_3484, undefined, t67331, uint32_t(2)); })}; invoke(t67329, NM(84), SITE(41722), t67330, uint32_t(6)); }); });
(void)({ const Value t67332 = K_34612; ({ const Value t67333[] = {X_34613, add(X_34613, Value(W8_34615)), d_34614, add(d_34614, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3485, NM(71), SITE(41723))}; invoke(t67332, NM(82), SITE(41724), t67333, uint32_t(7)); }); });
{ double i_34618 = 1.0;
for (; (i_34618 < 9.0); (i_34618 = (i_34618 + 1.0))) {
(void)({ const Value t67335 = K_34612; ({ const Value t67336[] = {Value((num(add(X_34613, Value(((i_34618 * W8_34615) / 9.0)))) - 0.012)), add(add(X_34613, Value(((i_34618 * W8_34615) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_34614) - 0.012)), ({ const Value t67337[] = {get(G.C3_3485, NM(71), SITE(41725)), Value(0.72)}; call(G.dim8_3484, undefined, t67337, uint32_t(2)); })}; invoke(t67335, NM(341), SITE(41726), t67336, uint32_t(6)); }); });
} }
(void)({ const Value t67338 = K_34612; ({ const Value t67339[] = {Value((num(X_34613) - 0.08)), add(add(X_34613, Value(W8_34615)), Value(0.08)), Value((num(d_34614) - 0.1)), add(d_34614, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3485, NM(621), SITE(41727))}; invoke(t67338, NM(82), SITE(41728), t67339, uint32_t(7)); }); });
for (Walk t67340(listed({Value(1.38), Value(1.78)})); t67340.next();) { Value h4_34619 = t67340.now();
{
(void)({ const Value t67341 = K_34612; ({ const Value t67342[] = {add(X_34613, Value(0.1)), Value((num(add(X_34613, Value(W8_34615))) - 0.1)), Value((num(h4_34619) - 0.04)), h4_34619, Value((num(D9_34616) - 0.3)), ({ const Value t67343[] = {get(G.C3_3485, NM(621), SITE(41729)), Value(0.8)}; call(G.dim8_3484, undefined, t67343, uint32_t(2)); })}; invoke(t67341, NM(341), SITE(41730), t67342, uint32_t(6)); }); });
{ double i_34620 = 0.0;
for (; (i_34620 < 15.0); (i_34620 = (i_34620 + 1.0))) {
if ((std::fabs((i_34620 - 9.0)) > 1.5)) {
{
(void)({ const Value t67345 = K_34612; ({ const Value t67346[] = {({ Value t67347 = add(X_34613, Value(0.2)); add(t67347, Value((i_34620 * 0.21))); }), ({ Value t67348 = add(X_34613, Value(0.33)); add(t67348, Value((i_34620 * 0.21))); }), h4_34619, add(h4_34619, Value(0.17)), Value((num(D9_34616) - 0.31)), get(G.C3_3485, NM(1741), SITE(41731))}; invoke(t67345, NM(341), SITE(41732), t67346, uint32_t(6)); }); });
(void)({ const Value t67349 = K_34612; ({ const Value t67350[] = {({ Value t67351 = add(X_34613, Value(0.2)); add(t67351, Value((i_34620 * 0.21))); }), ({ Value t67352 = add(X_34613, Value(0.33)); add(t67352, Value((i_34620 * 0.21))); }), add(h4_34619, Value(0.15)), add(h4_34619, Value(0.18)), Value((num(D9_34616) - 0.32)), get(G.C3_3485, NM(670), SITE(41733))}; invoke(t67349, NM(341), SITE(41734), t67350, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t67353(listed({Value(0.0), Value(1.0), Value(2.0)})); t67353.next();) { Value i_34621 = t67353.now();
(void)({ const Value t67354 = K_34612; ({ const Value t67355[] = {({ Value t67356 = add(X_34613, Value(0.3)); add(t67356, Value((num(i_34621) * 0.2))); }), ({ Value t67357 = add(X_34613, Value(0.43)); add(t67357, Value((num(i_34621) * 0.2))); }), Value(1.06), Value(1.23), add(d_34614, Value(0.1)), get(G.C3_3485, NM(1741), SITE(41735))}; invoke(t67354, NM(341), SITE(41736), t67355, uint32_t(6)); }); });
}
{
Value x_34622 = add(X_34613, Value(2.24)); Value e_34623 = add(d_34614, Value(1.05));
(void)f4136((-0.2), 0.2, 0.95, 1.5, get(G.C3_3485, NM(1742), SITE(41737)), MISSING, K_34612, x_34622, e_34623);
(void)f4136((-0.05), 0.05, 1.48, 1.6, ({ const Value t67358[] = {get(G.C3_3485, NM(133), SITE(41738)), Value(1.2)}; call(G.dim8_3484, undefined, t67358, uint32_t(2)); }), MISSING, K_34612, x_34622, e_34623);
(void)({ const Value t67359 = K_34612; ({ const Value t67360[] = {x_34622, Value(1.68), Value(0.12), Value((num(e_34623) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t67359, NM(231), SITE(41739), t67360, uint32_t(5)); }); });
(void)f4136((-0.13), 0.13, 1.72, 1.82, get(G.C3_3485, NM(596), SITE(41740)), 0.02, K_34612, x_34622, e_34623);
(void)f4136((-0.24), (-0.02), 1.71, 1.745, ({ const Value t67361[] = {get(G.C3_3485, NM(596), SITE(41741)), Value(0.8)}; call(G.dim8_3484, undefined, t67361, uint32_t(2)); }), 0.03, K_34612, x_34622, e_34623);
(void)f4136((-0.2), (-0.13), 1.1, 1.42, ({ const Value t67362[] = {get(G.C3_3485, NM(1742), SITE(41742)), Value(0.8)}; call(G.dim8_3484, undefined, t67362, uint32_t(2)); }), 0.02, K_34612, x_34622, e_34623);
}
{ double i_34631 = 0.0;
for (; (i_34631 < 10.0); (i_34631 = (i_34631 + 1.0))) {
{
double a2_34632 = ({ double t67364 = (num(X_34613) - 0.15); (t67364 + ((i_34631 * (W8_34615 + 0.3)) / 10.0)); }); double b_34633 = (a2_34632 + ((W8_34615 + 0.3) / 10.0)); Value c2_34634 = (truthy(double(i32(i_34631) & i32(1.0))) ? get(G.C3_3485, NM(1684), SITE(41743)) : get(G.C3_3485, NM(1097), SITE(41744)));
(void)({ const Value t67365 = K_34612; ({ const Value t67366[] = {Value(a2_34632), Value(b_34633), Value((num(d_34614) - 0.75)), add(d_34614, Value(0.5)), Value(2.2), Value(2.62), c2_34634}; invoke(t67365, NM(418), SITE(41745), t67366, uint32_t(7)); }); });
(void)({ const Value t67367 = K_34612; ({ const Value t67368[] = {Value(a2_34632), Value(b_34633), Value(2.04), Value(2.2), Value((num(d_34614) - 0.75)), ({ const Value t67369[] = {c2_34634, Value(0.92)}; call(G.dim8_3484, undefined, t67369, uint32_t(2)); })}; invoke(t67367, NM(341), SITE(41746), t67368, uint32_t(6)); }); });
}
} }
(void)({ const Value t67370 = K_34612; ({ const Value t67371[] = {add(X_34613, Value(0.55)), Value((num(add(X_34613, Value(W8_34615))) - 0.55)), Value(2.62), Value(3.1), add(d_34614, Value(0.1)), get(G.C3_3485, NM(1684), SITE(41747))}; invoke(t67370, NM(341), SITE(41748), t67371, uint32_t(6)); }); });
(void)({ const Value t67372 = K_34612; ({ const Value t67373[] = {TX(2455), add(X_34613, Value((W8_34615 / 2.0))), Value(2.72), add(d_34614, Value(0.08)), Value(0.28), get(G.C3_3485, NM(1097), SITE(41749))}; invoke(t67372, NM(1743), SITE(41750), t67373, uint32_t(6)); }); });
(void)({ const Value t67374 = K_34612; ({ const Value t67375[] = {add(X_34613, Value(0.55)), add(d_34614, Value(0.1)), add(d_34614, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67376[] = {get(G.C3_3485, NM(1684), SITE(41751)), Value(0.8)}; call(G.dim8_3484, undefined, t67376, uint32_t(2)); })}; invoke(t67374, NM(84), SITE(41752), t67375, uint32_t(6)); }); });
(void)({ const Value t67377 = K_34612; ({ const Value t67378[] = {Value((num(add(X_34613, Value(W8_34615))) - 0.55)), add(d_34614, Value(0.1)), add(d_34614, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67379[] = {get(G.C3_3485, NM(1684), SITE(41753)), Value(0.8)}; call(G.dim8_3484, undefined, t67379, uint32_t(2)); })}; invoke(t67377, NM(84), SITE(41754), t67378, uint32_t(6)); }); });
(void)({ const Value t67380 = K_34612; ({ const Value t67381[] = {add(X_34613, Value(0.22)), add(X_34613, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_34614) - 0.02)), get(G.C3_3485, NM(700), SITE(41755))}; invoke(t67380, NM(341), SITE(41756), t67381, uint32_t(6)); }); });
(void)({ const Value t67382 = K_34612; ({ const Value t67383[] = {TX(2456), add(X_34613, Value(0.91)), Value(0.57), Value((num(d_34614) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t67382, NM(1743), SITE(41757), t67383, uint32_t(6)); }); });
(void)({ const Value t67384 = K_34612; ({ const Value t67385[] = {add(X_34613, Value(2.0)), add(X_34613, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_34614) - 0.02)), get(G.C3_3485, NM(700), SITE(41758))}; invoke(t67384, NM(341), SITE(41759), t67385, uint32_t(6)); }); });
(void)({ const Value t67386 = K_34612; ({ const Value t67387[] = {TX(2457), add(X_34613, Value(2.5)), Value(0.57), Value((num(d_34614) - 0.03)), Value(0.15), get(G.C3_3485, NM(1097), SITE(41760))}; invoke(t67386, NM(1743), SITE(41761), t67387, uint32_t(6)); }); });
(void)({ const Value t67388 = get(K_34612, NM(258), SITE(41762)); ({ const Value t67389[] = {made(SHAPE(611), {add(X_34613, Value((W8_34615 / 2.0))), add(d_34614, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t67388, NM(2), SITE(41763), t67389, uint32_t(1)); }); });
return undefined;
}
// e 110252
Value w4297(const Call& c) { Globals& G = *now_; (void)c;   const Value p_35612 = c.fn->held_()[0]; const Value side7_35611 = c.fn->held_()[1]; const double o_35613 = num(c.fn->held_()[2]); const Value out10_35563 = c.fn->held_()[3];  Value h4_35614 = c[0]; 
Value b_35615 = ({ const Value t69129[] = {p_35612, Value((num(side7_35611) * o_35613))}; call(G.bow2_3190, undefined, t69129, uint32_t(2)); });
return listed({({ Value t69130 = get(p_35612, NM(7), SITE(42834)); add(t69130, Value((num(get(p_35612, NM(128), SITE(42835))) * num(b_35615)))); }), Value((num(h4_35614) - num(get(out10_35563, NM(8), SITE(42836))))), ({ Value t69131 = get(p_35612, NM(108), SITE(42837)); add(t69131, Value((num(get(p_35612, NM(115), SITE(42838))) * num(b_35615)))); })});
}
// function 112722
Value w4315(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_35714 = c.fn->held_()[0]; const Value from3_35710 = c.fn->held_()[1]; const Value len2_35709 = c.fn->held_()[2]; const Value turn5_35718 = c.fn->held_()[3]; const Value W8_35706 = c.fn->held_()[4]; const double reach7_35717 = num(c.fn->held_()[5]); const Value X_35707 = c.fn->held_()[6];  Value y_35741 = c[0]; 
return Value(({ Value t69198 = f4313(y_35741, 1.0, from3_35710, len2_35709, corner4_35714, turn5_35718, W8_35706, reach7_35717, X_35707); Jmax(num(t69198), (truthy(corner4_35714) ? ({ Value t69197 = ({ const Value t69195[] = {corner4_35714, y_35741}; call(G.round8_3614, undefined, t69195, uint32_t(2)); }); (num(t69197) * num(({ const Value t69196 = get(corner4_35714, NM(484), SITE(42868)); !t69196.none() ? t69196 : element(element(get(corner4_35714, NM(53), SITE(42869)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 112722
Value w4316(const Call& c) { (void)c;   const Value from3_35710 = c.fn->held_()[0]; const Value len2_35709 = c.fn->held_()[1]; const Value corner4_35714 = c.fn->held_()[2]; const Value turn5_35718 = c.fn->held_()[3]; const Value W8_35706 = c.fn->held_()[4]; const double reach7_35717 = num(c.fn->held_()[5]); const Value X_35707 = c.fn->held_()[6];  Value y_35742 = c[0]; 
return f4313(y_35742, (-1.0), from3_35710, len2_35709, corner4_35714, turn5_35718, W8_35706, reach7_35717, X_35707);
}
// fade 112856
Value f4347(double t_35919, Value W22_35900) { 
return ((t_35919 <= 0.0) ? Value(0.5) : ((t_35919 >= 1.0) ? Value(0.0) : element(W22_35900, double(i32((t_35919 * 256.0)) | i32(0.0)))));
}
// function 113354
Value w4435(const Call& c) { (void)c;     Value t_36420 = c[0]; 
return Value((-num(t_36420)));
}
// function 113432
Value w4457(const Call& c) { (void)c;     Value q2_36503 = c[0]; 
return element(get(q2_36503, NM(221), SITE(43799)), 2.0);
}
// of3 113482
Value f4471(Value l_36546, Value base10_36337) { 
return Value(function(w4472, "", 1, {base10_36337, l_36546}, 2));
}
// function 113520
Value w4481(const Call& c) { (void)c;     Value p_36590 = c[0]; 
return p_36590;
}
// roofglass 118862
Value f4616(Value P14_37382) { Globals& G = *now_; 
Value d_37383 = TX(2568);
(void)({ const Value t72263 = P14_37382; ({ const Value t72264[] = {d_37383, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t72263, NM(181), SITE(44398), t72264, uint32_t(2)); }); });
(void)({ const Value t72265 = P14_37382; ({ const Value t72266[] = {d_37383, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t72265, NM(236), SITE(44399), t72266, uint32_t(4)); }); });
for (Walk t72267(listed({Value(0.0), Value(40.0), Value(80.0)})); t72267.next();) { Value x_37384 = t72267.now();
(void)({ const Value t72268 = P14_37382; ({ const Value t72269[] = {glue({TX(1643), Value((num(x_37384) * 1.2)), TX(2569), ({ const Value t72270[] = {Value((num(x_37384) * 0.95))}; call(G.N4_3622, undefined, t72270, uint32_t(1)); }), TX(2570)}), Value(2.4), TX(1355), Value(1.0)}; invoke(t72268, NM(1804), SITE(44400), t72269, uint32_t(4)); }); });
}
return undefined;
}
// function 145894
Value w4785(const Call& c) { (void)c;   const Value was_38463 = c.fn->held_()[0];  Value q3_38469 = c[0]; 
return Value(({ Value t74415 = get(q3_38469, NM(22), SITE(45788)); !equal(t74415, ({ Value t74413; t74413 = ({ const Value t74414 = was_38463; if (t74414.none()) goto L74412; get(t74414, NM(22), SITE(45789)); }); L74412: t74413; })); }));
}
// asking2 151391
Value f4850(Value s2_38784, Value c2_38785, Value k_38786, Value base10_38787, Box* HANDS2_38557, Box* ch2_38575, Box* stamp3_38568) { Globals& G = *now_; 
Value D9_38788 = element(G.DOOMED_91, k_38786); Value d_38789 = get(get(s2_38784, NM(1925), SITE(46487)), NM(1928), SITE(46488)); Value asked5_38790 = ({ const Value t75041 = ({ Value t75039; t75039 = ({ const Value t75040 = d_38789; if (t75040.none()) goto L75038; get(t75040, NM(1963), SITE(46489)); }); L75038: t75039; }); truthy(t75041) ? t75041 : Value(array()); }); bool all6_38791 = less(lengthOf(asked5_38790, SITE(46490)), Value(2.0), 1); Value g_38792 = get(base10_38787, NM(1955), SITE(46491));
for (Walk t75042(listed({TX(2884), TX(2885), TX(2886)})); t75042.next();) { Value w_38793 = t75042.now();
(void)({ const Value t75043 = g_38792; ({ const Value t75044[] = {(truthy(({ const Value t75046 = asked5_38790; ({ const Value t75047[] = {w_38793}; invoke(t75046, NM(277), SITE(46496), t75047, uint32_t(1)); }); })) ? made(SHAPE(708), {get(element(HANDS2_38557->v, w_38793), NM(64), SITE(46492)), element(get(D9_38788, NM(1186), SITE(46493)), w_38793), Value(array())}) : made(SHAPE(705), {TX(2), listed({({ const Value t75045[] = {glue({TX(2887), get(element(HANDS2_38557->v, w_38793), NM(64), SITE(46494))}), listed({TX(55), get(c2_38785, NM(49), SITE(46495)), w_38793}), made(SHAPE(718), {TX(2888), (truthy(f4856(s2_38784, c2_38785, stamp3_38568)) ? TX(2) : TX(2811))})}; call(ch2_38575->v, undefined, t75045, uint32_t(3)); })})}))}; invoke(t75043, NM(2), SITE(46497), t75044, uint32_t(1)); }); });
}
return ({ Obj* t75048 = object(5); copyInto(t75048, base10_38787); t75048->put(NM(1938), get(D9_38788, NM(64), SITE(46498))); t75048->put(NM(1338), Value(all6_38791)); t75048->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38785, NM(49), SITE(46499))))})); t75048->put(NM(37), (all6_38791 ? glue({TX(2889), get(D9_38788, NM(1943), SITE(46500))}) : get(D9_38788, NM(517), SITE(46501)))); Value{t75048}; });
}
// function 151029
Value w4877(const Call& c) { (void)c;   const Value c2_38843 = c.fn->held_()[0];  Value g_38845 = c[0]; 
return Value(({ Value t75151 = get(g_38845, NM(930), SITE(46609)); !equal(t75151, get(c2_38843, NM(49), SITE(46610))); }));
}
// begin 151084
Value w4886(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38555 = c.fn->held_()[6]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_38874 = c[0]; Value id_38875 = c[1]; Value eid_38876 = c[2]; 
(void)({ const Value t75237[] = {s2_38874}; call(free4_38594, undefined, t75237, uint32_t(1)); });
Value c2_38877 = ({ const Value t75238[] = {s2_38874, id_38875}; call(own8_38569->v, undefined, t75238, uint32_t(2)); }); Value e_38878 = ({ const Value t75239 = f4852(s2_38874); ({ const Value t75240[] = {Value(function(w4887, "", 1, {eid_38876}, 2))}; invoke(t75239, NM(355), SITE(46675), t75240, uint32_t(1)); }); });
(void)({ const Value t75241[] = {e_38878, TX(2924)}; call(need3_38565, undefined, t75241, uint32_t(2)); });
(void)f4878(s2_38874, c2_38877, get(e_38878, NM(135), SITE(46676)), need3_38565, stamp3_38568);
(void)({ const Value t75242[] = {({ const Value t75246 = ({ const Value t75245 = ({ const Value t75244 = ({ const Value t75243[] = {s2_38874, c2_38877}; call(ready7_38570->v, undefined, t75243, uint32_t(2)); }); truthy(t75244) ? t75244 : Value(less(get(c2_38877, NM(1839), SITE(46677)), Value(0.0), 2)); }); truthy(t75245) ? t75245 : Value(less(get(c2_38877, NM(1846), SITE(46678)), Value(0.0), 2)); }); truthy(t75246) ? t75246 : Value(less(get(c2_38877, NM(1918), SITE(46679)), Value(0.0), 2)); }), TX(2811)}; call(need3_38565, undefined, t75242, uint32_t(2)); });
(void)({ const Value t75247[] = {Value(!truthy(get(c2_38877, NM(1958), SITE(46680)))), TX(2824)}; call(need3_38565, undefined, t75247, uint32_t(2)); });
(void)({ const Value t75248[] = {Value(({ Value t75252 = ({ Value t75250; t75250 = ({ const Value t75251 = get(s2_38874, NM(1959), SITE(46681)); if (t75251.none()) goto L75249; get(t75251, NM(101), SITE(46682)); }); L75249: t75250; }); !equal(t75252, get(c2_38877, NM(49), SITE(46683))); })), TX(2841)}; call(need3_38565, undefined, t75248, uint32_t(2)); });
(void)({ const Value t75253[] = {Value(!truthy(get(c2_38877, NM(1960), SITE(46684)))), TX(2857)}; call(need3_38565, undefined, t75253, uint32_t(2)); });
(void)({ const Value t75254[] = {Value(less(get(s2_38874, NM(1957), SITE(46685)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75254, uint32_t(2)); });
Value again3_38879 = ({ Value t75256; t75256 = ({ const Value t75257 = get(e_38878, NM(1095), SITE(46686)); if (t75257.none()) goto L75255; get(t75257, NM(270), SITE(46687)); }); L75255: t75256; });
if (truthy(again3_38879)) {
(void)({ const Value t75258[] = {s2_38874, Value(G.GASKETS_4566)}; call(cash3_38563->v, undefined, t75258, uint32_t(2)); });
}
(void)({ Value t75262 = get(s2_38874, NM(1083), SITE(46689)); ({ const Value t75261 = ({ const Value t75259 = f4852(s2_38874); ({ const Value t75260[] = {Value(function(w4888, "", 1, {e_38878}, 2))}; invoke(t75259, NM(52), SITE(46688), t75260, uint32_t(1)); }); }); set(t75262, NM(1969), t75261, SITE(46690)); t75261; }); });
(void)f4876(s2_38874, c2_38877, e_38878, bodily_38616, OWNED2_38615, FAULTS2_38558);
if (truthy(get(e_38878, NM(1095), SITE(46691)))) {
{
(void)({ Value t75266 = get(c2_38877, NM(449), SITE(46695)); ({ const Value t75265 = ({ const Value t75263 = get(get(e_38878, NM(1095), SITE(46692)), NM(860), SITE(46693)); ({ const Value t75264[] = {Value(function(w4889, "", 1, {}, 2))}; invoke(t75263, NM(52), SITE(46694), t75264, uint32_t(1)); }); }); set(t75266, NM(860), t75265, SITE(46696)); t75265; }); });
if (truthy(again3_38879)) {
{
(void)({ const Value t75267[] = {s2_38874, Value((-G.GASKETS_4566)), TX(2919)}; call(pay2_38562->v, undefined, t75267, uint32_t(3)); });
(void)({ Value t75274 = get(c2_38877, NM(449), SITE(46701)); ({ const Value t75273 = ({ const Value t75271 = ({ const Value t75269 = get(({ Value t75268 = G.KITS_90; element(t75268, get(e_38878, NM(135), SITE(46697))); }), NM(626), SITE(46698)); ({ const Value t75270[] = {Value(function(w4890, "", 1, {}, 2))}; invoke(t75269, NM(16), SITE(46699), t75270, uint32_t(1)); }); }); ({ const Value t75272[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t75271, NM(52), SITE(46700), t75272, uint32_t(1)); }); }); set(t75274, NM(860), t75273, SITE(46702)); t75273; }); });
}
}
}
}
(void)({ const Value t75275 = made(SHAPE(727), {TX(2742), (truthy(again3_38879) ? TX(2750) : TX(2743)), Value((truthy(again3_38879) ? 4.0 : 1.0)), Value(0.0)}); set(c2_38877, NM(1914), t75275, SITE(46703)); t75275; });
(void)({ const Value t75276 = get(K_38555, NM(1976), SITE(46704)); ({ const Value t75277[] = {s2_38874, id_38875}; invoke(t75276, NM(1977), SITE(46705), t75277, uint32_t(2)); }); });
return undefined;
}
// begin4 152403
Value f4932(Value s2_39009, Box* CATCH_38979, Value D9_38974, Box* SPARE_38981, Box* TELL_38980, Box* FIXED_38982) { 
if (truthy(get(s2_39009, NM(1983), SITE(46976)))) {
return undefined;
}
bool early2_39010 = less(get(s2_39009, NM(1900), SITE(46977)), CATCH_38979->v, 2);
(void)({ const Value t75576 = made(SHAPE(738), {Value((({ Value t75575 = (early2_39010 ? Value((num(get(s2_39009, NM(395), SITE(46978))) - 1.0)) : get(s2_39009, NM(395), SITE(46979))); (num(t75575) * num(get(D9_38974, NM(1995), SITE(46980)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_39009, NM(1983), t75576, SITE(46981)); t75576; });
if ((early2_39010 && less(get(s2_39009, NM(1900), SITE(46982)), Value(1.0), 1))) {
{
const Value t75577 = f4930(get(s2_39009, NM(1900), SITE(46983)), SPARE_38981, TELL_38980, FIXED_38982); needObject(t75577); Value plan8_39011 = get(t75577, NM(445), SITE(46984)); Value gone2_39012 = get(t75577, NM(928), SITE(46985));
(void)({ const Value t75578 = plan8_39011; set(get(s2_39009, NM(1983), SITE(46986)), NM(445), t75578, SITE(46987)); t75578; });
for (Walk t75579(gone2_39012); t75579.next();) { Value id_39013 = t75579.now();
(void)({ const Value t75580 = TX(2); put(get(get(s2_39009, NM(1983), SITE(46988)), NM(1902), SITE(46989)), id_39013, t75580); t75580; });
}
if (truthy(({ const Value t75581 = gone2_39012; ({ const Value t75582[] = {TX(2972)}; invoke(t75581, NM(277), SITE(46990), t75582, uint32_t(1)); }); }))) {
(void)({ const double t75583 = 0.0; set(get(get(s2_39009, NM(1983), SITE(46991)), NM(181), SITE(46992)), NM(269), Value(t75583), SITE(46993)); t75583; });
}
}
}
if (!early2_39010) {
{
(void)({ const Value t75584 = D9_38974; ({ const Value t75585[] = {s2_39009, TX(2978)}; invoke(t75584, NM(476), SITE(46994), t75585, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4932(const Call& c) { (void)c; Box* CATCH_38979 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1]; Box* SPARE_38981 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_38980 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_38982 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f4932(c[0], CATCH_38979, D9_38974, SPARE_38981, TELL_38980, FIXED_38982)); }
// late3 152442
Value f4934(Value s2_39020, Box* waiting_38978, Box* ctx_38976, Value D9_38974, Box* n3_38975) { Globals& G = *now_; 
if (!truthy(get(s2_39020, NM(1983), SITE(47005)))) {
return undefined;
}
double guard2_39021 = 0.0;
{ Value id_39023 = f4954(s2_39020, n3_38975, ctx_38976, D9_38974);
for (; truthy(({ const Value t75601 = id_39023; !truthy(t75601) ? t75601 : Value((({ const double t75600 = guard2_39021; guard2_39021 = (t75600 + 1.0); t75600; }) < 6.0)); })); (void)(id_39023 = f4954(s2_39020, n3_38975, ctx_38976, D9_38974))) {
{
Value c2_39024 = ({ Value t75602 = G.SCENES_4579; element(t75602, id_39023); }); Value x2_39025 = f4949(s2_39020, n3_38975, D9_38974);
if (truthy(({ const Value t75605 = ({ const Value t75604 = get(c2_39024, NM(871), SITE(47006)); !truthy(t75604) ? t75604 : Value(({ Value t75603 = get(x2_39025, NM(115), SITE(47007)); less(t75603, get(c2_39024, NM(871), SITE(47008)), 0); })); }); !truthy(t75605) ? t75605 : Value(!truthy(get(get(s2_39020, NM(1983), SITE(47009)), NM(445), SITE(47010)))); }))) {
{
(void)({ Value t75607 = get(x2_39025, NM(217), SITE(47011)); ({ const double t75606 = 1.0; put(t75607, add(TX(2783), id_39023), Value(t75606)); t75606; }); });
(void)({ const Value t75608 = D9_38974; ({ const Value t75609[] = {s2_39020, ({ const Value t75610 = c2_39024; ({ const Value t75611[] = {x2_39025, D9_38974}; invoke(t75610, NM(1733), SITE(47012), t75611, uint32_t(2)); }); })}; invoke(t75608, NM(476), SITE(47013), t75609, uint32_t(2)); }); });
break;
}
}
(void)({ Value t75613 = get(x2_39025, NM(217), SITE(47014)); ({ const Value t75612 = TX(2); put(t75613, id_39023, t75612); t75612; }); });
if ((equal(id_39023, TX(2972)) || equal(id_39023, TX(2977)))) {
(void)({ Value t75615 = get(x2_39025, NM(181), SITE(47015)); ({ const double t75614 = (equal(id_39023, TX(2972)) ? 1.0 : 0.0); set(t75615, NM(269), Value(t75614), SITE(47016)); t75614; }); });
}
Value t_39026 = (truthy(({ Value t75618 = get(x2_39025, NM(217), SITE(47018)); element(t75618, add(TX(2783), id_39023)); })) ? TX(2) : ({ const Value t75616 = c2_39024; ({ const Value t75617[] = {x2_39025, D9_38974}; invoke(t75616, NM(1733), SITE(47017), t75617, uint32_t(2)); }); }));
if (truthy(t_39026)) {
(void)({ const Value t75619 = D9_38974; ({ const Value t75620[] = {s2_39020, t_39026}; invoke(t75619, NM(476), SITE(47019), t75620, uint32_t(2)); }); });
}
}
} }
Value x_39022 = f4949(s2_39020, n3_38975, D9_38974);
if (truthy(({ const bool t75621 = equal(get(x_39022, NM(115), SITE(47020)), Value(5.0)); !t75621 ? Value(t75621) : get(get(x_39022, NM(181), SITE(47021)), NM(1996), SITE(47022)); }))) {
(void)f4935(s2_39020, x_39022, D9_38974);
}
(void)({ const Value t75622 = TX(2); set(get(s2_39020, NM(1983), SITE(47023)), NM(1946), t75622, SITE(47024)); t75622; });
(void)({ const Value t75623 = TX(2); set(get(s2_39020, NM(1983), SITE(47025)), NM(967), t75623, SITE(47026)); t75623; });
if (less(get(x_39022, NM(115), SITE(47027)), Value(17.0), 3)) {
(void)eraseName(get(s2_39020, NM(1983), SITE(47028)), NM(445));
}
return undefined;
}
Value w4934(const Call& c) { (void)c; Box* waiting_38978 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4934(c[0], waiting_38978, ctx_38976, D9_38974, n3_38975)); }
// function 152494
Value w4939(const Call& c) { (void)c;     Value t2_39040 = c[0]; 
return Value(less(element(t2_39040, 2.0), Value(99.0), 0));
}
// function 152359
Value w4952(const Call& c) { (void)c;   const Value s2_39068 = c.fn->held_()[0];  Value i_39077 = c[0]; 
return ({ const Value t75746 = element(get(get(s2_39068, NM(1912), SITE(47168)), NM(2006), SITE(47169)), i_39077); !truthy(t75746) ? t75746 : Value(({ Value t75745 = element(get(get(s2_39068, NM(1912), SITE(47170)), NM(337), SITE(47171)), i_39077); less(t75745, element(get(get(s2_39068, NM(1912), SITE(47172)), NM(2006), SITE(47173)), i_39077), 1); })); });
}
// function 152654
Value w4969(const Call& c) { (void)c;     Value c2_39120 = c[0]; 
return listed({get(c2_39120, NM(110), SITE(47277)), made(SHAPE(747), {get(get(c2_39120, NM(1169), SITE(47278)), NM(64), SITE(47279)), ({ const Value t75872 = get(c2_39120, NM(1337), SITE(47280)); ({ const Value t75873[] = {Value(function(w4970, "", 1, {}, 2))}; invoke(t75872, NM(16), SITE(47281), t75873, uint32_t(1)); }); }), ({ const Value t75874 = get(c2_39120, NM(1337), SITE(47282)); ({ const Value t75875[] = {Value(function(w4971, "", 1, {}, 2))}; invoke(t75874, NM(16), SITE(47283), t75875, uint32_t(1)); }); }), get(get(c2_39120, NM(1169), SITE(47284)), NM(2020), SITE(47285)), ({ const Value t75876 = get(c2_39120, NM(1337), SITE(47286)); ({ const Value t75877[] = {Value(function(w4972, "", 1, {}, 2))}; invoke(t75876, NM(16), SITE(47287), t75877, uint32_t(1)); }); }), get(c2_39120, NM(982), SITE(47288)), get(get(c2_39120, NM(1169), SITE(47289)), NM(521), SITE(47290)), Value(!!truthy(get(get(c2_39120, NM(1169), SITE(47291)), NM(2021), SITE(47292))))})});
}
// build 155367
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];   
Value c2_39841 = element(({ const Value t78669 = ({ const Value t78667 = get(s2_39838, NM(1391), SITE(49998)); ({ const Value t78668[] = {Value(function(w5161, "", 1, {}, 2))}; invoke(t78667, NM(52), SITE(49999), t78668, uint32_t(1)); }); }); ({ const Value t78670[] = {Value(function(w5162, "", 2, {}, 2))}; invoke(t78669, NM(67), SITE(50000), t78670, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78671[] = {c2_39841, TX(3610)}; call(G.need2_4786, undefined, t78671, uint32_t(2)); });
Value p_39842 = ({ const Value t78672[] = {c2_39841}; call(G.buildPrice_4836, undefined, t78672, uint32_t(1)); });
(void)({ const Value t78673[] = {s2_39838, p_39842}; call(G.cash_4789, undefined, t78673, uint32_t(2)); });
(void)f4979(s2_39838, Value((-num(p_39842))), TX(2919));
(void)({ const double t78674 = Jmax(num(get(c2_39841, NM(1839), SITE(50001))), 95.0); set(c2_39841, NM(1839), Value(t78674), SITE(50002)); t78674; });
(void)({ const double t78675 = Jmax(num(get(c2_39841, NM(1846), SITE(50003))), 90.0); set(c2_39841, NM(1846), Value(t78675), SITE(50004)); t78675; });
(void)({ const double t78676 = Jmax(num(get(c2_39841, NM(1918), SITE(50005))), 90.0); set(c2_39841, NM(1918), Value(t78676), SITE(50006)); t78676; });
(void)({ const double t78678 = ({ Value t78677 = get(c2_39841, NM(6), SITE(50007)); Jmax(num(t78677), Jmin(92.0, num(add(get(c2_39841, NM(6), SITE(50008)), Value(20.0))))); }); set(c2_39841, NM(6), Value(t78678), SITE(50009)); t78678; });
(void)({ const Value t78679 = Value(array()); set(c2_39841, NM(1911), t78679, SITE(50010)); t78679; });
(void)eraseName(c2_39841, NM(403));
(void)({ const double t78680 = 0.8; set(c2_39841, NM(1919), Value(t78680), SITE(50011)); t78680; });
(void)({ const double t78681 = 0.0; set(c2_39841, NM(1056), Value(t78681), SITE(50012)); t78681; });
(void)({ const Value t78682 = null; set(c2_39841, NM(588), t78682, SITE(50013)); t78682; });
(void)({ const double t78683 = 9999.0; set(c2_39841, NM(1500), Value(t78683), SITE(50014)); t78683; });
(void)({ const Value t78684 = null; set(c2_39841, NM(1914), t78684, SITE(50015)); t78684; });
(void)({ const Value t78685[] = {c2_39841, Value(0.35)}; call(G.learn_4732, undefined, t78685, uint32_t(2)); });
(void)({ const Value t78688 = ({ const Value t78686[] = {({ Value t78687 = get(s2_39838, NM(1971), SITE(50016)); add(t78687, Value(((100.0 - num(get(s2_39838, NM(1971), SITE(50017)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t78686, uint32_t(3)); }); set(s2_39838, NM(1971), t78688, SITE(50018)); t78688; });
(void)({ const Value t78689[] = {s2_39838, glue({TX(3611), ({ const Value t78690[] = {get(c2_39841, NM(110), SITE(50019))}; call(G.the_4620, undefined, t78690, uint32_t(1)); }), TX(3612)})}; call(G.note_4676, undefined, t78689, uint32_t(2)); });
return undefined;
}
// function 156577
Value w5261(const Call& c) { (void)c;     Value p2_40182 = c[0]; 
return ({ const Value t79609 = p2_40182; ({ const Value t79610[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3835)}; invoke(t79609, NM(126), SITE(50690), t79610, uint32_t(5)); }); });
}
// function 156602
Value w5270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40191 = c[0]; 
return ({ const Value t79643[] = {p2_40191, made(SHAPE(842), {get(s2_40123, NM(2176), SITE(50707))})}; call(G.drum_1532, undefined, t79643, uint32_t(2)); });
}
// function 156603
Value w5271(const Call& c) { (void)c;     Value p2_40192 = c[0]; 
(void)({ const Value t79644 = p2_40192; ({ const Value t79645[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79644, NM(315), SITE(50708), t79645, uint32_t(3)); }); });
(void)({ const Value t79646 = p2_40192; ({ const Value t79647[] = {Value(0.32), Value(0.0), Value(function(w5272, "", 1, {}, 2))}; invoke(t79646, NM(431), SITE(50709), t79647, uint32_t(3)); }); });
return undefined;
}
// ground4 156623
Value f5284(Value x_40205, Value V3_40206, Value P14_40207, Value s2_40208, Value p_40209, Value R3_40210) { Globals& G = *now_; 
const Value t79673 = V3_40206; needObject(t79673); Value k_40211 = get(t79673, NM(135), SITE(50721)); Value X_40212 = get(t79673, NM(83), SITE(50722)); Value g_40213 = get(t79673, NM(8), SITE(50723)); Value w_40214 = get(t79673, NM(4), SITE(50724)); Value h4_40215 = get(t79673, NM(182), SITE(50725)); const Value t79674 = listOf(get(P14_40207, NM(374), SITE(50726))); Value a2_40216 = element(t79674, 0.0); Value b_40217 = element(t79674, 1.0);
Value G16_40218 = ({ const Value t79675 = x_40205; ({ const Value t79676[] = {Value(0.0), g_40213, Value(0.0), h4_40215}; invoke(t79675, NM(265), SITE(50727), t79676, uint32_t(4)); }); });
(void)({ const Value t79677 = G16_40218; ({ const Value t79678[] = {Value(0.0), TX(3858)}; invoke(t79677, NM(43), SITE(50728), t79678, uint32_t(2)); }); });
(void)({ const Value t79679 = G16_40218; ({ const Value t79680[] = {Value(0.5), TX(3859)}; invoke(t79679, NM(43), SITE(50729), t79680, uint32_t(2)); }); });
(void)({ const Value t79681 = G16_40218; ({ const Value t79682[] = {Value(1.0), TX(3860)}; invoke(t79681, NM(43), SITE(50730), t79682, uint32_t(2)); }); });
(void)({ const Value t79683 = G16_40218; set(x_40205, NM(25), t79683, SITE(50731)); t79683; });
(void)({ const Value t79684 = x_40205; ({ const Value t79685[] = {Value(0.0), g_40213, w_40214, Value((num(h4_40215) - num(g_40213)))}; invoke(t79684, NM(44), SITE(50732), t79685, uint32_t(4)); }); });
{ double n3_40220 = double(i32(((num(w_40214) * (num(h4_40215) - num(g_40213))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t79687 = n3_40220; n3_40220 = (t79687 - 1.0); t79687; })); ) {
{
(void)({ const Value t79689 = ({ Value t79688 = listed({TX(3861), TX(3862), TX(3863)}); element(t79688, Jmod(n3_40220, 3.0)); }); set(x_40205, NM(25), t79689, SITE(50733)); t79689; });
double r_40221 = (0.6 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t79690 = x_40205; ({ const Value t79691[] = {Value((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * num(w_40214))), ({ Value t79693 = add(g_40213, Value((0.16 * num(k_40211)))); add(t79693, Value(({ Value t79692 = call(R3_40210, undefined, nullptr, uint32_t(0)); (num(t79692) * (num(h4_40215) - num(g_40213))); }))); }), Value((r_40221 * 1.7)), Value(r_40221)}; invoke(t79690, NM(44), SITE(50734), t79691, uint32_t(4)); }); });
}
} }
{ double n3_40222 = 0.0;
for (; (n3_40222 < 16.0); (n3_40222 = (n3_40222 + 1.0))) {
{
(void)({ const Value t79695 = glue({TX(85), Value(double(i32((120.0 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3864)}); set(x_40205, NM(25), t79695, SITE(50735)); t79695; });
(void)({ const Value t79696 = x_40205; invoke(t79696, NM(159), SITE(50736), nullptr, uint32_t(0)); });
(void)({ const Value t79697 = x_40205; ({ const Value t79698[] = {Value((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * num(w_40214))), add(g_40213, Value(((0.3 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_40211)))), Value(((0.02 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_40211))), Value(((0.015 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_40211))), call(R3_40210, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_4884}; invoke(t79697, NM(160), SITE(50737), t79698, uint32_t(7)); }); });
(void)({ const Value t79699 = x_40205; invoke(t79699, NM(161), SITE(50738), nullptr, uint32_t(0)); });
}
} }

(void)({ double t79700 = (num(a2_40216) - 0.75); f5285(Value(t79700), 0.52, Value(function(w5287, "", 1, {}, 2)), 0.3, MISSING, p_40209, X_40212, g_40213, k_40211); });
(void)({ double t79701 = (num(a2_40216) - 1.35); f5285(Value(t79701), 0.95, Value(function(w5288, "", 1, {}, 2)), 1.2, MISSING, p_40209, X_40212, g_40213, k_40211); });
(void)({ Value t79702 = add(b_40217, Value(0.55)); f5285(t79702, 0.66, Value(function(w5289, "", 1, {}, 2)), (-0.7), MISSING, p_40209, X_40212, g_40213, k_40211); });
(void)({ Value t79703 = add(b_40217, Value(1.3)); f5285(t79703, 1.12, Value(function(w5290, "", 1, {}, 2)), MISSING, MISSING, p_40209, X_40212, g_40213, k_40211); });
if (equal(get(s2_40208, NM(2171), SITE(50739)), TX(629))) {
(void)({ Value t79704 = add(b_40217, Value(0.95)); f5285(t79704, 0.4, Value(function(w5291, "", 1, {}, 2)), 1.1, MISSING, p_40209, X_40212, g_40213, k_40211); });
}
(void)(G16_40218 = ({ const Value t79705 = x_40205; ({ const Value t79706[] = {Value(0.0), g_40213, Value(0.0), add(g_40213, Value((0.16 * num(k_40211))))}; invoke(t79705, NM(265), SITE(50740), t79706, uint32_t(4)); }); }));
(void)({ const Value t79707 = G16_40218; ({ const Value t79708[] = {Value(0.0), TX(3865)}; invoke(t79707, NM(43), SITE(50741), t79708, uint32_t(2)); }); });
(void)({ const Value t79709 = G16_40218; ({ const Value t79710[] = {Value(1.0), TX(3866)}; invoke(t79709, NM(43), SITE(50742), t79710, uint32_t(2)); }); });
(void)({ const Value t79711 = G16_40218; set(x_40205, NM(25), t79711, SITE(50743)); t79711; });
(void)({ const Value t79712 = x_40205; ({ const Value t79713[] = {Value(0.0), g_40213, w_40214, Value((0.16 * num(k_40211)))}; invoke(t79712, NM(44), SITE(50744), t79713, uint32_t(4)); }); });
{ double n3_40239 = double(i32((num(w_40214) / 5.0)) | i32(0.0));
for (; truthy(({ const double t79715 = n3_40239; n3_40239 = (t79715 - 1.0); t79715; })); ) {
{
(void)({ const Value t79716 = (truthy(double(i32(n3_40239) & i32(1.0))) ? TX(3867) : TX(3868)); set(x_40205, NM(25), t79716, SITE(50745)); t79716; });
(void)({ const Value t79717 = x_40205; ({ const Value t79718[] = {Value((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * num(w_40214))), ({ Value t79719 = add(g_40213, Value(2.0)); add(t79719, Value(((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_40211)))); }), Value(1.6), Value(1.0)}; invoke(t79717, NM(44), SITE(50746), t79718, uint32_t(4)); }); });
}
} }
(void)({ const Value t79720 = TX(3869); set(x_40205, NM(25), t79720, SITE(50747)); t79720; });
(void)({ const Value t79721 = x_40205; ({ const Value t79722[] = {Value(0.0), g_40213, w_40214, Value(1.0)}; invoke(t79721, NM(44), SITE(50748), t79722, uint32_t(4)); }); });
(void)({ const Value t79723 = p_40209; ({ const Value t79724[] = {({ const Value t79725[] = {a2_40216}; call(X_40212, undefined, t79725, uint32_t(1)); }), g_40213, Value(function(w5292, "", 1, {b_40217, a2_40216}, 2))}; invoke(t79723, NM(53), SITE(50749), t79724, uint32_t(3)); }); });
return undefined;
}
// plan4 157111
Value f5301(Value i_40298, Value V3_40299, Value stage2_40300) { Globals& G = *now_; 
Value A3_40301 = element(G.ART_1313, i_40298); double left_40302 = ({ double t79879 = (-num(get(V3_40299, NM(1058), SITE(50873)))); (t79879 / num(get(V3_40299, NM(135), SITE(50874)))); }); Value n3_40304 = get(A3_40301, NM(532), SITE(50875)); Value W8_40305 = Value(array()); double cx_40307 = ({ double t79881 = ({ Value t79880 = element(get(stage2_40300, NM(2181), SITE(50876)), 0.0); (num(t79880) - num(get(V3_40299, NM(1058), SITE(50877)))); }); (t79881 / num(get(V3_40299, NM(135), SITE(50878)))); }); Value S37_40308 = made(SHAPE(845), {TX(2168)});
(void)f5303(TX(3900), Value(cx_40307), 0.0, TX(2409), ({ Obj* t79882 = object(2); t79882->put(NM(177), listed({Value(0.98), Value(1.6)})); copyInto(t79882, S37_40308); Value{t79882}; }), W8_40305);
(void)f5303(TX(640), Value((cx_40307 + 0.05)), 1.6, TX(3900), ({ Obj* t79883 = object(2); t79883->put(NM(177), listed({Value(0.29), Value(0.34)})); copyInto(t79883, S37_40308); Value{t79883}; }), W8_40305);
(void)f5303(TX(3901), Value((cx_40307 + 0.385)), 1.6, TX(3900), ({ Obj* t79884 = object(2); t79884->put(NM(177), listed({Value(0.29), Value(0.095)})); copyInto(t79884, S37_40308); Value{t79884}; }), W8_40305);
(void)f5303(TX(3782), Value((cx_40307 + 0.69)), 1.6, TX(3900), ({ Obj* t79885 = object(2); t79885->put(NM(177), listed({Value(0.27), Value(0.17)})); copyInto(t79885, S37_40308); Value{t79885}; }), W8_40305);
(void)f5303(TX(61), Value((cx_40307 + 1.1)), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.98), Value(1.2)})}), W8_40305);
double wl_40309 = ({ double t79887 = ({ Value t79886 = element(get(stage2_40300, NM(341), SITE(50879)), 0.0); (num(t79886) - num(get(V3_40299, NM(1058), SITE(50880)))); }); (t79887 / num(get(V3_40299, NM(135), SITE(50881)))); }); double wr_40310 = ({ double t79890 = ({ Value t79889 = ({ Value t79888 = element(get(stage2_40300, NM(341), SITE(50882)), 0.0); add(t79888, element(get(stage2_40300, NM(341), SITE(50883)), 2.0)); }); (num(t79889) - num(get(V3_40299, NM(1058), SITE(50884)))); }); (t79890 / num(get(V3_40299, NM(135), SITE(50885)))); }); double wx_40311 = (cx_40307 + 1.12); double room8_40312 = Jmax(0.42, Jmin(1.5, ((wl_40309 - 0.12) - wx_40311)));
(void)f5303(TX(3786), Value(wx_40311), 1.92, TX(1078), made(SHAPE(196), {listed({Value(room8_40312), Value(0.92)})}), W8_40305);
(void)f5303(TX(3902), Value(wx_40311), 1.87, TX(1078), made(SHAPE(196), {listed({Value(room8_40312), Value(0.05)})}), W8_40305);
(void)f5303(TX(910), Value(((wx_40311 + (room8_40312 * 0.5)) - 0.18)), 1.92, TX(3902), made(SHAPE(196), {listed({Value(0.36), Value(0.32)})}), W8_40305);
(void)({ double t79897 = ({ double t79893 = ({ double t79892 = ({ Value t79891 = get(V3_40299, NM(88), SITE(50886)); (num(t79891) - num(element(get(stage2_40300, NM(341), SITE(50887)), 1.0))); }); (t79892 - num(element(get(stage2_40300, NM(341), SITE(50888)), 3.0))); }); (t79893 / num(get(V3_40299, NM(135), SITE(50889)))); }); f5303(TX(1527), Value(wl_40309), t79897, TX(1078), ({ Obj* t79894 = object(2); t79894->put(NM(177), listed({Value(({ Value t79895 = element(get(stage2_40300, NM(341), SITE(50890)), 2.0); (num(t79895) / num(get(V3_40299, NM(135), SITE(50891)))); })), Value(({ Value t79896 = element(get(stage2_40300, NM(341), SITE(50892)), 3.0); (num(t79896) / num(get(V3_40299, NM(135), SITE(50893)))); }))})); copyInto(t79894, S37_40308); Value{t79894}; }), W8_40305); });
(void)({ double t79898 = Jmax((wr_40310 + 0.1), num(add(n3_40304, Value(0.28)))); f5303(TX(3903), Value(t79898), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.42)})}), W8_40305); });
(void)({ double t79899 = (Jmax((wr_40310 + 0.1), num(add(n3_40304, Value(0.28)))) + 0.1); f5303(TX(3904), Value(t79899), 1.86, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.32)})}), W8_40305); });
(void)({ Value t79900 = add(n3_40304, Value(0.3)); f5303(TX(3905), t79900, 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.34), Value(0.8)})}), W8_40305); });
(void)({ Value t79902 = add(n3_40304, Value(0.7)); f5303(TX(797), t79902, 0.0, TX(2409), ({ Obj* t79901 = object(3); t79901->put(NM(177), listed({Value(0.62), Value(1.13)})); t79901->put(NM(1380), Value(1.0)); copyInto(t79901, S37_40308); Value{t79901}; }), W8_40305); });
(void)({ Value t79904 = add(n3_40304, Value(1.52)); f5303(TX(1229), t79904, 1.64, TX(1078), ({ Obj* t79903 = object(2); t79903->put(NM(177), listed({Value(0.34), Value(0.34)})); copyInto(t79903, S37_40308); Value{t79903}; }), W8_40305); });
(void)({ Value t79906 = add(n3_40304, Value(1.62)); f5303(TX(3906), t79906, 0.0, TX(2409), ({ Obj* t79905 = object(3); t79905->put(NM(177), listed({Value(0.64), Value(1.4)})); t79905->put(NM(1380), Value(1.0)); copyInto(t79905, S37_40308); Value{t79905}; }), W8_40305); });
(void)({ Value t79907 = add(n3_40304, Value(1.98)); f5303(TX(3907), t79907, 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40305); });
(void)({ Value t79909 = add(n3_40304, Value(2.86)); f5303(TX(3800), t79909, 0.7, TX(1078), ({ Obj* t79908 = object(1); copyInto(t79908, S37_40308); Value{t79908}; }), W8_40305); });
(void)f5303(TX(151), Value((cx_40307 + 1.2)), 1.0, TX(203), made(SHAPE(196), {listed({Value(0.0), Value(0.0)})}), W8_40305);
return made(SHAPE(846), {({ const Value t79910 = W8_40305; ({ const Value t79911[] = {Value(function(w5304, "", 1, {}, 2))}; invoke(t79910, NM(52), SITE(50894), t79911, uint32_t(1)); }); }), ({ const Value t79912 = global(NM(50), SITE(50895)); ({ const Value t79913[] = {({ const Value t79914 = W8_40305; ({ const Value t79915[] = {Value(function(w5305, "", 1, {}, 2))}; invoke(t79914, NM(16), SITE(50896), t79915, uint32_t(1)); }); })}; invoke(t79912, NM(1082), SITE(50897), t79913, uint32_t(1)); }); }), Value((num(get(A3_40301, NM(534), SITE(50898))) - 0.3)), add(n3_40304, Value(0.3)), Value((num(({ Value t79916 = get(A3_40301, NM(534), SITE(50899)); add(t79916, get(A3_40301, NM(532), SITE(50900))); })) / 2.0)), Value(left_40302), Value((left_40302 + ({ Value t79917 = get(V3_40299, NM(4), SITE(50901)); (num(t79917) / num(get(V3_40299, NM(135), SITE(50902)))); }))), add(n3_40304, Value(2.64)), Value(cx_40307)});
}
Value w5301(const Call& c) { (void)c;  return Value(f5301(c[0], c[1], c[2])); }
// bury 157868
Value f5366(Value m3_40564, double y_40565, Value f3_40566, double rot_40567, double sc_40568, Value p_40530, Value X_40525, Value g_40526, Value k_40524) { if (missing(rot_40567)) rot_40567 = 0.0; if (missing(sc_40568)) sc_40568 = 1.0; 
return ({ const Value t80413 = p_40530; ({ const Value t80414[] = {({ const Value t80415[] = {m3_40564}; call(X_40525, undefined, t80415, uint32_t(1)); }), add(g_40526, Value((y_40565 * num(k_40524)))), Value(function(w5367, "", 1, {f3_40566, Value(rot_40567), Value(sc_40568)}, 2))}; invoke(t80413, NM(53), SITE(51194), t80414, uint32_t(3)); }); });
}
// function 157888
Value w5374(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40583 = c[0]; 
(void)({ const Value t80439 = p2_40583; ({ const Value t80440[] = {TX(3990), TX(3991)}; invoke(t80439, NM(217), SITE(51207), t80440, uint32_t(2)); }); });
(void)({ const Value t80441 = p2_40583; ({ const Value t80442[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3992), G.BRASS_4957, Value(0.008)}; invoke(t80441, NM(126), SITE(51208), t80442, uint32_t(7)); }); });
(void)({ const Value t80443 = p2_40583; ({ const Value t80444[] = {({ const Value t80445 = global(NM(154), SITE(51209)); ({ const Value t80446[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w5375, "", 2, {}, 2))}; invoke(t80445, NM(100), SITE(51210), t80446, uint32_t(2)); }); }), TX(3993)}; invoke(t80443, NM(221), SITE(51211), t80444, uint32_t(2)); }); });
(void)({ const Value t80447 = p2_40583; ({ const Value t80448[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4957}; invoke(t80447, NM(112), SITE(51212), t80448, uint32_t(4)); }); });
(void)({ const Value t80449 = p2_40583; ({ const Value t80450[] = {Value(0.21), Value(0.51), Value(0.158), TX(3994)}; invoke(t80449, NM(112), SITE(51213), t80450, uint32_t(4)); }); });
return undefined;
}
// function 158362
Value w5415(const Call& c) { (void)c;     Value p3_40698 = c[0]; 
for (Walk t80769(listed({Value((-0.03)), Value(0.03)})); t80769.next();) { Value a2_40699 = t80769.now();
(void)({ const Value t80770 = p3_40698; ({ const Value t80771[] = {a2_40699, Value(0.018), Value(0.024), TX(4078), TX(4010), Value(0.006)}; invoke(t80770, NM(112), SITE(51380), t80771, uint32_t(6)); }); });
}
(void)({ const Value t80772 = p3_40698; ({ const Value t80773[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4010), Value(0.006)}; invoke(t80772, NM(183), SITE(51381), t80773, uint32_t(3)); }); });
return undefined;
}
// function 158832
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40880 = c[0]; 
(void)({ const Value t81244 = p2_40880; ({ const Value t81245[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5009), ({ const Value t81246[] = {TX(4112)}; call(dim12_40810, undefined, t81246, uint32_t(1)); }), Value(0.02)}; invoke(t81244, NM(175), SITE(51641), t81245, uint32_t(7)); }); });
(void)({ const Value t81247 = p2_40880; ({ const Value t81248[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t81249[] = {TX(4112)}; call(dim12_40810, undefined, t81249, uint32_t(1)); }), Value(0.02)}; invoke(t81247, NM(183), SITE(51642), t81248, uint32_t(3)); }); });
return undefined;
}
// function 159459
Value w5484(const Call& c) { (void)c;   const double top2_40970 = num(c.fn->held_()[0]); const Value k_40961 = c.fn->held_()[1]; const Value s2_40959 = c.fn->held_()[2];  Value p2_40990 = c[0]; 
double u_40991 = (top2_40970 / num(k_40961));
if ((u_40991 > 0.3)) {
{
(void)({ const Value t81735 = p2_40990; ({ const Value t81736[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4215)}; invoke(t81735, NM(126), SITE(51878), t81736, uint32_t(5)); }); });
(void)({ const Value t81737 = p2_40990; ({ const Value t81738[] = {TX(4216), Value((-1.59)), Value(0.26), Value(0.08), TX(4217)}; invoke(t81737, NM(122), SITE(51879), t81738, uint32_t(5)); }); });
(void)({ const Value t81739 = p2_40990; ({ const Value t81740[] = {TX(4218), Value((-1.59)), Value(0.18), Value(0.06), TX(4217)}; invoke(t81739, NM(122), SITE(51880), t81740, uint32_t(5)); }); });
(void)({ const Value t81741 = p2_40990; ({ const Value t81742[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4219), Value(0.035)}; invoke(t81741, NM(255), SITE(51881), t81742, uint32_t(3)); }); });
for (Walk t81743(listed({Value((-0.9)), Value((-0.2))})); t81743.next();) { Value a2_40992 = t81743.now();
(void)({ const Value t81744 = p2_40990; ({ const Value t81745[] = {listed({listed({a2_40992, Value(0.16)}), listed({a2_40992, Value(0.28)})}), TX(4053), Value(0.03)}; invoke(t81744, NM(183), SITE(51882), t81745, uint32_t(3)); }); });
}
(void)({ const Value t81746 = p2_40990; ({ const Value t81747[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4052)}; invoke(t81746, NM(126), SITE(51883), t81747, uint32_t(5)); }); });
(void)({ const Value t81748 = p2_40990; ({ const Value t81749[] = {TX(4220), TX(4221)}; invoke(t81748, NM(217), SITE(51884), t81749, uint32_t(2)); }); });
(void)({ const Value t81750 = p2_40990; ({ const Value t81751[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81750, NM(183), SITE(51885), t81751, uint32_t(3)); }); });
(void)({ const Value t81752 = p2_40990; ({ const Value t81753[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81752, NM(183), SITE(51886), t81753, uint32_t(3)); }); });
(void)({ const Value t81754 = p2_40990; ({ const Value t81755[] = {TX(4223), Value(0.94), Value(0.2), Value(0.06), TX(4224)}; invoke(t81754, NM(122), SITE(51887), t81755, uint32_t(5)); }); });
if (truthy(get(s2_40959, NM(2222), SITE(51888)))) {
(void)({ const Value t81756 = p2_40990; ({ const Value t81757[] = {Value((-2.3)), Value(0.1), Value(function(w5485, "", 1, {}, 2))}; invoke(t81756, NM(431), SITE(51889), t81757, uint32_t(3)); }); });
}
}
}
if ((u_40991 > 0.5)) {
{
(void)({ const Value t81758 = p2_40990; ({ const Value t81759[] = {Value((-3.0)), Value(0.13), Value(function(w5486, "", 1, {}, 2))}; invoke(t81758, NM(431), SITE(51890), t81759, uint32_t(3)); }); });
(void)({ const Value t81760 = p2_40990; ({ const Value t81761[] = {Value((-2.35)), Value(0.13), Value(function(w5487, "", 1, {}, 2))}; invoke(t81760, NM(431), SITE(51891), t81761, uint32_t(3)); }); });
for (Walk t81762(listed({Value(1.8), Value(2.5)})); t81762.next();) { Value a2_40998 = t81762.now();
(void)({ const Value t81763 = p2_40990; ({ const Value t81764[] = {a2_40998, Value(0.42), Value(0.29), Value(0.0), TX(1636), Value(0.016)}; invoke(t81763, NM(112), SITE(51892), t81764, uint32_t(6)); }); });
}
(void)({ const Value t81765 = p2_40990; ({ const Value t81766[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4225), Value(0.022)}; invoke(t81765, NM(183), SITE(51893), t81766, uint32_t(3)); }); });
(void)({ const Value t81767 = p2_40990; ({ const Value t81768[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4225), Value(0.022)}; invoke(t81767, NM(183), SITE(51894), t81768, uint32_t(3)); }); });
}
}
return undefined;
}
// function 159570
Value w5500(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0]; Box* n3_41019 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_41021 = c[0]; 
return ({ const Value t81832[] = {p3_41021, Value(({ double t81833 = (num(get(H6_40969, NM(2036), SITE(51928))) - 1.0); (t81833 - num(n3_41019->v)); }))}; call(G.cup_5054, undefined, t81832, uint32_t(2)); });
}
// function 159666
Value w5523(const Call& c) { (void)c;     Value p3_41055 = c[0]; 
(void)({ const Value t81973 = p3_41055; ({ const Value t81974[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4045), Value(1.0), Value(0.008)}; invoke(t81973, NM(126), SITE(51995), t81974, uint32_t(7)); }); });
(void)({ const Value t81975 = p3_41055; ({ const Value t81976[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81975, NM(126), SITE(51996), t81976, uint32_t(7)); }); });
(void)({ const Value t81977 = p3_41055; ({ const Value t81978[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4282), Value(0.0)}; invoke(t81977, NM(126), SITE(51997), t81978, uint32_t(6)); }); });
return undefined;
}
// function 160189
Value w5556(const Call& c) { Globals& G = *now_; (void)c;     Value i_41145 = c[0]; 
return listed({Value((std::cos(((num(i_41145) * num(G.TAU74_5081)) / 6.0)) * 0.007)), Value((std::sin(((num(i_41145) * num(G.TAU74_5081)) / 6.0)) * 0.007))});
}
// x 160802
double f5599(double t_41259, double run9_41251, double t1_41250) { Globals& G = *now_; 
return ((-run9_41251) * ({ double t82597 = (1.0 - (num(({ const Value t82595[] = {Value(t_41259), Value(0.0), Value(t1_41250)}; call(G.S19_5083, undefined, t82595, uint32_t(3)); })) * 0.25)); (t82597 - (0.75 * num(({ const Value t82596[] = {Value((t_41259 / t1_41250))}; call(G.clamp38_5079, undefined, t82596, uint32_t(1)); })))); }));
}
// painter 161291
Value f5736(Value who4_41686, Value q2_41687, Value t_41688, double v_41689, Value more7_41690) { Globals& G = *now_; 
Value m3_41691 = ({ Obj* t83333 = object(9); t83333->put(NM(909), who4_41686); t83333->put(NM(7), Value(((({ Value t83334 = get(q2_41687, NM(7), SITE(52848)); (num(t83334) - G.GAP4_5131); }) - 0.115) - 0.42))); t83333->put(NM(114), Value(1.0)); t83333->put(NM(113), TX(766)); t83333->put(NM(122), t_41688); t83333->put(NM(57), TX(4461)); t83333->put(NM(111), Value((num(get(q2_41687, NM(7), SITE(52849))) / 0.42))); t83333->put(NM(634), Value((truthy(get(q2_41687, NM(635), SITE(52850))) ? 0.0 : 0.58))); copyInto(t83333, more7_41690); Value{t83333}; });
(void)({ const Value t83335 = made(SHAPE(941), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_41687, NM(635), SITE(52851))) ? 0.06 : 1.15)), Value((truthy(get(q2_41687, NM(635), SITE(52852))) ? 0.0 : (-0.35)))}); set(m3_41691, NM(633), t83335, SITE(52853)); t83335; });
double h4_41692 = ((truthy(get(q2_41687, NM(635), SITE(52854))) ? 0.9 : 0.58) - 0.01); double a2_41693 = ((num(get(get(m3_41691, NM(633), SITE(52855)), NM(639), SITE(52856))) * 0.6) + 0.04); Value k_41694 = ({ const Value t83339 = ({ Value t83337; t83337 = ({ const Value t83338 = more7_41690; if (t83338.none()) goto L83336; get(t83338, NM(135), SITE(52857)); }); L83336: t83337; }); truthy(t83339) ? t83339 : Value(1.0); }); double sx_41695 = (std::sin(a2_41693) * 0.52); double sy_41696 = (h4_41692 + (std::cos(a2_41693) * 0.52));
(void)({ Value t83343 = get(m3_41691, NM(633), SITE(52861)); ({ const Value t83342 = listed({Value(((({ double t83341 = (({ Value t83340 = get(q2_41687, NM(7), SITE(52858)); (num(t83340) - G.GAP4_5131); }) - 0.115); (t83341 - num(get(m3_41691, NM(7), SITE(52859)))); }) / num(k_41694)) - sx_41695)), Value((((num(get(q2_41687, NM(8), SITE(52860))) - 0.03) / num(k_41694)) - sy_41696))}); set(t83343, NM(90), t83342, SITE(52862)); t83342; }); });
return m3_41691;
}
// function 161606
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41939 = c.fn->held_()[0];  Value p3_41949 = c[0]; 
return ({ const Value t83805[] = {p3_41949, made(SHAPE(973), {Value(less(t_41939, Value(2.3), 1)), Value((num(t_41939) * 5.0))})}; call(G.turbo_1516, undefined, t83805, uint32_t(2)); });
}
// swap2 161805
Value f5841(Value c2_42118) { Globals& G = *now_; 
const Value t84073 = c2_42118; needObject(t84073); Value G16_42119 = get(t84073, NM(425), SITE(53282)); Value i1_42120 = ({ const Value t84074 = get(c2_42118, NM(2196), SITE(53283)); !t84074.none() ? t84074 : get(G16_42119, NM(110), SITE(53284)); }); Value i2_42121 = ({ const Value t84075 = get(c2_42118, NM(2197), SITE(53285)); !t84075.none() ? t84075 : get(G16_42119, NM(110), SITE(53286)); }); Value H1_42122 = element(({ const Value t84076[] = {i1_42120}; call(G.engineSize_1513, undefined, t84076, uint32_t(1)); }), 1.0); double y02_42123 = (equal(get(G16_42119, NM(56), SITE(53287)), TX(1285)) ? 0.7 : 0.24); Value clear2_42124 = add(get(G16_42119, NM(2180), SITE(53288)), Value(0.12)); Value d_42125 = ({ const Value t84077[] = {G16_42119}; call(G.side6_5148, undefined, t84077, uint32_t(1)); }); Value H22_42126 = element(({ const Value t84078[] = {i2_42121}; call(G.engineSize_1513, undefined, t84078, uint32_t(1)); }), 1.0); Value far7_42127 = (less(d_42125, Value(0.0), 1) ? get(G16_42119, NM(532), SITE(53289)) : get(G16_42119, NM(534), SITE(53290)));
if (truthy(({ const Value t84079 = get(G16_42119, NM(2168), SITE(53291)); !truthy(t84079) ? t84079 : Value(!equal(get(G16_42119, NM(56), SITE(53292)), TX(1285))); }))) {
return f5846(c2_42118, i1_42120, i2_42121);
}
Value near13_42128 = listed({({ Value t84080 = get(G16_42119, NM(1915), SITE(53293)); add(t84080, Value((num(d_42125) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_42129 = listed({get(G16_42119, NM(128), SITE(53294)), Value(1.2), Value(1.08)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5842, "view", 1, {near13_42128, all6_42129}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42118, NM(909), SITE(53295)), TX(2742)}), listed({Value(8.7), get(c2_42118, NM(909), SITE(53296)), TX(2750)}), listed({Value(11.3), get(c2_42118, NM(909), SITE(53297)), TX(4084)})}), ({ Arr* t84081 = array(8); t84081->push(listed({Value(0.34), TX(4511), Value((-4.0))})); spread(t84081, ({ const Value t84082[] = {({ const Value t84083[] = {Value(0.2), Value(2.1)}; call(G.strokes2_4920, undefined, t84083, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t84082, uint32_t(2)); })); t84081->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.74)})); t84081->push(listed({Value(3.75), TX(3939), Value(0.0), Value(0.5), Value(5.24)})); spread(t84081, ({ const Value t84084[] = {({ const Value t84085[] = {Value(5.4), Value(7.0)}; call(G.strokes2_4920, undefined, t84085, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t84084, uint32_t(2)); })); t84081->push(listed({Value(7.0), TX(4511), Value((-7.0))})); t84081->push(listed({Value(7.46), TX(3939), Value(0.0), Value(0.5), Value(8.7)})); t84081->push(listed({Value(11.4), TX(791)})); Value{t84081}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5844, "at", 1, {Value(y02_42123), clear2_42124, c2_42118, G16_42119, H1_42122, H22_42126, d_42125, far7_42127, i1_42120, i2_42121}, 0))});
}
Value w5841(const Call& c) { (void)c;  return Value(f5841(c[0])); }
// view 164470
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42527 = c.fn->held_()[0]; const Value a2_42529 = c.fn->held_()[1];  Value t_42536 = c[0]; 
return listed({Value((num(add(add(get(G16_42527, NM(534), SITE(53853)), a2_42529), Value(1.4))) / 2.0)), ({ const Value t84836[] = {Value(1.5), Value(1.2), ({ const Value t84837[] = {t_42536, Value(2.0), Value(5.0)}; call(G.S35_5253, undefined, t84837, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84836, uint32_t(3)); }), Value(1.12)});
}
// function 173197
Value w6049(const Call& c) { (void)c;   Box* id_42992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_42991 = c.fn->held_()[1]; const Value set7_42994 = c.fn->held_()[2]; const Value el2_42990 = c.fn->held_()[3];  Value e_43005 = c[0]; 
if (({ Value t86061 = get(e_43005, NM(2359), SITE(54991)); equal(t86061, id_42992->v); })) {
{
(void)(id_42992->v = null);
if (equal(key7_42991, TX(4817))) {
(void)f6050(Value(false));
}
(void)f6045(Value(0.0), key7_42991, el2_42990);
}
}
return undefined;
}
// at14 705
Value f6202(Value i_43431, Value row7_43425, Value cw_43426, Value h4_43423, double ch2_43427, double L3_43424, Value w_43422, double y02_43428) { 
return (truthy(row7_43425) ? listed({Value((num(i_43431) * num(add(cw_43426, Value(14.0))))), Value((num(h4_43423) - ch2_43427))}) : listed({Value((less(i_43431, Value(L3_43424), 0) ? 0.0 : (num(w_43422) - num(cw_43426)))), Value((y02_43428 + (num((less(i_43431, Value(L3_43424), 0) ? i_43431 : Value((num(i_43431) - L3_43424)))) * ch2_43427)))}));
}
// function 713
Value w6205(const Call& c) { (void)c;   const double dot3_43433 = num(c.fn->held_()[0]); const double minus_43434 = num(c.fn->held_()[1]); const double n3_43432 = num(c.fn->held_()[2]);  Value a2_43442 = c[0]; Value c2_43443 = c[1]; 
return add(a2_43442, Value((equal(c2_43443, TX(2801)) ? dot3_43433 : (equal(c2_43443, TX(1372)) ? minus_43434 : n3_43432))));
}
// function 718
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_43427 = num(c.fn->held_()[0]); const Value b_43444 = c.fn->held_()[1]; const double fs_43430 = num(c.fn->held_()[2]); const Value cw_43426 = c.fn->held_()[3]; const Value row7_43425 = c.fn->held_()[4]; const Value h4_43423 = c.fn->held_()[5]; const double L3_43424 = num(c.fn->held_()[6]); const Value w_43422 = c.fn->held_()[7]; const double y02_43428 = num(c.fn->held_()[8]);  Value c2_43445 = c[0]; Value i_43446 = c[1]; 
const Value t88096 = listOf(f6202(i_43446, row7_43425, cw_43426, h4_43423, ch2_43427, L3_43424, w_43422, y02_43428)); Value px3_43447 = element(t88096, 0.0); Value py2_43448 = element(t88096, 1.0); double y_43449 = (num(add(py2_43448, Value(ch2_43427))) - 9.0);
(void)({ const Value t88097[] = {b_43444, element(c2_43445, 1.0), px3_43447, Value(((y_43449 - (fs_43430 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t88097, uint32_t(5)); });
(void)({ const Value t88099 = ({ const Value t88098[] = {Value(12.0)}; call(G.F_31, undefined, t88098, uint32_t(1)); }); set(b_43444, NM(24), t88099, SITE(57209)); t88099; });
(void)({ const Value t88100 = get(G.C_30, NM(250), SITE(57210)); set(b_43444, NM(25), t88100, SITE(57211)); t88100; });
(void)({ const Value t88101 = TX(9); set(b_43444, NM(28), t88101, SITE(57212)); t88101; });
(void)({ const Value t88102 = b_43444; ({ const Value t88103[] = {element(c2_43445, 2.0), Value((num(add(px3_43447, cw_43426)) - 2.0)), Value((y_43449 - 6.0))}; invoke(t88102, NM(29), SITE(57213), t88103, uint32_t(3)); }); });
(void)({ const Value t88104 = TX(12); set(b_43444, NM(28), t88104, SITE(57214)); t88104; });
(void)({ const Value t88105 = get(G.C_30, NM(48), SITE(57215)); set(b_43444, NM(25), t88105, SITE(57216)); t88105; });
(void)({ const Value t88106 = b_43444; ({ const Value t88107[] = {px3_43447, Value(y_43449), cw_43426, Value(2.0)}; invoke(t88106, NM(44), SITE(57217), t88107, uint32_t(4)); }); });
{ double k_43450 = 0.0;
for (; (k_43450 <= 10.0); (k_43450 = (k_43450 + 1.0))) {
{
(void)({ const Value t88109 = (truthy(Jmod(k_43450, 5.0)) ? TX(5095) : TX(5096)); set(b_43444, NM(25), t88109, SITE(57218)); t88109; });
(void)({ const Value t88110 = b_43444; ({ const Value t88111[] = {add(px3_43447, Value((({ double t88112 = (num(cw_43426) - 1.0); (t88112 * k_43450); }) / 10.0))), Value((y_43449 + 2.0)), Value(1.0), Value((truthy(Jmod(k_43450, 5.0)) ? 2.0 : 4.0))}; invoke(t88110, NM(44), SITE(57219), t88111, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 957
Value w6236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43607 = c[0]; 
Value x_43608 = ({ const Value t88458 = get(self, NM(77), SITE(57511)); invoke(t88458, NM(1188), SITE(57512), nullptr, uint32_t(0)); });
if ((!truthy(x_43608) || !truthy(get(self, NM(2477), SITE(57513))))) {
return undefined;
}
const Value t88459 = get(self, NM(77), SITE(57514)); needObject(t88459); Value w_43609 = get(t88459, NM(4), SITE(57515)); Value h4_43610 = get(t88459, NM(182), SITE(57516)); double foot8_43611 = 16.0; double H6_43612 = ((num(h4_43610) - foot8_43611) / 2.0); Value X_43613 = Value(function(w6237, "X", 1, {w_43609, self}, 2)); Value hi_43614 = ({ const Value t88460 = get(self, NM(2311), SITE(57517)); truthy(t88460) ? t88460 : get(self, NM(2477), SITE(57518)); }); Value best2_43615 = ({ const Value t88465 = ({ Value t88462; t88462 = ({ const Value t88463 = get(self, NM(336), SITE(57519)); if (t88463.none()) goto L88461; get(t88463, NM(2006), SITE(57520)); }); L88461: t88462; }); truthy(t88465) ? t88465 : ({ const Value t88464[] = {hi_43614}; call(G.peaks_49, undefined, t88464, uint32_t(1)); }); }); Value key7_43616 = ({ const Value t88469 = ({ const Value t88467 = ({ const Value t88466 = best2_43615; invoke(t88466, NM(637), SITE(57521), nullptr, uint32_t(0)); }); ({ const Value t88468[] = {get(global(NM(14), SITE(57522)), NM(15), SITE(57523))}; invoke(t88467, NM(16), SITE(57524), t88468, uint32_t(1)); }); }); invoke(t88469, NM(17), SITE(57525), nullptr, uint32_t(0)); });
if (!equal(key7_43616, get(self, NM(193), SITE(57526)))) {
{
(void)({ const Value t88470 = key7_43616; set(self, NM(193), t88470, SITE(57527)); t88470; });
(void)({ const bool t88471 = true; set(get(self, NM(77), SITE(57528)), NM(2362), Value(t88471), SITE(57529)); t88471; });
}
}
(void)({ const Value t88472 = get(self, NM(77), SITE(57530)); ({ const Value t88473[] = {Value(function(w6238, "", 1, {X_43613, h4_43610, Value(foot8_43611), w_43609, Value(H6_43612), hi_43614, best2_43615, self}, 2))}; invoke(t88472, NM(2470), SITE(57531), t88473, uint32_t(1)); }); });
Value S37_43617 = get(self, NM(336), SITE(57532));
if (truthy(S37_43617)) {
for (Walk t88474(listed({listed({get(S37_43617, NM(1271), SITE(57533)), TX(5117), Value(1.4)}), listed({get(S37_43617, NM(2193), SITE(57534)), get(G.C_30, NM(37), SITE(57535)), Value(1.8)})})); t88474.next();) { const Value t88475 = listOf(t88474.now()); Value l_43641 = element(t88475, 0.0); Value c2_43642 = element(t88475, 1.0); Value lw_43643 = element(t88475, 2.0);
{ Box* k_43644 = box(Value(0.0));
for (bool t88476 = false;; t88476 = true) { if (t88476) { k_43644 = box(k_43644->v); (k_43644->v = Value((num(k_43644->v) + 1.0)));
 } if (!less(k_43644->v, Value(2.0), 0)) break;
{
double y02_43645 = (H6_43612 * num(add(k_43644->v, Value(1.0))));
(void)({ const Value t88477 = c2_43642; set(x_43608, NM(158), t88477, SITE(57536)); t88477; });
(void)({ const Value t88478 = lw_43643; set(x_43608, NM(162), t88478, SITE(57537)); t88478; });
(void)({ const Value t88479 = TX(82); set(x_43608, NM(156), t88479, SITE(57538)); t88479; });
(void)({ const Value t88480 = x_43608; invoke(t88480, NM(159), SITE(57539), nullptr, uint32_t(0)); });
Box* on13_43646 = box(Value(false));
(void)({ const Value t88482 = ({ const Value t88481[] = {l_43641}; call(G.evened_50, undefined, t88481, uint32_t(1)); }); ({ const Value t88483[] = {Value(function(w6245, "", 2, {Value(reinterpret_cast<uint64_t>(k_43644), 0), X_43613, Value(y02_43645), Value(H6_43612), Value(reinterpret_cast<uint64_t>(on13_43646), 0), x_43608, self}, 2))}; invoke(t88482, NM(21), SITE(57540), t88483, uint32_t(1)); }); });
(void)({ const Value t88484 = x_43608; invoke(t88484, NM(163), SITE(57541), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t88485 = t_43607; !truthy(t88485) ? t88485 : Value(less(get(t_43607, NM(0), SITE(57542)), Value(200.0), 1)); }))) {
(void)({ const Value t88486 = listed({Value(Jmax(0.0, num(get(t_43607, NM(1841), SITE(57543))))), Value(Jmax(0.0, num(get(t_43607, NM(1), SITE(57544)))))}); ({ const Value t88487[] = {Value(function(w6246, "", 2, {Value(H6_43612), w_43609, X_43613, t_43607, x_43608, self}, 2))}; invoke(t88486, NM(21), SITE(57545), t88487, uint32_t(1)); }); });
}
return undefined;
}
// function 1217
Value w6275(const Call& c) { (void)c;   const Value p_43826 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1];  const Value t88823 = listOf(c[0]); Value n3_43833 = element(t88823, 0.0); Value s2_43834 = element(t88823, 1.0); Value f3_43835 = element(t88823, 2.0); Value c2_43836 = element(t88823, 3.0); Value i_43837 = c[1]; 
double y_43838 = ((-53.0) + (num(i_43837) * 21.5));
(void)({ const Value t88824 = p_43826; ({ const Value t88825[] = {n3_43833, Value(60.0), Value(y_43838), Value(8.0), TX(5211), made(SHAPE(1118), {TX(12), Value(40.0), Value(1.0)})}; invoke(t88824, NM(37), SITE(57783), t88825, uint32_t(6)); }); });
(void)({ const Value t88826 = p_43826; ({ const Value t88827[] = {s2_43834, Value(138.0), Value(y_43838), Value(9.6), TX(5212), made(SHAPE(1119), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t88826, NM(37), SITE(57784), t88827, uint32_t(6)); }); });
(void)({ const Value t88828 = p_43826; ({ const Value t88829[] = {Value(60.0), Value((y_43838 + 6.0)), Value(78.0), Value(6.0), TX(5213)}; invoke(t88828, NM(214), SITE(57785), t88829, uint32_t(5)); }); });
(void)({ const Value t88830 = p_43826; ({ const Value t88831[] = {Value(60.0), Value((y_43838 + 6.0)), Value((78.0 * num(({ const Value t88832[] = {f3_43835}; call(clamp52_43686, undefined, t88832, uint32_t(1)); })))), Value(6.0), c2_43836}; invoke(t88830, NM(214), SITE(57786), t88831, uint32_t(5)); }); });
return undefined;
}
// ring 4099
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45226 = c[0]; Value py2_45227 = c[1]; Value r_45228 = c[2]; Value w_45229 = c[3]; Value c2_45230 = c[4]; Value t92154 = c[5]; if (t92154.undef()) t92154 = Value(0.0); Value a2_45231 = t92154; Value t92155 = c[6]; if (t92155.undef()) t92155 = Value(G.TAU2_95); Value b_45232 = t92155; 
if (truthy(({ const Value t92156 = self; ({ const Value t92157[] = {px3_45226, py2_45227}; invoke(t92156, NM(928), SITE(59732), t92157, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45233 = get(self, NM(7), SITE(59733));
(void)({ const Value t92158 = c2_45230; set(x_45233, NM(158), t92158, SITE(59734)); t92158; });
(void)({ const Value t92159 = w_45229; set(x_45233, NM(162), t92159, SITE(59735)); t92159; });
(void)({ const Value t92160 = x_45233; invoke(t92160, NM(159), SITE(59736), nullptr, uint32_t(0)); });
(void)({ const Value t92161 = x_45233; ({ const Value t92162[] = {px3_45226, py2_45227, r_45228, a2_45231, b_45232, Value(less(b_45232, a2_45231, 0))}; invoke(t92161, NM(175), SITE(59737), t92162, uint32_t(6)); }); });
(void)({ const Value t92163 = x_45233; invoke(t92163, NM(163), SITE(59738), nullptr, uint32_t(0)); });
return undefined;
}
// live 4752
Value w6561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45642 = c[0]; Value S37_45643 = c[1]; Value D9_45644 = c[2]; Value v_45645 = c[3]; 
{ double i_45646 = 0.0;
for (; (i_45646 < 9.0); (i_45646 = (i_45646 + 1.0))) {
{
Value c2_45647 = ((i_45646 < 3.0) ? TX(5875) : ((i_45646 < 6.0) ? TX(5876) : TX(5877))); Value on13_45648 = ({ const bool t93104 = ({ Value t93103 = get(v_45645, NM(161), SITE(60360)); less(t93103, Value(((i_45646 + 0.5) / 9.0)), 1); }); t93104 ? Value(t93104) : get(v_45645, NM(242), SITE(60361)); });
(void)({ const Value t93105 = p_45642; ({ const Value t93106[] = {Value(((-72.0) + (i_45646 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_45648) ? c2_45647 : TX(5878))}; invoke(t93105, NM(231), SITE(60362), t93106, uint32_t(4)); }); });
if (truthy(on13_45648)) {
(void)({ const Value t93107 = p_45642; ({ const Value t93108[] = {Value(((-73.4) + (i_45646 * 18.0))), Value((-83.6)), Value(2.0), TX(324)}; invoke(t93107, NM(231), SITE(60363), t93108, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93109 = TX(5879); set(get(p_45642, NM(7), SITE(60364)), NM(25), t93109, SITE(60365)); t93109; });
{ double i_45649 = 0.0;
for (; (i_45649 < 44.0); (i_45649 = (i_45649 + 1.0))) {
if (truthy(({ const Value t93111 = v_45645; ({ const Value t93112[] = {Value(({ double t93113 = ((i_45649 + 0.5) / 44.0); (t93113 * num(get(S37_45643, NM(288), SITE(60366)))); }))}; invoke(t93111, NM(204), SITE(60367), t93112, uint32_t(1)); }); }))) {
(void)({ const Value t93114 = get(p_45642, NM(7), SITE(60368)); ({ const Value t93115[] = {({ const Value t93116 = self; ({ const Value t93117[] = {Value((i_45649 / 44.0))}; invoke(t93116, NM(83), SITE(60369), t93117, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t93114, NM(44), SITE(60370), t93115, uint32_t(4)); }); });
}
} }
if (({ Value t93118 = get(p_45642, NM(135), SITE(60371)); less(t93118, Value(G.SMALL_144), 0); })) {
{
(void)({ const Value t93119 = p_45642; ({ const Value t93120[] = {get(v_45645, NM(35), SITE(60372)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t93121 = v_45645; ({ const Value t93122[] = {TX(5879), TX(5880)}; invoke(t93121, NM(239), SITE(60373), t93122, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93119, NM(2515), SITE(60374), t93120, uint32_t(7)); }); });
(void)({ const Value t93123 = p_45642; ({ const Value t93124[] = {get(v_45645, NM(899), SITE(60375)), Value((-36.0)), Value(3.0), Value(36.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t93123, NM(2515), SITE(60376), t93124, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t93125 = p_45642; ({ const Value t93126[] = {get(v_45645, NM(35), SITE(60377)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t93127 = v_45645; ({ const Value t93128[] = {TX(5879), TX(5880)}; invoke(t93127, NM(239), SITE(60378), t93128, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93125, NM(2515), SITE(60379), t93126, uint32_t(7)); }); });
(void)({ const Value t93129 = p_45642; ({ const Value t93130[] = {get(v_45645, NM(899), SITE(60380)), Value((-54.0)), Value(6.0), Value(30.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(54.0)})}; invoke(t93129, NM(2515), SITE(60381), t93130, uint32_t(7)); }); });
(void)({ const Value t93131 = p_45642; ({ const Value t93132[] = {get(v_45645, NM(2539), SITE(60382)), Value(54.0), Value(7.0), Value(21.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(5.0), Value(54.0)})}; invoke(t93131, NM(2515), SITE(60383), t93132, uint32_t(7)); }); });
return undefined;
}
// Y 5706
Value w6629(const Call& c) { (void)c;     Value f3_46045 = c[0]; 
return Value((60.0 - (104.0 * num(f3_46045))));
}
// cell 5707
Value w6630(const Call& c) { (void)c; Value self = c.self;    Value p_46046 = c[0]; Value f3_46047 = c[1]; Value c2_46048 = c[2]; 
Value x_46049 = ({ const Value t94535 = self; ({ const Value t94536[] = {f3_46047}; invoke(t94535, NM(83), SITE(61253), t94536, uint32_t(1)); }); }); Value y_46050 = ({ const Value t94537 = self; ({ const Value t94538[] = {f3_46047}; invoke(t94537, NM(241), SITE(61254), t94538, uint32_t(1)); }); });
(void)({ const Value t94539 = p_46046; ({ const Value t94540[] = {listed({Value(((num(x_46049) - 2.6) + 4.0)), Value((num(y_46050) - 22.0)), add(add(x_46049, Value(2.4)), Value(4.0)), Value((num(y_46050) - 24.5)), Value((num(add(x_46049, Value(2.4))) - 4.0)), y_46050, Value(((num(x_46049) - 2.6) - 4.0)), add(y_46050, Value(2.5))})}; invoke(t94539, NM(244), SITE(61255), t94540, uint32_t(1)); }); });
(void)({ const Value t94541 = c2_46048; set(get(p_46046, NM(7), SITE(61256)), NM(25), t94541, SITE(61257)); t94541; });
(void)({ const Value t94542 = get(p_46046, NM(7), SITE(61258)); invoke(t94542, NM(161), SITE(61259), nullptr, uint32_t(0)); });
return undefined;
}
// X 5894
Value w6648(const Call& c) { (void)c;     Value f3_46127 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_46127))));
}
// function 6637
Value w6732(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_46458 = c.fn->held_()[0]; const Value x_46439 = c.fn->held_()[1]; const Value lit6_46472 = c.fn->held_()[2];  Value k_46500 = c[0]; Value i_46501 = c[1]; 
(void)({ const double t95884 = (0.62 * num(({ const Value t95883[] = {Value(((1.0 - num(last4_46458)) * 1.6))}; call(G.clamp2_96, undefined, t95883, uint32_t(1)); }))); set(x_46439, NM(45), Value(t95884), SITE(62322)); t95884; });
for (Walk t95885(({ const Value t95886 = element(lit6_46472, i_46501); truthy(t95886) ? t95886 : Value(array()); })); t95885.next();) { Value f3_46502 = t95885.now();
(void)call(f3_46502, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// on 7050
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value p_46744 = c[0]; Value v_46745 = c[1]; 
(void)f8(p_46744, 0.0, 0.0, 5.0, ({ Value t96308 = get(v_46745, NM(899), SITE(62728)); (num(t96308) / num(get(v_46745, NM(2552), SITE(62729)))); }), TX(265), TX(6354));
(void)({ const Value t96309 = p_46744; ({ const Value t96310[] = {get(v_46745, NM(899), SITE(62730)), Value(0.0), Value(0.1), Value(2.2), TX(265)}; invoke(t96309, NM(2439), SITE(62731), t96310, uint32_t(5)); }); });
(void)({ const Value t96311 = p_46744; ({ const Value t96312[] = {get(G.U_21, NM(115), SITE(62732)), Value(0.0), Value(2.7), Value(1.05), TX(5859)}; invoke(t96311, NM(2553), SITE(62733), t96312, uint32_t(5)); }); });
return undefined;
}
// side7 7259
Value f6799(Value v_46810, Value p_46809) { 
(void)({ const Value t96445 = listed({listed({TX(5615), Value(((num(get(v_46810, NM(1471), SITE(62848))) - 40.0) / 90.0)), Value(less(get(v_46810, NM(1471), SITE(62849)), Value(116.0), 1)), Value((-1.0))}), listed({TX(204), get(v_46810, NM(441), SITE(62850)), Value(less(get(v_46810, NM(441), SITE(62851)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t96446[] = {Value(function(w6800, "", 1, {p_46809}, 2))}; invoke(t96445, NM(21), SITE(62852), t96446, uint32_t(1)); }); });
return undefined;
}
// longRoof 11673
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value K_48393 = c[0]; Value P14_48394 = c[1]; Value a2_48395 = c[2]; Value w_48396 = c[3]; Value eave_48397 = c[4]; Value top2_48398 = c[5]; Value hip_48399 = c[6]; Value col_48400 = c[7]; Value lines4_48401 = c[8]; 
(void)({ const Value t99710 = P14_48394; ({ const Value t99711[] = {listed({listed({Value((num(a2_48395) - 0.6)), eave_48397}), listed({add(a2_48395, hip_48399), top2_48398}), listed({Value((num(add(a2_48395, w_48396)) - num(hip_48399))), top2_48398}), listed({add(add(a2_48395, w_48396), Value(0.6)), eave_48397})}), col_48400}; invoke(t99710, NM(245), SITE(65719), t99711, uint32_t(2)); }); });
if (truthy(lines4_48401)) {
{
Value l_48402 = Value(array());
{ double e_48403 = 1.0;
for (; less(Value(e_48403), lines4_48401, 0); (e_48403 = (e_48403 + 1.0))) {
{
double u_48404 = (e_48403 / num(lines4_48401));
(void)({ const Value t99713 = l_48402; ({ const Value t99714[] = {listed({listed({Value(({ double t99715 = (num(a2_48395) - 0.6); (t99715 + (num(add(hip_48399, Value(0.6))) * u_48404)); })), ({ const Value t99716[] = {eave_48397, top2_48398, Value(u_48404)}; call(G.mix3_221, undefined, t99716, uint32_t(3)); })}), listed({Value(({ Value t99717 = add(add(a2_48395, w_48396), Value(0.6)); (num(t99717) - (num(add(hip_48399, Value(0.6))) * u_48404)); })), ({ const Value t99718[] = {eave_48397, top2_48398, Value(u_48404)}; call(G.mix3_221, undefined, t99718, uint32_t(3)); })})})}; invoke(t99713, NM(2), SITE(65720), t99714, uint32_t(1)); }); });
}
} }
(void)({ const Value t99719 = P14_48394; ({ const Value t99720[] = {l_48402, ({ const Value t99721 = K_48393; ({ const Value t99722[] = {({ const Value t99723 = K_48393; ({ const Value t99724[] = {get(get(K_48393, NM(171), SITE(65721)), NM(78), SITE(65722)), G.BLACK4_461, Value(0.4)}; invoke(t99723, NM(234), SITE(65723), t99724, uint32_t(3)); }); }), Value(0.3)}; invoke(t99721, NM(233), SITE(65724), t99722, uint32_t(2)); }); }), Value(0.6)}; invoke(t99719, NM(246), SITE(65725), t99720, uint32_t(3)); }); });
}
}
return undefined;
}
// whiteship 11763
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value K_48463 = c[0]; Value i_48464 = c[1]; Value T4_48465 = c[2]; 
const Value t99953 = T4_48465; needObject(t99953); Value r_48466 = get(t99953, NM(126), SITE(65864)); Value R3_48467 = ({ const Value t99954[] = {K_48463}; call(G.river_467, undefined, t99954, uint32_t(1)); });
if (!truthy(R3_48467)) {
return undefined;
}
double dir_48468 = (less(({ const Value t99955[] = {Value(2.0)}; call(r_48466, undefined, t99955, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48469 = ({ Value t99958 = get(i_48464, NM(77), SITE(65865)); add(t99958, ({ const Value t99956[] = {K_48463, Value(480.0), Value(4.4), ({ const Value t99957[] = {Value(3.0)}; call(r_48466, undefined, t99957, uint32_t(1)); }), Value(dir_48468)}; call(G.run2_468, undefined, t99956, uint32_t(5)); })); }); Value z_48470 = get(i_48464, NM(108), SITE(65866)); double m3_48471 = ({ Value t99959 = get(K_48463, NM(181), SITE(65867)); (num(t99959) / num(add(z_48470, get(K_48463, NM(285), SITE(65868))))); }); Value X_48472 = ({ const Value t99960 = K_48463; ({ const Value t99961[] = {x_48469, z_48470}; invoke(t99960, NM(296), SITE(65869), t99961, uint32_t(2)); }); });
if ((less(X_48472, Value((num(get(get(K_48463, NM(82), SITE(65870)), NM(7), SITE(65871))) - (60.0 * m3_48471))), 0) || less(X_48472, add(get(K_48463, NM(300), SITE(65872)), Value((60.0 * m3_48471))), 1))) {
return undefined;
}
Value y_48473 = ({ const Value t99962 = K_48463; ({ const Value t99963[] = {get(R3_48467, NM(422), SITE(65873)), z_48470}; invoke(t99962, NM(297), SITE(65874), t99963, uint32_t(2)); }); }); Value P14_48474 = ({ const Value t99964[] = {K_48463, X_48472, y_48473, Value(m3_48471), get(T4_48465, NM(48), SITE(65875)), Value(dir_48468)}; call(G.pen_463, undefined, t99964, uint32_t(6)); }); Value wh_48475 = ({ const Value t99965 = T4_48465; ({ const Value t99966[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t99965, NM(240), SITE(65876), t99966, uint32_t(1)); }); });
(void)({ const double t99967 = 0.9; set(get(K_48463, NM(128), SITE(65877)), NM(162), Value(t99967), SITE(65878)); t99967; });
(void)({ const Value t99968[] = {K_48463, Value((num(X_48472) - ((dir_48468 * 25.0) * m3_48471))), y_48473, Value(m3_48471), Value(dir_48468), Value(22.0)}; call(G.wake_469, undefined, t99968, uint32_t(6)); });
(void)({ const Value t99969 = P14_48474; ({ const Value t99970[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t99971 = T4_48465; ({ const Value t99972[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t99971, NM(240), SITE(65879), t99972, uint32_t(1)); }); })}; invoke(t99969, NM(245), SITE(65880), t99970, uint32_t(2)); }); });
(void)({ const Value t99973 = P14_48474; ({ const Value t99974[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_48475}; invoke(t99973, NM(245), SITE(65881), t99974, uint32_t(2)); }); });
(void)({ const Value t99975 = P14_48474; ({ const Value t99976[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_48475}; invoke(t99975, NM(245), SITE(65882), t99976, uint32_t(2)); }); });
{ double a2_48476 = (-22.6);
for (; (a2_48476 < 16.0); (void)(a2_48476 = (a2_48476 + 2.6))) {
(void)({ const Value t99978 = P14_48474; ({ const Value t99979[] = {Value(a2_48476), Value(2.6), Value(2.0), Value(1.1), ({ const Value t99980[] = {K_48463, Value(0.1)}; call(G.pane_464, undefined, t99980, uint32_t(2)); }), Value(false)}; invoke(t99978, NM(82), SITE(65883), t99979, uint32_t(6)); }); });
} }
{ double a2_48477 = (-20.6);
for (; (a2_48477 < 8.0); (void)(a2_48477 = (a2_48477 + 2.6))) {
(void)({ const Value t99982 = P14_48474; ({ const Value t99983[] = {Value(a2_48477), Value(5.1), Value(2.0), Value(1.1), ({ const Value t99984[] = {K_48463, Value(0.1)}; call(G.pane_464, undefined, t99984, uint32_t(2)); }), Value(false)}; invoke(t99982, NM(82), SITE(65884), t99983, uint32_t(6)); }); });
} }
(void)({ const Value t99985 = P14_48474; ({ const Value t99986[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_48465, NM(48), SITE(65885)), Value(0.7)}; invoke(t99985, NM(246), SITE(65886), t99986, uint32_t(3)); }); });
{ double e_48478 = 0.0;
for (; (e_48478 < 14.0); (e_48478 = (e_48478 + 1.0))) {
if (((less(({ const Value t99988[] = {Value(10.0), Value(e_48478)}; call(r_48466, undefined, t99988, uint32_t(2)); }), Value(0.7), 0) && ({ Value t99990 = get(get(K_48463, NM(171), SITE(65887)), NM(352), SITE(65888)); less(t99990, Value((1.0 - (5.0 * num(({ const Value t99989[] = {Value(12.0), Value(e_48478)}; call(r_48466, undefined, t99989, uint32_t(2)); }))))), 1); })) && ({ Value t99992 = get(get(K_48463, NM(120), SITE(65889)), NM(103), SITE(65890)); less(t99992, Value((0.05 + (0.1 * num(({ const Value t99991[] = {Value(13.0), Value(e_48478)}; call(r_48466, undefined, t99991, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t99998 = get(K_48463, NM(128), SITE(65892)); ({ const Value t99997 = ({ const Value t99993 = T4_48465; ({ const Value t99994[] = {({ Value t99996 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t99996, double(i32((num(({ const Value t99995[] = {Value(11.0), Value(e_48478)}; call(r_48466, undefined, t99995, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t99993, NM(240), SITE(65891), t99994, uint32_t(1)); }); }); set(t99998, NM(25), t99997, SITE(65893)); t99997; }); });
(void)({ const Value t99999 = get(K_48463, NM(128), SITE(65894)); ({ const Value t100000[] = {({ const Value t100001 = P14_48474; ({ const Value t100002[] = {Value(((-20.5) + (e_48478 * 2.1)))}; invoke(t100001, NM(83), SITE(65895), t100002, uint32_t(1)); }); }), ({ const Value t100003 = P14_48474; ({ const Value t100004[] = {Value(8.0)}; invoke(t100003, NM(241), SITE(65896), t100004, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_48471))), Value(Jmax(1.2, (1.1 * m3_48471)))}; invoke(t99999, NM(44), SITE(65897), t100000, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t100005 = P14_48474; ({ const Value t100006[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_48475}; invoke(t100005, NM(82), SITE(65898), t100006, uint32_t(5)); }); });
(void)({ const Value t100007[] = {K_48463, Value((num(X_48472) - (25.0 * m3_48471))), add(X_48472, Value((25.0 * m3_48471))), y_48473, Value((1.4 * m3_48471))}; call(G.mirror2_470, undefined, t100007, uint32_t(5)); });
return undefined;
}
// function 12030
Value w7189(const Call& c) { (void)c;   const Value c2_48624 = c.fn->held_()[0];  const Value t100552 = listOf(c[0]); Value x_48707 = element(t100552, 0.0); Value y_48708 = element(t100552, 1.0); Value e_48709 = c[1]; 
return ({ const Value t100553 = c2_48624; const Value t100554 = element(t100553, (truthy(e_48709) ? TX(102) : TX(103))); ({ const Value t100555[] = {x_48707, y_48708}; call(t100554, t100553, t100555, uint32_t(2)); }); });
}
// draw 12354
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48828 = c[0]; Value r_48829 = c[1]; Value s2_48830 = c[2]; 
(void)({ const Value t100836 = P14_48828; ({ const Value t100837[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_481}; invoke(t100836, NM(82), SITE(66437), t100837, uint32_t(5)); }); });
(void)({ const Value t100838 = P14_48828; ({ const Value t100839[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100838, NM(82), SITE(66438), t100839, uint32_t(5)); }); });
(void)({ const Value t100840 = P14_48828; ({ const Value t100841[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t100842 = P14_48828; ({ const Value t100843[] = {G.COPPER_484}; invoke(t100842, NM(249), SITE(66439), t100843, uint32_t(1)); }); })}; invoke(t100840, NM(245), SITE(66440), t100841, uint32_t(2)); }); });
(void)({ const Value t100844[] = {P14_48828, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_48830, Value(0.3)}; call(G.win_489, undefined, t100844, uint32_t(9)); });
(void)({ const Value t100845[] = {P14_48828, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_48830, Value(1.0)), Value(0.3)}; call(G.win_489, undefined, t100845, uint32_t(9)); });
(void)({ const Value t100846 = P14_48828; ({ const Value t100847[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_481}; invoke(t100846, NM(82), SITE(66441), t100847, uint32_t(5)); }); });
(void)({ const Value t100848[] = {P14_48828, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_48830, Value(2.0)), Value(0.3)}; call(G.win_489, undefined, t100848, uint32_t(9)); });
(void)({ const Value t100849 = P14_48828; ({ const Value t100850[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100849, NM(82), SITE(66442), t100850, uint32_t(5)); }); });
Value l_48831 = Value(array());
{ double e_48832 = 0.0;
for (; (e_48832 <= 12.0); (e_48832 = (e_48832 + 1.0))) {
{
double t_48833 = (M_PI * (1.0 - (e_48832 / 12.0)));
(void)({ const Value t100852 = l_48831; ({ const Value t100853[] = {listed({Value((23.0 + (11.0 * std::cos(t_48833)))), Value((29.6 + (13.0 * std::sin(t_48833))))})}; invoke(t100852, NM(2), SITE(66443), t100853, uint32_t(1)); }); });
}
} }
(void)({ const Value t100854 = P14_48828; ({ const Value t100855[] = {l_48831, ({ const Value t100856 = P14_48828; ({ const Value t100857[] = {G.COPPER_484}; invoke(t100856, NM(249), SITE(66444), t100857, uint32_t(1)); }); })}; invoke(t100854, NM(245), SITE(66445), t100855, uint32_t(2)); }); });
for (Walk t100858(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t100858.next();) { Value a2_48834 = t100858.now();
(void)({ const Value t100859 = P14_48828; ({ const Value t100860[] = {listed({listed({listed({Value((23.0 + (num(a2_48834) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_48834) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t100859, NM(246), SITE(66446), t100860, uint32_t(3)); }); });
}
(void)({ const Value t100861 = P14_48828; ({ const Value t100862[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_481}; invoke(t100861, NM(82), SITE(66447), t100862, uint32_t(5)); }); });
(void)({ const Value t100863[] = {P14_48828, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_48830, Value(0.4)}; call(G.win_489, undefined, t100863, uint32_t(9)); });
(void)({ const Value t100864[] = {P14_48828, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_484, Value(0.3)}; call(G.tri_488, undefined, t100864, uint32_t(7)); });
(void)({ const Value t100865[] = {P14_48828, Value(23.0), Value(51.0)}; call(G.cross_490, undefined, t100865, uint32_t(3)); });
(void)({ const Value t100866 = P14_48828; ({ const Value t100867[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_481}; invoke(t100866, NM(82), SITE(66448), t100867, uint32_t(5)); }); });
(void)({ const Value t100868 = P14_48828; ({ const Value t100869[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_481}; invoke(t100868, NM(245), SITE(66449), t100869, uint32_t(2)); }); });
for (Walk t100870(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t100870.next();) { Value a2_48835 = t100870.now();
(void)({ const Value t100871 = P14_48828; ({ const Value t100872[] = {a2_48835, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t100871, NM(82), SITE(66450), t100872, uint32_t(5)); }); });
}
(void)({ const Value t100873 = P14_48828; ({ const Value t100874[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100873, NM(82), SITE(66451), t100874, uint32_t(5)); }); });
(void)({ const Value t100875[] = {P14_48828, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_48830, Value(3.0)), Value(0.3)}; call(G.win_489, undefined, t100875, uint32_t(9)); });
return undefined;
}
// function 12484
Value w7220(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_48866 = c.fn->held_()[0]; const Value P14_48865 = c.fn->held_()[1]; const Value r_48868 = c.fn->held_()[2]; const Value seed2_48869 = c.fn->held_()[3];   
return ({ const Value t101011 = element(G.CHURCH_496, kind3_48866); ({ const Value t101012[] = {P14_48865, r_48868, seed2_48869}; invoke(t101011, NM(307), SITE(66509), t101012, uint32_t(3)); }); });
}
// dep 12975
double f7273(Value e_49170) { 
return (1.0 - (1.0 / (1.0 + (num(e_49170) * 0.34))));
}
// function 16430
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_50787 = c[0]; Value i_50788 = c[1]; Value T4_50789 = c[2]; 
return ({ const Value t106746 = G.sights2_577; ({ const Value t106747[] = {K_50787, i_50788, T4_50789}; invoke(t106746, NM(2665), SITE(70365), t106747, uint32_t(3)); }); });
}
// sure 16802
Value w7530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51084 = c.fn->held_()[0]; const Value zz_51101 = c.fn->held_()[1]; const Value G16_51102 = c.fn->held_()[2];  Value g_51104 = c[0]; 
return ({ const Value t107404[] = {K_51084, zz_51101, g_51104, G16_51102}; call(G.kindAt_503, undefined, t107404, uint32_t(4)); });
}
// function 17508
Value w7580(const Call& c) { (void)c;     Value e_51269 = c[0]; 
return Value((less(get(e_51269, NM(333), SITE(70948)), Value(250.0), 1) && less(get(e_51269, NM(333), SITE(70949)), Value(285.0), 0)));
}
// function 18592
Value w7666(const Call& c) { (void)c;   const Value h4_51777 = c.fn->held_()[0];  Value s2_51778 = c[0]; 
Value l_51779 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_51780 = (0.13 + (0.07 * num(({ const Value t109044[] = {s2_51778, Value(1.0)}; call(h4_51777, undefined, t109044, uint32_t(2)); }))));
{ double i_51781 = 1.0;
for (; (i_51781 < 7.0); (i_51781 = (i_51781 + 1.0))) {
(void)({ const Value t109046 = l_51779; ({ const Value t109047[] = {listed({Value(({ double t109049 = ((-w_51780) * std::sin((M_PI * (0.16 + ((0.84 * i_51781) / 7.0))))); (t109049 * (0.8 + (0.4 * num(({ const Value t109048[] = {s2_51778, Value(i_51781)}; call(h4_51777, undefined, t109048, uint32_t(2)); }))))); })), Value((i_51781 / 7.0))})}; invoke(t109046, NM(2), SITE(71800), t109047, uint32_t(1)); }); });
} }
(void)({ const Value t109050 = l_51779; ({ const Value t109051[] = {listed({Value(0.02), Value(1.0)})}; invoke(t109050, NM(2), SITE(71801), t109051, uint32_t(1)); }); });
{ double i_51782 = 6.0;
for (; (i_51782 > 0.0); (i_51782 = (i_51782 - 1.0))) {
(void)({ const Value t109053 = l_51779; ({ const Value t109054[] = {listed({Value(({ double t109056 = (w_51780 * std::sin((M_PI * (0.16 + ((0.84 * i_51782) / 7.0))))); (t109056 * (0.8 + (0.4 * num(({ const Value t109055[] = {s2_51778, Value(i_51782), Value(2.0)}; call(h4_51777, undefined, t109055, uint32_t(3)); }))))); })), Value((i_51782 / 7.0))})}; invoke(t109053, NM(2), SITE(71802), t109054, uint32_t(1)); }); });
} }
(void)({ const Value t109057 = l_51779; ({ const Value t109058[] = {listed({Value(0.06), Value(0.0)})}; invoke(t109057, NM(2), SITE(71803), t109058, uint32_t(1)); }); });
return l_51779;
}
// clock2 19655
Value w7689(const Call& c) { (void)c;     Value start3_51836 = c[0]; Value rate_51837 = c[1]; Value seconds_51838 = c[2]; 
return add(start3_51836, Value(((num(seconds_51838) * num(rate_51837)) / 3600.0)));
}
// do 20950
Value w7752(const Call& c) { (void)c;   const double n3_52027 = num(c.fn->held_()[0]); const Value T4_52023 = c.fn->held_()[1];  Value q2_52031 = c[0]; 
(void)({ const double t109590 = n3_52027; set(q2_52031, NM(2700), Value(t109590), SITE(72217)); t109590; });
(void)({ const double t109591 = 0.0; set(q2_52031, NM(2701), Value(t109591), SITE(72218)); t109591; });
if (truthy(({ const Value t109595 = ({ const Value t109592 = get(T4_52023, NM(1071), SITE(72219)); !truthy(t109592) ? t109592 : Value(equal(get(q2_52031, NM(519), SITE(72220)), Value(0.0))); }); !truthy(t109595) ? t109595 : Value(!truthy(get(({ const Value t109593 = get(T4_52023, NM(80), SITE(72221)); ({ const Value t109594[] = {get(q2_52031, NM(77), SITE(72222))}; invoke(t109593, NM(53), SITE(72223), t109594, uint32_t(1)); }); }), NM(453), SITE(72224)))); }))) {
(void)({ const double t109596 = n3_52027; set(q2_52031, NM(2232), Value(t109596), SITE(72225)); t109596; });
}
return undefined;
}
// gate 21654
Value w7825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52311 = c[0]; Value v_52312 = c[1]; Value hit2_52313 = c[2]; Value t_52314 = c[3]; 
Value T4_52315 = get(self, NM(830), SITE(73028));
if (truthy(({ const bool t110360 = !truthy(hit2_52313); t110360 ? Value(t110360) : get(self, NM(1146), SITE(73029)); }))) {
return Value(true);
}
double half5_52316 = (num(({ Value t110361 = get(hit2_52313, NM(58), SITE(73030)); add(t110361, get(T4_52315, NM(58), SITE(73031))); })) / 2.0);
if (truthy(({ const bool t110363 = ({ Value t110362 = get(T4_52315, NM(1022), SITE(73032)); less(t110362, get(T4_52315, NM(167), SITE(73033)), 1); }); !t110363 ? Value(t110363) : get(get(T4_52315, NM(4), SITE(73034)), NM(53), SITE(73035)); }))) {
{
Value c2_52318 = ({ const Value t110364 = get(T4_52315, NM(80), SITE(73036)); ({ const Value t110365[] = {add(s2_52311, Value(70.0))}; invoke(t110364, NM(53), SITE(73037), t110365, uint32_t(1)); }); });
if (truthy(({ const Value t110367 = ({ const Value t110366 = get(c2_52318, NM(403), SITE(73038)); truthy(t110366) ? t110366 : get(c2_52318, NM(453), SITE(73039)); }); truthy(t110367) ? t110367 : Value(less(get(c2_52318, NM(481), SITE(73040)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_52317 = add(({ const Value t110368 = self; ({ const Value t110369[] = {Value(((num(get(hit2_52313, NM(77), SITE(73041))) - num(s2_52311)) - half5_52316)), Value(half5_52316), Value((num(v_52312) - num(get(hit2_52313, NM(167), SITE(73042)))))}; invoke(t110368, NM(534), SITE(73043), t110369, uint32_t(3)); }); }), Value(1.0));
for (Walk t110370(get(T4_52315, NM(183), SITE(73044))); t110370.next();) { Value o_52319 = t110370.now();
if (((less(get(o_52319, NM(114), SITE(73045)), Value(0.0), 0) && !truthy(get(o_52319, NM(523), SITE(73046)))) && less(get(o_52319, NM(167), SITE(73047)), Value(3.0), 1))) {
{
double d_52320 = (num(get(o_52319, NM(77), SITE(73048))) - num(s2_52311));
if (((d_52320 < 0.0) || less(Value(d_52320), add(Value(G.FAR_775), v_52312), 1))) {
continue;
}
double tm_52321 = ({ double t110372 = (d_52320 - (num(({ Value t110371 = get(o_52319, NM(58), SITE(73049)); add(t110371, get(T4_52315, NM(58), SITE(73050))); })) / 2.0)); (t110372 / num(add(v_52312, get(o_52319, NM(167), SITE(73051))))); });
if ((less(Value(tm_52321), need3_52317, 0) && (tm_52321 > (-0.2)))) {
{
if ((({ Value t110374 = get(T4_52315, NM(123), SITE(73052)); (num(t110374) - num(({ const Value t110373 = get(self, NM(1443), SITE(73053)); truthy(t110373) ? t110373 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t110375 = get(self, NM(2277), SITE(73054)); const Value t110377 = get(t110375, NM(856), SITE(73055)); const double t110378 = (num(t110377) + 1.0); set(t110375, NM(856), Value(t110378), SITE(73056)); t110378; });
}
(void)({ const Value t110379 = get(T4_52315, NM(123), SITE(73057)); set(self, NM(1443), t110379, SITE(73058)); t110379; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// past 22346
Value w7883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52636 = c[0]; Value d_52637 = c[1]; Value dz_52638 = c[2]; 
(void)(d_52637 = Value(({ double t111187 = Jmax(0.0, std::fabs(num(d_52637))); (t111187 / G.LANE_227); })));
double D9_52639 = ({ Value t111188 = d_52637; Jmax(num(t111188), (std::fabs(num(dz_52638)) / G.LANE_227)); }); double a2_52640 = ({ double t111192 = ({ Value t111190 = ({ const Value t111189[] = {o_52636, Value(2.0)}; call(G.sway_803, undefined, t111189, uint32_t(2)); }); (num(t111190) * num(get(self, NM(642), SITE(73933)))); }); (t111192 * num(({ const Value t111191 = self; invoke(t111191, NM(2756), SITE(73934), nullptr, uint32_t(0)); }))); }); double k_52641 = 0.98; double V3_52642 = Jmin(num(({ const Value t111193 = self; ({ const Value t111194[] = {o_52636}; invoke(t111193, NM(1589), SITE(73935), t111194, uint32_t(1)); }); })), std::sqrt(((D9_52639 * a2_52640) / k_52641))); double A3_52643 = (((V3_52642 * V3_52642) / 2.0) / a2_52640); double B12_52644 = ((((k_52641 * V3_52642) * V3_52642) / a2_52640) - A3_52643); double back5_52645 = (D9_52639 - num(d_52637));
return add(({ Value t111197 = ({ const Value t111195 = self; ({ const Value t111196[] = {o_52636, dz_52638, Value(a2_52640)}; invoke(t111195, NM(958), SITE(73936), t111196, uint32_t(3)); }); }); add(t111197, Value((less(d_52637, Value(A3_52643), 0) ? std::sqrt(((2.0 * num(d_52637)) / a2_52640)) : ((back5_52645 >= B12_52644) ? ((V3_52642 / a2_52640) + ((num(d_52637) - A3_52643) / V3_52642)) : (((V3_52642 / a2_52640) + (((D9_52639 - A3_52643) - B12_52644) / V3_52642)) + ((((V3_52642 - std::sqrt((((V3_52642 * V3_52642) * Jmax(0.0, back5_52645)) / Jmax(0.000001, B12_52644)))) * 2.0) * B12_52644) / (V3_52642 * V3_52642))))))); }), Value(0.04));
}
// lag 22351
Value w7884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52646 = c[0]; Value dz_52647 = c[1]; Value a2_52648 = c[2]; 
double u_52649 = (({ Value t111199 = ({ const Value t111198 = get(o_52646, NM(2751), SITE(73937)); truthy(t111198) ? t111198 : Value(0.0); }); (num(t111199) * num(get(o_52646, NM(114), SITE(73938)))); }) * Jsign(num(dz_52647)));
return Value(((u_52649 < (-0.05)) ? (((-2.0) * u_52649) / num(a2_52648)) : 0.0));
}
// at14 22537
Value f7909(Value k_52808, Value L3_52801, Value o_52788, Value m3_52803, Value e_52796, Value W8_52791) { 
return ({ Arr* t111481 = array(2); spread(t111481, L3_52801); t111481->push(({ Obj* t111482 = object(4); t111482->put(NM(554), o_52788); copyInto(t111482, ({ const Value t111483[] = {k_52808}; call(m3_52803, undefined, t111483, uint32_t(1)); })); t111482->put(NM(1138), get(e_52796, NM(1138), SITE(74182))); t111482->put(NM(1139), W8_52791); Value{t111482}; })); Value{t111481}; });
}
// fresh 22577
Value w7915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t111525 = 0.0; set(self, NM(183), Value(t111525), SITE(74219)); t111525; });
(void)({ const Value t111526 = null; set(self, NM(135), t111526, SITE(74220)); t111526; });
(void)({ const Value t111527 = null; set(self, NM(554), t111527, SITE(74221)); t111527; });
(void)({ const Value t111528 = null; set(self, NM(303), t111528, SITE(74222)); t111528; });
(void)({ const Value t111529 = null; set(self, NM(576), t111529, SITE(74223)); t111529; });
(void)({ const bool t111530 = false; set(self, NM(382), Value(t111530), SITE(74224)); t111530; });
(void)({ const double t111531 = 0.0; set(self, NM(2736), Value(t111531), SITE(74225)); t111531; });
(void)({ const Value t111532 = get(self, NM(1432), SITE(74226)); ({ const Value t111533[] = {Value(0.0)}; invoke(t111532, NM(161), SITE(74227), t111533, uint32_t(1)); }); });
(void)({ const double t111534 = 0.0; set(self, NM(2766), Value(t111534), SITE(74228)); t111534; });
return undefined;
}
// walls 23611
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53312 = c[0]; Value v_53313 = c[1]; Value t113089 = c[2]; if (t113089.undef()) t113089 = ({ const Value t113090 = get(self, NM(4), SITE(75888)); ({ const Value t113091[] = {s2_53312}; invoke(t113090, NM(116), SITE(75889), t113091, uint32_t(1)); }); }); Value q2_53314 = t113089; 
Value W8_53315 = get(self, NM(80), SITE(75890)); double d_53316 = (less(v_53313, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_53317 = (70.0 + (std::fabs(num(v_53313)) * 3.5));
bool near13_53318 = false;
{ double x_53322 = (-80.0);
for (; ((x_53322 <= ahead3_53317) && !near13_53318); (void)(x_53322 = (x_53322 + 10.0))) {
(void)(near13_53318 = !!truthy(get(({ const Value t113093 = W8_53315; ({ const Value t113094[] = {add(s2_53312, Value((d_53316 * x_53322)))}; invoke(t113093, NM(53), SITE(75891), t113094, uint32_t(1)); }); }), NM(453), SITE(75892))));
} }
if (!near13_53318) {
return null;
}
Value a2_53319 = ({ const Value t113095[] = {q2_53314}; call(G.nearOf_237, undefined, t113095, uint32_t(1)); }); Value b_53320 = ({ const Value t113096[] = {q2_53314}; call(G.farOf_238, undefined, t113096, uint32_t(1)); });
for (Walk t113097(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_53313))), Value((std::fabs(num(v_53313)) * 2.2))})); t113097.next();) { Value x_53323 = t113097.now();
{
Value p_53324 = ({ const Value t113098 = get(self, NM(4), SITE(75893)); ({ const Value t113099[] = {add(s2_53312, Value((d_53316 * num(x_53323))))}; invoke(t113098, NM(116), SITE(75894), t113099, uint32_t(1)); }); });
(void)(a2_53319 = Value(({ Value t113101 = a2_53319; Jmax(num(t113101), num(({ const Value t113100[] = {p_53324}; call(G.nearOf_237, undefined, t113100, uint32_t(1)); }))); })));
(void)(b_53320 = Value(({ Value t113103 = b_53320; Jmin(num(t113103), num(({ const Value t113102[] = {p_53324}; call(G.farOf_238, undefined, t113102, uint32_t(1)); }))); })));
}
}
Value h4_53321 = add(({ const Value t113104[] = {self}; call(G.halfOf_798, undefined, t113104, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_53319)) - num(h4_53321))) / 2.4))), Value(Jmax(0.0, num(({ const Value t113105 = get(self, NM(552), SITE(75895)); ({ const Value t113106[] = {Value((((num(b_53320) - 30.0) - num(h4_53321)) / 3.7)), q2_53314}; invoke(t113105, NM(924), SITE(75896), t113106, uint32_t(2)); }); }))))});
}
// point 24833
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value t_53708 = c[0]; 
return made(SHAPE(85), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t114514[] = {Value((num(t_53708) * 3.0))}; call(G.sin2_844, undefined, t114514, uint32_t(1)); })))))}), G.E_858});
}
// engine 24875
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value t_53733 = c[0]; 
return made(SHAPE(1372), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t114552[] = {Value((num(t_53733) * 4.0))}; call(G.sin2_844, undefined, t114552, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t114553[] = {Value((num(t_53733) * 5.0))}; call(G.sin2_844, undefined, t114553, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t114554[] = {Value((num(t_53733) * 1.4))}; call(G.sin2_844, undefined, t114554, uint32_t(1)); })))))});
}
// sweep 24968
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value t_53795 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.08 * num(({ const Value t114661[] = {Value((num(t_53795) * 3.0))}; call(G.sin2_844, undefined, t114661, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t114662[] = {Value((num(t_53795) * 3.0))}; call(G.sin2_844, undefined, t114662, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// binoc 24972
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value t_53798 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t114666[] = {Value((num(t_53798) * 0.8))}; call(G.sin2_844, undefined, t114666, uint32_t(1)); })))))});
}
// trace 27856
Value w8190(const Call& c) { (void)c;     Value c2_53997 = c[0]; Value l_53998 = c[1]; Value t114980 = c[2]; if (t114980.undef()) t114980 = Value(0.55); Value k_53999 = t114980; 
Value n3_54000 = lengthOf(l_53998, SITE(77757)); double t_54001 = (num(k_53999) / 3.0);
(void)({ const Value t114981 = c2_53997; ({ const Value t114982[] = {element(element(l_53998, 0.0), 0.0), element(element(l_53998, 0.0), 1.0)}; invoke(t114981, NM(166), SITE(77758), t114982, uint32_t(2)); }); });
{ double i_54002 = 0.0;
for (; less(Value(i_54002), n3_54000, 0); (i_54002 = (i_54002 + 1.0))) {
{
Value p_54003 = element(l_53998, Jmod((num(add(Value(i_54002), n3_54000)) - 1.0), num(n3_54000))); Value a2_54004 = element(l_53998, i_54002); Value b_54005 = element(l_53998, Jmod((i_54002 + 1.0), num(n3_54000))); Value q2_54006 = element(l_53998, Jmod((i_54002 + 2.0), num(n3_54000)));
(void)({ const Value t114984 = c2_53997; ({ const Value t114985[] = {({ Value t114987 = element(a2_54004, 0.0); add(t114987, Value((({ Value t114986 = element(b_54005, 0.0); (num(t114986) - num(element(p_54003, 0.0))); }) * t_54001))); }), ({ Value t114989 = element(a2_54004, 1.0); add(t114989, Value((({ Value t114988 = element(b_54005, 1.0); (num(t114988) - num(element(p_54003, 1.0))); }) * t_54001))); }), Value(({ Value t114991 = element(b_54005, 0.0); (num(t114991) - (({ Value t114990 = element(q2_54006, 0.0); (num(t114990) - num(element(a2_54004, 0.0))); }) * t_54001)); })), Value(({ Value t114993 = element(b_54005, 1.0); (num(t114993) - (({ Value t114992 = element(q2_54006, 1.0); (num(t114992) - num(element(a2_54004, 1.0))); }) * t_54001)); })), element(b_54005, 0.0), element(b_54005, 1.0)}; invoke(t114984, NM(213), SITE(77759), t114985, uint32_t(6)); }); });
}
} }
(void)({ const Value t114994 = c2_53997; invoke(t114994, NM(164), SITE(77760), nullptr, uint32_t(0)); });
return undefined;
}
// function 29151
Value w8241(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54198 = c.fn->held_()[0]; const Value n3_54197 = c.fn->held_()[1]; const double m3_54199 = num(c.fn->held_()[2]);  Value __54206 = c[0]; Value i_54207 = c[1]; 
return ({ const Value t115345 = self; ({ const Value t115346[] = {Value(f8240(i_54207, n3_54197, m3_54199)), side7_54198}; invoke(t115345, NM(2313), SITE(77995), t115346, uint32_t(2)); }); });
}
// function 29600
Value w8309(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_54445 = c.fn->held_()[0]; const Value x12_54447 = c.fn->held_()[1];  Value p_54454 = c[0]; Value q2_54455 = c[1]; 
return Value(({ double t115862 = ({ Value t115860 = ({ Value t115858 = ({ const Value t115856[] = {Value((num(x02_54445) - num(p_54454)))}; call(G.abs5_1042, undefined, t115856, uint32_t(1)); }); add(t115858, ({ const Value t115857[] = {Value((num(x12_54447) - num(p_54454)))}; call(G.abs5_1042, undefined, t115857, uint32_t(1)); })); }); (num(t115860) - num(({ const Value t115859[] = {Value((num(x02_54445) - num(q2_54455)))}; call(G.abs5_1042, undefined, t115859, uint32_t(1)); }))); }); (t115862 - num(({ const Value t115861[] = {Value((num(x12_54447) - num(q2_54455)))}; call(G.abs5_1042, undefined, t115861, uint32_t(1)); }))); }));
}
// N0 29722
bool f8329(Value S37_54500) { 
return less(get(get(S37_54500, NM(939), SITE(78587)), NM(203), SITE(78588)), Value(0.6), 1);
}
// front 30347
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54563 = c[0]; Value T4_54564 = c[1]; Value L3_54565 = c[2]; 
for (Walk t116349(L3_54565); t116349.next();) { const Value t116350 = listOf(t116349.now()); Value k_54566 = element(t116350, 0.0); Value x_54567 = element(t116350, 1.0);
{
if (equal(k_54566, TX(1608))) {
{
(void)({ const Value t116351 = B12_54563; ({ const Value t116352[] = {x_54567, Value(0.0), Value(1.3), Value(1.9), ({ const Value t116353 = T4_54564; ({ const Value t116354[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t116353, NM(633), SITE(78774), t116354, uint32_t(1)); }); })}; invoke(t116351, NM(214), SITE(78775), t116352, uint32_t(5)); }); });
(void)({ const Value t116355 = B12_54563; ({ const Value t116356[] = {add(x_54567, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t116357 = T4_54564; ({ const Value t116358[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t116357, NM(633), SITE(78776), t116358, uint32_t(1)); }); }), Value(false)}; invoke(t116355, NM(214), SITE(78777), t116356, uint32_t(6)); }); });
(void)({ const Value t116359 = B12_54563; ({ const Value t116360[] = {TX(6714), add(x_54567, Value(0.65)), Value(1.48), Value(0.3), TX(6715), Value(700.0), TX(11)}; invoke(t116359, NM(37), SITE(78778), t116360, uint32_t(7)); }); });
}
} else {
if (equal(k_54566, TX(4817))) {
{
(void)({ const Value t116361 = B12_54563; ({ const Value t116362[] = {x_54567, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t116361, NM(214), SITE(78779), t116362, uint32_t(5)); }); });
{ double e_54568 = 0.0;
for (; (e_54568 < 2.0); (e_54568 = (e_54568 + 1.0))) {
{ double q2_54569 = 0.0;
for (; (q2_54569 < 4.0); (q2_54569 = (q2_54569 + 1.0))) {
(void)({ const Value t116365 = B12_54563; ({ const Value t116366[] = {({ Value t116367 = add(x_54567, Value(0.08)); add(t116367, Value((q2_54569 * 0.35))); }), Value((0.06 + (e_54568 * 0.58))), Value(0.28), Value(0.46), ({ const Value t116368 = T4_54564; ({ const Value t116369[] = {(truthy(e_54568) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t116368, NM(633), SITE(78780), t116369, uint32_t(1)); }); }), Value(false)}; invoke(t116365, NM(214), SITE(78781), t116366, uint32_t(6)); }); });
} }
} }
(void)({ const Value t116370 = B12_54563; ({ const Value t116371[] = {listed({listed({listed({x_54567, Value(0.6)}), listed({add(x_54567, Value(1.5)), Value(0.6)})})})}; invoke(t116370, NM(246), SITE(78782), t116371, uint32_t(1)); }); });
}
} else {
if (equal(k_54566, TX(641))) {
{
(void)({ const Value t116372 = B12_54563; ({ const Value t116373[] = {x_54567, Value(0.0), Value(0.8), Value(1.25), ({ const Value t116374 = T4_54564; ({ const Value t116375[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t116374, NM(633), SITE(78783), t116375, uint32_t(1)); }); })}; invoke(t116372, NM(214), SITE(78784), t116373, uint32_t(5)); }); });
{ double e_54570 = 0.0;
for (; (e_54570 < 3.0); (e_54570 = (e_54570 + 1.0))) {
(void)({ const Value t116377 = B12_54563; ({ const Value t116378[] = {add(x_54567, Value(0.08)), Value((0.18 + (e_54570 * 0.36))), Value(0.64), Value(0.28), ({ const Value t116379 = T4_54564; ({ const Value t116380[] = {(truthy(double(i32(e_54570) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t116379, NM(633), SITE(78785), t116380, uint32_t(1)); }); }), Value(false)}; invoke(t116377, NM(214), SITE(78786), t116378, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_54566, TX(6716))) {
{
(void)({ const Value t116381 = B12_54563; ({ const Value t116382[] = {x_54567, Value(0.0), Value(0.6), Value(0.38), ({ const Value t116383 = T4_54564; ({ const Value t116384[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t116383, NM(633), SITE(78787), t116384, uint32_t(1)); }); })}; invoke(t116381, NM(214), SITE(78788), t116382, uint32_t(5)); }); });
{ double q2_54571 = 0.0;
for (; (q2_54571 < 5.0); (q2_54571 = (q2_54571 + 1.0))) {
(void)({ const Value t116386 = B12_54563; ({ const Value t116387[] = {({ Value t116388 = add(x_54567, Value(0.05)); add(t116388, Value((q2_54571 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_54571) & i32(1.0))))), Value(0.1), ({ const Value t116389 = T4_54564; ({ const Value t116390[] = {(truthy(Jmod(q2_54571, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t116391 = T4_54564; ({ const Value t116392[] = {Value(80.0)}; invoke(t116391, NM(126), SITE(78789), t116392, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t116389, NM(633), SITE(78790), t116390, uint32_t(1)); }); })}; invoke(t116386, NM(231), SITE(78791), t116387, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_54566, TX(930))) {
{
(void)({ const Value t116393 = B12_54563; ({ const Value t116394[] = {x_54567, Value(0.0), Value(0.42), Value(0.85), ({ const Value t116395 = T4_54564; ({ const Value t116396[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t116395, NM(633), SITE(78792), t116396, uint32_t(1)); }); })}; invoke(t116393, NM(214), SITE(78793), t116394, uint32_t(5)); }); });
(void)({ const Value t116397 = B12_54563; ({ const Value t116398[] = {Value((num(x_54567) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t116399 = T4_54564; ({ const Value t116400[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t116399, NM(633), SITE(78794), t116400, uint32_t(1)); }); })}; invoke(t116397, NM(214), SITE(78795), t116398, uint32_t(5)); }); });
}
} else {
if (equal(k_54566, TX(6717))) {
{
(void)({ const Value t116401 = B12_54563; ({ const Value t116402[] = {x_54567, Value(0.0), Value(0.95), Value(1.85), ({ const Value t116403 = T4_54564; ({ const Value t116404[] = {get(T4_54564, NM(867), SITE(78796))}; invoke(t116403, NM(633), SITE(78797), t116404, uint32_t(1)); }); })}; invoke(t116401, NM(214), SITE(78798), t116402, uint32_t(5)); }); });
(void)({ const Value t116405 = B12_54563; ({ const Value t116406[] = {add(x_54567, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t116407 = T4_54564; ({ const Value t116408[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t116407, NM(633), SITE(78799), t116408, uint32_t(1)); }); }), Value(false)}; invoke(t116405, NM(214), SITE(78800), t116406, uint32_t(6)); }); });
{ double e_54572 = 0.0;
for (; (e_54572 < 3.0); (e_54572 = (e_54572 + 1.0))) {
{ double q2_54573 = 0.0;
for (; (q2_54573 < 3.0); (q2_54573 = (q2_54573 + 1.0))) {
(void)({ const Value t116411 = B12_54563; ({ const Value t116412[] = {({ Value t116413 = add(x_54567, Value(0.14)); add(t116413, Value((q2_54573 * 0.17))); }), Value((0.64 + (e_54572 * 0.33))), Value(0.11), Value(0.22), ({ const Value t116414 = T4_54564; ({ const Value t116415[] = {({ Value t116417 = G.GOODS2_1060; element(t116417, Jmod(({ double t116416 = (e_54572 * 3.0); (t116416 + q2_54573); }), 7.0)); })}; invoke(t116414, NM(633), SITE(78801), t116415, uint32_t(1)); }); }), Value(false)}; invoke(t116411, NM(214), SITE(78802), t116412, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// shop 30438
Value w8358(const Call& c) { (void)c;     Value K_54610 = c[0]; Value i_54611 = c[1]; Value B12_54612 = c[2]; Value T4_54613 = c[3]; 
(void)({ const Value t116526 = B12_54612; ({ const Value t116527[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t116528 = T4_54613; ({ const Value t116529[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t116528, NM(633), SITE(78855), t116529, uint32_t(1)); }); })}; invoke(t116526, NM(214), SITE(78856), t116527, uint32_t(5)); }); });
(void)({ const Value t116530 = B12_54612; ({ const Value t116531[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t116532 = T4_54613; ({ const Value t116533[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t116532, NM(633), SITE(78857), t116533, uint32_t(1)); }); })}; invoke(t116530, NM(214), SITE(78858), t116531, uint32_t(5)); }); });
(void)({ const Value t116534 = T4_54613; ({ const Value t116535[] = {B12_54612}; invoke(t116534, NM(419), SITE(78859), t116535, uint32_t(1)); }); });
(void)({ const Value t116536 = B12_54612; ({ const Value t116537[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t116538 = T4_54613; ({ const Value t116539[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116538, NM(633), SITE(78860), t116539, uint32_t(1)); }); })}; invoke(t116536, NM(278), SITE(78861), t116537, uint32_t(2)); }); });
for (Walk t116540(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t116540.next();) { Value x_54614 = t116540.now();
(void)({ const Value t116541 = B12_54612; ({ const Value t116542[] = {Value((num(x_54614) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t116543 = T4_54613; ({ const Value t116544[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116543, NM(633), SITE(78862), t116544, uint32_t(1)); }); })}; invoke(t116541, NM(214), SITE(78863), t116542, uint32_t(5)); }); });
}
(void)({ const Value t116545 = B12_54612; ({ const Value t116546[] = {TX(6721), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t116547 = K_54610; ({ const Value t116548[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t116547, NM(233), SITE(78864), t116548, uint32_t(2)); }); }), Value(700.0)}; invoke(t116545, NM(37), SITE(78865), t116546, uint32_t(6)); }); });
(void)({ const Value t116549 = B12_54612; ({ const Value t116550[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t116551 = T4_54613; ({ const Value t116552[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t116551, NM(633), SITE(78866), t116552, uint32_t(1)); }); })}; invoke(t116549, NM(214), SITE(78867), t116550, uint32_t(5)); }); });
return undefined;
}
// berth 30530
Value w8369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_54645 = c[0]; Value len2_54646 = c[1]; Value t116690 = c[2]; if (t116690.undef()) t116690 = Value(less(({ const Value t116691 = self; invoke(t116691, NM(126), SITE(79026), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_54647 = t116690; Value t116692 = c[3]; if (t116692.undef()) t116692 = null; Value but_54648 = t116692; 
Value i_54649 = get(self, NM(110), SITE(79027)); bool rest5_54650 = equal(get(i_54649, NM(56), SITE(79028)), TX(41)); Value us_54651 = (less(get(self, NM(883), SITE(79030)), Value(0.0), 3) ? get(self, NM(883), SITE(79029)) : Value(2.0)); Value l_54652 = ({ const Value t116695 = ({ const Value t116693 = get(self, NM(183), SITE(79031)); ({ const Value t116694[] = {Value(function(w8370, "", 1, {but_54648, lane3_54645}, 2))}; invoke(t116693, NM(52), SITE(79032), t116694, uint32_t(1)); }); }); ({ const Value t116696[] = {Value(function(w8371, "", 1, {lane3_54645, self}, 2))}; invoke(t116695, NM(16), SITE(79033), t116696, uint32_t(1)); }); });
if (truthy(({ const Value t116698 = ({ const Value t116697 = get(self, NM(846), SITE(79034)); !truthy(t116697) ? t116697 : Value(equal(lane3_54645, TX(6695))); }); !truthy(t116698) ? t116698 : Value(less(get(get(self, NM(846), SITE(79035)), NM(854), SITE(79036)), Value(4.0), 1)); }))) {
(void)({ const Value t116699 = l_54652; ({ const Value t116700[] = {listed({get(get(self, NM(846), SITE(79037)), NM(77), SITE(79038)), get(get(self, NM(846), SITE(79039)), NM(58), SITE(79040))})}; invoke(t116699, NM(2), SITE(79041), t116700, uint32_t(1)); }); });
}
if (rest5_54650) {
{
for (Walk t116701(get(self, NM(183), SITE(79042))); t116701.next();) { Value g_54660 = t116701.now();
if (truthy(get(g_54660, NM(2823), SITE(79043)))) {
(void)({ const Value t116702 = l_54652; ({ const Value t116703[] = {listed({get(g_54660, NM(77), SITE(79044)), Value((num(get(g_54660, NM(58), SITE(79045))) - 4.0))})}; invoke(t116702, NM(2), SITE(79046), t116703, uint32_t(1)); }); });
}
}
}
}
Value docks_54654 = (rest5_54650 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t116708 = ({ const Value t116707 = ({ Arr* t116704 = array(1); spread(t116704, ({ const Value t116706 = ({ const Value t116705[] = {get(G.STOP_672, NM(875), SITE(79048))}; call(global(NM(154), SITE(79047)), undefined, t116705, uint32_t(1)); }); invoke(t116706, NM(442), SITE(79049), nullptr, uint32_t(0)); })); Value{t116704}; }); invoke(t116707, NM(201), SITE(79050), nullptr, uint32_t(0)); }); ({ const Value t116709[] = {Value(function(w8375, "", 1, {lane3_54645, us_54651, ahead3_54647}, 2))}; invoke(t116708, NM(52), SITE(79051), t116709, uint32_t(1)); }); })); Value beside5_54656 = Value(function(w8377, "beside5", 1, {len2_54646, l_54652, self}, 2));
for (Walk t116710(docks_54654); t116710.next();) { Value q2_54670 = t116710.now();
{
Box* x_54671 = box(f8376(q2_54670, i_54649));
for (Walk t116711(l_54652); t116711.next();) { const Value t116712 = listOf(t116711.now()); Value s2_54672 = element(t116712, 0.0); Value n3_54673 = element(t116712, 1.0); Value t116713 = element(t116712, 2.0); if (t116713.undef()) t116713 = Value(0.0); Value in__54674 = t116713;
if (less(s2_54672, x_54671->v, 1)) {
(void)(x_54671->v = Value(({ Value t116717 = x_54671->v; Jmin(num(t116717), ({ double t116716 = (num(s2_54672) - (num(add(n3_54673, len2_54646)) / 2.0)); (t116716 - ({ double t116715 = G.KEEP3_1002; Jmax(Jmax(t116715, num(add(({ const Value t116714[] = {len2_54646}; call(G.need_1023, undefined, t116714, uint32_t(1)); }), Value(0.15)))), num(in__54674)); })); })); })));
}
}
if (truthy(({ const Value t116729 = ({ const Value t116724 = ({ const Value t116721 = ({ const bool t116719 = (({ Value t116718 = f8376(q2_54670, i_54649); (num(t116718) - num(x_54671->v)); }) < 1.6); !t116719 ? Value(t116719) : f8373(x_54671->v, l_54652, len2_54646, lane3_54645, rest5_54650); }); !truthy(t116721) ? t116721 : Value(((!equal(lane3_54645, TX(1108)) || rest5_54650) || !truthy(({ const Value t116720[] = {x_54671->v}; call(beside5_54656, undefined, t116720, uint32_t(1)); })))); }); !truthy(t116724) ? t116724 : ({ const bool t116723 = (!equal(lane3_54645, TX(6695)) || rest5_54650); t116723 ? Value(t116723) : ({ const Value t116722[] = {x_54671->v, len2_54646, get(i_54649, NM(77), SITE(79052)), get(self, NM(756), SITE(79053))}; call(G.opens_1024, undefined, t116722, uint32_t(4)); }); }); }); !truthy(t116729) ? t116729 : ({ const Value t116728 = ({ const Value t116725 = ahead3_54647; truthy(t116725) ? t116725 : Value(rest5_54650); }); truthy(t116728) ? t116728 : Value(!truthy(({ const Value t116726 = l_54652; ({ const Value t116727[] = {Value(function(w8380, "", 1, {Value(reinterpret_cast<uint64_t>(x_54671), 0)}, 2))}; invoke(t116726, NM(55), SITE(79054), t116727, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1426), {q2_54670, x_54671->v});
}
}
}
return null;
}
// function 31394
Value w8450(const Call& c) { (void)c;   const Value S37_54941 = c.fn->held_()[0]; const Value who4_54942 = c.fn->held_()[1]; const Value from3_54944 = c.fn->held_()[2]; const Value gap3_54945 = c.fn->held_()[3];  Value __54946 = c[0]; Value i_54947 = c[1]; 
Value a2_54948 = ({ const Value t117875 = S37_54941; ({ const Value t117876[] = {(truthy(({ const Value t117880 = global(NM(154), SITE(80108)); ({ const Value t117881[] = {who4_54942}; invoke(t117880, NM(1466), SITE(80109), t117881, uint32_t(1)); }); })) ? ({ const Value t117877 = S37_54941; ({ const Value t117878[] = {who4_54942}; invoke(t117877, NM(919), SITE(80107), t117878, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54942)), TX(111)) ? ({ const Value t117879[] = {S37_54941, i_54947}; call(who4_54942, undefined, t117879, uint32_t(2)); }) : who4_54942)), from3_54944}; invoke(t117875, NM(920), SITE(80110), t117876, uint32_t(2)); }); });
(void)({ const Value t117882 = a2_54948; const Value t117884 = get(t117882, NM(7), SITE(80111)); const double t117885 = (num(t117884) - ((num(get(a2_54948, NM(114), SITE(80112))) * num(i_54947)) * num(gap3_54945))); set(t117882, NM(7), Value(t117885), SITE(80113)); t117885; });
return a2_54948;
}
// function 35472
static Sleeper g8491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55054 = c[0]; 
Value o_55055 = ({ const Value t118386 = S37_55054; ({ const Value t118387[] = {TX(684), ({ const Value t118388 = S37_55054; ({ const Value t118389[] = {TX(12), TX(9)}; invoke(t118388, NM(919), SITE(80489), t118389, uint32_t(2)); }); })}; invoke(t118386, NM(920), SITE(80490), t118387, uint32_t(2)); }); }); Value k_55056 = ({ const Value t118390[] = {S37_55054}; call(G.breed_1128, undefined, t118390, uint32_t(1)); }); Value d_55057 = ({ const Value t118391 = S37_55054; ({ const Value t118392[] = {k_55056, o_55055}; invoke(t118391, NM(921), SITE(80491), t118392, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118393 = o_55055; ({ const Value t118394[] = {Value(({ Value t118395 = get(S37_55054, NM(7), SITE(80492)); (num(t118395) - num(get(o_55055, NM(114), SITE(80493)))); })), get(S37_55054, NM(108), SITE(80494))}; invoke(t118393, NM(918), SITE(80495), t118394, uint32_t(2)); }); })});
(void)({ const Value t118396 = TX(60); set(o_55055, NM(113), t118396, SITE(80496)); t118396; });
(void)(co_await Each{({ const Value t118397[] = {S37_55054, d_55057, ({ const Value t118398 = S37_55054; ({ const Value t118399[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118398, NM(919), SITE(80497), t118399, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t118397, uint32_t(3)); })});
(void)({ const double t118400 = (-num(get(d_55057, NM(114), SITE(80498)))); set(d_55057, NM(114), Value(t118400), SITE(80499)); t118400; });
Value p_55058 = (co_await Each{({ const Value t118401[] = {S37_55054, d_55057, Value((truthy(({ const Value t118402 = G.SMALL2_1127; ({ const Value t118403[] = {k_55056}; invoke(t118402, NM(57), SITE(80500), t118403, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6069, undefined, t118401, uint32_t(3)); })});
(void)({ const Value t118404 = TX(61); set(o_55055, NM(113), t118404, SITE(80501)); t118404; });
if (!truthy((co_await Each{({ const Value t118405[] = {S37_55054, o_55055, p_55058, ({ const Value t118406 = S37_55054; ({ const Value t118407[] = {Value(0.72)}; invoke(t118406, NM(221), SITE(80502), t118407, uint32_t(1)); }); })}; call(G.pickup_6070, undefined, t118405, uint32_t(4)); })}))) {
{
Value w_55059 = ({ const Value t118408 = S37_55054; ({ const Value t118409[] = {({ const Value t118410 = S37_55054; ({ const Value t118411[] = {TX(671), TX(39), TX(907)}; invoke(t118410, NM(919), SITE(80503), t118411, uint32_t(3)); }); }), ({ const Value t118412 = S37_55054; ({ const Value t118413[] = {TX(12), TX(9)}; invoke(t118412, NM(919), SITE(80504), t118413, uint32_t(2)); }); })}; invoke(t118408, NM(920), SITE(80505), t118409, uint32_t(2)); }); });
(void)({ const Value t118414 = S37_55054; ({ const Value t118415[] = {({ const Value t118416 = o_55055; invoke(t118416, NM(924), SITE(80506), nullptr, uint32_t(0)); })}; invoke(t118414, NM(317), SITE(80507), t118415, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118417 = w_55059; ({ const Value t118418[] = {add(get(S37_55054, NM(7), SITE(80508)), Value(1.4)), get(S37_55054, NM(108), SITE(80509))}; invoke(t118417, NM(918), SITE(80510), t118418, uint32_t(2)); }); })});
(void)({ const Value t118419 = w_55059; ({ const Value t118420[] = {o_55055}; invoke(t118419, NM(91), SITE(80511), t118420, uint32_t(1)); }); });
(void)({ const Value t118421 = S37_55054; ({ const Value t118422[] = {TX(1053), Value((-18.0)), w_55059}; invoke(t118421, NM(902), SITE(80512), t118422, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118423 = w_55059; ({ const Value t118424[] = {TX(923), Value(4.0)}; invoke(t118423, NM(922), SITE(80513), t118424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118425 = w_55059; ({ const Value t118426[] = {TX(762), Value(3.0)}; invoke(t118425, NM(922), SITE(80514), t118426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118427 = w_55059; invoke(t118427, NM(924), SITE(80515), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t118428 = o_55055; ({ const Value t118429[] = {Value((equal(get(o_55055, NM(100), SITE(80516)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118428, NM(924), SITE(80517), t118429, uint32_t(1)); }); })});
co_return undefined;
}
Value w8491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35600
static Sleeper g8499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55089 = c[0]; 
Value a2_55090 = ({ const Value t118627 = S37_55089; ({ const Value t118628[] = {({ const Value t118629 = S37_55089; ({ const Value t118630[] = {TX(886), TX(672), TX(671)}; invoke(t118629, NM(919), SITE(80666), t118630, uint32_t(3)); }); }), ({ const Value t118631 = S37_55089; ({ const Value t118632[] = {TX(12), TX(9)}; invoke(t118631, NM(919), SITE(80667), t118632, uint32_t(2)); }); })}; invoke(t118627, NM(920), SITE(80668), t118628, uint32_t(2)); }); }); Value c2_55091 = ({ const Value t118633 = S37_55089; ({ const Value t118634[] = {TX(1221), ({ Value t118635 = get(a2_55090, NM(7), SITE(80669)); add(t118635, Value((num(get(a2_55090, NM(114), SITE(80670))) * 0.7))); }), Value((num(get(S37_55089, NM(108), SITE(80671))) - 0.05)), made(SHAPE(189), {({ const Value t118636 = S37_55089; ({ const Value t118637[] = {TX(6735), TX(857), TX(6632)}; invoke(t118636, NM(919), SITE(80672), t118637, uint32_t(3)); }); })})}; invoke(t118633, NM(927), SITE(80673), t118634, uint32_t(4)); }); });
(void)({ const Value t118638 = S37_55089; ({ const Value t118639[] = {({ const Value t118640 = Value(function(w8500, "", 0, {a2_55090, c2_55091}, 0)); call(t118640, undefined, nullptr, uint32_t(0)); })}; invoke(t118638, NM(317), SITE(80674), t118639, uint32_t(1)); }); });
(void)({ const Value t118641 = TX(919); set(a2_55090, NM(113), t118641, SITE(80675)); t118641; });
(void)({ const double t118642 = 1.0; set(a2_55090, NM(638), Value(t118642), SITE(80676)); t118642; });
(void)(co_await Each{({ const Value t118643 = a2_55090; ({ const Value t118644[] = {get(S37_55089, NM(7), SITE(80677)), get(S37_55089, NM(108), SITE(80678)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118643, NM(918), SITE(80679), t118644, uint32_t(3)); }); })});
if (truthy(({ const Value t118645 = S37_55089; ({ const Value t118646[] = {Value(0.6)}; invoke(t118645, NM(221), SITE(80680), t118646, uint32_t(1)); }); }))) {
{
(void)({ const Value t118647 = S37_55089; ({ const Value t118648[] = {TX(1222), Value((-22.0)), c2_55091}; invoke(t118647, NM(902), SITE(80681), t118648, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118649 = a2_55090; ({ const Value t118650[] = {TX(180), Value(3.0)}; invoke(t118649, NM(922), SITE(80682), t118650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118651 = a2_55090; ({ const Value t118652[] = {TX(1223), ({ const Value t118653 = S37_55089; ({ const Value t118654[] = {Value(8.0), Value(16.0)}; invoke(t118653, NM(115), SITE(80683), t118654, uint32_t(2)); }); }), made(SHAPE(104), {TX(6736)})}; invoke(t118651, NM(922), SITE(80684), t118652, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118655 = a2_55090; ({ const Value t118656[] = {TX(180), Value(2.0)}; invoke(t118655, NM(922), SITE(80685), t118656, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t118657 = a2_55090; ({ const Value t118658[] = {TX(180), Value(3.0)}; invoke(t118657, NM(922), SITE(80686), t118658, uint32_t(2)); }); })});
}
(void)({ const Value t118659 = TX(919); set(a2_55090, NM(113), t118659, SITE(80687)); t118659; });
(void)(co_await Each{({ const Value t118660 = a2_55090; ({ const Value t118661[] = {Value((equal(get(a2_55090, NM(100), SITE(80688)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118660, NM(924), SITE(80689), t118661, uint32_t(2)); }); })});
co_return undefined;
}
Value w8499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 37300
Value w8606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55430 = c[0]; Value b_55431 = c[1]; 
return add(a2_55430, Value(({ double t120526 = (num(b_55431) - num(a2_55430)); (t120526 * num(({ const Value t120525 = self; invoke(t120525, NM(126), SITE(82073), nullptr, uint32_t(0)); }))); })));
}
// behind 37902
Value w8707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55728 = c[0]; Value z_55729 = c[1]; Value half5_55730 = c[2]; Value X_55731 = c[3]; Value Z03_55732 = c[4]; Value h4_55733 = c[5]; 
const Value t121552 = get(self, NM(805), SITE(83045)); needObject(t121552); Value s2_55734 = get(t121552, NM(77), SITE(83046)); Value dz_55735 = get(t121552, NM(285), SITE(83047)); double k_55736 = (1.0 / num(add(z_55729, dz_55735))); double K_55737 = (1.0 / num(add(Z03_55732, dz_55735))); double a2_55738 = (((num(x_55728) - num(half5_55730)) - num(s2_55734)) * k_55736); double b_55739 = ((num(add(x_55728, half5_55730)) - num(s2_55734)) * k_55736); double A3_55740 = (((num(X_55731) - num(h4_55733)) - num(s2_55734)) * K_55737); double B12_55741 = ((num(add(X_55731, h4_55733)) - num(s2_55734)) * K_55737);
return ({ const Value t121553[] = {Value((({ Value t121556 = ({ const Value t121554[] = {Value(b_55739), Value(B12_55741)}; call(G.min8_1160, undefined, t121554, uint32_t(2)); }); (num(t121556) - num(({ const Value t121555[] = {Value(a2_55738), Value(A3_55740)}; call(G.max8_1161, undefined, t121555, uint32_t(2)); }))); }) / (b_55739 - a2_55738))), Value(0.0), Value(1.0)}; call(G.clamp6_1166, undefined, t121553, uint32_t(3)); });
}
// fight 38458
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value K_56310 = c[0]; Value a2_56311 = c[1]; Value x_56312 = c[2]; Value y_56313 = c[3]; Value m3_56314 = c[4]; Value t_56315 = c[5]; 
Value P14_56316 = ({ const Value t122474[] = {K_56310, a2_56311, x_56312, y_56313, m3_56314}; call(G.pen2_1184, undefined, t122474, uint32_t(5)); });
(void)({ const Value t122475 = get(K_56310, NM(128), SITE(83585)); invoke(t122475, NM(31), SITE(83586), nullptr, uint32_t(0)); });
{ double i_56317 = 0.0;
for (; (i_56317 < 6.0); (i_56317 = (i_56317 + 1.0))) {
{
(void)({ const double t122477 = 0.3; set(get(K_56310, NM(128), SITE(83587)), NM(45), Value(t122477), SITE(83588)); t122477; });
(void)({ const Value t122478 = P14_56316; ({ const Value t122479[] = {Value((0.5 * std::sin(({ double t122480 = (num(get(K_56310, NM(123), SITE(83589))) * 6.0); (t122480 + (i_56317 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t122481 = (num(get(K_56310, NM(123), SITE(83590))) * 7.0); (t122481 + i_56317); }))))), Value(0.16), ({ const Value t122482[] = {TX(6818)}; call(t_56315, undefined, t122482, uint32_t(1)); }), Value(false)}; invoke(t122478, NM(231), SITE(83591), t122479, uint32_t(5)); }); });
}
} }
(void)({ const Value t122483 = get(K_56310, NM(128), SITE(83592)); invoke(t122483, NM(38), SITE(83593), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 39719
Value w8848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56582 = c[0]; 
(void)({ const Value t123293 = w_56582; set(self, NM(4), t123293, SITE(84192)); t123293; });
(void)({ const Value t123294 = null; set(self, NM(122), t123294, SITE(84193)); t123294; });
(void)({ const double t123295 = 0.0; set(self, NM(77), Value(t123295), SITE(84194)); t123295; });
(void)({ const double t123296 = 0.0; set(self, NM(167), Value(t123296), SITE(84195)); t123296; });
(void)({ const Value t123297 = construct(global(NM(396), SITE(84196)), nullptr, uint32_t(0)); set(self, NM(790), t123297, SITE(84197)); t123297; });
(void)({ const Value t123298 = construct(global(NM(396), SITE(84198)), nullptr, uint32_t(0)); set(self, NM(860), t123298, SITE(84199)); t123298; });
(void)({ const Value t123299 = construct(global(NM(396), SITE(84200)), nullptr, uint32_t(0)); set(self, NM(801), t123299, SITE(84201)); t123299; });
(void)({ const double t123300 = 0.0; set(self, NM(1447), Value(t123300), SITE(84202)); t123300; });
(void)({ const double t123301 = 0.0; set(self, NM(203), Value(t123301), SITE(84203)); t123301; });
return self;
}
// function 44621
Value w8959(const Call& c) { (void)c;   const Value c2_57085 = c.fn->held_()[0];  const Value t124284 = listOf(c[0]); Value x_57095 = element(t124284, 0.0); Value y_57096 = element(t124284, 1.0); Value i_57097 = c[1]; 
return (truthy(i_57097) ? ({ const Value t124285 = c2_57085; ({ const Value t124286[] = {x_57095, y_57096}; invoke(t124285, NM(165), SITE(84840), t124286, uint32_t(2)); }); }) : ({ const Value t124287 = c2_57085; ({ const Value t124288[] = {x_57095, y_57096}; invoke(t124287, NM(166), SITE(84841), t124288, uint32_t(2)); }); }));
}
// browOf 44750
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value i_57151 = c[0]; 
return ({ const Value t124444 = G.BROW_1323; const Value t124445 = i_57151; Value t124443 = element(t124444, t124445); if (t124443.none()) { t124443 = ({ const Value t124446 = Value(function(w8988, "", 0, {i_57151}, 2)); call(t124446, undefined, nullptr, uint32_t(0)); }); put(t124444, t124445, t124443); } t124443; });
}
// function 44775
Value w9007(const Call& c) { (void)c;   const double n3_57185 = num(c.fn->held_()[0]); const Value q2_57181 = c.fn->held_()[1]; const Value L3_57187 = c.fn->held_()[2];  const Value t124568 = listOf(c[0]); Value x_57202 = element(t124568, 0.0); Value y_57203 = element(t124568, 1.0); Value r_57204 = element(t124568, 2.0); Value i_57205 = c[1]; 
const Value t124569 = listOf(f9006((num(i_57205) / n3_57185), L3_57187)); Value X_57206 = element(t124569, 0.0); Value Y_57207 = element(t124569, 1.0);
return listed({add(x_57202, Value(({ double t124570 = (num(X_57206) - num(x_57202)); (t124570 * num(get(q2_57181, NM(635), SITE(85029)))); }))), add(y_57203, Value(({ double t124571 = (num(Y_57207) - num(y_57203)); (t124571 * num(get(q2_57181, NM(635), SITE(85030)))); }))), r_57204});
}
// function 46271
Value w9101(const Call& c) { (void)c;     Value i_57259 = c[0]; 
return Value(equal(get(i_57259, NM(56), SITE(85083)), TX(47)));
}
// winter 49041
Value w9322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t127569 = c[0]; if (t127569.undef()) t127569 = get(self, NM(122), SITE(86788)); Value t_58663 = t127569; 
double d_58664 = Jmod(num(({ Value t127570 = get(get(self, NM(119), SITE(86789)), NM(351), SITE(86790)); add(t127570, Value((num(t_58663) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t127575 = ({ const Value t127574 = ({ const Value t127573 = ({ const Value t127572 = get(get(self, NM(78), SITE(86791)), NM(2913), SITE(86792)); !t127572.none() ? t127572 : ({ Value t127571 = G.WINTER_1453; element(t127571, get(get(self, NM(78), SITE(86793)), NM(49), SITE(86794))); }); }); !truthy(t127573) ? t127573 : Value(((d_58664 > 288.0) || (d_58664 < 105.0))); }); truthy(t127574) ? t127574 : Value(equal(get(self, NM(939), SITE(86795)), TX(6948))); }); truthy(t127575) ? t127575 : Value(equal(get(self, NM(939), SITE(86796)), TX(6939))); })) ? 1.0 : 0.0));
}
// sign 50658
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59563 = c[0]; Value X_59564 = c[1]; 
const Value t129949 = K_59563; needObject(t129949); Value c2_59565 = get(t129949, NM(128), SITE(88744)); Value css12_59566 = get(t129949, NM(233), SITE(88745)); Value PX_59567 = get(t129949, NM(296), SITE(88746)); Value PY_59568 = get(t129949, NM(297), SITE(88747)); Value world_59569 = get(t129949, NM(119), SITE(88748)); Value f3_59570 = get(t129949, NM(181), SITE(88749)); Value dz_59571 = get(t129949, NM(285), SITE(88750)); Value L3_59572 = get(t129949, NM(171), SITE(88751)); Value WHITE32_59573 = get(t129949, NM(1023), SITE(88752)); Value BLACK22_59574 = get(t129949, NM(1024), SITE(88753)); double z_59575 = 26.6; double m3_59576 = (num(f3_59570) / num(add(Value(z_59575), dz_59571))); Value x_59577 = ({ const Value t129950[] = {X_59564, Value(z_59575)}; call(PX_59567, undefined, t129950, uint32_t(2)); }); Value y_59578 = ({ const Value t129951[] = {({ const Value t129952 = world_59569; ({ const Value t129953[] = {X_59564}; invoke(t129952, NM(40), SITE(88754), t129953, uint32_t(1)); }); }), Value(z_59575)}; call(PY_59568, undefined, t129951, uint32_t(2)); });
if ((less(x_59577, Value((num(get(get(K_59563, NM(82), SITE(88755)), NM(7), SITE(88756))) - 30.0)), 0) || less(x_59577, add(get(K_59563, NM(300), SITE(88757)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t129955 = ({ const Value t129954[] = {get(K_59563, NM(48), SITE(88758)), Value(0.9)}; call(css12_59566, undefined, t129954, uint32_t(2)); }); set(c2_59565, NM(158), t129955, SITE(88759)); t129955; });
(void)({ const double t129956 = 1.5; set(c2_59565, NM(162), Value(t129956), SITE(88760)); t129956; });
(void)({ const Value t129957 = c2_59565; invoke(t129957, NM(159), SITE(88761), nullptr, uint32_t(0)); });
(void)({ const Value t129958 = c2_59565; ({ const Value t129959[] = {x_59577, y_59578}; invoke(t129958, NM(166), SITE(88762), t129959, uint32_t(2)); }); });
(void)({ const Value t129960 = c2_59565; ({ const Value t129961[] = {x_59577, Value((num(y_59578) - (1.3 * m3_59576)))}; invoke(t129960, NM(165), SITE(88763), t129961, uint32_t(2)); }); });
(void)({ const Value t129962 = c2_59565; invoke(t129962, NM(163), SITE(88764), nullptr, uint32_t(0)); });
double r_59579 = (0.62 * m3_59576); double Y_59580 = (num(y_59578) - (1.75 * m3_59576)); double lum2_59581 = (0.45 + (0.55 * ({ Value t129963 = get(L3_59572, NM(263), SITE(88765)); Jmax(num(t129963), (truthy(get(K_59563, NM(258), SITE(88766))) ? 0.7 : 0.0)); })));
(void)({ const Value t129964 = TX(82); set(c2_59565, NM(156), t129964, SITE(88767)); t129964; });
(void)({ const Value t129965 = c2_59565; invoke(t129965, NM(159), SITE(88768), nullptr, uint32_t(0)); });
{ double i_59582 = 0.0;
for (; (i_59582 < 3.0); (i_59582 = (i_59582 + 1.0))) {
{
double a2_59583 = (((-M_PI) / 2.0) + (({ double t129967 = i_59582; (t129967 * G.TAU27_1477); }) / 3.0));
(void)({ const Value t129968 = c2_59565; const Value t129969 = element(t129968, (truthy(i_59582) ? TX(102) : TX(103))); ({ const Value t129970[] = {add(x_59577, Value((std::cos(a2_59583) * r_59579))), Value((Y_59580 + (std::sin(a2_59583) * r_59579)))}; call(t129969, t129968, t129970, uint32_t(2)); }); });
}
} }
(void)({ const Value t129971 = c2_59565; invoke(t129971, NM(164), SITE(88769), nullptr, uint32_t(0)); });
(void)({ const Value t129973 = ({ const Value t129972[] = {listed({Value((238.0 * lum2_59581)), Value((238.0 * lum2_59581)), Value((232.0 * lum2_59581))})}; call(css12_59566, undefined, t129972, uint32_t(1)); }); set(c2_59565, NM(25), t129973, SITE(88770)); t129973; });
(void)({ const Value t129974 = c2_59565; invoke(t129974, NM(161), SITE(88771), nullptr, uint32_t(0)); });
(void)({ const Value t129976 = ({ const Value t129975[] = {listed({Value((206.0 * lum2_59581)), Value((44.0 * lum2_59581)), Value((38.0 * lum2_59581))})}; call(css12_59566, undefined, t129975, uint32_t(1)); }); set(c2_59565, NM(158), t129976, SITE(88772)); t129976; });
(void)({ const double t129977 = (0.15 * m3_59576); set(c2_59565, NM(162), Value(t129977), SITE(88773)); t129977; });
(void)({ const Value t129978 = c2_59565; invoke(t129978, NM(163), SITE(88774), nullptr, uint32_t(0)); });
(void)({ const Value t129980 = ({ const Value t129979[] = {BLACK22_59574, Value(0.9)}; call(css12_59566, undefined, t129979, uint32_t(2)); }); set(c2_59565, NM(158), t129980, SITE(88775)); t129980; });
(void)({ const double t129981 = Jmax(1.0, (0.07 * m3_59576)); set(c2_59565, NM(162), Value(t129981), SITE(88776)); t129981; });
(void)({ const Value t129982 = c2_59565; invoke(t129982, NM(159), SITE(88777), nullptr, uint32_t(0)); });
for (Walk t129983(listed({Value(0.02), Value(0.2)})); t129983.next();) { Value e_59584 = t129983.now();
{
(void)({ const Value t129984 = c2_59565; ({ const Value t129985[] = {Value((num(x_59577) - (r_59579 * 0.42))), Value((Y_59580 + (r_59579 * num(e_59584))))}; invoke(t129984, NM(166), SITE(88778), t129985, uint32_t(2)); }); });
(void)({ const Value t129986 = c2_59565; ({ const Value t129987[] = {Value((num(x_59577) - (r_59579 * 0.2))), Value((Y_59580 + (r_59579 * (num(e_59584) - 0.14)))), x_59577, Value((Y_59580 + (r_59579 * num(e_59584))))}; invoke(t129986, NM(212), SITE(88779), t129987, uint32_t(4)); }); });
(void)({ const Value t129988 = c2_59565; ({ const Value t129989[] = {add(x_59577, Value((r_59579 * 0.2))), Value((Y_59580 + (r_59579 * num(add(e_59584, Value(0.14)))))), add(x_59577, Value((r_59579 * 0.42))), Value((Y_59580 + (r_59579 * num(e_59584))))}; invoke(t129988, NM(212), SITE(88780), t129989, uint32_t(4)); }); });
}
}
(void)({ const Value t129990 = c2_59565; invoke(t129990, NM(163), SITE(88781), nullptr, uint32_t(0)); });
return undefined;
}
// glow 51200
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60095 = c[0]; Value b_60096 = c[1]; Value r_60097 = c[2]; Value c2_60098 = c[3]; Value al_60099 = c[4]; Value t130760 = c[5]; if (t130760.undef()) t130760 = r_60097; Value q2_60100 = t130760; 
(void)f1760(get(self, NM(7), SITE(89392)), a2_60095, b_60096, r_60097, q2_60100, c2_60098, al_60099);
return undefined;
}
// rng 51870
Value w9585(const Call& c) { (void)c;     Box* s2_60373 = box(c[0]); 
return Value(function(w9586, "", 0, {Value(reinterpret_cast<uint64_t>(s2_60373), 0)}, 2));
}
// sack 52180
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value p_60491 = c[0]; Value t131882 = c[1]; if (t131882.undef()) t131882 = Value(0.55); Value h4_60492 = t131882; 
(void)({ const Value t131883 = p_60491; ({ const Value t131884[] = {glue({TX(1643), Value(((-num(h4_60492)) * 0.36)), TX(7204), Value(((-num(h4_60492)) * 0.46)), TX(197), Value((num(h4_60492) * 0.5)), TX(197), Value(((-num(h4_60492)) * 0.22)), TX(197), Value((num(h4_60492) * 0.82)), TX(1894), Value(((-num(h4_60492)) * 0.28)), TX(197), h4_60492, TX(1891), Value((num(h4_60492) * 0.28)), TX(1894), Value((num(h4_60492) * 0.22)), TX(197), Value((num(h4_60492) * 0.82)), TX(1525), Value((num(h4_60492) * 0.46)), TX(197), Value((num(h4_60492) * 0.5)), TX(197), Value((num(h4_60492) * 0.36)), TX(6691)}), TX(7205), G.INK4_1558, Value(0.01)}; invoke(t131883, NM(217), SITE(90016), t131884, uint32_t(4)); }); });
{ double n3_60493 = 0.0;
for (; (n3_60493 < 5.0); (n3_60493 = (n3_60493 + 1.0))) {
(void)({ const Value t131886 = p_60491; ({ const Value t131887[] = {listed({listed({Value(((-num(h4_60492)) * 0.34)), Value((num(h4_60492) * (0.12 + (n3_60493 * 0.15))))}), listed({Value((num(h4_60492) * 0.34)), Value((num(h4_60492) * (0.1 + (n3_60493 * 0.15))))})}), TX(7206), Value(0.007)}; invoke(t131886, NM(183), SITE(90017), t131887, uint32_t(3)); }); });
} }
(void)({ const Value t131888 = p_60491; ({ const Value t131889[] = {TX(7207), Value(0.0), Value((num(h4_60492) * 0.34)), Value((num(h4_60492) * 0.18)), TX(7208)}; invoke(t131888, NM(122), SITE(90018), t131889, uint32_t(5)); }); });
for (Walk t131890(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t131890.next();) { const Value t131891 = listOf(t131890.now()); Value a2_60494 = element(t131891, 0.0); Value b_60495 = element(t131891, 1.0);
(void)({ const Value t131892 = p_60491; ({ const Value t131893[] = {Value((num(a2_60494) * num(h4_60492))), Value((num(b_60495) * num(h4_60492))), Value(function(w9629, "", 1, {h4_60492}, 2))}; invoke(t131892, NM(431), SITE(90019), t131893, uint32_t(3)); }); });
}
return undefined;
}
// paint 52855
Value w9667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60667 = c[0]; Value kind3_60668 = c[1]; Value s2_60669 = c[2]; 
const Value t132277 = K_60667; needObject(t132277); Value L3_60670 = get(t132277, NM(171), SITE(90286)); Value mixc16_60671 = get(t132277, NM(234), SITE(90287)); Value ground5_60672 = get(t132277, NM(364), SITE(90288)); Value WHITE32_60673 = get(t132277, NM(1023), SITE(90289)); Value BLACK22_60674 = get(t132277, NM(1024), SITE(90290));
(void)({ s2_60669; undefined; });
return (equal(kind3_60668, TX(1744)) ? ({ const Value t132278[] = {get(L3_60670, NM(78), SITE(90291)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_60670, NM(263), SITE(90292))))))}; call(mixc16_60671, undefined, t132278, uint32_t(3)); }) : (equal(kind3_60668, TX(1577)) ? ({ const Value t132279[] = {ground5_60672, WHITE32_60673, Value(0.12)}; call(mixc16_60671, undefined, t132279, uint32_t(3)); }) : (equal(kind3_60668, TX(1745)) ? ({ const Value t132280[] = {ground5_60672, BLACK22_60674, Value(0.45)}; call(mixc16_60671, undefined, t132280, uint32_t(3)); }) : (equal(kind3_60668, TX(669)) ? ({ const Value t132281[] = {({ const Value t132282 = L3_60670; ({ const Value t132283[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t132282, NM(267), SITE(90293), t132283, uint32_t(1)); }); }), ({ const Value t132284[] = {get(L3_60670, NM(274), SITE(90294)), ground5_60672, Value(0.5)}; call(mixc16_60671, undefined, t132284, uint32_t(3)); }), Value(0.25)}; call(mixc16_60671, undefined, t132281, uint32_t(3)); }) : ({ const Value t132285[] = {ground5_60672, ({ const Value t132286[] = {get(L3_60670, NM(274), SITE(90295)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_60670, NM(263), SITE(90296)))))}; call(mixc16_60671, undefined, t132286, uint32_t(3)); }), Value((equal(kind3_60668, TX(1746)) ? 0.5 : 0.46))}; call(mixc16_60671, undefined, t132285, uint32_t(3)); })))));
}
// function 60870
Value w9979(const Call& c) { (void)c;   const Value b_62409 = c.fn->held_()[0]; const Value u_62410 = c.fn->held_()[1];  Value q2_62411 = c[0]; Value i_62412 = c[1]; 
return add(q2_62411, Value(((num(element(b_62409, i_62412)) - num(q2_62411)) * num(u_62410))));
}
// headframe 62814
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_63132 = c[0]; Value i_63133 = c[1]; Value T4_63134 = c[2]; 
const Value t137774 = T4_63134; needObject(t137774); Value r_63135 = get(t137774, NM(126), SITE(93633)); Value P14_63136 = ({ const Value t137775[] = {K_63132, get(T4_63134, NM(83), SITE(93634)), add(get(T4_63134, NM(8), SITE(93635)), Value(1.0)), get(T4_63134, NM(235), SITE(93636)), get(T4_63134, NM(48), SITE(93637)), Value((less(({ const Value t137776[] = {Value(1.0)}; call(r_63135, undefined, t137776, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1889, undefined, t137775, uint32_t(6)); }); Value wood4_63137 = ({ const Value t137777 = T4_63134; ({ const Value t137778[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t137777, NM(240), SITE(93638), t137778, uint32_t(1)); }); }); Value rust2_63138 = ({ const Value t137779 = T4_63134; ({ const Value t137780[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t137779, NM(240), SITE(93639), t137780, uint32_t(1)); }); });
(void)({ const double t137781 = 0.9; set(get(K_63132, NM(128), SITE(93640)), NM(162), Value(t137781), SITE(93641)); t137781; });
for (Walk t137782(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t137782.next();) { const Value t137783 = listOf(t137782.now()); Value a2_63139 = element(t137783, 0.0); Value w_63140 = element(t137783, 1.0); Value h4_63141 = element(t137783, 2.0);
(void)({ const Value t137784 = P14_63136; ({ const Value t137785[] = {listed({listed({Value((num(a2_63139) - (num(w_63140) / 2.0))), Value((-1.0))}), listed({Value((num(a2_63139) - (num(w_63140) * 0.1))), h4_63141}), listed({add(a2_63139, Value((num(w_63140) * 0.12))), Value((num(h4_63141) * 0.96))}), listed({add(a2_63139, Value((num(w_63140) / 2.0))), Value((-1.0))})}), ({ const Value t137786 = T4_63134; ({ const Value t137787[] = {(less(({ const Value t137788[] = {Value(2.0)}; call(r_63135, undefined, t137788, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t137786, NM(240), SITE(93642), t137787, uint32_t(1)); }); })}; invoke(t137784, NM(245), SITE(93643), t137785, uint32_t(2)); }); });
}
(void)({ const Value t137789 = P14_63136; ({ const Value t137790[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t137791 = T4_63134; ({ const Value t137792[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t137791, NM(240), SITE(93644), t137792, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_63134, NM(235), SITE(93645))))))}; invoke(t137789, NM(246), SITE(93646), t137790, uint32_t(3)); }); });
(void)({ const Value t137793 = P14_63136; ({ const Value t137794[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t137793, NM(231), SITE(93647), t137794, uint32_t(5)); }); });
(void)({ const Value t137795 = P14_63136; ({ const Value t137796[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t137795, NM(246), SITE(93648), t137796, uint32_t(1)); }); });
(void)({ const Value t137797 = P14_63136; ({ const Value t137798[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_63137}; invoke(t137797, NM(82), SITE(93649), t137798, uint32_t(5)); }); });
(void)({ const Value t137799 = P14_63136; ({ const Value t137800[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_63138}; invoke(t137799, NM(245), SITE(93650), t137800, uint32_t(2)); }); });
(void)({ const Value t137801 = P14_63136; ({ const Value t137802[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t137801, NM(246), SITE(93651), t137802, uint32_t(1)); }); });
(void)({ const Value t137803 = P14_63136; ({ const Value t137804[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_63138}; invoke(t137803, NM(82), SITE(93652), t137804, uint32_t(5)); }); });
(void)({ const Value t137805 = P14_63136; ({ const Value t137806[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t137807 = T4_63134; ({ const Value t137808[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t137807, NM(240), SITE(93653), t137808, uint32_t(1)); }); })}; invoke(t137805, NM(245), SITE(93654), t137806, uint32_t(2)); }); });
(void)({ const Value t137809 = P14_63136; ({ const Value t137810[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t137811 = T4_63134; ({ const Value t137812[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t137811, NM(240), SITE(93655), t137812, uint32_t(1)); }); })}; invoke(t137809, NM(82), SITE(93656), t137810, uint32_t(5)); }); });
(void)({ const Value t137813 = T4_63134; ({ const Value t137814[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t137813, NM(1097), SITE(93657), t137814, uint32_t(3)); }); });
return undefined;
}
// function 63120
Value w10167(const Call& c) { (void)c;   const Value c2_63307 = c.fn->held_()[0]; const Value P14_63310 = c.fn->held_()[1];  Value p_63318 = c[0]; Value e_63319 = c[1]; 
return ({ const Value t138526 = c2_63307; const Value t138527 = element(t138526, (truthy(e_63319) ? TX(102) : TX(103))); ({ const Value t138528[] = {({ const Value t138529 = P14_63310; ({ const Value t138530[] = {element(p_63318, 0.0)}; invoke(t138529, NM(83), SITE(94089), t138530, uint32_t(1)); }); }), ({ const Value t138531 = P14_63310; ({ const Value t138532[] = {element(p_63318, 1.0)}; invoke(t138531, NM(241), SITE(94090), t138532, uint32_t(1)); }); })}; call(t138527, t138526, t138528, uint32_t(2)); }); });
}
// hitch 63454
Value w10217(const Call& c) { (void)c;      
return undefined;
}
// mesa2 63847
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63786 = c[0]; Value X_63787 = c[1]; Value z_63788 = c[2]; 
return ({ const Value t139811[] = {({ Value t139814 = ({ const Value t139812[] = {sd_63786, Value((1760.0 + double(i32((num(z_63788) / 700.0)) | i32(0.0)))), Value((num(X_63787) / ((num(z_63788) * 0.55) + 300.0)))}; call(G.noise_225, undefined, t139812, uint32_t(3)); }); add(t139814, Value((0.1 * num(({ const Value t139813[] = {sd_63786, Value(1761.0), Value((num(X_63787) / ((num(z_63788) * 0.07) + 40.0)))}; call(G.noise_225, undefined, t139813, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_223, undefined, t139811, uint32_t(3)); });
}
// highland 63867
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value X_63810 = c[0]; Value z_63811 = c[1]; Value base10_63812 = c[2]; Value k_63813 = c[3]; Value sd_63814 = c[4]; 
double off3_63815 = Jmax(0.0, (num(z_63811) - 36.0)); Value R3_63816 = ({ const Value t139838[] = {sd_63814, add(Value(1430.0), k_63813), Value((num(X_63810) / ((num(z_63811) * 0.9) + 320.0)))}; call(G.noise_225, undefined, t139838, uint32_t(3)); }); Value q2_63817 = ({ const Value t139839[] = {sd_63814, add(Value(1440.0), k_63813), Value((num(X_63810) / ((num(z_63811) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t139839, uint32_t(3)); });
if (less(z_63811, Value(1200.0), 0)) {
return Value(({ Value t139842 = ({ Value t139840 = add(base10_63812, Value((off3_63815 * (0.03 + (0.06 * num(R3_63816)))))); add(t139840, Value(((1.0 + (off3_63815 * 0.01)) * num(q2_63817)))); }); (num(t139842) - (2.0 * num(({ const Value t139841[] = {Value(off3_63815), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t139841, uint32_t(3)); })))); }));
}
return ({ Value t139843 = add(base10_63812, Value((less(z_63811, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_63816))) : (less(z_63811, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_63816))) : (420.0 + (330.0 * num(R3_63816))))))); add(t139843, Value((16.0 * num(q2_63817)))); });
}
// aspen 63895
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63858 = c[0]; 
double lean5_63859 = ((num(({ const Value t139866[] = {s2_63858, Value(1.0)}; call(G.hash_224, undefined, t139866, uint32_t(2)); })) - 0.5) * 0.06); Value T4_63860 = ({ const Value t139867[] = {Value(0.0), Value(0.0), Value(lean5_63859), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1956, undefined, t139867, uint32_t(6)); }); Value m3_63861 = listed({T4_63860});
{ double e_63863 = 0.0;
for (; (e_63863 < 6.0); (e_63863 = (e_63863 + 1.0))) {
{
double u_63864 = (e_63863 / 5.0); double w_63865 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_63864))))));
(void)({ const Value t139869 = m3_63861; ({ const Value t139870[] = {({ const Value t139871[] = {Value(({ double t139872 = (num(s2_63858) * 7.0); (t139872 + e_63863); })), Value(((lean5_63859 * u_63864) + ((num(({ const Value t139873[] = {s2_63858, Value(e_63863), Value(2.0)}; call(G.hash_224, undefined, t139873, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_63864))), Value(w_63865), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1955, undefined, t139871, uint32_t(7)); })}; invoke(t139869, NM(2), SITE(94987), t139870, uint32_t(1)); }); });
}
} }
Value g_63862 = ({ const Value t139874[] = {m3_63861}; call(G.group5_1957, undefined, t139874, uint32_t(1)); });
(void)({ const Value t139877 = listed({({ const Value t139875[] = {Value(0.0), Value(0.0), Value((lean5_63859 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1956, undefined, t139875, uint32_t(6)); }), ({ const Value t139876[] = {Value((lean5_63859 * 0.5)), Value(0.45), Value(lean5_63859), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1956, undefined, t139876, uint32_t(6)); })}); set(g_63862, NM(621), t139877, SITE(94988)); t139877; });
return g_63862;
}
// function 64416
Value w10297(const Call& c) { (void)c;   const Value t_63972 = c.fn->held_()[0]; const double room8_63974 = num(c.fn->held_()[1]); const Value busy3_63975 = c.fn->held_()[2];  const Value t140081 = listOf(c[0]); Value h4_63980 = element(t140081, 0.0); const Value t140082 = listOf(element(t140081, 1.0)); Value what_63981 = element(t140082, 0.0); Value z_63982 = element(t140082, 1.0); Value i_63983 = c[1]; 
Value s2_63984 = ({ Value t140084 = add(get(t_63972, NM(77), SITE(95076)), Value(350.0)); add(t140084, Value((room8_63974 * num(({ Value t140083 = add(i_63983, Value(0.3)); add(t140083, Value((0.4 * num(h4_63980)))); }))))); });
for (Walk t140085(busy3_63975); t140085.next();) { Value q2_63985 = t140085.now();
if ((std::fabs(({ Value t140086 = get(q2_63985, NM(77), SITE(95077)); (num(t140086) - num(s2_63984)); })) < 190.0)) {
(void)(s2_63984 = ({ Value t140088 = get(q2_63985, NM(77), SITE(95078)); add(t140088, Value((({ Value t140087 = s2_63984; less(t140087, get(q2_63985, NM(77), SITE(95079)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1633), {what_63981, z_63982, s2_63984, Value(double(i32((num(h4_63980) * 10000.0)) | i32(0.0))), TX(172)});
}
// table5 67229
Value w10534(const Call& c) { (void)c;     Value P14_65193 = c[0]; Value a2_65194 = c[1]; Value t143116 = c[2]; if (t143116.undef()) t143116 = Value(1.8); Value w_65195 = t143116; 
(void)({ const Value t143117 = P14_65193; ({ const Value t143118[] = {a2_65194, Value(0.7), w_65195, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t143117, NM(82), SITE(96945), t143118, uint32_t(5)); }); });
(void)({ const Value t143119 = P14_65193; ({ const Value t143120[] = {listed({listed({listed({add(a2_65194, Value(0.2)), Value(0.0)}), listed({add(a2_65194, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65194, w_65195)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65194, w_65195)) - 0.2)), Value(0.7)})})}), get(P14_65193, NM(239), SITE(96946)), Value(1.0)}; invoke(t143119, NM(246), SITE(96947), t143120, uint32_t(3)); }); });
return undefined;
}
// bearbin 67936
Value w10614(const Call& c) { (void)c;     Value K_65632 = c[0]; Value q2_65633 = c[1]; Value T4_65634 = c[2]; 
Value P14_65635 = f126(K_65632, T4_65634, undefined);
(void)({ const Value t144187 = P14_65635; ({ const Value t144188[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t144187, NM(82), SITE(97619), t144188, uint32_t(5)); }); });
(void)({ const Value t144189 = P14_65635; ({ const Value t144190[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t144189, NM(82), SITE(97620), t144190, uint32_t(5)); }); });
(void)({ const Value t144191 = P14_65635; ({ const Value t144192[] = {TX(7840), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t144191, NM(37), SITE(97621), t144192, uint32_t(5)); }); });
(void)({ const Value t144193 = P14_65635; ({ const Value t144194[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t144193, NM(246), SITE(97622), t144194, uint32_t(3)); }); });
{ double e_65636 = 0.0;
for (; (e_65636 < 3.0); (e_65636 = (e_65636 + 1.0))) {
(void)({ const Value t144196 = P14_65635; ({ const Value t144197[] = {listed({listed({listed({Value((0.5 + (e_65636 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_65636 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t144196, NM(246), SITE(97623), t144197, uint32_t(3)); }); });
} }
return undefined;
}
// sh3 68522
Value f10688(Value q2_66087, double al_66088, Value K_66034, Value i_66035, Value L3_66042, Value d_66041) { if (missing(al_66088)) al_66088 = 1.0; 
return ({ const Value t145332 = K_66034; ({ const Value t145333[] = {({ const Value t145334 = K_66034; ({ const Value t145335[] = {({ const Value t145336 = K_66034; ({ const Value t145337[] = {({ const Value t145338 = K_66034; ({ const Value t145339[] = {get(i_66035, NM(108), SITE(98332)), ({ const Value t145340 = L3_66042; ({ const Value t145341[] = {q2_66087}; invoke(t145340, NM(267), SITE(98333), t145341, uint32_t(1)); }); })}; invoke(t145338, NM(284), SITE(98334), t145339, uint32_t(2)); }); }), get(L3_66042, NM(78), SITE(98335)), Value(0.1)}; invoke(t145336, NM(234), SITE(98336), t145337, uint32_t(3)); }); }), q2_66087, Value((0.35 + (0.65 * num(d_66041))))}; invoke(t145334, NM(234), SITE(98337), t145335, uint32_t(3)); }); }), Value(al_66088)}; invoke(t145332, NM(233), SITE(98338), t145333, uint32_t(2)); }); });
}
// function 69720
Value w10754(const Call& c) { (void)c;   const Value f3_66420 = c.fn->held_()[0];  Value __66421 = c[0]; Value i_66422 = c[1]; 
return ({ const Value t146204[] = {add(i_66422, Value(1.0))}; call(f3_66420, undefined, t146204, uint32_t(1)); });
}
// sausage 69933
Value w10794(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146485[] = {Value(5.0), Value(function(w10795, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146485, uint32_t(2)); });
}
// plantain 69933
Value w10805(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146496[] = {Value(5.0), G.banana_2129}; call(G.set5_2114, undefined, t146496, uint32_t(2)); });
}
// vulturetree 70328
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value K_66866 = c[0]; Value q2_66867 = c[1]; Value T4_66868 = c[2]; 
Value P14_66869 = ({ const Value t146782[] = {K_66866, q2_66867, T4_66868}; call(G.straight2_2158, undefined, t146782, uint32_t(3)); }); Value wood4_66870 = ({ const Value t146783 = T4_66868; ({ const Value t146784[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t146783, NM(161), SITE(99072), t146784, uint32_t(1)); }); }); double h4_66871 = 5.4;
(void)({ const Value t146785 = P14_66869; ({ const Value t146786[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_66871)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_66870, Value(Jmax(1.8, (0.16 * num(get(P14_66869, NM(235), SITE(99073))))))}; invoke(t146785, NM(246), SITE(99074), t146786, uint32_t(3)); }); });
(void)({ const Value t146787 = listed({listed({Value((-0.6)), Value(h4_66871)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t146788[] = {Value(function(w10861, "", 2, {T4_66868, K_66866, q2_66867, P14_66869}, 2))}; invoke(t146787, NM(21), SITE(99075), t146788, uint32_t(1)); }); });
if ((std::fabs(({ Value t146789 = get(q2_66867, NM(77), SITE(99076)); (num(t146789) - num(get(K_66866, NM(77), SITE(99077)))); })) < 90.0)) {
{
double u_66875 = Jmod(num(({ double t146792 = (num(get(K_66866, NM(123), SITE(99078))) * 0.06); add(Value(t146792), ({ const Value t146790 = T4_66868; ({ const Value t146791[] = {Value(2.0)}; invoke(t146790, NM(126), SITE(99079), t146791, uint32_t(1)); }); })); })), 1.0); double a2_66876 = (u_66875 * G.TAU37_2145);
(void)({ const Value t146793 = get(K_66866, NM(128), SITE(99080)); invoke(t146793, NM(159), SITE(99081), nullptr, uint32_t(0)); });
(void)({ const Value t146794 = K_66866; ({ const Value t146795[] = {get(K_66866, NM(128), SITE(99082)), ({ const Value t146796 = P14_66869; ({ const Value t146797[] = {Value((9.0 * std::cos(a2_66876)))}; invoke(t146796, NM(83), SITE(99083), t146797, uint32_t(1)); }); }), ({ const Value t146798 = P14_66869; ({ const Value t146799[] = {Value((11.0 + (1.5 * std::sin(a2_66876))))}; invoke(t146798, NM(241), SITE(99084), t146799, uint32_t(1)); }); }), Value((1.1 * num(get(P14_66869, NM(235), SITE(99085))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_66876))), Value(2.0)}; invoke(t146794, NM(1483), SITE(99086), t146795, uint32_t(8)); }); });
(void)({ Value t146803 = get(K_66866, NM(128), SITE(99088)); ({ const Value t146802 = ({ const Value t146800 = K_66866; ({ const Value t146801[] = {G.BLACK9_2148, Value(0.85)}; invoke(t146800, NM(233), SITE(99087), t146801, uint32_t(2)); }); }); set(t146803, NM(158), t146802, SITE(99089)); t146802; }); });
(void)({ Value t146805 = get(K_66866, NM(128), SITE(99091)); ({ const double t146804 = Jmax(1.6, (0.16 * num(get(P14_66869, NM(235), SITE(99090))))); set(t146805, NM(162), Value(t146804), SITE(99092)); t146804; }); });
(void)({ const Value t146806 = get(K_66866, NM(128), SITE(99093)); invoke(t146806, NM(163), SITE(99094), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70926
Value w10946(const Call& c) { (void)c;     Value a2_67321 = c[0]; Value b_67322 = c[1]; 
return Value(({ Value t148051 = element(b_67322, 1.0); (num(t148051) - num(element(a2_67321, 1.0))); }));
}
// function 70988
Value w10955(const Call& c) { (void)c;   const Value K_67346 = c.fn->held_()[0]; const Value i_67347 = c.fn->held_()[1]; const double n3_67349 = num(c.fn->held_()[2]); const Value T4_67348 = c.fn->held_()[3];   
{ double j_67366 = 0.0;
for (; (j_67366 < 4.0); (j_67366 = (j_67366 + 1.0))) {
{
double u_67367 = ({ double t148183 = (num(get(K_67346, NM(123), SITE(99960))) * 0.06); (t148183 + j_67366); });
(void)({ const Value t148184 = K_67346; ({ const Value t148185[] = {({ Value t148187 = add(({ Value t148186 = get(i_67347, NM(77), SITE(99961)); add(t148186, Value(f10952(1.0, n3_67349, T4_67348))); }), Value(4.0)); add(t148187, Value((5.0 * std::sin((u_67367 + (j_67366 * 2.0)))))); }), Value((num(get(i_67347, NM(108), SITE(99962))) - 1.5)), ({ Obj* t148188 = object(4); copyInto(t148188, ({ const Value t148189 = K_67346; ({ const Value t148190[] = {Value(Jmod(num(({ Value t148191 = get(i_67347, NM(106), SITE(99963)); add(t148191, Value(j_67366)); })), 89.0))}; invoke(t148189, NM(353), SITE(99964), t148190, uint32_t(1)); }); })); t148188->put(NM(135), Value(((j_67366 > 1.0) ? 0.66 : 1.0))); t148188->put(NM(114), Value(((std::cos((u_67367 + (j_67366 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t148188->put(NM(111), ((j_67366 > 1.0) ? Value(({ double t148192 = (num(get(K_67346, NM(123), SITE(99965))) * 5.0); (t148192 + j_67366); })) : ({ 0.0; undefined; }))); Value{t148188}; })}; invoke(t148184, NM(125), SITE(99966), t148185, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72008
Value w11026(const Call& c) { (void)c;     Value a2_67785 = c[0]; 
return listed({listed({a2_67785, Value(0.0)}), listed({a2_67785, Value(2.8)})});
}
// function 72379
Value w11083(const Call& c) { (void)c;   const Value P14_67967 = c.fn->held_()[0]; const Value mat5_67968 = c.fn->held_()[1];   
{ double e_67977 = 0.0;
for (; (e_67977 < 3.0); (e_67977 = (e_67977 + 1.0))) {
{
double x_67978 = (1.5 + (e_67977 * 0.62)); double h4_67979 = 1.05;
(void)({ const Value t150100 = P14_67967; ({ const Value t150101[] = {listed({listed({Value((x_67978 - 0.24)), Value(0.0)}), listed({Value((x_67978 - 0.3)), Value(0.6)}), listed({Value((x_67978 - 0.2)), Value(h4_67979)}), listed({Value((x_67978 + 0.2)), Value(h4_67979)}), listed({Value((x_67978 + 0.3)), Value(0.6)}), listed({Value((x_67978 + 0.24)), Value(0.0)})}), ({ const Value t150102[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_67968, undefined, t150102, uint32_t(1)); })}; invoke(t150100, NM(245), SITE(101253), t150101, uint32_t(2)); }); });
(void)({ const Value t150103 = P14_67967; ({ const Value t150104[] = {listed({listed({Value((x_67978 - 0.22)), Value((h4_67979 - 0.04))}), listed({Value((x_67978 - 0.1)), Value((h4_67979 + 0.2))}), listed({Value((x_67978 + 0.12)), Value((h4_67979 + 0.2))}), listed({Value((x_67978 + 0.22)), Value((h4_67979 - 0.04))})}), ({ const Value t150105[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_67968, undefined, t150105, uint32_t(1)); })}; invoke(t150103, NM(245), SITE(101254), t150104, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 72572
Value w11111(const Call& c) { (void)c;   const Value S37_68060 = c.fn->held_()[0];   
{ double e_68064 = 0.0;
for (; (e_68064 < 3.0); (e_68064 = (e_68064 + 1.0))) {
(void)({ double t150427 = ((-1.1) + (e_68064 * 1.0)); Value t150428 = ((e_68064 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2672(S37_68060, t150427, 0.94, 0.98, 0.46, t150428, 5.0, (e_68064 * 11.0)); });
} }
(void)({ const Value t150429 = S37_68060; ({ const Value t150430[] = {Value(2.6), made(SHAPE(1767), {Value(0.0), Value((-1.0))})}; invoke(t150429, NM(125), SITE(101448), t150430, uint32_t(2)); }); });
return undefined;
}
// function 72652
Value w11123(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68093 = c.fn->held_()[0];  Value K_68094 = c[0]; Value q2_68095 = c[1]; Value T4_68096 = c[2]; 
double n3_68097 = (1.0 + double(i32(({ Value t150534 = ({ const Value t150532 = T4_68096; ({ const Value t150533[] = {Value(1.0)}; invoke(t150532, NM(126), SITE(101509), t150533, uint32_t(1)); }); }); (num(t150534) * (less(lengthOf(l_68093, SITE(101510)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_68098 = double(i32(({ Value t150537 = ({ const Value t150535 = T4_68096; ({ const Value t150536[] = {Value(2.0)}; invoke(t150535, NM(126), SITE(101511), t150536, uint32_t(1)); }); }); (num(t150537) * num(lengthOf(l_68093, SITE(101512)))); })) | i32(0.0));
{ double e_68099 = 0.0;
for (; (e_68099 < n3_68097); (e_68099 = (e_68099 + 1.0))) {
(void)({ const Value t150539 = G.draw2_2218; const Value t150540 = element(t150539, element(l_68093, ({ double t150541 = (k_68098 + e_68099); Jmod(t150541, num(lengthOf(l_68093, SITE(101513)))); }))); ({ const Value t150542[] = {({ Value t150545 = ({ Value t150543 = get(q2_68095, NM(77), SITE(101514)); add(t150543, Value(((e_68099 - ((n3_68097 - 1.0) / 2.0)) * 5.6))); }); Value t150546 = get(q2_68095, NM(108), SITE(101515)); double t150547 = double(i32(({ double t150544 = (num(get(q2_68095, NM(110), SITE(101516))) * 5.0); (t150544 + (e_68099 * 3.0)); })) & i32(65535.0)); f2662(K_68094, t150545, t150546, t150547, made(SHAPE(1769), {Value((-1.0))})); })}; call(t150540, t150539, t150542, uint32_t(1)); }); });
} }
return undefined;
}
// r 72726
Value w11127(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68102 = c.fn->held_()[0]; Box* e_68113 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68114 = c[0]; 
return ({ const Value t150602[] = {get(i_68102, NM(106), SITE(101551)), n3_68114, e_68113->v}; call(G.hash_224, undefined, t150602, uint32_t(3)); });
}
// fleet 74247
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_68787 = c[0]; Value i_68788 = c[1]; Value T4_68789 = c[2]; 
const Value t152295 = T4_68789; needObject(t152295); Value r_68790 = get(t152295, NM(126), SITE(102591)); const Value t152296 = K_68787; needObject(t152296); Value c2_68791 = get(t152296, NM(128), SITE(102592)); Value css12_68792 = get(t152296, NM(233), SITE(102593)); Value L3_68793 = get(t152296, NM(171), SITE(102594)); double n3_68794 = 5.0;
{ double j_68795 = 0.0;
for (; (j_68795 < n3_68794); (j_68795 = (j_68795 + 1.0))) {
{
Value z_68796 = ({ Value t152298 = get(i_68788, NM(108), SITE(102595)); add(t152298, Value((truthy(double(i32(j_68795) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_68797 = ({ Value t152299 = get(K_68787, NM(181), SITE(102596)); (num(t152299) / num(add(z_68796, get(K_68787, NM(285), SITE(102597))))); }); Value P14_68798 = ({ const Value t152300[] = {K_68787, ({ const Value t152301 = K_68787; ({ const Value t152302[] = {({ Value t152305 = ({ Value t152303 = get(i_68788, NM(77), SITE(102598)); add(t152303, Value(((j_68795 - (n3_68794 / 2.0)) * 21.0))); }); add(t152305, Value((6.0 * num(({ const Value t152304[] = {Value(j_68795)}; call(r_68790, undefined, t152304, uint32_t(1)); }))))); }), z_68796}; invoke(t152301, NM(296), SITE(102599), t152302, uint32_t(2)); }); }), ({ Value t152309 = ({ const Value t152306 = K_68787; ({ const Value t152307[] = {Value(0.0), z_68796}; invoke(t152306, NM(297), SITE(102600), t152307, uint32_t(2)); }); }); add(t152309, Value((std::sin(({ double t152308 = (num(get(K_68787, NM(123), SITE(102601))) * 0.8); (t152308 + (j_68795 * 2.0)); })) * 0.5))); }), Value(m3_68797), get(T4_68789, NM(48), SITE(102602)), Value((less(({ const Value t152310[] = {Value((10.0 + j_68795))}; call(r_68790, undefined, t152310, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t152300, uint32_t(6)); });
(void)({ const double t152311 = 0.9; set(c2_68791, NM(162), Value(t152311), SITE(102603)); t152311; });
(void)({ const Value t152312[] = {K_68787, ({ const Value t152313 = P14_68798; ({ const Value t152314[] = {Value(0.0)}; invoke(t152313, NM(83), SITE(102604), t152314, uint32_t(1)); }); }), ({ const Value t152315 = P14_68798; ({ const Value t152316[] = {Value(0.0)}; invoke(t152315, NM(241), SITE(102605), t152316, uint32_t(1)); }); }), Value((13.0 * m3_68797)), Value((0.8 * m3_68797))}; call(G.mirrorOf_2286, undefined, t152312, uint32_t(5)); });
(void)({ const Value t152317 = P14_68798; ({ const Value t152318[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t152319 = T4_68789; ({ const Value t152320[] = {({ Value t152322 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t152322, double(i32((num(({ const Value t152321[] = {Value((20.0 + j_68795))}; call(r_68790, undefined, t152321, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152319, NM(240), SITE(102606), t152320, uint32_t(1)); }); })}; invoke(t152317, NM(481), SITE(102607), t152318, uint32_t(2)); }); });
(void)({ const Value t152323 = P14_68798; ({ const Value t152324[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t152325 = T4_68789; ({ const Value t152326[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t152325, NM(240), SITE(102608), t152326, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_68797)))}; invoke(t152323, NM(246), SITE(102609), t152324, uint32_t(3)); }); });
(void)({ const Value t152327 = P14_68798; ({ const Value t152328[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t152329 = T4_68789; ({ const Value t152330[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t152329, NM(240), SITE(102610), t152330, uint32_t(1)); }); })}; invoke(t152327, NM(82), SITE(102611), t152328, uint32_t(5)); }); });
(void)({ const Value t152331 = P14_68798; ({ const Value t152332[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t152333 = T4_68789; ({ const Value t152334[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t152333, NM(240), SITE(102612), t152334, uint32_t(1)); }); })}; invoke(t152331, NM(82), SITE(102613), t152332, uint32_t(5)); }); });
(void)({ const Value t152335 = P14_68798; ({ const Value t152336[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152337[] = {K_68787, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152337, uint32_t(3)); })}; invoke(t152335, NM(82), SITE(102614), t152336, uint32_t(5)); }); });
(void)({ const Value t152338 = P14_68798; ({ const Value t152339[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152340[] = {K_68787, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152340, uint32_t(3)); })}; invoke(t152338, NM(82), SITE(102615), t152339, uint32_t(5)); }); });
(void)({ const Value t152341 = P14_68798; ({ const Value t152342[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t152341, NM(246), SITE(102616), t152342, uint32_t(3)); }); });
(void)({ const Value t152343 = P14_68798; ({ const Value t152344[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t152345 = (num(get(K_68787, NM(123), SITE(102617))) * 3.0); (t152345 + j_68795); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t152346 = T4_68789; ({ const Value t152347[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t152346, NM(240), SITE(102618), t152347, uint32_t(1)); }); }), Value(false)}; invoke(t152343, NM(245), SITE(102619), t152344, uint32_t(3)); }); });
(void)({ const Value t152348 = P14_68798; ({ const Value t152349[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t152350 = T4_68789; ({ const Value t152351[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t152350, NM(240), SITE(102620), t152351, uint32_t(1)); }); })}; invoke(t152348, NM(231), SITE(102621), t152349, uint32_t(4)); }); });
(void)({ const Value t152352 = P14_68798; ({ const Value t152353[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t152354 = T4_68789; ({ const Value t152355[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t152354, NM(240), SITE(102622), t152355, uint32_t(1)); }); }), Value(false)}; invoke(t152352, NM(231), SITE(102623), t152353, uint32_t(5)); }); });
if (less(get(L3_68793, NM(203), SITE(102624)), Value(0.01), 1)) {
(void)({ const Value t152356[] = {K_68787, P14_68798, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_68795, 2.0)) ? G.WARM12_2229 : get(G.NEON3_2233, NM(71), SITE(102625))), Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t152356, uint32_t(6)); });
}
}
} }
{ double j_68799 = 0.0;
for (; (j_68799 < 3.0); (j_68799 = (j_68799 + 1.0))) {
{
double z_68800 = (num(get(i_68788, NM(108), SITE(102626))) - 45.0); Value P14_68801 = ({ const Value t152358[] = {K_68787, ({ const Value t152359 = K_68787; ({ const Value t152360[] = {Value(({ double t152363 = ({ double t152361 = (num(get(i_68788, NM(77), SITE(102627))) - 14.0); (t152361 + (j_68799 * 14.0)); }); (t152363 + (6.0 * std::sin(({ double t152362 = (num(get(K_68787, NM(123), SITE(102628))) * 0.05); (t152362 + j_68799); })))); })), Value(z_68800)}; invoke(t152359, NM(296), SITE(102629), t152360, uint32_t(2)); }); }), ({ const Value t152364 = K_68787; ({ const Value t152365[] = {Value(0.0), Value(z_68800)}; invoke(t152364, NM(297), SITE(102630), t152365, uint32_t(2)); }); }), Value(({ Value t152366 = get(K_68787, NM(181), SITE(102631)); (num(t152366) / num(add(Value(z_68800), get(K_68787, NM(285), SITE(102632))))); })), get(T4_68789, NM(48), SITE(102633))}; call(G.pen5_2238, undefined, t152358, uint32_t(5)); });
(void)({ const Value t152367 = P14_68801; ({ const Value t152368[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t152369 = T4_68789; ({ const Value t152370[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t152369, NM(240), SITE(102634), t152370, uint32_t(1)); }); })}; invoke(t152367, NM(481), SITE(102635), t152368, uint32_t(2)); }); });
}
} }
(void)({ css12_68792; undefined; });
return undefined;
}
// petrol 74572
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_69017 = c[0]; Value q2_69018 = c[1]; Value T4_69019 = c[2]; 
const Value t153057 = T4_69019; needObject(t153057); Value m3_69020 = get(t153057, NM(235), SITE(103073)); Value r_69021 = get(t153057, NM(126), SITE(103074)); Value P14_69022 = ({ const Value t153058[] = {K_69017, get(T4_69019, NM(7), SITE(103075)), get(T4_69019, NM(8), SITE(103076)), m3_69020, get(T4_69019, NM(239), SITE(103077))}; call(G.pen5_2238, undefined, t153058, uint32_t(5)); }); Value f3_69023 = get(T4_69019, NM(161), SITE(103078));
(void)({ const Value t153059 = T4_69019; ({ const Value t153060[] = {get(T4_69019, NM(7), SITE(103079)), get(T4_69019, NM(8), SITE(103080)), Value(1.0)}; invoke(t153059, NM(315), SITE(103081), t153060, uint32_t(3)); }); });
(void)({ const double t153061 = 0.9; set(get(K_69017, NM(128), SITE(103082)), NM(162), Value(t153061), SITE(103083)); t153061; });
(void)({ const Value t153062 = P14_69022; ({ const Value t153063[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t153064[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_69023, undefined, t153064, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69020))))}; invoke(t153062, NM(246), SITE(103084), t153063, uint32_t(3)); }); });
{ double e_69024 = 0.0;
for (; (e_69024 < 8.0); (e_69024 = (e_69024 + 1.0))) {
{
double a2_69025 = ((-0.86) + (Jmod(e_69024, 4.0) * 0.4)); double b_69026 = ((e_69024 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t153066 = P14_69022; ({ const Value t153067[] = {Value(a2_69025), Value(b_69026), Value(0.22), Value(0.3), ({ const Value t153068[] = {(truthy(Jmod(e_69024, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_69023, undefined, t153068, uint32_t(1)); })}; invoke(t153066, NM(82), SITE(103085), t153067, uint32_t(5)); }); });
(void)({ const Value t153069 = P14_69022; ({ const Value t153070[] = {Value((a2_69025 + 0.07)), Value((b_69026 + 0.3)), Value(0.08), Value(0.12), ({ const Value t153071[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_69023, undefined, t153071, uint32_t(1)); }), Value(false)}; invoke(t153069, NM(82), SITE(103086), t153070, uint32_t(6)); }); });
}
} }
(void)({ const Value t153072 = P14_69022; ({ const Value t153073[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t153074[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_69023, undefined, t153074, uint32_t(1)); })}; invoke(t153072, NM(82), SITE(103087), t153073, uint32_t(5)); }); });
(void)({ const Value t153075 = P14_69022; ({ const Value t153076[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t153075, NM(246), SITE(103088), t153076, uint32_t(1)); }); });
(void)({ const Value t153077 = P14_69022; ({ const Value t153078[] = {TX(8046), Value(1.75), Value(0.74), Value(0.38), ({ const Value t153079 = K_69017; ({ const Value t153080[] = {({ const Value t153081 = get(K_69017, NM(171), SITE(103089)); ({ const Value t153082[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t153081, NM(267), SITE(103090), t153082, uint32_t(1)); }); })}; invoke(t153079, NM(233), SITE(103091), t153080, uint32_t(1)); }); })}; invoke(t153077, NM(37), SITE(103092), t153078, uint32_t(5)); }); });
if (less(({ const Value t153083[] = {Value(1.0)}; call(r_69021, undefined, t153083, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153084[] = {P14_69022, Value((-2.0)), ({ const Value t153085[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_69023, undefined, t153085, uint32_t(1)); })}; call(G.stool_2294, undefined, t153084, uint32_t(3)); });
(void)({ const Value t153086 = K_69017; ({ const Value t153087[] = {Value((num(get(q2_69018, NM(77), SITE(103093))) - 2.0)), get(q2_69018, NM(108), SITE(103094)), ({ Obj* t153088 = object(2); copyInto(t153088, ({ const Value t153089 = K_69017; ({ const Value t153090[] = {get(q2_69018, NM(110), SITE(103095))}; invoke(t153089, NM(353), SITE(103096), t153090, uint32_t(1)); }); })); t153088->put(NM(113), TX(866)); Value{t153088}; })}; invoke(t153086, NM(125), SITE(103097), t153087, uint32_t(3)); }); });
}
}
if (less(({ const Value t153091[] = {Value(2.0)}; call(r_69021, undefined, t153091, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153092[] = {K_69017, add(get(q2_69018, NM(77), SITE(103098)), Value(4.0)), get(q2_69018, NM(108), SITE(103099)), add(get(q2_69018, NM(110), SITE(103100)), Value(2.0))}; call(G.scoot_2296, undefined, t153092, uint32_t(4)); });
}
return undefined;
}
// mat5 75303
Value f11301(Value q2_69423, Value K_69411, Value T4_69414) { 
return ({ const Value t154234 = K_69411; ({ const Value t154235[] = {({ const Value t154236 = T4_69414; ({ const Value t154237[] = {q2_69423}; invoke(t154236, NM(633), SITE(103945), t154237, uint32_t(1)); }); })}; invoke(t154234, NM(233), SITE(103946), t154235, uint32_t(1)); }); });
}
// function 75456
Value w11316(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69472 = c.fn->held_()[0];  Value j_69475 = c[0]; 
return listed({Value((num(({ Value t154300 = add(j_69475, Value(0.5)); add(t154300, Value((0.3 * (num(({ const Value t154299[] = {sd_69472, Value(2300.0), j_69475}; call(G.hash_224, undefined, t154299, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t154301[] = {sd_69472, Value(2301.0), j_69475}; call(G.hash_224, undefined, t154301, uint32_t(3)); })))))});
}
// function 78070
Value w11480(const Call& c) { (void)c;     Value __70760 = c[0]; Value e_70761 = c[1]; 
return listed({Value(((-20.5) + (num(e_70761) * 6.6))), Value(2.2)});
}
// function 78450
Value w11522(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71022 = c.fn->held_()[0]; const Value q2_71023 = c.fn->held_()[1]; const double dir_71025 = num(c.fn->held_()[2]); const Value u_71026 = c.fn->held_()[3]; const double n3_71028 = num(c.fn->held_()[4]); const Value T4_71024 = c.fn->held_()[5]; const Value f3_71029 = c.fn->held_()[6];   
(void)({ Value t158829 = ({ Value t158828 = get(q2_71023, NM(77), SITE(106630)); add(t158828, Value((dir_71025 * num(add(u_71026, Value(3.0)))))); }); double t158830 = (num(get(q2_71023, NM(108), SITE(106631))) - 0.2); Value t158831 = get(q2_71023, NM(110), SITE(106632)); f2881(K_71022, t158829, Value(t158830), t158831, Value(dir_71025), Value((num(u_71026) * 4.0))); });
{ double j_71030 = 0.0;
for (; (j_71030 < n3_71028); (j_71030 = (j_71030 + 1.0))) {
{
Value X_71031 = ({ Value t158833 = get(q2_71023, NM(77), SITE(106633)); add(t158833, Value((dir_71025 * (num(u_71026) - (j_71030 * 4.0))))); }); const Value t158835 = listOf(({ const Value t158834[] = {K_71022, X_71031, get(q2_71023, NM(108), SITE(106634))}; call(G.foot4_2280, undefined, t158834, uint32_t(3)); })); Value x_71032 = element(t158835, 0.0); Value y_71033 = element(t158835, 1.0); Value m3_71034 = element(t158835, 2.0); Value P14_71035 = ({ const Value t158836[] = {K_71022, x_71032, y_71033, m3_71034, get(T4_71024, NM(239), SITE(106635)), Value(dir_71025)}; call(G.pen5_2238, undefined, t158836, uint32_t(6)); });
(void)({ const Value t158837 = K_71022; ({ const Value t158838[] = {TX(1972), X_71031, get(q2_71023, NM(108), SITE(106636)), made(SHAPE(1797), {Value(dir_71025), Value(({ double t158839 = (num(u_71026) * 1.2); (t158839 + j_71030); })), ({ Value t158840 = get(K_71022, NM(123), SITE(106637)); add(t158840, Value(j_71030)); }), ({ Value t158842 = listed({TX(8106), TX(8107), TX(8108), TX(8109)}); element(t158842, Jmod(double(i32(num(({ double t158841 = j_71030; add(Value(t158841), get(q2_71023, NM(110), SITE(106638))); }))) & i32(255.0)), 4.0)); })})}; invoke(t158837, NM(946), SITE(106639), t158838, uint32_t(4)); }); });
(void)({ const Value t158843 = P14_71035; ({ const Value t158844[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t158845[] = {({ Value t158846 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t158846, Jmod(j_71030, 3.0)); })}; call(f3_71029, undefined, t158845, uint32_t(1)); })}; invoke(t158843, NM(481), SITE(106640), t158844, uint32_t(2)); }); });
(void)({ const Value t158847 = P14_71035; ({ const Value t158848[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t158849[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71029, undefined, t158849, uint32_t(1)); }), Value(1.0)}; invoke(t158847, NM(246), SITE(106641), t158848, uint32_t(3)); }); });
(void)({ const Value t158850 = P14_71035; ({ const Value t158851[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_71024, NM(239), SITE(106642)), Value(0.7)}; invoke(t158850, NM(246), SITE(106643), t158851, uint32_t(3)); }); });
}
} }
return undefined;
}
// whitechapel 82454
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value K_72311 = c[0]; Value i_72312 = c[1]; Value T4_72313 = c[2]; 
const Value t162019 = T4_72313; needObject(t162019); Value r_72314 = get(t162019, NM(126), SITE(108451)); Value P14_72315 = ({ const Value t162020[] = {K_72311, i_72312, T4_72313}; call(G.begin_2476, undefined, t162020, uint32_t(3)); }); Value q2_72316 = ({ const Value t162021 = T4_72313; ({ const Value t162022[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t162021, NM(240), SITE(108452), t162022, uint32_t(1)); }); }); Value roof4_72317 = ({ const Value t162023 = T4_72313; ({ const Value t162024[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t162023, NM(240), SITE(108453), t162024, uint32_t(1)); }); });
(void)({ const Value t162025 = P14_72315; ({ const Value t162026[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_72316}; invoke(t162025, NM(82), SITE(108454), t162026, uint32_t(5)); }); });
(void)({ const Value t162027 = P14_72315; ({ const Value t162028[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_72317}; invoke(t162027, NM(245), SITE(108455), t162028, uint32_t(2)); }); });
(void)({ const Value t162029 = P14_72315; ({ const Value t162030[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_72316}; invoke(t162029, NM(82), SITE(108456), t162030, uint32_t(5)); }); });
(void)({ const Value t162031 = P14_72315; ({ const Value t162032[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_72317}; invoke(t162031, NM(245), SITE(108457), t162032, uint32_t(2)); }); });
(void)({ const Value t162033 = P14_72315; ({ const Value t162034[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_72316}; invoke(t162033, NM(82), SITE(108458), t162034, uint32_t(5)); }); });
(void)({ const Value t162035 = P14_72315; ({ const Value t162036[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_72317}; invoke(t162035, NM(245), SITE(108459), t162036, uint32_t(2)); }); });
(void)({ const Value t162037 = P14_72315; ({ const Value t162038[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t162037, NM(246), SITE(108460), t162038, uint32_t(1)); }); });
{ double e_72318 = 0.0;
for (; (e_72318 < 4.0); (e_72318 = (e_72318 + 1.0))) {
(void)({ const Value t162040 = P14_72315; ({ const Value t162041[] = {listed({listed({Value(((-1.6) + (e_72318 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_72318 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_72318 * 3.2))), Value(3.5), Value(((-0.4) + (e_72318 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_72318 * 3.2))), Value(1.2)})}), ({ const Value t162042[] = {K_72311, ({ const Value t162043[] = {Value(e_72318)}; call(r_72314, undefined, t162043, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2237, undefined, t162042, uint32_t(3)); })}; invoke(t162040, NM(481), SITE(108461), t162041, uint32_t(2)); }); });
} }
(void)({ const Value t162044 = P14_72315; ({ const Value t162045[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t162046 = T4_72313; ({ const Value t162047[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t162046, NM(240), SITE(108462), t162047, uint32_t(1)); }); })}; invoke(t162044, NM(82), SITE(108463), t162045, uint32_t(5)); }); });
(void)({ Value t162050 = get(i_72312, NM(106), SITE(108464)); f2910(K_72311, P14_72315, Value(17.0), Value(11.0), t162050, ({ const Value t162048 = T4_72313; ({ const Value t162049[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162048, NM(240), SITE(108465), t162049, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// shower 82922
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K_72648 = c[0]; Value q2_72649 = c[1]; Value T4_72650 = c[2]; 
Value P14_72651 = ({ const Value t163006[] = {K_72648, T4_72650}; call(G.small6_2477, undefined, t163006, uint32_t(2)); });
(void)({ const Value t163007 = P14_72651; ({ const Value t163008[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t163009 = T4_72650; ({ const Value t163010[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t163009, NM(161), SITE(109045), t163010, uint32_t(1)); }); }), Value(1.6)}; invoke(t163007, NM(246), SITE(109046), t163008, uint32_t(3)); }); });
(void)({ const Value t163011 = P14_72651; ({ const Value t163012[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t163013 = T4_72650; ({ const Value t163014[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163013, NM(161), SITE(109047), t163014, uint32_t(1)); }); })}; invoke(t163011, NM(82), SITE(109048), t163012, uint32_t(5)); }); });
if ((less(get(get(K_72648, NM(171), SITE(109049)), NM(203), SITE(109050)), Value(0.5), 0) && less(get(get(K_72648, NM(120), SITE(109051)), NM(104), SITE(109052)), Value(20.0), 1))) {
{
(void)({ const Value t163015[] = {K_72648, add(get(q2_72649, NM(77), SITE(109053)), Value(0.3)), get(q2_72649, NM(108), SITE(109054)), get(q2_72649, NM(110), SITE(109055)), made(SHAPE(1814), {TX(61), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_72648, NM(123), SITE(109056))) * 6.0)))))})})}; call(G.swim_2483, undefined, t163015, uint32_t(5)); });
(void)({ const Value t163016 = P14_72651; ({ const Value t163017[] = {({ const Value t163018 = global(NM(154), SITE(109057)); ({ const Value t163019[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11857, "", 2, {K_72648, q2_72649}, 2))}; invoke(t163018, NM(100), SITE(109058), t163019, uint32_t(2)); }); }), ({ const Value t163020 = K_72648; ({ const Value t163021[] = {G.WHITE15_2465, Value(0.5)}; invoke(t163020, NM(233), SITE(109059), t163021, uint32_t(2)); }); }), Value(0.8)}; invoke(t163016, NM(246), SITE(109060), t163017, uint32_t(3)); }); });
}
}
return undefined;
}
// cabrio 82974
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value K_72696 = c[0]; Value q2_72697 = c[1]; Value T4_72698 = c[2]; 
Value old3_72699 = ({ const Value t163131 = T4_72698; ({ const Value t163132[] = {Value(1.0)}; invoke(t163131, NM(126), SITE(109136), t163132, uint32_t(1)); }); });
(void)({ const Value t163133[] = {K_72696, made(SHAPE(434), {(less(old3_72699, Value(0.4), 0) ? TX(205) : Value((less(old3_72699, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_72697, NM(77), SITE(109137)), Value(1.0), Value(0.0), Value(5.0), ({ Value t163134 = G.COATS4_2481; element(t163134, double(i32(num(get(q2_72697, NM(110), SITE(109138)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72697, NM(108), SITE(109139))) - 0.6)), (less(get(q2_72697, NM(108), SITE(109142)), Value(52.0), 0) ? get(get(K_72696, NM(119), SITE(109140)), NM(40), SITE(109141)) : Value(function(w11864, "", 1, {K_72696, q2_72697}, 2)))}; call(G.park_2480, undefined, t163133, uint32_t(4)); });
if (less(({ const Value t163135 = T4_72698; ({ const Value t163136[] = {Value(2.0)}; invoke(t163135, NM(126), SITE(109143), t163136, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163137 = K_72696; ({ const Value t163138[] = {Value((num(get(q2_72697, NM(77), SITE(109144))) - 3.0)), get(q2_72697, NM(108), SITE(109145)), ({ Obj* t163139 = object(3); copyInto(t163139, ({ const Value t163140 = K_72696; ({ const Value t163141[] = {get(q2_72697, NM(110), SITE(109146))}; invoke(t163140, NM(353), SITE(109147), t163141, uint32_t(1)); }); })); t163139->put(NM(57), TX(624)); t163139->put(NM(114), Value(1.0)); Value{t163139}; })}; invoke(t163137, NM(125), SITE(109148), t163138, uint32_t(3)); }); });
}
return undefined;
}
// pickers 83221
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_72897 = c[0]; Value q2_72898 = c[1]; Value T4_72899 = c[2]; 
Value P14_72900 = ({ const Value t163729[] = {K_72897, T4_72899}; call(G.small6_2477, undefined, t163729, uint32_t(2)); }); Value f3_72901 = get(T4_72899, NM(161), SITE(109551));
(void)({ const Value t163730 = P14_72900; ({ const Value t163731[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t163732[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_72901, undefined, t163732, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_72900, NM(235), SITE(109552))))))}; invoke(t163730, NM(246), SITE(109553), t163731, uint32_t(3)); }); });
(void)({ const Value t163733 = P14_72900; ({ const Value t163734[] = {({ const Value t163735[] = {get(q2_72898, NM(110), SITE(109554)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2252, undefined, t163735, uint32_t(7)); }), ({ const Value t163736[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_72901, undefined, t163736, uint32_t(1)); })}; invoke(t163733, NM(245), SITE(109555), t163734, uint32_t(2)); }); });
{ double e_72902 = 0.0;
for (; (e_72902 < 11.0); (e_72902 = (e_72902 + 1.0))) {
(void)({ const Value t163738 = P14_72900; ({ const Value t163739[] = {Value((1.4 + ({ double t163740 = (1.5 * std::cos((e_72902 * 2.4))); (t163740 * std::sqrt(((e_72902 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t163741 = (1.35 * std::sin((e_72902 * 2.4))); (t163741 * std::sqrt(((e_72902 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t163742[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_72901, undefined, t163742, uint32_t(1)); }), Value(false)}; invoke(t163738, NM(231), SITE(109556), t163739, uint32_t(5)); }); });
} }
(void)({ const Value t163743 = P14_72900; ({ const Value t163744[] = {({ Arr* t163745 = array(3); t163745->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t163745->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t163745, ({ const Value t163746 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t163747[] = {Value(function(w11897, "", 1, {}, 2))}; invoke(t163746, NM(16), SITE(109557), t163747, uint32_t(1)); }); })); Value{t163745}; }), ({ const Value t163748[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72901, undefined, t163748, uint32_t(1)); }), Value(1.3)}; invoke(t163743, NM(246), SITE(109558), t163744, uint32_t(3)); }); });
(void)({ const Value t163749 = K_72897; ({ const Value t163750[] = {Value((num(get(q2_72898, NM(77), SITE(109559))) - 2.0)), get(q2_72898, NM(108), SITE(109560)), ({ Obj* t163751 = object(7); copyInto(t163751, ({ const Value t163752 = K_72897; ({ const Value t163753[] = {get(q2_72898, NM(110), SITE(109561))}; invoke(t163752, NM(353), SITE(109562), t163753, uint32_t(1)); }); })); t163751->put(NM(143), Value(2.0)); t163751->put(NM(144), TX(8007)); t163751->put(NM(113), TX(625)); t163751->put(NM(123), get(K_72897, NM(123), SITE(109563))); t163751->put(NM(57), TX(72)); t163751->put(NM(147), TX(8007)); Value{t163751}; })}; invoke(t163749, NM(125), SITE(109564), t163750, uint32_t(3)); }); });
(void)({ const Value t163754 = K_72897; ({ const Value t163755[] = {add(get(q2_72898, NM(77), SITE(109565)), Value(3.4)), get(q2_72898, NM(108), SITE(109566)), ({ Obj* t163756 = object(3); copyInto(t163756, ({ const Value t163757 = K_72897; ({ const Value t163758[] = {add(get(q2_72898, NM(110), SITE(109567)), Value(2.0))}; invoke(t163757, NM(353), SITE(109568), t163758, uint32_t(1)); }); })); t163756->put(NM(143), Value(2.0)); t163756->put(NM(144), TX(8007)); Value{t163756}; })}; invoke(t163754, NM(125), SITE(109569), t163755, uint32_t(3)); }); });
{ double j_72904 = 0.0;
for (; (j_72904 < 3.0); (j_72904 = (j_72904 + 1.0))) {
{
(void)({ const Value t163760 = P14_72900; ({ const Value t163761[] = {Value((4.4 + (j_72904 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t163762[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72901, undefined, t163762, uint32_t(1)); })}; invoke(t163760, NM(82), SITE(109570), t163761, uint32_t(5)); }); });
{ double e_72905 = 0.0;
for (; (e_72905 < 5.0); (e_72905 = (e_72905 + 1.0))) {
(void)({ const Value t163764 = P14_72900; ({ const Value t163765[] = {Value(({ double t163766 = (4.55 + (j_72904 * 1.3)); (t163766 + (e_72905 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t163767[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_72901, undefined, t163767, uint32_t(1)); }), Value(false)}; invoke(t163764, NM(231), SITE(109571), t163765, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 83291
Value w11905(const Call& c) { (void)c;   const double k_72959 = num(c.fn->held_()[0]);  Value v_72964 = c[0]; 
return Value((num(v_72964) * k_72959));
}
// megayacht 84393
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value K_73215 = c[0]; Value i_73216 = c[1]; Value T4_73217 = c[2]; 
Value P14_73218 = ({ const Value t164501[] = {K_73215, i_73216, T4_73217}; call(G.float_2478, undefined, t164501, uint32_t(3)); }); const Value t164502 = T4_73217; needObject(t164502); Value mat5_73219 = get(t164502, NM(240), SITE(110017)); Value r_73220 = get(t164502, NM(126), SITE(110018)); Value q2_73221 = ({ const Value t164503[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73219, undefined, t164503, uint32_t(1)); }); Value g_73222 = ({ const Value t164504 = K_73215; ({ const Value t164505[] = {({ const Value t164506 = K_73215; ({ const Value t164507[] = {({ const Value t164508 = get(K_73215, NM(171), SITE(110019)); ({ const Value t164509[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t164508, NM(267), SITE(110020), t164509, uint32_t(1)); }); }), G.WARM16_2533, Value((0.8 * num(({ const Value t164510 = get(K_73215, NM(171), SITE(110021)); ({ const Value t164511[] = {Value(0.4), Value(0.5)}; invoke(t164510, NM(269), SITE(110022), t164511, uint32_t(2)); }); }))))}; invoke(t164506, NM(234), SITE(110023), t164507, uint32_t(3)); }); })}; invoke(t164504, NM(233), SITE(110024), t164505, uint32_t(1)); }); }); Value hull6_73223 = ((Jmod(num(get(i_73216, NM(106), SITE(110025))), 3.0) == 1.0) ? ({ const Value t164512[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_73219, undefined, t164512, uint32_t(1)); }) : q2_73221); double k_73224 = (less(({ const Value t164513[] = {Value(1.0)}; call(r_73220, undefined, t164513, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q2_73225 = ({ const Value t164514[] = {K_73215, ({ const Value t164515 = P14_73218; ({ const Value t164516[] = {Value(0.0)}; invoke(t164515, NM(83), SITE(110026), t164516, uint32_t(1)); }); }), ({ const Value t164517 = P14_73218; ({ const Value t164518[] = {Value(0.0)}; invoke(t164517, NM(241), SITE(110027), t164518, uint32_t(1)); }); }), Value((num(get(P14_73218, NM(235), SITE(110028))) * k_73224)), get(P14_73218, NM(239), SITE(110029)), Value((less(({ const Value t164519[] = {Value(2.0)}; call(r_73220, undefined, t164519, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t164514, uint32_t(6)); });
if (less(get(get(K_73215, NM(171), SITE(110030)), NM(203), SITE(110031)), Value(0.02), 1)) {
(void)({ const Value t164520[] = {K_73215, ({ const Value t164521 = Q2_73225; ({ const Value t164522[] = {Value(0.0)}; invoke(t164521, NM(83), SITE(110032), t164522, uint32_t(1)); }); }), ({ const Value t164523 = Q2_73225; ({ const Value t164524[] = {Value(0.0)}; invoke(t164523, NM(241), SITE(110033), t164524, uint32_t(1)); }); }), Value((26.0 * num(get(Q2_73225, NM(235), SITE(110034))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_73215, NM(171), SITE(110035)), NM(203), SITE(110036)))))}; call(G.glow2_2239, undefined, t164520, uint32_t(6)); });
}
(void)({ const Value t164525 = Q2_73225; ({ const Value t164526[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_73223}; invoke(t164525, NM(481), SITE(110037), t164526, uint32_t(2)); }); });
(void)({ const Value t164527 = Q2_73225; ({ const Value t164528[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_73221}; invoke(t164527, NM(82), SITE(110038), t164528, uint32_t(5)); }); });
(void)({ const Value t164529 = Q2_73225; ({ const Value t164530[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_73221}; invoke(t164529, NM(245), SITE(110039), t164530, uint32_t(2)); }); });
(void)({ const Value t164531 = Q2_73225; ({ const Value t164532[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_73221}; invoke(t164531, NM(245), SITE(110040), t164532, uint32_t(2)); }); });
(void)({ const Value t164533 = Q2_73225; ({ const Value t164534[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_73221}; invoke(t164533, NM(245), SITE(110041), t164534, uint32_t(2)); }); });
for (Walk t164535(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t164535.next();) { const Value t164536 = listOf(t164535.now()); Value a2_73226 = element(t164536, 0.0); Value b_73227 = element(t164536, 1.0); Value w_73228 = element(t164536, 2.0);
(void)({ const Value t164537 = Q2_73225; ({ const Value t164538[] = {listed({listed({a2_73226, b_73227}), listed({a2_73226, add(b_73227, Value(1.2))}), listed({Value((num(add(a2_73226, w_73228)) - 1.0)), add(b_73227, Value(1.2))}), listed({add(add(a2_73226, w_73228), Value(1.0)), b_73227})}), g_73222, Value(false)}; invoke(t164537, NM(245), SITE(110042), t164538, uint32_t(3)); }); });
}
(void)({ const Value t164539 = Q2_73225; ({ const Value t164540[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_73221}; invoke(t164539, NM(245), SITE(110043), t164540, uint32_t(2)); }); });
(void)({ const Value t164541 = Q2_73225; ({ const Value t164542[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t164543[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_73219, undefined, t164543, uint32_t(1)); }), Value(1.2)}; invoke(t164541, NM(246), SITE(110044), t164542, uint32_t(3)); }); });
(void)({ const Value t164544 = Q2_73225; ({ const Value t164545[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_73221}; invoke(t164544, NM(231), SITE(110045), t164545, uint32_t(4)); }); });
(void)({ const Value t164546 = Q2_73225; ({ const Value t164547[] = {({ Arr* t164548 = array(3); t164548->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t164548, ({ const Value t164549[] = {Q2_73225, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2580, undefined, t164549, uint32_t(6)); })); t164548->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t164548}; }), ({ const Value t164550[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_73219, undefined, t164550, uint32_t(1)); }), Value(0.9)}; invoke(t164546, NM(246), SITE(110046), t164547, uint32_t(3)); }); });
{ double e_73229 = 0.0;
for (; (e_73229 < 3.0); (e_73229 = (e_73229 + 1.0))) {
(void)({ const Value t164552[] = {K_73215, Q2_73225, Value(((-28.0) + (e_73229 * 2.4))), Value(4.7), ({ const Value t164553[] = {({ Value t164555 = G.SHADE_2472; element(t164555, Jmod(num(({ double t164554 = e_73229; add(Value(t164554), get(i_73216, NM(106), SITE(110047))); })), 6.0)); })}; call(mat5_73219, undefined, t164553, uint32_t(1)); }), ({ const Value t164556[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73219, undefined, t164556, uint32_t(1)); }), Value(double(i32(e_73229) & i32(1.0)))}; call(G.body_2550, undefined, t164552, uint32_t(7)); });
} }
(void)({ const Value t164557[] = {K_73215, Q2_73225, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM16_2533}; call(G.lampRow_2289, undefined, t164557, uint32_t(4)); });
return undefined;
}
// species 86489
Value w12163(const Call& c) { (void)c;     Value r_74443 = c[0]; 
return (less(r_74443, Value(0.4), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : (less(r_74443, Value(0.6), 0) ? listed({TX(2050), Value(8.0), Value(12.0)}) : (less(r_74443, Value(0.8), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(9.0)}))));
}
// flight2 88429
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value t_75220 = c[0]; Value T4_75221 = c[1]; 
double u_75222 = Jmod((Jmod((num(t_75220) / num(T4_75221)), 1.0) + 1.0), 1.0);
return made(SHAPE(1838), {Value(u_75222), Value(std::floor((num(t_75220) / num(T4_75221)))), Value((((((G.G8_2699 / 2.0) * num(T4_75221)) * num(T4_75221)) * u_75222) * (1.0 - u_75222)))});
}
// function 93122
Value w12618(const Call& c) { (void)c;     Value __76371 = c[0]; Value e_76372 = c[1]; 
return Value((Jmod(num(e_76372), 2.0) == 0.0));
}
// N33 93661
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76675 = c[0]; Value k_76676 = c[1]; Value X_76677 = c[2]; Value a2_76678 = c[3]; Value b_76679 = c[4]; Value c2_76680 = c[5]; 
return Value(({ double t173423 = ({ double t173421 = (num(({ const Value t173419[] = {sd_76675, k_76676, Value((num(X_76677) / num(a2_76678)))}; call(G.noise_225, undefined, t173419, uint32_t(3)); })) * 0.6); (t173421 + (num(({ const Value t173420[] = {sd_76675, add(k_76676, Value(40.0)), Value((num(X_76677) / num(b_76679)))}; call(G.noise_225, undefined, t173420, uint32_t(3)); })) * 0.27)); }); (t173423 + (num(({ const Value t173422[] = {sd_76675, add(k_76676, Value(80.0)), Value((num(X_76677) / num(c2_76680)))}; call(G.noise_225, undefined, t173422, uint32_t(3)); })) * 0.13)); }));
}
// shade7 94073
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K_76878 = c[0]; Value t173744 = c[1]; if (t173744.undef()) t173744 = Value(0.3); Value a2_76879 = t173744; 
return ({ const Value t173745 = K_76878; ({ const Value t173746[] = {G.BLACK20_2945, a2_76879}; invoke(t173745, NM(233), SITE(115275), t173746, uint32_t(2)); }); });
}
// toriipath 97273
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value K_77799 = c[0]; Value i_77800 = c[1]; Value T4_77801 = c[2]; 
Value P14_77802 = ({ const Value t175525[] = {K_77799, T4_77801}; call(G.at6_3069, undefined, t175525, uint32_t(2)); }); Value s2_77803 = get(i_77800, NM(106), SITE(116122)); Value f3_77804 = ({ const Value t175526[] = {K_77799}; call(G.near6_2235, undefined, t175526, uint32_t(1)); }); double n3_77805 = 26.0; double dir_77806 = (less(({ const Value t175527 = T4_77801; ({ const Value t175528[] = {Value(1.0)}; invoke(t175527, NM(126), SITE(116123), t175528, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175529[] = {K_77799, P14_77802, listed({listed({Value((-20.0)), Value(20.0), TX(2330)}), listed({Value((-13.0)), Value(24.0), TX(2330)}), listed({Value((-5.0)), Value(21.0), TX(2330)}), listed({Value(4.0), Value(25.0), TX(2330)}), listed({Value(12.0), Value(22.0), TX(2330)}), listed({Value(20.0), Value(19.0), TX(2330)})}), s2_77803}; call(G.trees_3074, undefined, t175529, uint32_t(4)); });

(void)({ const Value t175530 = P14_77802; ({ const Value t175531[] = {({ Arr* t175532 = array(4); t175532->push(listed({Value((num(element(f12870(Value(0.0), dir_77806), 0.0)) - (dir_77806 * 3.0))), Value((-1.0))})); spread(t175532, ({ const Value t175533 = global(NM(154), SITE(116124)); ({ const Value t175534[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12871, "", 2, {Value(dir_77806)}, 2))}; invoke(t175533, NM(100), SITE(116125), t175534, uint32_t(2)); }); })); t175532->push(listed({add(element(f12870(Value(1.0), dir_77806), 0.0), Value((dir_77806 * 4.0))), Value(10.6)})); t175532->push(listed({add(element(f12870(Value(1.0), dir_77806), 0.0), Value((dir_77806 * 9.0))), Value(8.0), add(element(f12870(Value(1.0), dir_77806), 0.0), Value((dir_77806 * 13.0))), Value((-1.0))})); Value{t175532}; }), ({ const Value t175535[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_77804, undefined, t175535, uint32_t(1)); })}; invoke(t175530, NM(481), SITE(116126), t175531, uint32_t(2)); }); });
(void)({ const Value t175536 = P14_77802; ({ const Value t175537[] = {listed({({ const Value t175538 = global(NM(154), SITE(116127)); ({ const Value t175539[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12872, "", 2, {Value(dir_77806)}, 2))}; invoke(t175538, NM(100), SITE(116128), t175539, uint32_t(2)); }); })}), ({ const Value t175540[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_77804, undefined, t175540, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_77802, NM(235), SITE(116129))))))}; invoke(t175536, NM(246), SITE(116130), t175537, uint32_t(3)); }); });
{ double e_77813 = n3_77805;
for (; (e_77813 >= 0.0); (e_77813 = (e_77813 - 1.0))) {
{
const Value t175542 = listOf(f12870(Value((e_77813 / n3_77805)), dir_77806)); Value x_77814 = element(t175542, 0.0); Value y_77815 = element(t175542, 1.0); Value h4_77816 = ({ const Value t175543[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_77813 / n3_77805)))}; call(G.mix3_221, undefined, t175543, uint32_t(3)); });
(void)({ const Value t175544 = get(K_77799, NM(128), SITE(116131)); invoke(t175544, NM(31), SITE(116132), nullptr, uint32_t(0)); });
(void)({ const Value t175545 = get(K_77799, NM(128), SITE(116133)); ({ const Value t175546[] = {Value(0.0), Value(({ double t175547 = (-num(y_77815)); (t175547 * num(get(P14_77802, NM(235), SITE(116134)))); }))}; invoke(t175545, NM(180), SITE(116135), t175546, uint32_t(2)); }); });
(void)({ const Value t175548[] = {K_77799, P14_77802, x_77814, h4_77816, ((Jmod(e_77813, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2947), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2973, undefined, t175548, uint32_t(6)); });
(void)({ const Value t175549 = get(K_77799, NM(128), SITE(116136)); invoke(t175549, NM(38), SITE(116137), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t175550[] = {K_77799, P14_77802, Value((num(element(f12870(Value(0.0), dir_77806), 0.0)) - (dir_77806 * 4.4))), Value(1.0)}; call(G.foxes_3095, undefined, t175550, uint32_t(4)); });
if (less(({ const Value t175551[] = {K_77799}; call(G.eve3_2962, undefined, t175551, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t175552(listed({Value(0.1), Value(0.35), Value(0.6)})); t175552.next();) { Value u_77817 = t175552.now();
{
const Value t175553 = listOf(f12870(u_77817, dir_77806)); Value x_77818 = element(t175553, 0.0); Value y_77819 = element(t175553, 1.0);
(void)({ const Value t175554[] = {K_77799, ({ const Value t175555 = P14_77802; ({ const Value t175556[] = {x_77818}; invoke(t175555, NM(83), SITE(116138), t175556, uint32_t(1)); }); }), ({ const Value t175557 = P14_77802; ({ const Value t175558[] = {add(y_77819, Value(2.4))}; invoke(t175557, NM(241), SITE(116139), t175558, uint32_t(1)); }); }), Value((4.0 * num(get(P14_77802, NM(235), SITE(116140))))), G.WARM22_2943, Value((0.4 * num(({ const Value t175559[] = {K_77799}; call(G.eve3_2962, undefined, t175559, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t175554, uint32_t(6)); });
}
}
}
if (less(get(get(K_77799, NM(171), SITE(116141)), NM(263), SITE(116142)), Value(0.3), 1)) {
(void)({ const Value t175560[] = {K_77799, ({ Value t175561 = get(i_77800, NM(77), SITE(116143)); add(t175561, element(f12870(Value(0.0), dir_77806), 0.0)); }), Value((num(get(i_77800, NM(108), SITE(116144))) - 0.4)), Value(2.0), s2_77803, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t175560, uint32_t(7)); });
}
return undefined;
}
// oysterrafts 97551
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value K_78009 = c[0]; Value i_78010 = c[1]; Value T4_78011 = c[2]; 
{ double e_78014 = 0.0;
for (; (e_78014 < 5.0); (e_78014 = (e_78014 + 1.0))) {
for (Walk t176165(listed({Value(0.0), Value(1.0)})); t176165.next();) { Value k_78015 = t176165.now();
{
Value z2_78016 = ({ Value t176166 = get(i_78010, NM(108), SITE(116448)); add(t176166, Value((16.0 * num(k_78015)))); }); Value P15_78017 = ({ const Value t176167[] = {K_78009, ({ const Value t176168 = K_78009; ({ const Value t176169[] = {Value(({ double t176171 = ({ double t176170 = (num(get(i_78010, NM(77), SITE(116449))) - 60.0); (t176170 + (e_78014 * 27.0)); }); (t176171 + (num(k_78015) * 12.0)); })), z2_78016}; invoke(t176168, NM(296), SITE(116450), t176169, uint32_t(2)); }); }), Value((num(({ const Value t176172 = K_78009; ({ const Value t176173[] = {Value(0.0), z2_78016}; invoke(t176172, NM(297), SITE(116451), t176173, uint32_t(2)); }); })) - 0.1)), Value(({ Value t176174 = get(K_78009, NM(181), SITE(116452)); (num(t176174) / num(add(z2_78016, get(K_78009, NM(285), SITE(116453))))); })), get(T4_78011, NM(48), SITE(116454))}; call(G.pen6_2953, undefined, t176167, uint32_t(5)); });
(void)({ const Value t176175 = P15_78017; ({ const Value t176176[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t176177 = T4_78011; ({ const Value t176178[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t176177, NM(240), SITE(116455), t176178, uint32_t(1)); }); })}; invoke(t176175, NM(82), SITE(116456), t176176, uint32_t(5)); }); });
(void)({ const Value t176179 = P15_78017; ({ const Value t176180[] = {({ const Value t176181 = global(NM(154), SITE(116457)); ({ const Value t176182[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12893, "", 2, {}, 2))}; invoke(t176181, NM(100), SITE(116458), t176182, uint32_t(2)); }); }), ({ const Value t176183 = T4_78011; ({ const Value t176184[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t176183, NM(240), SITE(116459), t176184, uint32_t(1)); }); }), Value(1.0)}; invoke(t176179, NM(246), SITE(116460), t176180, uint32_t(3)); }); });
}
}
} }
double z_78012 = (num(get(i_78010, NM(108), SITE(116461))) - 6.0); Value P14_78013 = ({ const Value t176185[] = {K_78009, ({ const Value t176186 = K_78009; ({ const Value t176187[] = {add(get(i_78010, NM(77), SITE(116462)), Value(8.0)), Value(z_78012)}; invoke(t176186, NM(296), SITE(116463), t176187, uint32_t(2)); }); }), ({ const Value t176188 = K_78009; ({ const Value t176189[] = {Value(0.0), Value(z_78012)}; invoke(t176188, NM(297), SITE(116464), t176189, uint32_t(2)); }); }), Value(({ Value t176190 = get(K_78009, NM(181), SITE(116465)); (num(t176190) / num(add(Value(z_78012), get(K_78009, NM(285), SITE(116466))))); })), get(T4_78011, NM(48), SITE(116467))}; call(G.pen6_2953, undefined, t176185, uint32_t(5)); });
(void)({ const Value t176191[] = {K_78009, P14_78013, get(i_78010, NM(106), SITE(116468)), get(T4_78011, NM(240), SITE(116469))}; call(G.boat3_3089, undefined, t176191, uint32_t(4)); });
if (less(get(get(K_78009, NM(171), SITE(116470)), NM(263), SITE(116471)), Value(0.3), 1)) {
(void)get(K_78009, NM(125), SITE(116472));
}
return undefined;
}
// r 98884
Value f13029(double n4_78915, Value q2_78895, Box* j_78900, double k_78902) { Globals& G = *now_; 
return ({ const Value t178833[] = {({ double t178834 = (num(get(q2_78895, NM(110), SITE(117960))) * 13.0); add(Value(t178834), j_78900->v); }), Value(k_78902), Value(n4_78915)}; call(G.hash_224, undefined, t178833, uint32_t(3)); });
}
// function 99189
Value w13066(const Call& c) { (void)c;   const Value P14_79139 = c.fn->held_()[0]; const Value f3_79140 = c.fn->held_()[1];   
(void)({ const Value t179428 = P14_79139; ({ const Value t179429[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t179430[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_79140, undefined, t179430, uint32_t(1)); }), Value(1.6)}; invoke(t179428, NM(246), SITE(118258), t179429, uint32_t(3)); }); });
return undefined;
}
// behind 99591
Value w13089(const Call& c) { (void)c;     Value K_79250 = c[0]; 
(void)f3561(K_79250);
(void)f3531(K_79250, undefined);
(void)f3624(K_79250);
(void)f3636(K_79250);
return undefined;
}
// frost 101463
Value f13230(Value q2_79801, Value c2_79794) { 
return ({ const Value t180660 = c2_79794; ({ const Value t180661[] = {q2_79801}; invoke(t180660, NM(281), SITE(119084), t180661, uint32_t(1)); }); });
}
// bare 101530
Value w13240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79880 = c[0]; Value X_79881 = c[1]; Value z_79882 = c[2]; 
for (Walk t180677(lines4_79880); t180677.next();) { Value l_79883 = t180677.now();
if ((({ double t180678 = std::fabs((num(X_79881) - num(get(l_79883, NM(77), SITE(119095))))); (t180678 < (num(get(l_79883, NM(345), SITE(119096))) - 60.0)); }) && less(z_79882, Value(((num(get(l_79883, NM(108), SITE(119097))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// nose 102916
Value w13307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80261 = c[0]; Value d_80262 = c[1]; Value c2_80263 = c[2]; Value t181142 = c[3]; if (t181142.undef()) t181142 = Value(0.0); Value h4_80264 = t181142; 
(void)({ const Value t181143 = self; ({ const Value t181144[] = {add(X_80261, Value(1.2)), d_80262}; invoke(t181143, NM(53), SITE(119396), t181144, uint32_t(2)); }); });
double w_80265 = 1.76; Value x_80266 = add(X_80261, Value(0.35)); Value D9_80267 = add(d_80262, Value(4.2)); double T4_80268 = (less(h4_80264, Value(0.4), 0) ? 1.62 : 1.4); bool on13_80269 = less(h4_80264, Value(0.5), 0);
(void)({ const Value t181145 = self; ({ const Value t181146[] = {x_80266, add(x_80266, Value(w_80265)), d_80262, D9_80267, Value(0.28), Value(0.82), c2_80263}; invoke(t181145, NM(82), SITE(119397), t181146, uint32_t(7)); }); });
(void)({ const Value t181147 = self; ({ const Value t181148[] = {listed({listed({add(x_80266, Value(0.1)), Value(0.82), add(d_80262, Value((on13_80269 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80266, Value(w_80265))) - 0.1)), Value(0.82), add(d_80262, Value((on13_80269 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80266, Value(w_80265))) - 0.24)), Value(T4_80268), add(d_80262, Value((on13_80269 ? 0.95 : 1.9)))}), listed({add(x_80266, Value(0.24)), Value(T4_80268), add(d_80262, Value((on13_80269 ? 0.95 : 1.9)))})}), get(G.C2_3305, NM(266), SITE(119398))}; invoke(t181147, NM(644), SITE(119399), t181148, uint32_t(2)); }); });
(void)({ const Value t181149 = self; ({ const Value t181150[] = {add(x_80266, Value(0.24)), Value((num(add(x_80266, Value(w_80265))) - 0.24)), add(d_80262, Value((on13_80269 ? 0.95 : 1.9))), Value((num(D9_80267) - 1.0)), Value(T4_80268), Value(T4_80268), ({ const Value t181151[] = {c2_80263, Value(1.05)}; call(G.dim6_3304, undefined, t181151, uint32_t(2)); })}; invoke(t181149, NM(418), SITE(119400), t181150, uint32_t(7)); }); });
for (Walk t181152(listed({listed({add(x_80266, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_80266, Value(w_80265))) - 0.1)), Value(0.78)})})); t181152.next();) { const Value t181153 = listOf(t181152.now()); Value q2_80270 = element(t181153, 0.0); Value f3_80271 = element(t181153, 1.0);
(void)({ const Value t181154 = self; ({ const Value t181155[] = {listed({listed({q2_80270, Value(0.82), add(d_80262, Value(0.6))}), listed({q2_80270, Value(0.82), Value((num(D9_80267) - 0.4))}), listed({add(q2_80270, Value((less(f3_80271, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80268), Value((num(D9_80267) - 1.0))}), listed({add(q2_80270, Value((less(f3_80271, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80268), add(d_80262, Value(1.4))})}), ({ const Value t181156[] = {get(G.C2_3305, NM(266), SITE(119401)), f3_80271}; call(G.dim6_3304, undefined, t181156, uint32_t(2)); })}; invoke(t181154, NM(644), SITE(119402), t181155, uint32_t(2)); }); });
}
for (Walk t181157(listed({Value(0.08), Value((w_80265 - 0.42))})); t181157.next();) { Value q2_80272 = t181157.now();
(void)({ const Value t181158 = self; ({ const Value t181159[] = {add(x_80266, q2_80272), add(add(x_80266, q2_80272), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_80262) - 0.015)), (on13_80269 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t181158, NM(341), SITE(119403), t181159, uint32_t(6)); }); });
}
(void)({ const Value t181160 = self; ({ const Value t181161[] = {Value((num(add(x_80266, Value((w_80265 / 2.0)))) - 0.26)), add(add(x_80266, Value((w_80265 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_80262) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t181160, NM(341), SITE(119404), t181161, uint32_t(6)); }); });
for (Walk t181162(listed({Value(0.06), Value((w_80265 - 0.28))})); t181162.next();) { Value q2_80273 = t181162.now();
(void)({ const Value t181163 = self; ({ const Value t181164[] = {add(x_80266, q2_80273), add(add(x_80266, q2_80273), Value(0.22)), Value(0.0), Value(0.3), add(d_80262, Value(0.1)), get(G.C2_3305, NM(750), SITE(119405))}; invoke(t181163, NM(341), SITE(119406), t181164, uint32_t(6)); }); });
}
(void)({ const Value t181165 = self; ({ const Value t181166[] = {Value((num(x_80266) - 0.01)), add(d_80262, Value(0.5)), add(d_80262, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119407))}; invoke(t181165, NM(84), SITE(119408), t181166, uint32_t(6)); }); });
(void)({ const Value t181167 = self; ({ const Value t181168[] = {Value((num(x_80266) - 0.01)), Value((num(D9_80267) - 1.2)), Value((num(D9_80267) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119409))}; invoke(t181167, NM(84), SITE(119410), t181168, uint32_t(6)); }); });
(void)({ const Value t181169 = self; ({ const Value t181170[] = {add(add(x_80266, Value(w_80265)), Value(0.01)), add(d_80262, Value(0.5)), add(d_80262, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119411))}; invoke(t181169, NM(84), SITE(119412), t181170, uint32_t(6)); }); });
(void)({ const Value t181171 = self; ({ const Value t181172[] = {add(add(x_80266, Value(w_80265)), Value(0.01)), Value((num(D9_80267) - 1.2)), Value((num(D9_80267) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119413))}; invoke(t181171, NM(84), SITE(119414), t181172, uint32_t(6)); }); });
return undefined;
}
// tent 102955
Value w13310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80286 = c[0]; Value d_80287 = c[1]; Value w_80288 = c[2]; Value c2_80289 = c[3]; Value t181212 = c[4]; if (t181212.undef()) t181212 = Value(3.0); Value deep4_80290 = t181212; 
(void)({ const Value t181213 = self; ({ const Value t181214[] = {X_80286, d_80287}; invoke(t181213, NM(53), SITE(119433), t181214, uint32_t(2)); }); });
for (Walk t181215(listed({add(X_80286, Value(0.05)), Value((num(add(X_80286, w_80288)) - 0.05))})); t181215.next();) { Value q2_80291 = t181215.now();
for (Walk t181216(listed({d_80287, add(d_80287, deep4_80290)})); t181216.next();) { Value e_80292 = t181216.now();
(void)({ const Value t181217 = self; ({ const Value t181218[] = {q2_80291, e_80292, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3305, NM(1698), SITE(119434))}; invoke(t181217, NM(460), SITE(119435), t181218, uint32_t(6)); }); });
}
}
(void)({ const Value t181219 = self; ({ const Value t181220[] = {Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1)), Value((num(d_80287) - 0.1)), add(d_80287, Value((num(deep4_80290) / 2.0))), Value(2.15), Value(2.95), c2_80289}; invoke(t181219, NM(418), SITE(119436), t181220, uint32_t(7)); }); });
(void)({ const Value t181221 = self; ({ const Value t181222[] = {Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1)), add(add(d_80287, deep4_80290), Value(0.1)), add(d_80287, Value((num(deep4_80290) / 2.0))), Value(2.15), Value(2.95), ({ const Value t181223[] = {c2_80289, Value(0.8)}; call(G.dim6_3304, undefined, t181223, uint32_t(2)); })}; invoke(t181221, NM(418), SITE(119437), t181222, uint32_t(7)); }); });
(void)({ const Value t181224 = self; ({ const Value t181225[] = {Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_80287) - 0.1)), ({ const Value t181226[] = {c2_80289, Value(0.88)}; call(G.dim6_3304, undefined, t181226, uint32_t(2)); })}; invoke(t181224, NM(341), SITE(119438), t181225, uint32_t(6)); }); });
for (Walk t181227(listed({Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1))})); t181227.next();) { Value q2_80293 = t181227.now();
(void)({ const Value t181228 = self; ({ const Value t181229[] = {listed({listed({q2_80293, Value(2.15), Value((num(d_80287) - 0.1))}), listed({q2_80293, Value(2.15), add(add(d_80287, deep4_80290), Value(0.1))}), listed({q2_80293, Value(2.95), add(d_80287, Value((num(deep4_80290) / 2.0)))}), listed({q2_80293, Value(2.95), add(d_80287, Value((num(deep4_80290) / 2.0)))})}), ({ const Value t181230[] = {c2_80289, Value(0.7)}; call(G.dim6_3304, undefined, t181230, uint32_t(2)); })}; invoke(t181228, NM(644), SITE(119439), t181229, uint32_t(2)); }); });
}
return undefined;
}
// function 105550
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81348 = c[0]; Value p_81349 = c[1]; 
double w_81350 = (0.75 + (0.5 * num(({ const Value t183925[] = {p_81349, Value(1.0), Value(31.0)}; call(G.hash_224, undefined, t183925, uint32_t(3)); })))); Value P14_81352 = listed({listed({Value((-w_81350)), Value(0.0)}), listed({Value((((-w_81350) * 0.92) * f13489(1.0, p_81349))), Value((0.42 * f13489(2.0, p_81349)))}), listed({Value(((-w_81350) * 0.45)), Value((0.86 * f13489(3.0, p_81349)))}), listed({Value((w_81350 * 0.25)), Value(0.98)}), listed({Value((w_81350 * 0.82)), Value((0.62 * f13489(4.0, p_81349)))}), listed({Value(w_81350), Value(0.16)}), listed({Value((w_81350 * 0.94)), Value(0.0)})});
(void)({ const Value t183926 = c2_81348; invoke(t183926, NM(159), SITE(120810), nullptr, uint32_t(0)); });
(void)({ const Value t183927 = P14_81352; ({ const Value t183928[] = {Value(function(w13490, "", 2, {c2_81348}, 2))}; invoke(t183927, NM(21), SITE(120811), t183928, uint32_t(1)); }); });
(void)({ const Value t183929 = c2_81348; invoke(t183929, NM(164), SITE(120812), nullptr, uint32_t(0)); });
(void)({ const Value t183930 = TX(8763); set(c2_81348, NM(25), t183930, SITE(120813)); t183930; });
(void)({ const Value t183931 = c2_81348; invoke(t183931, NM(161), SITE(120814), nullptr, uint32_t(0)); });
(void)({ const Value t183932 = c2_81348; invoke(t183932, NM(159), SITE(120815), nullptr, uint32_t(0)); });
(void)({ const Value t183933 = c2_81348; ({ Arr* t183934 = array(1); spread(t183934, element(P14_81352, 1.0)); const Value t183934r = invoke(t183933, NM(166), SITE(120816), t183934->a, uint32_t(t183934->n)); keep(t183934); t183934r; }); });
(void)({ const Value t183935 = c2_81348; ({ Arr* t183936 = array(1); spread(t183936, element(P14_81352, 2.0)); const Value t183936r = invoke(t183935, NM(165), SITE(120817), t183936->a, uint32_t(t183936->n)); keep(t183936); t183936r; }); });
(void)({ const Value t183937 = c2_81348; ({ Arr* t183938 = array(1); spread(t183938, element(P14_81352, 3.0)); const Value t183938r = invoke(t183937, NM(165), SITE(120818), t183938->a, uint32_t(t183938->n)); keep(t183938); t183938r; }); });
(void)({ const Value t183939 = c2_81348; ({ Arr* t183940 = array(1); spread(t183940, element(P14_81352, 4.0)); const Value t183940r = invoke(t183939, NM(165), SITE(120819), t183940->a, uint32_t(t183940->n)); keep(t183940); t183940r; }); });
(void)({ const Value t183941 = c2_81348; ({ const Value t183942[] = {Value((w_81350 * 0.3)), Value(0.62)}; invoke(t183941, NM(165), SITE(120820), t183942, uint32_t(2)); }); });
(void)({ const Value t183943 = c2_81348; ({ const Value t183944[] = {Value(((-w_81350) * 0.3)), Value(0.56)}; invoke(t183943, NM(165), SITE(120821), t183944, uint32_t(2)); }); });
(void)({ const Value t183945 = c2_81348; invoke(t183945, NM(164), SITE(120822), nullptr, uint32_t(0)); });
(void)({ const Value t183946 = TX(8764); set(c2_81348, NM(25), t183946, SITE(120823)); t183946; });
(void)({ const Value t183947 = c2_81348; invoke(t183947, NM(161), SITE(120824), nullptr, uint32_t(0)); });
(void)({ const Value t183948 = c2_81348; invoke(t183948, NM(159), SITE(120825), nullptr, uint32_t(0)); });
(void)({ const Value t183949 = c2_81348; ({ const Value t183950[] = {Value((w_81350 * 0.3)), Value(0.62)}; invoke(t183949, NM(166), SITE(120826), t183950, uint32_t(2)); }); });
(void)({ const Value t183951 = c2_81348; ({ Arr* t183952 = array(1); spread(t183952, element(P14_81352, 4.0)); const Value t183952r = invoke(t183951, NM(165), SITE(120827), t183952->a, uint32_t(t183952->n)); keep(t183952); t183952r; }); });
(void)({ const Value t183953 = c2_81348; ({ Arr* t183954 = array(1); spread(t183954, element(P14_81352, 5.0)); const Value t183954r = invoke(t183953, NM(165), SITE(120828), t183954->a, uint32_t(t183954->n)); keep(t183954); t183954r; }); });
(void)({ const Value t183955 = c2_81348; ({ Arr* t183956 = array(1); spread(t183956, element(P14_81352, 6.0)); const Value t183956r = invoke(t183955, NM(165), SITE(120829), t183956->a, uint32_t(t183956->n)); keep(t183956); t183956r; }); });
(void)({ const Value t183957 = c2_81348; ({ const Value t183958[] = {Value((w_81350 * 0.4)), Value(0.0)}; invoke(t183957, NM(165), SITE(120830), t183958, uint32_t(2)); }); });
(void)({ const Value t183959 = c2_81348; invoke(t183959, NM(164), SITE(120831), nullptr, uint32_t(0)); });
(void)({ const Value t183960 = TX(8765); set(c2_81348, NM(25), t183960, SITE(120832)); t183960; });
(void)({ const Value t183961 = c2_81348; invoke(t183961, NM(161), SITE(120833), nullptr, uint32_t(0)); });
return undefined;
}
// function 105606
Value w13495(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_81360 = c.fn->held_()[0]; const double k_81365 = num(c.fn->held_()[1]);  const Value t184008 = listOf(c[0]); Value x_81375 = element(t184008, 0.0); Value y_81376 = element(t184008, 1.0); Value i_81377 = c[1]; 
return ({ const Value t184009 = c2_81360; const Value t184010 = element(t184009, (truthy(i_81377) ? TX(102) : TX(103))); ({ const Value t184011[] = {Value(({ double t184012 = (G.CELL13_3371 / 2.0); (t184012 + (num(x_81375) * k_81365)); })), Value(({ double t184013 = (G.CELL13_3371 - 1.0); (t184013 - (num(y_81376) * k_81365)); }))}; call(t184010, t184009, t184011, uint32_t(2)); }); });
}
// function 105757
Value w13515(const Call& c) { (void)c;   Box* l_81514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_81517 = c[0]; Value e_81518 = c[1]; 
if (equal(what_81517, TX(2114))) {
(void)({ const Value t184240 = get(l_81514->v, NM(1044), SITE(121045)); ({ const Value t184241[] = {e_81518}; invoke(t184240, NM(2), SITE(121046), t184241, uint32_t(1)); }); });
} else {
if (equal(what_81517, TX(1793))) {
(void)({ Value t184243 = l_81514->v; ({ const Value t184242 = get(e_81518, NM(108), SITE(121047)); set(t184243, NM(1611), t184242, SITE(121048)); t184242; }); });
}
}
return undefined;
}
// hall 106069
Value w13583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81824 = c[0]; Value t_81825 = c[1]; Value h4_81826 = c[2]; Value a2_81827 = c[3]; Value b_81828 = c[4]; 
const Value t184698 = k_81824; needObject(t184698); Value sc_81829 = get(t184698, NM(1146), SITE(121373)); Value L3_81830 = get(t184698, NM(171), SITE(121374)); Value F6_81831 = get(t184698, NM(283), SITE(121375)); Value pt_81832 = get(t184698, NM(3137), SITE(121376)); Value band5_81833 = get(t184698, NM(568), SITE(121377)); Value across2_81834 = get(t184698, NM(116), SITE(121378)); Value line8_81835 = get(t184698, NM(48), SITE(121379)); Value fine_81836 = get(t184698, NM(832), SITE(121380)); Value out10_81837 = get(t184698, NM(924), SITE(121381)); Value W8_81838 = get(t184698, NM(770), SITE(121382)); Value w_81839 = get(self, NM(4), SITE(121383)); Value base10_81840 = ({ Value t184699 = G.STONE5_3385; element(t184699, get(h4_81826, NM(56), SITE(121384))); }); Value ends4_81841 = Value(array());
for (Walk t184700((truthy(fine_81836) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t184700.next();) { Value e_81847 = t184700.now();
(void)({ const Value t184701 = ends4_81841; ({ const Value t184702[] = {add(get(h4_81826, NM(95), SITE(121385)), e_81847), Value((num(get(h4_81826, NM(96), SITE(121386))) - num(e_81847)))}; invoke(t184701, NM(2), SITE(121387), t184702, uint32_t(2)); }); });
}
Value l_81842 = ({ const Value t184703[] = {a2_81827, b_81828, Value((truthy(fine_81836) ? 10.0 : 40.0)), ends4_81841}; call(line8_81835, undefined, t184703, uint32_t(4)); }); double last4_81843 = (num(get(h4_81826, NM(127), SITE(121388))) - 30.0); Value lats_81844 = ({ const Value t184706 = ({ const Value t184704 = G.LATS_3391; ({ const Value t184705[] = {Value(function(w13584, "", 1, {Value(last4_81843)}, 2))}; invoke(t184704, NM(52), SITE(121389), t184705, uint32_t(1)); }); }); ({ const Value t184707[] = {Value(last4_81843)}; invoke(t184706, NM(386), SITE(121390), t184707, uint32_t(1)); }); }); Value stops2_81845 = ({ const Value t184708 = get(out10_81837, NM(74), SITE(121391)); ({ const Value t184709[] = {Value(function(w13585, "", 1, {}, 2))}; invoke(t184708, NM(52), SITE(121392), t184709, uint32_t(1)); }); }); Value stopNear_81846 = Value(function(w13586, "stopNear", 1, {stops2_81845}, 2));
for (Walk t184710(listed({Value((-1.0)), Value(1.0)})); t184710.next();) { Value side7_81852 = t184710.now();
{
Value R3_81853 = ({ const Value t184711 = l_81842; ({ const Value t184712[] = {Value(function(w13588, "", 1, {lats_81844, h4_81826, F6_81831, side7_81852, self}, 2))}; invoke(t184711, NM(16), SITE(121393), t184712, uint32_t(1)); }); }); Value C5_81854 = ({ const Value t184713 = l_81842; ({ const Value t184714[] = {Value(function(w13590, "", 2, {lats_81844, R3_81853, l_81842, h4_81826, side7_81852, base10_81840}, 2))}; invoke(t184713, NM(16), SITE(121394), t184714, uint32_t(1)); }); });
{ double i_81867 = 0.0;
for (; ({ double t184716 = (i_81867 + 1.0); less(Value(t184716), lengthOf(l_81842, SITE(121395)), 0); }); (i_81867 = (i_81867 + 1.0))) {
{
Value f3_81868 = ({ const Value t184717[] = {element(l_81842, i_81867)}; call(F6_81831, undefined, t184717, uint32_t(1)); }); Value g_81869 = ({ const Value t184718[] = {element(l_81842, (i_81867 + 1.0))}; call(F6_81831, undefined, t184718, uint32_t(1)); });
{ double j_81873 = 0.0;
for (; ({ double t184720 = (j_81873 + 1.0); less(Value(t184720), lengthOf(lats_81844, SITE(121396)), 0); }); (j_81873 = (j_81873 + 1.0))) {
{
double o2_81874 = (num(side7_81852) * num(element(lats_81844, j_81873))); double q2_81875 = (num(side7_81852) * num(element(lats_81844, (j_81873 + 1.0))));
if ((((less(({ Value t184721 = element(R3_81853, i_81867); element(t184721, j_81873); }), Value((-1.0)), 0) && less(({ Value t184722 = element(R3_81853, (i_81867 + 1.0)); element(t184722, j_81873); }), Value((-1.0)), 0)) && less(({ Value t184723 = element(R3_81853, i_81867); element(t184723, (j_81873 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t184724 = element(R3_81853, (i_81867 + 1.0)); element(t184724, (j_81873 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_81876 = ({ const Value t184725[] = {f3_81868, Value(o2_81874), ({ Value t184726 = element(R3_81853, i_81867); element(t184726, j_81873); })}; call(pt_81832, undefined, t184725, uint32_t(3)); }); Value B12_81877 = ({ const Value t184727[] = {g_81869, Value(o2_81874), ({ Value t184728 = element(R3_81853, (i_81867 + 1.0)); element(t184728, j_81873); })}; call(pt_81832, undefined, t184727, uint32_t(3)); }); Value D9_81878 = ({ const Value t184729[] = {g_81869, Value(q2_81875), ({ Value t184730 = element(R3_81853, (i_81867 + 1.0)); element(t184730, (j_81873 + 1.0)); })}; call(pt_81832, undefined, t184729, uint32_t(3)); }); Value E2_81879 = ({ const Value t184731[] = {f3_81868, Value(q2_81875), ({ Value t184732 = element(R3_81853, i_81867); element(t184732, (j_81873 + 1.0)); })}; call(pt_81832, undefined, t184731, uint32_t(3)); }); Value wa_81881 = f13592(f3_81868, o2_81874, ({ Value t184733 = element(R3_81853, i_81867); element(t184733, j_81873); }), W8_81838); Value wb_81882 = f13592(g_81869, o2_81874, ({ Value t184734 = element(R3_81853, (i_81867 + 1.0)); element(t184734, j_81873); }), W8_81838); Value wc2_81883 = f13592(g_81869, q2_81875, ({ Value t184735 = element(R3_81853, (i_81867 + 1.0)); element(t184735, (j_81873 + 1.0)); }), W8_81838); Value wd_81884 = f13592(f3_81868, q2_81875, ({ Value t184736 = element(R3_81853, i_81867); element(t184736, (j_81873 + 1.0)); }), W8_81838);
(void)({ const Value t184737 = L3_81830; ({ Arr* t184738 = array(4); t184738->push(A3_81876); t184738->push(({ Value t184739 = element(C5_81854, i_81867); element(t184739, j_81873); })); t184738->push(Value(16.0)); spread(t184738, wa_81881); const Value t184738r = invoke(t184737, NM(448), SITE(121397), t184738->a, uint32_t(t184738->n)); keep(t184738); t184738r; }); });
(void)({ const Value t184740 = L3_81830; ({ Arr* t184741 = array(4); t184741->push(B12_81877); t184741->push(({ Value t184742 = element(C5_81854, (i_81867 + 1.0)); element(t184742, j_81873); })); t184741->push(Value(16.0)); spread(t184741, wb_81882); const Value t184741r = invoke(t184740, NM(448), SITE(121398), t184741->a, uint32_t(t184741->n)); keep(t184741); t184741r; }); });
(void)({ const Value t184743 = L3_81830; ({ Arr* t184744 = array(4); t184744->push(D9_81878); t184744->push(({ Value t184745 = element(C5_81854, (i_81867 + 1.0)); element(t184745, (j_81873 + 1.0)); })); t184744->push(Value(16.0)); spread(t184744, wc2_81883); const Value t184744r = invoke(t184743, NM(448), SITE(121399), t184744->a, uint32_t(t184744->n)); keep(t184744); t184744r; }); });
(void)({ const Value t184746 = L3_81830; ({ Arr* t184747 = array(4); t184747->push(A3_81876); t184747->push(({ Value t184748 = element(C5_81854, i_81867); element(t184748, j_81873); })); t184747->push(Value(16.0)); spread(t184747, wa_81881); const Value t184747r = invoke(t184746, NM(448), SITE(121400), t184747->a, uint32_t(t184747->n)); keep(t184747); t184747r; }); });
(void)({ const Value t184749 = L3_81830; ({ Arr* t184750 = array(4); t184750->push(D9_81878); t184750->push(({ Value t184751 = element(C5_81854, (i_81867 + 1.0)); element(t184751, (j_81873 + 1.0)); })); t184750->push(Value(16.0)); spread(t184750, wc2_81883); const Value t184750r = invoke(t184749, NM(448), SITE(121401), t184750->a, uint32_t(t184750->n)); keep(t184750); t184750r; }); });
(void)({ const Value t184752 = L3_81830; ({ Arr* t184753 = array(4); t184753->push(E2_81879); t184753->push(({ Value t184754 = element(C5_81854, i_81867); element(t184754, (j_81873 + 1.0)); })); t184753->push(Value(16.0)); spread(t184753, wd_81884); const Value t184753r = invoke(t184752, NM(448), SITE(121402), t184753->a, uint32_t(t184753->n)); keep(t184753); t184753r; }); });
}
} }
double o_81870 = (num(side7_81852) * last4_81843); Value r0_81871 = ({ const Value t184755 = element(R3_81853, i_81867); ({ const Value t184756[] = {Value((-1.0))}; invoke(t184755, NM(53), SITE(121403), t184756, uint32_t(1)); }); }); Value r12_81872 = ({ const Value t184757 = element(R3_81853, (i_81867 + 1.0)); ({ const Value t184758[] = {Value((-1.0))}; invoke(t184757, NM(53), SITE(121404), t184758, uint32_t(1)); }); });
if ((less(r0_81871, Value(0.0), 1) || less(r12_81872, Value(0.0), 1))) {
{ double e_81889 = 0.0;
for (; (e_81889 < 3.0); (e_81889 = (e_81889 + 1.0))) {
{
double u0_81890 = (e_81889 / 3.0); double u1_81891 = ((e_81889 + 1.0) / 3.0); Value q2_81893 = ({ const Value t184760[] = {base10_81840, Value((0.62 + (0.12 * e_81889)))}; call(G.dim7_3381, undefined, t184760, uint32_t(2)); });
(void)({ const Value t184761 = L3_81830; ({ const Value t184762[] = {({ const Value t184763[] = {f3_81868, Value(o_81870), f13593(r0_81871, u0_81890)}; call(pt_81832, undefined, t184763, uint32_t(3)); }), ({ const Value t184764[] = {g_81869, Value(o_81870), f13593(r12_81872, u0_81890)}; call(pt_81832, undefined, t184764, uint32_t(3)); }), ({ const Value t184765[] = {g_81869, Value(o_81870), f13593(r12_81872, u1_81891)}; call(pt_81832, undefined, t184765, uint32_t(3)); }), ({ const Value t184766[] = {f3_81868, Value(o_81870), f13593(r0_81871, u1_81891)}; call(pt_81832, undefined, t184766, uint32_t(3)); }), q2_81893, Value(16.0), ({ const Value t184767[] = {f3_81868, f13593(r0_81871, u0_81890)}; call(W8_81838, undefined, t184767, uint32_t(2)); }), ({ const Value t184768[] = {g_81869, f13593(r12_81872, u0_81890)}; call(W8_81838, undefined, t184768, uint32_t(2)); }), ({ const Value t184769[] = {g_81869, f13593(r12_81872, u1_81891)}; call(W8_81838, undefined, t184769, uint32_t(2)); }), ({ const Value t184770[] = {f3_81868, f13593(r0_81871, u1_81891)}; call(W8_81838, undefined, t184770, uint32_t(2)); })}; invoke(t184761, NM(1625), SITE(121405), t184762, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t184771(listed({get(h4_81826, NM(95), SITE(121406)), get(h4_81826, NM(96), SITE(121407))})); t184771.next();) { Value s2_81896 = t184771.now();
if ((less(s2_81896, get(k_81824, NM(3138), SITE(121408)), 3) && less(s2_81896, get(k_81824, NM(3139), SITE(121409)), 0))) {
{
Value f3_81897 = ({ const Value t184772[] = {s2_81896}; call(F6_81831, undefined, t184772, uint32_t(1)); }); Value P14_81898 = ({ const Value t184773 = _Moon_81523->v; ({ const Value t184774[] = {f3_81897}; invoke(t184773, NM(3141), SITE(121410), t184774, uint32_t(1)); }); }); Value O2_81899 = ({ const Value t184780 = ({ Arr* t184775 = array(18); t184775->push(Value((-80.0))); t184775->push(Value((-60.0))); t184775->push(Value((-45.0))); t184775->push(Value((-34.0))); t184775->push(Value((-26.0))); t184775->push(Value((-19.0))); t184775->push(Value((-14.0))); t184775->push(Value((-10.5))); spread(t184775, ({ const Value t184778 = ({ const Value t184776 = P14_81898; ({ const Value t184777[] = {Value(1.0)}; invoke(t184776, NM(211), SITE(121411), t184777, uint32_t(1)); }); }); ({ const Value t184779[] = {Value(function(w13594, "", 1, {}, 2))}; invoke(t184778, NM(16), SITE(121412), t184779, uint32_t(1)); }); })); t184775->push(Value(6.5)); t184775->push(Value(10.5)); t184775->push(Value(14.0)); t184775->push(Value(19.0)); t184775->push(Value(26.0)); t184775->push(Value(34.0)); t184775->push(Value(45.0)); t184775->push(Value(60.0)); t184775->push(Value(80.0)); Value{t184775}; }); ({ const Value t184781[] = {Value(function(w13595, "", 2, {}, 2))}; invoke(t184780, NM(67), SITE(121413), t184781, uint32_t(1)); }); });
{ double i_81909 = 0.0;
for (; ({ double t184783 = (i_81909 + 1.0); less(Value(t184783), lengthOf(O2_81899, SITE(121414)), 0); }); (i_81909 = (i_81909 + 1.0))) {
{
Value p_81910 = element(O2_81899, i_81909); Value q2_81911 = element(O2_81899, (i_81909 + 1.0));
if (((num(q2_81911) - num(p_81910)) < 0.005)) {
continue;
}
double m3_81912 = (num(add(p_81910, q2_81911)) / 2.0); bool inn_81913 = (less(Value(m3_81912), element(element(P14_81898, 0.0), 0.0), 1) && less(Value(m3_81912), element(({ const Value t184784 = P14_81898; ({ const Value t184785[] = {Value((-1.0))}; invoke(t184784, NM(53), SITE(121415), t184785, uint32_t(1)); }); }), 0.0), 0)); Value y02_81914 = (inn_81913 ? f13596(add(p_81910, Value(0.001)), P14_81898) : Value((-0.4))); Value y12_81915 = (inn_81913 ? f13596(Value((num(q2_81911) - 0.001)), P14_81898) : Value((-0.4)));
double T03_81916 = Jmax(num(y02_81914), num(add(({ const Value t184786 = self; ({ const Value t184787[] = {h4_81826, f3_81897, p_81910}; invoke(t184786, NM(249), SITE(121416), t184787, uint32_t(3)); }); }), Value(0.5)))); double T1_81917 = Jmax(num(y12_81915), num(add(({ const Value t184788 = self; ({ const Value t184789[] = {h4_81826, f3_81897, q2_81911}; invoke(t184788, NM(249), SITE(121417), t184789, uint32_t(3)); }); }), Value(0.5)))); double into2_81918 = (equal(s2_81896, get(h4_81826, NM(95), SITE(121418))) ? 1.0 : (-1.0)); double N8_81920 = ((({ double t184790 = (T03_81916 - num(y02_81914)); Jmax(t184790, (T1_81917 - num(y12_81915))); }) > 6.0) ? (truthy(fine_81836) ? 6.0 : 2.0) : 1.0);
{ double e_81928 = 0.0;
for (; (e_81928 < N8_81920); (e_81928 = (e_81928 + 1.0))) {
{
Value A3_81929 = f13597(p_81910, y02_81914, T03_81916, (e_81928 / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value B12_81930 = f13597(q2_81911, y12_81915, T1_81917, (e_81928 / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value C5_81931 = f13597(q2_81911, y12_81915, T1_81917, ((e_81928 + 1.0) / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value D9_81932 = f13597(p_81910, y02_81914, T03_81916, ((e_81928 + 1.0) / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value sh3_81933 = ({ const Value t184792[] = {Value(({ double t184800 = (0.74 + ((0.05 * ({ double t184796 = ({ double t184795 = ({ Value t184794 = ({ Value t184793 = element(B12_81930, 2.0); add(t184793, element(C5_81931, 2.0)); }); (num(t184794) - num(element(A3_81929, 2.0))); }); (t184795 - num(element(D9_81932, 2.0))); }); (t184796 / Jmax(1.5, (num(q2_81911) - num(p_81910)))); })) * 2.0)); (t184800 + ((0.1 * ({ double t184799 = ({ Value t184798 = ({ Value t184797 = element(A3_81929, 2.0); add(t184797, element(B12_81930, 2.0)); }); (num(t184798) - num(element(C5_81931, 2.0))); }); (t184799 - num(element(D9_81932, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_220, undefined, t184792, uint32_t(3)); });
(void)({ const Value t184801 = L3_81830; ({ const Value t184802[] = {element(A3_81929, 0.0), element(B12_81930, 0.0), element(C5_81931, 0.0), element(D9_81932, 0.0), ({ const Value t184803[] = {base10_81840, sh3_81933}; call(G.dim7_3381, undefined, t184803, uint32_t(2)); }), Value(16.0), element(A3_81929, 1.0), element(B12_81930, 1.0), element(C5_81931, 1.0), element(D9_81932, 1.0)}; invoke(t184801, NM(1625), SITE(121419), t184802, uint32_t(10)); }); });
}
} }
}
} }
double d_81901 = (equal(s2_81896, get(h4_81826, NM(95), SITE(121420))) ? 0.6 : (-0.6)); Value g_81902 = ({ const Value t184804[] = {add(s2_81896, Value(d_81901))}; call(F6_81831, undefined, t184804, uint32_t(1)); });
{ double i_81937 = 0.0;
for (; ({ double t184806 = (i_81937 + 1.0); less(Value(t184806), lengthOf(P14_81898, SITE(121421)), 0); }); (i_81937 = (i_81937 + 1.0))) {
{
(void)({ const Value t184807 = L3_81830; ({ const Value t184808[] = {({ Arr* t184809 = array(2); t184809->push(g_81902); spread(t184809, element(P14_81898, i_81937)); const Value t184809r = call(pt_81832, undefined, t184809->a, uint32_t(t184809->n)); keep(t184809); t184809r; }), ({ Arr* t184810 = array(2); t184810->push(g_81902); spread(t184810, element(P14_81898, (i_81937 + 1.0))); const Value t184810r = call(pt_81832, undefined, t184810->a, uint32_t(t184810->n)); keep(t184810); t184810r; }), ({ Arr* t184811 = array(2); t184811->push(g_81902); spread(t184811, ({ Value t184812 = element(P14_81898, (i_81937 + 1.0)); f13598(t184812, (i_81937 + 1.0), P14_81898); })); const Value t184811r = call(pt_81832, undefined, t184811->a, uint32_t(t184811->n)); keep(t184811); t184811r; }), ({ Arr* t184813 = array(2); t184813->push(g_81902); spread(t184813, ({ Value t184814 = element(P14_81898, i_81937); f13598(t184814, i_81937, P14_81898); })); const Value t184813r = call(pt_81832, undefined, t184813->a, uint32_t(t184813->n)); keep(t184813); t184813r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t184807, NM(1625), SITE(121422), t184808, uint32_t(6)); }); });
(void)({ const Value t184815 = L3_81830; ({ const Value t184816[] = {({ Arr* t184817 = array(2); t184817->push(g_81902); spread(t184817, element(P14_81898, i_81937)); const Value t184817r = call(pt_81832, undefined, t184817->a, uint32_t(t184817->n)); keep(t184817); t184817r; }), ({ Arr* t184818 = array(2); t184818->push(g_81902); spread(t184818, element(P14_81898, (i_81937 + 1.0))); const Value t184818r = call(pt_81832, undefined, t184818->a, uint32_t(t184818->n)); keep(t184818); t184818r; }), ({ Arr* t184819 = array(2); t184819->push(f3_81897); spread(t184819, element(P14_81898, (i_81937 + 1.0))); const Value t184819r = call(pt_81832, undefined, t184819->a, uint32_t(t184819->n)); keep(t184819); t184819r; }), ({ Arr* t184820 = array(2); t184820->push(f3_81897); spread(t184820, element(P14_81898, i_81937)); const Value t184820r = call(pt_81832, undefined, t184820->a, uint32_t(t184820->n)); keep(t184820); t184820r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t184815, NM(1625), SITE(121423), t184816, uint32_t(6)); }); });
(void)({ const Value t184821 = L3_81830; ({ const Value t184822[] = {({ Arr* t184823 = array(2); t184823->push(g_81902); spread(t184823, ({ Value t184824 = element(P14_81898, i_81937); f13598(t184824, i_81937, P14_81898); })); const Value t184823r = call(pt_81832, undefined, t184823->a, uint32_t(t184823->n)); keep(t184823); t184823r; }), ({ Arr* t184825 = array(2); t184825->push(g_81902); spread(t184825, ({ Value t184826 = element(P14_81898, (i_81937 + 1.0)); f13598(t184826, (i_81937 + 1.0), P14_81898); })); const Value t184825r = call(pt_81832, undefined, t184825->a, uint32_t(t184825->n)); keep(t184825); t184825r; }), ({ Arr* t184827 = array(2); t184827->push(f3_81897); spread(t184827, ({ Value t184828 = element(P14_81898, (i_81937 + 1.0)); f13598(t184828, (i_81937 + 1.0), P14_81898); })); const Value t184827r = call(pt_81832, undefined, t184827->a, uint32_t(t184827->n)); keep(t184827); t184827r; }), ({ Arr* t184829 = array(2); t184829->push(f3_81897); spread(t184829, ({ Value t184830 = element(P14_81898, i_81937); f13598(t184830, i_81937, P14_81898); })); const Value t184829r = call(pt_81832, undefined, t184829->a, uint32_t(t184829->n)); keep(t184829); t184829r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t184821, NM(1625), SITE(121424), t184822, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t184831 = self; ({ const Value t184832[] = {k_81824, l_81842, ({ const Value t184833[] = {made(SHAPE(1634), {w_81839}), ({ const Value t184834[] = {w_81839, h4_81826, Value((-1.0))}; call(G.place32_2779, undefined, t184834, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t184833, uint32_t(2)); }), ({ Value t184835 = G.FLOOR_3389; element(t184835, get(h4_81826, NM(56), SITE(121425))); }), get(h4_81826, NM(127), SITE(121426)), Value(8.0), stopNear_81846}; invoke(t184831, NM(364), SITE(121427), t184832, uint32_t(7)); }); });
(void)({ const Value t184836 = self; ({ const Value t184837[] = {k_81824, h4_81826, a2_81827, b_81828, Value(8.0), stopNear_81846}; invoke(t184836, NM(3142), SITE(121428), t184837, uint32_t(6)); }); });
for (Walk t184838(listed({Value((-1.0)), Value(1.0)})); t184838.next();) { Value side7_81938 = t184838.now();
for (Walk t184839(({ Value t184841 = G.LAMPS4_3390; element(t184841, get(h4_81826, NM(56), SITE(121429))); })); t184839.next();) { const Value t184840 = listOf(t184839.now()); Value z_81939 = element(t184840, 0.0); Value cell3_81940 = element(t184840, 1.0); Value part_81941 = element(t184840, 2.0);
{
Value Q2_81942 = ({ const Value t184842[] = {w_81839, h4_81826, side7_81938}; call(G.place32_2779, undefined, t184842, uint32_t(3)); });
{ double i_81943 = (std::floor((num(a2_81827) / num(cell3_81940))) - 1.0);
for (; less(Value((i_81943 * num(cell3_81940))), b_81828, 0); (i_81943 = (i_81943 + 1.0))) {
{
double s0_81944 = ({ double t184844 = (i_81943 * num(cell3_81940)); (t184844 + Jmod((num(z_81939) * 7.0), num(cell3_81940))); }); double s1_81945 = (s0_81944 + (num(cell3_81940) * num(part_81941)));
if (((less(Value(s0_81944), a2_81827, 0) || less(Value(s0_81944), b_81828, 3)) || less(Value(s1_81945), get(h4_81826, NM(96), SITE(121430)), 1))) {
continue;
}
Value f3_81946 = ({ const Value t184845[] = {Value(s0_81944)}; call(F6_81831, undefined, t184845, uint32_t(1)); }); Value g_81947 = ({ const Value t184846[] = {Value(s1_81945)}; call(F6_81831, undefined, t184846, uint32_t(1)); }); Value m3_81948 = ({ const Value t184847[] = {Value(((s0_81944 + s1_81945) / 2.0))}; call(F6_81831, undefined, t184847, uint32_t(1)); }); Value o_81949 = Value(function(w13599, "o", 1, {side7_81938, z_81939, self}, 2)); double R3_81950 = (({ Value t184857 = ({ const Value t184848 = self; ({ const Value t184849[] = {h4_81826, f3_81946, ({ const Value t184850[] = {f3_81946}; call(o_81949, undefined, t184850, uint32_t(1)); })}; invoke(t184848, NM(249), SITE(121431), t184849, uint32_t(3)); }); }); Value t184858 = ({ const Value t184851 = self; ({ const Value t184852[] = {h4_81826, g_81947, ({ const Value t184853[] = {g_81947}; call(o_81949, undefined, t184853, uint32_t(1)); })}; invoke(t184851, NM(249), SITE(121432), t184852, uint32_t(3)); }); }); Jmin(Jmin(num(t184857), num(t184858)), num(({ const Value t184854 = self; ({ const Value t184855[] = {h4_81826, m3_81948, ({ const Value t184856[] = {m3_81948}; call(o_81949, undefined, t184856, uint32_t(1)); })}; invoke(t184854, NM(249), SITE(121433), t184855, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_81950 < 24.0)) {
continue;
}
(void)({ Q2_81942; undefined; });
double wd_81951 = (1.5 + (num(z_81939) * 0.004)); double dn_81952 = 0.5; Value A3_81954 = f13600(f3_81946, pt_81832, o_81949, R3_81950); Value B12_81955 = f13600(g_81947, pt_81832, o_81949, R3_81950);
(void)({ const Value t184859 = L3_81830; ({ const Value t184860[] = {({ const Value t184861[] = {Value((-wd_81951)), Value(0.0)}; call(A3_81954, undefined, t184861, uint32_t(2)); }), ({ const Value t184862[] = {Value(wd_81951), Value(0.0)}; call(A3_81954, undefined, t184862, uint32_t(2)); }), ({ const Value t184863[] = {Value(wd_81951), Value(0.0)}; call(B12_81955, undefined, t184863, uint32_t(2)); }), ({ const Value t184864[] = {Value((-wd_81951)), Value(0.0)}; call(B12_81955, undefined, t184864, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t184859, NM(1625), SITE(121434), t184860, uint32_t(6)); }); });
(void)({ const Value t184865 = L3_81830; ({ const Value t184866[] = {({ const Value t184867[] = {Value((-wd_81951)), Value(0.0)}; call(A3_81954, undefined, t184867, uint32_t(2)); }), ({ const Value t184868[] = {Value(wd_81951), Value(0.0)}; call(A3_81954, undefined, t184868, uint32_t(2)); }), ({ const Value t184869[] = {Value(wd_81951), Value(dn_81952)}; call(A3_81954, undefined, t184869, uint32_t(2)); }), ({ const Value t184870[] = {Value((-wd_81951)), Value(dn_81952)}; call(A3_81954, undefined, t184870, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t184865, NM(1625), SITE(121435), t184866, uint32_t(6)); }); });
for (Walk t184871(listed({Value((-1.0)), Value(1.0)})); t184871.next();) { Value e_81963 = t184871.now();
(void)({ const Value t184872 = L3_81830; ({ const Value t184873[] = {({ const Value t184874[] = {Value((num(e_81963) * wd_81951)), Value(0.0)}; call(A3_81954, undefined, t184874, uint32_t(2)); }), ({ const Value t184875[] = {Value((num(e_81963) * wd_81951)), Value(0.0)}; call(B12_81955, undefined, t184875, uint32_t(2)); }), ({ const Value t184876[] = {Value((num(e_81963) * wd_81951)), Value(dn_81952)}; call(B12_81955, undefined, t184876, uint32_t(2)); }), ({ const Value t184877[] = {Value((num(e_81963) * wd_81951)), Value(dn_81952)}; call(A3_81954, undefined, t184877, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t184872, NM(1625), SITE(121436), t184873, uint32_t(6)); }); });
}
(void)({ const Value t184878 = L3_81830; ({ const Value t184879[] = {({ const Value t184880[] = {Value(((-wd_81951) - 0.5)), Value(dn_81952)}; call(A3_81954, undefined, t184880, uint32_t(2)); }), ({ const Value t184881[] = {Value((wd_81951 + 0.5)), Value(dn_81952)}; call(A3_81954, undefined, t184881, uint32_t(2)); }), ({ const Value t184882[] = {Value((wd_81951 + 0.5)), Value(dn_81952)}; call(B12_81955, undefined, t184882, uint32_t(2)); }), ({ const Value t184883[] = {Value(((-wd_81951) - 0.5)), Value(dn_81952)}; call(B12_81955, undefined, t184883, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184878, NM(1625), SITE(121437), t184879, uint32_t(6)); }); });
for (Walk t184884(listed({listed({f3_81946, Value(0.0)}), listed({g_81947, Value(0.0)})})); t184884.next();) { const Value t184885 = listOf(t184884.now()); Value q2_81964 = element(t184885, 0.0); Value e_81965 = element(t184885, 1.0);
(void)({ const Value t184886 = L3_81830; ({ const Value t184887[] = {({ const Value t184888[] = {q2_81964, Value((num(({ const Value t184889[] = {q2_81964}; call(o_81949, undefined, t184889, uint32_t(1)); })) - 0.15)), Value(R3_81950)}; call(pt_81832, undefined, t184888, uint32_t(3)); }), ({ const Value t184890[] = {q2_81964, add(({ const Value t184891[] = {q2_81964}; call(o_81949, undefined, t184891, uint32_t(1)); }), Value(0.15)), Value(R3_81950)}; call(pt_81832, undefined, t184890, uint32_t(3)); }), ({ const Value t184892[] = {q2_81964, add(({ const Value t184893[] = {q2_81964}; call(o_81949, undefined, t184893, uint32_t(1)); }), Value(0.15)), Value((R3_81950 + 12.0))}; call(pt_81832, undefined, t184892, uint32_t(3)); }), ({ const Value t184894[] = {q2_81964, Value((num(({ const Value t184895[] = {q2_81964}; call(o_81949, undefined, t184895, uint32_t(1)); })) - 0.15)), Value((R3_81950 + 12.0))}; call(pt_81832, undefined, t184894, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184886, NM(1625), SITE(121438), t184887, uint32_t(6)); }); });
}
double D9_81956 = (26.0 + (num(z_81939) * 0.06)); Value col_81957 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_81958 = (D9_81956 * 0.24);
(void)({ const Value t184896 = self; ({ const Value t184897[] = {({ const Value t184898[] = {Value(0.0), Value(0.0)}; call(A3_81954, undefined, t184898, uint32_t(2)); }), ({ const Value t184899[] = {Value(0.0), Value(0.0)}; call(B12_81955, undefined, t184899, uint32_t(2)); }), ({ const Value t184900 = f13600(g_81947, pt_81832, o_81949, R3_81950); ({ const Value t184901[] = {Value(0.0), Value((-D9_81956))}; call(t184900, undefined, t184901, uint32_t(2)); }); }), ({ const Value t184902 = f13600(f3_81946, pt_81832, o_81949, R3_81950); ({ const Value t184903[] = {Value(0.0), Value((-D9_81956))}; call(t184902, undefined, t184903, uint32_t(2)); }); }), col_81957, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t184896, NM(836), SITE(121439), t184897, uint32_t(9)); }); });
for (Walk t184904(listed({A3_81954, B12_81955})); t184904.next();) { Value q2_81966 = t184904.now();
(void)({ const Value t184905 = self; ({ const Value t184906[] = {({ const Value t184907[] = {Value((-wd_81951)), Value(0.0)}; call(q2_81966, undefined, t184907, uint32_t(2)); }), ({ const Value t184908[] = {Value(wd_81951), Value(0.0)}; call(q2_81966, undefined, t184908, uint32_t(2)); }), ({ const Value t184909[] = {Value((wd_81951 + X_81958)), Value((-D9_81956))}; call(q2_81966, undefined, t184909, uint32_t(2)); }), ({ const Value t184910[] = {Value(((-wd_81951) - X_81958)), Value((-D9_81956))}; call(q2_81966, undefined, t184910, uint32_t(2)); }), col_81957, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t184905, NM(836), SITE(121440), t184906, uint32_t(9)); }); });
}
if (truthy(fine_81836)) {
(void)({ const Value t184911 = get(out10_81837, NM(258), SITE(121441)); ({ const Value t184912[] = {made(SHAPE(576), {({ const Value t184913 = f13600(m3_81948, pt_81832, o_81949, R3_81950); ({ const Value t184914[] = {Value(0.0), Value((-1.0))}; call(t184913, undefined, t184914, uint32_t(2)); }); }), Value((13.0 + (num(z_81939) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t184911, NM(2), SITE(121442), t184912, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t184915 = self; ({ const Value t184916[] = {k_81824, h4_81826, l_81842, a2_81827, b_81828, Value(11.0)}; invoke(t184915, NM(94), SITE(121443), t184916, uint32_t(6)); }); });
return undefined;
}
// off3 106340
Value f13651(Value q2_82251, Value side7_82239, Value stopNear_82234) { 
return Value(function(w13652, "", 2, {side7_82239, stopNear_82234, q2_82251}, 2));
}
// function 106440
Value w13682(const Call& c) { (void)c;   const Value h4_82380 = c.fn->held_()[0];  Value s2_82395 = c[0]; 
return Value((less(s2_82395, add(get(h4_82380, NM(95), SITE(121811)), Value(18.0)), 1) && less(s2_82395, Value((num(get(h4_82380, NM(96), SITE(121812))) - 18.0)), 0)));
}
// function 106444
Value w13687(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82401 = c[0]; 
return Value((num(({ const Value t185538[] = {f3_82401}; call(o_82392, undefined, t185538, uint32_t(1)); })) - 0.7));
}
// flank3 107498
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83021 = c[0]; Value col_83022 = c[1]; Value tone3_83023 = c[2]; 
if (truthy(({ const Value t186443 = ({ const Value t186442 = ({ const Value t186441 = ({ const bool t186440 = !truthy(get(s2_83021, NM(128), SITE(122626))); t186440 ? Value(t186440) : get(tone3_83023, NM(326), SITE(122627)); }); truthy(t186441) ? t186441 : Value(!truthy(get(tone3_83023, NM(919), SITE(122628)))); }); truthy(t186442) ? t186442 : Value(less(get(s2_83021, NM(4), SITE(122629)), Value(2.5), 0)); }); truthy(t186443) ? t186443 : Value(!equal(get(s2_83021, NM(56), SITE(122630)), TX(2416))); }))) {
return col_83022;
}
Value l_83024 = Value(array());
for (Walk t186444(listed({Value(0.04), Value(0.96)})); t186444.next();) { Value u_83026 = t186444.now();
for (Walk t186445(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t186445.next();) { Value v_83027 = t186445.now();
{
Value x_83028 = ({ Value t186446 = get(s2_83021, NM(222), SITE(122631)); add(t186446, Value((num(u_83026) * num(get(s2_83021, NM(4), SITE(122632)))))); }); Value y_83029 = ({ Value t186447 = get(s2_83021, NM(224), SITE(122633)); add(t186447, Value((num(v_83027) * num(get(s2_83021, NM(182), SITE(122634)))))); });
if (truthy(({ const Value t186448[] = {get(s2_83021, NM(221), SITE(122635)), x_83028, y_83029}; call(G.inside8_3405, undefined, t186448, uint32_t(3)); }))) {
(void)({ const Value t186449 = l_83024; ({ const Value t186450[] = {({ const Value t186451 = tone3_83023; ({ const Value t186452[] = {x_83028, y_83029}; invoke(t186451, NM(919), SITE(122636), t186452, uint32_t(2)); }); })}; invoke(t186449, NM(2), SITE(122637), t186450, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_83024, SITE(122638)), Value(5.0), 0)) {
return col_83022;
}
(void)({ const Value t186453 = l_83024; ({ const Value t186454[] = {Value(function(w13816, "", 2, {}, 2))}; invoke(t186453, NM(67), SITE(122639), t186454, uint32_t(1)); }); });
Value m3_83025 = element(l_83024, std::floor((num(lengthOf(l_83024, SITE(122640))) * 0.6)));
return (({ Value t186457 = ({ const Value t186455[] = {m3_83025}; call(G.lum_3406, undefined, t186455, uint32_t(1)); }); less(t186457, add(({ const Value t186456[] = {col_83022}; call(G.lum_3406, undefined, t186456, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_83025 : col_83022);
}
// steam 108355
Value w13854(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_6641;
}
// stands5 109185
Value w13898(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_83266 = c[0]; Value side7_83267 = c[1]; Value t187077 = c[2]; if (t187077.undef()) t187077 = Value(object()); Value o_83268 = t187077; 
return ({ Obj* t187078 = object(6); copyInto(t187078, q2_83266); t187078->put(NM(83), ({ Value t187079 = get(self, NM(53), SITE(123026)); add(t187079, element(get(q2_83266, NM(77), SITE(123027)), 0.0)); })); t187078->put(NM(112), (less(side7_83267, Value(0.0), 1) ? ({ double t187080 = G.ER_3488; add(Value(t187080), element(get(q2_83266, NM(77), SITE(123028)), 1.0)); }) : Value(({ double t187081 = G.EL_3487; (t187081 - num(element(get(q2_83266, NM(77), SITE(123029)), 1.0))); })))); t187078->put(NM(918), Value((-num(side7_83267)))); copyInto(t187078, o_83268); t187078->put(NM(49), ({ const Value t187082 = get(q2_83266, NM(49), SITE(123030)); !t187082.none() ? t187082 : get(o_83268, NM(49), SITE(123031)); })); Value{t187078}; });
}
// sh 110012
Value w13911(const Call& c) { (void)c;     Value c2_83318 = c[0]; Value k_83319 = c[1]; 
return ({ const Value t187181 = c2_83318; ({ const Value t187182[] = {Value(function(w13912, "", 1, {k_83319}, 2))}; invoke(t187181, NM(16), SITE(123115), t187182, uint32_t(1)); }); });
}
// marks 110580
Value w13961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_83475 = c[0]; Value len2_83476 = c[1]; Value fine_83477 = c[2]; 
Value w_83478 = get(self, NM(4), SITE(123439)); Value M7_83479 = ({ Value t187548; t187548 = ({ const Value t187549 = get(self, NM(325), SITE(123440)); if (t187549.none()) goto L187547; ({ const Value t187550[] = {S03_83475, add(S03_83475, len2_83476)}; invoke(t187549, NM(197), SITE(123441), t187550, uint32_t(2)); }); }); L187547: t187548; }); Value more7_83480 = (truthy(M7_83479) ? ({ const Value t187553 = ({ const Value t187551 = w_83478; ({ const Value t187552[] = {Value((num(S03_83475) - 5.0)), add(add(S03_83475, len2_83476), Value(5.0)), TX(47)}; invoke(t187551, NM(74), SITE(123442), t187552, uint32_t(3)); }); }); ({ const Value t187554[] = {Value(function(w13962, "", 1, {}, 2))}; invoke(t187553, NM(472), SITE(123443), t187554, uint32_t(1)); }); }) : f3710(w_83478, S03_83475, add(S03_83475, len2_83476)));
(void)({ const Value t187555 = more7_83480; ({ Arr* t187556 = array(1); spread(t187556, f3768(w_83478, S03_83475, add(S03_83475, len2_83476))); const Value t187556r = invoke(t187555, NM(2), SITE(123444), t187556->a, uint32_t(t187556->n)); keep(t187556); t187556r; }); });
if (truthy(({ const Value t187558 = ({ const Value t187557 = fine_83477; !truthy(t187557) ? t187557 : Value(!truthy(M7_83479)); }); !truthy(t187558) ? t187558 : Value(!truthy(get(w_83478, NM(92), SITE(123445)))); }))) {
for (Walk t187559(({ const Value t187560 = get(self, NM(78), SITE(123446)); ({ const Value t187561[] = {Value((num(S03_83475) - 30.0)), add(add(S03_83475, len2_83476), Value(30.0))}; invoke(t187560, NM(1356), SITE(123447), t187561, uint32_t(2)); }); })); t187559.next();) { Value q2_83482 = t187559.now();
for (Walk t187562(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t187562.next();) { Value e_83483 = t187562.now();
(void)({ const Value t187563 = more7_83480; ({ const Value t187564[] = {add(get(q2_83482, NM(95), SITE(123448)), e_83483), Value((num(get(q2_83482, NM(96), SITE(123449))) - num(e_83483)))}; invoke(t187563, NM(2), SITE(123450), t187564, uint32_t(2)); }); });
}
}
}
return more7_83480;
}
// lot 110687
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83598 = c[0]; Value z_83599 = c[1]; Value side7_83600 = c[2]; 
Value sd_83601 = add(get(get(self, NM(4), SITE(123613)), NM(106), SITE(123614)), side7_83600); double i_83602 = std::floor((num(X_83598) / 64.0)); Value n3_83603 = ({ const Value t187753[] = {z_83599}; call(G.rowOf2_3203, undefined, t187753, uint32_t(1)); }); Value r_83604 = ({ const Value t187754[] = {sd_83601, Value(91.0), Value(i_83602), n3_83603}; call(G.hash_224, undefined, t187754, uint32_t(4)); }); double k_83605 = (0.96 + (0.08 * num(({ const Value t187755[] = {sd_83601, Value(92.0), Value(std::floor((num(X_83598) / 16.0))), n3_83603}; call(G.hash_224, undefined, t187755, uint32_t(4)); }))));
return ({ const Value t187756 = (((num(X_83598) - (i_83602 * 64.0)) < 11.0) ? listed({Value(104.0), Value(105.0), Value(106.0)}) : ((less(r_83604, Value(0.16), 0) && less(z_83599, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_83604, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_83604, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)}))))); ({ const Value t187757[] = {Value(function(w13977, "", 1, {Value(k_83605)}, 2))}; invoke(t187756, NM(16), SITE(123615), t187757, uint32_t(1)); }); });
}
// function 111316
Value w14117(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0];  Value q3_84287 = c[0]; 
return Value((equal(get(q3_84287, NM(56), SITE(124857)), TX(316)) && (({ double t189127 = std::fabs((num(X_84264) - num(get(q3_84287, NM(77), SITE(124858))))); Jmin(t189127, std::fabs((num(X_84264) - num(get(q3_84287, NM(75), SITE(124859)))))); }) < 36.0)));
}
// hang 111364
Value w14128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84350 = c[0]; Value S03_84351 = c[1]; Value S110_84352 = c[2]; Value tun_84353 = c[3]; Value all6_84354 = c[4]; 
Value w_84355 = get(self, NM(4), SITE(124936)); Value st4_84356 = get(self, NM(121), SITE(124937)); Value sd_84357 = get(w_84355, NM(106), SITE(124938));
for (Walk t189199(listed({Value((-1.0)), Value(1.0)})); t189199.next();) { Value side7_84358 = t189199.now();
(void)({ const Value t189200 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t189201[] = {Value(function(w14129, "", 2, {S03_84351, S110_84352, side7_84358, sd_84357, tun_84353, out10_84350, st4_84356, all6_84354, self}, 2))}; invoke(t189200, NM(21), SITE(124939), t189201, uint32_t(1)); }); });
}
return undefined;
}
// hex6 112938
Value w14295(const Call& c) { (void)c;     Value s2_85367 = c[0]; 
return ({ const Value t191547 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t191548[] = {Value(function(w14296, "", 1, {s2_85367}, 2))}; invoke(t191547, NM(16), SITE(127439), t191548, uint32_t(1)); }); });
}
// pp 113875
Value w14307(const Call& c) { (void)c;     Value p_85409 = restArgs(c, 0); 
Box* t_85410 = box(TX(2));
Value n3_85411 = lengthOf(p_85409, SITE(127464));
(void)({ const Value t191590 = p_85409; ({ const Value t191591[] = {Value(function(w14308, "", 2, {p_85409, n3_85411, Value(reinterpret_cast<uint64_t>(t_85410), 0)}, 2))}; invoke(t191590, NM(21), SITE(127465), t191591, uint32_t(1)); }); });
return add(t_85410->v, TX(3696));
}
// put3 114119
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value o_85520 = c[0]; 
return ({ const Value t191770 = global(NM(50), SITE(127511)); ({ const Value t191771[] = {G.KINDS7_3651, o_85520}; invoke(t191770, NM(427), SITE(127512), t191771, uint32_t(2)); }); });
}
// back 116566
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85920 = c[0]; 
Value g_85921 = ({ const Value t194231[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3624, undefined, t194231, uint32_t(4)); });
(void)({ const Value t194232 = P14_85920; ({ const Value t194233[] = {g_85921, Value(1.4), TX(2505), Value(0.85)}; invoke(t194232, NM(183), SITE(128201), t194233, uint32_t(4)); }); });
(void)({ const Value t194234 = P14_85920; ({ const Value t194235[] = {g_85921, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194234, NM(236), SITE(128202), t194235, uint32_t(4)); }); });
for (Walk t194236(listed({Value(0.0), Value(58.0)})); t194236.next();) { Value x_85922 = t194236.now();
{
(void)({ const Value t194237 = P14_85920; ({ const Value t194238[] = {({ const Value t194239[] = {Value((num(x_85922) - (truthy(x_85922) ? 4.0 : 0.0))), Value(120.0), add(x_85922, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3625, undefined, t194239, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194237, NM(96), SITE(128203), t194238, uint32_t(3)); }); });
(void)({ const Value t194240 = P14_85920; ({ const Value t194241[] = {glue({TX(1643), add(x_85922, Value(4.0)), TX(8986), add(x_85922, Value(4.0)), TX(8987)}), Value(0.7), TX(1424), Value(0.5)}; invoke(t194240, NM(1804), SITE(128204), t194241, uint32_t(4)); }); });
}
}
for (Walk t194242(listed({Value(158.0), Value(214.0)})); t194242.next();) { Value y_85923 = t194242.now();
{
(void)({ const Value t194243 = P14_85920; ({ const Value t194244[] = {({ const Value t194245[] = {Value((-114.0)), y_85923, Value(114.0), add(y_85923, Value(7.0)), Value(1.0)}; call(G.bx_3625, undefined, t194245, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194243, NM(181), SITE(128205), t194244, uint32_t(3)); }); });
(void)({ const Value t194246 = P14_85920; ({ const Value t194247[] = {glue({TX(8988), y_85923, TX(8989), y_85923}), Value(0.8), TX(1424), Value(0.45)}; invoke(t194246, NM(183), SITE(128206), t194247, uint32_t(4)); }); });
(void)({ const Value t194248 = P14_85920; ({ const Value t194249[] = {glue({TX(8988), add(y_85923, Value(7.0)), TX(8989), add(y_85923, Value(7.0))}), Value(0.6), TX(1355), Value(0.6)}; invoke(t194248, NM(183), SITE(128207), t194249, uint32_t(4)); }); });
}
}
(void)({ const Value t194250 = P14_85920; ({ const Value t194251[] = {({ const Value t194252[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3626, undefined, t194252, uint32_t(3)); }), TX(2531)}; invoke(t194250, NM(96), SITE(128208), t194251, uint32_t(2)); }); });
(void)({ const Value t194253 = P14_85920; ({ const Value t194254[] = {({ const Value t194255[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3626, undefined, t194255, uint32_t(3)); }), TX(1424)}; invoke(t194253, NM(96), SITE(128209), t194254, uint32_t(2)); }); });
(void)({ const Value t194256 = P14_85920; ({ const Value t194257[] = {({ const Value t194258[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3625, undefined, t194258, uint32_t(5)); }), TX(2531)}; invoke(t194256, NM(96), SITE(128210), t194257, uint32_t(2)); }); });
(void)({ const Value t194259 = P14_85920; ({ const Value t194260[] = {({ const Value t194261[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3625, undefined, t194261, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t194259, NM(236), SITE(128211), t194260, uint32_t(4)); }); });
(void)f4600(P14_85920, 104.0, undefined);
return undefined;
}
// nose 116795
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85969 = c[0]; 
Value f3_85970 = ({ const Value t194501[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3624, undefined, t194501, uint32_t(4)); });
(void)({ const Value t194502 = P14_85969; ({ const Value t194503[] = {f3_85970, TX(2532)}; invoke(t194502, NM(181), SITE(128291), t194503, uint32_t(2)); }); });
(void)({ const Value t194504 = P14_85969; ({ const Value t194505[] = {f3_85970, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194504, NM(236), SITE(128292), t194505, uint32_t(4)); }); });
(void)({ const Value t194506 = P14_85969; ({ const Value t194507[] = {TX(9007), Value(5.0), TX(2562), Value(0.8)}; invoke(t194506, NM(183), SITE(128293), t194507, uint32_t(4)); }); });
(void)f4599(P14_85969, made(SHAPE(2068), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2562), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(46.0), Value(98.0), TX(1446)}), ({ const Value t194508[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194508, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t194509[] = {P14_85969, Value(58.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t194509, uint32_t(5)); });
(void)({ const Value t194510[] = {P14_85969, Value(92.0), Value(274.0), TX(1426)}; call(G.tops_3704, undefined, t194510, uint32_t(4)); });
return undefined;
}
// nose 117475
Value w14587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86108 = c[0]; 
(void)({ const Value t195290 = P14_86108; ({ const Value t195291[] = {({ const Value t195292[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3625, undefined, t195292, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195290, NM(181), SITE(128539), t195291, uint32_t(2)); }); });
(void)({ const Value t195293 = P14_86108; ({ const Value t195294[] = {({ const Value t195295[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3624, undefined, t195295, uint32_t(4)); }), TX(1355), Value(0.9)}; invoke(t195293, NM(181), SITE(128540), t195294, uint32_t(3)); }); });
(void)({ const Value t195296 = P14_86108; ({ const Value t195297[] = {({ const Value t195298[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3624, undefined, t195298, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195296, NM(1805), SITE(128541), t195297, uint32_t(4)); }); });
(void)({ const Value t195299 = P14_86108; ({ const Value t195300[] = {({ const Value t195301[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3625, undefined, t195301, uint32_t(5)); }), TX(2549)}; invoke(t195299, NM(181), SITE(128542), t195300, uint32_t(2)); }); });
(void)({ const Value t195302 = P14_86108; ({ const Value t195303[] = {({ const Value t195304[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t195304, uint32_t(5)); }), TX(2510)}; invoke(t195302, NM(181), SITE(128543), t195303, uint32_t(2)); }); });
(void)({ const Value t195305 = P14_86108; ({ const Value t195306[] = {TX(9049), Value(2.2), TX(2549), Value(1.0)}; invoke(t195305, NM(183), SITE(128544), t195306, uint32_t(4)); }); });
(void)({ const Value t195307 = P14_86108; ({ const Value t195308[] = {({ const Value t195309[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3625, undefined, t195309, uint32_t(5)); }), TX(1426)}; invoke(t195307, NM(96), SITE(128545), t195308, uint32_t(2)); }); });
(void)({ const Value t195310[] = {P14_86108, Value(46.0), Value(40.0)}; call(G.drawbar_3721, undefined, t195310, uint32_t(3)); });
return undefined;
}
// function 118700
Value w14673(const Call& c) { (void)c;   const Value P14_86353 = c.fn->held_()[0];   
return f4601(P14_86353, 138.0, 150.0, 80.0);
}
// draw 119633
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86562 = c[0]; 
Value R3_86563 = ({ const Value t198467[] = {TX(9507)}; call(G.m_3755, undefined, t198467, uint32_t(1)); });
(void)({ const Value t198468 = P14_86562; ({ const Value t198469[] = {R3_86563, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t198468, NM(183), SITE(129599), t198469, uint32_t(4)); }); });
(void)({ const Value t198470 = P14_86562; ({ const Value t198471[] = {R3_86563, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t198470, NM(183), SITE(129600), t198471, uint32_t(4)); }); });
(void)({ const Value t198472 = P14_86562; ({ const Value t198473[] = {({ const Value t198474[] = {TX(9508)}; call(G.s_3754, undefined, t198474, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t198472, NM(1804), SITE(129601), t198473, uint32_t(4)); }); });
(void)({ const Value t198475 = P14_86562; ({ const Value t198476[] = {({ const Value t198477[] = {TX(9509)}; call(G.s_3754, undefined, t198477, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198475, NM(96), SITE(129602), t198476, uint32_t(2)); }); });
(void)({ const Value t198478 = P14_86562; ({ const Value t198479[] = {({ const Value t198480[] = {TX(9510)}; call(G.s_3754, undefined, t198480, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t198478, NM(96), SITE(129603), t198479, uint32_t(2)); }); });
(void)({ const Value t198481 = P14_86562; ({ const Value t198482[] = {({ const Value t198483[] = {TX(9510)}; call(G.s_3754, undefined, t198483, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t198481, NM(1804), SITE(129604), t198482, uint32_t(4)); }); });
(void)({ const Value t198484 = P14_86562; ({ const Value t198485[] = {TX(9511), Value(0.3), TX(1424), Value(0.8)}; invoke(t198484, NM(1804), SITE(129605), t198485, uint32_t(4)); }); });
(void)({ const Value t198486 = P14_86562; ({ const Value t198487[] = {({ const Value t198488[] = {TX(9512)}; call(G.s_3754, undefined, t198488, uint32_t(1)); }), TX(1424)}; invoke(t198486, NM(96), SITE(129606), t198487, uint32_t(2)); }); });
(void)({ const Value t198489 = P14_86562; ({ const Value t198490[] = {({ const Value t198491[] = {TX(9513)}; call(G.s_3754, undefined, t198491, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198489, NM(181), SITE(129607), t198490, uint32_t(2)); }); });
(void)({ const Value t198492 = P14_86562; ({ const Value t198493[] = {({ const Value t198494[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3758, undefined, t198494, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198492, NM(181), SITE(129608), t198493, uint32_t(2)); }); });
(void)({ const Value t198495 = P14_86562; ({ const Value t198496[] = {({ const Value t198497[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3758, undefined, t198497, uint32_t(5)); }), TX(45)}; invoke(t198495, NM(181), SITE(129609), t198496, uint32_t(2)); }); });
Value H6_86564 = ({ const Value t198498[] = {TX(9514)}; call(G.m_3755, undefined, t198498, uint32_t(1)); });
(void)({ const Value t198499 = P14_86562; ({ const Value t198500[] = {H6_86564, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198499, NM(181), SITE(129610), t198500, uint32_t(2)); }); });
(void)({ const Value t198501 = P14_86562; ({ const Value t198502[] = {H6_86564, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t198501, NM(236), SITE(129611), t198502, uint32_t(4)); }); });
(void)({ const Value t198503 = P14_86562; ({ const Value t198504[] = {H6_86564, Value(0.35), TX(1424), Value(0.8)}; invoke(t198503, NM(183), SITE(129612), t198504, uint32_t(4)); }); });
Value I2_86565 = ({ const Value t198505[] = {TX(9515)}; call(G.m_3755, undefined, t198505, uint32_t(1)); });
(void)({ const Value t198506 = P14_86562; ({ const Value t198507[] = {I2_86565, Value(0.35), TX(1424), Value(0.75)}; invoke(t198506, NM(183), SITE(129613), t198507, uint32_t(4)); }); });
return undefined;
}
// dash 120718
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86844 = c[0]; 
Value TW_86845 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t200678 = P14_86844; ({ const Value t200679[] = {({ const Value t200680[] = {TX(9924)}; call(G.s_3754, undefined, t200680, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t200678, NM(181), SITE(130377), t200679, uint32_t(2)); }); });
(void)({ const Value t200681 = P14_86844; ({ const Value t200682[] = {({ const Value t200683[] = {TX(9924)}; call(G.s_3754, undefined, t200683, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t200681, NM(236), SITE(130378), t200682, uint32_t(4)); }); });
(void)({ const Value t200684 = P14_86844; ({ const Value t200685[] = {({ const Value t200686[] = {TX(9925)}; call(G.s_3754, undefined, t200686, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t200684, NM(181), SITE(130379), t200685, uint32_t(2)); }); });
(void)({ const Value t200687 = P14_86844; ({ const Value t200688[] = {({ const Value t200689[] = {TX(9925)}; call(G.s_3754, undefined, t200689, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t200687, NM(236), SITE(130380), t200688, uint32_t(4)); }); });
for (Walk t200690(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t200690.next();) { Value x_86852 = t200690.now();
(void)({ const Value t200691 = P14_86844; ({ const Value t200692[] = {glue({TX(1643), x_86852, TX(9926), add(x_86852, Value(12.0)), TX(9927)}), Value(0.7), TX(1424), Value(0.9)}; invoke(t200691, NM(183), SITE(130381), t200692, uint32_t(4)); }); });
}
(void)({ const Value t200693 = P14_86844; ({ const Value t200694[] = {({ const Value t200695[] = {TX(9928)}; call(G.s_3754, undefined, t200695, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200693, NM(183), SITE(130382), t200694, uint32_t(4)); }); });
(void)({ const Value t200696 = P14_86844; ({ const Value t200697[] = {({ const Value t200698[] = {TX(9929)}; call(G.s_3754, undefined, t200698, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200696, NM(183), SITE(130383), t200697, uint32_t(4)); }); });
Value K_86847 = ({ const Value t200699[] = {TX(9930)}; call(G.s_3754, undefined, t200699, uint32_t(1)); });
(void)({ const Value t200700 = P14_86844; ({ const Value t200701[] = {K_86847, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200700, NM(181), SITE(130384), t200701, uint32_t(2)); }); });
(void)({ const Value t200702 = P14_86844; ({ const Value t200703[] = {K_86847, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t200702, NM(236), SITE(130385), t200703, uint32_t(4)); }); });
(void)({ const Value t200704 = P14_86844; ({ const Value t200705[] = {K_86847, Value(0.4), TX(1424), Value(0.8)}; invoke(t200704, NM(183), SITE(130386), t200705, uint32_t(4)); }); });
(void)({ const Value t200706 = P14_86844; ({ const Value t200707[] = {TX(9931), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t200706, NM(183), SITE(130387), t200707, uint32_t(4)); }); });
(void)({ const Value t200708 = P14_86844; ({ const Value t200709[] = {({ const Value t200710[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3757, undefined, t200710, uint32_t(3)); }), TX(1426), Value(0.85)}; invoke(t200708, NM(181), SITE(130388), t200709, uint32_t(3)); }); });
(void)({ const Value t200711 = P14_86844; ({ const Value t200712[] = {({ const Value t200713[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3757, undefined, t200713, uint32_t(3)); }), TX(1424)}; invoke(t200711, NM(181), SITE(130389), t200712, uint32_t(2)); }); });
(void)({ const Value t200714 = P14_86844; ({ const Value t200715[] = {({ const Value t200716[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3757, undefined, t200716, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t200714, NM(181), SITE(130390), t200715, uint32_t(2)); }); });
(void)({ const Value t200717 = P14_86844; ({ const Value t200718[] = {({ const Value t200719[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3757, undefined, t200719, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t200717, NM(181), SITE(130391), t200718, uint32_t(3)); }); });
for (Walk t200720(listed({Value((-27.6)), Value((-30.4))})); t200720.next();) { Value y_86853 = t200720.now();
{
(void)({ const Value t200721 = P14_86844; ({ const Value t200722[] = {({ const Value t200723[] = {Value(28.6), y_86853, Value(1.0)}; call(G.ring3_3757, undefined, t200723, uint32_t(3)); }), TX(2549)}; invoke(t200721, NM(181), SITE(130392), t200722, uint32_t(2)); }); });
(void)({ const Value t200724 = P14_86844; ({ const Value t200725[] = {glue({TX(9932), y_86853, TX(9933), add(y_86853, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t200724, NM(183), SITE(130393), t200725, uint32_t(4)); }); });
}
}
(void)({ const Value t200726 = P14_86844; ({ const Value t200727[] = {({ const Value t200728[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3758, undefined, t200728, uint32_t(5)); }), TX(1424)}; invoke(t200726, NM(181), SITE(130394), t200727, uint32_t(2)); }); });
{ double y_86854 = (-38.2);
for (; (y_86854 < (-34.0)); (void)(y_86854 = (y_86854 + 1.2))) {
(void)({ const Value t200730 = P14_86844; ({ const Value t200731[] = {glue({TX(9934), Value(y_86854), TX(9935), Value(y_86854)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200730, NM(183), SITE(130395), t200731, uint32_t(4)); }); });
} }
Value Q2_86848 = ({ const Value t200732[] = {TX(9936)}; call(G.s_3754, undefined, t200732, uint32_t(1)); });
(void)({ const Value t200733 = P14_86844; ({ const Value t200734[] = {Q2_86848, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200733, NM(181), SITE(130396), t200734, uint32_t(2)); }); });
(void)({ const Value t200735 = P14_86844; ({ const Value t200736[] = {Q2_86848, Value(0.35), TX(1424), Value(0.8)}; invoke(t200735, NM(183), SITE(130397), t200736, uint32_t(4)); }); });
for (Walk t200737(listed({Value((-20.8)), Value((-24.4))})); t200737.next();) { Value y_86855 = t200737.now();
{ double x_86856 = 41.0;
for (; (x_86856 < 57.0); (void)(x_86856 = (x_86856 + 3.0))) {
{
(void)({ const Value t200739 = P14_86844; ({ const Value t200740[] = {({ const Value t200741[] = {Value(x_86856), y_86855, Value(1.0)}; call(G.ring3_3757, undefined, t200741, uint32_t(3)); }), TX(1424)}; invoke(t200739, NM(181), SITE(130398), t200740, uint32_t(2)); }); });
(void)({ const Value t200742 = P14_86844; ({ const Value t200743[] = {({ const Value t200744[] = {Value(x_86856), y_86855, Value(0.5)}; call(G.ring3_3757, undefined, t200744, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200742, NM(181), SITE(130399), t200743, uint32_t(2)); }); });
}
} }
}
for (Walk t200745(listed({Value((-29.4)), Value((-34.2))})); t200745.next();) { Value y_86857 = t200745.now();
{ double x_86858 = 41.6;
for (; (x_86858 < 56.0); (void)(x_86858 = (x_86858 + 4.4))) {
{
(void)({ const Value t200747 = P14_86844; ({ const Value t200748[] = {({ const Value t200749[] = {Value(x_86858), y_86857, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200749, uint32_t(5)); }), TX(1424)}; invoke(t200747, NM(181), SITE(130400), t200748, uint32_t(2)); }); });
(void)({ const Value t200750 = P14_86844; ({ const Value t200751[] = {({ const Value t200752[] = {Value(x_86858), y_86857, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200752, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t200750, NM(183), SITE(130401), t200751, uint32_t(4)); }); });
}
} }
}
{ double x_86859 = 41.0;
for (; (x_86859 < 57.0); (void)(x_86859 = (x_86859 + 3.0))) {
{
(void)({ const Value t200754 = P14_86844; ({ const Value t200755[] = {({ const Value t200756[] = {Value(x_86859), Value((-39.4)), Value(1.0)}; call(G.ring3_3757, undefined, t200756, uint32_t(3)); }), TX(1424)}; invoke(t200754, NM(181), SITE(130402), t200755, uint32_t(2)); }); });
(void)({ const Value t200757 = P14_86844; ({ const Value t200758[] = {({ const Value t200759[] = {Value(x_86859), Value((-39.4)), Value(0.5)}; call(G.ring3_3757, undefined, t200759, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200757, NM(181), SITE(130403), t200758, uint32_t(2)); }); });
}
} }
for (Walk t200760(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t200760.next();) { const Value t200761 = listOf(t200760.now()); Value x_86860 = element(t200761, 0.0); Value c2_86861 = element(t200761, 1.0);
{
(void)({ const Value t200762 = P14_86844; ({ const Value t200763[] = {({ const Value t200764[] = {x_86860, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t200764, uint32_t(5)); }), TX(1424)}; invoke(t200762, NM(181), SITE(130404), t200763, uint32_t(2)); }); });
(void)({ const Value t200765 = P14_86844; ({ const Value t200766[] = {({ const Value t200767[] = {x_86860, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3758, undefined, t200767, uint32_t(5)); }), c2_86861}; invoke(t200765, NM(181), SITE(130405), t200766, uint32_t(2)); }); });
}
}
Value Z6_86849 = ({ const Value t200768[] = {TX(9937)}; call(G.s_3754, undefined, t200768, uint32_t(1)); });
(void)({ const Value t200769 = P14_86844; ({ const Value t200770[] = {Z6_86849, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200769, NM(181), SITE(130406), t200770, uint32_t(2)); }); });
(void)({ const Value t200771 = P14_86844; ({ const Value t200772[] = {Z6_86849, Value(0.35), TX(1424), Value(0.8)}; invoke(t200771, NM(183), SITE(130407), t200772, uint32_t(4)); }); });
(void)({ const Value t200773 = P14_86844; ({ const Value t200774[] = {({ const Value t200775[] = {TX(9938)}; call(G.s_3754, undefined, t200775, uint32_t(1)); }), TX(1424)}; invoke(t200773, NM(181), SITE(130408), t200774, uint32_t(2)); }); });
{ double y_86862 = (-36.0);
for (; (y_86862 < (-31.6)); (void)(y_86862 = (y_86862 + 1.1))) {
(void)({ const Value t200777 = P14_86844; ({ const Value t200778[] = {glue({TX(9939), Value(y_86862), TX(9940), Value(y_86862)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200777, NM(183), SITE(130409), t200778, uint32_t(4)); }); });
} }
(void)f14762(TX(9941), 3.2, P14_86844);
(void)({ const Value t200779 = P14_86844; ({ const Value t200780[] = {({ const Value t200781[] = {TX(9942)}; call(G.s_3754, undefined, t200781, uint32_t(1)); }), TW_86845}; invoke(t200779, NM(181), SITE(130410), t200780, uint32_t(2)); }); });
(void)({ const Value t200782 = P14_86844; ({ const Value t200783[] = {({ const Value t200784[] = {TX(9942)}; call(G.s_3754, undefined, t200784, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200782, NM(236), SITE(130411), t200783, uint32_t(4)); }); });
(void)({ const Value t200785 = P14_86844; ({ const Value t200786[] = {({ const Value t200787[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3757, undefined, t200787, uint32_t(3)); }), TX(1424)}; invoke(t200785, NM(181), SITE(130412), t200786, uint32_t(2)); }); });
(void)({ const Value t200788 = P14_86844; ({ const Value t200789[] = {({ const Value t200790[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3757, undefined, t200790, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t200788, NM(183), SITE(130413), t200789, uint32_t(4)); }); });
(void)({ const Value t200791 = P14_86844; ({ const Value t200792[] = {({ const Value t200793[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3757, undefined, t200793, uint32_t(3)); }), TX(1575), Value(0.25)}; invoke(t200791, NM(181), SITE(130414), t200792, uint32_t(3)); }); });
(void)({ const Value t200794 = P14_86844; ({ const Value t200795[] = {({ const Value t200796[] = {TX(9330)}; call(G.s_3754, undefined, t200796, uint32_t(1)); }), TX(1424)}; invoke(t200794, NM(181), SITE(130415), t200795, uint32_t(2)); }); });
(void)({ const Value t200797 = P14_86844; ({ const Value t200798[] = {({ const Value t200799[] = {TX(9943)}; call(G.s_3754, undefined, t200799, uint32_t(1)); }), TX(1424)}; invoke(t200797, NM(181), SITE(130416), t200798, uint32_t(2)); }); });
(void)({ const Value t200800 = P14_86844; ({ const Value t200801[] = {({ const Value t200802[] = {TX(9944)}; call(G.s_3754, undefined, t200802, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t200800, NM(181), SITE(130417), t200801, uint32_t(2)); }); });
return undefined;
}
// m3 121142
Value f14794(Value b_87030, double t_87031, Value col_87026) { 
return ({ const Value t201522 = col_87026; ({ const Value t201523[] = {Value(function(w14795, "", 2, {b_87030, Value(t_87031)}, 2))}; invoke(t201522, NM(16), SITE(130651), t201523, uint32_t(1)); }); });
}
// ell 123504
Value w14889(const Call& c) { (void)c;     Value x_87523 = c[0]; Value y_87524 = c[1]; Value a2_87525 = c[2]; Value t206299 = c[3]; if (t206299.undef()) t206299 = a2_87525; Value b_87526 = t206299; 
return glue({TX(1643), Value((num(x_87523) - num(a2_87525))), TX(1), y_87524, TX(8822), a2_87525, TX(1), b_87526, TX(2595), Value((2.0 * num(a2_87525))), TX(8823), a2_87525, TX(1), b_87526, TX(2595), Value(((-2.0) * num(a2_87525))), TX(8824)});
}
// rear 124218
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87699 = c[0]; 
Value D9_87700 = ({ const Value t207430[] = {G.B24_3848}; call(G.sym_3830, undefined, t207430, uint32_t(1)); });
(void)({ const Value t207431 = P14_87699; ({ const Value t207432[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207431, NM(539), SITE(132704), t207432, uint32_t(3)); }); });
(void)({ const Value t207433[] = {P14_87699, Value(124.0), Value(14.0), Value(35.0)}; call(G.under7_3836, undefined, t207433, uint32_t(4)); });
(void)({ const Value t207434 = P14_87699; ({ const Value t207435[] = {({ const Value t207436[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3833, undefined, t207436, uint32_t(5)); }), TX(1424)}; invoke(t207434, NM(96), SITE(132705), t207435, uint32_t(2)); }); });
(void)({ const Value t207437 = P14_87699; ({ const Value t207438[] = {({ const Value t207439[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3832, undefined, t207439, uint32_t(3)); }), TX(1423)}; invoke(t207437, NM(96), SITE(132706), t207438, uint32_t(2)); }); });
(void)({ const Value t207440 = P14_87699; ({ const Value t207441[] = {({ const Value t207442[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3832, undefined, t207442, uint32_t(3)); }), TX(1424)}; invoke(t207440, NM(96), SITE(132707), t207441, uint32_t(2)); }); });
(void)({ const Value t207443 = P14_87699; ({ const Value t207444[] = {({ const Value t207445[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3832, undefined, t207445, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t207443, NM(1804), SITE(132708), t207444, uint32_t(4)); }); });
(void)({ const Value t207446 = P14_87699; ({ const Value t207447[] = {D9_87700}; invoke(t207446, NM(181), SITE(132709), t207447, uint32_t(1)); }); });
(void)({ const Value t207448[] = {P14_87699, D9_87700, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3834, undefined, t207448, uint32_t(5)); });
Value W8_87701 = TX(11210);
(void)({ const Value t207449[] = {P14_87699, W8_87701, TX(11211), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3837, undefined, t207449, uint32_t(6)); });
(void)({ const Value t207450 = P14_87699; ({ const Value t207451[] = {W8_87701, Value(1.0), TX(2549), Value(0.95)}; invoke(t207450, NM(183), SITE(132710), t207451, uint32_t(4)); }); });
(void)({ const Value t207452 = P14_87699; ({ const Value t207453[] = {W8_87701, Value(0.3), TX(2505), Value(0.4)}; invoke(t207452, NM(183), SITE(132711), t207453, uint32_t(4)); }); });
(void)({ const Value t207454 = P14_87699; ({ const Value t207455[] = {TX(11212), Value(0.5), TX(1416), Value(0.5)}; invoke(t207454, NM(1804), SITE(132712), t207455, uint32_t(4)); }); });
(void)({ const Value t207456 = P14_87699; ({ const Value t207457[] = {TX(11213), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t207456, NM(1805), SITE(132713), t207457, uint32_t(4)); }); });
Value L3_87702 = TX(11214);
(void)({ const Value t207458 = P14_87699; ({ const Value t207459[] = {L3_87702, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t207458, NM(236), SITE(132714), t207459, uint32_t(4)); }); });
(void)({ const Value t207460 = P14_87699; ({ const Value t207461[] = {TX(11215), Value(0.5), TX(2505), Value(0.85)}; invoke(t207460, NM(1804), SITE(132715), t207461, uint32_t(4)); }); });
(void)({ const Value t207462 = P14_87699; ({ const Value t207463[] = {TX(11216), Value(0.5), TX(1416), Value(0.3)}; invoke(t207462, NM(1804), SITE(132716), t207463, uint32_t(4)); }); });
Value T4_87703 = ({ const Value t207464[] = {TX(11217)}; call(G.sym_3830, undefined, t207464, uint32_t(1)); });
(void)({ const Value t207465 = P14_87699; ({ const Value t207466[] = {T4_87703, TX(1416), Value(0.5)}; invoke(t207465, NM(181), SITE(132717), t207466, uint32_t(3)); }); });
(void)({ const Value t207467 = P14_87699; ({ const Value t207468[] = {T4_87703, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.42), TX(1355), Value(0.3)}), listed({Value(0.47), TX(1416), Value(0.5)}), listed({Value(0.75), TX(1416), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207467, NM(236), SITE(132718), t207468, uint32_t(4)); }); });
(void)({ const Value t207469 = P14_87699; ({ const Value t207470[] = {TX(11218), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t207469, NM(1805), SITE(132719), t207470, uint32_t(4)); }); });
(void)({ const Value t207471 = P14_87699; ({ const Value t207472[] = {TX(11219), Value(1.5), TX(1423), Value(1.0)}; invoke(t207471, NM(1804), SITE(132720), t207472, uint32_t(4)); }); });
(void)({ const Value t207473 = P14_87699; ({ const Value t207474[] = {TX(11220), Value(0.3), TX(2505), Value(0.5)}; invoke(t207473, NM(1804), SITE(132721), t207474, uint32_t(4)); }); });
for (Walk t207475(listed({Value(53.2), Value(62.4), Value(71.6)})); t207475.next();) { Value x_87705 = t207475.now();
{

(void)({ const Value t207476 = P14_87699; ({ const Value t207477[] = {f14921(0.5, x_87705), TX(1423)}; invoke(t207476, NM(96), SITE(132722), t207477, uint32_t(2)); }); });
(void)({ const Value t207478 = P14_87699; ({ const Value t207479[] = {f14921(0.6, x_87705), Value(0.3), TX(2505), Value(0.7)}; invoke(t207478, NM(1804), SITE(132723), t207479, uint32_t(4)); }); });
(void)({ const Value t207480 = P14_87699; ({ const Value t207481[] = {f14921((-0.7), x_87705), TX(1424)}; invoke(t207480, NM(96), SITE(132724), t207481, uint32_t(2)); }); });
(void)({ const Value t207482 = P14_87699; ({ const Value t207483[] = {TX(46), f14921((-1.0), x_87705), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t207482, NM(257), SITE(132725), t207483, uint32_t(3)); }); });
(void)({ const Value t207484 = P14_87699; ({ const Value t207485[] = {glue({TX(1643), add(x_87705, Value(1.0)), TX(11221), add(x_87705, Value(6.2)), TX(11222)}), Value(0.3), TX(8813), Value(0.7)}; invoke(t207484, NM(1804), SITE(132726), t207485, uint32_t(4)); }); });
}
}
(void)({ const Value t207486 = P14_87699; ({ const Value t207487[] = {({ const Value t207488[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3832, undefined, t207488, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207486, NM(181), SITE(132727), t207487, uint32_t(3)); }); });
(void)({ const Value t207489 = P14_87699; ({ const Value t207490[] = {({ const Value t207491[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3832, undefined, t207491, uint32_t(3)); }), TX(2549)}; invoke(t207489, NM(181), SITE(132728), t207490, uint32_t(2)); }); });
(void)({ const Value t207492 = P14_87699; ({ const Value t207493[] = {({ const Value t207494[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3832, undefined, t207494, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207492, NM(181), SITE(132729), t207493, uint32_t(3)); }); });
(void)({ const Value t207495 = P14_87699; ({ const Value t207496[] = {({ const Value t207497[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3832, undefined, t207497, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t207495, NM(181), SITE(132730), t207496, uint32_t(3)); }); });
(void)({ const Value t207498 = P14_87699; ({ const Value t207499[] = {({ const Value t207500[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3832, undefined, t207500, uint32_t(3)); }), TX(1423)}; invoke(t207498, NM(181), SITE(132731), t207499, uint32_t(2)); }); });
(void)({ const Value t207501 = P14_87699; ({ const Value t207502[] = {({ const Value t207503[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3832, undefined, t207503, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207501, NM(183), SITE(132732), t207502, uint32_t(4)); }); });
(void)({ const Value t207504 = P14_87699; ({ const Value t207505[] = {({ const Value t207506[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3832, undefined, t207506, uint32_t(3)); }), TX(2532)}; invoke(t207504, NM(181), SITE(132733), t207505, uint32_t(2)); }); });
(void)({ const Value t207507 = P14_87699; ({ const Value t207508[] = {({ const Value t207509[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3832, undefined, t207509, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t207507, NM(183), SITE(132734), t207508, uint32_t(4)); }); });
(void)({ const Value t207510 = P14_87699; ({ const Value t207511[] = {({ const Value t207512[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3832, undefined, t207512, uint32_t(3)); }), TX(2510)}; invoke(t207510, NM(181), SITE(132735), t207511, uint32_t(2)); }); });
(void)({ const Value t207513 = P14_87699; ({ const Value t207514[] = {({ const Value t207515[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3832, undefined, t207515, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207513, NM(183), SITE(132736), t207514, uint32_t(4)); }); });
(void)({ const Value t207516 = P14_87699; ({ const Value t207517[] = {({ const Value t207518[] = {TX(11223)}; call(G.sym_3830, undefined, t207518, uint32_t(1)); }), TX(1416), Value(0.35)}; invoke(t207516, NM(181), SITE(132737), t207517, uint32_t(3)); }); });
(void)({ const Value t207519 = P14_87699; ({ const Value t207520[] = {({ const Value t207521[] = {TX(11223)}; call(G.sym_3830, undefined, t207521, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t207519, NM(236), SITE(132738), t207520, uint32_t(4)); }); });
(void)({ const Value t207522 = P14_87699; ({ const Value t207523[] = {TX(11224), TX(2510)}; invoke(t207522, NM(96), SITE(132739), t207523, uint32_t(2)); }); });
(void)({ const Value t207524 = P14_87699; ({ const Value t207525[] = {TX(11225), Value(0.5), TX(2532), Value(0.7)}; invoke(t207524, NM(1804), SITE(132740), t207525, uint32_t(4)); }); });
(void)({ const Value t207526 = P14_87699; ({ const Value t207527[] = {({ const Value t207528[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3833, undefined, t207528, uint32_t(5)); }), TX(1424)}; invoke(t207526, NM(181), SITE(132741), t207527, uint32_t(2)); }); });
(void)({ const Value t207529 = P14_87699; ({ const Value t207530[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t207529, NM(573), SITE(132742), t207530, uint32_t(4)); }); });
(void)({ const Value t207531 = P14_87699; ({ const Value t207532[] = {({ const Value t207533[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3832, undefined, t207533, uint32_t(3)); }), TX(1423)}; invoke(t207531, NM(96), SITE(132743), t207532, uint32_t(2)); }); });
(void)({ const Value t207534 = P14_87699; ({ const Value t207535[] = {({ const Value t207536[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3832, undefined, t207536, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207534, NM(1804), SITE(132744), t207535, uint32_t(4)); }); });
(void)({ const Value t207537 = P14_87699; ({ const Value t207538[] = {TX(2524), ({ const Value t207539[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3832, undefined, t207539, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t207537, NM(257), SITE(132745), t207538, uint32_t(3)); }); });
Value M7_87704 = ({ const Value t207540[] = {TX(11226)}; call(G.sym_3830, undefined, t207540, uint32_t(1)); });
(void)({ const Value t207541 = P14_87699; ({ const Value t207542[] = {M7_87704, TX(1423)}; invoke(t207541, NM(181), SITE(132746), t207542, uint32_t(2)); }); });
(void)({ const Value t207543 = P14_87699; ({ const Value t207544[] = {M7_87704, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2505), Value(0.75)}), listed({Value(0.16), TX(2532), Value(0.7)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.42), TX(2505), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t207543, NM(236), SITE(132747), t207544, uint32_t(4)); }); });
(void)({ const Value t207545 = P14_87699; ({ const Value t207546[] = {M7_87704, Value(0.4), TX(2505), Value(0.8)}; invoke(t207545, NM(183), SITE(132748), t207546, uint32_t(4)); }); });
(void)({ const Value t207547 = P14_87699; ({ const Value t207548[] = {({ const Value t207549[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3832, undefined, t207549, uint32_t(3)); }), TX(2532)}; invoke(t207547, NM(96), SITE(132749), t207548, uint32_t(2)); }); });
return undefined;
}
// draw 125733
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88101 = c[0]; 

for (Walk t210123(listed({Value(14.0), Value(166.0), Value(270.0)})); t210123.next();) { Value a2_88112 = t210123.now();
(void)f14996(a2_88112, undefined, P14_88101);
}
(void)({ const Value t210124[] = {P14_88101, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3875, undefined, t210124, uint32_t(5)); });
(void)({ const Value t210125 = P14_88101; ({ const Value t210126[] = {({ const Value t210127[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3865, undefined, t210127, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t210125, NM(183), SITE(133756), t210126, uint32_t(4)); }); });
(void)({ const Value t210128 = P14_88101; ({ const Value t210129[] = {({ const Value t210130[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210130, uint32_t(3)); }), TX(1423)}; invoke(t210128, NM(181), SITE(133757), t210129, uint32_t(2)); }); });
(void)({ const Value t210131 = P14_88101; ({ const Value t210132[] = {({ const Value t210133[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210133, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210131, NM(236), SITE(133758), t210132, uint32_t(4)); }); });
(void)({ const Value t210134 = P14_88101; ({ const Value t210135[] = {({ const Value t210136[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210136, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t210134, NM(183), SITE(133759), t210135, uint32_t(4)); }); });
(void)({ const Value t210137 = P14_88101; ({ const Value t210138[] = {({ const Value t210139[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3865, undefined, t210139, uint32_t(3)); }), TX(1424)}; invoke(t210137, NM(181), SITE(133760), t210138, uint32_t(2)); }); });
(void)({ const Value t210140 = P14_88101; ({ const Value t210141[] = {({ const Value t210142[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3865, undefined, t210142, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t210140, NM(181), SITE(133761), t210141, uint32_t(2)); }); });
return undefined;
}
// front 127632
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88617 = c[0]; 
Value D9_88618 = ({ const Value t213328[] = {G.F39_3905}; call(G.sym_3830, undefined, t213328, uint32_t(1)); });
(void)({ const Value t213329 = P14_88617; ({ const Value t213330[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t213329, NM(539), SITE(135018), t213330, uint32_t(3)); }); });
(void)({ const Value t213331 = P14_88617; ({ const Value t213332[] = {TX(12387), TX(1416)}; invoke(t213331, NM(96), SITE(135019), t213332, uint32_t(2)); }); });
(void)({ const Value t213333 = P14_88617; ({ const Value t213334[] = {TX(12385), TX(1416)}; invoke(t213333, NM(181), SITE(135020), t213334, uint32_t(2)); }); });
(void)({ const Value t213335[] = {P14_88617, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3836, undefined, t213335, uint32_t(4)); });
(void)({ const Value t213336 = P14_88617; ({ const Value t213337[] = {D9_88618}; invoke(t213336, NM(181), SITE(135021), t213337, uint32_t(1)); }); });
(void)({ const Value t213338[] = {P14_88617, D9_88618, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3834, undefined, t213338, uint32_t(5)); });
Value W8_88619 = TX(12388);
(void)({ const Value t213339[] = {P14_88617, W8_88619, TX(12389), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3837, undefined, t213339, uint32_t(6)); });
(void)({ const Value t213340 = P14_88617; ({ const Value t213341[] = {({ const Value t213342[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3833, undefined, t213342, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213340, NM(181), SITE(135022), t213341, uint32_t(3)); }); });
(void)({ const Value t213343 = P14_88617; ({ const Value t213344[] = {TX(12390), Value(0.9), TX(1424), Value(1.0)}; invoke(t213343, NM(183), SITE(135023), t213344, uint32_t(4)); }); });
(void)({ const Value t213345 = P14_88617; ({ const Value t213346[] = {({ const Value t213347[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3832, undefined, t213347, uint32_t(3)); }), TX(1424)}; invoke(t213345, NM(181), SITE(135024), t213346, uint32_t(2)); }); });
(void)({ const Value t213348 = P14_88617; ({ const Value t213349[] = {({ const Value t213350[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3832, undefined, t213350, uint32_t(3)); }), TX(1424)}; invoke(t213348, NM(181), SITE(135025), t213349, uint32_t(2)); }); });
Value N8_88620 = TX(12391);
(void)({ const Value t213351 = P14_88617; ({ const Value t213352[] = {N8_88620, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t213351, NM(236), SITE(135026), t213352, uint32_t(4)); }); });
(void)({ const Value t213353 = P14_88617; ({ const Value t213354[] = {TX(12392), Value(0.5), TX(2505), Value(0.8)}; invoke(t213353, NM(1804), SITE(135027), t213354, uint32_t(4)); }); });
(void)({ const Value t213355 = P14_88617; ({ const Value t213356[] = {TX(12393), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213355, NM(1805), SITE(135028), t213356, uint32_t(4)); }); });
(void)({ const Value t213357 = P14_88617; ({ const Value t213358[] = {TX(12394), Value(0.45), TX(1355), Value(0.6)}; invoke(t213357, NM(1804), SITE(135029), t213358, uint32_t(4)); }); });
Value V3_88621 = TX(12395);
(void)({ const Value t213359 = P14_88617; ({ const Value t213360[] = {V3_88621, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213359, NM(96), SITE(135030), t213360, uint32_t(2)); }); });
{ double x_88626 = 5.0;
for (; (x_88626 < 30.0); (void)(x_88626 = (x_88626 + 1.5))) {
(void)({ const Value t213362 = P14_88617; ({ const Value t213363[] = {glue({TX(1643), Value(x_88626), TX(12396), Value((x_88626 + 0.4)), TX(12397)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213362, NM(1804), SITE(135031), t213363, uint32_t(4)); }); });
} }
(void)({ const Value t213364 = P14_88617; ({ const Value t213365[] = {V3_88621, Value(0.45), TX(2505), Value(0.8)}; invoke(t213364, NM(1804), SITE(135032), t213365, uint32_t(4)); }); });
(void)({ const Value t213366 = P14_88617; ({ const Value t213367[] = {TX(12398), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t213366, NM(1805), SITE(135033), t213367, uint32_t(4)); }); });
(void)({ const Value t213368 = P14_88617; ({ const Value t213369[] = {TX(12399), Value(0.5), TX(1416), Value(0.4)}; invoke(t213368, NM(183), SITE(135034), t213369, uint32_t(4)); }); });
(void)({ const Value t213370 = P14_88617; ({ const Value t213371[] = {TX(12400), TX(1424), Value(0.85)}; invoke(t213370, NM(181), SITE(135035), t213371, uint32_t(3)); }); });
(void)({ const Value t213372 = P14_88617; ({ const Value t213373[] = {TX(12400), Value(0.4), TX(2505), Value(0.6)}; invoke(t213372, NM(183), SITE(135036), t213373, uint32_t(4)); }); });
(void)({ const Value t213374 = P14_88617; ({ const Value t213375[] = {TX(12401), Value(0.55), TX(2505), Value(0.85)}; invoke(t213374, NM(183), SITE(135037), t213375, uint32_t(4)); }); });
Value G16_88622 = TX(12402);
(void)({ const Value t213376 = P14_88617; ({ const Value t213377[] = {TX(12403), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213376, NM(236), SITE(135038), t213377, uint32_t(4)); }); });
(void)({ const Value t213378 = P14_88617; ({ const Value t213379[] = {G16_88622, TX(1424)}; invoke(t213378, NM(181), SITE(135039), t213379, uint32_t(2)); }); });
(void)({ const Value t213380[] = {P14_88617, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3906, undefined, t213380, uint32_t(6)); });
(void)({ const Value t213381 = P14_88617; ({ const Value t213382[] = {G16_88622, Value(0.5), TX(2505), Value(0.8)}; invoke(t213381, NM(183), SITE(135040), t213382, uint32_t(4)); }); });
(void)({ const Value t213383 = P14_88617; ({ const Value t213384[] = {TX(12404), Value(0.45), TX(2505), Value(0.7)}; invoke(t213383, NM(1804), SITE(135041), t213384, uint32_t(4)); }); });
Value L3_88623 = TX(12405);
(void)({ const Value t213385 = P14_88617; ({ const Value t213386[] = {L3_88623, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t213385, NM(96), SITE(135042), t213386, uint32_t(2)); }); });
(void)({ const Value t213387 = P14_88617; ({ const Value t213388[] = {TX(12406), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t213387, NM(96), SITE(135043), t213388, uint32_t(2)); }); });
(void)({ const Value t213389 = P14_88617; ({ const Value t213390[] = {TX(12407), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t213389, NM(96), SITE(135044), t213390, uint32_t(2)); }); });
(void)({ const Value t213391 = P14_88617; ({ const Value t213392[] = {TX(180), ({ const Value t213393[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3832, undefined, t213393, uint32_t(3)); })}; invoke(t213391, NM(257), SITE(135045), t213392, uint32_t(2)); }); });
(void)({ const Value t213394 = P14_88617; ({ const Value t213395[] = {TX(8815), ({ const Value t213396[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3833, undefined, t213396, uint32_t(5)); })}; invoke(t213394, NM(257), SITE(135046), t213395, uint32_t(2)); }); });
{ double x_88627 = 42.0;
for (; (x_88627 < 57.0); (void)(x_88627 = (x_88627 + 1.4))) {
(void)({ const Value t213398 = P14_88617; ({ const Value t213399[] = {glue({TX(1643), Value(x_88627), TX(12408), Value(x_88627), TX(12246)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213398, NM(1804), SITE(135047), t213399, uint32_t(4)); }); });
} }
(void)({ const Value t213400 = P14_88617; ({ const Value t213401[] = {TX(1857), TX(12409), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t213400, NM(257), SITE(135048), t213401, uint32_t(3)); }); });
(void)({ const Value t213402 = P14_88617; ({ const Value t213403[] = {TX(12410), Value(0.5), TX(1424), Value(0.85)}; invoke(t213402, NM(1804), SITE(135049), t213403, uint32_t(4)); }); });
(void)({ const Value t213404 = P14_88617; ({ const Value t213405[] = {L3_88623, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213404, NM(1805), SITE(135050), t213405, uint32_t(4)); }); });
(void)({ const Value t213406 = P14_88617; ({ const Value t213407[] = {L3_88623, Value(0.5), TX(2505), Value(0.85)}; invoke(t213406, NM(1804), SITE(135051), t213407, uint32_t(4)); }); });
(void)({ const Value t213408 = P14_88617; ({ const Value t213409[] = {TX(12411), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213408, NM(236), SITE(135052), t213409, uint32_t(4)); }); });
(void)({ const Value t213410 = P14_88617; ({ const Value t213411[] = {TX(12412), Value(0.45), TX(2505), Value(0.7)}; invoke(t213410, NM(1804), SITE(135053), t213411, uint32_t(4)); }); });
(void)({ const Value t213412 = P14_88617; ({ const Value t213413[] = {TX(12413), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.08)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t213412, NM(1805), SITE(135054), t213413, uint32_t(4)); }); });
(void)({ const Value t213414 = P14_88617; ({ const Value t213415[] = {TX(12414), Value(0.4), TX(2505), Value(0.5)}; invoke(t213414, NM(1804), SITE(135055), t213415, uint32_t(4)); }); });
Value O2_88624 = TX(12415);
(void)({ const Value t213416 = P14_88617; ({ const Value t213417[] = {O2_88624, TX(1424)}; invoke(t213416, NM(96), SITE(135056), t213417, uint32_t(2)); }); });
(void)({ const Value t213418[] = {P14_88617, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3906, undefined, t213418, uint32_t(6)); });
(void)({ const Value t213419 = P14_88617; ({ const Value t213420[] = {O2_88624, Value(0.45), TX(2505), Value(0.8)}; invoke(t213419, NM(1804), SITE(135057), t213420, uint32_t(4)); }); });
(void)({ const Value t213421 = P14_88617; ({ const Value t213422[] = {({ const Value t213423[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3832, undefined, t213423, uint32_t(3)); }), TX(1416)}; invoke(t213421, NM(96), SITE(135058), t213422, uint32_t(2)); }); });
(void)({ const Value t213424 = P14_88617; ({ const Value t213425[] = {({ const Value t213426[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3832, undefined, t213426, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213424, NM(1804), SITE(135059), t213425, uint32_t(4)); }); });
(void)({ const Value t213427 = P14_88617; ({ const Value t213428[] = {({ const Value t213429[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3832, undefined, t213429, uint32_t(3)); }), TX(1424)}; invoke(t213427, NM(96), SITE(135060), t213428, uint32_t(2)); }); });
(void)({ const Value t213430 = P14_88617; ({ const Value t213431[] = {({ const Value t213432[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3832, undefined, t213432, uint32_t(3)); }), TX(1423)}; invoke(t213430, NM(96), SITE(135061), t213431, uint32_t(2)); }); });
(void)({ const Value t213433 = P14_88617; ({ const Value t213434[] = {({ const Value t213435[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3832, undefined, t213435, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t213433, NM(96), SITE(135062), t213434, uint32_t(2)); }); });
(void)({ const Value t213436 = P14_88617; ({ const Value t213437[] = {({ const Value t213438[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3832, undefined, t213438, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t213436, NM(1805), SITE(135063), t213437, uint32_t(4)); }); });
(void)({ const Value t213439 = P14_88617; ({ const Value t213440[] = {TX(12416), Value(0.25), TX(2532), Value(0.6)}; invoke(t213439, NM(1804), SITE(135064), t213440, uint32_t(4)); }); });
(void)({ const Value t213441 = P14_88617; ({ const Value t213442[] = {({ const Value t213443[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3832, undefined, t213443, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t213441, NM(1804), SITE(135065), t213442, uint32_t(4)); }); });
Value M7_88625 = TX(12417);
(void)({ const Value t213444 = P14_88617; ({ const Value t213445[] = {M7_88625, TX(1424)}; invoke(t213444, NM(181), SITE(135066), t213445, uint32_t(2)); }); });
(void)({ const Value t213446 = P14_88617; ({ const Value t213447[] = {({ const Value t213448[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3833, undefined, t213448, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t213446, NM(236), SITE(135067), t213447, uint32_t(4)); }); });
{ double y_88628 = 31.0;
for (; (y_88628 < 45.0); (void)(y_88628 = (y_88628 + 1.2))) {
(void)({ const Value t213450 = P14_88617; ({ const Value t213451[] = {glue({TX(12418), Value(y_88628), TX(12419), Value(y_88628)}), Value(0.4), TX(1424), Value(0.7)}; invoke(t213450, NM(183), SITE(135068), t213451, uint32_t(4)); }); });
} }
(void)({ const Value t213452[] = {P14_88617, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3906, undefined, t213452, uint32_t(8)); });
(void)({ const Value t213453 = P14_88617; ({ const Value t213454[] = {M7_88625, Value(0.5), TX(2505), Value(0.8)}; invoke(t213453, NM(183), SITE(135069), t213454, uint32_t(4)); }); });
(void)({ const Value t213455 = P14_88617; ({ const Value t213456[] = {TX(12420), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213455, NM(1805), SITE(135070), t213456, uint32_t(4)); }); });
(void)({ const Value t213457 = P14_88617; ({ const Value t213458[] = {TX(12421), Value(0.35), TX(2505), Value(0.5)}; invoke(t213457, NM(1804), SITE(135071), t213458, uint32_t(4)); }); });
(void)({ const Value t213459 = P14_88617; ({ const Value t213460[] = {TX(12422), Value(0.55), TX(2505), Value(0.75)}; invoke(t213459, NM(183), SITE(135072), t213460, uint32_t(4)); }); });
(void)({ const Value t213461 = P14_88617; ({ const Value t213462[] = {TX(12423), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213461, NM(236), SITE(135073), t213462, uint32_t(4)); }); });
(void)({ const Value t213463 = P14_88617; ({ const Value t213464[] = {TX(12424), TX(1424)}; invoke(t213463, NM(96), SITE(135074), t213464, uint32_t(2)); }); });
(void)({ const Value t213465 = P14_88617; ({ const Value t213466[] = {TX(12425), Value(0.5), TX(1416), Value(0.9)}; invoke(t213465, NM(1804), SITE(135075), t213466, uint32_t(4)); }); });
for (Walk t213467(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t213467.next();) { Value y_88629 = t213467.now();
(void)({ const Value t213468 = P14_88617; ({ const Value t213469[] = {glue({TX(12426), y_88629, TX(12427), add(y_88629, Value(0.3)), TX(12427), add(y_88629, Value(2.2)), TX(12428), add(y_88629, Value(1.8)), TX(2503)}), TX(1424), Value(0.85)}; invoke(t213468, NM(96), SITE(135076), t213469, uint32_t(3)); }); });
}
(void)({ const Value t213470 = P14_88617; ({ const Value t213471[] = {({ const Value t213472[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t213472, uint32_t(5)); }), TX(1424)}; invoke(t213470, NM(181), SITE(135077), t213471, uint32_t(2)); }); });
(void)({ const Value t213473 = P14_88617; ({ const Value t213474[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t213473, NM(573), SITE(135078), t213474, uint32_t(4)); }); });
(void)({ const Value t213475 = P14_88617; ({ const Value t213476[] = {({ const Value t213477[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3832, undefined, t213477, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213475, NM(96), SITE(135079), t213476, uint32_t(2)); }); });
return undefined;
}
// bonnet 129314
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89008 = c[0]; 
Value d_89009 = ({ const Value t216473[] = {TX(12996)}; call(G.shut_3781, undefined, t216473, uint32_t(1)); });
(void)({ const Value t216474 = P14_89008; ({ const Value t216475[] = {d_89009}; invoke(t216474, NM(181), SITE(136161), t216475, uint32_t(1)); }); });
(void)({ const Value t216476 = P14_89008; ({ const Value t216477[] = {d_89009, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216476, NM(236), SITE(136162), t216477, uint32_t(4)); }); });
(void)({ const Value t216478 = P14_89008; ({ const Value t216479[] = {({ const Value t216480[] = {TX(12997)}; call(G.run4_3782, undefined, t216480, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216478, NM(183), SITE(136163), t216479, uint32_t(4)); }); });
(void)({ const Value t216481 = P14_89008; ({ const Value t216482[] = {({ const Value t216483[] = {TX(12998)}; call(G.run4_3782, undefined, t216483, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216481, NM(183), SITE(136164), t216482, uint32_t(4)); }); });
for (Walk t216484(listed({Value(6.0), Value(42.0)})); t216484.next();) { Value x_89010 = t216484.now();
{
(void)({ const Value t216485 = P14_89008; ({ const Value t216486[] = {({ const Value t216487[] = {glue({Value((num(x_89010) - 4.0)), TX(12999), add(x_89010, Value(4.0)), TX(12999), add(x_89010, Value(1.0)), TX(13000), x_89010, TX(13001), Value((num(x_89010) - 1.0)), TX(13002)})}; call(G.shut_3781, undefined, t216487, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t216485, NM(181), SITE(136165), t216486, uint32_t(3)); }); });
}
}
return undefined;
}
// paintSky 131489
Value w15335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90057 = c[0]; 
(void)({ const Value t220053 = self; ({ const Value t220054[] = {TX(1268), get(q2_90057, NM(115), SITE(137553)), ({ const Value t220055 = get(self, NM(321), SITE(137554)); ({ const Value t220056[] = {q2_90057}; invoke(t220055, NM(267), SITE(137555), t220056, uint32_t(1)); }); })}; invoke(t220053, NM(967), SITE(137556), t220054, uint32_t(3)); }); });
(void)({ const Value t220057 = get(self, NM(312), SITE(137557)); invoke(t220057, NM(540), SITE(137558), nullptr, uint32_t(0)); });
return undefined;
}
// get 131541
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_90069 = c[0]; 
return ({ const Value t220116 = get(self, NM(112), SITE(137621)); ({ const Value t220117[] = {id_90069}; invoke(t220116, NM(176), SITE(137622), t220117, uint32_t(1)); }); });
}
// end 131626
Value w15354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3990 = ({ Value t220191 = get(self, NM(135), SITE(137712)); f15355(t220191, G.spare2_3990); }));
(void)(G.spare22_3991 = ({ Value t220192 = get(self, NM(635), SITE(137713)); f15355(t220192, G.spare22_3991); }));
(void)({ const Value t220194 = ({ const Value t220193 = null; set(self, NM(635), t220193, SITE(137714)); t220193; }); set(self, NM(135), t220194, SITE(137715)); t220194; });
(void)({ const Value t220195[] = {G.tired_3993}; call(global(NM(1214), SITE(137716)), undefined, t220195, uint32_t(1)); });
(void)(G.tired_3993 = ({ const Value t220196[] = {Value(function(w15356, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1030), SITE(137717)), undefined, t220196, uint32_t(2)); }));
return undefined;
}
// function 131853
Value w15374(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90160 = c.fn->held_()[0];  const Value t220441 = listOf(c[0]); Value k_90162 = element(t220441, 0.0); Value n3_90163 = element(t220441, 3.0); 
return listed({n3_90163, (truthy(({ const Value t220443 = listed({TX(1110), TX(13397), TX(3094)}); ({ const Value t220444[] = {k_90162}; invoke(t220443, NM(277), SITE(137918), t220444, uint32_t(1)); }); })) ? ({ Value t220442 = G.DAMAGE_4002; element(t220442, element(r_90160, k_90162)); }) : (equal(k_90162, TX(40)) ? Value((1.0 - num(element(r_90160, k_90162)))) : element(r_90160, k_90162)))});
}
// function 131930
Value w15386(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_90172 = c.fn->held_()[0]; const Value p_90202 = c.fn->held_()[1]; const Value b_90201 = c.fn->held_()[2]; const Value id_90207 = c.fn->held_()[3]; const Value g_90199 = c.fn->held_()[4];   
return ({ const Value t220595 = K_90172; ({ const Value t220596[] = {get(p_90202, NM(135), SITE(138062)), get(b_90201, NM(83), SITE(138063)), get(b_90201, NM(108), SITE(138064)), ({ Obj* t220597 = object(2); copyInto(t220597, get(p_90202, NM(112), SITE(138065))); t220597->put(NM(114), ({ const Value t220604 = ({ Value t220599; t220599 = ({ const Value t220602 = ({ const Value t220600 = get(self, NM(554), SITE(138066)); ({ const Value t220601[] = {id_90207}; invoke(t220600, NM(176), SITE(138067), t220601, uint32_t(1)); }); }); if (t220602.none()) goto L220598; get(t220602, NM(504), SITE(138068)); }); L220598: t220599; }); truthy(t220604) ? t220604 : Value(({ double t220603 = (less(get(g_90199, NM(100), SITE(138069)), Value(0.0), 1) ? 1.0 : (-1.0)); (t220603 * ((Jmod(num(get(b_90201, NM(356), SITE(138070))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t220597}; })}; invoke(t220595, NM(946), SITE(138071), t220596, uint32_t(4)); }); });
}
// V3 132311
double f15434(Value y_90510) { 
return ({ double t221167 = ((744.0 + (280.0 * (1.0 - (num(y_90510) / 5.6)))) / 1024.0); (t221167 + (less(y_90510, Value(5.5), 1) ? 0.0012 : (less(y_90510, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// stands2 133118
Value w15480(const Call& c) { (void)c;     Value o_90899 = c[0]; Value H6_90900 = c[1]; 
return (truthy(get(o_90899, NM(1393), SITE(139379))) ? listed({made(SHAPE(2143), {get(o_90899, NM(77), SITE(139371)), ({ const Value t222164[] = {get(o_90899, NM(77), SITE(139372))}; call(H6_90900, undefined, t222164, uint32_t(1)); }), Value(std::atan((({ Value t222167 = ({ const Value t222165[] = {add(get(o_90899, NM(77), SITE(139373)), Value(1.0))}; call(H6_90900, undefined, t222165, uint32_t(1)); }); (num(t222167) - num(({ const Value t222166[] = {Value((num(get(o_90899, NM(77), SITE(139374))) - 1.0))}; call(H6_90900, undefined, t222166, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t222169 = get(o_90899, NM(135), SITE(139375)); Value t222170 = get(o_90899, NM(555), SITE(139376)); Value t222171 = get(o_90899, NM(77), SITE(139377)); f472(t222169, t222170, t222171, ({ const Value t222168 = get(o_90899, NM(114), SITE(139378)); truthy(t222168) ? t222168 : Value(1.0); }), H6_90900); }));
}
// function 133241
Value w15493(const Call& c) { (void)c;   const Value st4_90973 = c.fn->held_()[0]; const Value o_90965 = c.fn->held_()[1]; const Value t_90955 = c.fn->held_()[2]; const Value aside6_90970 = c.fn->held_()[3]; const Value own__90972 = c.fn->held_()[4]; const Value l_90956 = c.fn->held_()[5]; const Value s2_90952 = c.fn->held_()[6]; const Value bad_90971 = c.fn->held_()[7];  Value p_90975 = c[0]; Value n3_90976 = c[1]; 
Value q2_90977 = ({ const Value t222543 = element(st4_90973, n3_90976); truthy(t222543) ? t222543 : element(st4_90973, 0.0); }); Value X_90978 = ({ Value t222545 = get(q2_90977, NM(83), SITE(139734)); add(t222545, Value(({ Value t222544 = get(o_90965, NM(114), SITE(139735)); (num(t222544) * num((truthy(get(o_90965, NM(1393), SITE(139737))) ? Value(0.0) : get(p_90975, NM(553), SITE(139736))))); }))); }); Value at14_90979 = ({ const Value t222546 = t_90955; ({ const Value t222547[] = {X_90978, Value(object())}; invoke(t222546, NM(53), SITE(139738), t222547, uint32_t(2)); }); }); Value lat2_90980 = add(aside6_90970, Value((truthy(n3_90976) ? ({ Value t222548 = get(own__90972, NM(534), SITE(139739)); (num(t222548) * num(get(o_90965, NM(114), SITE(139740)))); }) : 0.0)));
(void)({ const Value t222549 = l_90956; ({ const Value t222550[] = {made(SHAPE(2151), {o_90965, p_90975, n3_90976, Value((num(X_90978) - num(s2_90952))), ({ Value t222551 = get(at14_90979, NM(7), SITE(139741)); add(t222551, Value((std::cos(num(get(at14_90979, NM(95), SITE(139742)))) * num(lat2_90980)))); }), ({ Value t222553 = get(q2_90977, NM(182), SITE(139743)); add(t222553, Value(({ double t222552 = (num(X_90978) - num(get(q2_90977, NM(83), SITE(139744)))); (t222552 * std::tan(num(get(q2_90977, NM(95), SITE(139745))))); }))); }), ({ Value t222554 = get(at14_90979, NM(108), SITE(139746)); add(t222554, Value((std::sin(num(get(at14_90979, NM(95), SITE(139747)))) * num(lat2_90980)))); }), ({ Value t222561 = ({ Value t222556 = ({ Value t222555 = get(at14_90979, NM(95), SITE(139748)); add(t222555, Value((less(get(o_90965, NM(114), SITE(139749)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t222556, (truthy(n3_90976) ? get(own__90972, NM(603), SITE(139750)) : get(own__90972, NM(602), SITE(139751)))); }); add(t222561, ({ const Value t222560 = ({ Value t222558; t222558 = ({ const Value t222559 = bad_90971; if (t222559.none()) goto L222557; get(t222559, NM(602), SITE(139752)); }); L222557: t222558; }); truthy(t222560) ? t222560 : Value(0.0); })); }), ({ Value t222568 = ({ double t222563 = ({ Value t222562 = get(q2_90977, NM(95), SITE(139753)); (num(t222562) * num(get(o_90965, NM(114), SITE(139754)))); }); add(Value(t222563), (truthy(n3_90976) ? Value(0.0) : get(own__90972, NM(604), SITE(139755)))); }); add(t222568, ({ const Value t222567 = ({ Value t222565; t222565 = ({ const Value t222566 = bad_90971; if (t222566.none()) goto L222564; get(t222566, NM(169), SITE(139756)); }); L222564: t222565; }); truthy(t222567) ? t222567 : Value(0.0); })); }), ({ double t222574 = ({ Value t222569 = get(own__90972, NM(544), SITE(139757)); (num(t222569) * (truthy(n3_90976) ? 0.6 : 1.0)); }); add(Value(t222574), ({ const Value t222573 = ({ Value t222571; t222571 = ({ const Value t222572 = bad_90971; if (t222572.none()) goto L222570; get(t222572, NM(544), SITE(139758)); }); L222570: t222571; }); truthy(t222573) ? t222573 : Value(0.0); })); })})}; invoke(t222549, NM(2), SITE(139759), t222550, uint32_t(1)); }); });
if (truthy(bad_90971)) {
{
Value e_90981 = ({ const Value t222575 = l_90956; ({ const Value t222576[] = {Value((-1.0))}; invoke(t222575, NM(53), SITE(139760), t222576, uint32_t(1)); }); });
(void)({ const Value t222577 = e_90981; const Value t222579 = get(t222577, NM(8), SITE(139761)); const Value t222580 = add(t222579, get(bad_90971, NM(635), SITE(139762))); set(t222577, NM(8), t222580, SITE(139763)); t222580; });
(void)({ const Value t222583 = ({ const Value t222581 = get(o_90965, NM(1439), SITE(139764)); ({ const Value t222582[] = {p_90975}; invoke(t222581, NM(3310), SITE(139765), t222582, uint32_t(1)); }); }); set(e_90981, NM(3087), t222583, SITE(139766)); t222583; });
}
}
return undefined;
}
// beam2 133303
Value w15506(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_91036 = c.fn->held_()[0]; const Value K_91037 = c.fn->held_()[1]; const Value L3_91038 = c.fn->held_()[2];  Value o_91040 = c[0]; 
return ({ const Value t222674 = self; ({ const Value t222675[] = {o_91040, A3_91036, K_91037, L3_91038}; invoke(t222674, NM(247), SITE(139896), t222675, uint32_t(4)); }); });
}
// lay2 133632
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value R3_91256 = c[0]; Value a2_91257 = c[1]; Value d_91258 = c[2]; 
double i_91259 = 0.0;
while ((({ double t223070 = i_91259; (t223070 < (num(lengthOf(G.AT2_4081, SITE(140200))) - 2.0)); }) && less(({ Value t223071 = G.AT2_4081; element(t223071, (i_91259 + 1.0)); }), d_91258, 0))) {
(i_91259 = (i_91259 + 1.0));
}
Value u_91260 = ({ const Value t223072[] = {Value(({ double t223077 = (num(d_91258) - num(({ Value t223073 = G.AT2_4081; element(t223073, i_91259); }))); (t223077 / ({ Value t223076 = ({ Value t223074 = G.AT2_4081; element(t223074, (i_91259 + 1.0)); }); (num(t223076) - num(({ Value t223075 = G.AT2_4081; element(t223075, i_91259); }))); })); }))}; call(G.clamp4_220, undefined, t223072, uint32_t(1)); });
return ({ const Value t223078[] = {element(a2_91257, i_91259), element(a2_91257, (i_91259 + 1.0)), u_91260}; call(G.mix3_221, undefined, t223078, uint32_t(3)); });
}
// function 133914
Value w15545(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK10_4104;
}
// function 133998
Value w15562(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_91355 = c.fn->held_()[0];  Value q2_91360 = c[0]; Value i_91361 = c[1]; 
return ({ const Value t223349[] = {q2_91360, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_91361), ({ const Value t223350[] = {({ const Value t223351 = get(here3_91355, NM(847), SITE(140425)); truthy(t223351) ? t223351 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t223350, uint32_t(3)); })}; call(G.mix3_221, undefined, t223349, uint32_t(3)); });
}
// P14 134591
Value f15622(Value p_91695, Value O2_91692) { 
return listed({({ Value t224583 = element(p_91695, 0.0); add(t224583, element(O2_91692, 0.0)); }), ({ Value t224584 = element(p_91695, 1.0); add(t224584, element(O2_91692, 1.0)); }), ({ Value t224585 = element(p_91695, 2.0); add(t224585, element(O2_91692, 2.0)); })});
}
// R2 134837
Value w15645(const Call& c) { (void)c;     Value n3_91898 = c[0]; 
return Value((Jround((num(n3_91898) * 100.0)) / 100.0));
}
// lamps 136649
Value w15802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 138717
Value w15976(const Call& c) { (void)c;     Value s2_93293 = c[0]; 
(void)({ const bool t229640 = false; set(s2_93293, NM(1046), Value(t229640), SITE(144824)); t229640; });
(void)({ const Value t229641 = TX(2620); set(s2_93293, NM(57), t229641, SITE(144825)); t229641; });
return undefined;
}
// body 138910
Value w15992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93353 = c[0]; Value dt_93354 = c[1]; Value v_93355 = c[2]; Value w_93356 = c[3]; 
Value p_93357 = get(self, NM(2409), SITE(145078)); Value c2_93358 = get(self, NM(128), SITE(145079)); Value q2_93359 = (truthy(get(self, NM(1981), SITE(145081))) ? Value(0.0) : ({ const Value t229911[] = {({ const Value t229912 = get(t_93353, NM(236), SITE(145080)); truthy(t229912) ? t229912 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_4203, undefined, t229911, uint32_t(3)); })); double W8_93360 = ({ double t229913 = G.TAU62_4198; (t229913 * num(get(c2_93358, NM(2467), SITE(145082)))); }); double n3_93361 = Jmax(1.0, std::ceil((num(dt_93354) / 0.008))); double h4_93362 = (num(dt_93354) / n3_93361); double want_93363 = ({ double t229915 = ({ double t229914 = (num(q2_93359) * num(get(c2_93358, NM(3408), SITE(145083)))); (t229914 * G.D5_4199); }); (t229915 * ((equal(get(self, NM(56), SITE(145084)), TX(1226)) && less(q2_93359, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_93364 = ({ const Value t229916 = get(c2_93358, NM(96), SITE(145085)); truthy(t229916) ? t229916 : Value((equal(get(self, NM(56), SITE(145087)), TX(8796)) ? (num(get(self, NM(1118), SITE(145086))) * 0.36) : 0.0)); }); Value hc_93365 = ({ const Value t229917 = get(c2_93358, NM(3471), SITE(145088)); truthy(t229917) ? t229917 : Value(0.62); });
{ double i_93369 = 0.0;
for (; (i_93369 < n3_93361); (i_93369 = (i_93369 + 1.0))) {
{
(void)({ const Value t229919 = p_93357; const Value t229921 = get(t229919, NM(3440), SITE(145089)); const Value t229922 = add(t229921, Value((({ double t229923 = (((want_93363 - num(get(p_93357, NM(169), SITE(145090)))) * W8_93360) * W8_93360); (t229923 - (((2.0 * 0.3) * W8_93360) * num(get(p_93357, NM(3440), SITE(145091))))); }) * h4_93362))); set(t229919, NM(3440), t229922, SITE(145092)); t229922; });
(void)({ const Value t229924 = p_93357; const Value t229926 = get(t229924, NM(169), SITE(145093)); const Value t229927 = add(t229926, Value((num(get(p_93357, NM(3440), SITE(145094))) * h4_93362))); set(t229924, NM(169), t229927, SITE(145095)); t229927; });
(void)({ const Value t229928 = p_93357; const Value t229930 = get(t229928, NM(3439), SITE(145096)); const Value t229931 = add(t229930, Value((({ double t229932 = ((((-num(get(p_93357, NM(3414), SITE(145097)))) * W8_93360) * W8_93360) * 1.2); (t229932 - (((2.0 * 0.3) * W8_93360) * num(get(p_93357, NM(3439), SITE(145098))))); }) * h4_93362))); set(t229928, NM(3439), t229931, SITE(145099)); t229931; });
(void)({ const Value t229935 = ({ const Value t229933[] = {({ Value t229934 = get(p_93357, NM(3414), SITE(145100)); add(t229934, Value((num(get(p_93357, NM(3439), SITE(145101))) * h4_93362))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_4203, undefined, t229933, uint32_t(3)); }); set(p_93357, NM(3414), t229935, SITE(145102)); t229935; });
if (truthy(({ const Value t229936 = b_93364; !truthy(t229936) ? t229936 : Value(!truthy(get(self, NM(1981), SITE(145103)))); }))) {
{
Value a2_93370 = get(p_93357, NM(1087), SITE(145104)); double r22_93371 = (({ double t229937 = (num(b_93364) * num(b_93364)); (t229937 + (num(hc_93365) * num(hc_93365))); }) + 0.2); double up6_93372 = ({ double t229940 = (num(q2_93359) * ({ double t229938 = (num(hc_93365) * std::cos(num(a2_93370))); (t229938 + (num(b_93364) * std::sin(num(a2_93370)))); })); (t229940 - ({ double t229939 = (num(b_93364) * std::cos(num(a2_93370))); (t229939 - (num(hc_93365) * std::sin(num(a2_93370)))); })); });
(void)({ const Value t229941 = p_93357; const Value t229943 = get(t229941, NM(3438), SITE(145105)); const Value t229944 = add(t229943, Value((({ double t229946 = ({ double t229945 = ((G.G13_4200 * up6_93372) / r22_93371); (t229945 - (less(a2_93370, Value(0.1), 1) ? ((num(a2_93370) - 0.1) * 55.0) : 0.0)); }); (t229946 - (num(get(p_93357, NM(3438), SITE(145106))) * 5.0)); }) * h4_93362))); set(t229941, NM(3438), t229944, SITE(145107)); t229944; });
(void)({ const Value t229947 = add(a2_93370, Value((num(get(p_93357, NM(3438), SITE(145108))) * h4_93362))); set(p_93357, NM(1087), t229947, SITE(145109)); t229947; });
if (less(get(p_93357, NM(1087), SITE(145110)), Value(0.0), 0)) {
{
if (less(get(p_93357, NM(3438), SITE(145111)), Value((-0.3)), 0)) {
(void)({ const Value t229948 = p_93357; const Value t229950 = get(t229948, NM(3439), SITE(145112)); const double t229951 = (num(t229950) - 0.1); set(t229948, NM(3439), Value(t229951), SITE(145113)); t229951; });
}
(void)({ const double t229952 = 0.0; set(p_93357, NM(1087), Value(t229952), SITE(145114)); t229952; });
(void)({ const double t229953 = 0.0; set(p_93357, NM(3438), Value(t229953), SITE(145115)); t229953; });
}
}
}
} else {
(void)({ const double t229955 = ({ const double t229954 = 0.0; set(p_93357, NM(3438), Value(t229954), SITE(145116)); t229954; }); set(p_93357, NM(1087), Value(t229955), SITE(145117)); t229955; });
}
}
} }
bool run9_93366 = (less(get(t_93353, NM(2321), SITE(145118)), Value(0.0), 1) && less(get(t_93353, NM(1839), SITE(145119)), Value(0.0), 1)); bool crank7_93367 = (!run9_93366 && less(get(t_93353, NM(2392), SITE(145120)), Value(0.0), 1));
(void)({ const double t229962 = (equal(get(self, NM(56), SITE(145123)), TX(1226)) ? 0.0 : (({ double t229961 = ({ double t229959 = ({ Value t229958 = ({ const Value t229956[] = {Value((((num(w_93356) - num(v_93355)) / 9.0) - 0.15))}; call(G.clamp18_4203, undefined, t229956, uint32_t(1)); }); (num(t229958) * num(({ const Value t229957[] = {Value((1.0 - (num(v_93355) / 25.0)))}; call(G.clamp18_4203, undefined, t229957, uint32_t(1)); }))); }); (t229959 * (less(get(t_93353, NM(35), SITE(145121)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t229961 * std::sin((({ Value t229960 = get(self, NM(123), SITE(145122)); (num(t229960) * G.TAU62_4198); }) * 11.5))); }) * 0.022)); set(p_93357, NM(819), Value(t229962), SITE(145124)); t229962; });
Value idle5_93368 = (run9_93366 ? ({ const Value t229963[] = {Value((1.35 - ({ Value t229966 = ({ const Value t229964 = get(t_93353, NM(0), SITE(145125)); truthy(t229964) ? t229964 : Value(0.0); }); (num(t229966) / (num(({ const Value t229965 = get(get(self, NM(3418), SITE(145126)), NM(1863), SITE(145127)); truthy(t229965) ? t229965 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_4203, undefined, t229963, uint32_t(1)); }) : Value((crank7_93367 ? 0.8 : 0.0)));
(void)({ const double t229972 = ({ double t229971 = ((num(idle5_93368) * num(get(c2_93358, NM(2216), SITE(145128)))) * 0.01); (t229971 * std::sin(({ double t229970 = ({ Value t229967 = get(self, NM(123), SITE(145129)); (num(t229967) * G.TAU62_4198); }); (t229970 * Jmin(13.0, ({ double t229969 = (crank7_93367 ? 4.0 : (num(({ const Value t229968 = get(t_93353, NM(0), SITE(145130)); truthy(t229968) ? t229968 : Value(0.0); })) / 60.0)); (t229969 * num(get(c2_93358, NM(3409), SITE(145131)))); }))); }))); }); set(p_93357, NM(2216), Value(t229972), SITE(145132)); t229972; });
(void)({ const Value t229973 = p_93357; const Value t229975 = get(t229973, NM(3415), SITE(145133)); const Value t229976 = add(t229975, Value(({ double t229979 = ({ Value t229978 = (truthy(get(self, NM(2070), SITE(145137))) ? ({ const Value t229977[] = {get(self, NM(110), SITE(145134)), get(get(self, NM(2070), SITE(145135)), NM(53), SITE(145136))}; call(G.flatDrop_4269, undefined, t229977, uint32_t(2)); }) : Value(0.0)); (num(t229978) - num(get(p_93357, NM(3415), SITE(145138)))); }); (t229979 * Jmin(1.0, (num(dt_93354) * 14.0))); }))); set(t229973, NM(3415), t229976, SITE(145139)); t229976; });
return undefined;
}
// function 140116
Value w16056(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_93957 = c[0]; Value j_93958 = c[1]; 
Value own8_93959 = (truthy(({ const Value t231759 = get(self, NM(59), SITE(146727)); !truthy(t231759) ? t231759 : Value((equal(j_93958, Value(0.0)) || equal(j_93958, Value(5.0)))); })) ? get(self, NM(59), SITE(146726)) : element(m3_93957, 0.0)); Value t_93960 = (truthy(get(self, NM(284), SITE(146729))) ? ({ const Value t231760 = self; ({ const Value t231761[] = {own8_93959}; invoke(t231760, NM(284), SITE(146728), t231761, uint32_t(1)); }); }) : own8_93959);
return ((equal(element(t_93960, 0.0), TX(1341)) && less(lengthOf(t_93960, SITE(146732)), Value(6.0), 1)) ? add(TX(1341), ({ const Value t231764 = ({ const Value t231762 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t231763[] = {Value(function(w16057, "", 1, {t_93960}, 2))}; invoke(t231762, NM(16), SITE(146730), t231763, uint32_t(1)); }); }); ({ const Value t231765[] = {TX(2)}; invoke(t231764, NM(17), SITE(146731), t231765, uint32_t(1)); }); })) : own8_93959);
}
// stop 140514
Value w16083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94190 = get(self, NM(509), SITE(147315));
return Value((num(({ Value t232373 = get(f3_94190, NM(532), SITE(147316)); add(t232373, ({ const Value t232372 = ({ Value t232370; t232370 = ({ const Value t232371 = get(self, NM(1080), SITE(147317)); if (t232371.none()) goto L232369; get(t232371, NM(236), SITE(147318)); }); L232369: t232370; }); truthy(t232372) ? t232372 : Value(0.0); })); })) - 0.1));
}
// constructor 141154
Value w16149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94578 = c[0]; 
(void)({ const Value t233242 = ({ const Value t233241[] = {el2_94578}; construct(G.Surface_48, t233241, uint32_t(1)); }); set(self, NM(77), t233242, SITE(148163)); t233242; });
(void)({ Value t233245 = get(self, NM(77), SITE(148164)); ({ const Value t233244 = ({ const Value t233243[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t233243, uint32_t(3)); }); set(t233245, NM(480), t233244, SITE(148165)); t233244; }); });
(void)({ const Value t233246 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1988), t233246, SITE(148166)); t233246; });
(void)({ const Value t233247 = construct(G.Motion_283, nullptr, uint32_t(0)); set(self, NM(1339), t233247, SITE(148167)); t233247; });
(void)({ const double t233248 = 0.0; set(self, NM(2216), Value(t233248), SITE(148168)); t233248; });
(void)({ const double t233249 = 0.0; set(self, NM(539), Value(t233249), SITE(148169)); t233249; });
(void)({ const Value t233250 = construct(G.Helper_3452, nullptr, uint32_t(0)); set(self, NM(1766), t233250, SITE(148170)); t233250; });
(void)({ const Value t233251 = made(SHAPE(2232), {Value(function(w16150, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(322), t233251, SITE(148171)); t233251; });
(void)({ const double t233252 = 0.0; set(self, NM(805), Value(t233252), SITE(148172)); t233252; });
return self;
}
// frame 141592
Value w16178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_94767 = get(self, NM(77), SITE(148992));
if ((({ Value t234058 = get(self, NM(1669), SITE(148993)); equal(t234058, get(q2_94767, NM(4), SITE(148994))); }) && ({ Value t234059 = get(self, NM(2564), SITE(148995)); equal(t234059, get(q2_94767, NM(182), SITE(148996))); }))) {
return get(self, NM(3530), SITE(148997));
}
(void)({ const Value t234060 = get(q2_94767, NM(4), SITE(148998)); set(self, NM(1669), t234060, SITE(148999)); t234060; });
(void)({ const Value t234061 = get(q2_94767, NM(182), SITE(149000)); set(self, NM(2564), t234061, SITE(149001)); t234061; });
Value r_94768 = ({ const Value t234062 = get(q2_94767, NM(324), SITE(149002)); invoke(t234062, NM(11), SITE(149003), nullptr, uint32_t(0)); }); bool full_94769 = ({ Value t234063 = get(r_94768, NM(27), SITE(149004)); less(t234063, Value((num(global(NM(9), SITE(149005))) - 2.0)), 3); }); bool wide4_94770 = (full_94769 && less(global(NM(10), SITE(149006)), Value(520.0), 2)); Value hands2_94772 = ({ const Value t234069 = ({ const Value t234064 = get(get(global(NM(5), SITE(149007)), NM(6), SITE(149008)), NM(18), SITE(149009)); ({ const Value t234065[] = {TX(4754)}; invoke(t234064, NM(2346), SITE(149010), t234065, uint32_t(1)); }); }); truthy(t234069) ? t234069 : ({ const bool t234068 = !wide4_94770; !t234068 ? Value(t234068) : ({ const Value t234066 = get(get(global(NM(5), SITE(149011)), NM(6), SITE(149012)), NM(18), SITE(149013)); ({ const Value t234067[] = {TX(1743)}; invoke(t234066, NM(2346), SITE(149014), t234067, uint32_t(1)); }); }); }); });
Value open11_94773 = ({ const bool t234070 = wide4_94770; !t234070 ? Value(t234070) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); Value L3_94774 = (wide4_94770 ? f16179(TX(4806)) : null); Value R3_94775 = (wide4_94770 ? f16179(TX(4807)) : null); Value both_94776 = (truthy(({ const Value t234073 = L3_94774; !truthy(t234073) ? t234073 : Value(!truthy(hands2_94772)); })) ? listed({Value(({ Value t234071 = get(L3_94774, NM(300), SITE(149015)); Jmin(num(t234071), num(get(R3_94775, NM(300), SITE(149016)))); })), Value(({ Value t234072 = get(L3_94774, NM(12), SITE(149017)); Jmax(num(t234072), num(get(R3_94775, NM(12), SITE(149018)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(149019))) - 6.0))}));
return ({ const Value t234101 = made(SHAPE(2251), {get(r_94768, NM(12), SITE(149020)), get(r_94768, NM(13), SITE(149021)), Value(wide4_94770), hands2_94772, Value(full_94769), Value((truthy(({ const bool t234077 = !wide4_94770; !t234077 ? Value(t234077) : ({ const Value t234075 = get(get(global(NM(5), SITE(149024)), NM(6), SITE(149025)), NM(18), SITE(149026)); ({ const Value t234076[] = {TX(1743)}; invoke(t234075, NM(2346), SITE(149027), t234076, uint32_t(1)); }); }); })) ? ({ Value t234074 = get(f16179(TX(4806)), NM(13), SITE(149022)); (num(t234074) - num(get(r_94768, NM(13), SITE(149023)))); }) : 0.0)), (truthy(({ const bool t234079 = wide4_94770; !t234079 ? Value(t234079) : hands2_94772; })) ? get(f16179(TX(13798)), NM(12), SITE(149028)) : ({ Value t234078 = element(both_94776, 0.0); add(t234078, Value(((wide4_94770 && !truthy(hands2_94772)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t234083 = wide4_94770; !t234083 ? Value(t234083) : hands2_94772; })) ? ({ Value t234080 = global(NM(9), SITE(149029)); (num(t234080) - num(get(f16179(TX(13798)), NM(300), SITE(149030)))); }) : ({ double t234082 = ({ Value t234081 = global(NM(9), SITE(149031)); (num(t234081) - num(element(both_94776, 1.0))); }); (t234082 + ((wide4_94770 && !truthy(hands2_94772)) ? 8.0 : 0.0)); }))), (wide4_94770 ? add(get(f16179(TX(13799)), NM(12), SITE(149032)), Value(2.0)) : Value((full_94769 ? 14.0 : 6.0))), Value((wide4_94770 ? (({ Value t234084 = global(NM(9), SITE(149033)); (num(t234084) - num(get(f16179(TX(13799)), NM(300), SITE(149034)))); }) + 2.0) : (full_94769 ? 14.0 : 6.0))), (wide4_94770 ? get(f16179(TX(13798)), NM(1869), SITE(149035)) : Value(((full_94769 && less(global(NM(9), SITE(149038)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t234085 = get(f16179(TX(13798)), NM(1869), SITE(149036)); (num(t234085) - num(get(r_94768, NM(13), SITE(149037)))); })) : 0.0))), ({ const Value t234089 = ({ Value t234087; t234087 = ({ const Value t234088 = f16179(TX(13798)); if (t234088.none()) goto L234086; get(t234088, NM(40), SITE(149039)); }); L234086: t234087; }); truthy(t234089) ? t234089 : Value(0.0); }), ({ const Value t234094 = ({ const bool t234093 = wide4_94770; !t234093 ? Value(t234093) : ({ Value t234091; t234091 = ({ const Value t234092 = f16179(TX(13800)); if (t234092.none()) goto L234090; get(t234092, NM(300), SITE(149040)); }); L234090: t234091; }); }); truthy(t234094) ? t234094 : global(NM(9), SITE(149041)); }), Value(0.597), (truthy(open11_94773) ? add(({ Value t234095 = get(f16179(TX(13801)), NM(12), SITE(149042)); add(t234095, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_94770 ? ({ double t234098 = ({ Value t234096 = global(NM(10), SITE(149043)); (num(t234096) - num(get(f16179(TX(13799)), NM(1869), SITE(149044)))); }); (t234098 + (truthy(({ const Value t234097 = open11_94773; !truthy(t234097) ? t234097 : hands2_94772; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_94770 ? ({ Value t234100 = global(NM(10), SITE(149045)); (num(t234100) - num((truthy(({ const Value t234099 = open11_94773; !truthy(t234099) ? t234099 : hands2_94772; })) ? add(get(f16179(TX(13799)), NM(1869), SITE(149046)), Value(5.0)) : Value((num(get(f16179(TX(13802)), NM(13), SITE(149047))) - 5.0))))); }) : 0.0))}); set(self, NM(3530), t234101, SITE(149048)); t234101; });
}
// dot3 141628
Value f16184(Value m3_94802, Value y_94803, Value c2_94804, Value big3_94805, Value x_94778, double P14_94787, Value FIN_94782, Value end_94781, double W8_94788) { 
double p_94806 = f16181(m3_94802, P14_94787, FIN_94782, end_94781, W8_94788);
(void)({ const Value t234168 = c2_94804; set(x_94778, NM(25), t234168, SITE(149097)); t234168; });
(void)({ const Value t234169 = x_94778; ({ const Value t234170[] = {Value(f16181(Value(0.0), P14_94787, FIN_94782, end_94781, W8_94788)), Value((num(y_94803) - (truthy(big3_94805) ? 0.5 : 0.0))), Value((p_94806 - f16181(Value(0.0), P14_94787, FIN_94782, end_94781, W8_94788))), Value((truthy(big3_94805) ? 3.0 : 2.0))}; invoke(t234169, NM(44), SITE(149098), t234170, uint32_t(4)); }); });
double q2_94807 = (truthy(big3_94805) ? 1.35 : 1.1);
(void)({ const Value t234171 = x_94778; invoke(t234171, NM(159), SITE(149099), nullptr, uint32_t(0)); });
(void)({ const Value t234172 = x_94778; ({ const Value t234173[] = {Value((p_94806 + (6.0 * q2_94807))), add(y_94803, Value(0.7))}; invoke(t234172, NM(166), SITE(149100), t234173, uint32_t(2)); }); });
(void)({ const Value t234174 = x_94778; ({ const Value t234175[] = {Value((p_94806 - (5.0 * q2_94807))), Value((num(add(y_94803, Value(0.7))) - (4.5 * q2_94807)))}; invoke(t234174, NM(165), SITE(149101), t234175, uint32_t(2)); }); });
(void)({ const Value t234176 = x_94778; ({ const Value t234177[] = {Value((p_94806 - (5.0 * q2_94807))), add(add(y_94803, Value(0.7)), Value((4.5 * q2_94807)))}; invoke(t234176, NM(165), SITE(149102), t234177, uint32_t(2)); }); });
(void)({ const Value t234178 = x_94778; invoke(t234178, NM(161), SITE(149103), nullptr, uint32_t(0)); });
return undefined;
}
// base8 141835
Value w16193(const Call& c) { Globals& G = *now_; (void)c;     Value i_94857 = c[0]; 
return Value(({ const double t234280 = (num(({ Value t234278; t234278 = ({ const Value t234279 = element(G.BOOK_4309, i_94857); if (t234279.none()) goto L234277; get(t234279, NM(88), SITE(149196)); }); L234277: t234278; })) / 1000.0); truthy(t234280) ? t234280 : 0.0; }));
}
// m3 142472
double f16298(double p_95090, double q2_95091) { 
return (((p_95090 > 0.0) && (q2_95091 > 0.0)) ? Jmin(Jmin(((p_95090 + q2_95091) / 2.0), (3.0 * p_95090)), (3.0 * q2_95091)) : 0.0);
}
// greet 142879
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_95139 = get(self, NM(3592), SITE(150192));
if (!truthy(get(self, NM(3591), SITE(150193)))) {
return undefined;
}
(void)({ const bool t235287 = false; set(self, NM(3591), Value(t235287), SITE(150194)); t235287; });
(void)({ const Value t235288 = self; ({ const Value t235289[] = {Value((0.1 + (0.2 * num(L3_95139))))}; invoke(t235288, NM(3347), SITE(150195), t235289, uint32_t(1)); }); });
if (truthy(get(self, NM(3597), SITE(150196)))) {
(void)({ const Value t235290 = self; ({ const Value t235291[] = {Value(0.45), Value(0.0), listed({TX(731), TX(974), TX(944)}), made(SHAPE(2269), {Value(0.2), Value(1.2)})}; invoke(t235290, NM(3594), SITE(150197), t235291, uint32_t(4)); }); });
} else {
if (less(L3_95139, Value(0.85), 1)) {
{
(void)({ const Value t235292 = self; ({ const Value t235293[] = {Value(0.6), Value(0.0), listed({TX(791), TX(974), TX(1220)}), made(SHAPE(2269), {Value(0.35), Value(1.0)})}; invoke(t235292, NM(3594), SITE(150198), t235293, uint32_t(4)); }); });
(void)({ const Value t235294 = self; ({ const Value t235295[] = {Value(0.5), Value(0.0), TX(13976), made(SHAPE(2266), {Value(2.5)})}; invoke(t235294, NM(3594), SITE(150199), t235295, uint32_t(4)); }); });
}
} else {
if (less(L3_95139, Value(0.5), 1)) {
(void)({ const Value t235296 = self; ({ const Value t235297[] = {Value(0.25), Value(0.0), listed({TX(974), TX(1220), TX(13976)}), made(SHAPE(2269), {Value(0.1), Value(1.2)})}; invoke(t235296, NM(3594), SITE(150200), t235297, uint32_t(4)); }); });
}
}
}
return undefined;
}
// moods 143207
Value w16343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95213 = c[0]; Value dt_95214 = c[1]; Value ph_95215 = c[2]; 

(void)({ const Value t235759 = ({ Value t235757 = get(self, NM(3580), SITE(150648)); double t235758 = (0.15 + (0.15 * num(get(self, NM(3592), SITE(150649))))); f16344(t235757, t235758, (equal(ph_95215, Value(G.RUN4_4366)) ? 14.0 : 7.0), dt_95214); }); set(self, NM(3580), t235759, SITE(150650)); t235759; });
if (truthy(({ const Value t235761 = ({ const Value t235760 = get(self, NM(3581), SITE(150651)); !truthy(t235760) ? t235760 : Value(!equal(ph_95215, Value(G.TREE3_4365))); }); !truthy(t235761) ? t235761 : Value(!equal(ph_95215, Value(G.READY_4364))); }))) {
(void)({ const double t235762 = 0.0; set(self, NM(3581), Value(t235762), SITE(150652)); t235762; });
}
if (truthy(({ const Value t235766 = ({ const Value t235763 = get(self, NM(3581), SITE(150653)); !truthy(t235763) ? t235763 : Value(equal(ph_95215, Value(G.READY_4364))); }); !truthy(t235766) ? t235766 : Value((({ Value t235765 = get(self, NM(122), SITE(150654)); (num(t235765) - num(({ const Value t235764 = get(self, NM(3593), SITE(150655)); truthy(t235764) ? t235764 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t235767 = 0.0; set(self, NM(3581), Value(t235767), SITE(150656)); t235767; });
}
if (truthy(get(self, NM(2137), SITE(150657)))) {
{
(void)({ const Value t235769 = add(({ const Value t235768 = get(self, NM(3582), SITE(150658)); truthy(t235768) ? t235768 : Value(0.0); }), dt_95214); set(self, NM(3582), t235769, SITE(150659)); t235769; });
(void)({ const Value t235770 = self; const Value t235772 = get(t235770, NM(1443), SITE(150660)); const double t235773 = (num(t235772) - num(dt_95214)); set(t235770, NM(1443), Value(t235773), SITE(150661)); t235773; });
if (less(get(self, NM(1443), SITE(150662)), Value(0.0), 2)) {
(void)({ const double t235775 = Jmax(0.0, ({ Value t235774 = get(self, NM(2137), SITE(150663)); (num(t235774) - (num(dt_95214) / 5.0)); })); set(self, NM(2137), Value(t235775), SITE(150664)); t235775; });
}
}
}
return undefined;
}
// deal 143395
Value w16384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95342 = c[0]; 
if (truthy(({ const Value t236173 = ({ const bool t236170 = ((!truthy(({ const Value t236167 = self; invoke(t236167, NM(3627), SITE(151036), nullptr, uint32_t(0)); })) || !truthy(({ const Value t236168 = self; invoke(t236168, NM(120), SITE(151037), nullptr, uint32_t(0)); }))) || ({ Value t236169 = get(self, NM(2645), SITE(151038)); equal(t236169, Value(G.RUN4_4366)); })); t236170 ? Value(t236170) : get(self, NM(3629), SITE(151039)); }); truthy(t236173) ? t236173 : Value(less(({ const Value t236172 = add(({ const Value t236171 = get(self, NM(3630), SITE(151040)); truthy(t236171) ? t236171 : Value(0.0); }), dt_95342); set(self, NM(3630), t236172, SITE(151041)); t236172; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t236174 = 0.0; set(self, NM(3630), Value(t236174), SITE(151042)); t236174; });
Value need3_95343 = Value(object());
for (Walk t236175(G.HAND_4377); t236175.next();) { Value g_95344 = t236175.now();
{
(void)({ const Value t236177 = add(({ const Value t236176 = element(need3_95343, g_95344); truthy(t236176) ? t236176 : Value(0.0); }), Value(1.0)); put(need3_95343, g_95344, t236177); t236177; });
if (((({ Value t236178 = get(self, NM(1041), SITE(151043)); less(t236178, element(element(G.KIND12_4372, g_95344), 2.0), 0); }) || !truthy(element(get(self, NM(1505), SITE(151044)), g_95344))) || ({ Value t236180 = lengthOf(({ const Value t236179 = element(get(self, NM(552), SITE(151045)), g_95344); truthy(t236179) ? t236179 : Value(array()); }), SITE(151046)); less(t236180, element(need3_95343, g_95344), 3); }))) {
continue;
}
Value S37_95345 = get(self, NM(3577), SITE(151047)); double top2_95346 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(151048))))); Value L3_95347 = ({ const Value t236181 = element(get(self, NM(1505), SITE(151049)), g_95344); ({ const Value t236182[] = {Value(function(w16385, "", 1, {Value(top2_95346), g_95344, S37_95345, self}, 2))}; invoke(t236181, NM(52), SITE(151050), t236182, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95347, SITE(151051)))) {
continue;
}
Value c2_95348 = element(L3_95347, double(i32(({ Value t236184 = ({ const Value t236183 = self; invoke(t236183, NM(1269), SITE(151052), nullptr, uint32_t(0)); }); (num(t236184) * num(lengthOf(L3_95347, SITE(151053)))); })) | i32(0.0)));
(void)({ const Value t236188 = ({ const Value t236186 = get(self, NM(552), SITE(151054)); const Value t236187 = g_95344; Value t236185 = element(t236186, t236187); if (!truthy(t236185)) { t236185 = Value(array()); put(t236186, t236187, t236185); } t236185; }); ({ const Value t236189[] = {get(c2_95348, NM(49), SITE(151055))}; invoke(t236188, NM(2), SITE(151056), t236189, uint32_t(1)); }); });
(void)({ const bool t236190 = true; set(self, NM(3629), Value(t236190), SITE(151057)); t236190; });
(void)({ const Value t236193 = ({ const Value t236191 = self; ({ const Value t236192[] = {get(c2_95348, NM(49), SITE(151058))}; invoke(t236191, NM(1208), SITE(151059), t236192, uint32_t(1)); }); }); ({ const Value t236194[] = {Value(function(w16386, "", 0, {self}, 2))}; invoke(t236193, NM(1219), SITE(151060), t236194, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 143626
Value w16407(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_95423 = c.fn->held_()[0];  Value b_95426 = c[0]; 
(void)({ const Value t236528 = b_95426; set(L3_95423, NM(96), t236528, SITE(151407)); t236528; });
(void)({ const bool t236529 = false; set(L3_95423, NM(923), Value(t236529), SITE(151408)); t236529; });
if (!truthy(b_95426)) {
(void)({ const Value t236530 = add(get(self, NM(122), SITE(151409)), Value(60.0)); set(L3_95423, NM(1558), t236530, SITE(151410)); t236530; });
}
return undefined;
}
// function 143836
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value e_95611 = c[0]; 
return Value(({ double t237821 = ({ double t237818 = ({ Value t237816 = ({ Value t237815 = ({ const Value t237812[] = {e_95611, TX(117), TX(6579), TX(156)}; call(G.at12_4388, undefined, t237812, uint32_t(4)); }); add(t237815, ({ const Value t237813 = e_95611; ({ const Value t237814[] = {TX(6474), Value(3000.0)}; invoke(t237813, NM(2192), SITE(152012), t237814, uint32_t(2)); }); })); }); (num(t237816) * (equal(get(e_95611, NM(1900), SITE(152013)), Value(6.0)) ? 1.0 : 0.0)); }); (t237818 * num(({ const Value t237817[] = {e_95611, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4389, undefined, t237817, uint32_t(4)); }))); }); (t237821 * (1.0 - num(({ const Value t237819 = e_95611; ({ const Value t237820[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t237819, NM(395), SITE(152014), t237820, uint32_t(3)); }); })))); }));
}
// function 143970
Value w16656(const Call& c) { (void)c;     Value e_95694 = c[0]; 
return Value((({ double t238157 = ({ double t238156 = ({ Value t238153 = ({ const Value t238151 = e_95694; ({ const Value t238152[] = {TX(1854), TX(1799), TX(14000)}; invoke(t238151, NM(53), SITE(152174), t238152, uint32_t(3)); }); }); (num(t238153) * num(get(e_95694, NM(326), SITE(152175)))); }); (t238156 * num(add(Value(0.5), ({ const Value t238154 = e_95694; ({ const Value t238155[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t238154, NM(395), SITE(152176), t238155, uint32_t(3)); }); })))); }); (t238157 * double(less(get(e_95694, NM(182), SITE(152177)), Value(1500.0), 0))); }) * 1.4));
}
// function 143994
Value w16679(const Call& c) { (void)c;     Value e_95717 = c[0]; 
return Value((({ double t238339 = ({ Value t238336 = ({ const Value t238332 = e_95717; ({ const Value t238333[] = {TX(1761)}; invoke(t238332, NM(53), SITE(152278), t238333, uint32_t(1)); }); }); (num(t238336) * num(({ const Value t238334 = e_95717; ({ const Value t238335[] = {Value((-2.0)), Value(4.0)}; invoke(t238334, NM(377), SITE(152279), t238335, uint32_t(2)); }); }))); }); (t238339 * num(add(Value(0.35), ({ const Value t238337 = e_95717; ({ const Value t238338[] = {Value(60.0), Value(215.0)}; invoke(t238337, NM(395), SITE(152280), t238338, uint32_t(2)); }); })))); }) * 1.7));
}
// function 144085
Value w16780(const Call& c) { (void)c;     Value e_95818 = c[0]; 
return Value((equal(get(e_95818, NM(419), SITE(152666)), TX(181)) ? 1.0 : (equal(get(e_95818, NM(419), SITE(152665)), TX(156)) ? 0.5 : 0.0)));
}
// function 144390
Value w16822(const Call& c) { (void)c;     Value p_95958 = c[0]; Value q2_95959 = c[1]; 
return Value(({ Value t239667 = element(q2_95959, 0.0); (num(t239667) - num(element(p_95958, 0.0))); }));
}
// do 144472
Value w16834(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(216), SITE(153362)))) {
return undefined;
}
(void)({ const Value t239778 = self; ({ const Value t239779[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t239778, NM(954), SITE(153363), t239779, uint32_t(3)); }); });
(void)({ const Value t239780 = self; ({ const Value t239781[] = {Value(1.5), Value(0.4)}; invoke(t239780, NM(1604), SITE(153364), t239781, uint32_t(2)); }); });
return undefined;
}
// function 144846
Value w16876(const Call& c) { (void)c;     Value r_96171 = c[0]; 
return ({ const Value t240353 = r_96171; invoke(t240353, NM(1216), SITE(153919), nullptr, uint32_t(0)); });
}
// function 145327
Value w16929(const Call& c) { (void)c;      
return null;
}
// function 145950
Value w16987(const Call& c) { (void)c;   const Value style_96651 = c.fn->held_()[0]; const Value m3_96647 = c.fn->held_()[1];  Value k_96654 = c[0]; 
return made(SHAPE(2347), {k_96654, style_96651, get(element(m3_96647, k_96654), NM(1505), SITE(155560))});
}
// function 146417
Value w17087(const Call& c) { (void)c;     Value c2_96939 = c[0]; 
return (equal(Value(kindOf(c2_96939)), TX(1754)) ? c2_96939 : get(c2_96939, NM(49), SITE(156227)));
}
// step 146615
Value w17123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97026 = c[0]; Value dt_97027 = c[1]; 
Value v_97028 = (equal(get(get(self, NM(1988), SITE(156411)), NM(56), SITE(156412)), TX(8795)) ? Value(0.0) : ({ const Value t243124 = get(t_97026, NM(1402), SITE(156410)); !t243124.none() ? t243124 : Value(0.0); })); double spin_97029 = (equal(get(get(self, NM(1988), SITE(156414)), NM(56), SITE(156415)), TX(8795)) ? 0.0 : Jmax(0.0, ((num(({ const Value t243125 = get(t_97026, NM(2550), SITE(156413)); truthy(t243125) ? t243125 : Value(0.0); })) / 3.6) - std::fabs(num(v_97028)))));
(void)({ const Value t243126 = self; const Value t243128 = get(t243126, NM(123), SITE(156416)); const Value t243129 = add(t243128, dt_97027); set(t243126, NM(123), t243129, SITE(156417)); t243129; });
(void)({ const Value t243130 = self; const Value t243132 = get(t243130, NM(80), SITE(156418)); const Value t243133 = add(t243132, Value((num(v_97028) * num(dt_97027)))); set(t243130, NM(80), t243133, SITE(156419)); t243133; });
(void)({ const double t243134 = std::fabs(num(v_97028)); set(self, NM(899), Value(t243134), SITE(156420)); t243134; });
(void)({ const Value t243135 = self; const Value t243137 = get(t243135, NM(490), SITE(156421)); const Value t243138 = add(t243137, Value(({ double t243141 = ({ Value t243140 = ({ const Value t243139[] = {Value((num(get(self, NM(899), SITE(156422))) / 30.0))}; call(G.clamp22_4463, undefined, t243139, uint32_t(1)); }); (num(t243140) - num(get(self, NM(490), SITE(156423)))); }); (t243141 * Jmin(1.0, (num(dt_97027) * 0.9))); }))); set(t243135, NM(490), t243138, SITE(156424)); t243138; });
(void)({ const Value t243142 = self; const Value t243144 = get(t243142, NM(2155), SITE(156425)); const Value t243145 = add(t243144, Value((({ double t243146 = (2.0 + (34.0 * num(get(self, NM(490), SITE(156426))))); (t243146 * (less(get(self, NM(490), SITE(156427)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_97027)))); set(t243142, NM(2155), t243145, SITE(156428)); t243145; });
{
Value b_97036 = ({ const Value t243147[] = {Value((num(get(self, NM(490), SITE(156429))) * 1.5))}; call(G.clamp22_4463, undefined, t243147, uint32_t(1)); });
(void)({ const Value t243150 = ({ Value t243149 = ({ const Value t243148 = get(self, NM(928), SITE(156430)); truthy(t243148) ? t243148 : Value(0.0); }); add(t243149, Value(((9.0 * num(b_97036)) * num(dt_97027)))); }); set(self, NM(928), t243150, SITE(156431)); t243150; });
(void)({ const Value t243153 = ({ Value t243152 = ({ const Value t243151 = get(self, NM(3761), SITE(156432)); truthy(t243151) ? t243151 : Value(0.0); }); add(t243152, Value(((7.0 + (15.0 * num(b_97036))) * num(dt_97027)))); }); set(self, NM(3761), t243153, SITE(156433)); t243153; });
}
Value push_97030 = ({ const Value t243154[] = {Value((Jmax(0.0, num(({ const Value t243155 = get(t_97026, NM(2), SITE(156434)); truthy(t243155) ? t243155 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4463, undefined, t243154, uint32_t(1)); });
(void)({ const Value t243156 = self; const Value t243158 = get(t243156, NM(570), SITE(156435)); const Value t243159 = add(t243158, Value(({ double t243160 = (num(push_97030) - num(get(self, NM(570), SITE(156436)))); (t243160 * Jmin(1.0, (num(dt_97027) * 6.0))); }))); set(t243156, NM(570), t243159, SITE(156437)); t243159; });
(void)({ const Value t243161 = self; const Value t243163 = get(t243161, NM(314), SITE(156438)); const Value t243164 = add(t243163, Value(({ double t243169 = ({ Value t243168 = ({ const Value t243165[] = {Value((({ Value t243167 = ({ const Value t243166 = get(t_97026, NM(1841), SITE(156439)); truthy(t243166) ? t243166 : Value(0.0); }); (num(t243167) * (less(get(self, NM(899), SITE(156440)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4463, undefined, t243165, uint32_t(1)); }); (num(t243168) - num(get(self, NM(314), SITE(156441)))); }); (t243169 * Jmin(1.0, (num(dt_97027) / (less(get(t_97026, NM(1841), SITE(156442)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t243161, NM(314), t243164, SITE(156443)); t243164; });
Value want_97031 = (equal(get(get(self, NM(1988), SITE(156445)), NM(56), SITE(156446)), TX(8795)) ? Value(0.0) : ({ const Value t243170[] = {Value((num(({ const Value t243171 = get(t_97026, NM(2), SITE(156444)); truthy(t243171) ? t243171 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4463, undefined, t243170, uint32_t(3)); })); double n3_97032 = Jmax(1.0, std::ceil((num(dt_97027) / 0.004))); double e_97033 = (num(dt_97027) / n3_97032);
{ double i_97037 = 0.0;
for (; (i_97037 < n3_97032); (i_97037 = (i_97037 + 1.0))) {
{
(void)({ const Value t243173 = self; const Value t243175 = get(t243173, NM(2751), SITE(156447)); const Value t243176 = add(t243175, Value((({ double t243177 = ((num(want_97031) - num(get(self, NM(53), SITE(156448)))) * 380.0); (t243177 - (num(get(self, NM(2751), SITE(156449))) * 11.0)); }) * e_97033))); set(t243173, NM(2751), t243176, SITE(156450)); t243176; });
(void)({ const Value t243178 = self; const Value t243180 = get(t243178, NM(53), SITE(156451)); const Value t243181 = add(t243180, Value((num(get(self, NM(2751), SITE(156452))) * e_97033))); set(t243178, NM(53), t243181, SITE(156453)); t243181; });
}
} }
(void)({ const Value t243182 = v_97028; set(get(self, NM(1988), SITE(156454)), NM(3445), t243182, SITE(156455)); t243182; });
(void)({ Value t243184 = get(self, NM(1988), SITE(156457)); ({ const bool t243183 = less(get(self, NM(899), SITE(156456)), Value(0.5), 1); set(t243184, NM(1443), Value(t243183), SITE(156458)); t243183; }); });
(void)({ Value t243186 = get(self, NM(1988), SITE(156460)); ({ const double t243185 = (num(get(self, NM(490), SITE(156459))) * 6.5); set(t243186, NM(3468), Value(t243185), SITE(156461)); t243185; }); });
(void)({ const Value t243187 = get(self, NM(1988), SITE(156462)); ({ const Value t243188[] = {({ Obj* t243189 = object(7); copyInto(t243189, t_97026); t243189->put(NM(1829), Value(0.0)); t243189->put(NM(1402), Value(0.0)); t243189->put(NM(2550), Value((spin_97029 * 3.6))); t243189->put(NM(236), ({ const Value t243190[] = {Value((num(({ const Value t243191 = get(t_97026, NM(2), SITE(156463)); truthy(t243191) ? t243191 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4463, undefined, t243190, uint32_t(3)); })); t243189->put(NM(977), Value(0.0)); t243189->put(NM(1755), Value(0.0)); Value{t243189}; }), dt_97027, ({ Value t243193 = get(({ Value t243192 = G.ART_1313; element(t243192, get(self, NM(110), SITE(156464))); }), NM(532), SITE(156465)); add(t243193, get(self, NM(53), SITE(156466))); })}; invoke(t243187, NM(397), SITE(156467), t243188, uint32_t(3)); }); });
bool full_97034 = (((less(({ const Value t243195 = ({ const Value t243194 = get(t_97026, NM(547), SITE(156468)); !t243194.none() ? t243194 : get(t_97026, NM(2646), SITE(156469)); }); !t243195.none() ? t243195 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(1988), SITE(156470)), NM(56), SITE(156471)), TX(8795)) || (less(get(t_97026, NM(35), SITE(156472)), Value(0.0), 1) && (spin_97029 < 4.0)))) && !less(get(t_97026, NM(2388), SITE(156473)), Value(0.0), 1)) && less(get(t_97026, NM(2321), SITE(156474)), Value(0.0), 1));
if (full_97034) {
{
if (!truthy(get(self, NM(524), SITE(156475)))) {
{
if (less(lengthOf(({ const Value t243196 = get(self, NM(2193), SITE(156476)); ({ const Value t243197[] = {Value(function(w17124, "", 1, {}, 2))}; invoke(t243196, NM(52), SITE(156477), t243197, uint32_t(1)); }); }), SITE(156478)), Value(10.0), 1)) {
(void)({ const Value t243198 = get(self, NM(2193), SITE(156479)); set(self, NM(1271), t243198, SITE(156480)); t243198; });
}
(void)({ const Value t243199 = Value(array()); set(self, NM(2193), t243199, SITE(156481)); t243199; });
}
}
(void)({ const Value t243200 = (truthy(get(self, NM(524), SITE(156483))) ? add(get(self, NM(2302), SITE(156482)), dt_97027) : Value(0.0)); set(self, NM(2302), t243200, SITE(156484)); t243200; });
double n4_97038 = Jround((num(get(t_97026, NM(0), SITE(156485))) / 100.0));
if ((less(get(t_97026, NM(1841), SITE(156486)), Value(0.0), 1) && less(get(self, NM(2302), SITE(156487)), Value(0.3), 1))) {
(void)({ Value t243203 = get(self, NM(2193), SITE(156492)); ({ const Value t243202 = (truthy(element(get(self, NM(2193), SITE(156491)), n4_97038)) ? Value(({ double t243201 = (num(element(get(self, NM(2193), SITE(156488)), n4_97038)) * 0.7); (t243201 + (num(get(t_97026, NM(1841), SITE(156489))) * 0.3)); })) : get(t_97026, NM(1841), SITE(156490))); put(t243203, Value(n4_97038), t243202); t243202; }); });
}
}
}
(void)({ const bool t243204 = full_97034; set(self, NM(524), Value(t243204), SITE(156493)); t243204; });
(void)({ const double t243206 = ((less(get(t_97026, NM(2321), SITE(156495)), Value(0.0), 1) && (full_97034 || ({ Value t243205 = get(t_97026, NM(0), SITE(156496)); less(t243205, Value((num(get(t_97026, NM(1844), SITE(156497))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3680), SITE(156494))) - num(dt_97027)))); set(self, NM(3680), Value(t243206), SITE(156498)); t243206; });
Value m3_97035 = get(self, NM(1658), SITE(156499));
(void)({ const Value t243207 = m3_97035; const Value t243209 = get(t243207, NM(122), SITE(156500)); const double t243210 = (num(t243209) - num(dt_97027)); set(t243207, NM(122), Value(t243210), SITE(156501)); t243210; });
(void)({ const Value t243211 = self; ({ const Value t243212[] = {t_97026, dt_97027}; invoke(t243211, NM(3762), SITE(156502), t243212, uint32_t(2)); }); });
(void)({ const Value t243213 = self; ({ const Value t243214[] = {t_97026, dt_97027}; invoke(t243213, NM(3763), SITE(156503), t243214, uint32_t(2)); }); });
if (((!truthy(get(m3_97035, NM(1558), SITE(156504))) && !truthy(lengthOf(get(m3_97035, NM(554), SITE(156505)), SITE(156506)))) && less(get(m3_97035, NM(122), SITE(156507)), Value(0.0), 2))) {
{
(void)({ const Value t243217 = (truthy(get(self, NM(860), SITE(156509))) ? TX(816) : (less(get(self, NM(899), SITE(156508)), Value(12.0), 1) ? ({ const Value t243215[] = {listed({TX(762), TX(941), TX(93), TX(3906)})}; call(G.any_4472, undefined, t243215, uint32_t(1)); }) : ({ const Value t243216[] = {listed({TX(941), TX(93), TX(762), TX(3906), TX(621), TX(93), TX(988)})}; call(G.any_4472, undefined, t243216, uint32_t(1)); }))); set(m3_97035, NM(113), t243217, SITE(156510)); t243217; });
(void)({ const double t243218 = (truthy(get(self, NM(860), SITE(156511))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_97035, NM(122), Value(t243218), SITE(156512)); t243218; });
(void)({ const bool t243219 = false; set(self, NM(860), Value(t243219), SITE(156513)); t243219; });
}
}
if (truthy(({ const Value t243223 = ({ const Value t243222 = ({ const bool t243220 = !full_97034; !t243220 ? Value(t243220) : lengthOf(get(self, NM(2193), SITE(156514)), SITE(156515)); }); !truthy(t243222) ? t243222 : Value(({ Value t243221 = get(t_97026, NM(0), SITE(156516)); less(t243221, Value((num(get(t_97026, NM(1844), SITE(156517))) * 0.9)), 1); })); }); !truthy(t243223) ? t243223 : Value(!truthy(get(self, NM(2341), SITE(156518)))); }))) {
{
(void)({ const bool t243225 = ({ const bool t243224 = true; set(self, NM(2341), Value(t243224), SITE(156519)); t243224; }); set(self, NM(860), Value(t243225), SITE(156520)); t243225; });
(void)({ const double t243226 = Jmin(num(get(m3_97035, NM(122), SITE(156521))), 0.6); set(m3_97035, NM(122), Value(t243226), SITE(156522)); t243226; });
}
}
if (full_97034) {
(void)({ const bool t243227 = false; set(self, NM(2341), Value(t243227), SITE(156523)); t243227; });
}
return undefined;
}
// line8 147158
Value f17155(Value l_97266, Value n3_97267, Value c2_97268, double lw_97269, Value x_97234, Value P14_97249) { 
(void)({ const Value t243910 = c2_97268; set(x_97234, NM(158), t243910, SITE(157094)); t243910; });
(void)({ const double t243911 = lw_97269; set(x_97234, NM(162), Value(t243911), SITE(157095)); t243911; });
(void)({ const Value t243912 = TX(82); set(x_97234, NM(156), t243912, SITE(157096)); t243912; });
(void)({ const Value t243913 = x_97234; invoke(t243913, NM(159), SITE(157097), nullptr, uint32_t(0)); });
bool on13_97270 = false;
for (Walk t243914(l_97266); t243914.next();) { const Value t243915 = listOf(t243914.now()); Value r_97271 = element(t243915, 0.0); Value q2_97272 = element(t243915, 1.0);
{
Value p_97273 = ({ const Value t243916[] = {r_97271, (truthy(n3_97267) ? Value(f17154(q2_97272, r_97271)) : q2_97272), n3_97267}; call(P14_97249, undefined, t243916, uint32_t(3)); });
if (on13_97270) { (void)({ const Value t243917 = x_97234; ({ Arr* t243918 = array(1); spread(t243918, p_97273); const Value t243918r = invoke(t243917, NM(165), SITE(157098), t243918->a, uint32_t(t243918->n)); keep(t243918); t243918r; }); });
 } else { (void)({ const Value t243919 = x_97234; ({ Arr* t243920 = array(1); spread(t243920, p_97273); const Value t243920r = invoke(t243919, NM(166), SITE(157099), t243920->a, uint32_t(t243920->n)); keep(t243920); t243920r; }); });
 }
(void)(on13_97270 = true);
}
}
(void)({ const Value t243921 = x_97234; invoke(t243921, NM(163), SITE(157100), nullptr, uint32_t(0)); });
return undefined;
}
// desk 147545
Value w17177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97420 = c[0]; Value t_97421 = c[1]; 
const Value t244355 = get(self, NM(167), SITE(157433)); needObject(t244355); Value k_97422 = get(t244355, NM(135), SITE(157434)); Value X_97423 = get(t244355, NM(83), SITE(157435)); Value g_97424 = get(get(self, NM(167), SITE(157436)), NM(8), SITE(157437)); Value A3_97425 = ({ Value t244356 = G.ART_1313; element(t244356, get(self, NM(110), SITE(157438))); }); bool plane2_97426 = equal(get(get(self, NM(1988), SITE(157439)), NM(56), SITE(157440)), TX(8795)); Value l_97427 = ({ Value t244358 = ({ const Value t244357[] = {get(A3_97425, NM(532), SITE(157441))}; call(X_97423, undefined, t244357, uint32_t(1)); }); add(t244358, Value(((plane2_97426 ? 0.7 : 1.62) * num(k_97422)))); }); double B12_97428 = (num(g_97424) - (0.07 * num(k_97422)));
(void)({ Value t244359 = add(l_97427, Value((0.3 * num(k_97422)))); double t244360 = (0.48 * num(k_97422)); double t244361 = Jmax(2.0, (0.07 * num(k_97422))); f1760(x_97420, t244359, Value(B12_97428), Value(t244360), Value(t244361), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t244362 = add(l_97427, Value((0.06 * num(k_97422)))); double t244363 = (B12_97428 - (0.84 * num(k_97422))); double t244364 = (0.5 * num(k_97422)); f17178(t244362, t244363, t244364, (0.84 * num(k_97422)), TX(22), MISSING, x_97420); });
(void)({ Value t244365 = add(l_97427, Value((0.11 * num(k_97422)))); double t244366 = (B12_97428 - (0.66 * num(k_97422))); double t244367 = (0.4 * num(k_97422)); f17178(t244365, t244366, t244367, (0.52 * num(k_97422)), TX(14190), 0.5, x_97420); });
(void)({ double t244368 = (B12_97428 - (0.9 * num(k_97422))); double t244369 = (0.64 * num(k_97422)); f17178(l_97427, t244368, t244369, (0.07 * num(k_97422)), TX(2629), MISSING, x_97420); });
(void)({ Value t244370 = add(l_97427, Value((0.27 * num(k_97422)))); double t244371 = (B12_97428 - (1.02 * num(k_97422))); double t244372 = (0.05 * num(k_97422)); double t244373 = (0.12 * num(k_97422)); f17178(t244370, t244371, t244372, t244373, G.DARK11_4470, 0.0, x_97420); });
(void)({ Value t244374 = add(l_97427, Value((0.06 * num(k_97422)))); double t244375 = (B12_97428 - (1.4 * num(k_97422))); double t244376 = (0.5 * num(k_97422)); f17178(t244374, t244375, t244376, (0.38 * num(k_97422)), TX(14191), 1.1, x_97420); });
(void)({ const Value t244377 = x_97420; invoke(t244377, NM(31), SITE(157442), nullptr, uint32_t(0)); });
(void)({ const Value t244378 = x_97420; invoke(t244378, NM(159), SITE(157443), nullptr, uint32_t(0)); });
(void)({ const Value t244379 = x_97420; ({ const Value t244380[] = {add(l_97427, Value((0.09 * num(k_97422)))), Value((B12_97428 - (1.37 * num(k_97422)))), Value((0.44 * num(k_97422))), Value((0.32 * num(k_97422)))}; invoke(t244379, NM(214), SITE(157444), t244380, uint32_t(4)); }); });
(void)({ const Value t244381 = x_97420; invoke(t244381, NM(290), SITE(157445), nullptr, uint32_t(0)); });
Value n3_97430 = ({ const Value t244382[] = {Value(({ Value t244385 = ({ const Value t244383 = get(t_97421, NM(0), SITE(157446)); truthy(t244383) ? t244383 : Value(0.0); }); (num(t244385) / num(({ const Value t244384 = get(t_97421, NM(1844), SITE(157447)); truthy(t244384) ? t244384 : Value(6000.0); }))); }))}; call(G.clamp22_4463, undefined, t244382, uint32_t(1)); });
(void)({ const Value t244386 = get(G.C_30, NM(1508), SITE(157448)); set(x_97420, NM(158), t244386, SITE(157449)); t244386; });
(void)({ const double t244387 = Jmax(1.0, (0.025 * num(k_97422))); set(x_97420, NM(162), Value(t244387), SITE(157450)); t244387; });
(void)({ const Value t244388 = x_97420; invoke(t244388, NM(159), SITE(157451), nullptr, uint32_t(0)); });
(void)({ const Value t244389 = x_97420; ({ const Value t244390[] = {add(l_97427, Value((0.1 * num(k_97422)))), Value((B12_97428 - (1.09 * num(k_97422))))}; invoke(t244389, NM(166), SITE(157452), t244390, uint32_t(2)); }); });
(void)({ const Value t244391 = x_97420; ({ const Value t244392[] = {add(l_97427, Value(((0.1 + (0.24 * num(n3_97430))) * num(k_97422)))), Value((B12_97428 - ((1.12 + (0.1 * num(n3_97430))) * num(k_97422)))), add(l_97427, Value(((0.1 + (0.42 * num(n3_97430))) * num(k_97422)))), Value((B12_97428 - ((1.09 + (0.24 * num(n3_97430))) * num(k_97422))))}; invoke(t244391, NM(212), SITE(157453), t244392, uint32_t(4)); }); });
(void)({ const Value t244393 = x_97420; invoke(t244393, NM(163), SITE(157454), nullptr, uint32_t(0)); });
(void)({ const Value t244394 = x_97420; invoke(t244394, NM(38), SITE(157455), nullptr, uint32_t(0)); });
(void)({ const Value t244395 = TX(3928); set(x_97420, NM(25), t244395, SITE(157456)); t244395; });
(void)({ const Value t244396 = x_97420; ({ const Value t244397[] = {add(l_97427, Value((0.5 * num(k_97422)))), Value((B12_97428 - (0.955 * num(k_97422)))), Value((0.1 * num(k_97422))), Value((0.055 * num(k_97422)))}; invoke(t244396, NM(44), SITE(157457), t244397, uint32_t(4)); }); });
(void)({ const Value t244398 = TX(14192); set(x_97420, NM(25), t244398, SITE(157458)); t244398; });
(void)({ const Value t244399 = x_97420; invoke(t244399, NM(159), SITE(157459), nullptr, uint32_t(0)); });
(void)({ const Value t244400 = x_97420; ({ const Value t244401[] = {add(l_97427, Value((0.55 * num(k_97422)))), Value((B12_97428 - (0.955 * num(k_97422)))), Value((0.042 * num(k_97422))), Value(M_PI), Value(G.TAU65_4464)}; invoke(t244400, NM(175), SITE(157460), t244401, uint32_t(5)); }); });
(void)({ const Value t244402 = x_97420; invoke(t244402, NM(161), SITE(157461), nullptr, uint32_t(0)); });
(void)({ const Value t244403 = (less(get(t_97421, NM(2321), SITE(157462)), Value(0.0), 1) ? TX(7128) : TX(14193)); set(x_97420, NM(25), t244403, SITE(157463)); t244403; });
(void)({ const Value t244404 = x_97420; invoke(t244404, NM(159), SITE(157464), nullptr, uint32_t(0)); });
(void)({ const Value t244405 = x_97420; ({ const Value t244406[] = {add(l_97427, Value((0.17 * num(k_97422)))), Value((B12_97428 - (0.75 * num(k_97422)))), Value(Jmax(1.0, (0.025 * num(k_97422)))), Value(0.0), Value(G.TAU65_4464)}; invoke(t244405, NM(175), SITE(157465), t244406, uint32_t(5)); }); });
(void)({ const Value t244407 = x_97420; invoke(t244407, NM(161), SITE(157466), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1658), SITE(157467)), NM(2470), SITE(157468)))) {
(void)({ const Value t244408 = self; ({ const Value t244409[] = {x_97420}; invoke(t244408, NM(1978), SITE(157469), t244409, uint32_t(1)); }); });
}
return undefined;
}
// function 147931
Value w17223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97573 = c[0]; 
return ({ const Value t244945 = self; ({ const Value t244946[] = {v_97573}; invoke(t244945, NM(60), SITE(157958), t244946, uint32_t(1)); }); });
}
// Y 148384
Value f17282(Value o_98016, Value at14_98005, Value y02_97995, Value y12_97996) { Globals& G = *now_; 
return (less(o_98016, Value((-3.7)), 0) ? ({ const Value t245917[] = {({ Value t245919 = element(at14_98005, 0.0); add(t245919, Value((({ Value t245918 = add(o_98016, Value(3.7)); (num(t245918) * (num(element(at14_98005, 0.0)) - num(y02_97995))); }) / 3.25))); }), y02_97995, y12_97996}; call(G.clamp4_220, undefined, t245917, uint32_t(3)); }) : ({ const Value t245920[] = {({ Value t245922 = element(at14_98005, 1.0); add(t245922, Value(((num(o_98016) * ({ Value t245921 = element(at14_98005, 1.0); (num(t245921) - num(element(at14_98005, 0.0))); })) / 3.7))); }), y02_97995, y12_97996}; call(G.clamp4_220, undefined, t245920, uint32_t(3)); }));
}
// poly2 148494
Value f17299(Value l_98101, Value q2_98102, Value ink_98072, Value c2_98059, Value L3_98063, Value K_98058, Value finish2_98056, double m3_98076, double foot8_98075, Value box10_98060, Value s2_98062, Value k_98057) { 
(void)({ const Value t246037 = f17293(q2_98102, L3_98063, K_98058); set(c2_98059, NM(25), t246037, SITE(158887)); t246037; });
(void)({ const Value t246038 = c2_98059; invoke(t246038, NM(159), SITE(158888), nullptr, uint32_t(0)); });
(void)({ const Value t246039 = l_98101; ({ const Value t246040[] = {Value(function(w17300, "", 2, {c2_98059, finish2_98056, Value(m3_98076), Value(foot8_98075), box10_98060, K_98058, s2_98062, k_98057}, 2))}; invoke(t246039, NM(21), SITE(158889), t246040, uint32_t(1)); }); });
(void)({ const Value t246041 = c2_98059; invoke(t246041, NM(161), SITE(158890), nullptr, uint32_t(0)); });
return undefined;
}
// drink 149590
Value w17400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98487 = c[0]; Value dt_98488 = c[1]; Value i_98489 = c[2]; 
double v_98490 = ({ const double t247319 = std::fabs(num(({ const Value t247318 = get(t_98487, NM(1402), SITE(160280)); !t247318.none() ? t247318 : Value((num(get(t_98487, NM(1829), SITE(160281))) / 3.6)); }))); truthy(t247319) ? t247319 : 0.0; }); Value l_98491 = get(t_98487, NM(3800), SITE(160282));
if (!truthy(({ const Value t247320 = global(NM(1043), SITE(160283)); ({ const Value t247321[] = {l_98491}; invoke(t247320, NM(1222), SITE(160284), t247321, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_98492 = get(self, NM(3801), SITE(160285));
if ((!truthy(q2_98492) || !equal(get(q2_98492, NM(110), SITE(160286)), i_98489))) {
(void)(q2_98492 = ({ const Value t247322 = made(SHAPE(2417), {i_98489, l_98491, Value(v_98490), l_98491, Value(v_98490), Value(0.0), Value(false), TX(2)}); set(self, NM(3801), t247322, SITE(160287)); t247322; }));
}
double k_98493 = (1.0 - std::exp(((-num(dt_98488)) / 3.2)));
(void)({ const Value t247323 = q2_98492; const Value t247325 = get(t247323, NM(183), SITE(160288)); const Value t247326 = add(t247325, Value(((num(l_98491) - num(get(q2_98492, NM(183), SITE(160289)))) * k_98493))); set(t247323, NM(183), t247326, SITE(160290)); t247326; });
(void)({ const Value t247327 = q2_98492; const Value t247329 = get(t247327, NM(167), SITE(160291)); const Value t247330 = add(t247329, Value(((v_98490 - num(get(q2_98492, NM(167), SITE(160292)))) * k_98493))); set(t247327, NM(167), t247330, SITE(160293)); t247330; });
(void)({ const Value t247331 = q2_98492; const Value t247333 = get(t247331, NM(235), SITE(160294)); const Value t247334 = add(t247333, Value((({ Value t247335 = get(q2_98492, NM(183), SITE(160295)); (num(t247335) - num(get(q2_98492, NM(235), SITE(160296)))); }) * k_98493))); set(t247331, NM(235), t247334, SITE(160297)); t247334; });
(void)({ const Value t247336 = q2_98492; const Value t247338 = get(t247336, NM(4), SITE(160298)); const Value t247339 = add(t247338, Value((({ Value t247340 = get(q2_98492, NM(167), SITE(160299)); (num(t247340) - num(get(q2_98492, NM(4), SITE(160300)))); }) * k_98493))); set(t247336, NM(4), t247339, SITE(160301)); t247339; });
bool way3_98494 = (truthy(get(q2_98492, NM(80), SITE(160302))) ? ((v_98490 * 3.6) > 6.0) : ((v_98490 * 3.6) > 12.0));
if (!equal(Value(way3_98494), get(q2_98492, NM(80), SITE(160303)))) {
{
(void)({ const bool t247341 = way3_98494; set(q2_98492, NM(80), Value(t247341), SITE(160304)); t247341; });
(void)({ const double t247342 = 0.0; set(q2_98492, NM(494), Value(t247342), SITE(160305)); t247342; });
}
}
if ((({ const Value t247343 = q2_98492; const Value t247345 = get(t247343, NM(494), SITE(160306)); const double t247346 = (num(t247345) - num(dt_98488)); set(t247343, NM(494), Value(t247346), SITE(160307)); t247346; }) > 0.0)) {
return undefined;
}
(void)({ const double t247347 = 1.0; set(q2_98492, NM(494), Value(t247347), SITE(160308)); t247347; });
(void)({ Value t247354 = q2_98492; ({ const Value t247353 = (way3_98494 ? ({ const Value t247348 = G.U_21; ({ const Value t247349[] = {Value(Jmin(999.0, (less(get(q2_98492, NM(235), SITE(160311)), Value(0.02), 0) ? 0.0 : (({ Value t247350 = get(q2_98492, NM(235), SITE(160309)); (num(t247350) / Jmax(1.5, (num(get(q2_98492, NM(4), SITE(160310))) * 3.6))); }) * 100.0))))}; invoke(t247348, NM(441), SITE(160312), t247349, uint32_t(1)); }); }) : (less(get(t_98487, NM(2321), SITE(160315)), Value(0.0), 1) ? glue({({ const Value t247351 = G.U_21; ({ const Value t247352[] = {TX(4988), get(q2_98492, NM(235), SITE(160313)), Value(1.0)}; invoke(t247351, NM(77), SITE(160314), t247352, uint32_t(3)); }); }), TX(14225)}) : TX(2))); set(t247354, NM(37), t247353, SITE(160316)); t247353; }); });
return undefined;
}
// wide_ 150074
Value f17446(Value q3_98767, Value x_98630) { 
return ({ double t248373 = (truthy(element(q3_98767, 4.0)) ? 15.0 : 0.0); add(Value(t248373), get(({ const Value t248371 = x_98630; ({ const Value t248372[] = {element(q3_98767, 1.0)}; invoke(t248371, NM(26), SITE(161631), t248372, uint32_t(1)); }); }), NM(27), SITE(161632))); });
}
// function 150129
Value w17457(const Call& c) { (void)c;   const double air_98798 = num(c.fn->held_()[0]); const Value x_98630 = c.fn->held_()[1];  Value s2_98804 = c[0]; Value q2_98805 = c[1]; 
return add(add(s2_98804, f17455(q2_98805, x_98630)), Value(air_98798));
}
// tease 151525
Value w17565(const Call& c) { (void)c;      
return TX(14440);
}
// lines 151649
Value w17605(const Call& c) { (void)c;     Value x_99092 = c[0]; 
return ({ Arr* t249190 = array(9); t249190->push(listed({TX(2), glue({TX(14580), (truthy(get(get(x_99092, NM(181), SITE(162320)), NM(1194), SITE(162321))) ? TX(14581) : TX(14582))})})); spread(t249190, (truthy(get(get(x_99092, NM(181), SITE(162322)), NM(1194), SITE(162323))) ? listed({listed({TX(1392), TX(1358)}), listed({TX(2), TX(14583)}), listed({TX(2453), TX(14584), TX(180)}), listed({TX(2), TX(14585)}), listed({TX(2453), TX(14586), TX(180)}), listed({TX(2), TX(14587)}), listed({TX(1392), TX(192)})}) : Value(array()))); t249190->push(listed({TX(2973), TX(14588), TX(14589)})); t249190->push(listed({TX(2973), (truthy(({ const Value t249191 = get(get(get(x_99092, NM(77), SITE(162324)), NM(1925), SITE(162325)), NM(1928), SITE(162326)); truthy(t249191) ? t249191 : get(get(get(x_99092, NM(77), SITE(162327)), NM(1925), SITE(162328)), NM(1931), SITE(162329)); })) ? TX(14590) : TX(14591)), TX(14592)})); t249190->push(listed({TX(2776), TX(14593), TX(14592)})); t249190->push(listed({TX(2), TX(14594), TX(14595)})); t249190->push(listed({TX(2776), TX(14596), TX(14592)})); t249190->push(listed({TX(1392), TX(14597)})); t249190->push(listed({TX(2), TX(14598)})); Value{t249190}; });
}
// lines 152163
Value w17751(const Call& c) { Globals& G = *now_; (void)c;     Value x_99238 = c[0]; 
Value e_99239 = get(get(get(x_99238, NM(77), SITE(162516)), NM(1983), SITE(162517)), NM(75), SITE(162518));
return ({ Arr* t249312 = array(10); t249312->push(listed({TX(1392), TX(15179)})); t249312->push(listed({TX(2), TX(15180)})); t249312->push(listed({TX(2451), TX(15181), TX(14384)})); t249312->push(listed({TX(2), TX(15182)})); t249312->push(listed({TX(1392), TX(15183)})); spread(t249312, (equal(e_99239, TX(2963)) ? listed({listed({TX(2), TX(15184)}), listed({TX(2), TX(15185)}), listed({TX(2452), TX(15186), TX(15187)})}) : (equal(e_99239, TX(2397)) ? listed({listed({TX(2), TX(15188)}), listed({TX(2452), TX(15189), TX(14352)})}) : (equal(e_99239, TX(2964)) ? listed({listed({TX(2), TX(15190)}), listed({TX(2), TX(15191)}), listed({TX(2452), TX(15192), TX(15193)})}) : listed({listed({TX(2), TX(15194)}), listed({TX(2), TX(15195)}), listed({TX(2452), TX(15196), TX(6407)}), listed({TX(14359), TX(15197), TX(13736)})}))))); spread(t249312, (equal(get(get(x_99238, NM(181), SITE(162519)), NM(1981), SITE(162520)), TX(2959)) ? listed({listed({TX(2), TX(15198)})}) : (truthy(({ const Value t249313[] = {x_99238}; call(G.told2_4574, undefined, t249313, uint32_t(1)); })) ? listed({listed({TX(2960), TX(15199), TX(15200)})}) : Value(array())))); spread(t249312, (equal(get(get(x_99238, NM(217), SITE(162523)), NM(85), SITE(162524)), TX(38)) ? listed({listed({TX(14382), TX(15201), TX(15202)})}) : (equal(get(get(x_99238, NM(217), SITE(162521)), NM(85), SITE(162522)), TX(8483)) ? listed({listed({TX(14382), TX(15203), TX(15202)})}) : Value(array())))); t249312->push(listed({TX(1392), TX(15204)})); t249312->push(listed({TX(2452), TX(15205), TX(1355)})); Value{t249312}; });
}
// function 152341
Value w17822(const Call& c) { (void)c;     Value x_99301 = c[0]; 
return ({ const Value t249365 = ({ Value t249363; t249363 = ({ const Value t249364 = get(x_99301, NM(181), SITE(162649)); if (t249364.none()) goto L249362; get(t249364, NM(74), SITE(162650)); }); L249362: t249363; }); truthy(t249365) ? t249365 : Value(less(get(x_99301, NM(115), SITE(162651)), Value(19.0), 1)); });
}
// trapOf 152924
Value w17896(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99447 = c[0]; Value et_99448 = c[1]; Value t249573 = c[2]; if (t249573.undef()) t249573 = Value(2.0); Value dist_99449 = t249573; 
return Value((({ Value t249576 = element(get(({ Value t249574 = G.T3_4615; element(t249574, get(car3_99447, NM(110), SITE(162778))); }), NM(1861), SITE(162779)), dist_99449); (num(t249576) * num(element(get(({ Value t249575 = G.T3_4615; element(t249575, get(car3_99447, NM(110), SITE(162780))); }), NM(1860), SITE(162781)), dist_99449))); }) / num(et_99448)));
}
// flat8 152931
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99456 = c[0]; Value e_99457 = c[1]; Value t249596 = c[2]; if (t249596.undef()) t249596 = Value(2.0); Value dist_99458 = t249596; 
return ({ const bool t249601 = (equal(dist_99458, Value(2.0)) && !truthy(({ Value t249598; t249598 = ({ const Value t249599 = get(s2_99456, NM(1983), SITE(162791)); if (t249599.none()) goto L249597; get(t249599, NM(48), SITE(162792)); }); L249597: t249598; }))); !t249601 ? Value(t249601) : ({ const Value t249600[] = {e_99457}; call(G.atHome_4703, undefined, t249600, uint32_t(1)); }); });
}
// function 153328
Value w17971(const Call& c) { (void)c;     Value q2_99586 = c[0]; 
return Value(equal(get(q2_99586, NM(135), SITE(162964)), TX(1226)));
}
// landSeed 154488
Value w18202(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100010 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t251285[] = {({ const Value t251286 = get(s2_100010, NM(106), SITE(164076)); truthy(t251286) ? t251286 : Value(1.0); }), Value(881.0)}; call(G.hash_224, undefined, t251285, uint32_t(2)); })) * 999999.0))));
}
// fieldOf 154735
Value w18224(const Call& c) { (void)c;     Value e_100059 = c[0]; Value id_100060 = c[1]; 
return ({ Value t251385; t251385 = ({ const Value t251386 = get(e_100059, NM(2106), SITE(164150)); if (t251386.none()) goto L251384; element(t251386, id_100060); }); L251384: t251385; });
}
// function 155705
Value w18347(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100278 = c.fn->held_()[0]; const Value c2_100281 = c.fn->held_()[1]; const Value off3_100313 = c.fn->held_()[2];  Value h4_100317 = c[0]; 
Value have2_100318 = ({ const Value t252558 = ({ const Value t252557 = get(s2_100278, NM(3115), SITE(165346)); truthy(t252557) ? t252557 : Value(array()); }); ({ const Value t252559[] = {get(h4_100317, NM(115), SITE(165347))}; invoke(t252558, NM(277), SITE(165348), t252559, uint32_t(1)); }); });
return ({ const Value t252560[] = {get(h4_100317, NM(64), SITE(165349)), listed({TX(315), get(c2_100281, NM(49), SITE(165350)), get(h4_100317, NM(115), SITE(165351))}), made(SHAPE(2533), {get(h4_100317, NM(115), SITE(165352)), (truthy(have2_100318) ? Value(0.0) : get(h4_100317, NM(477), SITE(165353))), ({ const Value t252562 = glue({({ const Value t252561 = get(h4_100317, NM(476), SITE(165354)); truthy(t252561) ? t252561 : TX(2); }), (truthy(have2_100318) ? TX(16023) : TX(2))}); invoke(t252562, NM(1056), SITE(165355), nullptr, uint32_t(0)); }), off3_100313})}; call(G.ch_4856, undefined, t252560, uint32_t(3)); });
}
// ctx 155815
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100430 = c[0]; 
return ({ const Value t252916 = G.TALE_4866; ({ const Value t252917[] = {s2_100430}; invoke(t252916, NM(1991), SITE(165735), t252917, uint32_t(1)); }); });
}
// n 155815
Value w18415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100432 = c[0]; 
return ({ const Value t252920 = G.TALE_4866; ({ const Value t252921[] = {s2_100432}; invoke(t252920, NM(115), SITE(165737), t252921, uint32_t(1)); }); });
}
// sum5 155987
bool f18447(Value k_100519, bool yes_100520, double need3_100521, Value n3_100509, double q2_100510) { 
if (yes_100520) {
(void)({ const Value t253242 = add(({ const Value t253241 = element(n3_100509, k_100519); truthy(t253241) ? t253241 : Value(0.0); }), Value(q2_100510)); put(n3_100509, k_100519, t253242); t253242; });
}
return less(element(n3_100509, k_100519), Value(need3_100521), 3);
}
// swing2 157330
Value w18592(const Call& c) { (void)c;     Value t_100891 = c[0]; Value from3_100892 = c[1]; 
return Value((-std::cos(((num(t_100891) - num(from3_100892)) * 9.0))));
}
// function 158098
Value w18696(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101099 = c.fn->held_()[0]; const Value u_101100 = c.fn->held_()[1];  Value q2_101101 = c[0]; Value i_101102 = c[1]; 
return Value(double(i32(num(({ const Value t254724[] = {q2_101101, element(b_101099, i_101102), u_101100}; call(G.mix22_4942, undefined, t254724, uint32_t(3)); }))) | i32(0.0)));
}
// function 158412
Value w18753(const Call& c) { (void)c;     Value q2_101271 = c[0]; 
return listed({q2_101271, TX(4511), Value((-4.0)), Value(0.5), add(q2_101271, Value(0.6))});
}
// function 158489
Value w18764(const Call& c) { (void)c;   const double x_101290 = num(c.fn->held_()[0]);  Value p_101294 = c[0]; 
return ({ const Value t255122 = p_101294; ({ const Value t255123[] = {Value((x_101290 + 0.22)), Value(1.24), Value(function(w18765, "", 1, {}, 2))}; invoke(t255122, NM(431), SITE(167846), t255123, uint32_t(3)); }); });
}
// function 161849
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     const Value t257748 = listOf(c[0]); Value t_102272 = element(t257748, 0.0); Value k_102273 = element(t257748, 1.0); Value dB_102274 = element(t257748, 2.0); Value at14_102275 = element(t257748, 3.0); Value to_102276 = element(t257748, 4.0); 
return listed({Value(Jmax(0.0, (num(t_102272) - G.HALF8_5156))), k_102273, dB_102274, at14_102275, ({ const Value t257749 = to_102276; !truthy(t257749) ? t257749 : Value((num(to_102276) - G.HALF8_5156)); })});
}
// function 162419
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102501 = c[0]; 
const Value t258266 = c2_102501; needObject(t258266); Value P14_102502 = get(t258266, NM(633), SITE(170039)); Value k_102503 = ({ const Value t258267[] = {TX(944), Value((num(get(P14_102502, NM(12), SITE(170040))) - 0.5))}; construct(G.Way2_4924, t258267, uint32_t(2)); }); Value h4_102504 = ({ const Value t258268[] = {TX(2886), get(P14_102502, NM(447), SITE(170041))}; construct(G.Way2_4924, t258268, uint32_t(2)); }); double a2_102505 = (num(get(P14_102502, NM(447), SITE(170042))) - 1.1);
(void)({ const Value t258271 = ({ const Value t258269 = k_102503; ({ const Value t258270[] = {Value(Jmin(a2_102505, num(get(P14_102502, NM(3954), SITE(170043))))), Value(1.25), made(SHAPE(2603), {TX(51), TX(16697), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258269, NM(918), SITE(170044), t258270, uint32_t(3)); }); }); ({ const Value t258272[] = {Value(1.0)}; invoke(t258271, NM(644), SITE(170045), t258272, uint32_t(1)); }); });
Value t0_102506 = get(k_102503, NM(122), SITE(170046));
(void)({ const Value t258277 = ({ const Value t258275 = ({ const Value t258273 = k_102503; ({ const Value t258274[] = {TX(919), Value(5.0), made(SHAPE(107), {TX(51), TX(16697)})}; invoke(t258273, NM(922), SITE(170047), t258274, uint32_t(3)); }); }); ({ const Value t258276[] = {Value((num(get(P14_102502, NM(12), SITE(170048))) - 0.5)), Value(1.3), made(SHAPE(2603), {TX(51), TX(16697), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258275, NM(918), SITE(170049), t258276, uint32_t(3)); }); }); ({ const Value t258278[] = {Value(1.0)}; invoke(t258277, NM(75), SITE(170050), t258278, uint32_t(1)); }); });
(void)({ const Value t258285 = ({ const Value t258283 = ({ const Value t258281 = ({ const Value t258279 = h4_102504; ({ const Value t258280[] = {Value((num(t0_102506) - 0.3))}; invoke(t258279, NM(935), SITE(170051), t258280, uint32_t(1)); }); }); ({ const Value t258282[] = {Value((-1.0))}; invoke(t258281, NM(644), SITE(170052), t258282, uint32_t(1)); }); }); ({ const Value t258284[] = {TX(941), Value(5.2)}; invoke(t258283, NM(922), SITE(170053), t258284, uint32_t(2)); }); }); invoke(t258285, NM(75), SITE(170054), nullptr, uint32_t(0)); });
return made(SHAPE(2606), {get(k_102503, NM(122), SITE(170055)), listed({listed({add(t0_102506, Value(0.1)), TX(944), TX(16698)}), listed({add(t0_102506, Value(3.0)), TX(2886), TX(16699)})}), Value(array()), TX(16700), Value(function(w19275, "at", 1, {h4_102504, k_102503}, 2))});
}
// room 162803
Value w19349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_102693 = box(c[0]); 
Value x_102694 = get(self, NM(1991), SITE(170475));
if (!truthy(get(self, NM(924), SITE(170476)))) {
{
(void)({ const Value t258787 = ({ const Value t258786 = x_102694; invoke(t258786, NM(3641), SITE(170477), nullptr, uint32_t(0)); }); set(self, NM(924), t258787, SITE(170478)); t258787; });
(void)({ Value t258790 = get(get(self, NM(924), SITE(170480)), NM(627), SITE(170481)); ({ const Value t258789 = ({ const Value t258788 = self; invoke(t258788, NM(627), SITE(170479), nullptr, uint32_t(0)); }); set(t258790, NM(495), t258789, SITE(170482)); t258789; }); });
(void)({ const Value t258791 = get(self, NM(924), SITE(170483)); ({ const Value t258792[] = {get(x_102694, NM(3631), SITE(170484))}; invoke(t258791, NM(3633), SITE(170485), t258792, uint32_t(1)); }); });
(void)({ const Value t258793 = get(self, NM(924), SITE(170486)); set(self, NM(588), t258793, SITE(170487)); t258793; });
if (truthy(get(x_102694, NM(3634), SITE(170488)))) {
{
Value m3_102695 = ({ const Value t258795 = ({ const Value t258794 = x_102694; invoke(t258794, NM(3634), SITE(170489), nullptr, uint32_t(0)); }); set(self, NM(588), t258795, SITE(170490)); t258795; });
(void)({ const double t258796 = (-14.0); set(get(m3_102695, NM(3635), SITE(170491)), NM(495), Value(t258796), SITE(170492)); t258796; });
(void)({ const double t258797 = 8.0; set(get(m3_102695, NM(658), SITE(170493)), NM(495), Value(t258797), SITE(170494)); t258797; });
(void)({ const double t258798 = 2.5; set(get(m3_102695, NM(1864), SITE(170495)), NM(495), Value(t258798), SITE(170496)); t258798; });
(void)({ const double t258799 = 0.004; set(get(m3_102695, NM(3636), SITE(170497)), NM(495), Value(t258799), SITE(170498)); t258799; });
(void)({ const double t258800 = 0.16; set(get(m3_102695, NM(3637), SITE(170499)), NM(495), Value(t258800), SITE(170500)); t258800; });
(void)({ const Value t258801 = m3_102695; ({ const Value t258802[] = {get(self, NM(924), SITE(170501))}; invoke(t258801, NM(3633), SITE(170502), t258802, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_102693->v = ({ const Value t258803[] = {kind3_102693->v}; call(G.echoOf_5186, undefined, t258803, uint32_t(1)); }));
return ({ const Value t258805 = get(self, NM(1585), SITE(170503)); const Value t258806 = kind3_102693->v; Value t258804 = element(t258805, t258806); if (!truthy(t258804)) { t258804 = ({ const Value t258807 = Value(function(w19350, "", 0, {x_102694, Value(reinterpret_cast<uint64_t>(kind3_102693), 0), self}, 2)); call(t258807, undefined, nullptr, uint32_t(0)); }); put(t258805, t258806, t258804); } t258804; });
}
// cues 163482
Value w19427(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_102905 = c.fn->held_()[0]; const Value h4_102906 = c.fn->held_()[1];  Value o_102910 = c[0]; Value now4_102911 = c[1]; Value from3_102912 = c[2]; Value to_102913 = c[3]; 
(void)({ const Value t259683 = o_102910; Value t259682 = get(t259683, NM(2083), SITE(171362)); if (!truthy(t259682)) { t259682 = construct(global(NM(454), SITE(171364)), nullptr, uint32_t(0)); set(t259683, NM(2083), t259682, SITE(171363)); } t259682; });
for (Walk t259684(get(o_102910, NM(2188), SITE(171365))); t259684.next();) { Value q2_102914 = t259684.now();
{
if (truthy(({ const Value t259689 = ({ const Value t259685 = get(o_102910, NM(2083), SITE(171366)); ({ const Value t259686[] = {q2_102914}; invoke(t259685, NM(57), SITE(171367), t259686, uint32_t(1)); }); }); truthy(t259689) ? t259689 : Value(({ double t259688 = ({ Value t259687 = element(q2_102914, 0.0); (num(t259687) - num(call(now4_102911, undefined, nullptr, uint32_t(0)))); }); less(Value(t259688), add(Value(G.AHEAD2_5196), dt_102905), 1); })); }))) {
continue;
}
(void)({ const Value t259690 = get(o_102910, NM(2083), SITE(171368)); ({ const Value t259691[] = {q2_102914}; invoke(t259690, NM(232), SITE(171369), t259691, uint32_t(1)); }); });
if ((less(element(q2_102914, 0.0), to_102913, 3) || (({ Value t259692 = element(q2_102914, 0.0); less(t259692, Value((num(from3_102912) - 0.02)), 0); }) && !({ Value t259693 = element(q2_102914, 4.0); less(t259693, add(call(now4_102911, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t259695; t259695 = ({ const Value t259696 = h4_102906; const Value t259697 = get(t259696, NM(2115), SITE(171370)); if (t259697.none()) goto L259694; ({ const Value t259698[] = {element(q2_102914, 1.0), ({ const Value t259699 = element(q2_102914, 2.0); truthy(t259699) ? t259699 : Value(0.0); }), ({ const Value t259700 = self; ({ const Value t259701[] = {element(q2_102914, 3.0)}; invoke(t259700, NM(2010), SITE(171371), t259701, uint32_t(1)); }); }), Value(function(w19428, "", 0, {q2_102914, now4_102911}, 2)), (({ Value t259702 = element(q2_102914, 4.0); equal(t259702, ({ 0.0; undefined; })); }) ? null : Value(function(w19429, "", 0, {q2_102914, now4_102911}, 2))), made(SHAPE(2662), {o_102910})}; call(t259697, t259696, t259698, uint32_t(6)); }); }); L259694: t259695; });
}
}
return undefined;
}
// function 163566
Value w19450(const Call& c) { (void)c;     Value a2_102948 = c[0]; Value b_102949 = c[1]; 
return Value(({ double t259847 = ({ Value t259846 = ({ Value t259845 = get(a2_102948, NM(7), SITE(171529)); add(t259845, Value((num(get(a2_102948, NM(4), SITE(171530))) / 2.0))); }); (num(t259846) - num(get(b_102949, NM(7), SITE(171531)))); }); (t259847 - (num(get(b_102949, NM(4), SITE(171532))) / 2.0)); }));
}
// idler 163826
Value w19489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103107 = c[0]; 
Value m3_103108 = ({ Value t260394 = get(self, NM(419), SITE(172078)); double t260395 = Jmax(0.0, ({ Value t260393 = get(self, NM(122), SITE(172079)); (num(t260393) - num(get(self, NM(3587), SITE(172080)))); })); f5867(t260394, t260395, get(self, NM(445), SITE(172081)), s2_103107); }); double j_103109 = (({ Value t260397 = get(s2_103107, NM(2761), SITE(172084)); equal(t260397, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t260396 = get(self, NM(122), SITE(172082)); (num(t260396) - num(get(s2_103107, NM(2761), SITE(172083)))); }));
return (((j_103109 < 0.9) && equal(get(self, NM(419), SITE(172085)), TX(2884))) ? ({ Obj* t260398 = object(4); copyInto(t260398, m3_103108); t260398->put(NM(57), null); t260398->put(NM(113), TX(926)); t260398->put(NM(633), made(SHAPE(247), {Value((0.16 * std::sin((num(({ const Value t260399[] = {Value((j_103109 / 0.45))}; call(G.clamp42_5206, undefined, t260399, uint32_t(1)); })) * M_PI))))})); Value{t260398}; }) : m3_103108);
}
// function 163876
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103160 = c[0]; 
(void)({ const Value t260517[] = {p2_103160}; call(G.brick_1554, undefined, t260517, uint32_t(1)); });
(void)({ const Value t260518 = p2_103160; ({ const Value t260519[] = {Value(0.04), Value(0.065), Value(function(w19501, "", 1, {}, 2))}; invoke(t260518, NM(431), SITE(172219), t260519, uint32_t(3)); }); });
return undefined;
}
// function 164258
Value w19584(const Call& c) { (void)c;   const Value c2_103338 = c.fn->held_()[0];  Value p_103352 = c[0]; 
Value G16_103353 = get(c2_103338, NM(425), SITE(172689));
for (Walk t261039(listed({get(G16_103353, NM(533), SITE(172690)), get(G16_103353, NM(359), SITE(172691))})); t261039.next();) { Value w_103354 = t261039.now();
{ double n3_103355 = 0.0;
for (; (n3_103355 < 22.0); (n3_103355 = (n3_103355 + 1.0))) {
{
double a2_103356 = ({ double t261043 = ({ Value t261041 = get(w_103354, NM(7), SITE(172692)); (num(t261041) - (num(get(w_103354, NM(126), SITE(172693))) * 1.15)); }); (t261043 + ((({ double t261042 = n3_103355; (t261042 * num(get(w_103354, NM(126), SITE(172694)))); }) * 2.3) / 21.0)); }); double h4_103357 = (0.1 + (0.16 * std::fabs(std::sin((n3_103355 * 7.3)))));
(void)({ const Value t261044 = p_103352; ({ const Value t261045[] = {listed({listed({Value(a2_103356), Value(0.0)}), listed({Value((a2_103356 + (0.03 * std::sin((n3_103355 * 5.0))))), Value(h4_103357)})}), (truthy(Jmod(n3_103355, 3.0)) ? TX(16800) : TX(16801)), Value(0.012)}; invoke(t261044, NM(183), SITE(172695), t261045, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// shop2 165435
Value f19755(double a2_103940, double w_103941, double h4_103942, Value c2_103943, Value name_103944, Value d_103945, Value p_103936) { 
(void)({ const Value t262511 = p_103936; ({ const Value t262512[] = {Value(a2_103940), Value(0.12), Value(w_103941), Value(h4_103942), c2_103943}; invoke(t262511, NM(126), SITE(173594), t262512, uint32_t(5)); }); });
{ double y_103946 = 3.2;
for (; (y_103946 < (h4_103942 - 0.6)); (void)(y_103946 = (y_103946 + 1.5))) {
{ double q2_103947 = 0.5;
for (; (q2_103947 < (w_103941 - 0.8)); (void)(q2_103947 = (q2_103947 + 1.3))) {
{
(void)({ const Value t262515 = p_103936; ({ const Value t262516[] = {Value(((a2_103940 + q2_103947) - 0.06)), Value((y_103946 - 0.1)), Value(0.92), Value(0.08), TX(17016), Value(0.0)}; invoke(t262515, NM(126), SITE(173595), t262516, uint32_t(6)); }); });
(void)({ const Value t262517 = p_103936; ({ const Value t262518[] = {Value((a2_103940 + q2_103947)), Value(y_103946), Value(0.8), Value(1.05), TX(16870), TX(17025), Value(0.0), Value(0.03)}; invoke(t262517, NM(126), SITE(173596), t262518, uint32_t(8)); }); });
(void)({ const Value t262519 = p_103936; ({ const Value t262520[] = {listed({listed({Value(((a2_103940 + q2_103947) + 0.4)), Value(y_103946)}), listed({Value(((a2_103940 + q2_103947) + 0.4)), Value((y_103946 + 1.05))})}), TX(17008), Value(0.035)}; invoke(t262519, NM(183), SITE(173597), t262520, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t262521 = p_103936; ({ const Value t262522[] = {Value((a2_103940 + 0.25)), Value(2.35), Value((w_103941 - 0.5)), Value(0.42), d_103945}; invoke(t262521, NM(126), SITE(173598), t262522, uint32_t(5)); }); });
(void)({ const Value t262523 = p_103936; ({ const Value t262524[] = {name_103944, Value((a2_103940 + (w_103941 / 2.0))), Value(2.45), Value(0.27), TX(3998)}; invoke(t262523, NM(122), SITE(173599), t262524, uint32_t(5)); }); });
(void)({ const Value t262525 = p_103936; ({ const Value t262526[] = {Value((a2_103940 + 0.35)), Value(0.5), Value((w_103941 - 1.6)), Value(1.75), TX(17026)}; invoke(t262525, NM(126), SITE(173600), t262526, uint32_t(5)); }); });
{ double y_103948 = 0.62;
for (; (y_103948 < 2.2); (void)(y_103948 = (y_103948 + 0.13))) {
(void)({ const Value t262528 = p_103936; ({ const Value t262529[] = {listed({listed({Value((a2_103940 + 0.35)), Value(y_103948)}), listed({Value(((a2_103940 + w_103941) - 1.25)), Value(y_103948)})}), TX(17027), Value(0.016)}; invoke(t262528, NM(183), SITE(173601), t262529, uint32_t(3)); }); });
} }
(void)({ const Value t262530 = p_103936; ({ const Value t262531[] = {Value(((a2_103940 + w_103941) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17028)}; invoke(t262530, NM(126), SITE(173602), t262531, uint32_t(5)); }); });
return undefined;
}
// function 165619
Value w19782(const Call& c) { (void)c;   const Value a2_104034 = c.fn->held_()[0]; const Value n3_104040 = c.fn->held_()[1]; const Value z_104036 = c.fn->held_()[2]; const Value b_104035 = c.fn->held_()[3];  Value q2_104041 = c[0]; 
return ({ const Value t262681 = q2_104041; !truthy(t262681) ? t262681 : listed({({ Value t262679 = add(a2_104034, Value((({ double t262678 = ({ Value t262677 = ({ double t262676 = (num(n3_104040) * 0.74); add(Value(t262676), element(q2_104041, 0.0)); }); (num(t262677) - (less(n3_104040, Value(1.0), 1) ? 0.22 : 0.0)); }); (t262678 - (less(n3_104040, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_104036)))); add(t262679, Value(((num(element(q2_104041, 1.0)) * num(z_104036)) * 0.18))); }), add(b_104035, Value((num(({ Value t262680 = element(q2_104041, 1.0); add(t262680, Value((0.05 * std::sin((num(n3_104040) * 3.0))))); })) * num(z_104036))))}); });
}
// back 167663
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value p_105181 = c[0]; 
(void)({ const Value t265643 = p_105181; ({ const Value t265644[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4138), Value(0.0)}; invoke(t265643, NM(126), SITE(175902), t265644, uint32_t(6)); }); });
{ double i_105182 = 0.0;
for (; (i_105182 < 40.0); (i_105182 = (i_105182 + 1.0))) {
(void)({ const Value t265646 = p_105181; ({ const Value t265647[] = {Value((num(({ const Value t265648[] = {Value(1.0), Value(i_105182)}; call(G.hash_224, undefined, t265648, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t265649[] = {Value(2.0), Value(i_105182)}; call(G.hash_224, undefined, t265649, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t265650[] = {Value(3.0), Value(i_105182)}; call(G.hash_224, undefined, t265650, uint32_t(2)); })), Value(0.012), TX(17335), Value(0.0)}; invoke(t265646, NM(126), SITE(175903), t265647, uint32_t(6)); }); });
} }
(void)({ const Value t265651 = p_105181; ({ const Value t265652[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4163)}; invoke(t265651, NM(126), SITE(175904), t265652, uint32_t(5)); }); });
for (Walk t265653(listed({listed({Value(0.9), TX(17336)}), listed({Value(0.76), TX(17336)}), listed({Value(0.62), TX(17336)}), listed({Value(0.48), TX(17337)}), listed({Value(0.34), TX(17338)})})); t265653.next();) { const Value t265654 = listOf(t265653.now()); Value y_105183 = element(t265654, 0.0); Value c2_105184 = element(t265654, 1.0);
{
(void)({ const Value t265655 = p_105181; ({ const Value t265656[] = {Value(9.6), Value((num(y_105183) - 0.06)), Value(0.27), Value(0.12), TX(17339), G.INK20_5408, Value(0.02)}; invoke(t265655, NM(126), SITE(175905), t265656, uint32_t(7)); }); });
(void)({ const Value t265657 = p_105181; ({ const Value t265658[] = {Value(9.67), y_105183, Value(0.04), c2_105184, Value(0.0)}; invoke(t265657, NM(112), SITE(175906), t265658, uint32_t(5)); }); });
(void)({ const Value t265659 = p_105181; ({ const Value t265660[] = {Value(9.8), y_105183, Value(0.04), c2_105184, Value(0.0)}; invoke(t265659, NM(112), SITE(175907), t265660, uint32_t(5)); }); });
}
}
return undefined;
}
// function 168258
Value w20139(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168280
Value w20144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105442 = c[0]; 
return ({ const Value t266352[] = {p2_105442, made(SHAPE(1043), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5422, undefined, t266352, uint32_t(6)); });
}
// function 169330
Value w20289(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105923 = c.fn->held_()[0]; const Value i_105925 = c.fn->held_()[1];  Value p2_105930 = c[0]; 
return ({ const Value t267541[] = {p2_105930, q2_105923, i_105925}; call(G.under10_5497, undefined, t267541, uint32_t(3)); });
}
// strip3 169359
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value p_105944 = c[0]; Value w_105945 = c[1]; Value h4_105946 = c[2]; Value t267568 = c[3]; if (t267568.undef()) t267568 = Value(object()); Value o_105947 = t267568; 
(void)({ Arr* t267569 = array(4); t267569->push(p_105944); t267569->push(w_105945); t267569->push(h4_105946); spread(t267569, ({ const Value t267570 = get(o_105947, NM(321), SITE(176792)); truthy(t267570) ? t267570 : listed({TX(17618), TX(17619)}); })); const Value t267569r = call(G.night10_5427, undefined, t267569->a, uint32_t(t267569->n)); keep(t267569); t267569r; });
if (truthy(get(o_105947, NM(2298), SITE(176793)))) {
(void)({ const Value t267571[] = {p_105944, w_105945, h4_105946, Value(1.6)}; call(G.stars_5475, undefined, t267571, uint32_t(4)); });
}
if (truthy(get(o_105947, NM(186), SITE(176794)))) {
{
(void)({ const Value t267572[] = {p_105944, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5474, undefined, t267572, uint32_t(4)); });
(void)({ const Value t267573[] = {p_105944, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5474, undefined, t267573, uint32_t(5)); });
}
}
(void)({ Arr* t267574 = array(4); t267574->push(p_105944); t267574->push(w_105945); t267574->push(Value(0.72)); spread(t267574, ({ const Value t267575 = get(o_105947, NM(2301), SITE(176795)); truthy(t267575) ? t267575 : Value(array()); })); const Value t267574r = call(G.hills4_5472, undefined, t267574->a, uint32_t(t267574->n)); keep(t267574); t267574r; });
(void)({ const Value t267576[] = {p_105944, w_105945, Value(0.62), get(o_105947, NM(219), SITE(176796))}; call(G.trees2_5473, undefined, t267576, uint32_t(4)); });
(void)({ const Value t267577 = p_105944; ({ const Value t267578[] = {Value((-0.1)), Value(0.3), add(w_105945, Value(0.2)), Value(0.36), ({ const Value t267579 = get(o_105947, NM(337), SITE(176797)); truthy(t267579) ? t267579 : TX(17279); }), Value(0.0)}; invoke(t267577, NM(126), SITE(176798), t267578, uint32_t(6)); }); });
if (({ Value t267580 = get(o_105947, NM(2299), SITE(176799)); !equal(t267580, ({ 0.0; undefined; })); })) {
(void)({ const Value t267581[] = {p_105944, get(o_105947, NM(2299), SITE(176800)), Value(0.55), ({ const Value t267582 = get(o_105947, NM(2300), SITE(176801)); truthy(t267582) ? t267582 : Value(0.3); }), made(SHAPE(2771), {get(o_105947, NM(204), SITE(176802)), get(o_105947, NM(123), SITE(176803))})}; call(G.tower5_5483, undefined, t267581, uint32_t(5)); });
}
(void)({ const Value t267583[] = {p_105944, w_105945, ({ const Value t267584 = get(o_105947, NM(412), SITE(176804)); truthy(t267584) ? t267584 : TX(17620); }), Value(0.42)}; call(G.tarmac2_5429, undefined, t267583, uint32_t(4)); });
(void)({ const Value t267585 = p_105944; ({ const Value t267586[] = {Value((-0.1)), Value(0.4), add(w_105945, Value(0.2)), Value(0.03), TX(17621), Value(0.0)}; invoke(t267585, NM(126), SITE(176805), t267586, uint32_t(6)); }); });
return undefined;
}
// function 170714
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value p_106602 = c[0]; Value w_106603 = c[1]; Value h4_106604 = c[2]; 
(void)({ const Value t269491[] = {p_106602, w_106603, h4_106604, TX(4722)}; call(G.speck2_5517, undefined, t269491, uint32_t(4)); });
{ double i_106605 = 0.0;
for (; (i_106605 < 90.0); (i_106605 = (i_106605 + 1.0))) {
{
double a2_106606 = (num(({ const Value t269493[] = {Value(1.0), Value(i_106605)}; call(G.hash_224, undefined, t269493, uint32_t(2)); })) * num(w_106603)); double b_106607 = (num(({ const Value t269494[] = {Value(2.0), Value(i_106605)}; call(G.hash_224, undefined, t269494, uint32_t(2)); })) * num(h4_106604));
(void)({ const Value t269495 = p_106602; ({ const Value t269496[] = {listed({listed({Value(a2_106606), Value((b_106607 - 0.04))}), listed({Value((a2_106606 + (0.03 * (num(({ const Value t269497[] = {Value(3.0), Value(i_106605)}; call(G.hash_224, undefined, t269497, uint32_t(2)); })) - 0.5)))), Value((b_106607 + 0.05))})}), (truthy(Jmod(i_106605, 3.0)) ? TX(17954) : TX(17955)), Value(0.005)}; invoke(t269495, NM(183), SITE(177641), t269496, uint32_t(3)); }); });
}
} }
(void)({ const Value t269498 = p_106602; ({ const Value t269499[] = {Value(0.12), Value((num(h4_106604) * 0.72)), Value(function(w20538, "", 1, {}, 2)), Value((-0.3))}; invoke(t269498, NM(431), SITE(177642), t269499, uint32_t(4)); }); });
return undefined;
}
// function 170790
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value p_106652 = c[0]; Value w_106653 = c[1]; Value h4_106654 = c[2]; 
(void)({ const Value t269602[] = {p_106652, Value((-0.1)), add(w_106653, Value(0.2)), add(h4_106654, Value(0.2)), TX(17625), Value(0.16)}; call(G.planks3_5439, undefined, t269602, uint32_t(6)); });
(void)({ const Value t269603 = p_106652; ({ const Value t269604[] = {Value(1.02), Value((num(h4_106654) * 0.4)), Value(0.9), Value((num(h4_106654) * 0.5)), ({ const Value t269605 = p_106652; ({ const Value t269606[] = {Value(0.0), Value((num(h4_106654) * 0.4)), Value(0.0), Value((num(h4_106654) * 0.9)), listed({Value(0.0), TX(17626)}), listed({Value(1.0), TX(17755)})}; invoke(t269605, NM(236), SITE(177705), t269606, uint32_t(6)); }); }), TX(17577), Value(0.0), Value(0.05)}; invoke(t269603, NM(126), SITE(177706), t269604, uint32_t(8)); }); });
{ double i_106655 = 0.0;
for (; (i_106655 < 6.0); (i_106655 = (i_106655 + 1.0))) {
(void)({ const Value t269608 = p_106652; ({ const Value t269609[] = {Value((1.1 + (i_106655 * 0.13))), Value(({ double t269611 = (num(h4_106654) * 0.56); (t269611 + (0.015 * num(({ const Value t269610[] = {Value(i_106655)}; call(G.sin11_5466, undefined, t269610, uint32_t(1)); })))); })), Value(0.011), TX(4118), Value(0.0)}; invoke(t269608, NM(112), SITE(177707), t269609, uint32_t(5)); }); });
} }
(void)({ const Value t269612 = p_106652; ({ const Value t269613[] = {Value((-0.1)), Value((-0.1)), add(w_106653, Value(0.2)), Value(((num(h4_106654) * 0.22) + 0.1)), ({ const Value t269614 = p_106652; ({ const Value t269615[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106654) * 0.22)), listed({Value(0.0), TX(17165)}), listed({Value(1.0), TX(17972)})}; invoke(t269614, NM(236), SITE(177708), t269615, uint32_t(6)); }); }), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269612, NM(126), SITE(177709), t269613, uint32_t(8)); }); });
return undefined;
}
// function 170886
Value w20579(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_106726 = c.fn->held_()[0];  Value p2_106727 = c[0]; 
(void)({ const Value t269759 = p2_106727; ({ const Value t269760[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17564), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t269759, NM(126), SITE(177778), t269760, uint32_t(8)); }); });
if (equal(get(q3_106726, NM(919), SITE(177779)), TX(2783))) {
{
(void)({ const Value t269761 = p2_106727; ({ const Value t269762[] = {TX(17992), Value(0.0), Value(0.15), Value(0.044), TX(3823)}; invoke(t269761, NM(122), SITE(177780), t269762, uint32_t(5)); }); });
for (Walk t269763(listed({listed({Value(0.0), TX(17993)}), listed({Value(1.0), TX(17994)}), listed({Value(2.0), TX(17995)}), listed({Value(3.0), TX(17689)})})); t269763.next();) { const Value t269764 = listOf(t269763.now()); Value i_106728 = element(t269764, 0.0); Value s2_106729 = element(t269764, 1.0);
{
(void)({ const Value t269765 = p2_106727; ({ const Value t269766[] = {s2_106729, Value((-0.13)), Value((0.09 - (num(i_106728) * 0.05))), Value(0.03), TX(17174), TX(12)}; invoke(t269765, NM(122), SITE(177781), t269766, uint32_t(6)); }); });
(void)({ const Value t269767 = p2_106727; ({ const Value t269768[] = {TX(17996), Value(0.13), Value((0.09 - (num(i_106728) * 0.05))), Value(0.03), TX(17174), TX(9)}; invoke(t269767, NM(122), SITE(177782), t269768, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t269769 = p2_106727; ({ const Value t269770[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17174), Value(0.003)}; invoke(t269769, NM(183), SITE(177783), t269770, uint32_t(3)); }); });
(void)({ const Value t269771 = p2_106727; ({ const Value t269772[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17174), Value(0.003)}; invoke(t269771, NM(183), SITE(177784), t269772, uint32_t(3)); }); });
for (Walk t269773(listed({listed({Value((-0.02)), TX(17666), TX(17174)}), listed({Value(0.09), TX(17997), TX(3823)})})); t269773.next();) { const Value t269774 = listOf(t269773.now()); Value a2_106730 = element(t269774, 0.0); Value s2_106731 = element(t269774, 1.0); Value c2_106732 = element(t269774, 2.0);
{
(void)({ const Value t269775 = p2_106727; ({ const Value t269776[] = {listed({listed({a2_106730, Value(0.06)}), listed({a2_106730, Value((-0.09))})}), c2_106732, Value(0.004)}; invoke(t269775, NM(183), SITE(177785), t269776, uint32_t(3)); }); });
(void)({ const Value t269777[] = {p2_106727, s2_106731, Value((num(a2_106730) - 0.022)), Value(0.075), Value(0.026), c2_106732}; call(G.hand5_5507, undefined, t269777, uint32_t(6)); });
}
}
(void)({ const Value t269778 = p2_106727; ({ const Value t269779[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3823), Value(0.0025)}; invoke(t269778, NM(183), SITE(177786), t269779, uint32_t(3)); }); });
(void)({ const Value t269780 = p2_106727; ({ const Value t269781[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3823), Value(0.0025)}; invoke(t269780, NM(183), SITE(177787), t269781, uint32_t(3)); }); });
(void)({ const Value t269782[] = {p2_106727, TX(17998), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17636)}; call(G.hand5_5507, undefined, t269782, uint32_t(6)); });
(void)({ const Value t269783[] = {p2_106727, TX(17999), Value(0.03), Value((-0.13)), Value(0.026), TX(17636)}; call(G.hand5_5507, undefined, t269783, uint32_t(6)); });
(void)({ const Value t269784 = p2_106727; ({ const Value t269785[] = {Value((-0.09)), Value(0.13), Value(function(w20580, "", 1, {}, 2))}; invoke(t269784, NM(431), SITE(177788), t269785, uint32_t(3)); }); });
if (equal(get(q3_106726, NM(919), SITE(177789)), TX(2964))) {
{
(void)({ const Value t269786 = p2_106727; ({ const Value t269787[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17636), Value(0.003)}; invoke(t269786, NM(175), SITE(177790), t269787, uint32_t(7)); }); });
{ double i_106734 = 0.0;
for (; (i_106734 < 5.0); (i_106734 = (i_106734 + 1.0))) {
(void)({ const Value t269789 = p2_106727; ({ const Value t269790[] = {listed({listed({Value((0.04 + (i_106734 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_106734 * 0.024))), Value(0.105)})}), TX(17636), Value(0.0025)}; invoke(t269789, NM(183), SITE(177791), t269790, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106726, NM(919), SITE(177792)), TX(2963))) {
{
(void)({ const Value t269791 = p2_106727; ({ const Value t269792[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17648), Value(0.003)}; invoke(t269791, NM(112), SITE(177793), t269792, uint32_t(6)); }); });
{ double i_106735 = 0.0;
for (; (i_106735 < 8.0); (i_106735 = (i_106735 + 1.0))) {
(void)({ const Value t269794 = p2_106727; ({ const Value t269795[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t269796[] = {Value((i_106735 * 0.785))}; call(G.cos10_5467, undefined, t269796, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t269797[] = {Value((i_106735 * 0.785))}; call(G.sin11_5466, undefined, t269797, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t269798[] = {Value((i_106735 * 0.785))}; call(G.cos10_5467, undefined, t269798, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t269799[] = {Value((i_106735 * 0.785))}; call(G.sin11_5466, undefined, t269799, uint32_t(1)); })))))})}), TX(17648), Value(0.003)}; invoke(t269794, NM(183), SITE(177794), t269795, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106726, NM(919), SITE(177795)), TX(2397))) {
{
(void)({ const Value t269800[] = {p2_106727, TX(14775), Value(0.03), Value(0.14), Value(0.034), TX(17648)}; call(G.hand5_5507, undefined, t269800, uint32_t(6)); });
(void)({ const Value t269801 = p2_106727; ({ const Value t269802[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17648), Value(0.003)}; invoke(t269801, NM(183), SITE(177796), t269802, uint32_t(3)); }); });
}
}
return undefined;
}
// key 171151
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106893 = c[0]; 
return ({ const Value t270154[] = {Value(0.7), Value(0.0), Value(function(w20633, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(951), Value((-14.0)), Value(0.5)})}), Value(function(w20634, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270154, uint32_t(4)); });
}
// constructor 171193
Value w20640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_106919 = c[0]; Value name_106920 = c[1]; Value t270213 = c[2]; if (t270213.undef()) t270213 = Value(0.62); Value high4_106921 = t270213; 
(void)({ const Value t270214[] = {app_106919, name_106920, Value(array())}; superCall(self, c.fn, t270214, uint32_t(3), fresh); });
(void)({ const Value t270215 = high4_106921; set(self, NM(428), t270215, SITE(177989)); t270215; });
(void)({ const Value t270216 = made(SHAPE(2859), {Value(0.0), Value(array())}); set(self, NM(633), t270216, SITE(177990)); t270216; });
(void)({ const double t270217 = 0.0; set(self, NM(122), Value(t270217), SITE(177991)); t270217; });
return self;
}
// function 171527
Value w20683(const Call& c) { (void)c;   const Value h4_107036 = c.fn->held_()[0];  Value c2_107039 = c[0]; 
return glue({TX(18088), get(c2_107039, NM(135), SITE(178514)), TX(13923), (truthy(get(c2_107039, NM(854), SITE(178515))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t270707[] = {get(c2_107039, NM(1953), SITE(178516))}; call(h4_107036, undefined, t270707, uint32_t(1)); }), TX(18089), ({ const Value t270708[] = {({ const Value t270709 = get(c2_107039, NM(854), SITE(178517)); truthy(t270709) ? t270709 : get(c2_107039, NM(476), SITE(178518)); })}; call(h4_107036, undefined, t270708, uint32_t(1)); }), TX(13916)});
}
// count 171665
Value w20712(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_107069 = c.fn->held_()[0];  Value v_107075 = c[0]; 
Value b_107076 = ({ const Value t270876 = el2_107069; ({ const Value t270877[] = {TX(18115)}; invoke(t270876, NM(2370), SITE(178674), t270877, uint32_t(1)); }); });
if (truthy(b_107076)) {
{
(void)({ const Value t270879 = ({ const Value t270878[] = {v_107075}; call(G.___5540, undefined, t270878, uint32_t(1)); }); set(b_107076, NM(2316), t270879, SITE(178675)); t270879; });
(void)({ const Value t270880 = get(b_107076, NM(18), SITE(178676)); ({ const Value t270881[] = {TX(18116), Value(less(v_107075, Value(0.0), 0))}; invoke(t270880, NM(19), SITE(178677), t270881, uint32_t(2)); }); });
}
}
return undefined;
}
// function 171837
Value w20740(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t271209; t271209 = ({ const Value t271210 = get(self, NM(3524), SITE(179037)); const Value t271211 = get(t271210, NM(4027), SITE(179038)); if (t271211.none()) goto L271208; ({ const Value t271212[] = {Value(false)}; call(t271211, t271210, t271212, uint32_t(1)); }); }); L271208: t271209; });
}
// function 172241
Value w20860(const Call& c) { (void)c;     Value a2_107396 = c[0]; Value b_107397 = c[1]; 
return Value((num(a2_107396) - num(b_107397)));
}
// function 172461
Value w20921(const Call& c) { (void)c;     const Value t272510 = listOf(c[0]); Value l_107504 = element(t272510, 0.0); Value s2_107505 = element(t272510, 1.0); 
return listed({s2_107505, l_107504});
}
// rivalData 172745
Value w20952(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(2343), SITE(180560));
}
// upUp 173416
Value w21001(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273195[] = {G.inT_5655}; call(global(NM(1214), SITE(181064)), undefined, t273195, uint32_t(1)); });
if (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t273196 = !truthy(G.footOnly_5654); !t273196 ? Value(t273196) : Value(G.byUp_5657); }))) {
(void)({ const Value t273197 = G.host3_5560; ({ const Value t273198[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273197, NM(2317), SITE(181065), t273198, uint32_t(2)); }); });
}
(void)(G.footOnly_5654 = Value(false));
(void)(G.byUp_5657 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// stands4 173451
Value w21006(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(1019), SITE(181075)), TX(2787)) && !G.shut2_5594) && (std::fabs(num(({ const Value t273204 = get(get(G.host3_5560, NM(939), SITE(181076)), NM(1829), SITE(181077)); truthy(t273204) ? t273204 : Value(0.0); }))) < 1.0)));
}
// flip3 173934
Value w21095(const Call& c) { Globals& G = *now_; (void)c;     Value k_107696 = c[0]; Value t273581 = c[1]; if (t273581.undef()) t273581 = Value(2.0); Value n3_107697 = t273581; 
return f6055(k_107696, Value(Jmod(num(add(element(get(G.S36_5579, NM(2327), SITE(181437)), k_107696), Value(1.0))), num(n3_107697))));
}
// padPart 174147
Value w21158(const Call& c) { (void)c;     const Value t273916 = listOf(c[0]); Value n3_107774 = element(t273916, 0.0); Value x_107775 = element(t273916, 1.0); Value y_107776 = element(t273916, 2.0); Value i_107777 = c[1]; Value side7_107778 = c[2]; 
Value c2_107779 = add(TX(572), n3_107774); bool r_107780 = equal(side7_107778, TX(9)); double ly2_107781 = ((-229.0) + ((19.0 + (42.0 * num(i_107777))) * 1.875)); double ex_107782 = (r_107780 ? 330.0 : 0.0); double bend3_107783 = (r_107780 ? (312.0 - (num((less(i_107777, Value(3.0), 1) ? Value((7.0 - num(i_107777))) : i_107777)) * 5.0)) : (18.0 + (num((less(i_107777, Value(3.0), 1) ? Value((7.0 - num(i_107777))) : i_107777)) * 5.0)));
return glue({TX(18737), Value(ex_107782), TX(1), Value(ly2_107781), TX(197), Value(bend3_107783), TX(1), Value(ly2_107781), TX(197), x_107775, TX(1), y_107776, TX(18738), x_107775, TX(18739), y_107776, TX(18740)});
}
// function 174250
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value k_107833 = c[0]; 
return Value(({ Value t274144 = element(get(G.tour_5823, NM(179), SITE(181964)), k_107833); equal(t274144, element(G.TOUR_4520, k_107833)); }));
}
// aid 174618
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107877 = c[0]; 
return ({ const Value t274449[] = {a2_107877}; call(G.helped_5628, undefined, t274449, uint32_t(1)); });
}
// function 174821
Value w21292(const Call& c) { (void)c;     Value e_107911 = c[0]; 
return ({ const Value t274617 = e_107911; ({ const Value t274618[] = {TX(18937)}; invoke(t274617, NM(2366), SITE(182379), t274618, uint32_t(1)); }); });
}
// function 174866
Value w21316(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274670[] = {Value(false)}; call(G.horn2_5694, undefined, t274670, uint32_t(1)); });
}
// function 174886
Value w21328(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274680[] = {G.againT_5843}; call(global(NM(1214), SITE(182425)), undefined, t274680, uint32_t(1)); });
}
// function 174891
Value w21333(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5845, undefined, nullptr, uint32_t(0))) ? ({ const Value t274683[] = {Value((-1.0))}; call(G.next2_5740, undefined, t274683, uint32_t(1)); }) : ({ const bool t274684 = !equal(get(G.S36_5579, NM(1019), SITE(182428)), TX(38)); !t274684 ? Value(t274684) : call(G.cycBox_5760, undefined, nullptr, uint32_t(0)); }));
}
// function 174931
Value w21343(const Call& c) { (void)c;     Value b_107934 = c[0]; 
return get(get(b_107934, NM(2363), SITE(182461)), NM(918), SITE(182462));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w197, "germanyview.js:107 function"},
{(const void*)w341, "road.js:138 function"},
{(const void*)f455, "roadfine.js:12 houses"},
{(const void*)f464, "roadfine.js:63 rider"},
{(const void*)f513, "massif.js:22 X"},
{(const void*)w547, "figure.js:171 function"},
{(const void*)w575, "figure.js:208 cig"},
{(const void*)w604, "figure.js:211 club"},
{(const void*)w650, "figure.js:215 jerry"},
{(const void*)f737, "roadbeasts.js:42 beast"}, {(const void*)w737, "roadbeasts.js:42 beast"},
{(const void*)f808, "roadstop.js:33 H6"},
{(const void*)w821, "roadstop.js:45 function"},
{(const void*)w864, "restplace.js:41 function"},
{(const void*)w875, "restplace.js:50 function"},
{(const void*)f883, "restplace.js:72 house"}, {(const void*)w883, "restplace.js:72 house"},
{(const void*)g927, "stationlocal.js:64 function"}, {(const void*)w927, "stationlocal.js:64 function"},
{(const void*)w954, "stationlocal.js:80 function"},
{(const void*)w1017, "stationlocal.js:122 function"},
{(const void*)g1190, "stationwild.js:55 function"}, {(const void*)w1190, "stationwild.js:55 function"},
{(const void*)g1200, "stationwild.js:56 function"}, {(const void*)w1200, "stationwild.js:56 function"},
{(const void*)w1239, "stationwild.js:65 function"},
{(const void*)g1249, "stationrest.js:45 each"}, {(const void*)w1249, "stationrest.js:45 each"},
{(const void*)w1364, "stationmoonrest.js:41 function"},
{(const void*)w1461, "stationmoon.js:35 function"},
{(const void*)f1477, "stationway.js:44 hit2"},
{(const void*)w1773, "shopwrecks.js:30 function"},
{(const void*)w2022, "roadview.js:369 function"},
{(const void*)f2079, "roadview.js:476 sunk"},
{(const void*)f2238, "roadview.js:179 kit5"},
{(const void*)w2262, "roadview.js:263 function"},
{(const void*)f2269, "roadview.js:265 inCut"},
{(const void*)w2295, "roadview.js:296 function"},
{(const void*)f2384, "alpsland.js:76 full"},
{(const void*)f2411, "nevadaview.js:109 over7"}, {(const void*)w2411, "nevadaview.js:109 over7"},
{(const void*)w2454, "nevadaland.js:35 function"},
{(const void*)f2545, "nevadacanyon.js:43 f3"},
{(const void*)w2686, "africamarket.js:64 function"},
{(const void*)f2721, "asiaview.js:114 terraces"},
{(const void*)f2791, "asiaplaces.js:57 ranks"},
{(const void*)f2824, "asiaplaces.js:129 top2"},
{(const void*)f2961, "floridaplaces.js:82 over14"}, {(const void*)w2961, "floridaplaces.js:82 over14"},
{(const void*)f3040, "mooncity.js:26 r"},
{(const void*)f3064, "mooncity.js:58 puffs2"},
{(const void*)f3082, "mooncity.js:95 P14"}, {(const void*)w3082, "mooncity.js:95 P14"},
{(const void*)f3315, "moonrest.js:30 canopy"}, {(const void*)w3315, "moonrest.js:30 canopy"},
{(const void*)f3454, "japantokyo.js:119 r"},
{(const void*)w3647, "stamps.js:66 function"},
{(const void*)f3648, "stamps.js:70 most"},
{(const void*)w3663, "coarse.js:40 function"},
{(const void*)f3667, "coarse.js:46 r"},
{(const void*)f3890, "mend.js:26 on_"},
{(const void*)w3922, "form3.js:21 function"},
{(const void*)f3992, "form3.js:110 fan3"},
{(const void*)w4018, "form3.js:127 function"},
{(const void*)f4074, "houses.js:21 at14"},
{(const void*)f4094, "houses.js:41 col"},
{(const void*)w4120, "lineup.js:41 tone3"},
{(const void*)f4130, "storypeople.js:13 turn3"},
{(const void*)w4135, "storypeople.js:21 kiosk"},
{(const void*)w4297, "wetland.js:12 e"},
{(const void*)w4315, "skin.js:11 function"},
{(const void*)w4316, "skin.js:11 function"},
{(const void*)f4347, "skin.js:30 fade"},
{(const void*)w4435, "solid.js:65 function"},
{(const void*)w4457, "solid.js:75 function"},
{(const void*)f4471, "solid.js:77 of3"},
{(const void*)w4481, "solid.js:83 function"},
{(const void*)f4616, "traffic.js:677 roofglass"},
{(const void*)w4785, "radio.js:22 function"},
{(const void*)f4850, "builder.js:129 asking2"},
{(const void*)w4877, "builder.js:34 function"},
{(const void*)w4886, "builder.js:45 begin"},
{(const void*)f4932, "story.js:545 begin4"}, {(const void*)w4932, "story.js:545 begin4"},
{(const void*)f4934, "story.js:557 late3"}, {(const void*)w4934, "story.js:557 late3"},
{(const void*)w4939, "story.js:568 function"},
{(const void*)w4952, "story.js:532 function"},
{(const void*)w4969, "career.js:73 function"},
{(const void*)w5160, "career.js:886 build"},
{(const void*)w5261, "shoprudy.js:35 function"},
{(const void*)w5270, "shoprudy.js:39 function"},
{(const void*)w5271, "shoprudy.js:39 function"},
{(const void*)f5284, "shoprudy.js:45 ground4"},
{(const void*)f5301, "shopmarta.js:9 plan4"}, {(const void*)w5301, "shopmarta.js:9 plan4"},
{(const void*)f5366, "shopollie.js:62 bury"},
{(const void*)w5374, "shopollie.js:65 function"},
{(const void*)w5415, "shopollie.js:132 function"},
{(const void*)w5457, "shopdrive.js:40 function"},
{(const void*)w5484, "shophome.js:48 function"},
{(const void*)w5500, "shophome.js:56 function"},
{(const void*)w5523, "shophome.js:64 function"},
{(const void*)w5556, "shopshed.js:17 function"},
{(const void*)f5599, "shopshed.js:163 x"},
{(const void*)f5736, "shoppaint.js:18 painter"},
{(const void*)w5794, "shopacts.js:56 function"},
{(const void*)f5841, "shopacts.js:145 swap2"}, {(const void*)w5841, "shopacts.js:145 swap2"},
{(const void*)w5934, "shopbig.js:24 view"},
{(const void*)w6049, "main.js:213 function"},
{(const void*)f6202, "draw.js:186 at14"},
{(const void*)w6205, "draw.js:187 function"},
{(const void*)w6207, "draw.js:188 function"},
{(const void*)w6236, "draw.js:250 draw"},
{(const void*)w6275, "dials2.js:38 function"},
{(const void*)w6473, "dials.js:78 ring"},
{(const void*)w6561, "dials.js:212 live"},
{(const void*)w6629, "dials.js:381 Y"},
{(const void*)w6630, "dials.js:381 cell"},
{(const void*)w6648, "dials.js:407 X"},
{(const void*)w6732, "dials.js:541 function"},
{(const void*)w6785, "clocks.js:68 on"},
{(const void*)f6799, "clocks.js:151 side7"},
{(const void*)w7152, "germanyview.js:23 longRoof"},
{(const void*)w7157, "germanyview.js:52 whiteship"},
{(const void*)w7189, "germanyview.js:100 function"},
{(const void*)w7212, "germanchurches.js:29 draw"},
{(const void*)w7220, "germanchurches.js:54 function"},
{(const void*)f7273, "germanydom.js:81 dep"},
{(const void*)w7481, "germanysights.js:186 function"},
{(const void*)w7530, "germanyland.js:67 sure"},
{(const void*)w7580, "germanyregions.js:34 function"},
{(const void*)w7666, "europe.js:23 function"},
{(const void*)w7689, "road.js:235 clock2"},
{(const void*)w7752, "roadhorn.js:59 do"},
{(const void*)w7825, "roadclose.js:18 gate"},
{(const void*)w7883, "roadroom.js:20 past"},
{(const void*)w7884, "roadroom.js:21 lag"},
{(const void*)f7909, "roadroom.js:66 at14"},
{(const void*)w7915, "roadhand.js:14 fresh"},
{(const void*)w7997, "traffic.js:59 walls"},
{(const void*)w8045, "figure.js:20 point"},
{(const void*)w8060, "figure.js:35 engine"},
{(const void*)w8113, "figure.js:89 sweep"},
{(const void*)w8117, "figure.js:93 binoc"},
{(const void*)w8190, "wildkin.js:8 trace"},
{(const void*)w8241, "roadside.js:48 function"},
{(const void*)w8309, "stationroom.js:22 function"},
{(const void*)f8329, "stationroom.js:46 N0"},
{(const void*)w8348, "roadstop.js:80 front"},
{(const void*)w8358, "roadstop.js:99 shop"},
{(const void*)w8369, "roadstop.js:126 berth"},
{(const void*)w8450, "stationlocal.js:39 function"},
{(const void*)g8491, "stationplays.js:79 function"}, {(const void*)w8491, "stationplays.js:79 function"},
{(const void*)g8499, "stationplays.js:84 function"}, {(const void*)w8499, "stationplays.js:84 function"},
{(const void*)w8606, "stationlife.js:73 n"},
{(const void*)w8707, "stationlife.js:194 behind"},
{(const void*)w8804, "stationlife.js:266 fight"},
{(const void*)w8848, "roadherd.js:15 constructor"},
{(const void*)w8959, "carart.js:1294 function"},
{(const void*)w8987, "carart.js:1335 browOf"},
{(const void*)w9007, "carart.js:1343 function"},
{(const void*)w9101, "roadage.js:53 function"},
{(const void*)w9322, "weather.js:181 winter"},
{(const void*)w9462, "weatherview.js:115 sign"},
{(const void*)w9504, "shopthings.js:36 glow"},
{(const void*)w9585, "shopwrecks.js:4 rng"},
{(const void*)w9628, "shopwrecks.js:102 sack"},
{(const void*)w9667, "roaddust.js:49 paint"},
{(const void*)w9979, "alpsregions.js:7 function"},
{(const void*)w10147, "nevadaview.js:183 headframe"},
{(const void*)w10167, "nevadaview.js:227 function"},
{(const void*)w10217, "nevadaview.js:285 hitch"},
{(const void*)w10256, "nevadaland.js:11 mesa2"},
{(const void*)w10259, "nevadaland.js:18 highland"},
{(const void*)w10270, "nevadaland.js:27 aspen"},
{(const void*)w10297, "nevadaland.js:125 function"},
{(const void*)w10534, "nevadalittles.js:21 table5"},
{(const void*)w10614, "nevadalittles.js:126 bearbin"},
{(const void*)f10688, "nevadacity.js:31 sh3"},
{(const void*)w10754, "africaplants.js:3 function"},
{(const void*)w10794, "africaplants.js:32 sausage"},
{(const void*)w10805, "africaplants.js:32 plantain"},
{(const void*)w10860, "africalittles.js:41 vulturetree"},
{(const void*)w10946, "africaview.js:17 function"},
{(const void*)w10955, "africaview.js:26 function"},
{(const void*)w11026, "africaview.js:160 function"},
{(const void*)w11083, "africamarket.js:21 function"},
{(const void*)w11111, "africamarket.js:41 function"},
{(const void*)w11123, "africamarket.js:58 function"},
{(const void*)w11127, "africamarket.js:78 r"},
{(const void*)w11227, "asiaview.js:276 fleet"},
{(const void*)w11252, "asiaview.js:313 petrol"},
{(const void*)f11301, "asiaview.js:422 mat5"},
{(const void*)w11316, "asiaplaces.js:23 function"},
{(const void*)w11480, "africaplaces.js:162 function"},
{(const void*)w11522, "africaplaces.js:213 function"},
{(const void*)w11818, "floridaview.js:196 whitechapel"},
{(const void*)w11856, "floridaview.js:242 shower"},
{(const void*)w11863, "floridaview.js:248 cabrio"},
{(const void*)w11896, "floridaview.js:283 pickers"},
{(const void*)w11905, "floridaview.js:293 function"},
{(const void*)w11957, "floridaplaces.js:147 megayacht"},
{(const void*)w12163, "florida.js:53 species"},
{(const void*)w12348, "moontown.js:71 flight2"},
{(const void*)w12618, "dreamview.js:111 function"},
{(const void*)w12662, "dream.js:6 N33"},
{(const void*)w12716, "japankit.js:56 shade7"},
{(const void*)w12869, "japanplaces.js:40 toriipath"},
{(const void*)w12892, "japanplaces.js:63 oysterrafts"},
{(const void*)f13029, "japanlittles.js:116 r"},
{(const void*)w13066, "japanlittles.js:152 function"},
{(const void*)w13089, "japanview.js:37 behind"},
{(const void*)f13230, "rails.js:28 frost"},
{(const void*)w13240, "rails.js:49 bare"},
{(const void*)w13307, "sites.js:47 nose"},
{(const void*)w13310, "sites.js:52 tent"},
{(const void*)w13488, "close.js:17 function"},
{(const void*)w13495, "close.js:19 function"},
{(const void*)w13515, "moon.js:17 function"},
{(const void*)w13583, "moon.js:87 hall"},
{(const void*)f13651, "moon.js:139 off3"},
{(const void*)w13682, "moon.js:157 function"},
{(const void*)w13687, "moon.js:157 function"},
{(const void*)w13815, "form3.js:100 flank3"},
{(const void*)w13854, "meet.js:1 steam"},
{(const void*)w13898, "cast.js:33 stands5"},
{(const void*)w13911, "tokyo.js:4 sh"},
{(const void*)w13961, "scene.js:59 marks"},
{(const void*)w13976, "scene.js:93 lot"},
{(const void*)w14117, "scene.js:197 function"},
{(const void*)w14128, "scene.js:214 hang"},
{(const void*)w14295, "solid.js:4 hex6"},
{(const void*)w14307, "traffic.js:8 pp"},
{(const void*)w14331, "traffic.js:65 put3"},
{(const void*)w14514, "traffic.js:410 back"},
{(const void*)w14530, "traffic.js:431 nose"},
{(const void*)w14587, "traffic.js:517 nose"},
{(const void*)w14673, "traffic.js:663 function"},
{(const void*)w14730, "eight.js:286 draw"},
{(const void*)w14761, "eight.js:630 dash"},
{(const void*)f14794, "young.js:22 m3"},
{(const void*)w14889, "street.js:6 ell"},
{(const void*)w14920, "street.js:266 rear"},
{(const void*)w14995, "icons.js:307 draw"},
{(const void*)w15071, "cars3.js:238 front"},
{(const void*)w15127, "cars2.js:309 bonnet"},
{(const void*)w15335, "maker.js:40 paintSky"},
{(const void*)w15342, "mirror.js:11 get"},
{(const void*)w15354, "mirror.js:24 end"},
{(const void*)w15374, "rules.js:49 function"},
{(const void*)w15386, "herd.js:16 function"},
{(const void*)f15434, "moonview.js:77 V3"},
{(const void*)w15480, "others.js:12 stands2"},
{(const void*)w15493, "others.js:42 function"},
{(const void*)w15506, "others.js:57 beam2"},
{(const void*)w15535, "rear.js:33 lay2"},
{(const void*)w15545, "hall.js:9 function"},
{(const void*)w15562, "view.js:16 function"},
{(const void*)f15622, "view.js:107 P14"},
{(const void*)w15645, "room.js:9 R2"},
{(const void*)w15802, "cab.js:26 lamps"},
{(const void*)w15976, "scene.js:387 function"},
{(const void*)w15992, "scene.js:430 body"},
{(const void*)w16056, "scene.js:674 function"},
{(const void*)w16083, "crash.js:80 stop"},
{(const void*)w16149, "strip.js:13 constructor"},
{(const void*)w16178, "strip.js:79 frame"},
{(const void*)f16184, "strip.js:89 dot3"},
{(const void*)w16193, "carbook.js:16 base8"},
{(const void*)f16298, "rival.js:6 m3"},
{(const void*)w16322, "crowd.js:100 greet"},
{(const void*)w16343, "crowd.js:202 moods"},
{(const void*)w16384, "crowd.js:262 deal"},
{(const void*)w16407, "crowd.js:314 function"},
{(const void*)w16581, "surroundlife.js:185 function"},
{(const void*)w16656, "surround.js:53 function"},
{(const void*)w16679, "surround.js:77 function"},
{(const void*)w16780, "surround.js:166 function"},
{(const void*)w16822, "surround.js:231 function"},
{(const void*)w16834, "surround.js:247 do"},
{(const void*)w16876, "station.js:44 function"},
{(const void*)w16929, "station.js:153 function"},
{(const void*)w16987, "radio.js:34 function"},
{(const void*)w17087, "announcer.js:104 function"},
{(const void*)w17123, "stage.js:28 step"},
{(const void*)f17155, "stage.js:119 line8"},
{(const void*)w17177, "stage.js:159 desk"},
{(const void*)w17223, "venue.js:71 function"},
{(const void*)f17282, "venue.js:156 Y"},
{(const void*)f17299, "venue.js:168 poly2"},
{(const void*)w17400, "tour.js:90 drink"},
{(const void*)f17446, "tour.js:218 wide_"},
{(const void*)w17457, "tour.js:230 function"},
{(const void*)w17565, "story.js:74 tease"},
{(const void*)w17605, "story.js:141 lines"},
{(const void*)w17751, "story.js:392 lines"},
{(const void*)w17822, "story.js:518 function"},
{(const void*)w17896, "career.js:232 trapOf"},
{(const void*)w17901, "career.js:237 flat8"},
{(const void*)w17971, "career.js:406 function"},
{(const void*)w18202, "career.js:664 landSeed"},
{(const void*)w18224, "career.js:736 fieldOf"},
{(const void*)w18347, "career.js:1018 function"},
{(const void*)w18413, "career.js:1065 ctx"},
{(const void*)w18415, "career.js:1065 n"},
{(const void*)f18447, "careerrun.js:62 sum5"},
{(const void*)w18592, "shopway.js:11 swing2"},
{(const void*)w18696, "shopollie.js:87 function"},
{(const void*)w18753, "shopollie.js:150 function"},
{(const void*)w18764, "shopollie.js:178 function"},
{(const void*)w19185, "shopacts.js:169 function"},
{(const void*)w19274, "shoplife.js:39 function"},
{(const void*)w19349, "shopvoice.js:66 room"},
{(const void*)w19427, "shop.js:47 cues"},
{(const void*)w19450, "shop.js:61 function"},
{(const void*)w19489, "shop.js:105 idler"},
{(const void*)w19500, "shop.js:112 function"},
{(const void*)w19584, "shopdeal.js:55 function"},
{(const void*)f19755, "firstplaces.js:144 shop2"},
{(const void*)w19782, "firstevening.js:32 function"},
{(const void*)w20037, "weekcard.js:77 back"},
{(const void*)w20139, "weekcard.js:147 function"},
{(const void*)w20144, "weekcard.js:150 function"},
{(const void*)w20289, "storyart.js:68 function"},
{(const void*)w20294, "storyart.js:71 strip3"},
{(const void*)w20537, "storyart.js:196 function"},
{(const void*)w20554, "storyart.js:204 function"},
{(const void*)w20579, "storyart.js:211 function"},
{(const void*)w20632, "storyart.js:230 key"},
{(const void*)w20640, "storyart.js:243 constructor"},
{(const void*)w20683, "storyview.js:59 function"},
{(const void*)w20712, "careerview.js:71 count"},
{(const void*)w20740, "careerview.js:105 function"},
{(const void*)w20860, "careerview.js:247 function"},
{(const void*)w20921, "main.js:35 function"},
{(const void*)w20952, "main.js:110 rivalData"},
{(const void*)w21001, "main.js:253 upUp"},
{(const void*)w21006, "main.js:260 stands4"},
{(const void*)w21095, "main.js:322 flip3"},
{(const void*)w21158, "main.js:379 padPart"},
{(const void*)w21200, "main.js:411 function"},
{(const void*)w21244, "main.js:464 aid"},
{(const void*)w21292, "main.js:493 function"},
{(const void*)w21316, "main.js:500 function"},
{(const void*)w21328, "main.js:501 function"},
{(const void*)w21333, "main.js:502 function"},
{(const void*)w21343, "main.js:506 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
