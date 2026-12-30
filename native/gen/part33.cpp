#include "game.hpp"
// function 271
Value w3(const Call& c) { (void)c;   const Value B12_7020 = c.fn->held_()[0];  Value v_7023 = c[0]; Value i_7024 = c[1]; 
return ({ const Value t41 = get(B12_7020, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7024), add(v_7023, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// num 403
Value f4(Value x_7025, Value text2_7026, Value right_7027, Value y_7028, Value font_7029, Value color_7030, Value align_7031) { if (missing(align_7031)) align_7031 = TX(9); 
(void)({ const Value t43 = font_7029; set(x_7025, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7030; set(x_7025, NM(25), t44, SITE(41)); t44; });
Value w_7032 = get(({ const Value t45 = x_7025; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7026 = Value(toStr(text2_7026)));

Value total2_7034 = Value(0.0);
for (Walk t47(text2_7026); t47.next();) { Value c2_7037 = t47.now();
(void)(total2_7034 = ({ Value t48 = total2_7034; add(t48, f5(c2_7037, w_7032, x_7025)); }));
}
Value p_7035 = (equal(align_7031, TX(9)) ? Value((num(right_7027) - num(total2_7034))) : (equal(align_7031, TX(11)) ? Value((num(right_7027) - (num(total2_7034) / 2.0))) : right_7027));
(void)({ const Value t49 = TX(11); set(x_7025, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7026); t50.next();) { Value c2_7038 = t50.now();
{
Value k_7039 = f5(c2_7038, w_7032, x_7025);
(void)({ const Value t51 = x_7025; ({ const Value t52[] = {c2_7038, ({ Value t53 = p_7035; add(t53, Value((num(k_7039) / 2.0))); }), y_7028}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7035 = add(p_7035, k_7039));
}
}
(void)({ const Value t54 = TX(12); set(x_7025, NM(28), t54, SITE(46)); t54; });
return total2_7034;
}
// put6 9317
Value f38(double X2_7288, Value m4_7289, Value more7_7290, Value out10_7257, Value side7_7252, double n3_7268, double id_7267, Value w_7248, bool front6_7266, Value q2_7256) { 
double k2_7291 = f37(X2_7288, m4_7289, w_7248, side7_7252, front6_7266, q2_7256);
(void)({ const Value t391 = out10_7257; ({ const Value t392[] = {({ Obj* t393 = object(8); t393->put(NM(83), Value(X2_7288)); t393->put(NM(84), side7_7252); t393->put(NM(108), Value((30.0 + k2_7291))); t393->put(NM(112), Value((num(side7_7252) * k2_7291))); t393->put(NM(115), Value(n3_7268)); t393->put(NM(110), Value(id_7267)); t393->put(NM(114), Value(1.0)); copyInto(t393, more7_7290); Value{t393}; })}; invoke(t391, NM(2), SITE(291), t392, uint32_t(1)); }); });
return undefined;
}
// moveTo 10274
Value w109(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7832 = c[0]; Value y_7833 = c[1]; 
(void)(cur_7791->v = null);
(void)f105(self, x_7832, y_7833, undefined, cur_7791, subs_7790, M7_7789);
(void)({ const Value t1076 = get(own8_7788, NM(166), SITE(727)); ({ const Value t1077[] = {self, x_7832, y_7833}; invoke(t1076, NM(226), SITE(728), t1077, uint32_t(3)); }); });
return undefined;
}
// fillRect 10335
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_7784 = c.fn->held_()[2]; const Value Y_7785 = c.fn->held_()[3]; const Value out10_7787 = c.fn->held_()[4]; Box* n3_7793 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_7885 = c[0]; Value y_7886 = c[1]; Value w_7887 = c[2]; Value h4_7888 = c[3]; 
(void)({ const Value t1155 = get(own8_7788, NM(44), SITE(771)); ({ const Value t1156[] = {self, x_7885, y_7886, w_7887, h4_7888}; invoke(t1155, NM(226), SITE(772), t1156, uint32_t(5)); }); });
(void)f107(listed({f104(self, x_7885, y_7886, M7_7789), f104(self, add(x_7885, w_7887), y_7886, M7_7789), ({ Value t1157 = add(x_7885, w_7887); f104(self, t1157, add(y_7886, h4_7888), M7_7789); }), f104(self, x_7885, add(y_7886, h4_7888), M7_7789)}), self, X_7784, Y_7785, out10_7787, n3_7793);
return undefined;
}
// h4 12476
Value f213(double a2_8715, Value b_8716, Value world_8694, Value dom_8705, Value c2_8702) { Globals& G = *now_; 
return ({ const Value t2668[] = {get(world_8694, NM(106), SITE(1730)), Value((1820.0 + a2_8715)), (truthy(dom_8705) ? add(Value(7000.0), get(c2_8702, NM(356), SITE(1731))) : Value(double(i32((num(get(c2_8702, NM(98), SITE(1732))) / 100.0)) | i32(0.0)))), b_8716}; call(G.hash_224, undefined, t2668, uint32_t(4)); });
}
// function 17182
Value w298(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9404 = num(c.fn->held_()[0]); const double w_9400 = num(c.fn->held_()[1]);  Value q2_9408 = c[0]; 
return ({ const Value t4265 = ({ const bool t4262 = equal(get(q2_9408, NM(56), SITE(2681)), TX(172)); !t4262 ? Value(t4262) : ({ Value t4261 = G.ROOM4_536; element(t4261, get(q2_9408, NM(85), SITE(2682))); }); }); !truthy(t4265) ? t4265 : Value(({ double t4264 = std::fabs(((here3_9404 + (w_9400 / 2.0)) - num(get(q2_9408, NM(77), SITE(2683))))); less(Value(t4264), add(({ Value t4263 = G.ROOM4_536; element(t4263, get(q2_9408, NM(85), SITE(2684))); }), Value((w_9400 / 2.0))), 0); })); });
}
// function 19597
Value w436(const Call& c) { (void)c;   const Value b_10015 = c.fn->held_()[0]; const Value a2_10014 = c.fn->held_()[1]; const Value kind4_10016 = c.fn->held_()[2]; const Value out10_10017 = c.fn->held_()[3];  Value c2_10018 = c[0]; 
for (Walk t5302(get(c2_10018, NM(440), SITE(3402))); t5302.next();) { Value i_10019 = t5302.now();
if (((less(get(i_10019, NM(77), SITE(3403)), b_10015, 0) && less(({ const Value t5303 = get(i_10019, NM(75), SITE(3404)); !t5303.none() ? t5303 : get(i_10019, NM(77), SITE(3405)); }), a2_10014, 3)) && (!truthy(kind4_10016) || equal(get(i_10019, NM(56), SITE(3406)), kind4_10016)))) {
(void)({ const Value t5304 = out10_10017; ({ const Value t5305[] = {i_10019}; invoke(t5304, NM(2), SITE(3407), t5305, uint32_t(1)); }); });
}
}
return undefined;
}
// figure 25061
Value f523(Value c2_10809, Value x_10810, Value y_10811, Value m3_10812, Value o_10813) { Globals& G = *now_; if (missing(o_10813)) o_10813 = Value(object()); 
Value k_10814 = ({ const Value t7068 = get(o_10813, NM(135), SITE(4791)); truthy(t7068) ? t7068 : Value(1.0); }); double M7_10815 = (num(m3_10812) * num(k_10814)); double w_10816 = (1.0 / M7_10815); Value t_10817 = ({ const Value t7070 = ({ const Value t7069 = get(o_10813, NM(122), SITE(4792)); !t7069.none() ? t7069 : get(o_10813, NM(123), SITE(4793)); }); !t7070.none() ? t7070 : Value(0.0); }); Value tint4_10818 = ({ const Value t7071 = get(o_10813, NM(291), SITE(4794)); truthy(t7071) ? t7071 : Value(function(w524, "", 1, {}, 2)); }); Value line8_10819 = ({ const Value t7072 = get(o_10813, NM(48), SITE(4795)); truthy(t7072) ? t7072 : TX(75); }); bool going2_10820 = ({ Value t7073 = get(o_10813, NM(111), SITE(4796)); !equal(t7073, ({ 0.0; undefined; })); }); Value P14_10821 = ({ Obj* t7074 = object(3); copyInto(t7074, ({ const Value t7077 = ({ const Value t7076 = ({ Value t7075 = G.POSES_859; element(t7075, get(o_10813, NM(113), SITE(4797))); }); truthy(t7076) ? t7076 : get(G.POSES_859, NM(632), SITE(4798)); }); ({ const Value t7078[] = {t_10817, o_10813}; call(t7077, undefined, t7078, uint32_t(2)); }); })); copyInto(t7074, (truthy(get(o_10813, NM(499), SITE(4801))) ? made(SHAPE(85), {get(o_10813, NM(499), SITE(4799)), get(o_10813, NM(499), SITE(4800))}) : Value(0.0))); copyInto(t7074, get(o_10813, NM(633), SITE(4802))); Value{t7074}; }); bool big3_10822 = (M7_10815 > 9.0);
if (going2_10820) {
{
Value a2_10860 = get(o_10813, NM(111), SITE(4803)); Value s2_10861 = ({ const Value t7079[] = {a2_10860}; call(G.sin2_844, undefined, t7079, uint32_t(1)); }); double run9_10862 = (truthy(get(o_10813, NM(336), SITE(4804))) ? 1.0 : 0.0);

(void)({ const Value t7080 = listed({f525(a2_10860, run9_10862), f525(add(a2_10860, G.PI3_849), run9_10862)}); set(P14_10821, NM(181), t7080, SITE(4805)); t7080; });
(void)({ const double t7084 = (({ Value t7083 = ({ const Value t7081 = get(o_10813, NM(634), SITE(4806)); truthy(t7081) ? t7081 : Value(0.9); }); (num(t7083) - (0.02 * num(({ const Value t7082[] = {s2_10861}; call(G.abs_846, undefined, t7082, uint32_t(1)); })))); }) - (truthy(run9_10862) ? 0.04 : 0.0)); set(P14_10821, NM(182), Value(t7084), SITE(4807)); t7084; });
(void)({ const double t7087 = (truthy(run9_10862) ? (0.06 * num(({ const Value t7085[] = {({ const Value t7086[] = {a2_10860}; call(G.cos2_845, undefined, t7086, uint32_t(1)); })}; call(G.abs_846, undefined, t7085, uint32_t(1)); }))) : 0.0); set(P14_10821, NM(635), Value(t7087), SITE(4808)); t7087; });
(void)({ const double t7088 = 0.0; set(P14_10821, NM(636), Value(t7088), SITE(4809)); t7088; });
(void)({ const double t7089 = 0.0; set(P14_10821, NM(637), Value(t7089), SITE(4810)); t7089; });
(void)({ const double t7090 = 0.0; set(P14_10821, NM(533), Value(t7090), SITE(4811)); t7090; });
if (!truthy(get(o_10813, NM(638), SITE(4812)))) {
{
(void)({ const Value t7092 = (truthy(run9_10862) ? listed({Value((0.18 - (0.2 * num(s2_10861)))), Value(((-0.22) + (0.08 * num(s2_10861))))}) : listed({Value(((-0.02) - (num(s2_10861) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7091[] = {s2_10861}; call(G.abs_846, undefined, t7091, uint32_t(1)); })))))})); set(P14_10821, NM(90), t7092, SITE(4813)); t7092; });
(void)({ const Value t7094 = (truthy(run9_10862) ? listed({Value((0.14 + (0.2 * num(s2_10861)))), Value(((-0.22) - (0.08 * num(s2_10861))))}) : listed({Value((0.02 + (num(s2_10861) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7093[] = {s2_10861}; call(G.abs_846, undefined, t7093, uint32_t(1)); })))))})); set(P14_10821, NM(171), t7094, SITE(4814)); t7094; });
(void)({ const double t7095 = (truthy(run9_10862) ? 0.24 : 0.05); set(P14_10821, NM(639), Value(t7095), SITE(4815)); t7095; });
(void)({ const double t7096 = 0.0; set(P14_10821, NM(604), Value(t7096), SITE(4816)); t7096; });
}
} else {
(void)({ const double t7098 = ((num(({ const Value t7097 = get(P14_10821, NM(639), SITE(4817)); truthy(t7097) ? t7097 : Value(0.0); })) * 0.6) + 0.04); set(P14_10821, NM(639), Value(t7098), SITE(4818)); t7098; });
}
(void)({ const double t7099 = 0.0; set(P14_10821, NM(7), Value(t7099), SITE(4819)); t7099; });
if (truthy(get(o_10813, NM(640), SITE(4820)))) {
(void)({ const Value t7100 = P14_10821; const Value t7102 = get(t7100, NM(639), SITE(4821)); const Value t7103 = add(t7102, Value((0.1 * num(({ const Value t7104[] = {Value(0.0), s2_10861}; call(G.max2_847, undefined, t7104, uint32_t(2)); }))))); set(t7100, NM(639), t7103, SITE(4822)); t7103; });
}
if (truthy(get(o_10813, NM(641), SITE(4823)))) {
(void)({ const Value t7105 = P14_10821; const Value t7107 = get(t7105, NM(635), SITE(4824)); const Value t7108 = add(t7107, Value((((truthy(run9_10862) ? 0.2 : 0.11) * num(s2_10861)) * num(s2_10861)))); set(t7105, NM(635), t7108, SITE(4825)); t7108; });
}
}
}
if (truthy(({ const Value t7110 = ({ const Value t7109 = get(o_10813, NM(385), SITE(4826)); !truthy(t7109) ? t7109 : Value(!truthy(get(P14_10821, NM(637), SITE(4827)))); }); !truthy(t7110) ? t7110 : Value(!truthy(get(P14_10821, NM(636), SITE(4828)))); }))) {
{
(void)({ const Value t7113 = ({ Value t7112 = ({ const Value t7111 = get(P14_10821, NM(639), SITE(4829)); truthy(t7111) ? t7111 : Value(0.0); }); add(t7112, Value((0.15 * num(get(o_10813, NM(385), SITE(4830)))))); }); set(P14_10821, NM(639), t7113, SITE(4831)); t7113; });
(void)({ const double t7116 = ({ Value t7115 = ({ const Value t7114 = get(P14_10821, NM(604), SITE(4832)); truthy(t7114) ? t7114 : Value(0.0); }); (num(t7115) - (0.04 * num(get(o_10813, NM(385), SITE(4833))))); }); set(P14_10821, NM(604), Value(t7116), SITE(4834)); t7116; });
if (less(({ const Value t7117 = get(P14_10821, NM(182), SITE(4835)); !t7117.none() ? t7117 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7120 = ({ Value t7119 = ({ const Value t7118 = get(P14_10821, NM(182), SITE(4836)); !t7118.none() ? t7118 : Value(0.9); }); (num(t7119) - (0.04 * num(get(o_10813, NM(385), SITE(4837))))); }); set(P14_10821, NM(182), Value(t7120), SITE(4838)); t7120; });
(void)({ const double t7123 = ({ Value t7122 = ({ const Value t7121 = get(P14_10821, NM(7), SITE(4839)); truthy(t7121) ? t7121 : Value(0.0); }); (num(t7122) - (0.05 * num(get(o_10813, NM(385), SITE(4840))))); }); set(P14_10821, NM(7), Value(t7123), SITE(4841)); t7123; });
}
}
}
}
if (truthy(({ const Value t7128 = ({ const Value t7127 = ({ const Value t7126 = ({ const Value t7124 = G.DRINK_863; ({ const Value t7125[] = {get(o_10813, NM(57), SITE(4842))}; invoke(t7124, NM(57), SITE(4843), t7125, uint32_t(1)); }); }); !truthy(t7126) ? t7126 : Value(!truthy(get(o_10813, NM(638), SITE(4844)))); }); !truthy(t7127) ? t7127 : Value(!truthy(get(o_10813, NM(633), SITE(4845)))); }); !truthy(t7128) ? t7128 : Value(less(element(get(P14_10821, NM(90), SITE(4846)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7130 = listed({Value(0.27), Value(((-0.28) + (going2_10820 ? (0.02 * num(({ const Value t7129[] = {Value((num(get(o_10813, NM(111), SITE(4847))) * 2.0))}; call(G.sin2_844, undefined, t7129, uint32_t(1)); }))) : 0.0)))}); set(P14_10821, NM(90), t7130, SITE(4848)); t7130; });
}
if (truthy(get(o_10813, NM(642), SITE(4849)))) {
(void)({ const Value t7131 = get(o_10813, NM(642), SITE(4850)); set(P14_10821, NM(90), t7131, SITE(4851)); t7131; });
}
if (truthy(get(o_10813, NM(643), SITE(4852)))) {
(void)({ const Value t7132 = get(o_10813, NM(643), SITE(4853)); set(P14_10821, NM(171), t7132, SITE(4854)); t7132; });
}
Value h4_10823 = ({ const Value t7133 = get(P14_10821, NM(182), SITE(4855)); !t7133.none() ? t7133 : Value(0.9); }); Value hx7_10824 = ({ const Value t7134 = get(P14_10821, NM(7), SITE(4856)); truthy(t7134) ? t7134 : Value(0.0); }); Value lean5_10825 = ({ const Value t7135 = get(P14_10821, NM(639), SITE(4857)); truthy(t7135) ? t7135 : Value(0.0); }); Value ls_10826 = ({ const Value t7136[] = {lean5_10825}; call(G.sin2_844, undefined, t7136, uint32_t(1)); }); Value lc_10827 = ({ const Value t7137[] = {lean5_10825}; call(G.cos2_845, undefined, t7137, uint32_t(1)); }); Value hip_10828 = listed({hx7_10824, h4_10823}); Value S37_10829 = listed({add(hx7_10824, Value((num(ls_10826) * 0.52))), add(h4_10823, Value((num(lc_10827) * 0.52)))}); Value tr_10831 = ({ const Value t7138[] = {({ const Value t7139 = get(o_10813, NM(131), SITE(4858)); truthy(t7139) ? t7139 : TX(119); })}; call(tint4_10818, undefined, t7138, uint32_t(1)); }); Value tp_10832 = ({ const Value t7140[] = {({ const Value t7141 = get(o_10813, NM(130), SITE(4859)); truthy(t7141) ? t7141 : TX(317); })}; call(tint4_10818, undefined, t7140, uint32_t(1)); }); Value skin3_10833 = ({ const Value t7143 = ({ const Value t7142 = get(o_10813, NM(644), SITE(4860)); truthy(t7142) ? t7142 : tint4_10818; }); ({ const Value t7144[] = {({ const Value t7145 = get(o_10813, NM(133), SITE(4861)); truthy(t7145) ? t7145 : TX(303); })}; call(t7143, undefined, t7144, uint32_t(1)); }); }); Value shoe_10834 = ({ const Value t7146[] = {({ const Value t7147 = get(o_10813, NM(134), SITE(4862)); truthy(t7147) ? t7147 : TX(64); })}; call(tint4_10818, undefined, t7146, uint32_t(1)); });
(void)({ const Value t7148 = c2_10809; invoke(t7148, NM(31), SITE(4863), nullptr, uint32_t(0)); });
(void)({ const Value t7149 = c2_10809; ({ const Value t7150[] = {x_10810, y_10811}; invoke(t7149, NM(180), SITE(4864), t7150, uint32_t(2)); }); });
(void)({ const Value t7151 = c2_10809; ({ const Value t7152[] = {Value((num(({ const Value t7153 = get(o_10813, NM(114), SITE(4865)); truthy(t7153) ? t7153 : Value(1.0); })) * M7_10815)), Value((-M7_10815))}; invoke(t7151, NM(155), SITE(4866), t7152, uint32_t(2)); }); });
if (truthy(({ const Value t7155 = ({ const Value t7154 = get(P14_10821, NM(635), SITE(4867)); truthy(t7154) ? t7154 : get(P14_10821, NM(8), SITE(4868)); }); truthy(t7155) ? t7155 : get(o_10813, NM(645), SITE(4869)); }))) {
(void)({ const Value t7156 = c2_10809; ({ const Value t7157[] = {Value(0.0), ({ Value t7162 = ({ Value t7160 = ({ const Value t7158 = get(P14_10821, NM(635), SITE(4870)); truthy(t7158) ? t7158 : Value(0.0); }); add(t7160, ({ const Value t7159 = get(P14_10821, NM(8), SITE(4871)); truthy(t7159) ? t7159 : Value(0.0); })); }); add(t7162, Value((num(({ const Value t7161 = get(o_10813, NM(645), SITE(4872)); truthy(t7161) ? t7161 : Value(0.0); })) / num(k_10814)))); })}; invoke(t7156, NM(180), SITE(4873), t7157, uint32_t(2)); }); });
}
if (truthy(get(P14_10821, NM(636), SITE(4874)))) {
{
(void)({ const Value t7163 = c2_10809; ({ const Value t7164[] = {Value(0.0), h4_10823}; invoke(t7163, NM(180), SITE(4875), t7164, uint32_t(2)); }); });
(void)({ const Value t7165 = c2_10809; ({ const Value t7166[] = {Value((-num(get(P14_10821, NM(636), SITE(4876)))))}; invoke(t7165, NM(556), SITE(4877), t7166, uint32_t(1)); }); });
(void)({ const Value t7167 = c2_10809; ({ const Value t7168[] = {Value(0.0), Value((-num(h4_10823)))}; invoke(t7167, NM(180), SITE(4878), t7168, uint32_t(2)); }); });
}
}
(void)({ const Value t7170 = ({ const Value t7169 = TX(82); set(c2_10809, NM(156), t7169, SITE(4879)); t7169; }); set(c2_10809, NM(157), t7170, SITE(4880)); t7170; });
Box* few_10835 = box(Value(((M7_10815 < 14.0) && !truthy(get(o_10813, NM(641), SITE(4881))))));
Value got_10836 = Value(array());
Value bone2_10839 = Value(function(w534, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10835), 0), got_10836, c2_10809, Value(big3_10822), line8_10819, Value(w_10816)}, 2));

Value area5_10841 = Value(function(w538, "area5", 2, {c2_10809, Value(big3_10822), line8_10819, Value(w_10816), got_10836}, 2)); Value disc_10842 = Value(function(w540, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10835), 0), got_10836, c2_10809, Value(big3_10822), line8_10819, Value(w_10816)}, 2));
Value kit5_10843 = made(SHAPE(86), {c2_10809, Value(w_10816), t_10817, tint4_10818, line8_10819, bone2_10839, area5_10841, disc_10842, S37_10829, hip_10828, lean5_10825, o_10813, P14_10821, ({ const Value t7171 = get(o_10813, NM(123), SITE(4882)); truthy(t7171) ? t7171 : Value(0.0); })}); Value fat_10844 = ({ const Value t7172 = get(o_10813, NM(142), SITE(4883)); truthy(t7172) ? t7172 : Value(0.0); }); Value f3_10845 = ({ const Value t7173 = get(P14_10821, NM(181), SITE(4884)); truthy(t7173) ? t7173 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10846 = get(o_10813, NM(141), SITE(4885));

Value R3_10848 = ({ Value t7174 = get(P14_10821, NM(90), SITE(4886)); f526(t7174, G.D2_857, S37_10829); }); Value L3_10849 = ({ Value t7175 = get(P14_10821, NM(171), SITE(4887)); f526(t7175, G.E_858, S37_10829); }); Value sleeve2_10850 = (truthy(get(o_10813, NM(276), SITE(4888))) ? skin3_10833 : tp_10832);
if (truthy(({ const Value t7176 = get(o_10813, NM(147), SITE(4889)); !truthy(t7176) ? t7176 : get(o_10813, NM(641), SITE(4890)); }))) {
(void)({ Value t7179 = listed({listed({Value(({ double t7177 = (num(element(hip_10828, 0.0)) - 0.14); (t7177 + (num(ls_10826) * 0.1)); })), add(h4_10823, Value(0.17))}), listed({Value((num(element(S37_10829, 0.0)) - 0.15)), Value((num(element(S37_10829, 1.0)) - 0.07))})}); f534(t7179, Value(0.085), ({ const Value t7178[] = {get(o_10813, NM(147), SITE(4891))}; call(tint4_10818, undefined, t7178, uint32_t(1)); }), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
} else {
if (truthy(get(o_10813, NM(147), SITE(4892)))) {
(void)({ Value t7182 = listed({listed({Value(({ double t7180 = (num(element(hip_10828, 0.0)) - 0.17); (t7180 + (num(ls_10826) * 0.1)); })), add(h4_10823, Value(0.16))}), listed({Value((num(element(S37_10829, 0.0)) - 0.19)), Value((num(element(S37_10829, 1.0)) - 0.06))})}); f534(t7182, Value(0.2), ({ const Value t7181[] = {get(o_10813, NM(147), SITE(4893))}; call(tint4_10818, undefined, t7181, uint32_t(1)); }), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
}
if (truthy(get(o_10813, NM(647), SITE(4894)))) {
(void)({ Value t7186 = listed({listed({add(element(S37_10829, 0.0), Value(0.04)), add(element(S37_10829, 1.0), Value(0.05))}), listed({Value((num(element(S37_10829, 0.0)) - 0.12)), add(element(S37_10829, 1.0), Value(0.02))}), listed({Value(({ double t7184 = (num(element(S37_10829, 0.0)) - 0.34); (t7184 - (0.05 * num(({ const Value t7183[] = {Value((num(t_10817) * 6.0))}; call(G.sin2_844, undefined, t7183, uint32_t(1)); })))); })), Value((num(h4_10823) - 0.3))}), listed({add(hx7_10824, Value(0.02)), Value((num(h4_10823) - 0.36))})}); f538(t7186, ({ const Value t7185[] = {get(o_10813, NM(647), SITE(4895))}; call(tint4_10818, undefined, t7185, uint32_t(1)); }), undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836); });
}
(void)f541(element(f3_10845, 1.0), Value(true), hx7_10824, h4_10823, P14_10821, going2_10820, bone2_10839, shorts_10846, o_10813, skin3_10833, tr_10831, big3_10822, tint4_10818, shoe_10834, few_10835, got_10836, c2_10809, line8_10819, w_10816);
Value Lh_10852 = f542(L3_10849, Value(true), S37_10829, P14_10821, bone2_10839, o_10813, skin3_10833, sleeve2_10850, tp_10832, big3_10822, tint4_10818, M7_10815, disc_10842, few_10835, got_10836, c2_10809, line8_10819, w_10816);
if (truthy(get(o_10813, NM(648), SITE(4896)))) {
(void)f533(Value(function(w543, "", 0, {kit5_10843, o_10813, Lh_10852}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
(void)f541(element(f3_10845, 0.0), undefined, hx7_10824, h4_10823, P14_10821, going2_10820, bone2_10839, shorts_10846, o_10813, skin3_10833, tr_10831, big3_10822, tint4_10818, shoe_10834, few_10835, got_10836, c2_10809, line8_10819, w_10816);
(void)({ Value t7187 = listed({listed({hx7_10824, add(h4_10823, Value(0.02))}), listed({element(S37_10829, 0.0), Value((num(element(S37_10829, 1.0)) - 0.04))})}); f534(t7187, Value((0.21 + (num(fat_10844) * 0.16))), tp_10832, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
if (less(fat_10844, Value(0.0), 1)) {
(void)({ Value t7188 = add(add(hx7_10824, Value((num(ls_10826) * 0.16))), Value(0.05)); Value t7189 = add(h4_10823, Value(0.16)); f540(t7188, t7189, Value((0.13 + (num(fat_10844) * 0.09))), tp_10832, Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
Value ts_10853 = (truthy(get(o_10813, NM(641), SITE(4898))) ? ({ const Value t7190[] = {get(o_10813, NM(649), SITE(4897))}; call(tint4_10818, undefined, t7190, uint32_t(1)); }) : tr_10831); Value U2_10854 = get(o_10813, NM(641), SITE(4899));
if (truthy(({ const Value t7191 = U2_10854; !truthy(t7191) ? t7191 : Value(big3_10822); }))) {
{
if (truthy(get(U2_10854, NM(650), SITE(4900)))) {
(void)({ Value t7195 = listed({listed({Value(({ Value t7192 = element(S37_10829, 0.0); (num(t7192) - (num(ls_10826) * 0.08)); })), Value(({ Value t7193 = element(S37_10829, 1.0); (num(t7193) - (0.1 * num(lc_10827))); }))}), listed({element(S37_10829, 0.0), Value((num(element(S37_10829, 1.0)) - 0.03))})}); double t7196 = (0.19 + (num(fat_10844) * 0.1)); f536(t7195, t7196, ({ const Value t7194[] = {get(U2_10854, NM(650), SITE(4901))}; call(tint4_10818, undefined, t7194, uint32_t(1)); }), c2_10809, w_10816); });
}
if (truthy(get(U2_10854, NM(651), SITE(4902)))) {
for (Walk t7197(listed({Value(0.16), Value(0.27), Value(0.38)})); t7197.next();) { Value e_10922 = t7197.now();
(void)f536(listed({listed({Value((num(add(hx7_10824, Value((num(ls_10826) * num(e_10922))))) - 0.09)), add(h4_10823, Value((num(lc_10827) * num(e_10922))))}), listed({add(add(hx7_10824, Value((num(ls_10826) * num(e_10922)))), Value(0.1)), add(h4_10823, Value((num(lc_10827) * num(e_10922))))})}), (0.7 * w_10816), line8_10819, c2_10809, w_10816);
}
}
if (truthy(get(U2_10854, NM(652), SITE(4903)))) {
(void)f536(listed({listed({Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.02))}), listed({add(hx7_10824, Value(0.12)), add(h4_10823, Value(0.02))})}), 0.03, tr_10831, c2_10809, w_10816);
}
}
}
if (truthy(get(o_10813, NM(138), SITE(4904)))) {
{
double n4_10923 = (truthy(get(P14_10821, NM(637), SITE(4905))) ? 0.0 : 1.0); Value ft_10924 = ({ const Value t7198 = f3_10845; ({ const Value t7199[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7198, NM(16), SITE(4906), t7199, uint32_t(1)); }); }); Value l_10925 = get(o_10813, NM(138), SITE(4907));
if (less(h4_10823, Value(0.7), 0)) {
(void)f538(listed({listed({Value((num(hx7_10824) - 0.12)), add(h4_10823, Value(0.1))}), listed({add(hx7_10824, Value(0.1)), add(h4_10823, Value(0.1))}), listed({Value((num(({ Arr* t7200 = array(1); spread(t7200, ft_10924); const Value t7200r = call(G.max2_847, undefined, t7200->a, uint32_t(t7200->n)); keep(t7200); t7200r; })) - 0.02)), Value((num(h4_10823) - 0.02))}), listed({Value((num(({ Arr* t7201 = array(1); spread(t7201, ft_10924); const Value t7201r = call(G.max2_847, undefined, t7201->a, uint32_t(t7201->n)); keep(t7201); t7201r; })) - 0.02)), ({ const Value t7202[] = {Value(0.06), Value((num(h4_10823) - 0.34))}; call(G.max2_847, undefined, t7202, uint32_t(2)); })}), listed({Value((num(hx7_10824) - 0.06)), Value((num(h4_10823) - 0.14))})}), ts_10853, undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836);
} else {
if (truthy(n4_10923)) {
(void)f538(listed({listed({Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.1))}), listed({add(hx7_10824, Value(0.1)), add(h4_10823, Value(0.1))}), listed({({ const Value t7203[] = {add(hx7_10824, Value(0.12)), Value(((num(({ Arr* t7204 = array(1); spread(t7204, ft_10924); const Value t7204r = call(G.max2_847, undefined, t7204->a, uint32_t(t7204->n)); keep(t7204); t7204r; })) * num(l_10925)) + 0.1))}; call(G.max2_847, undefined, t7203, uint32_t(2)); }), Value((num(h4_10823) - (0.75 * num(l_10925))))}), listed({({ const Value t7205[] = {Value((num(hx7_10824) - 0.12)), Value(((num(({ Arr* t7206 = array(1); spread(t7206, ft_10924); const Value t7206r = call(G.min2_848, undefined, t7206->a, uint32_t(t7206->n)); keep(t7206); t7206r; })) * num(l_10925)) - 0.1))}; call(G.min2_848, undefined, t7205, uint32_t(2)); }), Value((num(h4_10823) - (0.75 * num(l_10925))))})}), ts_10853, undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836);
}
}
}
}
if (truthy(get(o_10813, NM(653), SITE(4908)))) {
{
(void)({ Value t7208 = listed({listed({add(hx7_10824, Value(0.01)), add(h4_10823, Value(0.14))}), listed({element(S37_10829, 0.0), Value((num(element(S37_10829, 1.0)) - 0.06))})}); double t7209 = (0.23 + (num(fat_10844) * 0.16)); f534(t7208, Value(t7209), ({ const Value t7207[] = {get(o_10813, NM(653), SITE(4909))}; call(tint4_10818, undefined, t7207, uint32_t(1)); }), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7211 = ({ const Value t7210[] = {TX(318)}; call(tint4_10818, undefined, t7210, uint32_t(1)); }); set(c2_10809, NM(158), t7211, SITE(4910)); t7211; });
(void)({ const double t7212 = 0.03; set(c2_10809, NM(162), Value(t7212), SITE(4911)); t7212; });
(void)({ const Value t7213 = c2_10809; invoke(t7213, NM(159), SITE(4912), nullptr, uint32_t(0)); });
(void)({ const Value t7214 = c2_10809; ({ const Value t7215[] = {Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.26))}; invoke(t7214, NM(166), SITE(4913), t7215, uint32_t(2)); }); });
(void)({ const Value t7216 = c2_10809; ({ const Value t7217[] = {add(hx7_10824, Value(0.13)), add(h4_10823, Value(0.26))}; invoke(t7216, NM(165), SITE(4914), t7217, uint32_t(2)); }); });
(void)({ const Value t7218 = c2_10809; invoke(t7218, NM(163), SITE(4915), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7220 = ({ const Value t7219 = get(o_10813, NM(654), SITE(4916)); !truthy(t7219) ? t7219 : Value(less(h4_10823, Value(0.7), 0)); }); !truthy(t7220) ? t7220 : Value(!truthy(get(P14_10821, NM(637), SITE(4917)))); }))) {
(void)({ Value t7222 = listed({listed({add(hx7_10824, Value(0.02)), add(h4_10823, Value(0.36))}), listed({add(hx7_10824, Value(0.13)), add(h4_10823, Value(0.34))}), listed({add(hx7_10824, Value(0.15)), add(h4_10823, Value(0.09))}), listed({add(hx7_10824, Value(0.38)), add(h4_10823, Value(0.07))}), listed({add(hx7_10824, Value(0.4)), Value((num(h4_10823) - 0.12))}), listed({add(hx7_10824, Value(0.05)), Value((num(h4_10823) - 0.02))})}); f538(t7222, ({ const Value t7221[] = {get(o_10813, NM(654), SITE(4918))}; call(tint4_10818, undefined, t7221, uint32_t(1)); }), undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836); });
} else {
if (truthy(get(o_10813, NM(654), SITE(4919)))) {
(void)({ Value t7225 = listed({listed({add(hx7_10824, Value(0.02)), add(h4_10823, Value(0.36))}), listed({add(hx7_10824, Value(0.13)), add(h4_10823, Value(0.34))}), listed({({ Value t7223 = add(hx7_10824, Value(0.15)); add(t7223, Value((less(element(element(f3_10845, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10823) - 0.26))}), listed({add(hx7_10824, Value(0.02)), Value((num(h4_10823) - 0.28))})}); f538(t7225, ({ const Value t7224[] = {get(o_10813, NM(654), SITE(4920))}; call(tint4_10818, undefined, t7224, uint32_t(1)); }), undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836); });
}
}
if (truthy(get(o_10813, NM(655), SITE(4921)))) {
{
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7227 = ({ const Value t7226[] = {get(o_10813, NM(655), SITE(4922))}; call(tint4_10818, undefined, t7226, uint32_t(1)); }); set(c2_10809, NM(158), t7227, SITE(4923)); t7227; });
(void)({ const double t7228 = 0.045; set(c2_10809, NM(162), Value(t7228), SITE(4924)); t7228; });
(void)({ const Value t7229 = c2_10809; invoke(t7229, NM(159), SITE(4925), nullptr, uint32_t(0)); });
(void)({ const Value t7230 = c2_10809; ({ const Value t7231[] = {Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.03))}; invoke(t7230, NM(166), SITE(4926), t7231, uint32_t(2)); }); });
(void)({ const Value t7232 = c2_10809; ({ const Value t7233[] = {add(hx7_10824, Value(0.12)), add(h4_10823, Value(0.03))}; invoke(t7232, NM(165), SITE(4927), t7233, uint32_t(2)); }); });
(void)({ const Value t7234 = c2_10809; invoke(t7234, NM(163), SITE(4928), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10813, NM(656), SITE(4929)))) {
{
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7236 = ({ const Value t7235[] = {get(o_10813, NM(656), SITE(4930))}; call(tint4_10818, undefined, t7235, uint32_t(1)); }); set(c2_10809, NM(158), t7236, SITE(4931)); t7236; });
(void)({ const double t7237 = 0.035; set(c2_10809, NM(162), Value(t7237), SITE(4932)); t7237; });
(void)({ const Value t7238 = c2_10809; invoke(t7238, NM(159), SITE(4933), nullptr, uint32_t(0)); });
(void)({ const Value t7239 = c2_10809; ({ const Value t7240[] = {add(element(S37_10829, 0.0), Value(0.09)), Value((num(element(S37_10829, 1.0)) - 0.06))}; invoke(t7239, NM(166), SITE(4934), t7240, uint32_t(2)); }); });
(void)({ const Value t7241 = c2_10809; ({ const Value t7242[] = {add(hx7_10824, Value(0.12)), add(h4_10823, Value(0.16))}; invoke(t7241, NM(165), SITE(4935), t7242, uint32_t(2)); }); });
(void)({ const Value t7243 = c2_10809; invoke(t7243, NM(163), SITE(4936), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10813, NM(657), SITE(4937)))) {
(void)({ Value t7245 = add(element(S37_10829, 0.0), Value(0.07)); double t7246 = (num(element(S37_10829, 1.0)) - 0.16); f540(t7245, Value(t7246), Value(0.028), ({ const Value t7244[] = {TX(319)}; call(tint4_10818, undefined, t7244, uint32_t(1)); }), Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
if ((((((M7_10815 > G.NEAR_862) && !truthy(U2_10854)) && !truthy(get(o_10813, NM(654), SITE(4938)))) && !truthy(get(o_10813, NM(653), SITE(4939)))) && !truthy(get(P14_10821, NM(637), SITE(4940))))) {
{
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
double e_10928 = (0.105 + (num(fat_10844) * 0.08));
(void)f546(listed({f545(0.52, (-0.06), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.535, 0.07, hx7_10824, ls_10826, lc_10827, h4_10823)}), 0.055, tp_10832, c2_10809);
(void)f546(listed({f545(0.5, (-0.075), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.515, 0.085, hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.8 * w_10816), line8_10819, c2_10809);
if (truthy(({ const Value t7247 = get(o_10813, NM(140), SITE(4941)); truthy(t7247) ? t7247 : get(o_10813, NM(276), SITE(4942)); }))) {
{
(void)f546(listed({f545(0.44, (e_10928 * 0.72), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.36, (e_10928 * 0.8), hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.8 * w_10816), line8_10819, c2_10809);
}
} else {
{
(void)f546(listed({f545(0.51, (e_10928 * 0.55), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.02, (e_10928 * 0.72), hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.9 * w_10816), line8_10819, c2_10809);
(void)f546(listed({f545(0.17, (-0.01), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.09, (e_10928 * 0.45), hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.9 * w_10816), line8_10819, c2_10809);
}
}
if (!truthy(get(o_10813, NM(138), SITE(4943)))) {
(void)f546(listed({f545((-0.045), (-e_10928), hx7_10824, ls_10826, lc_10827, h4_10823), f545((-0.045), e_10928, hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.8 * w_10816), line8_10819, c2_10809);
}
}
}
double n3_10855 = ({ double t7249 = (-num(({ const Value t7248 = get(P14_10821, NM(604), SITE(4944)); truthy(t7248) ? t7248 : Value(0.0); }))); (t7249 - (num(lean5_10825) * 0.55)); }); double R02_10856 = (0.115 * (less(k_10814, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10857 = listed({Value(({ Value t7257 = ({ Value t7255 = ({ Value t7252 = add(({ Value t7250 = element(S37_10829, 0.0); add(t7250, Value((num(ls_10826) * 0.06))); }), Value(0.02)); add(t7252, Value((0.035 * num(({ const Value t7251 = get(o_10813, NM(385), SITE(4945)); truthy(t7251) ? t7251 : Value(0.0); }))))); }); add(t7255, Value((0.1 * num(({ const Value t7253[] = {Value((num(({ const Value t7254[] = {Value((-1.0)), lean5_10825}; call(G.max2_847, undefined, t7254, uint32_t(2)); })) * 0.5))}; call(G.sin2_844, undefined, t7253, uint32_t(1)); }))))); }); (num(t7257) - (0.06 * num(({ const Value t7256[] = {Value(n3_10855)}; call(G.sin2_844, undefined, t7256, uint32_t(1)); })))); })), ({ Value t7259 = element(S37_10829, 1.0); add(t7259, Value((0.2 * num(({ const Value t7258[] = {Value(0.2), lc_10827}; call(G.max2_847, undefined, t7258, uint32_t(2)); }))))); })});
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7260 = c2_10809; invoke(t7260, NM(31), SITE(4946), nullptr, uint32_t(0)); });
(void)({ const Value t7261 = c2_10809; ({ const Value t7262[] = {element(H6_10857, 0.0), element(H6_10857, 1.0)}; invoke(t7261, NM(180), SITE(4947), t7262, uint32_t(2)); }); });
(void)({ const Value t7263 = c2_10809; ({ const Value t7264[] = {Value(n3_10855)}; invoke(t7263, NM(556), SITE(4948), t7264, uint32_t(1)); }); });
if (!truthy(get(o_10813, NM(540), SITE(4949)))) {
(void)f533(Value(function(w548, "", 0, {kit5_10843, o_10813, Value(R02_10856), skin3_10833, tint4_10818}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
(void)({ const Value t7265 = c2_10809; invoke(t7265, NM(38), SITE(4950), nullptr, uint32_t(0)); });
if (truthy(U2_10854)) {
(void)({ const Value t7266[] = {kit5_10843, listed({add(({ Value t7267 = element(S37_10829, 0.0); add(t7267, Value((num(ls_10826) * 0.07))); }), Value(0.015)), add(({ Value t7269 = element(S37_10829, 1.0); add(t7269, Value((0.2 * num(({ const Value t7268[] = {Value(0.2), lc_10827}; call(G.max2_847, undefined, t7268, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10856 * 1.62)), tp_10832, ({ const Value t7270 = get(o_10813, NM(314), SITE(4951)); truthy(t7270) ? t7270 : Value(0.0); }), get(U2_10854, NM(203), SITE(4952))}; call(G.bubble_6009, undefined, t7266, uint32_t(6)); });
}
if (truthy(({ const Value t7273 = get(o_10813, NM(57), SITE(4953)); !truthy(t7273) ? t7273 : ({ const Value t7271 = G.BEFORE_864; ({ const Value t7272[] = {get(o_10813, NM(57), SITE(4954))}; invoke(t7271, NM(57), SITE(4955), t7272, uint32_t(1)); }); }); }))) {
(void)f533(Value(function(w549, "", 0, {kit5_10843, o_10813, R3_10848, L3_10849}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
Value Rh_10858 = f542(R3_10848, undefined, S37_10829, P14_10821, bone2_10839, o_10813, skin3_10833, sleeve2_10850, tp_10832, big3_10822, tint4_10818, M7_10815, disc_10842, few_10835, got_10836, c2_10809, line8_10819, w_10816);
if (truthy(({ const Value t7276 = get(o_10813, NM(57), SITE(4956)); !truthy(t7276) ? t7276 : Value(!truthy(({ const Value t7274 = G.BEFORE_864; ({ const Value t7275[] = {get(o_10813, NM(57), SITE(4957))}; invoke(t7274, NM(57), SITE(4958), t7275, uint32_t(1)); }); }))); }))) {
(void)f533(Value(function(w550, "", 0, {kit5_10843, o_10813, Rh_10858, L3_10849}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
if (truthy(get(o_10813, NM(145), SITE(4959)))) {
(void)f533(Value(function(w551, "", 0, {kit5_10843, Rh_10858}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7277 = c2_10809; invoke(t7277, NM(38), SITE(4960), nullptr, uint32_t(0)); });
if (equal(get(o_10813, NM(57), SITE(4961)), TX(73))) {
{
Value d_10937 = ({ const Value t7278 = get(o_10813, NM(114), SITE(4962)); truthy(t7278) ? t7278 : Value(1.0); });
(void)({ const Value t7279 = c2_10809; invoke(t7279, NM(159), SITE(4963), nullptr, uint32_t(0)); });
(void)({ const Value t7280 = c2_10809; ({ const Value t7281[] = {add(x_10810, Value((((num(element(S37_10829, 0.0)) - 0.62) * M7_10815) * num(d_10937)))), Value((num(y_10811) - (num(add(element(S37_10829, 1.0), Value(0.5))) * M7_10815)))}; invoke(t7280, NM(166), SITE(4964), t7281, uint32_t(2)); }); });
(void)({ const Value t7282 = c2_10809; ({ const Value t7283[] = {add(x_10810, Value(((num(element(S37_10829, 0.0)) * M7_10815) * num(d_10937)))), Value((num(y_10811) - (num(add(element(S37_10829, 1.0), Value(1.12))) * M7_10815))), add(x_10810, Value(((num(add(element(S37_10829, 0.0), Value(0.74))) * M7_10815) * num(d_10937)))), Value((num(y_10811) - (num(add(element(S37_10829, 1.0), Value(0.5))) * M7_10815)))}; invoke(t7282, NM(212), SITE(4965), t7283, uint32_t(4)); }); });
(void)({ const Value t7284 = c2_10809; invoke(t7284, NM(164), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7287 = ({ const Value t7285[] = {({ const Value t7286 = get(o_10813, NM(149), SITE(4967)); truthy(t7286) ? t7286 : TX(74); })}; call(tint4_10818, undefined, t7285, uint32_t(1)); }); set(c2_10809, NM(25), t7287, SITE(4968)); t7287; });
(void)({ const Value t7288 = c2_10809; invoke(t7288, NM(161), SITE(4969), nullptr, uint32_t(0)); });
if (big3_10822) {
{
(void)({ const Value t7289 = line8_10819; set(c2_10809, NM(158), t7289, SITE(4970)); t7289; });
(void)({ const double t7290 = 0.8; set(c2_10809, NM(162), Value(t7290), SITE(4971)); t7290; });
(void)({ const Value t7291 = c2_10809; invoke(t7291, NM(163), SITE(4972), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// bone2 25142
Value f534(Value p_10890, Value T4_10891, Value col_10892, Box* few_10835, Value got_10836, Value c2_10809, bool big3_10822, Value line8_10819, double w_10816) { Globals& G = *now_; 
if (truthy(few_10835->v)) {
return ({ ({ const Value t7337 = got_10836; ({ const Value t7338[] = {listed({p_10890, T4_10891, col_10892, Value(true)})}; invoke(t7337, NM(2), SITE(4991), t7338, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7339 = c2_10809; invoke(t7339, NM(159), SITE(4992), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = p_10890; ({ const Value t7341[] = {Value(function(w535, "", 2, {c2_10809}, 2))}; invoke(t7340, NM(21), SITE(4993), t7341, uint32_t(1)); }); });
if (big3_10822) {
{
(void)({ const Value t7342 = line8_10819; set(c2_10809, NM(158), t7342, SITE(4994)); t7342; });
(void)({ const Value t7343 = add(T4_10891, Value((1.3 * w_10816))); set(c2_10809, NM(162), t7343, SITE(4995)); t7343; });
(void)({ const Value t7344 = c2_10809; invoke(t7344, NM(163), SITE(4996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7345 = col_10892; set(c2_10809, NM(158), t7345, SITE(4997)); t7345; });
(void)({ const Value t7347 = ({ const Value t7346[] = {T4_10891, Value((1.1 * w_10816))}; call(G.max2_847, undefined, t7346, uint32_t(2)); }); set(c2_10809, NM(162), t7347, SITE(4998)); t7347; });
(void)({ const Value t7348 = c2_10809; invoke(t7348, NM(163), SITE(4999), nullptr, uint32_t(0)); });
return undefined;
}
Value w534(const Call& c) { (void)c; Box* few_10835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10836 = c.fn->held_()[1]; const Value c2_10809 = c.fn->held_()[2]; const bool big3_10822 = truthy(c.fn->held_()[3]); const Value line8_10819 = c.fn->held_()[4]; const double w_10816 = num(c.fn->held_()[5]); return Value(f534(c[0], c[1], c[2], few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816)); }
// cup 25613
Value w564(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4];   
return ({ double t7786 = (num(x_10985) - 0.03); double t7787 = (num(y_10986) - 0.03); f555(Value(t7786), Value(t7787), 0.075, 0.11, ({ const Value t7784[] = {({ const Value t7785 = get(o_10983, NM(149), SITE(5309)); truthy(t7785) ? t7785 : TX(343); })}; call(tint4_10977, undefined, t7784, uint32_t(1)); }), undefined, area5_10980); });
}
// function 28356
Value w728(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_11749 = c.fn->held_()[0]; Box* A3_11763 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11744 = c.fn->held_()[2]; Box* c2_11739 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_11747 = c.fn->held_()[4]; const Value close3_11750 = c.fn->held_()[5];   
if (truthy(fine_11749)) {
{
(void)({ Value t11174 = c2_11739->v; ({ const double t11173 = ({ Value t11172 = A3_11763->v; (num(t11172) * num(get(K_11744, NM(187), SITE(7133)))); }); set(t11174, NM(45), Value(t11173), SITE(7134)); t11173; }); });
(void)({ Value t11176 = c2_11739->v; ({ const Value t11175 = get(K_11744, NM(48), SITE(7135)); set(t11176, NM(158), t11175, SITE(7136)); t11175; }); });
(void)({ Value t11178 = c2_11739->v; ({ const double t11177 = (num(get(K_11744, NM(831), SITE(7137))) * 2.0); set(t11178, NM(162), Value(t11177), SITE(7138)); t11177; }); });
(void)({ const Value t11179 = c2_11739->v; ({ const Value t11180[] = {get(G.IG_942, NM(96), SITE(7139))}; invoke(t11179, NM(163), SITE(7140), t11180, uint32_t(1)); }); });
(void)({ Value t11182 = c2_11739->v; ({ const Value t11181 = A3_11763->v; set(t11182, NM(45), t11181, SITE(7141)); t11181; }); });
(void)({ Value t11185 = c2_11739->v; ({ const Value t11184 = ({ const Value t11183[] = {base10_11747, TX(592), Value(0.5)}; call(G.blend3_880, undefined, t11183, uint32_t(3)); }); set(t11185, NM(25), t11184, SITE(7142)); t11184; }); });
(void)({ const Value t11186 = c2_11739->v; ({ const Value t11187[] = {get(G.IG_942, NM(812), SITE(7143))}; invoke(t11186, NM(161), SITE(7144), t11187, uint32_t(1)); }); });
}
}
(void)({ const Value t11188 = base10_11747; set(c2_11739->v, NM(25), t11188, SITE(7145)); t11188; });
(void)({ const Value t11189 = c2_11739->v; ({ const Value t11190[] = {get(G.IG_942, NM(96), SITE(7146))}; invoke(t11189, NM(161), SITE(7147), t11190, uint32_t(1)); }); });
if (truthy(fine_11749)) {
{
(void)({ Value t11193 = c2_11739->v; ({ const Value t11192 = ({ const Value t11191[] = {base10_11747, TX(601), Value(0.5)}; call(G.blend3_880, undefined, t11191, uint32_t(3)); }); set(t11193, NM(25), t11192, SITE(7148)); t11192; }); });
(void)({ const Value t11194 = c2_11739->v; ({ const Value t11195[] = {get(G.IG_942, NM(838), SITE(7149))}; invoke(t11194, NM(161), SITE(7150), t11195, uint32_t(1)); }); });
(void)({ Value t11198 = c2_11739->v; ({ const Value t11197 = ({ const Value t11196[] = {base10_11747, TX(601), Value(0.24)}; call(G.blend3_880, undefined, t11196, uint32_t(3)); }); set(t11198, NM(25), t11197, SITE(7151)); t11197; }); });
(void)({ const Value t11199 = c2_11739->v; ({ const Value t11200[] = {get(G.IG_942, NM(839), SITE(7152))}; invoke(t11199, NM(161), SITE(7153), t11200, uint32_t(1)); }); });
Value g_11791 = ({ const Value t11201 = c2_11739->v; ({ const Value t11202[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11201, NM(265), SITE(7154), t11202, uint32_t(4)); }); });
(void)({ const Value t11203 = g_11791; ({ const Value t11204[] = {Value(0.0), TX(602)}; invoke(t11203, NM(43), SITE(7155), t11204, uint32_t(2)); }); });
(void)({ const Value t11205 = g_11791; ({ const Value t11206[] = {Value(0.35), TX(500)}; invoke(t11205, NM(43), SITE(7156), t11206, uint32_t(2)); }); });
(void)({ const Value t11207 = g_11791; ({ const Value t11208[] = {Value(1.0), TX(603)}; invoke(t11207, NM(43), SITE(7157), t11208, uint32_t(2)); }); });
(void)({ const Value t11209 = g_11791; set(c2_11739->v, NM(25), t11209, SITE(7158)); t11209; });
(void)({ const Value t11210 = c2_11739->v; ({ const Value t11211[] = {get(G.IG_942, NM(96), SITE(7159))}; invoke(t11210, NM(161), SITE(7160), t11211, uint32_t(1)); }); });
}
}
if (truthy(close3_11750)) {
{
(void)({ const Value t11212 = c2_11739->v; invoke(t11212, NM(159), SITE(7161), nullptr, uint32_t(0)); });
{ double i_11792 = 0.0;
for (; (i_11792 < 46.0); (i_11792 = (i_11792 + 1.0))) {
{
double X_11793 = (0.16 - (0.5 * num(({ const Value t11214[] = {Value(i_11792), Value(3.0)}; call(G.hash_224, undefined, t11214, uint32_t(2)); })))); Value Y_11794 = ({ const Value t11215[] = {Value(0.07), Value((num(({ const Value t11216[] = {G.TOP2_938, Value(X_11793)}; call(G.at2_940, undefined, t11216, uint32_t(2)); })) - 0.035)), ({ const Value t11217[] = {Value(i_11792), Value(4.0)}; call(G.hash_224, undefined, t11217, uint32_t(2)); })}; call(G.mix3_221, undefined, t11215, uint32_t(3)); });
(void)({ const Value t11218 = c2_11739->v; ({ const Value t11219[] = {Value(X_11793), Y_11794}; invoke(t11218, NM(166), SITE(7162), t11219, uint32_t(2)); }); });
(void)({ const Value t11220 = c2_11739->v; ({ const Value t11221[] = {Value((X_11793 - 0.008)), Value((num(Y_11794) - 0.002))}; invoke(t11220, NM(165), SITE(7163), t11221, uint32_t(2)); }); });
}
} }
(void)({ const Value t11222 = K_11744; ({ const Value t11223[] = {TX(604), Value(0.008)}; invoke(t11222, NM(307), SITE(7164), t11223, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29037
Value w749(const Call& c) { (void)c;     Value q2_12006 = c[0]; Value i_12007 = c[1]; 
return (equal(i_12007, Value(2.0)) ? f743(q2_12006, false) : q2_12006);
}
// function 31805
Value w964(const Call& c) { (void)c;     Value a2_12997 = c[0]; 
return ({ const Value t14759 = a2_12997; ({ const Value t14760[] = {TX(731), Value(2.0)}; invoke(t14759, NM(922), SITE(9393), t14760, uint32_t(2)); }); });
}
// function 32131
Value w1020(const Call& c) { (void)c;     Value a2_13108 = c[0]; 
return ({ const Value t15472 = ({ 0.0; undefined; }); set(a2_13108, NM(57), t15472, SITE(9887)); t15472; });
}
// function 32480
Value w1076(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0];  Value a2_13227 = c[0]; Value i_13228 = c[1]; 
return ({ const Value t16262 = a2_13227; ({ const Value t16263[] = {({ Value t16264 = get(S37_13225, NM(7), SITE(10430)); add(t16264, Value((1.4 * (num(i_13228) - 1.0)))); }), ({ Value t16265 = get(S37_13225, NM(108), SITE(10431)); add(t16265, Value((0.06 * Jmod(num(i_13228), 2.0)))); })}; invoke(t16262, NM(918), SITE(10432), t16263, uint32_t(2)); }); });
}
// function 32808
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13334 = c[0]; 
Value a2_13335 = ({ const Value t17019 = S37_13334; ({ const Value t17020[] = {TX(718), TX(12)}; invoke(t17019, NM(920), SITE(10900), t17020, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17021 = a2_13335; ({ const Value t17022[] = {get(S37_13334, NM(7), SITE(10901)), get(S37_13334, NM(108), SITE(10902))}; invoke(t17021, NM(918), SITE(10903), t17022, uint32_t(2)); }); })});
(void)({ const Value t17023 = S37_13334; ({ const Value t17024[] = {({ const Value t17025 = a2_13335; ({ const Value t17026[] = {TX(973), Value(26.0)}; invoke(t17025, NM(922), SITE(10904), t17026, uint32_t(2)); }); })}; invoke(t17023, NM(317), SITE(10905), t17024, uint32_t(1)); }); });
Value l_13336 = Value(array());
{ double i_13337 = 0.0;
for (; (i_13337 < 5.0); (i_13337 = (i_13337 + 1.0))) {
{
Value b_13338 = ({ const Value t17028 = S37_13334; ({ const Value t17029[] = {TX(684), ({ const Value t17030 = S37_13334; ({ const Value t17031[] = {TX(12), TX(9)}; invoke(t17030, NM(919), SITE(10906), t17031, uint32_t(2)); }); })}; invoke(t17028, NM(920), SITE(10907), t17029, uint32_t(2)); }); });
(void)({ const Value t17032 = l_13336; ({ const Value t17033[] = {b_13338}; invoke(t17032, NM(2), SITE(10908), t17033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17034 = b_13338; ({ const Value t17035[] = {({ Value t17037 = get(S37_13334, NM(7), SITE(10909)); add(t17037, Value(({ double t17036 = (truthy(double(i32(i_13337) & i32(1.0))) ? 1.0 : (-1.0)); (t17036 * (0.9 + (double(i32(i_13337) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_13334, NM(108), SITE(10910))}; invoke(t17034, NM(918), SITE(10911), t17035, uint32_t(2)); }); })});
(void)({ const double t17038 = 1.0; set(b_13338, NM(114), Value(t17038), SITE(10912)); t17038; });
(void)({ const Value t17039 = S37_13334; ({ const Value t17040[] = {({ const Value t17041 = b_13338; ({ const Value t17042[] = {TX(973), Value((26.0 - (i_13337 * 3.0)))}; invoke(t17041, NM(922), SITE(10913), t17042, uint32_t(2)); }); })}; invoke(t17039, NM(317), SITE(10914), t17040, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17043 = S37_13334; ({ const Value t17044[] = {Value(4.0)}; invoke(t17043, NM(856), SITE(10915), t17044, uint32_t(1)); }); })});
for (Walk t17045(listed({TX(975), TX(974), TX(790)})); t17045.next();) { Value p_13339 = t17045.now();
(void)(co_await Each{({ const Value t17046 = S37_13334; ({ Arr* t17047 = array(1); spread(t17047, ({ const Value t17048 = l_13336; ({ const Value t17049[] = {Value(function(w1127, "", 1, {p_13339}, 2))}; invoke(t17048, NM(16), SITE(10916), t17049, uint32_t(1)); }); })); const Value t17047r = invoke(t17046, NM(270), SITE(10917), t17047->a, uint32_t(t17047->n)); keep(t17047); t17047r; }); })});
}
(void)({ const Value t17050 = S37_13334; ({ const Value t17051[] = {TX(791), Value((-14.0)), a2_13335}; invoke(t17050, NM(902), SITE(10918), t17051, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17052 = S37_13334; ({ Arr* t17053 = array(2); t17053->push(({ const Value t17054 = a2_13335; ({ const Value t17055[] = {TX(908), Value(2.0)}; invoke(t17054, NM(922), SITE(10919), t17055, uint32_t(2)); }); })); spread(t17053, ({ const Value t17056 = l_13336; ({ const Value t17057[] = {Value(function(w1128, "", 1, {}, 2))}; invoke(t17056, NM(16), SITE(10920), t17057, uint32_t(1)); }); })); const Value t17053r = invoke(t17052, NM(270), SITE(10921), t17053->a, uint32_t(t17053->n)); keep(t17053); t17053r; }); })});
(void)(co_await Each{({ const Value t17058 = S37_13334; ({ Arr* t17059 = array(2); t17059->push(({ const Value t17060 = a2_13335; ({ const Value t17061[] = {Value(1.0)}; invoke(t17060, NM(924), SITE(10922), t17061, uint32_t(1)); }); })); spread(t17059, ({ const Value t17062 = l_13336; ({ const Value t17063[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17062, NM(16), SITE(10923), t17063, uint32_t(1)); }); })); const Value t17059r = invoke(t17058, NM(270), SITE(10924), t17059->a, uint32_t(t17059->n)); keep(t17059); t17059r; }); })});
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32878
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13355 = c[0]; 
Value v_13356 = (co_await Each{({ const Value t17176 = S37_13355; ({ const Value t17177[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17176, NM(930), SITE(11002), t17177, uint32_t(1)); }); })});
if (!truthy(v_13356)) {
co_return undefined;
}
Value a2_13357 = ({ const Value t17178 = v_13356; ({ const Value t17179[] = {TX(684)}; invoke(t17178, NM(924), SITE(11003), t17179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17180 = a2_13357; ({ const Value t17181[] = {({ const Value t17182 = S37_13355; ({ const Value t17183[] = {Value(8.0), Value(14.0)}; invoke(t17182, NM(115), SITE(11004), t17183, uint32_t(2)); }); })}; invoke(t17180, NM(360), SITE(11005), t17181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17184 = a2_13357; ({ const Value t17185[] = {add(get(v_13356, NM(7), SITE(11006)), Value(0.3)), get(v_13356, NM(84), SITE(11007))}; invoke(t17184, NM(918), SITE(11008), t17185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17186 = a2_13357; ({ const Value t17187[] = {TX(927), Value(2.0)}; invoke(t17186, NM(922), SITE(11009), t17187, uint32_t(2)); }); })});
(void)({ const Value t17188 = S37_13355; ({ const Value t17189[] = {TX(984), Value((-18.0)), a2_13357}; invoke(t17188, NM(902), SITE(11010), t17189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17190 = a2_13357; ({ const Value t17191[] = {TX(988), Value(2.0)}; invoke(t17190, NM(922), SITE(11011), t17191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17192 = a2_13357; ({ const Value t17193[] = {TX(926), Value(2.0)}; invoke(t17192, NM(922), SITE(11012), t17193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17194 = a2_13357; ({ const Value t17195[] = {TX(180), Value(3.0)}; invoke(t17194, NM(922), SITE(11013), t17195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17196 = a2_13357; ({ const Value t17197[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t17196, NM(922), SITE(11014), t17197, uint32_t(3)); }); })});
Value b_13358 = ({ const Value t17198 = S37_13355; ({ const Value t17199[] = {TX(987), ({ const Value t17200 = S37_13355; ({ const Value t17201[] = {TX(12), TX(9)}; invoke(t17200, NM(919), SITE(11015), t17201, uint32_t(2)); }); })}; invoke(t17198, NM(920), SITE(11016), t17199, uint32_t(2)); }); });
(void)({ const Value t17202 = TX(1126); set(b_13358, NM(57), t17202, SITE(11017)); t17202; });
(void)(co_await Each{({ const Value t17203 = b_13358; ({ const Value t17204[] = {add(get(v_13356, NM(7), SITE(11018)), Value(1.2)), get(v_13356, NM(84), SITE(11019))}; invoke(t17203, NM(918), SITE(11020), t17204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17205 = S37_13355; ({ const Value t17206[] = {({ const Value t17207 = b_13358; ({ const Value t17208[] = {TX(180), Value(7.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17207, NM(922), SITE(11021), t17208, uint32_t(3)); }); }), ({ const Value t17209 = a2_13357; ({ const Value t17210[] = {TX(780), Value(7.0)}; invoke(t17209, NM(922), SITE(11022), t17210, uint32_t(2)); }); })}; invoke(t17205, NM(270), SITE(11023), t17206, uint32_t(2)); }); })});
(void)({ const Value t17211 = S37_13355; ({ const Value t17212[] = {TX(1127), Value((-14.0)), v_13356}; invoke(t17211, NM(902), SITE(11024), t17212, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17213 = S37_13355; ({ const Value t17214[] = {({ const Value t17215 = a2_13357; ({ const Value t17216[] = {TX(791), Value(2.0)}; invoke(t17215, NM(922), SITE(11025), t17216, uint32_t(2)); }); }), ({ const Value t17217 = b_13358; ({ const Value t17218[] = {TX(816), Value(2.0)}; invoke(t17217, NM(922), SITE(11026), t17218, uint32_t(2)); }); })}; invoke(t17213, NM(270), SITE(11027), t17214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17219 = S37_13355; ({ const Value t17220[] = {({ const Value t17221 = a2_13357; ({ const Value t17222[] = {TX(1111), Value(1.6)}; invoke(t17221, NM(922), SITE(11028), t17222, uint32_t(2)); }); }), ({ const Value t17223 = b_13358; ({ const Value t17224[] = {TX(1111), Value(1.6)}; invoke(t17223, NM(922), SITE(11029), t17224, uint32_t(2)); }); })}; invoke(t17219, NM(270), SITE(11030), t17220, uint32_t(2)); }); })});
(void)({ const Value t17225 = S37_13355; ({ const Value t17226[] = {({ const Value t17227 = b_13358; invoke(t17227, NM(924), SITE(11031), nullptr, uint32_t(0)); })}; invoke(t17225, NM(317), SITE(11032), t17226, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17228 = v_13356; ({ const Value t17229[] = {a2_13357}; invoke(t17228, NM(931), SITE(11033), t17229, uint32_t(1)); }); })});
(void)({ const Value t17230 = v_13356; invoke(t17230, NM(932), SITE(11034), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17231 = S37_13355; ({ const Value t17232[] = {Value(1.4)}; invoke(t17231, NM(856), SITE(11035), t17232, uint32_t(1)); }); })});
(void)({ const Value t17233 = v_13356; invoke(t17233, NM(933), SITE(11036), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33770
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13566 = c[0]; 
Value a2_13567 = ({ const Value t18998 = S37_13566; ({ const Value t18999[] = {({ Obj* t19000 = object(6); copyInto(t19000, ({ const Value t19001 = S37_13566; ({ const Value t19002[] = {TX(672)}; invoke(t19001, NM(909), SITE(12314), t19002, uint32_t(1)); }); })); t19000->put(NM(130), TX(1161)); t19000->put(NM(131), TX(1161)); t19000->put(NM(140), Value(0.0)); t19000->put(NM(141), Value(0.0)); t19000->put(NM(143), Value(0.0)); Value{t19000}; }), TX(12)}; invoke(t18998, NM(920), SITE(12315), t18999, uint32_t(2)); }); }); Value c2_13568 = listed({({ const Value t19003 = S37_13566; ({ const Value t19004[] = {({ const Value t19005 = S37_13566; invoke(t19005, NM(953), SITE(12316), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19003, NM(920), SITE(12317), t19004, uint32_t(2)); }); }), ({ const Value t19006 = S37_13566; ({ const Value t19007[] = {({ const Value t19008 = S37_13566; invoke(t19008, NM(953), SITE(12318), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19006, NM(920), SITE(12319), t19007, uint32_t(2)); }); })});
(void)({ const Value t19009 = element(c2_13568, 0.0); const Value t19011 = get(t19009, NM(7), SITE(12320)); const double t19012 = (num(t19011) - 5.0); set(t19009, NM(7), Value(t19012), SITE(12321)); t19012; });
(void)({ const Value t19013 = element(c2_13568, 1.0); const Value t19015 = get(t19013, NM(7), SITE(12322)); const double t19016 = (num(t19015) - 7.0); set(t19013, NM(7), Value(t19016), SITE(12323)); t19016; });
(void)({ const Value t19017 = S37_13566; ({ const Value t19018[] = {TX(1053), Value((-8.0)), element(c2_13568, 0.0)}; invoke(t19017, NM(902), SITE(12324), t19018, uint32_t(3)); }); });
(void)({ const Value t19019 = S37_13566; ({ const Value t19020[] = {TX(1162), Value((-12.0)), a2_13567}; invoke(t19019, NM(902), SITE(12325), t19020, uint32_t(3)); }); });
Value hide_13569 = ({ const Value t19021 = S37_13566; ({ const Value t19022[] = {Value(0.5)}; invoke(t19021, NM(221), SITE(12326), t19022, uint32_t(1)); }); });
(void)({ const Value t19023 = S37_13566; ({ const Value t19024[] = {({ const Value t19025 = S37_13566; ({ Arr* t19026 = array(1); spread(t19026, ({ const Value t19027 = c2_13568; ({ const Value t19028[] = {Value(function(w1232, "", 2, {S37_13566}, 2))}; invoke(t19027, NM(16), SITE(12327), t19028, uint32_t(1)); }); })); const Value t19026r = invoke(t19025, NM(270), SITE(12328), t19026->a, uint32_t(t19026->n)); keep(t19026); t19026r; }); })}; invoke(t19023, NM(317), SITE(12329), t19024, uint32_t(1)); }); });
if (truthy(hide_13569)) {
{
(void)(co_await Each{({ const Value t19029 = a2_13567; ({ const Value t19030[] = {Value((num(get(S37_13566, NM(7), SITE(12330))) - 1.0)), get(S37_13566, NM(108), SITE(12331)), made(SHAPE(181), {Value(4.6)})}; invoke(t19029, NM(918), SITE(12332), t19030, uint32_t(3)); }); })});
Value b_13572 = ({ const Value t19031 = S37_13566; ({ const Value t19032[] = {TX(930), Value((num(get(S37_13566, NM(7), SITE(12333))) - 0.4)), Value((num(get(S37_13566, NM(108), SITE(12334))) - 0.1))}; invoke(t19031, NM(927), SITE(12335), t19032, uint32_t(3)); }); });
(void)({ const bool t19033 = true; set(a2_13567, NM(952), Value(t19033), SITE(12336)); t19033; });
(void)(co_await Each{({ const Value t19034 = S37_13566; ({ const Value t19035[] = {Value(4.5)}; invoke(t19034, NM(856), SITE(12337), t19035, uint32_t(1)); }); })});
(void)({ const Value t19036 = c2_13568; ({ const Value t19037[] = {Value(function(w1233, "", 2, {}, 2))}; invoke(t19036, NM(21), SITE(12338), t19037, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19038 = S37_13566; ({ Arr* t19039 = array(1); spread(t19039, ({ const Value t19040 = c2_13568; ({ const Value t19041[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19040, NM(16), SITE(12339), t19041, uint32_t(1)); }); })); const Value t19039r = invoke(t19038, NM(270), SITE(12340), t19039->a, uint32_t(t19039->n)); keep(t19039); t19039r; }); })});
(void)({ const Value t19042 = S37_13566; ({ const Value t19043[] = {TX(1016), Value((-10.0)), b_13572}; invoke(t19042, NM(902), SITE(12341), t19043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19044 = S37_13566; ({ const Value t19045[] = {Value(1.4)}; invoke(t19044, NM(856), SITE(12342), t19045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19046 = S37_13566; ({ Arr* t19047 = array(1); spread(t19047, ({ const Value t19048 = c2_13568; ({ const Value t19049[] = {Value(function(w1235, "", 2, {b_13572, S37_13566}, 2))}; invoke(t19048, NM(16), SITE(12343), t19049, uint32_t(1)); }); })); const Value t19047r = invoke(t19046, NM(270), SITE(12344), t19047->a, uint32_t(t19047->n)); keep(t19047); t19047r; }); })});
(void)({ const bool t19050 = false; set(a2_13567, NM(952), Value(t19050), SITE(12345)); t19050; });
(void)({ const bool t19051 = true; set(b_13572, NM(928), Value(t19051), SITE(12346)); t19051; });
(void)({ const Value t19053 = ({ const Value t19052 = TX(790); set(a2_13567, NM(113), t19052, SITE(12347)); t19052; }); set(a2_13567, NM(458), t19053, SITE(12348)); t19053; });
(void)(co_await Each{({ const Value t19054 = S37_13566; ({ const Value t19055[] = {Value(1.6)}; invoke(t19054, NM(856), SITE(12349), t19055, uint32_t(1)); }); })});
(void)({ const double t19056 = 0.0; set(a2_13567, NM(458), Value(t19056), SITE(12350)); t19056; });
(void)(co_await Each{({ const Value t19057[] = {S37_13566, element(c2_13568, 0.0), a2_13567}; call(G.cuff_6058, undefined, t19057, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19058 = S37_13566; ({ const Value t19059[] = {({ const Value t19060 = a2_13567; ({ const Value t19061[] = {Value((-1.0)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t19060, NM(924), SITE(12351), t19061, uint32_t(2)); }); }), ({ const Value t19062 = element(c2_13568, 0.0); ({ const Value t19063[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19062, NM(924), SITE(12352), t19063, uint32_t(2)); }); }), ({ const Value t19064 = element(c2_13568, 1.0); ({ const Value t19065[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19064, NM(924), SITE(12353), t19065, uint32_t(2)); }); })}; invoke(t19058, NM(270), SITE(12354), t19059, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19066 = S37_13566; ({ const Value t19067[] = {({ const Value t19068 = a2_13567; ({ const Value t19069[] = {Value(1.0), made(SHAPE(181), {Value(4.6)})}; invoke(t19068, NM(924), SITE(12355), t19069, uint32_t(2)); }); })}; invoke(t19066, NM(317), SITE(12356), t19067, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19070 = S37_13566; ({ const Value t19071[] = {Value(4.0)}; invoke(t19070, NM(856), SITE(12357), t19071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19072 = element(c2_13568, 1.0); ({ const Value t19073[] = {TX(1040), Value(4.0)}; invoke(t19072, NM(922), SITE(12358), t19073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19074 = element(c2_13568, 0.0); ({ const Value t19075[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t19074, NM(922), SITE(12359), t19075, uint32_t(3)); }); })});
(void)({ const Value t19076 = S37_13566; ({ const Value t19077[] = {TX(1067), Value((-14.0)), element(c2_13568, 0.0)}; invoke(t19076, NM(902), SITE(12360), t19077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19078 = S37_13566; ({ Arr* t19079 = array(1); spread(t19079, ({ const Value t19080 = c2_13568; ({ const Value t19081[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19080, NM(16), SITE(12361), t19081, uint32_t(1)); }); })); const Value t19079r = invoke(t19078, NM(270), SITE(12362), t19079->a, uint32_t(t19079->n)); keep(t19079); t19079r; }); })});
}
}
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34260
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13730 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13728 = c.fn->held_()[1]; const Value b_13729 = c.fn->held_()[2];  
while (truthy(on13_13730->v)) {
{
(void)({ const Value t20011 = l_13728; ({ const Value t20012[] = {Value(function(w1293, "", 2, {b_13729}, 2))}; invoke(t20011, NM(21), SITE(12922), t20012, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 35021
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13987 = c[0]; Value d_13988 = c[1]; Value t21639 = c[2]; if (t21639.undef()) t21639 = Value(1.0); Value big3_13989 = t21639; 
(void)({ const bool t21640 = true; set(d_13988, NM(923), Value(t21640), SITE(13973)); t21640; });
(void)({ const double t21641 = 1.0; set(d_13988, NM(762), Value(t21641), SITE(13974)); t21641; });
(void)(co_await Each{({ const Value t21642 = S37_13987; ({ const Value t21643[] = {({ const Value t21644 = S37_13987; ({ const Value t21645[] = {Value(3.0), Value(5.5)}; invoke(t21644, NM(115), SITE(13975), t21645, uint32_t(2)); }); })}; invoke(t21642, NM(856), SITE(13976), t21643, uint32_t(1)); }); })});
Value p_13990 = ({ const Value t21646 = S37_13987; ({ const Value t21647[] = {TX(28), Value(({ Value t21648 = get(d_13988, NM(7), SITE(13977)); (num(t21648) - ((num(get(d_13988, NM(114), SITE(13978))) * 0.28) * num(big3_13989))); })), add(get(d_13988, NM(108), SITE(13979)), Value(0.05)), Value(150.0), made(SHAPE(196), {big3_13989})}; invoke(t21646, NM(933), SITE(13980), t21647, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21649 = S37_13987; ({ const Value t21650[] = {Value(1.0)}; invoke(t21649, NM(856), SITE(13981), t21650, uint32_t(1)); }); })});
(void)({ const double t21651 = 0.0; set(d_13988, NM(762), Value(t21651), SITE(13982)); t21651; });
(void)(co_await Each{({ const Value t21652 = d_13988; ({ const Value t21653[] = {({ Value t21654 = get(d_13988, NM(7), SITE(13983)); add(t21654, Value((num(get(d_13988, NM(114), SITE(13984))) * 0.5))); })}; invoke(t21652, NM(918), SITE(13985), t21653, uint32_t(1)); }); })});
(void)({ const bool t21655 = false; set(d_13988, NM(923), Value(t21655), SITE(13986)); t21655; });
co_return p_13990;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 36766
Value f1462(Value a2_14250) { Globals& G = *now_; 
if (truthy(get(a2_14250, NM(936), SITE(14978)))) {
return ({ const Value t23168 = ({ Value t23167 = G.THING_1149; element(t23167, get(a2_14250, NM(936), SITE(14979))); }); truthy(t23168) ? t23168 : null; });
}
Value k_14251 = ({ const Value t23169 = get(a2_14250, NM(135), SITE(14980)); truthy(t23169) ? t23169 : Value(1.0); });
if (truthy(get(a2_14250, NM(946), SITE(14981)))) {
{
Value B12_14252 = ({ Value t23170 = G.BEASTS_950; element(t23170, get(a2_14250, NM(946), SITE(14982))); }); double h4_14253 = (truthy(B12_14252) ? (num(({ const Value t23172 = get(B12_14252, NM(299), SITE(14983)); truthy(t23172) ? t23172 : ({ const Value t23171[] = {Value(0.2), Value((num(get(B12_14252, NM(428), SITE(14984))) * 0.62))}; call(G.max7_1144, undefined, t23171, uint32_t(2)); }); })) * num(k_14251)) : 0.3);
return listed({Value(h4_14253), ({ const Value t23173[] = {Value(0.1), Value((h4_14253 * 0.3))}; call(G.max7_1144, undefined, t23173, uint32_t(2)); })});
}
}
return (((equal(get(a2_14250, NM(113), SITE(14985)), TX(1216)) || equal(get(a2_14250, NM(458), SITE(14986)), TX(1216))) || equal(get(a2_14250, NM(113), SITE(14987)), TX(629))) ? listed({Value((0.6 * num(k_14251))), Value(0.2)}) : listed({Value((0.22 * num(k_14251))), Value(0.16)}));
}
// function 39576
Value w1515(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14495 = c.fn->held_()[0]; const Value o_14494 = c.fn->held_()[1]; const bool big3_14500 = truthy(c.fn->held_()[2]); const Value c2_14489 = c.fn->held_()[3]; const Value name_14490 = c.fn->held_()[4]; const Value C5_14498 = c.fn->held_()[5]; const double m3_14497 = num(c.fn->held_()[6]); const Value al_14510 = c.fn->held_()[7]; const double w_14499 = num(c.fn->held_()[8]); const Value wag_14501 = c.fn->held_()[9]; const double turn5_14514 = num(c.fn->held_()[10]); const bool moving_14502 = truthy(c.fn->held_()[11]); const double ph_14506 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24009 = ({ const Value t24008 = get(q2_14495, NM(787), SITE(15752)); !truthy(t24008) ? t24008 : Value(!truthy(get(o_14494, NM(1014), SITE(15753)))); }); !truthy(t24009) ? t24009 : Value(big3_14500); }))) {
{
(void)({ const Value t24010 = c2_14489; invoke(t24010, NM(31), SITE(15754), nullptr, uint32_t(0)); });
(void)({ const Value t24011 = c2_14489; ({ const Value t24012[] = {Value((0.055 * num(get(q2_14495, NM(428), SITE(15755))))), Value(((-0.012) * num(get(q2_14495, NM(428), SITE(15756)))))}; invoke(t24011, NM(180), SITE(15757), t24012, uint32_t(2)); }); });
(void)({ const Value t24013 = c2_14489; ({ const Value t24014[] = {Value((-0.07))}; invoke(t24013, NM(556), SITE(15758), t24014, uint32_t(1)); }); });
(void)({ const Value t24015 = (equal(name_14490, TX(1156)) ? get(C5_14498, NM(1011), SITE(15759)) : get(C5_14498, NM(217), SITE(15760))); set(c2_14489, NM(158), t24015, SITE(15761)); t24015; });
(void)({ const double t24016 = Jmax((num(get(q2_14495, NM(428), SITE(15762))) * 0.032), (1.2 / m3_14497)); set(c2_14489, NM(162), Value(t24016), SITE(15763)); t24016; });
(void)f1505(c2_14489, q2_14495, turn5_14514);
(void)({ const Value t24017 = c2_14489; invoke(t24017, NM(38), SITE(15764), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24018 = get(q2_14495, NM(1006), SITE(15765)); !truthy(t24018) ? t24018 : get(o_14494, NM(1007), SITE(15766)); }))) {
{
(void)({ const Value t24019 = get(C5_14498, NM(217), SITE(15767)); set(c2_14489, NM(25), t24019, SITE(15768)); t24019; });
(void)({ const Value t24020 = c2_14489; ({ const Value t24021[] = {get(q2_14495, NM(1006), SITE(15769))}; invoke(t24020, NM(161), SITE(15770), t24021, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14495, NM(139), SITE(15771)))) {
{
(void)({ const Value t24022 = get(C5_14498, NM(217), SITE(15772)); set(c2_14489, NM(25), t24022, SITE(15773)); t24022; });
(void)({ const Value t24023 = c2_14489; ({ const Value t24024[] = {get(q2_14495, NM(139), SITE(15774))}; invoke(t24023, NM(161), SITE(15775), t24024, uint32_t(1)); }); });
}
}
(void)({ const Value t24025 = get(C5_14498, NM(181), SITE(15776)); set(c2_14489, NM(25), t24025, SITE(15777)); t24025; });
(void)({ const Value t24026 = c2_14489; ({ const Value t24027[] = {get(q2_14495, NM(182), SITE(15778))}; invoke(t24026, NM(161), SITE(15779), t24027, uint32_t(1)); }); });
if (truthy(get(q2_14495, NM(209), SITE(15780)))) {
{
(void)f1503(0.0, q2_14495, o_14494, wag_14501, moving_14502, ph_14506, c2_14489);
(void)({ const Value t24028 = c2_14489; invoke(t24028, NM(161), SITE(15781), nullptr, uint32_t(0)); });
}
}
(void)f1510(TX(522), q2_14495, big3_14500, name_14490, c2_14489, C5_14498);
if (truthy(({ const Value t24029 = get(q2_14495, NM(209), SITE(15782)); !truthy(t24029) ? t24029 : Value(big3_14500); }))) {
{
(void)({ const Value t24030 = get(C5_14498, NM(217), SITE(15783)); set(c2_14489, NM(158), t24030, SITE(15784)); t24030; });
(void)({ const double t24031 = 0.02; set(c2_14489, NM(162), Value(t24031), SITE(15785)); t24031; });
(void)({ const double t24032 = (num(al_14510) * 0.6); set(c2_14489, NM(45), Value(t24032), SITE(15786)); t24032; });
(void)({ const Value t24033 = c2_14489; invoke(t24033, NM(159), SITE(15787), nullptr, uint32_t(0)); });
{ double e_14604 = 0.0;
for (; (e_14604 < 5.0); (e_14604 = (e_14604 + 1.0))) {
{
double Y_14605 = ({ Value t24036 = element(get(q2_14495, NM(209), SITE(15788)), 1.0); (num(t24036) - ({ Value t24035 = element(get(q2_14495, NM(209), SITE(15789)), 3.0); (num(t24035) * (0.18 + (e_14604 * 0.1))); })); }); Value X_14606 = ({ Value t24037 = element(get(q2_14495, NM(209), SITE(15790)), 0.0); add(t24037, Value((num(element(get(q2_14495, NM(209), SITE(15791)), 2.0)) * 0.5))); });
(void)({ const Value t24038 = c2_14489; ({ const Value t24039[] = {Value((num(X_14606) - (num(element(get(q2_14495, NM(209), SITE(15792)), 2.0)) * 0.3))), Value(Y_14605)}; invoke(t24038, NM(166), SITE(15793), t24039, uint32_t(2)); }); });
(void)({ const Value t24040 = c2_14489; ({ const Value t24041[] = {add(X_14606, Value((num(element(get(q2_14495, NM(209), SITE(15794)), 2.0)) * 0.1))), Value((Y_14605 - 0.03))}; invoke(t24040, NM(165), SITE(15795), t24041, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_14494, NM(761), SITE(15796)))) {
(void)({ const Value t24042 = c2_14489; invoke(t24042, NM(163), SITE(15797), nullptr, uint32_t(0)); });
}
(void)({ const Value t24043 = al_14510; set(c2_14489, NM(45), t24043, SITE(15798)); t24043; });
}
}
if (truthy(get(q2_14495, NM(780), SITE(15799)))) {
{
(void)({ const Value t24044 = get(C5_14498, NM(217), SITE(15800)); set(c2_14489, NM(158), t24044, SITE(15801)); t24044; });
(void)({ const Value t24045 = element(get(q2_14495, NM(780), SITE(15802)), 1.0); set(c2_14489, NM(162), t24045, SITE(15803)); t24045; });
(void)({ const Value t24046 = c2_14489; ({ const Value t24047[] = {element(get(q2_14495, NM(780), SITE(15804)), 0.0)}; invoke(t24046, NM(163), SITE(15805), t24047, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14495, NM(1005), SITE(15806)))) {
{
(void)({ const Value t24048 = (truthy(get(q2_14495, NM(209), SITE(15809))) ? get(C5_14498, NM(315), SITE(15807)) : get(C5_14498, NM(181), SITE(15808))); set(c2_14489, NM(25), t24048, SITE(15810)); t24048; });
(void)({ const Value t24049 = c2_14489; ({ const Value t24050[] = {get(q2_14495, NM(1005), SITE(15811))}; invoke(t24049, NM(161), SITE(15812), t24050, uint32_t(1)); }); });
if (big3_14500) {
{
(void)({ const Value t24051 = get(C5_14498, NM(217), SITE(15813)); set(c2_14489, NM(158), t24051, SITE(15814)); t24051; });
(void)({ const double t24052 = Jmax(0.012, (w_14499 * 0.7)); set(c2_14489, NM(162), Value(t24052), SITE(15815)); t24052; });
(void)({ const Value t24053 = c2_14489; ({ const Value t24054[] = {get(q2_14495, NM(1005), SITE(15816))}; invoke(t24053, NM(163), SITE(15817), t24054, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24055 = get(q2_14495, NM(810), SITE(15818)); !truthy(t24055) ? t24055 : Value(!truthy(get(o_14494, NM(1014), SITE(15819)))); }))) {
{
(void)({ const Value t24056 = get(C5_14498, NM(182), SITE(15820)); set(c2_14489, NM(25), t24056, SITE(15821)); t24056; });
(void)({ const Value t24057 = c2_14489; ({ const Value t24058[] = {get(q2_14495, NM(810), SITE(15822))}; invoke(t24057, NM(161), SITE(15823), t24058, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14495, NM(797), SITE(15824)))) {
{
(void)({ const Value t24059 = c2_14489; invoke(t24059, NM(31), SITE(15825), nullptr, uint32_t(0)); });
(void)({ const Value t24060 = c2_14489; ({ const Value t24061[] = {Value(0.2), Value(0.0)}; invoke(t24060, NM(180), SITE(15826), t24061, uint32_t(2)); }); });
(void)({ const Value t24062 = c2_14489; ({ const Value t24063[] = {Value(({ double t24064 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_14501) * 1.9))))); (t24064 + (truthy(get(o_14494, NM(456), SITE(15827))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24062, NM(155), SITE(15828), t24063, uint32_t(2)); }); });
(void)({ const Value t24065 = c2_14489; ({ const Value t24066[] = {Value((-0.2)), Value(0.0)}; invoke(t24065, NM(180), SITE(15829), t24066, uint32_t(2)); }); });
(void)({ const Value t24067 = get(C5_14498, NM(315), SITE(15830)); set(c2_14489, NM(25), t24067, SITE(15831)); t24067; });
(void)({ const Value t24068 = c2_14489; ({ const Value t24069[] = {get(q2_14495, NM(797), SITE(15832))}; invoke(t24068, NM(161), SITE(15833), t24069, uint32_t(1)); }); });
(void)({ const Value t24071 = ({ const Value t24070 = get(C5_14498, NM(48), SITE(15834)); truthy(t24070) ? t24070 : get(C5_14498, NM(217), SITE(15835)); }); set(c2_14489, NM(158), t24071, SITE(15836)); t24071; });
(void)({ const double t24072 = (num(al_14510) * 0.5); set(c2_14489, NM(45), Value(t24072), SITE(15837)); t24072; });
(void)({ const double t24073 = (w_14499 * 0.9); set(c2_14489, NM(162), Value(t24073), SITE(15838)); t24073; });
(void)({ const Value t24074 = c2_14489; ({ const Value t24075[] = {get(q2_14495, NM(797), SITE(15839))}; invoke(t24074, NM(163), SITE(15840), t24075, uint32_t(1)); }); });
(void)({ const Value t24076 = al_14510; set(c2_14489, NM(45), t24076, SITE(15841)); t24076; });
(void)({ const Value t24077 = c2_14489; invoke(t24077, NM(38), SITE(15842), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14495, NM(1015), SITE(15843)))) {
{
(void)({ const Value t24078 = get(C5_14498, NM(182), SITE(15844)); set(c2_14489, NM(25), t24078, SITE(15845)); t24078; });
(void)({ const Value t24079 = c2_14489; ({ const Value t24080[] = {get(q2_14495, NM(1015), SITE(15846))}; invoke(t24079, NM(161), SITE(15847), t24080, uint32_t(1)); }); });
(void)({ const Value t24081 = get(C5_14498, NM(217), SITE(15848)); set(c2_14489, NM(158), t24081, SITE(15849)); t24081; });
(void)({ const double t24082 = (w_14499 * 0.7); set(c2_14489, NM(162), Value(t24082), SITE(15850)); t24082; });
if (big3_14500) {
(void)({ const Value t24083 = c2_14489; ({ const Value t24084[] = {get(q2_14495, NM(1015), SITE(15851))}; invoke(t24083, NM(163), SITE(15852), t24084, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24085 = get(q2_14495, NM(787), SITE(15853)); !truthy(t24085) ? t24085 : Value(!truthy(get(o_14494, NM(1014), SITE(15854)))); }))) {
{
(void)({ const Value t24086 = get(C5_14498, NM(182), SITE(15855)); set(c2_14489, NM(158), t24086, SITE(15856)); t24086; });
(void)({ const double t24087 = Jmax((num(get(q2_14495, NM(428), SITE(15857))) * 0.036), (1.3 / m3_14497)); set(c2_14489, NM(162), Value(t24087), SITE(15858)); t24087; });
(void)f1505(c2_14489, q2_14495, turn5_14514);
}
}
if (truthy(get(q2_14495, NM(768), SITE(15859)))) {
{
(void)({ const Value t24088 = get(C5_14498, NM(217), SITE(15860)); set(c2_14489, NM(158), t24088, SITE(15861)); t24088; });
(void)({ const double t24089 = Jmax(0.05, (1.2 / m3_14497)); set(c2_14489, NM(162), Value(t24089), SITE(15862)); t24089; });
(void)({ const Value t24090 = c2_14489; ({ const Value t24091[] = {get(q2_14495, NM(768), SITE(15863))}; invoke(t24090, NM(163), SITE(15864), t24091, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24092 = get(q2_14495, NM(805), SITE(15865)); !truthy(t24092) ? t24092 : Value((m3_14497 > 7.0)); }))) {
{
(void)({ const Value t24093 = TX(1347); set(c2_14489, NM(25), t24093, SITE(15866)); t24093; });
double r_14607 = Jmax((0.016 * std::sqrt(num(get(q2_14495, NM(428), SITE(15867))))), (0.7 / m3_14497));
(void)({ const Value t24094 = c2_14489; invoke(t24094, NM(159), SITE(15868), nullptr, uint32_t(0)); });
(void)({ const Value t24095 = c2_14489; ({ const Value t24096[] = {element(get(q2_14495, NM(805), SITE(15869)), 0.0), element(get(q2_14495, NM(805), SITE(15870)), 1.0), Value(r_14607), Value(0.0), Value(G.TAU21_1194)}; invoke(t24095, NM(175), SITE(15871), t24096, uint32_t(5)); }); });
(void)({ const Value t24097 = c2_14489; invoke(t24097, NM(161), SITE(15872), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// make6 40927
Value f1537(Value at14_14820, Value d_14811, Value p_14812, Value foot8_14813, double s2_14814, Value gloss_14816, Value key7_14817) { Globals& G = *now_; 
Value q2_14821 = null;
{ try {
(void)(q2_14821 = f1540(d_14811, p_14812, foot8_14813, s2_14814, gloss_14816));
}
 catch (Thrown& t24438) { (void)t24438; 
(void)(q2_14821 = null);
} }
if (truthy(q2_14821)) {
{
(void)({ Value t24441 = q2_14821; ({ const Value t24440 = (truthy(at14_14820) ? ({ const Value t24439 = global(NM(1028), SITE(16117)); invoke(t24439, NM(939), SITE(16118), nullptr, uint32_t(0)); }) : Value(0.0)); set(t24441, NM(53), t24440, SITE(16119)); t24440; }); });
(void)({ Value t24443 = q2_14821; ({ const double t24442 = (truthy(at14_14820) ? 0.0 : 1.0); set(t24443, NM(101), Value(t24442), SITE(16120)); t24442; }); });
}
}
(void)({ const Value t24444 = G.kept3_1239; ({ const Value t24445[] = {key7_14817, q2_14821}; invoke(t24444, NM(179), SITE(16121), t24445, uint32_t(2)); }); });
(void)call(G.room_1242, undefined, nullptr, uint32_t(0));
return q2_14821;
}
Value w1537(const Call& c) { (void)c; const Value d_14811 = c.fn->held_()[0]; const Value p_14812 = c.fn->held_()[1]; const Value foot8_14813 = c.fn->held_()[2]; const double s2_14814 = num(c.fn->held_()[3]); const Value gloss_14816 = c.fn->held_()[4]; const Value key7_14817 = c.fn->held_()[5]; return Value(f1537(c[0], d_14811, p_14812, foot8_14813, s2_14814, gloss_14816, key7_14817)); }
// f3 44376
Value w1601(const Call& c) { (void)c;   const Value g_15390 = c.fn->held_()[0]; const double c2_15392 = num(c.fn->held_()[1]); const double d_15393 = num(c.fn->held_()[2]);  const Value t25578 = listOf(c[0]); Value x_15395 = element(t25578, 0.0); Value y_15396 = element(t25578, 1.0); 
return listed({Value(({ double t25579 = ((num(g_15390) * num(x_15395)) * c2_15392); (t25579 - (num(y_15396) * d_15393)); })), Value(({ double t25580 = ((num(g_15390) * num(x_15395)) * d_15393); (t25580 + (num(y_15396) * c2_15392)); }))});
}
// Y02 52312
Value f1790(Value X_17163, Value PY_17131, Value world_17132, Value z_17136) { 
return ({ const Value t29895[] = {({ const Value t29896 = world_17132; ({ const Value t29897[] = {X_17163}; invoke(t29896, NM(40), SITE(19432), t29897, uint32_t(1)); }); }), z_17136}; call(PY_17131, undefined, t29895, uint32_t(2)); });
}
// Yb 52345
double f1802(Value e_17190, Value X_17191, Value q2_17124, double mid5_17150, Value dip2_17149, Value sd_17147) { Globals& G = *now_; 
return ({ double t29939 = ({ double t29936 = ({ double t29935 = (num(e_17190) * 1.35); (t29935 + (0.7 * num(({ const Value t29934[] = {get(q2_17124, NM(110), SITE(19441)), e_17190}; call(G.hash_224, undefined, t29934, uint32_t(2)); })))); }); (t29936 + ((num(X_17191) - mid5_17150) * num(dip2_17149))); }); (t29939 + (0.5 * num(({ const Value t29937[] = {sd_17147, Value(995.0), Value(({ double t29938 = (num(X_17191) / 14.0); (t29938 + (num(e_17190) * 0.3)); }))}; call(G.noise_225, undefined, t29937, uint32_t(3)); })))); });
}
// function 53215
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30801 = G.OURS_228; (t30801 + ({ double t30800 = G.LANE_227; (t30800 * (num(l_17825->v) - 0.5)); })); }));
}
// mistOf 54204
Value f1960(Value K_18387) { Globals& G = *now_; 
const Value t31833 = K_18387; needObject(t31833); Value L3_18388 = get(t31833, NM(171), SITE(20429)); Value here3_18389 = get(t31833, NM(120), SITE(20430)); Value world_18390 = get(t31833, NM(119), SITE(20431)); Value st4_18391 = get(t31833, NM(121), SITE(20432)); double die2_18392 = ((num(({ const Value t31834[] = {get(world_18390, NM(106), SITE(20433)), Value(887.0), Value(((num(get(st4_18391, NM(122), SITE(20434))) / 24.0) + 0.3))}; call(G.noise_225, undefined, t31834, uint32_t(3)); })) * 0.5) + 0.5); double still12_18393 = (1.0 - num(({ const Value t31835[] = {Value(std::fabs(num(({ const Value t31836 = get(here3_18389, NM(273), SITE(20435)); truthy(t31836) ? t31836 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_223, undefined, t31835, uint32_t(3)); }))); double dawn_18394 = ({ Value t31839 = ({ const Value t31837[] = {get(L3_18388, NM(324), SITE(20436)), Value((-12.0)), Value((-3.0))}; call(G.ease_223, undefined, t31837, uint32_t(3)); }); (num(t31839) * (1.0 - num(({ const Value t31838[] = {get(L3_18388, NM(324), SITE(20437)), Value(4.0), Value(11.0)}; call(G.ease_223, undefined, t31838, uint32_t(3)); })))); });
return ({ const Value t31840[] = {Value(({ double t31851 = ({ double t31849 = ({ double t31847 = ({ double t31845 = (({ double t31844 = (dawn_18394 * num(({ const Value t31841[] = {Value(0.2), Value(1.0), ({ const Value t31842[] = {Value((-num(get(L3_18388, NM(345), SITE(20438))))), Value((-0.3)), Value(0.3)}; call(G.ease_223, undefined, t31842, uint32_t(3)); })}; call(G.mix3_221, undefined, t31841, uint32_t(3)); }))); (t31844 * (1.0 - (0.7 * num(({ const Value t31843[] = {get(here3_18389, NM(186), SITE(20439)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t31843, uint32_t(3)); }))))); }) * still12_18393); (t31845 * (1.0 - num(get(here3_18389, NM(103), SITE(20440))))); }); (t31847 * (1.0 - num(({ const Value t31846 = get(here3_18389, NM(189), SITE(20441)); truthy(t31846) ? t31846 : Value(0.0); })))); }); (t31849 * num(({ const Value t31848[] = {Value((die2_18392 + (0.35 * num(get(here3_18389, NM(488), SITE(20442)))))), Value(0.12), Value(0.62)}; call(G.ease_223, undefined, t31848, uint32_t(3)); }))); }); (t31851 * (truthy(get(({ Value t31850 = get(K_18387, NM(372), SITE(20443)); element(t31850, get(here3_18389, NM(376), SITE(20444))); }), NM(478), SITE(20445))) ? 0.1 : 1.0)); }))}; call(G.clamp4_220, undefined, t31840, uint32_t(1)); });
}
// veh_ 58467
Value f2180(Value o_20406, Value z_20407, Value H6_20408, Value beam2_20409, Box* f3_18588, Box* dz_18580, Value world_18569, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* pale2_18661, Box* time_18582, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* mo_18574, Box* need3_18632, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* facing_18611, Box* sunX_18609, Box* w_18572, Box* near13_18709, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; if (missing(beam2_20409)) beam2_20409 = Value(less(f2227(o_20406, L3_18624, world_18569, need3_18632), Value(0.5), 1)); 
double m3_20410 = (num(f3_18588->v) / num(add(z_20407, dz_18580->v))); double kin4_20411 = (less(z_20407, Value(52.0), 1) ? 0.0 : f25(world_18569, get(o_20406, NM(77), SITE(24161)))); Value own__20413 = f2181(get(o_20406, NM(267), SITE(24162)), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595); Value ink_20415 = ({ const Value t37777[] = {f2182(({ const Value t37778[] = {own__20413, f2181(TX(1565), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.edgeOf_1750, undefined, t37778, uint32_t(2)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.95)}; call(G.css2_1625, undefined, t37777, uint32_t(2)); }); Value metal_20416 = ({ const Value t37779[] = {f2182(({ const Value t37780[] = {f2181(TX(1559), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), G.WHITE8_1699, Value((0.22 * num(get(L3_18624->v, NM(263), SITE(24163)))))}; call(G.mixc2_1626, undefined, t37780, uint32_t(3)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.9)}; call(G.css2_1625, undefined, t37779, uint32_t(2)); }); Value foot8_20417 = ({ const Value t37781[] = {f2182(({ const Value t37782[] = {own__20413, G.BLACK7_1702, Value(0.72)}; call(G.mixc2_1626, undefined, t37782, uint32_t(3)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.95)}; call(G.css2_1625, undefined, t37781, uint32_t(2)); }); Value pen7_20418 = ({ const Value t37783[] = {f2182(({ const Value t37784[] = {({ const Value t37785[] = {pale2_18661->v, G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t37785, uint32_t(3)); }), get(L3_18624->v, NM(78), SITE(24164)), Value((0.5 * num(get(L3_18624->v, NM(203), SITE(24165)))))}; call(G.mixc2_1626, undefined, t37784, uint32_t(3)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.95)}; call(G.css2_1625, undefined, t37783, uint32_t(2)); }); Value body3_20419 = ({ const Value t37786[] = {own__20413}; call(G.css2_1625, undefined, t37786, uint32_t(1)); }); bool on13_20420 = less(get(o_20406, NM(535), SITE(24166)), Value(0.3), 1); Value wink_20421 = ({ const Value t37789 = get(o_20406, NM(572), SITE(24167)); truthy(t37789) ? t37789 : ({ const Value t37788 = get(o_20406, NM(379), SITE(24168)); !truthy(t37788) ? t37788 : Value((Jmod(num(add(time_18582->v, Value((num(({ const Value t37787 = get(o_20406, NM(49), SITE(24169)); truthy(t37787) ? t37787 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_20422 = ({ const Value t37790 = get(o_20406, NM(574), SITE(24170)); !truthy(t37790) ? t37790 : Value((Jmod((num(time_18582->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_20406, NM(1393), SITE(24171)))) {
{
Value q2_20431 = ({ Value t37791 = G.ART_1313; element(t37791, get(o_20406, NM(135), SITE(24172))); }); Value x_20432 = f2216(get(o_20406, NM(77), SITE(24173)), z_20407, carX_18598, s2_18590, f3_18588, dz_18580); double y_20433 = f2217(({ const Value t37792[] = {get(o_20406, NM(77), SITE(24174))}; call(H6_20408, undefined, t37792, uint32_t(1)); }), z_20407, yh_18600, H0_18597, f3_18588, dz_18580); double g_20434 = (({ Value t37795 = ({ const Value t37793[] = {add(get(o_20406, NM(77), SITE(24175)), Value(1.0))}; call(H6_20408, undefined, t37793, uint32_t(1)); }); (num(t37795) - num(({ const Value t37794[] = {Value((num(get(o_20406, NM(77), SITE(24176))) - 1.0))}; call(H6_20408, undefined, t37794, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37796 = c2_18567->v; invoke(t37796, NM(31), SITE(24177), nullptr, uint32_t(0)); });
(void)({ const Value t37797 = c2_18567->v; ({ const Value t37798[] = {x_20432, Value(y_20433)}; invoke(t37797, NM(180), SITE(24178), t37798, uint32_t(2)); }); });
(void)({ const Value t37799 = c2_18567->v; ({ const Value t37800[] = {Value((-std::atan(g_20434)))}; invoke(t37799, NM(556), SITE(24179), t37800, uint32_t(1)); }); });
double sh3_20435 = ((({ double t37802 = (-num(get(o_20406, NM(114), SITE(24180)))); (t37802 * num(({ Value t37801 = get(q2_20431, NM(532), SITE(24181)); add(t37801, get(q2_20431, NM(534), SITE(24182))); }))); }) / 2.0) * m3_20410);
(void)({ Value t37806 = c2_18567->v; Value t37807 = get(o_20406, NM(135), SITE(24183)); f1787(t37806, t37807, Value(sh3_20435), Value(0.0), Value(m3_20410), made(SHAPE(402), {get(o_20406, NM(114), SITE(24184)), ({ Value t37804; t37804 = ({ const Value t37805 = get(o_20406, NM(1021), SITE(24185)); if (t37805.none()) goto L37803; get(t37805, NM(128), SITE(24186)); }); L37803: t37804; })})); });
(void)({ Value t37817 = c2_18567->v; Value t37818 = get(o_20406, NM(135), SITE(24187)); f1633(t37817, t37818, Value(sh3_20435), Value(0.0), Value(m3_20410), made(SHAPE(403), {get(o_20406, NM(114), SITE(24188)), f2177(get(o_20406, NM(77), SITE(24189)), x_20432, undefined, world_18569, L3_18624, facing_18611, sunX_18609, w_18572, near13_18709), pen7_20418, ({ const Value t37809 = o_20406; Value t37808 = get(t37809, NM(1021), SITE(24190)); if (!truthy(t37808)) { t37808 = ({ const Value t37810[] = {get(o_20406, NM(135), SITE(24192)), ({ const Value t37811 = get(o_20406, NM(49), SITE(24193)); truthy(t37811) ? t37811 : Value(0.0); })}; call(G.other_1270, undefined, t37810, uint32_t(2)); }); set(t37809, NM(1021), t37808, SITE(24191)); } t37808; }), Value(function(w2185, "tone", 1, {Value(kin4_20411), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_20407, Value(reinterpret_cast<uint64_t>(L3_18624), 0), o_20406, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)), Value(({ Value t37813 = get(o_20406, NM(544), SITE(24194)); (num(t37813) / num(({ const Value t37812 = get(element(get(q2_20431, NM(583), SITE(24195)), 0.0), NM(126), SITE(24196)); truthy(t37812) ? t37812 : Value(0.33); }))); })), (truthy(mo_18574->v) ? ({ const Value t37814 = mo_18574->v; ({ const Value t37815[] = {get(o_20406, NM(167), SITE(24197)), get(element(get(q2_20431, NM(583), SITE(24198)), 0.0), NM(126), SITE(24199))}; invoke(t37814, NM(1458), SITE(24200), t37815, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37816 = beam2_20409; truthy(t37816) ? t37816 : flash4_20422; }), Value(on13_20420), Value(!truthy(get(o_20406, NM(540), SITE(24201)))), Value(1.0)})); });
if (truthy(wink_20421)) {
for (Walk t37819(listed({get(q2_20431, NM(532), SITE(24202)), get(q2_20431, NM(534), SITE(24203))})); t37819.next();) { Value e_20437 = t37819.now();
{
double X_20438 = ({ double t37820 = (sh3_20435 + ((num(get(o_20406, NM(114), SITE(24204))) * num(e_20437)) * m3_20410)); (t37820 - (num((less(e_20437, Value(0.0), 1) ? get(o_20406, NM(114), SITE(24205)) : Value((-num(get(o_20406, NM(114), SITE(24206))))))) * 2.0)); });
(void)f478(c2_18567->v, Value(X_20438), Value(((-0.68) * m3_20410)), Jmax((0.22 * m3_20410), 6.0), TX(262));
(void)({ const Value t37821 = TX(263); set(c2_18567->v, NM(25), t37821, SITE(24207)); t37821; });
(void)({ const Value t37822 = c2_18567->v; ({ const Value t37823[] = {Value((X_20438 - 1.5)), Value((((-0.68) * m3_20410) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37822, NM(44), SITE(24208), t37823, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_20422)) {
{
(void)({ Value t37826 = c2_18567->v; f478(t37826, Value(({ double t37825 = (sh3_20435 + (({ Value t37824 = get(o_20406, NM(114), SITE(24209)); (num(t37824) * num(get(q2_20431, NM(532), SITE(24210)))); }) * m3_20410)); (t37825 - num(get(o_20406, NM(114), SITE(24211)))); })), Value(((-0.7) * m3_20410)), Jmax((0.55 * m3_20410), 13.0), TX(264)); });
(void)({ const Value t37827 = TX(265); set(c2_18567->v, NM(25), t37827, SITE(24212)); t37827; });
(void)({ const Value t37828 = c2_18567->v; ({ const Value t37829[] = {Value(({ double t37831 = ((sh3_20435 + (({ Value t37830 = get(o_20406, NM(114), SITE(24213)); (num(t37830) * num(get(q2_20431, NM(532), SITE(24214)))); }) * m3_20410)) - 2.0); (t37831 - num(get(o_20406, NM(114), SITE(24215)))); })), Value(((-0.72) * m3_20410)), Value(4.0), Value(4.0)}; invoke(t37828, NM(44), SITE(24216), t37829, uint32_t(4)); }); });
}
}
(void)({ const Value t37832 = c2_18567->v; invoke(t37832, NM(38), SITE(24217), nullptr, uint32_t(0)); });
(void)f2183(q2_20431, c2_18567, o_20406, PX_18603, z_20407, PY_18604, H6_20408, m3_20410, L3_18624, time_18582, ink_20415, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, kin4_20411, tone3_18666, ground5_18659, airy2_18664, st4_18570, here3_18595);
return undefined;
}
}
Value T_2_20424 = (less(z_20407, Value(52.0), 1) ? null : ({ Value t37833 = get(o_20406, NM(77), SITE(24218)); f2177(t37833, f2216(get(o_20406, NM(77), SITE(24219)), z_20407, carX_18598, s2_18590, f3_18588, dz_18580), undefined, world_18569, L3_18624, facing_18611, sunX_18609, w_18572, near13_18709); }));
(void)({ Value t37849 = c2_18567->v; Value t37850 = ({ Obj* t37834 = object(20); copyInto(t37834, o_20406); t37834->put(NM(321), ({ const Value t37837 = ({ const Value t37835 = f2182(f2181(TX(1852), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595); ({ const Value t37836[] = {Value(function(w2187, "", 1, {}, 2))}; invoke(t37835, NM(16), SITE(24220), t37836, uint32_t(1)); }); }); ({ const Value t37838[] = {TX(1)}; invoke(t37837, NM(17), SITE(24221), t37838, uint32_t(1)); }); })); t37834->put(NM(562), f2186(own__20413, T_2_20424, L3_18624, z_20407, airy2_18664, st4_18570, here3_18595, kin4_20411, tone3_18666, o_20406, ground5_18659)); t37834->put(NM(563), (truthy(get(o_20406, NM(934), SITE(24223))) ? f2186(f2181(get(o_20406, NM(934), SITE(24222)), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), T_2_20424, L3_18624, z_20407, airy2_18664, st4_18570, here3_18595, kin4_20411, tone3_18666, o_20406, ground5_18659) : null)); t37834->put(NM(326), get(L3_18624->v, NM(203), SITE(24224))); t37834->put(NM(284), Value(function(w2188, "tone", 1, {Value(kin4_20411), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_20407, Value(reinterpret_cast<uint64_t>(L3_18624), 0), o_20406, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))); t37834->put(NM(48), ink_20415); t37834->put(NM(558), metal_20416); t37834->put(NM(188), foot8_20417); t37834->put(NM(161), body3_20419); t37834->put(NM(561), ({ const Value t37839[] = {f2181(({ const Value t37840 = get(o_20406, NM(934), SITE(24225)); truthy(t37840) ? t37840 : get(o_20406, NM(267), SITE(24226)); }), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t37839, uint32_t(1)); })); t37834->put(NM(203), ({ const Value t37841[] = {({ const Value t37842[] = {({ const Value t37843 = L3_18624->v; ({ const Value t37844[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37843, NM(267), SITE(24227), t37844, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t37842, uint32_t(3)); })}; call(G.css2_1625, undefined, t37841, uint32_t(1)); })); t37834->put(NM(266), ({ const Value t37845[] = {({ const Value t37846[] = {G.BLACK7_1702, get(L3_18624->v, NM(274), SITE(24228)), Value(({ double t37848 = (0.12 + (0.1 * num(get(L3_18624->v, NM(263), SITE(24229))))); (t37848 + (truthy(({ const Value t37847 = beam2_20409; !truthy(t37847) ? t37847 : Value(equal(get(o_20406, NM(135), SITE(24230)), TX(1853))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1626, undefined, t37846, uint32_t(3)); })}; call(G.css2_1625, undefined, t37845, uint32_t(1)); })); t37834->put(NM(4), Value((less(z_20407, Value(52.0), 1) ? 0.8 : 1.1))); t37834->put(NM(247), beam2_20409); t37834->put(NM(535), Value(on13_20420)); t37834->put(NM(574), flash4_20422); t37834->put(NM(572), wink_20421); t37834->put(NM(530), Value((std::fabs(num(get(o_20406, NM(167), SITE(24231)))) * 0.03))); t37834->put(NM(123), time_18582->v); Value{t37834}; }); Value t37851 = Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), z_20407, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)); f479(t37849, t37850, t37851, Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(PY_18604), 0), z_20407, Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)), m3_20410, H6_20408); });
(void)f2183(null, c2_18567, o_20406, PX_18603, z_20407, PY_18604, H6_20408, m3_20410, L3_18624, time_18582, ink_20415, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, kin4_20411, tone3_18666, ground5_18659, airy2_18664, st4_18570, here3_18595);
(void)({ Value t37853; t37853 = ({ const Value t37854 = get(world_18569, NM(78), SITE(24232)); const Value t37855 = get(t37854, NM(1442), SITE(24233)); if (t37855.none()) goto L37852; ({ const Value t37856[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), o_20406, z_20407, H6_20408}; call(t37855, t37854, t37856, uint32_t(4)); }); }); L37852: t37853; });
return undefined;
}
// function 57760
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__18708 = c.fn->held_()[1]; const double M7_18703 = num(c.fn->held_()[2]); const Value edge5_18782 = c.fn->held_()[3]; const Value back5_18783 = c.fn->held_()[4]; const Value A3_18706 = c.fn->held_()[5]; const Value N__18707 = c.fn->held_()[6]; const Value P14_18704 = c.fn->held_()[7]; const double dX_18700 = num(c.fn->held_()[8]); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_18692 = c.fn->held_()[10]; const Value asphalt_18780 = c.fn->held_()[11]; Box* stop2_18713 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_18715 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_18698 = c.fn->held_()[15]; const Value st4_18570 = c.fn->held_()[16]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_18568 = c.fn->held_()[25]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_18569 = c.fn->held_()[27]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38925 = WX_18625->v; ({ const Value t38926[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(410), {Value(function(w2313, "tracks", 0, {Q__18708, Value(M7_18703)}, 2)), edge5_18782, back5_18783, A3_18706, N__18707, P14_18704, Value(M7_18703), Value(dX_18700), FARS2_18696->v, Value(G.NEAR4_1695), lane3_18692, asphalt_18780, stop2_18713->v, blocked_18715->v, near13_18709->v, Q__18708, DIRTY_18698})}; invoke(t38925, NM(412), SITE(24816), t38926, uint32_t(2)); }); });
}
// gab 60671
Value f2375(double a2_21448, double w2_21449, double H6_21450, double R3_21451, Value wall4_21452, Value roof4_21453, Value wood4_21454, Value walls2_21434, Value dim12_21429, Value css12_21423, Value mixc16_21424, Value K_21417, Value o_21421, Value L3_21425, Value c2_21422, Value X_21431, Value Yb_21432, Value x_21418, Value m3_21420, Value y_21419) { 
(void)({ const Value t39649 = walls2_21434; ({ const Value t39650[] = {listed({Value(a2_21448), Value(w2_21449), Value(H6_21450), Value(R3_21451)})}; invoke(t39649, NM(2), SITE(25384), t39650, uint32_t(1)); }); });
(void)({ Value t39651 = listed({listed({Value(a2_21448), Value(0.0)}), listed({Value(a2_21448), Value(H6_21450)}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value((H6_21450 + R3_21451))}), listed({Value((a2_21448 + w2_21449)), Value(H6_21450)}), listed({Value((a2_21448 + w2_21449)), Value(0.0)})}); f2374(t39651, f2370(wall4_21452, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
if (truthy(wood4_21454)) {
(void)({ Value t39652 = listed({listed({Value(a2_21448), Value((H6_21450 * 0.45))}), listed({Value(a2_21448), Value(H6_21450)}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value((H6_21450 + R3_21451))}), listed({Value((a2_21448 + w2_21449)), Value(H6_21450)}), listed({Value((a2_21448 + w2_21449)), Value((H6_21450 * 0.45))})}); f2374(t39652, f2370(wood4_21454, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
(void)({ Value t39653 = listed({listed({Value((a2_21448 - 0.9)), Value((H6_21450 - 0.6))}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value(((H6_21450 + R3_21451) + 0.5))}), listed({Value(((a2_21448 + w2_21449) + 0.9)), Value((H6_21450 - 0.6))}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value(((H6_21450 + R3_21451) - 0.5))})}); f2374(t39653, f2371(roof4_21453, K_21417, dim12_21429, css12_21423, mixc16_21424, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
return undefined;
}
// function 62023
Value w2392(const Call& c) { (void)c;   const Value front6_21521 = c.fn->held_()[0]; const Value t_21525 = c.fn->held_()[1];   
return listed({front6_21521, t_21525});
}
// r 62402
Value f2406(double e_21638, Value sd_21621, Value n3_21608, Box* i_21628) { Globals& G = *now_; 
return ({ const Value t40029[] = {sd_21621, Value(((1700.0 + (num(n3_21608) * 20.0)) + e_21638)), i_21628->v}; call(G.hash_224, undefined, t40029, uint32_t(3)); });
}
// function 70828
Value w2622(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23110 = c.fn->held_()[0]; const Value P14_23115 = c.fn->held_()[1]; const Value X_23111 = c.fn->held_()[2]; const Value z_23112 = c.fn->held_()[3]; const Value i_23113 = c.fn->held_()[4];   
(void)f2605(K_23110, P14_23115, 4.4, 0.9);
(void)({ const Value t43200[] = {K_23110, ({ const Value t43201 = P14_23115; ({ const Value t43202[] = {Value((-3.0))}; invoke(t43201, NM(83), SITE(27556), t43202, uint32_t(1)); }); }), ({ const Value t43203 = P14_23115; ({ const Value t43204[] = {Value(1.7)}; invoke(t43203, NM(241), SITE(27557), t43204, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23115, NM(235), SITE(27558))))), G.WARM10_2147, Value((0.35 * num(get(get(K_23110, NM(171), SITE(27559)), NM(203), SITE(27560)))))}; call(G.glow_1890, undefined, t43200, uint32_t(6)); });
(void)({ const Value t43205 = K_23110; ({ const Value t43206[] = {add(X_23111, Value(5.7)), z_23112, ({ Obj* t43207 = object(4); copyInto(t43207, ({ const Value t43208 = K_23110; ({ const Value t43209[] = {i_23113}; invoke(t43208, NM(353), SITE(27561), t43209, uint32_t(1)); }); })); t43207->put(NM(113), TX(866)); t43207->put(NM(538), TX(1976)); t43207->put(NM(114), Value((-1.0))); Value{t43207}; })}; invoke(t43205, NM(125), SITE(27562), t43206, uint32_t(3)); }); });
(void)({ const Value t43210 = K_23110; ({ const Value t43211[] = {add(X_23111, Value(3.0)), z_23112, ({ Obj* t43212 = object(4); copyInto(t43212, ({ const Value t43213 = K_23110; ({ const Value t43214[] = {add(i_23113, Value(1.0))}; invoke(t43213, NM(353), SITE(27563), t43214, uint32_t(1)); }); })); t43212->put(NM(113), TX(866)); t43212->put(NM(538), TX(1976)); t43212->put(NM(114), Value(1.0)); Value{t43212}; })}; invoke(t43210, NM(125), SITE(27564), t43211, uint32_t(3)); }); });
(void)({ const Value t43215[] = {K_23110, P14_23115, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2154, undefined, t43215, uint32_t(6)); });
return undefined;
}
// function 72677
Value w2689(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value __23661 = c[0]; Value e_23662 = c[1]; 
return listed({listed({Value(((num(w_23632) * num(e_23662)) / 15.0)), Value(3.4)}), listed({Value(((num(w_23632) * num(e_23662)) / 15.0)), Value(4.5)})});
}
// h4 73117
Value f2704(double q2_23760, Value sd_23729, Box* i_23742, Value n3_23710) { Globals& G = *now_; 
return ({ const Value t44492[] = {sd_23729, Value((1400.0 + q2_23760)), i_23742->v, n3_23710}; call(G.hash_224, undefined, t44492, uint32_t(4)); });
}
// function 73273
Value w2720(const Call& c) { (void)c;     Value a2_23851 = c[0]; Value b_23852 = c[1]; 
return Value(({ Value t44666 = element(b_23852, 2.0); (num(t44666) - num(element(a2_23851, 2.0))); }));
}
// function 73284
Value w2723(const Call& c) { (void)c;     Value q2_23894 = c[0]; 
return Value((truthy(get(q2_23894, NM(1554), SITE(28547))) ? 1.0 : (truthy(get(q2_23894, NM(1555), SITE(28546))) ? 0.0 : 1.0)));
}
// ok2 73597
bool f2757(double X_24152, Value K_24133) { 
return less(({ const Value t45284 = get(K_24133, NM(119), SITE(28867)); ({ const Value t45285[] = {Value(X_24152), Value(function(w2758, "", 1, {}, 2))}; invoke(t45284, NM(302), SITE(28868), t45285, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 75657
Value w2798(const Call& c) { (void)c;   const Value css12_24592 = c.fn->held_()[0]; const Value mixc16_24593 = c.fn->held_()[1]; const Value tone3_24594 = c.fn->held_()[2]; const Value z_24583 = c.fn->held_()[3]; const Value L3_24591 = c.fn->held_()[4];  Value q2_24600 = c[0]; 
return ({ const Value t46286[] = {({ const Value t46287[] = {({ const Value t46288[] = {z_24583, ({ const Value t46289 = L3_24591; ({ const Value t46290[] = {q2_24600}; invoke(t46289, NM(267), SITE(29446), t46290, uint32_t(1)); }); })}; call(tone3_24594, undefined, t46288, uint32_t(2)); }), get(L3_24591, NM(78), SITE(29447)), Value((0.1 + (0.42 * (1.0 - num(get(L3_24591, NM(263), SITE(29448)))))))}; call(mixc16_24593, undefined, t46287, uint32_t(3)); })}; call(css12_24592, undefined, t46286, uint32_t(1)); });
}
// function 75660
Value w2800(const Call& c) { (void)c;     Value q2_24610 = c[0]; 
return ({ const Value t46292 = get(q2_24610, NM(1569), SITE(29449)); truthy(t46292) ? t46292 : Value(0.0); });
}
// function 75924
Value w2818(const Call& c) { (void)c;   const double a2_24789 = num(c.fn->held_()[0]); const double w_24788 = num(c.fn->held_()[1]); const double top2_24787 = num(c.fn->held_()[2]);  Value __24792 = c[0]; Value e_24793 = c[1]; 
return listed({listed({Value((a2_24789 + ((w_24788 * num(add(e_24793, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_24789 + ((w_24788 * num(add(e_24793, Value(1.0)))) / 6.0))), Value(top2_24787)})});
}
// at14 77247
Value f2837(Value X_24929, Value z_24930, Value PX_24922, Value PY_24923, Value H6_24926) { 
return listed({({ const Value t47079[] = {X_24929, z_24930}; call(PX_24922, undefined, t47079, uint32_t(2)); }), ({ const Value t47080[] = {H6_24926, z_24930}; call(PY_24923, undefined, t47080, uint32_t(2)); })});
}
// function 83403
Value w2926(const Call& c) { (void)c;   const double X_25790 = num(c.fn->held_()[0]); const double G16_25784 = num(c.fn->held_()[1]); const Value wide4_25781 = c.fn->held_()[2];  Value q2_25794 = c[0]; 
return Value(((equal(get(q2_25794, NM(56), SITE(30830)), TX(172)) && less(get(q2_25794, NM(108), SITE(30831)), Value(90.0), 0)) && ({ double t48753 = std::fabs(((X_25790 + (G16_25784 / 2.0)) - num(get(q2_25794, NM(77), SITE(30832))))); less(Value(t48753), add(({ const Value t48752 = element(wide4_25781, get(q2_25794, NM(85), SITE(30833))); truthy(t48752) ? t48752 : Value(12.0); }), Value((G16_25784 * 0.4))), 0); })));
}
// state4 83952
Value f2954(double X_26060, Value sd_26049, Value n3_26031, Value F6_26048) { Globals& G = *now_; 
return ({ const Value t49352[] = {sd_26049, add(Value(1760.0), n3_26031), Value(std::floor((X_26060 / num(F6_26048))))}; call(G.hash_224, undefined, t49352, uint32_t(3)); });
}
// function 84197
Value w2971(const Call& c) { (void)c;   const double a2_26233 = num(c.fn->held_()[0]); const double b_26234 = num(c.fn->held_()[1]);  Value q2_26237 = c[0]; 
return listed({listed({Value((a2_26233 + ((b_26234 - a2_26233) * num(q2_26237)))), Value(3.3)}), listed({Value((a2_26233 + ((b_26234 - a2_26233) * num(q2_26237)))), Value(6.0)})});
}
// soon2 87271
bool f3008(Value k_26557, Value q2_26495, Value me_26487, Box* A3_26489, bool idle5_26510, Box* tail3_26507, double u_26508) { 
double x_26558 = ({ double t50803 = ({ Value t50802 = element(get(q2_26495, NM(1584), SITE(31931)), k_26557); (num(t50802) - num(get(me_26487, NM(77), SITE(31932)))); }); (t50803 * num(get(A3_26489->v, NM(114), SITE(31933)))); });
return ((idle5_26510 && (std::fabs(x_26558) < 60.0)) || ((x_26558 > ((-8.0) - num(get(me_26487, NM(58), SITE(31934))))) && less(Value(x_26558), add(add(tail3_26507->v, Value((u_26508 * 7.0))), Value(16.0)), 0)));
}
// r 88932
Value f3044(double n3_26806, Value Q2_26791, Value z_26792, Box* i_26800) { Globals& G = *now_; 
return ({ const Value t51177[] = {get(Q2_26791, NM(106), SITE(32205)), Value((7120.0 + n3_26806)), Value(double(i32(num(z_26792)) | i32(0.0))), i_26800->v}; call(G.hash_224, undefined, t51177, uint32_t(4)); });
}
// house4 89239
Value f3076(Value B12_27068, double w_27069, double h4_27070, double sd_27071, bool rock3_27072, Value n3_27073) { Globals& G = *now_; if (missing(n3_27073)) n3_27073 = Value(0.0); 
Value st4_27075 = ({ Value t51720 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t51720, double(i32((num(f3077(1.0, sd_27071)) * 6.0)) | i32(0.0))); }); Value what_27076 = ({ const Value t51721[] = {G.SHOPS2_2758, n3_27073}; call(G.nameAt_2713, undefined, t51721, uint32_t(2)); }); double a2_27077 = ((-w_27069) / 2.0); double g_27078 = 4.1; Value tint4_27079 = ({ Value t51722 = listed({G.WARM18_2680, G.WARM18_2680, G.COOL2_2681, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t51722, double(i32((num(f3077(3.0, sd_27071)) * 4.0)) | i32(0.0))); }); Value sign4_27080 = ({ Value t51723 = listed({G.TEAL_2683, G.ROSE_2682, G.AMBER_2684, G.WARM18_2680, G.VIOLET_2685, G.COOL2_2681}); element(t51723, double(i32((num(f3077(4.0, sd_27071)) * 6.0)) | i32(0.0))); }); double floors2_27081 = Jround(((h4_27070 - g_27078) / 3.3));
if (less(f3077(5.0, sd_27071), Value(0.3), 0)) {
(void)({ const Value t51724 = B12_27068; ({ const Value t51725[] = {listed({listed({Value(a2_27077), Value(0.0)}), listed({Value(a2_27077), Value((h4_27070 - 3.0))}), listed({Value(a2_27077), Value(h4_27070), Value((a2_27077 + 3.0)), Value(h4_27070)}), listed({Value(((-a2_27077) - 3.0)), Value(h4_27070)}), listed({Value((-a2_27077)), Value(h4_27070), Value((-a2_27077)), Value((h4_27070 - 3.0))}), listed({Value((-a2_27077)), Value(0.0)})}), st4_27075}; invoke(t51724, NM(245), SITE(32587), t51725, uint32_t(2)); }); });
} else {
(void)({ const Value t51726 = B12_27068; ({ const Value t51727[] = {Value(a2_27077), Value(0.0), Value(w_27069), Value(h4_27070), st4_27075}; invoke(t51726, NM(82), SITE(32588), t51727, uint32_t(5)); }); });
}
(void)({ const Value t51728 = B12_27068; ({ const Value t51729[] = {Value((a2_27077 + 0.5)), Value(0.35), Value((w_27069 - 1.0)), Value((g_27078 - 1.0)), ({ const Value t51730 = B12_27068; ({ const Value t51731[] = {tint4_27079, Value(1.0), Value(0.42)}; invoke(t51730, NM(101), SITE(32589), t51731, uint32_t(3)); }); }), Value(0.6)}; invoke(t51728, NM(82), SITE(32590), t51729, uint32_t(6)); }); });
{ double e_27083 = 0.0;
for (; (e_27083 < 3.0); (e_27083 = (e_27083 + 1.0))) {
{
double y_27084 = (0.75 + (e_27083 * 0.72)); double X02_27085 = (a2_27077 + 1.0); double n4_27086 = std::floor(((w_27069 * 0.42) / 0.42));
(void)({ const Value t51733 = B12_27068; ({ const Value t51734[] = {Value(X02_27085), Value((y_27084 - 0.1)), Value((n4_27086 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t51733, NM(82), SITE(32591), t51734, uint32_t(6)); }); });
{ double i_27087 = 0.0;
for (; (i_27087 < n4_27086); (i_27087 = (i_27087 + 1.0))) {
{
if (less(({ const Value t51736[] = {Value(sd_27071), Value(81.0), Value(i_27087), Value(e_27083)}; call(G.hash_224, undefined, t51736, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_27088 = ({ Value t51738 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t51738, double(i32((num(({ const Value t51737[] = {Value(sd_27071), Value(82.0), Value(i_27087), Value(e_27083)}; call(G.hash_224, undefined, t51737, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t51739 = B12_27068; ({ const Value t51740[] = {Value(((X02_27085 + (i_27087 * 0.42)) + 0.04)), Value(y_27084), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t51741[] = {Value(sd_27071), Value(83.0), Value(i_27087), Value(e_27083)}; call(G.hash_224, undefined, t51741, uint32_t(4)); }))))), (truthy(get(B12_27068, NM(115), SITE(32592))) ? ({ const Value t51742[] = {listed({Value(((num(element(q2_27088, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_27088, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_27088, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2760, undefined, t51742, uint32_t(1)); }) : q2_27088), Value(0.0)}; invoke(t51739, NM(82), SITE(32593), t51740, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t51743 = B12_27068; ({ const Value t51744[] = {Value((w_27069 * 0.08)), Value(0.35), Value((w_27069 * 0.22)), Value(1.05), (truthy(get(B12_27068, NM(115), SITE(32594))) ? ({ const Value t51745[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2760, undefined, t51745, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t51743, NM(82), SITE(32595), t51744, uint32_t(6)); }); });
{ double i_27089 = 0.0;
for (; (i_27089 < 4.0); (i_27089 = (i_27089 + 1.0))) {
{
double x_27090 = ((a2_27077 + 1.5) + ((i_27089 * (w_27069 - 3.0)) / 3.0));
(void)({ const Value t51747 = B12_27068; ({ const Value t51748[] = {listed({listed({Value(x_27090), Value((g_27078 - 0.7))}), listed({Value(x_27090), Value((g_27078 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t51747, NM(48), SITE(32596), t51748, uint32_t(3)); }); });
(void)({ const Value t51749 = B12_27068; ({ const Value t51750[] = {Value(x_27090), Value((g_27078 - 1.4)), Value(0.22), ({ const Value t51751 = B12_27068; ({ const Value t51752[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t51751, NM(101), SITE(32597), t51752, uint32_t(3)); }); })}; invoke(t51749, NM(231), SITE(32598), t51750, uint32_t(4)); }); });
if (truthy(get(B12_27068, NM(115), SITE(32599)))) {
(void)({ const Value t51753 = B12_27068; ({ const Value t51754[] = {Value(x_27090), Value((g_27078 - 1.4)), Value(2.2), tint4_27079, Value(0.5)}; invoke(t51753, NM(314), SITE(32600), t51754, uint32_t(5)); }); });
}
}
} }
{ double x_27091 = (a2_27077 + 0.5);
for (; (x_27091 <= ((-a2_27077) - 0.4)); (void)(x_27091 = (x_27091 + ((w_27069 - 1.0) / 4.0)))) {
(void)({ const Value t51756 = B12_27068; ({ const Value t51757[] = {listed({listed({Value(x_27091), Value(0.35)}), listed({Value(x_27091), Value((g_27078 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t51756, NM(48), SITE(32601), t51757, uint32_t(3)); }); });
} }
(void)({ const Value t51758 = B12_27068; ({ const Value t51759[] = {Value(((-a2_27077) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t51760 = B12_27068; ({ const Value t51761[] = {tint4_27079, Value(1.0), Value(0.5)}; invoke(t51760, NM(101), SITE(32602), t51761, uint32_t(3)); }); }), Value(0.7)}; invoke(t51758, NM(82), SITE(32603), t51759, uint32_t(6)); }); });
(void)({ const Value t51762 = B12_27068; ({ const Value t51763[] = {Value(a2_27077), Value((g_27078 - 0.7)), Value(w_27069), Value(0.75), (less(f3077(6.0, sd_27071), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t51764 = sign4_27080; ({ const Value t51765[] = {Value(function(w3078, "", 1, {}, 2))}; invoke(t51764, NM(16), SITE(32604), t51765, uint32_t(1)); }); })), Value(0.4)}; invoke(t51762, NM(82), SITE(32605), t51763, uint32_t(6)); }); });
(void)({ const Value t51766 = B12_27068; ({ const Value t51767[] = {what_27076, Value((a2_27077 + (w_27069 * 0.36))), Value((g_27078 - 0.55)), Value(0.66), (truthy(get(B12_27068, NM(115), SITE(32607))) ? ({ const Value t51768 = sign4_27080; ({ const Value t51769[] = {Value(function(w3079, "", 1, {}, 2))}; invoke(t51768, NM(16), SITE(32606), t51769, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t51766, NM(37), SITE(32608), t51767, uint32_t(5)); }); });
if (less(f3077(7.0, sd_27071), Value(0.5), 0)) {
(void)({ const Value t51770 = B12_27068; ({ const Value t51771[] = {listed({listed({Value((a2_27077 + 0.3)), Value((g_27078 - 0.7))}), listed({Value(((a2_27077 - 0.2) + 0.3)), Value((g_27078 - 1.4))}), listed({Value((a2_27077 + (w_27069 * 0.62))), Value((g_27078 - 1.4))}), listed({Value((a2_27077 + (w_27069 * 0.6))), Value((g_27078 - 0.7))})}), ({ Value t51772 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t51772, double(i32((num(f3077(8.0, sd_27071)) * 3.0)) | i32(0.0))); })}; invoke(t51770, NM(245), SITE(32609), t51771, uint32_t(2)); }); });
}
{ double f3_27094 = 0.0;
for (; (f3_27094 < floors2_27081); (f3_27094 = (f3_27094 + 1.0))) {
{
double y_27095 = ((g_27078 + 0.5) + (f3_27094 * 3.3)); Value k_27096 = f3077((20.0 + f3_27094), sd_27071);
(void)({ const Value t51774 = B12_27068; ({ const Value t51775[] = {Value((a2_27077 + 0.5)), Value(((-a2_27077) - 0.5)), Value(y_27095), Value((y_27095 + 2.7)), Value((2.2 + (1.2 * num(f3077(9.0, sd_27071))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_27071 + (f3_27094 * 5.0))), Value((rock3_27072 ? 0.72 : 0.56))}; invoke(t51774, NM(1605), SITE(32610), t51775, uint32_t(10)); }); });
if (less(k_27096, Value(0.62), 0)) {
{
double X_27097 = (a2_27077 + (w_27069 * (0.06 + (0.3 * num(f3077((30.0 + f3_27094), sd_27071)))))); double W8_27098 = (w_27069 * (0.3 + (0.4 * num(f3077((40.0 + f3_27094), sd_27071)))));
(void)({ const Value t51776 = B12_27068; ({ const Value t51777[] = {Value(X_27097), Value((y_27095 - 0.35)), Value(W8_27098), Value(0.22), element(G.STONE3_2687, 2.0), Value(0.5)}; invoke(t51776, NM(82), SITE(32611), t51777, uint32_t(6)); }); });
(void)({ const Value t51778 = B12_27068; ({ const Value t51779[] = {listed({listed({Value(X_27097), Value((y_27095 + 0.65))}), listed({Value((X_27097 + W8_27098)), Value((y_27095 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t51778, NM(48), SITE(32612), t51779, uint32_t(3)); }); });
{ double e_27099 = 0.0;
for (; (e_27099 <= W8_27098); (void)(e_27099 = (e_27099 + 0.5))) {
(void)({ const Value t51781 = B12_27068; ({ const Value t51782[] = {listed({listed({Value((X_27097 + e_27099)), Value((y_27095 - 0.2))}), listed({Value((X_27097 + e_27099)), Value((y_27095 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t51781, NM(48), SITE(32613), t51782, uint32_t(4)); }); });
} }
if (less(k_27096, Value(0.34), 0)) {
(void)({ const Value t51783 = B12_27068; ({ const Value t51784[] = {Value((X_27097 + 0.1)), Value((y_27095 - 0.15)), Value((W8_27098 * 0.6)), Value(0.8), Value((sd_27071 + f3_27094))}; invoke(t51783, NM(71), SITE(32614), t51784, uint32_t(5)); }); });
} else {
if (less(k_27096, Value(0.5), 0)) {
{
(void)({ const Value t51785 = B12_27068; ({ const Value t51786[] = {listed({listed({Value((X_27097 + 0.3)), Value((y_27095 + 1.5))}), listed({Value(((X_27097 + W8_27098) - 0.3)), Value((y_27095 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t51785, NM(48), SITE(32615), t51786, uint32_t(3)); }); });
{ double e_27100 = 0.0;
for (; (e_27100 < ((W8_27098 / 0.7) - 1.0)); (e_27100 = (e_27100 + 1.0))) {
{
Value q2_27101 = ({ Value t51789 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t51789, double(i32((num(({ const Value t51788[] = {Value(sd_27071), Value(84.0), Value(e_27100), Value(f3_27094)}; call(G.hash_224, undefined, t51788, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t51790 = B12_27068; ({ const Value t51791[] = {Value(((X_27097 + 0.5) + (e_27100 * 0.7))), Value((y_27095 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_27100) & i32(1.0))))), q2_27101, Value(0.0)}; invoke(t51790, NM(82), SITE(32616), t51791, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3077(10.0, sd_27071), Value(0.6), 0)) {
(void)({ const Value t51792 = B12_27068; ({ const Value t51793[] = {Value(a2_27077), Value(h4_27070), Value(w_27069), Value(1.5), Value(sd_27071)}; invoke(t51792, NM(71), SITE(32617), t51793, uint32_t(5)); }); });
} else {
{
(void)({ const Value t51794 = B12_27068; ({ const Value t51795[] = {Value((a2_27077 + 1.0)), Value(h4_27070), Value(2.0), Value(1.4), element(G.METAL2_2688, 0.0)}; invoke(t51794, NM(82), SITE(32618), t51795, uint32_t(5)); }); });
(void)({ const Value t51796 = B12_27068; ({ const Value t51797[] = {listed({listed({Value(((-a2_27077) - 2.0)), Value(h4_27070)}), listed({Value(((-a2_27077) - 2.0)), Value((h4_27070 + 4.0))})}), null}; invoke(t51796, NM(48), SITE(32619), t51797, uint32_t(2)); }); });
}
}
if (less(f3077(11.0, sd_27071), Value(0.4), 0)) {
{
(void)({ const Value t51798 = B12_27068; ({ const Value t51799[] = {Value(((-a2_27077) - 1.1)), Value((g_27078 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_27070 - g_27078) - 2.0))), (truthy(get(B12_27068, NM(115), SITE(32621))) ? ({ const Value t51800[] = {({ const Value t51801 = sign4_27080; ({ const Value t51802[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t51801, NM(16), SITE(32620), t51802, uint32_t(1)); }); })}; call(G.css32_2760, undefined, t51800, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t51798, NM(82), SITE(32622), t51799, uint32_t(6)); }); });
{ double e_27103 = 0.0;
for (; (e_27103 < 3.0); (e_27103 = (e_27103 + 1.0))) {
(void)({ const Value t51804 = B12_27068; ({ const Value t51805[] = {Value(((-a2_27077) - 0.7)), Value(((g_27078 + 1.7) + (e_27103 * 1.4))), Value(0.26), ({ const Value t51806 = B12_27068; ({ const Value t51807[] = {sign4_27080, Value(1.0), Value(0.7)}; invoke(t51806, NM(101), SITE(32623), t51807, uint32_t(3)); }); })}; invoke(t51804, NM(231), SITE(32624), t51805, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_27068, NM(115), SITE(32625)))) {
(void)({ const Value t51808 = B12_27068; ({ const Value t51809[] = {Value(0.0), Value(0.4), Value((w_27069 * 0.6)), tint4_27079, Value(0.22)}; invoke(t51808, NM(314), SITE(32626), t51809, uint32_t(5)); }); });
}
return undefined;
}
// cyclists 89523
Value f3115(Value K_27220, Value Q2_27221, double z_27222, Value v_27223, Value G16_27224, double share6_27225, Value key7_27226) { Globals& G = *now_; 
if (truthy(get(K_27220, NM(1594), SITE(32812)))) {
return undefined;
}
double off3_27227 = (num(v_27223) * num(get(K_27220, NM(123), SITE(32813)))); const Value t52130 = listOf(({ const Value t52129[] = {K_27220, Value(z_27222), Value(4.0)}; call(G.span3_2737, undefined, t52129, uint32_t(3)); })); Value x02_27228 = element(t52130, 0.0); Value x12_27229 = element(t52130, 1.0);
{ Box* i_27230 = box(Value((std::floor(((num(x02_27228) - off3_27227) / num(G16_27224))) - 1.0)));
for (bool t52131 = false;; t52131 = true) { if (t52131) { i_27230 = box(i_27230->v); (i_27230->v = Value((num(i_27230->v) + 1.0)));
 } if (!({ Value t52132 = i_27230->v; less(t52132, Value(std::ceil(((num(x12_27229) - off3_27227) / num(G16_27224)))), 2); })) break;
{

if (less(f3116(0.0, Q2_27221, key7_27226, i_27230), Value(share6_27225), 1)) {
continue;
}
double X_27232 = ((num(({ Value t52133 = i_27230->v; add(t52133, Value((0.7 * num(f3116(1.0, Q2_27221, key7_27226, i_27230))))); })) * num(G16_27224)) + off3_27227);
if ((less(Value(X_27232), add(({ const Value t52134 = Q2_27221; ({ const Value t52135[] = {Value(z_27222)}; invoke(t52134, NM(95), SITE(32814), t52135, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27232 > (num(({ const Value t52136 = Q2_27221; ({ const Value t52137[] = {Value(z_27222)}; invoke(t52136, NM(96), SITE(32815), t52137, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t52138 = K_27220; ({ const Value t52139[] = {made(SHAPE(476), {TX(1969), Value(Jmod(std::fabs(num(i_27230->v)), 7.0)), Value(X_27232), Value(Jsign(num(v_27223))), Value(std::fabs(num(v_27223))), Value(1.8), ({ Value t52140 = listed({TX(2132), TX(2133), TX(2134), TX(2135)}); element(t52140, Jmod(std::fabs(num(i_27230->v)), 4.0)); }), Value(std::fabs(X_27232)), Value(0.0), Value(true)}), Value(z_27222), Value(function(w3117, "", 1, {Q2_27221}, 2))}; invoke(t52138, NM(1475), SITE(32816), t52139, uint32_t(3)); }); });
double m3_27233 = ({ Value t52141 = get(K_27220, NM(181), SITE(32817)); (num(t52141) / num(add(Value(z_27222), get(K_27220, NM(285), SITE(32818))))); }); double n3_27234 = (0.74 * num(get(get(K_27220, NM(171), SITE(32819)), NM(203), SITE(32820))));
(void)({ Value t52151 = ({ const Value t52142[] = {K_27220, ({ const Value t52143 = K_27220; ({ const Value t52144[] = {Value(X_27232), Value(z_27222)}; invoke(t52143, NM(296), SITE(32821), t52144, uint32_t(2)); }); }), ({ const Value t52145 = K_27220; ({ const Value t52146[] = {add(({ const Value t52147 = Q2_27221; ({ const Value t52148[] = {Value(X_27232)}; invoke(t52147, NM(364), SITE(32822), t52148, uint32_t(1)); }); }), Value(0.3)), Value(z_27222)}; invoke(t52145, NM(297), SITE(32823), t52146, uint32_t(2)); }); }), Value(m3_27233), ({ const Value t52149 = K_27220; ({ const Value t52150[] = {get(K_27220, NM(48), SITE(32824)), Value(0.6)}; invoke(t52149, NM(233), SITE(32825), t52150, uint32_t(2)); }); }), Value(Jsign(num(v_27223)))}; call(G.pen5_2238, undefined, t52142, uint32_t(6)); }); Value t52152 = f3065(Value(std::floor((num(f3116(2.0, Q2_27221, key7_27226, i_27230)) * 1000000.0)))); f2591(t52151, std::fabs(X_27232), t52152, Value(function(w3118, "", 1, {K_27220, Value(n3_27234)}, 2)), undefined); });
}
} }
return undefined;
}
// function 90224
Value w3187(const Call& c) { (void)c;   const Value c2_27689 = c.fn->held_()[0];  Value q2_27714 = c[0]; Value i_27715 = c[1]; 
return ({ const Value t53443 = c2_27689; const Value t53444 = element(t53443, (truthy(i_27715) ? TX(102) : TX(103))); ({ const Value t53445[] = {element(q2_27714, 0.0), element(q2_27714, 1.0)}; call(t53444, t53443, t53445, uint32_t(2)); }); });
}
// frontRow 90540
Value f3231(Value K0_27948, Value Q2_27949, Value X_27950, double W8_27951) { 
double z_27952 = 60.0; double m3_27953 = ({ Value t53939 = get(K0_27948, NM(181), SITE(33914)); (num(t53939) / num(add(Value(z_27952), get(K0_27948, NM(285), SITE(33915))))); }); Value x_27954 = ({ const Value t53940 = K0_27948; ({ const Value t53941[] = {X_27950, Value(z_27952)}; invoke(t53940, NM(296), SITE(33916), t53941, uint32_t(2)); }); }); double r_27955 = (((W8_27951 / 2.0) + 9.0) * m3_27953);
(void)f3081(({ Obj* t53942 = object(4); copyInto(t53942, K0_27948); t53942->put(NM(1606), Value(true)); t53942->put(NM(82), ({ Obj* t53943 = object(3); copyInto(t53943, get(K0_27948, NM(82), SITE(33917))); t53943->put(NM(7), Value((num(x_27954) - r_27955))); t53943->put(NM(4), Value((2.0 * r_27955))); Value{t53943}; })); t53942->put(NM(300), add(x_27954, Value(r_27955))); Value{t53942}; }), Q2_27949);
return undefined;
}
// function 91501
Value w3280(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1];   
return f3284(K_28423, q2_28427);
}
// el2 92856
Value f3340(double k_28875, double ox_28876, double oy_28877, Value c2_28849, Value l_28859) { Globals& G = *now_; 
(void)({ const Value t55916 = c2_28849; invoke(t55916, NM(159), SITE(35117), nullptr, uint32_t(0)); });
for (Walk t55917(l_28859); t55917.next();) { const Value t55918 = listOf(t55917.now()); Value x_28878 = element(t55918, 0.0); Value y_28879 = element(t55918, 1.0); Value rx_28880 = element(t55918, 2.0); Value ry_28881 = element(t55918, 3.0);
{
(void)({ const Value t55919 = c2_28849; ({ const Value t55920[] = {({ Value t55921 = add(x_28878, Value((ox_28876 * num(rx_28880)))); add(t55921, Value((num(rx_28880) * k_28875))); }), add(y_28879, Value((oy_28877 * num(ry_28881))))}; invoke(t55919, NM(166), SITE(35118), t55920, uint32_t(2)); }); });
(void)({ const Value t55922 = c2_28849; ({ const Value t55923[] = {add(x_28878, Value((ox_28876 * num(rx_28880)))), add(y_28879, Value((oy_28877 * num(ry_28881)))), Value((num(rx_28880) * k_28875)), Value((num(ry_28881) * k_28875)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55922, NM(160), SITE(35119), t55923, uint32_t(7)); }); });
}
}
return undefined;
}
// rocket 93035
Value f3355(Value K_28984, Value P14_28985, Value x_28986, Value h4_28987, Value mat5_28988, Value o_28989) { Globals& G = *now_; if (missing(o_28989)) o_28989 = Value(object()); 
double w_28990 = (num(h4_28987) * 0.085);
(void)({ const Value t56133 = P14_28985; ({ const Value t56134[] = {listed({listed({Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.1))}), listed({Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.72))}), listed({Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.93)), x_28986, h4_28987}), listed({add(x_28986, Value(w_28990)), Value((num(h4_28987) * 0.93)), add(x_28986, Value(w_28990)), Value((num(h4_28987) * 0.72))}), listed({add(x_28986, Value(w_28990)), Value((num(h4_28987) * 0.1))})}), ({ const Value t56135[] = {({ const Value t56136 = get(o_28989, NM(6), SITE(35267)); truthy(t56136) ? t56136 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_28988, undefined, t56135, uint32_t(1)); })}; invoke(t56133, NM(481), SITE(35268), t56134, uint32_t(2)); }); });
for (Walk t56137(listed({Value((-1.0)), Value(1.0)})); t56137.next();) { Value s2_28991 = t56137.now();
{
(void)({ const Value t56138 = P14_28985; ({ const Value t56139[] = {listed({listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.3))}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 2.5))), Value((num(h4_28987) * 0.04))}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 2.5))), Value(0.0)}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 1.9))), Value(0.0)}), listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.12))})}), ({ const Value t56140[] = {({ const Value t56141 = get(o_28989, NM(1631), SITE(35269)); truthy(t56141) ? t56141 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28988, undefined, t56140, uint32_t(1)); })}; invoke(t56138, NM(245), SITE(35270), t56139, uint32_t(2)); }); });
(void)({ const Value t56142 = P14_28985; ({ const Value t56143[] = {listed({listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.8))}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 1.7))), Value((num(h4_28987) * 0.72))}), listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.7))})}), ({ const Value t56144[] = {({ const Value t56145 = get(o_28989, NM(1631), SITE(35271)); truthy(t56145) ? t56145 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28988, undefined, t56144, uint32_t(1)); })}; invoke(t56142, NM(245), SITE(35272), t56143, uint32_t(2)); }); });
}
}
(void)({ const Value t56146 = P14_28985; ({ const Value t56147[] = {Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.46)), Value((2.0 * w_28990)), Value((num(h4_28987) * 0.04)), ({ const Value t56148[] = {({ const Value t56149 = get(o_28989, NM(1631), SITE(35273)); truthy(t56149) ? t56149 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28988, undefined, t56148, uint32_t(1)); }), Value(false)}; invoke(t56146, NM(82), SITE(35274), t56147, uint32_t(6)); }); });
for (Walk t56150(listed({Value(0.56), Value(0.64)})); t56150.next();) { Value y_28992 = t56150.now();
(void)({ const Value t56151 = P14_28985; ({ const Value t56152[] = {x_28986, Value((num(h4_28987) * num(y_28992))), Value((w_28990 * 0.3)), ({ const Value t56153 = K_28984; ({ const Value t56154[] = {({ const Value t56155 = K_28984; ({ const Value t56156[] = {({ const Value t56157 = mat5_28988; ({ const Value t56158[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t56157, NM(1630), SITE(35275), t56158, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(get(K_28984, NM(171), SITE(35276)), NM(203), SITE(35277)))))}; invoke(t56155, NM(234), SITE(35278), t56156, uint32_t(3)); }); })}; invoke(t56153, NM(233), SITE(35279), t56154, uint32_t(1)); }); }), Value(true)}; invoke(t56151, NM(231), SITE(35280), t56152, uint32_t(5)); }); });
}
(void)({ const Value t56159 = P14_28985; ({ const Value t56160[] = {listed({listed({Value((num(x_28986) - (w_28990 * 0.6))), Value((num(h4_28987) * 0.1))}), listed({add(x_28986, Value((w_28990 * 0.6))), Value((num(h4_28987) * 0.1))}), listed({add(x_28986, Value((w_28990 * 0.8))), Value((num(h4_28987) * 0.04))}), listed({Value((num(x_28986) - (w_28990 * 0.8))), Value((num(h4_28987) * 0.04))})}), ({ const Value t56161[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_28988, undefined, t56161, uint32_t(1)); })}; invoke(t56159, NM(245), SITE(35281), t56160, uint32_t(2)); }); });
return undefined;
}
// paint4 94402
Value f3379(Value c2_29097, double al_29116, Value x_29108, double u_29109, Value base10_29112, Value css12_29099, Value rock3_29118, Value mixc16_29100, Value L3_29098, Value d_29111, Value snow2_29119, Value far7_29104, double sun_29114) { Globals& G = *now_; 
(void)({ const Value t56440 = c2_29097; invoke(t56440, NM(31), SITE(35476), nullptr, uint32_t(0)); });
(void)({ const Value t56441 = c2_29097; const Value t56443 = get(t56441, NM(45), SITE(35477)); const double t56444 = (num(t56443) * al_29116); set(t56441, NM(45), Value(t56444), SITE(35478)); t56444; });
double R3_29132 = 24.0; double n3_29133 = 90.0;
(void)({ const Value t56445 = c2_29097; invoke(t56445, NM(159), SITE(35479), nullptr, uint32_t(0)); });
{ double i_29139 = 0.0;
for (; (i_29139 <= n3_29133); (i_29139 = (i_29139 + 1.0))) {
(void)({ const Value t56447 = c2_29097; const Value t56448 = element(t56447, (truthy(i_29139) ? TX(102) : TX(103))); ({ const Value t56449[] = {add(x_29108, Value((f3380(i_29139, n3_29133, R3_29132) * u_29109))), Value(f3377((f3378(Value(f3380(i_29139, n3_29133, R3_29132)), far7_29104) - 380.0), base10_29112, u_29109))}; call(t56448, t56447, t56449, uint32_t(2)); }); });
} }
(void)({ const Value t56450 = c2_29097; ({ const Value t56451[] = {add(x_29108, Value((R3_29132 * u_29109))), add(base10_29112, Value(40.0))}; invoke(t56450, NM(165), SITE(35480), t56451, uint32_t(2)); }); });
(void)({ const Value t56452 = c2_29097; ({ const Value t56453[] = {Value((num(x_29108) - (R3_29132 * u_29109))), add(base10_29112, Value(40.0))}; invoke(t56452, NM(165), SITE(35481), t56453, uint32_t(2)); }); });
(void)({ const Value t56454 = c2_29097; invoke(t56454, NM(164), SITE(35482), nullptr, uint32_t(0)); });
Value g_29135 = ({ const Value t56455 = c2_29097; ({ const Value t56456[] = {Value(0.0), Value(f3377(3400.0, base10_29112, u_29109)), Value(0.0), add(base10_29112, Value(6.0))}; invoke(t56455, NM(265), SITE(35483), t56456, uint32_t(4)); }); });
(void)({ const Value t56457 = g_29135; ({ const Value t56458[] = {Value(0.0), ({ const Value t56459[] = {rock3_29118}; call(css12_29099, undefined, t56459, uint32_t(1)); })}; invoke(t56457, NM(43), SITE(35484), t56458, uint32_t(2)); }); });
(void)({ const Value t56460 = g_29135; ({ const Value t56461[] = {Value(0.6), ({ const Value t56462[] = {({ const Value t56463[] = {rock3_29118, get(L3_29098, NM(274), SITE(35485)), Value(0.12)}; call(mixc16_29100, undefined, t56463, uint32_t(3)); })}; call(css12_29099, undefined, t56462, uint32_t(1)); })}; invoke(t56460, NM(43), SITE(35486), t56461, uint32_t(2)); }); });
(void)({ const Value t56464 = g_29135; ({ const Value t56465[] = {Value(1.0), ({ const Value t56466[] = {({ const Value t56467[] = {rock3_29118, get(L3_29098, NM(274), SITE(35487)), Value(0.55)}; call(mixc16_29100, undefined, t56467, uint32_t(3)); })}; call(css12_29099, undefined, t56466, uint32_t(1)); })}; invoke(t56464, NM(43), SITE(35488), t56465, uint32_t(2)); }); });
(void)({ const Value t56468 = g_29135; set(c2_29097, NM(25), t56468, SITE(35489)); t56468; });
(void)({ const Value t56469 = c2_29097; invoke(t56469, NM(161), SITE(35490), nullptr, uint32_t(0)); });
Value line8_29136 = ({ const Value t56470[] = {d_29111}; call(G.snowOn2_3006, undefined, t56470, uint32_t(1)); });
if (less(line8_29136, Value(3780.0), 0)) {
{
(void)({ const Value t56471 = c2_29097; invoke(t56471, NM(159), SITE(35491), nullptr, uint32_t(0)); });
Value l_29140 = Value(array());
{ double i_29141 = 0.0;
for (; (i_29141 <= n3_29133); (i_29141 = (i_29141 + 1.0))) {
{
double r_29142 = f3380(i_29141, n3_29133, R3_29132);
if (({ double t56473 = f3378(Value(r_29142), far7_29104); (t56473 > (num(line8_29136) - 260.0)); })) {
(void)({ const Value t56474 = l_29140; ({ const Value t56475[] = {Value(r_29142)}; invoke(t56474, NM(2), SITE(35492), t56475, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_29140, SITE(35493)), Value(2.0), 1)) {
{
(void)({ const Value t56476 = l_29140; ({ const Value t56477[] = {Value(function(w3381, "", 2, {c2_29097, x_29108, Value(u_29109), far7_29104, base10_29112}, 2))}; invoke(t56476, NM(21), SITE(35494), t56477, uint32_t(1)); }); });
Value a2_29143 = element(l_29140, 0.0); Value b_29144 = ({ const Value t56478 = l_29140; ({ const Value t56479[] = {Value((-1.0))}; invoke(t56478, NM(53), SITE(35495), t56479, uint32_t(1)); }); }); double k_29145 = 46.0;
{ double i_29148 = k_29145;
for (; (i_29148 >= 0.0); (i_29148 = (i_29148 - 1.0))) {
{
Value r_29149 = ({ const Value t56481[] = {a2_29143, b_29144, Value((i_29148 / k_29145))}; call(G.mix3_221, undefined, t56481, uint32_t(3)); }); double t_29150 = (truthy(double(i32(i_29148) & i32(1.0))) ? 1.0 : 0.0); double h4_29151 = ({ double t56485 = f3378(r_29149, far7_29104); Jmin(t56485, num(({ Value t56484 = add(line8_29136, Value(((truthy(t_29150) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t56482[] = {Value(9.0), Value(i_29148)}; call(G.hash_224, undefined, t56482, uint32_t(2)); }))))))); add(t56484, Value((160.0 * num(({ const Value t56483[] = {Value(3.0), Value(8.0), Value((num(r_29149) * 2.0))}; call(G.noise_225, undefined, t56483, uint32_t(3)); }))))); }))); });
(void)({ const Value t56486 = c2_29097; ({ const Value t56487[] = {add(x_29108, Value(({ double t56489 = (num(r_29149) * u_29109); (t56489 * num(({ const Value t56488[] = {Value(0.9), Value(1.0), Value(t_29150)}; call(G.mix3_221, undefined, t56488, uint32_t(3)); }))); }))), Value(f3377((h4_29151 - 380.0), base10_29112, u_29109))}; invoke(t56486, NM(165), SITE(35496), t56487, uint32_t(2)); }); });
}
} }
(void)({ const Value t56490 = c2_29097; invoke(t56490, NM(164), SITE(35497), nullptr, uint32_t(0)); });
(void)({ const Value t56492 = ({ const Value t56491[] = {snow2_29119}; call(css12_29099, undefined, t56491, uint32_t(1)); }); set(c2_29097, NM(25), t56492, SITE(35498)); t56492; });
(void)({ const Value t56493 = c2_29097; invoke(t56493, NM(161), SITE(35499), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_29104)) {
{
(void)({ const Value t56494 = c2_29097; invoke(t56494, NM(159), SITE(35500), nullptr, uint32_t(0)); });
{ double i_29152 = 0.0;
for (; (i_29152 <= 30.0); (i_29152 = (i_29152 + 1.0))) {
{
double r_29153 = ((i_29152 / 30.0) * 9.0);
(void)({ const Value t56496 = c2_29097; const Value t56497 = element(t56496, (truthy(i_29152) ? TX(102) : TX(103))); ({ const Value t56498[] = {Value((num(x_29108) - ((sun_29114 * r_29153) * u_29109))), Value(f3377((f3378(Value(((-sun_29114) * r_29153)), far7_29104) - 380.0), base10_29112, u_29109))}; call(t56497, t56496, t56498, uint32_t(2)); }); });
}
} }
(void)({ const Value t56499 = c2_29097; ({ const Value t56500[] = {Value((num(x_29108) - ((sun_29114 * 3.2) * u_29109))), base10_29112}; invoke(t56499, NM(165), SITE(35501), t56500, uint32_t(2)); }); });
(void)({ const Value t56501 = c2_29097; ({ const Value t56502[] = {add(x_29108, Value(((sun_29114 * 0.5) * u_29109))), base10_29112}; invoke(t56501, NM(165), SITE(35502), t56502, uint32_t(2)); }); });
(void)({ const Value t56503 = c2_29097; ({ const Value t56504[] = {Value((num(x_29108) - ((sun_29114 * 0.5) * u_29109))), Value(f3377(1700.0, base10_29112, u_29109))}; invoke(t56503, NM(165), SITE(35503), t56504, uint32_t(2)); }); });
(void)({ const Value t56505 = c2_29097; ({ const Value t56506[] = {add(x_29108, Value(((sun_29114 * 0.12) * u_29109))), Value(f3377(2700.0, base10_29112, u_29109))}; invoke(t56505, NM(165), SITE(35504), t56506, uint32_t(2)); }); });
(void)({ const Value t56507 = c2_29097; invoke(t56507, NM(164), SITE(35505), nullptr, uint32_t(0)); });
(void)({ const Value t56511 = ({ const Value t56508[] = {({ const Value t56509[] = {rock3_29118, ({ const Value t56510[] = {get(L3_29098, NM(13), SITE(35506)), get(L3_29098, NM(78), SITE(35507)), Value(0.4)}; call(mixc16_29100, undefined, t56510, uint32_t(3)); }), Value(0.5)}; call(mixc16_29100, undefined, t56509, uint32_t(3)); }), Value(((0.3 * num(get(L3_29098, NM(262), SITE(35508)))) + 0.1))}; call(css12_29099, undefined, t56508, uint32_t(2)); }); set(c2_29097, NM(25), t56511, SITE(35509)); t56511; });
(void)({ const Value t56512 = c2_29097; invoke(t56512, NM(161), SITE(35510), nullptr, uint32_t(0)); });
(void)({ const Value t56513 = c2_29097; invoke(t56513, NM(159), SITE(35511), nullptr, uint32_t(0)); });
{ double i_29154 = 0.0;
for (; (i_29154 < 13.0); (i_29154 = (i_29154 + 1.0))) {
{
double q2_29155 = (((i_29154 / 12.0) * 2.0) - 1.0); double r0_29156 = (q2_29155 * 0.9); double r12_29157 = (q2_29155 * (2.4 + (1.4 * num(({ const Value t56515[] = {Value(4.0), Value(i_29154)}; call(G.hash_224, undefined, t56515, uint32_t(2)); }))))); double h0_29158 = ({ double t56517 = ((f3378(Value(r0_29156), far7_29104) - 380.0) - 250.0); (t56517 - (300.0 * num(({ const Value t56516[] = {Value(5.0), Value(i_29154)}; call(G.hash_224, undefined, t56516, uint32_t(2)); })))); });
(void)({ const Value t56518 = c2_29097; ({ const Value t56519[] = {add(x_29108, Value((r0_29156 * u_29109))), Value(f3377(Jmin(h0_29158, (f3378(Value(r0_29156), far7_29104) - 420.0)), base10_29112, u_29109))}; invoke(t56518, NM(166), SITE(35512), t56519, uint32_t(2)); }); });
(void)({ const Value t56520 = c2_29097; ({ const Value t56521[] = {add(x_29108, Value((r12_29157 * u_29109))), Value(f3377(({ double t56523 = (f3378(Value(r12_29157), far7_29104) - 520.0); Jmin(t56523, ((h0_29158 - 700.0) - (500.0 * num(({ const Value t56522[] = {Value(6.0), Value(i_29154)}; call(G.hash_224, undefined, t56522, uint32_t(2)); }))))); }), base10_29112, u_29109))}; invoke(t56520, NM(165), SITE(35513), t56521, uint32_t(2)); }); });
}
} }
(void)({ const Value t56526 = ({ const Value t56524[] = {({ const Value t56525[] = {rock3_29118, get(L3_29098, NM(13), SITE(35514)), Value(0.5)}; call(mixc16_29100, undefined, t56525, uint32_t(3)); }), Value(0.22)}; call(css12_29099, undefined, t56524, uint32_t(2)); }); set(c2_29097, NM(158), t56526, SITE(35515)); t56526; });
(void)({ const double t56527 = 0.9; set(c2_29097, NM(162), Value(t56527), SITE(35516)); t56527; });
(void)({ const Value t56528 = c2_29097; invoke(t56528, NM(163), SITE(35517), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56529 = c2_29097; invoke(t56529, NM(38), SITE(35518), nullptr, uint32_t(0)); });
return undefined;
}
// function 96076
Value w3544(const Call& c) { (void)c;   const double x_30336 = num(c.fn->held_()[0]); const double w_30337 = num(c.fn->held_()[1]);  Value y_30345 = c[0]; 
return listed({listed({Value((x_30336 - (w_30337 * 0.165))), y_30345}), listed({Value((x_30336 + (w_30337 * 0.165))), y_30345})});
}
// function 96505
Value w3575(const Call& c) { (void)c;     Value w_30577 = c[0]; 
return Value(less(lengthOf(w_30577, SITE(37250)), Value(4.0), 0));
}
// plaza 96526
Value f3576(Value K_30589, Value i_30590, Value T4_30591) { Globals& G = *now_; 
Value P14_30592 = ({ const Value t60030[] = {K_30589, T4_30591}; call(G.at6_3069, undefined, t60030, uint32_t(2)); }); Value f3_30593 = ({ const Value t60031[] = {K_30589}; call(G.near6_2235, undefined, t60031, uint32_t(1)); }); const Value t60032 = K_30589; needObject(t60032); Value L3_30594 = get(t60032, NM(171), SITE(37251)); Value s2_30595 = get(i_30590, NM(106), SITE(37252));
(void)({ const Value t60033 = P14_30592; ({ const Value t60034[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t60035[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_30593, undefined, t60035, uint32_t(1)); })}; invoke(t60033, NM(82), SITE(37253), t60034, uint32_t(5)); }); });
(void)({ const Value t60036 = P14_30592; ({ const Value t60037[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t60038 = K_30589; ({ const Value t60039[] = {({ const Value t60040 = K_30589; ({ const Value t60041[] = {({ const Value t60042 = K_30589; ({ const Value t60043[] = {({ const Value t60044 = L3_30594; ({ const Value t60045[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t60044, NM(267), SITE(37254), t60045, uint32_t(1)); }); }), get(L3_30594, NM(274), SITE(37255)), Value(0.35)}; invoke(t60042, NM(234), SITE(37256), t60043, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t60046[] = {K_30589}; call(G.eve3_2962, undefined, t60046, uint32_t(1)); }))))}; invoke(t60040, NM(234), SITE(37257), t60041, uint32_t(3)); }); })}; invoke(t60038, NM(233), SITE(37258), t60039, uint32_t(1)); }); })}; invoke(t60036, NM(82), SITE(37259), t60037, uint32_t(5)); }); });
(void)({ const Value t60047 = P14_30592; ({ const Value t60048[] = {({ const Value t60049 = global(NM(154), SITE(37260)); ({ const Value t60050[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w3577, "", 2, {}, 2))}; invoke(t60049, NM(100), SITE(37261), t60050, uint32_t(2)); }); }), ({ const Value t60051[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_30593, undefined, t60051, uint32_t(1)); }), Value(1.2)}; invoke(t60047, NM(246), SITE(37262), t60048, uint32_t(3)); }); });
(void)({ const Value t60052 = P14_30592; ({ const Value t60053[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t60054[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30593, undefined, t60054, uint32_t(1)); })}; invoke(t60052, NM(82), SITE(37263), t60053, uint32_t(5)); }); });
(void)({ const Value t60055 = P14_30592; ({ const Value t60056[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t60057 = K_30589; ({ const Value t60058[] = {({ const Value t60059 = K_30589; ({ const Value t60060[] = {({ const Value t60061 = L3_30594; ({ const Value t60062[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t60061, NM(267), SITE(37264), t60062, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t60063[] = {K_30589}; call(G.eve3_2962, undefined, t60063, uint32_t(1)); })))))}; invoke(t60059, NM(234), SITE(37265), t60060, uint32_t(3)); }); })}; invoke(t60057, NM(233), SITE(37266), t60058, uint32_t(1)); }); })}; invoke(t60055, NM(82), SITE(37267), t60056, uint32_t(5)); }); });
const Value t60064 = K_30589; needObject(t60064); Value c2_30596 = get(t60064, NM(128), SITE(37268));
(void)({ const double t60065 = Jmax(2.0, (0.55 * num(get(P14_30592, NM(235), SITE(37269))))); set(c2_30596, NM(162), Value(t60065), SITE(37270)); t60065; });
(void)({ const Value t60067 = ({ const Value t60066[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_30593, undefined, t60066, uint32_t(1)); }); set(c2_30596, NM(158), t60067, SITE(37271)); t60067; });
(void)({ const Value t60068 = c2_30596; invoke(t60068, NM(159), SITE(37272), nullptr, uint32_t(0)); });
(void)({ const Value t60069 = c2_30596; ({ const Value t60070[] = {({ const Value t60071 = P14_30592; ({ const Value t60072[] = {Value((-9.6))}; invoke(t60071, NM(83), SITE(37273), t60072, uint32_t(1)); }); }), ({ const Value t60073 = P14_30592; ({ const Value t60074[] = {Value(2.9)}; invoke(t60073, NM(241), SITE(37274), t60074, uint32_t(1)); }); }), Value((2.3 * num(get(P14_30592, NM(235), SITE(37275))))), Value((2.4 * num(get(P14_30592, NM(235), SITE(37276))))), Value(0.5), Value(0.0), Value(G.TAU53_2941)}; invoke(t60069, NM(160), SITE(37277), t60070, uint32_t(7)); }); });
(void)({ const Value t60075 = c2_30596; invoke(t60075, NM(163), SITE(37278), nullptr, uint32_t(0)); });
(void)({ const double t60076 = 0.9; set(c2_30596, NM(162), Value(t60076), SITE(37279)); t60076; });
(void)({ const Value t60077[] = {K_30589, P14_30592, listed({listed({Value((-19.5)), Value(8.0), TX(2260)}), listed({Value(9.6), Value(7.0), TX(2260)}), listed({Value(14.4), Value(8.4), TX(2260)}), listed({Value(19.6), Value(7.4), TX(2246)})}), s2_30595}; call(G.trees_3074, undefined, t60077, uint32_t(4)); });
for (Walk t60078(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t60078.next();) { Value a2_30600 = t60078.now();
(void)({ const Value t60079 = P14_30592; ({ const Value t60080[] = {Value((num(a2_30600) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t60081[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_30593, undefined, t60081, uint32_t(1)); })}; invoke(t60079, NM(82), SITE(37280), t60080, uint32_t(5)); }); });
}
Value t_30597 = ({ const Value t60082[] = {K_30589}; call(G.hourOf_2951, undefined, t60082, uint32_t(1)); });
if ((less(t_30597, Value(7.0), 1) && less(t_30597, Value(21.0), 0))) {
(void)({ const Value t60083[] = {K_30589, add(get(i_30590, NM(77), SITE(37281)), Value(4.0)), Value((num(get(i_30590, NM(108), SITE(37282))) - 0.6)), Value((4.0 + ((less(t_30597, Value(11.5), 1) && less(t_30597, Value(13.5), 0)) ? 4.0 : 0.0))), s2_30595, Value(26.0), made(SHAPE(553), {TX(2303)})}; call(G.crowd_3071, undefined, t60083, uint32_t(7)); });
}
return undefined;
}
Value w3576(const Call& c) { (void)c;  return Value(f3576(c[0], c[1], c[2])); }
// flag3 102201
Value f3763(Value q2_32164, double h4_32165, double high4_32166, Value word3_32167, Value col_32168, Value ink_32169, Value L3_31879, Value C5_31886, Value sc_31878, Value out10_31880) { Globals& G = *now_; 
Value G16_32170 = ({ const Value t63317[] = {word3_32167}; call(G.strokes_301, undefined, t63317, uint32_t(1)); }); double k_32171 = (high4_32166 * 0.6); double wide4_32172 = ((num(get(G16_32170, NM(4), SITE(38870))) * k_32171) + (high4_32166 * 0.34)); Value e_32173 = get(q2_32164, NM(84), SITE(38871));
for (Walk t63318(listed({Value((-1.0)), Value(1.0)})); t63318.next();) { Value dir_32174 = t63318.now();
{
Value p_32175 = f3731(({ Value t63319 = get(q2_32164, NM(83), SITE(38872)); add(t63319, Value((num(dir_32174) * 0.07))); }), C5_31886, sc_31878, out10_31880); double o0_32176 = ({ Value t63320 = f3733(p_32175, e_32173); (num(t63320) - (num(e_32173) * (0.06 + wide4_32172))); }); Value lo_32177 = (less(e_32173, Value(0.0), 1) ? Value(o0_32176) : add(f3733(p_32175, e_32173), Value(0.06)));
(void)({ const Value t63321 = L3_31879; ({ const Value t63322[] = {f3732(p_32175, lo_32177, Value(h4_32165), out10_31880), f3732(p_32175, add(lo_32177, Value(wide4_32172)), Value(h4_32165), out10_31880), f3732(p_32175, add(lo_32177, Value(wide4_32172)), Value((h4_32165 + high4_32166)), out10_31880), f3732(p_32175, lo_32177, Value((h4_32165 + high4_32166)), out10_31880), col_32168, Value(2.0)}; invoke(t63321, NM(1625), SITE(38873), t63322, uint32_t(6)); }); });
Value f3_32178 = f3731(({ Value t63323 = get(q2_32164, NM(83), SITE(38874)); add(t63323, Value((num(dir_32174) * 0.1))); }), C5_31886, sc_31878, out10_31880); bool flip4_32179 = less(dir_32174, Value(0.0), 1);
for (Walk t63324(get(G16_32170, NM(183), SITE(38875))); t63324.next();) { const Value t63325 = listOf(t63324.now()); Value x02_32180 = element(t63325, 0.0); Value y02_32181 = element(t63325, 1.0); Value x12_32182 = element(t63325, 2.0); Value y12_32183 = element(t63325, 3.0); Value th2_32184 = element(t63325, 4.0);
{
double dx_32187 = (num(x12_32182) - num(x02_32180)); double dy_32188 = (num(y12_32183) - num(y02_32181)); double z_32189 = ({ const double t63326 = Jhypot(dx_32187, dy_32188); truthy(t63326) ? t63326 : 1.0; }); double nx_32190 = ((((-dy_32188) / z_32189) * num(th2_32184)) / 2.0); double ny_32191 = (((dx_32187 / z_32189) * num(th2_32184)) / 2.0); double ex_32192 = (((dx_32187 / z_32189) * num(th2_32184)) * 0.5); double ey_32193 = (((dy_32188 / z_32189) * num(th2_32184)) * 0.5);
(void)({ const Value t63327 = L3_31879; ({ const Value t63328[] = {({ Value t63329 = f3764(Value(((num(x02_32180) - ex_32192) + nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63329, Value(f3765(Value(((num(y02_32181) - ey_32193) + ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ({ Value t63330 = f3764(add(add(x12_32182, Value(ex_32192)), Value(nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63330, Value(f3765(add(add(y12_32183, Value(ey_32193)), Value(ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ({ Value t63331 = f3764(Value((num(add(x12_32182, Value(ex_32192))) - nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63331, Value(f3765(Value((num(add(y12_32183, Value(ey_32193))) - ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ({ Value t63332 = f3764(Value(((num(x02_32180) - ex_32192) - nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63332, Value(f3765(Value(((num(y02_32181) - ey_32193) - ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ink_32169, Value(2.0)}; invoke(t63327, NM(1625), SITE(38876), t63328, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(236), {Value(wide4_32172)});
}
// lines4 104972
Value f3874(double s2_32958, Value w_32926) { 
Value q2_32959 = ({ const Value t64392 = w_32926; ({ const Value t64393[] = {Value(s2_32958)}; invoke(t64392, NM(116), SITE(39357), t64393, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t64396 = (3.7 * (num(({ Value t64394 = get(q2_32959, NM(115), SITE(39358)); add(t64394, get(q2_32959, NM(235), SITE(39359))); })) - 1.0)); add(Value(t64396), ({ const Value t64395 = get(q2_32959, NM(1308), SITE(39360)); truthy(t64395) ? t64395 : Value(0.0); })); }), Value(1.78))});
}
// P14 105253
Value f3905(Value e_33226, double x_33227, double o_33228, double y_33229, Value a2_33174, Value m3_33178) { 
return ({ const Value t64811[] = {add(add(m3_33178, element(e_33226, 0.0)), Value(x_33227)), add(element(e_33226, 1.0), Value(o_33228)), add(element(e_33226, 2.0), Value(y_33229))}; call(a2_33174, undefined, t64811, uint32_t(3)); });
}
// pole2 109585
Value f4182(double o_34854, double h4_34855, double lean5_34856, Value L3_34754, Value F6_34770, Value bam_34847, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
for (Walk t68068(listed({Value(0.0), Value(0.13)})); t68068.next();) { Value e_34857 = t68068.now();
(void)({ const Value t68069 = L3_34754; ({ const Value t68070[] = {f4186(F6_34770, Value((num(add(Value(o_34854), e_34857)) - 0.05)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(F6_34770, add(add(Value(o_34854), e_34857), Value(0.05)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(F6_34770, add(add(add(Value(o_34854), e_34857), Value(0.05)), Value(lean5_34856)), Value(h4_34855), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(F6_34770, Value(((num(add(Value(o_34854), e_34857)) - 0.05) + lean5_34856)), Value(h4_34855), out10_34755, cache2_34760, sc_34753, S03_34757), f4187(bam_34847, (truthy(e_34857) ? 0.84 : 1.0)), Value(3.0)}; invoke(t68069, NM(1625), SITE(42097), t68070, uint32_t(6)); }); });
}
return undefined;
}
// barrier 109645
Value f4197(Value A3_34986, Value st4_34987) { Globals& G = *now_; 
Value m3_34988 = get(get(A3_34986, NM(4), SITE(42125)), NM(92), SITE(42126)); Value E2_34989 = get(m3_34988, NM(75), SITE(42127)); Value H6_34990 = ({ const Value t68116 = A3_34986; Value t68115 = get(t68116, NM(1749), SITE(42128)); if (!truthy(t68115)) { t68115 = ({ const Value t68117[] = {Value(900.0)}; construct(G.Heap_3585, t68117, uint32_t(1)); }); set(t68116, NM(1749), t68115, SITE(42129)); } t68115; }); Value W8_34991 = get(st4_34987, NM(1439), SITE(42130)); Value c2_34992 = ({ Value t68119; t68119 = ({ const Value t68120 = W8_34991; if (t68120.none()) goto L68118; get(t68120, NM(1080), SITE(42131)); }); L68118: t68119; }); Value was_34993 = ({ const Value t68121 = get(A3_34986, NM(1750), SITE(42132)); truthy(t68121) ? t68121 : TX(2); }); Value key7_34994 = (truthy(c2_34992) ? ({ const Value t68122 = get(W8_34991, NM(122), SITE(42133)); ({ const Value t68123[] = {Value(3.0)}; invoke(t68122, NM(174), SITE(42134), t68123, uint32_t(1)); }); }) : TX(2489));
if ((({ Value t68124 = add(get(m3_34988, NM(77), SITE(42135)), E2_34989); (num(t68124) - num(get(st4_34987, NM(77), SITE(42136)))); }) > 1500.0)) {
{
(void)({ const Value t68125 = null; set(A3_34986, NM(1751), t68125, SITE(42137)); t68125; });
return undefined;
}
}
Value p_34995 = ({ const Value t68126 = get(A3_34986, NM(1432), SITE(42138)); ({ const Value t68127[] = {add(get(m3_34988, NM(77), SITE(42139)), E2_34989), Value(object())}; invoke(t68126, NM(53), SITE(42140), t68127, uint32_t(2)); }); }); Value e_34996 = get(A3_34986, NM(805), SITE(42141)); double ca_34997 = std::cos(num(get(p_34995, NM(95), SITE(42142)))); double sa_34998 = std::sin(num(get(p_34995, NM(95), SITE(42143))));
if (!equal(was_34993, key7_34994)) {
{
(void)({ const Value t68128 = key7_34994; set(A3_34986, NM(1750), t68128, SITE(42144)); t68128; });
(void)({ const double t68129 = 0.0; set(H6_34990, NM(115), Value(t68129), SITE(42145)); t68129; });
Value mid5_34999 = ({ const Value t68133 = ({ Value t68131; t68131 = get(({ const Value t68132 = W8_34991; if (t68132.none()) goto L68130; get(t68132, NM(221), SITE(42146)); }), NM(84), SITE(42147)); L68130: t68131; }); truthy(t68133) ? t68133 : Value(0.0); }); Value give_35000 = (truthy(c2_34992) ? ({ const Value t68134[] = {c2_34992, get(W8_34991, NM(122), SITE(42148))}; call(G.wallAt_3479, undefined, t68134, uint32_t(2)); }) : Value(0.0)); double soft9_35001 = (truthy(c2_34992) ? Jmax(num(give_35000), (({ Value t68135 = get(c2_34992, NM(270), SITE(42149)); Jmin(num(t68135), num(get(c2_34992, NM(237), SITE(42150)))); }) + 0.1)) : 0.0);

{ double i_35023 = 0.0;
for (; (i_35023 < 44.0); (i_35023 = (i_35023 + 1.0))) {
{
double o_35024 = ({ double t68137 = G.EL2_3501; (t68137 + (i_35023 * 0.235)); }); Value q2_35025 = (truthy(double(i32(double(i32(i_35023) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED16_3522 : G.WHITE27_3523);
(void)f4201(0.0, 0.0, Value(o_35024), Value((o_35024 + 0.235)), 0.0, 1.15, q2_35025, give_35000, undefined, H6_34990, mid5_34999, ca_34997, sa_34998);
(void)({ Value t68139 = f4199(G.WHITE27_3523, 0.8); f4201(0.0, 0.8, Value(o_35024), Value((o_35024 + 0.235)), 1.15, 1.15, t68139, give_35000, Value(({ double t68138 = (num(give_35000) * 0.6); Jmax(t68138, (num(give_35000) - 0.55)); })), H6_34990, mid5_34999, ca_34997, sa_34998); });
}
} }
{ double r_35026 = 0.0;
for (; (r_35026 < 3.0); (r_35026 = (r_35026 + 1.0))) {
{ double i_35027 = 0.0;
for (; (i_35027 < 17.0); (i_35027 = (i_35027 + 1.0))) {
{
double o_35028 = ({ double t68142 = (G.EL2_3501 + 0.05); (t68142 + (i_35027 * 0.605)); }); double lean5_35029 = (truthy(c2_34992) ? ((0.05 * std::sin(({ double t68143 = (i_35027 * 3.1); (t68143 + (r_35026 * 2.3)); }))) * Jmin(1.0, soft9_35001)) : 0.0); double d_35030 = Jmin((soft9_35001 + 0.45), num(add(give_35000, Value(0.55))));
for (Walk t68144(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t68144.next();) { const Value t68145 = listOf(t68144.now()); Value a2_35031 = element(t68145, 0.0); Value b_35032 = element(t68145, 1.0); Value k_35033 = element(t68145, 2.0);
(void)({ Value t68148 = add(Value(o_35028), a2_35031); Value t68149 = add(Value(o_35028), b_35032); double t68150 = ((r_35026 * 0.27) + 0.01); double t68151 = ((r_35026 * 0.27) + 0.25); Value t68152 = ({ Value t68147 = G.DARK8_3521; f4199(t68147, (num(k_35033) * (1.0 + (0.12 * double(i32(({ double t68146 = i_35027; (t68146 + r_35026); })) & i32(1.0)))))); }); f4201((-0.7), (-0.7), t68148, t68149, t68150, t68151, t68152, Value((truthy(c2_34992) ? (d_35030 + lean5_35029) : 0.0)), undefined, H6_34990, mid5_34999, ca_34997, sa_34998); });
}
}
} }
} }
{ double i_35034 = 0.0;
for (; (i_35034 < 17.0); (i_35034 = (i_35034 + 1.0))) {
(void)({ double t68156 = ({ double t68154 = (G.EL2_3501 + 0.05); (t68154 + (i_35034 * 0.605)); }); double t68157 = ({ double t68155 = (G.EL2_3501 + 0.59); (t68155 + (i_35034 * 0.605)); }); Value t68158 = f4199(G.DARK8_3521, 1.3); f4201((-0.7), 0.0, Value(t68156), Value(t68157), 0.8, 0.8, t68158, Value((truthy(c2_34992) ? Jmin((soft9_35001 + 0.45), num(add(give_35000, Value(0.55)))) : 0.0)), give_35000, H6_34990, mid5_34999, ca_34997, sa_34998); });
} }
}
}
(void)({ const Value t68159 = get(A3_34986, NM(312), SITE(42151)); ({ const Value t68160[] = {TX(1763)}; invoke(t68159, NM(599), SITE(42152), t68160, uint32_t(1)); }); });
(void)({ const Value t68161 = p_34995; set(A3_34986, NM(1751), t68161, SITE(42153)); t68161; });
(void)({ const Value t68162 = get(A3_34986, NM(312), SITE(42154)); ({ const Value t68163[] = {TX(2490), Value(1.0)}; invoke(t68162, NM(179), SITE(42155), t68163, uint32_t(2)); }); });
(void)f4203(A3_34986);
return undefined;
}
Value w4197(const Call& c) { (void)c;  return Value(f4197(c[0], c[1])); }
// function 109745
Value w4213(const Call& c) { (void)c;     Value v_35107 = c[0]; 
return Value((num(v_35107) / 255.0));
}
// function 112918
Value w4355(const Call& c) { (void)c;   const Value p_35980 = c.fn->held_()[0];  Value v_35987 = c[0]; Value e_35988 = c[1]; 
return Value((num(element(p_35980, e_35988)) - num(v_35987)));
}
// Y 113105
double f4396(Value v_36172, double y_36164, double th2_36108, double kE_36109) { 
return (((y_36164 + th2_36108) - 2.0) - (num(v_36172) * kE_36109));
}
// topH 113251
Value w4413(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_36240 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_36241 = num(c.fn->held_()[1]); const double zH_36123 = num(c.fn->held_()[2]); const Value Ol_36111 = c.fn->held_()[3]; Box* a2_36242 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_36268 = c[0]; 
double v_36269 = (num(z_36268) - num(z0_36240->v));
if (((v_36269 >= n3_36241) || less(z_36268, Value((zH_36123 - 6.0)), 0))) {
return null;
}
if ((v_36269 <= 0.0)) {
return ({ const Value t70623 = Ol_36111; ({ const Value t70624[] = {z_36268}; invoke(t70623, NM(832), SITE(43694), t70624, uint32_t(1)); }); });
}
double i_36270 = std::floor(v_36269);
return ({ const Value t70625[] = {element(a2_36242->v, i_36270), element(a2_36242->v, (i_36270 + 1.0)), Value((v_36269 - i_36270))}; call(G.mix3_221, undefined, t70625, uint32_t(3)); });
}
// plan 113396
Value w4451(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value z_36467 = c[0]; 
return ({ const Value t70815[] = {get(E2_36091, NM(445), SITE(43775)), Value((num(z_36467) / num(len2_36103)))}; call(G.line4_3618, undefined, t70815, uint32_t(2)); });
}
// function 117490
Value w4606(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37325 = c.fn->held_()[0];   
{ double i_37327 = (-3.0);
for (; (i_37327 < 6.0); (i_37327 = (i_37327 + 1.0))) {
(void)({ const Value t72072 = P14_37325; ({ const Value t72073[] = {({ const Value t72074[] = {listed({Value((-22.0)), Value((88.0 + (i_37327 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_37327 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_37327 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_37327 * 15.0)))})}; call(G.pp_3624, undefined, t72074, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t72072, NM(181), SITE(44327), t72073, uint32_t(2)); }); });
} }
return undefined;
}
// glyph 141144
double f4735(Value x_38227, Value i_38228, double px3_38229, Value py2_38230, double k_38231, Value dist_38232, Value o_38233) { Globals& G = *now_; if (missing(o_38233)) o_38233 = Value(object()); 
Value a2_38234 = element(G.ART_1313, i_38228); Value q2_38235 = ({ const Value t73913 = get(a2_38234, NM(1830), SITE(45446)); !t73913.none() ? t73913 : get(a2_38234, NM(532), SITE(45447)); }); Value nose_38236 = add(q2_38235, Value(({ double t73915 = (num(get(a2_38234, NM(532), SITE(45448))) - num(q2_38235)); (t73915 * num(({ const Value t73914 = get(o_38233, NM(1003), SITE(45449)); truthy(t73914) ? t73914 : Value(0.0); }))); })));
(void)({ double t73919 = (px3_38229 - (num(nose_38236) * k_38231)); f1787(x_38227, i_38228, Value(t73919), py2_38230, Value(k_38231), made(SHAPE(678), {({ Value t73917; t73917 = ({ const Value t73918 = get(o_38233, NM(267), SITE(45450)); if (t73918.none()) goto L73916; get(t73918, NM(128), SITE(45451)); }); L73916: t73917; })})); });
(void)({ double t73921 = (px3_38229 - (num(nose_38236) * k_38231)); f1633(x_38227, i_38228, Value(t73921), py2_38230, Value(k_38231), ({ Obj* t73920 = object(2); t73920->put(NM(544), Value((num(dist_38232) / num(get(element(get(a2_38234, NM(583), SITE(45452)), 0.0), NM(126), SITE(45453)))))); copyInto(t73920, o_38233); Value{t73920}; })); });
return (num(lengthOf(a2_38234, SITE(45454))) * k_38231);
}
// function 150981
Value w4807(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38651 = c[0]; 
return Value(!equal(get(element(FAULTS2_38558->v, get(x_38651, NM(181), SITE(45984))), NM(1785), SITE(45985)), TX(51)));
}
// function 151389
Value w4849(const Call& c) { (void)c;     Value n3_38782 = c[0]; Value x2_38783 = c[1]; 
return add(n3_38782, get(x2_38783, NM(1957), SITE(46486)));
}
// function 151402
Value w4920(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_38957 = c[0]; 
return ({ const Value t75512[] = {get(({ Value t75513 = G.KITS_90; element(t75513, get(e2_38957, NM(135), SITE(46910))); }), NM(140), SITE(46911))}; call(cap4_38586->v, undefined, t75512, uint32_t(1)); });
}
// function 154549
Value w5080(const Call& c) { (void)c;     Value c2_39531 = c[0]; 
return add(TX(3286), c2_39531);
}
// function 155511
Value w5184(const Call& c) { (void)c;     Value x_39903 = c[0]; 
return get(x_39903, NM(854), SITE(50250));
}
// function 155528
Value w5201(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39875 = c.fn->held_()[0];  Value d_39926 = c[0]; 
return lengthOf(({ const Value t78999[] = {car3_39875, d_39926}; call(G.lastRuns_4706, undefined, t78999, uint32_t(2)); }), SITE(50281));
}
// yard2 156361
Value f5228(Value p_40036, Value w_40037, Value h4_40038, Value s2_40039, Value t_40040, Value where_40041) { Globals& G = *now_; 
Value d_40042 = ({ const Value t79299[] = {({ const Value t79300 = get(s2_40039, NM(102), SITE(50517)); !t79300.none() ? t79300 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t79299, uint32_t(1)); }); Value dusk4_40043 = ({ const Value t79301[] = {Value((1.0 - (std::fabs((num(d_40042) - 0.45)) * 2.6)))}; call(G.clamp8_1486, undefined, t79301, uint32_t(1)); }); Value wet7_40044 = ({ const Value t79302 = get(s2_40039, NM(488), SITE(50518)); truthy(t79302) ? t79302 : Value(0.0); }); double grey_40045 = (truthy(wet7_40044) ? 0.7 : 0.0); Value up6_40046 = ({ const Value t79303[] = {({ const Value t79304[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_40042}; call(G.mixc13_4881, undefined, t79304, uint32_t(3)); }), ({ const Value t79305 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t79306[] = {Value(function(w5229, "", 1, {d_40042}, 2))}; invoke(t79305, NM(16), SITE(50519), t79306, uint32_t(1)); }); }), Value(grey_40045)}; call(G.mixc13_4881, undefined, t79303, uint32_t(3)); }); Value lo_40047 = ({ const Value t79307[] = {({ const Value t79308[] = {({ const Value t79309[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_40042}; call(G.mixc13_4881, undefined, t79309, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_40043) * (1.0 - grey_40045)))}; call(G.mixc13_4881, undefined, t79308, uint32_t(3)); }), ({ const Value t79310 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t79311[] = {Value(function(w5230, "", 1, {d_40042}, 2))}; invoke(t79310, NM(16), SITE(50520), t79311, uint32_t(1)); }); }), Value(grey_40045)}; call(G.mixc13_4881, undefined, t79307, uint32_t(3)); }); Value dim12_40048 = Value(function(w5231, "dim12", 1, {d_40042}, 2)); double g_40049 = (num(h4_40038) * 0.16);
(void)({ const Value t79312 = p_40036; ({ const Value t79313[] = {Value(0.0), Value(0.0), w_40037, h4_40038, Value(function(w5233, "", 1, {w_40037, h4_40038, lo_40047, up6_40046, d_40042, wet7_40044, t_40040, where_40041, Value(g_40049), dim12_40048, s2_40039}, 2))}; invoke(t79312, NM(290), SITE(50521), t79313, uint32_t(5)); }); });
Value bars5_40050 = (equal(where_40041, TX(2848)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_40076 = 1.0;
for (; ({ double t79315 = n3_40076; less(Value(t79315), element(bars5_40050, 0.0), 0); }); (n3_40076 = (n3_40076 + 1.0))) {
(void)({ const Value t79316 = p_40036; ({ const Value t79317[] = {Value((({ double t79318 = (num(w_40037) * n3_40076); (t79318 / num(element(bars5_40050, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_40038, TX(3769), Value(0.0)}; invoke(t79316, NM(126), SITE(50522), t79317, uint32_t(6)); }); });
} }
{ double n3_40077 = 1.0;
for (; ({ double t79320 = n3_40077; less(Value(t79320), element(bars5_40050, 1.0), 0); }); (n3_40077 = (n3_40077 + 1.0))) {
(void)({ const Value t79321 = p_40036; ({ const Value t79322[] = {Value(0.0), Value((({ double t79323 = (num(h4_40038) * n3_40077); (t79323 / num(element(bars5_40050, 1.0))); }) - 0.012)), w_40037, Value(0.024), TX(3769), Value(0.0)}; invoke(t79321, NM(126), SITE(50523), t79322, uint32_t(6)); }); });
} }
if (equal(where_40041, TX(2848))) {
{
(void)({ const Value t79324 = p_40036; ({ const Value t79325[] = {listed({listed({Value((num(w_40037) * 0.76)), Value((num(h4_40038) * 0.98))}), listed({Value((num(w_40037) * 0.84)), Value((num(h4_40038) * 0.8))}), listed({Value((num(w_40037) * 0.81)), Value((num(h4_40038) * 0.72))}), listed({Value((num(w_40037) * 0.93)), Value((num(h4_40038) * 0.53))})}), TX(3770), Value(0.006)}; invoke(t79324, NM(183), SITE(50524), t79325, uint32_t(3)); }); });
(void)({ const Value t79326 = p_40036; ({ const Value t79327[] = {listed({listed({Value((num(w_40037) * 0.84)), Value((num(h4_40038) * 0.8))}), listed({Value((num(w_40037) * 0.95)), Value((num(h4_40038) * 0.84))})}), TX(3771), Value(0.005)}; invoke(t79326, NM(183), SITE(50525), t79327, uint32_t(3)); }); });
(void)({ const Value t79328 = p_40036; ({ const Value t79329[] = {Value((num(w_40037) * 0.85)), Value((num(h4_40038) * 0.74)), Value(function(w5234, "", 1, {}, 2)), Value(0.5)}; invoke(t79328, NM(431), SITE(50526), t79329, uint32_t(4)); }); });
}
}
(void)({ const Value t79330 = p_40036; ({ const Value t79331[] = {listed({listed({Value((0.06 * num(w_40037))), Value((num(h4_40038) * 0.95))}), listed({Value((0.2 * num(w_40037))), Value((num(h4_40038) * 0.55))})}), TX(3772), Value(0.04)}; invoke(t79330, NM(183), SITE(50527), t79331, uint32_t(3)); }); });
return undefined;
}
// put6 157112
Value f5303(Value id_40314, Value x_40315, double y_40316, Value on13_40317, Value more7_40318, Value W8_40305) { Globals& G = *now_; 
const Value t79928 = listOf(({ const Value t79927 = ({ const Value t79926 = ({ Value t79919; t79919 = ({ const Value t79920 = more7_40318; if (t79920.none()) goto L79918; get(t79920, NM(177), SITE(50903)); }); L79918: t79919; }); truthy(t79926) ? t79926 : ({ Value t79925 = G.SIZE4_4908; element(t79925, ({ const Value t79924 = ({ Value t79922; t79922 = ({ const Value t79923 = more7_40318; if (t79923.none()) goto L79921; get(t79923, NM(2167), SITE(50904)); }); L79921: t79922; }); truthy(t79924) ? t79924 : id_40314; })); }); }); truthy(t79927) ? t79927 : listed({Value(0.3), Value(0.3)}); })); Value w_40319 = element(t79928, 0.0); Value h4_40320 = element(t79928, 1.0);
(void)({ const Value t79929 = W8_40305; ({ const Value t79930[] = {({ Obj* t79931 = object(7); t79931->put(NM(49), id_40314); t79931->put(NM(7), x_40315); t79931->put(NM(8), Value(y_40316)); t79931->put(NM(4), w_40319); t79931->put(NM(182), h4_40320); t79931->put(NM(101), on13_40317); copyInto(t79931, more7_40318); Value{t79931}; })}; invoke(t79929, NM(2), SITE(50905), t79930, uint32_t(1)); }); });
return undefined;
}
// view 157505
Value w5336(const Call& c) { (void)c;   const double cut3_40431 = num(c.fn->held_()[0]); const Value ex_40432 = c.fn->held_()[1]; const double d_40433 = num(c.fn->held_()[2]); const Value a2_40428 = c.fn->held_()[3];  Value t_40436 = c[0]; 
return (less(t_40436, Value(cut3_40431), 0) ? listed({add(ex_40432, Value((d_40433 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t80133 = a2_40428; ({ const Value t80134[] = {t_40436}; invoke(t80133, NM(322), SITE(51047), t80134, uint32_t(1)); }); }));
}
// function 159583
Value w5503(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41024 = c[0]; 
return ({ const Value t81848[] = {p2_41024, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4219), TX(3854)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4225), TX(4250)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4251), TX(4007)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4173), TX(4252)})})}; call(G.tins_1540, undefined, t81848, uint32_t(2)); });
}
// function 159701
Value w5529(const Call& c) { (void)c;   const Value s2_40959 = c.fn->held_()[0];  Value p2_41066 = c[0]; 
(void)({ const Value t82024 = p2_41066; ({ const Value t82025[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t82024, NM(315), SITE(52023), t82025, uint32_t(3)); }); });
(void)({ const Value t82028 = listed({listed({TX(4301), Value(0.0), Value(0.0)}), listed({TX(4302), Value(0.02), Value(0.28)}), listed({({ Value t82027 = listed({TX(4303), TX(4304), TX(4305), TX(4306)}); element(t82027, Jmod(num(({ const Value t82026 = get(s2_40959, NM(2226), SITE(52024)); truthy(t82026) ? t82026 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t82029[] = {Value(function(w5530, "", 1, {p2_41066}, 2))}; invoke(t82028, NM(21), SITE(52025), t82029, uint32_t(1)); }); });
return undefined;
}
// function 159955
Value w5546(const Call& c) { (void)c;     Value p2_41107 = c[0]; 
(void)({ const Value t82130 = p2_41107; ({ const Value t82131[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4330)}; invoke(t82130, NM(126), SITE(52098), t82131, uint32_t(5)); }); });
(void)({ const Value t82132 = p2_41107; ({ const Value t82133[] = {TX(4331), Value(0.08), Value(0.055), Value(0.034), TX(4068)}; invoke(t82132, NM(122), SITE(52099), t82133, uint32_t(5)); }); });
(void)({ const Value t82134 = p2_41107; ({ const Value t82135[] = {TX(4332), Value(0.08), Value(0.03), Value(0.014), TX(4245)}; invoke(t82134, NM(122), SITE(52100), t82135, uint32_t(5)); }); });
(void)({ const Value t82136 = p2_41107; ({ const Value t82137[] = {TX(4333), Value(0.08), Value(0.01), Value(0.014), TX(4245)}; invoke(t82136, NM(122), SITE(52101), t82137, uint32_t(5)); }); });
return undefined;
}
// function 159979
Value w5550(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p4_41117 = c[0]; 
return ({ const Value t82159[] = {p4_41117, made(SHAPE(771), {t_41095})}; call(G.mouse_1545, undefined, t82159, uint32_t(2)); });
}
// function 160193
Value w5557(const Call& c) { (void)c;     Value p3_41146 = c[0]; 
return ({ const Value t82230 = p3_41146; ({ const Value t82231[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4352), Value(0.005)}; invoke(t82230, NM(183), SITE(52144), t82231, uint32_t(3)); }); });
}
// function 160754
Value w5587(const Call& c) { (void)c;     Value p2_41230 = c[0]; 
(void)({ const Value t82502 = p2_41230; ({ const Value t82503[] = {TX(4369), TX(4360)}; invoke(t82502, NM(217), SITE(52257), t82503, uint32_t(2)); }); });
return undefined;
}
// function 160939
Value w5622(const Call& c) { (void)c;   const double j_41339 = num(c.fn->held_()[0]);  Value p2_41343 = c[0]; 
{ double n3_41344 = 0.0;
for (; (n3_41344 < 3.0); (n3_41344 = (n3_41344 + 1.0))) {
(void)({ const Value t82730 = p2_41343; ({ const Value t82731[] = {Value(0.0), Value(((0.1 + (n3_41344 * 0.08)) + j_41339)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4406), Value((0.3 - (n3_41344 * 0.08))), TX(21)}), Value(0.012)}; invoke(t82730, NM(175), SITE(52411), t82731, uint32_t(7)); }); });
} }
return undefined;
}
// tells 161057
Value f5666(Value c2_41477, Value d_41478) { Globals& G = *now_; 
const Value t82896 = c2_41477; needObject(t82896); Value P14_41479 = get(t82896, NM(633), SITE(52541)); Value G16_41480 = get(t82896, NM(425), SITE(52542)); bool v_41481 = equal(get(d_41478, NM(135), SITE(52543)), TX(4380)); Value X_41482 = add(get(P14_41479, NM(126), SITE(52544)), Value(0.15)); Value r_41483 = ({ const Value t82897[] = {TX(2776), add(get(P14_41479, NM(300), SITE(52545)), Value(0.4))}; construct(G.Way2_4924, t82897, uint32_t(2)); }); Value z_41484 = ({ const Value t82898[] = {TX(2795), add(get(P14_41479, NM(300), SITE(52546)), Value(1.0))}; construct(G.Way2_4924, t82898, uint32_t(2)); });
(void)({ const Value t82907 = ({ const Value t82905 = ({ const Value t82903 = ({ const Value t82901 = ({ const Value t82899 = r_41483; ({ const Value t82900[] = {add(X_41482, Value(0.95)), Value(1.2)}; invoke(t82899, NM(918), SITE(52547), t82900, uint32_t(2)); }); }); ({ const Value t82902[] = {Value((-1.0))}; invoke(t82901, NM(644), SITE(52548), t82902, uint32_t(1)); }); }); ({ const Value t82904[] = {TX(61), Value(2.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.2)})})}; invoke(t82903, NM(922), SITE(52549), t82904, uint32_t(3)); }); }); ({ const Value t82906[] = {TX(58), Value(9.0)}; invoke(t82905, NM(922), SITE(52550), t82906, uint32_t(2)); }); }); invoke(t82907, NM(75), SITE(52551), nullptr, uint32_t(0)); });
(void)({ const Value t82914 = ({ const Value t82912 = ({ const Value t82910 = ({ const Value t82908 = z_41484; ({ const Value t82909[] = {add(X_41482, Value(1.6)), Value(1.2)}; invoke(t82908, NM(918), SITE(52552), t82909, uint32_t(2)); }); }); ({ const Value t82911[] = {Value((-1.0))}; invoke(t82910, NM(644), SITE(52553), t82911, uint32_t(1)); }); }); ({ const Value t82913[] = {TX(61), Value(20.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t82912, NM(922), SITE(52554), t82913, uint32_t(3)); }); }); invoke(t82914, NM(75), SITE(52555), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(6.2), listed({add(X_41482, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2776), (truthy(({ const Value t82915[] = {d_41478}; call(G.eased_5119, undefined, t82915, uint32_t(1)); })) ? TX(4412) : TX(4413))})}), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5667, "at", 1, {r_41483, Value(v_41481), d_41478, G16_41480, z_41484, X_41482}, 2))});
}
// function 161543
Value w5774(const Call& c) { (void)c;   const double R3_41884 = num(c.fn->held_()[0]);  Value p2_41896 = c[0]; 
return ({ const Value t83714 = p2_41896; ({ const Value t83715[] = {Value(0.0), Value(R3_41884), Value(0.4)}; invoke(t83714, NM(315), SITE(53079), t83715, uint32_t(3)); }); });
}
// make5 161856
Value f5855(Value id_42181, Value c2_42182) { Globals& G = *now_; 
if (truthy(({ const Value t84173 = ({ const bool t84171 = equal(id_42181, TX(3931)); !t84171 ? Value(t84171) : get(c2_42182, NM(554), SITE(53336)); }); !truthy(t84173) ? t84173 : ({ const Value t84172[] = {get(get(c2_42182, NM(554), SITE(53337)), NM(110), SITE(53338))}; call(G.stubs_1587, undefined, t84172, uint32_t(1)); }); }))) {
(void)(id_42181 = TX(4513));
}
Value G16_42183 = get(c2_42182, NM(425), SITE(53339)); Value own8_42184 = ({ Value t84175; t84175 = ({ const Value t84177 = ({ Value t84176 = G.OWN9_5122; element(t84176, get(c2_42182, NM(419), SITE(53340))); }); if (t84177.none()) goto L84174; const Value t84178 = get(t84177, NM(1976), SITE(53341)); if (t84178.none()) goto L84174; ({ const Value t84179[] = {id_42181, c2_42182, G.ACTS2_5158}; call(t84178, t84177, t84179, uint32_t(3)); }); }); L84174: t84175; });
if (truthy(own8_42184)) {
return own8_42184;
}
if (truthy(get(G16_42183, NM(1133), SITE(53342)))) {
{
if (truthy(({ const Value t84180 = listed({TX(1110), TX(2727), TX(2728), TX(3930), TX(2726)}); ({ const Value t84181[] = {id_42181}; invoke(t84180, NM(277), SITE(53343), t84181, uint32_t(1)); }); }))) {
return f5787(c2_42182, id_42181);
}
if (truthy(({ const Value t84182 = listed({TX(4513), TX(2385), TX(2375), TX(3931), TX(4518)}); ({ const Value t84183[] = {id_42181}; invoke(t84182, NM(277), SITE(53344), t84183, uint32_t(1)); }); }))) {
return ({ Obj* t84184 = object(2); copyInto(t84184, f5787(c2_42182, TX(3930))); t84184->put(NM(246), listed({listed({Value(1.0), get(c2_42182, NM(909), SITE(53345)), ({ const Value t84186 = ({ Value t84185 = made(SHAPE(992), {TX(2375), TX(2385), TX(3931), TX(4513)}); element(t84185, id_42181); }); truthy(t84186) ? t84186 : TX(4513); })})})); Value{t84184}; });
}
if (equal(id_42181, TX(2742))) {
{
Value a2_42185 = f5787(c2_42182, TX(1110));
return ({ Obj* t84187 = object(9); copyInto(t84187, a2_42185); t84187->put(NM(49), TX(2742)); t84187->put(NM(30), Value(1.0)); t84187->put(NM(58), Value(8.6)); t84187->put(NM(97), listed({Value(0.0), Value(8.6)})); t84187->put(NM(246), listed({listed({Value(0.8), get(c2_42182, NM(909), SITE(53346)), TX(2742)}), listed({Value(6.6), get(c2_42182, NM(909), SITE(53347)), TX(4084)})})); t84187->put(NM(932), listed({Value(5.6), Value(6.2)})); t84187->put(NM(2188), ({ Arr* t84188 = array(1); spread(t84188, ({ const Value t84191 = ({ const Value t84189 = get(a2_42185, NM(2188), SITE(53348)); ({ const Value t84190[] = {Value(function(w5856, "", 1, {}, 2))}; invoke(t84189, NM(52), SITE(53349), t84190, uint32_t(1)); }); }); ({ const Value t84192[] = {Value(function(w5857, "", 1, {}, 2))}; invoke(t84191, NM(16), SITE(53350), t84192, uint32_t(1)); }); })); Value{t84188}; })); t84187->put(NM(53), Value(function(w5858, "at", 1, {a2_42185, c2_42182}, 2))); Value{t84187}; });
}
}
}
}
return ({ const Value t84195 = ({ const Value t84194 = ({ Value t84193 = G.ACTS2_5158; element(t84193, id_42181); }); truthy(t84194) ? t84194 : get(G.ACTS2_5158, NM(2194), SITE(53351)); }); ({ const Value t84196[] = {c2_42182}; call(t84195, undefined, t84196, uint32_t(1)); }); });
}
// function 164447
Value w5926(const Call& c) { (void)c;      
return Value(0.3);
}
// planOf2 167023
Value f5980(Value raced2_42721, Value cups2_42722) { Globals& G = *now_; 
Value P14_42723 = made(SHAPE(1033), {Value(array()), listed({listed({Value(0.0), TX(2880)})}), Value(array()), listed({listed({Value(2.4), TX(4629), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_42724 = get(P14_42723, NM(552), SITE(54096));
Box* t_42725 = box(Value(0.55));
(void)({ const Value t85151 = H6_42724; ({ const Value t85152[] = {({ Arr* t85153 = array(3); t85153->push(Value(0.1)); spread(t85153, G.OFF4_5396); t85153->push(TX(4630)); Value{t85153}; })}; invoke(t85151, NM(2), SITE(54097), t85152, uint32_t(1)); }); });
{ double n3_42726 = ({ double t85155 = G.WEEKS2_5398; (t85155 - G.LEFT3_5399); });
for (; ({ double t85156 = n3_42726; (t85156 < G.WEEKS2_5398); }); (n3_42726 = (n3_42726 + 1.0))) {
{
const Value t85158 = listOf(({ const Value t85157[] = {Value(n3_42726)}; call(G.cell2_5402, undefined, t85157, uint32_t(1)); })); Value x_42727 = element(t85158, 0.0); Value y_42728 = element(t85158, 1.0); Value W8_42729 = element(t85158, 2.0); Value h4_42730 = element(t85158, 3.0); double a2_42731 = (num(W8_42729) * 0.3); double b_42732 = (num(h4_42730) * 0.28);
(void)({ const Value t85159 = H6_42724; ({ const Value t85160[] = {listed({t_42725->v, Value((num(x_42727) - a2_42731)), add(y_42728, Value(b_42732)), TX(4630)}), listed({add(t_42725->v, Value(0.15)), add(x_42727, Value(a2_42731)), Value((num(y_42728) - b_42732)), TX(4630)}), listed({add(t_42725->v, Value(0.24)), add(x_42727, Value(a2_42731)), add(y_42728, Value(b_42732)), TX(4630)}), listed({add(t_42725->v, Value(0.39)), Value((num(x_42727) - a2_42731)), Value((num(y_42728) - b_42732)), TX(4630)})}; invoke(t85159, NM(2), SITE(54098), t85160, uint32_t(4)); }); });
(void)({ const Value t85161 = get(P14_42723, NM(467), SITE(54099)); ({ const Value t85162[] = {listed({t_42725->v, Value(n3_42726)})}; invoke(t85161, NM(2), SITE(54100), t85162, uint32_t(1)); }); });
(void)({ const Value t85163 = get(P14_42723, NM(2115), SITE(54101)); ({ const Value t85164[] = {listed({t_42725->v, TX(4520), Value(4.0), Value(0.75), Value(0.0), add(t_42725->v, Value(0.16))}), listed({add(t_42725->v, Value(0.24)), TX(4520), Value(3.0), Value(0.75), Value(0.0), add(t_42725->v, Value(0.4))})}; invoke(t85163, NM(2), SITE(54102), t85164, uint32_t(2)); }); });
(void)(t_42725->v = ({ Value t85165 = t_42725->v; add(t85165, Value(G.STEP12_5400)); }));
}
} }
(void)(t_42725->v = add(t_42725->v, Value(0.05)));
(void)({ const Value t85166 = H6_42724; ({ const Value t85167[] = {({ Arr* t85168 = array(3); t85168->push(t_42725->v); spread(t85168, G.OFF4_5396); t85168->push(Value(0.0)); Value{t85168}; })}; invoke(t85166, NM(2), SITE(54103), t85167, uint32_t(1)); }); });
if (truthy(raced2_42721)) {
{
(void)({ const Value t85169 = H6_42724; ({ const Value t85170[] = {({ Arr* t85171 = array(3); t85171->push(add(t_42725->v, Value(0.05))); spread(t85171, G.OFF4_5396); t85171->push(TX(4631)); Value{t85171}; }), listed({add(t_42725->v, Value(0.7)), add(element(G.NAIL_5395, 0.0), Value(0.004)), add(element(G.NAIL_5395, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_42725->v, Value(1.0)), add(element(G.NAIL_5395, 0.0), Value(0.05)), add(element(G.NAIL_5395, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t85172 = array(3); t85172->push(add(t_42725->v, Value(1.4))); spread(t85172, G.OFF4_5396); t85172->push(Value(0.0)); Value{t85172}; })}; invoke(t85169, NM(2), SITE(54104), t85170, uint32_t(4)); }); });
(void)({ const Value t85173 = add(t_42725->v, Value(0.7)); set(P14_42723, NM(2284), t85173, SITE(54105)); t85173; });
(void)({ const Value t85174 = get(P14_42723, NM(2115), SITE(54106)); ({ const Value t85175[] = {listed({get(P14_42723, NM(2284), SITE(54107)), TX(693), Value(2.0), Value(0.9)}), listed({add(get(P14_42723, NM(2284), SITE(54108)), Value(0.05)), TX(4408), Value((-5.0)), Value(0.9)})}; invoke(t85174, NM(2), SITE(54109), t85175, uint32_t(2)); }); });
(void)(t_42725->v = add(t_42725->v, Value(1.4)));
}
}
if (truthy(cups2_42722)) {
{
(void)({ const Value t85176 = H6_42724; ({ const Value t85177[] = {({ Arr* t85178 = array(3); t85178->push(add(t_42725->v, Value(0.1))); spread(t85178, G.OFF4_5396); t85178->push(TX(623)); Value{t85178}; }), listed({add(t_42725->v, Value(1.1)), add(element(G.CUP_5397, 0.0), Value(0.04)), add(element(G.CUP_5397, 1.0), Value(0.012)), TX(623)}), listed({add(t_42725->v, Value(1.3)), add(element(G.CUP_5397, 0.0), Value(0.04)), element(G.CUP_5397, 1.0), Value(0.0)}), listed({add(t_42725->v, Value(1.55)), add(element(G.CUP_5397, 0.0), Value(0.1)), add(element(G.CUP_5397, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t85179 = array(3); t85179->push(add(t_42725->v, Value(2.1))); spread(t85179, G.OFF4_5396); t85179->push(Value(0.0)); Value{t85179}; })}; invoke(t85176, NM(2), SITE(54110), t85177, uint32_t(5)); }); });
(void)({ const Value t85180 = add(t_42725->v, Value(1.3)); set(P14_42723, NM(179), t85180, SITE(54111)); t85180; });
(void)({ const Value t85181 = get(P14_42723, NM(2115), SITE(54112)); ({ const Value t85182[] = {listed({get(P14_42723, NM(179), SITE(54113)), TX(4403), Value((-2.0)), Value(0.4)})}; invoke(t85181, NM(2), SITE(54114), t85182, uint32_t(1)); }); });
(void)(t_42725->v = add(t_42725->v, Value(2.1)));
(void)({ const Value t85183 = t_42725->v; set(P14_42723, NM(1206), t85183, SITE(54115)); t85183; });
(void)({ const Value t85184 = G.FIRE_5404; ({ const Value t85185[] = {Value(function(w5981, "", 2, {P14_42723, Value(reinterpret_cast<uint64_t>(t_42725), 0)}, 2))}; invoke(t85184, NM(21), SITE(54116), t85185, uint32_t(1)); }); });
(void)({ const Value t85186 = get(P14_42723, NM(2115), SITE(54117)); ({ const Value t85187[] = {listed({add(t_42725->v, Value(0.7)), TX(791), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t85186, NM(2), SITE(54118), t85187, uint32_t(1)); }); });
(void)(t_42725->v = add(t_42725->v, Value(5.6)));
}
} else {
{
(void)({ const Value t85188 = get(P14_42723, NM(2115), SITE(54119)); ({ const Value t85189[] = {listed({add(t_42725->v, Value(0.9)), TX(4379), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t85188, NM(2), SITE(54120), t85189, uint32_t(1)); }); });
(void)(t_42725->v = add(t_42725->v, Value(2.2)));
}
}
(void)({ const double t85190 = Jmax(num(t_42725->v), 8.4); set(P14_42723, NM(75), Value(t85190), SITE(54121)); t85190; });
return P14_42723;
}
// metric 477
Value w6160(const Call& c) { (void)c;     Value car3_43304 = c[0]; 
return listed({listed({TX(2659), listed({listed({TX(2709), TX(2668), TX(2669), Value(0.0), get(car3_43304, NM(2306), SITE(56937))}), listed({TX(5042), TX(2671), TX(2672), Value(0.0), get(car3_43304, NM(2307), SITE(56938)), Value(0.0), Value(0.0), Value(((-num(get(car3_43304, NM(2307), SITE(56939)))) * 0.3))}), listed({TX(5043), TX(5044), TX(5045), Value(1.0), Value((equal(get(car3_43304, NM(2020), SITE(56940)), TX(3028)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5046), TX(5047), TX(5045), Value(0.0), get(car3_43304, NM(2308), SITE(56941))}), listed({TX(5048), TX(5049), TX(4815), Value(0.0), Value((equal(get(car3_43304, NM(2020), SITE(56942)), TX(3028)) ? 130.0 : 300.0))}), listed({TX(5050), TX(5051), TX(5052), Value(1.0), Value(40.0)}), listed({TX(5053), TX(5054), TX(4815), Value(1.0), Value(50.0)}), listed({TX(4242), TX(5055), TX(4242), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5056), ({ Arr* t87813 = array(6); t87813->push((equal(get(car3_43304, NM(2020), SITE(56946)), TX(3028)) ? listed({TX(1211), TX(5057), TX(1211), Value(2.0), Value(1.1)}) : listed({TX(4902), TX(5058), TX(4902), Value(2.0), Value((num(get(car3_43304, NM(1913), SITE(56943))) * 1.8)), Value((num(get(car3_43304, NM(1913), SITE(56944))) * 1.12)), Value((num(get(car3_43304, NM(1913), SITE(56945))) * 1.35))}))); spread(t87813, (equal(get(car3_43304, NM(2020), SITE(56947)), TX(2726)) ? listed({listed({TX(5059), TX(5060), TX(5061), Value(0.0), Value(170.0)})}) : Value(array()))); t87813->push(listed({TX(2482), TX(5062), TX(5063), Value(0.0), Value((num(get(car3_43304, NM(2306), SITE(56948))) * 1.25))})); t87813->push(listed({TX(40), TX(5064), TX(5063), Value(1.0), Value((num(get(car3_43304, NM(2306), SITE(56949))) * 0.09))})); t87813->push(listed({TX(5065), TX(5066), TX(4988), Value(1.0), ({ const Value t87817 = ({ Value t87815; t87815 = ({ const Value t87816 = get(car3_43304, NM(518), SITE(56950)); if (t87816.none()) goto L87814; get(t87816, NM(288), SITE(56951)); }); L87814: t87815; }); truthy(t87817) ? t87817 : Value(60.0); })})); spread(t87813, (less(({ Value t87819; t87819 = ({ const Value t87820 = get(car3_43304, NM(2116), SITE(56952)); if (t87820.none()) goto L87818; get(t87820, NM(2050), SITE(56953)); }); L87818: t87819; }), Value(0.0), 1) ? listed({listed({TX(814), TX(5067), TX(4815), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t87813}; })}), listed({TX(3225), ({ const Value t87821 = listed({listed({TX(5068), TX(5069), TX(4965), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5070), TX(5071), TX(4965), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5072), TX(5073), TX(5045), Value(1.0), Value(7.0)}), listed({TX(5074), TX(5075), TX(4965), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t87822[] = {Value(function(w6161, "", 1, {car3_43304}, 2))}; invoke(t87821, NM(52), SITE(56954), t87822, uint32_t(1)); }); })}), listed({TX(5076), listed({listed({TX(5077), TX(5078), TX(5079), Value(0.0), get(car3_43304, NM(2310), SITE(56955))}), listed({TX(2748), TX(5080), TX(4815), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5081), TX(4847), TX(4965), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5082), TX(5083), TX(5084), Value(0.0), get(car3_43304, NM(1844), SITE(56956))}), listed({TX(5085), TX(5086), TX(5087), Value(0.0), Value(900.0)})})}), listed({TX(5088), listed({listed({TX(1356), TX(5089), TX(1356), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5090), TX(5091), TX(4965), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5092), TX(5093), TX(4965), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3094), TX(5094), TX(4815), Value(0.0), Value(100.0)})})})});
}
// c2 502
Value f6163(Value v_43316, Value unit3_43308) { Globals& G = *now_; 
return ({ const Value t87843 = G.U_21; ({ const Value t87844[] = {unit3_43308, v_43316}; invoke(t87843, NM(302), SITE(56967), t87844, uint32_t(2)); }); });
}
// function 915
Value w6228(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43587 = c.fn->held_()[0]; const Value w_43574 = c.fn->held_()[1]; const Value h4_43575 = c.fn->held_()[2];  Value n4_43589 = c[0]; Value i_43590 = c[1]; 
return ({ const Value t88432[] = {q2_43587, n4_43589, Value(((num(add(i_43590, Value(0.5))) / 4.0) * num(w_43574))), Value((num(h4_43575) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57482)), TX(11)}; call(G.label_52, undefined, t88432, uint32_t(7)); });
}
// back 1411
Value w6291(const Call& c) { (void)c;   const Value SOFT8_43702 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1];  Value p_43909 = c[0]; Value S37_43910 = c[1]; 
(void)({ const Value t89090 = p_43909; ({ const Value t89091[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t89092 = p_43909; ({ const Value t89093[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5297), TX(5298), TX(5299)}; invoke(t89092, NM(1062), SITE(57933), t89093, uint32_t(7)); }); }), TX(5300), Value(1.2)}; invoke(t89090, NM(82), SITE(57934), t89091, uint32_t(8)); }); });
(void)({ const Value t89094 = p_43909; ({ const Value t89095[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4057)}; invoke(t89094, NM(82), SITE(57935), t89095, uint32_t(6)); }); });
{ double i_43911 = 0.0;
for (; (i_43911 < 16.0); (i_43911 = (i_43911 + 1.0))) {
(void)({ const Value t89097 = p_43909; ({ const Value t89098[] = {Value((66.0 + (i_43911 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5300)}; invoke(t89097, NM(82), SITE(57936), t89098, uint32_t(6)); }); });
} }
(void)({ const Value t89099 = p_43909; ({ const Value t89100[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t89101 = p_43909; ({ const Value t89102[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5301), TX(5302), TX(5303)}; invoke(t89101, NM(1062), SITE(57937), t89102, uint32_t(7)); }); }), TX(5304), Value(1.4)}; invoke(t89099, NM(278), SITE(57938), t89100, uint32_t(5)); }); });
(void)({ const Value t89103 = p_43909; ({ const Value t89104[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5305)}; invoke(t89103, NM(231), SITE(57939), t89104, uint32_t(4)); }); });
(void)({ const Value t89105 = p_43909; ({ const Value t89106[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5306), TX(5307)}; invoke(t89105, NM(683), SITE(57940), t89106, uint32_t(5)); }); });
(void)({ const Value t89107 = p_43909; ({ const Value t89108[] = {S37_43910, Value(68.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5308), TX(5308), TX(5309)}), TX(5310)})}; invoke(t89107, NM(2508), SITE(57941), t89108, uint32_t(3)); }); });
(void)({ const Value t89109 = p_43909; ({ const Value t89110[] = {S37_43910, get(S37_43910, NM(1097), SITE(57942)), get(S37_43910, NM(288), SITE(57943)), Value(69.0), Value(2.6), TX(5310)}; invoke(t89109, NM(901), SITE(57944), t89110, uint32_t(6)); }); });
(void)({ const Value t89111 = p_43909; ({ const Value t89112[] = {S37_43910, Value(49.0), Value(14.0), TX(5308), made(SHAPE(1112), {SOFT8_43702, TX(5310)})}; invoke(t89111, NM(2509), SITE(57945), t89112, uint32_t(5)); }); });
(void)({ const Value t89113 = p_43909; ({ const Value t89114[] = {add(TX(5268), get(S37_43910, NM(2510), SITE(57946))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5311)}; invoke(t89113, NM(596), SITE(57947), t89114, uint32_t(5)); }); });
(void)({ const Value t89115 = p_43909; ({ const Value t89116[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t89117 = p_43909; ({ const Value t89118[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5301), TX(5312)}; invoke(t89117, NM(1062), SITE(57948), t89118, uint32_t(6)); }); }), TX(5304), Value(1.2)}; invoke(t89115, NM(82), SITE(57949), t89116, uint32_t(8)); }); });
(void)({ const Value t89119 = p_43909; ({ const Value t89120[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89119, NM(82), SITE(57950), t89120, uint32_t(7)); }); });
{ double i_43912 = 0.0;
for (; (i_43912 <= 4.0); (i_43912 = (i_43912 + 1.0))) {
(void)({ const Value t89122 = p_43909; ({ const Value t89123[] = {((i_43912 == 4.0) ? TX(5310) : TX(5308)), Value(1.4), Value(80.0), Value(((-64.0) + (i_43912 * 19.0))), Value(87.0), Value(((-64.0) + (i_43912 * 19.0)))}; invoke(t89122, NM(48), SITE(57951), t89123, uint32_t(6)); }); });
} }
(void)({ const Value t89124 = p_43909; ({ const Value t89125[] = {TX(5273), Value(87.0), Value(22.0), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(28.0)})}; invoke(t89124, NM(596), SITE(57952), t89125, uint32_t(6)); }); });
(void)({ const Value t89126 = p_43909; ({ const Value t89127[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89126, NM(82), SITE(57953), t89127, uint32_t(7)); }); });
(void)({ const Value t89128 = p_43909; ({ const Value t89129[] = {TX(5250), Value(114.0), Value((-21.0)), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(24.0)})}; invoke(t89128, NM(596), SITE(57954), t89129, uint32_t(6)); }); });
{ double i_43913 = 0.0;
for (; (i_43913 < 3.0); (i_43913 = (i_43913 + 1.0))) {
{
Value a2_43914 = ({ const Value t89131[] = {Value(((-38.0) + (i_43913 * 38.0)))}; call(clk2_43684, undefined, t89131, uint32_t(1)); });
(void)({ const Value t89132 = p_43909; ({ const Value t89133[] = {TX(5308), Value(1.4), Value((114.0 + (std::cos(num(a2_43914)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_43914)) * 26.0))), Value((114.0 + (std::cos(num(a2_43914)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_43914)) * 20.0)))}; invoke(t89132, NM(48), SITE(57955), t89133, uint32_t(6)); }); });
}
} }
return undefined;
}
// sign 3926
Value w6459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45086 = c[0]; Value px3_45087 = c[1]; Value py2_45088 = c[2]; Value h4_45089 = c[3]; Value c2_45090 = c[4]; 
if (truthy(({ const Value t91931 = self; ({ const Value t91932[] = {px3_45087, py2_45088}; invoke(t91931, NM(928), SITE(59593), t91932, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45091 = get(self, NM(7), SITE(59594)); double w_45092 = ({ double t91933 = (num(h4_45089) * 0.1); Jmax(t91933, (0.9 / num(get(self, NM(135), SITE(59595))))); });
(void)({ const Value t91935 = ({ const Value t91934 = TX(82); set(x_45091, NM(156), t91934, SITE(59596)); t91934; }); set(x_45091, NM(157), t91935, SITE(59597)); t91935; });
(void)({ const Value t91936 = c2_45090; set(x_45091, NM(158), t91936, SITE(59598)); t91936; });
(void)({ const double t91937 = w_45092; set(x_45091, NM(162), Value(t91937), SITE(59599)); t91937; });
(void)({ const Value t91938 = G.icons_105; const Value t91939 = element(t91938, k_45086); ({ const Value t91940[] = {self, px3_45087, py2_45088, h4_45089, c2_45090, Value(w_45092)}; call(t91939, t91938, t91940, uint32_t(6)); }); });
(void)({ const Value t91941 = TX(666); set(x_45091, NM(157), t91941, SITE(59600)); t91941; });
(void)({ const Value t91942 = TX(1342); set(x_45091, NM(156), t91942, SITE(59601)); t91942; });
return undefined;
}
// rnd5 4202
double f6489(Box* s2_45304) { 
return (num((s2_45304->v = Value(Jmod((num(s2_45304->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// over 4444
Value w6522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45504 = c[0]; Value Y_45505 = c[1]; 
return ({ const Value t92646 = get(self, NM(32), SITE(60067)); ({ const Value t92647[] = {Value(function(w6523, "", 1, {X_45504, Y_45505}, 2))}; invoke(t92646, NM(55), SITE(60068), t92647, uint32_t(1)); }); });
}
// two 4489
Value w6537(const Call& c) { (void)c;     Value D9_45539 = c[0]; 
return (equal(get(get(D9_45539, NM(930), SITE(60115)), NM(2020), SITE(60116)), TX(3028)) ? TX(5783) : TX(5145));
}
// live 4887
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value p_45699 = c[0]; Value S37_45700 = c[1]; Value D9_45701 = c[2]; Value v_45702 = c[3]; 
Value t_45703 = get(v_45702, NM(122), SITE(60484));
for (Walk t93299(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t93301[] = {t_45703}; call(G.oilP_114, undefined, t93301, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t93302[] = {t_45703}; call(G.oilT_115, undefined, t93302, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t93303[] = {t_45703, D9_45701}; call(G.press_118, undefined, t93303, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t93304[] = {t_45703}; call(G.water_116, undefined, t93304, uint32_t(1)); })})})); t93299.next();) { const Value t93300 = listOf(t93299.now()); Value px3_45704 = element(t93300, 0.0); Value py2_45705 = element(t93300, 1.0); Value f3_45706 = element(t93300, 2.0);
{
(void)({ const Value t93305 = p_45699; ({ const Value t93306[] = {px3_45704, py2_45705, ({ const Value t93307[] = {Value(((-116.0) + (232.0 * num(({ const Value t93308[] = {f3_45706}; call(G.clamp2_96, undefined, t93308, uint32_t(1)); })))))}; call(G.clk_97, undefined, t93307, uint32_t(1)); }), TX(5207), Value(18.5), Value(3.2), TX(5889), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93305, NM(552), SITE(60485), t93306, uint32_t(9)); }); });
(void)({ const Value t93309 = p_45699; ({ const Value t93310[] = {px3_45704, py2_45705, Value(5.0), TX(5472)}; invoke(t93309, NM(231), SITE(60486), t93310, uint32_t(4)); }); });
}
}
(void)({ const Value t93311 = p_45699; ({ const Value t93312[] = {get(v_45702, NM(35), SITE(60487)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t93313 = v_45702; ({ const Value t93314[] = {TX(5922), TX(5923)}; invoke(t93313, NM(239), SITE(60488), t93314, uint32_t(2)); }); }), ({ Obj* t93315 = object(2); copyInto(t93315, G.BOLD_130); t93315->put(NM(2462), Value(20.0)); Value{t93315}; })}; invoke(t93311, NM(2507), SITE(60489), t93312, uint32_t(6)); }); });
(void)({ const Value t93316 = p_45699; ({ const Value t93317[] = {get(v_45702, NM(899), SITE(60490)), Value(3.0), Value(84.5), Value(13.0), TX(5922), ({ Obj* t93318 = object(2); copyInto(t93318, G.SANS_126); t93318->put(NM(2462), Value(26.0)); Value{t93318}; })}; invoke(t93316, NM(2507), SITE(60491), t93317, uint32_t(6)); }); });
(void)({ const Value t93319 = p_45699; ({ const Value t93320[] = {get(v_45702, NM(2516), SITE(60492)), Value(30.0), Value(85.0), Value(7.0), TX(5922), made(SHAPE(1163), {Value(22.0), Value(700.0)})}; invoke(t93319, NM(37), SITE(60493), t93320, uint32_t(6)); }); });
(void)({ const Value t93321 = p_45699; ({ const Value t93322[] = {Value(0.0), Value((-8.0)), ({ const Value t93323 = p_45699; ({ const Value t93324[] = {S37_45700, get(v_45702, NM(0), SITE(60494))}; invoke(t93323, NM(1385), SITE(60495), t93324, uint32_t(2)); }); }), TX(5178), Value(74.0), Value(5.6), TX(5924), Value(0.0)}; invoke(t93321, NM(552), SITE(60496), t93322, uint32_t(8)); }); });
(void)({ const Value t93325 = p_45699; ({ const Value t93326[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1710)}; invoke(t93325, NM(231), SITE(60497), t93326, uint32_t(4)); }); });
(void)({ const Value t93327 = p_45699; ({ const Value t93328[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5925)}; invoke(t93327, NM(47), SITE(60498), t93328, uint32_t(5)); }); });
return undefined;
}
// top 5100
Value w6579(const Call& c) { (void)c;     Value f3_45765 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_45765) * 1.9))), 1.7))));
}
// live 5665
Value w6622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46024 = c[0]; Value S37_46025 = c[1]; Value D9_46026 = c[2]; Value v_46027 = c[3]; 
(void)({ const Value t94478 = self; ({ const Value t94479[] = {p_46024, S37_46025, Value(function(w6623, "", 1, {v_46027}, 2))}; invoke(t94478, NM(175), SITE(61211), t94479, uint32_t(3)); }); });
(void)({ const Value t94480 = p_46024; ({ const Value t94481[] = {get(v_46027, NM(35), SITE(61212)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t94482 = v_46027; ({ const Value t94483[] = {TX(6131), TX(6141)}; invoke(t94482, NM(239), SITE(61213), t94483, uint32_t(2)); }); }), TX(6142), made(SHAPE(1146), {Value(40.0), Value(0.06)})}; invoke(t94480, NM(2515), SITE(61214), t94481, uint32_t(7)); }); });
(void)({ const Value t94484 = p_46024; ({ const Value t94485[] = {get(v_46027, NM(899), SITE(61215)), Value((-64.0)), Value(36.0), Value(21.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t94484, NM(2515), SITE(61216), t94485, uint32_t(7)); }); });
(void)({ const Value t94486 = p_46024; ({ const Value t94487[] = {get(v_46027, NM(2516), SITE(61217)), Value((-39.0)), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94486, NM(37), SITE(61218), t94487, uint32_t(6)); }); });
(void)({ const Value t94488 = p_46024; ({ const Value t94489[] = {get(v_46027, NM(2539), SITE(61219)), Value(64.0), Value(36.0), Value(17.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t94488, NM(2515), SITE(61220), t94489, uint32_t(7)); }); });
(void)({ const Value t94490 = p_46024; ({ const Value t94491[] = {TX(5173), Value(39.0), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94490, NM(37), SITE(61221), t94491, uint32_t(6)); }); });
(void)({ const Value t94492 = p_46024; ({ const Value t94493[] = {(truthy(get(v_46027, NM(101), SITE(61225))) ? Value(Jround(num(({ const Value t94494 = G.U_21; ({ const Value t94495[] = {TX(4965), get(get(v_46027, NM(122), SITE(61222)), NM(2514), SITE(61223))}; invoke(t94494, NM(302), SITE(61224), t94495, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94492, NM(2515), SITE(61226), t94493, uint32_t(7)); }); });
(void)({ const Value t94496 = p_46024; ({ const Value t94497[] = {(truthy(get(v_46027, NM(101), SITE(61230))) ? Value(Jround(num(({ const Value t94498 = G.U_21; ({ const Value t94499[] = {TX(4965), get(get(v_46027, NM(122), SITE(61227)), NM(2322), SITE(61228))}; invoke(t94498, NM(302), SITE(61229), t94499, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94496, NM(2515), SITE(61231), t94497, uint32_t(7)); }); });
for (Walk t94500(listed({Value((-1.0)), Value(1.0)})); t94500.next();) { Value m3_46029 = t94500.now();
(void)({ const Value t94501 = p_46024; ({ const Value t94502[] = {Value((num(m3_46029) * 118.0)), Value((-58.0)), Value(8.0), TX(6143), get(v_46027, NM(242), SITE(61232)), TX(6144)}; invoke(t94501, NM(257), SITE(61233), t94502, uint32_t(6)); }); });
}
return undefined;
}
// low 5713
Value w6631(const Call& c) { (void)c; Value self = c.self;    Value p_46051 = c[0]; Value f3_46052 = c[1]; Value c2_46053 = c[2]; 
Value x_46054 = add(({ const Value t94543 = self; ({ const Value t94544[] = {f3_46052}; invoke(t94543, NM(83), SITE(61260), t94544, uint32_t(1)); }); }), Value(8.0)); Value y_46055 = add(({ const Value t94545 = self; ({ const Value t94546[] = {f3_46052}; invoke(t94545, NM(241), SITE(61261), t94546, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t94547 = p_46051; ({ const Value t94548[] = {listed({Value((num(x_46054) - 4.0)), add(y_46055, Value(1.6)), add(x_46054, Value(4.2)), Value((num(y_46055) - 3.0)), add(x_46054, Value(2.8)), add(y_46055, Value(3.0)), Value((num(x_46054) - 5.4)), add(y_46055, Value(7.6))})}; invoke(t94547, NM(244), SITE(61262), t94548, uint32_t(1)); }); });
(void)({ const Value t94549 = c2_46053; set(get(p_46051, NM(7), SITE(61263)), NM(25), t94549, SITE(61264)); t94549; });
(void)({ const Value t94550 = get(p_46051, NM(7), SITE(61265)); invoke(t94550, NM(161), SITE(61266), nullptr, uint32_t(0)); });
return undefined;
}
// hole5 5748
Value f6637(Value x_46072, Value y_46073, Value r_46074, Value p_46068) { 
(void)({ const Value t94594 = p_46068; ({ const Value t94595[] = {x_46072, y_46073, add(r_46074, Value(6.0)), ({ const Value t94596 = p_46068; ({ const Value t94597[] = {Value(0.0), Value(((num(y_46073) - num(r_46074)) - 6.0)), Value(0.0), add(add(y_46073, r_46074), Value(6.0)), TX(6164), TX(6163)}; invoke(t94596, NM(1062), SITE(61301), t94597, uint32_t(6)); }); })}; invoke(t94594, NM(231), SITE(61302), t94595, uint32_t(4)); }); });
(void)({ const Value t94598 = p_46068; ({ const Value t94599[] = {x_46072, y_46073, add(r_46074, Value(1.5)), TX(6162)}; invoke(t94598, NM(231), SITE(61303), t94599, uint32_t(4)); }); });
(void)({ const Value t94600 = p_46068; ({ const Value t94601[] = {x_46072, y_46073, r_46074, TX(6165), TX(6166)}; invoke(t94600, NM(683), SITE(61304), t94601, uint32_t(5)); }); });
return undefined;
}
// T 5895
Value w6649(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46128 = c[0]; 
return Value(({ double t94808 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t94807 = Jmin(1.0, (num(f3_46128) * 1.12)); (t94807 * G.PI_94); }) / 2.0)), 1.6))); (t94808 + ((10.0 * Jmax(0.0, (num(f3_46128) - 0.86))) * 7.0)); }));
}
// pos 6201
Value w6692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46287 = c[0]; Value r_46288 = c[1]; 
return listed({({ const Value t95254 = self; ({ const Value t95255[] = {({ const Value t95256[] = {Value((num(r_46288) / num(get(S37_46287, NM(288), SITE(61730)))))}; call(G.clamp2_96, undefined, t95256, uint32_t(1)); })}; invoke(t95254, NM(83), SITE(61731), t95255, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// bare 6445
Value w6715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t95569 = ({ const Value t95568 = get(G.EYE_73, NM(1783), SITE(61952)); !truthy(t95568) ? t95568 : Value(!truthy(get(self, NM(30), SITE(61953)))); }); !truthy(t95569) ? t95569 : Value(less(global(NM(10), SITE(61954)), Value(520.0), 2)); });
}
// quiet 6450
Value w6716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_46381 = get(self, NM(217), SITE(61955));
return Value((((((less(get(G.EYE_73, NM(30), SITE(61956)), Value(0.0), 1) && !truthy(get(self, NM(30), SITE(61957)))) && less(global(NM(10), SITE(61958)), Value(520.0), 2)) && !truthy(get(D9_46381, NM(1954), SITE(61959)))) && !truthy(get(D9_46381, NM(2536), SITE(61960)))) && !truthy(({ const Value t95570 = G.DIGITAL_142; ({ const Value t95571[] = {({ const Value t95572 = G.DIALS_134; ({ const Value t95573[] = {D9_46381}; invoke(t95572, NM(357), SITE(61961), t95573, uint32_t(1)); }); })}; invoke(t95570, NM(57), SITE(61962), t95571, uint32_t(1)); }); }))));
}
// ink 6605
Value w6727(const Call& c) { (void)c;   const Value t_46436 = c.fn->held_()[0];  Value a2_46492 = c[0]; Value b_46493 = c[1]; 
return (truthy(get(t_46436, NM(2388), SITE(62287))) ? b_46493 : a2_46492);
}
// reach 7403
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value i_46853 = c[0]; 
Value l_46854 = ({ const Value t96522 = ({ const Value t96521[] = {i_46853}; call(G.norm_181, undefined, t96521, uint32_t(1)); }); ({ const Value t96523[] = {Value(function(w6810, "", 1, {}, 2))}; invoke(t96522, NM(52), SITE(62907), t96523, uint32_t(1)); }); });
return (truthy(lengthOf(l_46854, SITE(62914))) ? listed({({ const Value t96524 = global(NM(14), SITE(62908)); ({ Arr* t96525 = array(1); spread(t96525, ({ const Value t96526 = l_46854; ({ const Value t96527[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t96526, NM(16), SITE(62909), t96527, uint32_t(1)); }); })); const Value t96525r = invoke(t96524, NM(287), SITE(62910), t96525->a, uint32_t(t96525->n)); keep(t96525); t96525r; }); }), ({ const Value t96528 = global(NM(14), SITE(62911)); ({ Arr* t96529 = array(1); spread(t96529, ({ const Value t96530 = l_46854; ({ const Value t96531[] = {Value(function(w6813, "", 1, {}, 2))}; invoke(t96530, NM(16), SITE(62912), t96531, uint32_t(1)); }); })); const Value t96529r = invoke(t96528, NM(288), SITE(62913), t96529->a, uint32_t(t96529->n)); keep(t96529); t96529r; }); })}) : null);
}
// function 8035
Value w6895(const Call& c) { (void)c;     Value q2_47269 = c[0]; 
return ({ const Value t97577 = ({ const Value t97574 = ({ Value t97569; t97569 = ({ const Value t97570 = q2_47269; if (t97570.none()) goto L97568; get(t97570, NM(1491), SITE(63954)); }); L97568: t97569; }); truthy(t97574) ? t97574 : ({ Value t97572; t97572 = ({ const Value t97573 = q2_47269; if (t97573.none()) goto L97571; get(t97573, NM(2597), SITE(63955)); }); L97571: t97572; }); }); truthy(t97577) ? t97577 : (equal(Value(kindOf(q2_47269)), TX(98)) ? ({ const Value t97575 = global(NM(2598), SITE(63956)); ({ const Value t97576[] = {q2_47269}; invoke(t97575, NM(2599), SITE(63957), t97576, uint32_t(1)); }); }) : Value(toStr(q2_47269))); });
}
// function 8220
Value w6925(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_47341 = c[0]; 
if (!truthy(get(r_47341, NM(1215), SITE(64230)))) {
throw Thrown{get(r_47341, NM(2635), SITE(64231))};
}
(void)({ const double t97853 = 0.0; set(self, NM(2574), Value(t97853), SITE(64232)); t97853; });
return undefined;
}
// span 8298
Value w6934(const Call& c) { (void)c;     Value map_47354 = c[0]; Value from3_47355 = c[1]; Value to_47356 = c[2]; Value size2_47357 = c[3]; Value f3_47358 = c[4]; 
double n3_47359 = 0.0; Value a2_47360 = Value(0.0);
{ double k_47361 = std::floor((num(from3_47355) / num(size2_47357)));
for (; ({ double t97913 = k_47361; (t97913 < std::floor((num(to_47356) / num(size2_47357)))); }); (k_47361 = (k_47361 + 1.0))) {
{
(n3_47359 = (n3_47359 + 1.0));
Value q2_47362 = ({ const Value t97914 = map_47354; ({ const Value t97915[] = {Value(k_47361)}; invoke(t97914, NM(176), SITE(64292), t97915, uint32_t(1)); }); });
if (truthy(q2_47362)) {
(void)(a2_47360 = ({ Value t97917 = a2_47360; add(t97917, (truthy(f3_47358) ? ({ const Value t97916[] = {q2_47362}; call(f3_47358, undefined, t97916, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_47359) ? ({ Value t97918 = a2_47360; (num(t97918) / n3_47359); }) : 1.0));
}
// parts2 8313
Value w6936(const Call& c) { Globals& G = *now_; (void)c;     Value A3_47366 = c[0]; Value s2_47367 = c[1]; Value key7_47368 = c[2]; 
if (!truthy(A3_47366)) {
return G.START_208;
}
Value M7_47369 = get(A3_47366, NM(1667), SITE(64296)); Value sky2_47370 = get(M7_47369, NM(321), SITE(64297)); double land_47371 = ({ double t97923 = (0.67 * num(({ const Value t97921[] = {get(M7_47369, NM(197), SITE(64298)), Value((num(s2_47367) - 30.0)), add(s2_47367, Value(700.0)), Value(100.0)}; call(G.span_212, undefined, t97921, uint32_t(4)); }))); (t97923 + (0.33 * num(({ const Value t97922[] = {get(M7_47369, NM(621), SITE(64299)), Value((num(s2_47367) - 30.0)), add(s2_47367, Value(700.0)), Value(200.0)}; call(G.span_212, undefined, t97922, uint32_t(4)); })))); }); bool up6_47372 = less(get(M7_47369, NM(2616), SITE(64300)), Value(0.0), 1);
Value v_47373 = listed({Value((equal(get(M7_47369, NM(2636), SITE(64301)), null) ? 0.0 : 1.0)), Value((up6_47372 ? land_47371 : 0.0)), (up6_47372 ? ({ const Value t97924[] = {get(M7_47369, NM(197), SITE(64302)), Value((num(s2_47367) - 30.0)), add(s2_47367, Value(260.0)), Value(100.0), G.built_213}; call(G.span_212, undefined, t97924, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_47370) ? 0.0 : (truthy(element(get(sky2_47370, NM(135), SITE(64304)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t97925 = get(sky2_47370, NM(2637), SITE(64303)); truthy(t97925) ? t97925 : Value(0.0); })))))), Value((truthy(({ Value t97927; t97927 = ({ const Value t97930 = ({ const Value t97928 = get(M7_47369, NM(1391), SITE(64305)); ({ const Value t97929[] = {key7_47368}; invoke(t97928, NM(176), SITE(64306), t97929, uint32_t(1)); }); }); if (t97930.none()) goto L97926; get(t97930, NM(531), SITE(64307)); }); L97926: t97927; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_47366, NM(4), SITE(64308)), NM(92), SITE(64309)))) {
return ({ const Value t97931 = G.WORDS_207; ({ const Value t97932[] = {Value(function(w6937, "", 2, {v_47373}, 2))}; invoke(t97931, NM(16), SITE(64310), t97932, uint32_t(1)); }); });
}
return ({ const Value t97933 = G.WORDS_207; ({ const Value t97934[] = {Value(function(w6938, "", 2, {v_47373}, 2))}; invoke(t97933, NM(16), SITE(64311), t97934, uint32_t(1)); }); });
}
// noon 9141
Value w7014(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_285;
}
// each 9793
Value w7058(const Call& c) { (void)c;     Value a2_48033 = c[0]; Value n3_48034 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_48033))), (1.0 / num(n3_48034)))));
}
// inside2 9957
Value w7066(const Call& c) { (void)c;     Value l_48060 = c[0]; Value x_48061 = c[1]; Value y_48062 = c[2]; 
bool q2_48063 = false;
{ double i_48064 = 0.0; double j_48065 = (num(lengthOf(l_48060, SITE(65284))) - 1.0);
for (; ({ double t99175 = i_48064; less(Value(t99175), lengthOf(l_48060, SITE(65285)), 0); }); (void)(j_48065 = ({ const double t99173 = i_48064; i_48064 = (t99173 + 1.0); t99173; }))) {
if ((({ bool t99176 = less(element(element(l_48060, i_48064), 1.0), y_48062, 1); !(t99176 == less(element(element(l_48060, j_48065), 1.0), y_48062, 1)); }) && less(x_48061, ({ double t99181 = ({ double t99180 = ({ double t99178 = ({ Value t99177 = element(element(l_48060, j_48065), 0.0); (num(t99177) - num(element(element(l_48060, i_48064), 0.0))); }); (t99178 * (num(y_48062) - num(element(element(l_48060, i_48064), 1.0)))); }); (t99180 / ({ Value t99179 = element(element(l_48060, j_48065), 1.0); (num(t99179) - num(element(element(l_48060, i_48064), 1.0))); })); }); add(Value(t99181), element(element(l_48060, i_48064), 0.0)); }), 0))) {
(void)(q2_48063 = !q2_48063);
}
} }
return Value(q2_48063);
}
// X 11605
Value f7144(Value a2_48369, Value x_48361, Value m3_48363, Value dir_48365) { 
return add(x_48361, Value(((num(a2_48369) * num(m3_48363)) * num(dir_48365))));
}
Value w7144(const Call& c) { (void)c; const Value x_48361 = c.fn->held_()[0]; const Value m3_48363 = c.fn->held_()[1]; const Value dir_48365 = c.fn->held_()[2]; return Value(f7144(c[0], x_48361, m3_48363, dir_48365)); }
// function 11620
Value w7149(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value x_48361 = c.fn->held_()[3]; const Value m3_48363 = c.fn->held_()[4]; const Value dir_48365 = c.fn->held_()[5]; const Value y_48362 = c.fn->held_()[6];  const Value t99694 = listOf(c[0]); Value a2_48382 = element(t99694, 0.0); Value b_48383 = element(t99694, 1.0); Value i_48384 = c[1]; 
return ({ const Value t99695 = c2_48366; const Value t99696 = element(t99695, (truthy(i_48384) ? TX(102) : TX(103))); ({ const Value t99697[] = {f7144(a2_48382, x_48361, m3_48363, dir_48365), Value(f7145(b_48383, y_48362, m3_48363))}; call(t99696, t99695, t99697, uint32_t(2)); }); });
}
// h4 12729
Value f7241(double q2_48970, Value T4_48962, Box* e_48967) { Globals& G = *now_; 
return ({ const Value t101243[] = {get(T4_48962, NM(236), SITE(66656)), e_48967->v, Value((q2_48970 + 60.0))}; call(G.hash_224, undefined, t101243, uint32_t(3)); });
}
// function 12780
Value w7248(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_48995 = c.fn->held_()[0];  Value K_48996 = c[0]; Value n3_48997 = c[1]; Value z_48998 = c[2]; Value i0_48999 = c[3]; Value N8_49000 = c[4]; Value x02_49001 = c[5]; Value dx_49002 = c[6]; Value SP_49003 = c[7]; Value Y_49004 = c[8]; 
(void)({ const Value t101293[] = {K_48996, n3_48997, z_48998, i0_48999, N8_49000, x02_49001, dx_49002, SP_49003, Y_49004}; call(first3_48995, undefined, t101293, uint32_t(9)); });
Value A3_49005 = ({ Value t101294 = get(K_48996, NM(372), SITE(66705)); element(t101294, get(K_48996, NM(373), SITE(66706))); }); Value B12_49006 = ({ Value t101295 = get(K_48996, NM(372), SITE(66707)); element(t101295, get(K_48996, NM(375), SITE(66708))); });
if (!truthy(({ const Value t101298 = ({ const Value t101297 = ({ const Value t101296 = get(A3_49005, NM(2661), SITE(66709)); truthy(t101296) ? t101296 : get(B12_49006, NM(2661), SITE(66710)); }); truthy(t101297) ? t101297 : get(A3_49005, NM(2662), SITE(66711)); }); truthy(t101298) ? t101298 : get(B12_49006, NM(2662), SITE(66712)); }))) {
return undefined;
}
Value q2_49007 = Value(function(w7249, "q2", 1, {}, 2));
if (truthy(({ const Value t101299 = get(A3_49005, NM(2662), SITE(66713)); truthy(t101299) ? t101299 : get(B12_49006, NM(2662), SITE(66714)); }))) {
{
if ((equal(z_48998, Value(480.0)) || equal(z_48998, Value(260.0)))) {
(void)f160(K_48996, made(SHAPE(1238), {Value((equal(z_48998, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7250, "sure", 1, {K_48996, z_48998}, 2)), add(Value(90.0), z_48998), Value(112.0), Value(true), Value(function(w7251, "has", 1, {}, 2)), G.blocks_521}));
}
if ((!truthy(get(A3_49005, NM(2661), SITE(66715))) && !truthy(get(B12_49006, NM(2661), SITE(66716))))) {
return undefined;
}
}
}
if ((equal(z_48998, Value(900.0)) || equal(z_48998, Value(480.0)))) {
(void)f160(K_48996, made(SHAPE(1238), {Value((equal(z_48998, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7252, "sure", 1, {K_48996, z_48998}, 2)), add(Value(90.0), z_48998), Value(112.0), Value(true), q2_49007, G.blocks_521}));
}
if (equal(z_48998, Value(150.0))) {
(void)f160(K_48996, made(SHAPE(426), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_49007, G.oldfront_520}));
}
if (equal(z_48998, Value(53.0))) {
(void)f160(K_48996, made(SHAPE(1239), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_49007, G.promenade_522}));
}
return undefined;
}
// postbox 14693
Value w7379(const Call& c) { (void)c;     Value K_49915 = c[0]; Value q2_49916 = c[1]; Value T4_49917 = c[2]; 
const Value t103978 = K_49915; needObject(t103978); Value c2_49918 = get(t103978, NM(128), SITE(68625)); const Value t103979 = T4_49917; needObject(t103979); Value x_49919 = get(t103979, NM(7), SITE(68626)); Value y_49920 = get(t103979, NM(8), SITE(68627)); Value m3_49921 = get(t103979, NM(235), SITE(68628));
(void)({ const Value t103982 = ({ const Value t103980 = T4_49917; ({ const Value t103981[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t103980, NM(161), SITE(68629), t103981, uint32_t(1)); }); }); set(c2_49918, NM(25), t103982, SITE(68630)); t103982; });
(void)({ const Value t103983 = get(T4_49917, NM(239), SITE(68631)); set(c2_49918, NM(158), t103983, SITE(68632)); t103983; });
(void)({ const double t103984 = 0.9; set(c2_49918, NM(162), Value(t103984), SITE(68633)); t103984; });
(void)({ const Value t103985 = c2_49918; invoke(t103985, NM(159), SITE(68634), nullptr, uint32_t(0)); });
(void)({ const Value t103986 = c2_49918; ({ const Value t103987[] = {Value((num(x_49919) - (0.3 * num(m3_49921)))), Value((num(y_49920) - (1.5 * num(m3_49921)))), Value((0.6 * num(m3_49921))), Value((0.8 * num(m3_49921)))}; invoke(t103986, NM(214), SITE(68635), t103987, uint32_t(4)); }); });
(void)({ const Value t103988 = c2_49918; invoke(t103988, NM(161), SITE(68636), nullptr, uint32_t(0)); });
(void)({ const Value t103989 = c2_49918; invoke(t103989, NM(163), SITE(68637), nullptr, uint32_t(0)); });
(void)({ const Value t103990 = c2_49918; invoke(t103990, NM(159), SITE(68638), nullptr, uint32_t(0)); });
(void)({ const Value t103991 = c2_49918; ({ const Value t103992[] = {x_49919, Value((num(y_49920) - (0.7 * num(m3_49921))))}; invoke(t103991, NM(166), SITE(68639), t103992, uint32_t(2)); }); });
(void)({ const Value t103993 = c2_49918; ({ const Value t103994[] = {x_49919, y_49920}; invoke(t103993, NM(165), SITE(68640), t103994, uint32_t(2)); }); });
(void)({ const Value t103995 = c2_49918; ({ const Value t103996[] = {Value((num(x_49919) - (0.2 * num(m3_49921)))), Value((num(y_49920) - (1.32 * num(m3_49921))))}; invoke(t103995, NM(166), SITE(68641), t103996, uint32_t(2)); }); });
(void)({ const Value t103997 = c2_49918; ({ const Value t103998[] = {add(x_49919, Value((0.2 * num(m3_49921)))), Value((num(y_49920) - (1.32 * num(m3_49921))))}; invoke(t103997, NM(165), SITE(68642), t103998, uint32_t(2)); }); });
(void)({ const Value t103999 = c2_49918; invoke(t103999, NM(163), SITE(68643), nullptr, uint32_t(0)); });
if (less(m3_49921, Value(5.0), 1)) {
{
(void)({ const Value t104002 = ({ const Value t104000 = T4_49917; ({ const Value t104001[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t104000, NM(161), SITE(68644), t104001, uint32_t(1)); }); }); set(c2_49918, NM(25), t104002, SITE(68645)); t104002; });
(void)({ const Value t104003 = c2_49918; ({ const Value t104004[] = {Value((num(x_49919) - (0.16 * num(m3_49921)))), Value((num(y_49920) - (1.14 * num(m3_49921)))), Value((0.32 * num(m3_49921))), Value((0.22 * num(m3_49921)))}; invoke(t104003, NM(44), SITE(68646), t104004, uint32_t(4)); }); });
}
}
(void)({ const Value t104005 = K_49915; ({ const Value t104006[] = {add(get(q2_49916, NM(77), SITE(68647)), Value(1.1)), get(q2_49916, NM(108), SITE(68648)), ({ Obj* t104007 = object(3); copyInto(t104007, ({ const Value t104008 = K_49915; ({ const Value t104009[] = {get(q2_49916, NM(110), SITE(68649))}; invoke(t104008, NM(353), SITE(68650), t104009, uint32_t(1)); }); })); t104007->put(NM(114), Value((-1.0))); t104007->put(NM(113), TX(657)); Value{t104007}; })}; invoke(t104005, NM(125), SITE(68651), t104006, uint32_t(3)); }); });
return undefined;
}
// side7 15175
Value f7397(double d_50050, Value l_50044, Value a2_50039, Value w_50040) { 
return ({ const Value t104425 = l_50044; ({ const Value t104426[] = {Value(function(w7398, "", 1, {a2_50039, Value(d_50050), w_50040}, 2))}; invoke(t104425, NM(16), SITE(68985), t104426, uint32_t(1)); }); });
}
// skirt 15207
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value K_50086 = c[0]; Value P14_50087 = c[1]; Value w_50088 = c[2]; Value h4_50089 = c[3]; Value seed2_50090 = c[4]; 
Value wood4_50091 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_50092 = listed({listed({Value((-num(w_50088))), Value((-8.0))})});
{ double e_50093 = 0.0;
for (; (e_50093 <= 22.0); (e_50093 = (e_50093 + 1.0))) {
{
double u_50094 = (e_50093 / 22.0); double a2_50095 = ({ double t104473 = (-num(w_50088)); (t104473 + ((2.0 * num(w_50088)) * u_50094)); }); double b_50096 = ({ double t104475 = (num(h4_50089) * Jpow(std::sin((M_PI * u_50094)), 0.6)); (t104475 * (0.8 + (0.4 * num(({ const Value t104474[] = {seed2_50090, Value(e_50093)}; call(G.hash_224, undefined, t104474, uint32_t(2)); }))))); });
(void)({ const Value t104476 = l_50092; ({ const Value t104477[] = {listed({Value(a2_50095), Value((b_50096 + (5.0 * double(i32(e_50093) & i32(1.0)))))}), listed({Value((a2_50095 + (num(w_50088) / 22.0))), Value(b_50096)})}; invoke(t104476, NM(2), SITE(69015), t104477, uint32_t(2)); }); });
}
} }
(void)({ const Value t104478 = l_50092; ({ const Value t104479[] = {listed({w_50088, Value((-8.0))})}; invoke(t104478, NM(2), SITE(69016), t104479, uint32_t(1)); }); });
(void)({ const Value t104480 = P14_50087; ({ const Value t104481[] = {l_50092, wood4_50091}; invoke(t104480, NM(245), SITE(69017), t104481, uint32_t(2)); }); });
{ double e_50097 = 0.0;
for (; (e_50097 < 9.0); (e_50097 = (e_50097 + 1.0))) {
(void)({ const Value t104483 = P14_50087; ({ const Value t104484[] = {Value(({ double t104488 = ({ double t104486 = ((-num(w_50088)) * 0.86); (t104486 + (({ double t104485 = (num(w_50088) * 1.72); (t104485 * e_50097); }) / 8.0)); }); (t104488 + (6.0 * num(({ const Value t104487[] = {seed2_50090, Value(e_50097), Value(3.0)}; call(G.hash_224, undefined, t104487, uint32_t(3)); })))); })), Value(({ double t104489 = (num(h4_50089) * 0.28); (t104489 * std::sin(((M_PI * (e_50097 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t104490[] = {seed2_50090, Value(e_50097), Value(4.0)}; call(G.hash_224, undefined, t104490, uint32_t(3)); }))))), TX(105), Value(e_50097)}; invoke(t104483, NM(261), SITE(69018), t104484, uint32_t(5)); }); });
} }
return undefined;
}
// bastion 15865
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value K_50471 = c[0]; Value i_50472 = c[1]; Value T4_50473 = c[2]; 
Value P14_50474 = f126(K_50471, T4_50473, made(SHAPE(1274), {Value((num(({ const Value t105634 = K_50471; ({ const Value t105635[] = {Value(0.9), get(T4_50473, NM(235), SITE(69704))}; invoke(t105634, NM(30), SITE(69705), t105635, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t105636 = T4_50473; ({ const Value t105637[] = {Value(1.0)}; invoke(t105636, NM(126), SITE(69706), t105637, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_50475 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7444((-62.0), 26.0, 66.0, 3.0, P14_50474, rock3_50475, K_50471);
(void)f7444(54.0, 24.0, 58.0, 4.0, P14_50474, rock3_50475, K_50471);
(void)f7444(84.0, 18.0, 38.0, 6.0, P14_50474, rock3_50475, K_50471);
(void)({ const Value t105638 = P14_50474; ({ const Value t105639[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t105638, NM(82), SITE(69707), t105639, uint32_t(5)); }); });
{ double e_50488 = 0.0;
for (; (e_50488 < 6.0); (e_50488 = (e_50488 + 1.0))) {
{
double a2_50489 = ((-40.0) + (e_50488 * 13.4));
(void)({ const Value t105641 = P14_50474; ({ const Value t105642[] = {listed({listed({Value(a2_50489), Value(32.0)}), listed({Value(a2_50489), Value(35.0)}), listed({Value((a2_50489 + 2.0)), Value(38.6)}), listed({Value((a2_50489 + 4.5)), Value(39.6)}), listed({Value((a2_50489 + 7.0)), Value(38.6)}), listed({Value((a2_50489 + 9.0)), Value(35.0)}), listed({Value((a2_50489 + 9.0)), Value(32.0)})}), ({ const Value t105643 = K_50471; ({ const Value t105644[] = {({ const Value t105645 = K_50471; ({ const Value t105646[] = {({ const Value t105647 = K_50471; ({ const Value t105648[] = {get(i_50472, NM(108), SITE(69708))}; invoke(t105647, NM(284), SITE(69709), t105648, uint32_t(1)); }); }), get(get(K_50471, NM(171), SITE(69710)), NM(78), SITE(69711)), Value(0.55)}; invoke(t105645, NM(234), SITE(69712), t105646, uint32_t(3)); }); })}; invoke(t105643, NM(233), SITE(69713), t105644, uint32_t(1)); }); }), Value(false)}; invoke(t105641, NM(245), SITE(69714), t105642, uint32_t(3)); }); });
(void)({ const Value t105649 = P14_50474; ({ const Value t105650[] = {Value((a2_50489 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105649, NM(82), SITE(69715), t105650, uint32_t(5)); }); });
}
} }
(void)({ const Value t105651 = P14_50474; ({ const Value t105652[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105651, NM(82), SITE(69716), t105652, uint32_t(5)); }); });
(void)({ const Value t105653 = P14_50474; ({ const Value t105654[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t105653, NM(82), SITE(69717), t105654, uint32_t(5)); }); });
if (less(get(get(K_50471, NM(171), SITE(69718)), NM(352), SITE(69719)), Value((-2.0)), 1)) {
{ double e_50490 = 0.0;
for (; (e_50490 < 9.0); (e_50490 = (e_50490 + 1.0))) {
(void)({ const Value t105656 = P14_50474; ({ const Value t105657[] = {Value(({ double t105659 = ((-40.0) + (e_50490 * 9.0)); (t105659 + (4.0 * std::sin(({ double t105658 = (num(get(K_50471, NM(123), SITE(69720))) * 0.06); (t105658 + (e_50490 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t105660 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t105660, Jmod(e_50490, 3.0)); }), Value(false)}; invoke(t105656, NM(82), SITE(69721), t105657, uint32_t(6)); }); });
} }
}
(void)f7444((-34.0), 15.0, 27.0, 8.0, P14_50474, rock3_50475, K_50471);
(void)f7444(20.0, 13.0, 22.0, 9.0, P14_50474, rock3_50475, K_50471);
(void)f7444((-104.0), 28.0, 44.0, 11.0, P14_50474, rock3_50475, K_50471);
(void)f7444(116.0, 26.0, 40.0, 12.0, P14_50474, rock3_50475, K_50471);
(void)({ const Value t105661[] = {K_50471, P14_50474, Value(150.0), Value(17.0), get(i_50472, NM(106), SITE(69722))}; call(G.skirt_576, undefined, t105661, uint32_t(5)); });
return undefined;
}
// h4 16156
double f7460(Value x_50636, double D9_50632, double W8_50633) { 
return ((D9_50632 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_50636)) - W8_50633)) / 130.0) * (D9_50632 + 0.6)));
}
// has2 16796
Value w7525(const Call& c) { (void)c;     Value K_51081 = c[0]; Value k_51082 = c[1]; 
return ({ const Value t107338 = element(({ Value t107336 = get(K_51081, NM(372), SITE(70720)); element(t107336, get(K_51081, NM(373), SITE(70721))); }), k_51082); truthy(t107338) ? t107338 : element(({ Value t107337 = get(K_51081, NM(372), SITE(70722)); element(t107337, get(K_51081, NM(375), SITE(70723))); }), k_51082); });
}
// dusk 17308
Value w7569(const Call& c) { (void)c;     Value e_51258 = c[0]; 
return Value(less(get(e_51258, NM(203), SITE(70940)), Value(0.25), 1));
}
// line2 19712
Value w7697(const Call& c) { (void)c;     Value c2_51854 = c[0]; Value p_51855 = c[1]; 
(void)({ const Value t109119 = c2_51854; invoke(t109119, NM(159), SITE(71833), nullptr, uint32_t(0)); });
(void)({ const Value t109120 = p_51855; ({ const Value t109121[] = {Value(function(w7698, "", 2, {c2_51854}, 2))}; invoke(t109120, NM(21), SITE(71834), t109121, uint32_t(1)); }); });
return undefined;
}
// limb 19977
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51865 = c[0]; Value b_51866 = c[1]; Value p_51867 = c[2]; Value q2_51868 = c[3]; Value s2_51869 = c[4]; 
double dx_51870 = ({ Value t109131 = element(b_51866, 0.0); (num(t109131) - num(element(a2_51865, 0.0))); }); double dy_51871 = ({ Value t109132 = element(b_51866, 1.0); (num(t109132) - num(element(a2_51865, 1.0))); }); Value d_51872 = ({ const Value t109133[] = {({ const Value t109135 = ({ const Value t109134[] = {Value(dx_51870), Value(dy_51871)}; call(G.hypot_686, undefined, t109134, uint32_t(2)); }); truthy(t109135) ? t109135 : Value(0.000001); }), Value((num(add(p_51867, q2_51868)) * 0.999))}; call(G.min_684, undefined, t109133, uint32_t(2)); }); Value D9_51873 = ({ const Value t109137 = ({ const Value t109136[] = {Value(dx_51870), Value(dy_51871)}; call(G.hypot_686, undefined, t109136, uint32_t(2)); }); truthy(t109137) ? t109137 : Value(0.000001); }); double u_51874 = ({ double t109140 = ({ double t109139 = ({ double t109138 = (num(p_51867) * num(p_51867)); (t109138 - (num(q2_51868) * num(q2_51868))); }); (t109139 + (num(d_51872) * num(d_51872))); }); (t109140 / (2.0 * num(d_51872))); }); Value v_51875 = ({ const Value t109141[] = {({ const Value t109142[] = {Value(0.0), Value(((num(p_51867) * num(p_51867)) - (u_51874 * u_51874)))}; call(G.max_685, undefined, t109142, uint32_t(2)); })}; call(G.sqrt_687, undefined, t109141, uint32_t(1)); });
return listed({a2_51865, listed({Value(({ Value t109144 = ({ Value t109143 = element(a2_51865, 0.0); add(t109143, Value(((dx_51870 / num(D9_51873)) * u_51874))); }); (num(t109144) - (((dy_51871 / num(D9_51873)) * num(v_51875)) * num(s2_51869))); })), ({ Value t109146 = ({ Value t109145 = element(a2_51865, 1.0); add(t109145, Value(((dy_51871 / num(D9_51873)) * u_51874))); }); add(t109146, Value((((dx_51870 / num(D9_51873)) * num(v_51875)) * num(s2_51869)))); })}), listed({({ Value t109147 = element(a2_51865, 0.0); add(t109147, Value(((dx_51870 / num(D9_51873)) * num(d_51872)))); }), ({ Value t109148 = element(a2_51865, 1.0); add(t109148, Value(((dy_51871 / num(D9_51873)) * num(d_51872)))); })})});
}
// constructor 22318
Value w7877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52623 = c[0]; 
(void)({ const Value t111159 = T4_52623; set(self, NM(830), t111159, SITE(73917)); t111159; });
(void)({ const double t111160 = 1.0; set(self, NM(642), Value(t111160), SITE(73918)); t111160; });
(void)({ const double t111161 = 0.95; set(self, NM(1734), Value(t111161), SITE(73919)); t111161; });
(void)({ const double t111162 = 0.0; set(self, NM(760), Value(t111162), SITE(73920)); t111162; });
return self;
}
// theirs 22614
Value w7920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52824 = c[0]; Value v_52825 = c[1]; 
Value w_52826 = get(get(self, NM(830), SITE(74255)), NM(4), SITE(74256));
double m3_52827 = 9.0;
for (Walk t111562(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t111562.next();) { Value a2_52828 = t111562.now();
(void)(m3_52827 = ({ double t111566 = m3_52827; Jmin(t111566, num(({ const Value t111563[] = {({ const Value t111564 = w_52826; ({ const Value t111565[] = {add(s2_52824, Value((num(a2_52828) * Jmax(0.0, num(v_52825)))))}; invoke(t111564, NM(116), SITE(74257), t111565, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_239, undefined, t111563, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_52827));
}
// comes 23322
Value w7967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53180 = c[0]; Value c2_53181 = c[1]; 
Value T4_53182 = get(self, NM(830), SITE(75386)); double gap3_53183 = ({ double t112601 = ({ double t112599 = ({ Value t112598 = get(({ const Value t112596 = self; ({ const Value t112597[] = {c2_53181, get(o_53180, NM(114), SITE(75387))}; invoke(t112596, NM(1271), SITE(75388), t112597, uint32_t(2)); }); }), NM(77), SITE(75389)); (num(t112598) - num(get(o_53180, NM(77), SITE(75390)))); }); (t112599 * num(get(o_53180, NM(114), SITE(75391)))); }); (t112601 + (num(({ Value t112600 = get(o_53180, NM(58), SITE(75392)); add(t112600, get(c2_53181, NM(58), SITE(75393))); })) / 2.0)); }); double t_53184 = (gap3_53183 / Jmax(2.0, ({ Value t112602 = get(o_53180, NM(167), SITE(75394)); (num(t112602) - num(get(c2_53181, NM(167), SITE(75395)))); })));
if ((({ double t112606 = ({ double t112604 = ({ Value t112603 = get(c2_53181, NM(77), SITE(75396)); (num(t112603) - num(get(o_53180, NM(77), SITE(75397)))); }); (t112604 * num(get(o_53180, NM(114), SITE(75398)))); }); (t112606 - (num(({ Value t112605 = get(o_53180, NM(58), SITE(75399)); add(t112605, get(c2_53181, NM(58), SITE(75400))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t112607(get(T4_53182, NM(183), SITE(75401))); t112607.next();) { Value q2_53190 = t112607.now();
if ((((({ Value t112608 = get(q2_53190, NM(114), SITE(75402)); !equal(t112608, get(o_53180, NM(114), SITE(75403))); }) && !truthy(get(q2_53190, NM(523), SITE(75404)))) && !truthy(({ const Value t112609[] = {q2_53190}; call(G.slow_817, undefined, t112609, uint32_t(1)); }))) && ({ Value t112610 = get(q2_53190, NM(77), SITE(75405)); Value t112611 = get(q2_53190, NM(167), SITE(75406)); f7968(t112610, t112611, get(q2_53190, NM(58), SITE(75407)), o_53180, t_53184); }))) {
return Value(true);
}
}
return Value((((!equal(o_53180, T4_53182) && less(get(o_53180, NM(114), SITE(75408)), Value(0.0), 0)) && !equal(get(T4_53182, NM(2789), SITE(75409)), null)) && ({ Value t112612 = get(T4_53182, NM(77), SITE(75410)); double t112613 = Jmax(0.0, num(get(T4_53182, NM(167), SITE(75411)))); f7968(t112612, Value(t112613), get(T4_53182, NM(58), SITE(75412)), o_53180, t_53184); })));
}
// ask 23742
Value w8006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_53375 = c[0]; 
Value H6_53376 = get(self, NM(552), SITE(76125));
if (truthy(get(H6_53376, NM(101), SITE(76126)))) {
{
return ({ const Value t113297 = H6_53376; ({ const Value t113298[] = {side7_53375}; invoke(t113297, NM(517), SITE(76127), t113298, uint32_t(1)); }); });
}
}
if (less(side7_53375, Value(0.0), 0)) {
{
Value N8_53377 = get(self, NM(1392), SITE(76128)); Value out10_53378 = ({ const Value t113300 = ({ const Value t113299 = get(self, NM(12), SITE(76129)); truthy(t113299) ? t113299 : Value(less(get(self, NM(918), SITE(76130)), Value(0.0), 1)); }); truthy(t113300) ? t113300 : Value(less(get(self, NM(924), SITE(76131)), Value(0.5), 1)); }); Value busy3_53379 = ({ const bool t113303 = less(N8_53377, Value(2.0), 0); !t113303 ? Value(t113303) : ({ const Value t113301 = get(self, NM(183), SITE(76132)); ({ const Value t113302[] = {Value(function(w8007, "", 1, {self}, 2))}; invoke(t113301, NM(55), SITE(76133), t113302, uint32_t(1)); }); }); });
if (truthy((less(N8_53377, Value(2.0), 0) ? ({ const Value t113304 = out10_53378; truthy(t113304) ? t113304 : Value(!truthy(busy3_53379)); }) : out10_53378))) {
{
(void)({ const Value t113305 = N8_53377; set(H6_53376, NM(115), t113305, SITE(76134)); t113305; });
(void)({ const double t113308 = (less(N8_53377, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t113307 = (num(N8_53377) - 1.0); Jmin(t113307, Jround(({ Value t113306 = get(self, NM(924), SITE(76135)); Jmax(num(t113306), num(get(self, NM(1462), SITE(76136)))); }))); }))); set(H6_53376, NM(519), Value(t113308), SITE(76137)); t113308; });
Value ok2_53381 = ({ const Value t113309 = H6_53376; ({ const Value t113310[] = {Value((-1.0))}; invoke(t113309, NM(517), SITE(76138), t113310, uint32_t(1)); }); });
if (truthy(ok2_53381)) {
{
(void)({ const bool t113312 = ({ const bool t113311 = true; set(H6_53376, NM(101), Value(t113311), SITE(76139)); t113311; }); set(self, NM(1734), Value(t113312), SITE(76140)); t113312; });
(void)({ const bool t113313 = false; set(self, NM(12), Value(t113313), SITE(76141)); t113313; });
(void)({ const double t113314 = 0.0; set(self, NM(918), Value(t113314), SITE(76142)); t113314; });
return Value(true);
}
}
if (less(N8_53377, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1392), SITE(76143)), Value(1.0), 1)) {
(void)({ const bool t113315 = less(side7_53375, Value(0.0), 0); set(self, NM(12), Value(t113315), SITE(76144)); t113315; });
} else {
{
(void)({ const bool t113316 = false; set(self, NM(12), Value(t113316), SITE(76145)); t113316; });
(void)({ const double t113317 = (less(side7_53375, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(918), Value(t113317), SITE(76146)); t113317; });
(void)({ const double t113318 = (less(side7_53375, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(914), Value(t113318), SITE(76147)); t113318; });
}
}
return Value(true);
}
// lead 23785
Value w8009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53388 = null;
double me_53389 = Jmax(0.0, num(({ const Value t113333 = self; ({ const Value t113334[] = {get(self, NM(924), SITE(76183))}; invoke(t113333, NM(479), SITE(76184), t113334, uint32_t(1)); }); }))); double to_53390 = Jmax(0.0, num(({ const Value t113335 = self; ({ const Value t113336[] = {({ const Value t113337 = get(self, NM(1462), SITE(76185)); !t113337.none() ? t113337 : get(self, NM(924), SITE(76186)); })}; invoke(t113335, NM(479), SITE(76187), t113336, uint32_t(1)); }); })));
for (Walk t113338(get(self, NM(183), SITE(76188))); t113338.next();) { Value o_53391 = t113338.now();
if (((((less(get(o_53391, NM(114), SITE(76189)), Value(0.0), 1) && !truthy(get(o_53391, NM(523), SITE(76190)))) && ({ Value t113339 = get(o_53391, NM(77), SITE(76191)); less(t113339, get(self, NM(77), SITE(76192)), 1); })) && (({ Value t113340 = get(o_53391, NM(77), SITE(76193)); (num(t113340) - num(get(self, NM(77), SITE(76194)))); }) < 90.0)) && !truthy(({ const Value t113341 = get(get(self, NM(15), SITE(76195)), NM(909), SITE(76196)); !truthy(t113341) ? t113341 : Value(equal(get(o_53391, NM(135), SITE(76197)), TX(1969))); })))) {
{
Value y_53392 = get(o_53391, NM(53), SITE(76198)); double w_53393 = ({ double t113345 = (num(({ const Value t113342 = self; ({ const Value t113343[] = {o_53391}; invoke(t113342, NM(1326), SITE(76199), t113343, uint32_t(1)); }); })) - 0.04); (t113345 + (truthy(({ const Value t113344 = get(get(self, NM(15), SITE(76200)), NM(1644), SITE(76201)); !truthy(t113344) ? t113344 : Value(equal(get(o_53391, NM(135), SITE(76202)), TX(1969))); })) ? 0.25 : 0.0)); }); bool away3_53394 = ((std::fabs((to_53390 - me_53389)) > 0.5) && (std::fabs((num(y_53392) - to_53390)) > w_53393));
if ((away3_53394 || (((std::fabs((num(y_53392) - me_53389)) > w_53393) && (std::fabs((num(y_53392) - to_53390)) > w_53393)) && !(((({ Value t113346 = get(o_53391, NM(504), SITE(76203)); !equal(t113346, ({ 0.0; undefined; })); }) && ({ Value t113347 = get(o_53391, NM(2730), SITE(76204)); equal(t113347, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_53391, NM(504), SITE(76205))) - me_53389)) < w_53393)) && (std::fabs((num(y_53392) - me_53389)) < (w_53393 + 0.35)))))) {
continue;
}
double d_53395 = ({ double t113350 = ({ Value t113348 = get(o_53391, NM(77), SITE(76206)); (num(t113348) - num(get(self, NM(77), SITE(76207)))); }); (t113350 - (num(({ Value t113349 = get(o_53391, NM(58), SITE(76208)); add(t113349, get(self, NM(58), SITE(76209))); })) / 2.0)); });
if (((d_53395 > (-1.0)) && (!truthy(r_53388) || less(Value(d_53395), get(r_53388, NM(217), SITE(76210)), 0)))) {
(void)(r_53388 = made(SHAPE(1355), {Value(d_53395), get(o_53391, NM(167), SITE(76211)), o_53391}));
}
}
}
}
return r_53388;
}
// function 24325
Value w8019(const Call& c) { (void)c;   const Value o_53575 = c.fn->held_()[0]; const Value s2_53577 = c.fn->held_()[1];  Value q3_53594 = c[0]; 
return ({ const Value t114316 = ({ const bool t114315 = ((!equal(q3_53594, o_53575) && less(get(q3_53594, NM(114), SITE(77441)), Value(0.0), 1)) && !truthy(get(q3_53594, NM(523), SITE(77442)))); !t114315 ? Value(t114315) : get(q3_53594, NM(519), SITE(77443)); }); !truthy(t114316) ? t114316 : Value((std::fabs((num(get(q3_53594, NM(77), SITE(77444))) - num(s2_53577))) < 60.0)); });
}
// siteat 24880
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value t_53738 = c[0]; 
Value u_53739 = ({ const Value t114560[] = {t_53738, Value(3.6), Value(0.5)}; call(G.tog_855, undefined, t114560, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.06), ({ const Value t114561[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_53739}; call(G.mid2_856, undefined, t114561, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// ready2 28667
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54082 = c[0]; 
if (!truthy(get(q2_54082, NM(1215), SITE(77816)))) {
{
for (Walk t115120(listed({TX(572), TX(522), TX(1393), TX(6698), TX(6699), TX(315)})); t115120.next();) { Value k_54083 = t115120.now();
if (equal(Value(kindOf(element(q2_54082, k_54083))), TX(100))) {
{
if (equal(k_54083, TX(522))) {
{
(void)({ const Value t115121 = element(q2_54082, k_54083); set(q2_54082, NM(845), t115121, SITE(77817)); t115121; });
if (truthy(({ const Value t115123 = ({ const Value t115122 = get(q2_54082, NM(761), SITE(77818)); !truthy(t115122) ? t115122 : get(q2_54082, NM(221), SITE(77819)); }); !truthy(t115123) ? t115123 : get(q2_54082, NM(131), SITE(77820)); }))) {
(void)({ const Value t115125 = ({ const Value t115124[] = {q2_54082}; call(G.reach2_953, undefined, t115124, uint32_t(1)); }); set(q2_54082, NM(842), t115125, SITE(77821)); t115125; });
}
}
}
if (equal(k_54083, TX(572))) {
(void)({ const Value t115127 = ({ const Value t115126[] = {element(q2_54082, k_54083), get(q2_54082, NM(428), SITE(77822))}; call(G.ridge_954, undefined, t115126, uint32_t(2)); }); set(q2_54082, NM(533), t115127, SITE(77823)); t115127; });
}
(void)({ const Value t115129 = ({ const Value t115128[] = {element(q2_54082, k_54083)}; call(G.P7_949, undefined, t115128, uint32_t(1)); }); put(q2_54082, k_54083, t115129); t115129; });
}
}
}
(void)({ const bool t115130 = true; set(q2_54082, NM(1215), Value(t115130), SITE(77824)); t115130; });
}
}
return q2_54082;
}
// function 29258
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54315 = c[0]; Value q2_54316 = c[1]; 
return add(a2_54315, ({ const Value t115594[] = {q2_54316}; call(G.much_989, undefined, t115594, uint32_t(1)); }));
}
// into 29420
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54371 = c[0]; Value t115693 = c[1]; if (t115693.undef()) t115693 = Value(3.0); Value shift_54372 = t115693; 
Value k_54373 = add(add(Value(Jround((num(len2_54371) * 5.0))), TX(197)), shift_54372);
Value n3_54374 = ({ const Value t115694 = G.into__1020; ({ const Value t115695[] = {k_54373}; invoke(t115694, NM(176), SITE(78217), t115695, uint32_t(1)); }); });
if (({ Value t115696 = n3_54374; equal(t115696, ({ 0.0; undefined; })); })) {
{
(void)(n3_54374 = Value(99.0));
double w_54375 = (less(len2_54371, Value(5.4), 0) ? 1.8 : (less(len2_54371, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_54376 = listed({made(SHAPE(1413), {({ const Value t115697[] = {Value(0.0), get(G.STOP_672, NM(854), SITE(78218)), Value(4.6), Value(1.9)}; call(G.box3_1012, undefined, t115697, uint32_t(4)); })})});
{ double s2_54377 = (-4.0);
for (; (s2_54377 < 14.0); (void)(s2_54377 = (s2_54377 + 0.25))) {
{
Value rec_54378 = Value(array()); Value q2_54379 = ({ Value t115699 = made(SHAPE(1414), {Value(s2_54377), add(get(G.STOP_672, NM(854), SITE(78219)), shift_54372), Value(0.0), len2_54371, Value(0.0), Value(w_54375)}); Value t115700 = get(G.STOP_672, NM(854), SITE(78220)); f757(t115699, t115700, Value(0.0), T4_54376, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_54378, undefined); });
if (({ Value t115701 = get(q2_54379, NM(860), SITE(78221)); !equal(t115701, ({ 0.0; undefined; })); })) {
{
(void)(n3_54374 = Value(({ double t115702 = (num(get(rec_54378, NM(75), SITE(78222))) - 2.3); (t115702 - (num(len2_54371) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t115703 = G.into__1020; ({ const Value t115704[] = {k_54373, n3_54374}; invoke(t115703, NM(179), SITE(78223), t115704, uint32_t(2)); }); });
}
}
return n3_54374;
}
// function 29619
Value w8319(const Call& c) { (void)c;     Value u_54470 = c[0]; 
return Value((!equal(get(u_54470, NM(135), SITE(78422)), TX(638)) && !equal(get(u_54470, NM(135), SITE(78423)), TX(642))));
}
// bring 30545
Value w8381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116766 = c[0]; if (t116766.undef()) t116766 = Value(object()); Value o_54676 = t116766; 
Value i_54677 = get(self, NM(110), SITE(79086)); bool rest5_54678 = equal(({ Value t116768; t116768 = ({ const Value t116769 = i_54677; if (t116769.none()) goto L116767; get(t116769, NM(56), SITE(79087)); }); L116767: t116768; }), TX(41)); Value lane3_54679 = (rest5_54678 ? TX(1108) : ({ const Value t116770 = get(o_54676, NM(519), SITE(79088)); truthy(t116770) ? t116770 : TX(1108); })); Value land_54680 = get(get(get(self, NM(4), SITE(79089)), NM(78), SITE(79090)), NM(586), SITE(79091));
if ((!truthy(i_54677) || less(lengthOf(get(self, NM(183), SITE(79092)), SITE(79093)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t116776 = equal(lane3_54679, TX(932)); !t116776 ? Value(t116776) : ({ const Value t116775 = ({ const Value t116771 = get(self, NM(183), SITE(79094)); ({ const Value t116772[] = {Value(function(w8382, "", 1, {}, 2))}; invoke(t116771, NM(55), SITE(79095), t116772, uint32_t(1)); }); }); truthy(t116775) ? t116775 : Value(less(lengthOf(({ const Value t116773 = get(self, NM(183), SITE(79096)); ({ const Value t116774[] = {Value(function(w8383, "", 1, {i_54677}, 2))}; invoke(t116773, NM(52), SITE(79097), t116774, uint32_t(1)); }); }), SITE(79098)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_54681 = ({ const Value t116789 = get(o_54676, NM(135), SITE(79099)); truthy(t116789) ? t116789 : element(({ const Value t116777[] = {({ const Value t116786 = ({ const Value t116785 = ({ const Value t116784 = ({ const Value t116783 = ({ Value t116779; t116779 = ({ const Value t116780 = get(get(self, NM(4), SITE(79100)), NM(78), SITE(79101)); const Value t116781 = get(t116780, NM(886), SITE(79102)); if (t116781.none()) goto L116778; ({ const Value t116782[] = {get(self, NM(4), SITE(79103)), get(i_54677, NM(77), SITE(79104))}; call(t116781, t116780, t116782, uint32_t(2)); }); }); L116778: t116779; }); !truthy(t116783) ? t116783 : get(land_54680, NM(1706), SITE(79105)); }); truthy(t116784) ? t116784 : get(land_54680, NM(1399), SITE(79106)); }); truthy(t116785) ? t116785 : G.KINDS4_1072; }); ({ const Value t116787[] = {Value(function(w8384, "", 1, {}, 2))}; invoke(t116786, NM(52), SITE(79107), t116787, uint32_t(1)); }); }), ({ const Value t116788 = self; invoke(t116788, NM(126), SITE(79108), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116777, uint32_t(2)); }), 0.0); }); Value len2_54682 = get(f470(k_54681, undefined), NM(58), SITE(79109)); Value p_54683 = (equal(lane3_54679, TX(932)) ? made(SHAPE(1426), {Value((-1.0)), ({ Value t116791 = get(i_54677, NM(77), SITE(79110)); add(t116791, ({ const Value t116790 = get(o_54676, NM(7), SITE(79111)); !t116790.none() ? t116790 : Value((-3.0)); })); })}) : (truthy(get(o_54676, NM(499), SITE(79115))) ? ({ const Value t116796 = ({ const Value t116792 = self; ({ const Value t116793[] = {lane3_54679, len2_54682, Value(false)}; invoke(t116792, NM(2825), SITE(79112), t116793, uint32_t(3)); }); }); truthy(t116796) ? t116796 : ({ const Value t116794 = self; ({ const Value t116795[] = {lane3_54679, len2_54682, Value(true)}; invoke(t116794, NM(2825), SITE(79113), t116795, uint32_t(3)); }); }); }) : ({ const Value t116797 = self; ({ const Value t116798[] = {lane3_54679, len2_54682}; invoke(t116797, NM(2825), SITE(79114), t116798, uint32_t(2)); }); })));
if (!truthy(p_54683)) {
return null;
}
Value c2_54684 = get(land_54680, NM(267), SITE(79116)); Value g_54685 = made(SHAPE(1427), {lane3_54679, (rest5_54678 ? TX(16) : element(G.HOME_1075, lane3_54679)), element(G.YARD_1000, (rest5_54678 ? TX(16) : lane3_54679)), Value(0.0), get(p_54683, NM(883), SITE(79117)), k_54681, TX(2), Value(1.0), len2_54682, get(p_54683, NM(914), SITE(79118)), Value(({ double t116800 = ({ Value t116799 = get(i_54677, NM(77), SITE(79119)); (num(t116799) - num(get(G.STOP_672, NM(100), SITE(79120)))); }); (t116800 - (truthy(get(o_54676, NM(949), SITE(79121))) ? 20.0 : 60.0)); })), Value((truthy(get(o_54676, NM(949), SITE(79122))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t116803 = get(o_54676, NM(267), SITE(79123)); truthy(t116803) ? t116803 : element(c2_54684, double(i32(({ Value t116802 = ({ const Value t116801 = self; invoke(t116801, NM(126), SITE(79124), nullptr, uint32_t(0)); }); (num(t116802) * num(lengthOf(c2_54684, SITE(79125)))); })) | i32(0.0))); }), ({ const Value t116804 = get(o_54676, NM(934), SITE(79126)); truthy(t116804) ? t116804 : TX(2413); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116805 = self; invoke(t116805, NM(126), SITE(79127), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_54676, NM(499), SITE(79128)))), Value(1000000000.0), Value(!!truthy(get(o_54676, NM(949), SITE(79129))))});
(void)({ const Value t116806 = get(g_54685, NM(447), SITE(79130)); set(g_54685, NM(504), t116806, SITE(79131)); t116806; });
Value L3_54686 = (equal(Value(kindOf(get(land_54680, NM(1436), SITE(79135)))), TX(111)) ? ({ const Value t116807 = land_54680; ({ const Value t116808[] = {k_54681, ({ const Value t116809 = get(self, NM(939), SITE(79132)); truthy(t116809) ? t116809 : made(SHAPE(396), {Value(0.0)}); })}; invoke(t116807, NM(1436), SITE(79133), t116808, uint32_t(2)); }); }) : ({ Value t116811; t116811 = ({ const Value t116812 = get(land_54680, NM(1436), SITE(79134)); if (t116812.none()) goto L116810; element(t116812, k_54681); }); L116810: t116811; }));
if (truthy(({ const Value t116815 = L3_54686; !truthy(t116815) ? t116815 : Value(({ Value t116814 = ({ const Value t116813 = self; invoke(t116813, NM(126), SITE(79136), nullptr, uint32_t(0)); }); less(t116814, element(L3_54686, 1.0), 0); })); }))) {
(void)({ const Value t116818 = element(({ const Value t116816[] = {element(L3_54686, 0.0), ({ const Value t116817 = self; invoke(t116817, NM(126), SITE(79137), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116816, uint32_t(2)); }), 0.0); set(g_54685, NM(570), t116818, SITE(79138)); t116818; });
}
for (Walk t116819(get(self, NM(183), SITE(79139))); t116819.next();) { Value q2_54690 = t116819.now();
if (({ double t116822 = std::fabs(({ Value t116820 = get(q2_54690, NM(77), SITE(79140)); (num(t116820) - num(get(g_54685, NM(77), SITE(79141)))); })); (t116822 < ((num(({ Value t116821 = get(q2_54690, NM(58), SITE(79142)); add(t116821, get(g_54685, NM(58), SITE(79143))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t116823 = get(self, NM(183), SITE(79144)); ({ const Value t116824[] = {g_54685}; invoke(t116823, NM(2), SITE(79145), t116824, uint32_t(1)); }); });
return g_54685;
}
// roll4 35640
static Sleeper g8503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55097 = c.fn->held_()[0]; const Value b_55098 = c.fn->held_()[1]; const Value S37_55095 = c.fn->held_()[2]; Value x_55100 = c[0]; Value end_55101 = c[1]; 
(void)({ const Value t118740 = TX(1858); set(a2_55097, NM(458), t118740, SITE(80745)); t118740; });
(void)({ const Value t118741 = TX(1858); set(a2_55097, NM(113), t118741, SITE(80746)); t118741; });
double dir_55102 = (less(x_55100, get(a2_55097, NM(7), SITE(80747)), 0) ? (-1.0) : 1.0);
(void)({ const double t118743 = ({ const double t118742 = dir_55102; set(b_55098, NM(114), Value(t118742), SITE(80748)); t118742; }); set(a2_55097, NM(114), Value(t118743), SITE(80749)); t118743; });
while ((((num(x_55100) - num(get(a2_55097, NM(7), SITE(80750)))) * dir_55102) > 0.0)) {
{
Value dt_55103 = (co_await Rest{undefined});
if (truthy(({ const Value t118744 = get(S37_55095, NM(873), SITE(80751)); ({ const Value t118745[] = {add(get(a2_55097, NM(7), SITE(80752)), Value((dir_55102 * 1.2))), get(a2_55097, NM(108), SITE(80753)), get(a2_55097, NM(7), SITE(80754)), get(a2_55097, NM(108), SITE(80755))}; invoke(t118744, NM(941), SITE(80756), t118745, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t118746 = a2_55097; const Value t118748 = get(t118746, NM(7), SITE(80757)); const Value t118749 = add(t118748, Value(((dir_55102 * 3.4) * num(dt_55103)))); set(t118746, NM(7), t118749, SITE(80758)); t118749; });
(void)({ const Value t118750 = add(get(a2_55097, NM(7), SITE(80759)), Value((dir_55102 * 0.1))); set(b_55098, NM(7), t118750, SITE(80760)); t118750; });
}
}
co_return undefined;
}
Value w8503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36033
Value w8542(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0]; const bool walks2_55189 = truthy(c.fn->held_()[1]); const Value to_55196 = c.fn->held_()[2];  Value b_55206 = c[0]; Value i_55207 = c[1]; 
return ({ const Value t119546 = Value(function(w8543, "", 0, {S37_55186, i_55207, b_55206, Value(walks2_55189), to_55196}, 0)); call(t119546, undefined, nullptr, uint32_t(0)); });
}
// out 37168
static Sleeper g8594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120374 = c[0]; if (t120374.undef()) t120374 = Value(0.0); Value side7_55380 = t120374; Value t120375 = c[1]; if (t120375.undef()) t120375 = Value(object()); Value o_55381 = t120375; 
{ double n3_55382 = 0.0;
for (; (n3_55382 < 3.0); (n3_55382 = (n3_55382 + 1.0))) {
{
const Value t120377 = listOf(get(get(self, NM(873), SITE(81932)), NM(322), SITE(81933))); Value a2_55383 = element(t120377, 0.0); Value b_55384 = element(t120377, 1.0); Value sd_55385 = ({ const Value t120379 = side7_55380; truthy(t120379) ? t120379 : Value((({ double t120378 = (num(get(self, NM(7), SITE(81934))) - num(a2_55383)); (t120378 < (num(b_55384) - num(get(self, NM(7), SITE(81935))))); }) ? (-1.0) : 1.0)); }); Value X02_55386 = (less(sd_55385, Value(0.0), 0) ? ({ const Value t120380[] = {Value((-75.0)), Value((num(a2_55383) - 2.5))}; call(G.max8_1161, undefined, t120380, uint32_t(2)); }) : ({ const Value t120381[] = {Value(75.0), add(b_55384, Value(2.5))}; call(G.min8_1160, undefined, t120381, uint32_t(2)); })); Value z0_55387 = ({ const Value t120382 = get(o_55381, NM(108), SITE(81936)); !t120382.none() ? t120382 : get(self, NM(108), SITE(81937)); });
Value X_55388 = X02_55386;
if (!truthy(get(self, NM(431), SITE(81938)))) {
{ double i_55389 = 0.0;
for (; truthy(({ const bool t120385 = (i_55389 < 6.0); !t120385 ? Value(t120385) : ({ const Value t120384[] = {get(self, NM(873), SITE(81939)), self, X_55388, z0_55387, made(SHAPE(1439), {Value(false)})}; call(G.touch_6086, undefined, t120384, uint32_t(5)); }); })); (i_55389 = (i_55389 + 1.0))) {
(void)(X_55388 = ({ Value t120386 = X_55388; add(t120386, Value((num(sd_55385) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t120387 = self; ({ const Value t120388[] = {X_55388, ({ const Value t120389 = get(o_55381, NM(108), SITE(81940)); !t120389.none() ? t120389 : (truthy(get(self, NM(431), SITE(81943))) ? get(G.Z2_1168, NM(111), SITE(81941)) : get(self, NM(108), SITE(81942))); }), o_55381}; invoke(t120387, NM(918), SITE(81944), t120388, uint32_t(3)); }); })});
if ((({ Value t120390 = get(self, NM(7), SITE(81945)); less(t120390, Value((num(element(get(get(self, NM(873), SITE(81946)), NM(322), SITE(81947)), 0.0)) - 1.0)), 0); }) || ({ Value t120391 = get(self, NM(7), SITE(81948)); less(t120391, add(element(get(get(self, NM(873), SITE(81949)), NM(322), SITE(81950)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t120392 = true; set(self, NM(928), Value(t120392), SITE(81951)); t120392; });
co_return undefined;
}
Value w8594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 37546
Value f8647(Value x_55538, Value z_55539, Value L3_55527, Value a2_55524, Value w_55528, Value h4_55529) { Globals& G = *now_; 
return ({ const Value t120993 = ({ const Value t120991[] = {L3_55527, a2_55524, x_55538, z_55539, made(SHAPE(1439), {Value(false)})}; call(G.touch_6086, undefined, t120991, uint32_t(5)); }); truthy(t120993) ? t120993 : ({ const Value t120992[] = {L3_55527, x_55538, z_55539, Value((num(w_55528) * 0.8)), h4_55529}; call(G.deepIn_1156, undefined, t120992, uint32_t(5)); }); });
}
// function 37861
Value w8700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55709 = c[0]; 
return Value(((!truthy(get(t_55709, NM(1505), SITE(82989))) && ({ Value t121514 = get(t_55709, NM(7), SITE(82990)); less(t121514, Value((num(element(get(self, NM(322), SITE(82991)), 0.0)) - 1.0)), 1); })) && ({ Value t121515 = get(t_55709, NM(7), SITE(82992)); less(t121515, add(element(get(self, NM(322), SITE(82993)), 1.0), Value(1.0)), 0); })));
}
// pieces 38025
Value w8734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55837 = c[0]; 
Value out10_55838 = Value(array()); Value P14_55839 = get(self, NM(929), SITE(83224));
if (!truthy(P14_55839)) {
return out10_55838;
}
Value at14_55840 = Value(function(w8735, "at14", 1, {P14_55839, K_55837, out10_55838, self}, 2));
for (Walk t121789(get(self, NM(12), SITE(83225))); t121789.next();) { Value a2_55846 = t121789.now();
(void)({ const Value t121790[] = {a2_55846}; call(at14_55840, undefined, t121790, uint32_t(1)); });
}
for (Walk t121791(({ const Value t121792 = self; invoke(t121792, NM(270), SITE(83226), nullptr, uint32_t(0)); })); t121791.next();) { Value a2_55847 = t121791.now();
(void)({ const Value t121793[] = {a2_55847}; call(at14_55840, undefined, t121793, uint32_t(1)); });
}
for (Walk t121794(({ const Value t121795 = self; invoke(t121795, NM(270), SITE(83227), nullptr, uint32_t(0)); })); t121794.next();) { Value a2_55848 = t121794.now();
if (truthy(({ const Value t121800 = ({ const Value t121799 = ({ const Value t121798 = ({ const Value t121797 = ({ const Value t121796 = get(a2_55848, NM(926), SITE(83228)); !truthy(t121796) ? t121796 : get(a2_55848, NM(957), SITE(83229)); }); !truthy(t121797) ? t121797 : Value(!truthy(get(a2_55848, NM(952), SITE(83230)))); }); !truthy(t121798) ? t121798 : Value(!truthy(get(a2_55848, NM(928), SITE(83231)))); }); !truthy(t121799) ? t121799 : Value(!truthy(get(a2_55848, NM(470), SITE(83232)))); }); !truthy(t121800) ? t121800 : Value(!truthy(get(a2_55848, NM(431), SITE(83233)))); }))) {
(void)({ const Value t121801 = out10_55838; ({ const Value t121802[] = {listed({add(get(a2_55848, NM(108), SITE(83234)), Value(0.01)), Value(function(w8737, "", 0, {K_55837, P14_55839, a2_55848}, 2))})}; invoke(t121801, NM(2), SITE(83235), t121802, uint32_t(1)); }); });
}
}
return out10_55838;
}
// arc 44525
Value w8951(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value x_57072 = c[0]; Value y_57073 = c[1]; Value r_57074 = c[2]; Value a3_57075 = c[3]; Value b2_57076 = c[4]; Value cc_57077 = c[5]; 
double d_57078 = (num(b2_57076) - num(a3_57075));
if (truthy(({ const Value t124240 = cc_57077; !truthy(t124240) ? t124240 : Value((d_57078 > 0.0)); }))) {
(void)(d_57078 = ({ double t124241 = d_57078; (t124241 - G.TAU22_1284); }));
}
if ((!truthy(cc_57077) && (d_57078 < 0.0))) {
(void)(d_57078 = ({ double t124242 = d_57078; (t124242 + G.TAU22_1284); }));
}
{ double i_57079 = 0.0;
for (; (i_57079 <= 8.0); (i_57079 = (i_57079 + 1.0))) {
(void)({ Value t124248 = ({ Value t124245 = add(x_57072, ox_57045->v); add(t124245, Value((num(r_57074) * std::cos(num(add(a3_57075, Value((({ double t124244 = d_57078; (t124244 * i_57079); }) / 8.0)))))))); }); f8946(t124248, ({ Value t124247 = add(y_57073, oy_57046->v); add(t124247, Value((num(r_57074) * std::sin(num(add(a3_57075, Value((({ double t124246 = d_57078; (t124246 * i_57079); }) / 8.0)))))))); }), B12_57043, P14_57044); });
} }
(void)({ const Value t124249 = p_57041; ({ const Value t124250[] = {add(x_57072, ox_57045->v), add(y_57073, oy_57046->v), r_57074, a3_57075, b2_57076, cc_57077}; invoke(t124249, NM(175), SITE(84823), t124250, uint32_t(6)); }); });
return undefined;
}
// knobs 44608
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57085 = c[0]; Value R3_57086 = c[1]; 
double n3_57087 = Jround(((G.TAU22_1284 * num(R3_57086)) / 4.6)); double b_57088 = (num(R3_57086) - 1.5);
Box* l_57089 = box(element(G.TREAD_1310, R3_57086));
if (!truthy(l_57089->v)) {
{
(void)(l_57089->v = ({ Value t124276 = G.TREAD_1310; ({ const Value t124275 = Value(array()); put(t124276, R3_57086, t124275); t124275; }); }));
{ double i_57090 = 0.0;
for (; (i_57090 < n3_57087); (i_57090 = (i_57090 + 1.0))) {
{
double t_57091 = (({ double t124278 = i_57090; (t124278 * G.TAU22_1284); }) / n3_57087);
(void)f8958(Value(b_57088), (-1.45), l_57089, t_57091, R3_57086);
(void)f8958(R3_57086, (-1.15), l_57089, t_57091, R3_57086);
(void)f8958(R3_57086, 1.15, l_57089, t_57091, R3_57086);
(void)f8958(Value(b_57088), 1.45, l_57089, t_57091, R3_57086);
}
} }
}
}
(void)({ const Value t124279 = l_57089->v; ({ const Value t124280[] = {Value(function(w8959, "", 2, {c2_57085}, 2))}; invoke(t124279, NM(21), SITE(84837), t124280, uint32_t(1)); }); });
(void)({ const Value t124281 = c2_57085; invoke(t124281, NM(164), SITE(84838), nullptr, uint32_t(0)); });
return undefined;
}
// rubyOf 44728
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57130 = c[0]; Value b_57131 = c[1]; 
return ({ const Value t124375 = G.RUBY_1317; const Value t124376 = add(q2_57130, b_57131); Value t124374 = element(t124375, t124376); if (t124374.none()) { t124374 = add(TX(1341), ({ const Value t124382 = ({ const Value t124380 = ({ Arr* t124377 = array(2); spread(t124377, ({ const Value t124378 = listed({q2_57130, b_57131}); ({ const Value t124379[] = {Value(function(w8977, "", 1, {}, 2))}; invoke(t124378, NM(16), SITE(84934), t124379, uint32_t(1)); }); })); t124377->push(Value(1.0)); const Value t124377r = call(G.ruby_1273, undefined, t124377->a, uint32_t(t124377->n)); keep(t124377); t124377r; }); ({ const Value t124381[] = {Value(function(w8979, "", 1, {}, 2))}; invoke(t124380, NM(16), SITE(84935), t124381, uint32_t(1)); }); }); ({ const Value t124383[] = {TX(2)}; invoke(t124382, NM(17), SITE(84936), t124383, uint32_t(1)); }); })); put(t124375, t124376, t124374); } t124374; });
}
// pegboard 46165
Value w9070(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1528;
}
// vice 46178
Value w9083(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1523;
}
// function 46353
Value w9130(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_57352 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(85195)), NM(92), SITE(85196)))) {
return Value(array());
}
Value l_57353 = ({ const Value t124824 = self; ({ const Value t124825[] = {j_57352}; invoke(t124824, NM(1029), SITE(85197), t124825, uint32_t(1)); }); });
for (Walk t124826(l_57353); t124826.next();) { Value m3_57354 = t124826.now();
for (Walk t124827(get(m3_57354, NM(221), SITE(85198))); t124827.next();) { Value p_57355 = t124827.now();
{
Value q2_57356 = ({ const Value t124828 = get(self, NM(4), SITE(85199)); ({ const Value t124829[] = {element(p_57355, 0.0)}; invoke(t124828, NM(116), SITE(85200), t124829, uint32_t(1)); }); });
(void)({ const Value t124835 = ({ const Value t124830[] = {element(p_57355, 1.0), Value((({ Value t124832 = ({ const Value t124831[] = {q2_57356}; call(G.nearOf_237, undefined, t124831, uint32_t(1)); }); (num(t124832) - G.OURS_228); }) - 0.05)), Value((({ Value t124834 = ({ const Value t124833[] = {q2_57356}; call(G.farOf_238, undefined, t124833, uint32_t(1)); }); (num(t124834) - G.OURS_228); }) + 0.05))}; call(G.clamp4_220, undefined, t124830, uint32_t(3)); }); put(p_57355, Value(1.0), t124835); t124835; });
}
}
}
return l_57353;
}
// ageOf 46652
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value w_57681 = c[0]; 
Value a2_57682 = ({ const Value t125462 = G.own4_1362; ({ const Value t125463[] = {w_57681}; invoke(t125462, NM(176), SITE(85408), t125463, uint32_t(1)); }); });
if (!truthy(a2_57682)) {
(void)({ const Value t125464 = G.own4_1362; ({ const Value t125465[] = {w_57681, (a2_57682 = ({ const Value t125466[] = {w_57681}; construct(G.Age_1361, t125466, uint32_t(1)); }))}; invoke(t125464, NM(179), SITE(85409), t125465, uint32_t(2)); }); });
}
return a2_57682;
}
// function 48008
Value w9279(const Call& c) { (void)c;   const Value q2_58386 = c.fn->held_()[0];  Value e_58392 = c[0]; Value i_58393 = c[1]; 
return Value((std::fabs((num(e_58392) - num(element(get(q2_58386, NM(2878), SITE(85757)), i_58393)))) < 5.0));
}
// tell 49051
Value w9324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_58667 = c[0]; Value t127589 = c[1]; if (t127589.undef()) t127589 = Value(object()); const Value t127590 = t127589; needObject(t127590); Value t127591 = get(t127590, NM(249), SITE(86805)); if (t127591.undef()) t127591 = Value(0.0); Value roof4_58668 = t127591; Value t127592 = get(t127590, NM(2778), SITE(86806)); if (t127592.undef()) t127592 = Value(false); Value easy2_58669 = t127592; Value volume_58670 = get(t127590, NM(2329), SITE(86807)); Value t127593 = get(t127590, NM(2167), SITE(86808)); if (t127593.undef()) t127593 = null; Value as_58671 = t127593; 
Value o_58672 = ({ const Value t127594 = as_58671; truthy(t127594) ? t127594 : get(self, NM(1271), SITE(86809)); });
if (!truthy(o_58672)) {
return undefined;
}
Value g_58673 = (truthy(as_58671) ? Value(0.0) : ({ const Value t127595 = self; invoke(t127595, NM(2914), SITE(86810), nullptr, uint32_t(0)); })); Value L3_58674 = listed({listed({Value(90.0), Value(({ Value t127597 = ({ const Value t127596 = get(o_58672, NM(2906), SITE(86811)); truthy(t127596) ? t127596 : Value(0.0); }); (num(t127597) * (1.0 - (0.45 * num(g_58673)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t127599 = ({ const Value t127598 = get(o_58672, NM(2879), SITE(86812)); truthy(t127598) ? t127598 : Value(0.0); }); (num(t127599) * (1.0 - (0.8 * num(g_58673)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t127600 = (truthy(as_58671) ? get(as_58671, NM(1856), SITE(86813)) : get(self, NM(2909), SITE(86814))); truthy(t127600) ? t127600 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t127603 = ({ const Value t127601 = get(o_58672, NM(103), SITE(86815)); truthy(t127601) ? t127601 : Value(0.0); }); (num(t127603) * (1.0 - num(({ const Value t127602 = get(o_58672, NM(889), SITE(86816)); truthy(t127602) ? t127602 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t127604 = get(o_58672, NM(1255), SITE(86817)); truthy(t127604) ? t127604 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t127605 = get(o_58672, NM(189), SITE(86818)); truthy(t127605) ? t127605 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t127606 = get(o_58672, NM(84), SITE(86819)); truthy(t127606) ? t127606 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t127607[] = {Value(({ Value t127611 = ({ const Value t127608 = get(o_58672, NM(1256), SITE(86820)); truthy(t127608) ? t127608 : Value(0.0); }); (num(t127611) * num(({ const Value t127609[] = {Value((num(({ const Value t127610 = get(o_58672, NM(319), SITE(86821)); truthy(t127610) ? t127610 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_220, undefined, t127609, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t127607, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_58672, NM(453), SITE(86822))) ? Value(1.0) : roof4_58668), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_58669) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_58671) ? Value(0.0) : ({ const Value t127612 = self; invoke(t127612, NM(2913), SITE(86823), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t127615 = ({ const Value t127613 = get(o_58672, NM(103), SITE(86824)); truthy(t127613) ? t127613 : Value(0.0); }); (num(t127615) * num(({ const Value t127614 = get(o_58672, NM(889), SITE(86825)); truthy(t127614) ? t127614 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(276), SITE(86827))) ? Value(0.0) : ({ const Value t127616 = get(o_58672, NM(319), SITE(86826)); truthy(t127616) ? t127616 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_58671) ? Value(0.0) : ({ const Value t127617 = get(self, NM(2315), SITE(86828)); truthy(t127617) ? t127617 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_58671) ? Value(0.0) : ({ const Value t127618 = get(self, NM(2912), SITE(86829)); truthy(t127618) ? t127618 : Value(0.0); })), Value(0.04)})});
if (truthy(as_58671)) {
(void)({ const Value t127619 = L3_58674; ({ const Value t127620[] = {listed({Value(102.0), ({ const Value t127621 = get(as_58671, NM(541), SITE(86830)); truthy(t127621) ? t127621 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t127622 = get(as_58671, NM(490), SITE(86831)); !t127622.none() ? t127622 : Value(20.0); }), Value(0.5)})}; invoke(t127619, NM(2), SITE(86832), t127620, uint32_t(2)); }); });
}
if (!equal(volume_58670, ({ 0.0; undefined; }))) {
(void)({ const Value t127623 = L3_58674; ({ const Value t127624[] = {listed({Value(98.0), volume_58670, Value(0.01)})}; invoke(t127623, NM(2), SITE(86833), t127624, uint32_t(1)); }); });
}
for (Walk t127625(L3_58674); t127625.next();) { const Value t127626 = listOf(t127625.now()); Value k_58675 = element(t127626, 0.0); Value v_58676 = element(t127626, 1.0); Value e_58677 = element(t127626, 2.0);
if (((({ Value t127627 = element(G.TOLD2_1461, k_58675); equal(t127627, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1461, k_58675)) - num(v_58676)))), e_58677, 3)) || (equal(v_58676, Value(0.0)) && !equal(element(G.TOLD2_1461, k_58675), Value(0.0))))) {
{
(void)({ const Value t127628 = v_58676; put(G.TOLD2_1461, k_58675, t127628); t127628; });
(void)({ const Value t127629[] = {k_58675, Value(num(({ const Value t127630 = v_58676; ({ const Value t127631[] = {Value(3.0)}; invoke(t127630, NM(174), SITE(86834), t127631, uint32_t(1)); }); })))}; call(send2_58667, undefined, t127629, uint32_t(2)); });
}
}
}
return undefined;
}
// hat 49293
Value w9351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58762 = c[0]; Value e_58763 = c[1]; Value c2_58764 = c[2]; Value P14_58765 = c[3]; Value t_58766 = c[4]; 
(void)({ const Value t127871 = c2_58764; ({ const Value t127872[] = {Value(0.0), Value(0.16)}; invoke(t127871, NM(180), SITE(87072), t127872, uint32_t(2)); }); });
(void)({ const Value t127873 = c2_58764; ({ const Value t127874[] = {Value(({ double t127875 = ((-num(t_58766)) * 7.0); (t127875 * Jsign(num(get(e_58763, NM(2918), SITE(87073))))); }))}; invoke(t127873, NM(556), SITE(87074), t127874, uint32_t(1)); }); });
(void)({ const Value t127877 = ({ const Value t127876[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_58765, undefined, t127876, uint32_t(1)); }); set(c2_58764, NM(25), t127877, SITE(87075)); t127877; });
(void)({ const Value t127878 = c2_58764; invoke(t127878, NM(159), SITE(87076), nullptr, uint32_t(0)); });
(void)({ const Value t127879 = c2_58764; ({ const Value t127880[] = {Value((-0.25)), Value((-0.05))}; invoke(t127879, NM(166), SITE(87077), t127880, uint32_t(2)); }); });
(void)({ const Value t127881 = c2_58764; ({ const Value t127882[] = {Value(0.25), Value((-0.05))}; invoke(t127881, NM(165), SITE(87078), t127882, uint32_t(2)); }); });
(void)({ const Value t127883 = c2_58764; ({ const Value t127884[] = {Value(0.13), Value((-0.02))}; invoke(t127883, NM(165), SITE(87079), t127884, uint32_t(2)); }); });
(void)({ const Value t127885 = c2_58764; ({ const Value t127886[] = {Value(0.1), Value(0.15)}; invoke(t127885, NM(165), SITE(87080), t127886, uint32_t(2)); }); });
(void)({ const Value t127887 = c2_58764; ({ const Value t127888[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t127887, NM(212), SITE(87081), t127888, uint32_t(4)); }); });
(void)({ const Value t127889 = c2_58764; ({ const Value t127890[] = {Value((-0.13)), Value((-0.02))}; invoke(t127889, NM(165), SITE(87082), t127890, uint32_t(2)); }); });
(void)({ const Value t127891 = c2_58764; invoke(t127891, NM(164), SITE(87083), nullptr, uint32_t(0)); });
(void)({ const Value t127892 = c2_58764; invoke(t127892, NM(161), SITE(87084), nullptr, uint32_t(0)); });
(void)({ const Value t127893 = c2_58764; invoke(t127893, NM(163), SITE(87085), nullptr, uint32_t(0)); });
return undefined;
}
// gnome 49484
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58835 = c[0]; Value e_58836 = c[1]; Value c2_58837 = c[2]; Value P14_58838 = c[3]; Value t_58839 = c[4]; 
(void)({ const Value t128147 = c2_58837; ({ const Value t128148[] = {Value((0.16 * std::sin((num(t_58839) * 1.6))))}; invoke(t128147, NM(556), SITE(87237), t128148, uint32_t(1)); }); });
(void)({ const Value t128149 = self; ({ const Value t128150[] = {c2_58837, P14_58838, Value(0.0), Value(1.25)}; invoke(t128149, NM(2924), SITE(87238), t128150, uint32_t(4)); }); });
return undefined;
}
// function 49639
Value w9377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_58875 = c.fn->held_()[0]; const Value h4_58874 = c.fn->held_()[1]; const Value X_58905 = c.fn->held_()[2]; const Value c2_58867 = c.fn->held_()[3]; const double side7_58885 = num(c.fn->held_()[4]); const Value P14_58872 = c.fn->held_()[5];   
Value f3_58906 = ({ const Value t128400[] = {st4_58875, Value((0.24 + (0.08 * num(({ const Value t128401[] = {add(Value(30.0), X_58905)}; call(h4_58874, undefined, t128401, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t128402[] = {add(Value(30.0), X_58905)}; call(h4_58874, undefined, t128402, uint32_t(1)); })))))}; call(G.ease_223, undefined, t128400, uint32_t(3)); });
(void)({ const Value t128403 = c2_58867; ({ const Value t128404[] = {Value(((side7_58885 * num(f3_58906)) * 1.5))}; invoke(t128403, NM(556), SITE(87426), t128404, uint32_t(1)); }); });
(void)({ const Value t128405 = c2_58867; ({ const Value t128406[] = {Value(0.0), Value((num(f3_58906) * 0.2))}; invoke(t128405, NM(180), SITE(87427), t128406, uint32_t(2)); }); });
(void)({ const Value t128407 = c2_58867; ({ const Value t128408[] = {Value((less(X_58905, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t128407, NM(155), SITE(87428), t128408, uint32_t(2)); }); });
(void)({ const Value t128409 = self; ({ const Value t128410[] = {c2_58867, ({ const Value t128411[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_58872, undefined, t128411, uint32_t(1)); }), Value(0.0)}; invoke(t128409, NM(538), SITE(87429), t128410, uint32_t(3)); }); });
return undefined;
}
// road 50385
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59300 = c[0]; Value R3_59301 = c[1]; 
const Value t129441 = K_59300; needObject(t129441); Value c2_59302 = get(t129441, NM(128), SITE(88316)); Value box10_59303 = get(t129441, NM(82), SITE(88317)); Value right_59304 = get(t129441, NM(300), SITE(88318)); Value css12_59305 = get(t129441, NM(233), SITE(88319)); Value mixc16_59306 = get(t129441, NM(234), SITE(88320)); Value L3_59307 = get(t129441, NM(171), SITE(88321)); Value here3_59308 = get(t129441, NM(120), SITE(88322)); Value PX_59309 = get(t129441, NM(296), SITE(88323)); Value PY_59310 = get(t129441, NM(297), SITE(88324)); Value world_59311 = get(t129441, NM(119), SITE(88325)); Value WHITE32_59312 = get(t129441, NM(1023), SITE(88326)); Value smear_59313 = get(t129441, NM(370), SITE(88327)); Value W8_59314 = get(self, NM(770), SITE(88328)); Value g_59315 = get(W8_59314, NM(364), SITE(88329));
if (truthy(get(here3_59308, NM(453), SITE(88330)))) {
return undefined;
}
Value wet7_59316 = get(here3_59308, NM(488), SITE(88331)); Value sky2_59317 = ({ const Value t129442[] = {get(L3_59307, NM(274), SITE(88332)), WHITE32_59312, Value((0.18 * num(get(L3_59307, NM(263), SITE(88333)))))}; call(mixc16_59306, undefined, t129442, uint32_t(3)); }); Value hh_59318 = ({ const Value t129443[] = {get(here3_59308, NM(40), SITE(88334)), get(R3_59301, NM(1472), SITE(88335))}; call(PY_59310, undefined, t129443, uint32_t(2)); }); Value hn_59319 = ({ const Value t129444[] = {get(here3_59308, NM(40), SITE(88336)), Value(28.1)}; call(PY_59310, undefined, t129444, uint32_t(2)); });
(void)({ const Value t129445 = TX(666); set(c2_59302, NM(157), t129445, SITE(88337)); t129445; });

if (less(wet7_59316, Value(0.05), 1)) {
{
Value d_59328 = ({ const Value t129446 = c2_59302; ({ const Value t129447[] = {Value(0.0), Value((num(hh_59318) - 3.0)), Value(0.0), add(hn_59319, Value(3.0))}; invoke(t129446, NM(265), SITE(88338), t129447, uint32_t(4)); }); });
double mud_59329 = (1.0 - ({ double t129450 = (0.85 * num(({ const Value t129448 = get(R3_59301, NM(59), SITE(88339)); ({ const Value t129449[] = {Value(function(w9442, "", 2, {}, 2)), Value(0.0)}; invoke(t129448, NM(498), SITE(88340), t129449, uint32_t(2)); }); }))); (t129450 / num(lengthOf(get(R3_59301, NM(59), SITE(88341)), SITE(88342)))); }));
(void)({ const Value t129451 = d_59328; ({ const Value t129452[] = {Value(0.0), ({ const Value t129453[] = {sky2_59317, Value(((0.34 * num(wet7_59316)) * mud_59329))}; call(css12_59305, undefined, t129453, uint32_t(2)); })}; invoke(t129451, NM(43), SITE(88343), t129452, uint32_t(2)); }); });
(void)({ const Value t129454 = d_59328; ({ const Value t129455[] = {Value(1.0), ({ const Value t129456[] = {({ const Value t129457[] = {get(L3_59307, NM(13), SITE(88344)), get(L3_59307, NM(78), SITE(88345)), Value(0.5)}; call(mixc16_59306, undefined, t129457, uint32_t(3)); }), Value(((0.34 * num(wet7_59316)) * mud_59329))}; call(css12_59305, undefined, t129456, uint32_t(2)); })}; invoke(t129454, NM(43), SITE(88346), t129455, uint32_t(2)); }); });
(void)({ Value t129458 = get(R3_59301, NM(1385), SITE(88347)); f9441(t129458, get(R3_59301, NM(1386), SITE(88348)), c2_59302, R3_59301); });
(void)({ const Value t129459 = d_59328; set(c2_59302, NM(25), t129459, SITE(88349)); t129459; });
(void)({ const Value t129460 = c2_59302; invoke(t129460, NM(161), SITE(88350), nullptr, uint32_t(0)); });
double line8_59330 = ((less(get(here3_59308, NM(103), SITE(88353)), Value(0.04), 0) && less(get(here3_59308, NM(2906), SITE(88354)), Value(0.1), 0)) ? ({ Value t129463 = ({ const Value t129461[] = {Value((0.24 - num(get(g_59315, NM(509), SITE(88351))))), Value(0.0), Value(0.2)}; call(G.ease_223, undefined, t129461, uint32_t(3)); }); (num(t129463) * num(({ const Value t129462[] = {get(g_59315, NM(509), SITE(88352)), Value(0.002), Value(0.05)}; call(G.ease_223, undefined, t129462, uint32_t(3)); }))); }) : 0.0);
if (((line8_59330 > 0.03) && less(smear_59313, Value(9.0), 0))) {
{
(void)({ const Value t129466 = ({ const Value t129464[] = {({ const Value t129465[] = {get(R3_59301, NM(1305), SITE(88355)), WHITE32_59312, Value(0.08)}; call(mixc16_59306, undefined, t129465, uint32_t(3)); }), Value((0.7 * line8_59330))}; call(css12_59305, undefined, t129464, uint32_t(2)); }); set(c2_59302, NM(25), t129466, SITE(88356)); t129466; });
for (Walk t129467(({ const Value t129468 = R3_59301; invoke(t129468, NM(1494), SITE(88357), nullptr, uint32_t(0)); })); t129467.next();) { Value z_59333 = t129467.now();
{
(void)f9438(z_59333, 0.3, c2_59302, R3_59301);
(void)({ const Value t129469 = c2_59302; invoke(t129469, NM(161), SITE(88358), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_59315, NM(2882), SITE(88359)), Value(0.05), 1) || less(get(here3_59308, NM(2879), SITE(88360)), Value(0.03), 1))) {
{
(void)({ Value t129470 = get(R3_59301, NM(1385), SITE(88361)); f9441(t129470, get(R3_59301, NM(1386), SITE(88362)), c2_59302, R3_59301); });
(void)({ const Value t129474 = ({ const Value t129471[] = {({ const Value t129472[] = {get(L3_59307, NM(274), SITE(88363)), WHITE32_59312, Value(0.5)}; call(mixc16_59306, undefined, t129472, uint32_t(3)); }), Value(({ double t129473 = (0.16 * num(get(g_59315, NM(2882), SITE(88364)))); (t129473 + (0.22 * num(get(here3_59308, NM(2879), SITE(88365))))); }))}; call(css12_59305, undefined, t129471, uint32_t(2)); }); set(c2_59302, NM(25), t129474, SITE(88366)); t129474; });
(void)({ const Value t129475 = c2_59302; invoke(t129475, NM(161), SITE(88367), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59308, NM(2906), SITE(88368)), Value(0.02), 1)) {
{
Value q2_59334 = ({ const Value t129476[] = {get(here3_59308, NM(2906), SITE(88369)), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t129476, uint32_t(3)); }); Value snow2_59335 = ({ const Value t129477[] = {get(L3_59307, NM(78), SITE(88370)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t129478 = (0.22 + (0.16 * num(get(L3_59307, NM(325), SITE(88371))))); (t129478 + (0.62 * num(get(L3_59307, NM(263), SITE(88372))))); }))}; call(mixc16_59306, undefined, t129477, uint32_t(3)); });
(void)({ Value t129479 = get(R3_59301, NM(1385), SITE(88373)); f9441(t129479, get(R3_59301, NM(1386), SITE(88374)), c2_59302, R3_59301); });
(void)({ const Value t129481 = ({ const Value t129480[] = {snow2_59335, Value((0.9 * num(q2_59334)))}; call(css12_59305, undefined, t129480, uint32_t(2)); }); set(c2_59302, NM(25), t129481, SITE(88375)); t129481; });
(void)({ const Value t129482 = c2_59302; invoke(t129482, NM(161), SITE(88376), nullptr, uint32_t(0)); });
Value slush_59336 = ({ const Value t129483[] = {snow2_59335, get(R3_59301, NM(1305), SITE(88377)), Value((0.95 - (0.25 * num(({ const Value t129484[] = {get(here3_59308, NM(2906), SITE(88378)), Value(0.6), Value(1.0)}; call(G.ease_223, undefined, t129484, uint32_t(3)); })))))}; call(mixc16_59306, undefined, t129483, uint32_t(3)); });
(void)({ const Value t129487 = ({ const Value t129485[] = {slush_59336, Value((0.9 * (1.0 - (0.35 * num(({ const Value t129486[] = {get(here3_59308, NM(2906), SITE(88379)), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t129486, uint32_t(3)); }))))))}; call(css12_59305, undefined, t129485, uint32_t(2)); }); set(c2_59302, NM(25), t129487, SITE(88380)); t129487; });
for (Walk t129488(({ const Value t129489 = R3_59301; invoke(t129489, NM(1494), SITE(88381), nullptr, uint32_t(0)); })); t129488.next();) { Value z_59337 = t129488.now();
{
(void)f9438(z_59337, 0.24, c2_59302, R3_59301);
(void)({ const Value t129490 = c2_59302; invoke(t129490, NM(161), SITE(88382), nullptr, uint32_t(0)); });
}
}
{
Value grit_59338 = ({ const Value t129491[] = {snow2_59335, ({ const Value t129492 = L3_59307; ({ const Value t129493[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t129492, NM(267), SITE(88383), t129493, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_59306, undefined, t129491, uint32_t(3)); }); Value n3_59339 = get(R3_59301, NM(1302), SITE(88384)); Value dX_59340 = get(R3_59301, NM(1299), SITE(88385));
(void)({ const Value t129495 = ({ const Value t129494[] = {grit_59338, Value((0.34 * num(q2_59334)))}; call(css12_59305, undefined, t129494, uint32_t(2)); }); set(c2_59302, NM(25), t129495, SITE(88386)); t129495; });
(void)({ Value t129496 = Value(function(w9444, "", 1, {R3_59301}, 2)); Value t129497 = Value(function(w9445, "", 1, {R3_59301}, 2)); f9443(t129496, t129497, G.sanded_1360, c2_59302, K_59300, dX_59340, n3_59339, PX_59309, PY_59310, world_59311); });
(void)({ const Value t129499 = ({ const Value t129498[] = {grit_59338, Value((0.42 * num(q2_59334)))}; call(css12_59305, undefined, t129498, uint32_t(2)); }); set(c2_59302, NM(25), t129499, SITE(88387)); t129499; });
Value some2_59342 = Value(function(w9446, "some2", 1, {world_59311}, 2));
(void)({ Value t129500 = Value(function(w9447, "", 1, {R3_59301}, 2)); f9443(t129500, Value(function(w9448, "", 1, {R3_59301}, 2)), some2_59342, c2_59302, K_59300, dX_59340, n3_59339, PX_59309, PY_59310, world_59311); });
(void)({ Value t129501 = Value(function(w9449, "", 1, {R3_59301}, 2)); f9443(t129501, Value(function(w9450, "", 1, {R3_59301}, 2)), some2_59342, c2_59302, K_59300, dX_59340, n3_59339, PX_59309, PY_59310, world_59311); });
}
(void)({ const Value t129504 = ({ const Value t129502[] = {({ const Value t129503[] = {snow2_59335, get(L3_59307, NM(13), SITE(88388)), Value(0.25)}; call(mixc16_59306, undefined, t129503, uint32_t(3)); }), Value((0.5 * num(q2_59334)))}; call(css12_59305, undefined, t129502, uint32_t(2)); }); set(c2_59302, NM(25), t129504, SITE(88389)); t129504; });
(void)({ const Value t129505 = c2_59302; invoke(t129505, NM(159), SITE(88390), nullptr, uint32_t(0)); });
for (Walk t129506(({ Arr* t129508 = array(2); spread(t129508, (truthy(get(K_59300, NM(414), SITE(88391))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t129508->push(listed({Value(28.4), Value(0.16)})); Value{t129508}; })); t129506.next();) { const Value t129507 = listOf(t129506.now()); Value z_59360 = element(t129507, 0.0); Value up6_59361 = element(t129507, 1.0);
{
double m3_59362 = ({ Value t129509 = get(K_59300, NM(181), SITE(88392)); (num(t129509) / num(add(z_59360, get(K_59300, NM(285), SITE(88393))))); });
{ double X_59363 = (std::floor((num(get(K_59300, NM(117), SITE(88394))) / 2.6)) * 2.6);
for (; ({ double t129511 = X_59363; less(Value(t129511), get(K_59300, NM(118), SITE(88395)), 0); }); (void)(X_59363 = (X_59363 + 2.6))) {
{
Value h4_59364 = ({ const Value t129512[] = {get(world_59311, NM(106), SITE(88396)), Value((2110.0 + double(i32(num(z_59360)) | i32(0.0)))), Value(Jround((X_59363 / 2.6)))}; call(G.hash_224, undefined, t129512, uint32_t(3)); });
(void)({ const Value t129513 = c2_59302; ({ const Value t129514[] = {({ const Value t129515[] = {Value(({ double t129517 = X_59363; (t129517 + (2.6 * num(({ const Value t129516[] = {get(world_59311, NM(106), SITE(88397)), Value((2112.0 + double(i32(num(z_59360)) | i32(0.0)))), Value(Jround((X_59363 / 2.6)))}; call(G.hash_224, undefined, t129516, uint32_t(3)); })))); })), z_59360}; call(PX_59309, undefined, t129515, uint32_t(2)); }), ({ const Value t129518[] = {({ Value t129521 = ({ const Value t129519 = world_59311; ({ const Value t129520[] = {Value(X_59363)}; invoke(t129519, NM(40), SITE(88398), t129520, uint32_t(1)); }); }); add(t129521, Value((num(up6_59361) * num(h4_59364)))); }), z_59360}; call(PY_59310, undefined, t129518, uint32_t(2)); }), Value(({ double t129522 = ((0.7 + (1.6 * num(h4_59364))) * m3_59362); (t129522 + ((num(smear_59313) * m3_59362) * 0.3)); })), Value(Jmax(0.8, ((num(up6_59361) * num(h4_59364)) * m3_59362)))}; invoke(t129513, NM(214), SITE(88399), t129514, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t129523 = c2_59302; invoke(t129523, NM(161), SITE(88400), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59308, NM(665), SITE(88401)), Value(0.03), 1)) {
{
Value sand3_59365 = ({ const Value t129524 = L3_59307; ({ const Value t129525[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t129524, NM(267), SITE(88402), t129525, uint32_t(1)); }); }); Value z0_59366 = element(get(R3_59301, NM(1386), SITE(88403)), 0.0); double dz__59367 = (num(get(R3_59301, NM(1472), SITE(88404))) - 28.0); double cell3_59368 = 9.0;
(void)({ const Value t129526 = c2_59302; invoke(t129526, NM(159), SITE(88405), nullptr, uint32_t(0)); });
{ double e_59369 = 0.0;
for (; (e_59369 < 7.0); (e_59369 = (e_59369 + 1.0))) {
{
Value z_59370 = add(z0_59366, Value(((dz__59367 * (e_59369 + 0.5)) / 7.0))); double m3_59371 = ({ Value t129528 = get(K_59300, NM(181), SITE(88406)); (num(t129528) / num(add(z_59370, get(K_59300, NM(285), SITE(88407))))); }); double run9_59372 = ({ double t129530 = (num(get(self, NM(1192), SITE(88408))) * 0.22); (t129530 * (0.8 + (0.4 * num(({ const Value t129529[] = {Value(2.0), Value(e_59369)}; call(G.hash_224, undefined, t129529, uint32_t(2)); }))))); });
{ double i_59373 = std::floor((num(add(get(K_59300, NM(117), SITE(88409)), Value(run9_59372))) / cell3_59368));
for (; ({ double t129532 = i_59373; (t129532 <= (num(add(get(K_59300, NM(118), SITE(88410)), Value(run9_59372))) / cell3_59368)); }); (i_59373 = (i_59373 + 1.0))) {
{
double q2_59374 = ({ double t129534 = (num(({ const Value t129533[] = {get(world_59311, NM(106), SITE(88411)), Value((2120.0 + e_59369)), Value(i_59373)}; call(G.hash_224, undefined, t129533, uint32_t(3)); })) - 1.0); (t129534 + (0.85 * num(get(here3_59308, NM(665), SITE(88412))))); });
if ((q2_59374 < 0.0)) {
continue;
}
double X_59375 = ({ double t129536 = ((i_59373 * cell3_59368) - run9_59372); (t129536 + (cell3_59368 * num(({ const Value t129535[] = {get(world_59311, NM(106), SITE(88413)), Value((2131.0 + (7.0 * e_59369))), Value(i_59373)}; call(G.hash_224, undefined, t129535, uint32_t(3)); })))); }); double l_59376 = ((2.0 + (9.0 * q2_59374)) * (1.0 + (num(smear_59313) * 0.3))); Value x_59377 = ({ const Value t129537[] = {Value(X_59375), z_59370}; call(PX_59309, undefined, t129537, uint32_t(2)); }); Value y_59378 = ({ const Value t129538[] = {({ const Value t129539 = world_59311; ({ const Value t129540[] = {Value(X_59375)}; invoke(t129539, NM(40), SITE(88414), t129540, uint32_t(1)); }); }), z_59370}; call(PY_59310, undefined, t129538, uint32_t(2)); }); double t_59379 = Jmax(0.7, (((0.1 + (0.22 * q2_59374)) * m3_59371) * 0.5));
(void)({ const Value t129541 = c2_59302; ({ const Value t129542[] = {Value((num(x_59377) - (l_59376 * m3_59371))), y_59378}; invoke(t129541, NM(166), SITE(88415), t129542, uint32_t(2)); }); });
(void)({ const Value t129543 = c2_59302; ({ const Value t129544[] = {x_59377, Value((num(y_59378) - t_59379)), add(x_59377, Value(((l_59376 * m3_59371) * 0.6))), y_59378}; invoke(t129543, NM(212), SITE(88416), t129544, uint32_t(4)); }); });
(void)({ const Value t129545 = c2_59302; ({ const Value t129546[] = {x_59377, add(y_59378, Value((t_59379 * 0.8))), Value((num(x_59377) - (l_59376 * m3_59371))), y_59378}; invoke(t129545, NM(212), SITE(88417), t129546, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t129548 = ({ const Value t129547[] = {sand3_59365, Value((0.34 + (0.3 * num(get(here3_59308, NM(665), SITE(88418))))))}; call(css12_59305, undefined, t129547, uint32_t(2)); }); set(c2_59302, NM(25), t129548, SITE(88419)); t129548; });
(void)({ const Value t129549 = c2_59302; invoke(t129549, NM(161), SITE(88420), nullptr, uint32_t(0)); });
{ double i_59380 = 0.0;
for (; (i_59380 < 5.0); (i_59380 = (i_59380 + 1.0))) {
{
double G16_59381 = (50.0 + (35.0 * num(({ const Value t129551[] = {Value(43.0), Value(i_59380)}; call(G.hash_224, undefined, t129551, uint32_t(2)); })))); const Value t129555 = listOf(({ const Value t129552[] = {({ const Value t129553[] = {Value(42.0), Value(i_59380)}; call(G.hash_224, undefined, t129553, uint32_t(2)); }), Value(G16_59381), ({ Value t129554 = get(self, NM(77), SITE(88421)); add(t129554, get(self, NM(1192), SITE(88422))); })}; call(G.pass_1474, undefined, t129552, uint32_t(3)); })); Value d_59382 = element(t129555, 0.0); Value j_59383 = element(t129555, 1.0); double X_59384 = (num(d_59382) - (G16_59381 * 0.35)); Value z_59385 = add(z0_59366, Value((dz__59367 * num(({ const Value t129556[] = {Value(41.0), Value(i_59380), j_59383}; call(G.hash_224, undefined, t129556, uint32_t(3)); }))))); double m3_59386 = ({ Value t129557 = get(K_59300, NM(181), SITE(88423)); (num(t129557) / num(add(z_59385, get(K_59300, NM(285), SITE(88424))))); }); Value q2_59387 = ({ const Value t129558[] = {Value(44.0), Value(i_59380), j_59383}; call(G.hash_224, undefined, t129558, uint32_t(3)); });
(void)({ Value t129563 = ({ const Value t129559[] = {add(get(self, NM(77), SITE(88425)), Value(X_59384)), z_59385}; call(PX_59309, undefined, t129559, uint32_t(2)); }); Value t129564 = ({ const Value t129560[] = {({ Value t129561 = add(get(here3_59308, NM(40), SITE(88426)), Value(0.15)); add(t129561, Value((0.2 * num(q2_59387)))); }), z_59385}; call(PY_59310, undefined, t129560, uint32_t(2)); }); double t129565 = ((5.0 + (10.0 * num(q2_59387))) * m3_59386); double t129566 = ((0.3 + (0.4 * num(({ const Value t129562[] = {Value(45.0), Value(i_59380), j_59383}; call(G.hash_224, undefined, t129562, uint32_t(3)); })))) * m3_59386); f1760(c2_59302, t129563, t129564, Value(t129565), Value(t129566), sand3_59365, Value((0.42 * num(get(here3_59308, NM(665), SITE(88427)))))); });
}
} }
}
}
(void)({ const Value t129567 = self; ({ const Value t129568[] = {K_59300, R3_59301}; invoke(t129567, NM(2937), SITE(88428), t129568, uint32_t(2)); }); });
(void)({ const Value t129569 = self; ({ const Value t129570[] = {K_59300, R3_59301}; invoke(t129569, NM(252), SITE(88429), t129570, uint32_t(2)); }); });
return undefined;
}
// band5 50395
Value f9441(Value a2_59326, Value b_59327, Value c2_59302, Value R3_59301) { 
(void)({ const Value t129581 = c2_59302; invoke(t129581, NM(159), SITE(88436), nullptr, uint32_t(0)); });
(void)({ const Value t129582 = R3_59301; ({ const Value t129583[] = {a2_59326}; invoke(t129582, NM(187), SITE(88437), t129583, uint32_t(1)); }); });
(void)({ const Value t129584 = R3_59301; ({ const Value t129585[] = {b_59327}; invoke(t129584, NM(533), SITE(88438), t129585, uint32_t(1)); }); });
(void)({ const Value t129586 = c2_59302; invoke(t129586, NM(164), SITE(88439), nullptr, uint32_t(0)); });
return undefined;
}
// function 54494
Value w9742(const Call& c) { (void)c;     Value i_61020 = c[0]; 
return Value(equal(get(i_61020, NM(85), SITE(90734)), TX(181)));
}
// function 60748
Value w9963(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62355 = c.fn->held_()[0]; const double H6_62356 = num(c.fn->held_()[1]); const double rise_62359 = num(c.fn->held_()[2]);  Value e_62370 = c[0]; 
return listed({listed({Value(({ double t136171 = (num(w_62355) / 2.0); (t136171 - (0.75 * std::cos(((num(e_62370) * G.TAU7_390) / 6.0)))); })), Value(((H6_62356 + (rise_62359 * 0.3)) - (0.75 * std::sin(((num(e_62370) * G.TAU7_390) / 6.0)))))}), listed({Value(({ double t136172 = (num(w_62355) / 2.0); (t136172 + (0.75 * std::cos(((num(e_62370) * G.TAU7_390) / 6.0)))); })), Value(((H6_62356 + (rise_62359 * 0.3)) + (0.75 * std::sin(((num(e_62370) * G.TAU7_390) / 6.0)))))})});
}
// boccia 61221
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K_62513 = c[0]; Value q2_62514 = c[1]; Value T4_62515 = c[2]; 
Value P14_62516 = f126(K_62513, T4_62515, undefined);
(void)({ const Value t136366 = P14_62516; ({ const Value t136367[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t136366, NM(82), SITE(92840), t136367, uint32_t(5)); }); });
(void)({ const Value t136368 = P14_62516; ({ const Value t136369[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t136368, NM(246), SITE(92841), t136369, uint32_t(3)); }); });
for (Walk t136370(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t136370.next();) { const Value t136371 = listOf(t136370.now()); Value a2_62518 = element(t136371, 0.0); Value c2_62519 = element(t136371, 1.0);
(void)({ const Value t136372 = P14_62516; ({ const Value t136373[] = {a2_62518, Value(0.22), Value(0.11), c2_62519}; invoke(t136372, NM(231), SITE(92842), t136373, uint32_t(4)); }); });
}
(void)({ const Value t136374 = P14_62516; ({ const Value t136375[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_391}; invoke(t136374, NM(231), SITE(92843), t136375, uint32_t(4)); }); });
if (!truthy(({ const Value t136376[] = {K_62513}; call(G.out4_1853, undefined, t136376, uint32_t(1)); }))) {
return undefined;
}
double u_62517 = Jmod(num(get(K_62513, NM(123), SITE(92844))), 7.0);
(void)({ const Value t136377[] = {K_62513, q2_62514, Value((-7.4)), made(SHAPE(1291), {((u_62517 < 1.2) ? TX(959) : TX(61)), Value(1.0), Value(2.0), TX(7358)})}; call(G.one3_1856, undefined, t136377, uint32_t(4)); });
if (((u_62517 > 0.9) && (u_62517 < 3.0))) {
(void)({ const Value t136378 = P14_62516; ({ const Value t136379[] = {Value(((-6.6) + (9.6 * num(({ const Value t136380[] = {Value(u_62517), Value(0.9), Value(3.0)}; call(G.ease_223, undefined, t136380, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t136378, NM(231), SITE(92845), t136379, uint32_t(4)); }); });
}
{ double e_62520 = 0.0;
for (; (e_62520 < 3.0); (e_62520 = (e_62520 + 1.0))) {
(void)({ const Value t136382[] = {K_62513, q2_62514, Value((6.4 + (e_62520 * 1.1))), made(SHAPE(1598), {Value((-1.0)), Value((truthy(double(i32(e_62520) & i32(1.0))) ? 2.0 : 0.0)), TX(7359), ((e_62520 == 2.0) ? TX(934) : ({ 0.0; undefined; }))}), Value((e_62520 + 1.0))}; call(G.one3_1856, undefined, t136382, uint32_t(5)); });
} }
return undefined;
}
// shop 61930
Value w10076(const Call& c) { (void)c;     Value K_62799 = c[0]; Value i_62800 = c[1]; Value B12_62801 = c[2]; Value T4_62802 = c[3]; 
const Value t136965 = K_62799; needObject(t136965); Value c2_62803 = get(t136965, NM(128), SITE(93198)); Value css12_62804 = get(t136965, NM(233), SITE(93199));
(void)({ Value t136970 = ({ const Value t136966 = B12_62801; ({ const Value t136967[] = {Value((-9.4))}; invoke(t136966, NM(83), SITE(93200), t136967, uint32_t(1)); }); }); Value t136971 = ({ const Value t136968 = B12_62801; ({ const Value t136969[] = {Value(0.0)}; invoke(t136968, NM(241), SITE(93201), t136969, uint32_t(1)); }); }); Value t136972 = get(B12_62801, NM(235), SITE(93202)); f231(K_62799, t136970, t136971, t136972, made(SHAPE(1615), {Value(13.0), Value(2.0), get(i_62800, NM(106), SITE(93203)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t136973 = B12_62801; ({ const Value t136974[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t136975 = T4_62802; ({ const Value t136976[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t136975, NM(633), SITE(93204), t136976, uint32_t(1)); }); })}; invoke(t136973, NM(214), SITE(93205), t136974, uint32_t(5)); }); });
(void)({ const Value t136977 = T4_62802; ({ const Value t136978[] = {B12_62801}; invoke(t136977, NM(419), SITE(93206), t136978, uint32_t(1)); }); });
(void)({ const Value t136979 = c2_62803; invoke(t136979, NM(31), SITE(93207), nullptr, uint32_t(0)); });
(void)({ const Value t136980 = B12_62801; ({ const Value t136981[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t136982 = T4_62802; ({ const Value t136983[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t136982, NM(633), SITE(93208), t136983, uint32_t(1)); }); })}; invoke(t136980, NM(214), SITE(93209), t136981, uint32_t(5)); }); });
(void)({ const Value t136984 = B12_62801; ({ const Value t136985[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t136986 = T4_62802; ({ const Value t136987[] = {(less(get(K_62799, NM(332), SITE(93210)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t136986, NM(633), SITE(93211), t136987, uint32_t(1)); }); })}; invoke(t136984, NM(278), SITE(93212), t136985, uint32_t(2)); }); });
for (Walk t136988(listed({Value(5.0), Value(7.4)})); t136988.next();) { Value x_62805 = t136988.now();
{
(void)({ const Value t136989 = B12_62801; ({ const Value t136990[] = {x_62805, Value(0.9), Value(1.7), Value(1.3), ({ const Value t136991 = T4_62802; ({ const Value t136992[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t136991, NM(633), SITE(93213), t136992, uint32_t(1)); }); })}; invoke(t136989, NM(214), SITE(93214), t136990, uint32_t(5)); }); });
(void)({ const Value t136993 = B12_62801; ({ const Value t136994[] = {x_62805, Value(0.9), Value(1.7), Value(1.3), ({ const Value t136995 = T4_62802; ({ const Value t136996[] = {Value(0.9)}; invoke(t136995, NM(314), SITE(93215), t136996, uint32_t(1)); }); }), Value(false)}; invoke(t136993, NM(214), SITE(93216), t136994, uint32_t(6)); }); });
(void)({ const Value t136997 = B12_62801; ({ const Value t136998[] = {listed({listed({listed({add(x_62805, Value(0.85)), Value(0.9)}), listed({add(x_62805, Value(0.85)), Value(2.2)})}), listed({listed({x_62805, Value(1.6)}), listed({add(x_62805, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t136997, NM(246), SITE(93217), t136998, uint32_t(3)); }); });
for (Walk t136999(listed({Value(0.0), Value(1.0)})); t136999.next();) { Value s2_62806 = t136999.now();
(void)({ const Value t137000 = B12_62801; ({ const Value t137001[] = {listed({listed({add(x_62805, Value((num(s2_62806) * 1.7))), Value(0.9)}), listed({add(x_62805, Value((num(s2_62806) * 1.7))), Value(2.2)}), listed({add(x_62805, Value((truthy(s2_62806) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_62805, Value((truthy(s2_62806) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t137002 = T4_62802; ({ const Value t137003[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t137002, NM(633), SITE(93218), t137003, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t137000, NM(278), SITE(93219), t137001, uint32_t(4)); }); });
}
(void)({ const Value t137004 = B12_62801; ({ const Value t137005[] = {Value((num(x_62805) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137006 = T4_62802; ({ const Value t137007[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137006, NM(633), SITE(93220), t137007, uint32_t(1)); }); })}; invoke(t137004, NM(214), SITE(93221), t137005, uint32_t(5)); }); });
(void)({ const Value t137008 = B12_62801; ({ const Value t137009[] = {add(x_62805, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137010 = T4_62802; ({ const Value t137011[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137010, NM(633), SITE(93222), t137011, uint32_t(1)); }); })}; invoke(t137008, NM(214), SITE(93223), t137009, uint32_t(5)); }); });
}
}
(void)({ const Value t137012 = B12_62801; ({ const Value t137013[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t137014 = T4_62802; ({ const Value t137015[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t137014, NM(633), SITE(93224), t137015, uint32_t(1)); }); })}; invoke(t137012, NM(214), SITE(93225), t137013, uint32_t(5)); }); });
(void)({ const Value t137016 = B12_62801; ({ const Value t137017[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t137018 = T4_62802; ({ const Value t137019[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t137018, NM(633), SITE(93226), t137019, uint32_t(1)); }); })}; invoke(t137016, NM(214), SITE(93227), t137017, uint32_t(5)); }); });
(void)({ const Value t137020 = B12_62801; ({ const Value t137021[] = {({ Value t137022 = listed({TX(7396), TX(7397), TX(7398)}); element(t137022, Jmod(num(get(i_62800, NM(106), SITE(93228))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t137023[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_62804, undefined, t137023, uint32_t(2)); }), Value(700.0)}; invoke(t137020, NM(37), SITE(93229), t137021, uint32_t(6)); }); });
{ double e_62807 = 0.0;
for (; (e_62807 < 5.0); (e_62807 = (e_62807 + 1.0))) {
{ double q2_62808 = 0.0;
for (; ({ double t137026 = q2_62808; (t137026 < (3.0 - double(i32(e_62807) & i32(1.0)))); }); (q2_62808 = (q2_62808 + 1.0))) {
{
(void)({ const Value t137027 = c2_62803; invoke(t137027, NM(159), SITE(93230), nullptr, uint32_t(0)); });
(void)({ const Value t137028 = c2_62803; ({ const Value t137029[] = {({ const Value t137030 = B12_62801; ({ const Value t137031[] = {Value((12.4 + (e_62807 * 0.32)))}; invoke(t137030, NM(83), SITE(93231), t137031, uint32_t(1)); }); }), ({ const Value t137032 = B12_62801; ({ const Value t137033[] = {Value((0.16 + (q2_62808 * 0.3)))}; invoke(t137032, NM(241), SITE(93232), t137033, uint32_t(1)); }); }), Value((0.15 * num(get(B12_62801, NM(235), SITE(93233))))), Value(0.0), Value(7.0)}; invoke(t137028, NM(175), SITE(93234), t137029, uint32_t(5)); }); });
(void)({ const Value t137037 = ({ const Value t137034[] = {({ const Value t137035 = T4_62802; ({ const Value t137036[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t137035, NM(633), SITE(93235), t137036, uint32_t(1)); }); })}; call(css12_62804, undefined, t137034, uint32_t(1)); }); set(c2_62803, NM(25), t137037, SITE(93236)); t137037; });
(void)({ const Value t137038 = c2_62803; invoke(t137038, NM(161), SITE(93237), nullptr, uint32_t(0)); });
(void)({ const Value t137039 = get(T4_62802, NM(239), SITE(93238)); set(c2_62803, NM(158), t137039, SITE(93239)); t137039; });
(void)({ const double t137040 = 0.6; set(c2_62803, NM(162), Value(t137040), SITE(93240)); t137040; });
(void)({ const Value t137041 = c2_62803; invoke(t137041, NM(163), SITE(93241), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t137046 = ({ const Value t137042 = B12_62801; ({ const Value t137043[] = {Value((-11.4))}; invoke(t137042, NM(83), SITE(93242), t137043, uint32_t(1)); }); }); Value t137047 = ({ const Value t137044 = B12_62801; ({ const Value t137045[] = {Value(0.0)}; invoke(t137044, NM(241), SITE(93243), t137045, uint32_t(1)); }); }); Value t137048 = get(B12_62801, NM(235), SITE(93244)); f230(K_62799, t137046, t137047, t137048, 7.0, get(i_62800, NM(106), SITE(93245))); });
(void)({ const Value t137049 = c2_62803; invoke(t137049, NM(38), SITE(93246), nullptr, uint32_t(0)); });
return undefined;
}
// hexed 62040
Value w10084(const Call& c) { (void)c;     Value h4_62839 = c[0]; 
return ({ const Value t137139 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137140[] = {Value(function(w10085, "", 1, {h4_62839}, 2))}; invoke(t137139, NM(16), SITE(93299), t137140, uint32_t(1)); }); });
}
// head3 62213
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62986 = c[0]; Value x_62987 = c[1]; Value y_62988 = c[2]; Value r_62989 = c[3]; Value n3_62990 = c[4]; 
Value l_62991 = Value(array());
{ double e_62992 = 0.0;
for (; less(Value(e_62992), n3_62990, 0); (e_62992 = (e_62992 + 1.0))) {
{
double a2_62993 = ({ double t137360 = (e_62992 / num(n3_62990)); (t137360 * G.TAU34_1881); }); double k_62994 = (num(r_62989) * ({ double t137362 = (truthy(double(i32(e_62992) & i32(1.0))) ? 0.8 : 1.04); (t137362 + (0.14 * (num(({ const Value t137361[] = {s2_62986, Value(e_62992), n3_62990}; call(G.hash_224, undefined, t137361, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t137363 = l_62991; ({ const Value t137364[] = {listed({add(x_62987, Value((std::cos(a2_62993) * k_62994))), Value(Jmax(0.02, num(add(y_62988, Value(((std::sin(a2_62993) * k_62994) * 0.8))))))})}; invoke(t137363, NM(2), SITE(93417), t137364, uint32_t(1)); }); });
}
} }
return l_62991;
}
// crater 62830
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_63142 = c[0]; Value i_63143 = c[1]; Value T4_63144 = c[2]; 
const Value t137815 = T4_63144; needObject(t137815); Value r_63145 = get(t137815, NM(126), SITE(93658)); const Value t137816 = K_63142; needObject(t137816); Value c2_63146 = get(t137816, NM(128), SITE(93659)); Value css12_63147 = get(t137816, NM(233), SITE(93660)); Value mixc16_63148 = get(t137816, NM(234), SITE(93661)); Value L3_63149 = get(t137816, NM(171), SITE(93662)); double m3_63150 = (num(get(T4_63144, NM(235), SITE(93663))) * 1.7); Value P14_63151 = ({ const Value t137817[] = {K_63142, get(T4_63144, NM(83), SITE(93664)), add(get(T4_63144, NM(8), SITE(93665)), Value(2.0)), Value(m3_63150), get(T4_63144, NM(48), SITE(93666))}; call(G.pen4_1889, undefined, t137817, uint32_t(5)); }); double w_63152 = 230.0; double h4_63153 = 78.0; Value col_63154 = ({ const Value t137818[] = {({ const Value t137819[] = {({ const Value t137820 = K_63142; ({ const Value t137821[] = {get(i_63143, NM(108), SITE(93667)), ({ const Value t137822 = L3_63149; ({ const Value t137823[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t137822, NM(267), SITE(93668), t137823, uint32_t(1)); }); })}; invoke(t137820, NM(284), SITE(93669), t137821, uint32_t(2)); }); }), get(L3_63149, NM(78), SITE(93670)), Value(0.2)}; call(mixc16_63148, undefined, t137819, uint32_t(3)); })}; call(css12_63147, undefined, t137818, uint32_t(1)); });
(void)({ const Value t137824 = P14_63151; ({ const Value t137825[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t137826[] = {({ const Value t137827[] = {({ const Value t137828 = K_63142; ({ const Value t137829[] = {get(i_63143, NM(108), SITE(93671)), ({ const Value t137830 = L3_63149; ({ const Value t137831[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t137830, NM(267), SITE(93672), t137831, uint32_t(1)); }); })}; invoke(t137828, NM(284), SITE(93673), t137829, uint32_t(2)); }); }), get(L3_63149, NM(78), SITE(93674)), Value(0.2)}; call(mixc16_63148, undefined, t137827, uint32_t(3)); })}; call(css12_63147, undefined, t137826, uint32_t(1)); }), Value(false)}; invoke(t137824, NM(245), SITE(93675), t137825, uint32_t(3)); }); });
(void)({ const Value t137832 = P14_63151; ({ const Value t137833[] = {listed({listed({Value((-w_63152)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_63153 - 6.0))}), listed({Value((-70.0)), Value(h4_63153)}), listed({Value((-30.0)), Value((h4_63153 - 9.0))}), listed({Value(24.0), Value((h4_63153 - 12.0))}), listed({Value(66.0), Value((h4_63153 - 3.0))}), listed({Value(80.0), Value((h4_63153 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_63152), Value(4.0)})}), col_63154}; invoke(t137832, NM(245), SITE(93676), t137833, uint32_t(2)); }); });
(void)({ const Value t137834 = P14_63151; ({ const Value t137835[] = {listed({listed({Value((-70.0)), Value(h4_63153)}), listed({Value((-30.0)), Value((h4_63153 - 9.0))}), listed({Value(24.0), Value((h4_63153 - 12.0))}), listed({Value(66.0), Value((h4_63153 - 3.0))}), listed({Value(30.0), Value((h4_63153 - 20.0))}), listed({Value((-34.0)), Value((h4_63153 - 17.0))})}), ({ const Value t137836[] = {G.BLACK8_1884, Value(0.35)}; call(css12_63147, undefined, t137836, uint32_t(2)); }), Value(false)}; invoke(t137834, NM(245), SITE(93677), t137835, uint32_t(3)); }); });
Value d_63155 = ({ const Value t137837[] = {K_63142}; call(G.sunSide_1915, undefined, t137837, uint32_t(1)); }); Value l_63156 = Value(array());
{ double e_63157 = 0.0;
for (; (e_63157 < 9.0); (e_63157 = (e_63157 + 1.0))) {
{
double a2_63158 = ((-1.0) + (e_63157 / 4.0));
(void)({ const Value t137839 = l_63156; ({ const Value t137840[] = {listed({listed({Value((a2_63158 * 66.0)), Value((h4_63153 - 12.0))}), listed({Value((a2_63158 * (120.0 + (20.0 * num(({ const Value t137841[] = {Value(e_63157)}; call(r_63145, undefined, t137841, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_63158 * (170.0 + (30.0 * num(({ const Value t137842[] = {Value((e_63157 + 9.0))}; call(r_63145, undefined, t137842, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t137839, NM(2), SITE(93678), t137840, uint32_t(1)); }); });
}
} }
(void)({ const Value t137843 = P14_63151; ({ const Value t137844[] = {l_63156, ({ const Value t137845[] = {G.BLACK8_1884, Value(0.22)}; call(css12_63147, undefined, t137845, uint32_t(2)); }), Value(0.8)}; invoke(t137843, NM(246), SITE(93679), t137844, uint32_t(3)); }); });
(void)({ const Value t137846 = P14_63151; ({ const Value t137847[] = {listed({listed({Value((num(d_63155) * (-6.0))), Value((h4_63153 - 13.0))}), listed({Value((num(d_63155) * (-70.0))), Value((h4_63153 - 4.0))}), listed({Value((num(d_63155) * (-84.0))), Value((h4_63153 - 6.0))}), listed({Value((num(d_63155) * (-150.0))), Value(26.0)}), listed({Value((num(d_63155) * (-w_63152))), Value(4.0)}), listed({Value((num(d_63155) * (-40.0))), Value(6.0)}), listed({Value((num(d_63155) * (-30.0))), Value(40.0)})}), ({ const Value t137848[] = {G.BLACK8_1884, Value((0.26 * num(add(Value(0.3), get(L3_63149, NM(262), SITE(93680))))))}; call(css12_63147, undefined, t137848, uint32_t(2)); }), Value(false)}; invoke(t137846, NM(245), SITE(93681), t137847, uint32_t(3)); }); });
return undefined;
}
// longhorns 63317
Value w10193(const Call& c) { (void)c;     Value K_63462 = c[0]; Value q2_63463 = c[1]; Value T4_63464 = c[2]; 
(void)({ const Value t138992 = K_63462; ({ const Value t138993[] = {q2_63463, TX(1155), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t138994 = T4_63464; ({ const Value t138995[] = {Value(1.0)}; invoke(t138994, NM(126), SITE(94440), t138995, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7456), TX(7457)}), listed({TX(7458), TX(7459)}), listed({TX(7460), TX(7461)}), listed({TX(7462), TX(7463)})})})}; invoke(t138992, NM(1446), SITE(94441), t138993, uint32_t(3)); }); });
return undefined;
}
// nap 63376
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_63525 = c[0]; Value q2_63526 = c[1]; Value T4_63527 = c[2]; 
Value P14_63528 = ({ const Value t139120[] = {K_63525, q2_63526, T4_63527}; call(G.straight_1926, undefined, t139120, uint32_t(3)); });
(void)({ const Value t139121 = T4_63527; ({ const Value t139122[] = {get(T4_63527, NM(7), SITE(94541)), get(T4_63527, NM(8), SITE(94542)), Value(0.9)}; invoke(t139121, NM(315), SITE(94543), t139122, uint32_t(3)); }); });
(void)({ const Value t139123[] = {K_63525, P14_63528, Value((-0.3)), Value(Jmod(num(get(q2_63526, NM(110), SITE(94544))), 71.0))}; call(G.sleeper_1930, undefined, t139123, uint32_t(4)); });
if (less(({ const Value t139124 = T4_63527; ({ const Value t139125[] = {Value(3.0)}; invoke(t139124, NM(126), SITE(94545), t139125, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t139126[] = {K_63525, P14_63528, Value(2.0), get(q2_63526, NM(110), SITE(94546))}; call(G.lyingDog_1931, undefined, t139126, uint32_t(4)); });
}
if (less(({ const Value t139127 = T4_63527; ({ const Value t139128[] = {Value(4.0)}; invoke(t139127, NM(126), SITE(94547), t139128, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t139129 = P14_63528; ({ const Value t139130[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t139131 = T4_63527; ({ const Value t139132[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t139131, NM(161), SITE(94548), t139132, uint32_t(1)); }); })}; invoke(t139129, NM(245), SITE(94549), t139130, uint32_t(2)); }); });
(void)({ const Value t139133 = P14_63528; ({ const Value t139134[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_63527, NM(239), SITE(94550)), Value(0.8)}; invoke(t139133, NM(246), SITE(94551), t139134, uint32_t(3)); }); });
(void)({ const Value t139135 = P14_63528; ({ const Value t139136[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t139137 = T4_63527; ({ const Value t139138[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t139137, NM(161), SITE(94552), t139138, uint32_t(1)); }); })}; invoke(t139135, NM(82), SITE(94553), t139136, uint32_t(5)); }); });
}
}
return undefined;
}
// strat 65232
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value u_64080 = c[0]; 
if (less(u_64080, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_64081 = 1.0;
for (; ({ double t140227 = i_64081; less(Value(t140227), lengthOf(G.WAY2_2013, SITE(95219)), 0); }); (i_64081 = (i_64081 + 1.0))) {
if (less(u_64080, element(({ Value t140228 = G.WAY2_2013; element(t140228, i_64081); }), 0.0), 3)) {
{
const Value t140230 = listOf(({ Value t140229 = G.WAY2_2013; element(t140229, (i_64081 - 1.0)); })); Value a2_64082 = element(t140230, 0.0); Value h4_64083 = element(t140230, 1.0); const Value t140232 = listOf(({ Value t140231 = G.WAY2_2013; element(t140231, i_64081); })); Value b_64084 = element(t140232, 0.0); Value g_64085 = element(t140232, 1.0);
return ({ const Value t140233[] = {g_64085, h4_64083, Value(({ double t140234 = (num(u_64080) - num(b_64084)); (t140234 / (num(a2_64082) - num(b_64084))); }))}; call(G.mix3_221, undefined, t140233, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// saltphoto 67290
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_65252 = c[0]; Value q2_65253 = c[1]; Value T4_65254 = c[2]; 
(void)({ const Value t143242[] = {K_65252, q2_65253, Value((-2.6)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143242, uint32_t(4)); });
(void)({ const Value t143243[] = {K_65252, q2_65253, Value(1.0), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6624)}), Value(1.0)}; call(G.one4_2065, undefined, t143243, uint32_t(5)); });
(void)({ const Value t143244[] = {K_65252, q2_65253, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t143245 = (num(get(K_65252, NM(123), SITE(97028))) * 0.4); add(Value(t143245), get(q2_65253, NM(110), SITE(97029))); }))) > 0.4) ? TX(959) : TX(61)), Value((-1.0))}), Value(2.0)}; call(G.one4_2065, undefined, t143244, uint32_t(5)); });
(void)({ const Value t143246[] = {K_65252, q2_65253, Value(9.0), TX(2056), Value(4.8), ({ Value t143247 = G.PAINT2_2069; element(t143247, Jmod(std::fabs(num(get(q2_65253, NM(110), SITE(97030)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143246, uint32_t(7)); });
return undefined;
}
// function 68843
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value u_66219 = c[0]; 
double a2_66220 = ((num(u_66219) * G.TAU7_390) + 0.1); double r_66221 = (truthy(double(i32(Jround((num(u_66219) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_66220) * r_66221))), Value((17.4 + (std::sin(a2_66220) * r_66221)))});
}
// flamingos 70426
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_66963 = c[0]; Value q2_66964 = c[1]; Value T4_66965 = c[2]; 
const Value t146966 = K_66963; needObject(t146966); Value c2_66966 = get(t146966, NM(128), SITE(99194)); Value L3_66967 = get(t146966, NM(171), SITE(99195)); Value e_66968 = Value(array());
{ double j_66970 = 0.0;
for (; (j_66970 <= 24.0); (j_66970 = (j_66970 + 1.0))) {
{
double a2_66971 = ({ double t146968 = (j_66970 / 24.0); (t146968 * G.TAU37_2145); }); Value X_66972 = ({ Value t146970 = get(q2_66964, NM(77), SITE(99196)); add(t146970, Value((std::cos(a2_66971) * ({ double t146969 = (21.0 + (3.0 * std::sin(num(add(Value((a2_66971 * 3.0)), get(q2_66964, NM(110), SITE(99197))))))); (t146969 + (2.0 * std::sin(((a2_66971 * 5.0) + (num(get(q2_66964, NM(110), SITE(99198))) * 2.0))))); })))); }); Value z_66973 = ({ Value t146971 = add(get(q2_66964, NM(108), SITE(99199)), Value(1.6)); add(t146971, Value((std::sin(a2_66971) * (4.2 + (0.7 * std::sin(num(add(Value((a2_66971 * 4.0)), get(q2_66964, NM(110), SITE(99200)))))))))); });
(void)({ const Value t146972 = e_66968; ({ const Value t146973[] = {listed({({ const Value t146974 = K_66963; ({ const Value t146975[] = {X_66972, z_66973}; invoke(t146974, NM(296), SITE(99201), t146975, uint32_t(2)); }); }), ({ const Value t146976 = K_66963; ({ const Value t146977[] = {({ const Value t146978 = get(K_66963, NM(78), SITE(99202)); ({ const Value t146979[] = {X_66972, z_66973}; invoke(t146978, NM(53), SITE(99203), t146979, uint32_t(2)); }); }), z_66973}; invoke(t146976, NM(297), SITE(99204), t146977, uint32_t(2)); }); })})}; invoke(t146972, NM(2), SITE(99205), t146973, uint32_t(1)); }); });
}
} }

(void)f10884(({ const Value t146980 = K_66963; ({ const Value t146981[] = {({ const Value t146982 = K_66963; ({ const Value t146983[] = {({ const Value t146984 = K_66963; ({ const Value t146985[] = {get(L3_66967, NM(13), SITE(99206)), get(L3_66967, NM(274), SITE(99207)), Value(0.7)}; invoke(t146984, NM(234), SITE(99208), t146985, uint32_t(3)); }); }), get(L3_66967, NM(78), SITE(99209)), Value(0.3)}; invoke(t146982, NM(234), SITE(99210), t146983, uint32_t(3)); }); }), Value(0.9)}; invoke(t146980, NM(233), SITE(99211), t146981, uint32_t(2)); }); }), c2_66966, e_66968);
(void)({ Value t146987 = ({ const Value t146986[] = {T4_66965, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2159, undefined, t146986, uint32_t(4)); }); f2607(K_66963, q2_66964, T4_66965, TX(799), t146987, 30.0, made(SHAPE(1721), {Value(1.0), Value(0.1)})); });
return undefined;
}
// rocks2 70879
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_67271 = c[0]; Value P14_67272 = c[1]; Value mat5_67273 = c[2]; Value l_67274 = c[3]; Value s2_67275 = c[4]; Value t147948 = c[5]; if (t147948.undef()) t147948 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_67276 = t147948; 
for (Walk t147949(l_67274); t147949.next();) { const Value t147950 = listOf(t147949.now()); Value x_67277 = element(t147950, 0.0); Value y_67278 = element(t147950, 1.0); Value r_67279 = element(t147950, 2.0); Value t147951 = element(t147950, 3.0); if (t147951.undef()) t147951 = Value(0.8); Value k_67280 = t147951;
{
double n3_67281 = 11.0; Value g_67282 = Value(array());
{ double e_67283 = 0.0;
for (; (e_67283 < n3_67281); (e_67283 = (e_67283 + 1.0))) {
{
double a2_67284 = ({ double t147953 = (e_67283 / n3_67281); (t147953 * G.TAU37_2145); }); double q2_67285 = (num(r_67279) * (0.9 + (0.2 * num(({ const Value t147954[] = {s2_67275, Value(e_67283), Value(Jround(({ double t147955 = (num(x_67277) * 7.0); (t147955 + (num(y_67278) * 13.0)); })))}; call(G.hash_224, undefined, t147954, uint32_t(3)); })))));
(void)({ const Value t147956 = g_67282; ({ const Value t147957[] = {listed({add(x_67277, Value((std::cos(a2_67284) * q2_67285))), Value(Jmax((-0.2), num(add(y_67278, Value(((std::sin(a2_67284) * q2_67285) * num(k_67280)))))))})}; invoke(t147956, NM(2), SITE(99821), t147957, uint32_t(1)); }); });
}
} }
(void)({ const Value t147958 = P14_67272; ({ const Value t147959[] = {g_67282, ({ const Value t147960[] = {({ const Value t147961 = K_67271; ({ const Value t147962[] = {col_67276, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t147963[] = {s2_67275, Value(Jround(({ double t147964 = (num(x_67277) * 5.0); (t147964 + (num(r_67279) * 9.0)); })))}; call(G.hash_224, undefined, t147963, uint32_t(2)); }))))}; invoke(t147961, NM(234), SITE(99822), t147962, uint32_t(3)); }); })}; call(mat5_67273, undefined, t147960, uint32_t(1)); })}; invoke(t147958, NM(245), SITE(99823), t147959, uint32_t(2)); }); });
(void)({ const Value t147965 = P14_67272; ({ const Value t147966[] = {listed({listed({add(x_67277, Value((num(r_67279) * 0.15))), add(y_67278, Value(((num(r_67279) * 0.75) * num(k_67280))))}), listed({add(x_67277, Value((num(r_67279) * 0.7))), add(y_67278, Value(((num(r_67279) * 0.55) * num(k_67280))))}), listed({add(x_67277, Value((num(r_67279) * 0.95))), y_67278}), listed({add(x_67277, Value((num(r_67279) * 0.7))), Value(Jmax((-0.2), (num(y_67278) - ((num(r_67279) * 0.6) * num(k_67280)))))}), listed({add(x_67277, Value((num(r_67279) * 0.1))), Value(Jmax((-0.2), (num(y_67278) - ((num(r_67279) * 0.8) * num(k_67280)))))}), listed({add(x_67277, Value((num(r_67279) * 0.45))), y_67278})}), ({ const Value t147967 = K_67271; ({ const Value t147968[] = {G.BLACK9_2148, Value(0.15)}; invoke(t147967, NM(233), SITE(99824), t147968, uint32_t(2)); }); }), Value(false)}; invoke(t147965, NM(245), SITE(99825), t147966, uint32_t(3)); }); });
}
}
return undefined;
}
// pots 72481
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68020 = c[0]; 
const Value t150296 = S37_68020; needObject(t150296); Value P14_68021 = get(t150296, NM(633), SITE(101388)); Value mat5_68022 = get(t150296, NM(240), SITE(101389)); Value r_68023 = get(t150296, NM(126), SITE(101390));
{ double e_68029 = 0.0;
for (; (e_68029 < 5.0); (e_68029 = (e_68029 + 1.0))) {
(void)({ double t150300 = ((-1.9) + (e_68029 * 0.84)); f11100(t150300, 0.0, 0.78, ({ Value t150299 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t150299, Jmod(num(({ double t150298 = e_68029; add(Value(t150298), get(S37_68020, NM(110), SITE(101391))); })), 3.0)); }), P14_68021, mat5_68022); });
} }
{ double e_68030 = 0.0;
for (; (e_68030 < 3.0); (e_68030 = (e_68030 + 1.0))) {
(void)({ double t150303 = ((-1.3) + (e_68030 * 0.92)); f11100(t150303, 0.7, 0.62, ({ Value t150302 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t150302, e_68030); }), P14_68021, mat5_68022); });
} }
(void)({ const Value t150304 = S37_68020; ({ const Value t150305[] = {Value(function(w11101, "", 0, {P14_68021, mat5_68022}, 2))}; invoke(t150304, NM(1034), SITE(101392), t150305, uint32_t(1)); }); });
(void)({ const Value t150306[] = {S37_68020, Value(1.3)}; call(G.seller_2215, undefined, t150306, uint32_t(2)); });
(void)({ const Value t150307[] = {S37_68020, listed({Value((-2.7))})}; call(G.buyers_2216, undefined, t150307, uint32_t(2)); });
if (less(({ const Value t150308[] = {Value(4.0)}; call(r_68023, undefined, t150308, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t150309[] = {S37_68020, Value(0.8), ({ const Value t150310 = S37_68020; ({ const Value t150311[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150310, NM(919), SITE(101393), t150311, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150309, uint32_t(3)); });
}
return undefined;
}
// Y 72789
double f11139(Value b_68150, Value y_68142, Value m3_68143) { 
return (num(y_68142) - (num(b_68150) * num(m3_68143)));
}
Value w11139(const Call& c) { (void)c; const Value y_68142 = c.fn->held_()[0]; const Value m3_68143 = c.fn->held_()[1]; return Value(f11139(c[0], y_68142, m3_68143)); }
// walkers 74971
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_69329 = c[0]; Value q2_69330 = c[1]; Value T4_69331 = c[2]; 
const Value t153872 = T4_69331; needObject(t153872); Value r_69332 = get(t153872, NM(126), SITE(103693)); double dir_69333 = (less(({ const Value t153873[] = {Value(1.0)}; call(r_69332, undefined, t153873, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69334 = (Jmod(({ double t153875 = (num(get(K_69329, NM(123), SITE(103694))) * 1.1); (t153875 + (num(({ const Value t153874[] = {Value(2.0)}; call(r_69332, undefined, t153874, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_69335 = add(get(q2_69330, NM(77), SITE(103695)), Value((dir_69333 * u_69334))); const Value t153877 = listOf(({ const Value t153876[] = {K_69329, X_69335, get(q2_69330, NM(108), SITE(103696))}; call(G.foot4_2280, undefined, t153876, uint32_t(3)); })); Value x_69336 = element(t153877, 0.0); Value y_69337 = element(t153877, 1.0); Value m3_69338 = element(t153877, 2.0); Value P14_69339 = ({ const Value t153878[] = {K_69329, x_69336, y_69337, m3_69338, get(T4_69331, NM(239), SITE(103697)), Value(dir_69333)}; call(G.pen5_2238, undefined, t153878, uint32_t(6)); }); Value f3_69340 = get(T4_69331, NM(161), SITE(103698)); double k_69341 = double(i32((num(({ const Value t153879[] = {Value(6.0)}; call(r_69332, undefined, t153879, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t153880[] = {Value(3.0)}; call(r_69332, undefined, t153880, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t153881[] = {K_69329, X_69335, get(q2_69330, NM(108), SITE(103699)), get(q2_69330, NM(110), SITE(103700)), made(SHAPE(1257), {Value((u_69334 * 4.2)), Value(dir_69333)})}; call(G.farmer_2282, undefined, t153881, uint32_t(5)); });
if (less(m3_69338, Value(3.0), 1)) {
{
double b_69342 = (0.05 * std::sin((u_69334 * 8.4)));
(void)({ const Value t153882 = P14_69339; ({ const Value t153883[] = {listed({listed({Value((-1.1)), Value((1.34 + b_69342))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_69342))})}), null, ({ const Value t153884[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_69340, undefined, t153884, uint32_t(1)); })}; invoke(t153882, NM(481), SITE(103701), t153883, uint32_t(3)); }); });
for (Walk t153885(listed({Value((-1.1)), Value(1.1)})); t153885.next();) { Value a2_69343 = t153885.now();
{
(void)({ const Value t153886 = P14_69339; ({ const Value t153887[] = {listed({listed({listed({a2_69343, Value((1.34 + b_69342))}), listed({Value((num(a2_69343) - 0.26)), Value((0.5 + b_69342))})}), listed({listed({a2_69343, Value((1.34 + b_69342))}), listed({add(a2_69343, Value(0.26)), Value((0.5 + b_69342))})})}), get(T4_69331, NM(239), SITE(103702)), Value(0.7)}; invoke(t153886, NM(246), SITE(103703), t153887, uint32_t(3)); }); });
(void)({ const Value t153888 = P14_69339; ({ const Value t153889[] = {listed({listed({Value((num(a2_69343) - 0.34)), Value((0.5 + b_69342))}), listed({a2_69343, Value((0.2 + b_69342)), add(a2_69343, Value(0.34)), Value((0.5 + b_69342))})}), ({ const Value t153890[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_69340, undefined, t153890, uint32_t(1)); })}; invoke(t153888, NM(481), SITE(103704), t153889, uint32_t(2)); }); });
(void)({ const Value t153891 = P14_69339; ({ const Value t153892[] = {({ const Value t153893[] = {Value(k_69341), a2_69343, Value((0.56 + b_69342)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t153893, uint32_t(7)); }), ({ const Value t153894[] = {({ Value t153895 = G.FRUIT3_2291; element(t153895, Jmod((k_69341 + (less(a2_69343, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_69340, undefined, t153894, uint32_t(1)); })}; invoke(t153891, NM(245), SITE(103705), t153892, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t153896 = K_69329; ({ const Value t153897[] = {X_69335, get(q2_69330, NM(108), SITE(103706)), ({ Obj* t153898 = object(4); copyInto(t153898, ({ const Value t153899 = K_69329; ({ const Value t153900[] = {get(q2_69330, NM(110), SITE(103707))}; invoke(t153899, NM(353), SITE(103708), t153900, uint32_t(1)); }); })); t153898->put(NM(111), Value((u_69334 * 4.2))); t153898->put(NM(114), Value(dir_69333)); t153898->put(NM(57), (less(({ const Value t153901[] = {Value(4.0)}; call(r_69332, undefined, t153901, uint32_t(1)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t153898}; })}; invoke(t153896, NM(125), SITE(103709), t153897, uint32_t(3)); }); });
if (less(({ const Value t153902[] = {Value(5.0)}; call(r_69332, undefined, t153902, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153903 = K_69329; ({ const Value t153904[] = {Value((num(X_69335) - (dir_69333 * 0.7))), get(q2_69330, NM(108), SITE(103710)), ({ Obj* t153905 = object(4); copyInto(t153905, ({ const Value t153906 = K_69329; ({ const Value t153907[] = {add(get(q2_69330, NM(110), SITE(103711)), Value(3.0))}; invoke(t153906, NM(353), SITE(103712), t153907, uint32_t(1)); }); })); t153905->put(NM(111), Value((u_69334 * 6.0))); t153905->put(NM(114), Value(dir_69333)); t153905->put(NM(135), Value(0.62)); Value{t153905}; })}; invoke(t153903, NM(125), SITE(103713), t153904, uint32_t(3)); }); });
}
if (less(get(get(K_69329, NM(120), SITE(103714)), NM(103), SITE(103715)), Value(0.15), 1)) {
{
(void)({ const Value t153908 = P14_69339; ({ const Value t153909[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t153910[] = {element(G.FRUIT3_2291, k_69341)}; call(f3_69340, undefined, t153910, uint32_t(1)); })}; invoke(t153908, NM(481), SITE(103716), t153909, uint32_t(2)); }); });
(void)({ const Value t153911 = P14_69339; ({ const Value t153912[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t153911, NM(246), SITE(103717), t153912, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// plain3 75474
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value X_69503 = c[0]; Value z_69504 = c[1]; Value base10_69505 = c[2]; Value k_69506 = c[3]; Value sd_69507 = c[4]; 
double n3_69508 = ({ double t154330 = (num(({ const Value t154328[] = {sd_69507, k_69506, Value((num(X_69503) / ((num(z_69504) * 0.4) + 220.0)))}; call(G.noise_225, undefined, t154328, uint32_t(3)); })) * 0.7); (t154330 + (num(({ const Value t154329[] = {sd_69507, add(k_69506, Value(40.0)), Value((num(X_69503) / ((num(z_69504) * 0.14) + 60.0)))}; call(G.noise_225, undefined, t154329, uint32_t(3)); })) * 0.3)); }); double r_69509 = (1.06 - Jhypot(num(({ const Value t154331[] = {sd_69507, add(k_69506, Value(100.0)), Value((num(X_69503) / ((num(z_69504) * 0.3) + 800.0)))}; call(G.noise_225, undefined, t154331, uint32_t(3)); })), 0.16));
return Value(({ double t154332 = ((num(base10_69505) - 0.8) + ((Jmin(num(z_69504), 900.0) * 0.004) * n3_69508)); (t154332 + (less(z_69504, Value(5000.0), 0) ? 0.0 : ((less(z_69504, Value(9000.0), 0) ? 90.0 : (less(z_69504, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_69509) * r_69509)) + (0.3 * n3_69508))))); }));
}
// function 76179
Value w11333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69596 = c.fn->held_()[0]; const Value K_69592 = c.fn->held_()[1]; const Value T4_69594 = c.fn->held_()[2];  const Value t154681 = listOf(c[0]); Value a2_69625 = element(t154681, 0.0); Value b_69626 = element(t154681, 1.0); Value e_69627 = c[1]; 
return ({ const Value t154687 = e_69627; !truthy(t154687) ? t154687 : ({ const Value t154682 = P14_69596; ({ const Value t154683[] = {listed({listed({Value((num(a2_69625) - 0.3)), b_69626}), listed({add(a2_69625, Value(0.3)), b_69626}), listed({add(a2_69625, Value((0.04 * std::sin(num(add(Value((num(get(K_69592, NM(123), SITE(104195))) * 3.0)), e_69627)))))), Value((num(b_69626) - 0.6))})}), ({ const Value t154684 = T4_69594; ({ const Value t154685[] = {({ Value t154686 = G.FRUIT3_2291; element(t154686, Jmod(num(e_69627), 5.0)); })}; invoke(t154684, NM(240), SITE(104196), t154685, uint32_t(1)); }); }), Value(false)}; invoke(t154682, NM(245), SITE(104197), t154683, uint32_t(3)); }); }); });
}
// clovemats 78546
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value K_71096 = c[0]; Value q2_71097 = c[1]; Value T4_71098 = c[2]; 
Value P14_71099 = ({ const Value t159019[] = {K_71096, get(T4_71098, NM(7), SITE(106779)), get(T4_71098, NM(8), SITE(106780)), get(T4_71098, NM(235), SITE(106781)), get(T4_71098, NM(239), SITE(106782))}; call(G.pen5_2238, undefined, t159019, uint32_t(5)); }); Value f3_71100 = get(T4_71098, NM(161), SITE(106783));
{ double e_71101 = 0.0;
for (; (e_71101 < 4.0); (e_71101 = (e_71101 + 1.0))) {
{
double a2_71102 = ((-5.0) + (e_71101 * 2.7));
(void)({ const Value t159021 = P14_71099; ({ const Value t159022[] = {listed({listed({Value(a2_71102), Value(0.0)}), listed({Value((a2_71102 + 0.5)), Value(0.34)}), listed({Value((a2_71102 + 2.7)), Value(0.34)}), listed({Value((a2_71102 + 2.3)), Value(0.0)})}), ({ const Value t159023[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_71100, undefined, t159023, uint32_t(1)); })}; invoke(t159021, NM(245), SITE(106784), t159022, uint32_t(2)); }); });
(void)({ const Value t159024 = P14_71099; ({ const Value t159025[] = {listed({listed({Value((a2_71102 + 0.3)), Value(0.06)}), listed({Value((a2_71102 + 0.62)), Value(0.28)}), listed({Value((a2_71102 + 2.4)), Value(0.28)}), listed({Value((a2_71102 + 2.1)), Value(0.06)})}), ({ const Value t159026[] = {({ Value t159028 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t159028, Jmod(double(i32(num(({ double t159027 = e_71101; add(Value(t159027), get(q2_71097, NM(110), SITE(106785))); }))) & i32(255.0)), 4.0)); })}; call(f3_71100, undefined, t159026, uint32_t(1)); }), Value(false)}; invoke(t159024, NM(245), SITE(106786), t159025, uint32_t(3)); }); });
}
} }
(void)({ const Value t159029 = K_71096; ({ const Value t159030[] = {Value((num(get(q2_71097, NM(77), SITE(106787))) - 2.4)), Value((num(get(q2_71097, NM(108), SITE(106788))) - 0.3)), ({ Obj* t159031 = object(3); copyInto(t159031, ({ const Value t159032 = K_71096; ({ const Value t159033[] = {get(q2_71097, NM(110), SITE(106789))}; invoke(t159032, NM(353), SITE(106790), t159033, uint32_t(1)); }); })); t159031->put(NM(113), TX(625)); t159031->put(NM(114), Value(1.0)); Value{t159031}; })}; invoke(t159029, NM(125), SITE(106791), t159030, uint32_t(3)); }); });
{ double e_71103 = 0.0;
for (; (e_71103 < 7.0); (e_71103 = (e_71103 + 1.0))) {
(void)({ const Value t159035 = P14_71099; ({ const Value t159036[] = {Value((6.6 + (Jmod(e_71103, 4.0) * 0.34))), Value((0.17 + (double(i32(e_71103) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t159037[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71100, undefined, t159037, uint32_t(1)); })}; invoke(t159035, NM(231), SITE(106792), t159036, uint32_t(4)); }); });
} }
(void)({ const Value t159038 = K_71096; ({ const Value t159039[] = {add(get(q2_71097, NM(77), SITE(106793)), Value(8.6)), get(q2_71097, NM(108), SITE(106794)), ({ Obj* t159040 = object(4); copyInto(t159040, ({ const Value t159041 = K_71096; ({ const Value t159042[] = {add(get(q2_71097, NM(110), SITE(106795)), Value(1.0))}; invoke(t159041, NM(353), SITE(106796), t159042, uint32_t(1)); }); })); t159040->put(NM(113), TX(866)); t159040->put(NM(538), TX(928)); t159040->put(NM(114), Value((-1.0))); Value{t159040}; })}; invoke(t159038, NM(125), SITE(106797), t159039, uint32_t(3)); }); });
return undefined;
}
// function 80161
Value w11643(const Call& c) { (void)c;   const Value S37_71435 = c.fn->held_()[0]; const double d_71438 = num(c.fn->held_()[1]);   
(void)f2672(S37_71435, (d_71438 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_71435, NM(110), SITE(107153)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t159729 = S37_71435; ({ const Value t159730[] = {Value((d_71438 * 2.9)), made(SHAPE(1761), {Value((-0.2)), Value((-d_71438)), TX(59)})}; invoke(t159729, NM(125), SITE(107154), t159730, uint32_t(2)); }); });
return undefined;
}
// function 80266
Value w11655(const Call& c) { (void)c;     Value e_71481 = c[0]; 
return Value(!equal(e_71481, TX(8133)));
}
// species 80598
Value w11703(const Call& c) { (void)c;     Value r_71679 = c[0]; 
return (less(r_71679, Value(0.44), 0) ? listed({TX(7516), Value(8.0), Value(15.0)}) : (less(r_71679, Value(0.56), 0) ? listed({TX(8151), Value(7.0), Value(12.0)}) : (less(r_71679, Value(0.8), 0) ? listed({TX(1036), Value(2.6), Value(4.8)}) : listed({TX(8153), Value(7.0), Value(13.0)}))));
}
// species 81070
Value w11716(const Call& c) { (void)c;     Value r_71692 = c[0]; 
return (less(r_71692, Value(0.5), 0) ? listed({TX(106), Value(10.0), Value(20.0)}) : (less(r_71692, Value(0.72), 0) ? listed({TX(8156), Value(2.6), Value(5.0)}) : listed({TX(8153), Value(8.0), Value(14.0)})));
}
// function 81283
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71711 = c.fn->held_()[0];  Value K_71712 = c[0]; Value i_71713 = c[1]; Value T4_71714 = c[2]; 
if ((({ Value t160259 = ({ const Value t160253 = get(K_71712, NM(78), SITE(107427)); ({ const Value t160254[] = {Value((num(get(i_71713, NM(77), SITE(107428))) - 14.0)), get(i_71713, NM(108), SITE(107429))}; invoke(t160253, NM(53), SITE(107430), t160254, uint32_t(2)); }); }); Value t160260 = ({ const Value t160255 = get(K_71712, NM(78), SITE(107431)); ({ const Value t160256[] = {get(i_71713, NM(77), SITE(107432)), get(i_71713, NM(108), SITE(107433))}; invoke(t160255, NM(53), SITE(107434), t160256, uint32_t(2)); }); }); Jmin(Jmin(num(t160259), num(t160260)), num(({ const Value t160257 = get(K_71712, NM(78), SITE(107435)); ({ const Value t160258[] = {add(get(i_71713, NM(77), SITE(107436)), Value(14.0)), get(i_71713, NM(108), SITE(107437))}; invoke(t160257, NM(53), SITE(107438), t160258, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t160261 = f3_71711; ({ const Value t160262[] = {get(G.asia_2462, NM(1361), SITE(107439)), K_71712, i_71713, T4_71714}; invoke(t160261, NM(226), SITE(107440), t160262, uint32_t(4)); }); });
}
return undefined;
}
// season2 83712
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value K_73042 = c[0]; 
Value d_73043 = ({ const Value t164198[] = {K_73042}; call(G.doyOf2_2543, undefined, t164198, uint32_t(1)); });
return Value(({ double t164201 = (1.0 - num(({ const Value t164199[] = {d_73043, Value(95.0), Value(112.0)}; call(G.ease_223, undefined, t164199, uint32_t(3)); }))); Jmax(t164201, num(({ const Value t164200[] = {d_73043, Value(285.0), Value(300.0)}; call(G.ease_223, undefined, t164200, uint32_t(3)); }))); }));
}
// function 83775
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value i_73116 = c[0]; 
return listed({get(i_73116, NM(77), SITE(109957)), ({ Value t164325 = G.SHORES_2555; element(t164325, get(i_73116, NM(85), SITE(109958))); })});
}
// faded2 85512
Value w12065(const Call& c) { (void)c;     Value K_74004 = c[0]; Value a2_74005 = c[1]; Value f3_74006 = c[2]; 
Value g_74007 = get(get(K_74004, NM(128), SITE(111439)), NM(45), SITE(111440));
(void)({ Value t167172 = get(K_74004, NM(128), SITE(111441)); ({ const double t167171 = (num(g_74007) * num(a2_74005)); set(t167172, NM(45), Value(t167171), SITE(111442)); t167171; }); });
(void)call(f3_74006, undefined, nullptr, uint32_t(0));
(void)({ const Value t167173 = g_74007; set(get(K_74004, NM(128), SITE(111443)), NM(45), t167173, SITE(111444)); t167173; });
return undefined;
}
// tubers 85546
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74035 = c[0]; Value q2_74036 = c[1]; Value T4_74037 = c[2]; 
Value f3_74038 = get(T4_74037, NM(161), SITE(111469)); const Value t167226 = listOf(({ const Value t167225[] = {K_74035, T4_74037, Value(0.5), Value(30.0)}; call(G.pace3_2583, undefined, t167225, uint32_t(4)); })); Value u_74039 = element(t167226, 0.0); Value a2_74040 = element(t167226, 1.0);
(void)({ const Value t167227[] = {K_74035, a2_74040, Value(function(w12071, "", 0, {q2_74036, u_74039, K_74035, T4_74037, f3_74038}, 2))}; call(G.faded2_2584, undefined, t167227, uint32_t(3)); });
return undefined;
}
// function 86650
Value w12172(const Call& c) { (void)c;     Value e_74452 = c[0]; 
return Value(less(get(get(e_74452, NM(120), SITE(112059)), NM(103), SITE(112060)), Value(0.2), 0));
}
// W8 87856
double f12281(double u_74848, Value w_74841) { 
return (num(w_74841) * ((0.34 + (0.16 * Jpow(((2.0 * u_74848) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_74848) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// angler 88684
Value w12380(const Call& c) { (void)c;     Value E2_75360 = c[0]; 
for (Walk t170063(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t170063.next();) { const Value t170064 = listOf(t170063.now()); Value k_75361 = element(t170064, 0.0); Value x_75362 = element(t170064, 1.0);
{
if ((less(({ const Value t170065 = E2_75360; ({ const Value t170066[] = {add(Value(5.0), k_75361)}; invoke(t170065, NM(126), SITE(113090), t170066, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_75360, NM(923), SITE(113091)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t170067 = get(E2_75360, NM(633), SITE(113092)); ({ const Value t170068[] = {Value((num(x_75362) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170069 = E2_75360; ({ const Value t170070[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170069, NM(173), SITE(113093), t170070, uint32_t(1)); }); }), Value(true)}; invoke(t170067, NM(82), SITE(113094), t170068, uint32_t(6)); }); });
(void)({ const Value t170071 = E2_75360; ({ const Value t170072[] = {k_75361, x_75362, made(SHAPE(1861), {TX(866), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t170071, NM(909), SITE(113095), t170072, uint32_t(3)); }); });
(void)({ const Value t170073 = get(E2_75360, NM(633), SITE(113096)); ({ const Value t170074[] = {listed({listed({listed({add(x_75362, Value(0.35)), Value(1.0)}), listed({add(x_75362, Value(2.4)), Value(2.6)})})}), ({ const Value t170075 = E2_75360; ({ const Value t170076[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t170075, NM(173), SITE(113097), t170076, uint32_t(1)); }); }), Value(1.2)}; invoke(t170073, NM(246), SITE(113098), t170074, uint32_t(3)); }); });
}
}
return undefined;
}
// may 88900
Value w12408(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0]; const Value w_75436 = c.fn->held_()[1];  Value X_75445 = c[0]; Value z_75446 = c[1]; 
return Value((f3021(h4_75437, X_75445, z_75446, get(w_75436, NM(106), SITE(113195))) - 10.0));
}
// port 91101
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75662 = c[0]; Value w_75663 = c[1]; Value h4_75664 = c[2]; Value sd_75665 = c[3]; 
Value col_75666 = G.HULL2_2820;
(void)({ const Value t170615 = B12_75662; ({ const Value t170616[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2821, Value(0.3)}; invoke(t170615, NM(82), SITE(113471), t170616, uint32_t(6)); }); });
for (Walk t170617(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2805 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2805 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2805 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2805 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2805 - 4.75))})})); t170617.next();) { const Value t170618 = listOf(t170617.now()); Value x_75667 = element(t170618, 0.0); Value y_75668 = element(t170618, 1.0); Value W8_75669 = element(t170618, 2.0); Value h__75670 = element(t170618, 3.0);
(void)({ const Value t170619 = B12_75662; ({ const Value t170620[] = {x_75667, y_75668, W8_75669, h__75670, col_75666, Value(0.0)}; invoke(t170619, NM(82), SITE(113472), t170620, uint32_t(6)); }); });
}
for (Walk t170621(listed({Value((-5.1)), Value(0.5)})); t170621.next();) { Value x_75671 = t170621.now();
{
for (Walk t170622(listed({listed({x_75671, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_75671, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_75671, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_75671, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t170622.next();) { const Value t170623 = listOf(t170622.now()); Value px3_75672 = element(t170623, 0.0); Value py2_75673 = element(t170623, 1.0); Value sx_75674 = element(t170623, 2.0); Value sy_75675 = element(t170623, 3.0);
(void)({ const Value t170624 = B12_75662; ({ const Value t170625[] = {listed({listed({px3_75672, py2_75673}), listed({add(px3_75672, Value((num(sx_75674) * 0.7))), py2_75673}), listed({px3_75672, py2_75673, px3_75672, add(py2_75673, Value((num(sy_75675) * 0.7)))})}), col_75666, Value(0.0)}; invoke(t170624, NM(245), SITE(113473), t170625, uint32_t(3)); }); });
}
(void)({ const Value t170626 = B12_75662; ({ const Value t170627[] = {listed({listed({add(x_75671, Value(0.7)), Value(1.75)}), listed({add(x_75671, Value(3.9)), Value(1.75)}), listed({add(x_75671, Value(4.6)), Value(1.75), add(x_75671, Value(4.6)), Value(2.45)}), listed({add(x_75671, Value(4.6)), Value(4.05)}), listed({add(x_75671, Value(4.6)), Value(4.75), add(x_75671, Value(3.9)), Value(4.75)}), listed({add(x_75671, Value(0.7)), Value(4.75)}), listed({x_75671, Value(4.75), x_75671, Value(4.05)}), listed({x_75671, Value(2.45)}), listed({x_75671, Value(1.75), add(x_75671, Value(0.7)), Value(1.75)})}), TX(8513), Value(0.75)}; invoke(t170626, NM(245), SITE(113474), t170627, uint32_t(3)); }); });
(void)({ const Value t170628 = B12_75662; ({ const Value t170629[] = {listed({listed({add(x_75671, Value(0.5)), Value(2.2)}), listed({add(x_75671, Value(2.1)), Value(4.5)})}), G.WHITE19_2807, Value(0.1), Value(0.16)}; invoke(t170628, NM(48), SITE(113475), t170629, uint32_t(4)); }); });
(void)({ const Value t170630 = B12_75662; ({ const Value t170631[] = {listed({listed({add(x_75671, Value(1.0)), Value(2.1)}), listed({add(x_75671, Value(2.7)), Value(4.6)})}), G.WHITE19_2807, Value(0.22), Value(0.1)}; invoke(t170630, NM(48), SITE(113476), t170631, uint32_t(4)); }); });
{ double e_75676 = 0.0;
for (; (e_75676 < 9.0); (e_75676 = (e_75676 + 1.0))) {
{
(void)({ const Value t170633 = B12_75662; ({ const Value t170634[] = {({ Value t170635 = add(x_75671, Value(0.25)); add(t170635, Value((e_75676 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170633, NM(231), SITE(113477), t170634, uint32_t(4)); }); });
(void)({ const Value t170636 = B12_75662; ({ const Value t170637[] = {({ Value t170638 = add(x_75671, Value(0.25)); add(t170638, Value((e_75676 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170636, NM(231), SITE(113478), t170637, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t170639[] = {B12_75662, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2822, undefined, t170639, uint32_t(4)); });
(void)({ const Value t170640[] = {B12_75662, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170640, uint32_t(2)); });
(void)({ sd_75665; undefined; });
return undefined;
}
// ROOF2 91353
Value w12504(const Call& c) { (void)c;     Value B12_75739 = c[0]; Value w_75740 = c[1]; Value h4_75741 = c[2]; Value sd_75742 = c[3]; 
(void)({ const Value t170837 = B12_75739; ({ const Value t170838[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t170837, NM(82), SITE(113565), t170838, uint32_t(6)); }); });
(void)({ const Value t170839 = B12_75739; ({ const Value t170840[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t170839, NM(82), SITE(113566), t170840, uint32_t(6)); }); });
{ double x_75744 = (-6.0);
for (; (x_75744 < 6.0); (void)(x_75744 = (x_75744 + 3.0))) {
(void)({ const Value t170842 = B12_75739; ({ const Value t170843[] = {listed({listed({Value(x_75744), Value(0.0)}), listed({Value(x_75744), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t170842, NM(48), SITE(113567), t170843, uint32_t(4)); }); });
} }
(void)({ const Value t170844 = B12_75739; ({ const Value t170845[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t170844, NM(48), SITE(113568), t170845, uint32_t(4)); }); });
(void)({ const Value t170846 = B12_75739; ({ const Value t170847[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t170846, NM(82), SITE(113569), t170847, uint32_t(6)); }); });
(void)({ const Value t170848 = B12_75739; ({ const Value t170849[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170848, NM(82), SITE(113570), t170849, uint32_t(6)); }); });
double y_75743 = 1.5;
if ((Jmod(num(sd_75742), 3.0) == 0.0)) {
{
{ double x_75745 = (-4.6);
for (; (x_75745 < 4.6); (void)(x_75745 = (x_75745 + 0.5))) {
(void)({ const Value t170851 = B12_75739; ({ const Value t170852[] = {Value(x_75745), Value(y_75743), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t170851, NM(82), SITE(113571), t170852, uint32_t(6)); }); });
} }
(void)({ const Value t170853 = B12_75739; ({ const Value t170854[] = {Value((-4.7)), Value((y_75743 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t170853, NM(82), SITE(113572), t170854, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_75742), 3.0) == 1.0)) {
{
(void)({ const Value t170855 = B12_75739; ({ const Value t170856[] = {listed({listed({Value((-6.0)), Value((y_75743 + 0.32))}), listed({Value(6.0), Value((y_75743 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t170855, NM(48), SITE(113573), t170856, uint32_t(3)); }); });
(void)({ const Value t170857 = B12_75739; ({ const Value t170858[] = {listed({listed({Value((-6.0)), Value((y_75743 + 0.7))}), listed({Value(6.0), Value((y_75743 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t170857, NM(48), SITE(113574), t170858, uint32_t(3)); }); });
for (Walk t170859(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t170859.next();) { Value x_75746 = t170859.now();
(void)({ const Value t170860 = B12_75739; ({ const Value t170861[] = {x_75746, Value(y_75743), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170860, NM(82), SITE(113575), t170861, uint32_t(5)); }); });
}
}
} else {
{ double j_75747 = 0.0;
for (; (j_75747 < 2.0); (j_75747 = (j_75747 + 1.0))) {
{ double i_75748 = 0.0;
for (; ({ double t170864 = i_75748; (t170864 < (9.0 - j_75747)); }); (i_75748 = (i_75748 + 1.0))) {
{
double x_75749 = ({ double t170865 = ((-5.0) + (i_75748 * 1.1)); (t170865 + (j_75747 * 0.55)); }); double Y_75750 = (y_75743 + (j_75747 * 0.36));
(void)({ const Value t170866 = B12_75739; ({ const Value t170867[] = {listed({listed({Value(x_75749), Value(Y_75750)}), listed({Value((x_75749 - 0.1)), Value((Y_75750 + 0.2))}), listed({Value((x_75749 + 0.1)), Value((Y_75750 + 0.38))}), listed({Value((x_75749 + 0.9)), Value((Y_75750 + 0.38))}), listed({Value((x_75749 + 1.06)), Value((Y_75750 + 0.18))}), listed({Value((x_75749 + 0.94)), Value(Y_75750)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t170866, NM(245), SITE(113576), t170867, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_75740; undefined; });
(void)({ h4_75741; undefined; });
return undefined;
}
// function 92258
Value w12559(const Call& c) { (void)c;     Value v_76069 = c[0]; 
return Value((num(v_76069) * 0.84));
}
// glass 92333
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_76102 = c[0]; Value i_76103 = c[1]; Value B12_76104 = c[2]; Value T4_76105 = c[3]; Value P14_76106 = c[4]; Value mat5_76107 = c[5]; 
const Value t171938 = K_76102; needObject(t171938); Value L3_76108 = get(t171938, NM(171), SITE(114213)); Value c2_76109 = get(t171938, NM(128), SITE(114214)); Value sd_76110 = ({ const Value t171939 = get(i_76103, NM(106), SITE(114215)); truthy(t171939) ? t171939 : Value(1.0); }); Value WOOD7_76111 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t171940(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t171942[] = {sd_76110, Value(1.0)}; call(G.hash_224, undefined, t171942, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t171943[] = {sd_76110, Value(2.0)}; call(G.hash_224, undefined, t171943, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t171940.next();) { const Value t171941 = listOf(t171940.now()); Value x_76112 = element(t171941, 0.0); Value h4_76113 = element(t171941, 1.0); Value r_76114 = element(t171941, 2.0);
{
(void)({ const Value t171944 = P14_76106; ({ const Value t171945[] = {listed({listed({listed({x_76112, Value(4.8)}), listed({add(x_76112, Value(0.1)), Value((num(h4_76113) - num(r_76114)))})}), listed({listed({x_76112, Value(6.0)}), listed({Value((num(x_76112) - (num(r_76114) * 0.5))), Value((num(h4_76113) - (num(r_76114) * 0.7)))})}), listed({listed({x_76112, Value(6.3)}), listed({add(x_76112, Value((num(r_76114) * 0.5))), Value((num(h4_76113) - (num(r_76114) * 0.5)))})})}), ({ const Value t171946[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_76107, undefined, t171946, uint32_t(1)); }), Value((0.16 * num(get(P14_76106, NM(235), SITE(114216)))))}; invoke(t171944, NM(246), SITE(114217), t171945, uint32_t(3)); }); });
{ double e_76115 = 0.0;
for (; (e_76115 < 3.0); (e_76115 = (e_76115 + 1.0))) {
{
(void)({ const Value t171948 = c2_76109; invoke(t171948, NM(159), SITE(114218), nullptr, uint32_t(0)); });
{ double q2_76116 = 0.0;
for (; (q2_76116 < 6.0); (q2_76116 = (q2_76116 + 1.0))) {
{
double a2_76117 = ({ double t171950 = (q2_76116 * 1.05); (t171950 + e_76115); }); double R3_76118 = (num(r_76114) * (0.42 + (0.16 * num(({ const Value t171951[] = {sd_76110, Value(q2_76116), Value(e_76115)}; call(G.hash_224, undefined, t171951, uint32_t(3)); }))))); Value u_76119 = add(x_76112, Value(((std::cos(a2_76117) * num(r_76114)) * 0.72))); double v_76120 = ({ double t171952 = (num(h4_76113) - 0.3); (t171952 + ((std::sin(a2_76117) * num(r_76114)) * 0.5)); });
(void)({ const Value t171953 = c2_76109; ({ const Value t171954[] = {({ Value t171957 = ({ const Value t171955 = P14_76106; ({ const Value t171956[] = {u_76119}; invoke(t171955, NM(83), SITE(114219), t171956, uint32_t(1)); }); }); add(t171957, Value((R3_76118 * num(get(P14_76106, NM(235), SITE(114220)))))); }), ({ const Value t171958 = P14_76106; ({ const Value t171959[] = {Value(v_76120)}; invoke(t171958, NM(241), SITE(114221), t171959, uint32_t(1)); }); })}; invoke(t171953, NM(166), SITE(114222), t171954, uint32_t(2)); }); });
(void)({ const Value t171960 = c2_76109; ({ const Value t171961[] = {({ const Value t171962 = P14_76106; ({ const Value t171963[] = {u_76119}; invoke(t171962, NM(83), SITE(114223), t171963, uint32_t(1)); }); }), ({ const Value t171964 = P14_76106; ({ const Value t171965[] = {Value(v_76120)}; invoke(t171964, NM(241), SITE(114224), t171965, uint32_t(1)); }); }), Value((R3_76118 * num(get(P14_76106, NM(235), SITE(114225))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171960, NM(175), SITE(114226), t171961, uint32_t(5)); }); });
}
} }
(void)({ const Value t171968 = ({ const Value t171966[] = {({ Value t171967 = G.LEAF4_2860; element(t171967, e_76115); })}; call(mat5_76107, undefined, t171966, uint32_t(1)); }); set(c2_76109, NM(25), t171968, SITE(114227)); t171968; });
(void)({ const Value t171969 = c2_76109; invoke(t171969, NM(161), SITE(114228), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t171970[] = {K_76102, P14_76106, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_76110, mat5_76107, Value(34.0)}; call(G.leaves_2867, undefined, t171970, uint32_t(9)); });
(void)({ const Value t171971 = P14_76106; ({ const Value t171972[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t171973[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_76107, undefined, t171973, uint32_t(1)); })}; invoke(t171971, NM(82), SITE(114229), t171972, uint32_t(5)); }); });
(void)({ const Value t171974 = T4_76105; ({ const Value t171975[] = {B12_76104}; invoke(t171974, NM(419), SITE(114230), t171975, uint32_t(1)); }); });
(void)({ const Value t171976 = P14_76106; ({ const Value t171977[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t171978[] = {WOOD7_76111}; call(mat5_76107, undefined, t171978, uint32_t(1)); })}; invoke(t171976, NM(82), SITE(114231), t171977, uint32_t(5)); }); });
(void)({ const Value t171979 = P14_76106; ({ const Value t171980[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t171979, NM(246), SITE(114232), t171980, uint32_t(3)); }); });
for (Walk t171981(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t171981.next();) { Value x_76121 = t171981.now();
(void)({ const Value t171982 = P14_76106; ({ const Value t171983[] = {Value((num(x_76121) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t171984[] = {({ const Value t171985 = WOOD7_76111; ({ const Value t171986[] = {Value(function(w12564, "", 1, {}, 2))}; invoke(t171985, NM(16), SITE(114233), t171986, uint32_t(1)); }); })}; call(mat5_76107, undefined, t171984, uint32_t(1)); })}; invoke(t171982, NM(82), SITE(114234), t171983, uint32_t(5)); }); });
}
{ double e_76123 = 0.0;
for (; (e_76123 < 7.0); (e_76123 = (e_76123 + 1.0))) {
(void)({ const Value t171988[] = {K_76102, P14_76106, ({ double t171990 = ((-10.2) + (e_76123 * 3.4)); add(Value(t171990), ({ const Value t171989[] = {sd_76110, Value(e_76123), Value(6.0)}; call(G.hash_224, undefined, t171989, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t171991[] = {sd_76110, Value(e_76123), Value(7.0)}; call(G.hash_224, undefined, t171991, uint32_t(3)); }))))), add(sd_76110, Value(e_76123)), mat5_76107}; call(G.vine_2868, undefined, t171988, uint32_t(7)); });
} }
(void)({ const Value t171992 = P14_76106; ({ const Value t171993[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t171994[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76107, undefined, t171994, uint32_t(1)); })}; invoke(t171992, NM(82), SITE(114235), t171993, uint32_t(5)); }); });
(void)({ const Value t171995[] = {K_76102, P14_76106, ({ const Value t171996[] = {i_76103, get(G.NAMES7_2864, NM(266), SITE(114236))}; call(G.pickOf_2863, undefined, t171996, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t171997[] = {i_76103, listed({G.MINT_2857, G.AMBER2_2856, G.CYAN_2855}), Value(2.0)}; call(G.pickOf_2863, undefined, t171997, uint32_t(3)); })}; call(G.neonText2_2241, undefined, t171995, uint32_t(7)); });
(void)({ const Value t171998 = P14_76106; ({ const Value t171999[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t172000[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76107, undefined, t172000, uint32_t(1)); })}; invoke(t171998, NM(82), SITE(114237), t171999, uint32_t(5)); }); });
(void)({ const Value t172001[] = {K_76102, P14_76106, TX(8537), Value(5.9), Value(3.6), Value(0.42), G.WARM19_2853}; call(G.neonText2_2241, undefined, t172001, uint32_t(7)); });
{ double e_76124 = 0.0;
for (; (e_76124 < 8.0); (e_76124 = (e_76124 + 1.0))) {
(void)({ const Value t172003 = P14_76106; ({ const Value t172004[] = {listed({listed({Value((10.4 + (e_76124 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_76124 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_76124 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_76124 * 0.8))), Value(2.7)})}), ({ const Value t172005[] = {(truthy(double(i32(e_76124) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_76105, NM(867), SITE(114238)))}; call(mat5_76107, undefined, t172005, uint32_t(1)); })}; invoke(t172003, NM(245), SITE(114239), t172004, uint32_t(2)); }); });
} }
for (Walk t172006(listed({Value(10.5), Value(16.3)})); t172006.next();) { Value x_76125 = t172006.now();
(void)({ const Value t172007 = P14_76106; ({ const Value t172008[] = {x_76125, Value(0.0), Value(0.12), Value(3.5), ({ const Value t172009[] = {WOOD7_76111}; call(mat5_76107, undefined, t172009, uint32_t(1)); })}; invoke(t172007, NM(82), SITE(114240), t172008, uint32_t(5)); }); });
}
(void)({ const Value t172010 = P14_76106; ({ const Value t172011[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172012[] = {WOOD7_76111}; call(mat5_76107, undefined, t172012, uint32_t(1)); })}; invoke(t172010, NM(82), SITE(114241), t172011, uint32_t(5)); }); });
(void)({ const Value t172013 = P14_76106; ({ const Value t172014[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172015[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76107, undefined, t172015, uint32_t(1)); })}; invoke(t172013, NM(82), SITE(114242), t172014, uint32_t(5)); }); });
(void)({ const Value t172016 = P14_76106; ({ const Value t172017[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172018[] = {WOOD7_76111}; call(mat5_76107, undefined, t172018, uint32_t(1)); })}; invoke(t172016, NM(82), SITE(114243), t172017, uint32_t(5)); }); });
(void)({ const Value t172019 = P14_76106; ({ const Value t172020[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172021[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76107, undefined, t172021, uint32_t(1)); })}; invoke(t172019, NM(82), SITE(114244), t172020, uint32_t(5)); }); });
(void)({ const Value t172022[] = {K_76102, P14_76106, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_76110, Value(3.0)), mat5_76107, Value(14.0)}; call(G.leaves_2867, undefined, t172022, uint32_t(9)); });
{
double x_76126 = (-13.6);
(void)({ const Value t172023 = P14_76106; ({ const Value t172024[] = {Value((x_76126 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t172025[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_76107, undefined, t172025, uint32_t(1)); })}; invoke(t172023, NM(82), SITE(114245), t172024, uint32_t(5)); }); });
(void)({ const Value t172028 = ({ const Value t172026 = K_76102; ({ const Value t172027[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t172026, NM(233), SITE(114246), t172027, uint32_t(2)); }); }); set(c2_76109, NM(158), t172028, SITE(114247)); t172028; });
(void)({ const double t172029 = Jmax(1.0, (0.05 * num(get(P14_76106, NM(235), SITE(114248))))); set(c2_76109, NM(162), Value(t172029), SITE(114249)); t172029; });
(void)({ const Value t172030 = c2_76109; invoke(t172030, NM(159), SITE(114250), nullptr, uint32_t(0)); });
for (Walk t172031(listed({Value((-1.0)), Value(1.0)})); t172031.next();) { Value s2_76127 = t172031.now();
for (Walk t172032(listed({Value(0.5), Value(1.1)})); t172032.next();) { Value w_76128 = t172032.now();
{
(void)({ const Value t172033 = c2_76109; ({ const Value t172034[] = {({ const Value t172035 = P14_76106; ({ const Value t172036[] = {Value(x_76126)}; invoke(t172035, NM(83), SITE(114251), t172036, uint32_t(1)); }); }), ({ const Value t172037 = P14_76106; ({ const Value t172038[] = {Value(1.9)}; invoke(t172037, NM(241), SITE(114252), t172038, uint32_t(1)); }); })}; invoke(t172033, NM(166), SITE(114253), t172034, uint32_t(2)); }); });
(void)({ const Value t172039 = c2_76109; ({ const Value t172040[] = {({ const Value t172041 = P14_76106; ({ const Value t172042[] = {Value((x_76126 + ((num(s2_76127) * num(w_76128)) * 0.6)))}; invoke(t172041, NM(83), SITE(114254), t172042, uint32_t(1)); }); }), ({ const Value t172043 = P14_76106; ({ const Value t172044[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_76102, NM(123), SITE(114255))) * 5.0)), w_76128))))))}; invoke(t172043, NM(241), SITE(114256), t172044, uint32_t(1)); }); }), ({ const Value t172045 = P14_76106; ({ const Value t172046[] = {Value((x_76126 + (num(s2_76127) * num(w_76128))))}; invoke(t172045, NM(83), SITE(114257), t172046, uint32_t(1)); }); }), ({ const Value t172047 = P14_76106; ({ const Value t172048[] = {Value(0.6)}; invoke(t172047, NM(241), SITE(114258), t172048, uint32_t(1)); }); })}; invoke(t172039, NM(212), SITE(114259), t172040, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172049 = c2_76109; invoke(t172049, NM(163), SITE(114260), nullptr, uint32_t(0)); });
}
(void)({ const Value t172050[] = {K_76102, P14_76106, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM19_2853, Value(1.0), Value(1.5)}; call(G.lampRow_2289, undefined, t172050, uint32_t(6)); });
return undefined;
}
// r 93060
Value w12610(const Call& c) { (void)c;   const Value r_76323 = c.fn->held_()[0];  Value n3_76325 = c[0]; 
return ({ const Value t172466[] = {add(n3_76325, Value(9.0))}; call(r_76323, undefined, t172466, uint32_t(1)); });
}
// flank2 94826
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K_77223 = c[0]; Value P14_77224 = c[1]; Value o_77225 = restArgs(c, 2); 
return ({ const Value t174367[] = {K_77223, P14_77224, Value(function(w12774, "", 2, {o_77225}, 2))}; call(G.under3_1680, undefined, t174367, uint32_t(3)); });
}
// nightTex 94907
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K_77288 = c[0]; Value px3_77289 = c[1]; Value a2_77290 = c[2]; Value b_77291 = c[3]; Value d_77292 = c[4]; 
double key7_77293 = ({ Value t174465 = add(Value(({ double t174464 = ({ double t174463 = (num(px3_77289) * 1000.0); (t174463 + (num(a2_77290) * 100.0)); }); (t174464 + (num(b_77291) * 10.0)); })), d_77292); (num(t174465) * (equal(get(get(K_77288, NM(128), SITE(115596)), NM(312), SITE(115597)), Value(true)) ? (-1.0) : 1.0)); });
Value t_77294 = ({ const Value t174466 = G.NIGHT2_3029; ({ const Value t174467[] = {Value(key7_77293)}; invoke(t174466, NM(176), SITE(115598), t174467, uint32_t(1)); }); });
if (({ Value t174468 = t_77294; !equal(t174468, ({ 0.0; undefined; })); })) {
return t_77294;
}
Value o_77295 = ({ const Value t174469[] = {Value((16.0 * num(px3_77289))), Value((32.0 * num(px3_77289)))}; call(G.can3_3026, undefined, t174469, uint32_t(2)); }); Value g_77296 = ({ Value t174471; t174471 = ({ const Value t174472 = o_77295; if (t174472.none()) goto L174470; const Value t174473 = get(t174472, NM(41), SITE(115599)); if (t174473.none()) goto L174470; ({ const Value t174474[] = {TX(19)}; call(t174473, t174472, t174474, uint32_t(1)); }); }); L174470: t174471; });
if ((!truthy(g_77296) || !truthy(get(get(K_77288, NM(128), SITE(115600)), NM(2954), SITE(115601))))) {
return null;
}

{ double e_77301 = 0.0;
for (; (e_77301 < 32.0); (e_77301 = (e_77301 + 1.0))) {
{ double k_77302 = 0.0;
for (; (k_77302 < 16.0); (k_77302 = (k_77302 + 1.0))) {
{
Value v_77303 = ({ double t174477 = e_77301; f12782(t174477, k_77302, 1.0); }); Value al_77304 = (less(v_77303, Value(0.3), 0) ? a2_77290 : (less(v_77303, Value(0.62), 0) ? b_77291 : (less(v_77303, Value(0.74), 0) ? d_77292 : Value(0.0)))); Value u_77305 = ({ double t174478 = e_77301; f12782(t174478, k_77302, 3.0); }); Value col_77306 = (less(v_77303, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_77305)))), Value(110.0)}) : (less(u_77305, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_77305, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_77307 = ((less(v_77303, Value(0.3), 3) && less(v_77303, Value(0.62), 0)) && less(f12782(e_77301, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t174482 = (truthy(al_77304) ? glue({TX(85), ({ const Value t174479 = col_77306; ({ const Value t174480[] = {Value(function(w12783, "", 1, {}, 2))}; invoke(t174479, NM(16), SITE(115602), t174480, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t174481 = e_77301; f12782(t174481, k_77302, 4.0); })))) * num(al_77304)) / 6.0)), TX(21)}) : TX(8559)); set(g_77296, NM(25), t174482, SITE(115603)); t174482; });
(void)({ const Value t174483 = g_77296; ({ const Value t174484[] = {Value(({ double t174485 = (k_77302 * num(px3_77289)); (t174485 + (row7_77307 ? 0.0 : (num(px3_77289) * 0.14))); })), Value(({ double t174486 = (e_77301 * num(px3_77289)); (t174486 + (num(px3_77289) * 0.24)); })), (row7_77307 ? px3_77289 : Value((num(px3_77289) * 0.72))), Value((num(px3_77289) * 0.56))}; invoke(t174483, NM(44), SITE(115604), t174484, uint32_t(4)); }); });
}
} }
} }
(void)(t_77294 = ({ const Value t174487 = get(K_77288, NM(128), SITE(115605)); ({ const Value t174488[] = {o_77295, TX(7228)}; invoke(t174487, NM(2954), SITE(115606), t174488, uint32_t(2)); }); }));
(void)({ const Value t174489 = G.NIGHT2_3029; ({ const Value t174490[] = {Value(key7_77293), t_77294}; invoke(t174489, NM(179), SITE(115607), t174490, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3029, NM(177), SITE(115608)), Value(70.0), 1)) {
(void)({ const Value t174491 = G.NIGHT2_3029; ({ const Value t174492[] = {get(({ const Value t174494 = ({ const Value t174493 = G.NIGHT2_3029; invoke(t174493, NM(442), SITE(115609), nullptr, uint32_t(0)); }); invoke(t174494, NM(494), SITE(115610), nullptr, uint32_t(0)); }), NM(495), SITE(115611))}; invoke(t174491, NM(496), SITE(115612), t174492, uint32_t(1)); }); });
}
return t_77294;
}
// r 94913
Value f12782(double e_77298, double k_77299, double n3_77300) { Globals& G = *now_; 
return ({ const Value t174495[] = {Value((777.0 + n3_77300)), Value(e_77298), Value(k_77299)}; call(G.hash_224, undefined, t174495, uint32_t(3)); });
}
// villa 95542
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value l_77403 = restArgs(c, 0); 
return ({ Arr* t174588 = array(3); t174588->push(TX(7260)); t174588->push(G.villa__6491); spread(t174588, l_77403); const Value t174588r = call(G.whole_3020, undefined, t174588->a, uint32_t(t174588->n)); keep(t174588); t174588r; });
}
// crowBird 98198
Value w12954(const Call& c) { (void)c;     Value P14_78416 = c[0]; Value a2_78417 = c[1]; Value d_78418 = c[2]; Value q2_78419 = c[3]; Value t177240 = c[4]; if (t177240.undef()) t177240 = Value(0.0); Value y_78420 = t177240; 
(void)({ const Value t177241 = P14_78416; ({ const Value t177242[] = {listed({listed({Value((num(a2_78417) - (0.26 * num(d_78418)))), add(y_78420, Value(0.16))}), listed({Value((num(a2_78417) - (0.02 * num(d_78418)))), add(y_78420, Value(0.28))}), listed({add(a2_78417, Value((0.12 * num(d_78418)))), add(y_78420, Value(0.36))}), listed({add(a2_78417, Value((0.2 * num(d_78418)))), add(y_78420, Value(0.34))}), listed({add(a2_78417, Value((0.27 * num(d_78418)))), add(y_78420, Value(0.3))}), listed({add(a2_78417, Value((0.18 * num(d_78418)))), add(y_78420, Value(0.28))}), listed({add(a2_78417, Value((0.1 * num(d_78418)))), add(y_78420, Value(0.16))}), listed({Value((num(a2_78417) - (0.06 * num(d_78418)))), add(y_78420, Value(0.12))})}), q2_78419, Value(false)}; invoke(t177241, NM(245), SITE(117014), t177242, uint32_t(3)); }); });
(void)({ const Value t177243 = P14_78416; ({ const Value t177244[] = {listed({listed({listed({a2_78417, y_78420}), listed({a2_78417, add(y_78420, Value(0.14))})}), listed({listed({add(a2_78417, Value((0.06 * num(d_78418)))), y_78420}), listed({add(a2_78417, Value((0.05 * num(d_78418)))), add(y_78420, Value(0.14))})})}), q2_78419, Value(0.8)}; invoke(t177243, NM(246), SITE(117015), t177244, uint32_t(3)); }); });
return undefined;
}
// oden 98737
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value K_78802 = c[0]; Value q2_78803 = c[1]; Value T4_78804 = c[2]; 
Value P14_78805 = ({ const Value t178453[] = {K_78802, T4_78804}; call(G.at7_3108, undefined, t178453, uint32_t(2)); });
(void)({ const Value t178454 = T4_78804; ({ const Value t178455[] = {get(T4_78804, NM(7), SITE(117697)), get(T4_78804, NM(8), SITE(117698)), Value(1.8)}; invoke(t178454, NM(315), SITE(117699), t178455, uint32_t(3)); }); });
(void)({ const Value t178456[] = {K_78802, P14_78805, Value(3.0), TX(2221), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_78803, NM(110), SITE(117700))}; call(G.stand4_3115, undefined, t178456, uint32_t(7)); });
(void)({ const Value t178457[] = {K_78802, P14_78805, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2975, undefined, t178457, uint32_t(8)); });
(void)({ const Value t178458[] = {K_78802, P14_78805, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_78803, NM(110), SITE(117701))}; call(G.steam_3011, undefined, t178458, uint32_t(8)); });
(void)({ const Value t178459 = K_78802; ({ const Value t178460[] = {Value((num(get(q2_78803, NM(77), SITE(117702))) - 0.2)), add(get(q2_78803, NM(108), SITE(117703)), Value(0.4)), ({ Obj* t178461 = object(4); copyInto(t178461, ({ const Value t178462 = K_78802; ({ const Value t178463[] = {get(q2_78803, NM(110), SITE(117704))}; invoke(t178462, NM(353), SITE(117705), t178463, uint32_t(1)); }); })); t178461->put(NM(130), TX(2097)); t178461->put(NM(143), Value(1.0)); t178461->put(NM(144), TX(2097)); Value{t178461}; })}; invoke(t178459, NM(125), SITE(117706), t178460, uint32_t(3)); }); });
{ double e_78806 = 0.0;
for (; (e_78806 < 2.0); (e_78806 = (e_78806 + 1.0))) {
(void)({ const Value t178465 = K_78802; ({ const Value t178466[] = {Value(({ double t178467 = (num(get(q2_78803, NM(77), SITE(117707))) - 1.0); (t178467 + (e_78806 * 1.3)); })), Value((num(get(q2_78803, NM(108), SITE(117708))) - 0.4)), ({ Obj* t178468 = object(4); copyInto(t178468, ({ const Value t178469 = K_78802; ({ const Value t178470[] = {({ Value t178471 = add(get(q2_78803, NM(110), SITE(117709)), Value(2.0)); add(t178471, Value(e_78806)); })}; invoke(t178469, NM(353), SITE(117710), t178470, uint32_t(1)); }); })); t178468->put(NM(113), TX(866)); t178468->put(NM(538), TX(1044)); t178468->put(NM(114), Value((truthy(e_78806) ? (-1.0) : 1.0))); Value{t178468}; })}; invoke(t178465, NM(125), SITE(117711), t178466, uint32_t(3)); }); });
} }
return undefined;
}
// SHORE2 99657
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79335 = c[0]; Value X_79336 = c[1]; 
return Value(({ double t179761 = (92.0 + (14.0 * num(({ const Value t179759[] = {sd_79335, Value(620.0), Value((num(X_79336) / 420.0))}; call(G.noise_225, undefined, t179759, uint32_t(3)); })))); (t179761 + (5.0 * num(({ const Value t179760[] = {sd_79335, Value(621.0), Value((num(X_79336) / 120.0))}; call(G.noise_225, undefined, t179760, uint32_t(3)); })))); }));
}
// species 99933
Value w13126(const Call& c) { (void)c;     Value r_79379 = c[0]; 
return (less(r_79379, Value(0.36), 0) ? listed({TX(2330), Value(10.0), Value(18.0)}) : (less(r_79379, Value(0.56), 0) ? listed({TX(8545), Value(8.0), Value(13.0)}) : (less(r_79379, Value(0.74), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79379, Value(0.88), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : listed({TX(8544), Value(6.0), Value(11.0)})))));
}
// dim4 101944
Value w13271(const Call& c) { (void)c;     Value c2_80089 = c[0]; Value k_80090 = c[1]; 
return listed({Value((num(element(c2_80089, 0.0)) * num(k_80090))), Value((num(element(c2_80089, 1.0)) * num(k_80090))), Value((num(element(c2_80089, 2.0)) * num(k_80090)))});
}
// bulbs 102843
Value w13301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80210 = c[0]; Value X12_80211 = c[1]; Value d_80212 = c[2]; Value y_80213 = c[3]; Value n3_80214 = c[4]; Value t181034 = c[5]; if (t181034.undef()) t181034 = Value(0.4); Value sag_80215 = t181034; Value t181035 = c[6]; if (t181035.undef()) t181035 = get(G.C2_3305, NM(257), SITE(119336)); Value c2_80216 = t181035; 
{ double i_80217 = 0.0;
for (; less(Value(i_80217), n3_80214, 0); (i_80217 = (i_80217 + 1.0))) {
{
double u_80218 = ((i_80217 + 0.5) / num(n3_80214)); Value X_80219 = add(X02_80210, Value(((num(X12_80211) - num(X02_80210)) * u_80218))); double Y_80220 = (num(y_80213) - (((num(sag_80215) * 4.0) * u_80218) * (1.0 - u_80218)));
{
double e_80221 = (truthy(get(get(self, NM(1745), SITE(119337)), NM(552), SITE(119338))) ? 0.045 : 0.07);
(void)({ const Value t181037 = self; ({ const Value t181038[] = {Value((num(X_80219) - e_80221)), add(X_80219, Value(e_80221)), Value((Y_80220 - (e_80221 * 1.3))), Value((Y_80220 + e_80221)), d_80212, c2_80216, Value(2.0)}; invoke(t181037, NM(341), SITE(119339), t181038, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1745), SITE(119340)), NM(552), SITE(119341)))) {
{
double u1_80222 = ((i_80217 + 1.5) / num(n3_80214)); double Z6_80223 = ((u1_80222 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_80223)) {
(void)({ const Value t181039 = self; ({ const Value t181040[] = {X_80219, Value((Y_80220 + e_80221)), d_80212, add(X02_80210, Value(((num(X12_80211) - num(X02_80210)) * u1_80222))), Value(((num(y_80213) - (((num(sag_80215) * 4.0) * u1_80222) * (1.0 - u1_80222))) + e_80221)), d_80212, Value(0.018), get(G.C2_3305, NM(203), SITE(119342))}; invoke(t181039, NM(576), SITE(119343), t181040, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t181041 = get(self, NM(258), SITE(119344)); ({ const Value t181042[] = {made(SHAPE(611), {Value((num(add(X02_80210, X12_80211)) / 2.0)), d_80212, Value((num(y_80213) - num(sag_80215))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t181041, NM(2), SITE(119345), t181042, uint32_t(1)); }); });
return undefined;
}
// palm 103434
Value w13355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80655 = c[0]; Value d_80656 = c[1]; Value h4_80657 = c[2]; 
(void)({ const Value t181992 = self; ({ const Value t181993[] = {X_80655, d_80656}; invoke(t181992, NM(53), SITE(119788), t181993, uint32_t(2)); }); });
double lean5_80658 = (0.8 * (num(({ const Value t181994 = self; invoke(t181994, NM(126), SITE(119789), nullptr, uint32_t(0)); })) - 0.5)); Value T4_80659 = add(X_80655, Value(((lean5_80658 * num(h4_80657)) * 0.3)));
{ double i_80660 = 0.0;
for (; (i_80660 < 4.0); (i_80660 = (i_80660 + 1.0))) {
{
double u_80661 = (i_80660 / 4.0); double v_80662 = ((i_80660 + 1.0) / 4.0); double w_80663 = (0.17 - (0.02 * i_80660));
(void)({ const Value t181996 = self; ({ const Value t181997[] = {listed({listed({Value((num(f13356(u_80661, X_80655, lean5_80658, h4_80657)) - w_80663)), Value((num(h4_80657) * u_80661)), d_80656}), listed({add(f13356(u_80661, X_80655, lean5_80658, h4_80657), Value(w_80663)), Value((num(h4_80657) * u_80661)), d_80656}), listed({add(f13356(v_80662, X_80655, lean5_80658, h4_80657), Value((w_80663 * 0.9))), Value((num(h4_80657) * v_80662)), d_80656}), listed({Value((num(f13356(v_80662, X_80655, lean5_80658, h4_80657)) - (w_80663 * 0.9))), Value((num(h4_80657) * v_80662)), d_80656})}), ({ const Value t181998[] = {get(G.C2_3305, NM(209), SITE(119790)), Value((truthy(double(i32(i_80660) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim6_3304, undefined, t181998, uint32_t(2)); })}; invoke(t181996, NM(644), SITE(119791), t181997, uint32_t(2)); }); });
}
} }
{ double i_80666 = 0.0;
for (; (i_80666 < 9.0); (i_80666 = (i_80666 + 1.0))) {
{
double a2_80667 = ((((i_80666 / 9.0) * M_PI) * 2.0) + 0.3); double L3_80668 = (2.1 + (0.5 * num(({ const Value t182000 = self; invoke(t182000, NM(126), SITE(119792), nullptr, uint32_t(0)); })))); double x_80669 = (std::cos(a2_80667) * L3_80668); double z_80670 = ((std::sin(a2_80667) * L3_80668) * 0.8); double up6_80671 = (0.35 + (0.3 * num(({ const Value t182001 = self; invoke(t182001, NM(126), SITE(119793), nullptr, uint32_t(0)); })))); double dn_80672 = (0.5 + (0.5 * num(({ const Value t182002 = self; invoke(t182002, NM(126), SITE(119794), nullptr, uint32_t(0)); })))); double w_80673 = 0.26; Value c2_80674 = ({ const Value t182003[] = {get(G.C2_3305, NM(851), SITE(119795)), Value((0.8 + (0.35 * num(({ const Value t182004 = self; invoke(t182004, NM(126), SITE(119796), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t182003, uint32_t(2)); });
(void)({ const Value t182005 = self; ({ const Value t182006[] = {listed({listed({T4_80659, h4_80657, d_80656}), listed({add(T4_80659, Value((x_80669 * 0.5))), Value((num(add(h4_80657, Value(up6_80671))) - w_80673)), add(d_80656, Value((z_80670 * 0.5)))}), listed({add(T4_80659, Value((x_80669 * 0.55))), add(add(h4_80657, Value(up6_80671)), Value((w_80673 * 0.7))), add(d_80656, Value((z_80670 * 0.55)))}), listed({T4_80659, add(h4_80657, Value(0.12)), d_80656})}), c2_80674, Value(3.0), Value(1.0)}; invoke(t182005, NM(644), SITE(119797), t182006, uint32_t(4)); }); });
(void)({ const Value t182007 = self; ({ const Value t182008[] = {listed({listed({add(T4_80659, Value((x_80669 * 0.5))), Value((num(add(h4_80657, Value(up6_80671))) - w_80673)), add(d_80656, Value((z_80670 * 0.5)))}), listed({add(T4_80659, Value(x_80669)), Value(((num(add(h4_80657, Value(up6_80671))) - dn_80672) - 0.3)), add(d_80656, Value(z_80670))}), listed({add(T4_80659, Value(x_80669)), Value(((num(add(h4_80657, Value(up6_80671))) - dn_80672) - 0.2)), add(d_80656, Value(z_80670))}), listed({add(T4_80659, Value((x_80669 * 0.55))), add(add(h4_80657, Value(up6_80671)), Value((w_80673 * 0.7))), add(d_80656, Value((z_80670 * 0.55)))})}), ({ const Value t182009[] = {c2_80674, Value(0.88)}; call(G.dim6_3304, undefined, t182009, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182007, NM(644), SITE(119798), t182008, uint32_t(4)); }); });
}
} }
return undefined;
}
// runs3 103471
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80692 = c[0]; 
return ({ const Value t182042 = G.RUN3_3314; const Value t182043 = s2_80692; Value t182041 = element(t182042, t182043); if (!truthy(t182041)) { t182041 = ({ const Value t182044 = Value(function(w13360, "", 0, {s2_80692}, 2)); call(t182044, undefined, nullptr, uint32_t(0)); }); put(t182042, t182043, t182041); } t182041; });
}
// cones 103549
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_80746 = c[0]; Value a2_80747 = c[1]; Value b_80748 = c[2]; 
{ double X_80749 = (std::ceil((num(a2_80747) / 8.0)) * 8.0);
for (; less(Value(X_80749), b_80748, 0); (void)(X_80749 = (X_80749 + 8.0))) {
{
(void)({ const Value t182168 = K_80746; ({ const Value t182169[] = {Value((X_80749 - 0.2)), Value((X_80749 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t182168, NM(341), SITE(119870), t182169, uint32_t(6)); }); });
(void)({ const Value t182170 = K_80746; ({ const Value t182171[] = {listed({listed({Value((X_80749 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80749 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80749 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_80749 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182170, NM(644), SITE(119871), t182171, uint32_t(2)); }); });
(void)({ const Value t182172 = K_80746; ({ const Value t182173[] = {Value((X_80749 - 0.09)), Value((X_80749 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3305, NM(332), SITE(119872))}; invoke(t182172, NM(341), SITE(119873), t182173, uint32_t(6)); }); });
(void)({ const Value t182174 = K_80746; ({ const Value t182175[] = {listed({listed({Value((X_80749 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80749 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80749 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_80749 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182174, NM(644), SITE(119874), t182175, uint32_t(2)); }); });
}
} }
return undefined;
}
// a2 103716
Value f13400(double i_80916) { 
return listed({Value(std::sin(((i_80916 * M_PI) / 8.0))), Value(std::cos(((i_80916 * M_PI) / 8.0)))});
}
// dir 105709
Value w13508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81495 = c[0]; Value s2_81496 = c[1]; 
double k_81497 = Jround((num(s2_81496) / 10.0));
if (!equal(get(self, NM(3130), SITE(121017)), Value(k_81497))) {
{
(void)({ const double t184212 = k_81497; set(self, NM(3130), Value(t184212), SITE(121018)); t184212; });
Value a2_81498 = get(({ const Value t184213 = get(sc_81495, NM(122), SITE(121019)); ({ const Value t184214[] = {Value((k_81497 * 10.0)), Value(object())}; invoke(t184213, NM(53), SITE(121020), t184214, uint32_t(2)); }); }), NM(95), SITE(121021));
(void)({ const Value t184215 = listed({Value(std::cos(num(a2_81498))), Value(std::sin(num(a2_81498)))}); set(self, NM(2738), t184215, SITE(121022)); t184215; });
}
}
return get(self, NM(2738), SITE(121023));
}
// function 105795
Value w13520(const Call& c) { (void)c;   const Value a2_81527 = c.fn->held_()[0]; const Value b_81528 = c.fn->held_()[1];  Value h4_81538 = c[0]; 
return Value((({ Value t184296 = get(h4_81538, NM(96), SITE(121090)); less(t184296, Value((num(a2_81527) - 60.0)), 1); }) && ({ Value t184297 = get(h4_81538, NM(95), SITE(121091)); less(t184297, add(b_81528, Value(60.0)), 0); })));
}
// function 108051
Value w13833(const Call& c) { (void)c;     Value s2_83073 = c[0]; 
return Value((less(get(s2_83073, NM(4), SITE(122704)), Value(1.6), 1) && less(get(s2_83073, NM(182), SITE(122705)), Value(1.4), 1)));
}
// constructor 109090
Value w13891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_83238 = c[0]; Value t186929 = c[1]; if (t186929.undef()) t186929 = Value(7.0); Value seed2_83239 = t186929; 
(void)({ const Value t186932 = ({ const Value t186931 = ({ Value t186930 = G.ACTS_3493; element(t186930, get(site_83238, NM(1035), SITE(122887))); }); truthy(t186931) ? t186931 : null; }); set(self, NM(1757), t186932, SITE(122888)); t186932; });
(void)({ const Value t186933 = get(site_83238, NM(1035), SITE(122889)); set(self, NM(929), t186933, SITE(122890)); t186933; });
(void)({ const Value t186936 = ({ const Value t186935 = ({ Value t186934 = G.PLACE_3491; element(t186934, get(site_83238, NM(1035), SITE(122891))); }); truthy(t186935) ? t186935 : Value(0.0); }); set(self, NM(53), t186936, SITE(122892)); t186936; });
(void)({ const Value t186937 = seed2_83239; set(self, NM(106), t186937, SITE(122893)); t186937; });
(void)({ const double t186938 = 0.0; set(self, NM(122), Value(t186938), SITE(122894)); t186938; });
(void)({ const double t186939 = 0.0; set(self, NM(115), Value(t186939), SITE(122895)); t186939; });
(void)({ const Value t186940 = Value(object()); set(self, NM(2554), t186940, SITE(122896)); t186940; });
(void)({ const Value t186941 = null; set(self, NM(1976), t186941, SITE(122897)); t186941; });
(void)({ const Value t186942 = Value(array()); set(self, NM(1218), t186942, SITE(122898)); t186942; });
(void)({ const double t186943 = 0.0; set(self, NM(861), Value(t186943), SITE(122899)); t186943; });
(void)({ const double t186944 = 14.0; set(self, NM(494), Value(t186944), SITE(122900)); t186944; });
(void)({ const bool t186945 = false; set(self, NM(923), Value(t186945), SITE(122901)); t186945; });
(void)({ const bool t186946 = false; set(self, NM(1902), Value(t186946), SITE(122902)); t186946; });
(void)({ const double t186947 = 200.0; set(self, NM(283), Value(t186947), SITE(122903)); t186947; });
return self;
}
// function 111650
Value w14170(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0]; const bool sight_84519 = truthy(c.fn->held_()[1]); const Value q2_84514 = c.fn->held_()[2]; const Value ground5_84517 = c.fn->held_()[3]; const Value Q2_84518 = c.fn->held_()[4];  Value K_84584 = c[0]; 
if (!truthy(get(i_84491, NM(637), SITE(125818)))) {
{
if (sight_84519) { (void)({ const Value t189922 = K_84584; ({ const Value t189923[] = {q2_84514}; invoke(t189922, NM(936), SITE(125819), t189923, uint32_t(1)); }); });
 } else { if (truthy(get(i_84491, NM(3195), SITE(125820)))) { (void)({ const Value t189924 = K_84584; ({ const Value t189925[] = {q2_84514}; invoke(t189924, NM(1476), SITE(125821), t189925, uint32_t(1)); }); });
 } else { (void)({ const Value t189926 = K_84584; ({ const Value t189927[] = {q2_84514}; invoke(t189926, NM(1365), SITE(125822), t189927, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t189928 = ground5_84517; set(get(K_84584, NM(78), SITE(125823)), NM(422), t189928, SITE(125824)); t189928; });
{ Finally fin_189929([&] {
(void)({ Value t189931 = get(K_84584, NM(78), SITE(125825)); ({ const Value t189930 = ({ 0.0; undefined; }); set(t189931, NM(422), t189930, SITE(125826)); t189930; }); });
});
{
if (sight_84519) { (void)({ const Value t189932 = K_84584; ({ const Value t189933[] = {q2_84514}; invoke(t189932, NM(936), SITE(125827), t189933, uint32_t(1)); }); });
 } else { if (truthy(get(i_84491, NM(3195), SITE(125828)))) { (void)({ const Value t189934 = K_84584; ({ const Value t189935[] = {Q2_84518}; invoke(t189934, NM(1476), SITE(125829), t189935, uint32_t(1)); }); });
 } else { (void)({ const Value t189936 = K_84584; ({ const Value t189937[] = {Q2_84518}; invoke(t189936, NM(1365), SITE(125830), t189937, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// band5 111986
Value f14210(Value y02_84977, Value y12_84978, Value c3_84979, Value i_84924, Value L3_84936, Value o2_84968, Value o_84967, Value kw_84932, Value p_84966, Value out10_84925) { 
return (less(get(i_84924, NM(84), SITE(126412)), Value(0.0), 0) ? ({ const Value t190478 = L3_84936; ({ const Value t190479[] = {f14208(o2_84968, y02_84977, p_84966, out10_84925), f14208(o_84967, y02_84977, p_84966, out10_84925), f14208(o_84967, y12_84978, p_84966, out10_84925), f14208(o2_84968, y12_84978, p_84966, out10_84925), c3_84979, kw_84932}; invoke(t190478, NM(1625), SITE(126410), t190479, uint32_t(6)); }); }) : ({ const Value t190480 = L3_84936; ({ const Value t190481[] = {f14208(o_84967, y02_84977, p_84966, out10_84925), f14208(o2_84968, y02_84977, p_84966, out10_84925), f14208(o2_84968, y12_84978, p_84966, out10_84925), f14208(o_84967, y12_84978, p_84966, out10_84925), c3_84979, kw_84932}; invoke(t190480, NM(1625), SITE(126411), t190481, uint32_t(6)); }); }));
}
// function 112619
Value w14278(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_85285 = c.fn->held_()[0];  Value n3_85295 = c[0]; Value i_85296 = c[1]; 
return ({ const Value t191421[] = {n3_85295, element(get(B12_85285, NM(274), SITE(127372)), i_85296), Value(0.55)}; call(G.mix10_3605, undefined, t191421, uint32_t(3)); });
}
// lamp 112623
Value w14279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85299 = c[0]; Value d_85300 = c[1]; Value t191422 = c[2]; if (t191422.undef()) t191422 = (equal(kind3_85299, TX(1857)) ? TX(1426) : (truthy(({ const Value t191423 = regex(TX(8814), ""); ({ const Value t191424[] = {kind3_85299}; invoke(t191423, NM(210), SITE(127373), t191424, uint32_t(1)); }); })) ? TX(45) : TX(1596))); Value col_85301 = t191422; 
Value p_85302 = ({ Value t191426 = ({ const Value t191425[] = {d_85300}; call(G.path3_3603, undefined, t191425, uint32_t(1)); }); element(t191426, (equal(kind3_85299, TX(1421)) ? 0.0 : 1.0)); }); Value raw_85303 = (equal(Value(kindOf(col_85301)), TX(100)) ? element(get(self, NM(135), SITE(127374)), col_85301) : col_85301); Value glass3_85304 = ({ const Value t191427[] = {raw_85303, get(get(self, NM(135), SITE(127375)), NM(6), SITE(127376)), Value(1.0)}; call(G.ruby_1273, undefined, t191427, uint32_t(3)); }); bool red_85305 = !equal(glass3_85304, raw_85303); Value on13_85306 = (equal(get(get(self, NM(112), SITE(127379)), NM(204), SITE(127380)), TX(8816)) ? Value(1.0) : ({ const Value t191431 = ({ Value t191429; t191429 = ({ const Value t191430 = get(get(self, NM(112), SITE(127377)), NM(204), SITE(127378)); if (t191430.none()) goto L191428; element(t191430, (equal(kind3_85299, TX(46)) ? TX(160) : (equal(kind3_85299, TX(1421)) ? TX(4892) : (equal(kind3_85299, TX(8815)) ? TX(180) : kind3_85299)))); }); L191428: t191429; }); truthy(t191431) ? t191431 : Value(0.0); }));
(void)({ const bool t191432 = true; set(self, NM(314), Value(t191432), SITE(127381)); t191432; });
(void)({ const Value t191433 = self; ({ const Value t191434[] = {p_85302, glass3_85304, Value(1.0)}; invoke(t191433, NM(3238), SITE(127382), t191434, uint32_t(3)); }); });
if (red_85305) {
(void)({ const Value t191435 = self; ({ const Value t191436[] = {p_85302, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t191435, NM(48), SITE(127383), t191436, uint32_t(4)); }); });
} else {
(void)({ const Value t191437 = self; ({ const Value t191438[] = {p_85302, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t191437, NM(48), SITE(127384), t191438, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(112), SITE(127385)), NM(476), SITE(127386)))) {
{
Value n3_85307 = ({ const Value t191439[] = {d_85300}; call(G.nums2_3604, undefined, t191439, uint32_t(1)); }); Value x_85308 = ({ const Value t191440 = n3_85307; ({ const Value t191441[] = {Value(function(w14280, "", 2, {}, 2))}; invoke(t191440, NM(52), SITE(127387), t191441, uint32_t(1)); }); }); Value y_85309 = ({ const Value t191442 = n3_85307; ({ const Value t191443[] = {Value(function(w14281, "", 2, {}, 2))}; invoke(t191442, NM(52), SITE(127388), t191443, uint32_t(1)); }); });
(void)({ const Value t191444 = get(get(self, NM(112), SITE(127389)), NM(476), SITE(127390)); ({ const Value t191445[] = {made(SHAPE(2051), {kind3_85299, ({ const Value t191456 = ({ const Value t191446 = self; ({ const Value t191447[] = {d_85300}; invoke(t191446, NM(82), SITE(127391), t191447, uint32_t(1)); }); }); truthy(t191456) ? t191456 : listed({({ const Value t191448 = global(NM(14), SITE(127392)); ({ Arr* t191449 = array(1); spread(t191449, x_85308); const Value t191449r = invoke(t191448, NM(287), SITE(127393), t191449->a, uint32_t(t191449->n)); keep(t191449); t191449r; }); }), ({ const Value t191450 = global(NM(14), SITE(127394)); ({ Arr* t191451 = array(1); spread(t191451, y_85309); const Value t191451r = invoke(t191450, NM(287), SITE(127395), t191451->a, uint32_t(t191451->n)); keep(t191451); t191451r; }); }), ({ const Value t191452 = global(NM(14), SITE(127396)); ({ Arr* t191453 = array(1); spread(t191453, x_85308); const Value t191453r = invoke(t191452, NM(288), SITE(127397), t191453->a, uint32_t(t191453->n)); keep(t191453); t191453r; }); }), ({ const Value t191454 = global(NM(14), SITE(127398)); ({ Arr* t191455 = array(1); spread(t191455, y_85309); const Value t191455r = invoke(t191454, NM(288), SITE(127399), t191455->a, uint32_t(t191455->n)); keep(t191455); t191455r; }); })}); })})}; invoke(t191444, NM(2), SITE(127400), t191445, uint32_t(1)); }); });
}
}
if (less(on13_85306, Value(0.01), 1)) {
{
(void)({ const Value t191457 = self; ({ const Value t191458[] = {p_85302, element(G.GLOW_3609, kind3_85299), on13_85306}; invoke(t191457, NM(3238), SITE(127401), t191458, uint32_t(3)); }); });
(void)({ const Value t191459 = self; ({ const Value t191460[] = {p_85302, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_85299, TX(160)) || (equal(kind3_85299, TX(46)) && !truthy(({ Value t191462; t191462 = ({ const Value t191463 = get(get(self, NM(112), SITE(127402)), NM(204), SITE(127403)); if (t191463.none()) goto L191461; get(t191463, NM(535), SITE(127404)); }); L191461: t191462; })))) ? 0.04 : 0.12) * num(on13_85306)))}; invoke(t191459, NM(3238), SITE(127405), t191460, uint32_t(3)); }); });
}
}
(void)({ const bool t191464 = false; set(self, NM(314), Value(t191464), SITE(127406)); t191464; });
return undefined;
}
// e 112676
Value f14287(Value a2_85347, Value q2_85348, Value x_85340, Value y_85341) { 
return glue({TX(1643), Value((num(x_85340) - num(a2_85347))), TX(1), y_85341, TX(8822), a2_85347, TX(1), q2_85348, TX(2595), Value((2.0 * num(a2_85347))), TX(8823), a2_85347, TX(1), q2_85348, TX(2595), Value(((-2.0) * num(a2_85347))), TX(8824)});
}
// function 113868
Value w14304(const Call& c) { (void)c;   const double cr_85394 = num(c.fn->held_()[0]); const Value x02_85397 = c.fn->held_()[1]; const double sr_85395 = num(c.fn->held_()[2]);  Value v_85403 = c[0]; Value i_85404 = c[1]; 
return Value(({ double t191587 = (num(v_85403) * cr_85394); (t191587 - (num(element(x02_85397, i_85404)) * sr_85395)); }));
}
// seat 113946
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85474 = c[0]; Value x_85475 = c[1]; Value y_85476 = c[2]; Value t191712 = c[3]; if (t191712.undef()) t191712 = Value(1.0); Value s2_85477 = t191712; Value t191713 = c[4]; if (t191713.undef()) t191713 = Value(0.45); Value a2_85478 = t191713; 
return ({ const Value t191714 = P14_85474; ({ const Value t191715[] = {({ const Value t191716[] = {listed({Value((num(x_85475) - (11.0 * num(s2_85477)))), Value((num(y_85476) - (14.0 * num(s2_85477)))), Value(3.0)}), listed({add(x_85475, Value((11.0 * num(s2_85477)))), Value((num(y_85476) - (14.0 * num(s2_85477)))), Value(3.0)}), listed({add(x_85475, Value((9.0 * num(s2_85477)))), add(y_85476, Value((7.0 * num(s2_85477)))), Value(5.0)}), listed({Value((num(x_85475) - (9.0 * num(s2_85477)))), add(y_85476, Value((7.0 * num(s2_85477)))), Value(5.0)})}; call(G.pp_3624, undefined, t191716, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_85478}; invoke(t191714, NM(96), SITE(127494), t191715, uint32_t(3)); }); });
}
// first 116604
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85925 = c[0]; Value back5_85926 = c[1]; 
if (truthy(back5_85926)) {
{
Value c2_85927 = ({ const Value t194267[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3625, undefined, t194267, uint32_t(5)); });
(void)({ const Value t194268 = P14_85925; ({ const Value t194269[] = {c2_85927, TX(2562)}; invoke(t194268, NM(181), SITE(128213), t194269, uint32_t(2)); }); });
(void)({ const Value t194270 = P14_85925; ({ const Value t194271[] = {c2_85927, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194270, NM(236), SITE(128214), t194271, uint32_t(4)); }); });
(void)({ const Value t194272[] = {P14_85925, ({ const Value t194273[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3625, undefined, t194273, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3668, undefined, t194272, uint32_t(5)); });
Value b_85928 = ({ const Value t194274[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3625, undefined, t194274, uint32_t(5)); });
(void)({ const Value t194275 = P14_85925; ({ const Value t194276[] = {b_85928, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t194275, NM(181), SITE(128215), t194276, uint32_t(2)); }); });
(void)({ const Value t194277 = P14_85925; ({ const Value t194278[] = {b_85928, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194277, NM(236), SITE(128216), t194278, uint32_t(4)); }); });
}
}
for (Walk t194279(listed({Value(60.0)})); t194279.next();) { Value x_85929 = t194279.now();
{
(void)({ const Value t194280 = P14_85925; ({ const Value t194281[] = {({ const Value t194282[] = {Value((num(x_85929) - 7.0)), Value(296.0), add(x_85929, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3625, undefined, t194282, uint32_t(5)); }), TX(2510)}; invoke(t194280, NM(96), SITE(128217), t194281, uint32_t(2)); }); });
(void)({ const Value t194283 = P14_85925; ({ const Value t194284[] = {({ const Value t194285[] = {Value((num(x_85929) - 6.0)), Value(301.0), add(x_85929, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3625, undefined, t194285, uint32_t(5)); }), TX(1426)}; invoke(t194283, NM(96), SITE(128218), t194284, uint32_t(2)); }); });
(void)({ const Value t194286 = P14_85925; ({ const Value t194287[] = {({ const Value t194288[] = {Value((num(x_85929) - 6.0)), Value(301.0), add(x_85929, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3625, undefined, t194288, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t194286, NM(1805), SITE(128219), t194287, uint32_t(4)); }); });
}
}
if (!truthy(back5_85926)) {
(void)({ const Value t194289 = P14_85925; ({ const Value t194290[] = {({ const Value t194291[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3625, undefined, t194291, uint32_t(4)); }), TX(1446)}; invoke(t194289, NM(181), SITE(128220), t194290, uint32_t(2)); }); });
}
return undefined;
}
// crowd2 117861
Value w14606(const Call& c) { (void)c;     Value P14_86190 = c[0]; Value l_86191 = c[1]; Value t195827 = c[2]; if (t195827.undef()) t195827 = Value(0.9); Value s2_86192 = t195827; 
return ({ const Value t195828 = l_86191; ({ const Value t195829[] = {Value(function(w14607, "", 1, {P14_86190, s2_86192}, 2))}; invoke(t195828, NM(21), SITE(128732), t195829, uint32_t(1)); }); });
}
// nose 118106
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86242 = c[0]; 
(void)({ const Value t196153 = P14_86242; ({ const Value t196154[] = {({ const Value t196155[] = {({ const Value t196156[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3628, undefined, t196156, uint32_t(5)); })}; call(G.shell2_3630, undefined, t196155, uint32_t(1)); }), TX(1424), Value(0.34)}; invoke(t196153, NM(181), SITE(128846), t196154, uint32_t(3)); }); });
(void)({ const Value t196157 = P14_86242; ({ const Value t196158[] = {TX(9117), Value(3.6), TX(2549), Value(1.0)}; invoke(t196157, NM(1804), SITE(128847), t196158, uint32_t(4)); }); });
(void)({ const Value t196159[] = {P14_86242, Value(30.0), Value(12.0)}; call(G.tyre_3726, undefined, t196159, uint32_t(3)); });
Value f3_86243 = ({ const Value t196160[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3624, undefined, t196160, uint32_t(6)); });
(void)({ const Value t196161 = P14_86242; ({ const Value t196162[] = {f3_86243, TX(1446)}; invoke(t196161, NM(181), SITE(128848), t196162, uint32_t(2)); }); });
(void)({ const Value t196163 = P14_86242; ({ const Value t196164[] = {f3_86243, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196163, NM(236), SITE(128849), t196164, uint32_t(4)); }); });
(void)({ const Value t196165 = P14_86242; ({ const Value t196166[] = {f3_86243, Value(0.6), TX(2505), Value(0.7)}; invoke(t196165, NM(183), SITE(128850), t196166, uint32_t(4)); }); });
(void)({ const Value t196167 = P14_86242; ({ const Value t196168[] = {({ const Value t196169[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3626, undefined, t196169, uint32_t(4)); }), TX(1424)}; invoke(t196167, NM(181), SITE(128851), t196168, uint32_t(2)); }); });
(void)({ const Value t196170 = P14_86242; ({ const Value t196171[] = {TX(180), ({ const Value t196172[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3625, undefined, t196172, uint32_t(5)); })}; invoke(t196170, NM(257), SITE(128852), t196171, uint32_t(2)); }); });
(void)({ const Value t196173 = P14_86242; ({ const Value t196174[] = {TX(1857), ({ const Value t196175[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3626, undefined, t196175, uint32_t(4)); })}; invoke(t196173, NM(257), SITE(128853), t196174, uint32_t(2)); }); });
(void)({ const Value t196176 = P14_86242; ({ const Value t196177[] = {TX(9118), Value(3.0), TX(2510), Value(1.0)}; invoke(t196176, NM(183), SITE(128854), t196177, uint32_t(4)); }); });
if (!truthy(get(get(P14_86242, NM(112), SITE(128855)), NM(540), SITE(128856)))) {
{
(void)({ const Value t196178 = P14_86242; ({ const Value t196179[] = {TX(9119), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t196178, NM(1804), SITE(128857), t196179, uint32_t(4)); }); });
(void)({ const Value t196180 = P14_86242; ({ const Value t196181[] = {({ const Value t196182[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3626, undefined, t196182, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t196180, NM(96), SITE(128858), t196181, uint32_t(2)); }); });
}
}
return undefined;
}
// face 118619
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86334 = c[0]; 
(void)({ const Value t196674 = P14_86334; ({ const Value t196675[] = {({ const Value t196676[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3625, undefined, t196676, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196674, NM(181), SITE(128995), t196675, uint32_t(3)); }); });
return undefined;
}
// dash 119816
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86617 = c[0]; 
Value TOP13_86618 = TX(9592); Value SHINY_86619 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t198855 = P14_86617; ({ const Value t198856[] = {({ const Value t198857[] = {add(TOP13_86618, TX(9593))}; call(G.s_3754, undefined, t198857, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198855, NM(181), SITE(129721), t198856, uint32_t(2)); }); });
(void)({ const Value t198858 = P14_86617; ({ const Value t198859[] = {({ const Value t198860[] = {add(TOP13_86618, TX(9594))}; call(G.s_3754, undefined, t198860, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t198858, NM(236), SITE(129722), t198859, uint32_t(4)); }); });
(void)({ const Value t198861 = P14_86617; ({ const Value t198862[] = {({ const Value t198863[] = {TX(9595)}; call(G.s_3754, undefined, t198863, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198861, NM(183), SITE(129723), t198862, uint32_t(4)); }); });
(void)({ const Value t198864 = P14_86617; ({ const Value t198865[] = {({ const Value t198866[] = {TX(9596)}; call(G.s_3754, undefined, t198866, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198864, NM(181), SITE(129724), t198865, uint32_t(2)); }); });
(void)({ const Value t198867 = P14_86617; ({ const Value t198868[] = {({ const Value t198869[] = {TX(9597)}; call(G.s_3754, undefined, t198869, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t198867, NM(183), SITE(129725), t198868, uint32_t(4)); }); });
for (Walk t198870(listed({Value((-60.0))})); t198870.next();) { Value x_86622 = t198870.now();
{
Value V3_86623 = ({ const Value t198871[] = {glue({Value((num(x_86622) - 7.0)), TX(9598), add(x_86622, Value(6.4)), TX(9599), add(x_86622, Value(7.4)), TX(9237), add(x_86622, Value(5.0)), TX(9600), Value((num(x_86622) - 6.0)), TX(9601)})}; call(G.s_3754, undefined, t198871, uint32_t(1)); });
(void)({ const Value t198872 = P14_86617; ({ const Value t198873[] = {V3_86623, TX(1424)}; invoke(t198872, NM(181), SITE(129726), t198873, uint32_t(2)); }); });
(void)({ const Value t198874 = P14_86617; ({ const Value t198875[] = {V3_86623, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t198874, NM(183), SITE(129727), t198875, uint32_t(4)); }); });
{ double i_86624 = 0.0;
for (; (i_86624 < 8.0); (i_86624 = (i_86624 + 1.0))) {
(void)({ const Value t198877 = P14_86617; ({ const Value t198878[] = {glue({TX(1643), Value((num(x_86622) - 6.0)), TX(1), ({ const Value t198879[] = {Value(((-28.0) - (i_86624 * 2.2)))}; call(G.n2_3752, undefined, t198879, uint32_t(1)); }), TX(2502), add(x_86622, Value(6.4)), TX(1), ({ const Value t198880[] = {Value(((-27.0) - (i_86624 * 2.2)))}; call(G.n2_3752, undefined, t198880, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198877, NM(183), SITE(129728), t198878, uint32_t(4)); }); });
} }
}
}
for (Walk t198881(listed({TX(9602), TX(9603)})); t198881.next();) { Value q2_86625 = t198881.now();
{
(void)({ const Value t198882 = P14_86617; ({ const Value t198883[] = {({ const Value t198884[] = {q2_86625}; call(G.s_3754, undefined, t198884, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198882, NM(181), SITE(129729), t198883, uint32_t(2)); }); });
(void)({ const Value t198885 = P14_86617; ({ const Value t198886[] = {({ const Value t198887[] = {q2_86625}; call(G.s_3754, undefined, t198887, uint32_t(1)); }), Value((equal(element(q2_86625, 0.0), TX(1372)) ? (-49.0) : 27.0)), Value((equal(element(q2_86625, 0.0), TX(1372)) ? (-40.0) : 38.0)), SHINY_86619}; invoke(t198885, NM(1803), SITE(129730), t198886, uint32_t(4)); }); });
(void)({ const Value t198888 = P14_86617; ({ const Value t198889[] = {({ const Value t198890[] = {q2_86625}; call(G.s_3754, undefined, t198890, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t198888, NM(183), SITE(129731), t198889, uint32_t(4)); }); });
}
}
(void)({ const Value t198891 = P14_86617; ({ const Value t198892[] = {({ const Value t198893[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3758, undefined, t198893, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198891, NM(181), SITE(129732), t198892, uint32_t(2)); }); });
(void)({ const Value t198894 = P14_86617; ({ const Value t198895[] = {({ const Value t198896[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3758, undefined, t198896, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t198894, NM(183), SITE(129733), t198895, uint32_t(4)); }); });
(void)({ const Value t198897 = P14_86617; ({ const Value t198898[] = {({ const Value t198899[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3757, undefined, t198899, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198897, NM(181), SITE(129734), t198898, uint32_t(2)); }); });
(void)({ const Value t198900 = P14_86617; ({ const Value t198901[] = {({ const Value t198902[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3757, undefined, t198902, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t198900, NM(183), SITE(129735), t198901, uint32_t(4)); }); });
(void)({ const Value t198903 = P14_86617; ({ const Value t198904[] = {TX(9604), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t198903, NM(183), SITE(129736), t198904, uint32_t(4)); }); });
for (Walk t198905(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t198905.next();) { Value y_86626 = t198905.now();
(void)({ const Value t198906 = P14_86617; ({ const Value t198907[] = {({ const Value t198908[] = {Value((-31.0)), y_86626, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3758, undefined, t198908, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198906, NM(181), SITE(129737), t198907, uint32_t(2)); }); });
}
Value H6_86620 = ({ const Value t198909[] = {TX(9605)}; call(G.m_3755, undefined, t198909, uint32_t(1)); });
(void)({ const Value t198910 = P14_86617; ({ const Value t198911[] = {H6_86620, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198910, NM(181), SITE(129738), t198911, uint32_t(2)); }); });
(void)({ const Value t198912 = P14_86617; ({ const Value t198913[] = {H6_86620, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t198912, NM(236), SITE(129739), t198913, uint32_t(4)); }); });
(void)({ const Value t198914 = P14_86617; ({ const Value t198915[] = {H6_86620, Value(0.4), TX(1424), Value(0.8)}; invoke(t198914, NM(183), SITE(129740), t198915, uint32_t(4)); }); });
(void)({ const Value t198916 = P14_86617; ({ const Value t198917[] = {({ const Value t198918[] = {TX(9606)}; call(G.m_3755, undefined, t198918, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t198916, NM(183), SITE(129741), t198917, uint32_t(4)); }); });
(void)({ const Value t198919 = P14_86617; ({ const Value t198920[] = {({ const Value t198921[] = {TX(9607)}; call(G.m_3755, undefined, t198921, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198919, NM(181), SITE(129742), t198920, uint32_t(2)); }); });
for (Walk t198922(listed({Value((-1.0)), Value(1.0)})); t198922.next();) { Value k_86627 = t198922.now();
{
Value T4_86628 = ({ const Value t198923[] = {add(({ const Value t198926 = ({ const Value t198924 = listed({TX(9608), TX(9609), TX(9610), TX(9611), TX(9612), TX(9613), TX(9614), TX(9615), TX(9616), TX(9617)}); ({ const Value t198925[] = {Value(function(w14736, "", 1, {k_86627}, 2))}; invoke(t198924, NM(16), SITE(129743), t198925, uint32_t(1)); }); }); ({ const Value t198927[] = {TX(197)}; invoke(t198926, NM(17), SITE(129744), t198927, uint32_t(1)); }); }), TX(9506))}; call(G.s_3754, undefined, t198923, uint32_t(1)); });
(void)({ const Value t198928 = P14_86617; ({ const Value t198929[] = {T4_86628, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198928, NM(181), SITE(129745), t198929, uint32_t(2)); }); });
(void)({ const Value t198930 = P14_86617; ({ const Value t198931[] = {T4_86628, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t198930, NM(183), SITE(129746), t198931, uint32_t(4)); }); });
(void)({ const Value t198932 = P14_86617; ({ const Value t198933[] = {T4_86628, Value(0.65), TX(2549), Value(1.0)}; invoke(t198932, NM(183), SITE(129747), t198933, uint32_t(4)); }); });
(void)({ const Value t198934 = P14_86617; ({ const Value t198935[] = {T4_86628, Value(0.22), TX(1575), Value(0.7)}; invoke(t198934, NM(183), SITE(129748), t198935, uint32_t(4)); }); });
}
}
(void)({ const Value t198936 = P14_86617; ({ const Value t198937[] = {({ const Value t198938[] = {TX(9618)}; call(G.m_3755, undefined, t198938, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198936, NM(181), SITE(129749), t198937, uint32_t(2)); }); });
(void)({ const Value t198939 = P14_86617; ({ const Value t198940[] = {({ const Value t198941[] = {TX(9618)}; call(G.m_3755, undefined, t198941, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t198939, NM(183), SITE(129750), t198940, uint32_t(4)); }); });
(void)({ const Value t198942 = P14_86617; ({ const Value t198943[] = {({ const Value t198944[] = {TX(9619)}; call(G.m_3755, undefined, t198944, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198942, NM(181), SITE(129751), t198943, uint32_t(2)); }); });
for (Walk t198945(listed({Value(42.0), Value(57.0)})); t198945.next();) { Value x_86632 = t198945.now();
{
(void)({ const Value t198946 = P14_86617; ({ const Value t198947[] = {({ const Value t198948[] = {x_86632, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3758, undefined, t198948, uint32_t(5)); }), TX(1424)}; invoke(t198946, NM(181), SITE(129752), t198947, uint32_t(2)); }); });
(void)({ const Value t198949 = P14_86617; ({ const Value t198950[] = {({ const Value t198951[] = {x_86632, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3758, undefined, t198951, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t198949, NM(183), SITE(129753), t198950, uint32_t(4)); }); });
{ double i_86633 = 0.0;
for (; (i_86633 < 4.0); (i_86633 = (i_86633 + 1.0))) {
(void)({ const Value t198953 = P14_86617; ({ const Value t198954[] = {glue({TX(1643), Value((num(x_86632) - 6.0)), TX(1), ({ const Value t198955[] = {Value(((-27.6) + (i_86633 * 1.75)))}; call(G.n2_3752, undefined, t198955, uint32_t(1)); }), TX(9620)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198953, NM(183), SITE(129754), t198954, uint32_t(4)); }); });
} }
(void)({ const Value t198956 = P14_86617; ({ const Value t198957[] = {glue({TX(1643), x_86632, TX(9621)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t198956, NM(183), SITE(129755), t198957, uint32_t(4)); }); });
}
}
Value S37_86621 = ({ const Value t198958[] = {TX(9622)}; call(G.s_3754, undefined, t198958, uint32_t(1)); });
(void)({ const Value t198959 = P14_86617; ({ const Value t198960[] = {S37_86621, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198959, NM(181), SITE(129756), t198960, uint32_t(2)); }); });
(void)({ const Value t198961 = P14_86617; ({ const Value t198962[] = {S37_86621, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t198961, NM(183), SITE(129757), t198962, uint32_t(4)); }); });
(void)({ const Value t198963 = P14_86617; ({ const Value t198964[] = {({ const Value t198965[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3758, undefined, t198965, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t198963, NM(181), SITE(129758), t198964, uint32_t(2)); }); });
(void)({ const Value t198966 = P14_86617; ({ const Value t198967[] = {({ const Value t198968[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3758, undefined, t198968, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t198966, NM(236), SITE(129759), t198967, uint32_t(4)); }); });
for (Walk t198969(({ const Value t198971 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t198971, NM(51), SITE(129760), nullptr, uint32_t(0)); })); t198969.next();) { const Value t198970 = listOf(t198969.now()); Value i_86634 = element(t198970, 0.0); Value y_86635 = element(t198970, 1.0);
(void)({ const Value t198972 = P14_86617; ({ const Value t198973[] = {glue({TX(9623), y_86635, TX(2506), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_86634)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t198972, NM(183), SITE(129761), t198973, uint32_t(4)); }); });
}
(void)({ const Value t198974 = P14_86617; ({ const Value t198975[] = {({ const Value t198976[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3757, undefined, t198976, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t198974, NM(181), SITE(129762), t198975, uint32_t(3)); }); });
(void)({ const Value t198977 = P14_86617; ({ const Value t198978[] = {({ const Value t198979[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3757, undefined, t198979, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t198977, NM(181), SITE(129763), t198978, uint32_t(2)); }); });
(void)({ const Value t198980 = P14_86617; ({ const Value t198981[] = {({ const Value t198982[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3757, undefined, t198982, uint32_t(3)); }), Value(0.7), TX(2549), Value(1.0)}; invoke(t198980, NM(183), SITE(129764), t198981, uint32_t(4)); }); });
for (Walk t198983(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t198983.next();) { Value x_86636 = t198983.now();
for (Walk t198984(listed({Value((-44.0)), Value((-46.6))})); t198984.next();) { Value y_86637 = t198984.now();
(void)({ const Value t198985 = P14_86617; ({ const Value t198986[] = {({ const Value t198987[] = {x_86636, y_86637, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3758, undefined, t198987, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198985, NM(181), SITE(129765), t198986, uint32_t(2)); }); });
}
}
(void)({ const Value t198988 = P14_86617; ({ const Value t198989[] = {({ const Value t198990[] = {TX(9624)}; call(G.s_3754, undefined, t198990, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198988, NM(181), SITE(129766), t198989, uint32_t(2)); }); });
for (Walk t198991(listed({Value(41.0), Value(50.0), Value(59.0)})); t198991.next();) { Value x_86638 = t198991.now();
{
(void)({ const Value t198992 = P14_86617; ({ const Value t198993[] = {({ const Value t198994[] = {x_86638, Value((-53.6)), Value(3.0)}; call(G.ring3_3757, undefined, t198994, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198992, NM(181), SITE(129767), t198993, uint32_t(2)); }); });
(void)({ const Value t198995 = P14_86617; ({ const Value t198996[] = {({ const Value t198997[] = {x_86638, Value((-53.6)), Value(2.8)}; call(G.ring3_3757, undefined, t198997, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t198995, NM(183), SITE(129768), t198996, uint32_t(4)); }); });
(void)({ const Value t198998 = P14_86617; ({ const Value t198999[] = {glue({TX(1643), x_86638, TX(9625)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t198998, NM(183), SITE(129769), t198999, uint32_t(4)); }); });
}
}
{ double x_86639 = 39.0;
for (; (x_86639 < 63.0); (void)(x_86639 = (x_86639 + 4.0))) {
(void)({ const Value t199001 = P14_86617; ({ const Value t199002[] = {({ const Value t199003[] = {Value(x_86639), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3758, undefined, t199003, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199001, NM(181), SITE(129770), t199002, uint32_t(2)); }); });
} }
(void)({ const Value t199004 = P14_86617; ({ const Value t199005[] = {({ const Value t199006[] = {TX(9626)}; call(G.s_3754, undefined, t199006, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t199004, NM(181), SITE(129771), t199005, uint32_t(2)); }); });
(void)({ const Value t199007 = P14_86617; ({ const Value t199008[] = {({ const Value t199009[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3757, undefined, t199009, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t199007, NM(181), SITE(129772), t199008, uint32_t(2)); }); });
(void)({ const Value t199010 = P14_86617; ({ const Value t199011[] = {({ const Value t199012[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3757, undefined, t199012, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t199010, NM(183), SITE(129773), t199011, uint32_t(4)); }); });
(void)({ const Value t199013 = P14_86617; ({ const Value t199014[] = {({ const Value t199015[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3757, undefined, t199015, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t199013, NM(236), SITE(129774), t199014, uint32_t(4)); }); });
for (Walk t199016(listed({Value(45.4), Value(50.0), Value(54.6)})); t199016.next();) { Value x_86640 = t199016.now();
(void)({ const Value t199017 = P14_86617; ({ const Value t199018[] = {glue({TX(1643), x_86640, TX(9627)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t199017, NM(183), SITE(129775), t199018, uint32_t(4)); }); });
}
(void)({ const Value t199019 = P14_86617; ({ const Value t199020[] = {TX(9628), Value(1.1), TX(1424), Value(1.0)}; invoke(t199019, NM(183), SITE(129776), t199020, uint32_t(4)); }); });
(void)({ const Value t199021 = P14_86617; ({ const Value t199022[] = {TX(9629), Value(1.1), TX(1424), Value(1.0)}; invoke(t199021, NM(183), SITE(129777), t199022, uint32_t(4)); }); });
(void)({ const Value t199023 = P14_86617; ({ const Value t199024[] = {({ const Value t199025[] = {TX(9630)}; call(G.s_3754, undefined, t199025, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1575)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t199023, NM(1803), SITE(129778), t199024, uint32_t(4)); }); });
(void)({ const Value t199026 = P14_86617; ({ const Value t199027[] = {({ const Value t199028[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3758, undefined, t199028, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1575)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t199026, NM(1803), SITE(129779), t199027, uint32_t(4)); }); });
for (Walk t199029(listed({Value((-61.4)), Value((-65.2))})); t199029.next();) { Value y_86641 = t199029.now();
(void)({ const Value t199030 = P14_86617; ({ const Value t199031[] = {glue({TX(9631), y_86641, TX(9632)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t199030, NM(183), SITE(129780), t199031, uint32_t(4)); }); });
}
(void)({ const Value t199032 = P14_86617; ({ const Value t199033[] = {({ const Value t199034[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3757, undefined, t199034, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199032, NM(181), SITE(129781), t199033, uint32_t(2)); }); });
(void)({ const Value t199035 = P14_86617; ({ const Value t199036[] = {({ const Value t199037[] = {TX(9415)}; call(G.s_3754, undefined, t199037, uint32_t(1)); }), TX(1424)}; invoke(t199035, NM(181), SITE(129782), t199036, uint32_t(2)); }); });
(void)({ const Value t199038 = P14_86617; ({ const Value t199039[] = {({ const Value t199040[] = {TX(9504)}; call(G.s_3754, undefined, t199040, uint32_t(1)); }), TX(1424)}; invoke(t199038, NM(181), SITE(129783), t199039, uint32_t(2)); }); });
(void)({ const Value t199041 = P14_86617; ({ const Value t199042[] = {({ const Value t199043[] = {TX(9505)}; call(G.s_3754, undefined, t199043, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199041, NM(181), SITE(129784), t199042, uint32_t(2)); }); });
return undefined;
}
// stalks 121166
Value w14799(const Call& c) { (void)c;     Value P14_87061 = c[0]; Value y_87062 = c[1]; Value t201576 = c[2]; if (t201576.undef()) t201576 = Value(24.0); Value l_87063 = t201576; Value t201577 = c[3]; if (t201577.undef()) t201577 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_87064 = t201577; 
(void)({ const Value t201578 = P14_87061; ({ const Value t201579[] = {glue({TX(10055), y_87062, TX(2502), Value((-num(l_87063))), TX(1), add(y_87062, Value(2.6))}), Value(1.7), col_87064, Value(1.0)}; invoke(t201578, NM(183), SITE(130663), t201579, uint32_t(4)); }); });
(void)({ const Value t201580 = P14_87061; ({ const Value t201581[] = {glue({TX(10056), y_87062, TX(2502), l_87063, TX(1), add(y_87062, Value(2.6))}), Value(1.7), col_87064, Value(1.0)}; invoke(t201580, NM(183), SITE(130664), t201581, uint32_t(4)); }); });
return undefined;
}
// dash 121997
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87255 = c[0]; 
(void)({ const Value t203325 = P14_87255; ({ const Value t203326[] = {({ const Value t203327[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3784, undefined, t203327, uint32_t(5)); }), TX(1424)}; invoke(t203325, NM(181), SITE(131265), t203326, uint32_t(2)); }); });
(void)({ const Value t203328 = P14_87255; ({ const Value t203329[] = {({ const Value t203330[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t203330, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203328, NM(236), SITE(131266), t203329, uint32_t(4)); }); });
(void)({ const Value t203331 = P14_87255; ({ const Value t203332[] = {({ const Value t203333[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203333, uint32_t(4)); }), TX(1424)}; invoke(t203331, NM(181), SITE(131267), t203332, uint32_t(2)); }); });
Value d_87256 = ({ const Value t203334[] = {TX(10396)}; call(G.shut_3781, undefined, t203334, uint32_t(1)); });
(void)({ const Value t203335 = P14_87255; ({ const Value t203336[] = {d_87256, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t203335, NM(181), SITE(131268), t203336, uint32_t(2)); }); });
(void)({ const Value t203337 = P14_87255; ({ const Value t203338[] = {d_87256, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t203337, NM(236), SITE(131269), t203338, uint32_t(4)); }); });
(void)({ const Value t203339 = P14_87255; ({ const Value t203340[] = {({ const Value t203341[] = {TX(10397)}; call(G.shut_3781, undefined, t203341, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t203339, NM(236), SITE(131270), t203340, uint32_t(4)); }); });
(void)({ const Value t203342 = P14_87255; ({ const Value t203343[] = {({ const Value t203344[] = {TX(10398)}; call(G.shut_3781, undefined, t203344, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t203342, NM(236), SITE(131271), t203343, uint32_t(4)); }); });
(void)({ const Value t203345 = P14_87255; ({ const Value t203346[] = {({ const Value t203347[] = {TX(10399)}; call(G.run4_3782, undefined, t203347, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203345, NM(183), SITE(131272), t203346, uint32_t(4)); }); });
(void)({ const Value t203348 = P14_87255; ({ const Value t203349[] = {({ const Value t203350[] = {TX(10400)}; call(G.run4_3782, undefined, t203350, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203348, NM(183), SITE(131273), t203349, uint32_t(4)); }); });
(void)({ const Value t203351 = P14_87255; ({ const Value t203352[] = {({ const Value t203353[] = {TX(10401)}; call(G.shut_3781, undefined, t203353, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t203351, NM(181), SITE(131274), t203352, uint32_t(2)); }); });
(void)({ const Value t203354 = P14_87255; ({ const Value t203355[] = {({ const Value t203356[] = {TX(10402)}; call(G.run4_3782, undefined, t203356, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t203354, NM(183), SITE(131275), t203355, uint32_t(4)); }); });
(void)({ const Value t203357[] = {P14_87255, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203357, uint32_t(7)); });
(void)({ const Value t203358 = P14_87255; ({ const Value t203359[] = {({ const Value t203360[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t203360, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203358, NM(181), SITE(131276), t203359, uint32_t(2)); }); });
(void)({ const Value t203361 = P14_87255; ({ const Value t203362[] = {({ const Value t203363[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3783, undefined, t203363, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t203361, NM(181), SITE(131277), t203362, uint32_t(2)); }); });
(void)({ const Value t203364 = P14_87255; ({ const Value t203365[] = {TX(10403), Value(0.7), TX(2549), Value(0.8)}; invoke(t203364, NM(183), SITE(131278), t203365, uint32_t(4)); }); });
(void)({ const Value t203366 = P14_87255; ({ const Value t203367[] = {({ const Value t203368[] = {TX(10404)}; call(G.shut_3781, undefined, t203368, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203366, NM(236), SITE(131279), t203367, uint32_t(4)); }); });
(void)({ const Value t203369[] = {P14_87255, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203369, uint32_t(7)); });
(void)({ const Value t203370[] = {P14_87255, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203370, uint32_t(7)); });
(void)({ const Value t203371 = P14_87255; ({ const Value t203372[] = {({ const Value t203373[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3784, undefined, t203373, uint32_t(5)); }), TX(1424)}; invoke(t203371, NM(181), SITE(131280), t203372, uint32_t(2)); }); });
(void)({ const Value t203374 = P14_87255; ({ const Value t203375[] = {({ const Value t203376[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3784, undefined, t203376, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t203374, NM(181), SITE(131281), t203375, uint32_t(3)); }); });
(void)({ const Value t203377 = P14_87255; ({ const Value t203378[] = {({ const Value t203379[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3783, undefined, t203379, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203377, NM(181), SITE(131282), t203378, uint32_t(3)); }); });
(void)({ const Value t203380 = P14_87255; ({ const Value t203381[] = {({ const Value t203382[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3783, undefined, t203382, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203380, NM(181), SITE(131283), t203381, uint32_t(3)); }); });
(void)({ const Value t203383 = P14_87255; ({ const Value t203384[] = {({ const Value t203385[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3784, undefined, t203385, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203383, NM(181), SITE(131284), t203384, uint32_t(2)); }); });
for (Walk t203386(listed({Value(33.4), Value(41.8), Value(50.2)})); t203386.next();) { Value x_87257 = t203386.now();
{
(void)({ const Value t203387 = P14_87255; ({ const Value t203388[] = {({ const Value t203389[] = {x_87257, Value((-46.2)), Value(3.0)}; call(G.ov2_3783, undefined, t203389, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203387, NM(181), SITE(131285), t203388, uint32_t(2)); }); });
(void)({ const Value t203390 = P14_87255; ({ const Value t203391[] = {glue({TX(1643), x_87257, TX(10405)}), Value(0.7), TX(2549), Value(0.8)}; invoke(t203390, NM(183), SITE(131286), t203391, uint32_t(4)); }); });
}
}
(void)({ const Value t203392 = P14_87255; ({ const Value t203393[] = {({ const Value t203394[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t203394, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t203392, NM(181), SITE(131287), t203393, uint32_t(3)); }); });
return undefined;
}
// bonnet 123121
Value w14871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87433 = c[0]; 
Value s2_87434 = ({ const Value t205628[] = {TX(10832)}; call(G.half2_3779, undefined, t205628, uint32_t(1)); });
(void)({ const Value t205629 = P14_87433; ({ const Value t205630[] = {s2_87434, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t205629, NM(181), SITE(132020), t205630, uint32_t(3)); }); });
(void)({ const Value t205631 = P14_87433; ({ const Value t205632[] = {({ const Value t205633[] = {TX(10833)}; call(G.arch2_3780, undefined, t205633, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.75)}; invoke(t205631, NM(183), SITE(132021), t205632, uint32_t(4)); }); });
(void)({ const Value t205634 = P14_87433; ({ const Value t205635[] = {({ const Value t205636[] = {TX(10834)}; call(G.run4_3782, undefined, t205636, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.3)}; invoke(t205634, NM(183), SITE(132022), t205635, uint32_t(4)); }); });
Value n3_87435 = ({ const Value t205637[] = {TX(10835)}; call(G.half2_3779, undefined, t205637, uint32_t(1)); });
(void)({ const Value t205638 = P14_87433; ({ const Value t205639[] = {n3_87435, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205638, NM(181), SITE(132023), t205639, uint32_t(2)); }); });
(void)({ const Value t205640 = P14_87433; ({ const Value t205641[] = {n3_87435, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t205640, NM(236), SITE(132024), t205641, uint32_t(4)); }); });
return undefined;
}
// rear 123567
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87590 = c[0]; 
Value D9_87591 = ({ const Value t206371[] = {G.B92_3840}; call(G.sym_3830, undefined, t206371, uint32_t(1)); });
(void)({ const Value t206372 = P14_87590; ({ const Value t206373[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t206372, NM(539), SITE(132268), t206373, uint32_t(3)); }); });
(void)({ const Value t206374[] = {P14_87590, Value(124.0), Value(13.0), Value(27.0)}; call(G.under7_3836, undefined, t206374, uint32_t(4)); });
(void)({ const Value t206375 = P14_87590; ({ const Value t206376[] = {D9_87591}; invoke(t206375, NM(181), SITE(132269), t206376, uint32_t(1)); }); });
(void)({ const Value t206377[] = {P14_87590, D9_87591, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3834, undefined, t206377, uint32_t(5)); });
(void)({ const Value t206378[] = {P14_87590, D9_87591, Value(57.0), Value(61.0), Value(65.5), TX(1355), Value(0.6)}; call(G.band4_3835, undefined, t206378, uint32_t(7)); });
(void)({ const Value t206379[] = {P14_87590, D9_87591, Value(41.0), Value(47.0), Value(57.0), TX(1416), Value(0.34)}; call(G.band4_3835, undefined, t206379, uint32_t(7)); });
(void)({ const Value t206380[] = {P14_87590, D9_87591, Value(35.5), Value(40.0), Value(40.8), TX(1355), Value(0.4)}; call(G.band4_3835, undefined, t206380, uint32_t(7)); });
(void)({ const Value t206381[] = {P14_87590, TX(10946), TX(10947), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t206381, uint32_t(6)); });
(void)({ const Value t206382 = P14_87590; ({ const Value t206383[] = {TX(10948), TX(1424), Value(0.55)}; invoke(t206382, NM(181), SITE(132270), t206383, uint32_t(3)); }); });
Value S37_87592 = TX(10949);
(void)({ const Value t206384 = P14_87590; ({ const Value t206385[] = {S37_87592}; invoke(t206384, NM(181), SITE(132271), t206385, uint32_t(1)); }); });
(void)({ const Value t206386 = P14_87590; ({ const Value t206387[] = {S37_87592, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.75), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t206386, NM(236), SITE(132272), t206387, uint32_t(4)); }); });
(void)({ const Value t206388 = P14_87590; ({ const Value t206389[] = {TX(10950), Value(0.5), TX(2505), Value(0.75)}; invoke(t206388, NM(183), SITE(132273), t206389, uint32_t(4)); }); });
(void)({ const Value t206390 = P14_87590; ({ const Value t206391[] = {TX(10951), Value(0.35), TX(2505), Value(0.35)}; invoke(t206390, NM(183), SITE(132274), t206391, uint32_t(4)); }); });
(void)({ const Value t206392 = P14_87590; ({ const Value t206393[] = {({ const Value t206394[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3833, undefined, t206394, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206392, NM(181), SITE(132275), t206393, uint32_t(3)); }); });
(void)({ const Value t206395 = P14_87590; ({ const Value t206396[] = {TX(1421), ({ const Value t206397[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3833, undefined, t206397, uint32_t(5)); })}; invoke(t206395, NM(257), SITE(132276), t206396, uint32_t(2)); }); });
(void)({ const Value t206398 = P14_87590; ({ const Value t206399[] = {TX(10952), Value(0.9), TX(1424), Value(1.0)}; invoke(t206398, NM(183), SITE(132277), t206399, uint32_t(4)); }); });
(void)({ const Value t206400 = P14_87590; ({ const Value t206401[] = {TX(10953), Value(0.7), TX(1424), Value(0.9)}; invoke(t206400, NM(183), SITE(132278), t206401, uint32_t(4)); }); });
(void)({ const Value t206402 = P14_87590; ({ const Value t206403[] = {({ const Value t206404[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3832, undefined, t206404, uint32_t(3)); }), TX(1424)}; invoke(t206402, NM(181), SITE(132279), t206403, uint32_t(2)); }); });
(void)({ const Value t206405 = P14_87590; ({ const Value t206406[] = {TX(10954), Value(0.55), TX(2505), Value(0.85)}; invoke(t206405, NM(1804), SITE(132280), t206406, uint32_t(4)); }); });
(void)({ const Value t206407 = P14_87590; ({ const Value t206408[] = {TX(10955), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t206407, NM(1805), SITE(132281), t206408, uint32_t(4)); }); });
Value H6_87593 = ({ const Value t206409[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3833, undefined, t206409, uint32_t(5)); });
(void)({ const Value t206410 = P14_87590; ({ const Value t206411[] = {H6_87593}; invoke(t206410, NM(181), SITE(132282), t206411, uint32_t(1)); }); });
(void)({ const Value t206412 = P14_87590; ({ const Value t206413[] = {H6_87593, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206412, NM(236), SITE(132283), t206413, uint32_t(4)); }); });
(void)({ const Value t206414 = P14_87590; ({ const Value t206415[] = {TX(10956), Value(0.5), TX(2505), Value(0.7)}; invoke(t206414, NM(183), SITE(132284), t206415, uint32_t(4)); }); });
(void)({ const Value t206416 = P14_87590; ({ const Value t206417[] = {H6_87593, Value(0.35), TX(2505), Value(0.4)}; invoke(t206416, NM(183), SITE(132285), t206417, uint32_t(4)); }); });
(void)({ const Value t206418 = P14_87590; ({ const Value t206419[] = {({ const Value t206420[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3832, undefined, t206420, uint32_t(3)); }), TX(2505)}; invoke(t206418, NM(181), SITE(132286), t206419, uint32_t(2)); }); });
(void)({ const Value t206421 = P14_87590; ({ const Value t206422[] = {({ const Value t206423[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3833, undefined, t206423, uint32_t(5)); }), TX(1424)}; invoke(t206421, NM(181), SITE(132287), t206422, uint32_t(2)); }); });
(void)({ const Value t206424 = P14_87590; ({ const Value t206425[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t206424, NM(573), SITE(132288), t206425, uint32_t(4)); }); });
Value L3_87594 = TX(10957);
(void)({ const Value t206426 = P14_87590; ({ const Value t206427[] = {L3_87594, TX(1424)}; invoke(t206426, NM(96), SITE(132289), t206427, uint32_t(2)); }); });
(void)({ const Value t206428 = P14_87590; ({ const Value t206429[] = {TX(46), L3_87594, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t206428, NM(257), SITE(132290), t206429, uint32_t(3)); }); });
(void)({ const Value t206430 = P14_87590; ({ const Value t206431[] = {L3_87594, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.62), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t206430, NM(1805), SITE(132291), t206431, uint32_t(4)); }); });
(void)({ const Value t206432 = P14_87590; ({ const Value t206433[] = {TX(1857), TX(10958), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t206432, NM(257), SITE(132292), t206433, uint32_t(3)); }); });
(void)({ const Value t206434 = P14_87590; ({ const Value t206435[] = {({ const Value t206436[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3832, undefined, t206436, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t206434, NM(96), SITE(132293), t206435, uint32_t(2)); }); });
(void)({ const Value t206437 = P14_87590; ({ const Value t206438[] = {TX(2524), ({ const Value t206439[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3832, undefined, t206439, uint32_t(3)); })}; invoke(t206437, NM(257), SITE(132294), t206438, uint32_t(2)); }); });
for (Walk t206440(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t206440.next();) { Value y_87595 = t206440.now();
(void)({ const Value t206441 = P14_87590; ({ const Value t206442[] = {glue({TX(10959), y_87595, TX(10960), y_87595}), Value(0.35), TX(2532), Value(0.6)}; invoke(t206441, NM(1804), SITE(132295), t206442, uint32_t(4)); }); });
}
(void)({ const Value t206443 = P14_87590; ({ const Value t206444[] = {TX(10961), Value(0.3), TX(1424), Value(0.5)}; invoke(t206443, NM(1804), SITE(132296), t206444, uint32_t(4)); }); });
(void)({ const Value t206445 = P14_87590; ({ const Value t206446[] = {L3_87594, Value(0.5), TX(2505), Value(0.8)}; invoke(t206445, NM(1804), SITE(132297), t206446, uint32_t(4)); }); });
(void)({ const Value t206447 = P14_87590; ({ const Value t206448[] = {TX(10962), Value(0.5), TX(2505), Value(0.8)}; invoke(t206447, NM(1804), SITE(132298), t206448, uint32_t(4)); }); });
(void)({ const Value t206449 = P14_87590; ({ const Value t206450[] = {TX(10963), Value(0.5), TX(2505), Value(0.7)}; invoke(t206449, NM(183), SITE(132299), t206450, uint32_t(4)); }); });
(void)({ const Value t206451 = P14_87590; ({ const Value t206452[] = {TX(10964), Value(0.45), TX(2505), Value(0.4)}; invoke(t206451, NM(183), SITE(132300), t206452, uint32_t(4)); }); });
(void)({ const Value t206453 = P14_87590; ({ const Value t206454[] = {TX(10965), TX(1424)}; invoke(t206453, NM(181), SITE(132301), t206454, uint32_t(2)); }); });
(void)({ const Value t206455 = P14_87590; ({ const Value t206456[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t206455, NM(743), SITE(132302), t206456, uint32_t(5)); }); });
(void)({ const Value t206457 = P14_87590; ({ const Value t206458[] = {TX(10966), Value(0.5), TX(2505), Value(0.6)}; invoke(t206457, NM(1804), SITE(132303), t206458, uint32_t(4)); }); });
return undefined;
}
// front 126971
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88439 = c[0]; 
Value D9_88440 = ({ const Value t212130[] = {G.F36_3897}; call(G.sym_3830, undefined, t212130, uint32_t(1)); });
(void)({ const Value t212131 = P14_88439; ({ const Value t212132[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t212131, NM(539), SITE(134548), t212132, uint32_t(3)); }); });
(void)({ const Value t212133[] = {P14_88439, Value(130.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t212133, uint32_t(4)); });
(void)({ const Value t212134 = P14_88439; ({ const Value t212135[] = {D9_88440}; invoke(t212134, NM(181), SITE(134549), t212135, uint32_t(1)); }); });
(void)({ const Value t212136[] = {P14_88439, D9_88440, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3834, undefined, t212136, uint32_t(5)); });
Value W8_88441 = TX(12139);
(void)({ const Value t212137[] = {P14_88439, W8_88441, TX(12140), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212137, uint32_t(6)); });
(void)({ const Value t212138 = P14_88439; ({ const Value t212139[] = {W8_88441, Value(0.9), TX(1423), Value(0.95)}; invoke(t212138, NM(183), SITE(134550), t212139, uint32_t(4)); }); });
(void)({ const Value t212140 = P14_88439; ({ const Value t212141[] = {W8_88441, Value(0.3), TX(2505), Value(0.4)}; invoke(t212140, NM(183), SITE(134551), t212141, uint32_t(4)); }); });
(void)({ const Value t212142 = P14_88439; ({ const Value t212143[] = {({ const Value t212144[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3833, undefined, t212144, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212142, NM(181), SITE(134552), t212143, uint32_t(3)); }); });
(void)({ const Value t212145 = P14_88439; ({ const Value t212146[] = {TX(12141), Value(0.8), TX(2549), Value(0.9)}; invoke(t212145, NM(183), SITE(134553), t212146, uint32_t(4)); }); });
Value N8_88442 = TX(12142);
(void)({ const Value t212147 = P14_88439; ({ const Value t212148[] = {N8_88442, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t212147, NM(236), SITE(134554), t212148, uint32_t(4)); }); });
(void)({ const Value t212149 = P14_88439; ({ const Value t212150[] = {TX(12143), Value(0.5), TX(2505), Value(0.85)}; invoke(t212149, NM(1804), SITE(134555), t212150, uint32_t(4)); }); });
(void)({ const Value t212151 = P14_88439; ({ const Value t212152[] = {TX(12144), Value(0.7), TX(1416), Value(0.3)}; invoke(t212151, NM(183), SITE(134556), t212152, uint32_t(4)); }); });
(void)({ const Value t212153 = P14_88439; ({ const Value t212154[] = {TX(12145), Value(1.4), TX(1416), Value(0.2)}; invoke(t212153, NM(1804), SITE(134557), t212154, uint32_t(4)); }); });

(void)({ const Value t212155 = P14_88439; ({ const Value t212156[] = {f15051(1.0), TX(1423)}; invoke(t212155, NM(181), SITE(134558), t212156, uint32_t(2)); }); });
(void)({ const Value t212157 = P14_88439; ({ const Value t212158[] = {f15051(1.1), Value(0.4), TX(2505), Value(0.8)}; invoke(t212157, NM(183), SITE(134559), t212158, uint32_t(4)); }); });
(void)({ const Value t212159 = P14_88439; ({ const Value t212160[] = {f15051(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t212159, NM(181), SITE(134560), t212160, uint32_t(2)); }); });
(void)({ const Value t212161 = P14_88439; ({ const Value t212162[] = {f15051(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t212161, NM(236), SITE(134561), t212162, uint32_t(4)); }); });
(void)({ const Value t212163 = P14_88439; ({ const Value t212164[] = {TX(12146), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t212163, NM(1805), SITE(134562), t212164, uint32_t(4)); }); });

(void)({ const Value t212165 = P14_88439; ({ const Value t212166[] = {f15052(1.0), TX(1423)}; invoke(t212165, NM(96), SITE(134563), t212166, uint32_t(2)); }); });
(void)({ const Value t212167 = P14_88439; ({ const Value t212168[] = {f15052(1.1), Value(0.35), TX(2505), Value(0.8)}; invoke(t212167, NM(1804), SITE(134564), t212168, uint32_t(4)); }); });
(void)({ const Value t212169 = P14_88439; ({ const Value t212170[] = {f15052(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212169, NM(96), SITE(134565), t212170, uint32_t(2)); }); });
for (Walk t212171(listed({Value(54.4), Value(68.6)})); t212171.next();) { Value x_88450 = t212171.now();
(void)({ const Value t212172 = P14_88439; ({ const Value t212173[] = {TX(180), ({ const Value t212174[] = {x_88450, Value(71.0), Value(6.4)}; call(G.ell_3832, undefined, t212174, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212172, NM(257), SITE(134566), t212173, uint32_t(3)); }); });
}
{ double x_88451 = 12.2;
for (; (x_88451 < 77.0); (void)(x_88451 = (x_88451 + 1.7))) {
(void)({ const Value t212176 = P14_88439; ({ const Value t212177[] = {glue({TX(1643), Value(x_88451), TX(12147), Value(x_88451), TX(12148)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t212176, NM(1804), SITE(134567), t212177, uint32_t(4)); }); });
} }
{ double y_88452 = 66.4;
for (; (y_88452 < 77.0); (void)(y_88452 = (y_88452 + 2.6))) {
(void)({ const Value t212179 = P14_88439; ({ const Value t212180[] = {glue({TX(12149), Value(y_88452), TX(12150), Value(y_88452)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t212179, NM(1804), SITE(134568), t212180, uint32_t(4)); }); });
} }
(void)({ const Value t212181 = P14_88439; ({ const Value t212182[] = {TX(12151), Value(0.6), TX(1424), Value(1.0)}; invoke(t212181, NM(1804), SITE(134569), t212182, uint32_t(4)); }); });
(void)({ const Value t212183 = P14_88439; ({ const Value t212184[] = {TX(12152), Value(0.25), TX(2549), Value(0.6)}; invoke(t212183, NM(1804), SITE(134570), t212184, uint32_t(4)); }); });
Value s2_88445 = ({ const Value t212185[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3833, undefined, t212185, uint32_t(5)); });
(void)({ const Value t212186 = P14_88439; ({ const Value t212187[] = {s2_88445, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t212186, NM(236), SITE(134571), t212187, uint32_t(4)); }); });
(void)({ const Value t212188 = P14_88439; ({ const Value t212189[] = {s2_88445, Value(0.3), TX(2505), Value(0.5)}; invoke(t212188, NM(183), SITE(134572), t212189, uint32_t(4)); }); });
for (Walk t212190(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t212190.next();) { Value x_88453 = t212190.now();
{
(void)({ const Value t212191 = P14_88439; ({ const Value t212192[] = {({ const Value t212193[] = {x_88453, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3833, undefined, t212193, uint32_t(5)); }), TX(1424)}; invoke(t212191, NM(181), SITE(134573), t212192, uint32_t(2)); }); });
(void)({ const Value t212194 = P14_88439; ({ const Value t212195[] = {({ const Value t212196[] = {x_88453, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3833, undefined, t212196, uint32_t(5)); }), Value(0.25), TX(2549), Value(0.8)}; invoke(t212194, NM(183), SITE(134574), t212195, uint32_t(4)); }); });
}
}
Value V3_88446 = ({ const Value t212197[] = {TX(12153)}; call(G.sym_3830, undefined, t212197, uint32_t(1)); });
(void)({ const Value t212198 = P14_88439; ({ const Value t212199[] = {V3_88446, TX(1446)}; invoke(t212198, NM(181), SITE(134575), t212199, uint32_t(2)); }); });
(void)({ const Value t212200 = P14_88439; ({ const Value t212201[] = {V3_88446, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212200, NM(236), SITE(134576), t212201, uint32_t(4)); }); });
(void)({ const Value t212202 = P14_88439; ({ const Value t212203[] = {TX(12154), TX(1424), Value(0.92)}; invoke(t212202, NM(96), SITE(134577), t212203, uint32_t(3)); }); });
(void)({ const Value t212204 = P14_88439; ({ const Value t212205[] = {TX(12155), Value(0.3), TX(2532), Value(0.5)}; invoke(t212204, NM(1804), SITE(134578), t212205, uint32_t(4)); }); });
(void)({ const Value t212206 = P14_88439; ({ const Value t212207[] = {({ const Value t212208[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3832, undefined, t212208, uint32_t(3)); }), TX(1446)}; invoke(t212206, NM(96), SITE(134579), t212207, uint32_t(2)); }); });
(void)({ const Value t212209 = P14_88439; ({ const Value t212210[] = {({ const Value t212211[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3832, undefined, t212211, uint32_t(3)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t212209, NM(1804), SITE(134580), t212210, uint32_t(4)); }); });
(void)({ const Value t212212 = P14_88439; ({ const Value t212213[] = {({ const Value t212214[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3832, undefined, t212214, uint32_t(3)); }), TX(1423)}; invoke(t212212, NM(96), SITE(134581), t212213, uint32_t(2)); }); });
(void)({ const Value t212215 = P14_88439; ({ const Value t212216[] = {TX(1857), ({ const Value t212217[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3832, undefined, t212217, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t212215, NM(257), SITE(134582), t212216, uint32_t(3)); }); });
(void)({ const Value t212218 = P14_88439; ({ const Value t212219[] = {({ const Value t212220[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3832, undefined, t212220, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t212218, NM(1804), SITE(134583), t212219, uint32_t(4)); }); });
(void)({ const Value t212221 = P14_88439; ({ const Value t212222[] = {({ const Value t212223[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3833, undefined, t212223, uint32_t(5)); }), TX(1424)}; invoke(t212221, NM(181), SITE(134584), t212222, uint32_t(2)); }); });
(void)({ const Value t212224 = P14_88439; ({ const Value t212225[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t212224, NM(573), SITE(134585), t212225, uint32_t(4)); }); });
Value M7_88447 = ({ const Value t212226[] = {TX(12156)}; call(G.sym_3830, undefined, t212226, uint32_t(1)); });
(void)({ const Value t212227 = P14_88439; ({ const Value t212228[] = {M7_88447, TX(1423)}; invoke(t212227, NM(181), SITE(134586), t212228, uint32_t(2)); }); });
(void)({ const Value t212229 = P14_88439; ({ const Value t212230[] = {M7_88447, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.6)}), listed({Value(0.4), TX(2505), Value(0.4)}), listed({Value(0.54), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212229, NM(236), SITE(134587), t212230, uint32_t(4)); }); });
(void)({ const Value t212231 = P14_88439; ({ const Value t212232[] = {M7_88447, Value(0.4), TX(2505), Value(0.8)}; invoke(t212231, NM(183), SITE(134588), t212232, uint32_t(4)); }); });
(void)({ const Value t212233 = P14_88439; ({ const Value t212234[] = {TX(12157), Value(0.4), TX(2505), Value(0.4)}; invoke(t212233, NM(1804), SITE(134589), t212234, uint32_t(4)); }); });
(void)({ const Value t212235 = P14_88439; ({ const Value t212236[] = {TX(12158), TX(1423)}; invoke(t212235, NM(96), SITE(134590), t212236, uint32_t(2)); }); });
(void)({ const Value t212237 = P14_88439; ({ const Value t212238[] = {TX(12159), Value(0.4), TX(2505), Value(0.7)}; invoke(t212237, NM(1804), SITE(134591), t212238, uint32_t(4)); }); });
(void)({ const Value t212239 = P14_88439; ({ const Value t212240[] = {TX(12160), Value(0.5), TX(2532), Value(0.7)}; invoke(t212239, NM(1804), SITE(134592), t212240, uint32_t(4)); }); });
return undefined;
}
// dash 129702
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89097 = c[0]; 
(void)({ const Value t217264 = P14_89097; ({ const Value t217265[] = {({ const Value t217266[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t217266, uint32_t(5)); }), TX(1424)}; invoke(t217264, NM(181), SITE(136423), t217265, uint32_t(2)); }); });
(void)({ const Value t217267 = P14_89097; ({ const Value t217268[] = {({ const Value t217269[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3784, undefined, t217269, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t217267, NM(236), SITE(136424), t217268, uint32_t(4)); }); });
(void)({ const Value t217270 = P14_89097; ({ const Value t217271[] = {({ const Value t217272[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3784, undefined, t217272, uint32_t(4)); }), TX(1424)}; invoke(t217270, NM(181), SITE(136425), t217271, uint32_t(2)); }); });
Value d_89098 = ({ const Value t217273[] = {TX(13139)}; call(G.shut_3781, undefined, t217273, uint32_t(1)); });
(void)({ const Value t217274 = P14_89097; ({ const Value t217275[] = {d_89098, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217274, NM(181), SITE(136426), t217275, uint32_t(2)); }); });
(void)({ const Value t217276 = P14_89097; ({ const Value t217277[] = {d_89098, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217276, NM(236), SITE(136427), t217277, uint32_t(4)); }); });
(void)({ const Value t217278 = P14_89097; ({ const Value t217279[] = {({ const Value t217280[] = {TX(13140)}; call(G.shut_3781, undefined, t217280, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t217278, NM(236), SITE(136428), t217279, uint32_t(4)); }); });
(void)({ const Value t217281 = P14_89097; ({ const Value t217282[] = {({ const Value t217283[] = {TX(13141)}; call(G.run4_3782, undefined, t217283, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t217281, NM(183), SITE(136429), t217282, uint32_t(4)); }); });
(void)({ const Value t217284 = P14_89097; ({ const Value t217285[] = {({ const Value t217286[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3784, undefined, t217286, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217284, NM(181), SITE(136430), t217285, uint32_t(3)); }); });
(void)({ const Value t217287 = P14_89097; ({ const Value t217288[] = {({ const Value t217289[] = {TX(13142)}; call(G.shut_3781, undefined, t217289, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217287, NM(181), SITE(136431), t217288, uint32_t(2)); }); });
(void)({ const Value t217290 = P14_89097; ({ const Value t217291[] = {({ const Value t217292[] = {TX(13143)}; call(G.shut_3781, undefined, t217292, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t217290, NM(236), SITE(136432), t217291, uint32_t(4)); }); });
(void)({ const Value t217293 = P14_89097; ({ const Value t217294[] = {({ const Value t217295[] = {TX(13144)}; call(G.run4_3782, undefined, t217295, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t217293, NM(183), SITE(136433), t217294, uint32_t(4)); }); });
for (Walk t217296(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t217296.next();) { const Value t217297 = listOf(t217296.now()); Value x_89100 = element(t217297, 0.0); Value k_89101 = element(t217297, 1.0);
{
(void)({ const Value t217298 = P14_89097; ({ const Value t217299[] = {({ const Value t217300[] = {Value((num(x_89100) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3784, undefined, t217300, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t217298, NM(236), SITE(136434), t217299, uint32_t(4)); }); });
for (Walk t217301(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t217301.next();) { Value y_89102 = t217301.now();
(void)({ const Value t217302 = P14_89097; ({ const Value t217303[] = {({ const Value t217304[] = {Value((num(x_89100) - 3.2)), Value((num(y_89102) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3784, undefined, t217304, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217302, NM(181), SITE(136435), t217303, uint32_t(3)); }); });
}
(void)({ k_89101; undefined; });
}
}
Value c2_89099 = ({ const Value t217305[] = {TX(13145)}; call(G.shut_3781, undefined, t217305, uint32_t(1)); });
(void)({ const Value t217306 = P14_89097; ({ const Value t217307[] = {c2_89099, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217306, NM(181), SITE(136436), t217307, uint32_t(2)); }); });
(void)({ const Value t217308 = P14_89097; ({ const Value t217309[] = {c2_89099, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t217308, NM(236), SITE(136437), t217309, uint32_t(4)); }); });
if (truthy(get(P14_89097, NM(1804), SITE(136438)))) { (void)({ const Value t217310 = P14_89097; ({ const Value t217311[] = {({ const Value t217312[] = {TX(13146)}; call(G.run4_3782, undefined, t217312, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217310, NM(183), SITE(136439), t217311, uint32_t(4)); }); });
 }
(void)({ const Value t217313[] = {P14_89097, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t217313, uint32_t(7)); });
(void)({ const Value t217314[] = {P14_89097, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t217314, uint32_t(7)); });
(void)({ const Value t217315 = P14_89097; ({ const Value t217316[] = {({ const Value t217317[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3784, undefined, t217317, uint32_t(5)); }), TX(1424)}; invoke(t217315, NM(181), SITE(136440), t217316, uint32_t(2)); }); });
(void)({ const Value t217318 = P14_89097; ({ const Value t217319[] = {({ const Value t217320[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3784, undefined, t217320, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t217318, NM(181), SITE(136441), t217319, uint32_t(3)); }); });
(void)({ const Value t217321 = P14_89097; ({ const Value t217322[] = {({ const Value t217323[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t217323, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217321, NM(181), SITE(136442), t217322, uint32_t(2)); }); });
{ double k_89103 = 0.0;
for (; (k_89103 < 6.0); (k_89103 = (k_89103 + 1.0))) {
(void)({ const Value t217325 = P14_89097; ({ const Value t217326[] = {({ const Value t217327[] = {Value((45.4 + (k_89103 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3784, undefined, t217327, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t217325, NM(181), SITE(136443), t217326, uint32_t(2)); }); });
} }
(void)({ const Value t217328 = P14_89097; ({ const Value t217329[] = {({ const Value t217330[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3784, undefined, t217330, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t217328, NM(181), SITE(136444), t217329, uint32_t(3)); }); });
(void)({ const Value t217331 = P14_89097; ({ const Value t217332[] = {({ const Value t217333[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3783, undefined, t217333, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217331, NM(181), SITE(136445), t217332, uint32_t(2)); }); });
(void)({ const Value t217334 = P14_89097; ({ const Value t217335[] = {({ const Value t217336[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3784, undefined, t217336, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217334, NM(181), SITE(136446), t217335, uint32_t(2)); }); });
(void)({ const Value t217337 = P14_89097; ({ const Value t217338[] = {({ const Value t217339[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3784, undefined, t217339, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t217337, NM(181), SITE(136447), t217338, uint32_t(3)); }); });
for (Walk t217340(listed({Value(46.8), Value(65.8)})); t217340.next();) { Value x_89104 = t217340.now();
{
(void)({ const Value t217341 = P14_89097; ({ const Value t217342[] = {({ const Value t217343[] = {x_89104, Value((-52.2)), Value(1.7)}; call(G.ov2_3783, undefined, t217343, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217341, NM(181), SITE(136448), t217342, uint32_t(2)); }); });
(void)({ const Value t217344 = P14_89097; ({ const Value t217345[] = {({ const Value t217346[] = {x_89104, Value((-52.2)), Value(0.8)}; call(G.ov2_3783, undefined, t217346, uint32_t(3)); }), TX(1424)}; invoke(t217344, NM(181), SITE(136449), t217345, uint32_t(2)); }); });
}
}
(void)({ const Value t217347 = P14_89097; ({ const Value t217348[] = {({ const Value t217349[] = {TX(13147)}; call(G.shut_3781, undefined, t217349, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t217347, NM(236), SITE(136450), t217348, uint32_t(4)); }); });
(void)({ const Value t217350 = P14_89097; ({ const Value t217351[] = {TX(13148), Value(1.4), TX(2531), Value(1.0)}; invoke(t217350, NM(183), SITE(136451), t217351, uint32_t(4)); }); });
(void)({ const Value t217352 = P14_89097; ({ const Value t217353[] = {({ const Value t217354[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3783, undefined, t217354, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t217352, NM(236), SITE(136452), t217353, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 129785
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89134 = c[0]; 
return ({ const Value t217411[] = {get(({ const Value t217412[] = {Value(44.0), (truthy(get(get(P14_89134, NM(112), SITE(136482)), NM(6), SITE(136483))) ? add(TX(1341), ({ const Value t217415 = ({ const Value t217413 = get(get(P14_89134, NM(112), SITE(136478)), NM(6), SITE(136479)); ({ const Value t217414[] = {Value(function(w15151, "", 1, {}, 2))}; invoke(t217413, NM(16), SITE(136480), t217414, uint32_t(1)); }); }); ({ const Value t217416[] = {TX(2)}; invoke(t217415, NM(17), SITE(136481), t217416, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1332, undefined, t217412, uint32_t(2)); }), NM(161), SITE(136484))}; call(G.rgb8_3945, undefined, t217411, uint32_t(1)); });
}
// draw 130664
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89528 = c[0]; Value L3_89529 = c[1]; Value X_89530 = c[2]; 
const Value t219012 = listOf(({ const Value t219011[] = {P14_89528, L3_89529, X_89530, made(SHAPE(2086), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3953, undefined, t219011, uint32_t(4)); })); Value x_89531 = element(t219012, 0.0); Value y_89532 = element(t219012, 1.0);
for (Walk t219013(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t219013.next();) { Value e_89533 = t219013.now();
{
Value d_89534 = ({ const Value t219014[] = {Value(((num(x_89531) * num(add(e_89533, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_89531) * num(add(e_89533, Value(0.08)))) * 0.92)), Value((num(y_89532) - 5.0))}; call(G.two5_3962, undefined, t219014, uint32_t(4)); });
if (truthy(get(get(P14_89528, NM(112), SITE(136992)), NM(381), SITE(136993)))) {
{
if (truthy(e_89533)) {
(void)({ const Value t219015[] = {P14_89528, Value(((num(x_89531) * num(e_89533)) * 1.12)), Value(((num(x_89531) * num(e_89533)) * 0.92)), Value(6.0), Value((num(y_89532) - 5.0)), Value(1.5), Value((num(x_89531) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3951, undefined, t219015, uint32_t(8)); });
} else {
(void)({ const Value t219016[] = {P14_89528, Value(0.0), Value(0.0), Value(6.0), Value((num(y_89532) - 5.0)), Value(1.5), Value((num(x_89531) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3951, undefined, t219016, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t219017 = P14_89528; ({ const Value t219018[] = {d_89534, Value(1.5), TX(1575), Value(0.24)}; invoke(t219017, NM(1804), SITE(136994), t219018, uint32_t(4)); }); });
(void)({ const Value t219019[] = {P14_89528, ({ const Value t219020[] = {Value(((num(x_89531) * num(add(e_89533, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_89531) * num(add(e_89533, Value(0.16)))) * 0.92)), Value((num(y_89532) - 5.0))}; call(G.two5_3962, undefined, t219020, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim10_3952, undefined, t219019, uint32_t(4)); });
}
}
return undefined;
}
// at9 131098
Value w15284(const Call& c) { (void)c;     Value x_89849 = c[0]; Value tail3_89850 = c[1]; 
return Value(((num(x_89849) - num(tail3_89850)) * 100.0));
}
// on13 132696
Value w15464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_90750 = c.fn->held_()[0]; const Value st4_90749 = c.fn->held_()[1]; const Value len2_90755 = c.fn->held_()[2]; const Value v_90753 = c.fn->held_()[3];  Value x_90757 = c[0]; Value o_90758 = c[1]; 
double e_90759 = (num(x_90757) - num(s2_90750)); double g_90760 = (less(get(st4_90749, NM(167), SITE(138991)), Value(0.0), 0) ? (-e_90759) : e_90759);
(void)({ const double t221777 = ({ double t221776 = ({ Value t221769 = ({ const Value t221761 = get(st4_90749, NM(854), SITE(138992)); truthy(t221761) ? t221761 : Value(0.0); }); (num(t221769) * ((({ Value t221767 = ({ const Value t221766[] = {Value(e_90759)}; call(G.abs11_4035, undefined, t221766, uint32_t(1)); }); less(t221767, Value((num(len2_90755) / 2.0)), 0); }) || less(({ const Value t221768 = get(st4_90749, NM(854), SITE(138997)); truthy(t221768) ? t221768 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t221765 = ({ const Value t221762[] = {Value((num(x_90757) - num(get(get(self, NM(53), SITE(138993)), NM(77), SITE(138994))))), Value(14.1)}; call(G.lat_1005, undefined, t221762, uint32_t(2)); }); (num(t221765) / num(({ const Value t221763[] = {Value(1.0), ({ const Value t221764[] = {Value((num(s2_90750) - num(get(get(self, NM(53), SITE(138995)), NM(77), SITE(138996))))), Value(14.1)}; call(G.lat_1005, undefined, t221764, uint32_t(2)); })}; call(G.max11_4038, undefined, t221763, uint32_t(2)); }))); }))); }); (t221776 + ((({ Value t221774 = ({ const Value t221773[] = {Value(e_90759)}; call(G.abs11_4035, undefined, t221773, uint32_t(1)); }); less(t221774, Value((num(len2_90755) / 2.0)), 0); }) || less(({ const Value t221775 = get(st4_90749, NM(854), SITE(139002)); truthy(t221775) ? t221775 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t221772 = ({ const Value t221770[] = {Value((num(x_90757) - num(get(get(self, NM(53), SITE(138998)), NM(77), SITE(138999))))), Value(14.1)}; call(G.lat_1005, undefined, t221770, uint32_t(2)); }); (num(t221772) - num(({ const Value t221771[] = {Value((num(s2_90750) - num(get(get(self, NM(53), SITE(139000)), NM(77), SITE(139001))))), Value(14.1)}; call(G.lat_1005, undefined, t221771, uint32_t(2)); }))); }))); }); set(self, NM(519), Value(t221777), SITE(139003)); t221777; });
return Value((((g_90760 > (((-num(len2_90755)) / 2.0) - 0.4)) && (g_90760 < ({ double t221778 = ((num(len2_90755) / 2.0) + 1.2); (t221778 + (num(v_90753) * 2.5)); }))) && less(({ const Value t221779[] = {Value((num(o_90758) - num(get(self, NM(519), SITE(139004)))))}; call(G.abs11_4035, undefined, t221779, uint32_t(1)); }), Value(1.4), 0)));
}
// shows 133133
Value w15484(const Call& c) { (void)c;     Value q2_90908 = c[0]; Value A3_90909 = c[1]; 
Value o_90910 = get(q2_90908, NM(112), SITE(139401)); Value e_90911 = get(A3_90909, NM(805), SITE(139402)); Value a2_90912 = get(q2_90908, NM(95), SITE(139403)); double back5_90913 = ({ double t222193 = (({ Value t222191 = element(e_90911, 0.0); (num(t222191) - num(get(q2_90908, NM(7), SITE(139404)))); }) * (-std::sin(num(a2_90912)))); (t222193 + (({ Value t222192 = element(e_90911, 2.0); (num(t222192) - num(get(q2_90908, NM(108), SITE(139405)))); }) * std::cos(num(a2_90912)))); });
return Value(((back5_90913 > (((-num(get(get(q2_90908, NM(221), SITE(139406)), NM(58), SITE(139407)))) / 2.0) - 0.5)) && (!truthy(o_90910) || ({ Value t222201 = get(q2_90908, NM(115), SITE(139408)); equal(t222201, Value((num(({ const Value t222200 = ({ Value t222195; t222195 = ({ const Value t222199 = ({ const Value t222198 = ({ const Value t222196 = get(get(A3_90909, NM(1667), SITE(139409)), NM(1391), SITE(139410)); ({ const Value t222197[] = {element(get(o_90910, NM(3304), SITE(139411)), 0.0)}; invoke(t222196, NM(176), SITE(139412), t222197, uint32_t(1)); }); }); if (t222198.none()) goto L222194; get(t222198, NM(531), SITE(139413)); }); if (t222199.none()) goto L222194; lengthOf(t222199, SITE(139414)); }); L222194: t222195; }); truthy(t222200) ? t222200 : Value(1.0); })) - 1.0))); }))));
}
// rested 133275
Value w15498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91007 = c[0]; Value K_91008 = c[1]; Value s2_91009 = c[2]; Value H6_91010 = c[3]; 
Value w_91011 = get(A3_91007, NM(4), SITE(139791)); Value t_91012 = get(A3_91007, NM(1432), SITE(139792));
for (Walk t222600(({ const Value t222601 = get(get(A3_91007, NM(1667), SITE(139793)), NM(197), SITE(139794)); invoke(t222601, NM(1296), SITE(139795), nullptr, uint32_t(0)); })); t222600.next();) { Value e_91013 = t222600.now();
for (Walk t222602(get(e_91013, NM(440), SITE(139796))); t222602.next();) { Value i_91014 = t222602.now();
{
Value v_91015 = ({ Value t222604; t222604 = ({ const Value t222605 = i_91014; if (t222605.none()) goto L222603; get(t222605, NM(790), SITE(139797)); }); L222603: t222604; });
if (((!truthy(({ Value t222607; t222607 = ({ const Value t222608 = v_91015; if (t222608.none()) goto L222606; get(t222608, NM(1384), SITE(139798)); }); L222606: t222607; })) || ({ Value t222609 = get(i_91014, NM(83), SITE(139799)); less(t222609, Value((num(s2_91009) - 30.0)), 0); })) || ({ Value t222610 = get(i_91014, NM(83), SITE(139800)); less(t222610, add(s2_91009, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t222611 = get(v_91015, NM(1963), SITE(139801)); (num(t222611) - num(get(self, NM(123), SITE(139802)))); })) < 0.4)) {
{
(void)({ const Value t222612 = get(self, NM(123), SITE(139803)); set(v_91015, NM(1963), t222612, SITE(139804)); t222612; });
Value was_91016 = ({ const Value t222613 = get(v_91015, NM(1391), SITE(139805)); truthy(t222613) ? t222613 : Value(array()); });
(void)({ const Value t222620 = ({ const Value t222618 = ({ const Value t222616 = ({ const Value t222614 = K_91008; ({ const Value t222615[] = {made(SHAPE(1964), {get(v_91015, NM(77), SITE(139806)), get(v_91015, NM(108), SITE(139807)), get(v_91015, NM(110), SITE(139808)), get(v_91015, NM(64), SITE(139809)), get(v_91015, NM(1384), SITE(139810)), Value(function(w15499, "r", 1, {w_91011, v_91015}, 2))})}; invoke(t222614, NM(1476), SITE(139811), t222615, uint32_t(1)); }); }); ({ const Value t222617[] = {Value(function(w15500, "", 1, {}, 2))}; invoke(t222616, NM(52), SITE(139812), t222617, uint32_t(1)); }); }); ({ const Value t222619[] = {Value(function(w15501, "", 2, {was_91016, i_91014, v_91015}, 2))}; invoke(t222618, NM(16), SITE(139813), t222619, uint32_t(1)); }); }); set(v_91015, NM(1391), t222620, SITE(139814)); t222620; });
}
}
for (Walk t222621(get(v_91015, NM(1391), SITE(139815))); t222621.next();) { Value o_91021 = t222621.now();
{
double d_91022 = (num(get(o_91021, NM(77), SITE(139816))) - num(s2_91009));
if ((d_91022 < (-14.0))) {
continue;
}
const Value t222625 = listOf(({ const Value t222623 = o_91021; Value t222622 = get(t222623, NM(3304), SITE(139817)); if (!truthy(t222622)) { t222622 = ({ const Value t222624[] = {o_91021, get(get(w_91011, NM(78), SITE(139819)), NM(49), SITE(139820))}; call(G.specOf_3984, undefined, t222624, uint32_t(2)); }); set(t222623, NM(3304), t222622, SITE(139818)); } t222622; })); Value key7_91023 = element(t222625, 0.0); Value spec_91024 = element(t222625, 1.0); Value parts4_91025 = ({ const Value t222626 = get(A3_91007, NM(1667), SITE(139821)); ({ const Value t222627[] = {key7_91023, spec_91024}; invoke(t222626, NM(930), SITE(139822), t222627, uint32_t(2)); }); });
if (!truthy(parts4_91025)) {
continue;
}
Value st4_91026 = ({ const Value t222628[] = {o_91021, Value(function(w15502, "", 0, {o_91021, H6_91010}, 2))}; call(G.sure_4069, undefined, t222628, uint32_t(2)); });
if (truthy(st4_91026)) {
(void)({ const Value t222629 = parts4_91025; ({ const Value t222630[] = {Value(function(w15503, "", 2, {st4_91026, o_91021, t_91012, s2_91009, v_91015, self}, 2))}; invoke(t222629, NM(21), SITE(139823), t222630, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// peek 133977
Value w15556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91330 = c[0]; Value a2_91331 = c[1]; 
(void)({ const Value t223304 = ({ Value t223301 = get(self, NM(3268), SITE(140380)); Value t223302 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t223303 = get(self, NM(4), SITE(140381)); f1974(t223301, t223302, t223303, ({ Obj* t223300 = object(9); copyInto(t223300, st4_91330); t223300->put(NM(1339), null); t223300->put(NM(53), Value(0.5)); t223300->put(NM(322), a2_91331); t223300->put(NM(155), Value(14.0)); t223300->put(NM(1340), Value(1.0)); t223300->put(NM(197), Value(0.0)); t223300->put(NM(91), Value(0.0)); t223300->put(NM(1342), Value(function(w15557, "stamp", 1, {self}, 2))); Value{t223300}; })); }); set(self, NM(988), t223304, SITE(140382)); t223304; });
return get(self, NM(988), SITE(140383));
}
// front6 134715
Value f15632(Value q2_91811) { 
Value l_91812 = ({ const Value t224822 = ({ Value t224819; t224819 = ({ const Value t224820 = get(get(q2_91811, NM(221), SITE(141764)), NM(359), SITE(141765)); if (t224820.none()) goto L224818; ({ const Value t224821[] = {Value(function(w15633, "", 1, {}, 2))}; invoke(t224820, NM(52), SITE(141766), t224821, uint32_t(1)); }); }); L224818: t224819; }); truthy(t224822) ? t224822 : Value(array()); }); Value low9_91813 = ({ const Value t224825 = ({ const Value t224823 = l_91812; ({ const Value t224824[] = {Value(function(w15634, "", 1, {}, 2))}; invoke(t224823, NM(355), SITE(141767), t224824, uint32_t(1)); }); }); truthy(t224825) ? t224825 : element(l_91812, 0.0); });
return (truthy(low9_91813) ? made(SHAPE(2153), {Value(((std::fabs(num(get(low9_91813, NM(7), SITE(141769)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_91813, NM(7), SITE(141768)))))), get(low9_91813, NM(8), SITE(141770)), Value((num(get(get(q2_91811, NM(221), SITE(141771)), NM(58), SITE(141772))) / 2.0))}) : made(SHAPE(2153), {Value((num(get(get(q2_91811, NM(221), SITE(141773)), NM(4), SITE(141774))) * 0.36)), Value(0.66), Value((num(get(get(q2_91811, NM(221), SITE(141775)), NM(58), SITE(141776))) / 2.0))}));
}
// function 135053
Value w15698(const Call& c) { (void)c;     Value n3_92159 = c[0]; 
return Value(Jround((num(n3_92159) * 0.92)));
}
// speaker3 135842
Value w15746(const Call& c) { (void)c;     Value D9_92312 = c[0]; Value b_92313 = c[1]; Value h4_92314 = c[2]; Value r_92315 = c[3]; Value t226427 = c[4]; if (t226427.undef()) t226427 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92316 = t226427; 
(void)({ const Value t226428 = D9_92312; ({ const Value t226429[] = {({ const Value t226430 = D9_92312; ({ const Value t226431[] = {b_92313, h4_92314, r_92315}; invoke(t226430, NM(15), SITE(142606), t226431, uint32_t(3)); }); }), col_92316}; invoke(t226428, NM(181), SITE(142607), t226429, uint32_t(2)); }); });
(void)({ const Value t226432 = D9_92312; ({ const Value t226433[] = {({ const Value t226434 = D9_92312; ({ const Value t226435[] = {b_92313, h4_92314, r_92315}; invoke(t226434, NM(15), SITE(142608), t226435, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226432, NM(47), SITE(142609), t226433, uint32_t(4)); }); });
(void)({ const Value t226436 = D9_92312; ({ const Value t226437[] = {({ const Value t226438 = D9_92312; ({ const Value t226439[] = {b_92313, h4_92314, Value((num(r_92315) * 0.72))}; invoke(t226438, NM(15), SITE(142610), t226439, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226436, NM(47), SITE(142611), t226437, uint32_t(4)); }); });
return undefined;
}
// door 136231
Value w15767(const Call& c) { (void)c;     Value D9_92379 = c[0]; 
Value I2_92380 = TX(13661);
(void)({ const Value t226889 = D9_92379; ({ const Value t226890[] = {I2_92380, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t226889, NM(181), SITE(142823), t226890, uint32_t(2)); }); });
(void)({ const Value t226891 = D9_92379; ({ const Value t226892[] = {I2_92380, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226891, NM(236), SITE(142824), t226892, uint32_t(2)); }); });
(void)({ const Value t226893 = D9_92379; ({ const Value t226894[] = {TX(13662), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t226893, NM(183), SITE(142825), t226894, uint32_t(4)); }); });
(void)({ const Value t226895 = D9_92379; ({ const Value t226896[] = {TX(13663), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t226895, NM(181), SITE(142826), t226896, uint32_t(4)); }); });
(void)({ const Value t226897 = D9_92379; ({ const Value t226898[] = {TX(13664), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t226897, NM(183), SITE(142827), t226898, uint32_t(5)); }); });
(void)({ const Value t226899 = D9_92379; ({ const Value t226900[] = {TX(13665), TX(1424), Value(1.0), Value(1.0)}; invoke(t226899, NM(181), SITE(142828), t226900, uint32_t(4)); }); });
(void)({ const Value t226901 = D9_92379; ({ const Value t226902[] = {TX(13666), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226901, NM(183), SITE(142829), t226902, uint32_t(5)); }); });
(void)({ const Value t226903 = D9_92379; ({ const Value t226904[] = {({ const Value t226905 = D9_92379; ({ const Value t226906[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226905, NM(15), SITE(142830), t226906, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t226903, NM(181), SITE(142831), t226904, uint32_t(4)); }); });
(void)({ const Value t226907 = D9_92379; ({ const Value t226908[] = {({ const Value t226909 = D9_92379; ({ const Value t226910[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226909, NM(15), SITE(142832), t226910, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4), Value(2.0)}; invoke(t226907, NM(47), SITE(142833), t226908, uint32_t(5)); }); });
return undefined;
}
// options 138372
Value w15946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93115 = c[0]; 
if (({ Value t228849 = get(o_93115, NM(422), SITE(144220)); !equal(t228849, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t228850 = get(o_93115, NM(422), SITE(144221)); set(self, NM(422), t228850, SITE(144222)); t228850; });
if (!truthy(get(self, NM(422), SITE(144223)))) {
(void)({ const Value t228851 = self; invoke(t228851, NM(1637), SITE(144224), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// clamp19 140151
Value w16059(const Call& c) { (void)c;     Value x_93976 = c[0]; Value t231786 = c[1]; if (t231786.undef()) t231786 = Value(0.0); Value a2_93977 = t231786; Value t231787 = c[2]; if (t231787.undef()) t231787 = Value(1.0); Value b_93978 = t231787; 
return (less(x_93976, a2_93977, 0) ? a2_93977 : (less(x_93976, b_93978, 1) ? b_93978 : x_93976));
}
// hex11 140161
Value w16063(const Call& c) { (void)c;     Value s2_93985 = c[0]; 
Value q2_93986 = ({ const Value t231789 = regex(TX(13379), "i"); ({ const Value t231790[] = {({ const Value t231791 = s2_93985; truthy(t231791) ? t231791 : TX(2); })}; invoke(t231789, NM(229), SITE(146753), t231790, uint32_t(1)); }); });
return (truthy(q2_93986) ? ({ const Value t231792 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t231793[] = {Value(function(w16064, "", 1, {q2_93986}, 2))}; invoke(t231792, NM(16), SITE(146754), t231793, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// start 140267
Value w16072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94019 = c[0]; 
Value C5_94020 = get(self, NM(128), SITE(146917)); Value L3_94021 = ({ const Value t231938 = ({ const Value t231937 = construct(G.Loose_3483, nullptr, uint32_t(0)); set(self, NM(509), t231937, SITE(146918)); t231937; }); set(self, NM(94), t231938, SITE(146919)); t231938; });
(void)({ const Value t231939 = self; invoke(t231939, NM(178), SITE(146920), nullptr, uint32_t(0)); });
(void)({ const Value t231941 = ({ const Value t231940 = L3_94021; set(self, NM(509), t231940, SITE(146921)); t231940; }); set(self, NM(94), t231941, SITE(146922)); t231941; });
(void)({ const Value t231942 = global(NM(50), SITE(146923)); ({ const Value t231943[] = {L3_94021, made(SHAPE(2213), {made(SHAPE(2214), {get(C5_94020, NM(182), SITE(146924)), Value(({ Value t231944 = get(C5_94020, NM(359), SITE(146925)); (num(t231944) - num(get(C5_94020, NM(555), SITE(146926)))); })), Value(0.0), get(C5_94020, NM(126), SITE(146927)), Value(({ double t231945 = (num(get(C5_94020, NM(58), SITE(146928))) / 2.0); (t231945 - num(get(C5_94020, NM(555), SITE(146929)))); })), Value(({ double t231946 = ((-num(get(C5_94020, NM(58), SITE(146930)))) / 2.0); (t231946 - num(get(C5_94020, NM(555), SITE(146931)))); }))}), get(C5_94020, NM(56), SITE(146932)), Value((num(get(C5_94020, NM(58), SITE(146933))) / 2.0)), Value((-0.4))})}; invoke(t231942, NM(427), SITE(146934), t231943, uint32_t(2)); }); });
(void)({ const Value t231947 = get(q2_94019, NM(56), SITE(146935)); set(self, NM(56), t231947, SITE(146936)); t231947; });
(void)({ const double t231948 = 0.0; set(self, NM(122), Value(t231948), SITE(146937)); t231948; });
(void)({ const Value t231950 = ({ Obj* t231949 = object(4); t231949->put(NM(12), Value(1000000000.0)); t231949->put(NM(300), Value(1000000000.0)); t231949->put(NM(398), Value(1000000000.0)); copyInto(t231949, q2_94019); Value{t231949}; }); set(self, NM(554), t231950, SITE(146938)); t231950; });
Value n3_94022 = ({ const Value t231951 = get(q2_94019, NM(106), SITE(146939)); !t231951.none() ? t231951 : Value(1.0); });
(void)({ const Value t231954 = ({ const Value t231952 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t231953[] = {Value(function(w16073, "", 1, {n3_94022}, 2))}; invoke(t231952, NM(16), SITE(146940), t231953, uint32_t(1)); }); }); set(self, NM(106), t231954, SITE(146941)); t231954; });
if ((std::fabs(num(element(get(self, NM(106), SITE(146942)), 0.0))) < 0.25)) {
(void)({ Value t231956 = get(self, NM(106), SITE(146944)); ({ const double t231955 = (less(element(get(self, NM(106), SITE(146943)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t231956, Value(0.0), Value(t231955)); t231955; }); });
}
double v_94023 = (num(get(q2_94019, NM(1829), SITE(146945))) / 3.6);
(void)({ const Value t231958 = ({ const Value t231957[] = {Value((num(get(q2_94019, NM(1829), SITE(146946))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4279, undefined, t231957, uint32_t(3)); }); set(self, NM(1307), t231958, SITE(146947)); t231958; });
(void)({ const Value t231959 = made(SHAPE(2215), {Value(0.0), Value(0.0), Value(0.0), Value(v_94023), Value(0.0), Value(0.0), Value((equal(get(q2_94019, NM(56), SITE(146948)), TX(13768)) ? 0.55 : 0.0)), Value((equal(get(q2_94019, NM(56), SITE(146949)), TX(13768)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(235), t231959, SITE(146950)); t231959; });
Value m3_94024 = get(self, NM(235), SITE(146951)); double way3_94025 = (less(element(get(self, NM(106), SITE(146952)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_94019, NM(56), SITE(146953)), TX(2633))) {
{
(void)({ const Value t231961 = ({ const Value t231960[] = {get(q2_94019, NM(1829), SITE(146954)), get(C5_94020, NM(56), SITE(146955))}; call(G.blow_3478, undefined, t231960, uint32_t(2)); }); set(self, NM(1080), t231961, SITE(146956)); t231961; });
}
}
if (equal(get(q2_94019, NM(56), SITE(146957)), TX(4985))) {
{
(void)({ const double t231963 = (way3_94025 * num(({ const Value t231962[] = {Value((1.1 + (v_94023 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4279, undefined, t231962, uint32_t(3)); }))); set(m3_94024, NM(4), Value(t231963), SITE(146958)); t231963; });
(void)({ const double t231964 = ((way3_94025 * v_94023) * 0.05); set(m3_94024, NM(3490), Value(t231964), SITE(146959)); t231964; });
}
}
if (equal(get(q2_94019, NM(56), SITE(146960)), TX(1078))) {
{
double s2_94027 = (({ Value t231965 = get(q2_94019, NM(12), SITE(146961)); less(t231965, get(q2_94019, NM(300), SITE(146962)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t231966 = (s2_94027 * 0.1); set(m3_94024, NM(95), Value(t231966), SITE(146963)); t231966; });
(void)({ const double t231967 = ((s2_94027 * v_94023) * 0.1); set(m3_94024, NM(3490), Value(t231967), SITE(146964)); t231967; });
}
}
if (equal(get(q2_94019, NM(56), SITE(146965)), TX(1110))) {
{ double i_94028 = 0.0;
for (; (i_94028 < 16.0); (i_94028 = (i_94028 + 1.0))) {
(void)({ const Value t231969 = L3_94021; ({ const Value t231970[] = {Value(3.0), ({ Value t231972 = get(C5_94020, NM(1915), SITE(146966)); add(t231972, Value(((num(({ const Value t231971[] = {Value(i_94028)}; call(G.rand_4285, undefined, t231971, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C5_94020, NM(182), SITE(146967))) * 0.5)), Value(((v_94023 + (num(({ const Value t231973[] = {Value((i_94028 + 50.0))}; call(G.rand_4285, undefined, t231973, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t231974[] = {Value((i_94028 + 90.0))}; call(G.rand_4285, undefined, t231974, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t231975[] = {Value((i_94028 + 20.0))}; call(G.rand_4285, undefined, t231975, uint32_t(1)); })), Value(1.2)}; invoke(t231969, NM(795), SITE(146968), t231970, uint32_t(7)); }); });
} }
}
if (equal(get(q2_94019, NM(56), SITE(146969)), TX(1110))) {
{
(void)({ const Value t231976 = L3_94021; ({ const Value t231977[] = {get(G.BIT_3472, NM(715), SITE(146970)), get(C5_94020, NM(1915), SITE(146971)), Value(0.4), Value((v_94023 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t231976, NM(3159), SITE(146972), t231977, uint32_t(7)); }); });
{ double i_94029 = 0.0;
for (; (i_94029 < 6.0); (i_94029 = (i_94029 + 1.0))) {
(void)({ const Value t231979 = L3_94021; ({ const Value t231980[] = {get(G.BIT_3472, NM(3160), SITE(146973)), get(C5_94020, NM(1915), SITE(146974)), Value(0.4), Value((v_94023 * (0.6 + (0.4 * num(({ const Value t231981[] = {Value(i_94029)}; call(G.rand_4285, undefined, t231981, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t231982[] = {Value((i_94029 + 9.0))}; call(G.rand_4285, undefined, t231982, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t231979, NM(3159), SITE(146975), t231980, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_94019, NM(56), SITE(146976)), TX(6745))) {
{ double i_94030 = 0.0;
for (; (i_94030 < 9.0); (i_94030 = (i_94030 + 1.0))) {
(void)({ const Value t231984 = L3_94021; ({ const Value t231985[] = {get(G.BIT_3472, NM(1169), SITE(146977)), get(C5_94020, NM(555), SITE(146978)), Value(0.3), Value((v_94023 * (0.4 + (0.5 * num(({ const Value t231986[] = {Value(i_94030)}; call(G.rand_4285, undefined, t231986, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t231987[] = {Value((i_94030 + 5.0))}; call(G.rand_4285, undefined, t231987, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t231988[] = {Value((i_94030 + 7.0))}; call(G.rand_4285, undefined, t231988, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t231984, NM(3159), SITE(146979), t231985, uint32_t(7)); }); });
} }
}
return undefined;
}
// get 141895
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value k_94884 = c[0]; Value d_94885 = c[1]; 
return ({ const Value t234332[] = {add(({ const Value t234333[] = {get(G.D7_4335, NM(939), SITE(149237))}; call(G.pre_4331, undefined, t234333, uint32_t(1)); }), k_94884), d_94885}; call(G.read4_4328, undefined, t234332, uint32_t(2)); });
}
// function 142175
Value w16255(const Call& c) { (void)c;   Box* id_94929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_94934 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_94933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_94946 = c.fn->held_()[3];  Value e_94968 = c[0]; 
if (({ Value t234575 = get(e_94968, NM(2359), SITE(149480)); !equal(t234575, id_94929->v); })) {
return undefined;
}
if ((({ Value t234576 = get(e_94968, NM(2448), SITE(149481)); (num(t234576) - num(last4_94934->v)); }) > 90.0)) {
(void)(vx_94933->v = Value(0.0));
}
(void)({ const Value t234577[] = {Value(true)}; call(end_94946, undefined, t234577, uint32_t(1)); });
return undefined;
}
// crossing 142527
Value w16301(const Call& c) { (void)c;     Value g_95100 = c[0]; Value finish2_95101 = c[1]; 
{ double k_95102 = 1.0;
for (; ({ double t235011 = k_95102; less(Value(t235011), lengthOf(g_95100, SITE(149951)), 0); }); (k_95102 = (k_95102 + 1.0))) {
if (less(element(g_95100, k_95102), finish2_95101, 3)) {
return Value((({ double t235014 = (k_95102 - 1.0); (t235014 + ({ double t235013 = (num(finish2_95101) - num(element(g_95100, (k_95102 - 1.0)))); (t235013 / ({ Value t235012 = element(g_95100, k_95102); (num(t235012) - num(element(g_95100, (k_95102 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// maybe 143222
Value w16346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95221 = c[0]; Value pri_95222 = c[1]; Value g_95223 = c[2]; Value o_95224 = c[3]; 
if (({ Value t235782 = ({ const Value t235779 = self; invoke(t235779, NM(1269), SITE(150667), nullptr, uint32_t(0)); }); less(t235782, Value((1.0 - ({ double t235781 = (1.0 - num(({ const Value t235780[] = {p_95221, Value(0.0), Value(0.98)}; call(G.lim2_4380, undefined, t235780, uint32_t(3)); }))); Jpow(t235781, (2.0 * num(get(self, NM(3576), SITE(150668))))); }))), 0); })) {
return ({ const Value t235783 = self; ({ const Value t235784[] = {pri_95222, g_95223, o_95224}; invoke(t235783, NM(890), SITE(150669), t235784, uint32_t(3)); }); });
}
return undefined;
}
// function 143244
Value w16351(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_95250 = c[0]; Value b_95251 = c[1]; 
return Value(({ Value t235886 = ({ const Value t235883 = ({ Value t235882 = get(self, NM(2876), SITE(150728)); element(t235882, get(a2_95250, NM(49), SITE(150729))); }); !t235883.none() ? t235883 : Value((-99.0)); }); (num(t235886) - num(({ const Value t235885 = ({ Value t235884 = get(self, NM(2876), SITE(150730)); element(t235884, get(b_95251, NM(49), SITE(150731))); }); !t235885.none() ? t235885 : Value((-99.0)); }))); }));
}
// often 143271
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95255 = c[0]; 
(void)({ const Value t235896 = ({ const Value t235894 = get(self, NM(3579), SITE(150737)); ({ const Value t235895[] = {Value(function(w16354, "", 1, {self}, 2))}; invoke(t235894, NM(52), SITE(150738), t235895, uint32_t(1)); }); }); set(self, NM(3579), t235896, SITE(150739)); t235896; });
return ({ const Value t235902 = ({ const Value t235897 = G.FEW3_4375; ({ const Value t235898[] = {Value(function(w16355, "", 1, {self}, 2))}; invoke(t235897, NM(55), SITE(150740), t235898, uint32_t(1)); }); }); truthy(t235902) ? t235902 : Value((({ Value t235901 = get(self, NM(122), SITE(150741)); (num(t235901) - num(({ const Value t235900 = ({ Value t235899 = get(self, NM(2038), SITE(150742)); element(t235899, get(c2_95255, NM(967), SITE(150743))); }); !t235900.none() ? t235900 : Value((-99.0)); }))); }) < 30.0)); });
}
// up3 143646
Value w16409(const Call& c) { Globals& G = *now_; (void)c;     Value x_95430 = c[0]; Value a2_95431 = c[1]; Value b_95432 = c[2]; 
Value t_95433 = ({ const Value t236533[] = {Value(({ double t236534 = (num(x_95430) - num(a2_95431)); (t236534 / (num(b_95432) - num(a2_95431))); }))}; call(G.lim3_4385, undefined, t236533, uint32_t(1)); });
return Value(({ double t236535 = (num(t_95433) * num(t_95433)); (t236535 * (3.0 - (2.0 * num(t_95433)))); }));
}
// function 143772
Value w16522(const Call& c) { Globals& G = *now_; (void)c;     Value e_95552 = c[0]; 
return Value((({ Value t237319 = ({ Value t237317 = ({ const Value t237314 = e_95552; ({ const Value t237315[] = {TX(8153)}; invoke(t237314, NM(53), SITE(151799), t237315, uint32_t(1)); }); }); add(t237317, ({ const Value t237316[] = {e_95552, TX(8205)}; call(G.at12_4388, undefined, t237316, uint32_t(2)); })); }); (num(t237319) * num(({ Value t237318 = get(e_95552, NM(263), SITE(151800)); add(t237318, Value((0.5 * num(get(e_95552, NM(3662), SITE(151801)))))); }))); }) * 0.35));
}
// function 143897
Value w16631(const Call& c) { (void)c;     Value e_95664 = c[0]; 
return Value(1.0);
}
// function 144069
Value w16748(const Call& c) { (void)c;     Value e_95786 = c[0]; 
return Value(({ double t238790 = ({ Value t238787 = ({ const Value t238783 = e_95786; ({ const Value t238784[] = {TX(2047), TX(52), TX(14017)}; invoke(t238783, NM(53), SITE(152529), t238784, uint32_t(3)); }); }); (num(t238787) * num(({ const Value t238785 = e_95786; ({ const Value t238786[] = {Value((-3.0)), Value(2.0)}; invoke(t238785, NM(377), SITE(152530), t238786, uint32_t(2)); }); }))); }); (t238790 * num(add(Value(0.3), ({ const Value t238788 = e_95786; ({ const Value t238789[] = {Value(35.0), Value(230.0)}; invoke(t238788, NM(395), SITE(152531), t238789, uint32_t(2)); }); })))); }));
}
// scan 144275
Value w16800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95881 = c[0]; 
Value w_95882 = get(o_95881, NM(119), SITE(152934)); Value L3_95883 = Value(array());
if (truthy(({ Value t239341; t239341 = ({ const Value t239342 = w_95882; if (t239342.none()) goto L239340; get(t239342, NM(74), SITE(152935)); }); L239340: t239341; }))) {
for (Walk t239343(({ const Value t239344 = w_95882; ({ const Value t239345[] = {Value((num(get(self, NM(1754), SITE(152936))) - 6500.0)), add(get(self, NM(1754), SITE(152937)), Value(6500.0)), TX(172)}; invoke(t239344, NM(74), SITE(152938), t239345, uint32_t(3)); }); })); t239343.next();) { Value i_95884 = t239343.now();
(void)({ const Value t239346 = L3_95883; ({ const Value t239347[] = {i_95884}; invoke(t239346, NM(2), SITE(152939), t239347, uint32_t(1)); }); });
}
}
(void)({ const Value t239348 = L3_95883; set(self, NM(455), t239348, SITE(152940)); t239348; });
(void)({ const Value t239351 = ({ const Value t239349 = L3_95883; ({ const Value t239350[] = {Value(function(w16801, "", 1, {self}, 2))}; invoke(t239349, NM(52), SITE(152941), t239350, uint32_t(1)); }); }); set(self, NM(86), t239351, SITE(152942)); t239351; });
if (truthy(({ Value t239353; t239353 = ({ const Value t239354 = w_95882; if (t239354.none()) goto L239352; get(t239354, NM(74), SITE(152943)); }); L239352: t239353; }))) {
{
Value T4_95886 = element(({ const Value t239355 = w_95882; ({ const Value t239356[] = {Value((num(get(self, NM(1754), SITE(152944))) - 1500.0)), add(get(self, NM(1754), SITE(152945)), Value(1500.0)), TX(52)}; invoke(t239355, NM(74), SITE(152946), t239356, uint32_t(3)); }); }), 0.0);
if (truthy(T4_95886)) {
(void)({ const Value t239357 = get(self, NM(86), SITE(152947)); ({ const Value t239358[] = {made(SHAPE(2287), {({ const Value t239359[] = {get(self, NM(1754), SITE(152948)), get(T4_95886, NM(77), SITE(152949)), ({ const Value t239360 = get(T4_95886, NM(75), SITE(152950)); !t239360.none() ? t239360 : get(T4_95886, NM(77), SITE(152951)); })}; call(G.lim4_4407, undefined, t239359, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_95886, NM(77), SITE(152952))))) & i32(65535.0))), TX(182), get(T4_95886, NM(64), SITE(152953))})}; invoke(t239357, NM(2), SITE(152954), t239358, uint32_t(1)); }); });
}
(void)({ const Value t239363 = ({ const Value t239361 = w_95882; ({ const Value t239362[] = {Value((num(get(self, NM(1754), SITE(152955))) - 260.0)), add(get(self, NM(1754), SITE(152956)), Value(260.0)), TX(56)}; invoke(t239361, NM(74), SITE(152957), t239362, uint32_t(3)); }); }); set(self, NM(452), t239363, SITE(152958)); t239363; });
}
}
return undefined;
}
// function 144335
Value w16813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95935 = c[0]; 
return Value(!truthy(({ const Value t239532 = get(self, NM(790), SITE(153113)); ({ const Value t239533[] = {Value(function(w16814, "", 1, {g_95935}, 2))}; invoke(t239532, NM(55), SITE(153114), t239533, uint32_t(1)); }); })));
}
// function 144461
Value w16830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_95999 = c[0]; 
return ({ const Value t239773 = element(element(G.VOX_4414, v2_95999), 0.0); ({ const Value t239774[] = {get(get(self, NM(216), SITE(153354)), NM(78), SITE(153355))}; invoke(t239773, NM(277), SITE(153356), t239774, uint32_t(1)); }); });
}
// function 146198
Value w17020(const Call& c) { (void)c;   const Value m3_96756 = c.fn->held_()[0];  Value c3_96762 = c[0]; 
return Value(!truthy(({ const Value t242400 = ({ const bool t242397 = equal(get(c3_96762, NM(907), SITE(155879)), TX(2964)); !t242397 ? Value(t242397) : ({ Value t242395; t242395 = ({ const Value t242396 = m3_96756; if (t242396.none()) goto L242394; get(t242396, NM(263), SITE(155880)); }); L242394: t242395; }); }); truthy(t242400) ? t242400 : ({ const Value t242399 = ({ const bool t242398 = equal(get(c3_96762, NM(907), SITE(155881)), TX(8815)); !t242398 ? Value(t242398) : m3_96756; }); !truthy(t242399) ? t242399 : Value(!truthy(get(m3_96756, NM(263), SITE(155882)))); }); })));
}
// function 146324
Value w17053(const Call& c) { (void)c;   Box* g_96853 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_96871 = c[0]; 
return Value(({ Value t242706 = get(c3_96871, NM(64), SITE(156069)); equal(t242706, g_96853->v); }));
}
// say5 146686
Value f17126(Value s3_97057) { 
return made(SHAPE(2372), {s3_97057});
}
// lane3 148213
double f17261(Value d_97861) { 
return (less(d_97861, Value(2.0), 0) ? 0.0 : (less(d_97861, Value(5.0), 0) ? 1.0 : (less(d_97861, Value(10.0), 0) ? 2.0 : (less(d_97861, Value(17.0), 0) ? 3.0 : (less(d_97861, Value(30.0), 0) ? 4.0 : (less(d_97861, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// X 148454
Value f17292(Value q2_98079, Value box10_98060, Value K_98058, Value s2_98062, Value k_98057) { 
return ({ Value t246021 = ({ Value t246020 = get(box10_98060, NM(7), SITE(158877)); add(t246020, Value(({ Value t246019 = get(box10_98060, NM(4), SITE(158878)); (num(t246019) * num(get(K_98058, NM(53), SITE(158879)))); }))); }); add(t246021, Value(((num(q2_98079) - num(s2_98062)) * num(k_98057)))); });
}
// clear 148858
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246432 = ({ const bool t246431 = ({ const bool t246430 = ({ const bool t246429 = false; set(self, NM(2823), Value(t246429), SITE(159282)); t246429; }); set(self, NM(1443), Value(t246430), SITE(159283)); t246430; }); set(self, NM(1734), Value(t246431), SITE(159284)); t246431; }); set(self, NM(101), Value(t246432), SITE(159285)); t246432; });
(void)({ const double t246433 = 0.0; set(self, NM(96), Value(t246433), SITE(159286)); t246433; });
(void)({ const double t246434 = 0.0; set(self, NM(236), Value(t246434), SITE(159287)); t246434; });
(void)({ const Value t246435 = null; set(self, NM(1200), t246435, SITE(159288)); t246435; });
(void)({ const double t246436 = 0.0; set(self, NM(2438), Value(t246436), SITE(159289)); t246436; });
(void)({ const double t246437 = 0.05; set(self, NM(135), Value(t246437), SITE(159290)); t246437; });
(void)({ const double t246438 = 0.5; set(self, NM(3786), Value(t246438), SITE(159291)); t246438; });
(void)({ const double t246439 = 0.0; set(self, NM(856), Value(t246439), SITE(159292)); t246439; });
(void)({ const double t246440 = 0.0; set(self, NM(122), Value(t246440), SITE(159293)); t246440; });
(void)({ const Value t246441 = null; set(self, NM(3787), t246441, SITE(159294)); t246441; });
(void)({ const bool t246443 = ({ const bool t246442 = false; set(self, NM(3788), Value(t246442), SITE(159295)); t246442; }); set(self, NM(1379), Value(t246443), SITE(159296)); t246443; });
(void)({ const double t246444 = 0.0; set(self, NM(1641), Value(t246444), SITE(159297)); t246444; });
return undefined;
}
// say5 149148
Value w17350(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_98375 = c.fn->held_()[0];  Value k_98387 = c[0]; Value x_98388 = c[1]; Value t246895 = c[2]; if (t246895.undef()) t246895 = Value(0.0); Value near13_98389 = t246895; 
Value w_98390 = element(get(self, NM(2038), SITE(159722)), k_98387);
if (((equal(w_98390, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_98390) - num(x_98388)))), near13_98389, 1)) || (equal(x_98388, Value(0.0)) && !equal(w_98390, Value(0.0))))) {
{
(void)({ const Value t246896 = x_98388; put(get(self, NM(2038), SITE(159723)), k_98387, t246896); t246896; });
(void)({ const Value t246897[] = {k_98387, x_98388}; call(send2_98375, undefined, t246897, uint32_t(2)); });
}
}
return undefined;
}
// act 151687
Value w17615(const Call& c) { (void)c;     Value x_99102 = c[0]; 
(void)({ const double t249195 = 1.0; set(get(x_99102, NM(181), SITE(162338)), NM(1904), Value(t249195), SITE(162339)); t249195; });
return undefined;
}
// tease 151697
Value w17618(const Call& c) { (void)c;      
return TX(14635);
}
// lines 151792
Value w17647(const Call& c) { Globals& G = *now_; (void)c;     Value x_99132 = c[0]; 
return ({ Arr* t249218 = array(7); t249218->push(listed({TX(2453), TX(14415), TX(162)})); t249218->push(listed({TX(2), glue({TX(14794), ({ const Value t249219[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249219, uint32_t(1)); }), TX(2801)})})); t249218->push(listed({TX(2), TX(14795)})); t249218->push(listed({TX(2453), TX(14718), TX(14536)})); t249218->push(listed({TX(2453), TX(14796), TX(14536)})); spread(t249218, (equal(get(get(x_99132, NM(217), SITE(162370)), NM(1467), SITE(162371)), TX(14425)) ? listed({listed({TX(2453), TX(14797), TX(6407)})}) : listed({listed({TX(2453), TX(14798), TX(6407)})}))); t249218->push(listed({TX(2453), TX(14799), TX(6407)})); Value{t249218}; });
}
// ask 152042
Value w17720(const Call& c) { (void)c;     Value x_99197 = c[0]; 
return listed({TX(15061), listed({listed({TX(15062), TX(15063), TX(15064)}), listed({TX(3231), TX(15065), TX(15066)})})});
}
// log 152094
Value w17731(const Call& c) { (void)c;      
return TX(15110);
}
// function 152305
Value w17795(const Call& c) { (void)c;     Value x_99273 = c[0]; 
return get(get(x_99273, NM(181), SITE(162588)), NM(1985), SITE(162589));
}
// hit 152577
Value w17836(const Call& c) { (void)c;     Value s2_99326 = c[0]; Value p_99327 = c[1]; 
return Value(less(Value(f4967(s2_99326)), p_99327, 0));
}
// function 154123
Value w18153(const Call& c) { (void)c;     Value l_99901 = c[0]; 
return Value(equal(get(l_99901, NM(217), SITE(163847)), Value(2.0)));
}
// function 154451
Value w18196(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100001 = c.fn->held_()[0];  const Value t251271 = listOf(c[0]); Value k_100002 = element(t251271, 0.0); Value v_100003 = element(t251271, 1.0); 
return (equal(k_100002, TX(3603)) ? glue({TX(15659), get(f5060(s2_100001), NM(2023), SITE(164059)), TX(2663), ({ const Value t251272[] = {({ const Value t251273[] = {s2_100001}; call(G.shiftPay_4712, undefined, t251273, uint32_t(1)); })}; call(G.money_4599, undefined, t251272, uint32_t(1)); })}) : glue({({ const Value t251274[] = {k_100002}; call(G.cap3_4673, undefined, t251274, uint32_t(1)); }), TX(197), ({ const Value t251275[] = {v_100003}; call(G.plus_4678, undefined, t251275, uint32_t(1)); })}));
}
// function 155660
Value w18299(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100223 = c.fn->held_()[0];  Value c3_100235 = c[0]; 
return ({ const Value t252124[] = {s2_100223, c3_100235}; call(G.ready6_4711, undefined, t252124, uint32_t(2)); });
}
// leave 155909
Value w18438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100445 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t253060 = get(self, NM(3524), SITE(165893)); needObject(t253060); Value S37_100482 = get(t253060, NM(601), SITE(165894)); Value host4_100483 = get(t253060, NM(2191), SITE(165895)); Value r_100484 = get(S37_100482, NM(1783), SITE(165896)); Value t_100485 = get(host4_100483, NM(939), SITE(165897));
if (truthy(({ const bool t253061 = !truthy(r_100484); t253061 ? Value(t253061) : get(r_100484, NM(924), SITE(165898)); }))) {
return undefined;
}
if (truthy(get(r_100484, NM(412), SITE(165899)))) {
{
(void)({ const Value t253062 = self; ({ const Value t253063[] = {r_100484, t_100485}; invoke(t253062, NM(2277), SITE(165900), t253063, uint32_t(2)); }); });
Value km_100486 = ({ const Value t253064 = self; ({ const Value t253065[] = {r_100484}; invoke(t253064, NM(337), SITE(165901), t253065, uint32_t(1)); }); });
if (truthy(({ const bool t253072 = ((less(km_100486, Value(0.3), 1) || less(get(r_100484, NM(2068), SITE(165902)), Value(0.2), 1)) || (({ Value t253066 = get(r_100484, NM(3903), SITE(165903)); !equal(t253066, ({ 0.0; undefined; })); }) && ({ Value t253067 = get(t_100485, NM(1839), SITE(165904)); less(t253067, Value((num(get(get(r_100484, NM(930), SITE(165905)), NM(1839), SITE(165906))) - 1.0)), 0); }))); t253072 ? Value(t253072) : ({ const Value t253071 = ({ const Value t253070 = ({ const Value t253068[] = {get(get(r_100484, NM(930), SITE(165907)), NM(110), SITE(165908))}; call(G.doomOf_93, undefined, t253068, uint32_t(1)); }); !truthy(t253070) ? t253070 : ({ const Value t253069[] = {get(get(self, NM(3524), SITE(165909)), NM(601), SITE(165910)), r_100484}; call(G.settled_4875, undefined, t253069, uint32_t(2)); }); }); !truthy(t253071) ? t253071 : Value(less(get(t_100485, NM(1846), SITE(165911)), Value(0.0), 2)); }); }))) {
(void)({ const Value t253073 = self; ({ const Value t253074[] = {r_100484, made(SHAPE(2557), {km_100486, get(r_100484, NM(2068), SITE(165912)), get(r_100484, NM(2069), SITE(165913)), get(r_100484, NM(3903), SITE(165914)), Value((truthy(get(r_100484, NM(115), SITE(165917))) ? ({ Value t253075 = get(r_100484, NM(1307), SITE(165915)); (num(t253075) / num(get(r_100484, NM(115), SITE(165916)))); }) : 0.0)), get(t_100485, NM(1839), SITE(165918)), get(t_100485, NM(1846), SITE(165919)), get(t_100485, NM(1695), SITE(165920)), Value((less(get(t_100485, NM(1920), SITE(165921)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100485, NM(2070), SITE(165922)), Value(0.0), 1)), ({ Arr* t253076 = array(1); spread(t253076, get(r_100484, NM(1902), SITE(165923))); Value{t253076}; }), get(self, NM(78), SITE(165924))})}; invoke(t253073, NM(417), SITE(165925), t253074, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t253080 = !truthy(get(r_100484, NM(2341), SITE(165926))); !t253080 ? Value(t253080) : ({ const bool t253079 = less(get(t_100485, NM(1755), SITE(165927)), Value(1.0), 3); t253079 ? Value(t253079) : ({ const Value t253077 = self; ({ const Value t253078[] = {r_100484, t_100485}; invoke(t253077, NM(479), SITE(165928), t253078, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t253081 = self; ({ const Value t253082[] = {r_100484, ({ const Value t253083 = self; ({ const Value t253084[] = {t_100485}; invoke(t253083, NM(2349), SITE(165929), t253084, uint32_t(1)); }); })}; invoke(t253081, NM(417), SITE(165930), t253082, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t253089 = ({ const Value t253085 = get(r_100484, NM(412), SITE(165931)); !truthy(t253085) ? t253085 : Value(!truthy(get(r_100484, NM(2341), SITE(165932)))); }); !truthy(t253089) ? t253089 : ({ Value t253087; t253087 = ({ const Value t253088 = get(r_100484, NM(1614), SITE(165933)); if (t253088.none()) goto L253086; get(t253088, NM(1500), SITE(165934)); }); L253086: t253087; }); }))) {
(void)({ const Value t253090 = (truthy(get(get(r_100484, NM(1614), SITE(165935)), NM(78), SITE(165936))) ? TX(16154) : TX(16155)); set(_Runs_100445->v, NM(1515), t253090, SITE(165937)); t253090; });
}
(void)({ const bool t253091 = true; set(r_100484, NM(924), Value(t253091), SITE(165938)); t253091; });
(void)({ const Value t253092 = self; invoke(t253092, NM(38), SITE(165939), nullptr, uint32_t(0)); });
return undefined;
}
// set 156835
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100702 = c[0]; Value coat3_100703 = c[1]; Value t253677 = c[2]; if (t253677.undef()) t253677 = Value(object()); Value info_100704 = t253677; 
(void)({ const Value t253678 = i_100702; set(self, NM(110), t253678, SITE(166700)); t253678; });
(void)({ const Value t253679 = coat3_100703; set(self, NM(1021), t253679, SITE(166701)); t253679; });
(void)({ const Value t253680 = get(self, NM(1146), SITE(166702)); ({ const Value t253681[] = {i_100702, ({ Obj* t253682 = object(2); copyInto(t253682, info_100704); t253682->put(NM(1432), null); Value{t253682}; })}; invoke(t253680, NM(2314), SITE(166703), t253681, uint32_t(2)); }); });
(void)({ const double t253683 = 0.0; set(get(self, NM(1146), SITE(166704)), NM(422), Value(t253683), SITE(166705)); t253683; });
(void)({ const Value t253684 = f5296(i_100702, get(self, NM(1146), SITE(166706))); set(self, NM(236), t253684, SITE(166707)); t253684; });
return self;
}
// function 157019
Value w18557(const Call& c) { (void)c;     Value p_100804 = c[0]; 
return element(p_100804, 0.0);
}
// cups 158003
Value w18678(const Call& c) { (void)c;     Value p_101041 = c[0]; Value V3_101042 = c[1]; Value P14_101043 = c[2]; Value s2_101044 = c[3]; 
Value n3_101045 = ({ const Value t254561 = get(s2_101044, NM(3157), SITE(167408)); !t254561.none() ? t254561 : Value(2.0); }); Value q2_101046 = ({ const Value t254562 = listed({listed({TX(3945), Value(0.68), Value(0.205)}), listed({TX(3942), Value(0.16), Value((-0.01))}), listed({TX(3940), Value(1.04), Value(0.735)}), listed({TX(3946), Value(0.76), Value(0.65)}), listed({TX(3941), Value(0.3), Value(0.5)})}); ({ const Value t254563[] = {Value(0.0), n3_101045}; invoke(t254562, NM(211), SITE(167409), t254563, uint32_t(2)); }); });
for (Walk t254564(q2_101046); t254564.next();) { const Value t254565 = listOf(t254564.now()); Value id_101047 = element(t254565, 0.0); Value a2_101048 = element(t254565, 1.0); Value b_101049 = element(t254565, 2.0);
{
Value t_101050 = element(get(P14_101043, NM(53), SITE(167410)), id_101047);
if (truthy(t_101050)) {
(void)({ const Value t254566 = p_101041; ({ const Value t254567[] = {({ const Value t254568 = V3_101042; ({ const Value t254569[] = {add(get(t_101050, NM(7), SITE(167411)), a2_101048)}; invoke(t254568, NM(83), SITE(167412), t254569, uint32_t(1)); }); }), Value(({ Value t254571 = get(V3_101042, NM(88), SITE(167413)); (num(t254571) - ({ Value t254570 = add(get(t_101050, NM(8), SITE(167414)), b_101049); (num(t254570) * num(get(V3_101042, NM(135), SITE(167415)))); })); })), Value(function(w18679, "", 1, {q2_101046, id_101047}, 2))}; invoke(t254566, NM(53), SITE(167416), t254567, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 158184
Value w18707(const Call& c) { (void)c;   const Value o_101132 = c.fn->held_()[0]; const double a2_101133 = num(c.fn->held_()[1]);  Value p_101134 = c[0]; 
return ({ const Value t254809 = p_101134; ({ const Value t254810[] = {Value(0.0), Value(0.0), Value(function(w18708, "", 1, {o_101132}, 2)), Value(a2_101133)}; invoke(t254809, NM(431), SITE(167574), t254810, uint32_t(4)); }); });
}
// function 158198
Value w18713(const Call& c) { (void)c;     Value c2_101140 = c[0]; 
return ({ const Value t254827 = c2_101140; ({ const Value t254828[] = {TX(3940), Value(function(w18714, "", 1, {c2_101140}, 2))}; invoke(t254827, NM(2211), SITE(167589), t254828, uint32_t(2)); }); });
}
// function 158227
Value w18722(const Call& c) { (void)c;     Value c2_101163 = c[0]; 
if (!equal(get(get(c2_101163, NM(77), SITE(167629)), NM(2209), SITE(167630)), TX(3950))) {
return undefined;
}
(void)({ const Value t254865 = c2_101163; ({ const Value t254866[] = {TX(3950), Value(function(w18723, "", 1, {c2_101163}, 2))}; invoke(t254865, NM(2211), SITE(167631), t254866, uint32_t(2)); }); });
return undefined;
}
// function 158259
Value w18730(const Call& c) { (void)c;   const double u_101176 = num(c.fn->held_()[0]);  Value p_101178 = c[0]; 
double L3_101179 = (0.25 + (0.75 * u_101176));
(void)({ const Value t254915 = p_101178; ({ const Value t254916[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_101179))})}), TX(16353), Value(0.003)}; invoke(t254915, NM(183), SITE(167693), t254916, uint32_t(3)); }); });
(void)({ const Value t254917 = p_101178; ({ const Value t254918[] = {Value(0.0), Value((-L3_101179)), Value(0.012), TX(16354), Value(0.0)}; invoke(t254917, NM(112), SITE(167694), t254918, uint32_t(5)); }); });
for (Walk t254919(listed({Value((-1.0)), Value(1.0)})); t254919.next();) { Value d_101180 = t254919.now();
{ double n3_101181 = 0.0;
for (; (n3_101181 < 3.0); (n3_101181 = (n3_101181 + 1.0))) {
(void)({ const Value t254921 = p_101178; ({ const Value t254922[] = {listed({listed({Value(0.0), Value((-L3_101179))}), listed({Value((num(d_101180) * 0.02)), Value((((-L3_101179) + 0.012) - (n3_101181 * 0.01)))}), listed({Value((num(d_101180) * 0.028)), Value((((-L3_101179) - 0.008) - (n3_101181 * 0.01)))})}), TX(16354), Value(0.003)}; invoke(t254921, NM(183), SITE(167695), t254922, uint32_t(3)); }); });
} }
}
return undefined;
}
// HALF 158619
Value w18812(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5042);
}
// LIVE 158649
Value w18837(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5024;
}
// function 159103
Value w18875(const Call& c) { (void)c;     Value c2_101447 = c[0]; 
const Value t255580 = c2_101447; needObject(t255580); Value P14_101448 = get(t255580, NM(633), SITE(168209)); double u_101449 = Jmod(num(get(c2_101447, NM(122), SITE(168210))), 31.0);
if (((u_101449 > 14.0) || equal(get(P14_101448, NM(929), SITE(168211)), TX(3316)))) {
return undefined;
}
Value a2_101450 = add(get(P14_101448, NM(2093), SITE(168212)), Value(0.3)); double y_101451 = (truthy(({ const bool t255581 = equal(get(P14_101448, NM(929), SITE(168213)), TX(3335)); t255581 ? Value(t255581) : get(get(get(c2_101447, NM(633), SITE(168214)), NM(53), SITE(168215)), NM(2234), SITE(168216)); })) ? 2.42 : 2.78); double fly3_101452 = ((u_101449 > 11.0) ? ((u_101449 - 11.0) / 3.0) : 0.0); double hop2_101453 = (std::floor((u_101449 / 2.4)) * 0.09);
(void)({ const Value t255582 = get(c2_101447, NM(221), SITE(168217)); ({ const Value t255583[] = {({ const Value t255584 = c2_101447; ({ const Value t255585[] = {add(add((truthy(get(get(get(c2_101447, NM(633), SITE(168219)), NM(53), SITE(168220)), NM(2234), SITE(168221))) ? a2_101450 : add(get(P14_101448, NM(128), SITE(168218)), Value(0.4))), Value(hop2_101453)), Value((fly3_101452 * 1.6)))}; invoke(t255584, NM(83), SITE(168222), t255585, uint32_t(1)); }); }), Value(({ Value t255586 = get(get(c2_101447, NM(2205), SITE(168223)), NM(88), SITE(168224)); (num(t255586) - ((y_101451 + (fly3_101452 * 1.6)) * num(get(get(c2_101447, NM(2205), SITE(168225)), NM(135), SITE(168226))))); })), Value(function(w18876, "", 1, {Value(fly3_101452), c2_101447}, 2))}; invoke(t255582, NM(53), SITE(168227), t255583, uint32_t(3)); }); });
return undefined;
}
// machine 159235
Value w18901(const Call& c) { (void)c;     Value p_101509 = c[0]; Value t_101510 = c[1]; Value t255722 = c[2]; if (t255722.undef()) t255722 = Value(object()); Value s2_101511 = t255722; 
double j_101512 = (truthy(get(s2_101511, NM(1591), SITE(168342))) ? (std::sin((num(t_101510) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t255723 = p_101509; ({ const Value t255724[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t255723, NM(315), SITE(168343), t255724, uint32_t(3)); }); });
(void)({ const Value t255725 = p_101509; ({ const Value t255726[] = {add(({ const Value t255727 = get(s2_101511, NM(3938), SITE(168344)); truthy(t255727) ? t255727 : Value(0.0); }), Value(j_101512)), Value(0.0), Value(function(w18902, "", 1, {t_101510, s2_101511}, 2))}; invoke(t255725, NM(431), SITE(168345), t255726, uint32_t(3)); }); });
return undefined;
}
// at 160082
Value w19001(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101771 = c.fn->held_()[0]; const Value w_101769 = c.fn->held_()[1]; const Value P14_101768 = c.fn->held_()[2];  Value t_101772 = c[0]; 
Value u_101773 = ({ const Value t256557[] = {Value(((num(t_101772) - num(t0_101771)) / 1.6))}; call(G.clamp37_5030, undefined, t256557, uint32_t(1)); }); double v_101774 = (num(t_101772) - num(t0_101771));
return made(SHAPE(2588), {({ const Value t256558 = w_101769; ({ const Value t256559[] = {t_101772}; invoke(t256558, NM(53), SITE(168918), t256559, uint32_t(1)); }); }), (truthy(({ const Value t256560[] = {t_101772, t0_101771, add(t0_101771, Value(2.2))}; call(G.on5_5036, undefined, t256560, uint32_t(3)); })) ? listed({Value(function(w19002, "", 1, {P14_101768, u_101773, Value(v_101774)}, 2))}) : Value(array()))});
}
// function 160354
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101881 = c[0]; 
for (Walk t256914(listed({Value(0.0), Value(0.42)})); t256914.next();) { Value a2_101882 = t256914.now();
{
(void)({ const Value t256915 = p3_101881; ({ const Value t256916[] = {a2_101882, Value((0.62 - (num(a2_101882) * 0.5))), Value(0.33), Value(0.0), TX(1636), Value(0.02)}; invoke(t256915, NM(112), SITE(169118), t256916, uint32_t(6)); }); });
{ double n3_101883 = 0.0;
for (; (n3_101883 < 9.0); (n3_101883 = (n3_101883 + 1.0))) {
(void)({ const Value t256918 = p3_101881; ({ const Value t256919[] = {listed({listed({a2_101882, Value((0.62 - (num(a2_101882) * 0.5)))}), listed({add(a2_101882, Value((std::cos((({ double t256920 = n3_101883; (t256920 * num(G.TAU74_5081)); }) / 9.0)) * 0.33))), Value(({ double t256922 = (0.62 - (num(a2_101882) * 0.5)); (t256922 + (std::sin((({ double t256921 = n3_101883; (t256921 * num(G.TAU74_5081)); }) / 9.0)) * 0.33)); }))})}), TX(16577), Value(0.005)}; invoke(t256918, NM(183), SITE(169119), t256919, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// view 160687
Value w19110(const Call& c) { Globals& G = *now_; (void)c;   const double a2_102072 = num(c.fn->held_()[0]);  Value t_102078 = c[0]; 
return listed({Value((a2_102072 + 0.9)), Value(1.15), ({ const Value t257441[] = {Value(1.35), Value(1.6), ({ const Value t257442[] = {t_102078, Value(0.0), Value(5.0)}; call(G.S19_5083, undefined, t257442, uint32_t(3)); })}; call(G.mix25_5078, undefined, t257441, uint32_t(3)); })});
}
// at 160692
Value w19115(const Call& c) { (void)c;   const double a2_102085 = num(c.fn->held_()[0]); const Value z_102086 = c.fn->held_()[1];  Value t_102087 = c[0]; 
return made(SHAPE(1028), {listed({made(SHAPE(921), {TX(2880), Value((a2_102085 + 0.45)), Value(1.0), (less(t_102087, Value(3.4), 0) ? TX(941) : TX(959)), t_102087}), ({ const Value t257459 = z_102086; ({ const Value t257460[] = {t_102087}; invoke(t257459, NM(53), SITE(169441), t257460, uint32_t(1)); }); })})});
}
// lim7 162599
Value w19331(const Call& c) { (void)c;     Value v_102623 = c[0]; Value a2_102624 = c[1]; Value b_102625 = c[2]; 
return Value(Jmax(num(a2_102624), Jmin(num(b_102625), num(v_102623))));
}
// function 163066
Value w19382(const Call& c) { (void)c;   Box* top2_102762 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_102770 = c[0]; 
return Value(less(s2_102770, Value((num(top2_102762->v) * 0.0251)), 1));
}
// about 163071
Value w19384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102773 = c[0]; 
Value q2_102774 = ({ Value t259020; t259020 = ({ const Value t259021 = get(self, NM(3962), SITE(170684)); if (t259021.none()) goto L259019; element(t259021, n3_102773); }); L259019: t259020; }); Value s2_102775 = ({ Value t259023; t259023 = ({ const Value t259024 = get(get(self, NM(121), SITE(170685)), NM(3575), SITE(170686)); if (t259024.none()) goto L259022; element(t259024, n3_102773); }); L259022: t259023; });
Value o_102776 = ({ const Value t259034 = q2_102774; truthy(t259034) ? t259034 : ({ const Value t259033 = s2_102775; !truthy(t259033) ? t259033 : made(SHAPE(2651), {get(s2_102775, NM(77), SITE(170687)), ({ const Value t259028 = ({ Value t259026; t259026 = ({ const Value t259027 = element(G.KNOWN3_5202, n3_102773); if (t259027.none()) goto L259025; element(t259027, 0.0); }); L259025: t259026; }); !t259028.none() ? t259028 : Value((-20.0)); }), ({ const Value t259032 = ({ Value t259030; t259030 = ({ const Value t259031 = element(G.KNOWN3_5202, n3_102773); if (t259031.none()) goto L259029; element(t259031, 1.0); }); L259029: t259030; }); !t259032.none() ? t259032 : Value(0.0); })}); }); });
return (truthy(({ const Value t259041 = o_102776; !truthy(t259041) ? t259041 : get(self, NM(926), SITE(170692)); })) ? ({ Obj* t259035 = object(3); copyInto(t259035, o_102776); t259035->put(NM(182), ({ Value t259036 = get(o_102776, NM(182), SITE(170688)); add(t259036, get(self, NM(926), SITE(170689))); })); t259035->put(NM(937), ({ Value t259038; t259038 = ({ const Value t259039 = get(o_102776, NM(937), SITE(170690)); if (t259039.none()) goto L259037; ({ const Value t259040[] = {Value(function(w19385, "", 1, {self}, 2))}; invoke(t259039, NM(16), SITE(170691), t259040, uint32_t(1)); }); }); L259037: t259038; })); Value{t259035}; }) : o_102776);
}
// ctx 163502
Value w19433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2663), {get(self, NM(445), SITE(171382)), get(self, NM(425), SITE(171383)), get(get(self, NM(167), SITE(171384)), NM(115), SITE(171385)), ({ const Value t259712 = get(get(self, NM(554), SITE(171386)), NM(1021), SITE(171387)); truthy(t259712) ? t259712 : Value(0.0); }), get(get(self, NM(167), SITE(171388)), NM(910), SITE(171389))});
}
// next 163560
Value w19449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t259831 = self; invoke(t259831, NM(1637), SITE(171517), nullptr, uint32_t(0)); }))) {
return TX(16727);
}
if (truthy(({ Value t259833; t259833 = ({ const Value t259834 = get(self, NM(2111), SITE(171518)); if (t259834.none()) goto L259832; get(t259834, NM(1976), SITE(171519)); }); L259832: t259833; }))) {
{
(void)({ const Value t259835 = null; set(self, NM(2111), t259835, SITE(171520)); t259835; });
return TX(16727);
}
}
Value l_102946 = ({ const Value t259837 = ({ const Value t259836 = self; invoke(t259836, NM(1361), SITE(171521), nullptr, uint32_t(0)); }); ({ const Value t259838[] = {Value(function(w19450, "", 2, {}, 2))}; invoke(t259837, NM(67), SITE(171522), t259838, uint32_t(1)); }); }); Value n3_102947 = ({ const Value t259840 = add(({ const Value t259839 = get(self, NM(53), SITE(171523)); !t259839.none() ? t259839 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t259840, SITE(171524)); t259840; });
if (less(n3_102947, lengthOf(l_102946, SITE(171525)), 3)) {
{
(void)({ const double t259841 = (-1.0); set(self, NM(53), Value(t259841), SITE(171526)); t259841; });
(void)({ const Value t259842 = self; invoke(t259842, NM(533), SITE(171527), nullptr, uint32_t(0)); });
return TX(662);
}
}
return ({ const Value t259843 = self; ({ const Value t259844[] = {element(l_102946, n3_102947), Value(9.0)}; invoke(t259843, NM(876), SITE(171528), t259844, uint32_t(2)); }); });
}
// function 163786
Value w19485(const Call& c) { (void)c;   const Value run9_102998 = c.fn->held_()[0];  Value b_103085 = c[0]; 
return Value((std::fabs((num(get(run9_102998, NM(853), SITE(172004))) - num(b_103085))) * 1.6));
}
// function 163899
Value w19506(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103171 = c[0]; 
return ({ const Value t260538[] = {p2_103171, made(SHAPE(2675), {Value(1.0)})}; call(G.mug_1529, undefined, t260538, uint32_t(2)); });
}
// function 163904
Value w19508(const Call& c) { (void)c;     Value p2_103174 = c[0]; 
(void)({ const Value t260542 = p2_103174; ({ const Value t260543[] = {TX(16757), Value(0.0), TX(16758), Value(0.01)}; invoke(t260542, NM(217), SITE(172229), t260543, uint32_t(4)); }); });
(void)({ const Value t260544 = p2_103174; ({ const Value t260545[] = {TX(16759), Value(0.0), Value((-0.015)), Value(0.06), TX(16760)}; invoke(t260544, NM(122), SITE(172230), t260545, uint32_t(5)); }); });
return undefined;
}
// function 164121
Value w19558(const Call& c) { (void)c;   const Value f3_103277 = c.fn->held_()[0];  Value x_103278 = c[0]; 
return Value(equal(get(x_103278, NM(181), SITE(172584)), f3_103277));
}
// function 164754
Value w19657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_103525 = c[0]; 
return ({ const Value t261444 = G.Film_5272; ({ const Value t261445[] = {q2_103525, ({ const Value t261446 = self; ({ const Value t261447[] = {q2_103525}; invoke(t261446, NM(930), SITE(173004), t261447, uint32_t(1)); }); })}; invoke(t261444, NM(2898), SITE(173005), t261445, uint32_t(2)); }); });
}
// base 164932
Value w19692(const Call& c) { Globals& G = *now_; (void)c;     Value p_103632 = c[0]; Value b_103633 = c[1]; 
Value R3_103634 = ({ const Value t261660[] = {Value(23.0)}; call(G.rng7_5284, undefined, t261660, uint32_t(1)); });
(void)({ const Value t261661[] = {p_103632, b_103633}; call(G.sky_5295, undefined, t261661, uint32_t(2)); });
for (Walk t261662(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(16864), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(16865), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(16866), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(16867), Value(1.6)})})); t261662.next();) { const Value t261663 = listOf(t261662.now()); Value a2_103635 = element(t261663, 0.0); Value w_103636 = element(t261663, 1.0); Value h4_103637 = element(t261663, 2.0); Value c2_103638 = element(t261663, 3.0); Value r_103639 = element(t261663, 4.0);
{
(void)({ const Value t261664 = p_103632; ({ const Value t261665[] = {a2_103635, Value(0.0), w_103636, h4_103637, c2_103638, Value(0.0)}; invoke(t261664, NM(126), SITE(173156), t261665, uint32_t(6)); }); });
(void)({ const Value t261666 = p_103632; ({ const Value t261667[] = {listed({listed({Value((num(a2_103635) - 0.25)), Value((num(h4_103637) - 0.05))}), listed({add(a2_103635, Value((num(w_103636) * 0.5))), add(h4_103637, r_103639)}), listed({add(add(a2_103635, w_103636), Value(0.25)), Value((num(h4_103637) - 0.05))})}), TX(16868), Value(0.0)}; invoke(t261666, NM(221), SITE(173157), t261667, uint32_t(3)); }); });
(void)({ const Value t261668 = p_103632; ({ const Value t261669[] = {add(a2_103635, Value((num(w_103636) * 0.68))), add(h4_103637, Value((num(r_103639) * 0.35))), Value(0.34), Value((num(r_103639) * 0.75)), TX(16869), Value(0.0)}; invoke(t261668, NM(126), SITE(173158), t261669, uint32_t(6)); }); });
for (Walk t261670(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t261670.next();) { const Value t261671 = listOf(t261670.now()); Value u_103640 = element(t261671, 0.0); Value y_103641 = element(t261671, 1.0);
(void)({ const Value t261672 = p_103632; ({ const Value t261673[] = {add(a2_103635, Value((num(w_103636) * num(u_103640)))), Value((num(h4_103637) * 0.32)), Value(0.62), Value((num(y_103641) * 0.8)), TX(16870), Value(0.0)}; invoke(t261672, NM(126), SITE(173159), t261673, uint32_t(6)); }); });
}
}
}
(void)({ const Value t261674 = p_103632; ({ const Value t261675[] = {element(b_103633, 0.0), Value(0.0), Value(({ Value t261676 = element(b_103633, 1.0); (num(t261676) - num(element(b_103633, 0.0))); })), Value(1.0), TX(16871), Value(0.0)}; invoke(t261674, NM(126), SITE(173160), t261675, uint32_t(6)); }); });
{ Value a2_103642 = element(b_103633, 0.0);
for (; ({ Value t261678 = a2_103642; less(t261678, element(b_103633, 1.0), 0); }); (void)(a2_103642 = add(a2_103642, Value(0.2)))) {
{
(void)({ const Value t261679 = p_103632; ({ const Value t261680[] = {a2_103642, Value(({ double t261681 = (1.0 + (0.07 * std::sin((num(a2_103642) * 3.0)))); (t261681 + (0.06 * num(call(R3_103634, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t261682 = listed({TX(16871), TX(16872), TX(16873)}); element(t261682, double(i32((num(call(R3_103634, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t261679, NM(112), SITE(173161), t261680, uint32_t(5)); }); });
}
} }
{ double i_103643 = 0.0;
for (; ({ double t261685 = i_103643; (t261685 < (({ Value t261684 = element(b_103633, 1.0); (num(t261684) - num(element(b_103633, 0.0))); }) * 14.0)); }); (i_103643 = (i_103643 + 1.0))) {
(void)({ const Value t261686 = p_103632; ({ const Value t261687[] = {({ const Value t261688[] = {element(b_103633, 0.0), element(b_103633, 1.0), call(R3_103634, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261688, uint32_t(3)); }), Value((0.1 + (num(call(R3_103634, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_103634, undefined, nullptr, uint32_t(0)))))), (less(call(R3_103634, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16874) : TX(16875)), Value(0.0)}; invoke(t261686, NM(112), SITE(173162), t261687, uint32_t(5)); }); });
} }
(void)({ const Value t261689[] = {p_103632, b_103633, Value(0.12), TX(16876), TX(16877), R3_103634, Value(16.0)}; call(G.wet6_5296, undefined, t261689, uint32_t(7)); });
(void)({ const Value t261690[] = {p_103632, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_5297, undefined, t261690, uint32_t(2)); });
(void)({ const Value t261691[] = {p_103632, Value((-1.55)), Value(0.0), Value(6.2), R3_103634}; call(G.tree4_5298, undefined, t261691, uint32_t(5)); });
if (less(element(b_103633, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t261692[] = {p_103632, Value((-7.9)), Value(0.0), Value(5.0), R3_103634}; call(G.tree4_5298, undefined, t261692, uint32_t(5)); });
}
(void)({ const Value t261693 = p_103632; ({ const Value t261694[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1636), Value(0.09)}; invoke(t261693, NM(255), SITE(173163), t261694, uint32_t(3)); }); });
(void)({ const Value t261695 = p_103632; ({ const Value t261696[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1636), Value(0.06)}; invoke(t261695, NM(255), SITE(173164), t261696, uint32_t(3)); }); });
(void)({ const Value t261697 = p_103632; ({ const Value t261698[] = {TX(16878), TX(16879)}; invoke(t261697, NM(217), SITE(173165), t261698, uint32_t(2)); }); });
for (Walk t261699(listed({Value(0.55), Value(1.05)})); t261699.next();) { Value y_103644 = t261699.now();
(void)({ const Value t261700 = p_103632; ({ const Value t261701[] = {listed({listed({element(b_103633, 0.0), Value((num(y_103644) - 0.15))}), listed({element(b_103633, 1.0), Value((num(y_103644) - 0.15))})}), TX(16880), Value(0.05)}; invoke(t261700, NM(183), SITE(173166), t261701, uint32_t(3)); }); });
}
{ double a2_103645 = std::ceil(num(element(b_103633, 0.0)));
for (; ({ double t261703 = a2_103645; less(Value(t261703), element(b_103633, 1.0), 0); }); (void)(a2_103645 = (a2_103645 + 1.5))) {
(void)({ const Value t261704 = p_103632; ({ const Value t261705[] = {Value(a2_103645), Value((-0.1)), Value(0.1), Value(1.15), TX(16880), Value(1.0)}; invoke(t261704, NM(126), SITE(173167), t261705, uint32_t(6)); }); });
} }
return undefined;
}
// light 165155
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103755 = c[0]; 
return Value(({ Value t261965 = ({ const Value t261964[] = {get(c2_103755, NM(122), SITE(173273)), Value(0.12), Value(0.3)}; call(G.st_5283, undefined, t261964, uint32_t(3)); }); (num(t261965) * (1.0 - (0.05 * (truthy(get(c2_103755, NM(3996), SITE(173274))) ? 1.0 : 0.0)))); }));
}
// end 165249
Value w19726(const Call& c) { (void)c;     Value l_103834 = c[0]; 
return ({ Value t262100 = get(({ const Value t262096 = l_103834; ({ const Value t262097[] = {Value((-1.0))}; invoke(t262096, NM(53), SITE(173347), t262097, uint32_t(1)); }); }), NM(235), SITE(173348)); add(t262100, Value((num(lengthOf(get(({ const Value t262098 = l_103834; ({ const Value t262099[] = {Value((-1.0))}; invoke(t262098, NM(53), SITE(173349), t262099, uint32_t(1)); }); }), NM(1385), SITE(173350)), SITE(173351))) / 2.0))); });
}
// truck2 165377
Value w19750(const Call& c) { Globals& G = *now_; (void)c;     Value p_103922 = c[0]; Value o_103923 = c[1]; 
const Value t262335 = o_103923; needObject(t262335); Value lift6_103924 = get(t262335, NM(645), SITE(173493)); Value roll4_103925 = get(t262335, NM(544), SITE(173494)); Value Y_103926 = TX(16969);
(void)({ const Value t262336 = p_103922; ({ const Value t262337[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t262336, NM(315), SITE(173495), t262337, uint32_t(4)); }); });
(void)({ const Value t262338 = p_103922; ({ const Value t262339[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(16970)}; invoke(t262338, NM(126), SITE(173496), t262339, uint32_t(5)); }); });
(void)({ const Value t262340 = p_103922; ({ const Value t262341[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_103924, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173497)))) + 0.32)), Value((num(lift6_103924) - 0.02))})}), TX(1636), Value(0.1)}; invoke(t262340, NM(255), SITE(173498), t262341, uint32_t(3)); }); });
(void)({ const Value t262342 = p_103922; ({ const Value t262343[] = {Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173499)))) - 0.36)), Value((num(lift6_103924) - 0.07)), Value(0.7), Value(0.07), TX(16971)}; invoke(t262342, NM(126), SITE(173500), t262343, uint32_t(5)); }); });
(void)({ const Value t262344 = p_103922; ({ const Value t262345[] = {listed({listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173501)))) + 0.28)), lift6_103924}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173502)))) + 0.36)), add(lift6_103924, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173503)))) + 0.42)), add(lift6_103924, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173504)))) + 0.36)), Value((num(lift6_103924) - 0.05))})}), TX(16971)}; invoke(t262344, NM(221), SITE(173505), t262345, uint32_t(2)); }); });
(void)({ const Value t262346 = p_103922; ({ const Value t262347[] = {listed({listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173506)))) - 0.28)), lift6_103924}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173507)))) - 0.37)), add(lift6_103924, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173508)))) - 0.42)), add(lift6_103924, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173509)))) - 0.36)), Value((num(lift6_103924) - 0.05))})}), TX(16971)}; invoke(t262346, NM(221), SITE(173510), t262347, uint32_t(2)); }); });
(void)({ const Value t262348 = p_103922; ({ const Value t262349[] = {TX(16972), Y_103926}; invoke(t262348, NM(217), SITE(173511), t262349, uint32_t(2)); }); });
(void)({ const Value t262350 = p_103922; ({ const Value t262351[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(16973), Value(0.02)}; invoke(t262350, NM(183), SITE(173512), t262351, uint32_t(3)); }); });
for (Walk t262352(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t262352.next();) { const Value t262353 = listOf(t262352.now()); Value a2_103932 = element(t262353, 0.0); Value w_103933 = element(t262353, 1.0);
{
(void)({ const Value t262354 = p_103922; ({ const Value t262355[] = {a2_103932, Value(0.92), w_103933, Value(0.38), TX(16974), TX(16975), Value(0.02), Value(0.012)}; invoke(t262354, NM(126), SITE(173513), t262355, uint32_t(8)); }); });
(void)({ const Value t262356 = p_103922; ({ const Value t262357[] = {Value((num(add(a2_103932, Value((num(w_103933) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(16976), Value(0.0)}; invoke(t262356, NM(126), SITE(173514), t262357, uint32_t(6)); }); });
}
}
(void)({ const Value t262358 = p_103922; ({ const Value t262359[] = {TX(16977), TX(16978), Value(0.0)}; invoke(t262358, NM(217), SITE(173515), t262359, uint32_t(3)); }); });
(void)({ const Value t262360 = p_103922; ({ const Value t262361[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1636), Value(0.14)}; invoke(t262360, NM(255), SITE(173516), t262361, uint32_t(3)); }); });
(void)({ const Value t262362 = p_103922; ({ const Value t262363[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5999), Value(0.17)}; invoke(t262362, NM(255), SITE(173517), t262363, uint32_t(3)); }); });
(void)({ const Value t262364 = p_103922; ({ const Value t262365[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5523), Value(0.09)}; invoke(t262364, NM(255), SITE(173518), t262365, uint32_t(3)); }); });
(void)({ const Value t262366 = p_103922; ({ const Value t262367[] = {Value(0.15), Value(2.42), Value(0.1), TX(1636)}; invoke(t262366, NM(112), SITE(173519), t262367, uint32_t(4)); }); });
(void)({ const Value t262368 = p_103922; ({ const Value t262369[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4340), Value(0.022)}; invoke(t262368, NM(183), SITE(173520), t262369, uint32_t(3)); }); });
(void)({ const Value t262370 = p_103922; ({ const Value t262371[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5999), Value(0.035)}; invoke(t262370, NM(175), SITE(173521), t262371, uint32_t(7)); }); });
(void)({ const Value t262372 = p_103922; ({ const Value t262373[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5523), Value(1.0), Value(0.04)}; invoke(t262372, NM(126), SITE(173522), t262373, uint32_t(7)); }); });
(void)({ const Value t262374 = p_103922; ({ const Value t262375[] = {TX(16979), Y_103926}; invoke(t262374, NM(217), SITE(173523), t262375, uint32_t(2)); }); });
(void)({ const Value t262376 = p_103922; ({ const Value t262377[] = {TX(16980), TX(16981)}; invoke(t262376, NM(217), SITE(173524), t262377, uint32_t(2)); }); });
if (truthy(get(o_103923, NM(1102), SITE(173525)))) {
{
(void)({ const Value t262378 = p_103922; ({ const Value t262379[] = {TX(16982), TX(16953), Value(0.0)}; invoke(t262378, NM(217), SITE(173526), t262379, uint32_t(3)); }); });
(void)({ const Value t262380 = p_103922; ({ const Value t262381[] = {Value(4.24), Value(1.93), Value(0.115), TX(3834), Value(0.0)}; invoke(t262380, NM(112), SITE(173527), t262381, uint32_t(5)); }); });
(void)({ const Value t262382 = p_103922; ({ const Value t262383[] = {TX(16983), TX(16827), Value(0.0)}; invoke(t262382, NM(217), SITE(173528), t262383, uint32_t(3)); }); });
}
}
(void)({ const Value t262384 = p_103922; ({ const Value t262385[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(16984), Value(0.018)}; invoke(t262384, NM(183), SITE(173529), t262385, uint32_t(3)); }); });
(void)({ const Value t262386 = p_103922; ({ const Value t262387[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4311), Value(0.0)}; invoke(t262386, NM(126), SITE(173530), t262387, uint32_t(6)); }); });
(void)({ const Value t262388 = p_103922; ({ const Value t262389[] = {TX(16985), Value(4.4), Value(1.2), Value(0.19), TX(16986)}; invoke(t262388, NM(122), SITE(173531), t262389, uint32_t(5)); }); });
(void)({ const Value t262390 = p_103922; ({ const Value t262391[] = {TX(16987), Value(4.4), Value(1.03), Value(0.11), TX(16986), TX(11), Value(600.0)}; invoke(t262390, NM(122), SITE(173532), t262391, uint32_t(7)); }); });
(void)({ const Value t262392 = p_103922; ({ const Value t262393[] = {TX(16988), TX(16978), Value(0.0)}; invoke(t262392, NM(217), SITE(173533), t262393, uint32_t(3)); }); });
(void)({ const Value t262394 = p_103922; ({ const Value t262395[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5999), Value(1.0), Value(0.03)}; invoke(t262394, NM(126), SITE(173534), t262395, uint32_t(7)); }); });
(void)({ const Value t262396 = p_103922; ({ const Value t262397[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_103923, NM(72), SITE(173535))) ? TX(16989) : TX(4477)), Value(1.0), Value(0.03)}; invoke(t262396, NM(126), SITE(173536), t262397, uint32_t(7)); }); });
(void)({ const Value t262398 = p_103922; ({ const Value t262399[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(16990), Value(0.0)}; invoke(t262398, NM(126), SITE(173537), t262399, uint32_t(6)); }); });
(void)({ const Value t262400 = p_103922; ({ const Value t262401[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5523)}; invoke(t262400, NM(126), SITE(173538), t262401, uint32_t(5)); }); });
(void)({ const Value t262402 = p_103922; ({ const Value t262403[] = {TX(16991), TX(16992)}; invoke(t262402, NM(217), SITE(173539), t262403, uint32_t(2)); }); });
(void)({ const Value t262404 = p_103922; ({ const Value t262405[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_103923, NM(72), SITE(173540))) ? TX(5728) : TX(3823)), Value(0.0)}; invoke(t262404, NM(126), SITE(173541), t262405, uint32_t(6)); }); });
(void)f19751(get(G.TRUCK2_5327, NM(555), SITE(173542)), Value(1.0), p_103922, roll4_103925);
(void)f19751(get(G.TRUCK2_5327, NM(359), SITE(173543)), undefined, p_103922, roll4_103925);
return undefined;
}
// function 165560
Value w19771(const Call& c) { (void)c;   Box* s2_104007 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_104007->v = Value(Jmod((num(s2_104007->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// label 165771
Value w19798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_104057 = ({ Value t262857; t262857 = ({ const Value t262858 = get(self, NM(2152), SITE(173884)); if (t262858.none()) goto L262856; ({ const Value t262859[] = {Value(function(w19799, "", 1, {self}, 2))}; invoke(t262858, NM(355), SITE(173885), t262859, uint32_t(1)); }); }); L262856: t262857; }); bool key7_104058 = ({ const bool t262864 = !!truthy(({ Value t262861; t262861 = get(({ const Value t262862 = get(self, NM(3524), SITE(173886)); const Value t262863 = get(t262862, NM(4001), SITE(173887)); if (t262863.none()) goto L262860; call(t262863, t262862, nullptr, uint32_t(0)); }), NM(442), SITE(173888)); L262860: t262861; })); set(self, NM(442), Value(t262864), SITE(173889)); t262864; });
for (Keys t262865(get(self, NM(3989), SITE(173890))); t262865.next();) { Value id_104060 = t262865.now();
{
(void)({ const Value t262866 = element(get(self, NM(3989), SITE(173891)), id_104060); ({ const Value t262867[] = {TX(4854), Value(toStr(Value(equal(id_104060, get(self, NM(101), SITE(173892))))))}; invoke(t262866, NM(2357), SITE(173893), t262867, uint32_t(2)); }); });
(void)({ const Value t262868 = get(element(get(self, NM(3989), SITE(173894)), id_104060), NM(18), SITE(173895)); ({ const Value t262869[] = {TX(2415), Value(equal(id_104060, ({ const Value t262870 = get(self, NM(101), SITE(173896)); truthy(t262870) ? t262870 : get(self, NM(1271), SITE(173897)); })))}; invoke(t262868, NM(19), SITE(173898), t262869, uint32_t(2)); }); });
}
}
(void)({ const Value t262871 = get(get(self, NM(82), SITE(173899)), NM(18), SITE(173900)); ({ const Value t262872[] = {TX(17040), Value(!!truthy(get(self, NM(101), SITE(173901))))}; invoke(t262871, NM(19), SITE(173902), t262872, uint32_t(2)); }); });
(void)({ const Value t262873 = get(get(self, NM(82), SITE(173903)), NM(18), SITE(173904)); ({ const Value t262874[] = {TX(16773), Value(((!!truthy(get(self, NM(101), SITE(173905))) && !truthy(get(self, NM(523), SITE(173906)))) && ({ Value t262876 = get(self, NM(122), SITE(173907)); less(t262876, ({ Value t262875 = G.END_5345; element(t262875, get(self, NM(101), SITE(173908))); }), 0); })))}; invoke(t262873, NM(19), SITE(173909), t262874, uint32_t(2)); }); });
(void)({ Value t262884 = get(self, NM(2087), SITE(173914)); ({ const Value t262883 = (truthy(s2_104057) ? glue({TX(17041), ({ const Value t262882 = ({ Value t262878; t262878 = ({ const Value t262879 = get(self, NM(3524), SITE(173910)); const Value t262880 = get(t262879, NM(230), SITE(173911)); if (t262880.none()) goto L262877; ({ const Value t262881[] = {get(s2_104057, NM(37), SITE(173912))}; call(t262880, t262879, t262881, uint32_t(1)); }); }); L262877: t262878; }); !t262882.none() ? t262882 : get(s2_104057, NM(37), SITE(173913)); }), TX(17042), (key7_104058 ? TX(17043) : TX(17044)), TX(17045)}) : glue({TX(17046), (key7_104058 ? TX(17043) : TX(17044)), TX(17047)})); set(t262884, NM(2352), t262883, SITE(173915)); t262883; }); });
return undefined;
}
// draw 166082
Value w19822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263334 = self; needObject(t263334); Value x_104208 = get(t263334, NM(7), SITE(174366)); Value w_104209 = get(t263334, NM(4), SITE(174367)); Value h4_104210 = get(t263334, NM(182), SITE(174368)); Value L3_104211 = get(t263334, NM(171), SITE(174369)); Value pd_104212 = get(t263334, NM(3790), SITE(174370)); Value C5_104213 = get(self, NM(1343), SITE(174371)); Value P14_104214 = get(L3_104211, NM(2679), SITE(174372)); Value V3_104215 = made(SHAPE(1927), {({ double t263336 = ({ Value t263335 = get(P14_104214, NM(7), SITE(174373)); (num(t263335) * num(get(C5_104213, NM(77), SITE(174374)))); }); add(Value(t263336), get(C5_104213, NM(7), SITE(174375))); }), ({ double t263338 = ({ Value t263337 = get(P14_104214, NM(8), SITE(174376)); (num(t263337) * num(get(C5_104213, NM(77), SITE(174377)))); }); add(Value(t263338), get(C5_104213, NM(8), SITE(174378))); }), Value(({ Value t263339 = get(P14_104214, NM(4), SITE(174379)); (num(t263339) * num(get(C5_104213, NM(77), SITE(174380)))); })), Value(({ Value t263340 = get(P14_104214, NM(182), SITE(174381)); (num(t263340) * num(get(C5_104213, NM(77), SITE(174382)))); }))});
(void)({ const Value t263341 = x_104208; ({ const Value t263342[] = {pd_104212, Value(0.0), Value(0.0), pd_104212, Value(0.0), Value(0.0)}; invoke(t263341, NM(1039), SITE(174383), t263342, uint32_t(6)); }); });
(void)({ const double t263343 = 1.0; set(x_104208, NM(45), Value(t263343), SITE(174384)); t263343; });
(void)({ const Value t263344 = TX(97); set(x_104208, NM(220), t263344, SITE(174385)); t263344; });
(void)({ const Value t263345 = TX(17072); set(x_104208, NM(25), t263345, SITE(174386)); t263345; });
(void)({ const Value t263346 = x_104208; ({ const Value t263347[] = {Value(0.0), Value(0.0), w_104209, h4_104210}; invoke(t263346, NM(44), SITE(174387), t263347, uint32_t(4)); }); });
(void)({ const Value t263348 = V3_104215; set(self, NM(2205), t263348, SITE(174388)); t263348; });
(void)({ const Value t263349 = x_104208; invoke(t263349, NM(31), SITE(174389), nullptr, uint32_t(0)); });
(void)({ const Value t263350 = x_104208; invoke(t263350, NM(159), SITE(174390), nullptr, uint32_t(0)); });
(void)({ const Value t263351 = x_104208; ({ const Value t263352[] = {Value(0.0), Value(0.0), w_104209, get(L3_104211, NM(830), SITE(174391))}; invoke(t263351, NM(214), SITE(174392), t263352, uint32_t(4)); }); });
(void)({ const Value t263353 = x_104208; invoke(t263353, NM(290), SITE(174393), nullptr, uint32_t(0)); });
(void)({ const Value t263354 = x_104208; invoke(t263354, NM(159), SITE(174394), nullptr, uint32_t(0)); });
(void)({ const Value t263355 = x_104208; ({ const Value t263356[] = {get(V3_104215, NM(7), SITE(174395)), get(V3_104215, NM(8), SITE(174396)), get(V3_104215, NM(4), SITE(174397)), get(V3_104215, NM(182), SITE(174398))}; invoke(t263355, NM(214), SITE(174399), t263356, uint32_t(4)); }); });
(void)({ const Value t263357 = x_104208; invoke(t263357, NM(290), SITE(174400), nullptr, uint32_t(0)); });
Value s2_104216 = get(self, NM(1125), SITE(174401));
if (truthy(({ const bool t263358 = less(get(s2_104216, NM(588), SITE(174402)), Value(0.5), 0); !t263358 ? Value(t263358) : get(s2_104216, NM(385), SITE(174403)); }))) {
(void)({ const Value t263359 = self; ({ const Value t263360[] = {get(s2_104216, NM(385), SITE(174404)), V3_104215, ({ const Value t263361 = get(s2_104216, NM(4000), SITE(174405)); !t263361.none() ? t263361 : Value(0.0); })}; invoke(t263359, NM(1278), SITE(174406), t263360, uint32_t(3)); }); });
} else {
(void)({ const Value t263362 = self; ({ const Value t263363[] = {get(s2_104216, NM(929), SITE(174407)), V3_104215, (({ Value t263364 = get(s2_104216, NM(929), SITE(174409)); equal(t263364, get(self, NM(101), SITE(174410))); }) ? get(self, NM(122), SITE(174408)) : Value(0.0))}; invoke(t263362, NM(1278), SITE(174411), t263363, uint32_t(3)); }); });
}
if (less(get(s2_104216, NM(588), SITE(174412)), Value(1.0), 0)) {
(void)({ const Value t263365 = self; ({ const Value t263366[] = {get(s2_104216, NM(588), SITE(174413)), V3_104215}; invoke(t263365, NM(836), SITE(174414), t263366, uint32_t(2)); }); });
}
(void)({ const Value t263367 = self; ({ const Value t263368[] = {V3_104215}; invoke(t263367, NM(266), SITE(174415), t263368, uint32_t(1)); }); });
(void)({ const Value t263369 = x_104208; invoke(t263369, NM(38), SITE(174416), nullptr, uint32_t(0)); });
(void)({ const Value t263370 = x_104208; invoke(t263370, NM(31), SITE(174417), nullptr, uint32_t(0)); });
(void)({ const Value t263371 = x_104208; invoke(t263371, NM(159), SITE(174418), nullptr, uint32_t(0)); });
(void)({ const Value t263372 = x_104208; ({ const Value t263373[] = {Value(0.0), Value(0.0), w_104209, get(L3_104211, NM(830), SITE(174419))}; invoke(t263372, NM(214), SITE(174420), t263373, uint32_t(4)); }); });
(void)({ const Value t263374 = x_104208; invoke(t263374, NM(290), SITE(174421), nullptr, uint32_t(0)); });
(void)({ const Value t263375 = x_104208; ({ const Value t263376[] = {get(C5_104213, NM(7), SITE(174422)), get(C5_104213, NM(8), SITE(174423))}; invoke(t263375, NM(180), SITE(174424), t263376, uint32_t(2)); }); });
(void)({ const Value t263377 = x_104208; ({ const Value t263378[] = {get(C5_104213, NM(77), SITE(174425)), get(C5_104213, NM(77), SITE(174426))}; invoke(t263377, NM(155), SITE(174427), t263378, uint32_t(2)); }); });
(void)({ const Value t263379 = x_104208; ({ const Value t263380[] = {get(({ const Value t263381 = self; ({ const Value t263382[] = {TX(1078)}; invoke(t263381, NM(4005), SITE(174428), t263382, uint32_t(1)); }); }), NM(128), SITE(174429)), Value(0.0), Value(0.0), w_104209, get(L3_104211, NM(830), SITE(174430))}; invoke(t263379, NM(46), SITE(174431), t263380, uint32_t(5)); }); });
(void)({ const Value t263383 = self; invoke(t263383, NM(3129), SITE(174432), nullptr, uint32_t(0)); });
(void)({ const Value t263384 = self; invoke(t263384, NM(1998), SITE(174433), nullptr, uint32_t(0)); });
(void)({ const Value t263385 = self; invoke(t263385, NM(4006), SITE(174434), nullptr, uint32_t(0)); });
(void)({ const Value t263386 = x_104208; invoke(t263386, NM(38), SITE(174435), nullptr, uint32_t(0)); });
(void)({ const Value t263387 = x_104208; ({ const Value t263388[] = {get(({ const Value t263389 = self; ({ const Value t263390[] = {TX(663)}; invoke(t263389, NM(4005), SITE(174436), t263390, uint32_t(1)); }); }), NM(128), SITE(174437)), Value(0.0), Value((num(get(L3_104211, NM(830), SITE(174438))) - 2.0)), w_104209, Value(((num(h4_104210) - num(get(L3_104211, NM(830), SITE(174439)))) + 2.0))}; invoke(t263387, NM(46), SITE(174440), t263388, uint32_t(5)); }); });
(void)({ const Value t263391 = self; invoke(t263391, NM(2170), SITE(174441), nullptr, uint32_t(0)); });
(void)({ const Value t263392 = self; invoke(t263392, NM(1361), SITE(174442), nullptr, uint32_t(0)); });
(void)({ const Value t263393 = self; invoke(t263393, NM(257), SITE(174443), nullptr, uint32_t(0)); });
return undefined;
}
// function 166373
Value w19853(const Call& c) { (void)c;   const Value q2_104414 = c.fn->held_()[0];  Value p_104420 = c[0]; 
return ({ const Value t263838 = p_104420; ({ const Value t263839[] = {Value(0.02), Value(0.016), Value(function(w19854, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_104414))))}; invoke(t263838, NM(431), SITE(174817), t263839, uint32_t(4)); }); });
}
// bake 166793
Value w19923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264333 = listOf(({ const Value t264331 = self; ({ const Value t264332[] = {Value(G.HIGH10_5368), Value(G.LOW13_5369)}; invoke(t264331, NM(2576), SITE(175154), t264332, uint32_t(2)); }); })); Value b_104643 = element(t264333, 0.0); Value l_104644 = element(t264333, 1.0); Value d_104645 = element(t264333, 2.0); Value k_104646 = get(self, NM(135), SITE(175155)); Value x_104647 = ({ const Value t264334 = b_104643; ({ const Value t264335[] = {TX(19)}; invoke(t264334, NM(41), SITE(175156), t264335, uint32_t(1)); }); }); Value p_104648 = ({ const Value t264336[] = {x_104647, k_104646}; construct(G.Pen6_5359, t264336, uint32_t(2)); });
(void)({ const bool t264337 = true; set(p_104648, NM(832), Value(t264337), SITE(175157)); t264337; });
(void)({ const Value t264338 = self; ({ const Value t264339[] = {x_104647, b_104643, d_104645}; invoke(t264338, NM(341), SITE(175158), t264339, uint32_t(3)); }); });
(void)({ const Value t264340 = p_104648; ({ const Value t264341[] = {Value(0.0), get(self, NM(224), SITE(175159)), Value(function(w19924, "", 1, {x_104647, k_104646, self}, 2))}; invoke(t264340, NM(53), SITE(175160), t264341, uint32_t(3)); }); });
Value y_104649 = ({ const Value t264342 = l_104644; ({ const Value t264343[] = {TX(19)}; invoke(t264342, NM(41), SITE(175161), t264343, uint32_t(1)); }); });
(void)({ const Value t264344 = TX(17177); set(y_104649, NM(25), t264344, SITE(175162)); t264344; });
(void)({ const Value t264345 = y_104649; ({ const Value t264346[] = {Value(0.0), Value(0.0), get(l_104644, NM(27), SITE(175163)), get(l_104644, NM(40), SITE(175164))}; invoke(t264345, NM(44), SITE(175165), t264346, uint32_t(4)); }); });
(void)({ const Value t264347 = TX(296); set(y_104649, NM(220), t264347, SITE(175166)); t264347; });
(void)({ double t264348 = (num(get(l_104644, NM(27), SITE(175167))) * 0.62); double t264349 = (num(get(l_104644, NM(40), SITE(175168))) * 0.3); double t264350 = (num(get(l_104644, NM(27), SITE(175169))) * 0.8); double t264351 = (num(get(l_104644, NM(40), SITE(175170))) * 1.25); f1760(y_104649, Value(t264348), Value(t264349), Value(t264350), Value(t264351), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t264352 = (num(get(l_104644, NM(27), SITE(175171))) * 0.72); double t264353 = (num(get(l_104644, NM(40), SITE(175172))) * 0.3); double t264354 = (num(get(l_104644, NM(27), SITE(175173))) * 0.45); double t264355 = (num(get(l_104644, NM(40), SITE(175174))) * 0.9); f1760(y_104649, Value(t264352), Value(t264353), Value(t264354), Value(t264355), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t264356 = (num(get(l_104644, NM(27), SITE(175175))) * 0.12); double t264357 = (num(get(l_104644, NM(40), SITE(175176))) * 0.75); double t264358 = (num(get(l_104644, NM(27), SITE(175177))) * 0.3); double t264359 = (num(get(l_104644, NM(40), SITE(175178))) * 0.6); f1760(y_104649, Value(t264356), Value(t264357), Value(t264358), Value(t264359), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 166889
Value w19937(const Call& c) { (void)c;   const Value w_104689 = c.fn->held_()[0]; const Value h4_104690 = c.fn->held_()[1];  Value __104694 = c[0]; Value j_104695 = c[1]; 
return listed({Value(({ double t264517 = (num(w_104689) / 2.0); (t264517 - ((num(add(j_104695, Value(1.0))) * num(w_104689)) / 13.0)); })), Value(({ double t264518 = (-num(h4_104690)); (t264518 + (truthy(Jmod(num(j_104695), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 168091
Value w20110(const Call& c) { (void)c;   const Value x_105359 = c.fn->held_()[0]; const double r_105360 = num(c.fn->held_()[1]); const Value t_105358 = c.fn->held_()[2];  Value p2_105362 = c[0]; 
(void)({ const Value t266098 = p2_105362; ({ const Value t266099[] = {Value(0.0), Value(0.0), Value(function(w20111, "", 1, {}, 2)), Value(({ double t266100 = ((-num(x_105359)) / r_105360); (t266100 * (less(t_105358, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t266098, NM(431), SITE(176101), t266099, uint32_t(4)); }); });
return undefined;
}
// back 168182
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value p_105397 = c[0]; Value w_105398 = c[1]; Value h4_105399 = c[2]; 
(void)({ const Value t266191[] = {p_105397, Value((-0.1)), add(w_105398, Value(0.2)), h4_105399, TX(17395), TX(3751)}; call(G.block6_5430, undefined, t266191, uint32_t(6)); });
(void)({ const Value t266192[] = {p_105397, Value(0.7), Value(2.6), Value(1.6), TX(17396)}; call(G.planks3_5439, undefined, t266192, uint32_t(5)); });
for (Walk t266193(listed({Value(0.12), Value(1.02)})); t266193.next();) { Value y_105400 = t266193.now();
(void)({ const Value t266194 = p_105397; ({ const Value t266195[] = {Value(0.72), y_105400, Value(2.56), Value(0.1), TX(17397), G.INK20_5408}; invoke(t266194, NM(126), SITE(176133), t266195, uint32_t(6)); }); });
}
for (Walk t266196(listed({Value(0.13), Value(1.03)})); t266196.next();) { Value y_105401 = t266196.now();
{
(void)({ const Value t266197 = p_105397; ({ const Value t266198[] = {Value(0.6), y_105401, Value(0.5), Value(0.07), TX(5572), G.INK20_5408, Value(0.02)}; invoke(t266197, NM(126), SITE(176134), t266198, uint32_t(7)); }); });
(void)({ const Value t266199 = p_105397; ({ const Value t266200[] = {Value(1.02), add(y_105401, Value(0.035)), Value(0.014), TX(1697), Value(0.0)}; invoke(t266199, NM(112), SITE(176135), t266200, uint32_t(5)); }); });
}
}
(void)({ const Value t266201 = p_105397; ({ const Value t266202[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4163), G.INK20_5408, Value(0.015)}; invoke(t266201, NM(126), SITE(176136), t266202, uint32_t(7)); }); });
(void)({ const Value t266203 = p_105397; ({ const Value t266204[] = {Value(1.96), Value(0.9), Value(0.035), TX(3852), G.INK20_5408, Value(0.006)}; invoke(t266203, NM(112), SITE(176137), t266204, uint32_t(6)); }); });
(void)({ const Value t266205 = p_105397; ({ const Value t266206[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1710), Value(0.0)}; invoke(t266205, NM(126), SITE(176138), t266206, uint32_t(6)); }); });
(void)({ const Value t266207 = p_105397; ({ const Value t266208[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1636), G.INK20_5408, Value(0.02)}; invoke(t266207, NM(126), SITE(176139), t266208, uint32_t(7)); }); });
{ double i_105402 = 0.0;
for (; (i_105402 < 17.0); (i_105402 = (i_105402 + 1.0))) {
{
double a2_105403 = (1.82 + (0.28 * num(({ const Value t266210[] = {Value(1.0), Value(i_105402)}; call(G.hash_224, undefined, t266210, uint32_t(2)); })))); double y_105404 = (0.72 + (0.28 * num(({ const Value t266211[] = {Value(2.0), Value(i_105402)}; call(G.hash_224, undefined, t266211, uint32_t(2)); })))); double r_105405 = (0.06 + (0.13 * num(({ const Value t266212[] = {Value(3.0), Value(i_105402)}; call(G.hash_224, undefined, t266212, uint32_t(2)); }))));
(void)({ const Value t266213 = p_105397; ({ const Value t266214[] = {listed({listed({Value(a2_105403), Value(y_105404)}), listed({Value((a2_105403 + (r_105405 * (num(({ const Value t266215[] = {Value(4.0), Value(i_105402)}; call(G.hash_224, undefined, t266215, uint32_t(2)); })) - 0.35)))), Value((y_105404 - (r_105405 * 0.6)))})}), (truthy(Jmod(i_105402, 3.0)) ? TX(1696) : TX(17398)), Value(0.007)}; invoke(t266213, NM(183), SITE(176140), t266214, uint32_t(3)); }); });
}
} }
(void)({ const Value t266216 = p_105397; ({ const Value t266217[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17399), G.INK20_5408, Value(0.004)}; invoke(t266216, NM(221), SITE(176141), t266217, uint32_t(4)); }); });
(void)({ const Value t266218[] = {p_105397, w_105398, TX(17400), Value(0.06)}; call(G.tarmac2_5429, undefined, t266218, uint32_t(4)); });
{ double i_105406 = 0.0;
for (; (i_105406 < 12.0); (i_105406 = (i_105406 + 1.0))) {
(void)({ const Value t266220 = p_105397; ({ const Value t266221[] = {listed({listed({Value((num(({ const Value t266222[] = {Value(5.0), Value(i_105406)}; call(G.hash_224, undefined, t266222, uint32_t(2)); })) * num(w_105398))), Value(0.06)}), listed({Value(((num(({ const Value t266223[] = {Value(5.0), Value(i_105406)}; call(G.hash_224, undefined, t266223, uint32_t(2)); })) * num(w_105398)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t266224[] = {Value(6.0), Value(i_105406)}; call(G.hash_224, undefined, t266224, uint32_t(2)); })))))})}), TX(17383), Value(0.008)}; invoke(t266220, NM(183), SITE(176142), t266221, uint32_t(3)); }); });
} }
(void)({ const Value t266225 = p_105397; ({ const Value t266226[] = {Value(2.65), Value((-0.07)), Value(function(w20127, "", 1, {}, 2))}; invoke(t266225, NM(431), SITE(176143), t266226, uint32_t(3)); }); });
(void)({ const Value t266227 = p_105397; ({ const Value t266228[] = {Value(3.72), Value((-0.06)), Value(function(w20128, "", 1, {}, 2))}; invoke(t266227, NM(431), SITE(176144), t266228, uint32_t(3)); }); });
return undefined;
}
// box 168215
Value w20130(const Call& c) { (void)c;     Value q2_105411 = c[0]; 
return made(SHAPE(2736), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(468), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3937), Value((-10.0)), Value(0.2)})}), Value(function(w20131, "back", 3, {}, 2)), Value(function(w20135, "live", 2, {}, 2))});
}
// van 168402
Value w20162(const Call& c) { (void)c;     Value q2_105495 = c[0]; 
return made(SHAPE(2730), {Value(9.4), Value(8.6), listed({TX(1799), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(977), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1031), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4416), Value((-11.0)), Value(0.3)})}), Value(function(w20163, "live", 2, {}, 2))});
}
// function 168470
Value w20176(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105517 = c.fn->held_()[0];  Value p2_105526 = c[0]; 
(void)({ const Value t266638 = p2_105526; ({ const Value t266639[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1738), G.INK20_5408, Value(0.012)}; invoke(t266638, NM(126), SITE(176279), t266639, uint32_t(7)); }); });
(void)({ const Value t266640 = p2_105526; ({ const Value t266641[] = {Value((less(t_105517, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16393), Value(0.0)}; invoke(t266640, NM(126), SITE(176280), t266641, uint32_t(6)); }); });
for (Walk t266642(listed({Value((-0.055)), Value(0.055)})); t266642.next();) { Value a2_105527 = t266642.now();
(void)({ const Value t266643 = p2_105526; ({ const Value t266644[] = {a2_105527, Value(0.018), Value(0.018), TX(1710)}; invoke(t266643, NM(112), SITE(176281), t266644, uint32_t(4)); }); });
}
return undefined;
}
// at14 168665
Value f20208(double sx_105603, Value f3_105604, Value p_105580, double X_105582, double Y_105583) { 
return ({ const Value t266895 = p_105580; ({ const Value t266896[] = {Value(X_105582), Value(Y_105583), f3_105604, Value(0.0), Value(sx_105603), Value(1.0)}; invoke(t266895, NM(431), SITE(176379), t266896, uint32_t(6)); }); });
}
// thistle 169178
Value w20261(const Call& c) { (void)c;     Value p_105834 = c[0]; Value a2_105835 = c[1]; Value b_105836 = c[2]; Value t267278 = c[3]; if (t267278.undef()) t267278 = Value(1.0); Value s2_105837 = t267278; 
return ({ const Value t267279 = p_105834; ({ const Value t267280[] = {a2_105835, b_105836, Value(function(w20262, "", 1, {}, 2)), Value(0.0), s2_105837}; invoke(t267279, NM(431), SITE(176637), t267280, uint32_t(5)); }); });
}
// live 169816
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value p_106119 = c[0]; Value t_106120 = c[1]; Value q3_106121 = c[2]; 
(void)({ const Value t268216 = q3_106121; ({ const Value t268217[] = {p_106119, t_106120, TX(2973), Value(1.65), made(SHAPE(551), {TX(60)})}; invoke(t268216, NM(1976), SITE(177073), t268217, uint32_t(5)); }); });
(void)({ const Value t268218 = p_106119; ({ const Value t268219[] = {Value(3.2), Value(0.0), Value(function(w20373, "", 1, {}, 2))}; invoke(t268218, NM(431), SITE(177074), t268219, uint32_t(3)); }); });
(void)({ const Value t268220[] = {p_106119, t_106120, Value(3.22), Value(0.86)}; call(G.steam3_5426, undefined, t268220, uint32_t(4)); });
(void)({ const Value t268221 = q3_106121; ({ const Value t268222[] = {p_106119, t_106120, TX(2776), Value(4.05), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268221, NM(1976), SITE(177075), t268222, uint32_t(5)); }); });
Value a2_106122 = ({ const Value t268223 = q3_106121; ({ const Value t268224[] = {p_106119, t_106120, TX(14611), Value(6.7), made(SHAPE(2795), {Value((-1.0)), TX(17751), TX(17751), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t268223, NM(1976), SITE(177076), t268224, uint32_t(6)); }); });
if (!equal(a2_106122, null)) {
{
(void)({ const Value t268225 = p_106119; ({ const Value t268226[] = {a2_106122, Value(0.0), Value(function(w20375, "", 1, {}, 2))}; invoke(t268225, NM(431), SITE(177077), t268226, uint32_t(3)); }); });
}
}
return undefined;
}
// live 170092
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value p_106237 = c[0]; Value t_106238 = c[1]; Value q3_106239 = c[2]; 
Value a2_106240 = ({ const Value t268568 = q3_106239; ({ const Value t268569[] = {p_106237, t_106238, TX(15130), Value(2.95), made(SHAPE(2813), {TX(919), TX(58), Value(1.0), (equal(get(q3_106239, NM(919), SITE(177216)), TX(15163)) ? TX(694) : Value(0.0)), TX(17682)})}; invoke(t268568, NM(1976), SITE(177217), t268569, uint32_t(5)); }); }); double roll4_106241 = 0.0;
if (!equal(a2_106240, null)) {
{
(void)({ const Value t268570 = p_106237; ({ const Value t268571[] = {listed({listed({add(a2_106240, Value(0.3)), Value(0.95)}), listed({add(a2_106240, Value(0.62)), Value(0.16)})}), TX(1636), Value(0.025)}; invoke(t268570, NM(255), SITE(177218), t268571, uint32_t(3)); }); });
(void)({ const Value t268572 = p_106237; ({ const Value t268573[] = {add(a2_106240, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(17803), Value(0.03)}; invoke(t268572, NM(112), SITE(177219), t268573, uint32_t(6)); }); });
{ double i_106242 = 0.0;
for (; (i_106242 < 4.0); (i_106242 = (i_106242 + 1.0))) {
(void)({ const Value t268575 = p_106237; ({ const Value t268576[] = {listed({listed({({ Value t268578 = add(a2_106240, Value(0.64)); add(t268578, Value((num(({ const Value t268577[] = {Value(((i_106242 * 0.785) + roll4_106241))}; call(G.cos10_5467, undefined, t268577, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t268579[] = {Value(((i_106242 * 0.785) + roll4_106241))}; call(G.sin11_5466, undefined, t268579, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t268581 = add(a2_106240, Value(0.64)); (num(t268581) - (num(({ const Value t268580[] = {Value(((i_106242 * 0.785) + roll4_106241))}; call(G.cos10_5467, undefined, t268580, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t268582[] = {Value(((i_106242 * 0.785) + roll4_106241))}; call(G.sin11_5466, undefined, t268582, uint32_t(1)); })) * 0.15)))})}), TX(4163), Value(0.01)}; invoke(t268575, NM(183), SITE(177220), t268576, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t268583 = q3_106239; ({ const Value t268584[] = {p_106237, t_106238, TX(2451), Value(1.95), made(SHAPE(551), {TX(60)})}; invoke(t268583, NM(1976), SITE(177221), t268584, uint32_t(5)); }); });
(void)({ const Value t268585 = q3_106239; ({ const Value t268586[] = {p_106237, t_106238, TX(2885), Value(1.25), made(SHAPE(2814), {TX(674), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268585, NM(1976), SITE(177222), t268586, uint32_t(5)); }); });
(void)({ const Value t268587 = q3_106239; ({ const Value t268588[] = {p_106237, t_106238, TX(14548), Value(0.6), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268587, NM(1976), SITE(177223), t268588, uint32_t(5)); }); });
if (truthy(get(get(q3_106239, NM(4016), SITE(177224)), NM(2001), SITE(177225)))) {
(void)({ const Value t268589 = q3_106239; ({ const Value t268590[] = {p_106237, t_106238, TX(2453), Value(4.5), made(SHAPE(2815), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t268589, NM(1976), SITE(177226), t268590, uint32_t(6)); }); });
}
(void)({ const Value t268591 = q3_106239; ({ const Value t268592[] = {p_106237, t_106238, TX(3166), Value(5.0), ({ Obj* t268593 = object(3); t268593->put(NM(114), Value((-1.0))); t268593->put(NM(113), TX(60)); copyInto(t268593, (truthy(get(get(q3_106239, NM(4016), SITE(177227)), NM(2003), SITE(177228))) ? Value(0.0) : made(SHAPE(1812), {Value(2.0), TX(4677)}))); Value{t268593}; })}; invoke(t268591, NM(1976), SITE(177229), t268592, uint32_t(5)); }); });
return undefined;
}
// bolt 170380
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value p_106349 = c[0]; Value a2_106350 = c[1]; Value b_106351 = c[2]; Value r_106352 = c[3]; Value t268891 = c[4]; if (t268891.undef()) t268891 = TX(1661); Value c2_106353 = t268891; 
(void)({ const Value t268892 = p_106349; ({ const Value t268893[] = {a2_106350, b_106351, Value((num(r_106352) * 1.5)), TX(17841), G.INK21_5463, Value(0.0016)}; invoke(t268892, NM(112), SITE(177374), t268893, uint32_t(6)); }); });
(void)({ const Value t268894 = p_106349; ({ const Value t268895[] = {({ const Value t268896 = global(NM(154), SITE(177375)); ({ const Value t268897[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20459, "", 2, {a2_106350, r_106352, b_106351}, 2))}; invoke(t268896, NM(100), SITE(177376), t268897, uint32_t(2)); }); }), c2_106353, G.INK21_5463, Value(0.002)}; invoke(t268894, NM(221), SITE(177377), t268895, uint32_t(4)); }); });
(void)({ const Value t268898 = p_106349; ({ const Value t268899[] = {({ const Value t268900 = global(NM(154), SITE(177378)); ({ const Value t268901[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20460, "", 2, {a2_106350, r_106352, b_106351}, 2))}; invoke(t268900, NM(100), SITE(177379), t268901, uint32_t(2)); }); }), TX(1649), Value(0.0)}; invoke(t268898, NM(221), SITE(177380), t268899, uint32_t(3)); }); });
return undefined;
}
// function 170605
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value p_106524 = c[0]; Value w_106525 = c[1]; Value h4_106526 = c[2]; 
(void)({ const Value t269303 = p_106524; ({ const Value t269304[] = {Value((-0.1)), Value((-0.1)), add(w_106525, Value(0.2)), add(h4_106526, Value(0.2)), TX(17927), Value(0.0)}; invoke(t269303, NM(126), SITE(177558), t269304, uint32_t(6)); }); });
{ double i_106527 = 0.0;
for (; (i_106527 < 6.0); (i_106527 = (i_106527 + 1.0))) {
(void)({ const Value t269306 = p_106524; ({ const Value t269307[] = {listed({listed({Value((-0.1)), Value((i_106527 * 0.09))}), listed({add(w_106525, Value(0.1)), Value(((i_106527 * 0.09) + 0.004))})}), TX(17928), Value(0.002)}; invoke(t269306, NM(183), SITE(177559), t269307, uint32_t(3)); }); });
} }
(void)({ const Value t269308 = p_106524; ({ const Value t269309[] = {Value(0.31), Value((num(h4_106526) / 2.0)), Value(function(w20515, "", 1, {}, 2)), Value(0.03)}; invoke(t269308, NM(431), SITE(177560), t269309, uint32_t(4)); }); });
(void)({ const Value t269310 = p_106524; ({ const Value t269311[] = {Value(0.31), Value(((num(h4_106526) / 2.0) + 0.15)), Value(0.008), TX(17648), G.INK21_5463, Value(0.001)}; invoke(t269310, NM(112), SITE(177561), t269311, uint32_t(6)); }); });
return undefined;
}
// known 172195
Value w20837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(179857)), NM(1912), SITE(179858)), NM(1449), SITE(179859)), Value(0.0), 1));
}
// say 172345
Value w20902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107468 = c[0]; Value who4_107469 = c[1]; Value text2_107470 = c[2]; Value t272424 = c[3]; if (t272424.undef()) t272424 = TX(2); Value set7_107471 = t272424; 
(void)({ const Value t272425 = self; invoke(t272425, NM(944), SITE(180313), nullptr, uint32_t(0)); });
Value x_107472 = ({ const Value t272426 = self; invoke(t272426, NM(100), SITE(180314), nullptr, uint32_t(0)); });
if ((!truthy(x_107472) || !truthy(who4_107469))) {
return Value(0.0);
}
(void)({ const Value t272427 = get(self, NM(167), SITE(180315)); ({ const Value t272428[] = {x_107472, listed({who4_107469})}; invoke(t272427, NM(570), SITE(180316), t272428, uint32_t(2)); }); });
return ({ const Value t272429 = get(self, NM(167), SITE(180317)); ({ const Value t272430[] = {({ const Value t272431[] = {scene3_107468, who4_107469, text2_107470}; call(G.lineId_4591, undefined, t272431, uint32_t(3)); }), made(SHAPE(2889), {(truthy(({ const Value t272434 = element(G.ROOM13_5547, set7_107471); !truthy(t272434) ? t272434 : Value(!truthy(({ const Value t272432 = G.PHONE2_5548; ({ const Value t272433[] = {scene3_107468}; invoke(t272432, NM(57), SITE(180318), t272433, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5547, set7_107471) : TX(2848)), (truthy(({ const Value t272437 = G.PHONE2_5548; ({ const Value t272438[] = {scene3_107468}; invoke(t272437, NM(57), SITE(180320), t272438, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t272435 = self; ({ const Value t272436[] = {who4_107469}; invoke(t272435, NM(84), SITE(180319), t272436, uint32_t(1)); }); })), Value(0.08)})}; invoke(t272429, NM(967), SITE(180321), t272430, uint32_t(2)); }); });
}
// flatWay 174093
Value w21115(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(181511)), Value(520.0), 2));
}
// doing 174146
Value w21155(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107771 = c[0]; 
return ({ const Value t273910 = ({ const Value t273908 = G.ACTIONS_4545; ({ const Value t273909[] = {Value(function(w21156, "", 1, {c2_107771}, 2))}; invoke(t273908, NM(52), SITE(181797), t273909, uint32_t(1)); }); }); ({ const Value t273911[] = {Value(function(w21157, "", 1, {}, 2))}; invoke(t273910, NM(16), SITE(181798), t273911, uint32_t(1)); }); });
}
// function 174888
Value w21329(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f4, "draw.js:70 num"},
{(const void*)f38, "townfolk.js:37 put6"},
{(const void*)w109, "mould.js:22 moveTo"},
{(const void*)w121, "mould.js:29 fillRect"},
{(const void*)f213, "germanchurches.js:49 h4"},
{(const void*)w298, "germanyland.js:151 function"},
{(const void*)w436, "road.js:208 function"},
{(const void*)f523, "figure.js:145 figure"},
{(const void*)f534, "figure.js:157 bone2"}, {(const void*)w534, "figure.js:157 bone2"},
{(const void*)w564, "figure.js:206 cup"},
{(const void*)w728, "wildkin.js:100 function"},
{(const void*)w749, "nature.js:22 function"},
{(const void*)w964, "stationlocal.js:91 function"},
{(const void*)w1020, "stationlocal.js:123 function"},
{(const void*)w1076, "stationlocal.js:159 function"},
{(const void*)g1126, "stationwild.js:24 function"}, {(const void*)w1126, "stationwild.js:24 function"},
{(const void*)g1132, "stationwild.js:27 function"}, {(const void*)w1132, "stationwild.js:27 function"},
{(const void*)g1231, "stationwild.js:64 function"}, {(const void*)w1231, "stationwild.js:64 function"},
{(const void*)g1292, "stationrest.js:63 function"}, {(const void*)w1292, "stationrest.js:63 function"},
{(const void*)g1374, "stationplays.js:19 poo"}, {(const void*)w1374, "stationplays.js:19 poo"},
{(const void*)f1462, "stationway.js:13 foot"},
{(const void*)w1515, "africabeasts.js:109 function"},
{(const void*)f1537, "bodylight.js:18 make6"}, {(const void*)w1537, "bodylight.js:18 make6"},
{(const void*)w1601, "carart.js:1237 f3"},
{(const void*)f1790, "roadcut.js:12 Y02"},
{(const void*)f1802, "roadcut.js:22 Yb"},
{(const void*)w1890, "roadpaint.js:69 function"},
{(const void*)f1960, "lightview.js:8 mistOf"},
{(const void*)f2180, "roadview.js:679 veh_"},
{(const void*)w2312, "roadview.js:576 function"},
{(const void*)f2375, "alpsland.js:46 gab"},
{(const void*)w2392, "tow.js:10 function"},
{(const void*)f2406, "nevadaview.js:94 r"},
{(const void*)w2622, "africalittles.js:107 function"},
{(const void*)w2689, "africamarket.js:66 function"},
{(const void*)f2704, "asiaview.js:83 h4"},
{(const void*)w2720, "asiaview.js:110 function"},
{(const void*)w2723, "asiaview.js:115 function"},
{(const void*)f2757, "asiaview.js:162 ok2"},
{(const void*)w2798, "asiaplaces.js:70 function"},
{(const void*)w2800, "asiaplaces.js:71 function"},
{(const void*)w2818, "asiaplaces.js:117 function"},
{(const void*)f2837, "africaplaces.js:35 at14"},
{(const void*)w2926, "floridaview.js:317 function"},
{(const void*)f2954, "floridaplaces.js:70 state4"},
{(const void*)w2971, "floridaplaces.js:107 function"},
{(const void*)f3008, "moonlock.js:52 soon2"},
{(const void*)f3044, "mooncity.js:31 r"},
{(const void*)f3076, "mooncity.js:78 house4"},
{(const void*)f3115, "mooncity.js:115 cyclists"},
{(const void*)w3187, "mooncity.js:193 function"},
{(const void*)f3231, "mooncity.js:251 frontRow"},
{(const void*)w3280, "moonlockview.js:90 function"},
{(const void*)f3340, "dreamview.js:52 el2"},
{(const void*)f3355, "dreamview.js:100 rocket"},
{(const void*)f3379, "japankit.js:128 paint4"},
{(const void*)w3544, "japantowns.js:16 function"},
{(const void*)w3575, "japansights.js:39 function"},
{(const void*)f3576, "japansights.js:42 plaza"}, {(const void*)w3576, "japansights.js:42 plaza"},
{(const void*)f3763, "borewall.js:57 flag3"},
{(const void*)f3874, "mend.js:17 lines4"},
{(const void*)f3905, "stop.js:35 P14"},
{(const void*)f4182, "meet.js:68 pole2"},
{(const void*)f4197, "meet.js:80 barrier"}, {(const void*)w4197, "meet.js:80 barrier"},
{(const void*)w4213, "meet.js:103 function"},
{(const void*)w4355, "skin.js:39 function"},
{(const void*)f4396, "solid.js:37 Y"},
{(const void*)w4413, "solid.js:50 topH"},
{(const void*)w4451, "solid.js:72 plan"},
{(const void*)w4606, "traffic.js:519 function"},
{(const void*)f4735, "strip.js:8 glyph"},
{(const void*)w4807, "builder.js:25 function"},
{(const void*)w4849, "builder.js:127 function"},
{(const void*)w4920, "builder.js:135 function"},
{(const void*)w5080, "career.js:690 function"},
{(const void*)w5184, "career.js:923 function"},
{(const void*)w5201, "career.js:931 function"},
{(const void*)f5228, "shopyard.js:6 yard2"},
{(const void*)f5303, "shopmarta.js:10 put6"},
{(const void*)w5336, "shopunder.js:33 view"},
{(const void*)w5503, "shophome.js:57 function"},
{(const void*)w5529, "shophome.js:68 function"},
{(const void*)w5546, "shophome.js:114 function"},
{(const void*)w5550, "shophome.js:116 function"},
{(const void*)w5557, "shopshed.js:17 function"},
{(const void*)w5587, "shopshed.js:138 function"},
{(const void*)w5622, "shopshed.js:193 function"},
{(const void*)f5666, "shopshed.js:245 tells"},
{(const void*)w5774, "shopacts.js:39 function"},
{(const void*)f5855, "shopacts.js:175 make5"},
{(const void*)w5926, "shopbig.js:12 function"},
{(const void*)f5980, "lastweek.js:14 planOf2"},
{(const void*)w6160, "draw.js:100 metric"},
{(const void*)f6163, "draw.js:109 c2"},
{(const void*)w6228, "draw.js:236 function"},
{(const void*)w6291, "dials2.js:75 back"},
{(const void*)w6459, "dials.js:44 sign"},
{(const void*)f6489, "dials.js:91 rnd5"},
{(const void*)w6522, "dials.js:144 over"},
{(const void*)w6537, "dials.js:152 two"},
{(const void*)w6568, "dials.js:237 live"},
{(const void*)w6579, "dials.js:276 top"},
{(const void*)w6622, "dials.js:370 live"},
{(const void*)w6631, "dials.js:381 low"},
{(const void*)f6637, "dials.js:387 hole5"},
{(const void*)w6649, "dials.js:407 T"},
{(const void*)w6692, "dials.js:445 pos"},
{(const void*)w6715, "dials.js:496 bare"},
{(const void*)w6716, "dials.js:498 quiet"},
{(const void*)w6727, "dials.js:539 ink"},
{(const void*)w6809, "clocks.js:206 reach"},
{(const void*)w6895, "report.js:16 function"},
{(const void*)w6925, "report.js:47 function"},
{(const void*)w6934, "ready.js:7 span"},
{(const void*)w6936, "ready.js:9 parts2"},
{(const void*)w7014, "shelter.js:17 noon"},
{(const void*)w7058, "shadows.js:12 each"},
{(const void*)w7066, "leafwork.js:11 inside2"},
{(const void*)f7144, "germanyview.js:6 X"}, {(const void*)w7144, "germanyview.js:6 X"},
{(const void*)w7149, "germanyview.js:6 function"},
{(const void*)f7241, "germanydom.js:36 h4"},
{(const void*)w7248, "germanydom.js:43 function"},
{(const void*)w7379, "alpsview.js:152 postbox"},
{(const void*)f7397, "germanysights.js:6 side7"},
{(const void*)w7404, "germanysights.js:14 skirt"},
{(const void*)w7443, "germanysights.js:102 bastion"},
{(const void*)f7460, "germanysights.js:131 h4"},
{(const void*)w7525, "germanyland.js:60 has2"},
{(const void*)w7569, "germanyregions.js:7 dusk"},
{(const void*)w7697, "roadfine.js:6 line2"},
{(const void*)w7702, "roadfine.js:56 limb"},
{(const void*)w7877, "roadroom.js:12 constructor"},
{(const void*)w7920, "roadhand.js:20 theirs"},
{(const void*)w7967, "roadround.js:30 comes"},
{(const void*)w8006, "traffic.js:87 ask"},
{(const void*)w8009, "traffic.js:97 lead"},
{(const void*)w8019, "traffic.js:180 function"},
{(const void*)w8065, "figure.js:40 siteat"},
{(const void*)w8211, "roadbeasts.js:28 ready2"},
{(const void*)w8264, "roadside.js:87 function"},
{(const void*)w8284, "roadyard.js:48 into"},
{(const void*)w8319, "stationroom.js:26 function"},
{(const void*)w8381, "roadstop.js:134 bring"},
{(const void*)g8503, "stationplays.js:86 roll4"}, {(const void*)w8503, "stationplays.js:86 roll4"},
{(const void*)w8542, "stationplays.js:106 function"},
{(const void*)g8594, "stationlife.js:52 out"}, {(const void*)w8594, "stationlife.js:52 out"},
{(const void*)f8647, "stationlife.js:114 shut3"},
{(const void*)w8700, "stationlife.js:184 function"},
{(const void*)w8734, "stationlife.js:222 pieces"},
{(const void*)w8951, "carart.js:1269 arc"},
{(const void*)w8957, "carart.js:1294 knobs"},
{(const void*)w8976, "carart.js:1330 rubyOf"},
{(const void*)w9070, "shopthings.js:1 pegboard"},
{(const void*)w9083, "shopthings.js:1 vice"},
{(const void*)w9130, "roadage.js:85 function"},
{(const void*)w9188, "roadage.js:159 ageOf"},
{(const void*)w9279, "clouds.js:143 function"},
{(const void*)w9324, "weather.js:183 tell"},
{(const void*)w9351, "wild.js:55 hat"},
{(const void*)w9363, "wild.js:72 gnome"},
{(const void*)w9377, "wild.js:90 function"},
{(const void*)w9437, "weatherview.js:75 road"},
{(const void*)f9441, "weatherview.js:77 band5"},
{(const void*)w9742, "roadview.js:57 function"},
{(const void*)w9963, "alpsland.js:65 function"},
{(const void*)w10012, "alpslittles.js:23 boccia"},
{(const void*)w10076, "alps.js:80 shop"},
{(const void*)w10084, "tow.js:17 hexed"},
{(const void*)w10114, "nevadaview.js:36 head3"},
{(const void*)w10148, "nevadaview.js:188 crater"},
{(const void*)w10193, "nevadaview.js:265 longhorns"},
{(const void*)w10206, "nevadaview.js:275 nap"},
{(const void*)w10345, "nevadacanyon.js:9 strat"},
{(const void*)w10545, "nevadalittles.js:34 saltphoto"},
{(const void*)w10708, "nevadacity.js:79 function"},
{(const void*)w10883, "africalittles.js:56 flamingos"},
{(const void*)w10941, "africaview.js:11 rocks2"},
{(const void*)w11099, "africamarket.js:33 pots"},
{(const void*)f11139, "asiaview.js:11 Y"}, {(const void*)w11139, "asiaview.js:11 Y"},
{(const void*)w11284, "asiaview.js:365 walkers"},
{(const void*)w11320, "asiaplaces.js:29 plain3"},
{(const void*)w11333, "asiaplaces.js:161 function"},
{(const void*)w11532, "africaplaces.js:227 clovemats"},
{(const void*)w11643, "asiabazaar.js:34 function"},
{(const void*)w11655, "asiabazaar.js:53 function"},
{(const void*)w11703, "asia.js:41 species"},
{(const void*)w11716, "asia.js:91 species"},
{(const void*)w11726, "asia.js:148 function"},
{(const void*)w11926, "floridaplaces.js:9 season2"},
{(const void*)w11939, "floridaplaces.js:29 function"},
{(const void*)w12065, "floridaplaces.js:251 faded2"},
{(const void*)w12070, "floridaplaces.js:258 tubers"},
{(const void*)w12172, "florida.js:71 function"},
{(const void*)f12281, "moonstamp.js:66 W8"},
{(const void*)w12380, "moontown.js:111 angler"},
{(const void*)w12408, "mooncity.js:15 may"},
{(const void*)w12489, "moonlockview.js:23 port"},
{(const void*)w12504, "moonlockview.js:64 ROOF2"},
{(const void*)w12559, "moonstation.js:23 function"},
{(const void*)w12563, "moonstation.js:48 glass"},
{(const void*)w12610, "dreamview.js:105 r"},
{(const void*)w12773, "japantokyo.js:21 flank2"},
{(const void*)w12781, "japantokyo.js:32 nightTex"},
{(const void*)f12782, "japantokyo.js:32 r"},
{(const void*)w12810, "japantokyo.js:163 villa"},
{(const void*)w12954, "japanlittles.js:37 crowBird"},
{(const void*)w13013, "japanlittles.js:100 oden"},
{(const void*)w13112, "japan.js:25 SHORE2"},
{(const void*)w13126, "japan.js:69 species"},
{(const void*)w13271, "borewall.js:4 dim4"},
{(const void*)w13301, "sites.js:38 bulbs"},
{(const void*)w13355, "sites.js:116 palm"},
{(const void*)w13359, "sites.js:122 runs3"},
{(const void*)w13368, "sites.js:135 cones"},
{(const void*)f13400, "sites.js:165 a2"},
{(const void*)w13508, "close.js:40 dir"},
{(const void*)w13520, "moon.js:23 function"},
{(const void*)w13833, "houses.js:8 function"},
{(const void*)w13891, "cast.js:15 constructor"},
{(const void*)w14170, "scene.js:258 function"},
{(const void*)f14210, "scene.js:326 band5"},
{(const void*)w14278, "pen.js:36 function"},
{(const void*)w14279, "pen.js:38 lamp"},
{(const void*)f14287, "pen.js:46 e"},
{(const void*)w14304, "solid.js:157 function"},
{(const void*)w14322, "traffic.js:23 seat"},
{(const void*)w14516, "traffic.js:414 first"},
{(const void*)w14606, "traffic.js:567 crowd2"},
{(const void*)w14620, "traffic.js:597 nose"},
{(const void*)w14668, "traffic.js:657 face"},
{(const void*)w14735, "eight.js:352 dash"},
{(const void*)w14799, "young.js:28 stalks"},
{(const void*)w14831, "young.js:312 dash"},
{(const void*)w14871, "young.js:677 bonnet"},
{(const void*)w14899, "street.js:53 rear"},
{(const void*)w15050, "cars3.js:63 front"},
{(const void*)w15138, "cars2.js:429 dash"},
{(const void*)w15150, "groupc.js:13 CLOTH7"},
{(const void*)w15210, "hoods.js:70 draw"},
{(const void*)w15284, "out.js:36 at9"},
{(const void*)w15464, "yard.js:29 on13"},
{(const void*)w15484, "others.js:17 shows"},
{(const void*)w15498, "others.js:49 rested"},
{(const void*)w15556, "view.js:9 peek"},
{(const void*)f15632, "view.js:136 front6"},
{(const void*)w15698, "room.js:74 function"},
{(const void*)w15746, "icons.js:2 speaker3"},
{(const void*)w15767, "cars3.js:38 door"},
{(const void*)w15946, "scene.js:274 options"},
{(const void*)w16059, "crash.js:9 clamp19"},
{(const void*)w16063, "crash.js:9 hex11"},
{(const void*)w16072, "crash.js:32 start"},
{(const void*)w16216, "profile.js:8 get"},
{(const void*)w16255, "garage.js:41 function"},
{(const void*)w16301, "rival.js:19 crossing"},
{(const void*)w16346, "crowd.js:210 maybe"},
{(const void*)w16351, "crowd.js:217 function"},
{(const void*)w16353, "crowd.js:227 often"},
{(const void*)w16409, "surroundlife.js:6 up3"},
{(const void*)w16522, "surroundlife.js:122 function"},
{(const void*)w16631, "surroundlife.js:211 function"},
{(const void*)w16748, "surround.js:150 function"},
{(const void*)w16800, "surround.js:209 scan"},
{(const void*)w16813, "surround.js:222 function"},
{(const void*)w16830, "surround.js:246 function"},
{(const void*)w17020, "announcer.js:47 function"},
{(const void*)w17053, "announcer.js:78 function"},
{(const void*)f17126, "stage.js:45 say5"},
{(const void*)f17261, "venue.js:123 lane3"},
{(const void*)f17292, "venue.js:164 X"},
{(const void*)w17332, "roadaid.js:11 clear"},
{(const void*)w17350, "roadfeel.js:11 say5"},
{(const void*)w17615, "story.js:162 act"},
{(const void*)w17618, "story.js:168 tease"},
{(const void*)w17647, "story.js:229 lines"},
{(const void*)w17720, "story.js:346 ask"},
{(const void*)w17731, "story.js:362 log"},
{(const void*)w17795, "story.js:481 function"},
{(const void*)w17836, "career.js:21 hit"},
{(const void*)w18153, "career.js:599 function"},
{(const void*)w18196, "career.js:647 function"},
{(const void*)w18299, "career.js:999 function"},
{(const void*)w18438, "careerrun.js:42 leave"},
{(const void*)w18540, "shopcar.js:6 set"},
{(const void*)w18557, "shopcar.js:40 function"},
{(const void*)w18678, "shopollie.js:77 cups"},
{(const void*)w18707, "shopollie.js:103 function"},
{(const void*)w18713, "shopollie.js:106 function"},
{(const void*)w18722, "shopollie.js:109 function"},
{(const void*)w18730, "shopollie.js:112 function"},
{(const void*)w18812, "shophome.js:1 HALF"},
{(const void*)w18837, "shopdrive.js:1 LIVE"},
{(const void*)w18875, "shopdrive.js:64 function"},
{(const void*)w18901, "shophome.js:25 machine"},
{(const void*)w19001, "shophome.js:136 at"},
{(const void*)w19048, "shopshed.js:51 function"},
{(const void*)w19110, "shopshed.js:109 view"},
{(const void*)w19115, "shopshed.js:111 at"},
{(const void*)w19331, "shopvoice.js:6 lim7"},
{(const void*)w19382, "shopsound.js:36 function"},
{(const void*)w19384, "shopsound.js:37 about"},
{(const void*)w19433, "shop.js:51 ctx"},
{(const void*)w19449, "shop.js:61 next"},
{(const void*)w19485, "shop.js:97 function"},
{(const void*)w19506, "shop.js:116 function"},
{(const void*)w19508, "shop.js:116 function"},
{(const void*)w19558, "shopdeal.js:16 function"},
{(const void*)w19657, "shopfilm.js:41 function"},
{(const void*)w19692, "firstplaces.js:30 base"},
{(const void*)w19710, "firstplaces.js:76 light"},
{(const void*)w19726, "firstplaces.js:103 end"},
{(const void*)w19750, "firstplaces.js:134 truck2"},
{(const void*)w19771, "firstevening.js:7 function"},
{(const void*)w19798, "firstevening.js:56 label"},
{(const void*)w19822, "firstevening.js:119 draw"},
{(const void*)w19853, "firstevening.js:169 function"},
{(const void*)w19923, "tin.js:75 bake"},
{(const void*)w19937, "tin.js:99 function"},
{(const void*)w20110, "weekcard.js:131 function"},
{(const void*)w20126, "weekcard.js:142 back"},
{(const void*)w20130, "weekcard.js:145 box"},
{(const void*)w20162, "weekcard.js:169 van"},
{(const void*)w20176, "weekcard.js:175 function"},
{(const void*)f20208, "weekcard.js:193 at14"},
{(const void*)w20261, "storyart.js:40 thistle"},
{(const void*)w20372, "storyart.js:119 live"},
{(const void*)w20424, "storyart.js:139 live"},
{(const void*)w20458, "storyart.js:165 bolt"},
{(const void*)w20514, "storyart.js:189 function"},
{(const void*)w20837, "careerview.js:214 known"},
{(const void*)w20902, "storyvoice.js:20 say"},
{(const void*)w21115, "main.js:352 flatWay"},
{(const void*)w21155, "main.js:378 doing"},
{(const void*)w21329, "main.js:502 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
