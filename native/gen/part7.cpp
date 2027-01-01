#include "game.hpp"
// plate 11446
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9314 = c[0]; Value y_9315 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9316 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9317 = t1032; Value col_9318 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9316)); Value w_9319 = element(t1033, 0.0); Value h4_9320 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9314; ({ const Value t1035[] = {x_9317, y_9315, w_9319, h4_9320}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9318)) {
(void)({ const Value t1036 = P15_9314; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9317) - (num(w_9319) / 2.0)) + 0.6)), Value(((num(y_9315) - (num(h4_9320) / 2.0)) + 0.6)), Value((num(add(x_9317, Value((num(w_9319) / 2.0)))) - 0.6)), Value((num(add(y_9315, Value((num(h4_9320) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9318}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9314; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9317) - (num(w_9319) / 2.0))), Value((num(y_9315) - (num(h4_9320) / 2.0))), add(x_9317, Value((num(w_9319) / 2.0))), add(y_9315, Value((num(h4_9320) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9315) - (num(h4_9320) / 2.0))), add(y_9315, Value((num(h4_9320) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// function 19249
Value w162(const Call& c) { (void)c;     Value l_9667 = c[0]; 
return Value(less(lengthOf(l_9667, SITE(1012)), Value(2.0), 1));
}
// function 23901
Value w287(const Call& c) { (void)c;     Value e_10679 = c[0]; 
return element(e_10679, 1.0);
}
// hollow 24253
Value f323(Value q2_10878, double inward_10879, Value ctx_10719, Value rgb12_10757, Value base11_10747, double fin2_10734, double u_10745) { 
Value g_10880 = ({ const Value t4580 = ctx_10719; ({ const Value t4581[] = {Value(0.0), get(q2_10878, NM(369), SITE(2605)), Value(0.0), get(q2_10878, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10881 = glue({TX(218), rgb12_10757, TX(1), Value((truthy(inward_10879) ? 0.2 : 0.3)), TX(22)}); Value down5_10882 = glue({TX(363), Value((truthy(inward_10879) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10880; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10879) ? down5_10882 : up6_10881)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10880; ({ const Value t4585[] = {Value((truthy(inward_10879) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10880; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10879) ? up6_10881 : down5_10882)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10747) * fin2_10734); set(ctx_10719, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10880; set(ctx_10719, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10719; ({ const Value t4591[] = {get(q2_10878, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10879)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10734)), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4592 = TX(373); set(ctx_10719, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10719; ({ const Value t4594[] = {get(q2_10878, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// turn8 39272
double f441(Value o_11686, Value a2_11687, Value b_11688) { 
return ({ double t6479 = ({ double t6475 = ({ Value t6473 = element(a2_11687, 0.0); (num(t6473) - num(element(o_11686, 0.0))); }); (t6475 * ({ Value t6474 = element(b_11688, 1.0); (num(t6474) - num(element(o_11686, 1.0))); })); }); (t6479 - ({ double t6478 = ({ Value t6476 = element(a2_11687, 1.0); (num(t6476) - num(element(o_11686, 1.0))); }); (t6478 * ({ Value t6477 = element(b_11688, 0.0); (num(t6477) - num(element(o_11686, 0.0))); })); })); });
}
// bezierCurveTo 39511
Value w465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1]; Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11812 = c[0]; Value b_11813 = c[1]; Value d_11814 = c[2]; Value e_11815 = c[3]; Value x_11816 = c[4]; Value y_11817 = c[5]; 
Value o_11818 = ({ Value t6642; t6642 = ({ const Value t6643 = cur_11747->v; if (t6643.none()) goto L6641; element(t6643, (num(lengthOf(cur_11747->v, SITE(4158))) - 1.0)); }); L6641: t6642; });
if (truthy(o_11818)) {
{
Value m3_11819 = f453(self, a2_11812, b_11813, M7_11745); Value q2_11820 = f453(self, d_11814, e_11815, M7_11745); Value z_11821 = f453(self, x_11816, y_11817, M7_11745);
if (({ Value t6644 = lengthOf(cur_11747->v, SITE(4159)); less(t6644, Value(G.MOST3_1139), 0); })) {
for (Walk t6645(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6645.next();) { Value t_11822 = t6645.now();
(void)({ const Value t6646 = cur_11747->v; ({ const Value t6647[] = {({ const Value t6648 = listed({Value(0.0), Value(1.0)}); ({ const Value t6649[] = {Value(function(w466, "", 1, {t_11822, o_11818, m3_11819, q2_11820, z_11821}, 2))}; invoke(t6648, NM(16), SITE(4160), t6649, uint32_t(1)); }); })}; invoke(t6646, NM(2), SITE(4161), t6647, uint32_t(1)); }); });
}
} else {
(void)({ const double t6650 = 1.0; set(cur_11747->v, NM(551), Value(t6650), SITE(4162)); t6650; });
}
(void)({ const double t6651 = 1.0; set(cur_11747->v, NM(15), Value(t6651), SITE(4163)); t6651; });
}
} else {
(void)f454(self, x_11816, y_11817, Value(1.0), cur_11747, subs_11746, M7_11745);
}
(void)({ const Value t6652 = get(own9_11744, NM(338), SITE(4164)); ({ const Value t6653[] = {self, a2_11812, b_11813, d_11814, e_11815, x_11816, y_11817}; invoke(t6652, NM(516), SITE(4165), t6653, uint32_t(7)); }); });
return undefined;
}
// fillText 39542
Value w471(const Call& c) { (void)c; Value self = c.self;  const Value out10_11743 = c.fn->held_()[0]; const Value X_11740 = c.fn->held_()[1]; const Value Y_11741 = c.fn->held_()[2]; const Value own9_11744 = c.fn->held_()[3]; Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11847 = c[0]; Value x_11848 = c[1]; Value y_11849 = c[2]; 
Value q2_11850 = f453(self, x_11848, y_11849, M7_11745);
Value e_11851 = f453(self, x_11848, add(y_11849, ({ const Value t6683 = ({ const Value t6679[] = {element(({ const Value t6682 = ({ const Value t6680 = regex(TX(535), ""); ({ const Value t6681[] = {get(self, NM(26), SITE(4181))}; invoke(t6680, NM(553), SITE(4182), t6681, uint32_t(1)); }); }); truthy(t6682) ? t6682 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(4180)), undefined, t6679, uint32_t(1)); }); truthy(t6683) ? t6683 : Value(10.0); })), M7_11745);
(void)({ const Value t6686 = ({ const Value t6685 = out10_11743; Value t6684 = get(t6685, NM(554), SITE(4183)); if (!truthy(t6684)) { t6684 = Value(array()); set(t6685, NM(554), t6684, SITE(4184)); } t6684; }); ({ const Value t6687[] = {listed({({ const Value t6688[] = {element(q2_11850, 0.0)}; call(X_11740, undefined, t6688, uint32_t(1)); }), ({ const Value t6689[] = {element(q2_11850, 1.0)}; call(Y_11741, undefined, t6689, uint32_t(1)); }), Value(std::fabs(({ Value t6692 = ({ const Value t6690[] = {element(e_11851, 1.0)}; call(Y_11741, undefined, t6690, uint32_t(1)); }); (num(t6692) - num(({ const Value t6691[] = {element(q2_11850, 1.0)}; call(Y_11741, undefined, t6691, uint32_t(1)); }))); })))})}; invoke(t6686, NM(2), SITE(4185), t6687, uint32_t(1)); }); });
(void)({ const Value t6693 = get(own9_11744, NM(33), SITE(4186)); ({ const Value t6694[] = {self, argumentsOf(c)}; invoke(t6693, NM(547), SITE(4187), t6694, uint32_t(2)); }); });
return undefined;
}
// col 39612
Value f480(Value q2_11903, Value mat5_11892) { 
return (equal(Value(kindOf(q2_11903)), TX(523)) ? q2_11903 : ({ const Value t6726[] = {q2_11903}; call(mat5_11892, undefined, t6726, uint32_t(1)); }));
}
Value w480(const Call& c) { (void)c; const Value mat5_11892 = c.fn->held_()[0]; return Value(f480(c[0], mat5_11892)); }
// chop 40212
Value f517(Value here3_12199, Value t_12200) { Globals& G = *now_; 
double h4_12201 = Jmod((Jmod(num(t_12200), 24.0) + 24.0), 24.0); double day17_12202 = (0.16 + (0.84 * std::exp((-Jpow(((h4_12201 - 14.8) / 4.3), 2.0))))); Value v_12203 = ({ const Value t7323 = get(here3_12199, NM(600), SITE(4558)); !t7323.none() ? t7323 : Value(2.0); }); Value k_12204 = ({ const Value t7324[] = {Value(day17_12202), Value(1.0), ({ const Value t7325[] = {v_12203, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t7325, uint32_t(3)); })}; call(G.mix3_265, undefined, t7324, uint32_t(3)); });
return ({ const Value t7326[] = {({ const Value t7327[] = {Value(({ double t7329 = (num(v_12203) * num(k_12204)); (t7329 + (0.5 * num(({ const Value t7328 = get(here3_12199, NM(489), SITE(4559)); truthy(t7328) ? t7328 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t7327, uint32_t(3)); })}; call(G.clamp4_264, undefined, t7326, uint32_t(1)); });
}
// function 40929
Value w546(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12494 = c.fn->held_()[0];  Value p_12528 = c[0]; Value e_12529 = c[1]; 
return ({ const Value t7924 = c2_12494; const Value t7925 = element(t7924, (truthy(e_12529) ? TX(257) : TX(258))); ({ const Value t7926[] = {({ const Value t7927[] = {element(p_12528, 0.0), element(p_12528, 3.0), Value(0.62)}; call(G.mix3_265, undefined, t7927, uint32_t(3)); }), ({ const Value t7928[] = {element(p_12528, 1.0), element(p_12528, 4.0), Value(0.62)}; call(G.mix3_265, undefined, t7928, uint32_t(3)); })}; call(t7925, t7924, t7926, uint32_t(2)); }); });
}
// function 41332
Value w562(const Call& c) { Globals& G = *now_; (void)c;     Value k_12649 = c[0]; 
return Value(!truthy(({ const Value t8130 = G.RHINE_1228; ({ const Value t8131[] = {k_12649}; invoke(t8130, NM(443), SITE(5083), t8131, uint32_t(1)); }); })));
}
// hall 44595
Value f615(Value K2_13117, Value P15_13118, Value a2_13119, double b_13120, double w_13121, double h4_13122, Value s2_13123, Value on14_13124) { Globals& G = *now_; 
if (less(get(P15_13118, NM(302), SITE(5759)), Value(2.0), 0)) {
return undefined;
}
const Value t9258 = K2_13117; needObject(t9258); Value L5_13125 = get(t9258, NM(207), SITE(5760)); Value c2_13126 = get(t9258, NM(186), SITE(5761)); Value G22_13128 = ({ const Value t9259 = c2_13126; ({ const Value t9260[] = {Value(0.0), ({ const Value t9261 = P15_13118; ({ const Value t9262[] = {Value((b_13120 + h4_13122))}; invoke(t9261, NM(560), SITE(5762), t9262, uint32_t(1)); }); }), Value(0.0), ({ const Value t9263 = P15_13118; ({ const Value t9264[] = {Value(b_13120)}; invoke(t9263, NM(560), SITE(5763), t9264, uint32_t(1)); }); })}; invoke(t9259, NM(301), SITE(5764), t9260, uint32_t(4)); }); });
(void)({ const Value t9265 = G22_13128; ({ const Value t9266[] = {Value(0.0), ({ const Value t9267 = K2_13117; ({ const Value t9268[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on14_13124)))}; invoke(t9267, NM(555), SITE(5765), t9268, uint32_t(2)); }); })}; invoke(t9265, NM(45), SITE(5766), t9266, uint32_t(2)); }); });
(void)({ const Value t9269 = G22_13128; ({ const Value t9270[] = {Value(0.35), ({ const Value t9271 = K2_13117; ({ const Value t9272[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on14_13124)))}; invoke(t9271, NM(555), SITE(5767), t9272, uint32_t(2)); }); })}; invoke(t9269, NM(45), SITE(5768), t9270, uint32_t(2)); }); });
(void)({ const Value t9273 = G22_13128; ({ const Value t9274[] = {Value(1.0), ({ const Value t9275 = K2_13117; ({ const Value t9276[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on14_13124)) + 0.06))}; invoke(t9275, NM(555), SITE(5769), t9276, uint32_t(2)); }); })}; invoke(t9273, NM(45), SITE(5770), t9274, uint32_t(2)); }); });
(void)({ const Value t9277 = G22_13128; set(c2_13126, NM(27), t9277, SITE(5771)); t9277; });
(void)({ const Value t9278 = c2_13126; invoke(t9278, NM(119), SITE(5772), nullptr, uint32_t(0)); });
(void)({ const Value t9279 = c2_13126; ({ const Value t9280[] = {({ const Value t9281 = P15_13118; ({ const Value t9282[] = {a2_13119}; invoke(t9281, NM(477), SITE(5773), t9282, uint32_t(1)); }); }), ({ const Value t9283 = P15_13118; ({ const Value t9284[] = {Value((b_13120 + h4_13122))}; invoke(t9283, NM(560), SITE(5774), t9284, uint32_t(1)); }); })}; invoke(t9279, NM(326), SITE(5775), t9280, uint32_t(2)); }); });
(void)({ const Value t9285 = c2_13126; ({ const Value t9286[] = {({ const Value t9287 = P15_13118; ({ const Value t9288[] = {add(a2_13119, Value(w_13121))}; invoke(t9287, NM(477), SITE(5776), t9288, uint32_t(1)); }); }), ({ const Value t9289 = P15_13118; ({ const Value t9290[] = {Value((b_13120 + h4_13122))}; invoke(t9289, NM(560), SITE(5777), t9290, uint32_t(1)); }); })}; invoke(t9285, NM(276), SITE(5778), t9286, uint32_t(2)); }); });
(void)({ const Value t9291 = c2_13126; ({ const Value t9292[] = {({ const Value t9293 = P15_13118; ({ const Value t9294[] = {add(a2_13119, Value(w_13121))}; invoke(t9293, NM(477), SITE(5779), t9294, uint32_t(1)); }); }), ({ const Value t9295 = P15_13118; ({ const Value t9296[] = {Value(b_13120)}; invoke(t9295, NM(560), SITE(5780), t9296, uint32_t(1)); }); })}; invoke(t9291, NM(276), SITE(5781), t9292, uint32_t(2)); }); });
(void)({ const Value t9297 = c2_13126; ({ const Value t9298[] = {({ const Value t9299 = P15_13118; ({ const Value t9300[] = {a2_13119}; invoke(t9299, NM(477), SITE(5782), t9300, uint32_t(1)); }); }), ({ const Value t9301 = P15_13118; ({ const Value t9302[] = {Value(b_13120)}; invoke(t9301, NM(560), SITE(5783), t9302, uint32_t(1)); }); })}; invoke(t9297, NM(276), SITE(5784), t9298, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_13126; invoke(t9303, NM(277), SITE(5785), nullptr, uint32_t(0)); });
(void)({ const Value t9304 = c2_13126; invoke(t9304, NM(204), SITE(5786), nullptr, uint32_t(0)); });

{ Box* x_13145 = box(Value(1.4)); double e_13146 = 0.0;
for (bool t9305 = false;; t9305 = true) { if (t9305) { x_13145 = box(x_13145->v); (e_13146 = (e_13146 + 1.0));
(void)(x_13145->v = add(x_13145->v, Value(3.1)));
 } if (!less(x_13145->v, Value((w_13121 - 1.0)), 0)) break;
{
(void)({ double t9306 = (num(x_13145->v) - 0.5); f619(t9306, (h4_13122 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124); });
Value k_13147 = ({ const Value t9307[] = {s2_13123, Value(e_13146), Value(81.0)}; call(G.hash_268, undefined, t9307, uint32_t(3)); });
if (less(k_13147, Value(0.3), 0)) {
{
(void)({ double t9308 = (num(x_13145->v) - 0.55); f619(t9308, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124); });
(void)({ const Value t9309 = P15_13118; ({ const Value t9310[] = {listed({listed({listed({add(a2_13119, x_13145->v), Value(b_13120)}), listed({add(a2_13119, x_13145->v), Value((b_13120 + 2.3))})})}), f616(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_13117, L5_13125, on14_13124), Value(0.8)}; invoke(t9309, NM(210), SITE(5787), t9310, uint32_t(3)); }); });
}
} else {
if (less(k_13147, Value(0.52), 0)) {
{
(void)({ double t9311 = (num(x_13145->v) - 0.3); f619(t9311, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124); });
(void)({ const Value t9312 = P15_13118; ({ const Value t9313[] = {({ const Value t9314 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t9315[] = {Value(function(w621, "", 1, {a2_13119, Value(reinterpret_cast<uint64_t>(x_13145), 0), Value(b_13120)}, 2))}; invoke(t9314, NM(16), SITE(5788), t9315, uint32_t(1)); }); }), f616(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_13117, L5_13125, on14_13124), Value(false)}; invoke(t9312, NM(562), SITE(5789), t9313, uint32_t(3)); }); });
}
} else {
if (less(k_13147, Value(0.74), 0)) {
{
(void)({ const Value t9316 = P15_13118; ({ const Value t9317[] = {add(add(a2_13119, x_13145->v), Value(0.1)), Value((b_13120 + 1.36)), Value(0.13), f616(G.SKIN2_1366, MISSING, K2_13117, L5_13125, on14_13124), Value(false)}; invoke(t9316, NM(349), SITE(5790), t9317, uint32_t(5)); }); });
(void)({ double t9318 = (num(x_13145->v) - 0.12); f619(t9318, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124); });
(void)({ double t9319 = (num(x_13145->v) - 1.0); f619(t9319, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124); });
}
} else {
if (less(k_13147, Value(0.88), 0)) {
(void)({ Value t9320 = x_13145->v; f620(num(t9320), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124); });
}
}
}
}
}
} }
return undefined;
}
// function 48858
Value w710(const Call& c) { (void)c;   const Value seen4_13552 = c.fn->held_()[0]; Box* x2_13735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13555 = c.fn->held_()[2];  Value q2_13744 = c[0]; 
return Value((!truthy(({ const Value t10606 = seen4_13552; ({ const Value t10607[] = {element(q2_13744, 0.0)}; invoke(t10606, NM(84), SITE(6578), t10607, uint32_t(1)); }); })) && !truthy(({ Value t10608 = element(q2_13744, 0.0); f707(t10608, x2_13735->v, put__13555); }))));
}
// ok2 48608
Value f776(Value q2_13940, Value p_13938) { 
return ({ const Value t10843 = p_13938; ({ const Value t10844[] = {Value(function(w777, "", 1, {q2_13940}, 2))}; invoke(t10843, NM(597), SITE(6771), t10844, uint32_t(1)); }); });
}
Value w776(const Call& c) { (void)c; const Value p_13938 = c.fn->held_()[0]; return Value(f776(c[0], p_13938)); }
// function 49178
Value w815(const Call& c) { (void)c;     Value p_14070 = c[0]; Value q2_14071 = c[1]; 
return Value(({ Value t11018 = get(p_14070, NM(103), SITE(6937)); (num(t11018) - num(get(q2_14071, NM(103), SITE(6938)))); }));
}
// seen 49272
Value f832(Value w_14171, double x_14172, Value side8_14173) { Globals& G = *now_; 
Value M7_14174 = ({ const Value t11080 = w_14171; Value t11079 = get(t11080, NM(783), SITE(6973)); if (!truthy(t11079)) { t11079 = construct(global(NM(679), SITE(6975)), nullptr, uint32_t(0)); set(t11080, NM(783), t11079, SITE(6974)); } t11079; }); double i_14175 = Jround((x_14172 / 40.0)); double key7_14176 = ((i_14175 * 2.0) + (less(side8_14173, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14177 = ({ const Value t11081 = M7_14174; ({ const Value t11082[] = {Value(key7_14176)}; invoke(t11081, NM(75), SITE(6976), t11082, uint32_t(1)); }); });
if (({ Value t11083 = v_14177; !equal(t11083, ({ 0.0; undefined; })); })) {
return v_14177;
}
if (less(get(M7_14174, NM(111), SITE(6977)), Value(4000.0), 1)) {
(void)({ const Value t11084 = M7_14174; invoke(t11084, NM(530), SITE(6978), nullptr, uint32_t(0)); });
}
(void)(v_14177 = Value(0.0));
Value S44_14178 = get(w_14171, NM(588), SITE(6979)); double X_14179 = (i_14175 * 40.0); const Value t11087 = listOf(({ const Value t11085 = w_14171; ({ const Value t11086[] = {Value(X_14179)}; invoke(t11085, NM(684), SITE(6980), t11086, uint32_t(1)); }); })); Value a2_14180 = element(t11087, 0.0); Value b_14181 = element(t11087, 1.0); Value t_14182 = element(t11087, 2.0); Value A3_14183 = element(get(get(w_14171, NM(104), SITE(6981)), NM(675), SITE(6982)), a2_14180); Value B14_14184 = element(get(get(w_14171, NM(104), SITE(6983)), NM(675), SITE(6984)), b_14181); Value rv_14185 = (less(t_14182, Value(0.5), 0) ? ({ const Value t11088 = get(A3_14183, NM(701), SITE(6985)); truthy(t11088) ? t11088 : get(B14_14184, NM(701), SITE(6986)); }) : ({ const Value t11089 = get(B14_14184, NM(701), SITE(6987)); truthy(t11089) ? t11089 : get(A3_14183, NM(701), SITE(6988)); })); bool sea_14186 = !!truthy(({ const Value t11090 = get(A3_14183, NM(724), SITE(6989)); truthy(t11090) ? t11090 : get(B14_14184, NM(724), SITE(6990)); })); Value eye5_14187 = add(({ const Value t11091 = w_14171; ({ const Value t11092[] = {Value(X_14179)}; invoke(t11091, NM(42), SITE(6991), t11092, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14178)) {
return Value(0.0);
}
if (truthy(({ const Value t11093 = element(G.UNDER_1494, a2_14180); truthy(t11093) ? t11093 : element(G.UNDER_1494, b_14181); }))) {
{
(void)({ const Value t11094 = M7_14174; ({ const Value t11095[] = {Value(key7_14176), Value(0.0)}; invoke(t11094, NM(76), SITE(6992), t11095, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14188 = (less(side8_14173, Value(0.0), 0) && less(({ const Value t11096 = get(get(S44_14178, NM(104), SITE(6993)), NM(615), SITE(6994)); ({ const Value t11097[] = {Value(X_14179), Value(60.0)}; invoke(t11096, NM(603), SITE(6995), t11097, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14189 = (-9.0);
for (Walk t11098(G.LOOKS2_1495); t11098.next();) { Value z_14190 = t11098.now();
{
double d_14191 = (num(z_14190) - 34.0); Value h4_14192 = ({ const Value t11099 = S44_14178; ({ const Value t11100[] = {Value(X_14179), z_14190, side8_14173}; invoke(t11099, NM(640), SITE(6996), t11100, uint32_t(3)); }); }); Value wet7_14193 = ({ const bool t11107 = less(side8_14173, Value(0.0), 0); !t11107 ? Value(t11107) : ({ const Value t11106 = ({ const Value t11102 = ({ const Value t11101 = rv_14185; !truthy(t11101) ? t11101 : Value(less(h4_14192, get(rv_14185, NM(702), SITE(6997)), 0)); }); truthy(t11102) ? t11102 : Value((sea_14186 && less(h4_14192, Value(0.2), 0))); }); truthy(t11106) ? t11106 : ({ const bool t11105 = lake4_14188; !t11105 ? Value(t11105) : ({ const Value t11103 = get(get(S44_14178, NM(104), SITE(6998)), NM(615), SITE(6999)); ({ const Value t11104[] = {Value(X_14179), z_14190}; invoke(t11103, NM(754), SITE(7000), t11104, uint32_t(2)); }); }); }); }); }); Value at19_14194 = (truthy(({ const Value t11109 = ({ const Value t11108 = wet7_14193; !truthy(t11108) ? t11108 : rv_14185; }); !truthy(t11109) ? t11109 : Value(less(h4_14192, get(rv_14185, NM(702), SITE(7002)), 0)); })) ? get(rv_14185, NM(702), SITE(7001)) : Value(Jmax(num(h4_14192), 0.0))); double k_14195 = ((num(at19_14194) - num(eye5_14187)) / d_14191);
if (truthy(({ const Value t11110 = wet7_14193; !truthy(t11110) ? t11110 : Value((k_14195 > (top3_14189 - 0.012))); }))) {
{
(void)(v_14177 = Value(1.0));
break;
}
}
(void)(top3_14189 = Jmax(top3_14189, k_14195));
if (truthy(({ const Value t11117 = ({ const Value t11114 = ({ const Value t11113 = ({ const Value t11112 = ({ Value t11111 = G.DROPS_1493; element(t11111, get(get(w_14171, NM(104), SITE(7003)), NM(80), SITE(7004))); }); !truthy(t11112) ? t11112 : Value(less(z_14190, Value(120.0), 3)); }); !truthy(t11113) ? t11113 : Value(less(z_14190, Value(420.0), 2)); }); !truthy(t11114) ? t11114 : Value((k_14195 > (top3_14189 - 0.004))); }); !truthy(t11117) ? t11117 : Value(({ double t11116 = (num(eye5_14187) - num(h4_14192)); less(Value(t11116), ({ Value t11115 = G.DROPS_1493; element(t11115, get(get(w_14171, NM(104), SITE(7005)), NM(80), SITE(7006))); }), 1); })); }))) {
(void)(v_14177 = Value(Jmax(num(v_14177), 0.8)));
}
}
}
(void)({ const Value t11118 = M7_14174; ({ const Value t11119[] = {Value(key7_14176), v_14177}; invoke(t11118, NM(76), SITE(7007), t11119, uint32_t(2)); }); });
return v_14177;
}
// ride2 49469
Value f836(Value o_14250, Value to2_14251, double acc_14252, double top3_14253, Value kind3_14254, Value dt_14255) { Globals& G = *now_; 
if (({ Value t11184 = get(o_14250, NM(787), SITE(7040)); equal(t11184, ({ 0.0; undefined; })); })) {
(void)({ const double t11186 = ({ const double t11185 = 0.0; set(o_14250, NM(278), Value(t11185), SITE(7041)); t11185; }); set(o_14250, NM(787), Value(t11186), SITE(7042)); t11186; });
}
(void)({ const Value t11188 = o_14250; Value t11187 = get(t11188, NM(788), SITE(7043)); if (t11187.none()) { t11187 = Value(0.0); set(t11188, NM(788), t11187, SITE(7044)); } t11187; });
if (!less(dt_14255, Value(0.0), 1)) {
return undefined;
}
{
double most2_14264 = (0.13 * num(({ const Value t11189 = get(o_14250, NM(296), SITE(7045)); !t11189.none() ? t11189 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11190 = get(o_14250, NM(786), SITE(7046)); truthy(t11190) ? t11190 : Value(0.0); }))) > most2_14264)) {
{
(void)({ const double t11191 = (Jsign(num(get(o_14250, NM(786), SITE(7047)))) * most2_14264); set(o_14250, NM(786), Value(t11191), SITE(7048)); t11191; });
(void)({ const Value t11192 = null; set(o_14250, NM(747), t11192, SITE(7049)); t11192; });
}
}
}
Value C7_14256 = get(o_14250, NM(747), SITE(7050));
if (truthy(({ const Value t11199 = ({ const Value t11197 = ({ const Value t11196 = ({ const Value t11193 = C7_14256; !truthy(t11193) ? t11193 : Value(!truthy(get(C7_14256, NM(485), SITE(7051)))); }); !truthy(t11196) ? t11196 : Value((({ Value t11195 = get(C7_14256, NM(789), SITE(7052)); (num(t11195) * num(({ const Value t11194 = get(o_14250, NM(786), SITE(7053)); truthy(t11194) ? t11194 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11197) ? t11197 : Value((std::fabs(num(get(C7_14256, NM(789), SITE(7054)))) > 0.0001)); }); !truthy(t11199) ? t11199 : Value((std::fabs(({ Value t11198 = get(C7_14256, NM(7), SITE(7055)); (num(t11198) - num(get(o_14250, NM(81), SITE(7056)))); })) > 1e-7)); }))) {
(void)({ const double t11200 = 0.4; set(o_14250, NM(656), Value(t11200), SITE(7057)); t11200; });
} else {
if (less(get(o_14250, NM(656), SITE(7058)), Value(0.0), 1)) {
(void)({ const Value t11201 = o_14250; const Value t11203 = get(t11201, NM(656), SITE(7059)); const double t11204 = (num(t11203) - num(dt_14255)); set(t11201, NM(656), Value(t11204), SITE(7060)); t11204; });
}
}
if (less(get(o_14250, NM(656), SITE(7061)), Value(0.0), 1)) {
(void)(to2_14251 = ({ 0.0; undefined; }));
}
bool free4_14257 = ({ Value t11205 = to2_14251; equal(t11205, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11220 = ({ const Value t11217 = ({ const Value t11215 = ({ const Value t11211 = ({ const Value t11209 = ({ const Value t11207 = ({ const bool t11206 = !truthy(C7_14256); t11206 ? Value(t11206) : get(C7_14256, NM(485), SITE(7062)); }); truthy(t11207) ? t11207 : Value(!equal(get(C7_14256, NM(735), SITE(7063)), Value(free4_14257))); }); truthy(t11209) ? t11209 : Value((!free4_14257 && (std::fabs(({ Value t11208 = get(C7_14256, NM(428), SITE(7064)); (num(t11208) - num(to2_14251)); })) > 0.004))); }); truthy(t11211) ? t11211 : Value(({ Value t11210 = kind3_14254; less(t11210, get(C7_14256, NM(83), SITE(7065)), 1); })); }); truthy(t11215) ? t11215 : Value(((!free4_14257 && (({ Value t11212 = get(C7_14256, NM(790), SITE(7066)); (num(t11212) - num(get(C7_14256, NM(174), SITE(7067)))); }) > 0.5)) && (({ double t11213 = top3_14253; (t11213 > (num(get(C7_14256, NM(13), SITE(7068))) * 1.25)); }) || ({ double t11214 = acc_14252; (t11214 > (num(get(C7_14256, NM(791), SITE(7069))) * 1.25)); })))); }); truthy(t11217) ? t11217 : Value((std::fabs(({ Value t11216 = get(C7_14256, NM(7), SITE(7070)); (num(t11216) - num(get(o_14250, NM(81), SITE(7071)))); })) > 0.000001)); }); truthy(t11220) ? t11220 : Value((std::fabs(({ Value t11219 = get(C7_14256, NM(789), SITE(7072)); (num(t11219) - num(({ const Value t11218 = get(o_14250, NM(786), SITE(7073)); truthy(t11218) ? t11218 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14265 = (free4_14257 ? ({ Value t11222 = get(o_14250, NM(81), SITE(7074)); add(t11222, Value((num(({ const Value t11221 = get(o_14250, NM(786), SITE(7075)); truthy(t11221) ? t11221 : Value(0.0); })) * 0.4))); }) : to2_14251); double d_14266 = ({ double t11223 = (num(goal_14265) - num(get(o_14250, NM(81), SITE(7076)))); (t11223 * G.LANE2_1520); });
if (((((std::fabs(d_14266) < 0.004) && (std::fabs(num(({ const Value t11224 = get(o_14250, NM(786), SITE(7077)); truthy(t11224) ? t11224 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14250, NM(787), SITE(7078)))) < 0.002)) && (std::fabs(num(get(o_14250, NM(278), SITE(7079)))) < 0.01))) {
{
(void)({ const Value t11225 = goal_14265; set(o_14250, NM(81), t11225, SITE(7080)); t11225; });
(void)({ const double t11229 = ({ const double t11228 = ({ const double t11227 = ({ const double t11226 = 0.0; set(o_14250, NM(788), Value(t11226), SITE(7081)); t11226; }); set(o_14250, NM(278), Value(t11227), SITE(7082)); t11227; }); set(o_14250, NM(787), Value(t11228), SITE(7083)); t11228; }); set(o_14250, NM(786), Value(t11229), SITE(7084)); t11229; });
(void)({ const Value t11230 = null; set(o_14250, NM(747), t11230, SITE(7085)); t11230; });
return undefined;
}
}
if (truthy(({ const Value t11232 = C7_14256; !truthy(t11232) ? t11232 : Value(({ Value t11231 = get(C7_14256, NM(83), SITE(7086)); less(t11231, kind3_14254, 1); })); }))) {
{
(void)(kind3_14254 = get(C7_14256, NM(83), SITE(7087)));
(void)(acc_14252 = ({ double t11233 = acc_14252; Jmax(t11233, num(get(C7_14256, NM(791), SITE(7088)))); }));
(void)(top3_14253 = ({ double t11234 = top3_14253; Jmax(t11234, num(get(C7_14256, NM(13), SITE(7089)))); }));
}
}
(void)(C7_14256 = ({ const Value t11237 = ({ double t11235 = acc_14252; double t11236 = top3_14253; f835(o_14250, d_14266, Value(t11235), t11236, kind3_14254); }); set(o_14250, NM(747), t11237, SITE(7090)); t11237; }));
(void)({ Value t11239 = C7_14256; ({ const double t11238 = acc_14252; set(t11239, NM(791), Value(t11238), SITE(7091)); t11238; }); });
(void)({ Value t11241 = C7_14256; ({ const double t11240 = top3_14253; set(t11241, NM(13), Value(t11240), SITE(7092)); t11240; }); });
(void)({ Value t11243 = C7_14256; ({ const Value t11242 = to2_14251; set(t11243, NM(428), t11242, SITE(7093)); t11242; }); });
(void)({ const Value t11244 = goal_14265; set(C7_14256, NM(792), t11244, SITE(7094)); t11244; });
(void)({ const bool t11245 = free4_14257; set(C7_14256, NM(735), Value(t11245), SITE(7095)); t11245; });
(void)({ Value t11247 = C7_14256; ({ const Value t11246 = kind3_14254; set(t11247, NM(83), t11246, SITE(7096)); t11246; }); });
(void)({ Value t11249 = C7_14256; ({ const Value t11248 = get(o_14250, NM(81), SITE(7097)); set(t11249, NM(321), t11248, SITE(7098)); t11248; }); });
(void)({ const double t11250 = 0.0; set(C7_14256, NM(174), Value(t11250), SITE(7099)); t11250; });
}
}
Value p0_14258 = get(o_14250, NM(787), SITE(7100)); Value w0_14259 = ({ const Value t11251 = get(o_14250, NM(788), SITE(7101)); truthy(t11251) ? t11251 : Value(0.0); }); Value x02_14260 = get(o_14250, NM(81), SITE(7102)); Value v0_14261 = ({ const Value t11252 = get(o_14250, NM(786), SITE(7103)); truthy(t11252) ? t11252 : Value(0.0); });
(void)({ const Value t11253 = C7_14256; const Value t11255 = get(t11253, NM(174), SITE(7104)); const Value t11256 = add(t11255, dt_14255); set(t11253, NM(174), t11256, SITE(7105)); t11256; });
if (({ Value t11257 = get(C7_14256, NM(174), SITE(7106)); less(t11257, get(C7_14256, NM(790), SITE(7107)), 3); })) {
{
(void)({ const Value t11258 = get(C7_14256, NM(792), SITE(7108)); set(o_14250, NM(81), t11258, SITE(7109)); t11258; });
(void)({ const double t11261 = ({ const double t11260 = ({ const double t11259 = 0.0; set(o_14250, NM(278), Value(t11259), SITE(7110)); t11259; }); set(o_14250, NM(787), Value(t11260), SITE(7111)); t11260; }); set(o_14250, NM(786), Value(t11261), SITE(7112)); t11261; });
}
} else {
{
const Value t11264 = listOf(({ const Value t11262[] = {C7_14256, Value(({ Value t11263 = get(C7_14256, NM(174), SITE(7113)); (num(t11263) / num(get(C7_14256, NM(790), SITE(7114)))); }))}; call(G.at4_1531, undefined, t11262, uint32_t(2)); })); Value x_14267 = element(t11264, 0.0); Value v_14268 = element(t11264, 1.0); Value a2_14269 = element(t11264, 2.0); Value j_14270 = element(t11264, 3.0);
(void)({ const Value t11266 = ({ Value t11265 = get(C7_14256, NM(321), SITE(7115)); add(t11265, Value((num(x_14267) / G.LANE2_1520))); }); set(o_14250, NM(81), t11266, SITE(7116)); t11266; });
(void)({ const double t11267 = (num(v_14268) / G.LANE2_1520); set(o_14250, NM(786), Value(t11267), SITE(7117)); t11267; });
(void)({ const double t11268 = std::atan((num(a2_14269) / G.G3_1519)); set(o_14250, NM(787), Value(t11268), SITE(7118)); t11268; });
(void)({ const Value t11270 = ({ const Value t11269[] = {a2_14269, j_14270}; call(G.tipOf_1532, undefined, t11269, uint32_t(2)); }); set(o_14250, NM(278), t11270, SITE(7119)); t11270; });
}
}
double w_14262 = ((num(get(o_14250, NM(787), SITE(7120))) - num(p0_14258)) / num(dt_14255)); Value k_14263 = ({ const Value t11271[] = {({ const Value t11272[] = {Value(w_14262), Value((num(w0_14259) - (G.HAND2_1526 * num(dt_14255)))), add(w0_14259, Value((G.HAND2_1526 * num(dt_14255))))}; call(G.clamp4_264, undefined, t11272, uint32_t(3)); }), Value((-G.MAX_1525)), Value(G.MAX_1525)}; call(G.clamp4_264, undefined, t11271, uint32_t(3)); });
(void)({ const Value t11273 = k_14263; set(o_14250, NM(788), t11273, SITE(7121)); t11273; });
if ((std::fabs((num(k_14263) - w_14262)) > 0.02)) {
{
(void)({ const Value t11274 = k_14263; set(o_14250, NM(278), t11274, SITE(7122)); t11274; });
(void)({ const Value t11275 = add(p0_14258, Value((num(k_14263) * num(dt_14255)))); set(o_14250, NM(787), t11275, SITE(7123)); t11275; });
(void)({ const Value t11278 = add(v0_14261, Value((({ double t11277 = ({ double t11276 = G.G3_1519; (t11276 * std::tan(num(get(o_14250, NM(787), SITE(7124))))); }); (t11277 / G.LANE2_1520); }) * num(dt_14255)))); set(o_14250, NM(786), t11278, SITE(7125)); t11278; });
(void)({ const Value t11279 = add(x02_14260, Value(((num(add(v0_14261, get(o_14250, NM(786), SITE(7126)))) / 2.0) * num(dt_14255)))); set(o_14250, NM(81), t11279, SITE(7127)); t11279; });
(void)({ const bool t11280 = true; set(C7_14256, NM(485), Value(t11280), SITE(7128)); t11280; });
return undefined;
}
}
(void)({ Value t11282 = C7_14256; ({ const Value t11281 = get(o_14250, NM(81), SITE(7129)); set(t11282, NM(7), t11281, SITE(7130)); t11281; }); });
(void)({ Value t11284 = C7_14256; ({ const Value t11283 = get(o_14250, NM(786), SITE(7131)); set(t11284, NM(789), t11283, SITE(7132)); t11283; }); });
return undefined;
}
// skyline 55582
Value f905(Value K2_14853, double n3_14854, Value z_14855, double dx_14856, double i0_14857, double N8_14858, Value Y_14859) { Globals& G = *now_; 
Value M7_14860 = get(get(get(K2_14853, NM(500), SITE(8247)), NM(104), SITE(8248)), NM(854), SITE(8249)); Value R6_14861 = element(get(M7_14860, NM(855), SITE(8250)), z_14855); Value key7_14862 = get(K2_14853, NM(104), SITE(8251));
Value m3_14863 = ({ const Value t12678 = G.store2_1774; ({ const Value t12679[] = {key7_14862}; invoke(t12678, NM(75), SITE(8252), t12679, uint32_t(1)); }); });
if (!truthy(m3_14863)) {
(void)({ const Value t12680 = G.store2_1774; ({ const Value t12681[] = {key7_14862, (m3_14863 = Value(object()))}; invoke(t12680, NM(76), SITE(8253), t12681, uint32_t(2)); }); });
}
Value r4_14864 = element(m3_14863, z_14855);
if ((!truthy(r4_14864) || !equal(get(r4_14864, NM(557), SITE(8254)), Value(dx_14856)))) {
(void)(r4_14864 = ({ Value t12687 = m3_14863; ({ const Value t12686 = ({ const Value t12682[] = {get(get(K2_14853, NM(500), SITE(8255)), NM(492), SITE(8256)), Value(n3_14854), ({ Obj* t12683 = object(2); t12683->put(NM(191), Value((({ Value t12685 = get(R6_14861, NM(433), SITE(8257)); (num(t12685) - (({ Value t12684 = get(R6_14861, NM(227), SITE(8258)); (num(t12684) - num(get(R6_14861, NM(433), SITE(8259)))); }) * 1.1)); }) - 500.0))); copyInto(t12683, R6_14861); Value{t12683}; }), Value(dx_14856)}; construct(G.Row_1775, t12682, uint32_t(4)); }); put(t12687, z_14855, t12686); t12686; }); }));
}
double g_14865 = ({ double t12689 = ({ Value t12688 = get(R6_14861, NM(127), SITE(8260)); (num(t12688) * num(get(K2_14853, NM(116), SITE(8261)))); }); (t12689 / num(add(z_14855, get(K2_14853, NM(587), SITE(8262))))); }); Value yh_14866 = get(K2_14853, NM(856), SITE(8263));
{ double i_14867 = 0.0;
for (; (i_14867 < N8_14858); (i_14867 = (i_14867 + 1.0))) {
(void)({ double t12695 = i_14867; ({ const double t12694 = (num(yh_14866) - (({ Value t12693 = ({ const Value t12691 = r4_14864; ({ const Value t12692[] = {Value((i0_14857 + i_14867))}; invoke(t12691, NM(81), SITE(8264), t12692, uint32_t(1)); }); }); (num(t12693) - num(get(K2_14853, NM(857), SITE(8265)))); }) * g_14865)); put(Y_14859, Value(t12695), Value(t12694)); t12694; }); });
} }
return r4_14864;
}
// function 56788
Value w932(const Call& c) { (void)c;     Value q2_15209 = c[0]; 
return q2_15209;
}
// function 56955
Value w952(const Call& c) { (void)c;     Value q2_15276 = c[0]; 
return element(q2_15276, 0.0);
}
// function 61795
Value w1199(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16507 = c.fn->held_()[0]; const Value p_16512 = c.fn->held_()[1]; const Value wood5_16527 = c.fn->held_()[2]; const Value T6_16502 = c.fn->held_()[3]; const Value css12_16509 = c.fn->held_()[4]; const Value n3_16514 = c.fn->held_()[5]; const Value G22_16521 = c.fn->held_()[6]; const Value seed2_16504 = c.fn->held_()[7]; const Value land2_16513 = c.fn->held_()[8]; const Value K2_16500 = c.fn->held_()[9]; const Value I2_16524 = c.fn->held_()[10];   
Value V5_16642 = ({ const Value t18723[] = {get(G.IN_2056, NM(1081), SITE(11838))}; call(box11_16507, undefined, t18723, uint32_t(1)); }); Value x_16643 = get(p_16512, NM(794), SITE(11839));
(void)({ const Value t18724 = V5_16642; ({ const Value t18725[] = {Value((num(x_16643) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1180(wood5_16527, undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18724, NM(120), SITE(11840), t18725, uint32_t(5)); }); });
(void)({ const Value t18726 = V5_16642; ({ const Value t18727[] = {Value((num(x_16643) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1180(get(T6_16502, NM(1079), SITE(11841)), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18726, NM(120), SITE(11842), t18727, uint32_t(6)); }); });
(void)({ const Value t18728 = V5_16642; ({ const Value t18729[] = {Value((num(x_16643) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1180(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18728, NM(120), SITE(11843), t18729, uint32_t(5)); }); });
Value t_16644 = add(x_16643, Value((num(get(p_16512, NM(103), SITE(11844))) * 0.22)));
(void)({ const Value t18730 = V5_16642; ({ const Value t18731[] = {Value((num(t_16644) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1180(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18730, NM(120), SITE(11845), t18731, uint32_t(5)); }); });
(void)({ const Value t18732 = V5_16642; ({ const Value t18733[] = {Value((num(t_16644) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1180(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18732, NM(120), SITE(11846), t18733, uint32_t(5)); }); });
(void)({ const Value t18734 = V5_16642; ({ const Value t18735[] = {Value((num(t_16644) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18736[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16514))))}; call(css12_16509, undefined, t18736, uint32_t(2)); }), Value(false)}; invoke(t18734, NM(120), SITE(11847), t18735, uint32_t(6)); }); });
{ double e_16645 = 0.0;
for (; (e_16645 < 3.0); (e_16645 = (e_16645 + 1.0))) {
(void)({ const Value t18738 = V5_16642; ({ const Value t18739[] = {Value(((num(x_16643) - ({ Value t18740 = get(p_16512, NM(103), SITE(11848)); (num(t18740) * (0.2 + (e_16645 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16645) & i32(1.0))))), f1180(element(G22_16521, Jmod(num(add(Value((e_16645 * 2.0)), seed2_16504)), 7.0)), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18738, NM(120), SITE(11849), t18739, uint32_t(6)); }); });
} }
if (equal(land2_16513, TX(509))) {
{
double u_16646 = (num(x_16643) - (num(get(p_16512, NM(103), SITE(11850))) * 0.5)); double w_16647 = (0.5 + (0.5 * num(({ const Value t18741[] = {Value((num(get(K2_16500, NM(502), SITE(11851))) * 3.0))}; call(G.sin7_2050, undefined, t18741, uint32_t(1)); }))));
(void)({ const Value t18742 = V5_16642; ({ const Value t18743[] = {Value(u_16646), Value(1.16), Value(0.1), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18742, NM(349), SITE(11852), t18743, uint32_t(4)); }); });
(void)({ const Value t18744 = V5_16642; ({ const Value t18745[] = {Value(u_16646), Value(1.3), Value(0.07), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18744, NM(349), SITE(11853), t18745, uint32_t(4)); }); });
(void)({ const Value t18746 = V5_16642; ({ const Value t18747[] = {Value((u_16646 + 0.07)), Value((1.2 + (0.1 * w_16647))), Value(0.04), Value(0.12), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18746, NM(120), SITE(11854), t18747, uint32_t(6)); }); });
}
}
return undefined;
}
// pumps 62633
Value f1258(Value K2_16976, Value i_16977, Value B14_16978, Value T6_16979, Value look7_16980, Value me_16981) { Globals& G = *now_; 
const Value t19324 = K2_16976; needObject(t19324); Value c2_16982 = get(t19324, NM(186), SITE(12270)); Value css12_16983 = get(t19324, NM(555), SITE(12271)); Value L5_16984 = get(t19324, NM(207), SITE(12272)); const Value t19326 = listOf(({ const Value t19325 = get(look7_16980, NM(804), SITE(12273)); truthy(t19325) ? t19325 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_16979, NM(1079), SITE(12274))}); })); Value body3_16985 = element(t19326, 0.0); Value cap5_16986 = element(t19326, 1.0); Value stripe_16987 = ({ const Value t19328 = ({ const Value t19327[] = {get(K2_16976, NM(500), SITE(12275)), i_16977}; call(G.capColour_1314, undefined, t19327, uint32_t(2)); }); truthy(t19328) ? t19328 : cap5_16986; }); Value m3_16988 = get(B14_16978, NM(302), SITE(12276));
(void)({ const Value t19329 = B14_16978; ({ const Value t19330[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19331 = T6_16979; ({ const Value t19332[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19331, NM(876), SITE(12277), t19332, uint32_t(1)); }); }), Value(true)}; invoke(t19329, NM(120), SITE(12278), t19330, uint32_t(6)); }); });
Value rk_16989 = ({ const Value t19333[] = {get(get(get(K2_16976, NM(500), SITE(12279)), NM(104), SITE(12280)), NM(80), SITE(12281)), i_16977}; call(G.kindOf2_1303, undefined, t19333, uint32_t(2)); }); Value S44_16990 = element(G.SLABS_1268, rk_16989);
if (truthy(S44_16990)) {
(void)f1218(B14_16978, T6_16979, S44_16990);
}
Value own9_16991 = (truthy(S44_16990) ? Value(array()) : element(made(SHAPE(177), {listed({get(G.FLYING_1288, NM(407), SITE(12282))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_16989));
if (truthy(own9_16991)) {
{
for (Walk t19334(own9_16991); t19334.next();) { Value x_16992 = t19334.now();
{
if (equal(rk_16989, TX(563))) {
(void)({ const Value t19335 = B14_16978; ({ const Value t19336[] = {({ const Value t19341 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19337 = G.FLYING_1288; ({ const Value t19338[] = {Value(12.0)}; invoke(t19337, NM(140), SITE(12283), t19338, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19339 = G.FLYING_1288; ({ const Value t19340[] = {Value(12.0)}; invoke(t19339, NM(140), SITE(12284), t19340, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19342[] = {Value(function(w1259, "", 1, {x_16992}, 2))}; invoke(t19341, NM(16), SITE(12285), t19342, uint32_t(1)); }); }), ({ const Value t19343 = T6_16979; ({ const Value t19344[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19343, NM(876), SITE(12286), t19344, uint32_t(1)); }); })}; invoke(t19335, NM(581), SITE(12287), t19336, uint32_t(2)); }); });
} else {
(void)({ const Value t19345 = B14_16978; ({ const Value t19346[] = {Value((num(x_16992) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_16989, TX(554)) ? 4.42 : (num(({ const Value t19347 = G.FAMILY_1290; ({ const Value t19348[] = {Value(11.8)}; invoke(t19347, NM(140), SITE(12288), t19348, uint32_t(1)); }); })) - 0.14))), ({ const Value t19349 = T6_16979; ({ const Value t19350[] = {(equal(rk_16989, TX(554)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19349, NM(876), SITE(12289), t19350, uint32_t(1)); }); })}; invoke(t19345, NM(120), SITE(12290), t19346, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_16989, TX(558))) {
for (Walk t19351(listed({Value((-num(get(G.PLANE_1305, NM(1097), SITE(12291))))), get(G.PLANE_1305, NM(1097), SITE(12292))})); t19351.next();) { Value x_16995 = t19351.now();
(void)({ const Value t19352 = B14_16978; ({ const Value t19353[] = {Value((num(x_16995) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1305, NM(176), SITE(12293))) - 0.14)), ({ const Value t19354 = T6_16979; ({ const Value t19355[] = {G.PLASTER_1323}; invoke(t19354, NM(876), SITE(12294), t19355, uint32_t(1)); }); })}; invoke(t19352, NM(120), SITE(12295), t19353, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_16991) && !truthy(get(look7_16980, NM(294), SITE(12296)))) && !equal(rk_16989, TX(558)))) {
for (Walk t19356(({ const Value t19357 = get(look7_16980, NM(1088), SITE(12297)); truthy(t19357) ? t19357 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19356.next();) { Value x_16996 = t19356.now();
{
double X_16997 = ({ double t19358 = (num(x_16996) * 0.99); (t19358 + (3.3 * (equal(x_16996, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_16989, TX(559)) && less(x_16996, Value(0.0), 0))) {
continue;
}
double w_16998 = (equal(rk_16989, TX(1102)) ? 0.34 : 0.26);
(void)({ const Value t19359 = B14_16978; ({ const Value t19360[] = {Value((X_16997 - (w_16998 / 2.0))), Value(0.14), Value(w_16998), Value((equal(rk_16989, TX(559)) ? (num(({ const Value t19361 = G.SWEPT_1304; ({ const Value t19362[] = {Value(X_16997), Value(14.0)}; invoke(t19361, NM(140), SITE(12298), t19362, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19363 = T6_16979; ({ const Value t19364[] = {(equal(rk_16989, TX(1102)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19365 = get(look7_16980, NM(1097), SITE(12299)); truthy(t19365) ? t19365 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19363, NM(876), SITE(12300), t19364, uint32_t(1)); }); })}; invoke(t19359, NM(120), SITE(12301), t19360, uint32_t(5)); }); });
}
}
}
{ double q2_16999 = 0.0;
for (; ({ double t19367 = q2_16999; less(Value(t19367), get(G.STOP_1480, NM(1089), SITE(12302)), 0); }); (q2_16999 = (q2_16999 + 1.0))) {
{
double x_17000 = ({ double t19369 = ({ double t19368 = q2_16999; (t19368 - ((num(get(G.STOP_1480, NM(1089), SITE(12303))) - 1.0) / 2.0)); }); (t19369 * num(get(G.STOP_1480, NM(359), SITE(12304)))); }); Value on14_17001 = ({ const Value t19372 = ({ const Value t19371 = me_16981; !truthy(t19371) ? t19371 : Value(({ Value t19370 = get(me_16981, NM(1098), SITE(12305)); equal(t19370, Value(q2_16999)); })); }); !truthy(t19372) ? t19372 : Value((((equal(get(me_16981, NM(777), SITE(12306)), TX(40)) || equal(get(me_16981, NM(777), SITE(12307)), TX(1103))) || equal(get(me_16981, NM(777), SITE(12308)), TX(530))) || equal(get(me_16981, NM(777), SITE(12309)), TX(1104)))); }); Value at19_17002 = ({ const Value t19373 = on14_17001; !truthy(t19373) ? t19373 : Value(!equal(get(me_16981, NM(777), SITE(12310)), TX(40))); });
if (equal(rk_16989, TX(1105))) {
(void)f1220(K2_16976, B14_16978, T6_16979, x_17000, q2_16999, at19_17002);
} else {
if (truthy(element(G.OLDPUMP_1269, rk_16989))) {
(void)({ const Value t19374[] = {K2_16976, B14_16978, T6_16979, Value(x_17000), element(G.OLDPUMP_1269, rk_16989), Value(q2_16999)}; call(G.oldPump_7465, undefined, t19374, uint32_t(6)); });
} else {
if (truthy(({ const Value t19375 = get(look7_16980, NM(1099), SITE(12311)); !truthy(t19375) ? t19375 : Value(!truthy(S44_16990)); }))) {
{
(void)({ const Value t19376 = look7_16980; ({ const Value t19377[] = {K2_16976, i_16977, B14_16978, T6_16979, Value(x_17000), on14_17001, at19_17002}; invoke(t19376, NM(1099), SITE(12312), t19377, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19378 = B14_16978; ({ const Value t19379[] = {Value((x_17000 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19380 = T6_16979; ({ const Value t19381[] = {body3_16985}; invoke(t19380, NM(876), SITE(12313), t19381, uint32_t(1)); }); })}; invoke(t19378, NM(120), SITE(12314), t19379, uint32_t(5)); }); });
(void)({ const Value t19382 = B14_16978; ({ const Value t19383[] = {Value((x_17000 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19384[] = {({ const Value t19385 = T6_16979; ({ const Value t19386[] = {stripe_16987}; invoke(t19385, NM(876), SITE(12315), t19386, uint32_t(1)); }); })}; call(css12_16983, undefined, t19384, uint32_t(1)); }), Value(false)}; invoke(t19382, NM(120), SITE(12316), t19383, uint32_t(6)); }); });
(void)({ const Value t19387 = B14_16978; ({ const Value t19388[] = {Value((x_17000 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19389[] = {({ const Value t19390 = K2_16976; ({ const Value t19391[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19392 = L5_16984; ({ const Value t19393[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19392, NM(220), SITE(12317), t19393, uint32_t(4)); }); })}; invoke(t19390, NM(556), SITE(12318), t19391, uint32_t(3)); }); }), Value(0.9)}; call(css12_16983, undefined, t19389, uint32_t(2)); }), Value(false)}; invoke(t19387, NM(120), SITE(12319), t19388, uint32_t(6)); }); });
(void)({ const Value t19394 = B14_16978; ({ const Value t19395[] = {Value((x_17000 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19396[] = {({ const Value t19397 = T6_16979; ({ const Value t19398[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19397, NM(876), SITE(12320), t19398, uint32_t(1)); }); })}; call(css12_16983, undefined, t19396, uint32_t(1)); }), Value(false)}; invoke(t19394, NM(120), SITE(12321), t19395, uint32_t(6)); }); });
(void)({ const Value t19399 = B14_16978; ({ const Value t19400[] = {Value((x_17000 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19401[] = {({ const Value t19402 = T6_16979; ({ const Value t19403[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19402, NM(876), SITE(12322), t19403, uint32_t(1)); }); })}; call(css12_16983, undefined, t19401, uint32_t(1)); }), Value(false)}; invoke(t19399, NM(120), SITE(12323), t19400, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19409 = ({ const Value t19405 = ({ const bool t19404 = !truthy(get(look7_16980, NM(1099), SITE(12324))); t19404 ? Value(t19404) : S44_16990; }); !truthy(t19405) ? t19405 : Value(!equal(rk_16989, TX(1105))); }); !truthy(t19409) ? t19409 : ({ const Value t19408 = ({ const Value t19407 = ({ const Value t19406 = me_16981; !truthy(t19406) ? t19406 : Value(!equal(get(me_16981, NM(777), SITE(12325)), TX(530))); }); !truthy(t19407) ? t19407 : Value(!equal(get(me_16981, NM(777), SITE(12326)), TX(1104))); }); truthy(t19408) ? t19408 : Value(!truthy(on14_17001)); }); }))) {
(void)({ const Value t19410 = B14_16978; ({ const Value t19411[] = {listed({listed({listed({Value((x_17000 + 0.42)), Value(1.35)}), listed({Value((x_17000 + 0.62)), Value(0.5)}), listed({Value((x_17000 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19410, NM(210), SITE(12327), t19411, uint32_t(3)); }); });
}
double shown3_17003 = (1.0 - num(({ const Value t19412[] = {({ const Value t19413 = get(get(K2_16976, NM(268), SITE(12328)), NM(450), SITE(12329)); truthy(t19413) ? t19413 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19412, uint32_t(3)); })));
if ((shown3_17003 < 0.02)) {
continue;
}
(void)({ const Value t19414 = c2_16982; invoke(t19414, NM(35), SITE(12330), nullptr, uint32_t(0)); });
(void)({ const Value t19415 = c2_16982; const Value t19417 = get(t19415, NM(30), SITE(12331)); const double t19418 = (num(t19417) * shown3_17003); set(t19415, NM(30), Value(t19418), SITE(12332)); t19418; });
(void)({ const Value t19419 = c2_16982; invoke(t19419, NM(119), SITE(12333), nullptr, uint32_t(0)); });
(void)({ const Value t19420 = c2_16982; ({ const Value t19421[] = {({ const Value t19422 = B14_16978; ({ const Value t19423[] = {Value(x_17000)}; invoke(t19422, NM(477), SITE(12334), t19423, uint32_t(1)); }); }), ({ const Value t19424 = B14_16978; ({ const Value t19425[] = {Value(2.32), Value(x_17000)}; invoke(t19424, NM(560), SITE(12335), t19425, uint32_t(2)); }); }), Value((0.33 * num(m3_16988))), Value(0.0), Value(7.0)}; invoke(t19420, NM(275), SITE(12336), t19421, uint32_t(5)); }); });
(void)({ const Value t19431 = (truthy(at19_17002) ? ({ const Value t19426[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_16983, undefined, t19426, uint32_t(1)); }) : (truthy(on14_17001) ? ({ const Value t19427[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_16983, undefined, t19427, uint32_t(1)); }) : ({ const Value t19428[] = {({ const Value t19429 = K2_16976; ({ const Value t19430[] = {get(L5_16984, NM(104), SITE(12337)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19429, NM(556), SITE(12338), t19430, uint32_t(3)); }); })}; call(css12_16983, undefined, t19428, uint32_t(1)); }))); set(c2_16982, NM(27), t19431, SITE(12339)); t19431; });
(void)({ const Value t19432 = c2_16982; invoke(t19432, NM(204), SITE(12340), nullptr, uint32_t(0)); });
(void)({ const Value t19433 = get(T6_16979, NM(190), SITE(12341)); set(c2_16982, NM(289), t19433, SITE(12342)); t19433; });
(void)({ const double t19434 = 0.9; set(c2_16982, NM(290), Value(t19434), SITE(12343)); t19434; });
(void)({ const Value t19435 = c2_16982; invoke(t19435, NM(291), SITE(12344), nullptr, uint32_t(0)); });
(void)({ const Value t19436 = B14_16978; ({ const Value t19437[] = {Value(toStr(Value((q2_16999 + 1.0)))), Value(x_17000), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19438[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_16983, undefined, t19438, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19436, NM(39), SITE(12345), t19437, uint32_t(7)); }); });
(void)({ const Value t19439 = c2_16982; invoke(t19439, NM(40), SITE(12346), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 64103
Value w1376(const Call& c) { (void)c;   const Value L5_17438 = c.fn->held_()[0];  Value a2_17443 = c[0]; Value i_17444 = c[1]; 
return ({ const Value t20984 = element(element(L5_17438, i_17444), 0.0); set(a2_17443, NM(84), t20984, SITE(13250)); t20984; });
}
// function 64207
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17477 = c[0]; 
Value a2_17478 = ({ const Value t21163 = S44_17477; ({ const Value t21164[] = {({ Obj* t21165 = object(9); copyInto(t21165, ({ const Value t21166 = S44_17477; ({ const Value t21167[] = {TX(1119)}; invoke(t21166, NM(425), SITE(13377), t21167, uint32_t(1)); }); })); t21165->put(NM(460), TX(1443)); t21165->put(NM(258), TX(1443)); t21165->put(NM(284), TX(1444)); t21165->put(NM(900), Value(1.0)); t21165->put(NM(297), Value(0.0)); t21165->put(NM(466), Value(0.0)); t21165->put(NM(462), Value(0.0)); t21165->put(NM(506), Value(0.0)); Value{t21165}; }), TX(13)}; invoke(t21163, NM(1129), SITE(13378), t21164, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21168 = a2_17478; ({ const Value t21169[] = {get(S44_17477, NM(7), SITE(13379)), get(S44_17477, NM(493), SITE(13380))}; invoke(t21168, NM(1127), SITE(13381), t21169, uint32_t(2)); }); })});
Value k_17479 = ({ const Value t21170[] = {S44_17477, listed({TX(1342), TX(1399), TX(1165)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t21170, uint32_t(5)); });
(void)(co_await Each{({ const Value t21171 = S44_17477; ({ Arr* t21172 = array(1); spread(t21172, ({ const Value t21173 = k_17479; ({ const Value t21174[] = {Value(function(w1395, "", 2, {S44_17477}, 2))}; invoke(t21173, NM(16), SITE(13382), t21174, uint32_t(1)); }); })); const Value t21172r = invoke(t21171, NM(292), SITE(13383), t21172->a, uint32_t(t21172->n)); keep(t21172); t21172r; }); })});
(void)({ const Value t21175 = k_17479; ({ const Value t21176[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21175, NM(21), SITE(13384), t21176, uint32_t(1)); }); });
(void)({ const double t21177 = 1.0; set(a2_17478, NM(370), Value(t21177), SITE(13385)); t21177; });
(void)(co_await Each{({ const Value t21178 = S44_17477; ({ const Value t21179[] = {({ const Value t21180 = a2_17478; ({ const Value t21181[] = {TX(286), Value(2.5)}; invoke(t21180, NM(1131), SITE(13386), t21181, uint32_t(2)); }); }), ({ const Value t21182 = element(k_17479, 0.0); ({ const Value t21183[] = {TX(1071), Value(2.5), made(SHAPE(181), {TX(498)})}; invoke(t21182, NM(1131), SITE(13387), t21183, uint32_t(3)); }); }), ({ const Value t21184 = element(k_17479, 1.0); ({ const Value t21185[] = {TX(1179), Value(2.5)}; invoke(t21184, NM(1131), SITE(13388), t21185, uint32_t(2)); }); })}; invoke(t21178, NM(292), SITE(13389), t21179, uint32_t(3)); }); })});
(void)({ const Value t21186 = S44_17477; ({ const Value t21187[] = {TX(1412), Value((-20.0)), element(k_17479, 1.0)}; invoke(t21186, NM(1113), SITE(13390), t21187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21188 = S44_17477; ({ const Value t21189[] = {({ const Value t21190 = a2_17478; ({ const Value t21191[] = {TX(1445), Value(3.0)}; invoke(t21190, NM(1131), SITE(13391), t21191, uint32_t(2)); }); }), ({ const Value t21192 = element(k_17479, 0.0); ({ const Value t21193[] = {TX(1445), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t21192, NM(1131), SITE(13392), t21193, uint32_t(3)); }); }), ({ const Value t21194 = element(k_17479, 1.0); ({ const Value t21195[] = {TX(1261), Value(3.0)}; invoke(t21194, NM(1131), SITE(13393), t21195, uint32_t(2)); }); })}; invoke(t21188, NM(292), SITE(13394), t21189, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21196 = a2_17478; ({ const Value t21197[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1140)})}; invoke(t21196, NM(1131), SITE(13395), t21197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21198 = S44_17477; ({ Arr* t21199 = array(2); t21199->push(({ const Value t21200 = a2_17478; ({ const Value t21201[] = {Value((-1.0))}; invoke(t21200, NM(143), SITE(13396), t21201, uint32_t(1)); }); })); spread(t21199, ({ const Value t21202 = k_17479; ({ const Value t21203[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21202, NM(16), SITE(13397), t21203, uint32_t(1)); }); })); const Value t21199r = invoke(t21198, NM(292), SITE(13398), t21199->a, uint32_t(t21199->n)); keep(t21199); t21199r; }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll5 64323
static Sleeper g1413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17511 = c.fn->held_()[0]; const double d_17513 = num(c.fn->held_()[1]); const Value S44_17509 = c.fn->held_()[2]; const Value b_17512 = c.fn->held_()[3]; Value x_17517 = c[0]; Value t21468 = c[1]; if (t21468.undef()) t21468 = Value(3.0); Value v_17518 = t21468; 
while ((((num(x_17517) - num(get(a2_17511, NM(7), SITE(13583)))) * d_17513) > 0.0)) {
{
Value dt_17519 = (co_await Rest{undefined});
if (truthy(({ const Value t21469 = get(S44_17509, NM(1083), SITE(13584)); ({ const Value t21470[] = {add(get(a2_17511, NM(7), SITE(13585)), Value((d_17513 * 1.1))), get(a2_17511, NM(493), SITE(13586)), get(a2_17511, NM(7), SITE(13587)), get(a2_17511, NM(493), SITE(13588))}; invoke(t21469, NM(1147), SITE(13589), t21470, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21471 = a2_17511; const Value t21473 = get(t21471, NM(7), SITE(13590)); const Value t21474 = add(t21473, Value(((d_17513 * num(v_17518)) * num(dt_17519)))); set(t21471, NM(7), t21474, SITE(13591)); t21474; });
(void)({ const Value t21475 = get(a2_17511, NM(7), SITE(13592)); set(b_17512, NM(7), t21475, SITE(13593)); t21475; });
}
}
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 64470
Value w1430(const Call& c) { (void)c;     Value S44_17554 = c[0]; 
return TX(1165);
}
// function 65146
static Sleeper g1551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17801 = c[0]; 
Value c2_17802 = TX(1576); Value a2_17803 = ({ const Value t23281 = S44_17801; ({ const Value t23282[] = {made(SHAPE(321), {c2_17802, c2_17802, c2_17802, c2_17802, Value(2.0), c2_17802, c2_17802, TX(1119)}), TX(13)}; invoke(t23281, NM(1129), SITE(14792), t23282, uint32_t(2)); }); }); Value h4_17804 = ({ const Value t23283 = S44_17801; ({ const Value t23284[] = {TX(88), add(get(S44_17801, NM(7), SITE(14793)), Value(0.8)), Value((num(get(S44_17801, NM(493), SITE(14794))) - 0.06))}; invoke(t23283, NM(411), SITE(14795), t23284, uint32_t(3)); }); }); Value b_17805 = ({ const Value t23285 = S44_17801; ({ const Value t23286[] = {TX(178), get(S44_17801, NM(7), SITE(14796)), add(get(S44_17801, NM(493), SITE(14797)), Value(0.02))}; invoke(t23285, NM(411), SITE(14798), t23286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23287 = a2_17803; ({ const Value t23288[] = {get(S44_17801, NM(7), SITE(14799)), get(S44_17801, NM(493), SITE(14800))}; invoke(t23287, NM(1127), SITE(14801), t23288, uint32_t(2)); }); })});
(void)({ const double t23289 = 0.32; set(a2_17803, NM(145), Value(t23289), SITE(14802)); t23289; });
(void)({ const Value t23291 = ({ const Value t23290 = TX(1375); set(a2_17803, NM(361), t23290, SITE(14803)); t23290; }); set(a2_17803, NM(723), t23291, SITE(14804)); t23291; });
{ double i_17806 = 0.0;
for (; (i_17806 < 3.0); (i_17806 = (i_17806 + 1.0))) {
{
Value q2_17807 = ({ const Value t23293 = S44_17801; ({ const Value t23294[] = {TX(1131), ({ const Value t23295 = S44_17801; ({ const Value t23296[] = {TX(13), TX(9)}; invoke(t23295, NM(1128), SITE(14805), t23296, uint32_t(2)); }); })}; invoke(t23293, NM(1129), SITE(14806), t23294, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23297 = q2_17807; ({ const Value t23298[] = {add(get(S44_17801, NM(7), SITE(14807)), Value(1.3)), get(S44_17801, NM(493), SITE(14808))}; invoke(t23297, NM(1127), SITE(14809), t23298, uint32_t(2)); }); })});
(void)({ const double t23299 = (-1.0); set(q2_17807, NM(370), Value(t23299), SITE(14810)); t23299; });
(void)(co_await Each{({ const Value t23300 = q2_17807; ({ const Value t23301[] = {TX(1209), Value(3.0)}; invoke(t23300, NM(1131), SITE(14811), t23301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23302 = q2_17807; ({ const Value t23303[] = {TX(117), Value(1.0)}; invoke(t23302, NM(1131), SITE(14812), t23303, uint32_t(2)); }); })});
(void)({ const Value t23304 = S44_17801; ({ const Value t23305[] = {TX(1405), Value((-22.0)), q2_17807}; invoke(t23304, NM(1113), SITE(14813), t23305, uint32_t(3)); }); });
(void)({ const Value t23307 = ({ const Value t23306 = TX(1364); set(a2_17803, NM(723), t23306, SITE(14814)); t23306; }); set(a2_17803, NM(361), t23307, SITE(14815)); t23307; });
if (truthy(({ const Value t23308 = S44_17801; ({ const Value t23309[] = {Value(0.5)}; invoke(t23308, NM(124), SITE(14816), t23309, uint32_t(1)); }); }))) {
{
(void)({ const Value t23310 = S44_17801; ({ const Value t23311[] = {TX(1440), Value((-16.0)), q2_17807}; invoke(t23310, NM(1113), SITE(14817), t23311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23312 = q2_17807; ({ const Value t23313[] = {TX(1382), Value(1.6)}; invoke(t23312, NM(1131), SITE(14818), t23313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23314 = q2_17807; ({ const Value t23315[] = {TX(1179), Value(1.8)}; invoke(t23314, NM(1131), SITE(14819), t23315, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23316 = S44_17801; ({ const Value t23317[] = {Value(2.4)}; invoke(t23316, NM(1069), SITE(14820), t23317, uint32_t(1)); }); })});
}
(void)({ const Value t23321 = ({ const Value t23320 = ({ const Value t23318 = S44_17801; ({ const Value t23319[] = {TX(1375), TX(925), TX(1413)}; invoke(t23318, NM(1128), SITE(14821), t23319, uint32_t(3)); }); }); set(a2_17803, NM(723), t23320, SITE(14822)); t23320; }); set(a2_17803, NM(361), t23321, SITE(14823)); t23321; });
(void)({ const Value t23322 = S44_17801; ({ const Value t23323[] = {({ const Value t23324 = q2_17807; invoke(t23324, NM(143), SITE(14824), nullptr, uint32_t(0)); })}; invoke(t23322, NM(453), SITE(14825), t23323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23325 = S44_17801; ({ const Value t23326[] = {({ const Value t23327 = S44_17801; ({ const Value t23328[] = {Value(2.0), Value(5.0)}; invoke(t23327, NM(126), SITE(14826), t23328, uint32_t(2)); }); })}; invoke(t23325, NM(1069), SITE(14827), t23326, uint32_t(1)); }); })});
}
} }
(void)({ const double t23329 = 0.0; set(a2_17803, NM(723), Value(t23329), SITE(14828)); t23329; });
(void)({ const double t23330 = 0.0; set(a2_17803, NM(145), Value(t23330), SITE(14829)); t23330; });
(void)({ const bool t23332 = ({ const bool t23331 = true; set(h4_17804, NM(1135), Value(t23331), SITE(14830)); t23331; }); set(b_17805, NM(1135), Value(t23332), SITE(14831)); t23332; });
(void)(co_await Each{({ const Value t23333 = a2_17803; ({ const Value t23334[] = {TX(1507), Value(3.0)}; invoke(t23333, NM(1131), SITE(14832), t23334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23335 = a2_17803; ({ const Value t23336[] = {Value((-1.0))}; invoke(t23335, NM(143), SITE(14833), t23336, uint32_t(1)); }); })});
co_return undefined;
}
Value w1551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66093
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18020 = c.fn->held_()[0]; const Value i_18032 = c.fn->held_()[1]; const Value m3_18031 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25255 = S44_18020; ({ const Value t25256[] = {Value((num(i_18032) * 0.15))}; invoke(t25255, NM(1069), SITE(16199), t25256, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25257 = m3_18031; ({ const Value t25258[] = {add(element(get(S44_18020, NM(603), SITE(16200)), 1.0), Value(3.0)), get(m3_18031, NM(493), SITE(16201)), made(SHAPE(270), {Value(4.4)})}; invoke(t25257, NM(1127), SITE(16202), t25258, uint32_t(3)); }); })});
(void)({ const bool t25259 = true; set(m3_18031, NM(1135), Value(t25259), SITE(16203)); t25259; });
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66187
static Sleeper g1664(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18060 = c[0]; 
Value l_18061 = ({ const Value t25451[] = {S44_18060, TX(1119), Value(3.0)}; call(G.group3_2136, undefined, t25451, uint32_t(3)); }); Value f3_18062 = ({ const Value t25452 = S44_18060; ({ const Value t25453[] = {TX(178), get(S44_18060, NM(7), SITE(16327)), get(S44_18060, NM(493), SITE(16328))}; invoke(t25452, NM(411), SITE(16329), t25453, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25454 = S44_18060; ({ Arr* t25455 = array(1); spread(t25455, ({ const Value t25456 = l_18061; ({ const Value t25457[] = {Value(function(w1665, "", 2, {S44_18060}, 2))}; invoke(t25456, NM(16), SITE(16330), t25457, uint32_t(1)); }); })); const Value t25455r = invoke(t25454, NM(292), SITE(16331), t25455->a, uint32_t(t25455->n)); keep(t25455); t25455r; }); })});
(void)(co_await Each{({ const Value t25458 = S44_18060; ({ Arr* t25459 = array(1); spread(t25459, ({ const Value t25460 = l_18061; ({ const Value t25461[] = {Value(function(w1666, "", 1, {}, 2))}; invoke(t25460, NM(16), SITE(16332), t25461, uint32_t(1)); }); })); const Value t25459r = invoke(t25458, NM(292), SITE(16333), t25459->a, uint32_t(t25459->n)); keep(t25459); t25459r; }); })});
double t_18063 = 0.0;
(void)({ const Value t25462 = S44_18060; ({ const Value t25463[] = {TX(1583), Value((-12.0)), f3_18062}; invoke(t25462, NM(1113), SITE(16334), t25463, uint32_t(3)); }); });
while ((t_18063 < 1.0)) {
{
(void)(t_18063 = ({ double t25464 = t_18063; (t25464 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25466 = ({ double t25465 = (11.0 * t_18063); (t25465 * t_18063); }); set(f3_18062, NM(145), Value(t25466), SITE(16335)); t25466; });
(void)({ const Value t25467 = l_18061; ({ const Value t25468[] = {Value(function(w1667, "", 1, {}, 2))}; invoke(t25467, NM(21), SITE(16336), t25468, uint32_t(1)); }); });
}
}
(void)({ const bool t25469 = true; set(f3_18062, NM(1135), Value(t25469), SITE(16337)); t25469; });
(void)(co_await Each{({ const Value t25470 = S44_18060; ({ const Value t25471[] = {({ const Value t25472 = element(l_18061, 0.0); ({ const Value t25473[] = {TX(1382), Value(2.0)}; invoke(t25472, NM(1131), SITE(16338), t25473, uint32_t(2)); }); }), ({ const Value t25474 = element(l_18061, 1.0); ({ const Value t25475[] = {TX(1237), Value(2.0)}; invoke(t25474, NM(1131), SITE(16339), t25475, uint32_t(2)); }); }), ({ const Value t25476 = element(l_18061, 2.0); ({ const Value t25477[] = {TX(1179), Value(2.0)}; invoke(t25476, NM(1131), SITE(16340), t25477, uint32_t(2)); }); })}; invoke(t25470, NM(292), SITE(16341), t25471, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25478 = S44_18060; ({ Arr* t25479 = array(1); spread(t25479, ({ const Value t25480 = l_18061; ({ const Value t25481[] = {Value(function(w1668, "", 1, {}, 2))}; invoke(t25480, NM(16), SITE(16342), t25481, uint32_t(1)); }); })); const Value t25479r = invoke(t25478, NM(292), SITE(16343), t25479->a, uint32_t(t25479->n)); keep(t25479); t25479r; }); })});
co_return undefined;
}
Value w1664(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1664(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66566
static Sleeper g1712(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18189 = c[0]; 
Value a2_18190 = ({ const Value t26182 = S44_18189; ({ const Value t26183[] = {TX(1165), TX(13)}; invoke(t26182, NM(1129), SITE(16753), t26183, uint32_t(2)); }); }); Value b_18191 = ({ const Value t26184 = S44_18189; ({ const Value t26185[] = {({ const Value t26186 = S44_18189; ({ const Value t26187[] = {TX(1165), TX(1119)}; invoke(t26186, NM(1128), SITE(16754), t26187, uint32_t(2)); }); }), TX(9)}; invoke(t26184, NM(1129), SITE(16755), t26185, uint32_t(2)); }); }); Value d_18192 = (truthy(({ const Value t26191 = S44_18189; ({ const Value t26192[] = {Value(0.5)}; invoke(t26191, NM(124), SITE(16757), t26192, uint32_t(1)); }); })) ? ({ const Value t26188 = S44_18189; ({ const Value t26189[] = {({ const Value t26190[] = {S44_18189}; call(G.breed_2154, undefined, t26190, uint32_t(1)); }), a2_18190}; invoke(t26188, NM(1130), SITE(16756), t26189, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26193 = S44_18189; ({ const Value t26194[] = {({ const Value t26195 = a2_18190; ({ const Value t26196[] = {Value((num(get(S44_18189, NM(7), SITE(16758))) - 3.4)), get(S44_18189, NM(493), SITE(16759))}; invoke(t26195, NM(1127), SITE(16760), t26196, uint32_t(2)); }); }), ({ const Value t26197 = b_18191; ({ const Value t26198[] = {add(get(S44_18189, NM(7), SITE(16761)), Value(3.4)), get(S44_18189, NM(493), SITE(16762))}; invoke(t26197, NM(1127), SITE(16763), t26198, uint32_t(2)); }); })}; invoke(t26193, NM(292), SITE(16764), t26194, uint32_t(2)); }); })});
(void)({ const double t26199 = 1.0; set(a2_18190, NM(370), Value(t26199), SITE(16765)); t26199; });
(void)({ const double t26200 = (-1.0); set(b_18191, NM(370), Value(t26200), SITE(16766)); t26200; });
Value f3_18193 = ({ const Value t26201 = S44_18189; ({ const Value t26202[] = {TX(1671), add(get(a2_18190, NM(7), SITE(16767)), Value(0.4)), Value((num(get(S44_18189, NM(493), SITE(16768))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26201, NM(411), SITE(16769), t26202, uint32_t(4)); }); });
if (truthy(d_18192)) {
(void)({ const bool t26203 = true; set(d_18192, NM(1132), Value(t26203), SITE(16770)); t26203; });
}
{ double i_18194 = 0.0;
for (; ({ double t26207 = i_18194; less(Value(t26207), ({ const Value t26205 = S44_18189; ({ const Value t26206[] = {Value(5.0), Value(7.0)}; invoke(t26205, NM(1128), SITE(16771), t26206, uint32_t(2)); }); }), 0); }); (i_18194 = (i_18194 + 1.0))) {
{
const Value t26208 = listOf((truthy(double(i32(i_18194) & i32(1.0))) ? listed({b_18191, a2_18190}) : listed({a2_18190, b_18191}))); Value p_18195 = element(t26208, 0.0); Value q2_18196 = element(t26208, 1.0); Value from4_18197 = ({ Value t26209 = get(p_18195, NM(7), SITE(16772)); add(t26209, Value((num(get(p_18195, NM(370), SITE(16773))) * 0.4))); }); Value to2_18198 = ({ Value t26210 = get(q2_18196, NM(7), SITE(16774)); add(t26210, Value((num(get(q2_18196, NM(370), SITE(16775))) * 0.4))); });
(void)({ const Value t26211 = S44_18189; ({ const Value t26212[] = {({ const Value t26213 = p_18195; ({ const Value t26214[] = {TX(1390), Value(1.3)}; invoke(t26213, NM(1131), SITE(16776), t26214, uint32_t(2)); }); })}; invoke(t26211, NM(453), SITE(16777), t26212, uint32_t(1)); }); });
(void)({ const Value t26215 = TX(1486); set(q2_18196, NM(361), t26215, SITE(16778)); t26215; });
(void)(co_await Each{({ const Value t26216 = S44_18189; ({ const Value t26217[] = {Value(1.0)}; invoke(t26216, NM(1069), SITE(16779), t26217, uint32_t(1)); }); })});
double u_18199 = 0.0;
while ((u_18199 < 1.0)) {
{
(void)(u_18199 = Jmin(1.0, ({ double t26218 = u_18199; (t26218 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26220 = add(from4_18197, Value(({ double t26219 = (num(to2_18198) - num(from4_18197)); (t26219 * u_18199); }))); set(f3_18193, NM(7), t26220, SITE(16780)); t26220; });
(void)({ const double t26222 = (1.1 + (({ double t26221 = (1.5 * u_18199); (t26221 * (1.0 - u_18199)); }) * 2.0)); set(f3_18193, NM(145), Value(t26222), SITE(16781)); t26222; });
}
}
(void)({ const Value t26223 = TX(500); set(q2_18196, NM(361), t26223, SITE(16782)); t26223; });
if (truthy(d_18192)) {
{
(void)({ const Value t26224 = S44_18189; ({ const Value t26225[] = {({ const Value t26226 = d_18192; ({ const Value t26227[] = {Value((num(to2_18198) - (num(get(q2_18196, NM(370), SITE(16783))) * (-0.6)))), Value((num(get(S44_18189, NM(493), SITE(16784))) - 0.1)), made(SHAPE(270), {Value(4.0)})}; invoke(t26226, NM(1127), SITE(16785), t26227, uint32_t(3)); }); })}; invoke(t26224, NM(453), SITE(16786), t26225, uint32_t(1)); }); });
if (truthy(({ const Value t26228 = S44_18189; ({ const Value t26229[] = {Value(0.6)}; invoke(t26228, NM(124), SITE(16787), t26229, uint32_t(1)); }); }))) {
(void)({ const Value t26230[] = {S44_18189, d_18192, Value((-18.0))}; call(G.bark_2155, undefined, t26230, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26231 = S44_18189; ({ const Value t26232[] = {Value(0.6)}; invoke(t26231, NM(1069), SITE(16788), t26232, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26233 = true; set(f3_18193, NM(1135), Value(t26233), SITE(16789)); t26233; });
if (truthy(d_18192)) {
(void)({ const bool t26234 = false; set(d_18192, NM(1132), Value(t26234), SITE(16790)); t26234; });
}
(void)(co_await Each{({ const Value t26235 = S44_18189; ({ const Value t26236[] = {({ const Value t26237 = a2_18190; ({ const Value t26238[] = {Value((-1.0))}; invoke(t26237, NM(143), SITE(16791), t26238, uint32_t(1)); }); }), ({ const Value t26239 = b_18191; ({ const Value t26240[] = {Value(1.0)}; invoke(t26239, NM(143), SITE(16792), t26240, uint32_t(1)); }); })}; invoke(t26235, NM(292), SITE(16793), t26236, uint32_t(2)); }); })});
co_return undefined;
}
Value w1712(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1712(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69044
Value w1863(const Call& c) { (void)c;     Value a2_18685 = c[0]; 
return Value(({ const double t29304 = 1.0; set(a2_18685, NM(370), Value(t29304), SITE(18805)); t29304; }));
}
// function 69136
static Sleeper g1884(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18729 = c[0]; 
Value l_18730 = ({ const Value t29506[] = {S44_18729, listed({TX(1119), TX(1342), TX(1165), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2164, undefined, t29506, uint32_t(5)); });
(void)(co_await Each{({ const Value t29507 = S44_18729; ({ Arr* t29508 = array(1); spread(t29508, ({ const Value t29509 = l_18730; ({ const Value t29510[] = {Value(function(w1885, "", 2, {S44_18729}, 2))}; invoke(t29509, NM(16), SITE(18937), t29510, uint32_t(1)); }); })); const Value t29508r = invoke(t29507, NM(292), SITE(18938), t29508->a, uint32_t(t29508->n)); keep(t29508); t29508r; }); })});
(void)(co_await Each{({ const Value t29511[] = {S44_18729, element(l_18730, 1.0), element(l_18730, 2.0), Value(6.0)}; call(G.chat_7505, undefined, t29511, uint32_t(4)); })});
(void)({ const Value t29512 = S44_18729; ({ const Value t29513[] = {TX(1662), Value((-18.0)), element(l_18730, 0.0)}; invoke(t29512, NM(1113), SITE(18939), t29513, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29514 = S44_18729; ({ Arr* t29515 = array(1); spread(t29515, ({ const Value t29516 = l_18730; ({ const Value t29517[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29516, NM(16), SITE(18940), t29517, uint32_t(1)); }); })); const Value t29515r = invoke(t29514, NM(292), SITE(18941), t29515->a, uint32_t(t29515->n)); keep(t29515); t29515r; }); })});
(void)(co_await Each{({ const Value t29518 = S44_18729; ({ Arr* t29519 = array(1); spread(t29519, ({ const Value t29520 = l_18730; ({ const Value t29521[] = {Value(function(w1887, "", 1, {}, 2))}; invoke(t29520, NM(16), SITE(18942), t29521, uint32_t(1)); }); })); const Value t29519r = invoke(t29518, NM(292), SITE(18943), t29519->a, uint32_t(t29519->n)); keep(t29519); t29519r; }); })});
(void)({ const Value t29522 = S44_18729; ({ const Value t29523[] = {TX(1662), Value((-26.0)), element(l_18730, 0.0)}; invoke(t29522, NM(1113), SITE(18944), t29523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29524 = S44_18729; ({ Arr* t29525 = array(1); spread(t29525, ({ const Value t29526 = l_18730; ({ const Value t29527[] = {Value(function(w1888, "", 2, {}, 2))}; invoke(t29526, NM(16), SITE(18945), t29527, uint32_t(1)); }); })); const Value t29525r = invoke(t29524, NM(292), SITE(18946), t29525->a, uint32_t(t29525->n)); keep(t29525); t29525r; }); })});
(void)(co_await Each{({ const Value t29528 = S44_18729; ({ Arr* t29529 = array(1); spread(t29529, ({ const Value t29530 = l_18730; ({ const Value t29531[] = {Value(function(w1889, "", 1, {S44_18729}, 2))}; invoke(t29530, NM(16), SITE(18947), t29531, uint32_t(1)); }); })); const Value t29529r = invoke(t29528, NM(292), SITE(18948), t29529->a, uint32_t(t29529->n)); keep(t29529); t29529r; }); })});
(void)(co_await Each{({ const Value t29532 = S44_18729; ({ Arr* t29533 = array(1); spread(t29533, ({ const Value t29534 = l_18730; ({ const Value t29535[] = {Value(function(w1890, "", 1, {}, 2))}; invoke(t29534, NM(16), SITE(18949), t29535, uint32_t(1)); }); })); const Value t29533r = invoke(t29532, NM(292), SITE(18950), t29533->a, uint32_t(t29533->n)); keep(t29533); t29533r; }); })});
co_return undefined;
}
Value w1884(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1884(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74582
Value w1999(const Call& c) { (void)c;   const Value z2_20039 = c.fn->held_()[0]; const Value f3_19860 = c.fn->held_()[1]; const Value dz_19861 = c.fn->held_()[2]; const Value id_20033 = c.fn->held_()[3]; const Value stay_19874 = c.fn->held_()[4]; const Value X_20035 = c.fn->held_()[5]; const Value m4_20038 = c.fn->held_()[6]; const Value carX_19867 = c.fn->held_()[7]; const Value S44_20031 = c.fn->held_()[8]; const double come_20044 = num(c.fn->held_()[9]); const Value H7_19868 = c.fn->held_()[10]; const double on14_20045 = num(c.fn->held_()[11]); const bool swift_19887 = truthy(c.fn->held_()[12]); const Value r4_20014 = c.fn->held_()[13]; const double seed2_20042 = num(c.fn->held_()[14]); const double half0_19888 = num(c.fn->held_()[15]); const Value box11_19856 = c.fn->held_()[16]; const Value right2_19857 = c.fn->held_()[17]; const Value yh_19859 = c.fn->held_()[18]; const double soon2_19880 = num(c.fn->held_()[19]); const Value here3_19865 = c.fn->held_()[20]; const double clear2_19872 = num(c.fn->held_()[21]); const Value L5_19855 = c.fn->held_()[22]; const Value K2_19853 = c.fn->held_()[23]; const Value cx_19870 = c.fn->held_()[24]; const Value rain2_19873 = c.fn->held_()[25]; Box* SPOT2_19896 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19884 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19864 = c.fn->held_()[28]; const Value c2_19854 = c.fn->held_()[29];  Value q2_20063 = c[0]; Value n3_20064 = c[1]; 
if (less(element(q2_20063, 2.0), Value(0.0), 2)) {
(void)f1997(q2_20063, n3_20064, z2_20039, f3_19860, dz_19861, id_20033, stay_19874, X_20035, m4_20038, carX_19867, S44_20031, come_20044, H7_19868, on14_20045, swift_19887, r4_20014, seed2_20042, half0_19888, box11_19856, right2_19857, yh_19859, soon2_19880, here3_19865, clear2_19872, L5_19855, K2_19853, cx_19870, rain2_19873, SPOT2_19896, drawn2_19884, time_19864, c2_19854);
}
return undefined;
}
// forget 75433
Value f2010() { Globals& G = *now_; 
for (Keys t32489(G.TOLD2_2364); t32489.next();) { Value k_20232 = t32489.now();
(void)eraseAt(G.TOLD2_2364, k_20232);
}
return undefined;
}
// function 75465
Value w2017(const Call& c) { (void)c;     Value q2_20264 = c[0]; 
return listed({get(q2_20264, NM(199), SITE(21086)), get(q2_20264, NM(114), SITE(21087))});
}
// function 78420
Value w2042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20420 = c[0]; 
return ({ const Value t32934[] = {p2_20420, Value(0.34)}; call(G.leaf_2480, undefined, t32934, uint32_t(2)); });
}
// light2 80415
Value f2220(Value q2_21485) { Globals& G = *now_; 
double D11_21486 = (M_PI / 180.0); Value angle_21487 = (truthy(get(q2_21485, NM(15), SITE(22422))) ? Value(function(w2221, "", 1, {}, 2)) : get(global(NM(14), SITE(22420)), NM(1429), SITE(22421))); Value bend4_21488 = get(q2_21485, NM(708), SITE(22423));
if (truthy(({ Value t34763; t34763 = ({ const Value t34764 = bend4_21488; if (t34764.none()) goto L34762; get(t34764, NM(1291), SITE(22424)); }); L34762: t34763; }))) {
(void)(q2_21485 = ({ const Value t34768 = ({ const Value t34765 = bend4_21488; ({ const Value t34766[] = {({ Obj* t34767 = object(1); copyInto(t34767, q2_21485); Value{t34767}; })}; invoke(t34765, NM(1291), SITE(22425), t34766, uint32_t(1)); }); }); truthy(t34768) ? t34768 : q2_21485; }));
}
Value el2_21489 = ({ const Value t34769[] = {get(q2_21485, NM(605), SITE(22426)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34769, uint32_t(3)); }); Value half6_21490 = ({ const Value t34770 = get(q2_21485, NM(295), SITE(22427)); !t34770.none() ? t34770 : Value(1.0); }); Value t_21491 = ({ const Value t34771 = get(q2_21485, NM(174), SITE(22428)); !t34771.none() ? t34771 : Value(0.0); }); Value seed2_21492 = ({ const Value t34772 = get(q2_21485, NM(492), SITE(22429)); !t34772.none() ? t34772 : Value(1.0); }); Value az_21493 = ({ const Value t34773 = get(q2_21485, NM(608), SITE(22430)); !t34773.none() ? t34773 : Value(1.4); }); Value cloud3_21494 = ({ const Value t34774[] = {({ const Value t34775 = get(q2_21485, NM(533), SITE(22431)); !t34775.none() ? t34775 : Value(0.0); })}; call(G.clamp4_264, undefined, t34774, uint32_t(1)); }); Value rain2_21495 = ({ const Value t34776[] = {({ const Value t34777 = get(q2_21485, NM(489), SITE(22432)); !t34777.none() ? t34777 : Value(0.0); })}; call(G.clamp4_264, undefined, t34776, uint32_t(1)); }); Value sand3_21496 = ({ const Value t34778[] = {({ const Value t34779 = get(q2_21485, NM(534), SITE(22433)); !t34779.none() ? t34779 : Value(0.0); })}; call(G.clamp4_264, undefined, t34778, uint32_t(1)); }); Value wet7_21497 = ({ const Value t34780[] = {({ const Value t34781 = get(q2_21485, NM(754), SITE(22434)); !t34781.none() ? t34781 : Value(0.0); })}; call(G.clamp4_264, undefined, t34780, uint32_t(1)); }); Value white2_21498 = ({ const Value t34782[] = {({ const Value t34783 = get(q2_21485, NM(613), SITE(22435)); !t34783.none() ? t34783 : Value(0.0); })}; call(G.clamp4_264, undefined, t34782, uint32_t(1)); }); Value city4_21499 = ({ const Value t34784[] = {({ const Value t34785 = get(q2_21485, NM(661), SITE(22436)); !t34785.none() ? t34785 : Value(0.0); })}; call(G.clamp4_264, undefined, t34784, uint32_t(1)); }); Value arid_21500 = ({ const Value t34786[] = {({ const Value t34787 = get(q2_21485, NM(744), SITE(22437)); !t34787.none() ? t34787 : Value(0.0); })}; call(G.clamp4_264, undefined, t34786, uint32_t(1)); }); Value seen4_21501 = ({ const Value t34788 = get(q2_21485, NM(531), SITE(22438)); !t34788.none() ? t34788 : Value(30000.0); }); Value dim15_21502 = ({ const Value t34789[] = {({ const Value t34790 = get(q2_21485, NM(215), SITE(22439)); !t34790.none() ? t34790 : Value(0.0); })}; call(G.clamp4_264, undefined, t34789, uint32_t(1)); }); Value hail_21503 = ({ const Value t34791[] = {({ const Value t34792 = get(q2_21485, NM(1368), SITE(22440)); !t34792.none() ? t34792 : Value(0.0); })}; call(G.clamp4_264, undefined, t34791, uint32_t(1)); }); double snowy7_21504 = (num(rain2_21495) * num(({ const Value t34793[] = {({ const Value t34794 = get(q2_21485, NM(1102), SITE(22441)); !t34794.none() ? t34794 : Value(0.0); })}; call(G.clamp4_264, undefined, t34793, uint32_t(1)); })));
double fog_21505 = ({ Value t34798 = ({ const Value t34795[] = {Value((1.0 - num(({ const Value t34796[] = {Value(std::log(Jmax(30.0, num(seen4_21501)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34796, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34795, uint32_t(1)); }); (num(t34798) * (1.0 - (0.75 * num(({ const Value t34797[] = {sand3_21496, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34797, uint32_t(3)); }))))); }); double low9_21506 = ({ Value t34801 = ({ const Value t34799[] = {el2_21489, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34799, uint32_t(3)); }); (num(t34801) * (1.0 - num(({ const Value t34800[] = {el2_21489, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34800, uint32_t(3)); })))); });
Value high4_21508 = ({ const Value t34802[] = {({ const Value t34808 = get(q2_21485, NM(227), SITE(22442)); !t34808.none() ? t34808 : Value(({ double t34807 = ({ Value t34805 = ({ const Value t34803[] = {f2222(1.0, seed2_21492, t_21491), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34803, uint32_t(3)); }); (num(t34805) * num(({ const Value t34804[] = {cloud3_21494, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34804, uint32_t(3)); }))); }); (t34807 * (1.0 - num(({ const Value t34806[] = {cloud3_21494, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34806, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34802, uint32_t(1)); }); Value gap3_21509 = ({ const Value t34809[] = {({ const Value t34811 = get(q2_21485, NM(359), SITE(22443)); !t34811.none() ? t34811 : ({ const Value t34810[] = {f2222(2.0, seed2_21492, t_21491), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34810, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34809, uint32_t(1)); }); double purple_21510 = (({ Value t34813 = ({ const Value t34812[] = {f2222(3.0, seed2_21492, t_21491), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34812, uint32_t(3)); }); (num(t34813) * (1.0 - num(cloud3_21494))); }) * (1.0 - fog_21505));
Value h4_21511 = ({ const Value t34814[] = {Value(({ double t34819 = ({ double t34817 = (0.16 + (0.85 * num(({ const Value t34815 = get(q2_21485, NM(641), SITE(22444)); !t34815.none() ? t34815 : Value(0.2); })))); (t34817 + (({ double t34816 = (0.13 * num(half6_21490)); (t34816 + (0.2 * num(f2222(4.0, seed2_21492, t_21491)))); }) * low9_21506)); }); (t34819 - ({ double t34818 = (0.22 * num(wet7_21497)); (t34818 * (1.0 - num(rain2_21495))); })); }))}; call(G.clamp4_264, undefined, t34814, uint32_t(1)); }); Value d_21512 = ({ const Value t34820[] = {Value(({ double t34821 = (num(sand3_21496) * 1.6); (t34821 + ((num(arid_21500) * (0.16 + (0.16 * num(half6_21490)))) * low9_21506)); }))}; call(G.clamp4_264, undefined, t34820, uint32_t(1)); }); Value wa_21513 = listed({Value(({ double t34822 = (1.0 - num(h4_21511)); (t34822 * (1.0 - num(d_21512))); })), Value((num(h4_21511) * (1.0 - num(d_21512)))), d_21512});
{
Value at19_21603 = ({ const Value t34823[] = {G.SE_2546, el2_21489, G.W4_2569}; call(G.near4_2568, undefined, t34823, uint32_t(3)); }); Value w_21604 = listed({element(G.W4_2569, 0.0), element(G.W4_2569, 1.0), element(G.W4_2569, 2.0), element(G.W4_2569, 3.0)});
(void)({ const Value t34824 = G.SL_2587; ({ const Value t34825[] = {Value(0.0)}; invoke(t34824, NM(204), SITE(22445), t34825, uint32_t(1)); }); });
{ double a2_21605 = 0.0;
for (; (a2_21605 < 3.0); (a2_21605 = (a2_21605 + 1.0))) {
if (less(element(wa_21513, a2_21605), Value(0.001), 1)) {
{ double k_21606 = 0.0;
for (; (k_21606 < 4.0); (k_21606 = (k_21606 + 1.0))) {
{
double g_21607 = ({ Value t34828 = element(w_21604, k_21606); (num(t34828) * num(element(wa_21513, a2_21605))); }); double o_21608 = ({ double t34831 = ({ double t34830 = (num(add(Value(({ double t34829 = a2_21605; (t34829 * num(G.NS_2558)); })), at19_21603)) - 1.0); (t34830 + k_21606); }); (t34831 * G.ROW3_2561); });
if (truthy(g_21607)) {
{ double i_21609 = 0.0;
for (; ({ double t34833 = i_21609; (t34833 < G.ROW3_2561); }); (i_21609 = (i_21609 + 1.0))) {
(void)({ const Value t34834 = G.SL_2587; const Value t34835 = Value(i_21609); const Value t34836 = element(t34834, t34835); const Value t34837 = add(t34836, Value((g_21607 * num(({ Value t34838 = G.SKY2_2550; element(t34838, (o_21608 + i_21609)); }))))); put(t34834, t34835, t34837); t34837; });
} }
}
}
} }
}
} }
}
Value sunG_21515 = f2223(G.SUN_2551, 4.0, 0.0, el2_21489, wa_21513); Value sun2_21516 = f2223(G.SUN_2551, 4.0, 1.0, el2_21489, wa_21513); Value sun9_21517 = f2223(G.SUN_2551, 4.0, 3.0, el2_21489, wa_21513); Value skyG_21518 = f2223(G.LUX_2552, 1.0, 0.0, el2_21489, wa_21513);
double through_21519 = ({ double t34840 = (({ double t34839 = ((1.0 - (0.75 * Jpow(num(cloud3_21494), 3.4))) * (1.0 - (0.45 * num(rain2_21495)))); (t34839 * (1.0 - (0.6 * num(sand3_21496)))); }) * (1.0 - (0.3 * fog_21505))); (t34840 * (1.0 - (0.5 * num(dim15_21502)))); }); Value moon3_21520 = ({ const Value t34841[] = {({ const Value t34842 = get(q2_21485, NM(606), SITE(22446)); !t34842.none() ? t34842 : Value(0.0); })}; call(G.clamp4_264, undefined, t34841, uint32_t(1)); }); double sunLux_21521 = ({ double t34845 = ({ double t34843 = Jpow(10.0, num(element(sunG_21515, 0.0))); (t34843 * Jmax(0.0, std::sin((num(el2_21489) * D11_21486)))); }); (t34845 * (1.0 - num(({ const Value t34844[] = {cloud3_21494, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34844, uint32_t(3)); })))); }); double skyLux_21522 = Jpow(10.0, num(element(skyG_21518, 0.0))); double lux_21523 = ({ double t34849 = (({ double t34848 = ((({ double t34846 = Jpow(10.0, num(element(sunG_21515, 0.0))); (t34846 * Jmax(0.0, std::sin((num(el2_21489) * D11_21486)))); }) + skyLux_21522) * through_21519); (t34848 + ({ double t34847 = (0.25 * num(moon3_21520)); (t34847 * (1.0 - (0.8 * num(cloud3_21494)))); })); }) + 0.002); (t34849 + (0.03 * num(city4_21499))); }); Value eel_21524 = ({ const Value t34850[] = {Value(std::log10(lux_21523))}; call(G.sunFor_2575, undefined, t34850, uint32_t(1)); });
Value L5_21525 = made(SHAPE(416), {el2_21489, Value(lux_21523), eel_21524, Value(fog_21505), high4_21508, gap3_21509, Value((1.0 - num(({ const Value t34851[] = {el2_21489, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t34851, uint32_t(3)); })))), Value((1.0 - num(({ const Value t34852[] = {eel_21524, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t34852, uint32_t(3)); })))), ({ const Value t34853[] = {el2_21489, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t34853, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21490, cloud3_21494});
(void)({ const double t34856 = ({ double t34855 = (num(moon3_21520) * (1.0 - num(({ const Value t34854[] = {el2_21489, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34854, uint32_t(3)); })))); (t34855 * (1.0 - (0.8 * num(cloud3_21494)))); }); set(L5_21525, NM(606), Value(t34856), SITE(22447)); t34856; });
(void)({ const double t34857 = (1.0 / (1.0 + (lux_21523 / 16.0))); set(L5_21525, NM(563), Value(t34857), SITE(22448)); t34857; });
(void)({ const double t34862 = ({ double t34861 = (({ Value t34860 = ({ const Value t34858[] = {el2_21489, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t34858, uint32_t(3)); }); (num(t34860) * (1.0 - (0.85 * num(({ const Value t34859[] = {cloud3_21494, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t34859, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21505))); (t34861 * (1.0 - (0.8 * num(sand3_21496)))); }); set(L5_21525, NM(575), Value(t34862), SITE(22449)); t34862; });
(void)({ const double t34863 = (num(white2_21498) * num(get(L5_21525, NM(576), SITE(22450)))); set(L5_21525, NM(561), Value(t34863), SITE(22451)); t34863; });
double eve6_21526 = ({ double t34868 = ({ Value t34866 = ({ const Value t34864[] = {el2_21489, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34864, uint32_t(3)); }); (num(t34866) * (1.0 - num(({ const Value t34865[] = {el2_21489, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34865, uint32_t(3)); })))); }); (t34868 * (1.0 - num(({ const Value t34867[] = {rain2_21495, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t34867, uint32_t(3)); })))); }); Value deck4_21527 = ({ const Value t34869[] = {({ const Value t34870[] = {cloud3_21494, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t34870, uint32_t(3)); }), Value((0.88 * num(({ const Value t34871[] = {cloud3_21494, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t34871, uint32_t(3)); })))), Value(eve6_21526)}; call(G.mix3_265, undefined, t34869, uint32_t(3)); }); double gapE_21528 = Jmax(num(gap3_21509), ((0.55 * eve6_21526) * (1.0 - num(({ const Value t34872[] = {cloud3_21494, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t34872, uint32_t(3)); }))))); double slot_21529 = ({ double t34878 = ({ double t34876 = ({ double t34874 = (num(deck4_21527) * gapE_21528); (t34874 * (1.0 - (num(({ const Value t34873[] = {cloud3_21494, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t34873, uint32_t(3)); })) * 0.7))); }); (t34876 * num(({ const Value t34875[] = {el2_21489, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t34875, uint32_t(3)); }))); }); (t34878 * (1.0 - num(({ const Value t34877[] = {el2_21489, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34877, uint32_t(3)); })))); }); double glowOn_21530 = ({ Value t34881 = ({ const Value t34879[] = {el2_21489, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t34879, uint32_t(3)); }); (num(t34881) * (1.0 - num(({ const Value t34880[] = {el2_21489, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t34880, uint32_t(3)); })))); }); double nightly2_21531 = (1.0 - num(({ const Value t34882[] = {el2_21489, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t34882, uint32_t(3)); })));
double lowW_21532 = ({ Value t34885 = ({ const Value t34883[] = {el2_21489, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34883, uint32_t(3)); }); (num(t34885) * (1.0 - num(({ const Value t34884[] = {el2_21489, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34884, uint32_t(3)); })))); }); Value LT_21533 = ((lowW_21532 > 0.0) ? ({ const Value t34886[] = {G.LOWE_2579, G.LOWC2_2580, el2_21489}; call(G.curve4_2570, undefined, t34886, uint32_t(3)); }) : null); Value mood_21534 = f2222(5.0, seed2_21492, t_21491); double hot3_21535 = ({ double t34888 = (0.94 + (0.2 * num(f2222(6.0, seed2_21492, t_21491)))); (t34888 - (0.07 * num(({ const Value t34887[] = {Value((-num(half6_21490))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34887, uint32_t(3)); })))); }); double rot_21536 = ((({ double t34893 = ({ double t34890 = (9.0 * num(mood_21534)); (t34890 - (13.0 * num(({ const Value t34889[] = {Value((-num(half6_21490))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34889, uint32_t(3)); })))); }); (t34893 - (5.0 * num(({ const Value t34891[] = {({ const Value t34892 = get(q2_21485, NM(641), SITE(22452)); !t34892.none() ? t34892 : Value(0.2); })}; call(G.clamp4_264, undefined, t34891, uint32_t(1)); })))); }) + 2.0) * D11_21486); double cr_21537 = std::cos(rot_21536); double sr_21538 = std::sin(rot_21536); double pure_21539 = ({ double t34909 = ({ double t34907 = ({ double t34905 = ({ double t34902 = ({ double t34900 = ({ Value t34898 = ({ const Value t34894[] = {({ const Value t34896 = get(q2_21485, NM(1433), SITE(22453)); !t34896.none() ? t34896 : ({ const Value t34895[] = {f2222(7.0, seed2_21492, t_21491), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t34895, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34894, uint32_t(1)); }); (num(t34898) * num(({ const Value t34897[] = {el2_21489, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t34897, uint32_t(3)); }))); }); (t34900 * (1.0 - num(({ const Value t34899[] = {el2_21489, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t34899, uint32_t(3)); })))); }); (t34902 * (1.0 - num(({ const Value t34901[] = {cloud3_21494, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34901, uint32_t(3)); })))); }); (t34905 * (1.0 - num(({ const Value t34903[] = {({ const Value t34904 = get(q2_21485, NM(641), SITE(22454)); !t34904.none() ? t34904 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34903, uint32_t(3)); })))); }); (t34907 * (1.0 - num(({ const Value t34906[] = {Value(fog_21505), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34906, uint32_t(3)); })))); }); (t34909 * (1.0 - num(({ const Value t34908[] = {rain2_21495, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t34908, uint32_t(3)); })))); }); Value PT5_21540 = (truthy(({ const bool t34912 = (pure_21539 > 0.01); !t34912 ? Value(t34912) : LT_21533; })) ? ({ const Value t34910[] = {G.PUREE_2583, G.PUREC_2584, ({ const Value t34911[] = {el2_21489, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t34911, uint32_t(3)); })}; call(G.curve4_2570, undefined, t34910, uint32_t(3)); }) : null);
double cityL_21541 = ({ double t34914 = ({ double t34913 = (num(city4_21499) * nightly2_21531); (t34913 * (0.05 + (0.085 * num(cloud3_21494)))); }); (t34914 * (1.0 - (0.4 * num(get(L5_21525, NM(606), SITE(22455)))))); }); double fogL_21542 = (0.5 * num(({ Value t34917 = ({ Value t34916 = G.SL_2587; element(t34916, ((({ double t34915 = (num(G.NV_2559) - 2.0); (t34915 * num(G.NA_2560)); }) * 3.0) + (5.0 * 3.0))); }); add(t34917, element(G.SL_2587, (5.0 * 3.0))); }))); Value sandL_21543 = ({ const Value t34918[] = {Value(fogL_21542), element(G.SL_2587, (5.0 * 3.0)), get(L5_21525, NM(576), SITE(22456))}; call(G.mix3_265, undefined, t34918, uint32_t(3)); });
double fresh5_21544 = ({ double t34929 = ({ double t34928 = ({ double t34926 = ({ double t34924 = ({ Value t34922 = ({ const Value t34919[] = {el2_21489, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t34919, uint32_t(3)); }); (num(t34922) * (1.0 - (0.8 * num(({ const Value t34920[] = {Value(((num(({ const Value t34921 = get(q2_21485, NM(641), SITE(22457)); !t34921.none() ? t34921 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t34920, uint32_t(1)); }))))); }); (t34924 * (1.0 - num(({ const Value t34923[] = {Value(fog_21505), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34923, uint32_t(3)); })))); }); (t34926 * (1.0 - num(({ const Value t34925[] = {sand3_21496, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34925, uint32_t(3)); })))); }); (t34928 * (1.0 - num(({ const Value t34927[] = {rain2_21495, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34927, uint32_t(3)); })))); }); (t34929 * (truthy(bend4_21488) ? 0.0 : 1.0)); });
{ double v_21619 = 0.0;
for (; ({ double t34931 = v_21619; less(Value(t34931), G.NV_2559, 0); }); (v_21619 = (v_21619 + 1.0))) {
{ double a2_21620 = 0.0;
for (; ({ double t34933 = a2_21620; less(Value(t34933), G.NA_2560, 0); }); (a2_21620 = (a2_21620 + 1.0))) {
{
double i_21621 = (({ double t34935 = ({ double t34934 = v_21619; (t34934 * num(G.NA_2560)); }); (t34935 + a2_21620); }) * 3.0); Value ve_21622 = ({ Value t34936 = G.VE_2547; element(t34936, v_21619); }); Value va_21623 = ({ Value t34937 = G.VA_2548; element(t34937, a2_21620); }); double near15_21624 = std::exp((-Jpow((num(va_21623) / 62.0), 2.0)));
Value l_21625 = element(G.SL_2587, i_21621); Value A3_21626 = element(G.SL_2587, (i_21621 + 1.0)); Value B14_21627 = element(G.SL_2587, (i_21621 + 2.0));
if ((purple_21510 > 0.01)) {
{
double p_21628 = ({ double t34942 = ({ double t34941 = ({ double t34940 = (purple_21510 * num(({ const Value t34938[] = {el2_21489, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t34938, uint32_t(3)); }))); (t34940 * (1.0 - num(({ const Value t34939[] = {el2_21489, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t34939, uint32_t(3)); })))); }); (t34941 * std::exp((-Jpow((num(va_21623) / 55.0), 2.0)))); }); (t34942 * std::exp((-Jpow(((num(ve_21622) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21626 = add(A3_21626, Value((0.034 * p_21628))));
(void)(B14_21627 = Value((num(B14_21627) - (0.006 * p_21628))));
(void)(l_21625 = add(l_21625, Value((0.02 * p_21628))));
}
}
{
double p_21629 = (1.0 - (({ double t34945 = (0.4 * (1.0 - num(({ const Value t34943[] = {el2_21489, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34943, uint32_t(3)); })))); (t34945 + (0.22 * (1.0 - num(({ const Value t34944[] = {el2_21489, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t34944, uint32_t(3)); }))))); }) * near15_21624));
(void)(A3_21626 = Value((num(A3_21626) * p_21629)));
(void)(B14_21627 = Value((num(B14_21627) * p_21629)));
}
if ((fresh5_21544 > 0.01)) {
{
double p_21630 = ({ double t34950 = ({ double t34948 = (fresh5_21544 * (1.0 + ({ double t34946 = (0.55 * num(cloud3_21494)); (t34946 * (1.0 - num(deck4_21527))); }))); (t34948 * (0.55 + (0.45 * num(({ const Value t34947[] = {ve_21622, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t34947, uint32_t(3)); }))))); }); (t34950 * (1.0 - ((0.45 * near15_21624) * num(({ const Value t34949[] = {Value((20.0 - num(ve_21622))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t34949, uint32_t(3)); }))))); });
(void)(B14_21627 = Value((num(B14_21627) - (0.034 * p_21630))));
(void)(A3_21626 = Value((num(A3_21626) - (0.004 * p_21630))));
(void)(l_21625 = add(l_21625, Value((0.014 * p_21630))));
}
}
{
double p_21631 = ({ double t34951 = ((num(half6_21490) * low9_21506) * (0.35 + (0.65 * near15_21624))); (t34951 * std::exp(((-num(ve_21622)) / 16.0))); });
(void)(B14_21627 = add(B14_21627, Value((0.013 * p_21631))));
(void)(A3_21626 = add(A3_21626, Value((0.005 * p_21631))));
}
{
double p_21632 = ({ double t34955 = (({ Value t34954 = ({ const Value t34952[] = {el2_21489, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t34952, uint32_t(3)); }); (num(t34954) * (1.0 - num(({ const Value t34953[] = {el2_21489, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t34953, uint32_t(3)); })))); }) * (1.0 - (0.85 * near15_21624))); (t34955 * (1.0 - (0.7 * num(cloud3_21494)))); });
(void)(B14_21627 = Value((num(B14_21627) - (0.015 * p_21632))));
(void)(A3_21626 = Value(({ Value t34956 = A3_21626; (num(t34956) - ((0.008 * p_21632) * (0.4 + (0.6 * num(get(L5_21525, NM(607), SITE(22458))))))); })));
(void)(l_21625 = add(l_21625, Value((0.016 * p_21632))));
(void)(B14_21627 = Value(({ Value t34961 = B14_21627; (num(t34961) - ({ double t34960 = ({ double t34959 = (0.007 * num(({ const Value t34957[] = {el2_21489, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t34957, uint32_t(3)); }))); (t34959 * (1.0 - num(({ const Value t34958[] = {el2_21489, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t34958, uint32_t(3)); })))); }); (t34960 * (1.0 - num(deck4_21527))); })); })));
}
if (truthy(LT_21533)) {
{
Value n3_21633 = ({ Value t34962 = G.NEAR5_2581; element(t34962, a2_21620); }); double i0_21634 = (v_21619 * 3.0); double j0_21635 = (num(({ Value t34963 = G.NV_2559; add(t34963, Value(v_21619)); })) * 3.0); double a0_21637 = (num(f2224(1.0, LT_21533, j0_21635, i0_21634, n3_21633)) * hot3_21535); double b02_21638 = (num(f2224(2.0, LT_21533, j0_21635, i0_21634, n3_21633)) * hot3_21535); Value wm_21639 = ({ const Value t34964[] = {Value((0.5 + (9.0 * b02_21638)))}; call(G.clamp4_264, undefined, t34964, uint32_t(1)); }); double a1_21640 = ((a0_21637 * cr_21537) - (b02_21638 * sr_21538)); double b1_21641 = ((a0_21637 * sr_21538) + (b02_21638 * cr_21537));
(void)(l_21625 = ({ const Value t34965[] = {l_21625, f2224(0.0, LT_21533, j0_21635, i0_21634, n3_21633), Value(lowW_21532)}; call(G.mix3_265, undefined, t34965, uint32_t(3)); }));
(void)(A3_21626 = ({ const Value t34966[] = {A3_21626, ({ const Value t34967[] = {Value(a0_21637), Value(a1_21640), wm_21639}; call(G.mix3_265, undefined, t34967, uint32_t(3)); }), Value(lowW_21532)}; call(G.mix3_265, undefined, t34966, uint32_t(3)); }));
(void)(B14_21627 = ({ const Value t34968[] = {B14_21627, ({ const Value t34969[] = {Value(b02_21638), Value(b1_21641), wm_21639}; call(G.mix3_265, undefined, t34969, uint32_t(3)); }), Value(lowW_21532)}; call(G.mix3_265, undefined, t34968, uint32_t(3)); }));
if (truthy(PT5_21540)) {
{
double p_21643 = (pure_21539 * num(n3_21633));
(void)(l_21625 = ({ const Value t34970[] = {l_21625, element(PT5_21540, i0_21634), Value(p_21643)}; call(G.mix3_265, undefined, t34970, uint32_t(3)); }));
(void)(A3_21626 = ({ const Value t34971[] = {A3_21626, element(PT5_21540, (i0_21634 + 1.0)), Value(p_21643)}; call(G.mix3_265, undefined, t34971, uint32_t(3)); }));
(void)(B14_21627 = ({ const Value t34972[] = {B14_21627, element(PT5_21540, (i0_21634 + 2.0)), Value(p_21643)}; call(G.mix3_265, undefined, t34972, uint32_t(3)); }));
}
}
}
}
if (less(high4_21508, Value(0.01), 1)) {
{
double p_21644 = (num(high4_21508) * 0.35);
(void)(A3_21626 = Value((num(A3_21626) * (1.0 - (0.3 * p_21644)))));
(void)(B14_21627 = Value((num(B14_21627) * (1.0 - (0.5 * p_21644)))));
(void)(l_21625 = ({ Value t34973 = l_21625; add(t34973, Value(((0.03 * p_21644) * num(get(L5_21525, NM(576), SITE(22459)))))); }));
}
}
if (less(cloud3_21494, Value(0.02), 1)) {
{
double open11_21645 = ({ double t34975 = (slot_21529 * std::exp((-Jpow(((num(va_21623) - 0.0) / 75.0), 2.0)))); (t34975 * (1.0 - num(({ const Value t34974[] = {ve_21622, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t34974, uint32_t(3)); })))); }); double g_21646 = (1.0 - (({ double t34977 = (0.82 * num(deck4_21527)); (t34977 + ({ double t34976 = (0.28 * num(cloud3_21494)); (t34976 * (1.0 - num(deck4_21527))); })); }) * (1.0 - open11_21645))); Value lt_21647 = ({ Value t34980 = G.SL_2587; element(t34980, (({ double t34979 = ({ double t34978 = (num(G.NV_2559) - 2.0); (t34978 * num(G.NA_2560)); }); (t34979 + a2_21620); }) * 3.0)); }); Value lh_21648 = ({ Value t34981 = G.SL_2587; element(t34981, (a2_21620 * 3.0)); }); Value flat12_21649 = add(lt_21647, Value(({ double t34985 = (num(lh_21648) - num(lt_21647)); (t34985 * ({ double t34984 = (0.3 * num(cloud3_21494)); (t34984 + ({ double t34983 = ({ double t34982 = (num(l_21625) - num(lt_21647)); (t34982 / Jmax(0.02, (num(lh_21648) - num(lt_21647)))); }); (t34983 * (1.0 - (0.45 * num(cloud3_21494)))); })); })); })));
(void)(A3_21626 = Value((num(A3_21626) * g_21646)));
(void)(B14_21627 = Value(({ double t34987 = (num(B14_21627) * g_21646); (t34987 - ({ double t34986 = ((0.012 * num(deck4_21527)) * (1.0 - open11_21645)); (t34986 * num(get(L5_21525, NM(576), SITE(22460)))); })); })));
(void)(l_21625 = ({ const Value t34988[] = {l_21625, Value((num(flat12_21649) * (1.0 - (0.045 * num(deck4_21527))))), Value((1.0 - open11_21645))}; call(G.mix3_265, undefined, t34988, uint32_t(3)); }));
double under13_21650 = ({ double t34990 = (((((1.25 * num(deck4_21527)) * (1.0 - open11_21645)) * gapE_21528) * glowOn_21530) * (0.25 + (0.75 * near15_21624))); (t34990 * num(({ const Value t34989[] = {ve_21622, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t34989, uint32_t(3)); }))); });
(void)(A3_21626 = add(A3_21626, Value((0.026 * under13_21650))));
(void)(B14_21627 = add(B14_21627, Value((0.022 * under13_21650))));
(void)(l_21625 = ({ Value t34995 = l_21625; add(t34995, Value(((0.02 * under13_21650) - ({ double t34994 = ({ double t34992 = ((0.028 * num(deck4_21527)) * (1.0 - open11_21645)); (t34992 * num(({ const Value t34991[] = {el2_21489, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t34991, uint32_t(3)); }))); }); (t34994 * (1.0 - num(({ const Value t34993[] = {el2_21489, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t34993, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21495, Value(0.02), 1)) {
(void)(l_21625 = Value(({ Value t34999 = l_21625; (num(t34999) - ({ double t34998 = ({ double t34997 = (0.05 * (num(rain2_21495) - snowy7_21504)); (t34997 * num(({ const Value t34996[] = {ve_21622, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t34996, uint32_t(3)); }))); }); (t34998 * num(get(L5_21525, NM(576), SITE(22461)))); })); })));
}
if (less(white2_21498, Value(0.02), 1)) {
{
double p_21651 = ({ double t35001 = ({ double t35000 = (num(white2_21498) * num(deck4_21527)); (t35000 * num(get(L5_21525, NM(576), SITE(22462)))); }); (t35001 * (1.0 - (0.5 * num(rain2_21495)))); });
(void)(l_21625 = ({ Value t35002 = l_21625; add(t35002, Value((((0.86 - num(l_21625)) * 0.52) * p_21651))); }));
(void)(A3_21626 = add(A3_21626, Value((0.004 * p_21651))));
(void)(B14_21627 = Value((num(B14_21627) - (0.006 * p_21651))));
}
}
if ((snowy7_21504 > 0.005)) {
{
(void)(l_21625 = ({ Value t35005 = l_21625; add(t35005, Value(({ double t35004 = ((0.035 * snowy7_21504) * num(get(L5_21525, NM(576), SITE(22463)))); (t35004 * num(({ const Value t35003[] = {ve_21622, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35003, uint32_t(3)); }))); }))); }));
(void)(A3_21626 = Value((num(A3_21626) * (1.0 - (0.5 * snowy7_21504)))));
(void)(B14_21627 = Value((num(B14_21627) * (1.0 - (0.4 * snowy7_21504)))));
}
}
if ((cityL_21541 > 0.002)) {
{
double c2_21652 = (cityL_21541 * std::exp(({ double t35006 = (-num(ve_21622)); (t35006 / (5.0 + (13.0 * num(cloud3_21494)))); })));
(void)(l_21625 = add(l_21625, Value(c2_21652)));
(void)(A3_21626 = add(A3_21626, Value((0.13 * c2_21652))));
(void)(B14_21627 = add(B14_21627, Value((0.36 * c2_21652))));
}
}
if ((fog_21505 > 0.01)) {
{
Value pale2_21653 = ({ const Value t35007[] = {el2_21489, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35007, uint32_t(3)); }); double sunny_21654 = ({ double t35008 = (std::exp((-Jpow((num(va_21623) / 60.0), 2.0))) * num(pale2_21653)); (t35008 * (1.0 - (0.8 * num(deck4_21527)))); }); double F6_21655 = ({ Value t35013 = ({ const Value t35009[] = {Value(fog_21505), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35009, uint32_t(3)); }); (num(t35013) * (1.0 - ({ double t35012 = (0.32 * num(({ const Value t35010[] = {ve_21622, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35010, uint32_t(3)); }))); (t35012 * (1.0 - num(({ const Value t35011[] = {Value(fog_21505), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35011, uint32_t(3)); })))); }))); });
(void)(l_21625 = ({ const Value t35014[] = {l_21625, Value(({ double t35017 = ((fogL_21542 + (0.055 * sunny_21654)) + (0.02 * num(get(L5_21525, NM(576), SITE(22464))))); (t35017 + ({ double t35016 = (0.03 * num(({ const Value t35015[] = {ve_21622, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35015, uint32_t(3)); }))); (t35016 * num(get(L5_21525, NM(576), SITE(22465)))); })); })), Value(F6_21655)}; call(G.mix3_265, undefined, t35014, uint32_t(3)); }));
(void)(A3_21626 = ({ const Value t35018[] = {A3_21626, Value(((num(element(G.SL_2587, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21654) * low9_21506))), Value(F6_21655)}; call(G.mix3_265, undefined, t35018, uint32_t(3)); }));
(void)(B14_21627 = ({ const Value t35019[] = {B14_21627, Value((((-0.012) * (1.0 - sunny_21654)) + ((0.017 * sunny_21654) * low9_21506))), Value(F6_21655)}; call(G.mix3_265, undefined, t35019, uint32_t(3)); }));
}
}
if (less(sand3_21496, Value(0.02), 1)) {
{
Value F6_21656 = ({ const Value t35020[] = {sand3_21496, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35020, uint32_t(3)); });
(void)(l_21625 = ({ const Value t35021[] = {l_21625, Value(({ double t35025 = (num(sandL_21543) * num(({ const Value t35022[] = {Value(0.86), Value(0.93), get(L5_21525, NM(576), SITE(22466))}; call(G.mix3_265, undefined, t35022, uint32_t(3)); }))); (t35025 - ({ double t35024 = (0.05 * num(({ const Value t35023[] = {ve_21622, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35023, uint32_t(3)); }))); (t35024 * num(get(L5_21525, NM(576), SITE(22467)))); })); })), F6_21656}; call(G.mix3_265, undefined, t35021, uint32_t(3)); }));
Value dl_21657 = ({ const Value t35026[] = {el2_21489, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35026, uint32_t(3)); }); double sn_21658 = (std::exp((-Jpow((num(va_21623) / 50.0), 2.0))) * num(dl_21657));
(void)(l_21625 = ({ Value t35027 = l_21625; add(t35027, Value(((0.055 * sn_21658) * num(F6_21656)))); }));
(void)(A3_21626 = ({ const Value t35028[] = {A3_21626, Value(((0.006 + (0.013 * num(dl_21657))) + (0.004 * sn_21658))), F6_21656}; call(G.mix3_265, undefined, t35028, uint32_t(3)); }));
(void)(B14_21627 = ({ const Value t35029[] = {B14_21627, Value(((0.018 + (0.034 * num(dl_21657))) + (0.012 * sn_21658))), F6_21656}; call(G.mix3_265, undefined, t35029, uint32_t(3)); }));
}
}
if (less(dim15_21502, Value(0.005), 1)) {
{
(void)(l_21625 = Value(({ Value t35032 = l_21625; (num(t35032) * (1.0 - ({ double t35031 = (num(dim15_21502) * (0.13 + (0.13 * num(({ const Value t35030[] = {ve_21622, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35030, uint32_t(3)); }))))); (t35031 * (0.25 + (0.75 * num(get(L5_21525, NM(576), SITE(22468)))))); }))); })));
(void)(A3_21626 = Value(({ Value t35034 = A3_21626; (num(t35034) - ({ double t35033 = (0.006 * num(dim15_21502)); (t35033 * num(get(L5_21525, NM(576), SITE(22469)))); })); })));
}
}
if (less(hail_21503, Value(0.005), 1)) {
{
(void)(A3_21626 = Value(({ Value t35036 = A3_21626; (num(t35036) - ({ double t35035 = (0.016 * num(hail_21503)); (t35035 * num(get(L5_21525, NM(576), SITE(22470)))); })); })));
(void)(B14_21627 = ({ Value t35038 = B14_21627; add(t35038, Value(({ double t35037 = (0.008 * num(hail_21503)); (t35037 * num(get(L5_21525, NM(576), SITE(22471)))); }))); }));
}
}
if (less(white2_21498, Value(0.02), 1)) {
{
double s2_21659 = ({ double t35041 = ({ double t35040 = (num(white2_21498) * low9_21506); (t35040 * (1.0 - num(({ const Value t35039[] = {ve_21622, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35039, uint32_t(3)); })))); }); (t35041 * (1.0 - num(deck4_21527))); });
(void)(A3_21626 = add(A3_21626, Value((0.006 * s2_21659))));
(void)(l_21625 = ({ Value t35043 = l_21625; add(t35043, Value((({ double t35042 = (0.012 * num(white2_21498)); (t35042 * (1.0 - num(get(L5_21525, NM(576), SITE(22472))))); }) * num(cloud3_21494)))); }));
}
}
if (less(get(L5_21525, NM(606), SITE(22473)), Value(0.01), 1)) {
{
double m3_21660 = (0.5 * num(get(L5_21525, NM(606), SITE(22474))));
(void)(l_21625 = ({ const Value t35044[] = {l_21625, Value(({ Value t35046 = l_21625; Jmax(num(t35046), (0.215 + (0.09 * (1.0 - num(({ const Value t35045[] = {ve_21622, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35045, uint32_t(3)); })))))); })), Value(m3_21660)}; call(G.mix3_265, undefined, t35044, uint32_t(3)); }));
(void)(A3_21626 = ({ const Value t35047[] = {A3_21626, Value((-0.006)), Value(m3_21660)}; call(G.mix3_265, undefined, t35047, uint32_t(3)); }));
(void)(B14_21627 = ({ const Value t35048[] = {B14_21627, Value((-0.027)), Value(m3_21660)}; call(G.mix3_265, undefined, t35048, uint32_t(3)); }));
}
}
(void)({ Value t35050 = G.SL_2587; ({ const Value t35049 = l_21625; put(t35050, Value(i_21621), t35049); t35049; }); });
(void)({ Value t35052 = G.SL_2587; ({ const Value t35051 = A3_21626; put(t35052, Value((i_21621 + 1.0)), t35051); t35051; }); });
(void)({ Value t35054 = G.SL_2587; ({ const Value t35053 = B14_21627; put(t35054, Value((i_21621 + 2.0)), t35053); t35053; }); });
}
} }
} }
Value round__21545 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21661 = 0.0;
{ double v_21662 = 0.0;
for (; ({ double t35056 = v_21662; less(Value(t35056), G.NV_2559, 0); }); (v_21662 = (v_21662 + 1.0))) {
{
double u_21663 = Jmin(30.0, ({ Value t35060 = ({ Value t35058 = G.VE_2547; element(t35058, ({ double t35057 = (num(G.NV_2559) - 1.0); Jmin(t35057, (v_21662 + 1.0)); })); }); (num(t35060) - num(({ Value t35059 = G.VE_2547; element(t35059, Jmax(0.0, (v_21662 - 1.0))); }))); }));
{ double a2_21664 = 0.0;
for (; ({ double t35062 = a2_21664; less(Value(t35062), G.NA_2560, 0); }); (a2_21664 = (a2_21664 + 1.0))) {
{
double w_21665 = (u_21663 * ({ Value t35066 = ({ Value t35064 = G.VA_2548; element(t35064, ({ double t35063 = (num(G.NA_2560) - 1.0); Jmin(t35063, (a2_21664 + 1.0)); })); }); (num(t35066) - num(({ Value t35065 = G.VA_2548; element(t35065, Jmax(0.0, (a2_21664 - 1.0))); }))); })); double i_21666 = (({ double t35068 = ({ double t35067 = v_21662; (t35067 * num(G.NA_2560)); }); (t35068 + a2_21664); }) * 3.0);
(void)(n3_21661 = (n3_21661 + w_21665));
{ double e_21667 = 0.0;
for (; (e_21667 < 3.0); (e_21667 = (e_21667 + 1.0))) {
(void)({ const Value t35070 = round__21545; const Value t35071 = Value(e_21667); const Value t35072 = element(t35070, t35071); const Value t35073 = add(t35072, Value((w_21665 * num(({ Value t35074 = G.SL_2587; element(t35074, (i_21666 + e_21667)); }))))); put(t35070, t35071, t35073); t35073; });
} }
}
} }
}
} }
{ double e_21668 = 0.0;
for (; (e_21668 < 3.0); (e_21668 = (e_21668 + 1.0))) {
(void)({ const Value t35076 = round__21545; const Value t35077 = Value(e_21668); const Value t35078 = element(t35076, t35077); const double t35079 = (num(t35078) / n3_21661); put(t35076, t35077, Value(t35079)); t35079; });
} }
}
Value wide4_21546 = ({ const Value t35080 = get(q2_21485, NM(62), SITE(22475)); !t35080.none() ? t35080 : Value(1.0); }); Value lift6_21547 = ({ const Value t35081 = get(q2_21485, NM(882), SITE(22476)); !t35081.none() ? t35081 : Value(0.48); }); Value tex2_21548 = ({ const Value t35085 = ({ const Value t35084 = get(q2_21485, NM(1434), SITE(22477)); truthy(t35084) ? t35084 : ({ const Value t35082[] = {Value((({ double t35083 = G.TX_2585; (t35083 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(22478)), t35082, uint32_t(1)); }); }); set(L5_21525, NM(1434), t35085, SITE(22479)); t35085; });
(void)({ const double t35086 = G.TX_2585; set(L5_21525, NM(1435), Value(t35086), SITE(22480)); t35086; });
(void)({ const double t35087 = G.TY_2586; set(L5_21525, NM(1436), Value(t35087), SITE(22481)); t35087; });

{ double x_21682 = 0.0;
for (; ({ double t35089 = x_21682; (t35089 < G.TX_2585); }); (x_21682 = (x_21682 + 1.0))) {
(void)({ double t35092 = (((({ double t35090 = x_21682; (t35090 / (G.TX_2585 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21546)); Value t35093 = G.CO_2588; f2225(Value(t35092), t35093, (({ double t35091 = x_21682; (t35091 * num(G.NV_2559)); }) * 3.0), undefined, az_21493, angle_21487, D11_21486); });
} }

if (!truthy(get(q2_21485, NM(1437), SITE(22482)))) {
{ double y_21693 = 0.0;
for (; ({ double t35095 = y_21693; (t35095 < G.TY_2586); }); (y_21693 = (y_21693 + 1.0))) {
{
double ve_21694 = (std::atan(((1.0 - ({ double t35096 = y_21693; (t35096 / (G.TY_2586 - 1.0)); })) * num(lift6_21547))) / D11_21486); Value i_21695 = ({ const Value t35097[] = {G.VE_2547, Value(ve_21694), G.W4_2569}; call(G.near4_2568, undefined, t35097, uint32_t(3)); }); Value w0_21696 = element(G.W4_2569, 0.0); Value w1_21697 = element(G.W4_2569, 1.0); Value w2_21698 = element(G.W4_2569, 2.0); Value w3_21699 = element(G.W4_2569, 3.0);
{ double x_21700 = 0.0;
for (; ({ double t35099 = x_21700; (t35099 < G.TX_2585); }); (x_21700 = (x_21700 + 1.0))) {
{
double o_21701 = ({ double t35101 = (({ double t35100 = x_21700; (t35100 * num(G.NV_2559)); }) * 3.0); (t35101 + (num(i_21695) * 3.0)); }); double a2_21702 = (truthy(w0_21696) ? (o_21701 - 3.0) : o_21701); double z_21703 = (truthy(w3_21699) ? (o_21701 + 6.0) : o_21701); Value c2_21704 = ({ const Value t35102[] = {Value(({ double t35105 = ({ double t35104 = ({ double t35103 = (num(w0_21696) * num(element(G.CO_2588, a2_21702))); (t35103 + (num(w1_21697) * num(element(G.CO_2588, o_21701)))); }); (t35104 + (num(w2_21698) * num(element(G.CO_2588, (o_21701 + 3.0))))); }); (t35105 + (num(w3_21699) * num(element(G.CO_2588, z_21703)))); })), Value(({ double t35108 = ({ double t35107 = ({ double t35106 = (num(w0_21696) * num(element(G.CO_2588, (a2_21702 + 1.0)))); (t35106 + (num(w1_21697) * num(element(G.CO_2588, (o_21701 + 1.0))))); }); (t35107 + (num(w2_21698) * num(element(G.CO_2588, (o_21701 + 4.0))))); }); (t35108 + (num(w3_21699) * num(element(G.CO_2588, (z_21703 + 1.0))))); })), Value(({ double t35111 = ({ double t35110 = ({ double t35109 = (num(w0_21696) * num(element(G.CO_2588, (a2_21702 + 2.0)))); (t35109 + (num(w1_21697) * num(element(G.CO_2588, (o_21701 + 2.0))))); }); (t35110 + (num(w2_21698) * num(element(G.CO_2588, (o_21701 + 5.0))))); }); (t35111 + (num(w3_21699) * num(element(G.CO_2588, (z_21703 + 2.0))))); }))}; call(G.rgb7_2566, undefined, t35102, uint32_t(3)); }); double p_21705 = (({ double t35113 = ({ double t35112 = y_21693; (t35112 * G.TX_2585); }); (t35113 + x_21700); }) * 4.0);
(void)({ const Value t35114 = element(c2_21704, 0.0); put(tex2_21548, Value(p_21705), t35114); t35114; });
(void)({ const Value t35115 = element(c2_21704, 1.0); put(tex2_21548, Value((p_21705 + 1.0)), t35115); t35115; });
(void)({ const Value t35116 = element(c2_21704, 2.0); put(tex2_21548, Value((p_21705 + 2.0)), t35116); t35116; });
}
} }
}
} }
}

Value H_3_21552 = f2227(0.3); Value T_2_21553 = f2227(20.5);
(void)({ const Value t35118 = ({ Arr* t35117 = array(1); spread(t35117, H_3_21552); const Value t35117r = call(G.rgb7_2566, undefined, t35117->a, uint32_t(t35117->n)); keep(t35117); t35117r; }); set(L5_21525, NM(579), t35118, SITE(22483)); t35118; });
(void)({ const Value t35120 = ({ Arr* t35119 = array(1); spread(t35119, T_2_21553); const Value t35119r = call(G.rgb7_2566, undefined, t35119->a, uint32_t(t35119->n)); keep(t35119); t35119r; }); set(L5_21525, NM(13), t35120, SITE(22484)); t35120; });
(void)({ const Value t35122 = ({ Arr* t35121 = array(1); spread(t35121, f2227(45.0)); const Value t35121r = call(G.rgb7_2566, undefined, t35121->a, uint32_t(t35121->n)); keep(t35121); t35121r; }); set(L5_21525, NM(159), t35122, SITE(22485)); t35122; });
Value own__21554 = ({ const Value t35123 = G.SL_2587; invoke(t35123, NM(74), SITE(22486), nullptr, uint32_t(0)); }); Value co__21555 = ({ const Value t35124 = G.CO_2588; invoke(t35124, NM(74), SITE(22487), nullptr, uint32_t(0)); });
(void)({ const Value t35125 = Value(function(w2228, "", 1, {co__21555}, 2)); set(L5_21525, NM(626), t35125, SITE(22488)); t35125; });
Value one11_21556 = ({ const Value t35126[] = {Value((num(G.NV_2559) * 3.0))}; construct(global(NM(205), SITE(22489)), t35126, uint32_t(1)); });
(void)({ const Value t35127 = Value(function(w2229, "", 2, {one11_21556, own__21554, az_21493, angle_21487, Value(D11_21486)}, 2)); set(L5_21525, NM(602), t35127, SITE(22490)); t35127; });
Value own9_21557 = ({ const Value t35128[] = {G.OE_2572, G.OL_2573, el2_21489}; call(G.curve4_2570, undefined, t35128, uint32_t(3)); });
double town__21558 = ({ double t35129 = (num(city4_21499) * nightly2_21531); (t35129 * (0.3 + (0.7 * num(cloud3_21494)))); });
double cw_21559 = ({ const double t35134 = ({ double t35133 = ({ double t35131 = ((lowW_21532 * (1.0 - (0.75 * num(deck4_21527)))) * (1.0 - (0.8 * fog_21505))); (t35131 * (1.0 - num(({ const Value t35130[] = {sand3_21496, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35130, uint32_t(3)); })))); }); (t35133 * (1.0 - num(({ const Value t35132[] = {rain2_21495, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35132, uint32_t(3)); })))); }); set(L5_21525, NM(863), Value(t35134), SITE(22491)); t35134; }); double cl_21560 = ({ double t35137 = (cw_21559 * (1.0 - (0.8 * num(arid_21500)))); (t35137 * (1.0 - ({ double t35136 = (0.7 * num(({ const Value t35135[] = {el2_21489, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35135, uint32_t(3)); }))); (t35136 * (1.0 - num(deck4_21527))); }))); });
(void)({ const Value t35141 = ({ const Value t35138[] = {add(({ Value t35140 = element(own9_21557, 0.0); add(t35140, Value(({ double t35139 = (0.012 * num(white2_21498)); (t35139 * num(get(L5_21525, NM(607), SITE(22492)))); }))); }), Value((0.022 * town__21558))), Value((num(add(element(own9_21557, 1.0), Value((0.003 * town__21558)))) - (0.002 * cl_21560))), Value((num(add(element(own9_21557, 2.0), Value((0.008 * town__21558)))) - (0.015 * cl_21560)))}; call(G.rgb7_2566, undefined, t35138, uint32_t(3)); }); set(L5_21525, NM(104), t35141, SITE(22493)); t35141; });
{
double b_21715 = (cl_21560 * 0.62);
(void)({ const Value t35142 = f2230(H_3_21552, f2227(13.0), b_21715); set(L5_21525, NM(57), t35142, SITE(22494)); t35142; });
(void)({ const Value t35143 = Value(function(w2231, "", 1, {Value(b_21715)}, 2)); set(L5_21525, NM(1438), t35143, SITE(22495)); t35143; });
}
(void)({ const Value t35148 = ({ const Value t35144[] = {Value(({ Value t35145 = element(own9_21557, 3.0); (num(t35145) * (1.0 - (0.03 * num(cloud3_21494)))); })), Value(({ Value t35146 = element(own9_21557, 4.0); (num(t35146) * (1.0 - (0.5 * num(deck4_21527)))); })), Value(({ Value t35147 = element(own9_21557, 5.0); (num(t35147) * (1.0 - (0.5 * num(deck4_21527)))); }))}; call(G.rgb7_2566, undefined, t35144, uint32_t(3)); }); set(L5_21525, NM(49), t35148, SITE(22496)); t35148; });
if (less(get(L5_21525, NM(606), SITE(22497)), Value(0.01), 1)) {
(void)({ const Value t35150 = ({ const Value t35149[] = {get(L5_21525, NM(49), SITE(22498)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21525, NM(606), SITE(22499)))))}; call(G.mixc3_2555, undefined, t35149, uint32_t(3)); }); set(L5_21525, NM(49), t35150, SITE(22500)); t35150; });
}
(void)({ const Value t35152 = ({ const Value t35151[] = {get(L5_21525, NM(49), SITE(22501)), get(L5_21525, NM(104), SITE(22502)), Value((0.3 * num(get(L5_21525, NM(607), SITE(22503)))))}; call(G.mixc3_2555, undefined, t35151, uint32_t(3)); }); set(L5_21525, NM(49), t35152, SITE(22504)); t35152; });
double spot7_21561 = ({ Value t35156 = ({ const Value t35153[] = {({ const Value t35154 = get(q2_21485, NM(1044), SITE(22505)); !t35154.none() ? t35154 : Value(0.0); })}; call(G.clamp4_264, undefined, t35153, uint32_t(1)); }); (num(t35156) * (1.0 - num(({ const Value t35155[] = {rain2_21495, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35155, uint32_t(3)); })))); }); double cloudL_21562 = (num(cloud3_21494) * (1.0 - (0.92 * spot7_21561))); double clearSun_21563 = ({ double t35158 = ((1.0 - (num(deck4_21527) * (1.0 - (0.95 * spot7_21561)))) * (1.0 - fog_21505)); (t35158 * (1.0 - (0.85 * num(({ const Value t35157[] = {Value(cloudL_21562), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35157, uint32_t(3)); }))))); }); double direct_21564 = (Jpow(10.0, num(element(sunG_21515, 0.0))) * clearSun_21563); double sL_21565 = Jmax(0.001, skyLux_21522); Value kSun_21567 = ({ const Value t35159[] = {Value(({ Value t35160 = element(sunG_21515, 1.0); (num(t35160) - num(element(G.T0_2577, 2.0))); })), Value(({ Value t35161 = element(sunG_21515, 2.0); (num(t35161) - num(element(G.T0_2577, 3.0))); })), Value((0.62 + (0.16 * cw_21559)))}; call(G.tintOf_2567, undefined, t35159, uint32_t(3)); }); Value sG_21568 = ({ const Value t35162[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35163 = element(skyG_21518, 1.0); (num(t35163) - num(element(G.T0_2577, 0.0))); })), Value(({ Value t35164 = element(skyG_21518, 2.0); (num(t35164) - num(element(G.T0_2577, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21527))) * (1.0 - fog_21505)))}; call(G.lerp3_2589, undefined, t35162, uint32_t(3)); }); double blue2_21569 = (({ double t35168 = ({ Value t35167 = ({ const Value t35165[] = {el2_21489, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35165, uint32_t(3)); }); (num(t35167) * (1.0 - num(({ const Value t35166[] = {sand3_21496, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35166, uint32_t(3)); })))); }); (t35168 * (1.0 - (0.56 * num(deck4_21527)))); }) * (1.0 - (0.5 * fog_21505))); Value kSky0_21570 = ({ const Value t35169[] = {({ const Value t35170[] = {Value((num(element(sG_21568, 0.0)) - (0.009 * blue2_21569))), Value((num(element(sG_21568, 1.0)) - (0.046 * blue2_21569))), Value(0.8)}; call(G.tintOf_2567, undefined, t35170, uint32_t(3)); }), ({ const Value t35171[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2567, undefined, t35171, uint32_t(3)); }), Value((0.8 * cl_21560))}; call(G.lerp3_2589, undefined, t35169, uint32_t(3)); });
double damp_21571 = ({ double t35172 = (((1.0 - (0.2 * cloudL_21562)) * (1.0 + (0.1 * spot7_21561))) * (1.0 - (0.12 * num(rain2_21495)))); (t35172 * (1.0 - (0.2 * num(dim15_21502)))); }); double b0_21572 = (num(({ const Value t35173[] = {Value(0.34), Value(0.92), ({ const Value t35174[] = {el2_21489, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35174, uint32_t(3)); })}; call(G.mix3_265, undefined, t35173, uint32_t(3)); })) * damp_21571); double grey2_21573 = ((0.1 + (0.15 * cloudL_21562)) - (0.06 * spot7_21561)); double share0_21574 = ({ double t35176 = (num(get(L5_21525, NM(576), SITE(22506))) * 0.95); (t35176 + ({ double t35175 = (0.15 + (0.16 * num(get(L5_21525, NM(606), SITE(22507))))); (t35175 * (1.0 - num(get(L5_21525, NM(576), SITE(22508))))); })); }); Value dusty2_21575 = ({ const Value t35177[] = {sand3_21496, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35177, uint32_t(3)); });
double REF_21576 = 103.5; double G_2_21577 = ({ double t35179 = ((0.82 + (0.18 * num(({ const Value t35178[] = {Value((-num(el2_21489))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35178, uint32_t(3)); })))) * Jcbrt(damp_21571)); (t35179 * num(element(round__21545, 0.0))); }); Value landL_21578 = ({ const Value t35180[] = {get(L5_21525, NM(104), SITE(22509))}; call(G.lab_2565, undefined, t35180, uint32_t(1)); }); Value land0_21580 = element(({ const Value t35181[] = {element(landL_21578, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35181, uint32_t(3)); }), 0.0); double dusk__21581 = ({ const double t35189 = ({ ({ const Value t35182 = round__21545; set(L5_21525, NM(15), t35182, SITE(22510)); t35182; }); (({ double t35188 = ({ Value t35185 = ({ const Value t35183[] = {el2_21489, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35183, uint32_t(3)); }); (num(t35185) * (1.0 - num(({ const Value t35184[] = {el2_21489, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35184, uint32_t(3)); })))); }); (t35188 * num(({ const Value t35186[] = {Value((G_2_21577 / num(f2233(({ const Value t35187[] = {land0_21580, Value((REF_21576 * b0_21572)), Value(share0_21574)}; call(G.mix3_265, undefined, t35187, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35186, uint32_t(3)); }))); })); }); set(L5_21525, NM(145), Value(t35189), SITE(22511)); t35189; });
if ((dusk__21581 > 0.0)) {
(void)({ const Value t35192 = ({ const Value t35190[] = {({ const Value t35191[] = {element(landL_21578, 0.0), Value(Jmax(num(element(landL_21578, 0.0)), (0.8 * G_2_21577))), Value(dusk__21581)}; call(G.mix3_265, undefined, t35191, uint32_t(3)); }), element(landL_21578, 1.0), element(landL_21578, 2.0)}; call(G.rgb7_2566, undefined, t35190, uint32_t(3)); }); set(L5_21525, NM(104), t35192, SITE(22512)); t35192; });
}
Value share__21582 = ({ const Value t35193[] = {Value(share0_21574), Value(0.95), Value(dusk__21581)}; call(G.mix3_265, undefined, t35193, uint32_t(3)); }); Value land1_21583 = ({ const Value t35194[] = {land0_21580, element(({ const Value t35195[] = {Value(Jmax(num(element(landL_21578, 0.0)), (0.8 * G_2_21577))), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35195, uint32_t(3)); }), 0.0), Value(dusk__21581)}; call(G.mix3_265, undefined, t35194, uint32_t(3)); }); Value b__21584 = ({ const Value t35196[] = {Value(b0_21572), Value(Jmax(0.05, ({ double t35199 = ({ Value t35198 = element(({ const Value t35197[] = {Value(G_2_21577), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35197, uint32_t(3)); }), 0.0); (num(t35198) - ((1.0 - num(share__21582)) * num(land1_21583))); }); (t35199 / (num(share__21582) * REF_21576)); }))), Value(dusk__21581)}; call(G.mix3_265, undefined, t35196, uint32_t(3)); }); Value kSky_21585 = ((dusk__21581 > 0.0) ? ({ const Value t35200[] = {kSky0_21570, ({ const Value t35201[] = {Value((0.38 * num(element(round__21545, 1.0)))), Value((0.38 * num(element(round__21545, 2.0)))), Value(1.0)}; call(G.tintOf_2567, undefined, t35201, uint32_t(3)); }), Value((0.8 * dusk__21581))}; call(G.lerp3_2589, undefined, t35200, uint32_t(3)); }) : kSky0_21570);
double f0_21586 = f2232((direct_21564 * Jmax(0.0, std::sin((num(el2_21489) * D11_21486)))), sL_21565); double f1_21587 = f2232((direct_21564 * 0.8), (sL_21565 * 0.5)); Value warm16_21588 = ({ const Value t35202[] = {kSky_21585, kSun_21567, Value(Jmax((f0_21586 * 0.85), (((0.6 * num(({ const Value t35203[] = {el2_21489, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35203, uint32_t(3)); }))) * cw_21559) * clearSun_21563)))}; call(G.lerp3_2589, undefined, t35202, uint32_t(3)); }); Value lit8_21589 = ({ const Value t35204[] = {kSky_21585, kSun_21567, Value(f1_21587)}; call(G.lerp3_2589, undefined, t35204, uint32_t(3)); }); Value cool_21590 = kSky_21585;
double lowly_21591 = (1.0 - num(({ const Value t35205[] = {el2_21489, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35205, uint32_t(3)); }))); Value bare6_21592 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21594 = f2234(warm16_21588, 1.0, b__21584, bare6_21592); Value M1_21595 = f2234(lit8_21589, (1.0 + ((0.22 * f1_21587) * lowly_21591)), b__21584, bare6_21592); Value M22_21596 = f2234(cool_21590, (1.0 - ((0.16 * f1_21587) * lowly_21591)), b__21584, bare6_21592); Value land2_21597 = get(L5_21525, NM(104), SITE(22513));

(void)({ const Value t35206 = Value(function(w2236, "", 1, {M0_21594, Value(grey2_21573), land2_21597, dusty2_21575, share__21582}, 2)); set(L5_21525, NM(193), t35206, SITE(22514)); t35206; });
(void)({ const Value t35207 = Value(function(w2237, "", 1, {M1_21595, Value(grey2_21573), land2_21597, dusty2_21575, share__21582}, 2)); set(L5_21525, NM(66), t35207, SITE(22515)); t35207; });
(void)({ const Value t35208 = Value(function(w2238, "", 1, {M22_21596, Value(grey2_21573), land2_21597, dusty2_21575, share__21582}, 2)); set(L5_21525, NM(239), t35208, SITE(22516)); t35208; });
(void)({ const double t35212 = ({ double t35211 = ((clearSun_21563 * lowW_21532) * num(({ const Value t35209[] = {el2_21489, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35209, uint32_t(3)); }))); (t35211 * (1.0 - num(({ const Value t35210[] = {el2_21489, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35210, uint32_t(3)); })))); }); set(L5_21525, NM(1439), Value(t35212), SITE(22517)); t35212; });
(void)({ const Value t35213 = Value(function(w2239, "", 1, {L5_21525}, 2)); set(L5_21525, NM(651), t35213, SITE(22518)); t35213; });
Value S03_21599 = listed({({ const Value t35214[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35215[] = {el2_21489, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35215, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35214, uint32_t(3)); }), Value((num(({ const Value t35216[] = {element(sunG_21515, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35216, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35217[] = {element(sunG_21515, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35217, uint32_t(3)); })) * 0.95))});
{
double w_21736 = ({ double t35222 = ({ Value t35220 = ({ const Value t35218[] = {el2_21489, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35218, uint32_t(3)); }); (num(t35220) * (1.0 - num(({ const Value t35219[] = {el2_21489, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35219, uint32_t(3)); })))); }); (t35222 * (1.0 - num(({ const Value t35221[] = {sand3_21496, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35221, uint32_t(3)); })))); }); Value u_21737 = ({ const Value t35223[] = {el2_21489, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35223, uint32_t(3)); }); double hu_21738 = (num(({ const Value t35224[] = {Value(36.0), Value(84.0), u_21737}; call(G.mix3_265, undefined, t35224, uint32_t(3)); })) * D11_21486); Value C7_21739 = ({ const Value t35225[] = {Value(0.185), Value(0.105), u_21737}; call(G.mix3_265, undefined, t35225, uint32_t(3)); });
(void)({ const Value t35231 = ({ const Value t35226[] = {Value((num(({ const Value t35227[] = {element(S03_21599, 0.0), ({ const Value t35228[] = {Value(0.7), Value(0.92), u_21737}; call(G.mix3_265, undefined, t35228, uint32_t(3)); }), Value(w_21736)}; call(G.mix3_265, undefined, t35227, uint32_t(3)); })) - (0.1 * fog_21505))), Value((num(({ const Value t35229[] = {element(S03_21599, 1.0), Value((num(C7_21739) * std::cos(hu_21738))), Value(w_21736)}; call(G.mix3_265, undefined, t35229, uint32_t(3)); })) * (1.0 - (0.7 * fog_21505)))), Value((num(({ const Value t35230[] = {element(S03_21599, 2.0), Value((num(C7_21739) * std::sin(hu_21738))), Value(w_21736)}; call(G.mix3_265, undefined, t35230, uint32_t(3)); })) * (1.0 - (0.7 * fog_21505))))}; call(G.rgb7_2566, undefined, t35226, uint32_t(3)); }); set(L5_21525, NM(349), t35231, SITE(22519)); t35231; });
}
(void)({ const Value t35235 = ({ const Value t35232 = L5_21525; ({ const Value t35233[] = {Value(std::tan(num(({ const Value t35234[] = {az_21493, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35234, uint32_t(3)); })))), Value(1.2)}; invoke(t35232, NM(602), SITE(22520), t35233, uint32_t(2)); }); }); set(L5_21525, NM(524), t35235, SITE(22521)); t35235; });
(void)({ const double t35236 = ((low9_21506 * (1.0 - (0.8 * num(deck4_21527)))) * (1.0 - (0.6 * fog_21505))); set(L5_21525, NM(1431), Value(t35236), SITE(22522)); t35236; });
double free4_21600 = (1.0 - (num(({ const Value t35237[] = {cloud3_21494, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35237, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21528))));
(void)({ const Value t35244 = listed({Value((({ Value t35240 = ({ const Value t35238[] = {el2_21489, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35238, uint32_t(3)); }); (num(t35240) * (1.0 - num(({ const Value t35239[] = {el2_21489, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35239, uint32_t(3)); })))); }) * free4_21600)), Value((({ Value t35243 = ({ const Value t35241[] = {el2_21489, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35241, uint32_t(3)); }); (num(t35243) * (1.0 - num(({ const Value t35242[] = {el2_21489, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35242, uint32_t(3)); })))); }) * free4_21600))}); set(L5_21525, NM(1318), t35244, SITE(22523)); t35244; });
(void)({ const Value t35245 = Value(function(w2240, "", 3, {one11_21556, own__21554, sun9_21517, sun2_21516, L5_21525, az_21493, angle_21487, el2_21489, Value(fog_21505), deck4_21527, rain2_21495, Value(low9_21506), Value(cw_21559), mood_21534, half6_21490, Value(D11_21486)}, 2)); set(L5_21525, NM(533), t35245, SITE(22524)); t35245; });
{
double hu_21761 = (num(({ Value t35248 = ({ const Value t35246[] = {Value(4.0), Value(58.0), ({ const Value t35247[] = {el2_21489, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35247, uint32_t(3)); })}; call(G.mix3_265, undefined, t35246, uint32_t(3)); }); add(t35248, Value((6.0 * num(mood_21534)))); })) * D11_21486); double C7_21762 = (0.085 + (0.02 * num(({ const Value t35249[] = {el2_21489, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35249, uint32_t(3)); }))));
(void)({ const Value t35252 = ({ const Value t35250[] = {Value((0.74 - (0.06 * num(({ const Value t35251[] = {Value((-num(el2_21489))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35251, uint32_t(3)); }))))), Value((C7_21762 * std::cos(hu_21761))), Value((C7_21762 * std::sin(hu_21761)))}; call(G.rgb7_2566, undefined, t35250, uint32_t(3)); }); set(L5_21525, NM(860), t35252, SITE(22525)); t35252; });
(void)({ const double t35258 = (({ double t35257 = ({ Value t35255 = ({ const Value t35253[] = {el2_21489, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35253, uint32_t(3)); }); (num(t35255) * (1.0 - num(({ const Value t35254[] = {el2_21489, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35254, uint32_t(3)); })))); }); (t35257 * (1.0 - (num(({ const Value t35256[] = {cloud3_21494, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35256, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21528))))); }) * (1.0 - fog_21505)); set(L5_21525, NM(859), Value(t35258), SITE(22526)); t35258; });
}
{
double e_21763 = (Jmax(num(el2_21489), 1.2) * D11_21486); double len3_21764 = Jmin(16.0, (1.0 / std::tan(e_21763)));
(void)({ const Value t35260 = made(SHAPE(417), {Value(((-std::sin(num(az_21493))) * len3_21764)), Value(((-std::cos(num(az_21493))) * len3_21764)), Value(len3_21764), ({ const Value t35259[] = {Value((0.35 + (0.03 * num(el2_21489))))}; call(G.clamp4_264, undefined, t35259, uint32_t(1)); })}); set(L5_21525, NM(234), t35260, SITE(22527)); t35260; });
(void)({ const double t35262 = (((clearSun_21563 * low9_21506) * num(({ const Value t35261[] = {el2_21489, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35261, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21493)))))); set(L5_21525, NM(68), Value(t35262), SITE(22528)); t35262; });
(void)({ const double t35263 = std::sin(num(az_21493)); set(L5_21525, NM(271), Value(t35263), SITE(22529)); t35263; });
(void)({ const double t35265 = (clearSun_21563 * num(({ const Value t35264[] = {el2_21489, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35264, uint32_t(3)); }))); set(L5_21525, NM(585), Value(t35265), SITE(22530)); t35265; });
}
(void)({ const double t35266 = f1_21587; set(L5_21525, NM(1440), Value(t35266), SITE(22531)); t35266; });
(void)({ const double t35267 = Jmod((Jmod(num(t_21491), 24.0) + 24.0), 24.0); set(L5_21525, NM(488), Value(t35267), SITE(22532)); t35267; });
(void)({ const Value t35268 = Value(function(w2241, "", 2, {L5_21525}, 2)); set(L5_21525, NM(154), t35268, SITE(22533)); t35268; });
(void)({ const Value t35269 = Value(function(w2242, "", 1, {L5_21525}, 2)); set(L5_21525, NM(220), t35269, SITE(22534)); t35269; });
(void)({ const Value t35270 = Value(function(w2243, "", 1, {L5_21525}, 2)); set(L5_21525, NM(577), t35270, SITE(22535)); t35270; });
if (truthy(({ Value t35272; t35272 = ({ const Value t35273 = bend4_21488; if (t35273.none()) goto L35271; get(t35273, NM(1441), SITE(22536)); }); L35271: t35272; }))) {
(void)({ const Value t35274 = bend4_21488; ({ const Value t35275[] = {L5_21525, q2_21485}; invoke(t35274, NM(1441), SITE(22537), t35275, uint32_t(2)); }); });
}
return L5_21525;
}
// pt 84822
Value f2444(double u_23757, double w__23758, Value x_23710, double K2_23753, double S44_23752, double m3_23705, Value y_23711) { 
return listed({add(x_23710, Value((((u_23757 * K2_23753) - (w__23758 * S44_23752)) * m3_23705))), Value((num(y_23711) - (((4.0 + (u_23757 * S44_23752)) + (w__23758 * K2_23753)) * m3_23705)))});
}
// h5 84982
Value f2455(double e_23854, Box* j_23842, Value q2_23828) { Globals& G = *now_; 
return ({ const Value t41059[] = {Value((971.0 + e_23854)), j_23842->v, get(q2_23828, NM(495), SITE(26023))}; call(G.hash_268, undefined, t41059, uint32_t(3)); });
}
// clearOf 82517
bool f2629(Value X_24833, Value r4_24834, Box* near15_22171) { 
for (Walk t43364(near15_22171->v); t43364.next();) { Value i_24835 = t43364.now();
if (((({ Value t43366 = get(i_24835, NM(101), SITE(27394)); !equal(t43366, ({ 0.0; undefined; })); }) && !equal(get(i_24835, NM(83), SITE(27395)), TX(492))) ? (less(X_24833, Value((num(get(i_24835, NM(103), SITE(27386))) - num(r4_24834))), 1) && less(X_24833, add(get(i_24835, NM(101), SITE(27387)), r4_24834), 0)) : (((!equal(get(i_24835, NM(83), SITE(27388)), TX(492)) && !equal(get(i_24835, NM(83), SITE(27389)), TX(616))) || less(Value(std::fabs((num(X_24833) - num(get(i_24835, NM(103), SITE(27390)))))), r4_24834, 0)) && ({ double t43365 = std::fabs((num(X_24833) - num(get(i_24835, NM(103), SITE(27391))))); less(Value(t43365), ((equal(get(i_24835, NM(83), SITE(27392)), TX(54)) || equal(get(i_24835, NM(83), SITE(27393)), TX(55))) ? Value(90.0) : r4_24834), 0); })))) {
return false;
}
}
return true;
}
Value w2629(const Call& c) { (void)c; Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2629(c[0], c[1], near15_22171)); }
// flush2 90170
Value f2798(Value top3_25776, Value c2_25766, Value low9_25777, Value css12_25767, Value K2_25759, double z_25773, Value L5_25769, Value mixc18_25768, Value wet7_25775, Value sd_25772, double m3_25774) { Globals& G = *now_; 
if (less(lengthOf(top3_25776, SITE(28527)), Value(3.0), 1)) {
{

(void)f2799(MISSING, c2_25766, top3_25776, low9_25777);
(void)({ const Value t44943 = ({ const Value t44937[] = {({ const Value t44938 = K2_25759; ({ const Value t44939[] = {Value(z_25773), ({ const Value t44940 = L5_25769; ({ const Value t44941[] = {({ const Value t44942[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25775}; call(mixc18_25768, undefined, t44942, uint32_t(3)); })}; invoke(t44940, NM(193), SITE(28528), t44941, uint32_t(1)); }); })}; invoke(t44938, NM(372), SITE(28529), t44939, uint32_t(2)); }); })}; call(css12_25767, undefined, t44937, uint32_t(1)); }); set(c2_25766, NM(27), t44943, SITE(28530)); t44943; });
(void)({ const Value t44944 = c2_25766; invoke(t44944, NM(204), SITE(28531), nullptr, uint32_t(0)); });
(void)({ const Value t44945 = c2_25766; invoke(t44945, NM(119), SITE(28532), nullptr, uint32_t(0)); });
(void)({ const Value t44946 = top3_25776; ({ const Value t44947[] = {Value(function(w2801, "", 2, {c2_25766}, 2))}; invoke(t44946, NM(21), SITE(28533), t44947, uint32_t(1)); }); });
{ double i_25790 = (num(lengthOf(top3_25776, SITE(28534))) - 1.0);
for (; (i_25790 >= 0.0); (i_25790 = (i_25790 - 1.0))) {
(void)({ const Value t44949 = c2_25766; ({ const Value t44950[] = {element(element(top3_25776, i_25790), 0.0), ({ Value t44953 = element(element(top3_25776, i_25790), 1.0); add(t44953, Value(({ double t44952 = ((0.1 + (0.22 * num(({ const Value t44951[] = {sd_25772, Value(1812.0), Value(Jround((num(element(element(top3_25776, i_25790), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t44951, uint32_t(3)); })))) * m3_25774); (t44952 * num(element(element(top3_25776, i_25790), 3.0))); }))); })}; invoke(t44949, NM(276), SITE(28535), t44950, uint32_t(2)); }); });
} }
(void)({ const Value t44954 = c2_25766; invoke(t44954, NM(277), SITE(28536), nullptr, uint32_t(0)); });
(void)({ const Value t44959 = ({ const Value t44955[] = {({ const Value t44956[] = {({ const Value t44957 = L5_25769; ({ const Value t44958[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t44957, NM(193), SITE(28537), t44958, uint32_t(1)); }); }), get(L5_25769, NM(104), SITE(28538)), Value(0.25)}; call(mixc18_25768, undefined, t44956, uint32_t(3)); })}; call(css12_25767, undefined, t44955, uint32_t(1)); }); set(c2_25766, NM(27), t44959, SITE(28539)); t44959; });
(void)({ const Value t44960 = c2_25766; invoke(t44960, NM(204), SITE(28540), nullptr, uint32_t(0)); });
(void)({ const Value t44961 = c2_25766; invoke(t44961, NM(119), SITE(28541), nullptr, uint32_t(0)); });
(void)({ const Value t44962 = top3_25776; ({ const Value t44963[] = {Value(function(w2802, "", 2, {c2_25766}, 2))}; invoke(t44962, NM(21), SITE(28542), t44963, uint32_t(1)); }); });
(void)({ const Value t44965 = ({ const Value t44964[] = {get(K2_25759, NM(49), SITE(28543)), Value(0.5)}; call(css12_25767, undefined, t44964, uint32_t(2)); }); set(c2_25766, NM(289), t44965, SITE(28544)); t44965; });
(void)({ const double t44966 = 0.9; set(c2_25766, NM(290), Value(t44966), SITE(28545)); t44966; });
(void)({ const Value t44967 = c2_25766; invoke(t44967, NM(291), SITE(28546), nullptr, uint32_t(0)); });
if (less(wet7_25775, Value(0.1), 1)) {
{
(void)({ const Value t44970 = ({ const Value t44968[] = {({ const Value t44969[] = {get(L5_25769, NM(579), SITE(28547)), G.WHITE11_2818, Value(0.2)}; call(mixc18_25768, undefined, t44969, uint32_t(3)); }), Value((0.4 * num(wet7_25775)))}; call(css12_25767, undefined, t44968, uint32_t(2)); }); set(c2_25766, NM(27), t44970, SITE(28548)); t44970; });
{ double i_25793 = 1.0;
for (; ({ double t44972 = i_25793; (t44972 < (num(lengthOf(top3_25776, SITE(28549))) - 1.0)); }); (void)(i_25793 = (i_25793 + 2.0))) {
(void)({ const Value t44973 = c2_25766; ({ const Value t44974[] = {({ Value t44975 = element(element(top3_25776, i_25793), 0.0); add(t44975, Value(Jmod((num(get(K2_25759, NM(502), SITE(28550))) * 14.0), 20.0))); }), ({ const Value t44976[] = {element(element(top3_25776, i_25793), 1.0), element(element(low9_25777, i_25793), 1.0), Value((0.3 + (0.5 * num(({ const Value t44977[] = {Value(i_25793), Value(9.0)}; call(G.hash_268, undefined, t44977, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t44976, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t44973, NM(46), SITE(28551), t44974, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t44979 = ({ const double t44978 = 0.0; set(low9_25777, NM(82), Value(t44978), SITE(28552)); t44978; }); set(top3_25776, NM(82), Value(t44979), SITE(28553)); t44979; });
return undefined;
}
// function 92035
Value w2872(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26326 = c.fn->held_()[0]; const double X_26324 = num(c.fn->held_()[1]); const Value w_26325 = c.fn->held_()[2];  Value q2_26327 = c[0]; 
return Value(((({ Value t46057 = get(q2_26327, NM(493), SITE(29183)); less(t46057, Value((num(z_26326) - 25.0)), 1); }) && ({ Value t46060 = add(Value(X_26324), w_26325); less(t46060, Value(({ Value t46059 = get(q2_26327, NM(103), SITE(29184)); (num(t46059) - num(({ Value t46058 = G.HALF3_2917; element(t46058, get(q2_26327, NM(478), SITE(29185))); }))); })), 1); })) && less(Value(X_26324), ({ Value t46062 = get(q2_26327, NM(103), SITE(29186)); add(t46062, ({ Value t46061 = G.HALF3_2917; element(t46061, get(q2_26327, NM(478), SITE(29187))); })); }), 0)));
}
// bicycle 97967
Value f2986(Value K2_27116, double X_27117, Value z_27118, double dir_27119, double roll5_27120, Value load_27121, Value i_27122) { Globals& G = *now_; 
(void)({ const Value t47846 = K2_27116; ({ const Value t47847[] = {made(SHAPE(520), {TX(2164), Value(X_27117), Value(dir_27119), Value(4.0), Value(1.8), ({ Value t47848 = listed({TX(2005), TX(2165), TX(2166)}); element(t47848, Jmod(num(i_27122), 3.0)); }), Value(roll5_27120), Value(1.0), Value(true)}), z_27118, get(get(K2_27116, NM(500), SITE(30221)), NM(42), SITE(30222))}; invoke(t47846, NM(1596), SITE(30223), t47847, uint32_t(3)); }); });
Value P15_27123 = ({ const Value t47849[] = {K2_27116, Value(X_27117), z_27118, get(K2_27116, NM(190), SITE(30224)), Value(dir_27119)}; call(G.spot_3091, undefined, t47849, uint32_t(5)); }); Value o_27124 = ({ const Value t47850 = K2_27116; ({ const Value t47851[] = {Value(((num(i_27122) * 7.0) + 3.0))}; invoke(t47850, NM(631), SITE(30225), t47851, uint32_t(1)); }); }); Value tint4_27125 = Value(function(w2987, "tint4", 1, {K2_27116}, 2));
(void)({ Value t47854 = ({ Obj* t47852 = object(2); copyInto(t47852, o_27124); t47852->put(NM(283), TX(2162)); Value{t47852}; }); f2965(P15_27123, roll5_27120, t47854, tint4_27125, ({ const Value t47853 = load_27121; !truthy(t47853) ? t47853 : Value(function(w2988, "", 1, {K2_27116, load_27121}, 2)); })); });
return undefined;
}
// shop 99326
double f2998(Value K2_27167, Value P15_27168, Value r4_27169, Value mat5_27170, Value id_27171, Value X_27172) { Globals& G = *now_; 
Value k_27173 = ({ const Value t47978[] = {Value(1.0)}; call(r4_27169, undefined, t47978, uint32_t(1)); }); Value lit8_27174 = get(get(K2_27167, NM(207), SITE(30299)), NM(65), SITE(30300)); Value col_27175 = ({ Value t47980 = G.STRONG_3088; element(t47980, double(i32((num(({ const Value t47979[] = {Value(2.0)}; call(r4_27169, undefined, t47979, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27176 = ({ Value t47982 = G.STRONG_3088; element(t47982, double(i32((num(({ const Value t47981[] = {Value(3.0)}; call(r4_27169, undefined, t47981, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27177 = ({ const Value t47983[] = {({ const Value t47985 = ({ const Value t47984[] = {get(K2_27167, NM(500), SITE(30301)), X_27172, TX(2173)}; call(G.wordAt_998, undefined, t47984, uint32_t(3)); }); truthy(t47985) ? t47985 : listed({TX(2174)}); }), id_27171}; call(G.pickOf_1000, undefined, t47983, uint32_t(2)); }); bool all6_27178 = less(get(P15_27168, NM(302), SITE(30302)), Value(4.0), 1); double W9_27180 = (less(k_27173, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t47986[] = {Value(5.0)}; call(r4_27169, undefined, t47986, uint32_t(1)); })))));
if (less(k_27173, Value(0.2), 0)) {
{
(void)({ const Value t47987 = P15_27168; ({ const Value t47988[] = {Value(0.0), Value(0.15), Value(W9_27180), Value(2.5), ({ const Value t47989[] = {col_27175}; call(mat5_27170, undefined, t47989, uint32_t(1)); })}; invoke(t47987, NM(476), SITE(30303), t47988, uint32_t(5)); }); });
if (all6_27178) {
(void)({ const Value t47990 = P15_27168; ({ const Value t47991[] = {({ const Value t47992 = global(NM(122), SITE(30304)); ({ const Value t47993[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3003, "", 2, {}, 2))}; invoke(t47992, NM(123), SITE(30305), t47993, uint32_t(2)); }); }), ({ const Value t47994 = K2_27167; ({ const Value t47995[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47994, NM(555), SITE(30306), t47995, uint32_t(2)); }); }), Value(0.7)}; invoke(t47990, NM(210), SITE(30307), t47991, uint32_t(3)); }); });
}
(void)f3001(0.6, 2.6, 1.05, 1.1, P15_27168, K2_27167, r4_27169, lit8_27174, all6_27178);
(void)({ const Value t47996 = P15_27168; ({ const Value t47997[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t47998[] = {col2_27176}; call(mat5_27170, undefined, t47998, uint32_t(1)); })}; invoke(t47996, NM(562), SITE(30308), t47997, uint32_t(2)); }); });
(void)f3002(4.2, P15_27168, mat5_27170, col_27175);
(void)({ const Value t47999 = P15_27168; ({ const Value t48000[] = {Value(0.0), Value(2.65), Value(W9_27180), Value(0.75), ({ const Value t48001[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27170, undefined, t48001, uint32_t(1)); })}; invoke(t47999, NM(476), SITE(30309), t48000, uint32_t(5)); }); });
(void)({ const Value t48002 = P15_27168; ({ const Value t48003[] = {word5_27177, Value((W9_27180 / 2.0)), Value(2.82), ({ const Value t48004[] = {word5_27177, Value((W9_27180 * 0.9)), Value(0.56)}; call(G.fitOf_1007, undefined, t48004, uint32_t(3)); }), ({ const Value t48005 = K2_27167; ({ const Value t48006[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48005, NM(555), SITE(30310), t48006, uint32_t(2)); }); })}; invoke(t48002, NM(39), SITE(30311), t48003, uint32_t(5)); }); });
}
} else {
if (less(k_27173, Value(0.62), 0)) {
{
double H7_27195 = 3.1; double top3_27196 = (4.5 + (0.5 * num(({ const Value t48007[] = {Value(6.0)}; call(r4_27169, undefined, t48007, uint32_t(1)); })))); Value step5_27197 = ({ const Value t48008[] = {Value(7.0)}; call(r4_27169, undefined, t48008, uint32_t(1)); });
(void)({ const Value t48009 = P15_27168; ({ const Value t48010[] = {Value(0.0), Value(0.0), Value(W9_27180), Value(H7_27195), ({ const Value t48011[] = {col_27175}; call(mat5_27170, undefined, t48011, uint32_t(1)); })}; invoke(t48009, NM(476), SITE(30312), t48010, uint32_t(5)); }); });
(void)({ const Value t48012 = P15_27168; ({ const Value t48013[] = {(less(step5_27197, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27195)}), listed({Value(0.0), Value((top3_27196 - 0.5))}), listed({Value((W9_27180 * 0.25)), Value((top3_27196 - 0.5))}), listed({Value((W9_27180 * 0.25)), Value(top3_27196)}), listed({Value((W9_27180 * 0.75)), Value(top3_27196)}), listed({Value((W9_27180 * 0.75)), Value((top3_27196 - 0.5))}), listed({Value(W9_27180), Value((top3_27196 - 0.5))}), listed({Value(W9_27180), Value(H7_27195)})}) : (less(step5_27197, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27195)}), listed({Value(0.0), Value((top3_27196 - 0.3))}), listed({Value(W9_27180), Value((top3_27196 - 0.3))}), listed({Value(W9_27180), Value(H7_27195)})}) : listed({listed({Value(0.0), Value(H7_27195)}), listed({Value(0.0), Value((top3_27196 - 0.6))}), listed({Value((W9_27180 / 2.0)), Value((top3_27196 + 0.3))}), listed({Value(W9_27180), Value((top3_27196 - 0.6))}), listed({Value(W9_27180), Value(H7_27195)})}))), ({ const Value t48014[] = {col_27175}; call(mat5_27170, undefined, t48014, uint32_t(1)); })}; invoke(t48012, NM(562), SITE(30313), t48013, uint32_t(2)); }); });
(void)({ const Value t48015 = P15_27168; ({ const Value t48016[] = {Value(0.0), Value(0.0), Value(W9_27180), Value(0.6), ({ const Value t48017[] = {col2_27176}; call(mat5_27170, undefined, t48017, uint32_t(1)); }), Value(false)}; invoke(t48015, NM(476), SITE(30314), t48016, uint32_t(6)); }); });
(void)f3001(0.7, (W9_27180 * 0.42), MISSING, MISSING, P15_27168, K2_27167, r4_27169, lit8_27174, all6_27178);
(void)f3002((W9_27180 * 0.62), P15_27168, mat5_27170, col_27175);
(void)({ const Value t48018 = P15_27168; ({ const Value t48019[] = {Value((W9_27180 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t48020[] = {K2_27167, ({ const Value t48021[] = {Value(11.0)}; call(r4_27169, undefined, t48021, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48020, uint32_t(2)); })}; invoke(t48018, NM(476), SITE(30315), t48019, uint32_t(5)); }); });
(void)f3000((H7_27195 + 0.35), 0.8, col_27175, P15_27168, word5_27177, W9_27180, K2_27167, lit8_27174);
if (less(({ const Value t48022[] = {Value(8.0)}; call(r4_27169, undefined, t48022, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t48023 = P15_27168; ({ const Value t48024[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27180), Value(3.0)}), listed({Value((W9_27180 + 0.3)), Value(2.55)})}), ({ const Value t48025[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27170, undefined, t48025, uint32_t(1)); })}; invoke(t48023, NM(562), SITE(30316), t48024, uint32_t(2)); }); });
(void)({ const Value t48026 = P15_27168; ({ const Value t48027[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27180 * 0.5)), Value(0.0)}), listed({Value((W9_27180 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27180), Value(0.0)}), listed({Value(W9_27180), Value(2.6)})})}), ({ const Value t48028[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27170, undefined, t48028, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27168, NM(302), SITE(30317))))))}; invoke(t48026, NM(210), SITE(30318), t48027, uint32_t(3)); }); });
}
}
if (less(lit8_27174, Value(0.25), 1)) {
(void)({ const Value t48029[] = {K2_27167, ({ const Value t48030 = P15_27168; ({ const Value t48031[] = {Value((W9_27180 * 0.35))}; invoke(t48030, NM(477), SITE(30319), t48031, uint32_t(1)); }); }), ({ const Value t48032 = P15_27168; ({ const Value t48033[] = {Value(2.3)}; invoke(t48032, NM(560), SITE(30320), t48033, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27168, NM(302), SITE(30321))))), G.WARM13_3086, Value((0.3 * num(lit8_27174)))}; call(G.glow2_2826, undefined, t48029, uint32_t(6)); });
}
}
} else {
if (less(k_27173, Value(0.8), 0)) {
{
(void)({ const Value t48034[] = {K2_27167, P15_27168, mat5_27170, Value(((num(id_27171) * 7.0) + 3.0)), made(SHAPE(521), {Value(W9_27180), Value(2.8), col_27175, ({ const Value t48035[] = {K2_27167}; call(G.lampOn2_3115, undefined, t48035, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7654, undefined, t48034, uint32_t(5)); });
if (less(({ const Value t48036[] = {Value(8.0)}; call(r4_27169, undefined, t48036, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48037 = P15_27168; ({ const Value t48038[] = {Value((W9_27180 * 0.2)), Value(3.1), Value((W9_27180 * 0.6)), Value(0.7), ({ const Value t48039[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27170, undefined, t48039, uint32_t(1)); })}; invoke(t48037, NM(476), SITE(30322), t48038, uint32_t(5)); }); });
(void)({ const Value t48040 = P15_27168; ({ const Value t48041[] = {word5_27177, Value((W9_27180 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27180 * 0.56) / num(lengthOf(word5_27177, SITE(30323)))) * 1.7))), ({ const Value t48042 = K2_27167; ({ const Value t48043[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48042, NM(555), SITE(30324), t48043, uint32_t(2)); }); })}; invoke(t48040, NM(39), SITE(30325), t48041, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27198 = 6.2; Value wall6_27199 = ({ const Value t48044[] = {col_27175}; call(mat5_27170, undefined, t48044, uint32_t(1)); });
(void)({ const Value t48045 = P15_27168; ({ const Value t48046[] = {Value(0.0), Value(0.0), Value(W9_27180), Value(H7_27198), wall6_27199}; invoke(t48045, NM(476), SITE(30326), t48046, uint32_t(5)); }); });
(void)({ const Value t48047 = P15_27168; ({ const Value t48048[] = {Value((-0.3)), Value(3.0), Value((W9_27180 + 0.6)), Value(0.3), ({ const Value t48049[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27170, undefined, t48049, uint32_t(1)); })}; invoke(t48047, NM(476), SITE(30327), t48048, uint32_t(5)); }); });
(void)({ const Value t48050 = P15_27168; ({ const Value t48051[] = {Value((-0.2)), Value(H7_27198), Value((W9_27180 + 0.4)), Value(0.4), ({ const Value t48052[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27170, undefined, t48052, uint32_t(1)); })}; invoke(t48050, NM(476), SITE(30328), t48051, uint32_t(5)); }); });
{ double e_27200 = 0.0;
for (; (e_27200 < 3.0); (e_27200 = (e_27200 + 1.0))) {
(void)({ const Value t48054 = P15_27168; ({ const Value t48055[] = {Value((W9_27180 * (0.12 + (0.29 * e_27200)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48056[] = {K2_27167, ({ const Value t48057[] = {Value((12.0 + e_27200))}; call(r4_27169, undefined, t48057, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48056, uint32_t(2)); })}; invoke(t48054, NM(476), SITE(30329), t48055, uint32_t(5)); }); });
} }
if (all6_27178) {
{
(void)({ const Value t48058 = P15_27168; ({ const Value t48059[] = {({ Arr* t48060 = array(2); t48060->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27180 + 0.2)), Value(4.2)})})); spread(t48060, ({ const Value t48061 = global(NM(122), SITE(30330)); ({ const Value t48062[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3004, "", 2, {Value(W9_27180)}, 2))}; invoke(t48061, NM(123), SITE(30331), t48062, uint32_t(2)); }); })); Value{t48060}; }), ({ const Value t48063[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27170, undefined, t48063, uint32_t(1)); }), Value(1.0)}; invoke(t48058, NM(210), SITE(30332), t48059, uint32_t(3)); }); });
(void)({ const Value t48064 = P15_27168; ({ const Value t48065[] = {listed({listed({listed({Value((W9_27180 * 0.2)), Value((H7_27198 + 0.4))}), listed({Value((W9_27180 * 0.2)), Value((H7_27198 + 1.6))})}), listed({listed({Value((W9_27180 * 0.7)), Value((H7_27198 + 0.4))}), listed({Value((W9_27180 * 0.7)), Value((H7_27198 + 1.3))})})}), get(K2_27167, NM(190), SITE(30333)), Value(0.8)}; invoke(t48064, NM(210), SITE(30334), t48065, uint32_t(3)); }); });
}
}
(void)f3001(0.6, (W9_27180 * 0.5), MISSING, MISSING, P15_27168, K2_27167, r4_27169, lit8_27174, all6_27178);
(void)f3002((W9_27180 * 0.7), P15_27168, mat5_27170, col_27175);
(void)f3000(2.5, 0.5, col_27175, P15_27168, word5_27177, W9_27180, K2_27167, lit8_27174);
(void)f2974(K2_27167, ({ Obj* t48066 = object(5); copyInto(t48066, P15_27168); t48066->put(NM(477), Value(function(w3005, "X", 1, {P15_27168}, 2))); t48066->put(NM(560), Value(function(w3006, "Y", 1, {P15_27168, Value(H7_27198)}, 2))); t48066->put(NM(476), get(P15_27168, NM(476), SITE(30335))); t48066->put(NM(562), get(P15_27168, NM(562), SITE(30336))); Value{t48066}; }), mat5_27170, (W9_27180 * 0.8), 0.0);
}
}
}
}
return W9_27180;
}
// jag 99518
double f3022(double q2_27350, Value K2_27293, Value n3_27294, Value i0_27296) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48456[] = {get(get(K2_27293, NM(500), SITE(30570)), NM(492), SITE(30571)), add(Value(1810.0), n3_27294), add(i0_27296, Value(q2_27350))}; call(G.hash_268, undefined, t48456, uint32_t(3)); }))));
}
// function 99938
Value w3046(const Call& c) { (void)c;     Value q2_27561 = c[0]; 
return add(q2_27561, Value(((250.0 - num(q2_27561)) * 0.35)));
}
// r4 109565
Value f3277(double e_29614, Value world_29600, Value n3_29587, Box* i_29607) { Globals& G = *now_; 
return ({ const Value t53166[] = {get(world_29600, NM(492), SITE(33277)), Value(((1700.0 + e_29614) + (num(n3_29587) * 11.0))), i_29607->v}; call(G.hash_268, undefined, t53166, uint32_t(3)); });
}
// deco 111245
bool f3297(double X_29817, Value world_29799) { 
return equal(get(({ const Value t53507 = world_29799; ({ const Value t53508[] = {Value(X_29817), Value(12.0)}; invoke(t53507, NM(81), SITE(33527), t53508, uint32_t(2)); }); }), NM(650), SITE(33528)), TX(2246));
}
// function 111271
Value w3304(const Call& c) { (void)c;   const Value world_29830 = c.fn->held_()[0];  Value q2_29851 = c[0]; 
return ({ const Value t53548 = world_29830; ({ const Value t53549[] = {q2_29851}; invoke(t53548, NM(42), SITE(33554), t53549, uint32_t(1)); }); });
}
// function 115259
Value w3393(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30658 = c.fn->held_()[0];  Value e_30661 = c[0]; 
return ({ Obj* t55609 = object(3); copyInto(t55609, e_30661); t55609->put(NM(971), ({ const Value t55610[] = {Value(((num(get(e_30661, NM(81), SITE(34666))) - num(s2_30658)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55610, uint32_t(3)); })); t55609->put(NM(1114), Value(({ Value t55611 = get(e_30661, NM(1114), SITE(34667)); (num(t55611) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30661, NM(81), SITE(34668))) - num(s2_30658)))) / 8.0)))); }))); Value{t55609}; });
}
// lanterns 116647
Value f3409(Value K2_30756, Value Q6_30757, double z_30758) { Globals& G = *now_; 
const Value t55749 = K2_30756; needObject(t55749); Value c2_30759 = get(t55749, NM(186), SITE(34761)); double G_2_30760 = 11.0; double q2_30761 = ({ Value t55750 = add(Value(z_30758), get(K2_30756, NM(587), SITE(34762))); (num(t55750) / num(get(K2_30756, NM(116), SITE(34763)))); }); double x02_30762 = ({ Value t55754 = get(K2_30756, NM(103), SITE(34764)); (num(t55754) - (({ Value t55753 = ({ const Value t55751 = K2_30756; ({ const Value t55752[] = {get(K2_30756, NM(103), SITE(34765)), Value(z_30758)}; invoke(t55751, NM(592), SITE(34766), t55752, uint32_t(2)); }); }); (num(t55753) - num(get(get(K2_30756, NM(476), SITE(34767)), NM(7), SITE(34768)))); }) * q2_30761)); }); Value x12_30763 = ({ Value t55758 = get(K2_30756, NM(103), SITE(34769)); add(t55758, Value((({ Value t55757 = get(K2_30756, NM(595), SITE(34770)); (num(t55757) - num(({ const Value t55755 = K2_30756; ({ const Value t55756[] = {get(K2_30756, NM(103), SITE(34771)), Value(z_30758)}; invoke(t55755, NM(592), SITE(34772), t55756, uint32_t(2)); }); }))); }) * q2_30761))); }); double m3_30764 = (1.0 / q2_30761); Value C7_30765 = listed({G.WARM21_3624, G.ROSE_3626, G.AMBER_3628, G.TEAL_3627, G.WARM21_3624});
{ double i_30766 = std::floor((x02_30762 / G_2_30760));
for (; ({ double t55760 = i_30766; (t55760 <= std::ceil((num(x12_30763) / G_2_30760))); }); (i_30766 = (i_30766 + 1.0))) {
{
double a2_30767 = (i_30766 * G_2_30760); double b_30768 = (a2_30767 + G_2_30760);
if ((less(Value(a2_30767), add(({ const Value t55761 = Q6_30757; ({ const Value t55762[] = {Value(z_30758)}; invoke(t55761, NM(60), SITE(34773), t55762, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30768 > (num(({ const Value t55763 = Q6_30757; ({ const Value t55764[] = {Value(z_30758)}; invoke(t55763, NM(129), SITE(34774), t55764, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30769 = add(({ const Value t55765 = Q6_30757; ({ const Value t55766[] = {Value(a2_30767)}; invoke(t55765, NM(640), SITE(34775), t55766, uint32_t(1)); }); }), Value(0.3)); Value y_30770 = ({ const Value t55767 = K2_30756; ({ const Value t55768[] = {add(g_30769, Value(5.2)), Value(z_30758)}; invoke(t55767, NM(593), SITE(34776), t55768, uint32_t(2)); }); }); Value xa_30771 = ({ const Value t55769 = K2_30756; ({ const Value t55770[] = {Value(a2_30767), Value(z_30758)}; invoke(t55769, NM(592), SITE(34777), t55770, uint32_t(2)); }); }); Value xb_30772 = ({ const Value t55771 = K2_30756; ({ const Value t55772[] = {Value(b_30768), Value(z_30758)}; invoke(t55771, NM(592), SITE(34778), t55772, uint32_t(2)); }); });
(void)({ const Value t55777 = ({ const Value t55773 = K2_30756; ({ const Value t55774[] = {({ const Value t55775 = get(K2_30756, NM(207), SITE(34779)); ({ const Value t55776[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55775, NM(193), SITE(34780), t55776, uint32_t(1)); }); }), Value(0.9)}; invoke(t55773, NM(555), SITE(34781), t55774, uint32_t(2)); }); }); set(c2_30759, NM(289), t55777, SITE(34782)); t55777; });
(void)({ const double t55778 = Jmax(1.0, (0.09 * m3_30764)); set(c2_30759, NM(290), Value(t55778), SITE(34783)); t55778; });
(void)({ const Value t55779 = c2_30759; invoke(t55779, NM(119), SITE(34784), nullptr, uint32_t(0)); });
(void)({ const Value t55780 = c2_30759; ({ const Value t55781[] = {xa_30771, ({ const Value t55782 = K2_30756; ({ const Value t55783[] = {g_30769, Value(z_30758)}; invoke(t55782, NM(593), SITE(34785), t55783, uint32_t(2)); }); })}; invoke(t55780, NM(326), SITE(34786), t55781, uint32_t(2)); }); });
(void)({ const Value t55784 = c2_30759; ({ const Value t55785[] = {xa_30771, Value((num(y_30770) - (0.1 * m3_30764)))}; invoke(t55784, NM(276), SITE(34787), t55785, uint32_t(2)); }); });
(void)({ const Value t55786 = c2_30759; invoke(t55786, NM(291), SITE(34788), nullptr, uint32_t(0)); });
(void)({ const double t55787 = 0.8; set(c2_30759, NM(290), Value(t55787), SITE(34789)); t55787; });
(void)({ const Value t55788 = c2_30759; invoke(t55788, NM(119), SITE(34790), nullptr, uint32_t(0)); });
(void)({ const Value t55789 = c2_30759; ({ const Value t55790[] = {xa_30771, y_30770}; invoke(t55789, NM(326), SITE(34791), t55790, uint32_t(2)); }); });
(void)({ const Value t55791 = c2_30759; ({ const Value t55792[] = {Value((num(add(xa_30771, xb_30772)) / 2.0)), add(y_30770, Value((2.0 * m3_30764))), xb_30772, y_30770}; invoke(t55791, NM(327), SITE(34792), t55792, uint32_t(4)); }); });
(void)({ const Value t55793 = c2_30759; invoke(t55793, NM(291), SITE(34793), nullptr, uint32_t(0)); });
{ double k_30773 = 1.0;
for (; (k_30773 < 9.0); (k_30773 = (k_30773 + 1.0))) {
{
double u_30774 = (k_30773 / 9.0); Value x_30775 = ({ const Value t55795[] = {xa_30771, xb_30772, Value(u_30774)}; call(G.mix3_265, undefined, t55795, uint32_t(3)); }); Value Y_30776 = add(add(y_30770, Value(((((((4.0 * m3_30764) * u_30774) * (1.0 - u_30774)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30764))); Value l_30777 = element(C7_30765, ((Jmod(({ double t55797 = k_30773; (t55797 + (i_30766 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t55796 = k_30773; (t55796 + (i_30766 * 3.0)); })), 5.0)));
(void)({ const Value t55804 = ({ const Value t55798 = K2_30756; ({ const Value t55799[] = {({ const Value t55800 = K2_30756; ({ const Value t55801[] = {({ const Value t55802 = get(K2_30756, NM(207), SITE(34794)); ({ const Value t55803[] = {l_30777}; invoke(t55802, NM(193), SITE(34795), t55803, uint32_t(1)); }); }), l_30777, get(get(K2_30756, NM(207), SITE(34796)), NM(65), SITE(34797))}; invoke(t55800, NM(556), SITE(34798), t55801, uint32_t(3)); }); })}; invoke(t55798, NM(555), SITE(34799), t55799, uint32_t(1)); }); }); set(c2_30759, NM(27), t55804, SITE(34800)); t55804; });
(void)({ const Value t55805 = c2_30759; invoke(t55805, NM(119), SITE(34801), nullptr, uint32_t(0)); });
(void)({ const Value t55806 = c2_30759; ({ const Value t55807[] = {x_30775, Y_30776, Value(Jmax(1.0, (0.13 * m3_30764))), Value(0.0), Value(G.TAU48_3642)}; invoke(t55806, NM(275), SITE(34802), t55807, uint32_t(5)); }); });
(void)({ const Value t55808 = c2_30759; invoke(t55808, NM(204), SITE(34803), nullptr, uint32_t(0)); });
if (truthy(({ const bool t55809 = less(get(get(K2_30756, NM(207), SITE(34804)), NM(65), SITE(34805)), Value(0.1), 1); !t55809 ? Value(t55809) : Value(Jmod(k_30773, 2.0)); }))) {
(void)({ const Value t55810[] = {K2_30756, x_30775, Y_30776, Value((1.1 * m3_30764)), l_30777, Value((0.5 * num(get(get(K2_30756, NM(207), SITE(34806)), NM(65), SITE(34807)))))}; call(G.glow3_3175, undefined, t55810, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// hanging 116809
Value f3422(Value K2_30863, Value Q6_30864, double z_30865, Value o_30866) { Globals& G = *now_; 
const Value t55977 = listOf(({ const Value t55976[] = {K2_30863, Value(z_30865), Value(40.0)}; call(G.span3_3681, undefined, t55976, uint32_t(3)); })); Value x02_30867 = element(t55977, 0.0); Value x12_30868 = element(t55977, 1.0); double m3_30869 = ({ Value t55978 = get(K2_30863, NM(116), SITE(34926)); (num(t55978) / num(add(Value(z_30865), get(K2_30863, NM(587), SITE(34927))))); }); Value see3_30870 = add(({ const Value t55979[] = {K2_30863, Value(z_30865)}; call(G.up2_3694, undefined, t55979, uint32_t(2)); }), Value(5.0));
{ Box* i_30871 = box(Value(std::floor((num(x02_30867) / num(get(o_30866, NM(1726), SITE(34928)))))));
for (bool t55980 = false;; t55980 = true) { if (t55980) { i_30871 = box(i_30871->v); (i_30871->v = Value((num(i_30871->v) + 1.0)));
 } if (!({ Value t55981 = i_30871->v; less(t55981, Value(std::ceil((num(x12_30868) / num(get(o_30866, NM(1726), SITE(34929)))))), 2); })) break;
{

if (({ Value t55983 = f3423(0.0, Q6_30864, z_30865, i_30871); less(t55983, ({ const Value t55982 = get(o_30866, NM(87), SITE(34930)); !t55982.none() ? t55982 : Value(0.4); }), 1); })) {
continue;
}
double X_30873 = ({ Value t55985 = ({ Value t55984 = add(i_30871->v, Value(0.5)); add(t55984, Value((0.3 * (num(f3423(1.0, Q6_30864, z_30865, i_30871)) - 0.5)))); }); (num(t55985) * num(get(o_30866, NM(1726), SITE(34931)))); }); Value R6_30874 = ({ const Value t55986 = Q6_30864; ({ const Value t55987[] = {Value(X_30873), Value(z_30865)}; invoke(t55986, NM(565), SITE(34932), t55987, uint32_t(2)); }); }); Value D11_30875 = ({ double t55990 = double(i32((num(f3423(2.0, Q6_30864, z_30865, i_30871)) * 5.0)) | i32(0.0)); f3413(Q6_30864, Value((z_30865 + 1.0)), t55990, ({ Obj* t55988 = object(2); copyInto(t55988, o_30866); t55988->put(NM(83), ({ const Value t55989 = get(o_30866, NM(83), SITE(34933)); truthy(t55989) ? t55989 : TX(2299); })); Value{t55988}; })); });
if ((((less(R6_30874, ({ Value t55992 = get(D11_30875, NM(140), SITE(34934)); add(t55992, ({ const Value t55991 = get(o_30866, NM(735), SITE(34935)); !t55991.none() ? t55991 : Value(34.0); })); }), 0) || less(Value(((num(R6_30874) - num(get(D11_30875, NM(140), SITE(34936)))) - 8.0)), see3_30870, 1)) || less(Value(X_30873), add(({ const Value t55993 = Q6_30864; ({ const Value t55994[] = {Value(z_30865)}; invoke(t55993, NM(60), SITE(34937), t55994, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_30873 > (num(({ const Value t55995 = Q6_30864; ({ const Value t55996[] = {Value(z_30865)}; invoke(t55995, NM(129), SITE(34938), t55996, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t55997[] = {K2_30863, glue({get(D11_30875, NM(83), SITE(34939)), TX(254), get(D11_30875, NM(4), SITE(34940)), TX(254), get(D11_30875, NM(140), SITE(34941)), TX(254), get(D11_30875, NM(1723), SITE(34942))}), Value((num(get(D11_30875, NM(4), SITE(34943))) * 1.5)), Value(((-num(get(D11_30875, NM(140), SITE(34944)))) - 24.0)), Value(9.0), ({ const Value t55998 = K2_30863; ({ const Value t55999[] = {Value(X_30873), Value(z_30865)}; invoke(t55998, NM(592), SITE(34945), t55999, uint32_t(2)); }); }), ({ const Value t56000 = K2_30863; ({ const Value t56001[] = {add(add(add(({ const Value t56002 = Q6_30864; ({ const Value t56003[] = {Value(X_30873)}; invoke(t56002, NM(640), SITE(34946), t56003, uint32_t(1)); }); }), R6_30874), Value(5.0)), Value((z_30865 * 0.015))), Value(z_30865)}; invoke(t56000, NM(593), SITE(34947), t56001, uint32_t(2)); }); }), Value(m3_30869), Value(function(w3424, "", 1, {D11_30875}, 2))}; call(G.lay2_7772, undefined, t55997, uint32_t(9)); });
}
} }
return undefined;
}
// function 116843
Value w3428(const Call& c) { (void)c;   const Value c2_30897 = c.fn->held_()[0];   
return ({ const Value t56070 = c2_30897; invoke(t56070, NM(204), SITE(34987), nullptr, uint32_t(0)); });
}
// tube7 116937
Value f3434(Value K2_30970, Value Q6_30971, double z_30972, double H7_30973, Value o_30974) { Globals& G = *now_; if (missing(o_30974)) o_30974 = Value(object()); 
if (truthy(get(K2_30970, NM(1720), SITE(35083)))) {
{
(void)({ const Value t56220 = K2_30970; ({ const Value t56221[] = {TX(2302), made(SHAPE(554), {Value(z_30972), Value(H7_30973), ({ const Value t56222 = get(o_30974, NM(51), SITE(35084)); truthy(t56222) ? t56222 : Value(2.0); })})}; invoke(t56220, NM(1720), SITE(35085), t56221, uint32_t(2)); }); });
return undefined;
}
}
const Value t56223 = K2_30970; needObject(t56223); Value c2_30975 = get(t56223, NM(186), SITE(35086)); Value f3_30976 = get(t56223, NM(116), SITE(35087)); Value dz_30977 = get(t56223, NM(587), SITE(35088)); Value time_30978 = get(t56223, NM(502), SITE(35089)); const Value t56225 = listOf(({ const Value t56224[] = {K2_30970, Value(z_30972), Value(30.0)}; call(G.span3_3681, undefined, t56224, uint32_t(3)); })); Value x02_30979 = element(t56225, 0.0); Value x12_30980 = element(t56225, 1.0); double a2_30981 = Jmax(num(x02_30979), num(({ const Value t56226 = Q6_30971; ({ const Value t56227[] = {Value(z_30972)}; invoke(t56226, NM(60), SITE(35090), t56227, uint32_t(1)); }); }))); double b_30982 = Jmin(num(x12_30980), num(({ const Value t56228 = Q6_30971; ({ const Value t56229[] = {Value(z_30972)}; invoke(t56228, NM(129), SITE(35091), t56229, uint32_t(1)); }); })));
if ((b_30982 <= a2_30981)) {
return undefined;
}
double m3_30983 = (num(f3_30976) / num(add(Value(z_30972), dz_30977))); double G22_30984 = 46.0; Value st6_30987 = ({ const Value t56230 = K2_30970; ({ const Value t56231[] = {({ const Value t56232 = get(K2_30970, NM(207), SITE(35092)); ({ const Value t56233[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t56232, NM(193), SITE(35093), t56233, uint32_t(1)); }); }), get(get(K2_30970, NM(207), SITE(35094)), NM(104), SITE(35095)), Value(0.15)}; invoke(t56230, NM(556), SITE(35096), t56231, uint32_t(3)); }); });
(void)({ const Value t56234 = c2_30975; invoke(t56234, NM(119), SITE(35097), nullptr, uint32_t(0)); });
{ double X_30994 = (std::ceil((a2_30981 / G22_30984)) * G22_30984);
for (; (X_30994 < b_30982); (void)(X_30994 = (X_30994 + G22_30984))) {
{
Value x_30995 = ({ const Value t56236 = K2_30970; ({ const Value t56237[] = {Value(X_30994), Value(z_30972)}; invoke(t56236, NM(592), SITE(35098), t56237, uint32_t(2)); }); }); Value Y_30996 = ({ const Value t56238 = K2_30970; ({ const Value t56239[] = {({ const Value t56240 = Q6_30971; ({ const Value t56241[] = {Value(X_30994)}; invoke(t56240, NM(640), SITE(35099), t56241, uint32_t(1)); }); }), Value(z_30972)}; invoke(t56238, NM(593), SITE(35100), t56239, uint32_t(2)); }); });
(void)({ const Value t56242 = c2_30975; ({ const Value t56243[] = {x_30995, f3435(X_30994, (-0.4), K2_30970, Q6_30971, H7_30973, z_30972)}; invoke(t56242, NM(326), SITE(35101), t56243, uint32_t(2)); }); });
(void)({ const Value t56244 = c2_30975; ({ const Value t56245[] = {x_30995, Y_30996}; invoke(t56244, NM(276), SITE(35102), t56245, uint32_t(2)); }); });
(void)({ const Value t56246 = c2_30975; ({ const Value t56247[] = {Value((num(x_30995) - (4.0 * m3_30983))), f3435(X_30994, (-0.4), K2_30970, Q6_30971, H7_30973, z_30972)}; invoke(t56246, NM(326), SITE(35103), t56247, uint32_t(2)); }); });
(void)({ const Value t56248 = c2_30975; ({ const Value t56249[] = {x_30995, f3435(X_30994, (-4.0), K2_30970, Q6_30971, H7_30973, z_30972)}; invoke(t56248, NM(276), SITE(35104), t56249, uint32_t(2)); }); });
(void)({ const Value t56250 = c2_30975; ({ const Value t56251[] = {add(x_30995, Value((4.0 * m3_30983))), f3435(X_30994, (-0.4), K2_30970, Q6_30971, H7_30973, z_30972)}; invoke(t56250, NM(276), SITE(35105), t56251, uint32_t(2)); }); });
}
} }
(void)({ const Value t56254 = ({ const Value t56252 = K2_30970; ({ const Value t56253[] = {st6_30987}; invoke(t56252, NM(555), SITE(35106), t56253, uint32_t(1)); }); }); set(c2_30975, NM(289), t56254, SITE(35107)); t56254; });
(void)({ const double t56255 = Jmax(1.0, (0.9 * m3_30983)); set(c2_30975, NM(290), Value(t56255), SITE(35108)); t56255; });
(void)({ const Value t56256 = c2_30975; invoke(t56256, NM(291), SITE(35109), nullptr, uint32_t(0)); });
(void)f3436(1.7, (4.4 * m3_30983), ({ const Value t56257 = K2_30970; ({ const Value t56258[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_30970, NM(207), SITE(35110)), NM(65), SITE(35111))))))}; invoke(t56257, NM(555), SITE(35112), t56258, uint32_t(2)); }); }), c2_30975, K2_30970, a2_30981, z_30972, G22_30984, b_30982, Q6_30971, H7_30973);
for (Walk t56259(({ const Value t56261[] = {Q6_30971, Value(z_30972), time_30978, ({ const Value t56262 = get(o_30974, NM(51), SITE(35115)); truthy(t56262) ? t56262 : Value(2.0); })}; call(G.tubesAt_3685, undefined, t56261, uint32_t(4)); })); t56259.next();) { const Value t56260 = t56259.now(); needObject(t56260); Value X_30997 = get(t56260, NM(477), SITE(35113)); Value d_30998 = get(t56260, NM(550), SITE(35114));
{
{ double e_30999 = 0.0;
for (; (e_30999 < 5.0); (e_30999 = (e_30999 + 1.0))) {
{
double xa_31000 = ((num(X_30997) - ((num(d_30998) * e_30999) * 13.4)) - 6.4); double xb_31001 = (xa_31000 + 12.8);
if (((xb_31001 < a2_30981) || (xa_31000 > b_30982))) {
continue;
}
Value p_31002 = ({ const Value t56264 = K2_30970; ({ const Value t56265[] = {Value(Jmax(a2_30981, xa_31000)), Value(z_30972)}; invoke(t56264, NM(592), SITE(35116), t56265, uint32_t(2)); }); }); Value q2_31003 = ({ const Value t56266 = K2_30970; ({ const Value t56267[] = {Value(Jmin(b_30982, xb_31001)), Value(z_30972)}; invoke(t56266, NM(592), SITE(35117), t56267, uint32_t(2)); }); }); Value Y_31004 = f3435(xa_31000, 0.2, K2_30970, Q6_30971, H7_30973, z_30972);
(void)({ const Value t56274 = ({ const Value t56268 = K2_30970; ({ const Value t56269[] = {({ const Value t56270 = K2_30970; ({ const Value t56271[] = {({ const Value t56272 = get(K2_30970, NM(207), SITE(35118)); ({ const Value t56273[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t56272, NM(193), SITE(35119), t56273, uint32_t(1)); }); }), G.WHITE20_3678, Value(0.2)}; invoke(t56270, NM(556), SITE(35120), t56271, uint32_t(3)); }); })}; invoke(t56268, NM(555), SITE(35121), t56269, uint32_t(1)); }); }); set(c2_30975, NM(27), t56274, SITE(35122)); t56274; });
(void)({ const Value t56275 = c2_30975; ({ const Value t56276[] = {p_31002, Value((num(Y_31004) - (3.0 * m3_30983))), Value((num(q2_31003) - num(p_31002))), Value((3.0 * m3_30983))}; invoke(t56275, NM(46), SITE(35123), t56276, uint32_t(4)); }); });
(void)({ const Value t56279 = ({ const Value t56277 = K2_30970; ({ const Value t56278[] = {G.WARM21_3624, Value(0.95)}; invoke(t56277, NM(555), SITE(35124), t56278, uint32_t(2)); }); }); set(c2_30975, NM(27), t56279, SITE(35125)); t56279; });
(void)({ const Value t56280 = c2_30975; ({ const Value t56281[] = {add(p_31002, Value(1.0)), Value((num(Y_31004) - (2.3 * m3_30983))), Value(((num(q2_31003) - num(p_31002)) - 2.0)), Value((1.1 * m3_30983))}; invoke(t56280, NM(46), SITE(35126), t56281, uint32_t(4)); }); });
}
} }
}
}
(void)f3436(3.9, 0.9, ({ const Value t56282 = K2_30970; ({ const Value t56283[] = {({ const Value t56284 = K2_30970; ({ const Value t56285[] = {st6_30987, G.WHITE20_3678, Value(0.3)}; invoke(t56284, NM(556), SITE(35127), t56285, uint32_t(3)); }); }), Value(0.8)}; invoke(t56282, NM(555), SITE(35128), t56283, uint32_t(2)); }); }), c2_30975, K2_30970, a2_30981, z_30972, G22_30984, b_30982, Q6_30971, H7_30973);
(void)f3436((-0.3), Jmax(1.0, (0.8 * m3_30983)), ({ const Value t56286 = K2_30970; ({ const Value t56287[] = {st6_30987}; invoke(t56286, NM(555), SITE(35129), t56287, uint32_t(1)); }); }), c2_30975, K2_30970, a2_30981, z_30972, G22_30984, b_30982, Q6_30971, H7_30973);
return undefined;
}
// r4 117023
Value f3440(double i_31044, Value id_31038) { Globals& G = *now_; 
return ({ const Value t56397[] = {id_31038, Value((7300.0 + i_31044))}; call(G.hash_268, undefined, t56397, uint32_t(2)); });
}
// function 117115
Value w3453(const Call& c) { (void)c;     Value v_31127 = c[0]; 
return Value(((num(v_31127) * 0.5) + 127.0));
}
// function 117224
Value w3462(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31148 = c.fn->held_()[0]; const double z_31175 = num(c.fn->held_()[1]); const Value thing2_31150 = c.fn->held_()[2]; const bool rock3_31147 = truthy(c.fn->held_()[3]); const Value Q6_31139 = c.fn->held_()[4]; const Value K2_31138 = c.fn->held_()[5]; const Value busy3_31145 = c.fn->held_()[6]; const Value time_31143 = c.fn->held_()[7];  Value i_31176 = c[0]; Value r4_31177 = c[1]; 
double X_31178 = (num(add(i_31176, Value(0.5))) * 15.0);
if (!f3457(Value(X_31178), Value(z_31175), Value(10.0), K2_31138, Q6_31139)) {
return undefined;
}
if (less(({ const Value t56725[] = {Value(0.0)}; call(r4_31177, undefined, t56725, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56726(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56726.next();) { Value e_31182 = t56726.now();
(void)({ Value t56730 = add(Value(X_31178), e_31182); Value t56731 = add(Value((z_31175 - 1.0)), ({ const Value t56727[] = {Value(double(i32(num(add(e_31182, Value(9.0)))) | i32(0.0)))}; call(r4_31177, undefined, t56727, uint32_t(1)); })); double t56732 = double(i32((5.0 + (2.0 * num(({ const Value t56728[] = {Value(2.0)}; call(r4_31177, undefined, t56728, uint32_t(1)); }))))) | i32(0.0)); double t56733 = double(i32((7.0 + (3.0 * num(({ const Value t56729[] = {Value(3.0)}; call(r4_31177, undefined, t56729, uint32_t(1)); }))))) | i32(0.0)); double t56734 = double(i32(double(i32(num(add(Value((num(i_31176) * 7.0)), e_31182))) | i32(0.0))) & i32(15.0)); f3460(TX(691), t56730, t56731, Value(t56732), Value(t56733), Value(t56734), get(G.TOWER2_3641, NM(574), SITE(35432)), seen4_31148, K2_31138, Q6_31139); });
}
return undefined;
}
}
double h4_31179 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56735[] = {Value(1.0)}; call(r4_31177, undefined, t56735, uint32_t(1)); })), 1.4) * (rock3_31147 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31180 = std::floor((100000.0 * num(({ const Value t56736[] = {Value(4.0)}; call(r4_31177, undefined, t56736, uint32_t(1)); }))));
Value own9_31181 = ({ const bool t56740 = less(({ const Value t56737[] = {Value(5.0)}; call(r4_31177, undefined, t56737, uint32_t(1)); }), Value(0.74), 0); !t56740 ? Value(t56740) : ({ const Value t56738[] = {get(Q6_31139, NM(1252), SITE(35433)), ({ const Value t56739[] = {Value(6.0)}; call(r4_31177, undefined, t56739, uint32_t(1)); })}; call(G.frontOf_3663, undefined, t56738, uint32_t(2)); }); });
if (truthy(own9_31181)) {
{
if (({ Value t56743 = ({ const Value t56741 = Q6_31139; ({ const Value t56742[] = {Value(X_31178), Value(z_31175)}; invoke(t56741, NM(1306), SITE(35434), t56742, uint32_t(2)); }); }); less(t56743, add(get(own9_31181, NM(140), SITE(35435)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56744[] = {K2_31138, glue({TX(2313), get(Q6_31139, NM(80), SITE(35436)), get(Q6_31139, NM(1252), SITE(35437)), TX(254), i_31176}), Value(15.6), Value((-0.3)), Value(({ Value t56747 = ({ Value t56745 = get(own9_31181, NM(140), SITE(35438)); add(t56745, get(own9_31181, NM(13), SITE(35439))); }); Jmin(num(t56747), num(({ const Value t56746[] = {K2_31138, Value(z_31175)}; call(G.up2_3694, undefined, t56746, uint32_t(2)); }))); })), ({ const Value t56748 = K2_31138; ({ const Value t56749[] = {Value(X_31178), Value(z_31175)}; invoke(t56748, NM(592), SITE(35440), t56749, uint32_t(2)); }); }), ({ const Value t56750 = K2_31138; ({ const Value t56751[] = {add(({ const Value t56752 = Q6_31139; ({ const Value t56753[] = {Value(X_31178)}; invoke(t56752, NM(640), SITE(35441), t56753, uint32_t(1)); }); }), Value(0.3)), Value(z_31175)}; invoke(t56750, NM(593), SITE(35442), t56751, uint32_t(2)); }); }), Value(({ Value t56754 = get(K2_31138, NM(116), SITE(35443)); (num(t56754) / num(add(Value(z_31175), get(K2_31138, NM(587), SITE(35444))))); })), Value(function(w3463, "", 1, {Q6_31139, own9_31181, Value(sd_31180), i_31176}, 2))}; call(G.lay2_7772, undefined, t56744, uint32_t(9)); });
}
} else {
if (less(({ const Value t56755 = Q6_31139; ({ const Value t56756[] = {Value(X_31178), Value(z_31175)}; invoke(t56755, NM(1306), SITE(35445), t56756, uint32_t(2)); }); }), Value(h4_31179), 0)) {
return undefined;
} else {
(void)({ const Value t56757[] = {K2_31138, glue({TX(2313), get(Q6_31139, NM(80), SITE(35446)), get(Q6_31139, NM(1252), SITE(35447)), TX(254), i_31176}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31179 + 5.0), num(({ const Value t56758[] = {K2_31138, Value(z_31175)}; call(G.up2_3694, undefined, t56758, uint32_t(2)); })))), ({ const Value t56759 = K2_31138; ({ const Value t56760[] = {Value(X_31178), Value(z_31175)}; invoke(t56759, NM(592), SITE(35448), t56760, uint32_t(2)); }); }), ({ const Value t56761 = K2_31138; ({ const Value t56762[] = {add(({ const Value t56763 = Q6_31139; ({ const Value t56764[] = {Value(X_31178)}; invoke(t56763, NM(640), SITE(35449), t56764, uint32_t(1)); }); }), Value(0.3)), Value(z_31175)}; invoke(t56761, NM(593), SITE(35450), t56762, uint32_t(2)); }); }), Value(({ Value t56765 = get(K2_31138, NM(116), SITE(35451)); (num(t56765) / num(add(Value(z_31175), get(K2_31138, NM(587), SITE(35452))))); })), Value(function(w3464, "", 1, {Value(h4_31179), Value(sd_31180), Value(rock3_31147), i_31176, Q6_31139}, 2))}; call(G.lay2_7772, undefined, t56757, uint32_t(9)); });
}
}
if (!truthy(get(K2_31138, NM(1731), SITE(35453)))) {
{
{ double e_31185 = 0.0;
for (; (e_31185 < 2.0); (e_31185 = (e_31185 + 1.0))) {
if (({ Value t56768 = ({ const Value t56767[] = {Value((10.0 + e_31185))}; call(r4_31177, undefined, t56767, uint32_t(1)); }); less(t56768, Value(((0.55 * num(busy3_31145)) + 0.1)), 0); })) {
{
double T6_31186 = (14.0 + (16.0 * num(({ const Value t56769[] = {Value((12.0 + e_31185))}; call(r4_31177, undefined, t56769, uint32_t(1)); })))); double u_31187 = Jmod((num(add(time_31143, Value((90.0 * num(({ const Value t56770[] = {Value((14.0 + e_31185))}; call(r4_31177, undefined, t56770, uint32_t(1)); })))))) / T6_31186), 2.0); double q2_31188 = ((u_31187 < 1.0) ? u_31187 : (2.0 - u_31187)); double a2_31189 = ({ double t56773 = (num(({ const Value t56771[] = {Value(q2_31188), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56771, uint32_t(3)); })) * 0.5); (t56773 + (num(({ const Value t56772[] = {Value(q2_31188), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56772, uint32_t(3)); })) * 0.5)); }); double dir_31190 = ((u_31187 < 1.0) ? 1.0 : (-1.0)); bool go4_31191 = (((q2_31188 > 0.1) && (q2_31188 < 0.42)) || ((q2_31188 > 0.6) && (q2_31188 < 0.9)));
(void)({ double t56779 = (truthy(own9_31181) ? (z_31175 - 0.8) : (z_31175 + 0.4)); Value t56780 = ({ Obj* t56774 = object(5); copyInto(t56774, f3439(Value(std::floor((num(({ const Value t56775[] = {Value((16.0 + e_31185))}; call(r4_31177, undefined, t56775, uint32_t(1)); })) * 1000000.0))))); t56774->put(NM(361), (go4_31191 ? ({ 0.0; undefined; }) : ({ Value t56777 = listed({TX(500), TX(497), TX(1209), TX(499)}); element(t56777, double(i32((num(({ const Value t56776[] = {Value((18.0 + e_31185))}; call(r4_31177, undefined, t56776, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56774->put(NM(496), (go4_31191 ? Value((((a2_31189 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56774->put(NM(370), Value(dir_31190)); t56774->put(NM(80), Value(({ double t56778 = (num(i_31176) * 3.0); (t56778 + e_31185); }))); Value{t56774}; }); f3442(K2_31138, Value(((X_31178 - 5.0) + (7.6 * a2_31189))), Value(t56779), t56780, (truthy(own9_31181) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31181) && (h4_31179 > 9.0)) && less(({ const Value t56781[] = {Value(20.0)}; call(r4_31177, undefined, t56781, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31192 = ({ const Value t56782[] = {Value(sd_31180), Value(14.4), Value(h4_31179)}; call(G.balconies_3703, undefined, t56782, uint32_t(3)); }); Value q2_31193 = element(l_31192, double(i32(({ Value t56784 = ({ const Value t56783[] = {Value(21.0)}; call(r4_31177, undefined, t56783, uint32_t(1)); }); (num(t56784) * num(lengthOf(l_31192, SITE(35454)))); })) | i32(0.0)));
if (truthy(q2_31193)) {
{
Value x_31194 = ({ Value t56787 = add(Value(X_31178), element(q2_31193, 0.0)); add(t56787, Value(({ Value t56786 = element(q2_31193, 1.0); (num(t56786) * (0.68 + (0.24 * num(({ const Value t56785[] = {Value(22.0)}; call(r4_31177, undefined, t56785, uint32_t(1)); }))))); }))); }); double m3_31195 = ({ Value t56788 = get(K2_31138, NM(116), SITE(35455)); (num(t56788) / num(add(Value(z_31175), get(K2_31138, NM(587), SITE(35456))))); }); Value P16_31196 = ({ const Value t56789[] = {K2_31138, ({ const Value t56790 = K2_31138; ({ const Value t56791[] = {x_31194, Value(z_31175)}; invoke(t56790, NM(592), SITE(35457), t56791, uint32_t(2)); }); }), ({ const Value t56792 = K2_31138; ({ const Value t56793[] = {({ const Value t56794 = get(K2_31138, NM(500), SITE(35458)); ({ const Value t56795[] = {x_31194}; invoke(t56794, NM(42), SITE(35459), t56795, uint32_t(1)); }); }), Value(z_31175)}; invoke(t56792, NM(593), SITE(35460), t56793, uint32_t(2)); }); }), Value(m3_31195), ({ const Value t56796 = K2_31138; ({ const Value t56797[] = {get(K2_31138, NM(49), SITE(35461)), Value(0.5)}; invoke(t56796, NM(555), SITE(35462), t56797, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56789, uint32_t(5)); }); Value t_31197 = ({ const Value t56798 = K2_31138; ({ const Value t56799[] = {({ const Value t56800 = K2_31138; ({ const Value t56801[] = {({ const Value t56802 = get(K2_31138, NM(207), SITE(35463)); ({ const Value t56803[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t56802, NM(193), SITE(35464), t56803, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31138, NM(207), SITE(35465)), NM(65), SITE(35466))}; invoke(t56800, NM(556), SITE(35467), t56801, uint32_t(3)); }); })}; invoke(t56798, NM(555), SITE(35468), t56799, uint32_t(1)); }); });
(void)({ Value t56809 = ({ Obj* t56804 = object(4); copyInto(t56804, f3439(Value(std::floor((num(({ const Value t56805[] = {Value(23.0)}; call(r4_31177, undefined, t56805, uint32_t(1)); })) * 1000000.0))))); t56804->put(NM(361), ({ Value t56807 = listed({TX(500), TX(1121), TX(498), TX(497)}); element(t56807, double(i32((num(({ const Value t56806[] = {Value(24.0)}; call(r4_31177, undefined, t56806, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56804->put(NM(370), Value((less(({ const Value t56808[] = {Value(25.0)}; call(r4_31177, undefined, t56808, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t56804->put(NM(80), i_31176); Value{t56804}; }); f3442(K2_31138, x_31194, Value(z_31175), t56809, (num(element(q2_31193, 2.0)) - 0.13)); });
(void)({ const Value t56810 = P16_31196; ({ const Value t56811[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31193, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31193, 2.0), Value(0.65))})})}), t_31197, Value(Jmax(1.0, (0.07 * m3_31195)))}; invoke(t56810, NM(210), SITE(35469), t56811, uint32_t(3)); }); });
(void)({ const Value t56812 = P16_31196; ({ const Value t56813[] = {({ const Value t56814 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t56815[] = {Value(function(w3465, "", 1, {q2_31193}, 2))}; invoke(t56814, NM(16), SITE(35470), t56815, uint32_t(1)); }); }), t_31197, Value(Jmax(0.7, (0.03 * m3_31195)))}; invoke(t56812, NM(210), SITE(35471), t56813, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// roof3 119227
Value f3643(Value K2_32381, Value q2_32382, double a2_32383, double b_32384) { Globals& G = *now_; 
const Value t59474 = K2_32381; needObject(t59474); Value c2_32385 = get(t59474, NM(186), SITE(37091)); Value f3_32386 = get(t59474, NM(116), SITE(37092)); Value dz_32387 = get(t59474, NM(587), SITE(37093)); Value PX_32388 = get(t59474, NM(592), SITE(37094)); Value PY_32389 = get(t59474, NM(593), SITE(37095)); double m3_32390 = (num(f3_32386) / num(add(G.Z0_3747, dz_32387)));
{ Box* i_32395 = box(Value(std::floor((a2_32383 / G.P12_3755))));
for (bool t59475 = false;; t59475 = true) { if (t59475) { i_32395 = box(i_32395->v); (i_32395->v = Value((num(i_32395->v) + 1.0)));
 } if (!({ Value t59476 = i_32395->v; less(t59476, Value(std::ceil((b_32384 / G.P12_3755))), 2); })) break;
{
double X2_32396 = ({ Value t59477 = add(i_32395->v, Value(0.5)); (num(t59477) * G.P12_3755); });
if ((((X2_32396 - 6.0) < (num(get(q2_32382, NM(60), SITE(37096))) - 1.0)) || less(Value((X2_32396 + 6.0)), add(get(q2_32382, NM(129), SITE(37097)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59478[] = {K2_32381, glue({TX(2376), Value(Jmod((Jmod(num(i_32395->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59479[] = {Value(X2_32396), G.Z0_3747}; call(PX_32388, undefined, t59479, uint32_t(2)); }), ({ const Value t59480[] = {Value((num(({ Value t59481 = f3644(Value(X2_32396), K2_32381); add(t59481, Value(G.H4_3749)); })) - 0.04)), G.Z0_3747}; call(PY_32389, undefined, t59480, uint32_t(2)); }), Value(m3_32390), Value(function(w3645, "", 1, {Value(reinterpret_cast<uint64_t>(i_32395), 0)}, 2))}; call(G.lay2_7772, undefined, t59478, uint32_t(9)); });
}
} }
Value X_32392 = ({ Value t59484 = add(get(q2_32382, NM(60), SITE(37098)), Value(52.0)); add(t59484, Value((30.0 * num(({ const Value t59482[] = {({ const Value t59483[] = {q2_32382}; call(G.sum2_3771, undefined, t59483, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59482, uint32_t(2)); }))))); }); Value x_32393 = ({ const Value t59485[] = {X_32392, G.Z0_3747}; call(PX_32388, undefined, t59485, uint32_t(2)); });
if (((less(({ const Value t59486[] = {({ const Value t59487[] = {q2_32382}; call(G.sum2_3771, undefined, t59487, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59486, uint32_t(2)); }), Value(0.7), 0) && less(x_32393, Value((num(get(get(K2_32381, NM(476), SITE(37099)), NM(7), SITE(37100))) - 30.0)), 1)) && less(x_32393, add(get(K2_32381, NM(595), SITE(37101)), Value(30.0)), 0))) {
{
(void)({ Value t59493 = ({ const Value t59488[] = {add(({ Value t59489 = f3644(X_32392, K2_32381); add(t59489, Value(G.H4_3749)); }), Value(1.48)), G.Z0_3747}; call(PY_32389, undefined, t59488, uint32_t(2)); }); f3692(K2_32381, x_32393, t59493, m3_32390, made(SHAPE(589), {({ const Value t59490 = K2_32381; ({ const Value t59491[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59490, NM(555), SITE(37102), t59491, uint32_t(2)); }); }), add(({ const Value t59492[] = {q2_32382}; call(G.sum2_3771, undefined, t59492, uint32_t(1)); }), Value(3.0)), TX(1235), Value(1.0)})); });
double t_32398 = Jmod((num(get(K2_32381, NM(502), SITE(37103))) * 1.7), 5.0);
if ((t_32398 < 1.6)) {
{
double s2_32399 = (0.4 + (0.6 * num(({ const Value t59494[] = {Value(std::floor((num(get(K2_32381, NM(502), SITE(37104))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59494, uint32_t(2)); }))));
(void)({ const Value t59495[] = {K2_32381, add(x_32393, Value((0.5 * m3_32390))), ({ const Value t59496[] = {add(({ Value t59497 = f3644(X_32392, K2_32381); add(t59497, Value(G.H4_3749)); }), Value(1.8)), G.Z0_3747}; call(PY_32389, undefined, t59496, uint32_t(2)); }), Value((1.6 * m3_32390)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32399))}; call(G.glow3_3175, undefined, t59495, uint32_t(6)); });
}
}
}
}
return undefined;
}
// leg3 120386
Value f3688(Value q2_32693, Value B14_32680, Value x_32683, Value P15_32682) { 
(void)({ const Value t60219 = B14_32680; ({ const Value t60220[] = {listed({listed({listed({add(x_32683, Value((num(q2_32693) * 1.78))), Value(0.0)}), listed({add(x_32683, Value((num(q2_32693) * 1.8))), Value(1.5)}), listed({add(x_32683, Value((num(q2_32693) * 1.5))), Value(2.3)})}), listed({listed({add(x_32683, Value((num(q2_32693) * 1.8))), Value(1.5)}), listed({add(x_32683, Value((num(q2_32693) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32680, NM(302), SITE(37499)))))), Value(1.0), ({ const Value t60221[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32682, undefined, t60221, uint32_t(1)); })}; invoke(t60219, NM(210), SITE(37500), t60220, uint32_t(4)); }); });
(void)({ const Value t60222 = B14_32680; ({ const Value t60223[] = {Value((num(add(x_32683, Value((num(q2_32693) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60224[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32682, undefined, t60224, uint32_t(1)); })}; invoke(t60222, NM(120), SITE(37501), t60223, uint32_t(5)); }); });
return undefined;
}
// function 121160
Value w3730(const Call& c) { (void)c;   const Value c2_33020 = c.fn->held_()[0];  Value p_33037 = c[0]; Value e_33038 = c[1]; 
return ({ const Value t60921 = c2_33020; const Value t60922 = element(t60921, (truthy(e_33038) ? TX(257) : TX(258))); ({ const Value t60923[] = {element(p_33037, 0.0), element(p_33037, 1.0)}; call(t60922, t60921, t60923, uint32_t(2)); }); });
}
// door5 121366
Value f3742(double x_33091, double y_33092, Value P15_33067, Value dark5_33078, Value warm16_33080, Value L5_33073, Value K2_33066) { Globals& G = *now_; if (missing(y_33092)) y_33092 = 0.0; 
(void)({ const Value t61061 = P15_33067; ({ const Value t61062[] = {Value((x_33091 - 1.2)), Value(y_33092), Value(2.4), Value(2.9), dark5_33078}; invoke(t61061, NM(476), SITE(38034), t61062, uint32_t(5)); }); });
(void)({ const Value t61063 = P15_33067; ({ const Value t61064[] = {Value((x_33091 - 0.8)), Value((y_33092 + 0.1)), Value(1.6), Value(2.4), warm16_33080}; invoke(t61063, NM(476), SITE(38035), t61064, uint32_t(5)); }); });
if (less(get(L5_33073, NM(65), SITE(38036)), Value(0.02), 1)) {
(void)({ const Value t61065[] = {K2_33066, ({ const Value t61066 = P15_33067; ({ const Value t61067[] = {Value(x_33091)}; invoke(t61066, NM(477), SITE(38037), t61067, uint32_t(1)); }); }), ({ const Value t61068 = P15_33067; ({ const Value t61069[] = {Value((y_33092 + 1.6))}; invoke(t61068, NM(560), SITE(38038), t61069, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33067, NM(302), SITE(38039))))), G.WARM24_3827, Value((0.5 * num(get(L5_33073, NM(65), SITE(38040)))))}; call(G.glow3_3175, undefined, t61065, uint32_t(6)); });
}
return undefined;
}
// pencil_ 123122
Value f3826(Value K2_33804, Value P15_33805, Value a2_33806, Value w_33807, Value s2_33808, Value X_33809, Value o_33810) { Globals& G = *now_; if (missing(o_33810)) o_33810 = Value(object()); 
const Value t62619 = K2_33804; needObject(t62619); Value L5_33811 = get(t62619, NM(207), SITE(38932)); Value f3_33812 = ({ const Value t62620[] = {K2_33804}; call(G.near6_3171, undefined, t62620, uint32_t(1)); }); Value neon_33814 = ({ const Value t62621 = get(o_33810, NM(821), SITE(38933)); !t62621.none() ? t62621 : Value(1.0); }); Value fl_33815 = ({ const Value t62622 = get(o_33810, NM(577), SITE(38934)); truthy(t62622) ? t62622 : Value((5.0 + double(i32((num(f3827(1.0, s2_33808)) * 6.0)) | i32(0.0)))); }); double h4_33816 = 3.25; double g_33817 = 3.7; double top3_33818 = (g_33817 + (num(fl_33815) * h4_33816)); Value ti_33819 = ({ Value t62623 = G.TILE4_3981; element(t62623, double(i32((num(f3827(2.0, s2_33808)) * 8.0)) | i32(0.0))); }); Value wall6_33820 = ({ const Value t62624[] = {ti_33819}; call(f3_33812, undefined, t62624, uint32_t(1)); }); Value kind3_33821 = f3827(3.0, s2_33808); Value on14_33822 = ({ const Value t62625[] = {K2_33804}; call(G.signOn_3960, undefined, t62625, uint32_t(1)); }); bool big4_33823 = less(get(P15_33805, NM(302), SITE(38935)), Value(5.0), 1); Value Z7_33824 = ({ const Value t62626 = get(o_33810, NM(867), SITE(38936)); truthy(t62626) ? t62626 : Value(G.FZ_3957); });
(void)({ const Value t62627[] = {K2_33804, P15_33805, X_33809, a2_33806, w_33807, Value(top3_33818), Z7_33824, Value(11.0), ({ const Value t62628[] = {({ const Value t62629 = ti_33819; ({ const Value t62630[] = {Value(function(w3828, "", 1, {}, 2))}; invoke(t62629, NM(16), SITE(38937), t62630, uint32_t(1)); }); })}; call(f3_33812, undefined, t62628, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62627, uint32_t(9)); });
(void)({ const Value t62631 = P15_33805; ({ const Value t62632[] = {a2_33806, Value(0.0), w_33807, Value(top3_33818), wall6_33820}; invoke(t62631, NM(476), SITE(38938), t62632, uint32_t(5)); }); });
bool left_33825 = less(f3827(4.0, s2_33808), Value(0.5), 0); double SW_33826 = (truthy(neon_33814) ? (1.15 + (0.35 * num(f3827(5.0, s2_33808)))) : 0.0); Value wa_33827 = add(a2_33806, Value((left_33825 ? (SW_33826 + 0.15) : 0.3))); double ww_33828 = ((num(w_33807) - SW_33826) - 0.5);
if (less(kind3_33821, Value(0.38), 0)) {
(void)({ const Value t62633[] = {K2_33804, P15_33805, wa_33827, Value(g_33817), Value(ww_33828), Value((num(fl_33815) * h4_33816)), Value(Jmax(2.0, double(i32((ww_33828 / 1.7)) | i32(0.0)))), fl_33815, s2_33808, made(SHAPE(615), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3911, undefined, t62633, uint32_t(10)); });
} else {
if (less(kind3_33821, Value(0.7), 0)) {
{
(void)({ const Value t62634[] = {K2_33804, P15_33805, wa_33827, Value(g_33817), Value(ww_33828), Value((num(fl_33815) * h4_33816)), Value(Jmax(2.0, double(i32((ww_33828 / 1.4)) | i32(0.0)))), fl_33815, s2_33808, made(SHAPE(615), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3911, undefined, t62634, uint32_t(10)); });
{ double e_33832 = 0.0;
for (; less(Value(e_33832), fl_33815, 0); (e_33832 = (e_33832 + 1.0))) {
if (({ Value t62637 = ({ const Value t62636[] = {s2_33808, Value(e_33832), Value(40.0)}; call(G.hash_268, undefined, t62636, uint32_t(3)); }); less(t62637, Value((0.3 + (0.6 * num(neon_33814)))), 0); })) {
{
Value q2_33833 = ({ Value t62639 = G.BAND_3891; element(t62639, double(i32((num(({ const Value t62638[] = {s2_33808, Value(e_33832), Value(41.0)}; call(G.hash_268, undefined, t62638, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62640[] = {K2_33804, P15_33805, wa_33827, Value(((g_33817 + (e_33832 * h4_33816)) + 2.12)), Value(ww_33828), Value(0.92), ({ const Value t62641[] = {get(G.WORD_3901, NM(175), SITE(38939)), ({ const Value t62642[] = {s2_33808, Value(e_33832), Value(42.0)}; call(G.hash_268, undefined, t62642, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62641, uint32_t(2)); }), q2_33833, made(SHAPE(616), {Value((num(on14_33822) * (0.6 + (0.4 * num(({ const Value t62643[] = {s2_33808, Value(e_33832), Value(43.0)}; call(G.hash_268, undefined, t62643, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3910, undefined, t62640, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33821, Value(0.86), 0)) {
{
(void)({ const Value t62644 = P15_33805; ({ const Value t62645[] = {wa_33827, Value(g_33817), Value(ww_33828), Value(((num(fl_33815) * h4_33816) - 0.4)), ({ const Value t62646 = K2_33804; ({ const Value t62647[] = {({ const Value t62648 = K2_33804; ({ const Value t62649[] = {({ const Value t62650 = K2_33804; ({ const Value t62651[] = {({ const Value t62652 = L5_33811; ({ const Value t62653[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62652, NM(193), SITE(38940), t62653, uint32_t(1)); }); }), get(L5_33811, NM(579), SITE(38941)), Value(0.34)}; invoke(t62650, NM(556), SITE(38942), t62651, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62654[] = {K2_33804}; call(G.eve3_3904, undefined, t62654, uint32_t(1)); }))))}; invoke(t62648, NM(556), SITE(38943), t62649, uint32_t(3)); }); })}; invoke(t62646, NM(555), SITE(38944), t62647, uint32_t(1)); }); })}; invoke(t62644, NM(476), SITE(38945), t62645, uint32_t(5)); }); });
(void)({ const Value t62655[] = {K2_33804, P15_33805, wa_33827, Value(g_33817), Value(ww_33828), Value((num(fl_33815) * h4_33816)), Value(Jmax(3.0, double(i32((ww_33828 / 1.2)) | i32(0.0)))), fl_33815, s2_33808, made(SHAPE(617), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3911, undefined, t62655, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62656[] = {K2_33804, P15_33805, wa_33827, Value(g_33817), Value((ww_33828 * 0.55)), Value((num(fl_33815) * h4_33816)), Value(2.0), fl_33815, s2_33808, made(SHAPE(618), {Value(0.6), Value(0.46)})}; call(G.panes4_3911, undefined, t62656, uint32_t(10)); });
Value l_33834 = Value(array());
{ double e_33835 = 0.0;
for (; less(Value(e_33835), fl_33815, 0); (e_33835 = (e_33835 + 1.0))) {
{
Value x02_33836 = add(wa_33827, Value((ww_33828 * 0.62))); Value x12_33837 = add(wa_33827, Value(ww_33828)); double y_33838 = (g_33817 + (e_33835 * h4_33816));
(void)({ const Value t62658 = l_33834; ({ const Value t62659[] = {listed({listed({(truthy(double(i32(e_33835) & i32(1.0))) ? x12_33837 : x02_33836), Value(y_33838)}), listed({(truthy(double(i32(e_33835) & i32(1.0))) ? x02_33836 : x12_33837), Value((y_33838 + h4_33816))})}), listed({listed({x02_33836, Value(y_33838)}), listed({x12_33837, Value(y_33838)})})}; invoke(t62658, NM(2), SITE(38946), t62659, uint32_t(2)); }); });
}
} }
(void)({ const Value t62660 = P15_33805; ({ const Value t62661[] = {l_33834, ({ const Value t62662[] = {({ const Value t62663 = ti_33819; ({ const Value t62664[] = {Value(function(w3829, "", 1, {}, 2))}; invoke(t62663, NM(16), SITE(38947), t62664, uint32_t(1)); }); })}; call(f3_33812, undefined, t62662, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33805, NM(302), SITE(38948))))))}; invoke(t62660, NM(210), SITE(38949), t62661, uint32_t(3)); }); });
}
}
}
}
if ((big4_33823 && less(f3827(6.0, s2_33808), Value(0.6), 0))) {
{
Value l_33840 = Value(array());
{ double e_33841 = 1.0;
for (; less(Value(e_33841), fl_33815, 0); (e_33841 = (e_33841 + 1.0))) {
if (less(({ const Value t62666[] = {s2_33808, Value(e_33841), Value(50.0)}; call(G.hash_268, undefined, t62666, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62667 = l_33840; ({ const Value t62668[] = {listed({add(wa_33827, Value((ww_33828 * 0.86))), Value(((g_33817 + (e_33841 * h4_33816)) + 0.12))})}; invoke(t62667, NM(2), SITE(38950), t62668, uint32_t(1)); }); });
}
} }
for (Walk t62669(l_33840); t62669.next();) { const Value t62670 = listOf(t62669.now()); Value x_33842 = element(t62670, 0.0); Value y_33843 = element(t62670, 1.0);
(void)({ const Value t62671 = P15_33805; ({ const Value t62672[] = {x_33842, y_33843, Value(0.8), Value(0.56), ({ const Value t62673[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33812, undefined, t62673, uint32_t(1)); }), Value(false)}; invoke(t62671, NM(476), SITE(38951), t62672, uint32_t(6)); }); });
}
}
}
if (less(Z7_33824, Value(60.0), 0)) {
(void)({ Value t62674 = add(a2_33806, Value(0.1)); f3817(K2_33804, P15_33805, t62674, (num(w_33807) - 0.2), g_33817, s2_33808, X_33809, undefined); });
}
(void)({ const Value t62675 = P15_33805; ({ const Value t62676[] = {Value((num(a2_33806) - 0.05)), Value((top3_33818 - 0.12)), add(w_33807, Value(0.1)), Value(0.5), ({ const Value t62677[] = {({ const Value t62678 = ti_33819; ({ const Value t62679[] = {Value(function(w3830, "", 1, {}, 2))}; invoke(t62678, NM(16), SITE(38952), t62679, uint32_t(1)); }); })}; call(f3_33812, undefined, t62677, uint32_t(1)); })}; invoke(t62675, NM(476), SITE(38953), t62676, uint32_t(5)); }); });
if (truthy(neon_33814)) {
{
double x_33845 = (left_33825 ? (num(a2_33806) - 0.1) : ((num(add(a2_33806, w_33807)) - SW_33826) + 0.1)); double n3_33846 = Jmin(num(fl_33815), (3.0 + double(i32((num(f3827(7.0, s2_33808)) * 7.0)) | i32(0.0)))); double hh_33847 = (((num(fl_33815) * h4_33816) / Jmax(n3_33846, 3.0)) * 0.97); bool whole3_33848 = less(f3827(8.0, s2_33808), Value(0.2), 0);
if (whole3_33848) {
{
Value q2_33849 = ({ Value t62680 = G.BAND_3891; element(t62680, double(i32((num(f3827(9.0, s2_33808)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62681[] = {K2_33804, P15_33805, Value(x_33845), Value((g_33817 + 0.4)), Value(SW_33826), Value(((num(fl_33815) * h4_33816) * 0.8)), ({ const Value t62682[] = {get(G.WORD_3901, NM(226), SITE(38954)), f3827(10.0, s2_33808)}; call(G.pickOf3_3959, undefined, t62682, uint32_t(2)); }), q2_33849, made(SHAPE(619), {Value(true), on14_33822})}; call(G.plate5_3910, undefined, t62681, uint32_t(9)); });
}
} else {
{ Box* e_33850 = box(Value(0.0));
for (bool t62683 = false;; t62683 = true) { if (t62683) { e_33850 = box(e_33850->v); (e_33850->v = Value((num(e_33850->v) + 1.0)));
 } if (!less(e_33850->v, Value(Jmax(n3_33846, 3.0)), 0)) break;
{
if (less(({ const Value t62684[] = {s2_33808, e_33850->v, Value(60.0)}; call(G.hash_268, undefined, t62684, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_33851 = less(({ const Value t62685[] = {s2_33808, e_33850->v, Value(61.0)}; call(G.hash_268, undefined, t62685, uint32_t(3)); }), Value(0.3), 0); Value q2_33852 = ({ Value t62687 = G.BAND_3891; element(t62687, double(i32((num(({ const Value t62686[] = {s2_33808, e_33850->v, Value(62.0)}; call(G.hash_268, undefined, t62686, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_33853 = less(({ const Value t62688[] = {s2_33808, e_33850->v, Value(64.0)}; call(G.hash_268, undefined, t62688, uint32_t(3)); }), Value(0.06), 0); Value put7_33854 = Value(function(w3831, "put7", 2, {Value(x_33845), Value(g_33817), Value(reinterpret_cast<uint64_t>(e_33850), 0), Value(hh_33847), Value(SW_33826), s2_33808, Value(white2_33851), q2_33852, on14_33822, Value(tired2_33853)}, 2));
if (tired2_33853) {
(void)({ const Value t62689[] = {K2_33804, P15_33805, put7_33854}; call(G.alive_2608, undefined, t62689, uint32_t(3)); });
} else {
(void)f3831(K2_33804, P15_33805, x_33845, g_33817, e_33850, hh_33847, SW_33826, s2_33808, white2_33851, q2_33852, on14_33822, tired2_33853);
}
}
} }
}
(void)({ const Value t62690 = P15_33805; ({ const Value t62691[] = {listed({listed({listed({Value((x_33845 + (SW_33826 / 2.0))), Value((g_33817 + 0.1))}), listed({Value((x_33845 + (SW_33826 / 2.0))), Value((g_33817 + 0.3))})})}), get(K2_33804, NM(190), SITE(38955)), Value(1.0)}; invoke(t62690, NM(210), SITE(38956), t62691, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62694 = ({ const Value t62692 = neon_33814; !truthy(t62692) ? t62692 : Value(less(Z7_33824, Value(60.0), 0)); }); !truthy(t62694) ? t62694 : Value(less(({ const Value t62693[] = {K2_33804}; call(G.eve3_3904, undefined, t62693, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62695[] = {K2_33804, ({ Value t62696 = add(X_33809, a2_33806); add(t62696, Value((left_33825 ? 0.5 : (num(w_33807) - 0.5)))); }), ({ Value t62698 = G.BAND_3891; element(t62698, double(i32((num(({ const Value t62697[] = {s2_33808, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62697, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3996, undefined, t62695, uint32_t(4)); });
}
Value u_33829 = f3827(11.0, s2_33808);
if (less(u_33829, Value(((0.42 * num(neon_33814)) + 0.1)), 0)) {
{
Value q2_33857 = ({ Value t62699 = G.BAND_3891; element(t62699, double(i32((num(f3827(12.0, s2_33808)) * 8.0)) | i32(0.0))); }); double H7_33858 = (3.4 + (2.0 * num(f3827(13.0, s2_33808))));
(void)({ const Value t62700 = P15_33805; ({ const Value t62701[] = {({ const Value t62702 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62703[] = {Value(function(w3832, "", 1, {a2_33806, w_33807, Value(top3_33818)}, 2))}; invoke(t62702, NM(16), SITE(38957), t62703, uint32_t(1)); }); }), ({ const Value t62704[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33812, undefined, t62704, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33805, NM(302), SITE(38958))))))}; invoke(t62700, NM(210), SITE(38959), t62701, uint32_t(3)); }); });
(void)({ const Value t62705[] = {K2_33804, P15_33805, add(a2_33806, Value(0.2)), Value((top3_33818 + 1.2)), Value((num(w_33807) - 0.4)), Value(H7_33858), ({ const Value t62706[] = {({ Arr* t62707 = array(6); spread(t62707, get(G.WORD_3901, NM(1762), SITE(38960))); t62707->push(TX(2399)); t62707->push(TX(2400)); t62707->push(TX(2428)); t62707->push(TX(2429)); t62707->push(TX(2430)); Value{t62707}; }), f3827(14.0, s2_33808)}; call(G.pickOf3_3959, undefined, t62706, uint32_t(2)); }), (less(f3827(15.0, s2_33808), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33857), made(SHAPE(613), {on14_33822, (less(f3827(15.0, s2_33808), Value(0.4), 0) ? q2_33857 : null)})}; call(G.plate5_3910, undefined, t62705, uint32_t(9)); });
if ((less(({ const Value t62708[] = {K2_33804}; call(G.eve3_3904, undefined, t62708, uint32_t(1)); }), Value(0.1), 1) && less(f3827(16.0, s2_33808), Value(0.5), 0))) {
(void)({ const Value t62709[] = {K2_33804, P15_33805, listed({listed({listed({add(a2_33806, Value(0.2)), Value((top3_33818 + 1.2))}), listed({Value((num(add(a2_33806, w_33807)) - 0.2)), Value((top3_33818 + 1.2))}), listed({Value((num(add(a2_33806, w_33807)) - 0.2)), Value(((top3_33818 + 1.2) + H7_33858))}), listed({add(a2_33806, Value(0.2)), Value(((top3_33818 + 1.2) + H7_33858))}), listed({add(a2_33806, Value(0.2)), Value((top3_33818 + 1.2))})})}), ({ Value t62710 = G.BAND_3891; element(t62710, double(i32((num(f3827(17.0, s2_33808)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33822}; call(G.tube6_3176, undefined, t62709, uint32_t(6)); });
}
}
} else {
if (less(u_33829, Value(0.8), 0)) {
{
(void)({ const Value t62711 = P15_33805; ({ const Value t62712[] = {add(a2_33806, Value((num(w_33807) * 0.2))), Value((top3_33818 + 0.3)), Value((num(w_33807) * 0.34)), Value(2.4), ({ const Value t62713[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33812, undefined, t62713, uint32_t(1)); })}; invoke(t62711, NM(476), SITE(38961), t62712, uint32_t(5)); }); });
(void)({ const Value t62714 = P15_33805; ({ const Value t62715[] = {add(a2_33806, Value((num(w_33807) * 0.62))), Value((top3_33818 + 0.3)), Value((num(w_33807) * 0.24)), Value(1.1), ({ const Value t62716[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33812, undefined, t62716, uint32_t(1)); })}; invoke(t62714, NM(476), SITE(38962), t62715, uint32_t(5)); }); });
if (big4_33823) {
(void)({ const Value t62717 = P15_33805; ({ const Value t62718[] = {listed({listed({listed({add(a2_33806, Value((num(w_33807) * 0.37))), Value((top3_33818 + 2.7))}), listed({add(a2_33806, Value((num(w_33807) * 0.37))), Value((top3_33818 + 6.0))})})}), ({ const Value t62719[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33812, undefined, t62719, uint32_t(1)); }), Value(1.0)}; invoke(t62717, NM(210), SITE(38963), t62718, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3826(const Call& c) { (void)c;  return Value(f3826(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 123124
Value w3828(const Call& c) { (void)c;     Value v_33831 = c[0]; 
return Value((num(v_33831) * 0.72));
}
// parking 123406
Value f3863(Value K2_34004, Value P15_34005, double a2_34006, double w_34007, double s2_34008, Value X_34009) { Globals& G = *now_; 
Value f3_34010 = ({ const Value t63153[] = {K2_34004}; call(G.near6_3171, undefined, t63153, uint32_t(1)); });
(void)({ const Value t63154 = P15_34005; ({ const Value t63155[] = {Value(a2_34006), Value(0.0), Value(w_34007), Value(0.06), ({ const Value t63156[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34010, undefined, t63156, uint32_t(1)); }), Value(false)}; invoke(t63154, NM(476), SITE(39134), t63155, uint32_t(6)); }); });
(void)({ const Value t63157 = P15_34005; ({ const Value t63158[] = {listed({listed({listed({Value(a2_34006), Value(0.0)}), listed({Value(a2_34006), Value(1.6)}), listed({Value((a2_34006 + w_34007)), Value(1.6)}), listed({Value((a2_34006 + w_34007)), Value(0.0)})}), listed({listed({Value(a2_34006), Value(0.8)}), listed({Value((a2_34006 + w_34007)), Value(0.8)})})}), ({ const Value t63159[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_34010, undefined, t63159, uint32_t(1)); }), Value(1.0)}; invoke(t63157, NM(210), SITE(39135), t63158, uint32_t(3)); }); });
double n3_34011 = Jmax(1.0, double(i32((w_34007 / 4.6)) | i32(0.0)));
{ double e_34012 = 0.0;
for (; (e_34012 < n3_34011); (e_34012 = (e_34012 + 1.0))) {
if (less(({ const Value t63161[] = {Value(s2_34008), Value(e_34012), Value(5.0)}; call(G.hash_268, undefined, t63161, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63162 = K2_34004; ({ const Value t63163[] = {made(SHAPE(562), {({ Value t63165 = listed({TX(2437), TX(2438), TX(137), TX(139), TX(2440)}); element(t63165, double(i32((num(({ const Value t63164[] = {Value(s2_34008), Value(e_34012)}; call(G.hash_268, undefined, t63164, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_34008 + e_34012)), ({ Value t63166 = add(X_34009, Value(a2_34006)); add(t63166, Value((((e_34012 + 0.5) * w_34007) / n3_34011))); }), Value((less(({ const Value t63167[] = {Value(s2_34008), Value(e_34012), Value(2.0)}; call(G.hash_268, undefined, t63167, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63169 = get(get(get(get(K2_34004, NM(500), SITE(39136)), NM(104), SITE(39137)), NM(827), SITE(39138)), NM(193), SITE(39139)); element(t63169, double(i32((num(({ const Value t63168[] = {Value(s2_34008), Value(e_34012), Value(3.0)}; call(G.hash_268, undefined, t63168, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3957 - 0.3)), Value(function(w3864, "", 1, {K2_34004}, 2))}; invoke(t63162, NM(1596), SITE(39140), t63163, uint32_t(3)); }); });
}
} }
(void)({ const Value t63170 = P15_34005; ({ const Value t63171[] = {listed({listed({listed({Value((a2_34006 + 0.6)), Value(0.0)}), listed({Value((a2_34006 + 0.6)), Value(5.4)})})}), ({ const Value t63172[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_34010, undefined, t63172, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_34005, NM(302), SITE(39141))))))}; invoke(t63170, NM(210), SITE(39142), t63171, uint32_t(3)); }); });
(void)({ const Value t63173[] = {K2_34004, P15_34005, Value((a2_34006 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t63173, uint32_t(9)); });
(void)({ const Value t63174[] = {K2_34004, P15_34005, Value((a2_34006 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2441), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(613), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3910, undefined, t63174, uint32_t(9)); });
(void)f3825(K2_34004, P15_34005, Value(((a2_34006 + w_34007) - 1.6)), Value(s2_34008), MISSING);
return undefined;
}
// function 129819
Value w4160(const Call& c) { (void)c;   const Value o_36113 = c.fn->held_()[0];  Value e_36184 = c[0]; 
return listed({({ Value t68063 = ({ const Value t68061 = o_36113; ({ const Value t68062[] = {e_36184}; invoke(t68061, NM(7), SITE(41910), t68062, uint32_t(1)); }); }); add(t68063, Value((0.35 * num(get(e_36184, NM(493), SITE(41911)))))); }), get(e_36184, NM(140), SITE(41912))});
}
// function 130217
Value w4237(const Call& c) { (void)c;   const double X_36778 = num(c.fn->held_()[0]);  Value q2_36793 = c[0]; 
return Value(((X_36778 > (num(get(q2_36793, NM(103), SITE(42581))) - 14.0)) && less(Value(X_36778), add(get(q2_36793, NM(101), SITE(42582)), Value(14.0)), 0)));
}
// function 131410
Value w4363(const Call& c) { (void)c;   const Value out10_37647 = c.fn->held_()[0];  Value p2_37705 = c[0]; Value o_37706 = c[1]; Value y2_37707 = c[2]; 
return f4351(p2_37705, o_37706, (num(y2_37707) - num(get(p2_37705, NM(542), SITE(43540)))), out10_37647);
}
// block8 132017
double f4391(double s2_37952, Value t_37904, Value K2_37908) { 
return std::floor(({ double t71284 = (s2_37952 - num(get(t_37904, NM(103), SITE(43914)))); (t71284 / num(get(K2_37908, NM(590), SITE(43915)))); }));
}
// sheet2 132580
Value f4438(Value c2_38389, double w_38390, Value tone3_38391, Value set8_38392) { Globals& G = *now_; if (missing(set8_38392)) set8_38392 = null; 
{ double n3_38393 = 0.0;
for (; ({ double t71488 = n3_38393; (t71488 < G.FANS_4357); }); (n3_38393 = (n3_38393 + 1.0))) {
{ double f3_38394 = 0.0;
for (; ({ double t71490 = f3_38394; (t71490 < G.FRAMES_4358); }); (f3_38394 = (f3_38394 + 1.0))) {
{
(void)({ const Value t71491 = c2_38389; invoke(t71491, NM(35), SITE(44017), nullptr, uint32_t(0)); });
(void)({ const Value t71492 = c2_38389; ({ const Value t71493[] = {Value((w_38390 / num(element(G.CELL14_4359, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38390) / num(element(G.CELL14_4359, 0.0)))), Value(((n3_38393 + 0.5) * w_38390)), Value(((((f3_38394 + 1.0) * 2.0) * w_38390) - (w_38390 * 0.02)))}; invoke(t71492, NM(118), SITE(44018), t71493, uint32_t(6)); }); });
(void)({ const Value t71494 = c2_38389; invoke(t71494, NM(119), SITE(44019), nullptr, uint32_t(0)); });
(void)({ const Value t71495 = c2_38389; ({ const Value t71496[] = {Value((((-num(element(G.CELL14_4359, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4359, 0.0)) - 0.024)), Value((num(element(G.CELL14_4359, 1.0)) - 0.012))}; invoke(t71495, NM(120), SITE(44020), t71496, uint32_t(4)); }); });
(void)({ const Value t71497 = c2_38389; invoke(t71497, NM(121), SITE(44021), nullptr, uint32_t(0)); });
(void)({ double t71498 = n3_38393; f4422(c2_38389, t71498, f3_38394, tone3_38391, set8_38392); });
(void)({ const Value t71499 = c2_38389; invoke(t71499, NM(40), SITE(44022), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 134673
Value w4473(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value R6_38460 = c.fn->held_()[1]; const Value out10_38458 = c.fn->held_()[2];  Value i_38618 = c[0]; Value X_38619 = c[1]; Value h4_38620 = c[2]; 
for (Walk t71928(listed({listed({L5_38459, Value(1.0), Value(0.0)}), listed({R6_38460, Value((-1.0)), Value(1.0)})})); t71928.next();) { const Value t71929 = listOf(t71928.now()); Value e_38621 = element(t71929, 0.0); Value g_38622 = element(t71929, 1.0); Value j_38623 = element(t71929, 2.0);
if (less(({ const Value t71930[] = {j_38623}; call(h4_38620, undefined, t71930, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38624 = ((0.7 + (1.3 * num(({ const Value t71931[] = {j_38623, Value(1.0)}; call(h4_38620, undefined, t71931, uint32_t(2)); })))) * num(g_38622)); double l_38625 = (5.0 + (7.0 * num(({ const Value t71932[] = {j_38623, Value(2.0)}; call(h4_38620, undefined, t71932, uint32_t(2)); })))); Value x_38626 = add(X_38619, Value((4.0 * num(({ const Value t71933[] = {j_38623, Value(3.0)}; call(h4_38620, undefined, t71933, uint32_t(2)); })))));
for (Walk t71934(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t71934.next();) { const Value t71935 = listOf(t71934.now()); Value k_38627 = element(t71935, 0.0); Value c2_38628 = element(t71935, 1.0); Value z_38629 = element(t71935, 2.0);
{
(void)({ const Value t71936 = out10_38458; ({ const Value t71937[] = {made(SHAPE(686), {listed({listed({add(x_38626, Value(((l_38625 * (1.0 - num(k_38627))) * 0.4))), e_38621}), listed({add(x_38626, Value((l_38625 * num(k_38627)))), e_38621}), listed({add(x_38626, Value(((l_38625 * num(k_38627)) * 0.74))), add(e_38621, Value(((w_38624 * num(k_38627)) * 0.7)))}), listed({add(x_38626, Value((l_38625 * (0.2 + (0.2 * (1.0 - num(k_38627))))))), add(e_38621, Value((w_38624 * num(k_38627))))})}), c2_38628, z_38629, j_38623})}; invoke(t71936, NM(2), SITE(44167), t71937, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 137256
Value w4582(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39514 = c.fn->held_()[0];  Value q3_39516 = c[0]; 
return Value((((!equal(q3_39516, s2_39514) && equal(get(q3_39516, NM(1869), SITE(45176)), TX(500))) && less(get(q3_39516, NM(368), SITE(45177)), Value(0.3), 0)) && ({ Value t73458 = ({ const Value t73456[] = {get(q3_39516, NM(321), SITE(45178)), get(q3_39516, NM(322), SITE(45179)), get(s2_39514, NM(321), SITE(45180)), get(s2_39514, NM(322), SITE(45181))}; call(G.cross4_4505, undefined, t73456, uint32_t(4)); }); less(t73458, Value((0.9 * ({ Value t73457 = get(q3_39516, NM(4), SITE(45182)); Jmax(num(t73457), num(get(s2_39514, NM(4), SITE(45183)))); }))), 1); })));
}
// push 137379
Value f4588(Value s2_39567, Value x_39568, double d_39569) { 
(void)({ const Value t73606 = ({ const Value t73604 = get(s2_39567, NM(124), SITE(45345)); ({ const Value t73605[] = {Value(function(w4589, "", 1, {x_39568, Value(d_39569)}, 2))}; invoke(t73604, NM(16), SITE(45346), t73605, uint32_t(1)); }); }); set(s2_39567, NM(124), t73606, SITE(45347)); t73606; });
return undefined;
}
// function 139413
Value w4813(const Call& c) { (void)c;   const Value c2_40805 = c.fn->held_()[0]; const Value x_40806 = c.fn->held_()[1]; const double e_40821 = num(c.fn->held_()[2]); const Value y_40807 = c.fn->held_()[3]; const Value m3_40808 = c.fn->held_()[4];  const Value t75798 = listOf(c[0]); Value a2_40827 = element(t75798, 0.0); Value b_40828 = element(t75798, 1.0); Value i_40829 = c[1]; 
return (truthy(i_40829) ? ({ const Value t75799 = c2_40805; ({ const Value t75800[] = {add(x_40806, Value((num(a2_40827) * e_40821))), Value((num(y_40807) - (num(b_40828) * num(m3_40808))))}; invoke(t75799, NM(276), SITE(47183), t75800, uint32_t(2)); }); }) : ({ const Value t75801 = c2_40805; ({ const Value t75802[] = {add(x_40806, Value((num(a2_40827) * e_40821))), Value((num(y_40807) - (num(b_40828) * num(m3_40808))))}; invoke(t75801, NM(326), SITE(47184), t75802, uint32_t(2)); }); }));
}
// near15 140491
double f4943(Value p_41731, Value hh_41725, double H7_41709, Value a0_41721, Value b0_41722) { Globals& G = *now_; 
return ({ double t77309 = ((-num(get(p_41731, NM(1784), SITE(48074)))) - 1.6); (t77309 - (5.5 * (1.0 - num(({ const Value t77308[] = {Value(f4942(get(p_41731, NM(103), SITE(48075)), H7_41709, a0_41721, b0_41722)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77308, uint32_t(3)); }))))); });
}
Value w4943(const Call& c) { (void)c; const Value hh_41725 = c.fn->held_()[0]; const double H7_41709 = num(c.fn->held_()[1]); const Value a0_41721 = c.fn->held_()[2]; const Value b0_41722 = c.fn->held_()[3]; return Value(f4943(c[0], hh_41725, H7_41709, a0_41721, b0_41722)); }
// function 144177
Value w5080(const Call& c) { (void)c;     Value v_42508 = c[0]; 
return Value((num(v_42508) * 0.3));
}
// soft9 144313
double f5094(Value t_42561) { Globals& G = *now_; 
return ({ (t_42561 = ({ const Value t79202[] = {t_42561}; call(G.clamp4_264, undefined, t79202, uint32_t(1)); })); (({ double t79204 = ({ Value t79203 = t_42561; (num(t79203) * num(t_42561)); }); (t79204 * (3.0 - (2.0 * num(t_42561)))); })); });
}
// function 144607
Value w5162(const Call& c) { (void)c;   const Value back0_42710 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1];  Value u_42913 = c[0]; 
return add(back0_42710, Value((num(u_42913) * (num(len3_42456) - num(back0_42710)))));
}
// e 144896
double f5219(double v_43324) { 
return (Jsign(v_43324) * Jpow(std::fabs(v_43324), 0.62));
}
// sit2 144988
Value f5252(double x02_43466, double y02_43467, double dir_43468, Value kind3_43469, Value V5_42497, Value len3_42456, Value E2_42441) { 
{ double s2_43470 = 0.0;
for (; (s2_43470 < 26.0); (s2_43470 = (s2_43470 + 1.0))) {
for (Walk t79828(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79828.next();) { Value dy_43471 = t79828.now();
{
double x_43472 = Jmax(0.0, (std::fabs(x02_43466) - (s2_43470 * 0.015))); double y_43473 = (y02_43467 + (num(dy_43471) * ((s2_43470 > 3.0) ? 2.0 : 1.0)));
Value z_43474 = null;
{ double i_43475 = 0.0;
for (; ({ double t79830 = i_43475; less(Value(t79830), lengthOf(V5_42497, SITE(49462)), 0); }); (void)(i_43475 = (i_43475 + 30.0))) {
{
Value ax2_43476 = element(V5_42497, i_43475); Value ay2_43477 = element(V5_42497, (i_43475 + 1.0)); Value bx4_43478 = element(V5_42497, (i_43475 + 10.0)); Value by3_43479 = element(V5_42497, (i_43475 + 11.0)); Value cx_43480 = element(V5_42497, (i_43475 + 20.0)); Value cy_43481 = element(V5_42497, (i_43475 + 21.0));
if (((((Jmax(Jmax(num(ax2_43476), num(bx4_43478)), num(cx_43480)) < x_43472) || (Jmin(Jmin(num(ax2_43476), num(bx4_43478)), num(cx_43480)) > x_43472)) || (Jmax(Jmax(num(ay2_43477), num(by3_43479)), num(cy_43481)) < y_43473)) || (Jmin(Jmin(num(ay2_43477), num(by3_43479)), num(cy_43481)) > y_43473))) {
continue;
}
double D11_43482 = ({ double t79833 = ({ double t79831 = (num(by3_43479) - num(cy_43481)); (t79831 * (num(ax2_43476) - num(cx_43480))); }); (t79833 + ({ double t79832 = (num(cx_43480) - num(bx4_43478)); (t79832 * (num(ay2_43477) - num(cy_43481))); })); });
if ((std::fabs(D11_43482) < 1e-7)) {
continue;
}
double u_43483 = (({ double t79836 = ({ double t79834 = (num(by3_43479) - num(cy_43481)); (t79834 * (x_43472 - num(cx_43480))); }); (t79836 + ({ double t79835 = (num(cx_43480) - num(bx4_43478)); (t79835 * (y_43473 - num(cy_43481))); })); }) / D11_43482); double v_43484 = (({ double t79839 = ({ double t79837 = (num(cy_43481) - num(ay2_43477)); (t79837 * (x_43472 - num(cx_43480))); }); (t79839 + ({ double t79838 = (num(ax2_43476) - num(cx_43480)); (t79838 * (y_43473 - num(cy_43481))); })); }) / D11_43482);
if ((((u_43483 < 0.0) || (v_43484 < 0.0)) || ((u_43483 + v_43484) > 1.0))) {
continue;
}
double Z7_43485 = ({ double t79841 = ({ double t79840 = (u_43483 * num(element(V5_42497, (i_43475 + 2.0)))); (t79840 + (v_43484 * num(element(V5_42497, (i_43475 + 12.0))))); }); (t79841 + (((1.0 - u_43483) - v_43484) * num(element(V5_42497, (i_43475 + 22.0))))); });
if ((equal(z_43474, null) || (((Z7_43485 - num(z_43474)) * dir_43468) > 0.0))) {
(void)(z_43474 = Value(Z7_43485));
}
}
} }
if ((!equal(z_43474, null) && ({ double t79842 = (num(z_43474) * dir_43468); (t79842 > (equal(kind3_43469, TX(287)) ? ((-num(len3_42456)) / 200.0) : ((num(len3_42456) / 200.0) - 1.2))); }))) {
return listed({Value(x_43472), Value(y_43473), z_43474});
}
if (truthy(({ const bool t79844 = (!truthy(s2_43470) && equal(dy_43471, Value(0.0))); !t79844 ? Value(t79844) : ({ const Value t79843 = get(E2_42441, NM(212), SITE(49463)); truthy(t79843) ? t79843 : get(E2_42441, NM(1951), SITE(49464)); }); }))) {
return listed({Value(x_43472), Value(y_43473), Value(((dir_43468 * num(len3_42456)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43466)), Value(y02_43467), Value(((dir_43468 * num(len3_42456)) / 200.0))});
}
// o 145249
Value f5264(double R6_43519, Value c2_43520, Value P15_43504) { 
return ({ const Value t79939 = P15_43504; ({ const Value t79940[] = {glue({TX(89), Value((30.0 - R6_43519)), TX(2756), Value(R6_43519), TX(1), Value(R6_43519), TX(2757), Value((30.0 + R6_43519)), TX(2756), Value(R6_43519), TX(1), Value(R6_43519), TX(2757), Value((30.0 - R6_43519)), TX(2758)}), c2_43520}; invoke(t79939, NM(116), SITE(49513), t79940, uint32_t(2)); }); });
}
// cog 151836
Value f5360(Value c2_44363, Value x_44364, double y_44365, double r4_44366, double a2_44367) { Globals& G = *now_; 
{ double n3_44368 = 0.0;
for (; (n3_44368 < 10.0); (n3_44368 = (n3_44368 + 1.0))) {
for (Walk t81600(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81600.next();) { const Value t81601 = listOf(t81600.now()); Value u_44369 = element(t81601, 0.0); Value q2_44370 = element(t81601, 1.0);
{
double e_44371 = (a2_44367 + (({ double t81603 = ({ double t81602 = n3_44368; (t81602 + (num(u_44369) * 1.6)); }); (t81603 * G.TAU63_5008); }) / 10.0));
(void)({ const Value t81604 = c2_44363; ({ const Value t81605[] = {add(x_44364, Value(((std::cos(e_44371) * r4_44366) * num(q2_44370)))), Value((y_44365 + ((std::sin(e_44371) * r4_44366) * num(q2_44370))))}; invoke(t81604, NM(276), SITE(50704), t81605, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81606 = c2_44363; invoke(t81606, NM(277), SITE(50705), nullptr, uint32_t(0)); });
(void)({ const Value t81607 = c2_44363; ({ const Value t81608[] = {add(x_44364, Value((r4_44366 * 0.3))), Value(y_44365)}; invoke(t81607, NM(326), SITE(50706), t81608, uint32_t(2)); }); });
(void)({ const Value t81609 = c2_44363; ({ const Value t81610[] = {x_44364, Value(y_44365), Value((r4_44366 * 0.3)), Value(0.0), Value(G.TAU63_5008), Value(true)}; invoke(t81609, NM(275), SITE(50707), t81610, uint32_t(6)); }); });
return undefined;
}
// function 164763
Value w5498(const Call& c) { (void)c;   const Value x_45190 = c.fn->held_()[0];  Value q2_45226 = c[0]; 
return get(({ const Value t83232 = x_45190; ({ const Value t83233[] = {q2_45226}; invoke(t83232, NM(28), SITE(51915), t83233, uint32_t(1)); }); }), NM(29), SITE(51916));
}
// answer3 170884
Value f5557(Value s2_45597, Value q2_45598, Value yes_45599, Box* stamp3_45472, Box* note2_45465, Box* a2_45486, Box* own9_45473, Box* cash3_45467, Box* pay3_45466, Box* worth3_45499, Box* bodily_45520, Box* show4_45501, Box* money2_45492, Box* between6_45476, Box* known5_45470, Box* OWNED2_45519, Box* makeCar2_45487, Box* pick7_45477, Box* carName2_45482, Box* low9_45491, Box* FAULTS2_45462) { Globals& G = *now_; 
if (equal(get(q2_45598, NM(152), SITE(52561)), TX(3039))) {
{
if (truthy(yes_45599)) {
(void)f5590(s2_45597, get(q2_45598, NM(391), SITE(52562)), MISSING);
} else {
(void)({ Value t83879 = ({ const Value t83877 = get(s2_45597, NM(2143), SITE(52565)); Value t83876 = get(t83877, NM(2154), SITE(52563)); if (!truthy(t83876)) { t83876 = Value(object()); set(t83877, NM(2154), t83876, SITE(52564)); } t83876; }); Value t83880 = get(q2_45598, NM(391), SITE(52566)); ({ const Value t83878 = add(({ const Value t83875[] = {s2_45597}; call(stamp3_45472->v, undefined, t83875, uint32_t(1)); }), Value(7.0)); put(t83879, t83880, t83878); t83878; }); });
}
if (truthy(yes_45599)) {
(void)({ const Value t83881[] = {s2_45597, glue({TX(3040), ({ const Value t83882[] = {get(({ Value t83883 = G.KITS_130; element(t83883, get(q2_45598, NM(391), SITE(52567))); }), NM(6), SITE(52568))}; call(a2_45486->v, undefined, t83882, uint32_t(1)); }), TX(2953), get(({ Value t83884 = G.KITS_130; element(t83884, get(q2_45598, NM(391), SITE(52569))); }), NM(466), SITE(52570)), TX(3041)})}; call(note2_45465->v, undefined, t83881, uint32_t(2)); });
}
return undefined;
}
}
Value d_45600 = get(get(s2_45597, NM(2143), SITE(52571)), NM(2146), SITE(52572));
if (!truthy(d_45600)) {
return undefined;
}
Value D11_45601 = ({ Value t83885 = G.DOOMED_131; element(t83885, get(d_45600, NM(152), SITE(52573))); });
if (truthy(({ const bool t83886 = equal(get(q2_45598, NM(152), SITE(52574)), TX(3042)); !t83886 ? Value(t83886) : yes_45599; }))) {
{
(void)({ const Value t83887 = TX(3043); set(d_45600, NM(1613), t83887, SITE(52575)); t83887; });
(void)({ const Value t83888 = made(SHAPE(842), {TX(3044), get(d_45600, NM(152), SITE(52576)), TX(3045), get(D11_45601, NM(2155), SITE(52577)), listed({TX(3046), TX(3047)}), listed({TX(3048), TX(3049)})}); set(s2_45597, NM(244), t83888, SITE(52578)); t83888; });
return undefined;
}
}
if (truthy(({ const bool t83889 = equal(get(q2_45598, NM(152), SITE(52579)), TX(3044)); !t83889 ? Value(t83889) : yes_45599; }))) {
{
Value c2_45602 = ({ const Value t83890[] = {s2_45597, get(d_45600, NM(80), SITE(52580))}; call(own9_45473->v, undefined, t83890, uint32_t(2)); });
(void)({ const Value t83891[] = {s2_45597, get(D11_45601, NM(743), SITE(52581))}; call(cash3_45467->v, undefined, t83891, uint32_t(2)); });
(void)({ const Value t83892[] = {s2_45597, Value((-num(get(D11_45601, NM(743), SITE(52582))))), TX(3050)}; call(pay3_45466->v, undefined, t83892, uint32_t(3)); });
(void)f5609(c2_45602, bodily_45520, OWNED2_45519, FAULTS2_45462);
(void)({ const Value t83894 = ({ const Value t83893[] = {c2_45602}; call(worth3_45499->v, undefined, t83893, uint32_t(1)); }); set(c2_45602, NM(441), t83894, SITE(52583)); t83894; });
(void)({ const Value t83895 = global(NM(50), SITE(52584)); ({ const Value t83896[] = {c2_45602, made(SHAPE(843), {get(D11_45601, NM(1136), SITE(52585)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45602, NM(2007), SITE(52586))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45600, NM(152), SITE(52587)), add(({ const Value t83897[] = {s2_45597}; call(stamp3_45472->v, undefined, t83897, uint32_t(1)); }), Value(1.0)), get(D11_45601, NM(158), SITE(52588))})}; invoke(t83895, NM(55), SITE(52589), t83896, uint32_t(2)); }); });
(void)({ const Value t83900 = ({ const Value t83898 = get(c2_45602, NM(2132), SITE(52590)); ({ const Value t83899[] = {bodily_45520->v}; invoke(t83898, NM(70), SITE(52591), t83899, uint32_t(1)); }); }); set(c2_45602, NM(2132), t83900, SITE(52592)); t83900; });
(void)eraseName(c2_45602, NM(76));
(void)eraseName(get(c2_45602, NM(798), SITE(52593)), NM(2054));
(void)({ const Value t83903 = ({ const Value t83901 = get(s2_45597, NM(2151), SITE(52594)); ({ const Value t83902[] = {Value(function(w5558, "", 1, {c2_45602}, 2))}; invoke(t83901, NM(70), SITE(52595), t83902, uint32_t(1)); }); }); set(s2_45597, NM(2151), t83903, SITE(52596)); t83903; });
(void)({ const Value t83904 = TX(272); set(d_45600, NM(1613), t83904, SITE(52597)); t83904; });
(void)({ const Value t83905[] = {s2_45597, TX(3051), get(D11_45601, NM(6), SITE(52598)), get(D11_45601, NM(91), SITE(52599)), listed({TX(1563), TX(3052), TX(3053)}), Value(6.0), Value(true)}; call(show4_45501->v, undefined, t83905, uint32_t(7)); });
(void)({ const Value t83906[] = {s2_45597, glue({TX(3054), ({ const Value t83907[] = {get(D11_45601, NM(743), SITE(52600))}; call(money2_45492->v, undefined, t83907, uint32_t(1)); }), TX(3055), get(D11_45601, NM(466), SITE(52601)), TX(3056)})}; call(note2_45465->v, undefined, t83906, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45598, NM(152), SITE(52602)), TX(3057))) {
{
(void)({ Value t83908 = get(d_45600, NM(152), SITE(52603)); f5554(s2_45597, t83908, get(d_45600, NM(80), SITE(52604)), own9_45473, makeCar2_45487, between6_45476, pick7_45477, worth3_45499, stamp3_45472, note2_45465, carName2_45482, low9_45491); });
return undefined;
}
}
(void)({ const Value t83909 = TX(3058); set(d_45600, NM(1613), t83909, SITE(52605)); t83909; });
(void)({ const Value t83913 = ({ Value t83912 = add(({ const Value t83910[] = {s2_45597}; call(stamp3_45472->v, undefined, t83910, uint32_t(1)); }), Value(3.0)); add(t83912, Value(std::floor(num(({ const Value t83911[] = {s2_45597, Value(0.0), Value(3.0)}; call(between6_45476->v, undefined, t83911, uint32_t(3)); }))))); }); set(d_45600, NM(81), t83913, SITE(52606)); t83913; });
(void)({ const Value t83914[] = {s2_45597, Value(0.5)}; call(known5_45470->v, undefined, t83914, uint32_t(2)); });
(void)({ const Value t83915[] = {s2_45597, glue({TX(3059), get(D11_45601, NM(466), SITE(52607)), TX(3060)}), TX(3061)}; call(note2_45465->v, undefined, t83915, uint32_t(3)); });
return undefined;
}
Value w5557(const Call& c) { (void)c; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45486 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45467 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45499 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45501 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45492 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45476 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45470 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45519 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45487 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45477 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45482 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45491 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5557(c[0], c[1], c[2], stamp3_45472, note2_45465, a2_45486, own9_45473, cash3_45467, pay3_45466, worth3_45499, bodily_45520, show4_45501, money2_45492, between6_45476, known5_45470, OWNED2_45519, makeCar2_45487, pick7_45477, carName2_45482, low9_45491, FAULTS2_45462)); }
// read7 172256
Value f5720(Value s2_46094, Value stamp3_46023) { 
Value b_46095 = f5718(s2_46094, TX(3294), undefined);
if (truthy(b_46095)) {
(void)({ Value t85052 = get(get(s2_46094, NM(2075), SITE(53738)), NM(2236), SITE(53739)); Value t85053 = get(b_46095, NM(152), SITE(53740)); ({ const Value t85051 = ({ const Value t85050[] = {s2_46094}; call(stamp3_46023, undefined, t85050, uint32_t(1)); }); put(t85052, t85053, t85051); t85051; }); });
}
return undefined;
}
// function 172979
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46346 = c.fn->held_()[0];  Value f4_46350 = c[0]; 
return ({ const Value t85826 = ({ const Value t85824 = ({ const Value t85821 = element(G.BEGINS_5746, f4_46350); !truthy(t85821) ? t85821 : Value(!truthy(({ const Value t85820[] = {car3_46346, f4_46350}; call(G.has8_5789, undefined, t85820, uint32_t(2)); }))); }); !truthy(t85824) ? t85824 : Value(({ Value t85823 = element(car3_46346, ({ Value t85822 = G.FIELD5_5747; element(t85822, get(element(G.FAULTS_5740, f4_46350), NM(1945), SITE(54418))); })); less(t85823, element(G.BEGINS_5746, f4_46350), 0); })); }); !truthy(t85826) ? t85826 : Value(less(element(car3_46346, ({ Value t85825 = G.FIELD5_5747; element(t85825, get(element(G.FAULTS_5740, f4_46350), NM(1945), SITE(54419))); })), Value(0.0), 1)); });
}
// clear2 173461
Value f5852(Value p_46581, Value car3_46569) { 
return ({ const Value t86632 = ({ const Value t86630 = get(car3_46569, NM(2132), SITE(55136)); ({ const Value t86631[] = {Value(function(w5853, "", 1, {p_46581}, 2))}; invoke(t86630, NM(70), SITE(55137), t86631, uint32_t(1)); }); }); set(car3_46569, NM(2132), t86632, SITE(55138)); t86632; });
}
// memory 174954
Value f5914(Value s2_46813, Value id_46814, Value won_46815, Value car3_46816, Value e_46817) { Globals& G = *now_; 
Value m3_46818 = element(get(s2_46813, NM(2166), SITE(56209)), id_46814);
if (truthy(won_46815)) {
{
({ const Value t87636 = m3_46818; const Value t87638 = get(t87636, NM(117), SITE(56210)); const double t87639 = (num(t87638) + 1.0); set(t87636, NM(117), Value(t87639), SITE(56211)); t87639; });
(void)({ const Value t87640 = (less(get(m3_46818, NM(617), SITE(56213)), Value(0.0), 1) ? add(get(m3_46818, NM(617), SITE(56212)), Value(1.0)) : Value(1.0)); set(m3_46818, NM(617), t87640, SITE(56214)); t87640; });
(void)({ const double t87641 = Jmin(5.0, num(add(get(m3_46818, NM(2282), SITE(56215)), Value(1.0)))); set(m3_46818, NM(2282), Value(t87641), SITE(56216)); t87641; });
}
} else {
{
({ const Value t87642 = m3_46818; const Value t87644 = get(t87642, NM(4), SITE(56217)); const double t87645 = (num(t87644) + 1.0); set(t87642, NM(4), Value(t87645), SITE(56218)); t87645; });
(void)({ const double t87646 = (less(get(m3_46818, NM(617), SITE(56220)), Value(0.0), 0) ? (num(get(m3_46818, NM(617), SITE(56219))) - 1.0) : (-1.0)); set(m3_46818, NM(617), Value(t87646), SITE(56221)); t87646; });
(void)({ const double t87648 = Jmax(0.0, ({ Value t87647 = get(m3_46818, NM(2282), SITE(56222)); (num(t87647) - (less(get(m3_46818, NM(617), SITE(56223)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_46818, NM(2282), Value(t87648), SITE(56224)); t87648; });
}
}
if (truthy(({ const Value t87650 = ({ const Value t87649 = get(get(e_46817, NM(2196), SITE(56225)), NM(2090), SITE(56226)); !truthy(t87649) ? t87649 : Value(!truthy(get(e_46817, NM(2034), SITE(56227)))); }); !truthy(t87650) ? t87650 : element(G.RIVALS_5771, id_46814); }))) {
(void)({ const Value t87657 = ({ const Value t87651[] = {Value(({ double t87656 = ({ Value t87653 = get(get(e_46817, NM(2196), SITE(56228)), NM(2090), SITE(56229)); (num(t87653) * num(element(get(({ Value t87652 = G.T5_5723; element(t87652, get(element(G.RIVALS_5771, id_46814), NM(495), SITE(56230))); }), NM(2021), SITE(56231)), 0.0))); }); (t87656 / num(({ Value t87655 = get(({ Value t87654 = G.T5_5723; element(t87654, get(element(G.RIVALS_5771, id_46814), NM(495), SITE(56232))); }), NM(2021), SITE(56233)); element(t87655, get(e_46817, NM(1450), SITE(56234))); }))); }))}; call(G.r2_5704, undefined, t87651, uint32_t(1)); }); set(m3_46818, NM(446), t87657, SITE(56235)); t87657; });
}
Value t_46819 = get(({ const Value t87658 = get(e_46817, NM(2089), SITE(56236)); ({ const Value t87659[] = {Value((-1.0))}; invoke(t87658, NM(81), SITE(56237), t87659, uint32_t(1)); }); }), NM(2090), SITE(56238));
if (truthy(({ const Value t87660 = t_46819; !truthy(t87660) ? t87660 : Value(equal(get(e_46817, NM(1450), SITE(56239)), Value(0.0))); }))) {
(void)({ Value t87668 = get(s2_46813, NM(610), SITE(56246)); Value t87669 = get(car3_46816, NM(495), SITE(56247)); ({ const double t87667 = ({ Value t87666 = ({ const Value t87662 = ({ Value t87661 = get(s2_46813, NM(610), SITE(56240)); element(t87661, get(car3_46816, NM(495), SITE(56241))); }); !t87662.none() ? t87662 : Value(99.0); }); Jmin(num(t87666), ({ double t87665 = (num(t_46819) / num(element(get(({ Value t87663 = G.T5_5723; element(t87663, get(car3_46816, NM(495), SITE(56242))); }), NM(2021), SITE(56243)), 0.0))); (t87665 * num(element(get(({ Value t87664 = G.T5_5723; element(t87664, get(car3_46816, NM(495), SITE(56244))); }), NM(2021), SITE(56245)), 2.0))); })); }); put(t87668, t87669, Value(t87667)); t87667; }); });
}
return undefined;
}
// function 175130
Value w5926(const Call& c) { (void)c;     Value x_46865 = c[0]; 
return ({ const Value t87972 = regex(TX(3814), ""); ({ const Value t87973[] = {x_46865}; invoke(t87972, NM(72), SITE(56568), t87973, uint32_t(1)); }); });
}
// function 175457
Value w5995(const Call& c) { Globals& G = *now_; (void)c;     Value i_47036 = c[0]; 
return element(get(element(G.T5_5723, i_47036), NM(2021), SITE(57222)), 2.0);
}
// function 176531
Value w6036(const Call& c) { (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p4_47256 = c[0]; 
return ({ const Value t89179 = p4_47256; ({ const Value t89180[] = {Value((truthy(get(s2_47212, NM(2398), SITE(57552))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6037, "", 1, {s2_47212}, 2)), Value((truthy(get(s2_47212, NM(2398), SITE(57553))) ? M_PI : 0.0))}; invoke(t89179, NM(664), SITE(57554), t89180, uint32_t(4)); }); });
}
// function 176579
Value w6054(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47280 = c[0]; 
return ({ const Value t89242[] = {p2_47280, made(SHAPE(997), {get(s2_47212, NM(2402), SITE(57588))})}; call(G.drum_2444, undefined, t89242, uint32_t(2)); });
}
// function 176632
Value w6074(const Call& c) { (void)c;     Value p2_47323 = c[0]; 
{ double n3_47324 = 0.0;
for (; (n3_47324 < 11.0); (n3_47324 = (n3_47324 + 1.0))) {
{
double u_47325 = (n3_47324 * 0.62); double r4_47326 = (0.075 - (n3_47324 * 0.006));
(void)({ const Value t89345 = p2_47323; ({ const Value t89346[] = {Value((std::cos(u_47325) * r4_47326)), Value((std::sin(u_47325) * r4_47326)), Value((0.022 - (n3_47324 * 0.0014))), TX(4182), TX(4183), Value(0.005)}; invoke(t89345, NM(171), SITE(57639), t89346, uint32_t(6)); }); });
}
} }
return undefined;
}
// planks 176667
Value f6079(Value p_47336, Value P15_47337, Value open11_47338) { 
const Value t89377 = listOf(get(P15_47337, NM(648), SITE(57653))); Value a2_47339 = element(t89377, 0.0); Value b_47340 = element(t89377, 1.0); double L5_47341 = (num(b_47340) - num(a2_47339)); double n3_47342 = 11.0; double w_47343 = (L5_47341 / n3_47342);
{ double i_47344 = 0.0;
for (; (i_47344 < n3_47342); (i_47344 = (i_47344 + 1.0))) {
if (!truthy(open11_47338)) {
(void)({ const Value t89379 = p_47336; ({ const Value t89380[] = {Value(((i_47344 * w_47343) + 0.006)), Value((-0.055)), Value((w_47343 - 0.012)), Value(0.052), ({ Value t89381 = listed({TX(4195), TX(4144), TX(4196)}); element(t89381, Jmod(i_47344, 3.0)); })}; invoke(t89379, NM(61), SITE(57654), t89380, uint32_t(5)); }); });
}
} }
(void)({ const Value t89382 = p_47336; ({ const Value t89383[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89382, NM(61), SITE(57655), t89383, uint32_t(5)); }); });
(void)({ const Value t89384 = p_47336; ({ const Value t89385[] = {Value(L5_47341), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89384, NM(61), SITE(57656), t89385, uint32_t(5)); }); });
return undefined;
}
Value w6079(const Call& c) { (void)c;  return Value(f6079(c[0], c[1], c[2])); }
// function 178728
Value w6230(const Call& c) { Globals& G = *now_; (void)c;   const double W9_47911 = num(c.fn->held_()[0]); const Value dim15_47899 = c.fn->held_()[1]; const Value D11_47897 = c.fn->held_()[2]; const Value R6_47896 = c.fn->held_()[3]; const bool sn_47903 = truthy(c.fn->held_()[4]); const Value d_47898 = c.fn->held_()[5];  Value p2_47934 = c[0]; 
double E2_47935 = 2.62; double top3_47936 = (E2_47935 + (W9_47911 * 0.36));
(void)({ const Value t90690 = p2_47934; ({ const Value t90691[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_47911), Value(0.0)}), listed({Value(W9_47911), Value(E2_47935)}), listed({Value((W9_47911 / 2.0)), Value(top3_47936)}), listed({Value(0.0), Value(E2_47935)})}), ({ const Value t90692[] = {get(D11_47897, NM(621), SITE(58441))}; call(dim15_47899, undefined, t90692, uint32_t(1)); })}; invoke(t90690, NM(124), SITE(58442), t90691, uint32_t(2)); }); });
(void)({ const Value t90693 = get(p2_47934, NM(7), SITE(58443)); invoke(t90693, NM(35), SITE(58444), nullptr, uint32_t(0)); });
(void)({ const Value t90694 = get(p2_47934, NM(7), SITE(58445)); invoke(t90694, NM(119), SITE(58446), nullptr, uint32_t(0)); });
(void)({ const Value t90695 = get(p2_47934, NM(7), SITE(58447)); ({ const Value t90696[] = {Value(0.0), Value(0.0)}; invoke(t90695, NM(326), SITE(58448), t90696, uint32_t(2)); }); });
(void)({ const Value t90697 = get(p2_47934, NM(7), SITE(58449)); ({ const Value t90698[] = {Value(W9_47911), Value(0.0)}; invoke(t90697, NM(276), SITE(58450), t90698, uint32_t(2)); }); });
(void)({ const Value t90699 = get(p2_47934, NM(7), SITE(58451)); ({ const Value t90700[] = {Value(W9_47911), Value(E2_47935)}; invoke(t90699, NM(276), SITE(58452), t90700, uint32_t(2)); }); });
(void)({ const Value t90701 = get(p2_47934, NM(7), SITE(58453)); ({ const Value t90702[] = {Value((W9_47911 / 2.0)), Value(top3_47936)}; invoke(t90701, NM(276), SITE(58454), t90702, uint32_t(2)); }); });
(void)({ const Value t90703 = get(p2_47934, NM(7), SITE(58455)); ({ const Value t90704[] = {Value(0.0), Value(E2_47935)}; invoke(t90703, NM(276), SITE(58456), t90704, uint32_t(2)); }); });
(void)({ const Value t90705 = get(p2_47934, NM(7), SITE(58457)); invoke(t90705, NM(277), SITE(58458), nullptr, uint32_t(0)); });
(void)({ const Value t90706 = get(p2_47934, NM(7), SITE(58459)); invoke(t90706, NM(121), SITE(58460), nullptr, uint32_t(0)); });
if (truthy(get(D11_47897, NM(2438), SITE(58461)))) {
{
{ double r4_47940 = 0.0;
for (; (r4_47940 < 58.0); (r4_47940 = (r4_47940 + 1.0))) {
{ double c2_47941 = (-1.0);
for (; (c2_47941 < (W9_47911 / 0.22)); (c2_47941 = (c2_47941 + 1.0))) {
if (less(call(R6_47896, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_47942 = ({ double t90709 = (c2_47941 * 0.22); (t90709 + (truthy(double(i32(r4_47940) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_47943 = ({ const Value t90710[] = {Value(q2_47942), Value(0.0), Value(W9_47911)}; call(G.clamp47_6120, undefined, t90710, uint32_t(3)); }); Value e_47944 = ({ const Value t90711[] = {Value((q2_47942 + 0.21)), Value(0.0), Value(W9_47911)}; call(G.clamp47_6120, undefined, t90711, uint32_t(3)); });
if (less(e_47944, l_47943, 1)) {
(void)({ const Value t90712 = p2_47934; ({ const Value t90713[] = {l_47943, Value((r4_47940 * 0.075)), Value((num(e_47944) - num(l_47943))), Value(0.068), ({ const Value t90714[] = {({ const Value t90715[] = {({ const Value t90716[] = {get(D11_47897, NM(621), SITE(58462))}; call(G.hex13_6130, undefined, t90716, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6128, undefined, t90715, uint32_t(3)); })}; call(dim15_47899, undefined, t90714, uint32_t(1)); }), Value(0.0)}; invoke(t90712, NM(61), SITE(58463), t90713, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_47945 = 0.0;
for (; (n3_47945 < (W9_47911 * 300.0)); (n3_47945 = (n3_47945 + 1.0))) {
(void)({ const Value t90718 = p2_47934; ({ const Value t90719[] = {Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * W9_47911)), Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t90720[] = {({ const Value t90721[] = {({ const Value t90722[] = {get(D11_47897, NM(621), SITE(58464))}; call(G.hex13_6130, undefined, t90722, uint32_t(1)); }), (less(call(R6_47896, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6128, undefined, t90721, uint32_t(3)); }), Value(0.6)}; call(dim15_47899, undefined, t90720, uint32_t(2)); }), Value(0.0)}; invoke(t90718, NM(61), SITE(58465), t90719, uint32_t(6)); }); });
} }
}
(void)({ const Value t90723 = p2_47934; ({ const Value t90724[] = {Value(0.0), Value(0.0), Value(W9_47911), Value(0.26), ({ const Value t90725[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_47899, undefined, t90725, uint32_t(1)); })}; invoke(t90723, NM(61), SITE(58466), t90724, uint32_t(5)); }); });
(void)({ const Value t90726 = get(p2_47934, NM(7), SITE(58467)); invoke(t90726, NM(40), SITE(58468), nullptr, uint32_t(0)); });
(void)({ const Value t90727 = p2_47934; ({ const Value t90728[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_47935), ({ const Value t90729[] = {get(D11_47897, NM(328), SITE(58469))}; call(dim15_47899, undefined, t90729, uint32_t(1)); }), Value(0.0)}; invoke(t90727, NM(61), SITE(58470), t90728, uint32_t(6)); }); });
(void)({ const Value t90730 = p2_47934; ({ const Value t90731[] = {Value((W9_47911 - 0.05)), Value(0.0), Value(0.08), Value(E2_47935), ({ const Value t90732[] = {get(D11_47897, NM(328), SITE(58471))}; call(dim15_47899, undefined, t90732, uint32_t(1)); }), Value(0.0)}; invoke(t90730, NM(61), SITE(58472), t90731, uint32_t(6)); }); });
for (Walk t90733(listed({Value(0.0), Value(1.0)})); t90733.next();) { Value u_47946 = t90733.now();
{

(void)({ const Value t90734 = p2_47934; ({ const Value t90735[] = {listed({listed({Value(f6232((-0.32), u_47946, W9_47911)), Value((E2_47935 - 0.26))}), listed({Value(f6232((W9_47911 / 2.0), u_47946, W9_47911)), Value((top3_47936 + 0.06))}), listed({Value(f6232((W9_47911 / 2.0), u_47946, W9_47911)), Value((top3_47936 + 0.3))}), listed({Value(f6232((-0.32), u_47946, W9_47911)), Value((E2_47935 - 0.02))})}), ({ const Value t90736[] = {get(D11_47897, NM(328), SITE(58473))}; call(dim15_47899, undefined, t90736, uint32_t(1)); })}; invoke(t90734, NM(124), SITE(58474), t90735, uint32_t(2)); }); });
(void)({ const Value t90737 = p2_47934; ({ const Value t90738[] = {listed({listed({Value(f6232((-0.36), u_47946, W9_47911)), Value((E2_47935 - 0.03))}), listed({Value(f6232((W9_47911 / 2.0), u_47946, W9_47911)), Value((top3_47936 + 0.29))}), listed({Value(f6232((W9_47911 / 2.0), u_47946, W9_47911)), Value((top3_47936 + 0.4))}), listed({Value(f6232((-0.4), u_47946, W9_47911)), Value((E2_47935 + 0.05))})}), ({ const Value t90739[] = {(sn_47903 ? TX(4380) : ({ const Value t90740 = get(D11_47897, NM(565), SITE(58475)); truthy(t90740) ? t90740 : TX(4415); }))}; call(dim15_47899, undefined, t90739, uint32_t(1)); })}; invoke(t90737, NM(124), SITE(58476), t90738, uint32_t(2)); }); });
}
}
(void)({ const Value t90741 = p2_47934; ({ const Value t90742[] = {listed({listed({Value((W9_47911 - 0.26)), Value(0.1)}), listed({Value((W9_47911 - 0.26)), Value((E2_47935 - 0.1))}), listed({Value((W9_47911 + 0.16)), Value((E2_47935 - 0.02))})}), ({ const Value t90743[] = {TX(4416)}; call(dim15_47899, undefined, t90743, uint32_t(1)); }), Value(0.07)}; invoke(t90741, NM(570), SITE(58477), t90742, uint32_t(3)); }); });
(void)({ const Value t90744 = p2_47934; ({ const Value t90745[] = {listed({listed({Value((W9_47911 - 0.26)), Value(0.12)}), listed({Value((W9_47911 - 0.1)), Value(0.04)})}), ({ const Value t90746[] = {TX(4416)}; call(dim15_47899, undefined, t90746, uint32_t(1)); }), Value(0.07)}; invoke(t90744, NM(570), SITE(58478), t90745, uint32_t(3)); }); });
for (Walk t90747(listed({Value(0.8), Value(2.0)})); t90747.next();) { Value y_47949 = t90747.now();
(void)({ const Value t90748 = p2_47934; ({ const Value t90749[] = {Value((W9_47911 - 0.31)), y_47949, Value(0.1), Value(0.04), ({ const Value t90750[] = {TX(4417)}; call(dim15_47899, undefined, t90750, uint32_t(1)); }), Value(0.0)}; invoke(t90748, NM(61), SITE(58479), t90749, uint32_t(6)); }); });
}
(void)({ const Value t90751 = p2_47934; ({ const Value t90752[] = {Value((W9_47911 / 2.0)), Value(3.05), Value(function(w6233, "", 1, {dim15_47899, D11_47897, d_47898}, 2))}; invoke(t90751, NM(664), SITE(58480), t90752, uint32_t(3)); }); });
return undefined;
}
// function 178770
Value w6235(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0]; const Value D11_47897 = c.fn->held_()[1]; const Value d_47898 = c.fn->held_()[2];  Value p2_47952 = c[0]; 
(void)({ const Value t90771 = p2_47952; ({ const Value t90772[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t90773[] = {get(D11_47897, NM(328), SITE(58492))}; call(dim15_47899, undefined, t90773, uint32_t(1)); })}; invoke(t90771, NM(61), SITE(58493), t90772, uint32_t(5)); }); });
(void)({ const Value t90774 = p2_47952; ({ const Value t90775[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t90776[] = {get(D11_47897, NM(1073), SITE(58494))}; call(dim15_47899, undefined, t90776, uint32_t(1)); })}; invoke(t90774, NM(61), SITE(58495), t90775, uint32_t(5)); }); });
(void)({ const Value t90777 = p2_47952; ({ const Value t90778[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_47898, Value(0.5), 0) ? TX(4419) : ({ const Value t90779[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_47899, undefined, t90779, uint32_t(1)); }))}; invoke(t90777, NM(61), SITE(58496), t90778, uint32_t(5)); }); });
for (Walk t90780(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t90780.next();) { const Value t90781 = listOf(t90780.now()); Value a2_47953 = element(t90781, 0.0); Value b_47954 = element(t90781, 1.0);
(void)({ const Value t90782 = p2_47952; ({ const Value t90783[] = {a2_47953, b_47954, Value(0.25), Value(0.72), Value(0.0), TX(4420)}; invoke(t90782, NM(61), SITE(58497), t90783, uint32_t(6)); }); });
}
(void)({ const Value t90784 = p2_47952; ({ const Value t90785[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t90786[] = {TX(4161)}; call(dim15_47899, undefined, t90786, uint32_t(1)); })}; invoke(t90784, NM(171), SITE(58498), t90785, uint32_t(4)); }); });
(void)({ const Value t90787 = p2_47952; ({ const Value t90788[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t90789[] = {TX(4161)}; call(dim15_47899, undefined, t90789, uint32_t(1)); })}; invoke(t90787, NM(61), SITE(58499), t90788, uint32_t(5)); }); });
(void)({ const Value t90790 = p2_47952; ({ const Value t90791[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t90792[] = {TX(4421)}; call(dim15_47899, undefined, t90792, uint32_t(1)); })}; invoke(t90790, NM(61), SITE(58500), t90791, uint32_t(5)); }); });
return undefined;
}
// function 178848
Value w6247(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p3_47984 = c[0]; 
(void)({ const Value t90914 = p3_47984; ({ const Value t90915[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t90916[] = {TX(4444)}; call(dim15_47899, undefined, t90916, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90914, NM(61), SITE(58546), t90915, uint32_t(7)); }); });
(void)({ const Value t90917 = p3_47984; ({ const Value t90918[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t90919[] = {TX(4445)}; call(dim15_47899, undefined, t90919, uint32_t(1)); })}; invoke(t90917, NM(61), SITE(58547), t90918, uint32_t(5)); }); });
return undefined;
}
// function 179470
Value w6272(const Call& c) { (void)c;   const Value w_48053 = c.fn->held_()[0]; const Value k_48050 = c.fn->held_()[1]; const Value X_48051 = c.fn->held_()[2]; const Value P15_48047 = c.fn->held_()[3];  Value p2_48088 = c[0]; 
double L5_48089 = (num(w_48053) / num(k_48050));
(void)({ const Value t91386 = p2_48088; ({ const Value t91387[] = {Value(0.0), Value(0.0), Value(L5_48089), Value(0.13), TX(4129)}; invoke(t91386, NM(61), SITE(58784), t91387, uint32_t(5)); }); });
(void)({ const Value t91388 = p2_48088; ({ const Value t91389[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48089), Value(0.015)})}), TX(4536), Value(0.01)}; invoke(t91388, NM(117), SITE(58785), t91389, uint32_t(3)); }); });
{ double a2_48090 = (Jmod((num(({ const Value t91391[] = {get(P15_48047, NM(186), SITE(58786))}; call(X_48051, undefined, t91391, uint32_t(1)); })) / num(k_48050)), 1.2) - 1.2);
for (; (a2_48090 < L5_48089); (void)(a2_48090 = (a2_48090 + 1.2))) {
(void)({ const Value t91392 = p2_48088; ({ const Value t91393[] = {Value(a2_48090), Value((-0.02)), Value(0.07), Value(0.15), TX(4537)}; invoke(t91392, NM(61), SITE(58787), t91393, uint32_t(5)); }); });
} }
return undefined;
}
// function 179622
Value w6302(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48137 = c.fn->held_()[0]; const double L5_48134 = num(c.fn->held_()[1]);   
return ({ const Value t91558[] = {p3_48137, Value(L5_48134), TX(376)}; call(G.spanner_2439, undefined, t91558, uint32_t(3)); });
}
// function 179920
Value w6328(const Call& c) { (void)c;   const Value t_48184 = c.fn->held_()[0];  Value p2_48193 = c[0]; 
(void)({ const Value t91714 = p2_48193; ({ const Value t91715[] = {Value(0.0), Value(0.0), Value(function(w6329, "", 1, {t_48184}, 2)), Value((0.06 * std::sin((num(t_48184) * 1.4))))}; invoke(t91714, NM(664), SITE(58972), t91715, uint32_t(4)); }); });
return undefined;
}
// view 180885
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48389 = num(c.fn->held_()[0]); const double mid6_48391 = num(c.fn->held_()[1]);  Value t_48392 = c[0]; 
return (truthy(({ const Value t92275[] = {t_48392, Value(7.4), Value(10.6)}; call(G.on7_6194, undefined, t92275, uint32_t(3)); })) ? listed({Value((x02_48389 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92271[] = {Value((mid6_48391 - 0.45)), Value(mid6_48391), ({ const Value t92272[] = {t_48392, Value(4.0), Value(5.4)}; call(G.S37_6193, undefined, t92272, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92271, uint32_t(3)); }), Value(1.15), ({ const Value t92273[] = {Value(1.12), Value(1.3), ({ const Value t92274[] = {t_48392, Value(4.0), Value(5.4)}; call(G.S37_6193, undefined, t92274, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92273, uint32_t(3)); })}));
}
// smells 180987
Value f6429(Value c2_48499, Value d_48500) { Globals& G = *now_; 
const Value t92415 = c2_48499; needObject(t92415); Value P15_48501 = get(t92415, NM(876), SITE(59357)); Value G22_48502 = get(t92415, NM(703), SITE(59358)); double dies_48504 = 1.8; double len3_48505 = 11.5; Value X_48506 = add(get(G22_48502, NM(166), SITE(59359)), Value(0.75)); Value pitch_48507 = get(({ const Value t92416[] = {d_48500}; call(G.low7_6215, undefined, t92416, uint32_t(1)); }), NM(380), SITE(59360));
return made(SHAPE(1058), {Value(len3_48505), listed({Value(0.6)}), Value(dies_48504), Value(array()), Value(function(w6431, "view", 1, {P15_48501}, 2)), listed({listed({Value(8.6), TX(4644), TX(4712)})}), listed({listed({Value(dies_48504), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1580)})}), Value(function(w6432, "at", 1, {G22_48502, X_48506, P15_48501, d_48500, Value(dies_48504), pitch_48507, Value(len3_48505)}, 0))});
}
Value w6429(const Call& c) { (void)c;  return Value(f6429(c[0], c[1])); }
// function 181830
Value w6637(const Call& c) { (void)c;     Value l_49268 = c[0]; 
return Value(!equal(element(l_49268, 1.0), TX(3154)));
}
// function 184294
Value w6682(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49479 = c.fn->held_()[0]; const Value t_49491 = c.fn->held_()[1]; const Value in__49489 = c.fn->held_()[2]; const Value d_49478 = c.fn->held_()[3];  Value p_49500 = c[0]; 
return ({ const Value t94207[] = {p_49500, Value(({ double t94209 = (num(get(P15_49479, NM(186), SITE(60543))) - 0.1); (t94209 + (0.3 * num(({ const Value t94208[] = {t_49491, add(in__49489, Value(3.0)), add(in__49489, Value(3.6))}; call(G.S41_6337, undefined, t94208, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94211 = ({ Value t94210 = listed({listed({TX(4868), TX(4869)}), listed({TX(4870), TX(4871)}), listed({TX(4872), TX(4873)})}); element(t94210, get(d_49478, NM(123), SITE(60544))); }); truthy(t94211) ? t94211 : listed({TX(4872), TX(4873)}); }), Value((-0.12))}; call(G.card3_6343, undefined, t94207, uint32_t(6)); });
}
// function 184315
Value w6684(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49507 = c.fn->held_()[0]; const Value what_49505 = c.fn->held_()[1];  Value p_49510 = c[0]; 
return ({ const Value t94220[] = {p_49510, x_49507, Value(1.13), what_49505}; call(G.over23_6355, undefined, t94220, uint32_t(4)); });
}
// function 184370
Value w6696(const Call& c) { (void)c;   const Value G22_49540 = c.fn->held_()[0]; const Value d_49538 = c.fn->held_()[1]; const Value t_49557 = c.fn->held_()[2];  Value p2_49567 = c[0]; 
return f6665(p2_49567, G22_49540, get(d_49538, NM(302), SITE(60647)), t_49557);
}
// view 184454
Value w6722(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49635 = c.fn->held_()[0]; const Value a2_49637 = c.fn->held_()[1];  Value t_49646 = c[0]; 
return listed({({ const Value t94447[] = {Value((num(add(add(get(G22_49635, NM(394), SITE(60745)), a2_49637), Value(1.4))) / 2.0)), add(a2_49637, Value(0.25)), ({ const Value t94448[] = {t_49646, Value(1.5), Value(3.0)}; call(G.S42_6363, undefined, t94448, uint32_t(3)); })}; call(G.mix30_6360, undefined, t94447, uint32_t(3)); }), Value(1.25), ({ const Value t94449[] = {Value(1.2), Value(1.6), ({ const Value t94450[] = {t_49646, Value(1.5), Value(3.0)}; call(G.S42_6363, undefined, t94450, uint32_t(3)); })}; call(G.mix30_6360, undefined, t94449, uint32_t(3)); })});
}
// at 184454
Value w6723(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49637 = c.fn->held_()[0]; const double t1_49639 = num(c.fn->held_()[1]); const double off3_49641 = num(c.fn->held_()[2]); const double up6_49640 = num(c.fn->held_()[3]); const bool first4_49636 = truthy(c.fn->held_()[4]); const Value hx7_49644 = c.fn->held_()[5]; const double h4_49638 = num(c.fn->held_()[6]); const Value shots_49643 = c.fn->held_()[7]; const Value d_49633 = c.fn->held_()[8]; const Value P15_49634 = c.fn->held_()[9];  Value t_49647 = c[0]; 
Value y_49648 = made(SHAPE(1077), {TX(3154), a2_49637, Value(1.0), TX(500), t_49647}); Value o_49649 = ({ Value t94451 = listed({listed({Value(0.0), add(a2_49637, Value(0.86)), TX(500)}), listed({Value((t1_49639 + 1.1)), add(a2_49637, Value(0.86)), TX(1428)}), listed({Value((off3_49641 + 0.5)), add(a2_49637, Value(0.86)), TX(500)})}); f6104(t_49647, TX(4729), t94451, made(SHAPE(272), {Value((-1.0))})); }); Value f3_49650 = made(SHAPE(1176), {TX(4734), add(a2_49637, Value(1.36)), Value((-1.0)), TX(1071), TX(1075), t_49647}); Value u_49651 = ({ const Value t94452[] = {t_49647, Value(t1_49639), Value((t1_49639 + 0.9))}; call(G.S42_6363, undefined, t94452, uint32_t(3)); }); double w_49652 = ({ Value t94455 = ({ const Value t94453[] = {t_49647, Value(up6_49640), Value((up6_49640 + 0.6))}; call(G.S42_6363, undefined, t94453, uint32_t(3)); }); (num(t94455) * (1.0 - num(({ const Value t94454[] = {t_49647, Value((off3_49641 + 0.9)), Value((off3_49641 + 1.5))}; call(G.S42_6363, undefined, t94454, uint32_t(3)); })))); }); Value Y_49653 = ({ const Value t94456[] = {Value(0.98), Value((first4_49636 ? 1.62 : 1.66)), Value(w_49652)}; call(G.mix30_6360, undefined, t94456, uint32_t(3)); }); Value X_49654 = ({ const Value t94457[] = {Value((num(add(a2_49637, Value(0.86))) - 0.42)), Value((num(hx7_49644) - (0.1 * w_49652))), u_49651}; call(G.mix30_6360, undefined, t94457, uint32_t(3)); });
if (less(t_49647, Value((t1_49639 + 1.0)), 0)) {
(void)({ Value t94458 = add(X_49654, Value(0.06)); f6105(o_49649, t94458, Value(1.02), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49647, Value((t1_49639 - 0.3)), 1)) {
(void)({ double t94459 = (num(X_49654) - 0.05); Value t94460 = add(Y_49653, Value(0.06)); f6105(y_49648, Value(t94459), t94460, made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49647, Value((off3_49641 + 0.5)), 1)) {
(void)({ const Value t94462 = ({ Obj* t94461 = object(2); copyInto(t94461, get(y_49648, NM(876), SITE(60746))); t94461->put(NM(849), Value(0.35)); Value{t94461}; }); set(y_49648, NM(876), t94462, SITE(60747)); t94462; });
}
if (less(t_49647, Value((off3_49641 + 1.4)), 1)) {
(void)({ const Value t94463 = TX(500); set(y_49648, NM(361), t94463, SITE(60748)); t94463; });
}
double v_49655 = (num(t_49647) - off3_49641); Value lx2_49656 = add(X_49654, Value((0.5 * num(({ const Value t94464[] = {Value(v_49655), Value(0.0), Value(0.9)}; call(G.clamp55_6359, undefined, t94464, uint32_t(3)); }))))); double g_49657 = Jmax(0.0, v_49655); Value y02_49658 = add(Y_49653, Value((0.86 * h4_49638))); Value lit8_49659 = ({ const Value t94465 = shots_49643; ({ const Value t94466[] = {Value(function(w6724, "", 1, {t_49647}, 2))}; invoke(t94465, NM(73), SITE(60749), t94466, uint32_t(1)); }); }); double fall3_49660 = (num(y02_49658) - ((4.9 * g_49657) * g_49657)); double land2_49661 = std::sqrt((num(y02_49658) / 4.9)); double ly2_49662 = ((g_49657 < land2_49661) ? fall3_49660 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94467[] = {Value(((g_49657 - land2_49661) / 0.34))}; call(G.clamp55_6359, undefined, t94467, uint32_t(1)); })) * M_PI))))); bool open11_49663 = less(t_49647, Value(off3_49641), 1);
return made(SHAPE(1177), {made(SHAPE(986), {Value(false)}), made(SHAPE(1178), {lit8_49659}), ({ Arr* t94468 = array(4); spread(t94468, (first4_49636 ? Value(array()) : listed({made(SHAPE(1167), {TX(3160), Value((num(a2_49637) - 0.5)), Value(1.0), (less(t_49647, Value((off3_49641 + 0.6)), 0) ? TX(1428) : TX(1396)), t_49647, Value(1.0)}), made(SHAPE(1167), {TX(3158), add(a2_49637, Value(0.42)), Value(1.0), (less(t_49647, Value((off3_49641 + 0.4)), 0) ? TX(1236) : TX(1442)), t_49647, Value(1.0)})}))); t94468->push(f3_49650); t94468->push(o_49649); t94468->push(y_49648); Value{t94468}; }), made(SHAPE(1175), {get(d_49633, NM(2090), SITE(60750)), Value((first4_49636 ? 0.0 : (less(t_49647, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6725, "", 1, {X_49654, Y_49653, Value(h4_49638), Value(open11_49663), Value(first4_49636), Value(g_49657), Value(land2_49661), Value(ly2_49662), t_49647, P15_49634}, 2))}), Value(function(w6729, "fx", 2, {t_49647, shots_49643}, 2))});
}
// r4 191559
Value f6796(Value e_49953, Box* m3_49963) { Globals& G = *now_; 
return ({ const Value t95165[] = {get(e_49953, NM(492), SITE(61271)), Value(977.0), (m3_49963->v = Value((num(m3_49963->v) + 1.0)))}; call(G.hash_268, undefined, t95165, uint32_t(3)); });
}
Value w6796(const Call& c) { (void)c; const Value e_49953 = c.fn->held_()[0]; Box* m3_49963 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6796(e_49953, m3_49963)); }
// moveTo 193360
Value f6807(Value id_49985, Value byLand_49986) { Globals& G = *now_; 
(void)({ const Value t95188 = id_49985; set(G.S43_6761, NM(1902), t95188, SITE(61297)); t95188; });
(void)({ const Value t95189 = G.store4_5144; ({ const Value t95190[] = {TX(5043), id_49985}; invoke(t95189, NM(76), SITE(61298), t95190, uint32_t(2)); }); });
Value l_49987 = ({ const Value t95194 = ({ Value t95192; t95192 = ({ const Value t95193 = element(G.SITES_4393, id_49985); if (t95193.none()) goto L95191; get(t95193, NM(104), SITE(61299)); }); L95191: t95192; }); truthy(t95194) ? t95194 : element(G.LANDOF_6763, id_49985); });
if (truthy(({ const Value t95199 = ({ const bool t95195 = !truthy(byLand_49986); !t95195 ? Value(t95195) : l_49987; }); !truthy(t95199) ? t95199 : Value(!equal(({ Value t95197; t95197 = get(({ const Value t95198 = get(G.tour_7079, NM(500), SITE(61300)); if (t95198.none()) goto L95196; get(t95198, NM(104), SITE(61301)); }), NM(80), SITE(61302)); L95196: t95197; }), l_49987)); }))) {
{
Value n3_49988 = ({ const Value t95200 = G.LANDS2_4129; ({ const Value t95201[] = {Value(function(w6808, "", 1, {l_49987}, 2))}; invoke(t95200, NM(711), SITE(61303), t95201, uint32_t(1)); }); });
if (less(n3_49988, Value(0.0), 3)) {
{
(void)({ const Value t95202 = G.tour_7079; ({ const Value t95203[] = {TX(1968), n3_49988}; invoke(t95202, NM(716), SITE(61304), t95203, uint32_t(2)); }); });
(void)({ const Value t95204 = G.tour_7079; invoke(t95204, NM(137), SITE(61305), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95205 = G.venue_7080; ({ const Value t95206[] = {({ const Value t95207 = id_49985; truthy(t95207) ? t95207 : null; })}; invoke(t95205, NM(1902), SITE(61306), t95206, uint32_t(1)); }); });
(void)f6812(undefined);
if (equal(get(G.S43_6761, NM(603), SITE(61307)), TX(637))) {
(void)({ const Value t95208 = G.garage2_7085; ({ const Value t95209[] = {call(G.mineNow_6778, undefined, nullptr, uint32_t(0))}; invoke(t95208, NM(137), SITE(61308), t95209, uint32_t(1)); }); });
}
return undefined;
}
// function 193488
Value w6816(const Call& c) { Globals& G = *now_; (void)c;     const Value t95332 = listOf(c[0]); Value k_50019 = element(t95332, 0.0); Value v_50020 = element(t95332, 1.0); 
return ({ const Value t95333 = G.host4_6742; ({ const Value t95334[] = {TX(3009), made(SHAPE(1209), {k_50019, v_50020})}; invoke(t95333, NM(2528), SITE(61473), t95334, uint32_t(2)); }); });
}
// keepBest 193635
bool f6827(Value t_50036) { Globals& G = *now_; if (missing(t_50036)) t_50036 = get(G.host4_6742, NM(219), SITE(61618)); 
Value r4_50037 = get(G.S43_6761, NM(617), SITE(61619));
if (truthy(({ const Value t95434 = ({ const Value t95433 = ({ const Value t95432 = ({ const Value t95431 = ({ const Value t95430 = get(G.S43_6761, NM(680), SITE(61620)); truthy(t95430) ? t95430 : Value(!truthy(r4_50037)); }); truthy(t95431) ? t95431 : Value(looseEqual(get(r4_50037, NM(2090), SITE(61621)), null)); }); truthy(t95432) ? t95432 : get(r4_50037, NM(754), SITE(61622)); }); truthy(t95433) ? t95433 : get(r4_50037, NM(1308), SITE(61623)); }); truthy(t95434) ? t95434 : Value(less(get(t_50036, NM(1910), SITE(61624)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95435 = true; set(r4_50037, NM(1308), Value(t95435), SITE(61625)); t95435; });
Value b_50038 = ({ const Value t95436 = G.store4_5144; ({ const Value t95437[] = {get(r4_50037, NM(221), SITE(61626)), null}; invoke(t95436, NM(75), SITE(61627), t95437, uint32_t(2)); }); });
if (truthy(({ const Value t95439 = b_50038; !truthy(t95439) ? t95439 : Value(({ Value t95438 = get(b_50038, NM(2090), SITE(61628)); less(t95438, get(r4_50037, NM(2090), SITE(61629)), 2); })); }))) {
return false;
}
(void)({ const Value t95440 = G.store4_5144; ({ const Value t95441[] = {get(r4_50037, NM(221), SITE(61630)), made(SHAPE(1216), {get(r4_50037, NM(2090), SITE(61631)), get(r4_50037, NM(2022), SITE(61632)), get(t_50036, NM(1591), SITE(61633)), get(r4_50037, NM(2549), SITE(61634)), get(r4_50037, NM(1189), SITE(61635)), get(r4_50037, NM(0), SITE(61636)), get(r4_50037, NM(2026), SITE(61637))})}; invoke(t95440, NM(76), SITE(61638), t95441, uint32_t(2)); }); });
return true;
}
// rivalNow 193689
Value f6830(Value t_50051) { Globals& G = *now_; 
Value r4_50052 = get(G.S43_6761, NM(2551), SITE(61707));
return (truthy(({ const Value t95510 = r4_50052; !truthy(t95510) ? t95510 : get(r4_50052, NM(1015), SITE(61716)); })) ? ({ const Value t95504 = r4_50052; ({ const Value t95505[] = {t_50051}; invoke(t95504, NM(219), SITE(61708), t95505, uint32_t(1)); }); }) : ({ const Value t95509 = r4_50052; !truthy(t95509) ? t95509 : made(SHAPE(1222), {get(r4_50052, NM(91), SITE(61709)), ({ const Value t95506[] = {get(r4_50052, NM(1911), SITE(61710)), Value((Jmax(0.0, ({ Value t95508 = get(t_50051, NM(97), SITE(61711)); (num(t95508) - num(({ const Value t95507 = get(r4_50052, NM(1069), SITE(61712)); truthy(t95507) ? t95507 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5169, undefined, t95506, uint32_t(2)); }), get(r4_50052, NM(83), SITE(61713)), get(r4_50052, NM(2147), SITE(61714)), get(r4_50052, NM(1223), SITE(61715))}); }));
}
// send 197413
Value w6903(const Call& c) { Globals& G = *now_; (void)c;     Value k_50352 = c[0]; Value v_50353 = c[1]; 
return ({ const Value t97282 = G.host4_6742; ({ const Value t97283[] = {TX(3009), made(SHAPE(1209), {k_50352, v_50353})}; invoke(t97282, NM(2528), SITE(63651), t97283, uint32_t(2)); }); });
}
// querySelector 11
Value w6926(const Call& c) { (void)c;      
return null;
}
// function 116
Value w6954(const Call& c) { (void)c;   const double a2_50424 = num(c.fn->held_()[0]); const double b_50425 = num(c.fn->held_()[1]); const Value n3_50423 = c.fn->held_()[2];  Value __50426 = c[0]; Value i_50427 = c[1]; 
return Value((a2_50424 + ({ double t97690 = ((b_50425 - a2_50424) * num(i_50427)); (t97690 / (num(n3_50423) - 1.0)); })));
}
// step 188
Value w6962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_50442 = c[0]; Value t97728 = c[1]; if (t97728.undef()) t97728 = Value(30.0); Value v_50443 = t97728; 
double dt_50444 = (num(now4_50442) - num(get(self, NM(1286), SITE(64105)))); Value was_50445 = get(self, NM(3), SITE(64106));
(void)({ const Value t97729 = now4_50442; set(self, NM(1286), t97729, SITE(64107)); t97729; });
if (!((dt_50444 > 0.0) && (dt_50444 < 250.0))) {
return Value(false);
}
double s2_50446 = (dt_50444 / 1000.0); double late3_50447 = ((dt_50444 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t97730 = self; const Value t97732 = get(t97730, NM(126), SITE(64108)); const double t97733 = (num(t97732) + 1.0); set(t97730, NM(126), Value(t97733), SITE(64109)); t97733; });
(void)({ const Value t97734 = self; const Value t97736 = get(t97734, NM(1764), SITE(64110)); const Value t97737 = add(t97736, Value(late3_50447)); set(t97734, NM(1764), t97737, SITE(64111)); t97737; });
if ((std::fabs(num(v_50443)) > 0.6)) {
{
(void)({ const double t97738 = 0.0; set(self, NM(723), Value(t97738), SITE(64112)); t97738; });
(void)({ const bool t97739 = true; set(self, NM(2670), Value(t97739), SITE(64113)); t97739; });
}
} else {
if (less(({ const Value t97740 = self; const Value t97742 = get(t97740, NM(723), SITE(64114)); const Value t97743 = add(t97742, Value(s2_50446)); set(t97740, NM(723), t97743, SITE(64115)); t97743; }), Value(1.5), 1)) {
(void)({ const bool t97744 = false; set(self, NM(2670), Value(t97744), SITE(64116)); t97744; });
}
}
if ((dt_50444 < 100.0)) {
{
double k_50448 = Jmin(0.05, (dt_50444 / 900.0));
(void)({ const Value t97745 = self; const Value t97747 = get(t97745, NM(2668), SITE(64117)); const Value t97748 = add(t97747, Value(((dt_50444 - num(get(self, NM(2668), SITE(64118)))) * k_50448))); set(t97745, NM(2668), t97748, SITE(64119)); t97748; });
(void)({ const Value t97749 = self; const Value t97751 = get(t97749, NM(1154), SITE(64120)); const Value t97752 = add(t97751, Value(((late3_50447 - num(get(self, NM(1154), SITE(64121)))) * k_50448))); set(t97749, NM(1154), t97752, SITE(64122)); t97752; });
}
}
(void)({ const Value t97753 = self; const Value t97755 = get(t97753, NM(802), SITE(64123)); const Value t97756 = add(t97755, Value(((late3_50447 - num(get(self, NM(802), SITE(64124)))) * Jmin(0.05, (dt_50444 / 4000.0))))); set(t97753, NM(802), t97756, SITE(64125)); t97756; });
(void)({ const Value t97757 = self; const Value t97759 = get(t97757, NM(145), SITE(64126)); const Value t97760 = add(t97759, Value(s2_50446)); set(t97757, NM(145), t97760, SITE(64127)); t97760; });
(void)({ const Value t97761 = self; const Value t97763 = get(t97761, NM(1236), SITE(64128)); const Value t97764 = add(t97763, Value(s2_50446)); set(t97761, NM(1236), t97764, SITE(64129)); t97764; });
(void)({ const Value t97765 = self; const Value t97767 = get(t97765, NM(2671), SITE(64130)); const double t97768 = (num(t97767) - s2_50446); set(t97765, NM(2671), Value(t97768), SITE(64131)); t97768; });
if (truthy(get(self, NM(2669), SITE(64132)))) {
{
if (less(get(self, NM(1154), SITE(64133)), Value(0.5), 0)) {
(void)({ const bool t97769 = false; set(self, NM(2669), Value(t97769), SITE(64134)); t97769; });
}
}
} else {
if (less(get(self, NM(1154), SITE(64135)), Value(0.5), 1)) {
{
(void)({ const double t97770 = 0.0; set(self, NM(989), Value(t97770), SITE(64136)); t97770; });
if (less(get(self, NM(145), SITE(64137)), Value(6.0), 0)) {
{
(void)({ const double t97771 = Jmin(240.0, (num(get(self, NM(1069), SITE(64138))) * 2.5)); set(self, NM(1069), Value(t97771), SITE(64139)); t97771; });
(void)({ const double t97772 = 1000000000.0; set(self, NM(145), Value(t97772), SITE(64140)); t97772; });
}
}
if (({ Value t97774 = ({ const Value t97773 = self; invoke(t97773, NM(2672), SITE(64141), nullptr, uint32_t(0)); }); less(t97774, get(self, NM(1666), SITE(64142)), 1); })) {
{
(void)({ const Value t97775 = self; const Value t97777 = get(t97775, NM(152), SITE(64143)); const double t97778 = (num(t97777) * 0.84); set(t97775, NM(152), Value(t97778), SITE(64144)); t97778; });
(void)({ const double t97779 = 0.1; set(self, NM(1154), Value(t97779), SITE(64145)); t97779; });
(void)({ const double t97780 = 0.0; set(self, NM(433), Value(t97780), SITE(64146)); t97780; });
(void)({ const double t97781 = 0.0; set(self, NM(1236), Value(t97781), SITE(64147)); t97781; });
(void)({ const Value t97782 = null; set(self, NM(1305), t97782, SITE(64148)); t97782; });
}
} else {
if (less(({ const Value t97783 = self; const Value t97785 = get(t97783, NM(433), SITE(64149)); const Value t97786 = add(t97785, Value(s2_50446)); set(t97783, NM(433), t97786, SITE(64150)); t97786; }), Value(5.0), 1)) {
{
(void)({ const double t97787 = 0.0; set(self, NM(433), Value(t97787), SITE(64151)); t97787; });
if ((less(get(self, NM(2668), SITE(64152)), Value(31.5), 1) && less(get(self, NM(2668), SITE(64153)), Value(35.2), 0))) {
{
(void)({ const bool t97788 = true; set(self, NM(2669), Value(t97788), SITE(64154)); t97788; });
(void)({ const double t97789 = 1.0; set(self, NM(152), Value(t97789), SITE(64155)); t97789; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t97792 = ({ const Value t97791 = get(self, NM(2670), SITE(64156)); !truthy(t97791) ? t97791 : Value(({ Value t97790 = get(self, NM(802), SITE(64157)); less(t97790, Value(G.FEW_36), 1); })); }); !truthy(t97792) ? t97792 : Value(less(get(self, NM(2671), SITE(64158)), Value(0.0), 2)); }))) {
{
(void)({ const double t97793 = 0.0; set(self, NM(989), Value(t97793), SITE(64159)); t97793; });
if (less(get(self, NM(1236), SITE(64160)), Value(5.0), 1)) {
{
if (truthy(({ const Value t97796 = ({ const Value t97795 = get(self, NM(1305), SITE(64161)); !truthy(t97795) ? t97795 : Value(({ Value t97794 = get(self, NM(802), SITE(64162)); less(t97794, Value((num(get(get(self, NM(1305), SITE(64163)), NM(802), SITE(64164))) * 0.75)), 1); })); }); !truthy(t97796) ? t97796 : Value(less(get(get(self, NM(1305), SITE(64165)), NM(126), SITE(64166)), Value(1.0), 3)); }))) {
{
(void)({ const Value t97797 = get(get(self, NM(1305), SITE(64167)), NM(152), SITE(64168)); set(self, NM(152), t97797, SITE(64169)); t97797; });
(void)({ const Value t97798 = null; set(self, NM(1305), t97798, SITE(64170)); t97798; });
(void)({ const double t97799 = 60.0; set(self, NM(2671), Value(t97799), SITE(64171)); t97799; });
}
} else {
if (({ Value t97801 = ({ const Value t97800 = self; invoke(t97800, NM(2672), SITE(64172), nullptr, uint32_t(0)); }); less(t97801, get(self, NM(1666), SITE(64173)), 1); })) {
{
(void)({ const Value t97806 = made(SHAPE(1257), {(truthy(get(self, NM(1305), SITE(64177))) ? get(get(self, NM(1305), SITE(64174)), NM(802), SITE(64175)) : get(self, NM(802), SITE(64176))), (truthy(get(self, NM(1305), SITE(64181))) ? get(get(self, NM(1305), SITE(64178)), NM(152), SITE(64179)) : get(self, NM(152), SITE(64180))), add(({ const Value t97805 = ({ Value t97803; t97803 = ({ const Value t97804 = get(self, NM(1305), SITE(64182)); if (t97804.none()) goto L97802; get(t97804, NM(126), SITE(64183)); }); L97802: t97803; }); !t97805.none() ? t97805 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1305), t97806, SITE(64184)); t97806; });
(void)({ const Value t97807 = self; const Value t97809 = get(t97807, NM(152), SITE(64185)); const double t97810 = (num(t97809) * 0.88); set(t97807, NM(152), Value(t97810), SITE(64186)); t97810; });
}
}
}
(void)({ const double t97811 = 0.0; set(self, NM(1236), Value(t97811), SITE(64187)); t97811; });
if (less(get(self, NM(145), SITE(64188)), Value(12.0), 0)) {
{
(void)({ const double t97812 = Jmin(240.0, (num(get(self, NM(1069), SITE(64189))) * 2.0)); set(self, NM(1069), Value(t97812), SITE(64190)); t97812; });
(void)({ const double t97813 = 1000000000.0; set(self, NM(145), Value(t97813), SITE(64191)); t97813; });
}
}
}
}
}
} else {
if (({ Value t97814 = get(self, NM(802), SITE(64192)); less(t97814, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t97815 = null; set(self, NM(1305), t97815, SITE(64193)); t97815; });
if ((less(get(self, NM(152), SITE(64194)), Value(1.0), 0) && ({ Value t97820 = ({ const Value t97816 = self; const Value t97818 = get(t97816, NM(989), SITE(64195)); const Value t97819 = add(t97818, Value(s2_50446)); set(t97816, NM(989), t97819, SITE(64196)); t97819; }); less(t97820, get(self, NM(1069), SITE(64197)), 1); }))) {
{
(void)({ const double t97821 = 0.0; set(self, NM(989), Value(t97821), SITE(64198)); t97821; });
(void)({ const double t97822 = 0.0; set(self, NM(145), Value(t97822), SITE(64199)); t97822; });
(void)({ const double t97823 = Jmin(1.0, (num(get(self, NM(152), SITE(64200))) / 0.88)); set(self, NM(152), Value(t97823), SITE(64201)); t97823; });
}
}
}
} else {
(void)({ const double t97824 = Jmax(0.0, (num(get(self, NM(989), SITE(64202))) - s2_50446)); set(self, NM(989), Value(t97824), SITE(64203)); t97824; });
}
}
}
}
(void)({ const Value t97826 = ({ const Value t97825 = self; invoke(t97825, NM(2672), SITE(64204), nullptr, uint32_t(0)); }); set(self, NM(3), t97826, SITE(64205)); t97826; });
return Value(!equal(get(self, NM(3), SITE(64206)), was_50445));
}
// setCar 947
Value w7062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50796 = c[0]; 
(void)({ const Value t98648 = car3_50796; set(self, NM(1137), t98648, SITE(64961)); t98648; });
(void)({ const Value t98649 = null; set(self, NM(292), t98649, SITE(64962)); t98649; });
(void)({ const Value t98650 = get(self, NM(989), SITE(64963)); invoke(t98650, NM(530), SITE(64964), nullptr, uint32_t(0)); });
Value all6_50797 = ({ const Value t98651 = global(NM(50), SITE(64965)); ({ const Value t98652[] = {({ const Value t98656 = ({ const Value t98654 = ({ const Value t98653[] = {car3_50796}; call(G.channels_63, undefined, t98653, uint32_t(1)); }); ({ const Value t98655[] = {Value(function(w7063, "", 1, {}, 2))}; invoke(t98654, NM(206), SITE(64966), t98655, uint32_t(1)); }); }); ({ const Value t98657[] = {Value(function(w7064, "", 1, {}, 2))}; invoke(t98656, NM(16), SITE(64967), t98657, uint32_t(1)); }); })}; invoke(t98651, NM(1380), SITE(64968), t98652, uint32_t(1)); }); });
Value want_50798 = ({ const Value t98660 = get(self, NM(2526), SITE(64969)); truthy(t98660) ? t98660 : ({ const Value t98658 = G.SIDE_STD_117; ({ const Value t98659[] = {Value(function(w7065, "", 1, {car3_50796}, 2))}; invoke(t98658, NM(16), SITE(64970), t98659, uint32_t(1)); }); }); });
if ((less(({ Value t98662; t98662 = ({ const Value t98663 = get(car3_50796, NM(2346), SITE(64971)); if (t98663.none()) goto L98661; get(t98663, NM(2289), SITE(64972)); }); L98661: t98662; }), Value(0.0), 1) && !truthy(({ const Value t98664 = want_50798; ({ const Value t98665[] = {TX(1259)}; invoke(t98664, NM(443), SITE(64973), t98665, uint32_t(1)); }); })))) {
{
(void)(want_50798 = ({ Arr* t98666 = array(1); spread(t98666, want_50798); Value{t98666}; }));
if (less(lengthOf(want_50798, SITE(64974)), Value(8.0), 0)) {
(void)({ const Value t98667 = want_50798; ({ const Value t98668[] = {TX(1259)}; invoke(t98667, NM(2), SITE(64975), t98668, uint32_t(1)); }); });
} else {
(void)({ Value t98674 = want_50798; ({ const Value t98673 = TX(1259); put(t98674, (truthy(({ const Value t98671 = want_50798; ({ const Value t98672[] = {TX(5413)}; invoke(t98671, NM(443), SITE(64978), t98672, uint32_t(1)); }); })) ? ({ const Value t98669 = want_50798; ({ const Value t98670[] = {TX(5413)}; invoke(t98669, NM(229), SITE(64976), t98670, uint32_t(1)); }); }) : Value((num(lengthOf(want_50798, SITE(64977))) - 1.0))), t98673); t98673; }); });
}
}
}
(void)(want_50798 = ({ const Value t98676 = ({ Arr* t98675 = array(1); spread(t98675, want_50798); Value{t98675}; }); ({ const Value t98677[] = {Value(function(w7066, "", 2, {}, 2))}; invoke(t98676, NM(78), SITE(64979), t98677, uint32_t(1)); }); }));
(void)({ const Value t98684 = ({ const Value t98682 = ({ const Value t98680 = ({ const Value t98678 = want_50798; ({ const Value t98679[] = {Value(function(w7067, "", 1, {car3_50796, all6_50797}, 2))}; invoke(t98678, NM(16), SITE(64980), t98679, uint32_t(1)); }); }); ({ const Value t98681[] = {global(NM(332), SITE(64981))}; invoke(t98680, NM(70), SITE(64982), t98681, uint32_t(1)); }); }); ({ const Value t98683[] = {Value(0.0), Value(8.0)}; invoke(t98682, NM(74), SITE(64983), t98683, uint32_t(2)); }); }); set(self, NM(186), t98684, SITE(64984)); t98684; });
{
Value L5_50808 = ({ const Value t98685 = G.RUN_91; ({ const Value t98686[] = {Value(function(w7068, "", 1, {all6_50797}, 2))}; invoke(t98685, NM(16), SITE(64985), t98686, uint32_t(1)); }); }); Value rest5_50809 = ({ const Value t98689 = ({ const Value t98687 = get(self, NM(186), SITE(64986)); ({ const Value t98688[] = {Value(function(w7069, "", 1, {}, 2))}; invoke(t98687, NM(70), SITE(64987), t98688, uint32_t(1)); }); }); ({ const Value t98690[] = {Value(function(w7070, "", 2, {}, 2))}; invoke(t98689, NM(78), SITE(64988), t98690, uint32_t(1)); }); }); Value sort2_50810 = Value(function(w7071, "sort2", 1, {self}, 2));
(void)({ const Value t98697 = ({ const Value t98691[] = {({ const Value t98695 = ({ Arr* t98692 = array(2); spread(t98692, ({ const Value t98693 = L5_50808; ({ const Value t98694[] = {Value(0.0), Value(4.0)}; invoke(t98693, NM(74), SITE(64989), t98694, uint32_t(2)); }); })); spread(t98692, rest5_50809); Value{t98692}; }); ({ const Value t98696[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(186), SITE(64990)), SITE(64991)))))}; invoke(t98695, NM(74), SITE(64992), t98696, uint32_t(2)); }); })}; call(sort2_50810, undefined, t98691, uint32_t(1)); }); set(self, NM(293), t98697, SITE(64993)); t98697; });
(void)({ const Value t98702 = ({ const Value t98698[] = {({ const Value t98700 = ({ Arr* t98699 = array(2); spread(t98699, L5_50808); spread(t98699, rest5_50809); Value{t98699}; }); ({ const Value t98701[] = {Value(0.0), Value(6.0)}; invoke(t98700, NM(74), SITE(64994), t98701, uint32_t(2)); }); })}; call(sort2_50810, undefined, t98698, uint32_t(1)); }); set(self, NM(2698), t98702, SITE(64995)); t98702; });
}
(void)({ const Value t98706 = ({ const Value t98703[] = {({ const Value t98704 = get(self, NM(186), SITE(64996)); ({ const Value t98705[] = {Value(function(w7073, "", 1, {}, 2))}; invoke(t98704, NM(16), SITE(64997), t98705, uint32_t(1)); }); })}; construct(global(NM(306), SITE(64998)), t98703, uint32_t(1)); }); set(self, NM(112), t98706, SITE(64999)); t98706; });
(void)({ Value t98708 = G.HUD_71; ({ const Value t98707 = lengthOf(get(self, NM(186), SITE(65000)), SITE(65001)); set(t98708, NM(2699), t98707, SITE(65002)); t98707; }); });
(void)({ Value t98710 = G.HUD_71; ({ const Value t98709 = get(self, NM(186), SITE(65003)); set(t98710, NM(271), t98709, SITE(65004)); t98709; }); });
(void)({ const bool t98711 = true; set(get(self, NM(103), SITE(65005)), NM(2569), Value(t98711), SITE(65006)); t98711; });
return undefined;
}
// back 2238
Value w7208(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_51614 = c[0]; Value S44_51615 = c[1]; Value D11_51616 = c[2]; 
Value W9_51617 = TX(5787); Value st6_51618 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100599 = p_51614; ({ const Value t100600[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100601 = p_51614; ({ const Value t100602[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5788), TX(5789), TX(5790)}; invoke(t100601, NM(335), SITE(66416), t100602, uint32_t(7)); }); }), TX(5791), Value(1.4)}; invoke(t100599, NM(581), SITE(66417), t100600, uint32_t(5)); }); });
for (Walk t100603(listed({Value((-96.0)), Value(40.0)})); t100603.next();) { Value X_51625 = t100603.now();
{
(void)({ const Value t100604 = p_51614; ({ const Value t100605[] = {f7209(X_51625, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5792)}; invoke(t100604, NM(581), SITE(66418), t100605, uint32_t(3)); }); });
(void)({ const Value t100606 = p_51614; ({ const Value t100607[] = {f7209(X_51625, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100608 = p_51614; ({ const Value t100609[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1913), TX(5699)}; invoke(t100608, NM(335), SITE(66419), t100609, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100606, NM(581), SITE(66420), t100607, uint32_t(5)); }); });
}
}
(void)({ const Value t100610 = p_51614; ({ const Value t100611[] = {f7209(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5792)}; invoke(t100610, NM(581), SITE(66421), t100611, uint32_t(3)); }); });
(void)({ const Value t100612 = p_51614; ({ const Value t100613[] = {f7209(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100614 = p_51614; ({ const Value t100615[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1913), TX(5699)}; invoke(t100614, NM(335), SITE(66422), t100615, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100612, NM(581), SITE(66423), t100613, uint32_t(5)); }); });
(void)({ const Value t100616[] = {p_51614, Value((-96.0)), Value((-6.0)), Value(57.0), f7149(D11_51616, TOP17_51221, bodyOf3_51211), made(SHAPE(1320), {Value((-132.0)), Value(132.0), Value(8.4), st6_51618, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51229, undefined, t100616, uint32_t(6)); });
(void)({ const Value t100617 = p_51614; ({ const Value t100618[] = {get(U2_51210, NM(126), SITE(66424)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51617}; invoke(t100617, NM(440), SITE(66425), t100618, uint32_t(5)); }); });
(void)({ const Value t100619 = p_51614; ({ const Value t100620[] = {S44_51615, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51617, W9_51617, W9_51617}), TX(5793)})}; invoke(t100619, NM(2733), SITE(66426), t100620, uint32_t(3)); }); });
(void)({ const Value t100621 = p_51614; ({ const Value t100622[] = {S44_51615, get(S44_51615, NM(24), SITE(66427)), get(S44_51615, NM(130), SITE(66428)), Value(58.4), Value(3.0), TX(5794)}; invoke(t100621, NM(1112), SITE(66429), t100622, uint32_t(6)); }); });
(void)({ const Value t100623 = p_51614; ({ const Value t100624[] = {S44_51615, Value(41.0), Value(10.4), W9_51617, made(SHAPE(1296), {st6_51618, TX(5795)})}; invoke(t100623, NM(2734), SITE(66430), t100624, uint32_t(5)); }); });
(void)({ const Value t100625 = p_51614; ({ const Value t100626[] = {add(TX(5796), get(S44_51615, NM(2735), SITE(66431))), Value(40.0), Value((-26.0)), Value(7.0), W9_51617, made(SHAPE(1299), {Value(48.0)})}; invoke(t100625, NM(440), SITE(66432), t100626, uint32_t(6)); }); });
(void)({ const Value t100627 = get(self, NM(1253), SITE(66433)); ({ const Value t100628[] = {Value(function(w7210, "", 2, {clk2_51199, p_51614, W9_51617}, 2))}; invoke(t100627, NM(21), SITE(66434), t100628, uint32_t(1)); }); });
{ double i_51634 = 0.0;
for (; (i_51634 < 4.0); (i_51634 = (i_51634 + 1.0))) {
{
(void)({ const Value t100630 = p_51614; ({ const Value t100631[] = {Value(((-158.0) + (i_51634 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51634 < 2.0) ? TX(5797) : TX(5798)), TX(5799), Value(0.8)}; invoke(t100630, NM(476), SITE(66435), t100631, uint32_t(8)); }); });
if ((i_51634 < 2.0)) {
(void)({ const Value t100632 = p_51614; ({ const Value t100633[] = {Value(((-155.4) + (i_51634 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51634) ? TX(652) : TX(5800))}; invoke(t100632, NM(476), SITE(66436), t100633, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 3134
Value w7284(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3505
Value w7321(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51207 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value clamp64_51201 = c.fn->held_()[5]; const Value SOFT11_51217 = c.fn->held_()[6]; const Value TOP17_51221 = c.fn->held_()[7]; const Value bodyOf3_51211 = c.fn->held_()[8]; const Value U2_51210 = c.fn->held_()[9];  Value p_52427 = c[0]; Value S44_52428 = c[1]; Value D11_52429 = c[2]; Value v_52430 = c[3]; 
Value t_52431 = get(v_52430, NM(174), SITE(67538)); Value N8_52432 = TX(5481); Value hub2_52433 = TX(5808); Value x_52434 = get(p_52427, NM(7), SITE(67539));
(void)({ const Value t102544 = listed({({ const Value t102540[] = {t_52431}; call(volt2_51207, undefined, t102540, uint32_t(1)); }), ({ const Value t102541[] = {t_52431}; call(water5_51204, undefined, t102541, uint32_t(1)); }), ({ const Value t102542[] = {t_52431}; call(oilP2_51202, undefined, t102542, uint32_t(1)); }), ({ const Value t102543[] = {t_52431, D11_52429}; call(fuel2_51205, undefined, t102543, uint32_t(2)); })}); ({ const Value t102545[] = {Value(function(w7322, "", 2, {clk2_51199, clamp64_51201, p_52427, N8_52432, self}, 2))}; invoke(t102544, NM(21), SITE(67540), t102545, uint32_t(1)); }); });
(void)({ const Value t102551 = listed({listed({TX(5557), ({ const Value t102546 = get(v_52430, NM(220), SITE(67541)); !truthy(t102546) ? t102546 : Value(!!truthy(get(t_52431, NM(2696), SITE(67542)))); })}), listed({TX(5833), ({ const Value t102547 = get(v_52430, NM(220), SITE(67543)); !truthy(t102547) ? t102547 : Value(!truthy(get(t_52431, NM(2532), SITE(67544)))); })}), listed({TX(5833), ({ const Value t102550 = ({ const Value t102548 = get(v_52430, NM(220), SITE(67545)); !truthy(t102548) ? t102548 : get(t_52431, NM(2532), SITE(67546)); }); !truthy(t102550) ? t102550 : Value(less(({ const Value t102549 = get(t_52431, NM(2695), SITE(67547)); truthy(t102549) ? t102549 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5833), Value(!!truthy(get(t_52431, NM(1512), SITE(67548))))})}); ({ const Value t102552[] = {Value(function(w7323, "", 2, {p_52427}, 2))}; invoke(t102551, NM(21), SITE(67549), t102552, uint32_t(1)); }); });
(void)f7148(p_52427, get(v_52430, NM(1110), SITE(67550)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51217);
(void)({ Value t102555 = get(v_52430, NM(38), SITE(67551)); f7148(p_52427, t102555, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102553 = v_52430; ({ const Value t102554[] = {TX(5515), TX(5945)}; invoke(t102553, NM(190), SITE(67552), t102554, uint32_t(2)); }); }), undefined, SOFT11_51217); });
for (Walk t102556(listed({listed({Value(67.0), ({ const Value t102558[] = {Value(((-118.0) + (236.0 * num(f7153(v_52430, f7149(D11_52429, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102558, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102559 = p_52427; ({ const Value t102560[] = {S44_52428, get(v_52430, NM(0), SITE(67553))}; invoke(t102559, NM(1502), SITE(67554), t102560, uint32_t(2)); }); })})})); t102556.next();) { const Value t102557 = listOf(t102556.now()); Value X_52446 = element(t102557, 0.0); Value w_52447 = element(t102557, 1.0);
{
(void)({ const Value t102561 = p_52427; ({ const Value t102562[] = {X_52446, Value(6.0), w_52447, TX(5537), Value(55.0), Value(4.4), N8_52432, Value(0.0)}; invoke(t102561, NM(1512), SITE(67555), t102562, uint32_t(8)); }); });
(void)({ const Value t102563 = p_52427; ({ const Value t102564[] = {X_52446, Value(6.0), add(w_52447, Value(M_PI)), TX(1389), Value(17.0), Value(3.6), TX(5685), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102563, NM(1512), SITE(67556), t102564, uint32_t(9)); }); });
(void)({ const Value t102565 = p_52427; ({ const Value t102566[] = {X_52446, Value(6.0), Value(10.5), hub2_52433}; invoke(t102565, NM(349), SITE(67557), t102566, uint32_t(4)); }); });
(void)({ const Value t102567 = p_52427; ({ const Value t102568[] = {X_52446, Value(6.0), Value(10.5), Value(0.8), TX(5516)}; invoke(t102567, NM(48), SITE(67558), t102568, uint32_t(5)); }); });
}
}
return undefined;
}
// snail 4398
Value w7354(const Call& c) { (void)c;     Value p_52608 = c[0]; Value x_52609 = c[1]; Value y_52610 = c[2]; Value h4_52611 = c[3]; Value c2_52612 = c[4]; Value w_52613 = c[5]; 
double q2_52614 = (num(h4_52611) / 2.0);
(void)({ const Value t102956 = p_52608; ({ const Value t102957[] = {Value((num(x_52609) - (q2_52614 * 0.2))), add(y_52610, Value((q2_52614 * 0.15))), Value((q2_52614 * 0.72)), w_52613, c2_52612}; invoke(t102956, NM(48), SITE(67788), t102957, uint32_t(5)); }); });
(void)({ const Value t102958 = p_52608; ({ const Value t102959[] = {Value((num(x_52609) - (q2_52614 * 0.2))), add(y_52610, Value((q2_52614 * 0.15))), Value((q2_52614 * 0.22)), c2_52612}; invoke(t102958, NM(349), SITE(67789), t102959, uint32_t(4)); }); });
(void)({ const Value t102960 = p_52608; ({ const Value t102961[] = {c2_52612, w_52613, Value((num(x_52609) - (q2_52614 * 0.2))), Value((num(y_52610) - (q2_52614 * 0.57))), add(x_52609, Value(q2_52614)), Value((num(y_52610) - (q2_52614 * 0.57))), add(x_52609, Value(q2_52614)), add(y_52610, Value((q2_52614 * 0.05))), add(x_52609, Value((q2_52614 * 0.5))), add(y_52610, Value((q2_52614 * 0.05)))}; invoke(t102960, NM(49), SITE(67790), t102961, uint32_t(10)); }); });
return undefined;
}
// text 4425
Value w7358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52627 = c[0]; Value px3_52628 = c[1]; Value py2_52629 = c[2]; Value size2_52630 = c[3]; Value color_52631 = c[4]; Value t102976 = c[5]; if (t102976.undef()) t102976 = Value(object()); Value o_52632 = t102976; 
if (truthy(({ const Value t102977 = self; ({ const Value t102978[] = {px3_52628, py2_52629}; invoke(t102977, NM(1135), SITE(67802), t102978, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t102979 = get(o_52632, NM(2697), SITE(67803)); !truthy(t102979) ? t102979 : Value(less(get(self, NM(152), SITE(67804)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67805)))) {
(void)({ const Value t102980 = self; ({ const Value t102981[] = {s2_52627, px3_52628, py2_52629}; invoke(t102980, NM(2183), SITE(67806), t102981, uint32_t(3)); }); });
}
Value x_52633 = get(self, NM(7), SITE(67807)); double q2_52634 = ({ Value t102983 = ({ const Value t102982 = get(o_52632, NM(134), SITE(67808)); truthy(t102982) ? t102982 : Value((truthy(get(o_52632, NM(2697), SITE(67809))) ? 8.6 : 9.6)); }); Jmax(num(t102983), (num(size2_52630) * num(get(self, NM(152), SITE(67810))))); }); double f3_52635 = (1.0 / num(get(self, NM(152), SITE(67811))));
(void)({ const Value t102984 = x_52633; invoke(t102984, NM(35), SITE(67812), nullptr, uint32_t(0)); });
(void)({ const Value t102985 = x_52633; ({ const Value t102986[] = {px3_52628, add(py2_52629, Value((truthy(get(o_52632, NM(2697), SITE(67813))) ? (0.16 * ((q2_52634 * f3_52635) - num(size2_52630))) : 0.0)))}; invoke(t102985, NM(187), SITE(67814), t102986, uint32_t(2)); }); });
if (truthy(get(o_52632, NM(878), SITE(67815)))) {
(void)({ const Value t102987 = x_52633; ({ const Value t102988[] = {get(o_52632, NM(878), SITE(67816))}; invoke(t102987, NM(279), SITE(67817), t102988, uint32_t(1)); }); });
}
(void)({ const Value t102992 = glue({(truthy(get(o_52632, NM(495), SITE(67818))) ? TX(6145) : TX(2)), ({ const Value t102989 = get(o_52632, NM(4), SITE(67819)); truthy(t102989) ? t102989 : Value(600.0); }), TX(67), Value(q2_52634), TX(6146), ({ Value t102991 = G.FN_139; element(t102991, ({ const Value t102990 = get(o_52632, NM(116), SITE(67820)); truthy(t102990) ? t102990 : TX(3364); })); })}); set(x_52633, NM(26), t102992, SITE(67821)); t102992; });
Value sx_52636 = ({ const Value t102993 = get(o_52632, NM(536), SITE(67822)); truthy(t102993) ? t102993 : Value(1.0); });
if (truthy(get(o_52632, NM(1960), SITE(67823)))) {
(void)(sx_52636 = Value(({ Value t102998 = sx_52636; (num(t102998) * Jmin(1.0, ({ Value t102997 = get(o_52632, NM(1960), SITE(67824)); (num(t102997) / ({ double t102996 = (num(get(({ const Value t102994 = x_52633; ({ const Value t102995[] = {s2_52627}; invoke(t102994, NM(28), SITE(67825), t102995, uint32_t(1)); }); }), NM(29), SITE(67826))) * f3_52635); (t102996 * num(sx_52636)); })); }))); })));
}
(void)({ const Value t102999 = x_52633; ({ const Value t103000[] = {Value((f3_52635 * num(sx_52636))), Value(f3_52635)}; invoke(t102999, NM(188), SITE(67827), t103000, uint32_t(2)); }); });
(void)({ const Value t103001 = color_52631; set(x_52633, NM(27), t103001, SITE(67828)); t103001; });
(void)({ const Value t103003 = ({ const Value t103002 = get(o_52632, NM(265), SITE(67829)); truthy(t103002) ? t103002 : TX(11); }); set(x_52633, NM(31), t103003, SITE(67830)); t103003; });
(void)({ const Value t103005 = ({ const Value t103004 = get(o_52632, NM(481), SITE(67831)); truthy(t103004) ? t103004 : TX(2625); }); set(x_52633, NM(1896), t103005, SITE(67832)); t103005; });
(void)({ const Value t103006 = x_52633; ({ const Value t103007[] = {s2_52627, Value(0.0), Value(0.0)}; invoke(t103006, NM(33), SITE(67833), t103007, uint32_t(3)); }); });
(void)({ const Value t103008 = x_52633; invoke(t103008, NM(40), SITE(67834), nullptr, uint32_t(0)); });
return undefined;
}
// W9 4467
double f7362(Value c2_52677, Value t_52660, Value r4_52661, Value w_52659, Box* h4_52654) { 
return ({ Value t103096 = (equal(c2_52677, TX(2883)) ? t_52660 : ((equal(c2_52677, TX(4904)) && less(r4_52661, Value(0.5), 1)) ? Value((num(w_52659) * 0.62)) : w_52659)); (num(t103096) * num(h4_52654->v)); });
}
// X 4488
double f7363(double i_52687, double L5_52681, Value q2_52683, double cw_52680, Value jit_52666, Value px3_52652, Box* h4_52654) { 
return ({ double t103098 = (L5_52681 + (num(element(q2_52683, (i_52687 * 2.0))) * cw_52680)); (t103098 + (truthy(jit_52666) ? ({ double t103097 = (std::sin(num(add(Value(((i_52687 * 7.3) + (cw_52680 * 31.0))), px3_52652))) * num(jit_52666)); (t103097 * num(h4_52654->v)); }) : 0.0)); });
}
// dots 4594
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52760 = box(c[0]); Value px3_52761 = c[1]; Value py2_52762 = c[2]; Value h4_52763 = c[3]; Value on14_52764 = c[4]; Value ghost2_52765 = c[5]; Value t103198 = c[6]; if (t103198.undef()) t103198 = Value(object()); Value o_52766 = t103198; 
if (truthy(({ const Value t103200 = get(self, NM(484), SITE(67953)); !truthy(t103200) ? t103200 : ({ const Value t103199[] = {on14_52764}; call(G.bright_150, undefined, t103199, uint32_t(1)); }); }))) {
(void)({ const Value t103201 = get(self, NM(484), SITE(67954)); ({ const Value t103202[] = {Value(function(w7372, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52760), 0), px3_52761, py2_52762, h4_52763, on14_52764, o_52766, self}, 2))}; invoke(t103201, NM(2), SITE(67955), t103202, uint32_t(1)); }); });
}
Value x_52767 = get(self, NM(7), SITE(67956)); double d_52768 = (num(h4_52763) / 7.0); Value n3_52769 = ({ const Value t103203 = get(o_52766, NM(1735), SITE(67957)); truthy(t103203) ? t103203 : Value(0.0); });
(void)(s2_52760->v = Value(toStr(s2_52760->v)));
if (truthy(n3_52769)) {
(void)(s2_52760->v = ({ const Value t103204 = s2_52760->v; ({ const Value t103205[] = {n3_52769, TX(67)}; invoke(t103204, NM(1194), SITE(67958), t103205, uint32_t(2)); }); }));
}
double W9_52770 = (((num(lengthOf(s2_52760->v, SITE(67959))) * 6.0) * d_52768) - d_52768); double sx_52771 = (truthy(get(o_52766, NM(1960), SITE(67961))) ? Jmin(1.0, (num(get(o_52766, NM(1960), SITE(67960))) / W9_52770)) : 1.0);
(void)({ const Value t103206 = x_52767; invoke(t103206, NM(35), SITE(67962), nullptr, uint32_t(0)); });
(void)({ const Value t103207 = x_52767; ({ const Value t103208[] = {px3_52761, py2_52762}; invoke(t103207, NM(187), SITE(67963), t103208, uint32_t(2)); }); });
(void)({ const Value t103209 = x_52767; ({ const Value t103210[] = {Value(sx_52771), Value(1.0)}; invoke(t103209, NM(188), SITE(67964), t103210, uint32_t(2)); }); });
for (Walk t103211(listed({Value(0.0), Value(1.0)})); t103211.next();) { Value lit8_52773 = t103211.now();
{
Value col_52774 = (truthy(lit8_52773) ? on14_52764 : ghost2_52765);
if (!truthy(col_52774)) {
continue;
}
(void)({ const Value t103212 = col_52774; set(x_52767, NM(27), t103212, SITE(67965)); t103212; });
{ double c2_52775 = 0.0;
for (; ({ double t103214 = c2_52775; less(Value(t103214), lengthOf(s2_52760->v, SITE(67966)), 0); }); (c2_52775 = (c2_52775 + 1.0))) {
{ double i_52776 = 0.0;
for (; (i_52776 < 7.0); (i_52776 = (i_52776 + 1.0))) {
{
Value m3_52777 = ({ const Value t103216[] = {({ Value t103220 = ({ const Value t103219 = ({ Value t103218 = G.DOT_144; element(t103218, ({ Value t103217 = s2_52760->v; element(t103217, c2_52775); })); }); truthy(t103219) ? t103219 : element(G.DOT_144, TX(67)); }); element(t103220, i_52776); }), Value(36.0)}; call(global(NM(414), SITE(67967)), undefined, t103216, uint32_t(2)); });
{ double j_52778 = 0.0;
for (; (j_52778 < 5.0); (j_52778 = (j_52778 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52777)) >> (u32((4.0 - j_52778)) & 31))) & i32(1.0))), lit8_52773)) {
(void)({ const Value t103222 = x_52767; ({ const Value t103223[] = {Value(((((-W9_52770) / 2.0) + (({ double t103224 = (c2_52775 * 6.0); (t103224 + j_52778); }) * d_52768)) + (d_52768 * 0.07))), Value((({ double t103225 = ((-num(h4_52763)) / 2.0); (t103225 + (i_52776 * d_52768)); }) + (d_52768 * 0.07))), Value((d_52768 * 0.86)), Value((d_52768 * 0.86))}; invoke(t103222, NM(46), SITE(67968), t103223, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52772 = ({ const Value t103226 = s2_52760->v; invoke(t103226, NM(328), SITE(67969), nullptr, uint32_t(0)); });
(void)({ Value t103228; t103228 = ({ const Value t103229 = _Pen_52615->v; const Value t103230 = get(t103229, NM(742), SITE(67970)); if (t103230.none()) goto L103227; ({ const Value t103231[] = {x_52767, q2_52772, Value((((W9_52770 / 2.0) - ((num(lengthOf(q2_52772, SITE(67971))) * 6.0) * d_52768)) + d_52768)), Value(((-num(h4_52763)) / 2.0)), Value((((num(lengthOf(q2_52772, SITE(67972))) * 6.0) * d_52768) - d_52768)), h4_52763}; call(t103230, t103229, t103231, uint32_t(6)); }); }); L103227: t103228; });
(void)({ const Value t103232 = x_52767; invoke(t103232, NM(40), SITE(67973), nullptr, uint32_t(0)); });
return undefined;
}
// bright 4916
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53002 = c[0]; 
return Value(less(get(({ const Value t103646[] = {c2_53002}; call(G.hue_149, undefined, t103646, uint32_t(1)); }), NM(117), SITE(68265)), Value(0.24), 1));
}
// back 5247
Value w7459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53184 = c[0]; Value S44_53185 = c[1]; Value D11_53186 = c[2]; 
Value x_53187 = get(p_53184, NM(7), SITE(68575)); Value W9_53188 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t104128 = p_53184; ({ const Value t104129[] = {W9_53188, Value(13.0)}; invoke(t104128, NM(314), SITE(68576), t104129, uint32_t(2)); }); });
(void)({ const Value t104130 = p_53184; ({ const Value t104131[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t104130, NM(2759), SITE(68577), t104131, uint32_t(5)); }); });
(void)({ const Value t104132 = p_53184; ({ const Value t104133[] = {W9_53188, Value(13.0)}; invoke(t104132, NM(314), SITE(68578), t104133, uint32_t(2)); }); });
(void)({ const Value t104134 = TX(1840); set(x_53187, NM(289), t104134, SITE(68579)); t104134; });
(void)({ const double t104135 = 1.6; set(x_53187, NM(290), Value(t104135), SITE(68580)); t104135; });
if (!truthy(get(p_53184, NM(66), SITE(68581)))) {
(void)({ const Value t104136 = x_53187; invoke(t104136, NM(291), SITE(68582), nullptr, uint32_t(0)); });
}
for (Walk t104137(listed({Value((-1.0)), Value(1.0)})); t104137.next();) { Value m3_53189 = t104137.now();
(void)({ const Value t104138 = p_53184; ({ const Value t104139[] = {listed({Value((num(m3_53189) * 104.0)), Value((-84.0)), Value((num(m3_53189) * 127.0)), Value((-72.0)), Value((num(m3_53189) * 130.0)), Value((-22.0)), Value((num(m3_53189) * 111.0)), Value(4.0), Value((num(m3_53189) * 101.0)), Value((-8.0))}), Value(8.0), TX(5799), TX(6244), Value(1.0)}; invoke(t104138, NM(581), SITE(68583), t104139, uint32_t(5)); }); });
}
(void)({ const Value t104140 = p_53184; ({ const Value t104141[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5544), TX(6245)}; invoke(t104140, NM(476), SITE(68584), t104141, uint32_t(7)); }); });
(void)({ const Value t104142 = p_53184; ({ const Value t104143[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5791), TX(5883), Value(1.2)}; invoke(t104142, NM(476), SITE(68585), t104143, uint32_t(8)); }); });
(void)({ const Value t104144 = p_53184; ({ const Value t104145[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t104146 = p_53184; ({ const Value t104147[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(6246), TX(6247)}; invoke(t104146, NM(335), SITE(68586), t104147, uint32_t(6)); }); })}; invoke(t104144, NM(476), SITE(68587), t104145, uint32_t(6)); }); });
{ double i_53190 = 0.0;
for (; (i_53190 < 44.0); (i_53190 = (i_53190 + 1.0))) {
(void)({ const Value t104149 = p_53184; ({ const Value t104150[] = {({ const Value t104151 = self; ({ const Value t104152[] = {Value((i_53190 / 44.0))}; invoke(t104151, NM(477), SITE(68588), t104152, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(6248)}; invoke(t104149, NM(120), SITE(68589), t104150, uint32_t(5)); }); });
} }
{ Value v_53191 = Value(0.0);
for (; ({ Value t104155 = v_53191; less(t104155, get(S44_53185, NM(130), SITE(68591)), 2); }); (void)(v_53191 = ({ Value t104153 = v_53191; add(t104153, get(S44_53185, NM(2755), SITE(68590))); }))) {
if ((({ double t104160 = ({ Value t104156 = v_53191; (num(t104156) / num(get(S44_53185, NM(2755), SITE(68592)))); }); Jmod(t104160, ({ double t104159 = ((({ Value t104157 = get(S44_53185, NM(130), SITE(68593)); (num(t104157) / num(get(S44_53185, NM(2755), SITE(68594)))); }) > 8.0) ? 2.0 : 1.0); (t104159 * (({ Value t104158 = get(p_53184, NM(152), SITE(68595)); less(t104158, Value(G.SMALL_184), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t104161 = p_53184; ({ const Value t104162[] = {Value(toStr(Value(({ Value t104163 = v_53191; (num(t104163) / num(get(S44_53185, NM(2735), SITE(68596)))); })))), ({ const Value t104164[] = {({ const Value t104165 = self; ({ const Value t104166[] = {Value(({ Value t104167 = v_53191; (num(t104167) / num(get(S44_53185, NM(130), SITE(68597)))); }))}; invoke(t104165, NM(477), SITE(68598), t104166, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_136, undefined, t104164, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5879), made(SHAPE(1348), {Value(700.0), TX(5979)})}; invoke(t104161, NM(39), SITE(68599), t104162, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_53184, NM(2335), SITE(68600)))) {
(void)({ const Value t104168 = p_53184; ({ const Value t104169[] = {({ const Value t104171 = ({ const Value t104170 = D11_53186; invoke(t104170, NM(2740), SITE(68601), nullptr, uint32_t(0)); }); invoke(t104171, NM(1689), SITE(68602), nullptr, uint32_t(0)); }), Value((({ Value t104172 = get(p_53184, NM(152), SITE(68603)); less(t104172, Value(G.SMALL_184), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1348), {Value(700.0), TX(5979)})}; invoke(t104168, NM(39), SITE(68604), t104169, uint32_t(6)); }); });
}
if (({ Value t104173 = get(p_53184, NM(152), SITE(68605)); less(t104173, Value(G.SMALL_184), 3); })) {
(void)({ const Value t104174 = p_53184; ({ const Value t104175[] = {TX(5532), Value(55.0), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1348), {Value(700.0), TX(5979)})}; invoke(t104174, NM(39), SITE(68606), t104175, uint32_t(6)); }); });
}
for (Walk t104176(listed({listed({Value((-72.0)), Value(66.0), TX(6249)}), listed({Value((-37.0)), Value(73.0), TX(6250)}), listed({Value(0.0), Value(76.0), TX(6251)}), listed({Value(37.0), Value(73.0), TX(6252)}), listed({Value(72.0), Value(66.0), TX(6253)})})); t104176.next();) { const Value t104177 = listOf(t104176.now()); Value px3_53192 = element(t104177, 0.0); Value py2_53193 = element(t104177, 1.0); Value c2_53194 = element(t104177, 2.0);
{
(void)({ const Value t104178 = p_53184; ({ const Value t104179[] = {px3_53192, py2_53193, Value(12.4), TX(5544)}; invoke(t104178, NM(349), SITE(68607), t104179, uint32_t(4)); }); });
{ double i_53195 = 0.0;
for (; (i_53195 < 9.0); (i_53195 = (i_53195 + 1.0))) {
{
Value a2_53196 = ({ const Value t104181[] = {Value(((-120.0) + (i_53195 * 30.0)))}; call(G.clk_137, undefined, t104181, uint32_t(1)); });
(void)({ const Value t104182 = p_53184; ({ const Value t104183[] = {TX(6254), Value(1.0), add(px3_53192, Value((std::cos(num(a2_53196)) * 10.4))), add(py2_53193, Value((std::sin(num(a2_53196)) * 10.4))), add(px3_53192, Value((std::cos(num(a2_53196)) * 12.6))), add(py2_53193, Value((std::sin(num(a2_53196)) * 12.6)))}; invoke(t104182, NM(49), SITE(68608), t104183, uint32_t(6)); }); });
}
} }
(void)({ const Value t104184 = p_53184; ({ const Value t104185[] = {px3_53192, py2_53193, Value(7.8), c2_53194}; invoke(t104184, NM(349), SITE(68609), t104185, uint32_t(4)); }); });
(void)({ const Value t104186 = p_53184; ({ const Value t104187[] = {Value((num(px3_53192) - 1.3)), Value((num(py2_53193) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5847)}; invoke(t104186, NM(476), SITE(68610), t104187, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5352
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value p_53230 = c[0]; Value S44_53231 = c[1]; Value D11_53232 = c[2]; 
(void)({ const Value t104293 = p_53230; ({ const Value t104294[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5568), TX(422), Value(1.4)}; invoke(t104293, NM(581), SITE(68688), t104294, uint32_t(5)); }); });
for (Walk t104295(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104295.next();) { const Value t104296 = listOf(t104295.now()); Value px3_53233 = element(t104296, 0.0); Value py2_53234 = element(t104296, 1.0); Value r4_53235 = element(t104296, 2.0);
(void)({ const Value t104297 = p_53230; ({ const Value t104298[] = {px3_53233, py2_53234, r4_53235, TX(4852)}; invoke(t104297, NM(349), SITE(68689), t104298, uint32_t(4)); }); });
}
(void)({ const Value t104299 = p_53230; ({ const Value t104300[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6274)}; invoke(t104299, NM(48), SITE(68690), t104300, uint32_t(5)); }); });
(void)({ const Value t104301 = p_53230; ({ const Value t104302[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(676), TX(5699)}; invoke(t104301, NM(914), SITE(68691), t104302, uint32_t(5)); }); });
(void)({ const Value t104303 = p_53230; ({ const Value t104304[] = {S44_53231, get(S44_53231, NM(24), SITE(68692)), get(S44_53231, NM(130), SITE(68693)), Value(88.0), Value(7.0), TX(6275)}; invoke(t104303, NM(1112), SITE(68694), t104304, uint32_t(6)); }); });
(void)({ const Value t104305 = p_53230; ({ const Value t104306[] = {S44_53231, Value(92.0), made(SHAPE(1298), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6276), TX(6276), TX(6277)})})}; invoke(t104305, NM(2733), SITE(68695), t104306, uint32_t(3)); }); });
(void)({ const Value t104307 = p_53230; ({ const Value t104308[] = {S44_53231, Value(65.0), Value(15.0), TX(6276), made(SHAPE(1296), {({ Obj* t104309 = object(2); copyInto(t104309, G.SANS_166); t104309->put(NM(2710), Value(0.14)); Value{t104309}; }), TX(6195)})}; invoke(t104307, NM(2734), SITE(68696), t104308, uint32_t(5)); }); });
(void)({ const Value t104310 = p_53230; ({ const Value t104311[] = {add(add(TX(6278), get(S44_53231, NM(2735), SITE(68697))), TX(5429)), Value((-44.0)), Value(28.0), Value(8.5), TX(6279), made(SHAPE(1220), {Value(1.0)})}; invoke(t104310, NM(440), SITE(68698), t104311, uint32_t(6)); }); });
(void)({ const Value t104312 = p_53230; ({ const Value t104313[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5551), TX(5552)}; invoke(t104312, NM(154), SITE(68699), t104313, uint32_t(7)); }); });
for (Walk t104314(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104316[] = {D11_53232}; call(G.two_160, undefined, t104316, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5495)}), listed({Value(94.0), Value(55.0), TX(4146)})})); t104314.next();) { const Value t104315 = listOf(t104314.now()); Value x_53236 = element(t104315, 0.0); Value y_53237 = element(t104315, 1.0); Value n3_53238 = element(t104315, 2.0);
(void)({ const Value t104317 = p_53230; ({ const Value t104318[] = {x_53236, y_53237, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1349), {Value(4.0), n3_53238, (equal(n3_53238, TX(4146)) ? null : TX(6280)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104317, NM(461), SITE(68700), t104318, uint32_t(6)); }); });
}
return undefined;
}
// pos 5627
Value w7481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53324 = c[0]; Value r4_53325 = c[1]; 
Value f3_53326 = ({ const Value t104744[] = {Value((num(r4_53325) / num(get(S44_53324, NM(130), SITE(68959)))))}; call(G.clamp2_136, undefined, t104744, uint32_t(1)); });
return listed({({ const Value t104745 = self; ({ const Value t104746[] = {f3_53326}; invoke(t104745, NM(477), SITE(68960), t104746, uint32_t(1)); }); }), ({ Value t104750 = add(({ const Value t104747 = self; ({ const Value t104748[] = {f3_53326}; invoke(t104747, NM(13), SITE(68961), t104748, uint32_t(1)); }); }), Value(12.0)); add(t104750, Value((9.0 * num(({ const Value t104749[] = {Value((num(f3_53326) * 3.0))}; call(G.clamp2_136, undefined, t104749, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// cell 6425
Value w7551(const Call& c) { (void)c; Value self = c.self;    Value p_53689 = c[0]; Value f3_53690 = c[1]; Value c2_53691 = c[2]; 
(void)({ const Value t105905 = p_53689; ({ const Value t105906[] = {Value((num(({ const Value t105907 = self; ({ const Value t105908[] = {f3_53690}; invoke(t105907, NM(477), SITE(69697), t105908, uint32_t(1)); }); })) - 2.3)), ({ const Value t105909 = self; ({ const Value t105910[] = {f3_53690}; invoke(t105909, NM(790), SITE(69698), t105910, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t105911 = self; ({ const Value t105912[] = {f3_53690}; invoke(t105911, NM(790), SITE(69699), t105912, uint32_t(1)); }); })))), c2_53691}; invoke(t105905, NM(120), SITE(69700), t105906, uint32_t(5)); }); });
return undefined;
}
// X 6726
Value w7591(const Call& c) { (void)c;     Value f3_53843 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_53843))));
}
// function 6734
Value w7595(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53852 = c.fn->held_()[0]; const Value S44_53850 = c.fn->held_()[1]; const Value p_53849 = c.fn->held_()[2];  Value i_53854 = c[0]; Value f4_53855 = c[1]; 
if (truthy(({ const Value t106366 = v_53852; ({ const Value t106367[] = {Value((num(f4_53855) * num(get(S44_53850, NM(130), SITE(70010)))))}; invoke(t106366, NM(66), SITE(70011), t106367, uint32_t(1)); }); }))) {
(void)({ const Value t106368 = self; ({ const Value t106369[] = {p_53849, f4_53855, (({ double t106370 = (num(f4_53855) * num(get(S44_53850, NM(130), SITE(70012)))); less(Value(t106370), get(S44_53850, NM(24), SITE(70013)), 3); }) ? TX(6651) : TX(6652))}; invoke(t106368, NM(1726), SITE(70014), t106369, uint32_t(3)); }); });
}
return undefined;
}
// live 6835
Value w7605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53899 = c[0]; Value S44_53900 = c[1]; Value D11_53901 = c[2]; Value v_53902 = c[3]; 
Value x_53903 = get(p_53899, NM(7), SITE(70115));
(void)({ const Value t106507 = x_53903; invoke(t106507, NM(35), SITE(70116), nullptr, uint32_t(0)); });
(void)({ const Value t106508 = x_53903; invoke(t106508, NM(119), SITE(70117), nullptr, uint32_t(0)); });
(void)({ const Value t106509 = x_53903; ({ const Value t106510[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_135)}; invoke(t106509, NM(275), SITE(70118), t106510, uint32_t(5)); }); });
(void)({ const Value t106511 = x_53903; invoke(t106511, NM(121), SITE(70119), nullptr, uint32_t(0)); });
(void)({ const Value t106512 = p_53899; ({ const Value t106513[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t106514 = p_53899; ({ const Value t106515[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5689), TX(6673), TX(6674), TX(6673), TX(5689)}; invoke(t106514, NM(335), SITE(70120), t106515, uint32_t(9)); }); })}; invoke(t106512, NM(120), SITE(70121), t106513, uint32_t(5)); }); });
{ double q2_53905 = 0.0;
for (; ({ double t106518 = q2_53905; less(Value(t106518), add(get(S44_53900, NM(130), SITE(70123)), Value(1.0)), 2); }); (void)(q2_53905 = ({ double t106516 = q2_53905; (t106516 + (num(get(S44_53900, NM(2755), SITE(70122))) / 10.0)); }))) {
{
const Value t106521 = listOf(({ const Value t106519 = self; ({ const Value t106520[] = {S44_53900, Value(q2_53905), get(v_53902, NM(0), SITE(70124))}; invoke(t106519, NM(876), SITE(70125), t106520, uint32_t(3)); }); })); Value a2_53906 = element(t106521, 0.0); Value px3_53907 = element(t106521, 1.0);
if ((std::fabs(num(a2_53906)) > 1.45)) {
continue;
}
double c2_53908 = std::cos(num(a2_53906)); double i_53909 = Jround(({ double t106522 = q2_53905; (t106522 / (num(get(S44_53900, NM(2755), SITE(70126))) / 10.0)); })); bool red_53910 = ({ double t106523 = q2_53905; (t106523 >= (num(get(S44_53900, NM(24), SITE(70127))) - 1.0)); }); double h4_53911 = ((Jmod(i_53909, 10.0) == 0.0) ? 14.0 : ((Jmod(i_53909, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t106524 = p_53899; ({ const Value t106525[] = {Value((num(px3_53907) - (1.2 * c2_53908))), Value((-34.0)), Value((2.4 * c2_53908)), Value(h4_53911), (red_53910 ? TX(5627) : TX(6675))}; invoke(t106524, NM(120), SITE(70128), t106525, uint32_t(5)); }); });
if ((Jmod(i_53909, 10.0) == 0.0)) {
{
(void)({ const Value t106526 = x_53903; invoke(t106526, NM(35), SITE(70129), nullptr, uint32_t(0)); });
(void)({ const Value t106527 = x_53903; ({ const Value t106528[] = {px3_53907, Value(7.0)}; invoke(t106527, NM(187), SITE(70130), t106528, uint32_t(2)); }); });
(void)({ const Value t106529 = x_53903; ({ const Value t106530[] = {Value((Jmax(0.25, c2_53908) * (1.0 + (0.12 * c2_53908)))), Value((1.0 + (0.12 * c2_53908)))}; invoke(t106529, NM(188), SITE(70131), t106530, uint32_t(2)); }); });
(void)({ const Value t106531 = p_53899; ({ const Value t106532[] = {Value(({ double t106533 = q2_53905; (t106533 / num(get(S44_53900, NM(2735), SITE(70132)))); })), Value(0.0), Value(0.0), Value(30.0), (red_53910 ? TX(5627) : TX(6675)), ({ Obj* t106534 = object(2); copyInto(t106534, G.AIR2_171); t106534->put(NM(1960), Value(44.0)); Value{t106534}; })}; invoke(t106531, NM(2732), SITE(70133), t106532, uint32_t(6)); }); });
(void)({ const Value t106535 = x_53903; invoke(t106535, NM(40), SITE(70134), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_53904 = ({ const Value t106536 = x_53903; ({ const Value t106537[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t106536, NM(44), SITE(70135), t106537, uint32_t(6)); }); });
(void)({ const Value t106538 = g_53904; ({ const Value t106539[] = {Value(0.0), TX(6676)}; invoke(t106538, NM(45), SITE(70136), t106539, uint32_t(2)); }); });
(void)({ const Value t106540 = g_53904; ({ const Value t106541[] = {Value(0.45), TX(6677)}; invoke(t106540, NM(45), SITE(70137), t106541, uint32_t(2)); }); });
(void)({ const Value t106542 = g_53904; ({ const Value t106543[] = {Value(1.0), TX(4420)}; invoke(t106542, NM(45), SITE(70138), t106543, uint32_t(2)); }); });
(void)({ const Value t106544 = g_53904; set(x_53903, NM(27), t106544, SITE(70139)); t106544; });
(void)({ const Value t106545 = x_53903; ({ const Value t106546[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t106545, NM(46), SITE(70140), t106546, uint32_t(4)); }); });
(void)({ const Value t106547 = x_53903; invoke(t106547, NM(40), SITE(70141), nullptr, uint32_t(0)); });
(void)({ const Value t106548 = p_53899; ({ const Value t106549[] = {TX(5562), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t106548, NM(49), SITE(70142), t106549, uint32_t(6)); }); });
(void)({ const Value t106550 = p_53899; ({ const Value t106551[] = {TX(5562), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t106550, NM(49), SITE(70143), t106551, uint32_t(6)); }); });
(void)({ const Value t106552 = p_53899; ({ const Value t106553[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5845)}; invoke(t106552, NM(476), SITE(70144), t106553, uint32_t(6)); }); });
(void)({ const Value t106554 = p_53899; ({ const Value t106555[] = {get(v_53902, NM(1110), SITE(70145)), Value(66.0), Value((-17.0)), Value(20.0), TX(6675), ({ Obj* t106556 = object(2); copyInto(t106556, G.AIR2_171); t106556->put(NM(1960), Value(50.0)); Value{t106556}; })}; invoke(t106554, NM(2732), SITE(70146), t106555, uint32_t(6)); }); });
(void)({ const Value t106557 = p_53899; ({ const Value t106558[] = {get(v_53902, NM(2740), SITE(70147)), Value(66.0), Value(6.0), Value(8.4), TX(6672), made(SHAPE(1299), {Value(40.0)})}; invoke(t106557, NM(39), SITE(70148), t106558, uint32_t(6)); }); });
(void)({ const Value t106559 = p_53899; ({ const Value t106560[] = {get(v_53902, NM(38), SITE(70149)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t106561 = v_53902; ({ const Value t106562[] = {TX(6678), TX(6679)}; invoke(t106561, NM(190), SITE(70150), t106562, uint32_t(2)); }); }), ({ Obj* t106563 = object(1); copyInto(t106563, G.AIR2_171); Value{t106563}; })}; invoke(t106559, NM(2732), SITE(70151), t106560, uint32_t(6)); }); });
return undefined;
}
// css 7479
Value w7660(const Call& c) { (void)c;     Value v_54254 = c[0]; Value t107381 = c[1]; if (t107381.undef()) t107381 = Value(1.0); Value a2_54255 = t107381; 
return glue({TX(218), ({ const Value t107382 = v_54254; ({ const Value t107383[] = {Value(function(w7661, "", 1, {}, 2))}; invoke(t107382, NM(16), SITE(71056), t107383, uint32_t(1)); }); }), TX(1), a2_54255, TX(22)});
}
// on 7612
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value p_54346 = c[0]; Value v_54347 = c[1]; 
(void)f8(p_54346, 0.0, 0.0, 4.7, ({ Value t107504 = get(v_54347, NM(1110), SITE(71140)); (num(t107504) / num(get(v_54347, NM(2776), SITE(71141)))); }), TX(309), TX(6204));
(void)({ const Value t107505 = p_54346; ({ const Value t107506[] = {get(v_54347, NM(1110), SITE(71142)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107505, NM(2665), SITE(71143), t107506, uint32_t(5)); }); });
(void)({ const Value t107507 = p_54346; ({ const Value t107508[] = {get(G.U_21, NM(126), SITE(71144)), Value(0.0), Value(2.6), Value(1.05), TX(6722)}; invoke(t107507, NM(2777), SITE(71145), t107508, uint32_t(5)); }); });
return undefined;
}
// side8 7857
Value f7707(Value v_54430, Value p_54429) { 
(void)({ const Value t107681 = listed({listed({TX(5976), Value(((num(get(v_54430, NM(1592), SITE(71292))) - 40.0) / 90.0)), Value(less(get(v_54430, NM(1592), SITE(71293)), Value(116.0), 1)), Value((-1.0))}), listed({TX(650), get(v_54430, NM(710), SITE(71294)), Value(less(get(v_54430, NM(710), SITE(71295)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t107682[] = {Value(function(w7708, "", 1, {p_54429}, 2))}; invoke(t107681, NM(21), SITE(71296), t107682, uint32_t(1)); }); });
return undefined;
}
// at19 8330
Value w7773(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54663 = c.fn->held_()[0]; Box* h4_54685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54675 = num(c.fn->held_()[2]); const Value r4_54668 = c.fn->held_()[3]; const Value X_54666 = c.fn->held_()[4]; const Value Y_54667 = c.fn->held_()[5]; const Value far8_54688 = c.fn->held_()[6];  Value v_54710 = c[0]; 
Value s2_54711 = Value(toStr(Value(Jround((num(v_54710) / num(get(c2_54663, NM(2741), SITE(71912)))))))); Value a2_54712 = ({ const Value t108334 = self; ({ const Value t108335[] = {c2_54663, v_54710}; invoke(t108334, NM(2640), SITE(71913), t108335, uint32_t(2)); }); }); double C7_54713 = std::cos(num(a2_54712)); double q2_54714 = std::sin(num(a2_54712)); double wd_54715 = f7772(s2_54711, far8_54688, c2_54663, h4_54685); double ext_54716 = Jmin(((wd_54715 / 2.0) / Jmax(0.001, std::fabs(C7_54713))), ((num(h4_54685->v) / 2.0) / Jmax(0.001, std::fabs(q2_54714)))); double R6_54717 = ({ double t108337 = (ro_54675 - (num(r4_54668) * 0.165)); (t108337 - num(({ const Value t108336[] = {Value(ext_54716), Value((Jhypot(wd_54715, num(h4_54685->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108336, uint32_t(3)); }))); });
return listed({s2_54711, add(X_54666, Value((C7_54713 * R6_54717))), add(Y_54667, Value((q2_54714 * R6_54717))), Value(wd_54715), v_54710});
}
// lcd 8366
Value w7775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54733 = c[0]; Value c2_54734 = c[1]; Value ink2_54735 = c[2]; Value on14_54736 = c[3]; 
const Value t108347 = c2_54734; needObject(t108347); Value X_54737 = get(t108347, NM(7), SITE(71914)); Value Y_54738 = get(t108347, NM(560), SITE(71915)); Value w_54739 = get(t108347, NM(4), SITE(71916)); Value h4_54740 = get(t108347, NM(140), SITE(71917));
(void)({ const Value t108348 = p_54733; ({ const Value t108349[] = {Value((num(X_54737) - (num(w_54739) / 2.0))), Value((num(Y_54738) - (num(h4_54740) / 2.0))), w_54739, h4_54740, Value(0.3), (truthy(get(c2_54734, NM(66), SITE(71921))) ? ({ const Value t108350[] = {get(c2_54734, NM(635), SITE(71918))}; call(ink2_54735, undefined, t108350, uint32_t(1)); }) : (truthy(on14_54736) ? ({ const Value t108351[] = {get(c2_54734, NM(635), SITE(71919)), get(c2_54734, NM(2784), SITE(71920))}; call(ink2_54735, undefined, t108351, uint32_t(2)); }) : ({ const Value t108352[] = {TX(6788)}; call(ink2_54735, undefined, t108352, uint32_t(1)); })))}; invoke(t108348, NM(476), SITE(71922), t108349, uint32_t(6)); }); });
(void)({ Value t108355 = get(p_54733, NM(7), SITE(71923)); ({ const Value t108354 = ({ const Value t108353[] = {TX(5517)}; call(ink2_54735, undefined, t108353, uint32_t(1)); }); set(t108355, NM(289), t108354, SITE(71924)); t108354; }); });
(void)({ const double t108356 = 0.2; set(get(p_54733, NM(7), SITE(71925)), NM(290), Value(t108356), SITE(71926)); t108356; });
(void)({ const Value t108357 = get(p_54733, NM(7), SITE(71927)); invoke(t108357, NM(291), SITE(71928), nullptr, uint32_t(0)); });
(void)({ const Value t108361 = (truthy(get(c2_54734, NM(66), SITE(71931))) ? ({ const Value t108358[] = {({ const Value t108359[] = {get(c2_54734, NM(66), SITE(71929))}; call(G.rgb_192, undefined, t108359, uint32_t(1)); })}; call(G.css_193, undefined, t108358, uint32_t(1)); }) : ({ const Value t108360[] = {get(c2_54734, NM(2788), SITE(71930))}; call(ink2_54735, undefined, t108360, uint32_t(1)); })); set(c2_54734, NM(178), t108361, SITE(71932)); t108361; });
return undefined;
}
// function 8803
Value w7830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109060 = listOf(c[0]); Value k_54954 = element(t109060, 0.0); Value v_54955 = element(t109060, 1.0); 
return listed({k_54954, listed({({ const Value t109061[] = {Value(({ Value t109062 = element(v_54955, 0.0); (num(t109062) / Jmax(1.0, num(lengthOf(get(self, NM(484), SITE(72649)), SITE(72650))))); }))}; call(G.r1_244, undefined, t109061, uint32_t(1)); }), Value(Jround(num(element(v_54955, 1.0))))})});
}
// function 8829
Value w7835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109100 = false; set(self, NM(1132), Value(t109100), SITE(72684)); t109100; });
return undefined;
}
// hit 9763
Value w7908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55219 = c[0]; 
if ((less(get(self, NM(1236), SITE(73005)), Value(0.12), 0) && less(px3_55219, get(self, NM(2860), SITE(73006)), 2))) {
return undefined;
}
(void)({ const Value t109610 = px3_55219; set(self, NM(2860), t109610, SITE(73007)); t109610; });
(void)({ const double t109611 = 0.0; set(self, NM(1236), Value(t109611), SITE(73008)); t109611; });
return undefined;
}
// front 11257
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56074 = c[0]; 
(void)({ const Value t111153[] = {P15_56074, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111153, uint32_t(3)); });
return undefined;
}
// back 11670
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56215 = c[0]; 
(void)({ const Value t111478[] = {P15_56215, TX(6946)}; call(G.line_468, undefined, t111478, uint32_t(2)); });
(void)({ const Value t111479 = P15_56215; ({ const Value t111480[] = {({ const Value t111481[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111481, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111479, NM(116), SITE(74030), t111480, uint32_t(3)); }); });
(void)({ const Value t111482 = P15_56215; ({ const Value t111483[] = {({ const Value t111484[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111484, uint32_t(5)); }), TX(119)}; invoke(t111482, NM(116), SITE(74031), t111483, uint32_t(2)); }); });
(void)({ const Value t111485 = P15_56215; ({ const Value t111486[] = {({ const Value t111487[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111487, uint32_t(5)); }), TX(6947)}; invoke(t111485, NM(129), SITE(74032), t111486, uint32_t(2)); }); });
(void)({ const Value t111488[] = {P15_56215, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6948), Value(true), Value(2.4), TX(6947)}; call(G.lam_7230, undefined, t111488, uint32_t(6)); });
(void)({ const Value t111489 = P15_56215; ({ const Value t111490[] = {TX(287), ({ const Value t111491[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111491, uint32_t(5)); })}; invoke(t111489, NM(133), SITE(74033), t111490, uint32_t(2)); }); });
(void)({ const Value t111492 = P15_56215; ({ const Value t111493[] = {({ const Value t111494[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111494, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111492, NM(116), SITE(74034), t111493, uint32_t(3)); }); });
return undefined;
}
// beam 11867
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56240 = c[0]; Value x_56241 = c[1]; Value y02_56242 = c[2]; Value y12_56243 = c[3]; Value l_56244 = c[4]; Value t111667 = c[5]; if (t111667.undef()) t111667 = l_56244; Value r4_56245 = t111667; 
(void)({ const Value t111668 = P15_56240; ({ const Value t111669[] = {({ const Value t111670[] = {Value((-num(x_56241))), Value((num(y02_56242) - 3.0)), x_56241, add(y02_56242, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111670, uint32_t(5)); }), TX(119)}; invoke(t111668, NM(116), SITE(74083), t111669, uint32_t(2)); }); });
for (Walk t111671(listed({listed({Value((-1.0)), l_56244}), listed({Value(1.0), r4_56245})})); t111671.next();) { const Value t111672 = listOf(t111671.now()); Value k_56246 = element(t111672, 0.0); Value col_56247 = element(t111672, 1.0);
{
Value d_56248 = (less(k_56246, Value(0.0), 0) ? ({ const Value t111673[] = {Value((-num(x_56241))), y02_56242, Value((-6.0)), y12_56243, Value(3.0)}; call(G.bx3_445, undefined, t111673, uint32_t(5)); }) : ({ const Value t111674[] = {Value(6.0), y02_56242, x_56241, y12_56243, Value(3.0)}; call(G.bx3_445, undefined, t111674, uint32_t(5)); }));
(void)({ const Value t111675 = P15_56240; ({ const Value t111676[] = {d_56248, col_56247}; invoke(t111675, NM(116), SITE(74084), t111676, uint32_t(2)); }); });
(void)({ const Value t111677 = P15_56240; ({ const Value t111678[] = {d_56248, y02_56242, y12_56243, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111677, NM(127), SITE(74085), t111678, uint32_t(4)); }); });
(void)({ const Value t111679 = P15_56240; ({ const Value t111680[] = {d_56248, Value(0.4), TX(70), Value(0.7)}; invoke(t111679, NM(117), SITE(74086), t111680, uint32_t(4)); }); });
}
}
(void)({ const Value t111681 = P15_56240; ({ const Value t111682[] = {({ const Value t111683[] = {Value((-6.0)), y02_56242, Value(6.0), Value((num(y12_56243) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111683, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t111681, NM(116), SITE(74087), t111682, uint32_t(3)); }); });
return undefined;
}
// first 14635
Value w8324(const Call& c) { (void)c;     Value P15_56746 = c[0]; 
(void)f140(P15_56746);
return undefined;
}
// front 16348
Value w8461(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57107 = c[0]; 
Value B14_57108 = ({ const Value t116599[] = {G.S0_583, TX(7290)}; call(G.hull_578, undefined, t116599, uint32_t(2)); });
(void)({ const Value t116600 = P15_57107; ({ const Value t116601[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116600, NM(150), SITE(75646), t116601, uint32_t(3)); }); });
(void)({ const Value t116602 = P15_57107; ({ const Value t116603[] = {({ const Value t116604[] = {TX(7291)}; call(G.m_577, undefined, t116604, uint32_t(1)); }), TX(70)}; invoke(t116602, NM(116), SITE(75647), t116603, uint32_t(2)); }); });
(void)({ const Value t116605 = P15_57107; ({ const Value t116606[] = {B14_57108}; invoke(t116605, NM(116), SITE(75648), t116606, uint32_t(1)); }); });
(void)({ const Value t116607[] = {P15_57107, B14_57108, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116607, uint32_t(6)); });
(void)({ const Value t116608 = P15_57107; ({ const Value t116609[] = {({ const Value t116610[] = {TX(7292)}; call(G.m_577, undefined, t116610, uint32_t(1)); }), TX(70)}; invoke(t116608, NM(116), SITE(75649), t116609, uint32_t(2)); }); });
(void)({ const Value t116611 = P15_57107; ({ const Value t116612[] = {({ const Value t116613[] = {TX(7293)}; call(G.m_577, undefined, t116613, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116611, NM(127), SITE(75650), t116612, uint32_t(4)); }); });
(void)({ const Value t116614 = P15_57107; ({ const Value t116615[] = {({ const Value t116616[] = {TX(7294)}; call(G.s_576, undefined, t116616, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116614, NM(128), SITE(75651), t116615, uint32_t(4)); }); });
(void)({ const Value t116617 = P15_57107; ({ const Value t116618[] = {({ const Value t116619[] = {TX(7295)}; call(G.s_576, undefined, t116619, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116617, NM(135), SITE(75652), t116618, uint32_t(4)); }); });
(void)({ const Value t116620 = P15_57107; ({ const Value t116621[] = {({ const Value t116622[] = {TX(7296)}; call(G.s_576, undefined, t116622, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116620, NM(128), SITE(75653), t116621, uint32_t(4)); }); });
Value K2_57109 = ({ const Value t116623[] = {TX(7297)}; call(G.m_577, undefined, t116623, uint32_t(1)); });
(void)({ const Value t116624 = P15_57107; ({ const Value t116625[] = {K2_57109, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116624, NM(127), SITE(75654), t116625, uint32_t(4)); }); });
(void)({ const Value t116626 = P15_57107; ({ const Value t116627[] = {({ const Value t116628[] = {TX(7298)}; call(G.s_576, undefined, t116628, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116626, NM(128), SITE(75655), t116627, uint32_t(4)); }); });
Value T6_57110 = ({ const Value t116629[] = {TX(7299)}; call(G.m_577, undefined, t116629, uint32_t(1)); });
(void)({ const Value t116630 = P15_57107; ({ const Value t116631[] = {T6_57110}; invoke(t116630, NM(116), SITE(75656), t116631, uint32_t(1)); }); });
(void)({ const Value t116632 = P15_57107; ({ const Value t116633[] = {T6_57110, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116632, NM(127), SITE(75657), t116633, uint32_t(4)); }); });
(void)({ const Value t116634 = P15_57107; ({ const Value t116635[] = {({ const Value t116636[] = {TX(7300)}; call(G.s_576, undefined, t116636, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116634, NM(128), SITE(75658), t116635, uint32_t(4)); }); });
(void)({ const Value t116637 = P15_57107; ({ const Value t116638[] = {({ const Value t116639[] = {TX(7301)}; call(G.m_577, undefined, t116639, uint32_t(1)); }), TX(70)}; invoke(t116637, NM(116), SITE(75659), t116638, uint32_t(2)); }); });
(void)({ const Value t116640 = P15_57107; ({ const Value t116641[] = {({ const Value t116642[] = {TX(7302)}; call(G.m_577, undefined, t116642, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116640, NM(116), SITE(75660), t116641, uint32_t(3)); }); });
Value G22_57111 = ({ const Value t116643[] = {TX(7303)}; call(G.m_577, undefined, t116643, uint32_t(1)); });
(void)({ const Value t116644 = P15_57107; ({ const Value t116645[] = {G22_57111, TX(70)}; invoke(t116644, NM(116), SITE(75661), t116645, uint32_t(2)); }); });
(void)({ const Value t116646 = P15_57107; ({ const Value t116647[] = {G22_57111, Value(0.5), TX(123), Value(0.8)}; invoke(t116646, NM(117), SITE(75662), t116647, uint32_t(4)); }); });
(void)({ const Value t116648 = P15_57107; ({ const Value t116649[] = {({ const Value t116650[] = {TX(7304)}; call(G.m_577, undefined, t116650, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116648, NM(116), SITE(75663), t116649, uint32_t(2)); }); });
for (Walk t116651(listed({Value(12.2), Value(24.4), Value(36.6)})); t116651.next();) { Value x_57113 = t116651.now();
(void)({ const Value t116652 = P15_57107; ({ const Value t116653[] = {({ const Value t116654[] = {glue({Value((num(x_57113) - 0.7)), TX(1), Value((60.2 + (num(x_57113) * 0.03))), TX(7305), add(x_57113, Value(0.7)), TX(1), Value((60.2 + (num(x_57113) * 0.03))), TX(7305), add(x_57113, Value(0.7)), TX(1), Value((75.0 + (num(x_57113) * 0.03))), TX(7305), Value((num(x_57113) - 0.7)), TX(1), Value((75.0 + (num(x_57113) * 0.03))), TX(7306)})}; call(G.s_576, undefined, t116654, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116652, NM(129), SITE(75664), t116653, uint32_t(2)); }); });
}
(void)({ const Value t116655 = P15_57107; ({ const Value t116656[] = {TX(7307), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t116655, NM(117), SITE(75665), t116656, uint32_t(4)); }); });
(void)({ const Value t116657 = P15_57107; ({ const Value t116658[] = {({ const Value t116659[] = {TX(7308)}; call(G.s_576, undefined, t116659, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t116657, NM(117), SITE(75666), t116658, uint32_t(4)); }); });
for (Walk t116660(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t116660.next();) { Value x_57114 = t116660.now();
for (Walk t116661(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t116661.next();) { Value y_57115 = t116661.now();
(void)({ const Value t116662 = P15_57107; ({ const Value t116663[] = {glue({TX(89), Value((num(x_57114) - 4.0)), TX(1), add(y_57115, Value((num(x_57114) * 0.03))), TX(69), add(x_57114, Value(4.0)), TX(1), add(y_57115, Value((num(x_57114) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t116662, NM(128), SITE(75667), t116663, uint32_t(4)); }); });
}
}
(void)({ const Value t116664 = P15_57107; ({ const Value t116665[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116664, NM(133), SITE(75668), t116665, uint32_t(3)); }); });
(void)({ const Value t116666 = P15_57107; ({ const Value t116667[] = {TX(143), TX(7310), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116666, NM(133), SITE(75669), t116667, uint32_t(3)); }); });
{ double x_57116 = 49.2;
for (; (x_57116 < 56.0); (void)(x_57116 = (x_57116 + 1.4))) {
(void)({ const Value t116669 = P15_57107; ({ const Value t116670[] = {glue({TX(89), Value(x_57116), TX(7311), Value(x_57116), TX(7312), Value(x_57116), TX(7313), Value(x_57116), TX(7314)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t116669, NM(128), SITE(75670), t116670, uint32_t(4)); }); });
} }
(void)({ const Value t116671 = P15_57107; ({ const Value t116672[] = {({ const Value t116673[] = {TX(7315)}; call(G.s_576, undefined, t116673, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t116671, NM(129), SITE(75671), t116672, uint32_t(2)); }); });
(void)({ const Value t116674 = P15_57107; ({ const Value t116675[] = {({ const Value t116676[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t116676, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t116674, NM(129), SITE(75672), t116675, uint32_t(2)); }); });
(void)({ const Value t116677 = P15_57107; ({ const Value t116678[] = {TX(117), ({ const Value t116679[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t116679, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t116677, NM(133), SITE(75673), t116678, uint32_t(3)); }); });
(void)({ const Value t116680 = P15_57107; ({ const Value t116681[] = {({ const Value t116682[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t116682, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t116680, NM(128), SITE(75674), t116681, uint32_t(4)); }); });
(void)({ const Value t116683 = P15_57107; ({ const Value t116684[] = {TX(7020), TX(7316)}; invoke(t116683, NM(133), SITE(75675), t116684, uint32_t(2)); }); });
(void)({ const Value t116685 = P15_57107; ({ const Value t116686[] = {({ const Value t116687[] = {TX(7317)}; call(G.s_576, undefined, t116687, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116685, NM(128), SITE(75676), t116686, uint32_t(4)); }); });
(void)({ const Value t116688 = P15_57107; ({ const Value t116689[] = {({ const Value t116690[] = {TX(7318)}; call(G.s_576, undefined, t116690, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116688, NM(135), SITE(75677), t116689, uint32_t(4)); }); });
(void)({ const Value t116691 = P15_57107; ({ const Value t116692[] = {({ const Value t116693[] = {TX(7319)}; call(G.s_576, undefined, t116693, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t116691, NM(135), SITE(75678), t116692, uint32_t(4)); }); });
(void)({ const Value t116694 = P15_57107; ({ const Value t116695[] = {TX(143), ({ const Value t116696[] = {TX(7320)}; call(G.s_576, undefined, t116696, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t116694, NM(133), SITE(75679), t116695, uint32_t(3)); }); });
(void)({ const Value t116697 = P15_57107; ({ const Value t116698[] = {({ const Value t116699[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116699, uint32_t(4)); }), TX(70)}; invoke(t116697, NM(129), SITE(75680), t116698, uint32_t(2)); }); });
(void)({ const Value t116700 = P15_57107; ({ const Value t116701[] = {({ const Value t116702[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116702, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t116700, NM(128), SITE(75681), t116701, uint32_t(4)); }); });
(void)({ const Value t116703 = P15_57107; ({ const Value t116704[] = {TX(117), ({ const Value t116705[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t116705, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t116703, NM(133), SITE(75682), t116704, uint32_t(3)); }); });
(void)({ const Value t116706 = P15_57107; ({ const Value t116707[] = {({ const Value t116708[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t116708, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t116706, NM(128), SITE(75683), t116707, uint32_t(4)); }); });
(void)({ const Value t116709 = P15_57107; ({ const Value t116710[] = {TX(7321), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t116709, NM(128), SITE(75684), t116710, uint32_t(4)); }); });
Value L5_57112 = ({ const Value t116711[] = {TX(7322)}; call(G.m_577, undefined, t116711, uint32_t(1)); });
(void)({ const Value t116712 = P15_57107; ({ const Value t116713[] = {L5_57112, TX(70)}; invoke(t116712, NM(116), SITE(75685), t116713, uint32_t(2)); }); });
(void)({ const Value t116714 = P15_57107; ({ const Value t116715[] = {L5_57112, Value(0.5), TX(123), Value(0.8)}; invoke(t116714, NM(117), SITE(75686), t116715, uint32_t(4)); }); });
for (Walk t116716(listed({Value(31.8), Value(35.4), Value(39.0)})); t116716.next();) { Value y_57117 = t116716.now();
(void)({ const Value t116717 = P15_57107; ({ const Value t116718[] = {({ const Value t116719[] = {glue({Value(((-55.0) + ((num(y_57117) - 31.0) * 0.3))), TX(1), add(y_57117, Value(1.0)), TX(160), y_57117, TX(67), Value((55.0 - ((num(y_57117) - 31.0) * 0.3))), TX(1), add(y_57117, Value(1.0))})}; call(G.s_576, undefined, t116719, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t116717, NM(117), SITE(75687), t116718, uint32_t(4)); }); });
}
{ double x_57118 = 0.0;
for (; (x_57118 < 55.0); (void)(x_57118 = (x_57118 + 9.3))) {
(void)({ const Value t116721 = P15_57107; ({ const Value t116722[] = {glue({TX(89), Value(x_57118), TX(7323), Value(x_57118), TX(7324)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t116721, NM(128), SITE(75688), t116722, uint32_t(4)); }); });
} }
(void)({ const Value t116723 = P15_57107; ({ const Value t116724[] = {({ const Value t116725[] = {TX(7325)}; call(G.m_577, undefined, t116725, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t116723, NM(127), SITE(75689), t116724, uint32_t(4)); }); });
(void)({ const Value t116726 = P15_57107; ({ const Value t116727[] = {({ const Value t116728[] = {TX(7326)}; call(G.s_576, undefined, t116728, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t116726, NM(117), SITE(75690), t116727, uint32_t(4)); }); });
(void)({ const Value t116729 = P15_57107; ({ const Value t116730[] = {({ const Value t116731[] = {TX(7327)}; call(G.m_577, undefined, t116731, uint32_t(1)); }), TX(119)}; invoke(t116729, NM(116), SITE(75691), t116730, uint32_t(2)); }); });
return undefined;
}
// room 19368
Value w8542(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_57688 = 0.0;
for (Walk t120986(({ const Value t120987 = G.kept3_617; invoke(t120987, NM(1411), SITE(77183), nullptr, uint32_t(0)); })); t120986.next();) { Value m3_57689 = t120986.now();
(void)(sum5_57688 = ({ double t120989 = sum5_57688; (t120989 + (truthy(m3_57689) ? (({ Value t120988 = get(get(m3_57689, NM(189), SITE(77184)), NM(29), SITE(77185)); (num(t120988) * num(get(get(m3_57689, NM(189), SITE(77186)), NM(42), SITE(77187)))); }) * 8.0) : 0.0)); }));
}
for (Walk t120990(G.kept3_617); t120990.next();) { const Value t120991 = listOf(t120990.now()); Value k_57690 = element(t120991, 0.0); Value m3_57691 = element(t120991, 1.0);
{
if (({ double t120992 = sum5_57688; (t120992 <= G.ROOM_619); })) {
break;
}
if (truthy(({ const Value t120993 = m3_57691; !truthy(t120993) ? t120993 : Value(less(get(G.kept3_617, NM(111), SITE(77188)), Value(1.0), 1)); }))) {
{
(void)(sum5_57688 = ({ double t120995 = sum5_57688; (t120995 - (({ Value t120994 = get(get(m3_57691, NM(189), SITE(77189)), NM(29), SITE(77190)); (num(t120994) * num(get(get(m3_57691, NM(189), SITE(77191)), NM(42), SITE(77192)))); }) * 8.0)); }));
(void)({ Value t120998 = get(m3_57691, NM(189), SITE(77195)); ({ const double t120997 = ({ const double t120996 = 0.0; set(get(m3_57691, NM(239), SITE(77193)), NM(29), Value(t120996), SITE(77194)); t120996; }); set(t120998, NM(29), Value(t120997), SITE(77196)); t120997; }); });
if (truthy(get(m3_57691, NM(216), SITE(77197)))) {
(void)({ const double t120999 = 0.0; set(get(m3_57691, NM(216), SITE(77198)), NM(29), Value(t120999), SITE(77199)); t120999; });
}
(void)({ const Value t121000 = G.kept3_617; ({ const Value t121001[] = {k_57690}; invoke(t121000, NM(115), SITE(77200), t121001, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// m3 25464
Value f8713(Value b_58196, double t_58197, Value col_58192) { 
return ({ const Value t121988 = col_58192; ({ const Value t121989[] = {Value(function(w8714, "", 2, {b_58196, Value(t_58197)}, 2))}; invoke(t121988, NM(16), SITE(77732), t121989, uint32_t(1)); }); });
}
// rear 26766
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58449 = c[0]; 
(void)({ const Value t124724 = P15_58449; ({ const Value t124725[] = {({ const Value t124726[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t124726, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124724, NM(127), SITE(78633), t124725, uint32_t(4)); }); });
(void)({ const Value t124727 = P15_58449; ({ const Value t124728[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124727, NM(150), SITE(78634), t124728, uint32_t(3)); }); });
(void)({ const Value t124729 = P15_58449; ({ const Value t124730[] = {({ const Value t124731[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t124731, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124729, NM(127), SITE(78635), t124730, uint32_t(4)); }); });
(void)({ const Value t124732 = P15_58449; ({ const Value t124733[] = {({ const Value t124734[] = {TX(8717)}; call(G.shut_739, undefined, t124734, uint32_t(1)); }), TX(128)}; invoke(t124732, NM(116), SITE(78636), t124733, uint32_t(2)); }); });
(void)({ const Value t124735 = P15_58449; ({ const Value t124736[] = {({ const Value t124737[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t124737, uint32_t(4)); }), TX(70)}; invoke(t124735, NM(116), SITE(78637), t124736, uint32_t(2)); }); });
Value b_58450 = ({ const Value t124738[] = {TX(8718)}; call(G.half_737, undefined, t124738, uint32_t(1)); });
(void)({ const Value t124739[] = {P15_58449, b_58450, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t124739, uint32_t(6)); });
(void)({ const Value t124740 = P15_58449; ({ const Value t124741[] = {({ const Value t124742[] = {TX(8719)}; call(G.half_737, undefined, t124742, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t124740, NM(127), SITE(78638), t124741, uint32_t(4)); }); });
(void)({ const Value t124743 = P15_58449; ({ const Value t124744[] = {({ const Value t124745[] = {TX(8720)}; call(G.arch_738, undefined, t124745, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t124743, NM(117), SITE(78639), t124744, uint32_t(4)); }); });
(void)({ const Value t124746 = P15_58449; ({ const Value t124747[] = {({ const Value t124748[] = {TX(8721)}; call(G.arch_738, undefined, t124748, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t124746, NM(117), SITE(78640), t124747, uint32_t(4)); }); });
(void)({ const Value t124749[] = {P15_58449, ({ const Value t124750[] = {TX(8722)}; call(G.half_737, undefined, t124750, uint32_t(1)); }), ({ const Value t124751[] = {TX(8723)}; call(G.half_737, undefined, t124751, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t124749, uint32_t(5)); });
(void)({ const Value t124752 = P15_58449; ({ const Value t124753[] = {({ const Value t124754[] = {TX(8724)}; call(G.arch_738, undefined, t124754, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124752, NM(117), SITE(78641), t124753, uint32_t(4)); }); });
(void)({ const Value t124755 = P15_58449; ({ const Value t124756[] = {({ const Value t124757[] = {TX(8725)}; call(G.half_737, undefined, t124757, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t124755, NM(127), SITE(78642), t124756, uint32_t(4)); }); });
(void)({ const Value t124758 = P15_58449; ({ const Value t124759[] = {({ const Value t124760[] = {TX(8726)}; call(G.run2_740, undefined, t124760, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124758, NM(128), SITE(78643), t124759, uint32_t(4)); }); });
(void)({ const Value t124761 = P15_58449; ({ const Value t124762[] = {({ const Value t124763[] = {TX(8727)}; call(G.half_737, undefined, t124763, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; invoke(t124761, NM(127), SITE(78644), t124762, uint32_t(4)); }); });
(void)({ const Value t124764 = P15_58449; ({ const Value t124765[] = {({ const Value t124766[] = {TX(8728)}; call(G.arch_738, undefined, t124766, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124764, NM(117), SITE(78645), t124765, uint32_t(4)); }); });
(void)({ const Value t124767 = P15_58449; ({ const Value t124768[] = {({ const Value t124769[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t124769, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t124767, NM(127), SITE(78646), t124768, uint32_t(4)); }); });
(void)({ const Value t124770 = P15_58449; ({ const Value t124771[] = {({ const Value t124772[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t124772, uint32_t(3)); }), TX(70)}; invoke(t124770, NM(116), SITE(78647), t124771, uint32_t(2)); }); });
(void)({ const Value t124773 = P15_58449; ({ const Value t124774[] = {({ const Value t124775[] = {TX(8729)}; call(G.shut_739, undefined, t124775, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124773, NM(129), SITE(78648), t124774, uint32_t(2)); }); });
(void)({ const Value t124776 = P15_58449; ({ const Value t124777[] = {({ const Value t124778[] = {TX(8730)}; call(G.shut_739, undefined, t124778, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t124776, NM(135), SITE(78649), t124777, uint32_t(4)); }); });
(void)({ const Value t124779 = P15_58449; ({ const Value t124780[] = {TX(143), ({ const Value t124781[] = {TX(8731)}; call(G.shut_739, undefined, t124781, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t124779, NM(133), SITE(78650), t124780, uint32_t(3)); }); });
(void)({ const Value t124782 = P15_58449; ({ const Value t124783[] = {TX(60), ({ const Value t124784[] = {TX(8732)}; call(G.shut_739, undefined, t124784, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t124782, NM(133), SITE(78651), t124783, uint32_t(3)); }); });
(void)({ const Value t124785 = P15_58449; ({ const Value t124786[] = {TX(279), ({ const Value t124787[] = {TX(8733)}; call(G.shut_739, undefined, t124787, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124785, NM(133), SITE(78652), t124786, uint32_t(3)); }); });
(void)({ const Value t124788 = P15_58449; ({ const Value t124789[] = {({ const Value t124790[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t124790, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t124788, NM(129), SITE(78653), t124789, uint32_t(3)); }); });
(void)({ const Value t124791 = P15_58449; ({ const Value t124792[] = {({ const Value t124793[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t124793, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t124791, NM(129), SITE(78654), t124792, uint32_t(2)); }); });
(void)({ const Value t124794 = P15_58449; ({ const Value t124795[] = {({ const Value t124796[] = {TX(8734)}; call(G.shut_739, undefined, t124796, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t124794, NM(135), SITE(78655), t124795, uint32_t(4)); }); });
(void)({ const Value t124797 = P15_58449; ({ const Value t124798[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t124797, NM(136), SITE(78656), t124798, uint32_t(4)); }); });
(void)({ const Value t124799 = P15_58449; ({ const Value t124800[] = {({ const Value t124801[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t124801, uint32_t(5)); }), TX(70)}; invoke(t124799, NM(116), SITE(78657), t124800, uint32_t(2)); }); });
(void)({ const Value t124802 = P15_58449; ({ const Value t124803[] = {({ const Value t124804[] = {TX(8735)}; call(G.arch_738, undefined, t124804, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124802, NM(117), SITE(78658), t124803, uint32_t(4)); }); });
Value u_58451 = ({ const Value t124805[] = {TX(8736)}; call(G.half_737, undefined, t124805, uint32_t(1)); });
(void)({ const Value t124806 = P15_58449; ({ const Value t124807[] = {u_58451, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t124806, NM(127), SITE(78659), t124807, uint32_t(4)); }); });
(void)({ const Value t124808 = P15_58449; ({ const Value t124809[] = {u_58451, Value(0.4), TX(70), Value(0.7)}; invoke(t124808, NM(117), SITE(78660), t124809, uint32_t(4)); }); });
(void)({ const Value t124810 = P15_58449; ({ const Value t124811[] = {({ const Value t124812[] = {TX(8737)}; call(G.arch_738, undefined, t124812, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124810, NM(117), SITE(78661), t124811, uint32_t(4)); }); });
(void)({ const Value t124813 = P15_58449; ({ const Value t124814[] = {({ const Value t124815[] = {TX(8738)}; call(G.run2_740, undefined, t124815, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t124813, NM(128), SITE(78662), t124814, uint32_t(4)); }); });
return undefined;
}
// g 29026
Value f8877(double d_58973) { Globals& G = *now_; 
return ({ const Value t127932[] = {glue({TX(122), Value((53.4 + d_58973)), TX(9279), Value((54.0 + d_58973)), TX(9280), Value((54.6 + d_58973)), TX(67), Value((61.0 - d_58973)), TX(9281), Value((62.4 - d_58973)), TX(9282), Value((64.6 - d_58973)), TX(1), Value((76.0 - d_58973)), TX(9283), Value((78.0 - d_58973)), TX(9079), Value((78.8 - d_58973)), TX(160), Value((78.9 - d_58973))})}; call(G.sym_803, undefined, t127932, uint32_t(1)); });
}
// draw 29099
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58985 = c[0]; 
(void)({ const Value t127980 = P15_58985; ({ const Value t127981[] = {({ const Value t127982[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_805, undefined, t127982, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t127980, NM(117), SITE(79857), t127981, uint32_t(4)); }); });
(void)({ const Value t127983 = P15_58985; ({ const Value t127984[] = {({ const Value t127985[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127985, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t127983, NM(117), SITE(79858), t127984, uint32_t(4)); }); });
(void)({ const Value t127986 = P15_58985; ({ const Value t127987[] = {({ const Value t127988[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t127988, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t127986, NM(117), SITE(79859), t127987, uint32_t(4)); }); });
for (Walk t127989(listed({Value(10.0), Value(170.0), Value(270.0)})); t127989.next();) { Value a2_58986 = t127989.now();
{
double c2_58987 = std::cos(((num(a2_58986) * M_PI) / 180.0)); double s2_58988 = std::sin(((num(a2_58986) * M_PI) / 180.0));
Value S44_58990 = glue({TX(89), f8881(Value(3.0), 2.2, c2_58987, s2_58988), TX(69), f8881(Value(17.8), 2.7, c2_58987, s2_58988), TX(69), f8881(Value(17.8), (-2.7), c2_58987, s2_58988), TX(69), f8881(Value(3.0), (-2.2), c2_58987, s2_58988), TX(91)});
(void)({ const Value t127990 = P15_58985; ({ const Value t127991[] = {S44_58990, TX(152)}; invoke(t127990, NM(116), SITE(79860), t127991, uint32_t(2)); }); });
(void)({ const Value t127992 = P15_58985; ({ const Value t127993[] = {S44_58990, Value(0.35), TX(123), Value(0.5)}; invoke(t127992, NM(117), SITE(79861), t127993, uint32_t(4)); }); });
(void)({ const Value t127994 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t127995[] = {Value(function(w8882, "", 1, {P15_58985, Value(c2_58987), Value(s2_58988)}, 2))}; invoke(t127994, NM(21), SITE(79862), t127995, uint32_t(1)); }); });
}
}
(void)({ const Value t127996 = P15_58985; ({ const Value t127997[] = {({ const Value t127998[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t127998, uint32_t(3)); }), TX(152)}; invoke(t127996, NM(116), SITE(79863), t127997, uint32_t(2)); }); });
(void)({ const Value t127999 = P15_58985; ({ const Value t128000[] = {({ const Value t128001[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128001, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t127999, NM(117), SITE(79864), t128000, uint32_t(4)); }); });
(void)({ const Value t128002 = P15_58985; ({ const Value t128003[] = {({ const Value t128004[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_805, undefined, t128004, uint32_t(3)); }), TX(70)}; invoke(t128002, NM(116), SITE(79865), t128003, uint32_t(2)); }); });
(void)({ const Value t128005 = P15_58985; ({ const Value t128006[] = {({ const Value t128007[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_805, undefined, t128007, uint32_t(3)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t128005, NM(117), SITE(79866), t128006, uint32_t(4)); }); });
return undefined;
}
// dash 29513
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59073 = c[0]; 
(void)({ const Value t128674 = P15_59073; ({ const Value t128675[] = {TX(9457), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t128674, NM(116), SITE(80140), t128675, uint32_t(2)); }); });
(void)({ const Value t128676 = P15_59073; ({ const Value t128677[] = {TX(9458), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t128676, NM(127), SITE(80141), t128677, uint32_t(4)); }); });
Value H7_59074 = TX(9459);
(void)({ const Value t128678 = P15_59073; ({ const Value t128679[] = {H7_59074, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128678, NM(116), SITE(80142), t128679, uint32_t(2)); }); });
(void)({ const Value t128680 = P15_59073; ({ const Value t128681[] = {H7_59074, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t128680, NM(127), SITE(80143), t128681, uint32_t(4)); }); });
(void)({ const Value t128682 = P15_59073; ({ const Value t128683[] = {H7_59074, Value(0.4), TX(70), Value(0.7)}; invoke(t128682, NM(117), SITE(80144), t128683, uint32_t(4)); }); });
(void)({ const Value t128684 = P15_59073; ({ const Value t128685[] = {TX(9460), TX(70)}; invoke(t128684, NM(116), SITE(80145), t128685, uint32_t(2)); }); });
(void)({ const Value t128686 = P15_59073; ({ const Value t128687[] = {TX(9461), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t128686, NM(117), SITE(80146), t128687, uint32_t(4)); }); });
(void)({ const Value t128688 = P15_59073; ({ const Value t128689[] = {({ const Value t128690[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128690, uint32_t(3)); }), TX(59)}; invoke(t128688, NM(116), SITE(80147), t128689, uint32_t(2)); }); });
(void)({ const Value t128691 = P15_59073; ({ const Value t128692[] = {({ const Value t128693[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128693, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128691, NM(117), SITE(80148), t128692, uint32_t(4)); }); });
for (Walk t128694(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t128694.next();) { const Value t128695 = listOf(t128694.now()); Value x_59075 = element(t128695, 0.0); Value y_59076 = element(t128695, 1.0); Value r4_59077 = element(t128695, 2.0);
{
(void)({ const Value t128696 = P15_59073; ({ const Value t128697[] = {({ const Value t128698[] = {x_59075, y_59076, r4_59077}; call(G.ell_805, undefined, t128698, uint32_t(3)); }), TX(70)}; invoke(t128696, NM(116), SITE(80149), t128697, uint32_t(2)); }); });
(void)({ const Value t128699 = P15_59073; ({ const Value t128700[] = {({ const Value t128701[] = {x_59075, y_59076, r4_59077}; call(G.ell_805, undefined, t128701, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128699, NM(117), SITE(80150), t128700, uint32_t(4)); }); });
(void)({ const Value t128702 = P15_59073; ({ const Value t128703[] = {glue({TX(89), x_59075, TX(1), y_59076, TX(2726), Value((num(r4_59077) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t128702, NM(117), SITE(80151), t128703, uint32_t(4)); }); });
}
}
for (Walk t128704(listed({Value((-19.4)), Value((-21.4))})); t128704.next();) { Value y_59078 = t128704.now();
(void)({ const Value t128705 = P15_59073; ({ const Value t128706[] = {({ const Value t128707[] = {Value((-24.0)), y_59078, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t128707, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128705, NM(116), SITE(80152), t128706, uint32_t(3)); }); });
}
(void)({ const Value t128708[] = {P15_59073, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t128708, uint32_t(6)); });
(void)({ const Value t128709 = P15_59073; ({ const Value t128710[] = {TX(9462), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t128709, NM(116), SITE(80153), t128710, uint32_t(2)); }); });
(void)({ const Value t128711 = P15_59073; ({ const Value t128712[] = {TX(9463), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t128711, NM(117), SITE(80154), t128712, uint32_t(4)); }); });
(void)({ const Value t128713[] = {P15_59073, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128713, uint32_t(6)); });
(void)({ const Value t128714[] = {P15_59073, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128714, uint32_t(6)); });
(void)({ const Value t128715 = P15_59073; ({ const Value t128716[] = {({ const Value t128717[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t128717, uint32_t(5)); }), TX(70)}; invoke(t128715, NM(116), SITE(80155), t128716, uint32_t(2)); }); });
(void)({ const Value t128718 = P15_59073; ({ const Value t128719[] = {TX(9464), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t128718, NM(117), SITE(80156), t128719, uint32_t(4)); }); });
(void)({ const Value t128720 = P15_59073; ({ const Value t128721[] = {TX(9465), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t128720, NM(117), SITE(80157), t128721, uint32_t(4)); }); });
for (Walk t128722(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t128722.next();) { Value x_59079 = t128722.now();
(void)({ const Value t128723 = P15_59073; ({ const Value t128724[] = {({ const Value t128725[] = {x_59079, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t128725, uint32_t(5)); }), TX(119)}; invoke(t128723, NM(116), SITE(80158), t128724, uint32_t(2)); }); });
}
(void)({ const Value t128726 = P15_59073; ({ const Value t128727[] = {({ const Value t128728[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128728, uint32_t(5)); }), TX(70)}; invoke(t128726, NM(116), SITE(80159), t128727, uint32_t(2)); }); });
(void)({ const Value t128729 = P15_59073; ({ const Value t128730[] = {({ const Value t128731[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128731, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t128729, NM(116), SITE(80160), t128730, uint32_t(3)); }); });
for (Walk t128732(listed({Value(36.0), Value(58.0)})); t128732.next();) { Value x_59080 = t128732.now();
(void)({ const Value t128733 = P15_59073; ({ const Value t128734[] = {({ const Value t128735[] = {x_59080, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128735, uint32_t(3)); }), TX(119)}; invoke(t128733, NM(116), SITE(80161), t128734, uint32_t(2)); }); });
}
for (Walk t128736(listed({Value(36.0), Value(58.0)})); t128736.next();) { Value x_59081 = t128736.now();
(void)({ const Value t128737 = P15_59073; ({ const Value t128738[] = {({ const Value t128739[] = {x_59081, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128739, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128737, NM(117), SITE(80162), t128738, uint32_t(4)); }); });
}
(void)({ const Value t128740 = P15_59073; ({ const Value t128741[] = {({ const Value t128742[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128742, uint32_t(5)); }), TX(70)}; invoke(t128740, NM(116), SITE(80163), t128741, uint32_t(2)); }); });
(void)({ const Value t128743 = P15_59073; ({ const Value t128744[] = {TX(9466), Value(0.6), TX(129), Value(0.8)}; invoke(t128743, NM(117), SITE(80164), t128744, uint32_t(4)); }); });
(void)({ const Value t128745 = P15_59073; ({ const Value t128746[] = {TX(9467), Value(0.5), TX(70), Value(0.6)}; invoke(t128745, NM(117), SITE(80165), t128746, uint32_t(4)); }); });
(void)({ const Value t128747[] = {P15_59073, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t128747, uint32_t(5)); });
return undefined;
}
// front 31671
Value w9004(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59690 = c[0]; 
Value D11_59691 = ({ const Value t132319[] = {G.F36_870}; call(G.sym_803, undefined, t132319, uint32_t(1)); });
(void)({ const Value t132320 = P15_59690; ({ const Value t132321[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132320, NM(150), SITE(81559), t132321, uint32_t(3)); }); });
(void)({ const Value t132322[] = {P15_59690, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132322, uint32_t(4)); });
(void)({ const Value t132323 = P15_59690; ({ const Value t132324[] = {D11_59691}; invoke(t132323, NM(116), SITE(81560), t132324, uint32_t(1)); }); });
(void)({ const Value t132325[] = {P15_59690, D11_59691, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132325, uint32_t(5)); });
Value W9_59692 = TX(10150);
(void)({ const Value t132326[] = {P15_59690, W9_59692, TX(10151), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132326, uint32_t(5)); });
(void)({ const Value t132327 = P15_59690; ({ const Value t132328[] = {W9_59692, Value(0.9), TX(116), Value(0.95)}; invoke(t132327, NM(117), SITE(81561), t132328, uint32_t(4)); }); });
(void)({ const Value t132329 = P15_59690; ({ const Value t132330[] = {W9_59692, Value(0.3), TX(123), Value(0.4)}; invoke(t132329, NM(117), SITE(81562), t132330, uint32_t(4)); }); });
(void)({ const Value t132331 = P15_59690; ({ const Value t132332[] = {TX(10152), Value(0.8), TX(152), Value(0.9)}; invoke(t132331, NM(117), SITE(81563), t132332, uint32_t(4)); }); });
Value N8_59693 = TX(10153);
(void)({ const Value t132333 = P15_59690; ({ const Value t132334[] = {N8_59693, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132333, NM(127), SITE(81564), t132334, uint32_t(4)); }); });
(void)({ const Value t132335 = P15_59690; ({ const Value t132336[] = {TX(10154), Value(0.5), TX(123), Value(0.85)}; invoke(t132335, NM(128), SITE(81565), t132336, uint32_t(4)); }); });
(void)({ const Value t132337 = P15_59690; ({ const Value t132338[] = {TX(10155), Value(0.7), TX(281), Value(0.3)}; invoke(t132337, NM(117), SITE(81566), t132338, uint32_t(4)); }); });
(void)({ const Value t132339 = P15_59690; ({ const Value t132340[] = {TX(10156), Value(1.4), TX(281), Value(0.2)}; invoke(t132339, NM(128), SITE(81567), t132340, uint32_t(4)); }); });

(void)({ const Value t132341 = P15_59690; ({ const Value t132342[] = {f9005(1.0), TX(116)}; invoke(t132341, NM(116), SITE(81568), t132342, uint32_t(2)); }); });
(void)({ const Value t132343 = P15_59690; ({ const Value t132344[] = {f9005(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132343, NM(117), SITE(81569), t132344, uint32_t(4)); }); });
(void)({ const Value t132345 = P15_59690; ({ const Value t132346[] = {f9005(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132345, NM(116), SITE(81570), t132346, uint32_t(2)); }); });
(void)({ const Value t132347 = P15_59690; ({ const Value t132348[] = {f9005(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132347, NM(127), SITE(81571), t132348, uint32_t(4)); }); });
(void)({ const Value t132349 = P15_59690; ({ const Value t132350[] = {TX(10157), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132349, NM(135), SITE(81572), t132350, uint32_t(4)); }); });

(void)({ const Value t132351 = P15_59690; ({ const Value t132352[] = {f9006(1.0), TX(116)}; invoke(t132351, NM(129), SITE(81573), t132352, uint32_t(2)); }); });
(void)({ const Value t132353 = P15_59690; ({ const Value t132354[] = {f9006(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132353, NM(128), SITE(81574), t132354, uint32_t(4)); }); });
(void)({ const Value t132355 = P15_59690; ({ const Value t132356[] = {f9006(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132355, NM(129), SITE(81575), t132356, uint32_t(2)); }); });
for (Walk t132357(listed({Value(54.4), Value(68.6)})); t132357.next();) { Value x_59701 = t132357.now();
(void)({ const Value t132358 = P15_59690; ({ const Value t132359[] = {TX(117), ({ const Value t132360[] = {x_59701, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132360, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132358, NM(133), SITE(81576), t132359, uint32_t(3)); }); });
}
{ double x_59702 = 12.2;
for (; (x_59702 < 77.0); (void)(x_59702 = (x_59702 + 1.7))) {
(void)({ const Value t132362 = P15_59690; ({ const Value t132363[] = {glue({TX(89), Value(x_59702), TX(10158), Value(x_59702), TX(10159)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132362, NM(128), SITE(81577), t132363, uint32_t(4)); }); });
} }
{ double y_59703 = 66.4;
for (; (y_59703 < 77.0); (void)(y_59703 = (y_59703 + 2.6))) {
(void)({ const Value t132365 = P15_59690; ({ const Value t132366[] = {glue({TX(10160), Value(y_59703), TX(10161), Value(y_59703)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132365, NM(128), SITE(81578), t132366, uint32_t(4)); }); });
} }
(void)({ const Value t132367 = P15_59690; ({ const Value t132368[] = {TX(10162), Value(0.6), TX(70), Value(1.0)}; invoke(t132367, NM(128), SITE(81579), t132368, uint32_t(4)); }); });
(void)({ const Value t132369 = P15_59690; ({ const Value t132370[] = {TX(10163), Value(0.25), TX(152), Value(0.6)}; invoke(t132369, NM(128), SITE(81580), t132370, uint32_t(4)); }); });
Value s2_59696 = ({ const Value t132371[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132371, uint32_t(5)); });
(void)({ const Value t132372 = P15_59690; ({ const Value t132373[] = {s2_59696, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132372, NM(127), SITE(81581), t132373, uint32_t(4)); }); });
(void)({ const Value t132374 = P15_59690; ({ const Value t132375[] = {s2_59696, Value(0.3), TX(123), Value(0.5)}; invoke(t132374, NM(117), SITE(81582), t132375, uint32_t(4)); }); });
for (Walk t132376(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132376.next();) { Value x_59704 = t132376.now();
{
(void)({ const Value t132377 = P15_59690; ({ const Value t132378[] = {({ const Value t132379[] = {x_59704, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132379, uint32_t(5)); }), TX(70)}; invoke(t132377, NM(116), SITE(81583), t132378, uint32_t(2)); }); });
(void)({ const Value t132380 = P15_59690; ({ const Value t132381[] = {({ const Value t132382[] = {x_59704, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132382, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132380, NM(117), SITE(81584), t132381, uint32_t(4)); }); });
}
}
Value V5_59697 = ({ const Value t132383[] = {TX(10164)}; call(G.sym_803, undefined, t132383, uint32_t(1)); });
(void)({ const Value t132384 = P15_59690; ({ const Value t132385[] = {V5_59697, TX(120)}; invoke(t132384, NM(116), SITE(81585), t132385, uint32_t(2)); }); });
(void)({ const Value t132386 = P15_59690; ({ const Value t132387[] = {V5_59697, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132386, NM(127), SITE(81586), t132387, uint32_t(4)); }); });
(void)({ const Value t132388 = P15_59690; ({ const Value t132389[] = {TX(10165), TX(70), Value(0.92)}; invoke(t132388, NM(129), SITE(81587), t132389, uint32_t(3)); }); });
(void)({ const Value t132390 = P15_59690; ({ const Value t132391[] = {TX(10166), Value(0.3), TX(129), Value(0.5)}; invoke(t132390, NM(128), SITE(81588), t132391, uint32_t(4)); }); });
(void)({ const Value t132392 = P15_59690; ({ const Value t132393[] = {({ const Value t132394[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132394, uint32_t(3)); }), TX(120)}; invoke(t132392, NM(129), SITE(81589), t132393, uint32_t(2)); }); });
(void)({ const Value t132395 = P15_59690; ({ const Value t132396[] = {({ const Value t132397[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132397, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132395, NM(128), SITE(81590), t132396, uint32_t(4)); }); });
(void)({ const Value t132398 = P15_59690; ({ const Value t132399[] = {({ const Value t132400[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132400, uint32_t(3)); }), TX(116)}; invoke(t132398, NM(129), SITE(81591), t132399, uint32_t(2)); }); });
(void)({ const Value t132401 = P15_59690; ({ const Value t132402[] = {TX(143), ({ const Value t132403[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132403, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132401, NM(133), SITE(81592), t132402, uint32_t(3)); }); });
(void)({ const Value t132404 = P15_59690; ({ const Value t132405[] = {({ const Value t132406[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132406, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132404, NM(128), SITE(81593), t132405, uint32_t(4)); }); });
(void)({ const Value t132407 = P15_59690; ({ const Value t132408[] = {({ const Value t132409[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132409, uint32_t(5)); }), TX(70)}; invoke(t132407, NM(116), SITE(81594), t132408, uint32_t(2)); }); });
(void)({ const Value t132410 = P15_59690; ({ const Value t132411[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132410, NM(136), SITE(81595), t132411, uint32_t(4)); }); });
Value M7_59698 = ({ const Value t132412[] = {TX(10167)}; call(G.sym_803, undefined, t132412, uint32_t(1)); });
(void)({ const Value t132413 = P15_59690; ({ const Value t132414[] = {M7_59698, TX(116)}; invoke(t132413, NM(116), SITE(81596), t132414, uint32_t(2)); }); });
(void)({ const Value t132415 = P15_59690; ({ const Value t132416[] = {M7_59698, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132415, NM(127), SITE(81597), t132416, uint32_t(4)); }); });
(void)({ const Value t132417 = P15_59690; ({ const Value t132418[] = {M7_59698, Value(0.4), TX(123), Value(0.8)}; invoke(t132417, NM(117), SITE(81598), t132418, uint32_t(4)); }); });
(void)({ const Value t132419 = P15_59690; ({ const Value t132420[] = {TX(10168), Value(0.4), TX(123), Value(0.4)}; invoke(t132419, NM(128), SITE(81599), t132420, uint32_t(4)); }); });
(void)({ const Value t132421 = P15_59690; ({ const Value t132422[] = {TX(10169), TX(116)}; invoke(t132421, NM(129), SITE(81600), t132422, uint32_t(2)); }); });
(void)({ const Value t132423 = P15_59690; ({ const Value t132424[] = {TX(10170), Value(0.4), TX(123), Value(0.7)}; invoke(t132423, NM(128), SITE(81601), t132424, uint32_t(4)); }); });
(void)({ const Value t132425 = P15_59690; ({ const Value t132426[] = {TX(10171), Value(0.5), TX(129), Value(0.7)}; invoke(t132425, NM(128), SITE(81602), t132426, uint32_t(4)); }); });
return undefined;
}
// R3 35611
Value w9205(const Call& c) { (void)c;     Value n3_60986 = c[0]; 
return Value((Jround((num(n3_60986) * 100.0)) / 100.0));
}
// edge 35712
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61099 = c[0]; 
Value q2_61100 = get(self, NM(806), SITE(84094)); const Value t139691 = listOf(get(q2_61100, NM(191), SITE(84095))); Value uf_61101 = element(t139691, 0.0); Value vf_61102 = element(t139691, 1.0); const Value t139692 = listOf(get(q2_61100, NM(13), SITE(84096))); Value ut_61103 = element(t139692, 0.0); Value vt_61104 = element(t139692, 1.0); const Value t139694 = listOf(({ const Value t139693 = get(q2_61100, NM(62), SITE(84097)); truthy(t139693) ? t139693 : listed({Value(9.0), Value(12.0)}); })); Value wf_61105 = element(t139694, 0.0); Value wt_61106 = element(t139694, 1.0); double m3_61107 = ({ double t139695 = (num(add(vt_61104, Value(4.0))) - num(vf_61102)); (t139695 / (num(vt_61104) - num(vf_61102))); }); Value up6_61108 = listed({({ Value t139699 = ({ const Value t139696[] = {add(uf_61101, Value((num(wf_61105) / 2.0))), add(ut_61103, Value((num(wt_61106) / 2.0))), Value(m3_61107)}; call(G.mix5_947, undefined, t139696, uint32_t(3)); }); add(t139699, Value(({ double t139698 = ({ double t139697 = (90.0 - num(vt_61104)); (t139697 * (num(ut_61103) - num(uf_61101))); }); (t139698 / (num(vt_61104) - num(vf_61102))); }))); }), Value(94.0)});
return (equal(kind3_61099, TX(1562)) ? listed({up6_61108, listed({add(uf_61101, Value((num(wf_61105) / 2.0))), vf_61102}), listed({add(uf_61101, Value((num(wf_61105) / 2.0))), Value((-120.0))})}) : ({ Arr* t139700 = array(5); t139700->push(up6_61108); t139700->push(listed({add(uf_61101, Value((num(wf_61105) / 2.0))), vf_61102})); t139700->push(listed({add(uf_61101, Value((num(wf_61105) / 2.0))), ({ const Value t139701 = self; ({ const Value t139702[] = {add(uf_61101, Value((num(wf_61105) / 2.0)))}; invoke(t139701, NM(13), SITE(84098), t139702, uint32_t(1)); }); })})); spread(t139700, ({ const Value t139704 = ({ const Value t139703[] = {get(self, NM(993), SITE(84099))}; call(G.list2_948, undefined, t139703, uint32_t(1)); }); ({ const Value t139705[] = {Value(function(w9231, "", 1, {uf_61101}, 2))}; invoke(t139704, NM(70), SITE(84100), t139705, uint32_t(1)); }); })); t139700->push(listed({element(({ const Value t139707 = ({ const Value t139706[] = {get(self, NM(993), SITE(84101))}; call(G.list2_948, undefined, t139706, uint32_t(1)); }); ({ const Value t139708[] = {Value((-1.0))}; invoke(t139707, NM(81), SITE(84102), t139708, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t139700}; }));
}
// door 37120
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61489 = c[0]; 
(void)({ const Value t141569 = D11_61489; ({ const Value t141570[] = {TX(11339), Value(0.5), TX(70), Value(0.7)}; invoke(t141569, NM(117), SITE(85029), t141570, uint32_t(4)); }); });
{ double k_61491 = (-20.0);
for (; (k_61491 < 80.0); (void)(k_61491 = (k_61491 + 3.0))) {
{
(void)({ const Value t141572 = D11_61489; ({ const Value t141573[] = {listed({listed({Value(k_61491), Value(6.0)}), listed({Value((k_61491 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141572, NM(117), SITE(85030), t141573, uint32_t(4)); }); });
(void)({ const Value t141574 = D11_61489; ({ const Value t141575[] = {listed({listed({Value((k_61491 + 24.0)), Value(6.0)}), listed({Value(k_61491), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141574, NM(117), SITE(85031), t141575, uint32_t(4)); }); });
}
} }
Value I2_61490 = TX(11565);
(void)({ const Value t141576 = D11_61489; ({ const Value t141577[] = {I2_61490, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141576, NM(116), SITE(85032), t141577, uint32_t(2)); }); });
(void)({ const Value t141578 = D11_61489; ({ const Value t141579[] = {I2_61490, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141578, NM(48), SITE(85033), t141579, uint32_t(4)); }); });
(void)({ const Value t141580 = D11_61489; ({ const Value t141581[] = {TX(11566), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141580, NM(117), SITE(85034), t141581, uint32_t(5)); }); });
(void)({ const Value t141582 = D11_61489; ({ const Value t141583[] = {TX(11567), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141582, NM(117), SITE(85035), t141583, uint32_t(5)); }); });
(void)({ const Value t141584[] = {D11_61489, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141584, uint32_t(6)); });
(void)({ const Value t141585 = D11_61489; ({ const Value t141586[] = {TX(11568), Value(0.4), TX(70), Value(0.8)}; invoke(t141585, NM(117), SITE(85036), t141586, uint32_t(4)); }); });
for (Walk t141587(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141587.next();) { const Value t141588 = listOf(t141587.now()); Value b_61492 = element(t141588, 0.0); Value h4_61493 = element(t141588, 1.0);
(void)({ const Value t141589 = D11_61489; ({ const Value t141590[] = {({ const Value t141591 = D11_61489; ({ const Value t141592[] = {b_61492, h4_61493, Value(0.8)}; invoke(t141591, NM(15), SITE(85037), t141592, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141589, NM(116), SITE(85038), t141590, uint32_t(3)); }); });
}
return undefined;
}
// R6 38509
double f9441(double e_61831, Value round14_61818, bool crown3_61821, bool stone3_61822, Value n3_61820, Value kind3_61817) { 
return (truthy(({ const Value t142280 = ({ const Value t142279 = round14_61818; !truthy(t142279) ? t142279 : Value(!crown3_61821); }); !truthy(t142280) ? t142280 : Value(!stone3_61822); })) ? (0.95 + (0.08 * num(f9440(e_61831, n3_61820, kind3_61817)))) : (0.87 + (0.22 * num(f9440(e_61831, n3_61820, kind3_61817)))));
}
// h4 38595
Value w9461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_61898 = c.fn->held_()[0];  Value e_61907 = c[0]; Value t142512 = c[1]; if (t142512.undef()) t142512 = Value(0.0); Value k_61908 = t142512; 
return ({ const Value t142513[] = {get(self, NM(492), SITE(85632)), add(Value(1430.0), e_61907), i_61898, k_61908}; call(G.hash_268, undefined, t142513, uint32_t(4)); });
}
// put7 38609
Value f9464(Value k_61923, Value X_61924, double d_61925, double w_61926, double high4_61927, Value e_61928, Value l_61920, Value h4_61901) { Globals& G = *now_; 
return ({ const Value t142518 = l_61920; ({ const Value t142519[] = {made(SHAPE(1511), {k_61923, X_61924, Value(d_61925), Value(w_61926), Value(Jmin(high4_61927, (G.HIGH2_1092 * d_61925))), e_61928, ({ const Value t142520[] = {Value(1.0), lengthOf(l_61920, SITE(85634))}; call(h4_61901, undefined, t142520, uint32_t(2)); })})}; invoke(t142518, NM(2), SITE(85635), t142519, uint32_t(1)); }); });
}
// function 38759
Value w9484(const Call& c) { (void)c;     Value p_62057 = c[0]; 
return Value(equal(get(p_62057, NM(83), SITE(85746)), TX(11598)));
}
// hallig 40725
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62668 = c[0]; Value i_62669 = c[1]; Value T6_62670 = c[2]; 
const Value t143906 = T6_62670; needObject(t143906); Value r4_62671 = get(t143906, NM(61), SITE(86684)); double m3_62672 = Jmax(num(get(T6_62670, NM(302), SITE(86685))), 0.3); Value y_62673 = ({ const Value t143907 = K2_62668; ({ const Value t143908[] = {Value(0.0), get(i_62669, NM(493), SITE(86686))}; invoke(t143907, NM(593), SITE(86687), t143908, uint32_t(2)); }); }); Value P15_62674 = ({ const Value t143909[] = {K2_62668, get(T6_62670, NM(477), SITE(86688)), y_62673, Value(m3_62672), get(T6_62670, NM(49), SITE(86689))}; call(G.pen_1193, undefined, t143909, uint32_t(5)); });
(void)({ const double t143910 = 0.8; set(get(K2_62668, NM(186), SITE(86690)), NM(290), Value(t143910), SITE(86691)); t143910; });
(void)({ const Value t143911 = P15_62674; ({ const Value t143912[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143913 = K2_62668; ({ const Value t143914[] = {({ const Value t143915 = K2_62668; ({ const Value t143916[] = {get(i_62669, NM(493), SITE(86692)), ({ const Value t143917 = K2_62668; ({ const Value t143918[] = {({ const Value t143919 = get(K2_62668, NM(207), SITE(86693)); ({ const Value t143920[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143919, NM(193), SITE(86694), t143920, uint32_t(1)); }); })}; invoke(t143917, NM(584), SITE(86695), t143918, uint32_t(1)); }); })}; invoke(t143915, NM(372), SITE(86696), t143916, uint32_t(2)); }); })}; invoke(t143913, NM(555), SITE(86697), t143914, uint32_t(1)); }); })}; invoke(t143911, NM(562), SITE(86698), t143912, uint32_t(2)); }); });
{ double e_62675 = 0.0;
for (; (e_62675 < 4.0); (e_62675 = (e_62675 + 1.0))) {
{
double a2_62676 = ((-23.0) + (e_62675 * 12.4)); double w_62677 = (8.0 + (3.0 * num(({ const Value t143922[] = {Value(e_62675)}; call(r4_62671, undefined, t143922, uint32_t(1)); }))));
(void)({ const Value t143923 = P15_62674; ({ const Value t143924[] = {Value(a2_62676), Value(6.6), Value(w_62677), Value(4.0), ({ const Value t143925 = T6_62670; ({ const Value t143926[] = {(less(({ const Value t143927[] = {Value((e_62675 + 9.0))}; call(r4_62671, undefined, t143927, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143925, NM(559), SITE(86699), t143926, uint32_t(1)); }); })}; invoke(t143923, NM(476), SITE(86700), t143924, uint32_t(5)); }); });
(void)({ const Value t143928 = P15_62674; ({ const Value t143929[] = {listed({listed({Value((a2_62676 - 0.8)), Value(10.4)}), listed({Value((a2_62676 + 2.0)), Value(16.0)}), listed({Value(((a2_62676 + w_62677) - 2.0)), Value(16.0)}), listed({Value(((a2_62676 + w_62677) + 0.8)), Value(10.4)})}), ({ const Value t143930 = T6_62670; ({ const Value t143931[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143930, NM(559), SITE(86701), t143931, uint32_t(1)); }); })}; invoke(t143928, NM(562), SITE(86702), t143929, uint32_t(2)); }); });
}
} }
(void)({ Value t143935 = get(K2_62668, NM(186), SITE(86704)); ({ const Value t143934 = ({ const Value t143932 = T6_62670; ({ const Value t143933[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143932, NM(559), SITE(86703), t143933, uint32_t(1)); }); }); set(t143935, NM(27), t143934, SITE(86705)); t143934; }); });
(void)({ const Value t143936 = get(K2_62668, NM(186), SITE(86706)); invoke(t143936, NM(119), SITE(86707), nullptr, uint32_t(0)); });
(void)({ const Value t143937 = get(K2_62668, NM(186), SITE(86708)); ({ const Value t143938[] = {({ const Value t143939 = P15_62674; ({ const Value t143940[] = {Value(30.0)}; invoke(t143939, NM(477), SITE(86709), t143940, uint32_t(1)); }); }), ({ const Value t143941 = P15_62674; ({ const Value t143942[] = {Value(9.6)}; invoke(t143941, NM(560), SITE(86710), t143942, uint32_t(1)); }); }), Value((3.6 * m3_62672)), Value(0.0), Value(G.TAU11_1188)}; invoke(t143937, NM(275), SITE(86711), t143938, uint32_t(5)); }); });
(void)({ const Value t143943 = get(K2_62668, NM(186), SITE(86712)); invoke(t143943, NM(204), SITE(86713), nullptr, uint32_t(0)); });
if (less(get(get(K2_62668, NM(207), SITE(86714)), NM(65), SITE(86715)), Value(0.01), 1)) {
{
(void)({ Value t143947 = get(K2_62668, NM(186), SITE(86717)); ({ const Value t143946 = ({ const Value t143944 = T6_62670; ({ const Value t143945[] = {Value(0.9)}; invoke(t143944, NM(66), SITE(86716), t143945, uint32_t(1)); }); }); set(t143947, NM(27), t143946, SITE(86718)); t143946; }); });
for (Walk t143948(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143948.next();) { Value a2_62678 = t143948.now();
(void)({ const Value t143949 = get(K2_62668, NM(186), SITE(86719)); ({ const Value t143950[] = {({ const Value t143951 = P15_62674; ({ const Value t143952[] = {a2_62678}; invoke(t143951, NM(477), SITE(86720), t143952, uint32_t(1)); }); }), ({ const Value t143953 = P15_62674; ({ const Value t143954[] = {Value(9.4)}; invoke(t143953, NM(560), SITE(86721), t143954, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143949, NM(46), SITE(86722), t143950, uint32_t(4)); }); });
}
}
}
return undefined;
}
// flat3 42053
Value w9718(const Call& c) { (void)c;     Value y_63376 = c[0]; 
return Value(function(w9719, "", 0, {y_63376}, 2));
}
// function 42386
Value w9796(const Call& c) { (void)c;     Value y_63615 = c[0]; 
return listed({listed({Value((-9.0)), y_63615}), listed({Value((-3.2)), y_63615})});
}
// lorrymast 42534
Value w9819(const Call& c) { (void)c;     Value K2_63720 = c[0]; Value i_63721 = c[1]; Value T6_63722 = c[2]; 
if (!truthy(get(K2_63720, NM(780), SITE(88399)))) {
{
const Value t146630 = K2_63720; needObject(t146630); Value c2_63729 = get(t146630, NM(186), SITE(88400)); double a2_63730 = (num(get(i_63721, NM(103), SITE(88401))) - 25.0); Value b_63731 = add(get(i_63721, NM(103), SITE(88402)), Value(42.0)); Value l_63732 = ({ const Value t146631 = global(NM(122), SITE(88403)); ({ const Value t146632[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9820, "", 2, {Value(a2_63730), b_63731}, 2))}; invoke(t146631, NM(123), SITE(88404), t146632, uint32_t(2)); }); });
(void)({ const Value t146633 = c2_63729; invoke(t146633, NM(119), SITE(88405), nullptr, uint32_t(0)); });
(void)({ const Value t146634 = l_63732; ({ const Value t146635[] = {Value(function(w9822, "", 2, {c2_63729, K2_63720}, 2))}; invoke(t146634, NM(21), SITE(88406), t146635, uint32_t(1)); }); });
for (Walk t146636(({ const Value t146637 = l_63732; invoke(t146637, NM(59), SITE(88407), nullptr, uint32_t(0)); })); t146636.next();) { Value X_63741 = t146636.now();
(void)({ const Value t146638 = c2_63729; ({ Arr* t146639 = array(1); spread(t146639, f9821(X_63741, 68.2, 0.0, K2_63720)); const Value t146639r = invoke(t146638, NM(276), SITE(88408), t146639->a, uint32_t(t146639->n)); keep(t146639); t146639r; }); });
}
(void)({ const Value t146640 = c2_63729; invoke(t146640, NM(277), SITE(88409), nullptr, uint32_t(0)); });
(void)({ const Value t146645 = ({ const Value t146641 = K2_63720; ({ const Value t146642[] = {({ const Value t146643 = get(K2_63720, NM(207), SITE(88410)); ({ const Value t146644[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146643, NM(193), SITE(88411), t146644, uint32_t(1)); }); })}; invoke(t146641, NM(555), SITE(88412), t146642, uint32_t(1)); }); }); set(c2_63729, NM(27), t146645, SITE(88413)); t146645; });
(void)({ const Value t146646 = c2_63729; invoke(t146646, NM(204), SITE(88414), nullptr, uint32_t(0)); });
}
}
Value P15_63723 = f477(K2_63720, T6_63722, undefined); const Value t146647 = K2_63720; needObject(t146647); Value L5_63724 = get(t146647, NM(207), SITE(88415)); Value loud_63725 = (truthy(double(i32(num(get(i_63721, NM(492), SITE(88416)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146648 = P15_63723; ({ const Value t146649[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146648, NM(476), SITE(88417), t146649, uint32_t(5)); }); });
(void)({ const Value t146650 = P15_63723; ({ const Value t146651[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146650, NM(476), SITE(88418), t146651, uint32_t(5)); }); });
(void)({ const Value t146652 = P15_63723; ({ const Value t146653[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63725, Value(false)}; invoke(t146652, NM(476), SITE(88419), t146653, uint32_t(6)); }); });
for (Walk t146654(listed({Value(3.35), Value(6.35)})); t146654.next();) { Value y_63743 = t146654.now();
(void)({ const Value t146655 = P15_63723; ({ const Value t146656[] = {Value((-21.0)), y_63743, Value(13.0), Value(0.4), loud_63725, Value(false)}; invoke(t146655, NM(476), SITE(88420), t146656, uint32_t(6)); }); });
}
for (Walk t146657(listed({Value((-18.6)), Value((-10.4))})); t146657.next();) { Value x_63744 = t146657.now();
(void)({ const Value t146658 = P15_63723; ({ const Value t146659[] = {x_63744, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146658, NM(476), SITE(88421), t146659, uint32_t(6)); }); });
}
(void)({ const Value t146660 = P15_63723; ({ const Value t146661[] = {TX(11678), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146662 = loud_63725; ({ const Value t146663[] = {Value(function(w9824, "", 1, {L5_63724}, 2))}; invoke(t146662, NM(16), SITE(88422), t146663, uint32_t(1)); }); })}; invoke(t146660, NM(39), SITE(88423), t146661, uint32_t(5)); }); });
(void)({ const Value t146664 = P15_63723; ({ const Value t146665[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146664, NM(476), SITE(88424), t146665, uint32_t(5)); }); });
(void)({ const Value t146666 = P15_63723; ({ const Value t146667[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63725, Value(false)}; invoke(t146666, NM(476), SITE(88425), t146667, uint32_t(6)); }); });
{ double y_63746 = 0.0;
for (; (y_63746 < 3.0); (y_63746 = (y_63746 + 1.0))) {
{
(void)({ const Value t146669 = P15_63723; ({ const Value t146670[] = {Value((-20.0)), Value((1.3 + (y_63746 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146671 = get(i_63721, NM(492), SITE(88426)); add(t146671, Value(y_63746)); })}; invoke(t146669, NM(569), SITE(88427), t146670, uint32_t(9)); }); });
if (less(get(P15_63723, NM(302), SITE(88428)), Value(3.0), 1)) {
{ double e_63747 = 0.0;
for (; (e_63747 < 6.0); (e_63747 = (e_63747 + 1.0))) {
{
double c2_63748 = Jmod(num(({ double t146674 = ({ double t146673 = (e_63747 * 5.0); (t146673 + (y_63746 * 3.0)); }); add(Value(t146674), get(i_63721, NM(492), SITE(88429))); })), 4.0);
if (truthy(({ const double t146675 = c2_63748; !truthy(t146675) ? Value(t146675) : Value(!((!truthy(y_63746) && (e_63747 > 1.0)) && (e_63747 < 5.0))); }))) {
(void)({ const Value t146676 = P15_63723; ({ const Value t146677[] = {Value((((-20.0) + (2.0 * e_63747)) + ((c2_63748 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63746 * 3.0))), Value(((c2_63748 == 3.0) ? 1.1 : 0.4)), Value(((c2_63748 == 3.0) ? 0.5 : 1.4)), f9823((truthy(double(i32(c2_63748) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63720, L5_63724), Value(false)}; invoke(t146676, NM(476), SITE(88430), t146677, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146678(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146678.next();) { Value x_63749 = t146678.now();
(void)({ const Value t146679 = P15_63723; ({ const Value t146680[] = {x_63749, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146679, NM(476), SITE(88431), t146680, uint32_t(5)); }); });
}

(void)f9825(30.2, 4.8, loud_63725, P15_63723, K2_63720, L5_63724);
(void)f9825(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63723, K2_63720, L5_63724);
(void)f9825(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63723, K2_63720, L5_63724);
(void)f9825(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63723, K2_63720, L5_63724);
(void)({ const Value t146681 = P15_63723; ({ const Value t146682[] = {TX(549), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146681, NM(39), SITE(88432), t146682, uint32_t(5)); }); });
(void)({ const Value t146683 = P15_63723; ({ const Value t146684[] = {TX(11679), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146683, NM(39), SITE(88433), t146684, uint32_t(5)); }); });
(void)({ const Value t146685 = P15_63723; ({ const Value t146686[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146685, NM(133), SITE(88434), t146686, uint32_t(6)); }); });
Value w_63728 = f9823(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63720, L5_63724);
(void)({ const Value t146687 = P15_63723; ({ const Value t146688[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63728, Value(false)}; invoke(t146687, NM(476), SITE(88435), t146688, uint32_t(6)); }); });
for (Walk t146689(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146689.next();) { Value x_63753 = t146689.now();
(void)({ const Value t146690 = P15_63723; ({ const Value t146691[] = {x_63753, Value(24.9), Value(0.16), Value(0.9), w_63728, Value(false)}; invoke(t146690, NM(476), SITE(88436), t146691, uint32_t(6)); }); });
}
(void)({ const Value t146692 = P15_63723; ({ const Value t146693[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63728, Value(false)}; invoke(t146692, NM(476), SITE(88437), t146693, uint32_t(6)); }); });
(void)({ const Value t146694 = P15_63723; ({ const Value t146695[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63728, Value(false)}; invoke(t146694, NM(349), SITE(88438), t146695, uint32_t(5)); }); });
(void)({ const Value t146696 = P15_63723; ({ const Value t146697[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63728, Value(false)}; invoke(t146696, NM(476), SITE(88439), t146697, uint32_t(6)); }); });
(void)({ const Value t146698 = P15_63723; ({ const Value t146699[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63728, Value(false)}; invoke(t146698, NM(476), SITE(88440), t146699, uint32_t(6)); }); });
(void)({ const Value t146700 = P15_63723; ({ const Value t146701[] = {Value(1.15), Value(25.05), Value(0.24), w_63728, Value(false)}; invoke(t146700, NM(349), SITE(88441), t146701, uint32_t(5)); }); });
(void)({ const Value t146702 = P15_63723; ({ const Value t146703[] = {TX(2382), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146702, NM(39), SITE(88442), t146703, uint32_t(5)); }); });
return undefined;
}
// at19 42536
Value f9821(Value X_63736, double z_63737, double k_63738, Value K2_63720) { 
return listed({({ const Value t146704 = K2_63720; ({ const Value t146705[] = {X_63736, Value(z_63737)}; invoke(t146704, NM(592), SITE(88443), t146705, uint32_t(2)); }); }), add(({ const Value t146706 = K2_63720; ({ const Value t146707[] = {({ const Value t146708 = get(K2_63720, NM(104), SITE(88444)); ({ const Value t146709[] = {X_63736, Value(z_63737)}; invoke(t146708, NM(81), SITE(88445), t146709, uint32_t(2)); }); }), Value(z_63737)}; invoke(t146706, NM(593), SITE(88446), t146707, uint32_t(2)); }); }), Value(k_63738))});
}
// board10 42561
Value f9825(double y_63750, double h4_63751, Value q2_63752, Value P15_63723, Value K2_63720, Value L5_63724) { 
return ({ const Value t146719 = P15_63723; ({ const Value t146720[] = {Value((-3.7)), Value(y_63750), Value(7.4), Value(h4_63751), f9823(q2_63752, K2_63720, L5_63724)}; invoke(t146719, NM(476), SITE(88452), t146720, uint32_t(5)); }); });
}
// function 46295
Value w10094(const Call& c) { (void)c;   const Value barns_65684 = c.fn->held_()[0]; const Value gate3_65686 = c.fn->held_()[1]; const Value pane10_65685 = c.fn->held_()[2];  const Value t152275 = listOf(c[0]); Value a2_65687 = element(t152275, 0.0); Value w_65688 = element(t152275, 1.0); Value H7_65689 = element(t152275, 2.0); Value R6_65690 = element(t152275, 3.0); Value e_65691 = c[1]; 
if (truthy(({ const Value t152276 = e_65691; !truthy(t152276) ? t152276 : barns_65684; }))) {
{
(void)({ const Value t152277 = gate3_65686; ({ const Value t152278[] = {listed({add(a2_65687, Value((num(w_65688) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65688) * 0.4))), Value(Jmin(3.6, (num(H7_65689) - 0.8)))})}; invoke(t152277, NM(2), SITE(92131), t152278, uint32_t(1)); }); });
if (less(w_65688, Value(10.0), 1)) {
(void)({ const Value t152279 = pane10_65685; ({ const Value t152280[] = {listed({add(a2_65687, Value((num(w_65688) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65687, Value((num(w_65688) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t152279, NM(2), SITE(92132), t152280, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65692 = Jmax(2.0, Jround((num(w_65688) / 2.9))); double d_65693 = (num(w_65688) / n3_65692); double q2_65694 = double(i32((n3_65692 / 2.0)) | i32(0.0));
{ double g_65695 = 0.0;
for (; (g_65695 < n3_65692); (g_65695 = (g_65695 + 1.0))) {
{
Value u_65696 = add(a2_65687, Value((d_65693 * (g_65695 + 0.5))));
if ((g_65695 == q2_65694)) {
(void)({ const Value t152282 = gate3_65686; ({ const Value t152283[] = {listed({Value((num(u_65696) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t152282, NM(2), SITE(92133), t152283, uint32_t(1)); }); });
} else {
(void)({ const Value t152284 = pane10_65685; ({ const Value t152285[] = {listed({Value((num(u_65696) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t152284, NM(2), SITE(92134), t152285, uint32_t(1)); }); });
}
{ double b_65697 = 3.5;
for (; less(Value((b_65697 + 1.6)), H7_65689, 0); (void)(b_65697 = (b_65697 + 2.8))) {
(void)({ const Value t152287 = pane10_65685; ({ const Value t152288[] = {listed({Value((num(u_65696) - 0.5)), Value(b_65697), Value(1.0), Value(1.2)})}; invoke(t152287, NM(2), SITE(92135), t152288, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65690, Value(3.6), 1)) {
(void)({ const Value t152289 = pane10_65685; ({ const Value t152290[] = {listed({Value((num(add(a2_65687, Value((num(w_65688) / 2.0)))) - 0.5)), add(H7_65689, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t152289, NM(2), SITE(92136), t152290, uint32_t(1)); }); });
}
return undefined;
}
// cranes 47590
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66051 = c[0]; Value q2_66052 = c[1]; Value T6_66053 = c[2]; 
Value doy_66054 = ({ const Value t153068[] = {K2_66051}; call(G.doyOf_1165, undefined, t153068, uint32_t(1)); });
double n3_66055 = (((less(doy_66054, Value(250.0), 1) && less(doy_66054, Value(320.0), 0)) || (less(doy_66054, Value(60.0), 1) && less(doy_66054, Value(95.0), 0))) ? 12.0 : 3.0); const Value t153069 = K2_66051; needObject(t153069); Value c2_66056 = get(t153069, NM(186), SITE(92657));
{ double e_66057 = 0.0;
for (; (e_66057 < n3_66055); (e_66057 = (e_66057 + 1.0))) {
{
Value X_66058 = ({ Value t153074 = ({ Value t153071 = get(q2_66052, NM(103), SITE(92658)); add(t153071, Value(((e_66057 - (n3_66055 / 2.0)) * 3.0))); }); add(t153074, Value((2.0 * num(({ const Value t153072 = T6_66053; ({ const Value t153073[] = {Value(e_66057)}; invoke(t153072, NM(61), SITE(92659), t153073, uint32_t(1)); }); }))))); }); const Value t153077 = listOf(({ const Value t153075 = T6_66053; ({ const Value t153076[] = {X_66058}; invoke(t153075, NM(81), SITE(92660), t153076, uint32_t(1)); }); })); Value x_66059 = element(t153077, 0.0); Value y_66060 = element(t153077, 1.0); Value P15_66061 = ({ Value t153081 = ({ Obj* t153078 = object(3); copyInto(t153078, T6_66053); t153078->put(NM(7), x_66059); t153078->put(NM(8), y_66060); Value{t153078}; }); f477(K2_66051, t153081, made(SHAPE(272), {Value((less(({ const Value t153079 = T6_66053; ({ const Value t153080[] = {Value((e_66057 + 20.0))}; invoke(t153079, NM(61), SITE(92661), t153080, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_66062 = ((std::sin(({ double t153082 = (num(get(K2_66051, NM(502), SITE(92662))) * 0.3); (t153082 + (e_66057 * 2.2)); })) > 0.2) && !(e_66057 == 1.0));
(void)({ const Value t153083 = P15_66061; ({ const Value t153084[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153083, NM(210), SITE(92663), t153084, uint32_t(3)); }); });
(void)({ const Value t153085 = P15_66061; ({ const Value t153086[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t153085, NM(564), SITE(92664), t153086, uint32_t(5)); }); });
(void)({ const Value t153087 = P15_66061; ({ const Value t153088[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t153087, NM(562), SITE(92665), t153088, uint32_t(3)); }); });
(void)({ const Value t153089 = P15_66061; ({ const Value t153090[] = {listed({(eat_66062 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t153089, NM(210), SITE(92666), t153090, uint32_t(3)); }); });
(void)({ const Value t153091 = P15_66061; ({ const Value t153092[] = {Value((eat_66062 ? 0.62 : 0.43)), Value((eat_66062 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t153091, NM(349), SITE(92667), t153092, uint32_t(5)); }); });
}
} }
(void)({ c2_66056; undefined; });
return undefined;
}
// combine 47831
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66192 = c[0]; Value q2_66193 = c[1]; Value T6_66194 = c[2]; 
Value doy_66195 = ({ const Value t153461[] = {K2_66192}; call(G.doyOf_1165, undefined, t153461, uint32_t(1)); }); bool on14_66196 = (less(doy_66195, Value(186.0), 1) && less(doy_66195, Value(236.0), 0));
Value g_66197 = ({ const Value t153462[] = {K2_66192, Value(70.0), Value(1.5), Value((num(({ const Value t153463 = T6_66194; ({ const Value t153464[] = {Value(1.0)}; invoke(t153463, NM(61), SITE(92915), t153464, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153462, uint32_t(4)); }); Value X_66198 = ((on14_66196 && less(get(get(K2_66192, NM(501), SITE(92919)), NM(754), SITE(92920)), Value(0.3), 0)) ? ({ Value t153465 = get(q2_66193, NM(103), SITE(92916)); add(t153465, get(g_66197, NM(7), SITE(92917))); }) : get(q2_66193, NM(103), SITE(92918))); Value d_66199 = (on14_66196 ? get(g_66197, NM(370), SITE(92921)) : Value(1.0)); const Value t153468 = listOf(({ const Value t153466 = T6_66194; ({ const Value t153467[] = {X_66198}; invoke(t153466, NM(81), SITE(92922), t153467, uint32_t(1)); }); })); Value x_66200 = element(t153468, 0.0); Value y_66201 = element(t153468, 1.0); Value P15_66202 = ({ Value t153470 = ({ Obj* t153469 = object(3); copyInto(t153469, T6_66194); t153469->put(NM(7), x_66200); t153469->put(NM(8), y_66201); Value{t153469}; }); f477(K2_66192, t153470, made(SHAPE(272), {d_66199})); }); Value col_66203 = ({ Value t153471 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153471, Jmod(std::fabs(num(get(q2_66193, NM(495), SITE(92923)))), 3.0)); });
(void)({ const Value t153472 = T6_66194; ({ const Value t153473[] = {x_66200, y_66201, Value(4.0)}; invoke(t153472, NM(239), SITE(92924), t153473, uint32_t(3)); }); });
if (!on14_66196) {
{
(void)({ const Value t153474 = K2_66192; ({ const Value t153475[] = {made(SHAPE(520), {TX(180), get(q2_66193, NM(103), SITE(92925)), Value(1.0), Value(0.0), Value(4.4), TX(11777), Value(0.0), Value(1.0), Value(true)}), get(q2_66193, NM(493), SITE(92926)), get(T6_66194, NM(1558), SITE(92927))}; invoke(t153474, NM(1596), SITE(92928), t153475, uint32_t(3)); }); });
(void)({ const Value t153476 = P15_66202; ({ const Value t153477[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153476, NM(476), SITE(92929), t153477, uint32_t(5)); }); });
for (Walk t153478(listed({Value((-8.0)), Value((-4.0))})); t153478.next();) { Value a2_66204 = t153478.now();
(void)({ const Value t153479 = P15_66202; ({ const Value t153480[] = {a2_66204, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153479, NM(349), SITE(92930), t153480, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153481 = P15_66202; ({ const Value t153482[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_66203}; invoke(t153481, NM(562), SITE(92931), t153482, uint32_t(2)); }); });
(void)({ const Value t153483 = P15_66202; ({ const Value t153484[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153483, NM(476), SITE(92932), t153484, uint32_t(5)); }); });
(void)({ const Value t153485 = P15_66202; ({ const Value t153486[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153485, NM(349), SITE(92933), t153486, uint32_t(4)); }); });
(void)({ const Value t153487 = P15_66202; ({ const Value t153488[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153487, NM(349), SITE(92934), t153488, uint32_t(4)); }); });
(void)({ const Value t153489 = P15_66202; ({ const Value t153490[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153489, NM(349), SITE(92935), t153490, uint32_t(4)); }); });
(void)({ const Value t153491 = P15_66202; ({ const Value t153492[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153491, NM(562), SITE(92936), t153492, uint32_t(2)); }); });
(void)({ const Value t153493 = P15_66202; ({ const Value t153494[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153493, NM(349), SITE(92937), t153494, uint32_t(4)); }); });
{ double e_66205 = 0.0;
for (; (e_66205 < 3.0); (e_66205 = (e_66205 + 1.0))) {
{
double u_66206 = ({ double t153497 = (num(get(K2_66192, NM(502), SITE(92938))) * 2.0); (t153497 + (({ double t153496 = e_66205; (t153496 * G.TAU8_1155); }) / 3.0)); });
(void)({ const Value t153498 = P15_66202; ({ const Value t153499[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_66206) * 0.75))), Value((1.1 + (std::sin(u_66206) * 0.75)))})})}), get(P15_66202, NM(190), SITE(92939)), Value(1.0)}; invoke(t153498, NM(210), SITE(92940), t153499, uint32_t(3)); }); });
}
} }
{ double e_66207 = 0.0;
for (; (e_66207 < 7.0); (e_66207 = (e_66207 + 1.0))) {
{
Value u_66208 = ({ Value t153501 = get(K2_66192, NM(502), SITE(92941)); f417(t153501, 0.4, e_66207, Value(7.0), undefined); });
(void)({ Value t153512 = get(K2_66192, NM(186), SITE(92942)); Value t153513 = ({ const Value t153502 = P15_66202; ({ const Value t153503[] = {Value(((-4.0) - (num(u_66208) * 7.0)))}; invoke(t153502, NM(477), SITE(92943), t153503, uint32_t(1)); }); }); Value t153514 = ({ const Value t153504 = P15_66202; ({ const Value t153505[] = {Value((1.0 + (num(u_66208) * 1.6)))}; invoke(t153504, NM(560), SITE(92944), t153505, uint32_t(1)); }); }); double t153515 = ({ double t153506 = (0.3 + (1.5 * num(u_66208))); (t153506 * num(get(T6_66194, NM(302), SITE(92945)))); }); Value t153516 = ({ const Value t153507 = K2_66192; ({ const Value t153508[] = {get(get(K2_66192, NM(207), SITE(92946)), NM(579), SITE(92947)), ({ const Value t153509 = get(K2_66192, NM(207), SITE(92948)); ({ const Value t153510[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153509, NM(193), SITE(92949), t153510, uint32_t(1)); }); }), Value(0.7)}; invoke(t153507, NM(556), SITE(92950), t153508, uint32_t(3)); }); }); double t153517 = ({ double t153511 = (0.3 * (1.0 - num(u_66208))); (t153511 * Jmin(1.0, (num(u_66208) * 8.0))); }); f425(t153512, t153513, t153514, t153515, t153516, Value(t153517), Value(e_66207)); });
}
} }
return undefined;
}
// crank6 49862
Value w10309(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66573 = c[0]; Value R6_66574 = c[1]; Value turn8_66575 = c[2]; Value T6_66576 = c[3]; Value w_66577 = c[4]; 
const Value t154211 = listOf(get(R6_66574, NM(803), SITE(93302))); Value x_66578 = element(t154211, 0.0); Value y_66579 = element(t154211, 1.0); Value r4_66580 = element(t154211, 2.0); double t_66581 = ({ double t154214 = ({ double t154213 = Jround(({ double t154212 = (num(turn8_66575) / G.TAU13_1534); (t154212 * G.STEPS2_1572); })); (t154213 / G.STEPS2_1572); }); (t154214 * G.TAU13_1534); });
(void)({ const Value t154216 = ({ const Value t154215[] = {TX(11801)}; call(T6_66576, undefined, t154215, uint32_t(1)); }); set(c2_66573, NM(289), t154216, SITE(93303)); t154216; });
(void)({ const Value t154218 = ({ const Value t154217[] = {Value(3.0), Value((num(w_66577) * 100.0))}; call(G.max_1536, undefined, t154217, uint32_t(2)); }); set(c2_66573, NM(290), t154218, SITE(93304)); t154218; });
(void)({ const Value t154219 = c2_66573; invoke(t154219, NM(119), SITE(93305), nullptr, uint32_t(0)); });
(void)({ const Value t154220 = c2_66573; ({ const Value t154221[] = {Value((num(x_66578) - (num(({ const Value t154222[] = {Value(t_66581)}; call(G.cos_1540, undefined, t154222, uint32_t(1)); })) * num(r4_66580)))), Value((num(y_66579) - (num(({ const Value t154223[] = {Value(t_66581)}; call(G.sin_1539, undefined, t154223, uint32_t(1)); })) * num(r4_66580))))}; invoke(t154220, NM(326), SITE(93306), t154221, uint32_t(2)); }); });
(void)({ const Value t154224 = c2_66573; ({ const Value t154225[] = {add(x_66578, Value((num(({ const Value t154226[] = {Value(t_66581)}; call(G.cos_1540, undefined, t154226, uint32_t(1)); })) * num(r4_66580)))), add(y_66579, Value((num(({ const Value t154227[] = {Value(t_66581)}; call(G.sin_1539, undefined, t154227, uint32_t(1)); })) * num(r4_66580))))}; invoke(t154224, NM(276), SITE(93307), t154225, uint32_t(2)); }); });
(void)({ const Value t154228 = c2_66573; invoke(t154228, NM(291), SITE(93308), nullptr, uint32_t(0)); });
return undefined;
}
// function 49933
Value w10318(const Call& c) { (void)c;     Value x_66596 = c[0]; 
return listed({x_66596, Value(1.3), x_66596, Value(3.66), Value(0.13), TX(6245)});
}
// constructor 51254
Value w10385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66813 = c[0]; 
(void)({ const Value t154795 = T6_66813; set(self, NM(790), t154795, SITE(93819)); t154795; });
(void)({ const Value t154796 = Value(object()); set(self, NM(2967), t154796, SITE(93820)); t154796; });
(void)({ const Value t154797 = construct(global(NM(679), SITE(93821)), nullptr, uint32_t(0)); set(self, NM(2968), t154797, SITE(93822)); t154797; });
(void)({ const Value t154798 = Value(array()); set(self, NM(1167), t154798, SITE(93823)); t154798; });
(void)({ const Value t154799 = construct(global(NM(679), SITE(93824)), nullptr, uint32_t(0)); set(self, NM(855), t154799, SITE(93825)); t154799; });
(void)({ const Value t154802 = ({ const Value t154800 = global(NM(122), SITE(93826)); ({ const Value t154801[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10386, "", 2, {}, 2))}; invoke(t154800, NM(123), SITE(93827), t154801, uint32_t(2)); }); }); set(self, NM(735), t154802, SITE(93828)); t154802; });
(void)({ const Value t154803 = Value(array()); set(self, NM(12), t154803, SITE(93829)); t154803; });
(void)({ const double t154804 = 0.0; set(self, NM(2335), Value(t154804), SITE(93830)); t154804; });
(void)({ const Value t154805 = made(SHAPE(1619), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t154805, SITE(93831)); t154805; });
(void)({ const double t154806 = (-1.0); set(self, NM(2116), Value(t154806), SITE(93832)); t154806; });
(void)({ const Value t154807 = self; invoke(t154807, NM(1390), SITE(93833), nullptr, uint32_t(0)); });
return self;
}
// do 51972
Value w10464(const Call& c) { (void)c;   const Value T6_67206 = c.fn->held_()[0];  Value q2_67209 = c[0]; 
(void)({ const double t155890 = 1.0; set(q2_67209, NM(66), Value(t155890), SITE(94975)); t155890; });
(void)({ const Value t155891 = get(T6_67206, NM(1446), SITE(94976)); ({ const Value t155892[] = {q2_67209, ({ const Value t155893 = get(T6_67206, NM(1446), SITE(94977)); ({ const Value t155894[] = {Value(2.0)}; invoke(t155893, NM(1437), SITE(94978), t155894, uint32_t(1)); }); }), TX(11829)}; invoke(t155891, NM(2943), SITE(94979), t155892, uint32_t(3)); }); });
return undefined;
}
// nose 54031
Value w10628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68219 = c[0]; 
double r4_68220 = 99.0;
if ((less(get(o_68219, NM(81), SITE(97859)), Value(0.1), 0) && !(equal(get(o_68219, NM(2986), SITE(97860)), Value(2.0)) && less(get(o_68219, NM(1136), SITE(97861)), Value(0.1), 1)))) {
return Value(r4_68220);
}
for (Walk t158692(get(get(self, NM(790), SITE(97862)), NM(117), SITE(97863))); t158692.next();) { Value x_68221 = t158692.now();
if (((((less(get(x_68221, NM(370), SITE(97864)), Value(0.0), 0) && !equal(x_68221, o_68219)) && ({ Value t158693 = get(x_68221, NM(103), SITE(97865)); less(t158693, Value((num(get(o_68219, NM(103), SITE(97866))) - 1.0)), 1); })) && (({ Value t158694 = get(x_68221, NM(103), SITE(97867)); (num(t158694) - num(get(o_68219, NM(103), SITE(97868)))); }) < 90.0)) && !truthy(({ const Value t158695 = self; ({ const Value t158696[] = {o_68219, Value((({ Value t158698 = get(o_68219, NM(81), SITE(97869)); Jmax(num(t158698), num((equal(get(o_68219, NM(2986), SITE(97871)), Value(2.0)) ? ({ const Value t158697 = get(o_68219, NM(1136), SITE(97870)); truthy(t158697) ? t158697 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68221}; invoke(t158695, NM(1849), SITE(97872), t158696, uint32_t(3)); }); })))) {
{
double g_68222 = ({ double t158703 = (({ double t158701 = ({ Value t158699 = get(x_68221, NM(103), SITE(97873)); (num(t158699) - num(get(o_68219, NM(103), SITE(97874)))); }); (t158701 - (num(({ Value t158700 = get(x_68221, NM(85), SITE(97875)); add(t158700, get(o_68219, NM(85), SITE(97876))); })) / 2.0)); }) - 1.0); (t158703 - (truthy(get(x_68221, NM(780), SITE(97879))) ? 0.0 : (({ Value t158702 = get(x_68221, NM(296), SITE(97877)); (num(t158702) * num(get(x_68221, NM(296), SITE(97878)))); }) / 7.0))); });
if (((g_68222 > (-num(get(o_68219, NM(85), SITE(97880))))) && (g_68222 < r4_68220))) {
(void)(r4_68220 = g_68222);
}
}
}
}
return Value(r4_68220);
}
// tires 54719
Value w10695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68517 = c[0]; Value s2_68518 = c[1]; Value v_68519 = c[2]; Value here3_68520 = c[3]; 
bool T6_68521 = !!truthy(get(here3_68520, NM(720), SITE(98901))); Value W9_68522 = get(self, NM(1634), SITE(98902)); bool gate3_68523 = !equal(Value(T6_68521), get(self, NM(1188), SITE(98903)));
(void)({ const bool t159621 = T6_68521; set(self, NM(1188), Value(t159621), SITE(98904)); t159621; });
if ((((equal(get(self, NM(1930), SITE(98905)), Value(1.0)) && !truthy(W9_68522)) && less(get(self, NM(143), SITE(98906)), Value((-0.3)), 1)) && !less(get(self, NM(3085), SITE(98907)), Value((-0.4)), 0))) {
{
if (less(({ const Value t159623 = add(({ const Value t159622 = get(self, NM(441), SITE(98908)); truthy(t159622) ? t159622 : Value(0.0); }), dt_68517); set(self, NM(441), t159623, SITE(98909)); t159623; }), Value(1.5), 1)) {
(void)({ const double t159624 = 0.0; set(self, NM(1930), Value(t159624), SITE(98910)); t159624; });
}
}
} else {
(void)({ const double t159625 = 0.0; set(self, NM(441), Value(t159625), SITE(98911)); t159625; });
}
if (!truthy(W9_68522)) {
return undefined;
}
Value a2_68524 = ({ const Value t159626 = self; invoke(t159626, NM(3083), SITE(98912), nullptr, uint32_t(0)); }); double d_68525 = ({ Value t159629 = ({ const Value t159627 = self; ({ const Value t159628[] = {get(W9_68522, NM(60), SITE(98913))}; invoke(t159627, NM(3086), SITE(98914), t159628, uint32_t(1)); }); }); (num(t159629) - num(get(self, NM(143), SITE(98915)))); });
if (((std::fabs(d_68525) < 0.3) && ((num(get(self, NM(1583), SITE(98916))) * d_68525) > (-0.02)))) {
{
(void)({ const Value t159630 = null; set(self, NM(1634), t159630, SITE(98917)); t159630; });
return undefined;
}
}
if ((!equal(a2_68524, get(W9_68522, NM(60), SITE(98918))) || gate3_68523)) {
return ({ const Value t159631 = self; invoke(t159631, NM(3082), SITE(98919), nullptr, uint32_t(0)); });
}
(void)({ const Value t159633 = add(({ const Value t159632 = get(W9_68522, NM(292), SITE(98920)); truthy(t159632) ? t159632 : Value(0.0); }), dt_68517); set(W9_68522, NM(292), t159633, SITE(98921)); t159633; });
if (((((num(get(self, NM(1583), SITE(98922))) * Jsign(d_68525)) > 0.12) && ((({ Value t159634 = get(self, NM(143), SITE(98923)); (num(t159634) - num(get(W9_68522, NM(123), SITE(98924)))); }) * Jsign(d_68525)) > (-0.05))) && less(get(W9_68522, NM(292), SITE(98925)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t159635 = W9_68522; const Value t159637 = get(t159635, NM(174), SITE(98926)); const Value t159638 = add(t159637, dt_68517); set(t159635, NM(174), t159638, SITE(98927)); t159638; });
if ((less(get(W9_68522, NM(174), SITE(98928)), Value(1.5), 1) && (less(get(W9_68522, NM(174), SITE(98929)), Value(2.0), 1) || !truthy(({ const Value t159639 = get(self, NM(117), SITE(98930)); ({ const Value t159640[] = {Value(function(w10696, "", 1, {s2_68518, v_68519, self}, 2))}; invoke(t159639, NM(73), SITE(98931), t159640, uint32_t(1)); }); }))))) {
(void)({ const Value t159641 = self; invoke(t159641, NM(3082), SITE(98932), nullptr, uint32_t(0)); });
}
return undefined;
}
// bumps 56515
Value w10849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69412 = c[0]; Value b_69413 = c[1]; 
Value out10_69414 = Value(array());
{ Box* j_69415 = box(({ const Value t161922[] = {Value((num(a2_69412) / G.CELL6_1813))}; call(G.floor_1820, undefined, t161922, uint32_t(1)); }));
for (bool t161921 = false;; t161921 = true) { if (t161921) { j_69415 = box(j_69415->v); (j_69415->v = Value((num(j_69415->v) + 1.0)));
 } if (!less(Value(({ Value t161923 = j_69415->v; (num(t161923) * G.CELL6_1813); })), b_69413, 0)) break;
for (Walk t161924(({ const Value t161925 = self; ({ const Value t161926[] = {get(self, NM(365), SITE(101011)), j_69415->v, Value(function(w10850, "", 0, {Value(reinterpret_cast<uint64_t>(j_69415), 0), self}, 2)), Value(200.0)}; invoke(t161925, NM(400), SITE(101012), t161926, uint32_t(4)); }); })); t161924.next();) { Value s2_69423 = t161924.now();
if (((less(s2_69423, a2_69412, 3) && less(s2_69423, b_69413, 0)) && (!truthy(lengthOf(out10_69414, SITE(101013))) || ((num(s2_69423) - num(({ const Value t161927 = out10_69414; ({ const Value t161928[] = {Value((-1.0))}; invoke(t161927, NM(81), SITE(101014), t161928, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t161929 = out10_69414; ({ const Value t161930[] = {s2_69423}; invoke(t161929, NM(2), SITE(101015), t161930, uint32_t(1)); }); });
}
}
} }
return out10_69414;
}
// tog 56541
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value t_69436 = c[0]; Value T6_69437 = c[1]; Value up6_69438 = c[2]; Value t161954 = c[3]; if (t161954.undef()) t161954 = Value(0.5); Value r4_69439 = t161954; 
return Value(({ Value t161957 = ({ const Value t161955[] = {Value(Jmod(num(t_69436), num(T6_69437))), r4_69439, add(r4_69439, Value(0.6))}; call(G.ease3_1852, undefined, t161955, uint32_t(3)); }); (num(t161957) * (1.0 - num(({ const Value t161956[] = {Value(Jmod(num(t_69436), num(T6_69437))), add(add(r4_69439, Value(0.6)), up6_69438), add(add(r4_69439, Value(1.2)), up6_69438)}; call(G.ease3_1852, undefined, t161956, uint32_t(3)); })))); }));
}
// stand 56546
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value t_69443 = c[0]; 
return made(SHAPE(1692), {Value((0.02 * num(({ const Value t161960[] = {Value((num(t_69443) * 0.7))}; call(G.sin3_1842, undefined, t161960, uint32_t(1)); })))), G.D4_1855, G.E_1856});
}
// argue 56558
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value t_69452 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.05 * num(({ const Value t161984[] = {Value((num(t_69452) * 5.0))}; call(G.sin3_1842, undefined, t161984, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t161985[] = {Value((num(t_69452) * 8.0))}; call(G.sin3_1842, undefined, t161985, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t161986[] = {Value((num(t_69452) * 6.0))}; call(G.sin3_1842, undefined, t161986, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t161987[] = {Value((num(t_69452) * 4.0))}; call(G.sin3_1842, undefined, t161987, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t161988[] = {Value((num(t_69452) * 7.0))}; call(G.sin3_1842, undefined, t161988, uint32_t(1)); }))))});
}
// eat 56566
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value t_69458 = c[0]; 
Value u_69459 = ({ const Value t161994[] = {t_69458, Value(3.4), Value(0.5)}; call(G.tog_1853, undefined, t161994, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t161995[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_69459}; call(G.mid2_1854, undefined, t161995, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t161997 = (0.05 * num(({ const Value t161996[] = {Value((num(t_69458) * 9.0))}; call(G.sin3_1842, undefined, t161996, uint32_t(1)); }))); (t161997 * (1.0 - num(u_69459))); })))});
}
// function 57895
Value w11009(const Call& c) { (void)c;     Value x_69709 = c[0]; Value i_69710 = c[1]; 
return glue({TX(89), x_69709, TX(11859), add(x_69709, Value(0.06)), TX(11860), Value((num(x_69709) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_69710)) & i32(1.0))))), TX(393), add(x_69709, Value(0.14)), TX(11860), add(x_69709, Value(0.09)), TX(11861)});
}
// inYard 61081
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value d_70116 = c[0]; Value off3_70117 = c[1]; 
return Value((less(off3_70117, Value(9.0), 1) || (less(off3_70117, Value(5.0), 1) && ({ Value t163189 = ({ const Value t163188[] = {d_70116}; call(G.abs5_1992, undefined, t163188, uint32_t(1)); }); less(t163189, Value((num(get(G.STOP_1480, NM(428), SITE(101613))) - 4.0)), 0); }))));
}
// function 61089
Value w11111(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70127 = c.fn->held_()[0];  Value q2_70128 = c[0]; 
bool fuel2_70129 = equal(get(i_70127, NM(83), SITE(101626)), TX(54));
return made(SHAPE(1744), {q2_70128, Value(({ double t163220 = ({ Value t163218 = ({ const Value t163215[] = {q2_70128}; call(G.verge_2011, undefined, t163215, uint32_t(1)); }); (num(t163218) - (fuel2_70129 ? (5.4 * num(({ const Value t163216[] = {Value((66.0 - num(({ const Value t163217[] = {q2_70128}; call(G.abs5_1992, undefined, t163217, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t163216, uint32_t(3)); }))) : 0.0)); }); (t163220 - ((fuel2_70129 && less(({ const Value t163219[] = {q2_70128}; call(G.abs5_1992, undefined, t163219, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// constructor 61224
Value w11123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t163273 = get(G.STOP_1480, NM(442), SITE(101660)); set(self, NM(125), t163273, SITE(101661)); t163273; });
(void)({ const double t163274 = 0.0; set(self, NM(847), Value(t163274), SITE(101662)); t163274; });
(void)({ const Value t163276 = ({ const Value t163275 = TX(11862); set(self, NM(715), t163275, SITE(101663)); t163275; }); set(self, NM(776), t163276, SITE(101664)); t163276; });
(void)({ const Value t163277 = null; set(self, NM(2178), t163277, SITE(101665)); t163277; });
(void)({ const double t163279 = ({ const double t163278 = 0.0; set(self, NM(1764), Value(t163278), SITE(101666)); t163278; }); set(self, NM(12), Value(t163279), SITE(101667)); t163279; });
(void)({ const Value t163280 = TX(54); set(self, NM(83), t163280, SITE(101668)); t163280; });
(void)({ const double t163281 = 0.0; set(self, NM(1305), Value(t163281), SITE(101669)); t163281; });
(void)({ const double t163282 = 0.0; set(self, NM(60), Value(t163282), SITE(101670)); t163282; });
return self;
}
// function 62436
Value w11221(const Call& c) { (void)c;   const Value s2_70611 = c.fn->held_()[0];  Value i_70612 = c[0]; 
return ({ const Value t164721[] = {({ const Value t164722 = s2_70611; ({ const Value t164723[] = {i_70612, add(i_70612, Value(2.0))}; invoke(t164722, NM(74), SITE(102579), t164723, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102578)), undefined, t164721, uint32_t(2)); });
}
// picnic 63753
Value w11324(const Call& c) { (void)c;     Value t166278 = c[0]; if (t166278.undef()) t166278 = Value(object()); Value o_71013 = t166278; 
return Value(function(w11325, "", 1, {o_71013}, 0));
}
// inCar 69877
Value w11515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71601 = c[0]; 
Value L5_71602 = self; bool near15_71604 = (equal(get(g_71601, NM(776), SITE(106188)), TX(1561)) || equal(get(g_71601, NM(776), SITE(106189)), TX(1387)));
return ({ Obj* t169291 = object(12); t169291->put(NM(127), g_71601); accessor(t169291, NM(7), Value(function(w11517, "x", 0, {g_71601, L5_71602}, 0)), false); accessor(t169291, NM(493), Value(function(w11518, "z", 0, {g_71601}, 0)), false); accessor(t169291, NM(271), Value(function(w11519, "side", 0, {g_71601, Value(near15_71604)}, 0)), false); t169291->put(NM(85), get(g_71601, NM(85), SITE(106190))); accessor(t169291, NM(158), Value(function(w11520, "back", 0, {g_71601}, 0)), false); accessor(t169291, NM(149), Value(function(w11521, "front", 0, {g_71601}, 0)), false); t169291->put(NM(143), Value(function(w11522, "out", 1, {L5_71602, Value(near15_71604)}, 0))); t169291->put(NM(1138), Value(function(w11523, "into", 1, {L5_71602, g_71601}, 0))); t169291->put(NM(1139), Value(function(w11524, "start", 0, {L5_71602}, 0))); t169291->put(NM(1140), Value(function(w11525, "leave", 0, {g_71601, L5_71602}, 0))); t169291->put(NM(1161), Value(function(w11526, "dash", 0, {g_71601, L5_71602}, 0))); Value{t169291}; });
}
// direct 70231
Value w11566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71742 = c[0]; 
Value N8_71743 = get(self, NM(113), SITE(106749)); Value R6_71744 = get(self, NM(1383), SITE(106750)); Value E2_71745 = get(self, NM(746), SITE(106751)); Value G22_71746 = get(self, NM(1516), SITE(106752)); double k_71748 = std::sqrt(num(E2_71745));
Value M7_71749 = get(self, NM(2282), SITE(106753));
if ((!truthy(M7_71749) || (({ const Value t169850 = M7_71749; const Value t169852 = get(t169850, NM(174), SITE(106754)); const double t169853 = (num(t169852) - num(dt_71742)); set(t169850, NM(174), Value(t169853), SITE(106755)); t169853; }) < 0.0))) {
(void)(M7_71749 = ({ const Value t169855 = (truthy(({ const Value t169854 = M7_71749; !truthy(t169854) ? t169854 : Value(!truthy(get(M7_71749, NM(989), SITE(106756)))); })) ? made(SHAPE(1801), {Value(true), Value((f11567(35.0, 100.0, R6_71744) / k_71748))}) : made(SHAPE(1802), {Value(false), Value((f11567(60.0, 150.0, R6_71744) * k_71748)), Value((less(E2_71745, Value(0.3), 0) ? 1.0 : ((less(E2_71745, Value(0.8), 1) && less(call(R6_71744, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2282), t169855, SITE(106757)); t169855; }));
}
{ double i_71755 = 1.0;
for (; (i_71755 < 4.0); (i_71755 = (i_71755 + 1.0))) {
(void)({ const Value t169857 = N8_71743; const Value t169858 = Value(i_71755); const Value t169859 = element(t169857, t169858); const double t169860 = (num(t169859) - (num(dt_71742) * (0.4 + (0.6 * num(E2_71745))))); put(t169857, t169858, Value(t169860)); t169860; });
} }
Value on14_71750 = ({ const Value t169861 = self; invoke(t169861, NM(2483), SITE(106758), nullptr, uint32_t(0)); }); bool full_71751 = (less(on14_71750, get(self, NM(440), SITE(106759)), 3) || ({ Value t169863 = ({ const Value t169862 = self; invoke(t169862, NM(1394), SITE(106760), nullptr, uint32_t(0)); }); less(t169863, Value((2.0 + (5.0 * num(E2_71745)))), 1); }));
(void)({ const Value t169864 = self; const Value t169866 = get(t169864, NM(359), SITE(106761)); const double t169867 = (num(t169866) - (num(dt_71742) * (truthy(on14_71750) ? 1.0 : 1.7))); set(t169864, NM(359), Value(t169867), SITE(106762)); t169867; });
(void)({ const double t169868 = (3.1 / Jpow(num(E2_71745), 0.8)); set(G22_71746, NM(1154), Value(t169868), SITE(106763)); t169868; });
(void)({ const double t169869 = (less(E2_71745, Value(0.7), 1) ? 3.0 : 2.0); set(G22_71746, NM(3), Value(t169869), SITE(106764)); t169869; });
(void)({ const bool t169870 = (full_71751 || less(get(self, NM(359), SITE(106765)), Value(0.0), 1)); set(G22_71746, NM(2584), Value(t169870), SITE(106766)); t169870; });
if (truthy(({ const Value t169871 = get(G22_71746, NM(2584), SITE(106767)); truthy(t169871) ? t169871 : get(G22_71746, NM(2967), SITE(106768)); }))) {
return undefined;
}
Value odd3_71752 = ({ const Value t169872 = get(self, NM(3146), SITE(106769)); ({ const Value t169873[] = {Value(function(w11568, "", 1, {}, 2))}; invoke(t169872, NM(73), SITE(106770), t169873, uint32_t(1)); }); });
{ double r4_71757 = 3.0;
for (; (r4_71757 >= 0.0); (r4_71757 = (r4_71757 - 1.0))) {
{
if (truthy(({ const Value t169877 = ({ const double t169875 = r4_71757; !truthy(t169875) ? Value(t169875) : Value(less(element(N8_71743, r4_71757), Value(0.0), 1)); }); truthy(t169877) ? t169877 : ({ const bool t169876 = (r4_71757 > 1.0); !t169876 ? Value(t169876) : odd3_71752; }); }))) {
continue;
}
Value p_71758 = ({ const Value t169878 = self; ({ const Value t169879[] = {Value(r4_71757)}; invoke(t169878, NM(1128), SITE(106771), t169879, uint32_t(1)); }); });
if (!truthy(p_71758)) {
{
if (truthy(r4_71757)) {
(void)({ const double t169880 = 6.0; put(N8_71743, Value(r4_71757), Value(t169880)); t169880; });
}
continue;
}
}
if (truthy(r4_71757)) {
(void)({ double t169883 = r4_71757; ({ const Value t169882 = ({ Value t169881 = listed({Value(0.0), Value(f11567(110.0, 230.0, R6_71744)), Value(f11567(290.0, 560.0, R6_71744)), Value(f11567(760.0, 1300.0, R6_71744))}); element(t169881, r4_71757); }); put(N8_71743, Value(t169883), t169882); t169882; }); });
}
(void)({ const double t169884 = ((truthy(get(M7_71749, NM(989), SITE(106772))) ? f11567(25.0, 65.0, R6_71744) : f11567(13.0, 40.0, R6_71744)) / k_71748); set(self, NM(359), Value(t169884), SITE(106773)); t169884; });
(void)({ const bool t169885 = true; set(G22_71746, NM(2584), Value(t169885), SITE(106774)); t169885; });
(void)({ const Value t169886 = self; ({ const Value t169887[] = {p_71758, get(p_71758, NM(1044), SITE(106775))}; invoke(t169886, NM(1103), SITE(106776), t169887, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t169888 = 5.0; set(self, NM(359), Value(t169888), SITE(106777)); t169888; });
return undefined;
}
// before_ 70344
Value w11595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71844 = c[0]; Value z_71845 = c[1]; 
Value M7_71846 = get(self, NM(2666), SITE(107009)); double e_71847 = ({ double t170095 = (num(x_71844) - num(get(M7_71846, NM(7), SITE(107010)))); (t170095 * (less(get(self, NM(374), SITE(107011)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_71847 > (((-num(get(M7_71846, NM(85), SITE(107012)))) / 2.0) - 0.4)) && (e_71847 < ({ double t170097 = ((num(get(M7_71846, NM(85), SITE(107013))) / 2.0) + 1.2); (t170097 + (num(({ const Value t170096[] = {get(self, NM(374), SITE(107014))}; call(G.abs8_2190, undefined, t170096, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170098[] = {Value((num(z_71845) - num(({ const Value t170099 = self; ({ const Value t170100[] = {x_71844}; invoke(t170099, NM(776), SITE(107015), t170100, uint32_t(1)); }); }))))}; call(G.abs8_2190, undefined, t170098, uint32_t(1)); }), Value(1.4), 0)));
}
// blink 70917
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72436 = c[0]; Value a2_72437 = c[1]; Value x_72438 = c[2]; Value y_72439 = c[3]; Value m3_72440 = c[4]; 
if ((Jmod((num(get(K2_72436, NM(502), SITE(107567))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72441 = ({ const Value t171043[] = {K2_72436, a2_72437, x_72438, y_72439, m3_72440}; call(G.pen2_2212, undefined, t171043, uint32_t(5)); });
for (Walk t171044(listed({Value((-num(({ const Value t171045 = get(a2_72437, NM(62), SITE(107568)); truthy(t171045) ? t171045 : Value(2.1); })))), ({ const Value t171046 = get(a2_72437, NM(62), SITE(107569)); truthy(t171046) ? t171046 : Value(2.1); })})); t171044.next();) { Value u_72442 = t171044.now();
(void)({ const Value t171047 = P15_72441; ({ const Value t171048[] = {u_72442, Value(0.7), Value(0.22), ({ const Value t171049 = K2_72436; ({ const Value t171050[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t171049, NM(555), SITE(107570), t171050, uint32_t(2)); }); }), Value(false)}; invoke(t171047, NM(349), SITE(107571), t171048, uint32_t(5)); }); });
}
}
}
return undefined;
}
// saucer 70959
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72485 = c[0]; Value a2_72486 = c[1]; Value x_72487 = c[2]; Value y_72488 = c[3]; Value m3_72489 = c[4]; 
Value P15_72490 = ({ const Value t171112[] = {K2_72485, a2_72486, x_72487, y_72488, m3_72489}; call(G.pen2_2212, undefined, t171112, uint32_t(5)); });
(void)({ const Value t171113 = P15_72490; ({ const Value t171114[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171115 = K2_72485; ({ const Value t171116[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171115, NM(555), SITE(107607), t171116, uint32_t(2)); }); })}; invoke(t171113, NM(564), SITE(107608), t171114, uint32_t(5)); }); });
(void)({ const Value t171117 = P15_72490; ({ const Value t171118[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171119 = K2_72485; ({ const Value t171120[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171119, NM(555), SITE(107609), t171120, uint32_t(2)); }); })}; invoke(t171117, NM(564), SITE(107610), t171118, uint32_t(5)); }); });
{ double i_72491 = 0.0;
for (; (i_72491 < 6.0); (i_72491 = (i_72491 + 1.0))) {
(void)({ const Value t171122 = P15_72490; ({ const Value t171123[] = {Value(((-1.7) + (i_72491 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171124 = K2_72485; ({ const Value t171125[] = {(({ double t171126 = Jmod(std::floor((num(get(K2_72485, NM(502), SITE(107611))) * 6.0)), 6.0); (t171126 == i_72491); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171124, NM(555), SITE(107612), t171125, uint32_t(2)); }); })}; invoke(t171122, NM(564), SITE(107613), t171123, uint32_t(5)); }); });
} }
return undefined;
}
// soon2 72246
Value w11748(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_72750 = c.fn->held_()[0]; const Value v_72751 = c.fn->held_()[1]; const Value len3_72752 = c.fn->held_()[2]; const Value cars6_72753 = c.fn->held_()[3];  Value X_72762 = c[0]; Value own9_72763 = c[1]; 
Box* t_72764 = box(Value(99.0));

if (!equal(own9_72763, get(self, NM(159), SITE(108397)))) {
(void)f11749((({ double t172071 = ({ double t172070 = (num(X_72762) - num(s2_72750)); (t172070 * Jsign(num(({ const Value t172069 = v_72751; truthy(t172069) ? t172069 : Value(1.0); })))); }); (t172071 - (num(len3_72752) / 2.0)); }) - 1.2), Value(std::fabs(num(v_72751))), len3_72752, t_72764);
}
for (Walk t172072(cars6_72753); t172072.next();) { Value o_72770 = t172072.now();
if (((!truthy(get(o_72770, NM(780), SITE(108398))) && equal(Value((less(get(o_72770, NM(370), SITE(108399)), Value(0.0), 1) && less(({ const Value t172073 = get(o_72770, NM(81), SITE(108400)); truthy(t172073) ? t172073 : Value(0.0); }), Value((-0.5)), 1))), own9_72763)) && (std::fabs((num(get(o_72770, NM(103), SITE(108401))) - num(X_72762))) < 420.0))) {
(void)({ double t172076 = (({ double t172075 = ({ double t172074 = (num(X_72762) - num(get(o_72770, NM(103), SITE(108402)))); (t172074 * num(get(o_72770, NM(370), SITE(108403)))); }); (t172075 - (num(get(o_72770, NM(85), SITE(108404))) / 2.0)); }) - 1.2); Value t172077 = get(o_72770, NM(296), SITE(108405)); f11749(t172076, t172077, get(o_72770, NM(85), SITE(108406)), t_72764); });
}
}
return t_72764->v;
}
// field 72549
Value w11763(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2486;
}
// perlin 72635
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72822 = c[0]; Value seed2_72823 = c[1]; 
Value g_72824 = ({ const Value t172138[] = {Value(((num(P15_72822) * num(P15_72822)) * 2.0))}; construct(global(NM(205), SITE(108491)), t172138, uint32_t(1)); });
{ double i_72825 = 0.0;
for (; ({ double t172140 = i_72825; (t172140 < (num(P15_72822) * num(P15_72822))); }); (i_72825 = (i_72825 + 1.0))) {
{
double a2_72826 = ({ double t172142 = G.TAU24_2254; (t172142 * num(({ const Value t172141[] = {seed2_72823, P15_72822, Value(i_72825)}; call(G.hash_268, undefined, t172141, uint32_t(3)); }))); });
(void)({ const double t172143 = std::cos(a2_72826); put(g_72824, Value((i_72825 * 2.0)), Value(t172143)); t172143; });
(void)({ const double t172144 = std::sin(a2_72826); put(g_72824, Value(((i_72825 * 2.0) + 1.0)), Value(t172144)); t172144; });
}
} }
return Value(function(w11837, "", 2, {P15_72822, g_72824}, 2));
}
// mam 73243
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73348 = c[0]; Value ph_73349 = c[1]; Value r4_73350 = c[2]; 
Value a2_73351 = ({ const Value t172863[] = {Value((-0.8)), Value(0.8)}; call(r4_73350, undefined, t172863, uint32_t(2)); }); double ca_73352 = std::cos(num(a2_73351)); double sa_73353 = std::sin(num(a2_73351)); Value k_73354 = ({ const Value t172864[] = {Value(1.15), Value(1.6)}; call(r4_73350, undefined, t172864, uint32_t(2)); }); Value s0_73355 = ({ const Value t172865[] = {s2_73348, Value(7.0)}; call(G.hash_268, undefined, t172865, uint32_t(2)); }); Value s1_73356 = ({ const Value t172866[] = {s2_73348, Value(8.0)}; call(G.hash_268, undefined, t172866, uint32_t(2)); });
return Value(function(w11890, "", 3, {s0_73355, s1_73356, ph_73349, Value(ca_73352), Value(sa_73353), k_73354, s2_73348}, 2));
}
// function 74928
Value w11961(const Call& c) { (void)c;     Value a2_73741 = c[0]; Value e_73742 = c[1]; 
return add(a2_73741, element(e_73742, 1.0));
}
// function 76037
Value w12050(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74168 = c.fn->held_()[0]; const double blow3_74179 = num(c.fn->held_()[1]); const Value wh_74182 = c.fn->held_()[2]; const Value q2_74172 = c.fn->held_()[3]; const Value L5_74170 = c.fn->held_()[4]; const Value h4_74175 = c.fn->held_()[5]; const Value time_74171 = c.fn->held_()[6]; const Value P15_74173 = c.fn->held_()[7]; const Value K2_74164 = c.fn->held_()[8]; const Value st6_74176 = c.fn->held_()[9];   
(void)({ const Value t175511 = c2_74168; invoke(t175511, NM(119), SITE(110835), nullptr, uint32_t(0)); });
(void)({ const Value t175512 = c2_74168; ({ const Value t175513[] = {Value((-3.0)), Value(0.0)}; invoke(t175512, NM(326), SITE(110836), t175513, uint32_t(2)); }); });
(void)({ const Value t175514 = c2_74168; ({ const Value t175515[] = {Value((-3.0)), Value(1.95)}; invoke(t175514, NM(276), SITE(110837), t175515, uint32_t(2)); }); });
(void)({ const Value t175516 = c2_74168; ({ const Value t175517[] = {Value(3.0), Value(0.0)}; invoke(t175516, NM(326), SITE(110838), t175517, uint32_t(2)); }); });
(void)({ const Value t175518 = c2_74168; ({ const Value t175519[] = {Value(3.0), Value(1.95)}; invoke(t175518, NM(276), SITE(110839), t175519, uint32_t(2)); }); });
(void)({ const Value t175520 = c2_74168; ({ const Value t175521[] = {Value((-3.0)), Value(1.9)}; invoke(t175520, NM(326), SITE(110840), t175521, uint32_t(2)); }); });
(void)({ const Value t175522 = c2_74168; ({ const Value t175523[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74179)))), Value(3.0), Value(1.9)}; invoke(t175522, NM(327), SITE(110841), t175523, uint32_t(4)); }); });
(void)({ const Value t175524 = c2_74168; invoke(t175524, NM(291), SITE(110842), nullptr, uint32_t(0)); });
double hung3_74197 = ({ double t175528 = ({ double t175527 = (1.0 - num(wh_74182)); (t175527 * (1.0 - ({ Value t175526 = ({ const Value t175525[] = {get(q2_74172, NM(489), SITE(110843)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t175525, uint32_t(3)); }); (num(t175526) * f12048(0.1, 0.25, undefined, st6_74176)); }))); }); (t175528 * f12048(0.6, 0.9, get(L5_74170, NM(65), SITE(110844)), st6_74176)); });
if ((hung3_74197 < 0.02)) {
return undefined;
}
double n3_74198 = 5.0; double last4_74199 = double(i32((num(({ const Value t175529[] = {Value(3.0)}; call(h4_74175, undefined, t175529, uint32_t(1)); })) * n3_74198)) | i32(0.0));
{ double j_74200 = 0.0;
for (; (j_74200 < n3_74198); (j_74200 = (j_74200 + 1.0))) {
{
Value k_74201 = ((j_74200 == last4_74199) ? Value(3.0) : ({ Value t175533 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t175533, Jmod(({ double t175532 = j_74200; (t175532 + double(i32((num(({ const Value t175531[] = {Value(9.0)}; call(h4_74175, undefined, t175531, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74202 = ((j_74200 == last4_74199) ? 1.4 : (0.3 + (0.5 * num(({ const Value t175534[] = {Value((20.0 + j_74200))}; call(h4_74175, undefined, t175534, uint32_t(1)); })))));
double a__74203 = (hung3_74197 * f12048((gone2_74202 - 0.05), gone2_74202, undefined, st6_74176));
if ((a__74203 < 0.02)) {
continue;
}
double X_74204 = ((-2.2) + (j_74200 * 1.1));
(void)({ const Value t175535 = c2_74168; invoke(t175535, NM(35), SITE(110845), nullptr, uint32_t(0)); });
(void)({ const double t175536 = a__74203; set(c2_74168, NM(30), Value(t175536), SITE(110846)); t175536; });
(void)({ const Value t175537 = c2_74168; ({ const Value t175538[] = {Value(X_74204), Value((1.76 + (0.02 * Jpow((j_74200 - 2.0), 2.0))))}; invoke(t175537, NM(187), SITE(110847), t175538, uint32_t(2)); }); });
double a2_74205 = ({ double t175541 = (blow3_74179 * (1.25 + (0.2 * std::sin(({ double t175539 = (num(time_74171) * 5.0); (t175539 + j_74200); }))))); (t175541 + (0.06 * std::sin(({ double t175540 = (num(time_74171) * 1.3); (t175540 + j_74200); })))); });
(void)({ const Value t175542 = c2_74168; ({ const Value t175543[] = {({ const Value t175544[] = {Value(a2_74205), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t175544, uint32_t(3)); })}; invoke(t175542, NM(279), SITE(110848), t175543, uint32_t(1)); }); });
(void)({ const Value t175545 = c2_74168; ({ const Value t175546[] = {Value((equal(k_74201, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t175545, NM(188), SITE(110849), t175546, uint32_t(2)); }); });
(void)({ const Value t175547 = self; ({ const Value t175548[] = {c2_74168, P15_74173, k_74201, Value((std::sin(num(({ Value t175551 = (truthy(get(K2_74164, NM(639), SITE(110851))) ? ({ const Value t175549 = K2_74164; ({ const Value t175550[] = {TX(12061), Value((3.0 + (8.0 * std::fabs(blow3_74179))))}; invoke(t175549, NM(639), SITE(110850), t175550, uint32_t(2)); }); }) : Value((num(time_74171) * 5.0))); add(t175551, Value((j_74200 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74179))))), Value((std::sin(({ double t175552 = (num(time_74171) * 4.4); (t175552 + j_74200); })) * std::fabs(blow3_74179)))}; invoke(t175547, NM(3213), SITE(110852), t175548, uint32_t(5)); }); });
(void)({ const Value t175553 = c2_74168; invoke(t175553, NM(40), SITE(110853), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76166
Value w12057(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74168 = c.fn->held_()[0]; const Value P15_74173 = c.fn->held_()[1]; const Value h4_74175 = c.fn->held_()[2];   
return ({ const Value t175682 = self; ({ const Value t175683[] = {c2_74168, P15_74173, ({ const Value t175684[] = {Value(7.0)}; call(h4_74175, undefined, t175684, uint32_t(1)); }), Value(0.0)}; invoke(t175682, NM(2427), SITE(110926), t175683, uint32_t(4)); }); });
}
// xAt 76460
Value f12080(Value h4_74383, Value K2_74351, Value q2_74352, Value time_74358, Value z_74360) { Globals& G = *now_; 
return ({ const Value t176215 = K2_74351; ({ const Value t176216[] = {({ Value t176226 = ({ Value t176222 = ({ Value t176217 = get(q2_74352, NM(477), SITE(111402)); add(t176217, Value(((num(get(q2_74352, NM(1965), SITE(111403))) * num(h4_74383)) * 0.55))); }); add(t176222, Value(({ double t176221 = (22.0 * num(({ const Value t176218[] = {Value(7.0), Value(1.0), Value(({ double t176219 = (num(h4_74383) / 120.0); (t176219 + (num(time_74358) * 0.16)); }))}; call(G.noise_269, undefined, t176218, uint32_t(3)); }))); (t176221 * num(({ const Value t176220[] = {h4_74383, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t176220, uint32_t(3)); }))); }))); }); add(t176226, Value(({ double t176225 = (6.0 * std::sin(({ double t176223 = (num(h4_74383) / 38.0); (t176223 - (num(time_74358) * 1.3)); }))); (t176225 * num(({ const Value t176224[] = {h4_74383, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t176224, uint32_t(3)); }))); }))); }), z_74360}; invoke(t176215, NM(592), SITE(111404), t176216, uint32_t(2)); }); });
}
// pass 76551
Value w12090(const Call& c) { (void)c;     Value a2_74440 = c[0]; Value G22_74441 = c[1]; Value run9_74442 = c[2]; 
double p_74443 = (num(a2_74440) - (num(run9_74442) / num(G22_74441))); double j_74444 = std::floor(p_74443);
return listed({Value(((p_74443 - j_74444) * num(G22_74441))), Value(j_74444)});
}
// pieces 77054
Value w12130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74821 = c[0]; Value A3_74822 = c[1]; 
const Value t177044 = K2_74821; needObject(t177044); Value c2_74823 = get(t177044, NM(186), SITE(112105)); Value css12_74824 = get(t177044, NM(555), SITE(112106)); Value mixc18_74825 = get(t177044, NM(556), SITE(112107)); Value L5_74826 = get(t177044, NM(207), SITE(112108)); Value here3_74827 = get(t177044, NM(501), SITE(112109)); Value PX_74828 = get(t177044, NM(592), SITE(112110)); Value PY_74829 = get(t177044, NM(593), SITE(112111)); Value world_74830 = get(t177044, NM(500), SITE(112112)); Value f3_74831 = get(t177044, NM(116), SITE(112113)); Value dz_74832 = get(t177044, NM(587), SITE(112114)); Value time_74833 = get(t177044, NM(502), SITE(112115)); Value LAMP11_74834 = get(t177044, NM(1443), SITE(112116)); Value RED22_74835 = get(t177044, NM(1445), SITE(112117)); Value WHITE36_74836 = get(t177044, NM(1225), SITE(112118)); Value out10_74837 = Value(array()); Value W9_74838 = get(self, NM(997), SITE(112119));
(void)({ const Value t177045 = A3_74822; set(self, NM(1502), t177045, SITE(112120)); t177045; });
if (((less(get(here3_74827, NM(754), SITE(112121)), Value(0.3), 1) && less(get(here3_74827, NM(1385), SITE(112122)), Value(0.5), 0)) || less(get(here3_74827, NM(1385), SITE(112123)), Value(0.3), 1))) {
{
Value cloud3_74839 = ({ const Value t177046[] = {get(L5_74826, NM(579), SITE(112124)), WHITE36_74836, Value((0.3 * num(get(L5_74826, NM(576), SITE(112125)))))}; call(mixc18_74825, undefined, t177046, uint32_t(3)); }); Value wetish_74840 = (less(get(here3_74827, NM(1385), SITE(112127)), Value(0.3), 1) ? Value(0.7) : ({ const Value t177047[] = {get(here3_74827, NM(754), SITE(112126)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t177047, uint32_t(3)); }));
for (Walk t177048(get(A3_74822, NM(1186), SITE(112128))); t177048.next();) { Value o_74841 = t177048.now();
{
if (less(get(o_74841, NM(296), SITE(112129)), Value(8.0), 0)) {
continue;
}
Value z_74842 = ({ const Value t177049 = A3_74822; ({ const Value t177050[] = {o_74841}; invoke(t177049, NM(1517), SITE(112130), t177050, uint32_t(1)); }); }); double m3_74843 = (num(f3_74831) / num(add(z_74842, dz_74832))); Value x_74844 = ({ const Value t177051[] = {Value(({ Value t177053 = get(o_74841, NM(103), SITE(112131)); (num(t177053) - (({ Value t177052 = get(o_74841, NM(370), SITE(112132)); (num(t177052) * num(get(o_74841, NM(85), SITE(112133)))); }) * 0.4)); })), z_74842}; call(PX_74828, undefined, t177051, uint32_t(2)); }); double big4_74845 = (less(get(o_74841, NM(85), SITE(112134)), Value(9.0), 1) ? 1.9 : 1.0); double a2_74846 = (num(({ const Value t177054[] = {Value((num(get(o_74841, NM(296), SITE(112135))) / 30.0))}; call(G.clamp4_264, undefined, t177054, uint32_t(1)); })) * num(wetish_74840));
if ((less(x_74844, Value((num(get(get(K2_74821, NM(476), SITE(112136)), NM(7), SITE(112137))) - 90.0)), 0) || less(x_74844, add(get(K2_74821, NM(595), SITE(112138)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t177055 = out10_74837; ({ const Value t177056[] = {listed({Value((num(z_74842) - 0.01)), Value(function(w12131, "", 0, {PY_74829, world_74830, o_74841, z_74842, time_74833, c2_74823, x_74844, Value(m3_74843), Value(big4_74845), cloud3_74839, Value(a2_74846)}, 2))})}; invoke(t177055, NM(2), SITE(112139), t177056, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_74827, NM(754), SITE(112140)), Value(0.25), 1) && less(get(L5_74826, NM(65), SITE(112141)), Value(0.02), 1)) && less(get(here3_74827, NM(1385), SITE(112142)), Value(0.4), 0))) {
for (Walk t177057(get(A3_74822, NM(1186), SITE(112143))); t177057.next();) { Value o_74852 = t177057.now();
{
Value z_74853 = ({ const Value t177058 = A3_74822; ({ const Value t177059[] = {o_74852}; invoke(t177058, NM(1517), SITE(112144), t177059, uint32_t(1)); }); }); double m3_74854 = (num(f3_74831) / num(add(z_74853, dz_74832))); Value x_74855 = ({ const Value t177060[] = {get(o_74852, NM(103), SITE(112145)), z_74853}; call(PX_74828, undefined, t177060, uint32_t(2)); });
if (truthy(({ const bool t177061 = (less(x_74855, Value((num(get(get(K2_74821, NM(476), SITE(112146)), NM(7), SITE(112147))) - 40.0)), 0) || less(x_74855, add(get(K2_74821, NM(595), SITE(112148)), Value(40.0)), 1)); t177061 ? Value(t177061) : get(o_74852, NM(442), SITE(112149)); }))) {
continue;
}
(void)({ const Value t177062 = out10_74837; ({ const Value t177063[] = {listed({Value((num(z_74853) - 0.02)), Value(function(w12132, "", 0, {K2_74821, x_74855, o_74852, Value(m3_74854), PY_74829, world_74830, z_74853, self}, 2))})}; invoke(t177062, NM(2), SITE(112150), t177063, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177064 = out10_74837; ({ Arr* t177065 = array(1); spread(t177065, ({ const Value t177066 = get(self, NM(110), SITE(112151)); ({ const Value t177067[] = {K2_74821, A3_74822}; invoke(t177066, NM(1476), SITE(112152), t177067, uint32_t(2)); }); })); const Value t177065r = invoke(t177064, NM(2), SITE(112153), t177065->a, uint32_t(t177065->n)); keep(t177065); t177065r; }); });
if (less(get(get(get(self, NM(997), SITE(112154)), NM(640), SITE(112155)), NM(567), SITE(112156)), Value(3.0), 1)) {
for (Walk t177068(({ const Value t177069 = get(self, NM(1977), SITE(112157)); truthy(t177069) ? t177069 : Value(array()); })); t177068.next();) { Value q2_74856 = t177068.now();
(void)({ const Value t177070 = out10_74837; ({ const Value t177071[] = {listed({Value(33.4), Value(function(w12133, "", 0, {K2_74821, q2_74856, self}, 2))})}; invoke(t177070, NM(2), SITE(112158), t177071, uint32_t(1)); }); });
}
}
for (Walk t177072(({ const Value t177073 = get(self, NM(1977), SITE(112159)); truthy(t177073) ? t177073 : Value(array()); })); t177072.next();) { Value q2_74857 = t177072.now();
{
double X_74858 = (num(get(q2_74857, NM(123), SITE(112160))) - 45.0);
if (less(get(get(get(self, NM(997), SITE(112161)), NM(640), SITE(112162)), NM(567), SITE(112163)), Value(3.0), 1)) {
(void)({ const Value t177074 = out10_74837; ({ const Value t177075[] = {listed({Value(26.6), Value(function(w12134, "", 0, {K2_74821, Value(X_74858), self}, 2))})}; invoke(t177074, NM(2), SITE(112164), t177075, uint32_t(1)); }); });
}
}
}
return out10_74837;
}
// from4 77239
double f12145(Value z_75016, Value K2_74995, Value box11_74996, Value c0_75005, Value dz_74998, Value f3_74997) { 
return (num(({ Value t177364 = get(K2_74995, NM(103), SITE(112444)); add(t177364, Value((({ double t177363 = (num(get(box11_74996, NM(7), SITE(112445))) - num(c0_75005)); (t177363 * num(add(z_75016, dz_74998))); }) / num(f3_74997)))); })) - 3.0);
}
// glow 77674
Value w12178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75421 = c[0]; Value b_75422 = c[1]; Value r4_75423 = c[2]; Value c2_75424 = c[3]; Value al_75425 = c[4]; Value t177959 = c[5]; if (t177959.undef()) t177959 = r4_75423; Value q2_75426 = t177959; 
(void)f2028(get(self, NM(7), SITE(112872)), a2_75421, b_75422, r4_75423, q2_75426, c2_75424, al_75425);
return undefined;
}
// clip 77685
Value w12180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75433 = c[0]; Value b_75434 = c[1]; Value w_75435 = c[2]; Value h4_75436 = c[3]; Value f3_75437 = c[4]; Value t177971 = c[5]; if (t177971.undef()) t177971 = Value(0.0); Value r4_75438 = t177971; 
Value x_75439 = get(self, NM(7), SITE(112883));
(void)({ const Value t177972 = x_75439; invoke(t177972, NM(35), SITE(112884), nullptr, uint32_t(0)); });
(void)({ const Value t177973 = x_75439; invoke(t177973, NM(119), SITE(112885), nullptr, uint32_t(0)); });
if (truthy(r4_75438)) { (void)({ const Value t177974 = x_75439; ({ const Value t177975[] = {a2_75433, b_75434, w_75435, h4_75436, r4_75438}; invoke(t177974, NM(1626), SITE(112886), t177975, uint32_t(5)); }); });
 } else { (void)({ const Value t177976 = x_75439; ({ const Value t177977[] = {a2_75433, b_75434, w_75435, h4_75436}; invoke(t177976, NM(120), SITE(112887), t177977, uint32_t(4)); }); });
 }
(void)({ const Value t177978 = x_75439; invoke(t177978, NM(121), SITE(112888), nullptr, uint32_t(0)); });
(void)({ const Value t177979[] = {self}; call(f3_75437, undefined, t177979, uint32_t(1)); });
(void)({ const Value t177980 = x_75439; invoke(t177980, NM(40), SITE(112889), nullptr, uint32_t(0)); });
return undefined;
}
// mixc2 78783
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75869 = c[0]; Value b_75870 = c[1]; Value t_75871 = c[2]; 
return listed({({ const Value t179216[] = {element(a2_75869, 0.0), element(b_75870, 0.0), t_75871}; call(G.mix3_265, undefined, t179216, uint32_t(3)); }), ({ const Value t179217[] = {element(a2_75869, 1.0), element(b_75870, 1.0), t_75871}; call(G.mix3_265, undefined, t179217, uint32_t(3)); }), ({ const Value t179218[] = {element(a2_75869, 2.0), element(b_75870, 2.0), t_75871}; call(G.mix3_265, undefined, t179218, uint32_t(3)); })});
}
// function 78876
Value w12333(const Call& c) { (void)c;     const Value t179283 = listOf(c[0]); Value x_75923 = element(t179283, 0.0); Value y_75924 = element(t179283, 1.0); 
return listed({x_75923, add(y_75924, Value(0.004))});
}
// driver2 80730
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76414 = c[0]; Value r4_76415 = c[1]; Value t180148 = c[2]; if (t180148.undef()) t180148 = Value(0.0); Value need3_76416 = t180148; 
return Value(({ Value t180151 = ({ const Value t180149[] = {get(L5_76414, NM(630), SITE(114128)), Value((num(r4_76415) * num(r4_76415))), Value(3.6), Value((-2.6))}; call(G.lampAt_2590, undefined, t180149, uint32_t(4)); }); Jmax(num(t180151), num(({ const Value t180150[] = {need3_76416}; call(G.clamp4_264, undefined, t180150, uint32_t(1)); }))); }));
}
// branches 81717
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76885 = c[0]; Value wide4_76886 = c[1]; 
Value l_76887 = Value(array());
Box* n3_76888 = box(Value(0.0));

(void)f12494(0.0, 0.0, ((num(({ const Value t181142[] = {s2_76885, Value(1.0)}; call(G.hash_268, undefined, t181142, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_76887, wide4_76886, s2_76885, n3_76888);
double top3_76890 = num(({ const Value t181143 = global(NM(14), SITE(114794)); ({ Arr* t181144 = array(1); spread(t181144, ({ const Value t181145 = l_76887; ({ const Value t181146[] = {Value(function(w12495, "", 1, {}, 2))}; invoke(t181145, NM(16), SITE(114795), t181146, uint32_t(1)); }); })); const Value t181144r = invoke(t181143, NM(130), SITE(114796), t181144->a, uint32_t(t181144->n)); keep(t181144); t181144r; }); }));
return ({ const Value t181147 = l_76887; ({ const Value t181148[] = {Value(function(w12496, "", 1, {Value(top3_76890)}, 2))}; invoke(t181147, NM(16), SITE(114797), t181148, uint32_t(1)); }); });
}
// function 81729
Value w12496(const Call& c) { (void)c;   const double top3_76890 = num(c.fn->held_()[0]);  Value q2_76901 = c[0]; 
return listed({Value((num(element(q2_76901, 0.0)) / top3_76890)), Value((num(element(q2_76901, 1.0)) / top3_76890)), Value((num(element(q2_76901, 2.0)) / top3_76890)), Value((num(element(q2_76901, 3.0)) / top3_76890)), element(q2_76901, 4.0)});
}
// set3 81766
Value w12501(const Call& c) { (void)c;     Value n3_76924 = c[0]; Value f3_76925 = c[1]; 
return ({ const Value t181208 = global(NM(122), SITE(114821)); ({ const Value t181209[] = {made(SHAPE(6), {n3_76924}), Value(function(w12502, "", 2, {f3_76925}, 2))}; invoke(t181208, NM(123), SITE(114822), t181209, uint32_t(2)); }); });
}
// function 87668
Value w12604(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_77623 = c.fn->held_()[0];  Value p_77627 = c[0]; 
return Value(!truthy(({ const Value t183046[] = {K3_77623, get(p_77627, NM(477), SITE(115942)), Value(9.0)}; call(G.room2_2723, undefined, t183046, uint32_t(3)); })));
}
// X 87735
Value w12614(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77681 = c.fn->held_()[0]; const double d_77682 = num(c.fn->held_()[1]); const Value sd_77683 = c.fn->held_()[2];  Value z_77684 = c[0]; 
return ({ Value t183199 = ({ Value t183195 = get(i_77681, NM(103), SITE(116029)); add(t183195, Value(((d_77682 * (num(z_77684) - 70.0)) * 0.1))); }); add(t183199, Value(({ double t183198 = (34.0 * std::sin(({ double t183196 = ((num(z_77684) - 70.0) / 150.0); (t183196 + Jmod(num(sd_77683), 6.0)); }))); (t183198 * num(({ const Value t183197[] = {Value(((num(z_77684) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t183197, uint32_t(1)); }))); }))); });
}
// function 88124
Value w12664(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77904 = c.fn->held_()[0];  Value K2_77905 = c[0]; Value n3_77906 = c[1]; Value z_77907 = c[2]; Value i0_77908 = c[3]; Value N8_77909 = c[4]; Value x02_77910 = c[5]; Value dx_77911 = c[6]; Value SP_77912 = c[7]; Value Y_77913 = c[8]; 
(void)({ const Value t183749[] = {K2_77905, n3_77906, z_77907, i0_77908, N8_77909, x02_77910, dx_77911, SP_77912, Y_77913}; call(first4_77904, undefined, t183749, uint32_t(9)); });
Value sd_77914 = get(get(K2_77905, NM(500), SITE(116365)), NM(492), SITE(116366)); const Value t183750 = K2_77905; needObject(t183750); Value c2_77915 = get(t183750, NM(186), SITE(116367)); Value css12_77916 = get(t183750, NM(555), SITE(116368)); double m3_77917 = ({ Value t183751 = get(K2_77905, NM(116), SITE(116369)); (num(t183751) / num(add(z_77907, get(K2_77905, NM(587), SITE(116370))))); });
if (truthy(({ const Value t183753 = ({ const Value t183752[] = {K2_77905, TX(1800)}; call(G.has4_2755, undefined, t183752, uint32_t(2)); }); !truthy(t183753) ? t183753 : Value((equal(z_77907, Value(900.0)) || equal(z_77907, Value(1800.0)))); }))) {
(void)f509(K2_77905, n3_77906, z_77907, i0_77908, N8_77909, x02_77910, dx_77911, SP_77912, Y_77913, made(SHAPE(1575), {Value(function(w12665, "share", 2, {K2_77905, sd_77914, n3_77906}, 2)), Value((equal(z_77907, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_77907, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t183755 = ({ const Value t183754[] = {K2_77905, TX(1810)}; call(G.has4_2755, undefined, t183754, uint32_t(2)); }); !truthy(t183755) ? t183755 : Value(equal(z_77907, Value(1800.0))); }))) {
(void)f509(K2_77905, n3_77906, z_77907, i0_77908, N8_77909, x02_77910, dx_77911, SP_77912, Y_77913, made(SHAPE(1575), {Value(function(w12667, "share", 1, {sd_77914, K2_77905}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t183758 = ({ const Value t183757 = ({ const Value t183756[] = {K2_77905, TX(1810)}; call(G.has4_2755, undefined, t183756, uint32_t(2)); }); !truthy(t183757) ? t183757 : Value(less(get(K2_77905, NM(613), SITE(116371)), Value(0.5), 0)); }); !truthy(t183758) ? t183758 : Value((((equal(z_77907, Value(260.0)) || equal(z_77907, Value(480.0))) || equal(z_77907, Value(900.0))) || equal(z_77907, Value(1800.0)))); }))) {
{
double G22_77924 = (num(z_77907) * 0.2); double a2_77925 = (std::floor(((num(i0_77908) * num(dx_77911)) / G22_77924)) - 1.0); double b_77926 = (std::ceil(((num(add(i0_77908, N8_77909)) * num(dx_77911)) / G22_77924)) + 1.0); Value y02_77927 = ({ Value t183759 = get(get(K2_77905, NM(476), SITE(116372)), NM(8), SITE(116373)); add(t183759, get(get(K2_77905, NM(476), SITE(116374)), NM(140), SITE(116375))); });
(void)({ const Value t183760 = c2_77915; invoke(t183760, NM(119), SITE(116376), nullptr, uint32_t(0)); });
double any2_77928 = 0.0;
{ Box* g_77929 = box(Value(a2_77925));
for (bool t183761 = false;; t183761 = true) { if (t183761) { g_77929 = box(g_77929->v); (g_77929->v = Value((num(g_77929->v) + 1.0)));
 } if (!less(g_77929->v, Value(b_77926), 2)) break;
{
double X_77931 = (num(({ Value t183762 = g_77929->v; add(t183762, f12669(1.0, sd_77914, g_77929, n3_77906)); })) * G22_77924);
if ((less(f12669(0.0, sd_77914, g_77929, n3_77906), Value(0.5), 1) || less(({ const Value t183763 = get(K2_77905, NM(500), SITE(116377)); ({ const Value t183764[] = {Value(X_77931), Value(function(w12670, "", 1, {}, 2))}; invoke(t183763, NM(267), SITE(116378), t183764, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_77932 = ({ const Value t183765 = K2_77905; ({ const Value t183766[] = {Value(X_77931), z_77907}; invoke(t183765, NM(592), SITE(116379), t183766, uint32_t(2)); }); }); Value y_77933 = ({ Value t183771 = ({ const Value t183767 = K2_77905; ({ const Value t183768[] = {({ const Value t183769 = get(K2_77905, NM(104), SITE(116380)); ({ const Value t183770[] = {Value(X_77931), z_77907}; invoke(t183769, NM(81), SITE(116381), t183770, uint32_t(2)); }); }), z_77907}; invoke(t183767, NM(593), SITE(116382), t183768, uint32_t(2)); }); }); add(t183771, Value(((num(z_77907) * (0.02 + (0.045 * num(f12669(2.0, sd_77914, g_77929, n3_77906))))) * m3_77917))); }); double w_77934 = ((num(z_77907) * (0.03 + (0.05 * num(f12669(3.0, sd_77914, g_77929, n3_77906))))) * m3_77917); double h4_77935 = (w_77934 * (0.1 + (0.1 * num(f12669(4.0, sd_77914, g_77929, n3_77906)))));
if ((less(y_77933, y02_77927, 1) || (h4_77935 < 0.8))) {
continue;
}
(void)(any2_77928 = 1.0);
{ double e_77938 = 0.0;
for (; (e_77938 <= 9.0); (e_77938 = (e_77938 + 1.0))) {
{
double t_77939 = ({ double t183773 = (e_77938 / 9.0); (t183773 * G.TAU8_1155); }); double k_77940 = (0.8 + (0.35 * num(({ const Value t183774[] = {sd_77914, g_77929->v, Value(Jmod(e_77938, 9.0))}; call(G.hash_268, undefined, t183774, uint32_t(3)); }))));
(void)({ const Value t183775 = c2_77915; const Value t183776 = element(t183775, (truthy(e_77938) ? TX(257) : TX(258))); ({ const Value t183777[] = {add(add(x_77932, Value(((std::cos(t_77939) * w_77934) * k_77940))), Value((h4_77935 * std::sin(t_77939)))), add(y_77933, Value(((std::sin(t_77939) * h4_77935) * k_77940)))}; call(t183776, t183775, t183777, uint32_t(2)); }); });
}
} }
(void)({ const Value t183778 = c2_77915; invoke(t183778, NM(277), SITE(116383), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_77928)) {
{
(void)({ const Value t183784 = ({ const Value t183779[] = {({ const Value t183780 = K2_77905; ({ const Value t183781[] = {z_77907, ({ const Value t183782 = get(K2_77905, NM(207), SITE(116384)); ({ const Value t183783[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t183782, NM(193), SITE(116385), t183783, uint32_t(1)); }); })}; invoke(t183780, NM(372), SITE(116386), t183781, uint32_t(2)); }); }), Value(0.85)}; call(css12_77916, undefined, t183779, uint32_t(2)); }); set(c2_77915, NM(27), t183784, SITE(116387)); t183784; });
(void)({ const Value t183785 = c2_77915; invoke(t183785, NM(204), SITE(116388), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t183787 = ({ const Value t183786[] = {K2_77905, TX(12355)}; call(G.has4_2755, undefined, t183786, uint32_t(2)); }); !truthy(t183787) ? t183787 : Value((((equal(z_77907, Value(260.0)) || equal(z_77907, Value(480.0))) || equal(z_77907, Value(900.0))) || equal(z_77907, Value(1800.0)))); }))) {
{
Value l_77941 = Value(array()); double gap3_77942 = (num(element(made(SHAPE(1895), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_77907)) * m3_77917); double rows6_77943 = (equal(z_77907, Value(260.0)) ? 5.0 : 7.0);
{ double q2_77944 = 0.0;
for (; (q2_77944 < rows6_77943); (q2_77944 = (q2_77944 + 1.0))) {
{
double G22_77945 = 14.0;
bool on14_77946 = false;
{ double i_77947 = 0.0;
for (; less(Value(i_77947), N8_77909, 0); (i_77947 = (i_77947 + 1.0))) {
{
double X_77948 = (num(add(i0_77908, Value(i_77947))) * num(dx_77911)); double g_77949 = std::floor((num(add(i0_77908, Value(i_77947))) / G22_77945)); bool yes_77950 = (less(({ const Value t183790[] = {sd_77914, Value((1680.0 + q2_77944)), Value(g_77949), n3_77906}; call(G.hash_268, undefined, t183790, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t183791 = get(K2_77905, NM(500), SITE(116389)); ({ const Value t183792[] = {Value(X_77948), Value(function(w12671, "", 1, {}, 2))}; invoke(t183791, NM(267), SITE(116390), t183792, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_77950) {
{
(void)(on14_77946 = false);
continue;
}
}
Value x_77951 = add(x02_77910, Value((i_77947 * num(SP_77912)))); Value y_77952 = ({ Value t183797 = ({ Value t183795 = element(Y_77913, i_77947); add(t183795, Value((gap3_77942 * ({ double t183794 = (q2_77944 + 0.6); (t183794 + (0.3 * num(({ const Value t183793[] = {sd_77914, Value(1685.0), Value(g_77949), Value(q2_77944)}; call(G.hash_268, undefined, t183793, uint32_t(4)); })))); })))); }); add(t183797, Value((1.6 * num(({ const Value t183796[] = {sd_77914, Value((1690.0 + q2_77944)), Value((X_77948 / (num(z_77907) * 0.1)))}; call(G.noise_269, undefined, t183796, uint32_t(3)); }))))); });
(void)({ const Value t183798 = l_77941; ({ const Value t183799[] = {listed({x_77951, y_77952, Value(on14_77946)})}; invoke(t183798, NM(2), SITE(116391), t183799, uint32_t(1)); }); });
(void)(on14_77946 = true);
}
} }
}
} }
(void)({ const Value t183800 = c2_77915; invoke(t183800, NM(119), SITE(116392), nullptr, uint32_t(0)); });
for (Walk t183801(l_77941); t183801.next();) { const Value t183802 = listOf(t183801.now()); Value x_77954 = element(t183802, 0.0); Value y_77955 = element(t183802, 1.0); Value on14_77956 = element(t183802, 2.0);
(void)({ const Value t183803 = c2_77915; const Value t183804 = element(t183803, (truthy(on14_77956) ? TX(257) : TX(258))); ({ const Value t183805[] = {x_77954, y_77955}; call(t183804, t183803, t183805, uint32_t(2)); }); });
}
(void)({ const Value t183813 = ({ const Value t183806[] = {({ const Value t183807 = K2_77905; ({ const Value t183808[] = {z_77907, ({ const Value t183809 = K2_77905; ({ const Value t183810[] = {({ const Value t183811 = get(K2_77905, NM(207), SITE(116393)); ({ const Value t183812[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183811, NM(193), SITE(116394), t183812, uint32_t(1)); }); }), Value(0.5)}; invoke(t183809, NM(584), SITE(116395), t183810, uint32_t(2)); }); })}; invoke(t183807, NM(372), SITE(116396), t183808, uint32_t(2)); }); }), Value(0.62)}; call(css12_77916, undefined, t183806, uint32_t(2)); }); set(c2_77915, NM(289), t183813, SITE(116397)); t183813; });
(void)({ const double t183814 = Jmax(0.7, (1.1 * m3_77917)); set(c2_77915, NM(290), Value(t183814), SITE(116398)); t183814; });
(void)({ const Value t183815 = c2_77915; invoke(t183815, NM(291), SITE(116399), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t183817 = ({ const Value t183816[] = {K2_77905, TX(12355)}; call(G.has4_2755, undefined, t183816, uint32_t(2)); }); !truthy(t183817) ? t183817 : Value((equal(z_77907, Value(260.0)) || equal(z_77907, Value(150.0)))); }))) {
for (Walk t183818(({ const Value t183820 = (equal(z_77907, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t183820, NM(71), SITE(116400), nullptr, uint32_t(0)); })); t183818.next();) { const Value t183819 = listOf(t183818.now()); Value e_77957 = element(t183819, 0.0); Value zz_77958 = element(t183819, 1.0);
(void)f512(K2_77905, made(SHAPE(1574), {zz_77958, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_77958) / 46.0)) | i32(0.0)))), Value(function(w12672, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183822 = ({ const Value t183821[] = {K2_77905, TX(12355)}; call(G.has4_2755, undefined, t183821, uint32_t(2)); }); !truthy(t183822) ? t183822 : Value((equal(z_77907, Value(95.0)) || equal(z_77907, Value(68.0)))); }))) {
for (Walk t183823((equal(z_77907, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t183823.next();) { Value zz_77960 = t183823.now();
(void)f512(K2_77905, made(SHAPE(1574), {zz_77960, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_77907, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12673, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183825 = ({ const Value t183824[] = {K2_77905, TX(2560)}; call(G.has4_2755, undefined, t183824, uint32_t(2)); }); !truthy(t183825) ? t183825 : Value(((equal(z_77907, Value(480.0)) || equal(z_77907, Value(900.0))) || equal(z_77907, Value(1800.0)))); }))) {
{
Value d_77963 = Value(array()); Value D11_77964 = Value(array());
{ double i_77970 = 0.0;
for (; less(Value(i_77970), N8_77909, 0); (i_77970 = (i_77970 + 1.0))) {
{
double X_77971 = (num(add(i0_77908, Value(i_77970))) * num(dx_77911)); Value w_77972 = f12674(X_77971, K2_77905); double v_77973 = (truthy(w_77972) ? Jmax(0.0, (num(add(({ Value t183829 = ({ const Value t183827[] = {sd_77914, add(Value(1700.0), n3_77906), Value((X_77971 / (num(z_77907) * 0.34)))}; call(G.noise_269, undefined, t183827, uint32_t(3)); }); add(t183829, Value((0.5 * num(({ const Value t183828[] = {sd_77914, add(Value(1705.0), n3_77906), Value((X_77971 / (num(z_77907) * 0.1)))}; call(G.noise_269, undefined, t183828, uint32_t(3)); }))))); }), w_77972)) - 0.42)) : 0.0);
(void)({ const Value t183830 = d_77963; ({ const Value t183831[] = {Value(v_77973)}; invoke(t183830, NM(2), SITE(116401), t183831, uint32_t(1)); }); });
(void)({ const Value t183832 = D11_77964; ({ const Value t183833[] = {Value(((((Jmin(1.0, (v_77973 * 1.7)) * (0.72 + (0.5 * num(({ const Value t183834[] = {sd_77914, add(Value(1707.0), n3_77906), Value((X_77971 / (num(z_77907) * 0.07)))}; call(G.noise_269, undefined, t183834, uint32_t(3)); }))))) * num(z_77907)) * 0.07) * m3_77917))}; invoke(t183832, NM(2), SITE(116402), t183833, uint32_t(1)); }); });
}
} }
Value base11_77965 = ({ const Value t183835 = K2_77905; ({ const Value t183836[] = {({ const Value t183837 = get(K2_77905, NM(207), SITE(116403)); ({ const Value t183838[] = {(truthy(({ const Value t183843[] = {K2_77905, TX(12356)}; call(G.has4_2755, undefined, t183843, uint32_t(2)); })) ? ({ const Value t183839 = K2_77905; ({ const Value t183840[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_77905, NM(583), SITE(116404))) * 0.7))}; invoke(t183839, NM(556), SITE(116405), t183840, uint32_t(3)); }); }) : ({ const Value t183841 = K2_77905; ({ const Value t183842[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_77905, NM(583), SITE(116406))) * 0.35))}; invoke(t183841, NM(556), SITE(116407), t183842, uint32_t(3)); }); }))}; invoke(t183837, NM(193), SITE(116408), t183838, uint32_t(1)); }); }), Value(0.45)}; invoke(t183835, NM(584), SITE(116409), t183836, uint32_t(2)); }); }); double R6_77966 = (equal(z_77907, Value(480.0)) ? 5.0 : (equal(z_77907, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_77976 = box(Value(0.0));
for (bool t183844 = false;; t183844 = true) { if (t183844) { e_77976 = box(e_77976->v); (e_77976->v = Value((num(e_77976->v) + 1.0)));
 } if (!less(e_77976->v, Value(R6_77966), 0)) break;
{
double a2_77977 = (-1.0);

(void)({ const Value t183845 = c2_77915; invoke(t183845, NM(119), SITE(116410), nullptr, uint32_t(0)); });
{ double i_77982 = 0.0;
for (; less(Value(i_77982), N8_77909, 2); (i_77982 = (i_77982 + 1.0))) {
{
if ((f12677(i_77982, N8_77909, d_77963, e_77976) && (a2_77977 < 0.0))) {
(void)(a2_77977 = i_77982);
}
if ((f12677(i_77982, N8_77909, d_77963, e_77976) || (a2_77977 < 0.0))) {
continue;
}
if ((({ double t183847 = i_77982; (t183847 - a2_77977); }) > 2.0)) {
{
(void)({ const Value t183848 = c2_77915; ({ const Value t183849[] = {add(x02_77910, Value((a2_77977 * num(SP_77912)))), f12678(a2_77977, Y_77913, D11_77964, e_77976, R6_77966)}; invoke(t183848, NM(326), SITE(116411), t183849, uint32_t(2)); }); });
{ double q2_77983 = (a2_77977 + 1.0);
for (; ({ double t183851 = q2_77983; (t183851 < i_77982); }); (q2_77983 = (q2_77983 + 1.0))) {
(void)({ const Value t183852 = c2_77915; ({ const Value t183853[] = {add(x02_77910, Value(((q2_77983 - 0.5) * num(SP_77912)))), Value(({ double t183856 = (num(({ Value t183854 = f12678(q2_77983, Y_77913, D11_77964, e_77976, R6_77966); add(t183854, f12678((q2_77983 - 1.0), Y_77913, D11_77964, e_77976, R6_77966)); })) / 2.0); (t183856 - (1.6 * ({ double t183855 = q2_77983; f12676(t183855, num(e_77976->v), d_77963, sd_77914, i0_77908, m3_77917); }))); })), add(x02_77910, Value((q2_77983 * num(SP_77912)))), Value(({ Value t183858 = f12678(q2_77983, Y_77913, D11_77964, e_77976, R6_77966); (num(t183858) - (0.2 * ({ double t183857 = q2_77983; f12676(t183857, num(e_77976->v), d_77963, sd_77914, i0_77908, m3_77917); }))); }))}; invoke(t183852, NM(327), SITE(116412), t183853, uint32_t(4)); }); });
} }
{ double q2_77984 = (i_77982 - 1.0);
for (; ({ double t183860 = q2_77984; (t183860 >= a2_77977); }); (q2_77984 = (q2_77984 - 1.0))) {
(void)({ const Value t183861 = c2_77915; ({ const Value t183862[] = {add(x02_77910, Value((q2_77984 * num(SP_77912)))), ({ Value t183865 = ({ Value t183863 = f12678(q2_77984, Y_77913, D11_77964, e_77976, R6_77966); add(t183863, Value((num(element(D11_77964, q2_77984)) / R6_77966))); }); add(t183865, Value(((0.5 + (2.4 * num(({ const Value t183864[] = {sd_77914, Value(1708.0), add(i0_77908, Value(q2_77984)), e_77976->v}; call(G.hash_268, undefined, t183864, uint32_t(4)); })))) * m3_77917))); })}; invoke(t183861, NM(276), SITE(116413), t183862, uint32_t(2)); }); });
} }
(void)({ const Value t183866 = c2_77915; invoke(t183866, NM(277), SITE(116414), nullptr, uint32_t(0)); });
}
}
(void)(a2_77977 = (-1.0));
}
} }
(void)({ const Value t183873 = ({ const Value t183867[] = {({ const Value t183868 = K2_77905; ({ const Value t183869[] = {z_77907, ({ const Value t183870 = K2_77905; ({ const Value t183871[] = {base11_77965, (truthy(double(i32(num(e_77976->v)) & i32(1.0))) ? G.BLACK3_1158 : G.WHITE3_1156), Value((truthy(double(i32(num(e_77976->v)) & i32(1.0))) ? 0.1 : ({ double t183872 = (0.035 * (R6_77966 - num(e_77976->v))); (t183872 * num(get(get(K2_77905, NM(207), SITE(116415)), NM(576), SITE(116416)))); })))}; invoke(t183870, NM(556), SITE(116417), t183871, uint32_t(3)); }); })}; invoke(t183868, NM(372), SITE(116418), t183869, uint32_t(2)); }); })}; call(css12_77916, undefined, t183867, uint32_t(1)); }); set(c2_77915, NM(27), t183873, SITE(116419)); t183873; });
(void)({ const Value t183874[] = {Value(function(w12679, "", 0, {c2_77915}, 2))}; call(G.plain2_1087, undefined, t183874, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t183876 = ({ const Value t183875[] = {K2_77905, TX(12356)}; call(G.has4_2755, undefined, t183875, uint32_t(2)); }); !truthy(t183876) ? t183876 : Value(equal(z_77907, Value(53.0))); }))) {
(void)f512(K2_77905, made(SHAPE(1528), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12680, "has", 1, {}, 2)), G.shore_2758}));
}
return undefined;
}
// species 88599
Value w12711(const Call& c) { (void)c;     Value r4_78084 = c[0]; 
return (less(r4_78084, Value(0.16), 0) ? listed({TX(1982), Value(4.0), Value(9.0)}) : (less(r4_78084, Value(0.4), 0) ? listed({TX(12455), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.7), Value(3.4)})));
}
// function 88625
Value w12713(const Call& c) { (void)c;     Value e_78086 = c[0]; 
return Value((less(get(e_78086, NM(614), SITE(116578)), Value(250.0), 1) && less(get(e_78086, NM(614), SITE(116579)), Value(300.0), 0)));
}
// function 88644
Value w12718(const Call& c) { (void)c;     Value e_78093 = c[0]; 
return Value(less(get(get(e_78093, NM(501), SITE(116586)), NM(42), SITE(116587)), Value(1700.0), 0));
}
// lungolago 88804
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78189 = c[0]; Value q2_78190 = c[1]; Value T6_78191 = c[2]; 
Value P15_78192 = ({ const Value t184232[] = {K2_78189, T6_78191}; call(G.Pk_2797, undefined, t184232, uint32_t(2)); });
(void)({ const Value t184233 = P15_78192; ({ const Value t184234[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t184233, NM(476), SITE(116682), t184234, uint32_t(5)); }); });
for (Walk t184235(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t184235.next();) { const Value t184236 = listOf(t184235.now()); Value a2_78193 = element(t184236, 0.0); Value h4_78194 = element(t184236, 1.0);
(void)({ const Value t184237[] = {P15_78192, a2_78193, Value(0.4), h4_78194, Value(double(i32(num(add(get(q2_78190, NM(495), SITE(116683)), a2_78193))) & i32(15.0)))}; call(G.palm2_2703, undefined, t184237, uint32_t(5)); });
}
for (Walk t184238(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t184238.next();) { Value a2_78195 = t184238.now();
{
(void)({ const Value t184239 = P15_78192; ({ const Value t184240[] = {Value((num(a2_78195) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t184239, NM(476), SITE(116684), t184240, uint32_t(5)); }); });
(void)({ const Value t184241 = P15_78192; ({ const Value t184242[] = {a2_78195, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78195, Value(9.0)))) | i32(0.0)))}; invoke(t184241, NM(574), SITE(116685), t184242, uint32_t(5)); }); });
if (less(get(K2_78189, NM(294), SITE(116686)), Value(0.5), 0)) {
{ double e_78196 = 0.0;
for (; (e_78196 < 7.0); (e_78196 = (e_78196 + 1.0))) {
{
Value v_78197 = ({ const Value t184244[] = {Value(e_78196), add(a2_78195, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t184244, uint32_t(3)); });
(void)({ const Value t184245 = P15_78192; ({ const Value t184246[] = {Value(({ double t184249 = (num(a2_78195) - (0.5 * (1.1 - num(v_78197)))); (t184249 + ({ Value t184248 = ({ const Value t184247[] = {Value(e_78196), add(a2_78195, Value(9.0))}; call(G.hash_268, undefined, t184247, uint32_t(2)); }); (num(t184248) * (1.1 - num(v_78197))); })); })), Value((1.25 + (0.8 * num(v_78197)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t184245, NM(349), SITE(116687), t184246, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t184250[] = {K2_78189}; call(G.out4_2789, undefined, t184250, uint32_t(1)); }))) {
{
(void)({ const Value t184251[] = {K2_78189, q2_78190, Value((-8.4)), made(SHAPE(1906), {TX(1320), Value(1.0), TX(1074)})}; call(G.one6_2792, undefined, t184251, uint32_t(4)); });
(void)({ const Value t184252[] = {K2_78189, q2_78190, Value((-7.7)), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184252, uint32_t(5)); });
(void)({ const Value t184253 = K2_78189; ({ const Value t184254[] = {({ Obj* t184255 = object(2); copyInto(t184255, q2_78190); t184255->put(NM(103), add(get(q2_78190, NM(103), SITE(116688)), Value(3.0))); Value{t184255}; }), Value(10.0), Value(0.9), ({ const Value t184256 = K2_78189; ({ const Value t184257[] = {add(get(q2_78190, NM(495), SITE(116689)), Value(5.0))}; invoke(t184256, NM(631), SITE(116690), t184257, uint32_t(1)); }); }), (less(({ const Value t184258 = T6_78191; ({ const Value t184259[] = {Value(3.0)}; invoke(t184258, NM(61), SITE(116691), t184259, uint32_t(1)); }); }), Value(0.4), 0) ? TX(966) : Value(0.0)), (less(({ const Value t184262 = T6_78191; ({ const Value t184263[] = {Value(4.0)}; invoke(t184262, NM(61), SITE(116694), t184263, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t184260 = K2_78189; ({ const Value t184261[] = {add(get(q2_78190, NM(495), SITE(116692)), Value(6.0))}; invoke(t184260, NM(631), SITE(116693), t184261, uint32_t(1)); }); }) : Value(0.0))}; invoke(t184253, NM(1598), SITE(116695), t184254, uint32_t(6)); }); });
}
}
return undefined;
}
// cars 90213
Value w12862(const Call& c) { (void)c;     Value K2_78724 = c[0]; Value i_78725 = c[1]; Value z_78726 = c[2]; Value list5_78727 = c[3]; 
for (Walk t185311(list5_78727); t185311.next();) { const Value t185312 = listOf(t185311.now()); Value x_78728 = element(t185312, 0.0); Value k_78729 = element(t185312, 1.0); Value col_78730 = element(t185312, 2.0); Value dir_78731 = element(t185312, 3.0);
(void)({ const Value t185313 = K2_78724; ({ const Value t185314[] = {made(SHAPE(520), {k_78729, add(get(i_78725, NM(103), SITE(117265)), x_78728), ({ const Value t185315 = dir_78731; truthy(t185315) ? t185315 : Value(1.0); }), Value(0.0), Value(5.0), col_78730, Value(0.0), Value(1.0), Value(true)}), z_78726, Value(function(w12863, "", 1, {K2_78724, z_78726}, 2))}; invoke(t185313, NM(1596), SITE(117266), t185314, uint32_t(3)); }); });
}
return undefined;
}
// runs 91560
Value w13016(const Call& c) { (void)c;     Value N8_79588 = c[0]; Value on14_79589 = c[1]; Value f3_79590 = c[2]; 
double a2_79591 = (-1.0);
{ double i_79592 = 0.0;
for (; less(Value(i_79592), N8_79588, 2); (i_79592 = (i_79592 + 1.0))) {
{
Value q2_79593 = ({ const bool t187837 = less(Value(i_79592), N8_79588, 0); !t187837 ? Value(t187837) : ({ const Value t187836[] = {Value(i_79592)}; call(on14_79589, undefined, t187836, uint32_t(1)); }); });
if (truthy(({ const Value t187838 = q2_79593; !truthy(t187838) ? t187838 : Value((a2_79591 < 0.0)); }))) {
(void)(a2_79591 = i_79592);
}
if (truthy(({ const Value t187839 = q2_79593; truthy(t187839) ? t187839 : Value((a2_79591 < 0.0)); }))) {
continue;
}
if ((({ double t187840 = i_79592; (t187840 - a2_79591); }) > 2.0)) {
(void)({ const Value t187841[] = {Value(a2_79591), Value((i_79592 - 1.0))}; call(f3_79590, undefined, t187841, uint32_t(2)); });
}
(void)(a2_79591 = (-1.0));
}
} }
return undefined;
}
// fall 92325
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value e_79741 = c[0]; 
return ({ const bool t188103 = (less(get(e_79741, NM(614), SITE(119035)), Value(255.0), 1) && less(get(e_79741, NM(614), SITE(119036)), Value(300.0), 0)); !t188103 ? Value(t188103) : ({ const Value t188102[] = {e_79741}; call(G.day4_2936, undefined, t188102, uint32_t(1)); }); });
}
// dusk4 93160
Value w13091(const Call& c) { (void)c;     Value e_79821 = c[0]; 
return Value(less(get(e_79821, NM(65), SITE(119079)), Value(0.45), 1));
}
// ironflower 93524
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80016 = c[0]; Value i_80017 = c[1]; Value T6_80018 = c[2]; 
Value P15_80019 = ({ const Value t188554[] = {K2_80016, T6_80018}; call(G.kit3_2978, undefined, t188554, uint32_t(2)); }); bool k_80020 = less(({ const Value t188555 = T6_80018; ({ const Value t188556[] = {Value(1.0)}; invoke(t188555, NM(61), SITE(119279), t188556, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t188557 = P15_80019; ({ const Value t188558[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t188557, NM(476), SITE(119280), t188558, uint32_t(5)); }); });
(void)({ const Value t188559 = P15_80019; ({ const Value t188560[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t188559, NM(562), SITE(119281), t188560, uint32_t(2)); }); });
if (k_80020) {
{ double e_80021 = 0.0;
for (; (e_80021 < 7.0); (e_80021 = (e_80021 + 1.0))) {
{
double a2_80022 = ((M_PI * (e_80021 + 0.5)) / 7.0); double u_80023 = std::cos(a2_80022); double v_80024 = std::sin(a2_80022); Value q2_80025 = ({ Value t188562 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t188562, Jmod(e_80021, 3.0)); });
(void)({ const Value t188563 = P15_80019; ({ const Value t188564[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80023 * 3.4) - (v_80024 * 1.3))), Value(((13.0 + (v_80024 * 3.4)) + (u_80023 * 1.3)))}), listed({Value((u_80023 * 8.0)), Value((13.0 + (v_80024 * 7.4)))}), listed({Value(((u_80023 * 3.4) + (v_80024 * 1.3))), Value(((13.0 + (v_80024 * 3.4)) - (u_80023 * 1.3)))})}), q2_80025}; invoke(t188563, NM(562), SITE(119282), t188564, uint32_t(2)); }); });
}
} }
} else {
for (Walk t188565(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t188565.next();) { const Value t188566 = listOf(t188565.now()); Value a2_80026 = element(t188566, 0.0); Value b_80027 = element(t188566, 1.0); Value h4_80028 = element(t188566, 2.0); Value q2_80029 = element(t188566, 3.0);
{
(void)({ const Value t188567 = P15_80019; ({ const Value t188568[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80026, b_80027})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80019, NM(302), SITE(119283))))))}; invoke(t188567, NM(210), SITE(119284), t188568, uint32_t(3)); }); });
(void)({ const Value t188569 = P15_80019; ({ const Value t188570[] = {a2_80026, b_80027, h4_80028, q2_80029}; invoke(t188569, NM(349), SITE(119285), t188570, uint32_t(4)); }); });
(void)({ const Value t188571 = P15_80019; ({ const Value t188572[] = {listed({listed({a2_80026, Value((num(b_80027) - (num(h4_80028) * 0.96)))}), listed({add(a2_80026, Value((num(h4_80028) * 0.9))), Value((num(b_80027) - (num(h4_80028) * 0.3)))}), listed({add(a2_80026, Value((num(h4_80028) * 0.7))), add(b_80027, Value((num(h4_80028) * 0.6)))}), listed({add(a2_80026, Value((num(h4_80028) * 0.2))), add(b_80027, Value((num(h4_80028) * 0.2)))})}), Value(0.16)}; invoke(t188571, NM(215), SITE(119286), t188572, uint32_t(2)); }); });
}
}
}
(void)({ const Value t188573[] = {K2_80016, i_80017, Value((num(get(i_80017, NM(493), SITE(119287))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t188574 = G.PAINT_2988; element(t188574, Jmod(num(get(i_80017, NM(492), SITE(119288))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188573, uint32_t(4)); });
(void)({ const Value t188575[] = {K2_80016, i_80017, Value((num(get(i_80017, NM(493), SITE(119289))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188575, uint32_t(4)); });
return undefined;
}
// function 94349
Value w13205(const Call& c) { (void)c;     Value __80502 = c[0]; Value e_80503 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80503) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80503) * 3.0))), Value(1.4)})});
}
// dogwalk 95378
Value w13321(const Call& c) { (void)c;     Value K2_81179 = c[0]; Value q2_81180 = c[1]; Value T6_81181 = c[2]; 
if (less(get(get(K2_81179, NM(501), SITE(121227)), NM(489), SITE(121228)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t191688 = K2_81179; ({ const Value t191689[] = {q2_81180, Value(26.0), Value(1.2), ({ Obj* t191690 = object(2); copyInto(t191690, ({ const Value t191691 = K2_81179; ({ const Value t191692[] = {get(q2_81180, NM(495), SITE(121229))}; invoke(t191691, NM(631), SITE(121230), t191692, uint32_t(1)); }); })); t191690->put(NM(297), Value(1.0)); Value{t191690}; }), TX(966), (less(({ const Value t191695 = T6_81181; ({ const Value t191696[] = {Value(2.0)}; invoke(t191695, NM(61), SITE(121233), t191696, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t191693 = K2_81179; ({ const Value t191694[] = {add(get(q2_81180, NM(495), SITE(121231)), Value(9.0))}; invoke(t191693, NM(631), SITE(121232), t191694, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191688, NM(1598), SITE(121234), t191689, uint32_t(6)); }); });
return undefined;
}
// h4 97501
Value f13504(double n4_82230, Value s2_82225) { Globals& G = *now_; 
return ({ const Value t194255[] = {s2_82225, Value(n4_82230)}; call(G.hash_268, undefined, t194255, uint32_t(2)); });
}
// camel 97654
Value w13531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194426[] = {Value(6.0), G.camel_3064}; call(G.set6_3053, undefined, t194426, uint32_t(2)); });
}
// on14 98153
Value f13624(Value q3_82712, Value c2_82704, Value e_82706) { 
(void)({ const Value t194932 = c2_82704; invoke(t194932, NM(119), SITE(123072), nullptr, uint32_t(0)); });
(void)({ const Value t194933 = e_82706; ({ const Value t194934[] = {Value(function(w13625, "", 2, {c2_82704}, 2))}; invoke(t194933, NM(21), SITE(123073), t194934, uint32_t(1)); }); });
(void)({ const Value t194935 = c2_82704; invoke(t194935, NM(277), SITE(123074), nullptr, uint32_t(0)); });
(void)({ const Value t194936 = q3_82712; set(c2_82704, NM(27), t194936, SITE(123075)); t194936; });
(void)({ const Value t194937 = c2_82704; invoke(t194937, NM(204), SITE(123076), nullptr, uint32_t(0)); });
return undefined;
}
// oranges 100295
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83812 = c[0]; 
const Value t198419 = S44_83812; needObject(t198419); Value P15_83813 = get(t198419, NM(876), SITE(125332)); Value mat5_83814 = get(t198419, NM(559), SITE(125333));
(void)({ const Value t198420 = P15_83813; ({ const Value t198421[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t198422[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_83814, undefined, t198422, uint32_t(1)); })}; invoke(t198420, NM(476), SITE(125334), t198421, uint32_t(5)); }); });
for (Walk t198423(listed({Value((-1.1)), Value(0.9)})); t198423.next();) { Value a2_83815 = t198423.now();
{
(void)({ const Value t198424 = P15_83813; ({ const Value t198425[] = {a2_83815, Value(0.36), Value(0.36), get(S44_83812, NM(190), SITE(125335)), Value(false)}; invoke(t198424, NM(349), SITE(125336), t198425, uint32_t(5)); }); });
(void)({ const Value t198426 = P15_83813; ({ const Value t198427[] = {a2_83815, Value(0.36), Value(0.28), ({ const Value t198428[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_83814, undefined, t198428, uint32_t(1)); }), Value(false)}; invoke(t198426, NM(349), SITE(125337), t198427, uint32_t(5)); }); });
}
}
(void)({ const Value t198429 = P15_83813; ({ const Value t198430[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_83812, NM(53), SITE(125338)), get(S44_83812, NM(407), SITE(125339))}; invoke(t198429, NM(210), SITE(125340), t198430, uint32_t(3)); }); });
(void)({ const Value t198431 = S44_83812; ({ const Value t198432[] = {Value(function(w13852, "", 0, {S44_83812}, 2))}; invoke(t198431, NM(233), SITE(125341), t198432, uint32_t(1)); }); });
(void)({ const Value t198433[] = {S44_83812, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198433, uint32_t(2)); });
(void)({ const Value t198434[] = {S44_83812, Value(0.0), ({ const Value t198435 = S44_83812; ({ const Value t198436[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198435, NM(1128), SITE(125342), t198436, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7675, undefined, t198434, uint32_t(4)); });
(void)({ const Value t198437 = S44_83812; ({ const Value t198438[] = {Value(0.0), Value(2.0)}; invoke(t198437, NM(1664), SITE(125343), t198438, uint32_t(2)); }); });
return undefined;
}
// S_wood 100444
Value w13865(const Call& c) { (void)c;     Value mat5_83852 = c[0]; 
return ({ const Value t198561[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_83852, undefined, t198561, uint32_t(1)); });
}
// loading 100468
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83871 = c[0]; Value i_83872 = c[1]; Value T6_83873 = c[2]; 
Value z_83874 = get(i_83872, NM(493), SITE(125450)); Value mat5_83875 = get(T6_83873, NM(559), SITE(125451)); Value P15_83876 = ({ const Value t198618[] = {K2_83871, ({ const Value t198619 = K2_83871; ({ const Value t198620[] = {get(i_83872, NM(103), SITE(125452)), z_83874}; invoke(t198619, NM(592), SITE(125453), t198620, uint32_t(2)); }); }), add(({ const Value t198621 = K2_83871; ({ const Value t198622[] = {({ const Value t198623 = get(K2_83871, NM(104), SITE(125454)); ({ const Value t198624[] = {get(i_83872, NM(103), SITE(125455)), z_83874}; invoke(t198623, NM(81), SITE(125456), t198624, uint32_t(2)); }); }), z_83874}; invoke(t198621, NM(593), SITE(125457), t198622, uint32_t(2)); }); }), Value(1.0)), get(T6_83873, NM(302), SITE(125458)), get(T6_83873, NM(49), SITE(125459))}; call(G.pen4_2825, undefined, t198618, uint32_t(5)); });
if ((({ Value t198627 = ({ const Value t198625 = P15_83876; ({ const Value t198626[] = {Value((-26.0))}; invoke(t198625, NM(477), SITE(125460), t198626, uint32_t(1)); }); }); less(t198627, get(K2_83871, NM(595), SITE(125461)), 1); }) || ({ Value t198630 = ({ const Value t198628 = P15_83876; ({ const Value t198629[] = {Value(26.0)}; invoke(t198628, NM(477), SITE(125462), t198629, uint32_t(1)); }); }); less(t198630, get(get(K2_83871, NM(476), SITE(125463)), NM(7), SITE(125464)), 0); }))) {
return undefined;
}
(void)({ const Value t198631 = P15_83876; ({ const Value t198632[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t198633[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_83875, undefined, t198633, uint32_t(1)); })}; invoke(t198631, NM(476), SITE(125465), t198632, uint32_t(5)); }); });
(void)({ const Value t198634 = P15_83876; ({ const Value t198635[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t198636[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_83875, undefined, t198636, uint32_t(1)); })}; invoke(t198634, NM(562), SITE(125466), t198635, uint32_t(2)); }); });
{ double e_83877 = 0.0;
for (; (e_83877 < 3.0); (e_83877 = (e_83877 + 1.0))) {
(void)({ const Value t198638 = P15_83876; ({ const Value t198639[] = {Value(((-20.4) + (e_83877 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t198640[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_83875, undefined, t198640, uint32_t(1)); })}; invoke(t198638, NM(476), SITE(125467), t198639, uint32_t(5)); }); });
} }
(void)({ const Value t198641 = P15_83876; ({ const Value t198642[] = {TX(13113), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t198643 = K2_83871; ({ const Value t198644[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t198643, NM(555), SITE(125468), t198644, uint32_t(2)); }); })}; invoke(t198641, NM(39), SITE(125469), t198642, uint32_t(5)); }); });
(void)({ Value t198645 = add(get(i_83872, NM(103), SITE(125470)), Value(19.0)); Value t198646 = add(z_83874, Value(2.0)); f2980(K2_83871, TX(2176), t198645, t198646, Value(9.0), Value(double(i32(num(get(i_83872, NM(492), SITE(125471)))) & i32(15.0))), mat5_83875, undefined, undefined); });
(void)({ const Value t198647 = K2_83871; ({ const Value t198648[] = {made(SHAPE(520), {TX(176), add(get(i_83872, NM(103), SITE(125472)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1415), Value(0.0), Value(1.0), Value(true)}), Value((num(z_83874) - 0.8)), Value(function(w13871, "", 1, {K2_83871, z_83874}, 2))}; invoke(t198647, NM(1596), SITE(125473), t198648, uint32_t(3)); }); });
(void)({ const Value t198649[] = {K2_83871, ({ const Value t198650[] = {K2_83871, get(i_83872, NM(492), SITE(125474)), Value((-1.0))}; call(G.day10_3080, undefined, t198650, uint32_t(3)); }), Value(function(w13872, "", 0, {P15_83876, mat5_83875, K2_83871, i_83872, z_83874}, 2))}; call(G.show_3082, undefined, t198649, uint32_t(3)); });
return undefined;
}
// function 100601
Value w13889(const Call& c) { (void)c;   const Value P15_83945 = c.fn->held_()[0];  const Value t198793 = listOf(c[0]); Value x_83953 = element(t198793, 0.0); Value y_83954 = element(t198793, 1.0); 
return listed({({ const Value t198794 = P15_83945; ({ const Value t198795[] = {x_83953}; invoke(t198794, NM(477), SITE(125570), t198795, uint32_t(1)); }); }), ({ const Value t198796 = P15_83945; ({ const Value t198797[] = {y_83954}; invoke(t198796, NM(560), SITE(125571), t198797, uint32_t(1)); }); })});
}
// many3 100643
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value l_83985 = c[0]; 
return ({ const Value t198862 = global(NM(50), SITE(125608)); ({ const Value t198863[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t198864 = l_83985; ({ const Value t198865[] = {G.turned_3182}; invoke(t198864, NM(16), SITE(125609), t198865, uint32_t(1)); }); })})}; invoke(t198862, NM(55), SITE(125610), t198863, uint32_t(2)); }); });
}
// drybush 100890
Value w13945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199211[] = {Value(4.0), Value(function(w13946, "", 1, {}, 2))}; call(G.set7_3181, undefined, t199211, uint32_t(2)); });
}
// lampRow 101646
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84323 = c[0]; Value P15_84324 = c[1]; Value l_84325 = c[2]; Value q2_84326 = c[3]; Value t199414 = c[4]; if (t199414.undef()) t199414 = Value(1.0); Value a2_84327 = t199414; Value t199415 = c[5]; if (t199415.undef()) t199415 = Value(0.9); Value r4_84328 = t199415; 
Value n3_84329 = get(get(K2_84323, NM(207), SITE(125849)), NM(65), SITE(125850));
if (less(n3_84329, Value(0.01), 0)) {
return undefined;
}
const Value t199416 = K2_84323; needObject(t199416); Value c2_84330 = get(t199416, NM(186), SITE(125851)); Value w_84331 = ({ const Value t199417[] = {Value((0.14 * num(get(P15_84324, NM(302), SITE(125852))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t199417, uint32_t(3)); });
for (Walk t199418(l_84325); t199418.next();) { const Value t199419 = listOf(t199418.now()); Value x_84332 = element(t199419, 0.0); Value y_84333 = element(t199419, 1.0);
{
if (truthy(r4_84328)) {
(void)({ const Value t199420[] = {K2_84323, ({ const Value t199421 = P15_84324; ({ const Value t199422[] = {x_84332}; invoke(t199421, NM(477), SITE(125853), t199422, uint32_t(1)); }); }), ({ const Value t199423 = P15_84324; ({ const Value t199424[] = {y_84333}; invoke(t199423, NM(560), SITE(125854), t199424, uint32_t(1)); }); }), Value(((num(r4_84328) * num(get(P15_84324, NM(302), SITE(125855)))) + 3.0)), q2_84326, Value(((0.32 * num(n3_84329)) * num(a2_84327)))}; call(G.glow3_3175, undefined, t199420, uint32_t(6)); });
}
(void)({ const Value t199429 = ({ const Value t199425 = K2_84323; ({ const Value t199426[] = {({ const Value t199427 = K2_84323; ({ const Value t199428[] = {q2_84326, G.WHITE14_3164, Value(0.3)}; invoke(t199427, NM(556), SITE(125856), t199428, uint32_t(3)); }); }), Value((num(n3_84329) * num(a2_84327)))}; invoke(t199425, NM(555), SITE(125857), t199426, uint32_t(2)); }); }); set(c2_84330, NM(27), t199429, SITE(125858)); t199429; });
(void)({ const Value t199430 = c2_84330; ({ const Value t199431[] = {Value(({ Value t199434 = ({ const Value t199432 = P15_84324; ({ const Value t199433[] = {x_84332}; invoke(t199432, NM(477), SITE(125859), t199433, uint32_t(1)); }); }); (num(t199434) - (num(w_84331) / 2.0)); })), Value(({ Value t199437 = ({ const Value t199435 = P15_84324; ({ const Value t199436[] = {y_84333}; invoke(t199435, NM(560), SITE(125860), t199436, uint32_t(1)); }); }); (num(t199437) - (num(w_84331) / 2.0)); })), w_84331, w_84331}; invoke(t199430, NM(46), SITE(125861), t199431, uint32_t(4)); }); });
}
}
return undefined;
}
// function 103097
Value w14062(const Call& c) { (void)c;     Value y_85276 = c[0]; 
return listed({listed({Value(2.1), y_85276}), listed({Value(6.0), y_85276})});
}
// mat5 103173
Value f14072(Value q2_85316, Value K2_85303, Value T6_85306) { 
return ({ const Value t202444 = K2_85303; ({ const Value t202445[] = {({ const Value t202446 = T6_85306; ({ const Value t202447[] = {q2_85316}; invoke(t202446, NM(876), SITE(127890), t202447, uint32_t(1)); }); })}; invoke(t202444, NM(555), SITE(127891), t202445, uint32_t(1)); }); });
}
// whales 105630
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86406 = c[0]; Value i_86407 = c[1]; Value T6_86408 = c[2]; 
const Value t205408 = K2_86406; needObject(t205408); Value c2_86409 = get(t205408, NM(186), SITE(129626)); Value L5_86410 = get(t205408, NM(207), SITE(129627)); const Value t205409 = T6_86408; needObject(t205409); Value r4_86411 = get(t205409, NM(61), SITE(129628));
{ double j_86412 = 0.0;
for (; (j_86412 < 2.0); (j_86412 = (j_86412 + 1.0))) {
{
double u_86413 = Jmod(num(({ Value t205413 = ({ double t205412 = (num(get(K2_86406, NM(502), SITE(129629))) / 17.0); add(Value(t205412), ({ const Value t205411[] = {Value(j_86412)}; call(r4_86411, undefined, t205411, uint32_t(1)); })); }); add(t205413, Value((j_86412 * 0.4))); })), 1.0); Value x_86414 = ({ const Value t205414 = K2_86406; ({ const Value t205415[] = {Value((num(({ Value t205416 = get(i_86407, NM(103), SITE(129630)); add(t205416, Value((j_86412 * 60.0))); })) - 30.0)), get(i_86407, NM(493), SITE(129631))}; invoke(t205414, NM(592), SITE(129632), t205415, uint32_t(2)); }); }); Value y_86415 = ({ const Value t205417 = K2_86406; ({ const Value t205418[] = {Value(0.0), get(i_86407, NM(493), SITE(129633))}; invoke(t205417, NM(593), SITE(129634), t205418, uint32_t(2)); }); }); Value m3_86416 = get(T6_86408, NM(302), SITE(129635)); double a2_86417 = std::sin((Jmin(1.0, (u_86413 * 1.6)) * M_PI));
if ((a2_86417 <= 0.02)) {
continue;
}
Value P15_86418 = ({ const Value t205419[] = {K2_86406, x_86414, y_86415, m3_86416, get(T6_86408, NM(49), SITE(129636)), Value((truthy(j_86412) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205419, uint32_t(6)); }); Value q2_86419 = ({ const Value t205420 = T6_86408; ({ const Value t205421[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t205420, NM(559), SITE(129637), t205421, uint32_t(1)); }); });
(void)({ const Value t205422 = c2_86409; invoke(t205422, NM(35), SITE(129638), nullptr, uint32_t(0)); });
(void)({ const Value t205423 = c2_86409; invoke(t205423, NM(119), SITE(129639), nullptr, uint32_t(0)); });
(void)({ const Value t205424 = c2_86409; ({ const Value t205425[] = {Value((num(x_86414) - (14.0 * num(m3_86416)))), Value((num(y_86415) - (20.0 * num(m3_86416)))), Value((28.0 * num(m3_86416))), Value((20.0 * num(m3_86416)))}; invoke(t205424, NM(120), SITE(129640), t205425, uint32_t(4)); }); });
(void)({ const Value t205426 = c2_86409; invoke(t205426, NM(121), SITE(129641), nullptr, uint32_t(0)); });
if ((u_86413 < 0.36)) {
(void)({ const Value t205427 = P15_86418; ({ const Value t205428[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86417)), Value(0.0), Value((2.4 * a2_86417))}), listed({Value(5.0), Value((2.2 * a2_86417)), Value(7.0), Value((-0.4))})}), q2_86419}; invoke(t205427, NM(747), SITE(129642), t205428, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205429 = P15_86418; ({ const Value t205430[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86417)), Value((-0.3)), Value((3.2 * a2_86417))}), listed({Value((-2.0)), Value((4.0 * a2_86417)), Value((-3.2)), Value((4.6 * a2_86417))}), listed({Value((-1.4)), Value((5.0 * a2_86417)), Value(0.0), Value((3.9 * a2_86417))}), listed({Value(1.4), Value((5.0 * a2_86417)), Value(3.2), Value((4.6 * a2_86417))}), listed({Value(2.0), Value((4.0 * a2_86417)), Value(0.3), Value((3.2 * a2_86417))}), listed({Value(0.5), Value((2.0 * a2_86417)), Value(0.7), Value((-0.4))})}), q2_86419}; invoke(t205429, NM(747), SITE(129643), t205430, uint32_t(2)); }); });
}
}
(void)({ const Value t205431 = c2_86409; invoke(t205431, NM(40), SITE(129644), nullptr, uint32_t(0)); });
if ((u_86413 < 0.3)) {
{ double e_86420 = 0.0;
for (; (e_86420 < 5.0); (e_86420 = (e_86420 + 1.0))) {
(void)({ Value t205435 = add(x_86414, Value((((e_86420 - 2.0) * 0.5) * num(m3_86416)))); double t205436 = (num(y_86415) - ((2.4 + (((5.4 * u_86413) / 0.3) * (0.6 + (0.1 * e_86420)))) * num(m3_86416))); double t205437 = ((0.7 + (3.0 * u_86413)) * num(m3_86416)); Value t205438 = ({ const Value t205433 = K2_86406; ({ const Value t205434[] = {get(L5_86410, NM(579), SITE(129645)), G.WHITE16_3285, Value(0.6)}; invoke(t205433, NM(556), SITE(129646), t205434, uint32_t(3)); }); }); f425(c2_86409, t205435, Value(t205436), t205437, t205438, Value((0.6 * (1.0 - (u_86413 / 0.3)))), Value(e_86420)); });
} }
}
(void)({ const Value t205439 = P15_86418; ({ const Value t205440[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t205441 = K2_86406; ({ const Value t205442[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86410, NM(576), SITE(129647)))) + 0.1))}; invoke(t205441, NM(555), SITE(129648), t205442, uint32_t(2)); }); }), Value(1.0)}; invoke(t205439, NM(210), SITE(129649), t205440, uint32_t(3)); }); });
}
} }
return undefined;
}
// ropebridge 105709
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86462 = c[0]; Value i_86463 = c[1]; Value T6_86464 = c[2]; 
Value P15_86465 = ({ const Value t205575[] = {K2_86462, T6_86464, ({ const Value t205576[] = {T6_86464}; call(G.flip2_3293, undefined, t205576, uint32_t(1)); })}; call(G.P02_3290, undefined, t205575, uint32_t(3)); }); Value st6_86466 = ({ const Value t205577 = T6_86464; ({ const Value t205578[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t205577, NM(559), SITE(129722), t205578, uint32_t(1)); }); });
(void)({ const Value t205579 = P15_86465; ({ const Value t205580[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86466}; invoke(t205579, NM(476), SITE(129723), t205580, uint32_t(5)); }); });
{ double e_86467 = (-4.0);
for (; (e_86467 < 5.0); (e_86467 = (e_86467 + 1.0))) {
(void)({ const Value t205582 = P15_86465; ({ const Value t205583[] = {Value(((e_86467 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86466}; invoke(t205582, NM(476), SITE(129724), t205583, uint32_t(5)); }); });
} }
(void)({ const Value t205584 = P15_86465; ({ const Value t205585[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86466}; invoke(t205584, NM(562), SITE(129725), t205585, uint32_t(2)); }); });
(void)({ const Value t205586 = P15_86465; ({ const Value t205587[] = {({ const Value t205590 = ({ const Value t205588 = global(NM(122), SITE(129726)); ({ const Value t205589[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14230, "", 2, {}, 2))}; invoke(t205588, NM(123), SITE(129727), t205589, uint32_t(2)); }); }); ({ const Value t205591[] = {({ const Value t205592 = global(NM(122), SITE(129728)); ({ const Value t205593[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14231, "", 2, {}, 2))}; invoke(t205592, NM(123), SITE(129729), t205593, uint32_t(2)); }); })}; invoke(t205590, NM(358), SITE(129730), t205591, uint32_t(1)); }); }), ({ const Value t205594 = T6_86464; ({ const Value t205595[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t205594, NM(559), SITE(129731), t205595, uint32_t(1)); }); }), Value(1.0)}; invoke(t205586, NM(210), SITE(129732), t205587, uint32_t(3)); }); });
if (less(get(get(K2_86462, NM(207), SITE(129733)), NM(65), SITE(129734)), Value(0.01), 1)) {
(void)({ const Value t205596[] = {K2_86462, P15_86465, ({ Arr* t205597 = array(2); t205597->push(listed({Value(0.0), Value(46.0)})); spread(t205597, ({ const Value t205598 = global(NM(122), SITE(129735)); ({ const Value t205599[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14232, "", 2, {}, 2))}; invoke(t205598, NM(123), SITE(129736), t205599, uint32_t(2)); }); })); Value{t205597}; }), G.WARM17_3286, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205596, uint32_t(6)); });
}
return undefined;
}
// pace2 106242
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86848 = c[0]; Value T6_86849 = c[1]; Value v_86850 = c[2]; Value far8_86851 = c[3]; Value t206882 = c[4]; if (t206882.undef()) t206882 = Value(3.0); Value n3_86852 = t206882; 
double u_86853 = (({ double t206889 = ({ double t206888 = ({ double t206887 = ({ double t206886 = (num(get(K2_86848, NM(502), SITE(130484))) * num(v_86850)); (t206886 + ({ double t206885 = (num(far8_86851) * 2.0); (t206885 * num(({ const Value t206883 = T6_86849; ({ const Value t206884[] = {n3_86852}; invoke(t206883, NM(61), SITE(130485), t206884, uint32_t(1)); }); }))); })); }); Jmod(t206887, (num(far8_86851) * 2.0)); }); (t206888 + (num(far8_86851) * 2.0)); }); Jmod(t206889, (num(far8_86851) * 2.0)); }) - num(far8_86851));
return listed({Value(u_86853), ({ const Value t206890[] = {Value(std::fabs(u_86853)), far8_86851, Value((num(far8_86851) * 0.85))}; call(G.ease_267, undefined, t206890, uint32_t(3)); })});
}
// function 106496
Value w14315(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87055 = c.fn->held_()[0]; const Value t_87056 = c.fn->held_()[1];  Value q2_87057 = c[0]; Value i_87058 = c[1]; 
return ({ const Value t207400[] = {q2_87057, element(b_87055, i_87058), t_87056}; call(G.mix3_265, undefined, t207400, uint32_t(3)); });
}
// stalls 108127
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87368 = c[0]; Value t208014 = c[1]; if (t208014.undef()) t208014 = Value(0.9); Value free4_87369 = t208014; 
return f3051(K2_87368, made(SHAPE(2112), {Value(47.0), Value(7.3), free4_87369, Value((less(free4_87369, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14430, "kinds", 1, {}, 2)), (equal(get(({ Value t208017 = get(K2_87368, NM(646), SITE(131162)); element(t208017, get(({ const Value t208015 = get(K2_87368, NM(500), SITE(131163)); ({ const Value t208016[] = {get(K2_87368, NM(103), SITE(131164))}; invoke(t208015, NM(480), SITE(131165), t208016, uint32_t(1)); }); }), NM(199), SITE(131166))); }), NM(256), SITE(131167)), TX(13219)) ? G.DRAWK_3373 : G.draw4_3362)}));
}
// function 108287
Value w14453(const Call& c) { (void)c;     Value e_87481 = c[0]; 
return Value(less(get(e_87481, NM(65), SITE(131324)), Value(0.5), 0));
}
// mangrove 109329
Value w14535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208682[] = {Value(5.0), ({ const Value t208683[] = {G.mangrove_3433}; call(G.mid3_3204, undefined, t208683, uint32_t(1)); })}; call(G.set7_3181, undefined, t208682, uint32_t(2)); });
}
// either 109374
Value w14543(const Call& c) { (void)c;     Value K2_87744 = c[0]; Value k_87745 = c[1]; 
return ({ const Value t208706 = element(({ Value t208704 = get(K2_87744, NM(646), SITE(131502)); element(t208704, get(K2_87744, NM(647), SITE(131503))); }), k_87745); truthy(t208706) ? t208706 : element(({ Value t208705 = get(K2_87744, NM(646), SITE(131504)); element(t208705, get(K2_87744, NM(649), SITE(131505))); }), k_87745); });
}
// w 112873
Value f14789(double y_89534, double H7_89532) { Globals& G = *now_; 
return ({ const Value t214173[] = {Value(4.4), Value(1.7), Value((y_89534 / H7_89532))}; call(G.mix3_265, undefined, t214173, uint32_t(3)); });
}
// manateesign 113415
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89923 = c[0]; Value q2_89924 = c[1]; Value T6_89925 = c[2]; 
Value P15_89926 = ({ const Value t215445[] = {K2_89923, T6_89925}; call(G.S02_3526, undefined, t215445, uint32_t(2)); }); Value f3_89927 = get(T6_89925, NM(204), SITE(135425));
(void)({ const Value t215446 = P15_89926; ({ const Value t215447[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t215448[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_89927, undefined, t215448, uint32_t(1)); }), Value(1.7)}; invoke(t215446, NM(210), SITE(135426), t215447, uint32_t(3)); }); });
(void)({ const Value t215449 = P15_89926; ({ const Value t215450[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t215451[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_89927, undefined, t215451, uint32_t(1)); })}; invoke(t215449, NM(476), SITE(135427), t215450, uint32_t(5)); }); });
(void)({ const Value t215452 = P15_89926; ({ const Value t215453[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t215454[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_89927, undefined, t215454, uint32_t(1)); }), Value(false)}; invoke(t215452, NM(476), SITE(135428), t215453, uint32_t(6)); }); });
(void)({ const Value t215455 = P15_89926; ({ const Value t215456[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t215457[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_89927, undefined, t215457, uint32_t(1)); })}; invoke(t215455, NM(747), SITE(135429), t215456, uint32_t(2)); }); });
(void)({ const Value t215458 = P15_89926; ({ const Value t215459[] = {TX(12188), Value(0.0), Value(1.66), Value(0.46), ({ const Value t215460 = K2_89923; ({ const Value t215461[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t215460, NM(555), SITE(135430), t215461, uint32_t(1)); }); })}; invoke(t215458, NM(39), SITE(135431), t215459, uint32_t(5)); }); });
if (truthy(({ const Value t215462[] = {K2_89923}; call(G.day13_3489, undefined, t215462, uint32_t(1)); }))) {
(void)({ const Value t215463 = K2_89923; ({ const Value t215464[] = {add(get(q2_89924, NM(103), SITE(135432)), Value(2.0)), get(q2_89924, NM(493), SITE(135433)), ({ Obj* t215465 = object(3); copyInto(t215465, ({ const Value t215466 = K2_89923; ({ const Value t215467[] = {get(q2_89924, NM(495), SITE(135434))}; invoke(t215466, NM(631), SITE(135435), t215467, uint32_t(1)); }); })); t215465->put(NM(370), Value(1.0)); t215465->put(NM(84), TX(1075)); Value{t215465}; })}; invoke(t215463, NM(505), SITE(135436), t215464, uint32_t(3)); }); });
}
return undefined;
}
// front3 113930
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90207 = c[0]; 
Value sd_90208 = get(get(K2_90207, NM(500), SITE(135874)), NM(492), SITE(135875)); double z_90209 = 60.0;
(void)({ const Value t216200[] = {K2_90207, Value(64.0), Value(G.BLOCK_3539), Value(function(w14905, "", 2, {K2_90207, sd_90208}, 2))}; call(G.each3_3546, undefined, t216200, uint32_t(4)); });
(void)({ const Value t216201[] = {K2_90207, Value(z_90209), Value(18.0), Value(function(w14906, "", 3, {sd_90208, K2_90207, Value(z_90209)}, 2))}; call(G.each3_3546, undefined, t216201, uint32_t(4)); });
return undefined;
}
// windows 115490
Value w15037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90583 = c[0]; Value x12_90584 = c[1]; Value y02_90585 = c[2]; Value y12_90586 = c[3]; Value dx_90587 = c[4]; Value dy_90588 = c[5]; Value fw_90589 = c[6]; Value fh_90590 = c[7]; Value sd_90591 = c[8]; Value t216836 = c[9]; if (t216836.undef()) t216836 = Value(0.62); Value share9_90592 = t216836; Value t216837 = c[10]; if (t216837.undef()) t216837 = G.WARM21_3624; Value tint4_90593 = t216837; 
const Value t216838 = self; needObject(t216838); Value c2_90594 = get(t216838, NM(186), SITE(136332)); Value px3_90595 = get(t216838, NM(185), SITE(136333)); double nx_90596 = Jmax(1.0, std::floor(((num(x12_90584) - num(x02_90583)) / num(dx_90587)))); double ny_90597 = Jmax(1.0, std::floor(((num(y12_90586) - num(y02_90585)) / num(dy_90588)))); double gx_90598 = ((num(x12_90584) - num(x02_90583)) / nx_90596); double gy_90599 = ((num(y12_90586) - num(y02_90585)) / ny_90597); double w_90600 = ({ double t216839 = (gx_90598 * num(fw_90589)); Jmax(t216839, (0.9 * num(px3_90595))); }); double h4_90601 = ({ double t216840 = (gy_90599 * num(fh_90590)); Jmax(t216840, (0.8 * num(px3_90595))); }); Value sets2_90602 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_90601; undefined; });
{ double j_90603 = 0.0;
for (; (j_90603 < ny_90597); (j_90603 = (j_90603 + 1.0))) {
{
Value floor9_90604 = ({ const Value t216842[] = {sd_90591, Value(31.0), Value(j_90603)}; call(G.hash_268, undefined, t216842, uint32_t(3)); });
{ double i_90605 = 0.0;
for (; (i_90605 < nx_90596); (i_90605 = (i_90605 + 1.0))) {
{
Value r4_90606 = ({ const Value t216844[] = {sd_90591, Value(i_90605), Value(j_90603)}; call(G.hash_268, undefined, t216844, uint32_t(3)); }); bool lit8_90607 = less(r4_90606, Value((num(share9_90592) * (less(floor9_90604, Value(0.16), 0) ? 0.2 : (less(floor9_90604, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t216846 = element(sets2_90602, (lit8_90607 ? (less(({ const Value t216845[] = {sd_90591, Value((i_90605 + 90.0)), Value(j_90603)}; call(G.hash_268, undefined, t216845, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t216847[] = {Value(i_90605), Value(j_90603)}; invoke(t216846, NM(2), SITE(136334), t216847, uint32_t(2)); }); });
}
} }
}
} }
{ double k_90608 = 0.0;
for (; (k_90608 < 3.0); (k_90608 = (k_90608 + 1.0))) {
{
Value l_90609 = element(sets2_90602, k_90608);
if (!truthy(lengthOf(l_90609, SITE(136335)))) {
continue;
}
(void)({ const Value t216849 = c2_90594; invoke(t216849, NM(119), SITE(136336), nullptr, uint32_t(0)); });
{ double e_90610 = 0.0;
for (; ({ double t216851 = e_90610; less(Value(t216851), lengthOf(l_90609, SITE(136337)), 0); }); (void)(e_90610 = (e_90610 + 2.0))) {
(void)({ const Value t216852 = c2_90594; ({ const Value t216853[] = {Value((num(add(x02_90583, Value((num(add(element(l_90609, e_90610), Value(0.5))) * gx_90598)))) - (w_90600 / 2.0))), Value((num(add(y02_90585, Value((num(add(element(l_90609, (e_90610 + 1.0)), Value(0.5))) * gy_90599)))) - (h4_90601 / 2.0))), Value(w_90600), Value(h4_90601)}; invoke(t216852, NM(120), SITE(136338), t216853, uint32_t(4)); }); });
} }
(void)({ const Value t216857 = ((k_90608 == 2.0) ? ({ const Value t216854[] = {(truthy(get(self, NM(126), SITE(136339))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3622, undefined, t216854, uint32_t(2)); }) : ({ const Value t216855 = self; ({ const Value t216856[] = {(truthy(k_90608) ? G.COOL2_3625 : tint4_90593), Value((truthy(get(self, NM(126), SITE(136340))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t216855, NM(220), SITE(136341), t216856, uint32_t(3)); }); })); set(c2_90594, NM(27), t216857, SITE(136342)); t216857; });
(void)({ const Value t216858 = c2_90594; invoke(t216858, NM(204), SITE(136343), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 115636
Value f15050(double i_90661, Value sd_90656) { Globals& G = *now_; 
return ({ const Value t216955[] = {sd_90656, Value(2.0), Value(i_90661)}; call(G.hash_268, undefined, t216955, uint32_t(3)); });
}
// more 117431
Value w15213(const Call& c) { (void)c;     Value K2_91390 = c[0]; Value Q6_91391 = c[1]; Value U2_91392 = c[2]; 
return f3499(K2_91390, Q6_91391, 52.0, U2_91392);
}
// roof 120291
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92077 = c[0]; Value i_92078 = c[1]; Value B14_92079 = c[2]; Value T6_92080 = c[3]; Value box11_92081 = c[4]; 
Value P15_92082 = ({ const Value t220444[] = {K2_92077, ({ const Value t220445 = B14_92079; ({ const Value t220446[] = {Value(0.0)}; invoke(t220445, NM(477), SITE(138317), t220446, uint32_t(1)); }); }), ({ const Value t220447 = B14_92079; ({ const Value t220448[] = {Value(0.0)}; invoke(t220447, NM(560), SITE(138318), t220448, uint32_t(1)); }); }), get(B14_92079, NM(302), SITE(138319)), get(T6_92080, NM(190), SITE(138320))}; call(G.pen5_3174, undefined, t220444, uint32_t(5)); }); Value mat5_92083 = Value(function(w15358, "mat5", 1, {K2_92077, T6_92080}, 2));
(void)({ const Value t220449 = Value(function(w15359, "", 1, {T6_92080}, 2)); set(mat5_92083, NM(1750), t220449, SITE(138321)); t220449; });
(void)({ const Value t220450 = G.ROOF3_3811; const Value t220451 = element(t220450, ({ const Value t220452[] = {i_92078}; call(G.kindOf7_3803, undefined, t220452, uint32_t(1)); })); ({ const Value t220453[] = {K2_92077, i_92078, B14_92079, T6_92080, P15_92082, mat5_92083, ({ const Value t220454[] = {Value(22.0)}; call(box11_92081, undefined, t220454, uint32_t(1)); })}; call(t220451, t220450, t220453, uint32_t(7)); }); });
return undefined;
}
// function 120314
Value w15363(const Call& c) { (void)c;   const Value up6_92100 = c.fn->held_()[0]; const Value u_92105 = c.fn->held_()[1];  const Value t220508 = listOf(c[0]); Value x_92106 = element(t220508, 0.0); Value y_92107 = element(t220508, 1.0); Value i_92108 = c[1]; 
return listed({x_92106, add(y_92107, Value(((num(element(element(up6_92100, i_92108), 1.0)) - num(y_92107)) * num(u_92105))))});
}
// function 120323
Value w15365(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92120 = c.fn->held_()[0];  Value x_92121 = c[0]; 
double o_92122 = 0.0; bool busy3_92123 = false;
for (Walk t220515(l_92120); t220515.next();) { Value a2_92124 = t220515.now();
{
if (truthy(({ const Value t220518 = ({ const Value t220517 = ({ const Value t220516 = get(a2_92124, NM(1143), SITE(138354)); truthy(t220516) ? t220516 : get(a2_92124, NM(1152), SITE(138355)); }); truthy(t220517) ? t220517 : get(a2_92124, NM(1135), SITE(138356)); }); truthy(t220518) ? t220518 : Value(less(get(a2_92124, NM(493), SITE(138357)), Value(22.0), 0)); }))) {
continue;
}
double d_92125 = std::fabs((num(get(a2_92124, NM(7), SITE(138358))) - num(x_92121)));
if (truthy(({ const Value t220519 = get(a2_92124, NM(1158), SITE(138359)); !truthy(t220519) ? t220519 : Value((d_92125 < 1.2)); }))) {
(void)(busy3_92123 = true);
} else {
if (!truthy(get(a2_92124, NM(1158), SITE(138360)))) {
(void)(o_92122 = ({ double t220521 = o_92122; Jmax(t220521, num(({ const Value t220520[] = {Value(((1.7 - d_92125) - (Jmax(0.0, (24.6 - num(get(a2_92124, NM(493), SITE(138361))))) * 0.8)))}; call(G.clamp4_264, undefined, t220520, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t220522[] = {Value(o_92122), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t220522, uint32_t(3)); }), Value(busy3_92123)});
}
// add7 120709
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value name_92173 = c[0]; Value q2_92174 = c[1]; Value can5_92175 = c[2]; 
for (Walk t220580(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t220580.next();) { Value k_92176 = t220580.now();
if (equal(Value(kindOf(element(q2_92174, k_92176))), TX(523))) {
(void)({ const Value t220582 = ({ const Value t220581[] = {element(q2_92174, k_92176)}; call(G.P23_2812, undefined, t220581, uint32_t(1)); }); put(q2_92174, k_92176, t220582); t220582; });
}
}
(void)({ const Value t220584 = G.CARS_1592; const Value t220585 = name_92173; Value t220583 = element(t220584, t220585); if (!truthy(t220583)) { t220583 = q2_92174; put(t220584, t220585, t220583); } t220583; });
(void)({ const Value t220587 = G.CAN_1626; const Value t220588 = name_92173; Value t220586 = element(t220587, t220588); if (!truthy(t220586)) { t220586 = can5_92175; put(t220587, t220588, t220586); } t220586; });
return undefined;
}
// B7 121431
Value w15442(const Call& c) { (void)c;     Value w_92550 = c[0]; Value d_92551 = c[1]; Value h4_92552 = c[2]; Value m3_92553 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_92550, d_92551, h4_92552}), m3_92553});
}
// sugi 121976
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92871 = c[0]; 
Value m3_92872 = listed({({ const Value t222146[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3184, undefined, t222146, uint32_t(6)); })}); double n3_92873 = 9.0;
{ double i_92875 = 0.0;
for (; (i_92875 < n3_92873); (i_92875 = (i_92875 + 1.0))) {
{
double u_92876 = (i_92875 / (n3_92873 - 1.0)); double w_92877 = ((0.15 * Jpow((1.0 - u_92876), 0.72)) + 0.018);
for (Walk t222148(listed({Value((-1.0)), Value(1.0)})); t222148.next();) { Value d_92878 = t222148.now();
(void)({ const Value t222149 = m3_92872; ({ const Value t222150[] = {({ const Value t222151[] = {add(Value(({ double t222152 = (num(s2_92871) * 7.0); (t222152 + (i_92875 * 3.0)); })), d_92878), Value(({ double t222154 = (num(d_92878) * w_92877); (t222154 * (0.42 + (0.3 * num(({ const Value t222153[] = {s2_92871, Value(i_92875), add(d_92878, Value(2.0))}; call(G.hash_268, undefined, t222153, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_92876))), Value((w_92877 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3187, undefined, t222151, uint32_t(7)); })}; invoke(t222149, NM(2), SITE(139317), t222150, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222155 = m3_92872; ({ const Value t222156[] = {({ const Value t222157[] = {s2_92871, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t222157, uint32_t(7)); })}; invoke(t222155, NM(2), SITE(139318), t222156, uint32_t(1)); }); });
Value g_92874 = ({ const Value t222158[] = {m3_92872}; call(G.many3_3183, undefined, t222158, uint32_t(1)); });
(void)({ const Value t222159 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_92874, NM(52), t222159, SITE(139319)); t222159; });
(void)({ const double t222160 = 24.0; set(g_92874, NM(56), Value(t222160), SITE(139320)); t222160; });
(void)({ const Value t222161 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_92874, NM(57), t222161, SITE(139321)); t222161; });
return g_92874;
}
// high2 122172
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93037 = c[0]; 
(void)(r4_93037 = Value(std::fabs(num(r4_93037))));
{ double i_93038 = 1.0;
for (; ({ double t222425 = i_93038; less(Value(t222425), lengthOf(G.FUJI_3946, SITE(139397)), 0); }); (i_93038 = (i_93038 + 1.0))) {
if (({ Value t222427 = r4_93037; less(t222427, element(({ Value t222426 = G.FUJI_3946; element(t222426, i_93038); }), 0.0), 0); })) {
{
const Value t222429 = listOf(({ Value t222428 = G.FUJI_3946; element(t222428, (i_93038 - 1.0)); })); Value a2_93039 = element(t222429, 0.0); Value h4_93040 = element(t222429, 1.0); const Value t222431 = listOf(({ Value t222430 = G.FUJI_3946; element(t222430, i_93038); })); Value b_93041 = element(t222431, 0.0); Value g_93042 = element(t222431, 1.0);
return ({ const Value t222432[] = {h4_93040, g_93042, Value(({ double t222433 = (num(r4_93037) - num(a2_93039)); (t222433 / (num(b_93041) - num(a2_93039))); }))}; call(G.mix3_265, undefined, t222432, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// seasonHue 122594
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93063 = c[0]; 
Value d_93064 = ({ const Value t222478[] = {K2_93063}; call(G.dayOf2_3892, undefined, t222478, uint32_t(1)); }); Value r4_93065 = ({ const Value t222479 = G.WHEN_3897; ({ const Value t222480[] = {d_93064}; invoke(t222479, NM(53), SITE(139433), t222480, uint32_t(1)); }); }); double b_93066 = ({ Value t222483 = ({ const Value t222481 = G.WHEN_3897; ({ const Value t222482[] = {d_93064}; invoke(t222481, NM(294), SITE(139434), t222482, uint32_t(1)); }); }); (num(t222483) * (1.0 - num(r4_93065))); }); Value s2_93067 = ({ const Value t222484 = G.WHEN_3897; ({ const Value t222485[] = {Value((num(d_93064) - 5.0))}; invoke(t222484, NM(3350), SITE(139435), t222485, uint32_t(1)); }); });
return listed({({ const Value t222486[] = {({ const Value t222487[] = {({ const Value t222488[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93065}; call(G.rgb9_3899, undefined, t222488, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93066 * 0.85))}; call(G.rgb9_3899, undefined, t222487, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93067) * 0.5))}; call(G.rgb9_3899, undefined, t222486, uint32_t(3)); }), ({ const Value t222489[] = {({ const Value t222490[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93065}; call(G.rgb9_3899, undefined, t222490, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93066 * 0.8))}; call(G.rgb9_3899, undefined, t222489, uint32_t(3)); })});
}
// neon 123300
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93251 = c[0]; Value P15_93252 = c[1]; Value r4_93253 = c[2]; Value i_93254 = c[3]; Value G22_93255 = c[4]; Value X_93256 = c[5]; 
Value u_93257 = ({ const Value t222752[] = {Value(1.0)}; call(r4_93253, undefined, t222752, uint32_t(1)); }); double n3_93258 = (std::fabs(num(i_93254)) * 4.0);
if (less(u_93257, Value(0.1), 0)) {
{
(void)({ const Value t222753[] = {K2_93251, P15_93252, r4_93253, i_93254, G22_93255, X_93256}; call(G.cornershrineOr_3988, undefined, t222753, uint32_t(6)); });
return undefined;
}
}
if (less(u_93257, Value(0.24), 0)) {
{
(void)({ const Value t222754[] = {K2_93251, P15_93252, Value(0.2), Value((num(G22_93255) - 0.4)), i_93254, X_93256, Value((5.0 + double(i32((num(({ const Value t222755[] = {Value(2.0)}; call(r4_93253, undefined, t222755, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3984, undefined, t222754, uint32_t(7)); });
(void)f3851(K2_93251, P15_93252, 2.0, 9.0, (num(G22_93255) - 4.0), 8.5, i_93254);
return undefined;
}
}

if (less(u_93257, Value(0.8), 0)) {
{
double w_93261 = (less(u_93257, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t222756[] = {K2_93251, X_93256, G22_93255, Value(function(w15580, "", 0, {K2_93251, P15_93252, G22_93255, Value(w_93261), Value(n3_93258), X_93256}, 2)), Value(function(w15581, "", 0, {K2_93251, P15_93252, G22_93255, Value(w_93261), Value(n3_93258), X_93256}, 2))}; call(G.pair2_3986, undefined, t222756, uint32_t(5)); });
}
} else {
(void)({ const Value t222757[] = {K2_93251, P15_93252, Value(0.0), G22_93255, Value((n3_93258 + 1.0)), X_93256, made(SHAPE(2206), {Value((7.0 + double(i32((num(({ const Value t222758[] = {Value(3.0)}; call(r4_93253, undefined, t222758, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3982, undefined, t222757, uint32_t(7)); });
}
return undefined;
}
// tunercars 127058
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95033 = c[0]; Value q2_95034 = c[1]; Value T6_95035 = c[2]; 
Value l_95036 = listed({TX(137), TX(139), TX(2438)});
{ double e_95037 = 0.0;
for (; (e_95037 < 2.0); (e_95037 = (e_95037 + 1.0))) {
(void)({ const Value t227619[] = {K2_95033, Value(({ double t227620 = (num(get(q2_95034, NM(103), SITE(142185))) - 2.6); (t227620 + (e_95037 * 5.4)); })), get(q2_95034, NM(493), SITE(142186)), element(l_95036, ({ const Value t227621[] = {({ Value t227622 = get(q2_95034, NM(495), SITE(142187)); add(t227622, Value(e_95037)); }), Value(2.0)}; call(G.mod2_3958, undefined, t227621, uint32_t(2)); })), Value((truthy(e_95037) ? (-1.0) : 1.0)), ({ Value t227623 = get(q2_95034, NM(495), SITE(142188)); add(t227623, Value((e_95037 * 3.0))); })}; call(G.park3_4015, undefined, t227619, uint32_t(6)); });
} }
(void)({ const Value t227624[] = {K2_95033, get(q2_95034, NM(103), SITE(142189)), Value((num(get(q2_95034, NM(493), SITE(142190))) - 0.5)), Value(3.0), get(q2_95034, NM(495), SITE(142191)), Value(5.0), Value(object())}; call(G.crowd3_4014, undefined, t227624, uint32_t(7)); });
if (less(({ const Value t227625[] = {K2_95033}; call(G.eve3_3904, undefined, t227625, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95038 = ({ const Value t227626[] = {K2_95033, T6_95035}; call(G.at11_4051, undefined, t227626, uint32_t(2)); });
(void)({ const Value t227627 = get(K2_95033, NM(186), SITE(142192)); invoke(t227627, NM(35), SITE(142193), nullptr, uint32_t(0)); });
(void)({ const Value t227628 = get(K2_95033, NM(186), SITE(142194)); ({ const Value t227629[] = {({ const Value t227630 = P15_95038; ({ const Value t227631[] = {Value(0.0)}; invoke(t227630, NM(477), SITE(142195), t227631, uint32_t(1)); }); }), ({ const Value t227632 = P15_95038; ({ const Value t227633[] = {Value(0.0)}; invoke(t227632, NM(560), SITE(142196), t227633, uint32_t(1)); }); })}; invoke(t227628, NM(187), SITE(142197), t227629, uint32_t(2)); }); });
(void)({ const Value t227634 = get(K2_95033, NM(186), SITE(142198)); ({ const Value t227635[] = {Value(1.0), Value(0.18)}; invoke(t227634, NM(188), SITE(142199), t227635, uint32_t(2)); }); });
(void)({ const Value t227636[] = {K2_95033, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95038, NM(302), SITE(142200))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t227637[] = {K2_95033}; call(G.eve3_3904, undefined, t227637, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227636, uint32_t(6)); });
(void)({ const Value t227638 = get(K2_95033, NM(186), SITE(142201)); invoke(t227638, NM(40), SITE(142202), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// road5 127322
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95162 = c[0]; Value o_95163 = c[1]; 
(void)({ const Value t227941[] = {K2_95162, o_95163}; call(G.centre_7965, undefined, t227941, uint32_t(2)); });
(void)f3892(K2_95162, o_95163);
(void)f4001(K2_95162);
(void)f3901(K2_95162);
return undefined;
}
// mul2 130514
Value w16074(const Call& c) { (void)c;     Value c2_95921 = c[0]; Value k_95922 = c[1]; 
return listed({Value((num(element(c2_95921, 0.0)) * num(k_95922))), Value((num(element(c2_95921, 1.0)) * num(k_95922))), Value((num(element(c2_95921, 2.0)) * num(k_95922)))});
}
// drum 132978
Value w16264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97109 = c[0]; Value d_97110 = c[1]; Value y02_97111 = c[2]; Value y12_97112 = c[3]; Value r4_97113 = c[4]; Value c2_97114 = c[5]; Value top3_97115 = c[6]; 
if (!truthy(get(self, NM(1849), SITE(144217)))) {
{
(void)({ const Value t230902 = self; ({ const Value t230903[] = {Value((num(X_97109) - num(r4_97113))), add(X_97109, r4_97113), y02_97111, y12_97112, Value((num(d_97110) - num(r4_97113))), ({ const Value t230904[] = {c2_97114, Value(0.92)}; call(G.dim10_4378, undefined, t230904, uint32_t(2)); })}; invoke(t230902, NM(621), SITE(144218), t230903, uint32_t(6)); }); });
(void)({ const Value t230905 = self; ({ const Value t230906[] = {add(X_97109, Value((num(r4_97113) * 0.5))), add(X_97109, r4_97113), y02_97111, y12_97112, Value(((num(d_97110) - num(r4_97113)) - 0.005)), ({ const Value t230907[] = {c2_97114, Value(0.76)}; call(G.dim10_4378, undefined, t230907, uint32_t(2)); })}; invoke(t230905, NM(621), SITE(144219), t230906, uint32_t(6)); }); });
return undefined;
}
}
double n3_97116 = 8.0;
{ double i_97120 = 0.0;
for (; (i_97120 < n3_97116); (i_97120 = (i_97120 + 1.0))) {
(void)({ const Value t230909 = self; ({ const Value t230910[] = {listed({f16265(Value(i_97120), y02_97111, X_97109, r4_97113, d_97110), f16265(Value((i_97120 + 1.0)), y02_97111, X_97109, r4_97113, d_97110), f16265(Value((i_97120 + 1.0)), y12_97112, X_97109, r4_97113, d_97110), f16265(Value(i_97120), y12_97112, X_97109, r4_97113, d_97110)}), ({ const Value t230911[] = {c2_97114, Value((0.84 + (0.14 * std::cos((((i_97120 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4378, undefined, t230911, uint32_t(2)); })}; invoke(t230909, NM(169), SITE(144220), t230910, uint32_t(2)); }); });
} }
if (truthy(top3_97115)) {
for (Walk t230912(listed({Value(0.0), Value(2.0), Value(4.0)})); t230912.next();) { Value i_97121 = t230912.now();
(void)({ const Value t230913 = self; ({ const Value t230914[] = {listed({f16265(i_97121, y12_97112, X_97109, r4_97113, d_97110), f16265(add(i_97121, Value(1.0)), y12_97112, X_97109, r4_97113, d_97110), f16265(add(i_97121, Value(2.0)), y12_97112, X_97109, r4_97113, d_97110), (equal(i_97121, Value(4.0)) ? f16265(Value(7.0), y12_97112, X_97109, r4_97113, d_97110) : f16265(add(i_97121, Value(3.0)), y12_97112, X_97109, r4_97113, d_97110))}), ({ const Value t230915[] = {c2_97114, Value(1.06)}; call(G.dim10_4378, undefined, t230915, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230913, NM(169), SITE(144221), t230914, uint32_t(4)); }); });
}
}
return undefined;
}
// up 133760
Value w16341(const Call& c) { (void)c;     Value X_97667 = c[0]; 
return (less(X_97667, Value(60.0), 0) ? TX(13861) : TX(13862));
}
// a2 135211
Value f16404(Value s2_97974, Value o_97975, Value h4_97976, Value sc_97967, Value out10_97970, Value at19_97969) { 
Value p_97977 = ({ const Value t233240 = sc_97967; ({ const Value t233241[] = {s2_97974, out10_97970}; invoke(t233240, NM(178), SITE(145373), t233241, uint32_t(2)); }); });
return ({ const Value t233242[] = {p_97977, o_97975, add(get(p_97977, NM(542), SITE(145374)), h4_97976)}; call(at19_97969, undefined, t233242, uint32_t(3)); });
}
Value w16404(const Call& c) { (void)c; const Value sc_97967 = c.fn->held_()[0]; const Value out10_97970 = c.fn->held_()[1]; const Value at19_97969 = c.fn->held_()[2]; return Value(f16404(c[0], c[1], c[2], sc_97967, out10_97970, at19_97969)); }
// plant 135663
Value w16436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98069 = c[0]; Value name_98070 = c[1]; Value pick7_98071 = c[2]; 
Value G22_98072 = element(get(K2_98069, NM(580), SITE(145501)), name_98070);
if (!truthy(G22_98072)) {
return null;
}
return ({ const Value t233441 = ({ const Value t233437 = self; ({ const Value t233438[] = {add(TX(2592), name_98070), pick7_98071, Value(function(w16437, "", 1, {G22_98072, pick7_98071, K2_98069, name_98070, self}, 2))}; invoke(t233437, NM(1726), SITE(145502), t233438, uint32_t(3)); }); }); !truthy(t233441) ? t233441 : ({ const Value t233439 = self; ({ const Value t233440[] = {name_98070, pick7_98071}; invoke(t233439, NM(2344), SITE(145503), t233440, uint32_t(2)); }); }); });
}
// function 135690
Value w16440(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98073 = c.fn->held_()[0]; const double k_98078 = num(c.fn->held_()[1]);  const Value t233478 = listOf(c[0]); Value x_98088 = element(t233478, 0.0); Value y_98089 = element(t233478, 1.0); Value i_98090 = c[1]; 
return ({ const Value t233479 = c2_98073; const Value t233480 = element(t233479, (truthy(i_98090) ? TX(257) : TX(258))); ({ const Value t233481[] = {Value(({ double t233482 = (G.CELL16_4466 / 2.0); (t233482 + (num(x_98088) * k_98078)); })), Value(({ double t233483 = (G.CELL16_4466 - 1.0); (t233483 - (num(y_98089) * k_98078)); }))}; call(t233480, t233479, t233481, uint32_t(2)); }); });
}
// function 135820
Value w16456(const Call& c) { (void)c;   Box* k_98225 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98226 = c[0]; 
(void)(k_98225->v = made(SHAPE(2277), {get(K2_98226, NM(580), SITE(145718)), get(K2_98226, NM(581), SITE(145719)), get(K2_98226, NM(1489), SITE(145720)), get(K2_98226, NM(294), SITE(145721)), get(K2_98226, NM(583), SITE(145722))}));
return Value(1.0);
}
// constructor 135872
Value w16463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98249 = c[0]; Value w_98250 = c[1]; Value st6_98251 = c[2]; 
(void)({ const Value t233774 = gl_98249; set(self, NM(522), t233774, SITE(145745)); t233774; });
(void)({ const Value t233775 = w_98250; set(self, NM(4), t233775, SITE(145746)); t233775; });
(void)({ const Value t233776 = st6_98251; set(self, NM(268), t233776, SITE(145747)); t233776; });
(void)({ const Value t233777 = construct(global(NM(679), SITE(145748)), nullptr, uint32_t(0)); set(self, NM(2796), t233777, SITE(145749)); t233777; });
(void)({ const Value t233782 = ({ const Value t233780 = ({ const Value t233778 = global(NM(5), SITE(145750)); ({ const Value t233779[] = {TX(19)}; invoke(t233778, NM(41), SITE(145751), t233779, uint32_t(1)); }); }); ({ const Value t233781[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233780, NM(43), SITE(145752), t233781, uint32_t(2)); }); }); set(self, NM(186), t233782, SITE(145753)); t233782; });
(void)({ const Value t233787 = ({ const Value t233785 = ({ const Value t233783 = global(NM(5), SITE(145754)); ({ const Value t233784[] = {TX(19)}; invoke(t233783, NM(41), SITE(145755), t233784, uint32_t(1)); }); }); ({ const Value t233786[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233785, NM(43), SITE(145756), t233786, uint32_t(2)); }); }); set(self, NM(1801), t233787, SITE(145757)); t233787; });
(void)({ const Value t233788 = null; set(self, NM(3422), t233788, SITE(145758)); t233788; });
return self;
}
// veil 136043
Value w16498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98416 = c[0]; Value b_98417 = c[1]; Value c2_98418 = c[2]; Value d_98419 = c[3]; Value col_98420 = c[4]; Value ka_98421 = c[5]; Value t234030 = c[6]; if (t234030.undef()) t234030 = ka_98421; Value kb_98422 = t234030; Value t234031 = c[7]; if (t234031.undef()) t234031 = kb_98422; Value kc_98423 = t234031; Value t234032 = c[8]; if (t234032.undef()) t234032 = ka_98421; Value kd_98424 = t234032; 
Value q2_98425 = Value(function(w16499, "q2", 2, {col_98420, self}, 2));
(void)({ const Value t234033[] = {a2_98416, ka_98421}; call(q2_98425, undefined, t234033, uint32_t(2)); });
(void)({ const Value t234034[] = {b_98417, kb_98422}; call(q2_98425, undefined, t234034, uint32_t(2)); });
(void)({ const Value t234035[] = {c2_98418, kc_98423}; call(q2_98425, undefined, t234035, uint32_t(2)); });
(void)({ const Value t234036[] = {a2_98416, ka_98421}; call(q2_98425, undefined, t234036, uint32_t(2)); });
(void)({ const Value t234037[] = {c2_98418, kc_98423}; call(q2_98425, undefined, t234037, uint32_t(2)); });
(void)({ const Value t234038[] = {d_98419, kd_98424}; call(q2_98425, undefined, t234038, uint32_t(2)); });
return undefined;
}
// field 136064
Value w16504(const Call& c) { (void)c; Value self = c.self;    Value P15_98439 = c[0]; Value top3_98440 = c[1]; Value put7_98441 = c[2]; 
return Value(function(w16505, "RING", 3, {}, 2));
}
// function 136173
Value w16537(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_98578 = c.fn->held_()[0]; const Value i_98583 = c.fn->held_()[1]; const Value lats_98569 = c.fn->held_()[2]; const Value l_98567 = c.fn->held_()[3]; const Value h4_98551 = c.fn->held_()[4]; const Value s2_98582 = c.fn->held_()[5]; const Value side8_98577 = c.fn->held_()[6]; const Value base11_98565 = c.fn->held_()[7];  Value v_98584 = c[0]; Value j_98585 = c[1]; 
Value p_98586 = element(R6_98578, i_98583); double up6_98587 = (truthy(j_98585) ? std::fabs(({ double t234456 = ({ Value t234453 = element(p_98586, ({ Value t234452 = add(j_98585, Value(1.0)); Jmin(num(t234452), (num(lengthOf(lats_98569, SITE(146143))) - 1.0)); })); (num(t234453) - num(element(p_98586, (num(j_98585) - 1.0)))); }); (t234456 / ({ Value t234455 = element(lats_98569, ({ Value t234454 = add(j_98585, Value(1.0)); Jmin(num(t234454), (num(lengthOf(lats_98569, SITE(146144))) - 1.0)); })); (num(t234455) - num(element(lats_98569, (num(j_98585) - 1.0)))); })); })) : 0.1); double i0_98588 = Jmax(0.0, (num(i_98583) - 1.0)); double i1_98589 = ({ double t234457 = (num(lengthOf(l_98567, SITE(146145))) - 1.0); Jmin(t234457, num(add(i_98583, Value(1.0)))); }); double al_98590 = ({ double t234460 = ({ Value t234458 = element(element(R6_98578, i1_98589), j_98585); (num(t234458) - num(element(element(R6_98578, i0_98588), j_98585))); }); (t234460 / Jmax(0.5, ({ Value t234459 = element(l_98567, i1_98589); (num(t234459) - num(element(l_98567, i0_98588))); }))); }); Value sh4_98591 = ({ const Value t234461[] = {Value((({ double t234466 = (((0.96 - (0.2 * up6_98587)) - ((0.16 * al_98590) * ((al_98590 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t234462[] = {get(h4_98551, NM(492), SITE(146146)), Value(72.0), Value((({ double t234463 = (num(s2_98582) / 70.0); (t234463 + ((num(side8_98577) * num(v_98584)) / 40.0)); }) + 90.0))}; call(G.noise_269, undefined, t234462, uint32_t(3)); })))); (t234466 + (0.1 * num(({ const Value t234464[] = {get(h4_98551, NM(492), SITE(146147)), Value(74.0), Value((({ double t234465 = (num(s2_98582) / 19.0); (t234465 + ((num(side8_98577) * num(v_98584)) / 13.0)); }) + 400.0))}; call(G.noise_269, undefined, t234464, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_264, undefined, t234461, uint32_t(3)); });
return ({ const Value t234467[] = {base11_98565, sh4_98591}; call(G.dim12_4476, undefined, t234467, uint32_t(2)); });
}
// function 136583
Value w16654(const Call& c) { (void)c;   const Value o_99193 = c.fn->held_()[0];  Value f3_99196 = c[0]; 
return add(({ const Value t235123[] = {f3_99196}; call(o_99193, undefined, t235123, uint32_t(1)); }), Value(0.8));
}
// function 136972
Value w16709(const Call& c) { (void)c;   const double o0_99491 = num(c.fn->held_()[0]);  Value e_99494 = c[0]; 
return listed({Value(({ double t235652 = ({ double t235651 = (num(get(e_99494, NM(103), SITE(147061))) - o0_99491); Jhypot(t235651, num(get(e_99494, NM(493), SITE(147062)))); }); (t235652 + (equal(get(get(e_99494, NM(550), SITE(147063)), NM(83), SITE(147064)), TX(1531)) ? 400.0 : 0.0)); })), e_99494});
}
// water 141359
Value w16961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100539 = c[0]; Value z_100540 = c[1]; Value h4_100541 = c[2]; Value t237725 = c[3]; if (t237725.undef()) t237725 = Value(false); Value true__100542 = t237725; 
Value w_100543 = get(self, NM(4), SITE(148630)); Value l_100544 = get(self, NM(104), SITE(148631)); const Value t237728 = listOf(({ const Value t237726 = w_100543; ({ const Value t237727[] = {X_100539}; invoke(t237726, NM(684), SITE(148632), t237727, uint32_t(1)); }); })); Value a2_100545 = element(t237728, 0.0); Value b_100546 = element(t237728, 1.0); Value t_100547 = element(t237728, 2.0); Value A3_100548 = element(get(l_100544, NM(646), SITE(148633)), a2_100545); Value B14_100549 = element(get(l_100544, NM(646), SITE(148634)), b_100546); Value rv_100550 = ({ const Value t237729 = get(A3_100548, NM(701), SITE(148635)); truthy(t237729) ? t237729 : get(B14_100549, NM(701), SITE(148636)); });
if (truthy(({ const Value t237730 = rv_100550; !truthy(t237730) ? t237730 : Value(less(h4_100541, get(rv_100550, NM(702), SITE(148637)), 0)); }))) {
return get(rv_100550, NM(702), SITE(148638));
}
if ((less(h4_100541, Value(0.2), 0) && less(({ const Value t237731 = l_100544; ({ const Value t237732[] = {X_100539, z_100540, listed({a2_100545, b_100546, t_100547})}; invoke(t237731, NM(3257), SITE(148639), t237732, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t237738 = less(z_100540, Value(45.0), 1); !t237738 ? Value(t237738) : ({ Value t237734; t237734 = ({ const Value t237735 = get(l_100544, NM(615), SITE(148640)); const Value t237736 = get(t237735, NM(754), SITE(148641)); if (t237736.none()) goto L237733; ({ const Value t237737[] = {X_100539, z_100540}; call(t237736, t237735, t237737, uint32_t(2)); }); }); L237733: t237734; }); }))) {
return (truthy(true__100542) ? ({ const Value t237739 = get(l_100544, NM(615), SITE(148642)); ({ const Value t237740[] = {X_100539, z_100540}; invoke(t237739, NM(81), SITE(148643), t237740, uint32_t(2)); }); }) : h4_100541);
}
return null;
}
// lift6 142147
double f17118(Value X_101297, Value g_101280, Value to2_101283) { 
double u_101298 = 0.0;
if (!truthy(get(g_101280, NM(83), SITE(150047)))) {
for (Walk t239367(to2_101283); t239367.next();) { Value i_101299 = t239367.now();
(void)(u_101298 = ({ double t239368 = u_101298; Jmax(t239368, (1.0 - ((less(X_101297, add(get(i_101299, NM(103), SITE(150051)), Value(0.1)), 2) ? (num(get(i_101299, NM(103), SITE(150048))) - num(X_101297)) : (less(X_101297, Value((num(get(i_101299, NM(101), SITE(150050))) - 0.1)), 3) ? (num(X_101297) - num(get(i_101299, NM(101), SITE(150049)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101298);
}
// X 142428
double f17159(Value q2_101629, Value ch2_101592) { 
return ({ Value t239933 = ({ Value t239932 = get(ch2_101592, NM(486), SITE(150553)); add(t239932, get(ch2_101592, NM(101), SITE(150554))); }); (num(t239933) - num(get(q2_101629, NM(103), SITE(150555)))); });
}
// want 143035
Value w17235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102198 = c[0]; Value most2_102199 = c[1]; Value t241033 = c[2]; if (t241033.undef()) t241033 = Value(0.0); Value lead_102200 = t241033; 
if (truthy(({ const Value t241034 = lengthOf(get(get(self, NM(268), SITE(151856)), NM(3378), SITE(151857)), SITE(151858)); !truthy(t241034) ? t241034 : Value(!truthy(get(self, NM(1567), SITE(151859)))); }))) {
return ({ const Value t241035 = get(self, NM(268), SITE(151860)); ({ const Value t241036[] = {Value(4.0)}; invoke(t241035, NM(1544), SITE(151861), t241036, uint32_t(1)); }); });
}
Box* n3_102201 = box(Value(0.0));
Value ring7_102202 = Value(function(w17236, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102201), 0), most2_102199, self}, 2));
Value S44_102203 = add(s2_102198, Value(Jmax(0.0, num(lead_102200)))); double B14_102204 = ((num(s2_102198) - 30.0) + Jmin(0.0, num(lead_102200)));
(void)({ const Value t241037[] = {get(self, NM(450), SITE(151862)), Value(std::floor((B14_102204 / G.PIECE_4679))), Value(std::floor(({ Value t241038 = add(S44_102203, Value(700.0)); (num(t241038) / G.PIECE_4679); }))), Value(function(w17237, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102202, undefined, t241037, uint32_t(5)); });
(void)({ const Value t241039[] = {get(self, NM(53), SITE(151863)), Value(std::floor((B14_102204 / G.WOOD7_4683))), Value(std::floor(({ Value t241040 = add(S44_102203, Value(900.0)); (num(t241040) / G.WOOD7_4683); }))), Value(function(w17238, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102202, undefined, t241039, uint32_t(5)); });
double a2_102205 = std::floor((B14_102204 / G.PIECE_4679)); double e_102206 = ({ double t241042 = std::ceil(({ Value t241041 = add(S44_102203, Value(G.SEE2_4680)); (num(t241041) / G.DEEP4_4681); })); (t241042 * G.DEEP4_4681); });
(void)({ const Value t241043[] = {get(self, NM(450), SITE(151864)), Value(a2_102205), Value(((e_102206 / G.PIECE_4679) - 1.0)), Value(function(w17239, "", 1, {self}, 2))}; call(ring7_102202, undefined, t241043, uint32_t(4)); });
(void)({ const Value t241044[] = {get(self, NM(62), SITE(151865)), Value(std::floor(({ Value t241045 = add(s2_102198, Value(G.SEE2_4680)); (num(t241045) / G.DEEP4_4681); }))), Value(std::floor(({ Value t241046 = add(S44_102203, Value(G.FAR9_4682)); (num(t241046) / G.DEEP4_4681); }))), Value(function(w17240, "", 1, {self}, 2))}; call(ring7_102202, undefined, t241044, uint32_t(4)); });
(void)({ const Value t241047[] = {get(self, NM(53), SITE(151866)), Value(std::floor((B14_102204 / G.WOOD7_4683))), Value(std::floor(({ Value t241048 = add(S44_102203, Value(G.TREES3_4684)); (num(t241048) / G.WOOD7_4683); }))), Value(function(w17241, "", 1, {self}, 2))}; call(ring7_102202, undefined, t241047, uint32_t(4)); });
return n3_102201->v;
}
// cut3 143557
Value f17274(Value e_102410, Value yaw_102373) { Globals& G = *now_; 
return listed({({ const Value t241855[] = {Value((num(yaw_102373) - num(get(e_102410, NM(60), SITE(152760)))))}; call(G.wrap_4723, undefined, t241855, uint32_t(1)); }), Value(0.0), Value(({ Value t241856 = get(e_102410, NM(586), SITE(152761)); (num(t241856) / num(get(e_102410, NM(997), SITE(152762)))); })), Value(({ Value t241857 = get(e_102410, NM(586), SITE(152763)); (num(t241857) / num(get(e_102410, NM(3519), SITE(152764)))); }))});
}
// gb 143676
Value w17297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102489 = c[0]; Value y02_102490 = c[1]; Value y12_102491 = c[2]; Value stops2_102492 = c[3]; 
(void)({ const Value t242005 = self; ({ const Value t242006[] = {element(({ const Value t242007[] = {d_102489}; call(G.path3_4737, undefined, t242007, uint32_t(1)); }), 1.0), ({ const Value t242008 = get(self, NM(186), SITE(152872)); ({ const Value t242009[] = {Value(0.0), y02_102490, Value(0.0), y12_102491}; invoke(t242008, NM(301), SITE(152873), t242009, uint32_t(4)); }); }), stops2_102492}; invoke(t242005, NM(3548), SITE(152874), t242006, uint32_t(3)); }); });
return undefined;
}
// function 143695
Value w17302(const Call& c) { (void)c;     Value n3_102510 = c[0]; 
return Value((num(n3_102510) * 0.86));
}
// function 146439
Value w17528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103460 = c.fn->held_()[0]; const Value S44_103476 = c.fn->held_()[1]; const Value time_103463 = c.fn->held_()[2]; const Value spot7_103464 = c.fn->held_()[3]; const double jr_103477 = num(c.fn->held_()[4]);  Value g_103478 = c[0]; Value k_103479 = c[1]; 
if ((less(g_103478, Value((num(s2_103460) - 4.0)), 0) || less(g_103478, add(s2_103460, Value(900.0)), 1))) {
return undefined;
}
Value o_103480 = element(get(S44_103476, NM(171), SITE(154615)), k_103479); bool move3_103481 = (std::fabs(num(element(get(S44_103476, NM(296), SITE(154616)), k_103479))) > 0.01); double n3_103482 = (less(o_103480, Value(0.97), 1) ? 0.0 : ((move3_103481 || less(o_103480, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103483 = (!(n3_103482 == 1.0) || (Jmod((num(time_103463) * 3.0), 1.0) < 0.6)); Value C7_103484 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103482); double near15_103485 = (1.0 - num(({ const Value t244135[] = {Value((num(g_103478) - num(s2_103460))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t244135, uint32_t(3)); })));
{ double j_103486 = 0.0;
for (; (j_103486 < 3.0); (j_103486 = (j_103486 + 1.0))) {
{
bool lit8_103487 = ((j_103486 == n3_103482) && on14_103483); Value c2_103488 = ({ Value t244137 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t244137, j_103486); });
(void)({ const Value t244138[] = {Value((num(g_103478) - 1.17)), Value(((j_103486 - 1.0) * 0.58)), Value(5.9), Value((lit8_103487 ? 0.24 : 0.17)), c2_103488, Value((lit8_103487 ? 1.0 : 0.1))}; call(spot7_103464, undefined, t244138, uint32_t(6)); });
(void)({ const Value t244139[] = {Value((num(g_103478) - 1.06)), Value((jr_103477 - 0.02)), Value((2.4 + (j_103486 * 0.56))), Value((lit8_103487 ? 0.22 : 0.15)), c2_103488, Value((lit8_103487 ? 1.0 : 0.1))}; call(spot7_103464, undefined, t244139, uint32_t(6)); });
if (lit8_103487) {
{
(void)({ const Value t244140[] = {Value((num(g_103478) - 1.2)), Value(((j_103486 - 1.0) * 0.58)), Value(5.9), ({ const Value t244141[] = {Value(1.6), Value(0.8), Value(near15_103485)}; call(G.mix3_265, undefined, t244141, uint32_t(3)); }), c2_103488, Value(0.5)}; call(spot7_103464, undefined, t244140, uint32_t(6)); });
(void)({ const Value t244142[] = {Value((num(g_103478) - 1.1)), Value((jr_103477 - 0.02)), Value((2.4 + (j_103486 * 0.56))), Value(1.1), c2_103488, Value(0.4)}; call(spot7_103464, undefined, t244142, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103484; undefined; });
return undefined;
}
// pair 147905
Value w17611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104060 = c[0]; Value P15_104061 = c[1]; Value l_104062 = c[2]; Value z_104063 = c[3]; Value r4_104064 = c[4]; Value c2_104065 = c[5]; Value a2_104066 = c[6]; Value run9_104067 = c[7]; 
for (Walk t245813(((std::fabs(num(get(l_104062, NM(7), SITE(156167)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104062, NM(7), SITE(156165)), Value((-num(get(l_104062, NM(7), SITE(156166)))))}))); t245813.next();) { Value x_104068 = t245813.now();
{
Value p_104069 = ({ const Value t245814[] = {x_104068, get(l_104062, NM(8), SITE(156168)), z_104063}; call(P15_104061, undefined, t245814, uint32_t(3)); });
(void)({ const Value t245815 = A3_104060; ({ const Value t245816[] = {p_104069, r4_104064, c2_104065, a2_104066}; invoke(t245815, NM(1044), SITE(156169), t245816, uint32_t(4)); }); });
if (truthy(run9_104067)) {
(void)({ const Value t245817 = A3_104060; ({ const Value t245818[] = {p_104069, Value(Jmin(0.16, (num(r4_104064) * 0.26))), c2_104065, Value((num(a2_104066) * 0.8)), run9_104067}; invoke(t245817, NM(1579), SITE(156170), t245818, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 148984
Value w17697(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104448 = c.fn->held_()[0];   
return f4881(self, st6_104448);
}
// function 149503
Value w17752(const Call& c) { (void)c;     Value l2_104898 = c[0]; 
return Value((equal(get(l2_104898, NM(83), SITE(158279)), TX(117)) || equal(get(l2_104898, NM(83), SITE(158280)), TX(364))));
}
// reds_ 149567
Value w17761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104951 = c[0]; 
Value at19_104952 = ({ const Value t248310 = self; Value t248309 = get(t248310, NM(3690), SITE(158346)); if (!truthy(t248309)) { t248309 = ({ const Value t248311[] = {Value(12.0)}; construct(global(NM(205), SITE(158348)), t248311, uint32_t(1)); }); set(t248310, NM(3690), t248309, SITE(158347)); } t248309; }); double on14_104953 = (0.55 * num(({ const Value t248312[] = {get(L5_104951, NM(65), SITE(158349)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248312, uint32_t(3)); }))); Value O2_104954 = get(self, NM(1186), SITE(158350));
(void)({ const Value t248313 = at19_104952; ({ const Value t248314[] = {Value(0.0)}; invoke(t248313, NM(204), SITE(158351), t248314, uint32_t(1)); }); });
if ((on14_104953 < 0.01)) {
return at19_104952;
}
double n3_104955 = 0.0;
for (Walk t248315(({ Arr* t248316 = array(2); t248316->push(({ const bool t248317 = !truthy(get(self, NM(3613), SITE(158352))); !t248317 ? Value(t248317) : get(O2_104954, NM(1062), SITE(158353)); })); spread(t248316, get(O2_104954, NM(117), SITE(158354))); Value{t248316}; })); t248315.next();) { Value q2_104956 = t248315.now();
{
if ((n3_104955 > 2.0)) {
break;
}
if (truthy(({ const Value t248321 = ({ const Value t248320 = ({ const Value t248319 = ({ const bool t248318 = !truthy(q2_104956); t248318 ? Value(t248318) : get(q2_104956, NM(126), SITE(158355)); }); truthy(t248319) ? t248319 : Value(!(truthy(get(q2_104956, NM(171), SITE(158359))) ? less(get(get(q2_104956, NM(171), SITE(158356)), NM(392), SITE(158357)), Value(0.3), 1) : less(get(q2_104956, NM(392), SITE(158358)), Value(0.05), 1))); }); truthy(t248320) ? t248320 : Value(less(get(q2_104956, NM(550), SITE(158360)), Value(60.0), 1)); }); truthy(t248321) ? t248321 : Value(less(get(q2_104956, NM(550), SITE(158361)), Value((-12.0)), 0)); }))) {
continue;
}
double z_104957 = ((num(get(get(q2_104956, NM(124), SITE(158362)), NM(85), SITE(158363))) / 2.0) + 0.2);
(void)({ const Value t248322 = at19_104952; ({ const Value t248323[] = {listed({Value(({ double t248325 = ({ Value t248324 = get(q2_104956, NM(7), SITE(158364)); (num(t248324) - (std::sin(num(get(q2_104956, NM(60), SITE(158365)))) * z_104957)); }); (t248325 - num(element(get(self, NM(287), SITE(158366)), 0.0))); })), Value(({ Value t248326 = add(get(q2_104956, NM(8), SITE(158367)), Value(0.75)); (num(t248326) - num(element(get(self, NM(287), SITE(158368)), 1.0))); })), Value(({ Value t248328 = ({ Value t248327 = get(q2_104956, NM(493), SITE(158369)); add(t248327, Value((std::cos(num(get(q2_104956, NM(60), SITE(158370)))) * z_104957))); }); (num(t248328) - num(element(get(self, NM(287), SITE(158371)), 2.0))); })), Value(on14_104953)}), Value((({ const double t248329 = n3_104955; n3_104955 = (t248329 + 1.0); t248329; }) * 4.0))}; invoke(t248322, NM(76), SITE(158372), t248323, uint32_t(2)); }); });
}
}
return at19_104952;
}
// canopy 152687
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106385 = c[0]; Value dt_106386 = c[1]; Value v_106387 = c[2]; 
Value c2_106388 = get(self, NM(1929), SITE(161421));
if (!truthy(c2_106388)) {
return undefined;
}
(void)({ const Value t252174 = c2_106388; const Value t252176 = get(t252174, NM(174), SITE(161422)); const Value t252177 = add(t252176, dt_106386); set(t252174, NM(174), t252177, SITE(161423)); t252177; });
if (truthy(get(c2_106388, NM(2324), SITE(161424)))) {
{
(void)({ const Value t252178 = c2_106388; const Value t252180 = get(t252178, NM(2863), SITE(161425)); const double t252181 = (num(t252180) - ({ Value t252182 = get(c2_106388, NM(2863), SITE(161426)); (num(t252182) * Jmin(1.0, (num(dt_106386) * 1.6))); })); set(t252178, NM(2863), Value(t252181), SITE(161427)); t252181; });
(void)({ const Value t252183 = c2_106388; const Value t252185 = get(t252183, NM(850), SITE(161428)); const Value t252186 = add(t252185, Value((({ double t252187 = ((-G.G16_5010) * 0.22); (t252187 - (num(get(c2_106388, NM(850), SITE(161429))) * 0.9)); }) * num(dt_106386)))); set(t252183, NM(850), t252186, SITE(161430)); t252186; });
(void)({ const Value t252188 = c2_106388; const Value t252190 = get(t252188, NM(7), SITE(161431)); const Value t252191 = add(t252190, Value((num(({ Value t252192 = get(c2_106388, NM(2863), SITE(161432)); add(t252192, Value((num(get(self, NM(578), SITE(161433))) * 0.6))); })) * num(dt_106386)))); set(t252188, NM(7), t252191, SITE(161434)); t252191; });
(void)({ const double t252194 = Jmax(0.12, num(({ Value t252193 = get(c2_106388, NM(8), SITE(161435)); add(t252193, Value((num(get(c2_106388, NM(850), SITE(161436))) * num(dt_106386)))); }))); set(c2_106388, NM(8), Value(t252194), SITE(161437)); t252194; });
(void)({ const Value t252195 = c2_106388; const Value t252197 = get(t252195, NM(60), SITE(161438)); const Value t252198 = add(t252197, Value((num(dt_106386) * (less(get(c2_106388, NM(8), SITE(161439)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t252195, NM(60), t252198, SITE(161440)); t252198; });
return undefined;
}
}
double want_106389 = (truthy(get(self, NM(2195), SITE(161442))) ? 0.0 : ({ Value t252201 = ({ const Value t252199[] = {Value((num(get(c2_106388, NM(174), SITE(161441))) / 0.55))}; call(G.ease10_5015, undefined, t252199, uint32_t(1)); }); (num(t252201) * num(({ const Value t252200[] = {Value(((num(v_106387) - 4.0) / 7.0))}; call(G.clamp19_5013, undefined, t252200, uint32_t(1)); }))); })); double W9_106390 = 2.3; double size2_106391 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t252202 = get(get(self, NM(3738), SITE(161443)), NM(2518), SITE(161444)); truthy(t252202) ? t252202 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106392 = add(get(get(get(self, NM(3448), SITE(161445)), NM(1929), SITE(161446)), NM(8), SITE(161447)), Value(0.1));
(void)({ const Value t252203 = c2_106388; const Value t252205 = get(t252203, NM(280), SITE(161448)); const Value t252206 = add(t252205, Value(({ double t252207 = (want_106389 - num(get(c2_106388, NM(280), SITE(161449)))); (t252207 * Jmin(1.0, (num(dt_106386) * (less(Value(want_106389), get(c2_106388, NM(280), SITE(161450)), 1) ? 14.0 : 2.2)))); }))); set(t252203, NM(280), t252206, SITE(161451)); t252206; });
(void)({ const Value t252208 = c2_106388; const Value t252210 = get(t252208, NM(3763), SITE(161452)); const Value t252211 = add(t252210, Value((({ double t252216 = ({ double t252212 = (((-num(get(c2_106388, NM(60), SITE(161453)))) * W9_106390) * W9_106390); (t252212 - (num(get(c2_106388, NM(3763), SITE(161454))) * 0.35)); }); (t252216 + ({ double t252215 = ({ double t252214 = (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0); (t252214 * num(({ const Value t252213[] = {Value((num(v_106387) / 30.0))}; call(G.clamp19_5013, undefined, t252213, uint32_t(1)); }))); }); (t252215 * num(get(c2_106388, NM(280), SITE(161455)))); })); }) * num(dt_106386)))); set(t252208, NM(3763), t252211, SITE(161456)); t252211; });
(void)({ const Value t252219 = ({ const Value t252217[] = {({ Value t252218 = get(c2_106388, NM(60), SITE(161457)); add(t252218, Value((num(get(c2_106388, NM(3763), SITE(161458))) * num(dt_106386)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_5013, undefined, t252217, uint32_t(3)); }); set(c2_106388, NM(60), t252219, SITE(161459)); t252219; });
(void)({ const double t252220 = (size2_106391 / 2.0); set(c2_106388, NM(61), Value(t252220), SITE(161460)); t252220; });
bool down5_106393 = (less(get(c2_106388, NM(280), SITE(161461)), Value(0.35), 0) && less(get(c2_106388, NM(174), SITE(161462)), Value(0.6), 1));
(void)({ const double t252222 = Jmin((3.2 + (size2_106391 * 2.2)), (0.5 + ({ Value t252221 = get(c2_106388, NM(174), SITE(161463)); (num(t252221) * Jmax(8.0, (num(v_106387) * 0.7))); }))); set(c2_106388, NM(550), Value(t252222), SITE(161464)); t252222; });
(void)({ const double t252229 = (down5_106393 ? Jmax(0.1, ({ Value t252223 = get(c2_106388, NM(140), SITE(161465)); (num(t252223) - (num(dt_106386) * 1.1)); })) : ({ double t252228 = ((({ Value t252224 = get(c2_106388, NM(61), SITE(161466)); (num(t252224) * num(get(c2_106388, NM(280), SITE(161467)))); }) * 0.9) + 0.05); Jmax(t252228, num(({ const Value t252225[] = {get(c2_106388, NM(140), SITE(161468)), ({ Value t252227 = add(y02_106392, Value(0.25)); add(t252227, Value(({ double t252226 = std::sin(num(get(c2_106388, NM(60), SITE(161469)))); (t252226 * num(get(c2_106388, NM(550), SITE(161470)))); }))); }), Value(Jmin(1.0, (num(dt_106386) * 9.0)))}; call(G.mix12_5014, undefined, t252225, uint32_t(3)); }))); })); set(c2_106388, NM(140), Value(t252229), SITE(161471)); t252229; });
return undefined;
}
// bulbs 155384
Value w18191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107801 = c[0]; Value high4_107802 = c[1]; Value w_107803 = c[2]; Value h4_107804 = c[3]; 
Value v_107805 = ({ Value t256310; t256310 = ({ const Value t256311 = get(get(A3_107801, NM(522), SITE(165425)), NM(3575), SITE(165426)); if (t256311.none()) goto L256309; get(t256311, NM(603), SITE(165427)); }); L256309: t256310; }); Value m3_107806 = get(get(A3_107801, NM(4), SITE(165428)), NM(482), SITE(165429));
if ((!truthy(v_107805) || !truthy(m3_107806))) {
return null;
}
double a2_107807 = 1000000000.0; double b_107808 = (-1000000000.0);
for (Walk t256312(listed({Value(0.86), Value(2.74)})); t256312.next();) { Value u_107809 = t256312.now();
{
Value p_107810 = ({ const Value t256313 = get(A3_107801, NM(1556), SITE(165430)); ({ const Value t256314[] = {add(get(m3_107806, NM(103), SITE(165431)), Value(11.0)), Value((-1.85)), u_107809}; invoke(t256313, NM(1044), SITE(165432), t256314, uint32_t(3)); }); }); double x_107811 = ({ Value t256315 = element(p_107810, 0.0); (num(t256315) - num(element(get(A3_107801, NM(287), SITE(165433)), 0.0))); }); double y_107812 = ({ Value t256316 = element(p_107810, 1.0); (num(t256316) - num(element(get(A3_107801, NM(287), SITE(165434)), 1.0))); }); double z_107813 = ({ Value t256317 = element(p_107810, 2.0); (num(t256317) - num(element(get(A3_107801, NM(287), SITE(165435)), 2.0))); }); Value k_107814 = ({ double t256320 = ({ double t256319 = ({ double t256318 = (num(element(v_107805, 3.0)) * x_107811); (t256318 + (num(element(v_107805, 7.0)) * y_107812)); }); (t256319 + (num(element(v_107805, 11.0)) * z_107813)); }); add(Value(t256320), element(v_107805, 15.0)); });
if (less(k_107814, Value(1.0), 0)) {
return null;
}
Value q2_107815 = add(high4_107802, Value(({ double t256324 = ((1.0 - (num(({ double t256323 = ({ double t256322 = ({ double t256321 = (num(element(v_107805, 1.0)) * x_107811); (t256321 + (num(element(v_107805, 5.0)) * y_107812)); }); (t256322 + (num(element(v_107805, 9.0)) * z_107813)); }); add(Value(t256323), element(v_107805, 13.0)); })) / num(k_107814))) / 2.0); (t256324 * (num(h4_107804) - num(high4_107802))); })));
(void)(a2_107807 = Jmin(a2_107807, num(q2_107815)));
(void)(b_107808 = Jmax(b_107808, num(q2_107815)));
}
}
return listed({Value(a2_107807), Value(b_107808)});
}
// function 155586
Value w18204(const Call& c) { (void)c;     Value c2_107857 = c[0]; 
return Value(equal(get(get(c2_107857, NM(1266), SITE(165557)), NM(3859), SITE(165558)), Value(5.0)));
}
// write 155614
Value w18216(const Call& c) { (void)c;     Value k_107871 = c[0]; Value v_107872 = c[1]; 
{ try {
(void)({ const Value t256470 = global(NM(3860), SITE(165578)); ({ const Value t256471[] = {k_107871, ({ const Value t256472 = global(NM(2604), SITE(165579)); ({ const Value t256473[] = {v_107872}; invoke(t256472, NM(2605), SITE(165580), t256473, uint32_t(1)); }); })}; invoke(t256470, NM(3863), SITE(165581), t256471, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t256469) { (void)t256469; 
return Value(false);
} }
}
// constructor 155783
Value w18246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107912 = c[0]; Value app_107913 = c[1]; 
(void)({ const Value t256618 = el2_107912; set(self, NM(605), t256618, SITE(165698)); t256618; });
(void)({ const Value t256619 = app_107913; set(self, NM(3849), t256619, SITE(165699)); t256619; });
(void)({ const Value t256620 = TX(14142); set(el2_107912, NM(108), t256620, SITE(165700)); t256620; });
(void)({ const Value t256621 = get(el2_107912, NM(2606), SITE(165701)); set(self, NM(100), t256621, SITE(165702)); t256621; });
(void)({ const Value t256622 = get(el2_107912, NM(2571), SITE(165703)); set(self, NM(476), t256622, SITE(165704)); t256622; });
(void)({ Value t256624 = get(self, NM(100), SITE(165705)); ({ const Value t256623 = Value(function(w18247, "", 1, {app_107913, self}, 2)); set(t256624, NM(3866), t256623, SITE(165706)); t256623; }); });
(void)({ const Value t256625 = self; invoke(t256625, NM(3867), SITE(165707), nullptr, uint32_t(0)); });
return self;
}
// clamp23 156365
Value w18319(const Call& c) { (void)c;     Value x_108116 = c[0]; Value t257236 = c[1]; if (t257236.undef()) t257236 = Value(0.0); Value a2_108117 = t257236; Value t257237 = c[2]; if (t257237.undef()) t257237 = Value(1.0); Value b_108118 = t257237; 
return (less(x_108116, a2_108117, 0) ? a2_108117 : (less(x_108116, b_108118, 1) ? b_108118 : x_108116));
}
// function 158565
Value w18506(const Call& c) { (void)c;   const Value stay_108926 = c.fn->held_()[0];  const Value t259746 = listOf(c[0]); Value k2_108929 = element(t259746, 0.0); 
return ({ const Value t259747 = stay_108926; ({ const Value t259748[] = {k2_108929}; invoke(t259747, NM(84), SITE(168920), t259748, uint32_t(1)); }); });
}
// function 159619
Value w18711(const Call& c) { (void)c;     Value e_109347 = c[0]; 
return Value((({ double t261807 = ({ Value t261804 = ({ const Value t261799 = e_109347; ({ const Value t261800[] = {TX(2054), TX(496)}; invoke(t261799, NM(81), SITE(170548), t261800, uint32_t(2)); }); }); (num(t261804) * num(({ Value t261803 = ({ double t261802 = ({ double t261801 = (num(get(e_109347, NM(4061), SITE(170549))) * 1.4); (t261801 + (0.6 * num(get(e_109347, NM(576), SITE(170550))))); }); add(Value(t261802), get(e_109347, NM(426), SITE(170551))); }); add(t261803, Value((0.4 * num(get(e_109347, NM(607), SITE(170552)))))); }))); }); (t261807 * num(({ const Value t261805 = e_109347; ({ const Value t261806[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t261805, NM(678), SITE(170553), t261806, uint32_t(3)); }); }))); }) * 0.9));
}
// function 159629
Value w18720(const Call& c) { (void)c;     Value e_109356 = c[0]; 
return Value((({ double t261880 = ({ Value t261877 = ({ const Value t261873 = e_109356; ({ const Value t261874[] = {TX(3653)}; invoke(t261873, NM(81), SITE(170584), t261874, uint32_t(1)); }); }); (num(t261877) * num(({ const Value t261875 = e_109356; ({ const Value t261876[] = {Value((-3.0)), Value(2.0)}; invoke(t261875, NM(651), SITE(170585), t261876, uint32_t(2)); }); }))); }); (t261880 * num(({ const Value t261878 = e_109356; ({ const Value t261879[] = {Value(52.0), Value(196.0)}; invoke(t261878, NM(678), SITE(170586), t261879, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159720
Value w18803(const Call& c) { Globals& G = *now_; (void)c;     Value e_109442 = c[0]; 
return Value(({ Value t262453 = ({ const Value t262451[] = {e_109442}; call(G.eve5_5340, undefined, t262451, uint32_t(1)); }); (num(t262453) * num(({ const Value t262452[] = {e_109442}; call(G.dry5_5338, undefined, t262452, uint32_t(1)); }))); }));
}
// function 159846
Value w18874(const Call& c) { (void)c;     Value e_109518 = c[0]; 
return Value(({ Value t262867 = ({ Value t262864 = ({ Value t262863 = get(e_109518, NM(607), SITE(171049)); add(t262863, Value((0.7 * num(get(e_109518, NM(426), SITE(171050)))))); }); add(t262864, Value((0.5 * num(get(e_109518, NM(4061), SITE(171051)))))); }); (num(t262867) * (truthy(({ const Value t262865 = e_109518; ({ const Value t262866[] = {TX(492)}; invoke(t262865, NM(81), SITE(171052), t262866, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 159890
Value w18914(const Call& c) { (void)c;     Value e_109558 = c[0]; 
return Value(({ double t263103 = ({ double t263101 = (0.4 * num(({ const Value t263097 = e_109558; ({ const Value t263098[] = {TX(628), TX(492), TX(3653)}; invoke(t263097, NM(81), SITE(171190), t263098, uint32_t(3)); }); }))); (t263101 + (0.7 * num(({ const Value t263099 = e_109558; ({ const Value t263100[] = {Value(1500.0)}; invoke(t263099, NM(450), SITE(171191), t263100, uint32_t(1)); }); })))); }); (t263103 * ({ double t263102 = (0.4 + (0.8 * num(get(e_109558, NM(426), SITE(171192))))); (t263102 + (0.9 * num(get(e_109558, NM(607), SITE(171193))))); })); }));
}
// function 159896
Value w18919(const Call& c) { Globals& G = *now_; (void)c;     Value e_109563 = c[0]; 
return Value((({ double t263145 = ({ double t263142 = ({ Value t263139 = ({ const Value t263136 = e_109563; ({ const Value t263137[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t263136, NM(678), SITE(171208), t263137, uint32_t(3)); }); }); (num(t263139) * num(({ const Value t263138[] = {get(e_109563, NM(490), SITE(171209)), Value(22.0), Value(27.0)}; call(G.up4_5344, undefined, t263138, uint32_t(3)); }))); }); (t263142 * num(({ const Value t263140 = e_109563; ({ const Value t263141[] = {Value(4.0), Value(14.0)}; invoke(t263140, NM(651), SITE(171210), t263141, uint32_t(2)); }); }))); }); (t263145 * num(({ const Value t263143 = e_109563; ({ const Value t263144[] = {TX(492), TX(628), TX(2054)}; invoke(t263143, NM(81), SITE(171211), t263144, uint32_t(3)); }); }))); }) * 2.0));
}
// dogs 160304
Value w19017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_109788 = c[0]; Value chance_109789 = c[1]; Value t264227 = c[2]; if (t264227.undef()) t264227 = Value(1.0); Value most2_109790 = t264227; 
if (truthy(({ const Value t264229 = get(get(self, NM(549), SITE(172080)), NM(720), SITE(172081)); truthy(t264229) ? t264229 : Value(less(({ const Value t264228 = self; invoke(t264228, NM(1383), SITE(172082), nullptr, uint32_t(0)); }), chance_109789, 1)); }))) {
return undefined;
}
Value v_109791 = ({ const Value t264230 = listed({TX(966), TX(14488), TX(14489), TX(14490)}); ({ const Value t264231[] = {Value(function(w19018, "", 1, {self}, 2))}; invoke(t264230, NM(208), SITE(172083), t264231, uint32_t(1)); }); });
if (((!truthy(v_109791) || !truthy(lengthOf(({ const Value t264232 = self; ({ const Value t264233[] = {v_109791}; invoke(t264232, NM(3102), SITE(172084), t264233, uint32_t(1)); }); }), SITE(172085)))) || !truthy(({ const Value t264238 = ({ const Value t264234 = self; ({ const Value t264235[] = {Value(1500.0)}; invoke(t264234, NM(715), SITE(172086), t264235, uint32_t(1)); }); }); truthy(t264238) ? t264238 : ({ const Value t264236 = get(self, NM(1015), SITE(172087)); ({ const Value t264237[] = {Value(function(w19019, "", 1, {v_109791}, 2))}; invoke(t264236, NM(73), SITE(172088), t264237, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_109792 = ({ const Value t264239 = get(self, NM(1015), SITE(172089)); ({ const Value t264240[] = {Value(function(w19020, "", 1, {v_109791}, 2))}; invoke(t264239, NM(70), SITE(172090), t264240, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109792, SITE(172091)))) {
(void)(L5_109792 = listed({({ const Value t264241 = self; ({ const Value t264242[] = {v_109791}; invoke(t264241, NM(17), SITE(172092), t264242, uint32_t(1)); }); })}));
}
for (Walk t264243(({ const Value t264244 = L5_109792; ({ const Value t264245[] = {Value(0.0), most2_109790}; invoke(t264244, NM(74), SITE(172093), t264245, uint32_t(2)); }); })); t264243.next();) { Value r4_109796 = t264243.now();
{
(void)({ const double t264247 = (2.0 + double(i32((3.0 * num(({ const Value t264246 = self; invoke(t264246, NM(1383), SITE(172094), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_109796, NM(126), Value(t264247), SITE(172095)); t264247; });
(void)({ const Value t264250 = ({ Value t264249 = get(self, NM(174), SITE(172096)); add(t264249, Value((num(wait_109788) * (0.7 + (0.8 * num(({ const Value t264248 = self; invoke(t264248, NM(1383), SITE(172097), nullptr, uint32_t(0)); }))))))); }); set(r4_109796, NM(113), t264250, SITE(172098)); t264250; });
}
}
(void)({ const Value t264251 = null; put(get(self, NM(4067), SITE(172099)), v_109791, t264251); t264251; });
return undefined;
}
// C8 160947
Value w19088(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110081 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110083 = c[0]; Value w_110084 = c[1]; Value d_110085 = c[2]; 
if (truthy(({ const bool t265334 = !equal(get(self, NM(104), SITE(173115)), TX(452)); t265334 ? Value(t265334) : ({ const Value t265332 = k_110083; ({ const Value t265333[] = {TX(78)}; invoke(t265332, NM(201), SITE(173116), t265333, uint32_t(1)); }); }); }))) {
(void)({ const Value t265335 = self; ({ const Value t265336[] = {k_110083, w_110084, Value((num(d_110085) - 3.0)), made(SHAPE(2574), {get(q2_110081->v, NM(271), SITE(173117)), Value(0.3)})}; invoke(t265335, NM(4020), SITE(173118), t265336, uint32_t(4)); }); });
}
return undefined;
}
// function 161172
Value w19116(const Call& c) { (void)c;     Value r4_110167 = c[0]; 
return (truthy(get(r4_110167, NM(1328), SITE(173414))) ? ({ const Value t265628 = r4_110167; invoke(t265628, NM(4028), SITE(173413), nullptr, uint32_t(0)); }) : null);
}
// wide 161517
Value w19145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110305 = c[0]; Value buf2_110306 = c[1]; const Value t266122 = listOf(c[2]); Value i_110307 = element(t266122, 0.0); Value o_110308 = element(t266122, 1.0); Value dr_110309 = c[3]; 
Value c2_110310 = get(self, NM(2205), SITE(173929)); Value g_110311 = ({ const Value t266123 = c2_110310; invoke(t266123, NM(4041), SITE(173930), nullptr, uint32_t(0)); }); Value f3_110312 = ({ const Value t266124 = c2_110310; invoke(t266124, NM(4042), SITE(173931), nullptr, uint32_t(0)); }); Value f22_110313 = ({ const Value t266125 = c2_110310; invoke(t266125, NM(4042), SITE(173932), nullptr, uint32_t(0)); }); double L5_110314 = (num(o_110308) - num(i_110307)); Value S44_110315 = Value(array()); Value a2_110316 = add(i_110307, Value((num(({ const Value t266126 = self; invoke(t266126, NM(1383), SITE(173933), nullptr, uint32_t(0)); })) * L5_110314)));
(void)({ const double t266127 = 0.0; set(get(g_110311, NM(870), SITE(173934)), NM(114), Value(t266127), SITE(173935)); t266127; });
(void)({ const Value t266129 = ({ const Value t266128 = TX(14430); set(f22_110313, NM(199), t266128, SITE(173936)); t266128; }); set(f3_110312, NM(199), t266129, SITE(173937)); t266129; });
(void)({ Value t266132 = get(f3_110312, NM(1253), SITE(173940)); ({ const double t266131 = ({ const double t266130 = (-6.02); set(get(f22_110313, NM(1253), SITE(173938)), NM(114), Value(t266130), SITE(173939)); t266130; }); set(t266132, NM(114), Value(t266131), SITE(173941)); t266131; }); });
(void)({ Value t266135 = get(f3_110312, NM(4043), SITE(173944)); ({ const double t266134 = ({ const double t266133 = 16000.0; set(get(f22_110313, NM(4043), SITE(173942)), NM(114), Value(t266133), SITE(173943)); t266133; }); set(t266135, NM(114), Value(t266134), SITE(173945)); t266134; }); });
(void)({ const Value t266136 = f3_110312; ({ const Value t266137[] = {f22_110313}; invoke(t266136, NM(4033), SITE(173946), t266137, uint32_t(1)); }); });
(void)({ const Value t266138 = f22_110313; ({ const Value t266139[] = {g_110311}; invoke(t266138, NM(4033), SITE(173947), t266139, uint32_t(1)); }); });
Value n3_110317 = ({ const Value t266144 = dr_110309; !truthy(t266144) ? t266144 : ({ Value t266141; t266141 = ({ const Value t266142 = c2_110310; const Value t266143 = get(t266142, NM(4051), SITE(173948)); if (t266143.none()) goto L266140; call(t266143, t266142, nullptr, uint32_t(0)); }); L266140: t266141; }); });
if (truthy(n3_110317)) {
{
(void)({ const Value t266145 = g_110311; ({ const Value t266146[] = {n3_110317}; invoke(t266145, NM(4033), SITE(173949), t266146, uint32_t(1)); }); });
(void)({ const Value t266147 = n3_110317; ({ const Value t266148[] = {get(self, NM(2380), SITE(173950))}; invoke(t266147, NM(4033), SITE(173951), t266148, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266149 = g_110311; ({ const Value t266150[] = {get(self, NM(2380), SITE(173952))}; invoke(t266149, NM(4033), SITE(173953), t266150, uint32_t(1)); }); });
}
Box* h4_110318 = box(null);
if (equal(({ Value t266152; t266152 = ({ const Value t266153 = dr_110309; if (t266153.none()) goto L266151; get(t266153, NM(152), SITE(173954)); }); L266151: t266152; }), TX(4091))) {
{
(void)(h4_110318->v = ({ const Value t266154 = c2_110310; invoke(t266154, NM(4042), SITE(173955), nullptr, uint32_t(0)); }));
(void)({ const Value t266155 = TX(14539); set(h4_110318->v, NM(199), t266155, SITE(173956)); t266155; });
(void)({ const double t266156 = 1250.0; set(get(h4_110318->v, NM(4043), SITE(173957)), NM(114), Value(t266156), SITE(173958)); t266156; });
(void)({ const double t266157 = 0.9; set(get(h4_110318->v, NM(1253), SITE(173959)), NM(114), Value(t266157), SITE(173960)); t266157; });
(void)({ const Value t266158 = h4_110318->v; ({ const Value t266159[] = {f3_110312}; invoke(t266158, NM(4033), SITE(173961), t266159, uint32_t(1)); }); });
}
}
for (Walk t266160((truthy(dr_110309) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t266160.next();) { Value side8_110319 = t266160.now();
{
Value s2_110320 = ({ const Value t266161 = c2_110310; invoke(t266161, NM(4046), SITE(173962), nullptr, uint32_t(0)); });
(void)({ const Value t266162 = buf2_110306; set(s2_110320, NM(1781), t266162, SITE(173963)); t266162; });
(void)({ const bool t266163 = true; set(s2_110320, NM(1144), Value(t266163), SITE(173964)); t266163; });
(void)({ const Value t266164 = i_110307; set(s2_110320, NM(4055), t266164, SITE(173965)); t266164; });
(void)({ const Value t266165 = o_110308; set(s2_110320, NM(4056), t266165, SITE(173966)); t266165; });
(void)({ Value t266171 = get(s2_110320, NM(4047), SITE(173972)); ({ const Value t266170 = (truthy(dr_110309) ? get(dr_110309, NM(1715), SITE(173967)) : Value(({ double t266169 = (1.0 + (num(side8_110319) * 0.02)); (t266169 * num((equal(get(b_110305, NM(152), SITE(173971)), TX(1262)) ? Value(1.0) : ({ const Value t266167 = b_110305; Value t266166 = get(t266167, NM(2346), SITE(173968)); if (t266166.none()) { t266166 = Value((0.94 + (0.12 * num(({ const Value t266168 = self; invoke(t266168, NM(1383), SITE(173970), nullptr, uint32_t(0)); }))))); set(t266167, NM(2346), t266166, SITE(173969)); } t266166; })))); }))); set(t266171, NM(114), t266170, SITE(173973)); t266170; }); });
if (truthy(({ const Value t266172 = dr_110309; truthy(t266172) ? t266172 : Value(!truthy(get(c2_110310, NM(4051), SITE(173974)))); }))) {
(void)({ const Value t266173 = s2_110320; ({ const Value t266174[] = {({ const Value t266175 = h4_110318->v; truthy(t266175) ? t266175 : f3_110312; })}; invoke(t266173, NM(4033), SITE(173975), t266174, uint32_t(1)); }); });
} else {
{
Value p_110321 = ({ const Value t266176 = c2_110310; invoke(t266176, NM(4051), SITE(173976), nullptr, uint32_t(0)); });
(void)({ const Value t266177 = side8_110319; set(get(p_110321, NM(971), SITE(173977)), NM(114), t266177, SITE(173978)); t266177; });
Value w_110322 = ({ const Value t266178 = c2_110310; invoke(t266178, NM(4041), SITE(173979), nullptr, uint32_t(0)); });
(void)({ const double t266179 = 0.7; set(get(w_110322, NM(870), SITE(173980)), NM(114), Value(t266179), SITE(173981)); t266179; });
(void)({ const Value t266180 = s2_110320; ({ const Value t266181[] = {p_110321}; invoke(t266180, NM(4033), SITE(173982), t266181, uint32_t(1)); }); });
(void)({ const Value t266182 = p_110321; ({ const Value t266183[] = {w_110322}; invoke(t266182, NM(4033), SITE(173983), t266183, uint32_t(1)); }); });
(void)({ const Value t266184 = w_110322; ({ const Value t266185[] = {f3_110312}; invoke(t266184, NM(4033), SITE(173984), t266185, uint32_t(1)); }); });
(void)({ const Value t266188 = ({ const Value t266187 = b_110305; Value t266186 = get(t266187, NM(1535), SITE(173985)); if (!truthy(t266186)) { t266186 = Value(array()); set(t266187, NM(1535), t266186, SITE(173986)); } t266186; }); ({ const Value t266189[] = {w_110322}; invoke(t266188, NM(2), SITE(173987), t266189, uint32_t(1)); }); });
}
}
(void)({ const Value t266190 = s2_110320; ({ const Value t266191[] = {Value(0.0), add(i_110307, Value(Jmod(({ double t266192 = (num(a2_110316) - num(i_110307)); (t266192 + (less(side8_110319, Value(0.0), 1) ? (L5_110314 * 0.47) : 0.0)); }), L5_110314)))}; invoke(t266190, NM(1139), SITE(173988), t266191, uint32_t(2)); }); });
(void)({ const Value t266193 = S44_110315; ({ const Value t266194[] = {s2_110320}; invoke(t266193, NM(2), SITE(173989), t266194, uint32_t(1)); }); });
}
}
(void)({ const Value t266195 = made(SHAPE(334), {Value(function(w19146, "stop", 1, {S44_110315}, 2))}); set(b_110305, NM(1061), t266195, SITE(173990)); t266195; });
(void)({ Value t266197 = element(S44_110315, 0.0); ({ const Value t266196 = Value(function(w19148, "", 0, {g_110311, f3_110312, f22_110313, n3_110317, Value(reinterpret_cast<uint64_t>(h4_110318), 0)}, 2)); set(t266197, NM(4053), t266196, SITE(173991)); t266196; }); });
(void)({ const Value t266198 = g_110311; set(b_110305, NM(870), t266198, SITE(173992)); t266198; });
(void)({ const Value t266199 = made(SHAPE(2641), {f3_110312, f22_110313, n3_110317, element(S44_110315, 0.0)}); set(b_110305, NM(4136), t266199, SITE(173993)); t266199; });
return undefined;
}
// function 162195
Value w19253(const Call& c) { (void)c;   const Value g_110680 = c.fn->held_()[0];  Value v_110681 = c[0]; 
return element(v_110681, g_110680);
}
// inner 163709
Value w19394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111333 = c[0]; 
return ({ const Value t269332 = global(NM(50), SITE(176617)); ({ const Value t269333[] = {({ const Value t269334 = global(NM(50), SITE(176618)); ({ const Value t269335[] = {w_111333}; invoke(t269334, NM(1608), SITE(176619), t269335, uint32_t(1)); }); }), made(SHAPE(2677), {({ const Value t269336 = global(NM(50), SITE(176620)); ({ const Value t269337[] = {({ const Value t269338 = global(NM(50), SITE(176621)); ({ const Value t269339[] = {get(w_111333, NM(104), SITE(176622))}; invoke(t269338, NM(1608), SITE(176623), t269339, uint32_t(1)); }); }), made(SHAPE(2678), {G.hall3_4943, ({ 0.0; undefined; })})}; invoke(t269336, NM(55), SITE(176624), t269337, uint32_t(2)); }); }), null})}; invoke(t269332, NM(55), SITE(176625), t269333, uint32_t(2)); }); });
}
// seen 163712
Value w19395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269343 = ({ Value t269341; t269341 = ({ const Value t269342 = get(self, NM(500), SITE(176626)); if (t269342.none()) goto L269340; get(t269342, NM(1188), SITE(176627)); }); L269340: t269341; }); truthy(t269343) ? t269343 : get(self, NM(500), SITE(176628)); });
}
// hz 164043
Value f19446(Value d_111645, Value here3_111608) { Globals& G = *now_; 
return ({ const Value t270114[] = {Value((1.0 - std::exp(({ double t270115 = ((-3.912) * num(add(Value(G.Z02_5421), d_111645))); (t270115 / num(get(here3_111608, NM(531), SITE(177297)))); }))))}; call(G.clamp4_264, undefined, t270114, uint32_t(1)); });
}
Value w19446(const Call& c) { (void)c; const Value here3_111608 = c.fn->held_()[0]; return Value(f19446(c[0], here3_111608)); }
// past 165212
Value w19563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112204 = c[0]; Value v_112205 = c[1]; Value dt_112206 = c[2]; Value d_112207 = c[3]; Value len3_112208 = c[4]; Value things21_112209 = c[5]; Value kind3_112210 = c[6]; Value t271198 = c[7]; if (t271198.undef()) t271198 = Value(array()); Value folk4_112211 = t271198; 
if (truthy(get(self, NM(664), SITE(178337)))) {
(void)({ const double t271199 = (num(s2_112204) - num(d_112207)); set(self, NM(58), Value(t271199), SITE(178338)); t271199; });
} else {
(void)(d_112207 = Value((num(s2_112204) - num(get(self, NM(58), SITE(178339))))));
}
double pump_112212 = 0.0;
if (equal(kind3_112210, TX(54))) {
{
(void)(pump_112212 = 99.0);
{ double q2_112214 = 0.0;
for (; ({ double t271201 = q2_112214; less(Value(t271201), get(G.STOP_1480, NM(1089), SITE(178340)), 0); }); (q2_112214 = (q2_112214 + 1.0))) {
{
double e_112215 = (num(({ const Value t271202[] = {made(SHAPE(515), {Value((num(s2_112204) - num(d_112207)))}), Value(q2_112214)}; call(G.dockAt_1486, undefined, t271202, uint32_t(2)); })) - num(s2_112204));
if (((e_112215 > (-0.6)) && (e_112215 < pump_112212))) {
(void)(pump_112212 = e_112215);
}
}
} }
}
} else {
(void)(pump_112212 = (-9.0));
}
Value x_112213 = ({ const Value t271203 = get(self, NM(2454), SITE(178341)); ({ const Value t271204[] = {made(SHAPE(2698), {s2_112204, v_112205, dt_112206, len3_112208, d_112207, (truthy(get(self, NM(664), SITE(178342))) ? things21_112209 : Value(array())), Value(pump_112212), get(self, NM(664), SITE(178343)), kind3_112210, (truthy(({ const Value t271210 = get(self, NM(664), SITE(178347)); !truthy(t271210) ? t271210 : get(get(self, NM(2454), SITE(178348)), NM(2178), SITE(178349)); })) ? ({ const Value t271205 = self; ({ const Value t271206[] = {kind3_112210, Value((num(s2_112204) - num(d_112207))), Value(std::fabs(({ Value t271209 = get(self, NM(481), SITE(178344)); (num(t271209) - ({ Value t271208 = ({ const Value t271207[] = {d_112207}; call(G.slip_1485, undefined, t271207, uint32_t(1)); }); (num(t271208) * num(get(G.STOP_1480, NM(442), SITE(178345)))); })); })))}; invoke(t271205, NM(1985), SITE(178346), t271206, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(664), SITE(178350))) ? folk4_112211 : Value(array()))})}; invoke(t271203, NM(681), SITE(178351), t271204, uint32_t(1)); }); });
(void)({ const Value t271214 = (less(x_112213, Value(0.0), 0) ? Value(({ Value t271211 = get(self, NM(481), SITE(178352)); (num(t271211) * (1.0 + (num(x_112213) / num(get(G.STOP_1480, NM(442), SITE(178353)))))); })) : ({ Value t271213 = get(self, NM(481), SITE(178354)); add(t271213, Value((num(x_112213) * num(({ const Value t271212[] = {d_112207}; call(G.beside2_2007, undefined, t271212, uint32_t(1)); }))))); })); set(self, NM(442), t271214, SITE(178355)); t271214; });
(void)({ const Value t271215 = self; ({ const Value t271216[] = {s2_112204, d_112207}; invoke(t271215, NM(452), SITE(178356), t271216, uint32_t(2)); }); });
return undefined;
}
// function 166683
Value w19672(const Call& c) { (void)c;   const Value s0_112757 = c.fn->held_()[0]; const Value type_112754 = c.fn->held_()[1];  Value i_112764 = c[0]; 
return Value((({ Value t273234 = get(i_112764, NM(103), SITE(180253)); less(t273234, Value((num(s0_112757) - 400.0)), 1); }) && ((equal(get(i_112764, NM(83), SITE(180254)), TX(775)) || equal(get(i_112764, NM(83), SITE(180255)), TX(492))) || (equal(type_112754, TX(948)) && equal(get(i_112764, NM(83), SITE(180256)), TX(61))))));
}
// function 167528
Value w19753(const Call& c) { (void)c;      
Value p_113083 = ({ const Value t274624 = global(NM(5), SITE(182029)); ({ const Value t274625[] = {TX(5057)}; invoke(t274624, NM(2575), SITE(182030), t274625, uint32_t(1)); }); });
return Value((equal(get(p_113083, NM(2555), SITE(182031)), TX(4932)) && !!truthy(get(p_113083, NM(109), SITE(182032)))));
}
// function 168417
Value w19842(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113534 = c.fn->held_()[0];  Value n3_113542 = c[0]; 
return ({ const Value t275940[] = {n3_113542, ({ Value t275943 = get(o_113534, NM(1111), SITE(183381)); element(t275943, ({ const Value t275941 = G.INDEX_5573; ({ const Value t275942[] = {n3_113542}; invoke(t275941, NM(229), SITE(183382), t275942, uint32_t(1)); }); })); })}; call(G.pic2_5578, undefined, t275940, uint32_t(2)); });
}
// function 168430
Value w19849(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275953 = self; ({ const Value t275954[] = {Value(1.0)}; invoke(t275953, NM(639), SITE(183386), t275954, uint32_t(1)); }); });
}
// fetch 168586
static Sleeper g19874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_113592 = c[0]; 
{ bool t276111 = false; Value t276110; try {
Value r4_113593 = (co_await Wait{({ const Value t276112[] = {({ const Value t276113[] = {glue({TX(14833), n3_113592, TX(14834)}), TX(13947)}; construct(global(NM(3559), SITE(183574)), t276113, uint32_t(2)); })}; call(global(NM(1321), SITE(183573)), undefined, t276112, uint32_t(1)); })});
if (!truthy(get(r4_113593, NM(1328), SITE(183575)))) {
throw Thrown{({ const Value t276114[] = {get(r4_113593, NM(2851), SITE(183576))}; construct(global(NM(1611), SITE(183577)), t276114, uint32_t(1)); })};
}
Value b_113594 = (co_await Wait{({ const Value t276115 = r4_113593; invoke(t276115, NM(4028), SITE(183578), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(183579)))) {
(void)({ const Value t276116 = get(self, NM(3378), SITE(183580)); ({ const Value t276117[] = {listed({n3_113592, ({ const Value t276118[] = {({ const Value t276119[] = {b_113594}; construct(global(NM(77), SITE(183581)), t276119, uint32_t(1)); })}; construct(G.Jpg_5564, t276118, uint32_t(1)); })})}; invoke(t276116, NM(2), SITE(183582), t276117, uint32_t(1)); }); });
}
}
 catch (Thrown& t276109) { t276111 = true; t276110 = t276109.v; } if (t276111) { Value e_113595 = t276110;
(void)({ const Value t276120 = global(NM(2498), SITE(183583)); ({ const Value t276121[] = {TX(14835), n3_113592, get(e_113595, NM(2817), SITE(183584))}; invoke(t276120, NM(32), SITE(183585), t276121, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// layout3 168958
Value w19900(const Call& c) { Globals& G = *now_; (void)c;     Value t276540 = c[0]; if (t276540.undef()) t276540 = Value(0.0); Value steer3_113780 = t276540; Value t276541 = c[1]; if (t276541.undef()) t276541 = Value(1.0); Value feet4_113781 = t276541; 
Value m3_113782 = element(G.STEERS_5592, steer3_113780); Value x_113783 = (equal(steer3_113780, Value(2.0)) ? TX(14888) : TX(14889));
return (equal(feet4_113781, Value(2.0)) ? ({ Obj* t276542 = object(10); copyInto(t276542, m3_113782); t276542->put(NM(2137), TX(14890)); t276542->put(NM(392), TX(14891)); t276542->put(NM(1512), TX(14892)); t276542->put(NM(2761), TX(11807)); t276542->put(NM(98), add(x_113783, TX(114))); t276542->put(NM(1756), add(x_113783, TX(2973))); t276542->put(NM(551), TX(5245)); t276542->put(NM(1012), TX(5241)); t276542->put(NM(1849), TX(5242)); Value{t276542}; }) : (equal(feet4_113781, Value(3.0)) ? ({ Obj* t276543 = object(9); copyInto(t276543, m3_113782); t276543->put(NM(2026), TX(5245)); t276543->put(NM(392), TX(14891)); t276543->put(NM(2137), TX(14890)); t276543->put(NM(1512), TX(14893)); t276543->put(NM(551), TX(11807)); t276543->put(NM(98), TX(14894)); t276543->put(NM(1012), TX(5241)); t276543->put(NM(1849), TX(5242)); Value{t276543}; }) : m3_113782));
}
// wears2 170114
Value w19997(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114172 = c[0]; 
return (truthy(get(b_114172, NM(1606), SITE(185309))) ? get(b_114172, NM(1223), SITE(185305)) : ({ Value t277926 = get(self, NM(984), SITE(185306)); element(t277926, ({ const Value t277924 = get(self, NM(2166), SITE(185307)); ({ const Value t277925[] = {b_114172}; invoke(t277924, NM(229), SITE(185308), t277925, uint32_t(1)); }); })); }));
}
// row9 170114
Value w19998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114156 = c.fn->held_()[0];  Value b_114173 = c[0]; 
return made(SHAPE(2791), {(truthy(get(b_114173, NM(1062), SITE(185310))) ? null : ({ const Value t277927[] = {b_114173}; call(wears2_114156, undefined, t277927, uint32_t(1)); })), (truthy(get(b_114173, NM(1062), SITE(185312))) ? TX(2) : get(({ const Value t277928[] = {b_114173}; call(wears2_114156, undefined, t277928, uint32_t(1)); }), NM(186), SITE(185311))), get(b_114173, NM(91), SITE(185313)), get(b_114173, NM(1137), SITE(185314)), get(b_114173, NM(495), SITE(185315)), get(b_114173, NM(103), SITE(185316)), get(b_114173, NM(8), SITE(185317)), Value(0.0), Value(0.0), Value(0.0), get(b_114173, NM(85), SITE(185318)), get(b_114173, NM(4), SITE(185319)), (truthy(get(b_114173, NM(1062), SITE(185323))) ? Value(0.0) : get(get(get(b_114173, NM(302), SITE(185320)), NM(806), SITE(185321)), NM(2024), SITE(185322))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5644, Value(1.0), get(b_114173, NM(1062), SITE(185324)), Value(false), (truthy(({ const Value t277933 = get(b_114173, NM(1062), SITE(185329)); truthy(t277933) ? t277933 : get(b_114173, NM(1606), SITE(185330)); })) ? G.NONE10_5644 : ({ const Value t277932 = get(({ Value t277931 = get(self, NM(2589), SITE(185325)); element(t277931, ({ const Value t277929 = get(self, NM(2166), SITE(185326)); ({ const Value t277930[] = {b_114173}; invoke(t277929, NM(229), SITE(185327), t277930, uint32_t(1)); }); })); }), NM(742), SITE(185328)); truthy(t277932) ? t277932 : G.NONE10_5644; })), (truthy(get(b_114173, NM(1062), SITE(185333))) ? G.NONE10_5644 : get(get(b_114173, NM(425), SITE(185331)), NM(49), SITE(185332)))});
}
// tease 171108
Value w20047(const Call& c) { (void)c;      
return TX(14950);
}
// log 171412
Value w20138(const Call& c) { (void)c;     Value x_114425 = c[0]; Value k_114426 = c[1]; 
return (equal(k_114426, TX(3239)) ? TX(15355) : glue({TX(15356), element(made(SHAPE(2797), {TX(15357), TX(15358), TX(15359)}), k_114426)}));
}
// act 171674
Value w20217(const Call& c) { (void)c;     Value x_114496 = c[0]; Value k_114497 = c[1]; Value D11_114498 = c[2]; 
(void)({ const Value t278539 = TX(3237); set(get(get(x_114496, NM(103), SITE(186141)), NM(2197), SITE(186142)), NM(101), t278539, SITE(186143)); t278539; });
(void)({ const double t278540 = 1.0; set(get(x_114496, NM(116), SITE(186144)), NM(2215), Value(t278540), SITE(186145)); t278540; });
(void)({ const Value t278541 = D11_114498; ({ const Value t278542[] = {get(x_114496, NM(103), SITE(186146))}; invoke(t278541, NM(2729), SITE(186147), t278542, uint32_t(1)); }); });
return undefined;
}
// the 172563
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value i_114662 = c[0]; Value lent2_114663 = c[1]; 
return ({ const Value t278686 = ({ const bool t278684 = !truthy(lent2_114663); !t278684 ? Value(t278684) : ({ const Value t278683[] = {i_114662}; call(G.given_5725, undefined, t278683, uint32_t(1)); }); }); truthy(t278686) ? t278686 : add(TX(3640), ({ const Value t278685[] = {i_114662}; call(G.carName_5724, undefined, t278685, uint32_t(1)); })); });
}
// hornsFor 172946
Value w20444(const Call& c) { Globals& G = *now_; (void)c;     Value i_114845 = c[0]; 
return (truthy(({ const Value t279007[] = {i_114845}; call(G.roadable_5794, undefined, t279007, uint32_t(1)); })) ? ({ const Value t279005 = G.HORNS2_5831; ({ const Value t279006[] = {Value(function(w20445, "", 1, {i_114845}, 2))}; invoke(t279005, NM(70), SITE(186594), t279006, uint32_t(1)); }); }) : Value(array()));
}
// function 175581
Value w20813(const Call& c) { Globals& G = *now_; (void)c;     Value x_115556 = c[0]; 
return get(({ Value t281418 = G.FAULTS_5740; element(t281418, get(x_115556, NM(116), SITE(188672))); }), NM(1117), SITE(188673));
}
// function 175590
Value w20824(const Call& c) { Globals& G = *now_; (void)c;     const Value t281482 = listOf(c[0]); Value k_115571 = element(t281482, 0.0); Value v_115572 = element(t281482, 1.0); 
return listed({({ const Value t281483[] = {k_115571}; call(G.cap3_5781, undefined, t281483, uint32_t(1)); }), ({ const Value t281484[] = {v_115572}; call(G.plus_5786, undefined, t281484, uint32_t(1)); })});
}
// function 175593
Value w20827(const Call& c) { (void)c;     Value x_115578 = c[0]; 
return element(x_115578, 1.0);
}
// thing 175737
Value w20924(const Call& c) { (void)c;     Value s2_115743 = c[0]; Value n3_115744 = c[1]; Value t_115745 = c[2]; 
(void)({ const Value t282213 = ({ const Value t282212 = get(s2_115743, NM(2197), SITE(189475)); Value t282211 = get(t282212, NM(1477), SITE(189473)); if (!truthy(t282211)) { t282211 = Value(array()); set(t282212, NM(1477), t282211, SITE(189474)); } t282211; }); ({ const Value t282214[] = {made(SHAPE(1396), {n3_115744, t_115745})}; invoke(t282213, NM(2), SITE(189476), t282214, uint32_t(1)); }); });
return undefined;
}
// function 175852
Value w20958(const Call& c) { (void)c;   const Value v_115816 = c.fn->held_()[0];  Value l2_115818 = c[0]; 
return Value(equal(get(l2_115818, NM(80), SITE(189721)), v_115816));
}
// function 176745
Value w21044(const Call& c) { (void)c;   const Value c2_116017 = c.fn->held_()[0];  Value p_116018 = c[0]; 
return ({ const Value t283001 = p_116018; ({ const Value t283002[] = {Value(0.0), Value(0.0), Value(function(w21045, "", 1, {c2_116017}, 2)), Value(0.0), Value(0.9)}; invoke(t283001, NM(664), SITE(190478), t283002, uint32_t(5)); }); });
}
// function 176749
Value w21048(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116020 = c.fn->held_()[0];  Value p2_116022 = c[0]; 
return ({ const Value t283018[] = {p2_116022, made(SHAPE(2920), {get(c2_116020, NM(174), SITE(190502)), ({ const Value t283019 = get(get(c2_116020, NM(103), SITE(190503)), NM(4350), SITE(190504)); truthy(t283019) ? t283019 : Value((Jmod(num(get(c2_116020, NM(174), SITE(190505))), 14.0) > 12.6)); }), ({ const Value t283020 = get(get(c2_116020, NM(103), SITE(190506)), NM(4351), SITE(190507)); truthy(t283020) ? t283020 : Value(0.0); }), (truthy(get(get(c2_116020, NM(103), SITE(190508)), NM(4352), SITE(190509))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116020, NM(103), SITE(190510)), NM(4350), SITE(190511)), Value(equal(get(get(c2_116020, NM(103), SITE(190512)), NM(2397), SITE(190513)), TX(966)))})}; call(G.dog_2455, undefined, t283018, uint32_t(2)); });
}
// function 178248
Value w21260(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116542 = c.fn->held_()[0]; const Value t_116544 = c.fn->held_()[1]; const Value pull2_116545 = c.fn->held_()[2]; const Value side8_116546 = c.fn->held_()[3];  Value p2_116548 = c[0]; 
(void)({ const Value t284340 = p2_116548; ({ const Value t284341[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4152)}; invoke(t284340, NM(171), SITE(191587), t284341, uint32_t(4)); }); });
(void)({ const Value t284342 = p2_116548; ({ const Value t284343[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4289)}; invoke(t284342, NM(171), SITE(191588), t284343, uint32_t(4)); }); });
double L5_116549 = (G.BEAM2_6064 - num(hook_116542));
(void)({ const Value t284344[] = {p2_116548, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_116549 - 0.06))))})}; call(G.chain2_2432, undefined, t284344, uint32_t(3)); });
(void)({ const Value t284345 = p2_116548; ({ const Value t284346[] = {Value(0.0), Value((-L5_116549)), Value(0.035), Value((-2.4)), Value(1.6), TX(12081), Value(0.018)}; invoke(t284345, NM(275), SITE(191589), t284346, uint32_t(7)); }); });
double H7_116550 = (G.BEAM2_6064 - 1.02); double j_116551 = Jmod(((num(t_116544) * 1.2) * num(pull2_116545)), 0.09);
for (Walk t284347((truthy(pull2_116545) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t284347.next();) { Value q2_116552 = t284347.now();
{ double n3_116553 = 0.0;
for (; (n3_116553 < std::floor(((H7_116550 - 0.25) / 0.045))); (n3_116553 = (n3_116553 + 1.0))) {
(void)({ const Value t284349 = p2_116548; ({ const Value t284350[] = {Value((num(side8_116546) * num(q2_116552))), Value(({ double t284351 = ((-0.24) - (n3_116553 * 0.045)); (t284351 - Jmod((less(q2_116552, Value(0.1), 1) ? j_116551 : (0.045 - j_116551)), 0.045)); })), Value(0.011), Value(0.0), TX(12177), Value(0.005)}; invoke(t284349, NM(171), SITE(191590), t284350, uint32_t(6)); }); });
} }
}
(void)({ const Value t284352 = p2_116548; ({ const Value t284353[] = {Value((num(side8_116546) * 0.1)), Value(((-H7_116550) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6050, TX(12177), Value(0.008)}; invoke(t284352, NM(275), SITE(191591), t284353, uint32_t(7)); }); });
return undefined;
}
// extras 178605
Value w21347(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8349;
}
// function 179072
Value w21399(const Call& c) { (void)c;     Value c2_116790 = c[0]; 
if (truthy(({ const bool t284965 = !equal(get(get(c2_116790, NM(103), SITE(192073)), NM(754), SITE(192074)), Value(1.0)); t284965 ? Value(t284965) : ({ const Value t284963 = listed({TX(179), TX(2161), TX(3637)}); ({ const Value t284964[] = {get(get(c2_116790, NM(876), SITE(192075)), NM(1136), SITE(192076))}; invoke(t284963, NM(443), SITE(192077), t284964, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_116791 = ({ const Value t284966 = c2_116790; ({ const Value t284967[] = {Value((num(element(get(get(c2_116790, NM(876), SITE(192078)), NM(713), SITE(192079)), 1.0)) - 0.1))}; invoke(t284966, NM(477), SITE(192080), t284967, uint32_t(1)); }); }); double y_116792 = ({ Value t284968 = get(get(c2_116790, NM(789), SITE(192081)), NM(481), SITE(192082)); (num(t284968) - (0.03 * num(get(get(c2_116790, NM(789), SITE(192083)), NM(152), SITE(192084))))); }); Value k_116793 = get(get(c2_116790, NM(789), SITE(192085)), NM(152), SITE(192086));
{ double n3_116794 = 0.0;
for (; (n3_116794 < 5.0); (n3_116794 = (n3_116794 + 1.0))) {
{
Value u_116795 = ({ Value t284970 = get(c2_116790, NM(174), SITE(192087)); f417(t284970, 2.2, n3_116794, Value(5.0), undefined); });
(void)({ const Value t284971 = get(c2_116790, NM(124), SITE(192088)); ({ const Value t284972[] = {add(x_116791, Value(((num(u_116795) * 0.3) * num(k_116793)))), Value((y_116792 + ((num(u_116795) * 0.05) * num(k_116793)))), Value(function(w21400, "", 1, {}, 2))}; invoke(t284971, NM(81), SITE(192089), t284972, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180003
Value w21510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117076 = c[0]; 
const Value t285798 = c2_117076; needObject(t285798); Value P15_117077 = get(t285798, NM(876), SITE(192695)); Value g_117078 = ({ const Value t285799[] = {TX(4644), ({ const Value t285800[] = {P15_117077}; call(G.door3_6184, undefined, t285800, uint32_t(1)); }), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t285799, uint32_t(3)); }); Value h4_117079 = ({ const Value t285801[] = {TX(3154), get(P15_117077, NM(715), SITE(192696))}; construct(G.Way2_6034, t285801, uint32_t(2)); }); double x_117080 = (num(get(P15_117077, NM(715), SITE(192697))) - 0.75);
(void)({ const Value t285804 = ({ const Value t285802 = g_117078; ({ const Value t285803[] = {Value(x_117080), Value(1.0)}; invoke(t285802, NM(1127), SITE(192698), t285803, uint32_t(2)); }); }); ({ const Value t285805[] = {Value(1.0)}; invoke(t285804, NM(169), SITE(192699), t285805, uint32_t(1)); }); });
Value t0_117081 = get(g_117078, NM(174), SITE(192700));
(void)({ const Value t285808 = ({ const Value t285806 = g_117078; ({ const Value t285807[] = {TX(925), Value(2.6)}; invoke(t285806, NM(1131), SITE(192701), t285807, uint32_t(2)); }); }); ({ const Value t285809[] = {TX(1209), Value(1.6)}; invoke(t285808, NM(1131), SITE(192702), t285809, uint32_t(2)); }); });
Value t1_117082 = get(g_117078, NM(174), SITE(192703));
(void)({ const Value t285813 = ({ const Value t285810 = g_117078; ({ const Value t285811[] = {({ const Value t285812[] = {P15_117077}; call(G.door3_6184, undefined, t285812, uint32_t(1)); }), Value(0.8), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t285810, NM(1127), SITE(192704), t285811, uint32_t(3)); }); }); ({ const Value t285814[] = {Value(1.0)}; invoke(t285813, NM(101), SITE(192705), t285814, uint32_t(1)); }); });
(void)({ const Value t285825 = ({ const Value t285823 = ({ const Value t285821 = ({ const Value t285819 = ({ const Value t285817 = ({ const Value t285815 = h4_117079; ({ const Value t285816[] = {Value((num(t0_117081) - 0.2))}; invoke(t285815, NM(1142), SITE(192706), t285816, uint32_t(1)); }); }); ({ const Value t285818[] = {Value((-1.0))}; invoke(t285817, NM(169), SITE(192707), t285818, uint32_t(1)); }); }); ({ const Value t285820[] = {TX(500), Value(2.6)}; invoke(t285819, NM(1131), SITE(192708), t285820, uint32_t(2)); }); }); ({ const Value t285822[] = {TX(1382), Value(1.6)}; invoke(t285821, NM(1131), SITE(192709), t285822, uint32_t(2)); }); }); ({ const Value t285824[] = {TX(1413), Value(1.4)}; invoke(t285823, NM(1131), SITE(192710), t285824, uint32_t(2)); }); }); invoke(t285825, NM(101), SITE(192711), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t285826[] = {g_117078, h4_117079}; call(G.longest_6035, undefined, t285826, uint32_t(2)); }), listed({listed({add(t0_117081, Value(0.2)), TX(4644), TX(17096)})}), listed({listed({t1_117082, TX(4246), Value((-10.0)), Value(0.3)})}), Value(function(w21511, "at", 1, {g_117078, h4_117079, t1_117082}, 2))});
}
// plan 180524
Value w21605(const Call& c) { (void)c;     Value i_117318 = c[0]; Value wide4_117319 = c[1]; Value G22_117320 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_117320, NM(186), SITE(193165)), Value((num(get(G22_117320, NM(186), SITE(193166))) - 2.2)), add(get(G22_117320, NM(186), SITE(193167)), Value(2.2)), Value((num(get(G22_117320, NM(186), SITE(193168))) - 2.6)), Value((num(get(G22_117320, NM(186), SITE(193169))) - 1.35))});
}
// at 182197
Value w21734(const Call& c) { (void)c;   const Value w_117665 = c.fn->held_()[0]; const double way4_117664 = num(c.fn->held_()[1]); const Value t1_117666 = c.fn->held_()[2]; const Value P15_117663 = c.fn->held_()[3]; const Value c2_117662 = c.fn->held_()[4];  Value t_117667 = c[0]; 
Value m3_117668 = ({ const Value t287215 = w_117665; ({ const Value t287216[] = {t_117667}; invoke(t287215, NM(81), SITE(193558), t287216, uint32_t(1)); }); }); bool got_117669 = ((way4_117664 == 0.0) ? less(t_117667, add(t1_117666, Value(4.4)), 1) : ((way4_117664 == 1.0) ? less(t_117667, ({ Value t287218 = add(t1_117666, Value(5.4)); add(t287218, Value((({ Value t287217 = add(get(P15_117663, NM(61), SITE(193559)), Value(0.52)); (num(t287217) - num(get(P15_117663, NM(715), SITE(193560)))); }) / 1.15))); }), 1) : less(t_117667, ({ Value t287220 = add(t1_117666, Value(4.0)); add(t287220, Value((({ double t287219 = (num(get(P15_117663, NM(186), SITE(193561))) - 0.4); (t287219 - num(get(P15_117663, NM(715), SITE(193562)))); }) / 1.15))); }), 1)));
if (got_117669) {
(void)({ const Value t287221 = TX(1579); set(m3_117668, NM(84), t287221, SITE(193563)); t287221; });
}
return made(SHAPE(2933), {m3_117668, ({ Obj* t287222 = object(3); t287222->put(NM(4350), Value(((way4_117664 == 1.0) && less(t_117667, Value(5.0), 1)))); t287222->put(NM(4352), Value((((way4_117664 == 1.0) && less(t_117667, add(t1_117666, Value(5.0)), 1)) && less(t_117667, add(t1_117666, Value(12.0)), 0)))); copyInto(t287222, (((way4_117664 == 1.0) && !got_117669) ? made(SHAPE(994), {TX(966)}) : Value(0.0))); Value{t287222}; }), (((way4_117664 == 2.0) && !got_117669) ? listed({Value(function(w21735, "", 1, {P15_117663, c2_117662}, 2))}) : Value(array()))});
}
// at 182287
Value w21766(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117750 = c.fn->held_()[0]; const double x_117749 = num(c.fn->held_()[1]); const Value P15_117748 = c.fn->held_()[2];  Value t_117752 = c[0]; 
return made(SHAPE(2945), {({ const Value t287402 = w_117750; ({ const Value t287403[] = {t_117752}; invoke(t287402, NM(81), SITE(193721), t287403, uint32_t(1)); }); }), made(SHAPE(2986), {({ const Value t287404[] = {Value((-0.07)), Value(0.1), ({ const Value t287405[] = {t_117752, Value((((x_117749 - num(get(P15_117748, NM(715), SITE(193722)))) / 1.15) + 1.6)), Value((((x_117749 - num(get(P15_117748, NM(715), SITE(193723)))) / 1.15) + 2.8))}; call(G.S40_6278, undefined, t287405, uint32_t(3)); })}; call(G.mix27_6275, undefined, t287404, uint32_t(3)); })})});
}
// at 182424
Value w21807(const Call& c) { (void)c;   const Value h4_117873 = c.fn->held_()[0]; const Value g_117872 = c.fn->held_()[1];  Value t_117876 = c[0]; 
return made(SHAPE(2943), {({ const Value t287762 = h4_117873; ({ const Value t287763[] = {t_117876}; invoke(t287762, NM(81), SITE(193997), t287763, uint32_t(1)); }); }), listed({({ const Value t287764 = g_117872; ({ const Value t287765[] = {t_117876}; invoke(t287764, NM(81), SITE(193998), t287765, uint32_t(1)); }); })})});
}
// function 182521
Value w21841(const Call& c) { (void)c;     Value c2_117958 = c[0]; 
return Value(!looseEqual(get(c2_117958, NM(177), SITE(194141)), null));
}
// function 182999
Value w21897(const Call& c) { (void)c;   const Value c2_118072 = c.fn->held_()[0]; const Value b_118089 = c.fn->held_()[1];  Value ok2_118090 = c[0]; Value no_118091 = c[1]; 
Value p_118092 = ({ const Value t288353 = c2_118072; ({ const Value t288354[] = {b_118089, ok2_118090, no_118091}; invoke(t288353, NM(4044), SITE(194528), t288354, uint32_t(3)); }); });
(void)({ Value t288356; t288356 = ({ const Value t288357 = p_118092; if (t288357.none()) goto L288355; const Value t288358 = get(t288357, NM(1332), SITE(194529)); if (t288358.none()) goto L288355; ({ const Value t288359[] = {ok2_118090, no_118091}; call(t288358, t288357, t288359, uint32_t(2)); }); }); L288355: t288356; });
return undefined;
}
// function 183543
Value w21976(const Call& c) { (void)c;     Value a2_118298 = c[0]; Value b_118299 = c[1]; 
return Value(({ double t289242 = ({ Value t289241 = ({ Value t289240 = get(a2_118298, NM(7), SITE(195411)); add(t289240, Value((num(get(a2_118298, NM(4), SITE(195412))) / 2.0))); }); (num(t289241) - num(get(b_118299, NM(7), SITE(195413)))); }); (t289242 - (num(get(b_118299, NM(4), SITE(195414))) / 2.0)); }));
}
// function 183922
Value w22046(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118530 = c.fn->held_()[0];  Value id_118538 = c[0]; 
Value l_118539 = element(G.BY_6272, id_118538);
if (truthy(l_118539)) {
(void)({ Value t289997 = get(self, NM(2323), SITE(196155)); ({ const Value t289996 = element(l_118539, 3.0); set(t289997, NM(109), t289996, SITE(196156)); t289996; }); });
}
(void)({ Value t289999; t289999 = ({ const Value t290000 = app_118530; const Value t290001 = get(t290000, NM(2503), SITE(196157)); if (t290001.none()) goto L289998; ({ const Value t290002[] = {get(self, NM(636), SITE(196158)), id_118538}; call(t290001, t290000, t290002, uint32_t(2)); }); }); L289998: t289999; });
return undefined;
}
// put 183946
Value w22051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118544 = c[0]; Value id_118545 = c[1]; Value again4_118546 = c[2]; 
Value c2_118547 = ({ const Value t290024 = get(s2_118544, NM(1508), SITE(196180)); ({ const Value t290025[] = {Value(function(w22052, "", 1, {id_118545}, 2))}; invoke(t290024, NM(208), SITE(196181), t290025, uint32_t(1)); }); }); Value now4_118548 = ({ double t290027 = ({ double t290026 = (num(get(s2_118544, NM(678), SITE(196182))) - 1.0); (t290026 * G.WEEKS_5701); }); add(Value(t290027), get(s2_118544, NM(2121), SITE(196183))); });
if (truthy(({ const bool t290031 = !truthy(c2_118547); t290031 ? Value(t290031) : ({ const Value t290030 = ({ const Value t290029 = ({ const Value t290028 = get(c2_118547, NM(1951), SITE(196184)); !truthy(t290028) ? t290028 : Value(!truthy(get(c2_118547, NM(293), SITE(196185)))); }); !truthy(t290029) ? t290029 : Value(!truthy(get(c2_118547, NM(1620), SITE(196186)))); }); !truthy(t290030) ? t290030 : Value(less(get(c2_118547, NM(143), SITE(196187)), now4_118548, 1)); }); }))) {
return Value(false);
}
Value at19_118549 = ((less(get(c2_118547, NM(143), SITE(196189)), now4_118548, 1) && ({ Value t290035 = ({ Value t290033; t290033 = ({ const Value t290034 = get(c2_118547, NM(81), SITE(196190)); if (t290034.none()) goto L290032; element(t290034, 1.0); }); L290032: t290033; }); equal(t290035, get(c2_118547, NM(143), SITE(196191))); })) ? element(get(c2_118547, NM(81), SITE(196188)), 0.0) : TX(3160));
if (truthy(({ const bool t290037 = less(get(c2_118547, NM(143), SITE(196192)), now4_118548, 1); !t290037 ? Value(t290037) : ({ const Value t290036 = get(c2_118547, NM(2146), SITE(196193)); truthy(t290036) ? t290036 : Value(!truthy(element(G.ROOM15_6322, at19_118549))); }); }))) {
return Value(false);
}
(void)({ const Value t290038 = (less(get(c2_118547, NM(143), SITE(196194)), now4_118548, 1) ? at19_118549 : null); set(self, NM(1184), t290038, SITE(196195)); t290038; });
Value m3_118550 = get(get(self, NM(636), SITE(196196)), NM(2841), SITE(196197)); Value part3_118551 = (equal(({ Value t290047; t290047 = ({ const Value t290048 = get(c2_118547, NM(2133), SITE(196204)); if (t290048.none()) goto L290046; get(t290048, NM(478), SITE(196205)); }); L290046: t290047; }), TX(3019)) ? TX(3027) : ({ const Value t290045 = get(c2_118547, NM(2133), SITE(196198)); !truthy(t290045) ? t290045 : ({ Value t290040; t290040 = ({ const Value t290044 = ({ const Value t290043 = ({ Value t290041 = G.JOBS_5888; element(t290041, get(get(c2_118547, NM(2133), SITE(196199)), NM(478), SITE(196200))); }); truthy(t290043) ? t290043 : ({ Value t290042 = G.FAULTS_5740; element(t290042, get(get(c2_118547, NM(2133), SITE(196201)), NM(478), SITE(196202))); }); }); if (t290044.none()) goto L290039; get(t290044, NM(1945), SITE(196203)); }); L290039: t290040; }); }));
if ((!truthy(again4_118546) && !truthy(get(get(self, NM(636), SITE(196206)), NM(617), SITE(196207))))) {
(void)({ const Value t290049 = null; set(get(self, NM(636), SITE(196208)), NM(221), t290049, SITE(196209)); t290049; });
}
(void)({ Value t290056 = get(self, NM(636), SITE(196212)); ({ const Value t290055 = ({ const Value t290054 = ({ Value t290051; t290051 = ({ const Value t290052 = get(self, NM(3849), SITE(196210)); const Value t290053 = get(t290052, NM(2573), SITE(196211)); if (t290053.none()) goto L290050; call(t290053, t290052, nullptr, uint32_t(0)); }); L290050: t290051; }); !t290054.none() ? t290054 : Value(2.0); }); set(t290056, NM(2573), t290055, SITE(196213)); t290055; }); });
(void)({ Value t290058; t290058 = ({ const Value t290059 = get(self, NM(3849), SITE(196214)); const Value t290060 = get(t290059, NM(1474), SITE(196215)); if (t290060.none()) goto L290057; ({ const Value t290061[] = {({ const Value t290062 = get(self, NM(1184), SITE(196216)); truthy(t290062) ? t290062 : get(self, NM(673), SITE(196217)); })}; call(t290060, t290059, t290061, uint32_t(1)); }); }); L290057: t290058; });
(void)({ const Value t290063 = get(self, NM(636), SITE(196218)); ({ const Value t290064[] = {made(SHAPE(3032), {({ const Value t290065 = get(self, NM(1184), SITE(196219)); truthy(t290065) ? t290065 : get(self, NM(673), SITE(196220)); }), get(c2_118547, NM(80), SITE(196221)), get(c2_118547, NM(495), SITE(196222)), ({ const Value t290066[] = {c2_118547}; call(G.coatOf2_5797, undefined, t290066, uint32_t(1)); }), ({ const Value t290073 = ({ const Value t290067 = get(get(self, NM(3849), SITE(196223)), NM(1508), SITE(196224)); ({ const Value t290068[] = {Value(function(w22053, "", 1, {c2_118547}, 2))}; invoke(t290067, NM(208), SITE(196225), t290068, uint32_t(1)); }); }); truthy(t290073) ? t290073 : ({ Value t290070; t290070 = ({ const Value t290071 = get(get(self, NM(3849), SITE(196226)), NM(4422), SITE(196227)); if (t290071.none()) goto L290069; ({ const Value t290072[] = {Value(function(w22054, "", 1, {c2_118547}, 2))}; invoke(t290071, NM(208), SITE(196228), t290072, uint32_t(1)); }); }); L290069: t290070; }); }), get(s2_118544, NM(2121), SITE(196229)), now4_118548, Value(!!truthy(get(self, NM(1184), SITE(196230)))), part3_118551, ({ const Value t290074[] = {s2_118544}; call(G.homeOf_6154, undefined, t290074, uint32_t(1)); }), (truthy(get(c2_118547, NM(1951), SITE(196232))) ? null : ({ const Value t290075[] = {get(c2_118547, NM(495), SITE(196231))}; call(G.bodyOf_127, undefined, t290075, uint32_t(1)); })), ({ const Value t290076[] = {get(c2_118547, NM(495), SITE(196233))}; call(G.doomOf_133, undefined, t290076, uint32_t(1)); }), Value((less(get(c2_118547, NM(2007), SITE(196234)), Value(0.0), 2) || less(get(c2_118547, NM(2000), SITE(196235)), Value(0.0), 2))), get(m3_118550, NM(177), SITE(196236)), get(m3_118550, NM(1286), SITE(196237))})}; invoke(t290063, NM(1129), SITE(196238), t290064, uint32_t(1)); }); });
(void)({ const bool t290077 = true; set(self, NM(1390), Value(t290077), SITE(196239)); t290077; });
(void)({ const Value t290078 = self; invoke(t290078, NM(2169), SITE(196240), nullptr, uint32_t(0)); });
return Value(true);
}
// function 183988
Value w22065(const Call& c) { (void)c;   const Value id_118566 = c.fn->held_()[0];  Value q2_118577 = c[0]; 
return Value(({ Value t290145 = get(q2_118577, NM(80), SITE(196313)); equal(t290145, Value(num(id_118566))); }));
}
// function 183994
Value w22068(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_118581 = c.fn->held_()[0]; const Value next3_118579 = c.fn->held_()[1]; const Value id_118580 = c.fn->held_()[2]; const Value act5_118582 = c.fn->held_()[3]; const Value o_118583 = c.fn->held_()[4];   
(void)({ const Value t290153 = self; ({ const Value t290154[] = {room9_118581}; invoke(t290153, NM(1138), SITE(196318), t290154, uint32_t(1)); }); });
(void)({ Value t290157 = get(self, NM(636), SITE(196325)); ({ const Value t290156 = (truthy(({ const Value t290155 = get(get(self, NM(636), SITE(196321)), NM(221), SITE(196322)); !truthy(t290155) ? t290155 : Value(equal(get(get(self, NM(636), SITE(196323)), NM(673), SITE(196324)), room9_118581)); })) ? get(get(self, NM(636), SITE(196319)), NM(221), SITE(196320)) : null); set(t290157, NM(221), t290156, SITE(196326)); t290156; }); });
if (!truthy(({ const Value t290158 = self; ({ const Value t290159[] = {next3_118579, id_118580, Value(true)}; invoke(t290158, NM(716), SITE(196327), t290159, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290160 = get(self, NM(636), SITE(196328)); invoke(t290160, NM(451), SITE(196329), nullptr, uint32_t(0)); });
Value c2_118584 = ({ const Value t290161 = get(next3_118579, NM(1508), SITE(196330)); ({ const Value t290162[] = {Value(function(w22069, "", 1, {id_118580}, 2))}; invoke(t290161, NM(208), SITE(196331), t290162, uint32_t(1)); }); }); bool stays2_118585 = (!!truthy(c2_118584) && ({ Value t290165 = get(c2_118584, NM(143), SITE(196332)); less(t290165, ({ double t290164 = ({ double t290163 = (num(get(next3_118579, NM(678), SITE(196333))) - 1.0); (t290163 * G.WEEKS_5701); }); add(Value(t290164), get(next3_118579, NM(2121), SITE(196334))); }), 1); }));
(void)({ const Value t290166 = get(self, NM(636), SITE(196335)); ({ const Value t290167[] = {act5_118582, ({ Obj* t290168 = object(3); copyInto(t290168, o_118583); t290168->put(NM(3089), Value(stays2_118585)); t290168->put(NM(1072), Value(function(w22070, "done", 0, {self}, 2))); Value{t290168}; })}; invoke(t290166, NM(2190), SITE(196336), t290167, uint32_t(2)); }); });
(void)({ const Value t290169 = self; invoke(t290169, NM(2169), SITE(196337), nullptr, uint32_t(0)); });
return undefined;
}
// ends 184691
Value w22173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290729 = get(self, NM(617), SITE(196807)); invoke(t290729, NM(1127), SITE(196808), nullptr, uint32_t(0)); });
return undefined;
}
// who2 184840
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value p_118910 = c[0]; Value m3_118911 = c[1]; Value look7_118912 = c[2]; Value T6_118913 = c[3]; 
return ({ const Value t290960[] = {p_118910, get(m3_118911, NM(7), SITE(196996)), ({ const Value t290961 = get(m3_118911, NM(8), SITE(196997)); truthy(t290961) ? t290961 : Value(0.0); }), Value(function(w22204, "", 2, {look7_118912, m3_118911, T6_118913}, 2))}; call(G.px2_6400, undefined, t290960, uint32_t(4)); });
}
// cam 185403
Value w22279(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119285 = c[0]; 
return made(SHAPE(287), {Value((truthy(get(c2_119285, NM(433), SITE(197435))) ? 0.0 : ({ double t291809 = (1.1 * num(({ const Value t291807[] = {get(c2_119285, NM(174), SITE(197433)), Value(3.4), Value(G.STOP2_6433)}; call(G.st3_6393, undefined, t291807, uint32_t(3)); }))); (t291809 * (1.0 - num(({ const Value t291808[] = {get(c2_119285, NM(174), SITE(197434)), Value((G.GO4_6435 + 0.4)), Value((G.OFF4_6436 - 0.4))}; call(G.st3_6393, undefined, t291808, uint32_t(3)); })))); }))), Value(1.0)});
}
// sign 185479
Value w22283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119321 = c[0]; Value n3_119322 = c[1]; 
return ({ const Value t291937[] = {get(c2_119321, NM(174), SITE(197496)), Value(({ double t291938 = G.GLOW3_6431; (t291938 + (num(n3_119322) * 0.16)); })), Value((({ double t291939 = G.GLOW3_6431; (t291939 + (num(n3_119322) * 0.16)); }) + 0.22))}; call(G.st3_6393, undefined, t291937, uint32_t(3)); });
}
// function 186346
Value w22380(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119776 = c[0]; 
(void)({ const Value t293236 = p2_119776; ({ const Value t293237[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t293238 = p2_119776; ({ const Value t293239[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6035)}), listed({Value(0.5), TX(17677)}), listed({Value(1.0), TX(1837)})}; invoke(t293238, NM(127), SITE(198708), t293239, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t293236, NM(124), SITE(198709), t293237, uint32_t(4)); }); });
{ double i_119777 = 0.0;
for (; (i_119777 < 5.0); (i_119777 = (i_119777 + 1.0))) {
(void)({ const Value t293241 = p2_119776; ({ const Value t293242[] = {listed({listed({Value((0.036 + (i_119777 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_119777 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_119777, 2.0))))}), listed({Value((0.041 + (i_119777 * 0.0075))), Value((-0.0048))})}), TX(12117), Value(0.0)}; invoke(t293241, NM(124), SITE(198710), t293242, uint32_t(3)); }); });
} }
(void)({ const Value t293243 = p2_119776; ({ const Value t293244[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1901), Value(0.0014)}; invoke(t293243, NM(117), SITE(198711), t293244, uint32_t(3)); }); });
(void)({ const Value t293245 = p2_119776; ({ const Value t293246[] = {TX(17678), TX(652)}; invoke(t293245, NM(550), SITE(198712), t293246, uint32_t(2)); }); });
(void)({ const Value t293247 = p2_119776; ({ const Value t293248[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12117), G.INK18_6445, Value(0.001)}; invoke(t293247, NM(171), SITE(198713), t293248, uint32_t(6)); }); });
(void)({ const Value t293249 = p2_119776; ({ const Value t293250[] = {TX(17679), TX(6245), Value(0.0)}; invoke(t293249, NM(550), SITE(198714), t293250, uint32_t(3)); }); });
(void)({ const Value t293251 = p2_119776; ({ const Value t293252[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17680), Value(0.0014)}; invoke(t293251, NM(117), SITE(198715), t293252, uint32_t(3)); }); });
return undefined;
}
// function 187757
Value w22582(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120580 = c[0]; 
return ({ const Value t295183[] = {p3_120580, Value(0.0), Value(0.0), Value(function(w22583, "", 0, {}, 2))}; call(G.px2_6400, undefined, t295183, uint32_t(4)); });
}
// back 187887
Value w22610(const Call& c) { Globals& G = *now_; (void)c;   const Value la_120634 = c.fn->held_()[0]; const Value lb_120635 = c.fn->held_()[1];  Value p_120641 = c[0]; Value w2_120642 = c[1]; Value h4_120643 = c[2]; 
return ({ const Value t295291[] = {p_120641, w2_120642, h4_120643, made(SHAPE(3098), {Value((num(w2_120642) * 0.62)), listed({listed({Value(1.0), Value((num(la_120634) * 0.45))}), listed({Value(2.0), add(add(la_120634, Value(3.6)), Value((Jmin(num(lb_120635), 4.0) * 0.5)))})}), listed({add(la_120634, Value(1.05))})})}; call(G.fore_6544, undefined, t295291, uint32_t(4)); });
}
// pcar 187959
Value w22621(const Call& c) { (void)c;     Value q2_120671 = c[0]; 
return made(SHAPE(3092), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(923), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(923), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(923), Value((-6.0)), Value(0.4)})}), Value(function(w22622, "back", 3, {}, 2)), Value(function(w22623, "live", 2, {q2_120671}, 0))});
}
// function 188040
Value w22631(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120704 = c[0]; 
(void)({ const Value t295469 = p2_120704; ({ const Value t295470[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17836), G.INK21_6518, Value(0.01)}; invoke(t295469, NM(61), SITE(199985), t295470, uint32_t(7)); }); });
{ double i_120705 = 0.0;
for (; (i_120705 < 5.0); (i_120705 = (i_120705 + 1.0))) {
{
(void)({ const Value t295472 = p2_120704; ({ const Value t295473[] = {listed({listed({Value(((-0.07) + (i_120705 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_120705 * 0.04))), Value(0.27)})}), TX(17829), Value(0.008)}; invoke(t295472, NM(117), SITE(199986), t295473, uint32_t(3)); }); });
(void)({ const Value t295474 = p2_120704; ({ const Value t295475[] = {Value(((-0.08) + (i_120705 * 0.04))), Value(0.28), Value(0.022), ({ Value t295476 = listed({TX(17103), TX(17415), TX(17838), TX(17943), TX(17837)}); element(t295476, i_120705); }), G.INK21_6518, Value(0.003)}; invoke(t295474, NM(171), SITE(199987), t295475, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 188064
Value w22636(const Call& c) { (void)c;   const Value x_120714 = c.fn->held_()[0]; const double r4_120715 = num(c.fn->held_()[1]); const Value t_120713 = c.fn->held_()[2];  Value p2_120717 = c[0]; 
(void)({ const Value t295494 = p2_120717; ({ const Value t295495[] = {Value(0.0), Value(0.0), Value(function(w22637, "", 1, {}, 2)), Value(({ double t295496 = ((-num(x_120714)) / r4_120715); (t295496 * (less(t_120713, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t295494, NM(664), SITE(199992), t295495, uint32_t(4)); }); });
return undefined;
}
// function 188065
Value w22637(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120718 = c[0]; 
(void)({ const Value t295497 = p3_120718; ({ const Value t295498[] = {TX(17944), TX(5519)}; invoke(t295497, NM(550), SITE(199993), t295498, uint32_t(2)); }); });
(void)({ const Value t295499 = p3_120718; ({ const Value t295500[] = {Value(0.0), Value(0.0), Value(0.2), TX(4353)}; invoke(t295499, NM(171), SITE(199994), t295500, uint32_t(4)); }); });
(void)({ const Value t295501 = p3_120718; ({ const Value t295502[] = {Value(0.0), Value(0.0), Value(0.05), TX(1840)}; invoke(t295501, NM(171), SITE(199995), t295502, uint32_t(4)); }); });
{ double i_120719 = 0.0;
for (; (i_120719 < 5.0); (i_120719 = (i_120719 + 1.0))) {
(void)({ const Value t295504 = p3_120718; ({ const Value t295505[] = {Value(0.0), Value(0.0), Value(function(w22638, "", 1, {}, 2)), Value((({ double t295506 = i_120719; (t295506 * num(G.TAU87_6517)); }) / 5.0))}; invoke(t295504, NM(664), SITE(199996), t295505, uint32_t(4)); }); });
} }
(void)({ const Value t295507 = p3_120718; ({ const Value t295508[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17945), Value(0.022)}; invoke(t295507, NM(117), SITE(199997), t295508, uint32_t(3)); }); });
(void)({ const Value t295509 = p3_120718; ({ const Value t295510[] = {Value(0.175), Value(0.365), Value(0.018), TX(17945), G.INK21_6518, Value(0.006)}; invoke(t295509, NM(171), SITE(199998), t295510, uint32_t(6)); }); });
return undefined;
}
// back 189562
Value w22860(const Call& c) { Globals& G = *now_; (void)c;     Value p_121394 = c[0]; Value w_121395 = c[1]; Value h4_121396 = c[2]; 
(void)({ const Value t297290[] = {p_121394, w_121395, h4_121396, TX(18234), TX(18235)}; call(G.night10_6537, undefined, t297290, uint32_t(5)); });
(void)({ const Value t297291[] = {p_121394, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6584, undefined, t297291, uint32_t(5)); });
(void)({ const Value t297292[] = {p_121394, w_121395, Value(0.72)}; call(G.hills4_6582, undefined, t297292, uint32_t(3)); });
(void)({ const Value t297293[] = {p_121394, w_121395, Value(0.62)}; call(G.trees2_6583, undefined, t297293, uint32_t(3)); });
(void)({ const Value t297294 = p_121394; ({ const Value t297295[] = {Value((-0.1)), Value(0.2), add(w_121395, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t297294, NM(61), SITE(200832), t297295, uint32_t(6)); }); });
(void)({ const Value t297296[] = {p_121394, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6593, undefined, t297296, uint32_t(4)); });
(void)({ const Value t297297[] = {p_121394, w_121395, Value(0.2), TX(18236), TX(18237), Value(40.0)}; call(G.grass2_6581, undefined, t297297, uint32_t(6)); });
(void)({ const Value t297298 = p_121394; ({ const Value t297299[] = {Value(1.85), Value(0.0), Value(function(w22861, "", 1, {}, 2)), Value(0.022)}; invoke(t297298, NM(664), SITE(200833), t297299, uint32_t(4)); }); });
return undefined;
}
// live 189690
Value w22883(const Call& c) { (void)c;     Value p_121438 = c[0]; Value t_121439 = c[1]; Value q2_121440 = c[2]; 
(void)({ const Value t297468 = q2_121440; ({ const Value t297469[] = {p_121438, t_121439, TX(3051), Value(1.75), made(SHAPE(635), {TX(499)})}; invoke(t297468, NM(2190), SITE(200907), t297469, uint32_t(5)); }); });
(void)({ const Value t297470 = q2_121440; ({ const Value t297471[] = {p_121438, t_121439, TX(3160), Value(3.35), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297470, NM(2190), SITE(200908), t297471, uint32_t(5)); }); });
return undefined;
}
// function 189806
Value w22901(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121481 = c[0]; 
(void)({ const Value t297638 = p2_121481; ({ const Value t297639[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t297638, NM(239), SITE(200976), t297639, uint32_t(4)); }); });
(void)({ const Value t297640 = p2_121481; ({ const Value t297641[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18312), G.INK22_6573, Value(0.05)}; invoke(t297640, NM(61), SITE(200977), t297641, uint32_t(7)); }); });
(void)({ const Value t297642 = p2_121481; ({ const Value t297643[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18312), G.INK22_6573, Value(0.04)}; invoke(t297642, NM(61), SITE(200978), t297643, uint32_t(7)); }); });
(void)({ const Value t297644 = p2_121481; ({ const Value t297645[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5932), Value(0.04)}; invoke(t297644, NM(570), SITE(200979), t297645, uint32_t(3)); }); });
for (Walk t297646(listed({Value((-0.52)), Value(0.32)})); t297646.next();) { Value x_121482 = t297646.now();
(void)({ const Value t297647 = p2_121481; ({ const Value t297648[] = {x_121482, Value(0.13), Value(0.13), TX(5539)}; invoke(t297647, NM(171), SITE(200980), t297648, uint32_t(4)); }); });
}
(void)({ const Value t297649 = p2_121481; ({ const Value t297650[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18043)}; invoke(t297649, NM(549), SITE(200981), t297650, uint32_t(5)); }); });
return undefined;
}
// railheld 189874
Value w22915(const Call& c) { (void)c;      
return f6780(1.0);
}
// live 189890
Value w22919(const Call& c) { Globals& G = *now_; (void)c;     Value p_121518 = c[0]; Value t_121519 = c[1]; Value q3_121520 = c[2]; 
(void)({ const Value t297728[] = {p_121518, G.BERTS_6613, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14929), made(SHAPE(3096), {t_121519, TX(1076), made(SHAPE(3155), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t297729[] = {Value((num(t_121519) * 6.0))}; call(G.sin12_6576, undefined, t297729, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t297730[] = {Value((num(t_121519) * 6.0))}; call(G.cos11_6577, undefined, t297730, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2650), ({ Obj* t297731 = object(2); t297731->put(NM(174), t_121519); copyInto(t297731, (truthy(({ const Value t297732 = q3_121520; ({ const Value t297733[] = {TX(2650), t_121519}; invoke(t297732, NM(2503), SITE(201012), t297733, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : made(SHAPE(1926), {TX(1463), TX(1074)}))); Value{t297731}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6601, undefined, t297728, uint32_t(6)); });
return undefined;
}
// prices 191618
Value w23230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_122435 = Value(object());
for (Walk t300229(get(get(get(self, NM(296), SITE(202523)), NM(3849), SITE(202524)), NM(1508), SITE(202525))); t300229.next();) { Value c2_122436 = t300229.now();
if (truthy(({ const Value t300233 = ({ const Value t300230[] = {get(c2_122436, NM(495), SITE(202526))}; call(G.roadable_5794, undefined, t300230, uint32_t(1)); }); !truthy(t300233) ? t300233 : Value(!truthy(({ const Value t300231 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t300232[] = {get(c2_122436, NM(495), SITE(202527))}; invoke(t300231, NM(443), SITE(202528), t300232, uint32_t(1)); }); }))); }))) {
(void)({ Value t300236 = get(c2_122436, NM(495), SITE(202531)); ({ const Value t300235 = get(({ Value t300234 = G.CARS6_5718; element(t300234, get(c2_122436, NM(495), SITE(202529))); }), NM(2246), SITE(202530)); put(o_122435, t300236, t300235); t300235; }); });
}
}
return o_122435;
}
// folk3 191717
Value w23263(const Call& c) { Globals& G = *now_; (void)c;     Value p_122544 = c[0]; Value a2_122545 = c[1]; Value n3_122546 = c[2]; Value o_122547 = c[3]; Value t300545 = c[4]; if (t300545.undef()) t300545 = Value(0.0); Value y_122548 = t300545; 
return ({ const Value t300546[] = {p_122544, a2_122545, TX(3636), ({ Obj* t300547 = object(3); copyInto(t300547, ({ Value t300548 = G.FOLK2_6681; element(t300548, Jmod(num(n3_122546), 5.0)); })); copyInto(t300547, o_122547); t300547->put(NM(174), ({ Value t300550 = ({ const Value t300549 = get(o_122547, NM(174), SITE(202861)); truthy(t300549) ? t300549 : Value(0.0); }); add(t300550, Value((num(n3_122546) * 1.9))); })); Value{t300547}; }), y_122548}; call(G.man2_6528, undefined, t300546, uint32_t(5)); });
}
// back 191868
Value w23281(const Call& c) { Globals& G = *now_; (void)c;     Value p_122665 = c[0]; Value w_122666 = c[1]; Value h4_122667 = c[2]; Value o_122668 = c[3]; 
(void)({ const Value t300764 = p_122665; ({ const Value t300765[] = {Value((-0.1)), Value(0.4), add(w_122666, Value(0.2)), Value(0.62), ({ const Value t300766 = p_122665; ({ const Value t300767[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18788)}), listed({Value(1.0), TX(18789)})}; invoke(t300766, NM(127), SITE(202942), t300767, uint32_t(6)); }); }), Value(0.0)}; invoke(t300764, NM(61), SITE(202943), t300765, uint32_t(6)); }); });
(void)({ const Value t300768[] = {p_122665, w_122666, Value(0.96), Value(0.22), TX(18790), Value(41.0), Value(14.0)}; call(G.ridge8_6686, undefined, t300768, uint32_t(7)); });
(void)({ const Value t300769 = p_122665; ({ const Value t300770[] = {Value((-0.1)), Value(0.4), add(w_122666, Value(0.2)), Value(0.2), TX(18791), Value(0.0)}; invoke(t300769, NM(61), SITE(202944), t300770, uint32_t(6)); }); });
for (Walk t300771(listed({listed({Value((num(w_122666) * 0.36)), Value(1.05)}), listed({Value((num(w_122666) * 0.62)), Value(0.85)}), listed({Value((num(w_122666) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t300771.next();) { const Value t300772 = listOf(t300771.now()); Value a2_122669 = element(t300772, 0.0); Value s2_122670 = element(t300772, 1.0);
(void)({ const Value t300773[] = {p_122665, a2_122669, Value(0.48), s2_122670, a2_122669}; call(G.palm6_6691, undefined, t300773, uint32_t(5)); });
}
return undefined;
}
// function 191962
Value w23298(const Call& c) { (void)c;   const Value a2_122724 = c.fn->held_()[0];  const Value t300920 = listOf(c[0]); Value x_122729 = element(t300920, 0.0); Value y_122730 = element(t300920, 1.0); 
return listed({Value(({ double t300921 = (num(a2_122724) - 0.66); (t300921 + (num(x_122729) * 1.32)); })), Value((0.76 + ((1.0 - num(y_122730)) * 0.86)))});
}
// function 192986
Value w23510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123204 = c[0]; 
return glue({TX(18989), get(c2_123204, NM(80), SITE(204459)), TX(18990), ({ const Value t302536[] = {({ const Value t302537[] = {get(c2_123204, NM(495), SITE(204460))}; call(G.ours2_5727, undefined, t302537, uint32_t(1)); })}; call(G.h3_6720, undefined, t302536, uint32_t(1)); }), TX(5149)});
}
// function 193235
Value w23619(const Call& c) { (void)c;     const Value t303274 = listOf(c[0]); Value w_123438 = element(t303274, 0.0); 
return w_123438;
}
// function 194215
Value w23706(const Call& c) { (void)c;   Box* id_123561 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_123559 = c.fn->held_()[1]; const Value n3_123573 = c.fn->held_()[2]; Box* gone2_123563 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_123560 = c.fn->held_()[4]; const Value el2_123556 = c.fn->held_()[5]; const Value up6_123558 = c.fn->held_()[6];  Value e_123574 = c[0]; 
if (({ Value t303931 = get(e_123574, NM(2564), SITE(205785)); equal(t303931, id_123561->v); })) {
{
if (truthy(({ const Value t303934 = ({ const Value t303933 = ({ const Value t303932 = out10_123559; !truthy(t303932) ? t303932 : Value(equal(n3_123573, TX(5111))); }); !truthy(t303933) ? t303933 : Value(!truthy(gone2_123563->v)); }); !truthy(t303934) ? t303934 : call(can5_123560, undefined, nullptr, uint32_t(0)); }))) {
(void)f23702(true, gone2_123563, el2_123556, out10_123559);
}
(void)(id_123561->v = null);
(void)({ const Value t303935 = get(el2_123556, NM(18), SITE(205786)); ({ const Value t303936[] = {TX(3232)}; invoke(t303935, NM(2582), SITE(205787), t303936, uint32_t(1)); }); });
if (!truthy(gone2_123563->v)) {
(void)({ Value t303938; t303938 = ({ const Value t303939 = up6_123558; if (t303939.none()) goto L303937; call(t303939, undefined, nullptr, uint32_t(0)); }); L303937: t303938; });
}
}
}
return undefined;
}
// function 194806
Value w23799(const Call& c) { Globals& G = *now_; (void)c;     Value b_123655 = c[0]; Value i_123656 = c[1]; 
return ({ const Value t304433[] = {b_123655, Value(function(w23800, "", 0, {i_123656}, 2)), Value(function(w23801, "", 0, {i_123656}, 2))}; call(G.press2_6831, undefined, t304433, uint32_t(3)); });
}
// function 194806
Value w23801(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123656 = c.fn->held_()[0];   
return ({ const Value t304439 = G.tour_7079; ({ const Value t304440[] = {(truthy(i_123656) ? TX(9) : TX(13)), Value(0.0)}; invoke(t304439, NM(761), SITE(206286), t304440, uint32_t(2)); }); });
}
// dn 195082
Value f23835(Value e_123699) { Globals& G = *now_; 
if (!equal(get(G.S43_6761, NM(603), SITE(206510)), TX(3062))) {
return ({ const Value t304652 = G.host4_6742; ({ const Value t304653[] = {TX(19285)}; invoke(t304652, NM(2528), SITE(206511), t304653, uint32_t(1)); }); });
}
(void)({ Value t304655; t304655 = ({ const Value t304656 = e_123699; if (t304656.none()) goto L304654; const Value t304657 = get(t304656, NM(2563), SITE(206512)); if (t304657.none()) goto L304654; call(t304657, t304656, nullptr, uint32_t(0)); }); L304654: t304655; });
(void)f6870();
return undefined;
}
// function 195101
Value w23839(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6966, undefined, nullptr, uint32_t(0));
(void)({ const Value t304661[] = {({ const Value t304664 = ({ Value t304662 = G.BOXES4_6971; element(t304662, get(call(G.ruled2_6845, undefined, nullptr, uint32_t(0)), NM(476), SITE(206517))); }); truthy(t304664) ? t304664 : ({ Value t304663 = G.AUTOS_6972; element(t304663, get(call(G.ruled2_6845, undefined, nullptr, uint32_t(0)), NM(1487), SITE(206518))); }); })}; call(G.spellOut_6973, undefined, t304661, uint32_t(1)); });
return undefined;
}
// stepsOf 195257
Value w23872(const Call& c) { Globals& G = *now_; (void)c;     Value k_123754 = c[0]; 
return (truthy(element(G.BAND4_7012, k_123754)) ? ({ const Value t304776 = element(G.BAND4_7012, k_123754); ({ const Value t304777[] = {Value(function(w23873, "", 1, {}, 2))}; invoke(t304776, NM(206), SITE(206580), t304777, uint32_t(1)); }); }) : ({ const Value t304778 = get(element(G.OPT_6992, k_123754), NM(117), SITE(206581)); ({ const Value t304779[] = {Value(function(w23875, "", 1, {}, 2))}; invoke(t304778, NM(16), SITE(206582), t304779, uint32_t(1)); }); }));
}
// vols 195350
Value f23924(Value l_123841) { 
return ({ const Value t305109 = ({ const Value t305107 = l_123841; ({ const Value t305108[] = {Value(function(w23925, "", 1, {}, 2))}; invoke(t305107, NM(16), SITE(206884), t305108, uint32_t(1)); }); }); ({ const Value t305110[] = {TX(2)}; invoke(t305109, NM(17), SITE(206885), t305110, uint32_t(1)); }); });
}
// function 195387
Value w23954(const Call& c) { Globals& G = *now_; (void)c;     const Value t305307 = listOf(c[0]); Value w2_123886 = element(t305307, 0.0); Value q2_123887 = element(t305307, 1.0); 
return glue({TX(14813), element(({ const Value t305308 = q2_123887; ({ const Value t305309[] = {regex(TX(19571), "")}; invoke(t305308, NM(20), SITE(207055), t305309, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t305310[] = {w2_123886}; call(G.way3_7037, undefined, t305310, uint32_t(1)); }), TX(2848)});
}
// footwork 195438
Value w23966(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_123903 = call(G.feet3_7049, undefined, nullptr, uint32_t(0)); Value was_123904 = G.padFeet_7048;
if (equal(f3_123903, was_123904)) {
return undefined;
}
(void)({ const Value t305370 = G.pad2_7150; invoke(t305370, NM(4274), SITE(207101), nullptr, uint32_t(0)); });
(void)f6892();
if (truthy(({ const Value t305371 = get(G.S43_6761, NM(2547), SITE(207102)); !truthy(t305371) ? t305371 : Value(!truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t305372[] = {(equal(f3_123903, Value(2.0)) ? glue({TX(19694), ({ const Value t305373 = G.pad2_7150; ({ const Value t305374[] = {TX(14890)}; invoke(t305373, NM(91), SITE(207103), t305374, uint32_t(1)); }); }), TX(19695)}) : (equal(f3_123903, Value(1.0)) ? glue({TX(19696), ({ const Value t305375 = G.pad2_7150; ({ const Value t305376[] = {TX(14890)}; invoke(t305375, NM(91), SITE(207104), t305376, uint32_t(1)); }); }), TX(19697)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8456, undefined, t305372, uint32_t(3)); });
}
return undefined;
}
// race 195465
Value w23974(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305403 = 2.0; set(G.S43_6761, NM(57), Value(t305403), SITE(207123)); t305403; });
(void)f6807(TX(2), Value(true));
(void)({ const Value t305404[] = {made(SHAPE(3282), {Value(2.0), TX(3003), Value(1.0), Value(0.0)})}; call(G.put6_7052, undefined, t305404, uint32_t(1)); });
(void)({ const double t305405 = 0.0; set(G.strip5_6753, NM(1894), Value(t305405), SITE(207124)); t305405; });
(void)f6820();
(void)f6812(undefined);
return undefined;
}
// road 195496
Value w23978(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t305430(G.TOUR_5541); t305430.next();) { Value k_123918 = t305430.now();
if (!truthy(({ const Value t305431 = G.SKYSET_7054; ({ const Value t305432[] = {k_123918}; invoke(t305431, NM(443), SITE(207138), t305432, uint32_t(1)); }); }))) {
(void)({ const Value t305433 = G.tour_7079; ({ const Value t305434[] = {k_123918, element(G.TOUR_5541, k_123918)}; invoke(t305433, NM(716), SITE(207139), t305434, uint32_t(2)); }); });
}
}
(void)({ const Value t305435 = G.tour_7079; invoke(t305435, NM(137), SITE(207140), nullptr, uint32_t(0)); });
return undefined;
}
// pick 196119
Value w24055(const Call& c) { Globals& G = *now_; (void)c;     Value i_123991 = c[0]; 
(void)({ const Value t305957 = i_123991; set(G.S43_6761, NM(495), t305957, SITE(207583)); t305957; });
(void)f6812(undefined);
(void)f6825();
return undefined;
}
// drive 196149
Value w24074(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124002 = c[0]; Value o_124003 = c[1]; 
return ({ const Value t305990 = G.runs4_7087; ({ const Value t305991[] = {car3_124002, o_124003}; invoke(t305990, NM(2008), SITE(207627), t305991, uint32_t(2)); }); });
}
// dragging 196200
Value w24098(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6761, NM(680), SITE(207709))) || equal(get(G.pick6_7089, NM(478), SITE(207710)), TX(5140))));
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)w99, "traffic.js:42 plate"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)w287, "carart.js:1458 function"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)f441, "shadows.js:40 turn8"},
{(const void*)w465, "mould.js:36 bezierCurveTo"},
{(const void*)w471, "mould.js:40 fillText"},
{(const void*)f480, "germanykit.js:7 col"}, {(const void*)w480, "germanykit.js:7 col"},
{(const void*)f517, "water.js:89 chop"},
{(const void*)w546, "germanyview.js:108 function"},
{(const void*)w562, "germanchurches.js:49 function"},
{(const void*)f615, "window.js:20 hall"},
{(const void*)w710, "road.js:143 function"},
{(const void*)f776, "road.js:50 ok2"}, {(const void*)w776, "road.js:50 ok2"},
{(const void*)w815, "road.js:219 function"},
{(const void*)f832, "groves.js:24 seen"},
{(const void*)f836, "roadlean.js:21 ride2"},
{(const void*)f905, "massif.js:18 skyline"},
{(const void*)w932, "figure.js:146 function"},
{(const void*)w952, "figure.js:168 function"},
{(const void*)w1199, "stationroom.js:98 function"},
{(const void*)f1258, "roadstop.js:63 pumps"},
{(const void*)w1376, "stationlocal.js:81 function"},
{(const void*)g1394, "stationlocal.js:93 function"}, {(const void*)w1394, "stationlocal.js:93 function"},
{(const void*)g1413, "stationlocal.js:109 roll5"}, {(const void*)w1413, "stationlocal.js:109 roll5"},
{(const void*)w1430, "stationlocal.js:120 guest"},
{(const void*)g1551, "stationwild.js:22 function"}, {(const void*)w1551, "stationwild.js:22 function"},
{(const void*)g1649, "stationwild.js:61 function"}, {(const void*)w1649, "stationwild.js:61 function"},
{(const void*)g1664, "stationwild.js:65 function"}, {(const void*)w1664, "stationwild.js:65 function"},
{(const void*)g1712, "stationrest.js:60 function"}, {(const void*)w1712, "stationrest.js:60 function"},
{(const void*)w1863, "stationmoon.js:30 function"},
{(const void*)g1884, "stationmoon.js:35 function"}, {(const void*)w1884, "stationmoon.js:35 function"},
{(const void*)w1999, "clouds.js:271 function"},
{(const void*)f2010, "weather.js:228 forget"},
{(const void*)w2017, "weather.js:249 function"},
{(const void*)w2042, "shopwrecks.js:31 function"},
{(const void*)f2220, "light.js:55 light2"},
{(const void*)f2444, "roadview.js:642 pt"},
{(const void*)f2455, "roadview.js:661 h5"},
{(const void*)f2629, "roadview.js:312 clearOf"}, {(const void*)w2629, "roadview.js:312 clearOf"},
{(const void*)f2798, "nevadaview.js:136 flush2"},
{(const void*)w2872, "nevadaland.js:128 function"},
{(const void*)f2986, "africalittles.js:20 bicycle"},
{(const void*)f2998, "africaview.js:86 shop"},
{(const void*)f3022, "africaview.js:126 jag"},
{(const void*)w3046, "stalls.js:40 function"},
{(const void*)f3277, "floridaview.js:99 r4"},
{(const void*)f3297, "floridaview.js:315 deco"},
{(const void*)w3304, "floridaview.js:322 function"},
{(const void*)w3393, "moonlock.js:80 function"},
{(const void*)f3409, "moontown.js:147 lanterns"},
{(const void*)f3422, "mooncity.js:38 hanging"},
{(const void*)w3428, "mooncity.js:42 function"},
{(const void*)f3434, "mooncity.js:52 tube7"},
{(const void*)f3440, "mooncity.js:62 r4"},
{(const void*)w3453, "mooncity.js:82 function"},
{(const void*)w3462, "mooncity.js:97 function"},
{(const void*)f3643, "moonlockview.js:66 roof3"},
{(const void*)f3688, "moonrest.js:31 leg3"},
{(const void*)w3730, "dreamview.js:131 function"},
{(const void*)f3742, "dreamview.js:175 door5"},
{(const void*)f3826, "japantokyo.js:118 pencil_"}, {(const void*)w3826, "japantokyo.js:118 pencil_"},
{(const void*)w3828, "japantokyo.js:119 function"},
{(const void*)f3863, "japantokyo.js:167 parking"},
{(const void*)w4160, "earth.js:85 function"},
{(const void*)w4237, "gorge.js:82 function"},
{(const void*)w4363, "gallery.js:21 function"},
{(const void*)f4391, "borewall.js:8 block8"},
{(const void*)f4438, "fans.js:63 sheet2"},
{(const void*)w4473, "sites.js:330 function"},
{(const void*)w4582, "form3.js:40 function"},
{(const void*)f4588, "form3.js:68 push"},
{(const void*)w4813, "cast.js:51 function"},
{(const void*)f4943, "tokyo.js:34 near15"}, {(const void*)w4943, "tokyo.js:34 near15"},
{(const void*)w5080, "solid.js:37 function"},
{(const void*)f5094, "solid.js:49 soft9"},
{(const void*)w5162, "solid.js:82 function"},
{(const void*)f5219, "solid.js:140 e"},
{(const void*)f5252, "solid.js:159 sit2"},
{(const void*)f5264, "out.js:76 o"},
{(const void*)f5360, "scene.js:236 cog"},
{(const void*)w5498, "board.js:83 function"},
{(const void*)f5557, "builder.js:72 answer3"}, {(const void*)w5557, "builder.js:72 answer3"},
{(const void*)f5720, "careerroad.js:27 read7"},
{(const void*)w5785, "career.js:326 function"},
{(const void*)f5852, "career.js:535 clear2"},
{(const void*)f5914, "career.js:807 memory"},
{(const void*)w5926, "career.js:849 function"},
{(const void*)w5995, "career.js:948 function"},
{(const void*)w6036, "shoprudy.js:31 function"},
{(const void*)w6054, "shoprudy.js:39 function"},
{(const void*)w6074, "shoprudy.js:50 function"},
{(const void*)f6079, "shoprudy.js:56 planks"}, {(const void*)w6079, "shoprudy.js:56 planks"},
{(const void*)w6230, "shopdrive.js:36 function"},
{(const void*)w6235, "shopdrive.js:37 function"},
{(const void*)w6247, "shopdrive.js:42 function"},
{(const void*)w6272, "shophome.js:49 function"},
{(const void*)w6302, "shophome.js:64 function"},
{(const void*)w6328, "shophome.js:111 function"},
{(const void*)w6396, "shopshed.js:184 view"},
{(const void*)f6429, "shopshed.js:222 smells"}, {(const void*)w6429, "shopshed.js:222 smells"},
{(const void*)w6637, "shopacts.js:174 function"},
{(const void*)w6682, "shopdeal.js:77 function"},
{(const void*)w6684, "shopdeal.js:84 function"},
{(const void*)w6696, "shopdeal.js:100 function"},
{(const void*)w6722, "shopbig.js:31 view"},
{(const void*)w6723, "shopbig.js:31 at"},
{(const void*)f6796, "careerfield.js:12 r4"}, {(const void*)w6796, "careerfield.js:12 r4"},
{(const void*)f6807, "main.js:38 moveTo"},
{(const void*)w6816, "main.js:77 function"},
{(const void*)f6827, "main.js:110 keepBest"},
{(const void*)f6830, "main.js:124 rivalNow"},
{(const void*)w6903, "main.js:779 send"},
{(const void*)w6926, "shim.js:2 querySelector"},
{(const void*)w6954, "tune.js:20 function"},
{(const void*)w6962, "draw.js:18 step"},
{(const void*)w7062, "draw.js:253 setCar"},
{(const void*)w7208, "dials2.js:151 back"},
{(const void*)w7284, "dials2.js:344 max"},
{(const void*)w7321, "dials2.js:425 live"},
{(const void*)w7354, "dials.js:32 snail"},
{(const void*)w7358, "dials.js:39 text"},
{(const void*)f7362, "dials.js:46 W9"},
{(const void*)f7363, "dials.js:51 X"},
{(const void*)w7371, "dials.js:72 dots"},
{(const void*)w7408, "dials.js:128 bright"},
{(const void*)w7459, "dials.js:205 back"},
{(const void*)w7466, "dials.js:224 back"},
{(const void*)w7481, "dials.js:276 pos"},
{(const void*)w7551, "dials.js:407 cell"},
{(const void*)w7591, "dials.js:445 X"},
{(const void*)w7595, "dials.js:446 function"},
{(const void*)w7605, "dials.js:459 live"},
{(const void*)w7660, "clocks.js:7 css"},
{(const void*)w7689, "clocks.js:61 on"},
{(const void*)f7707, "clocks.js:154 side8"},
{(const void*)w7773, "clocks.js:290 at19"},
{(const void*)w7775, "clocks.js:299 lcd"},
{(const void*)w7830, "report.js:42 function"},
{(const void*)w7835, "report.js:47 function"},
{(const void*)w7908, "motion.js:46 hit"},
{(const void*)w8057, "threewheel.js:61 front"},
{(const void*)w8099, "traffic.js:87 back"},
{(const void*)w8114, "traffic.js:115 beam"},
{(const void*)w8324, "traffic.js:500 first"},
{(const void*)w8461, "eight.js:58 front"},
{(const void*)w8542, "bodylight.js:12 room"},
{(const void*)f8713, "young.js:22 m3"},
{(const void*)w8764, "young.js:501 rear"},
{(const void*)f8877, "street.js:292 g"},
{(const void*)w8880, "street.js:316 draw"},
{(const void*)w8896, "street.js:464 dash"},
{(const void*)w9004, "cars3.js:63 front"},
{(const void*)w9205, "room.js:9 R3"},
{(const void*)w9230, "room.js:36 edge"},
{(const void*)w9333, "cars2.js:21 door"},
{(const void*)f9441, "townside.js:18 R6"},
{(const void*)w9461, "townside.js:39 h4"},
{(const void*)f9464, "townside.js:42 put7"},
{(const void*)w9484, "townside.js:72 function"},
{(const void*)w9599, "germanyview.js:73 hallig"},
{(const void*)w9718, "slabs.js:4 flat3"},
{(const void*)w9796, "germanystation.js:48 function"},
{(const void*)w9819, "germanystation.js:95 lorrymast"},
{(const void*)f9821, "germanystation.js:96 at19"},
{(const void*)f9825, "germanystation.js:100 board10"},
{(const void*)w10094, "germanyland.js:78 function"},
{(const void*)w10181, "germanylittles.js:65 cranes"},
{(const void*)w10202, "germanylittles.js:99 combine"},
{(const void*)w10309, "roadfine.js:78 crank6"},
{(const void*)w10318, "roadcars.js:19 function"},
{(const void*)w10385, "roadfast.js:9 constructor"},
{(const void*)w10464, "roadclose.js:80 do"},
{(const void*)w10628, "roadpast.js:70 nose"},
{(const void*)w10695, "traffic.js:133 tires"},
{(const void*)w10849, "roadage.js:174 bumps"},
{(const void*)w10858, "figure.js:6 tog"},
{(const void*)w10860, "figure.js:10 stand"},
{(const void*)w10868, "figure.js:19 argue"},
{(const void*)w10873, "figure.js:24 eat"},
{(const void*)w11009, "fauna.js:119 function"},
{(const void*)w11102, "roadyard.js:11 inYard"},
{(const void*)w11111, "roadyard.js:24 function"},
{(const void*)w11123, "roadyard.js:71 constructor"},
{(const void*)w11221, "roadstop.js:11 function"},
{(const void*)w11324, "stationlocal.js:35 picnic"},
{(const void*)w11515, "stationlife.js:106 inCar"},
{(const void*)w11566, "stationlife.js:166 direct"},
{(const void*)w11595, "stationlife.js:198 before_"},
{(const void*)w11694, "stationlife.js:267 blink"},
{(const void*)w11700, "stationlife.js:267 saucer"},
{(const void*)w11748, "roadherd.js:40 soon2"},
{(const void*)w11763, "shopwrecks.js:1 field"},
{(const void*)w11836, "cloudpaint.js:10 perlin"},
{(const void*)w11889, "cloudpaint.js:188 mam"},
{(const void*)w11961, "weather.js:84 function"},
{(const void*)w12050, "wild.js:88 function"},
{(const void*)w12057, "wild.js:96 function"},
{(const void*)f12080, "wild.js:145 xAt"},
{(const void*)w12090, "weatherview.js:5 pass"},
{(const void*)w12130, "weatherview.js:113 pieces"},
{(const void*)f12145, "weatherview.js:153 from4"},
{(const void*)w12178, "shopthings.js:36 glow"},
{(const void*)w12180, "shopthings.js:38 clip"},
{(const void*)w12322, "crops.js:15 mixc2"},
{(const void*)w12333, "cropforms.js:9 function"},
{(const void*)w12419, "light.js:152 driver2"},
{(const void*)w12493, "roadview.js:151 branches"},
{(const void*)w12496, "roadview.js:151 function"},
{(const void*)w12501, "roadview.js:158 set3"},
{(const void*)w12604, "alpsvillage.js:16 function"},
{(const void*)w12614, "alpsvillage.js:30 X"},
{(const void*)w12664, "alpsland.js:27 function"},
{(const void*)w12711, "alpsregions.js:32 species"},
{(const void*)w12713, "alpsregions.js:37 function"},
{(const void*)w12718, "alpsregions.js:41 function"},
{(const void*)w12740, "alpslittles.js:29 lungolago"},
{(const void*)w12862, "nevadaview.js:145 cars"},
{(const void*)w13016, "nevadaland.js:37 runs"},
{(const void*)w13058, "nevadaregions.js:6 fall"},
{(const void*)w13091, "nevadathird.js:4 dusk4"},
{(const void*)w13132, "nevadasights.js:31 ironflower"},
{(const void*)w13205, "nevadasights.js:114 function"},
{(const void*)w13321, "nevadalittles.js:92 dogwalk"},
{(const void*)f13504, "africaplants.js:16 h4"},
{(const void*)w13531, "africaplants.js:35 camel"},
{(const void*)f13624, "africalittles.js:56 on14"},
{(const void*)w13851, "africamarket.js:41 oranges"},
{(const void*)w13865, "africamarket.js:70 S_wood"},
{(const void*)w13870, "africamarket.js:81 loading"},
{(const void*)w13889, "asiaview.js:19 function"},
{(const void*)w13897, "asiaview.js:33 many3"},
{(const void*)w13945, "asiaview.js:65 drybush"},
{(const void*)w13967, "asiaview.js:235 lampRow"},
{(const void*)w14062, "asiaview.js:450 function"},
{(const void*)f14072, "asiaview.js:463 mat5"},
{(const void*)w14222, "africaplaces.js:130 whales"},
{(const void*)w14229, "africaplaces.js:138 ropebridge"},
{(const void*)w14284, "africaplaces.js:200 pace2"},
{(const void*)w14315, "africa.js:8 function"},
{(const void*)w14429, "asiabazaar.js:54 stalls"},
{(const void*)w14453, "asiabazaar.js:82 function"},
{(const void*)w14535, "floridaview.js:30 mangrove"},
{(const void*)w14543, "floridaview.js:62 either"},
{(const void*)f14789, "floridaplaces.js:206 w"},
{(const void*)w14851, "floridaplaces.js:260 manateesign"},
{(const void*)w14904, "floridacity.js:43 front3"},
{(const void*)w15037, "moonstamp.js:23 windows"},
{(const void*)f15050, "moonstamp.js:56 r4"},
{(const void*)w15213, "mooncity.js:123 more"},
{(const void*)w15357, "moonstation.js:72 roof"},
{(const void*)w15363, "moonrest.js:9 function"},
{(const void*)w15365, "moonrest.js:11 function"},
{(const void*)w15384, "dreamview.js:63 add7"},
{(const void*)w15442, "dreamview.js:196 B7"},
{(const void*)w15512, "japankit.js:89 sugi"},
{(const void*)w15540, "japankit.js:119 high2"},
{(const void*)w15545, "japankit.js:181 seasonHue"},
{(const void*)w15578, "japantokyo.js:153 neon"},
{(const void*)w15850, "japanlittles.js:150 tunercars"},
{(const void*)w15875, "japanview.js:19 road5"},
{(const void*)w16074, "terraces.js:4 mul2"},
{(const void*)w16264, "sites.js:76 drum"},
{(const void*)w16341, "sites.js:189 up"},
{(const void*)f16404, "stop.js:14 a2"}, {(const void*)w16404, "stop.js:14 a2"},
{(const void*)w16436, "close.js:19 plant"},
{(const void*)w16440, "close.js:19 function"},
{(const void*)w16456, "close.js:45 function"},
{(const void*)w16463, "moon.js:21 constructor"},
{(const void*)w16498, "moon.js:62 veil"},
{(const void*)w16504, "moon.js:67 field"},
{(const void*)w16537, "moon.js:91 function"},
{(const void*)w16654, "moon.js:161 function"},
{(const void*)w16709, "moon.js:221 function"},
{(const void*)w16961, "scene.js:149 water"},
{(const void*)f17118, "scene.js:291 lift6"},
{(const void*)f17159, "scene.js:351 X"},
{(const void*)w17235, "scene.js:458 want"},
{(const void*)f17274, "sky.js:74 cut3"},
{(const void*)w17297, "pen.js:32 gb"},
{(const void*)w17302, "pen.js:38 function"},
{(const void*)w17528, "moonview.js:96 function"},
{(const void*)w17611, "others.js:72 pair"},
{(const void*)w17697, "view.js:68 function"},
{(const void*)w17752, "view.js:167 function"},
{(const void*)w17761, "view.js:182 reds_"},
{(const void*)w18003, "scene.js:488 canopy"},
{(const void*)w18191, "strip.js:110 bulbs"},
{(const void*)w18204, "order.js:4 function"},
{(const void*)w18216, "profile.js:2 write"},
{(const void*)w18246, "garage.js:18 constructor"},
{(const void*)w18319, "body.js:4 clamp23"},
{(const void*)w18506, "crowd.js:67 function"},
{(const void*)w18711, "surroundlife.js:124 function"},
{(const void*)w18720, "surroundlife.js:133 function"},
{(const void*)w18803, "surroundlife.js:209 function"},
{(const void*)w18874, "surround.js:84 function"},
{(const void*)w18914, "surround.js:126 function"},
{(const void*)w18919, "surround.js:132 function"},
{(const void*)w19017, "surround.js:246 dogs"},
{(const void*)w19088, "station.js:107 C8"},
{(const void*)w19116, "station.js:153 function"},
{(const void*)w19145, "station.js:210 wide"},
{(const void*)w19253, "announcer.js:85 function"},
{(const void*)w19394, "venue.js:49 inner"},
{(const void*)w19395, "venue.js:50 seen"},
{(const void*)f19446, "venue.js:121 hz"}, {(const void*)w19446, "venue.js:121 hz"},
{(const void*)w19563, "roaddock.js:66 past"},
{(const void*)w19672, "tour.js:27 function"},
{(const void*)w19753, "tour.js:218 function"},
{(const void*)w19842, "hello.js:25 function"},
{(const void*)w19849, "hello.js:31 function"},
{(const void*)g19874, "hello.js:52 fetch"}, {(const void*)w19874, "hello.js:52 fetch"},
{(const void*)w19900, "pad.js:25 layout3"},
{(const void*)w19997, "heat.js:40 wears2"},
{(const void*)w19998, "heat.js:40 row9"},
{(const void*)w20047, "story.js:45 tease"},
{(const void*)w20138, "story.js:222 log"},
{(const void*)w20217, "story.js:348 act"},
{(const void*)w20350, "career.js:81 the"},
{(const void*)w20444, "career.js:302 hornsFor"},
{(const void*)w20813, "career.js:1009 function"},
{(const void*)w20824, "career.js:1014 function"},
{(const void*)w20827, "career.js:1015 function"},
{(const void*)w20924, "career.js:1074 thing"},
{(const void*)w20958, "careerrun.js:48 function"},
{(const void*)w21044, "shoprudy.js:70 function"},
{(const void*)w21048, "shoprudy.js:71 function"},
{(const void*)w21260, "shopollie.js:116 function"},
{(const void*)w21347, "shophome.js:1 extras"},
{(const void*)w21399, "shopdrive.js:63 function"},
{(const void*)w21510, "shophome.js:131 function"},
{(const void*)w21605, "shopshed.js:80 plan"},
{(const void*)w21734, "shoplife.js:21 at"},
{(const void*)w21766, "shoplife.js:29 at"},
{(const void*)w21807, "shoplife.js:42 at"},
{(const void*)w21841, "shoplife.js:56 function"},
{(const void*)w21897, "shopsound.js:30 function"},
{(const void*)w21976, "shop.js:61 function"},
{(const void*)w22046, "shopview.js:18 function"},
{(const void*)w22051, "shopview.js:24 put"},
{(const void*)w22065, "shopview.js:37 function"},
{(const void*)w22068, "shopview.js:40 function"},
{(const void*)w22173, "shopfilm.js:30 ends"},
{(const void*)w22203, "firstplaces.js:12 who2"},
{(const void*)w22279, "firstplaces.js:142 cam"},
{(const void*)w22283, "firstplaces.js:155 sign"},
{(const void*)w22380, "firstevening.js:169 function"},
{(const void*)w22582, "weekcard.js:95 function"},
{(const void*)w22610, "weekcard.js:113 back"},
{(const void*)w22621, "weekcard.js:121 pcar"},
{(const void*)w22631, "weekcard.js:127 function"},
{(const void*)w22636, "weekcard.js:131 function"},
{(const void*)w22637, "weekcard.js:131 function"},
{(const void*)w22860, "storyart.js:98 back"},
{(const void*)w22883, "storyart.js:110 live"},
{(const void*)w22901, "storyart.js:120 function"},
{(const void*)w22915, "storyart.js:125 railheld"},
{(const void*)w22919, "storyart.js:127 live"},
{(const void*)w23230, "roadpages.js:25 prices"},
{(const void*)w23263, "roadcards.js:19 folk3"},
{(const void*)w23281, "roadcards.js:39 back"},
{(const void*)w23298, "roadcards.js:55 function"},
{(const void*)w23510, "careerview.js:192 function"},
{(const void*)w23619, "storyvoice.js:24 function"},
{(const void*)w23706, "main.js:236 function"},
{(const void*)w23799, "main.js:315 function"},
{(const void*)w23801, "main.js:315 function"},
{(const void*)f23835, "main.js:352 dn"},
{(const void*)w23839, "main.js:352 function"},
{(const void*)w23872, "main.js:397 stepsOf"},
{(const void*)f23924, "main.js:432 vols"},
{(const void*)w23954, "main.js:451 function"},
{(const void*)w23966, "main.js:463 footwork"},
{(const void*)w23974, "main.js:472 race"},
{(const void*)w23978, "main.js:474 road"},
{(const void*)w24055, "main.js:552 pick"},
{(const void*)w24074, "main.js:557 drive"},
{(const void*)w24098, "main.js:563 dragging"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
