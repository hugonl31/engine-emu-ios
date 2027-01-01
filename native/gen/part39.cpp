#include "game.hpp"
// function 9011
Value w13(const Call& c) { (void)c;   const Value i_8251 = c.fn->held_()[0];  Value e_8252 = c[0]; 
return Value((({ Value t168 = get(i_8251, NM(7), SITE(106)); less(t168, add(e_8252, Value(260.0)), 0); }) && ({ Value t171 = ({ Value t170 = get(i_8251, NM(7), SITE(107)); add(t170, ({ const Value t169 = get(i_8251, NM(59), SITE(108)); truthy(t169) ? t169 : Value(0.0); })); }); less(t171, Value((num(e_8252) - 260.0)), 1); })));
}
// leg3 10096
Value f57(double d_8541, double s2_8513, double co_8514, bool back6_8509, Value o_8507, double sway2_8521, double hip_8515, Value L5_8517) { 
double swing3_8542 = ((d_8541 > 0.0) ? s2_8513 : (-s2_8513)); double lift6_8543 = (Jmax(0.0, ((d_8541 > 0.0) ? co_8514 : (-co_8514))) * 0.12); double X_8544 = (d_8541 * 0.09); double y_8545 = ((0.05 + lift6_8543) + (((back6_8509 ? 0.045 : (-0.02)) * swing3_8542) * 0.6)); double kx2_8546 = (X_8544 * 1.12); double ky2_8547 = (0.46 + (lift6_8543 * 0.55)); Value bare6_8548 = ({ const Value t624 = get(o_8507, NM(94), SITE(509)); truthy(t624) ? t624 : get(o_8507, NM(95), SITE(510)); });
(void)({ Value t625 = listed({listed({Value(((d_8541 * 0.085) + sway2_8521)), Value((hip_8515 - 0.03))}), listed({Value(kx2_8546), Value(ky2_8547)}), listed({Value(X_8544), Value(y_8545)})}); f54(t625, 0.125, (truthy(bare6_8548) ? get(o_8507, NM(90), SITE(511)) : get(o_8507, NM(98), SITE(512))), L5_8517); });
if (truthy(get(o_8507, NM(94), SITE(513)))) {
(void)({ Value t626 = listed({listed({Value(((d_8541 * 0.085) + sway2_8521)), Value((hip_8515 - 0.03))}), listed({Value(kx2_8546), Value((ky2_8547 + 0.05))})}); f54(t626, 0.15, get(o_8507, NM(98), SITE(514)), L5_8517); });
}
(void)({ Value t628 = listed({listed({Value(X_8544), Value((y_8545 - 0.005))}), listed({Value((X_8544 + (d_8541 * 0.02))), Value(((y_8545 - 0.02) - (back6_8509 ? 0.0 : 0.015)))})}); f54(t628, 0.085, ({ const Value t627 = get(o_8507, NM(163), SITE(515)); truthy(t627) ? t627 : TX(73); }), L5_8517); });
return undefined;
}
// X 14693
Value f258(double a2_10159, Value x_10136, Value m3_10138) { 
return add(x_10136, Value((a2_10159 * num(m3_10138))));
}
// function 21074
Value w484(const Call& c) { (void)c;   const Value s2_11348 = c.fn->held_()[0];  Value i_11353 = c[0]; 
return Value(less(get(i_11353, NM(78), SITE(3711)), s2_11348, 1));
}
// function 22478
Value w537(const Call& c) { (void)c;     Value p_11776 = c[0]; 
return element(p_11776, 0.0);
}
// put7 23352
Value f571(Value p_12131, Value col_12132, Value o_12126, Value c2_12123) { 
(void)({ const Value t6863 = ({ const Value t6862 = get(o_12126, NM(582), SITE(4337)); truthy(t6862) ? t6862 : col_12132; }); set(c2_12123, NM(27), t6863, SITE(4338)); t6863; });
(void)({ const Value t6864 = c2_12123; ({ const Value t6865[] = {p_12131}; invoke(t6864, NM(182), SITE(4339), t6865, uint32_t(1)); }); });
return undefined;
}
// function 26749
Value w671(const Call& c) { (void)c;     Value f3_12820 = c[0]; 
return get(f3_12820, NM(274), SITE(5115));
}
// polish 27283
Value f704(double turn7_13036, double bright3_13037, Value ctx_12832) { Globals& G = *now_; 
Value g_13038 = ({ const Value t8912 = ctx_12832; ({ const Value t8913[] = {Value(turn7_13036), Value(0.0), Value(0.0)}; invoke(t8912, NM(738), SITE(5864), t8913, uint32_t(3)); }); }); double a3_13039 = (0.18 + (0.42 * bright3_13037));
{ double n3_13040 = 0.0;
for (; (n3_13040 <= 12.0); (n3_13040 = (n3_13040 + 1.0))) {
{
double v_13041 = ({ double t8917 = (std::cos(((({ double t8915 = (n3_13040 / 12.0); (t8915 * G.TAU12_997); }) * 2.0) - 2.2)) * 0.75); (t8917 + (0.25 * std::cos((({ double t8916 = (n3_13040 / 12.0); (t8916 * G.TAU12_997); }) - 1.6)))); });
(void)({ const Value t8918 = g_13038; ({ const Value t8919[] = {Value((n3_13040 / 12.0)), ((v_13041 > 0.0) ? glue({TX(486), ({ const Value t8920 = Value((v_13041 * a3_13039)); ({ const Value t8921[] = {Value(3.0)}; invoke(t8920, NM(195), SITE(5865), t8921, uint32_t(1)); }); }), TX(22)}) : glue({TX(487), ({ const Value t8922 = Value(((-v_13041) * 0.55)); ({ const Value t8923[] = {Value(3.0)}; invoke(t8922, NM(195), SITE(5866), t8923, uint32_t(1)); }); }), TX(22)}))}; invoke(t8918, NM(45), SITE(5867), t8919, uint32_t(2)); }); });
}
} }
return g_13038;
}
// still12 27577
Value f713(Value f3_13124, Value ctx_12832, double turn7_13116) { 
(void)({ const Value t9331 = ctx_12832; invoke(t9331, NM(35), SITE(6137), nullptr, uint32_t(0)); });
(void)({ const Value t9332 = ctx_12832; ({ const Value t9333[] = {Value(turn7_13116)}; invoke(t9332, NM(629), SITE(6138), t9333, uint32_t(1)); }); });
(void)call(f3_13124, undefined, nullptr, uint32_t(0));
(void)({ const Value t9334 = ctx_12832; invoke(t9334, NM(40), SITE(6139), nullptr, uint32_t(0)); });
return undefined;
}
// function 28886
Value w765(const Call& c) { (void)c;     Value x2_13536 = c[0]; 
return x2_13536;
}
// bucket 35317
Value w874(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
(void)({ const Value t12332[] = {listed({listed({Value((num(x_14211) - 0.13)), Value((num(y_14212) - 0.1))}), listed({add(x_14211, Value(0.15)), Value((num(y_14212) - 0.1))}), listed({add(x_14211, Value(0.11)), Value((num(y_14212) - 0.38))}), listed({Value((num(x_14211) - 0.09)), Value((num(y_14212) - 0.38))})}), ({ const Value t12333[] = {({ const Value t12334 = get(o_14209, NM(171), SITE(8339)); truthy(t12334) ? t12334 : TX(726); })}; call(tint4_14203, undefined, t12333, uint32_t(1)); })}; call(area5_14206, undefined, t12332, uint32_t(2)); });
(void)f848(listed({listed({Value((num(x_14211) - 0.13)), Value((num(y_14212) - 0.1))}), listed({x_14211, add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.15)), Value((num(y_14212) - 0.1))})}), 0.012, undefined, line10_14204, c2_14200, w_14201);
return undefined;
}
// wing3 37114
Value f992(bool far8_14760, double L5_14717, double rise_14720, Value S110_14723, Value a2_14686, Value flare_14690, Value ph1_14721, Value ph2_14722, Value w_14670, Value b_14687, Value F7_14725, Value q2_14658, Value S210_14724, Value c2_14652, bool near14_14666, Value back6_14679, bool fine2_14665, Value tipc_14680, double lw_14668, Value al_14708, Value line10_14669, Value o_14657) { Globals& G = *now_; 
double e_14761 = (far8_14760 ? (-0.46) : 0.36); double l1_14762 = (L5_14717 * 0.45); double l2_14763 = ((L5_14717 * 0.55) * rise_14720); Value W9_14764 = listed({Value(({ Value t14735 = ({ Value t14734 = element(S110_14723, 0.0); add(t14734, Value((num(({ const Value t14733[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_261, undefined, t14733, uint32_t(3)); })) * num(a2_14686)))); }); (num(t14735) - ((num(flare_14690) * 0.1) * L5_14717)); })), ({ Value t14739 = element(S110_14723, 1.0); add(t14739, Value((l1_14762 * num(({ Value t14738 = ({ const Value t14736[] = {ph1_14721}; call(G.sin3_1321, undefined, t14736, uint32_t(1)); }); add(t14738, Value((num(({ const Value t14737[] = {ph1_14721}; call(G.cos3_1322, undefined, t14737, uint32_t(1)); })) * e_14761))); }))))); })}); Value P1_14765 = listed({Value(({ Value t14740 = element(W9_14764, 0.0); (num(t14740) - (l2_14763 * ((0.42 + (0.3 * (1.0 - rise_14720))) - (num(flare_14690) * 0.1)))); })), ({ Value t14744 = element(W9_14764, 1.0); add(t14744, Value((l2_14763 * num(({ Value t14743 = ({ const Value t14741[] = {ph2_14722}; call(G.sin3_1321, undefined, t14741, uint32_t(1)); }); add(t14743, Value((num(({ const Value t14742[] = {ph2_14722}; call(G.cos3_1322, undefined, t14742, uint32_t(1)); })) * e_14761))); }))))); })});
Value G21_14766 = listed({({ const Value t14745[] = {element(S110_14723, 0.0), element(W9_14764, 0.0), w_14670}; call(G.mix3_261, undefined, t14745, uint32_t(3)); }), ({ const Value t14746[] = {Value(({ Value t14747 = element(S110_14723, 1.0); (num(t14747) - (num(b_14687) * 0.2)); })), element(W9_14764, 1.0), w_14670}; call(G.mix3_261, undefined, t14746, uint32_t(3)); })}); Value E2_14767 = listed({({ const Value t14748[] = {element(F7_14725, 0.0), element(P1_14765, 0.0), w_14670}; call(G.mix3_261, undefined, t14748, uint32_t(3)); }), ({ const Value t14749[] = {element(F7_14725, 1.0), element(P1_14765, 1.0), w_14670}; call(G.mix3_261, undefined, t14749, uint32_t(3)); })}); Value ch2_14768 = get(q2_14658, NM(1006), SITE(9702)); Value t1_14769 = listed({({ const Value t14750[] = {element(S210_14724, 0.0), Value(({ Value t14751 = element(W9_14764, 0.0); (num(t14751) - (num(ch2_14768) * 0.95)); })), w_14670}; call(G.mix3_261, undefined, t14750, uint32_t(3)); }), ({ const Value t14752[] = {element(S210_14724, 1.0), Value(({ Value t14753 = element(W9_14764, 1.0); (num(t14753) - ((l1_14762 * 0.02) * num(w_14670))); })), w_14670}; call(G.mix3_261, undefined, t14752, uint32_t(3)); })}); Value t2_14770 = listed({({ const Value t14754[] = {element(F7_14725, 0.0), ({ const Value t14755[] = {Value(({ Value t14756 = element(W9_14764, 0.0); (num(t14756) - (num(ch2_14768) * 0.75)); })), Value(({ Value t14757 = element(P1_14765, 0.0); (num(t14757) - (num(ch2_14768) * 0.25)); })), Value(0.55)}; call(G.mix3_261, undefined, t14755, uint32_t(3)); }), w_14670}; call(G.mix3_261, undefined, t14754, uint32_t(3)); }), ({ const Value t14758[] = {add(element(F7_14725, 1.0), Value(0.01)), ({ const Value t14759[] = {element(W9_14764, 1.0), element(P1_14765, 1.0), Value(0.55)}; call(G.mix3_261, undefined, t14759, uint32_t(3)); }), w_14670}; call(G.mix3_261, undefined, t14758, uint32_t(3)); })}); Value root_14771 = listed({Value(({ Value t14760 = element(S210_14724, 0.0); (num(t14760) - ((num(ch2_14768) * 0.15) * num(w_14670))); })), element(S210_14724, 1.0)});
(void)({ const Value t14761 = c2_14652; invoke(t14761, NM(180), SITE(9703), nullptr, uint32_t(0)); });
(void)({ const Value t14762 = c2_14652; ({ Arr* t14763 = array(1); spread(t14763, S110_14723); const Value t14763r = invoke(t14762, NM(187), SITE(9704), t14763->a, uint32_t(t14763->n)); keep(t14763); t14763r; }); });
(void)({ const Value t14764[] = {c2_14652, ({ Value t14766 = ({ const Value t14765[] = {element(S110_14723, 0.0), element(G21_14766, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t14765, uint32_t(3)); }); add(t14766, Value((0.06 * num(a2_14686)))); }), ({ const Value t14767[] = {element(S110_14723, 1.0), element(G21_14766, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t14767, uint32_t(3)); }), G21_14766}; call(G.curveTo_1371, undefined, t14764, uint32_t(4)); });
(void)({ const Value t14768[] = {c2_14652, ({ Value t14770 = ({ const Value t14769[] = {element(G21_14766, 0.0), element(E2_14767, 0.0), Value(0.4)}; call(G.mix3_261, undefined, t14769, uint32_t(3)); }); add(t14770, Value(((num(ch2_14768) * 0.14) * num(w_14670)))); }), ({ const Value t14771[] = {element(G21_14766, 1.0), element(E2_14767, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t14771, uint32_t(3)); }), E2_14767}; call(G.curveTo_1371, undefined, t14768, uint32_t(4)); });
if (truthy(({ const Value t14772 = get(q2_14658, NM(1007), SITE(9705)); !truthy(t14772) ? t14772 : Value(near14_14666); }))) {
{
Value d_14773 = listed({Value(({ Value t14773 = element(E2_14767, 0.0); (num(t14773) - num(element(G21_14766, 0.0))); })), Value(({ Value t14774 = element(E2_14767, 1.0); (num(t14774) - num(element(G21_14766, 1.0))); }))});
{ double i_14774 = 1.0;
for (; (i_14774 <= 4.0); (i_14774 = (i_14774 + 1.0))) {
{
double s2_14775 = (1.0 - (i_14774 * 0.16));
(void)({ const Value t14776 = c2_14652; ({ const Value t14777[] = {Value(({ double t14781 = ({ Value t14779 = element(E2_14767, 0.0); (num(t14779) - (({ double t14778 = (num(element(d_14773, 0.0)) * 0.2); (t14778 * i_14774); }) * 0.55)); }); (t14781 - ({ double t14780 = (num(ch2_14768) * 0.1); (t14780 * i_14774); })); })), Value(({ Value t14783 = element(E2_14767, 1.0); (num(t14783) - (({ double t14782 = (num(element(d_14773, 1.0)) * 0.2); (t14782 * i_14774); }) * 0.6)); }))}; invoke(t14776, NM(186), SITE(9706), t14777, uint32_t(2)); }); });
(void)({ const Value t14784 = c2_14652; ({ const Value t14785[] = {Value(({ Value t14788 = ({ Value t14786 = element(G21_14766, 0.0); add(t14786, Value((num(element(d_14773, 0.0)) * (s2_14775 + 0.1)))); }); (num(t14788) - ({ double t14787 = (num(ch2_14768) * 0.2); (t14787 * (i_14774 + 0.3)); })); })), ({ Value t14789 = element(G21_14766, 1.0); add(t14789, Value((num(element(d_14773, 1.0)) * (s2_14775 + 0.06)))); })}; invoke(t14784, NM(186), SITE(9707), t14785, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t14790[] = {c2_14652, Value(({ Value t14792 = ({ const Value t14791[] = {element(E2_14767, 0.0), element(t2_14770, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t14791, uint32_t(3)); }); (num(t14792) - (num(ch2_14768) * 0.1)); })), ({ const Value t14793[] = {element(E2_14767, 1.0), element(t2_14770, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t14793, uint32_t(3)); }), t2_14770}; call(G.curveTo_1371, undefined, t14790, uint32_t(4)); });
(void)({ const Value t14794[] = {c2_14652, Value(({ Value t14796 = ({ const Value t14795[] = {element(t2_14770, 0.0), element(t1_14769, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t14795, uint32_t(3)); }); (num(t14796) - (num(ch2_14768) * 0.12)); })), ({ const Value t14797[] = {element(t2_14770, 1.0), element(t1_14769, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t14797, uint32_t(3)); }), t1_14769}; call(G.curveTo_1371, undefined, t14794, uint32_t(4)); });
(void)({ const Value t14798[] = {c2_14652, Value(({ Value t14800 = ({ const Value t14799[] = {element(t1_14769, 0.0), element(root_14771, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t14799, uint32_t(3)); }); (num(t14800) - (num(ch2_14768) * 0.06)); })), ({ const Value t14801[] = {element(t1_14769, 1.0), element(root_14771, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t14801, uint32_t(3)); }), root_14771}; call(G.curveTo_1371, undefined, t14798, uint32_t(4)); });
(void)({ const Value t14802 = c2_14652; invoke(t14802, NM(185), SITE(9708), nullptr, uint32_t(0)); });
Value col_14772 = (far8_14760 ? ({ const Value t14803[] = {back6_14679, TX(915), Value(0.28)}; call(G.blend3_1335, undefined, t14803, uint32_t(3)); }) : back6_14679);
(void)f990(2.0, fine2_14665, al_14708, c2_14652, line10_14669, lw_14668);
(void)({ const Value t14804 = col_14772; set(c2_14652, NM(27), t14804, SITE(9709)); t14804; });
(void)({ const Value t14805 = c2_14652; invoke(t14805, NM(182), SITE(9710), nullptr, uint32_t(0)); });
if (fine2_14665) {
{
(void)({ const Value t14806 = c2_14652; invoke(t14806, NM(35), SITE(9711), nullptr, uint32_t(0)); });
(void)({ const Value t14807 = c2_14652; invoke(t14807, NM(317), SITE(9712), nullptr, uint32_t(0)); });
Value g_14776 = ({ const Value t14808 = c2_14652; ({ const Value t14809[] = {element(G21_14766, 0.0), element(G21_14766, 1.0), element(E2_14767, 0.0), element(E2_14767, 1.0)}; invoke(t14808, NM(295), SITE(9713), t14809, uint32_t(4)); }); });
(void)({ const Value t14810 = g_14776; ({ const Value t14811[] = {Value(0.0), ({ const Value t14812[] = {tipc_14680, col_14772, Value(1.0)}; call(G.blend3_1335, undefined, t14812, uint32_t(3)); })}; invoke(t14810, NM(45), SITE(9714), t14811, uint32_t(2)); }); });
(void)({ const Value t14813 = g_14776; ({ const Value t14814[] = {Value(0.35), col_14772}; invoke(t14813, NM(45), SITE(9715), t14814, uint32_t(2)); }); });
(void)({ const Value t14815 = g_14776; ({ const Value t14816[] = {Value(0.62), (far8_14760 ? ({ const Value t14817[] = {tipc_14680, TX(915), Value(0.2)}; call(G.blend3_1335, undefined, t14817, uint32_t(3)); }) : tipc_14680)}; invoke(t14815, NM(45), SITE(9716), t14816, uint32_t(2)); }); });
(void)({ const Value t14818 = g_14776; ({ const Value t14819[] = {Value(1.0), (far8_14760 ? ({ const Value t14820[] = {tipc_14680, TX(915), Value(0.2)}; call(G.blend3_1335, undefined, t14820, uint32_t(3)); }) : tipc_14680)}; invoke(t14818, NM(45), SITE(9717), t14819, uint32_t(2)); }); });
if (less(w_14670, Value(0.3), 1)) {
{
(void)({ const Value t14821 = c2_14652; invoke(t14821, NM(180), SITE(9718), nullptr, uint32_t(0)); });
(void)({ const Value t14822 = c2_14652; ({ Arr* t14823 = array(1); spread(t14823, G21_14766); const Value t14823r = invoke(t14822, NM(187), SITE(9719), t14823->a, uint32_t(t14823->n)); keep(t14823); t14823r; }); });
(void)({ const Value t14824 = c2_14652; ({ const Value t14825[] = {add(({ Value t14827 = element(E2_14767, 0.0); add(t14827, Value((({ Value t14826 = element(E2_14767, 0.0); (num(t14826) - num(element(G21_14766, 0.0))); }) * 0.3))); }), ch2_14768), ({ Value t14829 = element(E2_14767, 1.0); add(t14829, Value((({ Value t14828 = element(E2_14767, 1.0); (num(t14828) - num(element(G21_14766, 1.0))); }) * 0.3))); })}; invoke(t14824, NM(186), SITE(9720), t14825, uint32_t(2)); }); });
(void)({ const Value t14830 = c2_14652; ({ const Value t14831[] = {Value(({ Value t14832 = element(E2_14767, 0.0); (num(t14832) - (num(ch2_14768) * 1.5)); })), element(E2_14767, 1.0)}; invoke(t14830, NM(186), SITE(9721), t14831, uint32_t(2)); }); });
(void)({ const Value t14833 = c2_14652; ({ const Value t14834[] = {Value(({ Value t14835 = element(G21_14766, 0.0); (num(t14835) - (num(ch2_14768) * 1.6)); })), element(G21_14766, 1.0)}; invoke(t14833, NM(186), SITE(9722), t14834, uint32_t(2)); }); });
(void)({ const Value t14836 = c2_14652; invoke(t14836, NM(185), SITE(9723), nullptr, uint32_t(0)); });
(void)({ const Value t14837 = g_14776; set(c2_14652, NM(27), t14837, SITE(9724)); t14837; });
(void)({ const Value t14838 = c2_14652; invoke(t14838, NM(182), SITE(9725), nullptr, uint32_t(0)); });
}
}
if ((near14_14666 && less(w_14670, Value(0.5), 1))) {
{
(void)({ const Value t14839 = TX(916); set(c2_14652, NM(179), t14839, SITE(9726)); t14839; });
(void)({ const double t14840 = (lw_14668 * 0.9); set(c2_14652, NM(183), Value(t14840), SITE(9727)); t14840; });
(void)({ const Value t14841 = c2_14652; invoke(t14841, NM(180), SITE(9728), nullptr, uint32_t(0)); });
{ double i_14777 = 1.0;
for (; (i_14777 < 6.0); (i_14777 = (i_14777 + 1.0))) {
{
double s2_14778 = (i_14777 / 6.0);
(void)({ const Value t14843 = c2_14652; ({ const Value t14844[] = {Value(({ Value t14846 = ({ const Value t14845[] = {element(G21_14766, 0.0), element(E2_14767, 0.0), Value(s2_14778)}; call(G.mix3_261, undefined, t14845, uint32_t(3)); }); (num(t14846) - (num(ch2_14768) * 0.2)); })), ({ const Value t14847[] = {element(G21_14766, 1.0), element(E2_14767, 1.0), Value(s2_14778)}; call(G.mix3_261, undefined, t14847, uint32_t(3)); })}; invoke(t14843, NM(187), SITE(9729), t14844, uint32_t(2)); }); });
(void)({ const Value t14848 = c2_14652; ({ const Value t14849[] = {Value(({ Value t14851 = ({ const Value t14850[] = {element(t1_14769, 0.0), element(E2_14767, 0.0), Value(s2_14778)}; call(G.mix3_261, undefined, t14850, uint32_t(3)); }); (num(t14851) - (num(ch2_14768) * 0.2)); })), ({ const Value t14852[] = {element(t1_14769, 1.0), element(E2_14767, 1.0), Value(s2_14778)}; call(G.mix3_261, undefined, t14852, uint32_t(3)); })}; invoke(t14848, NM(186), SITE(9730), t14849, uint32_t(2)); }); });
Value X_14779 = ({ const Value t14853[] = {element(S110_14723, 0.0), element(G21_14766, 0.0), Value(s2_14778)}; call(G.mix3_261, undefined, t14853, uint32_t(3)); }); Value Y_14780 = ({ const Value t14854[] = {element(S110_14723, 1.0), element(G21_14766, 1.0), Value(s2_14778)}; call(G.mix3_261, undefined, t14854, uint32_t(3)); });
(void)({ const Value t14855 = c2_14652; ({ const Value t14856[] = {Value((num(X_14779) - (num(ch2_14768) * 0.4))), Y_14780}; invoke(t14855, NM(187), SITE(9731), t14856, uint32_t(2)); }); });
(void)({ const Value t14857 = c2_14652; ({ const Value t14858[] = {Value((num(X_14779) - (num(ch2_14768) * 1.1))), Y_14780}; invoke(t14857, NM(186), SITE(9732), t14858, uint32_t(2)); }); });
}
} }
(void)({ const Value t14859 = c2_14652; invoke(t14859, NM(184), SITE(9733), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14861 = ({ const Value t14860 = get(q2_14658, NM(1005), SITE(9734)); !truthy(t14860) ? t14860 : Value(near14_14666); }); !truthy(t14861) ? t14861 : Value(less(w_14670, Value(0.5), 1)); }))) {
{
(void)({ const Value t14862 = c2_14652; invoke(t14862, NM(180), SITE(9735), nullptr, uint32_t(0)); });
(void)({ const Value t14863 = c2_14652; ({ const Value t14864[] = {({ const Value t14865[] = {element(G21_14766, 0.0), element(E2_14767, 0.0), Value(0.9)}; call(G.mix3_261, undefined, t14865, uint32_t(3)); }), ({ const Value t14866[] = {element(G21_14766, 1.0), element(E2_14767, 1.0), Value(0.9)}; call(G.mix3_261, undefined, t14866, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1320)}; invoke(t14863, NM(196), SITE(9736), t14864, uint32_t(5)); }); });
(void)({ const Value t14867 = f987(TX(917), o_14657); set(c2_14652, NM(27), t14867, SITE(9737)); t14867; });
(void)({ const Value t14868 = c2_14652; invoke(t14868, NM(182), SITE(9738), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14869 = c2_14652; invoke(t14869, NM(40), SITE(9739), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39278
Value w1056(const Call& c) { (void)c;     Value u_15366 = c[0]; 
return Value(!equal(get(u_15366, NM(164), SITE(10782)), TX(991)));
}
// function 39570
Value w1068(const Call& c) { (void)c;     Value v_15446 = c[0]; 
return Value((num(v_15446) * 0.8));
}
// function 41217
Value w1163(const Call& c) { (void)c;   const Value c2_15972 = c.fn->held_()[0]; const Value draw4_15994 = c.fn->held_()[1]; const Value B13_15995 = c.fn->held_()[2];   
(void)({ const Value t18019 = c2_15972; invoke(t18019, NM(35), SITE(11759), nullptr, uint32_t(0)); });
(void)({ const Value t18020[] = {B13_15995}; call(draw4_15994, undefined, t18020, uint32_t(1)); });
(void)({ const Value t18021 = c2_15972; invoke(t18021, NM(40), SITE(11760), nullptr, uint32_t(0)); });
return undefined;
}
// function 41262
Value w1177(const Call& c) { (void)c;   const Value look7_15982 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value r_15984 = c.fn->held_()[2];  Value K3_16031 = c[0]; Value B13_16032 = c[1]; 
return f1201(K3_16031, B13_16032, look7_15982, P15_15983, r_15984);
}
// function 41956
Value w1253(const Call& c) { (void)c;     Value S37_16300 = c[0]; 
return ({ Obj* t19220 = object(3); copyInto(t19220, ({ const Value t19221 = S37_16300; ({ const Value t19222[] = {TX(1023)}; invoke(t19221, NM(731), SITE(12405), t19222, uint32_t(1)); }); })); t19220->put(NM(632), Value(1.0)); t19220->put(NM(92), ({ const Value t19223 = S37_16300; ({ const Value t19224[] = {TX(1320), TX(1321)}; invoke(t19223, NM(1090), SITE(12406), t19224, uint32_t(2)); }); })); Value{t19220}; });
}
// function 42425
Value w1334(const Call& c) { (void)c;   const Value p_16464 = c.fn->held_()[0]; const Value d_16465 = c.fn->held_()[1];  Value a2_16466 = c[0]; 
return ({ const Value t20212 = a2_16466; ({ const Value t20213[] = {p_16464, Value(4.4), made(SHAPE(260), {d_16465})}; invoke(t20212, NM(1093), SITE(13098), t20213, uint32_t(3)); }); });
}
// n 42613
Value w1364(const Call& c) { (void)c;     Value S37_16530 = c[0]; 
return ({ const Value t20614 = S37_16530; ({ const Value t20615[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20614, NM(1090), SITE(13393), t20615, uint32_t(3)); }); });
}
// function 43354
Value w1473(const Call& c) { (void)c;   const Value n3_16760 = c.fn->held_()[0]; const Value l_16761 = c.fn->held_()[1];  Value a2_16777 = c[0]; 
(void)({ const double t22418 = 0.0; set(a2_16777, NM(496), Value(t22418), SITE(14576)); t22418; });
(void)({ const Value t22419 = ((equal(n3_16760, Value(1.0)) || !equal(a2_16777, element(l_16761, 0.0))) ? TX(1499) : TX(1495)); set(a2_16777, NM(58), t22419, SITE(14577)); t22419; });
return undefined;
}
// function 43756
static Sleeper g1503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16855 = c.fn->held_()[0]; const Value f3_16849 = c.fn->held_()[1]; const Value S37_16846 = c.fn->held_()[2];  
(void)({ const Value t23177 = TX(1506); set(b_16855, NM(1114), t23177, SITE(15108)); t23177; });
(void)(co_await Each{({ const Value t23178 = b_16855; ({ const Value t23179[] = {({ Value t23182 = get(f3_16849, NM(7), SITE(15109)); add(t23182, ({ const Value t23180 = S37_16846; ({ const Value t23181[] = {Value((-1.8)), Value(1.4)}; invoke(t23180, NM(146), SITE(15110), t23181, uint32_t(2)); }); })); }), get(b_16855, NM(139), SITE(15111)), made(SHAPE(258), {Value(1.8)})}; invoke(t23178, NM(1089), SITE(15112), t23179, uint32_t(3)); }); })});
(void)({ const Value t23183 = TX(1507); set(b_16855, NM(1114), t23183, SITE(15113)); t23183; });
(void)({ const double t23184 = 1.0; set(b_16855, NM(950), Value(t23184), SITE(15114)); t23184; });
(void)(co_await Each{({ const Value t23185 = S37_16846; ({ const Value t23186[] = {({ const Value t23187 = S37_16846; ({ const Value t23188[] = {Value(2.0), Value(5.0)}; invoke(t23187, NM(146), SITE(15115), t23188, uint32_t(2)); }); })}; invoke(t23185, NM(1030), SITE(15116), t23186, uint32_t(1)); }); })});
(void)({ const double t23189 = 0.0; set(b_16855, NM(950), Value(t23189), SITE(15117)); t23189; });
co_return undefined;
}
Value w1503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43962
Value w1529(const Call& c) { (void)c;   const Value S37_16893 = c.fn->held_()[0];  Value m3_16900 = c[0]; Value i_16901 = c[1]; 
(void)({ const Value t23583 = TX(935); set(m3_16900, NM(1114), t23583, SITE(15412)); t23583; });
(void)({ const double t23584 = 1.0; set(m3_16900, NM(950), Value(t23584), SITE(15413)); t23584; });
if (less(i_16901, Value(3.0), 0)) {
{
(void)({ const double t23585 = (equal(i_16901, Value(1.0)) ? 2.35 : 1.0); set(m3_16900, NM(614), Value(t23585), SITE(15414)); t23585; });
(void)({ const Value t23586 = get(S37_16893, NM(139), SITE(15415)); set(m3_16900, NM(139), t23586, SITE(15416)); t23586; });
}
}
return undefined;
}
// function 44078
static Sleeper g1547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16933 = c[0]; 
Value l_16934 = ({ const Value t23787[] = {S37_16933, TX(1023), Value(3.0)}; call(G.group3_1592, undefined, t23787, uint32_t(3)); }); Value f3_16935 = ({ const Value t23788 = S37_16933; ({ const Value t23789[] = {TX(60), get(S37_16933, NM(7), SITE(15548)), get(S37_16933, NM(139), SITE(15549))}; invoke(t23788, NM(719), SITE(15550), t23789, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23790 = S37_16933; ({ Arr* t23791 = array(1); spread(t23791, ({ const Value t23792 = l_16934; ({ const Value t23793[] = {Value(function(w1548, "", 2, {S37_16933}, 2))}; invoke(t23792, NM(16), SITE(15551), t23793, uint32_t(1)); }); })); const Value t23791r = invoke(t23790, NM(300), SITE(15552), t23791->a, uint32_t(t23791->n)); keep(t23791); t23791r; }); })});
(void)(co_await Each{({ const Value t23794 = S37_16933; ({ Arr* t23795 = array(1); spread(t23795, ({ const Value t23796 = l_16934; ({ const Value t23797[] = {Value(function(w1549, "", 1, {}, 2))}; invoke(t23796, NM(16), SITE(15553), t23797, uint32_t(1)); }); })); const Value t23795r = invoke(t23794, NM(300), SITE(15554), t23795->a, uint32_t(t23795->n)); keep(t23795); t23795r; }); })});
double t_16936 = 0.0;
(void)({ const Value t23798 = S37_16933; ({ const Value t23799[] = {TX(1487), Value((-12.0)), f3_16935}; invoke(t23798, NM(1075), SITE(15555), t23799, uint32_t(3)); }); });
while ((t_16936 < 1.0)) {
{
(void)(t_16936 = ({ double t23800 = t_16936; (t23800 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t23802 = ({ double t23801 = (11.0 * t_16936); (t23801 * t_16936); }); set(f3_16935, NM(614), Value(t23802), SITE(15556)); t23802; });
(void)({ const Value t23803 = l_16934; ({ const Value t23804[] = {Value(function(w1550, "", 1, {}, 2))}; invoke(t23803, NM(21), SITE(15557), t23804, uint32_t(1)); }); });
}
}
(void)({ const bool t23805 = true; set(f3_16935, NM(1097), Value(t23805), SITE(15558)); t23805; });
(void)(co_await Each{({ const Value t23806 = S37_16933; ({ const Value t23807[] = {({ const Value t23808 = element(l_16934, 0.0); ({ const Value t23809[] = {TX(1286), Value(2.0)}; invoke(t23808, NM(1093), SITE(15559), t23809, uint32_t(2)); }); }), ({ const Value t23810 = element(l_16934, 1.0); ({ const Value t23811[] = {TX(1141), Value(2.0)}; invoke(t23810, NM(1093), SITE(15560), t23811, uint32_t(2)); }); }), ({ const Value t23812 = element(l_16934, 2.0); ({ const Value t23813[] = {TX(1083), Value(2.0)}; invoke(t23812, NM(1093), SITE(15561), t23813, uint32_t(2)); }); })}; invoke(t23806, NM(300), SITE(15562), t23807, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23814 = S37_16933; ({ Arr* t23815 = array(1); spread(t23815, ({ const Value t23816 = l_16934; ({ const Value t23817[] = {Value(function(w1551, "", 1, {}, 2))}; invoke(t23816, NM(16), SITE(15563), t23817, uint32_t(1)); }); })); const Value t23815r = invoke(t23814, NM(300), SITE(15564), t23815->a, uint32_t(t23815->n)); keep(t23815); t23815r; }); })});
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44326
Value w1570(const Call& c) { (void)c;   const Value S37_17003 = c.fn->held_()[0];  Value __17006 = c[0]; Value i_17007 = c[1]; 
Value a2_17008 = ({ const Value t24185 = S37_17003; ({ const Value t24186[] = {({ const Value t24187 = S37_17003; ({ const Value t24188[] = {TX(1246), TX(1022), TX(1072), TX(1246), TX(1069)}; invoke(t24187, NM(1090), SITE(15772), t24188, uint32_t(5)); }); }), TX(13)}; invoke(t24185, NM(1091), SITE(15773), t24186, uint32_t(2)); }); });
(void)({ const Value t24189 = a2_17008; const Value t24191 = get(t24189, NM(7), SITE(15774)); const double t24192 = (num(t24191) - num(i_17007)); set(t24189, NM(7), Value(t24192), SITE(15775)); t24192; });
return a2_17008;
}
// function 44331
static Sleeper g1572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17009 = c.fn->held_()[0]; const Value i_17010 = c.fn->held_()[1]; const Value l_17005 = c.fn->held_()[2]; const Value S37_17003 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24194 = a2_17009; ({ const Value t24195[] = {Value(({ double t24196 = (num(get(G.WC_1563, NM(1034), SITE(15776))) - 1.1); (t24196 - (num(i_17010) * 0.75)); })), get(G.Z_1607, NM(367), SITE(15777))}; invoke(t24194, NM(1089), SITE(15778), t24195, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_17011 = lengthOf(({ const Value t24198 = l_17005; ({ const Value t24199[] = {Value(function(w1573, "", 1, {a2_17009}, 2))}; invoke(t24198, NM(53), SITE(15779), t24199, uint32_t(1)); }); }), SITE(15780));
if (!truthy(k_17011)) {
break;
}
(void)(co_await Each{({ const Value t24200 = a2_17009; ({ const Value t24201[] = {({ const Value t24202 = S37_17003; ({ const Value t24203[] = {TX(69), TX(1058), TX(68), TX(1300)}; invoke(t24202, NM(1090), SITE(15781), t24203, uint32_t(4)); }); }), ({ const Value t24204 = S37_17003; ({ const Value t24205[] = {Value(2.0), Value(4.0)}; invoke(t24204, NM(146), SITE(15782), t24205, uint32_t(2)); }); })}; invoke(t24200, NM(1093), SITE(15783), t24201, uint32_t(2)); }); })});
double to2_17012 = (({ double t24206 = (num(get(G.WC_1563, NM(1034), SITE(15784))) - 1.1); (t24206 - (num(k_17011) * 0.75)); }) + 0.75);
if (((to2_17012 - num(get(a2_17009, NM(7), SITE(15785)))) > 0.3)) {
(void)(co_await Each{({ const Value t24207 = a2_17009; ({ const Value t24208[] = {Value(to2_17012), get(G.Z_1607, NM(367), SITE(15786))}; invoke(t24207, NM(1089), SITE(15787), t24208, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t24209[] = {S37_17003, a2_17009, ({ const Value t24210 = S37_17003; ({ const Value t24211[] = {Value(9.0), Value(18.0)}; invoke(t24210, NM(146), SITE(15788), t24211, uint32_t(2)); }); })}; call(G.toilet_7125, undefined, t24209, uint32_t(3)); })});
(void)({ const bool t24212 = true; set(a2_17009, NM(1033), Value(t24212), SITE(15789)); t24212; });
(void)({ const Value t24213 = a2_17009; const Value t24215 = get(t24213, NM(7), SITE(15790)); const Value t24216 = add(t24215, Value(0.1)); set(t24213, NM(7), t24216, SITE(15791)); t24216; });
(void)(co_await Each{({ const Value t24217 = a2_17009; ({ const Value t24218[] = {add(get(a2_17009, NM(7), SITE(15792)), Value(0.8)), get(G.Z_1607, NM(142), SITE(15793))}; invoke(t24217, NM(1089), SITE(15794), t24218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24219 = a2_17009; ({ const Value t24220[] = {Value(1.0)}; invoke(t24219, NM(590), SITE(15795), t24220, uint32_t(1)); }); })});
co_return undefined;
}
Value w1572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44377
static Sleeper g1576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17020 = c[0]; 
Value l_17021 = ({ const Value t24284 = global(NM(175), SITE(15837)); ({ const Value t24285[] = {made(SHAPE(12), {({ const Value t24286 = S37_17020; ({ const Value t24287[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t24286, NM(1090), SITE(15838), t24287, uint32_t(3)); }); })}), Value(function(w1577, "", 2, {S37_17020}, 2))}; invoke(t24284, NM(131), SITE(15839), t24285, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24288 = S37_17020; ({ Arr* t24289 = array(1); spread(t24289, ({ const Value t24290 = l_17021; ({ const Value t24291[] = {Value(function(w1578, "", 2, {}, 2))}; invoke(t24290, NM(16), SITE(15840), t24291, uint32_t(1)); }); })); const Value t24289r = invoke(t24288, NM(300), SITE(15841), t24289->a, uint32_t(t24289->n)); keep(t24289); t24289r; }); })});
(void)({ const Value t24292 = l_17021; ({ const Value t24293[] = {Value(function(w1579, "", 2, {}, 2))}; invoke(t24292, NM(21), SITE(15842), t24293, uint32_t(1)); }); });
{ double i_17028 = 0.0;
for (; (i_17028 < 3.0); (i_17028 = (i_17028 + 1.0))) {
{
(void)(co_await Each{({ const Value t24295 = S37_17020; ({ Arr* t24296 = array(1); spread(t24296, ({ const Value t24297 = l_17021; ({ const Value t24298[] = {Value(function(w1580, "", 2, {S37_17020}, 2))}; invoke(t24297, NM(16), SITE(15843), t24298, uint32_t(1)); }); })); const Value t24296r = invoke(t24295, NM(300), SITE(15844), t24296->a, uint32_t(t24296->n)); keep(t24296); t24296r; }); })});
}
} }
(void)(co_await Each{({ const Value t24299 = S37_17020; ({ Arr* t24300 = array(1); spread(t24300, ({ const Value t24301 = l_17021; ({ const Value t24302[] = {Value(function(w1581, "", 1, {}, 2))}; invoke(t24301, NM(16), SITE(15845), t24302, uint32_t(1)); }); })); const Value t24300r = invoke(t24299, NM(300), SITE(15846), t24300->a, uint32_t(t24300->n)); keep(t24300); t24300r; }); })});
co_return undefined;
}
Value w1576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44979
static Sleeper g1645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17241 = c[0]; 
Value T6_17242 = ({ const Value t25608 = get(S37_17241, NM(1044), SITE(16702)); ({ const Value t25609[] = {S37_17241, get(S37_17241, NM(7), SITE(16703))}; invoke(t25608, NM(1127), SITE(16704), t25609, uint32_t(2)); }); });
if (!truthy(T6_17242)) {
co_return undefined;
}
Value a2_17243 = ({ const Value t25610 = S37_17241; ({ const Value t25611[] = {({ const Value t25612 = S37_17241; ({ const Value t25613[] = {TX(1023), TX(1272), TX(1069)}; invoke(t25612, NM(1090), SITE(16705), t25613, uint32_t(3)); }); }), TX(13)}; invoke(t25610, NM(1091), SITE(16706), t25611, uint32_t(2)); }); }); Value b_17244 = ({ const Value t25614 = S37_17241; ({ const Value t25615[] = {TX(1246), TX(13)}; invoke(t25614, NM(1091), SITE(16707), t25615, uint32_t(2)); }); }); const Value t25617 = listOf(({ const Value t25616[] = {T6_17242}; call(G.seats2_1595, undefined, t25616, uint32_t(1)); })); Value p_17245 = element(t25617, 0.0); Value q2_17246 = element(t25617, 1.0);
(void)({ const Value t25619 = ({ const Value t25618 = ({ 0.0; undefined; }); set(b_17244, NM(58), t25618, SITE(16708)); t25618; }); set(a2_17243, NM(58), t25619, SITE(16709)); t25619; });
(void)({ const Value t25620 = b_17244; const Value t25622 = get(t25620, NM(7), SITE(16710)); const double t25623 = (num(t25622) - 0.9); set(t25620, NM(7), Value(t25623), SITE(16711)); t25623; });
(void)(co_await Each{({ const Value t25624 = S37_17241; ({ const Value t25625[] = {({ const Value t25626 = a2_17243; ({ const Value t25627[] = {element(p_17245, 0.0), element(p_17245, 1.0), G.slow2_1601}; invoke(t25626, NM(1089), SITE(16712), t25627, uint32_t(3)); }); }), ({ const Value t25628 = b_17244; ({ const Value t25629[] = {element(q2_17246, 0.0), element(q2_17246, 1.0), G.slow2_1601}; invoke(t25628, NM(1089), SITE(16713), t25629, uint32_t(3)); }); })}; invoke(t25624, NM(300), SITE(16714), t25625, uint32_t(2)); }); })});
(void)({ const Value t25630 = element(p_17245, 2.0); set(a2_17243, NM(145), t25630, SITE(16715)); t25630; });
(void)({ const Value t25631 = element(q2_17246, 2.0); set(b_17244, NM(145), t25631, SITE(16716)); t25631; });
(void)({ const Value t25635 = ({ const Value t25634 = ({ const Value t25633 = ({ const Value t25632 = TX(1224); set(b_17244, NM(144), t25632, SITE(16717)); t25632; }); set(b_17244, NM(496), t25633, SITE(16718)); t25633; }); set(a2_17243, NM(144), t25634, SITE(16719)); t25634; }); set(a2_17243, NM(496), t25635, SITE(16720)); t25635; });
(void)(co_await Each{({ const Value t25636 = S37_17241; ({ const Value t25637[] = {({ const Value t25638 = a2_17243; ({ const Value t25639[] = {TX(1367), Value(8.0), made(SHAPE(169), {TX(1044)})}; invoke(t25638, NM(1093), SITE(16721), t25639, uint32_t(3)); }); }), ({ const Value t25640 = b_17244; ({ const Value t25641[] = {TX(1523), Value(8.0), made(SHAPE(169), {TX(1027)})}; invoke(t25640, NM(1093), SITE(16722), t25641, uint32_t(3)); }); })}; invoke(t25636, NM(300), SITE(16723), t25637, uint32_t(2)); }); })});
Value k_17247 = ({ const Value t25642 = S37_17241; ({ const Value t25643[] = {TX(1625), add(get(a2_17243, NM(7), SITE(16724)), Value(0.3)), Value((G.TZ_1562 - 0.1)), made(SHAPE(323), {Value(1.1)})}; invoke(t25642, NM(719), SITE(16725), t25643, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25644 = a2_17243; ({ const Value t25645[] = {TX(1368), Value(0.5), made(SHAPE(260), {Value(1.0)})}; invoke(t25644, NM(1093), SITE(16726), t25645, uint32_t(3)); }); })});
(void)({ const Value t25646 = S37_17241; ({ const Value t25647[] = {({ const Value t25648 = b_17244; ({ const Value t25649[] = {TX(1224), Value(6.0)}; invoke(t25648, NM(1093), SITE(16727), t25649, uint32_t(2)); }); })}; invoke(t25646, NM(343), SITE(16728), t25647, uint32_t(1)); }); });
double to2_17248 = ({ double t25650 = (num(element(get(S37_17241, NM(348), SITE(16729)), 1.0)) - 1.0); Jmin(t25650, (G.BIN_1565 + 4.5)); });
(void)(co_await Each{({ const Value t25651[] = {S37_17241, k_17247, Value(to2_17248), Value(0.0), Value(1.4)}; call(G.lob_7127, undefined, t25651, uint32_t(5)); })});
(void)({ const Value t25652 = S37_17241; ({ const Value t25653[] = {TX(1392), Value((-20.0)), b_17244}; invoke(t25652, NM(1075), SITE(16730), t25653, uint32_t(3)); }); });
(void)({ const double t25654 = 0.0; set(a2_17243, NM(496), Value(t25654), SITE(16731)); t25654; });
(void)({ const Value t25655 = S37_17241; ({ const Value t25656[] = {({ const Value t25657 = b_17244; ({ const Value t25658[] = {TX(1368), Value(6.0)}; invoke(t25657, NM(1093), SITE(16732), t25658, uint32_t(2)); }); })}; invoke(t25655, NM(343), SITE(16733), t25656, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25659 = a2_17243; ({ const Value t25660[] = {TX(1286), Value(1.6)}; invoke(t25659, NM(1093), SITE(16734), t25660, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25661 = a2_17243; ({ const Value t25662[] = {Value((to2_17248 - 0.3)), Value(24.3), G.slow2_1601}; invoke(t25661, NM(1089), SITE(16735), t25662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25663 = a2_17243; ({ const Value t25664[] = {TX(216), Value(1.6)}; invoke(t25663, NM(1093), SITE(16736), t25664, uint32_t(2)); }); })});
(void)({ const bool t25665 = true; set(k_17247, NM(1097), Value(t25665), SITE(16737)); t25665; });
(void)({ const Value t25666 = TX(1044); set(a2_17243, NM(58), t25666, SITE(16738)); t25666; });
(void)(co_await Each{({ const Value t25667 = a2_17243; ({ const Value t25668[] = {Value((G.BIN_1565 - 0.2)), Value(24.2), G.slow2_1601}; invoke(t25667, NM(1089), SITE(16739), t25668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25669 = a2_17243; ({ const Value t25670[] = {TX(216), Value(1.6)}; invoke(t25669, NM(1093), SITE(16740), t25670, uint32_t(2)); }); })});
(void)({ const Value t25671 = ({ 0.0; undefined; }); set(a2_17243, NM(58), t25671, SITE(16741)); t25671; });
(void)(co_await Each{({ const Value t25672 = a2_17243; ({ const Value t25673[] = {TX(1165), Value(1.6), made(SHAPE(260), {Value((-1.0))})}; invoke(t25672, NM(1093), SITE(16742), t25673, uint32_t(3)); }); })});
(void)({ const double t25674 = 0.0; set(b_17244, NM(496), Value(t25674), SITE(16743)); t25674; });
(void)(co_await Each{({ const Value t25675 = S37_17241; ({ const Value t25676[] = {({ const Value t25677 = a2_17243; ({ const Value t25678[] = {Value(1.0), G.slow2_1601}; invoke(t25677, NM(590), SITE(16744), t25678, uint32_t(2)); }); }), ({ const Value t25679 = b_17244; ({ const Value t25680[] = {Value(1.0), G.slow2_1601}; invoke(t25679, NM(590), SITE(16745), t25680, uint32_t(2)); }); })}; invoke(t25675, NM(300), SITE(16746), t25676, uint32_t(2)); }); })});
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46791
static Sleeper g1729(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_17513 = c.fn->held_()[0]; const Value a2_17510 = c.fn->held_()[1]; const Value b_17511 = c.fn->held_()[2];  
while (!truthy(get(g_17513, NM(1097), SITE(17814)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t27338 = (num(({ Value t27337 = get(a2_17510, NM(7), SITE(17815)); add(t27337, get(b_17511, NM(7), SITE(17816))); })) / 2.0); set(g_17513, NM(7), Value(t27338), SITE(17817)); t27338; });
(void)({ const bool t27339 = false; set(g_17513, NM(1120), Value(t27339), SITE(17818)); t27339; });
}
}
co_return undefined;
}
Value w1729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48377
Value w1800(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_17780 = c.fn->held_()[0];  Value x2_17787 = c[0]; 
return ({ const Value t28281[] = {Value((1.5 - (num(({ const Value t28282[] = {Value((num(get(a2_17780, NM(7), SITE(18511))) - num(x2_17787)))}; call(G.abs7_1646, undefined, t28282, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_1650, undefined, t28281, uint32_t(1)); });
}
// spot6 52854
Value f1870(Value r_18799, double gen_18800, Value stay_18775, Value STILL2_18778, Value da_18777, Value dz_18762, Value H6_18769) { Globals& G = *now_; if (missing(gen_18800)) gen_18800 = 0.0; 
if (truthy(({ const bool t30394 = !truthy(stay_18775); t30394 ? Value(t30394) : get(r_18799, NM(1228), SITE(19863)); }))) {
{
(void)({ const Value t30395 = get(r_18799, NM(139), SITE(19864)); set(STILL2_18778, NM(825), t30395, SITE(19865)); t30395; });
(void)({ const double t30397 = (num(da_18777) * num(add(({ const Value t30396 = get(r_18799, NM(139), SITE(19866)); truthy(t30396) ? t30396 : Value(0.0); }), dz_18762))); set(STILL2_18778, NM(143), Value(t30397), SITE(19867)); t30397; });
return STILL2_18778;
}
}
double span7_18801 = (num(get(r_18799, NM(139), SITE(19868))) * 0.5); Value u_18802 = ({ Value t30404 = ({ double t30401 = ({ double t30399 = (num(({ Value t30398 = get(stay_18775, NM(111), SITE(19869)); add(t30398, element(get(H6_18769, NM(1264), SITE(19870)), 2.0)); })) / span7_18801); (t30399 + (num(get(r_18799, NM(1247), SITE(19871))) * 0.618)); }); add(Value(t30401), ({ const Value t30400[] = {get(H6_18769, NM(137), SITE(19872)), Value(3150.0)}; call(G.hash_264, undefined, t30400, uint32_t(2)); })); }); add(t30404, ({ const Value t30403 = ({ Value t30402 = get(H6_18769, NM(1268), SITE(19873)); element(t30402, get(r_18799, NM(1247), SITE(19874))); }); truthy(t30403) ? t30403 : Value(0.0); })); }); double n3_18803 = (std::floor(num(u_18802)) + gen_18800); double p_18804 = (num(u_18802) - n3_18803); double Z6_18805 = (num(get(r_18799, NM(139), SITE(19875))) * (1.25 - (0.5 * p_18804))); double key7_18806 = ((num(get(r_18799, NM(1247), SITE(19876))) * 4.0) + double(i32(n3_18803) & i32(3.0)));
Value q2_18807 = ({ const Value t30405 = get(stay_18775, NM(813), SITE(19877)); ({ const Value t30406[] = {Value(key7_18806)}; invoke(t30405, NM(197), SITE(19878), t30406, uint32_t(1)); }); });
if ((!truthy(q2_18807) || !equal(get(q2_18807, NM(146), SITE(19879)), Value(n3_18803)))) {
(void)({ const Value t30407 = get(stay_18775, NM(813), SITE(19880)); ({ const Value t30408[] = {Value(key7_18806), (q2_18807 = made(SHAPE(375), {Value(n3_18803), Value(Z6_18805), Value(0.0), Value(span7_18801)}))}; invoke(t30407, NM(200), SITE(19881), t30408, uint32_t(2)); }); });
}
if (!equal(get(q2_18807, NM(825), SITE(19882)), Value(Z6_18805))) {
{
(void)({ const Value t30409 = q2_18807; const Value t30411 = get(t30409, NM(1269), SITE(19883)); const Value t30412 = add(t30411, Value((num(da_18777) * (num(get(q2_18807, NM(825), SITE(19884))) - Z6_18805)))); set(t30409, NM(1269), t30412, SITE(19885)); t30412; });
(void)({ const double t30413 = Z6_18805; set(q2_18807, NM(825), Value(t30413), SITE(19886)); t30413; });
}
}
(void)({ Value t30416 = q2_18807; ({ const Value t30415 = ({ Value t30414 = get(q2_18807, NM(1269), SITE(19887)); add(t30414, Value((num(da_18777) * num(add(Value(Z6_18805), dz_18762))))); }); set(t30416, NM(143), t30415, SITE(19888)); t30415; }); });
(void)({ const double t30417 = p_18804; set(q2_18807, NM(254), Value(t30417), SITE(19889)); t30417; });
return q2_18807;
}
// function 57220
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19384 = c.fn->held_()[0]; const Value A3_19385 = c.fn->held_()[1]; const Value o_19383 = c.fn->held_()[2];  Value p_19386 = c[0]; 
return ({ const Value t31487 = get(G.W3_1976, NM(1358), SITE(20592)); const Value t31488 = element(t31487, element(q2_19384, 0.0)); ({ const Value t31489[] = {p_19386, made(SHAPE(393), {get(A3_19385, NM(752), SITE(20593)), get(A3_19385, NM(703), SITE(20594)), get(element(get(A3_19385, NM(597), SITE(20595)), 0.0), NM(158), SITE(20596))}), ({ const Value t31490 = get(o_19383, NM(190), SITE(20597)); truthy(t31490) ? t31490 : Value(0.0); }), Value(0.0), made(SHAPE(394), {Value(!!truthy(get(o_19383, NM(362), SITE(20598)))), ({ const Value t31491 = get(o_19383, NM(153), SITE(20599)); truthy(t31491) ? t31491 : Value(0.0); }), Value(1.0), get(o_19383, NM(1185), SITE(20600)), ({ const Value t31492 = get(o_19383, NM(1359), SITE(20601)); truthy(t31492) ? t31492 : Value(0.0); }), get(o_19383, NM(305), SITE(20602))})}; call(t31488, t31487, t31489, uint32_t(5)); }); });
}
// put7 57990
Value f1996(Value x_19808, Value o_19809, Value PY_19782, Value H6_19790) { Globals& G = *now_; 
return ({ const Value t32338[] = {({ const Value t32339[] = {x_19808}; call(H6_19790, undefined, t32339, uint32_t(1)); }), add(Value(G.OURS_269), o_19809)}; call(PY_19782, undefined, t32338, uint32_t(2)); });
}
// finely 59067
Value f2123(Value T6_20623, Value into2_20624, double W9_20625, double H6_20626) { Globals& G = *now_; 
Value row8_20627 = ({ const Value t33702[] = {Value((G.TX_2054 * 3.0))}; construct(global(NM(549), SITE(21734)), t33702, uint32_t(1)); }); double S37_20629 = 8.0; double C7_20630 = (std::ceil((W9_20625 / S37_20629)) + 1.0); Value at18_20631 = Value(array()); Value a2_20632 = ({ const Value t33703[] = {Value((C7_20630 * 3.0))}; construct(global(NM(549), SITE(21735)), t33703, uint32_t(1)); });
{ double k_20638 = 0.0;
for (; (k_20638 < C7_20630); (k_20638 = (k_20638 + 1.0))) {
(void)({ const Value t33705 = at18_20631; ({ const Value t33706[] = {({ double t33709 = ({ double t33708 = (G.TX_2054 - 1.0); Jmin(t33708, ({ double t33707 = (((k_20638 * S37_20629) + 0.5) / W9_20625); (t33707 * (G.TX_2054 - 1.0)); })); }); f2124(t33709, G.TX_2054); })}; invoke(t33705, NM(2), SITE(21736), t33706, uint32_t(1)); }); });
} }
{ double y_20639 = 0.0;
for (; (y_20639 < H6_20626); (y_20639 = (y_20639 + 1.0))) {
{
const Value t33713 = listOf(({ double t33712 = ({ double t33711 = ((y_20639 + 0.5) / H6_20626); (t33711 * (G.TY_2055 - 1.0)); }); f2124(t33712, G.TY_2055); })); Value i_20640 = element(t33713, 0.0); Value p_20641 = element(t33713, 1.0); Value q2_20642 = element(t33713, 2.0); Value r_20643 = element(t33713, 3.0); Value s2_20644 = element(t33713, 4.0); double o0_20645 = (({ double t33714 = Jmax(0.0, (num(i_20640) - 1.0)); (t33714 * G.TX_2054); }) * 4.0); double o1_20646 = ((num(i_20640) * G.TX_2054) * 4.0); double o2_20647 = (({ Value t33715 = add(i_20640, Value(1.0)); (num(t33715) * G.TX_2054); }) * 4.0); double o3_20648 = (({ double t33717 = ({ double t33716 = (G.TY_2055 - 1.0); Jmin(t33716, num(add(i_20640, Value(2.0)))); }); (t33717 * G.TX_2054); }) * 4.0);
{ double x_20651 = 0.0; double n3_20652 = 0.0;
for (; ({ double t33719 = x_20651; (t33719 < G.TX_2054); }); (x_20651 = (x_20651 + 1.0))) {
{ double e_20653 = 0.0;
for (; (e_20653 < 3.0); (e_20653 = (e_20653 + 1.0)), (n3_20652 = (n3_20652 + 1.0))) {
{
double j_20654 = ({ double t33721 = (x_20651 * 4.0); (t33721 + e_20653); });
(void)({ double t33726 = n3_20652; ({ const double t33725 = ({ double t33724 = ({ double t33723 = ({ double t33722 = (num(p_20641) * num(element(T6_20623, (o0_20645 + j_20654)))); (t33722 + (num(q2_20642) * num(element(T6_20623, (o1_20646 + j_20654))))); }); (t33723 + (num(r_20643) * num(element(T6_20623, (o2_20647 + j_20654))))); }); (t33724 + (num(s2_20644) * num(element(T6_20623, (o3_20648 + j_20654))))); }); put(row8_20627, Value(t33726), Value(t33725)); t33725; }); });
}
} }
} }
{ double k_20655 = 0.0;
for (; (k_20655 < C7_20630); (k_20655 = (k_20655 + 1.0))) {
{
const Value t33728 = listOf(element(at18_20631, k_20655)); Value i2_20656 = element(t33728, 0.0); Value p2_20657 = element(t33728, 1.0); Value q3_20658 = element(t33728, 2.0); Value r4_20659 = element(t33728, 3.0); Value s3_20660 = element(t33728, 4.0); double b0_20661 = (Jmax(0.0, (num(i2_20656) - 1.0)) * 3.0); double b1_20662 = (num(i2_20656) * 3.0); double b2_20663 = (b1_20662 + 3.0); double b3_20664 = (({ double t33729 = (G.TX_2054 - 1.0); Jmin(t33729, num(add(i2_20656, Value(2.0)))); }) * 3.0);
{ double e_20665 = 0.0;
for (; (e_20665 < 3.0); (e_20665 = (e_20665 + 1.0))) {
(void)({ double t33736 = ({ double t33734 = (k_20655 * 3.0); (t33734 + e_20665); }); ({ const double t33735 = ({ double t33733 = ({ double t33732 = ({ double t33731 = (num(p2_20657) * num(element(row8_20627, (b0_20661 + e_20665)))); (t33731 + (num(q3_20658) * num(element(row8_20627, (b1_20662 + e_20665))))); }); (t33732 + (num(r4_20659) * num(element(row8_20627, (b2_20663 + e_20665))))); }); (t33733 + (num(s3_20660) * num(element(row8_20627, (b3_20664 + e_20665))))); }); put(a2_20632, Value(t33736), Value(t33735)); t33735; }); });
} }
}
} }
double o_20649 = ((y_20639 * W9_20625) * 4.0); double g_20650 = double(i32(double(u32(Jimul((y_20639 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_20666 = 0.0; double x_20667 = 0.0;
for (; (x_20667 < W9_20625); (k_20666 = (k_20666 + 1.0))) {
{
Value R5_20668 = element(a2_20632, (k_20666 * 3.0)); Value G21_20669 = element(a2_20632, ((k_20666 * 3.0) + 1.0)); Value B13_20670 = element(a2_20632, ((k_20666 * 3.0) + 2.0));
double dR_20671 = (({ Value t33738 = element(a2_20632, ((k_20666 * 3.0) + 3.0)); (num(t33738) - num(R5_20668)); }) / S37_20629); double dG_20672 = (({ Value t33739 = element(a2_20632, ((k_20666 * 3.0) + 4.0)); (num(t33739) - num(G21_20669)); }) / S37_20629); double dB_20673 = (({ Value t33740 = element(a2_20632, ((k_20666 * 3.0) + 5.0)); (num(t33740) - num(B13_20670)); }) / S37_20629);
{ double n3_20674 = Jmin(S37_20629, (W9_20625 - x_20667));
for (; (n3_20674 > 0.0); (n3_20674 = (n3_20674 - 1.0)), (x_20667 = (x_20667 + 1.0)), (void)(o_20649 = (o_20649 + 4.0))) {
{
(void)({ double t33745 = o_20649; ({ const double t33744 = (num(({ Value t33743 = R5_20668; add(t33743, ({ Value t33742 = G.GRAIN_267; element(t33742, g_20650); })); })) - 0.5); put(into2_20624, Value(t33745), Value(t33744)); t33744; }); });
(void)({ double t33749 = (o_20649 + 1.0); ({ const double t33748 = (num(({ Value t33747 = G21_20669; add(t33747, ({ Value t33746 = G.GRAIN_267; element(t33746, double(i32((g_20650 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_20624, Value(t33749), Value(t33748)); t33748; }); });
(void)({ double t33753 = (o_20649 + 2.0); ({ const double t33752 = (num(({ Value t33751 = B13_20670; add(t33751, ({ Value t33750 = G.GRAIN_267; element(t33750, double(i32((g_20650 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_20624, Value(t33753), Value(t33752)); t33752; }); });
(void)({ const double t33754 = 255.0; put(into2_20624, Value((o_20649 + 3.0)), Value(t33754)); t33754; });
(void)(g_20650 = double(i32((g_20650 + 1.0)) & i32(8191.0)));
(void)(R5_20668 = add(R5_20668, Value(dR_20671)));
(void)(G21_20669 = add(G21_20669, Value(dG_20672)));
(void)(B13_20670 = add(B13_20670, Value(dB_20673)));
}
} }
}
} }
}
} }
return undefined;
}
// box11 62009
Value f2215(double X02_21409, Value X12_21410, double o0_21411, Value o1_21412, double y02_21413, double y12_21414, Value c2_21415, Value mid5_21416, Value L5_21361, Value out10_21362, Value cache2_21367, Value sc_21360) { if (missing(mid5_21416)) mid5_21416 = Value(0.0); 
double i_21417 = (less(Value((num(add(Value(o0_21411), o1_21412)) / 2.0)), mid5_21416, 1) ? Jmin(o0_21411, num(o1_21412)) : Jmax(o0_21411, num(o1_21412)));
(void)f2213(Value(X02_21409), Value(X02_21409), Value(o0_21411), o1_21412, Value(y02_21413), Value(y12_21414), f2211(c2_21415, 0.88), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360);
(void)f2213(Value(X02_21409), X12_21410, Value(i_21417), Value(i_21417), Value(y02_21413), Value(y12_21414), f2211(c2_21415, 0.74), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360);
(void)f2214(Value(X02_21409), X12_21410, Value(o0_21411), o1_21412, y12_21414, f2211(c2_21415, 1.05), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360);
if ((y02_21413 > 1.7)) {
(void)f2214(Value(X02_21409), X12_21410, Value(o0_21411), o1_21412, y02_21413, f2211(c2_21415, 0.5), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360);
}
return undefined;
}
// function 64475
Value w2329(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_22599 = c[0]; Value q2_22600 = c[1]; 
return ({ const Value t37955 = c2_21661->v; const Value t37956 = element(t37955, (truthy(q2_22600) ? TX(116) : TX(117))); ({ const Value t37957[] = {element(p_22599, 0.0), element(p_22599, 1.0)}; call(t37956, t37955, t37957, uint32_t(2)); }); });
}
// folk4 65738
Value f2409(Value X_23241, Value z_23242, Value o_23243, Box* note2_21766, Box* c2_21661, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* WX_21719, Box* f3_21682, Box* dz_21674, Box* PY_21698, Value world_21663, Box* land2_21679, Box* tone3_21761, Box* L5_21718, Box* line10_21757, Box* airy2_21759, Box* time_21676, Box* carX_21692, Box* s2_21684, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* v_21671, Box* vel_21670, Box* k_21681, Box* H0_21691, Box* yh_21694, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
if (truthy(note2_21766->v)) {
return ({ ({ const Value t39883 = note2_21766->v; ({ const Value t39884[] = {listed({TX(1961), X_23241, z_23242, o_23243, get(c2_21661->v, NM(30), SITE(25326))})}; invoke(t39883, NM(2), SITE(25327), t39884, uint32_t(1)); }); }); undefined; });
}
Value x_23244 = f2528(X_23241, z_23242, carX_21692, s2_21684, f3_21682, dz_21674);
if ((less(x_23244, Value((num(get(box11_21662, NM(7), SITE(25328))) - 25.0)), 0) || less(x_23244, add(right2_21696->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t39887 = WX_21719->v; !truthy(t39887) ? t39887 : Value(!truthy((o_23243 = ({ const Value t39885 = WX_21719->v; ({ const Value t39886[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), X_23241, o_23243}; invoke(t39885, NM(1553), SITE(25329), t39886, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23245 = ({ double t39888 = (num(f3_21682->v) / num(add(z_23242, dz_21674->v))); (t39888 * num(get(G.FINE_1316, NM(265), SITE(25330)))); }); double y_23246 = ({ double t39893 = f2529((less(z_23242, Value(52.0), 0) ? ({ const Value t39889 = world_21663; ({ const Value t39890[] = {X_23241}; invoke(t39889, NM(42), SITE(25331), t39890, uint32_t(1)); }); }) : ({ const Value t39891 = land2_21679->v; ({ const Value t39892[] = {X_23241, z_23242}; invoke(t39891, NM(54), SITE(25332), t39892, uint32_t(2)); }); })), z_23242, yh_21694, H0_21691, f3_21682, dz_21674); (t39893 + (less(z_23242, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_21718->v, NM(292), SITE(25333)), Value(0.05), 1)) {
{
(void)({ Value t39896 = c2_21661->v; ({ const Value t39895 = ({ const Value t39894[] = {G.BLACK8_2169, Value((0.28 * num(get(L5_21718->v, NM(292), SITE(25334)))))}; call(G.css2_2023, undefined, t39894, uint32_t(2)); }); set(t39896, NM(27), t39895, SITE(25335)); t39895; }); });
(void)({ const Value t39897 = c2_21661->v; invoke(t39897, NM(180), SITE(25336), nullptr, uint32_t(0)); });
(void)({ const Value t39898 = c2_21661->v; ({ const Value t39899[] = {x_23244, Value(y_23246), Value((0.35 * m3_23245)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2153)}; invoke(t39898, NM(181), SITE(25337), t39899, uint32_t(7)); }); });
(void)({ const Value t39900 = c2_21661->v; invoke(t39900, NM(182), SITE(25338), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t39901 = get(o_23243, NM(756), SITE(25339)); !truthy(t39901) ? t39901 : Value((m3_23245 > 3.0)); }))) {
{
Value T7_23249 = ({ const Value t39903 = ({ Value t39902 = G.SEAT3_2198; element(t39902, get(o_23243, NM(756), SITE(25340))); }); truthy(t39903) ? t39903 : get(G.SEAT3_2198, NM(934), SITE(25341)); }); Value k2_23250 = ({ const Value t39904 = get(o_23243, NM(164), SITE(25342)); truthy(t39904) ? t39904 : Value(1.0); });
(void)({ Value t39910 = c2_21661->v; ({ const Value t39909 = ({ const Value t39905[] = {({ const Value t39906[] = {f2549(z_23242, ({ const Value t39907 = L5_21718->v; ({ const Value t39908[] = {element(T7_23249, 0.0)}; invoke(t39907, NM(297), SITE(25343), t39908, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(25344)), Value((0.3 * num(get(L5_21718->v, NM(224), SITE(25345)))))}; call(G.mixc2_2024, undefined, t39906, uint32_t(3)); })}; call(G.css2_2023, undefined, t39905, uint32_t(1)); }); set(t39910, NM(27), t39909, SITE(25346)); t39909; }); });
(void)({ Value t39913 = c2_21661->v; ({ const Value t39912 = ({ const Value t39911[] = {line10_21757->v, Value((0.6 * (1.0 - f2547(z_23242, st6_21664, here3_21689))))}; call(G.css2_2023, undefined, t39911, uint32_t(2)); }); set(t39913, NM(179), t39912, SITE(25347)); t39912; }); });
(void)({ const double t39914 = 0.8; set(c2_21661->v, NM(183), Value(t39914), SITE(25348)); t39914; });
(void)({ const Value t39915 = c2_21661->v; invoke(t39915, NM(180), SITE(25349), nullptr, uint32_t(0)); });
(void)({ const Value t39916 = c2_21661->v; ({ const Value t39917[] = {Value((num(x_23244) - ((num(element(T7_23249, 1.0)) * num(k2_23250)) * m3_23245))), Value((y_23246 - ((0.41 * num(k2_23250)) * m3_23245))), Value((((num(element(T7_23249, 1.0)) * 2.0) * num(k2_23250)) * m3_23245)), Value(((0.41 * num(k2_23250)) * m3_23245))}; invoke(t39916, NM(245), SITE(25350), t39917, uint32_t(4)); }); });
(void)({ const Value t39918 = c2_21661->v; invoke(t39918, NM(182), SITE(25351), nullptr, uint32_t(0)); });
(void)({ const Value t39919 = c2_21661->v; invoke(t39919, NM(184), SITE(25352), nullptr, uint32_t(0)); });
if (truthy(element(T7_23249, 2.0))) {
{
(void)({ const Value t39920 = c2_21661->v; invoke(t39920, NM(180), SITE(25353), nullptr, uint32_t(0)); });
(void)({ const Value t39921 = c2_21661->v; ({ const Value t39922[] = {Value((num(x_23244) - ((num(element(T7_23249, 1.0)) * num(k2_23250)) * m3_23245))), Value((y_23246 - ((0.2 * num(k2_23250)) * m3_23245)))}; invoke(t39921, NM(187), SITE(25354), t39922, uint32_t(2)); }); });
(void)({ const Value t39923 = c2_21661->v; ({ const Value t39924[] = {add(x_23244, Value(((num(element(T7_23249, 1.0)) * num(k2_23250)) * m3_23245))), Value((y_23246 - ((0.2 * num(k2_23250)) * m3_23245)))}; invoke(t39923, NM(186), SITE(25355), t39924, uint32_t(2)); }); });
(void)({ const Value t39925 = c2_21661->v; invoke(t39925, NM(184), SITE(25356), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t39933 = c2_21661->v; f1032(t39933, x_23244, Value(y_23246), Value(m3_23245), ({ Obj* t39926 = object(10); copyInto(t39926, o_23243); t39926->put(NM(1023), ({ const Value t39927[] = {o_23243}; call(G.own3_1419, undefined, t39927, uint32_t(1)); })); t39926->put(NM(154), time_21676->v); t39926->put(NM(92), f2410(({ const Value t39928 = get(o_23243, NM(92), SITE(25357)); truthy(t39928) ? t39928 : element(G.SHIRTS_2214, 0.0); }), tone3_21761, z_23242, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39926->put(NM(98), f2410(({ const Value t39929 = get(o_23243, NM(98), SITE(25358)); truthy(t39929) ? t39929 : element(G.TROUSERS_2215, 0.0); }), tone3_21761, z_23242, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39926->put(NM(162), f2410(get(o_23243, NM(162), SITE(25359)), tone3_21761, z_23242, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39926->put(NM(105), f2410(get(o_23243, NM(105), SITE(25360)), tone3_21761, z_23242, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39926->put(NM(90), f2410(({ const Value t39930 = get(o_23243, NM(90), SITE(25361)); truthy(t39930) ? t39930 : TX(461); }), tone3_21761, z_23242, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39926->put(NM(169), f2410(({ const Value t39931 = get(o_23243, NM(169), SITE(25362)); truthy(t39931) ? t39931 : TX(1322); }), tone3_21761, z_23242, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39926->put(NM(49), ({ const Value t39932[] = {line10_21757->v, Value((0.7 * (1.0 - f2547(z_23242, st6_21664, here3_21689))))}; call(G.css2_2023, undefined, t39932, uint32_t(2)); })); Value{t39926}; })); });
(void)({ Value t39935; t39935 = ({ const Value t39936 = WX_21719->v; if (t39936.none()) goto L39934; ({ const Value t39937[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), x_23244, Value(y_23246), Value(m3_23245), o_23243}; invoke(t39936, NM(1554), SITE(25363), t39937, uint32_t(5)); }); }); L39934: t39935; });
return undefined;
}
Value w2409(const Call& c) { (void)c; Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_21662 = c.fn->held_()[3]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_21663 = c.fn->held_()[9]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_21664 = c.fn->held_()[18]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2409(c[0], c[1], c[2], note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, time_21676, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)); }
// wallY 66413
Value f2466(Value X_23571, Value world_21663) { 
return ({ const Value t40805 = world_21663; ({ const Value t40806[] = {X_23571}; invoke(t40805, NM(42), SITE(25857), t40806, uint32_t(1)); }); });
}
// on13 66571
bool f2476(Value X_23667, double pad3_23668, Box* PX_21697, Value z_23661, Value box11_21662, Box* right2_21696, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674) { if (missing(pad3_23668)) pad3_23668 = 60.0; 
Value x_23669 = f2528(X_23667, z_23661, carX_21692, s2_21684, f3_21682, dz_21674);
return (less(x_23669, Value((num(get(box11_21662, NM(7), SITE(26072))) - pad3_23668)), 1) && less(x_23669, add(right2_21696->v, Value(pad3_23668)), 0));
}
// part3 63038
Value f2533(Value q2_24101, Box* RG_21675, Box* ra_21713, Box* rt_21715, Box* rb_21714) { 
return ({ double t42119 = (truthy(element(element(RG_21675->v, ra_21713->v), q2_24101)) ? (1.0 - num(rt_21715->v)) : 0.0); add(Value(t42119), (truthy(element(element(RG_21675->v, rb_21714->v), q2_24101)) ? rt_21715->v : Value(0.0))); });
}
// now4 63045
Value f2541(Value q2_24112, Box* doy_21707) { 
return (equal(Value(kindOf(q2_24112)), TX(125)) ? ({ const Value t42137[] = {doy_21707->v}; call(q2_24112, undefined, t42137, uint32_t(1)); }) : q2_24112);
}
Value w2541(const Call& c) { (void)c; Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2541(c[0], doy_21707)); }
// time 63071
Value w2556(const Call& c) { (void)c;   Box* moves_24133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24133->v = Value(true));
return time_21676->v;
}
// function 67370
Value w2645(const Call& c) { (void)c;   const Value T7_24565 = c.fn->held_()[0]; const Value x_24556 = c.fn->held_()[1]; const Value dir_24549 = c.fn->held_()[2]; const double lean5_24568 = num(c.fn->held_()[3]);  Value a2_24587 = c[0]; 
return ({ const Value t42680 = listed({get(T7_24565, NM(257), SITE(27029)), get(T7_24565, NM(258), SITE(27030))}); ({ const Value t42681[] = {Value(function(w2646, "", 1, {x_24556, dir_24549, a2_24587, Value(lean5_24568)}, 2))}; invoke(t42680, NM(16), SITE(27031), t42681, uint32_t(1)); }); });
}
// function 67579
Value w2672(const Call& c) { Globals& G = *now_; (void)c;   const Value p_24727 = c.fn->held_()[0]; const double half6_24730 = num(c.fn->held_()[1]); const Value air_24634 = c.fn->held_()[2];  Value m3_24731 = c[0]; Value o_24732 = c[1]; 
return Value(Jmin(num(m3_24731), num(({ const Value t42985[] = {Value(({ double t42987 = ((({ double t42986 = std::fabs((num(element(o_24732, 0.0)) - num(p_24727))); (t42986 - num(element(o_24732, 1.0))); }) - half6_24730) - 5.0); (t42987 / (truthy(air_24634) ? 2.0 : 8.0)); }))}; call(G.clamp4_260, undefined, t42985, uint32_t(1)); }))));
}
// function 70683
Value w2713(const Call& c) { Globals& G = *now_; (void)c;   const Value o_24936 = c.fn->held_()[0]; const Value q2_24939 = c.fn->held_()[1]; const Value K2_24935 = c.fn->held_()[2]; const Value z_24937 = c.fn->held_()[3];  Value c2_24940 = c[0]; Value dim15_24941 = c[1]; Value x02_24942 = c[2]; 
(void)({ const Value t43454 = c2_24940; ({ const Value t43455[] = {Value((-num(x02_24942))), Value(0.0)}; invoke(t43454, NM(201), SITE(27621), t43455, uint32_t(2)); }); });
(void)({ const Value t43461 = ({ const Value t43456[] = {({ const Value t43457[] = {(equal(({ Value t43459; t43459 = ({ const Value t43460 = get(o_24936, NM(297), SITE(27623)); if (t43460.none()) goto L43458; element(t43460, 0.0); }); L43458: t43459; }), TX(1692)) ? get(o_24936, NM(297), SITE(27622)) : TX(2023))}; call(G.hexed_2350, undefined, t43457, uint32_t(1)); })}; call(dim15_24941, undefined, t43456, uint32_t(1)); }); set(c2_24940, NM(27), t43461, SITE(27624)); t43461; });
(void)({ const Value t43462 = c2_24940; ({ const Value t43463[] = {element(q2_24939, 0.0)}; invoke(t43462, NM(182), SITE(27625), t43463, uint32_t(1)); }); });
(void)({ const Value t43464 = c2_24940; ({ const Value t43465[] = {element(q2_24939, 0.0)}; invoke(t43464, NM(184), SITE(27626), t43465, uint32_t(1)); }); });
if ((({ Value t43466 = get(K2_24935, NM(202), SITE(27627)); (num(t43466) / num(add(z_24937, get(K2_24935, NM(314), SITE(27628))))); }) > 5.0)) {
{
(void)({ const Value t43467 = c2_24940; const Value t43469 = get(t43467, NM(183), SITE(27629)); const double t43470 = (num(t43469) * 0.7); set(t43467, NM(183), Value(t43470), SITE(27630)); t43470; });
(void)({ const Value t43471 = c2_24940; const Value t43473 = get(t43471, NM(30), SITE(27631)); const double t43474 = (num(t43473) * 0.5); set(t43471, NM(30), Value(t43474), SITE(27632)); t43474; });
(void)({ const Value t43475 = c2_24940; ({ const Value t43476[] = {element(q2_24939, 1.0)}; invoke(t43475, NM(184), SITE(27633), t43476, uint32_t(1)); }); });
(void)({ const Value t43477 = c2_24940; const Value t43479 = get(t43477, NM(30), SITE(27634)); const double t43480 = (num(t43479) / 0.5); set(t43477, NM(30), Value(t43480), SITE(27635)); t43480; });
}
}
return undefined;
}
// function 72885
Value w2826(const Call& c) { Globals& G = *now_; (void)c;   const Value x_25764 = c.fn->held_()[0]; const Value y_25765 = c.fn->held_()[1]; const double m3_25755 = num(c.fn->held_()[2]); const Value z_25748 = c.fn->held_()[3]; const Value r_25760 = c.fn->held_()[4];  Value K3_25773 = c[0]; 
return f139(K3_25773, made(SHAPE(38), {x_25764, y_25765, Value(m3_25755), ({ const Value t45082[] = {K3_25773, z_25748}; call(G.near23_2290, undefined, t45082, uint32_t(2)); }), ({ const Value t45083 = K3_25773; ({ const Value t45084[] = {({ const Value t45085 = K3_25773; ({ const Value t45086[] = {get(K3_25773, NM(49), SITE(28607)), get(get(K3_25773, NM(192), SITE(28608)), NM(303), SITE(28609)), ({ const Value t45087 = K3_25773; ({ const Value t45088[] = {z_25748}; invoke(t45087, NM(319), SITE(28610), t45088, uint32_t(1)); }); })}; invoke(t45085, NM(264), SITE(28611), t45086, uint32_t(3)); }); }), Value(0.6)}; invoke(t45083, NM(263), SITE(28612), t45084, uint32_t(2)); }); }), r_25760}), undefined);
}
// bank7 80153
Value f2957(Value X_26620, Value sd_26608, Value world_26606) { Globals& G = *now_; 
double bend4_26621 = (34.0 * num(({ const Value t47133[] = {sd_26608, Value(615.0), Value((num(X_26620) / 1500.0))}; call(G.noise_265, undefined, t47133, uint32_t(3)); }))); Value on13_26622 = ({ const Value t47134[] = {({ const Value t47135 = world_26606; ({ const Value t47136[] = {X_26620, Value(function(w2958, "", 1, {}, 2))}; invoke(t47135, NM(329), SITE(29835), t47136, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_263, undefined, t47134, uint32_t(3)); }); double a2_26623 = (84.0 + (bend4_26621 * 0.4));
return listed({Value(a2_26623), ({ const Value t47137[] = {Value(a2_26623), Value((330.0 + (bend4_26621 * 2.4))), on13_26622}; call(G.mix3_261, undefined, t47137, uint32_t(3)); })});
}
// heap3 80674
Value f2988(Value S37_26896, double x_26897, double y_26898, double w_26899, double h4_26900, Value col_26901, double n3_26902, double s2_26903) { if (missing(n3_26902)) n3_26902 = 5.0; if (missing(s2_26903)) s2_26903 = 0.0; 
const Value t47642 = S37_26896; needObject(t47642); Value P15_26904 = get(t47642, NM(832), SITE(30159)); Value mat5_26905 = get(t47642, NM(270), SITE(30160)); Value r_26906 = get(t47642, NM(158), SITE(30161)); Value l_26907 = listed({listed({Value((x_26897 - (w_26899 / 2.0))), Value(y_26898)})});
{ double e_26908 = 0.0;
for (; (e_26908 <= (n3_26902 * 2.0)); (e_26908 = (e_26908 + 1.0))) {
{
double u_26909 = (e_26908 / (n3_26902 * 2.0)); double a2_26910 = Jpow(std::sin((u_26909 * M_PI)), 0.7);
(void)({ const Value t47644 = l_26907; ({ const Value t47645[] = {listed({Value(((x_26897 - (w_26899 / 2.0)) + (w_26899 * u_26909))), Value(({ double t47647 = (y_26898 + ((h4_26900 * a2_26910) * (0.92 + (0.16 * num(({ const Value t47646[] = {Value(((50.0 + e_26908) + s2_26903))}; call(r_26906, undefined, t47646, uint32_t(1)); })))))); (t47647 + (truthy(double(i32(e_26908) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t47644, NM(2), SITE(30162), t47645, uint32_t(1)); }); });
}
} }
(void)({ const Value t47648 = l_26907; ({ const Value t47649[] = {listed({Value((x_26897 + (w_26899 / 2.0))), Value(y_26898)})}; invoke(t47648, NM(2), SITE(30163), t47649, uint32_t(1)); }); });
(void)({ const Value t47650 = P15_26904; ({ const Value t47651[] = {l_26907, ({ const Value t47652[] = {col_26901}; call(mat5_26905, undefined, t47652, uint32_t(1)); }), get(S37_26896, NM(34), SITE(30164))}; invoke(t47650, NM(275), SITE(30165), t47651, uint32_t(3)); }); });
if (truthy(get(S37_26896, NM(34), SITE(30166)))) {
{ double e_26911 = 0.0;
for (; (e_26911 < 3.0); (e_26911 = (e_26911 + 1.0))) {
(void)({ const Value t47654 = P15_26904; ({ const Value t47655[] = {Value((x_26897 + (w_26899 * ((0.5 * num(({ const Value t47656[] = {Value(((60.0 + e_26911) + s2_26903))}; call(r_26906, undefined, t47656, uint32_t(1)); }))) - 0.25)))), Value((y_26898 + (h4_26900 * (0.3 + (0.4 * num(({ const Value t47657[] = {Value(((64.0 + e_26911) + s2_26903))}; call(r_26906, undefined, t47657, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_26900 * 0.2))), ({ const Value t47658[] = {({ const Value t47659 = col_26901; ({ const Value t47660[] = {Value(function(w2989, "", 1, {}, 2))}; invoke(t47659, NM(16), SITE(30167), t47660, uint32_t(1)); }); })}; call(mat5_26905, undefined, t47658, uint32_t(1)); }), Value(false)}; invoke(t47654, NM(262), SITE(30168), t47655, uint32_t(5)); }); });
} }
}
return undefined;
}
// strip6 81890
Value f3043(Value l_27282, double a2_27283, double b_27284, Value c2_27229) { 
(void)({ const Value t48392 = c2_27229; invoke(t48392, NM(180), SITE(30610), nullptr, uint32_t(0)); });
for (Walk t48393(l_27282); t48393.next();) { Value q2_27285 = t48393.now();
{
(void)({ const Value t48394 = q2_27285; ({ const Value t48395[] = {Value(function(w3044, "", 2, {c2_27229, q2_27285, Value(a2_27283)}, 2))}; invoke(t48394, NM(21), SITE(30611), t48395, uint32_t(1)); }); });
{ double i_27288 = (num(lengthOf(q2_27285, SITE(30612))) - 1.0);
for (; (i_27288 >= 0.0); (i_27288 = (i_27288 - 1.0))) {
(void)({ const Value t48397 = c2_27229; ({ const Value t48398[] = {element(element(q2_27285, i_27288), 0.0), ({ Value t48402 = element(element(q2_27285, i_27288), 1.0); add(t48402, Value(({ double t48401 = Jmin(num(element(element(q2_27285, i_27288), 3.0)), 11.0); (t48401 * (truthy(({ const double t48400 = i_27288; !truthy(t48400) ? Value(t48400) : Value(({ double t48399 = i_27288; (t48399 < (num(lengthOf(q2_27285, SITE(30613))) - 1.0)); })); })) ? b_27284 : 0.0)); }))); })}; invoke(t48397, NM(186), SITE(30614), t48398, uint32_t(2)); }); });
} }
(void)({ const Value t48403 = c2_27229; invoke(t48403, NM(185), SITE(30615), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ok2 83740
Value f3095(double X_27733, Value K2_27717) { Globals& G = *now_; 
return ({ const Value t49479 = ({ const Value t49476[] = {K2_27717, Value(X_27733)}; call(G.homeAt_380, undefined, t49476, uint32_t(2)); }); !truthy(t49479) ? t49479 : ({ const Value t49477 = K2_27717; ({ const Value t49478[] = {Value(X_27733), Value(14.0)}; invoke(t49477, NM(332), SITE(31234), t49478, uint32_t(2)); }); }); });
}
// sodalakes 85756
Value f3151(Value K2_28257) { Globals& G = *now_; 
const Value t50558 = K2_28257; needObject(t50558); Value c2_28258 = get(t50558, NM(160), SITE(31816)); Value css12_28259 = get(t50558, NM(263), SITE(31817)); Value mixc17_28260 = get(t50558, NM(264), SITE(31818)); Value L5_28261 = get(t50558, NM(192), SITE(31819)); Value PX_28262 = get(t50558, NM(323), SITE(31820)); Value PY_28263 = get(t50558, NM(324), SITE(31821)); Value world_28264 = get(t50558, NM(150), SITE(31822)); Value on13_28265 = ({ const Value t50559 = world_28264; ({ const Value t50560[] = {get(K2_28257, NM(78), SITE(31823)), Value(function(w3152, "", 1, {}, 2))}; invoke(t50559, NM(329), SITE(31824), t50560, uint32_t(2)); }); });
if (less(on13_28265, Value(0.1), 0)) {
return undefined;
}
Value H6_28266 = ({ const Value t50561 = get(K2_28257, NM(79), SITE(31825)); ({ const Value t50562[] = {get(K2_28257, NM(78), SITE(31826)), Value(1300.0)}; invoke(t50561, NM(54), SITE(31827), t50562, uint32_t(2)); }); });
(void)({ const Value t50563 = c2_28258; invoke(t50563, NM(35), SITE(31828), nullptr, uint32_t(0)); });
(void)({ const Value t50564 = c2_28258; const Value t50566 = get(t50564, NM(30), SITE(31829)); const double t50567 = (num(t50566) * num(on13_28265)); set(t50564, NM(30), Value(t50567), SITE(31830)); t50567; });
for (Walk t50568(({ const Value t50570[] = {get(world_28264, NM(137), SITE(31831)), get(K2_28257, NM(78), SITE(31832))}; call(G.lakes_2833, undefined, t50570, uint32_t(2)); })); t50568.next();) { const Value t50569 = listOf(t50568.now()); Value cx_28271 = element(t50569, 0.0); Value a2_28272 = element(t50569, 1.0); Value b_28273 = element(t50569, 2.0);
{
Value zc_28274 = add(Value(1000.0), b_28273);
if ((({ Value t50571 = element(f3153(add(cx_28271, Value((num(a2_28272) * 1.2))), zc_28274, PX_28262, PY_28263, H6_28266), 0.0); less(t50571, get(get(K2_28257, NM(113), SITE(31833)), NM(7), SITE(31834)), 0); }) || ({ Value t50572 = element(f3153(Value((num(cx_28271) - (num(a2_28272) * 1.2))), zc_28274, PX_28262, PY_28263, H6_28266), 0.0); less(t50572, get(K2_28257, NM(327), SITE(31835)), 1); }))) {
continue;
}
(void)f3154(1.07, c2_28258, world_28264, cx_28271, a2_28272, zc_28274, b_28273, PX_28262, PY_28263, H6_28266);
(void)({ const Value t50577 = ({ const Value t50573[] = {({ const Value t50574[] = {({ const Value t50575 = L5_28261; ({ const Value t50576[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t50575, NM(297), SITE(31836), t50576, uint32_t(1)); }); }), get(L5_28261, NM(79), SITE(31837)), Value((0.3 * (1.0 - num(get(L5_28261, NM(293), SITE(31838))))))}; call(mixc17_28260, undefined, t50574, uint32_t(3)); })}; call(css12_28259, undefined, t50573, uint32_t(1)); }); set(c2_28258, NM(27), t50577, SITE(31839)); t50577; });
(void)({ const Value t50578 = c2_28258; invoke(t50578, NM(182), SITE(31840), nullptr, uint32_t(0)); });
(void)f3154(1.0, c2_28258, world_28264, cx_28271, a2_28272, zc_28274, b_28273, PX_28262, PY_28263, H6_28266);
Value y02_28276 = element(f3153(cx_28271, add(zc_28274, b_28273), PX_28262, PY_28263, H6_28266), 1.0); Value y12_28277 = element(f3153(cx_28271, Value((num(zc_28274) - num(b_28273))), PX_28262, PY_28263, H6_28266), 1.0); Value g_28278 = ({ const Value t50579 = c2_28258; ({ const Value t50580[] = {Value(0.0), y02_28276, Value(0.0), y12_28277}; invoke(t50579, NM(295), SITE(31841), t50580, uint32_t(4)); }); });
(void)({ const Value t50581 = g_28278; ({ const Value t50582[] = {Value(0.0), ({ const Value t50583[] = {({ const Value t50584[] = {get(L5_28261, NM(303), SITE(31842)), get(L5_28261, NM(13), SITE(31843)), Value(0.3)}; call(mixc17_28260, undefined, t50584, uint32_t(3)); })}; call(css12_28259, undefined, t50583, uint32_t(1)); })}; invoke(t50581, NM(45), SITE(31844), t50582, uint32_t(2)); }); });
(void)({ const Value t50585 = g_28278; ({ const Value t50586[] = {Value(1.0), ({ const Value t50587[] = {({ const Value t50588[] = {({ const Value t50589[] = {get(L5_28261, NM(303), SITE(31845)), get(L5_28261, NM(13), SITE(31846)), Value(0.5)}; call(mixc17_28260, undefined, t50589, uint32_t(3)); }), ({ const Value t50590 = L5_28261; ({ const Value t50591[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t50590, NM(297), SITE(31847), t50591, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_28260, undefined, t50588, uint32_t(3)); })}; call(css12_28259, undefined, t50587, uint32_t(1)); })}; invoke(t50585, NM(45), SITE(31848), t50586, uint32_t(2)); }); });
(void)({ const Value t50592 = g_28278; set(c2_28258, NM(27), t50592, SITE(31849)); t50592; });
(void)({ const Value t50593 = c2_28258; invoke(t50593, NM(182), SITE(31850), nullptr, uint32_t(0)); });
Value pink_28279 = ({ const Value t50594[] = {({ const Value t50595 = L5_28261; ({ const Value t50596[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t50595, NM(297), SITE(31851), t50596, uint32_t(1)); }); }), get(L5_28261, NM(79), SITE(31852)), Value((0.1 + (0.5 * (1.0 - num(get(L5_28261, NM(293), SITE(31853)))))))}; call(mixc17_28260, undefined, t50594, uint32_t(3)); });
{ double j_28286 = 0.0;
for (; (j_28286 < 3.0); (j_28286 = (j_28286 + 1.0))) {
{
(void)({ const Value t50598 = c2_28258; invoke(t50598, NM(180), SITE(31854), nullptr, uint32_t(0)); });
{ double e_28287 = 0.0;
for (; (e_28287 < 190.0); (e_28287 = (e_28287 + 1.0))) {
{
Value u_28288 = ({ const Value t50600[] = {Value(double(i32(num(cx_28271)) | i32(0.0))), Value(j_28286), Value(e_28287)}; call(G.hash_264, undefined, t50600, uint32_t(3)); }); double gz_28289 = ({ double t50602 = (M_PI * ((j_28286 == 2.0) ? (1.12 + (0.76 * num(u_28288))) : (0.1 + (0.8 * num(u_28288))))); (t50602 + (0.004 * std::sin(({ double t50601 = (num(get(K2_28257, NM(154), SITE(31855))) * 0.13); (t50601 + e_28287); })))); }); double q2_28290 = ({ Value t50605 = ({ Value t50603 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t50603, j_28286); }); (num(t50605) - (0.06 * num(({ const Value t50604[] = {Value(e_28287), Value(j_28286), Value(3.0)}; call(G.hash_264, undefined, t50604, uint32_t(3)); })))); }); Value dens_28291 = ({ const Value t50606[] = {get(world_28264, NM(137), SITE(31856)), Value(2515.0), Value(({ double t50607 = (num(u_28288) * 9.0); (t50607 + j_28286); }))}; call(G.noise_265, undefined, t50606, uint32_t(3)); });
if (less(dens_28291, Value((-0.25)), 0)) {
continue;
}
const Value t50609 = listOf(({ Value t50608 = add(cx_28271, Value(((num(a2_28272) * q2_28290) * std::cos(gz_28289)))); f3153(t50608, add(zc_28274, Value(((num(b_28273) * q2_28290) * std::sin(gz_28289)))), PX_28262, PY_28263, H6_28266); })); Value x_28292 = element(t50609, 0.0); Value y_28293 = element(t50609, 1.0);
if ((less(x_28292, Value((num(get(get(K2_28257, NM(113), SITE(31857)), NM(7), SITE(31858))) - 4.0)), 0) || less(x_28292, add(get(K2_28257, NM(327), SITE(31859)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t50610 = c2_28258; ({ const Value t50611[] = {Value((num(x_28292) - 1.7)), Value((num(y_28293) - 1.6)), Value(3.4), Value(1.7)}; invoke(t50610, NM(245), SITE(31860), t50611, uint32_t(4)); }); });
}
} }
(void)({ const Value t50613 = ({ const Value t50612[] = {pink_28279, Value((0.9 - (0.2 * j_28286)))}; call(css12_28259, undefined, t50612, uint32_t(2)); }); set(c2_28258, NM(27), t50613, SITE(31861)); t50613; });
(void)({ const Value t50614 = c2_28258; invoke(t50614, NM(182), SITE(31862), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_28261, NM(351), SITE(31863)), Value(0.05), 1)) {
{
(void)f3154(0.98, c2_28258, world_28264, cx_28271, a2_28272, zc_28274, b_28273, PX_28262, PY_28263, H6_28266);
(void)({ const Value t50616 = ({ const Value t50615[] = {get(L5_28261, NM(49), SITE(31864)), Value((0.06 * num(get(L5_28261, NM(351), SITE(31865)))))}; call(css12_28259, undefined, t50615, uint32_t(2)); }); set(c2_28258, NM(27), t50616, SITE(31866)); t50616; });
(void)({ const Value t50617 = c2_28258; invoke(t50617, NM(182), SITE(31867), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t50618 = c2_28258; invoke(t50618, NM(40), SITE(31868), nullptr, uint32_t(0)); });
return undefined;
}
// lobby 94557
Value f3306(Value K2_29758, Value i_29759, Value X_29760, Value m3_29761) { Globals& G = *now_; 
Value mat5_29763 = ({ const Value t53815[] = {K2_29758}; call(G.near6_2704, undefined, t53815, uint32_t(1)); }); Value P15_29764 = ({ const Value t53816[] = {K2_29758, ({ const Value t53817 = K2_29758; ({ const Value t53818[] = {X_29760, Value(60.0)}; invoke(t53817, NM(323), SITE(33560), t53818, uint32_t(2)); }); }), add(({ const Value t53819 = K2_29758; ({ const Value t53820[] = {({ const Value t53821 = get(K2_29758, NM(150), SITE(33561)); ({ const Value t53822[] = {add(X_29760, Value(24.0))}; invoke(t53821, NM(42), SITE(33562), t53822, uint32_t(1)); }); }), Value(60.0)}; invoke(t53819, NM(324), SITE(33563), t53820, uint32_t(2)); }); }), Value(1.0)), m3_29761, ({ const Value t53823 = K2_29758; ({ const Value t53824[] = {get(K2_29758, NM(49), SITE(33564)), Value(0.7)}; invoke(t53823, NM(263), SITE(33565), t53824, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t53816, uint32_t(5)); }); const Value t53825 = K2_29758; needObject(t53825); Value L5_29765 = get(t53825, NM(192), SITE(33566));
(void)({ const double t53826 = 0.9; set(get(K2_29758, NM(160), SITE(33567)), NM(183), Value(t53826), SITE(33568)); t53826; });
double w_29766 = 34.0; Value lit8_29767 = ({ const Value t53827 = L5_29765; ({ const Value t53828[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t53827, NM(132), SITE(33569), t53828, uint32_t(4)); }); });
(void)({ const Value t53829 = P15_29764; ({ const Value t53830[] = {Value(4.0), Value(0.0), Value(w_29766), Value(6.4), ({ const Value t53831[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_29763, undefined, t53831, uint32_t(1)); })}; invoke(t53829, NM(113), SITE(33570), t53830, uint32_t(5)); }); });
(void)({ const Value t53832 = P15_29764; ({ const Value t53833[] = {Value(5.4), Value(0.3), Value((w_29766 - 2.8)), Value(4.8), ({ const Value t53834 = K2_29758; ({ const Value t53835[] = {({ const Value t53836 = K2_29758; ({ const Value t53837[] = {({ const Value t53838 = L5_29765; ({ const Value t53839[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t53838, NM(297), SITE(33571), t53839, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_29767)))}; invoke(t53836, NM(264), SITE(33572), t53837, uint32_t(3)); }); })}; invoke(t53834, NM(263), SITE(33573), t53835, uint32_t(1)); }); })}; invoke(t53832, NM(113), SITE(33574), t53833, uint32_t(5)); }); });
(void)f282(K2_29758, P15_29764, Value(5.4), 0.3, (w_29766 - 2.8), 4.8, i_29759, lit8_29767);
(void)({ const Value t53840 = P15_29764; ({ const Value t53841[] = {({ const Value t53842 = global(NM(175), SITE(33575)); ({ const Value t53843[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3308, "", 2, {}, 2))}; invoke(t53842, NM(131), SITE(33576), t53843, uint32_t(2)); }); }), ({ const Value t53844[] = {G.CREAM6_3069}; call(mat5_29763, undefined, t53844, uint32_t(1)); }), Value(1.1)}; invoke(t53840, NM(276), SITE(33577), t53841, uint32_t(3)); }); });
(void)({ const Value t53845 = P15_29764; ({ const Value t53846[] = {Value(2.6), Value(6.2), Value((w_29766 + 2.8)), Value(0.8), ({ const Value t53847[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_29763, undefined, t53847, uint32_t(1)); })}; invoke(t53845, NM(113), SITE(33578), t53846, uint32_t(5)); }); });
(void)({ const Value t53848 = P15_29764; ({ const Value t53849[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t53850[] = {({ Value t53851 = G.SHADE_2948; element(t53851, double(i32((num(f3307(1.0, K2_29758, i_29759)) * 6.0)) | i32(0.0))); })}; call(mat5_29763, undefined, t53850, uint32_t(1)); })}; invoke(t53848, NM(275), SITE(33579), t53849, uint32_t(2)); }); });
(void)({ const Value t53852 = P15_29764; ({ const Value t53853[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t53854[] = {G.CREAM6_3069}; call(mat5_29763, undefined, t53854, uint32_t(1)); }), Value(2.0)}; invoke(t53852, NM(276), SITE(33580), t53853, uint32_t(3)); }); });
Value t_29768 = ({ Value t53855 = G.RESORTS_3082; element(t53855, Jmod((double(i32(num(i_29759)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_29772 = ({ Value t53857 = G.NEON3_2702; element(t53857, ({ Value t53856 = listed({TX(2203), TX(2205), TX(2126), TX(2204)}); element(t53856, double(i32((num(f3307(2.0, K2_29758, i_29759)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t53858[] = {K2_29758, P15_29764, t_29768, Value(21.0), Value(7.4), Value(1.5), ({ const Value t53859 = K2_29758; ({ const Value t53860[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_29772, ({ const Value t53861[] = {get(L5_29765, NM(224), SITE(33581)), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t53861, uint32_t(3)); })}; invoke(t53859, NM(264), SITE(33582), t53860, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2710, undefined, t53858, uint32_t(8)); });
}
for (Walk t53862(listed({Value(2.0), Value(40.0), Value(43.4)})); t53862.next();) { Value a2_29773 = t53862.now();
(void)({ double t53865 = (9.0 + (4.0 * num(({ const Value t53863[] = {i_29759, Value(double(i32(num(a2_29773)) | i32(0.0)))}; call(G.hash_264, undefined, t53863, uint32_t(2)); })))); double t53866 = double(i32(num(add(Value((num(i_29759) * 3.0)), a2_29773))) & i32(1023.0)); f3226(K2_29758, P15_29764, a2_29773, Value(t53865), Value(t53866), ({ const Value t53864[] = {G.LEAF3_3068}; call(mat5_29763, undefined, t53864, uint32_t(1)); }), TX(2187)); });
}
{ double e_29774 = 0.0;
for (; (e_29774 < 5.0); (e_29774 = (e_29774 + 1.0))) {
(void)({ const Value t53868 = P15_29764; ({ const Value t53869[] = {Value((39.6 + (e_29774 * 1.5))), Value(0.5), Value(0.85), ({ const Value t53870[] = {(truthy(double(i32(e_29774) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_29763, undefined, t53870, uint32_t(1)); }), Value(false)}; invoke(t53868, NM(262), SITE(33583), t53869, uint32_t(5)); }); });
} }
for (Walk t53871(listed({listed({Value(7.0), ({ Value t53873 = listed({TX(243), TX(2100), TX(243), TX(2194)}); element(t53873, double(i32((num(f3307(3.0, K2_29758, i_29759)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t53874 = listed({TX(2194), TX(243), TX(2100)}); element(t53874, double(i32((num(f3307(4.0, K2_29758, i_29759)) * 3.0)) | i32(0.0))); })})})); t53871.next();) { const Value t53872 = listOf(t53871.now()); Value a2_29775 = element(t53872, 0.0); Value k_29776 = element(t53872, 1.0);
(void)({ const Value t53875 = K2_29758; ({ const Value t53876[] = {made(SHAPE(507), {k_29776, add(X_29760, a2_29775), Value(1.0), Value(0.0), Value(4.6), ({ Value t53878 = G.COATS4_2957; element(t53878, ({ double t53877 = double(i32(num(add(Value((num(f3307(5.0, K2_29758, i_29759)) * 8.0)), a2_29775))) | i32(0.0)); Jmod(t53877, num(lengthOf(G.COATS4_2957, SITE(33584)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_29758, NM(150), SITE(33585)), NM(42), SITE(33586))}; invoke(t53875, NM(1583), SITE(33587), t53876, uint32_t(3)); }); });
}
if (less(get(L5_29765, NM(378), SITE(33588)), Value((-20.0)), 1)) {
{ double e_29777 = 0.0;
for (; (e_29777 < 4.0); (e_29777 = (e_29777 + 1.0))) {
(void)({ const Value t53880 = K2_29758; ({ const Value t53881[] = {({ Value t53882 = add(X_29760, Value(15.0)); add(t53882, Value((e_29777 * 4.0))); }), Value(59.0), ({ Obj* t53883 = object(4); copyInto(t53883, ({ const Value t53884 = K2_29758; ({ const Value t53885[] = {Value(double(i32(({ double t53886 = (num(i_29759) * 5.0); (t53886 + e_29777); })) & i32(4095.0)))}; invoke(t53884, NM(379), SITE(33589), t53885, uint32_t(1)); }); })); t53883->put(NM(92), (truthy(e_29777) ? ({ 0.0; undefined; }) : TX(2235))); t53883->put(NM(145), Value((truthy(double(i32(e_29777) & i32(1.0))) ? 1.0 : (-1.0)))); t53883->put(NM(58), ((e_29777 == 2.0) ? TX(2236) : ({ 0.0; undefined; }))); Value{t53883}; })}; invoke(t53880, NM(157), SITE(33590), t53881, uint32_t(3)); }); });
} }
}
if (less(get(L5_29765, NM(224), SITE(33591)), Value(0.01), 1)) {
(void)({ const Value t53887[] = {K2_29758, ({ const Value t53888 = P15_29764; ({ const Value t53889[] = {Value(21.0)}; invoke(t53888, NM(114), SITE(33592), t53889, uint32_t(1)); }); }), ({ const Value t53890 = P15_29764; ({ const Value t53891[] = {Value(3.0)}; invoke(t53890, NM(271), SITE(33593), t53891, uint32_t(1)); }); }), Value((16.0 * num(get(P15_29764, NM(265), SITE(33594))))), G.WARM19_3067, Value((0.2 * num(lit8_29767)))}; call(G.glow3_2708, undefined, t53887, uint32_t(6)); });
}
return undefined;
}
// heap4 98211
Value f3457(Value K2_30683, Value Q6_30684, Value U2_30685, Value X_30686, Value i_30687) { Globals& G = *now_; 
if (truthy(get(K2_30683, NM(1701), SITE(34991)))) {
return ({ const Value t55970[] = {K2_30683, Q6_30684, TX(1712), G.heap4_7457, X_30686, Value(55.0), i_30687, Value(22.0), Value(7.0)}; call(G.still5_3246, undefined, t55970, uint32_t(9)); });
}
double z_30688 = 55.0; const Value t55972 = listOf(({ const Value t55971[] = {K2_30683, Q6_30684, U2_30685, X_30686, Value(z_30688)}; call(G.spot3_3247, undefined, t55971, uint32_t(5)); })); Value P15_30689 = element(t55972, 0.0); Value m3_30690 = element(t55972, 1.0); Value t_30691 = element(t55972, 2.0); const Value t55973 = K2_30683; needObject(t55973); Value time_30692 = get(t55973, NM(154), SITE(34992)); double u_30693 = Jmod(num(({ double t55975 = (num(time_30692) * 0.09); add(Value(t55975), ({ const Value t55974[] = {i_30687, Value(4.0)}; call(G.hash_264, undefined, t55974, uint32_t(2)); })); })), 1.0); Value reach9_30694 = ((u_30693 < 0.5) ? ({ const Value t55976[] = {Value(u_30693), Value(0.04), Value(0.4)}; call(G.ease_263, undefined, t55976, uint32_t(3)); }) : Value((1.0 - num(({ const Value t55977[] = {Value(u_30693), Value(0.55), Value(0.92)}; call(G.ease_263, undefined, t55977, uint32_t(3)); }))))); bool full_30695 = ((u_30693 > 0.3) && (u_30693 < 0.88));
(void)({ const Value t55978 = P15_30689; ({ const Value t55979[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t55980[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_30691, undefined, t55980, uint32_t(1)); })}; invoke(t55978, NM(275), SITE(34993), t55979, uint32_t(2)); }); });
{ double e2_30699 = 0.0;
for (; (e2_30699 < 14.0); (e2_30699 = (e2_30699 + 1.0))) {
(void)({ const Value t55982 = P15_30689; ({ const Value t55983[] = {Value((1.8 + (6.4 * num(({ const Value t55984[] = {i_30687, Value(e2_30699)}; call(G.hash_264, undefined, t55984, uint32_t(2)); }))))), Value((0.2 + ({ double t55987 = (1.6 * num(({ const Value t55985[] = {i_30687, Value(e2_30699), Value(2.0)}; call(G.hash_264, undefined, t55985, uint32_t(3)); }))); (t55987 * (1.0 - (std::fabs((num(({ const Value t55986[] = {i_30687, Value(e2_30699)}; call(G.hash_264, undefined, t55986, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t55988[] = {i_30687, Value(e2_30699), Value(3.0)}; call(G.hash_264, undefined, t55988, uint32_t(3)); }))))), ({ const Value t55989[] = {(truthy(Jmod(e2_30699, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_30691, undefined, t55989, uint32_t(1)); }), Value(true)}; invoke(t55982, NM(262), SITE(34994), t55983, uint32_t(5)); }); });
} }
(void)({ const Value t55990 = P15_30689; ({ const Value t55991[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t55992[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_30691, undefined, t55992, uint32_t(1)); }), Value(true)}; invoke(t55990, NM(113), SITE(34995), t55991, uint32_t(6)); }); });
(void)({ const Value t55993 = P15_30689; ({ const Value t55994[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t55995[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_30691, undefined, t55995, uint32_t(1)); }), Value(true)}; invoke(t55993, NM(113), SITE(34996), t55994, uint32_t(6)); }); });
(void)({ const Value t55996 = P15_30689; ({ const Value t55997[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t55998[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_30691, undefined, t55998, uint32_t(1)); }), Value(true)}; invoke(t55996, NM(113), SITE(34997), t55997, uint32_t(6)); }); });
(void)({ const Value t55999 = P15_30689; ({ const Value t56000[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t56001 = K2_30683; ({ const Value t56002[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t56001, NM(263), SITE(34998), t56002, uint32_t(2)); }); }), Value(true)}; invoke(t55999, NM(113), SITE(34999), t56000, uint32_t(6)); }); });
Value a2_30696 = ({ const Value t56003[] = {Value(1.15), Value(0.5), reach9_30694}; call(G.mix3_261, undefined, t56003, uint32_t(3)); }); Value e_30697 = listed({Value(((-1.8) + (std::cos(num(a2_30696)) * 3.0))), Value((1.5 + (std::sin(num(a2_30696)) * 3.0)))}); Value q2_30698 = listed({({ Value t56005 = element(e_30697, 0.0); add(t56005, ({ const Value t56004[] = {Value(0.5), Value(2.0), reach9_30694}; call(G.mix3_261, undefined, t56004, uint32_t(3)); })); }), Value(({ Value t56007 = element(e_30697, 1.0); (num(t56007) - num(({ const Value t56006[] = {Value(1.2), Value(2.2), reach9_30694}; call(G.mix3_261, undefined, t56006, uint32_t(3)); }))); }))});
(void)({ const Value t56008 = P15_30689; ({ const Value t56009[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_30697, q2_30698})}), ({ const Value t56010[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_30691, undefined, t56010, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_30690))))}; invoke(t56008, NM(276), SITE(35000), t56009, uint32_t(3)); }); });
(void)({ const Value t56011 = P15_30689; ({ const Value t56012[] = {listed({listed({Value((num(element(q2_30698, 0.0)) - 0.5)), add(element(q2_30698, 1.0), Value(0.1))}), listed({Value((num(element(q2_30698, 0.0)) - 0.35)), Value((num(element(q2_30698, 1.0)) - 0.75))}), listed({add(element(q2_30698, 0.0), Value(0.5)), Value((num(element(q2_30698, 1.0)) - 0.8))}), listed({add(element(q2_30698, 0.0), Value(0.6)), element(q2_30698, 1.0)})}), ({ const Value t56013[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_30691, undefined, t56013, uint32_t(1)); })}; invoke(t56011, NM(275), SITE(35001), t56012, uint32_t(2)); }); });
if (full_30695) {
(void)({ const Value t56014 = P15_30689; ({ const Value t56015[] = {add(element(q2_30698, 0.0), Value(0.05)), add(element(q2_30698, 1.0), Value(0.05)), Value(0.4), ({ const Value t56016[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_30691, undefined, t56016, uint32_t(1)); }), Value(true)}; invoke(t56014, NM(262), SITE(35002), t56015, uint32_t(5)); }); });
}
(void)({ const Value t56017[] = {K2_30683, P15_30689, Value(2.6), Value(0.8), Value(1.6), m3_30690, add(i_30687, Value(7.0)), Value(4.0)}; call(G.dusty_3248, undefined, t56017, uint32_t(8)); });
if (less(({ const Value t56018[] = {i_30687, Value(6.0)}; call(G.hash_264, undefined, t56018, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t56022 = (num(X_30686) - 6.2); f3384(K2_30683, Value(t56022), Value((z_30688 - 0.1)), ({ Obj* t56019 = object(4); copyInto(t56019, ({ const Value t56020 = get(G.LOOKS2_3244, NM(1724), SITE(35003)); ({ const Value t56021[] = {Value(((num(i_30687) * 17.0) + 3.0))}; invoke(t56020, NM(122), SITE(35004), t56021, uint32_t(1)); }); })); t56019->put(NM(144), element(listed({TX(828), TX(1113), TX(2279)}), Jmod(std::fabs(num(i_30687)), 3.0))); t56019->put(NM(145), Value(1.0)); t56019->put(NM(50), Value(double(i32(num(i_30687)) & i32(31.0)))); Value{t56019}; }), MISSING); });
}
return undefined;
}
Value w3457(const Call& c) { (void)c;  return Value(f3457(c[0], c[1], c[2], c[3], c[4])); }
// t 98501
Value f3481(Value q2_30879, Value K2_30861, Value fog_30864, Value z_30863) { 
return ({ const Value t56515 = K2_30861; ({ const Value t56516[] = {({ const Value t56517 = K2_30861; ({ const Value t56518[] = {({ const Value t56519 = K2_30861; ({ const Value t56520[] = {({ const Value t56521 = get(K2_30861, NM(192), SITE(35277)); ({ const Value t56522[] = {q2_30879}; invoke(t56521, NM(297), SITE(35278), t56522, uint32_t(1)); }); }), get(get(K2_30861, NM(192), SITE(35279)), NM(79), SITE(35280)), Value(0.1)}; invoke(t56519, NM(264), SITE(35281), t56520, uint32_t(3)); }); }), fog_30864, Value((num(z_30863) / 1100.0))}; invoke(t56517, NM(264), SITE(35282), t56518, uint32_t(3)); }); })}; invoke(t56515, NM(263), SITE(35283), t56516, uint32_t(1)); }); });
}
// t 98649
Value f3493(Value q2_30984, Value K2_30966) { 
return ({ const Value t56843 = K2_30966; ({ const Value t56844[] = {({ const Value t56845 = K2_30966; ({ const Value t56846[] = {({ const Value t56847 = get(K2_30966, NM(192), SITE(35478)); ({ const Value t56848[] = {q2_30984}; invoke(t56847, NM(297), SITE(35479), t56848, uint32_t(1)); }); }), get(get(K2_30966, NM(192), SITE(35480)), NM(79), SITE(35481)), Value(0.14)}; invoke(t56845, NM(264), SITE(35482), t56846, uint32_t(3)); }); })}; invoke(t56843, NM(263), SITE(35483), t56844, uint32_t(1)); }); });
}
// function 98768
Value w3508(const Call& c) { (void)c;   const double X_31077 = num(c.fn->held_()[0]);  Value h4_31078 = c[0]; 
return Value(((X_31077 > (num(get(h4_31078, NM(126), SITE(35625))) - 1.0)) && less(Value(X_31077), add(get(h4_31078, NM(127), SITE(35626)), Value(1.0)), 0)));
}
// tint 99860
Value w3584(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31647 = c.fn->held_()[0];  Value v_31685 = c[0]; 
return ({ const Value t58241[] = {K2_31647, ({ const Value t58242[] = {v_31685}; call(G.hexa_3304, undefined, t58242, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3289, undefined, t58241, uint32_t(3)); });
}
// function 100130
Value w3607(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31846 = c.fn->held_()[0]; const double i_31847 = num(c.fn->held_()[1]);   
Value l_31848 = Value(array()); Value u_31849 = ({ const Value t58658[] = {q2_31846, Value(i_31847)}; call(G.role_3291, undefined, t58658, uint32_t(2)); }); double n3_31850 = (equal(u_31849, Value(3.0)) ? 5.0 : (equal(u_31849, Value(4.0)) ? 2.0 : 1.0)); Value a2_31851 = add(element(get(q2_31846, NM(1691), SITE(36614)), i_31847), Value(7.0)); double w_31852 = (({ Value t58659 = element(get(q2_31846, NM(1691), SITE(36615)), (i_31847 + 1.0)); (num(t58659) - num(element(get(q2_31846, NM(1691), SITE(36616)), i_31847))); }) - 14.0); double sd_31853 = ((num(({ const Value t58660[] = {q2_31846}; call(G.sum2_3303, undefined, t58660, uint32_t(1)); })) * 10.0) + i_31847);
{ Box* e_31854 = box(Value(0.0));
for (bool t58661 = false;; t58661 = true) { if (t58661) { e_31854 = box(e_31854->v); (e_31854->v = Value((num(e_31854->v) + 1.0)));
 } if (!less(e_31854->v, Value(n3_31850), 0)) break;
{
Value X_31856 = add(a2_31851, Value(((w_31852 * num(({ Value t58662 = add(e_31854->v, Value(0.2)); add(t58662, Value((0.6 * num(f3608(1.0, sd_31853, e_31854))))); }))) / n3_31850)));
(void)({ const Value t58663 = l_31848; ({ const Value t58664[] = {made(SHAPE(578), {X_31856, Value((37.1 + (0.4 * num(f3608(2.0, sd_31853, e_31854))))), Value(std::floor((num(f3608(3.0, sd_31853, e_31854)) * 1000000.0))), Value((less(f3608(4.0, sd_31853, e_31854), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_31849, Value(3.0), 0) || (equal(u_31849, Value(3.0)) && (Jmod(num(e_31854->v), 2.0) == 0.0)))), (equal(u_31849, Value(3.0)) ? ({ Value t58665 = listed({TX(67), TX(69), TX(1113), TX(68), TX(67)}); element(t58665, e_31854->v); }) : ({ Value t58666 = listed({TX(1280), TX(1113), TX(828), TX(216)}); element(t58666, std::floor((4.0 * num(f3608(5.0, sd_31853, e_31854))))); })), Value((equal(u_31849, Value(3.0)) && equal(e_31854->v, Value(1.0)))), Value(equal(u_31849, Value(4.0)))})}; invoke(t58663, NM(2), SITE(36617), t58664, uint32_t(1)); }); });
if ((equal(u_31849, Value(3.0)) && equal(e_31854->v, Value(0.0)))) {
(void)({ const Value t58667 = l_31848; ({ const Value t58668[] = {made(SHAPE(579), {add(X_31856, Value(1.1)), Value(37.3), Value(std::floor((num(f3608(6.0, sd_31853, e_31854)) * 1000000.0))), Value((-1.0)), TX(67)})}; invoke(t58667, NM(2), SITE(36618), t58668, uint32_t(1)); }); });
}
if ((equal(u_31849, Value(3.0)) && equal(e_31854->v, Value(3.0)))) {
(void)({ const Value t58669 = l_31848; ({ const Value t58670[] = {made(SHAPE(580), {Value((num(X_31856) - 1.0)), Value(37.2), Value(std::floor((num(f3608(7.0, sd_31853, e_31854)) * 1000000.0))), Value(1.0), TX(69), Value(1.0)})}; invoke(t58669, NM(2), SITE(36619), t58670, uint32_t(1)); }); });
}
}
} }
return l_31848;
}
// function 100219
Value w3618(const Call& c) { (void)c;     Value v_31922 = c[0]; 
return Value((num(v_31922) * 0.72));
}
// frame5 101011
Value f3627(double d_31978, double y_31979, double t_31980, Value x_31968, double r_31972) { 
return listed({listed({Value((num(x_31968) - d_31978)), Value(y_31979)}), listed({Value((num(x_31968) - d_31978)), Value((t_31980 - r_31972))}), listed({Value(((num(x_31968) - d_31978) + r_31972)), Value(t_31980)}), listed({Value((num(add(add(x_31968, Value(1.0)), Value(d_31978))) - r_31972)), Value(t_31980)}), listed({add(add(x_31968, Value(1.0)), Value(d_31978)), Value((t_31980 - r_31972))}), listed({add(add(x_31968, Value(1.0)), Value(d_31978)), Value(y_31979)})});
}
// function 102025
Value w3681(const Call& c) { (void)c;   const double i_32376 = num(c.fn->held_()[0]); const Value K2_32372 = c.fn->held_()[1];  Value q2_32391 = c[0]; 
return Value((!equal(q2_32391, Value(f3679((i_32376 - 1.0), K2_32372))) && !equal(q2_32391, Value(f3679((i_32376 + 1.0), K2_32372)))));
}
// sign4 102025
Value f3682(double x_32392, double y_32393, double h4_32394, double post2_32395, Value P15_32373, Value name_32378, Value mat5_32375, Value K2_32372, Value col_32385, Value L5_32379, Value r_32374) { Globals& G = *now_; if (missing(h4_32394)) h4_32394 = 1.25; if (missing(post2_32395)) post2_32395 = 1.3; 
if (truthy(post2_32395)) {
(void)({ const Value t59819 = P15_32373; ({ const Value t59820[] = {({ const Value t59821 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t59822[] = {Value(function(w3683, "", 1, {Value(x_32392), name_32378, Value(h4_32394), Value(y_32393), Value(post2_32395)}, 2))}; invoke(t59821, NM(16), SITE(37344), t59822, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t59819, NM(276), SITE(37345), t59820, uint32_t(3)); }); });
}
(void)({ const Value t59823 = P15_32373; ({ const Value t59824[] = {Value(((x_32392 - ((num(lengthOf(name_32378, SITE(37346))) * h4_32394) * 0.34)) - 0.4)), Value((y_32393 - 0.35)), Value((((num(lengthOf(name_32378, SITE(37347))) * h4_32394) * 0.68) + 0.8)), Value((h4_32394 + 0.5)), ({ const Value t59825[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_32375, undefined, t59825, uint32_t(1)); })}; invoke(t59823, NM(113), SITE(37348), t59824, uint32_t(5)); }); });
(void)({ const Value t59826[] = {K2_32372, P15_32373, name_32378, Value(x_32392), Value(y_32393), Value(h4_32394), col_32385, ({ const Value t59827 = L5_32379; ({ const Value t59828[] = {({ const Value t59829[] = {Value(5.0)}; call(r_32374, undefined, t59829, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t59827, NM(132), SITE(37349), t59828, uint32_t(4)); }); })}; call(G.neonText2_2710, undefined, t59826, uint32_t(8)); });
return undefined;
}
// r 103248
Value f3725(double e_32769, Value sd_32756, Value n3_32741, Box* i_32759) { Globals& G = *now_; 
return ({ const Value t60549[] = {sd_32756, Value(((3560.0 + (num(n3_32741) * 10.0)) + e_32769)), i_32759->v}; call(G.hash_264, undefined, t60549, uint32_t(3)); });
}
// skyline4 103466
Value f3741(Value K2_32873, Value z_32874, Value i0_32875, Value N9_32876, Value x02_32877, Value dx_32878, Value SP_32879, Value Y_32880, Value key7_32881) { Globals& G = *now_; if (missing(key7_32881)) key7_32881 = TX(1930); 
const Value t60698 = K2_32873; needObject(t60698); Value c2_32882 = get(t60698, NM(160), SITE(37901)); Value L5_32883 = get(t60698, NM(192), SITE(37902)); Value css12_32884 = get(t60698, NM(263), SITE(37903)); Value mixc17_32885 = get(t60698, NM(264), SITE(37904)); Value tone3_32886 = get(t60698, NM(313), SITE(37905)); Value world_32887 = get(t60698, NM(150), SITE(37906)); Value G21_32888 = element(G.GRID_3508, z_32874);
if (!truthy(G21_32888)) {
return undefined;
}
Value sd_32889 = get(world_32887, NM(137), SITE(37907)); double m3_32890 = ({ Value t60699 = get(K2_32873, NM(202), SITE(37908)); (num(t60699) / num(add(z_32874, get(K2_32873, NM(314), SITE(37909))))); }); Value air_32891 = ({ const Value t60700 = K2_32873; ({ const Value t60701[] = {z_32874}; invoke(t60700, NM(319), SITE(37910), t60701, uint32_t(1)); }); }); double dim15_32892 = (0.06 + (0.5 * (1.0 - num(get(L5_32883, NM(293), SITE(37911)))))); double k_32893 = Jmax(0.35, (1.0 - num(air_32891))); double sun_32894 = std::sin(({ Value t60704 = get(get(get(K2_32873, NM(347), SITE(37912)), NM(292), SITE(37913)), NM(353), SITE(37914)); (num(t60704) - (num(({ const Value t60702 = world_32887; ({ const Value t60703[] = {get(K2_32873, NM(78), SITE(37915))}; invoke(t60702, NM(455), SITE(37916), t60703, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_32895 = ({ const Value t60705[] = {get(L5_32883, NM(292), SITE(37917)), Value(0.2), Value(0.4)}; call(G.ease_263, undefined, t60705, uint32_t(3)); });
double top3_32896 = (num(get(K2_32873, NM(814), SITE(37918))) - 300.0); Value gl_32897 = ({ const Value t60706 = G.GLASS8_3507; ({ const Value t60707[] = {Value(function(w3742, "", 1, {c2_32882, Value(top3_32896), K2_32873, mixc17_32885, tone3_32886, z_32874, L5_32883, Value(dim15_32892), css12_32884}, 2))}; invoke(t60706, NM(16), SITE(37919), t60707, uint32_t(1)); }); }); Value wall6_32898 = ({ const Value t60708 = G.BODY3_3506; ({ const Value t60709[] = {Value(function(w3743, "", 1, {css12_32884, mixc17_32885, tone3_32886, z_32874, L5_32883, Value(dim15_32892)}, 2))}; invoke(t60708, NM(16), SITE(37920), t60709, uint32_t(1)); }); }); Value side8_32899 = ({ const Value t60710 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t60711[] = {Value(function(w3744, "", 1, {css12_32884, mixc17_32885, tone3_32886, z_32874, L5_32883, Value(dim15_32892), shone_32895, Value(sun_32894)}, 2))}; invoke(t60710, NM(16), SITE(37921), t60711, uint32_t(1)); }); }); Value dark5_32900 = ({ const Value t60712[] = {({ const Value t60713[] = {({ const Value t60714[] = {z_32874, ({ const Value t60715 = L5_32883; ({ const Value t60716[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t60715, NM(297), SITE(37922), t60716, uint32_t(1)); }); })}; call(tone3_32886, undefined, t60714, uint32_t(2)); }), get(L5_32883, NM(79), SITE(37923)), Value((dim15_32892 + 0.1))}; call(mixc17_32885, undefined, t60713, uint32_t(3)); })}; call(css12_32884, undefined, t60712, uint32_t(1)); }); Value beacon3_32901 = Value(array());
for (Walk t60717(({ const Value t60719 = element(f3733(K2_32873, key7_32881), z_32874); truthy(t60719) ? t60719 : Value(array()); })); t60717.next();) { const Value t60718 = t60717.now(); needObject(t60718); Value r_32909 = get(t60718, NM(158), SITE(37924)); Value i_32910 = get(t60718, NM(141), SITE(37925)); Value X_32911 = get(t60718, NM(114), SITE(37926)); Value lk_32912 = get(t60718, NM(1741), SITE(37927)); Value w_32913 = get(t60718, NM(4), SITE(37928)); Value h4_32914 = get(t60718, NM(203), SITE(37929)); Value x_32915 = get(t60718, NM(7), SITE(37930)); Value W9_32916 = get(t60718, NM(957), SITE(37931)); Value H6_32917 = get(t60718, NM(221), SITE(37932)); Value y_32918 = get(t60718, NM(8), SITE(37933)); Value t_32919 = get(t60718, NM(153), SITE(37934)); Value glass3_32920 = get(t60718, NM(296), SITE(37935)); Value u_32921 = get(t60718, NM(578), SITE(37936)); Value kind3_32922 = get(t60718, NM(57), SITE(37937)); Value cw_32923 = get(t60718, NM(821), SITE(37938)); Value cr_32924 = get(t60718, NM(1742), SITE(37939)); Value form2_32925 = get(t60718, NM(409), SITE(37940)); Value low9_32926 = get(t60718, NM(488), SITE(37941));
{
if ((less(z_32874, Value(600.0), 0) && !truthy(get(get(K2_32873, NM(152), SITE(37942)), NM(1454), SITE(37943))))) {
{
double D10_32932 = Jmin(num(w_32913), 20.0); Value l_32933 = (({ Value t60724 = add(x_32915, W9_32916); less(t60724, ({ const Value t60722 = K2_32873; ({ const Value t60723[] = {get(K2_32873, NM(78), SITE(37946)), z_32874}; invoke(t60722, NM(323), SITE(37947), t60723, uint32_t(2)); }); }), 0); }) ? add(x_32915, W9_32916) : (less(x_32915, ({ const Value t60720 = K2_32873; ({ const Value t60721[] = {get(K2_32873, NM(78), SITE(37944)), z_32874}; invoke(t60720, NM(323), SITE(37945), t60721, uint32_t(2)); }); }), 1) ? x_32915 : null));
if (!equal(l_32933, null)) {
{
Value x2_32934 = ({ const Value t60725 = K2_32873; ({ const Value t60726[] = {add(X_32911, (equal(l_32933, x_32915) ? Value(0.0) : w_32913)), add(z_32874, Value(D10_32932))}; invoke(t60725, NM(323), SITE(37948), t60726, uint32_t(2)); }); }); double q2_32935 = ({ Value t60728 = add(z_32874, get(K2_32873, NM(314), SITE(37949))); (num(t60728) / num(({ Value t60727 = add(z_32874, Value(D10_32932)); add(t60727, get(K2_32873, NM(314), SITE(37950))); }))); }); Value y2_32936 = ({ Value t60729 = get(K2_32873, NM(814), SITE(37951)); add(t60729, Value(((num(t_32919) - num(get(K2_32873, NM(814), SITE(37952)))) * q2_32935))); });
(void)({ const Value t60730 = c2_32882; invoke(t60730, NM(180), SITE(37953), nullptr, uint32_t(0)); });
(void)({ const Value t60731 = c2_32882; ({ const Value t60732[] = {l_32933, t_32919}; invoke(t60731, NM(187), SITE(37954), t60732, uint32_t(2)); }); });
(void)({ const Value t60733 = c2_32882; ({ const Value t60734[] = {x2_32934, y2_32936}; invoke(t60733, NM(186), SITE(37955), t60734, uint32_t(2)); }); });
(void)({ const Value t60735 = c2_32882; ({ const Value t60736[] = {x2_32934, Value(Jmin(num(y_32918), num(add(low9_32926, Value(2.0)))))}; invoke(t60735, NM(186), SITE(37956), t60736, uint32_t(2)); }); });
(void)({ const Value t60737 = c2_32882; ({ const Value t60738[] = {l_32933, Value(Jmin(num(y_32918), num(add(low9_32926, Value(2.0)))))}; invoke(t60737, NM(186), SITE(37957), t60738, uint32_t(2)); }); });
(void)({ const Value t60739 = c2_32882; invoke(t60739, NM(185), SITE(37958), nullptr, uint32_t(0)); });
(void)({ const Value t60740 = element(element(side8_32899, (equal(l_32933, x_32915) ? 0.0 : 1.0)), u_32921); set(c2_32882, NM(27), t60740, SITE(37959)); t60740; });
(void)({ const Value t60741[] = {Value(Jmin(num(l_32933), num(x2_32934))), Value(Jmin(num(t_32919), num(y2_32936))), Value(Jmax(num(l_32933), num(x2_32934))), y_32918, Value(function(w3746, "", 0, {c2_32882}, 2))}; call(G.partOf_511, undefined, t60741, uint32_t(5)); });
}
}
}
}
(void)({ const Value t60742 = (truthy(glass3_32920) ? element(gl_32897, Jmod(num(u_32921), 4.0)) : element(wall6_32898, u_32921)); set(c2_32882, NM(27), t60742, SITE(37960)); t60742; });
(void)({ const Value t60743 = c2_32882; invoke(t60743, NM(180), SITE(37961), nullptr, uint32_t(0)); });
Value a2_32927 = x_32915; Value b_32928 = W9_32916; Value tt_32929 = t_32919;
double foot8_32930 = Jmin(num(y_32918), num(add(low9_32926, Value(2.0)))); double Hs_32931 = (foot8_32930 - num(t_32919));
if (less(form2_32925, Value(0.2), 0)) {
{
(void)({ const Value t60744 = c2_32882; ({ const Value t60745[] = {x_32915, Value(foot8_32930)}; invoke(t60744, NM(187), SITE(37962), t60745, uint32_t(2)); }); });
(void)({ const Value t60746 = c2_32882; ({ const Value t60747[] = {x_32915, add(t_32919, Value((10.0 * m3_32890)))}; invoke(t60746, NM(186), SITE(37963), t60747, uint32_t(2)); }); });
(void)({ const Value t60748 = c2_32882; ({ const Value t60749[] = {add(x_32915, Value((num(W9_32916) * 0.4))), t_32919}; invoke(t60748, NM(186), SITE(37964), t60749, uint32_t(2)); }); });
(void)({ const Value t60750 = c2_32882; ({ const Value t60751[] = {add(x_32915, W9_32916), t_32919}; invoke(t60750, NM(186), SITE(37965), t60751, uint32_t(2)); }); });
(void)({ const Value t60752 = c2_32882; ({ const Value t60753[] = {add(x_32915, W9_32916), Value(foot8_32930)}; invoke(t60752, NM(186), SITE(37966), t60753, uint32_t(2)); }); });
(void)({ const Value t60754 = c2_32882; invoke(t60754, NM(185), SITE(37967), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_32925, Value(0.42), 0)) {
{
(void)({ const Value t60755 = c2_32882; ({ const Value t60756[] = {x_32915, add(t_32919, Value((num(H6_32917) * 0.3))), W9_32916, Value(Jmax(0.0, (Hs_32931 - (num(H6_32917) * 0.3))))}; invoke(t60755, NM(245), SITE(37968), t60756, uint32_t(4)); }); });
(void)({ const Value t60757 = c2_32882; ({ const Value t60758[] = {add(x_32915, Value((num(W9_32916) * 0.14))), t_32919, Value((num(W9_32916) * 0.72)), Value((num(H6_32917) * 0.32))}; invoke(t60757, NM(245), SITE(37969), t60758, uint32_t(4)); }); });
}
} else {
if (less(form2_32925, Value(0.56), 0)) {
{
double R5_32937 = (num(W9_32916) * 0.3);
(void)({ const Value t60759 = c2_32882; ({ const Value t60760[] = {x_32915, Value(foot8_32930)}; invoke(t60759, NM(187), SITE(37970), t60760, uint32_t(2)); }); });
(void)({ const Value t60761 = c2_32882; ({ const Value t60762[] = {x_32915, add(t_32919, Value(R5_32937))}; invoke(t60761, NM(186), SITE(37971), t60762, uint32_t(2)); }); });
(void)({ const Value t60763 = c2_32882; ({ const Value t60764[] = {x_32915, t_32919, add(x_32915, Value(R5_32937)), t_32919}; invoke(t60763, NM(243), SITE(37972), t60764, uint32_t(4)); }); });
(void)({ const Value t60765 = c2_32882; ({ const Value t60766[] = {Value((num(add(x_32915, W9_32916)) - R5_32937)), t_32919}; invoke(t60765, NM(186), SITE(37973), t60766, uint32_t(2)); }); });
(void)({ const Value t60767 = c2_32882; ({ const Value t60768[] = {add(x_32915, W9_32916), t_32919, add(x_32915, W9_32916), add(t_32919, Value(R5_32937))}; invoke(t60767, NM(243), SITE(37974), t60768, uint32_t(4)); }); });
(void)({ const Value t60769 = c2_32882; ({ const Value t60770[] = {add(x_32915, W9_32916), Value(foot8_32930)}; invoke(t60769, NM(186), SITE(37975), t60770, uint32_t(2)); }); });
(void)({ const Value t60771 = c2_32882; invoke(t60771, NM(185), SITE(37976), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t60772 = c2_32882; ({ const Value t60773[] = {x_32915, t_32919, W9_32916, Value(Jmax(1.0, Hs_32931))}; invoke(t60772, NM(245), SITE(37977), t60773, uint32_t(4)); }); });
}
}
}
if ((less(z_32874, Value(400.0), 1) || less(get(L5_32883, NM(224), SITE(37978)), Value(0.6), 1))) {
(void)({ const Value t60774[] = {Value(function(w3747, "", 0, {c2_32882}, 2))}; call(G.plain_512, undefined, t60774, uint32_t(1)); });
} else {
(void)({ const Value t60775[] = {x_32915, t_32919, add(x_32915, W9_32916), y_32918, Value(function(w3748, "", 0, {c2_32882}, 2))}; call(G.partOf_511, undefined, t60775, uint32_t(5)); });
}
if ((less(form2_32925, Value(0.42), 0) && less(form2_32925, Value(0.2), 3))) {
{
(void)(a2_32927 = add(x_32915, Value((num(W9_32916) * 0.14))));
(void)(b_32928 = Value((num(W9_32916) * 0.72)));
(void)(tt_32929 = t_32919);
}
}
(void)({ const Value t60776[] = {K2_32873, kind3_32922, a2_32927, add(tt_32929, Value((2.0 * m3_32890))), b_32928, Value((({ double t60777 = (num(low9_32926) - num(tt_32929)); Jmin(t60777, (num(H6_32917) * ((less(form2_32925, Value(0.42), 0) && less(form2_32925, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_32890))), cw_32923, cr_32924, Value(({ double t60778 = ((truthy(glass3_32920) ? 0.85 : 0.75) * k_32893); (t60778 * (0.12 + (0.88 * num(get(L5_32883, NM(293), SITE(37979)))))); })), i_32910}; call(G.cover2_3502, undefined, t60776, uint32_t(10)); });
if ((less(form2_32925, Value(0.42), 0) && less(form2_32925, Value(0.2), 3))) {
(void)({ const Value t60779[] = {K2_32873, kind3_32922, x_32915, add(t_32919, Value((num(H6_32917) * 0.3))), W9_32916, Value(({ double t60781 = ({ double t60780 = (num(low9_32926) - num(t_32919)); (t60780 - (num(H6_32917) * 0.3)); }); Jmin(t60781, (num(H6_32917) * 0.7)); })), cw_32923, cr_32924, Value(((0.8 * k_32893) * (0.12 + (0.88 * num(get(L5_32883, NM(293), SITE(37980))))))), add(i_32910, Value(1.0))}; call(G.cover2_3502, undefined, t60779, uint32_t(10)); });
}
(void)({ const Value t60782[] = {K2_32873, a2_32927, add(tt_32929, Value((3.0 * m3_32890))), b_32928, Value(((num(low9_32926) - num(tt_32929)) - (3.0 * m3_32890))), cw_32923, cr_32924, add(Value((num(i_32910) * 7.0)), z_32874), Value((k_32893 * (truthy(glass3_32920) ? 0.9 : 0.8)))}; call(G.nightly_3505, undefined, t60782, uint32_t(9)); });
if ((m3_32890 > 0.8)) {
{
Value q2_32938 = ({ const Value t60783[] = {Value(8.0)}; call(r_32909, undefined, t60783, uint32_t(1)); });
if (less(q2_32938, Value(0.5), 0)) {
{
(void)({ const Value t60784 = dark5_32900; set(c2_32882, NM(27), t60784, SITE(37981)); t60784; });
(void)({ const Value t60785 = c2_32882; ({ const Value t60786[] = {add(x_32915, Value((num(W9_32916) * (0.2 + (0.3 * num(({ const Value t60787[] = {Value(9.0)}; call(r_32909, undefined, t60787, uint32_t(1)); }))))))), Value((num(t_32919) - (3.0 * m3_32890))), Value((num(W9_32916) * 0.3)), Value(((3.0 * m3_32890) + 0.5))}; invoke(t60785, NM(46), SITE(37982), t60786, uint32_t(4)); }); });
}
} else {
if ((less(q2_32938, Value(0.62), 0) && less(h4_32914, Value(60.0), 1))) {
{
(void)({ const Value t60788 = c2_32882; invoke(t60788, NM(180), SITE(37983), nullptr, uint32_t(0)); });
(void)({ const Value t60789 = c2_32882; ({ const Value t60790[] = {add(x_32915, Value((num(W9_32916) * 0.5))), t_32919}; invoke(t60789, NM(187), SITE(37984), t60790, uint32_t(2)); }); });
(void)({ const Value t60791 = c2_32882; ({ const Value t60792[] = {add(x_32915, Value((num(W9_32916) * 0.5))), Value((num(t_32919) - (13.0 * m3_32890)))}; invoke(t60791, NM(186), SITE(37985), t60792, uint32_t(2)); }); });
(void)({ const Value t60793 = c2_32882; ({ const Value t60794[] = {Value((num(add(x_32915, Value((num(W9_32916) * 0.5)))) - (4.0 * m3_32890))), Value((num(t_32919) - (10.0 * m3_32890)))}; invoke(t60793, NM(187), SITE(37986), t60794, uint32_t(2)); }); });
(void)({ const Value t60795 = c2_32882; ({ const Value t60796[] = {add(add(x_32915, Value((num(W9_32916) * 0.5))), Value((13.0 * m3_32890))), Value((num(t_32919) - (17.0 * m3_32890)))}; invoke(t60795, NM(186), SITE(37987), t60796, uint32_t(2)); }); });
(void)({ const Value t60802 = ({ const Value t60797[] = {({ const Value t60798[] = {({ const Value t60799[] = {z_32874, ({ const Value t60800 = L5_32883; ({ const Value t60801[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t60800, NM(297), SITE(37988), t60801, uint32_t(1)); }); })}; call(tone3_32886, undefined, t60799, uint32_t(2)); }), get(L5_32883, NM(79), SITE(37989)), Value(dim15_32892)}; call(mixc17_32885, undefined, t60798, uint32_t(3)); })}; call(css12_32884, undefined, t60797, uint32_t(1)); }); set(c2_32882, NM(179), t60802, SITE(37990)); t60802; });
(void)({ const double t60803 = Jmax(0.8, (0.5 * m3_32890)); set(c2_32882, NM(183), Value(t60803), SITE(37991)); t60803; });
(void)({ const Value t60804 = c2_32882; invoke(t60804, NM(184), SITE(37992), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_32914, Value(60.0), 0) && ({ Value t60806 = ({ const Value t60805[] = {Value(10.0)}; call(r_32909, undefined, t60805, uint32_t(1)); }); less(t60806, Value((equal(lk_32912, TX(2052)) ? 0.7 : 0.34)), 0); })) && (m3_32890 > 1.5))) {
{
Value col_32939 = ({ const Value t60807[] = {({ const Value t60808 = G.BAND_3423; ({ const Value t60809[] = {Value(0.0), Value(8.0)}; invoke(t60808, NM(232), SITE(37993), t60809, uint32_t(2)); }); }), ({ const Value t60810[] = {Value(11.0)}; call(r_32909, undefined, t60810, uint32_t(1)); })}; call(G.pickOf3_3491, undefined, t60807, uint32_t(2)); }); Value P15_32940 = ({ const Value t60811[] = {K2_32873, x_32915, t_32919, Value(m3_32890)}; call(G.pen6_3427, undefined, t60811, uint32_t(4)); });
(void)({ const Value t60812[] = {K2_32873, P15_32940, Value((num(w_32913) * 0.12)), Value(0.8), Value((num(w_32913) * 0.76)), Value(4.6), ({ const Value t60813[] = {({ Arr* t60814 = array(5); spread(t60814, get(G.WORD_3433, NM(1743), SITE(37994))); spread(t60814, ({ const Value t60815 = get(G.WORD_3433, NM(1744), SITE(37995)); ({ const Value t60816[] = {Value(0.0), Value(1.0)}; invoke(t60815, NM(232), SITE(37996), t60816, uint32_t(2)); }); })); t60814->push(TX(2346)); t60814->push(TX(2347)); t60814->push(TX(2348)); Value{t60814}; }), ({ const Value t60817[] = {Value(12.0)}; call(r_32909, undefined, t60817, uint32_t(1)); })}; call(G.pickOf3_3491, undefined, t60813, uint32_t(2)); }), (less(({ const Value t60818[] = {Value(13.0)}; call(r_32909, undefined, t60818, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_32939), made(SHAPE(599), {({ const Value t60819[] = {K2_32873}; call(G.signOn_3492, undefined, t60819, uint32_t(1)); }), (less(({ const Value t60820[] = {Value(13.0)}; call(r_32909, undefined, t60820, uint32_t(1)); }), Value(0.4), 0) ? col_32939 : null), Value(false)})}; call(G.plate4_3442, undefined, t60812, uint32_t(9)); });
}
}
}
}
if ((less(h4_32914, Value(62.0), 1) && less(({ const Value t60821[] = {K2_32873}; call(G.eve3_3436, undefined, t60821, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t60822 = beacon3_32901; ({ const Value t60823[] = {add(x_32915, Value((num(W9_32916) * 0.06))), t_32919, add(x_32915, Value((num(W9_32916) * 0.94))), t_32919}; invoke(t60822, NM(2), SITE(37997), t60823, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_32901, SITE(37998)))) {
{
double a2_32941 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_32873, NM(154), SITE(37999))) * 2.1)), z_32874))), 2.0))); Value q2_32942 = ({ const Value t60824[] = {Value((1.5 * m3_32890)), Value(0.7), Value(2.2)}; call(G.clamp4_260, undefined, t60824, uint32_t(3)); });
(void)({ const Value t60825 = c2_32882; invoke(t60825, NM(180), SITE(38000), nullptr, uint32_t(0)); });
{ double i_32943 = 0.0;
for (; ({ double t60827 = i_32943; less(Value(t60827), lengthOf(beacon3_32901, SITE(38001)), 0); }); (void)(i_32943 = (i_32943 + 2.0))) {
(void)({ const Value t60828 = c2_32882; ({ const Value t60829[] = {Value(({ Value t60830 = element(beacon3_32901, i_32943); (num(t60830) - (num(q2_32942) / 2.0)); })), Value((num(element(beacon3_32901, (i_32943 + 1.0))) - num(q2_32942))), q2_32942, q2_32942}; invoke(t60828, NM(245), SITE(38002), t60829, uint32_t(4)); }); });
} }
(void)({ const Value t60833 = ({ const Value t60831[] = {G.RED16_3420, Value((num(({ const Value t60832[] = {K2_32873}; call(G.eve3_3436, undefined, t60832, uint32_t(1)); })) * a2_32941))}; call(css12_32884, undefined, t60831, uint32_t(2)); }); set(c2_32882, NM(27), t60833, SITE(38003)); t60833; });
(void)({ const Value t60834 = c2_32882; invoke(t60834, NM(182), SITE(38004), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hh 104074
double f3806(Value X_33348, double H6_33313, Value a0_33336, Value b0_33337) { Globals& G = *now_; 
return (H6_33313 * num(({ const Value t62066[] = {Value(({ double t62067 = (num(X_33348) - num(a0_33336)); Jmin(t62067, (num(b0_33337) - num(X_33348))); })), Value(0.0), Value(190.0)}; call(G.ease_263, undefined, t62066, uint32_t(3)); })));
}
// signal 104963
Value f3884(Value K2_33874, Value P15_33875, double a2_33876, double kind3_33877, Value s2_33878) { Globals& G = *now_; 
Value f3_33879 = ({ const Value t63401[] = {K2_33874}; call(G.near6_2704, undefined, t63401, uint32_t(1)); }); Value st6_33880 = ({ const Value t63407 = ({ Value t63403; t63403 = ({ const Value t63404 = get(K2_33874, NM(150), SITE(39174)); const Value t63405 = get(t63404, NM(1755), SITE(39175)); if (t63405.none()) goto L63402; ({ const Value t63406[] = {get(K2_33874, NM(78), SITE(39176)), s2_33878}; call(t63405, t63404, t63406, uint32_t(2)); }); }); L63402: t63403; }); !t63407.none() ? t63407 : Value(0.0); });
if (!truthy(kind3_33877)) {
{
(void)({ const Value t63408 = P15_33875; ({ const Value t63409[] = {listed({listed({listed({Value(a2_33876), Value(0.0)}), listed({Value(a2_33876), Value(5.7)})}), listed({listed({Value(a2_33876), Value(5.5)}), listed({Value((a2_33876 + 2.6)), Value(5.7)})})}), ({ const Value t63410[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_33879, undefined, t63410, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_33875, NM(265), SITE(39177))))))}; invoke(t63408, NM(276), SITE(39178), t63409, uint32_t(3)); }); });
(void)({ const Value t63411 = P15_33875; ({ const Value t63412[] = {Value((a2_33876 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t63413[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_33879, undefined, t63413, uint32_t(1)); })}; invoke(t63411, NM(113), SITE(39179), t63412, uint32_t(5)); }); });
(void)({ const Value t63414 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t63415[] = {Value(function(w3885, "", 2, {Value(a2_33876), st6_33880, P15_33875, K2_33874, f3_33879}, 2))}; invoke(t63414, NM(21), SITE(39180), t63415, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t63416 = P15_33875; ({ const Value t63417[] = {listed({listed({listed({Value(a2_33876), Value(0.0)}), listed({Value(a2_33876), Value(3.3)})})}), ({ const Value t63418[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_33879, undefined, t63418, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_33875, NM(265), SITE(39181))))))}; invoke(t63416, NM(276), SITE(39182), t63417, uint32_t(3)); }); });
(void)({ const Value t63419 = P15_33875; ({ const Value t63420[] = {Value((a2_33876 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t63421[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_33879, undefined, t63421, uint32_t(1)); })}; invoke(t63419, NM(113), SITE(39183), t63420, uint32_t(5)); }); });
bool go4_33885 = equal(st6_33880, Value(0.0));
(void)({ const Value t63422 = P15_33875; ({ const Value t63423[] = {Value((a2_33876 - 0.15)), Value((go4_33885 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t63424 = K2_33874; ({ const Value t63425[] = {(go4_33885 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t63424, NM(263), SITE(39184), t63425, uint32_t(1)); }); }), Value(false)}; invoke(t63422, NM(113), SITE(39185), t63423, uint32_t(6)); }); });
(void)({ const Value t63426[] = {K2_33874, ({ const Value t63427 = P15_33875; ({ const Value t63428[] = {Value(a2_33876)}; invoke(t63427, NM(114), SITE(39186), t63428, uint32_t(1)); }); }), ({ const Value t63429 = P15_33875; ({ const Value t63430[] = {Value((go4_33885 ? 2.7 : 3.1))}; invoke(t63429, NM(271), SITE(39187), t63430, uint32_t(1)); }); }), Value((1.1 * num(get(P15_33875, NM(265), SITE(39188))))), (go4_33885 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t63431[] = {K2_33874}; call(G.eve3_3436, undefined, t63431, uint32_t(1)); })))))}; call(G.glow3_2708, undefined, t63426, uint32_t(6)); });
}
}
return undefined;
}
// function 110107
Value w4039(const Call& c) { (void)c;   Box* s2_35241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_35260 = c[0]; 
return Value((({ Value t66331 = s2_35241->v; less(t66331, get(q2_35260, NM(78), SITE(40681)), 1); }) && ({ Value t66332 = s2_35241->v; less(t66332, get(q2_35260, NM(76), SITE(40682)), 0); })));
}
// band7 110189
Value f4054(Value o0_35363, double y02_35364, Value o1_35365, double y12_35366, Value col_35367, Value R5_35340, Value p_35360, Value q2_35361, Value at__35332, Value L5_35330) { 
return ({ Value t66518 = f4052(p_35360, ({ const Value t66514[] = {p_35360}; call(o0_35363, undefined, t66514, uint32_t(1)); }), Value(y02_35364), at__35332); Value t66519 = f4052(q2_35361, ({ const Value t66515[] = {q2_35361}; call(o0_35363, undefined, t66515, uint32_t(1)); }), Value(y02_35364), at__35332); Value t66520 = f4052(q2_35361, ({ const Value t66516[] = {q2_35361}; call(o1_35365, undefined, t66516, uint32_t(1)); }), Value(y12_35366), at__35332); f4053(t66518, t66519, t66520, f4052(p_35360, ({ const Value t66517[] = {p_35360}; call(o1_35365, undefined, t66517, uint32_t(1)); }), Value(y12_35366), at__35332), col_35367, L5_35330); });
}
// pt 110318
Value f4079(Value X_35535, Value o_35536, Value y_35537, Value C7_35532, Value sc_35523, Value out10_35525) { Globals& G = *now_; 
Value p_35538 = ({ const Value t66721 = C7_35532; ({ const Value t66722[] = {X_35535}; invoke(t66721, NM(197), SITE(40930), t66722, uint32_t(1)); }); });
if (!truthy(p_35538)) {
(void)({ const Value t66723 = C7_35532; ({ const Value t66724[] = {X_35535, (p_35538 = ({ const Value t66725 = sc_35523; ({ const Value t66726[] = {X_35535, out10_35525}; invoke(t66725, NM(194), SITE(40931), t66726, uint32_t(2)); }); }))}; invoke(t66723, NM(200), SITE(40932), t66724, uint32_t(2)); }); });
}
Value v_35539 = ({ const Value t66727[] = {p_35538, o_35536}; call(G.lay2_3677, undefined, t66727, uint32_t(2)); });
return listed({({ Value t66728 = get(p_35538, NM(7), SITE(40933)); add(t66728, element(v_35539, 0.0)); }), Value((num(y_35537) - num(get(out10_35525, NM(8), SITE(40934))))), ({ Value t66729 = get(p_35538, NM(139), SITE(40935)); add(t66729, element(v_35539, 1.0)); })});
}
// function 110487
Value w4089(const Call& c) { (void)c;     Value e_35670 = c[0]; 
return get(get(e_35670, NM(1157), SITE(41208)), NM(618), SITE(41209));
}
// function 110585
Value w4119(const Call& c) { Globals& G = *now_; (void)c;     Value e_35770 = c[0]; 
return ({ const Value t67288[] = {get(get(e_35770, NM(1157), SITE(41417)), NM(657), SITE(41418)), Value(0.12), Value(0.78)}; call(G.ease_263, undefined, t67288, uint32_t(3)); });
}
// bank5 111455
Value f4202(Value w_36268, Value X_36269, Value z_36270, Value h4_36271) { Globals& G = *now_; 
for (Walk t68020(({ const Value t68021[] = {w_36268, X_36269}; call(G.near9_3817, undefined, t68021, uint32_t(2)); })); t68020.next();) { Value g_36272 = t68020.now();
{
if ((less(X_36269, Value(({ Value t68022 = get(g_36272, NM(78), SITE(41980)); (num(t68022) - G.REACH6_3809); })), 0) || less(X_36269, ({ Value t68023 = get(g_36272, NM(76), SITE(41981)); add(t68023, Value(G.REACH6_3809)); }), 1))) {
continue;
}
double d_36273 = (num(z_36270) - num(({ const Value t68024[] = {({ const Value t68025 = w_36268; ({ const Value t68026[] = {X_36269}; invoke(t68025, NM(147), SITE(41982), t68026, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t68024, uint32_t(1)); })));
if (((d_36273 <= 0.6) || (d_36273 > 170.0))) {
continue;
}
bool inn_36274 = (less(X_36269, get(g_36272, NM(78), SITE(41983)), 3) && less(X_36269, get(g_36272, NM(76), SITE(41984)), 2)); Value H6_36275 = ({ const Value t68027 = w_36268; ({ const Value t68028[] = {X_36269}; invoke(t68027, NM(42), SITE(41985), t68028, uint32_t(1)); }); }); double n3_36276 = ({ double t68031 = (1.6 * num(({ const Value t68029[] = {get(w_36268, NM(137), SITE(41986)), Value(850.0), Value((num(X_36269) / 60.0))}; call(G.noise_265, undefined, t68029, uint32_t(3)); }))); (t68031 + (0.7 * num(({ const Value t68030[] = {get(w_36268, NM(137), SITE(41987)), Value(851.0), Value((num(X_36269) / 13.0))}; call(G.noise_265, undefined, t68030, uint32_t(3)); })))); }); double up6_36277 = ((17.0 * (1.0 - std::exp(((-d_36273) / 24.0)))) + (n3_36276 * num(({ const Value t68032[] = {Value(d_36273), Value(3.0), Value(14.0)}; call(G.ease_263, undefined, t68032, uint32_t(3)); }))));
Value y_36278 = undefined;
if (inn_36274) {
(void)(y_36278 = Value(((num(add(H6_36275, Value(G.TOP7_3811))) - 0.1) + up6_36277)));
} else {
{
Value k_36279 = (less(X_36269, get(g_36272, NM(78), SITE(41992)), 0) ? ({ const Value t68033[] = {X_36269, Value(({ Value t68034 = get(g_36272, NM(78), SITE(41988)); (num(t68034) - G.REACH6_3809); })), get(g_36272, NM(78), SITE(41989))}; call(G.ease_263, undefined, t68033, uint32_t(3)); }) : Value((1.0 - num(({ const Value t68035[] = {X_36269, get(g_36272, NM(76), SITE(41990)), ({ Value t68036 = get(g_36272, NM(76), SITE(41991)); add(t68036, Value(G.REACH6_3809)); })}; call(G.ease_263, undefined, t68035, uint32_t(3)); })))));
(void)(y_36278 = add(H6_36275, Value((num(k_36279) * (({ double t68038 = G.TOP7_3811; (t68038 * num(({ const Value t68037[] = {Value(d_36273), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_36279)))))}; call(G.ease_263, undefined, t68037, uint32_t(3)); }))); }) + up6_36277)))));
if (less(k_36279, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_36271 = Value(({ Value t68042 = h4_36271; Jmax(num(t68042), num(({ const Value t68039[] = {y_36278, Value(({ Value t68040 = y_36278; Jmin(num(t68040), num(h4_36271)); })), ({ const Value t68041[] = {Value(d_36273), Value(55.0), Value(160.0)}; call(G.ease_263, undefined, t68041, uint32_t(3)); })}; call(G.mix3_261, undefined, t68039, uint32_t(3)); }))); })));
}
}
return h4_36271;
}
// p0 112061
Value f4234(Value e_36504, Value side8_36499, Value w_36392, Value C7_36394, Value sc_36386, Value m3_36390, Value dir_36391, Value out10_36388) { Globals& G = *now_; 
Value p_36505 = f4223(e_36504, C7_36394, sc_36386, m3_36390, dir_36391, out10_36388); Value g_36506 = (less(side8_36499, Value(0.0), 0) ? get(p_36505, NM(1764), SITE(42147)) : get(p_36505, NM(1765), SITE(42148))); Value d_36507 = ({ const Value t68441[] = {e_36504}; call(G.wing_3846, undefined, t68441, uint32_t(1)); }); double h4_36508 = ({ double t68445 = Jmax((-0.1), ({ Value t68443 = ({ Value t68442 = get(p_36505, NM(78), SITE(42149)); f4218(w_36392, t68442, d_36507, get(p_36505, NM(221), SITE(42150)), side8_36499); }); (num(t68443) - num(get(p_36505, NM(221), SITE(42151)))); })); (t68445 + (0.3 * num(({ const Value t68444[] = {e_36504, Value((-G.RUN4_3837)), Value((-13.0))}; call(G.ease_263, undefined, t68444, uint32_t(3)); })))); });
return made(SHAPE(653), {p_36505, Value((num(side8_36499) * num(add(g_36506, d_36507)))), Value(Jmin(h4_36508, (G.TOP8_3838 + 0.75)))});
}
// house6 113006
Value f4342(Value sc_37480, Value L5_37481, Value i_37482, Value at18_37483, Value out10_37484) { Globals& G = *now_; 
Value w_37485 = get(sc_37480, NM(4), SITE(42854)); Value m3_37486 = get(i_37482, NM(78), SITE(42855)); Value look7_37487 = ({ const Value t69791 = get(get(w_37485, NM(79), SITE(42856)), NM(561), SITE(42857)); truthy(t69791) ? t69791 : Value(object()); }); Value seed2_37488 = ({ const Value t69792 = get(i_37482, NM(137), SITE(42858)); truthy(t69792) ? t69792 : Value(1.0); });
if (!equal(get(i_37482, NM(57), SITE(42859)), TX(41))) {
{
(void)f4332(({ const Value t69793[] = {sc_37480, L5_37481, at18_37483, out10_37484}; call(G.tools_3910, undefined, t69793, uint32_t(4)); }), L5_37481, sc_37480, i_37482, out10_37484);
return undefined;
}
}
const Value t69795 = ({ const Value t69794[] = {sc_37480, L5_37481, at18_37483, out10_37484}; call(G.tools_3910, undefined, t69794, uint32_t(4)); }); needObject(t69795); Value a2_37490 = get(t69795, NM(126), SITE(42860)); Value flat12_37491 = get(t69795, NM(582), SITE(42861)); Value box11_37492 = get(t69795, NM(113), SITE(42862));
Value acc_37493 = ({ const Value t69796[] = {w_37485, i_37482, ({ const Value t69797 = get(look7_37487, NM(1053), SITE(42863)); truthy(t69797) ? t69797 : G.ACCENT2_3909; })}; call(G.accentOf_657, undefined, t69796, uint32_t(3)); }); const Value t69803 = listOf((truthy(({ const Value t69802[] = {w_37485, i_37482}; call(G.inIndia_656, undefined, t69802, uint32_t(2)); })) ? listed({TX(194), element(G.INDIA_655, 1.0), element(G.INDIA_655, 0.0), element(G.INDIA_655, 2.0), element(get(G.ROOFS5_3907, NM(1389), SITE(42864)), 4.0)}) : ((equal(get(get(w_37485, NM(79), SITE(42869)), NM(50), SITE(42870)), TX(36)) && equal(({ const Value t69801[] = {TX(36), i_37482}; call(G.kindOf_647, undefined, t69801, uint32_t(2)); }), TX(2513))) ? listed({TX(194), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_37485, NM(79), SITE(42867)), NM(50), SITE(42868)), TX(36)) && equal(({ const Value t69800[] = {TX(36), i_37482}; call(G.kindOf_647, undefined, t69800, uint32_t(2)); }), TX(98))) ? listed({TX(194), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t69799 = ({ Value t69798 = G.ROOFS5_3907; element(t69798, get(get(w_37485, NM(79), SITE(42865)), NM(50), SITE(42866))); }); truthy(t69799) ? t69799 : G.FLAT2_3908; }))))); Value shape12_37494 = element(t69803, 0.0); Value roof6_37495 = element(t69803, 1.0); Value band0_37496 = element(t69803, 2.0); Value band22_37497 = element(t69803, 3.0); Value post2_37498 = element(t69803, 4.0); Value band7_37499 = (truthy(({ const Value t69805 = band0_37496; !truthy(t69805) ? t69805 : Value(less(({ const Value t69804[] = {seed2_37488, Value(3.0)}; call(G.hash_264, undefined, t69804, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_37496 : acc_37493); Value body3_37500 = ({ const Value t69809 = ({ Value t69807; t69807 = ({ const Value t69808 = get(look7_37487, NM(761), SITE(42871)); if (t69808.none()) goto L69806; element(t69808, 0.0); }); L69806: t69807; }); truthy(t69809) ? t69809 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_37501 = ({ const Value t69815 = ({ const Value t69814 = ({ const Value t69810[] = {w_37485, i_37482}; call(G.capColour_658, undefined, t69810, uint32_t(2)); }); truthy(t69814) ? t69814 : ({ Value t69812; t69812 = ({ const Value t69813 = get(look7_37487, NM(761), SITE(42872)); if (t69813.none()) goto L69811; element(t69813, 1.0); }); L69811: t69812; }); }); truthy(t69815) ? t69815 : acc_37493; }); double P15_37502 = G.PUMP_3903; Value bare6_37503 = ({ const Value t69816 = get(look7_37487, NM(305), SITE(42873)); truthy(t69816) ? t69816 : Value(equal(shape12_37494, TX(452))); });
Value from3_37504 = get(L5_37481, NM(146), SITE(42874)); Value had_37505 = lengthOf(get(out10_37484, NM(288), SITE(42875)), SITE(42876));
(void)({ const Value t69817[] = {Value((num(m3_37486) - 16.4)), add(m3_37486, Value(16.4)), Value((P15_37502 - 0.62)), Value((P15_37502 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3896}; call(box11_37492, undefined, t69817, uint32_t(7)); });
for (Walk t69818(listed({Value((-16.0)), Value(16.0)})); t69818.next();) { Value e_37512 = t69818.now();
{
(void)({ const Value t69819[] = {Value((num(add(m3_37486, e_37512)) - 0.07)), add(add(m3_37486, e_37512), Value(0.07)), Value((P15_37502 - 0.07)), Value((P15_37502 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_37492, undefined, t69819, uint32_t(7)); });
}
}
Value kind3_37506 = ({ const Value t69820[] = {get(get(w_37485, NM(79), SITE(42877)), NM(50), SITE(42878)), i_37482}; call(G.kindOf_647, undefined, t69820, uint32_t(2)); }); Value T03_37507 = ({ const Value t69821[] = {sc_37480, L5_37481, at18_37483, out10_37484}; call(G.tools_3910, undefined, t69821, uint32_t(4)); });
if (truthy(({ const Value t69822 = element(G.OLDPUMP_613, kind3_37506); truthy(t69822) ? t69822 : Value(equal(kind3_37506, TX(1008))); }))) {
{ double q2_37513 = 0.0;
for (; ({ double t69824 = q2_37513; less(Value(t69824), get(G.STOP_824, NM(1051), SITE(42879)), 0); }); (q2_37513 = (q2_37513 + 1.0))) {
(void)({ Value t69826 = ({ const Value t69825[] = {i_37482, Value(q2_37513)}; call(G.dockAt_830, undefined, t69825, uint32_t(2)); }); f4183(T03_37507, L5_37481, kind3_37506, t69826, q2_37513); });
} }
} else {
if (truthy(({ const bool t69827 = !equal(shape12_37494, TX(452)); t69827 ? Value(t69827) : element(G.SLABS_612, kind3_37506); }))) {
{ double q2_37514 = 0.0;
for (; ({ double t69829 = q2_37514; less(Value(t69829), get(G.STOP_824, NM(1051), SITE(42880)), 0); }); (q2_37514 = (q2_37514 + 1.0))) {
{
Value s2_37515 = ({ const Value t69830[] = {i_37482, Value(q2_37514)}; call(G.dockAt_830, undefined, t69830, uint32_t(2)); });
(void)({ const Value t69831[] = {Value((num(s2_37515) - 0.45)), add(s2_37515, Value(0.45)), Value((P15_37502 - 0.27)), Value((P15_37502 + 0.27)), Value(0.15), Value(1.7), body3_37500}; call(box11_37492, undefined, t69831, uint32_t(7)); });
(void)({ const Value t69832[] = {Value((num(s2_37515) - 0.47)), add(s2_37515, Value(0.47)), Value((P15_37502 - 0.29)), Value((P15_37502 + 0.29)), Value(1.62), Value(1.92), stripe_37501}; call(box11_37492, undefined, t69832, uint32_t(7)); });
for (Walk t69833(listed({Value((-1.0)), Value(1.0)})); t69833.next();) { Value e_37516 = t69833.now();
{

(void)({ double t69834 = (num(s2_37515) - 0.3); Value t69835 = add(s2_37515, Value(0.3)); f4344(t69834, t69835, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_37502, e_37516, L5_37481, a2_37490); });
double up6_37518 = (P15_37502 + (num(e_37516) * 0.3)); double off3_37519 = (P15_37502 + (num(e_37516) * 0.32));
(void)({ double t69836 = (num(s2_37515) - 0.24); Value t69837 = add(s2_37515, Value(0.24)); f4344(t69836, t69837, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_37518, P15_37502, e_37516, L5_37481, a2_37490); });
(void)({ double t69838 = (num(s2_37515) - 0.24); Value t69839 = add(s2_37515, Value(0.02)); f4344(t69838, t69839, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_37518, P15_37502, e_37516, L5_37481, a2_37490); });
for (Walk t69840(listed({Value(0.09), Value(0.16), Value(0.23)})); t69840.next();) { Value h4_37527 = t69840.now();
(void)({ double t69841 = (num(add(s2_37515, h4_37527)) - 0.02); Value t69842 = add(add(s2_37515, h4_37527), Value(0.02)); f4344(t69841, t69842, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_37518, P15_37502, e_37516, L5_37481, a2_37490); });
}
for (Walk t69843(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t69843.next();) { const Value t69844 = listOf(t69843.now()); Value h4_37528 = element(t69844, 0.0); Value x_37529 = element(t69844, 1.0); Value c2_37530 = element(t69844, 2.0);
{
(void)({ double t69845 = (num(add(s2_37515, h4_37528)) - 0.075); Value t69846 = add(add(s2_37515, h4_37528), Value(0.075)); f4344(t69845, t69846, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_37502, e_37516, L5_37481, a2_37490); });
(void)({ double t69847 = (num(add(s2_37515, h4_37528)) - 0.035); f4344(t69847, add(add(s2_37515, h4_37528), Value(0.035)), 0.72, 1.06, c2_37530, 3.0, up6_37518, P15_37502, e_37516, L5_37481, a2_37490); });
Value H6_37531 = listed({listed({x_37529, Value(1.62)}), listed({x_37529, Value(0.62)}), listed({Value((num(x_37529) * 0.9)), Value(0.44)}), listed({Value((num(add(x_37529, h4_37528)) / 2.0)), Value(0.36)}), listed({Value((num(h4_37528) * 1.02)), Value(0.46)}), listed({h4_37528, Value(0.72)})});
{ double n3_37532 = 1.0;
for (; ({ double t69849 = n3_37532; less(Value(t69849), lengthOf(H6_37531, SITE(42881)), 0); }); (n3_37532 = (n3_37532 + 1.0))) {
{
const Value t69850 = listOf(element(H6_37531, (n3_37532 - 1.0))); Value x02_37533 = element(t69850, 0.0); Value y02_37534 = element(t69850, 1.0); const Value t69851 = listOf(element(H6_37531, n3_37532)); Value x12_37535 = element(t69851, 0.0); Value y12_37536 = element(t69851, 1.0); double l_37537 = ({ double t69852 = (num(x12_37535) - num(x02_37533)); Jhypot(t69852, (num(y12_37536) - num(y02_37534))); }); double nx_37538 = (((num(y12_37536) - num(y02_37534)) / l_37537) * 0.017); double ny_37539 = (((-(num(x12_37535) - num(x02_37533))) / l_37537) * 0.017); Value q3_37540 = listed({({ const Value t69853[] = {add(add(s2_37515, x02_37533), Value(nx_37538)), Value(off3_37519), add(y02_37534, Value(ny_37539))}; call(a2_37490, undefined, t69853, uint32_t(3)); }), ({ const Value t69854[] = {Value((num(add(s2_37515, x02_37533)) - nx_37538)), Value(off3_37519), Value((num(y02_37534) - ny_37539))}; call(a2_37490, undefined, t69854, uint32_t(3)); }), ({ const Value t69855[] = {Value((num(add(s2_37515, x12_37535)) - nx_37538)), Value(off3_37519), Value((num(y12_37536) - ny_37539))}; call(a2_37490, undefined, t69855, uint32_t(3)); }), ({ const Value t69856[] = {add(add(s2_37515, x12_37535), Value(nx_37538)), Value(off3_37519), add(y12_37536, Value(ny_37539))}; call(a2_37490, undefined, t69856, uint32_t(3)); })});
(void)({ const Value t69857 = L5_37481; ({ Arr* t69858 = array(3); spread(t69858, (less(e_37516, Value(0.0), 0) ? ({ const Value t69859 = q3_37540; invoke(t69859, NM(222), SITE(42882), nullptr, uint32_t(0)); }) : q3_37540)); t69858->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t69858->push(Value(3.0)); const Value t69858r = invoke(t69857, NM(1437), SITE(42883), t69858->a, uint32_t(t69858->n)); keep(t69858); t69858r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_37541 = 0.0;
for (; ({ double t69861 = q2_37541; less(Value(t69861), get(G.STOP_824, NM(1051), SITE(42884)), 0); }); (q2_37541 = (q2_37541 + 1.0))) {
{
Value s2_37542 = ({ const Value t69862[] = {i_37482, Value(q2_37541)}; call(G.dockAt_830, undefined, t69862, uint32_t(2)); });
for (Walk t69863(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t69863.next();) { const Value t69864 = listOf(t69863.now()); Value e_37543 = element(t69864, 0.0); Value h4_37544 = element(t69864, 1.0); Value c2_37545 = element(t69864, 2.0);
{
(void)({ const Value t69865[] = {Value((num(add(s2_37542, e_37543)) - 0.013)), add(add(s2_37542, e_37543), Value(0.013)), Value((P15_37502 - 0.013)), Value((P15_37502 + 0.013)), add(h4_37544, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_37492, undefined, t69865, uint32_t(7)); });
(void)({ const Value t69866[] = {Value((num(add(s2_37542, e_37543)) - 0.035)), add(add(s2_37542, e_37543), Value(0.035)), Value((P15_37502 - 0.035)), Value((P15_37502 + 0.035)), h4_37544, add(h4_37544, Value(0.24)), c2_37545}; call(box11_37492, undefined, t69866, uint32_t(7)); });
}
}
(void)({ const Value t69867[] = {Value((num(s2_37542) - 1.1)), add(s2_37542, Value(1.1)), Value((P15_37502 - 0.25)), Value((P15_37502 + 0.25)), Value(4.9), Value(5.4), stripe_37501, Value(17.0)}; call(box11_37492, undefined, t69867, uint32_t(8)); });
for (Walk t69868(({ Value t69870 = G.DIGIT_3912; element(t69870, q2_37541); })); t69868.next();) { const Value t69869 = listOf(t69868.now()); Value x02_37546 = element(t69869, 0.0); Value y02_37547 = element(t69869, 1.0); Value x12_37548 = element(t69869, 2.0); Value y12_37549 = element(t69869, 3.0);
(void)({ const Value t69871 = L5_37481; ({ const Value t69872[] = {({ const Value t69873[] = {Value((num(s2_37542) - 1.11)), Value((P15_37502 - num(x12_37548))), y02_37547}; call(a2_37490, undefined, t69873, uint32_t(3)); }), ({ const Value t69874[] = {Value((num(s2_37542) - 1.11)), Value((P15_37502 - num(x02_37546))), y02_37547}; call(a2_37490, undefined, t69874, uint32_t(3)); }), ({ const Value t69875[] = {Value((num(s2_37542) - 1.11)), Value((P15_37502 - num(x02_37546))), y12_37549}; call(a2_37490, undefined, t69875, uint32_t(3)); }), ({ const Value t69876[] = {Value((num(s2_37542) - 1.11)), Value((P15_37502 - num(x12_37548))), y12_37549}; call(a2_37490, undefined, t69876, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t69871, NM(1437), SITE(42885), t69872, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4187(({ const Value t69877[] = {sc_37480, L5_37481, at18_37483, out10_37484}; call(G.tools_3910, undefined, t69877, uint32_t(4)); }), sc_37480, L5_37481, i_37482, out10_37484, acc_37493)) {
{
const Value t69878 = G.PLAIN5_3795; needObject(t69878); Value o0_37550 = get(t69878, NM(1046), SITE(42886)); Value o1_37551 = get(t69878, NM(1047), SITE(42887)); Value x_37552 = get(t69878, NM(7), SITE(42888)); Value top3_37553 = (equal(shape12_37494, TX(452)) ? get(G.PLAIN5_3795, NM(471), SITE(42889)) : get(G.PLAIN5_3795, NM(13), SITE(42890)));
if (truthy(bare6_37503)) {
for (Walk t69879(listed({Value((-9.9)), Value(9.9)})); t69879.next();) { Value s2_37554 = t69879.now();
(void)({ const Value t69880[] = {Value((num(add(m3_37486, s2_37554)) - 0.2)), add(add(m3_37486, s2_37554), Value(0.2)), Value((P15_37502 - 0.2)), Value((P15_37502 + 0.2)), Value(0.15), top3_37553, post2_37498}; call(box11_37492, undefined, t69880, uint32_t(7)); });
}
} else {
for (Walk t69881(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t69881.next();) { Value s2_37555 = t69881.now();
(void)({ const Value t69882[] = {Value((num(add(m3_37486, Value((num(s2_37555) * 0.99)))) - 0.15)), add(add(m3_37486, Value((num(s2_37555) * 0.99))), Value(0.15)), Value((P15_37502 - 0.15)), Value((P15_37502 + 0.15)), Value(0.15), top3_37553, post2_37498}; call(box11_37492, undefined, t69882, uint32_t(7)); });
}
}
if (equal(shape12_37494, TX(190))) {
{
Value c2_37556 = f4343(roof6_37495, sc_37480); double mid5_37557 = (num(add(o0_37550, o1_37551)) / 2.0); Value r_37558 = add(top3_37553, Value(2.4));
(void)({ const Value t69883 = L5_37481; ({ const Value t69884[] = {({ const Value t69885[] = {Value((num(m3_37486) - num(x_37552))), Value((num(o0_37550) - 0.5)), Value((num(top3_37553) - 0.1))}; call(a2_37490, undefined, t69885, uint32_t(3)); }), ({ const Value t69886[] = {Value((num(m3_37486) - num(x_37552))), Value(mid5_37557), r_37558}; call(a2_37490, undefined, t69886, uint32_t(3)); }), ({ const Value t69887[] = {add(m3_37486, x_37552), Value(mid5_37557), r_37558}; call(a2_37490, undefined, t69887, uint32_t(3)); }), ({ const Value t69888[] = {add(m3_37486, x_37552), Value((num(o0_37550) - 0.5)), Value((num(top3_37553) - 0.1))}; call(a2_37490, undefined, t69888, uint32_t(3)); }), c2_37556, Value(3.0)}; invoke(t69883, NM(1437), SITE(42891), t69884, uint32_t(6)); }); });
(void)({ const Value t69889 = L5_37481; ({ const Value t69890[] = {({ const Value t69891[] = {Value((num(m3_37486) - num(x_37552))), Value(mid5_37557), r_37558}; call(a2_37490, undefined, t69891, uint32_t(3)); }), ({ const Value t69892[] = {Value((num(m3_37486) - num(x_37552))), add(o1_37551, Value(0.5)), Value((num(top3_37553) - 0.1))}; call(a2_37490, undefined, t69892, uint32_t(3)); }), ({ const Value t69893[] = {add(m3_37486, x_37552), add(o1_37551, Value(0.5)), Value((num(top3_37553) - 0.1))}; call(a2_37490, undefined, t69893, uint32_t(3)); }), ({ const Value t69894[] = {add(m3_37486, x_37552), Value(mid5_37557), r_37558}; call(a2_37490, undefined, t69894, uint32_t(3)); }), listed({Value((num(element(c2_37556, 0.0)) * 0.8)), Value((num(element(c2_37556, 1.0)) * 0.8)), Value((num(element(c2_37556, 2.0)) * 0.8))}), Value(3.0)}; invoke(t69889, NM(1437), SITE(42892), t69890, uint32_t(6)); }); });
for (Walk t69895(listed({Value(((-num(x_37552)) + 0.3)), Value((num(x_37552) - 0.3))})); t69895.next();) { Value e_37559 = t69895.now();
(void)({ const Value t69896 = L5_37481; ({ const Value t69897[] = {({ const Value t69898[] = {add(m3_37486, e_37559), o0_37550, top3_37553}; call(a2_37490, undefined, t69898, uint32_t(3)); }), ({ const Value t69899[] = {add(m3_37486, e_37559), o1_37551, top3_37553}; call(a2_37490, undefined, t69899, uint32_t(3)); }), ({ const Value t69900[] = {add(m3_37486, e_37559), Value(mid5_37557), Value((num(r_37558) - 0.2))}; call(a2_37490, undefined, t69900, uint32_t(3)); }), ({ const Value t69901[] = {add(m3_37486, e_37559), Value(mid5_37557), Value((num(r_37558) - 0.2))}; call(a2_37490, undefined, t69901, uint32_t(3)); }), band7_37499, Value(3.0)}; invoke(t69896, NM(1437), SITE(42893), t69897, uint32_t(6)); }); });
}
(void)({ const Value t69902[] = {Value((num(m3_37486) - num(x_37552))), Value(((num(m3_37486) - num(x_37552)) + 0.25)), o0_37550, o1_37551, Value((num(top3_37553) - 0.3)), top3_37553, post2_37498}; call(box11_37492, undefined, t69902, uint32_t(7)); });
}
} else {
if (equal(shape12_37494, TX(2514))) {
{
Value c2_37561 = f4343(roof6_37495, sc_37480); Value q2_37562 = listed({Value((num(element(roof6_37495, 0.0)) * 0.8)), Value((num(element(roof6_37495, 1.0)) * 0.8)), Value((num(element(roof6_37495, 2.0)) * 0.8))});
(void)({ const Value t69903 = L5_37481; ({ const Value t69904[] = {({ const Value t69905[] = {Value((num(m3_37486) - num(x_37552))), o0_37550, add(f4345(o0_37550, top3_37553, o0_37550), Value(0.3))}; call(a2_37490, undefined, t69905, uint32_t(3)); }), ({ const Value t69906[] = {Value((num(m3_37486) - num(x_37552))), o1_37551, add(f4345(o1_37551, top3_37553, o0_37550), Value(0.3))}; call(a2_37490, undefined, t69906, uint32_t(3)); }), ({ const Value t69907[] = {add(m3_37486, x_37552), o1_37551, add(f4345(o1_37551, top3_37553, o0_37550), Value(0.3))}; call(a2_37490, undefined, t69907, uint32_t(3)); }), ({ const Value t69908[] = {add(m3_37486, x_37552), o0_37550, add(f4345(o0_37550, top3_37553, o0_37550), Value(0.3))}; call(a2_37490, undefined, t69908, uint32_t(3)); }), c2_37561, Value(3.0)}; invoke(t69903, NM(1437), SITE(42894), t69904, uint32_t(6)); }); });
(void)({ const Value t69909[] = {T03_37507, L5_37481, m3_37486, listed({listed({x_37552, o0_37550}), listed({x_37552, o1_37551}), listed({Value((-num(x_37552))), o1_37551}), listed({Value((-num(x_37552))), o0_37550})}), Value(function(w4346, "", 2, {top3_37553, o0_37550}, 2)), q2_37562, listed({Value((-num(x_37552))), x_37552, o0_37550, o1_37551}), Value(10.0)}; call(G.soffit_3779, undefined, t69909, uint32_t(8)); });
(void)({ const Value t69910 = L5_37481; ({ const Value t69911[] = {({ const Value t69912[] = {Value((num(m3_37486) - num(x_37552))), o0_37550, f4345(o0_37550, top3_37553, o0_37550)}; call(a2_37490, undefined, t69912, uint32_t(3)); }), ({ const Value t69913[] = {Value((num(m3_37486) - num(x_37552))), o1_37551, f4345(o1_37551, top3_37553, o0_37550)}; call(a2_37490, undefined, t69913, uint32_t(3)); }), ({ const Value t69914[] = {Value((num(m3_37486) - num(x_37552))), o1_37551, add(f4345(o1_37551, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69914, uint32_t(3)); }), ({ const Value t69915[] = {Value((num(m3_37486) - num(x_37552))), o0_37550, add(f4345(o0_37550, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69915, uint32_t(3)); }), band7_37499, Value(3.0)}; invoke(t69910, NM(1437), SITE(42895), t69911, uint32_t(6)); }); });
(void)({ const Value t69916 = L5_37481; ({ const Value t69917[] = {({ const Value t69918[] = {add(m3_37486, x_37552), o0_37550, f4345(o0_37550, top3_37553, o0_37550)}; call(a2_37490, undefined, t69918, uint32_t(3)); }), ({ const Value t69919[] = {Value((num(m3_37486) - num(x_37552))), o0_37550, f4345(o0_37550, top3_37553, o0_37550)}; call(a2_37490, undefined, t69919, uint32_t(3)); }), ({ const Value t69920[] = {Value((num(m3_37486) - num(x_37552))), o0_37550, add(f4345(o0_37550, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69920, uint32_t(3)); }), ({ const Value t69921[] = {add(m3_37486, x_37552), o0_37550, add(f4345(o0_37550, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69921, uint32_t(3)); }), listed({Value((num(element(band7_37499, 0.0)) * 0.8)), Value((num(element(band7_37499, 1.0)) * 0.8)), Value((num(element(band7_37499, 2.0)) * 0.8))}), Value(3.0)}; invoke(t69916, NM(1437), SITE(42896), t69917, uint32_t(6)); }); });
(void)({ const Value t69922 = L5_37481; ({ const Value t69923[] = {({ const Value t69924[] = {add(m3_37486, x_37552), o0_37550, f4345(o0_37550, top3_37553, o0_37550)}; call(a2_37490, undefined, t69924, uint32_t(3)); }), ({ const Value t69925[] = {add(m3_37486, x_37552), o1_37551, f4345(o1_37551, top3_37553, o0_37550)}; call(a2_37490, undefined, t69925, uint32_t(3)); }), ({ const Value t69926[] = {add(m3_37486, x_37552), o1_37551, add(f4345(o1_37551, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69926, uint32_t(3)); }), ({ const Value t69927[] = {add(m3_37486, x_37552), o0_37550, add(f4345(o0_37550, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69927, uint32_t(3)); }), band7_37499, Value(3.0)}; invoke(t69922, NM(1437), SITE(42897), t69923, uint32_t(6)); }); });
(void)({ const Value t69928 = L5_37481; ({ const Value t69929[] = {({ const Value t69930[] = {Value((num(m3_37486) - num(x_37552))), o1_37551, f4345(o1_37551, top3_37553, o0_37550)}; call(a2_37490, undefined, t69930, uint32_t(3)); }), ({ const Value t69931[] = {add(m3_37486, x_37552), o1_37551, f4345(o1_37551, top3_37553, o0_37550)}; call(a2_37490, undefined, t69931, uint32_t(3)); }), ({ const Value t69932[] = {add(m3_37486, x_37552), o1_37551, add(f4345(o1_37551, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69932, uint32_t(3)); }), ({ const Value t69933[] = {Value((num(m3_37486) - num(x_37552))), o1_37551, add(f4345(o1_37551, top3_37553, o0_37550), Value(0.42))}; call(a2_37490, undefined, t69933, uint32_t(3)); }), listed({Value((num(element(band7_37499, 0.0)) * 0.8)), Value((num(element(band7_37499, 1.0)) * 0.8)), Value((num(element(band7_37499, 2.0)) * 0.8))}), Value(3.0)}; invoke(t69928, NM(1437), SITE(42898), t69929, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t69934[] = {Value((num(m3_37486) - num(x_37552))), add(m3_37486, x_37552), o0_37550, o1_37551, top3_37553, add(top3_37553, Value(0.75)), roof6_37495}; call(box11_37492, undefined, t69934, uint32_t(7)); });
if (less(get(sc_37480, NM(358), SITE(42899)), Value(0.2), 1)) {
(void)({ const Value t69935[] = {Value((num(m3_37486) - num(x_37552))), add(m3_37486, x_37552), o0_37550, o1_37551, f4343(roof6_37495, sc_37480), add(top3_37553, Value(0.76))}; call(flat12_37491, undefined, t69935, uint32_t(6)); });
}
Value T6_37566 = ({ const Value t69936[] = {sc_37480, L5_37481, at18_37483, out10_37484}; call(G.tools_3910, undefined, t69936, uint32_t(4)); });
(void)({ const Value t69937[] = {T6_37566, L5_37481, Value(((num(m3_37486) - num(x_37552)) - 0.03)), add(add(m3_37486, x_37552), Value(0.03)), Value((num(o0_37550) - 0.03)), add(o1_37551, Value(0.03)), add(top3_37553, Value((truthy(band22_37497) ? 0.38 : 0.2))), add(top3_37553, Value((truthy(band22_37497) ? 0.62 : 0.52))), band7_37499}; call(G.ring3_3787, undefined, t69937, uint32_t(9)); });
if (truthy(band22_37497)) {
(void)({ const Value t69938[] = {T6_37566, L5_37481, Value(((num(m3_37486) - num(x_37552)) - 0.03)), add(add(m3_37486, x_37552), Value(0.03)), Value((num(o0_37550) - 0.03)), add(o1_37551, Value(0.03)), add(top3_37553, Value(0.12)), add(top3_37553, Value(0.3)), band22_37497}; call(G.ring3_3787, undefined, t69938, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_37494, TX(2514))) {
(void)({ const Value t69939[] = {T03_37507, L5_37481, m3_37486, listed({listed({x_37552, o0_37550}), listed({x_37552, o1_37551}), listed({Value((-num(x_37552))), o1_37551}), listed({Value((-num(x_37552))), o0_37550})}), Value(function(w4347, "", 0, {top3_37553}, 2)), (equal(shape12_37494, TX(190)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_37552))), x_37552, o0_37550, o1_37551}), Value(10.0)}; call(G.soffit_3779, undefined, t69939, uint32_t(8)); });
}
for (Walk t69940(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t69940.next();) { Value s2_37567 = t69940.now();
for (Walk t69941(listed({Value(9.4), Value(14.6)})); t69941.next();) { Value o_37568 = t69941.now();
{
{
double h4_37569 = (num((equal(shape12_37494, TX(2514)) ? add(top3_37553, Value(((num(o_37568) - num(o0_37550)) * 0.055))) : top3_37553)) - 0.02);
(void)({ const Value t69942[] = {L5_37481, listed({({ const Value t69943[] = {add(add(m3_37486, s2_37567), Value(0.8)), Value((num(o_37568) - 0.3)), Value(h4_37569)}; call(a2_37490, undefined, t69943, uint32_t(3)); }), ({ const Value t69944[] = {add(add(m3_37486, s2_37567), Value(0.8)), add(o_37568, Value(0.3)), Value(h4_37569)}; call(a2_37490, undefined, t69944, uint32_t(3)); }), ({ const Value t69945[] = {Value((num(add(m3_37486, s2_37567)) - 0.8)), add(o_37568, Value(0.3)), Value(h4_37569)}; call(a2_37490, undefined, t69945, uint32_t(3)); }), ({ const Value t69946[] = {Value((num(add(m3_37486, s2_37567)) - 0.8)), Value((num(o_37568) - 0.3)), Value(h4_37569)}; call(a2_37490, undefined, t69946, uint32_t(3)); })})}; call(G.pane4_3786, undefined, t69942, uint32_t(2)); });
}
(void)({ const Value t69947 = get(out10_37484, NM(288), SITE(42900)); ({ const Value t69948[] = {({ Obj* t69949 = object(7); t69949->put(NM(254), ({ const Value t69950[] = {add(m3_37486, s2_37567), o_37568, Value((num(top3_37553) - 0.1))}; call(a2_37490, undefined, t69950, uint32_t(3)); })); t69949->put(NM(158), Value(2.8)); t69949->put(NM(160), listed({Value(1.0), Value(0.95), Value(0.84)})); t69949->put(NM(126), Value(0.5)); t69949->put(NM(214), Value(7.0)); t69949->put(NM(1438), ({ const Value t69951[] = {add(m3_37486, s2_37567), o_37568, Value(0.06)}; call(a2_37490, undefined, t69951, uint32_t(3)); })); copyInto(t69949, (equal(get(get(w_37485, NM(79), SITE(42901)), NM(50), SITE(42902)), TX(64)) ? made(SHAPE(665), {Value(1.0)}) : Value(object()))); Value{t69949}; })}; invoke(t69947, NM(2), SITE(42903), t69948, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t69952[] = {L5_37481, from3_37504, ({ const Value t69953 = get(out10_37484, NM(288), SITE(42904)); ({ const Value t69954[] = {had_37505}; invoke(t69953, NM(232), SITE(42905), t69954, uint32_t(1)); }); }), ({ const Value t69955[] = {m3_37486, Value(G.PUMP_3903), Value(0.0)}; call(a2_37490, undefined, t69955, uint32_t(3)); })}; call(G.beneath_3785, undefined, t69952, uint32_t(4)); });
if (truthy(({ const Value t69956[] = {w_37485, i_37482}; call(G.hasWord_3799, undefined, t69956, uint32_t(2)); }))) {
(void)({ const Value t69957 = get(out10_37484, NM(418), SITE(42906)); ({ const Value t69958[] = {made(SHAPE(666), {TX(2515), i_37482, Value((num(m3_37486) - 8.0)), Value(1.0)})}; invoke(t69957, NM(2), SITE(42907), t69958, uint32_t(1)); }); });
}
Value R5_37508 = ({ const Value t69959[] = {w_37485, i_37482}; call(G.roomOf_1544, undefined, t69959, uint32_t(2)); }); double b0_37509 = (num((truthy(R5_37508) ? get(R5_37508, NM(126), SITE(42908)) : Value((-6.0)))) - 3.1); Value b1_37510 = add((truthy(R5_37508) ? get(R5_37508, NM(127), SITE(42909)) : Value(7.0)), Value(3.1));
(void)({ const Value t69960[] = {Value((num(m3_37486) - num(b1_37510))), Value((num(m3_37486) - b0_37509)), ({ const Value t69961[] = {i_37482, m3_37486}; call(G.tar4_3906, undefined, t69961, uint32_t(2)); }), Value((G.SHOP3_3904 + 0.1)), G.WALK2_3897, Value(0.14), Value(5.0)}; call(flat12_37491, undefined, t69960, uint32_t(7)); });
{
double e_37570 = (G.SHOP3_3904 + 0.1); Value k_37571 = listed({Value((num(element(G.WALK2_3897, 0.0)) * 0.8)), Value((num(element(G.WALK2_3897, 1.0)) * 0.8)), Value((num(element(G.WALK2_3897, 2.0)) * 0.8))});
(void)({ const Value t69962 = L5_37481; ({ const Value t69963[] = {({ const Value t69964[] = {Value((num(m3_37486) - num(b1_37510))), Value(e_37570), Value((-0.1))}; call(a2_37490, undefined, t69964, uint32_t(3)); }), ({ const Value t69965[] = {Value((num(m3_37486) - b0_37509)), Value(e_37570), Value((-0.1))}; call(a2_37490, undefined, t69965, uint32_t(3)); }), ({ const Value t69966[] = {Value((num(m3_37486) - b0_37509)), Value(e_37570), Value(0.14)}; call(a2_37490, undefined, t69966, uint32_t(3)); }), ({ const Value t69967[] = {Value((num(m3_37486) - num(b1_37510))), Value(e_37570), Value(0.14)}; call(a2_37490, undefined, t69967, uint32_t(3)); }), k_37571, Value(3.0)}; invoke(t69962, NM(1437), SITE(42910), t69963, uint32_t(6)); }); });
for (Walk t69968(listed({Value((num(m3_37486) - num(b1_37510))), Value((num(m3_37486) - b0_37509))})); t69968.next();) { Value q2_37572 = t69968.now();
(void)({ const Value t69969 = L5_37481; ({ const Value t69970[] = {({ const Value t69971[] = {q2_37572, ({ const Value t69972[] = {i_37482, m3_37486}; call(G.tar4_3906, undefined, t69972, uint32_t(2)); }), Value((-0.1))}; call(a2_37490, undefined, t69971, uint32_t(3)); }), ({ const Value t69973[] = {q2_37572, Value(e_37570), Value((-0.1))}; call(a2_37490, undefined, t69973, uint32_t(3)); }), ({ const Value t69974[] = {q2_37572, Value(e_37570), Value(0.14)}; call(a2_37490, undefined, t69974, uint32_t(3)); }), ({ const Value t69975[] = {q2_37572, ({ const Value t69976[] = {i_37482, m3_37486}; call(G.tar4_3906, undefined, t69976, uint32_t(2)); }), Value(0.14)}; call(a2_37490, undefined, t69975, uint32_t(3)); }), k_37571, Value(3.0)}; invoke(t69969, NM(1437), SITE(42911), t69970, uint32_t(6)); }); });
}
}
(void)({ const Value t69977 = get(out10_37484, NM(418), SITE(42912)); ({ const Value t69978[] = {made(SHAPE(667), {TX(1493), ({ const Value t69979 = G.BARE4_3901; ({ const Value t69980[] = {kind3_37506}; invoke(t69979, NM(58), SITE(42913), t69980, uint32_t(1)); }); }), i_37482, m3_37486, m3_37486, listed({Value(b0_37509), b1_37510, Value(0.14)}), Value(1.0)}), made(SHAPE(666), {TX(2516), i_37482, Value((num(m3_37486) - 74.0)), Value(1.0)})}; invoke(t69977, NM(2), SITE(42914), t69978, uint32_t(2)); }); });
(void)({ const Value t69983 = ({ const Value t69982 = out10_37484; Value t69981 = get(t69982, NM(1616), SITE(42915)); if (!truthy(t69981)) { t69981 = Value(array()); set(t69982, NM(1616), t69981, SITE(42916)); } t69981; }); ({ const Value t69984[] = {made(SHAPE(668), {({ const Value t69985[] = {m3_37486, Value((G.SHOP3_3904 - 0.4)), Value(1.8)}; call(a2_37490, undefined, t69985, uint32_t(3)); })})}; invoke(t69983, NM(2), SITE(42917), t69984, uint32_t(1)); }); });
if (equal(get(get(w_37485, NM(79), SITE(42918)), NM(50), SITE(42919)), TX(146))) {
(void)({ const Value t69986[] = {({ const Value t69987[] = {sc_37480, L5_37481, at18_37483, out10_37484}; call(G.tools_3910, undefined, t69987, uint32_t(4)); }), L5_37481, i_37482, G.tar4_3906, listed({Value(b0_37509), (equal(kind3_37506, TX(2128)) ? Value(13.4) : (equal(kind3_37506, TX(40)) ? Value(11.8) : b1_37510))})}; call(G.wall2_7672, undefined, t69986, uint32_t(5)); });
}
return undefined;
}
// function 114967
Value w4378(const Call& c) { Globals& G = *now_; (void)c;   const Value l_37712 = c.fn->held_()[0]; const Value by3_37717 = c.fn->held_()[1]; const double G21_37715 = num(c.fn->held_()[2]); const Value box11_37713 = c.fn->held_()[3];  Value i_37730 = c[0]; Value n3_37731 = c[1]; 
Value s2_37732 = element(l_37712, i_37730);
{ double r_37733 = 0.0; bool go4_37734 = true;
for (; (go4_37734 && (r_37733 < 6.0)); (r_37733 = (r_37733 + 1.0))) {
{
(void)(go4_37734 = false);
{ double m3_37735 = 0.0;
for (; less(Value(m3_37735), n3_37731, 0); (m3_37735 = (m3_37735 + 1.0))) {
{
Value q2_37736 = element(l_37712, element(by3_37717, m3_37735));
if (!f4372(i_37730, element(by3_37717, m3_37735), box11_37713)) {
continue;
}
bool wide4_37737 = less(({ const Value t70546[] = {get(s2_37732, NM(255), SITE(43604)), get(s2_37732, NM(256), SITE(43605)), get(q2_37736, NM(255), SITE(43606)), get(q2_37736, NM(256), SITE(43607))}; call(G.cross4_3961, undefined, t70546, uint32_t(4)); }), Value(0.15), 1); bool deep4_37738 = less(({ const Value t70547[] = {get(s2_37732, NM(127), SITE(43608)), ({ Value t70548 = get(s2_37732, NM(127), SITE(43609)); add(t70548, get(s2_37732, NM(1035), SITE(43610))); }), get(q2_37736, NM(127), SITE(43611)), ({ Value t70549 = get(q2_37736, NM(127), SITE(43612)); add(t70549, get(q2_37736, NM(1035), SITE(43613))); })}; call(G.cross4_3961, undefined, t70547, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_37737 && less(({ const Value t70550[] = {Value(({ double t70553 = ({ Value t70552 = ({ Value t70551 = get(s2_37732, NM(127), SITE(43614)); add(t70551, get(s2_37732, NM(1035), SITE(43615))); }); (num(t70552) - num(get(q2_37736, NM(127), SITE(43616)))); }); (t70553 - num(get(q2_37736, NM(1035), SITE(43617)))); }))}; call(G.abs10_3952, undefined, t70550, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t70554 = s2_37732; const Value t70556 = get(t70554, NM(1035), SITE(43618)); const Value t70557 = add(t70556, Value((less(get(s2_37732, NM(1035), SITE(43619)), Value(0.5), 1) ? (-G21_37715) : G21_37715))); set(t70554, NM(1035), t70557, SITE(43620)); t70557; });
(void)(go4_37734 = true);
}
}
if ((wide4_37737 && less(({ const Value t70558[] = {Value(({ Value t70559 = get(s2_37732, NM(127), SITE(43621)); (num(t70559) - num(get(q2_37736, NM(127), SITE(43622)))); }))}; call(G.abs10_3952, undefined, t70558, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t70560 = s2_37732; const Value t70562 = get(t70560, NM(127), SITE(43623)); const double t70563 = (num(t70562) - G21_37715); set(t70560, NM(127), Value(t70563), SITE(43624)); t70563; });
(void)({ const Value t70564 = s2_37732; const Value t70566 = get(t70564, NM(1035), SITE(43625)); const Value t70567 = add(t70566, Value(G21_37715)); set(t70564, NM(1035), t70567, SITE(43626)); t70567; });
(void)(go4_37734 = true);
}
}
if (((((wide4_37737 && deep4_37738) && !truthy(get(s2_37732, NM(279), SITE(43627)))) && !truthy(get(q2_37736, NM(279), SITE(43628)))) && less(({ const Value t70568[] = {Value(({ Value t70569 = get(s2_37732, NM(258), SITE(43629)); (num(t70569) - num(get(q2_37736, NM(258), SITE(43630)))); }))}; call(G.abs10_3952, undefined, t70568, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t70572 = ({ const Value t70570 = get(s2_37732, NM(254), SITE(43631)); ({ const Value t70571[] = {Value(function(w4379, "", 1, {s2_37732, Value(G21_37715)}, 2))}; invoke(t70570, NM(16), SITE(43632), t70571, uint32_t(1)); }); }); set(s2_37732, NM(254), t70572, SITE(43633)); t70572; });
(void)({ const Value t70573 = s2_37732; const Value t70575 = get(t70573, NM(258), SITE(43634)); const double t70576 = (num(t70575) - G21_37715); set(t70573, NM(258), Value(t70576), SITE(43635)); t70576; });
(void)(go4_37734 = true);
}
}
if ((deep4_37738 && less(({ const Value t70577[] = {Value(({ Value t70578 = get(s2_37732, NM(255), SITE(43636)); (num(t70578) - num(get(q2_37736, NM(255), SITE(43637)))); }))}; call(G.abs10_3952, undefined, t70577, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4373(s2_37732, get(s2_37732, NM(255), SITE(43638)), G21_37715);
(void)({ const Value t70579 = s2_37732; const Value t70581 = get(t70579, NM(255), SITE(43639)); const Value t70582 = add(t70581, Value(G21_37715)); set(t70579, NM(255), t70582, SITE(43640)); t70582; });
(void)(go4_37734 = true);
}
}
if ((deep4_37738 && less(({ const Value t70583[] = {Value(({ Value t70584 = get(s2_37732, NM(256), SITE(43641)); (num(t70584) - num(get(q2_37736, NM(256), SITE(43642)))); }))}; call(G.abs10_3952, undefined, t70583, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4373(s2_37732, get(s2_37732, NM(256), SITE(43643)), (-G21_37715));
(void)({ const Value t70585 = s2_37732; const Value t70587 = get(t70585, NM(256), SITE(43644)); const double t70588 = (num(t70587) - G21_37715); set(t70585, NM(256), Value(t70588), SITE(43645)); t70588; });
(void)(go4_37734 = true);
}
}
}
} }
}
} }
(void)({ const double t70590 = ({ Value t70589 = get(s2_37732, NM(256), SITE(43646)); (num(t70589) - num(get(s2_37732, NM(255), SITE(43647)))); }); set(s2_37732, NM(4), Value(t70590), SITE(43648)); t70590; });
return undefined;
}
// function 115241
Value w4414(const Call& c) { (void)c;     Value y_37878 = c[0]; Value i_37879 = c[1]; Value l_37880 = c[2]; 
return Value((!truthy(i_37879) || ((num(y_37878) - num(element(l_37880, (num(i_37879) - 1.0)))) > 0.12)));
}
// function 115477
Value w4468(const Call& c) { (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_38158 = num(c.fn->held_()[1]);   
return Value((num(B13_37841->v) - o_38158));
}
// function 115543
Value w4489(const Call& c) { (void)c;   const Value p_38248 = c.fn->held_()[0];  const Value t71419 = listOf(c[0]); Value q2_38249 = element(t71419, 0.0); Value close3_38250 = element(t71419, 2.0); 
return ({ const Value t71421 = ({ const Value t71420 = close3_38250; !truthy(t71420) ? t71420 : get(q2_38249, NM(1292), SITE(44378)); }); !truthy(t71421) ? t71421 : Value((f4484(p_38248, q2_38249) < 0.7)); });
}
// P15 116690
Value f4579(Value l_38877, Value c2_38878, double e_38879, Value K2_38873, Value X_38874, Value d_38875) { if (missing(e_38879)) e_38879 = 0.0; 
{ double i_38880 = 1.0;
for (; ({ double t72412 = (i_38880 + 1.0); less(Value(t72412), lengthOf(l_38877, SITE(45172)), 0); }); (void)(i_38880 = (i_38880 + 2.0))) {
{
Value q2_38881 = ({ const Value t72413 = element(l_38877, (i_38880 + 2.0)); truthy(t72413) ? t72413 : element(l_38877, (i_38880 + 1.0)); });
(void)({ const Value t72414 = K2_38873; ({ const Value t72415[] = {({ const Value t72416 = listed({element(l_38877, 0.0), element(l_38877, i_38880), element(l_38877, (i_38880 + 1.0)), q2_38881}); ({ const Value t72417[] = {Value(function(w4580, "", 1, {X_38874, d_38875, Value(e_38879)}, 2))}; invoke(t72416, NM(16), SITE(45173), t72417, uint32_t(1)); }); }), c2_38878}; invoke(t72414, NM(838), SITE(45174), t72415, uint32_t(2)); }); });
}
} }
return undefined;
}
// W9 118001
Value f4746(Value p_39908, Value z_39909, Value S03_39852) { 
return listed({Value((num(({ double t74249 = Jmod(num(S03_39852), 4000.0); add(Value(t74249), get(p_39908, NM(78), SITE(46300))); })) - num(S03_39852))), z_39909});
}
// seams 121102
Value w4757(const Call& c) { Globals& G = *now_; (void)c;     const Value t74279 = c[0]; needObject(t74279); Value W9_39990 = get(t74279, NM(957), SITE(46312)); Value X_39991 = get(t74279, NM(114), SITE(46313)); Value plan9_39992 = get(t74279, NM(483), SITE(46314)); Value len3_39993 = get(t74279, NM(59), SITE(46315)); Value from3_39994 = get(t74279, NM(131), SITE(46316)); Value base11_39995 = get(t74279, NM(119), SITE(46317)); Value roof6_39996 = get(t74279, NM(279), SITE(46318)); Value belt2_39997 = get(t74279, NM(849), SITE(46319)); Value corner4_39998 = get(t74279, NM(1890), SITE(46320)); 
double N9_39999 = (std::ceil((num(roof6_39996) - num(base11_39995))) + 1.0); double reach9_40001 = (num(len3_39993) * 0.22); Value turn7_40002 = ({ const Value t74280 = listed({Value(1.0), Value((-1.0))}); ({ const Value t74281[] = {Value(function(w4759, "", 1, {Value(reach9_40001), plan9_39992, from3_39994, len3_39993}, 2))}; invoke(t74280, NM(16), SITE(46321), t74281, uint32_t(1)); }); });
Value ys_40004 = ({ const Value t74282 = global(NM(175), SITE(46322)); ({ const Value t74283[] = {made(SHAPE(12), {Value(N9_39999)}), Value(function(w4761, "", 2, {base11_39995}, 2))}; invoke(t74282, NM(131), SITE(46323), t74283, uint32_t(2)); }); }); Value rear2_40005 = ({ const Value t74284[] = {({ const Value t74285 = ys_40004; ({ const Value t74286[] = {Value(function(w4762, "", 1, {corner4_39998, from3_39994, len3_39993, turn7_40002, W9_39990, Value(reach9_40001), X_39991}, 2))}; invoke(t74285, NM(16), SITE(46324), t74286, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4182, undefined, t74284, uint32_t(2)); }); Value front6_40006 = ({ const Value t74287[] = {({ const Value t74288 = ys_40004; ({ const Value t74289[] = {Value(function(w4763, "", 1, {from3_39994, len3_39993, corner4_39998, turn7_40002, W9_39990, Value(reach9_40001), X_39991}, 2))}; invoke(t74288, NM(16), SITE(46325), t74289, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4182, undefined, t74287, uint32_t(2)); });
Value top3_40007 = roof6_39996;
while ((({ Value t74290 = top3_40007; less(t74290, add(belt2_39997, Value(4.0)), 1); }) && (std::fabs(({ Value t74293 = ({ const Value t74291[] = {Value((num(top3_40007) - 1.0))}; call(W9_39990, undefined, t74291, uint32_t(1)); }); (num(t74293) - num(({ const Value t74292[] = {top3_40007}; call(W9_39990, undefined, t74292, uint32_t(1)); }))); })) > 3.8))) {
(top3_40007 = Value((num(top3_40007) - 1.0)));
}
return made(SHAPE(706), {Value(function(w4764, "rear", 1, {rear2_40005, base11_39995, Value(N9_39999)}, 2)), Value(function(w4765, "front", 1, {front6_40006, base11_39995, Value(N9_39999)}, 2)), Value((num(top3_40007) - 0.5))});
}
// function 121255
Value w4795(const Call& c) { (void)c;   const Value q2_40178 = c.fn->held_()[0];  Value x_40204 = c[0]; 
return Value((Jround((num(x_40204) - num(element(get(q2_40178, NM(7), SITE(46475)), 0.0)))) * 4.0));
}
// function 122158
Value w4965(const Call& c) { (void)c;   const Value a2_41183 = c.fn->held_()[0];  Value v_41189 = c[0]; Value i_41190 = c[1]; 
return Value((num(v_41189) - num(element(a2_41183, i_41190))));
}
// function 164675
Value w5419(const Call& c) { (void)c;   const Value c2_43994 = c.fn->held_()[0];  Value x_43995 = c[0]; 
return Value(!truthy(({ const Value t81741 = get(get(c2_43994, NM(487), SITE(51248)), NM(1033), SITE(51249)); ({ const Value t81742[] = {get(x_43995, NM(50), SITE(51250))}; invoke(t81741, NM(306), SITE(51251), t81742, uint32_t(1)); }); })));
}
// function 166138
Value w5519(const Call& c) { (void)c;     const Value t82435 = listOf(c[0]); Value k_44280 = element(t82435, 0.0); Value label2_44281 = element(t82435, 1.0); Value note2_44282 = element(t82435, 2.0); Value off3_44283 = element(t82435, 3.0); 
return made(SHAPE(852), {k_44280, label2_44281, note2_44282, ({ const Value t82436 = off3_44283; truthy(t82436) ? t82436 : TX(2); })});
}
// heard 166213
Value f5521(Value s2_44290) { Globals& G = *now_; 
Value t_44291 = ({ const Value t82448 = ({ Value t82444; t82444 = ({ const Value t82445 = get(s2_44290, NM(2156), SITE(51917)); if (t82445.none()) goto L82443; get(t82445, NM(1135), SITE(51918)); }); L82443: t82444; }); !truthy(t82448) ? t82448 : ({ const Value t82446 = G.TALK2_5421; ({ const Value t82447[] = {Value(function(w5522, "", 1, {s2_44290}, 2))}; invoke(t82446, NM(381), SITE(51919), t82447, uint32_t(1)); }); }); });
return (truthy(t_44291) ? made(SHAPE(853), {element(t_44291, 0.0), element(t_44291, 3.0), element(t_44291, 4.0)}) : null);
}
Value w5521(const Call& c) { (void)c;  return Value(f5521(c[0])); }
// home 166474
Value w5562(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_44306 = c.fn->held_()[0]; const Value money2_44310 = c.fn->held_()[1];  Value s2_44448 = c[0]; 
Value e_44449 = get(s2_44448, NM(2200), SITE(52260));
if (equal(get(e_44449, NM(1865), SITE(52261)), TX(2344))) {
{
(void)({ const Value t82792[] = {s2_44448, glue({TX(3284), get(e_44449, NM(65), SITE(52262)), TX(3285), ({ const Value t82793[] = {get(e_44449, NM(2194), SITE(52263))}; call(money2_44310, undefined, t82793, uint32_t(1)); }), TX(3286), get(({ Value t82794 = G.CIRCLES_5429; element(t82794, get(e_44449, NM(79), SITE(52264))); }), NM(65), SITE(52265)), TX(2852)})}; call(note2_44306, undefined, t82792, uint32_t(2)); });
(void)({ const Value t82795 = null; set(get(s2_44448, NM(2016), SITE(52266)), NM(586), t82795, SITE(52267)); t82795; });
}
}
(void)({ const Value t82796 = null; set(s2_44448, NM(2200), t82796, SITE(52268)); t82796; });
return undefined;
}
// function 167504
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44820 = c.fn->held_()[0];  Value id2_44828 = c[0]; 
return Value(({ Value t84032 = get(element(get(s2_44820, NM(2125), SITE(53328)), id2_44828), NM(590), SITE(53329)); less(t84032, ({ const Value t84031[] = {s2_44820}; call(G.stamp2_5566, undefined, t84031, uint32_t(1)); }), 2); }));
}
// function 168529
Value w5691(const Call& c) { (void)c;   const Value s2_44895 = c.fn->held_()[0];  Value g_44901 = c[0]; 
return ({ const bool t84274 = !equal(g_44901, TX(3538)); t84274 ? Value(t84274) : ({ const Value t84272 = get(s2_44895, NM(1503), SITE(53536)); ({ const Value t84273[] = {Value(function(w5692, "", 1, {}, 2))}; invoke(t84272, NM(56), SITE(53537), t84273, uint32_t(1)); }); }); });
}
// function 168630
Value w5700(const Call& c) { (void)c;     Value x_44935 = c[0]; 
return get(x_44935, NM(146), SITE(53802));
}
// function 168641
Value w5705(const Call& c) { Globals& G = *now_; (void)c;     Value x_44945 = c[0]; Value k_44946 = c[1]; Value l2_44947 = c[2]; 
return Value((!truthy(({ const Value t84541[] = {get(x_44945, NM(141), SITE(53810))}; call(G.noRoof_5670, undefined, t84541, uint32_t(1)); })) && equal(({ const Value t84542 = l2_44947; ({ const Value t84543[] = {x_44945}; invoke(t84542, NM(383), SITE(53811), t84543, uint32_t(1)); }); }), k_44946)));
}
// memory 169031
Value f5740(Value s2_45094, Value id_45095, Value won_45096, Value car3_45097, Value e_45098) { Globals& G = *now_; 
Value m3_45099 = element(get(s2_45094, NM(2125), SITE(54494)), id_45095);
if (truthy(won_45096)) {
{
({ const Value t85139 = m3_45099; const Value t85141 = get(t85139, NM(204), SITE(54495)); const double t85142 = (num(t85141) + 1.0); set(t85139, NM(204), Value(t85142), SITE(54496)); t85142; });
(void)({ const Value t85143 = (less(get(m3_45099, NM(362), SITE(54498)), Value(0.0), 1) ? add(get(m3_45099, NM(362), SITE(54497)), Value(1.0)) : Value(1.0)); set(m3_45099, NM(362), t85143, SITE(54499)); t85143; });
(void)({ const double t85144 = Jmin(5.0, num(add(get(m3_45099, NM(2244), SITE(54500)), Value(1.0)))); set(m3_45099, NM(2244), Value(t85144), SITE(54501)); t85144; });
}
} else {
{
({ const Value t85145 = m3_45099; const Value t85147 = get(t85145, NM(4), SITE(54502)); const double t85148 = (num(t85147) + 1.0); set(t85145, NM(4), Value(t85148), SITE(54503)); t85148; });
(void)({ const double t85149 = (less(get(m3_45099, NM(362), SITE(54505)), Value(0.0), 0) ? (num(get(m3_45099, NM(362), SITE(54504))) - 1.0) : (-1.0)); set(m3_45099, NM(362), Value(t85149), SITE(54506)); t85149; });
(void)({ const double t85151 = Jmax(0.0, ({ Value t85150 = get(m3_45099, NM(2244), SITE(54507)); (num(t85150) - (less(get(m3_45099, NM(362), SITE(54508)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_45099, NM(2244), Value(t85151), SITE(54509)); t85151; });
}
}
if (truthy(({ const Value t85153 = ({ const Value t85152 = get(get(e_45098, NM(2155), SITE(54510)), NM(2252), SITE(54511)); !truthy(t85152) ? t85152 : Value(!truthy(get(e_45098, NM(2023), SITE(54512)))); }); !truthy(t85153) ? t85153 : element(G.RIVALS_5516, id_45095); }))) {
(void)({ const Value t85160 = ({ const Value t85154[] = {Value(({ double t85159 = ({ Value t85156 = get(get(e_45098, NM(2155), SITE(54513)), NM(2252), SITE(54514)); (num(t85156) * num(element(get(({ Value t85155 = G.T5_5468; element(t85155, get(element(G.RIVALS_5516, id_45095), NM(141), SITE(54515))); }), NM(1989), SITE(54516)), 0.0))); }); (t85159 / num(({ Value t85158 = get(({ Value t85157 = G.T5_5468; element(t85157, get(element(G.RIVALS_5516, id_45095), NM(141), SITE(54517))); }), NM(1989), SITE(54518)); element(t85158, get(e_45098, NM(1431), SITE(54519))); }))); }))}; call(G.r2_5449, undefined, t85154, uint32_t(1)); }); set(m3_45099, NM(745), t85160, SITE(54520)); t85160; });
}
Value t_45100 = get(({ const Value t85161 = get(e_45098, NM(2091), SITE(54521)); ({ const Value t85162[] = {Value((-1.0))}; invoke(t85161, NM(54), SITE(54522), t85162, uint32_t(1)); }); }), NM(2252), SITE(54523));
if (truthy(({ const Value t85163 = t_45100; !truthy(t85163) ? t85163 : Value(equal(get(e_45098, NM(1431), SITE(54524)), Value(0.0))); }))) {
(void)({ Value t85171 = get(s2_45094, NM(355), SITE(54531)); Value t85172 = get(car3_45097, NM(141), SITE(54532)); ({ const double t85170 = ({ Value t85169 = ({ const Value t85165 = ({ Value t85164 = get(s2_45094, NM(355), SITE(54525)); element(t85164, get(car3_45097, NM(141), SITE(54526))); }); !t85165.none() ? t85165 : Value(99.0); }); Jmin(num(t85169), ({ double t85168 = (num(t_45100) / num(element(get(({ Value t85166 = G.T5_5468; element(t85166, get(car3_45097, NM(141), SITE(54527))); }), NM(1989), SITE(54528)), 0.0))); (t85168 * num(element(get(({ Value t85167 = G.T5_5468; element(t85167, get(car3_45097, NM(141), SITE(54529))); }), NM(1989), SITE(54530)), 2.0))); })); }); put(t85171, t85172, Value(t85170)); t85170; }); });
}
return undefined;
}
// function 170559
Value w5853(const Call& c) { (void)c;   const Value w_45496 = c.fn->held_()[0]; const Value k_45493 = c.fn->held_()[1]; const double top3_45501 = num(c.fn->held_()[2]); const Value X_45494 = c.fn->held_()[3]; const Value P15_45491 = c.fn->held_()[4];  Value p2_45518 = c[0]; 
double L5_45519 = (num(w_45496) / num(k_45493)); double up6_45520 = (top3_45501 / num(k_45493));
{ double a2_45521 = (Jmod((num(({ const Value t86654[] = {get(P15_45491, NM(160), SITE(55818))}; call(X_45494, undefined, t86654, uint32_t(1)); })) / num(k_45493)), 1.4) - 1.4);
for (; (a2_45521 < L5_45519); (void)(a2_45521 = (a2_45521 + 1.4))) {
{
(void)({ const Value t86655 = p2_45518; ({ const Value t86656[] = {Value(a2_45521), Value(0.0), Value(0.1), Value(up6_45520), TX(4092), Value(0.0)}; invoke(t86655, NM(158), SITE(55819), t86656, uint32_t(6)); }); });
if ((up6_45520 > 0.5)) {
(void)({ const Value t86657 = p2_45518; ({ const Value t86658[] = {listed({listed({Value((a2_45521 + 0.05)), Value(0.0)}), listed({Value((a2_45521 + 0.75)), Value(Jmin(up6_45520, 0.75))}), listed({Value((a2_45521 + 1.45)), Value(0.0)})}), TX(4093), Value(0.05)}; invoke(t86657, NM(204), SITE(55820), t86658, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t86659 = p2_45518; ({ const Value t86660[] = {Value(0.0), Value(0.0), Value(L5_45519), Value(0.1), TX(4094)}; invoke(t86659, NM(158), SITE(55821), t86660, uint32_t(5)); }); });
return undefined;
}
// function 171211
Value w5922(const Call& c) { (void)c;   const Value s2_45695 = c.fn->held_()[0];  Value p2_45712 = c[0]; 
(void)({ const Value t87067 = p2_45712; ({ const Value t87068[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4183), Value(1.0), Value(0.015)}; invoke(t87067, NM(158), SITE(56109), t87068, uint32_t(7)); }); });
(void)({ const Value t87069 = p2_45712; ({ const Value t87070[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4186)}; invoke(t87069, NM(158), SITE(56110), t87070, uint32_t(5)); }); });
if (!equal(get(s2_45695, NM(2371), SITE(56111)), Value(1.0))) {
(void)({ const Value t87071 = p2_45712; ({ const Value t87072[] = {Value(0.09), Value(0.13), Value(function(w5923, "", 1, {}, 2)), Value((-0.75))}; invoke(t87071, NM(419), SITE(56112), t87072, uint32_t(4)); }); });
}
(void)({ const Value t87073 = p2_45712; ({ const Value t87074[] = {TX(4187), Value(0.15), Value(0.025), Value(0.05), TX(398)}; invoke(t87073, NM(153), SITE(56113), t87074, uint32_t(5)); }); });
return undefined;
}
// function 172152
Value w6008(const Call& c) { (void)c;   const Value d_46004 = c.fn->held_()[0];  Value q2_46013 = c[0]; 
return Value((num(q2_46013) * (0.2 + (0.8 * num(d_46004)))));
}
// function 172868
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const double W9_46191 = num(c.fn->held_()[0]); const Value R5_46176 = c.fn->held_()[1]; const Value dim15_46179 = c.fn->held_()[2]; const Value D10_46177 = c.fn->held_()[3];  Value p2_46238 = c[0]; 
{ double a2_46239 = (-0.6);
for (; (a2_46239 < (W9_46191 + 0.4)); (void)(a2_46239 = (a2_46239 + 0.21))) {
{
double u_46240 = (num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t88318 = p2_46238; ({ const Value t88319[] = {Value(a2_46239), Value(0.0), Value(0.21), Value(4.9), ({ const Value t88320[] = {({ const Value t88321[] = {({ const Value t88322[] = {get(D10_46177, NM(367), SITE(56794))}; call(G.hex12_5875, undefined, t88322, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_46240)}; call(G.mixc16_5873, undefined, t88321, uint32_t(3)); })}; call(dim15_46179, undefined, t88320, uint32_t(1)); })}; invoke(t88318, NM(158), SITE(56795), t88319, uint32_t(5)); }); });
}
} }
(void)({ const Value t88323 = p2_46238; ({ const Value t88324[] = {Value((-0.6)), Value(0.0), Value((W9_46191 + 1.0)), Value(0.3), ({ const Value t88325[] = {TX(4393)}; call(dim15_46179, undefined, t88325, uint32_t(1)); })}; invoke(t88323, NM(158), SITE(56796), t88324, uint32_t(5)); }); });
return undefined;
}
// function 173620
Value w6108(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46336 = c.fn->held_()[0]; const Value X_46331 = c.fn->held_()[1]; const Value B13_46335 = c.fn->held_()[2]; const Value k_46330 = c.fn->held_()[3]; const Value P15_46327 = c.fn->held_()[4];  Value n3_46386 = c[0]; Value i_46387 = c[1]; 
return ({ Value t88931 = add(TX(4462), i_46387); f6103(t88931, (truthy(({ const Value t88929 = regex(TX(4513), ""); ({ const Value t88930[] = {n3_46386}; invoke(t88929, NM(231), SITE(57091), t88930, uint32_t(1)); }); })) ? G.shell4_5910 : (truthy(({ const Value t88927 = regex(TX(4512), "i"); ({ const Value t88928[] = {n3_46386}; invoke(t88927, NM(231), SITE(57090), t88928, uint32_t(1)); }); })) ? G.piston_5911 : (truthy(({ const Value t88925 = regex(TX(4511), "i"); ({ const Value t88926[] = {n3_46386}; invoke(t88925, NM(231), SITE(57089), t88926, uint32_t(1)); }); })) ? G.pinion_5912 : G.shaft_5913))), p_46336, X_46331, B13_46335, k_46330, P15_46327); });
}
// function 173693
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_46415 = c.fn->held_()[0]; const double L5_46414 = num(c.fn->held_()[1]);   
return ({ const Value t89057[] = {p3_46415, Value(L5_46414), TX(4449)}; call(G.spanner_1921, undefined, t89057, uint32_t(3)); });
}
// function 173742
Value w6137(const Call& c) { (void)c;   const Value e_46428 = c.fn->held_()[0];  Value p3_46433 = c[0]; 
return f1921(p3_46433, e_46428, made(SHAPE(1008), {Value(0.0), Value(1.0)}));
}
// function 173772
Value w6147(const Call& c) { (void)c;     Value p2_46447 = c[0]; 
(void)({ const Value t89163 = p2_46447; ({ const Value t89164[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4558), Value(1.0), Value(0.004)}; invoke(t89163, NM(158), SITE(57204), t89164, uint32_t(7)); }); });
(void)({ const Value t89165 = p2_46447; ({ const Value t89166[] = {TX(4582), Value(0.15), Value(0.125), Value(0.05), TX(4099)}; invoke(t89165, NM(153), SITE(57205), t89166, uint32_t(5)); }); });
(void)({ const Value t89167 = p2_46447; ({ const Value t89168[] = {TX(4583), Value(0.15), Value(0.07), Value(0.04), TX(4099)}; invoke(t89167, NM(153), SITE(57206), t89168, uint32_t(5)); }); });
(void)({ const Value t89169 = p2_46447; ({ const Value t89170[] = {TX(4584), Value(0.15), Value(0.02), Value(0.046), TX(4183)}; invoke(t89169, NM(153), SITE(57207), t89170, uint32_t(5)); }); });
return undefined;
}
// function 174244
Value w6167(const Call& c) { (void)c;     Value p3_46515 = c[0]; 
return ({ const Value t89332 = p3_46515; ({ const Value t89333[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4622), Value(0.005)}; invoke(t89332, NM(204), SITE(57309), t89333, uint32_t(3)); }); });
}
// at 175095
Value w6272(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_46827 = c.fn->held_()[0]; const Value P15_46826 = c.fn->held_()[1]; const double t0_46829 = num(c.fn->held_()[2]); const Value d_46825 = c.fn->held_()[3]; const double x02_46830 = num(c.fn->held_()[4]);  Value t_46837 = c[0]; 
double dx_46838 = f6269(t_46837); Value m3_46839 = ({ Value t89981 = listed({listed({Value(0.0), get(G21_46827, NM(160), SITE(57687)), TX(70), made(SHAPE(1029), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G21_46827, NM(160), SITE(57688))) - 0.1)), TX(70), made(SHAPE(547), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G21_46827, NM(703), SITE(57689))) - 0.3)), TX(1286), made(SHAPE(1043), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G21_46827, NM(703), SITE(57690))) - 0.3)), TX(1346), made(SHAPE(1043), {Value(1.0), Value((-1.0))})})}); f5930(t_46837, TX(3117), t89981, Value(object())); }); Value h4_46840 = ({ Value t89982 = listed({listed({Value(0.0), add(get(P15_46826, NM(327), SITE(57691)), Value(0.5)), TX(70)}), listed({Value(4.6), add(get(P15_46826, NM(327), SITE(57692)), Value(0.5)), TX(70)}), listed({Value(7.6), add(get(G21_46827, NM(752), SITE(57693)), Value(0.5)), TX(1113)})}); f5930(t_46837, TX(4609), t89982, made(SHAPE(260), {Value((-1.0))})); });
return made(SHAPE(1044), {made(SHAPE(1045), {Value(dx_46838), Value(less(t_46837, Value(5.0), 0)), Value((dx_46838 / num(get(get(G21_46827, NM(387), SITE(57694)), NM(158), SITE(57695))))), Value((dx_46838 / num(get(get(G21_46827, NM(387), SITE(57696)), NM(158), SITE(57697))))), Value(0.0), Value(true), ({ const Value t89983[] = {Value(0.035), Value(G.UP_5962), ({ const Value t89984[] = {t_46837, Value(t0_46829), Value((t0_46829 + 0.25))}; call(G.S19_5938, undefined, t89984, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89983, uint32_t(3)); }), Value((less(t_46837, Value(t0_46829), 0) ? (0.012 * std::sin((num(t_46837) * 40.0))) : 0.0))}), ({ const Value t89985 = listed({(truthy(get(m3_46839, NM(1097), SITE(57698))) ? null : m3_46839), h4_46840}); ({ const Value t89986[] = {global(NM(540), SITE(57699))}; invoke(t89985, NM(53), SITE(57700), t89986, uint32_t(1)); }); }), (less(t_46837, Value(t0_46829), 0) ? listed({({ const Value t89987[] = {d_46825, G21_46827, Value(0.035), Value(dx_46838), Value(0.0), made(SHAPE(1041), {Value(1.0), t_46837})}; call(G.ghost_5963, undefined, t89987, uint32_t(6)); })}) : listed({({ const Value t89988[] = {d_46825, G21_46827, Value(G.UP_5962), Value(dx_46838), Value(0.0), made(SHAPE(1029), {Value(1.0)})}; call(G.ghost_5963, undefined, t89988, uint32_t(6)); })})), (less(t_46837, Value(t0_46829), 0) ? Value(array()) : listed({Value(function(w6273, "", 1, {t_46837, Value(t0_46829), Value(x02_46830), G21_46827}, 2))})), Value(function(w6275, "fx", 2, {t_46837, Value(t0_46829), Value(x02_46830), G21_46827}, 2))});
}
// function 175403
Value w6353(const Call& c) { (void)c;     Value v_47103 = c[0]; 
return Value(double(i32((num(v_47103) * 0.52)) | i32(0.0)));
}
// function 178196
Value w6493(const Call& c) { (void)c;     Value m4_47705 = c[0]; 
return listed({Value((num(element(m4_47705, 1.0)) / 100.0)), Value((num(element(m4_47705, 2.0)) / 100.0))});
}
// function 178368
Value w6508(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_47759 = c.fn->held_()[0]; const Value t_47771 = c.fn->held_()[1]; const Value in__47769 = c.fn->held_()[2]; const Value d_47758 = c.fn->held_()[3];  Value p_47780 = c[0]; 
return ({ const Value t91710[] = {p_47780, Value(({ double t91712 = (num(get(P15_47759, NM(160), SITE(58827))) - 0.1); (t91712 + (0.3 * num(({ const Value t91711[] = {t_47771, add(in__47769, Value(3.0)), add(in__47769, Value(3.6))}; call(G.S24_6082, undefined, t91711, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t91714 = ({ Value t91713 = listed({listed({TX(4833), TX(4834)}), listed({TX(4835), TX(4836)}), listed({TX(4837), TX(4838)})}); element(t91713, get(d_47758, NM(131), SITE(58828))); }); truthy(t91714) ? t91714 : listed({TX(4837), TX(4838)}); }), Value((-0.12))}; call(G.card3_6088, undefined, t91710, uint32_t(6)); });
}
// function 185631
Value w6619(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_48235 = c.fn->held_()[0];  Value i_48247 = c[0]; 
return ({ const Value t92663 = ({ const Value t92662[] = {i_48247}; call(G.hasPace_5350, undefined, t92662, uint32_t(1)); }); !truthy(t92663) ? t92663 : Value(less(element(prices_48235, i_48247), Value(0.0), 1)); });
}
// function 187662
Value w6649(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_48306 = c.fn->held_()[0]; Box* n3_48307 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t92905 = call(G.mutedHere_6534, undefined, nullptr, uint32_t(0)); !truthy(t92905) ? t92905 : ({ const Value t92903 = G.host4_6487; ({ const Value t92904[] = {TX(2972), made(SHAPE(1179), {Value(26.0), Value((num(own9_48306) * (1.0 - (num(n3_48307->v) / 6.0))))})}; invoke(t92903, NM(2494), SITE(59872), t92904, uint32_t(2)); }); }); });
}
// fuelOff 190004
Value f6698() { Globals& G = *now_; 
if (truthy(G.holdOut_6803)) {
{
(void)({ const Value t93717[] = {G.holdOut_6803}; call(global(NM(1291), SITE(60698)), undefined, t93717, uint32_t(1)); });
(void)f6694(TX(1012));
}
}
(void)({ const bool t93718 = false; set(G.tour_6800, NM(556), Value(t93718), SITE(60699)); t93718; });
return undefined;
}
// constructor 160
Value w6778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t94934 = c[0]; if (t94934.undef()) t94934 = Value(3.0); Value most2_48679 = t94934; Value t94935 = c[1]; if (t94935.undef()) t94935 = Value(1.7); Value least_48680 = t94935; Value t94936 = c[2]; if (t94936.undef()) t94936 = most2_48679; Value roll5_48681 = t94936; 
(void)({ const Value t94937 = most2_48679; set(self, NM(13), t94937, SITE(62090)); t94937; });
(void)({ const Value t94938 = least_48680; set(self, NM(1655), t94938, SITE(62091)); t94938; });
(void)({ const Value t94939 = roll5_48681; set(self, NM(574), t94939, SITE(62092)); t94939; });
(void)({ const Value t94940 = most2_48679; set(self, NM(3), t94940, SITE(62093)); t94940; });
(void)({ const double t94941 = 1.0; set(self, NM(164), Value(t94941), SITE(62094)); t94941; });
(void)({ const double t94942 = 0.0; set(self, NM(1116), Value(t94942), SITE(62095)); t94942; });
(void)({ const double t94943 = 0.0; set(self, NM(759), Value(t94943), SITE(62096)); t94943; });
(void)({ const double t94944 = 0.0; set(self, NM(949), Value(t94944), SITE(62097)); t94944; });
(void)({ const double t94945 = 8.0; set(self, NM(1030), Value(t94945), SITE(62098)); t94945; });
(void)({ const double t94946 = 16.0; set(self, NM(2622), Value(t94946), SITE(62099)); t94946; });
(void)({ const double t94947 = 0.0; set(self, NM(488), Value(t94947), SITE(62100)); t94947; });
(void)({ const double t94948 = 1000000000.0; set(self, NM(614), Value(t94948), SITE(62101)); t94948; });
(void)({ const double t94949 = 0.0; set(self, NM(1250), Value(t94949), SITE(62102)); t94949; });
(void)({ const bool t94950 = false; set(self, NM(2623), Value(t94950), SITE(62103)); t94950; });
(void)({ const bool t94951 = false; set(self, NM(2624), Value(t94951), SITE(62104)); t94951; });
(void)({ const double t94952 = 0.0; set(self, NM(496), Value(t94952), SITE(62105)); t94952; });
(void)({ const double t94953 = 0.0; set(self, NM(1198), Value(t94953), SITE(62106)); t94953; });
(void)({ const Value t94954 = null; set(self, NM(1269), t94954, SITE(62107)); t94954; });
(void)({ const double t94955 = 0.0; set(self, NM(2625), Value(t94955), SITE(62108)); t94955; });
(void)({ const double t94956 = 0.0; set(self, NM(1745), Value(t94956), SITE(62109)); t94956; });
(void)({ const double t94957 = 0.0; set(self, NM(146), Value(t94957), SITE(62110)); t94957; });
return self;
}
// step 188
Value w6780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_48683 = c[0]; Value t94960 = c[1]; if (t94960.undef()) t94960 = Value(30.0); Value v_48684 = t94960; 
double dt_48685 = (num(now4_48683) - num(get(self, NM(1250), SITE(62119)))); Value was_48686 = get(self, NM(3), SITE(62120));
(void)({ const Value t94961 = now4_48683; set(self, NM(1250), t94961, SITE(62121)); t94961; });
if (!((dt_48685 > 0.0) && (dt_48685 < 250.0))) {
return Value(false);
}
double s2_48687 = (dt_48685 / 1000.0); double late3_48688 = ((dt_48685 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t94962 = self; const Value t94964 = get(t94962, NM(146), SITE(62122)); const double t94965 = (num(t94964) + 1.0); set(t94962, NM(146), Value(t94965), SITE(62123)); t94965; });
(void)({ const Value t94966 = self; const Value t94968 = get(t94966, NM(1745), SITE(62124)); const Value t94969 = add(t94968, Value(late3_48688)); set(t94966, NM(1745), t94969, SITE(62125)); t94969; });
if ((std::fabs(num(v_48684)) > 0.6)) {
{
(void)({ const double t94970 = 0.0; set(self, NM(496), Value(t94970), SITE(62126)); t94970; });
(void)({ const bool t94971 = true; set(self, NM(2624), Value(t94971), SITE(62127)); t94971; });
}
} else {
if (less(({ const Value t94972 = self; const Value t94974 = get(t94972, NM(496), SITE(62128)); const Value t94975 = add(t94974, Value(s2_48687)); set(t94972, NM(496), t94975, SITE(62129)); t94975; }), Value(1.5), 1)) {
(void)({ const bool t94976 = false; set(self, NM(2624), Value(t94976), SITE(62130)); t94976; });
}
}
if ((dt_48685 < 100.0)) {
{
double k_48689 = Jmin(0.05, (dt_48685 / 900.0));
(void)({ const Value t94977 = self; const Value t94979 = get(t94977, NM(2622), SITE(62131)); const Value t94980 = add(t94979, Value(((dt_48685 - num(get(self, NM(2622), SITE(62132)))) * k_48689))); set(t94977, NM(2622), t94980, SITE(62133)); t94980; });
(void)({ const Value t94981 = self; const Value t94983 = get(t94981, NM(1116), SITE(62134)); const Value t94984 = add(t94983, Value(((late3_48688 - num(get(self, NM(1116), SITE(62135)))) * k_48689))); set(t94981, NM(1116), t94984, SITE(62136)); t94984; });
}
}
(void)({ const Value t94985 = self; const Value t94987 = get(t94985, NM(759), SITE(62137)); const Value t94988 = add(t94987, Value(((late3_48688 - num(get(self, NM(759), SITE(62138)))) * Jmin(0.05, (dt_48685 / 4000.0))))); set(t94985, NM(759), t94988, SITE(62139)); t94988; });
(void)({ const Value t94989 = self; const Value t94991 = get(t94989, NM(614), SITE(62140)); const Value t94992 = add(t94991, Value(s2_48687)); set(t94989, NM(614), t94992, SITE(62141)); t94992; });
(void)({ const Value t94993 = self; const Value t94995 = get(t94993, NM(1198), SITE(62142)); const Value t94996 = add(t94995, Value(s2_48687)); set(t94993, NM(1198), t94996, SITE(62143)); t94996; });
(void)({ const Value t94997 = self; const Value t94999 = get(t94997, NM(2625), SITE(62144)); const double t95000 = (num(t94999) - s2_48687); set(t94997, NM(2625), Value(t95000), SITE(62145)); t95000; });
if (truthy(get(self, NM(2623), SITE(62146)))) {
{
if (less(get(self, NM(1116), SITE(62147)), Value(0.5), 0)) {
(void)({ const bool t95001 = false; set(self, NM(2623), Value(t95001), SITE(62148)); t95001; });
}
}
} else {
if (less(get(self, NM(1116), SITE(62149)), Value(0.5), 1)) {
{
(void)({ const double t95002 = 0.0; set(self, NM(949), Value(t95002), SITE(62150)); t95002; });
if (less(get(self, NM(614), SITE(62151)), Value(6.0), 0)) {
{
(void)({ const double t95003 = Jmin(240.0, (num(get(self, NM(1030), SITE(62152))) * 2.5)); set(self, NM(1030), Value(t95003), SITE(62153)); t95003; });
(void)({ const double t95004 = 1000000000.0; set(self, NM(614), Value(t95004), SITE(62154)); t95004; });
}
}
if (({ Value t95006 = ({ const Value t95005 = self; invoke(t95005, NM(2626), SITE(62155), nullptr, uint32_t(0)); }); less(t95006, get(self, NM(1655), SITE(62156)), 1); })) {
{
(void)({ const Value t95007 = self; const Value t95009 = get(t95007, NM(164), SITE(62157)); const double t95010 = (num(t95009) * 0.84); set(t95007, NM(164), Value(t95010), SITE(62158)); t95010; });
(void)({ const double t95011 = 0.1; set(self, NM(1116), Value(t95011), SITE(62159)); t95011; });
(void)({ const double t95012 = 0.0; set(self, NM(488), Value(t95012), SITE(62160)); t95012; });
(void)({ const double t95013 = 0.0; set(self, NM(1198), Value(t95013), SITE(62161)); t95013; });
(void)({ const Value t95014 = null; set(self, NM(1269), t95014, SITE(62162)); t95014; });
}
} else {
if (less(({ const Value t95015 = self; const Value t95017 = get(t95015, NM(488), SITE(62163)); const Value t95018 = add(t95017, Value(s2_48687)); set(t95015, NM(488), t95018, SITE(62164)); t95018; }), Value(5.0), 1)) {
{
(void)({ const double t95019 = 0.0; set(self, NM(488), Value(t95019), SITE(62165)); t95019; });
if ((less(get(self, NM(2622), SITE(62166)), Value(31.5), 1) && less(get(self, NM(2622), SITE(62167)), Value(35.2), 0))) {
{
(void)({ const bool t95020 = true; set(self, NM(2623), Value(t95020), SITE(62168)); t95020; });
(void)({ const double t95021 = 1.0; set(self, NM(164), Value(t95021), SITE(62169)); t95021; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t95024 = ({ const Value t95023 = get(self, NM(2624), SITE(62170)); !truthy(t95023) ? t95023 : Value(({ Value t95022 = get(self, NM(759), SITE(62171)); less(t95022, Value(G.FEW_36), 1); })); }); !truthy(t95024) ? t95024 : Value(less(get(self, NM(2625), SITE(62172)), Value(0.0), 2)); }))) {
{
(void)({ const double t95025 = 0.0; set(self, NM(949), Value(t95025), SITE(62173)); t95025; });
if (less(get(self, NM(1198), SITE(62174)), Value(5.0), 1)) {
{
if (truthy(({ const Value t95028 = ({ const Value t95027 = get(self, NM(1269), SITE(62175)); !truthy(t95027) ? t95027 : Value(({ Value t95026 = get(self, NM(759), SITE(62176)); less(t95026, Value((num(get(get(self, NM(1269), SITE(62177)), NM(759), SITE(62178))) * 0.75)), 1); })); }); !truthy(t95028) ? t95028 : Value(less(get(get(self, NM(1269), SITE(62179)), NM(146), SITE(62180)), Value(1.0), 3)); }))) {
{
(void)({ const Value t95029 = get(get(self, NM(1269), SITE(62181)), NM(164), SITE(62182)); set(self, NM(164), t95029, SITE(62183)); t95029; });
(void)({ const Value t95030 = null; set(self, NM(1269), t95030, SITE(62184)); t95030; });
(void)({ const double t95031 = 60.0; set(self, NM(2625), Value(t95031), SITE(62185)); t95031; });
}
} else {
if (({ Value t95033 = ({ const Value t95032 = self; invoke(t95032, NM(2626), SITE(62186), nullptr, uint32_t(0)); }); less(t95033, get(self, NM(1655), SITE(62187)), 1); })) {
{
(void)({ const Value t95038 = made(SHAPE(1220), {(truthy(get(self, NM(1269), SITE(62191))) ? get(get(self, NM(1269), SITE(62188)), NM(759), SITE(62189)) : get(self, NM(759), SITE(62190))), (truthy(get(self, NM(1269), SITE(62195))) ? get(get(self, NM(1269), SITE(62192)), NM(164), SITE(62193)) : get(self, NM(164), SITE(62194))), add(({ const Value t95037 = ({ Value t95035; t95035 = ({ const Value t95036 = get(self, NM(1269), SITE(62196)); if (t95036.none()) goto L95034; get(t95036, NM(146), SITE(62197)); }); L95034: t95035; }); !t95037.none() ? t95037 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1269), t95038, SITE(62198)); t95038; });
(void)({ const Value t95039 = self; const Value t95041 = get(t95039, NM(164), SITE(62199)); const double t95042 = (num(t95041) * 0.88); set(t95039, NM(164), Value(t95042), SITE(62200)); t95042; });
}
}
}
(void)({ const double t95043 = 0.0; set(self, NM(1198), Value(t95043), SITE(62201)); t95043; });
if (less(get(self, NM(614), SITE(62202)), Value(12.0), 0)) {
{
(void)({ const double t95044 = Jmin(240.0, (num(get(self, NM(1030), SITE(62203))) * 2.0)); set(self, NM(1030), Value(t95044), SITE(62204)); t95044; });
(void)({ const double t95045 = 1000000000.0; set(self, NM(614), Value(t95045), SITE(62205)); t95045; });
}
}
}
}
}
} else {
if (({ Value t95046 = get(self, NM(759), SITE(62206)); less(t95046, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t95047 = null; set(self, NM(1269), t95047, SITE(62207)); t95047; });
if ((less(get(self, NM(164), SITE(62208)), Value(1.0), 0) && ({ Value t95052 = ({ const Value t95048 = self; const Value t95050 = get(t95048, NM(949), SITE(62209)); const Value t95051 = add(t95050, Value(s2_48687)); set(t95048, NM(949), t95051, SITE(62210)); t95051; }); less(t95052, get(self, NM(1030), SITE(62211)), 1); }))) {
{
(void)({ const double t95053 = 0.0; set(self, NM(949), Value(t95053), SITE(62212)); t95053; });
(void)({ const double t95054 = 0.0; set(self, NM(614), Value(t95054), SITE(62213)); t95054; });
(void)({ const double t95055 = Jmin(1.0, (num(get(self, NM(164), SITE(62214))) / 0.88)); set(self, NM(164), Value(t95055), SITE(62215)); t95055; });
}
}
}
} else {
(void)({ const double t95056 = Jmax(0.0, (num(get(self, NM(949), SITE(62216))) - s2_48687)); set(self, NM(949), Value(t95056), SITE(62217)); t95056; });
}
}
}
}
(void)({ const Value t95058 = ({ const Value t95057 = self; invoke(t95057, NM(2626), SITE(62218), nullptr, uint32_t(0)); }); set(self, NM(3), t95058, SITE(62219)); t95058; });
return Value(!equal(get(self, NM(3), SITE(62220)), was_48686));
}
// constructor 331
Value w6788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_48706 = c[0]; Value onSize_48707 = c[1]; Value t95133 = c[2]; if (t95133.undef()) t95133 = G.LIVE_51; Value live3_48708 = t95133; 
(void)({ const Value t95134 = el2_48706; set(self, NM(350), t95134, SITE(62294)); t95134; });
(void)({ const Value t95135 = live3_48708; set(self, NM(975), t95135, SITE(62295)); t95135; });
(void)({ const Value t95138 = ({ const Value t95136 = el2_48706; ({ const Value t95137[] = {TX(20), live3_48708}; invoke(t95136, NM(43), SITE(62296), t95137, uint32_t(2)); }); }); set(self, NM(7), t95138, SITE(62297)); t95138; });
(void)({ const double t95141 = ({ const double t95140 = ({ const double t95139 = 0.0; set(self, NM(703), Value(t95139), SITE(62298)); t95139; }); set(self, NM(203), Value(t95140), SITE(62299)); t95140; }); set(self, NM(4), Value(t95141), SITE(62300)); t95141; });
(void)({ const Value t95142 = onSize_48707; set(self, NM(2638), t95142, SITE(62301)); t95142; });
(void)({ const Value t95144 = ({ const Value t95143[] = {Value(function(w6789, "", 0, {self}, 2))}; construct(global(NM(2639), SITE(62302)), t95143, uint32_t(1)); }); set(self, NM(633), t95144, SITE(62303)); t95144; });
(void)({ const Value t95145 = get(self, NM(633), SITE(62304)); ({ const Value t95146[] = {el2_48706}; invoke(t95145, NM(2640), SITE(62305), t95146, uint32_t(1)); }); });
(void)({ const Value t95147 = self; invoke(t95147, NM(1912), SITE(62306), nullptr, uint32_t(0)); });
return self;
}
// classics 1466
Value w6960(const Call& c) { (void)c;     const Value t96703 = c[0]; needObject(t96703); Value clk2_49426 = get(t96703, NM(2661), SITE(63750)); Value mix41_49427 = get(t96703, NM(787), SITE(63751)); Value clamp63_49428 = get(t96703, NM(1589), SITE(63752)); Value oilP2_49429 = get(t96703, NM(2650), SITE(63753)); Value oilT2_49430 = get(t96703, NM(2499), SITE(63754)); Value water5_49431 = get(t96703, NM(1579), SITE(63755)); Value fuel2_49432 = get(t96703, NM(478), SITE(63756)); Value press3_49433 = get(t96703, NM(2304), SITE(63757)); Value volt2_49434 = get(t96703, NM(2662), SITE(63758)); Value num22_49435 = get(t96703, NM(2663), SITE(63759)); Value TAU89_49436 = get(t96703, NM(2664), SITE(63760)); Value U2_49437 = get(t96703, NM(1032), SITE(63761)); Value bodyOf3_49438 = get(t96703, NM(2088), SITE(63762)); 
Value DIN3_49439 = made(SHAPE(1232), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_49440 = made(SHAPE(1232), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_49441 = made(SHAPE(1232), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_49442 = ({ Obj* t96704 = object(2); copyInto(t96704, SANS3_49440); t96704->put(NM(2665), Value(0.14)); Value{t96704}; }); Value ITAL_49443 = made(SHAPE(1232), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT10_49444 = made(SHAPE(1233), {Value(0.6), Value(0.13), Value(1.0), TX(91)}); Value WIDE16_49445 = made(SHAPE(1232), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_49446 = made(SHAPE(1234), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP16_49448 = made(SHAPE(1235), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_49451 = TX(5415); double PI42_49452 = (M_PI / 4.0);

Value figured_49456 = Value(function(w6967, "figured", 6, {SANS3_49440, clk2_49426, mix41_49427, U2_49437}, 2));

return listed({made(SHAPE(1236), {Value(1.5), TX(3524), TX(5416), made(SHAPE(1237), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6975, "back", 3, {DIN3_49439, U2_49437, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w6976, "live", 4, {fuel2_49432, oilP2_49429, water5_49431, num22_49435, clk2_49426, SOFT10_49444, TOP16_49448, bodyOf3_49438, clamp63_49428, U2_49437}, 0))}), made(SHAPE(1238), {Value(1.56), TX(3524), TX(5417), Value(function(w6978, "max", 1, {}, 2)), made(SHAPE(1239), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6979, "bend", 1, {}, 2))}), Value(function(w6980, "back", 3, {LEAN4_49442}, 0)), Value(function(w6981, "live", 4, {clamp63_49428, press3_49433, U2_49437, oilT2_49430, oilP2_49429, water5_49431}, 0))}), made(SHAPE(1240), {Value(1.62), TX(3524), TX(5416), made(SHAPE(1237), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5418), Value(function(w6984, "back", 3, {DIN3_49439, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w6985, "live", 4, {fuel2_49432, water5_49431, DIN3_49439, num22_49435, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438, clamp63_49428}, 0))}), made(SHAPE(1241), {Value(1.46), TX(3524), TX(5419), TX(5416), Value(function(w6986, "max", 1, {}, 2)), made(SHAPE(1237), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6987, "back", 2, {ITAL_49443}, 0)), Value(function(w6989, "live", 4, {oilT2_49430, water5_49431, fuel2_49432, oilP2_49429, volt2_49434, ITAL_49443}, 0))}), made(SHAPE(1236), {Value(1.5), TX(3524), TX(5417), made(SHAPE(1237), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6991, "back", 3, {TALL9_49441, U2_49437, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w6993, "live", 4, {press3_49433, oilP2_49429, water5_49431, fuel2_49432, clamp63_49428, TALL9_49441, num22_49435, clk2_49426, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1242), {Value(1.66), TX(3524), TX(5416), made(SHAPE(1237), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6995, "back", 3, {ITAL_49443}, 0)), Value(function(w6997, "live", 4, {water5_49431, oilP2_49429, fuel2_49432, oilT2_49430, volt2_49434, num22_49435, ITAL_49443}, 0))}), made(SHAPE(1243), {Value(1.44), TX(3524), TX(5416), Value(1000.0), made(SHAPE(1237), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6999, "back", 2, {SOFT10_49444, clk2_49426}, 0)), Value(function(w7000, "live", 4, {fuel2_49432, clk2_49426, clamp63_49428, volt2_49434, SOFT10_49444}, 0))}), made(SHAPE(1244), {Value(1.62), TX(3524), TX(5420), made(SHAPE(1237), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7001, "back", 3, {DIN3_49439, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w7002, "live", 4, {fuel2_49432, water5_49431, clk2_49426, clamp63_49428, num22_49435, DIN3_49439, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1245), {Value(1.62), TX(3524), TX(5417), made(SHAPE(1237), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5421)}), listed({Value(0.0), TX(5422)}), listed({Value(62.0), TX(5423)})}), Value(function(w7003, "back", 3, {SANS3_49440, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w7005, "live", 4, {clk2_49426, clamp63_49428, water5_49431, fuel2_49432, oilP2_49429, oilT2_49430, volt2_49434, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1238), {Value(1.5), TX(3524), TX(3318), Value(function(w7007, "max", 0, {}, 2)), made(SHAPE(1237), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7008, "back", 3, {TAU89_49436}, 0)), Value(function(w7009, "live", 4, {U2_49437, oilT2_49430, water5_49431, fuel2_49432, clamp63_49428, num22_49435}, 0))}), made(SHAPE(1246), {Value(1.56), TX(3524), TX(5417), Value(1000.0), made(SHAPE(1237), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5424), Value(function(w7011, "back", 3, {SANS3_49440, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w7012, "live", 4, {clk2_49426, clamp63_49428, fuel2_49432, water5_49431, oilP2_49429, volt2_49434, U2_49437, num22_49435, SANS3_49440, TOP16_49448, bodyOf3_49438}, 0))}), made(SHAPE(1247), {Value(1.6), TX(3524), TX(5416), Value(1000.0), made(SHAPE(1237), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7013, "back", 3, {LEAN4_49442, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w7015, "live", 4, {clk2_49426, clamp63_49428, water5_49431, fuel2_49432, LEAN4_49442, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1248), {Value(1.96), TX(3524), TX(5416), Value(function(w7016, "max", 0, {}, 2)), made(SHAPE(1237), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5425)}), listed({Value(154.0), Value((-44.0)), TX(5426)}), listed({Value(110.0), Value(22.0), TX(4111)}), listed({Value(154.0), Value(22.0), TX(5427)})}), Value(function(w7017, "back", 3, {TALL9_49441, TAU89_49436, U2_49437, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w7018, "live", 4, {fuel2_49432, water5_49431, oilP2_49429, clamp63_49428, TAU89_49436, clk2_49426, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.9), TX(3524), TX(5417), Value(100.0), Value(function(w7020, "max", 1, {}, 2)), made(SHAPE(1237), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5425)}), listed({Value(139.0), Value((-6.0)), TX(5428)}), listed({Value(139.0), Value(44.0), TX(4111)})}), Value(function(w7021, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7024, "live", 4, {fuel2_49432, water5_49431, oilP2_49429, clk2_49426, clamp63_49428, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1250), {Value(1.5), TX(3524), TX(5416), Value(function(w7026, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1237), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5429)}), listed({Value((-62.0)), Value(72.0), TX(4111)}), listed({Value(62.0), Value(72.0), TX(5425)}), listed({Value(116.0), Value(72.0), TX(5430)})}), Value(function(w7027, "back", 3, {DIN3_49439, U2_49437, TAU89_49436, TOP16_49448, bodyOf3_49438, figured_49456, LEAN0_49446}, 0)), Value(function(w7028, "live", 4, {water5_49431, oilP2_49429, fuel2_49432, TAU89_49436, clk2_49426, SOFT10_49444, TOP16_49448, bodyOf3_49438, clamp63_49428, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.86), TX(3524), TX(5420), Value(1000.0), Value(function(w7030, "max", 0, {}, 2)), made(SHAPE(1237), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5426), TX(1291), TX(2032)}), listed({Value(125.0), Value(48.0), TX(5425), TX(2034), TX(1734)})}), Value(function(w7031, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7032, "live", 4, {water5_49431, fuel2_49432, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1249), {Value(2.0), TX(3524), TX(5420), Value(1000.0), Value(function(w7035, "max", 0, {}, 2)), made(SHAPE(1237), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2034), TX(1734), TX(5425)}), listed({Value((-112.0)), Value(4.0), TX(1291), TX(2032), TX(5426)})}), Value(function(w7036, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7037, "live", 4, {fuel2_49432, water5_49431, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1251), {Value(1.46), TX(2107), listed({TX(5431), Value(9.0)}), TX(5420), Value(1000.0), made(SHAPE(1237), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7040, "back", 3, {DIN3_49439, clk2_49426}, 0)), Value(function(w7042, "live", 4, {num22_49435, U2_49437, DIN3_49439, fuel2_49432, water5_49431, clamp63_49428, clk2_49426}, 0))}), made(SHAPE(1252), {Value(1.8), TX(3524), TX(5420), Value(1000.0), Value(function(w7044, "max", 0, {}, 2)), made(SHAPE(1237), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7045, "back", 3, {figured_49456, U2_49437, clk2_49426}, 0)), Value(function(w7047, "live", 4, {water5_49431, fuel2_49432, oilP2_49429, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, U2_49437}, 0))}), made(SHAPE(1253), {Value(1.5), TX(3524), TX(3318), Value(1000.0), Value(function(w7050, "max", 0, {}, 2)), made(SHAPE(1237), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7051, "back", 3, {LEAN4_49442}, 0)), Value(function(w7052, "live", 4, {water5_49431, fuel2_49432, clamp63_49428, LEAN4_49442, num22_49435, U2_49437}, 0))}), made(SHAPE(1253), {Value(1.7), TX(3524), TX(5416), Value(1000.0), Value(function(w7054, "max", 0, {}, 2)), made(SHAPE(1237), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7055, "back", 3, {clk2_49426, SANS3_49440, U2_49437}, 0)), Value(function(w7056, "live", 4, {SANS3_49440, clk2_49426, clamp63_49428}, 0))}), made(SHAPE(1254), {Value(1.68), TX(3524), TX(5420), Value(1000.0), Value(function(w7057, "max", 0, {}, 2)), made(SHAPE(1237), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7058, "back", 3, {figured_49456, U2_49437}, 0)), Value(function(w7059, "live", 4, {fuel2_49432, clamp63_49428, water5_49431, clk2_49426, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.9), TX(3524), TX(5420), Value(1000.0), Value(function(w7061, "max", 0, {}, 2)), made(SHAPE(1237), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7062, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7064, "live", 4, {oilT2_49430, volt2_49434, water5_49431, fuel2_49432, clk2_49426, clamp63_49428, SANS3_49440, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1252), {Value(1.76), TX(3524), TX(5416), Value(1000.0), Value(function(w7066, "max", 0, {}, 2)), made(SHAPE(1237), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7067, "back", 3, {SANS3_49440, figured_49456, U2_49437, clk2_49426}, 0)), Value(function(w7068, "live", 4, {clk2_49426, clamp63_49428, fuel2_49432, SOFT10_49444, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.94), TX(3524), TX(5420), Value(1000.0), Value(function(w7070, "max", 1, {}, 2)), made(SHAPE(1237), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7071, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7072, "live", 4, {water5_49431, fuel2_49432, oilP2_49429, volt2_49434, clk2_49426, clamp63_49428, press3_49433, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1255), {Value(1.82), TX(3524), TX(5416), Value(1000.0), Value(function(w7075, "max", 1, {}, 2)), made(SHAPE(1237), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5432), TX(5433)}), listed({Value((-44.0)), Value(12.0), TX(5434), TX(5429)}), listed({Value((-44.0)), Value(44.0), TX(5435), TX(4111)})}), Value(function(w7076, "back", 3, {U2_49437, clk2_49426, SANS3_49440}, 0)), Value(function(w7078, "live", 4, {water5_49431, clamp63_49428, clk2_49426}, 0))}), made(SHAPE(1253), {Value(1.74), TX(3524), TX(5416), Value(1000.0), Value(function(w7080, "max", 0, {}, 2)), made(SHAPE(1237), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7081, "back", 3, {clk2_49426, SANS3_49440, U2_49437}, 0)), Value(function(w7083, "live", 4, {clk2_49426, clamp63_49428}, 0))}), made(SHAPE(1249), {Value(1.92), TX(3524), TX(5420), Value(100.0), Value(function(w7085, "max", 0, {}, 2)), made(SHAPE(1237), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4111), TX(4312), TX(5436), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5429), TX(4312), TX(5437), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4111), TX(10), TX(5438), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5439), TX(10), TX(4869), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2034), TX(1734), Value(19.0)})}), Value(function(w7086, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7088, "live", 4, {oilT2_49430, water5_49431, oilP2_49429, clamp63_49428, press3_49433, fuel2_49432, clk2_49426, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.98), TX(3524), TX(5420), Value(100.0), Value(function(w7091, "max", 1, {}, 2)), made(SHAPE(1237), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5423), TX(5438), TX(5440), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4111), TX(4312), TX(5436), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5438), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5429), TX(4312), TX(5437), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5425), TX(2034), TX(1734), Value(25.0)})}), Value(function(w7092, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7094, "live", 4, {volt2_49434, oilT2_49430, oilP2_49429, water5_49431, fuel2_49432, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1248), {Value(1.98), TX(3524), TX(5420), Value(function(w7097, "max", 0, {}, 2)), made(SHAPE(1237), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3327), TX(1975)}), listed({Value((-25.6)), Value(51.0), TX(1733), TX(5441)}), listed({Value(0.0), Value(51.0), TX(41), TX(4869)}), listed({Value(25.6), Value(51.0), TX(5428), TX(5437)}), listed({Value(150.0), Value((-23.0)), TX(5442), TX(5438)}), listed({Value(150.0), Value(37.0), TX(5443), TX(5444)})}), Value(function(w7098, "back", 3, {clk2_49426, U2_49437}, 0)), Value(function(w7101, "live", 4, {clamp63_49428, volt2_49434, fuel2_49432, water5_49431, clk2_49426, SANS3_49440, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.92), TX(3524), TX(5420), Value(1000.0), Value(function(w7103, "max", 1, {}, 2)), made(SHAPE(1237), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4111), TX(10), TX(5438)}), listed({Value((-146.0)), Value(40.0), TX(5423), TX(5438), TX(5440)}), listed({Value(146.0), Value((-26.0)), TX(5426), TX(1291), TX(2032)}), listed({Value(146.0), Value(40.0), TX(5425), TX(2034), TX(1734)})}), Value(function(w7104, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7105, "live", 4, {oilP2_49429, volt2_49434, water5_49431, fuel2_49432, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.9), TX(3524), TX(5420), Value(1000.0), Value(function(w7108, "max", 1, {}, 2)), made(SHAPE(1237), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2034), TX(1734)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1291), TX(2032)})}), Value(function(w7109, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7111, "live", 4, {fuel2_49432, water5_49431, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1248), {Value(1.72), TX(3524), TX(5420), Value(function(w7114, "max", 1, {}, 2)), made(SHAPE(1237), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2034), TX(1734)}), listed({Value(138.0), Value(34.0), TX(1291), TX(2032)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5445)})}), Value(function(w7115, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7117, "live", 4, {fuel2_49432, water5_49431, oilP2_49429, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.86), TX(3524), TX(5420), Value(100.0), Value(function(w7120, "max", 1, {}, 2)), made(SHAPE(1237), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7121, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7123, "live", 4, {water5_49431, fuel2_49432, clk2_49426, clamp63_49428, SANS3_49440, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1256), {Value(1.72), TX(3524), TX(5420), Value(100.0), made(SHAPE(1237), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7126, "back", 3, {figured_49456, U2_49437, clk2_49426, TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7128, "live", 4, {oilP2_49429, fuel2_49432, oilT2_49430, water5_49431, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.9), TX(3524), TX(5417), Value(1000.0), Value(function(w7131, "max", 1, {}, 2)), made(SHAPE(1237), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5446), TX(5438), TX(1733)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5447), TX(2884), TX(5448)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2884), TX(10), TX(4111)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1734), TX(2034), TX(5425)})}), Value(function(w7132, "back", 3, {figured_49456, clk2_49426, TOP16_49448, bodyOf3_49438, U2_49437}, 0)), Value(function(w7134, "live", 4, {volt2_49434, water5_49431, oilP2_49429, fuel2_49432, clk2_49426, clamp63_49428, SOFT10_49444, TOP16_49448, bodyOf3_49438, U2_49437}, 0))}), made(SHAPE(1249), {Value(1.86), TX(3524), TX(5420), Value(1000.0), Value(function(w7137, "max", 1, {}, 2)), made(SHAPE(1237), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2034), TX(1734), TX(5425)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1291), TX(2032), TX(5426)})}), Value(function(w7138, "back", 3, {clk2_49426, figured_49456, U2_49437}, 0)), Value(function(w7140, "live", 4, {fuel2_49432, water5_49431, clk2_49426, clamp63_49428, SANS3_49440, SOFT10_49444, U2_49437}, 0))}), made(SHAPE(1243), {Value(1.58), TX(3524), TX(5416), Value(1000.0), made(SHAPE(1237), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7143, "back", 3, {figured_49456, SOFT10_49444, U2_49437, Value(PI42_49452), TOP16_49448, bodyOf3_49438}, 0)), Value(function(w7144, "live", 4, {clamp63_49428, fuel2_49432, W0_49451, SOFT10_49444, clk2_49426, TOP16_49448, bodyOf3_49438, U2_49437}, 0))})});
}
// function 1539
Value w6974(const Call& c) { (void)c;   const double room9_49542 = num(c.fn->held_()[0]); const Value top3_49537 = c.fn->held_()[1]; const double h4_49541 = num(c.fn->held_()[2]);  Value e_49544 = c[0]; 
return Value(((room9_49542 / (num(top3_49537) / num(e_49544))) > (2.25 * h4_49541)));
}
// back 1549
Value w6975(const Call& c) { (void)c;   const Value DIN3_49439 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value TOP16_49448 = c.fn->held_()[2]; const Value bodyOf3_49438 = c.fn->held_()[3]; const Value figured_49456 = c.fn->held_()[4]; const Value LEAN0_49446 = c.fn->held_()[5];  Value p_49545 = c[0]; Value S37_49546 = c[1]; Value D10_49547 = c[2]; 
Value x_49548 = get(p_49545, NM(7), SITE(63810));
(void)({ const Value t96786 = p_49545; ({ const Value t96787[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5456), TX(558), Value(1.4)}; invoke(t96786, NM(307), SITE(63811), t96787, uint32_t(5)); }); });
(void)({ const Value t96788 = p_49545; ({ const Value t96789[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t96790 = p_49545; ({ const Value t96791[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5457), TX(5458), TX(5459), TX(5460)}; invoke(t96790, NM(658), SITE(63812), t96791, uint32_t(8)); }); })}; invoke(t96788, NM(113), SITE(63813), t96789, uint32_t(6)); }); });
(void)({ const Value t96792 = x_49548; invoke(t96792, NM(35), SITE(63814), nullptr, uint32_t(0)); });
(void)({ const Value t96793 = x_49548; invoke(t96793, NM(317), SITE(63815), nullptr, uint32_t(0)); });
{ double i_49549 = 0.0;
for (; (i_49549 < 90.0); (i_49549 = (i_49549 + 1.0))) {
(void)({ const Value t96795 = p_49545; ({ const Value t96796[] = {(truthy(Jmod(i_49549, 3.0)) ? TX(2528) : TX(436)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_49549 * 2.05))), Value(143.0), Value(((-90.0) + (i_49549 * 2.05)))}; invoke(t96795, NM(49), SITE(63816), t96796, uint32_t(6)); }); });
} }
(void)({ const Value t96797 = x_49548; invoke(t96797, NM(40), SITE(63817), nullptr, uint32_t(0)); });
for (Walk t96798(listed({Value((-69.0)), Value(69.0)})); t96798.next();) { Value m3_49550 = t96798.now();
{
(void)({ const Value t96799 = p_49545; ({ const Value t96800[] = {m3_49550, Value(27.0), Value(68.0), TX(5461)}; invoke(t96799, NM(262), SITE(63818), t96800, uint32_t(4)); }); });
(void)({ const Value t96801 = p_49545; ({ const Value t96802[] = {m3_49550, Value(27.0), Value(66.8), Value(2.6), ({ const Value t96803 = p_49545; ({ const Value t96804[] = {m3_49550, Value(27.0), Value(67.0)}; invoke(t96803, NM(644), SITE(63819), t96804, uint32_t(3)); }); })}; invoke(t96801, NM(48), SITE(63820), t96802, uint32_t(5)); }); });
(void)({ const Value t96805 = p_49545; ({ const Value t96806[] = {m3_49550, Value(27.0), Value(63.5), TX(1801), TX(4817)}; invoke(t96805, NM(873), SITE(63821), t96806, uint32_t(5)); }); });
}
}
(void)({ const Value t96807 = p_49545; ({ const Value t96808[] = {S37_49546, Value(61.0), made(SHAPE(1258), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5462), TX(5462), TX(5463)}), TX(5464)})}; invoke(t96807, NM(2688), SITE(63822), t96808, uint32_t(3)); }); });
(void)({ const Value t96809 = p_49545; ({ const Value t96810[] = {S37_49546, get(S37_49546, NM(24), SITE(63823)), get(S37_49546, NM(251), SITE(63824)), Value(61.6), Value(2.4), TX(5464)}; invoke(t96809, NM(1074), SITE(63825), t96810, uint32_t(6)); }); });
(void)({ const Value t96811 = p_49545; ({ const Value t96812[] = {S37_49546, Value(42.0), Value(12.5), TX(5462), made(SHAPE(1259), {DIN3_49439, TX(5465)})}; invoke(t96811, NM(2689), SITE(63826), t96812, uint32_t(5)); }); });
(void)({ const Value t96813 = p_49545; ({ const Value t96814[] = {TX(5466), Value((-69.0)), Value(46.0), Value(8.0), TX(5467)}; invoke(t96813, NM(109), SITE(63827), t96814, uint32_t(5)); }); });
(void)({ const Value t96815 = p_49545; ({ const Value t96816[] = {add(TX(5468), get(S37_49546, NM(2690), SITE(63828))), Value((-69.0)), Value(12.0), Value(7.0), TX(5467)}; invoke(t96815, NM(109), SITE(63829), t96816, uint32_t(5)); }); });
(void)f6973(p_49545, 69.0, 27.0, 65.0, f6962(D10_49547, TOP16_49448, bodyOf3_49438), undefined, figured_49456, LEAN0_49446, U2_49437);
(void)({ const Value t96817 = p_49545; ({ const Value t96818[] = {get(U2_49437, NM(146), SITE(63830)), Value(69.0), Value(46.0), Value(8.0), TX(5467)}; invoke(t96817, NM(109), SITE(63831), t96818, uint32_t(5)); }); });
for (Walk t96819(({ const Value t96821 = listed({TX(5425), TX(4111), TX(5426)}); invoke(t96821, NM(52), SITE(63832), nullptr, uint32_t(0)); })); t96819.next();) { const Value t96820 = listOf(t96819.now()); Value i_49551 = element(t96820, 0.0); Value n3_49552 = element(t96820, 1.0);
{
double X_49553 = ((num(i_49551) - 1.0) * 60.0);
(void)({ const Value t96822 = p_49545; ({ const Value t96823[] = {Value(X_49553), Value((-65.0)), Value(22.0), TX(5461)}; invoke(t96822, NM(262), SITE(63833), t96823, uint32_t(4)); }); });
(void)({ const Value t96824 = p_49545; ({ const Value t96825[] = {Value(X_49553), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1260), {Value(4.0), n3_49552, TX(5469), Value(1.4), TX(5462), Value(7.4), Value(0.5), (truthy(i_49551) ? TX(5464) : null)})}; invoke(t96824, NM(93), SITE(63834), t96825, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1613
Value w6981(const Call& c) { (void)c;   const Value clamp63_49428 = c.fn->held_()[0]; const Value press3_49433 = c.fn->held_()[1]; const Value U2_49437 = c.fn->held_()[2]; const Value oilT2_49430 = c.fn->held_()[3]; const Value oilP2_49429 = c.fn->held_()[4]; const Value water5_49431 = c.fn->held_()[5];  Value p_49568 = c[0]; Value S37_49569 = c[1]; Value D10_49570 = c[2]; Value v_49571 = c[3]; 
Value t_49572 = get(v_49571, NM(153), SITE(63865)); Value B13_49573 = ({ const Value t96879[] = {({ const Value t96880[] = {t_49572, D10_49570}; call(press3_49433, undefined, t96880, uint32_t(2)); })}; call(clamp63_49428, undefined, t96879, uint32_t(1)); }); Value rows5_49574 = listed({listed({TX(5439), ({ const Value t96884 = ({ const Value t96881 = U2_49437; ({ const Value t96882[] = {TX(5324), Value(Jmax(0.0, num(({ const Value t96883 = get(t_49572, NM(2043), SITE(63866)); truthy(t96883) ? t96883 : Value(0.0); }))))}; invoke(t96881, NM(329), SITE(63867), t96882, uint32_t(2)); }); }); ({ const Value t96885[] = {({ const Value t96886 = U2_49437; ({ const Value t96887[] = {TX(5324), Value(2.0)}; invoke(t96886, NM(2618), SITE(63868), t96887, uint32_t(2)); }); })}; invoke(t96884, NM(195), SITE(63869), t96885, uint32_t(1)); }); }), B13_49573, TX(5491)}), listed({TX(4111), Value(toStr(Value(Jround(num(({ const Value t96888 = U2_49437; ({ const Value t96889[] = {TX(5236), get(t_49572, NM(2499), SITE(63870))}; invoke(t96888, NM(329), SITE(63871), t96889, uint32_t(2)); }); })))))), ({ const Value t96890[] = {t_49572}; call(oilT2_49430, undefined, t96890, uint32_t(1)); }), (less(({ const Value t96891 = get(t_49572, NM(2499), SITE(63872)); truthy(t96891) ? t96891 : Value(0.0); }), Value(135.0), 1) ? TX(5492) : TX(5493))}), listed({TX(5494), ({ const Value t96895 = ({ const Value t96892 = U2_49437; ({ const Value t96893[] = {TX(5324), ({ const Value t96894 = get(t_49572, NM(2650), SITE(63873)); truthy(t96894) ? t96894 : Value(0.0); })}; invoke(t96892, NM(329), SITE(63874), t96893, uint32_t(2)); }); }); ({ const Value t96896[] = {({ const Value t96897 = U2_49437; ({ const Value t96898[] = {TX(5324), Value(1.0)}; invoke(t96897, NM(2618), SITE(63875), t96898, uint32_t(2)); }); })}; invoke(t96895, NM(195), SITE(63876), t96896, uint32_t(1)); }); }), ({ const Value t96899[] = {t_49572}; call(oilP2_49429, undefined, t96899, uint32_t(1)); }), (truthy(({ const Value t96901 = get(t_49572, NM(2498), SITE(63877)); !truthy(t96901) ? t96901 : Value(less(({ const Value t96900 = get(t_49572, NM(2650), SITE(63878)); truthy(t96900) ? t96900 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5492) : TX(5493))}), listed({TX(5429), Value(toStr(Value(Jround(num(({ const Value t96902 = U2_49437; ({ const Value t96903[] = {TX(5236), get(t_49572, NM(2649), SITE(63879))}; invoke(t96902, NM(329), SITE(63880), t96903, uint32_t(2)); }); })))))), ({ const Value t96904[] = {t_49572}; call(water5_49431, undefined, t96904, uint32_t(1)); }), (less(({ const Value t96905 = get(t_49572, NM(2649), SITE(63881)); truthy(t96905) ? t96905 : Value(0.0); }), Value(112.0), 1) ? TX(5492) : TX(5493))}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t96906 = get(t_49572, NM(760), SITE(63882)); truthy(t96906) ? t96906 : Value(0.0); }))))))), ({ const Value t96907 = get(t_49572, NM(760), SITE(63883)); truthy(t96907) ? t96907 : Value(0.0); }), TX(5495)})});
if (truthy(({ const Value t96908 = get(v_49571, NM(132), SITE(63884)); !truthy(t96908) ? t96908 : Value(less(get(p_49568, NM(164), SITE(63885)), Value(0.68), 0)); }))) {
(void)({ const Value t96911 = ({ const Value t96909 = rows5_49574; ({ const Value t96910[] = {Value(0.0), Value(4.0)}; invoke(t96909, NM(232), SITE(63886), t96910, uint32_t(2)); }); }); ({ const Value t96912[] = {Value(function(w6982, "", 2, {p_49568, clamp63_49428}, 2))}; invoke(t96911, NM(21), SITE(63887), t96912, uint32_t(1)); }); });
} else {
if (truthy(get(v_49571, NM(132), SITE(63888)))) {
(void)({ const Value t96913 = rows5_49574; ({ const Value t96914[] = {Value(function(w6983, "", 2, {p_49568, clamp63_49428}, 2))}; invoke(t96913, NM(21), SITE(63889), t96914, uint32_t(1)); }); });
}
}
(void)({ const Value t96915 = p_49568; ({ const Value t96916[] = {get(v_49571, NM(38), SITE(63890)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t96917 = v_49571; ({ const Value t96918[] = {TX(5496), TX(5497)}; invoke(t96917, NM(269), SITE(63891), t96918, uint32_t(2)); }); }), TX(5498), made(SHAPE(1262), {Value(18.0)})}; invoke(t96915, NM(2694), SITE(63892), t96916, uint32_t(7)); }); });
(void)({ const Value t96919 = p_49568; ({ const Value t96920[] = {get(v_49571, NM(1072), SITE(63893)), Value((-43.0)), Value(58.0), Value(15.0), TX(5496), TX(5498), made(SHAPE(1263), {Value(3.0), Value(34.0)})}; invoke(t96919, NM(2694), SITE(63894), t96920, uint32_t(7)); }); });
(void)({ const Value t96921 = p_49568; ({ const Value t96922[] = {get(v_49571, NM(2695), SITE(63895)), Value((-43.0)), Value(71.4), Value(6.6), TX(5499), made(SHAPE(1264), {Value(1.0), Value(34.0)})}; invoke(t96921, NM(39), SITE(63896), t96922, uint32_t(6)); }); });
(void)({ const Value t96923 = p_49568; ({ const Value t96924[] = {Value((-56.0)), Value(0.0), ({ const Value t96925 = p_49568; ({ const Value t96926[] = {S37_49569, get(v_49571, NM(0), SITE(63897))}; invoke(t96925, NM(1497), SITE(63898), t96926, uint32_t(2)); }); }), TX(5500), Value(84.0), Value(4.6), TX(5501), Value(0.0)}; invoke(t96923, NM(1508), SITE(63899), t96924, uint32_t(8)); }); });
(void)({ const Value t96927 = p_49568; ({ const Value t96928[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5502)}; invoke(t96927, NM(262), SITE(63900), t96928, uint32_t(4)); }); });
(void)({ const Value t96929 = p_49568; ({ const Value t96930[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5503)}; invoke(t96929, NM(48), SITE(63901), t96930, uint32_t(5)); }); });
return undefined;
}
// back 2422
Value w7040(const Call& c) { (void)c;   const Value DIN3_49439 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1];  Value p_49972 = c[0]; Value S37_49973 = c[1]; Value D10_49974 = c[2]; 
Value W9_49975 = TX(5780); Value x_49976 = get(p_49972, NM(7), SITE(64557));
(void)({ const Value t98065 = p_49972; ({ const Value t98066[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t98067 = p_49972; ({ const Value t98068[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5658), TX(5769), TX(5781)}; invoke(t98067, NM(658), SITE(64558), t98068, uint32_t(7)); }); }), TX(5782), Value(1.3)}; invoke(t98065, NM(307), SITE(64559), t98066, uint32_t(5)); }); });
(void)({ const Value t98069 = p_49972; ({ const Value t98070[] = {Value(38.0), Value(0.0), Value(95.6), TX(5783)}; invoke(t98069, NM(262), SITE(64560), t98070, uint32_t(4)); }); });
(void)({ const Value t98071 = p_49972; ({ const Value t98072[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t98073 = p_49972; ({ const Value t98074[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t98073, NM(644), SITE(64561), t98074, uint32_t(3)); }); })}; invoke(t98071, NM(48), SITE(64562), t98072, uint32_t(5)); }); });
(void)({ const Value t98075 = p_49972; ({ const Value t98076[] = {Value(38.0), Value(0.0), Value(91.0), TX(5784)}; invoke(t98075, NM(262), SITE(64563), t98076, uint32_t(4)); }); });
(void)({ const Value t98077 = p_49972; ({ const Value t98078[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t98079 = p_49972; ({ const Value t98080[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(462), TX(5785)}; invoke(t98079, NM(658), SITE(64564), t98080, uint32_t(6)); }); })}; invoke(t98077, NM(262), SITE(64565), t98078, uint32_t(4)); }); });
(void)({ const Value t98081 = p_49972; ({ const Value t98082[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5786)}; invoke(t98081, NM(48), SITE(64566), t98082, uint32_t(5)); }); });
(void)({ const Value t98083 = p_49972; ({ const Value t98084[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5787), ({ const Value t98085 = p_49972; ({ const Value t98086[] = {S37_49973, Value(0.0)}; invoke(t98085, NM(1497), SITE(64567), t98086, uint32_t(2)); }); }), ({ const Value t98087 = p_49972; ({ const Value t98088[] = {S37_49973, get(S37_49973, NM(251), SITE(64568))}; invoke(t98087, NM(1497), SITE(64569), t98088, uint32_t(2)); }); })}; invoke(t98083, NM(48), SITE(64570), t98084, uint32_t(7)); }); });
(void)({ const Value t98089 = p_49972; ({ const Value t98090[] = {S37_49973, get(S37_49973, NM(24), SITE(64571)), get(S37_49973, NM(251), SITE(64572)), Value(84.0), Value(7.0), TX(5788)}; invoke(t98089, NM(1074), SITE(64573), t98090, uint32_t(6)); }); });
(void)({ const Value t98091 = p_49972; ({ const Value t98092[] = {S37_49973, Value(88.0), made(SHAPE(1258), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_49975, TX(5789), Value(0.0)}), TX(5790)})}; invoke(t98091, NM(2688), SITE(64574), t98092, uint32_t(3)); }); });
(void)({ const Value t98093 = p_49972; ({ const Value t98094[] = {S37_49973, Value(67.6), Value(12.6), W9_49975, made(SHAPE(1259), {({ Obj* t98095 = object(2); copyInto(t98095, DIN3_49439); t98095->put(NM(153), Value(0.15)); Value{t98095}; }), TX(5481)})}; invoke(t98093, NM(2689), SITE(64575), t98094, uint32_t(5)); }); });
(void)({ const Value t98096 = p_49972; ({ const Value t98097[] = {add(TX(5730), get(S37_49973, NM(2690), SITE(64576))), Value(38.0), Value((-41.0)), Value(6.6), TX(5791), made(SHAPE(1262), {Value(60.0)})}; invoke(t98096, NM(109), SITE(64577), t98097, uint32_t(6)); }); });
for (Walk t98098(listed({Value(4.0), Value(72.0)})); t98098.next();) { Value X_49980 = t98098.now();
(void)({ const Value t98099 = p_49972; ({ const Value t98100[] = {Value((num(X_49980) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5787)}; invoke(t98099, NM(113), SITE(64578), t98100, uint32_t(6)); }); });
}
Value c0_49977 = TX(5792); double w0_49978 = Jmax(1.5, (0.8 / num(get(p_49972, NM(164), SITE(64579)))));
(void)({ const Value t98101 = p_49972; ({ const Value t98102[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_49977, Value(w0_49978)}; invoke(t98101, NM(113), SITE(64580), t98102, uint32_t(8)); }); });
(void)({ const Value t98103 = p_49972; ({ const Value t98104[] = {c0_49977, Value(w0_49978), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t98103, NM(49), SITE(64581), t98104, uint32_t(6)); }); });
(void)({ const Value t98105 = p_49972; ({ const Value t98106[] = {c0_49977, Value(w0_49978), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t98105, NM(49), SITE(64582), t98106, uint32_t(6)); }); });
(void)({ const Value t98107 = p_49972; ({ const Value t98108[] = {c0_49977, Value(w0_49978), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t98107, NM(49), SITE(64583), t98108, uint32_t(6)); }); });
(void)({ const Value t98109 = p_49972; ({ const Value t98110[] = {c0_49977, Value(w0_49978), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t98109, NM(49), SITE(64584), t98110, uint32_t(6)); }); });
(void)({ const Value t98111 = p_49972; ({ const Value t98112[] = {Value(70.0), Value(63.4), Value(3.2), c0_49977}; invoke(t98111, NM(262), SITE(64585), t98112, uint32_t(4)); }); });
(void)({ const Value t98113 = p_49972; ({ const Value t98114[] = {c0_49977, Value((w0_49978 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t98113, NM(49), SITE(64586), t98114, uint32_t(6)); }); });
for (Walk t98115(listed({Value(52.0), Value(55.6), Value(59.2)})); t98115.next();) { Value Y_49981 = t98115.now();
(void)({ const Value t98116 = p_49972; ({ const Value t98117[] = {c0_49977, Value(w0_49978), Value(72.6), Y_49981, Value(76.4), Y_49981}; invoke(t98116, NM(49), SITE(64587), t98117, uint32_t(6)); }); });
}
(void)({ const Value t98118 = p_49972; ({ const Value t98119[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5478)}; invoke(t98118, NM(262), SITE(64588), t98119, uint32_t(4)); }); });
(void)({ const Value t98120 = p_49972; ({ const Value t98121[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t98122 = p_49972; ({ const Value t98123[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t98122, NM(644), SITE(64589), t98123, uint32_t(3)); }); })}; invoke(t98120, NM(48), SITE(64590), t98121, uint32_t(5)); }); });
(void)({ const Value t98124 = p_49972; ({ const Value t98125[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5769), TX(5557)}; invoke(t98124, NM(873), SITE(64591), t98125, uint32_t(5)); }); });

(void)({ const Value t98126 = p_49972; ({ const Value t98127[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5793), f7041(1.4, clk2_49426), f7041(2.0, clk2_49426)}; invoke(t98126, NM(48), SITE(64592), t98127, uint32_t(7)); }); });
{ double i_49983 = 0.0;
for (; (i_49983 <= 15.0); (i_49983 = (i_49983 + 1.0))) {
{
double v_49984 = ((-1.0) + (i_49983 * 0.2)); Value w_49985 = f7041(v_49984, clk2_49426); double c2_49986 = std::cos(num(w_49985)); double s2_49987 = std::sin(num(w_49985)); bool b_49988 = (Jmod(i_49983, 5.0) == 0.0);
(void)({ const Value t98129 = p_49972; ({ const Value t98130[] = {W9_49975, Value((b_49988 ? 1.9 : 0.9)), Value(((-100.0) + (c2_49986 * 31.0))), Value(((-8.0) + (s2_49987 * 31.0))), Value(((-100.0) + (c2_49986 * (b_49988 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_49987 * (b_49988 ? 25.0 : 28.0))))}; invoke(t98129, NM(49), SITE(64593), t98130, uint32_t(6)); }); });
if (b_49988) {
(void)({ const Value t98131 = p_49972; ({ const Value t98132[] = {Value(toStr(Value(std::fabs(Jround(v_49984))))), Value(((-100.0) + (c2_49986 * 18.6))), Value(((-8.0) + (s2_49987 * 18.6))), Value(7.4), W9_49975, DIN3_49439}; invoke(t98131, NM(2687), SITE(64594), t98132, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t98133 = p_49972; ({ const Value t98134[] = {TX(3327), Value((-100.0)), Value(14.0), Value(6.2), TX(5791), made(SHAPE(173), {Value(5.4)})}; invoke(t98133, NM(109), SITE(64595), t98134, uint32_t(6)); }); });
(void)({ x_49976; undefined; });
(void)({ D10_49974; undefined; });
return undefined;
}
// live 2902
Value w7078(const Call& c) { (void)c; Value self = c.self;  const Value water5_49431 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2];  Value p_50276 = c[0]; Value S37_50277 = c[1]; Value D10_50278 = c[2]; Value v_50279 = c[3]; 
Value t_50280 = get(v_50279, NM(153), SITE(64988)); Value N9_50281 = TX(5914); Value R03_50282 = TX(5915); Value off3_50283 = TX(5916); Value on13_50284 = listed({Value(!!truthy(get(t_50280, NM(2651), SITE(64989)))), ({ const Value t98811 = get(v_50279, NM(132), SITE(64990)); !truthy(t98811) ? t98811 : Value(less(({ const Value t98810 = get(t_50280, NM(2649), SITE(64991)); !t98810.none() ? t98810 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t98813 = get(v_50279, NM(132), SITE(64992)); !truthy(t98813) ? t98813 : Value(less(({ const Value t98812 = get(t_50280, NM(2650), SITE(64993)); truthy(t98812) ? t98812 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t98814 = get(self, NM(192), SITE(64994)); ({ const Value t98815[] = {Value(function(w7079, "", 2, {p_50276, v_50279, on13_50284}, 2))}; invoke(t98814, NM(21), SITE(64995), t98815, uint32_t(1)); }); });
(void)({ const Value t98816 = p_50276; ({ const Value t98817[] = {get(v_50279, NM(1072), SITE(64996)), Value(110.0), Value(39.0), Value(21.0), R03_50282, off3_50283, made(SHAPE(1294), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t98816, NM(2694), SITE(64997), t98817, uint32_t(7)); }); });
(void)({ const Value t98818 = p_50276; ({ const Value t98819[] = {(truthy(get(v_50279, NM(132), SITE(64999))) ? Value(Jround(num(({ const Value t98820 = get(t_50280, NM(2552), SITE(64998)); !t98820.none() ? t98820 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_50282, off3_50283, made(SHAPE(1294), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t98818, NM(2694), SITE(65000), t98819, uint32_t(7)); }); });
(void)({ const Value t98821 = p_50276; ({ const Value t98822[] = {get(v_50279, NM(38), SITE(65001)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t98823 = v_50279; ({ const Value t98824[] = {R03_50282, TX(5917)}; invoke(t98823, NM(269), SITE(65002), t98824, uint32_t(2)); }); }), off3_50283, made(SHAPE(1295), {Value(20.0), Value(0.08)})}; invoke(t98821, NM(2694), SITE(65003), t98822, uint32_t(7)); }); });
(void)({ const Value t98825 = p_50276; ({ const Value t98826[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t98827[] = {t_50280}; call(water5_49431, undefined, t98827, uint32_t(1)); }), TX(5918)}; invoke(t98825, NM(2693), SITE(65004), t98826, uint32_t(7)); }); });
(void)({ const Value t98828 = p_50276; ({ const Value t98829[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t98830[] = {Value((num(({ const Value t98831 = get(t_50280, NM(2650), SITE(65005)); truthy(t98831) ? t98831 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp63_49428, undefined, t98830, uint32_t(3)); }), TX(5918)}; invoke(t98828, NM(2693), SITE(65006), t98829, uint32_t(7)); }); });
(void)({ const Value t98832 = p_50276; ({ const Value t98833[] = {Value((-120.0)), Value((-30.0)), ({ const Value t98834[] = {Value(((-60.0) + (240.0 * num(({ const Value t98835[] = {Value((num((truthy(get(v_50279, NM(132), SITE(65008))) ? ({ const Value t98836 = get(t_50280, NM(2043), SITE(65007)); truthy(t98836) ? t98836 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp63_49428, undefined, t98835, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98834, uint32_t(1)); }), TX(5471), Value(44.0), Value(4.0), N9_50281, Value(9.0)}; invoke(t98832, NM(1508), SITE(65009), t98833, uint32_t(8)); }); });
(void)({ const Value t98837 = p_50276; ({ const Value t98838[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5919)}; invoke(t98837, NM(262), SITE(65010), t98838, uint32_t(4)); }); });
(void)({ const Value t98839 = p_50276; ({ const Value t98840[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5529)}; invoke(t98839, NM(48), SITE(65011), t98840, uint32_t(5)); }); });
(void)({ const Value t98841 = p_50276; ({ const Value t98842[] = {Value(76.0), Value(2.0), ({ const Value t98843 = p_50276; ({ const Value t98844[] = {S37_50277, get(v_50279, NM(0), SITE(65012))}; invoke(t98843, NM(1497), SITE(65013), t98844, uint32_t(2)); }); }), TX(5471), Value(76.0), Value(6.0), N9_50281, Value(15.0)}; invoke(t98841, NM(1508), SITE(65014), t98842, uint32_t(8)); }); });
(void)({ const Value t98845 = p_50276; ({ const Value t98846[] = {Value(76.0), Value(2.0), Value(14.0), TX(5919)}; invoke(t98845, NM(262), SITE(65015), t98846, uint32_t(4)); }); });
(void)({ const Value t98847 = p_50276; ({ const Value t98848[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5529)}; invoke(t98847, NM(48), SITE(65016), t98848, uint32_t(5)); }); });
return undefined;
}
// max 3109
Value w7097(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3374
Value w7123(const Call& c) { (void)c; Value self = c.self;  const Value water5_49431 = c.fn->held_()[0]; const Value fuel2_49432 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value SANS3_49440 = c.fn->held_()[4]; const Value TOP16_49448 = c.fn->held_()[5]; const Value bodyOf3_49438 = c.fn->held_()[6]; const Value U2_49437 = c.fn->held_()[7];  Value p_50579 = c[0]; Value S37_50580 = c[1]; Value D10_50581 = c[2]; Value v_50582 = c[3]; 
Value t_50583 = get(v_50582, NM(153), SITE(65406)); Value N9_50584 = TX(6017); Value hub2_50585 = TX(4394);
(void)({ const Value t99551 = listed({({ const Value t99549[] = {t_50583}; call(water5_49431, undefined, t99549, uint32_t(1)); }), ({ const Value t99550[] = {t_50583, D10_50581}; call(fuel2_49432, undefined, t99550, uint32_t(2)); })}); ({ const Value t99552[] = {Value(function(w7124, "", 2, {p_50579, clk2_49426, clamp63_49428, N9_50584, hub2_50585, self}, 2))}; invoke(t99551, NM(21), SITE(65407), t99552, uint32_t(1)); }); });
(void)({ const Value t99558 = listed({listed({TX(5767), ({ const Value t99553 = get(v_50582, NM(132), SITE(65408)); !truthy(t99553) ? t99553 : Value(!truthy(get(t_50583, NM(2498), SITE(65409)))); })}), listed({TX(5767), ({ const Value t99556 = ({ const Value t99554 = get(v_50582, NM(132), SITE(65410)); !truthy(t99554) ? t99554 : get(t_50583, NM(2498), SITE(65411)); }); !truthy(t99556) ? t99556 : Value(less(({ const Value t99555 = get(t_50583, NM(2650), SITE(65412)); truthy(t99555) ? t99555 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t99557 = get(v_50582, NM(132), SITE(65413)); !truthy(t99557) ? t99557 : Value(!!truthy(get(t_50583, NM(2651), SITE(65414)))); })}), listed({TX(5767), Value(!!truthy(get(t_50583, NM(1508), SITE(65415))))})}); ({ const Value t99559[] = {Value(function(w7125, "", 2, {p_50579}, 2))}; invoke(t99558, NM(21), SITE(65416), t99559, uint32_t(1)); }); });
(void)({ const Value t99560 = p_50579; ({ const Value t99561[] = {get(v_50582, NM(38), SITE(65417)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_50582, NM(132), SITE(65418))) ? TX(5813) : TX(6018)), ({ Obj* t99562 = object(2); copyInto(t99562, SANS3_49440); t99562->put(NM(1912), Value(12.0)); Value{t99562}; })}; invoke(t99560, NM(2687), SITE(65419), t99561, uint32_t(6)); }); });
(void)({ const Value t99563 = p_50579; ({ const Value t99564[] = {get(v_50582, NM(1072), SITE(65420)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_50582, NM(132), SITE(65421))) ? TX(5813) : TX(6018)), ({ Obj* t99565 = object(2); copyInto(t99565, SANS3_49440); t99565->put(NM(1912), Value(34.0)); Value{t99565}; })}; invoke(t99563, NM(2687), SITE(65422), t99564, uint32_t(6)); }); });
for (Walk t99566(listed({listed({Value((-56.0)), ({ const Value t99568[] = {Value(((-126.0) + (252.0 * num(f6966(v_50582, f6962(D10_50581, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99568, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t99569 = p_50579; ({ const Value t99570[] = {S37_50580, get(v_50582, NM(0), SITE(65423))}; invoke(t99569, NM(1497), SITE(65424), t99570, uint32_t(2)); }); })})})); t99566.next();) { const Value t99567 = listOf(t99566.now()); Value X_50593 = element(t99567, 0.0); Value w_50594 = element(t99567, 1.0);
{
(void)({ const Value t99571 = p_50579; ({ const Value t99572[] = {X_50593, Value((-6.0)), w_50594, TX(5500), Value(50.0), Value(3.2), N9_50584, Value(0.0)}; invoke(t99571, NM(1508), SITE(65425), t99572, uint32_t(8)); }); });
(void)({ const Value t99573 = p_50579; ({ const Value t99574[] = {X_50593, Value((-6.0)), Value(7.0), hub2_50585}; invoke(t99573, NM(262), SITE(65426), t99574, uint32_t(4)); }); });
}
}
return undefined;
}
// back 5233
Value w7273(const Call& c) { Globals& G = *now_; (void)c;     Value p_51420 = c[0]; Value S37_51421 = c[1]; Value D10_51422 = c[2]; 
(void)({ const Value t101325 = p_51420; ({ const Value t101326[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5502), TX(6187), Value(1.4)}; invoke(t101325, NM(307), SITE(66567), t101326, uint32_t(5)); }); });
for (Walk t101327(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t101327.next();) { const Value t101328 = listOf(t101327.now()); Value px3_51423 = element(t101328, 0.0); Value py2_51424 = element(t101328, 1.0); Value r_51425 = element(t101328, 2.0);
(void)({ const Value t101329 = p_51420; ({ const Value t101330[] = {px3_51423, py2_51424, r_51425, TX(4817)}; invoke(t101329, NM(262), SITE(66568), t101330, uint32_t(4)); }); });
}
(void)({ const Value t101331 = p_51420; ({ const Value t101332[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6188)}; invoke(t101331, NM(48), SITE(66569), t101332, uint32_t(5)); }); });
(void)({ const Value t101333 = p_51420; ({ const Value t101334[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(576), TX(5633)}; invoke(t101333, NM(873), SITE(66570), t101334, uint32_t(5)); }); });
(void)({ const Value t101335 = p_51420; ({ const Value t101336[] = {S37_51421, get(S37_51421, NM(24), SITE(66571)), get(S37_51421, NM(251), SITE(66572)), Value(88.0), Value(7.0), TX(6189)}; invoke(t101335, NM(1074), SITE(66573), t101336, uint32_t(6)); }); });
(void)({ const Value t101337 = p_51420; ({ const Value t101338[] = {S37_51421, Value(92.0), made(SHAPE(1261), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6190), TX(6190), TX(6191)})})}; invoke(t101337, NM(2688), SITE(66574), t101338, uint32_t(3)); }); });
(void)({ const Value t101339 = p_51420; ({ const Value t101340[] = {S37_51421, Value(65.0), Value(15.0), TX(6190), made(SHAPE(1259), {({ Obj* t101341 = object(2); copyInto(t101341, G.SANS_162); t101341->put(NM(2665), Value(0.14)); Value{t101341}; }), TX(6108)})}; invoke(t101339, NM(2689), SITE(66575), t101340, uint32_t(5)); }); });
(void)({ const Value t101342 = p_51420; ({ const Value t101343[] = {add(add(TX(6192), get(S37_51421, NM(2690), SITE(66576))), TX(5363)), Value((-44.0)), Value(28.0), Value(8.5), TX(6193), made(SHAPE(1190), {Value(1.0)})}; invoke(t101342, NM(109), SITE(66577), t101343, uint32_t(6)); }); });
(void)({ const Value t101344 = p_51420; ({ const Value t101345[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5485), TX(5486)}; invoke(t101344, NM(299), SITE(66578), t101345, uint32_t(7)); }); });
for (Walk t101346(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t101348[] = {D10_51422}; call(G.two_156, undefined, t101348, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5429)}), listed({Value(94.0), Value(55.0), TX(4111)})})); t101346.next();) { const Value t101347 = listOf(t101346.now()); Value x_51426 = element(t101347, 0.0); Value y_51427 = element(t101347, 1.0); Value n3_51428 = element(t101347, 2.0);
(void)({ const Value t101349 = p_51420; ({ const Value t101350[] = {x_51426, y_51427, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1310), {Value(4.0), n3_51428, (equal(n3_51428, TX(4111)) ? null : TX(6194)), TX(6187), Value(8.0), Value(0.56)})}; invoke(t101349, NM(93), SITE(66579), t101350, uint32_t(6)); }); });
}
return undefined;
}
// back 5489
Value w7285(const Call& c) { (void)c; Value self = c.self;    Value p_51507 = c[0]; Value S37_51508 = c[1]; 
(void)({ const Value t101736 = p_51507; ({ const Value t101737[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5456), TX(6143), Value(1.4)}; invoke(t101736, NM(307), SITE(66813), t101737, uint32_t(5)); }); });
(void)({ const Value t101738 = p_51507; ({ const Value t101739[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(528), TX(6276)}; invoke(t101738, NM(113), SITE(66814), t101739, uint32_t(7)); }); });
{ Value v_51509 = Value(0.0);
for (; ({ Value t101742 = v_51509; less(t101742, get(S37_51508, NM(251), SITE(66816)), 2); }); (void)(v_51509 = ({ Value t101740 = v_51509; add(t101740, get(S37_51508, NM(2710), SITE(66815))); }))) {
{
double f3_51510 = ({ Value t101743 = v_51509; (num(t101743) / num(get(S37_51508, NM(251), SITE(66817)))); }); Value q2_51511 = ({ const Value t101744 = self; ({ const Value t101745[] = {Value(f3_51510)}; invoke(t101744, NM(13), SITE(66818), t101745, uint32_t(1)); }); });
(void)({ const Value t101746 = p_51507; ({ const Value t101747[] = {Value(toStr(Value(({ Value t101748 = v_51509; (num(t101748) / num(get(S37_51508, NM(2690), SITE(66819)))); })))), ({ const Value t101749 = self; ({ const Value t101750[] = {Value(f3_51510)}; invoke(t101749, NM(114), SITE(66820), t101750, uint32_t(1)); }); }), Value(((num(q2_51511) - 10.0) + 1.0)), Value(10.4), (({ Value t101751 = v_51509; less(t101751, get(S37_51508, NM(24), SITE(66821)), 3); }) ? TX(407) : TX(398)), made(SHAPE(1317), {Value(700.0), Value(1.0)})}; invoke(t101746, NM(39), SITE(66822), t101747, uint32_t(6)); }); });
(void)({ const Value t101752 = p_51507; ({ const Value t101753[] = {(({ Value t101754 = v_51509; less(t101754, get(S37_51508, NM(24), SITE(66823)), 3); }) ? TX(407) : TX(398)), Value(1.4), ({ const Value t101755 = self; ({ const Value t101756[] = {Value(f3_51510)}; invoke(t101755, NM(114), SITE(66824), t101756, uint32_t(1)); }); }), Value((num(q2_51511) - 3.0)), ({ const Value t101757 = self; ({ const Value t101758[] = {Value(f3_51510)}; invoke(t101757, NM(114), SITE(66825), t101758, uint32_t(1)); }); }), q2_51511}; invoke(t101752, NM(49), SITE(66826), t101753, uint32_t(6)); }); });
}
} }
(void)({ const Value t101759 = self; ({ const Value t101760[] = {p_51507, Value(0.0), Value(1.0), TX(6277)}; invoke(t101759, NM(725), SITE(66827), t101760, uint32_t(4)); }); });
(void)({ const Value t101761 = self; ({ const Value t101762[] = {p_51507, Value(({ Value t101763 = get(S37_51508, NM(24), SITE(66828)); (num(t101763) / num(get(S37_51508, NM(251), SITE(66829)))); })), Value(1.0), TX(6278)}; invoke(t101761, NM(725), SITE(66830), t101762, uint32_t(4)); }); });
(void)({ const Value t101764 = p_51507; ({ const Value t101765[] = {add(add(TX(6192), get(S37_51508, NM(2690), SITE(66831))), TX(2801)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6279), made(SHAPE(1190), {Value(1.0)})}; invoke(t101764, NM(109), SITE(66832), t101765, uint32_t(6)); }); });
(void)({ const Value t101766 = p_51507; ({ const Value t101767[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6276)}; invoke(t101766, NM(245), SITE(66833), t101767, uint32_t(5)); }); });
(void)({ const Value t101768 = p_51507; ({ const Value t101769[] = {TX(6280), Value((-91.0)), Value(52.0), Value(8.0), TX(6279), made(SHAPE(1318), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t101768, NM(109), SITE(66834), t101769, uint32_t(6)); }); });
(void)({ const Value t101770 = p_51507; ({ const Value t101771[] = {TX(133), Value(15.0), Value(52.0), Value(8.0), TX(6279), made(SHAPE(1318), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t101770, NM(109), SITE(66835), t101771, uint32_t(6)); }); });
(void)({ const Value t101772 = p_51507; ({ const Value t101773[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6281)}; invoke(t101772, NM(245), SITE(66836), t101773, uint32_t(5)); }); });
(void)({ const Value t101774 = p_51507; ({ const Value t101775[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6281)}; invoke(t101774, NM(245), SITE(66837), t101775, uint32_t(5)); }); });
return undefined;
}
// v 7383
Value w7473(const Call& c) { (void)c;     Value t_52455 = c[0]; 
return ({ const Value t104425 = get(t_52455, NM(2649), SITE(68930)); !t104425.none() ? t104425 : Value(20.0); });
}
// on 7524
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value p_52550 = c[0]; Value v_52551 = c[1]; 
(void)({ const Value t104553[] = {p_52550, v_52551, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6155), TX(6152), Value(2.9)}; call(G.TEMPS_212, undefined, t104553, uint32_t(8)); });
return undefined;
}
// face7 8038
Value w7562(const Call& c) { (void)c;   const Value x_52766 = c.fn->held_()[0]; const Value X_52786 = c.fn->held_()[1]; const Value Y_52787 = c.fn->held_()[2]; const Value r_52788 = c.fn->held_()[3]; const Value ink2_52775 = c.fn->held_()[4]; const Value F7_52791 = c.fn->held_()[5]; const Value tone3_52767 = c.fn->held_()[6]; const Value glow4_52768 = c.fn->held_()[7];  Value a2_52793 = c[0]; Value b_52794 = c[1]; 
Value g_52795 = ({ const Value t105097 = x_52766; ({ const Value t105098[] = {X_52786, Value((num(Y_52787) - (num(r_52788) * 0.3))), Value((num(r_52788) * 0.1)), X_52786, Y_52787, r_52788}; invoke(t105097, NM(44), SITE(69573), t105098, uint32_t(6)); }); });
(void)({ const Value t105099 = g_52795; ({ const Value t105100[] = {Value(0.0), f7561(a2_52793, ({ Value t105102; t105102 = ({ const Value t105103 = F7_52791; if (t105103.none()) goto L105101; element(t105103, 0.0); }); L105101: t105102; }), undefined, tone3_52767, glow4_52768)}; invoke(t105099, NM(45), SITE(69574), t105100, uint32_t(2)); }); });
(void)({ const Value t105104 = g_52795; ({ const Value t105105[] = {Value(1.0), f7561(b_52794, ({ Value t105107; t105107 = ({ const Value t105108 = F7_52791; if (t105108.none()) goto L105106; element(t105108, 1.0); }); L105106: t105107; }), undefined, tone3_52767, glow4_52768)}; invoke(t105104, NM(45), SITE(69575), t105105, uint32_t(2)); }); });
return g_52795;
}
// function 8518
Value w7612(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_53079 = c[0]; 
return ({ const Value t105826 = self; ({ const Value t105827[] = {TX(5238), t_53079}; invoke(t105826, NM(2772), SITE(70262), t105827, uint32_t(2)); }); });
}
// mark 8596
Value w7626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53100 = c[0]; 
if (!truthy(get(self, NM(132), SITE(70347)))) {
return undefined;
}
Value t_53101 = call(G.now_238, undefined, nullptr, uint32_t(0)); double d_53102 = (num(t_53101) - num(get(self, NM(2777), SITE(70348))));
(void)({ const Value t105916 = t_53101; set(self, NM(2777), t105916, SITE(70349)); t105916; });
(void)({ Value t105919 = get(self, NM(254), SITE(70351)); ({ const Value t105918 = add(({ const Value t105917 = element(get(self, NM(254), SITE(70350)), k_53100); truthy(t105917) ? t105917 : Value(0.0); }), Value(d_53102)); put(t105919, k_53100, t105918); t105918; }); });
return undefined;
}
// busy 9941
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value h4_53820 = c[0]; Value late3_53821 = c[1]; 
double u_53822 = Jmod((Jmod(num(h4_53820), 24.0) + 24.0), 24.0); double day17_53823 = ({ Value t107337 = ({ const Value t107335[] = {Value(u_53822), Value(5.4), Value(9.0)}; call(G.ease_263, undefined, t107335, uint32_t(3)); }); (num(t107337) * (1.0 - num(({ const Value t107336[] = {Value(u_53822), Value(18.5), Value((truthy(late3_53821) ? 27.0 : 23.5))}; call(G.ease_263, undefined, t107336, uint32_t(3)); })))); }); double eve6_53824 = (truthy(late3_53821) ? ((num(({ const Value t107338[] = {Value(u_53822), Value(17.0), Value(20.5)}; call(G.ease_263, undefined, t107338, uint32_t(3)); })) * 0.5) + ((u_53822 < 3.0) ? (0.6 * (1.0 - (u_53822 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t107339[] = {Value(((0.05 + (0.95 * day17_53823)) + eve6_53824)), Value(0.04), Value(1.3)}; call(G.clamp4_260, undefined, t107339, uint32_t(3)); });
}
// westerlight 12636
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54445 = c[0]; Value i_54446 = c[1]; Value T6_54447 = c[2]; 
const Value t108604 = K2_54445; needObject(t108604); Value c2_54448 = get(t108604, NM(160), SITE(72398)); Value L5_54449 = get(t108604, NM(192), SITE(72399)); Value m3_54450 = get(T6_54447, NM(265), SITE(72400)); Value y_54451 = ({ const Value t108605 = K2_54445; ({ const Value t108606[] = {Value(5.5), get(i_54446, NM(139), SITE(72401))}; invoke(t108605, NM(324), SITE(72402), t108606, uint32_t(2)); }); }); Value P15_54452 = ({ const Value t108607[] = {K2_54445, get(T6_54447, NM(114), SITE(72403)), y_54451, m3_54450, get(T6_54447, NM(49), SITE(72404))}; call(G.pen_537, undefined, t108607, uint32_t(5)); });
(void)({ const double t108608 = 0.8; set(get(K2_54445, NM(160), SITE(72405)), NM(183), Value(t108608), SITE(72406)); t108608; });
(void)({ const Value t108609 = P15_54452; ({ const Value t108610[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_54447, NM(1368), SITE(72407))}; invoke(t108609, NM(275), SITE(72408), t108610, uint32_t(2)); }); });
for (Walk t108611(listed({Value((-29.0)), Value(17.0)})); t108611.next();) { Value a2_54455 = t108611.now();
{
(void)({ const Value t108612 = P15_54452; ({ const Value t108613[] = {a2_54455, Value(0.0), Value(12.0), Value(4.0), ({ const Value t108614 = T6_54447; ({ const Value t108615[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t108614, NM(270), SITE(72409), t108615, uint32_t(1)); }); })}; invoke(t108612, NM(113), SITE(72410), t108613, uint32_t(5)); }); });
(void)({ const Value t108616 = P15_54452; ({ const Value t108617[] = {listed({listed({Value((num(a2_54455) - 0.6)), Value(4.0)}), listed({add(a2_54455, Value(2.6)), Value(8.4)}), listed({add(a2_54455, Value(9.4)), Value(8.4)}), listed({add(a2_54455, Value(12.6)), Value(4.0)})}), ({ const Value t108618 = T6_54447; ({ const Value t108619[] = {(less(get(K2_54445, NM(358), SITE(72411)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t108618, NM(270), SITE(72412), t108619, uint32_t(1)); }); })}; invoke(t108616, NM(275), SITE(72413), t108617, uint32_t(2)); }); });
}
}
double H6_54453 = 34.0;
{ double e_54457 = 0.0;
for (; (e_54457 < 7.0); (e_54457 = (e_54457 + 1.0))) {
{
double b_54458 = ((e_54457 * H6_54453) / 7.0); double q2_54459 = (((e_54457 + 1.0) * H6_54453) / 7.0);
(void)({ const Value t108621 = P15_54452; ({ const Value t108622[] = {listed({listed({Value((-num(f7913(b_54458, H6_54453)))), Value(b_54458)}), listed({Value((-num(f7913(q2_54459, H6_54453)))), Value(q2_54459)}), listed({f7913(q2_54459, H6_54453), Value(q2_54459)}), listed({f7913(b_54458, H6_54453), Value(b_54458)})}), ({ const Value t108623 = T6_54447; ({ const Value t108624[] = {(truthy(double(i32(e_54457) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t108623, NM(270), SITE(72414), t108624, uint32_t(1)); }); }), Value(false)}; invoke(t108621, NM(275), SITE(72415), t108622, uint32_t(3)); }); });
}
} }
(void)({ const Value t108625 = P15_54452; ({ const Value t108626[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_54453)}), listed({Value(2.5), Value(H6_54453)}), listed({Value(4.2), Value(0.0)})})}), get(T6_54447, NM(49), SITE(72416)), Value(0.8)}; invoke(t108625, NM(276), SITE(72417), t108626, uint32_t(3)); }); });
(void)({ const Value t108627 = P15_54452; ({ const Value t108628[] = {Value((-3.4)), Value(H6_54453), Value(6.8), Value(0.8), ({ const Value t108629 = T6_54447; ({ const Value t108630[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t108629, NM(270), SITE(72418), t108630, uint32_t(1)); }); })}; invoke(t108627, NM(113), SITE(72419), t108628, uint32_t(5)); }); });
(void)({ const Value t108631 = P15_54452; ({ const Value t108632[] = {Value((-1.8)), Value((H6_54453 + 0.8)), Value(3.6), Value(3.2), ({ const Value t108633 = K2_54445; ({ const Value t108634[] = {({ const Value t108635 = K2_54445; ({ const Value t108636[] = {({ const Value t108637 = L5_54449; ({ const Value t108638[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t108637, NM(297), SITE(72420), t108638, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t108639 = L5_54449; ({ const Value t108640[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t108639, NM(132), SITE(72421), t108640, uint32_t(4)); }); })}; invoke(t108635, NM(264), SITE(72422), t108636, uint32_t(3)); }); })}; invoke(t108633, NM(263), SITE(72423), t108634, uint32_t(1)); }); })}; invoke(t108631, NM(113), SITE(72424), t108632, uint32_t(5)); }); });
(void)({ const Value t108641 = P15_54452; ({ const Value t108642[] = {listed({listed({Value((-2.1)), Value((H6_54453 + 4.0))}), listed({Value(0.0), Value((H6_54453 + 6.4))}), listed({Value(2.1), Value((H6_54453 + 4.0))})}), ({ const Value t108643 = T6_54447; ({ const Value t108644[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t108643, NM(270), SITE(72425), t108644, uint32_t(1)); }); })}; invoke(t108641, NM(275), SITE(72426), t108642, uint32_t(2)); }); });
if (less(get(L5_54449, NM(224), SITE(72427)), Value(0.01), 1)) {
{
double t_54460 = Jmod(num(get(K2_54445, NM(154), SITE(72428))), 3.0); double on13_54461 = ((t_54460 < 1.0) ? 1.0 : 0.12); Value yy_54462 = ({ const Value t108645 = P15_54452; ({ const Value t108646[] = {Value((H6_54453 + 2.4))}; invoke(t108645, NM(271), SITE(72429), t108646, uint32_t(1)); }); }); Value g_54463 = ({ const Value t108647 = c2_54448; ({ const Value t108648[] = {get(T6_54447, NM(114), SITE(72430)), yy_54462, Value(0.0), get(T6_54447, NM(114), SITE(72431)), yy_54462, Value(30.0)}; invoke(t108647, NM(44), SITE(72432), t108648, uint32_t(6)); }); });
(void)({ const Value t108649 = g_54463; ({ const Value t108650[] = {Value(0.0), ({ const Value t108651 = K2_54445; ({ const Value t108652[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t108653 = L5_54449; ({ const Value t108654[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t108653, NM(132), SITE(72433), t108654, uint32_t(4)); }); }))) * on13_54461))}; invoke(t108651, NM(263), SITE(72434), t108652, uint32_t(2)); }); })}; invoke(t108649, NM(45), SITE(72435), t108650, uint32_t(2)); }); });
(void)({ const Value t108655 = g_54463; ({ const Value t108656[] = {Value(1.0), ({ const Value t108657 = K2_54445; ({ const Value t108658[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t108657, NM(263), SITE(72436), t108658, uint32_t(2)); }); })}; invoke(t108655, NM(45), SITE(72437), t108656, uint32_t(2)); }); });
(void)({ const Value t108659 = g_54463; set(c2_54448, NM(27), t108659, SITE(72438)); t108659; });
(void)({ const Value t108660 = c2_54448; ({ const Value t108661[] = {Value((num(get(T6_54447, NM(114), SITE(72439))) - 30.0)), Value((num(yy_54462) - 30.0)), Value(60.0), Value(60.0)}; invoke(t108660, NM(46), SITE(72440), t108661, uint32_t(4)); }); });
}
}
return undefined;
}
// lit3 13366
Value w7983(const Call& c) { (void)c;     Value K2_54829 = c[0]; Value T6_54830 = c[1]; 
const Value t109535 = K2_54829; needObject(t109535); Value c2_54831 = get(t109535, NM(160), SITE(72948)); Value L5_54832 = get(t109535, NM(192), SITE(72949)); Value css12_54833 = get(t109535, NM(263), SITE(72950)); Value mixc17_54834 = get(t109535, NM(264), SITE(72951)); Value v_54835 = ({ const Value t109536 = L5_54832; ({ const Value t109537[] = {Value(0.18)}; invoke(t109536, NM(294), SITE(72952), t109537, uint32_t(1)); }); }); Value base11_54836 = get(T6_54830, NM(270), SITE(72953));
if (less(v_54835, Value(0.02), 0)) {
return T6_54830;
}
Value made5_54837 = construct(global(NM(439), SITE(72954)), nullptr, uint32_t(0)); Value mat5_54838 = Value(function(w7984, "mat5", 2, {base11_54836, made5_54837, mixc17_54834, K2_54829, T6_54830, L5_54832, css12_54833, v_54835, c2_54831}, 2));
(void)({ const Value t109538 = get(base11_54836, NM(292), SITE(72955)); set(mat5_54838, NM(292), t109538, SITE(72956)); t109538; });
return ({ Obj* t109539 = object(2); copyInto(t109539, T6_54830); t109539->put(NM(270), mat5_54838); Value{t109539}; });
}
// h4 13508
Value f7992(double q3_54877, Value T6_54867, Box* e_54872) { Globals& G = *now_; 
return ({ const Value t109619[] = {get(T6_54867, NM(266), SITE(73014)), e_54872->v, Value((q3_54877 + 80.0))}; call(G.hash_264, undefined, t109619, uint32_t(3)); });
}
// roof 14291
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55385 = c[0]; Value i_55386 = c[1]; Value B13_55387 = c[2]; Value T6_55388 = c[3]; Value box11_55389 = c[4]; 
Value F7_55390 = ({ const Value t110945[] = {Value(22.0)}; call(box11_55389, undefined, t110945, uint32_t(1)); }); Value P15_55391 = get(T6_55388, NM(832), SITE(73883)); double y_55392 = 4.55; double w_55393 = 6.4;
(void)({ const Value t110946[] = {K2_55385, B13_55387, F7_55390, T6_55388, Value(w_55393), Value(y_55392), Value(y_55392), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under2_677, undefined, t110946, uint32_t(8)); });
(void)({ const Value t110947 = B13_55387; ({ const Value t110948[] = {Value((-w_55393)), Value(y_55392), Value((2.0 * w_55393)), Value(0.42), ({ const Value t110949[] = {G.SHEET_669}; call(P15_55391, undefined, t110949, uint32_t(1)); })}; invoke(t110947, NM(245), SITE(73884), t110948, uint32_t(5)); }); });
(void)({ const Value t110950 = B13_55387; ({ const Value t110951[] = {Value((-w_55393)), Value((y_55392 + 0.13)), Value((2.0 * w_55393)), Value(0.16), ({ const Value t110952[] = {G.BARN_628}; call(P15_55391, undefined, t110952, uint32_t(1)); }), Value(false)}; invoke(t110950, NM(245), SITE(73885), t110951, uint32_t(6)); }); });
(void)({ const Value t110953[] = {K2_55385, B13_55387, T6_55388, Value((-6.0)), Value((y_55392 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_675, undefined, t110953, uint32_t(7)); });
(void)({ const Value t110954 = B13_55387; ({ const Value t110955[] = {TX(137), Value((-3.3)), Value((y_55392 + 0.5)), Value(0.58), ({ const Value t110956 = K2_55385; ({ const Value t110957[] = {(less(get(get(K2_55385, NM(192), SITE(73886)), NM(224), SITE(73887)), Value(0.3), 1) ? G.BARN_628 : ({ const Value t110958[] = {G.BARN_628}; call(P15_55391, undefined, t110958, uint32_t(1)); }))}; invoke(t110956, NM(263), SITE(73888), t110957, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t110954, NM(39), SITE(73889), t110955, uint32_t(7)); }); });
return undefined;
}
// function 14409
Value w8129(const Call& c) { (void)c;     Value __55478 = c[0]; Value e_55479 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_55479) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_55479) * 0.5))), Value(3.95)})});
}
// alpchurch 14820
Value w8155(const Call& c) { (void)c;     Value K2_55605 = c[0]; Value i_55606 = c[1]; Value T6_55607 = c[2]; 
(void)({ Value t111503 = get(T6_55607, NM(114), SITE(74211)); Value t111504 = add(get(T6_55607, NM(8), SITE(74212)), Value(1.0)); Value t111505 = get(T6_55607, NM(265), SITE(74213)); f256(K2_55605, t111503, t111504, t111505, made(SHAPE(1402), {get(i_55606, NM(137), SITE(74214)), get(T6_55607, NM(270), SITE(74215)), get(T6_55607, NM(49), SITE(74216))})); });
if (truthy(get(i_55606, NM(305), SITE(74217)))) {
return undefined;
}
Value P15_55608 = f139(K2_55605, T6_55607, undefined); Value kind3_55609 = (less(({ const Value t111506 = T6_55607; ({ const Value t111507[] = {Value(3.0)}; invoke(t111506, NM(158), SITE(74218), t111507, uint32_t(1)); }); }), Value(0.5), 0) ? TX(91) : TX(119));
(void)({ const Value t111508 = P15_55608; ({ const Value t111509[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_55609, Value(Jmod(num(get(i_55606, NM(137), SITE(74219))), 5.0))}; invoke(t111508, NM(291), SITE(74220), t111509, uint32_t(5)); }); });
if (less(({ const Value t111510 = T6_55607; ({ const Value t111511[] = {Value(4.0)}; invoke(t111510, NM(158), SITE(74221), t111511, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t111512 = P15_55608; ({ const Value t111513[] = {Value(23.0), Value(0.0), Value(11.0), kind3_55609, Value((Jmod(num(get(i_55606, NM(137), SITE(74222))), 5.0) + 1.0))}; invoke(t111512, NM(291), SITE(74223), t111513, uint32_t(5)); }); });
}
return undefined;
}
// function 15078
Value w8192(const Call& c) { (void)c;   const Value c2_55795 = c.fn->held_()[0];  Value p_55811 = c[0]; Value e_55812 = c[1]; 
return ({ const Value t112067 = c2_55795; const Value t112068 = element(t112067, (truthy(e_55812) ? TX(116) : TX(117))); ({ const Value t112069[] = {Value(({ Value t112070 = element(p_55811, 0.0); (num(t112070) - (num(element(p_55811, 2.0)) / 2.0)); })), element(p_55811, 1.0)}; call(t112068, t112067, t112069, uint32_t(2)); }); });
}
// css_ 15339
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55957 = c[0]; Value a2_55958 = c[1]; 
return ({ const Value t112434 = K2_55957; ({ const Value t112435[] = {({ const Value t112436[] = {K2_55957, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_55958) * num(({ const Value t112437 = get(K2_55957, NM(192), SITE(74871)); ({ const Value t112438[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t112437, NM(132), SITE(74872), t112438, uint32_t(4)); }); }))))}; call(G.lamp_691, undefined, t112436, uint32_t(3)); })}; invoke(t112434, NM(263), SITE(74873), t112435, uint32_t(1)); }); });
}
// maypole 15994
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56204 = c[0]; Value q2_56205 = c[1]; Value T6_56206 = c[2]; 
const Value t113380 = K2_56204; needObject(t113380); Value c2_56207 = get(t113380, NM(160), SITE(75604)); const Value t113381 = T6_56206; needObject(t113381); Value x_56208 = get(t113381, NM(7), SITE(75605)); Value y_56209 = get(t113381, NM(8), SITE(75606)); Value m3_56210 = get(t113381, NM(265), SITE(75607));
(void)({ const double t113382 = Jmax(1.4, (0.2 * num(m3_56210))); set(c2_56207, NM(183), Value(t113382), SITE(75608)); t113382; });
{ double e_56211 = 0.0;
for (; (e_56211 < 12.0); (e_56211 = (e_56211 + 1.0))) {
{
(void)({ const Value t113386 = ({ const Value t113384 = T6_56206; ({ const Value t113385[] = {(truthy(double(i32(e_56211) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t113384, NM(182), SITE(75609), t113385, uint32_t(1)); }); }); set(c2_56207, NM(179), t113386, SITE(75610)); t113386; });
(void)({ const Value t113387 = c2_56207; invoke(t113387, NM(180), SITE(75611), nullptr, uint32_t(0)); });
(void)({ const Value t113388 = c2_56207; ({ const Value t113389[] = {x_56208, Value((num(y_56209) - (e_56211 * num(m3_56210))))}; invoke(t113388, NM(187), SITE(75612), t113389, uint32_t(2)); }); });
(void)({ const Value t113390 = c2_56207; ({ const Value t113391[] = {x_56208, Value((num(y_56209) - ((e_56211 + 1.0) * num(m3_56210))))}; invoke(t113390, NM(186), SITE(75613), t113391, uint32_t(2)); }); });
(void)({ const Value t113392 = c2_56207; invoke(t113392, NM(184), SITE(75614), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t113395 = ({ const Value t113393 = T6_56206; ({ const Value t113394[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t113393, NM(182), SITE(75615), t113394, uint32_t(1)); }); }); set(c2_56207, NM(179), t113395, SITE(75616)); t113395; });
(void)({ const double t113396 = Jmax(1.4, (0.24 * num(m3_56210))); set(c2_56207, NM(183), Value(t113396), SITE(75617)); t113396; });
for (Walk t113397(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t113397.next();) { const Value t113398 = listOf(t113397.now()); Value b_56212 = element(t113398, 0.0); Value r_56213 = element(t113398, 1.0);
{
(void)({ const Value t113399 = c2_56207; invoke(t113399, NM(180), SITE(75618), nullptr, uint32_t(0)); });
(void)({ const Value t113400 = c2_56207; ({ const Value t113401[] = {x_56208, Value((num(y_56209) - (num(b_56212) * num(m3_56210)))), Value((num(r_56213) * num(m3_56210))), Value((0.26 * num(m3_56210))), Value(0.0), Value(0.0), Value(G.TAU11_682)}; invoke(t113400, NM(181), SITE(75619), t113401, uint32_t(7)); }); });
(void)({ const Value t113402 = c2_56207; invoke(t113402, NM(184), SITE(75620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113405 = ({ const Value t113403 = T6_56206; ({ const Value t113404[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t113403, NM(182), SITE(75621), t113404, uint32_t(1)); }); }); set(c2_56207, NM(27), t113405, SITE(75622)); t113405; });
{ double e_56214 = 0.0;
for (; (e_56214 < 3.0); (e_56214 = (e_56214 + 1.0))) {
for (Walk t113407(listed({Value((-1.0)), Value(1.0)})); t113407.next();) { Value d_56215 = t113407.now();
(void)({ const Value t113408 = c2_56207; ({ const Value t113409[] = {add(x_56208, Value(((num(d_56215) * (0.5 + (e_56214 * 0.1))) * num(m3_56210)))), Value((num(y_56209) - ((4.0 + (e_56214 * 1.2)) * num(m3_56210)))), Value((0.5 * num(m3_56210))), Value((0.4 * num(m3_56210)))}; invoke(t113408, NM(46), SITE(75623), t113409, uint32_t(4)); }); });
}
} }
return undefined;
}
// drydock 16806
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56536 = c[0]; Value i_56537 = c[1]; Value T6_56538 = c[2]; 
Value R5_56539 = ({ const Value t114370[] = {K2_56536}; call(G.river2_714, undefined, t114370, uint32_t(1)); }); Value y_56540 = (truthy(R5_56539) ? ({ const Value t114371 = K2_56536; ({ const Value t114372[] = {get(R5_56539, NM(465), SITE(76291)), get(i_56537, NM(139), SITE(76292))}; invoke(t114371, NM(324), SITE(76293), t114372, uint32_t(2)); }); }) : get(T6_56538, NM(8), SITE(76294))); Value P15_56541 = ({ Value t114376 = ({ Obj* t114373 = object(2); copyInto(t114373, T6_56538); t114373->put(NM(8), y_56540); Value{t114373}; }); f139(K2_56536, t114376, made(SHAPE(260), {Value((less(({ const Value t114374 = T6_56538; ({ const Value t114375[] = {Value(1.0)}; invoke(t114374, NM(158), SITE(76295), t114375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_56542 = ({ Value t114379 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t114379, double(i32((num(({ const Value t114377 = T6_56538; ({ const Value t114378[] = {Value(2.0)}; invoke(t114377, NM(158), SITE(76296), t114378, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114380 = P15_56541; ({ const Value t114381[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t114380, NM(113), SITE(76297), t114381, uint32_t(5)); }); });
for (Walk t114382(listed({Value((-44.0)), Value(34.0)})); t114382.next();) { Value a2_56543 = t114382.now();
(void)({ const Value t114383 = P15_56541; ({ const Value t114384[] = {listed({listed({Value((num(a2_56543) - 2.4)), Value(11.0)}), listed({Value((num(a2_56543) - 2.4)), Value(35.0)})}), listed({listed({add(a2_56543, Value(2.4)), Value(11.0)}), listed({add(a2_56543, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t114383, NM(286), SITE(76298), t114384, uint32_t(5)); }); });
}
(void)({ const Value t114385 = P15_56541; ({ const Value t114386[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_56542}; invoke(t114385, NM(275), SITE(76299), t114386, uint32_t(2)); }); });
(void)({ const Value t114387 = P15_56541; ({ const Value t114388[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t114387, NM(275), SITE(76300), t114388, uint32_t(3)); }); });
(void)({ const Value t114389 = P15_56541; ({ const Value t114390[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t114389, NM(113), SITE(76301), t114390, uint32_t(5)); }); });
(void)({ const Value t114391 = P15_56541; ({ const Value t114392[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_56537, NM(137), SITE(76302))}; invoke(t114391, NM(284), SITE(76303), t114392, uint32_t(9)); }); });
(void)({ const Value t114393 = P15_56541; ({ const Value t114394[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t114393, NM(113), SITE(76304), t114394, uint32_t(5)); }); });
for (Walk t114395(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t114395.next();) { const Value t114396 = listOf(t114395.now()); Value a2_56544 = element(t114396, 0.0); Value w_56545 = element(t114396, 1.0);
{
(void)({ const Value t114397 = P15_56541; ({ const Value t114398[] = {a2_56544, Value(5.0), w_56545, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t114397, NM(113), SITE(76305), t114398, uint32_t(5)); }); });
(void)({ const Value t114399 = P15_56541; ({ const Value t114400[] = {add(a2_56544, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_56537, NM(137), SITE(76306)), a2_56544)}; invoke(t114399, NM(284), SITE(76307), t114400, uint32_t(9)); }); });
}
}
for (Walk t114401(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t114401.next();) { const Value t114402 = listOf(t114401.now()); Value a2_56546 = element(t114402, 0.0); Value d_56547 = element(t114402, 1.0); Value hook_56548 = element(t114402, 2.0);
{
(void)({ const Value t114403 = P15_56541; ({ const Value t114404[] = {listed({listed({Value((num(a2_56546) - 2.4)), Value(35.0)}), listed({Value((num(a2_56546) - 1.4)), Value(78.0)})}), listed({listed({add(a2_56546, Value(2.4)), Value(35.0)}), listed({add(a2_56546, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t114403, NM(286), SITE(76308), t114404, uint32_t(5)); }); });
(void)({ const Value t114405 = P15_56541; ({ const Value t114406[] = {listed({listed({listed({Value((num(a2_56546) - (14.0 * num(d_56547)))), Value(72.0)}), listed({a2_56546, Value(78.0)}), listed({add(a2_56546, Value((52.0 * num(d_56547)))), Value(90.0)})}), listed({listed({Value((num(a2_56546) - (14.0 * num(d_56547)))), Value(72.0)}), listed({a2_56546, Value(90.0)}), listed({add(a2_56546, Value((52.0 * num(d_56547)))), Value(90.0)})}), listed({listed({a2_56546, Value(78.0)}), listed({a2_56546, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_56538, NM(265), SITE(76309))))))}; invoke(t114405, NM(276), SITE(76310), t114406, uint32_t(3)); }); });
(void)({ const Value t114407 = P15_56541; ({ const Value t114408[] = {listed({listed({listed({add(a2_56546, Value((48.0 * num(d_56547)))), Value(90.0)}), listed({add(a2_56546, Value((48.0 * num(d_56547)))), hook_56548})})}), get(P15_56541, NM(269), SITE(76311)), Value(0.7)}; invoke(t114407, NM(276), SITE(76312), t114408, uint32_t(3)); }); });
(void)({ const Value t114409 = P15_56541; ({ const Value t114410[] = {add(a2_56546, Value((47.2 * num(d_56547)))), Value((num(hook_56548) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t114409, NM(113), SITE(76313), t114410, uint32_t(6)); }); });
(void)({ const Value t114411 = P15_56541; ({ const Value t114412[] = {a2_56546, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t114411, NM(287), SITE(76314), t114412, uint32_t(4)); }); });
}
}
(void)({ const Value t114413 = P15_56541; ({ const Value t114414[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t114413, NM(113), SITE(76315), t114414, uint32_t(5)); }); });
(void)({ const Value t114415 = P15_56541; ({ const Value t114416[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t114415, NM(113), SITE(76316), t114416, uint32_t(6)); }); });
if ((less(get(get(K2_56536, NM(192), SITE(76317)), NM(224), SITE(76318)), Value(0.3), 1) && (std::sin((num(get(K2_56536, NM(154), SITE(76319))) * 17.0)) > 0.55))) {
(void)({ const Value t114417 = P15_56541; ({ const Value t114418[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_56536, NM(154), SITE(76320))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t114417, NM(287), SITE(76321), t114418, uint32_t(5)); }); });
}
(void)({ const Value t114419[] = {K2_56536, P15_56541, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_477, undefined, t114419, uint32_t(5)); });
return undefined;
}
// boathouses 17342
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56855 = c[0]; Value i_56856 = c[1]; Value T6_56857 = c[2]; 
Value R5_56858 = ({ const Value t115360[] = {K2_56855}; call(G.river2_714, undefined, t115360, uint32_t(1)); });
if (!truthy(R5_56858)) {
return undefined;
}
double n3_56859 = (5.0 + double(i32((num(({ const Value t115361 = T6_56857; ({ const Value t115362[] = {Value(1.0)}; invoke(t115361, NM(158), SITE(76881), t115362, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_56860 = ({ const Value t115363 = K2_56855; ({ const Value t115364[] = {get(R5_56858, NM(465), SITE(76882)), get(i_56856, NM(139), SITE(76883))}; invoke(t115363, NM(324), SITE(76884), t115364, uint32_t(2)); }); });
{ double e_56862 = 0.0;
for (; (e_56862 < n3_56859); (e_56862 = (e_56862 + 1.0))) {
{
Value P16_56863 = ({ Value t115367 = ({ Obj* t115366 = object(2); copyInto(t115366, T6_56857); t115366->put(NM(8), y_56860); Value{t115366}; }); f139(K2_56855, t115367, made(SHAPE(1053), {Value(((e_56862 - (n3_56859 / 2.0)) * 7.6))})); }); Value s2_56864 = ({ Value t115368 = get(i_56856, NM(137), SITE(76885)); add(t115368, Value(e_56862)); }); Value q2_56865 = ({ Value t115370 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t115370, double(i32((num(({ const Value t115369[] = {s2_56864, Value(1.0)}; call(G.hash_264, undefined, t115369, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_56866 = less(({ const Value t115371[] = {s2_56864, Value(2.0)}; call(G.hash_264, undefined, t115371, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t115372 = P16_56863; ({ const Value t115373[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_56863, NM(269), SITE(76886)), Value(1.0)}; invoke(t115372, NM(276), SITE(76887), t115373, uint32_t(3)); }); });
(void)({ const Value t115374 = P16_56863; ({ const Value t115375[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_56865, (reed3_56866 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t115374, NM(283), SITE(76888), t115375, uint32_t(8)); }); });
(void)({ const Value t115376 = P16_56863; ({ const Value t115377[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t115376, NM(113), SITE(76889), t115377, uint32_t(5)); }); });
(void)({ const Value t115378 = P16_56863; ({ const Value t115379[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t115378, NM(113), SITE(76890), t115379, uint32_t(6)); }); });
if (less(({ const Value t115380[] = {s2_56864, Value(3.0)}; call(G.hash_264, undefined, t115380, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t115381 = P16_56863; ({ const Value t115382[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_466, Value(0.7), ({ const Value t115383[] = {s2_56864, Value(4.0)}; call(G.hash_264, undefined, t115383, uint32_t(2)); })}; invoke(t115381, NM(287), SITE(76891), t115382, uint32_t(6)); }); });
}
}
} }
Value P15_56861 = f139(K2_56855, ({ Obj* t115384 = object(2); copyInto(t115384, T6_56857); t115384->put(NM(8), y_56860); Value{t115384}; }), undefined);
(void)({ const Value t115385 = P15_56861; ({ const Value t115386[] = {Value((((-n3_56859) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t115385, NM(113), SITE(76892), t115386, uint32_t(5)); }); });
(void)({ const Value t115387 = P15_56861; ({ const Value t115388[] = {({ const Value t115389 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t115390[] = {Value(function(w8317, "", 1, {Value(n3_56859)}, 2))}; invoke(t115389, NM(16), SITE(76893), t115390, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t115387, NM(276), SITE(76894), t115388, uint32_t(3)); }); });
(void)({ const Value t115391[] = {K2_56855, P15_56861, Value(((-n3_56859) * 3.8)), Value((n3_56859 * 3.8)), Value(2.0)}; call(G.mirror_477, undefined, t115391, uint32_t(5)); });
return undefined;
}
// function 18171
Value w8402(const Call& c) { (void)c;   const Value c2_57429 = c.fn->held_()[0];  const Value t116900 = listOf(c[0]); Value x_57434 = element(t116900, 0.0); Value y_57435 = element(t116900, 1.0); Value e_57436 = c[1]; 
return ({ const Value t116901 = c2_57429; const Value t116902 = element(t116901, (truthy(e_57436) ? TX(116) : TX(117))); ({ const Value t116903[] = {x_57434, y_57435}; call(t116902, t116901, t116903, uint32_t(2)); }); });
}
// function 19431
Value w8488(const Call& c) { (void)c;     Value b_57787 = c[0]; 
return listed({listed({Value((-8.0)), b_57787}), listed({Value((-2.6)), b_57787})});
}
// signpost 19456
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57799 = c[0]; Value q2_57800 = c[1]; Value T6_57801 = c[2]; 
Value P15_57802 = f139(K2_57799, T6_57801, undefined);
(void)({ const Value t117674 = P15_57802; ({ const Value t117675[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t117674, NM(276), SITE(78312), t117675, uint32_t(3)); }); });
for (Walk t117676(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t117676.next();) { const Value t117677 = listOf(t117676.now()); Value b_57803 = element(t117677, 0.0); Value d_57804 = element(t117677, 1.0);
(void)({ const Value t117678 = P15_57802; ({ const Value t117679[] = {(less(d_57804, Value(0.0), 1) ? listed({listed({Value(0.1), b_57803}), listed({Value(1.4), b_57803}), listed({Value(1.7), add(b_57803, Value(0.16))}), listed({Value(1.4), add(b_57803, Value(0.32))}), listed({Value(0.1), add(b_57803, Value(0.32))})}) : listed({listed({Value((-0.1)), b_57803}), listed({Value((-1.4)), b_57803}), listed({Value((-1.7)), add(b_57803, Value(0.16))}), listed({Value((-1.4)), add(b_57803, Value(0.32))}), listed({Value((-0.1)), add(b_57803, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t117678, NM(275), SITE(78313), t117679, uint32_t(2)); }); });
}
if (truthy(({ const Value t117680[] = {K2_57799}; call(G.out_787, undefined, t117680, uint32_t(1)); }))) {
{
(void)({ const Value t117681[] = {K2_57799, q2_57800, Value(1.9), made(SHAPE(1451), {TX(81), Value((-1.0)), Value(2.0), TX(6922), TX(741)})}; call(G.one2_789, undefined, t117681, uint32_t(4)); });
(void)({ const Value t117682[] = {K2_57799, q2_57800, Value(2.8), made(SHAPE(1452), {TX(973), Value((-1.0)), TX(70), TX(6877)}), Value(1.0)}; call(G.one2_789, undefined, t117682, uint32_t(5)); });
}
}
return undefined;
}
// disc 19533
Value w8498(const Call& c) { (void)c;   const Value P15_57847 = c.fn->held_()[0];  Value a2_57850 = c[0]; Value b_57851 = c[1]; Value r_57852 = c[2]; Value k_57853 = c[3]; Value s2_57854 = c[4]; 
return ({ const Value t117804 = P15_57847; ({ const Value t117805[] = {a2_57850, Value(((num(b_57851) * 0.25) + 0.5)), r_57852, k_57853, s2_57854}; invoke(t117804, NM(262), SITE(78372), t117805, uint32_t(5)); }); });
}
// leaves 21400
Value w8593(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58273 = c[0]; Value w_58274 = c[1]; Value h4_58275 = c[2]; Value n3_58276 = c[3]; Value q2_58277 = c[4]; Value sd_58278 = c[5]; Value top3_58279 = c[6]; 
{ double e_58280 = 0.0;
for (; less(Value(e_58280), n3_58276, 0); (e_58280 = (e_58280 + 1.0))) {
{
double x_58281 = (num(w_58274) * num(({ const Value t118769[] = {sd_58278, Value(e_58280), Value(1.0)}; call(G.hash_264, undefined, t118769, uint32_t(3)); }))); double y_58282 = (num(h4_58275) * num(({ const Value t118770[] = {sd_58278, Value(e_58280), Value(2.0)}; call(G.hash_264, undefined, t118770, uint32_t(3)); }))); double a2_58283 = ((num(({ const Value t118771[] = {sd_58278, Value(e_58280), Value(3.0)}; call(G.hash_264, undefined, t118771, uint32_t(3)); })) - 0.5) * 1.8); double l_58284 = (9.0 + (9.0 * num(({ const Value t118772[] = {sd_58278, Value(e_58280), Value(4.0)}; call(G.hash_264, undefined, t118772, uint32_t(3)); })))); double X_58285 = (x_58281 + (l_58284 * std::sin(a2_58283))); double Y_58286 = (y_58282 + (l_58284 * std::cos(a2_58283))); double b_58287 = (2.6 + (2.0 * num(({ const Value t118773[] = {sd_58278, Value(e_58280), Value(5.0)}; call(G.hash_264, undefined, t118773, uint32_t(3)); })))); double k_58288 = (0.62 + (0.5 * num(({ const Value t118774[] = {sd_58278, Value(e_58280), Value(6.0)}; call(G.hash_264, undefined, t118774, uint32_t(3)); }))));
(void)({ const Value t118775 = P15_58273; ({ const Value t118776[] = {glue({TX(264), Value(x_58281), TX(1), Value(y_58282), TX(265), Value((((x_58281 + X_58285) / 2.0) - (b_58287 * std::cos(a2_58283)))), TX(1), Value((((y_58282 + Y_58286) / 2.0) + (b_58287 * std::sin(a2_58283)))), TX(235), Value(X_58285), TX(1), Value(Y_58286), TX(265), Value((((x_58281 + X_58285) / 2.0) + (b_58287 * std::cos(a2_58283)))), TX(1), Value((((y_58282 + Y_58286) / 2.0) - (b_58287 * std::sin(a2_58283)))), TX(235), Value(x_58281), TX(1), Value(y_58282), TX(266)}), ({ const Value t118778 = (truthy(({ const Value t118777 = top3_58279; !truthy(t118777) ? t118777 : Value((Jmod(e_58280, 5.0) == 0.0)); })) ? top3_58279 : q2_58277); ({ const Value t118779[] = {Value(function(w8594, "", 1, {Value(k_58288)}, 2))}; invoke(t118778, NM(16), SITE(78924), t118779, uint32_t(1)); }); })}; invoke(t118775, NM(202), SITE(78925), t118776, uint32_t(2)); }); });
}
} }
return undefined;
}
// closed 23532
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value k_58716 = c[0]; Value q2_58717 = c[1]; 
Value S37_58718 = element(G.CLOSED_971, k_58716);
if (({ Value t119539 = S37_58718; equal(t119539, ({ 0.0; undefined; })); })) {
{
double x_58719 = (num(({ Value t119541; t119541 = ({ const Value t119542 = get(q2_58717, NM(756), SITE(79334)); if (t119542.none()) goto L119540; element(t119542, 0.0); }); L119540: t119541; })) * 100.0); double y_58720 = (num(({ Value t119544; t119544 = ({ const Value t119545 = get(q2_58717, NM(756), SITE(79335)); if (t119545.none()) goto L119543; element(t119545, 1.0); }); L119543: t119544; })) * 100.0);
(void)(S37_58718 = ({ Value t119550 = G.CLOSED_971; ({ const Value t119549 = (truthy(({ const Value t119548 = get(q2_58717, NM(756), SITE(79338)); !truthy(t119548) ? t119548 : Value(!truthy(({ const Value t119546 = G.NONE2_972; ({ const Value t119547[] = {k_58716}; invoke(t119546, NM(58), SITE(79339), t119547, uint32_t(1)); }); }))); })) ? listed({Value((x_58719 + 13.5)), Value((y_58720 - 58.5)), Value(14.0), Value((x_58719 + 53.0)), Value((y_58720 - 24.0)), Value((less(get(q2_58717, NM(471), SITE(79336)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_58717, NM(471), SITE(79337))) * 100.0) - 7.0))}) : null); put(t119550, k_58716, t119549); t119549; }); }));
}
}
return S37_58718;
}
// seatOf 23540
Value w8707(const Call& c) { (void)c;     Value S37_58721 = c[0]; 
return made(SHAPE(1476), {listed({element(S37_58721, 0.0), element(S37_58721, 1.0)}), Value((-num(element(S37_58721, 2.0)))), Value(((-num(element(S37_58721, 2.0))) * 0.25)), (truthy(element(S37_58721, 3.0)) ? listed({Value((num(element(S37_58721, 3.0)) - 1.0)), add(element(S37_58721, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S37_58721, 0.0), Value(42.0)), add(element(S37_58721, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// placed2 28348
Value w8822(const Call& c) { (void)c;     Value J4_59025 = c[0]; Value x_59026 = c[1]; Value y_59027 = c[2]; 

return ({ Obj* t120198 = object(6); copyInto(t120198, J4_59025); t120198->put(NM(606), f8823(get(J4_59025, NM(606), SITE(79681)), x_59026, y_59027)); t120198->put(NM(615), f8823(get(J4_59025, NM(615), SITE(79682)), x_59026, y_59027)); t120198->put(NM(616), f8823(get(J4_59025, NM(616), SITE(79683)), x_59026, y_59027)); t120198->put(NM(617), ({ const Value t120199 = get(J4_59025, NM(617), SITE(79684)); ({ const Value t120200[] = {Value(function(w8824, "", 1, {x_59026, y_59027}, 2))}; invoke(t120199, NM(16), SITE(79685), t120200, uint32_t(1)); }); })); t120198->put(NM(98), ({ const Value t120201 = get(J4_59025, NM(98), SITE(79686)); ({ const Value t120202[] = {Value(function(w8825, "", 1, {x_59026, y_59027}, 2))}; invoke(t120201, NM(16), SITE(79687), t120202, uint32_t(1)); }); })); Value{t120198}; });
}
// nameOf 28690
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59159 = c[0]; Value k_59160 = c[1]; 
return ({ const Value t120472 = q2_59159; Value t120471 = get(t120472, NM(774), SITE(79821)); if (t120471.none()) { t120471 = (equal(q2_59159, G.CAB_1099) ? TX(141) : ({ const Value t120477 = ({ const Value t120475 = ({ const Value t120473 = global(NM(51), SITE(79823)); ({ const Value t120474[] = {G.CARS_1108}; invoke(t120473, NM(479), SITE(79824), t120474, uint32_t(1)); }); }); ({ const Value t120476[] = {Value(function(w8875, "", 1, {q2_59159}, 2))}; invoke(t120475, NM(381), SITE(79825), t120476, uint32_t(1)); }); }); truthy(t120477) ? t120477 : k_59160; })); set(t120472, NM(774), t120471, SITE(79822)); } t120471; });
}
// function 29366
Value w8900(const Call& c) { (void)c;     Value a2_59247 = c[0]; Value b_59248 = c[1]; 
return Value(({ Value t120749 = get(a2_59247, NM(78), SITE(80103)); (num(t120749) - num(get(b_59248, NM(78), SITE(80104)))); }));
}
// lane 30259
Value w8977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59549 = c[0]; 
return (equal(o_59549, get(self, NM(571), SITE(80928))) ? Value(({ Value t121549 = get(o_59549, NM(590), SITE(80920)); Jmax(num(t121549), num((less(get(o_59549, NM(590), SITE(80922)), Value(0.0), 0) ? get(o_59549, NM(590), SITE(80921)) : Value(0.0)))); })) : (less(get(o_59549, NM(145), SITE(80927)), Value(0.0), 1) ? get(o_59549, NM(54), SITE(80923)) : ({ Value t121550 = get(o_59549, NM(54), SITE(80924)); add(t121550, get(get(o_59549, NM(763), SITE(80925)), NM(265), SITE(80926))); })));
}
// secs 30519
Value w8998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59701 = c[0]; Value l_59702 = c[1]; 
return ({ const Value t121926 = get(get(get(self, NM(571), SITE(81351)), NM(1508), SITE(81352)), NM(804), SITE(81353)); ({ const Value t121927[] = {o_59701, Value(((num(l_59702) - num(({ const Value t121928 = self; ({ const Value t121929[] = {o_59701}; invoke(t121928, NM(558), SITE(81354), t121929, uint32_t(1)); }); }))) * 3.7))}; invoke(t121926, NM(752), SITE(81355), t121927, uint32_t(2)); }); });
}
// lane0 31372
Value w9080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60149 = c[0]; 
Value q2_60150 = ({ const Value t122930 = get(get(self, NM(571), SITE(82336)), NM(4), SITE(82337)); ({ const Value t122931[] = {X_60149}; invoke(t122930, NM(147), SITE(82338), t122931, uint32_t(1)); }); });
return Value(({ double t122935 = ({ double t122934 = (({ Value t122933 = ({ const Value t122932[] = {q2_60150}; call(G.farOf_279, undefined, t122932, uint32_t(1)); }); (num(t122933) - num(get(q2_60150, NM(363), SITE(82339)))); }) - 1.9); (t122934 - G.OURS_269); }); (t122935 / G.LANE_268); }));
}
// end 31391
Value w9082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60156 = c[0]; Value far8_60157 = c[1]; Value t122950 = c[2]; if (t122950.undef()) t122950 = get(get(self, NM(571), SITE(82355)), NM(590), SITE(82356)); Value out10_60158 = t122950; 
Value T6_60159 = get(self, NM(571), SITE(82357)); Value q2_60160 = get(T6_60159, NM(505), SITE(82358));
if ((!truthy(q2_60160) || !less(out10_60158, Value((num(({ Value t122951 = get(q2_60160, NM(146), SITE(82359)); add(t122951, get(q2_60160, NM(265), SITE(82360))); })) - 0.9)), 1))) {
return null;
}
Value nose2_60161 = add(s2_60156, Value((num(get(T6_60159, NM(59), SITE(82361))) / 2.0))); Value w_60162 = ({ const Value t122952[] = {T6_60159}; call(G.halfOf_1216, undefined, t122952, uint32_t(1)); });
{ double X_60163 = std::floor(num(nose2_60161)); Value e_60164 = add(nose2_60161, far8_60157);
for (; less(Value(X_60163), e_60164, 2); (X_60163 = (X_60163 + 1.0))) {
{
Value B13_60165 = ({ const Value t122954 = self; ({ const Value t122955[] = {Value(X_60163)}; invoke(t122954, NM(1429), SITE(82362), t122955, uint32_t(1)); }); });
if (!truthy(B13_60165)) {
continue;
}
double deep4_60166 = ({ Value t122960 = add(({ double t122959 = G.OURS_269; add(Value(t122959), ({ const Value t122956[] = {({ const Value t122957 = get(T6_60159, NM(4), SITE(82363)); ({ const Value t122958[] = {Value(X_60163)}; invoke(t122957, NM(147), SITE(82364), t122958, uint32_t(1)); }); }), out10_60158}; call(G.oursAt_277, undefined, t122956, uint32_t(2)); })); }), w_60162); (num(t122960) - num(get(B13_60165, NM(139), SITE(82365)))); });
if ((deep4_60166 > 0.05)) {
return (({ double t122961 = X_60163; (t122961 < (num(nose2_60161) - 1.2)); }) ? null : made(SHAPE(1540), {Value(Jmax(0.0, (X_60163 - num(nose2_60161)))), get(B13_60165, NM(116), SITE(82366)), Value(deep4_60166)}));
}
}
} }
return null;
}
// constructor 32777
Value w9180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60777 = c[0]; 
(void)({ const Value t124864 = w_60777; set(self, NM(4), t124864, SITE(84383)); t124864; });
(void)({ const Value t124865 = f776(get(w_60777, NM(79), SITE(84384))); set(self, NM(571), t124865, SITE(84385)); t124865; });
(void)({ const Value t124867 = ({ const Value t124866[] = {w_60777}; construct(G.Way_1155, t124866, uint32_t(1)); }); set(self, NM(111), t124867, SITE(84386)); t124867; });
(void)({ const Value t124868 = Value(array()); set(self, NM(204), t124868, SITE(84387)); t124868; });
(void)({ const Value t124869 = Value(array()); set(self, NM(1097), t124869, SITE(84388)); t124869; });
(void)({ const Value t124870 = null; set(self, NM(154), t124870, SITE(84389)); t124870; });
(void)({ const double t124871 = 0.0; set(self, NM(78), Value(t124871), SITE(84390)); t124871; });
(void)({ const double t124872 = 0.0; set(self, NM(188), Value(t124872), SITE(84391)); t124872; });
(void)({ const double t124873 = 0.0; set(self, NM(590), Value(t124873), SITE(84392)); t124873; });
(void)({ const double t124874 = 0.0; set(self, NM(573), Value(t124874), SITE(84393)); t124874; });
(void)({ const double t124875 = 99.0; set(self, NM(1278), Value(t124875), SITE(84394)); t124875; });
(void)({ const double t124876 = 0.0; set(self, NM(146), Value(t124876), SITE(84395)); t124876; });
(void)({ const Value t124877 = Value(array()); set(self, NM(1449), t124877, SITE(84396)); t124877; });
(void)({ const Value t124878 = Value(array()); set(self, NM(218), t124878, SITE(84397)); t124878; });
(void)({ const double t124879 = 0.0; set(self, NM(734), Value(t124879), SITE(84398)); t124879; });
(void)({ const double t124880 = 4.6; set(self, NM(59), Value(t124880), SITE(84399)); t124880; });
(void)({ const bool t124882 = ({ const bool t124881 = false; set(self, NM(2323), Value(t124881), SITE(84400)); t124881; }); set(self, NM(2870), Value(t124882), SITE(84401)); t124882; });
(void)({ const double t124883 = 0.0; set(self, NM(1432), Value(t124883), SITE(84402)); t124883; });
(void)({ const Value t124884 = null; set(self, NM(1621), t124884, SITE(84403)); t124884; });
(void)({ const double t124885 = 0.0; set(self, NM(471), Value(t124885), SITE(84404)); t124885; });
(void)({ const double t124886 = 0.0; set(self, NM(1992), Value(t124886), SITE(84405)); t124886; });
(void)({ const bool t124887 = false; set(self, NM(12), Value(t124887), SITE(84406)); t124887; });
(void)({ const double t124888 = 260.0; set(self, NM(363), Value(t124888), SITE(84407)); t124888; });
(void)({ const double t124889 = 0.0; set(self, NM(272), Value(t124889), SITE(84408)); t124889; });
(void)({ const Value t124890 = Value(array()); set(self, NM(2910), t124890, SITE(84409)); t124890; });
(void)({ const Value t124892 = ({ const Value t124891[] = {self}; construct(G.Honking_1141, t124891, uint32_t(1)); }); set(self, NM(1446), t124892, SITE(84410)); t124892; });
(void)({ const Value t124894 = ({ const Value t124893[] = {self}; construct(G.Fast_1191, t124893, uint32_t(1)); }); set(self, NM(803), t124894, SITE(84411)); t124894; });
(void)({ const Value t124896 = ({ const Value t124895[] = {self}; construct(G.Close_1197, t124895, uint32_t(1)); }); set(self, NM(1010), t124896, SITE(84412)); t124896; });
(void)({ const Value t124898 = ({ const Value t124897[] = {self}; construct(G.Known_1202, t124897, uint32_t(1)); }); set(self, NM(774), t124898, SITE(84413)); t124898; });
(void)({ const Value t124900 = ({ const Value t124899[] = {self}; construct(G.Lights_1198, t124899, uint32_t(1)); }); set(self, NM(73), t124900, SITE(84414)); t124900; });
(void)({ const Value t124901 = G.nearOf_278; set(self, NM(2916), t124901, SITE(84415)); t124901; });
(void)({ const Value t124902 = G.farOf_279; set(self, NM(2917), t124902, SITE(84416)); t124902; });
(void)({ const double t124903 = 0.0; set(self, NM(1570), Value(t124903), SITE(84417)); t124903; });
(void)({ const double t124904 = 0.0; set(self, NM(2937), Value(t124904), SITE(84418)); t124904; });
(void)({ const bool t124905 = false; set(self, NM(1845), Value(t124905), SITE(84419)); t124905; });
(void)({ const Value t124906 = Value(function(w9181, "", 0, {self}, 2)); set(self, NM(574), t124906, SITE(84420)); t124906; });
(void)({ const Value t124908 = ({ const Value t124907[] = {self}; construct(G.Hand_1230, t124907, uint32_t(1)); }); set(self, NM(1508), t124908, SITE(84421)); t124908; });
(void)({ const Value t124910 = ({ const Value t124909[] = {self}; construct(G.Solid_1215, t124909, uint32_t(1)); }); set(self, NM(1147), t124910, SITE(84422)); t124910; });
(void)({ const Value t124912 = ({ const Value t124911[] = {self}; construct(G.Round_1238, t124911, uint32_t(1)); }); set(self, NM(15), t124912, SITE(84423)); t124912; });
(void)({ const Value t124914 = ({ const Value t124913[] = {self}; construct(G.Past_1246, t124913, uint32_t(1)); }); set(self, NM(2940), t124914, SITE(84424)); t124914; });
(void)({ const double t124915 = 0.0; set(self, NM(2962), Value(t124915), SITE(84425)); t124915; });
(void)({ const Value t124916 = Value(array()); set(self, NM(424), t124916, SITE(84426)); t124916; });
(void)({ const Value t124917 = made(SHAPE(1551), {null, Value((-99.0)), Value(1.0)}); set(self, NM(563), t124917, SITE(84427)); t124917; });
(void)({ const Value t124918 = listed({Value((-G.FAR2_1274)), Value((-G.FAR2_1274))}); set(self, NM(1545), t124918, SITE(84428)); t124918; });
return self;
}
// same 32937
Value f9200(Value q2_60853, Value o_60851) { 
return ({ const bool t125178 = ({ Value t125174 = get(q2_60853, NM(164), SITE(84666)); equal(t125174, get(o_60851, NM(164), SITE(84667))); }); !t125178 ? Value(t125178) : ({ const Value t125177 = get(o_60851, NM(1505), SITE(84668)); truthy(t125177) ? t125177 : Value((({ Value t125175 = get(q2_60853, NM(297), SITE(84669)); equal(t125175, get(o_60851, NM(297), SITE(84670))); }) && ({ Value t125176 = get(q2_60853, NM(758), SITE(84671)); equal(t125176, get(o_60851, NM(758), SITE(84672))); }))); }); });
}
Value w9200(const Call& c) { (void)c; const Value o_60851 = c.fn->held_()[0]; return Value(f9200(c[0], o_60851)); }
// wipe 34595
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value t_61454 = c[0]; 
return made(SHAPE(682), {listed({Value((0.44 + (0.08 * num(({ const Value t127112[] = {Value((num(t_61454) * 4.0))}; call(G.sin2_1299, undefined, t127112, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t127113[] = {Value((num(t_61454) * 2.6))}; call(G.sin2_1299, undefined, t127113, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// pushup 34624
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value t_61478 = c[0]; 
double u_61479 = (0.5 + (0.5 * num(({ const Value t127143[] = {Value((num(t_61478) * 3.4))}; call(G.sin2_1299, undefined, t127143, uint32_t(1)); }))));
return made(SHAPE(1575), {({ const Value t127144[] = {Value(0.22), Value(0.36), Value(u_61479)}; call(G.mix5_1308, undefined, t127144, uint32_t(3)); }), ({ const Value t127145[] = {Value(1.5), Value(1.32), Value(u_61479)}; call(G.mix5_1308, undefined, t127145, uint32_t(3)); }), listed({Value(0.04), ({ const Value t127146[] = {Value((-0.2)), Value((-0.45)), Value(u_61479)}; call(G.mix5_1308, undefined, t127146, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t127147[] = {Value((-0.2)), Value((-0.45)), Value(u_61479)}; call(G.mix5_1308, undefined, t127147, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// joint 34678
Value w9396(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61516 = c[0]; Value b_61517 = c[1]; Value p_61518 = c[2]; Value q2_61519 = c[3]; Value s2_61520 = c[4]; 
double dx_61521 = ({ Value t127201 = element(b_61517, 0.0); (num(t127201) - num(element(a2_61516, 0.0))); }); double dy_61522 = ({ Value t127202 = element(b_61517, 1.0); (num(t127202) - num(element(a2_61516, 1.0))); }); Value d_61523 = ({ const Value t127204 = ({ const Value t127203[] = {Value(dx_61521), Value(dy_61522)}; call(G.hypot2_1305, undefined, t127203, uint32_t(2)); }); truthy(t127204) ? t127204 : Value(0.000001); });
double top3_61524 = (num(add(p_61518, q2_61519)) * 0.999);
if (less(d_61523, Value(top3_61524), 1)) {
{
(void)(dx_61521 = ({ double t127205 = dx_61521; (t127205 * (top3_61524 / num(d_61523))); }));
(void)(dy_61522 = ({ double t127206 = dy_61522; (t127206 * (top3_61524 / num(d_61523))); }));
(void)(d_61523 = Value(top3_61524));
(void)(b_61517 = listed({({ Value t127207 = element(a2_61516, 0.0); add(t127207, Value(dx_61521)); }), ({ Value t127208 = element(a2_61516, 1.0); add(t127208, Value(dy_61522)); })}));
}
}
double u_61525 = ({ double t127212 = ({ double t127211 = ({ double t127209 = (num(p_61518) * num(p_61518)); (t127209 - (num(q2_61519) * num(q2_61519))); }); (t127211 + ({ Value t127210 = d_61523; (num(t127210) * num(d_61523)); })); }); (t127212 / (2.0 * num(d_61523))); }); Value v_61526 = ({ const Value t127213[] = {({ const Value t127214[] = {Value(0.0), Value(((num(p_61518) * num(p_61518)) - (u_61525 * u_61525)))}; call(G.max2_1302, undefined, t127214, uint32_t(2)); })}; call(G.sqrt2_1306, undefined, t127213, uint32_t(1)); });
return listed({listed({Value(({ Value t127218 = ({ Value t127216 = element(a2_61516, 0.0); add(t127216, Value((({ double t127215 = dx_61521; (t127215 / num(d_61523)); }) * u_61525))); }); (num(t127218) - ((({ double t127217 = dy_61522; (t127217 / num(d_61523)); }) * num(v_61526)) * num(s2_61520))); })), ({ Value t127222 = ({ Value t127220 = element(a2_61516, 1.0); add(t127220, Value((({ double t127219 = dy_61522; (t127219 / num(d_61523)); }) * u_61525))); }); add(t127222, Value(((({ double t127221 = dx_61521; (t127221 / num(d_61523)); }) * num(v_61526)) * num(s2_61520)))); })}), b_61517});
}
// stream 40114
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62446 = c[0]; Value i_62447 = c[1]; Value B13_62448 = c[2]; Value T6_62449 = c[3]; 
Value P15_62450 = get(T6_62449, NM(832), SITE(88418)); const Value t129468 = K2_62446; needObject(t129468); Value L5_62451 = get(t129468, NM(192), SITE(88419)); Value cream_62452 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_62453 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_62454 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t129469 = B13_62448; ({ const Value t129470[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t129471[] = {({ const Value t129472 = cream_62452; ({ const Value t129473[] = {Value(function(w9615, "", 1, {}, 2))}; invoke(t129472, NM(16), SITE(88420), t129473, uint32_t(1)); }); })}; call(P15_62450, undefined, t129471, uint32_t(1)); })}; invoke(t129469, NM(245), SITE(88421), t129470, uint32_t(5)); }); });
(void)({ const Value t129474 = B13_62448; ({ const Value t129475[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t129476[] = {sea_62453}; call(P15_62450, undefined, t129476, uint32_t(1)); })}; invoke(t129474, NM(245), SITE(88422), t129475, uint32_t(5)); }); });
(void)({ const Value t129477 = B13_62448; ({ const Value t129478[] = {({ const Value t129479[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows2_1523, undefined, t129479, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t129477, NM(276), SITE(88423), t129478, uint32_t(3)); }); });
(void)({ const Value t129480 = B13_62448; ({ const Value t129481[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t129482[] = {cream_62452}; call(P15_62450, undefined, t129482, uint32_t(1)); })}; invoke(t129480, NM(245), SITE(88424), t129481, uint32_t(5)); }); });
(void)({ const Value t129483 = B13_62448; ({ const Value t129484[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t129485[] = {sea_62453}; call(P15_62450, undefined, t129485, uint32_t(1)); }), Value(false)}; invoke(t129483, NM(245), SITE(88425), t129484, uint32_t(6)); }); });
for (Walk t129486(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t129486.next();) { const Value t129487 = listOf(t129486.now()); Value x_62459 = element(t129487, 0.0); Value w_62460 = element(t129487, 1.0); Value k_62461 = element(t129487, 2.0);
(void)({ const Value t129488 = B13_62448; ({ const Value t129489[] = {x_62459, Value(0.42), w_62460, Value(3.68), ({ const Value t129490[] = {({ const Value t129491 = cream_62452; ({ const Value t129492[] = {Value(function(w9616, "", 1, {k_62461}, 2))}; invoke(t129491, NM(16), SITE(88426), t129492, uint32_t(1)); }); })}; call(P15_62450, undefined, t129490, uint32_t(1)); }), Value(false)}; invoke(t129488, NM(245), SITE(88427), t129489, uint32_t(6)); }); });
}
(void)({ const Value t129493 = T6_62449; ({ const Value t129494[] = {B13_62448}; invoke(t129493, NM(430), SITE(88428), t129494, uint32_t(1)); }); });
(void)({ const Value t129495 = B13_62448; ({ const Value t129496[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t129497[] = {cream_62452}; call(P15_62450, undefined, t129497, uint32_t(1)); })}; invoke(t129495, NM(245), SITE(88429), t129496, uint32_t(5)); }); });
(void)({ const Value t129498 = B13_62448; ({ const Value t129499[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t129500[] = {cream_62452}; call(P15_62450, undefined, t129500, uint32_t(1)); })}; invoke(t129498, NM(245), SITE(88430), t129499, uint32_t(5)); }); });
{ double e_62463 = 0.0;
for (; (e_62463 < 3.0); (e_62463 = (e_62463 + 1.0))) {
(void)({ const Value t129502 = B13_62448; ({ const Value t129503[] = {Value((-7.8)), Value((3.26 + (e_62463 * 0.24))), Value(13.6), Value(0.1), ({ const Value t129504[] = {(truthy(double(i32(e_62463) & i32(1.0))) ? sea_62453 : coral_62454)}; call(P15_62450, undefined, t129504, uint32_t(1)); }), Value(false)}; invoke(t129502, NM(245), SITE(88431), t129503, uint32_t(6)); }); });
} }
(void)({ const Value t129505 = B13_62448; ({ const Value t129506[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t129507[] = {cream_62452}; call(P15_62450, undefined, t129507, uint32_t(1)); })}; invoke(t129505, NM(307), SITE(88432), t129506, uint32_t(2)); }); });
(void)({ const Value t129508 = B13_62448; ({ const Value t129509[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t129510[] = {coral_62454}; call(P15_62450, undefined, t129510, uint32_t(1)); })}; invoke(t129508, NM(307), SITE(88433), t129509, uint32_t(2)); }); });
(void)({ const Value t129513 = ({ const Value t129511 = TX(133); ({ const Value t129512[] = {TX(2)}; invoke(t129511, NM(20), SITE(88434), t129512, uint32_t(1)); }); }); ({ const Value t129514[] = {Value(function(w9617, "", 2, {K2_62446, B13_62448, T6_62449}, 2))}; invoke(t129513, NM(21), SITE(88435), t129514, uint32_t(1)); }); });
(void)({ Value t129515 = listed({Value(255.0), Value(120.0), Value(150.0)}); f9614(t129515, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_62451, B13_62448); });
(void)({ Value t129516 = listed({Value(120.0), Value(230.0), Value(220.0)}); f9614(t129516, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_62451, B13_62448); });
if (!truthy(get(T6_62449, NM(442), SITE(88436)))) {
for (Walk t129517(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t129517.next();) { const Value t129518 = listOf(t129517.now()); Value x_62466 = element(t129518, 0.0); Value h4_62467 = element(t129518, 1.0);
{
(void)({ const Value t129519[] = {B13_62448, T6_62449, x_62466, h4_62467, add(get(K2_62446, NM(154), SITE(88437)), x_62466)}; call(G.palm_1530, undefined, t129519, uint32_t(5)); });
(void)({ const Value t129520 = B13_62448; ({ const Value t129521[] = {Value((num(x_62466) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t129522[] = {cream_62452}; call(P15_62450, undefined, t129522, uint32_t(1)); })}; invoke(t129520, NM(245), SITE(88438), t129521, uint32_t(5)); }); });
}
}
}
return undefined;
}
// constructor 47313
Value w9875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_63337 = c[0]; Value o_63338 = c[1]; Value x_63339 = c[2]; Value z_63340 = c[3]; 
(void)({ const Value t133661 = global(NM(51), SITE(91617)); ({ const Value t133662[] = {self, made(SHAPE(1640), {S37_63337, x_63339, z_63340, Value(1.0), TX(70), Value(0.0), Value(({ const Value t133663 = get(S37_63337, NM(1044), SITE(91618)); const Value t133665 = get(t133663, NM(3052), SITE(91619)); const double t133666 = (num(t133665) + 1.0); set(t133663, NM(3052), Value(t133666), SITE(91620)); t133666; }))}), o_63338}; invoke(t133661, NM(470), SITE(91621), t133662, uint32_t(3)); }); });
return self;
}
// still 47441
Value w9884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t133827 = ({ 0.0; undefined; }); set(self, NM(142), t133827, SITE(91770)); t133827; });
(void)({ const bool t133828 = false; set(self, NM(362), Value(t133828), SITE(91771)); t133828; });
(void)({ const Value t133829 = null; set(self, NM(1152), t133829, SITE(91772)); t133829; });
return undefined;
}
// frisbee 48856
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64407 = c[0]; Value a2_64408 = c[1]; Value x_64409 = c[2]; Value y_64410 = c[3]; Value m3_64411 = c[4]; Value t_64412 = c[5]; 
return ({ const Value t136099 = ({ const Value t136098[] = {K2_64407, a2_64408, x_64409, y_64410, m3_64411}; call(G.pen2_1668, undefined, t136098, uint32_t(5)); }); ({ const Value t136100[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t136101[] = {TX(1320)}; call(t_64412, undefined, t136101, uint32_t(1)); })}; invoke(t136099, NM(278), SITE(93554), t136100, uint32_t(5)); }); });
}
// grill 48863
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64427 = c[0]; Value a2_64428 = c[1]; Value x_64429 = c[2]; Value y_64430 = c[3]; Value m3_64431 = c[4]; Value t_64432 = c[5]; Value line10_64433 = c[6]; 
Value P15_64434 = ({ const Value t136115[] = {K2_64427, a2_64428, x_64429, y_64430, m3_64431, line10_64433}; call(G.pen2_1668, undefined, t136115, uint32_t(6)); });
(void)({ const Value t136116 = P15_64434; ({ const Value t136117[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t136118[] = {TX(2272)}; call(t_64432, undefined, t136118, uint32_t(1)); })}; invoke(t136116, NM(49), SITE(93562), t136117, uint32_t(2)); }); });
(void)({ const Value t136119 = P15_64434; ({ const Value t136120[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t136121[] = {TX(2272)}; call(t_64432, undefined, t136121, uint32_t(1)); })}; invoke(t136119, NM(49), SITE(93563), t136120, uint32_t(2)); }); });
(void)({ const Value t136122 = P15_64434; ({ const Value t136123[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t136124[] = {TX(7202)}; call(t_64432, undefined, t136124, uint32_t(1)); })}; invoke(t136122, NM(307), SITE(93564), t136123, uint32_t(2)); }); });
{ double i_64435 = 0.0;
for (; (i_64435 < 4.0); (i_64435 = (i_64435 + 1.0))) {
(void)({ const Value t136126 = P15_64434; ({ const Value t136127[] = {Value(((-0.26) + (i_64435 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t136128[] = {TX(7277)}; call(t_64432, undefined, t136128, uint32_t(1)); }), Value(false)}; invoke(t136126, NM(113), SITE(93565), t136127, uint32_t(6)); }); });
} }
(void)({ const Value t136129 = G.THINGS_1671; ({ const Value t136130[] = {K2_64427, made(SHAPE(1680), {Value(0.9), Value(0.25), Value(1.0)}), x_64429, y_64430, m3_64431, t_64432}; invoke(t136129, NM(290), SITE(93566), t136130, uint32_t(6)); }); });
return undefined;
}
// rnd 48907
Value w10114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t136142[] = {get(get(self, NM(4), SITE(93575)), NM(137), SITE(93576)), Value(830.0), Value(({ const Value t136143 = self; const Value t136145 = get(t136143, NM(146), SITE(93577)); const double t136146 = (num(t136145) + 1.0); set(t136143, NM(146), Value(t136146), SITE(93578)); t136146; }))}; call(G.hash_264, undefined, t136142, uint32_t(3)); });
}
// clutch 50475
Value w10200(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1909;
}
// gears 50487
Value w10212(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1946;
}
// calm 51345
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value a2_65407 = c[0]; Value y_65408 = c[1]; 
return ({ const Value t138307[] = {y_65408, Value(0.52), Value(0.74)}; call(G.ease_263, undefined, t138307, uint32_t(3)); });
}
// constructor 52339
Value w10441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_65982 = c[0]; 
(void)({ const Value t139031 = world_65982; set(self, NM(4), t139031, SITE(94943)); t139031; });
(void)({ const double t139037 = double(i32(num(({ Value t139036 = ({ Value t139035 = get(world_65982, NM(137), SITE(94944)); add(t139035, Value(Jmod((7919.0 * num(({ const Value t139033 = ({ Arr* t139032 = array(1); spread(t139032, get(get(world_65982, NM(79), SITE(94945)), NM(50), SITE(94946))); Value{t139032}; }); ({ const Value t139034[] = {Value(function(w10442, "", 2, {}, 2)), Value(7.0)}; invoke(t139033, NM(429), SITE(94947), t139034, uint32_t(2)); }); }))), 1000000.0))); }); add(t139036, Value((104729.0 * double(i32(num(get(world_65982, NM(377), SITE(94948)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(137), Value(t139037), SITE(94949)); t139037; });
(void)({ const Value t139038 = construct(global(NM(439), SITE(94950)), nullptr, uint32_t(0)); set(self, NM(418), t139038, SITE(94951)); t139038; });
(void)({ const Value t139039 = Value(array()); set(self, NM(745), t139039, SITE(94952)); t139039; });
(void)({ const Value t139040 = Value(array()); set(self, NM(1251), t139040, SITE(94953)); t139040; });
(void)({ const Value t139041 = Value(array()); set(self, NM(1268), t139041, SITE(94954)); t139041; });
(void)({ const Value t139042 = Value(array()); set(self, NM(1254), t139042, SITE(94955)); t139042; });
(void)({ const Value t139043 = Value(array()); set(self, NM(1255), t139043, SITE(94956)); t139043; });
(void)({ const double t139044 = 0.0; set(self, NM(146), Value(t139044), SITE(94957)); t139044; });
(void)({ const double t139045 = 0.0; set(self, NM(1554), Value(t139045), SITE(94958)); t139045; });
(void)({ const Value t139046 = null; set(self, NM(2092), t139046, SITE(94959)); t139046; });
(void)({ const Value t139047 = null; set(self, NM(3085), t139047, SITE(94960)); t139047; });
(void)({ const Value t139048 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1264), t139048, SITE(94961)); t139048; });
(void)({ const Value t139049 = null; set(self, NM(154), t139049, SITE(94962)); t139049; });
(void)({ const Value t139050 = null; set(self, NM(121), t139050, SITE(94963)); t139050; });
(void)({ const Value t139051 = null; set(self, NM(3086), t139051, SITE(94964)); t139051; });
(void)({ const double t139052 = 0.0; set(self, NM(2491), Value(t139052), SITE(94965)); t139052; });
(void)({ const Value t139053 = null; set(self, NM(87), t139053, SITE(94966)); t139053; });
(void)({ const double t139054 = 0.0; set(self, NM(1198), Value(t139054), SITE(94967)); t139054; });
(void)({ const bool t139055 = false; set(self, NM(1094), Value(t139055), SITE(94968)); t139055; });
(void)({ const double t139056 = G.ROWS__1742; set(self, NM(3087), Value(t139056), SITE(94969)); t139056; });
(void)({ const Value t139057 = construct(global(NM(439), SITE(94970)), nullptr, uint32_t(0)); set(self, NM(1438), t139057, SITE(94971)); t139057; });
(void)({ const Value t139058 = construct(global(NM(439), SITE(94972)), nullptr, uint32_t(0)); set(self, NM(1283), t139058, SITE(94973)); t139058; });
(void)({ const Value t139059 = construct(global(NM(439), SITE(94974)), nullptr, uint32_t(0)); set(self, NM(1273), t139059, SITE(94975)); t139059; });
(void)({ const Value t139060 = Value(array()); set(self, NM(975), t139060, SITE(94976)); t139060; });
(void)({ const Value t139061 = Value(array()); set(self, NM(362), t139061, SITE(94977)); t139061; });
(void)({ const Value t139062 = Value(array()); set(self, NM(425), t139062, SITE(94978)); t139062; });
(void)({ const double t139063 = 0.0; set(self, NM(391), Value(t139063), SITE(94979)); t139063; });
(void)({ const double t139064 = 0.0; set(self, NM(1271), Value(t139064), SITE(94980)); t139064; });
(void)({ const bool t139065 = true; set(self, NM(128), Value(t139065), SITE(94981)); t139065; });
(void)({ const double t139066 = (-1000000000.0); set(self, NM(1521), Value(t139066), SITE(94982)); t139066; });
(void)({ const double t139067 = 0.0; set(self, NM(1042), Value(t139067), SITE(94983)); t139067; });
(void)({ const double t139068 = 0.0; set(self, NM(1278), Value(t139068), SITE(94984)); t139068; });
(void)({ const Value t139069 = null; set(self, NM(1250), t139069, SITE(94985)); t139069; });
(void)({ const Value t139071 = ({ const Value t139070[] = {Value(768.0)}; construct(global(NM(1199), SITE(94986)), t139070, uint32_t(1)); }); set(self, NM(3088), t139071, SITE(94987)); t139071; });
return self;
}
// onto 52579
Value w10456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66076 = c[0]; 
return (less(get(q2_66076, NM(87), SITE(95305)), Value(0.0), 1) ? Value((G.FORMS2_1813 + 1.0)) : (({ Value t139372 = get(q2_66076, NM(409), SITE(95304)); less(t139372, Value(G.FORMS2_1813), 0); }) ? Value(({ double t139371 = G.FORMS2_1813; Jmin(t139371, ({ Value t139370 = add(get(q2_66076, NM(409), SITE(95301)), Value(1.0)); Jmax(num(t139370), std::ceil(num(get(q2_66076, NM(543), SITE(95302))))); })); })) : get(q2_66076, NM(409), SITE(95303))));
}
// line 53429
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t139902 = get(self, NM(3102), SITE(95889)); equal(t139902, Value(G.LIVE2_1820)); })) {
return (truthy(get(self, NM(975), SITE(95896))) ? glue({get(get(self, NM(1098), SITE(95890)), NM(65), SITE(95891)), TX(7314), Value(Jround(num(get(get(self, NM(975), SITE(95892)), NM(135), SITE(95893))))), TX(7315), G.CREDIT_1830}) : glue({TX(7316), get(get(self, NM(1098), SITE(95894)), NM(65), SITE(95895)), TX(7317), G.CREDIT_1830}));
}
Value n3_66226 = get(self, NM(586), SITE(95897)); Value T6_66227 = ({ const Value t139906 = ({ Value t139904; t139904 = ({ const Value t139905 = get(self, NM(1250), SITE(95898)); if (t139905.none()) goto L139903; get(t139905, NM(135), SITE(95899)); }); L139903: t139904; }); !t139906.none() ? t139906 : Value(10.0); });
if ((((equal(n3_66226, TX(7318)) || equal(n3_66226, TX(7309))) || equal(n3_66226, TX(7304))) && less(get(self, NM(547), SITE(95900)), Value(14.0), 1))) {
return TX(7319);
}
if ((equal(n3_66226, TX(7310)) && !truthy(get(self, NM(518), SITE(95901))))) {
return TX(7320);
}
return (({ Value t139907 = get(self, NM(3102), SITE(95903)); equal(t139907, Value(G.RANDOM_1821)); }) ? get(self, NM(65), SITE(95902)) : TX(2));
}
// constructor 54051
Value w10537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_66459 = c[0]; 
(void)({ const Value t140791 = view10_66459; set(self, NM(188), t140791, SITE(96664)); t140791; });
(void)({ const Value t140792 = get(view10_66459, NM(4), SITE(96665)); set(self, NM(4), t140792, SITE(96666)); t140792; });
(void)({ const Value t140793 = get(global(NM(14), SITE(96667)), NM(1348), SITE(96668)); set(self, NM(1347), t140793, SITE(96669)); t140793; });
(void)({ const Value t140794 = Value(array()); set(self, NM(204), t140794, SITE(96670)); t140794; });
(void)({ const Value t140795 = Value(object()); set(self, NM(2892), t140795, SITE(96671)); t140795; });
(void)({ const Value t140796 = construct(global(NM(439), SITE(96672)), nullptr, uint32_t(0)); set(self, NM(2170), t140796, SITE(96673)); t140796; });
(void)({ const Value t140797 = construct(global(NM(439), SITE(96674)), nullptr, uint32_t(0)); set(self, NM(3136), t140797, SITE(96675)); t140797; });
(void)({ const Value t140798 = Value(array()); set(self, NM(636), t140798, SITE(96676)); t140798; });
(void)({ const Value t140799 = Value(array()); set(self, NM(1449), t140799, SITE(96677)); t140799; });
(void)({ const double t140800 = 0.0; set(self, NM(146), Value(t140800), SITE(96678)); t140800; });
return self;
}
// garment 54215
Value w10551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_66544 = c[0]; Value P15_66545 = c[1]; Value k_66546 = c[2]; Value t141052 = c[3]; if (t141052.undef()) t141052 = Value(0.0); Value f3_66547 = t141052; Value t141053 = c[4]; if (t141053.undef()) t141053 = Value(0.0); Value g_66548 = t141053; 
(void)({ const Value t141055 = ({ const Value t141054[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_66546)}; call(P15_66545, undefined, t141054, uint32_t(1)); }); set(c2_66544, NM(27), t141055, SITE(96906)); t141055; });
(void)({ const Value t141056 = c2_66544; invoke(t141056, NM(180), SITE(96907), nullptr, uint32_t(0)); });
if ((equal(k_66546, Value(0.0)) || equal(k_66546, Value(4.0)))) {
{
double W9_66549 = (truthy(k_66546) ? 0.35 : 0.8); double H6_66550 = (truthy(k_66546) ? 0.9 : 1.3);
(void)({ const Value t141057 = c2_66544; ({ const Value t141058[] = {Value((-W9_66549)), Value(0.0)}; invoke(t141057, NM(187), SITE(96908), t141058, uint32_t(2)); }); });
(void)({ const Value t141059 = c2_66544; ({ const Value t141060[] = {Value(0.0), Value((0.06 * num(g_66548))), Value(W9_66549), Value(0.0)}; invoke(t141059, NM(243), SITE(96909), t141060, uint32_t(4)); }); });
(void)({ const Value t141061 = c2_66544; ({ const Value t141062[] = {Value((W9_66549 + (0.25 * num(f3_66547)))), Value(((-H6_66550) * 0.5)), Value((W9_66549 + (0.3 * num(g_66548)))), Value((-H6_66550))}; invoke(t141061, NM(243), SITE(96910), t141062, uint32_t(4)); }); });
(void)({ const Value t141063 = c2_66544; ({ const Value t141064[] = {Value(0.0), Value(((-H6_66550) + (0.2 * num(f3_66547)))), Value(((-W9_66549) + (0.3 * num(g_66548)))), Value(((-H6_66550) + (0.1 * num(f3_66547))))}; invoke(t141063, NM(243), SITE(96911), t141064, uint32_t(4)); }); });
(void)({ const Value t141065 = c2_66544; ({ const Value t141066[] = {Value(((-W9_66549) + (0.25 * num(f3_66547)))), Value(((-H6_66550) * 0.5)), Value((-W9_66549)), Value(0.0)}; invoke(t141065, NM(243), SITE(96912), t141066, uint32_t(4)); }); });
}
} else {
if (equal(k_66546, Value(1.0))) {
{
(void)({ const Value t141067 = c2_66544; ({ const Value t141068[] = {Value((-0.24)), Value(0.0)}; invoke(t141067, NM(187), SITE(96913), t141068, uint32_t(2)); }); });
(void)({ const Value t141069 = c2_66544; ({ const Value t141070[] = {Value(0.24), Value(0.0)}; invoke(t141069, NM(186), SITE(96914), t141070, uint32_t(2)); }); });
(void)({ const Value t141071 = c2_66544; ({ const Value t141072[] = {Value((0.62 + (0.1 * num(g_66548)))), Value(((-0.3) + (0.25 * num(f3_66547))))}; invoke(t141071, NM(186), SITE(96915), t141072, uint32_t(2)); }); });
(void)({ const Value t141073 = c2_66544; ({ const Value t141074[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_66547))))}; invoke(t141073, NM(186), SITE(96916), t141074, uint32_t(2)); }); });
(void)({ const Value t141075 = c2_66544; ({ const Value t141076[] = {Value(0.26), Value((-0.24))}; invoke(t141075, NM(186), SITE(96917), t141076, uint32_t(2)); }); });
(void)({ const Value t141077 = c2_66544; ({ const Value t141078[] = {Value((0.3 + (0.1 * num(f3_66547)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_66547)))), Value((-0.78))}; invoke(t141077, NM(243), SITE(96918), t141078, uint32_t(4)); }); });
(void)({ const Value t141079 = c2_66544; ({ const Value t141080[] = {Value(((-0.24) + (0.2 * num(f3_66547)))), Value((-0.76))}; invoke(t141079, NM(186), SITE(96919), t141080, uint32_t(2)); }); });
(void)({ const Value t141081 = c2_66544; ({ const Value t141082[] = {Value(((-0.28) + (0.1 * num(f3_66547)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t141081, NM(243), SITE(96920), t141082, uint32_t(4)); }); });
(void)({ const Value t141083 = c2_66544; ({ const Value t141084[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_66547))))}; invoke(t141083, NM(186), SITE(96921), t141084, uint32_t(2)); }); });
(void)({ const Value t141085 = c2_66544; ({ const Value t141086[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_66547))))}; invoke(t141085, NM(186), SITE(96922), t141086, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t141087 = c2_66544; ({ const Value t141088[] = {Value((-0.22)), Value(0.0)}; invoke(t141087, NM(187), SITE(96923), t141088, uint32_t(2)); }); });
(void)({ const Value t141089 = c2_66544; ({ const Value t141090[] = {Value(0.22), Value(0.0)}; invoke(t141089, NM(186), SITE(96924), t141090, uint32_t(2)); }); });
(void)({ const Value t141091 = c2_66544; ({ const Value t141092[] = {Value((0.3 + (0.15 * num(f3_66547)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_66547)))), Value((-1.02))}; invoke(t141091, NM(243), SITE(96925), t141092, uint32_t(4)); }); });
(void)({ const Value t141093 = c2_66544; ({ const Value t141094[] = {Value((0.07 + (0.35 * num(f3_66547)))), Value((-1.02))}; invoke(t141093, NM(186), SITE(96926), t141094, uint32_t(2)); }); });
(void)({ const Value t141095 = c2_66544; ({ const Value t141096[] = {Value(0.0), Value((-0.34))}; invoke(t141095, NM(186), SITE(96927), t141096, uint32_t(2)); }); });
(void)({ const Value t141097 = c2_66544; ({ const Value t141098[] = {Value(((-0.09) + (0.35 * num(g_66548)))), Value((-1.0))}; invoke(t141097, NM(186), SITE(96928), t141098, uint32_t(2)); }); });
(void)({ const Value t141099 = c2_66544; ({ const Value t141100[] = {Value(((-0.26) + (0.35 * num(g_66548)))), Value((-0.98))}; invoke(t141099, NM(186), SITE(96929), t141100, uint32_t(2)); }); });
(void)({ const Value t141101 = c2_66544; ({ const Value t141102[] = {Value(((-0.26) + (0.1 * num(g_66548)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t141101, NM(243), SITE(96930), t141102, uint32_t(4)); }); });
}
}
}
(void)({ const Value t141103 = c2_66544; invoke(t141103, NM(185), SITE(96931), nullptr, uint32_t(0)); });
(void)({ const Value t141104 = c2_66544; invoke(t141104, NM(182), SITE(96932), nullptr, uint32_t(0)); });
(void)({ const Value t141105 = c2_66544; invoke(t141105, NM(184), SITE(96933), nullptr, uint32_t(0)); });
return undefined;
}
// yAt 54912
Value f10603(Value h4_66844, Value K2_66811, Value G21_66822, Value z_66820) { 
return ({ const Value t142197 = K2_66811; ({ const Value t142198[] = {add(G21_66822, h4_66844), z_66820}; invoke(t142197, NM(324), SITE(97774), t142198, uint32_t(2)); }); });
}
// glass 55204
Value w10630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67011 = c[0]; 
Value key7_67012 = (truthy(get(o_67011, NM(1505), SITE(98038))) ? add(TX(248), get(o_67011, NM(164), SITE(98035))) : ({ Value t142479 = get(o_67011, NM(164), SITE(98036)); add(t142479, ({ const Value t142478 = get(o_67011, NM(758), SITE(98037)); truthy(t142478) ? t142478 : TX(2); })); }));
Value g_67013 = ({ const Value t142480 = G.GLASS5_1876; ({ const Value t142481[] = {key7_67012}; invoke(t142480, NM(197), SITE(98039), t142481, uint32_t(1)); }); });
if (({ Value t142482 = g_67013; !equal(t142482, ({ 0.0; undefined; })); })) {
return g_67013;
}
(void)(g_67013 = null);
if (truthy(get(o_67011, NM(1505), SITE(98040)))) {
{
Value a2_67014 = ({ Value t142483 = G.ART_1027; element(t142483, get(o_67011, NM(164), SITE(98041))); });
if (truthy(a2_67014)) {
{
double mid5_67015 = (num(({ Value t142484 = get(a2_67014, NM(752), SITE(98042)); add(t142484, get(a2_67014, NM(703), SITE(98043))); })) / 2.0); Value P15_67016 = Value(array());
for (Walk t142485(({ const Value t142486 = Value(array()); ({ const Value t142487[] = {({ const Value t142488 = get(a2_67014, NM(296), SITE(98044)); truthy(t142488) ? t142488 : Value(array()); })}; invoke(t142486, NM(413), SITE(98045), t142487, uint32_t(1)); }); })); t142485.next();) { Value t_67017 = t142485.now();
(void)({ const Value t142489 = P15_67016; ({ const Value t142490[] = {({ const Value t142493 = ({ const Value t142491 = t_67017; ({ const Value t142492[] = {regex(TX(350), "g")}; invoke(t142491, NM(641), SITE(98046), t142492, uint32_t(1)); }); }); ({ const Value t142494[] = {Value(function(w10631, "", 1, {}, 2))}; invoke(t142493, NM(16), SITE(98047), t142494, uint32_t(1)); }); })}; invoke(t142489, NM(2), SITE(98048), t142490, uint32_t(1)); }); });
}
(void)(g_67013 = made(SHAPE(1754), {f1915(P15_67016, Value(mid5_67015)), listed({Value((num(get(get(a2_67014, NM(783), SITE(98049)), NM(7), SITE(98050))) - mid5_67015)), Value((num(get(get(a2_67014, NM(783), SITE(98051)), NM(8), SITE(98052))) - 0.12))}), listed({Value(((num(get(a2_67014, NM(752), SITE(98053))) - mid5_67015) - 0.12))})}));
}
}
}
} else {
{
Value q2_67020 = ({ Value t142495 = get(o_67011, NM(164), SITE(98054)); f749(t142495, get(o_67011, NM(758), SITE(98055))); }); Value F7_67021 = ({ Value t142497; t142497 = ({ const Value t142498 = q2_67020; if (t142498.none()) goto L142496; get(t142498, NM(387), SITE(98056)); }); L142496: t142497; }); Value last4_67022 = ({ Value t142500; t142500 = ({ Value t142502 = ({ const Value t142501 = q2_67020; if (t142501.none()) goto L142499; get(t142501, NM(751), SITE(98057)); }); element(t142502, (num(lengthOf(get(q2_67020, NM(751), SITE(98058)), SITE(98059))) - 1.0)); }); L142499: t142500; });
if (truthy(F7_67021)) {
{
Value P15_67023 = Value(array());
Value x_67024 = Value(0.0); Value y_67025 = Value(0.0);
for (Walk t142503(({ const Value t142506 = ({ const Value t142505 = get(F7_67021, NM(2857), SITE(98060)); truthy(t142505) ? t142505 : TX(2); }); ({ const Value t142507[] = {regex(TX(7134), "g")}; invoke(t142506, NM(2452), SITE(98061), t142507, uint32_t(1)); }); })); t142503.next();) { const Value t142504 = listOf(t142503.now()); Value k_67027 = element(t142504, 1.0); Value n3_67028 = element(t142504, 2.0);
{
Value v_67029 = ({ const Value t142511 = ({ const Value t142510 = ({ const Value t142508 = n3_67028; ({ const Value t142509[] = {regex(TX(7339), "g")}; invoke(t142508, NM(641), SITE(98062), t142509, uint32_t(1)); }); }); truthy(t142510) ? t142510 : Value(array()); }); ({ const Value t142512[] = {global(NM(640), SITE(98063))}; invoke(t142511, NM(16), SITE(98064), t142512, uint32_t(1)); }); });
if (equal(k_67027, TX(264))) {
(void)({ const Value t142513 = P15_67023; ({ const Value t142514[] = {Value(array())}; invoke(t142513, NM(2), SITE(98065), t142514, uint32_t(1)); }); });
}
if (equal(k_67027, TX(2032))) {
(void)(x_67024 = element(v_67029, 0.0));
} else {
if (equal(k_67027, TX(1733))) {
(void)(y_67025 = element(v_67029, 0.0));
} else {
{
(void)(x_67024 = element(v_67029, (num(lengthOf(v_67029, SITE(98066))) - 2.0)));
(void)(y_67025 = element(v_67029, (num(lengthOf(v_67029, SITE(98067))) - 1.0)));
}
}
}
(void)({ Value t142516; t142516 = ({ const Value t142517 = element(P15_67023, (num(lengthOf(P15_67023, SITE(98068))) - 1.0)); if (t142517.none()) goto L142515; ({ const Value t142518[] = {listed({x_67024, y_67025})}; invoke(t142517, NM(2), SITE(98069), t142518, uint32_t(1)); }); }); L142515: t142516; });
}
}
Value off3_67026 = (!equal(last4_67022, F7_67021) ? element(get(F7_67021, NM(474), SITE(98070)), 0.0) : Value(0.0));
(void)(g_67013 = made(SHAPE(1754), {f1915(P15_67023, get(q2_67020, NM(433), SITE(98071))), ({ const Value t142520 = get(last4_67022, NM(703), SITE(98072)); !truthy(t142520) ? t142520 : listed({Value(({ Value t142519 = add(element(get(last4_67022, NM(703), SITE(98073)), 0.0), off3_67026); (num(t142519) - num(get(q2_67020, NM(433), SITE(98074)))); })), Value((num(element(get(last4_67022, NM(703), SITE(98075)), 1.0)) - 0.12))}); }), listed({Value((({ Value t142521 = get(F7_67021, NM(752), SITE(98076)); (num(t142521) - num(get(q2_67020, NM(433), SITE(98077)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t142522 = G.GLASS5_1876; ({ const Value t142523[] = {key7_67012, g_67013}; invoke(t142522, NM(200), SITE(98078), t142523, uint32_t(2)); }); });
return g_67013;
}
// lay4 55328
Value f10640(Value z0_67116, Value z1_67117, Value k_67118, Value c2_67075, Value K2_67073, Value dX_67113, Value n3_67112, Value PX_67082, Value PY_67083, Value world_67084) { Globals& G = *now_; 
bool on13_67119 = false;
(void)({ const Value t142734 = c2_67075; invoke(t142734, NM(180), SITE(98262), nullptr, uint32_t(0)); });
{ double X_67120 = (std::floor((num(get(K2_67073, NM(148), SITE(98263))) / 10.0)) * 10.0);
for (; ({ double t142736 = X_67120; less(Value(t142736), get(K2_67073, NM(149), SITE(98264)), 0); }); (void)(X_67120 = (X_67120 + 10.0))) {
{
Value q3_67121 = ({ const Value t142737[] = {Value((X_67120 + 5.0))}; call(k_67118, undefined, t142737, uint32_t(1)); });
if (less(q3_67121, Value(0.3), 0)) {
continue;
}
(void)(on13_67119 = true);
Value i0_67122 = ({ const Value t142738[] = {Value(Jround((({ double t142739 = X_67120; (t142739 - num(get(K2_67073, NM(148), SITE(98265)))); }) / num(dX_67113)))), Value(0.0), n3_67112}; call(G.clamp4_260, undefined, t142738, uint32_t(3)); }); Value i1_67123 = ({ const Value t142740[] = {Value(Jround((({ double t142741 = (X_67120 + 10.0); (t142741 - num(get(K2_67073, NM(148), SITE(98266)))); }) / num(dX_67113)))), Value(0.0), n3_67112}; call(G.clamp4_260, undefined, t142740, uint32_t(3)); }); Value a2_67124 = ({ Value t142742 = get(K2_67073, NM(148), SITE(98267)); add(t142742, Value((num(i0_67122) * num(dX_67113)))); }); Value b_67125 = ({ Value t142743 = get(K2_67073, NM(148), SITE(98268)); add(t142743, Value((num(i1_67123) * num(dX_67113)))); });
(void)({ const Value t142744 = c2_67075; ({ const Value t142745[] = {({ const Value t142746[] = {a2_67124, ({ const Value t142747[] = {i0_67122}; call(z0_67116, undefined, t142747, uint32_t(1)); })}; call(PX_67082, undefined, t142746, uint32_t(2)); }), ({ const Value t142748[] = {({ const Value t142749 = world_67084; ({ const Value t142750[] = {a2_67124}; invoke(t142749, NM(42), SITE(98269), t142750, uint32_t(1)); }); }), ({ const Value t142751[] = {i0_67122}; call(z0_67116, undefined, t142751, uint32_t(1)); })}; call(PY_67083, undefined, t142748, uint32_t(2)); })}; invoke(t142744, NM(187), SITE(98270), t142745, uint32_t(2)); }); });
(void)({ const Value t142752 = c2_67075; ({ const Value t142753[] = {({ const Value t142754[] = {b_67125, ({ const Value t142755[] = {i1_67123}; call(z0_67116, undefined, t142755, uint32_t(1)); })}; call(PX_67082, undefined, t142754, uint32_t(2)); }), ({ const Value t142756[] = {({ const Value t142757 = world_67084; ({ const Value t142758[] = {b_67125}; invoke(t142757, NM(42), SITE(98271), t142758, uint32_t(1)); }); }), ({ const Value t142759[] = {i1_67123}; call(z0_67116, undefined, t142759, uint32_t(1)); })}; call(PY_67083, undefined, t142756, uint32_t(2)); })}; invoke(t142752, NM(186), SITE(98272), t142753, uint32_t(2)); }); });
(void)({ const Value t142760 = c2_67075; ({ const Value t142761[] = {({ const Value t142762[] = {b_67125, ({ const Value t142763[] = {i1_67123}; call(z1_67117, undefined, t142763, uint32_t(1)); })}; call(PX_67082, undefined, t142762, uint32_t(2)); }), ({ const Value t142764[] = {({ const Value t142765 = world_67084; ({ const Value t142766[] = {b_67125}; invoke(t142765, NM(42), SITE(98273), t142766, uint32_t(1)); }); }), ({ const Value t142767[] = {i1_67123}; call(z1_67117, undefined, t142767, uint32_t(1)); })}; call(PY_67083, undefined, t142764, uint32_t(2)); })}; invoke(t142760, NM(186), SITE(98274), t142761, uint32_t(2)); }); });
(void)({ const Value t142768 = c2_67075; ({ const Value t142769[] = {({ const Value t142770[] = {a2_67124, ({ const Value t142771[] = {i0_67122}; call(z1_67117, undefined, t142771, uint32_t(1)); })}; call(PX_67082, undefined, t142770, uint32_t(2)); }), ({ const Value t142772[] = {({ const Value t142773 = world_67084; ({ const Value t142774[] = {a2_67124}; invoke(t142773, NM(42), SITE(98275), t142774, uint32_t(1)); }); }), ({ const Value t142775[] = {i0_67122}; call(z1_67117, undefined, t142775, uint32_t(1)); })}; call(PY_67083, undefined, t142772, uint32_t(2)); })}; invoke(t142768, NM(186), SITE(98276), t142769, uint32_t(2)); }); });
}
} }
if (on13_67119) {
(void)({ const Value t142776 = c2_67075; invoke(t142776, NM(182), SITE(98277), nullptr, uint32_t(0)); });
}
return undefined;
}
// l 56039
Value w10687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67813 = c[0]; Value s2_67814 = c[1]; Value w_67815 = c[2]; 
Value x_67816 = get(self, NM(7), SITE(99177));
(void)({ const Value t143843 = x_67816; invoke(t143843, NM(180), SITE(99178), nullptr, uint32_t(0)); });
(void)({ const Value t143844 = q2_67813; ({ const Value t143845[] = {Value(function(w10688, "", 2, {x_67816}, 2))}; invoke(t143844, NM(21), SITE(99179), t143845, uint32_t(1)); }); });
(void)({ const Value t143846 = self; ({ const Value t143847[] = {s2_67814, w_67815}; invoke(t143846, NM(269), SITE(99180), t143847, uint32_t(2)); }); });
return undefined;
}
// jack 56225
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value p_67936 = c[0]; Value t144061 = c[1]; if (t144061.undef()) t144061 = Value(0.14); Value h4_67937 = t144061; Value t144062 = c[2]; if (t144062.undef()) t144062 = Value(0.0); Value u_67938 = t144062; 
(void)({ const Value t144063 = p_67936; ({ const Value t144064[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(7346), Value(1.0), Value(0.02)}; invoke(t144063, NM(158), SITE(99324), t144064, uint32_t(7)); }); });
(void)({ const Value t144065 = p_67936; ({ const Value t144066[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5866)}; invoke(t144065, NM(143), SITE(99325), t144066, uint32_t(4)); }); });
(void)({ const Value t144067 = p_67936; ({ const Value t144068[] = {Value(0.47), Value(0.04), Value(0.035), TX(5866)}; invoke(t144067, NM(143), SITE(99326), t144068, uint32_t(4)); }); });
(void)({ const Value t144069 = p_67936; ({ const Value t144070[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_67937) - 0.03))})}), TX(4097), Value(0.045)}; invoke(t144069, NM(285), SITE(99327), t144070, uint32_t(3)); }); });
(void)({ const Value t144071 = p_67936; ({ const Value t144072[] = {Value((-0.03)), Value((num(h4_67937) - 0.012)), Value(0.06), Value(0.02), TX(1747)}; invoke(t144071, NM(247), SITE(99328), t144072, uint32_t(5)); }); });
(void)({ const Value t144073 = p_67936; ({ const Value t144074[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_67938))))})}), G.STEEL3_1888, Value(0.022)}; invoke(t144073, NM(285), SITE(99329), t144074, uint32_t(3)); }); });
(void)({ const Value t144075 = p_67936; ({ const Value t144076[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_67938))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_67938))))})}), G.BLACK5_1893, Value(0.034)}; invoke(t144075, NM(204), SITE(99330), t144076, uint32_t(3)); }); });
return undefined;
}
// hoist 56390
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value p_67969 = c[0]; Value t144163 = c[1]; if (t144163.undef()) t144163 = Value(object()); Value s2_67970 = t144163; 
Value a2_67971 = ({ const Value t144164 = get(s2_67970, NM(627), SITE(99375)); truthy(t144164) ? t144164 : Value(0.0); }); Value L5_67972 = ({ const Value t144165 = get(s2_67970, NM(590), SITE(99376)); !t144165.none() ? t144165 : Value(1.05); }); Value e_67973 = listed({Value(((-num(add(L5_67972, Value(0.2)))) * std::cos(num(a2_67971)))), Value((1.42 + (num(add(L5_67972, Value(0.2))) * std::sin(num(a2_67971)))))}); Value Y_67974 = TX(4346);
(void)({ const Value t144166 = p_67969; ({ const Value t144167[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t144166, NM(341), SITE(99377), t144167, uint32_t(3)); }); });
(void)({ const Value t144168 = p_67969; ({ const Value t144169[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_67974, Value(0.07)}; invoke(t144168, NM(285), SITE(99378), t144169, uint32_t(3)); }); });
(void)({ const Value t144170 = p_67969; ({ const Value t144171[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_67974, Value(0.075)}; invoke(t144170, NM(285), SITE(99379), t144171, uint32_t(3)); }); });
(void)({ const Value t144172 = p_67969; ({ const Value t144173[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_67974, Value(0.04)}; invoke(t144172, NM(285), SITE(99380), t144173, uint32_t(3)); }); });
for (Walk t144174(listed({Value((-1.27)), Value(0.2)})); t144174.next();) { Value q2_67976 = t144174.now();
(void)({ const Value t144175 = p_67969; ({ const Value t144176[] = {q2_67976, Value(0.045), Value(0.045), TX(552)}; invoke(t144175, NM(143), SITE(99381), t144176, uint32_t(4)); }); });
}
Value m3_67975 = listed({Value(((-0.62) * std::cos(num(a2_67971)))), Value(((1.42 + (0.62 * std::sin(num(a2_67971)))) - 0.04))});
(void)({ const Value t144177 = p_67969; ({ const Value t144178[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t144179[] = {Value(0.06), element(m3_67975, 0.0), Value(0.62)}; call(G.mix6_1881, undefined, t144179, uint32_t(3)); }), ({ const Value t144180[] = {Value(0.62), element(m3_67975, 1.0), Value(0.62)}; call(G.mix6_1881, undefined, t144180, uint32_t(3)); })})}), TX(4394), Value(0.075)}; invoke(t144177, NM(285), SITE(99382), t144178, uint32_t(3)); }); });
(void)({ const Value t144181 = p_67969; ({ const Value t144182[] = {listed({listed({({ const Value t144183[] = {Value(0.06), element(m3_67975, 0.0), Value(0.55)}; call(G.mix6_1881, undefined, t144183, uint32_t(3)); }), ({ const Value t144184[] = {Value(0.62), element(m3_67975, 1.0), Value(0.55)}; call(G.mix6_1881, undefined, t144184, uint32_t(3)); })}), m3_67975}), TX(7377), Value(0.032)}; invoke(t144181, NM(285), SITE(99383), t144182, uint32_t(3)); }); });
(void)({ const Value t144185 = p_67969; ({ const Value t144186[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_67971)))), Value((1.42 + (0.62 * std::sin(num(a2_67971)))))})}), Y_67974, Value(0.085)}; invoke(t144185, NM(285), SITE(99384), t144186, uint32_t(3)); }); });
(void)({ const Value t144187 = p_67969; ({ const Value t144188[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_67971)))), Value((1.42 + (0.6 * std::sin(num(a2_67971)))))}), e_67973}), TX(7378), Value(0.06)}; invoke(t144187, NM(285), SITE(99385), t144188, uint32_t(3)); }); });
(void)({ const Value t144189 = p_67969; ({ const Value t144190[] = {Value(0.0), Value(1.42), Value(0.035), TX(1747)}; invoke(t144189, NM(143), SITE(99386), t144190, uint32_t(4)); }); });
if (({ Value t144191 = get(s2_67970, NM(761), SITE(99387)); !equal(t144191, ({ 0.0; undefined; })); })) {
(void)({ const Value t144192 = p_67969; ({ const Value t144193[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_67970, NM(761), SITE(99388))))))})}), G.STEEL3_1888, Value(0.022)}; invoke(t144192, NM(285), SITE(99389), t144193, uint32_t(3)); }); });
}
return e_67973;
}
// function 56975
Value w10804(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_68201 = c.fn->held_()[0]; const Value j_68203 = c.fn->held_()[1]; const Value o_68204 = c.fn->held_()[2];  Value p2_68205 = c[0]; 
Value y_68206 = add(Value((-num(get(G21_68201, NM(158), SITE(99770))))), j_68203); Value on13_68207 = get(o_68204, NM(362), SITE(99771)); Value t_68208 = ({ const Value t144904 = get(o_68204, NM(153), SITE(99772)); truthy(t144904) ? t144904 : Value(0.0); });
(void)({ const Value t144905 = p2_68205; ({ const Value t144906[] = {listed({listed({Value(2.38), add(y_68206, Value(0.8))}), listed({Value(3.8), add(y_68206, Value(0.74))}), listed({Value(3.8), add(y_68206, Value(0.99))}), listed({Value(2.38), add(y_68206, Value(1.02))})}), TX(5620), G.INK5_1952, Value(0.01)}; invoke(t144905, NM(254), SITE(99773), t144906, uint32_t(4)); }); });
(void)({ const Value t144907 = p2_68205; ({ const Value t144908[] = {glue({TX(7528), add(y_68206, Value(1.0)), TX(7529), add(y_68206, Value(1.09)), TX(7530), add(y_68206, Value(1.13)), TX(7531), add(y_68206, Value(1.13)), TX(7532), add(y_68206, Value(1.13)), TX(7533), add(y_68206, Value(1.13)), TX(7534), add(y_68206, Value(1.09)), TX(7535), add(y_68206, Value(1.0)), TX(3972)}), ({ const Value t144909 = p2_68205; ({ const Value t144910[] = {Value(0.0), add(y_68206, Value(1.0)), Value(0.0), add(y_68206, Value(1.13)), listed({Value(0.0), TX(6073)}), listed({Value(0.6), TX(552)}), listed({Value(1.0), TX(5737)})}; invoke(t144909, NM(266), SITE(99774), t144910, uint32_t(7)); }); }), G.INK5_1952, Value(0.012)}; invoke(t144907, NM(248), SITE(99775), t144908, uint32_t(4)); }); });
(void)({ const Value t144911 = p2_68205; ({ const Value t144912[] = {listed({listed({Value(2.38), add(y_68206, Value(1.012))}), listed({Value(3.81), add(y_68206, Value(1.012))})}), TX(7536), Value(0.01)}; invoke(t144911, NM(204), SITE(99776), t144912, uint32_t(3)); }); });
{ double n3_68209 = 0.0;
for (; (n3_68209 < 9.0); (n3_68209 = (n3_68209 + 1.0))) {
(void)({ const Value t144914 = p2_68205; ({ const Value t144915[] = {Value((2.44 + (n3_68209 * 0.163))), add(y_68206, Value(1.027)), Value(0.009), TX(1769), G.INK5_1952, Value(0.002)}; invoke(t144914, NM(143), SITE(99777), t144915, uint32_t(6)); }); });
} }
(void)({ const Value t144916 = p2_68205; ({ const Value t144917[] = {listed({listed({Value(2.46), add(y_68206, Value(1.112))}), listed({Value(3.72), add(y_68206, Value(1.112))})}), TX(7537), Value(0.008)}; invoke(t144916, NM(204), SITE(99778), t144917, uint32_t(3)); }); });
{ double n3_68210 = 0.0;
for (; (n3_68210 < 6.0); (n3_68210 = (n3_68210 + 1.0))) {
{
double x_68211 = (2.52 + (n3_68210 * 0.228)); Value f3_68212 = glue({TX(264), Value((x_68211 + 0.06)), TX(235), add(y_68206, Value(0.86)), TX(480), Value((x_68211 + 0.05)), TX(235), add(y_68206, Value(0.955)), TX(235), Value((x_68211 - 0.015)), TX(235), add(y_68206, Value(0.985)), TX(2035), Value((x_68211 - 0.075)), TX(235), add(y_68206, Value(1.02))});
(void)({ const Value t144919 = p2_68205; ({ const Value t144920[] = {f3_68212, Value(0.0), G.INK5_1952, Value(0.074)}; invoke(t144919, NM(248), SITE(99779), t144920, uint32_t(4)); }); });
(void)({ const Value t144921 = p2_68205; ({ const Value t144922[] = {f3_68212, Value(0.0), TX(7538), Value(0.056)}; invoke(t144921, NM(248), SITE(99780), t144922, uint32_t(4)); }); });
(void)({ const Value t144923 = p2_68205; ({ const Value t144924[] = {glue({TX(264), Value((x_68211 + 0.045)), TX(235), add(y_68206, Value(0.9)), TX(480), Value((x_68211 + 0.03)), TX(235), add(y_68206, Value(0.96)), TX(235), Value((x_68211 - 0.02)), TX(235), add(y_68206, Value(0.99))}), Value(0.0), TX(7539), Value(0.014)}; invoke(t144923, NM(248), SITE(99781), t144924, uint32_t(4)); }); });
(void)({ const Value t144925 = p2_68205; ({ const Value t144926[] = {Value((x_68211 - 0.078)), add(y_68206, Value(1.021)), Value(0.014), Value(0.028), TX(7540), G.INK5_1952, Value(0.003)}; invoke(t144925, NM(247), SITE(99782), t144926, uint32_t(7)); }); });
if (truthy(({ const Value t144928 = on13_68207; !truthy(t144928) ? t144928 : Value((std::sin(({ double t144927 = (num(t_68208) * 31.0); (t144927 + (n3_68210 * 11.0)); })) > 0.35)); }))) {
{
double h4_68213 = (0.07 + (0.08 * std::fabs(std::sin(({ double t144929 = (num(t_68208) * 47.0); (t144929 + (n3_68210 * 5.0)); })))));
(void)({ const Value t144930 = p2_68205; ({ const Value t144931[] = {glue({TX(264), Value((x_68211 - 0.075)), TX(235), add(y_68206, Value(0.998)), TX(480), Value(((x_68211 - 0.1) - (h4_68213 * 0.5))), TX(235), add(y_68206, Value(1.0)), TX(235), Value(((x_68211 - 0.1) - h4_68213)), TX(235), add(y_68206, Value(1.05)), TX(480), Value(((x_68211 - 0.08) - (h4_68213 * 0.4))), TX(235), add(y_68206, Value(1.055)), TX(235), Value((x_68211 - 0.075)), TX(235), add(y_68206, Value(1.045)), TX(3972)}), TX(7541), Value(0.0)}; invoke(t144930, NM(248), SITE(99783), t144931, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// speck 59137
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68802 = c[0]; 
Value p_68803 = ({ const Value t146049 = G.specks_2069; ({ const Value t146050[] = {c2_68802}; invoke(t146049, NM(197), SITE(100487), t146050, uint32_t(1)); }); });
if (({ Value t146051 = p_68803; equal(t146051, ({ 0.0; undefined; })); })) {
{
const Value t146052 = f1858(Value(128.0), Value(128.0), undefined, undefined); needObject(t146052); Value can5_68804 = get(t146052, NM(866), SITE(100488)); Value g_68805 = get(t146052, NM(266), SITE(100489)); Value d_68806 = ({ Value t146054; t146054 = ({ const Value t146055 = g_68805; const Value t146056 = get(t146055, NM(829), SITE(100490)); if (t146056.none()) goto L146053; ({ const Value t146057[] = {Value(128.0), Value(128.0)}; call(t146056, t146055, t146057, uint32_t(2)); }); }); L146053: t146054; });
if (truthy(d_68806)) {
{
{ double i_68807 = 0.0;
for (; (i_68807 < 16384.0); (i_68807 = (i_68807 + 1.0))) {
{
double v_68808 = ({ double t146062 = (num(({ Value t146059 = G.GRAIN_267; element(t146059, double(i32((i_68807 * 5.0)) & i32(8191.0))); })) * 128.0); (t146062 + (num(({ Value t146061 = G.GRAIN_267; element(t146061, double(i32(({ double t146060 = (i_68807 * 3.0); (t146060 + (double(i32(i_68807) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_68809 = (i_68807 * 4.0);
(void)({ const double t146063 = v_68808; put(get(d_68806, NM(596), SITE(100491)), Value(o_68809), Value(t146063)); t146063; });
(void)({ const double t146064 = v_68808; put(get(d_68806, NM(596), SITE(100492)), Value((o_68809 + 1.0)), Value(t146064)); t146064; });
(void)({ const double t146065 = v_68808; put(get(d_68806, NM(596), SITE(100493)), Value((o_68809 + 2.0)), Value(t146065)); t146065; });
(void)({ const double t146066 = 255.0; put(get(d_68806, NM(596), SITE(100494)), Value((o_68809 + 3.0)), Value(t146066)); t146066; });
}
} }
(void)({ const Value t146067 = g_68805; ({ const Value t146068[] = {d_68806, Value(0.0), Value(0.0)}; invoke(t146067, NM(602), SITE(100495), t146068, uint32_t(3)); }); });
}
}
(void)(p_68803 = ({ const Value t146075 = ({ const Value t146074 = d_68806; !truthy(t146074) ? t146074 : ({ Value t146070; t146070 = ({ const Value t146071 = c2_68802; const Value t146072 = get(t146071, NM(3174), SITE(100496)); if (t146072.none()) goto L146069; ({ const Value t146073[] = {can5_68804, TX(7598)}; call(t146072, t146071, t146073, uint32_t(2)); }); }); L146069: t146070; }); }); truthy(t146075) ? t146075 : null; }));
(void)({ const Value t146076 = G.specks_2069; ({ const Value t146077[] = {c2_68802, p_68803}; invoke(t146076, NM(200), SITE(100497), t146077, uint32_t(2)); }); });
}
}
return p_68803;
}
// build 60756
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69712 = c[0]; Value X_69713 = c[1]; Value near14_69714 = c[2]; Value s2_69715 = c[3]; 
Value n3_69716 = get(K2_69712, NM(146), SITE(101402));
if (truthy(get(get(K2_69712, NM(1856), SITE(101403)), NM(64), SITE(101404)))) {
{
(void)({ const Value t147835 = K2_69712; ({ const Value t147836[] = {add(X_69713, Value(12.0)), Value(30.0)}; invoke(t147835, NM(54), SITE(101405), t147836, uint32_t(2)); }); });
(void)({ const Value t147837 = K2_69712; ({ const Value t147838[] = {Value((num(X_69713) - 4.0)), add(X_69713, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t147837, NM(462), SITE(101406), t147838, uint32_t(7)); }); });
(void)({ const Value t147839 = K2_69712; ({ const Value t147840[] = {Value((num(X_69713) - 4.0)), add(X_69713, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t147839, NM(462), SITE(101407), t147840, uint32_t(7)); }); });
(void)({ const Value t147841 = K2_69712; ({ const Value t147842[] = {Value((num(X_69713) - 4.0)), add(X_69713, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t147841, NM(462), SITE(101408), t147842, uint32_t(7)); }); });
if (less(near14_69714, Value(0.3), 1)) {
{ double i_69717 = 0.0;
for (; ({ double t147844 = i_69717; (t147844 < (9.0 * num(near14_69714))); }); (i_69717 = (i_69717 + 1.0))) {
{
Value u_69718 = ({ const Value t147845 = K2_69712; invoke(t147845, NM(158), SITE(101409), nullptr, uint32_t(0)); }); double d_69719 = (27.5 + (8.0 * num(u_69718)));
(void)({ const Value t147846 = K2_69712; ({ const Value t147847[] = {add(X_69713, Value((25.0 * num(({ const Value t147848 = K2_69712; invoke(t147848, NM(158), SITE(101410), nullptr, uint32_t(0)); }))))), Value(d_69719), Value((0.1 + ((4.9 * (d_69719 - 26.0)) / 10.0))), Value(1.0)}; invoke(t147846, NM(1424), SITE(101411), t147847, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_69715, Value(0.0), 0)) {
{
if (equal(n3_69716, Value((-1.0)))) {
{
(void)({ const Value t147849 = K2_69712; ({ const Value t147850[] = {add(X_69713, Value(8.0)), Value(9.0)}; invoke(t147849, NM(54), SITE(101412), t147850, uint32_t(2)); }); });
(void)({ const Value t147851 = K2_69712; ({ const Value t147852[] = {add(X_69713, Value(1.0)), add(X_69713, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_2107, NM(1410), SITE(101413))}; invoke(t147851, NM(113), SITE(101414), t147852, uint32_t(7)); }); });
(void)({ const Value t147853 = K2_69712; ({ const Value t147854[] = {add(X_69713, Value(5.0)), add(X_69713, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_2107, NM(1410), SITE(101415))}; invoke(t147853, NM(113), SITE(101416), t147854, uint32_t(7)); }); });
(void)({ const Value t147855 = K2_69712; ({ const Value t147856[] = {add(X_69713, Value(4.4)), add(X_69713, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t147855, NM(113), SITE(101417), t147856, uint32_t(7)); }); });
(void)({ const Value t147857 = K2_69712; ({ const Value t147858[] = {add(X_69713, Value(4.7)), add(X_69713, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_2107, NM(296), SITE(101418))}; invoke(t147857, NM(367), SITE(101419), t147858, uint32_t(6)); }); });
{ double i_69720 = 1.0;
for (; (i_69720 < 5.0); (i_69720 = (i_69720 + 1.0))) {
(void)({ const Value t147860 = K2_69712; ({ const Value t147861[] = {Value((num(({ Value t147862 = add(X_69713, Value(4.7)); add(t147862, Value((i_69720 * 1.52))); })) - 0.05)), add(({ Value t147863 = add(X_69713, Value(4.7)); add(t147863, Value((i_69720 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_2107, NM(1410), SITE(101420))}; invoke(t147860, NM(367), SITE(101421), t147861, uint32_t(6)); }); });
} }
(void)({ const Value t147864 = K2_69712; ({ const Value t147865[] = {add(X_69713, Value(4.0)), add(X_69713, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t147866[] = {get(G.C2_2107, NM(224), SITE(101422)), Value(1.6)}; call(G.dim_2106, undefined, t147866, uint32_t(2)); })}; invoke(t147864, NM(113), SITE(101423), t147865, uint32_t(7)); }); });
{ double i_69721 = 0.0;
for (; (i_69721 < 4.0); (i_69721 = (i_69721 + 1.0))) {
(void)({ const Value t147868 = K2_69712; ({ const Value t147869[] = {({ Value t147870 = add(X_69713, Value(2.2)); add(t147870, Value((i_69721 * 3.8))); }), ({ Value t147871 = add(X_69713, Value(4.0)); add(t147871, Value((i_69721 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_2107, NM(296), SITE(101424))}; invoke(t147868, NM(367), SITE(101425), t147869, uint32_t(6)); }); });
} }
(void)({ const Value t147872 = K2_69712; ({ const Value t147873[] = {add(X_69713, Value(21.0)), Value(9.0)}; invoke(t147872, NM(1174), SITE(101426), t147873, uint32_t(2)); }); });
(void)({ const Value t147874 = K2_69712; ({ const Value t147875[] = {X_69713, add(X_69713, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t147874, NM(1414), SITE(101427), t147875, uint32_t(4)); }); });
}
} else {
if (equal(n3_69716, Value(2.0))) {
{
(void)({ const Value t147876 = K2_69712; ({ const Value t147877[] = {add(X_69713, Value(12.0)), Value(14.0)}; invoke(t147876, NM(54), SITE(101428), t147877, uint32_t(2)); }); });
Value a2_69722 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_69723 = 0.0;
for (; (i_69723 < 4.0); (i_69723 = (i_69723 + 1.0))) {
{
Value L5_69724 = element(a2_69722, i_69723); Value M7_69725 = element(a2_69722, (i_69723 + 1.0)); Value Q6_69726 = element(a2_69722, (8.0 - i_69723)); Value P15_69727 = element(a2_69722, (7.0 - i_69723));
(void)({ const Value t147879 = K2_69712; ({ const Value t147880[] = {listed({listed({add(X_69713, element(L5_69724, 0.0)), element(L5_69724, 1.0), Value(14.0)}), listed({add(X_69713, element(Q6_69726, 0.0)), element(Q6_69726, 1.0), Value(14.0)}), listed({add(X_69713, element(P15_69727, 0.0)), element(P15_69727, 1.0), Value(14.0)}), listed({add(X_69713, element(M7_69725, 0.0)), element(M7_69725, 1.0), Value(14.0)})}), ({ const Value t147881[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_69723)))}; call(G.dim_2106, undefined, t147881, uint32_t(2)); })}; invoke(t147879, NM(838), SITE(101429), t147880, uint32_t(2)); }); });
}
} }
(void)({ const Value t147882 = K2_69712; ({ const Value t147883[] = {add(X_69713, Value(3.4)), add(X_69713, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t147882, NM(367), SITE(101430), t147883, uint32_t(6)); }); });
{ double i_69728 = 0.0;
for (; (i_69728 < 3.0); (i_69728 = (i_69728 + 1.0))) {
(void)({ const Value t147885 = K2_69712; ({ const Value t147886[] = {({ Value t147887 = add(X_69713, Value(3.4)); add(t147887, Value((i_69728 * 1.6))); }), ({ Value t147888 = add(X_69713, Value(4.9)); add(t147888, Value((i_69728 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t147885, NM(367), SITE(101431), t147886, uint32_t(6)); }); });
} }
{ double i_69729 = 0.0;
for (; (i_69729 < 8.0); (i_69729 = (i_69729 + 1.0))) {
{
Value L5_69730 = element(a2_69722, i_69729); Value M7_69731 = element(a2_69722, (i_69729 + 1.0));
(void)({ const Value t147890 = K2_69712; ({ const Value t147891[] = {listed({listed({add(X_69713, element(L5_69730, 0.0)), element(L5_69730, 1.0), Value(14.0)}), listed({add(X_69713, element(M7_69731, 0.0)), element(M7_69731, 1.0), Value(14.0)}), listed({add(X_69713, element(M7_69731, 0.0)), element(M7_69731, 1.0), Value(30.0)}), listed({add(X_69713, element(L5_69730, 0.0)), element(L5_69730, 1.0), Value(30.0)})}), ({ const Value t147892[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_69729)))}; call(G.dim_2106, undefined, t147892, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t147890, NM(838), SITE(101432), t147891, uint32_t(4)); }); });
}
} }
(void)({ const Value t147893 = K2_69712; ({ const Value t147894[] = {add(X_69713, Value(9.0)), Value(12.0), ({ const Value t147895 = K2_69712; ({ const Value t147896[] = {G.CARS3_2110}; invoke(t147895, NM(1090), SITE(101433), t147896, uint32_t(1)); }); })}; invoke(t147893, NM(1099), SITE(101434), t147894, uint32_t(3)); }); });
(void)({ const Value t147897 = K2_69712; ({ const Value t147898[] = {X_69713, add(X_69713, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t147897, NM(1414), SITE(101435), t147898, uint32_t(4)); }); });
}
} else {
(void)({ const Value t147899[] = {K2_69712, X_69713, near14_69714, s2_69715, made(SHAPE(1637), {Value(1.0)})}; call(G.fields_7236, undefined, t147899, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t147900[] = {K2_69712, X_69713, near14_69714, s2_69715, made(SHAPE(1637), {Value(2.0)})}; call(G.fields_7236, undefined, t147900, uint32_t(5)); });
}
if ((Jmod(num(n3_69716), 2.0) == 0.0)) {
(void)({ const Value t147901 = K2_69712; ({ const Value t147902[] = {Value((num(X_69713) - 2.6)), Value(3.0)}; invoke(t147901, NM(3184), SITE(101436), t147902, uint32_t(2)); }); });
}
if ((Jmod(num(n3_69716), 3.0) == 1.0)) {
(void)({ const Value t147903 = K2_69712; ({ const Value t147904[] = {add(X_69713, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t147905 = K2_69712; ({ const Value t147906[] = {listed({get(G.C2_2107, NM(1644), SITE(101437)), get(G.C2_2107, NM(24), SITE(101438)), get(G.C2_2107, NM(1417), SITE(101439))})}; invoke(t147905, NM(1090), SITE(101440), t147906, uint32_t(1)); }); }), get(G.C2_2107, NM(358), SITE(101441))}; invoke(t147903, NM(3185), SITE(101442), t147904, uint32_t(5)); }); });
}
return undefined;
}
// function 62911
Value w11187(const Call& c) { (void)c;   Box* l_70423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_70427 = c[0]; Value b_70428 = c[1]; 
return Value(less(lengthOf(({ const Value t149959 = l_70423->v; ({ const Value t149960[] = {a3_70427, b_70428}; invoke(t149959, NM(1434), SITE(102589), t149960, uint32_t(2)); }); }), SITE(102590)), Value(0.0), 1));
}
// function 68567
Value w11286(const Call& c) { (void)c;     Value a2_71134 = c[0]; Value b_71135 = c[1]; 
return Value(({ Value t151838 = element(b_71135, 0.0); (num(t151838) - num(element(a2_71134, 0.0))); }));
}
// heartsOf2 69186
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value world_71506 = c[0]; Value t_71507 = c[1]; 
if (({ Value t152652 = get(t_71507, NM(2840), SITE(104216)); equal(t152652, ({ 0.0; undefined; })); })) {
(void)({ const Value t152654 = ({ const Value t152653[] = {world_71506, t_71507}; call(G.middle_2301, undefined, t152653, uint32_t(2)); }); set(t_71507, NM(2840), t152654, SITE(104217)); t152654; });
}
return (truthy(get(t_71507, NM(2840), SITE(104219))) ? listed({get(t_71507, NM(2840), SITE(104218))}) : Value(array()));
}
// function 69506
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value e_71560 = c[0]; 
return ({ const Value t152718 = ({ const Value t152717[] = {e_71560}; call(G.open3_2309, undefined, t152717, uint32_t(1)); }); !truthy(t152718) ? t152718 : Value(less(get(get(e_71560, NM(151), SITE(104291)), NM(42), SITE(104292)), Value(2150.0), 0)); });
}
// washing 69643
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71640 = c[0]; Value q2_71641 = c[1]; Value T6_71642 = c[2]; 
Value P15_71643 = f139(K2_71640, T6_71642, undefined); Value w_71644 = ({ const Value t152847[] = {Value((num(({ const Value t152848 = get(get(K2_71640, NM(151), SITE(104367)), NM(345), SITE(104368)); truthy(t152848) ? t152848 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t152847, uint32_t(3)); });
(void)({ const Value t152849 = P15_71643; ({ const Value t152850[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t152849, NM(276), SITE(104369), t152850, uint32_t(3)); }); });
(void)({ const Value t152851 = P15_71643; ({ const Value t152852[] = {listed({({ const Value t152853 = global(NM(175), SITE(104370)); ({ const Value t152854[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11414, "", 2, {}, 2))}; invoke(t152853, NM(131), SITE(104371), t152854, uint32_t(2)); }); })}), get(P15_71643, NM(269), SITE(104372)), Value(0.8)}; invoke(t152851, NM(276), SITE(104373), t152852, uint32_t(3)); }); });
if (truthy(({ const bool t152856 = (less(get(get(K2_71640, NM(151), SITE(104374)), NM(134), SITE(104375)), Value(0.1), 1) || less(get(get(K2_71640, NM(192), SITE(104376)), NM(378), SITE(104377)), Value(0.0), 0)); t152856 ? Value(t152856) : ({ const Value t152855[] = {K2_71640}; call(G.snowy3_2325, undefined, t152855, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_71647 = 0.0;
for (; (e_71647 < 7.0); (e_71647 = (e_71647 + 1.0))) {
{
double a2_71648 = ((-3.5) + (e_71647 * 1.02)); double b_71649 = (2.06 - (0.3 * std::sin((((e_71647 + 0.6) / 8.0) * M_PI)))); double s2_71650 = ({ double t152859 = ((0.12 * std::sin(({ double t152858 = (num(get(K2_71640, NM(154), SITE(104378))) * 2.0); (t152858 + e_71647); }))) * num(w_71644)); (t152859 + (0.3 * num(w_71644))); });
(void)({ const Value t152860 = P15_71643; ({ const Value t152861[] = {listed({listed({Value(a2_71648), Value(b_71649)}), listed({Value((a2_71648 + 0.75)), Value(b_71649)}), listed({Value(((a2_71648 + 0.75) + s2_71650)), Value((b_71649 - 0.85))}), listed({Value((a2_71648 + s2_71650)), Value((b_71649 - 0.85))})}), ({ Value t152862 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t152862, double(i32((e_71647 * 3.0)) & i32(3.0))); })}; invoke(t152860, NM(275), SITE(104379), t152861, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 70523
Value w11500(const Call& c) { (void)c;   const Value P15_72013 = c.fn->held_()[0];  const Value t153717 = listOf(c[0]); Value x_72021 = element(t153717, 0.0); Value y_72022 = element(t153717, 1.0); 
return listed({({ const Value t153718 = P15_72013; ({ const Value t153719[] = {x_72021}; invoke(t153718, NM(114), SITE(104897), t153719, uint32_t(1)); }); }), ({ const Value t153720 = P15_72013; ({ const Value t153721[] = {y_72022}; invoke(t153720, NM(271), SITE(104898), t153721, uint32_t(1)); }); })});
}
// lyingDog 71689
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72560 = c[0]; Value P15_72561 = c[1]; Value a2_72562 = c[2]; Value seed2_72563 = c[3]; 
Value col_72564 = ({ const Value t155389 = K2_72560; ({ const Value t155390[] = {({ const Value t155391 = K2_72560; ({ const Value t155392[] = {({ const Value t155393 = get(K2_72560, NM(192), SITE(105908)); ({ const Value t155394[] = {({ Value t155395 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t155395, Jmod(num(seed2_72563), 3.0)); })}; invoke(t155393, NM(297), SITE(105909), t155394, uint32_t(1)); }); }), get(get(K2_72560, NM(192), SITE(105910)), NM(79), SITE(105911)), Value(0.15)}; invoke(t155391, NM(264), SITE(105912), t155392, uint32_t(3)); }); })}; invoke(t155389, NM(263), SITE(105913), t155390, uint32_t(1)); }); }); double b_72565 = (0.01 * std::sin(num(add(Value((num(get(K2_72560, NM(154), SITE(105914))) * 2.1)), seed2_72563)))); double up6_72566 = ((std::sin(num(add(Value((num(get(K2_72560, NM(154), SITE(105915))) * 0.23)), seed2_72563))) > 0.72) ? 0.14 : 0.0); double tail3_72567 = (truthy(up6_72566) ? (0.05 * std::sin((num(get(K2_72560, NM(154), SITE(105916))) * 14.0))) : 0.0);
(void)({ const Value t155396 = P15_72561; ({ const Value t155397[] = {listed({listed({listed({Value((num(a2_72562) - 0.4)), Value(0.09)}), listed({Value((num(a2_72562) - 0.62)), Value((0.05 + tail3_72567))}), listed({Value((num(a2_72562) - 0.72)), Value((0.1 + tail3_72567))})})}), col_72564, Value(Jmax(1.2, (0.05 * num(get(P15_72561, NM(265), SITE(105917))))))}; invoke(t155396, NM(276), SITE(105918), t155397, uint32_t(3)); }); });
(void)({ const Value t155398 = P15_72561; ({ const Value t155399[] = {listed({listed({Value((num(a2_72562) - 0.44)), Value(0.01)}), listed({Value((num(a2_72562) - 0.48)), Value(0.12)}), listed({Value((num(a2_72562) - 0.4)), Value(0.22)}), listed({Value((num(a2_72562) - 0.26)), Value((0.265 + b_72565))}), listed({Value((num(a2_72562) - 0.05)), Value((0.24 + b_72565))}), listed({add(a2_72562, Value(0.14)), Value((0.25 + b_72565))}), listed({add(a2_72562, Value(0.24)), Value(0.22)}), listed({add(a2_72562, Value(0.28)), Value(0.1)}), listed({add(a2_72562, Value(0.5)), Value(0.06)}), listed({add(a2_72562, Value(0.5)), Value(0.01)})}), col_72564}; invoke(t155398, NM(275), SITE(105919), t155399, uint32_t(2)); }); });
(void)({ const Value t155400 = P15_72561; ({ const Value t155401[] = {listed({listed({listed({Value((num(a2_72562) - 0.1)), Value(0.02)}), listed({Value((num(a2_72562) - 0.2)), Value(0.11)}), listed({Value((num(a2_72562) - 0.36)), Value(0.1)})})}), ({ const Value t155402 = K2_72560; ({ const Value t155403[] = {G.BLACK9_2354, Value(0.3)}; invoke(t155402, NM(263), SITE(105920), t155403, uint32_t(2)); }); }), Value(0.9)}; invoke(t155400, NM(276), SITE(105921), t155401, uint32_t(3)); }); });
{
double h4_72568 = (up6_72566 * 0.9);
(void)({ const Value t155404 = P15_72561; ({ const Value t155405[] = {listed({listed({add(a2_72562, Value(0.14)), Value(0.2)}), listed({add(a2_72562, Value(0.17)), Value((0.3 + h4_72568))}), listed({add(a2_72562, Value(0.25)), Value((0.36 + h4_72568))}), listed({add(a2_72562, Value(0.35)), Value((0.35 + h4_72568))}), listed({add(a2_72562, Value(0.41)), Value((0.27 + h4_72568))}), listed({add(a2_72562, Value(0.55)), Value((0.24 + h4_72568))}), listed({add(a2_72562, Value(0.57)), Value((0.18 + h4_72568))}), listed({add(a2_72562, Value(0.52)), Value((0.14 + h4_72568))}), listed({add(a2_72562, Value(0.34)), Value((0.12 + h4_72568))}), listed({add(a2_72562, Value(0.24)), Value(0.1)})}), col_72564}; invoke(t155404, NM(275), SITE(105922), t155405, uint32_t(2)); }); });
(void)({ const Value t155406 = P15_72561; ({ const Value t155407[] = {listed({listed({add(a2_72562, Value(0.22)), Value((0.34 + h4_72568))}), listed({add(a2_72562, Value(0.16)), Value((0.2 + h4_72568))}), listed({add(a2_72562, Value(0.22)), Value((0.15 + h4_72568))}), listed({add(a2_72562, Value(0.28)), Value((0.3 + h4_72568))})}), ({ const Value t155408 = K2_72560; ({ const Value t155409[] = {({ const Value t155410 = K2_72560; ({ const Value t155411[] = {({ const Value t155412 = get(K2_72560, NM(192), SITE(105923)); ({ const Value t155413[] = {({ Value t155414 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t155414, Jmod(num(seed2_72563), 3.0)); })}; invoke(t155412, NM(297), SITE(105924), t155413, uint32_t(1)); }); }), get(get(K2_72560, NM(192), SITE(105925)), NM(79), SITE(105926)), Value(0.15)}; invoke(t155410, NM(264), SITE(105927), t155411, uint32_t(3)); }); })}; invoke(t155408, NM(263), SITE(105928), t155409, uint32_t(1)); }); }), Value(false)}; invoke(t155406, NM(275), SITE(105929), t155407, uint32_t(3)); }); });
(void)({ const Value t155415 = P15_72561; ({ const Value t155416[] = {add(a2_72562, Value(0.56)), Value((0.22 + h4_72568)), Value(0.022), ({ const Value t155417 = K2_72560; ({ const Value t155418[] = {G.BLACK9_2354, Value(0.8)}; invoke(t155417, NM(263), SITE(105930), t155418, uint32_t(2)); }); })}; invoke(t155415, NM(262), SITE(105931), t155416, uint32_t(4)); }); });
(void)({ const Value t155419 = P15_72561; ({ const Value t155420[] = {listed({listed({listed({add(a2_72562, Value(0.37)), Value((0.27 + h4_72568))}), listed({add(a2_72562, Value(0.41)), Value((0.265 + h4_72568))})})}), ({ const Value t155421 = K2_72560; ({ const Value t155422[] = {G.BLACK9_2354, Value(0.6)}; invoke(t155421, NM(263), SITE(105932), t155422, uint32_t(2)); }); }), Value(0.9)}; invoke(t155419, NM(276), SITE(105933), t155420, uint32_t(3)); }); });
}
return undefined;
}
// howl 71744
Value w11601(const Call& c) { (void)c;     Value K2_72606 = c[0]; Value q2_72607 = c[1]; Value T6_72608 = c[2]; 
{ double j_72609 = 0.0;
for (; ({ double t155507 = j_72609; (t155507 < (1.0 + double(i32((num(({ const Value t155505 = T6_72608; ({ const Value t155506[] = {Value(1.0)}; invoke(t155505, NM(158), SITE(105988), t155506, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_72609 = (j_72609 + 1.0))) {
{
Value X_72610 = ({ Value t155508 = get(q2_72607, NM(78), SITE(105989)); add(t155508, Value((j_72609 * 5.0))); });
(void)({ const Value t155509 = K2_72606; ({ const Value t155510[] = {TX(7880), X_72610, get(q2_72607, NM(139), SITE(105990)), made(SHAPE(1843), {Value((truthy(double(i32(j_72609) & i32(1.0))) ? (-1.0) : 1.0)), TX(7881)})}; invoke(t155509, NM(1114), SITE(105991), t155510, uint32_t(4)); }); });
}
} }
return undefined;
}
// cliffhouse 74489
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73603 = c[0]; Value i_73604 = c[1]; Value T6_73605 = c[2]; 
Value P15_73606 = ({ const Value t157563[] = {K2_73603, T6_73605, made(SHAPE(1428), {({ const Value t157564 = K2_73603; ({ const Value t157565[] = {Value(0.95), get(T6_73605, NM(265), SITE(107193))}; invoke(t157564, NM(34), SITE(107194), t157565, uint32_t(2)); }); }), Value((less(({ const Value t157566 = T6_73605; ({ const Value t157567[] = {Value(1.0)}; invoke(t157566, NM(158), SITE(107195), t157567, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157563, uint32_t(3)); }); Value s2_73607 = get(i_73604, NM(137), SITE(107196)); Value l_73608 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_73610 = 0.0;
for (; (e_73610 <= 10.0); (e_73610 = (e_73610 + 1.0))) {
(void)({ const Value t157569 = l_73608; ({ const Value t157570[] = {listed({Value(((-66.0) + (e_73610 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t157571[] = {s2_73607, Value(e_73610)}; call(G.hash_264, undefined, t157571, uint32_t(2)); })))))})}; invoke(t157569, NM(2), SITE(107197), t157570, uint32_t(1)); }); });
} }
(void)({ const Value t157572 = l_73608; ({ const Value t157573[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t157572, NM(2), SITE(107198), t157573, uint32_t(7)); }); });
(void)({ const Value t157574[] = {K2_73603, P15_73606, l_73608, G.RED10_2513, Value(9.0), Value(0.28)}; call(G.beds_2523, undefined, t157574, uint32_t(6)); });
(void)({ const Value t157575 = P15_73606; ({ const Value t157576[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t157575, NM(275), SITE(107199), t157576, uint32_t(3)); }); });
Value st6_73609 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_73611 = 0.0;
for (; (e_73611 < 9.0); (e_73611 = (e_73611 + 1.0))) {
{
double a2_73612 = ((-40.0) + (e_73611 * 9.4)); double h4_73613 = (4.0 + (6.0 * num(({ const Value t157578[] = {s2_73607, Value(e_73611), Value(4.0)}; call(G.hash_264, undefined, t157578, uint32_t(3)); })))); double w_73614 = (6.0 + (2.6 * num(({ const Value t157579[] = {s2_73607, Value(e_73611), Value(5.0)}; call(G.hash_264, undefined, t157579, uint32_t(3)); }))));
if ((e_73611 == 3.0)) {
{
(void)({ const Value t157580 = P15_73606; ({ const Value t157581[] = {Value(a2_73612), Value(14.0), Value(6.0), Value(13.0), st6_73609, Value(5.0)}; invoke(t157580, NM(285), SITE(107200), t157581, uint32_t(6)); }); });
(void)({ const Value t157582 = P15_73606; ({ const Value t157583[] = {Value((a2_73612 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1433), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t157582, NM(284), SITE(107201), t157583, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t157584 = P15_73606; ({ const Value t157585[] = {Value(a2_73612), Value(14.0), Value(w_73614), Value(h4_73613), (truthy(double(i32(e_73611) & i32(1.0))) ? st6_73609 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t157584, NM(113), SITE(107202), t157585, uint32_t(5)); }); });
(void)({ const Value t157586 = P15_73606; ({ const Value t157587[] = {Value((a2_73612 + 1.4)), Value(15.4), Value(2.0), Value(((h4_73613 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1433), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t157586, NM(284), SITE(107203), t157587, uint32_t(10)); }); });
}
} }
(void)({ const Value t157588 = P15_73606; ({ const Value t157589[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t157588, NM(276), SITE(107204), t157589, uint32_t(3)); }); });
(void)({ const Value t157590 = P15_73606; ({ const Value t157591[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t157590, NM(282), SITE(107205), t157591, uint32_t(3)); }); });
return undefined;
}
// huntlodge 74981
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73879 = c[0]; Value i_73880 = c[1]; Value T6_73881 = c[2]; 
(void)({ const Value t158415[] = {K2_73879, i_73880, Value(function(w11864, "", 0, {K2_73879, T6_73881, i_73880}, 2))}; call(G.rooted_2520, undefined, t158415, uint32_t(3)); });
(void)({ const Value t158416[] = {K2_73879, i_73880, Value(Jmax(53.0, (num(get(i_73880, NM(139), SITE(107746))) - 5.0))), listed({listed({Value((-18.0)), TX(1639), element(G.PAINT2_2521, 0.0)}), listed({Value((-11.0)), TX(2194), element(G.PAINT2_2521, 3.0)}), listed({Value(15.0), TX(1639), element(G.PAINT2_2521, 5.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t158416, uint32_t(4)); });
return undefined;
}
// function 75670
Value w11937(const Call& c) { (void)c;   const Value q2_74322 = c.fn->held_()[0]; const Value K2_74321 = c.fn->held_()[1];  Value X_74329 = c[0]; 
return (less(get(q2_74322, NM(139), SITE(108501)), Value(52.0), 0) ? ({ const Value t159653 = get(K2_74321, NM(150), SITE(108496)); ({ const Value t159654[] = {X_74329}; invoke(t159653, NM(42), SITE(108497), t159654, uint32_t(1)); }); }) : ({ const Value t159655 = get(K2_74321, NM(79), SITE(108498)); ({ const Value t159656[] = {X_74329, get(q2_74322, NM(139), SITE(108499))}; invoke(t159655, NM(54), SITE(108500), t159656, uint32_t(2)); }); }));
}
// sunkcar 75781
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74420 = c[0]; Value q2_74421 = c[1]; Value T6_74422 = c[2]; 
Value P15_74423 = f139(K2_74420, T6_74422, made(SHAPE(260), {Value((less(({ const Value t159834 = T6_74422; ({ const Value t159835[] = {Value(1.0)}; invoke(t159834, NM(158), SITE(108615), t159835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t159836 = get(K2_74420, NM(160), SITE(108616)); invoke(t159836, NM(35), SITE(108617), nullptr, uint32_t(0)); });
(void)({ const Value t159837 = get(K2_74420, NM(160), SITE(108618)); invoke(t159837, NM(180), SITE(108619), nullptr, uint32_t(0)); });
(void)({ const Value t159838 = get(K2_74420, NM(160), SITE(108620)); ({ const Value t159839[] = {Value((num(get(T6_74422, NM(7), SITE(108621))) - 90.0)), Value((num(get(T6_74422, NM(8), SITE(108622))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t159838, NM(245), SITE(108623), t159839, uint32_t(4)); }); });
(void)({ const Value t159840 = get(K2_74420, NM(160), SITE(108624)); invoke(t159840, NM(317), SITE(108625), nullptr, uint32_t(0)); });
(void)({ const Value t159841 = get(K2_74420, NM(160), SITE(108626)); ({ const Value t159842[] = {get(T6_74422, NM(7), SITE(108627)), get(T6_74422, NM(8), SITE(108628))}; invoke(t159841, NM(201), SITE(108629), t159842, uint32_t(2)); }); });
(void)({ const Value t159843 = get(K2_74420, NM(160), SITE(108630)); ({ const Value t159844[] = {Value((0.16 * num(get(P15_74423, NM(145), SITE(108631)))))}; invoke(t159843, NM(629), SITE(108632), t159844, uint32_t(1)); }); });
(void)({ const Value t159845 = get(K2_74420, NM(160), SITE(108633)); ({ const Value t159846[] = {Value((-num(get(T6_74422, NM(7), SITE(108634))))), Value((-num(get(T6_74422, NM(8), SITE(108635)))))}; invoke(t159845, NM(201), SITE(108636), t159846, uint32_t(2)); }); });
(void)({ const Value t159847 = P15_74423; ({ const Value t159848[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t159847, NM(275), SITE(108637), t159848, uint32_t(2)); }); });
(void)({ const Value t159849 = P15_74423; ({ const Value t159850[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t159849, NM(275), SITE(108638), t159850, uint32_t(2)); }); });
(void)({ const Value t159851 = get(K2_74420, NM(160), SITE(108639)); invoke(t159851, NM(40), SITE(108640), nullptr, uint32_t(0)); });
(void)({ const Value t159852 = P15_74423; ({ const Value t159853[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t159854 = K2_74420; ({ const Value t159855[] = {({ const Value t159856 = K2_74420; ({ const Value t159857[] = {get(get(K2_74420, NM(192), SITE(108641)), NM(79), SITE(108642)), G.WHITE2_465, Value((0.3 * num(get(get(K2_74420, NM(192), SITE(108643)), NM(293), SITE(108644)))))}; invoke(t159856, NM(264), SITE(108645), t159857, uint32_t(3)); }); }), Value(0.5)}; invoke(t159854, NM(263), SITE(108646), t159855, uint32_t(2)); }); }), Value(1.4)}; invoke(t159852, NM(276), SITE(108647), t159853, uint32_t(3)); }); });
return undefined;
}
// redjeeps 75918
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74497 = c[0]; Value q2_74498 = c[1]; Value T6_74499 = c[2]; 
Value g_74500 = ({ const Value t160027[] = {K2_74497, Value(150.0), Value(2.6), Value((num(({ const Value t160028 = T6_74499; ({ const Value t160029[] = {Value(1.0)}; invoke(t160028, NM(158), SITE(108745), t160029, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t160027, uint32_t(4)); });
{ double e_74501 = 0.0;
for (; (e_74501 < 3.0); (e_74501 = (e_74501 + 1.0))) {
{
double X_74502 = ({ Value t160033 = ({ Value t160031 = get(q2_74498, NM(78), SITE(108746)); add(t160031, get(g_74500, NM(7), SITE(108747))); }); (num(t160033) - ({ double t160032 = (e_74501 * 9.0); (t160032 * num(get(g_74500, NM(145), SITE(108748)))); })); });
(void)({ const Value t160034 = K2_74497; ({ const Value t160035[] = {made(SHAPE(467), {TX(2194), Value(X_74502), get(g_74500, NM(145), SITE(108749)), Value(2.6), Value(4.4), ({ Value t160036 = listed({TX(8203), TX(8203), TX(8204)}); element(t160036, e_74501); }), get(g_74500, NM(7), SITE(108750))}), get(q2_74498, NM(139), SITE(108751)), Value(function(w11970, "", 1, {K2_74497, q2_74498}, 2))}; invoke(t160034, NM(1583), SITE(108752), t160035, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_74497, NM(151), SITE(108753)), NM(529), SITE(108754)), Value(0.3), 0)) {
(void)({ const Value t160037 = K2_74497; ({ const Value t160038[] = {Value(({ Value t160040 = ({ Value t160039 = get(q2_74498, NM(78), SITE(108755)); add(t160039, get(g_74500, NM(7), SITE(108756))); }); (num(t160040) - (22.0 * num(get(g_74500, NM(145), SITE(108757))))); })), Value(function(w11971, "", 1, {K2_74497, q2_74498}, 2)), get(q2_74498, NM(139), SITE(108758)), get(g_74500, NM(145), SITE(108759)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t160037, NM(857), SITE(108760), t160038, uint32_t(9)); }); });
}
return undefined;
}
// chipmunk 76420
Value w12024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74799 = c[0]; Value q2_74800 = c[1]; Value T6_74801 = c[2]; 
double u_74802 = Jmod((num(get(K2_74799, NM(154), SITE(109199))) * 0.3), 1.0); double a2_74803 = ((-2.0) + (4.0 * num(({ const Value t160776[] = {Value(u_74802), Value(0.3), Value(0.55)}; call(G.ease_263, undefined, t160776, uint32_t(3)); }))));
Value P15_74804 = f139(K2_74799, T6_74801, undefined); double h4_74805 = (((u_74802 > 0.3) && (u_74802 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_74799, NM(154), SITE(109200))) * 20.0)))) : 0.0); double up6_74806 = ((u_74802 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t160777 = T6_74801; ({ const Value t160778[] = {({ Value t160779 = get(T6_74801, NM(7), SITE(109201)); add(t160779, Value((a2_74803 * num(get(T6_74801, NM(265), SITE(109202)))))); }), get(T6_74801, NM(8), SITE(109203)), Value(0.16)}; invoke(t160777, NM(341), SITE(109204), t160778, uint32_t(3)); }); });
(void)({ const Value t160780 = P15_74804; ({ const Value t160781[] = {Value(a2_74803), Value(function(w12025, "", 0, {P15_74804, Value(h4_74805), T6_74801, Value(up6_74806)}, 2))}; invoke(t160780, NM(272), SITE(109205), t160781, uint32_t(2)); }); });
return undefined;
}
// swather 76656
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74955 = c[0]; Value q2_74956 = c[1]; Value T6_74957 = c[2]; 
Value g_74958 = ({ const Value t161142[] = {K2_74955, Value(150.0), Value(1.9), Value((num(({ const Value t161143 = T6_74957; ({ const Value t161144[] = {Value(1.0)}; invoke(t161143, NM(158), SITE(109428), t161144, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t161142, uint32_t(4)); }); Value d_74959 = ({ const Value t161145 = get(g_74958, NM(145), SITE(109429)); truthy(t161145) ? t161145 : Value(1.0); }); Value X_74960 = ({ Value t161146 = get(q2_74956, NM(78), SITE(109430)); add(t161146, get(g_74958, NM(7), SITE(109431))); }); const Value t161149 = listOf(({ const Value t161147 = T6_74957; ({ const Value t161148[] = {X_74960}; invoke(t161147, NM(54), SITE(109432), t161148, uint32_t(1)); }); })); Value x_74961 = element(t161149, 0.0); Value y_74962 = element(t161149, 1.0); Value P15_74963 = ({ Value t161151 = ({ Obj* t161150 = object(3); copyInto(t161150, T6_74957); t161150->put(NM(7), x_74961); t161150->put(NM(8), y_74962); Value{t161150}; }); f139(K2_74955, t161151, made(SHAPE(260), {d_74959})); });
(void)({ const Value t161152 = T6_74957; ({ const Value t161153[] = {x_74961, y_74962, Value(3.0)}; invoke(t161152, NM(341), SITE(109433), t161153, uint32_t(3)); }); });
(void)({ const Value t161154 = P15_74963; ({ const Value t161155[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t161154, NM(113), SITE(109434), t161155, uint32_t(5)); }); });
(void)({ const Value t161156 = P15_74963; ({ const Value t161157[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t161156, NM(113), SITE(109435), t161157, uint32_t(5)); }); });
(void)({ const Value t161158 = P15_74963; ({ const Value t161159[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t161158, NM(113), SITE(109436), t161159, uint32_t(5)); }); });
(void)({ const Value t161160 = P15_74963; ({ const Value t161161[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t161160, NM(262), SITE(109437), t161161, uint32_t(4)); }); });
(void)({ const Value t161162 = P15_74963; ({ const Value t161163[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t161162, NM(262), SITE(109438), t161163, uint32_t(4)); }); });
(void)({ const Value t161164 = P15_74963; ({ const Value t161165[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t161164, NM(113), SITE(109439), t161165, uint32_t(5)); }); });
double w_74964 = (num(get(K2_74955, NM(154), SITE(109440))) * 3.0);
(void)({ const Value t161166 = P15_74963; ({ const Value t161167[] = {({ const Value t161168 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t161169[] = {Value(function(w12054, "", 1, {Value(w_74964)}, 2))}; invoke(t161168, NM(16), SITE(109441), t161169, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t161166, NM(276), SITE(109442), t161167, uint32_t(3)); }); });
return undefined;
}
// cattleherd 76711
Value w12059(const Call& c) { (void)c;     Value K2_74994 = c[0]; Value q2_74995 = c[1]; 
(void)({ const Value t161242 = K2_74994; ({ const Value t161243[] = {q2_74995, TX(6840), made(SHAPE(1385), {Value(10.0), Value(26.0), listed({listed({TX(1337)}), listed({TX(8277)}), listed({TX(8278), TX(7851)}), listed({TX(8230)})})})}; invoke(t161242, NM(1557), SITE(109483), t161243, uint32_t(3)); }); });
return undefined;
}
// blowntire 76845
Value w12074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75075 = c[0]; Value q2_75076 = c[1]; Value T6_75077 = c[2]; 
Value P15_75078 = f139(K2_75075, T6_75077, undefined);
(void)({ const Value t161492[] = {K2_75075, q2_75076, Value(0.0), TX(2100), Value(4.6), ({ Value t161493 = G.PAINT3_2541; element(t161493, Jmod(std::fabs(num(get(q2_75076, NM(141), SITE(109654)))), 7.0)); })}; call(G.lying2_2542, undefined, t161492, uint32_t(6)); });
(void)({ const Value t161494 = P15_75078; ({ const Value t161495[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t161494, NM(262), SITE(109655), t161495, uint32_t(4)); }); });
(void)({ const Value t161496 = P15_75078; ({ const Value t161497[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t161496, NM(276), SITE(109656), t161497, uint32_t(3)); }); });
(void)({ const Value t161498[] = {K2_75075, q2_75076, Value((-2.6)), made(SHAPE(4), {TX(979), Value(1.0)})}; call(G.one4_2537, undefined, t161498, uint32_t(4)); });
(void)({ const Value t161499[] = {K2_75075, q2_75076, Value(5.2), made(SHAPE(4), {TX(68), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t161499, uint32_t(5)); });
return undefined;
}
// day9 77761
Value w12140(const Call& c) { (void)c;     Value e_75524 = c[0]; 
return Value(less(get(e_75524, NM(224), SITE(110408)), Value(0.6), 0));
}
// gum 78275
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75697 = c[0]; 
Value L5_75699 = Value(array()); Value W9_75700 = listed({({ const Value t162904[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2588, undefined, t162904, uint32_t(6)); }), ({ const Value t162905[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2588, undefined, t162905, uint32_t(6)); })});
{ double i_75702 = 0.0;
for (; (i_75702 < 7.0); (i_75702 = (i_75702 + 1.0))) {
{
double y_75703 = (0.42 + (i_75702 * 0.08)); double d_75704 = (truthy(double(i32(i_75702) & i32(1.0))) ? 1.0 : (-1.0)); double x_75705 = ({ double t162907 = (d_75704 * (0.1 + (0.1 * num(f12178(i_75702, s2_75697))))); (t162907 * (1.0 - (i_75702 * 0.06))); });
(void)({ const Value t162908 = W9_75700; ({ const Value t162909[] = {({ const Value t162910[] = {Value(0.02), Value((y_75703 - 0.08)), Value(x_75705), Value(y_75703), Value(0.009), Value(0.004)}; call(G.stick2_2588, undefined, t162910, uint32_t(6)); })}; invoke(t162908, NM(2), SITE(110464), t162909, uint32_t(1)); }); });
(void)({ const Value t162911 = L5_75699; ({ const Value t162912[] = {({ const Value t162913[] = {Value(({ double t162914 = (num(s2_75697) * 5.0); (t162914 + i_75702); })), Value(x_75705), Value((y_75703 + 0.03)), Value((0.11 + (0.05 * num(f12178((20.0 + i_75702), s2_75697))))), Value((0.07 + (0.03 * num(f12178((30.0 + i_75702), s2_75697))))), Value(10.0), Value(0.2)}; call(G.lobe_2589, undefined, t162913, uint32_t(7)); })}; invoke(t162911, NM(2), SITE(110465), t162912, uint32_t(1)); }); });
}
} }
(void)({ const Value t162915 = L5_75699; ({ const Value t162916[] = {({ const Value t162917[] = {Value(((num(s2_75697) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2589, undefined, t162917, uint32_t(7)); })}; invoke(t162915, NM(2), SITE(110466), t162916, uint32_t(1)); }); });
return ({ const Value t162918[] = {({ const Value t162919[] = {L5_75699, W9_75700}; call(G.many2_2587, undefined, t162919, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2591, undefined, t162918, uint32_t(2)); });
}
// papyrus 78402
Value w12217(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163066[] = {({ const Value t163067[] = {Value(5.0), G.reed_2605}; call(G.set6_2586, undefined, t163067, uint32_t(2)); })}; call(G.bare2_2610, undefined, t163066, uint32_t(1)); });
}
// giraffes 78760
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76005 = c[0]; Value q2_76006 = c[1]; Value T6_76007 = c[2]; 
Value n3_76008 = ({ const Value t163293[] = {T6_76007, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2631, undefined, t163293, uint32_t(4)); });
if (less(({ const Value t163294 = T6_76007; ({ const Value t163295[] = {Value(3.0)}; invoke(t163294, NM(158), SITE(110609), t163295, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2926(K2_76005, q2_76006, T6_76007, TX(1695), n3_76008, 6.5, 1.3, 120.0, made(SHAPE(1931), {Value(function(w12257, "each", 1, {}, 2))}));
} else {
(void)({ double t163296 = (7.0 * num(n3_76008)); f2924(K2_76005, q2_76006, T6_76007, TX(1695), n3_76008, t163296, made(SHAPE(1936), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// baboons 78784
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76031 = c[0]; Value q2_76032 = c[1]; Value T6_76033 = c[2]; 
Value n3_76034 = ({ const Value t163326[] = {T6_76033, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2631, undefined, t163326, uint32_t(4)); }); Value P15_76035 = ({ const Value t163327[] = {K2_76031, q2_76032, T6_76033}; call(G.straight2_2630, undefined, t163327, uint32_t(3)); });
if (less(({ const Value t163328 = T6_76033; ({ const Value t163329[] = {Value(6.0)}; invoke(t163328, NM(158), SITE(110630), t163329, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163330 = P15_76035; ({ const Value t163331[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t163332 = T6_76033; ({ const Value t163333[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t163332, NM(182), SITE(110631), t163333, uint32_t(1)); }); })}; invoke(t163330, NM(275), SITE(110632), t163331, uint32_t(2)); }); });
}
{ Box* j_76036 = box(Value(0.0));
for (bool t163334 = false;; t163334 = true) { if (t163334) { j_76036 = box(j_76036->v); (j_76036->v = Value((num(j_76036->v) + 1.0)));
 } if (!less(j_76036->v, n3_76034, 0)) break;
{
bool sit2_76038 = less(f12267(1.0, T6_76033, j_76036), Value(0.6), 0); Value X_76039 = ({ Value t163337 = ({ Value t163336 = get(q2_76032, NM(78), SITE(110633)); add(t163336, Value((({ Value t163335 = j_76036->v; (num(t163335) - (num(n3_76034) / 2.0)); }) * 1.7))); }); add(t163337, f12267(2.0, T6_76033, j_76036)); }); Value z_76040 = ({ Value t163338 = get(q2_76032, NM(139), SITE(110634)); add(t163338, Value((1.6 * (num(f12267(3.0, T6_76033, j_76036)) - 0.4)))); });
if (sit2_76038) {
(void)({ const Value t163339 = K2_76031; ({ const Value t163340[] = {TX(1507), X_76039, z_76040, made(SHAPE(1942), {Value((less(f12267(4.0, T6_76033, j_76036), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f12267(5.0, T6_76033, j_76036), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t163341 = (num(get(K2_76031, NM(154), SITE(110635))) * 0.8); (t163341 + (num(j_76036->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t163339, NM(1114), SITE(110636), t163340, uint32_t(4)); }); });
} else {
{
double u_76042 = Jmod(num(({ double t163342 = (num(get(K2_76031, NM(154), SITE(110637))) / 24.0); add(Value(t163342), f12267(4.0, T6_76033, j_76036)); })), 2.0); double go4_76043 = (((u_76042 < 1.0) ? u_76042 : (2.0 - u_76042)) * 16.0);
(void)({ const Value t163343 = K2_76031; ({ const Value t163344[] = {TX(1506), Value((num(add(X_76039, Value(go4_76043))) - 8.0)), z_76040, made(SHAPE(1943), {Value(((u_76042 < 1.0) ? 1.0 : (-1.0))), Value(go4_76043), Value((less(f12267(5.0, T6_76033, j_76036), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t163343, NM(1114), SITE(110638), t163344, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// flamingos 78895
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76141 = c[0]; Value q2_76142 = c[1]; Value T6_76143 = c[2]; 
const Value t163531 = K2_76141; needObject(t163531); Value c2_76144 = get(t163531, NM(160), SITE(110762)); Value L5_76145 = get(t163531, NM(192), SITE(110763)); Value e_76146 = Value(array());
{ double j_76148 = 0.0;
for (; (j_76148 <= 24.0); (j_76148 = (j_76148 + 1.0))) {
{
double a2_76149 = ({ double t163533 = (j_76148 / 24.0); (t163533 * G.TAU39_2617); }); Value X_76150 = ({ Value t163535 = get(q2_76142, NM(78), SITE(110764)); add(t163535, Value((std::cos(a2_76149) * ({ double t163534 = (21.0 + (3.0 * std::sin(num(add(Value((a2_76149 * 3.0)), get(q2_76142, NM(141), SITE(110765))))))); (t163534 + (2.0 * std::sin(((a2_76149 * 5.0) + (num(get(q2_76142, NM(141), SITE(110766))) * 2.0))))); })))); }); Value z_76151 = ({ Value t163536 = add(get(q2_76142, NM(139), SITE(110767)), Value(1.6)); add(t163536, Value((std::sin(a2_76149) * (4.2 + (0.7 * std::sin(num(add(Value((a2_76149 * 4.0)), get(q2_76142, NM(141), SITE(110768)))))))))); });
(void)({ const Value t163537 = e_76146; ({ const Value t163538[] = {listed({({ const Value t163539 = K2_76141; ({ const Value t163540[] = {X_76150, z_76151}; invoke(t163539, NM(323), SITE(110769), t163540, uint32_t(2)); }); }), ({ const Value t163541 = K2_76141; ({ const Value t163542[] = {({ const Value t163543 = get(K2_76141, NM(79), SITE(110770)); ({ const Value t163544[] = {X_76150, z_76151}; invoke(t163543, NM(54), SITE(110771), t163544, uint32_t(2)); }); }), z_76151}; invoke(t163541, NM(324), SITE(110772), t163542, uint32_t(2)); }); })})}; invoke(t163537, NM(2), SITE(110773), t163538, uint32_t(1)); }); });
}
} }

(void)f12292(({ const Value t163545 = K2_76141; ({ const Value t163546[] = {({ const Value t163547 = K2_76141; ({ const Value t163548[] = {({ const Value t163549 = K2_76141; ({ const Value t163550[] = {get(L5_76145, NM(13), SITE(110774)), get(L5_76145, NM(303), SITE(110775)), Value(0.7)}; invoke(t163549, NM(264), SITE(110776), t163550, uint32_t(3)); }); }), get(L5_76145, NM(79), SITE(110777)), Value(0.3)}; invoke(t163547, NM(264), SITE(110778), t163548, uint32_t(3)); }); }), Value(0.9)}; invoke(t163545, NM(263), SITE(110779), t163546, uint32_t(2)); }); }), c2_76144, e_76146);
(void)({ Value t163552 = ({ const Value t163551[] = {T6_76143, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2631, undefined, t163551, uint32_t(4)); }); f2924(K2_76141, q2_76142, T6_76143, TX(1148), t163552, 30.0, made(SHAPE(1939), {Value(1.0), Value(0.1)})); });
return undefined;
}
// photo 79192
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76357 = c[0]; Value q2_76358 = c[1]; Value T6_76359 = c[2]; 
(void)({ const Value t164311[] = {K2_76357, q2_76358, made(SHAPE(1956), {({ Value t164314 = listed({TX(2194), TX(2115), TX(1408), TX(2100)}); element(t164314, double(i32((num(({ const Value t164312 = T6_76359; ({ const Value t164313[] = {Value(1.0)}; invoke(t164312, NM(158), SITE(111246), t164313, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_76358, NM(78), SITE(111247))) - 5.0)), Value(5.0), ({ Value t164317 = listed({TX(8384), TX(2116), TX(8375)}); element(t164317, double(i32((num(({ const Value t164315 = T6_76359; ({ const Value t164316[] = {Value(2.0)}; invoke(t164315, NM(158), SITE(111248), t164316, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2644, undefined, t164311, uint32_t(3)); });
{ double j_76360 = 0.0;
for (; ({ double t164321 = j_76360; (t164321 < (2.0 + double(i32((num(({ const Value t164319 = T6_76359; ({ const Value t164320[] = {Value(3.0)}; invoke(t164319, NM(158), SITE(111249), t164320, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_76360 = (j_76360 + 1.0))) {
(void)({ const Value t164322 = K2_76357; ({ const Value t164323[] = {({ Value t164324 = get(q2_76358, NM(78), SITE(111250)); add(t164324, Value((j_76360 * 1.4))); }), ({ Value t164325 = get(q2_76358, NM(139), SITE(111251)); add(t164325, Value((0.3 * j_76360))); }), ({ Obj* t164326 = object(6); copyInto(t164326, ({ const Value t164327 = K2_76357; ({ const Value t164328[] = {({ Value t164329 = get(q2_76358, NM(141), SITE(111252)); add(t164329, Value(j_76360)); })}; invoke(t164327, NM(379), SITE(111253), t164328, uint32_t(1)); }); })); t164326->put(NM(104), Value((less(({ const Value t164330 = T6_76359; ({ const Value t164331[] = {Value((6.0 + j_76360))}; invoke(t164330, NM(158), SITE(111254), t164331, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t164326->put(NM(105), TX(2118)); t164326->put(NM(144), ((j_76360 == 1.0) ? TX(1317) : TX(70))); t164326->put(NM(58), (truthy(j_76360) ? ({ 0.0; undefined; }) : TX(978))); t164326->put(NM(145), Value((truthy(j_76360) ? (-1.0) : 1.0))); Value{t164326}; })}; invoke(t164322, NM(157), SITE(111255), t164323, uint32_t(3)); }); });
} }
return undefined;
}
// function 79626
Value w12385(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76638 = c.fn->held_()[0]; const double x_76642 = num(c.fn->held_()[1]); const double R5_76643 = num(c.fn->held_()[2]); const Value K2_76635 = c.fn->held_()[3];   
return ({ const Value t165140 = P15_76638; ({ const Value t165141[] = {listed({listed({Value((x_76642 - (R5_76643 * 0.1))), Value((R5_76643 * 0.8))}), listed({Value((x_76642 - (R5_76643 * 0.05))), Value((R5_76643 * 1.69))}), listed({Value((x_76642 + (R5_76643 * 0.15))), Value((R5_76643 * 1.68))}), listed({Value((x_76642 + (R5_76643 * 0.1))), Value((R5_76643 * 0.8))})}), ({ const Value t165142 = K2_76635; ({ const Value t165143[] = {G.BLACK10_2620, Value(0.9)}; invoke(t165142, NM(263), SITE(111807), t165143, uint32_t(2)); }); }), Value(false)}; invoke(t165140, NM(275), SITE(111808), t165141, uint32_t(3)); }); });
}
// quivers 79995
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76873 = c[0]; Value i_76874 = c[1]; Value T6_76875 = c[2]; 
if (!truthy(({ const Value t165914[] = {K2_76873, i_76874, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t165914, uint32_t(4)); }))) {
return undefined;
}
Value P15_76876 = ({ const Value t165915[] = {K2_76873, i_76874, T6_76875}; call(G.at8_2650, undefined, t165915, uint32_t(3)); }); Value l_76877 = Value(array());
{ double e_76878 = 0.0;
for (; (e_76878 < 11.0); (e_76878 = (e_76878 + 1.0))) {
{
bool big4_76879 = less(({ const Value t165917 = T6_76875; ({ const Value t165918[] = {Value((e_76878 + 50.0))}; invoke(t165917, NM(158), SITE(112361), t165918, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t165919 = l_76877; ({ const Value t165920[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t165923 = (e_76878 * 0.618); add(Value(t165923), ({ const Value t165921 = T6_76875; ({ const Value t165922[] = {Value(70.0)}; invoke(t165921, NM(158), SITE(112362), t165922, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_76879 ? (3.0 + (2.4 * num(({ const Value t165924 = T6_76875; ({ const Value t165925[] = {Value(e_76878)}; invoke(t165924, NM(158), SITE(112363), t165925, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t165926 = T6_76875; ({ const Value t165927[] = {Value(e_76878)}; invoke(t165926, NM(158), SITE(112364), t165927, uint32_t(1)); }); }))))))})}; invoke(t165919, NM(2), SITE(112365), t165920, uint32_t(1)); }); });
}
} }
(void)({ const Value t165928[] = {K2_76873, P15_76876, get(T6_76875, NM(270), SITE(112366)), l_76877, get(i_76874, NM(137), SITE(112367)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2655, undefined, t165928, uint32_t(6)); });
{ double e_76880 = 0.0;
for (; (e_76880 < 8.0); (e_76880 = (e_76880 + 1.0))) {
(void)({ double t165937 = ({ double t165933 = ({ double t165930 = (num(get(i_76874, NM(78), SITE(112368))) - 30.0); (t165930 + (e_76880 * 8.4)); }); (t165933 + (3.0 * num(({ const Value t165931 = T6_76875; ({ const Value t165932[] = {Value((e_76880 + 20.0))}; invoke(t165931, NM(158), SITE(112369), t165932, uint32_t(1)); }); })))); }); double t165938 = (num(get(i_76874, NM(139), SITE(112370))) - 1.0); double t165939 = (4.5 + (3.0 * num(({ const Value t165934 = T6_76875; ({ const Value t165935[] = {Value((e_76880 + 30.0))}; invoke(t165934, NM(158), SITE(112371), t165935, uint32_t(1)); }); })))); Value t165940 = ({ Value t165936 = get(i_76874, NM(137), SITE(112372)); add(t165936, Value(e_76880)); }); f2923(K2_76873, TX(8413), Value(t165937), Value(t165938), Value(t165939), t165940, get(T6_76875, NM(270), SITE(112373)), undefined, undefined); });
} }
return undefined;
}
// r 80433
Value f12432(double n3_76957, Value i_76947) { Globals& G = *now_; 
return ({ const Value t166259[] = {get(i_76947, NM(137), SITE(112573)), Value(n3_76957)}; call(G.hash_264, undefined, t166259, uint32_t(2)); });
}
// function 80589
Value w12454(const Call& c) { (void)c;   const Value K2_77032 = c.fn->held_()[0]; const Value n3_77054 = c.fn->held_()[1]; const Value X_77055 = c.fn->held_()[2]; const Value z_77056 = c.fn->held_()[3]; const Value o_77057 = c.fn->held_()[4];   
return ({ const Value t166465 = K2_77032; ({ const Value t166466[] = {n3_77054, X_77055, z_77056, o_77057}; invoke(t166465, NM(1114), SITE(112716), t166466, uint32_t(4)); }); });
}
// function 80861
Value w12493(const Call& c) { (void)c;   const Value K2_77160 = c.fn->held_()[0]; const Value S37_77156 = c.fn->held_()[1];   
return ({ const Value t166737 = K2_77160; ({ const Value t166738[] = {add(get(S37_77156, NM(114), SITE(112858)), Value(0.7)), Value((num(get(S37_77156, NM(139), SITE(112859))) - 0.5)), ({ Obj* t166739 = object(6); copyInto(t166739, ({ const Value t166740 = K2_77160; ({ const Value t166741[] = {Value(double(i32(num(get(S37_77156, NM(141), SITE(112860)))) & i32(1023.0)))}; invoke(t166740, NM(379), SITE(112861), t166741, uint32_t(1)); }); })); t166739->put(NM(144), TX(1224)); t166739->put(NM(756), TX(1288)); t166739->put(NM(145), Value((-1.0))); t166739->put(NM(104), Value(2.0)); t166739->put(NM(105), TX(2118)); Value{t166739}; })}; invoke(t166737, NM(157), SITE(112862), t166738, uint32_t(3)); }); });
}
// mats 81072
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77264 = c[0]; 
const Value t167095 = S37_77264; needObject(t167095); Value P15_77265 = get(t167095, NM(832), SITE(113076)); Value mat5_77266 = get(t167095, NM(270), SITE(113077));
{ double e_77267 = 0.0;
for (; (e_77267 < 5.0); (e_77267 = (e_77267 + 1.0))) {
{
double x_77268 = ((-1.8) + (e_77267 * 0.5)); double h4_77269 = (1.5 + (0.3 * num(({ const Value t167097 = S37_77264; ({ const Value t167098[] = {Value((10.0 + e_77267))}; invoke(t167097, NM(158), SITE(113078), t167098, uint32_t(1)); }); }))));
(void)({ const Value t167099 = P15_77265; ({ const Value t167100[] = {listed({listed({Value((x_77268 - 0.17)), Value(0.0)}), listed({Value((x_77268 - 0.13)), Value(h4_77269)}), listed({Value((x_77268 + 0.15)), Value(h4_77269)}), listed({Value((x_77268 + 0.19)), Value(0.0)})}), ({ const Value t167101[] = {({ Value t167103 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t167103, Jmod(num(({ double t167102 = e_77267; add(Value(t167102), get(S37_77264, NM(141), SITE(113079))); })), 4.0)); })}; call(mat5_77266, undefined, t167101, uint32_t(1)); })}; invoke(t167099, NM(275), SITE(113080), t167100, uint32_t(2)); }); });
}
} }
(void)({ const Value t167104 = S37_77264; ({ const Value t167105[] = {Value(function(w12524, "", 0, {P15_77265, mat5_77266, S37_77264}, 2))}; invoke(t167104, NM(594), SITE(113081), t167105, uint32_t(1)); }); });
(void)({ const Value t167106[] = {S37_77264, Value(0.4)}; call(G.seller_2685, undefined, t167106, uint32_t(2)); });
(void)({ const Value t167107[] = {S37_77264, listed({Value(3.0)})}; call(G.buyers_2686, undefined, t167107, uint32_t(2)); });
return undefined;
}
// area 81270
Value w12549(const Call& c) { (void)c;   const Value c2_77336 = c.fn->held_()[0]; const Value X_77337 = c.fn->held_()[1]; const Value Y_77338 = c.fn->held_()[2]; const Value ink2_77334 = c.fn->held_()[3]; const Value x_77331 = c.fn->held_()[4]; const Value m3_77333 = c.fn->held_()[5]; const Value dir_77335 = c.fn->held_()[6]; const Value y_77332 = c.fn->held_()[7];  Value l_77341 = c[0]; Value f3_77342 = c[1]; Value t167311 = c[2]; if (t167311.undef()) t167311 = Value(true); Value s2_77343 = t167311; 
(void)({ const Value t167312 = c2_77336; invoke(t167312, NM(180), SITE(113214), nullptr, uint32_t(0)); });
{ double i_77344 = 0.0;
for (; ({ double t167314 = i_77344; less(Value(t167314), lengthOf(l_77341, SITE(113215)), 0); }); (i_77344 = (i_77344 + 1.0))) {
(void)({ const Value t167315 = c2_77336; const Value t167316 = element(t167315, (truthy(i_77344) ? TX(116) : TX(117))); ({ const Value t167317[] = {f12547(element(element(l_77341, i_77344), 0.0), x_77331, m3_77333, dir_77335), Value(f12548(element(element(l_77341, i_77344), 1.0), y_77332, m3_77333))}; call(t167316, t167315, t167317, uint32_t(2)); }); });
} }
(void)({ const Value t167318 = c2_77336; invoke(t167318, NM(185), SITE(113216), nullptr, uint32_t(0)); });
if (truthy(f3_77342)) {
{
(void)({ const Value t167319 = f3_77342; set(c2_77336, NM(27), t167319, SITE(113217)); t167319; });
(void)({ const Value t167320 = c2_77336; invoke(t167320, NM(182), SITE(113218), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_77343)) {
{
(void)({ const Value t167321 = ink2_77334; set(c2_77336, NM(179), t167321, SITE(113219)); t167321; });
(void)({ const Value t167322 = c2_77336; invoke(t167322, NM(184), SITE(113220), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mid3 81602
Value w12588(const Call& c) { (void)c;     Value f3_77607 = c[0]; 
return Value(function(w12589, "", 1, {f3_77607}, 2));
}
// function 84686
Value w12760(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_78861 = c.fn->held_()[0]; const Value K2_78857 = c.fn->held_()[1]; const Value T6_78859 = c.fn->held_()[2];  const Value t171427 = listOf(c[0]); Value a2_78890 = element(t171427, 0.0); Value b_78891 = element(t171427, 1.0); Value e_78892 = c[1]; 
return ({ const Value t171433 = e_78892; !truthy(t171433) ? t171433 : ({ const Value t171428 = P15_78861; ({ const Value t171429[] = {listed({listed({Value((num(a2_78890) - 0.3)), b_78891}), listed({add(a2_78890, Value(0.3)), b_78891}), listed({add(a2_78890, Value((0.04 * std::sin(num(add(Value((num(get(K2_78857, NM(154), SITE(115833))) * 3.0)), e_78892)))))), Value((num(b_78891) - 0.6))})}), ({ const Value t171430 = T6_78859; ({ const Value t171431[] = {({ Value t171432 = G.FRUIT3_2765; element(t171432, Jmod(num(e_78892), 5.0)); })}; invoke(t171430, NM(270), SITE(115834), t171431, uint32_t(1)); }); }), Value(false)}; invoke(t171428, NM(275), SITE(115835), t171429, uint32_t(3)); }); }); });
}
// function 84702
Value w12762(const Call& c) { (void)c;     const Value t171493 = listOf(c[0]); Value a2_78904 = element(t171493, 0.0); 
return listed({listed({a2_78904, Value(0.9)}), listed({a2_78904, Value(2.3)})});
}
// beachhuts 86220
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79750 = c[0]; Value i_79751 = c[1]; Value T6_79752 = c[2]; 
double n3_79753 = 9.0; Value P15_79754 = ({ const Value t173829[] = {K2_79750, get(T6_79752, NM(114), SITE(117244)), add(get(T6_79752, NM(8), SITE(117245)), Value(1.0)), get(T6_79752, NM(265), SITE(117246)), get(T6_79752, NM(49), SITE(117247))}; call(G.pen5_2707, undefined, t173829, uint32_t(5)); }); Value col_79755 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t173830 = 0.9; set(get(K2_79750, NM(160), SITE(117248)), NM(183), Value(t173830), SITE(117249)); t173830; });
{ double e_79756 = 0.0;
for (; (e_79756 < n3_79753); (e_79756 = (e_79756 + 1.0))) {
{
double a2_79757 = ((e_79756 - (n3_79753 / 2.0)) * 3.5); Value q2_79758 = ({ const Value t173832 = T6_79752; ({ const Value t173833[] = {element(col_79755, Jmod(num(({ double t173834 = (e_79756 * 5.0); add(Value(t173834), get(i_79751, NM(137), SITE(117250))); })), 6.0))}; invoke(t173832, NM(270), SITE(117251), t173833, uint32_t(1)); }); });
(void)({ const Value t173835 = P15_79754; ({ const Value t173836[] = {listed({listed({listed({Value((a2_79757 + 0.2)), Value(0.0)}), listed({Value((a2_79757 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_79757 + 2.2)), Value(0.0)}), listed({Value((a2_79757 + 2.2)), Value(0.7)})})}), ({ const Value t173837 = T6_79752; ({ const Value t173838[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t173837, NM(270), SITE(117252), t173838, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_79752, NM(265), SITE(117253))))))}; invoke(t173835, NM(276), SITE(117254), t173836, uint32_t(3)); }); });
(void)({ const Value t173839 = P15_79754; ({ const Value t173840[] = {Value(a2_79757), Value(0.6), Value(2.4), Value(2.0), q2_79758}; invoke(t173839, NM(113), SITE(117255), t173840, uint32_t(5)); }); });
(void)({ const Value t173841 = P15_79754; ({ const Value t173842[] = {listed({listed({Value((a2_79757 - 0.2)), Value(2.5)}), listed({Value((a2_79757 + 1.2)), Value(3.6)}), listed({Value((a2_79757 + 2.6)), Value(2.5)})}), q2_79758}; invoke(t173841, NM(275), SITE(117256), t173842, uint32_t(2)); }); });
(void)({ const Value t173843 = P15_79754; ({ const Value t173844[] = {Value((a2_79757 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t173845 = T6_79752; ({ const Value t173846[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t173845, NM(270), SITE(117257), t173846, uint32_t(1)); }); })}; invoke(t173843, NM(113), SITE(117258), t173844, uint32_t(5)); }); });
(void)({ const Value t173847 = P15_79754; ({ const Value t173848[] = {listed({listed({listed({Value((a2_79757 + 0.7)), Value(0.6)}), listed({Value((a2_79757 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_79757 + 1.7)), Value(0.6)}), listed({Value((a2_79757 + 1.4)), Value(0.0)})})}), ({ const Value t173849 = T6_79752; ({ const Value t173850[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t173849, NM(270), SITE(117259), t173850, uint32_t(1)); }); }), Value(1.0)}; invoke(t173847, NM(276), SITE(117260), t173848, uint32_t(3)); }); });
}
} }
return undefined;
}
// rosehouses 86447
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79915 = c[0]; Value i_79916 = c[1]; Value T6_79917 = c[2]; 
Value P15_79918 = ({ const Value t174362[] = {K2_79915, T6_79917}; call(G.P02_2821, undefined, t174362, uint32_t(2)); }); const Value t174363 = K2_79915; needObject(t174363); Value L5_79919 = get(t174363, NM(192), SITE(117558));
{ double y_79920 = 1.0;
for (; (y_79920 >= 0.0); (y_79920 = (y_79920 - 1.0))) {
{ double e_79921 = 0.0;
for (; (e_79921 < 11.0); (e_79921 = (e_79921 + 1.0))) {
{
double a2_79922 = ({ double t174366 = ((-46.0) + (e_79921 * 8.4)); (t174366 + (y_79920 * 3.0)); }); double b_79923 = (y_79920 * 2.6);
(void)({ const Value t174367 = P15_79918; ({ const Value t174368[] = {listed({listed({Value(a2_79922), Value(b_79923)}), listed({Value(a2_79922), Value((b_79923 + 2.6))}), listed({Value((a2_79922 + 1.0)), Value((b_79923 + 4.6)), Value((a2_79922 + 4.2)), Value((b_79923 + 4.7))}), listed({Value((a2_79922 + 7.4)), Value((b_79923 + 4.6)), Value((a2_79922 + 8.4)), Value((b_79923 + 2.6))}), listed({Value((a2_79922 + 8.4)), Value(b_79923)})}), ({ const Value t174369 = K2_79915; ({ const Value t174370[] = {({ const Value t174371 = K2_79915; ({ const Value t174372[] = {({ const Value t174373 = K2_79915; ({ const Value t174374[] = {({ const Value t174375 = L5_79919; ({ const Value t174376[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t174375, NM(297), SITE(117559), t174376, uint32_t(1)); }); }), get(L5_79919, NM(303), SITE(117560)), Value(0.2)}; invoke(t174373, NM(264), SITE(117561), t174374, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t174380 = (0.5 * num(get(L5_79919, NM(224), SITE(117562)))); (t174380 * num(({ const Value t174377 = L5_79919; ({ const Value t174378[] = {({ const Value t174379[] = {Value(e_79921), Value(y_79920), get(i_79916, NM(137), SITE(117563))}; call(G.hash_264, undefined, t174379, uint32_t(3)); }), Value(0.4)}; invoke(t174377, NM(299), SITE(117564), t174378, uint32_t(2)); }); }))); }))}; invoke(t174371, NM(264), SITE(117565), t174372, uint32_t(3)); }); })}; invoke(t174369, NM(263), SITE(117566), t174370, uint32_t(1)); }); })}; invoke(t174367, NM(522), SITE(117567), t174368, uint32_t(2)); }); });
}
} }
} }
{ double e_79924 = 0.0;
for (; (e_79924 < 11.0); (e_79924 = (e_79924 + 1.0))) {
{
double a2_79925 = ((-46.0) + (e_79924 * 8.4));
(void)({ const Value t174382 = P15_79918; ({ const Value t174383[] = {Value((a2_79925 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t174384 = T6_79917; ({ const Value t174385[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t174384, NM(270), SITE(117568), t174385, uint32_t(1)); }); }), Value(false)}; invoke(t174382, NM(113), SITE(117569), t174383, uint32_t(6)); }); });
{ double k_79926 = 0.0;
for (; (k_79926 < 11.0); (k_79926 = (k_79926 + 1.0))) {
(void)({ const Value t174387 = P15_79918; ({ const Value t174388[] = {Value(((a2_79925 + 1.3) + (k_79926 * 0.58))), Value((1.5 + (0.25 * double(i32(k_79926) & i32(1.0))))), Value(0.2), ({ const Value t174389 = T6_79917; ({ const Value t174390[] = {({ Value t174391 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t174391, Jmod(e_79924, 3.0)); })}; invoke(t174389, NM(270), SITE(117570), t174390, uint32_t(1)); }); }), Value(false)}; invoke(t174387, NM(262), SITE(117571), t174388, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t174392 = K2_79915; ({ const Value t174393[] = {made(SHAPE(507), {TX(8258), Value((num(get(i_79916, NM(78), SITE(117572))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(8384), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_79916, NM(139), SITE(117573))) - 1.0)), Value(function(w12898, "", 1, {K2_79915, i_79916}, 2))}; invoke(t174392, NM(1583), SITE(117574), t174393, uint32_t(3)); }); });
return undefined;
}
// woolmules 87106
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80404 = c[0]; Value q2_80405 = c[1]; Value T6_80406 = c[2]; 
double dir_80407 = (less(({ const Value t175875 = T6_80406; ({ const Value t175876[] = {Value(1.0)}; invoke(t175875, NM(158), SITE(118500), t175876, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t175878 = listOf(({ const Value t175877[] = {K2_80404, T6_80406, Value(0.9), Value(36.0)}; call(G.pace2_2849, undefined, t175877, uint32_t(4)); })); Value u_80408 = element(t175878, 0.0); Value a2_80409 = element(t175878, 1.0); Value f3_80410 = get(T6_80406, NM(182), SITE(118501));
(void)({ const Value t175879[] = {K2_80404, a2_80409, Value(function(w12966, "", 0, {K2_80404, q2_80405, Value(dir_80407), u_80408, T6_80406, f3_80410}, 2))}; call(G.faded_2850, undefined, t175879, uint32_t(3)); });
return undefined;
}
// dry 87507
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value d_80566 = c[0]; 
return Value(((0.3 * num(({ const Value t176079[] = {d_80566}; call(G.green2_2855, undefined, t176079, uint32_t(1)); }))) - 0.12));
}
// season 88401
Value w13035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_80597 = c[0]; Value d_80598 = c[1]; 
double k_80599 = Jround(num(d_80598));
if (equal(({ Value t176091; t176091 = ({ const Value t176092 = get(self, NM(3272), SITE(118567)); if (t176092.none()) goto L176090; get(t176092, NM(164), SITE(118568)); }); L176090: t176091; }), Value(k_80599))) {
return get(get(self, NM(3272), SITE(118569)), NM(204), SITE(118570));
}
Value g_80600 = ({ const Value t176093[] = {d_80598}; call(G.green2_2855, undefined, t176093, uint32_t(1)); }); Value l_80601 = ({ Obj* t176094 = object(1); copyInto(t176094, leaf4_80597); Value{t176094}; });
(void)f13036(TX(8525), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_80601, g_80600);
(void)f13036(TX(8391), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_80601, g_80600);
(void)f13036(TX(82), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_80601, g_80600);
(void)f13036(TX(2175), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_80601, g_80600);
(void)f13036(TX(2113), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_80601, g_80600);
(void)f13036(TX(8528), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_80601, g_80600);
(void)f13036(TX(8366), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_80601, g_80600);
(void)f13036(TX(8530), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_80601, g_80600);
(void)f13036(TX(8524), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_80601, g_80600);
(void)f13036(TX(8529), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_80601, g_80600);
(void)f13036(TX(8527), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_80601, g_80600);
(void)f13036(TX(1955), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_80601, g_80600);
(void)f13036(TX(97), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_80601, g_80600);
if (truthy(get(l_80601, NM(974), SITE(118571)))) {
(void)({ const Value t176096 = ({ const Value t176095[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_80600}; call(G.rgb6_2856, undefined, t176095, uint32_t(3)); }); set(l_80601, NM(974), t176096, SITE(118572)); t176096; });
}
if (truthy(({ const Value t176098 = ({ const Value t176097 = get(l_80601, NM(3273), SITE(118573)); !truthy(t176097) ? t176097 : Value(less(d_80598, Value(268.0), 1)); }); !truthy(t176098) ? t176098 : Value(less(d_80598, Value(322.0), 0)); }))) {
(void)({ const Value t176100 = ({ const Value t176099[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_80601, NM(3273), SITE(118574)), Value(((std::fabs((num(d_80598) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2856, undefined, t176099, uint32_t(3)); }); set(l_80601, NM(3273), t176100, SITE(118575)); t176100; });
}
(void)({ const Value t176101 = made(SHAPE(856), {Value(k_80599), l_80601}); set(self, NM(3272), t176101, SITE(118576)); t176101; });
return l_80601;
}
// night5 88946
Value w13111(const Call& c) { (void)c;     Value e_80866 = c[0]; 
return Value(less(get(e_80866, NM(224), SITE(119023)), Value(0.75), 1));
}
// function 89011
Value w13135(const Call& c) { (void)c;   const Value k_80947 = c.fn->held_()[0];  Value q2_80948 = c[0]; 
return Value(!truthy(({ const Value t176971 = k_80947; ({ const Value t176972[] = {element(q2_80948, 0.0)}; invoke(t176971, NM(306), SITE(119034), t176972, uint32_t(1)); }); })));
}
// park 89843
Value w13170(const Call& c) { (void)c;     Value K2_81015 = c[0]; Value o_81016 = c[1]; Value z_81017 = c[2]; Value H6_81018 = c[3]; 
return ({ const Value t177060 = K2_81015; ({ const Value t177061[] = {({ Obj* t177062 = object(2); copyInto(t177062, o_81016); t177062->put(NM(1505), Value(equal(Value(kindOf(get(o_81016, NM(164), SITE(119129)))), TX(1863)))); Value{t177062}; }), z_81017, H6_81018}; invoke(t177060, NM(1583), SITE(119130), t177061, uint32_t(3)); }); });
}
// palmetto 89995
Value w13193(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177254[] = {G.palmetto_2967}; call(G.soft4_2970, undefined, t177254, uint32_t(1)); });
}
// Y 90461
Value w13211(const Call& c) { (void)c;   const Value y_81219 = c.fn->held_()[0];   
return y_81219;
}
// gullflock 91378
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81862 = c[0]; Value q2_81863 = c[1]; Value T6_81864 = c[2]; 
double n3_81865 = (9.0 + double(i32((num(({ const Value t179636 = T6_81864; ({ const Value t179637[] = {Value(1.0)}; invoke(t179636, NM(158), SITE(120598), t179637, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_81866 = ((((std::fabs(({ Value t179638 = get(K2_81862, NM(78), SITE(120599)); (num(t179638) - num(get(q2_81863, NM(78), SITE(120600)))); })) < 26.0) && less(get(K2_81862, NM(188), SITE(120601)), Value(14.0), 1)) && less(get(q2_81863, NM(139), SITE(120602)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_81866; undefined; });
{ double j_81867 = 0.0;
for (; (j_81867 < n3_81865); (j_81867 = (j_81867 + 1.0))) {
{
Value X_81868 = ({ Value t179645 = ({ Value t179642 = get(q2_81863, NM(78), SITE(120603)); add(t179642, Value(((num(({ const Value t179640 = T6_81864; ({ const Value t179641[] = {Value((3.0 + j_81867))}; invoke(t179640, NM(158), SITE(120604), t179641, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t179645, Value(((std::sin(({ double t179644 = (num(get(K2_81862, NM(154), SITE(120606))) * 0.5); (t179644 + (j_81867 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t179643 = (num(get(K2_81862, NM(154), SITE(120605))) * 3.0); (t179643 + j_81867); }))) : 0.0))); }); double z_81869 = ({ Value t179648 = get(q2_81863, NM(139), SITE(120607)); (num(t179648) - (4.0 * num(({ const Value t179646 = T6_81864; ({ const Value t179647[] = {Value((30.0 + j_81867))}; invoke(t179646, NM(158), SITE(120608), t179647, uint32_t(1)); }); })))); }); const Value t179650 = listOf(({ const Value t179649[] = {K2_81862, X_81868, Value(z_81869)}; call(G.foot4_2754, undefined, t179649, uint32_t(3)); })); Value x_81870 = element(t179650, 0.0); Value y_81871 = element(t179650, 1.0); Value m3_81872 = element(t179650, 2.0); Value P15_81873 = ({ const Value t179651[] = {K2_81862, x_81870, y_81871, m3_81872, get(T6_81864, NM(269), SITE(120609)), Value((less(({ const Value t179652 = T6_81864; ({ const Value t179653[] = {Value((50.0 + j_81867))}; invoke(t179652, NM(158), SITE(120610), t179653, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t179651, uint32_t(6)); });
(void)({ const Value t179654 = P15_81873; ({ const Value t179655[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t179656 = T6_81864; ({ const Value t179657[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t179656, NM(182), SITE(120611), t179657, uint32_t(1)); }); }), Value(less(m3_81872, Value(7.0), 1))}; invoke(t179654, NM(522), SITE(120612), t179655, uint32_t(3)); }); });
(void)({ const Value t179658 = P15_81873; ({ const Value t179659[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t179660 = T6_81864; ({ const Value t179661[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t179660, NM(182), SITE(120613), t179661, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_81872))))}; invoke(t179658, NM(276), SITE(120614), t179659, uint32_t(3)); }); });
}
} }
return undefined;
}
// panther 91694
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82128 = c[0]; Value q2_82129 = c[1]; Value T6_82130 = c[2]; 
const Value t180371 = listOf(({ const Value t180367[] = {({ Value t180370 = get(K2_82128, NM(154), SITE(121113)); add(t180370, Value((60.0 * num(({ const Value t180368 = T6_82130; ({ const Value t180369[] = {Value(1.0)}; invoke(t180368, NM(158), SITE(121114), t180369, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2985, undefined, t180367, uint32_t(3)); })); Value at18_82131 = element(t180371, 0.0); Value dir_82132 = element(t180371, 1.0);
(void)({ const Value t180372 = K2_82128; ({ const Value t180373[] = {TX(8751), add(get(q2_82129, NM(78), SITE(121115)), at18_82131), get(q2_82129, NM(139), SITE(121116)), made(SHAPE(2040), {dir_82132, Value((num(get(K2_82128, NM(154), SITE(121117))) * 5.0)), TX(8752), Value(0.2)})}; invoke(t180372, NM(1114), SITE(121118), t180373, uint32_t(4)); }); });
return undefined;
}
// lev_ 91858
Value w13345(const Call& c) { (void)c;     Value K2_82264 = c[0]; Value X_82265 = c[1]; 
return ({ Value t180801 = ({ const Value t180798 = ({ const Value t180797 = ({ Value t180790; t180790 = ({ const Value t180792 = get(({ Value t180791 = get(K2_82264, NM(400), SITE(121415)); element(t180791, get(K2_82264, NM(401), SITE(121416))); }), NM(464), SITE(121417)); if (t180792.none()) goto L180789; get(t180792, NM(465), SITE(121418)); }); L180789: t180790; }); truthy(t180797) ? t180797 : ({ Value t180794; t180794 = ({ const Value t180796 = get(({ Value t180795 = get(K2_82264, NM(400), SITE(121419)); element(t180795, get(K2_82264, NM(403), SITE(121420))); }), NM(464), SITE(121421)); if (t180796.none()) goto L180793; get(t180796, NM(465), SITE(121422)); }); L180793: t180794; }); }); truthy(t180798) ? t180798 : Value(0.0); }); add(t180801, Value(Jmax(0.0, (num(({ const Value t180799 = get(K2_82264, NM(150), SITE(121423)); ({ const Value t180800[] = {X_82265}; invoke(t180799, NM(42), SITE(121424), t180800, uint32_t(1)); }); })) - 5.5)))); });
}
// function 93916
Value w13491(const Call& c) { (void)c;     const Value t183706 = listOf(c[0]); Value x_83216 = element(t183706, 0.0); Value y_83217 = element(t183706, 1.0); 
return f13489(x_83216, y_83217);
}
// function 93920
Value w13493(const Call& c) { (void)c;     Value x_83219 = c[0]; 
return f13490(listed({listed({add(x_83219, Value(0.5)), Value(0.4)}), listed({add(x_83219, Value(0.5)), Value(13.0)})}));
}
// function 94063
Value w13506(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83308 = c.fn->held_()[0]; const Value u_83311 = c.fn->held_()[1]; const Value K2_83307 = c.fn->held_()[2]; const Value T6_83309 = c.fn->held_()[3]; const Value f3_83310 = c.fn->held_()[4];   
{ double e_83313 = 0.0;
for (; (e_83313 < 5.0); (e_83313 = (e_83313 + 1.0))) {
{
double X_83314 = (num(({ Value t183984 = add(get(q2_83308, NM(78), SITE(123113)), u_83311); add(t183984, Value((e_83313 * 1.9))); })) - 4.0); Value P15_83315 = ({ const Value t183985[] = {K2_83307, T6_83309, Value(X_83314), ({ Value t183986 = get(q2_83308, NM(139), SITE(123114)); add(t183986, Value((double(i32(e_83313) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3061, undefined, t183985, uint32_t(4)); }); Value c0_83316 = ({ const Value t183987[] = {({ Value t183989 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t183989, Jmod(double(i32(num(({ double t183988 = e_83313; add(Value(t183988), get(q2_83308, NM(141), SITE(123115))); }))) & i32(1023.0)), 5.0)); })}; call(f3_83310, undefined, t183987, uint32_t(1)); }); double b_83317 = (0.04 * std::sin(({ double t183990 = (num(get(K2_83307, NM(154), SITE(123116))) * 1.4); (t183990 + e_83313); })));
(void)({ const Value t183991 = P15_83315; ({ const Value t183992[] = {listed({listed({Value((-0.8)), Value((0.1 + b_83317))}), listed({Value((-0.8)), Value((0.42 + b_83317)), Value(0.0), Value((0.42 + b_83317))}), listed({Value(0.8), Value((0.42 + b_83317)), Value(0.8), Value((0.1 + b_83317))}), listed({Value(0.7), Value(((-0.12) + b_83317)), Value(0.0), Value(((-0.12) + b_83317))}), listed({Value((-0.7)), Value(((-0.12) + b_83317)), Value((-0.8)), Value((0.1 + b_83317))})}), c0_83316}; invoke(t183991, NM(522), SITE(123117), t183992, uint32_t(2)); }); });
if ((e_83313 == 2.0)) {
{
(void)({ const Value t183993 = P15_83315; ({ const Value t183994[] = {Value((-0.32)), Value((0.3 + b_83317)), Value(0.64), Value(0.36), ({ const Value t183995[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_83310, undefined, t183995, uint32_t(1)); })}; invoke(t183993, NM(113), SITE(123118), t183994, uint32_t(5)); }); });
(void)({ const Value t183996 = P15_83315; ({ const Value t183997[] = {Value((-0.34)), Value((0.62 + b_83317)), Value(0.68), Value(0.1), ({ const Value t183998[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83310, undefined, t183998, uint32_t(1)); })}; invoke(t183996, NM(113), SITE(123119), t183997, uint32_t(5)); }); });
continue;
}
}
Value sk_83318 = ({ const Value t183999[] = {({ Value t184000 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t184000, Jmod(e_83313, 3.0)); })}; call(f3_83310, undefined, t183999, uint32_t(1)); });
(void)({ const Value t184001 = P15_83315; ({ const Value t184002[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_83317))}), listed({Value(0.3), Value((0.42 + b_83317))}), listed({Value(1.0), Value((0.36 + b_83317))})})}), sk_83318, Value(Jmax(1.4, (0.18 * num(get(P15_83315, NM(265), SITE(123120))))))}; invoke(t184001, NM(276), SITE(123121), t184002, uint32_t(3)); }); });
(void)({ const Value t184003 = P15_83315; ({ const Value t184004[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_83317))}), listed({Value(0.12), Value((0.46 + b_83317))})})}), ({ const Value t184005[] = {({ Value t184007 = G.SHADE_2948; element(t184007, Jmod(double(i32(num(({ double t184006 = e_83313; add(Value(t184006), get(q2_83308, NM(141), SITE(123122))); }))) & i32(1023.0)), 6.0)); })}; call(f3_83310, undefined, t184005, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_83315, NM(265), SITE(123123))))))}; invoke(t184003, NM(276), SITE(123124), t184004, uint32_t(3)); }); });
(void)({ const Value t184008 = P15_83315; ({ const Value t184009[] = {Value((-0.62)), Value((0.6 + b_83317)), Value(0.14), sk_83318, Value(false)}; invoke(t184008, NM(262), SITE(123125), t184009, uint32_t(5)); }); });
(void)({ const Value t184010 = P15_83315; ({ const Value t184011[] = {listed({listed({Value((-0.86)), Value((0.66 + b_83317))}), listed({Value((-0.62)), Value((0.82 + b_83317))}), listed({Value((-0.4)), Value((0.66 + b_83317))})}), ({ const Value t184012[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_83310, undefined, t184012, uint32_t(1)); }), Value(false)}; invoke(t184010, NM(275), SITE(123126), t184011, uint32_t(3)); }); });
}
} }
return undefined;
}
// spot2 95676
Value w13642(const Call& c) { (void)c;     Value w_83787 = c[0]; Value s2_83788 = c[1]; 
Value c2_83789 = ({ const Value t185064 = w_83787; ({ const Value t185065[] = {s2_83788}; invoke(t185064, NM(118), SITE(123778), t185065, uint32_t(1)); }); });
return ({ const Value t185073 = ({ const Value t185072 = ({ Value t185067; t185067 = ({ const Value t185068 = get(c2_83789, NM(1048), SITE(123779)); if (t185068.none()) goto L185066; get(t185068, NM(3283), SITE(123780)); }); L185066: t185067; }); truthy(t185072) ? t185072 : ({ Value t185070; t185070 = ({ const Value t185071 = get(c2_83789, NM(1021), SITE(123781)); if (t185071.none()) goto L185069; get(t185071, NM(3283), SITE(123782)); }); L185069: t185070; }); }); truthy(t185073) ? t185073 : null; });
}
// L5 96326
double f13710(double u_84083, Value w_84074) { 
return ({ double t185578 = ((-num(w_84074)) / 2.0); (t185578 + ((num(w_84074) * 0.5) * Jpow(u_84083, 2.2))); });
}
// tree 96522
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84226 = c[0]; Value w_84227 = c[1]; Value h4_84228 = c[2]; Value sd_84229 = c[3]; 
double k_84231 = Jmod(num(sd_84229), 3.0); Value tr_84232 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t185841 = B13_84226; ({ const Value t185842[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f13731(1.0, sd_84229)) - 0.5)) * num(w_84227))), Value((num(h4_84228) * 0.5))})}), tr_84232, Value((num(h4_84228) * 0.045))}; invoke(t185841, NM(49), SITE(124209), t185842, uint32_t(3)); }); });
if ((k_84231 == 2.0)) {
{
{ double i_84234 = 0.0;
for (; (i_84234 < 7.0); (i_84234 = (i_84234 + 1.0))) {
{
double y_84235 = (num(h4_84228) * (0.2 + (0.11 * i_84234))); double W9_84236 = ({ double t185844 = (num(w_84227) * 0.42); (t185844 * (1.0 - (i_84234 / 8.0))); });
(void)({ const Value t185845 = B13_84226; ({ const Value t185846[] = {listed({listed({Value((-W9_84236)), Value(y_84235)}), listed({Value(((-W9_84236) * 0.3)), Value((y_84235 + (num(h4_84228) * 0.2)))}), listed({Value((W9_84236 * 0.3)), Value((y_84235 + (num(h4_84228) * 0.2)))}), listed({Value(W9_84236), Value(y_84235)})}), element(G.LEAFS_3162, 2.0), Value(0.16)}; invoke(t185845, NM(275), SITE(124210), t185846, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t185847(listed({Value((-0.2)), Value(0.22)})); t185847.next();) { Value x_84237 = t185847.now();
(void)({ const Value t185848 = B13_84226; ({ const Value t185849[] = {listed({listed({Value(0.0), Value((num(h4_84228) * 0.34))}), listed({Value((num(x_84237) * num(w_84227))), Value((num(h4_84228) * 0.6))})}), tr_84232, Value((num(h4_84228) * 0.025))}; invoke(t185848, NM(49), SITE(124211), t185849, uint32_t(3)); }); });
}
{ double e_84238 = 0.0;
for (; (e_84238 < 3.0); (e_84238 = (e_84238 + 1.0))) {
{
Value c2_84239 = get(B13_84226, NM(160), SITE(124212));
(void)({ const Value t185851 = c2_84239; invoke(t185851, NM(180), SITE(124213), nullptr, uint32_t(0)); });
{ double i_84240 = 0.0;
for (; (i_84240 < 9.0); (i_84240 = (i_84240 + 1.0))) {
{
double a2_84241 = ({ double t185853 = (i_84240 / 9.0); (t185853 * G.TAU47_3152); }); double R5_84242 = (num(w_84227) * (0.13 + (0.07 * num(f13731(({ double t185854 = i_84240; (t185854 + (e_84238 * 9.0)); }), sd_84229))))); double X_84243 = ({ double t185856 = ({ double t185855 = (std::cos(a2_84241) * num(w_84227)); (t185855 * (0.27 - (0.06 * e_84238))); }); (t185856 + (((e_84238 - 1.0) * 0.04) * num(w_84227))); }); double Y_84244 = ({ double t185858 = (num(h4_84228) * (0.66 + (0.03 * e_84238))); (t185858 + ({ double t185857 = (std::sin(a2_84241) * num(h4_84228)); (t185857 * (0.19 - (0.05 * e_84238))); })); });
(void)({ const Value t185859 = c2_84239; ({ const Value t185860[] = {Value((X_84243 + R5_84242)), Value(Y_84244)}; invoke(t185859, NM(187), SITE(124214), t185860, uint32_t(2)); }); });
(void)({ const Value t185861 = c2_84239; ({ const Value t185862[] = {Value(X_84243), Value(Y_84244), Value(R5_84242), Value(0.0), Value(G.TAU47_3152)}; invoke(t185861, NM(196), SITE(124215), t185862, uint32_t(5)); }); });
}
} }
(void)({ const Value t185867 = ({ const Value t185863 = B13_84226; ({ const Value t185864[] = {({ const Value t185865[] = {({ Value t185866 = G.LEAFS_3162; element(t185866, double(i32(num(add(sd_84229, Value(k_84231)))) & i32(3.0))); }), (truthy(e_84238) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_84238) ? (0.1 * e_84238) : 0.3))}; call(G.mixc3_3155, undefined, t185865, uint32_t(3)); })}; invoke(t185863, NM(763), SITE(124216), t185864, uint32_t(1)); }); }); set(c2_84239, NM(27), t185867, SITE(124217)); t185867; });
(void)({ const Value t185868 = c2_84239; invoke(t185868, NM(182), SITE(124218), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// win2 96557
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84259 = c[0]; Value x_84260 = c[1]; Value y_84261 = c[2]; Value w_84262 = c[3]; Value h4_84263 = c[4]; Value t185888 = c[5]; if (t185888.undef()) t185888 = G.WARM20_3156; Value tint4_84264 = t185888; Value t185889 = c[6]; if (t185889.undef()) t185889 = Value(1.0); Value on13_84265 = t185889; Value t185890 = c[7]; if (t185890.undef()) t185890 = Value(1.0); Value bars7_84266 = t185890; 
(void)({ const Value t185891 = B13_84259; ({ const Value t185892[] = {Value((num(x_84260) - 0.08)), Value((num(y_84261) - 0.08)), add(w_84262, Value(0.16)), add(h4_84263, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t185891, NM(113), SITE(124234), t185892, uint32_t(6)); }); });
(void)({ const Value t185893 = B13_84259; ({ const Value t185894[] = {x_84260, y_84261, w_84262, h4_84263, (truthy(on13_84265) ? ({ const Value t185895 = B13_84259; ({ const Value t185896[] = {tint4_84264, Value(0.95), Value(0.34)}; invoke(t185895, NM(132), SITE(124235), t185896, uint32_t(3)); }); }) : ({ const Value t185897[] = {B13_84259, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim2_3182, undefined, t185897, uint32_t(3)); })), Value(0.4)}; invoke(t185893, NM(113), SITE(124236), t185894, uint32_t(6)); }); });
if (truthy(bars7_84266)) {
{
(void)({ const Value t185898 = B13_84259; ({ const Value t185899[] = {listed({listed({add(x_84260, Value((num(w_84262) / 2.0))), y_84261}), listed({add(x_84260, Value((num(w_84262) / 2.0))), add(y_84261, h4_84263)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t185898, NM(49), SITE(124237), t185899, uint32_t(3)); }); });
(void)({ const Value t185900 = B13_84259; ({ const Value t185901[] = {listed({listed({x_84260, add(y_84261, Value((num(h4_84263) * 0.6)))}), listed({add(x_84260, w_84262), add(y_84261, Value((num(h4_84263) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t185900, NM(49), SITE(124238), t185901, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t185902 = get(B13_84259, NM(146), SITE(124239)); !truthy(t185902) ? t185902 : on13_84265; }))) {
(void)({ const Value t185903 = B13_84259; ({ const Value t185904[] = {add(x_84260, Value((num(w_84262) / 2.0))), add(y_84261, Value((num(h4_84263) / 2.0))), Value((num(w_84262) * 1.3)), tint4_84264, Value(0.18)}; invoke(t185903, NM(240), SITE(124240), t185904, uint32_t(5)); }); });
}
return undefined;
}
// hoop 96862
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84450 = c[0]; 
(void)({ const Value t186341 = B13_84450; ({ const Value t186342[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t186341, NM(49), SITE(124410), t186342, uint32_t(3)); }); });
(void)({ const Value t186343 = B13_84450; ({ const Value t186344[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE20_3176, Value(0.6)}; invoke(t186343, NM(113), SITE(124411), t186344, uint32_t(6)); }); });
(void)({ const Value t186345 = B13_84450; ({ const Value t186346[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t186345, NM(49), SITE(124412), t186346, uint32_t(3)); }); });
for (Walk t186347(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t186347.next();) { Value x_84451 = t186347.now();
(void)({ const Value t186348 = B13_84450; ({ const Value t186349[] = {listed({listed({x_84451, Value(6.2)}), listed({Value((1.32 + ((num(x_84451) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE20_3176, Value(0.03), Value(0.8)}; invoke(t186348, NM(49), SITE(124413), t186349, uint32_t(4)); }); });
}
(void)({ const Value t186350 = B13_84450; ({ const Value t186351[] = {TX(8913), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t186350, NM(39), SITE(124414), t186351, uint32_t(5)); }); });
return undefined;
}
// yoga 97182
Value w13813(const Call& c) { (void)c;     Value E2_84628 = c[0]; 
if (less(get(E2_84628, NM(1094), SITE(124717)), Value(0.3), 0)) {
return undefined;
}
Value p_84629 = ({ Value t186803 = listed({TX(1393), TX(591), TX(8199), TX(8927)}); element(t186803, std::floor(double(i32(num(({ double t186802 = (num(get(E2_84628, NM(153), SITE(124718))) / 9.0); add(Value(t186802), get(E2_84628, NM(141), SITE(124719))); }))) & i32(3.0)))); });
{ double k_84630 = 0.0;
for (; (k_84630 < 5.0); (k_84630 = (k_84630 + 1.0))) {
{
(void)({ const Value t186805 = get(E2_84628, NM(832), SITE(124720)); ({ const Value t186806[] = {Value(((-3.6) + (k_84630 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t186807 = E2_84628; ({ const Value t186808[] = {({ Value t186809 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t186809, Jmod(k_84630, 3.0)); })}; invoke(t186807, NM(194), SITE(124721), t186808, uint32_t(1)); }); }), Value(false)}; invoke(t186805, NM(113), SITE(124722), t186806, uint32_t(6)); }); });
(void)({ const Value t186810 = E2_84628; ({ const Value t186811[] = {Value((1.0 + k_84630)), Value(((-3.0) + (k_84630 * 1.8))), made(SHAPE(2079), {p_84629, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t186810, NM(731), SITE(124723), t186811, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 97721
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value k_84740 = c[0]; 
return element(G.BEASTS_1405, k_84740);
}
// PLANTER 97821
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84755 = c[0]; Value w_84756 = c[1]; Value h4_84757 = c[2]; Value sd_84758 = c[3]; 
(void)({ const Value t187027 = B13_84755; ({ const Value t187028[] = {Value(((-num(w_84756)) / 2.0)), Value(0.0), w_84756, Value(0.5), element(G.STONE3_3163, 2.0)}; invoke(t187027, NM(113), SITE(124886), t187028, uint32_t(5)); }); });
(void)({ const Value t187029 = B13_84755; ({ const Value t187030[] = {Value(((-num(w_84756)) / 2.0)), Value(0.5), w_84756, h4_84757, sd_84758, Value(1.1)}; invoke(t187029, NM(72), SITE(124887), t187030, uint32_t(6)); }); });
Value c2_84759 = get(B13_84755, NM(160), SITE(124888));
(void)({ const Value t187031 = c2_84759; invoke(t187031, NM(180), SITE(124889), nullptr, uint32_t(0)); });
{ double i_84760 = 0.0;
for (; ({ double t187033 = i_84760; (t187033 < (num(w_84756) * 4.0)); }); (i_84760 = (i_84760 + 1.0))) {
{
double x_84761 = ({ double t187035 = ((-num(w_84756)) / 2.0); (t187035 + (num(w_84756) * num(({ const Value t187034[] = {sd_84758, Value(i_84760)}; call(G.hash_264, undefined, t187034, uint32_t(2)); })))); }); double y_84762 = (0.6 + (num(h4_84757) * num(({ const Value t187036[] = {sd_84758, Value(i_84760), Value(2.0)}; call(G.hash_264, undefined, t187036, uint32_t(3)); }))));
(void)({ const Value t187037 = c2_84759; ({ const Value t187038[] = {Value((x_84761 + 0.09)), Value(y_84762)}; invoke(t187037, NM(187), SITE(124890), t187038, uint32_t(2)); }); });
(void)({ const Value t187039 = c2_84759; ({ const Value t187040[] = {Value(x_84761), Value(y_84762), Value(0.09), Value(0.0), Value(G.TAU49_3209)}; invoke(t187039, NM(196), SITE(124891), t187040, uint32_t(5)); }); });
}
} }
(void)({ const Value t187044 = ({ const Value t187041 = B13_84755; ({ const Value t187042[] = {({ Value t187043 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t187043, double(i32(num(sd_84758)) & i32(3.0))); })}; invoke(t187041, NM(763), SITE(124892), t187042, uint32_t(1)); }); }); set(c2_84759, NM(27), t187044, SITE(124893)); t187044; });
(void)({ const Value t187045 = c2_84759; invoke(t187045, NM(182), SITE(124894), nullptr, uint32_t(0)); });
return undefined;
}
// function 100952
Value w14011(const Call& c) { (void)c;   const Value T6_85466 = c.fn->held_()[0];  Value q2_85470 = c[0]; 
return ({ const Value t189008 = T6_85466; ({ const Value t189009[] = {q2_85470}; invoke(t189008, NM(832), SITE(126018), t189009, uint32_t(1)); }); });
}
// span4 102413
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value d_86029 = c[0]; Value a2_86030 = c[1]; Value b_86031 = c[2]; Value c2_86032 = c[3]; Value e_86033 = c[4]; 
return Value(({ Value t190291 = ({ const Value t190289[] = {d_86029, a2_86030, b_86031}; call(G.ease_263, undefined, t190289, uint32_t(3)); }); (num(t190291) * (1.0 - num(({ const Value t190290[] = {d_86029, c2_86032, e_86033}; call(G.ease_263, undefined, t190290, uint32_t(3)); })))); }));
}
// seasonHue 103239
Value w14200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86457 = c[0]; 
Value d_86458 = ({ const Value t191044[] = {K2_86457}; call(G.dayOf2_3424, undefined, t191044, uint32_t(1)); }); Value r_86459 = ({ const Value t191045 = G.WHEN_3429; ({ const Value t191046[] = {d_86458}; invoke(t191045, NM(823), SITE(127135), t191046, uint32_t(1)); }); }); double b_86460 = ({ Value t191049 = ({ const Value t191047 = G.WHEN_3429; ({ const Value t191048[] = {d_86458}; invoke(t191047, NM(305), SITE(127136), t191048, uint32_t(1)); }); }); (num(t191049) * (1.0 - num(r_86459))); }); Value s2_86461 = ({ const Value t191050 = G.WHEN_3429; ({ const Value t191051[] = {Value((num(d_86458) - 5.0))}; invoke(t191050, NM(3301), SITE(127137), t191051, uint32_t(1)); }); });
return listed({({ const Value t191052[] = {({ const Value t191053[] = {({ const Value t191054[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_86459}; call(G.rgb7_3431, undefined, t191054, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_86460 * 0.85))}; call(G.rgb7_3431, undefined, t191053, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_86461) * 0.5))}; call(G.rgb7_3431, undefined, t191052, uint32_t(3)); }), ({ const Value t191055[] = {({ const Value t191056[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_86459}; call(G.rgb7_3431, undefined, t191056, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_86460 * 0.8))}; call(G.rgb7_3431, undefined, t191055, uint32_t(3)); })});
}
// nightTex 103391
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86579 = c[0]; Value px3_86580 = c[1]; Value a2_86581 = c[2]; Value b_86582 = c[3]; Value d_86583 = c[4]; 
double key7_86584 = ({ Value t191240 = add(Value(({ double t191239 = ({ double t191238 = (num(px3_86580) * 1000.0); (t191238 + (num(a2_86581) * 100.0)); }); (t191239 + (num(b_86582) * 10.0)); })), d_86583); (num(t191240) * (equal(get(get(K2_86579, NM(160), SITE(127244)), NM(339), SITE(127245)), Value(true)) ? (-1.0) : 1.0)); });
Value t_86585 = ({ const Value t191241 = G.NIGHT2_3503; ({ const Value t191242[] = {Value(key7_86584)}; invoke(t191241, NM(197), SITE(127246), t191242, uint32_t(1)); }); });
if (({ Value t191243 = t_86585; !equal(t191243, ({ 0.0; undefined; })); })) {
return t_86585;
}
Value o_86586 = ({ const Value t191244[] = {Value((16.0 * num(px3_86580))), Value((32.0 * num(px3_86580)))}; call(G.can3_3500, undefined, t191244, uint32_t(2)); }); Value g_86587 = ({ Value t191246; t191246 = ({ const Value t191247 = o_86586; if (t191247.none()) goto L191245; const Value t191248 = get(t191247, NM(43), SITE(127247)); if (t191248.none()) goto L191245; ({ const Value t191249[] = {TX(20)}; call(t191248, t191247, t191249, uint32_t(1)); }); }); L191245: t191246; });
if ((!truthy(g_86587) || !truthy(get(get(K2_86579, NM(160), SITE(127248)), NM(3174), SITE(127249))))) {
return null;
}

{ double e_86592 = 0.0;
for (; (e_86592 < 32.0); (e_86592 = (e_86592 + 1.0))) {
{ double k_86593 = 0.0;
for (; (k_86593 < 16.0); (k_86593 = (k_86593 + 1.0))) {
{
Value v_86594 = ({ double t191252 = e_86592; f14221(t191252, k_86593, 1.0); }); Value al_86595 = (less(v_86594, Value(0.3), 0) ? a2_86581 : (less(v_86594, Value(0.62), 0) ? b_86582 : (less(v_86594, Value(0.74), 0) ? d_86583 : Value(0.0)))); Value u_86596 = ({ double t191253 = e_86592; f14221(t191253, k_86593, 3.0); }); Value col_86597 = (less(v_86594, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_86596)))), Value(110.0)}) : (less(u_86596, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_86596, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row8_86598 = ((less(v_86594, Value(0.3), 3) && less(v_86594, Value(0.62), 0)) && less(f14221(e_86592, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t191257 = (truthy(al_86595) ? glue({TX(94), ({ const Value t191254 = col_86597; ({ const Value t191255[] = {Value(function(w14222, "", 1, {}, 2))}; invoke(t191254, NM(16), SITE(127250), t191255, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t191256 = e_86592; f14221(t191256, k_86593, 4.0); })))) * num(al_86595)) / 6.0)), TX(22)}) : TX(8998)); set(g_86587, NM(27), t191257, SITE(127251)); t191257; });
(void)({ const Value t191258 = g_86587; ({ const Value t191259[] = {Value(({ double t191260 = (k_86593 * num(px3_86580)); (t191260 + (row8_86598 ? 0.0 : (num(px3_86580) * 0.14))); })), Value(({ double t191261 = (e_86592 * num(px3_86580)); (t191261 + (num(px3_86580) * 0.24)); })), (row8_86598 ? px3_86580 : Value((num(px3_86580) * 0.72))), Value((num(px3_86580) * 0.56))}; invoke(t191258, NM(46), SITE(127252), t191259, uint32_t(4)); }); });
}
} }
} }
(void)(t_86585 = ({ const Value t191262 = get(K2_86579, NM(160), SITE(127253)); ({ const Value t191263[] = {o_86586, TX(7598)}; invoke(t191262, NM(3174), SITE(127254), t191263, uint32_t(2)); }); }));
(void)({ const Value t191264 = G.NIGHT2_3503; ({ const Value t191265[] = {Value(key7_86584), t_86585}; invoke(t191264, NM(200), SITE(127255), t191265, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3503, NM(198), SITE(127256)), Value(70.0), 1)) {
(void)({ const Value t191266 = G.NIGHT2_3503; ({ const Value t191267[] = {get(({ const Value t191269 = ({ const Value t191268 = G.NIGHT2_3503; invoke(t191268, NM(479), SITE(127257), nullptr, uint32_t(0)); }); invoke(t191269, NM(535), SITE(127258), nullptr, uint32_t(0)); }), NM(536), SITE(127259))}; invoke(t191266, NM(537), SITE(127260), t191267, uint32_t(1)); }); });
}
return t_86585;
}
// konbini 104867
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86857 = c[0]; Value i_86858 = c[1]; Value T6_86859 = c[2]; 
const Value t191615 = T6_86859; needObject(t191615); Value r_86860 = get(t191615, NM(158), SITE(127408)); Value P15_86861 = ({ const Value t191616[] = {K2_86857, T6_86859}; call(G.at9_3543, undefined, t191616, uint32_t(2)); }); Value f3_86862 = ({ const Value t191617[] = {K2_86857}; call(G.near6_2704, undefined, t191617, uint32_t(1)); }); double w_86863 = (14.0 + (3.0 * num(({ const Value t191618[] = {Value(1.0)}; call(r_86860, undefined, t191618, uint32_t(1)); })))); Value s2_86864 = get(i_86858, NM(137), SITE(127409));
(void)({ const Value t191619 = P15_86861; ({ const Value t191620[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t191621[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_86862, undefined, t191621, uint32_t(1)); }), Value(false)}; invoke(t191619, NM(275), SITE(127410), t191620, uint32_t(3)); }); });
(void)({ Value t191622 = get(i_86858, NM(78), SITE(127411)); f3880(K2_86857, P15_86861, ((-w_86863) / 2.0), w_86863, s2_86864, t191622, get(i_86858, NM(139), SITE(127412))); });
const Value t191625 = listOf(({ Value t191624 = G.KONBINI_3550; element(t191624, ({ const Value t191623[] = {s2_86864, Value(4.0)}; call(G.mod2_3490, undefined, t191623, uint32_t(2)); })); })); Value st6_86865 = element(t191625, 1.0);
(void)({ const Value t191626 = P15_86861; ({ const Value t191627[] = {listed({listed({listed({Value(((w_86863 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_86863 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t191628[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_86862, undefined, t191628, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_86861, NM(265), SITE(127413))))))}; invoke(t191626, NM(276), SITE(127414), t191627, uint32_t(3)); }); });
(void)({ const Value t191629 = st6_86865; ({ const Value t191630[] = {Value(function(w14279, "", 2, {P15_86861, Value(w_86863), K2_86857}, 2))}; invoke(t191629, NM(21), SITE(127415), t191630, uint32_t(1)); }); });
(void)({ const Value t191631 = P15_86861; ({ const Value t191632[] = {Value(((w_86863 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t191631, NM(113), SITE(127416), t191632, uint32_t(5)); }); });
(void)({ const Value t191633 = P15_86861; ({ const Value t191634[] = {element(({ Value t191636 = G.KONBINI_3550; element(t191636, ({ const Value t191635[] = {s2_86864, Value(4.0)}; call(G.mod2_3490, undefined, t191635, uint32_t(2)); })); }), 0.0), Value(((w_86863 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t191637 = K2_86857; ({ const Value t191638[] = {element(st6_86865, 0.0), Value(0.98)}; invoke(t191637, NM(263), SITE(127417), t191638, uint32_t(2)); }); })}; invoke(t191633, NM(39), SITE(127418), t191634, uint32_t(5)); }); });
(void)({ const Value t191639[] = {K2_86857, P15_86861, Value(((w_86863 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(9002), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(601), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate4_3442, undefined, t191639, uint32_t(9)); });
(void)({ const Value t191640[] = {K2_86857, P15_86861, Value(((w_86863 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_86865, 0.0), Value(0.5)}; call(G.halo4_3441, undefined, t191640, uint32_t(8)); });
for (Walk t191641(listed({listed({Value((((-w_86863) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_86863 / 2.0) + 1.0)), Value(2.0)})})); t191641.next();) { const Value t191642 = listOf(t191641.now()); Value a2_86868 = element(t191642, 0.0); Value k_86869 = element(t191642, 1.0);
if (less(({ const Value t191643[] = {add(Value(10.0), k_86869)}; call(r_86860, undefined, t191643, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t191644[] = {K2_86857, add(get(i_86858, NM(78), SITE(127419)), a2_86868), Value((num(get(i_86858, NM(139), SITE(127420))) - 3.2)), ({ Value t191646 = listed({TX(2384), TX(2385), TX(2388), TX(2477), TX(2387), TX(2441)}); element(t191646, double(i32((num(({ const Value t191645[] = {add(Value(14.0), k_86869)}; call(r_86860, undefined, t191645, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t191647[] = {add(Value(18.0), k_86869)}; call(r_86860, undefined, t191647, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_86864, k_86869)}; call(G.park3_3546, undefined, t191644, uint32_t(6)); });
}
}
return undefined;
}
// stopsign 107667
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88427 = c[0]; Value q2_88428 = c[1]; Value T6_88429 = c[2]; 
Value P15_88430 = ({ const Value t196188[] = {K2_88427, T6_88429}; call(G.at10_3582, undefined, t196188, uint32_t(2)); }); Value f3_88431 = ({ const Value t196189[] = {K2_88427}; call(G.near6_2704, undefined, t196189, uint32_t(1)); });
(void)({ const Value t196190[] = {K2_88427, P15_88430, Value(0.0), Value(2.7)}; call(G.mast3_3591, undefined, t196190, uint32_t(4)); });
(void)({ const Value t196191 = P15_88430; ({ const Value t196192[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t196193[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_88431, undefined, t196193, uint32_t(1)); })}; invoke(t196191, NM(275), SITE(129903), t196192, uint32_t(2)); }); });
(void)({ const Value t196194 = P15_88430; ({ const Value t196195[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t196196[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_88431, undefined, t196196, uint32_t(1)); }), Value(1.0)}; invoke(t196194, NM(276), SITE(129904), t196195, uint32_t(3)); }); });
(void)({ const Value t196197 = P15_88430; ({ const Value t196198[] = {TX(9138), Value(0.0), Value(2.62), Value(0.19), ({ const Value t196199[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_88431, undefined, t196199, uint32_t(1)); })}; invoke(t196197, NM(39), SITE(129905), t196198, uint32_t(5)); }); });
if (less(({ const Value t196200 = T6_88429; ({ const Value t196201[] = {Value(1.0)}; invoke(t196200, NM(158), SITE(129906), t196201, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196202[] = {K2_88427, P15_88430, Value(0.0), Value(1.5), Value(0.36), Value(function(w14505, "", 0, {P15_88430, f3_88431}, 2))}; call(G.diamond_3592, undefined, t196202, uint32_t(6)); });
}
return undefined;
}
// function 107883
Value w14523(const Call& c) { (void)c;   const Value P15_88522 = c.fn->held_()[0]; const Value K2_88517 = c.fn->held_()[1]; const Value T6_88520 = c.fn->held_()[2];  const Value t196463 = listOf(c[0]); Value t_88528 = element(t196463, 0.0); Value p_88529 = element(t196463, 1.0); Value q2_88530 = element(t196463, 2.0); Value lit8_88531 = element(t196463, 3.0); Value e_88532 = c[1]; 
double y_88533 = (4.9 - (num(e_88532) * 1.14));
(void)({ const Value t196464 = P15_88522; ({ const Value t196465[] = {Value((-1.7)), Value(y_88533), Value(3.4), Value(1.06), f14521(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_88517, T6_88520)}; invoke(t196464, NM(113), SITE(130049), t196465, uint32_t(5)); }); });
(void)({ const Value t196466 = P15_88522; ({ const Value t196467[] = {t_88528, Value((-1.55)), Value((y_88533 + 0.34)), Value(0.32), ({ const Value t196468 = K2_88517; ({ const Value t196469[] = {q2_88530, Value(1.0)}; invoke(t196468, NM(263), SITE(130050), t196469, uint32_t(2)); }); }), TX(13)}; invoke(t196466, NM(39), SITE(130051), t196467, uint32_t(6)); }); });
(void)({ const Value t196470 = P15_88522; ({ const Value t196471[] = {f14522(p_88529), Value(1.55), Value((y_88533 + 0.18)), Value(0.78), ({ const Value t196472 = K2_88517; ({ const Value t196473[] = {lit8_88531, Value(0.98)}; invoke(t196472, NM(263), SITE(130052), t196473, uint32_t(2)); }); }), TX(9)}; invoke(t196470, NM(39), SITE(130053), t196471, uint32_t(6)); }); });
return undefined;
}
// noon2 109328
Value w14643(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_88955 = c.fn->held_()[0]; const Value at18_88921 = c.fn->held_()[1]; Box* notes_88929 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_88950 = c.fn->held_()[3]; Box* m3_88926 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_88951 = num(c.fn->held_()[5]); const double TW_88945 = num(c.fn->held_()[6]); const double kx2_88947 = num(c.fn->held_()[7]); const double oy_88952 = num(c.fn->held_()[8]); const double TH2_88946 = num(c.fn->held_()[9]); const double ky2_88948 = num(c.fn->held_()[10]); Box* form2_88956 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_89022 = get(self, NM(133), SITE(130588));
(void)({ const double t197300 = 12.5; set(self, NM(133), Value(t197300), SITE(130589)); t197300; });
{ Finally fin_197301([&] {
(void)({ const Value t197302 = h5_89022; set(self, NM(133), t197302, SITE(130590)); t197302; });
});
{
(void)call(go4_88955, undefined, nullptr, uint32_t(0));
(void)(form2_88956->v = ({ const Value t197303 = at18_88921; ({ const Value t197304[] = {made(SHAPE(2152), {notes_88929->v, out10_88950, m3_88926->v, Value(((-ox_88951) / num(m3_88926->v))), Value((((TW_88945 / kx2_88947) - ox_88951) / num(m3_88926->v))), Value((oy_88952 / num(m3_88926->v))), Value(((oy_88952 - (TH2_88946 / ky2_88948)) / num(m3_88926->v)))})}; invoke(t197303, NM(1354), SITE(130591), t197304, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 111744
Value w14823(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 113161
Value w14887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90259 = c[0]; Value stamps_90260 = c[1]; 
(void)({ const Value t199033 = gl_90259; set(self, NM(339), t199033, SITE(131706)); t199033; });
(void)({ const Value t199034 = stamps_90260; set(self, NM(152), t199034, SITE(131707)); t199034; });
(void)({ const Value t199037 = ({ const Value t199035 = gl_90259; ({ const Value t199036[] = {Value(G.S14_3921), Value(G.S14_3921)}; invoke(t199035, NM(1397), SITE(131708), t199036, uint32_t(2)); }); }); set(self, NM(1397), t199037, SITE(131709)); t199037; });
(void)({ const Value t199038 = construct(global(NM(439), SITE(131710)), nullptr, uint32_t(0)); set(self, NM(1716), t199038, SITE(131711)); t199038; });
(void)({ const Value t199039 = call(G.sheet3_3924, undefined, nullptr, uint32_t(0)); set(self, NM(160), t199039, SITE(131712)); t199039; });
(void)({ const Value t199041 = ({ const Value t199040[] = {Value((24.0 * 60000.0))}; construct(global(NM(1439), SITE(131713)), t199040, uint32_t(1)); }); set(self, NM(127), t199041, SITE(131714)); t199041; });
(void)({ const Value t199043 = ({ const Value t199042[] = {get(self, NM(127), SITE(131715))}; construct(global(NM(549), SITE(131716)), t199042, uint32_t(1)); }); set(self, NM(202), t199043, SITE(131717)); t199043; });
(void)({ const Value t199045 = ({ const Value t199044[] = {get(self, NM(127), SITE(131718))}; construct(global(NM(1199), SITE(131719)), t199044, uint32_t(1)); }); set(self, NM(578), t199045, SITE(131720)); t199045; });
return self;
}
// plant 113259
Value w14898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_90302 = c[0]; Value name_90303 = c[1]; Value pick7_90304 = c[2]; 
Value G21_90305 = element(get(K2_90302, NM(304), SITE(131791)), name_90303);
if (!truthy(G21_90305)) {
return null;
}
return ({ const Value t199164 = ({ const Value t199160 = self; ({ const Value t199161[] = {add(TX(1883), name_90303), pick7_90304, Value(function(w14899, "", 1, {G21_90305, pick7_90304, K2_90302, name_90303, self}, 2))}; invoke(t199160, NM(1707), SITE(131792), t199161, uint32_t(3)); }); }); !truthy(t199164) ? t199164 : ({ const Value t199162 = self; ({ const Value t199163[] = {name_90303, pick7_90304}; invoke(t199162, NM(2307), SITE(131793), t199163, uint32_t(2)); }); }); });
}
// function 113679
Value w14978(const Call& c) { (void)c;     Value f3_90712 = c[0]; 
return add(get(f3_90712, NM(1779), SITE(132318)), Value(0.8));
}
// function 113968
Value w15042(const Call& c) { (void)c;   const double l_91107 = num(c.fn->held_()[0]);  Value v_91108 = c[0]; 
return Value((num(v_91108) / l_91107));
}
// function 114134
Value w15098(const Call& c) { (void)c;   const Value h4_91358 = c.fn->held_()[0];  Value s2_91368 = c[0]; 
return Value((less(s2_91368, add(get(h4_91358, NM(126), SITE(132790)), Value(12.0)), 1) && less(s2_91368, Value((num(get(h4_91358, NM(127), SITE(132791))) - 12.0)), 0)));
}
// cross4 114687
Value w15205(const Call& c) { (void)c;     Value a0_91896 = c[0]; Value a1_91897 = c[1]; Value b0_91898 = c[2]; Value b1_91899 = c[3]; 
return Value((Jmin(num(a1_91897), num(b1_91899)) - Jmax(num(a0_91896), num(b0_91898))));
}
// function 117902
Value w15333(const Call& c) { (void)c;   const double mid5_92307 = num(c.fn->held_()[0]);  Value K2_92309 = c[0]; 
return f3749(K2_92309, mid5_92307, 800.0);
}
// W9 119102
Value f15488(Value e_93163, Value o_93164) { Globals& G = *now_; 
return listed({({ const Value t204285[] = {get(e_93163, NM(78), SITE(135700))}; call(G.toFro3_4154, undefined, t204285, uint32_t(1)); }), o_93164});
}
// R03 119345
Value w15539(const Call& c) { (void)c;   const Value at18_93329 = c.fn->held_()[0];  Value p_93340 = c[0]; Value o_93341 = c[1]; Value h4_93342 = c[2]; 
return ({ const Value t204766[] = {p_93340, o_93341, add(get(p_93340, NM(221), SITE(136094)), h4_93342)}; call(at18_93329, undefined, t204766, uint32_t(3)); });
}
// lid 123711
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95261 = c[0]; 
(void)({ const Value t209014 = P15_95261; ({ const Value t209015[] = {({ const Value t209016[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_4223, undefined, t209016, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t209014, NM(202), SITE(139554), t209015, uint32_t(3)); }); });
(void)({ const Value t209017 = P15_95261; ({ const Value t209018[] = {({ const Value t209019[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_4223, undefined, t209019, uint32_t(4)); }), TX(2685), Value(0.6)}; invoke(t209017, NM(202), SITE(139555), t209018, uint32_t(3)); }); });
return undefined;
}
// lid 124522
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95398 = c[0]; 
(void)({ const Value t210027 = P15_95398; ({ const Value t210028[] = {({ const Value t210029[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_4223, undefined, t210029, uint32_t(4)); }), TX(2685)}; invoke(t210027, NM(202), SITE(139837), t210028, uint32_t(2)); }); });
(void)({ const Value t210030 = P15_95398; ({ const Value t210031[] = {({ const Value t210032[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_4223, undefined, t210032, uint32_t(4)); }), TX(2685), Value(0.8)}; invoke(t210030, NM(202), SITE(139838), t210031, uint32_t(3)); }); });
return undefined;
}
// nose 124935
Value w16006(const Call& c) { (void)c;   const Value q2_95461 = c.fn->held_()[0];  Value P15_95462 = c[0]; 
(void)({ Value t210446 = get(q2_95461, NM(78), SITE(139947)); f5055(P15_95462, t210446, get(q2_95461, NM(2695), SITE(139948))); });
return undefined;
}
// nose 125306
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95517 = c[0]; 
(void)f5066(P15_95517, made(SHAPE(2262), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(403)}), Value(function(w16032, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t210700 = P15_95517; ({ const Value t210701[] = {TX(9388), Value(0.7), TX(2629), Value(0.6)}; invoke(t210700, NM(579), SITE(140024), t210701, uint32_t(4)); }); });
(void)({ const Value t210702 = P15_95517; ({ const Value t210703[] = {TX(9389), Value(0.7), TX(2629), Value(0.6)}; invoke(t210702, NM(204), SITE(140025), t210703, uint32_t(4)); }); });
(void)({ const Value t210704 = P15_95517; ({ const Value t210705[] = {({ const Value t210706[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4225, undefined, t210706, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t210704, NM(266), SITE(140026), t210705, uint32_t(4)); }); });
(void)({ const Value t210707 = P15_95517; ({ const Value t210708[] = {({ const Value t210709[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4225, undefined, t210709, uint32_t(7)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t210707, NM(204), SITE(140027), t210708, uint32_t(4)); }); });
for (Walk t210710(listed({Value(82.0), Value(100.0)})); t210710.next();) { Value x_95519 = t210710.now();
(void)({ const Value t210711 = P15_95517; ({ const Value t210712[] = {({ const Value t210713[] = {Value((num(x_95519) - 5.0)), Value(370.0), add(x_95519, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_4223, undefined, t210713, uint32_t(5)); }), TX(380)}; invoke(t210711, NM(127), SITE(140028), t210712, uint32_t(2)); }); });
}
(void)({ const Value t210714 = P15_95517; ({ const Value t210715[] = {({ const Value t210716[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_4223, undefined, t210716, uint32_t(5)); }), TX(246), Value(0.6)}; invoke(t210714, NM(127), SITE(140029), t210715, uint32_t(3)); }); });
(void)({ const Value t210717 = P15_95517; ({ const Value t210718[] = {({ const Value t210719[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_4223, undefined, t210719, uint32_t(5)); }), TX(1705), Value(0.7)}; invoke(t210717, NM(127), SITE(140030), t210718, uint32_t(3)); }); });
for (Walk t210720(listed({Value(52.0), Value(82.0)})); t210720.next();) { Value y_95520 = t210720.now();
(void)({ const Value t210721 = P15_95517; ({ const Value t210722[] = {({ const Value t210723[] = {Value(119.0), y_95520, Value(125.0), add(y_95520, Value(5.0)), Value(1.0)}; call(G.bx3_4223, undefined, t210723, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t210721, NM(127), SITE(140031), t210722, uint32_t(3)); }); });
}
return undefined;
}
// nose 127611
Value w16212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95987 = c[0]; 
for (Walk t213364(listed({Value(0.0), Value(46.0), Value(92.0)})); t213364.next();) { Value x_95988 = t213364.now();
(void)({ const Value t213365 = P15_95987; ({ const Value t213366[] = {({ const Value t213367[] = {listed({Value((num(x_95988) - (truthy(x_95988) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_95988, Value(5.0)), Value(121.0)}), listed({Value(((num(x_95988) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t213368 = (num(x_95988) * 1.24); (t213368 - (truthy(x_95988) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4222, undefined, t213367, uint32_t(4)); }), TX(371)}; invoke(t213365, NM(127), SITE(140924), t213366, uint32_t(2)); }); });
}
(void)({ const Value t213369 = P15_95987; ({ const Value t213370[] = {({ const Value t213371[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_4223, undefined, t213371, uint32_t(5)); }), TX(293)}; invoke(t213369, NM(202), SITE(140925), t213370, uint32_t(2)); }); });
(void)({ const Value t213372 = P15_95987; ({ const Value t213373[] = {({ const Value t213374[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_4223, undefined, t213374, uint32_t(4)); }), TX(2634)}; invoke(t213372, NM(127), SITE(140926), t213373, uint32_t(2)); }); });
return undefined;
}
// bonnet 131215
Value w16370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96936 = c[0]; 
(void)({ const Value t220680[] = {P15_96936, get(get(P15_96936, NM(143), SITE(143416)), NM(652), SITE(143417)), Value(function(w16371, "", 0, {P15_96936}, 2))}; call(G.dress7_4389, undefined, t220680, uint32_t(3)); });
return undefined;
}
// ring7 131593
Value f16384(Value x_97001, double y_97002, double r_97003, Value a2_97004, Value P15_96993) { Globals& G = *now_; 
(void)({ const Value t221485 = P15_96993; ({ const Value t221486[] = {({ const Value t221487[] = {x_97001, Value(y_97002), Value(r_97003)}; call(G.ov4_4383, undefined, t221487, uint32_t(3)); }), TX(378)}; invoke(t221485, NM(202), SITE(143686), t221486, uint32_t(2)); }); });
(void)({ const Value t221488 = P15_96993; ({ const Value t221489[] = {({ const Value t221490[] = {x_97001, Value(y_97002), Value(r_97003)}; call(G.ov4_4383, undefined, t221490, uint32_t(3)); }), Value((y_97002 - r_97003)), Value((y_97002 + r_97003)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.7)})})}; invoke(t221488, NM(266), SITE(143687), t221489, uint32_t(4)); }); });
(void)({ const Value t221491 = P15_96993; ({ const Value t221492[] = {({ const Value t221493[] = {x_97001, Value(y_97002), Value((r_97003 * 0.82))}; call(G.ov4_4383, undefined, t221493, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t221491, NM(202), SITE(143688), t221492, uint32_t(2)); }); });
return undefined;
}
// function 132280
Value w16411(const Call& c) { (void)c;   const Value p_97134 = c.fn->held_()[0]; const Value j_97141 = c.fn->held_()[1];  Value a2_97142 = c[0]; Value v_97143 = c[1]; Value m3_97144 = c[2]; 
return add(a2_97142, Value((num(v_97143) * num(element(p_97134, add(Value((num(m3_97144) * 2.0)), j_97141))))));
}
// front 133980
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97634 = c[0]; 
(void)({ const Value t225533 = P15_97634; ({ const Value t225534[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t225533, NM(754), SITE(145231), t225534, uint32_t(3)); }); });
(void)({ const Value t225535 = P15_97634; ({ const Value t225536[] = {TX(11920), TX(246)}; invoke(t225535, NM(202), SITE(145232), t225536, uint32_t(2)); }); });
Value O2_97635 = ({ const Value t225537[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_4462, undefined, t225537, uint32_t(1)); });
(void)({ const Value t225538[] = {P15_97634, O2_97635, Value(84.0), Value(137.0)}; call(G.shell3_4466, undefined, t225538, uint32_t(4)); });
(void)({ const Value t225539[] = {P15_97634, ({ const Value t225540[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4462, undefined, t225540, uint32_t(1)); }), ({ const Value t225541[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4462, undefined, t225541, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane8_4467, undefined, t225539, uint32_t(5)); });
(void)({ const Value t225542 = P15_97634; ({ const Value t225543[] = {TX(11921), Value(0.9), TX(246)}; invoke(t225542, NM(204), SITE(145233), t225543, uint32_t(3)); }); });
(void)({ const Value t225544 = P15_97634; ({ const Value t225545[] = {TX(11922), Value(0.9), TX(246)}; invoke(t225544, NM(204), SITE(145234), t225545, uint32_t(3)); }); });
(void)({ const Value t225546 = P15_97634; ({ const Value t225547[] = {({ const Value t225548[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_4462, undefined, t225548, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(0.35), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t225546, NM(266), SITE(145235), t225547, uint32_t(4)); }); });
(void)({ const Value t225549 = P15_97634; ({ const Value t225550[] = {TX(11923), Value(0.55), TX(2629), Value(0.8)}; invoke(t225549, NM(579), SITE(145236), t225550, uint32_t(4)); }); });
(void)({ const Value t225551 = P15_97634; ({ const Value t225552[] = {TX(11924), Value(0.6), TX(2629), Value(0.5)}; invoke(t225551, NM(579), SITE(145237), t225552, uint32_t(4)); }); });
(void)({ const Value t225553 = P15_97634; ({ const Value t225554[] = {TX(11925), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.05)})})}; invoke(t225553, NM(1923), SITE(145238), t225554, uint32_t(4)); }); });
(void)({ const Value t225555 = P15_97634; ({ const Value t225556[] = {TX(11926), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(293), Value(0.55)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t225555, NM(1923), SITE(145239), t225556, uint32_t(4)); }); });
Value G21_97636 = ({ const Value t225557[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4462, undefined, t225557, uint32_t(1)); });
(void)({ const Value t225558 = P15_97634; ({ const Value t225559[] = {G21_97636, TX(246)}; invoke(t225558, NM(202), SITE(145240), t225559, uint32_t(2)); }); });
{ double y_97637 = 54.0;
for (; (y_97637 < 70.0); (void)(y_97637 = (y_97637 + 2.0))) {
(void)({ const Value t225561 = P15_97634; ({ const Value t225562[] = {glue({TX(11927), Value(y_97637), TX(245), Value((((y_97637 < 57.0) || (y_97637 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_97637)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t225561, NM(579), SITE(145241), t225562, uint32_t(4)); }); });
} }
(void)({ const Value t225563[] = {P15_97634, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_4472, undefined, t225563, uint32_t(4)); });
(void)({ const Value t225564[] = {P15_97634, Value(61.4), Value(61.4), Value(7.5), TX(216)}; call(G.glassRound_4472, undefined, t225564, uint32_t(5)); });
(void)({ const Value t225565 = P15_97634; ({ const Value t225566[] = {({ const Value t225567[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4464, undefined, t225567, uint32_t(5)); }), TX(378)}; invoke(t225565, NM(127), SITE(145242), t225566, uint32_t(2)); }); });
(void)({ const Value t225568 = P15_97634; ({ const Value t225569[] = {({ const Value t225570[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4464, undefined, t225570, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2655), Value(0.8)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t225568, NM(1923), SITE(145243), t225569, uint32_t(4)); }); });
(void)({ const Value t225571 = P15_97634; ({ const Value t225572[] = {({ const Value t225573[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_4464, undefined, t225573, uint32_t(5)); }), TX(246)}; invoke(t225571, NM(127), SITE(145244), t225572, uint32_t(2)); }); });
for (Walk t225574(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t225574.next();) { Value x_97638 = t225574.now();
(void)({ const Value t225575 = P15_97634; ({ const Value t225576[] = {glue({TX(264), x_97638, TX(11928), x_97638, TX(11929)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225575, NM(579), SITE(145245), t225576, uint32_t(4)); }); });
}
(void)({ const Value t225577 = P15_97634; ({ const Value t225578[] = {TX(11930), Value(1.0), TX(2629), Value(0.95)}; invoke(t225577, NM(204), SITE(145246), t225578, uint32_t(4)); }); });
(void)({ const Value t225579 = P15_97634; ({ const Value t225580[] = {({ const Value t225581[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_4462, undefined, t225581, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(403), Value(0.0)}), listed({Value(0.75), TX(293), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t225579, NM(266), SITE(145247), t225580, uint32_t(4)); }); });
(void)({ const Value t225582 = P15_97634; ({ const Value t225583[] = {TX(11931), TX(246)}; invoke(t225582, NM(202), SITE(145248), t225583, uint32_t(2)); }); });
(void)({ const Value t225584 = P15_97634; ({ const Value t225585[] = {TX(11932), TX(246)}; invoke(t225584, NM(127), SITE(145249), t225585, uint32_t(2)); }); });
(void)({ const Value t225586 = P15_97634; ({ const Value t225587[] = {({ const Value t225588[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_4464, undefined, t225588, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t225586, NM(127), SITE(145250), t225587, uint32_t(3)); }); });
(void)({ const Value t225589 = P15_97634; ({ const Value t225590[] = {TX(1999), ({ const Value t225591[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_4464, undefined, t225591, uint32_t(5)); })}; invoke(t225589, NM(287), SITE(145251), t225590, uint32_t(2)); }); });
for (Walk t225592(listed({Value(57.0), Value(60.4), Value(63.8)})); t225592.next();) { Value x_97639 = t225592.now();
(void)({ const Value t225593 = P15_97634; ({ const Value t225594[] = {glue({TX(264), x_97639, TX(11933), x_97639, TX(11934)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t225593, NM(579), SITE(145252), t225594, uint32_t(4)); }); });
}
(void)({ const Value t225595 = P15_97634; ({ const Value t225596[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t225595, NM(670), SITE(145253), t225596, uint32_t(4)); }); });
(void)({ const Value t225597 = P15_97634; ({ const Value t225598[] = {TX(11935), Value(0.5), TX(2629), Value(0.55)}; invoke(t225597, NM(204), SITE(145254), t225598, uint32_t(4)); }); });
(void)({ const Value t225599 = P15_97634; ({ const Value t225600[] = {({ const Value t225601[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_4464, undefined, t225601, uint32_t(5)); }), TX(246)}; invoke(t225599, NM(127), SITE(145255), t225600, uint32_t(2)); }); });
(void)({ const Value t225602 = P15_97634; ({ const Value t225603[] = {({ const Value t225604[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_4464, undefined, t225604, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t225602, NM(127), SITE(145256), t225603, uint32_t(2)); }); });
{ double x_97640 = 56.4;
for (; (x_97640 < 69.0); (void)(x_97640 = (x_97640 + 1.8))) {
(void)({ const Value t225606 = P15_97634; ({ const Value t225607[] = {glue({TX(264), Value(x_97640), TX(11936), Value(x_97640), TX(11937)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t225606, NM(579), SITE(145257), t225607, uint32_t(4)); }); });
} }
for (Walk t225608(listed({Value(28.0), Value(30.4), Value(32.8)})); t225608.next();) { Value y_97641 = t225608.now();
(void)({ const Value t225609 = P15_97634; ({ const Value t225610[] = {glue({TX(11938), y_97641, TX(10294), y_97641}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t225609, NM(579), SITE(145258), t225610, uint32_t(4)); }); });
}
(void)({ const Value t225611 = P15_97634; ({ const Value t225612[] = {({ const Value t225613[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_4464, undefined, t225613, uint32_t(5)); }), TX(246)}; invoke(t225611, NM(202), SITE(145259), t225612, uint32_t(2)); }); });
(void)({ const Value t225614 = P15_97634; ({ const Value t225615[] = {({ const Value t225616[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4464, undefined, t225616, uint32_t(5)); }), TX(246)}; invoke(t225614, NM(202), SITE(145260), t225615, uint32_t(2)); }); });
for (Walk t225617(listed({Value((-7.6)), Value(7.6)})); t225617.next();) { Value x_97642 = t225617.now();
(void)({ const Value t225618 = P15_97634; ({ const Value t225619[] = {glue({TX(264), x_97642, TX(11939), x_97642, TX(11940)}), Value(0.7), TX(403), Value(0.9)}; invoke(t225618, NM(204), SITE(145261), t225619, uint32_t(4)); }); });
}
(void)({ const Value t225620 = P15_97634; ({ const Value t225621[] = {({ const Value t225622[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_4462, undefined, t225622, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(0.55), TX(403), Value(0.0)}), listed({Value(0.9), TX(293), Value(0.32)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t225620, NM(266), SITE(145262), t225621, uint32_t(4)); }); });
(void)({ const Value t225623 = P15_97634; ({ const Value t225624[] = {({ const Value t225625[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4464, undefined, t225625, uint32_t(5)); }), TX(246)}; invoke(t225623, NM(202), SITE(145263), t225624, uint32_t(2)); }); });
for (Walk t225626(listed({Value((-7.6)), Value(7.6)})); t225626.next();) { Value x_97643 = t225626.now();
(void)({ const Value t225627 = P15_97634; ({ const Value t225628[] = {glue({TX(264), x_97643, TX(11939), x_97643, TX(11940)}), Value(0.7), TX(371), Value(1.0)}; invoke(t225627, NM(204), SITE(145264), t225628, uint32_t(4)); }); });
}
return undefined;
}
// heat 135583
Value w16559(const Call& c) { (void)c;     Value t_97968 = c[0]; 
return Value(less(({ const Value t228330 = get(t_97968, NM(2649), SITE(146315)); truthy(t228330) ? t228330 : Value(0.0); }), Value(108.0), 1));
}
// draw 139571
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99251 = c[0]; Value L5_99252 = c[1]; Value X_99253 = c[2]; 
const Value t235545 = listOf(({ const Value t235544[] = {P15_99251, L5_99252, X_99253, made(SHAPE(2286), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_4553, undefined, t235544, uint32_t(4)); })); Value x_99254 = element(t235545, 0.0); Value y_99255 = element(t235545, 1.0);
(void)({ const Value t235546[] = {P15_99251, ({ const Value t235547[] = {Value((num(x_99254) * 0.52)), Value(0.0), Value((num(x_99254) * 0.42)), Value((num(y_99255) - 3.0)), Value(4.0)}; call(G.between4_4564, undefined, t235547, uint32_t(5)); }), Value(0.0), y_99255, Value(0.1)}; call(G.raise_4556, undefined, t235546, uint32_t(5)); });
(void)({ const Value t235548[] = {P15_99251, ({ const Value t235549[] = {Value((num(x_99254) * 0.52)), Value(0.0), Value((num(x_99254) * 0.42)), Value((num(y_99255) - 3.0)), Value(4.0)}; call(G.two8_4562, undefined, t235549, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4555, undefined, t235548, uint32_t(4)); });
Value q2_99256 = ({ const Value t235550[] = {Value((num(L5_99252) - 40.0))}; call(X_99253, undefined, t235550, uint32_t(1)); });
(void)({ const Value t235551[] = {P15_99251, Value((num(({ const Value t235552[] = {Value(4.0)}; call(X_99253, undefined, t235552, uint32_t(1)); })) * 0.84)), Value((num(q2_99256) * 0.78)), Value(0.0), add(L5_99252, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235551, uint32_t(8)); });
(void)({ const Value t235553[] = {P15_99251, Value((num(q2_99256) * 0.5)), Value((num(q2_99256) * 0.84)), Value((num(L5_99252) - 56.0)), Value((num(L5_99252) - 28.0))}; call(G.lid4_4560, undefined, t235553, uint32_t(5)); });
return undefined;
}
// function 139757
Value w16801(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99424 = c.fn->held_()[0]; Box* u_99431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_99425 = c.fn->held_()[2]; const Value n3_99427 = c.fn->held_()[3];  Value p_99433 = c[0]; Value i_99434 = c[1]; 
Value d_99435 = ({ const Value t235902[] = {({ const Value t235903[] = {element(l_99424, ({ double t235904 = (num(lengthOf(l_99424, SITE(148962))) - 1.0); Jmin(t235904, num(add(i_99434, Value(1.0)))); })), element(l_99424, Jmax(0.0, (num(i_99434) - 1.0)))}; call(G.sub2_4572, undefined, t235903, uint32_t(2)); })}; call(G.unit3_4575, undefined, t235902, uint32_t(1)); });
(void)(u_99431->v = ({ const Value t235905[] = {(truthy(u_99431->v) ? ({ const Value t235906[] = {u_99431->v, ({ const Value t235907 = d_99435; ({ const Value t235908[] = {Value(function(w16802, "", 1, {Value(reinterpret_cast<uint64_t>(u_99431), 0), d_99435}, 2))}; invoke(t235907, NM(16), SITE(148963), t235908, uint32_t(1)); }); })}; call(G.sub2_4572, undefined, t235906, uint32_t(2)); }) : ((std::fabs(num(element(d_99435, 1.0))) < 0.8) ? ({ const Value t235909[] = {d_99435, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4574, undefined, t235909, uint32_t(2)); }) : ({ const Value t235910[] = {d_99435, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4574, undefined, t235910, uint32_t(2)); })))}; call(G.unit3_4575, undefined, t235905, uint32_t(1)); }));
Value w_99436 = ({ const Value t235911[] = {d_99435, u_99431->v}; call(G.cross5_4574, undefined, t235911, uint32_t(2)); }); Value q2_99437 = (truthy(({ const Value t235912 = global(NM(175), SITE(148964)); ({ const Value t235913[] = {r_99425}; invoke(t235912, NM(1574), SITE(148965), t235913, uint32_t(1)); }); })) ? element(r_99425, i_99434) : r_99425);
return made(SHAPE(2309), {p_99433, d_99435, q2_99437, ({ const Value t235914 = global(NM(175), SITE(148966)); ({ const Value t235915[] = {made(SHAPE(12), {n3_99427}), Value(function(w16803, "", 2, {n3_99427, Value(reinterpret_cast<uint64_t>(u_99431), 0), w_99436}, 2))}; invoke(t235914, NM(131), SITE(148967), t235915, uint32_t(2)); }); })});
}
// mixc13 140727
Value w16924(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99883 = c[0]; Value b_99884 = c[1]; Value t_99885 = c[2]; 
return listed({({ const Value t237041[] = {element(a2_99883, 0.0), element(b_99884, 0.0), t_99885}; call(G.mix3_261, undefined, t237041, uint32_t(3)); }), ({ const Value t237042[] = {element(a2_99883, 1.0), element(b_99884, 1.0), t_99885}; call(G.mix3_261, undefined, t237042, uint32_t(3)); }), ({ const Value t237043[] = {element(a2_99883, 2.0), element(b_99884, 2.0), t_99885}; call(G.mix3_261, undefined, t237043, uint32_t(3)); })});
}
// sheet 140926
Value w16955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1397), SITE(150239)))) {
return get(self, NM(1397), SITE(150240));
}
Value c2_100055 = ({ const Value t237313 = ({ const Value t237311 = ({ const Value t237309 = global(NM(5), SITE(150241)); ({ const Value t237310[] = {TX(19)}; invoke(t237309, NM(41), SITE(150242), t237310, uint32_t(1)); }); }); ({ const Value t237312[] = {TX(20)}; invoke(t237311, NM(43), SITE(150243), t237312, uint32_t(1)); }); }); set(self, NM(160), t237313, SITE(150244)); t237313; });
(void)({ const Value t237316 = ({ const Value t237314 = get(self, NM(339), SITE(150245)); ({ const Value t237315[] = {Value(1024.0), Value(1024.0)}; invoke(t237314, NM(1397), SITE(150246), t237315, uint32_t(2)); }); }); set(self, NM(1397), t237316, SITE(150247)); t237316; });
for (Walk t237317(listed({Value(0.0), Value(1.0)})); t237317.next();) { Value inner_100056 = t237317.now();
{
(void)({ const double t237318 = 512.0; set(get(c2_100055, NM(1419), SITE(150248)), NM(29), Value(t237318), SITE(150249)); t237318; });
(void)({ const double t237319 = 280.0; set(get(c2_100055, NM(1419), SITE(150250)), NM(42), Value(t237319), SITE(150251)); t237319; });
(void)({ const Value t237320 = c2_100055; ({ const Value t237321[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t237320, NM(577), SITE(150252), t237321, uint32_t(6)); }); });
(void)f3616(({ const Value t237322[] = {c2_100055, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3166, t237322, uint32_t(3)); }), 10.3, 5.6, inner_100056);
(void)({ const Value t237323 = get(self, NM(339), SITE(150253)); ({ const Value t237324[] = {get(self, NM(1397), SITE(150254)), get(c2_100055, NM(1419), SITE(150255)), Value((num(inner_100056) * 512.0)), Value(744.0), Value(false)}; invoke(t237323, NM(182), SITE(150256), t237324, uint32_t(5)); }); });
}
}
(void)({ const Value t237325 = get(self, NM(339), SITE(150257)); ({ const Value t237326[] = {get(self, NM(1397), SITE(150258))}; invoke(t237325, NM(3337), SITE(150259), t237326, uint32_t(1)); }); });
return get(self, NM(1397), SITE(150260));
}
// function 142412
Value w17037(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100663 = c.fn->held_()[0]; const Value H6_100636 = c.fn->held_()[1];   
return ({ const Value t239127[] = {({ Obj* t239128 = object(2); copyInto(t239128, o_100663); t239128->put(NM(145), Value(1.0)); Value{t239128}; }), H6_100636}; call(G.stands2_4709, undefined, t239127, uint32_t(2)); });
}
// function 142723
Value w17075(const Call& c) { (void)c;   const double X_100932 = num(c.fn->held_()[0]);  Value t_100933 = c[0]; 
return Value(((X_100932 > (num(get(t_100933, NM(126), SITE(152218))) - 8.0)) && less(Value(X_100932), add(get(t_100933, NM(127), SITE(152219)), Value(8.0)), 0)));
}
// function 144072
Value w17197(const Call& c) { (void)c;     Value a2_101613 = c[0]; Value b_101614 = c[1]; 
return Value(({ Value t241720 = get(get(element(b_101614, 1.0), NM(143), SITE(154101)), NM(3551), SITE(154102)); (num(t241720) - num(get(get(element(a2_101613, 1.0), NM(143), SITE(154103)), NM(3551), SITE(154104)))); }));
}
// D10 144213
double f17212(Value p_101734, Value q2_101735) { 
return ({ const double t241932 = ({ double t241931 = ({ Value t241929 = element(p_101734, 0.0); (num(t241929) - num(element(q2_101735, 0.0))); }); Jhypot(t241931, ({ Value t241930 = element(p_101734, 1.0); (num(t241930) - num(element(q2_101735, 1.0))); })); }); truthy(t241932) ? t241932 : 0.000001; });
}
// ln 144346
Value w17248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_101907 = c[0]; 
return ({ const Value t242226[] = {({ const Value t242227 = a2_101907; ({ const Value t242228[] = {Value(function(w17249, "", 1, {self}, 2))}; invoke(t242227, NM(16), SITE(154345), t242228, uint32_t(1)); }); }), Value(false)}; call(G.curve4_4769, undefined, t242226, uint32_t(2)); });
}
// S37 144394
Value w17253(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_101950 = c.fn->held_()[0]; const Value u_101943 = c.fn->held_()[1]; const Value v_101944 = c.fn->held_()[2];  Value m3_101960 = c[0]; 
return ({ const Value t242368 = self; ({ const Value t242369[] = {({ const Value t242370 = f5162(a2_101950, m3_101960); ({ const Value t242371[] = {Value(function(w17254, "", 1, {u_101943, v_101944}, 2))}; invoke(t242370, NM(16), SITE(154449), t242371, uint32_t(1)); }); })}; invoke(t242368, NM(254), SITE(154450), t242369, uint32_t(1)); }); });
}
// door 145595
Value w17328(const Call& c) { (void)c;     Value D10_102198 = c[0]; 
Value I2_102199 = TX(14011);
(void)({ const Value t243795 = D10_102198; ({ const Value t243796[] = {I2_102199, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t243795, NM(202), SITE(155123), t243796, uint32_t(2)); }); });
(void)({ const Value t243797 = D10_102198; ({ const Value t243798[] = {I2_102199, listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.06)})})}; invoke(t243797, NM(266), SITE(155124), t243798, uint32_t(2)); }); });
(void)({ const Value t243799 = D10_102198; ({ const Value t243800[] = {TX(14012), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t243799, NM(204), SITE(155125), t243800, uint32_t(4)); }); });
(void)({ const Value t243801 = D10_102198; ({ const Value t243802[] = {TX(14013), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t243801, NM(202), SITE(155126), t243802, uint32_t(4)); }); });
(void)({ const Value t243803 = D10_102198; ({ const Value t243804[] = {TX(14014), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t243803, NM(204), SITE(155127), t243804, uint32_t(5)); }); });
(void)({ const Value t243805 = D10_102198; ({ const Value t243806[] = {TX(14015), TX(246), Value(1.0), Value(1.0)}; invoke(t243805, NM(202), SITE(155128), t243806, uint32_t(4)); }); });
(void)({ const Value t243807 = D10_102198; ({ const Value t243808[] = {TX(14016), Value(0.8), TX(2672), Value(0.9), Value(2.0)}; invoke(t243807, NM(204), SITE(155129), t243808, uint32_t(5)); }); });
(void)({ const Value t243809 = D10_102198; ({ const Value t243810[] = {({ const Value t243811 = D10_102198; ({ const Value t243812[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t243811, NM(15), SITE(155130), t243812, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t243809, NM(202), SITE(155131), t243810, uint32_t(4)); }); });
(void)({ const Value t243813 = D10_102198; ({ const Value t243814[] = {({ const Value t243815 = D10_102198; ({ const Value t243816[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t243815, NM(15), SITE(155132), t243816, uint32_t(3)); }); }), Value(0.4), TX(2656), Value(0.4), Value(2.0)}; invoke(t243813, NM(48), SITE(155133), t243814, uint32_t(5)); }); });
return undefined;
}
// sheet6 145933
Value w17345(const Call& c) { (void)c;      
return ({ const Value t244185 = global(NM(5), SITE(155321)); ({ const Value t244186[] = {TX(19)}; invoke(t244185, NM(41), SITE(155322), t244186, uint32_t(1)); }); });
}
// function 146444
Value w17407(const Call& c) { Globals& G = *now_; (void)c;   const Value x_102530 = c.fn->held_()[0];  Value a2_102548 = c[0]; Value b_102549 = c[1]; Value r_102550 = c[2]; Value s2_102551 = c[3]; 
(void)({ const Value t244997 = x_102530; ({ const Value t244998[] = {add(a2_102548, r_102550), b_102549}; invoke(t244997, NM(187), SITE(156096), t244998, uint32_t(2)); }); });
(void)({ const Value t244999 = x_102530; ({ const Value t245000[] = {a2_102548, b_102549, r_102550, s2_102551, Value(0.0), Value(0.0), Value(G.TAU60_4822)}; invoke(t244999, NM(181), SITE(156097), t245000, uint32_t(7)); }); });
return undefined;
}
// key3 147375
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value t_102863 = c[0]; Value x_102864 = c[1]; Value hip_102865 = c[2]; Value lean5_102866 = c[3]; Value nod_102867 = c[4]; Value L5_102868 = c[5]; Value R5_102869 = c[6]; Value l_102870 = c[7]; Value r_102871 = c[8]; Value face7_102872 = c[9]; Value t245653 = c[10]; if (t245653.undef()) t245653 = Value(1.0); Value layer_102873 = t245653; 
Value v_102874 = ({ const Value t245654[] = {Value(15.0)}; construct(global(NM(549), SITE(156466)), t245654, uint32_t(1)); }); Value a2_102875 = (truthy(({ const Value t245655 = global(NM(175), SITE(156467)); ({ const Value t245656[] = {l_102870}; invoke(t245655, NM(1574), SITE(156468), t245656, uint32_t(1)); }); })) ? l_102870 : element(G.SPOTS_4881, l_102870)); Value b_102876 = (truthy(({ const Value t245657 = global(NM(175), SITE(156469)); ({ const Value t245658[] = {r_102871}; invoke(t245657, NM(1574), SITE(156470), t245658, uint32_t(1)); }); })) ? r_102871 : element(G.SPOTS_4881, r_102871));
(void)({ const Value t245659 = v_102874; ({ const Value t245660[] = {listed({hip_102865, Value((num(lean5_102866) * G.D6_4844)), Value((num(nod_102867) * G.D6_4844)), element(L5_102868, 0.0), element(L5_102868, 1.0), Value(({ Value t245662 = ({ const Value t245661 = element(L5_102868, 2.0); truthy(t245661) ? t245661 : Value(0.0); }); (num(t245662) * G.D6_4844); })), element(R5_102869, 0.0), element(R5_102869, 1.0), Value(({ Value t245664 = ({ const Value t245663 = element(R5_102869, 2.0); truthy(t245663) ? t245663 : Value(0.0); }); (num(t245664) * G.D6_4844); })), element(a2_102875, 0.0), element(a2_102875, 1.0), element(b_102876, 0.0), element(b_102876, 1.0), x_102864, Value((num(face7_102872) * G.D6_4844))})}; invoke(t245659, NM(200), SITE(156471), t245660, uint32_t(1)); }); });
return made(SHAPE(2391), {t_102863, v_102874, layer_102873});
}
// fetchCap 148165
Value w17540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103130 = c[0]; 
Value i_103131 = (truthy(get(self, NM(2154), SITE(157173))) ? get(get(self, NM(2154), SITE(157171)), NM(109), SITE(157172)) : Value((-1.0))); Value x_103132 = (less(i_103131, Value(0.0), 3) ? element(get(self, NM(684), SITE(157174)), i_103131) : Value(NAN)); Value more8_103133 = ((std::fabs((num(x_103132) - num(get(s2_103130, NM(7), SITE(157176))))) < 14.0) ? listed({({ const Value t246570[] = {add(x_103132, Value((less(x_103132, get(s2_103130, NM(7), SITE(157175)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4898, undefined, t246570, uint32_t(1)); }), ({ const Value t246571[] = {TX(1639), Value(1.2)}; call(G.act_4902, undefined, t246571, uint32_t(2)); }), ({ const Value t246572[] = {Value(function(w17541, "", 1, {i_103131, self}, 2))}; call(G.call2_4903, undefined, t246572, uint32_t(1)); }), ({ const Value t246573[] = {Value(90.0), Value(0.4)}; call(G.turn5_4901, undefined, t246573, uint32_t(2)); }), ({ const Value t246574[] = {TX(214), Value(1.2)}; call(G.act_4902, undefined, t246574, uint32_t(2)); }), ({ const Value t246575[] = {Value(180.0), Value(0.4)}; call(G.turn5_4901, undefined, t246575, uint32_t(2)); })}) : listed({({ const Value t246576[] = {Value(90.0), Value(0.4)}; call(G.turn5_4901, undefined, t246576, uint32_t(2)); }), ({ const Value t246577[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246577, uint32_t(2)); }), ({ const Value t246578[] = {Value(180.0), Value(0.4)}; call(G.turn5_4901, undefined, t246578, uint32_t(2)); })}));
(void)({ const Value t246579 = get(s2_103130, NM(763), SITE(157177)); ({ Arr* t246580 = array(3); t246580->push(add(get(s2_103130, NM(164), SITE(157178)), Value(1.0))); t246580->push(Value(0.0)); spread(t246580, more8_103133); const Value t246580r = invoke(t246579, NM(344), SITE(157179), t246580->a, uint32_t(t246580->n)); keep(t246580); t246580r; }); });
return undefined;
}
// P15 149341
double f17599(Value q2_103697, Value X_103692, Value k_103690) { 
return (num(X_103692) - (num(q2_103697) * num(k_103690)));
}
// ease11 149509
Value w17610(const Call& c) { (void)c;     Value x_103782 = c[0]; 
return Value((less(x_103782, Value(0.0), 2) ? 0.0 : (less(x_103782, Value(1.0), 3) ? 1.0 : ({ double t248642 = (num(x_103782) * num(x_103782)); (t248642 * (3.0 - (2.0 * num(x_103782)))); }))));
}
// pace 149658
Value w17623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103831 = c[0]; Value v_103832 = c[1]; 
Value m3_103833 = get(self, NM(265), SITE(159277));
if (truthy(m3_103833)) {
{
(void)({ const bool t248844 = true; set(self, NM(3742), Value(t248844), SITE(159278)); t248844; });
(void)({ const Value t248845 = x_103831; set(m3_103833, NM(7), t248845, SITE(159279)); t248845; });
(void)({ const Value t248846 = v_103832; set(m3_103833, NM(2817), t248846, SITE(159280)); t248846; });
(void)({ const double t248848 = ({ const double t248847 = 0.0; set(m3_103833, NM(4), Value(t248847), SITE(159281)); t248847; }); set(m3_103833, NM(3743), Value(t248848), SITE(159282)); t248848; });
}
}
return undefined;
}
// function 150400
Value w17685(const Call& c) { Globals& G = *now_; (void)c;   const Value t_104307 = c.fn->held_()[0]; const Value b_104309 = c.fn->held_()[1]; const Value r_104308 = c.fn->held_()[2];  Value v_104311 = c[0]; const Value t249843 = listOf(c[1]); Value x_104312 = element(t249843, 0.0); Value y_104313 = element(t249843, 1.0); Value q2_104314 = element(t249843, 2.0); 
return ((((less(add(y_104313, Value((num(q2_104314) * 0.97))), t_104307, 1) && less(Value((num(y_104313) - num(q2_104314))), b_104309, 0)) && less(add(x_104312, q2_104314), v_104311, 1)) && less(Value((num(x_104312) - num(q2_104314))), r_104308, 0)) ? Value(Jmax(num(v_104311), num(add(add(x_104312, Value(std::sqrt(Jmax(0.0, ({ double t249845 = (num(q2_104314) * num(q2_104314)); (t249845 - Jpow(Jmax(0.0, (num(({ const Value t249844[] = {y_104313, t_104307, b_104309}; call(G.clamp21_4936, undefined, t249844, uint32_t(3)); })) - num(y_104313))), 2.0)); }))))), Value(6.0))))) : v_104311);
}
// function 150456
Value w17692(const Call& c) { Globals& G = *now_; (void)c;   const Value v_104346 = c.fn->held_()[0]; const double kin5_104336 = num(c.fn->held_()[1]);  Value n3_104348 = c[0]; Value k_104349 = c[1]; 
return add(n3_104348, Value(((({ Value t250105 = element(v_104346, k_104349); (num(t250105) * num(element(G.LAMPS_326, k_104349))); }) - num(n3_104348)) * kin5_104336)));
}
// function 151010
Value w17728(const Call& c) { (void)c;   const Value cab3_104590 = c.fn->held_()[0];  Value q3_104604 = c[0]; 
return ({ const Value t251085 = cab3_104590; truthy(t251085) ? t251085 : Value(equal(element(q3_104604, 0.0), TX(5157))); });
}
// said 151013
Value w17730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104607 = c[0]; Value rival_104608 = c[1]; 
if (!truthy(rival_104608)) {
return Value(0.0);
}
(void)({ const Value t251088 = ({ const Value t251087[] = {Value(14.0)}; call(G.F_31, undefined, t251087, uint32_t(1)); }); set(x_104607, NM(26), t251088, SITE(161475)); t251088; });
return get(({ const Value t251089 = x_104607; ({ const Value t251090[] = {glue({TX(14142), get(rival_104608, NM(65), SITE(161476))})}; invoke(t251089, NM(28), SITE(161477), t251090, uint32_t(1)); }); }), NM(29), SITE(161478));
}
// tree 151147
Value w17742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104693 = c[0]; Value l_104694 = c[1]; Value r_104695 = c[2]; Value y_104696 = c[3]; Value H6_104697 = c[4]; Value t_104698 = c[5]; Value rival_104699 = c[6]; Value pos_104700 = c[7]; Value w_104701 = c[8]; Value h4_104702 = c[9]; 
if (truthy(({ const Value t251302 = get(self, NM(1582), SITE(161685)); !truthy(t251302) ? t251302 : ({ const Value t251300 = get(get(global(NM(5), SITE(161686)), NM(6), SITE(161687)), NM(18), SITE(161688)); ({ const Value t251301[] = {TX(5078)}; invoke(t251300, NM(2520), SITE(161689), t251301, uint32_t(1)); }); }); }))) {
(void)(H6_104697 = Value(({ Value t251307 = H6_104697; Value t251308 = (truthy(({ const bool t251304 = less(w_104701, h4_104702, 1); t251304 ? Value(t251304) : get(({ const Value t251303 = self; invoke(t251303, NM(298), SITE(161690), nullptr, uint32_t(0)); }), NM(619), SITE(161691)); })) ? H6_104697 : Value(136.0)); Jmin(Jmin(num(t251307), num(t251308)), Jmax(88.0, ((num(({ const Value t251305 = get(self, NM(1582), SITE(161692)); ({ const Value t251306[] = {Value((num(r_104695) - (num(H6_104697) * 0.37))), r_104695}; invoke(t251305, NM(1911), SITE(161693), t251306, uint32_t(2)); }); })) - num(y_104696)) - 5.0))); })));
}
{
Value o_104707 = get(({ const Value t251309 = self; invoke(t251309, NM(298), SITE(161694), nullptr, uint32_t(0)); }), NM(520), SITE(161695));
if (less(o_104707, Value(0.0), 1)) {
(void)(H6_104697 = Value(({ Value t251310 = H6_104697; Jmin(num(t251310), Jmax(88.0, ((num(o_104707) - num(y_104696)) - 8.0))); })));
}
}
(void)({ const Value t251311 = listed({Value((num(r_104695) - (num(H6_104697) * 0.37))), y_104696, r_104695, add(y_104696, H6_104697)}); set(self, NM(2478), t251311, SITE(161696)); t251311; });
double W9_104703 = Jround((num(H6_104697) * 0.37)); bool up6_104704 = (equal(get(t_104698, NM(1865), SITE(161697)), Value(0.0)) && ({ Value t251312 = get(t_104698, NM(2577), SITE(161698)); !equal(t251312, ({ 0.0; undefined; })); })); double L5_104705 = ({ double t251321 = (num(r_104695) - W9_104703); Value t251322 = H6_104697; f4559(x_104693, t251321, y_104696, t251322, made(SHAPE(2460), {({ const Value t251313[] = {pos_104700, get(t_104698, NM(1865), SITE(161699)), get(t_104698, NM(1863), SITE(161700))}; call(G.beams2_4004, undefined, t251313, uint32_t(3)); }), (truthy(rival_104699) ? ({ const Value t251314[] = {get(rival_104699, NM(1864), SITE(161701)), ({ const Value t251315 = get(rival_104699, NM(1865), SITE(161702)); !t251315.none() ? t251315 : get(t_104698, NM(1865), SITE(161703)); })}; call(G.beams2_4004, undefined, t251314, uint32_t(2)); }) : null), ({ const Value t251316 = get(t_104698, NM(291), SITE(161704)); truthy(t251316) ? t251316 : Value(0.0); }), get(self, NM(1848), SITE(161705)), Value((up6_104704 && !truthy(({ const bool t251320 = (equal(get(self, NM(1561), SITE(161706)), Value(2.0)) && !truthy(get(({ const Value t251317 = self; invoke(t251317, NM(298), SITE(161707), nullptr, uint32_t(0)); }), NM(326), SITE(161708)))); !t251320 ? Value(t251320) : ({ const Value t251318 = get(get(global(NM(5), SITE(161709)), NM(6), SITE(161710)), NM(18), SITE(161711)); ({ const Value t251319[] = {TX(5078)}; invoke(t251318, NM(2520), SITE(161712), t251319, uint32_t(1)); }); }); }))))})); });
(void)({ L5_104705; undefined; });
double slim4_104706 = (truthy(({ const bool t251324 = !truthy(get(({ const Value t251323 = self; invoke(t251323, NM(298), SITE(161713), nullptr, uint32_t(0)); }), NM(326), SITE(161714))); !t251324 ? Value(t251324) : get(self, NM(1428), SITE(161715)); })) ? 22.0 : 0.0);
if ((up6_104704 && equal(get(self, NM(1561), SITE(161716)), Value(2.0)))) {
(void)({ double t251330 = (num(add(l_104694, Value(142.0))) - slim4_104706); f4563(x_104693, t251330, ({ Value t251329 = add(y_104696, Value(24.0)); add(t251329, Value((truthy(({ const Value t251328 = get(({ const Value t251325 = self; invoke(t251325, NM(298), SITE(161717), nullptr, uint32_t(0)); }), NM(619), SITE(161718)); !truthy(t251328) ? t251328 : ({ const Value t251327 = get(self, NM(1428), SITE(161719)); truthy(t251327) ? t251327 : Value(!truthy(get(({ const Value t251326 = self; invoke(t251326, NM(298), SITE(161720), nullptr, uint32_t(0)); }), NM(520), SITE(161721)))); }); })) ? 58.0 : (less(w_104701, h4_104702, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_104706), pos_104700); });
}
return undefined;
}
// function 151351
Value w17770(const Call& c) { Globals& G = *now_; (void)c;   const Value id_104738 = c.fn->held_()[0];  Value k_104739 = c[0]; 
return ({ const Value t251399[] = {id_104738, k_104739}; call(G.mine3_4975, undefined, t251399, uint32_t(2)); });
}
// function 153191
Value w17982(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_105323 = num(c.fn->held_()[0]); const Value g_105321 = c.fn->held_()[1]; const Value S37_105322 = c.fn->held_()[2];  Value c3_105326 = c[0]; 
return Value((((less(get(c3_105326, NM(604), SITE(164074)), Value(top3_105323), 2) && (!truthy(element(element(G.KIND12_5038, g_105321), 3.0)) || (({ Value t253643 = get(c3_105326, NM(198), SITE(164075)); less(t253643, add(S37_105322, Value(1.0)), 2); }) && ({ Value t253644 = get(c3_105326, NM(198), SITE(164076)); less(t253644, Value((num(S37_105322) - 1.0)), 3); })))) && ({ double t253648 = ({ Value t253647 = get(self, NM(362), SITE(164077)); (num(t253647) - num(({ const Value t253646 = ({ Value t253645 = get(self, NM(3094), SITE(164078)); element(t253645, get(c3_105326, NM(50), SITE(164079))); }); !t253646.none() ? t253646 : Value((-99.0)); }))); }); (t253648 > G.AGAIN_5045); })) && !truthy(({ const Value t253650 = ({ const Value t253649 = element(get(self, NM(1508), SITE(164080)), g_105321); truthy(t253649) ? t253649 : Value(array()); }); ({ const Value t253651[] = {get(c3_105326, NM(50), SITE(164081))}; invoke(t253650, NM(306), SITE(164082), t253651, uint32_t(1)); }); }))));
}
// function 153349
Value w18000(const Call& c) { (void)c;   const Value g_105380 = c.fn->held_()[0]; const Value s2_105379 = c.fn->held_()[1];   
{ try {
(void)({ const Value t253859 = g_105380; invoke(t253859, NM(3811), SITE(164306), nullptr, uint32_t(0)); });
(void)({ const Value t253860 = s2_105379; invoke(t253860, NM(3811), SITE(164307), nullptr, uint32_t(0)); });
}
 catch (Thrown& t253858) { (void)t253858; 
} }
return undefined;
}
// mild 153444
Value w18011(const Call& c) { Globals& G = *now_; (void)c;     Value e_105419 = c[0]; 
return ({ const Value t253998[] = {get(e_105419, NM(135), SITE(164432)), Value(11.0), Value(17.0)}; call(G.up3_5052, undefined, t253998, uint32_t(3)); });
}
// function 153449
Value w18013(const Call& c) { (void)c;     Value e_105423 = c[0]; 
return Value(({ double t254010 = ({ double t254009 = ({ Value t254006 = ({ const Value t254002 = e_105423; ({ const Value t254003[] = {TX(1996), TX(666), TX(61), TX(14439)}; invoke(t254002, NM(54), SITE(164435), t254003, uint32_t(4)); }); }); (num(t254006) * ({ double t254005 = ({ double t254004 = (num(get(e_105423, NM(3949), SITE(164436))) * 1.5); (t254004 + (num(get(e_105423, NM(732), SITE(164437))) * 2.0)); }); (t254005 + (0.22 * num(get(e_105423, NM(293), SITE(164438))))); })); }); (t254009 * (0.25 + (0.75 * num(({ const Value t254007 = e_105423; ({ const Value t254008[] = {Value(248.0), Value(180.0)}; invoke(t254007, NM(438), SITE(164439), t254008, uint32_t(2)); }); }))))); }); (t254010 * double(less(get(e_105423, NM(203), SITE(164440)), Value(1900.0), 0))); }));
}
// function 153494
Value w18057(const Call& c) { (void)c;     Value e_105467 = c[0]; 
return Value(({ double t254385 = (({ double t254384 = ({ Value t254381 = ({ const Value t254377 = e_105467; ({ const Value t254378[] = {TX(1974), TX(61), TX(226), TX(14445)}; invoke(t254377, NM(54), SITE(164624), t254378, uint32_t(4)); }); }); (num(t254381) * num(({ const Value t254379 = e_105467; ({ const Value t254380[] = {Value((-1.0)), Value(4.0)}; invoke(t254379, NM(405), SITE(164625), t254380, uint32_t(2)); }); }))); }); (t254384 * num(({ const Value t254382 = e_105467; ({ const Value t254383[] = {Value(275.0), Value(112.0)}; invoke(t254382, NM(438), SITE(164626), t254383, uint32_t(2)); }); }))); }) * 0.8); (t254385 * double(less(get(e_105467, NM(203), SITE(164627)), Value(1900.0), 0))); }));
}
// function 153507
Value w18068(const Call& c) { Globals& G = *now_; (void)c;     Value e_105478 = c[0]; 
return Value((({ double t254468 = ({ double t254465 = ({ Value t254462 = ({ const Value t254459 = e_105478; ({ const Value t254460[] = {TX(2185), TX(61), TX(14451)}; invoke(t254459, NM(54), SITE(164666), t254460, uint32_t(3)); }); }); (num(t254462) * (truthy(({ const Value t254461[] = {e_105478, TX(2193), TX(14453), TX(63)}; call(G.at15_5054, undefined, t254461, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t254465 * num(({ const Value t254463 = e_105478; ({ const Value t254464[] = {Value((-3.0)), Value(2.0)}; invoke(t254463, NM(405), SITE(164667), t254464, uint32_t(2)); }); }))); }); (t254468 * (0.5 + (0.5 * num(({ const Value t254466 = e_105478; ({ const Value t254467[] = {Value(40.0), Value(230.0)}; invoke(t254466, NM(438), SITE(164668), t254467, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 153599
Value w18153(const Call& c) { (void)c;     Value e_105563 = c[0]; 
return Value((({ double t255073 = ({ double t255070 = ({ Value t255069 = ({ const Value t255065 = e_105563; ({ const Value t255066[] = {TX(666)}; invoke(t255065, NM(54), SITE(164936), t255066, uint32_t(1)); }); }); (num(t255069) * num(({ Value t255068 = get(e_105563, NM(3949), SITE(164937)); add(t255068, Value(({ double t255067 = (0.6 * num(get(e_105563, NM(293), SITE(164938)))); (t255067 * num(get(e_105563, NM(3950), SITE(164939)))); }))); }))); }); (t255070 * (equal(get(e_105563, NM(2079), SITE(164940)), Value(0.0)) ? 0.0 : 1.0)); }); (t255073 * num(({ const Value t255071 = e_105563; ({ const Value t255072[] = {Value(155.0), Value(245.0)}; invoke(t255071, NM(438), SITE(164941), t255072, uint32_t(2)); }); }))); }) * 0.3));
}
// function 153754
Value w18248(const Call& c) { (void)c;     Value e_105666 = c[0]; 
return Value((({ Value t255576 = ({ Value t255574 = ({ const Value t255570 = e_105666; ({ const Value t255571[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t255570, NM(438), SITE(165173), t255571, uint32_t(3)); }); }); add(t255574, Value((0.8 * num(({ const Value t255572 = e_105666; ({ const Value t255573[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t255572, NM(438), SITE(165174), t255573, uint32_t(3)); }); }))))); }); (num(t255576) * num(({ Value t255575 = get(e_105666, NM(293), SITE(165175)); add(t255575, Value((0.5 * num(get(e_105666, NM(352), SITE(165176)))))); }))); }) * 1.1));
}
// function 153872
Value w18371(const Call& c) { Globals& G = *now_; (void)c;     Value e_105789 = c[0]; 
return Value(({ double t256439 = ({ double t256437 = ({ Value t256434 = ({ Value t256431 = ({ Value t256429 = get(e_105789, NM(352), SITE(165650)); add(t256429, Value((0.8 * num(get(e_105789, NM(732), SITE(165651)))))); }); add(t256431, Value((truthy(({ const Value t256430 = get(e_105789, NM(1404), SITE(165653)); truthy(t256430) ? t256430 : Value(less(get(e_105789, NM(134), SITE(165654)), Value(0.1), 1)); })) ? (0.5 * num(get(e_105789, NM(293), SITE(165652)))) : 0.0))); }); (num(t256434) * num(({ const Value t256432 = e_105789; ({ const Value t256433[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t256432, NM(438), SITE(165655), t256433, uint32_t(3)); }); }))); }); (t256437 * num(({ const Value t256435 = e_105789; ({ const Value t256436[] = {TX(3617)}; invoke(t256435, NM(54), SITE(165656), t256436, uint32_t(1)); }); }))); }); (t256439 * num(({ const Value t256438[] = {get(e_105789, NM(135), SITE(165657)), Value(9.0), Value(15.0)}; call(G.up4_5074, undefined, t256438, uint32_t(3)); }))); }));
}
// far8 154092
Value w18402(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_105881 = c[0]; 
return Value(({ double t256880 = std::fabs(({ Value t256879 = get(r_105881, NM(7), SITE(166037)); (num(t256879) - num(get(self, NM(1864), SITE(166038)))); })); (t256880 > Jmax(420.0, (num(element(element(get(r_105881, NM(570), SITE(166039)), 2.0), 1.0)) * 2.2))); }));
}
// chain 155138
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106358 = get(get(self, NM(203), SITE(167703)), NM(2164), SITE(167704));
if (equal(c2_106358, get(self, NM(2164), SITE(167705)))) {
{
if (({ Value t258622 = get(self, NM(4008), SITE(167706)); !equal(t258622, get(self, NM(79), SITE(167707))); })) {
(void)({ const Value t258623 = self; invoke(t258623, NM(1935), SITE(167708), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t258624 = c2_106358; set(self, NM(2164), t258624, SITE(167709)); t258624; });
(void)({ const Value t258625 = Value(object()); set(self, NM(316), t258625, SITE(167710)); t258625; });
for (Walk t258626(get(self, NM(1470), SITE(167711))); t258626.next();) { Value v_106364 = t258626.now();
(void)({ const Value t258627 = null; set(v_106364, NM(828), t258627, SITE(167712)); t258627; });
}
Value m3_106359 = get(self, NM(586), SITE(167713));
if (truthy(({ Value t258629; t258629 = ({ const Value t258630 = m3_106359; if (t258630.none()) goto L258628; get(t258630, NM(828), SITE(167714)); }); L258628: t258629; }))) {
{
(void)({ const bool t258631 = true; set(m3_106359, NM(2323), Value(t258631), SITE(167715)); t258631; });
(void)({ const Value t258636 = made(SHAPE(2548), {get(m3_106359, NM(164), SITE(167716)), ({ const Value t258632[] = {Value(({ Value t258634 = ({ Value t258633 = get(m3_106359, NM(54), SITE(167717)); add(t258633, get(self, NM(153), SITE(167718))); }); (num(t258634) - num(get(m3_106359, NM(4005), SITE(167719)))); })), Value(0.0), Value((num(get(({ Value t258635 = get(self, NM(3989), SITE(167720)); element(t258635, get(m3_106359, NM(164), SITE(167721))); }), NM(78), SITE(167722))) - 6.0))}; call(G.lim5_5086, undefined, t258632, uint32_t(3)); }), Value(true)}); set(self, NM(586), t258636, SITE(167723)); t258636; });
}
}

(void)({ const Value t258637 = f18535(Value(0.0), c2_106358); set(self, NM(590), t258637, SITE(167724)); t258637; });
Value top3_106363 = ({ const Value t258638 = c2_106358; invoke(t258638, NM(3922), SITE(167725), nullptr, uint32_t(0)); });
(void)({ const double t258639 = (-10.0); set(get(top3_106363, NM(3923), SITE(167726)), NM(536), Value(t258639), SITE(167727)); t258639; });
(void)({ const double t258640 = 8.0; set(get(top3_106363, NM(610), SITE(167728)), NM(536), Value(t258640), SITE(167729)); t258640; });
(void)({ const double t258641 = 8.0; set(get(top3_106363, NM(1993), SITE(167730)), NM(536), Value(t258641), SITE(167731)); t258641; });
(void)({ const double t258642 = 0.004; set(get(top3_106363, NM(3924), SITE(167732)), NM(536), Value(t258642), SITE(167733)); t258642; });
(void)({ const double t258643 = 0.2; set(get(top3_106363, NM(3925), SITE(167734)), NM(536), Value(t258643), SITE(167735)); t258643; });
(void)({ const Value t258644 = f18536(TX(14435), Value(16000.0), undefined, c2_106358); set(self, NM(313), t258644, SITE(167736)); t258644; });
(void)({ const Value t258645 = get(self, NM(313), SITE(167737)); ({ const Value t258646[] = {top3_106363}; invoke(t258645, NM(3921), SITE(167738), t258646, uint32_t(1)); }); });
(void)({ const Value t258647 = top3_106363; ({ const Value t258648[] = {get(self, NM(590), SITE(167739))}; invoke(t258647, NM(3921), SITE(167740), t258648, uint32_t(1)); }); });
(void)({ const Value t258649 = get(self, NM(590), SITE(167741)); ({ const Value t258650[] = {get(c2_106358, NM(3919), SITE(167742))}; invoke(t258649, NM(3921), SITE(167743), t258650, uint32_t(1)); }); });
(void)({ const Value t258651 = f18535(Value(1.0), c2_106358); set(self, NM(2343), t258651, SITE(167744)); t258651; });
(void)({ const Value t258652 = get(self, NM(2343), SITE(167745)); ({ const Value t258653[] = {get(self, NM(313), SITE(167746))}; invoke(t258652, NM(3921), SITE(167747), t258653, uint32_t(1)); }); });
(void)({ const Value t258654 = f18535(Value(1.0), c2_106358); set(self, NM(972), t258654, SITE(167748)); t258654; });
(void)({ const Value t258655 = f18536(TX(14544), Value(560.0), Value(2.4), c2_106358); set(self, NM(4009), t258655, SITE(167749)); t258655; });
(void)({ const double t258656 = 5.0; set(get(get(self, NM(4009), SITE(167750)), NM(828), SITE(167751)), NM(536), Value(t258656), SITE(167752)); t258656; });
(void)({ const Value t258657 = f18536(TX(14544), Value(2700.0), Value(2.0), c2_106358); set(self, NM(4010), t258657, SITE(167753)); t258657; });
(void)({ const double t258658 = 7.0; set(get(get(self, NM(4010), SITE(167754)), NM(828), SITE(167755)), NM(536), Value(t258658), SITE(167756)); t258658; });
(void)({ const Value t258659 = f18536(TX(14545), Value(8000.0), Value(1.6), c2_106358); set(self, NM(4011), t258659, SITE(167757)); t258659; });
(void)({ const Value t258660 = f18535(Value(0.16), c2_106358); set(self, NM(4012), t258660, SITE(167758)); t258660; });
(void)({ const Value t258661 = f18536(TX(14436), Value(300.0), Value(0.8), c2_106358); set(self, NM(4013), t258661, SITE(167759)); t258661; });
(void)({ const Value t258662 = f18536(TX(14436), Value(240.0), undefined, c2_106358); set(self, NM(4014), t258662, SITE(167760)); t258662; });
(void)({ const Value t258664 = ({ const Value t258663 = c2_106358; invoke(t258663, NM(4015), SITE(167761), nullptr, uint32_t(0)); }); set(self, NM(421), t258664, SITE(167762)); t258664; });
(void)({ const Value t258665 = f18536(TX(14544), Value(1300.0), Value(0.9), c2_106358); set(self, NM(4016), t258665, SITE(167763)); t258665; });
(void)({ const Value t258666 = f18536(TX(14435), Value(4500.0), Value(0.8), c2_106358); set(self, NM(4017), t258666, SITE(167764)); t258666; });
(void)({ const Value t258667 = f18536(TX(14435), Value(5200.0), undefined, c2_106358); set(self, NM(4018), t258667, SITE(167765)); t258667; });
(void)({ const Value t258668 = f18535(Value(1.0), c2_106358); set(self, NM(652), t258668, SITE(167766)); t258668; });
(void)({ const Value t258669 = f18535(Value(0.0), c2_106358); set(self, NM(399), t258669, SITE(167767)); t258669; });
(void)({ const Value t258670 = f18535(Value(0.16), c2_106358); set(self, NM(3961), t258670, SITE(167768)); t258670; });
(void)({ const Value t258671 = get(self, NM(972), SITE(167769)); ({ const Value t258672[] = {get(self, NM(4013), SITE(167770))}; invoke(t258671, NM(3921), SITE(167771), t258672, uint32_t(1)); }); });
(void)({ const Value t258673 = get(self, NM(4013), SITE(167772)); ({ const Value t258674[] = {get(self, NM(421), SITE(167773))}; invoke(t258673, NM(3921), SITE(167774), t258674, uint32_t(1)); }); });
(void)({ const Value t258675 = get(self, NM(421), SITE(167775)); ({ const Value t258676[] = {get(self, NM(4014), SITE(167776))}; invoke(t258675, NM(3921), SITE(167777), t258676, uint32_t(1)); }); });
(void)({ const Value t258677 = get(self, NM(4014), SITE(167778)); ({ const Value t258678[] = {get(self, NM(4009), SITE(167779))}; invoke(t258677, NM(3921), SITE(167780), t258678, uint32_t(1)); }); });
(void)({ const Value t258679 = get(self, NM(4009), SITE(167781)); ({ const Value t258680[] = {get(self, NM(4016), SITE(167782))}; invoke(t258679, NM(3921), SITE(167783), t258680, uint32_t(1)); }); });
(void)({ const Value t258681 = get(self, NM(4016), SITE(167784)); ({ const Value t258682[] = {get(self, NM(4010), SITE(167785))}; invoke(t258681, NM(3921), SITE(167786), t258682, uint32_t(1)); }); });
(void)({ const Value t258683 = get(self, NM(4010), SITE(167787)); ({ const Value t258684[] = {get(self, NM(4017), SITE(167788))}; invoke(t258683, NM(3921), SITE(167789), t258684, uint32_t(1)); }); });
(void)({ const Value t258685 = get(self, NM(4017), SITE(167790)); ({ const Value t258686[] = {get(self, NM(4018), SITE(167791))}; invoke(t258685, NM(3921), SITE(167792), t258686, uint32_t(1)); }); });
(void)({ const Value t258687 = get(self, NM(4018), SITE(167793)); ({ const Value t258688[] = {get(self, NM(652), SITE(167794))}; invoke(t258687, NM(3921), SITE(167795), t258688, uint32_t(1)); }); });
(void)({ const Value t258689 = get(self, NM(4016), SITE(167796)); ({ const Value t258690[] = {get(self, NM(4011), SITE(167797))}; invoke(t258689, NM(3921), SITE(167798), t258690, uint32_t(1)); }); });
(void)({ const Value t258691 = get(self, NM(4011), SITE(167799)); ({ const Value t258692[] = {get(self, NM(4012), SITE(167800))}; invoke(t258691, NM(3921), SITE(167801), t258692, uint32_t(1)); }); });
(void)({ const Value t258693 = get(self, NM(4012), SITE(167802)); ({ const Value t258694[] = {get(self, NM(652), SITE(167803))}; invoke(t258693, NM(3921), SITE(167804), t258694, uint32_t(1)); }); });
(void)({ const Value t258695 = get(self, NM(652), SITE(167805)); ({ const Value t258696[] = {get(self, NM(399), SITE(167806))}; invoke(t258695, NM(3921), SITE(167807), t258696, uint32_t(1)); }); });
(void)({ const Value t258697 = get(self, NM(399), SITE(167808)); ({ const Value t258698[] = {get(self, NM(313), SITE(167809))}; invoke(t258697, NM(3921), SITE(167810), t258698, uint32_t(1)); }); });
for (Walk t258699(G.ABOVE_5095); t258699.next();) { const Value t258700 = listOf(t258699.now()); Value s2_106373 = element(t258700, 0.0); Value g_106374 = element(t258700, 1.0); Value side8_106375 = element(t258700, 2.0); Value dull_106376 = element(t258700, 3.0);
{
Value d_106377 = f18537(s2_106373, c2_106358); Value l_106378 = f18536(TX(14435), dull_106376, undefined, c2_106358); Value e_106379 = f18535(g_106374, c2_106358);
(void)({ const Value t258701 = get(self, NM(4018), SITE(167811)); ({ const Value t258702[] = {d_106377}; invoke(t258701, NM(3921), SITE(167812), t258702, uint32_t(1)); }); });
(void)({ const Value t258703 = d_106377; ({ const Value t258704[] = {l_106378}; invoke(t258703, NM(3921), SITE(167813), t258704, uint32_t(1)); }); });
(void)({ const Value t258705 = l_106378; ({ const Value t258706[] = {e_106379}; invoke(t258705, NM(3921), SITE(167814), t258706, uint32_t(1)); }); });
Value end2_106380 = e_106379;
if (truthy(get(c2_106358, NM(3939), SITE(167815)))) {
{
(void)(end2_106380 = ({ const Value t258707 = c2_106358; invoke(t258707, NM(3939), SITE(167816), nullptr, uint32_t(0)); }));
(void)({ const Value t258708 = side8_106375; set(get(end2_106380, NM(930), SITE(167817)), NM(536), t258708, SITE(167818)); t258708; });
(void)({ const Value t258709 = e_106379; ({ const Value t258710[] = {end2_106380}; invoke(t258709, NM(3921), SITE(167819), t258710, uint32_t(1)); }); });
}
}
(void)({ const Value t258711 = end2_106380; ({ const Value t258712[] = {get(self, NM(3961), SITE(167820))}; invoke(t258711, NM(3921), SITE(167821), t258712, uint32_t(1)); }); });
}
}
(void)({ const Value t258713 = get(self, NM(3961), SITE(167822)); ({ const Value t258714[] = {get(self, NM(652), SITE(167823))}; invoke(t258713, NM(3921), SITE(167824), t258714, uint32_t(1)); }); });
(void)({ const Value t258715 = self; invoke(t258715, NM(1935), SITE(167825), nullptr, uint32_t(0)); });
return undefined;
}
// bedOn 155417
static Sleeper g18550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_106473 = c[0]; 
Value id_106474 = k_106473; Value c2_106475 = get(self, NM(2164), SITE(168136)); Value b_106476 = ({ Value t259031 = get(self, NM(316), SITE(168138)); Value t259032 = k_106473; ({ const Value t259030 = made(SHAPE(2558), {k_106473, get(self, NM(153), SITE(168137))}); put(t259031, t259032, t259030); t259030; }); }); Value dr_106477 = ({ Value t259034; t259034 = ({ const Value t259036 = ({ Value t259035 = get(self, NM(1518), SITE(168139)); element(t259035, k_106473); }); if (t259036.none()) goto L259033; get(t259036, NM(248), SITE(168140)); }); L259033: t259034; });
if (truthy(dr_106477)) {
(void)(k_106473 = (equal(get(dr_106477, NM(164), SITE(168142)), TX(4056)) ? null : get(dr_106477, NM(164), SITE(168141))));
} else {
if (!truthy(({ Value t259037 = get(self, NM(3863), SITE(168143)); element(t259037, k_106473); }))) {
(void)(k_106473 = element(({ const Value t259038 = self; ({ const Value t259039[] = {k_106473}; invoke(t259038, NM(3029), SITE(168144), t259039, uint32_t(1)); }); }), 0.0));
}
}
Value tune_106478 = (equal(({ Value t259045; t259045 = ({ const Value t259046 = dr_106477; if (t259046.none()) goto L259044; get(t259046, NM(164), SITE(168149)); }); L259044: t259045; }), TX(4056)) ? ({ const Value t259042 = ({ const Value t259040 = global(NM(51), SITE(168145)); ({ const Value t259041[] = {get(self, NM(3989), SITE(168146))}; invoke(t259040, NM(479), SITE(168147), t259041, uint32_t(1)); }); }); ({ const Value t259043[] = {Value(function(w18551, "", 1, {self}, 2))}; invoke(t259042, NM(53), SITE(168148), t259043, uint32_t(1)); }); }) : null); Value m3_106479 = (truthy(tune_106478) ? made(SHAPE(2559), {listed({Value(1.0), Value(80.0)})}) : ({ Value t259047 = get(self, NM(3863), SITE(168150)); element(t259047, k_106473); }));
if (truthy(({ const bool t259049 = !truthy(m3_106479); t259049 ? Value(t259049) : ({ const Value t259048 = tune_106478; !truthy(t259048) ? t259048 : Value(!truthy(lengthOf(tune_106478, SITE(168151)))); }); }))) {
{
(void)({ const Value t259050 = add(get(self, NM(153), SITE(168152)), Value(60.0)); set(b_106476, NM(1664), t259050, SITE(168153)); t259050; });
co_return undefined;
}
}
Value buf2_106480 = (co_await Wait{({ const Value t259051 = self; ({ const Value t259052[] = {(truthy(tune_106478) ? add(TX(14542), element(tune_106478, ({ double t259053 = std::fabs(Jround(num(get(dr_106477, NM(7), SITE(168154))))); Jmod(t259053, num(lengthOf(tune_106478, SITE(168155)))); }))) : k_106473)}; invoke(t259051, NM(3933), SITE(168156), t259052, uint32_t(1)); }); })});
(void)({ id_106474; undefined; });
if (truthy(({ const Value t259054 = get(b_106476, NM(2323), SITE(168157)); truthy(t259054) ? t259054 : Value(!equal(c2_106475, get(self, NM(2164), SITE(168158)))); }))) {
co_return undefined;
}
if (!truthy(buf2_106480)) {
{
(void)({ const Value t259055 = add(get(self, NM(153), SITE(168159)), Value(20.0)); set(b_106476, NM(1664), t259055, SITE(168160)); t259055; });
co_return undefined;
}
}
if (truthy(({ const Value t259058 = dr_106477; truthy(t259058) ? t259058 : ({ const Value t259056 = get(get(self, NM(3992), SITE(168161)), NM(3953), SITE(168162)); ({ const Value t259057[] = {Value(function(w18552, "", 1, {b_106476}, 2))}; invoke(t259056, NM(56), SITE(168163), t259057, uint32_t(1)); }); }); }))) {
co_return ({ const Value t259059 = self; ({ const Value t259060[] = {b_106476, buf2_106480, ({ const Value t259061 = get(m3_106479, NM(1106), SITE(168164)); truthy(t259061) ? t259061 : listed({Value(0.02), Value((num(get(buf2_106480, NM(3938), SITE(168165))) - 0.02))}); }), dr_106477}; invoke(t259059, NM(326), SITE(168166), t259060, uint32_t(4)); }); });
}
Value s2_106481 = ({ const Value t259062 = c2_106475; invoke(t259062, NM(3934), SITE(168167), nullptr, uint32_t(0)); }); Value g_106482 = ({ const Value t259063 = c2_106475; invoke(t259063, NM(3929), SITE(168168), nullptr, uint32_t(0)); }); const Value t259064 = listOf(get(m3_106479, NM(1106), SITE(168169))); Value i_106483 = element(t259064, 0.0); Value o_106484 = element(t259064, 1.0);
(void)({ const Value t259065 = buf2_106480; set(s2_106481, NM(1761), t259065, SITE(168170)); t259065; });
(void)({ const bool t259066 = true; set(s2_106481, NM(1106), Value(t259066), SITE(168171)); t259066; });
(void)({ const Value t259067 = i_106483; set(s2_106481, NM(3943), t259067, SITE(168172)); t259067; });
(void)({ const Value t259068 = o_106484; set(s2_106481, NM(3944), t259068, SITE(168173)); t259068; });
(void)({ const double t259069 = 0.0; set(get(g_106482, NM(828), SITE(168174)), NM(536), Value(t259069), SITE(168175)); t259069; });
Value end2_106485 = s2_106481;
if (truthy(get(self, NM(1088), SITE(168176)))) {
{
(void)(end2_106485 = ({ const Value t259070 = c2_106475; invoke(t259070, NM(3930), SITE(168177), nullptr, uint32_t(0)); }));
(void)({ const Value t259071 = TX(14435); set(end2_106485, NM(120), t259071, SITE(168178)); t259071; });
(void)({ const double t259072 = 420.0; set(get(end2_106485, NM(3931), SITE(168179)), NM(536), Value(t259072), SITE(168180)); t259072; });
(void)({ const Value t259073 = s2_106481; ({ const Value t259074[] = {end2_106485}; invoke(t259073, NM(3921), SITE(168181), t259074, uint32_t(1)); }); });
}
}
(void)({ const Value t259075 = end2_106485; ({ const Value t259076[] = {g_106482}; invoke(t259075, NM(3921), SITE(168182), t259076, uint32_t(1)); }); });
(void)({ const Value t259077 = g_106482; ({ const Value t259078[] = {get(self, NM(2343), SITE(168183))}; invoke(t259077, NM(3921), SITE(168184), t259078, uint32_t(1)); }); });
(void)({ const Value t259079 = Value(function(w18553, "", 0, {g_106482, s2_106481}, 2)); set(s2_106481, NM(3941), t259079, SITE(168185)); t259079; });
(void)({ const Value t259080 = s2_106481; ({ const Value t259081[] = {Value(0.0), add(i_106483, Value(({ Value t259083 = ({ const Value t259082 = self; invoke(t259082, NM(1347), SITE(168186), nullptr, uint32_t(0)); }); (num(t259083) * (num(o_106484) - num(i_106483))); })))}; invoke(t259080, NM(1101), SITE(168187), t259081, uint32_t(2)); }); });
(void)({ const Value t259084 = s2_106481; set(b_106476, NM(1022), t259084, SITE(168188)); t259084; });
(void)({ const Value t259085 = g_106482; set(b_106476, NM(828), t259085, SITE(168189)); t259085; });
co_return undefined;
}
Value w18550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 155503
Value w18555(const Call& c) { (void)c;   const Value S37_106498 = c.fn->held_()[0];  Value t_106506 = c[0]; 
return ({ const Value t259169 = S37_106498; ({ const Value t259170[] = {Value(function(w18556, "", 1, {t_106506}, 2))}; invoke(t259169, NM(21), SITE(168261), t259170, uint32_t(1)); }); });
}
// function 156080
Value w18639(const Call& c) { (void)c;     Value e_106804 = c[0]; 
return ({ const Value t260052 = global(NM(2462), SITE(169026)); ({ const Value t260053[] = {TX(14555), e_106804}; invoke(t260052, NM(32), SITE(169027), t260053, uint32_t(2)); }); });
}
// say6 156475
Value f18723(Value s3_107034) { 
return made(SHAPE(2587), {s3_107034});
}
// function 158182
Value w18880(const Call& c) { (void)c;     Value v_107998 = c[0]; 
return Value((1.0 + ((num(v_107998) - 1.0) * 0.62)));
}
// clamp24 158394
Value w18908(const Call& c) { (void)c;     Value v_108144 = c[0]; Value t263589 = c[1]; if (t263589.undef()) t263589 = Value(0.0); Value a2_108145 = t263589; Value t263590 = c[2]; if (t263590.undef()) t263590 = Value(1.0); Value b_108146 = t263590; 
return (less(v_108144, a2_108145, 0) ? a2_108145 : (less(v_108144, b_108146, 1) ? b_108146 : v_108144));
}
// function 159069
Value w18964(const Call& c) { (void)c;   const Value T6_108373 = c.fn->held_()[0]; const Value v_108374 = c.fn->held_()[1];  Value o_108377 = c[0]; 
return Value(((((less(get(o_108377, NM(145), SITE(172425)), Value(0.0), 1) && !truthy(get(o_108377, NM(562), SITE(172426)))) && ({ Value t264117 = get(o_108377, NM(54), SITE(172427)); less(t264117, Value((num(get(T6_108373, NM(590), SITE(172428))) - 0.2)), 0); })) && ({ double t264120 = ({ Value t264118 = get(o_108377, NM(78), SITE(172429)); (num(t264118) - num(get(T6_108373, NM(78), SITE(172430)))); }); (t264120 > (((-num(({ Value t264119 = get(o_108377, NM(59), SITE(172431)); add(t264119, get(T6_108373, NM(59), SITE(172432))); }))) / 2.0) - 0.5)); })) && ({ double t264124 = ({ Value t264121 = get(o_108377, NM(78), SITE(172433)); (num(t264121) - num(get(T6_108373, NM(78), SITE(172434)))); }); (t264124 < ({ double t264123 = ((num(({ Value t264122 = get(o_108377, NM(59), SITE(172435)); add(t264122, get(T6_108373, NM(59), SITE(172436))); })) / 2.0) + 0.5); (t264123 + (Jmax(0.0, (num(v_108374) - num(get(o_108377, NM(188), SITE(172437))))) * 1.2)); })); })));
}
// yard 159129
Value w18970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t264160 = get(self, NM(419), SITE(172482)); !truthy(t264160) ? t264160 : ({ const Value t264159[] = {get(self, NM(248), SITE(172483)), get(self, NM(742), SITE(172484))}; call(G.inYard_1461, undefined, t264159, uint32_t(2)); }); });
}
// lean 162740
Value w19305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_109922 = ({ const Value t269231 = get(self, NM(132), SITE(177886)); !truthy(t269231) ? t269231 : ({ const Value t269230 = self; invoke(t269230, NM(381), SITE(177887), nullptr, uint32_t(0)); }); });
if (!truthy(p_109922)) {
return Value(0.0);
}
double a2_109923 = ({ Value t269236 = ({ const Value t269232 = self; ({ const Value t269233[] = {p_109922, get(get(self, NM(16), SITE(177888)), NM(327), SITE(177889))}; invoke(t269232, NM(1731), SITE(177890), t269233, uint32_t(2)); }); }); (num(t269236) - num(({ const Value t269234 = self; ({ const Value t269235[] = {p_109922, get(get(self, NM(16), SITE(177891)), NM(12), SITE(177892))}; invoke(t269234, NM(1731), SITE(177893), t269235, uint32_t(2)); }); }))); }); double b_109924 = std::fabs(a2_109923);
return Value(((b_109924 < 0.1) ? 0.0 : (Jsign(a2_109923) * Jpow(num(({ const Value t269237[] = {Value(((b_109924 - 0.1) / 0.85))}; call(G.clamp34_5308, undefined, t269237, uint32_t(1)); })), 1.5))));
}
// rpm 163805
Value w19379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(265), SITE(178510)), NM(0), SITE(178511));
}
// constructor 164313
Value w19402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110465 = c[0]; 
Value seed2_110466 = ({ const Value t270675 = ({ const Value t270674 = get(o_110465, NM(137), SITE(179222)); !t270674.none() ? t270674 : Value(1.0); }); set(self, NM(137), t270675, SITE(179223)); t270675; });
Box* n3_110467 = box(Value(0.0));
(void)({ const Value t270676 = Value(function(w19403, "", 0, {seed2_110466, Value(reinterpret_cast<uint64_t>(n3_110467), 0)}, 2)); set(self, NM(158), t270676, SITE(179224)); t270676; });
(void)({ const double t270679 = double(i32(num(({ const Value t270677[] = {({ const Value t270678 = get(o_110465, NM(465), SITE(179225)); !t270678.none() ? t270678 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_260, undefined, t270677, uint32_t(3)); }))) | i32(0.0)); set(self, NM(465), Value(t270679), SITE(179226)); t270679; });
(void)({ const Value t270682 = ({ const Value t270681 = get(o_110465, NM(3808), SITE(179227)); !t270681.none() ? t270681 : ({ Value t270680 = G.DAMAGE2_5385; element(t270680, get(self, NM(465), SITE(179228))); }); }); set(self, NM(3808), t270682, SITE(179229)); t270682; });
Value X_110468 = ({ const Value t270684 = ({ const Value t270683[] = {get(o_110465, NM(1805), SITE(179230)), get(o_110465, NM(150), SITE(179231)), made(SHAPE(2698), {get(o_110465, NM(1987), SITE(179232))})}; construct(G.Track2_5326, t270683, uint32_t(3)); }); set(self, NM(1443), t270684, SITE(179233)); t270684; });
(void)({ const Value t270685 = get(o_110465, NM(1805), SITE(179234)); set(self, NM(1805), t270685, SITE(179235)); t270685; });
Value q2_110469 = f5352(get(get(o_110465, NM(1099), SITE(179236)), NM(141), SITE(179237))); Value kg_110470 = ({ const Value t270690 = ({ const Value t270689 = get(get(o_110465, NM(1099), SITE(179238)), NM(1978), SITE(179239)); truthy(t270689) ? t270689 : ({ Value t270687; t270687 = ({ const Value t270688 = q2_110469; if (t270688.none()) goto L270686; get(t270688, NM(1978), SITE(179240)); }); L270686: t270687; }); }); truthy(t270690) ? t270690 : Value(1400.0); }); double count_110471 = double(i32(num(({ const Value t270691[] = {({ const Value t270692 = get(o_110465, NM(2125), SITE(179241)); !t270692.none() ? t270692 : Value(3.0); }), Value(1.0), Value(5.0)}; call(G.clamp4_260, undefined, t270691, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t270697 = ({ const Value t270696 = get(o_110465, NM(2556), SITE(179242)); truthy(t270696) ? t270696 : ({ Value t270693 = made(SHAPE(2699), {get(get(o_110465, NM(1099), SITE(179243)), NM(141), SITE(179244)), kg_110470, get(get(o_110465, NM(1099), SITE(179245)), NM(1506), SITE(179246)), get(get(o_110465, NM(1099), SITE(179247)), NM(154), SITE(179248))}); Value t270694 = get(o_110465, NM(1503), SITE(179249)); Value t270695 = get(self, NM(465), SITE(179250)); f5355(t270693, X_110468, t270694, count_110471, t270695, get(self, NM(158), SITE(179251))); }); }); set(self, NM(2556), t270697, SITE(179252)); t270697; });
(void)({ const Value t270700 = ({ const Value t270698 = get(self, NM(2556), SITE(179253)); ({ const Value t270699[] = {Value(function(w19404, "", 1, {X_110468, self}, 2))}; invoke(t270698, NM(16), SITE(179254), t270699, uint32_t(1)); }); }); set(self, NM(2125), t270700, SITE(179255)); t270700; });
Value of4_110472 = add(lengthOf(get(self, NM(2125), SITE(179256)), SITE(179257)), Value(1.0));
Value me_110473 = ({ const Value t270715 = made(SHAPE(2700), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t270704 = ({ Value t270702; t270702 = ({ const Value t270703 = q2_110469; if (t270703.none()) goto L270701; get(t270703, NM(59), SITE(179258)); }); L270701: t270702; }); truthy(t270704) ? t270704 : Value(4.5); }), ({ const Value t270708 = ({ Value t270706; t270706 = ({ const Value t270707 = q2_110469; if (t270707.none()) goto L270705; get(t270707, NM(326), SITE(179259)); }); L270705: t270706; }); truthy(t270708) ? t270708 : Value(1.84); }), kg_110470, Value(100.0), Value(true), Value(true), G.NONE10_5392, null, TX(3332), ({ const Value t270713 = ({ const Value t270712 = get(get(o_110465, NM(1099), SITE(179260)), NM(65), SITE(179261)); truthy(t270712) ? t270712 : ({ Value t270710; t270710 = ({ const Value t270711 = q2_110469; if (t270711.none()) goto L270709; get(t270711, NM(65), SITE(179262)); }); L270709: t270710; }); }); truthy(t270713) ? t270713 : TX(2); }), get(get(o_110465, NM(1099), SITE(179263)), NM(141), SITE(179264)), ({ const Value t270714[] = {get(get(o_110465, NM(1099), SITE(179265)), NM(141), SITE(179266))}; call(G.softOf_5366, undefined, t270714, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1023), t270715, SITE(179267)); t270715; });
(void)({ const Value t270717 = ({ Arr* t270716 = array(2); t270716->push(me_110473); spread(t270716, get(self, NM(2125), SITE(179268))); Value{t270716}; }); set(self, NM(4185), t270717, SITE(179269)); t270717; });
if (truthy(q2_110469)) {
(void)({ const Value t270718 = f5353(q2_110469, X_110468, Value(0.87), Value(0.7), kg_110470, get(X_110468, NM(1987), SITE(179270)), undefined); set(me_110473, NM(483), t270718, SITE(179271)); t270718; });
} else {
(void)({ const Value t270722 = ({ const Value t270720 = ({ const Value t270719[] = {add(get(X_110468, NM(146), SITE(179272)), Value(2.0))}; construct(global(NM(549), SITE(179273)), t270719, uint32_t(1)); }); ({ const Value t270721[] = {Value(999.0)}; invoke(t270720, NM(182), SITE(179274), t270721, uint32_t(1)); }); }); set(me_110473, NM(483), t270722, SITE(179275)); t270722; });
}
double slot_110474 = double(i32(num(({ const Value t270723[] = {({ const Value t270724 = get(o_110465, NM(1729), SITE(179276)); !t270724.none() ? t270724 : Value(2.0); }), Value(0.0), Value((num(of4_110472) - 1.0))}; call(G.clamp4_260, undefined, t270723, uint32_t(3)); }))) | i32(0.0)); double longest2_110475 = num(({ const Value t270725 = global(NM(14), SITE(179277)); ({ Arr* t270726 = array(1); spread(t270726, ({ const Value t270727 = get(self, NM(4185), SITE(179278)); ({ const Value t270728[] = {Value(function(w19405, "", 1, {}, 2))}; invoke(t270727, NM(16), SITE(179279), t270728, uint32_t(1)); }); })); const Value t270726r = invoke(t270725, NM(251), SITE(179280), t270726->a, uint32_t(t270726->n)); keep(t270726); t270726r; }); }));
double p_110476 = 0.0;
for (Walk t270729(get(self, NM(2125), SITE(179281))); t270729.next();) { Value b_110480 = t270729.now();
{
if ((p_110476 == slot_110474)) {
(p_110476 = (p_110476 + 1.0));
}
(void)({ const Value t270730 = self; ({ const Value t270731[] = {b_110480, Value(({ const double t270732 = p_110476; p_110476 = (t270732 + 1.0); t270732; })), Value(longest2_110475)}; invoke(t270730, NM(831), SITE(179282), t270731, uint32_t(3)); }); });
}
}
(void)({ const Value t270733 = self; ({ const Value t270734[] = {me_110473, Value(slot_110474), Value(longest2_110475)}; invoke(t270733, NM(831), SITE(179283), t270734, uint32_t(3)); }); });
(void)({ const Value t270735 = made(SHAPE(2695), {get(me_110473, NM(78), SITE(179284)), get(me_110473, NM(8), SITE(179285))}); set(self, NM(1098), t270735, SITE(179286)); t270735; });
(void)({ const Value t270736 = get(me_110473, NM(8), SITE(179287)); set(self, NM(1126), t270736, SITE(179288)); t270736; });
(void)({ const Value t270738 = ({ const Value t270737[] = {X_110468, get(self, NM(465), SITE(179289)), seed2_110466, made(SHAPE(2701), {get(o_110465, NM(61), SITE(179290)), get(o_110465, NM(224), SITE(179291)), get(o_110465, NM(1079), SITE(179292))})}; construct(G.Others2_5384, t270737, uint32_t(4)); }); set(self, NM(1148), t270738, SITE(179293)); t270738; });
(void)({ const double t270745 = ({ Value t270744 = ({ const Value t270742 = ({ Value t270740; t270740 = ({ const Value t270741 = q2_110469; if (t270741.none()) goto L270739; get(t270741, NM(13), SITE(179294)); }); L270739: t270740; }); truthy(t270742) ? t270742 : Value(60.0); }); (num(t270744) * Jcbrt(num(({ const Value t270743 = get(get(o_110465, NM(1099), SITE(179295)), NM(1506), SITE(179296)); truthy(t270743) ? t270743 : Value(1.0); })))); }); set(self, NM(2179), Value(t270745), SITE(179297)); t270745; });
(void)({ const double t270746 = 1.0; set(self, NM(2311), Value(t270746), SITE(179298)); t270746; });
(void)({ const double t270747 = 0.0; set(self, NM(1579), Value(t270747), SITE(179299)); t270747; });
(void)({ const double t270748 = G.START4_5389; set(self, NM(508), Value(t270748), SITE(179300)); t270748; });
(void)({ const Value t270749 = Value(array()); set(self, NM(300), t270749, SITE(179301)); t270749; });
(void)({ const double t270750 = 0.0; set(self, NM(146), Value(t270750), SITE(179302)); t270750; });
(void)({ const bool t270751 = false; set(self, NM(1089), Value(t270751), SITE(179303)); t270751; });
(void)({ const double t270752 = 0.0; set(self, NM(562), Value(t270752), SITE(179304)); t270752; });
(void)({ const double t270753 = 0.0; set(self, NM(2171), Value(t270753), SITE(179305)); t270753; });
(void)({ const double t270755 = (0.5 + (2.1 * num(({ const Value t270754 = self; invoke(t270754, NM(158), SITE(179306), nullptr, uint32_t(0)); })))); set(self, NM(539), Value(t270755), SITE(179307)); t270755; });
(void)({ const Value t270756 = made(SHAPE(2702), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5392}); set(self, NM(1031), t270756, SITE(179308)); t270756; });
(void)({ const Value t270757 = null; set(self, NM(109), t270757, SITE(179309)); t270757; });
(void)({ const double t270758 = 0.0; set(self, NM(4186), Value(t270758), SITE(179310)); t270758; });
(void)({ const Value t270760 = ({ const Value t270759 = get(self, NM(4185), SITE(179311)); invoke(t270759, NM(232), SITE(179312), nullptr, uint32_t(0)); }); set(self, NM(3658), t270760, SITE(179313)); t270760; });
(void)({ const bool t270761 = false; set(self, NM(745), Value(t270761), SITE(179314)); t270761; });
(void)({ const double t270762 = 0.0; set(self, NM(3113), Value(t270762), SITE(179315)); t270762; });
(void)({ const Value t270771 = ({ Value t270769 = ({ const Value t270763 = get(self, NM(2556), SITE(179316)); ({ const Value t270764[] = {Value(function(w19406, "", 1, {}, 2))}; invoke(t270763, NM(16), SITE(179317), t270764, uint32_t(1)); }); }); Value t270770 = ({ const Value t270768 = ({ const Value t270767 = get(get(o_110465, NM(1099), SITE(179318)), NM(1185), SITE(179319)); truthy(t270767) ? t270767 : ({ const Value t270765[] = {({ const Value t270766[] = {get(get(o_110465, NM(1099), SITE(179320)), NM(141), SITE(179321))}; call(G.bodyOf_123, undefined, t270766, uint32_t(1)); })}; call(G.worn_935, undefined, t270765, uint32_t(1)); }); }); truthy(t270768) ? t270768 : element(G.PLAIN2_928, 13.0); }); f5359(t270769, t270770, get(self, NM(158), SITE(179322))); }); set(self, NM(944), t270771, SITE(179323)); t270771; });
(void)({ const Value t270772 = made(SHAPE(2703), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(758), t270772, SITE(179324)); t270772; });
Value row8_110477 = Value(function(w19407, "row8", 1, {self}, 2));
(void)({ const Value t270775 = made(SHAPE(2704), {TX(2344), Value(0.0), Value(0.0), Value((slot_110474 + 1.0)), of4_110472, get(X_110468, NM(59), SITE(179325)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2705), {Value(0.0), Value(1.0), Value(999.0), Value(1.0), Value(0.0), Value(false)}), G.NONE10_5392, ({ const Value t270773 = get(self, NM(4185), SITE(179326)); ({ const Value t270774[] = {row8_110477}; invoke(t270773, NM(16), SITE(179327), t270774, uint32_t(1)); }); }), get(get(self, NM(1148), SITE(179328)), NM(204), SITE(179329)), null}); set(self, NM(586), t270775, SITE(179330)); t270775; });
(void)({ const Value t270776 = made(SHAPE(2706), {G.NONE10_5392, Value(0.0), Value(0.0)}); set(self, NM(126), t270776, SITE(179331)); t270776; });
(void)({ const Value t270777 = made(SHAPE(2706), {G.NONE10_5392, Value(0.0), Value(0.0)}); set(self, NM(127), t270777, SITE(179332)); t270777; });
(void)({ const Value t270778 = Value(function(w19408, "", 5, {self}, 2)); set(self, NM(4188), t270778, SITE(179333)); t270778; });
(void)({ const Value t270779 = self; invoke(t270779, NM(1675), SITE(179334), nullptr, uint32_t(0)); });
return self;
}
// log 165497
Value w19538(const Call& c) { (void)c;     Value x_110702 = c[0]; Value k_110703 = c[1]; 
return (equal(k_110703, TX(3202)) ? TX(15346) : glue({TX(15347), element(made(SHAPE(2712), {TX(15348), TX(15349), TX(15350)}), k_110703)}));
}
// log 165521
Value w19546(const Call& c) { (void)c;     Value x_110709 = c[0]; Value k_110710 = c[1]; 
return glue({TX(15369), (equal(k_110710, TX(2556)) ? TX(15370) : TX(15371))});
}
// none 165810
Value w19627(const Call& c) { (void)c;     Value x_110785 = c[0]; Value D10_110786 = c[1]; 
(void)({ const Value t271271 = TX(1884); set(get(get(x_110785, NM(78), SITE(180034)), NM(2156), SITE(180035)), NM(76), t271271, SITE(180036)); t271271; });
(void)({ const double t271272 = 1.0; set(get(x_110785, NM(202), SITE(180037)), NM(2174), Value(t271272), SITE(180038)); t271272; });
(void)({ const Value t271273 = D10_110786; ({ const Value t271274[] = {get(x_110785, NM(78), SITE(180039))}; invoke(t271273, NM(2684), SITE(180040), t271274, uint32_t(1)); }); });
return TX(15668);
}
// act 165856
Value w19641(const Call& c) { Globals& G = *now_; (void)c;     Value x_110801 = c[0]; Value k_110802 = c[1]; Value D10_110803 = c[2]; 
if (!truthy(get(get(get(x_110801, NM(78), SITE(180061)), NM(2156), SITE(180062)), NM(76), SITE(180063)))) {
(void)({ const Value t271288 = TX(3202); set(get(get(x_110801, NM(78), SITE(180064)), NM(2156), SITE(180065)), NM(76), t271288, SITE(180066)); t271288; });
}
if (equal(k_110802, TX(15720))) {
{
(void)({ const double t271289 = 0.0; set(get(x_110801, NM(202), SITE(180067)), NM(1852), Value(t271289), SITE(180068)); t271289; });
(void)({ const Value t271290 = D10_110803; ({ const Value t271291[] = {get(x_110801, NM(78), SITE(180069)), TX(14966)}; invoke(t271290, NM(2212), SITE(180070), t271291, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t271292[] = {x_110801}; call(G.moved_5411, undefined, t271292, uint32_t(1)); }))) {
(void)({ const Value t271293 = D10_110803; ({ const Value t271294[] = {get(x_110801, NM(78), SITE(180071))}; invoke(t271293, NM(2684), SITE(180072), t271294, uint32_t(1)); }); });
}
return undefined;
}
// with 165951
Value w19670(const Call& c) { (void)c;      
return made(SHAPE(2719), {TX(15846)});
}
// function 166004
Value w19685(const Call& c) { (void)c;     Value x_110841 = c[0]; 
return Value(less(get(x_110841, NM(146), SITE(180151)), Value(40.0), 0));
}
// function 167476
Value w19932(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111236 = c.fn->held_()[0];  Value c3_111238 = c[0]; 
return ({ const Value t271959 = ({ const Value t271958[] = {s2_111236, c3_111238}; call(G.fit2_5631, undefined, t271958, uint32_t(2)); }); !truthy(t271959) ? t271959 : Value((f5593(c3_111238) > 1200.0)); });
}
// text 167490
Value w19980(const Call& c) { (void)c;      
return TX(15994);
}
// function 168177
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111477 = c.fn->held_()[0];  Value c3_111500 = c[0]; 
return ({ const Value t273045 = ({ const Value t273044[] = {s2_111477, c3_111500}; call(G.fit2_5631, undefined, t273044, uint32_t(2)); }); !truthy(t273045) ? t273045 : Value(!truthy(get(c3_111500, NM(2097), SITE(181439)))); });
}
// function 168672
Value w20130(const Call& c) { Globals& G = *now_; (void)c;   const double mine6_111636 = num(c.fn->held_()[0]);  Value i2_111639 = c[0]; 
return ({ const Value t273374 = ({ const Value t273373 = element(G.T5_5468, i2_111639); !truthy(t273373) ? t273373 : Value(((num(element(get(element(G.T5_5468, i2_111639), NM(1989), SITE(181734)), 2.0)) / mine6_111636) > 0.9)); }); !truthy(t273374) ? t273374 : Value(((num(element(get(element(G.T5_5468, i2_111639), NM(1989), SITE(181735)), 2.0)) / mine6_111636) < 1.3)); });
}
// nth 169090
Value w20137(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111659 = c[0]; 
return ({ const Value t273398 = element(G.NTH3_5685, n3_111659); truthy(t273398) ? t273398 : add(n3_111659, (((Jmod(num(n3_111659), 100.0) > 10.0) && (Jmod(num(n3_111659), 100.0) < 14.0)) ? TX(1178) : ({ const Value t273397 = ({ Value t273396 = listed({TX(1178), TX(1019), TX(14640), TX(14641)}); element(t273396, Jmod(num(n3_111659), 10.0)); }); truthy(t273397) ? t273397 : TX(1178); }))); });
}
// function 169582
Value w20189(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111737 = c.fn->held_()[0];  Value c2_111761 = c[0]; 
return Value(((equal(({ Value t273708; t273708 = ({ const Value t273709 = get(c2_111761, NM(2092), SITE(182113)); if (t273709.none()) goto L273707; get(t273709, NM(116), SITE(182114)); }); L273707: t273708; }), TX(2982)) && !truthy(get(get(c2_111761, NM(2092), SITE(182115)), NM(12), SITE(182116)))) && ({ Value t273711 = get(c2_111761, NM(590), SITE(182117)); less(t273711, ({ const Value t273710[] = {s2_111737}; call(G.stamp2_5566, undefined, t273710, uint32_t(1)); }), 2); })));
}
// function 170794
Value w20432(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112278 = c.fn->held_()[0];  Value p_112279 = c[0]; 
(void)({ const Value t275673[] = {p_112279, ({ Obj* t275674 = object(4); t275674->put(NM(153), get(c2_112278, NM(153), SITE(184301))); t275674->put(NM(1913), ({ const Value t275675 = get(get(c2_112278, NM(78), SITE(184302)), NM(1913), SITE(184303)); !t275675.none() ? t275675 : Value(0.75); })); t275674->put(NM(742), get(get(c2_112278, NM(78), SITE(184304)), NM(4239), SITE(184305))); copyInto(t275674, ({ const Value t275676 = get(get(c2_112278, NM(78), SITE(184306)), NM(440), SITE(184307)); truthy(t275676) ? t275676 : Value(object()); })); Value{t275674}; })}; call(G.television_1927, undefined, t275673, uint32_t(2)); });
if (!truthy(get(get(c2_112278, NM(78), SITE(184308)), NM(4239), SITE(184309)))) {
(void)({ const Value t275677 = p_112279; ({ const Value t275678[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t275679 = (0.05 * std::sin((num(get(c2_112278, NM(153), SITE(184310))) * 9.0))); (t275679 * std::sin((num(get(c2_112278, NM(153), SITE(184311))) * 5.3))); })))}; invoke(t275677, NM(240), SITE(184312), t275678, uint32_t(5)); }); });
}
return undefined;
}
// function 170798
Value w20433(const Call& c) { (void)c;     Value c2_112280 = c[0]; 
return ({ const Value t275680 = c2_112280; ({ const Value t275681[] = {TX(1146), Value(function(w20434, "", 1, {c2_112280}, 2))}; invoke(t275680, NM(2395), SITE(184313), t275681, uint32_t(2)); }); });
}
// lathe 171670
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value p_112601 = c[0]; Value t_112602 = c[1]; Value t276402 = c[2]; if (t276402.undef()) t276402 = Value(object()); Value s2_112603 = t276402; 
(void)({ const Value t276403 = p_112601; ({ const Value t276404[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t276403, NM(341), SITE(185026), t276404, uint32_t(3)); }); });
(void)({ const Value t276405 = p_112601; ({ const Value t276406[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t276407 = p_112601; ({ const Value t276408[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16801)}), listed({Value(1.0), TX(16802)})}; invoke(t276407, NM(266), SITE(185027), t276408, uint32_t(6)); }); })}; invoke(t276405, NM(158), SITE(185028), t276406, uint32_t(5)); }); });
(void)({ const Value t276409 = p_112601; ({ const Value t276410[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16803)}; invoke(t276409, NM(158), SITE(185029), t276410, uint32_t(5)); }); });
(void)({ const Value t276411 = p_112601; ({ const Value t276412[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16803)}; invoke(t276411, NM(158), SITE(185030), t276412, uint32_t(5)); }); });
(void)({ const Value t276413 = p_112601; ({ const Value t276414[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_5812}; invoke(t276413, NM(143), SITE(185031), t276414, uint32_t(4)); }); });
(void)({ const Value t276415 = p_112601; ({ const Value t276416[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_5812}; invoke(t276415, NM(143), SITE(185032), t276416, uint32_t(4)); }); });
(void)({ const Value t276417 = p_112601; ({ const Value t276418[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16804)}; invoke(t276417, NM(158), SITE(185033), t276418, uint32_t(5)); }); });
(void)({ const Value t276419 = p_112601; ({ const Value t276420[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16805)}; invoke(t276419, NM(158), SITE(185034), t276420, uint32_t(5)); }); });
for (Walk t276421(listed({Value(0.12), Value(0.9)})); t276421.next();) { Value a2_112607 = t276421.now();
(void)({ const Value t276422 = p_112601; ({ const Value t276423[] = {a2_112607, Value(0.735), Value(0.12), Value(0.07), TX(16806)}; invoke(t276422, NM(158), SITE(185035), t276423, uint32_t(5)); }); });
}
(void)({ const Value t276424 = p_112601; ({ const Value t276425[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16807)}; invoke(t276424, NM(158), SITE(185036), t276425, uint32_t(5)); }); });
(void)({ const Value t276426 = p_112601; ({ const Value t276427[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16808), Value(0.008)}; invoke(t276426, NM(204), SITE(185037), t276427, uint32_t(3)); }); });
(void)({ const Value t276428 = p_112601; ({ const Value t276429[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t276430 = p_112601; ({ const Value t276431[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16809)}), listed({Value(1.0), TX(16810)})}; invoke(t276430, NM(266), SITE(185038), t276431, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t276428, NM(158), SITE(185039), t276429, uint32_t(7)); }); });
(void)({ const Value t276432 = p_112601; ({ const Value t276433[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16811), Value(1.0), Value(0.02)}; invoke(t276432, NM(158), SITE(185040), t276433, uint32_t(7)); }); });
(void)({ const Value t276434 = p_112601; ({ const Value t276435[] = {TX(16812), Value(0.19), Value(0.99), Value(0.036), TX(7448)}; invoke(t276434, NM(153), SITE(185041), t276435, uint32_t(5)); }); });
(void)({ const Value t276436 = p_112601; ({ const Value t276437[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_5799}; invoke(t276436, NM(143), SITE(185042), t276437, uint32_t(4)); }); });
(void)({ const Value t276438 = p_112601; ({ const Value t276439[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_5799}; invoke(t276438, NM(143), SITE(185043), t276439, uint32_t(4)); }); });
double w_112604 = (truthy(get(s2_112603, NM(391), SITE(185044))) ? (num(t_112602) * 31.0) : 0.4); double r_112605 = 0.062;
(void)({ const Value t276440 = p_112601; ({ const Value t276441[] = {Value(0.36), Value((0.975 - r_112605)), Value(0.07), Value((2.0 * r_112605)), TX(6381), Value(1.0), Value(0.008)}; invoke(t276440, NM(158), SITE(185045), t276441, uint32_t(7)); }); });
{ double n3_112608 = 0.0;
for (; (n3_112608 < 3.0); (n3_112608 = (n3_112608 + 1.0))) {
{
double y_112609 = (0.975 + ((std::sin((w_112604 + (({ double t276443 = n3_112608; (t276443 * num(G.TAU72_5795)); }) / 3.0))) * r_112605) * 0.72));
if ((std::cos((w_112604 + (({ double t276444 = n3_112608; (t276444 * num(G.TAU72_5795)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t276445 = p_112601; ({ const Value t276446[] = {Value(0.425), Value((y_112609 - 0.012)), Value(0.03), Value(0.024), TX(7348)}; invoke(t276445, NM(158), SITE(185046), t276446, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t276447 = p_112601; ({ const Value t276448[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_112603, NM(391), SITE(185047))) ? TX(4498) : TX(16813)), Value(1.0)}; invoke(t276447, NM(158), SITE(185048), t276448, uint32_t(6)); }); });
if (truthy(get(s2_112603, NM(391), SITE(185049)))) {
(void)({ const Value t276449 = p_112601; ({ const Value t276450[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_112604))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_112604))))})}), TX(4344), Value(0.006)}; invoke(t276449, NM(204), SITE(185050), t276450, uint32_t(3)); }); });
}
double X_112606 = (truthy(get(s2_112603, NM(391), SITE(185051))) ? (0.56 - (0.1 * Jmod((num(t_112602) * 0.16), 1.0))) : 0.62);
(void)({ const Value t276451 = p_112601; ({ const Value t276452[] = {Value((X_112606 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16814)}; invoke(t276451, NM(158), SITE(185052), t276452, uint32_t(5)); }); });
(void)({ const Value t276453 = p_112601; ({ const Value t276454[] = {Value(X_112606), Value(0.905), Value(0.1), Value(0.07), TX(4254)}; invoke(t276453, NM(158), SITE(185053), t276454, uint32_t(5)); }); });
(void)({ const Value t276455 = p_112601; ({ const Value t276456[] = {listed({listed({Value(X_112606), Value(0.965)}), listed({Value((X_112606 - 0.035)), Value(0.968)})}), TX(4033), Value(0.016)}; invoke(t276455, NM(204), SITE(185054), t276456, uint32_t(3)); }); });
(void)({ const Value t276457 = p_112601; ({ const Value t276458[] = {Value(X_112606), Value(0.77), Value(0.15), Value(0.085), TX(16815)}; invoke(t276457, NM(158), SITE(185055), t276458, uint32_t(5)); }); });
(void)({ const Value t276459 = p_112601; ({ const Value t276460[] = {Value((X_112606 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL12_5816, Value(0.01)}; invoke(t276459, NM(143), SITE(185056), t276460, uint32_t(6)); }); });
(void)({ const Value t276461 = p_112601; ({ const Value t276462[] = {Value((X_112606 + 0.05)), Value(0.81), Value(0.01), G.STEEL12_5816, Value(0.0)}; invoke(t276461, NM(143), SITE(185057), t276462, uint32_t(5)); }); });
(void)({ const Value t276463 = p_112601; ({ const Value t276464[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16816), Value(1.0), Value(0.02)}; invoke(t276463, NM(158), SITE(185058), t276464, uint32_t(7)); }); });
(void)({ const Value t276465 = p_112601; ({ const Value t276466[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL12_5816}; invoke(t276465, NM(158), SITE(185059), t276466, uint32_t(5)); }); });
(void)({ const Value t276467 = p_112601; ({ const Value t276468[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL12_5816, Value(0.01)}; invoke(t276467, NM(143), SITE(185060), t276468, uint32_t(6)); }); });
(void)({ const Value t276469 = p_112601; ({ const Value t276470[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4254), Value(0.016)}; invoke(t276469, NM(285), SITE(185061), t276470, uint32_t(3)); }); });
(void)({ const Value t276471 = p_112601; ({ const Value t276472[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_5813}; invoke(t276471, NM(254), SITE(185062), t276472, uint32_t(2)); }); });
if (truthy(get(s2_112603, NM(391), SITE(185063)))) {
{
(void)({ const Value t276473 = p_112601; ({ const Value t276474[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t276473, NM(240), SITE(185064), t276474, uint32_t(6)); }); });
{ double n3_112610 = 0.0;
for (; (n3_112610 < 4.0); (n3_112610 = (n3_112610 + 1.0))) {
{
Value u_112611 = f61(t_112602, 1.3, n3_112610, Value(4.0), undefined);
(void)({ const Value t276476 = p_112601; ({ const Value t276477[] = {Value(((X_112606 - 0.03) + (num(u_112611) * 0.05))), Value((0.95 - (num(u_112611) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_112610) & i32(1.0))))), Value(n3_112610), Value((n3_112610 + 4.4)), TX(16817), Value(0.005)}; invoke(t276476, NM(196), SITE(185065), t276477, uint32_t(7)); }); });
}
} }
}
}
{ double n3_112612 = 0.0;
for (; (n3_112612 < 7.0); (n3_112612 = (n3_112612 + 1.0))) {
(void)({ const Value t276479 = p_112601; ({ const Value t276480[] = {Value((0.4 + (n3_112612 * 0.045))), Value(0.745), Value(0.013), Value(n3_112612), Value((n3_112612 + 4.0)), TX(16818), Value(0.004)}; invoke(t276479, NM(196), SITE(185066), t276480, uint32_t(7)); }); });
} }
return undefined;
}
// function 172149
Value w20620(const Call& c) { Globals& G = *now_; (void)c;   const Value b_112724 = c.fn->held_()[0]; const Value u_112725 = c.fn->held_()[1];  Value q2_112726 = c[0]; Value i_112727 = c[1]; 
return Value(double(i32(num(({ const Value t276824[] = {q2_112726, element(b_112724, i_112727), u_112725}; call(G.mix22_5797, undefined, t276824, uint32_t(3)); }))) | i32(0.0)));
}
// function 172246
Value w20636(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112763 = c.fn->held_()[0];  Value p_112764 = c[0]; 
if (!truthy(get(get(c2_112763, NM(78), SITE(185323)), NM(4252), SITE(185324)))) {
(void)({ const Value t276926[] = {p_112764, get(c2_112763, NM(153), SITE(185325)), get(get(c2_112763, NM(78), SITE(185326)), NM(4253), SITE(185327))}; call(G.kettle_5822, undefined, t276926, uint32_t(3)); });
}
return undefined;
}
// function 172254
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112770 = c[0]; 
return ({ const Value t276943[] = {p2_112770, made(SHAPE(1003), {TX(4347)})}; call(G.mug_1923, undefined, t276943, uint32_t(2)); });
}
// function 172460
Value w20674(const Call& c) { (void)c;   const Value i_112877 = c.fn->held_()[0]; const Value s2_112883 = c.fn->held_()[1];  Value p2_112890 = c[0]; 
return f1921(p2_112890, i_112877, ({ Obj* t277162 = object(2); t277162->put(NM(341), Value(0.0)); copyInto(t277162, s2_112883); Value{t277162}; }));
}
// answer2 173942
Value w20895(const Call& c) { (void)c;     Value shop2_113320 = c[0]; Value id_113321 = c[1]; Value n3_113322 = c[2]; Value S37_113323 = c[3]; 
if (equal(id_113321, TX(4456))) {
{
(void)({ const Value t278433[] = {TX(1342), Value((-6.0))}; call(S37_113323, undefined, t278433, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_113321, TX(253))) {
{
(void)({ const Value t278434[] = {TX(1290)}; call(S37_113323, undefined, t278434, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_113321, TX(1685))) {
{
(void)({ const Value t278435[] = {TX(642)}; call(S37_113323, undefined, t278435, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_113321, TX(4056))) {
{
(void)({ const Value t278436[] = {TX(1424)}; call(S37_113323, undefined, t278436, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_113321, TX(1638))) {
{
(void)({ const Value t278437[] = {TX(4211), Value((-8.0))}; call(S37_113323, undefined, t278437, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_113321, TX(4458))) {
{
(void)({ const Value t278438[] = {TX(1489), Value((-6.0))}; call(S37_113323, undefined, t278438, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 174194
Value w20952(const Call& c) { (void)c;      
return Value(1.0);
}
// rng6 174206
Value w20956(const Call& c) { (void)c;     Box* s2_113454 = box(c[0]); 
return Value(function(w20957, "", 0, {Value(reinterpret_cast<uint64_t>(s2_113454), 0)}, 2));
}
// still 174332
Value w20966(const Call& c) { Globals& G = *now_; (void)c;     Value x_113466 = c[0]; Value V5_113467 = c[1]; Value P15_113468 = c[2]; Value s2_113469 = c[3]; Value shop2_113470 = c[4]; 
const Value t278851 = V5_113467; needObject(t278851); Value k_113471 = get(t278851, NM(164), SITE(186775)); Value X_113472 = get(t278851, NM(114), SITE(186776)); Value g_113473 = get(t278851, NM(8), SITE(186777)); Value w_113474 = get(t278851, NM(4), SITE(186778)); Value h4_113475 = get(t278851, NM(203), SITE(186779)); Value B13_113476 = get(V5_113467, NM(119), SITE(186780)); Value R5_113477 = ({ const Value t278852[] = {Value(23.0)}; call(G.rng6_5940, undefined, t278852, uint32_t(1)); }); Value p_113478 = ({ const Value t278853[] = {x_113466, k_113471}; construct(G.Pen2_1887, t278853, uint32_t(2)); }); double L5_113479 = ({ Value t278854 = get(P15_113468, NM(160), SITE(186781)); (num(t278854) - G.HALL3_5946); }); Value E2_113480 = ({ Value t278855 = get(P15_113468, NM(160), SITE(186782)); add(t278855, Value(G.HALL3_5946)); }); Value day17_113481 = ({ const Value t278856[] = {get(s2_113469, NM(133), SITE(186783))}; call(G.dayOf4_5738, undefined, t278856, uint32_t(1)); }); bool truck3_113482 = equal(get(get(shop2_113470, NM(763), SITE(186784)), NM(2105), SITE(186785)), TX(669)); Value out10_113483 = glue({TX(1892), Value(double(i32(num(({ const Value t278857[] = {Value(16.0), Value(150.0), day17_113481}; call(G.mix25_5933, undefined, t278857, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t278858[] = {Value(22.0), Value(178.0), day17_113481}; call(G.mix25_5933, undefined, t278858, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t278859[] = {Value(34.0), Value(190.0), day17_113481}; call(G.mix25_5933, undefined, t278859, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t278860 = TX(17099); set(x_113466, NM(27), t278860, SITE(186786)); t278860; });
(void)({ const Value t278861 = x_113466; ({ const Value t278862[] = {Value(0.0), Value(0.0), w_113474, h4_113475}; invoke(t278861, NM(46), SITE(186787), t278862, uint32_t(4)); }); });
(void)({ const Value t278863 = out10_113483; set(x_113466, NM(27), t278863, SITE(186788)); t278863; });
(void)({ const Value t278864 = x_113466; ({ const Value t278865[] = {Value(({ Value t278867 = ({ const Value t278866[] = {Value(L5_113479)}; call(X_113472, undefined, t278866, uint32_t(1)); }); (num(t278867) - (0.6 * num(k_113471))); })), Value(0.0), Value((((num(E2_113480) - L5_113479) + 1.2) * num(k_113471))), B13_113476}; invoke(t278864, NM(46), SITE(186789), t278865, uint32_t(4)); }); });
(void)({ const Value t278868 = p_113478; ({ const Value t278869[] = {({ const Value t278870[] = {Value(L5_113479)}; call(X_113472, undefined, t278870, uint32_t(1)); }), B13_113476, Value(function(w20967, "", 1, {E2_113480, Value(L5_113479), R5_113477, Value(truck3_113482), day17_113481, shop2_113470}, 2))}; invoke(t278868, NM(54), SITE(186790), t278869, uint32_t(3)); }); });
(void)({ const Value t278871 = p_113478; ({ const Value t278872[] = {({ const Value t278873[] = {get(P15_113468, NM(160), SITE(186791))}; call(X_113472, undefined, t278873, uint32_t(1)); }), B13_113476, Value(function(w20973, "", 1, {Value(truck3_113482), shop2_113470}, 2))}; invoke(t278871, NM(54), SITE(186792), t278872, uint32_t(3)); }); });
Value G21_113484 = ({ const Value t278874 = x_113466; ({ const Value t278875[] = {Value(0.0), B13_113476, Value(0.0), g_113473}; invoke(t278874, NM(295), SITE(186793), t278875, uint32_t(4)); }); });
(void)({ const Value t278876 = G21_113484; ({ const Value t278877[] = {Value(0.0), TX(17100)}; invoke(t278876, NM(45), SITE(186794), t278877, uint32_t(2)); }); });
(void)({ const Value t278878 = G21_113484; ({ const Value t278879[] = {Value(1.0), TX(17101)}; invoke(t278878, NM(45), SITE(186795), t278879, uint32_t(2)); }); });
(void)({ const Value t278880 = G21_113484; set(x_113466, NM(27), t278880, SITE(186796)); t278880; });
(void)({ const Value t278881 = x_113466; ({ const Value t278882[] = {({ const Value t278883[] = {Value(L5_113479)}; call(X_113472, undefined, t278883, uint32_t(1)); }), B13_113476, Value(((num(E2_113480) - L5_113479) * num(k_113471))), Value((num(g_113473) - num(B13_113476)))}; invoke(t278881, NM(46), SITE(186797), t278882, uint32_t(4)); }); });
{ double n3_113521 = 0.0;
for (; (n3_113521 < 160.0); (n3_113521 = (n3_113521 + 1.0))) {
{
(void)({ const Value t278885 = (less(call(R5_113477, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17102) : TX(17103)); set(x_113466, NM(27), t278885, SITE(186798)); t278885; });
(void)({ const Value t278886 = x_113466; ({ const Value t278887[] = {({ Value t278890 = ({ const Value t278888[] = {Value(L5_113479)}; call(X_113472, undefined, t278888, uint32_t(1)); }); add(t278890, Value((({ Value t278889 = call(R5_113477, undefined, nullptr, uint32_t(0)); (num(t278889) * (num(E2_113480) - L5_113479)); }) * num(k_113471)))); }), add(B13_113476, Value(({ Value t278891 = call(R5_113477, undefined, nullptr, uint32_t(0)); (num(t278891) * (num(g_113473) - num(B13_113476))); }))), Value(5.0), Value(1.2)}; invoke(t278886, NM(46), SITE(186799), t278887, uint32_t(4)); }); });
}
} }
(void)({ const Value t278892 = TX(17104); set(x_113466, NM(27), t278892, SITE(186800)); t278892; });
(void)({ const Value t278893 = x_113466; ({ const Value t278894[] = {Value(0.0), g_113473, w_113474, Value((num(h4_113475) - num(g_113473)))}; invoke(t278893, NM(46), SITE(186801), t278894, uint32_t(4)); }); });
(void)({ const Value t278895 = TX(17105); set(x_113466, NM(27), t278895, SITE(186802)); t278895; });
(void)({ const Value t278896 = x_113466; ({ const Value t278897[] = {({ const Value t278898[] = {Value(L5_113479)}; call(X_113472, undefined, t278898, uint32_t(1)); }), g_113473, Value(((num(E2_113480) - L5_113479) * num(k_113471))), Value(1.0)}; invoke(t278896, NM(46), SITE(186803), t278897, uint32_t(4)); }); });
(void)({ const Value t278899 = p_113478; ({ const Value t278900[] = {({ const Value t278901[] = {get(P15_113468, NM(160), SITE(186804))}; call(X_113472, undefined, t278901, uint32_t(1)); }), g_113473, Value(function(w20981, "", 1, {shop2_113470, Value(truck3_113482)}, 2))}; invoke(t278899, NM(54), SITE(186805), t278900, uint32_t(3)); }); });
return undefined;
}
// function 174421
Value w20975(const Call& c) { (void)c;     Value p4_113511 = c[0]; 
return ({ const Value t279061 = p4_113511; ({ const Value t279062[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4268)}; invoke(t279061, NM(158), SITE(186883), t279062, uint32_t(5)); }); });
}
// function 174568
Value w20999(const Call& c) { (void)c;     Value c2_113575 = c[0]; 
const Value t279233 = c2_113575; needObject(t279233); Value V5_113576 = get(t279233, NM(570), SITE(187004)); Value P15_113577 = get(t279233, NM(832), SITE(187005));
{ Box* n3_113578 = box(Value(0.0));
for (bool t279234 = false;; t279234 = true) { if (t279234) { n3_113578 = box(n3_113578->v); (n3_113578->v = Value((num(n3_113578->v) + 1.0)));
 } if (!less(n3_113578->v, Value(7.0), 0)) break;
{
Value a2_113579 = ({ Value t279236 = ({ Value t279235 = add(get(P15_113577, NM(12), SITE(187006)), Value(0.5)); add(t279235, Value((num(n3_113578->v) * 1.05))); }); add(t279236, Value((0.2 * std::sin((num(n3_113578->v) * 7.0))))); }); double j_113580 = (truthy(({ const Value t279237 = get(get(c2_113575, NM(78), SITE(187007)), NM(122), SITE(187008)); !truthy(t279237) ? t279237 : Value(Jmod(num(n3_113578->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t279238 = get(c2_113575, NM(254), SITE(187009)); ({ const Value t279239[] = {({ const Value t279240 = c2_113575; ({ const Value t279241[] = {a2_113579}; invoke(t279240, NM(114), SITE(187010), t279241, uint32_t(1)); }); }), Value(({ Value t279244 = get(V5_113576, NM(119), SITE(187011)); (num(t279244) - ({ double t279243 = (0.62 + (0.05 * std::sin(num(({ double t279242 = (num(get(c2_113575, NM(153), SITE(187012))) * 2.0); add(Value(t279242), n3_113578->v); }))))); (t279243 * num(get(V5_113576, NM(164), SITE(187013)))); })); })), Value(function(w21000, "", 1, {Value(reinterpret_cast<uint64_t>(n3_113578), 0)}, 2))}; invoke(t279238, NM(54), SITE(187014), t279239, uint32_t(3)); }); });
}
} }
return undefined;
}
// bow3 175267
Value w21080(const Call& c) { Globals& G = *now_; (void)c;     Value p_113802 = c[0]; Value t279722 = c[1]; if (t279722.undef()) t279722 = Value(1.0); Value s2_113803 = t279722; 
for (Walk t279723(listed({Value((-1.0)), Value(1.0)})); t279723.next();) { Value d_113804 = t279723.now();
{
(void)({ const Value t279724 = p_113802; ({ const Value t279725[] = {glue({TX(1825), Value(((num(d_113804) * 0.07) * num(s2_113803))), TX(235), Value((0.09 * num(s2_113803))), TX(235), Value(((num(d_113804) * 0.13) * num(s2_113803))), TX(235), Value((0.05 * num(s2_113803))), TX(480), Value(((num(d_113804) * 0.14) * num(s2_113803))), TX(235), Value(((-0.03) * num(s2_113803))), TX(17220)}), TX(17127), G.INK14_5937, Value(0.005)}; invoke(t279724, NM(248), SITE(187271), t279725, uint32_t(4)); }); });
(void)({ const Value t279726 = p_113802; ({ const Value t279727[] = {glue({TX(1825), Value(((num(d_113804) * 0.03) * num(s2_113803))), TX(235), Value(((-0.08) * num(s2_113803))), TX(235), Value(((num(d_113804) * 0.08) * num(s2_113803))), TX(235), Value(((-0.13) * num(s2_113803))), TX(2035), Value(((num(d_113804) * 0.045) * num(s2_113803))), TX(235), Value(((-0.14) * num(s2_113803))), TX(480), Value(((num(d_113804) * 0.01) * num(s2_113803))), TX(235), Value(((-0.07) * num(s2_113803))), TX(17220)}), TX(17221), G.INK14_5937, Value(0.004)}; invoke(t279726, NM(248), SITE(187272), t279727, uint32_t(4)); }); });
}
}
(void)({ const Value t279728 = p_113802; ({ const Value t279729[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_113803))), TX(17222), G.INK14_5937, Value(0.004)}; invoke(t279728, NM(143), SITE(187273), t279729, uint32_t(6)); }); });
return undefined;
}
// at 176307
Value w21147(const Call& c) { (void)c;   const Value w_113977 = c.fn->held_()[0];  Value t_113978 = c[0]; 
return made(SHAPE(2852), {({ const Value t279993 = w_113977; ({ const Value t279994[] = {t_113978}; invoke(t279993, NM(54), SITE(187475), t279994, uint32_t(1)); }); })});
}
// wetOf 176616
Value w21251(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_114239 = c[0]; Value w_114240 = c[1]; 
double r_114241 = Jmod(std::fabs((std::sin(((num(stamp3_114239) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_114242 = ({ const Value t280636[] = {w_114240}; call(G.season4_6031, undefined, t280636, uint32_t(1)); });
return Value((equal(z_114242, TX(4336)) ? ((r_114241 < 0.3) ? 2.0 : ((r_114241 < 0.45) ? 1.0 : ((r_114241 < 0.55) ? 3.0 : 0.0))) : (equal(z_114242, TX(4338)) ? ((r_114241 < 0.14) ? 1.0 : 0.0) : ((r_114241 < 0.34) ? 1.0 : ((r_114241 < 0.44) ? 3.0 : 0.0)))));
}
// function 178374
Value w21522(const Call& c) { (void)c;     Value p2_115014 = c[0]; 
{ double n3_115015 = 0.0;
for (; (n3_115015 < 3.0); (n3_115015 = (n3_115015 + 1.0))) {
(void)({ const Value t283179 = p2_115014; ({ const Value t283180[] = {Value(0.0), Value((n3_115015 * 0.012)), Value(function(w21523, "", 1, {}, 2)), Value((0.1 * (n3_115015 - 1.0)))}; invoke(t283179, NM(419), SITE(190466), t283180, uint32_t(4)); }); });
} }
(void)({ const Value t283181 = p2_115014; ({ const Value t283182[] = {Value(0.0), Value(0.05), Value(0.016), TX(17356), Value(0.0)}; invoke(t283181, NM(143), SITE(190467), t283182, uint32_t(5)); }); });
return undefined;
}
// function 178450
Value w21530(const Call& c) { (void)c;   const Value d_115022 = c.fn->held_()[0];  Value c2_115023 = c[0]; 
return f6511(c2_115023, d_115022);
}
// start 178668
Value w21558(const Call& c) { Globals& G = *now_; (void)c;     Value d_115105 = c[0]; 
return made(SHAPE(2879), {TX(17384), listed({({ const Value t283341[] = {d_115105, made(SHAPE(2958), {get(d_115105, NM(430), SITE(190578)), get(d_115105, NM(485), SITE(190579)), Value(17.0), Value(function(w21559, "play", 1, {d_115105}, 2))})}; call(G.at16_6122, undefined, t283341, uint32_t(2)); }), ({ const Value t283342[] = {d_115105, made(SHAPE(2959), {TX(3298), Value(17.4), Value(0.0), Value(function(w21560, "play", 1, {d_115105}, 2))})}; call(G.at16_6122, undefined, t283342, uint32_t(2)); })})});
}
// tree5 178945
Value w21610(const Call& c) { (void)c;     Value p_115231 = c[0]; Value x_115232 = c[1]; Value y_115233 = c[2]; Value h4_115234 = c[3]; Value R5_115235 = c[4]; 
Box* arm3_115236 = box();
arm3_115236->v = Value(function(w21611, "arm3", 5, {p_115231, Value(reinterpret_cast<uint64_t>(arm3_115236), 0), R5_115235}, 2));
(void)({ const Value t283716[] = {x_115232, y_115233, Value((num(h4_115234) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_115234) * 0.032))}; call(arm3_115236->v, undefined, t283716, uint32_t(5)); });
return undefined;
}
// base 179478
Value w21678(const Call& c) { Globals& G = *now_; (void)c;     Value p_115561 = c[0]; Value b_115562 = c[1]; 
Value R5_115563 = ({ const Value t284515[] = {Value(59.0)}; call(G.rng7_6139, undefined, t284515, uint32_t(1)); });
(void)({ const Value t284516[] = {p_115561, b_115562}; call(G.sky_6150, undefined, t284516, uint32_t(2)); });

(void)f21679((-9.9), 5.3, 6.4, TX(17544), TX(17545), TX(17063), p_115561);
(void)f21679(4.6, 5.6, 5.9, TX(17546), TX(17547), TX(17548), p_115561);
(void)({ const Value t284517 = p_115561; ({ const Value t284518[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17549), Value(0.0)}; invoke(t284517, NM(158), SITE(191293), t284518, uint32_t(6)); }); });
{ double y_115574 = 0.1; double i_115575 = 0.0;
for (; (y_115574 < 7.6); (void)(y_115574 = (y_115574 + 0.42)), (i_115575 = (i_115575 + 1.0))) {
{
(void)({ const Value t284520 = p_115561; ({ const Value t284521[] = {listed({listed({Value((-4.6)), Value(y_115574)}), listed({Value(4.6), Value(y_115574)})}), TX(17550), Value(0.018)}; invoke(t284520, NM(204), SITE(191294), t284521, uint32_t(3)); }); });
{ double a2_115576 = ((-4.6) + (double(i32(i_115575) & i32(1.0)) * 0.5));
for (; (a2_115576 < 4.6); (void)(a2_115576 = (a2_115576 + 1.0))) {
{
(void)({ const Value t284523 = p_115561; ({ const Value t284524[] = {listed({listed({Value(a2_115576), Value(y_115574)}), listed({Value(a2_115576), Value((y_115574 + 0.42))})}), TX(17551), Value(0.014)}; invoke(t284523, NM(204), SITE(191295), t284524, uint32_t(3)); }); });
if (less(call(R5_115563, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t284525 = p_115561; ({ const Value t284526[] = {Value(a2_115576), Value(y_115574), Value(1.0), Value(0.42), (less(call(R5_115563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17552) : TX(855)), Value(0.0)}; invoke(t284525, NM(158), SITE(191296), t284526, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t284527 = p_115561; ({ const Value t284528[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17553)}; invoke(t284527, NM(158), SITE(191297), t284528, uint32_t(5)); }); });
(void)({ const Value t284529 = p_115561; ({ const Value t284530[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17554)}; invoke(t284529, NM(158), SITE(191298), t284530, uint32_t(5)); }); });
(void)({ const Value t284531 = p_115561; ({ const Value t284532[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17554)}; invoke(t284531, NM(158), SITE(191299), t284532, uint32_t(5)); }); });
for (Walk t284533(listed({Value((-3.75)), Value(2.35)})); t284533.next();) { Value a2_115577 = t284533.now();
{
(void)({ const Value t284534 = p_115561; ({ const Value t284535[] = {Value((num(a2_115577) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17554)}; invoke(t284534, NM(158), SITE(191300), t284535, uint32_t(5)); }); });
(void)({ const Value t284536 = p_115561; ({ const Value t284537[] = {a2_115577, Value(1.08), Value(1.4), Value(1.6), TX(17555), Value(1.0), Value(0.0), Value(0.03)}; invoke(t284536, NM(158), SITE(191301), t284537, uint32_t(8)); }); });
{ double q2_115578 = 0.2;
for (; (q2_115578 < 1.4); (void)(q2_115578 = (q2_115578 + 0.2))) {
(void)({ const Value t284539 = p_115561; ({ const Value t284540[] = {listed({listed({add(a2_115577, Value(q2_115578)), Value(1.08)}), listed({add(a2_115577, Value(q2_115578)), Value(2.68)})}), TX(17556), Value(0.035)}; invoke(t284539, NM(204), SITE(191302), t284540, uint32_t(3)); }); });
} }
(void)({ const Value t284541 = p_115561; ({ const Value t284542[] = {listed({listed({a2_115577, Value(1.9)}), listed({add(a2_115577, Value(1.4)), Value(1.9)})}), TX(17556), Value(0.035)}; invoke(t284541, NM(204), SITE(191303), t284542, uint32_t(3)); }); });
}
}
for (Walk t284543(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t284543.next();) { Value a2_115579 = t284543.now();
{
(void)({ const Value t284544 = p_115561; ({ const Value t284545[] = {Value((num(a2_115579) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17554)}; invoke(t284544, NM(158), SITE(191304), t284545, uint32_t(5)); }); });
(void)({ const Value t284546 = p_115561; ({ const Value t284547[] = {a2_115579, Value(4.55), Value(0.88), Value(1.7), TX(17555), Value(1.0), Value(0.0), Value(0.03)}; invoke(t284546, NM(158), SITE(191305), t284547, uint32_t(8)); }); });
(void)({ const Value t284548 = p_115561; ({ const Value t284549[] = {listed({listed({add(a2_115579, Value(0.44)), Value(4.55)}), listed({add(a2_115579, Value(0.44)), Value(6.25)})}), TX(17557), Value(0.04)}; invoke(t284548, NM(204), SITE(191306), t284549, uint32_t(3)); }); });
(void)({ const Value t284550 = p_115561; ({ const Value t284551[] = {listed({listed({a2_115579, Value(5.5)}), listed({add(a2_115579, Value(0.88)), Value(5.5)})}), TX(17557), Value(0.04)}; invoke(t284550, NM(204), SITE(191307), t284551, uint32_t(3)); }); });
}
}
for (Walk t284552(listed({Value((-1.62)), Value(1.18)})); t284552.next();) { Value a2_115580 = t284552.now();
{
(void)({ const Value t284553 = p_115561; ({ const Value t284554[] = {a2_115580, Value(0.3), Value(0.44), Value(2.42), ({ const Value t284555 = p_115561; ({ const Value t284556[] = {a2_115580, Value(0.0), add(a2_115580, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17553)}), listed({Value(0.4), TX(17558)}), listed({Value(1.0), TX(17553)})}; invoke(t284555, NM(266), SITE(191308), t284556, uint32_t(7)); }); })}; invoke(t284553, NM(158), SITE(191309), t284554, uint32_t(5)); }); });
(void)({ const Value t284557 = p_115561; ({ const Value t284558[] = {Value((num(a2_115580) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17559)}; invoke(t284557, NM(158), SITE(191310), t284558, uint32_t(5)); }); });
(void)({ const Value t284559 = p_115561; ({ const Value t284560[] = {Value((num(a2_115580) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17559)}; invoke(t284559, NM(158), SITE(191311), t284560, uint32_t(5)); }); });
}
}
(void)({ const Value t284561 = p_115561; ({ const Value t284562[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17560)}; invoke(t284561, NM(158), SITE(191312), t284562, uint32_t(5)); }); });
for (Walk t284563(listed({Value((-0.98)), Value(0.06)})); t284563.next();) { Value a2_115581 = t284563.now();
{
(void)({ const Value t284564 = p_115561; ({ const Value t284565[] = {a2_115581, Value(0.24), Value(0.92), Value(2.3), TX(17561)}; invoke(t284564, NM(158), SITE(191313), t284565, uint32_t(5)); }); });
for (Walk t284566(listed({Value(0.4), Value(1.2)})); t284566.next();) { Value y_115582 = t284566.now();
(void)({ const Value t284567 = p_115561; ({ const Value t284568[] = {add(a2_115581, Value(0.14)), y_115582, Value(0.64), Value(0.66), TX(17562), TX(17563), Value(0.0), Value(0.014)}; invoke(t284567, NM(158), SITE(191314), t284568, uint32_t(8)); }); });
}
(void)({ const Value t284569 = p_115561; ({ const Value t284570[] = {add(a2_115581, Value((less(a2_115581, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17564)}; invoke(t284569, NM(143), SITE(191315), t284570, uint32_t(4)); }); });
}
}
(void)({ const Value t284571 = p_115561; ({ const Value t284572[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17565)}; invoke(t284571, NM(158), SITE(191316), t284572, uint32_t(5)); }); });
(void)({ const Value t284573 = p_115561; ({ const Value t284574[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17559)}; invoke(t284573, NM(158), SITE(191317), t284574, uint32_t(5)); }); });
(void)({ const Value t284575 = p_115561; ({ const Value t284576[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17566), TX(4126), Value(0.03), Value(0.035)}; invoke(t284575, NM(158), SITE(191318), t284576, uint32_t(8)); }); });
(void)({ const Value t284577 = p_115561; ({ const Value t284578[] = {element(b_115562, 0.0), Value((-0.12)), Value(({ Value t284579 = element(b_115562, 1.0); (num(t284579) - num(element(b_115562, 0.0))); })), Value(0.24), TX(17567), Value(0.0)}; invoke(t284577, NM(158), SITE(191319), t284578, uint32_t(6)); }); });
{ double a2_115583 = std::floor(num(element(b_115562, 0.0)));
for (; ({ double t284581 = a2_115583; less(Value(t284581), element(b_115562, 1.0), 0); }); (void)(a2_115583 = (a2_115583 + 0.8))) {
(void)({ const Value t284582 = p_115561; ({ const Value t284583[] = {listed({listed({Value(a2_115583), Value((-0.12))}), listed({Value((a2_115583 + 0.06)), Value(0.12)})}), TX(17568), Value(0.014)}; invoke(t284582, NM(204), SITE(191320), t284583, uint32_t(3)); }); });
} }
(void)({ const Value t284584 = p_115561; ({ const Value t284585[] = {element(b_115562, 0.0), Value((-0.26)), Value(({ Value t284586 = element(b_115562, 1.0); (num(t284586) - num(element(b_115562, 0.0))); })), Value(0.15), TX(17569), Value(1.0)}; invoke(t284584, NM(158), SITE(191321), t284585, uint32_t(6)); }); });
(void)({ const Value t284587[] = {p_115561, b_115562, Value((-0.26)), TX(17499), TX(17570), R5_115563, Value(16.0)}; call(G.wet6_6151, undefined, t284587, uint32_t(7)); });
(void)({ const Value t284588[] = {p_115561, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6152, undefined, t284588, uint32_t(2)); });
{ double a2_115584 = (std::floor((num(element(b_115562, 0.0)) / 3.0)) * 3.0);
for (; ({ double t284590 = a2_115584; less(Value(t284590), element(b_115562, 1.0), 0); }); (void)(a2_115584 = (a2_115584 + 3.0))) {
(void)({ const Value t284591 = p_115561; ({ const Value t284592[] = {listed({listed({Value(a2_115584), Value((-1.92))}), listed({Value((a2_115584 + 1.5)), Value((-1.92))}), listed({Value((a2_115584 + 1.46)), Value((-2.06))}), listed({Value((a2_115584 - 0.06)), Value((-2.06))})}), TX(17571), Value(0.0)}; invoke(t284591, NM(254), SITE(191322), t284592, uint32_t(3)); }); });
} }
if (less(element(b_115562, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t284593 = p_115561; ({ const Value t284594[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1789), Value(0.1)}; invoke(t284593, NM(285), SITE(191323), t284594, uint32_t(3)); }); });
(void)({ const Value t284595 = p_115561; ({ const Value t284596[] = {TX(17572), TX(1747)}; invoke(t284595, NM(248), SITE(191324), t284596, uint32_t(2)); }); });
(void)({ const Value t284597 = p_115561; ({ const Value t284598[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17430)}; invoke(t284597, NM(254), SITE(191325), t284598, uint32_t(2)); }); });
}
}
(void)({ const Value t284599 = p_115561; ({ const Value t284600[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1789), Value(0.1)}; invoke(t284599, NM(285), SITE(191326), t284600, uint32_t(3)); }); });
(void)({ const Value t284601 = p_115561; ({ const Value t284602[] = {TX(17573), TX(1747)}; invoke(t284601, NM(248), SITE(191327), t284602, uint32_t(2)); }); });
(void)({ const Value t284603 = p_115561; ({ const Value t284604[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17430)}; invoke(t284603, NM(254), SITE(191328), t284604, uint32_t(2)); }); });
return undefined;
}
// land2 180448
Value f21783(double i_116080) { Globals& G = *now_; 
double s2_116081 = double(i32((i_116080 / 10.0)) | i32(0.0)); double q2_116082 = Jmod(i_116080, 10.0);
return ({ const Value t286022[] = {f21782(s2_116081), Value((num(element(G.LOTTIME_6186, s2_116081)) - 0.02)), Value(((q2_116082 + 1.0) / 10.0))}; call(G.mix35_6192, undefined, t286022, uint32_t(3)); });
}
// constructor 180822
Value w21843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_116266 = c[0]; 
(void)({ const Value t286399[] = {app_116266, TX(17724), listed({TX(1043), TX(1309), TX(1024), TX(4678), TX(4673)})}; superCall(self, c.fn, t286399, uint32_t(3), fresh); });
return self;
}
// cup 181378
Value w21919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116588 = c[0]; Value a2_116589 = c[1]; Value b_116590 = c[2]; Value lit8_116591 = c[3]; 
(void)({ const Value t287255 = p_116588; ({ const Value t287256[] = {a2_116589, b_116590, Value(function(w21920, "", 1, {b_116590, lit8_116591, self}, 2))}; invoke(t287255, NM(419), SITE(193455), t287256, uint32_t(3)); }); });
return undefined;
}
// counter 181533
Value w21941(const Call& c) { Globals& G = *now_; (void)c;     Value p_116715 = c[0]; Value w_116716 = c[1]; Value y02_116717 = c[2]; Value y12_116718 = c[3]; 
(void)({ const Value t287471 = p_116715; ({ const Value t287472[] = {Value((-0.1)), y02_116717, add(w_116716, Value(0.2)), Value(((num(y12_116718) - num(y02_116717)) + 0.1)), TX(17839), Value(0.0)}; invoke(t287471, NM(158), SITE(193536), t287472, uint32_t(6)); }); });
for (Walk t287473(listed({Value(1.2), Value(1.56)})); t287473.next();) { Value y_116719 = t287473.now();
{
(void)({ const Value t287474 = p_116715; ({ const Value t287475[] = {Value(0.2), y_116719, Value(2.3), Value(0.03), TX(17840)}; invoke(t287474, NM(158), SITE(193537), t287475, uint32_t(5)); }); });
{ double i_116720 = 0.0;
for (; (i_116720 < 15.0); (i_116720 = (i_116720 + 1.0))) {
(void)({ const Value t287477 = p_116715; ({ const Value t287478[] = {Value((0.25 + (i_116720 * 0.15))), add(y_116719, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t287479[] = {Value(double(i32((num(y_116719) * 9.0)) | i32(0.0))), Value(i_116720), Value(2.0)}; call(G.hash_264, undefined, t287479, uint32_t(3)); }))))), ({ Value t287481 = listed({TX(17827), TX(17828), TX(17093), TX(17829), TX(4130), TX(17830)}); element(t287481, double(i32((num(({ const Value t287480[] = {Value(i_116720), Value(double(i32((num(y_116719) * 5.0)) | i32(0.0)))}; call(G.hash_264, undefined, t287480, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6263, Value(0.01)}; invoke(t287477, NM(158), SITE(193538), t287478, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t287482 = p_116715; ({ const Value t287483[] = {Value(3.5), Value(0.99), Value(function(w21942, "", 1, {}, 2))}; invoke(t287482, NM(419), SITE(193539), t287483, uint32_t(3)); }); });
return undefined;
}
// over 182618
Value w22115(const Call& c) { (void)c;     Value p_117198 = c[0]; 
(void)({ const Value t288869 = p_117198; ({ const Value t288870[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1820), Value(0.015)}; invoke(t288869, NM(204), SITE(194075), t288870, uint32_t(3)); }); });
(void)({ const Value t288871 = p_117198; ({ const Value t288872[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t288871, NM(240), SITE(194076), t288872, uint32_t(5)); }); });
(void)({ const Value t288873 = p_117198; ({ const Value t288874[] = {Value(3.3), Value(1.94), Value(0.055), TX(18033), Value(0.0)}; invoke(t288873, NM(143), SITE(194077), t288874, uint32_t(5)); }); });
return undefined;
}
// hold 182760
Value w22142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t289040 = ({ const Value t289038 = ({ const Value t289037 = get(self, NM(248), SITE(194161)); !truthy(t289037) ? t289037 : get(get(self, NM(113), SITE(194162)), NM(1984), SITE(194163)); }); !truthy(t289038) ? t289038 : get(get(self, NM(160), SITE(194164)), NM(3767), SITE(194165)); }); !truthy(t289040) ? t289040 : Value((!truthy(get(self, NM(119), SITE(194166))) || ({ Value t289039 = get(self, NM(4), SITE(194167)); !equal(t289039, get(get(self, NM(160), SITE(194168)), NM(3767), SITE(194169))); }))); }))) {
{
(void)({ const Value t289041 = get(get(self, NM(160), SITE(194170)), NM(3767), SITE(194171)); set(self, NM(4), t289041, SITE(194172)); t289041; });
(void)({ const Value t289042 = global(NM(729), SITE(194173)); set(self, NM(2765), t289042, SITE(194174)); t289042; });
(void)({ const Value t289043 = null; set(self, NM(119), t289043, SITE(194175)); t289043; });
(void)({ const Value t289044 = self; invoke(t289044, NM(334), SITE(194176), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 183769
Value w22283(const Call& c) { Globals& G = *now_; (void)c;     Value p_117716 = c[0]; Value w_117717 = c[1]; Value h4_117718 = c[2]; 
(void)({ const Value t290177[] = {p_117716, w_117717, h4_117718, made(SHAPE(3059), {listed({TX(18264), TX(18265)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6355, undefined, t290177, uint32_t(4)); });
(void)({ const Value t290178[] = {p_117716, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1163), {Value(1.0)})}; call(G.rail2_6331, undefined, t290178, uint32_t(5)); });
(void)({ const Value t290179[] = {p_117716, w_117717, Value(0.02), TX(18266), TX(18267), Value(90.0)}; call(G.grass2_6326, undefined, t290179, uint32_t(6)); });
return undefined;
}
// timeFor 185629
Value w22615(const Call& c) { Globals& G = *now_; (void)c;     Value me_118678 = c[0]; Value track3_118679 = c[1]; 
return Value((truthy(({ const Value t292872[] = {get(me_118678, NM(141), SITE(196335))}; call(G.hasPace_5350, undefined, t292872, uint32_t(1)); })) ? ({ Value t292870 = get(me_118678, NM(141), SITE(196332)); Value t292871 = get(me_118678, NM(1978), SITE(196333)); f5354(t292870, track3_118679, t292871, get(me_118678, NM(1506), SITE(196334))); }) : 0.0));
}
// function 185715
Value w22636(const Call& c) { (void)c;   const double n3_118738 = num(c.fn->held_()[0]); const double lo_118736 = num(c.fn->held_()[1]); const double hi_118737 = num(c.fn->held_()[2]);  Value y_118746 = c[0]; Value i_118747 = c[1]; 
return listed({Value((2.0 + ((num(i_118747) / n3_118738) * 206.0))), Value((101.0 - (((num(y_118746) - lo_118736) / Jmax(40.0, (hi_118737 - lo_118736))) * 17.0)))});
}
// pic 185725
Value w22645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118762 = c[0]; Value kind3_118763 = c[1]; Value t293060 = c[2]; if (t293060.undef()) t293060 = Value(object()); Value more8_118764 = t293060; 
return (truthy(get(get(self, NM(188), SITE(196495)), NM(4345), SITE(196496))) ? ({ const Value t293061 = get(self, NM(188), SITE(196493)); ({ const Value t293062[] = {kind3_118763, v_118762, more8_118764}; invoke(t293061, NM(4345), SITE(196494), t293062, uint32_t(3)); }); }) : TX(2));
}
// function 185735
Value w22648(const Call& c) { (void)c;   const Value V5_118769 = c.fn->held_()[0];  Value c3_118779 = c[0]; 
return ({ const Value t293109 = V5_118769; ({ const Value t293110[] = {c3_118779}; invoke(t293109, NM(1436), SITE(196556), t293110, uint32_t(1)); }); });
}
// function 186433
Value w22774(const Call& c) { (void)c;     const Value t294090 = listOf(c[0]); Value t_119216 = element(t294090, 0.0); Value n3_119217 = element(t294090, 1.0); Value v_119218 = element(t294090, 2.0); Value o_119219 = tail(t294090, 3); 
return ({ Arr* t294091 = array(4); t294091->push(t_119216); t294091->push(n3_119217); t294091->push(Value((num(v_119218) - 3.0))); spread(t294091, o_119219); Value{t294091}; });
}
// me 186570
Value w22806(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_119273 = ({ const Value t294269 = get(f5785(get(self, NM(78), SITE(197214))), NM(1099), SITE(197215)); truthy(t294269) ? t294269 : element(get(get(self, NM(78), SITE(197216)), NM(1503), SITE(197217)), 0.0); });
return (truthy(c2_119273) ? made(SHAPE(1169), {get(c2_119273, NM(141), SITE(197218)), ({ const Value t294270[] = {c2_119273}; call(G.coatOf2_5542, undefined, t294270, uint32_t(1)); })}) : null);
}
// function 186586
Value w22813(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_119281 = c.fn->held_()[0]; const Value app_119266 = c.fn->held_()[1];  Value e_119282 = c[0]; 
Value b_119283 = ({ Value t294287; t294287 = ({ const Value t294288 = get(e_119282, NM(3799), SITE(197232)); const Value t294289 = get(t294288, NM(3800), SITE(197233)); if (t294289.none()) goto L294286; ({ const Value t294290[] = {TX(18878)}; call(t294289, t294288, t294290, uint32_t(1)); }); }); L294286: t294287; });
if (truthy(({ const Value t294291 = b_119283; truthy(t294291) ? t294291 : Value(!equal(n3_119281, TX(5069))); }))) {
(void)({ Value t294293; t294293 = ({ const Value t294294 = app_119266; const Value t294295 = get(t294294, NM(4353), SITE(197234)); if (t294295.none()) goto L294292; ({ const Value t294296[] = {Value(equal(n3_119281, TX(5069)))}; call(t294295, t294294, t294296, uint32_t(1)); }); }); L294292: t294293; });
}
Value o_119284 = ({ Value t294298; t294298 = ({ const Value t294299 = get(e_119282, NM(3799), SITE(197235)); const Value t294300 = get(t294299, NM(3800), SITE(197236)); if (t294300.none()) goto L294297; ({ const Value t294301[] = {TX(18879)}; call(t294300, t294299, t294301, uint32_t(1)); }); }); L294297: t294298; });
if (truthy(({ const Value t294302 = o_119284; truthy(t294302) ? t294302 : Value(!equal(n3_119281, TX(5069))); }))) {
(void)({ Value t294304; t294304 = ({ const Value t294305 = get(G.Runs_5731, NM(586), SITE(197237)); if (t294305.none()) goto L294303; ({ const Value t294306[] = {Value((equal(n3_119281, TX(5069)) ? num(get(get(o_119284, NM(80), SITE(197238)), NM(972), SITE(197239))) : 0.0))}; invoke(t294305, NM(2861), SITE(197240), t294306, uint32_t(1)); }); }); L294303: t294304; });
}
return undefined;
}
// click 186733
Value w22831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_119312 = c[0]; 
Value b_119313 = ({ const Value t294485 = get(e_119312, NM(3799), SITE(197445)); ({ const Value t294486[] = {TX(14183)}; invoke(t294485, NM(3800), SITE(197446), t294486, uint32_t(1)); }); });
if (truthy(({ const Value t294490 = ({ const bool t294487 = !truthy(b_119313); t294487 ? Value(t294487) : get(b_119313, NM(2571), SITE(197447)); }); truthy(t294490) ? t294490 : Value(!truthy(({ const Value t294488 = get(self, NM(350), SITE(197448)); ({ const Value t294489[] = {b_119313}; invoke(t294488, NM(2520), SITE(197449), t294489, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_119314 = get(b_119313, NM(80), SITE(197450));
if (!looseEqual(get(d_119314, NM(972), SITE(197451)), null)) {
{
if (!truthy(get(e_119312, NM(686), SITE(197452)))) {
{
(void)({ Value t294492; t294492 = ({ const Value t294493 = get(G.Runs_5731, NM(586), SITE(197453)); if (t294493.none()) goto L294491; ({ const Value t294494[] = {Value(num(get(d_119314, NM(972), SITE(197454))))}; invoke(t294493, NM(2861), SITE(197455), t294494, uint32_t(1)); }); }); L294491: t294492; });
(void)({ const Value t294495[] = {Value(function(w22832, "", 0, {}, 2)), Value(700.0)}; call(global(NM(588), SITE(197456)), undefined, t294495, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_119314, NM(4353), SITE(197457)), null)) {
{
if (!truthy(get(e_119312, NM(686), SITE(197458)))) {
{
(void)({ Value t294497; t294497 = ({ const Value t294498 = get(self, NM(3778), SITE(197459)); const Value t294499 = get(t294498, NM(4353), SITE(197460)); if (t294499.none()) goto L294496; ({ const Value t294500[] = {Value(true)}; call(t294499, t294498, t294500, uint32_t(1)); }); }); L294496: t294497; });
(void)({ const Value t294501[] = {Value(function(w22833, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(588), SITE(197461)), undefined, t294501, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_119313, get(get(self, NM(76), SITE(197462)), NM(113), SITE(197463)))) {
return ({ ({ const Value t294502 = get(self, NM(76), SITE(197464)); invoke(t294502, NM(1738), SITE(197465), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_119313, get(get(self, NM(586), SITE(197466)), NM(113), SITE(197467)))) {
return ({ ({ const Value t294503 = get(self, NM(586), SITE(197468)); invoke(t294503, NM(1738), SITE(197469), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_119313, get(get(self, NM(1794), SITE(197470)), NM(113), SITE(197471)))) {
return ({ ({ const Value t294504 = get(self, NM(1794), SITE(197472)); invoke(t294504, NM(1738), SITE(197473), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_119313, get(get(self, NM(1852), SITE(197474)), NM(113), SITE(197475)))) {
{
if (truthy(({ const Value t294506 = ({ const Value t294505 = get(self, NM(1852), SITE(197476)); invoke(t294505, NM(1738), SITE(197477), nullptr, uint32_t(0)); }); truthy(t294506) ? t294506 : Value(!truthy(get(d_119314, NM(1089), SITE(197478)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_119314, NM(430), SITE(197479)), null)) {
{
(void)({ const Value t294507 = get(self, NM(388), SITE(197480)); ({ const Value t294508[] = {get(d_119314, NM(430), SITE(197481))}; invoke(t294507, NM(1100), SITE(197482), t294508, uint32_t(1)); }); });
return ({ const Value t294509 = self; ({ const Value t294510[] = {Value(true)}; invoke(t294509, NM(334), SITE(197483), t294510, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_119314, NM(548), SITE(197484)), null)) {
{
(void)({ const Value t294511 = self; invoke(t294511, NM(2298), SITE(197485), nullptr, uint32_t(0)); });
Value f3_119315 = (equal(get(d_119314, NM(548), SITE(197490)), TX(91)) ? ({ const Value t294512[] = {get(self, NM(78), SITE(197486)), element(get(self, NM(54), SITE(197487)), 1.0)}; call(G.walkRound_6130, undefined, t294512, uint32_t(2)); }) : ({ Value t294513 = get(self, NM(4357), SITE(197488)); element(t294513, num(get(d_119314, NM(548), SITE(197489)))); }));
if (truthy(({ const bool t294514 = equal(get(d_119314, NM(548), SITE(197491)), TX(91)); !t294514 ? Value(t294514) : f3_119315; }))) {
{
Value l_119316 = ({ const Value t294515 = get(get(self, NM(78), SITE(197492)), NM(1274), SITE(197493)); ({ const Value t294516[] = {Value(function(w22834, "", 1, {self}, 2))}; invoke(t294515, NM(381), SITE(197494), t294516, uint32_t(1)); }); });
if (truthy(l_119316)) {
{
(void)({ const Value t294521 = ({ const Value t294519 = ({ const Value t294517 = global(NM(51), SITE(197495)); ({ const Value t294518[] = {get(get(f3_119315, NM(248), SITE(197496)), NM(265), SITE(197497))}; invoke(t294517, NM(479), SITE(197498), t294518, uint32_t(1)); }); }); ({ const Value t294520[] = {Value(function(w22835, "", 1, {f3_119315}, 2))}; invoke(t294519, NM(53), SITE(197499), t294520, uint32_t(1)); }); }); set(l_119316, NM(3812), t294521, SITE(197500)); t294521; });
(void)({ const Value t294522 = self; invoke(t294522, NM(35), SITE(197501), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_119315)) {
(void)({ const Value t294523 = get(self, NM(548), SITE(197502)); ({ const Value t294524[] = {f3_119315, Value(function(w22836, "", 0, {self}, 2))}; invoke(t294523, NM(399), SITE(197503), t294524, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_119314, NM(1089), SITE(197504)), null)) {
{
(void)({ const Value t294525 = e_119312; invoke(t294525, NM(3821), SITE(197505), nullptr, uint32_t(0)); });
return ({ const Value t294526 = self; ({ Arr* t294527 = array(1); spread(t294527, ({ const Value t294528 = global(NM(1444), SITE(197506)); ({ const Value t294529[] = {get(d_119314, NM(1089), SITE(197507))}; invoke(t294528, NM(3792), SITE(197508), t294529, uint32_t(1)); }); })); const Value t294527r = invoke(t294526, NM(4351), SITE(197509), t294527->a, uint32_t(t294527->n)); keep(t294527); t294527r; }); });
}
}
if (!looseEqual(get(d_119314, NM(1958), SITE(197510)), null)) {
{
bool on13_119319 = ({ Value t294532 = get(self, NM(1958), SITE(197513)); Value t294533 = get(d_119314, NM(1958), SITE(197514)); ({ const bool t294531 = !truthy(({ Value t294530 = get(self, NM(1958), SITE(197511)); element(t294530, get(d_119314, NM(1958), SITE(197512))); })); put(t294532, t294533, Value(t294531)); t294531; }); });
(void)({ const Value t294534 = self; ({ const Value t294535[] = {Value(true)}; invoke(t294534, NM(334), SITE(197515), t294535, uint32_t(1)); }); });
if (on13_119319) {
(void)({ const Value t294536 = self; ({ const Value t294537[] = {get(d_119314, NM(1958), SITE(197516))}; invoke(t294536, NM(4358), SITE(197517), t294537, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_119314, NM(2254), SITE(197518)), null)) {
{
(void)({ const double t294539 = (Jround((num(({ Value t294538 = get(self, NM(2254), SITE(197519)); add(t294538, Value(num(get(d_119314, NM(2254), SITE(197520))))); })) * 100.0)) / 100.0); set(self, NM(2254), Value(t294539), SITE(197521)); t294539; });
return ({ const Value t294540 = self; ({ const Value t294541[] = {Value(true)}; invoke(t294540, NM(334), SITE(197522), t294541, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_119314, NM(200), SITE(197523)), null)) {
{
(void)({ const double t294542 = num(get(d_119314, NM(200), SITE(197524))); set(self, NM(2254), Value(t294542), SITE(197525)); t294542; });
return ({ const Value t294543 = self; ({ const Value t294544[] = {Value(true)}; invoke(t294543, NM(334), SITE(197526), t294544, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_119314, NM(2306), SITE(197527)), null)) {
{
(void)({ const Value t294545 = self; invoke(t294545, NM(2298), SITE(197528), nullptr, uint32_t(0)); });
return ({ const Value t294546 = get(self, NM(2196), SITE(197529)); ({ const Value t294547[] = {get(d_119314, NM(2306), SITE(197530))}; invoke(t294546, NM(399), SITE(197531), t294547, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_119314, NM(4359), SITE(197532)), null)) {
return ({ const Value t294548 = self; ({ const Value t294549[] = {listed({TX(18889), get(d_119314, NM(4359), SITE(197533))})}; invoke(t294548, NM(1093), SITE(197534), t294549, uint32_t(1)); }); });
}
if (!looseEqual(get(d_119314, NM(1354), SITE(197535)), null)) {
{
if (!equal(get(self, NM(328), SITE(197536)), TX(5198))) {
{
(void)({ const Value t294550 = TX(5198); set(self, NM(328), t294550, SITE(197537)); t294550; });
return ({ const Value t294551 = self; ({ const Value t294552[] = {Value(true)}; invoke(t294551, NM(334), SITE(197538), t294552, uint32_t(1)); }); });
}
}
(void)({ Value t294554; t294554 = ({ const Value t294555 = get(self, NM(3778), SITE(197539)); const Value t294556 = get(t294555, NM(4360), SITE(197540)); if (t294556.none()) goto L294553; call(t294556, t294555, nullptr, uint32_t(0)); }); L294553: t294554; });
return ({ const Value t294557 = self; invoke(t294557, NM(399), SITE(197541), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_119314, NM(2142), SITE(197542)), null)) {
{
(void)({ const double t294558 = num(get(d_119314, NM(2142), SITE(197543))); set(self, NM(132), Value(t294558), SITE(197544)); t294558; });
Value l_119320 = ({ const Value t294559 = get(get(self, NM(78), SITE(197545)), NM(1274), SITE(197546)); ({ const Value t294560[] = {Value(function(w22837, "", 1, {self}, 2))}; invoke(t294559, NM(381), SITE(197547), t294560, uint32_t(1)); }); });
if (truthy(l_119320)) {
{
(void)({ const Value t294562 = ({ const Value t294561[] = {get(self, NM(78), SITE(197548)), TX(16628), get(l_119320, NM(50), SITE(197549))}; call(G.act2_7925, undefined, t294561, uint32_t(3)); }); set(self, NM(78), t294562, SITE(197550)); t294562; });
(void)({ const Value t294563 = self; invoke(t294563, NM(35), SITE(197551), nullptr, uint32_t(0)); });
}
}
Value own9_119321 = (truthy(l_119320) ? null : ({ const Value t294564 = get(get(self, NM(78), SITE(197552)), NM(1503), SITE(197553)); ({ const Value t294565[] = {Value(function(w22838, "", 1, {self}, 2))}; invoke(t294564, NM(381), SITE(197554), t294565, uint32_t(1)); }); }));
(void)({ Value t294567; t294567 = ({ const Value t294568 = get(self, NM(3778), SITE(197555)); const Value t294569 = get(t294568, NM(2142), SITE(197556)); if (t294569.none()) goto L294566; ({ const Value t294570[] = {({ Value t294572 = get(self, NM(78), SITE(197557)); f5722(t294572, ({ const Value t294571 = own9_119321; truthy(t294571) ? t294571 : get(l_119320, NM(1099), SITE(197558)); })); }), (truthy(({ Value t294574; t294574 = ({ const Value t294575 = own9_119321; if (t294575.none()) goto L294573; get(t294575, NM(2105), SITE(197559)); }); L294573: t294574; })) ? Value(function(w22839, "", 0, {own9_119321, self}, 2)) : null)}; call(t294569, t294568, t294570, uint32_t(2)); }); }); L294566: t294567; });
return ({ const Value t294576 = self; ({ const Value t294577[] = {Value(true)}; invoke(t294576, NM(334), SITE(197560), t294577, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_119314, NM(272), SITE(197561)), null)) {
{
(void)({ Value t294579; t294579 = ({ const Value t294580 = get(self, NM(3778), SITE(197562)); const Value t294581 = get(t294580, NM(272), SITE(197563)); if (t294581.none()) goto L294578; ({ const Value t294582[] = {Value(num(get(d_119314, NM(272), SITE(197564))))}; call(t294581, t294580, t294582, uint32_t(1)); }); }); L294578: t294579; });
return ({ const Value t294583 = self; ({ const Value t294584[] = {Value(true)}; invoke(t294583, NM(334), SITE(197565), t294584, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_119314, NM(111), SITE(197566)), null)) {
return ({ const Value t294585 = self; invoke(t294585, NM(111), SITE(197567), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_119314, NM(440), SITE(197568)), null)) {
return ({ const Value t294586 = self; invoke(t294586, NM(440), SITE(197569), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_119314, NM(1600), SITE(197570)), null)) {
{
Value a2_119324 = listed({TX(2305)});
if (truthy(get(self, NM(2254), SITE(197571)))) {
(void)({ const Value t294587 = a2_119324; ({ const Value t294588[] = {get(self, NM(2254), SITE(197572))}; invoke(t294587, NM(2), SITE(197573), t294588, uint32_t(1)); }); });
}
return ({ const Value t294589 = self; ({ const Value t294590[] = {a2_119324}; invoke(t294589, NM(1093), SITE(197574), t294590, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_119314, NM(146), SITE(197575)), null)) {
{
Value c2_119325 = ({ Value t294591 = get(self, NM(75), SITE(197576)); element(t294591, num(get(d_119314, NM(146), SITE(197577)))); });
if (!truthy(c2_119325)) {
return undefined;
}
if (truthy(get(c2_119325, NM(543), SITE(197578)))) {
return ({ const Value t294592 = self; ({ Arr* t294593 = array(1); spread(t294593, get(c2_119325, NM(543), SITE(197579))); const Value t294593r = invoke(t294592, NM(4351), SITE(197580), t294593->a, uint32_t(t294593->n)); keep(t294593); t294593r; }); });
}
if (!looseEqual(get(c2_119325, NM(456), SITE(197581)), null)) {
return ({ const Value t294594 = self; ({ const Value t294595[] = {c2_119325}; invoke(t294594, NM(590), SITE(197582), t294595, uint32_t(1)); }); });
}
Value key7_119326 = ({ const Value t294596 = global(NM(1444), SITE(197583)); ({ const Value t294597[] = {get(c2_119325, NM(1093), SITE(197584))}; invoke(t294596, NM(1445), SITE(197585), t294597, uint32_t(1)); }); });
if (truthy(({ const Value t294599 = ({ Value t294598 = G.SURE2_6469; element(t294598, element(get(c2_119325, NM(1093), SITE(197586)), 0.0)); }); !truthy(t294599) ? t294599 : Value(!equal(get(self, NM(328), SITE(197587)), key7_119326)); }))) {
{
(void)({ const Value t294600 = key7_119326; set(self, NM(328), t294600, SITE(197588)); t294600; });
return ({ const Value t294601 = self; ({ const Value t294602[] = {Value(true)}; invoke(t294601, NM(334), SITE(197589), t294602, uint32_t(1)); }); });
}
}
return ({ const Value t294603 = self; ({ const Value t294604[] = {get(c2_119325, NM(1093), SITE(197590))}; invoke(t294603, NM(1093), SITE(197591), t294604, uint32_t(1)); }); });
}
}
return undefined;
}
// function 187050
Value w22901(const Call& c) { (void)c;   const Value i_119463 = c.fn->held_()[0];  Value c2_119464 = c[0]; 
return Value(equal(get(c2_119464, NM(141), SITE(198155)), i_119463));
}
// gained 187168
Value w22955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119594 = c[0]; 
Value p_119595 = get(get(self, NM(78), SITE(198592)), NM(2166), SITE(198593)); Value m3_119596 = ({ const Value t295548 = get(p_119595, NM(2199), SITE(198594)); truthy(t295548) ? t295548 : Value(array()); });
if (!truthy(lengthOf(m3_119596, SITE(198595)))) {
return listed({TX(2), get(v_119594, NM(1965), SITE(198596))});
}
bool all6_119597 = ({ Value t295550 = lengthOf(({ const Value t295549[] = {m3_119596}; call(G.slipsOf_6235, undefined, t295549, uint32_t(1)); }), SITE(198597)); equal(t295550, lengthOf(m3_119596, SITE(198598))); }); Value own9_119598 = ({ const Value t295551[] = {({ const Value t295552 = m3_119596; ({ const Value t295553[] = {Value(function(w22956, "", 1, {}, 2))}; invoke(t295552, NM(16), SITE(198599), t295553, uint32_t(1)); }); })}; construct(global(NM(492), SITE(198600)), t295551, uint32_t(1)); });
return listed({({ const Value t295554 = self; ({ const Value t295555[] = {glue({TX(19074), get(get(self, NM(78), SITE(198601)), NM(438), SITE(198602)), TX(235), get(get(self, NM(78), SITE(198603)), NM(2079), SITE(198604)), TX(235), get(get(self, NM(78), SITE(198605)), NM(137), SITE(198606)), TX(235), get(p_119595, NM(65), SITE(198607)), TX(235), lengthOf(get(get(self, NM(78), SITE(198608)), NM(2239), SITE(198609)), SITE(198610))}), m3_119596}; invoke(t295554, NM(1041), SITE(198611), t295555, uint32_t(2)); }); }), (all6_119597 ? ({ const Value t295556 = get(v_119594, NM(1965), SITE(198612)); ({ const Value t295557[] = {Value(function(w22957, "", 1, {own9_119598}, 2))}; invoke(t295556, NM(53), SITE(198613), t295557, uint32_t(1)); }); }) : get(v_119594, NM(1965), SITE(198614)))});
}
// function 187188
Value w22970(const Call& c) { (void)c;     Value a2_119626 = c[0]; Value b_119627 = c[1]; 
return Value((num(a2_119626) - num(b_119627)));
}
// function 187194
Value w22974(const Call& c) { Globals& G = *now_; (void)c;     const Value t295645 = listOf(c[0]); Value a2_119633 = element(t295645, 0.0); Value b_119634 = element(t295645, 1.0); 
return glue({TX(18717), (equal(a2_119633, TX(16485)) ? TX(986) : TX(2)), TX(19098), ({ const Value t295646[] = {a2_119633}; call(G.h3_6465, undefined, t295646, uint32_t(1)); }), TX(19099), ({ const Value t295647[] = {b_119634}; call(G.h3_6465, undefined, t295647, uint32_t(1)); }), TX(2829)});
}
// auto2 188759
Value w23174(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t296979; t296979 = ({ const Value t296980 = get(G.S36_6506, NM(1099), SITE(199987)); if (t296980.none()) goto L296978; get(t296980, NM(719), SITE(199988)); }); L296978: t296979; }))));
}
// function 189184
Value w23258(const Call& c) { (void)c;     Value b_120000 = c[0]; 
return ({ const Value t297317 = b_120000; ({ const Value t297318[] = {Value(function(w23259, "", 1, {}, 2))}; invoke(t297317, NM(510), SITE(200281), t297318, uint32_t(1)); }); });
}
// function 189226
Value w23272(const Call& c) { (void)c;     Value d_120035 = c[0]; 
return get(d_120035, NM(65), SITE(200357));
}
// function 189290
Value w23319(const Call& c) { (void)c;     Value a2_120097 = c[0]; 
return element(a2_120097, 1.0);
}
// function 189314
Value w23336(const Call& c) { Globals& G = *now_; (void)c;     const Value t297824 = listOf(c[0]); Value w2_120128 = element(t297824, 0.0); Value q2_120129 = element(t297824, 1.0); 
return glue({TX(14815), element(({ const Value t297825 = q2_120129; ({ const Value t297826[] = {regex(TX(19551), "")}; invoke(t297825, NM(20), SITE(200737), t297826, uint32_t(1)); }); }), 0.0), TX(235), ({ const Value t297827[] = {w2_120128}; call(G.way3_6763, undefined, t297827, uint32_t(1)); }), TX(2821)});
}
// function 190092
Value w23475(const Call& c) { (void)c;     Value l_120266 = c[0]; Value n3_120267 = c[1]; 
return listed({n3_120267, get(l_120266, NM(65), SITE(201368))});
}
// again3 190330
Value w23514(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t298765 = get(G.body2_6480, NM(18), SITE(201506)); ({ const Value t298766[] = {TX(5200)}; invoke(t298765, NM(2520), SITE(201507), t298766, uint32_t(1)); }); }))) {
(void)({ const Value t298768 = ({ const Value t298767[] = {TX(5178)}; call(G.__6479, undefined, t298767, uint32_t(1)); }); invoke(t298768, NM(4352), SITE(201508), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_6506, NM(1183), SITE(201509)), TX(39))) {
(void)f6665();
}
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w13, "roadshape.js:46 function"},
{(const void*)f57, "townfolk.js:67 leg3"},
{(const void*)f258, "alpsview.js:27 X"},
{(const void*)w484, "road.js:220 function"},
{(const void*)w537, "carforms.js:384 function"},
{(const void*)f571, "bones.js:53 put7"},
{(const void*)w671, "carart.js:1301 function"},
{(const void*)f704, "carart.js:1412 polish"},
{(const void*)f713, "carart.js:1434 still12"},
{(const void*)w765, "roadcars.js:121 function"},
{(const void*)w874, "figure.js:208 bucket"},
{(const void*)f992, "fauna.js:287 wing3"},
{(const void*)w1056, "stationroom.js:15 function"},
{(const void*)w1068, "stationroom.js:79 function"},
{(const void*)w1163, "restplace.js:39 function"},
{(const void*)w1177, "restplace.js:47 function"},
{(const void*)w1253, "stationlocal.js:72 function"},
{(const void*)w1334, "stationlocal.js:126 function"},
{(const void*)w1364, "stationlocal.js:143 n"},
{(const void*)w1473, "stationwild.js:39 function"},
{(const void*)g1503, "stationwild.js:55 function"}, {(const void*)w1503, "stationwild.js:55 function"},
{(const void*)w1529, "stationwild.js:61 function"},
{(const void*)g1547, "stationwild.js:65 function"}, {(const void*)w1547, "stationwild.js:65 function"},
{(const void*)w1570, "stationrest.js:51 function"},
{(const void*)g1572, "stationrest.js:51 function"}, {(const void*)w1572, "stationrest.js:51 function"},
{(const void*)g1576, "stationrest.js:54 function"}, {(const void*)w1576, "stationrest.js:54 function"},
{(const void*)g1645, "stationmoonrest.js:25 function"}, {(const void*)w1645, "stationmoonrest.js:25 function"},
{(const void*)g1729, "stationmoon.js:21 function"}, {(const void*)w1729, "stationmoon.js:21 function"},
{(const void*)w1800, "stationlife.js:236 function"},
{(const void*)f1870, "clouds.js:219 spot6"},
{(const void*)w1942, "outside.js:17 function"},
{(const void*)f1996, "roadpaint.js:17 put7"},
{(const void*)f2123, "light.js:166 finely"},
{(const void*)f2215, "gate.js:28 box11"},
{(const void*)w2329, "roadview.js:442 function"},
{(const void*)f2409, "roadview.js:590 folk4"}, {(const void*)w2409, "roadview.js:590 folk4"},
{(const void*)f2466, "roadview.js:702 wallY"},
{(const void*)f2476, "roadview.js:725 on13"},
{(const void*)f2533, "roadview.js:197 part3"},
{(const void*)f2541, "roadview.js:203 now4"}, {(const void*)w2541, "roadview.js:203 now4"},
{(const void*)w2556, "roadview.js:215 time"},
{(const void*)w2645, "roadview.js:847 function"},
{(const void*)w2672, "roadview.js:896 function"},
{(const void*)w2713, "nevadaview.js:63 function"},
{(const void*)w2826, "nevadaland.js:131 function"},
{(const void*)f2957, "africaview.js:107 bank7"},
{(const void*)f2988, "stalls.js:40 heap3"},
{(const void*)f3043, "asiaview.js:133 strip6"},
{(const void*)f3095, "asiaview.js:423 ok2"},
{(const void*)f3151, "africaplaces.js:34 sodalakes"},
{(const void*)f3306, "floridacity.js:38 lobby"},
{(const void*)f3457, "mooncity.js:138 heap4"}, {(const void*)w3457, "mooncity.js:138 heap4"},
{(const void*)f3481, "mooncity.js:177 t"},
{(const void*)f3493, "mooncity.js:185 t"},
{(const void*)w3508, "mooncity.js:199 function"},
{(const void*)w3584, "moonlockview.js:57 tint"},
{(const void*)w3607, "moonlockview.js:107 function"},
{(const void*)w3618, "moonlockview.js:127 function"},
{(const void*)f3627, "moonrest.js:19 frame5"},
{(const void*)w3681, "dreamview.js:174 function"},
{(const void*)f3682, "dreamview.js:174 sign4"},
{(const void*)f3725, "japankit.js:184 r"},
{(const void*)f3741, "japantokyo.js:56 skyline4"},
{(const void*)f3806, "japantokyo.js:174 hh"},
{(const void*)f3884, "japansights.js:37 signal"},
{(const void*)w4039, "gorge.js:73 function"},
{(const void*)f4054, "bridges.js:15 band7"},
{(const void*)f4079, "bridges.js:53 pt"},
{(const void*)w4089, "earth.js:47 function"},
{(const void*)w4119, "earth.js:75 function"},
{(const void*)f4202, "gallery.js:7 bank5"},
{(const void*)f4234, "portal.js:53 p0"},
{(const void*)f4342, "stop.js:60 house6"},
{(const void*)w4378, "form3.js:69 function"},
{(const void*)w4414, "form3.js:146 function"},
{(const void*)w4468, "form3.js:138 function"},
{(const void*)w4489, "form3.js:179 function"},
{(const void*)f4579, "storypeople.js:16 P15"},
{(const void*)f4746, "wetland.js:13 W9"},
{(const void*)w4757, "skin.js:9 seams"},
{(const void*)w4795, "skin.js:30 function"},
{(const void*)w4965, "solid.js:134 function"},
{(const void*)w5419, "builder.js:14 function"},
{(const void*)w5519, "story.js:550 function"},
{(const void*)f5521, "story.js:570 heard"}, {(const void*)w5521, "story.js:570 heard"},
{(const void*)w5562, "careerroad.js:62 home"},
{(const void*)w5673, "career.js:506 function"},
{(const void*)w5691, "career.js:693 function"},
{(const void*)w5700, "career.js:719 function"},
{(const void*)w5705, "career.js:720 function"},
{(const void*)f5740, "career.js:805 memory"},
{(const void*)w5853, "shoprudy.js:25 function"},
{(const void*)w5922, "shopmarta.js:21 function"},
{(const void*)w6008, "shopollie.js:89 function"},
{(const void*)w6065, "shopdrive.js:40 function"},
{(const void*)w6108, "shophome.js:56 function"},
{(const void*)w6125, "shophome.js:64 function"},
{(const void*)w6137, "shophome.js:67 function"},
{(const void*)w6147, "shophome.js:72 function"},
{(const void*)w6167, "shopshed.js:17 function"},
{(const void*)w6272, "shopshed.js:238 at"},
{(const void*)w6353, "shoppaint.js:35 function"},
{(const void*)w6493, "shopdeal.js:26 function"},
{(const void*)w6508, "shopdeal.js:77 function"},
{(const void*)w6619, "careerfield.js:12 function"},
{(const void*)w6649, "main.js:98 function"},
{(const void*)f6698, "main.js:528 fuelOff"},
{(const void*)w6778, "draw.js:15 constructor"},
{(const void*)w6780, "draw.js:18 step"},
{(const void*)w6788, "draw.js:48 constructor"},
{(const void*)w6960, "dials2.js:3 classics"},
{(const void*)w6974, "dials2.js:20 function"},
{(const void*)w6975, "dials2.js:24 back"},
{(const void*)w6981, "dials2.js:37 live"},
{(const void*)w7040, "dials2.js:198 back"},
{(const void*)w7078, "dials2.js:303 live"},
{(const void*)w7097, "dials2.js:344 max"},
{(const void*)w7123, "dials2.js:400 live"},
{(const void*)w7273, "dials.js:224 back"},
{(const void*)w7285, "dials.js:273 back"},
{(const void*)w7473, "clocks.js:17 v"},
{(const void*)w7499, "clocks.js:70 on"},
{(const void*)w7562, "clocks.js:247 face7"},
{(const void*)w7612, "report.js:17 function"},
{(const void*)w7626, "report.js:31 mark"},
{(const void*)w7776, "townfolk.js:12 busy"},
{(const void*)w7912, "germanyview.js:75 westerlight"},
{(const void*)w7983, "germanydom.js:20 lit3"},
{(const void*)f7992, "germanydom.js:40 h4"},
{(const void*)w8109, "germanystation.js:53 roof"},
{(const void*)w8129, "germanystation.js:83 function"},
{(const void*)w8155, "alpsview.js:38 alpchurch"},
{(const void*)w8192, "alpsview.js:80 function"},
{(const void*)w8211, "alpsview.js:110 css_"},
{(const void*)w8243, "alpsview.js:157 maypole"},
{(const void*)w8282, "germanysights.js:60 drydock"},
{(const void*)w8316, "germanysights.js:112 boathouses"},
{(const void*)w8402, "germanyland.js:70 function"},
{(const void*)w8488, "germanylittles.js:54 function"},
{(const void*)w8490, "germanylittles.js:59 signpost"},
{(const void*)w8498, "germanylittles.js:71 disc"},
{(const void*)w8593, "loads.js:23 leaves"},
{(const void*)w8706, "dusk.js:16 closed"},
{(const void*)w8707, "dusk.js:17 seatOf"},
{(const void*)w8822, "roadfine.js:40 placed2"},
{(const void*)w8874, "roadcars.js:91 nameOf"},
{(const void*)w8900, "roadhorn.js:56 function"},
{(const void*)w8977, "roadclose.js:13 lane"},
{(const void*)w8998, "roadclose.js:75 secs"},
{(const void*)w9080, "roadhand.js:34 lane0"},
{(const void*)w9082, "roadhand.js:38 end"},
{(const void*)w9180, "traffic.js:19 constructor"},
{(const void*)f9200, "traffic.js:49 same"}, {(const void*)w9200, "traffic.js:49 same"},
{(const void*)w9342, "figure.js:85 wipe"},
{(const void*)w9365, "figure.js:108 pushup"},
{(const void*)w9396, "figure.js:141 joint"},
{(const void*)w9613, "stationkinds.js:108 stream"},
{(const void*)w9875, "stationlife.js:25 constructor"},
{(const void*)w9884, "stationlife.js:47 still"},
{(const void*)w10108, "stationlife.js:267 frisbee"},
{(const void*)w10111, "stationlife.js:267 grill"},
{(const void*)w10114, "roadsky.js:32 rnd"},
{(const void*)w10200, "shopthings.js:1 clutch"},
{(const void*)w10212, "shopthings.js:1 gears"},
{(const void*)w10377, "cloudpaint.js:84 calm"},
{(const void*)w10441, "clouds.js:125 constructor"},
{(const void*)w10456, "clouds.js:171 onto"},
{(const void*)w10493, "weather.js:99 line"},
{(const void*)w10537, "wild.js:27 constructor"},
{(const void*)w10551, "wild.js:60 garment"},
{(const void*)f10603, "wild.js:145 yAt"},
{(const void*)w10630, "weatherview.js:67 glass"},
{(const void*)f10640, "weatherview.js:89 lay4"},
{(const void*)w10687, "shopthings.js:26 l"},
{(const void*)w10714, "shopthings.js:59 jack"},
{(const void*)w10724, "shopthings.js:92 hoist"},
{(const void*)w10804, "shopwrecks.js:71 function"},
{(const void*)w10926, "light.js:183 speck"},
{(const void*)w11070, "sites.js:171 build"},
{(const void*)w11187, "roadview.js:164 function"},
{(const void*)w11286, "alpsvillage.js:24 function"},
{(const void*)w11365, "alpsland.js:75 heartsOf2"},
{(const void*)w11393, "alpsregions.js:41 function"},
{(const void*)w11413, "alpslittles.js:25 washing"},
{(const void*)w11500, "nevadaview.js:20 function"},
{(const void*)w11590, "nevadaview.js:258 lyingDog"},
{(const void*)w11601, "nevadaview.js:270 howl"},
{(const void*)w11821, "nevadasights.js:53 cliffhouse"},
{(const void*)w11863, "nevadasights.js:102 huntlodge"},
{(const void*)w11937, "nevadalittles.js:19 function"},
{(const void*)w11955, "nevadalittles.js:40 sunkcar"},
{(const void*)w11969, "nevadalittles.js:63 redjeeps"},
{(const void*)w12024, "nevadalittles.js:129 chipmunk"},
{(const void*)w12053, "nevadalittles.js:162 swather"},
{(const void*)w12059, "nevadalittles.js:169 cattleherd"},
{(const void*)w12074, "nevadalittles.js:190 blowntire"},
{(const void*)w12140, "nevada.js:4 day9"},
{(const void*)w12177, "africaplants.js:19 gum"},
{(const void*)w12217, "africaplants.js:35 papyrus"},
{(const void*)w12256, "africalittles.js:34 giraffes"},
{(const void*)w12266, "africalittles.js:39 baboons"},
{(const void*)w12291, "africalittles.js:56 flamingos"},
{(const void*)w12332, "africalittles.js:92 photo"},
{(const void*)w12385, "africaview.js:45 function"},
{(const void*)w12419, "africaview.js:74 quivers"},
{(const void*)f12432, "africaview.js:152 r"},
{(const void*)w12454, "stalls.js:18 function"},
{(const void*)w12493, "africamarket.js:21 function"},
{(const void*)w12523, "africamarket.js:44 mats"},
{(const void*)w12549, "asiaview.js:12 area"},
{(const void*)w12588, "asiaview.js:60 mid3"},
{(const void*)w12760, "asiaplaces.js:161 function"},
{(const void*)w12762, "asiaplaces.js:164 function"},
{(const void*)w12874, "africaplaces.js:124 beachhuts"},
{(const void*)w12897, "africaplaces.js:148 rosehouses"},
{(const void*)w12965, "africaplaces.js:233 woolmules"},
{(const void*)w13006, "africa.js:72 dry"},
{(const void*)w13035, "africa.js:193 season"},
{(const void*)w13111, "asia.js:5 night5"},
{(const void*)w13135, "asia.js:36 function"},
{(const void*)w13170, "floridaview.js:14 park"},
{(const void*)w13193, "floridaview.js:31 palmetto"},
{(const void*)w13211, "floridaview.js:143 Y"},
{(const void*)w13285, "floridaview.js:235 gullflock"},
{(const void*)w13324, "floridaview.js:275 panther"},
{(const void*)w13345, "floridaview.js:300 lev_"},
{(const void*)w13491, "floridaplaces.js:240 function"},
{(const void*)w13493, "floridaplaces.js:240 function"},
{(const void*)w13506, "floridaplaces.js:258 function"},
{(const void*)w13642, "moonlock.js:19 spot2"},
{(const void*)f13710, "moonstamp.js:60 L5"},
{(const void*)w13730, "moonstamp.js:82 tree"},
{(const void*)w13739, "moontown.js:14 win2"},
{(const void*)w13771, "moontown.js:59 hoop"},
{(const void*)w13813, "moontown.js:108 yoga"},
{(const void*)w13856, "mooncity.js:65 function"},
{(const void*)w13861, "mooncity.js:87 PLANTER"},
{(const void*)w14011, "moonstation.js:71 function"},
{(const void*)w14117, "japankit.js:11 span4"},
{(const void*)w14200, "japankit.js:181 seasonHue"},
{(const void*)w14220, "japantokyo.js:32 nightTex"},
{(const void*)w14278, "japansights.js:23 konbini"},
{(const void*)w14504, "japanlittles.js:152 stopsign"},
{(const void*)w14523, "japancars.js:44 function"},
{(const void*)w14643, "stamps.js:32 noon2"},
{(const void*)w14823, "rails.js:70 function"},
{(const void*)w14887, "close.js:7 constructor"},
{(const void*)w14898, "close.js:19 plant"},
{(const void*)w14978, "moon.js:74 function"},
{(const void*)w15042, "moon.js:130 function"},
{(const void*)w15098, "moon.js:158 function"},
{(const void*)w15205, "form3.js:12 cross4"},
{(const void*)w15333, "skyline.js:10 function"},
{(const void*)f15488, "scene.js:213 W9"},
{(const void*)w15539, "scene.js:264 R03"},
{(const void*)w15916, "traffic.js:185 lid"},
{(const void*)w15971, "traffic.js:283 lid"},
{(const void*)w16006, "traffic.js:345 nose"},
{(const void*)w16031, "traffic.js:402 nose"},
{(const void*)w16212, "traffic.js:672 nose"},
{(const void*)w16370, "young.js:496 bonnet"},
{(const void*)f16384, "young.js:613 ring7"},
{(const void*)w16411, "street.js:5 function"},
{(const void*)w16502, "icons.js:80 front"},
{(const void*)w16559, "tells.js:5 heat"},
{(const void*)w16756, "hoods.js:96 draw"},
{(const void*)w16801, "out.js:29 function"},
{(const void*)w16924, "moonview.js:3 mixc13"},
{(const void*)w16955, "moonview.js:66 sheet"},
{(const void*)w17037, "others.js:44 function"},
{(const void*)w17075, "rear.js:15 function"},
{(const void*)w17197, "view.js:168 function"},
{(const void*)f17212, "room.js:12 D10"},
{(const void*)w17248, "room.js:52 ln"},
{(const void*)w17253, "room.js:65 S37"},
{(const void*)w17328, "cars3.js:38 door"},
{(const void*)w17345, "cab.js:6 sheet6"},
{(const void*)w17407, "glass.js:21 function"},
{(const void*)w17483, "scene.js:192 key3"},
{(const void*)w17540, "scene.js:405 fetchCap"},
{(const void*)f17599, "scene.js:644 P15"},
{(const void*)w17610, "crash.js:9 ease11"},
{(const void*)w17623, "crash.js:40 pace"},
{(const void*)w17685, "ride.js:55 function"},
{(const void*)w17692, "ride.js:67 function"},
{(const void*)w17728, "strip.js:88 function"},
{(const void*)w17730, "strip.js:90 said"},
{(const void*)w17742, "strip.js:118 tree"},
{(const void*)w17770, "profile.js:5 function"},
{(const void*)w17982, "crowd.js:264 function"},
{(const void*)w18000, "crowd.js:290 function"},
{(const void*)w18011, "surroundlife.js:9 mild"},
{(const void*)w18013, "surroundlife.js:12 function"},
{(const void*)w18057, "surroundlife.js:57 function"},
{(const void*)w18068, "surroundlife.js:69 function"},
{(const void*)w18153, "surroundlife.js:159 function"},
{(const void*)w18248, "surround.js:48 function"},
{(const void*)w18371, "surround.js:165 function"},
{(const void*)w18402, "surround.js:216 far8"},
{(const void*)w18534, "station.js:160 chain"},
{(const void*)g18550, "station.js:205 bedOn"}, {(const void*)w18550, "station.js:205 bedOn"},
{(const void*)w18555, "station.js:213 stop"},
{(const void*)w18639, "announcer.js:67 function"},
{(const void*)f18723, "stage.js:45 say6"},
{(const void*)w18880, "venue.js:157 function"},
{(const void*)w18908, "board.js:9 clamp24"},
{(const void*)w18964, "roaddock.js:16 function"},
{(const void*)w18970, "roaddock.js:28 yard"},
{(const void*)w19305, "pad.js:33 lean"},
{(const void*)w19379, "rivals.js:58 rpm"},
{(const void*)w19402, "heat.js:27 constructor"},
{(const void*)w19538, "story.js:222 log"},
{(const void*)w19546, "story.js:236 log"},
{(const void*)w19627, "story.js:363 none"},
{(const void*)w19641, "story.js:385 act"},
{(const void*)w19670, "story.js:435 with"},
{(const void*)w19685, "story.js:465 function"},
{(const void*)w19932, "career.js:490 function"},
{(const void*)w19980, "career.js:502 text"},
{(const void*)w20065, "career.js:609 function"},
{(const void*)w20130, "career.js:727 function"},
{(const void*)w20137, "career.js:822 nth"},
{(const void*)w20189, "career.js:972 function"},
{(const void*)w20432, "shoprudy.js:66 function"},
{(const void*)w20433, "shoprudy.js:67 function"},
{(const void*)w20586, "shopollie.js:23 lathe"},
{(const void*)w20620, "shopollie.js:87 function"},
{(const void*)w20636, "shopollie.js:105 function"},
{(const void*)w20641, "shopollie.js:107 function"},
{(const void*)w20674, "shopollie.js:148 function"},
{(const void*)w20895, "shophome.js:105 answer2"},
{(const void*)w20952, "shophome.js:146 function"},
{(const void*)w20956, "shopshed.js:5 rng6"},
{(const void*)w20966, "shopshed.js:41 still"},
{(const void*)w20975, "shopshed.js:52 function"},
{(const void*)w20999, "shopshed.js:72 function"},
{(const void*)w21080, "shopshed.js:291 bow3"},
{(const void*)w21147, "shoplife.js:24 at"},
{(const void*)w21251, "shoplife.js:68 wetOf"},
{(const void*)w21522, "shopdeal.js:83 function"},
{(const void*)w21530, "shopdeal.js:106 function"},
{(const void*)w21558, "shopbig.js:65 start"},
{(const void*)w21610, "firstplaces.js:18 tree5"},
{(const void*)w21678, "firstplaces.js:143 base"},
{(const void*)f21783, "firstevening.js:175 land2"},
{(const void*)w21843, "tin.js:69 constructor"},
{(const void*)w21919, "lastweek.js:92 cup"},
{(const void*)w21941, "weekcard.js:47 counter"},
{(const void*)w22115, "weekcard.js:184 over"},
{(const void*)w22142, "weekcard.js:205 hold"},
{(const void*)w22283, "storyart.js:111 back"},
{(const void*)w22615, "careerfield.js:10 timeFor"},
{(const void*)w22636, "roadpages.js:31 function"},
{(const void*)w22645, "roadpages.js:37 pic"},
{(const void*)w22648, "roadpages.js:42 function"},
{(const void*)w22774, "roadcards.js:111 function"},
{(const void*)w22806, "careerview.js:72 me"},
{(const void*)w22813, "careerview.js:73 function"},
{(const void*)w22831, "careerview.js:105 click"},
{(const void*)w22901, "careerview.js:182 function"},
{(const void*)w22955, "careerview.js:250 gained"},
{(const void*)w22970, "careerview.js:260 function"},
{(const void*)w22974, "careerview.js:263 function"},
{(const void*)w23174, "main.js:299 auto2"},
{(const void*)w23258, "main.js:378 function"},
{(const void*)w23272, "main.js:389 function"},
{(const void*)w23319, "main.js:419 function"},
{(const void*)w23336, "main.js:432 function"},
{(const void*)w23475, "main.js:542 function"},
{(const void*)w23514, "main.js:585 again3"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
