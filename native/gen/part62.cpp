#include "game.hpp"
// function 8592
Value w22(const Call& c) { (void)c;     Value p_7160 = c[0]; Value q2_7161 = c[1]; 
return Value(({ Value t221 = get(p_7160, NM(7), SITE(144)); (num(t221) - num(get(q2_7161, NM(7), SITE(145)))); }));
}
// dim 10463
Value w139(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_7916 = c.fn->held_()[1]; const Value L3_7918 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3];  Value l_7976 = c[0]; Value t1246 = c[1]; if (t1246.undef()) t1246 = Value(0.2); Value a2_7977 = t1246; 
(void)({ const Value t1247 = P14_7933->v; ({ const Value t1248[] = {l_7976}; invoke(t1247, NM(244), SITE(828), t1248, uint32_t(1)); }); });
(void)({ const Value t1250 = ({ const Value t1249[] = {G.BLACK2_393, Value((num(a2_7977) * (0.45 + (0.55 * num(get(L3_7918, NM(263), SITE(829)))))))}; call(css12_7916, undefined, t1249, uint32_t(2)); }); set(c2_7915, NM(25), t1250, SITE(830)); t1250; });
(void)({ const Value t1251 = c2_7915; invoke(t1251, NM(161), SITE(831), nullptr, uint32_t(0)); });
return undefined;
}
// at14 10537
Value f148(Value g_8050, double u_8051) { Globals& G = *now_; 
double j_8052 = ({ double t1362 = (num(lengthOf(g_8050, SITE(883))) - 2.0); Jmin(t1362, double(i32((u_8051 * (num(lengthOf(g_8050, SITE(884))) - 1.0))) | i32(0.0))); }); double v_8053 = ((u_8051 * (num(lengthOf(g_8050, SITE(885))) - 1.0)) - j_8052);
return listed({({ const Value t1363[] = {element(element(g_8050, j_8052), 0.0), element(element(g_8050, (j_8052 + 1.0)), 0.0), Value(v_8053)}; call(G.mix3_221, undefined, t1363, uint32_t(3)); }), ({ const Value t1364[] = {element(element(g_8050, j_8052), 1.0), element(element(g_8050, (j_8052 + 1.0)), 1.0), Value(v_8053)}; call(G.mix3_221, undefined, t1364, uint32_t(3)); })});
}
// hall 15131
Value f263(Value K_9160, Value P14_9161, Value a2_9162, double b_9163, double w_9164, double h4_9165, Value s2_9166, Value on13_9167) { Globals& G = *now_; 
if (less(get(P14_9161, NM(235), SITE(2331)), Value(2.0), 0)) {
return undefined;
}
const Value t3694 = K_9160; needObject(t3694); Value L3_9168 = get(t3694, NM(171), SITE(2332)); Value c2_9169 = get(t3694, NM(128), SITE(2333)); Value G16_9171 = ({ const Value t3695 = c2_9169; ({ const Value t3696[] = {Value(0.0), ({ const Value t3697 = P14_9161; ({ const Value t3698[] = {Value((b_9163 + h4_9165))}; invoke(t3697, NM(241), SITE(2334), t3698, uint32_t(1)); }); }), Value(0.0), ({ const Value t3699 = P14_9161; ({ const Value t3700[] = {Value(b_9163)}; invoke(t3699, NM(241), SITE(2335), t3700, uint32_t(1)); }); })}; invoke(t3695, NM(265), SITE(2336), t3696, uint32_t(4)); }); });
(void)({ const Value t3701 = G16_9171; ({ const Value t3702[] = {Value(0.0), ({ const Value t3703 = K_9160; ({ const Value t3704[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9167)))}; invoke(t3703, NM(233), SITE(2337), t3704, uint32_t(2)); }); })}; invoke(t3701, NM(43), SITE(2338), t3702, uint32_t(2)); }); });
(void)({ const Value t3705 = G16_9171; ({ const Value t3706[] = {Value(0.35), ({ const Value t3707 = K_9160; ({ const Value t3708[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9167)))}; invoke(t3707, NM(233), SITE(2339), t3708, uint32_t(2)); }); })}; invoke(t3705, NM(43), SITE(2340), t3706, uint32_t(2)); }); });
(void)({ const Value t3709 = G16_9171; ({ const Value t3710[] = {Value(1.0), ({ const Value t3711 = K_9160; ({ const Value t3712[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9167)) + 0.06))}; invoke(t3711, NM(233), SITE(2341), t3712, uint32_t(2)); }); })}; invoke(t3709, NM(43), SITE(2342), t3710, uint32_t(2)); }); });
(void)({ const Value t3713 = G16_9171; set(c2_9169, NM(25), t3713, SITE(2343)); t3713; });
(void)({ const Value t3714 = c2_9169; invoke(t3714, NM(159), SITE(2344), nullptr, uint32_t(0)); });
(void)({ const Value t3715 = c2_9169; ({ const Value t3716[] = {({ const Value t3717 = P14_9161; ({ const Value t3718[] = {a2_9162}; invoke(t3717, NM(83), SITE(2345), t3718, uint32_t(1)); }); }), ({ const Value t3719 = P14_9161; ({ const Value t3720[] = {Value((b_9163 + h4_9165))}; invoke(t3719, NM(241), SITE(2346), t3720, uint32_t(1)); }); })}; invoke(t3715, NM(166), SITE(2347), t3716, uint32_t(2)); }); });
(void)({ const Value t3721 = c2_9169; ({ const Value t3722[] = {({ const Value t3723 = P14_9161; ({ const Value t3724[] = {add(a2_9162, Value(w_9164))}; invoke(t3723, NM(83), SITE(2348), t3724, uint32_t(1)); }); }), ({ const Value t3725 = P14_9161; ({ const Value t3726[] = {Value((b_9163 + h4_9165))}; invoke(t3725, NM(241), SITE(2349), t3726, uint32_t(1)); }); })}; invoke(t3721, NM(165), SITE(2350), t3722, uint32_t(2)); }); });
(void)({ const Value t3727 = c2_9169; ({ const Value t3728[] = {({ const Value t3729 = P14_9161; ({ const Value t3730[] = {add(a2_9162, Value(w_9164))}; invoke(t3729, NM(83), SITE(2351), t3730, uint32_t(1)); }); }), ({ const Value t3731 = P14_9161; ({ const Value t3732[] = {Value(b_9163)}; invoke(t3731, NM(241), SITE(2352), t3732, uint32_t(1)); }); })}; invoke(t3727, NM(165), SITE(2353), t3728, uint32_t(2)); }); });
(void)({ const Value t3733 = c2_9169; ({ const Value t3734[] = {({ const Value t3735 = P14_9161; ({ const Value t3736[] = {a2_9162}; invoke(t3735, NM(83), SITE(2354), t3736, uint32_t(1)); }); }), ({ const Value t3737 = P14_9161; ({ const Value t3738[] = {Value(b_9163)}; invoke(t3737, NM(241), SITE(2355), t3738, uint32_t(1)); }); })}; invoke(t3733, NM(165), SITE(2356), t3734, uint32_t(2)); }); });
(void)({ const Value t3739 = c2_9169; invoke(t3739, NM(164), SITE(2357), nullptr, uint32_t(0)); });
(void)({ const Value t3740 = c2_9169; invoke(t3740, NM(161), SITE(2358), nullptr, uint32_t(0)); });

{ Box* x_9188 = box(Value(1.4)); double e_9189 = 0.0;
for (bool t3741 = false;; t3741 = true) { if (t3741) { x_9188 = box(x_9188->v); (e_9189 = (e_9189 + 1.0));
(void)(x_9188->v = add(x_9188->v, Value(3.1)));
 } if (!less(x_9188->v, Value((w_9164 - 1.0)), 0)) break;
{
(void)({ double t3742 = (num(x_9188->v) - 0.5); f267(t3742, (h4_9165 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
Value k_9190 = ({ const Value t3743[] = {s2_9166, Value(e_9189), Value(81.0)}; call(G.hash_224, undefined, t3743, uint32_t(3)); });
if (less(k_9190, Value(0.3), 0)) {
{
(void)({ double t3744 = (num(x_9188->v) - 0.55); f267(t3744, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ const Value t3745 = P14_9161; ({ const Value t3746[] = {listed({listed({listed({add(a2_9162, x_9188->v), Value(b_9163)}), listed({add(a2_9162, x_9188->v), Value((b_9163 + 2.3))})})}), f264(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9160, L3_9168, on13_9167), Value(0.8)}; invoke(t3745, NM(246), SITE(2359), t3746, uint32_t(3)); }); });
}
} else {
if (less(k_9190, Value(0.52), 0)) {
{
(void)({ double t3747 = (num(x_9188->v) - 0.3); f267(t3747, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ const Value t3748 = P14_9161; ({ const Value t3749[] = {({ const Value t3750 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3751[] = {Value(function(w269, "", 1, {a2_9162, Value(reinterpret_cast<uint64_t>(x_9188), 0), Value(b_9163)}, 2))}; invoke(t3750, NM(16), SITE(2360), t3751, uint32_t(1)); }); }), f264(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3748, NM(245), SITE(2361), t3749, uint32_t(3)); }); });
}
} else {
if (less(k_9190, Value(0.74), 0)) {
{
(void)({ const Value t3752 = P14_9161; ({ const Value t3753[] = {add(add(a2_9162, x_9188->v), Value(0.1)), Value((b_9163 + 1.36)), Value(0.13), f264(G.SKIN2_565, MISSING, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3752, NM(231), SITE(2362), t3753, uint32_t(5)); }); });
(void)({ double t3754 = (num(x_9188->v) - 0.12); f267(t3754, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ double t3755 = (num(x_9188->v) - 1.0); f267(t3755, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
}
} else {
if (less(k_9190, Value(0.88), 0)) {
(void)({ Value t3756 = x_9188->v; f268(num(t3756), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
}
}
}
}
}
} }
return undefined;
}
// trend 19076
Value w310(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value Ha_9493 = c.fn->held_()[1]; const Value Hb_9494 = c.fn->held_()[2]; const double bulge_9566 = num(c.fn->held_()[3]);  Value x2_9567 = c[0]; 
double u_9568 = (num(x2_9567) / num(L3_9492));
return add(({ const Value t4770[] = {Ha_9493, Hb_9494, ({ const Value t4771[] = {Value(u_9568)}; call(G.S2_222, undefined, t4771, uint32_t(1)); })}; call(G.mix3_221, undefined, t4770, uint32_t(3)); }), Value((((bulge_9566 * u_9568) * (1.0 - u_9568)) * 2.0)));
}
// function 19028
Value w382(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9857 = c[0]; 
return f362(q2_9857, TX(201), REG_9423);
}
// rider 19989
Value f464(Value c2_10221, Value o_10222, Value T4_10223, Value ink_10224, double w_10225, double m3_10226) { Globals& G = *now_; 
Value R3_10227 = ({ Value t5711 = G.RIDER_707; element(t5711, get(o_10222, NM(135), SITE(3661))); });
if (truthy(({ const bool t5712 = !truthy(R3_10227); t5712 ? Value(t5712) : get(o_10222, NM(540), SITE(3662)); }))) {
return undefined;
}
double id_10228 = double(i32(num(get(o_10222, NM(49), SITE(3663)))) | i32(0.0)); double turn5_10229 = ((-num(({ const Value t5713 = get(o_10222, NM(543), SITE(3664)); truthy(t5713) ? t5713 : Value(0.0); }))) * 1.1); Value sk_10230 = ({ const Value t5714[] = {({ Value t5718 = G.SKIN3_691; element(t5718, ({ const Value t5715[] = {({ const Value t5717 = ({ Value t5716 = G.LOOK2_698; element(t5716, get(o_10222, NM(91), SITE(3665))); }); truthy(t5717) ? t5717 : get(G.LOOK2_698, NM(536), SITE(3666)); }), Value(id_10228), Value(1.0)}; call(G.of_690, undefined, t5715, uint32_t(3)); })); })}; call(T4_10223, undefined, t5714, uint32_t(1)); }); Value jac_10231 = ({ const Value t5719[] = {(truthy(get(R3_10227, NM(276), SITE(3667))) ? ({ const Value t5720[] = {listed({TX(238), TX(239), TX(240), TX(241), TX(242), TX(243)}), Value(id_10228), Value(2.0)}; call(G.of_690, undefined, t5720, uint32_t(3)); }) : ({ const Value t5721[] = {G.JACKET_694, Value(id_10228), Value(2.0)}; call(G.of_690, undefined, t5721, uint32_t(3)); }))}; call(T4_10223, undefined, t5719, uint32_t(1)); }); Value leg3_10232 = ({ const Value t5722[] = {(truthy(get(R3_10227, NM(276), SITE(3668))) ? TX(244) : ({ const Value t5723[] = {G.LEGS2_696, Value(id_10228), Value(3.0)}; call(G.of_690, undefined, t5723, uint32_t(3)); }))}; call(T4_10223, undefined, t5722, uint32_t(1)); }); Value foot8_10233 = ({ const Value t5724[] = {TX(245)}; call(T4_10223, undefined, t5724, uint32_t(1)); }); bool big3_10234 = (m3_10226 > 8.0);



if (truthy(get(R3_10227, NM(544), SITE(3669)))) {
{
(void)f467(M_PI, Value(true), R3_10227, leg3_10232, sk_10230, foot8_10233, turn5_10229, c2_10221, big3_10234, ink_10224, w_10225);
(void)f468(0.03, R3_10227, jac_10231, sk_10230, T4_10223, c2_10221, big3_10234, ink_10224, w_10225);
}
}
(void)f465(listed({get(R3_10227, NM(545), SITE(3670)), listed({Value((num(element(get(R3_10227, NM(546), SITE(3671)), 0.0)) - 0.02)), Value((num(element(get(R3_10227, NM(546), SITE(3672)), 1.0)) - 0.06))})}), 0.23, jac_10231, c2_10221, big3_10234, ink_10224, w_10225);
if (truthy(get(R3_10227, NM(544), SITE(3673)))) {
{
const Value t5725 = listOf(listed({f466(0.0, R3_10227, turn5_10229), f466(M_PI, R3_10227, turn5_10229)})); Value a2_10256 = element(t5725, 0.0); Value b_10257 = element(t5725, 1.0);
(void)({ const Value t5727 = ({ const Value t5726[] = {TX(246)}; call(T4_10223, undefined, t5726, uint32_t(1)); }); set(c2_10221, NM(158), t5727, SITE(3674)); t5727; });
(void)({ const Value t5729 = ({ const Value t5728[] = {Value(0.03), Value(w_10225)}; call(G.max_685, undefined, t5728, uint32_t(2)); }); set(c2_10221, NM(162), t5729, SITE(3675)); t5729; });
(void)({ const Value t5730[] = {c2_10221, listed({a2_10256, b_10257})}; call(G.line2_697, undefined, t5730, uint32_t(2)); });
(void)({ const Value t5731 = c2_10221; invoke(t5731, NM(163), SITE(3676), nullptr, uint32_t(0)); });
}
}
(void)f467(0.0, undefined, R3_10227, leg3_10232, sk_10230, foot8_10233, turn5_10229, c2_10221, big3_10234, ink_10224, w_10225);
double lean5_10239 = ({ Value t5732 = element(get(R3_10227, NM(546), SITE(3677)), 0.0); (num(t5732) - num(element(get(R3_10227, NM(545), SITE(3678)), 0.0))); }); Value hx7_10240 = add(add(element(get(R3_10227, NM(546), SITE(3679)), 0.0), Value(0.05)), Value((lean5_10239 * 0.22))); Value hy2_10241 = add(element(get(R3_10227, NM(546), SITE(3680)), 1.0), Value(0.16));
(void)({ Value t5733 = listed({listed({element(get(R3_10227, NM(546), SITE(3681)), 0.0), Value((num(element(get(R3_10227, NM(546), SITE(3682)), 1.0)) - 0.02))}), listed({hx7_10240, Value((num(hy2_10241) - 0.06))})}); f465(t5733, 0.09, (less(get(R3_10227, NM(547), SITE(3683)), Value(1.0), 1) ? jac_10231 : sk_10230), c2_10221, big3_10234, ink_10224, w_10225); });
(void)({ const double t5734 = w_10225; set(c2_10221, NM(162), Value(t5734), SITE(3684)); t5734; });
(void)({ const Value t5735 = ink_10224; set(c2_10221, NM(158), t5735, SITE(3685)); t5735; });
if (less(get(R3_10227, NM(547), SITE(3686)), Value(1.0), 1)) {
{
(void)({ const Value t5738 = ({ const Value t5736[] = {({ const Value t5737[] = {G.HELM_695, Value(id_10228), Value(4.0)}; call(G.of_690, undefined, t5737, uint32_t(3)); })}; call(T4_10223, undefined, t5736, uint32_t(1)); }); set(c2_10221, NM(25), t5738, SITE(3687)); t5738; });
(void)({ const Value t5739 = c2_10221; invoke(t5739, NM(159), SITE(3688), nullptr, uint32_t(0)); });
(void)({ const Value t5740 = c2_10221; ({ const Value t5741[] = {add(hx7_10240, Value(0.01)), add(hy2_10241, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5740, NM(160), SITE(3689), t5741, uint32_t(7)); }); });
(void)({ const Value t5742 = c2_10221; invoke(t5742, NM(161), SITE(3690), nullptr, uint32_t(0)); });
if (big3_10234) {
(void)({ const Value t5743 = c2_10221; invoke(t5743, NM(163), SITE(3691), nullptr, uint32_t(0)); });
}
(void)({ const Value t5745 = ({ const Value t5744[] = {TX(247)}; call(T4_10223, undefined, t5744, uint32_t(1)); }); set(c2_10221, NM(25), t5745, SITE(3692)); t5745; });
(void)({ const Value t5746 = c2_10221; invoke(t5746, NM(159), SITE(3693), nullptr, uint32_t(0)); });
(void)({ const Value t5747 = c2_10221; ({ const Value t5748[] = {add(hx7_10240, Value(0.03)), add(hy2_10241, Value(0.07))}; invoke(t5747, NM(166), SITE(3694), t5748, uint32_t(2)); }); });
(void)({ const Value t5749 = c2_10221; ({ const Value t5750[] = {add(hx7_10240, Value(0.15)), add(hy2_10241, Value(0.06))}; invoke(t5749, NM(165), SITE(3695), t5750, uint32_t(2)); }); });
(void)({ const Value t5751 = c2_10221; ({ const Value t5752[] = {add(hx7_10240, Value(0.17)), hy2_10241, add(hx7_10240, Value(0.14)), Value((num(hy2_10241) - 0.035))}; invoke(t5751, NM(212), SITE(3696), t5752, uint32_t(4)); }); });
(void)({ const Value t5753 = c2_10221; ({ const Value t5754[] = {add(hx7_10240, Value(0.05)), Value((num(hy2_10241) - 0.02))}; invoke(t5753, NM(165), SITE(3697), t5754, uint32_t(2)); }); });
(void)({ const Value t5755 = c2_10221; invoke(t5755, NM(161), SITE(3698), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5756 = sk_10230; set(c2_10221, NM(25), t5756, SITE(3699)); t5756; });
(void)({ const Value t5757 = c2_10221; invoke(t5757, NM(159), SITE(3700), nullptr, uint32_t(0)); });
(void)({ const Value t5758 = c2_10221; ({ const Value t5759[] = {add(hx7_10240, Value(0.01)), hy2_10241, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5758, NM(160), SITE(3701), t5759, uint32_t(7)); }); });
(void)({ const Value t5760 = c2_10221; invoke(t5760, NM(161), SITE(3702), nullptr, uint32_t(0)); });
if (big3_10234) {
(void)({ const Value t5761 = c2_10221; invoke(t5761, NM(163), SITE(3703), nullptr, uint32_t(0)); });
}
Value hat3_10258 = ({ const Value t5763 = get(R3_10227, NM(547), SITE(3704)); truthy(t5763) ? t5763 : Value(less(({ const Value t5762[] = {Value(id_10228), Value(58.0)}; call(G.hash_224, undefined, t5762, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5767 = ({ const Value t5764[] = {(truthy(hat3_10258) ? ({ const Value t5765[] = {G.HELM_695, Value(id_10228), Value(4.0)}; call(G.of_690, undefined, t5765, uint32_t(3)); }) : ({ const Value t5766[] = {G.HAIR2_692, Value(id_10228), Value(3.0)}; call(G.of_690, undefined, t5766, uint32_t(3)); }))}; call(T4_10223, undefined, t5764, uint32_t(1)); }); set(c2_10221, NM(25), t5767, SITE(3705)); t5767; });
(void)({ const Value t5768 = c2_10221; invoke(t5768, NM(159), SITE(3706), nullptr, uint32_t(0)); });
if (truthy(hat3_10258)) {
{
(void)({ const Value t5769 = c2_10221; ({ const Value t5770[] = {Value((num(hx7_10240) - 0.015)), add(hy2_10241, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5769, NM(160), SITE(3707), t5770, uint32_t(7)); }); });
(void)({ const Value t5771 = c2_10221; invoke(t5771, NM(164), SITE(3708), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5772 = c2_10221; ({ const Value t5773[] = {Value((num(hx7_10240) - 0.01)), add(hy2_10241, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5772, NM(175), SITE(3709), t5773, uint32_t(5)); }); });
}
(void)({ const Value t5774 = c2_10221; invoke(t5774, NM(161), SITE(3710), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5775 = big3_10234; !t5775 ? Value(t5775) : hat3_10258; }))) {
(void)({ const Value t5776 = c2_10221; invoke(t5776, NM(163), SITE(3711), nullptr, uint32_t(0)); });
}
}
}
(void)f468(0.0, R3_10227, jac_10231, sk_10230, T4_10223, c2_10221, big3_10234, ink_10224, w_10225);
if (less(get(o_10222, NM(548), SITE(3712)), Value(0.0), 1)) {
{
Value a2_10259 = listed({element(get(R3_10227, NM(546), SITE(3713)), 0.0), Value((num(element(get(R3_10227, NM(546), SITE(3714)), 1.0)) - 0.05))});
(void)f465(listed({a2_10259, listed({add(element(a2_10259, 0.0), Value(0.2)), add(element(a2_10259, 1.0), Value(0.16))}), listed({({ Value t5779 = add(element(a2_10259, 0.0), Value(0.26)); add(t5779, Value((0.05 * num(({ const Value t5777[] = {Value((num(({ const Value t5778 = get(o_10222, NM(123), SITE(3715)); truthy(t5778) ? t5778 : Value(0.0); })) * 9.0))}; call(G.sin_688, undefined, t5777, uint32_t(1)); }))))); }), add(element(a2_10259, 1.0), Value(0.44))})}), 0.085, jac_10231, c2_10221, big3_10234, ink_10224, w_10225);
}
}
return undefined;
}
// function 20603
Value w493(const Call& c) { (void)c;     Value p_10470 = c[0]; Value n3_10471 = c[1]; 
return add(p_10470, n3_10471);
}
// caps 25110
Value f528(Value l2_10871, double more7_10872, double least_10873, Value c2_10808) { Globals& G = *now_; 
(void)({ const Value t7304 = c2_10808; invoke(t7304, NM(159), SITE(4971), nullptr, uint32_t(0)); });
for (Walk t7305(l2_10871); t7305.next();) { const Value t7306 = listOf(t7305.now()); Value p_10874 = element(t7306, 0.0); Value T4_10875 = element(t7306, 1.0);
{
double r_10876 = (num(({ const Value t7307[] = {add(T4_10875, Value(more7_10872)), Value(least_10873)}; call(G.max2_847, undefined, t7307, uint32_t(2)); })) / 2.0);
{ double i_10877 = 0.0;
for (; ({ double t7310 = i_10877; less(Value(t7310), ({ const Value t7309[] = {Value(1.0), Value((num(lengthOf(p_10874, SITE(4972))) - 1.0))}; call(G.max2_847, undefined, t7309, uint32_t(2)); }), 0); }); (i_10877 = (i_10877 + 1.0))) {
{
const Value t7311 = listOf(element(p_10874, i_10877)); Value x02_10878 = element(t7311, 0.0); Value y02_10879 = element(t7311, 1.0); const Value t7313 = listOf(({ const Value t7312 = element(p_10874, (i_10877 + 1.0)); truthy(t7312) ? t7312 : element(p_10874, i_10877); })); Value x12_10880 = element(t7313, 0.0); Value y12_10881 = element(t7313, 1.0); double t2_10882 = ({ double t7314 = (num(y12_10881) - num(y02_10879)); std::atan2(t7314, (num(x12_10880) - num(x02_10878))); });
(void)({ const Value t7315 = c2_10808; ({ const Value t7316[] = {add(x12_10880, Value((r_10876 * num(({ const Value t7317[] = {Value(t2_10882)}; call(G.sin2_844, undefined, t7317, uint32_t(1)); }))))), Value((num(y12_10881) - (r_10876 * num(({ const Value t7318[] = {Value(t2_10882)}; call(G.cos2_845, undefined, t7318, uint32_t(1)); })))))}; invoke(t7315, NM(166), SITE(4973), t7316, uint32_t(2)); }); });
(void)({ const Value t7319 = c2_10808; ({ const Value t7320[] = {x12_10880, y12_10881, Value(r_10876), Value((t2_10882 - (num(G.PI3_849) / 2.0))), Value((t2_10882 + (num(G.PI3_849) / 2.0)))}; invoke(t7319, NM(175), SITE(4974), t7320, uint32_t(5)); }); });
(void)({ const Value t7321 = c2_10808; ({ const Value t7322[] = {x02_10878, y02_10879, Value(r_10876), Value((t2_10882 + (num(G.PI3_849) / 2.0))), Value((t2_10882 + (num(G.PI3_849) * 1.5)))}; invoke(t7321, NM(175), SITE(4975), t7322, uint32_t(5)); }); });
(void)({ const Value t7323 = c2_10808; invoke(t7323, NM(164), SITE(4976), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// at14 25266
Value f545(double q2_10929, double d_10930, Value hx7_10823, Value ls_10825, Value lc_10826, Value h4_10822) { 
return listed({({ Value t7435 = add(hx7_10823, Value((num(ls_10825) * q2_10929))); add(t7435, Value((num(lc_10826) * d_10930))); }), Value(({ Value t7436 = add(h4_10822, Value((num(lc_10826) * q2_10929))); (num(t7436) - (num(ls_10825) * d_10930)); }))});
}
// function 25294
Value w551(const Call& c) { (void)c;   const Value kit5_10842 = c.fn->held_()[0]; const Value Rh_10857 = c.fn->held_()[1];   
return f554(kit5_10842, TX(321), listed({Value((num(element(Rh_10857, 0.0)) - 0.02)), element(Rh_10857, 1.0)}), false, undefined);
}
// limbs2 26721
Value f681(Box* c2_11065, Value nearLegs_11148, Value leg3_11124, Value lc_11155) { 
(void)({ const Value t9139 = c2_11065->v; invoke(t9139, NM(159), SITE(5920), nullptr, uint32_t(0)); });
(void)({ const Value t9140 = nearLegs_11148; ({ const Value t9141[] = {leg3_11124}; invoke(t9140, NM(21), SITE(5921), t9141, uint32_t(1)); }); });
(void)({ const Value t9142 = lc_11155; set(c2_11065->v, NM(25), t9142, SITE(5922)); t9142; });
(void)({ const Value t9143 = c2_11065->v; invoke(t9143, NM(161), SITE(5923), nullptr, uint32_t(0)); });
return undefined;
}
// at14 26840
Value f686(double t_11359, Value crest2_11134) { 
double u_11360 = (1.0 - t_11359);
return listed({Value(({ double t9232 = ({ double t9231 = ((u_11360 * u_11360) * num(element(crest2_11134, 0.0))); (t9231 + (((2.0 * u_11360) * t_11359) * num(element(crest2_11134, 2.0)))); }); (t9232 + ((t_11359 * t_11359) * num(element(crest2_11134, 4.0)))); })), Value(({ double t9234 = ({ double t9233 = ((u_11360 * u_11360) * num(element(crest2_11134, 1.0))); (t9233 + (((2.0 * u_11360) * t_11359) * num(element(crest2_11134, 3.0)))); }); (t9234 + ((t_11359 * t_11359) * num(element(crest2_11134, 5.0)))); }))});
}
// fill 27920
Value w709(const Call& c) { (void)c;   Box* c2_11604 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_11623 = c[0]; 
(void)({ const Value t10547 = col_11623; set(c2_11604->v, NM(25), t10547, SITE(6799)); t10547; });
(void)({ const Value t10548 = c2_11604->v; invoke(t10548, NM(161), SITE(6800), nullptr, uint32_t(0)); });
return undefined;
}
// mirrorAt 29067
Value f751(Value w_12021, Value l_12022, Value X_12023, Value z_12024, Value moon3_12025) { Globals& G = *now_; 
double n3_12026 = 0.0;
while ((({ double t11838 = n3_12026; (t11838 < (num(lengthOf(G.RIGHTS_984, SITE(7587))) - 1.0)); }) && less(({ Value t11839 = G.RIGHTS_984; element(t11839, (n3_12026 + 1.0)); }), z_12024, 2))) {
(n3_12026 = (n3_12026 + 1.0));
}
double a2_12027 = f750(w_12021, l_12022, X_12023, ({ Value t11840 = G.RIGHTS_984; element(t11840, n3_12026); }), moon3_12025);
return ((({ double t11848 = (n3_12026 + 1.0); less(Value(t11848), lengthOf(G.RIGHTS_984, SITE(7588)), 0); }) && less(z_12024, add(({ Value t11849 = G.RIGHTS_984; element(t11849, n3_12026); }), Value(0.01)), 1)) ? ({ const Value t11841[] = {Value(a2_12027), Value(f750(w_12021, l_12022, X_12023, ({ Value t11842 = G.RIGHTS_984; element(t11842, (n3_12026 + 1.0)); }), moon3_12025)), Value(({ double t11847 = (num(z_12024) - num(({ Value t11843 = G.RIGHTS_984; element(t11843, n3_12026); }))); (t11847 / ({ Value t11846 = ({ Value t11844 = G.RIGHTS_984; element(t11844, (n3_12026 + 1.0)); }); (num(t11846) - num(({ Value t11845 = G.RIGHTS_984; element(t11845, n3_12026); }))); })); }))}; call(G.mix3_221, undefined, t11841, uint32_t(3)); }) : Value(a2_12027));
}
// wear2 29508
Value f760(Value id_12104, Value o_12105) { Globals& G = *now_; if (missing(o_12105)) o_12105 = Value(object()); 
bool kid3_12106 = less(({ const Value t12022 = get(o_12105, NM(135), SITE(7722)); truthy(t12022) ? t12022 : Value(1.0); }), Value(0.8), 0); double cut3_12107 = std::floor((num(({ const Value t12023[] = {id_12104, Value(8101.0)}; call(G.hash_224, undefined, t12023, uint32_t(2)); })) * 6.0)); Value top2_12108 = (equal(get(o_12105, NM(56), SITE(7724)), TX(633)) ? TX(632) : ({ const Value t12025 = get(o_12105, NM(13), SITE(7723)); truthy(t12025) ? t12025 : ({ const Value t12024[] = {(kid3_12106 ? G.KIDS_1030 : G.TOPS_1028), id_12104, Value(8102.0)}; call(G.q_1033, undefined, t12024, uint32_t(3)); }); })); Value legs_12109 = ((kid3_12106 && less(({ const Value t12027[] = {id_12104, Value(8103.0)}; call(G.hash_224, undefined, t12027, uint32_t(2)); }), Value(0.5), 0)) ? top2_12108 : ((cut3_12107 == 0.0) ? top2_12108 : ({ const Value t12026[] = {G.LEGS4_1029, id_12104, Value(8104.0)}; call(G.q_1033, undefined, t12026, uint32_t(3)); })));
return made(SHAPE(93), {top2_12108, legs_12109, ({ const Value t12028[] = {G.BOOTS_1031, id_12104, Value(8105.0)}; call(G.q_1033, undefined, t12028, uint32_t(3)); }), ({ const Value t12029[] = {G.PACKS_1032, id_12104, Value(8106.0)}; call(G.q_1033, undefined, t12029, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12030 = get(o_12105, NM(652), SITE(7725)); truthy(t12030) ? t12030 : ((cut3_12107 == 1.0) ? TX(634) : Value(0.0)); }), ({ const Value t12031 = get(o_12105, NM(654), SITE(7726)); truthy(t12031) ? t12031 : Value(0.0); }), get(o_12105, NM(146), SITE(7727)), Value((truthy(({ const Value t12034 = get(o_12105, NM(136), SITE(7728)); !truthy(t12034) ? t12034 : Value(less(({ const Value t12033[] = {id_12104, Value(8107.0)}; call(G.hash_224, undefined, t12033, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12032[] = {id_12104, Value(8108.0)}; call(G.hash_224, undefined, t12032, uint32_t(2)); })))) : 0.0)), ({ const Value t12035[] = {(kid3_12106 ? G.KIDS_1030 : G.TOPS_1028), id_12104, Value(8109.0)}; call(G.q_1033, undefined, t12035, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12037 = ({ const Value t12036 = get(o_12105, NM(153), SITE(7729)); truthy(t12036) ? t12036 : get(o_12105, NM(534), SITE(7730)); }); truthy(t12037) ? t12037 : Value(0.0); }), ({ const Value t12038 = get(o_12105, NM(151), SITE(7731)); truthy(t12038) ? t12038 : Value(0.0); }), made(SHAPE(94), {(less(({ const Value t12040[] = {id_12104, Value(8110.0)}; call(G.hash_224, undefined, t12040, uint32_t(2)); }), Value(0.5), 0) ? legs_12109 : ({ const Value t12039[] = {G.BOOTS_1031, id_12104, Value(8111.0)}; call(G.q_1033, undefined, t12039, uint32_t(3)); })), (((cut3_12107 == 2.0) || kid3_12106) ? ({ const Value t12041[] = {listed({TX(635), TX(636), TX(362), TX(637)}), id_12104, Value(8112.0)}; call(G.q_1033, undefined, t12041, uint32_t(3)); }) : Value(0.0)), ((cut3_12107 == 3.0) ? ({ const Value t12042[] = {G.TOPS_1028, id_12104, Value(8113.0)}; call(G.q_1033, undefined, t12042, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12107 == 1.0) || (cut3_12107 == 4.0)) || (cut3_12107 == 5.0))), Value((cut3_12107 == 4.0))})});
}
// function 30276
Value w829(const Call& c) { (void)c;   const Value K_12480 = c.fn->held_()[0]; const Value i_12481 = c.fn->held_()[1]; const Value B12_12506 = c.fn->held_()[2]; const Value T4_12498 = c.fn->held_()[3]; const Value look7_12495 = c.fn->held_()[4]; const Value me_12482 = c.fn->held_()[5];   
return f832(K_12480, i_12481, B12_12506, T4_12498, look7_12495, me_12482);
}
// pumps 30290
Value f832(Value K_12511, Value i_12512, Value B12_12513, Value T4_12514, Value look7_12515, Value me_12516) { Globals& G = *now_; 
const Value t12956 = K_12511; needObject(t12956); Value c2_12517 = get(t12956, NM(128), SITE(8300)); Value css12_12518 = get(t12956, NM(233), SITE(8301)); Value L3_12519 = get(t12956, NM(171), SITE(8302)); const Value t12958 = listOf(({ const Value t12957 = get(look7_12515, NM(878), SITE(8303)); truthy(t12957) ? t12957 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_12514, NM(865), SITE(8304))}); })); Value body3_12520 = element(t12958, 0.0); Value stripe_12521 = element(t12958, 1.0); Value m3_12522 = get(B12_12513, NM(235), SITE(8305));
(void)({ const Value t12959 = B12_12513; ({ const Value t12960[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12961 = T4_12514; ({ const Value t12962[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12961, NM(630), SITE(8306), t12962, uint32_t(1)); }); }), Value(true)}; invoke(t12959, NM(214), SITE(8307), t12960, uint32_t(6)); }); });
if (!truthy(get(look7_12515, NM(276), SITE(8308)))) {
for (Walk t12963(({ const Value t12964 = get(look7_12515, NM(879), SITE(8309)); truthy(t12964) ? t12964 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12963.next();) { Value x_12523 = t12963.now();
(void)({ const Value t12965 = B12_12513; ({ const Value t12966[] = {Value((({ double t12967 = (num(x_12523) * 0.99); (t12967 + (3.3 * (equal(x_12523, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12968 = T4_12514; ({ const Value t12969[] = {({ const Value t12970 = get(look7_12515, NM(880), SITE(8310)); truthy(t12970) ? t12970 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12968, NM(630), SITE(8311), t12969, uint32_t(1)); }); })}; invoke(t12965, NM(214), SITE(8312), t12966, uint32_t(5)); }); });
}
}
{ double q2_12524 = 0.0;
for (; ({ double t12972 = q2_12524; less(Value(t12972), get(G.STOP_672, NM(873), SITE(8313)), 0); }); (q2_12524 = (q2_12524 + 1.0))) {
{
double x_12525 = ({ double t12974 = ({ double t12973 = q2_12524; (t12973 - ((num(get(G.STOP_672, NM(873), SITE(8314))) - 1.0) / 2.0)); }); (t12974 * num(get(G.STOP_672, NM(303), SITE(8315)))); }); Value on13_12526 = ({ const Value t12977 = ({ const Value t12976 = me_12516; !truthy(t12976) ? t12976 : Value(({ Value t12975 = get(me_12516, NM(881), SITE(8316)); equal(t12975, Value(q2_12524)); })); }); !truthy(t12977) ? t12977 : Value((((equal(get(me_12516, NM(520), SITE(8317)), TX(26)) || equal(get(me_12516, NM(520), SITE(8318)), TX(656))) || equal(get(me_12516, NM(520), SITE(8319)), TX(657))) || equal(get(me_12516, NM(520), SITE(8320)), TX(658)))); }); Value at14_12527 = ({ const Value t12978 = on13_12526; !truthy(t12978) ? t12978 : Value(!equal(get(me_12516, NM(520), SITE(8321)), TX(26))); });
if (truthy(get(look7_12515, NM(882), SITE(8322)))) {
{
(void)({ const Value t12979 = look7_12515; ({ const Value t12980[] = {K_12511, i_12512, B12_12513, T4_12514, Value(x_12525), on13_12526, at14_12527}; invoke(t12979, NM(882), SITE(8323), t12980, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12981 = B12_12513; ({ const Value t12982[] = {Value((x_12525 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12983 = T4_12514; ({ const Value t12984[] = {body3_12520}; invoke(t12983, NM(630), SITE(8324), t12984, uint32_t(1)); }); })}; invoke(t12981, NM(214), SITE(8325), t12982, uint32_t(5)); }); });
(void)({ const Value t12985 = B12_12513; ({ const Value t12986[] = {Value((x_12525 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12987[] = {({ const Value t12988 = T4_12514; ({ const Value t12989[] = {stripe_12521}; invoke(t12988, NM(630), SITE(8326), t12989, uint32_t(1)); }); })}; call(css12_12518, undefined, t12987, uint32_t(1)); }), Value(false)}; invoke(t12985, NM(214), SITE(8327), t12986, uint32_t(6)); }); });
(void)({ const Value t12990 = B12_12513; ({ const Value t12991[] = {Value((x_12525 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12992[] = {({ const Value t12993 = K_12511; ({ const Value t12994[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12995 = L3_12519; ({ const Value t12996[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12995, NM(101), SITE(8328), t12996, uint32_t(4)); }); })}; invoke(t12993, NM(234), SITE(8329), t12994, uint32_t(3)); }); }), Value(0.9)}; call(css12_12518, undefined, t12992, uint32_t(2)); }), Value(false)}; invoke(t12990, NM(214), SITE(8330), t12991, uint32_t(6)); }); });
(void)({ const Value t12997 = B12_12513; ({ const Value t12998[] = {Value((x_12525 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12999[] = {({ const Value t13000 = T4_12514; ({ const Value t13001[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13000, NM(630), SITE(8331), t13001, uint32_t(1)); }); })}; call(css12_12518, undefined, t12999, uint32_t(1)); }), Value(false)}; invoke(t12997, NM(214), SITE(8332), t12998, uint32_t(6)); }); });
(void)({ const Value t13002 = B12_12513; ({ const Value t13003[] = {Value((x_12525 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13004[] = {({ const Value t13005 = T4_12514; ({ const Value t13006[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13005, NM(630), SITE(8333), t13006, uint32_t(1)); }); })}; call(css12_12518, undefined, t13004, uint32_t(1)); }), Value(false)}; invoke(t13002, NM(214), SITE(8334), t13003, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t13010 = !truthy(get(look7_12515, NM(882), SITE(8335))); !t13010 ? Value(t13010) : ({ const Value t13009 = ({ const Value t13008 = ({ const Value t13007 = me_12516; !truthy(t13007) ? t13007 : Value(!equal(get(me_12516, NM(520), SITE(8336)), TX(657))); }); !truthy(t13008) ? t13008 : Value(!equal(get(me_12516, NM(520), SITE(8337)), TX(658))); }); truthy(t13009) ? t13009 : Value(!truthy(on13_12526)); }); }))) {
(void)({ const Value t13011 = B12_12513; ({ const Value t13012[] = {listed({listed({listed({Value((x_12525 + 0.42)), Value(1.35)}), listed({Value((x_12525 + 0.62)), Value(0.5)}), listed({Value((x_12525 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13011, NM(246), SITE(8338), t13012, uint32_t(3)); }); });
}
double shown3_12528 = (1.0 - num(({ const Value t13013[] = {({ const Value t13014 = get(get(K_12511, NM(121), SITE(8339)), NM(197), SITE(8340)); truthy(t13014) ? t13014 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_223, undefined, t13013, uint32_t(3)); })));
if ((shown3_12528 < 0.02)) {
continue;
}
(void)({ const Value t13015 = c2_12517; invoke(t13015, NM(31), SITE(8341), nullptr, uint32_t(0)); });
(void)({ const Value t13016 = c2_12517; const Value t13018 = get(t13016, NM(45), SITE(8342)); const double t13019 = (num(t13018) * shown3_12528); set(t13016, NM(45), Value(t13019), SITE(8343)); t13019; });
(void)({ const Value t13020 = c2_12517; invoke(t13020, NM(159), SITE(8344), nullptr, uint32_t(0)); });
(void)({ const Value t13021 = c2_12517; ({ const Value t13022[] = {({ const Value t13023 = B12_12513; ({ const Value t13024[] = {Value(x_12525)}; invoke(t13023, NM(83), SITE(8345), t13024, uint32_t(1)); }); }), ({ const Value t13025 = B12_12513; ({ const Value t13026[] = {Value(2.32), Value(x_12525)}; invoke(t13025, NM(241), SITE(8346), t13026, uint32_t(2)); }); }), Value((0.33 * num(m3_12522))), Value(0.0), Value(7.0)}; invoke(t13021, NM(175), SITE(8347), t13022, uint32_t(5)); }); });
(void)({ const Value t13032 = (truthy(at14_12527) ? ({ const Value t13027[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_12518, undefined, t13027, uint32_t(1)); }) : (truthy(on13_12526) ? ({ const Value t13028[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_12518, undefined, t13028, uint32_t(1)); }) : ({ const Value t13029[] = {({ const Value t13030 = K_12511; ({ const Value t13031[] = {get(L3_12519, NM(78), SITE(8348)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13030, NM(234), SITE(8349), t13031, uint32_t(3)); }); })}; call(css12_12518, undefined, t13029, uint32_t(1)); }))); set(c2_12517, NM(25), t13032, SITE(8350)); t13032; });
(void)({ const Value t13033 = c2_12517; invoke(t13033, NM(161), SITE(8351), nullptr, uint32_t(0)); });
(void)({ const Value t13034 = get(T4_12514, NM(239), SITE(8352)); set(c2_12517, NM(158), t13034, SITE(8353)); t13034; });
(void)({ const double t13035 = 0.9; set(c2_12517, NM(162), Value(t13035), SITE(8354)); t13035; });
(void)({ const Value t13036 = c2_12517; invoke(t13036, NM(163), SITE(8355), nullptr, uint32_t(0)); });
(void)({ const Value t13037 = B12_12513; ({ const Value t13038[] = {Value(toStr(Value((q2_12524 + 1.0)))), Value(x_12525), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13039[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_12518, undefined, t13039, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13037, NM(37), SITE(8356), t13038, uint32_t(7)); }); });
(void)({ const Value t13040 = c2_12517; invoke(t13040, NM(38), SITE(8357), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 30327
Value w834(const Call& c) { (void)c;   const Value B12_12531 = c.fn->held_()[0]; const Value K_12529 = c.fn->held_()[1]; const bool m3_12534 = truthy(c.fn->held_()[2]); const Value x_12533 = c.fn->held_()[3];  Value p_12536 = c[0]; Value n3_12537 = c[1]; 
return ({ const Value t13061 = B12_12531; ({ const Value t13062[] = {({ const Value t13070 = ({ Value t13064; t13064 = ({ const Value t13065 = get(get(K_12529, NM(119), SITE(8374)), NM(78), SITE(8375)); const Value t13066 = get(t13065, NM(883), SITE(8376)); if (t13066.none()) goto L13063; ({ const Value t13067[] = {p_12536}; call(t13066, t13065, t13067, uint32_t(1)); }); }); L13063: t13064; }); !t13070.none() ? t13070 : ({ const Value t13068 = (m3_12534 ? Value((num(p_12536) * 1.9)) : p_12536); ({ const Value t13069[] = {Value(2.0)}; invoke(t13068, NM(174), SITE(8377), t13069, uint32_t(1)); }); }); }), x_12533, Value((4.55 - (num(n3_12537) * 0.72))), Value(0.62), ({ const Value t13071 = K_12529; ({ const Value t13072[] = {(truthy(n3_12537) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13071, NM(233), SITE(8378), t13072, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13061, NM(37), SITE(8379), t13062, uint32_t(7)); }); });
}
// function 32179
Value w1030(const Call& c) { (void)c;   const Value s2_13118 = c.fn->held_()[0]; const Value S37_13117 = c.fn->held_()[1];  Value c2_13127 = c[0]; 
return ({ const Value t15564 = Value(function(w1031, "", 0, {c2_13127, s2_13118, S37_13117}, 0)); call(t15564, undefined, nullptr, uint32_t(0)); });
}
// function 33034
Value w1151(const Call& c) { (void)c;     Value r_13399 = c[0]; 
return Value(({ const double t17516 = 0.0; set(r_13399, NM(758), Value(t17516), SITE(11249)); t17516; }));
}
// function 33036
Value w1153(const Call& c) { (void)c;     Value r_13401 = c[0]; 
return Value(({ const bool t17519 = true; set(r_13401, NM(926), Value(t17519), SITE(11253)); t17519; }));
}
// function 33060
Value w1156(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13404 = c.fn->held_()[0];  Value a2_13415 = c[0]; Value i_13416 = c[1]; 
return ({ const Value t17703 = a2_13415; ({ const Value t17704[] = {Value(({ double t17705 = (num(D9_13404) - 2.4); (t17705 - (num(i_13416) * 0.7)); })), get(G.Z_1125, NM(111), SITE(11363))}; invoke(t17703, NM(916), SITE(11364), t17704, uint32_t(2)); }); });
}
// function 33817
Value w1241(const Call& c) { (void)c;     Value a2_13586 = c[0]; 
return ({ const Value t19125 = a2_13586; ({ const Value t19126[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t19125, NM(922), SITE(12386), t19126, uint32_t(2)); }); });
}
// function 34252
Value w1290(const Call& c) { (void)c;   const Value S37_13726 = c.fn->held_()[0];  Value i_13730 = c[0]; 
Value a2_13731 = ({ const Value t19993 = S37_13726; ({ const Value t19994[] = {({ const Value t19995 = S37_13726; ({ const Value t19996[] = {TX(672), TX(886), TX(718)}; invoke(t19995, NM(917), SITE(12904), t19996, uint32_t(3)); }); }), TX(12)}; invoke(t19993, NM(918), SITE(12905), t19994, uint32_t(2)); }); });
(void)({ const Value t19997 = a2_13731; const Value t19999 = get(t19997, NM(7), SITE(12906)); const double t20000 = (num(t19999) - (num(i_13730) * 1.8)); set(t19997, NM(7), Value(t20000), SITE(12907)); t20000; });
(void)({ const double t20001 = 4.0; set(a2_13731, NM(143), Value(t20001), SITE(12908)); t20001; });
(void)({ const Value t20002 = (truthy(i_13730) ? TX(1224) : TX(1225)); set(a2_13731, NM(144), t20002, SITE(12909)); t20002; });
return a2_13731;
}
// function 34897
Value w1367(const Call& c) { (void)c;     Value a2_13959 = c[0]; 
return ({ const Value t21425 = a2_13959; ({ const Value t21426[] = {TX(731), Value(2.0)}; invoke(t21425, NM(920), SITE(13825), t21426, uint32_t(2)); }); });
}
// function 36416
Value w1403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14117 = c.fn->held_()[0];  Value a2_14122 = c[0]; Value i_14123 = c[1]; 
return ({ const Value t22423 = a2_14122; ({ const Value t22424[] = {Value(({ double t22425 = (num(get(S37_14117, NM(7), SITE(14472))) - 2.4); (t22425 + (num(i_14123) * 0.6)); })), get(S37_14117, NM(108), SITE(14473)), G.slow3_1135}; invoke(t22423, NM(916), SITE(14474), t22424, uint32_t(3)); }); });
}
// function 36467
static Sleeper g1411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14139 = c[0]; 
Value l_14140 = ({ const Value t22513[] = {S37_14139, listed({TX(672), TX(886), TX(679)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1136, undefined, t22513, uint32_t(5)); });
(void)(co_await Each{({ const Value t22514 = S37_14139; ({ Arr* t22515 = array(1); spread(t22515, ({ const Value t22516 = l_14140; ({ const Value t22517[] = {Value(function(w1412, "", 2, {S37_14139}, 2))}; invoke(t22516, NM(16), SITE(14535), t22517, uint32_t(1)); }); })); const Value t22515r = invoke(t22514, NM(270), SITE(14536), t22515->a, uint32_t(t22515->n)); keep(t22515); t22515r; }); })});
(void)(co_await Each{({ const Value t22518 = element(l_14140, 0.0); ({ const Value t22519[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22518, NM(920), SITE(14537), t22519, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22520 = S37_14139; ({ Arr* t22521 = array(1); spread(t22521, ({ const Value t22522 = l_14140; ({ const Value t22523[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t22522, NM(16), SITE(14538), t22523, uint32_t(1)); }); })); const Value t22521r = invoke(t22520, NM(270), SITE(14539), t22521->a, uint32_t(t22521->n)); keep(t22521); t22521r; }); })});
(void)(co_await Each{({ const Value t22524 = S37_14139; ({ const Value t22525[] = {({ const Value t22526 = element(l_14140, 0.0); ({ const Value t22527[] = {TX(470), Value(3.0)}; invoke(t22526, NM(920), SITE(14540), t22527, uint32_t(2)); }); }), ({ const Value t22528 = element(l_14140, 1.0); ({ const Value t22529[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t22528, NM(920), SITE(14541), t22529, uint32_t(3)); }); }), ({ const Value t22530 = element(l_14140, 2.0); ({ const Value t22531[] = {TX(792), Value(3.0)}; invoke(t22530, NM(920), SITE(14542), t22531, uint32_t(2)); }); })}; invoke(t22524, NM(270), SITE(14543), t22525, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22532 = S37_14139; ({ Arr* t22533 = array(1); spread(t22533, ({ const Value t22534 = l_14140; ({ const Value t22535[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t22534, NM(16), SITE(14544), t22535, uint32_t(1)); }); })); const Value t22533r = invoke(t22532, NM(270), SITE(14545), t22533->a, uint32_t(t22533->n)); keep(t22533); t22533r; }); })});
(void)(co_await Each{({ const Value t22536[] = {S37_14139, element(l_14140, 0.0), element(l_14140, 1.0), Value(9.0)}; call(G.chat_6073, undefined, t22536, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22537 = S37_14139; ({ Arr* t22538 = array(1); spread(t22538, ({ const Value t22539 = l_14140; ({ const Value t22540[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22539, NM(16), SITE(14546), t22540, uint32_t(1)); }); })); const Value t22538r = invoke(t22537, NM(270), SITE(14547), t22538->a, uint32_t(t22538->n)); keep(t22538); t22538r; }); })});
co_return undefined;
}
Value w1411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// line8 41764
Value f1566(double dy_15128, Value c2_15117, Value l_15123, Value n3_15125) { 
(void)({ const Value t25116 = c2_15117; invoke(t25116, NM(159), SITE(16463), nullptr, uint32_t(0)); });
(void)({ const Value t25117 = c2_15117; ({ const Value t25118[] = {element(element(l_15123, 0.0), 0.0), add(element(element(l_15123, 0.0), 1.0), Value(dy_15128))}; invoke(t25117, NM(166), SITE(16464), t25118, uint32_t(2)); }); });
{ double i_15129 = 1.0;
for (; ({ double t25120 = i_15129; (t25120 < (num(n3_15125) - 1.0)); }); (i_15129 = (i_15129 + 1.0))) {
(void)({ const Value t25121 = c2_15117; ({ const Value t25122[] = {element(element(l_15123, i_15129), 0.0), add(element(element(l_15123, i_15129), 1.0), Value(dy_15128)), Value((num(({ Value t25123 = element(element(l_15123, i_15129), 0.0); add(t25123, element(element(l_15123, (i_15129 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t25124 = element(element(l_15123, i_15129), 1.0); add(t25124, element(element(l_15123, (i_15129 + 1.0)), 1.0)); })) / 2.0) + dy_15128))}; invoke(t25121, NM(212), SITE(16465), t25122, uint32_t(4)); }); });
} }
(void)({ const Value t25125 = c2_15117; ({ const Value t25126[] = {element(element(l_15123, (num(n3_15125) - 1.0)), 0.0), add(element(element(l_15123, (num(n3_15125) - 1.0)), 1.0), Value(dy_15128))}; invoke(t25125, NM(165), SITE(16466), t25126, uint32_t(2)); }); });
return undefined;
}
// coat_ 44944
Value f1651(Value q2_15697, double w_15698, double al_15699, Value c2_15700, Value P14_15573, Value fill_15576, Value base10_15584, Value ctx_15556, Value o_15561, Value lv_15569, Value d_15563, Value edge5_15589, Value grey_15595, Value ink_15575, double u_15582, Value sun_15578, Value lum2_15577, Value topL_15587, Value footL_15588, Value rgb10_15594) { 
if (!truthy(P14_15573)) {
return f1636(q2_15697, fill_15576, Value(w_15698), Value(al_15699), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
}
if (!truthy(q2_15697)) {
return undefined;
}
(void)({ const Value t26386 = base10_15584; set(ctx_15556, NM(45), t26386, SITE(17417)); t26386; });
(void)({ const Value t26388 = ({ const Value t26387 = c2_15700; truthy(t26387) ? t26387 : fill_15576; }); set(ctx_15556, NM(25), t26388, SITE(17418)); t26388; });
(void)({ const Value t26389 = ctx_15556; ({ const Value t26390[] = {q2_15697}; invoke(t26389, NM(161), SITE(17419), t26390, uint32_t(1)); }); });
{
Value m3_15701 = ({ const Value t26393 = ({ const Value t26391 = get(o_15561, NM(1032), SITE(17420)); !truthy(t26391) ? t26391 : lv_15569; }); !truthy(t26393) ? t26393 : ({ double t26392 = Jmin(3.0, (1500.0 / num(get(d_15563, NM(58), SITE(17421))))); f1548(q2_15697, d_15563, t26392, Value(((less(get(d_15563, NM(58), SITE(17422)), Value(800.0), 1) && !truthy(get(d_15563, NM(766), SITE(17423)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_15701)) {
(void)f1647(m3_15701, 1.0, ctx_15556, base10_15584, o_15561, P14_15573, sun_15578, lum2_15577);
} else {
(void)f1646(q2_15697, MISSING, ctx_15556, topL_15587, footL_15588, P14_15573, o_15561, rgb10_15594, lum2_15577, base10_15584);
}
}
(void)f1635(Value(w_15698), Value(al_15699), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26394 = edge5_15589; set(ctx_15556, NM(158), t26394, SITE(17424)); t26394; });
(void)({ const Value t26395 = ctx_15556; ({ const Value t26396[] = {q2_15697}; invoke(t26395, NM(163), SITE(17425), t26396, uint32_t(1)); }); });
return undefined;
}
// function 45407
Value w1671(const Call& c) { (void)c;   const Value z_15813 = c.fn->held_()[0]; const Value tone3_15574 = c.fn->held_()[1];  const Value t27028 = listOf(c[0]); Value t_15814 = element(t27028, 0.0); Value h4_15815 = element(t27028, 1.0); 
return ({ const Value t27029 = z_15813; ({ const Value t27030[] = {t_15814, ({ const Value t27031[] = {h4_15815}; call(tone3_15574, undefined, t27031, uint32_t(1)); })}; invoke(t27029, NM(43), SITE(17904), t27030, uint32_t(2)); }); });
}
// dashes 53178
Value f1880(Value z_17789, Value k_17790, double a2_17791, Value on13_17792, double w_17793, Value kinds4_17747, Value parts4_17742, Value S37_17733, Value smear_17723, Value v_17725, Value c2_17714, Value at14_17739, Value X02_17728, Value dX_17730, Value M7_17727, Value bare6_17740, Value kindOf7_17746, Value PX_17715, Value PY_17716, Value H6_17732, Value css12_17718, Value A_2_17741, Value Q2_17726, Value mixc16_17719, Value WHITE32_17721, Value L3_17720, Value white2_17737) { Globals& G = *now_; if (missing(w_17793)) w_17793 = 1.0; 
for (Walk t30756(kinds4_17747); t30756.next();) { Value kind3_17794 = t30756.now();
for (Walk t30757(parts4_17742); t30757.next();) { Value u_17795 = t30757.now();
{
if (equal(get(get(u_17795, NM(135), SITE(20001)), NM(56), SITE(20002)), TX(28))) {
continue;
}
const Value t30758 = listOf(element(S37_17733, kind3_17794)); Value on__17796 = element(t30758, 0.0); Value off__17797 = element(t30758, 1.0); Value per_17798 = add(on__17796, off__17797); double soft9_17799 = (num(smear_17723) * 0.8); double thin2_17800 = ({ double t30760 = (num(on__17796) / num(add(on__17796, Value((soft9_17799 * 1.4))))); (t30760 * (1.0 - (0.45 * num(({ const Value t30759[] = {Value((num(v_17725) / 95.0))}; call(G.clamp11_1606, undefined, t30759, uint32_t(1)); }))))); }); Value l_17801 = ({ double t30761 = (num(get(u_17795, NM(95), SITE(20003))) - num(on__17796)); f1875(w_17793, Value(t30761), add(get(u_17795, NM(96), SITE(20004)), on__17796), smear_17723, A_2_17741); });
bool any2_17802 = false;
(void)({ const Value t30762 = c2_17714; invoke(t30762, NM(159), SITE(20005), nullptr, uint32_t(0)); });
{ double j_17803 = std::floor((num(get(u_17795, NM(95), SITE(20006))) / num(per_17798)));
for (; ({ double t30764 = (j_17803 * num(per_17798)); less(Value(t30764), get(u_17795, NM(96), SITE(20007)), 0); }); (j_17803 = (j_17803 + 1.0))) {
{
double X_17804 = (j_17803 * num(per_17798)); double mid__17805 = (X_17804 + (num(on__17796) / 2.0));
if ((less(Value(mid__17805), get(u_17795, NM(95), SITE(20008)), 0) || less(Value(mid__17805), get(u_17795, NM(96), SITE(20009)), 3))) {
continue;
}
Value A3_17806 = f1873(Value(mid__17805), Q2_17726, X02_17728, dX_17730, M7_17727); Value i_17807 = ({ const Value t30765[] = {Value(Jround(((mid__17805 - num(X02_17728)) / num(dX_17730)))), Value(0.0), M7_17727}; call(G.clamp11_1606, undefined, t30765, uint32_t(3)); });
if (truthy(({ const Value t30768 = ({ const Value t30766 = element(bare6_17740, i_17807); truthy(t30766) ? t30766 : Value((less(lengthOf(kinds4_17747, SITE(20010)), Value(1.0), 1) && !equal(f1878(A3_17806), kind3_17794))); }); truthy(t30768) ? t30768 : Value(!truthy(({ const Value t30767[] = {A3_17806, i_17807}; call(on13_17792, undefined, t30767, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_17808 = ({ const Value t30769[] = {A3_17806}; call(z_17789, undefined, t30769, uint32_t(1)); });
double from3_17809 = (X_17804 - soft9_17799);
for (Walk t30770(({ Arr* t30772 = array(2); spread(t30772, l_17801); t30772->push(listed({add(add(Value(X_17804), on__17796), Value(soft9_17799)), Value(1000000000000.0)})); Value{t30772}; })); t30770.next();) { const Value t30771 = listOf(t30770.now()); Value g0_17810 = element(t30771, 0.0); Value g1_17811 = element(t30771, 1.0);
{
if ((less(g1_17811, Value(from3_17809), 2) || less(g0_17810, add(add(Value(X_17804), on__17796), Value(soft9_17799)), 1))) {
continue;
}
if (less(g0_17810, Value((from3_17809 + 0.1)), 1)) {
{
(void)({ const Value t30773 = c2_17714; ({ const Value t30774[] = {({ const Value t30775[] = {Value(from3_17809), Z6_17808}; call(PX_17715, undefined, t30775, uint32_t(2)); }), ({ const Value t30776[] = {({ const Value t30777[] = {Value(from3_17809)}; call(H6_17732, undefined, t30777, uint32_t(1)); }), Z6_17808}; call(PY_17716, undefined, t30776, uint32_t(2)); })}; invoke(t30773, NM(166), SITE(20011), t30774, uint32_t(2)); }); });
(void)({ const Value t30778 = c2_17714; ({ const Value t30779[] = {({ const Value t30780[] = {g0_17810, Z6_17808}; call(PX_17715, undefined, t30780, uint32_t(2)); }), ({ const Value t30781[] = {({ const Value t30782[] = {g0_17810}; call(H6_17732, undefined, t30782, uint32_t(1)); }), Z6_17808}; call(PY_17716, undefined, t30781, uint32_t(2)); })}; invoke(t30778, NM(165), SITE(20012), t30779, uint32_t(2)); }); });
(void)(any2_17802 = true);
}
}
(void)(from3_17809 = Jmax(from3_17809, num(g1_17811)));
}
}
}
} }
if (!any2_17802) {
continue;
}
(void)({ const Value t30784 = ({ const Value t30783[] = {f1872(k_17790, mixc16_17719, WHITE32_17721, L3_17720, white2_17737), Value(((a2_17791 * thin2_17800) * f1874(get(get(u_17795, NM(135), SITE(20013)), NM(267), SITE(20014)))))}; call(css12_17718, undefined, t30783, uint32_t(2)); }); set(c2_17714, NM(158), t30784, SITE(20015)); t30784; });
(void)({ const double t30785 = 1.5; set(c2_17714, NM(162), Value(t30785), SITE(20016)); t30785; });
(void)({ const Value t30786 = c2_17714; invoke(t30786, NM(163), SITE(20017), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// some2 53207
Value f1881(Value f3_17812, bool uniform_17735, Value Q2_17726, Value M7_17727) { 
return (uniform_17735 ? ({ const Value t30787[] = {element(Q2_17726, 0.0)}; call(f3_17812, undefined, t30787, uint32_t(1)); }) : ({ const Value t30788 = Q2_17726; ({ const Value t30789[] = {Value(function(w1882, "", 2, {M7_17727, f3_17812}, 2))}; invoke(t30788, NM(55), SITE(20018), t30789, uint32_t(1)); }); }));
}
// sign4 58218
Value f2163(Value i_20279, Value hot4_20280, Value world_18568, Box* f3_18587, Box* dz_18579, Box* PX_18602, Value box10_18567, Box* right_18601, Box* L3_18623, Box* c2_18566, Box* near13_18708, Box* board9_18801, Value st4_18569, Box* PY_18603, Box* line8_18661, Box* pale2_18660, Box* smear_18666, Box* RG_18580, Box* land_18584, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
bool US2_20281 = equal(get(get(world_18568, NM(78), SITE(23867)), NM(1311), SITE(23868)), TX(1756));
Value z_20282 = f2261(get(i_20279, NM(77), SITE(23869)), world_18568, land_18584); double K_20283 = (num(f3_18587->v) / num(add(z_20282, dz_18579->v)));
if (equal(get(i_20279, NM(56), SITE(23870)), TX(40))) {
for (Walk t37367(({ const Value t37368[] = {get(world_18568, NM(78), SITE(23871))}; call(G.boardsOf_676, undefined, t37368, uint32_t(1)); })); t37367.next();) { Value d_20298 = t37367.now();
{
Box* X_20299 = box(Value((({ Value t37369 = get(i_20279, NM(77), SITE(23872)); (num(t37369) - num(get(G.STOP_672, NM(100), SITE(23873)))); }) - num(d_20298))));
if (truthy(({ const Value t37370 = near13_18708->v; ({ const Value t37371[] = {Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(X_20299), 0)}, 2))}; invoke(t37370, NM(55), SITE(23874), t37371, uint32_t(1)); }); }))) {
(void)(X_20299->v = Value((num(X_20299->v) - 26.0)));
}
if (!f2164(X_20299->v, MISSING, PX_18602, z_20282, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579)) {
continue;
}
Value a2_20300 = f2165(X_20299->v, L3_18623, hot4_20280); bool last4_20301 = (equal(d_20298, Value(300.0)) && !truthy(({ const Value t37372[] = {get(world_18568, NM(78), SITE(23875))}; call(G.countsDown_675, undefined, t37372, uint32_t(1)); }))); double W8_20302 = (less(d_20298, Value(300.0), 1) ? 44.0 : (last4_20301 ? (US2_20281 ? 58.0 : 34.0) : 13.0)); const Value t37378 = listOf(({ Value t37376 = X_20299->v; Value t37377 = ({ const Value t37373[] = {({ const Value t37374[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_20300}; call(G.mixc2_1626, undefined, t37374, uint32_t(3)); })}; call(G.css2_1625, undefined, t37373, uint32_t(1)); }); f2161(t37376, z_20282, Value(1.5), Value(W8_20302), Value(((last4_20301 && US2_20281) ? 26.0 : 17.0)), t37377, ({ const Value t37375[] = {G.WHITE8_1699, Value((0.8 * num(a2_20300)))}; call(G.css2_1625, undefined, t37375, uint32_t(2)); }), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, smear_18666, line8_18661, c2_18566, carX_18597, s2_18589, yh_18599, H0_18596); })); Value x_20303 = element(t37378, 0.0); Value y_20304 = element(t37378, 1.0);
if (less(d_20298, Value(300.0), 1)) {
{
(void)f2170((num(x_20303) - 15.0), y_20304, a2_20300, c2_18566);
(void)({ Value t37380 = (equal(get(st4_18569, NM(863), SITE(23876)), TX(659)) ? add((equal(d_20298, Value(2000.0)) ? TX(1831) : TX(1832)), TX(1833)) : add(Value((num(d_20298) / 1000.0)), TX(1834))); Value t37381 = add(x_20303, Value(7.0)); Value t37382 = add(y_20304, Value(4.0)); f2166(t37380, t37381, t37382, ({ const Value t37379[] = {G.WHITE8_1699, a2_20300}; call(G.css2_1625, undefined, t37379, uint32_t(2)); }), 10.5, MISSING, c2_18566); });
}
} else {
if (last4_20301) {
{
double h5_20306 = (US2_20281 ? (-5.0) : 0.0); Value q2_20307 = add(x_20303, Value((US2_20281 ? 10.0 : 7.0)));
(void)({ double t37383 = (US2_20281 ? (num(x_20303) - 9.0) : (num(x_20303) - 8.0)); f2170(t37383, add(y_20304, Value(h5_20306)), a2_20300, c2_18566); });
(void)({ Value t37386 = c2_18566->v; ({ const Value t37385 = ({ const Value t37384[] = {G.WHITE8_1699, a2_20300}; call(G.css2_1625, undefined, t37384, uint32_t(2)); }); set(t37386, NM(158), t37385, SITE(23877)); t37385; }); });
(void)({ const double t37387 = 1.8; set(c2_18566->v, NM(162), Value(t37387), SITE(23878)); t37387; });
(void)({ const Value t37388 = c2_18566->v; invoke(t37388, NM(159), SITE(23879), nullptr, uint32_t(0)); });
(void)({ const Value t37389 = c2_18566->v; ({ const Value t37390[] = {Value((num(q2_20307) - 4.0)), add(add(y_20304, Value(h5_20306)), Value(4.0))}; invoke(t37389, NM(166), SITE(23880), t37390, uint32_t(2)); }); });
(void)({ const Value t37391 = c2_18566->v; ({ const Value t37392[] = {add(q2_20307, Value(4.0)), Value((num(add(y_20304, Value(h5_20306))) - 4.0))}; invoke(t37391, NM(165), SITE(23881), t37392, uint32_t(2)); }); });
(void)({ const Value t37393 = c2_18566->v; ({ const Value t37394[] = {Value((num(q2_20307) - 1.5)), Value((num(add(y_20304, Value(h5_20306))) - 4.0))}; invoke(t37393, NM(166), SITE(23882), t37394, uint32_t(2)); }); });
(void)({ const Value t37395 = c2_18566->v; ({ const Value t37396[] = {add(q2_20307, Value(4.0)), Value((num(add(y_20304, Value(h5_20306))) - 4.0))}; invoke(t37395, NM(165), SITE(23883), t37396, uint32_t(2)); }); });
(void)({ const Value t37397 = c2_18566->v; ({ const Value t37398[] = {add(q2_20307, Value(4.0)), add(add(y_20304, Value(h5_20306)), Value(1.5))}; invoke(t37397, NM(165), SITE(23884), t37398, uint32_t(2)); }); });
(void)({ const Value t37399 = c2_18566->v; invoke(t37399, NM(163), SITE(23885), nullptr, uint32_t(0)); });
if (US2_20281) {
(void)({ Value t37401 = add(y_20304, Value(9.5)); f2166(TX(1835), x_20303, t37401, ({ const Value t37400[] = {G.WHITE8_1699, a2_20300}; call(G.css2_1625, undefined, t37400, uint32_t(2)); }), 9.5, MISSING, c2_18566); });
}
}
} else {
{
(void)({ Value t37404 = c2_18566->v; ({ const Value t37403 = ({ const Value t37402[] = {G.WHITE8_1699, a2_20300}; call(G.css2_1625, undefined, t37402, uint32_t(2)); }); set(t37404, NM(158), t37403, SITE(23886)); t37403; }); });
(void)({ const double t37405 = 1.5; set(c2_18566->v, NM(162), Value(t37405), SITE(23887)); t37405; });
(void)({ const Value t37406 = c2_18566->v; invoke(t37406, NM(159), SITE(23888), nullptr, uint32_t(0)); });
{ double e_20308 = 0.0;
for (; ({ double t37408 = e_20308; (t37408 < (num(d_20298) / 100.0)); }); (e_20308 = (e_20308 + 1.0))) {
{
(void)({ const Value t37409 = c2_18566->v; ({ const Value t37410[] = {Value((num(x_20303) - 3.5)), Value(({ Value t37411 = add(y_20304, Value(5.0)); (num(t37411) - (e_20308 * 4.4)); }))}; invoke(t37409, NM(166), SITE(23889), t37410, uint32_t(2)); }); });
(void)({ const Value t37412 = c2_18566->v; ({ const Value t37413[] = {add(x_20303, Value(3.5)), Value(({ Value t37414 = add(y_20304, Value(2.0)); (num(t37414) - (e_20308 * 4.4)); }))}; invoke(t37412, NM(165), SITE(23890), t37413, uint32_t(2)); }); });
}
} }
(void)({ const Value t37415 = c2_18566->v; invoke(t37415, NM(163), SITE(23891), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t37416 = 1.0; set(c2_18566->v, NM(45), Value(t37416), SITE(23892)); t37416; });
}
}
}
if ((equal(get(i_20279, NM(56), SITE(23893)), TX(195)) && US2_20281)) {
{
if (!f2164(get(i_20279, NM(77), SITE(23894)), MISSING, PX_18602, z_20282, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579)) {
return undefined;
}
Value a2_20309 = f2165(get(i_20279, NM(77), SITE(23895)), L3_18623, hot4_20280); Value n3_20310 = (equal(get(st4_18569, NM(863), SITE(23898)), TX(659)) ? Value((Jround(((num(get(i_20279, NM(167), SITE(23896))) / 1.609) / 5.0)) * 5.0)) : get(i_20279, NM(167), SITE(23897))); const Value t37420 = listOf(({ Value t37419 = get(i_20279, NM(77), SITE(23899)); f2161(t37419, z_20282, Value(1.9), Value(19.0), Value(24.0), ({ const Value t37417[] = {({ const Value t37418[] = {get(L3_18623->v, NM(78), SITE(23900)), G.WHITE8_1699, Value((0.82 * num(a2_20309)))}; call(G.mixc2_1626, undefined, t37418, uint32_t(3)); })}; call(G.css2_1625, undefined, t37417, uint32_t(1)); }), TX(1836), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, smear_18666, line8_18661, c2_18566, carX_18597, s2_18589, yh_18599, H0_18596); })); Value x_20311 = element(t37420, 0.0); Value y_20312 = element(t37420, 1.0);
(void)f2166(TX(1837), x_20311, Value((num(y_20312) - 5.4)), TX(1836), 5.0, 700.0, c2_18566);
(void)f2166(TX(1838), x_20311, Value((num(y_20312) - 0.6)), TX(1836), 5.0, 700.0, c2_18566);
(void)({ Value t37421 = add(y_20312, Value(9.4)); f2166(n3_20310, x_20311, t37421, TX(1836), (less(n3_20310, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_18566); });
(void)({ const double t37422 = 1.0; set(c2_18566->v, NM(45), Value(t37422), SITE(23901)); t37422; });
return undefined;
}
}
if ((equal(get(i_20279, NM(56), SITE(23902)), TX(195)) && f2164(get(i_20279, NM(77), SITE(23903)), MISSING, PX_18602, z_20282, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579))) {
{
Value a2_20313 = f2165(get(i_20279, NM(77), SITE(23904)), L3_18623, hot4_20280); Value x_20314 = f2216(get(i_20279, NM(77), SITE(23905)), z_20282, carX_18597, s2_18589, f3_18587, dz_18579); double y_20315 = f2217(({ const Value t37423 = world_18568; ({ const Value t37424[] = {get(i_20279, NM(77), SITE(23906))}; invoke(t37423, NM(40), SITE(23907), t37424, uint32_t(1)); }); }), z_20282, yh_18599, H0_18596, f3_18587, dz_18579); double yy_20316 = (y_20315 - (2.5 * K_20283)); double R3_20317 = 8.6;
(void)({ Value t37428 = c2_18566->v; ({ const Value t37427 = ({ const Value t37425[] = {({ const Value t37426[] = {line8_18661->v, pale2_18660->v, Value(0.45)}; call(G.mixc2_1626, undefined, t37426, uint32_t(3)); }), Value(0.9)}; call(G.css2_1625, undefined, t37425, uint32_t(2)); }); set(t37428, NM(158), t37427, SITE(23908)); t37427; }); });
(void)({ const double t37429 = Jmax(1.4, (0.07 * K_20283)); set(c2_18566->v, NM(162), Value(t37429), SITE(23909)); t37429; });
(void)({ const Value t37430 = c2_18566->v; invoke(t37430, NM(159), SITE(23910), nullptr, uint32_t(0)); });
(void)({ const Value t37431 = c2_18566->v; ({ const Value t37432[] = {x_20314, Value(y_20315)}; invoke(t37431, NM(166), SITE(23911), t37432, uint32_t(2)); }); });
(void)({ const Value t37433 = c2_18566->v; ({ const Value t37434[] = {x_20314, Value((yy_20316 + R3_20317))}; invoke(t37433, NM(165), SITE(23912), t37434, uint32_t(2)); }); });
(void)({ const Value t37435 = c2_18566->v; invoke(t37435, NM(163), SITE(23913), nullptr, uint32_t(0)); });
(void)({ Value t37438 = c2_18566->v; ({ const double t37437 = (1.0 - (0.5 * num(({ const Value t37436[] = {Value(((num(smear_18666->v) * K_20283) / 30.0))}; call(G.clamp4_220, undefined, t37436, uint32_t(1)); })))); set(t37438, NM(45), Value(t37437), SITE(23914)); t37437; }); });
(void)({ const Value t37439 = c2_18566->v; invoke(t37439, NM(159), SITE(23915), nullptr, uint32_t(0)); });
(void)({ const Value t37440 = c2_18566->v; ({ const Value t37441[] = {x_20314, Value(yy_20316), Value(R3_20317), Value(0.0), Value(G.TAU33_1688)}; invoke(t37440, NM(175), SITE(23916), t37441, uint32_t(5)); }); });
(void)({ Value t37445 = c2_18566->v; ({ const Value t37444 = ({ const Value t37442[] = {({ const Value t37443[] = {get(L3_18623->v, NM(78), SITE(23917)), G.WHITE8_1699, Value((0.82 * num(a2_20313)))}; call(G.mixc2_1626, undefined, t37443, uint32_t(3)); })}; call(G.css2_1625, undefined, t37442, uint32_t(1)); }); set(t37445, NM(25), t37444, SITE(23918)); t37444; }); });
(void)({ const Value t37446 = c2_18566->v; invoke(t37446, NM(161), SITE(23919), nullptr, uint32_t(0)); });
if (truthy(get(i_20279, NM(167), SITE(23920)))) {
{
(void)({ Value t37450 = c2_18566->v; ({ const Value t37449 = ({ const Value t37447[] = {({ const Value t37448[] = {get(L3_18623->v, NM(78), SITE(23921)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_20313}; call(G.mixc2_1626, undefined, t37448, uint32_t(3)); })}; call(G.css2_1625, undefined, t37447, uint32_t(1)); }); set(t37450, NM(158), t37449, SITE(23922)); t37449; }); });
(void)({ const double t37451 = 2.2; set(c2_18566->v, NM(162), Value(t37451), SITE(23923)); t37451; });
(void)({ const Value t37452 = c2_18566->v; invoke(t37452, NM(159), SITE(23924), nullptr, uint32_t(0)); });
(void)({ const Value t37453 = c2_18566->v; ({ const Value t37454[] = {x_20314, Value(yy_20316), Value((R3_20317 - 1.2)), Value(0.0), Value(G.TAU33_1688)}; invoke(t37453, NM(175), SITE(23925), t37454, uint32_t(5)); }); });
(void)({ const Value t37455 = c2_18566->v; invoke(t37455, NM(163), SITE(23926), nullptr, uint32_t(0)); });
(void)({ Value t37456 = (equal(get(st4_18569, NM(863), SITE(23929)), TX(659)) ? Value((Jround(((num(get(i_20279, NM(167), SITE(23927))) / 1.609) / 5.0)) * 5.0)) : get(i_20279, NM(167), SITE(23928))); f2166(t37456, x_20314, Value((yy_20316 + 3.8)), TX(1836), (less(get(i_20279, NM(167), SITE(23930)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_18566); });
}
} else {
{
(void)({ const Value t37457 = TX(333); set(c2_18566->v, NM(158), t37457, SITE(23931)); t37457; });
(void)({ const double t37458 = 1.0; set(c2_18566->v, NM(162), Value(t37458), SITE(23932)); t37458; });
(void)({ const Value t37459 = c2_18566->v; invoke(t37459, NM(159), SITE(23933), nullptr, uint32_t(0)); });
for (Walk t37460(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t37460.next();) { Value q2_20318 = t37460.now();
{
(void)({ const Value t37461 = c2_18566->v; ({ const Value t37462[] = {add(Value((num(x_20314) - 5.0)), q2_20318), Value(((yy_20316 + 5.0) + (num(q2_20318) * 0.5)))}; invoke(t37461, NM(166), SITE(23934), t37462, uint32_t(2)); }); });
(void)({ const Value t37463 = c2_18566->v; ({ const Value t37464[] = {add(add(x_20314, Value(5.0)), q2_20318), Value(((yy_20316 - 5.0) + (num(q2_20318) * 0.5)))}; invoke(t37463, NM(165), SITE(23935), t37464, uint32_t(2)); }); });
}
}
(void)({ const Value t37465 = c2_18566->v; invoke(t37465, NM(163), SITE(23936), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37466 = 1.0; set(c2_18566->v, NM(45), Value(t37466), SITE(23937)); t37466; });
}
}

if (equal(get(i_20279, NM(56), SITE(23938)), TX(175))) {
(void)({ Value t37471 = get(i_20279, NM(77), SITE(23939)); Value t37472 = get(i_20279, NM(64), SITE(23940)); f2168(t37471, t37472, (equal(get(st4_18569, NM(863), SITE(23945)), TX(659)) ? add(({ const Value t37467 = Value(Jround((num(get(i_20279, NM(40), SITE(23941))) * 3.281))); ({ const Value t37468[] = {TX(1839)}; invoke(t37467, NM(1452), SITE(23942), t37468, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37469 = get(i_20279, NM(40), SITE(23943)); ({ const Value t37470[] = {TX(1839)}; invoke(t37469, NM(1452), SITE(23944), t37470, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18566, board9_18801, z_20282, US2_20281, L3_18623, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579, hot4_20280, PY_18603, world_18568, smear_18666, line8_18661, yh_18599, H0_18596); });
}
if (equal(get(i_20279, NM(56), SITE(23946)), TX(52))) {
{
Value id_20329 = get(get(world_18568, NM(78), SITE(23947)), NM(49), SITE(23948));
(void)({ Value t37473 = get(i_20279, NM(77), SITE(23949)); Value t37474 = get(i_20279, NM(64), SITE(23950)); Value t37475 = (equal(id_20329, TX(35)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_20329, TX(42)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2168(t37473, t37474, null, t37475, (equal(id_20329, TX(35)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_18566, board9_18801, z_20282, US2_20281, L3_18623, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579, hot4_20280, PY_18603, world_18568, smear_18666, line8_18661, yh_18599, H0_18596); });
}
}
if (equal(get(i_20279, NM(56), SITE(23951)), TX(173))) {
(void)({ Value t37480 = get(i_20279, NM(77), SITE(23952)); Value t37481 = add(TX(1841), get(i_20279, NM(115), SITE(23953))); f2168(t37480, t37481, (equal(get(st4_18569, NM(863), SITE(23958)), TX(659)) ? add(({ const Value t37476 = Value(Jround((num(get(i_20279, NM(40), SITE(23954))) * 3.281))); ({ const Value t37477[] = {TX(1839)}; invoke(t37476, NM(1452), SITE(23955), t37477, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37478 = get(i_20279, NM(40), SITE(23956)); ({ const Value t37479[] = {TX(1839)}; invoke(t37478, NM(1452), SITE(23957), t37479, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18566, board9_18801, z_20282, US2_20281, L3_18623, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579, hot4_20280, PY_18603, world_18568, smear_18666, line8_18661, yh_18599, H0_18596); });
}
if (equal(get(i_20279, NM(56), SITE(23959)), TX(56))) {
(void)({ double t37482 = (num(get(i_20279, NM(77), SITE(23960))) - 45.0); f2168(Value(t37482), get(i_20279, NM(64), SITE(23961)), undefined, undefined, undefined, c2_18566, board9_18801, z_20282, US2_20281, L3_18623, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579, hot4_20280, PY_18603, world_18568, smear_18666, line8_18661, yh_18599, H0_18596); });
}
if (equal(get(i_20279, NM(56), SITE(23962)), TX(47))) {
(void)({ double t37487 = (num(get(i_20279, NM(77), SITE(23963))) - 130.0); Value t37488 = get(i_20279, NM(64), SITE(23964)); f2168(Value(t37487), t37488, (equal(get(st4_18569, NM(863), SITE(23971)), TX(659)) ? add(({ const Value t37483 = Value((num(get(i_20279, NM(58), SITE(23965))) / 1609.0)); ({ const Value t37484[] = {Value(1.0)}; invoke(t37483, NM(174), SITE(23966), t37484, uint32_t(1)); }); }), TX(1833)) : (less(get(i_20279, NM(58), SITE(23970)), Value(950.0), 1) ? add(({ const Value t37485 = Value((num(get(i_20279, NM(58), SITE(23967))) / 1000.0)); ({ const Value t37486[] = {Value(1.0)}; invoke(t37485, NM(174), SITE(23968), t37486, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(get(i_20279, NM(58), SITE(23969))) / 10.0)) * 10.0)), TX(1759)))), undefined, undefined, c2_18566, board9_18801, z_20282, US2_20281, L3_18623, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579, hot4_20280, PY_18603, world_18568, smear_18666, line8_18661, yh_18599, H0_18596); });
}
if (equal(get(i_20279, NM(56), SITE(23972)), TX(41))) {
for (Walk t37489(listed({Value(1000.0), Value(300.0)})); t37489.next();) { Value e_20330 = t37489.now();
{
double X_20331 = (({ Value t37490 = get(i_20279, NM(77), SITE(23973)); (num(t37490) - num(get(G.STOP_672, NM(100), SITE(23974)))); }) - num(e_20330));
if (!f2164(Value(X_20331), 90.0, PX_18602, z_20282, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579)) {
continue;
}
Value q2_20332 = f2165(Value(X_20331), L3_18623, hot4_20280); Value t_20333 = (equal(e_20330, Value(1000.0)) ? (equal(get(st4_18569, NM(863), SITE(23975)), TX(659)) ? TX(1842) : TX(1843)) : (equal(get(st4_18569, NM(863), SITE(23976)), TX(659)) ? TX(1844) : TX(1845))); const Value t37495 = listOf(({ Value t37494 = ({ const Value t37491[] = {({ const Value t37492[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_20332}; call(G.mixc2_1626, undefined, t37492, uint32_t(3)); })}; call(G.css2_1625, undefined, t37491, uint32_t(1)); }); f2161(Value(X_20331), z_20282, Value(1.6), Value((US2_20281 ? 66.0 : 56.0)), Value((US2_20281 ? 26.0 : 17.0)), t37494, ({ const Value t37493[] = {G.WHITE8_1699, Value((0.7 * num(q2_20332)))}; call(G.css2_1625, undefined, t37493, uint32_t(2)); }), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, smear_18666, line8_18661, c2_18566, carX_18597, s2_18589, yh_18599, H0_18596); })); Value x_20334 = element(t37495, 0.0); Value y_20335 = element(t37495, 1.0);
if (US2_20281) {
{
(void)({ double t37497 = (num(y_20335) - 1.0); f2166(TX(1846), x_20334, Value(t37497), ({ const Value t37496[] = {G.WHITE8_1699, q2_20332}; call(G.css2_1625, undefined, t37496, uint32_t(2)); }), 10.5, MISSING, c2_18566); });
(void)({ Value t37499 = add(y_20335, Value(9.5)); f2166(t_20333, x_20334, t37499, ({ const Value t37498[] = {G.WHITE8_1699, q2_20332}; call(G.css2_1625, undefined, t37498, uint32_t(2)); }), 9.5, MISSING, c2_18566); });
}
} else {
{
(void)({ double t37501 = (num(x_20334) - 20.0); Value t37502 = add(y_20335, Value(4.8)); f2166(TX(1440), Value(t37501), t37502, ({ const Value t37500[] = {G.WHITE8_1699, q2_20332}; call(G.css2_1625, undefined, t37500, uint32_t(2)); }), 13.0, 700.0, c2_18566); });
(void)f2169((num(x_20334) - 6.0), y_20335, q2_20332, c2_18566);
(void)({ Value t37504 = add(x_20334, Value(14.0)); Value t37505 = add(y_20335, Value(4.0)); f2166(t_20333, t37504, t37505, ({ const Value t37503[] = {G.WHITE8_1699, q2_20332}; call(G.css2_1625, undefined, t37503, uint32_t(2)); }), 10.0, MISSING, c2_18566); });
}
}
(void)({ const double t37506 = 1.0; set(c2_18566->v, NM(45), Value(t37506), SITE(23977)); t37506; });
}
}
}
if ((((equal(get(i_20279, NM(56), SITE(23978)), TX(41)) || equal(get(i_20279, NM(56), SITE(23979)), TX(176))) && f2164(Value((num(get(i_20279, NM(77), SITE(23980))) - 20.0)), MISSING, PX_18602, z_20282, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579)) && !truthy(get(element(RG_18580->v, get(({ const Value t37507 = world_18568; ({ const Value t37508[] = {get(i_20279, NM(77), SITE(23981))}; invoke(t37507, NM(87), SITE(23982), t37508, uint32_t(1)); }); }), NM(89), SITE(23983))), NM(127), SITE(23984))))) {
{
bool wide4_20336 = (US2_20281 && equal(get(i_20279, NM(56), SITE(23985)), TX(41))); const Value t37514 = listOf(({ double t37512 = (num(get(i_20279, NM(77), SITE(23986))) - 20.0); Value t37513 = ({ const Value t37509[] = {({ const Value t37510[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2165(get(i_20279, NM(77), SITE(23987)), L3_18623, hot4_20280)}; call(G.mixc2_1626, undefined, t37510, uint32_t(3)); })}; call(G.css2_1625, undefined, t37509, uint32_t(1)); }); f2161(Value(t37512), z_20282, Value(1.5), Value((wide4_20336 ? 54.0 : 15.0)), Value(15.0), t37513, ({ const Value t37511[] = {G.WHITE8_1699, Value(0.7)}; call(G.css2_1625, undefined, t37511, uint32_t(2)); }), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, smear_18666, line8_18661, c2_18566, carX_18597, s2_18589, yh_18599, H0_18596); })); Value x_20337 = element(t37514, 0.0); Value y_20338 = element(t37514, 1.0);
if (equal(get(i_20279, NM(56), SITE(23988)), TX(41))) {
(void)({ Value t37516 = add(y_20338, Value((wide4_20336 ? 3.8 : 4.6))); f2166((wide4_20336 ? TX(1846) : TX(1440)), x_20337, t37516, ({ const Value t37515[] = {G.WHITE8_1699, Value(0.95)}; call(G.css2_1625, undefined, t37515, uint32_t(2)); }), (wide4_20336 ? 10.5 : 13.0), MISSING, c2_18566); });
} else {
{
(void)({ Value t37519 = c2_18566->v; ({ const Value t37518 = ({ const Value t37517[] = {G.WHITE8_1699, Value(0.95)}; call(G.css2_1625, undefined, t37517, uint32_t(2)); }); set(t37519, NM(158), t37518, SITE(23989)); t37518; }); });
(void)({ const double t37520 = 1.1; set(c2_18566->v, NM(162), Value(t37520), SITE(23990)); t37520; });
(void)({ const Value t37521 = c2_18566->v; invoke(t37521, NM(159), SITE(23991), nullptr, uint32_t(0)); });
(void)({ const Value t37522 = c2_18566->v; ({ const Value t37523[] = {Value((num(x_20337) - 5.0)), add(y_20338, Value(3.5))}; invoke(t37522, NM(166), SITE(23992), t37523, uint32_t(2)); }); });
(void)({ const Value t37524 = c2_18566->v; ({ const Value t37525[] = {Value((num(x_20337) - 1.5)), Value((num(y_20338) - 2.5))}; invoke(t37524, NM(165), SITE(23993), t37525, uint32_t(2)); }); });
(void)({ const Value t37526 = c2_18566->v; ({ const Value t37527[] = {add(x_20337, Value(1.0)), add(y_20338, Value(1.0))}; invoke(t37526, NM(165), SITE(23994), t37527, uint32_t(2)); }); });
(void)({ const Value t37528 = c2_18566->v; ({ const Value t37529[] = {add(x_20337, Value(2.8)), Value((num(y_20338) - 1.0))}; invoke(t37528, NM(165), SITE(23995), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_18566->v; ({ const Value t37531[] = {add(x_20337, Value(5.4)), add(y_20338, Value(3.5))}; invoke(t37530, NM(165), SITE(23996), t37531, uint32_t(2)); }); });
(void)({ const Value t37532 = c2_18566->v; invoke(t37532, NM(163), SITE(23997), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37533 = 1.0; set(c2_18566->v, NM(45), Value(t37533), SITE(23998)); t37533; });
}
}
return undefined;
}
Value w2163(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18567 = c.fn->held_()[4]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_18801 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18569 = c.fn->held_()[10]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2163(c[0], c[1], world_18568, f3_18587, dz_18579, PX_18602, box10_18567, right_18601, L3_18623, c2_18566, near13_18708, board9_18801, st4_18569, PY_18603, line8_18661, pale2_18660, smear_18666, RG_18580, land_18584, carX_18597, s2_18589, yh_18599, H0_18596)); }
// pump 58366
Value f2170(double x_20342, Value y_20343, Value a2_20344, Box* c2_18566) { Globals& G = *now_; 
(void)({ Value t37594 = c2_18566->v; ({ const Value t37593 = ({ const Value t37592[] = {G.WHITE8_1699, a2_20344}; call(G.css2_1625, undefined, t37592, uint32_t(2)); }); set(t37594, NM(25), t37593, SITE(24028)); t37593; }); });
(void)({ const Value t37595 = c2_18566->v; ({ const Value t37596[] = {Value((x_20342 - 3.0)), Value((num(y_20343) - 5.0)), Value(5.4), Value(10.0)}; invoke(t37595, NM(44), SITE(24029), t37596, uint32_t(4)); }); });
(void)({ const Value t37597 = TX(1847); set(c2_18566->v, NM(25), t37597, SITE(24030)); t37597; });
(void)({ const Value t37598 = c2_18566->v; ({ const Value t37599[] = {Value((x_20342 - 2.0)), Value((num(y_20343) - 3.8)), Value(3.4), Value(2.6)}; invoke(t37598, NM(44), SITE(24031), t37599, uint32_t(4)); }); });
(void)({ Value t37602 = c2_18566->v; ({ const Value t37601 = ({ const Value t37600[] = {G.WHITE8_1699, a2_20344}; call(G.css2_1625, undefined, t37600, uint32_t(2)); }); set(t37602, NM(158), t37601, SITE(24032)); t37601; }); });
(void)({ const double t37603 = 1.0; set(c2_18566->v, NM(162), Value(t37603), SITE(24033)); t37603; });
(void)({ const Value t37604 = c2_18566->v; invoke(t37604, NM(159), SITE(24034), nullptr, uint32_t(0)); });
(void)({ const Value t37605 = c2_18566->v; ({ const Value t37606[] = {Value((x_20342 + 2.4)), add(y_20343, Value(1.0))}; invoke(t37605, NM(166), SITE(24035), t37606, uint32_t(2)); }); });
(void)({ const Value t37607 = c2_18566->v; ({ const Value t37608[] = {Value((x_20342 + 4.0)), add(y_20343, Value(1.0))}; invoke(t37607, NM(165), SITE(24036), t37608, uint32_t(2)); }); });
(void)({ const Value t37609 = c2_18566->v; ({ const Value t37610[] = {Value((x_20342 + 4.0)), Value((num(y_20343) - 3.0))}; invoke(t37609, NM(165), SITE(24037), t37610, uint32_t(2)); }); });
(void)({ const Value t37611 = c2_18566->v; ({ const Value t37612[] = {Value((x_20342 + 3.0)), Value((num(y_20343) - 4.4))}; invoke(t37611, NM(165), SITE(24038), t37612, uint32_t(2)); }); });
(void)({ const Value t37613 = c2_18566->v; invoke(t37613, NM(163), SITE(24039), nullptr, uint32_t(0)); });
return undefined;
}
// keep4 55061
Value f2249(Value key7_20770, Value x_20771, Value y_20772, Value m3_20773, Value b_20774, Value paint4_20775, Value mk_20776, Value STILL_18674, Box* c2_18566, Value still__18675, Value box10_18567, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* right_18601, Value world_18568, Box* land_18584, Box* s2_18589, Box* v_18576, Box* vel_18575, Box* f3_18587, Box* k_18586, Box* dz_18579, Box* PX_18602, Box* PY_18603, Box* H0_18596, Box* yh_18599, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* L3_18623, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { 

return (truthy(STILL_18674) ? ({ const Value t38589 = STILL_18674; ({ const Value t38590[] = {c2_18566->v, key7_20770, x_20771, y_20772, m3_20773, b_20774, still__18675, Value(function(w2251, "", 1, {st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0), paint4_20775, mk_20776}, 2)), Value(function(w2252, "", 1, {mk_20776, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2)), Value(((num(y_20772) - num(get(box10_18567, NM(8), SITE(24605)))) / num(m3_20773)))}; invoke(t38589, NM(307), SITE(24606), t38590, uint32_t(10)); }); }) : f2250(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), paint4_20775, mk_20776));
}
Value w2249(const Call& c) { (void)c; const Value STILL_18674 = c.fn->held_()[0]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__18675 = c.fn->held_()[2]; const Value box10_18567 = c.fn->held_()[3]; const Value st4_18569 = c.fn->held_()[4]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18568 = c.fn->held_()[13]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2249(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_18674, c2_18566, still__18675, box10_18567, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)); }
// wetter 55693
Value f2292(Value k2_20981, Value R3_20939, Box* land_18584, Box* n3_20933, Box* f3_18587, double i0_20936, Value R22_20969, double u2_20973, double q2_20974) { 
return ({ const Value t38871 = f2290(k2_20981, R3_20939, land_18584, n3_20933, f3_18587, i0_20936); truthy(t38871) ? t38871 : f2291(k2_20981, R22_20969, land_18584, n3_20933, f3_18587, u2_20973, q2_20974); });
}
Value w2292(const Call& c) { (void)c; const Value R3_20939 = c.fn->held_()[0]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20936 = num(c.fn->held_()[4]); const Value R22_20969 = c.fn->held_()[5]; const double u2_20973 = num(c.fn->held_()[6]); const double q2_20974 = num(c.fn->held_()[7]); return Value(f2292(c[0], R3_20939, land_18584, n3_20933, f3_18587, i0_20936, R22_20969, u2_20973, q2_20974)); }
// function 57760
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__18707 = c.fn->held_()[1]; const double M7_18702 = num(c.fn->held_()[2]); const Value edge5_18781 = c.fn->held_()[3]; const Value back5_18782 = c.fn->held_()[4]; const Value A3_18705 = c.fn->held_()[5]; const Value N__18706 = c.fn->held_()[6]; const Value P14_18703 = c.fn->held_()[7]; const double dX_18699 = num(c.fn->held_()[8]); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_18691 = c.fn->held_()[10]; const Value asphalt_18779 = c.fn->held_()[11]; Box* stop2_18712 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_18714 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_18697 = c.fn->held_()[15]; const Value st4_18569 = c.fn->held_()[16]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_18567 = c.fn->held_()[25]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_18568 = c.fn->held_()[27]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38921 = WX_18624->v; ({ const Value t38922[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), made(SHAPE(410), {Value(function(w2313, "tracks", 0, {Q__18707, Value(M7_18702)}, 2)), edge5_18781, back5_18782, A3_18705, N__18706, P14_18703, Value(M7_18702), Value(dX_18699), FARS2_18695->v, Value(G.NEAR4_1695), lane3_18691, asphalt_18779, stop2_18712->v, blocked_18714->v, near13_18708->v, Q__18707, DIRTY_18697})}; invoke(t38921, NM(412), SITE(24808), t38922, uint32_t(2)); }); });
}
// function 58540
Value w2321(const Call& c) { (void)c;   const Value world_18568 = c.fn->held_()[0]; const Value g_21133 = c.fn->held_()[1]; const Value st4_18569 = c.fn->held_()[2]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18567 = c.fn->held_()[11]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38948; t38948 = ({ const Value t38949 = get(world_18568, NM(78), SITE(24820)); const Value t38950 = get(t38949, NM(1381), SITE(24821)); if (t38950.none()) goto L38947; ({ const Value t38951[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), g_21133, Value(true)}; call(t38950, t38949, t38951, uint32_t(3)); }); }); L38947: t38948; });
}
// P14 60812
Value f2388(Value K_21468, Value x_21504, Value y_21505, double m3_21474, Value r_21501) { Globals& G = *now_; 
return f126(K_21468, made(SHAPE(33), {x_21504, y_21505, Value(m3_21474), ({ const Value t39772[] = {K_21468}; call(G.near_462, undefined, t39772, uint32_t(1)); }), get(K_21468, NM(239), SITE(25473)), r_21501}), undefined);
}
// suburbFronts 64655
Value f2532(Value K_22489) { Globals& G = *now_; 
Value L3_22490 = get(K_22489, NM(171), SITE(26676));
(void)({ const Value t41788[] = {K_22489, TX(1906), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2533, "", 7, {L3_22490}, 2))}; call(G.cells2_1985, undefined, t41788, uint32_t(6)); });
return undefined;
}
// paintOn 65303
Value f2542(Value q2_22564, double al_22565, bool whole3_22555, Value css12_22533, Value c2_22532, Value x02_22527, double a3_22548, Value SP_22529, double b_22549, Value on13_22540, double X02_22551, double X12_22552) { Globals& G = *now_; if (missing(al_22565)) al_22565 = 1.0; 
if (whole3_22555) {
return ({ const Value t42022[] = {q2_22564, Value(al_22565)}; call(css12_22533, undefined, t42022, uint32_t(2)); });
}
Value g_22566 = ({ const Value t42023 = c2_22532; ({ const Value t42024[] = {add(x02_22527, Value((a3_22548 * num(SP_22529)))), Value(0.0), add(add(x02_22527, Value((b_22549 * num(SP_22529)))), Value(1.0)), Value(0.0)}; invoke(t42023, NM(265), SITE(26810), t42024, uint32_t(4)); }); });
{ double e_22567 = 0.0;
for (; (e_22567 <= 8.0); (e_22567 = (e_22567 + 1.0))) {
(void)({ const Value t42026 = g_22566; ({ const Value t42027[] = {Value((e_22567 / 8.0)), ({ const Value t42028[] = {q2_22564, Value((al_22565 * num(({ const Value t42029[] = {({ const Value t42030[] = {({ const Value t42031[] = {Value(X02_22551), Value(X12_22552), Value((e_22567 / 8.0))}; call(G.mix3_221, undefined, t42031, uint32_t(3)); })}; call(on13_22540, undefined, t42030, uint32_t(1)); })}; call(G.clamp4_220, undefined, t42029, uint32_t(1)); }))))}; call(css12_22533, undefined, t42028, uint32_t(2)); })}; invoke(t42026, NM(43), SITE(26811), t42027, uint32_t(2)); }); });
} }
return g_22566;
}
// X 67140
Value f2553(Value l_22679, Value x_22673, double d_22675, double y_22674) { 
return ({ const Value t42194 = l_22679; ({ const Value t42195[] = {Value(function(w2554, "", 1, {x_22673, Value(d_22675), Value(y_22674)}, 2))}; invoke(t42194, NM(16), SITE(26927), t42195, uint32_t(1)); }); });
}
// function 72770
Value w2699(const Call& c) { (void)c;   const Value z_23683 = c.fn->held_()[0]; const double X_23696 = num(c.fn->held_()[1]);  Value q2_23701 = c[0]; 
return Value((((equal(get(q2_23701, NM(56), SITE(28309)), TX(172)) && less(get(q2_23701, NM(108), SITE(28310)), Value(55.0), 1)) && ({ Value t44379 = get(q2_23701, NM(108), SITE(28311)); less(t44379, add(z_23683, Value(30.0)), 0); })) && (std::fabs((num(get(q2_23701, NM(77), SITE(28312))) - X_23696)) < 34.0)));
}
// r 73473
Value f2743(double n3_24038, Value sd_23990, Value q2_24032, Box* e_24033) { Globals& G = *now_; 
return ({ const Value t45087[] = {sd_23990, Value((1944.0 + n3_24038)), element(q2_24032, 3.0), e_24033->v}; call(G.hash_224, undefined, t45087, uint32_t(4)); });
}
// b 75508
Value f2783(double y02_24455, double y12_24456, double k_24457, Value P14_24436, double a2_24437, double w_24448, Value h4_24438, Value body3_24447, bool fine_24443) { 
return ({ const Value t46032 = P14_24436; ({ const Value t46033[] = {listed({listed({Value((a2_24437 - (w_24448 * k_24457))), Value((num(h4_24438) * y02_24455))}), listed({Value((a2_24437 - (w_24448 * k_24457))), Value((num(h4_24438) * y12_24456))}), listed({Value((a2_24437 + (w_24448 * k_24457))), Value((num(h4_24438) * y12_24456))}), listed({Value((a2_24437 + (w_24448 * k_24457))), Value((num(h4_24438) * y02_24455))})}), body3_24447, Value(fine_24443)}; invoke(t46032, NM(245), SITE(29272), t46033, uint32_t(3)); }); });
}
// park2 86009
Value f2988(Value K_26395, Value b_26396) { Globals& G = *now_; 
Value sd_26397 = get(get(K_26395, NM(119), SITE(31500)), NM(106), SITE(31501)); double X02_26398 = (num(b_26396) * G.BLOCK_2595); Value mat5_26400 = ({ const Value t50201[] = {K_26395}; call(G.near6_2235, undefined, t50201, uint32_t(1)); });
(void)({ const Value t50202[] = {K_26395, TX(2092), Value(((X02_26398 + 40.0) + (60.0 * num(f2989(1.0, sd_26397, b_26396))))), Value(90.0), Value(double(i32(num(add(sd_26397, b_26396))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50202, uint32_t(5)); });
if (truthy(({ const Value t50204 = ({ const Value t50203[] = {K_26395}; call(G.fair2_2605, undefined, t50203, uint32_t(1)); }); !truthy(t50204) ? t50204 : Value(less(get(get(K_26395, NM(120), SITE(31502)), NM(104), SITE(31503)), Value(17.0), 1)); }))) {
{
(void)({ const Value t50205[] = {K_26395, TX(2093), Value(((X02_26398 + 24.0) + (20.0 * num(f2989(2.0, sd_26397, b_26396))))), Value(96.0), Value(double(i32(num(add(sd_26397, Value((num(b_26396) * 3.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50205, uint32_t(5)); });
(void)({ const Value t50206[] = {K_26395, TX(2093), Value(((X02_26398 + 104.0) + (16.0 * num(f2989(3.0, sd_26397, b_26396))))), Value(98.0), Value(double(i32(num(add(sd_26397, Value((num(b_26396) * 5.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50206, uint32_t(5)); });
(void)({ const Value t50207[] = {K_26395, TX(2094), Value(((X02_26398 + 72.0) + (8.0 * num(f2989(4.0, sd_26397, b_26396))))), Value(84.0), Value(double(i32(num(add(sd_26397, Value((num(b_26396) * 7.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50207, uint32_t(5)); });
}
}
double z_26401 = 63.0; double m3_26402 = ({ Value t50208 = get(K_26395, NM(181), SITE(31504)); (num(t50208) / num(add(Value(z_26401), get(K_26395, NM(285), SITE(31505))))); }); Value P14_26403 = ({ const Value t50209[] = {K_26395, ({ const Value t50210 = K_26395; ({ const Value t50211[] = {Value(X02_26398), Value(z_26401)}; invoke(t50210, NM(296), SITE(31506), t50211, uint32_t(2)); }); }), add(({ const Value t50212 = K_26395; ({ const Value t50213[] = {({ const Value t50214 = get(K_26395, NM(119), SITE(31507)); ({ const Value t50215[] = {Value((X02_26398 + 72.0))}; invoke(t50214, NM(40), SITE(31508), t50215, uint32_t(1)); }); }), Value(z_26401)}; invoke(t50212, NM(297), SITE(31509), t50213, uint32_t(2)); }); }), Value(1.0)), Value(m3_26402), ({ const Value t50216 = K_26395; ({ const Value t50217[] = {get(K_26395, NM(48), SITE(31510)), Value(0.6)}; invoke(t50216, NM(233), SITE(31511), t50217, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50209, uint32_t(5)); });
(void)({ const double t50218 = 0.9; set(get(K_26395, NM(128), SITE(31512)), NM(162), Value(t50218), SITE(31513)); t50218; });
double n3_26404 = 24.0; Value l_26405 = Value(array()); Value u_26406 = Value(array());
{ double e_26408 = 0.0;
for (; (e_26408 <= n3_26404); (e_26408 = (e_26408 + 1.0))) {
{
double x_26409 = (4.0 + (({ double t50220 = (G.BLOCK_2595 - 8.0); (t50220 * e_26408); }) / n3_26404));
(void)({ const Value t50221 = l_26405; ({ const Value t50222[] = {listed({Value(x_26409), Value((0.75 + (0.12 * std::sin((e_26408 * 1.7)))))})}; invoke(t50221, NM(2), SITE(31514), t50222, uint32_t(1)); }); });
(void)({ const Value t50223 = u_26406; ({ const Value t50224[] = {listed({Value(x_26409), Value(0.0)})}; invoke(t50223, NM(2), SITE(31515), t50224, uint32_t(1)); }); });
}
} }
(void)({ const Value t50225 = P14_26403; ({ const Value t50226[] = {({ Arr* t50227 = array(2); spread(t50227, l_26405); spread(t50227, ({ const Value t50228 = u_26406; invoke(t50228, NM(201), SITE(31516), nullptr, uint32_t(0)); })); Value{t50227}; }), ({ const Value t50229[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_26400, undefined, t50229, uint32_t(1)); })}; invoke(t50225, NM(245), SITE(31517), t50226, uint32_t(2)); }); });
(void)({ const Value t50230 = P14_26403; ({ const Value t50231[] = {listed({l_26405}), ({ const Value t50232[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_26400, undefined, t50232, uint32_t(1)); }), Value(1.4)}; invoke(t50230, NM(246), SITE(31518), t50231, uint32_t(3)); }); });
{ double e_26410 = 0.0;
for (; (e_26410 < 19.0); (e_26410 = (e_26410 + 1.0))) {
{
double x_26411 = (6.0 + (134.0 * num(({ const Value t50234[] = {sd_26397, b_26396, Value((e_26410 + 9.0))}; call(G.hash_224, undefined, t50234, uint32_t(3)); })))); Value k_26412 = ({ const Value t50235[] = {sd_26397, b_26396, Value((e_26410 + 30.0))}; call(G.hash_224, undefined, t50235, uint32_t(3)); });
(void)({ double t50237 = (less(k_26412, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_26412)))); double t50238 = double(i32(num(add(Value((e_26410 * 5.0)), b_26396))) & i32(1023.0)); Value t50239 = ({ const Value t50236[] = {G.LEAF3_2592}; call(mat5_26400, undefined, t50236, uint32_t(1)); }); f2910(K_26395, P14_26403, Value(x_26411), Value(t50237), Value(t50238), t50239, (less(k_26412, Value(0.16), 0) ? TX(2095) : (less(k_26412, Value(0.7), 0) ? TX(2048) : TX(2049)))); });
}
} }
if (truthy(({ const Value t50240[] = {K_26395}; call(G.fair2_2605, undefined, t50240, uint32_t(1)); }))) {
{ double e_26413 = 0.0;
for (; (e_26413 < 14.0); (e_26413 = (e_26413 + 1.0))) {
{
double a2_26414 = ((X02_26398 + 8.0) + (128.0 * num(({ const Value t50242[] = {sd_26397, b_26396, Value((e_26413 + 50.0))}; call(G.hash_224, undefined, t50242, uint32_t(3)); })))); double v_26415 = (Jmod(({ double t50245 = ({ Value t50244 = get(K_26395, NM(123), SITE(31519)); (num(t50244) * num(add(Value(1.0), ({ const Value t50243[] = {Value(e_26413), b_26396}; call(G.hash_224, undefined, t50243, uint32_t(2)); })))); }); (t50245 + (40.0 * e_26413)); }), 60.0) - 30.0); double go4_26416 = Jmod(e_26413, 3.0);
(void)({ const Value t50246 = K_26395; ({ const Value t50247[] = {Value((a2_26414 + (truthy(go4_26416) ? (v_26415 * (truthy(double(i32(e_26413) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t50248 = object(6); copyInto(t50248, ({ const Value t50249 = K_26395; ({ const Value t50250[] = {Value(double(i32(({ double t50251 = (num(b_26396) * 9.0); (t50251 + e_26413); })) & i32(4095.0)))}; invoke(t50249, NM(353), SITE(31520), t50250, uint32_t(1)); }); })); t50248->put(NM(114), Value((truthy(double(i32(e_26413) & i32(1.0))) ? 1.0 : (-1.0)))); t50248->put(NM(111), (truthy(go4_26416) ? Value(({ Value t50252 = get(K_26395, NM(123), SITE(31521)); (num(t50252) * (4.0 + Jmod(e_26413, 3.0))); })) : ({ 0.0; undefined; }))); t50248->put(NM(113), (truthy(go4_26416) ? ({ 0.0; undefined; }) : TX(866))); t50248->put(NM(538), (truthy(go4_26416) ? ({ 0.0; undefined; }) : TX(1044))); t50248->put(NM(143), Value(((Jmod(e_26413, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t50248}; })}; invoke(t50246, NM(125), SITE(31522), t50247, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t50253 = P14_26403; ({ const Value t50254[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t50255[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26400, undefined, t50255, uint32_t(1)); }), Value(1.6)}; invoke(t50253, NM(246), SITE(31523), t50254, uint32_t(3)); }); });
(void)({ const Value t50256 = P14_26403; ({ const Value t50257[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t50258[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_26400, undefined, t50258, uint32_t(1)); }), Value(1.4)}; invoke(t50256, NM(246), SITE(31524), t50257, uint32_t(3)); }); });
(void)({ const Value t50259 = P14_26403; ({ const Value t50260[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t50261[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26400, undefined, t50261, uint32_t(1)); })}; invoke(t50259, NM(82), SITE(31525), t50260, uint32_t(5)); }); });
(void)({ const Value t50262 = P14_26403; ({ const Value t50263[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_26403, NM(239), SITE(31526)), Value(1.2)}; invoke(t50262, NM(246), SITE(31527), t50263, uint32_t(3)); }); });
(void)({ const Value t50264 = P14_26403; ({ const Value t50265[] = {TX(2096), Value(97.1), Value(1.35), Value(0.7)}; invoke(t50264, NM(37), SITE(31528), t50265, uint32_t(4)); }); });
return undefined;
}
// function 86049
Value w2992(const Call& c) { (void)c;     Value __26429 = c[0]; Value e_26430 = c[1]; 
return listed({listed({Value((6.0 + (num(e_26430) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_26430) * 4.0))), Value(5.1)})});
}
// look 89518
Value w3112(const Call& c) { (void)c;     Value id_27215 = c[0]; 
return ({ Obj* t52122 = object(6); copyInto(t52122, f3065(id_27215)); t52122->put(NM(141), ({ Value t52123 = listed({TX(2130), TX(2131), TX(2116)}); element(t52123, Jmod(num(id_27215), 3.0)); })); t52122->put(NM(138), Value(0.0)); t52122->put(NM(145), Value(0.0)); t52122->put(NM(147), Value(0.0)); t52122->put(NM(135), Value(0.97)); Value{t52122}; });
}
// function 89618
Value w3128(const Call& c) { (void)c;   const Value U2_27284 = c.fn->held_()[0]; const Value out10_27286 = c.fn->held_()[1]; const Value K_27282 = c.fn->held_()[2]; const Value Q2_27283 = c.fn->held_()[3];  Value i_27287 = c[0]; Value r_27288 = c[1]; 
double X_27289 = (num(add(i_27287, Value(0.5))) * 26.0);
if (!truthy(({ const Value t52294 = U2_27284; ({ const Value t52295[] = {Value(X_27289), Value(56.0), Value(16.0)}; invoke(t52294, NM(1123), SITE(32901), t52295, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t52296[] = {Value(0.0)}; call(r_27288, undefined, t52296, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t52297 = out10_27286; ({ const Value t52298[] = {listed({Value(56.0), Value(function(w3129, "", 0, {U2_27284, Value(X_27289), r_27288}, 2))})}; invoke(t52297, NM(2), SITE(32902), t52298, uint32_t(1)); }); });
} else {
if (less(({ const Value t52299[] = {Value(0.0)}; call(r_27288, undefined, t52299, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t52300 = out10_27286; ({ const Value t52301[] = {listed({Value(55.0), Value(function(w3130, "", 0, {r_27288, K_27282, Q2_27283, U2_27284, Value(X_27289), i_27287}, 2))})}; invoke(t52300, NM(2), SITE(32903), t52301, uint32_t(1)); }); });
} else {
(void)({ const Value t52302 = out10_27286; ({ const Value t52303[] = {listed({Value(55.0), Value(function(w3131, "", 0, {K_27282, Q2_27283, U2_27284, Value(X_27289), i_27287}, 2))})}; invoke(t52302, NM(2), SITE(32904), t52303, uint32_t(1)); }); });
}
}
return undefined;
}
// function 90191
Value w3182(const Call& c) { (void)c;     Value v_27682 = c[0]; 
return Value((num(v_27682) * 0.5));
}
// r 91615
Value f3292(double k_28516, double sd_28512, Box* e_28513) { Globals& G = *now_; 
return ({ const Value t55123[] = {Value(sd_28512), add(Value(40.0), e_28513->v), Value(k_28516)}; call(G.hash_224, undefined, t55123, uint32_t(3)); });
}
// function 91701
Value w3302(const Call& c) { (void)c;     Value v_28581 = c[0]; 
return Value((num(v_28581) * 0.72));
}
// function 94429
Value w3381(const Call& c) { (void)c;   const Value c2_29096 = c.fn->held_()[0]; const Value x_29107 = c.fn->held_()[1]; const double u_29108 = num(c.fn->held_()[2]); const Value far7_29103 = c.fn->held_()[3]; const Value base10_29111 = c.fn->held_()[4];  Value r_29145 = c[0]; Value i_29146 = c[1]; 
return ({ const Value t56526 = c2_29096; const Value t56527 = element(t56526, (truthy(i_29146) ? TX(102) : TX(103))); ({ const Value t56528[] = {add(x_29107, Value((num(r_29145) * u_29108))), Value((f3377((f3378(r_29145, far7_29103) - 380.0), base10_29111, u_29108) - 0.3))}; call(t56527, t56526, t56528, uint32_t(2)); }); });
}
// function 95609
Value w3502(const Call& c) { (void)c;   const double d_30042 = num(c.fn->held_()[0]); const double H6_29987 = num(c.fn->held_()[1]); const Value a0_30010 = c.fn->held_()[2]; const Value b0_30011 = c.fn->held_()[3];  Value X_30043 = c[0]; 
return Value((f3493(X_30043, H6_29987, a0_30010, b0_30011) + d_30042));
}
// r 95688
Value f3508(double n3_30109, double s2_30103) { Globals& G = *now_; 
return ({ const Value t58810[] = {Value(s2_30103), Value(n3_30109), Value(71.0)}; call(G.hash_224, undefined, t58810, uint32_t(3)); });
}
// box10 101081
Value f3688(Value a0_31527, Value a1_31528, double b0_31529, double b1_31530, Value H7_31531, Value R4_31532, Value wall5_31533, Value roof5_31534, Value flat10_31535, Value snow2_31480, Box* y02_31508, Value out10_31471, Value L3_31470, Value wood4_31504, Value sc_31469, Value q2_31494, Value v_31506, Value side7_31485, double X_31490) { Globals& G = *now_; 
Value top2_31536 = ({ const Value t62174 = snow2_31480; truthy(t62174) ? t62174 : roof5_31534; }); double m3_31537 = (num(add(a0_31527, a1_31528)) / 2.0); double d_31538 = ((b0_31529 + b1_31530) / 2.0);
{
Value F7_31542 = listed({f3685(a0_31527, Value(b0_31529), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490), f3685(Value(m3_31537), Value(b0_31529), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490), f3685(a1_31528, Value(b0_31529), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490)}); Value B12_31543 = listed({f3685(a0_31527, Value(b1_31530), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490), f3685(Value(m3_31537), Value(b1_31530), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490), f3685(a1_31528, Value(b1_31530), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490)});
(void)(y02_31508->v = Value(({ double t62180 = (num(({ const Value t62175 = global(NM(14), SITE(38333)); ({ Arr* t62176 = array(1); spread(t62176, F7_31542); const Value t62176r = invoke(t62175, NM(288), SITE(38334), t62176->a, uint32_t(t62176->n)); keep(t62176); t62176r; }); })) - 0.15); Jmax(t62180, ({ Value t62179 = ({ const Value t62177 = global(NM(14), SITE(38335)); ({ Arr* t62178 = array(1); spread(t62178, B12_31543); const Value t62178r = invoke(t62177, NM(288), SITE(38336), t62178->a, uint32_t(t62178->n)); keep(t62178); t62178r; }); }); (num(t62179) - (num(H7_31531) * 0.5)); })); })));
}
Value under12_31539 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3689(a0_31527, b0_31529, a1_31528, b0_31529, 0.92, wall5_31533, under12_31539, out10_31471, L3_31470, y02_31508, sc_31469, q2_31494, v_31506, side7_31485, X_31490);
(void)f3689(a0_31527, b1_31530, a0_31527, b0_31529, 0.76, wall5_31533, under12_31539, out10_31471, L3_31470, y02_31508, sc_31469, q2_31494, v_31506, side7_31485, X_31490);
(void)f3689(a1_31528, b0_31529, a1_31528, b1_31530, 0.7, wall5_31533, under12_31539, out10_31471, L3_31470, y02_31508, sc_31469, q2_31494, v_31506, side7_31485, X_31490);
(void)f3689(a1_31528, b1_31530, a0_31527, b1_31530, 0.66, wall5_31533, under12_31539, out10_31471, L3_31470, y02_31508, sc_31469, q2_31494, v_31506, side7_31485, X_31490);
(void)({ const Value t62181 = L3_31470; ({ const Value t62182[] = {f3686(a0_31527, b0_31529, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, b0_31529, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, b0_31529, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a0_31527, b0_31529, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3682(wall5_31533, 0.92), Value(3.0)}; invoke(t62181, NM(1623), SITE(38337), t62182, uint32_t(6)); }); });
(void)({ const Value t62183 = L3_31470; ({ const Value t62184[] = {f3686(a0_31527, b1_31530, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a0_31527, b0_31529, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a0_31527, b0_31529, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a0_31527, b1_31530, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3682(wall5_31533, 0.76), Value(3.0)}; invoke(t62183, NM(1623), SITE(38338), t62184, uint32_t(6)); }); });
(void)({ const Value t62185 = L3_31470; ({ const Value t62186[] = {f3686(a1_31528, b0_31529, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, b1_31530, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, b1_31530, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, b0_31529, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3682(wall5_31533, 0.7), Value(3.0)}; invoke(t62185, NM(1623), SITE(38339), t62186, uint32_t(6)); }); });
if (truthy(flat10_31535)) {
{
(void)({ const Value t62187 = L3_31470; ({ const Value t62188[] = {({ double t62189 = (num(a0_31527) - 0.5); f3686(Value(t62189), (b0_31529 - 0.5), Value((num(H7_31531) - 0.1)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ Value t62190 = add(a1_31528, Value(0.5)); f3686(t62190, (b0_31529 - 0.5), Value((num(H7_31531) - 0.1)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ double t62191 = (num(a1_31528) - 0.6); f3686(Value(t62191), d_31538, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ Value t62192 = add(a0_31527, Value(0.6)); f3686(t62192, d_31538, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), f3682(top2_31536, 1.0), Value(3.0)}; invoke(t62187, NM(1623), SITE(38340), t62188, uint32_t(6)); }); });
(void)({ const Value t62193 = L3_31470; ({ const Value t62194[] = {f3686(Value((num(a0_31527) - 0.5)), b1_31530, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), ({ double t62195 = (num(a0_31527) - 0.5); f3686(Value(t62195), (b0_31529 - 0.5), Value((num(H7_31531) - 0.1)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ Value t62196 = add(a0_31527, Value(0.6)); f3686(t62196, d_31538, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ Value t62197 = add(a0_31527, Value(0.6)); f3686(t62197, d_31538, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), f3682(top2_31536, 0.84), Value(3.0)}; invoke(t62193, NM(1623), SITE(38341), t62194, uint32_t(6)); }); });
(void)({ const Value t62198 = L3_31470; ({ const Value t62199[] = {({ Value t62200 = add(a1_31528, Value(0.5)); f3686(t62200, (b0_31529 - 0.5), Value((num(H7_31531) - 0.1)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), f3686(add(a1_31528, Value(0.5)), b1_31530, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), ({ double t62201 = (num(a1_31528) - 0.6); f3686(Value(t62201), d_31538, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ double t62202 = (num(a1_31528) - 0.6); f3686(Value(t62202), d_31538, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), f3682(top2_31536, 0.8), Value(3.0)}; invoke(t62198, NM(1623), SITE(38342), t62199, uint32_t(6)); }); });
}
} else {
{
Value g_31555 = f3682(({ const Value t62203 = wood4_31504; truthy(t62203) ? t62203 : wall5_31533; }), 0.9);
(void)({ const Value t62204 = L3_31470; ({ const Value t62205[] = {f3686(a0_31527, b0_31529, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, b0_31529, H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(Value(m3_31537), b0_31529, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(Value(m3_31537), b0_31529, add(H7_31531, R4_31532), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), g_31555, Value(3.0)}; invoke(t62204, NM(1623), SITE(38343), t62205, uint32_t(6)); }); });
if (truthy(wood4_31504)) {
(void)({ const Value t62206 = L3_31470; ({ const Value t62207[] = {f3686(a0_31527, (b0_31529 - 0.05), Value((num(H7_31531) * 0.45)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, (b0_31529 - 0.05), Value((num(H7_31531) * 0.45)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a1_31528, (b0_31529 - 0.05), H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a0_31527, (b0_31529 - 0.05), H7_31531, q2_31494, v_31506, side7_31485, y02_31508, out10_31471), g_31555, Value(3.0)}; invoke(t62206, NM(1623), SITE(38344), t62207, uint32_t(6)); }); });
}
(void)({ const Value t62208 = L3_31470; ({ const Value t62209[] = {({ double t62210 = (num(a0_31527) - 0.6); f3686(Value(t62210), b1_31530, Value((num(H7_31531) - 0.5)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ double t62211 = (num(a0_31527) - 0.6); f3686(Value(t62211), (b0_31529 - 0.7), Value((num(H7_31531) - 0.5)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), f3686(Value(m3_31537), (b0_31529 - 0.7), add(add(H7_31531, R4_31532), Value(0.2)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(Value(m3_31537), b1_31530, add(add(H7_31531, R4_31532), Value(0.2)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3682(top2_31536, 0.98), Value(3.0)}; invoke(t62208, NM(1623), SITE(38345), t62209, uint32_t(6)); }); });
(void)({ const Value t62212 = L3_31470; ({ const Value t62213[] = {({ Value t62214 = add(a1_31528, Value(0.6)); f3686(t62214, (b0_31529 - 0.7), Value((num(H7_31531) - 0.5)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ Value t62215 = add(a1_31528, Value(0.6)); f3686(t62215, b1_31530, Value((num(H7_31531) - 0.5)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), f3686(Value(m3_31537), b1_31530, add(add(H7_31531, R4_31532), Value(0.2)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(Value(m3_31537), (b0_31529 - 0.7), add(add(H7_31531, R4_31532), Value(0.2)), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3682(top2_31536, 0.86), Value(3.0)}; invoke(t62212, NM(1623), SITE(38346), t62213, uint32_t(6)); }); });
}
}
double N8_31541 = Jmax(1.0, Jround(((num(a1_31528) - num(a0_31527)) / 3.4)));
{ double f3_31556 = 0.0;
for (; ({ double t62217 = f3_31556; (t62217 < (less(H7_31531, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_31556 = (f3_31556 + 1.0))) {
{ double e_31557 = 0.0;
for (; (e_31557 < N8_31541); (e_31557 = (e_31557 + 1.0))) {
{
Value c2_31558 = ({ const Value t62219[] = {a0_31527, a1_31528, Value(((e_31557 + 0.5) / N8_31541))}; call(G.mix3_221, undefined, t62219, uint32_t(3)); });
(void)({ const Value t62220 = L3_31470; ({ const Value t62221[] = {({ double t62222 = (num(c2_31558) - 0.5); f3686(Value(t62222), (b0_31529 - 0.08), Value((1.0 + (f3_31556 * 2.7))), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ Value t62223 = add(c2_31558, Value(0.5)); f3686(t62223, (b0_31529 - 0.08), Value((1.0 + (f3_31556 * 2.7))), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ Value t62224 = add(c2_31558, Value(0.5)); f3686(t62224, (b0_31529 - 0.08), Value((2.2 + (f3_31556 * 2.7))), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), ({ double t62225 = (num(c2_31558) - 0.5); f3686(Value(t62225), (b0_31529 - 0.08), Value((2.2 + (f3_31556 * 2.7))), q2_31494, v_31506, side7_31485, y02_31508, out10_31471); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t62220, NM(1623), SITE(38347), t62221, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// Y 102208
double f3765(Value v_32194, double h4_32164, double high4_32165, double k_32170) { 
return ((h4_32164 + (high4_32165 * 0.2)) + (num(v_32194) * k_32170));
}
// function 104883
Value w3860(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value R3_32652 = c.fn->held_()[1]; const Value out10_32650 = c.fn->held_()[2];  Value i_32884 = c[0]; Value X_32885 = c[1]; Value h4_32886 = c[2]; 
for (Walk t64237(listed({listed({L3_32651, Value(0.0)}), listed({R3_32652, Value(1.0)})})); t64237.next();) { const Value t64238 = listOf(t64237.now()); Value e_32887 = element(t64238, 0.0); Value j_32888 = element(t64238, 1.0);
if (less(({ const Value t64239[] = {j_32888}; call(h4_32886, undefined, t64239, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_32889 = ({ double t64241 = (0.5 + (1.5 * num(({ const Value t64240[] = {j_32888, Value(1.0)}; call(h4_32886, undefined, t64240, uint32_t(2)); })))); (t64241 * (less(e_32887, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_32890 = (5.0 + (9.0 * num(({ const Value t64242[] = {j_32888, Value(2.0)}; call(h4_32886, undefined, t64242, uint32_t(2)); }))));
for (Walk t64243(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t64243.next();) { const Value t64244 = listOf(t64243.now()); Value k_32891 = element(t64244, 0.0); Value q3_32892 = element(t64244, 1.0);
(void)({ const Value t64245 = out10_32650; ({ const Value t64246[] = {made(SHAPE(582), {listed({listed({X_32885, e_32887}), listed({add(X_32885, Value((l_32890 * num(k_32891)))), e_32887}), listed({add(X_32885, Value(((l_32890 * num(k_32891)) * 0.7))), add(e_32887, Value(((w_32889 * num(k_32891)) * 0.8)))}), listed({add(X_32885, Value(((l_32890 * num(k_32891)) * 0.35))), add(e_32887, Value((w_32889 * num(k_32891))))})}), ({ const Value t64247[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_32892))))}; call(G.dim6_3304, undefined, t64247, uint32_t(2)); })})}; invoke(t64245, NM(2), SITE(39262), t64246, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t64248[] = {Value(5.0)}; call(h4_32886, undefined, t64248, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t64251 = ((-5.0) + (6.0 * num(({ const Value t64249[] = {Value(6.0)}; call(h4_32886, undefined, t64249, uint32_t(1)); })))); double t64252 = (3.0 + (3.0 * num(({ const Value t64250[] = {Value(7.0)}; call(h4_32886, undefined, t64250, uint32_t(1)); })))); f3824(X_32885, Value(t64251), t64252, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_32650); });
}
return undefined;
}
// fan3 107620
Value f3992(Value l_33755, double k_33756, Value c2_33757, Value n3_33758, Value uv_33759, Value w_33760, Value V3_33560, Box* at14_33584) { Globals& G = *now_; 
{ double i_33761 = 1.0;
for (; ({ double t66076 = (i_33761 + 1.0); less(Value(t66076), lengthOf(l_33755, SITE(40724)), 0); }); (i_33761 = (i_33761 + 1.0))) {
for (Walk t66077(listed({element(l_33755, 0.0), element(l_33755, i_33761), element(l_33755, (i_33761 + 1.0))})); t66077.next();) { Value q2_33762 = t66077.now();
(void)({ const Value t66078 = V3_33560; ({ const Value t66079[] = {({ Arr* t66080 = array(1); spread(t66080, q2_33762); const Value t66080r = call(at14_33584->v, undefined, t66080->a, uint32_t(t66080->n)); keep(t66080); t66080r; }), (truthy(uv_33759) ? ({ Arr* t66081 = array(1); spread(t66081, q2_33762); const Value t66081r = call(uv_33759, undefined, t66081->a, uint32_t(t66081->n)); keep(t66081); t66081r; }) : G.NIL_3429), c2_33757, Value(k_33756), n3_33758, w_33760}; invoke(t66078, NM(448), SITE(40725), t66079, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 108521
Value w4122(const Call& c) { (void)c;   const Value c2_34500 = c.fn->held_()[0];  Value q2_34516 = c[0]; Value i_34517 = c[1]; 
return ({ const Value t67166 = c2_34500; const Value t67167 = element(t67166, (truthy(i_34517) ? TX(102) : TX(103))); ({ const Value t67168[] = {element(q2_34516, 0.0), element(q2_34516, 1.0)}; call(t67167, t67166, t67168, uint32_t(2)); }); });
}
// function 109224
Value w4149(const Call& c) { (void)c;   const Value c2_34683 = c.fn->held_()[0]; const Value x_34684 = c.fn->held_()[1]; const double e_34692 = num(c.fn->held_()[2]); const Value y_34685 = c.fn->held_()[3]; const Value m3_34686 = c.fn->held_()[4];  const Value t67580 = listOf(c[0]); Value a2_34696 = element(t67580, 0.0); Value b_34697 = element(t67580, 1.0); Value i_34698 = c[1]; 
return (truthy(i_34698) ? ({ const Value t67581 = c2_34683; ({ const Value t67582[] = {add(x_34684, Value((num(a2_34696) * e_34692))), Value((num(y_34685) - ((num(b_34697) * num(m3_34686)) * 1.18)))}; invoke(t67581, NM(165), SITE(41916), t67582, uint32_t(2)); }); }) : ({ const Value t67583 = c2_34683; ({ const Value t67584[] = {add(x_34684, Value((num(a2_34696) * e_34692))), Value((num(y_34685) - ((num(b_34697) * num(m3_34686)) * 1.18)))}; invoke(t67583, NM(166), SITE(41917), t67584, uint32_t(2)); }); }));
}
// o 109464
Value f4172(Value d_34803, Value s2_34796) { Globals& G = *now_; 
return (less(s2_34796, Value(0.0), 0) ? Value(((G.EL2_3501 - 0.15) - num(d_34803))) : add(Value((G.ER2_3502 + 0.15)), d_34803));
}
// chute 109881
Value f4224(Value A3_35184, Value st4_35185, Value lit6_35186) { if (missing(lit6_35186)) lit6_35186 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_35187 = ({ Value t68525; t68525 = ({ const Value t68526 = get(st4_35185, NM(92), SITE(42429)); if (t68526.none()) goto L68524; get(t68526, NM(1770), SITE(42430)); }); L68524: t68525; }); Value me_35188 = get(get(A3_35184, NM(977), SITE(42431)), NM(844), SITE(42432));
if (((!truthy(q2_35187) || !less(get(q2_35187, NM(524), SITE(42433)), Value(0.05), 1)) || !truthy(me_35188))) {
return undefined;
}
Value gl_35189 = get(A3_35184, NM(312), SITE(42434)); Value T4_35190 = ({ const Value t68528 = A3_35184; Value t68527 = get(t68528, NM(1653), SITE(42435)); if (!truthy(t68527)) { t68527 = ({ const Value t68529 = Value(function(w4225, "", 0, {gl_35189}, 2)); call(t68529, undefined, nullptr, uint32_t(0)); }); set(t68528, NM(1653), t68527, SITE(42436)); } t68527; }); Value f3_35191 = get(q2_35187, NM(524), SITE(42437)); double r_35192 = Jmax(0.2, (num(get(q2_35187, NM(126), SITE(42438))) * num(f3_35191))); double s2_35193 = ({ double t68532 = ({ Value t68531 = ({ Value t68530 = get(get(get(A3_35184, NM(4), SITE(42439)), NM(92), SITE(42440)), NM(77), SITE(42441)); add(t68530, get(get(st4_35185, NM(92), SITE(42442)), NM(1752), SITE(42443))); }); (num(t68531) - num(get(st4_35185, NM(58), SITE(42444)))); }); (t68532 - num(get(q2_35187, NM(217), SITE(42445)))); }); Value c2_35194 = ({ const Value t68533 = get(A3_35184, NM(1430), SITE(42446)); ({ const Value t68534[] = {Value(s2_35193), ({ Value t68535 = get(get(A3_35184, NM(977), SITE(42447)), NM(84), SITE(42448)); add(t68535, Value((std::sin(num(get(q2_35187, NM(95), SITE(42449)))) * 2.0))); }), Value(Jmax((r_35192 * 0.97), num(({ Value t68536 = add(get(q2_35187, NM(182), SITE(42450)), Value(0.25)); add(t68536, Value((0.35 * num(f3_35191)))); }))))}; invoke(t68533, NM(824), SITE(42451), t68534, uint32_t(3)); }); }); Value e_35195 = get(A3_35184, NM(802), SITE(42452)); Value X_35196 = get(A3_35184, NM(1468), SITE(42453)); Value b_35197 = Value(array());
Value k_35200 = listed({({ const Value t68537 = get(A3_35184, NM(1430), SITE(42454)); ({ const Value t68538[] = {add(Value(s2_35193), get(q2_35187, NM(217), SITE(42455))), get(get(A3_35184, NM(977), SITE(42456)), NM(84), SITE(42457)), get(q2_35187, NM(182), SITE(42458))}; invoke(t68537, NM(824), SITE(42459), t68538, uint32_t(3)); }); })});
{ double i_35216 = 0.0;
for (; (i_35216 < 6.0); (i_35216 = (i_35216 + 1.0))) {
{
double t_35217 = (((i_35216 / 6.0) * M_PI) * 2.0);
(void)f4228(f4227(Value((std::cos(t_35217) * 0.92)), Value((std::sin(t_35217) * 0.92)), c2_35194, X_35196, r_35192), X_35196, k_35200, b_35197, e_35195);
}
} }
for (Walk t68540(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68540.next();) { const Value t68541 = listOf(t68540.now()); Value x_35218 = element(t68541, 0.0); Value y_35219 = element(t68541, 1.0);
(void)({ Value t68542 = f4227(x_35218, y_35219, c2_35194, X_35196, r_35192); double t68543 = (0.5 + (num(x_35218) * 0.463)); f4226(t68542, t68543, (0.5 - (num(y_35219) * 0.463)), b_35197, e_35195); });
}
(void)({ const Value t68544 = gl_35189; ({ const Value t68545[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68546 = lit6_35186; ({ const Value t68547[] = {Value(function(w4230, "", 1, {}, 2))}; invoke(t68546, NM(16), SITE(42460), t68547, uint32_t(1)); }); })})}; invoke(t68544, NM(596), SITE(42461), t68545, uint32_t(2)); }); });
(void)({ const Value t68548 = gl_35189; ({ const Value t68549[] = {T4_35190}; invoke(t68548, NM(917), SITE(42462), t68549, uint32_t(1)); }); });
(void)({ const Value t68550 = get(gl_35189, NM(236), SITE(42463)); ({ const Value t68551[] = {element(get(get(get(get(gl_35189, NM(221), SITE(42464)), NM(1726), SITE(42465)), NM(851), SITE(42466)), NM(53), SITE(42467)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68550, NM(1673), SITE(42468), t68551, uint32_t(4)); }); });
(void)({ const Value t68552 = gl_35189; ({ const Value t68553[] = {TX(2420), ({ const Value t68554[] = {b_35197}; construct(global(NM(510), SITE(42469)), t68554, uint32_t(1)); }), lengthOf(b_35197, SITE(42470))}; invoke(t68552, NM(787), SITE(42471), t68553, uint32_t(3)); }); });
return undefined;
}
Value w4224(const Call& c) { (void)c;  return Value(f4224(c[0], c[1], c[2])); }
// W8 110310
Value f4292(double a2_35602, Value h4_35603, double M7_35581, double wide4_35578, Value seed2_35580, double H6_35579) { 
return listed({Value(((((a2_35602 / M7_35581) * wide4_35578) * 4.0) + double(i32(num(seed2_35580)) & i32(63.0)))), Value(((num(h4_35603) * H6_35579) * 1.4))});
}
// r 110282
Value f4306(double e_35678, Value sd_35566, bool swamp2_35670, Value n3_35669, double j_35672) { Globals& G = *now_; 
return ({ const Value t69152[] = {sd_35566, Value((((swamp2_35670 ? 1750.0 : 1730.0) + e_35678) + (num(n3_35669) * 7.0))), Value(j_35672)}; call(G.hash_224, undefined, t69152, uint32_t(3)); });
}
// sheetOf2 113442
Value f4460(Value q2_36506, Value sx_36507, double i_36508, double j_36509, Box* trim_36091, Value E2_36089, Value kind3_36358, double M7_36341, Value skin3_36357, Value own8_36096, double zH_36121, Value bay4_36337, Value Hd_36119, Value uH_36126, Value put6_36140, Value V3_36139, Value len2_36101, double kS_36103, double S37_36095, double sideY_36104, double TT_36097, double tw_36105, double kE_36107, double th2_36106) { 
if (truthy(({ const Value t70868 = ({ const Value t70855 = ({ const Value t70854 = trim_36091->v; !truthy(t70854) ? t70854 : get(E2_36089, NM(819), SITE(43789)); }); !truthy(t70855) ? t70855 : Value(!truthy(element(kind3_36358, i_36508))); }); !truthy(t70868) ? t70868 : Value(((j_36509 >= M7_36341) ? ({ Value t70858 = element(get(element(q2_36506, 0.0), NM(221), SITE(43790)), 2.0); less(t70858, element(({ const Value t70856 = get(E2_36089, NM(819), SITE(43791)); ({ const Value t70857[] = {Value((-1.0))}; invoke(t70856, NM(53), SITE(43792), t70857, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t70861 = element(get(element(q2_36506, 2.0), NM(221), SITE(43793)), 2.0); less(t70861, Value((num(element(({ const Value t70859 = get(E2_36089, NM(819), SITE(43794)); ({ const Value t70860[] = {Value((-1.0))}; invoke(t70859, NM(53), SITE(43795), t70860, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t70864 = element(get(element(q2_36506, 0.0), NM(221), SITE(43796)), 1.0); less(t70864, Value((num(({ const Value t70863 = ({ const Value t70862 = get(E2_36089, NM(497), SITE(43797)); truthy(t70862) ? t70862 : get(E2_36089, NM(652), SITE(43798)); }); truthy(t70863) ? t70863 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t70867 = element(get(element(q2_36506, 3.0), NM(221), SITE(43799)), 1.0); less(t70867, Value((num(({ const Value t70866 = ({ const Value t70865 = get(E2_36089, NM(497), SITE(43800)); truthy(t70865) ? t70865 : get(E2_36089, NM(652), SITE(43801)); }); truthy(t70866) ? t70866 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t70869 = listOf(f4319(q2_36506, Value(function(w4461, "", 1, {E2_36089}, 2)))); Value a3_36512 = element(t70869, 0.0); Value r4_36513 = element(t70869, 1.0);
(void)f4453(a3_36512, Value(0.0), sx_36507, Value(2.0), E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
return f4453(r4_36513, Value(0.0), sx_36507, Value(1.0), E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
}
}
if ((j_36509 >= M7_36341)) {
return f4453(q2_36506, element(kind3_36358, i_36508), sx_36507, undefined, E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
}
const Value t70870 = listOf(f4319(q2_36506, Value(function(w4462, "", 1, {skin3_36357}, 2)))); Value a2_36510 = element(t70870, 0.0); Value r_36511 = element(t70870, 1.0);
(void)f4453(a2_36510, Value(1.0), sx_36507, undefined, E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
if (!truthy(r_36511)) {
return undefined;
}
(void)({ const Value t70871 = ({ Value t70873 = r_36511; f4319(t70873, Value(function(w4463, "", 1, {skin3_36357}, 2))); }); const Value t70872 = listOf(t70871); a2_36510 = element(t70872, 0.0); r_36511 = element(t70872, 1.0); t70871; });
(void)f4453(a2_36510, Value(2.0), sx_36507, undefined, E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
if (!truthy(r_36511)) {
return undefined;
}
if (truthy(({ const Value t70876 = ({ const Value t70875 = ({ const Value t70874 = own8_36096; !truthy(t70874) ? t70874 : get(get(E2_36089, NM(1277), SITE(43802)), NM(1797), SITE(43803)); }); !truthy(t70875) ? t70875 : Value((j_36509 >= (M7_36341 - num(get(get(E2_36089, NM(1277), SITE(43804)), NM(1797), SITE(43805)))))); }); !truthy(t70876) ? t70876 : Value(less(element(get(element(r_36511, 0.0), NM(221), SITE(43806)), 2.0), Value(zH_36121), 1)); }))) {
return f4453(r_36511, Value(0.0), sx_36507, undefined, E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
}
(void)({ const Value t70877 = ({ Value t70879 = r_36511; f4319(t70879, Value(function(w4464, "", 1, {skin3_36357}, 2))); }); const Value t70878 = listOf(t70877); a2_36510 = element(t70878, 0.0); r_36511 = element(t70878, 1.0); t70877; });
(void)({ Value t70880 = a2_36510; f4453(t70880, element(kind3_36358, i_36508), sx_36507, undefined, E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106); });
(void)f4453(r_36511, Value(3.0), sx_36507, undefined, E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
return undefined;
}
// function 113654
Value w4509(const Call& c) { (void)c;     Value q2_36824 = c[0]; 
return Value((({ Value t71043 = element(q2_36824, 0.0); (num(t71043) - (num(element(q2_36824, 2.0)) / 2.0)); }) - 1.0));
}
// front 114675
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37175 = c.fn->held_()[0]; const Value low9_37179 = c.fn->held_()[1]; const Value s2_37176 = c.fn->held_()[2];  Value P14_37183 = c[0]; 
for (Walk t71541(({ const Value t71542 = get(q2_37175, NM(1809), SITE(44100)); truthy(t71542) ? t71542 : get(q2_37175, NM(122), SITE(44101)); })); t71541.next();) { Value t_37184 = t71541.now();
(void)({ const Value t71543 = P14_37183; ({ Arr* t71544 = array(1); spread(t71544, t_37184); const Value t71544r = invoke(t71543, NM(539), SITE(44102), t71544->a, uint32_t(t71544->n)); keep(t71544); t71544r; }); });
}
if (truthy(element(({ const Value t71545 = get(q2_37175, NM(1809), SITE(44103)); truthy(t71545) ? t71545 : get(q2_37175, NM(122), SITE(44104)); }), 0.0))) {
(void)({ const Value t71546[] = {P14_37183, Value(({ Value t71549 = element(element(({ const Value t71547 = get(q2_37175, NM(1809), SITE(44105)); truthy(t71547) ? t71547 : get(q2_37175, NM(122), SITE(44106)); }), 0.0), 0.0); (num(t71549) - (num(element(element(({ const Value t71548 = get(q2_37175, NM(1809), SITE(44107)); truthy(t71548) ? t71548 : get(q2_37175, NM(122), SITE(44108)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t71550 = get(q2_37175, NM(423), SITE(44109)); !t71550.none() ? t71550 : Value((num(low9_37179) - 8.0)); }), ({ const Value t71551 = get(q2_37175, NM(1288), SITE(44110)); !t71551.none() ? t71551 : Value(12.0); })}; call(G.below_3639, undefined, t71546, uint32_t(4)); });
}
(void)({ Value t71553; t71553 = ({ const Value t71554 = q2_37175; const Value t71555 = get(t71554, NM(457), SITE(44111)); if (t71555.none()) goto L71552; ({ const Value t71556[] = {P14_37183, Value(0.0)}; call(t71555, t71554, t71556, uint32_t(2)); }); }); L71552: t71553; });
(void)({ const Value t71557 = P14_37183; ({ const Value t71558[] = {({ const Value t71559[] = {s2_37176}; call(G.shell2_3630, undefined, t71559, uint32_t(1)); }), get(q2_37175, NM(173), SITE(44112))}; invoke(t71557, NM(181), SITE(44113), t71558, uint32_t(2)); }); });
(void)({ const Value t71560[] = {P14_37183, ({ const Value t71561[] = {s2_37176}; call(G.shell2_3630, undefined, t71561, uint32_t(1)); }), Value(function(w4582, "", 0, {q2_37175, P14_37183}, 2))}; call(G.inside9_3632, undefined, t71560, uint32_t(3)); });
(void)f4549(P14_37183, s2_37176, ({ const Value t71562 = get(q2_37175, NM(135), SITE(44114)); !t71562.none() ? t71562 : Value(0.35); }));
(void)({ const Value t71563 = q2_37175; ({ const Value t71564[] = {P14_37183}; invoke(t71563, NM(532), SITE(44115), t71564, uint32_t(1)); }); });
if (truthy(get(q2_37175, NM(1665), SITE(44116)))) {
(void)({ Arr* t71565 = array(4); t71565->push(P14_37183); spread(t71565, ({ const Value t71566 = get(q2_37175, NM(1665), SITE(44117)); ({ const Value t71567[] = {Value(0.0), Value(4.0)}; invoke(t71566, NM(211), SITE(44118), t71567, uint32_t(2)); }); })); t71565->push(Value(false)); t71565->push(element(get(q2_37175, NM(1665), SITE(44119)), 4.0)); const Value t71565r = call(G.bigear_3670, undefined, t71565->a, uint32_t(t71565->n)); keep(t71565); t71565r; });
}
if (!equal(get(q2_37175, NM(206), SITE(44120)), Value(0.0))) {
(void)({ const Value t71568 = P14_37183; ({ const Value t71569[] = {({ const Value t71570[] = {s2_37176}; call(G.shell2_3630, undefined, t71570, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t71568, NM(183), SITE(44121), t71569, uint32_t(4)); }); });
}
(void)({ Value t71572; t71572 = ({ const Value t71573 = q2_37175; const Value t71574 = get(t71573, NM(479), SITE(44122)); if (t71574.none()) goto L71571; ({ const Value t71575[] = {P14_37183, Value(0.0)}; call(t71574, t71573, t71575, uint32_t(2)); }); }); L71571: t71572; });
return undefined;
}
// roofglass 118861
Value f4616(Value P14_37380) { Globals& G = *now_; 
Value d_37381 = TX(2561);
(void)({ const Value t72255 = P14_37380; ({ const Value t72256[] = {d_37381, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t72255, NM(181), SITE(44386), t72256, uint32_t(2)); }); });
(void)({ const Value t72257 = P14_37380; ({ const Value t72258[] = {d_37381, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t72257, NM(236), SITE(44387), t72258, uint32_t(4)); }); });
for (Walk t72259(listed({Value(0.0), Value(40.0), Value(80.0)})); t72259.next();) { Value x_37382 = t72259.now();
(void)({ const Value t72260 = P14_37380; ({ const Value t72261[] = {glue({TX(1643), Value((num(x_37382) * 1.2)), TX(2562), ({ const Value t72262[] = {Value((num(x_37382) * 0.95))}; call(G.N4_3622, undefined, t72262, uint32_t(1)); }), TX(2563)}), Value(2.4), TX(1355), Value(1.0)}; invoke(t72260, NM(1799), SITE(44388), t72261, uint32_t(4)); }); });
}
return undefined;
}
// lit6 133616
Value f4666(Value v_37668, Value k_37666) { 
return ({ const Value t72754 = v_37668; ({ const Value t72755[] = {Value(function(w4667, "", 2, {k_37666}, 2))}; invoke(t72754, NM(16), SITE(44729), t72755, uint32_t(1)); }); });
}
// poly2 136537
Value f4684(Value kind3_37800, Value near13_37797, double s2_37796, Value far7_37798) { 
Value a2_37801 = ({ const Value t73033 = ({ const Value t73031 = near13_37797; ({ const Value t73032[] = {kind3_37800}; invoke(t73031, NM(187), SITE(44950), t73032, uint32_t(1)); }); }); ({ const Value t73034[] = {Value(function(w4685, "", 1, {Value(s2_37796)}, 2))}; invoke(t73033, NM(16), SITE(44951), t73034, uint32_t(1)); }); }); Value b_37802 = (truthy(far7_37798) ? ({ const Value t73037 = ({ const Value t73035 = far7_37798; ({ const Value t73036[] = {kind3_37800}; invoke(t73035, NM(187), SITE(44952), t73036, uint32_t(1)); }); }); ({ const Value t73038[] = {Value(function(w4686, "", 1, {Value(s2_37796)}, 2))}; invoke(t73037, NM(16), SITE(44953), t73038, uint32_t(1)); }); }) : listed({listed({Value(((-s2_37796) * 200.0)), Value(94.0)}), listed({Value(((-s2_37796) * 200.0)), Value((-120.0))})}));
return ({ const Value t73039[] = {add(({ const Value t73044 = ({ const Value t73042 = ({ Arr* t73040 = array(2); spread(t73040, a2_37801); spread(t73040, ({ const Value t73041 = b_37802; invoke(t73041, NM(201), SITE(44954), nullptr, uint32_t(0)); })); Value{t73040}; }); ({ const Value t73043[] = {Value(function(w4687, "", 2, {}, 2))}; invoke(t73042, NM(16), SITE(44955), t73043, uint32_t(1)); }); }); ({ const Value t73045[] = {TX(197)}; invoke(t73044, NM(17), SITE(44956), t73045, uint32_t(1)); }); }), TX(2496))}; construct(global(NM(369), SITE(44957)), t73039, uint32_t(1)); });
}
// roof3 136551
Value f4690(Value P14_37813, Value i_37814, double room8_37815, Value side7_37816) { 
double e_37817 = 47.4; double s2_37818 = (equal(side7_37816, TX(9)) ? 1.0 : (-1.0)); double y_37819 = (e_37817 + 2.6);
if ((room8_37815 < (e_37817 - 1.0))) {
return undefined;
}

(void)({ const Value t73066 = P14_37813; ({ const Value t73067[] = {glue({TX(2597), Value((e_37817 - 0.5)), TX(2598), Value((e_37817 + 0.4)), TX(2599), Value((e_37817 + 0.6)), TX(2600), Value((e_37817 + 0.6)), TX(2601), Value((e_37817 + 0.6)), TX(2602), Value((e_37817 + 0.4)), TX(2603), Value((e_37817 - 0.5)), TX(2496)}), Value((e_37817 - 1.0)), Value((e_37817 + 34.0)), listed({listed({Value(0.0), TX(2503)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t73066, NM(236), SITE(44965), t73067, uint32_t(4)); }); });
for (Walk t73068(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t73068.next();) { const Value t73069 = listOf(t73068.now()); Value a2_37823 = element(t73069, 0.0); Value b_37824 = element(t73069, 1.0);
{
Value v_37825 = f4691(a2_37823, b_37824, s2_37818, y_37819);
(void)({ const Value t73070 = P14_37813; ({ const Value t73071[] = {v_37825, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t73070, NM(181), SITE(44966), t73071, uint32_t(2)); }); });
(void)({ const Value t73072 = P14_37813; ({ const Value t73073[] = {v_37825, Value(y_37819), Value((y_37819 + 14.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t73072, NM(236), SITE(44967), t73073, uint32_t(4)); }); });
(void)({ const Value t73074 = P14_37813; ({ const Value t73075[] = {v_37825, Value(0.5), TX(1424), Value(0.75)}; invoke(t73074, NM(183), SITE(44968), t73075, uint32_t(4)); }); });
(void)({ const Value t73076 = P14_37813; ({ const Value t73077[] = {glue({TX(1643), Value(((num(a2_37823) - 3.0) * s2_37818)), TX(1), Value((y_37819 + 1.5)), TX(2495), Value((num(add(b_37824, Value(3.0))) * s2_37818)), TX(1), Value((y_37819 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t73076, NM(183), SITE(44969), t73077, uint32_t(4)); }); });
(void)({ const Value t73078 = P14_37813; ({ const Value t73079[] = {glue({TX(1643), Value(((num(a2_37823) - 6.0) * s2_37818)), TX(1), Value((y_37819 + 13.4)), TX(2495), Value((num(add(b_37824, Value(6.0))) * s2_37818)), TX(1), Value((y_37819 + 13.4))}), Value(0.9), TX(1424), Value(0.6)}; invoke(t73078, NM(183), SITE(44970), t73079, uint32_t(4)); }); });
}
}
return undefined;
}
// shred 138168
Value f4711(Value x_38049, double a2_38050, double b_38051, Value turn5_38052, double seed2_38053, Value k_38054, Value T4_38055, Value indoor_38056) { 
Value body3_38058 = ({ const Value t73521[] = {TX(2616)}; call(T4_38055, undefined, t73521, uint32_t(1)); }); Value edge5_38059 = (truthy(indoor_38056) ? TX(1490) : ({ const Value t73522[] = {TX(1490)}; call(T4_38055, undefined, t73522, uint32_t(1)); })); Value light4_38060 = ({ const Value t73523[] = {TX(1550)}; call(T4_38055, undefined, t73523, uint32_t(1)); });
(void)({ const Value t73524 = TX(82); set(x_38049, NM(156), t73524, SITE(45228)); t73524; });
(void)({ const Value t73525 = body3_38058; set(x_38049, NM(25), t73525, SITE(45229)); t73525; });
(void)({ const Value t73526 = edge5_38059; set(x_38049, NM(158), t73526, SITE(45230)); t73526; });
(void)({ const double t73527 = 0.6; set(x_38049, NM(162), Value(t73527), SITE(45231)); t73527; });
if ((a2_38050 < (0.15 * num(k_38054)))) {
{
double c2_38067 = Jmax(1.6, (a2_38050 * 0.5)); double d2_38068 = Jmax(1.1, (b_38051 * 0.55));
(void)({ const Value t73528 = x_38049; invoke(t73528, NM(159), SITE(45232), nullptr, uint32_t(0)); });
(void)({ const Value t73529 = x_38049; ({ const Value t73530[] = {Value((-c2_38067)), Value((d2_38068 * 0.6))}; invoke(t73529, NM(166), SITE(45233), t73530, uint32_t(2)); }); });
(void)({ const Value t73531 = x_38049; ({ const Value t73532[] = {Value(((-c2_38067) * 0.7)), Value(((-d2_38068) * (0.5 + (0.5 * f4712(1.0, seed2_38053)))))}; invoke(t73531, NM(165), SITE(45234), t73532, uint32_t(2)); }); });
(void)({ const Value t73533 = x_38049; ({ const Value t73534[] = {Value((c2_38067 * 0.2)), Value((-d2_38068))}; invoke(t73533, NM(165), SITE(45235), t73534, uint32_t(2)); }); });
(void)({ const Value t73535 = x_38049; ({ const Value t73536[] = {Value(c2_38067), Value((((-d2_38068) * 0.2) * f4712(2.0, seed2_38053)))}; invoke(t73535, NM(165), SITE(45236), t73536, uint32_t(2)); }); });
(void)({ const Value t73537 = x_38049; ({ const Value t73538[] = {Value((c2_38067 * (0.5 + (0.4 * f4712(3.0, seed2_38053))))), Value((d2_38068 * 0.6))}; invoke(t73537, NM(165), SITE(45237), t73538, uint32_t(2)); }); });
(void)({ const Value t73539 = x_38049; invoke(t73539, NM(164), SITE(45238), nullptr, uint32_t(0)); });
(void)({ const Value t73540 = x_38049; invoke(t73540, NM(161), SITE(45239), nullptr, uint32_t(0)); });
(void)({ const Value t73541 = x_38049; invoke(t73541, NM(163), SITE(45240), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_38061 = Jmax(1.5, (b_38051 * 0.5)); double bow4_38062 = Jmin((a2_38050 * 0.2), ((a2_38050 * a2_38050) / (2.6 * num(k_38054)))); double N8_38064 = Jmax(4.0, Jmin(12.0, Jround((a2_38050 / Jmax(3.2, (0.05 * num(k_38054)))))));
{
double l_38070 = ((bow4_38062 * (1.0 - std::cos(num(turn5_38052)))) * 0.5);
(void)({ const Value t73542 = x_38049; ({ const Value t73543[] = {Value((l_38070 * std::sin(num(turn5_38052)))), Value(((-l_38070) * std::cos(num(turn5_38052))))}; invoke(t73542, NM(180), SITE(45241), t73543, uint32_t(2)); }); });
}
(void)({ const Value t73545 = ({ const Value t73544[] = {TX(2617)}; call(T4_38055, undefined, t73544, uint32_t(1)); }); set(x_38049, NM(158), t73545, SITE(45242)); t73545; });
(void)({ const double t73546 = 0.6; set(x_38049, NM(162), Value(t73546), SITE(45243)); t73546; });
(void)({ const Value t73547 = x_38049; invoke(t73547, NM(159), SITE(45244), nullptr, uint32_t(0)); });
for (Walk t73548(listed({Value((-1.0)), Value(1.0)})); t73548.next();) { Value e_38071 = t73548.now();
{ double n3_38072 = 0.0;
for (; (n3_38072 < 3.0); (n3_38072 = (n3_38072 + 1.0))) {
{
double u_38073 = (num(e_38071) * 0.48); double l_38074 = ((0.04 + (0.05 * f4712(({ double t73550 = n3_38072; (t73550 + (num(e_38071) * 5.0)); }), seed2_38053))) * num(k_38054));
(void)({ const Value t73551 = x_38049; ({ const Value t73552[] = {Value((u_38073 * a2_38050)), Value(({ double t73553 = f4713(u_38073, bow4_38062); (t73553 + (((n3_38072 - 1.0) * d_38061) * 0.5)); }))}; invoke(t73551, NM(166), SITE(45245), t73552, uint32_t(2)); }); });
(void)({ const Value t73554 = x_38049; ({ const Value t73555[] = {Value(((u_38073 * a2_38050) + (num(e_38071) * l_38074))), Value(({ double t73557 = f4713(u_38073, bow4_38062); (t73557 + ({ double t73556 = ((n3_38072 - 1.0) * d_38061); (t73556 * (0.7 + f4712((n3_38072 + 9.0), seed2_38053))); })); }))}; invoke(t73554, NM(165), SITE(45246), t73555, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t73558 = x_38049; invoke(t73558, NM(163), SITE(45247), nullptr, uint32_t(0)); });
(void)({ const Value t73559 = x_38049; invoke(t73559, NM(159), SITE(45248), nullptr, uint32_t(0)); });
{ double n3_38075 = 0.0;
for (; (n3_38075 <= N8_38064); (n3_38075 = (n3_38075 + 1.0))) {
{
double u_38076 = ((n3_38075 / N8_38064) - 0.5);
(void)({ const Value t73561 = x_38049; ({ const Value t73562[] = {Value(((u_38076 * a2_38050) * (((n3_38075 == 0.0) || (n3_38075 == N8_38064)) ? (0.9 + (0.1 * f4712(4.0, seed2_38053))) : 1.0))), Value((f4713(u_38076, bow4_38062) - d_38061))}; invoke(t73561, NM(165), SITE(45249), t73562, uint32_t(2)); }); });
}
} }
(void)({ const Value t73563 = x_38049; ({ const Value t73564[] = {Value((a2_38050 * 0.5)), Value((f4713(0.5, bow4_38062) - (d_38061 * 0.1)))}; invoke(t73563, NM(165), SITE(45250), t73564, uint32_t(2)); }); });
(void)({ const Value t73565 = x_38049; ({ const Value t73566[] = {Value((a2_38050 * 0.455)), Value((f4713(0.455, bow4_38062) + (d_38061 * 0.3)))}; invoke(t73565, NM(165), SITE(45251), t73566, uint32_t(2)); }); });
(void)({ const Value t73567 = x_38049; ({ const Value t73568[] = {Value((a2_38050 * 0.485)), Value((f4713(0.485, bow4_38062) + (d_38061 * 0.8)))}; invoke(t73567, NM(165), SITE(45252), t73568, uint32_t(2)); }); });
{ double n3_38077 = N8_38064;
for (; (n3_38077 >= 0.0); (n3_38077 = (n3_38077 - 1.0))) {
{
double u_38078 = (((n3_38077 / N8_38064) - 0.5) * 0.94);
(void)({ const Value t73570 = x_38049; ({ const Value t73571[] = {Value((u_38078 * a2_38050)), Value((f4713(u_38078, bow4_38062) + (d_38061 * 0.85)))}; invoke(t73570, NM(165), SITE(45253), t73571, uint32_t(2)); }); });
}
} }
(void)({ const Value t73572 = x_38049; ({ const Value t73573[] = {Value(((-a2_38050) * 0.5)), Value((f4713(0.5, bow4_38062) + (d_38061 * 0.2)))}; invoke(t73572, NM(165), SITE(45254), t73573, uint32_t(2)); }); });
(void)({ const Value t73574 = x_38049; ({ const Value t73575[] = {Value(((-a2_38050) * 0.46)), Value((f4713(0.46, bow4_38062) - (d_38061 * 0.4)))}; invoke(t73574, NM(165), SITE(45255), t73575, uint32_t(2)); }); });
(void)({ const Value t73576 = x_38049; invoke(t73576, NM(164), SITE(45256), nullptr, uint32_t(0)); });
(void)({ const Value t73577 = x_38049; invoke(t73577, NM(161), SITE(45257), nullptr, uint32_t(0)); });
(void)({ const Value t73578 = edge5_38059; set(x_38049, NM(158), t73578, SITE(45258)); t73578; });
(void)({ const double t73579 = 0.7; set(x_38049, NM(162), Value(t73579), SITE(45259)); t73579; });
(void)({ const Value t73580 = x_38049; invoke(t73580, NM(163), SITE(45260), nullptr, uint32_t(0)); });
(void)({ const Value t73581 = light4_38060; set(x_38049, NM(158), t73581, SITE(45261)); t73581; });
(void)({ const double t73582 = Jmax(0.7, (d_38061 * 0.34)); set(x_38049, NM(162), Value(t73582), SITE(45262)); t73582; });
(void)({ const Value t73583 = TX(666); set(x_38049, NM(157), t73583, SITE(45263)); t73583; });
(void)({ const Value t73584 = x_38049; invoke(t73584, NM(159), SITE(45264), nullptr, uint32_t(0)); });
{ double n3_38079 = 0.0;
for (; (n3_38079 < N8_38064); (n3_38079 = (n3_38079 + 1.0))) {
{
double u_38080 = (((n3_38079 + 0.16) / N8_38064) - 0.5); double w_38081 = (((n3_38079 + 0.8) / N8_38064) - 0.5);
(void)({ const Value t73586 = x_38049; ({ const Value t73587[] = {Value((u_38080 * a2_38050)), Value((f4713(u_38080, bow4_38062) - (d_38061 * 0.8)))}; invoke(t73586, NM(166), SITE(45265), t73587, uint32_t(2)); }); });
(void)({ const Value t73588 = x_38049; ({ const Value t73589[] = {Value((w_38081 * a2_38050)), Value((f4713(w_38081, bow4_38062) - (d_38061 * 0.8)))}; invoke(t73588, NM(165), SITE(45266), t73589, uint32_t(2)); }); });
}
} }
(void)({ const Value t73590 = x_38049; invoke(t73590, NM(163), SITE(45267), nullptr, uint32_t(0)); });
return undefined;
}
// function 140796
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_38154 = c.fn->held_()[0]; const Value g_38156 = c.fn->held_()[1]; const Value s2_38155 = c.fn->held_()[2]; const Value pale2_38158 = c.fn->held_()[3]; const Value x_38146 = c.fn->held_()[4]; const Value k_38148 = c.fn->held_()[5]; const Value cx_38149 = c.fn->held_()[6]; const Value cy_38150 = c.fn->held_()[7];  const Value t73788 = listOf(c[0]); Value X_38162 = element(t73788, 0.0); Value Y_38163 = element(t73788, 1.0); Value big3_38164 = element(t73788, 2.0); Value n3_38165 = c[1]; 
double N8_38166 = 11.0; double L3_38167 = (((22.0 + (46.0 * Jmin(1.0, num(h4_38154)))) * num(big3_38164)) * num(g_38156)); Value ray_38168 = Value(array());
{ double i_38169 = 0.0;
for (; (i_38169 < N8_38166); (i_38169 = (i_38169 + 1.0))) {
{
double a2_38170 = ({ double t73794 = (({ double t73793 = i_38169; (t73793 + (0.7 * num(({ const Value t73790[] = {Value(({ double t73792 = ({ double t73791 = i_38169; (t73791 + (num(n3_38165) * 31.0)); }); (t73792 + (num(element(s2_38155, 5.0)) * 9.0)); }))}; call(G.rand_4285, undefined, t73790, uint32_t(1)); })))); }) / N8_38166); (t73794 * G.TAU63_4282); }); double l_38171 = (L3_38167 * (0.45 + (0.75 * num(({ const Value t73795[] = {Value(({ double t73797 = ({ double t73796 = (i_38169 * 3.0); (t73796 + (num(n3_38165) * 17.0)); }); (t73797 + (num(element(s2_38155, 4.0)) * 9.0)); }))}; call(G.rand_4285, undefined, t73795, uint32_t(1)); }))))); Value pts3_38172 = listed({listed({X_38162, Y_38163})});
{ double q2_38173 = 1.0;
for (; (q2_38173 < 5.0); (q2_38173 = (q2_38173 + 1.0))) {
(void)({ const Value t73799 = pts3_38172; ({ const Value t73800[] = {listed({add(X_38162, Value((({ double t73803 = (std::cos((a2_38170 + ((num(({ const Value t73801[] = {add(Value(({ double t73802 = (i_38169 * 7.0); (t73802 + q2_38173); })), n3_38165)}; call(G.rand_4285, undefined, t73801, uint32_t(1)); })) - 0.5) * 0.28))) * l_38171); (t73803 * q2_38173); }) / 4.0))), add(Y_38163, Value((({ double t73806 = (std::sin((a2_38170 + ((num(({ const Value t73804[] = {add(Value(({ double t73805 = (i_38169 * 9.0); (t73805 + q2_38173); })), n3_38165)}; call(G.rand_4285, undefined, t73804, uint32_t(1)); })) - 0.5) * 0.28))) * l_38171); (t73806 * q2_38173); }) / 4.0)))})}; invoke(t73799, NM(2), SITE(45382), t73800, uint32_t(1)); }); });
} }
(void)({ const Value t73807 = ray_38168; ({ const Value t73808[] = {pts3_38172}; invoke(t73807, NM(2), SITE(45383), t73808, uint32_t(1)); }); });
}
} }
for (Walk t73809(listed({listed({Value(0.12), TX(2628), Value(0.2)}), listed({Value(0.0), glue({TX(85), pale2_38158, TX(1), add(pale2_38158, Value(6.0)), TX(1), add(pale2_38158, Value(10.0)), TX(2629)}), Value(0.13)})})); t73809.next();) { const Value t73810 = listOf(t73809.now()); Value o_38174 = element(t73810, 0.0); Value c2_38175 = element(t73810, 1.0); Value W8_38176 = element(t73810, 2.0);
{
(void)({ const Value t73811 = c2_38175; set(x_38146, NM(158), t73811, SITE(45384)); t73811; });
(void)({ const double t73812 = Jmax(0.6, (num(W8_38176) * num(k_38148))); set(x_38146, NM(162), Value(t73812), SITE(45385)); t73812; });
(void)({ const Value t73813 = x_38146; invoke(t73813, NM(159), SITE(45386), nullptr, uint32_t(0)); });
for (Walk t73814(ray_38168); t73814.next();) { Value r_38177 = t73814.now();
(void)({ const Value t73815 = r_38177; ({ const Value t73816[] = {Value(function(w4729, "", 2, {x_38146, o_38174, cx_38149, k_38148, cy_38150}, 2))}; invoke(t73815, NM(21), SITE(45387), t73816, uint32_t(1)); }); });
}
{ double q2_38181 = 1.0;
for (; (q2_38181 < 4.0); (q2_38181 = (q2_38181 + 1.0))) {
{ double i_38182 = 0.0;
for (; (i_38182 < N8_38166); (i_38182 = (i_38182 + 1.0))) {
if (less(({ const Value t73819[] = {add(Value(({ double t73820 = (i_38182 * 13.0); (t73820 + (q2_38181 * 5.0)); })), n3_38165)}; call(G.rand_4285, undefined, t73819, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_38183 = ({ Value t73821 = element(ray_38168, i_38182); element(t73821, q2_38181); }); Value b_38184 = ({ Value t73822 = element(ray_38168, Jmod((i_38182 + 1.0), N8_38166)); element(t73822, q2_38181); });
(void)({ const Value t73823 = x_38146; ({ Arr* t73824 = array(1); spread(t73824, ({ Value t73825 = add(element(a2_38183, 0.0), o_38174); f4727(t73825, Value((num(element(a2_38183, 1.0)) - num(o_38174))), cx_38149, k_38148, cy_38150); })); const Value t73824r = invoke(t73823, NM(166), SITE(45388), t73824->a, uint32_t(t73824->n)); keep(t73824); t73824r; }); });
(void)({ const Value t73826 = x_38146; ({ Arr* t73827 = array(1); spread(t73827, ({ Value t73828 = add(element(b_38184, 0.0), o_38174); f4727(t73828, Value((num(element(b_38184, 1.0)) - num(o_38174))), cx_38149, k_38148, cy_38150); })); const Value t73827r = invoke(t73826, NM(165), SITE(45389), t73827->a, uint32_t(t73827->n)); keep(t73827); t73827r; }); });
}
}
} }
} }
(void)({ const Value t73829 = x_38146; invoke(t73829, NM(163), SITE(45390), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73830 = glue({TX(85), pale2_38158, TX(1), add(pale2_38158, Value(6.0)), TX(1), add(pale2_38158, Value(10.0)), TX(1364)}); set(x_38146, NM(25), t73830, SITE(45391)); t73830; });
(void)({ const Value t73831 = x_38146; invoke(t73831, NM(159), SITE(45392), nullptr, uint32_t(0)); });
{ double i_38185 = 0.0;
for (; (i_38185 < N8_38166); (i_38185 = (i_38185 + 1.0))) {
{
Value r_38186 = element(element(ray_38168, i_38185), 1.0);
(void)({ const Value t73833 = x_38146; const Value t73834 = element(t73833, (truthy(i_38185) ? TX(102) : TX(103))); ({ Arr* t73835 = array(1); spread(t73835, ({ Value t73836 = add(X_38162, Value(((num(element(r_38186, 0.0)) - num(X_38162)) * 0.5))); f4727(t73836, add(Y_38163, Value(((num(element(r_38186, 1.0)) - num(Y_38163)) * 0.5))), cx_38149, k_38148, cy_38150); })); const Value t73835r = call(t73834, t73833, t73835->a, uint32_t(t73835->n)); keep(t73835); t73835r; }); });
}
} }
(void)({ const Value t73837 = x_38146; invoke(t73837, NM(161), SITE(45393), nullptr, uint32_t(0)); });
return undefined;
}
// portrait2 142025
Value f4757(Value el2_38304, Value i_38305, Value o_38306) { Globals& G = *now_; if (missing(o_38306)) o_38306 = Value(object()); 
Value out10_38307 = element(G.OUT2_1580, i_38305);
if (truthy(({ const Value t74100 = out10_38307; !truthy(t74100) ? t74100 : Value(!truthy(call(G.ready4_1588, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t74101 = call(G.fetchOut_1584, undefined, nullptr, uint32_t(0)); ({ const Value t74102[] = {Value(function(w4758, "", 0, {el2_38304, o_38306, i_38305}, 2))}; invoke(t74101, NM(1217), SITE(45616), t74102, uint32_t(1)); }); });
}
Value r_38308 = ({ const Value t74103 = el2_38304; invoke(t74103, NM(11), SITE(45617), nullptr, uint32_t(0)); }); double d_38309 = Jmin(3.0, num(({ const Value t74104 = global(NM(1110), SITE(45618)); truthy(t74104) ? t74104 : Value(1.0); }))); Value w_38310 = get(r_38308, NM(27), SITE(45619)); Value h4_38311 = get(r_38308, NM(40), SITE(45620));
if ((!truthy(w_38310) || !truthy(h4_38311))) {
return undefined;
}
(void)({ const double t74105 = Jround((num(w_38310) * d_38309)); set(el2_38304, NM(27), Value(t74105), SITE(45621)); t74105; });
(void)({ const double t74106 = Jround((num(h4_38311) * d_38309)); set(el2_38304, NM(40), Value(t74106), SITE(45622)); t74106; });
Value x_38312 = ({ const Value t74107 = el2_38304; ({ const Value t74108[] = {TX(19)}; invoke(t74107, NM(41), SITE(45623), t74108, uint32_t(1)); }); }); Value a2_38313 = element(G.ART_1313, i_38305); Value q2_38314 = ({ Value t74114 = ({ const Value t74109 = get(a2_38313, NM(1825), SITE(45624)); !t74109.none() ? t74109 : get(a2_38313, NM(532), SITE(45625)); }); add(t74114, ({ const Value t74113 = ({ Value t74111; t74111 = ({ const Value t74112 = out10_38307; if (t74112.none()) goto L74110; element(t74112, 2.0); }); L74110: t74111; }); truthy(t74113) ? t74113 : Value(0.0); })); }); double l_38315 = ({ Value t74124 = ({ const Value t74115 = global(NM(14), SITE(45626)); ({ Arr* t74116 = array(2); t74116->push(({ const Value t74117 = get(a2_38313, NM(1849), SITE(45627)); !t74117.none() ? t74117 : get(a2_38313, NM(534), SITE(45628)); })); spread(t74116, ({ const Value t74118 = get(a2_38313, NM(1047), SITE(45629)); ({ const Value t74119[] = {Value(function(w4760, "", 1, {}, 2))}; invoke(t74118, NM(16), SITE(45630), t74119, uint32_t(1)); }); })); const Value t74116r = invoke(t74115, NM(287), SITE(45631), t74116->a, uint32_t(t74116->n)); keep(t74116); t74116r; }); }); (num(t74124) - num(({ const Value t74123 = ({ Value t74121; t74121 = ({ const Value t74122 = out10_38307; if (t74122.none()) goto L74120; element(t74122, 1.0); }); L74120: t74121; }); truthy(t74123) ? t74123 : Value(0.0); }))); }); double tall2_38316 = ({ double t74131 = ({ Value t74126 = get(a2_38313, NM(40), SITE(45632)); (num(t74126) * (({ Value t74125 = get(a2_38313, NM(13), SITE(45633)); less(t74125, get(a2_38313, NM(40), SITE(45634)), 1); }) ? 1.1 : 1.03)); }); Jmax(t74131, (truthy(get(a2_38313, NM(925), SITE(45643))) ? ({ double t74130 = ({ double t74129 = ({ Value t74127 = get(get(a2_38313, NM(925), SITE(45635)), NM(8), SITE(45636)); (num(t74127) * std::cos(num(get(a2_38313, NM(766), SITE(45637))))); }); (t74129 + ({ Value t74128 = get(get(a2_38313, NM(925), SITE(45638)), NM(7), SITE(45639)); (num(t74128) * std::sin(num(get(a2_38313, NM(766), SITE(45640))))); })); }); (t74130 + (num(get(get(a2_38313, NM(925), SITE(45641)), NM(126), SITE(45642))) * 1.02)); }) : 0.0)); }); double k_38317 = ({ Value t74136 = ({ const Value t74132 = get(o_38306, NM(135), SITE(45644)); truthy(t74132) ? t74132 : Value(1000000000.0); }); double t74137 = ({ double t74133 = (truthy(get(o_38306, NM(1032), SITE(45645))) ? (num(w_38310) * 0.95) : (num(w_38310) - 4.0)); (t74133 / (num(q2_38314) - l_38315)); }); Jmin(Jmin(num(t74136), t74137), (({ double t74135 = (num(h4_38311) - 1.5); (t74135 - num(({ const Value t74134 = get(o_38306, NM(423), SITE(45646)); truthy(t74134) ? t74134 : Value(1.5); }))); }) / tall2_38316)); });
(void)({ const Value t74138 = x_38312; ({ const Value t74139[] = {Value(d_38309), Value(d_38309)}; invoke(t74138, NM(155), SITE(45647), t74139, uint32_t(2)); }); });
double X_38318 = (((num(w_38310) - ((num(q2_38314) - l_38315) * k_38317)) / 2.0) - (l_38315 * k_38317)); double Y_38319 = (num(h4_38311) - num(({ const Value t74140 = get(o_38306, NM(423), SITE(45648)); truthy(t74140) ? t74140 : Value(1.5); }))); Value opt_38320 = made(SHAPE(676), {get(o_38306, NM(48), SITE(45649)), get(o_38306, NM(1083), SITE(45650)), Value(false), ({ const Value t74142 = get(o_38306, NM(267), SITE(45651)); truthy(t74142) ? t74142 : ({ const Value t74141[] = {i_38305}; call(G.worn_1266, undefined, t74141, uint32_t(1)); }); }), Value(!!truthy(get(o_38306, NM(1032), SITE(45652)))), Value(less(({ const Value t74143 = get(o_38306, NM(135), SITE(45653)); truthy(t74143) ? t74143 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t74144 = get(o_38306, NM(135), SITE(45654)); truthy(t74144) ? t74144 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_38306, NM(1032), SITE(45655)))) {
(void)f4755(x_38312, i_38305, X_38318, Y_38319, k_38317, w_38310, d_38309, opt_38320, get(o_38306, NM(423), SITE(45656)));
}
if (truthy(out10_38307)) {
(void)f1787(x_38312, i_38305, Value(X_38318), Value(Y_38319), Value(k_38317), made(SHAPE(674), {({ Value t74146; t74146 = ({ const Value t74149 = ({ const Value t74148 = get(o_38306, NM(267), SITE(45657)); truthy(t74148) ? t74148 : ({ const Value t74147[] = {i_38305}; call(G.worn_1266, undefined, t74147, uint32_t(1)); }); }); if (t74149.none()) goto L74145; get(t74149, NM(128), SITE(45658)); }); L74145: t74146; })}));
}
(void)f1633(x_38312, i_38305, Value(X_38318), Value(Y_38319), Value(k_38317), opt_38320);
return made(SHAPE(677), {x_38312, Value(k_38317), w_38310, h4_38311, a2_38313, q2_38314, Value(l_38315)});
}
// function 152653
Value w4969(const Call& c) { (void)c;     Value c2_39118 = c[0]; 
return listed({get(c2_39118, NM(110), SITE(47265)), made(SHAPE(743), {get(get(c2_39118, NM(1167), SITE(47266)), NM(64), SITE(47267)), ({ const Value t75864 = get(c2_39118, NM(1335), SITE(47268)); ({ const Value t75865[] = {Value(function(w4970, "", 1, {}, 2))}; invoke(t75864, NM(16), SITE(47269), t75865, uint32_t(1)); }); }), ({ const Value t75866 = get(c2_39118, NM(1335), SITE(47270)); ({ const Value t75867[] = {Value(function(w4971, "", 1, {}, 2))}; invoke(t75866, NM(16), SITE(47271), t75867, uint32_t(1)); }); }), get(get(c2_39118, NM(1167), SITE(47272)), NM(2016), SITE(47273)), ({ const Value t75868 = get(c2_39118, NM(1335), SITE(47274)); ({ const Value t75869[] = {Value(function(w4972, "", 1, {}, 2))}; invoke(t75868, NM(16), SITE(47275), t75869, uint32_t(1)); }); }), get(c2_39118, NM(980), SITE(47276)), get(get(c2_39118, NM(1167), SITE(47277)), NM(521), SITE(47278)), Value(!!truthy(get(get(c2_39118, NM(1167), SITE(47279)), NM(2017), SITE(47280))))})});
}
// function 152666
Value w4974(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39134 = c[0]; 
return ({ const Value t75871[] = {get(c2_39134, NM(110), SITE(47285))}; call(G.kitOf_92, undefined, t75871, uint32_t(1)); });
}
// offer 153400
Value f5049(Value s2_39395, Value id_39396, Value car3_39397) { Globals& G = *now_; 
Value r_39398 = element(G.RIVALS_4663, id_39396); Value m3_39399 = element(get(s2_39395, NM(1945), SITE(48016)), id_39396); double theirs_39400 = ({ Value t76766 = element(get(({ Value t76765 = G.T3_4615; element(t76765, get(r_39398, NM(110), SITE(48017))); }), NM(1855), SITE(48018)), 0.0); (num(t76766) * num(get(r_39398, NM(852), SITE(48019)))); }); Value thinks_39401 = ({ const Value t76770 = ({ const Value t76767[] = {s2_39395, get(car3_39397, NM(110), SITE(48020)), Value(0.0)}; call(G.shownPace_4773, undefined, t76767, uint32_t(3)); }); !t76770.none() ? t76770 : Value(({ double t76769 = f4984(car3_39397, Value(0.0), undefined); (t76769 * num(({ const Value t76768[] = {s2_39395, Value(0.975), Value(1.03)}; call(G.between5_4605, undefined, t76768, uint32_t(3)); }))); })); }); Value start3_39402 = ({ const Value t76771[] = {({ const Value t76772[] = {Value(({ double t76776 = ({ double t76774 = (num(thinks_39401) - theirs_39400); (t76774 - num(({ const Value t76773[] = {id_39396, m3_39399, s2_39395}; call(G.edgeOf3_4665, undefined, t76773, uint32_t(3)); }))); }); (t76776 + (0.05 * num(({ const Value t76775[] = {s2_39395}; call(G.bell4_4603, undefined, t76775, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4595, undefined, t76772, uint32_t(3)); })}; call(G.r2_4596, undefined, t76771, uint32_t(1)); }); Value says_39403 = ({ const Value t76777[] = {({ double t76778 = (theirs_39400 - num(get(r_39398, NM(196), SITE(48021)))); add(Value(t76778), get(r_39398, NM(2081), SITE(48022))); })}; call(G.r2_4596, undefined, t76777, uint32_t(1)); });
double stake_39404 = Jmax(50.0, num(({ const Value t76779[] = {Value(({ Value t76783 = get(m3_39399, NM(2014), SITE(48023)); Jmin(num(t76783), ({ double t76782 = ({ Value t76781 = ({ const Value t76780[] = {s2_39395, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4604, undefined, t76780, uint32_t(2)); }); (num(t76781) * (1.0 + (num(get(s2_39395, NM(64), SITE(48024))) / 60.0))); }); (t76782 * (less(get(m3_39399, NM(2037), SITE(48025)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4600, undefined, t76779, uint32_t(1)); }))); Value pink_39405 = ({ const Value t76791 = ({ const Value t76787 = ({ const bool t76786 = (((less(get(m3_39399, NM(2037), SITE(48026)), Value(4.0), 3) && less(get(m3_39399, NM(4), SITE(48027)), Value(2.0), 3)) && less(get(m3_39399, NM(183), SITE(48028)), Value(2.0), 3)) && !truthy(({ Value t76784 = get(s2_39395, NM(1920), SITE(48029)); element(t76784, add(TX(2067), get(s2_39395, NM(395), SITE(48030)))); }))); !t76786 ? Value(t76786) : ({ Value t76785 = G.CARS4_4610; element(t76785, get(r_39398, NM(110), SITE(48031))); }); }); !truthy(t76787) ? t76787 : Value(!truthy(get(car3_39397, NM(2082), SITE(48032)))); }); !truthy(t76791) ? t76791 : Value(({ double t76790 = std::fabs(({ double t76789 = f4983(car3_39397); (t76789 - num(get(({ Value t76788 = G.CARS4_4610; element(t76788, get(r_39398, NM(110), SITE(48033))); }), NM(2006), SITE(48034)))); })); (t76790 < (0.35 * f4983(car3_39397))); })); });
return made(SHAPE(775), {id_39396, get(car3_39397, NM(49), SITE(48035)), Value(stake_39404), Value((Jround((num(start3_39402) * 20.0)) / 20.0)), says_39403, Value(0.0), pink_39405, Value(0.0), ({ const Value t76792[] = {Value((0.1 * num(({ const Value t76793[] = {s2_39395}; call(G.bell4_4603, undefined, t76793, uint32_t(1)); }))))}; call(G.r3_4597, undefined, t76792, uint32_t(1)); })});
}
// drawThem 154741
Value f5109(Value s2_39611, Value e_39612, Value vsYou_39613) { Globals& G = *now_; if (missing(vsYou_39613)) vsYou_39613 = Value(true); 
Value id_39614 = (truthy(vsYou_39613) ? get(e_39612, NM(2095), SITE(48721)) : get(e_39612, NM(2095), SITE(48722)));
if (truthy(get(e_39612, NM(2103), SITE(48723)))) {
{
double b_39618 = ({ Value t77520 = ({ Value t77518 = get(({ Value t77517 = G.T3_4615; element(t77517, get(e_39612, NM(2103), SITE(48724))); }), NM(1855), SITE(48725)); element(t77518, get(e_39612, NM(1335), SITE(48726))); }); (num(t77520) * num(({ const Value t77519[] = {s2_39611, e_39612, get(e_39612, NM(2103), SITE(48727)), get(e_39612, NM(1335), SITE(48728))}; call(G.flatK_4705, undefined, t77519, uint32_t(4)); }))); });
return made(SHAPE(789), {get(e_39612, NM(2103), SITE(48729)), ({ const Value t77521[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t77522[] = {s2_39611}; call(G.bell4_4603, undefined, t77522, uint32_t(1)); }))))))}; call(G.r3_4597, undefined, t77521, uint32_t(1)); }), ({ const Value t77523[] = {Value((b_39618 * (1.01 + (0.012 * num(({ const Value t77524[] = {s2_39611}; call(G.bell4_4603, undefined, t77524, uint32_t(1)); }))))))}; call(G.r3_4597, undefined, t77523, uint32_t(1)); }), null});
}
}
Value f3_39615 = ({ const Value t77525[] = {e_39612, id_39614}; call(G.fieldOf_4824, undefined, t77525, uint32_t(2)); }); Value p_39616 = ({ const Value t77526[] = {s2_39611, id_39614}; call(G.person5_4718, undefined, t77526, uint32_t(2)); }); Value r_39617 = ({ const Value t77527[] = {s2_39611, id_39614, get(e_39612, NM(1335), SITE(48730)), made(SHAPE(790), {({ const Value t77528 = get(e_39612, NM(2048), SITE(48731)); !truthy(t77528) ? t77528 : Value(!truthy(get(e_39612, NM(855), SITE(48732)))); }), vsYou_39613, Value((truthy(f3_39615) ? ({ double t77539 = ({ double t77533 = ({ Value t77531 = ({ Value t77530 = get(({ Value t77529 = G.T3_4615; element(t77529, get(f3_39615, NM(110), SITE(48733))); }), NM(1855), SITE(48734)); element(t77530, get(e_39612, NM(1335), SITE(48735))); }); (num(t77531) * num(get(f3_39615, NM(135), SITE(48736)))); }); (t77533 * num(({ const Value t77532[] = {s2_39611, e_39612, get(f3_39615, NM(110), SITE(48737)), get(e_39612, NM(1335), SITE(48738))}; call(G.flatK_4705, undefined, t77532, uint32_t(4)); }))); }); (t77539 / ({ double t77538 = ({ Value t77536 = ({ Value t77535 = get(({ Value t77534 = G.T3_4615; element(t77534, get(p_39616, NM(110), SITE(48739))); }), NM(1855), SITE(48740)); element(t77535, get(e_39612, NM(1335), SITE(48741))); }); (num(t77536) * num(get(p_39616, NM(852), SITE(48742)))); }); (t77538 * num(({ const Value t77537[] = {s2_39611, e_39612, get(p_39616, NM(110), SITE(48743)), get(e_39612, NM(1335), SITE(48744))}; call(G.flatK_4705, undefined, t77537, uint32_t(4)); }))); })); }) : (truthy(get(e_39612, NM(236), SITE(48750))) ? (1.0 + ({ Value t77543 = ({ const Value t77540 = get(get(e_39612, NM(236), SITE(48745)), NM(381), SITE(48746)); truthy(t77540) ? t77540 : Value(0.0); }); (num(t77543) / num(({ Value t77542 = get(({ Value t77541 = G.T3_4615; element(t77541, get(p_39616, NM(110), SITE(48747))); }), NM(1855), SITE(48748)); element(t77542, get(e_39612, NM(1335), SITE(48749))); }))); })) : 1.0)))})}; call(G.theirRun_6768, undefined, t77527, uint32_t(4)); });
if (equal(get(e_39612, NM(56), SITE(48751)), TX(3249))) {
{
(void)({ const Value t77546 = ({ const Value t77544[] = {(less(get(r_39617, NM(1468), SITE(48755)), Value(0.0), 0) ? get(r_39617, NM(1468), SITE(48752)) : Value(({ Value t77545 = get(r_39617, NM(1468), SITE(48753)); (num(t77545) * num(get(e_39612, NM(1432), SITE(48754)))); })))}; call(G.r3_4597, undefined, t77544, uint32_t(1)); }); set(r_39617, NM(1468), t77546, SITE(48756)); t77546; });
}
}
if (((equal(get(e_39612, NM(56), SITE(48757)), TX(528)) && ({ Value t77548 = get(get(s2_39611, NM(1920), SITE(48758)), NM(2110), SITE(48759)); equal(t77548, ({ const Value t77547[] = {s2_39611}; call(G.stamp2_4713, undefined, t77547, uint32_t(1)); })); })) && equal(id_39614, TX(3315)))) {
(void)({ const bool t77549 = true; set(e_39612, NM(753), Value(t77549), SITE(48760)); t77549; });
}
return ({ Obj* t77550 = object(2); copyInto(t77550, r_39617); t77550->put(NM(110), (truthy(f3_39615) ? get(f3_39615, NM(110), SITE(48761)) : get(p_39616, NM(110), SITE(48762)))); Value{t77550}; });
}
// won 154782
Value f5119(Value s2_39650) { 
return ({ const bool t77658 = equal(({ Value t77653; t77653 = ({ const Value t77654 = get(s2_39650, NM(2030), SITE(48889)); if (t77654.none()) goto L77652; get(t77654, NM(1753), SITE(48890)); }); L77652: t77653; }), TX(3326)); t77658 ? Value(t77658) : ({ Value t77656; t77656 = ({ const Value t77657 = get(s2_39650, NM(2030), SITE(48891)); if (t77657.none()) goto L77655; get(t77657, NM(2118), SITE(48892)); }); L77655: t77656; }); });
}
// giveFan 155350
bool f5157(Value s2_39833, Value o_39834) { Globals& G = *now_; 
if (truthy(({ const Value t78610 = ({ const bool t78607 = !truthy(element(G.CARS4_4610, 33.0)); t78607 ? Value(t78607) : get(get(s2_39833, NM(1920), SITE(49932)), NM(2151), SITE(49933)); }); truthy(t78610) ? t78610 : Value(!truthy(({ const Value t78608 = get(o_39834, NM(1933), SITE(49934)); ({ const Value t78609[] = {TX(3574)}; invoke(t78608, NM(277), SITE(49935), t78609, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t78612 = get(s2_39833, NM(1920), SITE(49937)); ({ const Value t78611 = get(s2_39833, NM(395), SITE(49936)); set(t78612, NM(2151), t78611, SITE(49938)); t78611; }); });
Value c2_39835 = f4981(s2_39833, Value(33.0), Value(0.0));
(void)({ const Value t78613 = global(NM(50), SITE(49939)); ({ const Value t78614[] = {c2_39835, made(SHAPE(817), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(749), {TX(3020), Value(95.0)})})}; invoke(t78613, NM(427), SITE(49940), t78614, uint32_t(2)); }); });
(void)({ const Value t78615 = get(s2_39833, NM(1389), SITE(49941)); ({ const Value t78616[] = {c2_39835}; invoke(t78615, NM(2), SITE(49942), t78616, uint32_t(1)); }); });
(void)({ const Value t78617[] = {s2_39833, glue({TX(3588), ({ const Value t78618[] = {Value(33.0)}; call(G.carName_4616, undefined, t78618, uint32_t(1)); }), TX(3589)}), TX(2779)}; call(G.note_4676, undefined, t78617, uint32_t(3)); });
return true;
}
// function 155455
Value w5169(const Call& c) { Globals& G = *now_; (void)c;     Value h4_39862 = c[0]; 
return Value(!truthy(({ const Value t78747 = G.GONE_4317; ({ const Value t78748[] = {get(h4_39862, NM(110), SITE(50052))}; invoke(t78747, NM(57), SITE(50053), t78748, uint32_t(1)); }); })));
}
// function 156606
Value w5273(const Call& c) { (void)c;     Value p2_40192 = c[0]; 
(void)({ const Value t79641 = p2_40192; ({ const Value t79642[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79641, NM(315), SITE(50698), t79642, uint32_t(3)); }); });
(void)({ const Value t79643 = p2_40192; ({ const Value t79644[] = {Value(0.32), Value(0.0), Value(function(w5274, "", 1, {}, 2))}; invoke(t79643, NM(431), SITE(50699), t79644, uint32_t(3)); }); });
return undefined;
}
// geo 157054
Value f5296(Value i_40254, Value sc_40255) { Globals& G = *now_; 
Value A3_40256 = element(G.ART_1313, i_40254); Value first3_40257 = element(get(A3_40256, NM(580), SITE(50764)), 0.0); Value end_40258 = ({ const Value t79779 = get(A3_40256, NM(580), SITE(50765)); ({ const Value t79780[] = {Value((-1.0))}; invoke(t79779, NM(53), SITE(50766), t79780, uint32_t(1)); }); }); Value c2_40259 = get(sc_40255, NM(128), SITE(50767)); Value wb_40260 = get(sc_40255, NM(1116), SITE(50768)); bool rear2_40261 = ({ Value t79781 = get(c2_40259, NM(1910), SITE(50769)); less(t79781, Value((num(wb_40260) * 0.45)), 0); }); const Value t79785 = listOf(({ const Value t79784 = ({ Value t79783 = G.ENGINES_1509; element(t79783, ({ const Value t79782[] = {i_40254}; call(G.engineOf_88, undefined, t79782, uint32_t(1)); })); }); truthy(t79784) ? t79784 : listed({Value(4.0), TX(1621)}); })); Value n3_40262 = element(t79785, 0.0); Value kind3_40263 = element(t79785, 1.0); Value across2_40264 = element(t79785, 2.0); const Value t79787 = listOf(({ const Value t79786[] = {i_40254}; call(G.engineSize_1513, undefined, t79786, uint32_t(1)); })); Value W8_40265 = element(t79787, 0.0); Value H6_40266 = element(t79787, 1.0); Value D9_40267 = ({ Value t79789 = G.DOORS_4187; element(t79789, ({ const Value t79788[] = {i_40254}; call(G.bodyOf_87, undefined, t79788, uint32_t(1)); })); }); Value sill3_40268 = ({ const Value t79790[] = {({ const Value t79795 = ({ const Value t79794 = ({ Value t79792; t79792 = ({ const Value t79793 = get(sc_40255, NM(849), SITE(50770)); if (t79793.none()) goto L79791; get(t79793, NM(528), SITE(50771)); }); L79791: t79792; }); !t79794.none() ? t79794 : get(c2_40259, NM(528), SITE(50772)); }); !t79795.none() ? t79795 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4899, undefined, t79790, uint32_t(3)); }); bool side7_40269 = ((!!truthy(across2_40264) && equal(kind3_40263, TX(1621))) || !!truthy(across2_40264));
Value D22_40270 = ({ const Value t79796 = D9_40267; !truthy(t79796) ? t79796 : (rear2_40261 ? get(D9_40267, NM(773), SITE(50773)) : get(D9_40267, NM(1277), SITE(50774))); }); Value L3_40271 = (truthy(D22_40270) ? ({ const Value t79799 = ({ const Value t79797 = D22_40270; ({ const Value t79798[] = {TX(197)}; invoke(t79797, NM(20), SITE(50775), t79798, uint32_t(1)); }); }); ({ const Value t79800[] = {Value(function(w5297, "", 1, {}, 2))}; invoke(t79799, NM(16), SITE(50776), t79800, uint32_t(1)); }); }) : null); Value lid6_40272 = (truthy(({ const Value t79805 = L3_40271; !truthy(t79805) ? t79805 : Value(less(lengthOf(L3_40271, SITE(50781)), Value(2.0), 1)); })) ? listed({({ const Value t79801 = global(NM(14), SITE(50777)); ({ Arr* t79802 = array(1); spread(t79802, L3_40271); const Value t79802r = invoke(t79801, NM(287), SITE(50778), t79802->a, uint32_t(t79802->n)); keep(t79802); t79802r; }); }), ({ const Value t79803 = global(NM(14), SITE(50779)); ({ Arr* t79804 = array(1); spread(t79804, L3_40271); const Value t79804r = invoke(t79803, NM(288), SITE(50780), t79804->a, uint32_t(t79804->n)); keep(t79804); t79804r; }); })}) : null);
Value box10_40273 = (side7_40269 ? Value((num(get(c2_40259, NM(1910), SITE(50782))) - 0.02)) : (rear2_40261 ? (less(get(c2_40259, NM(1910), SITE(50785)), Value(0.0), 0) ? add(({ Value t79806 = get(c2_40259, NM(1910), SITE(50783)); add(t79806, Value((num(W8_40265) / 2.0))); }), Value(0.36)) : Value((({ Value t79807 = get(c2_40259, NM(1910), SITE(50784)); (num(t79807) - (num(W8_40265) / 2.0)); }) - 0.36))) : Value((({ Value t79808 = get(c2_40259, NM(1910), SITE(50786)); (num(t79808) - (num(W8_40265) / 2.0)); }) - 0.36))));
return made(SHAPE(840), {i_40254, get(c2_40259, NM(1910), SITE(50787)), Value(rear2_40261), Value(side7_40269), W8_40265, H6_40266, ({ const Value t79816 = ({ const Value t79814 = ({ const Value t79812 = ({ const Value t79809 = G.BELOW_4901; ({ const Value t79810[] = {({ const Value t79811[] = {i_40254}; call(G.bodyOf_87, undefined, t79811, uint32_t(1)); })}; invoke(t79809, NM(57), SITE(50788), t79810, uint32_t(1)); }); }); truthy(t79812) ? t79812 : Value(!truthy(lid6_40272)); }); truthy(t79814) ? t79814 : Value(({ Value t79813 = get(c2_40259, NM(1910), SITE(50789)); less(t79813, Value((num(element(lid6_40272, 0.0)) - 0.12)), 0); })); }); truthy(t79816) ? t79816 : Value(({ Value t79815 = get(c2_40259, NM(1910), SITE(50790)); less(t79815, add(element(lid6_40272, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_40255, NM(56), SITE(50791)), TX(1226)) || equal(get(sc_40255, NM(56), SITE(50792)), TX(3881))) || equal(get(sc_40255, NM(56), SITE(50793)), TX(1159)))), get(c2_40259, NM(56), SITE(50794)), Value((equal(get(sc_40255, NM(56), SITE(50795)), TX(2518)) || equal(get(sc_40255, NM(56), SITE(50796)), TX(2970)))), Value((num(({ Value t79817 = get(A3_40256, NM(534), SITE(50797)); add(t79817, get(A3_40256, NM(532), SITE(50798))); })) / 2.0)), get(A3_40256, NM(534), SITE(50799)), get(A3_40256, NM(532), SITE(50800)), lengthOf(A3_40256, SITE(50801)), get(A3_40256, NM(40), SITE(50802)), wb_40260, sill3_40268, box10_40273, Value(((rear2_40261 && less(get(c2_40259, NM(1910), SITE(50803)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_40258, first3_40257, Value((num(lengthOf(get(A3_40256, NM(580), SITE(50804)), SITE(50805))) - 1.0)), listed({add(({ Value t79818 = get(first3_40257, NM(7), SITE(50806)); add(t79818, get(first3_40257, NM(126), SITE(50807))); }), Value(0.22)), Value((({ Value t79819 = get(end_40258, NM(7), SITE(50808)); (num(t79819) - num(get(end_40258, NM(126), SITE(50809)))); }) - 0.2))}), Value(less(get(c2_40259, NM(1912), SITE(50810)), Value(0.0), 1)), (truthy(({ const Value t79826 = D9_40267; !truthy(t79826) ? t79826 : (rear2_40261 ? get(D9_40267, NM(773), SITE(50818)) : get(D9_40267, NM(1277), SITE(50819))); })) ? ({ const Value t79820 = global(NM(14), SITE(50811)); ({ Arr* t79821 = array(1); spread(t79821, ({ const Value t79824 = ({ const Value t79822 = (rear2_40261 ? get(D9_40267, NM(773), SITE(50812)) : get(D9_40267, NM(1277), SITE(50813))); ({ const Value t79823[] = {TX(197)}; invoke(t79822, NM(20), SITE(50814), t79823, uint32_t(1)); }); }); ({ const Value t79825[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t79824, NM(16), SITE(50815), t79825, uint32_t(1)); }); })); const Value t79821r = invoke(t79820, NM(288), SITE(50816), t79821->a, uint32_t(t79821->n)); keep(t79821); t79821r; }); }) : Value((num(get(A3_40256, NM(40), SITE(50817))) * 0.7))), (truthy(get(sc_40255, NM(849), SITE(50824))) ? listed({get(get(sc_40255, NM(849), SITE(50820)), NM(222), SITE(50821)), get(get(sc_40255, NM(849), SITE(50822)), NM(223), SITE(50823))}) : null), ({ const Value t79827 = get(sc_40255, NM(849), SITE(50825)); truthy(t79827) ? t79827 : null; })});
}
// at 157459
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40395 = num(c.fn->held_()[0]); const double y12_40396 = num(c.fn->held_()[1]); const Value c2_40389 = c.fn->held_()[2]; const Value x_40397 = c.fn->held_()[3]; const double d_40394 = num(c.fn->held_()[4]); const Value X_40393 = c.fn->held_()[5]; const Value up6_40392 = c.fn->held_()[6]; const Value G16_40391 = c.fn->held_()[7]; const bool clu_40398 = truthy(c.fn->held_()[8]);  Value t_40400 = c[0]; 
double v_40401 = ({ Value t80068 = ({ const Value t80064[] = {t_40400, Value(0.85), Value(1.9)}; call(G.S16_4930, undefined, t80064, uint32_t(3)); }); (num(t80068) * ({ double t80067 = (1.0 - (0.5 * num(({ const Value t80065[] = {t_40400, Value(3.34), Value(3.66)}; call(G.S16_4930, undefined, t80065, uint32_t(3)); })))); (t80067 - (0.5 * num(({ const Value t80066[] = {t_40400, Value(3.78), Value(4.12)}; call(G.S16_4930, undefined, t80066, uint32_t(3)); })))); })); }); Value y_40402 = ({ const Value t80069[] = {Value(y02_40395), Value(y12_40396), Value(v_40401)}; call(G.mix21_4927, undefined, t80069, uint32_t(3)); }); Value show4_40403 = ({ const Value t80070[] = {t_40400, Value(1.95), Value(3.25)}; call(G.on3_4931, undefined, t80070, uint32_t(3)); }); Value m3_40404 = ({ const Value t80071[] = {t_40400, get(c2_40389, NM(907), SITE(51007)), x_40397, Value(d_40394), made(SHAPE(104), {((less(t_40400, Value(0.85), 0) || less(t_40400, Value(4.2), 1)) ? TX(3925) : ({ 0.0; undefined; }))})}; call(G.lies2_4937, undefined, t80071, uint32_t(5)); }); Value hx7_40405 = add(X_40393, Value((d_40394 * 0.2))); double hy2_40406 = 0.5;
if (truthy(show4_40403)) {
(void)({ const Value t80072[] = {m3_40404, Value((num(x_40397) - (d_40394 * 0.5))), Value((G.LIE_4932 + 0.34)), Value(1.0)}; call(G.reach5_4933, undefined, t80072, uint32_t(4)); });
} else {
if ((less(t_40400, Value(0.85), 0) || less(t_40400, Value(4.2), 1))) {
(void)({ const Value t80073[] = {m3_40404, add(X_40393, Value((d_40394 * 0.12))), Value(((y02_40395 + 0.06) + (0.03 * num(({ const Value t80074[] = {t_40400, Value((less(t_40400, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4918, undefined, t80074, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80073, uint32_t(3)); });
} else {
(void)({ const Value t80075[] = {m3_40404, add(X_40393, Value((d_40394 * 0.22))), Value(({ Value t80076 = add(y_40402, Value(0.2)); Jmin(num(t80076), (G.LIE_4932 + 0.42)); })), Value(1.0)}; call(G.reach5_4933, undefined, t80075, uint32_t(4)); });
}
}
return made(SHAPE(845), {made(SHAPE(247), {up6_40392}), listed({m3_40404}), listed({({ const Value t80077[] = {x_40397, Value(d_40394)}; call(G.board7_4934, undefined, t80077, uint32_t(2)); })}), listed({Value(function(w5325, "", 1, {X_40393, y_40402, Value(v_40401), Value(d_40394), G16_40391, show4_40403, x_40397, Value(clu_40398), t_40400}, 2))})});
}
// at 157553
Value w5356(const Call& c) { (void)c;   const Value at14_40480 = c.fn->held_()[0]; const Value a2_40478 = c.fn->held_()[1]; const Value c2_40464 = c.fn->held_()[2]; const double T1_40479 = num(c.fn->held_()[3]); const Value y02_40474 = c.fn->held_()[4]; const double y12_40475 = num(c.fn->held_()[5]); const bool swap3_40470 = truthy(c.fn->held_()[6]); const Value X_40473 = c.fn->held_()[7]; const double end_40476 = num(c.fn->held_()[8]); const double mx_40477 = num(c.fn->held_()[9]); const Value up6_40472 = c.fn->held_()[10]; const Value i1_40468 = c.fn->held_()[11]; const Value i2_40469 = c.fn->held_()[12];  Value t_40496 = c[0]; 
if (less(t_40496, Value(8.7), 0)) {
return f5349(t_40496, T1_40479, y02_40474, y12_40475, swap3_40470, X_40473, end_40476, c2_40464, mx_40477, up6_40472, i1_40468, i2_40469);
}
Value q2_40497 = ({ const Value t80231 = a2_40478; ({ const Value t80232[] = {t_40496}; invoke(t80231, NM(53), SITE(51087), t80232, uint32_t(1)); }); });
for (Walk t80233(get(q2_40497, NM(2185), SITE(51088))); t80233.next();) { Value m3_40498 = t80233.now();
if (equal(get(m3_40498, NM(907), SITE(51089)), TX(2873))) {
(void)({ const Value t80234 = get(c2_40464, NM(907), SITE(51090)); set(m3_40498, NM(907), t80234, SITE(51091)); t80234; });
}
}
return q2_40497;
}
// function 157883
Value w5373(const Call& c) { (void)c;     Value p2_40580 = c[0]; 
(void)({ const Value t80427 = p2_40580; ({ const Value t80428[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3981)}; invoke(t80427, NM(126), SITE(51193), t80428, uint32_t(5)); }); });
(void)({ const Value t80429 = p2_40580; ({ const Value t80430[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3982)}; invoke(t80429, NM(126), SITE(51194), t80430, uint32_t(5)); }); });
return undefined;
}
// function 159542
Value w5490(const Call& c) { (void)c;     Value p2_41004 = c[0]; 
(void)({ const Value t81789 = p2_41004; ({ const Value t81790[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4228), Value(0.02)}; invoke(t81789, NM(255), SITE(51896), t81790, uint32_t(3)); }); });
(void)({ const Value t81791 = p2_41004; ({ const Value t81792[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4229)}; invoke(t81791, NM(112), SITE(51897), t81792, uint32_t(4)); }); });
(void)({ const Value t81793 = p2_41004; ({ const Value t81794[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4230), Value(0.005)}; invoke(t81793, NM(183), SITE(51898), t81794, uint32_t(3)); }); });
return undefined;
}
// function 159610
Value w5509(const Call& c) { (void)c;     Value p2_41033 = c[0]; 
(void)({ const Value t81879 = p2_41033; ({ const Value t81880[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4251)}; invoke(t81879, NM(126), SITE(51943), t81880, uint32_t(5)); }); });
(void)({ const Value t81881 = p2_41033; ({ const Value t81882[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4256), Value(0.0)}; invoke(t81881, NM(126), SITE(51944), t81882, uint32_t(6)); }); });
(void)({ const Value t81883 = p2_41033; ({ const Value t81884[] = {TX(4261), Value(0.26), Value(0.23), Value(0.06), TX(3968)}; invoke(t81883, NM(122), SITE(51945), t81884, uint32_t(5)); }); });
(void)({ const Value t81885 = p2_41033; ({ const Value t81886[] = {TX(4262), Value(0.26), Value(0.16), Value(0.04), TX(4238)}; invoke(t81885, NM(122), SITE(51946), t81886, uint32_t(5)); }); });
(void)({ const Value t81887 = p2_41033; ({ const Value t81888[] = {TX(4263), Value(0.21), Value(0.045), Value(0.034), TX(4238)}; invoke(t81887, NM(122), SITE(51947), t81888, uint32_t(5)); }); });
(void)({ const Value t81889 = p2_41033; ({ const Value t81890[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4264), TX(4238), Value(0.0), Value(0.004)}; invoke(t81889, NM(126), SITE(51948), t81890, uint32_t(8)); }); });
(void)({ const Value t81891 = p2_41033; ({ const Value t81892[] = {Value(0.08), Value(0.19), Value(0.025), TX(4265), Value(0.0)}; invoke(t81891, NM(112), SITE(51949), t81892, uint32_t(5)); }); });
(void)({ const Value t81893 = p2_41033; ({ const Value t81894[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4266), Value(0.0)}; invoke(t81893, NM(126), SITE(51950), t81894, uint32_t(6)); }); });
return undefined;
}
// view 160704
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41189 = c.fn->held_()[0];  Value t_41193 = c[0]; 
return (less(t_41193, Value(7.6), 0) ? listed({X_41189, Value(0.95), ({ const Value t82338[] = {Value(1.55), Value(1.85), ({ const Value t82339[] = {t_41193, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82339, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82338, uint32_t(3)); })}) : (less(t_41193, Value(12.9), 0) ? listed({({ const Value t82340[] = {add(X_41189, Value(0.02)), Value((num(X_41189) - 0.28)), ({ const Value t82341[] = {t_41193, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82341, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82340, uint32_t(3)); }), ({ const Value t82342[] = {Value(0.66), Value(0.36), ({ const Value t82343[] = {t_41193, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82343, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82342, uint32_t(3)); }), ({ const Value t82344[] = {Value(6.0), Value(8.0), ({ const Value t82345[] = {t_41193, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82345, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82344, uint32_t(3)); })}) : listed({Value((num(X_41189) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 160825
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41261 = c.fn->held_()[0]; const Value t2_41254 = c.fn->held_()[1]; const Value G16_41247 = c.fn->held_()[2]; const Value z_41253 = c.fn->held_()[3]; const Value P14_41246 = c.fn->held_()[4];  Value p_41267 = c[0]; 
if (less(t_41261, add(t2_41254, Value(0.7)), 1)) {
(void)({ const Value t82616[] = {p_41267, G16_41247}; call(G.wiper_5102, undefined, t82616, uint32_t(2)); });
}
if (less(t_41261, Value((num(get(z_41253, NM(122), SITE(52320))) - 1.5)), 1)) {
(void)({ const Value t82617 = p_41267; ({ const Value t82618[] = {Value((num(get(P14_41246, NM(183), SITE(52321))) - 0.5)), Value(1.06), Value(function(w5604, "", 1, {}, 2))}; invoke(t82617, NM(431), SITE(52322), t82618, uint32_t(3)); }); });
}
return undefined;
}
// function 161616
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_41957 = num(c.fn->held_()[0]); const double L3_41958 = num(c.fn->held_()[1]); const double pump_41952 = num(c.fn->held_()[2]); const Value i_41961 = c.fn->held_()[3]; const Value y_41950 = c.fn->held_()[4]; const Value s2_41962 = c.fn->held_()[5]; const Value G16_41949 = c.fn->held_()[6];  Value p2_41963 = c[0]; 
Value e_41964 = ({ const Value t83807[] = {p2_41963, made(SHAPE(971), {Value(arm3_41957), Value(L3_41958), Value(pump_41952)})}; call(G.hoist_1519, undefined, t83807, uint32_t(2)); });
if (!equal(i_41961, ({ 0.0; undefined; }))) {
{
(void)({ const Value t83808[] = {p2_41963, e_41964, listed({element(e_41964, 0.0), add(add(y_41950, ({ const Value t83809 = get(s2_41962, NM(200), SITE(53116)); !t83809.none() ? t83809 : get(G16_41949, NM(200), SITE(53117)); })), Value(0.12))})}; call(G.chain_1520, undefined, t83808, uint32_t(3)); });
const Value t83811 = listOf(({ const Value t83810[] = {i_41961}; call(G.engineSize_1513, undefined, t83810, uint32_t(1)); })); Value W8_41965 = element(t83811, 0.0);
(void)({ const Value t83812[] = {p2_41963, listed({element(e_41964, 0.0), add(add(y_41950, ({ const Value t83813 = get(s2_41962, NM(200), SITE(53118)); !t83813.none() ? t83813 : get(G16_41949, NM(200), SITE(53119)); })), Value(0.12))}), listed({Value(({ Value t83814 = element(e_41964, 0.0); (num(t83814) - (num(W8_41965) * 0.28)); })), Value((num(add(y_41950, ({ const Value t83815 = get(s2_41962, NM(200), SITE(53120)); !t83815.none() ? t83815 : get(G16_41949, NM(200), SITE(53121)); }))) - 0.02))})}; call(G.chain_1520, undefined, t83812, uint32_t(3)); });
(void)({ const Value t83816[] = {p2_41963, listed({element(e_41964, 0.0), add(add(y_41950, ({ const Value t83817 = get(s2_41962, NM(200), SITE(53122)); !t83817.none() ? t83817 : get(G16_41949, NM(200), SITE(53123)); })), Value(0.12))}), listed({({ Value t83818 = element(e_41964, 0.0); add(t83818, Value((num(W8_41965) * 0.28))); }), Value((num(add(y_41950, ({ const Value t83819 = get(s2_41962, NM(200), SITE(53124)); !t83819.none() ? t83819 : get(G16_41949, NM(200), SITE(53125)); }))) - 0.02))})}; call(G.chain_1520, undefined, t83816, uint32_t(3)); });
}
}
return undefined;
}
// function 161810
Value w5843(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_42127 = c.fn->held_()[0]; const double u_42129 = num(c.fn->held_()[1]);  Value q2_42130 = c[0]; Value i_42131 = c[1]; 
return ({ const Value t84080[] = {element(all6_42127, i_42131), q2_42130, Value(u_42129)}; call(G.mix27_5137, undefined, t84080, uint32_t(3)); });
}
// function 162644
Value w5873(const Call& c) { (void)c;   Box* s2_42283 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_42283->v = Value(Jmod((num(s2_42283->v) * 16807.0), 2147483647.0)));
return Value((num(s2_42283->v) / 2147483647.0));
}
// function 164144
Value w5883(const Call& c) { (void)c;     Value m4_42334 = c[0]; 
return listed({Value((num(element(m4_42334, 1.0)) / 100.0)), Value((num(element(m4_42334, 2.0)) / 100.0))});
}
// at 164344
Value w5903(const Call& c) { Globals& G = *now_; (void)c;   const double walk5_42429 = num(c.fn->held_()[0]); const Value a2_42425 = c.fn->held_()[1]; const Value w_42430 = c.fn->held_()[2]; const Value q2_42424 = c.fn->held_()[3]; const Value c2_42420 = c.fn->held_()[4]; const Value G16_42423 = c.fn->held_()[5]; const Value d_42421 = c.fn->held_()[6]; const double t1_42427 = num(c.fn->held_()[7]); const double t2_42428 = num(c.fn->held_()[8]); const Value go4_42431 = c.fn->held_()[9]; const double bank7_42426 = num(c.fn->held_()[10]); const Value P14_42422 = c.fn->held_()[11]; const Value foot8_42433 = c.fn->held_()[12];  Value t_42436 = c[0]; 
Value y_42437 = (less(t_42436, Value(walk5_42429), 0) ? made(SHAPE(917), {TX(2873), add(a2_42425, Value(0.1)), Value(1.0), TX(61), t_42436}) : ({ const Value t84633 = w_42430; ({ const Value t84634[] = {t_42436}; invoke(t84633, NM(53), SITE(53675), t84634, uint32_t(1)); }); })); Value s2_42438 = made(SHAPE(917), {get(q2_42424, NM(907), SITE(53676)), add(a2_42425, Value(1.05)), Value((-1.0)), TX(61), t_42436}); Value o_42439 = ({ const Value t84635[] = {q2_42424, c2_42420, t_42436, Value(99.0)}; call(G.props_5236, undefined, t84635, uint32_t(4)); }); Value z_42440 = ({ const Value t84636[] = {G16_42423, get(d_42421, NM(235), SITE(53677)), t_42436}; call(G.see2_5241, undefined, t84636, uint32_t(3)); });
if (truthy(({ const Value t84637 = y_42437; !truthy(t84637) ? t84637 : Value(less(t_42436, Value(walk5_42429), 3)); }))) {
(void)({ const double t84638 = 1.0; set(y_42437, NM(108), Value(t84638), SITE(53678)); t84638; });
}
Value it_42441 = Value(array());
if (less(t_42436, Value(walk5_42429), 0)) {
{
(void)({ const Value t84639 = it_42441; ({ const Value t84640[] = {f5899(y_42437, s2_42438, t_42436, Value(t1_42427), TX(3005)), f5899(s2_42438, y_42437, t_42436, Value(t2_42428), TX(4567))}; invoke(t84639, NM(2), SITE(53679), t84640, uint32_t(2)); }); });
if (truthy(({ const Value t84641[] = {t_42436, Value((t1_42427 + 1.6)), Value((t2_42428 - 0.6))}; call(G.on10_5228, undefined, t84641, uint32_t(3)); }))) {
{
(void)({ const Value t84642 = TX(61); set(s2_42438, NM(113), t84642, SITE(53680)); t84642; });
(void)({ const Value t84643 = TX(3005); set(s2_42438, NM(57), t84643, SITE(53681)); t84643; });
(void)({ const Value t84644 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42436) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_42438, NM(630), t84644, SITE(53682)); t84644; });
}
}
}
} else {
(void)({ const Value t84645 = (less(t_42436, add(go4_42431, Value(1.0)), 0) ? TX(816) : TX(959)); set(s2_42438, NM(113), t84645, SITE(53683)); t84645; });
}
if (truthy(({ const double t84646 = bank7_42426; !truthy(t84646) ? Value(t84646) : Value(less(t_42436, Value((t1_42427 - 0.4)), 0)); }))) {
{
(void)({ const Value t84647 = TX(920); set(y_42437, NM(113), t84647, SITE(53684)); t84647; });
(void)({ const Value t84648 = TX(693); set(y_42437, NM(57), t84648, SITE(53685)); t84648; });
}
}
Value g_42442 = f5902(t_42436, G16_42423, go4_42431); Value clerk_42443 = (truthy(bank7_42426) ? ({ Value t84649 = listed({listed({Value(0.0), add(a2_42425, Value(0.62)), TX(61), made(SHAPE(879), {made(SHAPE(85), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_42425, Value(0.62)), TX(61), made(SHAPE(104), {TX(693)})}), listed({Value(4.2), add(get(P14_42422, NM(300), SITE(53686)), Value(0.6)), TX(61)})}); f5320(t_42436, TX(4563), t84649, made(SHAPE(868), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(999), {made(SHAPE(1005), {g_42442, Value((num(g_42442) / num(get(get(G16_42423, NM(359), SITE(53687)), NM(126), SITE(53688))))), Value((num(g_42442) / num(get(get(G16_42423, NM(359), SITE(53689)), NM(126), SITE(53690))))), Value(0.0), Value((less(t_42436, go4_42431, 1) && !truthy(foot8_42433))), Value(((less(t_42436, get(w_42430, NM(122), SITE(53691)), 1) && !truthy(foot8_42433)) ? 1.0 : 0.0))}), ({ Arr* t84650 = array(5); spread(t84650, get(o_42439, NM(2185), SITE(53692))); spread(t84650, (truthy(({ const Value t84652 = foot8_42433; !truthy(t84652) ? t84652 : Value(less(t_42436, get(w_42430, NM(122), SITE(53693)), 1)); })) ? listed({({ const Value t84651[] = {TX(2873), G16_42423, t_42436, g_42442}; call(G.leads_5244, undefined, t84651, uint32_t(4)); })}) : Value(array()))); spread(t84650, (truthy(({ const Value t84653 = clerk_42443; !truthy(t84653) ? t84653 : Value(less(t_42436, Value(4.2), 0)); })) ? listed({clerk_42443}) : Value(array()))); t84650->push(s2_42438); spread(t84650, (truthy(y_42437) ? listed({y_42437}) : Value(array()))); Value{t84650}; }), get(o_42439, NM(533), SITE(53694)), get(z_42440, NM(450), SITE(53695)), ({ Arr* t84654 = array(3); t84654->push(Value(function(w5904, "", 1, {g_42442, G16_42423, d_42421, t_42436}, 2))); spread(t84654, get(o_42439, NM(359), SITE(53696))); spread(t84654, ({ const Value t84655 = it_42441; ({ const Value t84656[] = {global(NM(501), SITE(53697))}; invoke(t84655, NM(52), SITE(53698), t84656, uint32_t(1)); }); })); Value{t84654}; })});
}
// function 164392
Value w5910(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42449 = c.fn->held_()[0]; const Value d_42447 = c.fn->held_()[1];  Value p_42474 = c[0]; 
return ({ const Value t84723[] = {p_42474, G16_42449, get(d_42447, NM(235), SITE(53752))}; call(G.floor8_5231, undefined, t84723, uint32_t(3)); });
}
// function 172676
Value w6024(const Call& c) { Globals& G = *now_; (void)c;     const Value t85720 = listOf(c[0]); Value k_42898 = element(t85720, 0.0); Value v_42899 = element(t85720, 1.0); 
return ({ const Value t85721 = G.host3_5560; ({ const Value t85722[] = {TX(2725), made(SHAPE(1048), {k_42898, Value((truthy(({ const Value t85725 = ({ const Value t85723 = G.MUTE_5605; ({ const Value t85724[] = {k_42898}; invoke(t85723, NM(57), SITE(54638), t85724, uint32_t(1)); }); }); !truthy(t85725) ? t85725 : call(G.mutedHere_5606, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_42899)))})}; invoke(t85721, NM(2313), SITE(54639), t85722, uint32_t(2)); }); });
}
// function 174532
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value b_43034 = c[0]; 
return ({ const Value t86348 = get(b_43034, NM(18), SITE(55288)); ({ const Value t86349[] = {TX(2415), Value(({ Value t86350 = get(get(b_43034, NM(2359), SITE(55289)), NM(916), SITE(55290)); equal(t86350, (truthy(get(G.S36_5579, NM(1781), SITE(55292))) ? TX(4795) : get(G.S36_5579, NM(322), SITE(55291)))); }))}; invoke(t86348, NM(19), SITE(55293), t86349, uint32_t(2)); }); });
}
// go2 174568
Value f6066(Value v_43042, Value sure3_43043) { Globals& G = *now_; 
if (((!truthy(sure3_43043) && !equal(v_43042, TX(2780))) && equal(get(G.S36_5579, NM(322), SITE(55300)), TX(2780)))) {
{
Value q2_43046 = ({ const Value t86355 = G.runs4_5831; invoke(t86355, NM(2154), SITE(55301), nullptr, uint32_t(0)); });
if (truthy(q2_43046)) {
{
Value e_43047 = ({ const Value t86356[] = {TX(4755)}; call(G.__5552, undefined, t86356, uint32_t(1)); });
(void)({ const Value t86357 = q2_43046; set(e_43047, NM(2348), t86357, SITE(55302)); t86357; });
(void)({ const bool t86358 = false; set(e_43047, NM(950), Value(t86358), SITE(55303)); t86358; });
(void)({ const Value t86359[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86359, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5579, NM(322), SITE(55304)), TX(2780))) {
(void)({ const bool t86361 = true; set(({ const Value t86360[] = {TX(4755)}; call(G.__5552, undefined, t86360, uint32_t(1)); }), NM(950), Value(t86361), SITE(55305)); t86361; });
}
(void)f6072();
if (!equal(v_43042, TX(4795))) {
(void)({ const Value t86362 = G.career_5832; invoke(t86362, NM(931), SITE(55306), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5193, undefined, nullptr, uint32_t(0));
(void)({ const Value t86363 = G.tale2_5551; invoke(t86363, NM(942), SITE(55307), nullptr, uint32_t(0)); });
if (truthy(({ Value t86365; t86365 = ({ const Value t86366 = get(G.S36_5579, NM(1781), SITE(55308)); if (t86366.none()) goto L86364; get(t86366, NM(1959), SITE(55309)); }); L86364: t86365; }))) {
(void)({ const Value t86367 = G.runs4_5831; invoke(t86367, NM(2098), SITE(55310), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t86369; t86369 = ({ const Value t86370 = get(G.S36_5579, NM(1781), SITE(55311)); if (t86370.none()) goto L86368; get(t86370, NM(101), SITE(55312)); }); L86368: t86369; }))) {
(void)({ const Value t86371 = G.runs4_5831; invoke(t86371, NM(931), SITE(55313), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5579, NM(322), SITE(55314)), TX(38)) && equal(v_43042, TX(4795))) && equal(get(G.S36_5579, NM(1017), SITE(55315)), TX(38))) && less(get(G.S36_5579, NM(1447), SITE(55316)), Value(2.0), 1)) && !truthy(get(G.S36_5579, NM(2109), SITE(55317))))) {
{
(void)({ const double t86372 = 1.0; set(G.S36_5579, NM(2109), Value(t86372), SITE(55318)); t86372; });
(void)({ const Value t86373 = G.pa_5561; ({ const Value t86374[] = {Value(0.0), Value(0.4), TX(4874)}; invoke(t86373, NM(965), SITE(55319), t86374, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_5774)) {
(void)f6059(G.sheet9_5774, undefined);
}
if ((equal(get(G.S36_5579, NM(322), SITE(55320)), TX(2780)) && !equal(v_43042, TX(2780)))) {
(void)({ const Value t86375[] = {Value(true)}; call(G.parkIt_5686, undefined, t86375, uint32_t(1)); });
}
(void)({ const Value t86376 = v_43042; set(G.S36_5579, NM(322), t86376, SITE(55321)); t86376; });
bool g_43044 = equal(v_43042, TX(192)); bool c2_43045 = equal(v_43042, TX(4795));
(void)({ const bool t86378 = (g_43044 || c2_43045); set(({ const Value t86377[] = {TX(4875)}; call(G.__5552, undefined, t86377, uint32_t(1)); }), NM(950), Value(t86378), SITE(55322)); t86378; });
(void)({ const bool t86380 = !g_43044; set(({ const Value t86379[] = {TX(4876)}; call(G.__5552, undefined, t86379, uint32_t(1)); }), NM(950), Value(t86380), SITE(55323)); t86380; });
(void)({ const bool t86382 = !c2_43045; set(({ const Value t86381[] = {TX(4877)}; call(G.__5552, undefined, t86381, uint32_t(1)); }), NM(950), Value(t86382), SITE(55324)); t86382; });
(void)({ const Value t86383[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86383, uint32_t(1)); });
(void)({ const Value t86384[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t86384, uint32_t(1)); });
if ((g_43044 || c2_43045)) {
(void)({ const Value t86385 = get(G.body2_5553, NM(18), SITE(55325)); ({ const Value t86386[] = {TX(4878)}; invoke(t86385, NM(2372), SITE(55326), t86386, uint32_t(1)); }); });
}
if (g_43044) {
(void)({ const Value t86387 = G.garage2_5829; ({ const Value t86388[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t86387, NM(371), SITE(55327), t86388, uint32_t(1)); }); });
} else {
if (c2_43045) {
(void)({ const Value t86389 = G.career_5832; invoke(t86389, NM(371), SITE(55328), nullptr, uint32_t(0)); });
} else {
if (!equal(v_43042, get(G.S36_5579, NM(1017), SITE(55329)))) {
{
(void)(G.filled_5599 = Value((-1.0)));
(void)({ const Value t86390 = v_43042; set(G.S36_5579, NM(1017), t86390, SITE(55330)); t86390; });
(void)({ const bool t86391 = true; set(G.lamps2_5698, NM(1370), Value(t86391), SITE(55331)); t86391; });
(void)({ const Value t86392 = null; set(G.tour_5823, NM(2373), t86392, SITE(55332)); t86392; });
(void)f6015(undefined);
}
}
}
}
if (truthy(({ const Value t86393 = G.pa_5561; invoke(t86393, NM(1445), SITE(55333), nullptr, uint32_t(0)); }))) {
(void)({ const Value t86394 = G.pa_5561; invoke(t86394, NM(2374), SITE(55334), nullptr, uint32_t(0)); });
}
if ((g_43044 && !truthy(get(G.S36_5579, NM(2332), SITE(55335))))) {
(void)f6025();
} else {
(void)f6023();
}
(void)(G.woke_5743 = ({ const Value t86395 = global(NM(1026), SITE(55336)); invoke(t86395, NM(937), SITE(55337), nullptr, uint32_t(0)); }));
(void)({ Value t86398 = ({ const Value t86396[] = {TX(4881)}; call(G.__5552, undefined, t86396, uint32_t(1)); }); ({ const Value t86397 = (equal(v_43042, TX(2780)) ? TX(4879) : TX(4880)); set(t86398, NM(2312), t86397, SITE(55338)); t86397; }); });
if (equal(v_43042, TX(2780))) {
(void)({ const Value t86399 = G.tour_5823; invoke(t86399, NM(371), SITE(55339), nullptr, uint32_t(0)); });
}
(void)f6062();
return undefined;
}
Value w6066(const Call& c) { (void)c;  return Value(f6066(c[0], c[1])); }
// el2 10
Value f6098(Value no_43172) { 
return made(SHAPE(1071), {Value(object()), made(SHAPE(1072), {Value(function(w6099, "contains", 0, {}, 2)), no_43172, no_43172}), Value(object()), no_43172, no_43172, no_43172, Value(function(w6100, "getContext", 0, {}, 2))});
}
Value w6098(const Call& c) { (void)c; const Value no_43172 = c.fn->held_()[0]; return Value(f6098(no_43172)); }
// function 421
Value w6152(const Call& c) { (void)c;   const Value k_43265 = c.fn->held_()[0]; const Value d_43264 = c.fn->held_()[1];  Value m3_43266 = c[0]; Value r_43267 = c[1]; Value i_43268 = c[2]; 
Value v_43269 = (truthy(k_43265) ? element(get(d_43264, NM(1), SITE(56872)), i_43268) : Value((((num(element(get(d_43264, NM(1), SITE(56873)), i_43268)) * num(r_43267)) * M_PI) / 30000.0)));
return (less(v_43269, element(m3_43266, 1.0), 1) ? listed({Value((Jround((num(r_43267) / 10.0)) * 10.0)), v_43269}) : m3_43266);
}
// wide4 1108
double f6261(Value s2_43760, Value st4_43743, Value r_43736, Value fit3_43748, double H6_43754) { 
Value e_43761 = ({ const Value t88647 = get(st4_43743, NM(4), SITE(57670)); !t88647.none() ? t88647 : Value(0.6); }); Value g_43762 = ({ const Value t88648 = get(st4_43743, NM(303), SITE(57671)); !t88648.none() ? t88648 : Value(0.24); });
Value w_43763 = Value((-num(g_43762)));
for (Walk t88649(s2_43760); t88649.next();) { Value c2_43764 = t88649.now();
(void)(w_43763 = ({ Value t88651 = w_43763; add(t88651, add(((equal(c2_43764, TX(4593)) && less(({ const Value t88650 = get(st4_43743, NM(126), SITE(57672)); !t88650.none() ? t88650 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_43761) * 0.62)) : e_43761), g_43762)); }));
}
return ({ double t88654 = (num(r_43736) * num(fit3_43748)); Jmin(t88654, (num(({ Value t88653 = w_43763; add(t88653, ({ const Value t88652 = get(st4_43743, NM(122), SITE(57673)); !t88652.none() ? t88652 : Value(0.14); })); })) * H6_43754)); });
}
// max 1856
Value w6318(const Call& c) { (void)c;      
return Value(6000.0);
}
// max 2183
Value w6346(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 3100
Value w6430(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43682 = c.fn->held_()[0]; const Value figured_43712 = c.fn->held_()[1]; const Value U2_43693 = c.fn->held_()[2];  Value p_44926 = c[0]; Value S37_44927 = c[1]; Value D9_44928 = c[2]; 
Value W8_44929 = TX(5734); Value st4_44930 = made(SHAPE(1081), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t91619 = p_44926; ({ const Value t91620[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t91621 = p_44926; ({ const Value t91622[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5538), TX(5735), TX(245)}; invoke(t91621, NM(1060), SITE(59387), t91622, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t91619, NM(278), SITE(59388), t91620, uint32_t(5)); }); });
(void)({ const Value t91623 = p_44926; ({ const Value t91624[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5406), TX(5151), Value(1.2)}; invoke(t91623, NM(278), SITE(59389), t91624, uint32_t(5)); }); });
Value top2_44931 = f6258(Value(240.0), U2_43693); double every_44932 = (less(top2_44931, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_44933 = 0.0;
for (; ({ double t91626 = k_44933; (t91626 <= (num(top2_44931) / 2.0)); }); (k_44933 = (k_44933 + 1.0))) {
if (truthy(Jmod(k_44933, 5.0))) {
{
Value a2_44934 = ({ const Value t91627[] = {Value(((-110.0) + ((440.0 * k_44933) / num(top2_44931))))}; call(clk2_43682, undefined, t91627, uint32_t(1)); }); double c2_44935 = std::cos(num(a2_44934)); double s2_44936 = std::sin(num(a2_44934));
(void)({ const Value t91628 = p_44926; ({ const Value t91629[] = {TX(5736), Value(0.7), Value(((-62.0) + (c2_44935 * 57.0))), Value((14.0 + (s2_44936 * 57.0))), Value(((-62.0) + (c2_44935 * 53.0))), Value((14.0 + (s2_44936 * 53.0)))}; invoke(t91628, NM(48), SITE(59390), t91629, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91630[] = {p_44926, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1144), {Value((-110.0)), Value(110.0), Value(6.4), st4_44930, Value(every_44932), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_43712, undefined, t91630, uint32_t(6)); });
(void)({ const Value t91631 = p_44926; ({ const Value t91632[] = {get(U2_43693, NM(115), SITE(59391)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_44929}; invoke(t91631, NM(593), SITE(59392), t91632, uint32_t(5)); }); });
{ double r_44937 = 0.0;
for (; ({ double t91634 = r_44937; less(Value(t91634), get(S37_44927, NM(288), SITE(59393)), 2); }); (void)(r_44937 = (r_44937 + 100.0))) {
if (truthy(Jmod(r_44937, 500.0))) {
{
Value a2_44938 = ({ const Value t91635 = p_44926; ({ const Value t91636[] = {S37_44927, Value(r_44937)}; invoke(t91635, NM(1383), SITE(59394), t91636, uint32_t(2)); }); }); double c2_44939 = std::cos(num(a2_44938)); double s2_44940 = std::sin(num(a2_44938));
(void)({ const Value t91637 = p_44926; ({ const Value t91638[] = {TX(5736), Value(0.7), Value((62.0 + (c2_44939 * 57.0))), Value((14.0 + (s2_44940 * 57.0))), Value((62.0 + (c2_44939 * 53.0))), Value((14.0 + (s2_44940 * 53.0)))}; invoke(t91637, NM(48), SITE(59395), t91638, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91639 = p_44926; ({ const Value t91640[] = {S37_44927, Value(57.0), made(SHAPE(1110), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_44929, W8_44929, W8_44929})})}; invoke(t91639, NM(2504), SITE(59396), t91640, uint32_t(3)); }); });
(void)({ const Value t91641 = p_44926; ({ const Value t91642[] = {S37_44927, get(S37_44927, NM(1095), SITE(59397)), get(S37_44927, NM(288), SITE(59398)), Value(47.6), Value(2.2), TX(5737)}; invoke(t91641, NM(899), SITE(59399), t91642, uint32_t(6)); }); });
(void)({ const Value t91643 = p_44926; ({ const Value t91644[] = {S37_44927, Value(40.0), Value(8.4), W8_44929, made(SHAPE(1121), {st4_44930})}; invoke(t91643, NM(2505), SITE(59400), t91644, uint32_t(5)); }); });
(void)({ const Value t91645 = p_44926; ({ const Value t91646[] = {add(add(TX(5168), get(S37_44927, NM(2506), SITE(59401))), TX(2667)), Value(62.0), Value((-7.0)), Value(6.0), W8_44929, made(SHAPE(1111), {Value(46.0)})}; invoke(t91645, NM(593), SITE(59402), t91646, uint32_t(6)); }); });
(void)({ const Value t91647 = get(self, NM(1152), SITE(59403)); ({ const Value t91648[] = {Value(function(w6431, "", 2, {clk2_43682, p_44926, W8_44929, st4_44930}, 2))}; invoke(t91647, NM(21), SITE(59404), t91648, uint32_t(1)); }); });
return undefined;
}
// bright 4391
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45442 = c[0]; 
return Value(less(get(({ const Value t92549[] = {c2_45442}; call(G.hue_109, undefined, t92549, uint32_t(1)); }), NM(183), SITE(60003)), Value(0.24), 1));
}
// live 5509
Value w6611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45950 = c[0]; Value S37_45951 = c[1]; Value D9_45952 = c[2]; Value v_45953 = c[3]; 
Value f3_45954 = ({ const Value t94223[] = {Value(({ Value t94224 = get(v_45953, NM(0), SITE(61047)); (num(t94224) / num(get(S37_45951, NM(288), SITE(61048)))); }))}; call(G.clamp2_96, undefined, t94223, uint32_t(1)); }); double R3_45955 = ({ Value t94225 = get(S37_45951, NM(1095), SITE(61049)); (num(t94225) / num(get(S37_45951, NM(288), SITE(61050)))); });
for (Walk t94226(listed({Value((-1.0)), Value(1.0)})); t94226.next();) { Value m3_45957 = t94226.now();
{
(void)({ const Value t94227 = self; ({ const Value t94228[] = {p_45950, m3_45957, Value(0.0), Value(Jmin(num(f3_45954), R3_45955)), (({ Value t94229 = get(v_45953, NM(0), SITE(61051)); less(t94229, Value((num(get(S37_45951, NM(1095), SITE(61052))) * 0.92)), 1); }) ? TX(6083) : TX(6084))}; invoke(t94227, NM(578), SITE(61053), t94228, uint32_t(5)); }); });
if (less(f3_45954, Value(R3_45955), 1)) {
(void)({ const Value t94230 = self; ({ const Value t94231[] = {p_45950, m3_45957, Value(R3_45955), f3_45954, TX(5984)}; invoke(t94230, NM(578), SITE(61054), t94231, uint32_t(5)); }); });
}
const Value t94234 = listOf(({ const Value t94232 = self; ({ const Value t94233[] = {f3_45954, m3_45957}; invoke(t94232, NM(53), SITE(61055), t94233, uint32_t(2)); }); })); Value a2_45958 = element(t94234, 0.0); Value b_45959 = element(t94234, 1.0);
(void)({ const Value t94235 = p_45950; ({ const Value t94236[] = {TX(265), Value(2.0), a2_45958, b_45959, add(a2_45958, Value((num(m3_45957) * 5.0))), ({ Value t94237 = add(b_45959, Value(7.0)); add(t94237, Value((num(f3_45954) * 20.0))); })}; invoke(t94235, NM(48), SITE(61056), t94236, uint32_t(6)); }); });
}
}
(void)({ const Value t94238 = p_45950; ({ const Value t94239[] = {get(v_45953, NM(35), SITE(61057)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t94240 = v_45953; ({ const Value t94241[] = {TX(6085), TX(6086)}; invoke(t94240, NM(239), SITE(61058), t94241, uint32_t(2)); }); }), made(SHAPE(1152), {Value(600.0), Value(50.0)})}; invoke(t94238, NM(37), SITE(61059), t94239, uint32_t(6)); }); });
(void)({ const Value t94242[] = {p_45950, get(v_45953, NM(897), SITE(61060)), Value(0.0), Value((-30.0)), Value(46.0), TX(265), Value(72.0)}; call(G.num2_133, undefined, t94242, uint32_t(7)); });
(void)({ const Value t94243 = p_45950; ({ const Value t94244[] = {get(v_45953, NM(2512), SITE(61061)), Value(0.0), Value((-3.0)), Value(9.6), TX(6082)}; invoke(t94243, NM(37), SITE(61062), t94244, uint32_t(5)); }); });
Value t_45956 = get(v_45953, NM(122), SITE(61063));
for (Walk t94245(listed({listed({Value((-1.0)), ({ const Value t94247[] = {t_45956, D9_45952}; call(G.fuel_117, undefined, t94247, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t94248[] = {t_45956}; call(G.water_116, undefined, t94248, uint32_t(1)); }), Value(less(get(t_45956, NM(2510), SITE(61064)), Value(108.0), 1))})})); t94245.next();) { const Value t94246 = listOf(t94245.now()); Value q2_45960 = element(t94246, 0.0); Value a2_45961 = element(t94246, 1.0); Value hot3_45962 = element(t94246, 2.0);
{ double i_45963 = 0.0;
for (; (i_45963 < 6.0); (i_45963 = (i_45963 + 1.0))) {
(void)({ const Value t94250 = p_45950; ({ const Value t94251[] = {Value(({ double t94254 = ({ double t94253 = ((num(q2_45960) * 92.0) - 9.0); (t94253 + ({ double t94252 = (5.0 - i_45963); (t94252 * (less(q2_45960, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t94254 + (less(q2_45960, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_45963 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_45963 / 6.0)), a2_45961, 0) ? (truthy(hot3_45962) ? TX(1449) : TX(6084)) : TX(6087))}; invoke(t94250, NM(214), SITE(61065), t94251, uint32_t(5)); }); });
} }
}
return undefined;
}
// cell 5707
Value w6630(const Call& c) { (void)c; Value self = c.self;    Value p_46044 = c[0]; Value f3_46045 = c[1]; Value c2_46046 = c[2]; 
Value x_46047 = ({ const Value t94527 = self; ({ const Value t94528[] = {f3_46045}; invoke(t94527, NM(83), SITE(61241), t94528, uint32_t(1)); }); }); Value y_46048 = ({ const Value t94529 = self; ({ const Value t94530[] = {f3_46045}; invoke(t94529, NM(241), SITE(61242), t94530, uint32_t(1)); }); });
(void)({ const Value t94531 = p_46044; ({ const Value t94532[] = {listed({Value(((num(x_46047) - 2.6) + 4.0)), Value((num(y_46048) - 22.0)), add(add(x_46047, Value(2.4)), Value(4.0)), Value((num(y_46048) - 24.5)), Value((num(add(x_46047, Value(2.4))) - 4.0)), y_46048, Value(((num(x_46047) - 2.6) - 4.0)), add(y_46048, Value(2.5))})}; invoke(t94531, NM(244), SITE(61243), t94532, uint32_t(1)); }); });
(void)({ const Value t94533 = c2_46046; set(get(p_46044, NM(7), SITE(61244)), NM(25), t94533, SITE(61245)); t94533; });
(void)({ const Value t94534 = get(p_46044, NM(7), SITE(61246)); invoke(t94534, NM(161), SITE(61247), nullptr, uint32_t(0)); });
return undefined;
}
// function 5811
Value w6642(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46094 = c.fn->held_()[0];  Value f3_46099 = c[0]; Value i_46100 = c[1]; 
Value a2_46101 = ({ const Value t94686[] = {Value(((-76.0) + (num(i_46100) * 38.0)))}; call(G.clk_97, undefined, t94686, uint32_t(1)); });
(void)({ const Value t94687 = p_46094; ({ const Value t94688[] = {Value((std::cos(num(a2_46101)) * 68.0)), Value((4.0 + (std::sin(num(a2_46101)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_46099, TX(5196), Value(0.12)}; invoke(t94687, NM(2509), SITE(61344), t94688, uint32_t(8)); }); });
return undefined;
}
// function 5911
Value w6654(const Call& c) { (void)c;   const Value p_46133 = c.fn->held_()[0]; const Value f3_46137 = c.fn->held_()[1]; const Value v_46136 = c.fn->held_()[2];  Value i_46140 = c[0]; Value q2_46141 = c[1]; 
return ({ const Value t94830 = p_46133; ({ const Value t94831[] = {Value(104.0), Value((80.0 - (num(i_46140) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t94832 = less(q2_46141, f3_46137, 0); t94832 ? Value(t94832) : get(v_46136, NM(210), SITE(61439)); })) ? TX(6188) : TX(6185))}; invoke(t94830, NM(214), SITE(61440), t94831, uint32_t(5)); }); });
}
// X 6056
Value w6674(const Call& c) { (void)c;     Value f3_46217 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_46217))));
}
// num 6954
Value w6774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46688 = c[0]; Value x_46689 = c[1]; Value y_46690 = c[2]; Value h4_46691 = c[3]; Value c2_46692 = c[4]; Value t96220 = c[5]; if (t96220.undef()) t96220 = G.DIN2_159; Value st4_46693 = t96220; 
return Value((({ double t96223 = (num(h4_46691) * num(get(self, NM(2547), SITE(62647)))); (t96223 < (G.LEAST2_157 * 0.98)); }) ? 0.0 : ({ ({ const Value t96221 = self; ({ const Value t96222[] = {s2_46688, x_46689, y_46690, h4_46691, c2_46692, st4_46693}; invoke(t96221, NM(2503), SITE(62646), t96222, uint32_t(6)); }); }); (1.0); })));
}
// large 7398
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value i_46847 = c[0]; 
Value q2_46848 = ({ const Value t96501 = G.mains_182; ({ const Value t96502[] = {i_46847}; invoke(t96501, NM(176), SITE(62882), t96502, uint32_t(1)); }); });
if (!truthy(q2_46848)) {
(void)({ const Value t96503 = G.mains_182; ({ const Value t96504[] = {i_46847, (q2_46848 = ({ const Value t96508 = ({ const Value t96506 = ({ const Value t96505[] = {i_46847}; call(G.norm_181, undefined, t96505, uint32_t(1)); }); ({ const Value t96507[] = {Value(function(w6807, "", 1, {}, 2))}; invoke(t96506, NM(52), SITE(62883), t96507, uint32_t(1)); }); }); ({ const Value t96509[] = {Value(function(w6808, "", 1, {}, 2))}; invoke(t96508, NM(16), SITE(62884), t96509, uint32_t(1)); }); }))}; invoke(t96503, NM(179), SITE(62885), t96504, uint32_t(2)); }); });
}
return q2_46848;
}
// function 7404
Value w6810(const Call& c) { (void)c;     Value c2_46854 = c[0]; 
return Value(!truthy(get(c2_46854, NM(539), SITE(62903))));
}
// function 7416
Value w6823(const Call& c) { (void)c;     Value c2_46877 = c[0]; 
Value a2_46878 = (truthy(get(c2_46877, NM(82), SITE(62950))) ? Value((num(element(get(c2_46877, NM(82), SITE(62946)), 0.0)) / 2.0)) : (truthy(get(c2_46877, NM(4), SITE(62949))) ? Value((num(get(c2_46877, NM(4), SITE(62947))) / 2.0)) : ({ const Value t96563 = get(c2_46877, NM(126), SITE(62948)); truthy(t96563) ? t96563 : Value(0.0); }))); Value b_46879 = (truthy(get(c2_46877, NM(82), SITE(62963))) ? Value((num(element(get(c2_46877, NM(82), SITE(62951)), 1.0)) / 2.0)) : (truthy(get(c2_46877, NM(4), SITE(62962))) ? Value((num(get(c2_46877, NM(182), SITE(62952))) / 2.0)) : (truthy(({ const Value t96570 = ({ const Value t96565 = get(c2_46877, NM(276), SITE(62954)); !truthy(t96565) ? t96565 : get(c2_46877, NM(95), SITE(62955)); }); !truthy(t96570) ? t96570 : Value(less(({ const Value t96566 = global(NM(14), SITE(62956)); ({ Arr* t96567 = array(1); spread(t96567, ({ const Value t96568 = get(c2_46877, NM(95), SITE(62957)); ({ const Value t96569[] = {get(global(NM(14), SITE(62958)), NM(2395), SITE(62959))}; invoke(t96568, NM(16), SITE(62960), t96569, uint32_t(1)); }); })); const Value t96567r = invoke(t96566, NM(288), SITE(62961), t96567->a, uint32_t(t96567->n)); keep(t96567); t96567r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t96564 = get(c2_46877, NM(126), SITE(62953)); truthy(t96564) ? t96564 : Value(0.0); }))));
return listed({Value((num(get(c2_46877, NM(7), SITE(62964))) - num(a2_46878))), add(get(c2_46877, NM(7), SITE(62965)), a2_46878), Value((num(get(c2_46877, NM(8), SITE(62966))) - num(b_46879))), ({ Value t96572 = get(c2_46877, NM(8), SITE(62967)); add(t96572, (truthy(get(c2_46877, NM(4), SITE(62971))) ? Value((num(get(c2_46877, NM(182), SITE(62968))) / 2.0)) : (truthy(get(c2_46877, NM(82), SITE(62970))) ? b_46879 : ({ const Value t96571 = get(c2_46877, NM(126), SITE(62969)); truthy(t96571) ? t96571 : Value(0.0); })))); })});
}
// nearOf 8469
Value w6964(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47458 = c[0]; 
return Value(({ double t98111 = ({ double t98110 = G.OURS_228; (t98110 - G.HALF_229); }); (t98111 - num(get(q2_47458, NM(1305), SITE(64421)))); }));
}
// hit 8699
Value w6987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47520 = c[0]; 
if ((less(get(self, NM(1134), SITE(64513)), Value(0.12), 0) && less(px3_47520, get(self, NM(2640), SITE(64514)), 2))) {
return undefined;
}
(void)({ const Value t98251 = px3_47520; set(self, NM(2640), t98251, SITE(64515)); t98251; });
(void)({ const double t98252 = 0.0; set(self, NM(1134), Value(t98252), SITE(64516)); t98252; });
return undefined;
}
// function 9297
Value w7031(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47936 = c.fn->held_()[0]; const Value b_47937 = c.fn->held_()[1];  Value i_47938 = c[0]; 
return Value((((equal(get(i_47938, NM(56), SITE(65162)), TX(40)) || equal(get(i_47938, NM(56), SITE(65163)), TX(41))) && ({ Value t98994 = get(i_47938, NM(77), SITE(65164)); less(t98994, Value((num(a2_47936) - G.APART_321)), 1); })) && ({ Value t98995 = get(i_47938, NM(77), SITE(65165)); less(t98995, add(b_47937, Value(G.APART_321)), 0); })));
}
// gateAt 9561
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value i_47955 = c[0]; Value time_47956 = c[1]; 
double t_47957 = Jmod(num(add(time_47956, Value((74.0 * num(({ const Value t99038[] = {get(i_47955, NM(106), SITE(65199)), Value(4.0)}; call(G.hash_224, undefined, t99038, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1222), {Value(t_47957), Value(((t_47957 > 4.0) && (t_47957 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// function 9934
Value w7063(const Call& c) { (void)c;   const Value X_48045 = c.fn->held_()[0];  Value q2_48046 = c[0]; 
return Value(((equal(get(q2_48046, NM(56), SITE(65265)), TX(52)) && less(X_48045, get(q2_48046, NM(77), SITE(65266)), 1)) && less(X_48045, get(q2_48046, NM(75), SITE(65267)), 0)));
}
// function 12040
Value w7190(const Call& c) { Globals& G = *now_; (void)c;   const Value world_48624 = c.fn->held_()[0];  Value q2_48710 = c[0]; 
return ({ const Value t100548[] = {world_48624, element(q2_48710, 2.0)}; call(G.far2_475, undefined, t100548, uint32_t(2)); });
}
// onion 12252
Value w7202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48780 = c[0]; Value a2_48781 = c[1]; Value b_48782 = c[2]; Value w_48783 = c[3]; Value q2_48784 = c[4]; 
Value u_48785 = add(a2_48781, Value((num(w_48783) / 2.0))); Value l_48786 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_48787 = (num(w_48783) / 8.0);
(void)({ const Value t100647 = P14_48780; ({ const Value t100648[] = {({ Arr* t100649 = array(2); spread(t100649, ({ const Value t100650 = l_48786; ({ const Value t100651[] = {Value(function(w7203, "", 1, {u_48785, w_48783, b_48782, Value(k_48787)}, 2))}; invoke(t100650, NM(16), SITE(66350), t100651, uint32_t(1)); }); })); spread(t100649, ({ const Value t100654 = ({ const Value t100652 = l_48786; ({ const Value t100653[] = {Value(function(w7204, "", 1, {u_48785, w_48783, b_48782, Value(k_48787)}, 2))}; invoke(t100652, NM(16), SITE(66351), t100653, uint32_t(1)); }); }); invoke(t100654, NM(201), SITE(66352), nullptr, uint32_t(0)); })); Value{t100649}; }), ({ const Value t100655 = P14_48780; ({ const Value t100656[] = {q2_48784}; invoke(t100655, NM(249), SITE(66353), t100656, uint32_t(1)); }); })}; invoke(t100647, NM(245), SITE(66354), t100648, uint32_t(2)); }); });
(void)({ const Value t100657[] = {P14_48780, u_48785, add(b_48782, Value(((7.4 * k_48787) * 1.5))), Value(2.6)}; call(G.cross_490, undefined, t100657, uint32_t(4)); });
return undefined;
}
// draw 12452
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48857 = c[0]; Value r_48858 = c[1]; Value s2_48859 = c[2]; 
Value q2_48860 = (less(({ const Value t100978[] = {Value(1.0)}; call(r_48858, undefined, t100978, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_482 : G.SAND_479);
(void)({ const Value t100979 = P14_48857; ({ const Value t100980[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_48860}; invoke(t100979, NM(82), SITE(66485), t100980, uint32_t(5)); }); });
(void)({ const Value t100981 = P14_48857; ({ const Value t100982[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t100983 = P14_48857; ({ const Value t100984[] = {G.TILE2_486}; invoke(t100983, NM(249), SITE(66486), t100984, uint32_t(1)); }); })}; invoke(t100981, NM(245), SITE(66487), t100982, uint32_t(2)); }); });
(void)({ const Value t100985[] = {P14_48857, ({ const Value t100986 = global(NM(154), SITE(66488)); ({ const Value t100987[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w7218, "", 2, {}, 2))}; invoke(t100986, NM(100), SITE(66489), t100987, uint32_t(2)); }); }), G.DARK2_495}; call(G.gothic_494, undefined, t100985, uint32_t(3)); });
(void)({ const Value t100988[] = {P14_48857, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_48859, Value(0.3)}; call(G.win_489, undefined, t100988, uint32_t(9)); });
(void)({ const Value t100989 = P14_48857; ({ const Value t100990[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_48860}; invoke(t100989, NM(245), SITE(66490), t100990, uint32_t(2)); }); });
(void)({ const Value t100991 = P14_48857; ({ const Value t100992[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t100993 = P14_48857; ({ const Value t100994[] = {G.TILE2_486}; invoke(t100993, NM(249), SITE(66491), t100994, uint32_t(1)); }); })}; invoke(t100991, NM(245), SITE(66492), t100992, uint32_t(2)); }); });
(void)({ const Value t100995 = P14_48857; ({ const Value t100996[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100995, NM(82), SITE(66493), t100996, uint32_t(5)); }); });
(void)({ const Value t100997 = P14_48857; ({ const Value t100998[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t100997, NM(82), SITE(66494), t100998, uint32_t(5)); }); });
(void)({ const Value t100999[] = {P14_48857, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_485, Value(0.3)}; call(G.tri_488, undefined, t100999, uint32_t(7)); });
(void)({ const Value t101000[] = {P14_48857, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_490, undefined, t101000, uint32_t(4)); });
return undefined;
}
// shopstreet 12974
Value w7272(const Call& c) { Globals& G = *now_; (void)c;     Value K_49156 = c[0]; Value i_49157 = c[1]; Value T4_49158 = c[2]; 
Value P14_49159 = f126(K_49156, T4_49158, undefined); const Value t101653 = K_49156; needObject(t101653); Value c2_49160 = get(t101653, NM(128), SITE(66931)); Value L3_49161 = get(t101653, NM(171), SITE(66932)); double W8_49162 = 8.4; double D9_49163 = 13.0;
(void)({ const Value t101654 = P14_49159; ({ const Value t101655[] = {listed({listed({Value((-W8_49162)), Value(0.0)}), f7274(Value((-W8_49162)), 0.0, Value(f7273(Value(D9_49163)))), f7274(Value(W8_49162), 0.0, Value(f7273(Value(D9_49163)))), listed({Value(W8_49162), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t101654, NM(245), SITE(66933), t101655, uint32_t(2)); }); });
{
double u_49172 = f7273(Value(D9_49163)); const Value t101656 = listOf(f7274(Value((-W8_49162)), 0.0, Value(u_49172))); Value a2_49173 = element(t101656, 0.0); Value b_49174 = element(t101656, 1.0); const Value t101657 = listOf(f7274(Value(W8_49162), 0.0, Value(u_49172))); Value d_49175 = element(t101657, 0.0);
(void)({ const Value t101658 = P14_49159; ({ const Value t101659[] = {listed({listed({a2_49173, b_49174}), listed({a2_49173, add(b_49174, Value(4.0))}), listed({d_49175, add(b_49174, Value(4.0))}), listed({d_49175, b_49174})}), ({ const Value t101660 = K_49156; ({ const Value t101661[] = {get(get(K_49156, NM(171), SITE(66934)), NM(274), SITE(66935))}; invoke(t101660, NM(233), SITE(66936), t101661, uint32_t(1)); }); })}; invoke(t101658, NM(245), SITE(66937), t101659, uint32_t(2)); }); });
(void)({ const Value t101662 = P14_49159; ({ const Value t101663[] = {listed({listed({Value((-0.7)), b_49174}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_49174})}), ({ const Value t101664[] = {Value(0.86)}; call(G.stone_518, undefined, t101664, uint32_t(1)); })}; invoke(t101662, NM(245), SITE(66938), t101663, uint32_t(2)); }); });
(void)({ const Value t101665 = P14_49159; ({ const Value t101666[] = {Value((-0.35)), b_49174, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t101665, NM(82), SITE(66939), t101666, uint32_t(6)); }); });
for (Walk t101667(listed({Value((-1.35)), Value(0.55)})); t101667.next();) { Value q2_49176 = t101667.now();
{
(void)({ const Value t101668 = P14_49159; ({ const Value t101669[] = {q2_49176, b_49174, Value(0.9), Value((6.2 - num(b_49174))), ({ const Value t101670[] = {Value(0.94)}; call(G.stone_518, undefined, t101670, uint32_t(1)); })}; invoke(t101668, NM(82), SITE(66940), t101669, uint32_t(5)); }); });
(void)({ const Value t101671 = P14_49159; ({ const Value t101672[] = {add(q2_49176, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t101671, NM(82), SITE(66941), t101672, uint32_t(6)); }); });
(void)({ const Value t101673 = P14_49159; ({ const Value t101674[] = {listed({listed({q2_49176, Value(6.2)}), listed({add(q2_49176, Value(0.45)), Value(9.4)}), listed({add(q2_49176, Value(0.9)), Value(6.2)})}), ({ const Value t101675[] = {Value(0.8)}; call(G.stone_518, undefined, t101675, uint32_t(1)); })}; invoke(t101673, NM(245), SITE(66942), t101674, uint32_t(2)); }); });
}
}
}
{ double e_49177 = (D9_49163 - 1.0);
for (; (e_49177 >= 0.0); (e_49177 = (e_49177 - 1.0))) {
for (Walk t101677(listed({Value((-1.0)), Value(1.0)})); t101677.next();) { Value d_49178 = t101677.now();
{
double u0_49179 = f7273(Value(e_49177)); double u1_49180 = f7273(Value((e_49177 + 1.0))); double h4_49181 = (12.0 + (5.0 * num(({ const Value t101678[] = {get(i_49157, NM(106), SITE(66943)), Value(e_49177), add(d_49178, Value(2.0))}; call(G.hash_224, undefined, t101678, uint32_t(3)); })))); Value q2_49182 = ({ Value t101680 = G.TINTS_519; element(t101680, double(i32((num(({ const Value t101679[] = {get(i_49157, NM(106), SITE(66944)), Value(e_49177), add(d_49178, Value(5.0))}; call(G.hash_224, undefined, t101679, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_49183 = f7274(Value((num(d_49178) * W8_49162)), 0.0, Value(u0_49179)); Value B12_49184 = f7274(Value((num(d_49178) * W8_49162)), h4_49181, Value(u0_49179)); Value C5_49185 = f7274(Value((num(d_49178) * W8_49162)), h4_49181, Value(u1_49180)); Value E2_49186 = f7274(Value((num(d_49178) * W8_49162)), 0.0, Value(u1_49180));
(void)({ const Value t101681 = P14_49159; ({ const Value t101682[] = {listed({A3_49183, B12_49184, C5_49185, E2_49186}), q2_49182}; invoke(t101681, NM(245), SITE(66945), t101682, uint32_t(2)); }); });
(void)({ const Value t101683 = P14_49159; ({ const Value t101684[] = {listed({A3_49183, B12_49184, C5_49185, E2_49186}), Value((less(d_49178, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t101683, NM(250), SITE(66946), t101684, uint32_t(2)); }); });
Value s2_49187 = listed({({ double t101686 = (num(d_49178) * W8_49162); f7274(Value(t101686), 0.3, ({ const Value t101685[] = {Value(u0_49179), Value(u1_49180), Value(0.1)}; call(G.mix3_221, undefined, t101685, uint32_t(3)); })); }), ({ double t101688 = (num(d_49178) * W8_49162); f7274(Value(t101688), 3.2, ({ const Value t101687[] = {Value(u0_49179), Value(u1_49180), Value(0.1)}; call(G.mix3_221, undefined, t101687, uint32_t(3)); })); }), ({ double t101690 = (num(d_49178) * W8_49162); f7274(Value(t101690), 3.2, ({ const Value t101689[] = {Value(u0_49179), Value(u1_49180), Value(0.9)}; call(G.mix3_221, undefined, t101689, uint32_t(3)); })); }), ({ double t101692 = (num(d_49178) * W8_49162); f7274(Value(t101692), 0.3, ({ const Value t101691[] = {Value(u0_49179), Value(u1_49180), Value(0.9)}; call(G.mix3_221, undefined, t101691, uint32_t(3)); })); })});
(void)({ const Value t101693 = P14_49159; ({ const Value t101694[] = {s2_49187, ({ const Value t101695 = K_49156; ({ const Value t101696[] = {({ const Value t101697 = K_49156; ({ const Value t101698[] = {({ const Value t101699 = L3_49161; ({ const Value t101700[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101699, NM(267), SITE(66947), t101700, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t101703 = (0.85 * num(({ const Value t101701 = L3_49161; ({ const Value t101702[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101701, NM(101), SITE(66948), t101702, uint32_t(4)); }); }))); (t101703 * ((less(get(K_49156, NM(102), SITE(66949)), Value(21.5), 1) || less(get(K_49156, NM(102), SITE(66950)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t101697, NM(234), SITE(66951), t101698, uint32_t(3)); }); })}; invoke(t101695, NM(233), SITE(66952), t101696, uint32_t(1)); }); }), Value((e_49177 < 4.0))}; invoke(t101693, NM(245), SITE(66953), t101694, uint32_t(3)); }); });
(void)({ const Value t101704 = P14_49159; ({ const Value t101705[] = {listed({({ double t101707 = (num(d_49178) * W8_49162); f7274(Value(t101707), 3.3, ({ const Value t101706[] = {Value(u0_49179), Value(u1_49180), Value(0.06)}; call(G.mix3_221, undefined, t101706, uint32_t(3)); })); }), ({ double t101709 = (num(d_49178) * W8_49162); f7274(Value(t101709), 4.0, ({ const Value t101708[] = {Value(u0_49179), Value(u1_49180), Value(0.06)}; call(G.mix3_221, undefined, t101708, uint32_t(3)); })); }), ({ double t101711 = (num(d_49178) * W8_49162); f7274(Value(t101711), 4.0, ({ const Value t101710[] = {Value(u0_49179), Value(u1_49180), Value(0.94)}; call(G.mix3_221, undefined, t101710, uint32_t(3)); })); }), ({ double t101713 = (num(d_49178) * W8_49162); f7274(Value(t101713), 3.3, ({ const Value t101712[] = {Value(u0_49179), Value(u1_49180), Value(0.94)}; call(G.mix3_221, undefined, t101712, uint32_t(3)); })); })}), ({ Value t101714 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t101714, Jmod(num(add(add(Value((e_49177 * 2.0)), d_49178), Value(7.0))), 5.0)); }), Value(false)}; invoke(t101704, NM(245), SITE(66954), t101705, uint32_t(3)); }); });
if ((e_49177 < 6.0)) {
{ double f3_49188 = 0.0;
for (; (f3_49188 < 3.0); (f3_49188 = (f3_49188 + 1.0))) {
{ double k_49189 = 0.0;
for (; (k_49189 < 2.0); (k_49189 = (k_49189 + 1.0))) {
{
Value g_49190 = ({ const Value t101717[] = {Value(u0_49179), Value(u1_49180), Value((0.2 + (k_49189 * 0.42)))}; call(G.mix3_221, undefined, t101717, uint32_t(3)); }); Value g2_49191 = ({ const Value t101718[] = {Value(u0_49179), Value(u1_49180), Value((0.4 + (k_49189 * 0.42)))}; call(G.mix3_221, undefined, t101718, uint32_t(3)); }); double y_49192 = (5.0 + (f3_49188 * 3.0));
if (((y_49192 + 1.8) > h4_49181)) {
continue;
}
(void)({ const Value t101719 = P14_49159; ({ const Value t101720[] = {listed({f7274(Value((num(d_49178) * W8_49162)), y_49192, g_49190), f7274(Value((num(d_49178) * W8_49162)), (y_49192 + 1.7), g_49190), f7274(Value((num(d_49178) * W8_49162)), (y_49192 + 1.7), g2_49191), f7274(Value((num(d_49178) * W8_49162)), y_49192, g2_49191)}), ({ const Value t101721 = K_49156; ({ const Value t101722[] = {({ const Value t101723 = K_49156; ({ const Value t101724[] = {({ const Value t101725 = L3_49161; ({ const Value t101726[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t101725, NM(267), SITE(66955), t101726, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t101727 = L3_49161; ({ const Value t101728[] = {({ const Value t101729[] = {get(i_49157, NM(106), SITE(66956)), Value(e_49177), Value(f3_49188)}; call(G.hash_224, undefined, t101729, uint32_t(3)); }), ({ const Value t101730[] = {get(i_49157, NM(106), SITE(66957)), Value(e_49177), Value((f3_49188 + 4.0))}; call(G.hash_224, undefined, t101730, uint32_t(3)); })}; invoke(t101727, NM(269), SITE(66958), t101728, uint32_t(2)); }); }))))}; invoke(t101723, NM(234), SITE(66959), t101724, uint32_t(3)); }); })}; invoke(t101721, NM(233), SITE(66960), t101722, uint32_t(1)); }); }), Value(false)}; invoke(t101719, NM(245), SITE(66961), t101720, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_49166 = ({ const Value t101731[] = {K_49156}; call(G.doyOf_400, undefined, t101731, uint32_t(1)); }); bool xmas_49167 = (less(doy_49166, Value(328.0), 1) || less(doy_49166, Value(6.0), 0));
for (Walk t101732(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t101732.next();) { Value e_49193 = t101732.now();
{
double u_49194 = f7273(e_49193); Value l_49195 = Value(array());
{ double k_49196 = 0.0;
for (; (k_49196 <= 12.0); (k_49196 = (k_49196 + 1.0))) {
(void)({ const Value t101734 = l_49195; ({ const Value t101735[] = {({ double t101736 = ((-W8_49162) + (((2.0 * W8_49162) * k_49196) / 12.0)); f7274(Value(t101736), (8.6 - (1.4 * std::sin(((k_49196 / 12.0) * M_PI)))), Value(u_49194)); })}; invoke(t101734, NM(2), SITE(66962), t101735, uint32_t(1)); }); });
} }
(void)({ const Value t101737 = P14_49159; ({ const Value t101738[] = {listed({l_49195}), get(P14_49159, NM(239), SITE(66963)), Value(0.8)}; invoke(t101737, NM(246), SITE(66964), t101738, uint32_t(3)); }); });
if (xmas_49167) {
{ double k_49197 = 1.0;
for (; (k_49197 < 12.0); (k_49197 = (k_49197 + 1.0))) {
{
(void)({ const Value t101740 = P14_49159; ({ Arr* t101741 = array(4); spread(t101741, element(l_49195, k_49197)); t101741->push(Value(Jmax(1.2, ((0.3 * num(get(P14_49159, NM(235), SITE(66965)))) * (1.0 - u_49194))))); t101741->push(({ Value t101742 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t101742, Jmod(k_49197, 3.0)); })); t101741->push(Value(0.95)); const Value t101741r = invoke(t101740, NM(257), SITE(66966), t101741->a, uint32_t(t101741->n)); keep(t101741); t101741r; }); });
}
} }
}
}
}
if (less(get(get(K_49156, NM(171), SITE(66967)), NM(352), SITE(66968)), Value((-12.0)), 1)) {
{ double e_49198 = 0.0;
for (; (e_49198 < 16.0); (e_49198 = (e_49198 + 1.0))) {
{
double u_49199 = f7273(Value(((6.4 * (1.0 - (e_49198 / 16.0))) + 0.1))); Value v_49200 = ({ const Value t101744[] = {K_49156, Value(0.8), Value(0.3), ({ const Value t101745[] = {Value(e_49198), Value(4.0)}; call(G.hash_224, undefined, t101745, uint32_t(2)); })}; call(G.toFro_399, undefined, t101744, uint32_t(4)); }); const Value t101748 = listOf(f7274(({ double t101747 = (((num(({ const Value t101746[] = {Value(e_49198), get(i_49157, NM(106), SITE(66969))}; call(G.hash_224, undefined, t101746, uint32_t(2)); })) - 0.5) * W8_49162) * 1.7); add(Value(t101747), get(v_49200, NM(7), SITE(66970))); }), 0.0, Value(u_49199))); Value x_49201 = element(t101748, 0.0); Value y_49202 = element(t101748, 1.0); double k_49203 = (1.0 - u_49199); const Value t101751 = listOf(listed({({ const Value t101749 = P14_49159; ({ const Value t101750[] = {x_49201}; invoke(t101749, NM(83), SITE(66971), t101750, uint32_t(1)); }); })})); Value X_49204 = element(t101751, 0.0); double h4_49205 = ((1.72 * k_49203) * num(get(P14_49159, NM(235), SITE(66972))));
for (Walk t101752(listed({Value((-1.0)), Value(1.0)})); t101752.next();) { Value q2_49206 = t101752.now();
{
(void)({ const Value t101753 = c2_49160; invoke(t101753, NM(159), SITE(66973), nullptr, uint32_t(0)); });
(void)({ const Value t101754 = c2_49160; ({ const Value t101755[] = {add(X_49204, Value(((num(q2_49206) * h4_49205) * 0.02))), Value((num(({ const Value t101756 = P14_49159; ({ const Value t101757[] = {y_49202}; invoke(t101756, NM(241), SITE(66974), t101757, uint32_t(1)); }); })) - (h4_49205 * 0.5)))}; invoke(t101754, NM(166), SITE(66975), t101755, uint32_t(2)); }); });
(void)({ const Value t101758 = c2_49160; ({ const Value t101759[] = {add(X_49204, Value(({ double t101761 = (num(q2_49206) * h4_49205); (t101761 * (0.05 + (0.05 * std::fabs(std::sin(({ double t101760 = (num(get(K_49156, NM(123), SITE(66976))) * 2.6); (t101760 + e_49198); })))))); }))), ({ const Value t101762 = P14_49159; ({ const Value t101763[] = {y_49202}; invoke(t101762, NM(241), SITE(66977), t101763, uint32_t(1)); }); })}; invoke(t101758, NM(165), SITE(66978), t101759, uint32_t(2)); }); });
(void)({ const Value t101766 = ({ const Value t101764 = P14_49159; ({ const Value t101765[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t101764, NM(173), SITE(66979), t101765, uint32_t(1)); }); }); set(c2_49160, NM(158), t101766, SITE(66980)); t101766; });
(void)({ const double t101767 = Jmax(0.8, (h4_49205 * 0.085)); set(c2_49160, NM(162), Value(t101767), SITE(66981)); t101767; });
(void)({ const Value t101768 = c2_49160; invoke(t101768, NM(163), SITE(66982), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101769 = c2_49160; invoke(t101769, NM(159), SITE(66983), nullptr, uint32_t(0)); });
(void)({ const Value t101770 = c2_49160; ({ const Value t101771[] = {X_49204, Value((num(({ const Value t101772 = P14_49159; ({ const Value t101773[] = {y_49202}; invoke(t101772, NM(241), SITE(66984), t101773, uint32_t(1)); }); })) - (h4_49205 * 0.65))), Value((h4_49205 * 0.12)), Value((h4_49205 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t101770, NM(160), SITE(66985), t101771, uint32_t(7)); }); });
(void)({ const Value t101777 = ({ const Value t101774 = P14_49159; ({ const Value t101775[] = {({ Value t101776 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t101776, Jmod(e_49198, 5.0)); })}; invoke(t101774, NM(173), SITE(66986), t101775, uint32_t(1)); }); }); set(c2_49160, NM(25), t101777, SITE(66987)); t101777; });
(void)({ const Value t101778 = c2_49160; invoke(t101778, NM(161), SITE(66988), nullptr, uint32_t(0)); });
(void)({ const Value t101779 = c2_49160; invoke(t101779, NM(159), SITE(66989), nullptr, uint32_t(0)); });
(void)({ const Value t101780 = c2_49160; ({ const Value t101781[] = {X_49204, Value((num(({ const Value t101782 = P14_49159; ({ const Value t101783[] = {y_49202}; invoke(t101782, NM(241), SITE(66990), t101783, uint32_t(1)); }); })) - (h4_49205 * 0.92))), Value((h4_49205 * 0.085)), Value(0.0), Value(G.TAU7_390)}; invoke(t101780, NM(175), SITE(66991), t101781, uint32_t(5)); }); });
(void)({ const Value t101786 = ({ const Value t101784 = P14_49159; ({ const Value t101785[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t101784, NM(173), SITE(66992), t101785, uint32_t(1)); }); }); set(c2_49160, NM(25), t101786, SITE(66993)); t101786; });
(void)({ const Value t101787 = c2_49160; invoke(t101787, NM(161), SITE(66994), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t101788[] = {K_49156, i_49157, Value((num(get(i_49157, NM(108), SITE(66995))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(104), {TX(623)})}), listed({Value((-1.0)), made(SHAPE(1237), {Value(1.0), Value((num(get(K_49156, NM(123), SITE(66996))) * 5.0))})}), listed({Value(3.4), made(SHAPE(551), {TX(59)})}), listed({Value(6.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people_525, undefined, t101788, uint32_t(4)); });
(void)({ const Value t101789 = P14_49159; ({ const Value t101790[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t101789, NM(259), SITE(66997), t101790, uint32_t(5)); }); });
for (Walk t101791(listed({Value((-1.0)), Value(1.0)})); t101791.next();) { Value d_49207 = t101791.now();
{
double a2_49208 = (less(d_49207, Value(0.0), 0) ? ((-W8_49162) - 15.0) : W8_49162);
(void)({ double t101792 = (16.5 + (2.0 * num(d_49207))); double t101793 = double(i32(num(add(get(i_49157, NM(106), SITE(66998)), d_49207))) & i32(1023.0)); f226(P14_49159, a2_49208, 15.0, t101792, t101793, get(P14_49159, NM(235), SITE(66999)), Value(true)); });
(void)({ const Value t101794 = P14_49159; ({ const Value t101795[] = {Value((a2_49208 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t101796 = K_49156; ({ const Value t101797[] = {({ const Value t101798 = K_49156; ({ const Value t101799[] = {({ const Value t101800 = L3_49161; ({ const Value t101801[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101800, NM(267), SITE(67000), t101801, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t101802 = L3_49161; ({ const Value t101803[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101802, NM(101), SITE(67001), t101803, uint32_t(4)); }); }))))}; invoke(t101798, NM(234), SITE(67002), t101799, uint32_t(3)); }); })}; invoke(t101796, NM(233), SITE(67003), t101797, uint32_t(1)); }); })}; invoke(t101794, NM(82), SITE(67004), t101795, uint32_t(5)); }); });
(void)({ const Value t101804 = P14_49159; ({ const Value t101805[] = {Value(a2_49208), Value(3.1), Value(15.0), Value(1.3), (less(d_49207, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t101804, NM(82), SITE(67005), t101805, uint32_t(5)); }); });
(void)({ const Value t101806 = P14_49159; ({ const Value t101807[] = {(less(d_49207, Value(0.0), 0) ? TX(6472) : TX(6473)), Value((a2_49208 + 7.5)), Value(3.34), Value(1.12)}; invoke(t101806, NM(37), SITE(67006), t101807, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13676
Value w7316(const Call& c) { (void)c;   const Value T4_49426 = c.fn->held_()[0]; const Value K_49424 = c.fn->held_()[1]; const Value i_49425 = c.fn->held_()[2]; const Value P14_49427 = c.fn->held_()[3];  Value q2_49454 = c[0]; 
return Value(({ double t102485 = (f7312(element(q2_49454, 0.0), K_49424, i_49425, P14_49427) + 4.0); Jmax(t102485, ({ Value t102484 = element(q2_49454, 1.0); (num(t102484) - ({ double t102483 = (24.0 + (74.0 * num(({ const Value t102481 = T4_49426; ({ const Value t102482[] = {Value(9.0), Value(Jround(num(element(q2_49454, 0.0))))}; invoke(t102481, NM(126), SITE(67505), t102482, uint32_t(2)); }); })))); (t102483 * num(get(K_49424, NM(332), SITE(67506)))); })); })); }));
}
// function 15907
Value w7446(const Call& c) { (void)c;   const double a2_50497 = num(c.fn->held_()[0]); const double w_50499 = num(c.fn->held_()[1]); const double h4_50498 = num(c.fn->held_()[2]);  Value q2_50503 = c[0]; 
return listed({listed({Value((a2_50497 - (w_50499 * 0.42))), Value(((h4_50498 * num(q2_50503)) / 6.0))}), listed({Value((a2_50497 + (w_50499 * 0.36))), Value((((h4_50498 * num(q2_50503)) / 6.0) + 1.0))})});
}
// function 16279
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value K_50690 = c[0]; Value i_50691 = c[1]; Value T4_50692 = c[2]; 
Value g_50693 = ({ const Value t106374 = K_50690; ({ const Value t106375[] = {Value(0.5), get(T4_50692, NM(235), SITE(70147))}; invoke(t106374, NM(30), SITE(70148), t106375, uint32_t(2)); }); }); double m3_50694 = (num(get(T4_50692, NM(235), SITE(70149))) * num(g_50693)); double n3_50695 = (9.0 + double(i32((num(({ const Value t106376 = T4_50692; ({ const Value t106377[] = {Value(1.0)}; invoke(t106376, NM(126), SITE(70150), t106377, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_50696 = ({ const Value t106378[] = {K_50690, i_50691}; call(G.regionAt_581, undefined, t106378, uint32_t(2)); }); Value l_50697 = Value(array());
{ double e_50701 = 0.0;
for (; (e_50701 < n3_50695); (e_50701 = (e_50701 + 1.0))) {
{
double back5_50702 = double(i32(e_50701) & i32(1.0)); double a2_50703 = ({ double t106382 = ((e_50701 - (n3_50695 / 2.0)) * 10.5); (t106382 + (4.0 * (num(({ const Value t106380 = T4_50692; ({ const Value t106381[] = {Value(2.0), Value(e_50701)}; invoke(t106380, NM(126), SITE(70151), t106381, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_50702) && (a2_50703 > (-14.0))) && (a2_50703 < 24.0))) {
continue;
}
(void)({ const Value t106383 = l_50697; ({ const Value t106384[] = {listed({Value(a2_50703), Value((truthy(back5_50702) ? 3.4 : 0.0)), Value(e_50701)})}; invoke(t106383, NM(2), SITE(70152), t106384, uint32_t(1)); }); });
}
} }
(void)({ const Value t106385 = l_50697; ({ const Value t106386[] = {Value(function(w7469, "", 2, {}, 2))}; invoke(t106385, NM(67), SITE(70153), t106386, uint32_t(1)); }); });
Value P14_50698 = f126(K_50690, T4_50692, made(SHAPE(803), {g_50693})); Value P1_50699 = f126(K_50690, T4_50692, made(SHAPE(1263), {g_50693, Value(1.6)})); Value house7_50700 = Value(function(w7470, "house7", 1, {K_50690, T4_50692, Value(m3_50694), i_50691}, 2));
(void)({ const Value t106387 = P14_50698; ({ const Value t106388[] = {listed({listed({Value((((-n3_50695) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_50695) * 5.6)), Value(3.6)}), listed({Value((n3_50695 * 5.6)), Value(3.6)}), listed({Value(((n3_50695 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_50692, NM(1286), SITE(70154)), Value(false)}; invoke(t106387, NM(245), SITE(70155), t106388, uint32_t(3)); }); });
(void)({ const Value t106389 = P14_50698; ({ const Value t106390[] = {Value((((-n3_50695) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50691, NM(106), SITE(70156))), 5.0))}; invoke(t106389, NM(261), SITE(70157), t106390, uint32_t(5)); }); });
for (Walk t106391(l_50697); t106391.next();) { Value q2_50709 = t106391.now();
if (truthy(element(q2_50709, 1.0))) {
(void)({ const Value t106392[] = {q2_50709}; call(house7_50700, undefined, t106392, uint32_t(1)); });
}
}
{ double e_50710 = 0.0;
for (; (e_50710 < 3.0); (e_50710 = (e_50710 + 1.0))) {
(void)({ const Value t106394 = P14_50698; ({ const Value t106395[] = {Value(({ double t106398 = (((-n3_50695) * 4.0) + ((e_50710 * n3_50695) * 3.7)); (t106398 + (6.0 * num(({ const Value t106396 = T4_50692; ({ const Value t106397[] = {Value(7.0), Value(e_50710)}; invoke(t106396, NM(126), SITE(70158), t106397, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t106399 = T4_50692; ({ const Value t106400[] = {Value(8.0), Value(e_50710)}; invoke(t106399, NM(126), SITE(70159), t106400, uint32_t(2)); }); }))))), TX(82), Value(({ double t106401 = e_50710; (t106401 + Jmod(num(get(i_50691, NM(106), SITE(70160))), 4.0)); }))}; invoke(t106394, NM(261), SITE(70161), t106395, uint32_t(5)); }); });
} }
(void)({ const Value t106402 = P1_50699; ({ const Value t106403[] = {Value((-6.0)), Value(function(w7471, "", 0, {P1_50699, i_50691, type_50696}, 2))}; invoke(t106402, NM(242), SITE(70162), t106403, uint32_t(2)); }); });
for (Walk t106404(l_50697); t106404.next();) { Value q2_50711 = t106404.now();
if (!truthy(element(q2_50711, 1.0))) {
(void)({ const Value t106405[] = {q2_50711}; call(house7_50700, undefined, t106405, uint32_t(1)); });
}
}
(void)({ const Value t106406 = P14_50698; ({ const Value t106407[] = {Value(((n3_50695 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(82), Value(3.0)}; invoke(t106406, NM(261), SITE(70163), t106407, uint32_t(5)); }); });
return undefined;
}
// wood 16751
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51039 = c[0]; Value r_51040 = c[1]; Value s2_51041 = c[2]; 
{ double e_51042 = 0.0;
for (; (e_51042 < 9.0); (e_51042 = (e_51042 + 1.0))) {
(void)({ const Value t107246 = P14_51039; ({ const Value t107247[] = {Value(({ double t107249 = ((-40.0) + (e_51042 * 10.0)); (t107249 + (4.0 * num(({ const Value t107248[] = {s2_51041, Value(e_51042)}; call(G.hash_224, undefined, t107248, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t107250[] = {s2_51041, Value(e_51042), Value(1.0)}; call(G.hash_224, undefined, t107250, uint32_t(3)); }))))), (less(({ const Value t107251[] = {s2_51041, Value(e_51042), Value(2.0)}; call(G.hash_224, undefined, t107251, uint32_t(3)); }), Value(0.7), 0) ? TX(82) : TX(6568)), Value(e_51042)}; invoke(t107246, NM(261), SITE(70626), t107247, uint32_t(5)); }); });
} }
return undefined;
}
// has 16801
Value w7529(const Call& c) { (void)c;     Value R3_51096 = c[0]; 
return get(R3_51096, NM(2665), SITE(70744));
}
// has 16803
Value w7532(const Call& c) { (void)c;     Value R3_51104 = c[0]; 
return get(R3_51104, NM(390), SITE(70745));
}
// function 16815
Value w7536(const Call& c) { (void)c;   const Value c2_51115 = c.fn->held_()[0];  const Value t107401 = listOf(c[0]); Value x_51120 = element(t107401, 0.0); Value y_51121 = element(t107401, 1.0); Value e_51122 = c[1]; 
return ({ const Value t107402 = c2_51115; const Value t107403 = element(t107402, (truthy(e_51122) ? TX(102) : TX(103))); ({ const Value t107404[] = {x_51120, y_51121}; call(t107403, t107402, t107404, uint32_t(2)); }); });
}
// species 17589
Value w7582(const Call& c) { (void)c;     Value r_51269 = c[0]; 
return (less(r_51269, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51269, Value(0.72), 0) ? listed({TX(107), Value(11.0), Value(19.0)}) : (less(r_51269, Value(0.86), 0) ? listed({TX(6568), Value(9.0), Value(15.0)}) : listed({TX(88), Value(1.5), Value(3.5)}))));
}
// function 20558
Value w7730(const Call& c) { (void)c;   const Value h4_51947 = c.fn->held_()[0];  Value n3_51948 = c[0]; 
return ({ const Value t109306[] = {({ const Value t109307 = h4_51947; ({ const Value t109308[] = {n3_51948, add(n3_51948, Value(2.0))}; invoke(t109307, NM(211), SITE(71915), t109308, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(71914)), undefined, t109306, uint32_t(2)); });
}
// function 21549
Value w7806(const Call& c) { (void)c;   const Value T4_52242 = c.fn->held_()[0];  Value a2_52254 = c[0]; Value b_52255 = c[1]; 
return Value(({ double t110248 = ({ double t110246 = ({ double t110245 = (truthy(get(a2_52254, NM(575), SITE(72903))) ? 0.0 : 10000.0); (t110245 + std::fabs(({ Value t110244 = get(a2_52254, NM(77), SITE(72904)); (num(t110244) - num(get(T4_52242, NM(77), SITE(72905)))); }))); }); (t110246 - (truthy(get(b_52255, NM(575), SITE(72906))) ? 0.0 : 10000.0)); }); (t110248 - std::fabs(({ Value t110247 = get(b_52255, NM(77), SITE(72907)); (num(t110247) - num(get(T4_52242, NM(77), SITE(72908)))); }))); }));
}
// function 21977
Value w7852(const Call& c) { (void)c;   const Value w_52480 = c.fn->held_()[0]; const Value T4_52479 = c.fn->held_()[1];  Value s2_52481 = c[0]; 
Value i_52482 = element(({ const Value t110803 = w_52480; ({ const Value t110804[] = {Value((num(s2_52481) - 150.0)), add(s2_52481, Value(150.0)), TX(196)}; invoke(t110803, NM(74), SITE(73532), t110804, uint32_t(3)); }); }), 0.0);
return (truthy(i_52482) ? ({ const Value t110808 = ({ Value t110807 = made(SHAPE(1329), {Value(0.0), Value(1.0)}); element(t110807, element(({ Value t110806 = ({ const Value t110805 = get(T4_52479, NM(123), SITE(73533)); truthy(t110805) ? t110805 : Value(0.0); }); f23(i_52482, t110806, get(w_52480, NM(78), SITE(73534))); }), 0.0)); }); !t110808.none() ? t110808 : Value(2.0); }) : Value(0.0));
}
// past 22346
Value w7883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52634 = c[0]; Value d_52635 = c[1]; Value dz_52636 = c[2]; 
(void)(d_52635 = Value(({ double t111179 = Jmax(0.0, std::fabs(num(d_52635))); (t111179 / G.LANE_227); })));
double D9_52637 = ({ Value t111180 = d_52635; Jmax(num(t111180), (std::fabs(num(dz_52636)) / G.LANE_227)); }); double a2_52638 = ({ double t111184 = ({ Value t111182 = ({ const Value t111181[] = {o_52634, Value(2.0)}; call(G.sway_803, undefined, t111181, uint32_t(2)); }); (num(t111182) * num(get(self, NM(639), SITE(73921)))); }); (t111184 * num(({ const Value t111183 = self; invoke(t111183, NM(2752), SITE(73922), nullptr, uint32_t(0)); }))); }); double k_52639 = 0.98; double V3_52640 = Jmin(num(({ const Value t111185 = self; ({ const Value t111186[] = {o_52634}; invoke(t111185, NM(1587), SITE(73923), t111186, uint32_t(1)); }); })), std::sqrt(((D9_52637 * a2_52638) / k_52639))); double A3_52641 = (((V3_52640 * V3_52640) / 2.0) / a2_52638); double B12_52642 = ((((k_52639 * V3_52640) * V3_52640) / a2_52638) - A3_52641); double back5_52643 = (D9_52637 - num(d_52635));
return add(({ Value t111189 = ({ const Value t111187 = self; ({ const Value t111188[] = {o_52634, dz_52636, Value(a2_52638)}; invoke(t111187, NM(956), SITE(73924), t111188, uint32_t(3)); }); }); add(t111189, Value((less(d_52635, Value(A3_52641), 0) ? std::sqrt(((2.0 * num(d_52635)) / a2_52638)) : ((back5_52643 >= B12_52642) ? ((V3_52640 / a2_52638) + ((num(d_52635) - A3_52641) / V3_52640)) : (((V3_52640 / a2_52638) + (((D9_52637 - A3_52641) - B12_52642) / V3_52640)) + ((((V3_52640 - std::sqrt((((V3_52640 * V3_52640) * Jmax(0.0, back5_52643)) / Jmax(0.000001, B12_52642)))) * 2.0) * B12_52642) / (V3_52640 * V3_52640))))))); }), Value(0.04));
}
// fresh 22577
Value w7915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t111517 = 0.0; set(self, NM(183), Value(t111517), SITE(74207)); t111517; });
(void)({ const Value t111518 = null; set(self, NM(135), t111518, SITE(74208)); t111518; });
(void)({ const Value t111519 = null; set(self, NM(551), t111519, SITE(74209)); t111519; });
(void)({ const Value t111520 = null; set(self, NM(303), t111520, SITE(74210)); t111520; });
(void)({ const Value t111521 = null; set(self, NM(573), t111521, SITE(74211)); t111521; });
(void)({ const bool t111522 = false; set(self, NM(382), Value(t111522), SITE(74212)); t111522; });
(void)({ const double t111523 = 0.0; set(self, NM(2732), Value(t111523), SITE(74213)); t111523; });
(void)({ const Value t111524 = get(self, NM(1430), SITE(74214)); ({ const Value t111525[] = {Value(0.0)}; invoke(t111524, NM(161), SITE(74215), t111525, uint32_t(1)); }); });
(void)({ const double t111526 = 0.0; set(self, NM(2762), Value(t111526), SITE(74216)); t111526; });
return undefined;
}
// tell 22850
Value w7934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52949 = c[0]; Value how_52950 = c[1]; Value why_52951 = c[2]; Value t111862 = c[3]; if (t111862.undef()) t111862 = Value(0.1); Value wait_52952 = t111862; 
Value H6_52953 = get(get(self, NM(828), SITE(74568)), NM(1331), SITE(74569));
(void)({ const double t111864 = Jmax(num(({ const Value t111863 = get(o_52949, NM(204), SITE(74570)); truthy(t111863) ? t111863 : Value(0.0); })), 0.9); set(o_52949, NM(204), Value(t111864), SITE(74571)); t111864; });
(void)({ const Value t111865 = get(H6_52953, NM(1941), SITE(74572)); ({ const Value t111866[] = {made(SHAPE(1309), {o_52949, add(wait_52952, Value((0.25 * num(({ const Value t111867 = get(self, NM(828), SITE(74573)); invoke(t111867, NM(1267), SITE(74574), nullptr, uint32_t(0)); }))))), Value(function(w7935, "do", 1, {H6_52953, how_52950, why_52951}, 2))})}; invoke(t111865, NM(2), SITE(74575), t111866, uint32_t(1)); }); });
return undefined;
}
// halt 23771
Value w8008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53380 = c[0]; 
Value r_53381 = null;
for (Walk t113316(get(self, NM(2725), SITE(76147))); t113316.next();) { Value h4_53382 = t113316.now();
if (truthy(get(h4_53382, NM(271), SITE(76148)))) {
{
double d_53383 = ({ double t113318 = (({ double t113317 = (num(get(h4_53382, NM(77), SITE(76149))) - num(s2_53380)); (t113317 - num(get(h4_53382, NM(345), SITE(76150)))); }) - 7.5); (t113318 - (num(get(self, NM(58), SITE(76151))) / 2.0)); });
if ((((d_53383 > (-1.0)) && (!truthy(r_53381) || less(Value(d_53383), get(r_53381, NM(217), SITE(76152)), 0))) && !({ Value t113319 = get(self, NM(2793), SITE(76153)); equal(t113319, get(h4_53382, NM(77), SITE(76154))); }))) {
(void)(r_53381 = made(SHAPE(1350), {Value(d_53383), Value(0.0), get(h4_53382, NM(77), SITE(76155))}));
}
}
}
}
if ((!truthy(r_53381) || less(get(r_53381, NM(217), SITE(76156)), Value(260.0), 1))) {
return null;
}
for (Walk t113320(get(self, NM(183), SITE(76157))); t113320.next();) { Value o_53384 = t113320.now();
if (((less(get(o_53384, NM(114), SITE(76158)), Value(0.0), 1) && !truthy(get(o_53384, NM(523), SITE(76159)))) && (std::fabs(({ Value t113321 = get(o_53384, NM(53), SITE(76160)); (num(t113321) - Jmax(0.0, num(get(self, NM(922), SITE(76161))))); })) < 0.5))) {
{
double d_53385 = (({ double t113323 = (num(get(o_53384, NM(77), SITE(76162))) - num(s2_53380)); (t113323 - (num(({ Value t113322 = get(o_53384, NM(58), SITE(76163)); add(t113322, get(self, NM(58), SITE(76164))); })) / 2.0)); }) - 2.5);
if ((((d_53385 > (-1.0)) && less(Value(d_53385), get(r_53381, NM(217), SITE(76165)), 0)) && ({ Value t113324 = get(o_53384, NM(77), SITE(76166)); less(t113324, get(r_53381, NM(77), SITE(76167)), 0); }))) {
(void)(r_53381 = made(SHAPE(1350), {Value(d_53385), Value((less(get(o_53384, NM(167), SITE(76169)), Value(1.0), 0) ? 0.0 : (num(get(o_53384, NM(167), SITE(76168))) * 0.6))), get(r_53381, NM(77), SITE(76170))}));
}
}
}
}
return r_53381;
}
// stops 23806
Value w8011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_53397 = c[0]; 
if ((less(get(self, NM(946), SITE(76209)), Value((-0.4)), 1) || less(v_53397, Value(((-num(get(self, NM(946), SITE(76210)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_53398 = ({ const Value t113349 = self; invoke(t113349, NM(924), SITE(76211), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t113352 = ({ const Value t113350 = q2_53398; !truthy(t113350) ? t113350 : Value(less(get(q2_53398, NM(167), SITE(76212)), Value(1.0), 1)); }); !truthy(t113352) ? t113352 : Value(({ Value t113351 = get(q2_53398, NM(217), SITE(76213)); less(t113351, Value((12.0 + (num(v_53397) * 4.0))), 0); })); })));
}
// lanes 24291
Value w8018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53573 = c[0]; Value dt_53574 = c[1]; Value s2_53575 = c[2]; Value v_53576 = c[3]; const Value t114112 = c[4]; needObject(t114112); Value want_53577 = get(t114112, NM(2309), SITE(77202)); Value lead_53578 = get(t114112, NM(924), SITE(77203)); Value lv_53579 = get(t114112, NM(1113), SITE(77204)); Value odd3_53580 = get(t114112, NM(2684), SITE(77205)); Value gap3_53581 = get(t114112, NM(303), SITE(77206)); Value idler_53582 = get(t114112, NM(2685), SITE(77207)); Value inLane2_53583 = get(t114112, NM(2802), SITE(77208)); Value hold4_53584 = get(t114112, NM(499), SITE(77209)); Value m3_53585 = get(t114112, NM(235), SITE(77210)); Value me_53586 = get(t114112, NM(844), SITE(77211)); Value q2_53587 = get(t114112, NM(551), SITE(77212)); Value N8_53588 = get(t114112, NM(172), SITE(77213)); 
if (truthy(get(o_53573, NM(2733), SITE(77214)))) {
{
if (({ Value t114113 = get(o_53573, NM(1988), SITE(77215)); !equal(t114113, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_53591 = ({ const Value t114114 = self; ({ const Value t114115[] = {o_53573, Value((-num(get(q2_53587, NM(235), SITE(77216))))), G.F2_827}; invoke(t114114, NM(91), SITE(77217), t114115, uint32_t(3)); }); });
if ((less(get(S37_53591, NM(359), SITE(77218)), Value(45.0), 1) && less(get(S37_53591, NM(533), SITE(77219)), Value(4.0), 1))) {
{
(void)({ const double t114116 = 0.0; set(o_53573, NM(2733), Value(t114116), SITE(77220)); t114116; });
(void)({ const double t114117 = 0.0; set(o_53573, NM(519), Value(t114117), SITE(77221)); t114117; });
(void)({ const Value t114118 = ({ 0.0; undefined; }); set(o_53573, NM(2732), t114118, SITE(77222)); t114118; });
}
}
return undefined;
}
}
if ((less(get(o_53573, NM(114), SITE(77223)), Value(0.0), 0) && !truthy(m3_53585))) {
{
(void)({ const double t114119 = 0.0; set(o_53573, NM(519), Value(t114119), SITE(77224)); t114119; });
return undefined;
}
}
if (!equal(get(o_53573, NM(2744), SITE(77225)), N8_53588)) {
{
(void)({ const Value t114120 = N8_53588; set(o_53573, NM(2744), t114120, SITE(77226)); t114120; });
if (({ Value t114121 = get(o_53573, NM(519), SITE(77227)); less(t114121, Value((num(N8_53588) - 1.0)), 1); })) {
{
(void)({ const double t114122 = Jmax(0.0, (num(N8_53588) - 1.0)); set(o_53573, NM(519), Value(t114122), SITE(77228)); t114122; });
(void)({ const double t114123 = 0.0; set(o_53573, NM(2298), Value(t114123), SITE(77229)); t114123; });
}
}
}
}
if (truthy(get(o_53573, NM(503), SITE(77230)))) {
{
if (((({ Value t114124 = get(o_53573, NM(519), SITE(77231)); less(t114124, get(o_53573, NM(1269), SITE(77232)), 1); }) && ({ Value t114130 = get(({ const Value t114125 = self; ({ const Value t114126[] = {o_53573, ({ const Value t114127 = self; ({ const Value t114128[] = {o_53573, Value((num(get(o_53573, NM(519), SITE(77233))) - 1.0)), q2_53587}; invoke(t114127, NM(447), SITE(77234), t114128, uint32_t(3)); }); }), G.F2_827}; invoke(t114125, NM(91), SITE(77235), t114126, uint32_t(3)); }); }), NM(359), SITE(77236)); less(t114130, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t114129 = get(o_53573, NM(167), SITE(77237)); (num(t114129) - num(get(G.F2_827, NM(2791), SITE(77238)))); })), 2.0) / 5.0))), 1); })) && ({ Value t114132 = get(G.F2_827, NM(533), SITE(77239)); less(t114132, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t114131 = get(G.F2_827, NM(2790), SITE(77240)); (num(t114131) - num(get(o_53573, NM(167), SITE(77241)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t114133 = o_53573; const Value t114135 = get(t114133, NM(519), SITE(77242)); const double t114136 = (num(t114135) - 1.0); set(t114133, NM(519), Value(t114136), SITE(77243)); t114136; });
(void)({ const double t114137 = 0.0; set(o_53573, NM(2298), Value(t114137), SITE(77244)); t114137; });
}
}
if (({ Value t114138 = get(o_53573, NM(519), SITE(77245)); less(t114138, get(o_53573, NM(1269), SITE(77246)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t114140 = ({ Value t114139 = get(o_53573, NM(2726), SITE(77247)); !equal(t114139, ({ 0.0; undefined; })); }); t114140 ? Value(t114140) : get(o_53573, NM(15), SITE(77248)); }))) {
return undefined;
}
double dv2_53589 = (num(get(o_53573, NM(167), SITE(77249))) - num(lv_53579)); bool ours3_53590 = less(get(o_53573, NM(114), SITE(77250)), Value(0.0), 1);
if (truthy(({ const Value t114148 = ({ const Value t114146 = ({ const Value t114145 = ({ const bool t114141 = !ours3_53590; !t114141 ? Value(t114141) : m3_53585; }); !truthy(t114145) ? t114145 : Value(({ Value t114144 = ({ const Value t114142 = self; ({ const Value t114143[] = {get(self, NM(922), SITE(77251))}; invoke(t114142, NM(479), SITE(77252), t114143, uint32_t(1)); }); }); less(t114144, Value((num(get(q2_53587, NM(115), SITE(77253))) - 0.6)), 1); })); }); !truthy(t114146) ? t114146 : Value(less(get(o_53573, NM(77), SITE(77254)), s2_53575, 1)); }); !truthy(t114148) ? t114148 : Value(({ double t114147 = (num(get(o_53573, NM(77), SITE(77255))) - num(s2_53575)); (t114147 < (60.0 + (num(add(get(o_53573, NM(167), SITE(77256)), Value(Jmax(0.0, num(v_53576))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t114159 = ({ const Value t114158 = ({ const Value t114157 = ({ const Value t114156 = ({ const Value t114155 = ({ const Value t114153 = ({ const Value t114152 = ({ const Value t114151 = ({ const Value t114150 = ({ const bool t114149 = ((ours3_53590 && !truthy(m3_53585)) && equal(get(o_53573, NM(519), SITE(77257)), Value(0.0))); !t114149 ? Value(t114149) : inLane2_53583; }); !truthy(t114150) ? t114150 : Value(!truthy(odd3_53580)); }); !truthy(t114151) ? t114151 : Value(less(v_53576, Value(2.0), 1)); }); !truthy(t114152) ? t114152 : Value(less(v_53576, Value(23.0), 0)); }); !truthy(t114153) ? t114153 : Value(less(gap3_53581, Value(0.0), 1)); }); !truthy(t114155) ? t114155 : Value((less(({ const Value t114154[] = {o_53573}; call(G.halfOf_798, undefined, t114154, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_53581, Value((14.0 + (num(get(o_53573, NM(167), SITE(77258))) * 3.5))), 0) : (less(gap3_53581, Value((9.0 + (num(get(o_53573, NM(167), SITE(77259))) * 1.8))), 0) && less(lead_53578, Value((num(gap3_53581) - 1.0)), 1)))); }); !truthy(t114156) ? t114156 : Value((std::fabs(num(get(self, NM(922), SITE(77260)))) < 0.3)); }); !truthy(t114157) ? t114157 : Value(less(get(self, NM(1460), SITE(77261)), Value(0.3), 0)); }); !truthy(t114158) ? t114158 : Value(less(want_53577, add(v_53576, Value(1.6)), 1)); }); !truthy(t114159) ? t114159 : Value(!equal(get(o_53573, NM(135), SITE(77262)), TX(1969))); }))) {
{
(void)({ const Value t114161 = add(({ const Value t114160 = get(o_53573, NM(542), SITE(77263)); truthy(t114160) ? t114160 : Value(0.0); }), dt_53574); set(o_53573, NM(542), t114161, SITE(77264)); t114161; });
if (((({ Value t114165 = get(o_53573, NM(542), SITE(77265)); less(t114165, ({ const Value t114163 = o_53573; Value t114162 = get(t114163, NM(2803), SITE(77266)); if (t114162.none()) { t114162 = Value((1.6 + (3.5 * num(({ const Value t114164 = self; invoke(t114164, NM(1267), SITE(77268), nullptr, uint32_t(0)); }))))); set(t114163, NM(2803), t114162, SITE(77267)); } t114162; }), 1); }) && !truthy(get(get(self, NM(549), SITE(77269)), NM(2756), SITE(77270)))) && !truthy(({ const Value t114166 = get(self, NM(183), SITE(77271)); ({ const Value t114167[] = {Value(function(w8019, "", 1, {o_53573, s2_53575}, 2))}; invoke(t114166, NM(55), SITE(77272), t114167, uint32_t(1)); }); })))) {
{
double up6_53593 = Jmax(3.4, (({ Value t114168 = get(o_53573, NM(593), SITE(77273)); Jmin(num(t114168), Jmax(num(want_53577), num(add(v_53576, Value(4.5))))); }) - num(v_53576))); Value D9_53594 = add(({ Value t114169 = add(gap3_53581, get(o_53573, NM(58), SITE(77274))); add(t114169, get(self, NM(58), SITE(77275))); }), Value(7.0)); const Value t114172 = listOf(({ const Value t114170 = self; ({ const Value t114171[] = {o_53573, D9_53594, Value(up6_53593), Value((num(get(o_53573, NM(167), SITE(77276))) - num(v_53576)))}; invoke(t114170, NM(2804), SITE(77277), t114171, uint32_t(4)); }); })); Value T4_53595 = element(t114172, 0.0); Value side7_53596 = element(t114172, 1.0); double lim9_53597 = ((num(({ const Value t114175 = get(({ const Value t114173 = get(self, NM(80), SITE(77278)); ({ const Value t114174[] = {add(s2_53575, Value(150.0))}; invoke(t114173, NM(53), SITE(77279), t114174, uint32_t(1)); }); }), NM(468), SITE(77280)); truthy(t114175) ? t114175 : Value(90.0); })) / 3.6) * 1.05); Value end_53598 = add(add(s2_53575, Value((num(v_53576) * num(add(T4_53595, Value((num(side7_53596) * 0.5))))))), Value(8.0)); Value c2_53599 = ({ const Value t114176 = get(self, NM(80), SITE(77281)); ({ const Value t114177[] = {add(s2_53575, Value(40.0))}; invoke(t114176, NM(53), SITE(77282), t114177, uint32_t(1)); }); }); Value e_53600 = ({ const Value t114178 = get(self, NM(80), SITE(77283)); ({ const Value t114179[] = {add(end_53598, Value(30.0))}; invoke(t114178, NM(53), SITE(77284), t114179, uint32_t(1)); }); });
bool ok2_53601 = ((({ double t114180 = (num(add(Value((num(add(T4_53595, side7_53596)) * lim9_53597)), end_53598)) - num(s2_53575)); (t114180 < (num(get(self, NM(337), SITE(77285))) - 10.0)); }) && !truthy(({ const Value t114185 = ({ const Value t114184 = ({ const Value t114183 = ({ const Value t114182 = ({ const bool t114181 = less(get(c2_53599, NM(481), SITE(77286)), Value((1.0 / 170.0)), 1); t114181 ? Value(t114181) : get(c2_53599, NM(403), SITE(77287)); }); truthy(t114182) ? t114182 : get(c2_53599, NM(453), SITE(77288)); }); truthy(t114183) ? t114183 : Value(less(get(c2_53599, NM(1851), SITE(77289)), Value(1.0), 1)); }); truthy(t114184) ? t114184 : get(e_53600, NM(453), SITE(77290)); }); truthy(t114185) ? t114185 : Value(less(get(e_53600, NM(481), SITE(77291)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_53584));
Value S_2_53602 = ({ const bool t114188 = ok2_53601; !t114188 ? Value(t114188) : ({ const Value t114186 = self; ({ const Value t114187[] = {o_53573, Value(1.0), G.F2_827}; invoke(t114186, NM(91), SITE(77292), t114187, uint32_t(3)); }); }); });
if ((ok2_53601 && (less(get(S_2_53602, NM(533), SITE(77293)), Value(12.0), 0) || less(get(S_2_53602, NM(359), SITE(77294)), Value(60.0), 0)))) {
(void)(ok2_53601 = false);
}
Value slim4_53603 = ({ const Value t114189[] = {o_53573}; call(G.slimmer_823, undefined, t114189, uint32_t(1)); });
if (ok2_53601) {
{
for (Walk t114190(get(self, NM(183), SITE(77295))); t114190.next();) { Value q3_53604 = t114190.now();
if (truthy(({ const bool t114208 = !truthy(get(q3_53604, NM(523), SITE(77296))); !t114208 ? Value(t114208) : ({ const Value t114207 = ({ const Value t114204 = ({ const Value t114198 = ({ const bool t114196 = less(get(q3_53604, NM(114), SITE(77297)), Value(0.0), 0); !t114196 ? Value(t114196) : ({ const Value t114195 = ({ const Value t114193 = ({ const bool t114191 = !truthy(slim4_53603); t114191 ? Value(t114191) : get(q3_53604, NM(590), SITE(77298)); }); truthy(t114193) ? t114193 : Value(({ Value t114192 = get(q3_53604, NM(2726), SITE(77299)); !equal(t114192, ({ 0.0; undefined; })); })); }); truthy(t114195) ? t114195 : Value(less(({ Value t114194 = get(q3_53604, NM(53), SITE(77300)); add(t114194, get(get(q3_53604, NM(551), SITE(77301)), NM(235), SITE(77302))); }), Value(0.15), 1)); }); }); !truthy(t114198) ? t114198 : Value(({ Value t114197 = get(q3_53604, NM(77), SITE(77303)); less(t114197, Value((num(get(o_53573, NM(77), SITE(77304))) - 8.0)), 1); })); }); !truthy(t114204) ? t114204 : Value(({ double t114203 = ({ Value t114202 = get(q3_53604, NM(77), SITE(77305)); (num(t114202) - ({ double t114201 = ({ Value t114200 = get(q3_53604, NM(167), SITE(77306)); Jmax(num(t114200), Jmin(num(({ const Value t114199 = get(q3_53604, NM(2309), SITE(77307)); truthy(t114199) ? t114199 : Value(0.0); })), lim9_53597)); }); (t114201 * num(add(T4_53595, side7_53596))); })); }); less(Value(t114203), add(end_53598, Value(12.0)), 0); })); }); truthy(t114207) ? t114207 : Value((((((less(get(q3_53604, NM(114), SITE(77308)), Value(0.0), 1) && !equal(q3_53604, o_53573)) && less(get(q3_53604, NM(53), SITE(77309)), Value(0.6), 0)) && less(get(q3_53604, NM(77), SITE(77310)), s2_53575, 1)) && ({ double t114205 = (num(get(q3_53604, NM(77), SITE(77311))) - num(s2_53575)); (t114205 < (((num(v_53576) * num(T4_53595)) * 0.4) + 24.0)); })) && ({ Value t114206 = get(q3_53604, NM(167), SITE(77312)); less(t114206, add(v_53576, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_53601 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t114211 = ok2_53601; !t114211 ? Value(t114211) : ({ const Value t114209 = get(self, NM(2725), SITE(77313)); ({ const Value t114210[] = {Value(function(w8020, "", 1, {o_53573, end_53598}, 2))}; invoke(t114209, NM(55), SITE(77314), t114210, uint32_t(1)); }); }); }))) {
(void)(ok2_53601 = false);
}
if (ok2_53601) {
{
if (truthy(slim4_53603)) {
(void)({ const bool t114212 = true; set(o_53573, NM(770), Value(t114212), SITE(77315)); t114212; });
} else {
(void)({ const double t114213 = 1.0; set(o_53573, NM(519), Value(t114213), SITE(77316)); t114213; });
}
(void)({ const double t114214 = 0.0; set(o_53573, NM(2298), Value(t114214), SITE(77317)); t114214; });
(void)({ const double t114215 = 0.0; set(o_53573, NM(542), Value(t114215), SITE(77318)); t114215; });
(void)({ const Value t114216 = add(T4_53595, Value(3.0)); set(o_53573, NM(2799), t114216, SITE(77319)); t114216; });
(void)({ const double t114217 = 0.0; set(o_53573, NM(2697), Value(t114217), SITE(77320)); t114217; });
(void)({ const Value t114219 = add(({ const Value t114218 = get(self, NM(2805), SITE(77321)); truthy(t114218) ? t114218 : Value(0.0); }), Value(1.0)); set(self, NM(2805), t114219, SITE(77322)); t114219; });
return undefined;
}
}
(void)({ const Value t114220 = add(get(o_53573, NM(542), SITE(77323)), Value(0.4)); set(o_53573, NM(2803), t114220, SITE(77324)); t114220; });
}
}
return undefined;
}
} else {
if (less(get(o_53573, NM(542), SITE(77325)), Value(0.0), 1)) {
(void)({ const double t114221 = Jmax(0.0, (num(get(o_53573, NM(542), SITE(77326))) - num(dt_53574))); set(o_53573, NM(542), Value(t114221), SITE(77327)); t114221; });
}
}
if (((({ Value t114222 = get(o_53573, NM(519), SITE(77328)); less(t114222, Value((num(N8_53588) - 1.0)), 0); }) && (equal(get(o_53573, NM(519), SITE(77329)), Value(0.0)) || (((equal(get(o_53573, NM(519), SITE(77330)), Value(1.0)) && !truthy(get(o_53573, NM(590), SITE(77331)))) && less(get(o_53573, NM(2298), SITE(77332)), Value(2.0), 1)) && (std::fabs(({ Value t114225 = get(o_53573, NM(53), SITE(77333)); (num(t114225) - num(({ const Value t114223 = self; ({ const Value t114224[] = {o_53573, Value(1.0), q2_53587}; invoke(t114223, NM(447), SITE(77334), t114224, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_53585) && equal(get(o_53573, NM(519), SITE(77335)), Value(0.0))))) {
{
Value L3_53606 = add(get(o_53573, NM(519), SITE(77336)), Value(1.0));
if (truthy(({ const Value t114228 = lengthOf(get(self, NM(2725), SITE(77337)), SITE(77338)); !truthy(t114228) ? t114228 : ({ const Value t114226 = get(self, NM(2725), SITE(77339)); ({ const Value t114227[] = {Value(function(w8021, "", 1, {m3_53585, o_53573}, 2))}; invoke(t114226, NM(55), SITE(77340), t114227, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t114235 = ({ const Value t114234 = ({ const bool t114233 = (!truthy(({ const bool t114229 = less(want_53577, add(lv_53579, Value(1.5)), 1); t114229 ? Value(t114229) : odd3_53580; })) || less(lead_53578, Value(((24.0 + (({ Value t114230 = get(o_53573, NM(167), SITE(77341)); (num(t114230) * num(get(o_53573, NM(303), SITE(77342)))); }) * 1.35)) + (Jmax(0.0, dv2_53589) * 7.0))), 1)); t114233 ? Value(t114233) : ({ const Value t114232 = ({ const Value t114231 = hold4_53584; !truthy(t114231) ? t114231 : Value(!truthy(odd3_53580)); }); !truthy(t114232) ? t114232 : Value(!truthy(get(o_53573, NM(2716), SITE(77343)))); }); }); truthy(t114234) ? t114234 : Value(less(get(o_53573, NM(2298), SITE(77344)), Value(1.5), 0)); }); truthy(t114235) ? t114235 : Value((less(get(o_53573, NM(2696), SITE(77345)), Value(0.0), 1) && !truthy(odd3_53580))); }))) {
{
if (less(L3_53606, Value(1.0), 1)) {
(void)({ const Value t114236 = self; ({ const Value t114237[] = {o_53573, dt_53574, s2_53575, v_53576, made(SHAPE(1356), {want_53577, odd3_53580, idler_53582, inLane2_53583, m3_53585, me_53586, q2_53587})}; invoke(t114236, NM(761), SITE(77346), t114237, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_53607 = ({ const Value t114238 = self; ({ const Value t114239[] = {o_53573, (truthy(m3_53585) ? ({ const Value t114240 = self; ({ const Value t114241[] = {o_53573, L3_53606, q2_53587}; invoke(t114240, NM(447), SITE(77347), t114241, uint32_t(3)); }); }) : Value(1.0)), G.F2_827}; invoke(t114238, NM(91), SITE(77348), t114239, uint32_t(3)); }); }); double dl_53608 = Jmax(1.5, (num(want_53577) - num(lv_53579))); double td_53609 = ((num(add(add(Value(Jmin(num(lead_53578), 60.0)), get(o_53573, NM(58), SITE(77349))), Value(25.0))) / dl_53608) + 3.0);
if (truthy(({ const Value t114243 = ({ const bool t114242 = ours3_53590; !t114242 ? Value(t114242) : inLane2_53583; }); !truthy(t114243) ? t114243 : Value(!truthy(odd3_53580)); }))) {
{
double ds_53611 = ({ double t114244 = ((num(get(o_53573, NM(77), SITE(77350))) - num(s2_53575)) - num(me_53586)); (t114244 - (num(get(o_53573, NM(58), SITE(77351))) / 2.0)); });
if ((((ds_53611 > (-2.0)) && less(v_53576, add(get(o_53573, NM(167), SITE(77352)), Value(0.5)), 1)) && ((ds_53611 / (num(v_53576) - num(get(o_53573, NM(167), SITE(77353))))) < (td_53609 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_53585)) {
{
if (truthy(({ const bool t114249 = ((!ours3_53590 && less(get(q2_53587, NM(115), SITE(77354)), Value(2.0), 0)) && less(({ const Value t114245 = self; ({ const Value t114246[] = {o_53573, L3_53606, q2_53587}; invoke(t114245, NM(447), SITE(77355), t114246, uint32_t(3)); }); }), Value((-1.5)), 1)); !t114249 ? Value(t114249) : ({ const Value t114247 = get(self, NM(183), SITE(77356)); ({ const Value t114248[] = {Value(function(w8022, "", 1, {o_53573}, 2))}; invoke(t114247, NM(55), SITE(77357), t114248, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t114252 = get(B12_53607, NM(359), SITE(77358)); less(t114252, Value(({ double t114251 = (6.0 + (0.3 * num(get(o_53573, NM(167), SITE(77359))))); (t114251 + (Jmax(0.0, ({ Value t114250 = get(o_53573, NM(167), SITE(77360)); (num(t114250) - num(get(B12_53607, NM(2791), SITE(77361)))); })) * 5.0)); })), 0); }) || (({ Value t114253 = get(B12_53607, NM(2791), SITE(77362)); less(t114253, add(lv_53579, Value(0.8)), 0); }) && ({ Value t114254 = get(B12_53607, NM(359), SITE(77363)); less(t114254, add(lead_53578, Value(60.0)), 0); }))) || ({ Value t114260 = get(B12_53607, NM(533), SITE(77364)); less(t114260, Value(({ double t114259 = (5.0 + (0.25 * num(get(o_53573, NM(167), SITE(77365))))); (t114259 + (({ Value t114258 = get(B12_53607, NM(2790), SITE(77370)); less(t114258, get(o_53573, NM(167), SITE(77371)), 1); }) ? ({ double t114257 = (({ Value t114255 = get(B12_53607, NM(2790), SITE(77366)); (num(t114255) - num(get(o_53573, NM(167), SITE(77367)))); }) * 1.4); (t114257 + (Jpow(({ Value t114256 = get(B12_53607, NM(2790), SITE(77368)); (num(t114256) - num(get(o_53573, NM(167), SITE(77369)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_53606, Value(1.0), 1)) {
(void)({ const Value t114261 = self; ({ const Value t114262[] = {o_53573, dt_53574, s2_53575, v_53576, made(SHAPE(1356), {want_53577, odd3_53580, idler_53582, inLane2_53583, m3_53585, me_53586, q2_53587})}; invoke(t114261, NM(761), SITE(77372), t114262, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t114264 = (!ours3_53590 || less(get(self, NM(922), SITE(77373)), Value(0.3), 1)); t114264 ? Value(t114264) : ({ const Value t114263 = get(get(self, NM(1192), SITE(77374)), NM(2712), SITE(77375)); !truthy(t114263) ? t114263 : Value(!truthy(get(o_53573, NM(2716), SITE(77376)))); }); }))) {
return undefined;
}
double past_53613 = (truthy(odd3_53580) ? (({ double t114267 = ({ double t114265 = Jmax(0.0, (num(gap3_53581) - 40.0)); (t114265 / Jmax(3.0, (num(get(o_53573, NM(167), SITE(77377))) - num(v_53576)))); }); (t114267 + (num(add(({ Value t114266 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_53581)))), get(self, NM(58), SITE(77378))); add(t114266, get(o_53573, NM(58), SITE(77379))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_53576))))); }) + 1.0) : 0.0); Value need3_53614 = (truthy(odd3_53580) ? ({ Value t114268 = add(Value((30.0 + Jmax(0.0, num(gap3_53581)))), get(self, NM(58), SITE(77380))); add(t114268, get(o_53573, NM(58), SITE(77381))); }) : Value(({ double t114269 = (num(add(add(get(o_53573, NM(167), SITE(77382)), Value(dl_53608)), Value(25.0))) * Jmin(12.0, td_53609)); (t114269 + (truthy(get(o_53573, NM(2716), SITE(77383))) ? 0.0 : 40.0)); })));
const Value t114273 = listOf(({ const Value t114270 = self; ({ const Value t114271[] = {o_53573, add(({ Value t114272 = add(Value(Jmin(num(lead_53578), 60.0)), get(o_53573, NM(58), SITE(77384))); add(t114272, get(self, NM(58), SITE(77385))); }), Value(12.0)), Value(dl_53608), Value(dv2_53589)}; invoke(t114270, NM(2804), SITE(77386), t114271, uint32_t(4)); }); })); Value T_2_53615 = element(t114273, 0.0); Value S_2_53616 = element(t114273, 1.0); double L__53617 = ((num(({ const Value t114276 = get(({ const Value t114274 = get(self, NM(80), SITE(77387)); ({ const Value t114275[] = {add(get(o_53573, NM(77), SITE(77388)), Value(150.0))}; invoke(t114274, NM(53), SITE(77389), t114275, uint32_t(1)); }); }), NM(468), SITE(77390)); truthy(t114276) ? t114276 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_53580) && !truthy(get(o_53573, NM(2716), SITE(77391)))) && ({ double t114279 = ({ Value t114277 = add(T_2_53615, S_2_53616); (num(t114277) * num(add(add(Value(L__53617), lv_53579), Value(dl_53608)))); }); (t114279 > (({ Value t114278 = get(self, NM(337), SITE(77392)); (num(t114278) - (num(get(o_53573, NM(77), SITE(77393))) - num(s2_53575))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t114283 = ({ const Value t114280 = odd3_53580; !truthy(t114280) ? t114280 : Value(less(v_53576, Value((-0.3)), 1)); }); !truthy(t114283) ? t114283 : Value(({ Value t114282 = add(Value((past_53613 * L__53617)), need3_53614); less(t114282, Value(({ Value t114281 = get(self, NM(337), SITE(77394)); (num(t114281) - (num(get(o_53573, NM(77), SITE(77395))) - num(s2_53575))); })), 1); })); }))) {
return undefined;
}
for (Walk t114284(get(self, NM(183), SITE(77396))); t114284.next();) { Value q3_53619 = t114284.now();
if (((!equal(q3_53619, o_53573) && !truthy(get(q3_53619, NM(523), SITE(77397)))) && (less(get(q3_53619, NM(114), SITE(77408)), Value(0.0), 0) ? (({ Value t114285 = get(q3_53619, NM(77), SITE(77398)); less(t114285, Value((num(get(o_53573, NM(77), SITE(77399))) - 8.0)), 1); }) && ({ double t114287 = ({ Value t114286 = get(q3_53619, NM(77), SITE(77400)); (num(t114286) - num(get(o_53573, NM(77), SITE(77401)))); }); less(Value(t114287), add(need3_53614, Value((past_53613 * Jmax(8.0, num(get(q3_53619, NM(167), SITE(77402))))))), 0); })) : ((less(get(q3_53619, NM(53), SITE(77403)), Value(0.3), 1) && (std::fabs(({ Value t114288 = get(q3_53619, NM(77), SITE(77404)); (num(t114288) - num(get(o_53573, NM(77), SITE(77405)))); })) < 40.0)) && !truthy(({ const Value t114289 = get(o_53573, NM(2716), SITE(77406)); !truthy(t114289) ? t114289 : get(q3_53619, NM(2716), SITE(77407)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_53580) && less(get(o_53573, NM(77), SITE(77409)), s2_53575, 0)) && ((num(s2_53575) - num(get(o_53573, NM(77), SITE(77410)))) > (60.0 + (dv2_53589 * 9.0))))) {
return undefined;
}
Value c2_53618 = ({ const Value t114290 = get(self, NM(80), SITE(77411)); ({ const Value t114291[] = {add(get(o_53573, NM(77), SITE(77412)), Value(120.0))}; invoke(t114290, NM(53), SITE(77413), t114291, uint32_t(1)); }); });
if (truthy(({ const bool t114296 = (!truthy(odd3_53580) && !truthy(get(o_53573, NM(2716), SITE(77414)))); !t114296 ? Value(t114296) : ({ const Value t114295 = ({ const Value t114294 = ({ const Value t114293 = ({ const bool t114292 = less(get(c2_53618, NM(481), SITE(77415)), Value((1.0 / 350.0)), 1); t114292 ? Value(t114292) : get(c2_53618, NM(403), SITE(77416)); }); truthy(t114293) ? t114293 : get(c2_53618, NM(453), SITE(77417)); }); truthy(t114294) ? t114294 : get(c2_53618, NM(99), SITE(77418)); }); truthy(t114295) ? t114295 : Value(less(get(c2_53618, NM(1851), SITE(77419)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t114297 = L3_53606; set(o_53573, NM(519), t114297, SITE(77420)); t114297; });
(void)({ const double t114298 = 0.0; set(o_53573, NM(2298), Value(t114298), SITE(77421)); t114298; });
(void)({ const double t114304 = (truthy(({ const Value t114303 = ({ const Value t114301 = ({ const Value t114300 = m3_53585; !truthy(t114300) ? t114300 : Value(!truthy(get(o_53573, NM(590), SITE(77423)))); }); !truthy(t114301) ? t114301 : Value(!truthy(get(o_53573, NM(1192), SITE(77424)))); }); !truthy(t114303) ? t114303 : Value(less(({ const Value t114302 = self; invoke(t114302, NM(1267), SITE(77425), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t114299 = self; invoke(t114299, NM(1267), SITE(77422), nullptr, uint32_t(0)); })))) : 0.0); set(o_53573, NM(2697), Value(t114304), SITE(77426)); t114304; });
}
} else {
if (truthy(get(o_53573, NM(519), SITE(77427)))) {
(void)({ const Value t114305 = self; ({ const Value t114306[] = {o_53573, dt_53574, s2_53575, v_53576, made(SHAPE(1356), {want_53577, odd3_53580, idler_53582, inLane2_53583, m3_53585, me_53586, q2_53587})}; invoke(t114305, NM(761), SITE(77428), t114306, uint32_t(5)); }); });
}
}
return undefined;
}
// bow 24979
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value t_53802 = c[0]; 
return made(SHAPE(1374), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t114665[] = {t_53802, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_855, undefined, t114665, uint32_t(4)); })))), Value((0.2 * num(({ const Value t114666[] = {t_53802, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_855, undefined, t114666, uint32_t(4)); }))))});
}
// trace 27856
Value w8190(const Call& c) { (void)c;     Value c2_53995 = c[0]; Value l_53996 = c[1]; Value t114972 = c[2]; if (t114972.undef()) t114972 = Value(0.55); Value k_53997 = t114972; 
Value n3_53998 = lengthOf(l_53996, SITE(77745)); double t_53999 = (num(k_53997) / 3.0);
(void)({ const Value t114973 = c2_53995; ({ const Value t114974[] = {element(element(l_53996, 0.0), 0.0), element(element(l_53996, 0.0), 1.0)}; invoke(t114973, NM(166), SITE(77746), t114974, uint32_t(2)); }); });
{ double i_54000 = 0.0;
for (; less(Value(i_54000), n3_53998, 0); (i_54000 = (i_54000 + 1.0))) {
{
Value p_54001 = element(l_53996, Jmod((num(add(Value(i_54000), n3_53998)) - 1.0), num(n3_53998))); Value a2_54002 = element(l_53996, i_54000); Value b_54003 = element(l_53996, Jmod((i_54000 + 1.0), num(n3_53998))); Value q2_54004 = element(l_53996, Jmod((i_54000 + 2.0), num(n3_53998)));
(void)({ const Value t114976 = c2_53995; ({ const Value t114977[] = {({ Value t114979 = element(a2_54002, 0.0); add(t114979, Value((({ Value t114978 = element(b_54003, 0.0); (num(t114978) - num(element(p_54001, 0.0))); }) * t_53999))); }), ({ Value t114981 = element(a2_54002, 1.0); add(t114981, Value((({ Value t114980 = element(b_54003, 1.0); (num(t114980) - num(element(p_54001, 1.0))); }) * t_53999))); }), Value(({ Value t114983 = element(b_54003, 0.0); (num(t114983) - (({ Value t114982 = element(q2_54004, 0.0); (num(t114982) - num(element(a2_54002, 0.0))); }) * t_53999)); })), Value(({ Value t114985 = element(b_54003, 1.0); (num(t114985) - (({ Value t114984 = element(q2_54004, 1.0); (num(t114984) - num(element(a2_54002, 1.0))); }) * t_53999)); })), element(b_54003, 0.0), element(b_54003, 1.0)}; invoke(t114976, NM(213), SITE(77747), t114977, uint32_t(6)); }); });
}
} }
(void)({ const Value t114986 = c2_53995; invoke(t114986, NM(164), SITE(77748), nullptr, uint32_t(0)); });
return undefined;
}
// function 29258
Value w8263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54312 = c[0]; 
return ({ const Value t115585 = ({ const Value t115583 = get(self, NM(1429), SITE(78145)); ({ const Value t115584[] = {element(q2_54312, 0.0)}; invoke(t115583, NM(57), SITE(78146), t115584, uint32_t(1)); }); }); !truthy(t115585) ? t115585 : Value(!truthy(element(q2_54312, 2.0))); });
}
// function 29612
Value w8316(const Call& c) { (void)c;     Value a2_54462 = c[0]; 
return ({ const bool t115883 = !truthy(get(a2_54462, NM(926), SITE(78389))); !t115883 ? Value(t115883) : lengthOf(get(get(a2_54462, NM(598), SITE(78390)), NM(1492), SITE(78391)), SITE(78392)); });
}
// function 36258
static Sleeper g8566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55267 = c[0]; 
Value a2_55268 = ({ const Value t119996 = S37_55267; ({ const Value t119997[] = {({ const Value t119998 = S37_55267; ({ const Value t119999[] = {TX(672), TX(886), TX(907)}; invoke(t119998, NM(917), SITE(81610), t119999, uint32_t(3)); }); })}; invoke(t119996, NM(918), SITE(81611), t119997, uint32_t(1)); }); });
(void)({ const Value t120000 = TX(982); set(a2_55268, NM(57), t120000, SITE(81612)); t120000; });
(void)(co_await Each{({ const Value t120001 = a2_55268; ({ const Value t120002[] = {get(S37_55267, NM(7), SITE(81613)), get(S37_55267, NM(108), SITE(81614)), made(SHAPE(181), {Value(1.0)})}; invoke(t120001, NM(916), SITE(81615), t120002, uint32_t(3)); }); })});
Value f3_55269 = ({ const Value t120003 = S37_55267; ({ const Value t120004[] = {TX(1113), add(get(S37_55267, NM(7), SITE(81616)), Value(1.0)), get(S37_55267, NM(108), SITE(81617))}; invoke(t120003, NM(925), SITE(81618), t120004, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120005 = a2_55268; ({ const Value t120006[] = {TX(180), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120005, NM(920), SITE(81619), t120006, uint32_t(3)); }); })});
(void)({ const Value t120007 = S37_55267; ({ const Value t120008[] = {TX(983), Value((-24.0)), a2_55268}; invoke(t120007, NM(900), SITE(81620), t120008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120009 = a2_55268; ({ const Value t120010[] = {TX(762), Value(3.0)}; invoke(t120009, NM(920), SITE(81621), t120010, uint32_t(2)); }); })});
if (truthy(({ const Value t120011 = S37_55267; ({ const Value t120012[] = {Value(0.4)}; invoke(t120011, NM(221), SITE(81622), t120012, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t120013 = a2_55268; ({ const Value t120014[] = {TX(789), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120013, NM(920), SITE(81623), t120014, uint32_t(3)); }); })});
}
(void)({ const Value t120015 = TX(982); set(a2_55268, NM(57), t120015, SITE(81624)); t120015; });
(void)(co_await Each{({ const Value t120016 = a2_55268; invoke(t120016, NM(922), SITE(81625), nullptr, uint32_t(0)); })});
(void)({ const bool t120017 = true; set(f3_55269, NM(926), Value(t120017), SITE(81626)); t120017; });
co_return undefined;
}
Value w8566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 36899
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55314 = c[0]; Value x_55315 = c[1]; Value z_55316 = c[2]; 
return ({ const Value t120159 = ({ const Value t120157 = get(L3_55314, NM(844), SITE(81731)); !truthy(t120157) ? t120157 : Value(({ Value t120156 = ({ const Value t120155[] = {Value((num(x_55315) - num(get(get(L3_55314, NM(844), SITE(81732)), NM(7), SITE(81733)))))}; call(G.abs6_1142, undefined, t120155, uint32_t(1)); }); less(t120156, Value(((num(get(get(L3_55314, NM(844), SITE(81734)), NM(58), SITE(81735))) / 2.0) + 0.22)), 0); })); }); !truthy(t120159) ? t120159 : Value(less(({ const Value t120158[] = {Value((num(z_55316) - num(get(get(L3_55314, NM(844), SITE(81736)), NM(108), SITE(81737)))))}; call(G.abs6_1142, undefined, t120158, uint32_t(1)); }), Value(1.08), 0)); });
}
// still 37131
Value w8591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120333 = ({ 0.0; undefined; }); set(self, NM(111), t120333, SITE(81894)); t120333; });
(void)({ const bool t120334 = false; set(self, NM(336), Value(t120334), SITE(81895)); t120334; });
(void)({ const Value t120335 = null; set(self, NM(981), t120335, SITE(81896)); t120335; });
return undefined;
}
// function 38040
Value w8739(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55847 = c.fn->held_()[0];  Value q2_55849 = c[0]; 
return ({ const Value t121820 = K_55847; ({ const Value t121821[] = {({ const Value t121822 = K_55847; ({ const Value t121823[] = {({ const Value t121824[] = {q2_55849}; call(G.hx4_1167, undefined, t121824, uint32_t(1)); })}; invoke(t121822, NM(870), SITE(83250), t121823, uint32_t(1)); }); })}; invoke(t121820, NM(233), SITE(83251), t121821, uint32_t(1)); }); });
}
// function 39322
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     const Value t123271 = listOf(c[0]); Value w_56555 = element(t123271, 0.0); Value h4_56556 = element(t123271, 1.0); Value p_56557 = element(t123271, 2.0); Value col_56558 = element(t123271, 3.0); Value T4_56559 = element(t123271, 4.0); 
return listed({w_56555, h4_56556, ({ const Value t123272[] = {p_56557}; call(G.P9_1196, undefined, t123272, uint32_t(1)); }), col_56558, T4_56559});
}
// near13 39867
bool f8865(double c2_56687, Value q2_56667) { Globals& G = *now_; 
return (({ double t123541 = std::fabs((num(get(q2_56667, NM(108), SITE(84438))) - c2_56687)); (t123541 < G.CLEAR_1213); }) || (equal(get(q2_56667, NM(1017), SITE(84439)), TX(1348)) && ({ double t123544 = ({ double t123542 = (num(get(q2_56667, NM(880), SITE(84440))) - c2_56687); (t123542 * (num(get(q2_56667, NM(108), SITE(84441))) - c2_56687)); }); (t123544 <= ({ double t123543 = G.CLEAR_1213; (t123543 * std::fabs((num(get(q2_56667, NM(108), SITE(84442))) - c2_56687))); })); })));
}
// function 41404
Value w8912(const Call& c) { (void)c;   const Value g_56905 = c.fn->held_()[0];  const Value t123891 = listOf(c[0]); Value c2_56906 = element(t123891, 0.0); Value p_56907 = element(t123891, 1.0); 
return ({ const Value t123892 = g_56905; ({ const Value t123893[] = {p_56907, c2_56906}; invoke(t123892, NM(43), SITE(84662), t123893, uint32_t(2)); }); });
}
// split2 41684
Value w8933(const Call& c) { (void)c;     Value t_56992 = c[0]; 
return ({ const Value t124093 = ({ const Value t124091 = ({ const Value t124089 = ({ const Value t124086 = Value(array()); ({ const Value t124087[] = {({ const Value t124088 = t_56992; truthy(t124088) ? t124088 : Value(array()); })}; invoke(t124086, NM(386), SITE(84746), t124087, uint32_t(1)); }); }); ({ const Value t124090[] = {Value(function(w8934, "", 1, {}, 2))}; invoke(t124089, NM(472), SITE(84747), t124090, uint32_t(1)); }); }); ({ const Value t124092[] = {Value(function(w8935, "", 1, {}, 2))}; invoke(t124091, NM(16), SITE(84748), t124092, uint32_t(1)); }); }); ({ const Value t124094[] = {global(NM(501), SITE(84749))}; invoke(t124093, NM(52), SITE(84750), t124094, uint32_t(1)); }); });
}
// lineTo 44514
Value w8948(const Call& c) { (void)c;   Box* ox_57043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57039 = c.fn->held_()[2]; const Value B12_57041 = c.fn->held_()[3]; const Value P14_57042 = c.fn->held_()[4];  Value x_57062 = c[0]; Value y_57063 = c[1]; 
(void)({ Value t124225 = add(x_57062, ox_57043->v); f8946(t124225, add(y_57063, oy_57044->v), B12_57041, P14_57042); });
(void)({ const Value t124226 = p_57039; ({ const Value t124227[] = {add(x_57062, ox_57043->v), add(y_57063, oy_57044->v)}; invoke(t124226, NM(165), SITE(84808), t124227, uint32_t(2)); }); });
return undefined;
}
// tinted 44567
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_57080 = c[0]; Value c2_57081 = c[1]; 
(void)({ Value t124246 = G.dye_1300; if (t124246.none()) { t124246 = ({ const Value t124247 = global(NM(5), SITE(84812)); ({ const Value t124248[] = {TX(18)}; invoke(t124247, NM(39), SITE(84813), t124248, uint32_t(1)); }); }); G.dye_1300 = t124246; } t124246; });
(void)({ Value t124250 = G.dye_1300; ({ const Value t124249 = get(pic2_57080, NM(27), SITE(84814)); set(t124250, NM(27), t124249, SITE(84815)); t124249; }); });
(void)({ Value t124252 = G.dye_1300; ({ const Value t124251 = get(pic2_57080, NM(40), SITE(84816)); set(t124252, NM(40), t124251, SITE(84817)); t124251; }); });
Value x_57082 = ({ const Value t124253 = G.dye_1300; ({ const Value t124254[] = {TX(19)}; invoke(t124253, NM(41), SITE(84818), t124254, uint32_t(1)); }); });
(void)({ const Value t124255 = x_57082; ({ const Value t124256[] = {pic2_57080, Value(0.0), Value(0.0)}; invoke(t124255, NM(46), SITE(84819), t124256, uint32_t(3)); }); });
(void)({ const Value t124257 = TX(6909); set(x_57082, NM(220), t124257, SITE(84820)); t124257; });
(void)({ const Value t124258 = c2_57081; set(x_57082, NM(25), t124258, SITE(84821)); t124258; });
(void)({ const Value t124259 = x_57082; ({ const Value t124260[] = {Value(0.0), Value(0.0), get(G.dye_1300, NM(27), SITE(84822)), get(G.dye_1300, NM(40), SITE(84823))}; invoke(t124259, NM(44), SITE(84824), t124260, uint32_t(4)); }); });
return G.dye_1300;
}
// function 44751
Value w8991(const Call& c) { (void)c;   const double x_57150 = num(c.fn->held_()[0]);  Value q2_57155 = c[0]; 
return Value((std::fabs((num(element(q2_57155, 0.0)) - x_57150)) < 32.0));
}
// function 44752
Value w8992(const Call& c) { (void)c;     Value q2_57156 = c[0]; 
return element(q2_57156, 1.0);
}
// brick 46134
Value w9039(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1554;
}
// television 46174
Value w9079(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1533;
}
// function 46644
Value w9185(const Call& c) { (void)c;     Value m3_57673 = c[0]; 
return get(m3_57673, NM(1967), SITE(85394));
}
// pour 47029
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57853 = c[0]; Value seed2_57854 = c[1]; Value ph_57855 = c[2]; 
Value r_57856 = ({ const Value t125688[] = {seed2_57854, Value(18.0)}; call(G.dice3_1382, undefined, t125688, uint32_t(2)); }); Value s2_57857 = ({ const Value t125689[] = {seed2_57854, Value(5.0)}; call(G.hash_224, undefined, t125689, uint32_t(2)); }); Value lean5_57858 = ({ const Value t125690[] = {Value(0.1), Value(0.42)}; call(r_57856, undefined, t125690, uint32_t(2)); }); double n3_57859 = (less(call(r_57856, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C5_57860 = Value(array());
{ double i_57862 = 0.0;
for (; (i_57862 < n3_57859); (i_57862 = (i_57862 + 1.0))) {
(void)({ const Value t125692 = C5_57860; ({ const Value t125693[] = {listed({Value(({ double t125695 = (num(W8_57853) * ((n3_57859 > 1.0) ? (0.33 + (0.34 * i_57862)) : 0.48)); (t125695 + (num(({ const Value t125694[] = {Value((-0.05)), Value(0.05)}; call(r_57856, undefined, t125694, uint32_t(2)); })) * num(W8_57853))); })), Value((num(W8_57853) * num(({ const Value t125696[] = {Value(0.09), Value(0.15)}; call(r_57856, undefined, t125696, uint32_t(2)); })))), ({ const Value t125697[] = {Value(0.7), Value(1.0)}; call(r_57856, undefined, t125697, uint32_t(2)); })})}; invoke(t125692, NM(2), SITE(85416), t125693, uint32_t(1)); }); });
} }
double reach7_57861 = ({ Value t125699 = ({ const Value t125698[] = {Value(0.0), Value(0.35)}; call(r_57856, undefined, t125698, uint32_t(2)); }); (num(t125699) * (less(call(r_57856, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9213, "", 2, {lean5_57858, s2_57857, ph_57855, C5_57860, Value(reach7_57861)}, 2));
}
// frac 47181
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58082 = c[0]; Value seed2_58083 = c[1]; Value ph_58084 = c[2]; 
Value r_58085 = ({ const Value t125991[] = {seed2_58083, Value(25.0)}; call(G.dice3_1382, undefined, t125991, uint32_t(2)); }); Value s2_58086 = ({ const Value t125992[] = {Value(0.0), Value(9.0)}; call(r_58085, undefined, t125992, uint32_t(2)); }); Value s22_58087 = ({ const Value t125993[] = {Value(0.0), Value(9.0)}; call(r_58085, undefined, t125993, uint32_t(2)); }); Value lean5_58088 = ({ const Value t125994[] = {Value(0.25), Value(0.6)}; call(r_58085, undefined, t125994, uint32_t(2)); });
return Value(function(w9230, "", 2, {lean5_58088, s2_58086, ph_58084, s22_58087, W8_58082}, 2));
}
// when 49148
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58682 = c[0]; 
return Value(({ Value t127634 = ({ const Value t127633[] = {get(q2_58682, NM(121), SITE(86837)), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t127633, uint32_t(3)); }); (num(t127634) * (1.0 - (0.7 * num(get(q2_58682, NM(103), SITE(86838)))))); }));
}
// put6 49553
Value f9373(Value X_58887, Value f3_58888, Value a2_58889, Value c2_58865, Value x_58863, Value m3_58864, Value at14_58871) { if (missing(a2_58889)) a2_58889 = Value(1.0); 
if (less(a2_58889, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t128278 = c2_58865; invoke(t128278, NM(31), SITE(87351), nullptr, uint32_t(0)); });
(void)({ const Value t128279 = a2_58889; set(c2_58865, NM(45), t128279, SITE(87352)); t128279; });
(void)({ const Value t128280 = c2_58865; ({ const Value t128281[] = {add(x_58863, Value((num(X_58887) * num(m3_58864)))), ({ const Value t128282[] = {X_58887}; call(at14_58871, undefined, t128282, uint32_t(1)); })}; invoke(t128280, NM(180), SITE(87353), t128281, uint32_t(2)); }); });
(void)({ const Value t128283 = c2_58865; ({ const Value t128284[] = {m3_58864, Value((-num(m3_58864)))}; invoke(t128283, NM(155), SITE(87354), t128284, uint32_t(2)); }); });
(void)({ const double t128285 = (0.9 / num(m3_58864)); set(c2_58865, NM(162), Value(t128285), SITE(87355)); t128285; });
(void)call(f3_58888, undefined, nullptr, uint32_t(0));
(void)({ const Value t128286 = c2_58865; invoke(t128286, NM(38), SITE(87356), nullptr, uint32_t(0)); });
return undefined;
}
// shelter 49927
Value w9397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58993 = c[0]; Value out10_58994 = c[1]; 
const Value t128804 = K_58993; needObject(t128804); Value here3_58995 = get(t128804, NM(120), SITE(87732)); Value time_58996 = get(t128804, NM(123), SITE(87733)); Value near13_58997 = get(t128804, NM(197), SITE(87734)); Value q2_58998 = ({ const Value t128807 = get(self, NM(551), SITE(87735)); truthy(t128807) ? t128807 : ({ const Value t128805 = self; ({ const Value t128806[] = {here3_58995}; invoke(t128805, NM(520), SITE(87736), t128806, uint32_t(1)); }); }); }); Value st4_58999 = ({ const Value t128808 = near13_58997; ({ const Value t128809[] = {Value(function(w9398, "", 1, {K_58993}, 2))}; invoke(t128808, NM(355), SITE(87737), t128809, uint32_t(1)); }); }); double wet7_59000 = ({ Value t128810 = get(q2_58998, NM(103), SITE(87738)); Jmax(num(t128810), (0.8 * num(get(here3_58995, NM(1253), SITE(87739))))); });
(void)({ const Value t128813 = ({ const Value t128811 = get(self, NM(1447), SITE(87740)); ({ const Value t128812[] = {Value(function(w9399, "", 1, {time_58996}, 2))}; invoke(t128811, NM(52), SITE(87741), t128812, uint32_t(1)); }); }); set(self, NM(1447), t128813, SITE(87742)); t128813; });
if (truthy(({ const Value t128816 = ({ const Value t128814 = st4_58999; !truthy(t128814) ? t128814 : Value((wet7_59000 > 0.28)); }); !truthy(t128816) ? t128816 : Value(!({ Value t128815 = get(self, NM(2926), SITE(87743)); less(t128815, add(time_58996, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2926), SITE(87744)), time_58996, 1)) {
{
Value r_59003 = get(self, NM(1267), SITE(87745)); bool first3_59004 = (({ Value t128817 = get(self, NM(2926), SITE(87746)); equal(t128817, ({ 0.0; undefined; })); }) || ((num(time_58996) - num(get(self, NM(2926), SITE(87747)))) > 60.0));
(void)({ const Value t128819 = ({ Value t128818 = add(time_58996, Value(7.0)); add(t128818, Value((26.0 * num(call(r_59003, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2926), t128819, SITE(87748)); t128819; });
if ((!first3_59004 || less(call(r_59003, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_59005 = (less(call(r_59003, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_59006 = ({ Value t128824 = get(st4_58999, NM(77), SITE(87749)); add(t128824, ({ const Value t128823 = ({ Value t128821; t128821 = ({ const Value t128822 = get(get(get(self, NM(4), SITE(87750)), NM(78), SITE(87751)), NM(522), SITE(87752)); if (t128822.none()) goto L128820; get(t128822, NM(859), SITE(87753)); }); L128820: t128821; }); !t128823.none() ? t128823 : Value(3.2); })); }); double edge5_59007 = ((side7_59005 < 0.0) ? (num(door4_59006) - num(get(K_58993, NM(117), SITE(87754)))) : (num(get(K_58993, NM(118), SITE(87755))) - num(door4_59006))); double a2_59008 = ({ double t128825 = (27.0 + (8.0 * num(call(r_59003, undefined, nullptr, uint32_t(0))))); Jmax(t128825, ((edge5_59007 + 3.0) + (3.0 * num(call(r_59003, undefined, nullptr, uint32_t(0)))))); });
if ((a2_59008 < 75.0)) {
(void)({ const Value t128826 = get(self, NM(1447), SITE(87756)); ({ const Value t128827[] = {made(SHAPE(1555), {door4_59006, time_58996, Value(side7_59005), Value((a2_59008 / 3.6)), Value(a2_59008), Value(double(i32((num(call(r_59003, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_59003, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t128826, NM(2), SITE(87757), t128827, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_58999)) {
(void)({ const Value t128828 = ({ 0.0; undefined; }); set(self, NM(2926), t128828, SITE(87758)); t128828; });
}
}
for (Walk t128829(get(self, NM(1447), SITE(87759))); t128829.next();) { Value e_59009 = t128829.now();
{
double v_59010 = 3.6; Value X_59011 = ({ Value t128832 = get(e_59009, NM(77), SITE(87760)); add(t128832, Value(({ Value t128831 = get(e_59009, NM(84), SITE(87761)); (num(t128831) * Jmax(0.0, ({ Value t128830 = get(e_59009, NM(95), SITE(87762)); (num(t128830) - (v_59010 * (num(time_58996) - num(get(e_59009, NM(1136), SITE(87763)))))); }))); }))); });
double left_59012 = ({ Value t128833 = get(e_59009, NM(828), SITE(87764)); (num(t128833) - (num(time_58996) - num(get(e_59009, NM(1136), SITE(87765))))); });
if ((left_59012 <= 0.0)) {
continue;
}
(void)({ const Value t128834 = out10_58994; ({ const Value t128835[] = {listed({get(e_59009, NM(108), SITE(87766)), Value(function(w9400, "", 0, {K_58993, Value(left_59012), X_59011, e_59009, time_58996, here3_58995, self}, 2))})}; invoke(t128834, NM(2), SITE(87767), t128835, uint32_t(1)); }); });
}
}
return undefined;
}
// hitch 49966
Value w9401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59019 = c[0]; Value out10_59020 = c[1]; 
const Value t128869 = K_59019; needObject(t128869); Value here3_59021 = get(t128869, NM(120), SITE(87814));
if (truthy(({ const bool t128870 = !less(get(here3_59021, NM(2891), SITE(87815)), Value(1.4), 1); t128870 ? Value(t128870) : get(K_59019, NM(414), SITE(87816)); }))) {
return undefined;
}
double G16_59022 = 5200.0; Value S37_59023 = get(get(self, NM(4), SITE(87817)), NM(106), SITE(87818));
{ Box* i_59024 = box(Value(std::floor(((num(get(K_59019, NM(117), SITE(87819))) - 5.0) / G16_59022))));
for (bool t128871 = false;; t128871 = true) { if (t128871) { i_59024 = box(i_59024->v); (i_59024->v = Value((num(i_59024->v) + 1.0)));
 } if (!({ Value t128872 = i_59024->v; less(t128872, Value(std::floor((num(add(get(K_59019, NM(118), SITE(87820)), Value(5.0))) / G16_59022))), 2); })) break;
{
double X_59025 = (num(({ Value t128874 = add(i_59024->v, Value(0.2)); add(t128874, Value((0.6 * num(({ const Value t128873[] = {S37_59023, Value(1340.0), i_59024->v}; call(G.hash_224, undefined, t128873, uint32_t(3)); }))))); })) * G16_59022);
if (((((X_59025 < (num(get(K_59019, NM(117), SITE(87821))) - 3.0)) || less(Value(X_59025), add(get(K_59019, NM(118), SITE(87822)), Value(3.0)), 1)) || less(({ const Value t128875[] = {S37_59023, Value(1341.0), i_59024->v}; call(G.hash_224, undefined, t128875, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t128876 = K_59019; ({ const Value t128877[] = {Value(X_59025), Value(40.0)}; invoke(t128876, NM(305), SITE(87823), t128877, uint32_t(2)); }); })))) {
continue;
}
Value z_59026 = add(get(K_59019, NM(1470), SITE(87824)), Value(1.6));
(void)({ const Value t128878 = out10_59020; ({ const Value t128879[] = {listed({z_59026, Value(function(w9402, "", 0, {K_59019, z_59026, here3_59021, Value(X_59025), S37_59023, Value(reinterpret_cast<uint64_t>(i_59024), 0), self}, 2))})}; invoke(t128878, NM(2), SITE(87825), t128879, uint32_t(1)); }); });
}
} }
return undefined;
}
// spanner 51554
Value w9537(const Call& c) { (void)c;     Value p_60219 = c[0]; Value L3_60220 = c[1]; Value t131143 = c[2]; if (t131143.undef()) t131143 = TX(4037); Value c2_60221 = t131143; 
(void)({ const Value t131144 = p_60219; ({ const Value t131145[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_60220) - 0.02))})}), c2_60221, Value(0.016)}; invoke(t131144, NM(183), SITE(89591), t131145, uint32_t(3)); }); });
(void)({ const Value t131146 = p_60219; ({ const Value t131147[] = {Value(0.0), Value((num(L3_60220) - 0.012)), Value(0.02), Value(0.0), c2_60221, Value(0.012)}; invoke(t131146, NM(112), SITE(89592), t131147, uint32_t(6)); }); });
(void)({ const Value t131148 = p_60219; ({ const Value t131149[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_60221, Value(0.013)}; invoke(t131148, NM(175), SITE(89593), t131149, uint32_t(7)); }); });
return undefined;
}
// function 51822
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60354 = c[0]; 
return ({ const Value t131597[] = {p2_60354, made(SHAPE(570), {TX(3902)})}; call(G.mug_1529, undefined, t131597, uint32_t(2)); });
}
// function 51834
Value w9578(const Call& c) { (void)c;     Value p2_60359 = c[0]; 
(void)({ const Value t131613 = p2_60359; ({ const Value t131614[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2622)}; invoke(t131613, NM(126), SITE(89858), t131614, uint32_t(5)); }); });
return undefined;
}
// plan 52092
Value w9617(const Call& c) { (void)c;     Value i_60445 = c[0]; Value wide4_60446 = c[1]; Value G16_60447 = c[2]; 
return made(SHAPE(1564), {Value(array()), Value(object()), get(G16_60447, NM(128), SITE(89953)), Value((num(get(G16_60447, NM(128), SITE(89954))) - 2.3)), add(get(G16_60447, NM(128), SITE(89955)), Value(2.3)), add(get(G16_60447, NM(128), SITE(89956)), Value(2.6)), add(get(G16_60447, NM(128), SITE(89957)), Value(0.5))});
}
// stutter 53923
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value u_60876 = c[0]; 
return Value((less(u_60876, Value(0.0), 2) ? 0.0 : (less(u_60876, Value(1.0), 3) ? 1.0 : (less(u_60876, Value(0.22), 0) ? (num(({ const Value t132568[] = {Value((num(u_60876) / 0.22))}; call(G.S6_1662, undefined, t132568, uint32_t(1)); })) * 0.5) : (less(u_60876, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t132569[] = {Value(((num(u_60876) - 0.22) / 0.18))}; call(G.S6_1662, undefined, t132569, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t132570[] = {Value(((num(u_60876) - 0.4) / 0.6))}; call(G.S6_1662, undefined, t132570, uint32_t(1)); })))))))));
}
// function 59435
Value w9817(const Call& c) { (void)c;     Value __61520 = c[0]; Value e_61521 = c[1]; 
return listed({add(Value(6.0), e_61521), Value((8.0 - (double(i32(num(e_61521)) & i32(1.0)) * 0.5)))});
}
// watercastle 59521
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value i_61554 = c[1]; Value T4_61555 = c[2]; 
Value R3_61556 = ({ const Value t134080[] = {K_61553}; call(G.river3_1760, undefined, t134080, uint32_t(1)); });
if (!truthy(R3_61556)) {
return undefined;
}
Value B12_61557 = ({ const Value t134081[] = {get(K_61553, NM(119), SITE(91374)), get(i_61554, NM(77), SITE(91375))}; call(G.far2_475, undefined, t134081, uint32_t(2)); }); Value z_61558 = ({ const Value t134082[] = {Value((150.0 + (230.0 * num(({ const Value t134083 = T4_61555; ({ const Value t134084[] = {Value(6.0)}; invoke(t134083, NM(126), SITE(91376), t134084, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_61557) - 60.0)))}; call(G.clamp4_220, undefined, t134082, uint32_t(3)); });
if ((less(B12_61557, Value(200.0), 0) || ({ Value t134087 = ({ const Value t134085 = get(K_61553, NM(78), SITE(91377)); ({ const Value t134086[] = {get(i_61554, NM(77), SITE(91378)), z_61558}; invoke(t134085, NM(53), SITE(91379), t134086, uint32_t(2)); }); }); less(t134087, Value((num(get(R3_61556, NM(422), SITE(91380))) - 0.6)), 1); }))) {
return undefined;
}
double m3_61559 = ({ Value t134088 = get(K_61553, NM(181), SITE(91381)); (num(t134088) / num(add(z_61558, get(K_61553, NM(285), SITE(91382))))); }); Value P14_61560 = ({ Value t134096 = ({ Obj* t134089 = object(4); copyInto(t134089, T4_61555); t134089->put(NM(83), ({ const Value t134090 = K_61553; ({ const Value t134091[] = {get(i_61554, NM(77), SITE(91383)), z_61558}; invoke(t134090, NM(296), SITE(91384), t134091, uint32_t(2)); }); })); t134089->put(NM(8), ({ const Value t134092 = K_61553; ({ const Value t134093[] = {get(R3_61556, NM(422), SITE(91385)), z_61558}; invoke(t134092, NM(297), SITE(91386), t134093, uint32_t(2)); }); })); t134089->put(NM(235), Value(m3_61559)); Value{t134089}; }); f126(K_61553, t134096, made(SHAPE(183), {Value((less(({ const Value t134094 = T4_61555; ({ const Value t134095[] = {Value(1.0)}; invoke(t134094, NM(126), SITE(91387), t134095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_61561 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_61562 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t134097 = P14_61560; ({ const Value t134098[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1763}; invoke(t134097, NM(245), SITE(91388), t134098, uint32_t(2)); }); });
(void)({ const Value t134099 = P14_61560; ({ const Value t134100[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_61561}; invoke(t134099, NM(82), SITE(91389), t134100, uint32_t(5)); }); });
(void)({ const Value t134101 = P14_61560; ({ const Value t134102[] = {listed({({ const Value t134103 = global(NM(154), SITE(91390)); ({ const Value t134104[] = {made(SHAPE(11), {Value(67.0)}), Value(function(w9823, "", 2, {}, 2))}; invoke(t134103, NM(100), SITE(91391), t134104, uint32_t(2)); }); })}), s2_61561, Value(Jmax(1.0, (0.7 * m3_61559)))}; invoke(t134101, NM(246), SITE(91392), t134102, uint32_t(3)); }); });
(void)({ const Value t134105 = P14_61560; ({ const Value t134106[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_61554, NM(106), SITE(91393)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134105, NM(254), SITE(91394), t134106, uint32_t(10)); }); });
(void)({ const Value t134107 = P14_61560; ({ const Value t134108[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61554, NM(106), SITE(91395)), Value(5.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134107, NM(254), SITE(91396), t134108, uint32_t(10)); }); });
(void)({ const Value t134109 = P14_61560; ({ const Value t134110[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61554, NM(106), SITE(91397)), Value(6.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134109, NM(254), SITE(91398), t134110, uint32_t(10)); }); });
for (Walk t134111(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t134111.next();) { const Value t134112 = listOf(t134111.now()); Value a2_61565 = element(t134112, 0.0); Value w_61566 = element(t134112, 1.0); Value h4_61567 = element(t134112, 2.0);
{
(void)({ const Value t134113 = P14_61560; ({ const Value t134114[] = {a2_61565, Value(1.0), w_61566, h4_61567, s2_61561}; invoke(t134113, NM(255), SITE(91399), t134114, uint32_t(5)); }); });
(void)({ const Value t134115 = P14_61560; ({ const Value t134116[] = {listed({listed({Value((num(a2_61565) - 1.0)), add(h4_61567, Value(1.0))}), listed({add(a2_61565, Value((num(w_61566) / 2.0))), add(h4_61567, Value(9.0))}), listed({add(add(a2_61565, w_61566), Value(1.0)), add(h4_61567, Value(1.0))})}), ({ const Value t134117 = P14_61560; ({ const Value t134118[] = {tile_61562}; invoke(t134117, NM(249), SITE(91400), t134118, uint32_t(1)); }); })}; invoke(t134115, NM(245), SITE(91401), t134116, uint32_t(2)); }); });
}
}
(void)({ const Value t134119 = P14_61560; ({ const Value t134120[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_61561}; invoke(t134119, NM(82), SITE(91402), t134120, uint32_t(5)); }); });
(void)({ const Value t134121 = P14_61560; ({ const Value t134122[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t134123 = P14_61560; ({ const Value t134124[] = {tile_61562}; invoke(t134123, NM(249), SITE(91403), t134124, uint32_t(1)); }); })}; invoke(t134121, NM(245), SITE(91404), t134122, uint32_t(2)); }); });
(void)({ const Value t134125 = P14_61560; ({ const Value t134126[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_61561, tile_61562, Value(2.0), Value(0.6)}; invoke(t134125, NM(151), SITE(91405), t134126, uint32_t(9)); }); });
(void)({ const Value t134127 = P14_61560; ({ const Value t134128[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_61561, tile_61562, Value(1.0), Value(0.6)}; invoke(t134127, NM(151), SITE(91406), t134128, uint32_t(9)); }); });
for (Walk t134129(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t134129.next();) { const Value t134130 = listOf(t134129.now()); Value a2_61568 = element(t134130, 0.0); Value b_61569 = element(t134130, 1.0);
(void)({ const Value t134131 = P14_61560; ({ const Value t134132[] = {a2_61568, b_61569, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_61554, NM(106), SITE(91407)), a2_61568), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134131, NM(254), SITE(91408), t134132, uint32_t(10)); }); });
}
(void)({ const Value t134133 = P14_61560; ({ const Value t134134[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_61554, NM(106), SITE(91409)), Value(2.0))}; invoke(t134133, NM(254), SITE(91410), t134134, uint32_t(9)); }); });
(void)({ const Value t134135 = P14_61560; ({ const Value t134136[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_61559)))}; invoke(t134135, NM(246), SITE(91411), t134136, uint32_t(3)); }); });
(void)({ const Value t134137 = P14_61560; ({ const Value t134138[] = {({ const Value t134139 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t134140[] = {Value(function(w9824, "", 1, {}, 2))}; invoke(t134139, NM(16), SITE(91412), t134140, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_61559)))}; invoke(t134137, NM(246), SITE(91413), t134138, uint32_t(3)); }); });
(void)({ const Value t134141 = P14_61560; ({ const Value t134142[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t134141, NM(245), SITE(91414), t134142, uint32_t(2)); }); });
(void)({ const Value t134143 = P14_61560; ({ const Value t134144[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t134143, NM(252), SITE(91415), t134144, uint32_t(3)); }); });
(void)({ const Value t134145 = P14_61560; ({ const Value t134146[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_61560, NM(239), SITE(91416)), Value(0.9)}; invoke(t134145, NM(246), SITE(91417), t134146, uint32_t(3)); }); });
(void)({ const Value t134147 = P14_61560; ({ const Value t134148[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134147, NM(245), SITE(91418), t134148, uint32_t(3)); }); });
(void)({ const Value t134149[] = {K_61553, P14_61560, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_403, undefined, t134149, uint32_t(5)); });
return undefined;
}
// observatory 60070
Value w9862(const Call& c) { Globals& G = *now_; (void)c;     Value K_61911 = c[0]; Value i_61912 = c[1]; Value T4_61913 = c[2]; 
Value P14_61914 = f126(K_61911, T4_61913, made(SHAPE(803), {({ const Value t135134 = K_61911; ({ const Value t135135[] = {Value(0.8), get(T4_61913, NM(235), SITE(92030))}; invoke(t135134, NM(30), SITE(92031), t135135, uint32_t(2)); }); })}));
(void)({ const Value t135136 = P14_61914; ({ const Value t135137[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1765}; invoke(t135136, NM(245), SITE(92032), t135137, uint32_t(2)); }); });
(void)({ const Value t135138 = P14_61914; ({ const Value t135139[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t135138, NM(82), SITE(92033), t135139, uint32_t(5)); }); });
(void)({ const Value t135140 = P14_61914; ({ const Value t135141[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t135142 = P14_61914; ({ const Value t135143[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t135142, NM(249), SITE(92034), t135143, uint32_t(1)); }); })}; invoke(t135140, NM(245), SITE(92035), t135141, uint32_t(2)); }); });
(void)({ const Value t135144 = P14_61914; ({ const Value t135145[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_61912, NM(106), SITE(92036))}; invoke(t135144, NM(254), SITE(92037), t135145, uint32_t(9)); }); });
(void)({ const Value t135146 = P14_61914; ({ const Value t135147[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t135146, NM(255), SITE(92038), t135147, uint32_t(5)); }); });
Value l_61915 = Value(array());
{ double e_61916 = 0.0;
for (; (e_61916 <= 12.0); (e_61916 = (e_61916 + 1.0))) {
{
double u_61917 = ((M_PI * e_61916) / 12.0);
(void)({ const Value t135149 = l_61915; ({ const Value t135150[] = {listed({Value((12.0 + (std::cos(u_61917) * 6.6))), Value((10.0 + (std::sin(u_61917) * 6.4)))})}; invoke(t135149, NM(2), SITE(92039), t135150, uint32_t(1)); }); });
}
} }
(void)({ const Value t135151 = P14_61914; ({ const Value t135152[] = {l_61915, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t135151, NM(245), SITE(92040), t135152, uint32_t(2)); }); });
(void)({ const Value t135153 = P14_61914; ({ const Value t135154[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_61914, NM(239), SITE(92041)), Value(0.8)}; invoke(t135153, NM(246), SITE(92042), t135154, uint32_t(3)); }); });
return undefined;
}
// function 60505
Value w9926(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_62169 = c.fn->held_()[0]; const Value soft9_62172 = c.fn->held_()[1]; const Value low9_62170 = c.fn->held_()[2]; const Value more7_62171 = c.fn->held_()[3];  Value X_62173 = c[0]; Value z_62174 = c[1]; Value base10_62175 = c[2]; Value k_62176 = c[3]; Value sd_62177 = c[4]; Value w_62178 = c[5]; 
Value B12_62179 = ({ const Value t135809[] = {w_62178, X_62173}; call(G.far2_475, undefined, t135809, uint32_t(2)); }); double R3_62180 = (0.5 + (0.5 * num(({ const Value t135810[] = {sd_62177, add(Value(1430.0), k_62176), Value((num(X_62173) / ((num(z_62174) * 0.9) + 400.0)))}; call(G.noise_225, undefined, t135810, uint32_t(3)); })))); Value q2_62181 = ({ const Value t135811[] = {sd_62177, add(Value(1440.0), k_62176), Value((num(X_62173) / ((num(z_62174) * 0.16) + 80.0)))}; call(G.noise_225, undefined, t135811, uint32_t(3)); });
if (less(z_62174, Value(62.0), 0)) {
return Value(({ Value t135813 = add(V3_62169, Value(1.6)); Jmax(num(t135813), ({ double t135812 = (num(base10_62175) - 1.4); (t135812 + (0.3 * num(q2_62181))); })); }));
}
if (less(z_62174, Value(78.0), 0)) {
return Value((less(B12_62179, Value(90.0), 0) ? ({ Value t135814 = add(V3_62169, Value(1.4)); Jmax(num(t135814), (num(base10_62175) - 2.0)); }) : ({ Value t135815 = add(V3_62169, Value(0.9)); Jmax(num(t135815), (num(base10_62175) - 3.4)); })));
}
double d_62182 = Jmax(0.0, ((num(z_62174) - Jmax(70.0, num(B12_62179))) - 20.0)); Value up6_62183 = ({ Value t135820 = ({ Value t135819 = ({ const Value t135816[] = {Value((num(base10_62175) - 1.5)), add(V3_62169, Value(3.0)), ({ const Value t135817[] = {B12_62179, Value(80.0), Value(200.0)}; call(G.ease_223, undefined, t135817, uint32_t(3)); })}; call(G.mix3_221, undefined, t135816, uint32_t(3)); }); add(t135819, Value(({ double t135818 = (1.0 - std::exp(((-d_62182) / num(soft9_62172)))); (t135818 * num(add(low9_62170, Value((num(more7_62171) * R3_62180))))); }))); }); add(t135820, Value(((2.0 + (num(z_62174) * 0.003)) * num(q2_62181)))); });
return ({ const Value t135821[] = {Value((num(V3_62169) - 3.0)), up6_62183, ({ const Value t135822[] = {Value((num(z_62174) - num(B12_62179))), Value(((-12.0) - (num(z_62174) * 0.05))), Value((8.0 + (num(z_62174) * 0.05)))}; call(G.ease_223, undefined, t135822, uint32_t(3)); })}; call(G.mix3_221, undefined, t135821, uint32_t(3)); });
}
// chest 60868
Value w9976(const Call& c) { (void)c;     Value e_62404 = c[0]; 
return Value((less(get(e_62404, NM(333), SITE(92719)), Value(270.0), 1) && less(get(e_62404, NM(333), SITE(92720)), Value(358.0), 0)));
}
// function 61097
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value e_62437 = c[0]; 
return ({ const Value t136242 = ({ const Value t136241[] = {e_62437}; call(G.open3_1839, undefined, t136241, uint32_t(1)); }); !truthy(t136242) ? t136242 : Value(less(get(get(e_62437, NM(120), SITE(92754)), NM(40), SITE(92755)), Value(1450.0), 1)); });
}
// function 64288
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63928 = c.fn->held_()[0]; const Value q2_63929 = c.fn->held_()[1]; const Value w_63930 = c.fn->held_()[2];  Value K2_63932 = c[0]; Value P15_63933 = c[1]; 
return ({ const Value t139992[] = {K2_63932, P15_63933, l_63928, ({ const Value t139993[] = {K2_63932, q2_63929}; call(G.hue2_1973, undefined, t139993, uint32_t(2)); }), w_63930}; call(G.lightLine_1974, undefined, t139992, uint32_t(5)); });
}
// warm9 65476
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value e_64128 = c[0]; 
return ({ const Value t140292 = ({ const Value t140291[] = {e_64128}; call(G.dry2_2024, undefined, t140291, uint32_t(1)); }); !truthy(t140292) ? t140292 : Value(less(get(get(e_64128, NM(120), SITE(95215)), NM(104), SITE(95216)), Value(14.0), 1)); });
}
// function 65700
Value w10377(const Call& c) { (void)c;   const Value K_64189 = c.fn->held_()[0]; const Value z_64191 = c.fn->held_()[1];  Value X_64198 = c[0]; 
return ({ const Value t140347 = get(K_64189, NM(78), SITE(95252)); ({ const Value t140348[] = {X_64198, z_64191}; invoke(t140347, NM(53), SITE(95253), t140348, uint32_t(2)); }); });
}
// houseboats 66370
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value K_64641 = c[0]; Value i_64642 = c[1]; Value T4_64643 = c[2]; 
Value o_64644 = ({ const Value t141583[] = {K_64641, i_64642, T4_64643, Value(0.8), Value(400.0)}; call(G.afloat2_1767, undefined, t141583, uint32_t(5)); });
if (!truthy(o_64644)) {
return undefined;
}
Value P14_64645 = ({ const Value t141584[] = {K_64641, get(o_64644, NM(828), SITE(95988)), made(SHAPE(1579), {get(o_64644, NM(114), SITE(95989)), Value(Jmax(1.0, (2.1 / num(get(o_64644, NM(235), SITE(95990))))))})}; call(G.kit3_2039, undefined, t141584, uint32_t(3)); }); Value q2_64646 = ({ Value t141585 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t141585, Jmod(num(get(i_64642, NM(106), SITE(95991))), 3.0)); });
(void)({ const Value t141586 = P14_64645; ({ const Value t141587[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t141586, NM(245), SITE(95992), t141587, uint32_t(2)); }); });
(void)({ const Value t141588 = P14_64645; ({ const Value t141589[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t141588, NM(82), SITE(95993), t141589, uint32_t(5)); }); });
(void)({ const Value t141590 = P14_64645; ({ const Value t141591[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_64642, NM(106), SITE(95994)), made(SHAPE(432), {Value(0.9)})}; invoke(t141590, NM(254), SITE(95995), t141591, uint32_t(10)); }); });
(void)({ const Value t141592 = P14_64645; ({ const Value t141593[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_64646}; invoke(t141592, NM(82), SITE(95996), t141593, uint32_t(5)); }); });
(void)({ const Value t141594 = P14_64645; ({ const Value t141595[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_64645, NM(239), SITE(95997)), Value(0.9)}; invoke(t141594, NM(246), SITE(95998), t141595, uint32_t(3)); }); });
(void)({ const Value t141596 = P14_64645; ({ const Value t141597[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_64646}; invoke(t141596, NM(245), SITE(95999), t141597, uint32_t(2)); }); });
(void)({ const Value t141598 = P14_64645; ({ const Value t141599[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_64645, NM(235), SITE(96000))))))}; invoke(t141598, NM(246), SITE(96001), t141599, uint32_t(3)); }); });
if (truthy(({ const Value t141600[] = {K_64641}; call(G.day6_2040, undefined, t141600, uint32_t(1)); }))) {
{ double e_64647 = 0.0;
for (; (e_64647 < 3.0); (e_64647 = (e_64647 + 1.0))) {
(void)({ const Value t141602 = P14_64645; ({ const Value t141603[] = {listed({listed({listed({Value(((-7.0) + (e_64647 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_64647 * 4.0))), Value(5.4)})})}), ({ Value t141604 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t141604, e_64647); }), Value(Jmax(1.6, (0.4 * num(get(P14_64645, NM(235), SITE(96002))))))}; invoke(t141602, NM(246), SITE(96003), t141603, uint32_t(3)); }); });
} }
}
(void)({ const Value t141605 = P14_64645; ({ const Value t141606[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_64645, NM(239), SITE(96004)), Value(0.9)}; invoke(t141605, NM(246), SITE(96005), t141606, uint32_t(3)); }); });
(void)({ const Value t141607[] = {K_64641, P14_64645, Value((-11.0)), Value(14.0)}; call(G.wake3_1768, undefined, t141607, uint32_t(4)); });
(void)({ const Value t141608[] = {K_64641, P14_64645, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_403, undefined, t141608, uint32_t(5)); });
(void)({ const double t141609 = 1.0; set(get(K_64641, NM(128), SITE(96006)), NM(45), Value(t141609), SITE(96007)); t141609; });
return undefined;
}
// function 66950
Value w10495(const Call& c) { (void)c;     Value e_64989 = c[0]; 
return listed({listed({Value((1.0 + (num(e_64989) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_64989) * 0.8))), Value(2.4)})});
}
// swimmers 67816
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_65550 = c[0]; Value q2_65551 = c[1]; Value T4_65552 = c[2]; 
if (!truthy(({ const Value t143981[] = {K_65550, q2_65551}; call(G.byWater_2060, undefined, t143981, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t143982[] = {K_65550}; call(G.out5_2062, undefined, t143982, uint32_t(1)); }))) {
return undefined;
}
Value P14_65553 = f126(K_65550, T4_65552, undefined);
{ double e_65554 = 0.0;
for (; (e_65554 < 3.0); (e_65554 = (e_65554 + 1.0))) {
{
(void)({ const Value t143984 = P14_65553; ({ const Value t143985[] = {Value(((-4.0) + (e_65554 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t143986 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t143986, e_65554); }), Value(false)}; invoke(t143984, NM(82), SITE(97486), t143985, uint32_t(6)); }); });
(void)({ const Value t143987[] = {K_65550, q2_65551, Value(((-3.0) + (e_65554 * 2.7))), made(SHAPE(1679), {((e_65554 == 1.0) ? TX(959) : TX(866)), TX(7815), Value((truthy(double(i32(e_65554) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_65554)}; call(G.one4_2065, undefined, t143987, uint32_t(5)); });
}
} }
(void)({ const Value t143988 = K_65550; ({ const Value t143989[] = {add(get(q2_65551, NM(77), SITE(97487)), Value(5.0)), get(q2_65551, NM(108), SITE(97488)), ({ const Value t143990[] = {K_65550, get(q2_65551, NM(110), SITE(97489)), made(SHAPE(1680), {Value(1.0), TX(7816), TX(959)})}; call(G.kids_401, undefined, t143990, uint32_t(3)); })}; invoke(t143988, NM(125), SITE(97490), t143989, uint32_t(3)); }); });
(void)({ const Value t143991 = P14_65553; ({ const Value t143992[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t143991, NM(231), SITE(97491), t143992, uint32_t(4)); }); });
(void)({ const Value t143993 = P14_65553; ({ const Value t143994[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t143993, NM(231), SITE(97492), t143994, uint32_t(5)); }); });
return undefined;
}
// prospector 68125
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65741 = c[0]; Value q2_65742 = c[1]; Value T4_65743 = c[2]; 
Value P14_65744 = f126(K_65741, T4_65743, undefined);
(void)({ const Value t144455[] = {P14_65744, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2074, undefined, t144455, uint32_t(5)); });
(void)({ const Value t144456[] = {K_65741, P14_65744, Value((-4.6)), Value(1.4), get(q2_65742, NM(110), SITE(97772))}; call(G.creek_2068, undefined, t144456, uint32_t(5)); });
(void)({ const Value t144457[] = {K_65741, q2_65742, Value((-0.3)), made(SHAPE(1693), {TX(789), Value((-1.0)), Value(2.0), TX(7398), TX(7857)})}; call(G.doer_2067, undefined, t144457, uint32_t(4)); });
(void)({ const Value t144458 = P14_65744; ({ const Value t144459[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t144458, NM(245), SITE(97773), t144459, uint32_t(2)); }); });
(void)({ const Value t144460 = K_65741; ({ const Value t144461[] = {TX(771), add(get(q2_65742, NM(77), SITE(97774)), Value(2.4)), get(q2_65742, NM(108), SITE(97775)), made(SHAPE(1694), {Value(1.0), TX(7858), Value(0.3), get(K_65741, NM(123), SITE(97776))})}; invoke(t144460, NM(944), SITE(97777), t144461, uint32_t(4)); }); });
(void)({ const Value t144462 = P14_65744; ({ const Value t144463[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t144462, NM(82), SITE(97778), t144463, uint32_t(5)); }); });
(void)({ const Value t144464 = P14_65744; ({ const Value t144465[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_65744, NM(239), SITE(97779)), Value(1.0)}; invoke(t144464, NM(246), SITE(97780), t144465, uint32_t(3)); }); });
return undefined;
}
// dep 68743
double f10702(double e_66159) { 
return (1.0 - (1.0 / (1.0 + (e_66159 * 0.62))));
}
// over32 69186
Value w10729(const Call& c) { (void)c;     Value first3_66359 = c[0]; 
return Value(function(w10730, "", 9, {first3_66359}, 2));
}
// umbrella4 69750
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66456 = c[0]; 
double lean5_66458 = (0.12 * (num(f10761(1.0, s2_66456)) - 0.5)); Value L3_66459 = Value(array()); Value W8_66460 = listed({({ const Value t146230[] = {Value(0.0), Value(0.0), Value((lean5_66458 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2116, undefined, t146230, uint32_t(6)); })}); double n3_66461 = (3.0 + double(i32((num(f10761(2.0, s2_66456)) * 2.6)) | i32(0.0))); double y02_66462 = (0.74 + (0.06 * num(f10761(3.0, s2_66456))));
{ double i_66464 = 0.0;
for (; (i_66464 < n3_66461); (i_66464 = (i_66464 + 1.0))) {
{
double u_66465 = ((n3_66461 > 1.0) ? (((i_66464 / (n3_66461 - 1.0)) * 2.0) - 1.0) : 0.0); double x_66466 = (lean5_66458 + (u_66465 * (0.46 + (0.14 * num(f10761(4.0, s2_66456)))))); double y_66467 = ((y02_66462 - ((0.05 * u_66465) * u_66465)) + (0.06 * num(f10761((10.0 + i_66464), s2_66456))));
(void)({ const Value t146232 = W8_66460; ({ const Value t146233[] = {({ const Value t146234[] = {Value((lean5_66458 * 0.6)), Value(0.33), Value((x_66466 * 0.55)), Value((y02_66462 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2116, undefined, t146234, uint32_t(6)); }), ({ const Value t146235[] = {Value((x_66466 * 0.55)), Value((y02_66462 - 0.16)), Value(x_66466), Value((y_66467 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2116, undefined, t146235, uint32_t(6)); })}; invoke(t146232, NM(2), SITE(98861), t146233, uint32_t(2)); }); });
(void)({ const Value t146236 = L3_66459; ({ const Value t146237[] = {({ const Value t146238[] = {Value(({ double t146239 = (num(s2_66456) * 9.0); (t146239 + i_66464); })), Value(x_66466), Value(y_66467), Value((0.27 + (0.12 * num(f10761((20.0 + i_66464), s2_66456))))), Value((0.13 + (0.07 * num(f10761((30.0 + i_66464), s2_66456)))))}; call(G.cushion_2118, undefined, t146238, uint32_t(5)); })}; invoke(t146236, NM(2), SITE(98862), t146237, uint32_t(1)); }); });
}
} }
(void)({ const Value t146240 = L3_66459; ({ const Value t146241[] = {({ const Value t146242[] = {Value(((num(s2_66456) * 9.0) + 8.0)), Value(lean5_66458), Value((y02_66462 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2118, undefined, t146242, uint32_t(5)); })}; invoke(t146240, NM(2), SITE(98863), t146241, uint32_t(1)); }); });
return ({ const Value t146243[] = {({ const Value t146244[] = {L3_66459, W8_66460}; call(G.many2_2115, undefined, t146244, uint32_t(2)); }), G.flat3_2120}; call(G.far3_2119, undefined, t146243, uint32_t(2)); });
}
// mango 69933
Value w10798(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146481[] = {Value(5.0), Value(function(w10799, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146481, uint32_t(2)); });
}
// function 70780
Value w10932(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67227 = c.fn->held_()[0]; const Value q2_67228 = c.fn->held_()[1]; const Value T4_67229 = c.fn->held_()[2];   
{ double j_67234 = 0.0;
for (; (j_67234 < 2.0); (j_67234 = (j_67234 + 1.0))) {
(void)({ const Value t147863 = K_67227; ({ const Value t147864[] = {Value(({ double t147865 = (num(get(q2_67228, NM(77), SITE(99739))) - 1.5); (t147865 + (j_67234 * 3.0)); })), get(q2_67228, NM(108), SITE(99740)), ({ Obj* t147866 = object(3); copyInto(t147866, ({ const Value t147867 = K_67227; ({ const Value t147868[] = {({ Value t147869 = get(q2_67228, NM(110), SITE(99741)); add(t147869, Value(j_67234)); })}; invoke(t147867, NM(353), SITE(99742), t147868, uint32_t(1)); }); })); t147866->put(NM(113), TX(866)); t147866->put(NM(114), Value((truthy(j_67234) ? (-1.0) : 1.0))); Value{t147866}; })}; invoke(t147863, NM(125), SITE(99743), t147864, uint32_t(3)); }); });
} }
(void)({ const Value t147870[] = {K_67227, q2_67228, made(SHAPE(1734), {({ Value t147873 = listed({TX(1959), TX(2056), TX(1284)}); element(t147873, double(i32((num(({ const Value t147871 = T4_67229; ({ const Value t147872[] = {Value(3.0)}; invoke(t147871, NM(126), SITE(99744), t147872, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67228, NM(77), SITE(99745)), Value(6.0)), Value(4.8), TX(7977)})}; call(G.van_2172, undefined, t147870, uint32_t(3)); });
return undefined;
}
// function 72133
Value w11057(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_67892 = c.fn->held_()[0];  Value k_67894 = c[0]; Value P14_67895 = c[1]; 
return ({ const Value t149859[] = {({ const Value t149860[] = {k_67894}; call(G.onPavement_2204, undefined, t149860, uint32_t(1)); }), P14_67895}; call(paint4_67892, undefined, t149859, uint32_t(2)); });
}
// firewood 72367
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67964 = c[0]; 
const Value t150072 = S37_67964; needObject(t150072); Value P14_67965 = get(t150072, NM(630), SITE(101230)); Value mat5_67966 = get(t150072, NM(240), SITE(101231)); Value r_67967 = get(t150072, NM(126), SITE(101232)); Value K_67968 = get(t150072, NM(986), SITE(101233));
{ double e_67969 = 0.0;
for (; (e_67969 < 4.0); (e_67969 = (e_67969 + 1.0))) {
{
double x_67970 = ((-2.0) + (e_67969 * 0.92)); double y_67971 = ((e_67969 == 3.0) ? 0.5 : 0.0); double w_67972 = 0.8;
(void)({ const Value t150074 = P14_67965; ({ const Value t150075[] = {listed({listed({Value((x_67970 - (w_67972 / 2.0))), Value(y_67971)}), listed({Value(((x_67970 - (w_67972 / 2.0)) - 0.04)), Value((y_67971 + 0.5))}), listed({Value(((x_67970 + (w_67972 / 2.0)) + 0.04)), Value((y_67971 + 0.52))}), listed({Value((x_67970 + (w_67972 / 2.0))), Value(y_67971)})}), ({ const Value t150076[] = {listed({Value((142.0 + (10.0 * num(({ const Value t150077[] = {Value(e_67969)}; call(r_67967, undefined, t150077, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_67966, undefined, t150076, uint32_t(1)); })}; invoke(t150074, NM(245), SITE(101234), t150075, uint32_t(2)); }); });
if (truthy(get(S37_67964, NM(30), SITE(101235)))) {
{
Value l_67973 = Value(array());
{ double k_67974 = 0.0;
for (; (k_67974 < 5.0); (k_67974 = (k_67974 + 1.0))) {
(void)({ const Value t150079 = l_67973; ({ const Value t150080[] = {listed({listed({Value((x_67970 - (w_67972 / 2.0))), Value(((y_67971 + 0.08) + (k_67974 * 0.09)))}), listed({Value((x_67970 + (w_67972 / 2.0))), Value(((y_67971 + 0.1) + (k_67974 * 0.085)))})})}; invoke(t150079, NM(2), SITE(101236), t150080, uint32_t(1)); }); });
} }
(void)({ const Value t150081 = P14_67965; ({ const Value t150082[] = {l_67973, ({ const Value t150083[] = {S37_67964, Value(0.28)}; call(G.K__2207, undefined, t150083, uint32_t(2)); }), Value(0.7)}; invoke(t150081, NM(246), SITE(101237), t150082, uint32_t(3)); }); });
(void)({ const Value t150084 = P14_67965; ({ const Value t150085[] = {listed({listed({listed({Value((x_67970 - 0.2)), Value(y_67971)}), listed({Value((x_67970 - 0.2)), Value((y_67971 + 0.5))})}), listed({listed({Value((x_67970 + 0.22)), Value(y_67971)}), listed({Value((x_67970 + 0.22)), Value((y_67971 + 0.5))})})}), ({ const Value t150086[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_67966, undefined, t150086, uint32_t(1)); }), Value(1.1)}; invoke(t150084, NM(246), SITE(101238), t150085, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t150087 = S37_67964; ({ const Value t150088[] = {Value(function(w11083, "", 0, {P14_67965, mat5_67966}, 2))}; invoke(t150087, NM(1032), SITE(101239), t150088, uint32_t(1)); }); });
(void)({ const Value t150089 = S37_67964; ({ const Value t150090[] = {Value(function(w11084, "", 0, {K_67968, S37_67964}, 2))}; invoke(t150089, NM(1032), SITE(101240), t150090, uint32_t(1)); }); });
return undefined;
}
// function 72652
Value w11123(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68091 = c.fn->held_()[0];  Value K_68092 = c[0]; Value q2_68093 = c[1]; Value T4_68094 = c[2]; 
double n3_68095 = (1.0 + double(i32(({ Value t150526 = ({ const Value t150524 = T4_68094; ({ const Value t150525[] = {Value(1.0)}; invoke(t150524, NM(126), SITE(101497), t150525, uint32_t(1)); }); }); (num(t150526) * (less(lengthOf(l_68091, SITE(101498)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_68096 = double(i32(({ Value t150529 = ({ const Value t150527 = T4_68094; ({ const Value t150528[] = {Value(2.0)}; invoke(t150527, NM(126), SITE(101499), t150528, uint32_t(1)); }); }); (num(t150529) * num(lengthOf(l_68091, SITE(101500)))); })) | i32(0.0));
{ double e_68097 = 0.0;
for (; (e_68097 < n3_68095); (e_68097 = (e_68097 + 1.0))) {
(void)({ const Value t150531 = G.draw2_2218; const Value t150532 = element(t150531, element(l_68091, ({ double t150533 = (k_68096 + e_68097); Jmod(t150533, num(lengthOf(l_68091, SITE(101501)))); }))); ({ const Value t150534[] = {({ Value t150537 = ({ Value t150535 = get(q2_68093, NM(77), SITE(101502)); add(t150535, Value(((e_68097 - ((n3_68095 - 1.0) / 2.0)) * 5.6))); }); Value t150538 = get(q2_68093, NM(108), SITE(101503)); double t150539 = double(i32(({ double t150536 = (num(get(q2_68093, NM(110), SITE(101504))) * 5.0); (t150536 + (e_68097 * 3.0)); })) & i32(65535.0)); f2662(K_68092, t150537, t150538, t150539, made(SHAPE(1765), {Value((-1.0))})); })}; call(t150532, t150531, t150534, uint32_t(1)); }); });
} }
return undefined;
}
// posthall 76286
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69697 = c[0]; Value i_69698 = c[1]; Value T4_69699 = c[2]; 
Value P14_69700 = ({ const Value t154947[] = {K_69697, i_69698, T4_69699}; call(G.PT_2311, undefined, t154947, uint32_t(3)); }); const Value t154948 = T4_69699; needObject(t154948); Value r_69701 = get(t154948, NM(126), SITE(104337)); Value wall4_69702 = ({ const Value t154949 = T4_69699; ({ const Value t154950[] = {({ Value t154952 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t154952, double(i32((num(({ const Value t154951[] = {Value(1.0)}; call(r_69701, undefined, t154951, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154949, NM(240), SITE(104338), t154950, uint32_t(1)); }); }); Value pale2_69703 = ({ const Value t154953 = T4_69699; ({ const Value t154954[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t154953, NM(240), SITE(104339), t154954, uint32_t(1)); }); }); Value roof4_69704 = ({ const Value t154955 = T4_69699; ({ const Value t154956[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t154955, NM(240), SITE(104340), t154956, uint32_t(1)); }); }); Value sh3_69705 = ({ const Value t154957 = T4_69699; ({ const Value t154958[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t154957, NM(240), SITE(104341), t154958, uint32_t(1)); }); });
(void)({ const Value t154959 = P14_69700; ({ const Value t154960[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t154961 = T4_69699; ({ const Value t154962[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t154961, NM(240), SITE(104342), t154962, uint32_t(1)); }); })}; invoke(t154959, NM(82), SITE(104343), t154960, uint32_t(5)); }); });
(void)({ const Value t154963 = P14_69700; ({ const Value t154964[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_69702}; invoke(t154963, NM(82), SITE(104344), t154964, uint32_t(5)); }); });
(void)({ const Value t154965 = P14_69700; ({ const Value t154966[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_69702}; invoke(t154965, NM(82), SITE(104345), t154966, uint32_t(5)); }); });
(void)({ const Value t154967 = P14_69700; ({ const Value t154968[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_69704}; invoke(t154967, NM(245), SITE(104346), t154968, uint32_t(2)); }); });
(void)({ const Value t154969 = P14_69700; ({ const Value t154970[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_69704}; invoke(t154969, NM(245), SITE(104347), t154970, uint32_t(2)); }); });
(void)({ const Value t154971 = P14_69700; ({ const Value t154972[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_69702}; invoke(t154971, NM(481), SITE(104348), t154972, uint32_t(2)); }); });
(void)({ const Value t154973 = P14_69700; ({ const Value t154974[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_69703}; invoke(t154973, NM(82), SITE(104349), t154974, uint32_t(5)); }); });
(void)({ const Value t154975 = P14_69700; ({ const Value t154976[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_69703, Value(false)}; invoke(t154975, NM(82), SITE(104350), t154976, uint32_t(6)); }); });

for (Walk t154977(listed({Value((-1.0)), Value(1.0)})); t154977.next();) { Value d_69713 = t154977.now();
{ double e_69714 = 0.0;
for (; (e_69714 < 5.0); (e_69714 = (e_69714 + 1.0))) {
{
(void)({ double t154981 = (num(d_69713) * (8.0 + (e_69714 * 3.0))); f11344(t154981, 1.6, 0.85, 2.6, ({ const Value t154979[] = {Value(({ double t154980 = (10.0 + e_69714); (t154980 + (less(d_69713, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69701, undefined, t154979, uint32_t(1)); }), P14_69700, K_69697, sh3_69705, pale2_69703); });
(void)({ double t154984 = (num(d_69713) * (8.0 + (e_69714 * 3.0))); f11344(t154984, 5.5, 0.85, 2.7, ({ const Value t154982[] = {Value(({ double t154983 = (20.0 + e_69714); (t154983 + (less(d_69713, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69701, undefined, t154982, uint32_t(1)); }), P14_69700, K_69697, sh3_69705, pale2_69703); });
}
} }
}
(void)({ const Value t154985 = P14_69700; ({ const Value t154986[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t154987 = K_69697; ({ const Value t154988[] = {({ const Value t154989 = K_69697; ({ const Value t154990[] = {({ const Value t154991 = get(K_69697, NM(171), SITE(104351)); ({ const Value t154992[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t154991, NM(267), SITE(104352), t154992, uint32_t(1)); }); }), G.WARM13_2306, Value((0.7 * num(get(get(K_69697, NM(171), SITE(104353)), NM(203), SITE(104354)))))}; invoke(t154989, NM(234), SITE(104355), t154990, uint32_t(3)); }); })}; invoke(t154987, NM(233), SITE(104356), t154988, uint32_t(1)); }); })}; invoke(t154985, NM(481), SITE(104357), t154986, uint32_t(2)); }); });
(void)f11344((-3.8), 6.0, 0.8, 2.8, ({ const Value t154993[] = {Value(31.0)}; call(r_69701, undefined, t154993, uint32_t(1)); }), P14_69700, K_69697, sh3_69705, pale2_69703);
(void)f11344(3.8, 6.0, 0.8, 2.8, ({ const Value t154994[] = {Value(32.0)}; call(r_69701, undefined, t154994, uint32_t(1)); }), P14_69700, K_69697, sh3_69705, pale2_69703);
(void)({ const Value t154995 = P14_69700; ({ const Value t154996[] = {Value(0.0), Value(9.3), Value(1.25), pale2_69703}; invoke(t154995, NM(231), SITE(104358), t154996, uint32_t(4)); }); });
double h4_69707 = Jmod(num(get(get(K_69697, NM(121), SITE(104359)), NM(122), SITE(104360))), 12.0);
(void)({ const Value t154997 = P14_69700; ({ const Value t154998[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_69707 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_69707 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_69707, 1.0) * G.TAU40_2304)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_69707, 1.0) * G.TAU40_2304)) * 0.95)))})})}), get(T4_69699, NM(48), SITE(104361)), Value(1.1)}; invoke(t154997, NM(246), SITE(104362), t154998, uint32_t(3)); }); });
(void)({ const Value t154999[] = {K_69697, P14_69700, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t155000 = T4_69699; ({ const Value t155001[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155000, NM(240), SITE(104363), t155001, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t154999, uint32_t(6)); });
(void)({ const Value t155002[] = {K_69697, P14_69700, Value(26.0), Value(11.0), Value(5.0), ({ const Value t155003 = T4_69699; ({ const Value t155004[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155003, NM(240), SITE(104364), t155004, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155002, uint32_t(6)); });
if (less(get(get(K_69697, NM(171), SITE(104365)), NM(203), SITE(104366)), Value(0.01), 1)) {
(void)({ const Value t155005[] = {K_69697, P14_69700, ({ const Value t155006 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t155007[] = {Value(function(w11345, "", 1, {}, 2))}; invoke(t155006, NM(16), SITE(104367), t155007, uint32_t(1)); }); }), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155005, uint32_t(6)); });
}
return undefined;
}
// berrystall 76916
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70171 = c[0]; Value q2_70172 = c[1]; Value T4_70173 = c[2]; 
Value P14_70174 = ({ const Value t156349[] = {K_70171, get(T4_70173, NM(7), SITE(105156)), get(T4_70173, NM(8), SITE(105157)), get(T4_70173, NM(235), SITE(105158)), get(T4_70173, NM(239), SITE(105159))}; call(G.pen5_2238, undefined, t156349, uint32_t(5)); }); Value f3_70175 = get(T4_70173, NM(161), SITE(105160)); const Value t156350 = K_70171; needObject(t156350); Value L3_70176 = get(t156350, NM(171), SITE(105161));
(void)({ const Value t156351 = T4_70173; ({ const Value t156352[] = {get(T4_70173, NM(7), SITE(105162)), get(T4_70173, NM(8), SITE(105163)), Value(2.4)}; invoke(t156351, NM(315), SITE(105164), t156352, uint32_t(3)); }); });
(void)({ const double t156353 = 0.9; set(get(K_70171, NM(128), SITE(105165)), NM(162), Value(t156353), SITE(105166)); t156353; });
(void)({ const Value t156354 = P14_70174; ({ const Value t156355[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t156356[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_70175, undefined, t156356, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70173, NM(235), SITE(105167))))))}; invoke(t156354, NM(246), SITE(105168), t156355, uint32_t(3)); }); });
{ double e_70177 = 0.0;
for (; (e_70177 < 8.0); (e_70177 = (e_70177 + 1.0))) {
(void)({ const Value t156358 = P14_70174; ({ const Value t156359[] = {listed({listed({Value(((-2.6) + (e_70177 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_70177 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_70177 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_70177 * 0.65))), Value(2.3)})}), ({ const Value t156360[] = {(truthy(double(i32(e_70177) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_70175, undefined, t156360, uint32_t(1)); }), Value(false)}; invoke(t156358, NM(245), SITE(105169), t156359, uint32_t(3)); }); });
} }
(void)({ const Value t156361 = P14_70174; ({ const Value t156362[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t156361, NM(246), SITE(105170), t156362, uint32_t(1)); }); });
(void)({ const Value t156363 = K_70171; ({ const Value t156364[] = {add(get(q2_70172, NM(77), SITE(105171)), Value(0.5)), add(get(q2_70172, NM(108), SITE(105172)), Value(0.4)), ({ Obj* t156365 = object(4); copyInto(t156365, ({ const Value t156366 = K_70171; ({ const Value t156367[] = {get(q2_70172, NM(110), SITE(105173))}; invoke(t156366, NM(353), SITE(105174), t156367, uint32_t(1)); }); })); t156365->put(NM(114), Value((-1.0))); t156365->put(NM(143), Value(3.0)); t156365->put(NM(113), TX(61)); Value{t156365}; })}; invoke(t156363, NM(125), SITE(105175), t156364, uint32_t(3)); }); });
(void)({ const Value t156368 = P14_70174; ({ const Value t156369[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t156370[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_70175, undefined, t156370, uint32_t(1)); })}; invoke(t156368, NM(82), SITE(105176), t156369, uint32_t(5)); }); });
{ double j_70178 = 0.0;
for (; (j_70178 < 4.0); (j_70178 = (j_70178 + 1.0))) {
{
(void)({ const Value t156372 = P14_70174; ({ const Value t156373[] = {Value(((-1.9) + j_70178)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t156374[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_70175, undefined, t156374, uint32_t(1)); })}; invoke(t156372, NM(82), SITE(105177), t156373, uint32_t(5)); }); });
{ double e_70179 = 0.0;
for (; (e_70179 < 5.0); (e_70179 = (e_70179 + 1.0))) {
(void)({ const Value t156376 = P14_70174; ({ const Value t156377[] = {Value(({ double t156378 = ((-1.76) + j_70178); (t156378 + (e_70179 * 0.13)); })), Value((1.02 + (double(i32(e_70179) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t156379[] = {((j_70178 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_70178 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_70175, undefined, t156379, uint32_t(1)); }), Value(false)}; invoke(t156376, NM(231), SITE(105178), t156377, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t156380 = T4_70173; ({ const Value t156381[] = {Value(1.0)}; invoke(t156380, NM(126), SITE(105179), t156381, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156382 = K_70171; ({ const Value t156383[] = {Value((num(get(q2_70172, NM(77), SITE(105180))) - 3.0)), get(q2_70172, NM(108), SITE(105181)), ({ Obj* t156384 = object(3); copyInto(t156384, ({ const Value t156385 = K_70171; ({ const Value t156386[] = {add(get(q2_70172, NM(110), SITE(105182)), Value(2.0))}; invoke(t156385, NM(353), SITE(105183), t156386, uint32_t(1)); }); })); t156384->put(NM(114), Value(1.0)); t156384->put(NM(57), TX(623)); Value{t156384}; })}; invoke(t156382, NM(125), SITE(105184), t156383, uint32_t(3)); }); });
}
if (less(get(L3_70176, NM(203), SITE(105185)), Value(0.01), 1)) {
(void)({ const Value t156387[] = {K_70171, P14_70174, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM13_2306, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t156387, uint32_t(6)); });
}
return undefined;
}
// function 77904
Value w11464(const Call& c) { (void)c;     Value a2_70629 = c[0]; 
return listed({listed({a2_70629, Value(0.0)}), listed({a2_70629, Value(1.1)})});
}
// folk3 78261
Value f11501(Value X_70902, Value z_70903, Value q2_70904, Value c2_70897, Value P14_70895, Value K_70892) { 
(void)({ const Value t158488 = c2_70897; invoke(t158488, NM(31), SITE(106402), nullptr, uint32_t(0)); });
(void)({ const Value t158489 = c2_70897; ({ const Value t158490[] = {Value(0.0), Value(({ double t158497 = (num(({ const Value t158491 = P14_70895; ({ const Value t158492[] = {Value(0.0)}; invoke(t158491, NM(241), SITE(106403), t158492, uint32_t(1)); }); })) - 1.0); (t158497 - num(({ const Value t158493 = K_70892; ({ const Value t158494[] = {({ const Value t158495 = get(K_70892, NM(78), SITE(106404)); ({ const Value t158496[] = {X_70902, z_70903}; invoke(t158495, NM(53), SITE(106405), t158496, uint32_t(2)); }); }), z_70903}; invoke(t158493, NM(297), SITE(106406), t158494, uint32_t(2)); }); }))); }))}; invoke(t158489, NM(180), SITE(106407), t158490, uint32_t(2)); }); });
(void)({ const Value t158498 = K_70892; ({ const Value t158499[] = {X_70902, z_70903, q2_70904}; invoke(t158498, NM(125), SITE(106408), t158499, uint32_t(3)); }); });
(void)({ const Value t158500 = c2_70897; invoke(t158500, NM(38), SITE(106409), nullptr, uint32_t(0)); });
return undefined;
}
// clouds 80465
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value X_71641 = c[0]; Value z_71642 = c[1]; Value base10_71643 = c[2]; Value k_71644 = c[3]; Value sd_71645 = c[4]; 
Value n3_71646 = ({ const Value t160179[] = {sd_71645, k_71644, X_71641, Value(((num(z_71642) * 0.42) + 230.0)), Value(((num(z_71642) * 0.15) + 70.0)), Value(((num(z_71642) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160179, uint32_t(6)); }); double off3_71647 = Jmax(0.0, (num(z_71642) - 38.0)); Value open11_71648 = ({ const Value t160180[] = {z_71642, Value(function(w11694, "", 1, {sd_71645, X_71641}, 2))}; call(G.softly_2452, undefined, t160180, uint32_t(2)); }); Value r_71649 = ({ const Value t160181[] = {sd_71645, add(k_71644, Value(100.0)), X_71641, Value(((num(z_71642) * 0.28) + 700.0))}; call(G.ridge5_2447, undefined, t160181, uint32_t(4)); });
if (less(z_71642, Value(60.0), 0)) {
return Value((num(base10_71643) - ((off3_71647 * 0.5) * num(open11_71648))));
}
Value hill2_71650 = ({ Value t160182 = add(base10_71643, Value(((Jmin(off3_71647, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_71646)))))); add(t160182, Value((Jmax(0.0, (num(z_71642) - 2200.0)) * 0.02))); }); double cape2_71651 = (num(({ const Value t160183[] = {sd_71645, add(k_71644, Value(200.0)), Value((num(X_71641) / ((num(z_71642) * 0.5) + 800.0)))}; call(G.noise_225, undefined, t160183, uint32_t(3)); })) - 0.06); Value out10_71652 = (less(z_71642, Value(2000.0), 0) ? Value(({ Value t160185 = ({ const Value t160184[] = {Value(20.0), z_71642}; call(G.deep2_2451, undefined, t160184, uint32_t(2)); }); Jmax(num(t160185), (num(base10_71643) - (off3_71647 * (0.62 + (0.35 * num(n3_71646)))))); })) : ((cape2_71651 > 0.0) ? Value(({ double t160186 = ((1.0 - std::exp(((-cape2_71651) * 4.2))) * (less(z_71642, Value(20000.0), 1) ? 900.0 : 620.0)); (t160186 * (0.55 + (0.6 * num(r_71649)))); })) : ({ const Value t160187[] = {Value(25.0), z_71642}; call(G.deep2_2451, undefined, t160187, uint32_t(2)); })));
return ({ const Value t160188[] = {hill2_71650, out10_71652, open11_71648}; call(G.mix3_221, undefined, t160188, uint32_t(3)); });
}
// mangrove 81419
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71814 = c[0]; 
Value m3_71815 = Value(array());
{ double i_71817 = 0.0;
for (; (i_71817 < 7.0); (i_71817 = (i_71817 + 1.0))) {
{
double u_71818 = (((i_71817 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160412 = m3_71815; ({ const Value t160413[] = {({ const Value t160414[] = {Value(({ double t160415 = (num(s2_71814) * 7.0); (t160415 + i_71817); })), Value((u_71818 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_71818 * u_71818)))) + (0.06 * num(({ const Value t160416[] = {s2_71814, Value(i_71817)}; call(G.hash_224, undefined, t160416, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2252, undefined, t160414, uint32_t(7)); })}; invoke(t160412, NM(2), SITE(107530), t160413, uint32_t(1)); }); });
}
} }
(void)({ const Value t160417 = m3_71815; ({ const Value t160418[] = {({ const Value t160419[] = {Value((num(s2_71814) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2252, undefined, t160419, uint32_t(7)); })}; invoke(t160417, NM(2), SITE(107531), t160418, uint32_t(1)); }); });
{ double i_71819 = 0.0;
for (; (i_71819 < 9.0); (i_71819 = (i_71819 + 1.0))) {
{
double x_71820 = ((((i_71819 / 8.0) * 2.0) - 1.0) * 0.6); double k_71821 = (0.06 * (num(({ const Value t160421[] = {s2_71814, Value(i_71819), Value(2.0)}; call(G.hash_224, undefined, t160421, uint32_t(3)); })) - 0.5));
(void)({ const Value t160422 = m3_71815; ({ const Value t160423[] = {listed({listed({Value((x_71820 * 0.7)), Value(0.5)}), listed({Value(((x_71820 * 0.95) + k_71821)), Value(0.24)}), listed({Value(((x_71820 * 1.05) + k_71821)), Value(0.0)}), listed({Value((((x_71820 * 1.05) + k_71821) + 0.022)), Value(0.0)}), listed({Value((((x_71820 * 0.95) + k_71821) + 0.024)), Value(0.25)}), listed({Value(((x_71820 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t160422, NM(2), SITE(107532), t160423, uint32_t(1)); }); });
}
} }
Value g_71816 = ({ const Value t160424[] = {m3_71815}; call(G.many3_2248, undefined, t160424, uint32_t(1)); });
(void)({ const double t160425 = 12.0; set(g_71816, NM(1417), Value(t160425), SITE(107533)); t160425; });
(void)({ const Value t160426 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_71816, NM(337), t160426, SITE(107534)); t160426; });
return g_71816;
}
// seagrape 81435
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71822 = c[0]; 
Value m3_71823 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_71825 = 0.0;
for (; (i_71825 < 9.0); (i_71825 = (i_71825 + 1.0))) {
{
double u_71826 = (((i_71825 / 8.0) * 2.0) - 1.0);
(void)({ const Value t160428 = m3_71823; ({ const Value t160429[] = {({ const Value t160430[] = {Value(({ double t160431 = (num(s2_71822) * 5.0); (t160431 + i_71825); })), Value((u_71826 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_71826 * u_71826))) * num(({ const Value t160432[] = {s2_71822, Value(i_71825)}; call(G.hash_224, undefined, t160432, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t160430, uint32_t(7)); })}; invoke(t160428, NM(2), SITE(107535), t160429, uint32_t(1)); }); });
}
} }
(void)({ const Value t160433 = m3_71823; ({ const Value t160434[] = {({ const Value t160435[] = {s2_71822, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t160435, uint32_t(7)); })}; invoke(t160433, NM(2), SITE(107536), t160434, uint32_t(1)); }); });
Value g_71824 = ({ const Value t160436[] = {m3_71823}; call(G.many3_2248, undefined, t160436, uint32_t(1)); });
(void)({ const Value t160437 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_71824, NM(337), t160437, SITE(107537)); t160437; });
return g_71824;
}
// add4 81491
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value name_71857 = c[0]; Value q2_71858 = c[1]; Value can5_71859 = c[2]; 
for (Walk t160494(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642)})); t160494.next();) { Value k_71860 = t160494.now();
if (equal(Value(kindOf(element(q2_71858, k_71860))), TX(100))) {
(void)({ const Value t160496 = ({ const Value t160495[] = {element(q2_71858, k_71860)}; call(G.P27_2468, undefined, t160495, uint32_t(1)); }); put(q2_71858, k_71860, t160496); t160496; });
}
}
(void)({ const Value t160498 = G.CARS_723; const Value t160499 = name_71857; Value t160497 = element(t160498, t160499); if (!truthy(t160497)) { t160497 = q2_71858; put(t160498, t160499, t160497); } t160497; });
(void)({ const Value t160501 = G.CAN_755; const Value t160502 = name_71857; Value t160500 = element(t160501, t160502); if (!truthy(t160500)) { t160500 = can5_71859; put(t160501, t160502, t160500); } t160500; });
return undefined;
}
// gullflock 82863
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value K_72588 = c[0]; Value q2_72589 = c[1]; Value T4_72590 = c[2]; 
double n3_72591 = (9.0 + double(i32((num(({ const Value t162873 = T4_72590; ({ const Value t162874[] = {Value(1.0)}; invoke(t162873, NM(126), SITE(108943), t162874, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_72592 = ((((std::fabs(({ Value t162875 = get(K_72588, NM(77), SITE(108944)); (num(t162875) - num(get(q2_72589, NM(77), SITE(108945)))); })) < 26.0) && less(get(K_72588, NM(167), SITE(108946)), Value(14.0), 1)) && less(get(q2_72589, NM(108), SITE(108947)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_72592; undefined; });
{ double j_72593 = 0.0;
for (; (j_72593 < n3_72591); (j_72593 = (j_72593 + 1.0))) {
{
Value X_72594 = ({ Value t162882 = ({ Value t162879 = get(q2_72589, NM(77), SITE(108948)); add(t162879, Value(((num(({ const Value t162877 = T4_72590; ({ const Value t162878[] = {Value((3.0 + j_72593))}; invoke(t162877, NM(126), SITE(108949), t162878, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t162882, Value(((std::sin(({ double t162881 = (num(get(K_72588, NM(123), SITE(108951))) * 0.5); (t162881 + (j_72593 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t162880 = (num(get(K_72588, NM(123), SITE(108950))) * 3.0); (t162880 + j_72593); }))) : 0.0))); }); double z_72595 = ({ Value t162885 = get(q2_72589, NM(108), SITE(108952)); (num(t162885) - (4.0 * num(({ const Value t162883 = T4_72590; ({ const Value t162884[] = {Value((30.0 + j_72593))}; invoke(t162883, NM(126), SITE(108953), t162884, uint32_t(1)); }); })))); }); const Value t162887 = listOf(({ const Value t162886[] = {K_72588, X_72594, Value(z_72595)}; call(G.foot4_2280, undefined, t162886, uint32_t(3)); })); Value x_72596 = element(t162887, 0.0); Value y_72597 = element(t162887, 1.0); Value m3_72598 = element(t162887, 2.0); Value P14_72599 = ({ const Value t162888[] = {K_72588, x_72596, y_72597, m3_72598, get(T4_72590, NM(239), SITE(108954)), Value((less(({ const Value t162889 = T4_72590; ({ const Value t162890[] = {Value((50.0 + j_72593))}; invoke(t162889, NM(126), SITE(108955), t162890, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t162888, uint32_t(6)); });
(void)({ const Value t162891 = P14_72599; ({ const Value t162892[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t162893 = T4_72590; ({ const Value t162894[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t162893, NM(161), SITE(108956), t162894, uint32_t(1)); }); }), Value(less(m3_72598, Value(7.0), 1))}; invoke(t162891, NM(481), SITE(108957), t162892, uint32_t(3)); }); });
(void)({ const Value t162895 = P14_72599; ({ const Value t162896[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t162897 = T4_72590; ({ const Value t162898[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t162897, NM(161), SITE(108958), t162898, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_72598))))}; invoke(t162895, NM(246), SITE(108959), t162896, uint32_t(3)); }); });
}
} }
return undefined;
}
// cattle 83213
Value w11895(const Call& c) { (void)c;     Value K_72888 = c[0]; Value q2_72889 = c[1]; Value T4_72890 = c[2]; 
double n3_72891 = (3.0 + double(i32((num(({ const Value t163699 = T4_72890; ({ const Value t163700[] = {Value(1.0)}; invoke(t163699, NM(126), SITE(109527), t163700, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_72892 = 0.0;
for (; (j_72892 < n3_72891); (j_72892 = (j_72892 + 1.0))) {
{
Value X_72893 = ({ Value t163705 = ({ Value t163702 = get(q2_72889, NM(77), SITE(109528)); add(t163702, Value(((j_72892 - (n3_72891 / 2.0)) * 6.0))); }); add(t163705, Value((3.0 * num(({ const Value t163703 = T4_72890; ({ const Value t163704[] = {Value((30.0 + j_72892))}; invoke(t163703, NM(126), SITE(109529), t163704, uint32_t(1)); }); }))))); }); Value z_72894 = ({ Value t163708 = get(q2_72889, NM(108), SITE(109530)); add(t163708, Value((8.0 * num(({ const Value t163706 = T4_72890; ({ const Value t163707[] = {Value((20.0 + j_72892))}; invoke(t163706, NM(126), SITE(109531), t163707, uint32_t(1)); }); }))))); });
(void)({ const Value t163709 = K_72888; ({ const Value t163710[] = {TX(451), X_72893, z_72894, made(SHAPE(1818), {Value((less(({ const Value t163711 = T4_72890; ({ const Value t163712[] = {Value((4.0 + j_72892))}; invoke(t163711, NM(126), SITE(109532), t163712, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163713 = (num(get(K_72888, NM(123), SITE(109533))) * 0.16); (t163713 + (j_72892 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t163715 = listed({TX(953), TX(1033), TX(8318), TX(8319)}); element(t163715, double(i32(num(({ Value t163714 = get(q2_72889, NM(110), SITE(109534)); add(t163714, Value(j_72892)); }))) & i32(3.0))); }), ({ Value t163716 = get(K_72888, NM(123), SITE(109535)); add(t163716, Value(j_72892)); })})}; invoke(t163709, NM(944), SITE(109536), t163710, uint32_t(4)); }); });
if (less(({ const Value t163717 = T4_72890; ({ const Value t163718[] = {Value((40.0 + j_72892))}; invoke(t163717, NM(126), SITE(109537), t163718, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163719 = K_72888; ({ const Value t163720[] = {TX(8050), add(X_72893, Value(1.6)), Value((num(z_72894) - 0.5)), made(SHAPE(1621), {Value(1.0), TX(8316)})}; invoke(t163719, NM(944), SITE(109538), t163720, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// S_2 83291
Value f11903(Value l_72960, double k_72957) { 
return ({ const Value t163924 = l_72960; ({ const Value t163925[] = {Value(function(w11904, "", 1, {Value(k_72957)}, 2))}; invoke(t163924, NM(16), SITE(109680), t163925, uint32_t(1)); }); });
}
// function 84603
Value w11977(const Call& c) { (void)c;     Value __73367 = c[0]; Value e_73368 = c[1]; 
return listed({Value(((-11.0) + (num(e_73368) * 1.8))), Value(3.3)});
}
// r 86065
Value f12124(Value n3_74325, Value K_74317, Value i_74318) { Globals& G = *now_; 
return ({ const Value t168004[] = {get(get(K_74317, NM(119), SITE(111919)), NM(106), SITE(111920)), add(Value(2780.0), n3_74325), i_74318}; call(G.hash_224, undefined, t168004, uint32_t(3)); });
}
// at14 87070
double f12196(Value z_74482, Value K_74475, Value q2_74476, Value eye4_74479) { 
return ({ double t168262 = (num(({ const Value t168260 = get(K_74475, NM(78), SITE(112085)); ({ const Value t168261[] = {get(q2_74476, NM(77), SITE(112086)), z_74482}; invoke(t168260, NM(53), SITE(112087), t168261, uint32_t(2)); }); })) - num(eye4_74479)); (t168262 / num(add(z_74482, get(K_74475, NM(285), SITE(112088))))); });
}
// r 87897
Value f12285(double q2_74873, Value sd_74866, Box* i_74868) { Globals& G = *now_; 
return ({ const Value t168918[] = {sd_74866, Value((9.0 + q2_74873)), i_74868->v}; call(G.hash_224, undefined, t168918, uint32_t(3)); });
}
// paint 91660
Value w12515(const Call& c) { (void)c;     Value q2_75780 = c[0]; 
return q2_75780;
}
// function 91813
Value w12534(const Call& c) { (void)c;     Value x_75867 = c[0]; 
return listed({listed({x_75867, Value(11.0)}), listed({add(x_75867, Value(3.0)), Value(9.8)})});
}
// icecart 92073
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value K_76008 = c[0]; Value q2_76009 = c[1]; Value T4_76010 = c[2]; 
double u_76011 = (std::sin(num(({ double t171581 = (num(get(K_76008, NM(123), SITE(114025))) * 0.08); add(Value(t171581), get(q2_76009, NM(110), SITE(114026))); }))) * 9.0); double d_76012 = ((std::cos(num(({ double t171582 = (num(get(K_76008, NM(123), SITE(114027))) * 0.08); add(Value(t171582), get(q2_76009, NM(110), SITE(114028))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_76013 = ({ const Value t171583 = K_76008; ({ const Value t171584[] = {add(get(q2_76009, NM(77), SITE(114029)), Value(u_76011)), get(q2_76009, NM(108), SITE(114030))}; invoke(t171583, NM(296), SITE(114031), t171584, uint32_t(2)); }); }); Value P14_76014 = ({ const Value t171585[] = {K_76008, x_76013, add(({ const Value t171586 = K_76008; ({ const Value t171587[] = {({ const Value t171588 = get(K_76008, NM(78), SITE(114032)); ({ const Value t171589[] = {add(get(q2_76009, NM(77), SITE(114033)), Value(u_76011)), get(q2_76009, NM(108), SITE(114034))}; invoke(t171588, NM(53), SITE(114035), t171589, uint32_t(2)); }); }), get(q2_76009, NM(108), SITE(114036))}; invoke(t171586, NM(297), SITE(114037), t171587, uint32_t(2)); }); }), Value(1.0)), get(T4_76010, NM(235), SITE(114038)), get(T4_76010, NM(239), SITE(114039)), Value(d_76012)}; call(G.pen5_2238, undefined, t171585, uint32_t(6)); }); Value f3_76015 = get(T4_76010, NM(161), SITE(114040));
(void)({ const double t171590 = 0.9; set(get(K_76008, NM(128), SITE(114041)), NM(162), Value(t171590), SITE(114042)); t171590; });
(void)({ const Value t171591 = T4_76010; ({ const Value t171592[] = {x_76013, ({ const Value t171593 = P14_76014; ({ const Value t171594[] = {Value(0.0)}; invoke(t171593, NM(241), SITE(114043), t171594, uint32_t(1)); }); }), Value(2.6)}; invoke(t171591, NM(315), SITE(114044), t171592, uint32_t(3)); }); });
(void)({ const Value t171595 = P14_76014; ({ const Value t171596[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t171597[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_76015, undefined, t171597, uint32_t(1)); })}; invoke(t171595, NM(82), SITE(114045), t171596, uint32_t(5)); }); });
{ double e_76016 = 0.0;
for (; (e_76016 < 3.0); (e_76016 = (e_76016 + 1.0))) {
(void)({ const Value t171599 = P14_76014; ({ const Value t171600[] = {Value(((-2.9) + (e_76016 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t171601[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_76015, undefined, t171601, uint32_t(1)); })}; invoke(t171599, NM(82), SITE(114046), t171600, uint32_t(5)); }); });
} }
(void)({ const Value t171602 = P14_76014; ({ const Value t171603[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t171604[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_76015, undefined, t171604, uint32_t(1)); })}; invoke(t171602, NM(82), SITE(114047), t171603, uint32_t(5)); }); });
(void)({ const Value t171605 = P14_76014; ({ const Value t171606[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t171605, NM(246), SITE(114048), t171606, uint32_t(3)); }); });
for (Walk t171607(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t171607.next();) { Value X_76017 = t171607.now();
(void)({ const Value t171608 = P14_76014; ({ const Value t171609[] = {X_76017, Value(0.36), Value(0.36), ({ const Value t171610[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_76015, undefined, t171610, uint32_t(1)); }), Value(true)}; invoke(t171608, NM(231), SITE(114049), t171609, uint32_t(5)); }); });
}
return undefined;
}
// pickOf 92205
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value i_76026 = c[0]; Value l_76027 = c[1]; Value t171637 = c[2]; if (t171637.undef()) t171637 = Value(0.0); Value n3_76028 = t171637; 
return element(l_76027, std::floor(({ Value t171640 = ({ const Value t171638[] = {({ const Value t171639 = get(i_76026, NM(106), SITE(114054)); truthy(t171639) ? t171639 : Value(1.0); }), add(Value(8800.0), n3_76028)}; call(G.hash_224, undefined, t171638, uint32_t(2)); }); (num(t171640) * num(lengthOf(l_76027, SITE(114055)))); })));
}
// function 92306
Value w12562(const Call& c) { (void)c;     Value v_76095 = c[0]; 
return Value(Jmin(255.0, (num(v_76095) * 1.25)));
}
// deepdish 93065
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K_76326 = c[0]; Value i_76327 = c[1]; Value T4_76328 = c[2]; 
Value P14_76329 = ({ const Value t172459[] = {K_76326, i_76327, T4_76328}; call(G.begin2_2897, undefined, t172459, uint32_t(3)); }); Value mat5_76330 = ({ const Value t172460[] = {K_76326, T4_76328}; call(G.matOf_2914, undefined, t172460, uint32_t(2)); }); double R3_76331 = 95.0; const Value t172461 = K_76326; needObject(t172461); Value c2_76332 = get(t172461, NM(128), SITE(114520)); Value L3_76333 = get(t172461, NM(171), SITE(114521));
(void)({ const Value t172462 = c2_76332; invoke(t172462, NM(159), SITE(114522), nullptr, uint32_t(0)); });
(void)({ const Value t172463 = c2_76332; ({ const Value t172464[] = {({ const Value t172465 = P14_76329; ({ const Value t172466[] = {Value(0.0)}; invoke(t172465, NM(83), SITE(114523), t172466, uint32_t(1)); }); }), ({ const Value t172467 = P14_76329; ({ const Value t172468[] = {Value(6.0)}; invoke(t172467, NM(241), SITE(114524), t172468, uint32_t(1)); }); }), Value(((R3_76331 * 1.12) * num(get(P14_76329, NM(235), SITE(114525))))), Value((14.0 * num(get(P14_76329, NM(235), SITE(114526))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172463, NM(160), SITE(114527), t172464, uint32_t(7)); }); });
(void)({ const Value t172470 = ({ const Value t172469[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_76330, undefined, t172469, uint32_t(1)); }); set(c2_76332, NM(25), t172470, SITE(114528)); t172470; });
(void)({ const Value t172471 = c2_76332; invoke(t172471, NM(161), SITE(114529), nullptr, uint32_t(0)); });
(void)({ const Value t172472 = c2_76332; invoke(t172472, NM(163), SITE(114530), nullptr, uint32_t(0)); });
(void)({ const Value t172473 = c2_76332; invoke(t172473, NM(159), SITE(114531), nullptr, uint32_t(0)); });
(void)({ const Value t172474 = c2_76332; ({ const Value t172475[] = {({ const Value t172476 = P14_76329; ({ const Value t172477[] = {Value(0.0)}; invoke(t172476, NM(83), SITE(114532), t172477, uint32_t(1)); }); }), ({ const Value t172478 = P14_76329; ({ const Value t172479[] = {Value(7.0)}; invoke(t172478, NM(241), SITE(114533), t172479, uint32_t(1)); }); }), Value((R3_76331 * num(get(P14_76329, NM(235), SITE(114534))))), Value((10.5 * num(get(P14_76329, NM(235), SITE(114535))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172474, NM(160), SITE(114536), t172475, uint32_t(7)); }); });
(void)({ const Value t172481 = ({ const Value t172480[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_76330, undefined, t172480, uint32_t(1)); }); set(c2_76332, NM(25), t172481, SITE(114537)); t172481; });
(void)({ const Value t172482 = c2_76332; invoke(t172482, NM(161), SITE(114538), nullptr, uint32_t(0)); });
(void)({ const Value t172483 = c2_76332; invoke(t172483, NM(163), SITE(114539), nullptr, uint32_t(0)); });
(void)({ const Value t172484 = c2_76332; invoke(t172484, NM(31), SITE(114540), nullptr, uint32_t(0)); });
(void)({ const Value t172485 = c2_76332; invoke(t172485, NM(290), SITE(114541), nullptr, uint32_t(0)); });
(void)({ const Value t172486 = c2_76332; const Value t172488 = get(t172486, NM(45), SITE(114542)); const double t172489 = (num(t172488) * 0.5); set(t172486, NM(45), Value(t172489), SITE(114543)); t172489; });
{ double e_76334 = 1.0;
for (; (e_76334 < 6.0); (e_76334 = (e_76334 + 1.0))) {
{
(void)({ const Value t172491 = c2_76332; invoke(t172491, NM(159), SITE(114544), nullptr, uint32_t(0)); });
(void)({ const Value t172492 = c2_76332; ({ const Value t172493[] = {({ const Value t172494 = P14_76329; ({ const Value t172495[] = {Value(0.0)}; invoke(t172494, NM(83), SITE(114545), t172495, uint32_t(1)); }); }), ({ const Value t172496 = P14_76329; ({ const Value t172497[] = {Value((7.0 - (e_76334 * 1.1)))}; invoke(t172496, NM(241), SITE(114546), t172497, uint32_t(1)); }); }), Value(({ double t172498 = (R3_76331 * num(get(P14_76329, NM(235), SITE(114547)))); (t172498 * (1.0 - (e_76334 * 0.17))); })), Value(({ double t172499 = (10.5 * num(get(P14_76329, NM(235), SITE(114548)))); (t172499 * (1.0 - (e_76334 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172492, NM(160), SITE(114549), t172493, uint32_t(7)); }); });
(void)({ const Value t172500 = c2_76332; invoke(t172500, NM(163), SITE(114550), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t172501 = P14_76329; ({ const Value t172502[] = {({ const Value t172503 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t172504[] = {Value(function(w12612, "", 1, {Value(R3_76331)}, 2))}; invoke(t172503, NM(16), SITE(114551), t172504, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t172501, NM(246), SITE(114552), t172502, uint32_t(3)); }); });
(void)({ const Value t172505 = c2_76332; invoke(t172505, NM(38), SITE(114553), nullptr, uint32_t(0)); });
for (Walk t172506(listed({Value(((-R3_76331) * 1.1)), Value((R3_76331 * 1.1)), Value(14.0)})); t172506.next();) { Value x_76336 = t172506.now();
(void)({ const Value t172507 = P14_76329; ({ const Value t172508[] = {f3353(P14_76329, x_76336, 3.0, 1.2, Value((equal(x_76336, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t172507, NM(246), SITE(114554), t172508, uint32_t(3)); }); });
}
(void)({ const Value t172509 = P14_76329; ({ const Value t172510[] = {listed({listed({listed({Value(((-R3_76331) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_76331 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t172509, NM(246), SITE(114555), t172510, uint32_t(3)); }); });
(void)({ const Value t172511 = P14_76329; ({ const Value t172512[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t172513[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76330, undefined, t172513, uint32_t(1)); })}; invoke(t172511, NM(245), SITE(114556), t172512, uint32_t(2)); }); });
for (Walk t172514(listed({Value(((-R3_76331) * 1.1)), Value(14.0), Value((R3_76331 * 1.1))})); t172514.next();) { Value x_76337 = t172514.now();
(void)({ const Value t172515[] = {K_76326, P14_76329, x_76337, Value((equal(x_76337, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_76337}; call(G.blinker_2915, undefined, t172515, uint32_t(7)); });
}
(void)({ L3_76333; undefined; });
return undefined;
}
// luggage 93499
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_76633 = c[0]; Value q2_76634 = c[1]; Value T4_76635 = c[2]; 
const Value t173320 = listOf(({ const Value t173316[] = {({ Value t173319 = get(K_76633, NM(123), SITE(115058)); add(t173319, Value((90.0 * num(({ const Value t173317 = q2_76634; ({ const Value t173318[] = {Value(1.0)}; invoke(t173317, NM(126), SITE(115059), t173318, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2900, undefined, t173316, uint32_t(3)); })); Value u_76636 = element(t173320, 0.0); Value dir_76637 = element(t173320, 1.0); Value X_76638 = add(get(q2_76634, NM(77), SITE(115060)), u_76636); Value x_76639 = ({ const Value t173321 = K_76633; ({ const Value t173322[] = {X_76638, get(q2_76634, NM(108), SITE(115061))}; invoke(t173321, NM(296), SITE(115062), t173322, uint32_t(2)); }); }); Value y_76640 = add(({ const Value t173323 = K_76633; ({ const Value t173324[] = {({ const Value t173325 = get(K_76633, NM(119), SITE(115063)); ({ const Value t173326[] = {X_76638}; invoke(t173325, NM(40), SITE(115064), t173326, uint32_t(1)); }); }), get(q2_76634, NM(108), SITE(115065))}; invoke(t173323, NM(297), SITE(115066), t173324, uint32_t(2)); }); }), Value(1.0)); Value P14_76641 = ({ const Value t173327[] = {K_76633, x_76639, y_76640, get(T4_76635, NM(235), SITE(115067)), get(T4_76635, NM(239), SITE(115068)), dir_76637}; call(G.pen5_2238, undefined, t173327, uint32_t(6)); }); Value f3_76642 = get(T4_76635, NM(161), SITE(115069));
(void)({ const double t173328 = 0.9; set(get(K_76633, NM(128), SITE(115070)), NM(162), Value(t173328), SITE(115071)); t173328; });
(void)({ const Value t173329 = T4_76635; ({ const Value t173330[] = {x_76639, y_76640, Value(1.6)}; invoke(t173329, NM(315), SITE(115072), t173330, uint32_t(3)); }); });
{ double e_76643 = 0.0;
for (; (e_76643 < 3.0); (e_76643 = (e_76643 + 1.0))) {
{
double a2_76644 = ((-e_76643) * 1.7);
(void)({ const Value t173332 = P14_76641; ({ const Value t173333[] = {Value((a2_76644 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t173334[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_76642, undefined, t173334, uint32_t(1)); })}; invoke(t173332, NM(82), SITE(115073), t173333, uint32_t(5)); }); });
(void)({ const Value t173335 = P14_76641; ({ const Value t173336[] = {Value((a2_76644 - 0.4)), Value(0.18), Value(0.16), ({ const Value t173337[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76642, undefined, t173337, uint32_t(1)); }), Value(true)}; invoke(t173335, NM(231), SITE(115074), t173336, uint32_t(5)); }); });
(void)({ const Value t173338 = P14_76641; ({ const Value t173339[] = {Value((a2_76644 + 0.4)), Value(0.18), Value(0.16), ({ const Value t173340[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76642, undefined, t173340, uint32_t(1)); }), Value(true)}; invoke(t173338, NM(231), SITE(115075), t173339, uint32_t(5)); }); });
(void)({ const Value t173341 = P14_76641; ({ const Value t173342[] = {Value((a2_76644 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t173343[] = {({ Value t173345 = G.HUE2_2906; element(t173345, double(i32(num(({ Value t173344 = get(q2_76634, NM(110), SITE(115076)); add(t173344, Value(e_76643)); }))) & i32(3.0))); })}; call(f3_76642, undefined, t173343, uint32_t(1)); })}; invoke(t173341, NM(82), SITE(115077), t173342, uint32_t(5)); }); });
(void)({ const Value t173346 = P14_76641; ({ const Value t173347[] = {Value((a2_76644 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t173348[] = {({ Value t173350 = G.HUE2_2906; element(t173350, double(i32(num(add(({ Value t173349 = get(q2_76634, NM(110), SITE(115078)); add(t173349, Value(e_76643)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_76642, undefined, t173348, uint32_t(1)); })}; invoke(t173346, NM(82), SITE(115079), t173347, uint32_t(5)); }); });
}
} }
(void)({ const Value t173351[] = {K_76633, add(X_76638, Value((num(dir_76637) * 1.7))), get(q2_76634, NM(108), SITE(115080)), made(SHAPE(1892), {dir_76637, Value((num(u_76636) * 4.6)), Value(((num(get(q2_76634, NM(110), SITE(115081))) * 7.0) + 3.0))})}; call(G.who_2907, undefined, t173351, uint32_t(4)); });
return undefined;
}
// function 93928
Value w12679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_76738 = c.fn->held_()[0]; const Value K_76735 = c.fn->held_()[1]; const Value P14_76741 = c.fn->held_()[2];  Value t_76742 = c[0]; Value a2_76743 = c[1]; Value b_76744 = c[2]; Value h4_76745 = c[3]; Value col_76746 = c[4]; Value t173506 = c[5]; if (t173506.undef()) t173506 = TX(11); Value al_76747 = t173506; Value t173507 = c[6]; if (t173507.undef()) t173507 = Value(700.0); Value w_76748 = t173507; 
if (((num(h4_76745) * num(m3_76738)) < 3.2)) {
return undefined;
}
const Value t173508 = K_76735; needObject(t173508); Value c2_76749 = get(t173508, NM(128), SITE(115144));
(void)({ const Value t173510 = ({ const Value t173509[] = {Value((num(h4_76745) * num(m3_76738))), w_76748}; call(G.JF_2952, undefined, t173509, uint32_t(2)); }); set(c2_76749, NM(24), t173510, SITE(115145)); t173510; });
(void)({ const Value t173511 = al_76747; set(c2_76749, NM(28), t173511, SITE(115146)); t173511; });
(void)({ const Value t173512 = col_76746; set(c2_76749, NM(25), t173512, SITE(115147)); t173512; });
(void)({ const Value t173513 = c2_76749; ({ const Value t173514[] = {t_76742, ({ const Value t173515 = P14_76741; ({ const Value t173516[] = {a2_76743}; invoke(t173515, NM(83), SITE(115148), t173516, uint32_t(1)); }); }), ({ const Value t173517 = P14_76741; ({ const Value t173518[] = {b_76744}; invoke(t173517, NM(241), SITE(115149), t173518, uint32_t(1)); }); })}; invoke(t173513, NM(29), SITE(115150), t173514, uint32_t(3)); }); });
(void)({ const Value t173519 = TX(12); set(c2_76749, NM(28), t173519, SITE(115151)); t173519; });
return undefined;
}
// function 94053
Value w12713(const Call& c) { (void)c;     Value s2_76848 = c[0]; Value q3_76849 = c[1]; 
return add(s2_76848, Value((less(({ const Value t173690 = q3_76849; ({ const Value t173691[] = {Value(0.0)}; invoke(t173690, NM(150), SITE(115239), t173691, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// redbridge 97762
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value K_78151 = c[0]; Value i_78152 = c[1]; Value T4_78153 = c[2]; 
Value P14_78154 = ({ const Value t176661[] = {K_78151, T4_78153}; call(G.at6_3069, undefined, t176661, uint32_t(2)); }); Value f3_78155 = ({ const Value t176662[] = {K_78151}; call(G.near6_2235, undefined, t176662, uint32_t(1)); }); Value q2_78156 = ({ const Value t176663[] = {G.VERM_2947}; call(f3_78155, undefined, t176663, uint32_t(1)); }); Value s2_78157 = get(i_78152, NM(106), SITE(116700));
(void)({ const Value t176664 = P14_78154; ({ const Value t176665[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t176666 = K_78151; ({ const Value t176667[] = {({ const Value t176668 = K_78151; ({ const Value t176669[] = {get(get(K_78151, NM(171), SITE(116701)), NM(274), SITE(116702)), ({ const Value t176670 = get(K_78151, NM(171), SITE(116703)); ({ const Value t176671[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t176670, NM(267), SITE(116704), t176671, uint32_t(1)); }); }), Value(0.45)}; invoke(t176668, NM(234), SITE(116705), t176669, uint32_t(3)); }); })}; invoke(t176666, NM(233), SITE(116706), t176667, uint32_t(1)); }); }), Value(false)}; invoke(t176664, NM(245), SITE(116707), t176665, uint32_t(3)); }); });
for (Walk t176672(listed({Value((-1.0)), Value(1.0)})); t176672.next();) { Value d_78162 = t176672.now();
{
(void)({ const Value t176673 = P14_78154; ({ const Value t176674[] = {listed({listed({Value((num(d_78162) * 11.0)), Value((-0.6))}), listed({Value((num(d_78162) * 11.6)), Value(1.6)}), listed({Value((num(d_78162) * 17.0)), Value(2.0)}), listed({Value((num(d_78162) * 18.0)), Value((-0.6))})}), ({ const Value t176675[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_78155, undefined, t176675, uint32_t(1)); })}; invoke(t176673, NM(245), SITE(116708), t176674, uint32_t(2)); }); });
(void)({ const Value t176676[] = {K_78151, P14_78154, Value((num(d_78162) * 15.0)), Value(6.4), TX(2293), ({ const Value t176677[] = {add(s2_78157, d_78162), Value(6.0)}; call(G.mod2_3016, undefined, t176677, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3003, undefined, t176676, uint32_t(8)); });
}
}
(void)({ const Value t176678[] = {K_78151, P14_78154, Value((-14.6)), Value(14.6), Value((-1.9)), s2_78157, Value(13.0)}; call(G.rim_3092, undefined, t176678, uint32_t(7)); });
Value l_78159 = Value(array()); Value top2_78160 = Value(array());
{ double e_78163 = (-6.0);
for (; (e_78163 <= 6.0); (e_78163 = (e_78163 + 1.0))) {
{
double x_78164 = (e_78163 * 2.1);
(void)({ const Value t176680 = l_78159; ({ const Value t176681[] = {listed({listed({Value(x_78164), Value((f12914(Value(x_78164)) - 0.4))}), listed({Value(x_78164), Value((f12914(Value(x_78164)) + 1.3))})})}; invoke(t176680, NM(2), SITE(116709), t176681, uint32_t(1)); }); });
(void)({ const Value t176682 = top2_78160; ({ const Value t176683[] = {listed({Value(x_78164), Value((f12914(Value(x_78164)) + 1.1))})}; invoke(t176682, NM(2), SITE(116710), t176683, uint32_t(1)); }); });
}
} }
(void)({ const Value t176684 = P14_78154; ({ const Value t176685[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_78156, Value(Jmax(2.0, (0.4 * num(get(P14_78154, NM(235), SITE(116711))))))}; invoke(t176684, NM(246), SITE(116712), t176685, uint32_t(3)); }); });
(void)({ const Value t176686 = P14_78154; ({ const Value t176687[] = {listed({({ const Value t176688 = global(NM(154), SITE(116713)); ({ const Value t176689[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12915, "", 2, {}, 2))}; invoke(t176688, NM(100), SITE(116714), t176689, uint32_t(2)); }); })}), ({ const Value t176690[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78155, undefined, t176690, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_78154, NM(235), SITE(116715))))))}; invoke(t176686, NM(246), SITE(116716), t176687, uint32_t(3)); }); });
(void)({ const Value t176691 = P14_78154; ({ const Value t176692[] = {({ Arr* t176693 = array(2); spread(t176693, l_78159); t176693->push(top2_78160); Value{t176693}; }), q2_78156, Value(Jmax(1.3, (0.17 * num(get(P14_78154, NM(235), SITE(116717))))))}; invoke(t176691, NM(246), SITE(116718), t176692, uint32_t(3)); }); });
for (Walk t176694(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t176694.next();) { Value x_78167 = t176694.now();
(void)({ const Value t176695 = P14_78154; ({ const Value t176696[] = {x_78167, Value((f12914(x_78167) + 1.45)), Value(0.2), ({ const Value t176697[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_78155, undefined, t176697, uint32_t(1)); }), Value(false)}; invoke(t176695, NM(231), SITE(116719), t176696, uint32_t(5)); }); });
}
{ double e_78168 = 0.0;
for (; (e_78168 < 2.0); (e_78168 = (e_78168 + 1.0))) {
{
const Value t176700 = listOf(({ const Value t176699[] = {get(K_78151, NM(123), SITE(116720)), Value(0.7), Value(24.0), Value(((12.0 * e_78168) + 5.0)), Value(3.0)}; call(G.way_3013, undefined, t176699, uint32_t(5)); })); Value u_78169 = element(t176700, 0.0); Value a2_78170 = element(t176700, 1.0); Value x_78171 = (truthy(e_78168) ? Value((-num(u_78169))) : u_78169); Value g_78172 = get(get(K_78151, NM(128), SITE(116721)), NM(45), SITE(116722));
(void)({ Value t176702 = get(K_78151, NM(128), SITE(116723)); ({ const double t176701 = (num(g_78172) * num(a2_78170)); set(t176702, NM(45), Value(t176701), SITE(116724)); t176701; }); });
(void)({ const Value t176703 = get(K_78151, NM(128), SITE(116725)); invoke(t176703, NM(31), SITE(116726), nullptr, uint32_t(0)); });
(void)({ const Value t176704 = get(K_78151, NM(128), SITE(116727)); ({ const Value t176705[] = {Value(0.0), Value(({ double t176706 = (-f12914(x_78171)); (t176706 * num(get(P14_78154, NM(235), SITE(116728)))); }))}; invoke(t176704, NM(180), SITE(116729), t176705, uint32_t(2)); }); });
(void)({ const Value t176707 = K_78151; ({ const Value t176708[] = {add(get(i_78152, NM(77), SITE(116730)), x_78171), get(i_78152, NM(108), SITE(116731)), ({ Obj* t176709 = object(5); copyInto(t176709, ({ const Value t176710 = K_78151; ({ const Value t176711[] = {add(s2_78157, Value(e_78168))}; invoke(t176710, NM(353), SITE(116732), t176711, uint32_t(1)); }); })); t176709->put(NM(130), TX(8600)); t176709->put(NM(131), TX(8600)); t176709->put(NM(114), Value((truthy(e_78168) ? (-1.0) : 1.0))); t176709->put(NM(111), Value(((num(u_78169) / 0.72) * M_PI))); Value{t176709}; })}; invoke(t176707, NM(125), SITE(116733), t176708, uint32_t(3)); }); });
(void)({ const Value t176712 = get(K_78151, NM(128), SITE(116734)); invoke(t176712, NM(38), SITE(116735), nullptr, uint32_t(0)); });
(void)({ const Value t176713 = g_78172; set(get(K_78151, NM(128), SITE(116736)), NM(45), t176713, SITE(116737)); t176713; });
}
} }
if (less(({ const Value t176714[] = {K_78151}; call(G.eve3_2962, undefined, t176714, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t176715(listed({Value((-9.0)), Value(9.0)})); t176715.next();) { Value x_78173 = t176715.now();
{
(void)({ const Value t176716[] = {K_78151, P14_78154, x_78173, Value((f12914(x_78173) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_2975, undefined, t176716, uint32_t(7)); });
}
}
}
(void)({ const Value t176717[] = {K_78151, P14_78154, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_78157}; call(G.steam_3011, undefined, t176717, uint32_t(8)); });
return undefined;
}
// mast3 98183
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K_78392 = c[0]; Value P14_78393 = c[1]; Value a2_78394 = c[2]; Value h4_78395 = c[3]; 
return ({ const Value t177196 = P14_78393; ({ const Value t177197[] = {listed({listed({listed({a2_78394, Value(0.0)}), listed({a2_78394, h4_78395})})}), ({ const Value t177199 = ({ const Value t177198[] = {K_78392}; call(G.near6_2235, undefined, t177198, uint32_t(1)); }); ({ const Value t177200[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t177199, undefined, t177200, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78393, NM(235), SITE(116977))))))}; invoke(t177196, NM(246), SITE(116978), t177197, uint32_t(3)); }); });
}
// diamond 98184
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K_78396 = c[0]; Value P14_78397 = c[1]; Value a2_78398 = c[2]; Value b_78399 = c[3]; Value r_78400 = c[4]; Value draw4_78401 = c[5]; 
(void)({ const Value t177201 = P14_78397; ({ const Value t177202[] = {listed({listed({Value((num(a2_78398) - num(r_78400))), b_78399}), listed({a2_78398, add(b_78399, r_78400)}), listed({add(a2_78398, r_78400), b_78399}), listed({a2_78398, Value((num(b_78399) - num(r_78400)))})}), ({ const Value t177204 = ({ const Value t177203[] = {K_78396}; call(G.near6_2235, undefined, t177203, uint32_t(1)); }); ({ const Value t177205[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t177204, undefined, t177205, uint32_t(1)); }); })}; invoke(t177201, NM(245), SITE(116979), t177202, uint32_t(2)); }); });
(void)({ Value t177207; t177207 = ({ const Value t177208 = draw4_78401; if (t177208.none()) goto L177206; call(t177208, undefined, nullptr, uint32_t(0)); }); L177206: t177207; });
return undefined;
}
// dango 98759
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value K_78815 = c[0]; Value q2_78816 = c[1]; Value T4_78817 = c[2]; 
Value P14_78818 = ({ const Value t178506[] = {K_78815, T4_78817}; call(G.at7_3108, undefined, t178506, uint32_t(2)); }); Value f3_78819 = ({ const Value t178507[] = {K_78815}; call(G.near6_2235, undefined, t178507, uint32_t(1)); });
(void)({ const Value t178508 = T4_78817; ({ const Value t178509[] = {get(T4_78817, NM(7), SITE(117723)), get(T4_78817, NM(8), SITE(117724)), Value(1.8)}; invoke(t178508, NM(315), SITE(117725), t178509, uint32_t(3)); }); });
(void)({ const Value t178510[] = {K_78815, P14_78818, Value(2.8), ({ Value t178512 = listed({TX(8606), TX(8661), TX(8662), TX(2278)}); element(t178512, ({ const Value t178511[] = {get(q2_78816, NM(110), SITE(117726)), Value(4.0)}; call(G.mod2_3016, undefined, t178511, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_78816, NM(110), SITE(117727))}; call(G.stand4_3115, undefined, t178510, uint32_t(7)); });
(void)({ const Value t178513 = P14_78818; ({ const Value t178514[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t178515[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_78819, undefined, t178515, uint32_t(1)); })}; invoke(t178513, NM(82), SITE(117728), t178514, uint32_t(5)); }); });
(void)({ double t178516 = (num(get(q2_78816, NM(77), SITE(117729))) - 0.5); Value t178517 = add(get(q2_78816, NM(108), SITE(117730)), Value(0.3)); Value t178518 = get(q2_78816, NM(110), SITE(117731)); f3634(K_78815, Value(t178516), t178517, t178518, made(SHAPE(1917), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t178519 = K_78815; ({ const Value t178520[] = {add(get(q2_78816, NM(77), SITE(117732)), Value(2.3)), Value((num(get(q2_78816, NM(108), SITE(117733))) - 0.1)), ({ Obj* t178521 = object(3); copyInto(t178521, ({ const Value t178522 = K_78815; ({ const Value t178523[] = {add(get(q2_78816, NM(110), SITE(117734)), Value(2.0))}; invoke(t178522, NM(353), SITE(117735), t178523, uint32_t(1)); }); })); t178521->put(NM(113), TX(866)); t178521->put(NM(114), Value(1.0)); Value{t178521}; })}; invoke(t178519, NM(125), SITE(117736), t178520, uint32_t(3)); }); });
Value c2_78820 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t178524 = P14_78818; ({ const Value t178525[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t178526[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78819, undefined, t178526, uint32_t(1)); }), Value(1.3)}; invoke(t178524, NM(246), SITE(117737), t178525, uint32_t(3)); }); });
(void)({ const Value t178527 = P14_78818; ({ const Value t178528[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t178529[] = {element(c2_78820, 0.0)}; call(f3_78819, undefined, t178529, uint32_t(1)); })}; invoke(t178527, NM(245), SITE(117738), t178528, uint32_t(2)); }); });
return undefined;
}
// nanohana 99078
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K_79049 = c[0]; Value q2_79050 = c[1]; Value T4_79051 = c[2]; 
(void)({ const Value t179180[] = {K_79049, q2_79050, T4_79051, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t179181 = G.WHEN_2955; ({ const Value t179182[] = {({ const Value t179183[] = {K_79049}; call(G.dayOf2_2950, undefined, t179183, uint32_t(1)); })}; invoke(t179181, NM(3075), SITE(118112), t179182, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3129, undefined, t179180, uint32_t(6)); });
return undefined;
}
// put6 100604
Value f13176(Value n3_79581, Box* text2_79524, bool left_79579, Value own8_79578, Value out10_79520) { 
return Value(function(w13177, "", 3, {Value(reinterpret_cast<uint64_t>(text2_79524), 0), Value(left_79579), own8_79578, n3_79581, out10_79520}, 2));
}
// bent 100667
Value w13182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79605 = c[0]; 
return Value(!(({ Value t180210 = element(a2_79605, 1.0); less(t180210, Value((num(element(a2_79605, 0.0)) * 1.11)), 1); }) && ({ Value t180211 = element(a2_79605, 1.0); less(t180211, Value((num(element(a2_79605, 2.0)) * 1.25)), 1); })));
}
// function 100882
Value w13198(const Call& c) { (void)c; Value self = c.self;    Value a2_79673 = c[0]; Value b_79674 = c[1]; Value side7_79675 = c[2]; 
Box* out10_79676 = box(Value(array()));
(void)({ const Value t180347 = self; ({ const Value t180348[] = {Value((num(add(a2_79673, b_79674)) / 2.0)), Value(function(w13199, "", 1, {a2_79673, b_79674, side7_79675, Value(reinterpret_cast<uint64_t>(out10_79676), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t180347, NM(1773), SITE(118875), t180348, uint32_t(4)); }); });
return out10_79676->v;
}
// wheels2 101610
Value f13258(double h4_79956, Value L3_79950, double near13_79958, Value m3_79955, Value U2_79953, Value V3_79954) { Globals& G = *now_; 
for (Walk t180834(listed({Value(((-h4_79956) * 0.64)), Value((h4_79956 * 0.64))})); t180834.next();) { Value u_79999 = t180834.now();
(void)({ double t180835 = (num(u_79999) - 1.5); Value t180836 = add(u_79999, Value(1.5)); f13256(Value(t180835), t180836, 0.0, 1.0, 1.05, G.DARK6_3234, MISSING, MISSING, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954); });
}
(void)f13256(Value(((-h4_79956) * 0.9)), Value((h4_79956 * 0.9)), 0.55, 1.0, 1.2, f13254(G.DARK6_3234, 0.8), MISSING, MISSING, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
return undefined;
}
// front4 101775
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value w_80076 = c[0]; Value X_80077 = c[1]; 
for (Walk t180868(({ const Value t180869[] = {w_80076, X_80077}; call(G.near9_3255, undefined, t180869, uint32_t(2)); })); t180868.next();) { Value t_80078 = t180868.now();
{
double e_80079 = ({ double t180870 = (num(X_80077) - num(get(t_80078, NM(77), SITE(119220)))); Jmin(t180870, (num(get(t_80078, NM(75), SITE(119221))) - num(X_80077))); });
if (((e_80079 < 0.0) && (e_80079 >= ((-G.RUN2_3247) - 0.01)))) {
return Value(e_80079);
}
}
}
return null;
}
// build 103883
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_80975 = c[0]; Value X_80976 = c[1]; Value near13_80977 = c[2]; Value s2_80978 = c[3]; 
(void)({ const Value t182659 = K_80975; ({ const Value t182660[] = {add(X_80976, Value(12.0)), Value(0.5)}; invoke(t182659, NM(53), SITE(120083), t182660, uint32_t(2)); }); });
(void)({ const Value t182661 = G.FENCE_3316; ({ const Value t182662[] = {K_80975, Value((num(X_80976) - 4.0)), add(X_80976, Value(30.0))}; invoke(t182661, NM(3107), SITE(120084), t182662, uint32_t(3)); }); });
(void)({ const double t182663 = (0.35 + (0.65 * num(near13_80977))); set(K_80975, NM(524), Value(t182663), SITE(120085)); t182663; });
(void)({ const Value t182664 = K_80975; ({ const Value t182665[] = {Value((num(X_80976) - 4.0)), add(X_80976, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t182664, NM(1686), SITE(120086), t182665, uint32_t(5)); }); });
(void)({ const Value t182666 = K_80975; ({ const Value t182667[] = {Value((num(X_80976) - 4.0)), add(X_80976, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t182666, NM(1686), SITE(120087), t182667, uint32_t(5)); }); });
(void)({ const double t182668 = 1.0; set(K_80975, NM(524), Value(t182668), SITE(120088)); t182668; });
Value gl_80979 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_80980 = (num(X_80976) - 3.4);
while (({ double t182669 = x_80980; less(Value(t182669), add(X_80976, Value(27.0)), 0); })) {
{
double w_80983 = (2.6 + (1.4 * num(({ const Value t182670 = K_80975; invoke(t182670, NM(126), SITE(120089), nullptr, uint32_t(0)); }))));
(void)({ const Value t182671 = K_80975; ({ const Value t182672[] = {Value(x_80980), Value(3.2), Value(w_80983), ({ const Value t182673 = K_80975; ({ const Value t182674[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t182673, NM(917), SITE(120090), t182674, uint32_t(1)); }); }), made(SHAPE(1941), {gl_80979, ({ const Value t182675 = K_80975; ({ const Value t182676[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3305, NM(618), SITE(120091)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t182675, NM(917), SITE(120092), t182676, uint32_t(1)); }); })})}; invoke(t182671, NM(1688), SITE(120093), t182672, uint32_t(5)); }); });
if (less(({ const Value t182677 = K_80975; invoke(t182677, NM(126), SITE(120094), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_80984 = 0.0;
for (; (i_80984 < 3.0); (i_80984 = (i_80984 + 1.0))) {
(void)({ const Value t182679 = K_80975; ({ const Value t182680[] = {Value(({ double t182681 = (x_80980 + 0.5); (t182681 + (i_80984 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t182679, NM(231), SITE(120095), t182680, uint32_t(6)); }); });
} }
}
(void)(x_80980 = (x_80980 + (w_80983 + 0.5)));
if (less(({ const Value t182682 = K_80975; invoke(t182682, NM(126), SITE(120096), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t182683 = K_80975; ({ const Value t182684[] = {Value(x_80980), Value(4.0)}; invoke(t182683, NM(53), SITE(120097), t182684, uint32_t(2)); }); });
{ double i_80985 = 0.0;
for (; (i_80985 < 3.0); (i_80985 = (i_80985 + 1.0))) {
{
(void)({ const Value t182686 = K_80975; ({ const Value t182687[] = {Value(({ double t182688 = x_80980; (t182688 + (i_80985 * 0.5)); })), Value(({ double t182689 = (x_80980 + 0.3); (t182689 + (i_80985 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t182686, NM(82), SITE(120098), t182687, uint32_t(7)); }); });
if (truthy(double(i32(i_80985) & i32(1.0)))) {
(void)({ const Value t182690 = K_80975; ({ const Value t182691[] = {Value(({ double t182692 = (x_80980 + 0.15); (t182692 + (i_80985 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t182690, NM(1656), SITE(120099), t182691, uint32_t(4)); }); });
}
}
} }
(void)(x_80980 = (x_80980 + 1.7));
}
}
}
}
(void)({ const Value t182693 = K_80975; ({ const Value t182694[] = {add(X_80976, Value(12.0)), Value(10.0)}; invoke(t182693, NM(53), SITE(120100), t182694, uint32_t(2)); }); });
double q2_80981 = (num(X_80976) - 4.0);
double deep4_80982 = 9.5;
while (({ double t182695 = q2_80981; less(Value(t182695), add(X_80976, Value(29.9)), 0); })) {
{
double w_80986 = ({ double t182698 = ({ Value t182696 = add(X_80976, Value(30.0)); (num(t182696) - q2_80981); }); Jmin(t182698, (4.6 + (2.4 * num(({ const Value t182697 = K_80975; invoke(t182697, NM(126), SITE(120101), nullptr, uint32_t(0)); }))))); }); double fl_80987 = (2.0 + double(i32((num(({ const Value t182699 = K_80975; invoke(t182699, NM(126), SITE(120102), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_80988 = ({ const Value t182700 = K_80975; ({ const Value t182701[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t182700, NM(917), SITE(120103), t182701, uint32_t(1)); }); }); double h4_80989 = (3.5 + (fl_80987 * 3.1));
(void)({ const Value t182702 = K_80975; ({ const Value t182703[] = {Value(q2_80981), Value(((q2_80981 + w_80986) - 0.06)), Value(deep4_80982), Value((deep4_80982 + 11.0)), Value(0.0), Value(h4_80989), c2_80988}; invoke(t182702, NM(82), SITE(120104), t182703, uint32_t(7)); }); });
(void)({ const Value t182704 = K_80975; ({ const Value t182705[] = {Value((q2_80981 + 0.35)), Value(((q2_80981 + w_80986) - 0.4)), Value(0.1), Value(2.8), Value((deep4_80982 - 0.04)), (less(({ const Value t182706 = K_80975; invoke(t182706, NM(126), SITE(120105), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t182704, NM(341), SITE(120106), t182705, uint32_t(6)); }); });
if (less(({ const Value t182707 = K_80975; invoke(t182707, NM(126), SITE(120107), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182708 = K_80975; ({ const Value t182709[] = {Value((q2_80981 + 0.5)), Value(((q2_80981 + w_80986) - 0.55)), Value(0.3), Value(2.6), Value((deep4_80982 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t182708, NM(341), SITE(120108), t182709, uint32_t(7)); }); });
}
(void)({ const Value t182710 = K_80975; ({ const Value t182711[] = {Value(q2_80981), Value(((q2_80981 + w_80986) - 0.06)), Value((deep4_80982 - 1.3)), Value(deep4_80982), Value(3.0), Value(3.4), ({ const Value t182712 = K_80975; ({ const Value t182713[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t182712, NM(917), SITE(120109), t182713, uint32_t(1)); }); })}; invoke(t182710, NM(418), SITE(120110), t182711, uint32_t(7)); }); });
{ double f3_80990 = 0.0;
for (; (f3_80990 < fl_80987); (f3_80990 = (f3_80990 + 1.0))) {
{
double y_80991 = (3.9 + (f3_80990 * 3.1));
(void)({ const Value t182715 = K_80975; ({ const Value t182716[] = {Value((q2_80981 + 0.2)), Value(((q2_80981 + w_80986) - 0.25)), Value((y_80991 - 0.2)), Value((y_80991 - 0.08)), Value((deep4_80982 - 0.5)), ({ const Value t182717[] = {c2_80988, Value(0.8)}; call(G.dim6_3304, undefined, t182717, uint32_t(2)); })}; invoke(t182715, NM(341), SITE(120111), t182716, uint32_t(6)); }); });
{ double i_80992 = 0.0;
for (; (i_80992 < 2.0); (i_80992 = (i_80992 + 1.0))) {
{
double a2_80993 = ({ double t182719 = (q2_80981 + 0.45); (t182719 + ((i_80992 * (w_80986 - 0.7)) / 2.0)); });
(void)({ const Value t182720 = K_80975; ({ Arr* t182721 = array(6); t182721->push(Value(a2_80993)); t182721->push(Value((a2_80993 + ((w_80986 - 1.4) / 2.0)))); t182721->push(Value((y_80991 + 0.5))); t182721->push(Value((y_80991 + 2.1))); t182721->push(Value((deep4_80982 - 0.04))); spread(t182721, (less(({ const Value t182722 = K_80975; invoke(t182722, NM(126), SITE(120113), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3305, NM(266), SITE(120112)), Value(3.0)}))); const Value t182721r = invoke(t182720, NM(341), SITE(120114), t182721->a, uint32_t(t182721->n)); keep(t182721); t182721r; }); });
}
} }
(void)({ const Value t182723 = K_80975; ({ const Value t182724[] = {Value((q2_80981 + 0.2)), Value(((q2_80981 + w_80986) - 0.25)), Value((y_80991 + 0.1)), Value((y_80991 + 0.16)), Value((deep4_80982 - 0.5)), get(G.C2_3305, NM(1696), SITE(120115))}; invoke(t182723, NM(341), SITE(120116), t182724, uint32_t(6)); }); });
if (less(({ const Value t182725 = K_80975; invoke(t182725, NM(126), SITE(120117), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182726 = K_80975; ({ const Value t182727[] = {Value(((q2_80981 + w_80986) - 1.4)), Value(((q2_80981 + w_80986) - 0.7)), Value((deep4_80982 - 0.4)), Value(deep4_80982), Value((y_80991 + 2.3)), Value((y_80991 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t182726, NM(82), SITE(120118), t182727, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t182728 = K_80975; invoke(t182728, NM(126), SITE(120119), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182729 = K_80975; ({ const Value t182730[] = {Value((q2_80981 + 1.0)), Value((q2_80981 + 2.2)), Value((deep4_80982 + 3.0)), Value((deep4_80982 + 4.2)), Value(h4_80989), Value((h4_80989 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t182729, NM(82), SITE(120120), t182730, uint32_t(7)); }); });
}
(void)(q2_80981 = (q2_80981 + w_80986));
}
}
(void)({ const Value t182731 = K_80975; ({ const Value t182732[] = {Value((num(X_80976) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3305, NM(3099), SITE(120121))}; invoke(t182731, NM(460), SITE(120122), t182732, uint32_t(6)); }); });
for (Walk t182733(listed({Value(7.4), Value(7.9), Value(8.2)})); t182733.next();) { Value y_80994 = t182733.now();
{
(void)({ const Value t182734 = K_80975; ({ const Value t182735[] = {Value((num(X_80976) - 2.0)), y_80994, Value(2.4), add(X_80976, Value(15.0)), Value((num(y_80994) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3305, NM(203), SITE(120123))}; invoke(t182734, NM(573), SITE(120124), t182735, uint32_t(8)); }); });
(void)({ const Value t182736 = K_80975; ({ const Value t182737[] = {add(X_80976, Value(15.0)), Value((num(y_80994) - 0.7)), Value(2.4), add(X_80976, Value(32.0)), y_80994, Value(2.4), Value(0.03), get(G.C2_3305, NM(203), SITE(120125))}; invoke(t182736, NM(573), SITE(120126), t182737, uint32_t(8)); }); });
}
}
(void)({ const Value t182738 = K_80975; ({ const Value t182739[] = {Value((num(X_80976) - 2.0)), add(X_80976, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182738, NM(3108), SITE(120127), t182739, uint32_t(6)); }); });
(void)({ const Value t182740 = K_80975; ({ const Value t182741[] = {add(X_80976, Value(15.0)), add(X_80976, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182740, NM(3108), SITE(120128), t182741, uint32_t(6)); }); });
(void)({ const Value t182742 = K_80975; ({ const Value t182743[] = {Value((num(X_80976) - 2.1)), Value((num(X_80976) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3305, NM(1696), SITE(120129))}; invoke(t182742, NM(82), SITE(120130), t182743, uint32_t(7)); }); });
(void)({ const Value t182744 = K_80975; ({ const Value t182745[] = {Value((num(X_80976) - 2.35)), Value((num(X_80976) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t182744, NM(82), SITE(120131), t182745, uint32_t(7)); }); });
(void)({ const Value t182746 = K_80975; ({ const Value t182747[] = {Value((num(X_80976) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1945), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t182746, NM(257), SITE(120132), t182747, uint32_t(4)); }); });
return undefined;
}
// function 104249
Value w13431(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value lime_81045 = c.fn->held_()[1];  Value a2_81098 = c[0]; 
(void)({ const Value t183351 = K_81039; ({ const Value t183352[] = {add(a2_81098, Value(1.0)), Value(3.6)}; invoke(t183351, NM(53), SITE(120431), t183352, uint32_t(2)); }); });
(void)({ const Value t183353 = K_81039; ({ const Value t183354[] = {a2_81098, add(a2_81098, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t183355[] = {lime_81045, Value(0.92)}; call(G.dim6_3304, undefined, t183355, uint32_t(2)); })}; invoke(t183353, NM(82), SITE(120432), t183354, uint32_t(7)); }); });
for (Walk t183356(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t183356.next();) { const Value t183357 = listOf(t183356.now()); Value f3_81099 = element(t183357, 0.0); Value e_81100 = element(t183357, 1.0);
(void)({ const Value t183358 = K_81039; ({ const Value t183359[] = {add(a2_81098, f3_81099), e_81100, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3305, NM(618), SITE(120433))}; invoke(t183358, NM(460), SITE(120434), t183359, uint32_t(6)); }); });
}
(void)({ const Value t183360 = K_81039; ({ const Value t183361[] = {add(a2_81098, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t183360, NM(1656), SITE(120435), t183361, uint32_t(5)); }); });
(void)({ const Value t183362 = K_81039; ({ const Value t183363[] = {add(a2_81098, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t183362, NM(1656), SITE(120436), t183363, uint32_t(5)); }); });
(void)({ const Value t183364 = K_81039; ({ const Value t183365[] = {add(a2_81098, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t183364, NM(1745), SITE(120437), t183365, uint32_t(4)); }); });
return undefined;
}
// function 106102
Value w13595(const Call& c) { (void)c;     Value p_81903 = c[0]; Value q2_81904 = c[1]; 
return Value((num(p_81903) - num(q2_81904)));
}
// function 106169
Value w13607(const Call& c) { (void)c;     Value f3_82005 = c[0]; 
return Value((-num(get(f3_82005, NM(1662), SITE(121498)))));
}
// function 106185
Value w13615(const Call& c) { (void)c;   const Value r0_81999 = c.fn->held_()[0];  Value f3_82019 = c[0]; 
return add(f13605(f3_82019), Value(0.06));
}
// A3 106467
Value f13701(Value d_82449, Value o_82450, Value y_82451, Value pt_82442, Value f3_82443, Value side7_82446, double last4_82444) { 
Value p_82452 = ({ const Value t185577[] = {f3_82443, Value((num(side7_82446) * (last4_82444 - num(o_82450)))), y_82451}; call(pt_82442, undefined, t185577, uint32_t(3)); });
return listed({({ Value t185578 = element(p_82452, 0.0); add(t185578, Value((num(get(f3_82443, NM(115), SITE(121826))) * num(d_82449)))); }), element(p_82452, 1.0), Value(({ Value t185579 = element(p_82452, 2.0); (num(t185579) - (num(get(f3_82443, NM(128), SITE(121827))) * num(d_82449))); }))});
}
// function 112481
Value w14249(const Call& c) { (void)c;     Value p2_85189 = c[0]; Value q3_85190 = c[1]; 
return Value(({ Value t191241 = get(p2_85189, NM(115), SITE(127233)); (num(t191241) - num(get(q3_85190, NM(115), SITE(127234)))); }));
}
// function 112532
Value w14258(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85221 = c.fn->held_()[0]; const Value t_85222 = c.fn->held_()[1];  Value q2_85223 = c[0]; Value i_85224 = c[1]; 
return ({ const Value t191268[] = {q2_85223, element(b_85221, i_85224), t_85222}; call(G.mix10_3605, undefined, t191268, uint32_t(3)); });
}
// over 114593
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85584 = c[0]; 
(void)({ Arr* t192189 = array(5); t192189->push(P14_85584); t192189->push(Value(56.0)); t192189->push(Value(151.0)); t192189->push(Value(160.0)); spread(t192189, get(G.LTS_3662, NM(2984), SITE(127625))); const Value t192189r = call(G.beam_3659, undefined, t192189->a, uint32_t(t192189->n)); keep(t192189); t192189r; });
return undefined;
}
// back 114927
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85653 = c[0]; 
(void)({ const Value t192508[] = {P14_85653, ({ const Value t192509[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3625, undefined, t192509, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3668, undefined, t192508, uint32_t(5)); });
(void)({ const Value t192510 = P14_85653; ({ const Value t192511[] = {({ const Value t192512[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3625, undefined, t192512, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t192510, NM(181), SITE(127717), t192511, uint32_t(3)); }); });
(void)({ const Value t192513 = P14_85653; ({ const Value t192514[] = {({ const Value t192515[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3625, undefined, t192515, uint32_t(5)); }), Value(0.6), TX(2525), Value(0.4)}; invoke(t192513, NM(183), SITE(127718), t192514, uint32_t(4)); }); });
(void)({ const Value t192516 = P14_85653; ({ const Value t192517[] = {({ const Value t192518[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3625, undefined, t192518, uint32_t(5)); }), TX(2503), Value(0.7)}; invoke(t192516, NM(181), SITE(127719), t192517, uint32_t(3)); }); });
Value L3_85654 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t192519[] = {P14_85653, L3_85654, TX(8879), Value(true), Value(4.0), TX(2503)}; call(G.lam_6667, undefined, t192519, uint32_t(6)); });
(void)({ const Value t192520[] = {P14_85653, Value(46.0), Value(74.0), TX(1575), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6670, undefined, t192520, uint32_t(7)); });
(void)({ const Value t192521[] = {P14_85653, Value(61.0), TX(1830)}; call(G.plate4_6671, undefined, t192521, uint32_t(3)); });
(void)({ const Value t192522 = P14_85653; ({ const Value t192523[] = {({ const Value t192524[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t192524, uint32_t(5)); }), TX(8806)}; invoke(t192522, NM(96), SITE(127720), t192523, uint32_t(2)); }); });
(void)({ const Value t192525 = P14_85653; ({ const Value t192526[] = {TX(1421), ({ const Value t192527[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3625, undefined, t192527, uint32_t(5)); })}; invoke(t192525, NM(257), SITE(127721), t192526, uint32_t(2)); }); });
(void)({ const Value t192528[] = {P14_85653, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192528, uint32_t(4)); });
return undefined;
}
// first 114965
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85658 = c[0]; Value back5_85659 = c[1]; 
double x_85660 = (truthy(back5_85659) ? 1.0 : (-1.0));
(void)({ const Value t192550 = P14_85658; ({ const Value t192551[] = {({ const Value t192552[] = {Value(Jmin((76.0 * x_85660), (101.0 * x_85660))), Value(244.0), Value(Jmax((76.0 * x_85660), (101.0 * x_85660))), Value(257.0), Value(3.0)}; call(G.bx_3625, undefined, t192552, uint32_t(5)); }), TX(2542)}; invoke(t192550, NM(181), SITE(127726), t192551, uint32_t(2)); }); });
(void)({ const Value t192553 = P14_85658; ({ const Value t192554[] = {({ const Value t192555[] = {Value(Jmin((76.0 * x_85660), (101.0 * x_85660))), Value(244.0), Value(Jmax((76.0 * x_85660), (101.0 * x_85660))), Value(257.0), Value(3.0)}; call(G.bx_3625, undefined, t192555, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t192553, NM(183), SITE(127727), t192554, uint32_t(4)); }); });
return undefined;
}
// lamps 116691
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85949 = c[0]; 
(void)({ const Value t194400 = P15_85949; ({ const Value t194401[] = {({ const Value t194402[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3625, undefined, t194402, uint32_t(5)); }), TX(2503)}; invoke(t194400, NM(96), SITE(128247), t194401, uint32_t(2)); }); });
for (Walk t194403(listed({Value(82.0), Value(102.0)})); t194403.next();) { Value x_85950 = t194403.now();
(void)f4562(P15_85949, TX(180), x_85950, 122.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194404 = P15_85949; ({ const Value t194405[] = {TX(1857), ({ const Value t194406[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3625, undefined, t194406, uint32_t(5)); })}; invoke(t194404, NM(257), SITE(128248), t194405, uint32_t(2)); }); });
return undefined;
}
// nose 116794
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85967 = c[0]; 
Value f3_85968 = ({ const Value t194493[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3624, undefined, t194493, uint32_t(4)); });
(void)({ const Value t194494 = P14_85967; ({ const Value t194495[] = {f3_85968, TX(2525)}; invoke(t194494, NM(181), SITE(128279), t194495, uint32_t(2)); }); });
(void)({ const Value t194496 = P14_85967; ({ const Value t194497[] = {f3_85968, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194496, NM(236), SITE(128280), t194497, uint32_t(4)); }); });
(void)({ const Value t194498 = P14_85967; ({ const Value t194499[] = {TX(9000), Value(5.0), TX(2555), Value(0.8)}; invoke(t194498, NM(183), SITE(128281), t194499, uint32_t(4)); }); });
(void)f4599(P14_85967, made(SHAPE(2064), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2555), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2542), listed({Value(46.0), Value(98.0), TX(1446)}), ({ const Value t194500[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194500, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t194501[] = {P14_85967, Value(58.0), TX(2522), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t194501, uint32_t(5)); });
(void)({ const Value t194502[] = {P14_85967, Value(92.0), Value(274.0), TX(1426)}; call(G.tops_3704, undefined, t194502, uint32_t(4)); });
return undefined;
}
// draw 119097
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86449 = c[0]; 
(void)({ const Value t197324 = P14_86449; ({ const Value t197325[] = {({ const Value t197326[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3757, undefined, t197326, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t197324, NM(183), SITE(129197), t197325, uint32_t(4)); }); });
(void)({ const Value t197327 = P14_86449; ({ const Value t197328[] = {({ const Value t197329[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3757, undefined, t197329, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t197327, NM(183), SITE(129198), t197328, uint32_t(4)); }); });
(void)({ const Value t197330 = P14_86449; ({ const Value t197331[] = {({ const Value t197332[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3757, undefined, t197332, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t197330, NM(183), SITE(129199), t197331, uint32_t(4)); }); });
(void)({ const Value t197333 = P14_86449; ({ const Value t197334[] = {({ const Value t197335[] = {TX(9241)}; call(G.s_3754, undefined, t197335, uint32_t(1)); }), TX(2503)}; invoke(t197333, NM(96), SITE(129200), t197334, uint32_t(2)); }); });
(void)({ const Value t197336 = P14_86449; ({ const Value t197337[] = {({ const Value t197338[] = {TX(9242)}; call(G.s_3754, undefined, t197338, uint32_t(1)); }), TX(2542)}; invoke(t197336, NM(96), SITE(129201), t197337, uint32_t(2)); }); });
(void)({ const Value t197339 = P14_86449; ({ const Value t197340[] = {({ const Value t197341[] = {TX(9243)}; call(G.s_3754, undefined, t197341, uint32_t(1)); }), TX(1424)}; invoke(t197339, NM(96), SITE(129202), t197340, uint32_t(2)); }); });
(void)({ const Value t197342 = P14_86449; ({ const Value t197343[] = {({ const Value t197344[] = {TX(9244)}; call(G.s_3754, undefined, t197344, uint32_t(1)); }), TX(2542)}; invoke(t197342, NM(181), SITE(129203), t197343, uint32_t(2)); }); });
(void)({ const Value t197345 = P14_86449; ({ const Value t197346[] = {({ const Value t197347[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3757, undefined, t197347, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t197345, NM(181), SITE(129204), t197346, uint32_t(2)); }); });
(void)({ const Value t197348 = P14_86449; ({ const Value t197349[] = {({ const Value t197350[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3757, undefined, t197350, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t197348, NM(183), SITE(129205), t197349, uint32_t(4)); }); });
(void)({ const Value t197351 = P14_86449; ({ const Value t197352[] = {({ const Value t197353[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3757, undefined, t197353, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.95)}; invoke(t197351, NM(183), SITE(129206), t197352, uint32_t(4)); }); });
(void)({ const Value t197354 = P14_86449; ({ const Value t197355[] = {({ const Value t197356[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3757, undefined, t197356, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t197354, NM(236), SITE(129207), t197355, uint32_t(4)); }); });
return undefined;
}
// hat2 121201
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87092 = c[0]; Value y_87093 = c[1]; Value front6_87094 = c[2]; Value peak3_87095 = c[3]; 
if (truthy(get(get(P14_87092, NM(112), SITE(130682)), NM(540), SITE(130683)))) {
return undefined;
}
Value c2_87096 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_87097 = ({ const Value t201630[] = {glue({TX(9419), Value((num(y_87093) - 13.4)), TX(10050), Value((num(y_87093) - 13.0)), TX(10051), Value((num(y_87093) - 10.0)), TX(10052), Value((num(y_87093) - 3.0)), TX(10053), add(y_87093, Value(4.0)), TX(2553), add(y_87093, Value(11.0)), TX(10054), add(y_87093, Value(14.0)), TX(2550), add(y_87093, Value(14.8))})}; call(G.half2_3779, undefined, t201630, uint32_t(1)); });
(void)({ const Value t201631 = P14_87092; ({ const Value t201632[] = {d_87097, c2_87096}; invoke(t201631, NM(181), SITE(130684), t201632, uint32_t(2)); }); });
(void)({ const Value t201633 = P14_87092; ({ const Value t201634[] = {d_87097, Value((num(y_87093) - 13.0)), add(y_87093, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t201633, NM(236), SITE(130685), t201634, uint32_t(4)); }); });
(void)({ const Value t201635 = P14_87092; ({ const Value t201636[] = {d_87097, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t201635, NM(1798), SITE(130686), t201636, uint32_t(4)); }); });
(void)({ const Value t201637 = P14_87092; ({ const Value t201638[] = {d_87097, Value(0.4), TX(1424), Value(0.6)}; invoke(t201637, NM(183), SITE(130687), t201638, uint32_t(4)); }); });
if (!truthy(front6_87094)) {
{
(void)({ const Value t201639 = P14_87092; ({ const Value t201640[] = {({ const Value t201641[] = {glue({TX(9419), Value((num(y_87093) - 13.6)), TX(10050), Value((num(y_87093) - 13.2)), TX(10051), Value((num(y_87093) - 10.2)), TX(10055), Value((num(y_87093) - 10.6)), TX(2550), Value((num(y_87093) - 11.6))})}; call(G.half2_3779, undefined, t201641, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t201639, NM(181), SITE(130688), t201640, uint32_t(3)); }); });
return undefined;
}
}
Value v_87098 = ({ const Value t201642[] = {glue({TX(9419), Value((num(y_87093) - 5.4)), TX(10056), Value((num(y_87093) - 5.0)), TX(10057), Value((num(y_87093) - 3.0)), TX(10058), add(y_87093, Value(1.0)), TX(10057), add(y_87093, Value(5.4)), TX(10056), add(y_87093, Value(7.0)), TX(2550), add(y_87093, Value(7.4))})}; call(G.half2_3779, undefined, t201642, uint32_t(1)); });
(void)({ const Value t201643 = P14_87092; ({ const Value t201644[] = {v_87098, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t201643, NM(181), SITE(130689), t201644, uint32_t(2)); }); });
(void)({ const Value t201645 = P14_87092; ({ const Value t201646[] = {v_87098, Value((num(y_87093) - 5.0)), add(y_87093, Value(7.4)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t201645, NM(236), SITE(130690), t201646, uint32_t(4)); }); });
(void)({ const Value t201647 = P14_87092; ({ const Value t201648[] = {v_87098, Value(0.5), TX(1424), Value(0.7)}; invoke(t201647, NM(183), SITE(130691), t201648, uint32_t(4)); }); });
(void)({ const Value t201649 = P14_87092; ({ const Value t201650[] = {({ const Value t201651[] = {glue({TX(9419), Value((num(y_87093) - 10.4)), TX(10059), Value((num(y_87093) - 10.2)), TX(10060), Value((num(y_87093) - 8.8)), TX(2550), Value((num(y_87093) - 8.6))})}; call(G.half2_3779, undefined, t201651, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t201649, NM(181), SITE(130692), t201650, uint32_t(3)); }); });
if (truthy(peak3_87095)) {
{
Value q2_87099 = ({ const Value t201652[] = {glue({TX(9419), add(y_87093, Value(5.4)), TX(10061), add(y_87093, Value(4.4)), TX(10062), add(y_87093, Value(5.6)), TX(10063), add(y_87093, Value(9.0)), TX(10064), add(y_87093, Value(12.0)), TX(2550), add(y_87093, Value(13.0))})}; call(G.half2_3779, undefined, t201652, uint32_t(1)); });
(void)({ const Value t201653 = P14_87092; ({ const Value t201654[] = {q2_87099, c2_87096}; invoke(t201653, NM(181), SITE(130693), t201654, uint32_t(2)); }); });
(void)({ const Value t201655 = P14_87092; ({ const Value t201656[] = {q2_87099, add(y_87093, Value(4.0)), add(y_87093, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t201655, NM(236), SITE(130694), t201656, uint32_t(4)); }); });
(void)({ const Value t201657 = P14_87092; ({ const Value t201658[] = {q2_87099, Value(0.4), TX(1424), Value(0.6)}; invoke(t201657, NM(183), SITE(130695), t201658, uint32_t(4)); }); });
}
}
return undefined;
}
// front 122902
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87390 = c[0]; 
(void)({ const Value t205208 = P14_87390; ({ const Value t205209[] = {({ const Value t205210[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3784, undefined, t205210, uint32_t(5)); }), TX(1424)}; invoke(t205208, NM(96), SITE(131874), t205209, uint32_t(2)); }); });
(void)({ const Value t205211 = P14_87390; ({ const Value t205212[] = {TX(10750), Value(0.4), TX(1423), Value(0.6)}; invoke(t205211, NM(1799), SITE(131875), t205212, uint32_t(4)); }); });
(void)({ const Value t205213 = P14_87390; ({ const Value t205214[] = {({ const Value t205215[] = {TX(10751)}; call(G.shut_3781, undefined, t205215, uint32_t(1)); }), TX(1423)}; invoke(t205213, NM(181), SITE(131876), t205214, uint32_t(2)); }); });
(void)({ const Value t205216 = P14_87390; ({ const Value t205217[] = {({ const Value t205218[] = {TX(10751)}; call(G.shut_3781, undefined, t205218, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205216, NM(236), SITE(131877), t205217, uint32_t(4)); }); });
(void)({ const Value t205219 = P14_87390; ({ const Value t205220[] = {({ const Value t205221[] = {TX(10752)}; call(G.half2_3779, undefined, t205221, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205219, NM(181), SITE(131878), t205220, uint32_t(2)); }); });
(void)({ const Value t205222 = P14_87390; ({ const Value t205223[] = {({ const Value t205224[] = {TX(10753)}; call(G.shut_3781, undefined, t205224, uint32_t(1)); }), TX(1423)}; invoke(t205222, NM(181), SITE(131879), t205223, uint32_t(2)); }); });
(void)({ const Value t205225 = P14_87390; ({ const Value t205226[] = {({ const Value t205227[] = {TX(10753)}; call(G.shut_3781, undefined, t205227, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205225, NM(236), SITE(131880), t205226, uint32_t(4)); }); });
(void)({ const Value t205228[] = {P14_87390, ({ const Value t205229[] = {TX(10754)}; call(G.half2_3779, undefined, t205229, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3798, undefined, t205228, uint32_t(4)); });
(void)({ const Value t205230 = P14_87390; ({ const Value t205231[] = {TX(10755), Value(0.5), TX(1424), Value(0.6)}; invoke(t205230, NM(183), SITE(131881), t205231, uint32_t(4)); }); });
(void)({ const Value t205232[] = {P14_87390, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205232, uint32_t(2)); });
(void)({ const Value t205233[] = {P14_87390, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205233, uint32_t(3)); });
(void)({ const Value t205234[] = {P14_87390, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205234, uint32_t(2)); });
(void)({ const Value t205235[] = {P14_87390, Value(143.0), Value(1.0)}; call(G.hat2_3800, undefined, t205235, uint32_t(3)); });
{ double y_87394 = 46.0;
for (; (y_87394 < 68.0); (void)(y_87394 = (y_87394 + 2.4))) {
(void)({ const Value t205237 = P14_87390; ({ const Value t205238[] = {glue({TX(10756), ({ const Value t205239[] = {Value(y_87394)}; call(G.R_3775, undefined, t205239, uint32_t(1)); }), TX(10757)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t205237, NM(183), SITE(131882), t205238, uint32_t(4)); }); });
} }
(void)({ const Value t205240 = P14_87390; ({ const Value t205241[] = {({ const Value t205242[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3784, undefined, t205242, uint32_t(5)); }), TX(1423)}; invoke(t205240, NM(181), SITE(131883), t205241, uint32_t(2)); }); });
(void)({ const Value t205243 = P14_87390; ({ const Value t205244[] = {({ const Value t205245[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3784, undefined, t205245, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205243, NM(236), SITE(131884), t205244, uint32_t(4)); }); });
(void)({ const Value t205246 = P14_87390; ({ const Value t205247[] = {TX(10758), Value(2.4), TX(1424), Value(1.0)}; invoke(t205246, NM(1799), SITE(131885), t205247, uint32_t(4)); }); });
Value t_87391 = ({ const Value t205248[] = {TX(10759)}; call(G.half2_3779, undefined, t205248, uint32_t(1)); });
(void)({ const Value t205249 = P14_87390; ({ const Value t205250[] = {t_87391}; invoke(t205249, NM(181), SITE(131886), t205250, uint32_t(1)); }); });
(void)({ const Value t205251 = P14_87390; ({ const Value t205252[] = {t_87391, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205251, NM(236), SITE(131887), t205252, uint32_t(4)); }); });
(void)({ const Value t205253 = P14_87390; ({ const Value t205254[] = {t_87391, Value(0.4), TX(2498), Value(0.7)}; invoke(t205253, NM(183), SITE(131888), t205254, uint32_t(4)); }); });
(void)({ const Value t205255[] = {P14_87390, ({ const Value t205256[] = {TX(10760)}; call(G.run4_3782, undefined, t205256, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3805, undefined, t205255, uint32_t(4)); });
(void)({ const Value t205257 = P14_87390; ({ const Value t205258[] = {TX(10728), Value(0.9), TX(1423), Value(1.0)}; invoke(t205257, NM(1799), SITE(131889), t205258, uint32_t(4)); }); });
(void)({ const Value t205259 = P14_87390; ({ const Value t205260[] = {({ const Value t205261[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205261, uint32_t(4)); }), TX(1423)}; invoke(t205259, NM(96), SITE(131890), t205260, uint32_t(2)); }); });
(void)({ const Value t205262 = P14_87390; ({ const Value t205263[] = {({ const Value t205264[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205264, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205262, NM(1800), SITE(131891), t205263, uint32_t(4)); }); });
(void)({ const Value t205265[] = {P14_87390, TX(10761), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205265, uint32_t(5)); });
(void)({ const Value t205266[] = {P14_87390, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205266, uint32_t(3)); });
(void)({ const Value t205267[] = {P14_87390, Value(32.0), Value(13.0)}; call(G.tread_3804, undefined, t205267, uint32_t(3)); });
(void)({ const Value t205268 = P14_87390; ({ const Value t205269[] = {TX(10762), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205268, NM(1799), SITE(131892), t205269, uint32_t(4)); }); });
Value g_87392 = ({ const Value t205270[] = {TX(10763)}; call(G.half2_3779, undefined, t205270, uint32_t(1)); });
(void)({ const Value t205271 = P14_87390; ({ const Value t205272[] = {({ const Value t205273[] = {TX(10764)}; call(G.shut_3781, undefined, t205273, uint32_t(1)); }), TX(1416)}; invoke(t205271, NM(96), SITE(131893), t205272, uint32_t(2)); }); });
(void)({ const Value t205274 = P14_87390; ({ const Value t205275[] = {g_87392}; invoke(t205274, NM(181), SITE(131894), t205275, uint32_t(1)); }); });
(void)({ const Value t205276 = P14_87390; ({ const Value t205277[] = {g_87392, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205276, NM(236), SITE(131895), t205277, uint32_t(4)); }); });
(void)({ const Value t205278 = P14_87390; ({ const Value t205279[] = {g_87392, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205278, NM(1798), SITE(131896), t205279, uint32_t(4)); }); });
(void)({ const Value t205280 = P14_87390; ({ const Value t205281[] = {g_87392, Value(0.4), TX(2498), Value(0.8)}; invoke(t205280, NM(183), SITE(131897), t205281, uint32_t(4)); }); });
(void)({ const Value t205282 = P14_87390; ({ const Value t205283[] = {({ const Value t205284[] = {TX(10765)}; call(G.run4_3782, undefined, t205284, uint32_t(1)); }), Value(0.8), TX(1423), Value(1.0)}; invoke(t205282, NM(1799), SITE(131898), t205283, uint32_t(4)); }); });
for (Walk t205285(listed({listed({TX(10766), Value(5.0)}), listed({TX(10767), Value(6.8)})})); t205285.next();) { const Value t205286 = listOf(t205285.now()); Value d_87395 = element(t205286, 0.0); Value w_87396 = element(t205286, 1.0);
{
(void)({ const Value t205287 = P14_87390; ({ const Value t205288[] = {d_87395, add(w_87396, Value(0.5)), TX(1424), Value(0.6)}; invoke(t205287, NM(1799), SITE(131899), t205288, uint32_t(4)); }); });
(void)({ const Value t205289 = P14_87390; ({ const Value t205290[] = {d_87395, w_87396, TX(2524), Value(1.0)}; invoke(t205289, NM(1799), SITE(131900), t205290, uint32_t(4)); }); });
(void)({ const Value t205291 = P14_87390; ({ const Value t205292[] = {d_87395, Value((num(w_87396) * 0.5)), TX(1423), Value(1.0)}; invoke(t205291, NM(1799), SITE(131901), t205292, uint32_t(4)); }); });
(void)({ const Value t205293 = P14_87390; ({ const Value t205294[] = {d_87395, Value((num(w_87396) * 0.16)), TX(1575), Value(0.8)}; invoke(t205293, NM(1799), SITE(131902), t205294, uint32_t(4)); }); });
}
}
(void)({ const Value t205295 = P14_87390; ({ const Value t205296[] = {({ const Value t205297[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3783, undefined, t205297, uint32_t(3)); }), TX(1423)}; invoke(t205295, NM(96), SITE(131903), t205296, uint32_t(2)); }); });
(void)({ const Value t205298 = P14_87390; ({ const Value t205299[] = {({ const Value t205300[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3783, undefined, t205300, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205298, NM(1799), SITE(131904), t205299, uint32_t(4)); }); });
(void)({ const Value t205301 = P14_87390; ({ const Value t205302[] = {({ const Value t205303[] = {TX(10768)}; call(G.run4_3782, undefined, t205303, uint32_t(1)); }), Value(1.8), TX(1423), Value(1.0)}; invoke(t205301, NM(1799), SITE(131905), t205302, uint32_t(4)); }); });

(void)f14865(18.4, 83.4, 6.2, TX(8808), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_87390);
(void)f14865(25.6, 77.6, 3.6, TX(1857), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_87390);
(void)({ const Value t205304 = P14_87390; ({ const Value t205305[] = {({ const Value t205306[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205306, uint32_t(3)); }), TX(1423)}; invoke(t205304, NM(181), SITE(131906), t205305, uint32_t(2)); }); });
(void)({ const Value t205307 = P14_87390; ({ const Value t205308[] = {({ const Value t205309[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205309, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205307, NM(236), SITE(131907), t205308, uint32_t(4)); }); });
(void)({ const Value t205310 = P14_87390; ({ const Value t205311[] = {({ const Value t205312[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205312, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205310, NM(183), SITE(131908), t205311, uint32_t(4)); }); });
(void)({ const Value t205313 = P14_87390; ({ const Value t205314[] = {TX(180), glue({TX(10769)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205313, NM(257), SITE(131909), t205314, uint32_t(3)); }); });
(void)({ const Value t205315 = P14_87390; ({ const Value t205316[] = {({ const Value t205317[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3783, undefined, t205317, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205315, NM(236), SITE(131910), t205316, uint32_t(4)); }); });
for (Walk t205318(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t205318.next();) { Value x_87403 = t205318.now();
(void)({ const Value t205319 = P14_87390; ({ const Value t205320[] = {glue({TX(1643), x_87403, TX(1), ({ const Value t205321[] = {Value((93.4 - std::sqrt((74.0 - (num(x_87403) * num(x_87403))))))}; call(G.R_3775, undefined, t205321, uint32_t(1)); }), TX(9574), ({ const Value t205322[] = {Value((93.4 + std::sqrt((74.0 - (num(x_87403) * num(x_87403))))))}; call(G.R_3775, undefined, t205322, uint32_t(1)); })}), Value(0.25), TX(2503), Value(0.4)}; invoke(t205319, NM(183), SITE(131911), t205320, uint32_t(4)); }); });
}
return undefined;
}
// c2 122948
Value f14865(double x_87397, double y_87398, double r_87399, Value k_87400, Value l_87401, Value P14_87390) { Globals& G = *now_; 
Value m3_87402 = (truthy(x_87397) ? TX(572) : TX(1346));
(void)({ const Value t205323 = P14_87390; const Value t205324 = element(t205323, m3_87402); ({ const Value t205325[] = {({ const Value t205326[] = {Value(x_87397), Value(y_87398), Value(r_87399)}; call(G.ov2_3783, undefined, t205326, uint32_t(3)); }), TX(1423)}; call(t205324, t205323, t205325, uint32_t(2)); }); });
(void)({ const Value t205327 = P14_87390; const Value t205328 = element(t205327, (truthy(x_87397) ? TX(10770) : TX(1356))); ({ const Value t205329[] = {({ const Value t205330[] = {Value(x_87397), Value(y_87398), Value(r_87399)}; call(G.ov2_3783, undefined, t205330, uint32_t(3)); }), Value((y_87398 - r_87399)), Value((y_87398 + r_87399)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; call(t205328, t205327, t205329, uint32_t(4)); }); });
(void)({ const Value t205331 = P14_87390; const Value t205332 = element(t205331, (truthy(x_87397) ? TX(8814) : TX(3336))); ({ const Value t205333[] = {({ const Value t205334[] = {Value(x_87397), Value(y_87398), Value(r_87399)}; call(G.ov2_3783, undefined, t205334, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; call(t205332, t205331, t205333, uint32_t(4)); }); });
(void)({ const Value t205335 = P14_87390; ({ const Value t205336[] = {k_87400, ({ const Value t205337[] = {Value(x_87397), Value(y_87398), Value((r_87399 * 0.82))}; call(G.ov2_3783, undefined, t205337, uint32_t(3)); }), l_87401}; invoke(t205335, NM(257), SITE(131912), t205336, uint32_t(3)); }); });
return undefined;
}
// function 125055
Value w14959(const Call& c) { (void)c;     const Value t208885 = listOf(c[0]); Value x_87920 = element(t208885, 0.0); Value y_87921 = element(t208885, 1.0); 
return listed({x_87920, y_87921});
}
// draw 128822
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88914 = c[0]; 
Value c2_88915 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_88916 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t215461[] = {P14_88914, Value(4.0), Value(25.0)}; call(G.stalks_3793, undefined, t215461, uint32_t(3)); });
for (Walk t215462(listed({Value((-1.0)), Value(1.0)})); t215462.next();) { Value k_88918 = t215462.now();
{
(void)({ const Value t215463[] = {P14_88914, listed({listed({Value((num(k_88918) * 4.0)), Value(0.4)}), listed({Value((num(k_88918) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_88915}; call(G.spoke2_3791, undefined, t215463, uint32_t(5)); });
(void)({ const Value t215464[] = {P14_88914, listed({listed({Value((num(k_88918) * 3.0)), Value((-3.0))}), listed({Value((num(k_88918) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_88915}; call(G.spoke2_3791, undefined, t215464, uint32_t(5)); });
(void)({ const Value t215465 = P14_88914; ({ const Value t215466[] = {glue({TX(1643), Value((num(k_88918) * 7.0)), TX(12794), Value((num(k_88918) * 17.0)), TX(12795)}), Value(0.8), e_88916, Value(0.9)}; invoke(t215465, NM(183), SITE(135805), t215466, uint32_t(4)); }); });
(void)({ const Value t215467 = P14_88914; ({ const Value t215468[] = {glue({TX(1643), Value((num(k_88918) * 5.6)), TX(12796), Value((num(k_88918) * 10.4)), TX(12797)}), Value(0.8), e_88916, Value(0.9)}; invoke(t215467, NM(183), SITE(135806), t215468, uint32_t(4)); }); });
}
}
(void)({ const Value t215469[] = {P14_88914, Value(19.4), Value(2.5), c2_88915}; call(G.rim2_3790, undefined, t215469, uint32_t(4)); });
Value h4_88917 = ({ const Value t215470[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3783, undefined, t215470, uint32_t(3)); });
(void)({ const Value t215471 = P14_88914; ({ const Value t215472[] = {h4_88917, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t215471, NM(236), SITE(135807), t215472, uint32_t(4)); }); });
(void)({ const Value t215473 = P14_88914; ({ const Value t215474[] = {h4_88917, Value(0.4), TX(1424), Value(0.8)}; invoke(t215473, NM(183), SITE(135808), t215474, uint32_t(4)); }); });
(void)({ const Value t215475 = P14_88914; ({ const Value t215476[] = {({ const Value t215477[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3783, undefined, t215477, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t215475, NM(183), SITE(135809), t215476, uint32_t(4)); }); });
return undefined;
}
// draw 129565
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89071 = c[0]; 
(void)({ const Value t216991[] = {P14_89071, Value(2.0), Value(25.0)}; call(G.stalks_3793, undefined, t216991, uint32_t(3)); });
Value c2_89072 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t216992(listed({Value((-1.0)), Value(1.0)})); t216992.next();) { Value k_89074 = t216992.now();
{
(void)({ const Value t216993[] = {P14_89071, listed({listed({Value((num(k_89074) * 6.0)), Value(1.8)}), listed({Value((num(k_89074) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_89072}; call(G.spoke2_3791, undefined, t216993, uint32_t(5)); });
(void)({ const Value t216994 = P14_89071; ({ const Value t216995[] = {({ const Value t216996[] = {Value((num(k_89074) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3783, undefined, t216996, uint32_t(3)); }), TX(1424)}; invoke(t216994, NM(181), SITE(136322), t216995, uint32_t(2)); }); });
}
}
(void)({ const Value t216997[] = {P14_89071, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_89072}; call(G.spoke2_3791, undefined, t216997, uint32_t(5)); });
(void)({ const Value t216998 = P14_89071; ({ const Value t216999[] = {({ const Value t217000[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3783, undefined, t217000, uint32_t(3)); }), TX(1424)}; invoke(t216998, NM(181), SITE(136323), t216999, uint32_t(2)); }); });
(void)({ const Value t217001[] = {P14_89071, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3790, undefined, t217001, uint32_t(4)); });
Value h4_89073 = ({ const Value t217002[] = {TX(13076)}; call(G.shut_3781, undefined, t217002, uint32_t(1)); });
(void)({ const Value t217003 = P14_89071; ({ const Value t217004[] = {h4_89073, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t217003, NM(181), SITE(136324), t217004, uint32_t(2)); }); });
(void)({ const Value t217005 = P14_89071; ({ const Value t217006[] = {h4_89073, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217005, NM(236), SITE(136325), t217006, uint32_t(4)); }); });
(void)({ const Value t217007 = P14_89071; ({ const Value t217008[] = {h4_89073, Value(0.4), TX(1424), Value(0.7)}; invoke(t217007, NM(183), SITE(136326), t217008, uint32_t(4)); }); });
(void)({ const Value t217009 = P14_89071; ({ const Value t217010[] = {({ const Value t217011[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3783, undefined, t217011, uint32_t(3)); }), TX(1424)}; invoke(t217009, NM(181), SITE(136327), t217010, uint32_t(2)); }); });
(void)({ const Value t217012 = P14_89071; ({ const Value t217013[] = {({ const Value t217014[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3783, undefined, t217014, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t217012, NM(183), SITE(136328), t217013, uint32_t(4)); }); });
return undefined;
}
// wing2 130402
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89294 = c[0]; Value x02_89295 = c[1]; Value x12_89296 = c[2]; Value y02_89297 = c[3]; Value y12_89298 = c[4]; Value h4_89299 = c[5]; Value s2_89300 = c[6]; Value t218500 = c[7]; if (t218500.undef()) t218500 = Value(object()); Value o_89301 = t218500; 
return ({ const Value t218501[] = {P14_89294, x02_89295, x12_89296, y02_89297, y12_89298, h4_89299, s2_89300, ({ Obj* t218502 = object(2); t218502->put(NM(53), Value(1.0)); copyInto(t218502, o_89301); Value{t218502}; })}; call(G.swell_3950, undefined, t218501, uint32_t(8)); });
}
// hex7 130991
Value w15247(const Call& c) { (void)c;     Value s2_89724 = c[0]; 
return ({ const Value t219435 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219436[] = {Value(function(w15248, "", 1, {s2_89724}, 2))}; invoke(t219435, NM(16), SITE(137031), t219436, uint32_t(1)); }); });
}
// light 132191
Value w15422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_90408 = c[0]; Value K_90409 = c[1]; Value st4_90410 = c[2]; Value s2_90411 = c[3]; 
Value t_90412 = ({ const Value t220917 = ({ const Value t220915 = self; ({ const Value t220916[] = {s2_90411}; invoke(t220915, NM(453), SITE(138323), t220916, uint32_t(1)); }); }); set(self, NM(122), t220917, SITE(138324)); t220917; }); Value day17_90413 = ({ const Value t220918[] = {Value(Jmod((Jmod(num(get(st4_90410, NM(122), SITE(138325))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t220918, uint32_t(1)); });
if (!truthy(t_90412)) {
return undefined;
}
(void)({ const Value t220921 = ({ const Value t220919 = self; ({ const Value t220920[] = {t_90412, st4_90410}; invoke(t220919, NM(1288), SITE(138326), t220920, uint32_t(2)); }); }); set(sh3_90408, NM(3265), t220921, SITE(138327)); t220921; });
(void)({ const Value t220922 = day17_90413; set(sh3_90408, NM(3266), t220922, SITE(138328)); t220922; });
Value inn_90414 = ({ const Value t220923[] = {get(self, NM(4), SITE(138329)), s2_90411}; call(G.underAt_2662, undefined, t220923, uint32_t(2)); });
if (!truthy(inn_90414)) {
return undefined;
}
Value H6_90415 = get(t_90412, NM(76), SITE(138330));
Value a2_90416 = element(H6_90415, 0.0); Value b_90417 = element(H6_90415, 0.0); Value k_90418 = Value(0.0);
{ double i_90421 = 0.0;
for (; ({ double t220925 = i_90421; less(Value(t220925), lengthOf(H6_90415, SITE(138331)), 0); }); (i_90421 = (i_90421 + 1.0))) {
{
if (less(s2_90411, get(element(H6_90415, i_90421), NM(95), SITE(138332)), 3)) {
{
(void)(a2_90416 = (b_90417 = element(H6_90415, i_90421)));
(void)(k_90418 = Value(0.0));
if (truthy(({ const bool t220926 = less(s2_90411, get(element(H6_90415, i_90421), NM(96), SITE(138333)), 1); !t220926 ? Value(t220926) : element(H6_90415, (i_90421 + 1.0)); }))) {
{
(void)(b_90417 = element(H6_90415, (i_90421 + 1.0)));
(void)(k_90418 = ({ const Value t220927[] = {s2_90411, get(element(H6_90415, i_90421), NM(96), SITE(138334)), Value((num(get(element(H6_90415, (i_90421 + 1.0)), NM(95), SITE(138335))) - 60.0))}; call(G.ease_223, undefined, t220927, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_90419 = ({ const Value t220931 = ({ const Value t220928[] = {({ const Value t220929[] = {get(a2_90416, NM(56), SITE(138336)), day17_90413}; call(G.fogAt_3388, undefined, t220929, uint32_t(2)); }), ({ const Value t220930[] = {get(b_90417, NM(56), SITE(138337)), day17_90413}; call(G.fogAt_3388, undefined, t220930, uint32_t(2)); }), k_90418}; call(G.mixc12_4020, undefined, t220928, uint32_t(3)); }); ({ const Value t220932[] = {Value(function(w15423, "", 1, {}, 2))}; invoke(t220931, NM(16), SITE(138338), t220932, uint32_t(1)); }); }); double thick_90420 = ({ Value t220935 = ({ const Value t220933[] = {s2_90411, get(t_90412, NM(77), SITE(138339)), add(get(t_90412, NM(77), SITE(138340)), Value(30.0))}; call(G.ease_223, undefined, t220933, uint32_t(3)); }); (num(t220935) * num(({ const Value t220934[] = {Value((num(get(t_90412, NM(75), SITE(138341))) - num(s2_90411))), Value(0.0), Value(120.0)}; call(G.ease_223, undefined, t220934, uint32_t(3)); }))); });
(void)({ const Value t220937 = ({ Arr* t220936 = array(2); spread(t220936, f3_90419); t220936->push(Value((5600.0 / Jmax(0.02, thick_90420)))); Value{t220936}; }); set(sh3_90408, NM(365), t220937, SITE(138342)); t220937; });
(void)({ const Value t220939 = ({ Arr* t220938 = array(2); spread(t220938, f3_90419); t220938->push(Value(0.0)); Value{t220938}; }); set(sh3_90408, NM(3267), t220939, SITE(138343)); t220939; });
(void)({ const Value t220940 = f3_90419; set(sh3_90408, NM(321), t220940, SITE(138344)); t220940; });
(void)({ const Value t220941 = listed({element(get(sh3_90408, NM(314), SITE(138345)), 0.0), element(get(sh3_90408, NM(314), SITE(138346)), 1.0), Value(0.0), Value(0.0)}); set(sh3_90408, NM(314), t220941, SITE(138347)); t220941; });
return undefined;
}
// H6 133208
Value f15490(Value X_90960, Value w_90952) { 
return ({ const Value t222522 = w_90952; ({ const Value t222523[] = {X_90960}; invoke(t222522, NM(40), SITE(139704), t222523, uint32_t(1)); }); });
}
Value w15490(const Call& c) { (void)c; const Value w_90952 = c.fn->held_()[0]; return Value(f15490(c[0], w_90952)); }
// P14 133318
Value f15508(Value x_91067, Value y_91068, Value z_91069, Value q2_91053, Value M7_91056) { 
return listed({({ Value t222746 = ({ Value t222745 = ({ Value t222744 = get(q2_91053, NM(7), SITE(139971)); add(t222744, Value((num(element(M7_91056, 0.0)) * num(x_91067)))); }); add(t222745, Value((num(element(M7_91056, 4.0)) * num(y_91068)))); }); add(t222746, Value((num(element(M7_91056, 8.0)) * num(z_91069)))); }), ({ Value t222749 = ({ Value t222748 = ({ Value t222747 = get(q2_91053, NM(8), SITE(139972)); add(t222747, Value((num(element(M7_91056, 1.0)) * num(x_91067)))); }); add(t222748, Value((num(element(M7_91056, 5.0)) * num(y_91068)))); }); add(t222749, Value((num(element(M7_91056, 9.0)) * num(z_91069)))); }), ({ Value t222752 = ({ Value t222751 = ({ Value t222750 = get(q2_91053, NM(108), SITE(139973)); add(t222750, Value((num(element(M7_91056, 2.0)) * num(x_91067)))); }); add(t222751, Value((num(element(M7_91056, 6.0)) * num(y_91068)))); }); add(t222752, Value((num(element(M7_91056, 10.0)) * num(z_91069)))); })});
}
Value w15508(const Call& c) { (void)c; const Value q2_91053 = c.fn->held_()[0]; const Value M7_91056 = c.fn->held_()[1]; return Value(f15508(c[0], c[1], c[2], q2_91053, M7_91056)); }
// mod3 133380
Value w15512(const Call& c) { (void)c;     Value a2_91100 = c[0]; Value b_91101 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_91100), num(b_91101))), b_91101)), num(b_91101)));
}
// function 134361
Value w15597(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_91458 = c.fn->held_()[0]; const Value near13_91516 = c.fn->held_()[1]; const Value s2_91457 = c.fn->held_()[2]; const Value O2_91515 = c.fn->held_()[3]; const Value lit6_91497 = c.fn->held_()[4]; const Value ex_91481 = c.fn->held_()[5]; const Value ey_91482 = c.fn->held_()[6]; const Value ez_91483 = c.fn->held_()[7];  Value w2_91580 = c[0]; 
(void)({ const Value t224248 = gl_91458; ({ const Value t224249[] = {TX(13393), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), w2_91580})}; invoke(t224248, NM(179), SITE(141226), t224249, uint32_t(2)); }); });
for (Walk t224250(near13_91516); t224250.next();) { Value q2_91581 = t224250.now();
if ((less(w2_91580, Value(2.0), 0) || ((num(get(q2_91581, NM(77), SITE(141227))) - num(s2_91457)) < 420.0))) {
{
for (Walk t224251(get(q2_91581, NM(440), SITE(141228))); t224251.next();) { Value i_91582 = t224251.now();
if (truthy(({ const Value t224256 = ({ const Value t224255 = ({ Value t224253; t224253 = ({ const Value t224254 = i_91582; if (t224254.none()) goto L224252; get(t224254, NM(235), SITE(141229)); }); L224252: t224253; }); !truthy(t224255) ? t224255 : get(i_91582, NM(122), SITE(141230)); }); !truthy(t224256) ? t224256 : Value(equal(get(get(i_91582, NM(235), SITE(141231)), NM(56), SITE(141232)), TX(2420))); }))) {
{
(void)({ const Value t224257 = gl_91458; ({ const Value t224258[] = {get(i_91582, NM(122), SITE(141233))}; invoke(t224257, NM(917), SITE(141234), t224258, uint32_t(1)); }); });
(void)f15591(i_91582, gl_91458, lit6_91497);
(void)({ const Value t224259 = gl_91458; ({ const Value t224260[] = {TX(2491), f15580(q2_91581, ex_91481, ey_91482, ez_91483)}; invoke(t224259, NM(179), SITE(141235), t224260, uint32_t(2)); }); });
(void)({ const Value t224261 = gl_91458; ({ const Value t224262[] = {get(i_91582, NM(235), SITE(141236))}; invoke(t224261, NM(307), SITE(141237), t224262, uint32_t(1)); }); });
if (truthy(get(i_91582, NM(2550), SITE(141238)))) {
{
(void)({ const Value t224263 = gl_91458; ({ const Value t224264[] = {TX(2995), ({ const Value t224266 = ({ const Value t224265 = get(i_91582, NM(204), SITE(141239)); truthy(t224265) ? t224265 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t224267[] = {Value(function(w15598, "", 2, {lit6_91497}, 2))}; invoke(t224266, NM(16), SITE(141240), t224267, uint32_t(1)); }); })}; invoke(t224263, NM(179), SITE(141241), t224264, uint32_t(2)); }); });
(void)({ const Value t224268 = gl_91458; ({ const Value t224269[] = {get(i_91582, NM(2550), SITE(141242))}; invoke(t224268, NM(307), SITE(141243), t224269, uint32_t(1)); }); });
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
// speaker2 135335
Value w15712(const Call& c) { (void)c;     Value D9_92204 = c[0]; Value b_92205 = c[1]; Value h4_92206 = c[2]; Value r_92207 = c[3]; Value t225774 = c[4]; if (t225774.undef()) t225774 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92208 = t225774; 
(void)({ const Value t225775 = D9_92204; ({ const Value t225776[] = {({ const Value t225777 = D9_92204; ({ const Value t225778[] = {b_92205, h4_92206, r_92207}; invoke(t225777, NM(15), SITE(142290), t225778, uint32_t(3)); }); }), col_92208}; invoke(t225775, NM(181), SITE(142291), t225776, uint32_t(2)); }); });
(void)({ const Value t225779 = D9_92204; ({ const Value t225780[] = {({ const Value t225781 = D9_92204; ({ const Value t225782[] = {b_92205, h4_92206, r_92207}; invoke(t225781, NM(15), SITE(142292), t225782, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t225779, NM(47), SITE(142293), t225780, uint32_t(4)); }); });
(void)({ const Value t225783 = D9_92204; ({ const Value t225784[] = {({ const Value t225785 = D9_92204; ({ const Value t225786[] = {b_92205, h4_92206, Value((num(r_92207) * 0.72))}; invoke(t225785, NM(15), SITE(142294), t225786, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225783, NM(47), SITE(142295), t225784, uint32_t(4)); }); });
return undefined;
}
// door 135789
Value w15741(const Call& c) { (void)c;     Value D9_92291 = c[0]; Value P14_92292 = c[1]; 
const Value t226329 = D9_92291; needObject(t226329); Value O2_92293 = get(t226329, NM(3369), SITE(142551));
Value B12_92294 = ({ const Value t226330 = D9_92291; ({ const Value t226331[] = {TX(13577)}; invoke(t226330, NM(221), SITE(142552), t226331, uint32_t(1)); }); });
(void)({ const Value t226332 = O2_92293; ({ const Value t226333[] = {B12_92294, TX(1446)}; invoke(t226332, NM(181), SITE(142553), t226333, uint32_t(2)); }); });
(void)({ const Value t226334 = O2_92293; ({ const Value t226335[] = {B12_92294, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226334, NM(236), SITE(142554), t226335, uint32_t(4)); }); });
(void)({ const Value t226336 = O2_92293; ({ const Value t226337[] = {B12_92294, Value(0.3), TX(1424), Value(0.7)}; invoke(t226336, NM(183), SITE(142555), t226337, uint32_t(4)); }); });
(void)({ const Value t226338 = D9_92291; ({ const Value t226339[] = {made(SHAPE(2171), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1060), TX(1446), Value(0.84), TX(1446)})}; invoke(t226338, NM(1096), SITE(142556), t226339, uint32_t(1)); }); });
(void)({ const Value t226340 = P14_92292; ({ const Value t226341[] = {({ const Value t226342 = D9_92291; ({ const Value t226343[] = {TX(13578), Value(false)}; invoke(t226342, NM(221), SITE(142557), t226343, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t226340, NM(183), SITE(142558), t226341, uint32_t(4)); }); });
(void)({ const Value t226344 = P14_92292; ({ const Value t226345[] = {({ const Value t226346 = D9_92291; ({ const Value t226347[] = {TX(13579), Value(false)}; invoke(t226346, NM(221), SITE(142559), t226347, uint32_t(2)); }); }), Value(0.35), TX(1424), Value(0.45)}; invoke(t226344, NM(183), SITE(142560), t226345, uint32_t(4)); }); });
for (Walk t226348(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t226348.next();) { const Value t226349 = listOf(t226348.now()); Value u_92296 = element(t226349, 0.0); Value v_92297 = element(t226349, 1.0);
(void)({ const Value t226350 = P14_92292; ({ const Value t226351[] = {({ const Value t226352 = D9_92291; ({ const Value t226353[] = {({ const Value t226356 = ({ const Value t226354 = D9_92291; ({ const Value t226355[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t226354, NM(15), SITE(142561), t226355, uint32_t(3)); }); }); ({ const Value t226357[] = {Value(function(w15742, "", 1, {u_92296, v_92297}, 2))}; invoke(t226356, NM(16), SITE(142562), t226357, uint32_t(1)); }); })}; invoke(t226352, NM(221), SITE(142563), t226353, uint32_t(1)); }); }), TX(2542), Value(0.8)}; invoke(t226350, NM(181), SITE(142564), t226351, uint32_t(3)); }); });
}
Value C5_92295 = ({ const Value t226358 = D9_92291; ({ const Value t226359[] = {TX(13580)}; invoke(t226358, NM(221), SITE(142565), t226359, uint32_t(1)); }); });
(void)({ const Value t226360 = P14_92292; ({ const Value t226361[] = {C5_92295, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t226360, NM(181), SITE(142566), t226361, uint32_t(2)); }); });
(void)({ const Value t226362 = P14_92292; ({ const Value t226363[] = {C5_92295, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t226362, NM(236), SITE(142567), t226363, uint32_t(4)); }); });
(void)({ const Value t226364 = P14_92292; ({ const Value t226365[] = {C5_92295, Value(0.4), TX(1424), Value(0.8)}; invoke(t226364, NM(183), SITE(142568), t226365, uint32_t(4)); }); });
(void)({ const Value t226366 = P14_92292; ({ const Value t226367[] = {({ const Value t226368 = D9_92291; ({ const Value t226369[] = {TX(13581), Value(false)}; invoke(t226368, NM(221), SITE(142569), t226369, uint32_t(2)); }); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t226366, NM(183), SITE(142570), t226367, uint32_t(4)); }); });
(void)({ const Value t226370 = P14_92292; ({ const Value t226371[] = {({ const Value t226372 = D9_92291; ({ const Value t226373[] = {TX(13582), Value(false)}; invoke(t226372, NM(221), SITE(142571), t226373, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t226370, NM(183), SITE(142572), t226371, uint32_t(4)); }); });
return undefined;
}
// helmOff 137812
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value o_92998 = c[0]; Value u_92999 = c[1]; Value d_93000 = c[2]; 
Value s2_93001 = ({ const Value t228556[] = {Value(((num(u_92999) / num(d_93000)) * 2.0))}; call(G.ease9_4205, undefined, t228556, uint32_t(1)); }); Value e_93002 = ({ const Value t228557[] = {Value((((num(u_92999) / num(d_93000)) * 2.0) - 1.0))}; call(G.ease9_4205, undefined, t228557, uint32_t(1)); });
(void)({ const Value t228558[] = {o_92998, Value(G.STAND2_4225), Value((4.0 * (1.0 - num(e_93002)))), Value(({ double t228559 = (12.0 * num(s2_93001)); (t228559 * (1.0 - num(e_93002))); })), TX(46), TX(46)}; call(G.pose2_4241, undefined, t228558, uint32_t(6)); });
{ double h4_93003 = 9.0;
for (; (h4_93003 < 13.0); (void)(h4_93003 = (h4_93003 + 2.0))) {
{
(void)({ double t228563 = h4_93003; ({ const Value t228562 = ({ const Value t228561[] = {element(o_92998, h4_93003), Value(0.24), e_93002}; call(G.mix13_4204, undefined, t228561, uint32_t(3)); }); put(o_92998, Value(t228563), t228562); t228562; }); });
(void)({ double t228567 = (h4_93003 + 1.0); ({ const Value t228566 = ({ const Value t228564[] = {({ Value t228565 = element(o_92998, (h4_93003 + 1.0)); add(t228565, Value((0.08 * num(s2_93001)))); }), Value((-0.3)), e_93002}; call(G.mix13_4204, undefined, t228564, uint32_t(3)); }); put(o_92998, Value(t228567), t228566); t228566; }); });
}
} }
return undefined;
}
// boxGoes 138545
Value w15959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93176 = c[0]; 
Value x_93177 = get(self, NM(222), SITE(144523)); Value v_93178 = get(self, NM(167), SITE(144524)); bool chain2_93179 = (equal(get(self, NM(56), SITE(144525)), TX(1226)) || equal(get(self, NM(56), SITE(144526)), TX(3881)));
(void)({ const Value t229123 = made(SHAPE(2197), {mode_93176, Value(0.0), Value(chain2_93179), Value(0.05)}); set(self, NM(82), t229123, SITE(144527)); t229123; });
if (equal(mode_93176, Value(1.0))) {
{
{ double n3_93180 = 0.0;
for (; (n3_93180 < 7.0); (n3_93180 = (n3_93180 + 1.0))) {
(void)({ const Value t229125 = self; ({ const Value t229126[] = {get(G.BIT_3472, NM(3156), SITE(144528)), ({ Value t229127 = add(x_93177, Value((num(get(self, NM(1116), SITE(144529))) * 0.5))); add(t229127, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_93178) * num(({ const Value t229128[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t229128, uint32_t(2)); })))), ({ const Value t229129[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3466, undefined, t229129, uint32_t(2)); }), ({ const Value t229130[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t229130, uint32_t(2)); }), Value(0.03)}; invoke(t229125, NM(3155), SITE(144530), t229126, uint32_t(7)); }); });
} }
(void)({ const Value t229136 = ({ const Value t229131 = self; ({ const Value t229132[] = {get(G.BIT_3472, NM(35), SITE(144531)), add(x_93177, Value((num(get(self, NM(1116), SITE(144532))) * 0.5))), Value(0.2), Value(({ double t229135 = (num(v_93178) * 0.8); (t229135 + (truthy(({ const Value t229134 = get(self, NM(870), SITE(144533)); truthy(t229134) ? t229134 : Value(less(v_93178, Value(3.0), 0)); })) ? (-num(({ const Value t229133[] = {Value(0.9), Value(1.5)}; call(G.between3_3466, undefined, t229133, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(144534)), TX(1285)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t229131, NM(3155), SITE(144535), t229132, uint32_t(8)); }); }); set(self, NM(35), t229136, SITE(144536)); t229136; });
(void)({ const double t229137 = Jmax(num(get(self, NM(2191), SITE(144537))), 0.6); set(self, NM(2191), Value(t229137), SITE(144538)); t229137; });
}
}
if ((equal(mode_93176, Value(2.0)) && chain2_93179)) {
(void)({ const Value t229138 = self; ({ const Value t229139[] = {get(G.BIT_3472, NM(3443), SITE(144539)), add(x_93177, Value((num(get(self, NM(1116), SITE(144540))) * 0.4))), Value(0.3), Value((num(v_93178) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t229138, NM(3155), SITE(144541), t229139, uint32_t(7)); }); });
}
if (equal(mode_93176, Value(3.0))) {
(void)({ const double t229140 = 1.0; set(self, NM(3418), Value(t229140), SITE(144542)); t229140; });
}
(void)({ const Value t229141 = get(self, NM(2405), SITE(144543)); const Value t229143 = get(t229141, NM(3436), SITE(144544)); const Value t229144 = add(t229143, Value((equal(mode_93176, Value(2.0)) ? (-0.6) : (-0.3)))); set(t229141, NM(3436), t229144, SITE(144545)); t229144; });
return undefined;
}
// function 139985
Value w16052(const Call& c) { (void)c;     Value h4_93897 = c[0]; 
return h4_93897;
}
// front 140047
Value w16053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93908 = c[0]; Value v_93909 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(146616))) || !truthy(get(self, NM(3154), SITE(146617))))) {
return undefined;
}
Value k_93910 = get(v_93909, NM(135), SITE(146618)); Value y_93911 = get(v_93909, NM(8), SITE(146619)); Value K_93912 = get(self, NM(986), SITE(146620));
(void)({ const Value t231608 = x_93908; invoke(t231608, NM(31), SITE(146621), nullptr, uint32_t(0)); });
(void)({ const Value t231609 = TX(82); set(x_93908, NM(156), t231609, SITE(146622)); t231609; });
if (less(get(self, NM(1204), SITE(146623)), Value(0.02), 1)) {
(void)({ const Value t231610 = self; ({ const Value t231611[] = {x_93908, v_93909}; invoke(t231610, NM(3480), SITE(146624), t231611, uint32_t(2)); }); });
}
(void)({ const Value t231612 = self; ({ const Value t231613[] = {x_93908, v_93909, Value(1.0)}; invoke(t231612, NM(2947), SITE(146625), t231613, uint32_t(3)); }); });
{ double i_93913 = 0.0;
for (; ({ double t231615 = i_93913; less(Value(t231615), lengthOf(get(self, NM(129), SITE(146626)), SITE(146627)), 0); }); (i_93913 = (i_93913 + 1.0))) {
if (truthy(({ const Value t231620 = get(({ Value t231616 = get(self, NM(129), SITE(146628)); element(t231616, i_93913); }), NM(2466), SITE(146629)); !truthy(t231620) ? t231620 : ({ const Value t231617 = self; ({ const Value t231618[] = {({ Value t231619 = get(self, NM(129), SITE(146630)); element(t231619, i_93913); })}; invoke(t231617, NM(3481), SITE(146631), t231618, uint32_t(1)); }); }); }))) {
(void)({ const Value t231621 = self; ({ const Value t231622[] = {x_93908, v_93909, ({ Value t231623 = get(self, NM(129), SITE(146632)); element(t231623, i_93913); })}; invoke(t231621, NM(850), SITE(146633), t231622, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t231624 = less(get(self, NM(3422), SITE(146634)), Value(0.02), 1); !t231624 ? Value(t231624) : get(self, NM(849), SITE(146635)); }))) {
(void)({ const Value t231625 = self; ({ const Value t231626[] = {x_93908, ({ const Value t231627 = v_93909; ({ const Value t231628[] = {get(self, NM(222), SITE(146636))}; invoke(t231627, NM(83), SITE(146637), t231628, uint32_t(1)); }); }), y_93911, k_93910}; invoke(t231625, NM(3482), SITE(146638), t231626, uint32_t(4)); }); });
}
{ double i_93914 = 0.0;
for (; ({ double t231630 = i_93914; less(Value(t231630), lengthOf(get(self, NM(129), SITE(146639)), SITE(146640)), 0); }); (i_93914 = (i_93914 + 1.0))) {
if (truthy(({ const Value t231635 = get(({ Value t231631 = get(self, NM(129), SITE(146641)); element(t231631, i_93914); }), NM(2466), SITE(146642)); !truthy(t231635) ? t231635 : Value(!truthy(({ const Value t231632 = self; ({ const Value t231633[] = {({ Value t231634 = get(self, NM(129), SITE(146643)); element(t231634, i_93914); })}; invoke(t231632, NM(3481), SITE(146644), t231633, uint32_t(1)); }); }))); }))) {
(void)({ const Value t231636 = self; ({ const Value t231637[] = {x_93908, v_93909, ({ Value t231638 = get(self, NM(129), SITE(146645)); element(t231638, i_93914); })}; invoke(t231636, NM(850), SITE(146646), t231637, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t231639 = get(self, NM(2236), SITE(146647)); !truthy(t231639) ? t231639 : get(self, NM(1403), SITE(146648)); }))) {
{
const Value t231640 = listOf(get(self, NM(1403), SITE(146649))); Value a2_93915 = element(t231640, 0.0); Value b_93916 = element(t231640, 1.0); Value c2_93917 = element(t231640, 2.0); Value d_93918 = element(t231640, 3.0); Value X_93919 = ({ const Value t231641 = v_93909; ({ const Value t231642[] = {a2_93915}; invoke(t231641, NM(83), SITE(146650), t231642, uint32_t(1)); }); }); double Y_93920 = (num(y_93911) - (num(b_93916) * num(k_93910))); Value U2_93921 = ({ const Value t231643 = v_93909; ({ const Value t231644[] = {c2_93917}; invoke(t231643, NM(83), SITE(146651), t231644, uint32_t(1)); }); }); double W8_93922 = (num(y_93911) - (num(d_93918) * num(k_93910))); double w_93923 = (0.2 * num(k_93910)); Value G16_93924 = ({ const Value t231645 = x_93908; ({ const Value t231646[] = {X_93919, Value(Y_93920), U2_93921, Value(W8_93922)}; invoke(t231645, NM(265), SITE(146652), t231646, uint32_t(4)); }); });
(void)({ const Value t231647 = G16_93924; ({ const Value t231648[] = {Value(0.0), TX(13755)}; invoke(t231647, NM(43), SITE(146653), t231648, uint32_t(2)); }); });
(void)({ const Value t231649 = G16_93924; ({ const Value t231650[] = {Value(1.0), TX(13756)}; invoke(t231649, NM(43), SITE(146654), t231650, uint32_t(2)); }); });
(void)({ const Value t231651 = G16_93924; set(x_93908, NM(25), t231651, SITE(146655)); t231651; });
(void)({ const Value t231652 = x_93908; invoke(t231652, NM(159), SITE(146656), nullptr, uint32_t(0)); });
(void)({ const Value t231653 = x_93908; ({ const Value t231654[] = {X_93919, Value((Y_93920 - (0.02 * num(k_93910))))}; invoke(t231653, NM(166), SITE(146657), t231654, uint32_t(2)); }); });
(void)({ const Value t231655 = x_93908; ({ const Value t231656[] = {U2_93921, Value((W8_93922 - w_93923))}; invoke(t231655, NM(165), SITE(146658), t231656, uint32_t(2)); }); });
(void)({ const Value t231657 = x_93908; ({ const Value t231658[] = {U2_93921, Value((W8_93922 + w_93923))}; invoke(t231657, NM(165), SITE(146659), t231658, uint32_t(2)); }); });
(void)({ const Value t231659 = x_93908; ({ const Value t231660[] = {X_93919, Value((Y_93920 + (0.02 * num(k_93910))))}; invoke(t231659, NM(165), SITE(146660), t231660, uint32_t(2)); }); });
(void)({ const Value t231661 = x_93908; invoke(t231661, NM(164), SITE(146661), nullptr, uint32_t(0)); });
(void)({ const Value t231662 = x_93908; invoke(t231662, NM(161), SITE(146662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231663 = self; ({ const Value t231664[] = {x_93908, v_93909}; invoke(t231663, NM(199), SITE(146663), t231664, uint32_t(2)); }); });
(void)({ const Value t231665 = self; ({ const Value t231666[] = {x_93908, v_93909}; invoke(t231665, NM(3344), SITE(146664), t231666, uint32_t(2)); }); });
(void)({ const Value t231667 = x_93908; invoke(t231667, NM(38), SITE(146665), nullptr, uint32_t(0)); });
return undefined;
}
// function 140115
Value w16056(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_93955 = c[0]; Value j_93956 = c[1]; 
Value own8_93957 = (truthy(({ const Value t231751 = get(self, NM(59), SITE(146715)); !truthy(t231751) ? t231751 : Value((equal(j_93956, Value(0.0)) || equal(j_93956, Value(5.0)))); })) ? get(self, NM(59), SITE(146714)) : element(m3_93955, 0.0)); Value t_93958 = (truthy(get(self, NM(284), SITE(146717))) ? ({ const Value t231752 = self; ({ const Value t231753[] = {own8_93957}; invoke(t231752, NM(284), SITE(146716), t231753, uint32_t(1)); }); }) : own8_93957);
return ((equal(element(t_93958, 0.0), TX(1341)) && less(lengthOf(t_93958, SITE(146720)), Value(6.0), 1)) ? add(TX(1341), ({ const Value t231756 = ({ const Value t231754 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t231755[] = {Value(function(w16057, "", 1, {t_93958}, 2))}; invoke(t231754, NM(16), SITE(146718), t231755, uint32_t(1)); }); }); ({ const Value t231757[] = {TX(2)}; invoke(t231756, NM(17), SITE(146719), t231757, uint32_t(1)); }); })) : own8_93957);
}
// sparks 140620
Value w16093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94298 = c[0]; Value q2_94299 = c[1]; 
Value f3_94300 = get(self, NM(509), SITE(147446));
if (!truthy(({ Value t232526; t232526 = ({ const Value t232527 = f3_94300; if (t232527.none()) goto L232525; get(t232527, NM(986), SITE(147447)); }); L232525: t232526; }))) {
return undefined;
}
Value l_94301 = get(A3_94298, NM(3311), SITE(147448)); Value e_94302 = get(A3_94298, NM(802), SITE(147449));
double n3_94303 = 0.0; double mx_94304 = 0.0; double my_94305 = 0.0; double mz_94306 = 0.0;
for (Walk t232528((truthy(({ const Value t232529 = get(self, NM(1612), SITE(147454)); !truthy(t232529) ? t232529 : Value(!truthy(get(self, NM(94), SITE(147455)))); })) ? listed({get(f3_94300, NM(986), SITE(147450)), get(get(self, NM(1612), SITE(147451)), NM(986), SITE(147452))}) : listed({get(f3_94300, NM(986), SITE(147453))}))); t232528.next();) { Value K_94307 = t232528.now();
{ double i_94308 = 0.0;
for (; ({ double t232531 = i_94308; less(Value(t232531), lengthOf(K_94307, SITE(147456)), 0); }); (void)(i_94308 = (i_94308 + 6.0))) {
{
if (!less(element(K_94307, (i_94308 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_94309 = ({ Value t232532 = element(K_94307, (i_94308 + 4.0)); (num(t232532) / num(element(K_94307, (i_94308 + 5.0)))); }); double s2_94310 = (i_94308 / 6.0); double age2_94311 = ({ Value t232533 = element(K_94307, (i_94308 + 5.0)); (num(t232533) - num(element(K_94307, (i_94308 + 4.0)))); }); double sv_94312 = ((num(({ const Value t232534[] = {Value((s2_94310 + 3.0))}; call(G.rand_4285, undefined, t232534, uint32_t(1)); })) - 0.5) * 5.0); Value z_94313 = ({ double t232539 = ((equal(get(self, NM(56), SITE(147466)), TX(2626)) ? (({ double t232536 = (num(({ const Value t232535[] = {Value(s2_94310)}; call(G.rand_4285, undefined, t232535, uint32_t(1)); })) - 0.5); (t232536 * num(get(get(self, NM(128), SITE(147457)), NM(4), SITE(147458)))); }) * 0.8) : (equal(get(self, NM(56), SITE(147465)), TX(6738)) ? (num(get(get(self, NM(128), SITE(147459)), NM(4), SITE(147460))) * 0.42) : (truthy(get(self, NM(1324), SITE(147464))) ? ({ Value t232537 = element(get(self, NM(1324), SITE(147461)), 1.0); (num(t232537) - num(get(get(self, NM(221), SITE(147462)), NM(84), SITE(147463)))); }) : ((num(({ const Value t232538[] = {Value(s2_94310)}; call(G.rand_4285, undefined, t232538, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_94312 * age2_94311) * 0.6)); add(Value(t232539), get(get(self, NM(221), SITE(147467)), NM(84), SITE(147468))); }); Value p_94314 = ({ const Value t232540 = self; ({ const Value t232541[] = {A3_94298, q2_94299, element(K_94307, i_94308), z_94313, Value(Jmax(0.02, num(element(K_94307, (i_94308 + 1.0)))))}; invoke(t232540, NM(53), SITE(147469), t232541, uint32_t(5)); }); }); Value at14_94315 = get(({ const Value t232542 = get(A3_94298, NM(1430), SITE(147470)); ({ const Value t232543[] = {({ Value t232544 = get(q2_94299, NM(53), SITE(147471)); add(t232544, element(K_94307, i_94308)); }), Value(object())}; invoke(t232542, NM(53), SITE(147472), t232543, uint32_t(2)); }); }), NM(95), SITE(147473)); double x_94316 = ({ Value t232545 = element(p_94314, 0.0); (num(t232545) - num(element(e_94302, 0.0))); }); double y_94317 = ({ Value t232546 = element(p_94314, 1.0); (num(t232546) - num(element(e_94302, 1.0))); }); double w_94318 = ({ Value t232547 = element(p_94314, 2.0); (num(t232547) - num(element(e_94302, 2.0))); }); double deep4_94319 = ({ double t232548 = (x_94316 * num(element(get(A3_94298, NM(1667), SITE(147474)), 0.0))); (t232548 + (w_94318 * num(element(get(A3_94298, NM(1667), SITE(147475)), 2.0)))); });
(void)(n3_94303 = (n3_94303 + h4_94309));
(void)(mx_94304 = ({ double t232549 = mx_94304; (t232549 + (num(element(p_94314, 0.0)) * h4_94309)); }));
(void)(my_94305 = ({ double t232550 = my_94305; (t232550 + (num(z_94313) * h4_94309)); }));
(void)(mz_94306 = ({ double t232551 = mz_94306; (t232551 + (num(element(p_94314, 2.0)) * h4_94309)); }));
if (((deep4_94319 < 0.45) || ({ Value t232552 = add(get(A3_94298, NM(3314), SITE(147476)), Value(54.0)); less(t232552, lengthOf(l_94301, SITE(147477)), 1); }))) {
continue;
}
double len2_94320 = (0.014 + (0.01 * num(({ const Value t232553[] = {Value((s2_94310 + 9.0))}; call(G.rand_4285, undefined, t232553, uint32_t(1)); })))); double v_94321 = ({ Value t232556 = element(K_94307, (i_94308 + 2.0)); (num(t232556) - (num(({ const Value t232555 = ({ const Value t232554 = get(f3_94300, NM(167), SITE(147478)); truthy(t232554) ? t232554 : get(self, NM(897), SITE(147479)); }); truthy(t232555) ? t232555 : Value(0.0); })) * 0.7)); }); Value d_94322 = listed({Value(((-((std::sin(num(at14_94315)) * v_94321) + (std::cos(num(at14_94315)) * sv_94312))) * len2_94320)), Value(((-num(element(K_94307, (i_94308 + 3.0)))) * len2_94320)), Value((((std::cos(num(at14_94315)) * v_94321) - (std::sin(num(at14_94315)) * sv_94312)) * len2_94320))}); Value c2_94323 = ((h4_94309 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_94309 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_94309 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_94324 = listed({Value((x_94316 + (num(element(d_94322, 0.0)) / 2.0))), Value((y_94317 + (num(element(d_94322, 1.0)) / 2.0))), Value((w_94318 + (num(element(d_94322, 2.0)) / 2.0)))});
Value X_94325 = listed({Value(({ double t232559 = ({ Value t232557 = element(d_94322, 1.0); (num(t232557) * num(element(m3_94324, 2.0))); }); (t232559 - ({ Value t232558 = element(d_94322, 2.0); (num(t232558) * num(element(m3_94324, 1.0))); })); })), Value(({ double t232562 = ({ Value t232560 = element(d_94322, 2.0); (num(t232560) * num(element(m3_94324, 0.0))); }); (t232562 - ({ Value t232561 = element(d_94322, 0.0); (num(t232561) * num(element(m3_94324, 2.0))); })); })), Value(({ double t232565 = ({ Value t232563 = element(d_94322, 0.0); (num(t232563) * num(element(m3_94324, 1.0))); }); (t232565 - ({ Value t232564 = element(d_94322, 1.0); (num(t232564) * num(element(m3_94324, 0.0))); })); }))});
double r_94326 = ((0.007 + (deep4_94319 * 0.0016)) / Jmax(0.000001, num(({ const Value t232566 = global(NM(14), SITE(147480)); ({ Arr* t232567 = array(1); spread(t232567, X_94325); const Value t232567r = invoke(t232566, NM(1722), SITE(147481), t232567->a, uint32_t(t232567->n)); keep(t232567); t232567r; }); }))));
(void)(X_94325 = ({ const Value t232568 = X_94325; ({ const Value t232569[] = {Value(function(w16094, "", 1, {Value(r_94326)}, 2))}; invoke(t232568, NM(16), SITE(147482), t232569, uint32_t(1)); }); }));
Value j_94327 = get(A3_94298, NM(3314), SITE(147483));
for (Walk t232570(G.CORN3_4288); t232570.next();) { const Value t232571 = listOf(t232570.now()); Value u_94329 = element(t232571, 0.0); Value t_94330 = element(t232571, 1.0);
{
double b_94331 = (less(t_94330, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232575 = ({ const double t232573 = num(j_94327); j_94327 = Value((t232573 + 1.0)); t232573; }); ({ const double t232574 = ({ double t232572 = (x_94316 + ((num(element(X_94325, 0.0)) * num(u_94329)) * 2.4)); (t232572 + (num(element(d_94322, 0.0)) * b_94331)); }); put(l_94301, Value(t232575), Value(t232574)); t232574; }); });
(void)({ double t232579 = ({ const double t232577 = num(j_94327); j_94327 = Value((t232577 + 1.0)); t232577; }); ({ const double t232578 = ({ double t232576 = (y_94317 + ((num(element(X_94325, 1.0)) * num(u_94329)) * 2.4)); (t232576 + (num(element(d_94322, 1.0)) * b_94331)); }); put(l_94301, Value(t232579), Value(t232578)); t232578; }); });
(void)({ double t232583 = ({ const double t232581 = num(j_94327); j_94327 = Value((t232581 + 1.0)); t232581; }); ({ const double t232582 = ({ double t232580 = (w_94318 + ((num(element(X_94325, 2.0)) * num(u_94329)) * 2.4)); (t232580 + (num(element(d_94322, 2.0)) * b_94331)); }); put(l_94301, Value(t232583), Value(t232582)); t232582; }); });
(void)({ const Value t232585 = u_94329; put(l_94301, Value(({ const double t232584 = num(j_94327); j_94327 = Value((t232584 + 1.0)); t232584; })), t232585); t232585; });
(void)({ const double t232587 = 0.0; put(l_94301, Value(({ const double t232586 = num(j_94327); j_94327 = Value((t232586 + 1.0)); t232586; })), Value(t232587)); t232587; });
(void)({ double t232590 = ({ const double t232588 = num(j_94327); j_94327 = Value((t232588 + 1.0)); t232588; }); ({ const Value t232589 = element(c2_94323, 0.0); put(l_94301, Value(t232590), t232589); t232589; }); });
(void)({ double t232593 = ({ const double t232591 = num(j_94327); j_94327 = Value((t232591 + 1.0)); t232591; }); ({ const Value t232592 = element(c2_94323, 1.0); put(l_94301, Value(t232593), t232592); t232592; }); });
(void)({ double t232596 = ({ const double t232594 = num(j_94327); j_94327 = Value((t232594 + 1.0)); t232594; }); ({ const Value t232595 = element(c2_94323, 2.0); put(l_94301, Value(t232596), t232595); t232595; }); });
(void)({ const double t232598 = (truthy(b_94331) ? 0.0 : 1.0); put(l_94301, Value(({ const double t232597 = num(j_94327); j_94327 = Value((t232597 + 1.0)); t232597; })), Value(t232598)); t232598; });
}
}
(void)({ const Value t232599 = j_94327; set(A3_94298, NM(3314), t232599, SITE(147484)); t232599; });
}
} }
}
if ((n3_94303 > 0.5)) {
(void)({ const Value t232600 = A3_94298; ({ const Value t232601[] = {listed({Value(({ double t232602 = mx_94304; (t232602 / n3_94303); })), add(get(({ const Value t232603 = get(A3_94298, NM(1430), SITE(147485)); ({ const Value t232604[] = {get(q2_94299, NM(53), SITE(147486)), Value(object())}; invoke(t232603, NM(53), SITE(147487), t232604, uint32_t(2)); }); }), NM(8), SITE(147488)), Value(0.05)), Value(({ double t232605 = mz_94306; (t232605 / n3_94303); }))}), Value(Jmin(3.2, (0.6 + (n3_94303 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_94303 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t232600, NM(824), SITE(147489), t232601, uint32_t(5)); }); });
}
(void)({ my_94305; undefined; });
if (less(get(self, NM(1204), SITE(147490)), Value(0.03), 1)) {
{
Value p_94332 = ({ const Value t232606 = self; ({ const Value t232607[] = {A3_94298, q2_94299, ({ const Value t232608 = self; invoke(t232608, NM(1834), SITE(147491), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147492)), NM(84), SITE(147493)), Value(0.05)}; invoke(t232606, NM(53), SITE(147494), t232607, uint32_t(5)); }); });
(void)({ const Value t232609 = A3_94298; ({ const Value t232610[] = {p_94332, Value((2.4 + (3.0 * num(get(self, NM(1204), SITE(147495)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t232611[] = {Value((num(get(self, NM(1204), SITE(147496))) * 3.0))}; call(G.clamp19_4279, undefined, t232611, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t232609, NM(824), SITE(147497), t232610, uint32_t(5)); }); });
(void)({ const Value t232612 = A3_94298; ({ const Value t232613[] = {listed({element(p_94332, 0.0), add(element(p_94332, 1.0), Value(1.0)), element(p_94332, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1204), SITE(147498)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t232619 = (0.34 * num(({ const Value t232614[] = {Value((num(get(self, NM(1204), SITE(147499))) * 3.0))}; call(G.clamp19_4279, undefined, t232614, uint32_t(1)); }))); (t232619 * (0.25 + (0.75 * num(({ const Value t232615[] = {Value(((({ double t232618 = ({ Value t232616 = element(p_94332, 0.0); (num(t232616) - num(element(e_94302, 0.0))); }); Jhypot(t232618, ({ Value t232617 = element(p_94332, 2.0); (num(t232617) - num(element(e_94302, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4279, undefined, t232615, uint32_t(1)); }))))); }))}; invoke(t232612, NM(824), SITE(147500), t232613, uint32_t(4)); }); });
}
}
return undefined;
}
// function 141216
Value w16160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94592 = c[0]; 
(void)({ const Value t233310 = global(NM(2276), SITE(148247)); ({ const Value t233311[] = {TX(13772), get(e_94592, NM(2593), SITE(148248))}; invoke(t233310, NM(36), SITE(148249), t233311, uint32_t(2)); }); });
(void)({ const Value t233312 = null; set(self, NM(2692), t233312, SITE(148250)); t233312; });
(void)({ const Value t233313 = TX(13775); set(get(self, NM(3513), SITE(148251)), NM(3514), t233313, SITE(148252)); t233313; });
return undefined;
}
// write 141877
Value w16210(const Call& c) { (void)c;     Value k_94874 = c[0]; Value v_94875 = c[1]; 
{ try {
(void)({ const Value t234301 = global(NM(3532), SITE(149213)); ({ const Value t234302[] = {k_94874, ({ const Value t234303 = global(NM(2594), SITE(149214)); ({ const Value t234304[] = {v_94875}; invoke(t234303, NM(2595), SITE(149215), t234304, uint32_t(1)); }); })}; invoke(t234301, NM(3535), SITE(149216), t234302, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t234300) { (void)t234300; 
return Value(false);
} }
}
// greeted 141895
Value w16218(const Call& c) { Globals& G = *now_; (void)c;     Value v_94886 = c[0]; 
return (truthy(v_94886) ? ({ const Value t234328[] = {G.HI_4327, Value(1.0)}; call(G.write_4329, undefined, t234328, uint32_t(2)); }) : Value(!!truthy(({ const Value t234329[] = {G.HI_4327, Value(0.0)}; call(G.read4_4328, undefined, t234329, uint32_t(2)); }))));
}
// copy 141936
Value w16230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t234388 = global(NM(2594), SITE(149282)); ({ const Value t234389[] = {made(SHAPE(2251), {TX(13818), Value(1.0), get(get(self, NM(937), SITE(149283)), NM(64), SITE(149284)), ({ const Value t234390 = global(NM(50), SITE(149285)); ({ const Value t234391[] = {({ const Value t234393 = ({ const Value t234392[] = {get(G.D7_4335, NM(937), SITE(149286))}; call(G.keys3_4333, undefined, t234392, uint32_t(1)); }); ({ const Value t234394[] = {Value(function(w16231, "", 1, {}, 2))}; invoke(t234393, NM(16), SITE(149287), t234394, uint32_t(1)); }); })}; invoke(t234390, NM(1080), SITE(149288), t234391, uint32_t(1)); }); })})}; invoke(t234388, NM(2595), SITE(149289), t234389, uint32_t(1)); }); });
}
// function 143672
Value w16429(const Call& c) { Globals& G = *now_; (void)c;     Value e_95457 = c[0]; 
return Value(({ double t236670 = ({ Value t236667 = ({ Value t236663 = ({ const Value t236662[] = {e_95457, TX(2022), TX(13996), TX(166)}; call(G.at12_4388, undefined, t236662, uint32_t(4)); }); add(t236663, Value((0.7 * num(get(e_95457, NM(1617), SITE(151469)))))); }); (num(t236667) * num(({ Value t236666 = ({ const Value t236664 = e_95457; ({ const Value t236665[] = {Value((-7.0)), Value(0.0)}; invoke(t236664, NM(377), SITE(151470), t236665, uint32_t(2)); }); }); add(t236666, Value((0.3 * num(get(e_95457, NM(326), SITE(151471)))))); }))); }); (t236670 * num(({ const Value t236668 = e_95457; ({ const Value t236669[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t236668, NM(395), SITE(151472), t236669, uint32_t(3)); }); }))); }));
}
// function 143852
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95629 = c[0]; 
return Value((({ double t237931 = ({ Value t237930 = ({ const Value t237928 = get(e_95629, NM(1617), SITE(152065)); truthy(t237928) ? t237928 : ({ const Value t237927[] = {e_95629, TX(1875), TX(13995)}; call(G.at12_4388, undefined, t237927, uint32_t(3)); }); }); (num(t237930) * num(({ const Value t237929[] = {get(e_95629, NM(273), SITE(152066)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237929, uint32_t(3)); }))); }); (t237931 * double(less(get(e_95629, NM(104), SITE(152067)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143998
Value w16684(const Call& c) { (void)c;     Value e_95720 = c[0]; 
return Value((({ double t238371 = ({ double t238370 = ({ Value t238367 = ({ Value t238364 = get(e_95720, NM(326), SITE(152283)); add(t238364, Value((0.6 * num(get(e_95720, NM(3658), SITE(152284)))))); }); (num(t238367) * num(({ const Value t238365 = e_95720; ({ const Value t238366[] = {TX(1761), TX(14000), TX(1829)}; invoke(t238365, NM(53), SITE(152285), t238366, uint32_t(3)); }); }))); }); (t238370 * num(({ const Value t238368 = e_95720; ({ const Value t238369[] = {Value(75.0), Value(280.0)}; invoke(t238368, NM(395), SITE(152286), t238369, uint32_t(2)); }); }))); }); (t238371 * double(less(get(e_95720, NM(104), SITE(152287)), Value(8.0), 1))); }) * 1.4));
}
// function 144195
Value w16797(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_95859 = c.fn->held_()[0];  Value i_95860 = c[0]; 
return Value(less(Value(({ double t239211 = ({ Value t239210 = get(i_95860, NM(77), SITE(152802)); (num(t239210) - num(get(self, NM(1752), SITE(152803)))); }); Jhypot(t239211, num(get(i_95860, NM(108), SITE(152804)))); })), r_95859, 0));
}
// function 144677
Value w16856(const Call& c) { (void)c;     Value a2_96111 = c[0]; Value b_96112 = c[1]; 
return Value(({ double t240152 = ({ Value t240150 = element(b_96112, 2.0); (num(t240150) * Jpow(10.0, (num(element(b_96112, 1.0)) / 20.0))); }); (t240152 - ({ Value t240151 = element(a2_96111, 2.0); (num(t240151) * Jpow(10.0, (num(element(a2_96111, 1.0)) / 20.0))); })); }));
}
// scene 144863
Value w16879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240351 = c[0]; if (t240351.undef()) t240351 = Value(object()); const Value t240352 = t240351; needObject(t240352); Value land_96174 = get(t240352, NM(78), SITE(153915)); Value t240353 = get(t240352, NM(197), SITE(153916)); if (t240353.undef()) t240353 = Value(0.0); Value near13_96175 = t240353; Value t240354 = get(t240352, NM(520), SITE(153917)); if (t240354.undef()) t240354 = TX(203); Value state4_96176 = t240354; Value t240355 = get(t240352, NM(3707), SITE(153918)); if (t240355.undef()) t240355 = Value(false); Value filling_96177 = t240355; Value t240356 = get(t240352, NM(521), SITE(153919)); if (t240356.undef()) t240356 = Value(0.0); Value litres_96178 = t240356; Value t240357 = get(t240352, NM(1824), SITE(153920)); if (t240357.undef()) t240357 = Value(0.0); Value kmh_96179 = t240357; Value t240358 = get(t240352, NM(103), SITE(153921)); if (t240358.undef()) t240358 = null; Value rain2_96180 = t240358; Value t240359 = get(t240352, NM(203), SITE(153922)); if (t240359.undef()) t240359 = Value(0.0); Value dark5_96181 = t240359; Value t240360 = get(t240352, NM(104), SITE(153923)); if (t240360.undef()) t240360 = Value(15.0); Value temp_96182 = t240360; Value t240361 = get(t240352, NM(459), SITE(153924)); if (t240361.undef()) t240361 = Value(false); Value sea_96183 = t240361; Value t240362 = get(t240352, NM(1397), SITE(153925)); if (t240362.undef()) t240362 = null; Value guests2_96184 = t240362; Value t240363 = get(t240352, NM(453), SITE(153926)); if (t240363.undef()) t240363 = Value(false); Value tunnel_96185 = t240363; Value t240364 = get(t240352, NM(852), SITE(153927)); if (t240364.undef()) t240364 = Value(false); Value off3_96186 = t240364; Value t240365 = get(t240352, NM(119), SITE(153928)); if (t240365.undef()) t240365 = null; Value world_96187 = t240365; Value t240366 = get(t240352, NM(1752), SITE(153929)); if (t240366.undef()) t240366 = null; Value pos_96188 = t240366; Value t240367 = get(t240352, NM(102), SITE(153930)); if (t240367.undef()) t240367 = null; Value hour_96189 = t240367; Value t240368 = get(t240352, NM(263), SITE(153931)); if (t240368.undef()) t240368 = null; Value day17_96190 = t240368; Value t240369 = get(t240352, NM(490), SITE(153932)); if (t240369.undef()) t240369 = null; Value air_96191 = t240369; Value t240370 = get(t240352, NM(123), SITE(153933)); if (t240370.undef()) t240370 = null; Value time_96192 = t240370; Value t240371 = get(t240352, NM(784), SITE(153934)); if (t240371.undef()) t240371 = Value(false); Value horn3_96193 = t240371; Value t240372 = get(t240352, NM(2404), SITE(153935)); if (t240372.undef()) t240372 = null; Value vehicles_96194 = t240372; Value t240373 = c[1]; if (t240373.undef()) t240373 = null; Value dt_96195 = t240373; 
if (truthy(off3_96186)) {
{
if (!truthy(get(self, NM(852), SITE(153936)))) {
{
(void)({ const Value t240374 = self; invoke(t240374, NM(2374), SITE(153937), nullptr, uint32_t(0)); });
(void)({ const double t240375 = 0.0; set(self, NM(197), Value(t240375), SITE(153938)); t240375; });
}
}
(void)({ const bool t240376 = true; set(self, NM(852), Value(t240376), SITE(153939)); t240376; });
return undefined;
}
}
(void)({ const bool t240377 = false; set(self, NM(852), Value(t240377), SITE(153940)); t240377; });
double wall4_96196 = (!equal(Value(kindOf(globalOr(NM(1026)))), TX(0)) ? (num(({ const Value t240378 = global(NM(1026), SITE(153941)); invoke(t240378, NM(937), SITE(153942), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_96195, null)) {
{
(void)(dt_96195 = Value((equal(get(self, NM(1269), SITE(153944)), null) ? 0.0 : (wall4_96196 - num(get(self, NM(1269), SITE(153943)))))));
(void)({ const double t240379 = wall4_96196; set(self, NM(1269), Value(t240379), SITE(153945)); t240379; });
}
}
if (less(dt_96195, Value(1.5), 1)) {
(void)({ const Value t240380 = self; invoke(t240380, NM(2374), SITE(153946), nullptr, uint32_t(0)); });
}
(void)(dt_96195 = ({ const Value t240381[] = {dt_96195, Value(0.0), Value(0.25)}; call(G.lim5_4420, undefined, t240381, uint32_t(3)); }));
(void)({ const Value t240382 = self; const Value t240384 = get(t240382, NM(122), SITE(153947)); const Value t240385 = add(t240384, dt_96195); set(t240382, NM(122), t240385, SITE(153948)); t240385; });
if (((!truthy(get(self, NM(78), SITE(153949))) || (!looseEqual(land_96174, null) && ({ Value t240387 = ({ const Value t240386[] = {land_96174}; call(G.landOf2_4427, undefined, t240386, uint32_t(1)); }); !equal(t240387, get(self, NM(78), SITE(153950))); }))) || (!truthy(get(self, NM(1873), SITE(153951))) && !truthy(get(self, NM(1958), SITE(153952)))))) {
(void)({ const Value t240388 = self; ({ const Value t240389[] = {({ const Value t240390 = land_96174; !t240390.none() ? t240390 : get(self, NM(78), SITE(153953)); })}; invoke(t240388, NM(567), SITE(153954), t240389, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1873), SITE(153955)))) {
return undefined;
}
(void)({ const double t240392 = std::fabs(num(({ const Value t240391 = kmh_96179; truthy(t240391) ? t240391 : Value(0.0); }))); set(self, NM(1824), Value(t240392), SITE(153956)); t240392; });
(void)({ const Value t240395 = ({ const Value t240393[] = {Value(({ const double t240394 = num(near13_96175); truthy(t240394) ? t240394 : 0.0; }))}; call(G.lim5_4420, undefined, t240393, uint32_t(1)); }); set(self, NM(197), t240395, SITE(153957)); t240395; });
if (!looseEqual(rain2_96180, null)) {
{
(void)({ const Value t240397 = ({ const Value t240396[] = {Value(num(rain2_96180))}; call(G.lim5_4420, undefined, t240396, uint32_t(1)); }); set(self, NM(103), t240397, SITE(153958)); t240397; });
(void)({ const Value t240398 = get(self, NM(122), SITE(153959)); set(self, NM(2931), t240398, SITE(153960)); t240398; });
}
} else {
if ((({ Value t240399 = get(self, NM(122), SITE(153961)); (num(t240399) - num(get(self, NM(2931), SITE(153962)))); }) > 2.0)) {
(void)({ const double t240400 = 0.0; set(self, NM(103), Value(t240400), SITE(153963)); t240400; });
}
}
(void)({ const bool t240405 = !!truthy(({ Value t240402; t240402 = ({ const Value t240404 = ({ const Value t240403 = world_96187; if (t240403.none()) goto L240401; get(t240403, NM(410), SITE(153964)); }); if (t240404.none()) goto L240401; get(t240404, NM(2894), SITE(153965)); }); L240401: t240402; })); set(self, NM(1733), Value(t240405), SITE(153966)); t240405; });
{ Value i_96201 = lengthOf(get(self, NM(1356), SITE(153967)), SITE(153968));
for (; truthy(({ const double t240407 = num(i_96201); i_96201 = Value((t240407 - 1.0)); t240407; })); ) {
if (({ Value t240409 = get(({ Value t240408 = get(self, NM(1356), SITE(153969)); element(t240408, i_96201); }), NM(504), SITE(153970)); less(t240409, get(self, NM(122), SITE(153971)), 2); })) {
(void)({ const Value t240410 = get(self, NM(1356), SITE(153972)); ({ const Value t240411[] = {i_96201, Value(1.0)}; invoke(t240410, NM(318), SITE(153973), t240411, uint32_t(2)); }); });
}
} }
Value room8_96197 = (equal(get(self, NM(78), SITE(153976)), TX(1577)) ? ({ const Value t240419 = ({ Value t240413; t240413 = ({ const Value t240415 = ({ const Value t240414 = world_96187; if (t240414.none()) goto L240412; get(t240414, NM(78), SITE(153974)); }); if (t240415.none()) goto L240412; const Value t240416 = get(t240415, NM(1861), SITE(153975)); if (t240416.none()) goto L240412; ({ const Value t240417[] = {world_96187, ({ const Value t240418 = pos_96188; !t240418.none() ? t240418 : Value(0.0); })}; call(t240416, t240415, t240417, uint32_t(2)); }); }); L240412: t240413; }); truthy(t240419) ? t240419 : TX(2); }) : null);
(void)({ const bool t240420 = equal(room8_96197, TX(2)); set(self, NM(915), Value(t240420), SITE(153977)); t240420; });
(void)({ const Value t240425 = (equal(room8_96197, TX(2)) ? Value(0.0) : (equal(room8_96197, TX(655)) ? ({ const Value t240421[] = {({ const Value t240422 = get(world_96187, NM(78), SITE(153978)); ({ const Value t240423[] = {world_96187, ({ const Value t240424 = pos_96188; !t240424.none() ? t240424 : Value(0.0); })}; invoke(t240422, NM(1863), SITE(153979), t240423, uint32_t(2)); }); })}; call(G.lim5_4420, undefined, t240421, uint32_t(1)); }) : Value(1.0))); set(self, NM(344), t240425, SITE(153980)); t240425; });
if (equal(room8_96197, TX(655))) {
for (Walk t240426(({ const Value t240427 = get(world_96187, NM(78), SITE(153981)); ({ const Value t240428[] = {world_96187, ({ const Value t240429 = pos_96188; !t240429.none() ? t240429 : Value(0.0); })}; invoke(t240427, NM(3708), SITE(153982), t240428, uint32_t(2)); }); })); t240426.next();) { Value l_96202 = t240426.now();
{
Value all6_96203 = ({ const Value t240430 = self; ({ const Value t240431[] = {get(l_96202, NM(135), SITE(153983))}; invoke(t240430, NM(902), SITE(153984), t240431, uint32_t(1)); }); });
if (truthy(lengthOf(all6_96203, SITE(153985)))) {
(void)({ const Value t240432 = self; ({ const Value t240433[] = {element(all6_96203, double(i32(({ Value t240435 = ({ const Value t240434 = self; invoke(t240434, NM(1267), SITE(153986), nullptr, uint32_t(0)); }); (num(t240435) * num(lengthOf(all6_96203, SITE(153987)))); })) | i32(0.0))), ({ const Value t240436 = get(l_96202, NM(854), SITE(153988)); truthy(t240436) ? t240436 : Value(0.0); }), get(l_96202, NM(901), SITE(153989)), made(SHAPE(2315), {get(l_96202, NM(738), SITE(153990)), get(l_96202, NM(1587), SITE(153991)), Value(0.2), Value(2.0)})}; invoke(t240432, NM(3616), SITE(153992), t240433, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t240437 = room8_96197; !truthy(t240437) ? t240437 : Value(!equal(room8_96197, TX(655))); }))) {
(void)(tunnel_96185 = Value(false));
}
(void)({ const Value t240438 = self; ({ const Value t240439[] = {state4_96176, filling_96177, Value(({ const double t240440 = num(litres_96178); truthy(t240440) ? t240440 : 0.0; }))}; invoke(t240438, NM(878), SITE(153993), t240439, uint32_t(3)); }); });
(void)({ const Value t240441 = self; ({ const Value t240442[] = {guests2_96184, state4_96176}; invoke(t240441, NM(1397), SITE(153994), t240442, uint32_t(2)); }); });
(void)({ const Value t240443 = self; ({ const Value t240444[] = {state4_96176}; invoke(t240443, NM(2112), SITE(153995), t240444, uint32_t(1)); }); });
Value q2_96198 = ({ const Value t240448 = ({ Value t240446; t240446 = ({ const Value t240447 = get(self, NM(182), SITE(153996)); if (t240447.none()) goto L240445; get(t240447, NM(937), SITE(153997)); }); L240445: t240446; }); truthy(t240448) ? t240448 : Value(object()); }); bool run9_96199 = (less(get(q2_96198, NM(2317), SITE(153998)), Value(0.0), 1) || equal(get(q2_96198, NM(2317), SITE(153999)), Value(true))); double loud_96200 = (run9_96199 ? ({ Value t240455 = ({ const Value t240449[] = {Value(((({ Value t240452 = ({ const Value t240450 = get(q2_96198, NM(0), SITE(154000)); truthy(t240450) ? t240450 : Value(0.0); }); (num(t240452) / num(({ const Value t240451 = get(q2_96198, NM(1839), SITE(154001)); truthy(t240451) ? t240451 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4420, undefined, t240449, uint32_t(1)); }); (num(t240455) * (0.35 + (0.65 * num(({ const Value t240453[] = {({ const Value t240454 = get(q2_96198, NM(2642), SITE(154002)); truthy(t240454) ? t240454 : Value(0.0); })}; call(G.lim5_4420, undefined, t240453, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t240461 = ({ double t240460 = ({ double t240457 = Jpow(num(({ const Value t240456[] = {Value((1.0 - (num(get(self, NM(1824), SITE(154003))) / 62.0)))}; call(G.lim5_4420, undefined, t240456, uint32_t(1)); })), 1.25); (t240457 * (truthy(tunnel_96185) ? 0.0 : 1.0)); }); (t240460 * (1.0 - ({ double t240459 = (0.55 * num(({ const Value t240458[] = {Value((num(get(self, NM(197), SITE(154004))) * 1.2))}; call(G.lim5_4420, undefined, t240458, uint32_t(1)); }))); (t240459 * (truthy(get(self, NM(937), SITE(154005))) ? 1.0 : 0.3)); }))); }); set(self, NM(845), Value(t240461), SITE(154006)); t240461; });
(void)({ const Value t240462 = get(self, NM(3705), SITE(154007)); ({ const Value t240463[] = {made(SHAPE(2316), {get(self, NM(78), SITE(154008)), world_96187, ({ const Value t240464 = pos_96188; !t240464.none() ? t240464 : ({ 0.0; undefined; }); }), ({ const Value t240465 = hour_96189; !t240465.none() ? t240465 : Value((less(dark5_96181, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t240470 = ({ const Value t240469 = day17_96190; !t240469.none() ? t240469 : ({ Value t240467; t240467 = ({ const Value t240468 = world_96187; if (t240468.none()) goto L240466; get(t240468, NM(351), SITE(154009)); }); L240466: t240467; }); }); !t240470.none() ? t240470 : Value(150.0); }), ({ Value t240472; t240472 = ({ const Value t240473 = world_96187; if (t240473.none()) goto L240471; get(t240473, NM(395), SITE(154010)); }); L240471: t240472; }), dark5_96181, temp_96182, get(self, NM(103), SITE(154011)), ({ const Value t240475 = air_96191; truthy(t240475) ? t240475 : made(SHAPE(2317), {temp_96182, get(self, NM(103), SITE(154012)), tunnel_96185, (truthy(sea_96183) ? ({ Value t240474 = made(SHAPE(2318), {TX(155), TX(2024), TX(155), TX(155), TX(155)}); element(t240474, get(self, NM(78), SITE(154013))); }) : ({ 0.0; undefined; }))}); }), time_96192, get(self, NM(1824), SITE(154014)), Value(loud_96200), Value(run9_96199), horn3_96193, get(self, NM(197), SITE(154015)), Value(!!truthy(({ Value t240477; t240477 = ({ const Value t240478 = vehicles_96194; if (t240478.none()) goto L240476; ({ const Value t240479[] = {Value(function(w16880, "", 1, {}, 2))}; invoke(t240478, NM(55), SITE(154016), t240479, uint32_t(1)); }); }); L240476: t240477; })))}), dt_96195}; invoke(t240462, NM(397), SITE(154017), t240463, uint32_t(2)); }); });
{ Value i_96205 = lengthOf(get(self, NM(445), SITE(154018)), SITE(154019));
for (; truthy(({ const double t240481 = num(i_96205); i_96205 = Value((t240481 - 1.0)); t240481; })); ) {
if (({ Value t240483 = get(({ Value t240482 = get(self, NM(445), SITE(154020)); element(t240482, i_96205); }), NM(2706), SITE(154021)); less(t240483, get(self, NM(122), SITE(154022)), 2); })) {
(void)({ const Value t240484 = self; ({ const Value t240485[] = {element(({ const Value t240486 = get(self, NM(445), SITE(154023)); ({ const Value t240487[] = {i_96205, Value(1.0)}; invoke(t240486, NM(318), SITE(154024), t240487, uint32_t(2)); }); }), 0.0)}; invoke(t240484, NM(930), SITE(154025), t240485, uint32_t(1)); }); });
}
} }
(void)({ const Value t240488 = self; ({ const Value t240489[] = {dt_96195}; invoke(t240488, NM(585), SITE(154026), t240489, uint32_t(1)); }); });
return undefined;
}
// function 146391
Value w17077(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_96897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_96915 = c[0]; 
return (equal(Value(kindOf(w_96915)), TX(1754)) ? w_96915 : (truthy(get(w_96915, NM(2683), SITE(156169))) ? ({ const Value t242840 = self; ({ const Value t242841[] = {who4_96897->v, w_96915}; invoke(t242840, NM(80), SITE(156167), t242841, uint32_t(2)); }); }) : ({ const Value t242842 = self; ({ const Value t242843[] = {who4_96897->v, w_96915}; invoke(t242842, NM(917), SITE(156168), t242843, uint32_t(2)); }); })));
}
// function 147175
Value w17162(const Call& c) { (void)c;   const Value n3_97280 = c.fn->held_()[0];  Value m3_97281 = c[0]; Value q2_97282 = c[1]; 
Value v_97283 = (truthy(n3_97280) ? Value(({ Value t243922 = element(q2_97282, 1.0); f17154(t243922, element(q2_97282, 0.0)); })) : element(q2_97282, 1.0));
return (less(v_97283, element(m3_97281, 1.0), 1) ? listed({element(q2_97282, 0.0), v_97283}) : m3_97281);
}
// sc 148197
double f17255(Value d_97844, Value m3_97806) { Globals& G = *now_; 
return ({ double t245623 = (num(m3_97806) * G.Z02_4485); (t245623 / num(add(Value(G.Z02_4485), d_97844))); });
}
Value w17255(const Call& c) { (void)c; const Value m3_97806 = c.fn->held_()[0]; return Value(f17255(c[0], m3_97806)); }
// PY 148197
double f17257(Value y_97847, Value d_97848, Value foot8_97804, double lift6_97818, Value sc_97820, Value m3_97806) { Globals& G = *now_; 
return ({ double t245626 = (num(foot8_97804) - ({ double t245625 = (lift6_97818 * num(d_97848)); (t245625 / num(add(Value(G.Z02_4485), d_97848))); })); (t245626 - (num(y_97847) * f17255(d_97848, m3_97806))); });
}
Value w17257(const Call& c) { (void)c; const Value foot8_97804 = c.fn->held_()[0]; const double lift6_97818 = num(c.fn->held_()[1]); const Value sc_97820 = c.fn->held_()[2]; const Value m3_97806 = c.fn->held_()[3]; return Value(f17257(c[0], c[1], foot8_97804, lift6_97818, sc_97820, m3_97806)); }
// q2 148216
Value f17262(Value d_97864, Value L3_97811, Value S37_97816, Value lit6_97814, Value cover3_97824, Value snow2_97817, Value hz_97823, Value here3_97812) { Globals& G = *now_; 
Value p_97865 = ({ const Value t245648[] = {({ const Value t245649 = L3_97811; ({ const Value t245650[] = {get(S37_97816, NM(651), SITE(158545))}; invoke(t245649, NM(267), SITE(158546), t245650, uint32_t(1)); }); }), get(S37_97816, NM(651), SITE(158547)), Value((0.4 * num(lit6_97814)))}; call(G.mixc2_1626, undefined, t245648, uint32_t(3)); });
return ({ const Value t245651[] = {({ const Value t245652[] = {(less(cover3_97824, Value(0.02), 1) ? ({ const Value t245653[] = {p_97865, snow2_97817, Value((0.9 * num(cover3_97824)))}; call(G.mixc2_1626, undefined, t245653, uint32_t(3)); }) : p_97865), get(L3_97811, NM(274), SITE(158548)), f17258(d_97864, here3_97812)}; call(G.mixc2_1626, undefined, t245652, uint32_t(3)); })}; call(G.css2_1625, undefined, t245651, uint32_t(1)); });
}
// function 148355
Value w17278(const Call& c) { (void)c;   const Value far7_97970 = c.fn->held_()[0];  Value q2_97983 = c[0]; 
return Value((truthy(far7_97970) ? less(get(q2_97983, NM(112), SITE(158663)), Value((-7.15)), 0) : less(get(q2_97983, NM(112), SITE(158664)), Value((-7.15)), 3)));
}
// go4 149567
Value f17396(Value a2_98477, Value b_98478, double T4_98479, Value dt_98469) { 
double d_98480 = (num(b_98478) - num(a2_98477));
return ((std::fabs(d_98480) < 0.001) ? b_98478 : add(a2_98477, Value((d_98480 * (1.0 - std::exp(((-num(dt_98469)) / T4_98479)))))));
}
// lines 151478
Value w17553(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14374)}), listed({TX(14375), TX(14376), TX(14377)}), listed({TX(2451), TX(14378), TX(14379)}), listed({TX(2879), TX(14380), TX(14381)}), listed({TX(14375), TX(14382), TX(14383)}), listed({TX(2879), TX(14384), TX(14385)}), listed({TX(2451), TX(14386), TX(3170)}), listed({TX(2), TX(14387)}), listed({TX(14375), TX(14388), TX(14389)}), listed({TX(2), TX(14390)})});
}
// lines 151881
Value w17679(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14856), TX(162)}), listed({TX(2), TX(14857)}), listed({TX(2453), TX(14858), TX(162)})});
}
// lines 152191
Value w17758(const Call& c) { Globals& G = *now_; (void)c;     Value x_99245 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_99245, NM(181), SITE(162517)), NM(1976), SITE(162518)), TX(2952)) ? TX(15218) : (truthy(({ const Value t249309[] = {x_99245}; call(G.told2_4574, undefined, t249309, uint32_t(1)); })) ? TX(15219) : TX(15220)))}), listed({TX(2953), TX(15221), TX(15222)}), listed({TX(2), (truthy(get(get(x_99245, NM(181), SITE(162519)), NM(3861), SITE(162520))) ? TX(15223) : TX(15224))}), listed({TX(2480), (equal(get(get(x_99245, NM(181), SITE(162523)), NM(3861), SITE(162524)), TX(3673)) ? TX(15225) : (equal(get(get(x_99245, NM(181), SITE(162521)), NM(3861), SITE(162522)), TX(14894)) ? TX(15226) : TX(15227))), TX(15228)})});
}
// an 152566
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value v_99317 = c[0]; 
return (looseEqual(v_99317, null) ? TX(3618) : ({ Value t249379 = (truthy(({ const Value t249375 = regex(TX(15327), ""); ({ const Value t249376[] = {({ const Value t249377[] = {v_99317}; call(G.sec5_4601, undefined, t249377, uint32_t(1)); })}; invoke(t249375, NM(210), SITE(162646), t249376, uint32_t(1)); }); })) ? TX(15325) : TX(15326)); add(t249379, ({ const Value t249378[] = {v_99317}; call(G.sec5_4601, undefined, t249378, uint32_t(1)); })); }));
}
// ready6 152957
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99493 = c[0]; Value car3_99494 = c[1]; 
return Value((((((({ Value t249663 = get(car3_99494, NM(922), SITE(162824)); less(t249663, ({ const Value t249662[] = {s2_99493}; call(G.stamp2_4713, undefined, t249662, uint32_t(1)); }), 2); }) && !truthy(get(car3_99494, NM(1909), SITE(162825)))) && less(get(car3_99494, NM(1834), SITE(162826)), Value(0.0), 1)) && less(get(car3_99494, NM(1841), SITE(162827)), Value(0.0), 1)) && less(get(car3_99494, NM(1913), SITE(162828)), Value(0.0), 1)) && less(get(car3_99494, NM(6), SITE(162829)), Value(25.0), 1)));
}
// function 153022
Value w17931(const Call& c) { (void)c;     Value x_99522 = c[0]; Value y_99523 = c[1]; 
return Value((num(y_99523) - num(x_99522)));
}
// function 153328
Value w17981(const Call& c) { (void)c;     Value q2_99594 = c[0]; 
return Value(equal(get(q2_99594, NM(135), SITE(162966)), TX(1285)));
}
// ok 153509
Value w18033(const Call& c) { (void)c;     Value s2_99654 = c[0]; 
return ({ const Value t249962 = get(s2_99654, NM(1389), SITE(163049)); ({ const Value t249963[] = {Value(function(w18034, "", 1, {s2_99654}, 2))}; invoke(t249962, NM(55), SITE(163050), t249963, uint32_t(1)); }); });
}
// function 153717
Value w18108(const Call& c) { (void)c;   const Value f3_99742 = c.fn->held_()[0];  Value y_99744 = c[0]; 
return Value(equal(get(y_99744, NM(181), SITE(163245)), f3_99742));
}
// function 153722
Value w18109(const Call& c) { (void)c;   const Value l_99739 = c.fn->held_()[0];  Value x_99745 = c[0]; 
return Value(!equal(x_99745, l_99739));
}
// ask 154316
Value w18168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99937 = c[0]; Value k_99938 = c[1]; Value what_99939 = c[2]; 
(void)({ const Value t251086[] = {s2_99937}; call(G.free2_4787, undefined, t251086, uint32_t(1)); });
Value g_99940 = ({ Value t251087 = get(s2_99937, NM(1929), SITE(163883)); element(t251087, num(k_99938)); });
(void)({ const Value t251088[] = {g_99940, TX(15596)}; call(G.need2_4786, undefined, t251088, uint32_t(2)); });
Value r_99941 = ({ Value t251089 = G.RIVALS_4663; element(t251089, get(g_99940, NM(1754), SITE(163884))); }); Value m3_99942 = ({ Value t251090 = get(s2_99937, NM(1945), SITE(163885)); element(t251090, get(g_99940, NM(1754), SITE(163886))); });
(void)({ const Value t251091[] = {Value(less(get(g_99940, NM(1958), SITE(163887)), Value(2.0), 0)), TX(15597)}; call(G.need2_4786, undefined, t251091, uint32_t(2)); });
({ const Value t251092 = g_99940; const Value t251094 = get(t251092, NM(1958), SITE(163888)); const double t251095 = (num(t251094) + 1.0); set(t251092, NM(1958), Value(t251095), SITE(163889)); t251095; });
if (equal(what_99939, TX(2743))) {
{
if (truthy(({ const Value t251096[] = {s2_99937, Value((less(get(m3_99942, NM(2037), SITE(163890)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4606, undefined, t251096, uint32_t(2)); }))) {
(void)({ const Value t251098 = ({ const Value t251097[] = {add(get(g_99940, NM(930), SITE(163891)), Value(0.1))}; call(G.r2_4596, undefined, t251097, uint32_t(1)); }); set(g_99940, NM(930), t251098, SITE(163892)); t251098; });
} else {
if (truthy(({ const Value t251099[] = {s2_99937, Value(0.4)}; call(G.hit_4606, undefined, t251099, uint32_t(2)); }))) {
{
(void)({ const Value t251100 = get(s2_99937, NM(1929), SITE(163893)); ({ const Value t251101[] = {Value(num(k_99938)), Value(1.0)}; invoke(t251100, NM(318), SITE(163894), t251101, uint32_t(2)); }); });
(void)({ const Value t251102[] = {s2_99937, ({ const Value t251103[] = {s2_99937, TX(15598), listed({glue({TX(15599), get(r_99941, NM(115), SITE(163895)), TX(15600), ({ const Value t251104[] = {({ const Value t251105[] = {r_99941}; call(G.he_4671, undefined, t251105, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251104, uint32_t(1)); }), TX(15601), ({ const Value t251106[] = {r_99941}; call(G.he_4671, undefined, t251106, uint32_t(1)); }), TX(15602)}), glue({TX(15599), get(r_99941, NM(115), SITE(163896)), TX(15600), ({ const Value t251107[] = {({ const Value t251108[] = {r_99941}; call(G.he_4671, undefined, t251108, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251107, uint32_t(1)); }), TX(15603), ({ const Value t251109[] = {r_99941}; call(G.he_4671, undefined, t251109, uint32_t(1)); }), TX(15604)}), glue({get(r_99941, NM(115), SITE(163897)), TX(15605)}), glue({TX(15606), get(r_99941, NM(115), SITE(163898)), TX(15607)}), glue({get(r_99941, NM(115), SITE(163899)), TX(15608)}), glue({TX(15609), get(r_99941, NM(115), SITE(163900)), TX(15610), ({ const Value t251110[] = {r_99941}; call(G.he_4671, undefined, t251110, uint32_t(1)); }), TX(15611)}), glue({get(r_99941, NM(115), SITE(163901)), TX(15612)})})}; call(G.say2_4608, undefined, t251103, uint32_t(3)); })}; call(G.note_4676, undefined, t251102, uint32_t(2)); });
}
} else {
(void)({ const Value t251111 = TX(15613); set(g_99940, NM(1184), t251111, SITE(163902)); t251111; });
}
}
}
} else {
{
(void)({ const Value t251112[] = {Value(({ double t251113 = (num(get(g_99940, NM(2062), SITE(163903))) * 2.0); less(Value(t251113), get(m3_99942, NM(2014), SITE(163904)), 2); })), TX(15614)}; call(G.need2_4786, undefined, t251112, uint32_t(2)); });
if (truthy(({ const Value t251114[] = {s2_99937, Value((less(get(m3_99942, NM(2037), SITE(163905)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4606, undefined, t251114, uint32_t(2)); }))) {
{
(void)({ const Value t251115 = g_99940; const Value t251117 = get(t251115, NM(2062), SITE(163906)); const double t251118 = (num(t251117) * 2.0); set(t251115, NM(2062), Value(t251118), SITE(163907)); t251118; });
}
} else {
(void)({ const Value t251119 = TX(15615); set(g_99940, NM(1184), t251119, SITE(163908)); t251119; });
}
}
}
return undefined;
}
// fits 154432
Value w18182(const Call& c) { (void)c;     Value i_99975 = c[0]; 
return Value(!truthy(({ const Value t251223 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t251224[] = {i_99975}; invoke(t251223, NM(277), SITE(164010), t251224, uint32_t(1)); }); })));
}
// function 155685
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100290 = c[0]; 
return get(element(G.GEAR_4715, k2_100290), NM(64), SITE(165271));
}
// function 155749
Value w18373(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100356 = c.fn->held_()[0];  Value k_100359 = c[0]; 
return ({ const Value t252671 = ({ const Value t252668[] = {k_100359}; call(G.forNew_4692, undefined, t252668, uint32_t(1)); }); !truthy(t252671) ? t252671 : Value(({ Value t252670 = get(element(G.CARS4_4610, k_100359), NM(1942), SITE(165453)); less(t252670, ({ const Value t252669[] = {s2_100356}; call(G.tier_4769, undefined, t252669, uint32_t(1)); }), 2); })); });
}
// fuel 156042
Value w18451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100526 = c[0]; 
return Value(({ Value t253274 = get(({ const Value t253269[] = {get(({ Value t253270 = get(get(self, NM(3520), SITE(166145)), NM(1389), SITE(166146)); element(t253270, get(get(r_100526, NM(928), SITE(166147)), NM(110), SITE(166148))); }), NM(1167), SITE(166149))}; call(G.tankOf_27, undefined, t253269, uint32_t(1)); }), NM(288), SITE(166150)); Jmin(num(t253274), num(({ const Value t253273 = get(get(r_100526, NM(928), SITE(166151)), NM(441), SITE(166152)); !t253273.none() ? t253273 : Value((num(get(({ const Value t253271[] = {get(({ Value t253272 = get(get(self, NM(3520), SITE(166153)), NM(1389), SITE(166154)); element(t253272, get(get(r_100526, NM(928), SITE(166155)), NM(110), SITE(166156))); }), NM(1167), SITE(166157))}; call(G.tankOf_27, undefined, t253271, uint32_t(1)); }), NM(288), SITE(166158))) * 0.35)); }))); }));
}
// function 156701
Value w18494(const Call& c) { (void)c;     Value c2_100620 = c[0]; 
return ({ const Value t253489 = c2_100620; ({ const Value t253490[] = {TX(1229), Value(function(w18495, "", 1, {c2_100620}, 2))}; invoke(t253489, NM(2207), SITE(166476), t253490, uint32_t(2)); }); });
}
// function 156758
Value w18516(const Call& c) { (void)c;   const Value c2_100661 = c.fn->held_()[0];  Value p_100662 = c[0]; 
double u_100663 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100661, NM(122), SITE(166574))) / 17.0)) * 1.9))));
(void)({ const Value t253590 = p_100662; ({ const Value t253591[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_100661, NM(77), SITE(166575)), NM(2328), SITE(166576)), Value(false)) ? TX(16197) : TX(7053)), Value(0.0)}; invoke(t253590, NM(126), SITE(166577), t253591, uint32_t(6)); }); });
(void)({ const Value t253592 = p_100662; ({ const Value t253593[] = {listed({listed({Value((0.18 + (0.06 * u_100663))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_100663))), Value(0.143)})}), TX(1628), Value(0.006)}; invoke(t253592, NM(183), SITE(166578), t253593, uint32_t(3)); }); });
if (!equal(get(get(c2_100661, NM(77), SITE(166579)), NM(2328), SITE(166580)), Value(false))) {
{
double f3_100664 = Jmod((num(get(c2_100661, NM(122), SITE(166581))) * 0.8), 1.0);
(void)({ const Value t253594 = p_100662; ({ const Value t253595[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_100664 * 0.1))), Value(1.9), Value(2.7), glue({TX(16198), Value((0.5 * (1.0 - f3_100664))), TX(21)}), Value(0.008)}; invoke(t253594, NM(175), SITE(166582), t253595, uint32_t(7)); }); });
}
}
return undefined;
}
// function 156952
Value w18549(const Call& c) { (void)c;   const Value n3_100742 = c.fn->held_()[0]; const Value B12_100761 = c.fn->held_()[1]; const Value big3_100762 = c.fn->held_()[2]; const Value paper2_100743 = c.fn->held_()[3]; const Value p_100749 = c.fn->held_()[4];  Value b_100766 = c[0]; Value i_100767 = c[1]; 
if (({ double t253911 = (num(n3_100742) * num(lengthOf(B12_100761, SITE(166906)))); less(Value(t253911), add(i_100767, Value(0.3)), 0); })) {
return undefined;
}
const Value t253914 = listOf(({ const Value t253912 = b_100766; ({ const Value t253913[] = {Value(function(w18550, "", 1, {}, 2))}; invoke(t253912, NM(16), SITE(166907), t253913, uint32_t(1)); }); })); Value a2_100768 = element(t253914, 0.0); Value c2_100769 = element(t253914, 1.0); Value d_100770 = element(t253914, 2.0); Value e_100771 = element(t253914, 3.0);
(void)f18547(a2_100768, c2_100769, d_100770, e_100771, ((equal(i_100767, big3_100762) && ((num(d_100770) - num(a2_100768)) > 0.5)) ? listed({Value(({ double t253915 = (num(add(a2_100768, d_100770)) / 2.0); (t253915 - ((num(d_100770) - num(a2_100768)) * 0.1)); })), Value(((num(add(c2_100769, e_100771)) / 2.0) - 0.1))}) : null), i_100767, paper2_100743, p_100749);
return undefined;
}
// STORIES 157404
Value w18619(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5004;
}
// at 158516
Value w18773(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101309 = c.fn->held_()[0]; const Value w_101308 = c.fn->held_()[1]; const Value P14_101306 = c.fn->held_()[2];  Value t_101310 = c[0]; 
double u_101311 = ({ Value t255191 = ({ const Value t255189[] = {t_101310, add(t0_101309, Value(0.2)), add(t0_101309, Value(0.9))}; call(G.S17_4946, undefined, t255189, uint32_t(3)); }); (num(t255191) * (1.0 - num(({ const Value t255190[] = {t_101310, add(t0_101309, Value(2.4)), add(t0_101309, Value(3.0))}; call(G.S17_4946, undefined, t255190, uint32_t(3)); })))); });
return made(SHAPE(2578), {({ const Value t255192 = w_101308; ({ const Value t255193[] = {t_101310}; invoke(t255192, NM(53), SITE(167887), t255193, uint32_t(1)); }); }), ((u_101311 > 0.02) ? listed({Value(function(w18774, "", 1, {P14_101306, Value(u_101311)}, 2))}) : Value(array()))});
}
// function 158667
Value w18852(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101378 = c.fn->held_()[0]; const Value u_101379 = c.fn->held_()[1];  Value q2_101380 = c[0]; Value i_101381 = c[1]; 
return Value(double(i32(num(({ const Value t255410[] = {q2_101380, element(b_101378, i_101381), u_101379}; call(G.mix23_5011, undefined, t255410, uint32_t(3)); }))) | i32(0.0)));
}
// function 159102
Value w18875(const Call& c) { (void)c;     Value c2_101445 = c[0]; 
const Value t255572 = c2_101445; needObject(t255572); Value P14_101446 = get(t255572, NM(630), SITE(168197)); double u_101447 = Jmod(num(get(c2_101445, NM(122), SITE(168198))), 31.0);
if (((u_101447 > 14.0) || equal(get(P14_101446, NM(927), SITE(168199)), TX(3309)))) {
return undefined;
}
Value a2_101448 = add(get(P14_101446, NM(2089), SITE(168200)), Value(0.3)); double y_101449 = (truthy(({ const bool t255573 = equal(get(P14_101446, NM(927), SITE(168201)), TX(3328)); t255573 ? Value(t255573) : get(get(get(c2_101445, NM(630), SITE(168202)), NM(53), SITE(168203)), NM(2230), SITE(168204)); })) ? 2.42 : 2.78); double fly3_101450 = ((u_101447 > 11.0) ? ((u_101447 - 11.0) / 3.0) : 0.0); double hop2_101451 = (std::floor((u_101447 / 2.4)) * 0.09);
(void)({ const Value t255574 = get(c2_101445, NM(221), SITE(168205)); ({ const Value t255575[] = {({ const Value t255576 = c2_101445; ({ const Value t255577[] = {add(add((truthy(get(get(get(c2_101445, NM(630), SITE(168207)), NM(53), SITE(168208)), NM(2230), SITE(168209))) ? a2_101448 : add(get(P14_101446, NM(128), SITE(168206)), Value(0.4))), Value(hop2_101451)), Value((fly3_101450 * 1.6)))}; invoke(t255576, NM(83), SITE(168210), t255577, uint32_t(1)); }); }), Value(({ Value t255578 = get(get(c2_101445, NM(2201), SITE(168211)), NM(88), SITE(168212)); (num(t255578) - ((y_101449 + (fly3_101450 * 1.6)) * num(get(get(c2_101445, NM(2201), SITE(168213)), NM(135), SITE(168214))))); })), Value(function(w18876, "", 1, {Value(fly3_101450), c2_101445}, 2))}; invoke(t255574, NM(53), SITE(168215), t255575, uint32_t(3)); }); });
return undefined;
}
// function 159191
Value w18898(const Call& c) { (void)c;     Value c2_101503 = c[0]; 
return Value(!truthy(get(c2_101503, NM(1946), SITE(168327))));
}
// function 160784
Value w19132(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102101 = c.fn->held_()[0]; const Value o_102106 = c.fn->held_()[1]; const Value dx_102104 = c.fn->held_()[2]; const Value G16_102102 = c.fn->held_()[3]; const Value pitch_102103 = c.fn->held_()[4]; const Value j_102105 = c.fn->held_()[5];  Value p_102107 = c[0]; 
if (truthy(({ const Value t257485 = ({ Value t257483 = G.outside2_1572; element(t257483, get(d_102101, NM(135), SITE(169449))); }); !truthy(t257485) ? t257485 : Value(!truthy(({ const Value t257484 = get(o_102106, NM(926), SITE(169450)); !truthy(t257484) ? t257484 : Value(equal(get(d_102101, NM(135), SITE(169451)), TX(4387))); }))); }))) {
(void)({ const Value t257486 = p_102107; ({ const Value t257487[] = {dx_102104, Value(0.0), Value(function(w19133, "", 1, {d_102101, G16_102102, pitch_102103, j_102105, o_102106}, 2))}; invoke(t257486, NM(431), SITE(169452), t257487, uint32_t(3)); }); });
}
if (equal(get(d_102101, NM(135), SITE(169453)), TX(1285))) {
(void)({ const Value t257488 = p_102107; ({ const Value t257489[] = {dx_102104, get(get(G16_102102, NM(533), SITE(169454)), NM(126), SITE(169455)), Value(function(w19134, "", 1, {G16_102102, j_102105}, 2)), pitch_102103}; invoke(t257488, NM(431), SITE(169456), t257489, uint32_t(4)); }); });
}
return undefined;
}
// at 162309
Value w19240(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102398 = c.fn->held_()[0]; const double x_102397 = num(c.fn->held_()[1]); const Value P14_102396 = c.fn->held_()[2];  Value t_102400 = c[0]; 
return made(SHAPE(2587), {({ const Value t257999 = w_102398; ({ const Value t258000[] = {t_102400}; invoke(t257999, NM(53), SITE(169827), t258000, uint32_t(1)); }); }), made(SHAPE(2628), {({ const Value t258001[] = {Value((-0.07)), Value(0.1), ({ const Value t258002[] = {t_102400, Value((((x_102397 - num(get(P14_102396, NM(447), SITE(169828)))) / 1.15) + 1.6)), Value((((x_102397 - num(get(P14_102396, NM(447), SITE(169829)))) / 1.15) + 2.8))}; call(G.S23_5168, undefined, t258002, uint32_t(3)); })}; call(G.mix28_5165, undefined, t258001, uint32_t(3)); })})});
}
// function 162468
Value w19287(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102544 = c.fn->held_()[0]; const double a2_102538 = num(c.fn->held_()[1]);  Value p_102545 = c[0]; 
bool low9_102546 = (equal(get(m3_102544, NM(113), SITE(170147)), TX(789)) && ({ Value t258405 = get(m3_102544, NM(111), SITE(170148)); equal(t258405, ({ 0.0; undefined; })); })); Value hx7_102547 = ({ Value t258407 = get(m3_102544, NM(7), SITE(170149)); add(t258407, Value(((low9_102546 ? 0.3 : 0.02) * num(({ const Value t258406 = get(m3_102544, NM(114), SITE(170150)); truthy(t258406) ? t258406 : Value(1.0); }))))); }); double hy2_102548 = (low9_102546 ? 0.4 : 0.82);
(void)({ const Value t258408 = p_102545; ({ const Value t258409[] = {listed({listed({Value((a2_102538 + 0.02)), Value(0.34)}), listed({({ const Value t258410[] = {Value(a2_102538), hx7_102547, Value(0.5)}; call(G.mix28_5165, undefined, t258410, uint32_t(3)); }), Value(({ Value t258412 = ({ const Value t258411[] = {Value(0.34), Value(hy2_102548), Value(0.5)}; call(G.mix28_5165, undefined, t258411, uint32_t(3)); }); (num(t258412) - Jmin(0.05, ((num(hx7_102547) - a2_102538) * 0.02))); }))}), listed({hx7_102547, Value(hy2_102548)})}), TX(3904), Value(0.018)}; invoke(t258408, NM(183), SITE(170151), t258409, uint32_t(3)); }); });
(void)({ const Value t258413 = p_102545; ({ const Value t258414[] = {Value((num(hx7_102547) - 0.035)), Value((hy2_102548 - 0.03)), Value(0.07), Value(0.065), TX(2622), Value(1.0), Value(0.01)}; invoke(t258413, NM(126), SITE(170152), t258414, uint32_t(7)); }); });
(void)({ const Value t258415 = p_102545; ({ const Value t258416[] = {Value((a2_102538 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2622)}; invoke(t258415, NM(126), SITE(170153), t258416, uint32_t(5)); }); });
return undefined;
}
// function 162545
Value w19317(const Call& c) { (void)c;      
return Value(1.0);
}
// set 162663
Value w19335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258554 = c[0]; if (t258554.undef()) t258554 = Value(object()); const Value t258555 = t258554; needObject(t258555); Value level2_102629 = get(t258555, NM(422), SITE(170270)); Value volume_102630 = get(t258555, NM(2325), SITE(170271)); 
if (!looseEqual(level2_102629, null)) {
(void)({ const Value t258557 = ({ const Value t258556[] = {Value(num(level2_102629)), Value(0.0), Value(1.6)}; call(G.lim7_5181, undefined, t258556, uint32_t(3)); }); set(self, NM(422), t258557, SITE(170272)); t258557; });
}
if (!looseEqual(volume_102630, null)) {
(void)({ const Value t258559 = ({ const Value t258558[] = {Value(num(volume_102630)), Value(0.0), Value(1.6)}; call(G.lim7_5181, undefined, t258558, uint32_t(3)); }); set(self, NM(2325), t258559, SITE(170273)); t258559; });
}
if (truthy(get(self, NM(922), SITE(170274)))) {
{ try {
(void)({ const Value t258561 = get(get(self, NM(922), SITE(170275)), NM(624), SITE(170276)); ({ const Value t258562[] = {({ const Value t258563 = self; invoke(t258563, NM(624), SITE(170277), nullptr, uint32_t(0)); }), get(get(self, NM(1986), SITE(170278)), NM(3619), SITE(170279)), Value(0.05)}; invoke(t258561, NM(3621), SITE(170280), t258562, uint32_t(3)); }); });
}
 catch (Thrown& t258560) { (void)t258560; 
} }
}
if (!truthy(({ const Value t258564 = self; invoke(t258564, NM(624), SITE(170281), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258565 = self; invoke(t258565, NM(942), SITE(170282), nullptr, uint32_t(0)); });
}
return undefined;
}
// hold 163241
Value w19397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102827 = c[0]; Value on13_102828 = c[1]; Value t259252 = c[2]; if (t259252.undef()) t259252 = Value(0.5); Value at14_102829 = t259252; 
Value h4_102830 = element(get(self, NM(1441), SITE(170925)), k_102827);
if (truthy(({ const Value t259257 = on13_102828; !truthy(t259257) ? t259257 : Value(!truthy(({ const Value t259256 = ({ const Value t259253 = h4_102830; !truthy(t259253) ? t259253 : Value(!truthy(get(h4_102830, NM(926), SITE(170926)))); }); !truthy(t259256) ? t259256 : ({ const Value t259254 = get(self, NM(1356), SITE(170927)); ({ const Value t259255[] = {h4_102830}; invoke(t259254, NM(57), SITE(170928), t259255, uint32_t(1)); }); }); }))); }))) {
{
Value v_102831 = ({ const Value t259258 = self; ({ const Value t259259[] = {k_102827, Value(0.0), at14_102829}; invoke(t259258, NM(888), SITE(170929), t259259, uint32_t(3)); }); });
if (truthy(v_102831)) {
{
(void)({ const double t259260 = 1.0; set(get(v_102831, NM(112), SITE(170930)), NM(1377), Value(t259260), SITE(170931)); t259260; });
(void)({ const Value t259261 = v_102831; put(get(self, NM(1441), SITE(170932)), k_102827, t259261); t259261; });
}
}
}
} else {
if (truthy(({ const bool t259262 = !truthy(on13_102828); !t259262 ? Value(t259262) : h4_102830; }))) {
{
(void)eraseAt(get(self, NM(1441), SITE(170933)), k_102827);
if (truthy(({ const Value t259263 = get(self, NM(1356), SITE(170934)); ({ const Value t259264[] = {h4_102830}; invoke(t259263, NM(57), SITE(170935), t259264, uint32_t(1)); }); }))) {
{
(void)({ const Value t259265 = self; ({ const Value t259266[] = {h4_102830, Value(0.05)}; invoke(t259265, NM(911), SITE(170936), t259266, uint32_t(2)); }); });
if (equal(on13_102828, null)) {
return undefined;
}
(void)({ const Value t259267 = self; ({ const Value t259268[] = {add(k_102827, TX(3228)), Value(0.0), at14_102829}; invoke(t259267, NM(888), SITE(170937), t259268, uint32_t(3)); }); });
(void)({ const Value t259269 = self; ({ const Value t259270[] = {TX(1132), Value((-2.0)), at14_102829, Value(function(w19398, "", 0, {}, 2))}; invoke(t259269, NM(888), SITE(170938), t259270, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// things 163529
Value w19440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_102925 = get(self, NM(2201), SITE(171415));
if (!truthy(V3_102925)) {
return Value(array());
}
Value l_102926 = ({ const Value t259745 = ({ const Value t259743 = get(get(self, NM(445), SITE(171416)), NM(440), SITE(171417)); ({ const Value t259744[] = {Value(function(w19441, "", 1, {}, 2))}; invoke(t259743, NM(52), SITE(171418), t259744, uint32_t(1)); }); }); ({ const Value t259746[] = {Value(function(w19442, "", 1, {V3_102925}, 2))}; invoke(t259745, NM(16), SITE(171419), t259746, uint32_t(1)); }); });
if (truthy(({ Value t259748; t259748 = ({ const Value t259750 = ({ Value t259749 = G.PLACE5_5124; element(t259749, get(self, NM(419), SITE(171420))); }); if (t259750.none()) goto L259747; get(t259750, NM(1359), SITE(171421)); }); L259747: t259748; }))) {
(void)({ const Value t259751 = l_102926; ({ Arr* t259752 = array(1); spread(t259752, ({ const Value t259754 = ({ Value t259753 = G.PLACE5_5124; element(t259753, get(self, NM(419), SITE(171422))); }); ({ const Value t259755[] = {self}; invoke(t259754, NM(1359), SITE(171423), t259755, uint32_t(1)); }); })); const Value t259752r = invoke(t259751, NM(2), SITE(171424), t259752->a, uint32_t(t259752->n)); keep(t259752); t259752r; }); });
}
if (equal(get(self, NM(419), SITE(171425)), TX(2877))) {
{
const Value t259760 = listOf(({ const Value t259759 = ({ Value t259757; t259757 = ({ const Value t259758 = get(self, NM(179), SITE(171426)); if (t259758.none()) goto L259756; get(t259758, NM(3913), SITE(171427)); }); L259756: t259757; }); truthy(t259759) ? t259759 : listed({get(get(self, NM(445), SITE(171428)), NM(1545), SITE(171429)), Value(2.0)}); })); Value a2_102929 = element(t259760, 0.0); Value b_102930 = element(t259760, 1.0);
(void)({ const Value t259761 = l_102926; ({ const Value t259762[] = {made(SHAPE(2573), {TX(16719), Value(({ Value t259765 = ({ const Value t259763 = V3_102925; ({ const Value t259764[] = {a2_102929}; invoke(t259763, NM(83), SITE(171430), t259764, uint32_t(1)); }); }); (num(t259765) - (0.12 * num(get(V3_102925, NM(135), SITE(171431))))); })), Value(({ Value t259767 = get(V3_102925, NM(88), SITE(171432)); (num(t259767) - ({ Value t259766 = add(b_102930, Value(0.12)); (num(t259766) * num(get(V3_102925, NM(135), SITE(171433)))); })); })), Value((0.24 * num(get(V3_102925, NM(135), SITE(171434))))), Value((0.3 * num(get(V3_102925, NM(135), SITE(171435)))))}), made(SHAPE(2573), {TX(629), ({ const Value t259768 = V3_102925; ({ const Value t259769[] = {add(element(get(get(self, NM(445), SITE(171436)), NM(374), SITE(171437)), 1.0), Value(0.2))}; invoke(t259768, NM(83), SITE(171438), t259769, uint32_t(1)); }); }), ({ Value t259770 = get(V3_102925, NM(8), SITE(171439)); add(t259770, Value((0.3 * num(get(V3_102925, NM(135), SITE(171440)))))); }), Value((1.3 * num(get(V3_102925, NM(135), SITE(171441))))), Value((1.1 * num(get(V3_102925, NM(135), SITE(171442)))))}), made(SHAPE(2573), {TX(6573), ({ const Value t259771 = V3_102925; ({ const Value t259772[] = {element(get(get(self, NM(445), SITE(171443)), NM(374), SITE(171444)), 0.0)}; invoke(t259771, NM(83), SITE(171445), t259772, uint32_t(1)); }); }), ({ Value t259773 = get(V3_102925, NM(8), SITE(171446)); add(t259773, Value((0.1 * num(get(V3_102925, NM(135), SITE(171447)))))); }), Value((3.3 * num(get(V3_102925, NM(135), SITE(171448))))), Value((1.4 * num(get(V3_102925, NM(135), SITE(171449)))))})}; invoke(t259761, NM(2), SITE(171450), t259762, uint32_t(3)); }); });
(void)({ const Value t259774 = get(get(self, NM(445), SITE(171451)), NM(258), SITE(171452)); ({ const Value t259775[] = {Value(function(w19443, "", 2, {l_102926, V3_102925}, 2))}; invoke(t259774, NM(21), SITE(171453), t259775, uint32_t(1)); }); });
}
}
return ({ const Value t259776 = l_102926; ({ const Value t259777[] = {Value(function(w19444, "", 1, {V3_102925}, 2))}; invoke(t259776, NM(52), SITE(171454), t259777, uint32_t(1)); }); });
}
// idler 163825
Value w19489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103105 = c[0]; 
Value m3_103106 = ({ Value t260386 = get(self, NM(419), SITE(172066)); double t260387 = Jmax(0.0, ({ Value t260385 = get(self, NM(122), SITE(172067)); (num(t260385) - num(get(self, NM(3583), SITE(172068)))); })); f5867(t260386, t260387, get(self, NM(445), SITE(172069)), s2_103105); }); double j_103107 = (({ Value t260389 = get(s2_103105, NM(2757), SITE(172072)); equal(t260389, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t260388 = get(self, NM(122), SITE(172070)); (num(t260388) - num(get(s2_103105, NM(2757), SITE(172071)))); }));
return (((j_103107 < 0.9) && equal(get(self, NM(419), SITE(172073)), TX(2877))) ? ({ Obj* t260390 = object(4); copyInto(t260390, m3_103106); t260390->put(NM(57), null); t260390->put(NM(113), TX(926)); t260390->put(NM(630), made(SHAPE(247), {Value((0.16 * std::sin((num(({ const Value t260391[] = {Value((j_103107 / 0.45))}; call(G.clamp42_5206, undefined, t260391, uint32_t(1)); })) * M_PI))))})); Value{t260390}; }) : m3_103106);
}
// late 164613
Value w19632(const Call& c) { (void)c;     Value d_103473 = c[0]; Value more7_103474 = c[1]; Value old3_103475 = c[2]; 
return (({ Value t261231 = get(d_103473, NM(102), SITE(172822)); equal(t261231, ({ 0.0; undefined; })); }) ? old3_103475 : Value(Jmod(num(add(get(d_103473, NM(102), SITE(172821)), more7_103474)), 24.0)));
}
// function 165240
Value w19724(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_103826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103827 = c[0]; 
Value A3_103828 = ({ Value t262080 = G.ART_1313; element(t262080, get(q2_103827, NM(110), SITE(173327))); }); double x_103829 = ({ Value t262081 = a2_103826->v; (num(t262081) - num(get(A3_103828, NM(534), SITE(173328)))); }); Value m3_103830 = ({ Value t262082 = a2_103826->v; add(t262082, Value((num(lengthOf(A3_103828, SITE(173329))) / 2.0))); });
(void)(a2_103826->v = ({ Value t262083 = a2_103826->v; add(t262083, add(lengthOf(A3_103828, SITE(173330)), Value(1.05))); }));
return ({ Obj* t262084 = object(4); copyInto(t262084, q2_103827); t262084->put(NM(7), Value(x_103829)); t262084->put(NM(235), m3_103830); t262084->put(NM(1383), A3_103828); Value{t262084}; });
}
// function 165615
Value w19777(const Call& c) { (void)c;   const Value f3_104025 = c.fn->held_()[0];  Value __104026 = c[0]; Value i_104027 = c[1]; 
return ({ const Value t262657[] = {Value((num(i_104027) / 69.0))}; call(f3_104025, undefined, t262657, uint32_t(1)); });
}
// function 167231
Value w19983(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_104870 = c.fn->held_()[0];  Value p2_104898 = c[0]; 
for (Walk t265039(fire4_104870); t265039.next();) { const Value t265040 = listOf(t265039.now()); Value u_104899 = element(t265040, 0.0); Value q2_104900 = element(t265040, 1.0);
(void)({ const Value t265041 = self; ({ const Value t265042[] = {p2_104898, u_104899, q2_104900}; invoke(t265041, NM(2066), SITE(175608), t265042, uint32_t(3)); }); });
}
return undefined;
}
// function 167957
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105304 = c[0]; 
(void)({ const Value t265927 = p2_105304; ({ const Value t265928[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17347), G.INK20_5408, Value(0.003)}; invoke(t265927, NM(216), SITE(176006), t265928, uint32_t(7)); }); });
(void)({ const Value t265929 = p2_105304; ({ const Value t265930[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17365), Value(0.0)}; invoke(t265929, NM(216), SITE(176007), t265930, uint32_t(6)); }); });
for (Walk t265931(listed({listed({Value((-0.03)), Value(0.01), TX(4275)}), listed({Value(0.02), Value((-0.012)), TX(17366)}), listed({Value(0.035), Value(0.02), TX(17367)})})); t265931.next();) { const Value t265932 = listOf(t265931.now()); Value a2_105305 = element(t265932, 0.0); Value b_105306 = element(t265932, 1.0); Value c2_105307 = element(t265932, 2.0);
(void)({ const Value t265933 = p2_105304; ({ const Value t265934[] = {a2_105305, b_105306, Value(0.017), c2_105307, G.INK20_5408, Value(0.002)}; invoke(t265933, NM(112), SITE(176008), t265934, uint32_t(6)); }); });
}
return undefined;
}
// car3 168155
Value f20121(Value q2_105377, Value p_105378, double a2_105380) { Globals& G = *now_; 
return ({ const Value t266165 = get(q2_105377, NM(1731), SITE(176116)); truthy(t266165) ? t266165 : ({ const Value t266164[] = {p_105378, get(q2_105377, NM(844), SITE(176117)), Value(a2_105380)}; call(G.auto_5422, undefined, t266164, uint32_t(3)); }); });
}
// function 168204
Value w20128(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105407 = c[0]; 
(void)({ const Value t266226 = p2_105407; ({ const Value t266227[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t266226, NM(315), SITE(176135), t266227, uint32_t(4)); }); });
(void)({ const Value t266228 = p2_105407; ({ const Value t266229[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16534), G.INK20_5408, Value(0.003), Value(0.003)}; invoke(t266228, NM(126), SITE(176136), t266229, uint32_t(8)); }); });
(void)({ const Value t266230 = p2_105407; ({ const Value t266231[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4110), G.INK20_5408, Value(0.003), Value(0.003)}; invoke(t266230, NM(126), SITE(176137), t266231, uint32_t(8)); }); });
(void)({ const Value t266232 = p2_105407; ({ const Value t266233[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17395), Value(0.0)}; invoke(t266232, NM(126), SITE(176138), t266233, uint32_t(6)); }); });
{ double i_105408 = 0.0;
for (; (i_105408 < 5.0); (i_105408 = (i_105408 + 1.0))) {
(void)({ const Value t266235 = p2_105407; ({ const Value t266236[] = {Value((0.12 + (0.05 * num(({ const Value t266237[] = {Value(1.0), Value(i_105408)}; call(G.hash_224, undefined, t266237, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t266238[] = {Value(2.0), Value(i_105408)}; call(G.hash_224, undefined, t266238, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4105), Value(0.0)}; invoke(t266235, NM(126), SITE(176139), t266236, uint32_t(6)); }); });
} }
return undefined;
}
// inside11 169199
Value w20266(const Call& c) { Globals& G = *now_; (void)c;     Value p_105858 = c[0]; Value q2_105859 = c[1]; Value a2_105860 = c[2]; Value dir_105861 = c[3]; Value seats2_105862 = c[4]; Value t267313 = c[5]; if (t267313.undef()) t267313 = Value(object()); Value o_105863 = t267313; 
(void)({ const Value t267314[] = {p_105858, q2_105859, a2_105860, dir_105861, ({ Obj* t267315 = object(2); t267315->put(NM(1083), Value(2.0)); copyInto(t267315, o_105863); Value{t267315}; })}; call(G.auto_5422, undefined, t267314, uint32_t(5)); });
Value P14_105864 = ({ const Value t267316[] = {get(q2_105859, NM(110), SITE(176642))}; call(G.panes2_1315, undefined, t267316, uint32_t(1)); });
if (!truthy(P14_105864)) {
return undefined;
}
double x02_105865 = (num(a2_105860) - ((num(dir_105861) * num(({ Value t267319 = get(({ Value t267317 = G.ART_1313; element(t267317, get(q2_105859, NM(110), SITE(176643))); }), NM(534), SITE(176644)); add(t267319, get(({ Value t267318 = G.ART_1313; element(t267318, get(q2_105859, NM(110), SITE(176645))); }), NM(532), SITE(176646))); }))) / 2.0)); Value x_105866 = get(p_105858, NM(7), SITE(176647));
(void)({ const Value t267320 = x_105866; invoke(t267320, NM(31), SITE(176648), nullptr, uint32_t(0)); });
(void)({ const Value t267321 = x_105866; ({ const Value t267322[] = {Value(x02_105865), Value(0.0)}; invoke(t267321, NM(180), SITE(176649), t267322, uint32_t(2)); }); });
(void)({ const Value t267323 = x_105866; ({ const Value t267324[] = {Value((num(dir_105861) * 0.01)), Value(0.01)}; invoke(t267323, NM(155), SITE(176650), t267324, uint32_t(2)); }); });
(void)({ const Value t267325 = x_105866; ({ const Value t267326[] = {get(P14_105864, NM(244), SITE(176651))}; invoke(t267325, NM(290), SITE(176652), t267326, uint32_t(1)); }); });
(void)({ const Value t267327 = x_105866; ({ const Value t267328[] = {Value((num(dir_105861) * 100.0)), Value(100.0)}; invoke(t267327, NM(155), SITE(176653), t267328, uint32_t(2)); }); });
(void)({ const Value t267329 = p_105858; ({ const Value t267330[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_105863, NM(761), SITE(176654))) ? TX(17567) : TX(17568)), Value(0.0)}; invoke(t267329, NM(126), SITE(176655), t267330, uint32_t(6)); }); });
for (Walk t267331(seats2_105862); t267331.next();) { const Value t267332 = listOf(t267331.now()); Value s2_105867 = element(t267332, 0.0); Value who4_105868 = element(t267332, 1.0); Value m3_105869 = element(t267332, 2.0);
(void)({ const Value t267333[] = {p_105858, Value((num(dir_105861) * num(s2_105867))), who4_105868, ({ Obj* t267334 = object(6); copyInto(t267334, ({ const Value t267335[] = {who4_105868}; call(G.LOOK7_5470, undefined, t267335, uint32_t(1)); })); t267334->put(NM(114), dir_105861); t267334->put(NM(315), Value(0.0)); t267334->put(NM(113), TX(866)); copyInto(t267334, m3_105869); t267334->put(NM(135), Value(0.86)); Value{t267334}; }), ({ const Value t267339 = ({ Value t267337; t267337 = ({ const Value t267338 = m3_105869; if (t267338.none()) goto L267336; get(t267338, NM(8), SITE(176656)); }); L267336: t267337; }); !t267339.none() ? t267339 : Value(0.13); })}; call(G.man2_5418, undefined, t267333, uint32_t(5)); });
}
if (!truthy(get(o_105863, NM(761), SITE(176657)))) {
(void)({ const Value t267340 = p_105858; ({ const Value t267341[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17569), Value(0.0)}; invoke(t267340, NM(126), SITE(176658), t267341, uint32_t(6)); }); });
}
(void)({ const Value t267342 = x_105866; invoke(t267342, NM(38), SITE(176659), nullptr, uint32_t(0)); });
return undefined;
}
// shed3 169268
Value w20276(const Call& c) { Globals& G = *now_; (void)c;     Value p_105895 = c[0]; Value w_105896 = c[1]; Value h4_105897 = c[2]; Value wet7_105898 = c[3]; 
(void)({ const Value t267435[] = {p_105895, Value((-0.1)), add(w_105896, Value(0.2)), add(h4_105897, Value(0.2)), TX(17589), Value(0.26)}; call(G.planks3_5439, undefined, t267435, uint32_t(6)); });
(void)({ const Value t267436 = p_105895; ({ const Value t267437[] = {Value((-0.1)), Value((-2.0)), add(w_105896, Value(0.2)), Value(2.0), ({ const Value t267438 = p_105895; ({ const Value t267439[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17590)}), listed({Value(1.0), TX(17591)})}; invoke(t267438, NM(236), SITE(176701), t267439, uint32_t(6)); }); }), Value(0.0)}; invoke(t267436, NM(126), SITE(176702), t267437, uint32_t(6)); }); });
{ double i_105899 = 0.0;
for (; (i_105899 < 6.0); (i_105899 = (i_105899 + 1.0))) {
(void)({ const Value t267441 = p_105895; ({ const Value t267442[] = {Value((num(({ const Value t267443[] = {Value(i_105899), Value(1.0)}; call(G.hash_224, undefined, t267443, uint32_t(2)); })) * num(w_105896))), Value(((-0.1) - (0.25 * num(({ const Value t267444[] = {Value(i_105899), Value(2.0)}; call(G.hash_224, undefined, t267444, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17592), Value(0.0)}; invoke(t267441, NM(216), SITE(176703), t267442, uint32_t(6)); }); });
} }
(void)({ const Value t267445 = p_105895; ({ const Value t267446[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_105898) ? ({ const Value t267447 = p_105895; ({ const Value t267448[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17593)}), listed({Value(1.0), TX(17594)})}; invoke(t267447, NM(236), SITE(176704), t267448, uint32_t(6)); }); }) : ({ const Value t267449 = p_105895; ({ const Value t267450[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17595)}), listed({Value(0.4), TX(17596)}), listed({Value(1.0), TX(17597)})}; invoke(t267449, NM(236), SITE(176705), t267450, uint32_t(7)); }); })), TX(7010), Value(0.0), Value(0.07)}; invoke(t267445, NM(126), SITE(176706), t267446, uint32_t(8)); }); });
(void)({ const Value t267451 = p_105895; ({ const Value t267452[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_105898) ? TX(17598) : TX(17599)), Value(0.0)}; invoke(t267451, NM(126), SITE(176707), t267452, uint32_t(6)); }); });
(void)({ const Value t267453 = p_105895; ({ const Value t267454[] = {Value(2.15), Value(1.3), Value(function(w20277, "", 1, {}, 2))}; invoke(t267453, NM(431), SITE(176708), t267454, uint32_t(3)); }); });
(void)({ const Value t267455 = p_105895; ({ const Value t267456[] = {Value(2.0), Value(0.0), Value(function(w20278, "", 1, {}, 2))}; invoke(t267455, NM(431), SITE(176709), t267456, uint32_t(3)); }); });
(void)({ const Value t267457 = p_105895; ({ const Value t267458[] = {Value(4.05), Value(0.0), Value(function(w20279, "", 1, {}, 2))}; invoke(t267457, NM(431), SITE(176710), t267458, uint32_t(3)); }); });
(void)({ const Value t267459 = p_105895; ({ const Value t267460[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17600)}; invoke(t267459, NM(126), SITE(176711), t267460, uint32_t(5)); }); });
(void)({ const Value t267461 = p_105895; ({ const Value t267462[] = {TX(3830), Value(4.78), Value(2.36), Value(0.16), TX(3816)}; invoke(t267461, NM(122), SITE(176712), t267462, uint32_t(5)); }); });
(void)({ const Value t267463 = p_105895; ({ const Value t267464[] = {TX(17601), Value(4.78), Value(2.14), Value(0.11), TX(17167)}; invoke(t267463, NM(122), SITE(176713), t267464, uint32_t(5)); }); });
(void)({ const Value t267465 = p_105895; ({ const Value t267466[] = {TX(17602), Value(4.78), Value(1.98), Value(0.11), TX(17167)}; invoke(t267465, NM(122), SITE(176714), t267466, uint32_t(5)); }); });
return undefined;
}
// live 169915
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value p_106161 = c[0]; Value t_106162 = c[1]; Value q3_106163 = c[2]; 
(void)({ const Value t268324[] = {p_106161, G.BERTS_5503, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14352), made(SHAPE(2739), {t_106162, TX(625), made(SHAPE(2798), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t268325[] = {Value((num(t_106162) * 6.0))}; call(G.sin11_5466, undefined, t268325, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t268326[] = {Value((num(t_106162) * 6.0))}; call(G.cos10_5467, undefined, t268326, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2452), ({ Obj* t268327 = object(2); t268327->put(NM(122), t_106162); copyInto(t268327, (truthy(({ const Value t268328 = q3_106163; ({ const Value t268329[] = {TX(2452), t_106162}; invoke(t268328, NM(2281), SITE(177109), t268329, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : made(SHAPE(1616), {TX(1009), TX(623)}))); Value{t268327}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t268324, uint32_t(6)); });
return undefined;
}
// back 170115
Value w20426(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106242 = c.fn->held_()[0];  Value p_106243 = c[0]; Value w_106244 = c[1]; Value h4_106245 = c[2]; 
(void)({ const Value t268591[] = {p_106243, w_106244, h4_106245, made(SHAPE(2813), {listed({TX(17798), TX(17799)}), listed({TX(17800), TX(17801)}), TX(17802), TX(17803), TX(17804)})}; call(G.strip3_5500, undefined, t268591, uint32_t(4)); });
(void)({ const Value t268592[] = {p_106243, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2767), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t268592, uint32_t(5)); });
for (Walk t268593(listed({Value(4.4), Value(6.6)})); t268593.next();) { Value a2_106246 = t268593.now();
(void)({ const Value t268594[] = {p_106243, a2_106246, Value(0.4), Value(2.5)}; call(G.lamppost_5481, undefined, t268594, uint32_t(4)); });
}
if (equal(e_106242, TX(2958))) {
{
(void)({ const Value t268595 = p_106243; ({ const Value t268596[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1636)}; invoke(t268595, NM(126), SITE(177222), t268596, uint32_t(5)); }); });
(void)({ const Value t268597 = p_106243; ({ const Value t268598[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7068)}; invoke(t268597, NM(126), SITE(177223), t268598, uint32_t(5)); }); });
(void)({ const Value t268599 = p_106243; ({ const Value t268600[] = {TX(17805), Value(7.1), Value(0.89), Value(0.07), TX(17292)}; invoke(t268599, NM(122), SITE(177224), t268600, uint32_t(5)); }); });
}
}
return undefined;
}
// function 171026
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value p_106805 = c[0]; Value w_106806 = c[1]; Value h4_106807 = c[2]; 
(void)({ const Value t269973[] = {p_106805, w_106806, h4_106807, TX(18023)}; call(G.boards10_5518, undefined, t269973, uint32_t(4)); });
return undefined;
}
// quiet 171734
Value w20727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t270949; t270949 = ({ const Value t270950 = get(get(self, NM(3520), SITE(178748)), NM(2153), SITE(178749)); if (t270950.none()) goto L270948; invoke(t270950, NM(942), SITE(178750), nullptr, uint32_t(0)); }); L270948: t270949; });
if (truthy(get(self, NM(101), SITE(178751)))) {
{
(void)({ const Value t270951 = null; set(self, NM(101), t270951, SITE(178752)); t270951; });
(void)({ Value t270953; t270953 = ({ const Value t270954 = get(self, NM(3520), SITE(178753)); const Value t270955 = get(t270954, NM(1963), SITE(178754)); if (t270955.none()) goto L270952; ({ const Value t270956[] = {null}; call(t270955, t270954, t270956, uint32_t(1)); }); }); L270952: t270953; });
}
}
return undefined;
}
// function 172097
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     const Value t271561 = listOf(c[0]); Value a2_107221 = element(t271561, 0.0); Value b_107222 = element(t271561, 1.0); 
return glue({TX(18080), ({ const Value t271562[] = {a2_107221}; call(G.h3_5539, undefined, t271562, uint32_t(1)); }), TX(13848), ({ const Value t271563[] = {b_107222}; call(G.h3_5539, undefined, t271563, uint32_t(1)); }), TX(18183)});
}
// function 172173
Value w20829(const Call& c) { (void)c;   const Value main_107284 = c.fn->held_()[0]; const Value home2_107287 = c.fn->held_()[1];  Value c2_107308 = c[0]; 
return Value((!equal(c2_107308, main_107284) && !equal(c2_107308, home2_107287)));
}
// function 172199
Value w20840(const Call& c) { (void)c;      
return TX(2);
}
// downDown 173725
Value w21055(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_5732 = ({ const Value t273413 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273413) ? t273413 : Value(!truthy(({ const Value t273412 = get(G.S36_5579, NM(1745), SITE(181259)); !truthy(t273412) ? t273412 : Value(equal(get(get(G.host3_5560, NM(937), SITE(181260)), NM(35), SITE(181261)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_5732)) {
return call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273414 = true; set(G.S36_5579, NM(1719), Value(t273414), SITE(181262)); t273414; });
(void)(G.byDown_5658 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// phase 173756
Value w21063(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273433 = get(get(G.host3_5560, NM(937), SITE(181281)), NM(1753), SITE(181282)); truthy(t273433) ? t273433 : Value(0.0); });
}
// ears3 173816
Value w21083(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18474), (truthy(({ const Value t273486 = G.BIKE_5664; ({ const Value t273487[] = {get(G.S36_5579, NM(110), SITE(181323))}; invoke(t273486, NM(277), SITE(181324), t273487, uint32_t(1)); }); })) ? TX(2652) : TX(18475)), (truthy(({ Value t273489; t273489 = ({ const Value t273491 = ({ Value t273490 = G.ART_1313; element(t273490, get(G.S36_5579, NM(110), SITE(181325))); }); if (t273491.none()) goto L273488; get(t273491, NM(371), SITE(181326)); }); L273488: t273489; })) ? TX(18476) : TX(18477))});
}
// sideWant 174040
Value w21106(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1032), SITE(181467)), NM(84), SITE(181468));
}
// RUMBLES 174156
Value w21162(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107787 = ({ const Value t273928 = G.rum_5847; invoke(t273928, NM(672), SITE(181797), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_5848, NM(101), SITE(181799))) ? TX(18741) : (truthy(c2_107787) ? TX(18742) : (equal(c2_107787, null) ? TX(18743) : (truthy(get(G.rum_5847, NM(3520), SITE(181798))) ? TX(18744) : TX(18745)))));
}
// voices 174726
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107899 = c[0]; 
return ({ const Value t274522 = get(G.S36_5579, NM(2333), SITE(182310)); !truthy(t274522) ? t274522 : ({ const Value t274520 = G.voice2_5189; ({ const Value t274521[] = {get(G.host3_5560, NM(1986), SITE(182311)), room8_107899}; invoke(t274520, NM(567), SITE(182312), t274521, uint32_t(2)); }); }); });
}
// state 175616
Value w21360(const Call& c) { Globals& G = *now_; (void)c;      
Value w_107968 = (equal(get(G.S36_5579, NM(1017), SITE(182584)), TX(38)) ? get(G.strip4_5571, NM(119), SITE(182582)) : get(G.tour_5823, NM(119), SITE(182583))); Value x_107969 = get(G.tour_5823, NM(2237), SITE(182585));
return made(SHAPE(2908), {get(G.S36_5579, NM(322), SITE(182586)), (equal(get(G.S36_5579, NM(1017), SITE(182592)), TX(2780)) ? (truthy(({ const Value t274815 = get(G.tour_5823, NM(1698), SITE(182587)); !truthy(t274815) ? t274815 : ({ Value t274813; t274813 = ({ const Value t274814 = get(G.tour_5823, NM(1472), SITE(182588)); if (t274814.none()) goto L274812; get(t274814, NM(2401), SITE(182589)); }); L274812: t274813; }); })) ? TX(18956) : TX(18957)) : (truthy(({ Value t274817; t274817 = ({ const Value t274818 = get(G.strip4_5571, NM(1472), SITE(182590)); if (t274818.none()) goto L274816; get(t274818, NM(2401), SITE(182591)); }); L274816: t274817; })) ? TX(18956) : TX(18957))), get(G.S36_5579, NM(723), SITE(182593)), ({ Value t274820; t274820 = ({ const Value t274822 = ({ const Value t274821 = w_107968; if (t274821.none()) goto L274819; get(t274821, NM(78), SITE(182594)); }); if (t274822.none()) goto L274819; get(t274822, NM(49), SITE(182595)); }); L274819: t274820; }), ({ Value t274824; t274824 = ({ const Value t274825 = get(G.tour_5823, NM(119), SITE(182596)); if (t274825.none()) goto L274823; get(t274825, NM(106), SITE(182597)); }); L274823: t274824; }), Value(Jround(num(get(G.tour_5823, NM(1752), SITE(182598))))), Value((Jround((num(({ const Value t274826 = get(G.tour_5823, NM(102), SITE(182599)); truthy(t274826) ? t274826 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t274828; t274828 = ({ const Value t274829 = x_107969; if (t274829.none()) goto L274827; get(t274829, NM(937), SITE(182600)); }); L274827: t274828; }), Value(Jround(num(({ const Value t274830 = get(get(G.host3_5560, NM(937), SITE(182601)), NM(1824), SITE(182602)); truthy(t274830) ? t274830 : Value(0.0); })))), get(G.S36_5579, NM(110), SITE(182603)), get(G.HUD_63, NM(218), SITE(182604)), Value((truthy(get(G.pad2_5848, NM(101), SITE(182605))) ? 1.0 : 0.0)), Value((truthy(({ const Value t274831 = get(G.body2_5553, NM(18), SITE(182606)); ({ const Value t274832[] = {TX(4878)}; invoke(t274831, NM(2342), SITE(182607), t274832, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t274833 = get(G.host3_5560, NM(2418), SITE(182608)); truthy(t274833) ? t274833 : Value(0.0); })) * 100.0))), get(G.host3_5560, NM(1288), SITE(182609)), get(get(G.S36_5579, NM(2281), SITE(182610)), NM(2281), SITE(182611))});
}
// function 175764
Value w21379(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107989 = c.fn->held_()[0];   
return ({ const Value t274901[] = {get(e_107989, NM(626), SITE(182681))}; call(G.take2_5892, undefined, t274901, uint32_t(1)); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w22, "roadshape.js:74 function"},
{(const void*)w139, "germanykit.js:17 dim"},
{(const void*)f148, "germanykit.js:28 at14"},
{(const void*)f263, "window.js:20 hall"},
{(const void*)w310, "road.js:66 trend"},
{(const void*)w382, "road.js:38 function"},
{(const void*)f464, "roadfine.js:63 rider"},
{(const void*)w493, "roadcars.js:146 function"},
{(const void*)f528, "figure.js:156 caps"},
{(const void*)f545, "figure.js:171 at14"},
{(const void*)w551, "figure.js:175 function"},
{(const void*)f681, "fauna.js:196 limbs2"},
{(const void*)f686, "fauna.js:213 at14"},
{(const void*)w709, "wildkin.js:18 fill"},
{(const void*)f751, "roadside.js:19 mirrorAt"},
{(const void*)f760, "moonsuit.js:8 wear2"},
{(const void*)w829, "roadstop.js:55 function"},
{(const void*)f832, "roadstop.js:63 pumps"},
{(const void*)w834, "roadstop.js:73 function"},
{(const void*)w1030, "stationlocal.js:125 function"},
{(const void*)w1151, "stationwild.js:33 function"},
{(const void*)w1153, "stationwild.js:33 function"},
{(const void*)w1156, "stationwild.js:39 function"},
{(const void*)w1241, "stationwild.js:65 function"},
{(const void*)w1290, "stationrest.js:63 function"},
{(const void*)w1367, "stationmoonrest.js:41 function"},
{(const void*)w1403, "stationmoon.js:17 function"},
{(const void*)g1411, "stationmoon.js:20 function"}, {(const void*)w1411, "stationmoon.js:20 function"},
{(const void*)f1566, "carpipes.js:43 line8"},
{(const void*)f1651, "carart.js:1381 coat_"},
{(const void*)w1671, "carart.js:1423 function"},
{(const void*)f1880, "roadpaint.js:63 dashes"},
{(const void*)f1881, "roadpaint.js:64 some2"},
{(const void*)f2163, "roadview.js:643 sign4"}, {(const void*)w2163, "roadview.js:643 sign4"},
{(const void*)f2170, "roadview.js:656 pump"},
{(const void*)f2249, "roadview.js:185 keep4"}, {(const void*)w2249, "roadview.js:185 keep4"},
{(const void*)f2292, "roadview.js:294 wetter"}, {(const void*)w2292, "roadview.js:294 wetter"},
{(const void*)w2312, "roadview.js:576 function"},
{(const void*)w2321, "roadview.js:692 function"},
{(const void*)f2388, "alpsland.js:78 P14"},
{(const void*)f2532, "nevadaland.js:173 suburbFronts"},
{(const void*)f2542, "nevadacanyon.js:37 paintOn"},
{(const void*)f2553, "nevadasights.js:168 X"},
{(const void*)w2699, "africamarket.js:91 function"},
{(const void*)f2743, "asiaview.js:140 r"},
{(const void*)f2783, "asiaplaces.js:41 b"},
{(const void*)f2988, "floridacity.js:27 park2"},
{(const void*)w2992, "floridacity.js:38 function"},
{(const void*)w3112, "mooncity.js:111 look"},
{(const void*)w3128, "mooncity.js:128 function"},
{(const void*)w3182, "mooncity.js:188 function"},
{(const void*)f3292, "moonlockview.js:107 r"},
{(const void*)w3302, "moonlockview.js:127 function"},
{(const void*)w3381, "japankit.js:130 function"},
{(const void*)w3502, "japantokyo.js:176 function"},
{(const void*)f3508, "japantokyo.js:193 r"},
{(const void*)f3688, "coarse.js:81 box10"},
{(const void*)f3765, "borewall.js:57 Y"},
{(const void*)w3860, "sites.js:348 function"},
{(const void*)f3992, "form3.js:110 fan3"},
{(const void*)w4122, "lineup.js:42 function"},
{(const void*)w4149, "cast.js:50 function"},
{(const void*)f4172, "meet.js:41 o"},
{(const void*)f4224, "meet.js:126 chute"}, {(const void*)w4224, "meet.js:126 chute"},
{(const void*)f4292, "wetland.js:24 W8"},
{(const void*)f4306, "wetland.js:20 r"},
{(const void*)f4460, "solid.js:75 sheetOf2"},
{(const void*)w4509, "solid.js:116 function"},
{(const void*)w4581, "traffic.js:153 front"},
{(const void*)f4616, "traffic.js:677 roofglass"},
{(const void*)f4666, "rear.js:27 lit6"},
{(const void*)f4684, "sides.js:10 poly2"},
{(const void*)f4690, "sides.js:14 roof3"},
{(const void*)f4711, "scene.js:230 shred"},
{(const void*)w4728, "crash.js:137 function"},
{(const void*)f4757, "garage.js:12 portrait2"},
{(const void*)w4969, "career.js:73 function"},
{(const void*)w4974, "career.js:76 function"},
{(const void*)f5049, "career.js:433 offer"},
{(const void*)f5109, "career.js:739 drawThem"},
{(const void*)f5119, "career.js:757 won"},
{(const void*)f5157, "career.js:880 giveFan"},
{(const void*)w5169, "career.js:898 function"},
{(const void*)w5273, "shoprudy.js:39 function"},
{(const void*)f5296, "shopcar.js:46 geo"},
{(const void*)w5324, "shopunder.js:17 at"},
{(const void*)w5356, "shopunder.js:49 at"},
{(const void*)w5373, "shopollie.js:65 function"},
{(const void*)w5490, "shophome.js:52 function"},
{(const void*)w5509, "shophome.js:60 function"},
{(const void*)w5566, "shopshed.js:121 view"},
{(const void*)w5603, "shopshed.js:166 function"},
{(const void*)w5797, "shopacts.js:62 function"},
{(const void*)w5843, "shopacts.js:147 function"},
{(const void*)w5873, "shopvoice.js:30 function"},
{(const void*)w5883, "shopdeal.js:26 function"},
{(const void*)w5903, "shopdeal.js:88 at"},
{(const void*)w5910, "shopdeal.js:100 function"},
{(const void*)w6024, "main.js:93 function"},
{(const void*)w6063, "main.js:452 function"},
{(const void*)f6066, "main.js:458 go2"}, {(const void*)w6066, "main.js:458 go2"},
{(const void*)f6098, "shim.js:2 el2"}, {(const void*)w6098, "shim.js:2 el2"},
{(const void*)w6152, "draw.js:82 function"},
{(const void*)f6261, "dials2.js:15 wide4"},
{(const void*)w6318, "dials2.js:163 max"},
{(const void*)w6346, "dials2.js:234 max"},
{(const void*)w6430, "dials2.js:432 back"},
{(const void*)w6507, "dials.js:128 bright"},
{(const void*)w6611, "dials.js:340 live"},
{(const void*)w6630, "dials.js:381 cell"},
{(const void*)w6642, "dials.js:396 function"},
{(const void*)w6654, "dials.js:408 function"},
{(const void*)w6674, "dials.js:427 X"},
{(const void*)w6774, "clocks.js:37 num"},
{(const void*)w6806, "clocks.js:203 large"},
{(const void*)w6810, "clocks.js:206 function"},
{(const void*)w6823, "clocks.js:210 function"},
{(const void*)w6964, "roadshape.js:21 nearOf"},
{(const void*)w6987, "motion.js:45 hit"},
{(const void*)w7031, "townfolk.js:29 function"},
{(const void*)w7045, "trains.js:15 gateAt"},
{(const void*)w7063, "many.js:27 function"},
{(const void*)w7190, "germanyview.js:101 function"},
{(const void*)w7202, "germanchurches.js:11 onion"},
{(const void*)w7217, "germanchurches.js:40 draw"},
{(const void*)w7272, "germanydom.js:80 shopstreet"},
{(const void*)w7316, "alpsview.js:61 function"},
{(const void*)w7446, "germanysights.js:104 function"},
{(const void*)w7468, "germanysights.js:149 function"},
{(const void*)w7516, "germanyland.js:51 wood"},
{(const void*)w7529, "germanyland.js:66 has"},
{(const void*)w7532, "germanyland.js:68 has"},
{(const void*)w7536, "germanyland.js:70 function"},
{(const void*)w7582, "germanyregions.js:43 species"},
{(const void*)w7730, "roadcars.js:132 function"},
{(const void*)w7806, "roadfast.js:77 function"},
{(const void*)w7852, "roadclose.js:91 function"},
{(const void*)w7883, "roadroom.js:20 past"},
{(const void*)w7915, "roadhand.js:14 fresh"},
{(const void*)w7934, "roadhand.js:62 tell"},
{(const void*)w8008, "traffic.js:92 halt"},
{(const void*)w8011, "traffic.js:101 stops"},
{(const void*)w8018, "traffic.js:175 lanes"},
{(const void*)w8124, "figure.js:100 bow"},
{(const void*)w8190, "wildkin.js:8 trace"},
{(const void*)w8263, "roadside.js:87 function"},
{(const void*)w8316, "stationroom.js:24 function"},
{(const void*)g8566, "stationplays.js:122 function"}, {(const void*)w8566, "stationplays.js:122 function"},
{(const void*)w8578, "stationway.js:48 ours"},
{(const void*)w8591, "stationlife.js:47 still"},
{(const void*)w8739, "stationlife.js:228 function"},
{(const void*)w8843, "africabeasts.js:78 function"},
{(const void*)f8865, "roadherd.js:50 near13"},
{(const void*)w8912, "paint.js:82 function"},
{(const void*)w8933, "carpipes.js:18 split2"},
{(const void*)w8948, "carart.js:1268 lineTo"},
{(const void*)w8953, "carart.js:1283 tinted"},
{(const void*)w8991, "carart.js:1335 function"},
{(const void*)w8992, "carart.js:1335 function"},
{(const void*)w9039, "shopthings.js:1 brick"},
{(const void*)w9079, "shopthings.js:1 television"},
{(const void*)w9185, "roadage.js:157 function"},
{(const void*)w9212, "cloudpaint.js:115 pour"},
{(const void*)w9229, "cloudpaint.js:155 frac"},
{(const void*)w9331, "wild.js:13 when"},
{(const void*)f9373, "wild.js:83 put6"},
{(const void*)w9397, "wild.js:134 shelter"},
{(const void*)w9401, "wild.js:139 hitch"},
{(const void*)w9537, "shopthings.js:102 spanner"},
{(const void*)w9574, "shopthings.js:133 function"},
{(const void*)w9578, "shopthings.js:135 function"},
{(const void*)w9617, "shopwrecks.js:83 plan"},
{(const void*)w9706, "light.js:150 stutter"},
{(const void*)w9817, "alpssights.js:33 function"},
{(const void*)w9822, "alpssights.js:42 watercastle"},
{(const void*)w9862, "alpssights.js:104 observatory"},
{(const void*)w9926, "alpsland.js:10 function"},
{(const void*)w9976, "alpsregions.js:5 chest"},
{(const void*)w9991, "alpsregions.js:41 function"},
{(const void*)w10290, "nevadaland.js:102 function"},
{(const void*)w10359, "nevadathird.js:4 warm9"},
{(const void*)w10377, "nevadasights.js:8 function"},
{(const void*)w10444, "nevadasights.js:86 houseboats"},
{(const void*)w10495, "nevadasights.js:146 function"},
{(const void*)w10599, "nevadalittles.js:107 swimmers"},
{(const void*)w10637, "nevadalittles.js:149 prospector"},
{(const void*)f10702, "nevadacity.js:65 dep"},
{(const void*)w10729, "nevadacity.js:144 over32"},
{(const void*)w10760, "africaplants.js:9 umbrella4"},
{(const void*)w10798, "africaplants.js:32 mango"},
{(const void*)w10932, "africalittles.js:98 function"},
{(const void*)w11057, "stalls.js:23 function"},
{(const void*)w11082, "africamarket.js:21 firewood"},
{(const void*)w11123, "africamarket.js:58 function"},
{(const void*)w11343, "asiaplaces.js:172 posthall"},
{(const void*)w11397, "asiaplaces.js:233 berrystall"},
{(const void*)w11464, "africaplaces.js:144 function"},
{(const void*)f11501, "africaplaces.js:184 folk3"},
{(const void*)w11693, "asia.js:18 clouds"},
{(const void*)w11744, "floridaview.js:25 mangrove"},
{(const void*)w11745, "floridaview.js:26 seagrape"},
{(const void*)w11761, "floridaview.js:46 add4"},
{(const void*)w11850, "floridaview.js:235 gullflock"},
{(const void*)w11895, "floridaview.js:282 cattle"},
{(const void*)f11903, "floridaview.js:293 S_2"},
{(const void*)w11977, "floridaplaces.js:165 function"},
{(const void*)f12124, "floridacity.js:42 r"},
{(const void*)f12196, "florida.js:152 at14"},
{(const void*)f12285, "moonstamp.js:70 r"},
{(const void*)w12515, "moonlockview.js:118 paint"},
{(const void*)w12534, "moonsights.js:16 function"},
{(const void*)w12550, "moonsights.js:60 icecart"},
{(const void*)w12555, "moonstation.js:6 pickOf"},
{(const void*)w12562, "moonstation.js:41 function"},
{(const void*)w12611, "dreamview.js:107 deepdish"},
{(const void*)w12650, "dreamview.js:160 luggage"},
{(const void*)w12679, "japankit.js:10 function"},
{(const void*)w12713, "japankit.js:51 function"},
{(const void*)w12913, "japanplaces.js:81 redbridge"},
{(const void*)w12950, "japanlittles.js:30 mast3"},
{(const void*)w12951, "japanlittles.js:31 diamond"},
{(const void*)w13015, "japanlittles.js:102 dango"},
{(const void*)w13051, "japanlittles.js:139 nanohana"},
{(const void*)f13176, "stamps.js:30 put6"},
{(const void*)w13182, "stamps.js:37 bent"},
{(const void*)w13198, "stamps.js:77 function"},
{(const void*)f13258, "rails.js:77 wheels2"},
{(const void*)w13267, "portal.js:9 front4"},
{(const void*)w13408, "sites.js:189 build"},
{(const void*)w13431, "sites.js:231 function"},
{(const void*)w13595, "moon.js:96 function"},
{(const void*)w13607, "moon.js:112 function"},
{(const void*)w13615, "moon.js:114 function"},
{(const void*)f13701, "moon.js:159 A3"},
{(const void*)w14249, "sky.js:69 function"},
{(const void*)w14258, "pen.js:14 function"},
{(const void*)w14366, "traffic.js:138 over"},
{(const void*)w14390, "traffic.js:191 back"},
{(const void*)w14392, "traffic.js:195 first"},
{(const void*)w14522, "traffic.js:421 lamps"},
{(const void*)w14530, "traffic.js:431 nose"},
{(const void*)w14713, "eight.js:95 draw"},
{(const void*)w14806, "young.js:35 hat2"},
{(const void*)w14864, "young.js:622 front"},
{(const void*)f14865, "young.js:633 c2"},
{(const void*)w14959, "icons.js:5 function"},
{(const void*)w15107, "cars2.js:138 draw"},
{(const void*)w15134, "cars2.js:386 draw"},
{(const void*)w15169, "hoods.js:7 wing2"},
{(const void*)w15247, "ends.js:4 hex7"},
{(const void*)w15422, "moonview.js:53 light"},
{(const void*)f15490, "others.js:37 H6"}, {(const void*)w15490, "others.js:37 H6"},
{(const void*)f15508, "others.js:60 P14"}, {(const void*)w15508, "others.js:60 P14"},
{(const void*)w15512, "fall.js:5 mod3"},
{(const void*)w15597, "view.js:71 function"},
{(const void*)w15712, "street.js:4 speaker2"},
{(const void*)w15741, "eight.js:83 door"},
{(const void*)w15919, "scene.js:154 helmOff"},
{(const void*)w15959, "scene.js:321 boxGoes"},
{(const void*)w16052, "scene.js:652 function"},
{(const void*)w16053, "scene.js:657 front"},
{(const void*)w16056, "scene.js:674 function"},
{(const void*)w16093, "crash.js:102 sparks"},
{(const void*)w16160, "strip.js:23 function"},
{(const void*)w16210, "profile.js:2 write"},
{(const void*)w16218, "profile.js:9 greeted"},
{(const void*)w16230, "profile.js:18 copy"},
{(const void*)w16429, "surroundlife.js:25 function"},
{(const void*)w16601, "surroundlife.js:200 function"},
{(const void*)w16684, "surround.js:82 function"},
{(const void*)w16797, "surround.js:190 function"},
{(const void*)w16856, "surround.js:288 function"},
{(const void*)w16879, "station.js:53 scene"},
{(const void*)w17077, "announcer.js:98 function"},
{(const void*)w17162, "stage.js:122 function"},
{(const void*)f17255, "venue.js:121 sc"}, {(const void*)w17255, "venue.js:121 sc"},
{(const void*)f17257, "venue.js:121 PY"}, {(const void*)w17257, "venue.js:121 PY"},
{(const void*)f17262, "venue.js:126 q2"},
{(const void*)w17278, "venue.js:151 function"},
{(const void*)f17396, "tour.js:84 go4"},
{(const void*)w17553, "story.js:46 lines"},
{(const void*)w17679, "story.js:276 lines"},
{(const void*)w17758, "story.js:411 lines"},
{(const void*)w17832, "career.js:17 an"},
{(const void*)w17916, "career.js:246 ready6"},
{(const void*)w17931, "career.js:287 function"},
{(const void*)w17981, "career.js:407 function"},
{(const void*)w18033, "career.js:493 ok"},
{(const void*)w18108, "career.js:556 function"},
{(const void*)w18109, "career.js:556 function"},
{(const void*)w18168, "career.js:623 ask"},
{(const void*)w18182, "career.js:638 fits"},
{(const void*)w18330, "career.js:1009 function"},
{(const void*)w18373, "career.js:1039 function"},
{(const void*)w18451, "careerrun.js:78 fuel"},
{(const void*)w18494, "shoprudy.js:61 function"},
{(const void*)w18516, "shoprudy.js:69 function"},
{(const void*)w18549, "shopcar.js:33 function"},
{(const void*)w18619, "shopollie.js:1 STORIES"},
{(const void*)w18773, "shopollie.js:181 at"},
{(const void*)w18852, "shopdrive.js:6 function"},
{(const void*)w18875, "shopdrive.js:64 function"},
{(const void*)w18898, "shophome.js:8 function"},
{(const void*)w19132, "shopshed.js:154 function"},
{(const void*)w19240, "shoplife.js:29 at"},
{(const void*)w19287, "shoplife.js:44 function"},
{(const void*)w19317, "shoplife.js:56 function"},
{(const void*)w19335, "shopvoice.js:33 set"},
{(const void*)w19397, "shopsound.js:66 hold"},
{(const void*)w19440, "shop.js:57 things"},
{(const void*)w19489, "shop.js:105 idler"},
{(const void*)w19632, "shopbig.js:62 late"},
{(const void*)w19724, "firstplaces.js:101 function"},
{(const void*)w19777, "firstevening.js:29 function"},
{(const void*)w19983, "lastweek.js:71 function"},
{(const void*)w20091, "weekcard.js:119 function"},
{(const void*)f20121, "weekcard.js:138 car3"},
{(const void*)w20128, "weekcard.js:143 function"},
{(const void*)w20266, "storyart.js:45 inside11"},
{(const void*)w20276, "storyart.js:59 shed3"},
{(const void*)w20393, "storyart.js:126 live"},
{(const void*)w20426, "storyart.js:140 back"},
{(const void*)w20603, "storyart.js:219 function"},
{(const void*)w20727, "careerview.js:80 quiet"},
{(const void*)w20787, "careerview.js:165 function"},
{(const void*)w20829, "careerview.js:203 function"},
{(const void*)w20840, "careerview.js:217 function"},
{(const void*)w21055, "main.js:292 downDown"},
{(const void*)w21063, "main.js:296 phase"},
{(const void*)w21083, "main.js:302 ears3"},
{(const void*)w21106, "main.js:336 sideWant"},
{(const void*)w21162, "main.js:384 RUMBLES"},
{(const void*)w21277, "main.js:478 voices"},
{(const void*)w21360, "main.js:653 state"},
{(const void*)w21379, "makerwork.js:5 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
