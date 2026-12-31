#include "game.hpp"
// h4 8595
Value f17(double e_7527, Value seed2_7513, Value id_7514, Value i_7521) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7513, Value((970.0 + e_7527)), id_7514, i_7521}; call(G.hash_228, undefined, t210, uint32_t(4)); });
}
// r 11839
Value f193(double n4_8946, Value o_8925) { Globals& G = *now_; 
return ({ const Value t2428[] = {get(o_8925, NM(131), SITE(1620)), Value(n4_8946)}; call(G.hash_228, undefined, t2428, uint32_t(2)); });
}
// function 12874
Value w224(const Call& c) { (void)c;     Value q2_9175 = c[0]; 
return Value(less(element(q2_9175, 1.0), Value(10.0), 0));
}
// r 17766
Value w289(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9680 = c.fn->held_()[0];  Value n3_9712 = c[0]; 
return ({ const Value t4327[] = {get(o_9680, NM(131), SITE(2748)), n3_9712}; call(G.hash_228, undefined, t4327, uint32_t(2)); });
}
// function 19790
Value w309(const Call& c) { (void)c;   const Value s2_9845 = c.fn->held_()[0];  Value a2_9848 = c[0]; Value b_9849 = c[1]; 
return Value(({ double t4470 = std::fabs((num(get(a2_9848, NM(77), SITE(2845))) - num(s2_9845))); (t4470 - std::fabs((num(get(b_9849, NM(77), SITE(2846))) - num(s2_9845)))); }));
}
// place9 20041
bool f329(Value x2_10093, Value len2_10094, double gap3_10095, Value L3_9925, Value taken_9964) { 
double a2_10096 = ((num(x2_10093) - (num(len2_10094) / 2.0)) - gap3_10095); Value b_10097 = add(add(x2_10093, Value((num(len2_10094) / 2.0))), Value(gap3_10095));
if (truthy(({ const bool t5052 = ((a2_10096 < 150.0) || less(b_10097, Value((num(L3_9925) - 150.0)), 1)); t5052 ? Value(t5052) : ({ const Value t5050 = taken_9964; ({ const Value t5051[] = {Value(function(w330, "", 1, {Value(a2_10096), b_10097}, 2))}; invoke(t5050, NM(55), SITE(3183), t5051, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5053 = taken_9964; ({ const Value t5054[] = {listed({Value(a2_10096), b_10097})}; invoke(t5053, NM(2), SITE(3184), t5054, uint32_t(1)); }); });
return true;
}
// function 20043
Value w330(const Call& c) { (void)c;   const double a2_10096 = num(c.fn->held_()[0]); const Value b_10097 = c.fn->held_()[1];  Value t_10098 = c[0]; 
return Value((less(Value(a2_10096), element(t_10098, 1.0), 0) && less(b_10097, element(t_10098, 0.0), 1)));
}
// function 20345
Value w434(const Call& c) { (void)c;   Box* day0_9861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_10419 = c.fn->held_()[1];  Value R4_10421 = c[0]; 
return (equal(Value(kindOf(get(R4_10421, NM(365), SITE(3550)))), TX(115)) ? ({ const Value t5482 = R4_10421; ({ const Value t5483[] = {Value(Jmod(num(add(add(day0_9861->v, Value((num(t_10419) / 24.0))), Value(365.0))), 365.0))}; invoke(t5482, NM(365), SITE(3548), t5483, uint32_t(1)); }); }) : ({ const Value t5484 = get(R4_10421, NM(365), SITE(3549)); truthy(t5484) ? t5484 : Value(0.0); }));
}
// glasses 20863
Value f476(Value c2_10694, Value q2_10695, Value T5_10696, Value o_10697) { Globals& G = *now_; 
if (!truthy(({ const Value t5889[] = {q2_10695}; call(G.glazed_834, undefined, t5889, uint32_t(1)); }))) {
return undefined;
}
const Value t5891 = listOf(({ const Value t5890 = get(q2_10695, NM(272), SITE(3845)); truthy(t5890) ? t5890 : listed({Value(0.0), Value(0.0)}); })); Value x_10698 = element(t5891, 0.0); Value y_10699 = element(t5891, 1.0); const Value t5893 = listOf(({ const Value t5892 = get(q2_10695, NM(563), SITE(3846)); truthy(t5892) ? t5892 : listed({Value(0.0), Value(0.0)}); })); Value a2_10700 = element(t5893, 0.0); Value b_10701 = element(t5893, 1.0); bool old3_10702 = less(get(q2_10695, NM(444), SITE(3847)), Value(2.2), 1); Value e_10703 = ({ const Value t5894[] = {Value(0.3), Value(((num(get(q2_10695, NM(561), SITE(3848))) - num(x_10698)) + 0.01))}; call(G.min_817, undefined, t5894, uint32_t(2)); });
(void)({ const Value t5895 = c2_10694; invoke(t5895, NM(31), SITE(3849), nullptr, uint32_t(0)); });
(void)({ const Value t5896 = c2_10694; ({ const Value t5897[] = {get(q2_10695, NM(121), SITE(3850))}; invoke(t5896, NM(305), SITE(3851), t5897, uint32_t(1)); }); });
if (truthy(get(q2_10695, NM(272), SITE(3852)))) {
{
(void)({ const Value t5899 = ({ const Value t5898[] = {TX(249)}; call(T5_10696, undefined, t5898, uint32_t(1)); }); set(c2_10694, NM(25), t5899, SITE(3853)); t5899; });
(void)({ const Value t5900 = c2_10694; invoke(t5900, NM(174), SITE(3854), nullptr, uint32_t(0)); });
(void)({ const Value t5901 = c2_10694; ({ const Value t5902[] = {add(x_10698, e_10703), add(y_10699, Value(0.1))}; invoke(t5901, NM(181), SITE(3855), t5902, uint32_t(2)); }); });
(void)({ const Value t5903 = c2_10694; ({ const Value t5904[] = {Value((num(x_10698) - (old3_10702 ? 0.1 : 0.27))), add(y_10699, Value(0.085))}; invoke(t5903, NM(180), SITE(3856), t5904, uint32_t(2)); }); });
(void)({ const Value t5905 = c2_10694; ({ const Value t5906[] = {Value((num(x_10698) - (old3_10702 ? 0.1 : 0.16))), Value((num(y_10699) - 0.09))}; invoke(t5905, NM(180), SITE(3857), t5906, uint32_t(2)); }); });
(void)({ const Value t5907 = c2_10694; ({ const Value t5908[] = {add(x_10698, e_10703), Value((num(y_10699) - 0.1))}; invoke(t5907, NM(180), SITE(3858), t5908, uint32_t(2)); }); });
(void)({ const Value t5909 = c2_10694; invoke(t5909, NM(176), SITE(3859), nullptr, uint32_t(0)); });
(void)({ const Value t5911 = (truthy(get(o_10697, NM(262), SITE(3860))) ? TX(250) : ({ const Value t5910[] = {TX(251)}; call(T5_10696, undefined, t5910, uint32_t(1)); })); set(c2_10694, NM(25), t5911, SITE(3861)); t5911; });
(void)({ const Value t5912 = c2_10694; invoke(t5912, NM(174), SITE(3862), nullptr, uint32_t(0)); });
(void)({ const Value t5913 = c2_10694; ({ const Value t5914[] = {add(x_10698, e_10703), add(y_10699, Value(0.075))}; invoke(t5913, NM(181), SITE(3863), t5914, uint32_t(2)); }); });
(void)({ const Value t5915 = c2_10694; ({ const Value t5916[] = {Value((num(x_10698) - (old3_10702 ? 0.07 : 0.2))), add(y_10699, Value(0.06))}; invoke(t5915, NM(180), SITE(3864), t5916, uint32_t(2)); }); });
(void)({ const Value t5917 = c2_10694; ({ const Value t5918[] = {Value((num(x_10698) - (old3_10702 ? 0.07 : 0.13))), Value((num(y_10699) - 0.062))}; invoke(t5917, NM(180), SITE(3865), t5918, uint32_t(2)); }); });
(void)({ const Value t5919 = c2_10694; ({ const Value t5920[] = {add(x_10698, e_10703), Value((num(y_10699) - 0.075))}; invoke(t5919, NM(180), SITE(3866), t5920, uint32_t(2)); }); });
(void)({ const Value t5921 = c2_10694; invoke(t5921, NM(176), SITE(3867), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10695, NM(563), SITE(3868)))) {
{
(void)({ const Value t5923 = ({ const Value t5922[] = {(truthy(get(o_10697, NM(564), SITE(3869))) ? TX(252) : TX(253))}; call(T5_10696, undefined, t5922, uint32_t(1)); }); set(c2_10694, NM(25), t5923, SITE(3870)); t5923; });
(void)({ const Value t5924 = c2_10694; ({ const Value t5925[] = {Value((num(a2_10700) - 0.1)), Value((num(b_10701) - 0.14)), Value((0.1 + (old3_10702 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5924, NM(44), SITE(3871), t5925, uint32_t(4)); }); });
(void)({ const Value t5927 = ({ const Value t5926[] = {TX(254)}; call(T5_10696, undefined, t5926, uint32_t(1)); }); set(c2_10694, NM(25), t5927, SITE(3872)); t5927; });
(void)({ const Value t5928 = c2_10694; ({ const Value t5929[] = {Value((num(a2_10700) - 0.1)), add(b_10701, Value(0.06)), Value((0.1 + (old3_10702 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5928, NM(44), SITE(3873), t5929, uint32_t(4)); }); });
}
}
(void)({ const Value t5930 = c2_10694; invoke(t5930, NM(38), SITE(3874), nullptr, uint32_t(0)); });
return undefined;
}
// every 22304
Value f520(Value w_11065, Value X_11066, Value kind3_11067) { Globals& G = *now_; 
Value p_11068 = ({ const Value t6907 = w_11065; ({ const Value t6908[] = {X_11066, Value(12.0)}; invoke(t6907, NM(53), SITE(4697), t6908, uint32_t(2)); }); }); double r_11069 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_11068, NM(501), SITE(4698))))));
{ const Value t6909 = kind3_11067; int t6910 = -1; if (t6910 < 0 && equal(t6909, TX(350))) t6910 = 0; if (t6910 < 0 && equal(t6909, TX(351))) t6910 = 1; if (t6910 < 0 && equal(t6909, TX(352))) t6910 = 2; if (t6910 < 0 && equal(t6909, TX(353))) t6910 = 3; if (t6910 < 0 && equal(t6909, TX(93))) t6910 = 4; if (t6910 < 0 && equal(t6909, TX(354))) t6910 = 5; if (t6910 < 0 && equal(t6909, TX(355))) t6910 = 6; if (t6910 < 0) t6910 = 7; switch (t6910) {
case 0: {
return Value(((r_11069 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r_11069 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t6911(G.TIGHT_915); t6911.next();) { const Value t6912 = listOf(t6911.now()); Value a2_11070 = element(t6912, 0.0); Value e_11071 = element(t6912, 1.0);
if (less(Value(r_11069), a2_11070, 2)) {
return e_11071;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_11068, NM(428), SITE(4699)), TX(196)) ? 50.0 : ((r_11069 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r_11069 < 30.0) ? (10.0 / 3.0) : (((r_11069 < 100.0) || (std::fabs(num(get(p_11068, NM(407), SITE(4700)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r_11069 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r_11069 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r_11069 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// hand7 26329
Value f550(Value q2_11432, Value d_11433, Value S37_11394) { 
return listed({({ Value t7750 = element(S37_11394, 0.0); add(t7750, element(({ const Value t7749 = q2_11432; truthy(t7749) ? t7749 : d_11433; }), 0.0)); }), ({ Value t7752 = element(S37_11394, 1.0); add(t7752, element(({ const Value t7751 = q2_11432; truthy(t7751) ? t7751 : d_11433; }), 1.0)); })});
}
// put7 26341
Value f551(Value got_11401, Value c2_11374, bool big3_11387, double w_11381, Value line8_11384) { Globals& G = *now_; 
if (!truthy(lengthOf(got_11401, SITE(5360)))) {
return undefined;
}
Value l_11435 = ({ const Value t7753 = got_11401; ({ const Value t7754[] = {Value(0.0)}; invoke(t7753, NM(333), SITE(5361), t7754, uint32_t(1)); }); }); Value cols2_11436 = ({ const Value t7760 = ({ Arr* t7755 = array(1); spread(t7755, ({ const Value t7756[] = {({ const Value t7759 = ({ const Value t7757 = l_11435; ({ const Value t7758[] = {Value(function(w553, "", 1, {}, 2))}; invoke(t7757, NM(16), SITE(5362), t7758, uint32_t(1)); }); }); invoke(t7759, NM(216), SITE(5363), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(5364)), t7756, uint32_t(1)); })); Value{t7755}; }); invoke(t7760, NM(216), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t7761[] = {Value(function(w554, "", 0, {Value(big3_11387), l_11435, Value(w_11381), line8_11384, c2_11374, cols2_11436}, 2))}; call(G.plain_468, undefined, t7761, uint32_t(1)); });
return undefined;
}
// grinder 27031
Value w637(const Call& c) { (void)c;   const Value bone2_11544 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value disc_11546 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
(void)({ const Value t8450[] = {listed({listed({Value((num(x_11550) - 0.09)), add(y_11551, Value(0.005))}), listed({add(x_11550, Value(0.12)), Value((num(y_11551) - 0.012))})}), Value(0.062), ({ const Value t8451[] = {TX(438)}; call(tint4_11542, undefined, t8451, uint32_t(1)); })}; call(bone2_11544, undefined, t8450, uint32_t(3)); });
(void)({ Value t8453 = listed({listed({add(x_11550, Value(0.05)), add(y_11551, Value(0.03))}), listed({add(x_11550, Value(0.06)), add(y_11551, Value(0.1))})}); f580(t8453, 0.026, ({ const Value t8452[] = {TX(79)}; call(tint4_11542, undefined, t8452, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8454[] = {add(x_11550, Value(0.135)), Value((num(y_11551) - 0.022)), Value(0.034), ({ const Value t8455[] = {TX(439)}; call(tint4_11542, undefined, t8455, uint32_t(1)); })}; call(disc_11546, undefined, t8454, uint32_t(4)); });
(void)({ Value t8457 = listed({listed({add(x_11550, Value(0.085)), Value((num(y_11551) - 0.056))}), listed({add(x_11550, Value(0.2)), Value((num(y_11551) - 0.062))})}); f580(t8457, 0.014, ({ const Value t8456[] = {TX(440)}; call(tint4_11542, undefined, t8456, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8459 = listed({listed({Value((num(x_11550) - 0.09)), y_11551}), listed({Value((num(x_11550) - 0.2)), Value((num(y_11551) - 0.12))}), listed({Value((num(x_11550) - 0.3)), Value((num(y_11551) - 0.4))})}); f580(t8459, 0.012, ({ const Value t8458[] = {TX(441)}; call(tint4_11542, undefined, t8458, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// function 29994
Value w762(const Call& c) { (void)c;     Value l_12468 = c[0]; 
return element(l_12468, 1.0);
}
// shopCard 31999
Value f863(Value K_13138, Value i_13139, double shop2_13140, Value level2_13141, Value hush2_13142) { Globals& G = *now_; 
const Value t13567 = K_13138; needObject(t13567); Value css12_13143 = get(t13567, NM(248), SITE(8799)); Value mixc17_13144 = get(t13567, NM(249), SITE(8800)); Value L3_13145 = get(t13567, NM(186), SITE(8801)); Value line8_13146 = get(t13567, NM(48), SITE(8802)); Value c2_13147 = get(t13567, NM(154), SITE(8803)); Value world_13148 = get(t13567, NM(144), SITE(8804)); Value ink_13149 = ({ const Value t13568[] = {({ const Value t13569[] = {line8_13146, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13144, undefined, t13569, uint32_t(3)); }), Value(0.9)}; call(css12_13143, undefined, t13568, uint32_t(2)); }); Value box10_13150 = f850(K_13138, i_13139, ink_13149, level2_13141); Value look7_13151 = ({ const Value t13570 = get(get(world_13148, NM(78), SITE(8805)), NM(540), SITE(8806)); truthy(t13570) ? t13570 : Value(object()); }); Value own9_13152 = ({ const Value t13575 = ({ const Value t13574 = ({ Value t13572 = G.LOOK3_1248; element(t13572, ({ const Value t13571[] = {get(get(world_13148, NM(78), SITE(8807)), NM(49), SITE(8808)), i_13139}; call(G.kindOf_603, undefined, t13571, uint32_t(2)); })); }); truthy(t13574) ? t13574 : ({ Value t13573 = G.LOOK3_1248; element(t13573, get(i_13139, NM(116), SITE(8809))); }); }); truthy(t13575) ? t13575 : get(G.LOOK3_1248, NM(540), SITE(8810)); }); Value T5_13153 = ({ const Value t13576[] = {K_13138, i_13139, look7_13151, ink_13149}; call(G.tint_1233, undefined, t13576, uint32_t(4)); });
(void)({ const Value t13577 = Value(function(w864, "", 1, {world_13148, i_13139, K_13138, T5_13153, box10_13150, hush2_13142}, 2)); set(T5_13153, NM(435), t13577, SITE(8811)); t13577; });
(void)({ const bool t13578 = !equal(level2_13141, ({ 0.0; undefined; })); set(T5_13153, NM(414), Value(t13578), SITE(8812)); t13578; });
(void)({ const Value t13579 = c2_13147; invoke(t13579, NM(31), SITE(8813), nullptr, uint32_t(0)); });
if (truthy(shop2_13140)) {
(void)({ const Value t13584 = ({ const Value t13583 = ({ const Value t13582 = ({ Value t13581 = G.KINDS4_1225; element(t13581, ({ const Value t13580[] = {get(get(world_13148, NM(78), SITE(8814)), NM(49), SITE(8815)), i_13139}; call(G.kindOf_603, undefined, t13580, uint32_t(2)); })); }); truthy(t13582) ? t13582 : get(look7_13151, NM(377), SITE(8816)); }); truthy(t13583) ? t13583 : get(own9_13152, NM(377), SITE(8817)); }); ({ const Value t13585[] = {K_13138, i_13139, ({ const Value t13586[] = {get(G.AT_1230, NM(377), SITE(8818))}; call(box10_13150, undefined, t13586, uint32_t(1)); }), T5_13153}; call(t13584, undefined, t13585, uint32_t(4)); }); });
} else {
(void)({ const Value t13588 = ({ const Value t13587 = get(look7_13151, NM(496), SITE(8819)); truthy(t13587) ? t13587 : G.price_6382; }); ({ const Value t13589[] = {K_13138, i_13139, ({ const Value t13590[] = {Value(26.3)}; call(box10_13150, undefined, t13590, uint32_t(1)); }), T5_13153, Value((-58.0))}; call(t13588, undefined, t13589, uint32_t(5)); }); });
}
(void)({ const Value t13591 = c2_13147; invoke(t13591, NM(38), SITE(8820), nullptr, uint32_t(0)); });
return undefined;
}
// near13 32663
Value f884(Value X_13281, Value i_13255) { Globals& G = *now_; 
return ({ const Value t13946[] = {Value((num(X_13281) - num(get(i_13255, NM(77), SITE(9094)))))}; call(G.tarmac_1167, undefined, t13946, uint32_t(1)); });
}
Value w884(const Call& c) { (void)c; const Value i_13255 = c.fn->held_()[0]; return Value(f884(c[0], i_13255)); }
// function 33427
Value w969(const Call& c) { (void)c;   const Value v_13615 = c.fn->held_()[0]; const Value S37_13614 = c.fn->held_()[1];  Value a2_13617 = c[0]; Value i_13618 = c[1]; 
return ({ const Value t15122 = a2_13617; ({ const Value t15123[] = {({ Value t15124 = add(get(v_13615, NM(7), SITE(9725)), Value(1.0)); add(t15124, Value((num(i_13618) * 0.75))); }), Value(({ Value t15125 = get(v_13615, NM(109), SITE(9726)); (num(t15125) - (equal(get(get(S37_13614, NM(956), SITE(9727)), NM(56), SITE(9728)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(218), {Value(less(get(a2_13617, NM(158), SITE(9729)), Value(0.8), 0))})}; invoke(t15122, NM(945), SITE(9730), t15123, uint32_t(3)); }); });
}
// function 34189
static Sleeper g1111(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13891 = c[0]; 
Value a2_13892 = ({ const Value t16751 = S37_13891; ({ const Value t16752[] = {TX(762), TX(12)}; invoke(t16751, NM(947), SITE(10861), t16752, uint32_t(2)); }); }); Value b_13893 = ({ const Value t16753 = S37_13891; ({ const Value t16754[] = {TX(969), TX(9)}; invoke(t16753, NM(947), SITE(10862), t16754, uint32_t(2)); }); }); Value t_13894 = ({ const Value t16755 = S37_13891; ({ const Value t16756[] = {TX(1099), add(get(S37_13891, NM(7), SITE(10863)), Value(0.5)), add(get(S37_13891, NM(133), SITE(10864)), Value(0.03)), made(SHAPE(216), {TX(52)})}; invoke(t16755, NM(954), SITE(10865), t16756, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16757 = S37_13891; ({ const Value t16758[] = {({ const Value t16759 = a2_13892; ({ const Value t16760[] = {Value((num(get(S37_13891, NM(7), SITE(10866))) - 0.1)), get(S37_13891, NM(133), SITE(10867))}; invoke(t16759, NM(945), SITE(10868), t16760, uint32_t(2)); }); }), ({ const Value t16761 = b_13893; ({ const Value t16762[] = {add(get(S37_13891, NM(7), SITE(10869)), Value(0.5)), get(S37_13891, NM(133), SITE(10870))}; invoke(t16761, NM(945), SITE(10871), t16762, uint32_t(2)); }); })}; invoke(t16757, NM(285), SITE(10872), t16758, uint32_t(2)); }); })});
(void)({ const double t16763 = (-1.0); set(b_13893, NM(139), Value(t16763), SITE(10873)); t16763; });
(void)({ const Value t16765 = ({ const Value t16764 = TX(921); set(b_13893, NM(138), t16764, SITE(10874)); t16764; }); set(b_13893, NM(476), t16765, SITE(10875)); t16765; });
(void)({ const double t16766 = 1.0; set(a2_13892, NM(139), Value(t16766), SITE(10876)); t16766; });
{ double i_13895 = 0.0;
for (; (i_13895 < 4.0); (i_13895 = (i_13895 + 1.0))) {
{
(void)(co_await Each{({ const Value t16768 = S37_13891; ({ const Value t16769[] = {({ const Value t16770 = a2_13892; ({ const Value t16771[] = {TX(834), Value(5.0), made(SHAPE(118), {TX(826)})}; invoke(t16770, NM(949), SITE(10877), t16771, uint32_t(3)); }); }), ({ const Value t16772 = b_13893; ({ const Value t16773[] = {({ const Value t16774 = S37_13891; ({ const Value t16775[] = {TX(921), TX(1066)}; invoke(t16774, NM(946), SITE(10878), t16775, uint32_t(2)); }); }), Value(5.0), made(SHAPE(118), {TX(736)})}; invoke(t16772, NM(949), SITE(10879), t16773, uint32_t(3)); }); })}; invoke(t16768, NM(285), SITE(10880), t16769, uint32_t(2)); }); })});
}
} }
(void)({ const double t16776 = 0.0; set(b_13893, NM(476), Value(t16776), SITE(10881)); t16776; });
(void)({ const Value t16777 = S37_13891; ({ const Value t16778[] = {TX(1007), Value((-24.0)), b_13893}; invoke(t16777, NM(930), SITE(10882), t16778, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16779 = S37_13891; ({ const Value t16780[] = {({ const Value t16781 = a2_13892; ({ const Value t16782[] = {TX(861), Value(2.0)}; invoke(t16781, NM(949), SITE(10883), t16782, uint32_t(2)); }); }), ({ const Value t16783 = b_13893; ({ const Value t16784[] = {TX(202), Value(1.0)}; invoke(t16783, NM(949), SITE(10884), t16784, uint32_t(2)); }); })}; invoke(t16779, NM(285), SITE(10885), t16780, uint32_t(2)); }); })});
(void)({ const bool t16785 = true; set(t_13894, NM(955), Value(t16785), SITE(10886)); t16785; });
(void)(co_await Each{({ const Value t16786 = S37_13891; ({ const Value t16787[] = {({ const Value t16788 = a2_13892; ({ const Value t16789[] = {Value((-1.0))}; invoke(t16788, NM(951), SITE(10887), t16789, uint32_t(1)); }); }), ({ const Value t16790 = b_13893; ({ const Value t16791[] = {Value(1.0)}; invoke(t16790, NM(951), SITE(10888), t16791, uint32_t(1)); }); })}; invoke(t16786, NM(285), SITE(10889), t16787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1111(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1111(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34466
static Sleeper g1153(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13986 = c[0]; 
const Value t17398 = listOf(({ const Value t17397[] = {S37_13986, Value(function(w1154, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1290, undefined, t17397, uint32_t(3)); })); Value w_13987 = element(t17398, 0.0); Value m3_13988 = element(t17398, 1.0);
(void)(co_await Each{({ const Value t17399 = S37_13986; ({ const Value t17400[] = {({ const Value t17401 = w_13987; ({ const Value t17402[] = {add(get(S37_13986, NM(7), SITE(11248)), Value(0.5)), get(S37_13986, NM(133), SITE(11249))}; invoke(t17401, NM(945), SITE(11250), t17402, uint32_t(2)); }); }), ({ const Value t17403 = m3_13988; ({ const Value t17404[] = {Value((num(get(S37_13986, NM(7), SITE(11251))) - 0.5)), get(S37_13986, NM(133), SITE(11252))}; invoke(t17403, NM(945), SITE(11253), t17404, uint32_t(2)); }); })}; invoke(t17399, NM(285), SITE(11254), t17400, uint32_t(2)); }); })});
(void)({ const double t17405 = (-1.0); set(w_13987, NM(139), Value(t17405), SITE(11255)); t17405; });
(void)({ const double t17406 = 1.0; set(m3_13988, NM(139), Value(t17406), SITE(11256)); t17406; });
(void)(co_await Each{({ const Value t17407 = m3_13988; ({ const Value t17408[] = {TX(1044), Value(2.0)}; invoke(t17407, NM(949), SITE(11257), t17408, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17409 = S37_13986; ({ const Value t17410[] = {({ const Value t17411 = m3_13988; ({ const Value t17412[] = {TX(1170), Value(5.0), made(SHAPE(118), {TX(1098)})}; invoke(t17411, NM(949), SITE(11258), t17412, uint32_t(3)); }); }), ({ const Value t17413 = w_13987; ({ const Value t17414[] = {TX(983), Value(5.0)}; invoke(t17413, NM(949), SITE(11259), t17414, uint32_t(2)); }); })}; invoke(t17409, NM(285), SITE(11260), t17410, uint32_t(2)); }); })});
if (truthy(({ const Value t17415 = S37_13986; ({ const Value t17416[] = {Value(0.8)}; invoke(t17415, NM(236), SITE(11261), t17416, uint32_t(1)); }); }))) {
{
(void)({ const Value t17417 = S37_13986; ({ const Value t17418[] = {TX(836), Value((-16.0)), w_13987}; invoke(t17417, NM(930), SITE(11262), t17418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17419 = S37_13986; ({ const Value t17420[] = {({ const Value t17421 = m3_13988; ({ const Value t17422[] = {TX(836), Value(2.0)}; invoke(t17421, NM(949), SITE(11263), t17422, uint32_t(2)); }); }), ({ const Value t17423 = w_13987; ({ const Value t17424[] = {TX(1006), Value(2.0)}; invoke(t17423, NM(949), SITE(11264), t17424, uint32_t(2)); }); })}; invoke(t17419, NM(285), SITE(11265), t17420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17425 = w_13987; ({ const Value t17426[] = {Value((num(get(S37_13986, NM(7), SITE(11266))) - 0.1)), get(S37_13986, NM(133), SITE(11267)), made(SHAPE(218), {Value(true)})}; invoke(t17425, NM(945), SITE(11268), t17426, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17427 = S37_13986; ({ const Value t17428[] = {({ const Value t17429 = m3_13988; ({ const Value t17430[] = {TX(1171), Value(4.0)}; invoke(t17429, NM(949), SITE(11269), t17430, uint32_t(2)); }); }), ({ const Value t17431 = w_13987; ({ const Value t17432[] = {TX(1171), Value(4.0)}; invoke(t17431, NM(949), SITE(11270), t17432, uint32_t(2)); }); })}; invoke(t17427, NM(285), SITE(11271), t17428, uint32_t(2)); }); })});
(void)({ const Value t17433 = S37_13986; ({ const Value t17434[] = {TX(1021), Value((-18.0)), m3_13988}; invoke(t17433, NM(930), SITE(11272), t17434, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17435 = S37_13986; ({ const Value t17436[] = {({ const Value t17437 = w_13987; ({ const Value t17438[] = {Value(1.0)}; invoke(t17437, NM(951), SITE(11273), t17438, uint32_t(1)); }); }), ({ const Value t17439 = m3_13988; ({ const Value t17440[] = {Value(1.0)}; invoke(t17439, NM(951), SITE(11274), t17440, uint32_t(1)); }); })}; invoke(t17435, NM(285), SITE(11275), t17436, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t17441 = w_13987; ({ const Value t17442[] = {TX(837), Value(2.4)}; invoke(t17441, NM(949), SITE(11276), t17442, uint32_t(2)); }); })});
(void)({ const Value t17443 = S37_13986; ({ const Value t17444[] = {({ const Value t17445 = w_13987; ({ const Value t17446[] = {Value(1.0), made(SHAPE(207), {Value(1.9)})}; invoke(t17445, NM(951), SITE(11277), t17446, uint32_t(2)); }); })}; invoke(t17443, NM(332), SITE(11278), t17444, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17447 = m3_13988; ({ const Value t17448[] = {TX(1170), Value(3.0)}; invoke(t17447, NM(949), SITE(11279), t17448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17449 = m3_13988; ({ const Value t17450[] = {TX(921), Value(0.1)}; invoke(t17449, NM(949), SITE(11280), t17450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17451 = m3_13988; ({ const Value t17452[] = {TX(1172), Value(4.0)}; invoke(t17451, NM(949), SITE(11281), t17452, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17453 = m3_13988; ({ const Value t17454[] = {TX(729), Value(2.0)}; invoke(t17453, NM(949), SITE(11282), t17454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17455 = m3_13988; ({ const Value t17456[] = {Value(12.0)}; invoke(t17455, NM(377), SITE(11283), t17456, uint32_t(1)); }); })});
(void)({ const Value t17457 = TX(737); set(m3_13988, NM(57), t17457, SITE(11284)); t17457; });
(void)(co_await Each{({ const Value t17458 = m3_13988; ({ const Value t17459[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(737)})}; invoke(t17458, NM(949), SITE(11285), t17459, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17460 = m3_13988; ({ const Value t17461[] = {Value((-1.0))}; invoke(t17460, NM(951), SITE(11286), t17461, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34760
Value w1184(const Call& c) { (void)c;   const Value S37_14060 = c.fn->held_()[0];  Value a2_14069 = c[0]; 
return ({ const Value t18069 = a2_14069; ({ const Value t18070[] = {Value((-1.0)), made(SHAPE(218), {({ const Value t18071 = S37_14060; ({ const Value t18072[] = {Value(0.5)}; invoke(t18071, NM(236), SITE(11704), t18072, uint32_t(1)); }); })})}; invoke(t18069, NM(951), SITE(11705), t18070, uint32_t(2)); }); });
}
// function 34850
Value w1198(const Call& c) { (void)c;     Value a2_14106 = c[0]; 
return Value(({ const double t18405 = 0.0; set(a2_14106, NM(692), Value(t18405), SITE(11934)); t18405; }));
}
// function 35226
Value w1229(const Call& c) { (void)c;   const Value S37_14176 = c.fn->held_()[0]; const Value s2_14177 = c.fn->held_()[1];  Value a2_14183 = c[0]; Value i_14184 = c[1]; 
return ({ const Value t19084 = a2_14183; ({ const Value t19085[] = {({ Value t19086 = get(S37_14176, NM(7), SITE(12411)); add(t19086, Value((num(s2_14177) * (num(i_14184) * 0.9)))); }), get(S37_14176, NM(133), SITE(12412))}; invoke(t19084, NM(945), SITE(12413), t19085, uint32_t(2)); }); });
}
// function 35964
Value w1326(const Call& c) { (void)c;   const Value at15_14398 = c.fn->held_()[0]; const Value S37_14394 = c.fn->held_()[1];  Value a2_14399 = c[0]; Value i_14400 = c[1]; 
return ({ const Value t20519 = a2_14399; ({ const Value t20520[] = {add(at15_14398, Value(((num(i_14400) - 1.0) * 0.9))), ({ Value t20521 = get(S37_14394, NM(133), SITE(13356)); add(t20521, Value(((num(i_14400) - 1.0) * 0.14))); }), made(SHAPE(218), {Value(true)})}; invoke(t20519, NM(945), SITE(13357), t20520, uint32_t(3)); }); });
}
// function 36124
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14451 = c[0]; 
Value a2_14452 = ({ const Value t20839 = S37_14451; ({ const Value t20840[] = {({ const Value t20841 = S37_14451; ({ const Value t20842[] = {TX(39), TX(714), TX(943)}; invoke(t20841, NM(946), SITE(13572), t20842, uint32_t(3)); }); }), ({ const Value t20843 = S37_14451; ({ const Value t20844[] = {TX(12), TX(9)}; invoke(t20843, NM(946), SITE(13573), t20844, uint32_t(2)); }); })}; invoke(t20839, NM(947), SITE(13574), t20840, uint32_t(2)); }); });
(void)({ const Value t20845 = ({ 0.0; undefined; }); set(a2_14452, NM(57), t20845, SITE(13575)); t20845; });
(void)({ const Value t20846 = TX(1281); set(a2_14452, NM(684), t20846, SITE(13576)); t20846; });
(void)(co_await Each{({ const Value t20847 = a2_14452; ({ const Value t20848[] = {get(S37_14451, NM(7), SITE(13577)), get(S37_14451, NM(133), SITE(13578))}; invoke(t20847, NM(945), SITE(13579), t20848, uint32_t(2)); }); })});
Value e_14453 = ({ const Value t20849 = S37_14451; ({ const Value t20850[] = {TX(1282), add(get(S37_14451, NM(7), SITE(13580)), Value(0.75)), Value((num(get(S37_14451, NM(133), SITE(13581))) - 0.04)), made(SHAPE(283), {TX(2)})}; invoke(t20849, NM(954), SITE(13582), t20850, uint32_t(4)); }); }); Value s2_14454 = ({ const Value t20851 = S37_14451; ({ const Value t20852[] = {TX(1099), get(S37_14451, NM(7), SITE(13583)), add(get(S37_14451, NM(133), SITE(13584)), Value(0.03))}; invoke(t20851, NM(954), SITE(13585), t20852, uint32_t(3)); }); });
(void)({ const double t20853 = 1.0; set(a2_14452, NM(139), Value(t20853), SITE(13586)); t20853; });
(void)({ const Value t20854 = TX(921); set(a2_14452, NM(476), t20854, SITE(13587)); t20854; });
Value o_14455 = (truthy(({ const Value t20857 = S37_14451; ({ const Value t20858[] = {Value(0.6)}; invoke(t20857, NM(236), SITE(13589), t20858, uint32_t(1)); }); })) ? ({ const Value t20855 = S37_14451; ({ const Value t20856[] = {TX(727), TX(12)}; invoke(t20855, NM(947), SITE(13588), t20856, uint32_t(2)); }); }) : null);
if (truthy(o_14455)) {
(void)({ const Value t20859 = S37_14451; ({ const Value t20860[] = {({ const Value t20861 = Value(function(w1345, "", 0, {S37_14451, o_14455}, 0)); call(t20861, undefined, nullptr, uint32_t(0)); })}; invoke(t20859, NM(332), SITE(13590), t20860, uint32_t(1)); }); });
}
{ double i_14456 = 0.0;
for (; (i_14456 < 6.0); (i_14456 = (i_14456 + 1.0))) {
{
(void)(co_await Each{({ const Value t20863 = a2_14452; ({ const Value t20864[] = {TX(1066), ({ const Value t20865 = S37_14451; ({ const Value t20866[] = {Value(5.0), Value(8.0)}; invoke(t20865, NM(140), SITE(13591), t20866, uint32_t(2)); }); }), made(SHAPE(118), {TX(990)})}; invoke(t20863, NM(949), SITE(13592), t20864, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20867 = a2_14452; ({ const Value t20868[] = {TX(921), ({ const Value t20869 = S37_14451; ({ const Value t20870[] = {Value(2.0), Value(4.0)}; invoke(t20869, NM(140), SITE(13593), t20870, uint32_t(2)); }); })}; invoke(t20867, NM(949), SITE(13594), t20868, uint32_t(2)); }); })});
}
} }
(void)({ const double t20871 = 0.0; set(a2_14452, NM(476), Value(t20871), SITE(13595)); t20871; });
(void)(co_await Each{({ const Value t20872 = a2_14452; ({ const Value t20873[] = {TX(807), Value(3.0)}; invoke(t20872, NM(949), SITE(13596), t20873, uint32_t(2)); }); })});
(void)({ const bool t20875 = ({ const bool t20874 = true; set(s2_14454, NM(955), Value(t20874), SITE(13597)); t20874; }); set(e_14453, NM(955), Value(t20875), SITE(13598)); t20875; });
(void)(co_await Each{({ const Value t20876 = a2_14452; invoke(t20876, NM(951), SITE(13599), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38655
Value w1516(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_14997 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14999 = c.fn->held_()[1];  Value a2_15003 = c[0]; Value b_15004 = c[1]; 
return (({ Value t23975 = ({ Value t23971 = ({ const Value t23969[] = {Value((num(b_15004) - num(x2_14997->v)))}; call(G.abs6_1324, undefined, t23969, uint32_t(1)); }); add(t23971, Value((num(({ const Value t23970[] = {Value((num(b_15004) - num(X_14999)))}; call(G.abs6_1324, undefined, t23970, uint32_t(1)); })) * 0.5))); }); less(t23975, ({ Value t23974 = ({ const Value t23972[] = {Value((num(a2_15003) - num(x2_14997->v)))}; call(G.abs6_1324, undefined, t23972, uint32_t(1)); }); add(t23974, Value((num(({ const Value t23973[] = {Value((num(a2_15003) - num(X_14999)))}; call(G.abs6_1324, undefined, t23973, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_15004 : a2_15003);
}
// function 39888
Value w1531(const Call& c) { (void)c;   const Value K_15114 = c.fn->held_()[0];  Value a2_15118 = c[0]; 
return ({ const Value t24176 = K_15114; ({ const Value t24177[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_15118}; invoke(t24176, NM(248), SITE(15777), t24177, uint32_t(2)); }); });
}
// function 43674
Value w1611(const Call& c) { (void)c;   const double x02_15848 = num(c.fn->held_()[0]); const double x12_15849 = num(c.fn->held_()[1]); const double y02_15850 = num(c.fn->held_()[2]); const double y12_15851 = num(c.fn->held_()[3]);  const Value t25925 = listOf(c[0]); Value x_15869 = element(t25925, 0.0); Value y_15870 = element(t25925, 1.0); 
return Value((((less(x_15869, Value((x02_15848 - 7.0)), 1) && less(x_15869, Value((x12_15849 + 7.0)), 0)) && less(y_15870, Value((y02_15850 - 5.0)), 1)) && less(y_15870, Value((y12_15851 + 5.0)), 0)));
}
// spline 46072
Value f1620(Value p_15920, Value q2_15921, Value ring7_15922) { Globals& G = *now_; 
double n3_15923 = (num(lengthOf(q2_15921, SITE(17186))) - 1.0); Value h4_15924 = Value(array());
{ double i_15925 = 0.0;
for (; (i_15925 < n3_15923); (i_15925 = (i_15925 + 1.0))) {
(void)({ const Value t26036 = h4_15924; ({ const Value t26037[] = {Value(({ const double t26041 = Jpow(({ double t26040 = ({ Value t26038 = get(element(q2_15921, (i_15925 + 1.0)), NM(7), SITE(17187)); (num(t26038) - num(get(element(q2_15921, i_15925), NM(7), SITE(17188)))); }); Jhypot(t26040, ({ Value t26039 = get(element(q2_15921, (i_15925 + 1.0)), NM(8), SITE(17189)); (num(t26039) - num(get(element(q2_15921, i_15925), NM(8), SITE(17190)))); })); }), 0.7); truthy(t26041) ? t26041 : 0.000001; }))}; invoke(t26036, NM(2), SITE(17191), t26037, uint32_t(1)); }); });
} }
if (truthy(ring7_15922)) {
{
double k_15926 = Jmin(3.0, n3_15923); Value a2_15927 = Value(array());
{ double i_15928 = (-k_15926);
for (; (i_15928 <= (n3_15923 + k_15926)); (i_15928 = (i_15928 + 1.0))) {
(void)({ const Value t26043 = a2_15927; ({ const Value t26044[] = {element(q2_15921, Jmod((i_15928 + (n3_15923 * 4.0)), n3_15923))}; invoke(t26043, NM(2), SITE(17192), t26044, uint32_t(1)); }); });
} }
(void)({ const Value t26045 = G.spline_6454; ({ const Value t26046[] = {p_15920, a2_15927, Value(k_15926), Value((n3_15923 + k_15926))}; invoke(t26045, NM(388), SITE(17193), t26046, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t26047 = G.spline_6454; ({ const Value t26048[] = {p_15920, q2_15921, Value(0.0), Value(n3_15923), h4_15924}; invoke(t26047, NM(388), SITE(17194), t26048, uint32_t(5)); }); });
return undefined;
}
Value w1620(const Call& c) { (void)c;  return Value(f1620(c[0], c[1], c[2])); }
// function 46150
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15941 = c.fn->held_()[0];  Value t_15977 = c[0]; 
if (equal(element(t_15977, 0.0), TX(1446))) {
{
const Value t26137 = listOf(({ const Value t26135 = ({ const Value t26133 = t_15977; ({ const Value t26134[] = {Value(1.0)}; invoke(t26133, NM(226), SITE(17273), t26134, uint32_t(1)); }); }); ({ const Value t26136[] = {TX(1)}; invoke(t26135, NM(20), SITE(17274), t26136, uint32_t(1)); }); })); Value n3_15984 = element(t26137, 0.0); Value R4_15985 = element(t26137, 1.0); Value a2_15986 = element(t26137, 2.0); Value b_15987 = element(t26137, 3.0); Value t26138 = element(t26137, 4.0); if (t26138.undef()) t26138 = Value(0.0); Value dx_15988 = t26138; Value t26139 = element(t26137, 5.0); if (t26139.undef()) t26139 = Value(0.0); Value dy_15989 = t26139; Value c3_15990 = element(ax2_15941, (equal(n3_15984, TX(1400)) ? (num(lengthOf(ax2_15941, SITE(17275))) - 1.0) : (equal(n3_15984, TX(1447)) ? 1.0 : 0.0)));
return made(SHAPE(323), {Value(1.0), Value(({ double t26140 = (num(get(c3_15990, NM(7), SITE(17276))) * 100.0); (t26140 + num(dx_15988)); })), Value(({ double t26141 = (num(get(c3_15990, NM(152), SITE(17277))) * 100.0); (t26141 + num(dy_15989)); })), Value(num(R4_15985)), Value(num(a2_15986)), Value(num(b_15987))});
}
}
Value e_15978 = ({ const Value t26142 = t_15977; ({ const Value t26143[] = {TX(1448)}; invoke(t26142, NM(372), SITE(17278), t26143, uint32_t(1)); }); }); Value on13_15979 = ({ const Value t26144 = t_15977; ({ const Value t26145[] = {TX(1449)}; invoke(t26144, NM(1089), SITE(17279), t26145, uint32_t(1)); }); }); Value c2_15980 = ({ const Value t26149 = ({ const Value t26148 = ({ const Value t26146 = t_15977; ({ const Value t26147[] = {TX(1450)}; invoke(t26146, NM(1089), SITE(17280), t26147, uint32_t(1)); }); }); truthy(t26148) ? t26148 : Value(less(e_15978, Value(0.0), 1)); }); truthy(t26149) ? t26149 : on13_15979; }); const Value t26155 = listOf(({ const Value t26150[] = {(less(e_15978, Value(0.0), 1) ? ({ const Value t26151 = t_15977; ({ const Value t26152[] = {Value(0.0), e_15978}; invoke(t26151, NM(226), SITE(17281), t26152, uint32_t(2)); }); }) : (truthy(c2_15980) ? ({ const Value t26153 = t_15977; ({ const Value t26154[] = {Value(0.0), Value((-1.0))}; invoke(t26153, NM(226), SITE(17282), t26154, uint32_t(2)); }); }) : t_15977))}; call(G.num3_1477, undefined, t26150, uint32_t(1)); })); Value x_15981 = element(t26155, 0.0); Value y_15982 = element(t26155, 1.0); Value r_15983 = element(t26155, 2.0);
return made(SHAPE(324), {x_15981, y_15982, r_15983, on13_15979, Value((less(e_15978, Value(0.0), 1) ? num(({ const Value t26156 = t_15977; ({ const Value t26157[] = {add(e_15978, Value(1.0)), Value((-1.0))}; invoke(t26156, NM(226), SITE(17283), t26157, uint32_t(2)); }); })) : 0.0)), ({ const Value t26158 = c2_15980; truthy(t26158) ? t26158 : Value(less(r_15983, Value(0.0), 1)); })});
}
// function 46617
Value w1674(const Call& c) { (void)c;     Value t_16313 = c[0]; 
return ({ const Value t26754 = t_16313; ({ const Value t26755[] = {TX(1441)}; invoke(t26754, NM(20), SITE(17639), t26755, uint32_t(1)); }); });
}
// crease 46945
Value f1706(Value q2_16494, double al_16495, Value lit7_16375, Value ctx_16340, Value lum2_16361, double u_16366, Value base10_16368, Value topL_16371, Value footL_16372, Value fill_16360, Value d_16347) { 
if ((!truthy(q2_16494) || !truthy(lengthOf(lit7_16375, SITE(18150))))) {
return undefined;
}
(void)({ const Value t27314 = TX(1550); set(ctx_16340, NM(173), t27314, SITE(18151)); t27314; });
(void)f1687(Value(1.0), Value((al_16495 * 0.8)), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27315 = ctx_16340; ({ const Value t27316[] = {q2_16494}; invoke(t27315, NM(178), SITE(18152), t27316, uint32_t(1)); }); });
(void)f1704(q2_16494, 0.9, (al_16495 * (less(lum2_16361, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit7_16375, ctx_16340, u_16366, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347, base10_16368);
return undefined;
}
// laced 47180
Value f1717(Value sp_16548, Value m3_16549, double l_16550, Value blur3_16551, Value ctx_16340, Value tone3_16358, Value base10_16368, Value o_16345, Value roll4_16367, Value dir_16349) { Globals& G = *now_; 
double q2_16552 = (num(get(sp_16548, NM(1099), SITE(18388))) - 0.03);
(void)({ const Value t27573 = base10_16368; set(ctx_16340, NM(45), t27573, SITE(18389)); t27573; });
(void)f1718(0.0, 1.0, ({ const Value t27574[] = {TX(1585)}; call(tone3_16358, undefined, t27574, uint32_t(1)); }), ctx_16340);
(void)f1718(0.0, 0.5, ({ const Value t27575[] = {TX(1586)}; call(tone3_16358, undefined, t27575, uint32_t(1)); }), ctx_16340);
if (less(blur3_16551, Value(1.0), 0)) {
for (Walk t27576(listed({listed({Value(0.034), TX(1587), Value(0.7)}), listed({Value(0.021), ({ const Value t27578[] = {m3_16549, TX(1545), Value(0.3)}; call(G.mix5_1500, undefined, t27578, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t27579[] = {m3_16549, TX(288), Value(0.5)}; call(G.mix5_1500, undefined, t27579, uint32_t(3)); }), Value(1.0)})})); t27576.next();) { const Value t27577 = listOf(t27576.now()); Value w_16564 = element(t27577, 0.0); Value h4_16565 = element(t27577, 1.0); Value v_16566 = element(t27577, 2.0);
{
(void)({ const double t27580 = Jmax(num(w_16564), (less(w_16564, Value(0.03), 1) ? 0.0 : (0.5 * l_16550))); set(ctx_16340, NM(177), Value(t27580), SITE(18390)); t27580; });
(void)({ const Value t27582 = ({ const Value t27581[] = {h4_16565}; call(tone3_16358, undefined, t27581, uint32_t(1)); }); set(ctx_16340, NM(173), t27582, SITE(18391)); t27582; });
(void)({ const double t27584 = ({ double t27583 = (num(base10_16368) * num(v_16566)); (t27583 * (1.0 - (0.85 * num(blur3_16551)))); }); set(ctx_16340, NM(45), Value(t27584), SITE(18392)); t27584; });
(void)({ const Value t27585 = ctx_16340; ({ const Value t27586[] = {element(sp_16548, 0.0)}; invoke(t27585, NM(178), SITE(18393), t27586, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_16551)) {
{
(void)({ const double t27587 = ((num(base10_16368) * 0.34) * num(blur3_16551)); set(ctx_16340, NM(45), Value(t27587), SITE(18394)); t27587; });
(void)f1718(0.16, q2_16552, ({ const Value t27588[] = {m3_16549}; call(tone3_16358, undefined, t27588, uint32_t(1)); }), ctx_16340);
}
}
(void)({ const Value t27589 = base10_16368; set(ctx_16340, NM(45), t27589, SITE(18395)); t27589; });
(void)f1718(q2_16552, 1.0, f1719(q2_16552, 1.0, listed({listed({Value(0.0), ({ const Value t27590[] = {m3_16549, TX(1545), Value(0.6)}; call(G.mix5_1500, undefined, t27590, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t27591[] = {m3_16549, TX(1545), Value(0.25)}; call(G.mix5_1500, undefined, t27591, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t27592[] = {m3_16549, TX(288), Value(0.12)}; call(G.mix5_1500, undefined, t27592, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t27593[] = {m3_16549, TX(1545), Value(0.34)}; call(G.mix5_1500, undefined, t27593, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t27594[] = {m3_16549, TX(288), Value(0.6)}; call(G.mix5_1500, undefined, t27594, uint32_t(3)); })}), listed({Value(0.9), m3_16549}), listed({Value(1.0), ({ const Value t27595[] = {m3_16549, TX(1545), Value(0.55)}; call(G.mix5_1500, undefined, t27595, uint32_t(3)); })})}), ctx_16340, tone3_16358), ctx_16340);
if (truthy(({ const Value t27596 = get(o_16345, NM(1064), SITE(18396)); !truthy(t27596) ? t27596 : get(ctx_16340, NM(1148), SITE(18397)); }))) {
(void)f1718(q2_16552, 1.0, f1716((num(roll4_16367) * num(dir_16349)), 0.7, ctx_16340), ctx_16340);
}
(void)f1718(0.0, 0.17, f1719(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t27597[] = {m3_16549, TX(288), Value(0.4)}; call(G.mix5_1500, undefined, t27597, uint32_t(3)); })}), listed({Value(0.6), m3_16549}), listed({Value(1.0), ({ const Value t27598[] = {m3_16549, TX(1545), Value(0.55)}; call(G.mix5_1500, undefined, t27598, uint32_t(3)); })})}), ctx_16340, tone3_16358), ctx_16340);
(void)({ const Value t27599 = ctx_16340; invoke(t27599, NM(174), SITE(18398), nullptr, uint32_t(0)); });
for (Walk t27600(listed({Value(1.0), Value((-1.0))})); t27600.next();) { Value s2_16567 = t27600.now();
{
(void)({ const Value t27601 = ctx_16340; ({ const Value t27602[] = {Value(0.0), Value((0.085 * num(s2_16567)))}; invoke(t27601, NM(181), SITE(18399), t27602, uint32_t(2)); }); });
(void)({ const Value t27603 = ctx_16340; ({ const Value t27604[] = {Value((0.2 * num(s2_16567))), Value((0.1 * num(s2_16567))), Value((0.33 * num(s2_16567))), Value((0.055 * num(s2_16567)))}; invoke(t27603, NM(227), SITE(18400), t27604, uint32_t(4)); }); });
(void)({ const Value t27605 = ctx_16340; ({ const Value t27606[] = {Value((0.36 * num(s2_16567))), Value(0.0), Value((0.3 * num(s2_16567))), Value(((-0.03) * num(s2_16567)))}; invoke(t27605, NM(227), SITE(18401), t27606, uint32_t(4)); }); });
(void)({ const Value t27607 = ctx_16340; ({ const Value t27608[] = {Value((0.16 * num(s2_16567))), Value(((-0.02) * num(s2_16567))), Value(0.0), Value(((-0.085) * num(s2_16567)))}; invoke(t27607, NM(227), SITE(18402), t27608, uint32_t(4)); }); });
}
}
(void)({ const Value t27611 = ({ const Value t27609[] = {({ const Value t27610[] = {m3_16549, TX(288), Value(0.35)}; call(G.mix5_1500, undefined, t27610, uint32_t(3)); })}; call(tone3_16358, undefined, t27609, uint32_t(1)); }); set(ctx_16340, NM(25), t27611, SITE(18403)); t27611; });
(void)({ const double t27612 = (num(base10_16368) * (1.0 - (0.8 * num(blur3_16551)))); set(ctx_16340, NM(45), Value(t27612), SITE(18404)); t27612; });
(void)({ const Value t27613 = ctx_16340; invoke(t27613, NM(176), SITE(18405), nullptr, uint32_t(0)); });
(void)({ const double t27614 = (0.7 * l_16550); set(ctx_16340, NM(177), Value(t27614), SITE(18406)); t27614; });
(void)({ const Value t27615 = TX(1588); set(ctx_16340, NM(173), t27615, SITE(18407)); t27615; });
(void)({ const Value t27616 = ctx_16340; invoke(t27616, NM(178), SITE(18408), nullptr, uint32_t(0)); });
(void)({ const Value t27617 = base10_16368; set(ctx_16340, NM(45), t27617, SITE(18409)); t27617; });
(void)f1718(0.0, 0.08, f1719(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t27618[] = {m3_16549, TX(288), Value(0.7)}; call(G.mix5_1500, undefined, t27618, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t27619[] = {m3_16549, TX(1545), Value(0.2)}; call(G.mix5_1500, undefined, t27619, uint32_t(3)); })})}), ctx_16340, tone3_16358), ctx_16340);
return undefined;
}
// h4 50293
Value f1786(double q2_17537, Value H6_17406, Value r_17500, double I2_17516) { Globals& G = *now_; 
return ({ const Value t29741[] = {get(H6_17406, NM(131), SITE(19542)), Value(((3200.0 + (num(get(r_17500, NM(1213), SITE(19543))) * 16.0)) + q2_17537)), Value(I2_17516)}; call(G.hash_228, undefined, t29741, uint32_t(3)); });
}
// function 50318
Value w1789(const Call& c) { (void)c;   const Value z_17505 = c.fn->held_()[0]; const Value f3_17398 = c.fn->held_()[1]; const Value dz_17399 = c.fn->held_()[2]; const Value r_17500 = c.fn->held_()[3]; const double id_17524 = num(c.fn->held_()[4]); const double seed2_17525 = num(c.fn->held_()[5]); const Value stay_17412 = c.fn->held_()[6]; const Value X_17522 = c.fn->held_()[7]; const double m3_17506 = num(c.fn->held_()[8]); const Value carX_17405 = c.fn->held_()[9]; const double at15_17519 = num(c.fn->held_()[10]); const double dr_17510 = num(c.fn->held_()[11]); const Value s2_17400 = c.fn->held_()[12]; const double come_17523 = num(c.fn->held_()[13]); const Value yh_17397 = c.fn->held_()[14]; const Value box10_17394 = c.fn->held_()[15]; const double soon2_17417 = num(c.fn->held_()[16]); const Value right_17395 = c.fn->held_()[17]; const Value here3_17403 = c.fn->held_()[18]; const double clear2_17410 = num(c.fn->held_()[19]); const Value L3_17393 = c.fn->held_()[20]; const Value H6_17406 = c.fn->held_()[21]; const Value K_17391 = c.fn->held_()[22]; const Value cx_17408 = c.fn->held_()[23]; const Value rain2_17411 = c.fn->held_()[24]; Box* SPOT2_17426 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17421 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17402 = c.fn->held_()[27]; const Value c2_17392 = c.fn->held_()[28];  Value q2_17544 = c[0]; Value n3_17545 = c[1]; 
if (less(element(q2_17544, 2.0), Value(0.0), 2)) {
(void)f1787(q2_17544, n3_17545, z_17505, f3_17398, dz_17399, r_17500, id_17524, seed2_17525, stay_17412, X_17522, m3_17506, carX_17405, at15_17519, dr_17510, s2_17400, come_17523, yh_17397, box10_17394, soon2_17417, right_17395, here3_17403, clear2_17410, L3_17393, H6_17406, K_17391, cx_17408, rain2_17411, SPOT2_17426, drawn2_17421, time_17402, c2_17392);
}
return undefined;
}
// function 55072
Value w1910(const Call& c) { (void)c;   const Value z_18416 = c.fn->held_()[0]; const Value e_18415 = c.fn->held_()[1];  Value X_18418 = c[0]; 
return add(add(({ const Value t31372[] = {X_18418}; call(z_18416, undefined, t31372, uint32_t(1)); }), e_18415), Value(0.3));
}
// ends4 55102
double f1916(Value X_18475, double w_18476, Value t_18443) { 
return Jmin(1.0, Jmax(0.0, (({ double t31520 = (num(X_18475) - num(get(t_18443, NM(120), SITE(20623)))); Jmin(t31520, (num(get(t_18443, NM(121), SITE(20624))) - num(X_18475))); }) / w_18476)));
}
// function 55131
Value w1920(const Call& c) { (void)c;   const Value z_18490 = c.fn->held_()[0]; const Value noise4_18458 = c.fn->held_()[1]; const Value sd_18462 = c.fn->held_()[2];  Value X_18491 = c[0]; 
return Value(({ double t31526 = (num(z_18490) - 0.2); (t31526 - (0.1 * num(({ const Value t31525[] = {sd_18462, Value((1754.0 + double(i32(num(z_18490)) | i32(0.0)))), Value((num(X_18491) / 5.0))}; call(noise4_18458, undefined, t31525, uint32_t(3)); })))); }));
}
// beams 56289
Value f2025(Value K_19248, double wood4_19249) { Globals& G = *now_; 
const Value t32847 = K_19248; needObject(t32847); Value c2_19250 = get(t32847, NM(154), SITE(21212)); Value css12_19251 = get(t32847, NM(248), SITE(21213)); Value L3_19252 = get(t32847, NM(186), SITE(21214)); Value here3_19253 = get(t32847, NM(145), SITE(21215)); Value PX_19254 = get(t32847, NM(311), SITE(21216)); Value PY_19255 = get(t32847, NM(312), SITE(21217)); Value s2_19256 = get(t32847, NM(77), SITE(21218)); Value f3_19257 = get(t32847, NM(196), SITE(21219)); Value dz_19258 = get(t32847, NM(300), SITE(21220)); Value box10_19259 = get(t32847, NM(107), SITE(21221)); Value right_19260 = get(t32847, NM(315), SITE(21222)); Value world_19261 = get(t32847, NM(144), SITE(21223)); double thick_19262 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_19253, NM(199), SITE(21224))))) * 260.0))); double a2_19263 = ({ double t32858 = ({ double t32856 = ({ double t32854 = ({ double t32851 = ({ double t32849 = (wood4_19249 * num(get(L3_19252, NM(297), SITE(21225)))); (t32849 * num(({ const Value t32848[] = {get(L3_19252, NM(339), SITE(21226)), Value((-0.2)), Value(3.5)}; call(G.ease_227, undefined, t32848, uint32_t(3)); }))); }); (t32851 * (1.0 - num(({ const Value t32850[] = {get(L3_19252, NM(339), SITE(21227)), Value(26.0), Value(42.0)}; call(G.ease_227, undefined, t32850, uint32_t(3)); })))); }); (t32854 * num(({ const Value t32852[] = {Value((((thick_19262 - 0.03) * 2.2) + (0.5 * num(({ const Value t32853 = get(K_19248, NM(1352), SITE(21228)); truthy(t32853) ? t32853 : Value(0.0); })))))}; call(G.clamp4_224, undefined, t32852, uint32_t(1)); }))); }); (t32856 * (1.0 - num(({ const Value t32855[] = {get(L3_19252, NM(1175), SITE(21229)), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t32855, uint32_t(3)); })))); }); (t32858 * (1.0 - num(({ const Value t32857[] = {get(K_19248, NM(182), SITE(21230)), Value(45.0), Value(80.0)}; call(G.ease_227, undefined, t32857, uint32_t(3)); })))); });
if ((a2_19263 < 0.02)) {
return undefined;
}
if (truthy(get(K_19248, NM(1308), SITE(21231)))) {
return undefined;
}
Value V4_19264 = f2024(K_19248); double z_19265 = 64.0; Value Z6_19266 = add(Value(z_19265), dz_19258); double m3_19267 = (num(f3_19257) / num(Z6_19266)); double G17_19268 = 13.0; double i0_19269 = (std::floor(((num(s2_19256) - (({ Value t32860 = ({ const Value t32859[] = {s2_19256, Value(z_19265)}; call(PX_19254, undefined, t32859, uint32_t(2)); }); (num(t32860) - num(get(box10_19259, NM(7), SITE(21232)))); }) / m3_19267)) / G17_19268)) - 9.0); double i1_19270 = (std::ceil((num(add(s2_19256, Value(((num(right_19260) - num(({ const Value t32861[] = {s2_19256, Value(z_19265)}; call(PX_19254, undefined, t32861, uint32_t(2)); }))) / m3_19267)))) / G17_19268)) + 9.0); double si_19271 = std::sin(Jmax(num(get(V4_19264, NM(339), SITE(21233))), 0.02)); bool toward2_19272 = less(get(V4_19264, NM(945), SITE(21234)), Value(0.0), 1); double wide4_19273 = ((num(right_19260) - num(get(box10_19259, NM(7), SITE(21235)))) * 0.75);
{ double i_19274 = i0_19269;
for (; (i_19274 <= i1_19270); (i_19274 = (i_19274 + 1.0))) {
{
Value r_19275 = ({ const Value t32863[] = {get(world_19261, NM(131), SITE(21236)), Value(891.0), Value(i_19274)}; call(G.hash_228, undefined, t32863, uint32_t(3)); });
if (less(r_19275, Value(0.62), 1)) {
continue;
}
double X_19276 = (num(({ double t32865 = i_19274; add(Value(t32865), ({ const Value t32864[] = {get(world_19261, NM(131), SITE(21237)), Value(892.0), Value(i_19274)}; call(G.hash_228, undefined, t32864, uint32_t(3)); })); })) * G17_19268); double high4_19277 = (4.0 + (6.0 * num(({ const Value t32866[] = {get(world_19261, NM(131), SITE(21238)), Value(893.0), Value(i_19274)}; call(G.hash_228, undefined, t32866, uint32_t(3)); }))));
if (less(({ Value t32868; t32868 = ({ const Value t32869 = get(K_19248, NM(78), SITE(21239)); if (t32869.none()) goto L32867; const Value t32870 = get(t32869, NM(321), SITE(21240)); if (t32870.none()) goto L32867; ({ const Value t32871[] = {Value(X_19276), Value(z_19265)}; call(t32870, t32869, t32871, uint32_t(2)); }); }); L32867: t32868; }), Value(3.0), 1)) {
continue;
}
Value x02_19278 = ({ const Value t32872[] = {Value(X_19276), Value(z_19265)}; call(PX_19254, undefined, t32872, uint32_t(2)); }); Value y02_19279 = ({ const Value t32873[] = {add(({ const Value t32874 = world_19261; ({ const Value t32875[] = {Value(X_19276)}; invoke(t32874, NM(40), SITE(21241), t32875, uint32_t(1)); }); }), Value(high4_19277)), Value(z_19265)}; call(PY_19255, undefined, t32873, uint32_t(2)); }); double t_19280 = Jmin(Jmin((high4_19277 / si_19271), 75.0), (toward2_19272 ? ({ double t32876 = (num(Z6_19266) - 24.0); (t32876 / num(get(V4_19264, NM(945), SITE(21242)))); }) : 75.0)); double k_19281 = (num(Z6_19266) / (num(Z6_19266) - (t_19280 * num(get(V4_19264, NM(945), SITE(21243)))))); Value x12_19282 = ({ Value t32877 = get(V4_19264, NM(7), SITE(21244)); add(t32877, Value(((num(x02_19278) - num(get(V4_19264, NM(7), SITE(21245)))) * k_19281))); }); Value y12_19283 = ({ Value t32878 = get(V4_19264, NM(8), SITE(21246)); add(t32878, Value(((num(y02_19279) - num(get(V4_19264, NM(8), SITE(21247)))) * k_19281))); }); double w_19284 = ((0.5 + (1.9 * num(r_19275))) * m3_19267);
if (((Jmax(num(x02_19278), num(x12_19282)) < (num(get(box10_19259, NM(7), SITE(21248))) - 40.0)) || less(Value(Jmin(num(x02_19278), num(x12_19282))), add(right_19260, Value(40.0)), 1))) {
continue;
}
double dx_19285 = (num(x12_19282) - num(x02_19278)); double dy_19286 = (num(y12_19283) - num(y02_19279)); double len2_19287 = Jhypot(dx_19285, dy_19286);
if ((len2_19287 < 6.0)) {
continue;
}
double nx_19288 = ((-dy_19286) / len2_19287); double ny_19289 = (dx_19285 / len2_19287); double far7_19290 = (({ double t32879 = (num(x02_19278) - num(get(V4_19264, NM(7), SITE(21249)))); Jhypot(t32879, (num(y02_19279) - num(get(V4_19264, NM(8), SITE(21250))))); }) / wide4_19273); double al_19291 = (a2_19263 * (toward2_19272 ? (0.35 + (0.65 * std::exp(((-far7_19290) * far7_19290)))) : 0.3)); Value g_19292 = ({ const Value t32880 = c2_19250; ({ const Value t32881[] = {x02_19278, y02_19279, x12_19282, y12_19283}; invoke(t32880, NM(280), SITE(21251), t32881, uint32_t(4)); }); });
for (Walk t32882(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t32882.next();) { const Value t32883 = listOf(t32882.now()); Value u_19293 = element(t32883, 0.0); Value q2_19294 = element(t32883, 1.0);
(void)({ const Value t32884 = g_19292; ({ const Value t32885[] = {u_19293, ({ const Value t32886[] = {get(L3_19252, NM(246), SITE(21252)), Value((num(q2_19294) * al_19291))}; call(css12_19251, undefined, t32886, uint32_t(2)); })}; invoke(t32884, NM(43), SITE(21253), t32885, uint32_t(2)); }); });
}
(void)({ const Value t32887 = g_19292; set(c2_19250, NM(25), t32887, SITE(21254)); t32887; });
for (Walk t32888(listed({Value(1.0), Value(0.55)})); t32888.next();) { Value e_19295 = t32888.now();
{
double p_19296 = (w_19284 * num(e_19295)); double q2_19297 = (p_19296 * k_19281);
(void)({ const Value t32889 = c2_19250; invoke(t32889, NM(174), SITE(21255), nullptr, uint32_t(0)); });
(void)({ const Value t32890 = c2_19250; ({ const Value t32891[] = {Value((num(x02_19278) - (nx_19288 * p_19296))), Value((num(y02_19279) - (ny_19289 * p_19296)))}; invoke(t32890, NM(181), SITE(21256), t32891, uint32_t(2)); }); });
(void)({ const Value t32892 = c2_19250; ({ const Value t32893[] = {add(x02_19278, Value((nx_19288 * p_19296))), add(y02_19279, Value((ny_19289 * p_19296)))}; invoke(t32892, NM(180), SITE(21257), t32893, uint32_t(2)); }); });
(void)({ const Value t32894 = c2_19250; ({ const Value t32895[] = {add(x12_19282, Value((nx_19288 * q2_19297))), add(y12_19283, Value((ny_19289 * q2_19297)))}; invoke(t32894, NM(180), SITE(21258), t32895, uint32_t(2)); }); });
(void)({ const Value t32896 = c2_19250; ({ const Value t32897[] = {Value((num(x12_19282) - (nx_19288 * q2_19297))), Value((num(y12_19283) - (ny_19289 * q2_19297)))}; invoke(t32896, NM(180), SITE(21259), t32897, uint32_t(2)); }); });
(void)({ const Value t32898 = c2_19250; invoke(t32898, NM(179), SITE(21260), nullptr, uint32_t(0)); });
(void)({ const Value t32899 = c2_19250; invoke(t32899, NM(176), SITE(21261), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// in_ 58565
Value f2114(double u_20290, Value at__20256, Value n3_20234, Value E2_20243, Box* land2_19400, Value b_20239, double turn6_20247, Box* f3_19403, Box* dz_19395, Box* WX_19440, Value FRONT3_19525) { Globals& G = *now_; 
Value p__20291 = f2113(Value(u_20290), n3_20234, E2_20243, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525);
return ({ const Value t35757 = p__20291; !truthy(t35757) ? t35757 : ({ const Value t35755 = get(G.ROCK_1884, NM(198), SITE(23033)); ({ const Value t35756[] = {Value(function(w2115, "", 1, {p__20291}, 2))}; invoke(t35755, NM(55), SITE(23034), t35756, uint32_t(1)); }); }); });
}
// sag 59524
Value f2177(Value A4_20796, Value B14_20797, double d_20798, double u_20799, double m3_20667) { 
double q2_20800 = (1.0 - u_20799); double e_20801 = ((num(({ Value t37300 = element(A4_20796, 1.0); add(t37300, element(B14_20797, 1.0)); })) / 2.0) + (d_20798 * m3_20667));
return listed({({ Value t37302 = element(A4_20796, 0.0); add(t37302, Value((({ Value t37301 = element(B14_20797, 0.0); (num(t37301) - num(element(A4_20796, 0.0))); }) * u_20799))); }), Value(({ double t37303 = (((q2_20800 * q2_20800) * num(element(A4_20796, 1.0))) + (((2.0 * q2_20800) * u_20799) * e_20801)); (t37303 + ((u_20799 * u_20799) * num(element(B14_20797, 1.0)))); }))});
}
// animal 59893
Value f2202(Value k2_20983, Value X_20984, Value z_20985, Value o_20986, Box* note2_19487, Box* c2_19382, Box* PX_19418, Value box10_19383, Box* right_19417, Box* f3_19403, Box* dz_19395, Box* PY_19419, Value world_19384, Box* land2_19400, Box* tone3_19482, Box* L3_19439, Box* airy2_19480, Box* time_19397, Box* line8_19478, Box* WX_19440, Box* here3_19410, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* white2_19433, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
if (truthy(note2_19487->v)) {
return ({ ({ const Value t37785 = note2_19487->v; ({ const Value t37786[] = {listed({k2_20983, X_20984, z_20985, o_20986, get(c2_19382->v, NM(45), SITE(24235))})}; invoke(t37785, NM(2), SITE(24236), t37786, uint32_t(1)); }); }); undefined; });
}
Value x_20987 = f2318(X_20984, z_20985, carX_19413, s2_19405, f3_19403, dz_19395);
if ((less(x_20987, Value((num(get(box10_19383, NM(7), SITE(24237))) - 40.0)), 0) || less(x_20987, add(right_19417->v, Value(40.0)), 1))) {
return undefined;
}
double m3_20988 = ({ double t37787 = (num(f3_19403->v) / num(add(z_20985, dz_19395->v))); (t37787 * num(get(G.FINE_1021, NM(250), SITE(24238)))); }); Value y_20989 = ({ const Value t37793 = get(o_20986, NM(8), SITE(24239)); !t37793.none() ? t37793 : Value(({ double t37792 = f2319((less(z_20985, Value(52.0), 0) ? ({ const Value t37788 = world_19384; ({ const Value t37789[] = {X_20984}; invoke(t37788, NM(40), SITE(24240), t37789, uint32_t(1)); }); }) : ({ const Value t37790 = land2_19400->v; ({ const Value t37791[] = {X_20984, z_20985}; invoke(t37790, NM(53), SITE(24241), t37791, uint32_t(2)); }); })), z_20985, yh_19415, H0_19412, f3_19403, dz_19395); (t37792 + (less(z_20985, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_20990 = Value(function(w2203, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_19482), 0), z_20985, Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)); double far7_20991 = f2337(z_20985, st4_19385, here3_19410); Value B14_20992 = ({ const Value t37797 = ({ Value t37795; t37795 = ({ const Value t37796 = get(get(world_19384, NM(78), SITE(24242)), NM(1044), SITE(24243)); if (t37796.none()) goto L37794; element(t37796, k2_20983); }); L37794: t37795; }); truthy(t37797) ? t37797 : element(G.BEASTS_1110, k2_20983); });
if (less(get(L3_19439->v, NM(277), SITE(24244)), Value(0.05), 1)) {
{
(void)({ Value t37800 = c2_19382->v; ({ const Value t37799 = ({ const Value t37798[] = {G.BLACK7_1892, Value((0.28 * num(get(L3_19439->v, NM(277), SITE(24245)))))}; call(G.css2_1813, undefined, t37798, uint32_t(2)); }); set(t37800, NM(25), t37799, SITE(24246)); t37799; }); });
(void)({ const Value t37801 = c2_19382->v; invoke(t37801, NM(174), SITE(24247), nullptr, uint32_t(0)); });
(void)({ const Value t37802 = c2_19382->v; ({ const Value t37803[] = {x_20987, y_20989, Value((({ Value t37806 = ({ const Value t37804 = get(B14_20992, NM(314), SITE(24248)); truthy(t37804) ? t37804 : Value((less(get(B14_20992, NM(444), SITE(24249)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t37806) * num(({ const Value t37805 = get(o_20986, NM(158), SITE(24250)); truthy(t37805) ? t37805 : Value(1.0); }))); }) * m3_20988)), Value(Jmax(0.9, (0.09 * m3_20988))), Value(0.0), Value(0.0), Value(G.TAU34_1876)}; invoke(t37802, NM(175), SITE(24251), t37803, uint32_t(7)); }); });
(void)({ const Value t37807 = c2_19382->v; invoke(t37807, NM(176), SITE(24252), nullptr, uint32_t(0)); });
}
}
Value g_20993 = (less(z_20985, Value(52.0), 0) ? Value(0.0) : ({ const Value t37808[] = {Value((({ Value t37813 = ({ const Value t37809 = land2_19400->v; ({ const Value t37810[] = {add(X_20984, Value(1.5)), z_20985}; invoke(t37809, NM(53), SITE(24253), t37810, uint32_t(2)); }); }); (num(t37813) - num(({ const Value t37811 = land2_19400->v; ({ const Value t37812[] = {Value((num(X_20984) - 1.5)), z_20985}; invoke(t37811, NM(53), SITE(24254), t37812, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_224, undefined, t37808, uint32_t(3)); }));
if (truthy(get(B14_20992, NM(322), SITE(24255)))) {
return ({ const Value t37814 = B14_20992; ({ const Value t37815[] = {c2_19382->v, x_20987, y_20989, Value(m3_20988), ({ Obj* t37816 = object(6); copyInto(t37816, o_20986); t37816->put(NM(148), time_19397->v); t37816->put(NM(184), Value((std::atan(num(g_20993)) * 0.5))); t37816->put(NM(299), Value(function(w2204, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_19482), 0), z_20985, Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2))); t37816->put(NM(48), ({ const Value t37817[] = {line8_19478->v, Value(((0.6 - (0.1 * num(get(L3_19439->v, NM(278), SITE(24256))))) * (1.0 - far7_20991)))}; call(G.css2_1813, undefined, t37817, uint32_t(2)); })); t37816->put(NM(4), Value(0.75)); Value{t37816}; })}; invoke(t37814, NM(322), SITE(24257), t37815, uint32_t(5)); }); });
}
(void)({ Value t37826 = c2_19382->v; f761(t37826, k2_20983, x_20987, y_20989, Value(m3_20988), ({ Obj* t37818 = object(13); copyInto(t37818, o_20986); t37818->put(NM(148), time_19397->v); t37818->put(NM(306), (({ Value t37819 = get(o_20986, NM(49), SITE(24258)); !equal(t37819, ({ 0.0; undefined; })); }) ? dim15_20990 : ({ 0.0; undefined; }))); t37818->put(NM(282), dim15_20990); t37818->put(NM(184), Value((std::atan(num(g_20993)) * 0.8))); t37818->put(NM(176), f2203(get(o_20986, NM(188), SITE(24259)), undefined, tone3_19482, z_20985, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37818->put(NM(330), f2203(get(o_20986, NM(188), SITE(24260)), Value(0.35), tone3_19482, z_20985, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37818->put(NM(786), ({ const Value t37820 = get(o_20986, NM(786), SITE(24261)); !truthy(t37820) ? t37820 : f2203(get(o_20986, NM(786), SITE(24262)), undefined, tone3_19482, z_20985, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); })); t37818->put(NM(570), ({ const Value t37821 = get(o_20986, NM(570), SITE(24263)); !truthy(t37821) ? t37821 : f2203(get(o_20986, NM(570), SITE(24264)), undefined, tone3_19482, z_20985, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); })); t37818->put(NM(813), ({ const Value t37822 = get(o_20986, NM(813), SITE(24265)); !truthy(t37822) ? t37822 : f2203(TX(1394), undefined, tone3_19482, z_20985, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); })); t37818->put(NM(815), f2203(({ const Value t37823 = get(o_20986, NM(815), SITE(24266)); truthy(t37823) ? t37823 : TX(514); }), undefined, tone3_19482, z_20985, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37818->put(NM(48), ({ const Value t37824[] = {({ const Value t37825[] = {line8_19478->v, f2205(get(o_20986, NM(188), SITE(24267)), L3_19439), Value(0.35)}; call(G.mixc2_1814, undefined, t37825, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_19439->v, NM(278), SITE(24268))))) * (1.0 - far7_20991)))}; call(G.css2_1813, undefined, t37824, uint32_t(2)); })); t37818->put(NM(4), Value(0.75)); Value{t37818}; })); });
if (truthy(({ const Value t37827 = WX_19440->v; !truthy(t37827) ? t37827 : Value(less(get(here3_19410->v, NM(129), SITE(24269)), Value(3.0), 0)); }))) {
(void)({ const Value t37828 = WX_19440->v; ({ const Value t37829[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), x_20987, y_20989, Value(m3_20988), ({ const Value t37830 = get(o_20986, NM(139), SITE(24270)); truthy(t37830) ? t37830 : Value(1.0); }), X_20984, B14_20992}; invoke(t37828, NM(822), SITE(24271), t37829, uint32_t(7)); }); });
}
return undefined;
}
Value w2202(const Call& c) { (void)c; Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19383 = c.fn->held_()[3]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19384 = c.fn->held_()[8]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19385 = c.fn->held_()[21]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2202(c[0], c[1], c[2], c[3], note2_19487, c2_19382, PX_19418, box10_19383, right_19417, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, airy2_19480, time_19397, line8_19478, WX_19440, here3_19410, carX_19413, s2_19405, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)); }
// stones 60311
Value f2228(Value g_21141, Value zf_21142, Box* X02_19517, Box* X12_19518, Box* f3_19403, Box* dz_19395, Box* smear_19483, Box* PX_19418, Box* PY_19419, Value world_19384, Box* c2_19382, Box* along3_19600, Box* L3_19439, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double a2_21143 = ({ Value t38204 = get(g_21141, NM(120), SITE(24480)); Jmax(num(t38204), (num(X02_19517->v) - 6.0)); }); double b_21144 = ({ Value t38205 = get(g_21141, NM(121), SITE(24481)); Jmin(num(t38205), num(add(X12_19518->v, Value(6.0)))); });
if ((b_21144 <= a2_21143)) {
return undefined;
}
double m3_21145 = (num(f3_19403->v) / num(add(({ const Value t38206[] = {Value(((a2_21143 + b_21144) / 2.0))}; call(zf_21142, undefined, t38206, uint32_t(1)); }), dz_19395->v))); double fade2_21146 = (1.0 - (0.7 * num(({ const Value t38207[] = {Value(((num(smear_19483->v) * m3_21145) / 16.0))}; call(G.clamp4_224, undefined, t38207, uint32_t(1)); })))); bool wall5_21147 = equal(get(g_21141, NM(56), SITE(24482)), Value(1.0));
(void)({ const Value t38208 = c2_19382->v; invoke(t38208, NM(174), SITE(24483), nullptr, uint32_t(0)); });
if (wall5_21147) {
{
Value XS_21152 = f2210(Value(a2_21143), Value(b_21144), Value(3.0));
(void)({ const Value t38209 = XS_21152; ({ const Value t38210[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), zf_21142, Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), g_21141, Value(m3_21145)}, 2))}; invoke(t38209, NM(21), SITE(24484), t38210, uint32_t(1)); }); });
{ double i_21157 = (num(lengthOf(XS_21152, SITE(24485))) - 1.0);
for (; (i_21157 >= 0.0); (i_21157 = (i_21157 - 1.0))) {
(void)({ const Value t38212 = c2_19382->v; ({ Arr* t38213 = array(1); spread(t38213, f2229(element(XS_21152, i_21157), PX_19418, zf_21142, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); const Value t38213r = invoke(t38212, NM(180), SITE(24486), t38213->a, uint32_t(t38213->n)); keep(t38213); t38213r; }); });
} }
(void)({ const Value t38214 = c2_19382->v; invoke(t38214, NM(179), SITE(24487), nullptr, uint32_t(0)); });
}
} else {
{ double X_21158 = (std::ceil(((a2_21143 + 0.9) / 5.0)) * 5.0);
for (; (X_21158 < (b_21144 - 0.9)); (void)(X_21158 = (X_21158 + 5.0))) {
{
const Value t38216 = listOf(f2229(Value(X_21158), PX_19418, zf_21142, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); Value x_21159 = element(t38216, 0.0); Value y_21160 = element(t38216, 1.0); double W9_21161 = ((1.7 * m3_21145) + ((num(smear_19483->v) * m3_21145) * 0.5));
(void)({ const Value t38217 = c2_19382->v; ({ const Value t38218[] = {x_21159, Value((num(y_21160) - (0.55 * m3_21145))), Value(W9_21161), Value(((0.55 * m3_21145) + 1.0))}; invoke(t38217, NM(229), SITE(24488), t38218, uint32_t(4)); }); });
}
} }
}
(void)({ Value t38223 = c2_19382->v; ({ const Value t38222 = ({ const Value t38219[] = {({ const Value t38220 = L3_19439->v; ({ const Value t38221[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38220, NM(282), SITE(24489), t38221, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t38219, uint32_t(1)); }); set(t38223, NM(25), t38222, SITE(24490)); t38222; }); });
(void)({ const Value t38224 = c2_19382->v; invoke(t38224, NM(176), SITE(24491), nullptr, uint32_t(0)); });
(void)({ Value t38230 = c2_19382->v; ({ const Value t38229 = ({ const Value t38225[] = {({ const Value t38226[] = {({ const Value t38227 = L3_19439->v; ({ const Value t38228[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38227, NM(282), SITE(24492), t38228, uint32_t(1)); }); }), G.BLACK7_1892, Value(0.42)}; call(G.mixc2_1814, undefined, t38226, uint32_t(3)); }), Value(0.6)}; call(G.css2_1813, undefined, t38225, uint32_t(2)); }); set(t38230, NM(173), t38229, SITE(24493)); t38229; }); });
(void)({ const double t38231 = 0.9; set(c2_19382->v, NM(177), Value(t38231), SITE(24494)); t38231; });
(void)({ const Value t38232 = c2_19382->v; invoke(t38232, NM(178), SITE(24495), nullptr, uint32_t(0)); });
if ((wall5_21147 && (fade2_21146 > 0.35))) {
{
(void)({ const Value t38233 = c2_19382->v; invoke(t38233, NM(174), SITE(24496), nullptr, uint32_t(0)); });
{ double X_21162 = (std::ceil((a2_21143 / 1.1)) * 1.1);
for (; (X_21162 < b_21144); (void)(X_21162 = (X_21162 + 1.1))) {
{
double j_21163 = Jround((X_21162 / 1.1)); const Value t38235 = listOf(f2229(Value(X_21162), PX_19418, zf_21142, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); Value x_21164 = element(t38235, 0.0); Value y_21165 = element(t38235, 1.0); double h5_21166 = (f2230(Value(X_21162), g_21141, m3_21145) / 0.78); double u_21167 = (truthy(double(i32(j_21163) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t38236 = c2_19382->v; ({ const Value t38237[] = {x_21164, Value((num(y_21165) - (u_21167 * h5_21166)))}; invoke(t38236, NM(181), SITE(24497), t38237, uint32_t(2)); }); });
(void)({ const Value t38238 = c2_19382->v; ({ const Value t38239[] = {x_21164, Value((num(y_21165) - (Jmin(0.78, (u_21167 + 0.38)) * h5_21166)))}; invoke(t38238, NM(180), SITE(24498), t38239, uint32_t(2)); }); });
}
} }
(void)({ const Value t38240 = f2210(Value(a2_21143), Value(b_21144), Value(3.0)); ({ const Value t38241[] = {Value(function(w2232, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), zf_21142, Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), g_21141, Value(m3_21145)}, 2))}; invoke(t38240, NM(21), SITE(24499), t38241, uint32_t(1)); }); });
(void)({ Value t38246 = c2_19382->v; ({ const Value t38245 = ({ const Value t38242[] = {({ const Value t38243 = L3_19439->v; ({ const Value t38244[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t38243, NM(282), SITE(24500), t38244, uint32_t(1)); }); }), Value((0.8 * fade2_21146))}; call(G.css2_1813, undefined, t38242, uint32_t(2)); }); set(t38246, NM(173), t38245, SITE(24501)); t38245; }); });
(void)({ const double t38247 = 0.7; set(c2_19382->v, NM(177), Value(t38247), SITE(24502)); t38247; });
(void)({ const Value t38248 = c2_19382->v; invoke(t38248, NM(178), SITE(24503), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dry6 57167
Value f2336(Value q2_21839, Value world_19384, Box* bare6_19430, Box* doy_19428, Box* here3_19410) { Globals& G = *now_; 
return (truthy(get(get(world_19384, NM(78), SITE(25522)), NM(874), SITE(25523))) ? q2_21839 : ({ const Value t39967[] = {get(get(world_19384, NM(78), SITE(25519)), NM(49), SITE(25520)), ({ const Value t39968[] = {q2_21839, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_19430->v) * 0.3))}; call(G.mixc2_1814, undefined, t39968, uint32_t(3)); }), doy_19428->v, get(here3_19410->v, NM(40), SITE(25521))}; call(G.straw_789, undefined, t39967, uint32_t(4)); }));
}
Value w2336(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2336(c[0], world_19384, bare6_19430, doy_19428, here3_19410)); }
// hut3 63132
Value f2473(Value K_22526, Value x_22527, Value y_22528, Value m3_22529, Value o_22530) { Globals& G = *now_; 
const Value t41013 = K_22526; needObject(t41013); Value c2_22531 = get(t41013, NM(154), SITE(26277)); Value css12_22532 = get(t41013, NM(248), SITE(26278)); Value mixc17_22533 = get(t41013, NM(249), SITE(26279)); Value L3_22534 = get(t41013, NM(186), SITE(26280)); Value type_22536 = get(({ const Value t41014 = get(K_22526, NM(144), SITE(26281)); ({ const Value t41015[] = {get(o_22530, NM(108), SITE(26282)), Value(12.0)}; invoke(t41014, NM(53), SITE(26283), t41015, uint32_t(2)); }); }), NM(393), SITE(26284)); Value k_22537 = ({ const Value t41016 = element(G.HOUSE_2015, type_22536); !t41016.none() ? t41016 : Value(5.0); }); Value dim15_22538 = Value(function(w2475, "dim15", 1, {css12_22532, mixc17_22533, K_22526, o_22530, L3_22534}, 2)); Value X_22540 = Value(function(w2477, "X", 1, {x_22527, m3_22529}, 2)); Value Yb_22541 = Value(function(w2478, "Yb", 1, {y_22528, m3_22529}, 2));
(void)({ const Value t41021 = ({ const Value t41017[] = {({ const Value t41018[] = {get(K_22526, NM(48), SITE(26285)), get(L3_22534, NM(289), SITE(26286)), ({ const Value t41019 = K_22526; ({ const Value t41020[] = {get(o_22530, NM(133), SITE(26287))}; invoke(t41019, NM(307), SITE(26288), t41020, uint32_t(1)); }); })}; call(mixc17_22533, undefined, t41018, uint32_t(3)); }), Value((less(get(o_22530, NM(133), SITE(26289)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_22532, undefined, t41017, uint32_t(2)); }); set(c2_22531, NM(173), t41021, SITE(26290)); t41021; });
(void)({ const double t41022 = 0.7; set(c2_22531, NM(177), Value(t41022), SITE(26291)); t41022; });
Value walls2_22543 = Value(array()); Value WOOD7_22546 = ({ Value t41023 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t41023, double(i32((num(f2474(3.0, K_22526, o_22530)) * 4.0)) | i32(0.0))); }); double w_22547 = (9.0 + (4.0 * num(f2474(2.0, K_22526, o_22530))));
double W9_22548 = w_22547;
if (equal(k_22537, Value(0.0))) {
{
Value q2_22570 = ({ Value t41024 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t41024, double(i32((num(f2474(4.0, K_22526, o_22530)) * 5.0)) | i32(0.0))); });
(void)({ double t41025 = (W9_22548 = w_22547); double t41026 = (6.0 + (3.0 * double(less(f2474(5.0, K_22526, o_22530), Value(0.4), 0)))); f2481(0.0, t41025, t41026, 1.8, q2_22570, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
if (truthy(get(o_22530, NM(30), SITE(26292)))) {
{
(void)({ Value t41027 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2481((w_22547 + 0.4), 7.0, 5.0, 1.4, t41027, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
(void)(W9_22548 = (W9_22548 + 7.0));
}
}
if ((less(f2474(6.0, K_22526, o_22530), Value(0.5), 0) && less(m3_22529, Value(0.5), 1))) {
(void)({ Value t41028 = listed({listed({Value((W9_22548 + 2.0)), Value(0.0)}), listed({Value((W9_22548 + 1.2)), Value(4.0)}), listed({Value((W9_22548 + 2.4)), Value(13.0)}), listed({Value((W9_22548 + 3.6)), Value(4.0)}), listed({Value((W9_22548 + 2.8)), Value(0.0)})}); f2479(t41028, f2475(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_22532, mixc17_22533, K_22526, o_22530, L3_22534), c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
}
} else {
if (equal(k_22537, Value(1.0))) {
{
(void)({ double t41030 = (W9_22548 = (w_22547 + 3.0)); Value t41031 = ({ Value t41029 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t41029, double(i32((num(f2474(4.0, K_22526, o_22530)) * 3.0)) | i32(0.0))); }); f2480(0.0, t41030, 7.4, 2.8, t41031, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
if (truthy(get(o_22530, NM(30), SITE(26293)))) {
(void)({ double t41032 = W9_22548; f2481(t41032, 12.0, 6.0, 2.4, WOOD7_22546, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
}
} else {
if (equal(k_22537, Value(2.0))) {
{
(void)({ double t41033 = (W9_22548 = (w_22547 * 0.7)); Value t41034 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2480(0.0, t41033, 2.6, 2.0, t41034, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
} else {
if (equal(k_22537, Value(3.0))) {
{
(void)({ double t41035 = (W9_22548 = (w_22547 * 0.85)); Value t41036 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2480(0.0, t41035, 5.0, 2.4, t41036, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_22546, walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
if (truthy(get(o_22530, NM(30), SITE(26294)))) {
(void)({ double t41037 = (W9_22548 + 3.0); f2481(t41037, 11.0, 3.6, 2.6, WOOD7_22546, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
}
} else {
if (equal(k_22537, Value(4.0))) {
{
if (less(f2474(4.0, K_22526, o_22530), Value(0.5), 0)) {
(void)({ double t41038 = (W9_22548 = (w_22547 * 0.8)); Value t41039 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2480(0.0, t41038, 7.0, 2.8, t41039, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
} else {
(void)({ double t41040 = (W9_22548 = (w_22547 * 0.8)); Value t41041 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t41042 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2480(0.0, t41040, 6.4, 2.8, t41041, t41042, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
if (truthy(get(o_22530, NM(30), SITE(26295)))) {
(void)({ double t41043 = (W9_22548 + 1.0); Value t41044 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2480(t41043, 6.0, 5.0, 2.4, t41044, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
}
} else {
{
(void)({ double t41045 = (W9_22548 = (w_22547 + 1.0)); Value t41046 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2480(0.0, t41045, 6.0, 3.2, t41046, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_22546, walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
if (truthy(get(o_22530, NM(30), SITE(26296)))) {
(void)({ double t41047 = W9_22548; f2481(t41047, 13.0, 4.8, 3.2, WOOD7_22546, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_22543, dim15_22538, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534, c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
}
}
}
}
}
}
if (less(m3_22529, Value(0.6), 1)) {
(void)({ const Value t41048[] = {c2_22531, walls2_22543, X_22540, Yb_22541, m3_22529, dim15_22538}; call(G.panes_705, undefined, t41048, uint32_t(6)); });
}
if (less(get(o_22530, NM(219), SITE(26297)), Value(0.01), 1)) {
{
Value s2_22571 = ({ const Value t41049[] = {Value((1.5 * num(m3_22529))), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t41049, uint32_t(3)); });
(void)({ const Value t41051 = ({ const Value t41050[] = {G.WARM4_422, get(o_22530, NM(219), SITE(26298))}; call(css12_22532, undefined, t41050, uint32_t(2)); }); set(c2_22531, NM(25), t41051, SITE(26299)); t41051; });
(void)({ const Value t41052 = c2_22531; ({ const Value t41053[] = {f2477(Value((W9_22548 * 0.2)), x_22527, m3_22529), Value(f2478(Value(2.6), y_22528, m3_22529)), s2_22571, Value((num(s2_22571) * 1.1))}; invoke(t41052, NM(44), SITE(26300), t41053, uint32_t(4)); }); });
if (less(f2474(8.0, K_22526, o_22530), Value(0.6), 0)) {
(void)({ const Value t41054 = c2_22531; ({ const Value t41055[] = {f2477(Value((W9_22548 * 0.62)), x_22527, m3_22529), Value(f2478(Value(2.6), y_22528, m3_22529)), s2_22571, Value((num(s2_22571) * 1.1))}; invoke(t41054, NM(44), SITE(26301), t41055, uint32_t(4)); }); });
}
if (less(f2474(9.0, K_22526, o_22530), Value(0.4), 0)) {
(void)({ const Value t41056 = c2_22531; ({ const Value t41057[] = {f2477(Value((W9_22548 * 0.4)), x_22527, m3_22529), Value(f2478(Value(5.0), y_22528, m3_22529)), s2_22571, s2_22571}; invoke(t41056, NM(44), SITE(26302), t41057, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2473(const Call& c) { (void)c;  return Value(f2473(c[0], c[1], c[2], c[3], c[4])); }
// lit 63256
Value w2484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22572 = c.fn->held_()[0];   
return ({ const Value t41111 = K_22572; ({ const Value t41112[] = {G.WARM4_422, Value(0.0)}; invoke(t41111, NM(248), SITE(26354), t41112, uint32_t(2)); }); });
}
// strata 66464
Value f2560(Value K_23082, Value z_23083, Value i0_23084, Value N8_23085, Value x02_23086, Value dx_23087, Value SP_23088, Value Y_23089, Value want_23090, Value bands_23091, double al_23092, double wave_23093) { Globals& G = *now_; if (missing(al_23092)) al_23092 = 1.0; if (missing(wave_23093)) wave_23093 = 1.0; 
const Value t42206 = K_23082; needObject(t42206); Value c2_23094 = get(t42206, NM(154), SITE(27014)); Value css12_23095 = get(t42206, NM(248), SITE(27015)); Value sd_23096 = get(get(K_23082, NM(144), SITE(27016)), NM(131), SITE(27017)); Value W9_23097 = get(K_23082, NM(144), SITE(27018)); double m3_23098 = ({ Value t42207 = get(K_23082, NM(196), SITE(27019)); (num(t42207) / num(add(z_23083, get(K_23082, NM(300), SITE(27020))))); });
(void)({ const Value t42208[] = {N8_23085, Value(function(w2561, "", 1, {W9_23097, i0_23084, dx_23087, want_23090}, 2)), Value(function(w2562, "", 2, {c2_23094, x02_23086, SP_23088, Y_23089, K_23082, bands_23091, z_23083, Value(wave_23093), Value(m3_23098), sd_23096, i0_23084, dx_23087, css12_23095, Value(al_23092)}, 2))}; call(G.runs_2161, undefined, t42208, uint32_t(3)); });
return undefined;
}
// function 66897
Value w2601(const Call& c) { (void)c;   const Value W9_23388 = c.fn->held_()[0]; const Value H6_23389 = c.fn->held_()[1];  const Value t42803 = listOf(c[0]); Value u_23436 = element(t42803, 0.0); Value h4_23437 = element(t42803, 1.0); 
return listed({Value((num(W9_23388) * num(u_23436))), Value((num(H6_23389) * num(h4_23437)))});
}
// leg3 72448
Value f2697(double e_24007, Value q2_24008, double roll4_24002, Value P15_24001, Value tint4_24004) { 
double a2_24009 = (((-roll4_24002) / 0.9) + e_24007); Value f3_24010 = listed({Value((0.05 + (0.17 * std::cos(a2_24009)))), Value((0.36 + (0.17 * std::sin(a2_24009))))}); Value h4_24011 = listed({Value((-0.2)), Value(0.98)}); double d_24012 = ({ double t44155 = ({ Value t44153 = element(f3_24010, 0.0); (num(t44153) - num(element(h4_24011, 0.0))); }); Jhypot(t44155, ({ Value t44154 = element(f3_24010, 1.0); (num(t44154) - num(element(h4_24011, 1.0))); })); }); double u_24013 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_24012 * d_24012) / 4.0)))) / d_24012); Value k_24014 = listed({Value(({ double t44158 = (num(({ Value t44156 = element(h4_24011, 0.0); add(t44156, element(f3_24010, 0.0)); })) / 2.0); (t44158 - (({ Value t44157 = element(f3_24010, 1.0); (num(t44157) - num(element(h4_24011, 1.0))); }) * u_24013)); })), Value(({ double t44161 = (num(({ Value t44159 = element(h4_24011, 1.0); add(t44159, element(f3_24010, 1.0)); })) / 2.0); (t44161 + (({ Value t44160 = element(f3_24010, 0.0); (num(t44160) - num(element(h4_24011, 0.0))); }) * u_24013)); }))});
(void)({ const Value t44162 = P15_24001; ({ const Value t44163[] = {listed({listed({h4_24011, k_24014, f3_24010})}), q2_24008, Value((0.13 * num(get(P15_24001, NM(250), SITE(28233)))))}; invoke(t44162, NM(261), SITE(28234), t44163, uint32_t(3)); }); });
(void)({ const Value t44164 = P15_24001; ({ const Value t44165[] = {listed({listed({listed({Value((num(element(f3_24010, 0.0)) - 0.06)), element(f3_24010, 1.0)}), listed({add(element(f3_24010, 0.0), Value(0.14)), element(f3_24010, 1.0)})})}), ({ const Value t44166[] = {TX(2015)}; call(tint4_24004, undefined, t44166, uint32_t(1)); }), Value((0.08 * num(get(P15_24001, NM(250), SITE(28235)))))}; invoke(t44164, NM(261), SITE(28236), t44165, uint32_t(3)); }); });
return undefined;
}
// function 75197
Value w2791(const Call& c) { (void)c;     Value v_24763 = c[0]; 
return Value((num(v_24763) * 0.8));
}
// function 75948
Value w2833(const Call& c) { (void)c;   const Value c2_24976 = c.fn->held_()[0]; const Value q2_25032 = c.fn->held_()[1]; const double a2_25030 = num(c.fn->held_()[2]);  Value p_25033 = c[0]; Value i_25034 = c[1]; 
return ({ const Value t46242 = c2_24976; const Value t46243 = element(t46242, (truthy(i_25034) ? TX(106) : TX(107))); ({ const Value t46244[] = {element(p_25033, 0.0), Value(({ Value t46247 = element(p_25033, 1.0); (num(t46247) - (({ double t46246 = (truthy(({ const Value t46245 = i_25034; !truthy(t46245) ? t46245 : Value(less(i_25034, Value((num(lengthOf(q2_25032, SITE(29497))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t46246 * Jmin(num(element(p_25033, 3.0)), 11.0)); }) * a2_25030)); }))}; call(t46243, t46242, t46244, uint32_t(2)); }); });
}
// stupas 78152
Value f2890(Value K_25577, Value z_25578, Value i0_25579, Value N8_25580, Value x02_25581, Value dx_25582, Value SP_25583, Value Y_25584) { Globals& G = *now_; 
const Value t47485 = listOf(element(G.FIELD3_2518, z_25578)); Value G17_25585 = element(t47485, 0.0); Value p_25586 = element(t47485, 1.0); Value lo_25587 = element(t47485, 2.0); Value hi_25588 = element(t47485, 3.0); Value pw_25589 = element(t47485, 4.0); Value sd_25590 = get(get(K_25577, NM(144), SITE(30218)), NM(131), SITE(30219)); double m3_25591 = ({ Value t47486 = get(K_25577, NM(196), SITE(30220)); (num(t47486) / num(add(z_25578, get(K_25577, NM(300), SITE(30221))))); }); const Value t47487 = K_25577; needObject(t47487); Value c2_25592 = get(t47487, NM(154), SITE(30222)); Value L3_25593 = get(t47487, NM(186), SITE(30223)); Value tone3_25594 = get(t47487, NM(299), SITE(30224)); Value mixc17_25595 = get(t47487, NM(249), SITE(30225)); Value css12_25596 = get(t47487, NM(248), SITE(30226)); Value air_25597 = ({ const Value t47488 = K_25577; ({ const Value t47489[] = {z_25578}; invoke(t47488, NM(307), SITE(30227), t47489, uint32_t(1)); }); }); Value mat5_25598 = Value(function(w2891, "mat5", 1, {css12_25596, mixc17_25595, tone3_25594, z_25578, L3_25593}, 2)); Value block7_25599 = ({ const Value t47490 = get(K_25577, NM(212), SITE(30228)); ({ const Value t47491[] = {Value(function(w2892, "", 1, {z_25578}, 2))}; invoke(t47490, NM(52), SITE(30229), t47491, uint32_t(1)); }); });
{ Box* i_25602 = box(Value((std::floor(((num(i0_25579) * num(dx_25582)) / num(G17_25585))) - 1.0)));
for (bool t47492 = false;; t47492 = true) { if (t47492) { i_25602 = box(i_25602->v); (i_25602->v = Value((num(i_25602->v) + 1.0)));
 } if (!({ Value t47493 = i_25602->v; less(t47493, Value((std::ceil(((num(add(i0_25579, N8_25580)) * num(dx_25582)) / num(G17_25585))) + 1.0)), 2); })) break;
{
Value r_25603 = Value(function(w2893, "r", 1, {sd_25590, z_25578, Value(reinterpret_cast<uint64_t>(i_25602), 0)}, 2)); double X_25604 = (num(({ Value t47494 = add(i_25602->v, Value(0.15)); add(t47494, Value((0.7 * num(f2893(Value(1.0), sd_25590, z_25578, i_25602))))); })) * num(G17_25585)); Value on13_25605 = ({ const Value t47495 = get(K_25577, NM(144), SITE(30230)); ({ const Value t47496[] = {Value(X_25604), Value(function(w2894, "", 1, {}, 2))}; invoke(t47495, NM(317), SITE(30231), t47496, uint32_t(2)); }); });
if (({ Value t47500 = f2893(Value(0.0), sd_25590, z_25578, i_25602); less(t47500, Value(({ double t47499 = (num(p_25586) * num(on13_25605)); (t47499 * (0.45 + (1.1 * num(({ const Value t47497[] = {({ const Value t47498[] = {sd_25590, Value(2311.0), Value((X_25604 / 1500.0))}; call(G.noise_229, undefined, t47498, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_227, undefined, t47497, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_25606 = ({ const Value t47501[] = {lo_25587, hi_25588, Value(Jpow(num(f2893(Value(2.0), sd_25590, z_25578, i_25602)), num(pw_25589)))}; call(G.mix3_225, undefined, t47501, uint32_t(3)); }); Value x_25607 = ({ const Value t47502 = K_25577; ({ const Value t47503[] = {Value(X_25604), z_25578}; invoke(t47502, NM(311), SITE(30232), t47503, uint32_t(2)); }); }); double big3_25608 = (num(h4_25606) * m3_25591);
if (truthy(({ const Value t47512 = ({ const Value t47509 = ({ const bool t47506 = (less(x_25607, Value((num(get(get(K_25577, NM(107), SITE(30233)), NM(7), SITE(30234))) - big3_25608)), 0) || less(x_25607, add(get(K_25577, NM(315), SITE(30235)), Value(big3_25608)), 1)); t47506 ? Value(t47506) : ({ const Value t47504 = block7_25599; ({ const Value t47505[] = {Value(function(w2895, "", 1, {Value(X_25604), z_25578}, 2))}; invoke(t47504, NM(55), SITE(30236), t47505, uint32_t(1)); }); }); }); truthy(t47509) ? t47509 : Value(!truthy(({ const Value t47507 = K_25577; ({ const Value t47508[] = {Value(X_25604), Value((less(z_25578, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t47507, NM(320), SITE(30237), t47508, uint32_t(2)); }); }))); }); truthy(t47512) ? t47512 : Value(less(({ const Value t47510 = get(K_25577, NM(78), SITE(30238)); ({ const Value t47511[] = {Value(X_25604), z_25578}; invoke(t47510, NM(321), SITE(30239), t47511, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_25609 = (less(h4_25606, Value((num(hi_25588) * 0.55)), 1) ? (less(f2893(Value(3.0), sd_25590, z_25578, i_25602), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2893(Value(3.0), sd_25590, z_25578, i_25602), Value(0.34), 0) ? 0.0 : (less(f2893(Value(3.0), sd_25590, z_25578, i_25602), Value(0.62), 0) ? 1.0 : (less(f2893(Value(3.0), sd_25590, z_25578, i_25602), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_25610 = ({ const Value t47513[] = {K_25577, x_25607, add(element(Y_25584, ({ const Value t47514[] = {Value(Jround(((num(x_25607) - num(x02_25581)) / num(SP_25583)))), Value(0.0), Value((num(N8_25580) - 1.0))}; call(G.clamp4_224, undefined, t47514, uint32_t(3)); })), Value(1.0)), Value(m3_25591), ({ const Value t47515[] = {get(K_25577, NM(48), SITE(30240)), Value((0.62 * (1.0 - num(air_25597))))}; call(css12_25596, undefined, t47515, uint32_t(2)); }), Value((less(f2893(Value(4.0), sd_25590, z_25578, i_25602), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t47513, uint32_t(6)); });
(void)({ const double t47516 = 0.8; set(c2_25592, NM(177), Value(t47516), SITE(30241)); t47516; });
(void)f2887(K_25577, P15_25610, 0.0, h4_25606, Value(kind3_25609), mat5_25598, r_25603, 10.0, (big3_25608 > 17.0));
if ((less(get(L3_25593, NM(218), SITE(30242)), Value(0.05), 1) && ((kind3_25609 == 3.0) || less(f2893(Value(5.0), sd_25590, z_25578, i_25602), Value(0.12), 0)))) {
(void)({ const Value t47517[] = {K_25577, x_25607, ({ const Value t47518 = P15_25610; ({ const Value t47519[] = {Value((num(h4_25606) * 0.4))}; invoke(t47518, NM(256), SITE(30243), t47519, uint32_t(1)); }); }), Value(((big3_25608 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t47520 = (0.42 * num(get(L3_25593, NM(218), SITE(30244)))); (t47520 * (1.0 - num(air_25597))); }))}; call(G.glow3_2428, undefined, t47517, uint32_t(6)); });
}
}
} }
return undefined;
}
// mudhouse 80061
Value f2958(Value K_26221, Value P15_26222, Value mat5_26223, Value r_26224, Value w_26225, Value h4_26226, Value col_26227, bool big3_26228) { Globals& G = *now_; 
Value c1_26229 = ({ const Value t48777[] = {col_26227}; call(mat5_26223, undefined, t48777, uint32_t(1)); });
(void)({ const Value t48778 = P15_26222; ({ const Value t48779[] = {listed({listed({Value((((-num(w_26225)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_26225)) / 2.0)), h4_26226}), listed({Value((num(w_26225) / 2.0)), h4_26226}), listed({Value(((num(w_26225) / 2.0) + 0.2)), Value(0.0)})}), c1_26229}; invoke(t48778, NM(260), SITE(30921), t48779, uint32_t(2)); }); });
if (big3_26228) {
{
{ double e_26230 = 0.0;
for (; ({ double t48781 = e_26230; (t48781 < (num(w_26225) / 1.1)); }); (e_26230 = (e_26230 + 1.0))) {
(void)({ const Value t48782 = P15_26222; ({ const Value t48783[] = {Value((({ double t48784 = ((-num(w_26225)) / 2.0); (t48784 + (e_26230 * 1.1)); }) + 0.1)), h4_26226, Value(0.55), Value(0.45), c1_26229}; invoke(t48782, NM(107), SITE(30922), t48783, uint32_t(5)); }); });
} }
(void)({ const Value t48785 = P15_26222; ({ const Value t48786[] = {listed({listed({listed({Value(((-num(w_26225)) / 2.0)), Value((num(h4_26226) - 0.3))}), listed({Value((num(w_26225) / 2.0)), Value((num(h4_26226) - 0.3))})})}), ({ const Value t48787[] = {K_26221, Value(0.2)}; call(G.shade6_2542, undefined, t48787, uint32_t(2)); }), Value(0.8)}; invoke(t48785, NM(261), SITE(30923), t48786, uint32_t(3)); }); });
}
}
(void)({ const Value t48788 = P15_26222; ({ const Value t48789[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t48790[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_26223, undefined, t48790, uint32_t(1)); })}; invoke(t48788, NM(501), SITE(30924), t48789, uint32_t(2)); }); });
for (Walk t48791(listed({Value((-1.0)), Value(1.0)})); t48791.next();) { Value d_26231 = t48791.now();
if (less(w_26225, Value(5.0), 1)) {
(void)({ const Value t48792 = P15_26222; ({ const Value t48793[] = {Value((((num(d_26231) * num(w_26225)) * 0.32) - 0.3)), Value((num(h4_26226) * 0.6)), Value(0.6), Value(0.7), ({ const Value t48794[] = {K_26221, ({ const Value t48795[] = {add(Value(30.0), d_26231)}; call(r_26224, undefined, t48795, uint32_t(1)); })}; call(G.pane3_2426, undefined, t48794, uint32_t(2)); })}; invoke(t48792, NM(107), SITE(30925), t48793, uint32_t(5)); }); });
}
}
return undefined;
}
// P15 89808
Value f3103(Value i2_27593, Value lo_27588, Value q2_27586, Value hi_27589, Value S37_27587) { 
return (less(i2_27593, Value(0.0), 0) ? lo_27588 : (less(i2_27593, get(q2_27586, NM(1610), SITE(32577)), 3) ? hi_27589 : element(get(S37_27587, NM(236), SITE(32576)), i2_27593)));
}
// roofAt 90145
double f3126(Value h4_27745, Value X_27746, Value z_27747, Value sd_27748) { Globals& G = *now_; 
double rag_27749 = ({ double t52289 = (6.0 + (num(z_27747) * 0.035)); (t52289 * num(({ const Value t52286[] = {sd_27748, Value(7010.0), Value(({ double t52288 = ({ double t52287 = Jmod(num(get(h4_27745, NM(131), SITE(32907))), 97.0); (t52287 + (num(z_27747) / 60.0)); }); (t52288 + (num(X_27746) / (30.0 + (num(z_27747) * 0.12)))); }))}; call(G.noise_229, undefined, t52286, uint32_t(3)); }))); }); double d_27750 = ({ double t52294 = ((({ double t52290 = (num(X_27746) - num(get(h4_27745, NM(120), SITE(32908)))); Jmin(t52290, (num(get(h4_27745, NM(121), SITE(32909))) - num(X_27746))); }) + rag_27749) - 4.0); (t52294 - (less(z_27747, Value(40.0), 1) ? ({ double t52293 = (num(z_27747) * 0.05); (t52293 * (0.5 + (0.5 * num(({ const Value t52291[] = {sd_27748, Value(7011.0), Value(({ double t52292 = Jmod(num(get(h4_27745, NM(131), SITE(32910))), 89.0); (t52292 + (num(z_27747) / 90.0)); }))}; call(G.noise_229, undefined, t52291, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_27750 <= 0.0)) {
return (-9.0);
}
double side7_27751 = (1.0 - std::exp(((-d_27750) / (equal(get(h4_27745, NM(56), SITE(32911)), TX(2149)) ? 46.0 : 62.0)))); double u_27752 = (num(z_27747) / num(get(h4_27745, NM(153), SITE(32912)))); double arch4_27753 = (equal(get(h4_27745, NM(56), SITE(32913)), TX(2149)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_27752) * u_27752)))) : (1.0 - ((0.28 * u_27752) * u_27752))); double rough_27754 = ({ double t52299 = (1.0 + ({ double t52296 = (equal(get(h4_27745, NM(56), SITE(32914)), TX(2149)) ? 0.1 : 0.055); (t52296 * num(({ const Value t52295[] = {sd_27748, Value(7012.0), add(Value((num(X_27746) / (24.0 + (num(z_27747) * 0.1)))), z_27747)}; call(G.noise_229, undefined, t52295, uint32_t(3)); }))); })); (t52299 + (0.05 * num(({ const Value t52297[] = {sd_27748, Value(7013.0), Value(({ double t52298 = (num(X_27746) / (7.0 + (num(z_27747) * 0.03))); (t52298 + (num(z_27747) * 3.0)); }))}; call(G.noise_229, undefined, t52297, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_27745, NM(444), SITE(32915))) * arch4_27753) * side7_27751) - 4.0) * rough_27754)));
}
// flyers 91435
Value f3141(Value K_27855, Value Q4_27856, double z_27857) { Globals& G = *now_; 
const Value t52481 = K_27855; needObject(t52481); Value c2_27858 = get(t52481, NM(154), SITE(33042)); Value time_27859 = get(t52481, NM(148), SITE(33043)); double m3_27860 = ({ Value t52482 = get(K_27855, NM(196), SITE(33044)); (num(t52482) / num(add(Value(z_27857), get(K_27855, NM(300), SITE(33045))))); });
{ double k_27861 = 0.0;
for (; (k_27861 < 2.0); (k_27861 = (k_27861 + 1.0))) {
{
double v_27862 = ((truthy(k_27861) ? (-1.0) : 1.0) * 6.5); double G_2_27863 = 240.0; double x02_27864 = ({ Value t52487 = get(K_27855, NM(77), SITE(33046)); (num(t52487) - (({ Value t52486 = ({ const Value t52484 = K_27855; ({ const Value t52485[] = {get(K_27855, NM(77), SITE(33047)), Value(z_27857)}; invoke(t52484, NM(311), SITE(33048), t52485, uint32_t(2)); }); }); (num(t52486) - num(get(get(K_27855, NM(107), SITE(33049)), NM(7), SITE(33050)))); }) / m3_27860)); }); double off3_27865 = ({ double t52488 = (v_27862 * num(time_27859)); (t52488 + (140.0 * k_27861)); }); double i_27866 = std::floor(((x02_27864 - off3_27865) / G_2_27863)); double X_27867 = (((i_27866 + 1.0) * G_2_27863) + off3_27865);
if (((less(Value(X_27867), add(({ const Value t52489 = Q4_27856; ({ const Value t52490[] = {Value(z_27857)}; invoke(t52489, NM(120), SITE(33051), t52490, uint32_t(1)); }); }), Value(40.0)), 0) || (X_27867 > (num(({ const Value t52491 = Q4_27856; ({ const Value t52492[] = {Value(z_27857)}; invoke(t52491, NM(121), SITE(33052), t52492, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t52493[] = {get(Q4_27856, NM(131), SITE(33053)), Value(7970.0), Value(i_27866), Value(k_27861)}; call(G.hash_228, undefined, t52493, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_27868 = ({ const Value t52494 = K_27855; ({ const Value t52495[] = {Value(X_27867), Value(z_27857)}; invoke(t52494, NM(311), SITE(33054), t52495, uint32_t(2)); }); }); double H6_27869 = ({ double t52498 = (21.0 + (9.0 * num(({ const Value t52496[] = {Value(i_27866), Value(k_27861)}; call(G.hash_228, undefined, t52496, uint32_t(2)); })))); (t52498 + (3.0 * std::sin(({ double t52497 = (num(time_27859) * 0.4); (t52497 + k_27861); })))); }); Value y_27870 = ({ const Value t52499 = K_27855; ({ const Value t52500[] = {add(({ const Value t52501 = Q4_27856; ({ const Value t52502[] = {Value(X_27867)}; invoke(t52501, NM(381), SITE(33055), t52502, uint32_t(1)); }); }), Value(H6_27869)), Value(z_27857)}; invoke(t52499, NM(312), SITE(33056), t52500, uint32_t(2)); }); }); double d_27871 = Jsign(v_27862); double f3_27872 = std::sin(({ double t52503 = (num(time_27859) * 3.1); (t52503 + k_27861); })); double glide_27873 = ((std::sin(({ double t52504 = (num(time_27859) * 0.5); (t52504 + (k_27861 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_27874 = (3.1 * m3_27860); Value q2_27875 = ({ Value t52505 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t52505, k_27861); });
if (truthy(({ const Value t52508 = get(Q4_27856, NM(1622), SITE(33057)); !truthy(t52508) ? t52508 : Value(less(({ const Value t52506 = Q4_27856; ({ const Value t52507[] = {Value(X_27867), Value(z_27857)}; invoke(t52506, NM(1622), SITE(33058), t52507, uint32_t(2)); }); }), Value((H6_27869 + 8.0)), 0)); }))) {
continue;
}
Value day17_27876 = get(get(K_27855, NM(186), SITE(33059)), NM(218), SITE(33060));
for (Walk t52509(listed({Value((-1.0)), Value(1.0)})); t52509.next();) { Value s2_27877 = t52509.now();
{
double tip2_27878 = (((-(0.25 + ((0.8 * f3_27872) * glide_27873))) * w_27874) * 0.55);
(void)({ const Value t52510 = c2_27858; invoke(t52510, NM(174), SITE(33061), nullptr, uint32_t(0)); });
(void)({ const Value t52511 = c2_27858; ({ const Value t52512[] = {add(x_27868, Value(((0.5 * m3_27860) * d_27871))), y_27870}; invoke(t52511, NM(181), SITE(33062), t52512, uint32_t(2)); }); });
(void)({ const Value t52513 = c2_27858; ({ const Value t52514[] = {add(x_27868, Value(((0.2 * m3_27860) * d_27871))), Value((num(add(y_27870, Value((tip2_27878 * 0.6)))) - (0.3 * m3_27860))), Value((num(x_27868) - (((0.4 + (less(s2_27877, Value(0.0), 0) ? 0.5 : 0.0)) * m3_27860) * d_27871))), add(y_27870, Value((tip2_27878 * (less(s2_27877, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t52513, NM(227), SITE(33063), t52514, uint32_t(4)); }); });
(void)({ const Value t52515 = c2_27858; ({ const Value t52516[] = {Value((num(x_27868) - ((1.0 * m3_27860) * d_27871))), add(y_27870, Value((tip2_27878 * 0.35))), Value((num(x_27868) - ((0.9 * m3_27860) * d_27871))), add(y_27870, Value((0.1 * m3_27860)))}; invoke(t52515, NM(227), SITE(33064), t52516, uint32_t(4)); }); });
(void)({ const Value t52517 = c2_27858; invoke(t52517, NM(179), SITE(33065), nullptr, uint32_t(0)); });
(void)({ const Value t52528 = ({ const Value t52518 = K_27855; ({ const Value t52519[] = {({ const Value t52520 = K_27855; ({ const Value t52521[] = {({ const Value t52522 = get(K_27855, NM(186), SITE(33066)); ({ const Value t52523[] = {(less(s2_27877, Value(0.0), 0) ? ({ const Value t52524 = q2_27875; ({ const Value t52525[] = {Value(function(w3142, "", 1, {}, 2))}; invoke(t52524, NM(16), SITE(33067), t52525, uint32_t(1)); }); }) : q2_27875)}; invoke(t52522, NM(282), SITE(33068), t52523, uint32_t(1)); }); }), ({ const Value t52526 = q2_27875; ({ const Value t52527[] = {Value(function(w3143, "", 1, {}, 2))}; invoke(t52526, NM(16), SITE(33069), t52527, uint32_t(1)); }); }), Value((0.5 * num(day17_27876)))}; invoke(t52520, NM(249), SITE(33070), t52521, uint32_t(3)); }); })}; invoke(t52518, NM(248), SITE(33071), t52519, uint32_t(1)); }); }); set(c2_27858, NM(25), t52528, SITE(33072)); t52528; });
(void)({ const Value t52529 = c2_27858; invoke(t52529, NM(176), SITE(33073), nullptr, uint32_t(0)); });
(void)({ const Value t52532 = ({ const Value t52530 = K_27855; ({ const Value t52531[] = {G.INK6_2896, Value(0.5)}; invoke(t52530, NM(248), SITE(33074), t52531, uint32_t(2)); }); }); set(c2_27858, NM(173), t52532, SITE(33075)); t52532; });
(void)({ const double t52533 = 0.8; set(c2_27858, NM(177), Value(t52533), SITE(33076)); t52533; });
(void)({ const Value t52534 = c2_27858; invoke(t52534, NM(178), SITE(33077), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52541 = ({ const Value t52535 = K_27855; ({ const Value t52536[] = {({ const Value t52537 = K_27855; ({ const Value t52538[] = {({ const Value t52539 = get(K_27855, NM(186), SITE(33078)); ({ const Value t52540[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t52539, NM(282), SITE(33079), t52540, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_27876)))}; invoke(t52537, NM(249), SITE(33080), t52538, uint32_t(3)); }); })}; invoke(t52535, NM(248), SITE(33081), t52536, uint32_t(1)); }); }); set(c2_27858, NM(173), t52541, SITE(33082)); t52541; });
(void)({ const double t52542 = Jmax(1.4, (0.3 * m3_27860)); set(c2_27858, NM(177), Value(t52542), SITE(33083)); t52542; });
(void)({ const Value t52543 = TX(86); set(c2_27858, NM(172), t52543, SITE(33084)); t52543; });
(void)({ const Value t52544 = c2_27858; invoke(t52544, NM(174), SITE(33085), nullptr, uint32_t(0)); });
(void)({ const Value t52545 = c2_27858; ({ const Value t52546[] = {add(x_27868, Value(((0.5 * m3_27860) * d_27871))), y_27870}; invoke(t52545, NM(181), SITE(33086), t52546, uint32_t(2)); }); });
(void)({ const Value t52547 = c2_27858; ({ const Value t52548[] = {Value((num(x_27868) - ((1.1 * m3_27860) * d_27871))), add(y_27870, Value((0.16 * m3_27860)))}; invoke(t52547, NM(180), SITE(33087), t52548, uint32_t(2)); }); });
(void)({ const Value t52549 = c2_27858; invoke(t52549, NM(178), SITE(33088), nullptr, uint32_t(0)); });
(void)({ const Value t52550 = TX(706); set(c2_27858, NM(172), t52550, SITE(33089)); t52550; });
(void)({ const Value t52555 = ({ const Value t52551 = K_27855; ({ const Value t52552[] = {({ const Value t52553 = get(K_27855, NM(186), SITE(33090)); ({ const Value t52554[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t52553, NM(282), SITE(33091), t52554, uint32_t(1)); }); })}; invoke(t52551, NM(248), SITE(33092), t52552, uint32_t(1)); }); }); set(c2_27858, NM(25), t52555, SITE(33093)); t52555; });
(void)({ const Value t52556 = c2_27858; invoke(t52556, NM(174), SITE(33094), nullptr, uint32_t(0)); });
(void)({ const Value t52557 = c2_27858; ({ const Value t52558[] = {add(x_27868, Value(((0.72 * m3_27860) * d_27871))), Value((num(y_27870) - (0.04 * m3_27860))), Value(Jmax(1.0, (0.15 * m3_27860))), Value(0.0), Value(G.TAU47_2893)}; invoke(t52557, NM(190), SITE(33095), t52558, uint32_t(5)); }); });
(void)({ const Value t52559 = c2_27858; invoke(t52559, NM(176), SITE(33096), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mirror5 91559
Value f3151(Value K_27919, Value Q4_27920, Value D10_27921, double X_27922, Value z_27923, Value o_27924) { 
Value g_27925 = ({ const Value t52626 = Q4_27920; ({ const Value t52627[] = {Value(X_27922)}; invoke(t52626, NM(381), SITE(33147), t52627, uint32_t(1)); }); }); double w_27926 = (num(g_27925) - num(get(o_27924, NM(1127), SITE(33148))));
(void)({ Value t52629 = ({ Obj* t52628 = object(1); copyInto(t52628, D10_27921); Value{t52628}; }); double t52630 = ((2.0 * w_27926) - num(g_27925)); f3146(K_27919, Q4_27920, t52629, Value(X_27922), z_27923, Value(t52630), made(SHAPE(491), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// puffs2 91771
Value f3169(Value K_28106, double X_28107, double z_28108, Value g_28109, double r_28110, double seed2_28111) { Globals& G = *now_; 
if (truthy(get(K_28106, NM(1619), SITE(33414)))) {
return undefined;
}
({ const Value t53039 = G.fumes_2947; const Value t53041 = get(t53039, NM(140), SITE(33415)); const double t53042 = (num(t53041) + 1.0); set(t53039, NM(140), Value(t53042), SITE(33416)); t53042; });
{ double i_28112 = 0.0;
for (; (i_28112 < 4.0); (i_28112 = (i_28112 + 1.0))) {
{
Value u_28113 = ({ Value t53045 = get(K_28106, NM(148), SITE(33417)); double t53046 = i_28112; f60(t53045, 0.07, t53046, Value(4.0), ({ const Value t53044[] = {Value(seed2_28111), Value(3.0)}; call(G.hash_228, undefined, t53044, uint32_t(2)); })); }); double m3_28114 = ({ Value t53047 = get(K_28106, NM(196), SITE(33418)); (num(t53047) / num(add(Value(z_28108), get(K_28106, NM(300), SITE(33419))))); });
(void)({ const Value t53048[] = {K_28106, ({ const Value t53049 = K_28106; ({ const Value t53050[] = {Value((X_28107 + ({ double t53052 = (6.0 * num(u_28113)); (t53052 * std::sin(({ double t53051 = i_28112; (t53051 + (num(get(K_28106, NM(148), SITE(33420))) * 0.1)); }))); }))), Value(z_28108)}; invoke(t53049, NM(311), SITE(33421), t53050, uint32_t(2)); }); }), ({ const Value t53053 = K_28106; ({ const Value t53054[] = {add(g_28109, Value(((24.0 * num(u_28113)) * r_28110))), Value(z_28108)}; invoke(t53053, NM(312), SITE(33422), t53054, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_28113))) * r_28110) * m3_28114)), ({ const Value t53055 = K_28106; ({ const Value t53056[] = {({ const Value t53057 = get(K_28106, NM(186), SITE(33423)); ({ const Value t53058[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t53057, NM(282), SITE(33424), t53058, uint32_t(1)); }); }), get(get(K_28106, NM(186), SITE(33425)), NM(78), SITE(33426)), Value(0.2)}; invoke(t53055, NM(249), SITE(33427), t53056, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_28113)))))}; call(G.glow3_2428, undefined, t53048, uint32_t(6)); });
}
} }
return undefined;
}
// t 92353
Value f3250(Value q2_28506, Value K_28490, Value U2_28492) { 
return ({ const Value t54078 = K_28490; ({ const Value t54079[] = {({ const Value t54080 = U2_28492; ({ const Value t54081[] = {q2_28506}; invoke(t54080, NM(663), SITE(34003), t54081, uint32_t(1)); }); })}; invoke(t54078, NM(248), SITE(34004), t54079, uint32_t(1)); }); });
}
// side7 92823
Value f3290(Value X_28818, double d_28819, double u_28820, Value l_28813, Value h4_28810, Value world_28803) { Globals& G = *now_; 
(void)({ const Value t54876 = l_28813; ({ const Value t54877[] = {listed({X_28818, Value((num(f3289(X_28818, world_28803)) - 2.0))})}; invoke(t54876, NM(2), SITE(34488), t54877, uint32_t(1)); }); });
(void)({ const Value t54878 = l_28813; ({ const Value t54879[] = {listed({X_28818, add(f3289(X_28818, world_28803), Value(6.2))})}; invoke(t54878, NM(2), SITE(34489), t54879, uint32_t(1)); }); });
{ double e_28821 = 0.0;
for (; (e_28821 <= 12.0); (e_28821 = (e_28821 + 1.0))) {
{
double H6_28822 = (6.2 + (e_28821 * 2.4));
(void)({ const Value t54881 = l_28813; ({ const Value t54882[] = {listed({add(X_28818, Value((d_28819 * ({ double t54884 = ((0.4 + (H6_28822 * 0.16)) + (1.3 * num(({ const Value t54883[] = {get(h4_28810, NM(131), SITE(34490)), Value((7700.0 + u_28820)), Value((H6_28822 / 5.0))}; call(G.noise_229, undefined, t54883, uint32_t(3)); })))); (t54884 - (truthy(e_28821) ? 0.0 : 0.4)); })))), add(f3289(X_28818, world_28803), Value(H6_28822))})}; invoke(t54881, NM(2), SITE(34491), t54882, uint32_t(1)); }); });
}
} }
return undefined;
}
// el2 95436
Value f3440(Value l2_29956, double k_29957, Value c2_29851) { Globals& G = *now_; 
(void)({ const Value t57308 = c2_29851; invoke(t57308, NM(174), SITE(36001), nullptr, uint32_t(0)); });
{ double i_29958 = 0.0;
for (; ({ double t57310 = i_29958; less(Value(t57310), lengthOf(l2_29956, SITE(36002)), 0); }); (void)(i_29958 = (i_29958 + 3.0))) {
{
(void)({ const Value t57311 = c2_29851; ({ const Value t57312[] = {({ Value t57313 = element(l2_29956, i_29958); add(t57313, element(l2_29956, (i_29958 + 2.0))); }), element(l2_29956, (i_29958 + 1.0))}; invoke(t57311, NM(181), SITE(36003), t57312, uint32_t(2)); }); });
(void)({ const Value t57314 = c2_29851; ({ const Value t57315[] = {element(l2_29956, i_29958), element(l2_29956, (i_29958 + 1.0)), element(l2_29956, (i_29958 + 2.0)), Value(Jmax(0.5, (num(element(l2_29956, (i_29958 + 2.0))) * k_29957))), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t57314, NM(175), SITE(36004), t57315, uint32_t(7)); }); });
}
} }
(void)({ const Value t57316 = c2_29851; invoke(t57316, NM(176), SITE(36005), nullptr, uint32_t(0)); });
return undefined;
}
// at15 95620
Value f3457(double p_30079, Value q2_30080, double x_30069, double u_30075, double v_30076, Value y_30070) { 
return listed({Value(((x_30069 + (p_30079 * u_30075)) - (num(q2_30080) * v_30076))), ({ Value t57573 = add(y_30070, Value((p_30079 * v_30076))); add(t57573, Value((num(q2_30080) * u_30075))); })});
}
// function 97433
Value w3520(const Call& c) { (void)c;     Value q2_30581 = c[0]; 
return Value((equal(get(q2_30581, NM(56), SITE(36789)), TX(194)) && less(get(q2_30581, NM(133), SITE(36790)), Value(90.0), 0)));
}
// function 99634
Value w3721(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32057 = num(c.fn->held_()[0]); const Value wheel6_32062 = c.fn->held_()[1]; const double h4_32058 = num(c.fn->held_()[2]);  Value e_32063 = c[0]; 
return listed({listed({Value((a2_32057 - (0.5 * std::cos(num(add(wheel6_32062, Value(((num(e_32063) * G.TAU54_3136) / 6.0)))))))), Value(((h4_32058 + 0.3) - (0.5 * std::sin(num(add(wheel6_32062, Value(((num(e_32063) * G.TAU54_3136) / 6.0))))))))}), listed({Value((a2_32057 + (0.5 * std::cos(num(add(wheel6_32062, Value(((num(e_32063) * G.TAU54_3136) / 6.0)))))))), Value(((h4_32058 + 0.3) + (0.5 * std::sin(num(add(wheel6_32062, Value(((num(e_32063) * G.TAU54_3136) / 6.0))))))))})});
}
// mantled 103614
double f3765(Value sc_32421, Value X_32422, Value z_32423, Value d_32424, Value slope2_32425) { Globals& G = *now_; 
Value id_32426 = get(get(get(sc_32421, NM(4), SITE(39130)), NM(78), SITE(39131)), NM(49), SITE(39132));
if ((((!equal(id_32426, TX(136)) && !equal(id_32426, TX(74))) || less(slope2_32425, Value(0.3), 0)) || less(d_32424, Value(4.0), 0))) {
return 0.0;
}
Value p_32427 = ({ const Value t63387 = get(sc_32421, NM(4), SITE(39133)); ({ const Value t63388[] = {X_32422, G.COVER_3405}; invoke(t63387, NM(317), SITE(39134), t63388, uint32_t(2)); }); }); Value sd_32428 = get(get(sc_32421, NM(4), SITE(39135)), NM(131), SITE(39136));
return ({ double t63395 = ({ Value t63391 = ({ const Value t63389[] = {d_32424, Value(4.0), Value(16.0)}; call(G.ease_227, undefined, t63389, uint32_t(3)); }); (num(t63391) * num(({ const Value t63390[] = {slope2_32425, Value(0.3), Value(0.5)}; call(G.ease_227, undefined, t63390, uint32_t(3)); }))); }); (t63395 * num(({ const Value t63392[] = {({ Value t63394 = add(p_32427, Value((0.55 * num(({ const Value t63393[] = {sd_32428, Value(1664.0), Value((num(X_32422) / 74.0)), Value((num(z_32423) / 58.0))}; call(G.noise2_230, undefined, t63393, uint32_t(4)); }))))); add(t63394, Value((0.5 * (num(slope2_32425) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_227, undefined, t63392, uint32_t(3)); }))); });
}
// function 103750
Value w3789(const Call& c) { (void)c;     Value R5_32638 = c[0]; 
return get(R5_32638, NM(111), SITE(39277));
}
// band6 104120
Value f3846(Value o0_33142, double y02_33143, Value o1_33144, double y12_33145, Value col_33146, Value R4_33119, Value p_33139, Value q2_33140, Value at__33111, Value L3_33109) { 
return ({ Value t64469 = f3844(p_33139, ({ const Value t64465[] = {p_33139}; call(o0_33142, undefined, t64465, uint32_t(1)); }), Value(y02_33143), at__33111); Value t64470 = f3844(q2_33140, ({ const Value t64466[] = {q2_33140}; call(o0_33142, undefined, t64466, uint32_t(1)); }), Value(y02_33143), at__33111); Value t64471 = f3844(q2_33140, ({ const Value t64467[] = {q2_33140}; call(o1_33144, undefined, t64467, uint32_t(1)); }), Value(y12_33145), at__33111); f3845(t64469, t64470, t64471, f3844(p_33139, ({ const Value t64468[] = {p_33139}; call(o1_33144, undefined, t64468, uint32_t(1)); }), Value(y12_33145), at__33111), col_33146, L3_33109); });
}
// brookAt 104180
Value f3855(Value land2_33225, Value b_33226, double z_33227, Value side7_33228) { Globals& G = *now_; 
if (less(get(b_33226, NM(469), SITE(39783)), Value(15.0), 0)) {
return null;
}
Value M7_33229 = ({ const Value t64530 = land2_33225; Value t64529 = get(t64530, NM(1704), SITE(39784)); if (!truthy(t64529)) { t64529 = construct(global(NM(412), SITE(39786)), nullptr, uint32_t(0)); set(t64530, NM(1704), t64529, SITE(39785)); } t64529; }); double key7_33230 = (num(get(b_33226, NM(77), SITE(39787))) * num(side7_33228));
Value end_33231 = ({ const Value t64531 = M7_33229; ({ const Value t64532[] = {Value(key7_33230)}; invoke(t64531, NM(191), SITE(39788), t64532, uint32_t(1)); }); }); double c2_33232 = (num(({ Value t64533 = get(b_33226, NM(77), SITE(39789)); add(t64533, get(b_33226, NM(75), SITE(39790))); })) / 2.0); Value bend3_33233 = ({ const Value t64534[] = {b_33226}; call(G.winds_3446, undefined, t64534, uint32_t(1)); });
if (({ Value t64535 = end_33231; equal(t64535, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_33229, NM(192), SITE(39791)), Value(60.0), 1)) {
(void)({ const Value t64536 = M7_33229; invoke(t64536, NM(193), SITE(39792), nullptr, uint32_t(0)); });
}
(void)(end_33231 = Value(38.0));
while ((less(end_33231, Value(900.0), 0) && ({ Value t64543 = ({ const Value t64537 = land2_33225; ({ const Value t64538[] = {({ Value t64542 = add(Value(c2_33232), ({ const Value t64539 = land2_33225; ({ const Value t64540[] = {b_33226, end_33231, side7_33228}; invoke(t64539, NM(669), SITE(39793), t64540, uint32_t(3)); }); })); add(t64542, ({ const Value t64541[] = {end_33231}; call(bend3_33233, undefined, t64541, uint32_t(1)); })); }), end_33231, side7_33228}; invoke(t64537, NM(321), SITE(39794), t64538, uint32_t(3)); }); }); less(t64543, Value((num(get(b_33226, NM(469), SITE(39795))) * 0.45)), 3); }))) {
(void)(end_33231 = Value((num(end_33231) * 1.09)));
}
(void)({ const Value t64544 = M7_33229; ({ const Value t64545[] = {Value(key7_33230), end_33231}; invoke(t64544, NM(194), SITE(39796), t64545, uint32_t(2)); }); });
}
}
return (less(Value(z_33227), end_33231, 0) ? ({ Value t64549 = add(Value(c2_33232), ({ const Value t64546 = land2_33225; ({ const Value t64547[] = {b_33226, Value(z_33227), side7_33228}; invoke(t64546, NM(669), SITE(39797), t64547, uint32_t(3)); }); })); add(t64549, ({ const Value t64548[] = {Value(z_33227)}; call(bend3_33233, undefined, t64548, uint32_t(1)); })); }) : null);
}
// at15 104922
Value f3963(Value p_33789, Value d_33790, Value a2_33781, Value m3_33783, Value S37_33780) { if (missing(d_33790)) d_33790 = Value(0.0); 
return ({ const Value t65563[] = {add(m3_33783, element(p_33789, 0.0)), element(p_33789, 1.0), add(({ const Value t65564 = S37_33780; ({ const Value t65565[] = {element(p_33789, 1.0)}; invoke(t65564, NM(197), SITE(40712), t65565, uint32_t(1)); }); }), d_33790)}; call(a2_33781, undefined, t65563, uint32_t(3)); });
}
// g 106087
double f4049(double v_34515, double s__34516, double w0_34499) { 
return (((s__34516 * w0_34499) * 0.5) * Jpow((1.0 - (v_34515 / 5.0)), 0.7));
}
// tar5 108515
Value f4099(Value X_34919, double l_34920, Value o_34921, double w_34922, Value v_34923, Value h4_34924, double seam_34925, Value out10_34848) { if (missing(seam_34925)) seam_34925 = 0.5; 
bool whole3_34926 = (l_34920 > 9.0); double n3_34927 = (whole3_34926 ? 1.0 : ((l_34920 > 3.0) ? 3.0 : 2.0)); Value f3_34928 = listed({v_34923, Value((num(v_34923) * 0.99)), Value((num(v_34923) * 0.965))}); double e_34929 = (0.5 * (num(({ const Value t67351[] = {Value(90.0)}; call(h4_34924, undefined, t67351, uint32_t(1)); })) - 0.5)); Value at15_34930 = listed({Value(0.0)});
{ double k_34934 = 1.0;
for (; (k_34934 < n3_34927); (k_34934 = (k_34934 + 1.0))) {
(void)({ const Value t67353 = at15_34930; ({ const Value t67354[] = {Value(((l_34920 * ({ double t67356 = k_34934; (t67356 + (0.5 * (num(({ const Value t67355[] = {Value(91.0), Value(k_34934)}; call(h4_34924, undefined, t67355, uint32_t(2)); })) - 0.5))); })) / n3_34927))}; invoke(t67353, NM(2), SITE(41535), t67354, uint32_t(1)); }); });
} }
(void)({ const Value t67357 = at15_34930; ({ const Value t67358[] = {Value(l_34920)}; invoke(t67357, NM(2), SITE(41536), t67358, uint32_t(1)); }); });
Value up6_34932 = ({ const Value t67359 = at15_34930; ({ const Value t67360[] = {Value(function(w4101, "", 2, {X_34919, Value(n3_34927), Value(e_34929), o_34921, Value(whole3_34926), h4_34924, Value(w_34922)}, 2))}; invoke(t67359, NM(16), SITE(41537), t67360, uint32_t(1)); }); }); Value low9_34933 = ({ const Value t67361 = at15_34930; ({ const Value t67362[] = {Value(function(w4102, "", 2, {X_34919, Value(n3_34927), Value(e_34929), h4_34924, o_34921, Value(w_34922), Value(whole3_34926)}, 2))}; invoke(t67361, NM(16), SITE(41538), t67362, uint32_t(1)); }); });
{ double k_34941 = 0.0;
for (; (k_34941 < n3_34927); (k_34941 = (k_34941 + 1.0))) {
{
(void)({ const Value t67364 = out10_34848; ({ const Value t67365[] = {made(SHAPE(612), {listed({element(up6_34932, k_34941), element(up6_34932, (k_34941 + 1.0)), element(low9_34933, (k_34941 + 1.0)), element(low9_34933, k_34941)}), f3_34928, Value(1.0)})}; invoke(t67364, NM(2), SITE(41539), t67365, uint32_t(1)); }); });
if (!whole3_34926) {
{
(void)f4096(listed({element(up6_34932, k_34941), element(up6_34932, (k_34941 + 1.0))}), 0.06, seam_34925, 2.0, out10_34848);
(void)f4096(listed({element(low9_34933, (k_34941 + 1.0)), element(low9_34933, k_34941)}), 0.06, seam_34925, 2.0, out10_34848);
}
}
}
} }
(void)f4096(listed({element(up6_34932, n3_34927), element(low9_34933, n3_34927)}), 0.06, seam_34925, 2.0, out10_34848);
(void)f4096(listed({element(low9_34933, 0.0), element(up6_34932, 0.0)}), 0.06, seam_34925, 2.0, out10_34848);
return undefined;
}
// paintBack 109325
Value f4188(Value K0_35659, Value i_35660, Value X_35661) { Globals& G = *now_; 
Value land2_35662 = get(get(K0_35659, NM(144), SITE(41951)), NM(78), SITE(41952)); Value zr_35663 = get(i_35660, NM(1753), SITE(41953)); Value z_35664 = get(i_35660, NM(133), SITE(41954)); double m3_35665 = ({ Value t68431 = get(K0_35659, NM(196), SITE(41955)); (num(t68431) / num(add(z_35664, get(K0_35659, NM(300), SITE(41956))))); }); Value x_35666 = ({ const Value t68432 = K0_35659; ({ const Value t68433[] = {X_35661, z_35664}; invoke(t68432, NM(311), SITE(41957), t68433, uint32_t(2)); }); }); double r_35667 = (((num(get(i_35660, NM(799), SITE(41958))) / 2.0) + 70.0) * m3_35665); Value K_35668 = ({ Obj* t68434 = object(6); copyInto(t68434, K0_35659); t68434->put(NM(310), get(i_35660, NM(310), SITE(41959))); t68434->put(NM(404), Value(true)); t68434->put(NM(1618), Value(less(get(i_35660, NM(109), SITE(41960)), Value(0.0), 1))); t68434->put(NM(107), ({ Obj* t68435 = object(3); copyInto(t68435, get(K0_35659, NM(107), SITE(41961))); t68435->put(NM(7), Value((num(x_35666) - r_35667))); t68435->put(NM(4), Value((2.0 * r_35667))); Value{t68435}; })); t68434->put(NM(315), add(x_35666, Value(r_35667))); Value{t68434}; }); double dx_35669 = ({ double t68436 = (num(get(K_35668, NM(1494), SITE(41962))) * num(zr_35663)); (t68436 / num(get(K_35668, NM(196), SITE(41963)))); }); double i0_35670 = (std::floor(((num(X_35661) - num(get(i_35660, NM(799), SITE(41964)))) / dx_35669)) - 1.0); double N8_35671 = (std::ceil(((2.0 * num(get(i_35660, NM(799), SITE(41965)))) / dx_35669)) + 4.0); Value Y_35672 = ({ const Value t68437[] = {Value((N8_35671 + 2.0))}; construct(global(NM(528), SITE(41966)), t68437, uint32_t(1)); });
{ double e_35673 = 0.0;
for (; (e_35673 < (N8_35671 + 2.0)); (e_35673 = (e_35673 + 1.0))) {
(void)({ double t68444 = e_35673; ({ const Value t68443 = ({ const Value t68439 = K_35668; ({ const Value t68440[] = {({ const Value t68441 = get(K_35668, NM(78), SITE(41967)); ({ const Value t68442[] = {Value(((i0_35670 + e_35673) * dx_35669)), zr_35663}; invoke(t68441, NM(53), SITE(41968), t68442, uint32_t(2)); }); }), zr_35663}; invoke(t68439, NM(312), SITE(41969), t68440, uint32_t(2)); }); }); put(Y_35672, Value(t68444), t68443); t68443; }); });
} }
(void)({ const Value t68448 = ({ const Value t68447 = ({ const Value t68446 = get(i_35660, NM(322), SITE(41970)); truthy(t68446) ? t68446 : ({ Value t68445 = G.DRAW_3636; element(t68445, get(land2_35662, NM(49), SITE(41971))); }); }); truthy(t68447) ? t68447 : get(land2_35662, NM(499), SITE(41972)); }); ({ const Value t68449[] = {K_35668, ({ const Value t68450 = G.Z5_3637; ({ const Value t68451[] = {zr_35663}; invoke(t68450, NM(372), SITE(41973), t68451, uint32_t(1)); }); }), zr_35663, Value(i0_35670), Value(N8_35671), ({ const Value t68452 = K_35668; ({ const Value t68453[] = {Value((i0_35670 * dx_35669)), zr_35663}; invoke(t68452, NM(311), SITE(41974), t68453, uint32_t(2)); }); }), Value(dx_35669), Value(({ double t68454 = (num(get(K_35668, NM(1494), SITE(41975))) * num(zr_35663)); (t68454 / num(add(zr_35663, get(K_35668, NM(300), SITE(41976))))); })), Y_35672}; call(t68448, undefined, t68449, uint32_t(9)); }); });
return undefined;
}
// function 111224
Value w4219(const Call& c) { (void)c;     Value s2_35818 = c[0]; 
return Value(((equal(get(s2_35818, NM(1759), SITE(42775)), TX(65)) || equal(get(s2_35818, NM(1759), SITE(42776)), TX(1829))) || equal(get(s2_35818, NM(1759), SITE(42777)), TX(2153))));
}
// clip2 111384
Value f4226(Value p_35858, Value cut3_35850, Value c0_35851, Value c1_35852) { Globals& G = *now_; 
if (!truthy(cut3_35850)) {
return p_35858;
}
double x02_35859 = num(({ const Value t69280 = global(NM(14), SITE(42965)); ({ Arr* t69281 = array(1); spread(t69281, ({ const Value t69282 = p_35858; ({ const Value t69283[] = {Value(function(w4227, "", 1, {}, 2))}; invoke(t69282, NM(16), SITE(42966), t69283, uint32_t(1)); }); })); const Value t69281r = invoke(t69280, NM(302), SITE(42967), t69281->a, uint32_t(t69281->n)); keep(t69281); t69281r; }); })); double x12_35860 = num(({ const Value t69284 = global(NM(14), SITE(42968)); ({ Arr* t69285 = array(1); spread(t69285, ({ const Value t69286 = p_35858; ({ const Value t69287[] = {Value(function(w4228, "", 1, {}, 2))}; invoke(t69286, NM(16), SITE(42969), t69287, uint32_t(1)); }); })); const Value t69285r = invoke(t69284, NM(303), SITE(42970), t69285->a, uint32_t(t69285->n)); keep(t69285); t69285r; }); }));
if ((less(Value(x02_35859), c0_35851, 3) && less(Value(x12_35860), c1_35852, 2))) {
return p_35858;
}
if ((less(Value(x02_35859), c1_35852, 3) || less(Value(x12_35860), c0_35851, 2))) {
return null;
}
(void)(p_35858 = ({ const Value t69288[] = {({ const Value t69289[] = {p_35858}; call(G.ccw_3686, undefined, t69289, uint32_t(1)); }), listed({c0_35851, Value(0.0)}), listed({c0_35851, Value(1.0)}), Value((-1.0))}; call(G.half_3688, undefined, t69288, uint32_t(4)); }));
return ({ const Value t69291 = p_35858; !truthy(t69291) ? t69291 : ({ const Value t69290[] = {p_35858, listed({c1_35852, Value(0.0)}), listed({c1_35852, Value(1.0)}), Value(1.0)}; call(G.half_3688, undefined, t69290, uint32_t(4)); }); });
}
// flat11 111683
Value f4307(Value q2_36271) { 
return (truthy(get(q2_36271, NM(250), SITE(43283))) ? get(get(q2_36271, NM(250), SITE(43273)), NM(198), SITE(43274)) : listed({listed({get(get(q2_36271, NM(77), SITE(43275)), NM(237), SITE(43276)), get(get(q2_36271, NM(77), SITE(43277)), NM(239), SITE(43278)), get(get(q2_36271, NM(77), SITE(43279)), NM(238), SITE(43280)), get(get(q2_36271, NM(77), SITE(43281)), NM(240), SITE(43282))})}));
}
// body 112119
Value w4369(const Call& c) { (void)c;   const Value lots_36632 = c.fn->held_()[0]; const Value out10_36621 = c.fn->held_()[1]; const Value at15_36630 = c.fn->held_()[2]; const double sg_36624 = num(c.fn->held_()[3]); const Value walk6_36626 = c.fn->held_()[4]; const Value sc_36619 = c.fn->held_()[5]; const Value off3_36623 = c.fn->held_()[6]; const Value mid5_36622 = c.fn->held_()[7]; const Value cols2_36628 = c.fn->held_()[8];  Value s2_36654 = c[0]; 
Value u_36655 = s2_36654;
while (truthy(get(u_36655, NM(900), SITE(43711)))) {
(void)(u_36655 = get(u_36655, NM(900), SITE(43712)));
}
Value e_36656 = ({ const Value t70216 = ({ const Value t70214 = lots_36632; ({ const Value t70215[] = {get(u_36655, NM(1774), SITE(43713))}; invoke(t70214, NM(191), SITE(43714), t70215, uint32_t(1)); }); }); truthy(t70216) ? t70216 : listed({Value(0.0), Value(0.0), f4367(Value(0.0), Value(0.0), walk6_36626, sc_36619, off3_36623, mid5_36622, sg_36624, cols2_36628, out10_36621), f4367(Value(0.0), Value(0.0), walk6_36626, sc_36619, off3_36623, mid5_36622, sg_36624, cols2_36628, out10_36621)}); }); Value p_36657 = f4365(Value((num(({ Value t70217 = get(s2_36654, NM(237), SITE(43715)); add(t70217, get(s2_36654, NM(238), SITE(43716))); })) / 2.0)), cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621); double y02_36658 = ({ Value t70218 = element(e_36656, 3.0); (num(t70218) - num(get(out10_36621, NM(8), SITE(43717)))); });
return made(SHAPE(637), {Value(function(w4370, "at", 3, {at15_36630, Value(y02_36658), off3_36623, cols2_36628, sc_36619, mid5_36622, Value(sg_36624), out10_36621}, 2)), listed({Value(((-sg_36624) * num(get(p_36657, NM(140), SITE(43718))))), Value((sg_36624 * num(get(p_36657, NM(154), SITE(43719)))))}), listed({get(p_36657, NM(154), SITE(43720)), get(p_36657, NM(140), SITE(43721))}), Value((truthy(({ const Value t70222 = ({ const Value t70221 = get(s2_36654, NM(900), SITE(43723)); truthy(t70221) ? t70221 : Value(equal(get(s2_36654, NM(1759), SITE(43724)), TX(2460))); }); truthy(t70222) ? t70222 : Value(equal(get(s2_36654, NM(1759), SITE(43725)), TX(2153))); })) ? 0.0 : ({ double t70220 = (({ Value t70219 = element(e_36656, 3.0); (num(t70219) - num(element(e_36656, 2.0))); }) + 0.3); (t70220 + Jmax(0.0, num(get(s2_36654, NM(239), SITE(43722))))); })))});
}
// w 112175
Value f4381(Value x_36734, Value P15_36701, Value mid5_36722, Value b_36721, Box* x02_36717, Box* x12_36719, Value g_36725) { 
if (truthy(({ const Value t70316 = get(P15_36701, NM(853), SITE(43813)); !truthy(t70316) ? t70316 : Value(equal(mid5_36722, null)); }))) {
return ({ const Value t70317 = P15_36701; ({ const Value t70318[] = {x_36734, b_36721}; invoke(t70317, NM(853), SITE(43814), t70318, uint32_t(2)); }); });
}
Value m3_36735 = ({ const Value t70320 = mid5_36722; !t70320.none() ? t70320 : Value((num(({ Value t70319 = x02_36717->v; add(t70319, x12_36719->v); })) / 2.0)); });
return listed({({ Value t70322 = element(g_36725, 0.0); add(t70322, Value(({ Value t70321 = element(get(P15_36701, NM(1768), SITE(43815)), 0.0); (num(t70321) * (num(x_36734) - num(m3_36735))); }))); }), ({ Value t70324 = element(g_36725, 2.0); add(t70324, Value(({ Value t70323 = element(get(P15_36701, NM(1768), SITE(43816)), 1.0); (num(t70323) * (num(x_36734) - num(m3_36735))); }))); })});
}
// aside 112465
Value f4394(Value x_36818, double X_36819, Value y_36820, double k_36821, Value H6_36822, Value tint4_36823) { Globals& G = *now_; 
Value P15_36824 = get(H6_36822, NM(663), SITE(43979));
if (!truthy(P15_36824)) {
return undefined;
}
Value f3_36825 = get(H6_36822, NM(196), SITE(43980)); Value w_36826 = get(H6_36822, NM(110), SITE(43981)); double reach7_36827 = (equal(w_36826, TX(1402)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_36824, NM(232), SITE(43982))) / 0.35)))) : (equal(w_36826, TX(721)) ? 0.34 : (equal(w_36826, TX(2493)) ? 0.2 : (equal(w_36826, TX(702)) ? 0.44 : 0.06)))); Value up6_36828 = element(get(P15_36824, NM(197), SITE(43983)), 1.0);
(void)f547(x_36818, Value(X_36819), y_36820, Value(k_36821), made(SHAPE(639), {Value((equal(w_36826, TX(2494)) ? 1.0 : (-1.0))), TX(65), get(H6_36822, NM(147), SITE(43984)), ({ const Value t70573 = get(H6_36822, NM(136), SITE(43985)); truthy(t70573) ? t70573 : ({ 0.0; undefined; }); }), Value(!equal(w_36826, TX(2494))), (equal(w_36826, TX(2494)) ? null : made(SHAPE(640), {listed({Value(reach7_36827), (equal(w_36826, TX(721)) ? Value((0.02 - (0.02 * num(element(get(P15_36824, NM(197), SITE(43986)), 0.0))))) : up6_36828)}), listed({Value((reach7_36827 + (equal(w_36826, TX(721)) ? 0.02 : 0.04))), (equal(w_36826, TX(721)) ? Value(((-0.05) - (num(element(get(P15_36824, NM(197), SITE(43987)), 0.0)) * 0.55))) : add(up6_36828, Value(0.03)))}), Value((equal(w_36826, TX(702)) ? 0.08 : 0.0))})), G.SHIRT2_3722, G.LEGS7_3724, G.SKIN8_3725, TX(1459), G.CAP2_3727, tint4_36823}));
(void)({ f3_36825; undefined; });
(void)({ G.ease6_3712; undefined; });
return undefined;
}
// quad2 114104
Value f4558(Value P42_37852, Value C42_37853, double k_37854, Value W42_37855, Value side7_37784, Value L3_37772) { 
for (Walk t72432((less(side7_37784, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t72432.next();) { Value v_37856 = t72432.now();
(void)({ const Value t72433 = L3_37772; ({ const Value t72434[] = {element(P42_37852, v_37856), element(C42_37853, v_37856), Value(k_37854), element(element(W42_37855, v_37856), 0.0), element(element(W42_37855, v_37856), 1.0)}; invoke(t72433, NM(466), SITE(45146), t72434, uint32_t(5)); }); });
}
return undefined;
}
// big3 117015
bool f4618(Value n3_38217, Value d_38197) { 
return (({ double t72920 = std::fabs(num(element(element(d_38197, 0.0), n3_38217))); double t72921 = std::fabs(num(element(element(d_38197, 1.0), n3_38217))); Jmax(Jmax(t72920, t72921), std::fabs(num(element(element(d_38197, 2.0), n3_38217)))); }) > 1.5);
}
// uH 117339
Value f4675(Value p_38501, Value xH_38427, double kH_38426, double S37_38397, double yH_38428, double zH_38424, double TT_38399) { 
return listed({Value((num(add(xH_38427, Value((num(element(p_38501, 0.0)) * kH_38426)))) / S37_38397)), Value(((yH_38428 - ((num(element(p_38501, 2.0)) - zH_38424) * kH_38426)) / TT_38399))});
}
Value w4675(const Call& c) { (void)c; const Value xH_38427 = c.fn->held_()[0]; const double kH_38426 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double yH_38428 = num(c.fn->held_()[3]); const double zH_38424 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]); return Value(f4675(c[0], xH_38427, kH_38426, S37_38397, yH_38428, zH_38424, TT_38399)); }
// of3 117643
Value f4743(Value l_38847, Value base10_38638) { 
return Value(function(w4744, "", 1, {base10_38638, l_38847}, 2));
}
// function 118120
Value w4832(const Call& c) { (void)c;     Value p_39407 = c[0]; 
return element(p_39407, 1.0);
}
// rearOf 138080
Value f4941(Value A3_40082, Value K_40083, Value s2_40084, Value st4_40085) { Globals& G = *now_; 
Value w_40086 = get(A3_40082, NM(4), SITE(47192)); Value T5_40087 = get(get(A3_40082, NM(1007), SITE(47193)), NM(550), SITE(47194));
if (truthy(({ const Value t76344 = ({ const Value t76340 = get(w_40086, NM(117), SITE(47195)); truthy(t76340) ? t76340 : get(w_40086, NM(1789), SITE(47196)); }); truthy(t76344) ? t76344 : Value(!truthy(({ Value t76342; t76342 = ({ const Value t76343 = T5_40087; if (t76343.none()) goto L76341; get(t76343, NM(198), SITE(47197)); }); L76341: t76342; }))); }))) {
return null;
}
Value q2_40088 = ({ const Value t76345 = w_40086; ({ const Value t76346[] = {Value((num(s2_40084) - 6.0))}; invoke(t76345, NM(141), SITE(47198), t76346, uint32_t(1)); }); }); Value t_40089 = get(A3_40082, NM(1459), SITE(47199)); Value me_40090 = ({ const Value t76347 = t_40089; ({ const Value t76348[] = {s2_40084, Value(object())}; invoke(t76347, NM(53), SITE(47200), t76348, uint32_t(2)); }); }); double sn_40091 = std::sin(num(get(me_40090, NM(120), SITE(47201)))); double cs2_40092 = std::cos(num(get(me_40090, NM(120), SITE(47202)))); Value kind3_40093 = get(({ const Value t76349 = w_40086; ({ const Value t76350[] = {s2_40084, get(st4_40085, NM(147), SITE(47203))}; invoke(t76349, NM(53), SITE(47204), t76350, uint32_t(2)); }); }), NM(428), SITE(47205)); Value M7_40094 = f519(w_40086, s2_40084); double z_40095 = ({ Value t76355 = add(Value(30.0), ({ const Value t76351[] = {({ const Value t76352 = w_40086; ({ const Value t76353[] = {s2_40084}; invoke(t76352, NM(141), SITE(47206), t76353, uint32_t(1)); }); }), get(T5_40087, NM(951), SITE(47207))}; call(G.oursAt_241, undefined, t76351, uint32_t(2)); })); (num(t76355) - num(({ const Value t76354 = get(st4_40085, NM(879), SITE(47208)); truthy(t76354) ? t76354 : Value(0.0); }))); }); Value L3_40096 = get(K_40083, NM(186), SITE(47209));
Value R4_40097 = G.out6_4400;
{ double i_40105 = 0.0;
for (; ({ double t76357 = i_40105; less(Value(t76357), lengthOf(G.AT2_4382, SITE(47210)), 0); }); (i_40105 = (i_40105 + 1.0))) {
{
Value p_40106 = ({ const Value t76358 = t_40089; ({ const Value t76359[] = {Value((num(s2_40084) - num(({ Value t76360 = G.AT2_4382; element(t76360, i_40105); })))), G.Q3_4384}; invoke(t76358, NM(53), SITE(47211), t76359, uint32_t(2)); }); }); double dx_40107 = ({ Value t76361 = get(p_40106, NM(7), SITE(47212)); (num(t76361) - num(get(me_40090, NM(7), SITE(47213)))); }); double dz_40108 = ({ Value t76362 = get(p_40106, NM(133), SITE(47214)); (num(t76362) - num(get(me_40090, NM(133), SITE(47215)))); });
(void)({ Value t76364 = get(R4_40097, NM(7), SITE(47216)); ({ const double t76363 = ((dx_40107 * cs2_40092) + (dz_40108 * sn_40091)); put(t76364, Value(i_40105), Value(t76363)); t76363; }); });
(void)({ Value t76367 = get(R4_40097, NM(8), SITE(47219)); double t76368 = i_40105; ({ const double t76366 = ({ Value t76365 = get(p_40106, NM(8), SITE(47217)); (num(t76365) - num(get(me_40090, NM(8), SITE(47218)))); }); put(t76367, Value(t76368), Value(t76366)); t76366; }); });
}
} }
Value b_40098 = get(R4_40097, NM(865), SITE(47220));
(void)({ const double t76369 = 0.0; set(b_40098, NM(54), Value(t76369), SITE(47221)); t76369; });
double n3_40100 = std::floor(num(add(get(q2_40088, NM(140), SITE(47222)), Value(0.02)))); double m3_40101 = std::floor(num(add(get(q2_40088, NM(250), SITE(47223)), Value(0.02)))); double mid5_40102 = ({ double t76371 = ({ double t76370 = G.OURS_233; (t76370 + (G.LANE_232 * (n3_40100 - 1.0))); }); (t76371 + G.HALF4_4383); });
(void)f4942(Value((({ double t76372 = G.OURS_233; (t76372 - G.HALF4_4383); }) + 0.15)), 0.0, MISSING, b_40098, z_40095);
(void)f4942(Value((num(({ Value t76375 = ({ Value t76374 = ({ const Value t76373[] = {q2_40088}; call(G.base_239, undefined, t76373, uint32_t(1)); }); add(t76374, Value((G.LANE_232 * (m3_40101 - 1.0)))); }); add(t76375, Value(G.HALF4_4383)); })) - 0.15)), 0.0, MISSING, b_40098, z_40095);
{ double i_40112 = 1.0;
for (; (i_40112 < n3_40100); (i_40112 = (i_40112 + 1.0))) {
(void)f4942(Value(({ double t76379 = ({ double t76378 = G.OURS_233; (t76378 + ({ double t76377 = G.LANE_232; (t76377 * i_40112); })); }); (t76379 - G.HALF4_4383); })), 1.0, MISSING, b_40098, z_40095);
} }
{ double i_40113 = 1.0;
for (; (i_40113 < m3_40101); (i_40113 = (i_40113 + 1.0))) {
(void)f4942(Value(({ Value t76384 = ({ Value t76383 = ({ const Value t76381[] = {q2_40088}; call(G.base_239, undefined, t76381, uint32_t(1)); }); add(t76383, Value(({ double t76382 = G.LANE_232; (t76382 * i_40113); }))); }); (num(t76384) - G.HALF4_4383); })), 1.0, MISSING, b_40098, z_40095);
} }
if (less(get(q2_40088, NM(1331), SITE(47224)), Value(1.2), 1)) {
{
(void)f4942(Value((mid5_40102 - 0.1)), 0.0, MISSING, b_40098, z_40095);
(void)f4942(add(add(Value(mid5_40102), get(q2_40088, NM(1331), SITE(47225))), Value(0.1)), 0.0, MISSING, b_40098, z_40095);
}
} else {
(void)({ double t76385 = (mid5_40102 + (num(get(q2_40088, NM(1331), SITE(47226))) / 2.0)); f4942(Value(t76385), (((n3_40100 > 1.0) || less(get(q2_40088, NM(1331), SITE(47227)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_40098, z_40095); });
}
(void)({ Value t76388 = get(R4_40097, NM(105), SITE(47228)); ({ const double t76387 = (z_40095 - num(({ const Value t76386[] = {q2_40088}; call(G.nearOf_242, undefined, t76386, uint32_t(1)); }))); put(t76388, Value(0.0), Value(t76387)); t76387; }); });
(void)({ Value t76391 = get(R4_40097, NM(105), SITE(47229)); ({ const double t76390 = (z_40095 - num(({ const Value t76389[] = {q2_40088}; call(G.farOf_243, undefined, t76389, uint32_t(1)); }))); put(t76391, Value(1.0), Value(t76390)); t76390; }); });
(void)({ const double t76393 = std::fabs(num(({ const Value t76392 = get(st4_40085, NM(182), SITE(47230)); truthy(t76392) ? t76392 : Value(0.0); }))); set(R4_40097, NM(182), Value(t76393), SITE(47231)); t76393; });
(void)({ const Value t76394 = s2_40084; set(R4_40097, NM(77), t76394, SITE(47232)); t76394; });
(void)({ const Value t76395 = ((n3_40100 > 1.0) ? get(M7_40094, NM(537), SITE(47233)) : get(M7_40094, NM(580), SITE(47234))); set(R4_40097, NM(982), t76395, SITE(47235)); t76395; });
(void)({ const double t76396 = (truthy(get(A3_40082, NM(12), SITE(47236))) ? (-1.0) : 1.0); set(R4_40097, NM(579), Value(t76396), SITE(47237)); t76396; });
(void)({ const Value t76398 = ({ const Value t76397 = get(L3_40096, NM(218), SITE(47238)); truthy(t76397) ? t76397 : Value(0.0); }); set(R4_40097, NM(218), t76398, SITE(47239)); t76398; });
(void)({ const Value t76401 = (less(get(K_40083, NM(347), SITE(47241)), Value(0.5), 1) ? null : ({ const Value t76399 = L3_40096; ({ const Value t76400[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t76399, NM(282), SITE(47240), t76400, uint32_t(1)); }); })); set(R4_40097, NM(282), t76401, SITE(47242)); t76401; });
(void)({ Value t76402 = get(get(A3_40082, NM(1007), SITE(47243)), NM(109), SITE(47244)); f4935(A3_40082, st4_40085, s2_40084, t76402, get(R4_40097, NM(1040), SITE(47245))); });
(void)({ const Value t76404 = ({ const Value t76403[] = {w_40086, s2_40084, A3_40082}; call(G.beside4_4399, undefined, t76403, uint32_t(3)); }); set(R4_40097, NM(1531), t76404, SITE(47246)); t76404; });
Value by3_40103 = get(R4_40097, NM(1531), SITE(47247));
(void)({ const Value t76408 = (truthy(({ const Value t76407 = get(by3_40103, NM(1018), SITE(47250)); !truthy(t76407) ? t76407 : lengthOf(get(by3_40103, NM(111), SITE(47251)), SITE(47252)); })) ? ({ const Value t76405 = get(by3_40103, NM(1018), SITE(47248)); ({ const Value t76406[] = {Value(function(w4943, "", 1, {L3_40096}, 2))}; invoke(t76405, NM(16), SITE(47249), t76406, uint32_t(1)); }); }) : null); set(R4_40097, NM(1877), t76408, SITE(47253)); t76408; });
(void)({ const Value t76412 = ({ const Value t76411 = get(R4_40097, NM(1877), SITE(47254)); !truthy(t76411) ? t76411 : ({ const Value t76409 = L3_40096; ({ const Value t76410[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t76409, NM(282), SITE(47255), t76410, uint32_t(1)); }); }); }); set(R4_40097, NM(1633), t76412, SITE(47256)); t76412; });
(void)({ const Value t76415 = (truthy(lengthOf(get(by3_40103, NM(234), SITE(47259)), SITE(47260))) ? ({ const Value t76413 = L3_40096; ({ const Value t76414[] = {get(by3_40103, NM(71), SITE(47257))}; invoke(t76413, NM(282), SITE(47258), t76414, uint32_t(1)); }); }) : null); set(R4_40097, NM(71), t76415, SITE(47261)); t76415; });
Value l_40104 = get(R4_40097, NM(1417), SITE(47262));
(void)({ const double t76416 = 0.0; set(l_40104, NM(54), Value(t76416), SITE(47263)); t76416; });
for (Walk t76417(get(T5_40087, NM(198), SITE(47264))); t76417.next();) { Value o_40115 = t76417.now();
{
if (truthy(get(o_40115, NM(541), SITE(47265)))) {
continue;
}
double d_40116 = (({ double t76418 = (num(s2_40084) - num(get(o_40115, NM(77), SITE(47266)))); (t76418 - (num(get(o_40115, NM(58), SITE(47267))) / 2.0)); }) + 0.8);
if (((d_40116 < 1.6) || (d_40116 > G.SEEN4_4385))) {
continue;
}
(void)({ const Value t76419 = l_40104; ({ const Value t76420[] = {made(SHAPE(709), {Value(d_40116), Value((z_40095 - num(({ const Value t76421 = w_40086; ({ const Value t76422[] = {get(o_40115, NM(77), SITE(47268)), get(o_40115, NM(53), SITE(47269)), get(o_40115, NM(139), SITE(47270))}; invoke(t76421, NM(133), SITE(47271), t76422, uint32_t(3)); }); })))), ({ const Value t76423[] = {o_40115}; call(G.tall_4387, undefined, t76423, uint32_t(1)); }), (truthy(({ const Value t76425[] = {o_40115}; call(G.slim3_4388, undefined, t76425, uint32_t(1)); })) ? Value(0.36) : ({ const Value t76424[] = {o_40115}; call(G.halfOf_957, undefined, t76424, uint32_t(1)); })), ({ const Value t76426 = L3_40096; ({ const Value t76427[] = {({ const Value t76428[] = {({ const Value t76432 = ({ Value t76430; t76430 = ({ const Value t76431 = get(o_40115, NM(1049), SITE(47272)); if (t76431.none()) goto L76429; get(t76431, NM(154), SITE(47273)); }); L76429: t76430; }); truthy(t76432) ? t76432 : get(o_40115, NM(282), SITE(47274)); })}; call(G.hex9_4386, undefined, t76428, uint32_t(1)); })}; invoke(t76426, NM(282), SITE(47275), t76427, uint32_t(1)); }); }), Value(less(get(o_40115, NM(139), SITE(47276)), Value(0.0), 1)), ({ const Value t76433 = get(o_40115, NM(564), SITE(47277)); truthy(t76433) ? t76433 : Value(0.0); }), ({ const Value t76434[] = {o_40115}; call(G.slim3_4388, undefined, t76434, uint32_t(1)); }), (truthy(({ const Value t76437 = ({ const Value t76436 = get(o_40115, NM(396), SITE(47279)); !truthy(t76436) ? t76436 : Value(({ Value t76435 = get(o_40115, NM(1878), SITE(47280)); !equal(t76435, ({ 0.0; undefined; })); })); }); !truthy(t76437) ? t76437 : Value((Jmod((num(get(o_40115, NM(1878), SITE(47281))) * 1.5), 1.0) < 0.5)); })) ? get(o_40115, NM(396), SITE(47278)) : Value(0.0))})}; invoke(t76419, NM(2), SITE(47282), t76420, uint32_t(1)); }); });
}
}
(void)({ const Value t76438 = l_40104; ({ const Value t76439[] = {Value(function(w4944, "", 2, {}, 2))}; invoke(t76438, NM(67), SITE(47283), t76439, uint32_t(1)); }); });
if (less(lengthOf(l_40104, SITE(47284)), Value(6.0), 1)) {
(void)({ const Value t76440 = l_40104; ({ const Value t76441[] = {Value(0.0), Value((num(lengthOf(l_40104, SITE(47285))) - 6.0))}; invoke(t76440, NM(333), SITE(47286), t76441, uint32_t(2)); }); });
}
(void)({ const Value t76442 = null; set(R4_40097, NM(1879), t76442, SITE(47287)); t76442; });
for (Walk t76443(({ const Value t76444 = w_40086; ({ const Value t76445[] = {Value((num(s2_40084) - 4.0)), add(s2_40084, Value(4.0)), TX(47)}; invoke(t76444, NM(74), SITE(47288), t76445, uint32_t(3)); }); })); t76443.next();) { Value t2_40119 = t76443.now();
if (((!truthy(get(t2_40119, NM(76), SITE(47289))) && less(s2_40084, get(t2_40119, NM(77), SITE(47290)), 1)) && less(s2_40084, get(t2_40119, NM(75), SITE(47291)), 0))) {
{
Value c2_40120 = ({ const Value t76446[] = {w_40086, t2_40119}; call(G.kitOf2_326, undefined, t76446, uint32_t(2)); }); Value k_40121 = (({ Value t76447 = element(get(c2_40120, NM(286), SITE(47292)), 0.0); less(t76447, add(element(get(c2_40120, NM(286), SITE(47293)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t76456 = made(SHAPE(710), {get(t2_40119, NM(77), SITE(47294)), Value((num(s2_40084) - num(get(t2_40119, NM(77), SITE(47295))))), f4945(listed({Value(44.0), Value(43.0), Value(41.0)}), k_40121), f4945((truthy(get(c2_40120, NM(1049), SITE(47298))) ? ({ const Value t76448 = get(c2_40120, NM(1049), SITE(47296)); ({ const Value t76449[] = {Value(function(w4947, "", 1, {}, 2))}; invoke(t76448, NM(16), SITE(47297), t76449, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_40121), f4945(listed({Value(38.0), Value(37.0), Value(34.0)}), k_40121), (truthy(get(c2_40120, NM(48), SITE(47301))) ? f4945(({ const Value t76450 = get(c2_40120, NM(48), SITE(47299)); ({ const Value t76451[] = {Value(function(w4948, "", 1, {}, 2))}; invoke(t76450, NM(16), SITE(47300), t76451, uint32_t(1)); }); }), k_40121) : null), get(c2_40120, NM(286), SITE(47302)), f4945(listed({Value(58.0), Value(58.0), Value(56.0)}), k_40121), ({ const Value t76452 = L3_40096; ({ const Value t76453[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t76452, NM(282), SITE(47303), t76453, uint32_t(1)); }); }), Value(((z_40095 - num(({ const Value t76454[] = {q2_40088}; call(G.nearOf_242, undefined, t76454, uint32_t(1)); }))) + 1.0)), Value(((z_40095 - num(({ const Value t76455[] = {q2_40088}; call(G.farOf_243, undefined, t76455, uint32_t(1)); }))) - 1.0))}); set(R4_40097, NM(1879), t76456, SITE(47304)); t76456; });
}
}
}
(void)({ const Value t76459 = ({ const Value t76457 = L3_40096; ({ const Value t76458[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t76457, NM(282), SITE(47305), t76458, uint32_t(1)); }); }); set(R4_40097, NM(281), t76459, SITE(47306)); t76459; });
(void)({ const Value t76462 = ({ const Value t76460 = L3_40096; ({ const Value t76461[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t76460, NM(282), SITE(47307), t76461, uint32_t(1)); }); }); set(R4_40097, NM(900), t76462, SITE(47308)); t76462; });
return R4_40097;
}
// up6 138234
Value f4950(double d_40141, double h4_40142, Value Y_40131, double F6_40132) { 
return add(({ const Value t76502[] = {Value(d_40141)}; call(Y_40131, undefined, t76502, uint32_t(1)); }), Value(((h4_40142 * F6_40132) / d_40141)));
}
// poly2 141117
Value f4964(Value kind3_40271, Value near13_40268, double s2_40267, Value far7_40269) { 
Value a2_40272 = ({ const Value t76769 = ({ const Value t76767 = near13_40268; ({ const Value t76768[] = {kind3_40271}; invoke(t76767, NM(202), SITE(47545), t76768, uint32_t(1)); }); }); ({ const Value t76770[] = {Value(function(w4965, "", 1, {Value(s2_40267)}, 2))}; invoke(t76769, NM(16), SITE(47546), t76770, uint32_t(1)); }); }); Value b_40273 = (truthy(far7_40269) ? ({ const Value t76773 = ({ const Value t76771 = far7_40269; ({ const Value t76772[] = {kind3_40271}; invoke(t76771, NM(202), SITE(47547), t76772, uint32_t(1)); }); }); ({ const Value t76774[] = {Value(function(w4966, "", 1, {Value(s2_40267)}, 2))}; invoke(t76773, NM(16), SITE(47548), t76774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_40267) * 200.0)), Value(94.0)}), listed({Value(((-s2_40267) * 200.0)), Value((-120.0))})}));
return ({ const Value t76775[] = {add(({ const Value t76780 = ({ const Value t76778 = ({ Arr* t76776 = array(2); spread(t76776, a2_40272); spread(t76776, ({ const Value t76777 = b_40273; invoke(t76777, NM(216), SITE(47549), nullptr, uint32_t(0)); })); Value{t76776}; }); ({ const Value t76779[] = {Value(function(w4967, "", 2, {}, 2))}; invoke(t76778, NM(16), SITE(47550), t76779, uint32_t(1)); }); }); ({ const Value t76781[] = {TX(220)}; invoke(t76780, NM(17), SITE(47551), t76781, uint32_t(1)); }); }), TX(2548))}; construct(global(NM(386), SITE(47552)), t76775, uint32_t(1)); });
}
// limb5 142616
Value f4987(Value c2_40452, double w_40453, Value x02_40454, Value y02_40455, Value x12_40456, Value y12_40457, Value x2_40458, Value y2_40459, Value tint4_40460, Value fill_40461) { Globals& G = *now_; 
bool thin2_40462 = less(G.Fk_4553, Value(14.0), 0);
(void)({ const Value t77075 = c2_40452; invoke(t77075, NM(174), SITE(47690), nullptr, uint32_t(0)); });
(void)({ const Value t77076 = c2_40452; ({ const Value t77077[] = {x02_40454, y02_40455}; invoke(t77076, NM(181), SITE(47691), t77077, uint32_t(2)); }); });
(void)({ const Value t77078 = c2_40452; ({ const Value t77079[] = {x12_40456, y12_40457}; invoke(t77078, NM(180), SITE(47692), t77079, uint32_t(2)); }); });
(void)({ const Value t77080 = c2_40452; ({ const Value t77081[] = {x2_40458, y2_40459}; invoke(t77080, NM(180), SITE(47693), t77081, uint32_t(2)); }); });
(void)({ const double t77082 = (less(G.Fk_4553, Value(11.0), 0) ? Jmax(1.1, ((w_40453 * num(G.Fk_4553)) + 0.5)) : Jmax((thin2_40462 ? 2.2 : 3.0), ((w_40453 * num(G.Fk_4553)) + 1.7))); set(c2_40452, NM(177), Value(t77082), SITE(47694)); t77082; });
(void)({ const Value t77083 = (less(G.Fk_4553, Value(11.0), 0) ? fill_40461 : tint4_40460); set(c2_40452, NM(173), t77083, SITE(47695)); t77083; });
(void)({ const Value t77084 = c2_40452; invoke(t77084, NM(178), SITE(47696), nullptr, uint32_t(0)); });
if (less(G.Fk_4553, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t77085 = Jmax((thin2_40462 ? 0.7 : 1.0), (w_40453 * num(G.Fk_4553))); set(c2_40452, NM(177), Value(t77085), SITE(47697)); t77085; });
(void)({ const Value t77086 = fill_40461; set(c2_40452, NM(173), t77086, SITE(47698)); t77086; });
(void)({ const Value t77087 = c2_40452; invoke(t77087, NM(178), SITE(47699), nullptr, uint32_t(0)); });
return undefined;
}
// function 158099
Value w5259(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41643 = c.fn->held_()[0]; Box* n3_41640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_41638 = c.fn->held_()[2]; const Value l_41639 = c.fn->held_()[3]; const Value s2_41637 = c.fn->held_()[4];  Value __41644 = c[0]; Value k_41645 = c[1]; 
Value w_41646 = get(element(G.CLASSES_4964, c2_41643), NM(936), SITE(49919)); double m3_41647 = ({ const double t79691 = num(n3_41640->v); n3_41640->v = Value((t79691 + 1.0)); t79691; });
return made(SHAPE(792), {glue({element(f3_41638, Jmod(m3_41647, 30.0)), TX(220), element(l_41639, Jmod((m3_41647 + (11.0 * std::floor((m3_41647 / 30.0)))), 30.0))}), ({ Value t79692 = element(G.LOCALCARS_4986, c2_41643); element(t79692, Jmod(num(k_41645), num(lengthOf(element(G.LOCALCARS_4986, c2_41643), SITE(49920))))); }), ({ const Value t79693[] = {Value(({ Value t79695 = get(w_41646, NM(1496), SITE(49921)); (num(t79695) * num(({ const Value t79694[] = {s2_41637, Value(0.6), Value(1.5)}; call(G.between5_4923, undefined, t79694, uint32_t(3)); }))); }))}; call(G.r3_4915, undefined, t79693, uint32_t(1)); }), ({ const Value t79696[] = {Value(({ Value t79698 = get(w_41646, NM(2101), SITE(49922)); (num(t79698) * num(({ const Value t79697[] = {s2_41637, Value(0.8), Value(1.3)}; call(G.between5_4923, undefined, t79697, uint32_t(3)); }))); }))}; call(G.r3_4915, undefined, t79696, uint32_t(1)); }), ({ const Value t79699[] = {Value(({ Value t79701 = get(w_41646, NM(211), SITE(49923)); (num(t79701) * num(({ const Value t79700[] = {s2_41637, Value(0.75), Value(1.4)}; call(G.between5_4923, undefined, t79700, uint32_t(3)); }))); }))}; call(G.r3_4915, undefined, t79699, uint32_t(1)); }), ({ const Value t79702[] = {({ const Value t79703[] = {s2_41637, Value(0.99), Value(1.04)}; call(G.between5_4923, undefined, t79703, uint32_t(3)); })}; call(G.r3_4915, undefined, t79702, uint32_t(1)); }), Value(0.01)});
}
// function 158438
Value w5288(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41756 = c.fn->held_()[0];  Value id2_41767 = c[0]; 
return Value(({ Value t80062 = get(element(get(s2_41756, NM(2006), SITE(50178)), id2_41767), NM(951), SITE(50179)); less(t80062, ({ const Value t80061[] = {s2_41756}; call(G.stamp2_5031, undefined, t80061, uint32_t(1)); }), 2); }));
}
// function 158850
Value w5347(const Call& c) { (void)c;   const Value what_41955 = c.fn->held_()[0];  Value x_41972 = c[0]; 
return Value(equal(get(x_41972, NM(196), SITE(50810)), what_41955));
}
// function 158873
Value w5351(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41986 = c.fn->held_()[0];  Value x_41987 = c[0]; 
return Value(!equal(get(({ Value t80822 = G.FAULTS_4950; element(t80822, get(x_41987, NM(196), SITE(50870))); }), NM(1828), SITE(50871)), p_41986));
}
// function 160002
Value w5385(const Call& c) { Globals& G = *now_; (void)c;   const Value e_42081 = c.fn->held_()[0];  Value x_42087 = c[0]; Value y_42088 = c[1]; 
return Value(({ Value t81277 = ({ const Value t81275[] = {element(get(e_42081, NM(2156), SITE(51306)), x_42087)}; call(G.isRival_5035, undefined, t81275, uint32_t(1)); }); (num(t81277) - num(({ const Value t81276[] = {element(get(e_42081, NM(2156), SITE(51307)), y_42088)}; call(G.isRival_5035, undefined, t81276, uint32_t(1)); }))); }));
}
// function 160347
Value w5411(const Call& c) { (void)c;   const Value car3_42200 = c.fn->held_()[0];  Value x_42217 = c[0]; 
return Value(!equal(x_42217, car3_42200));
}
// upgrade 160771
Value f5454(Value s2_42361) { Globals& G = *now_; 
if (({ Value t82543 = ({ Value t82541; t82541 = ({ const Value t82542 = s2_42361; if (t82542.none()) goto L82540; get(t82542, NM(182), SITE(52668)); }); L82540: t82541; }); equal(t82543, Value(G.VERSION_4910)); })) {
return s2_42361;
}
if (!equal(({ Value t82545; t82545 = ({ const Value t82546 = s2_42361; if (t82546.none()) goto L82544; get(t82546, NM(182), SITE(52669)); }); L82544: t82545; }), Value(1.0))) {
return null;
}
(void)(s2_42361 = ({ const Value t82547[] = {s2_42361}; call(global(NM(2030), SITE(52670)), undefined, t82547, uint32_t(1)); }));
(void)({ const double t82548 = 2.0; set(s2_42361, NM(182), Value(t82548), SITE(52671)); t82548; });
(void)({ Value t82550 = s2_42361; ({ const Value t82549 = Value(array()); set(t82550, NM(428), t82549, SITE(52672)); t82549; }); });
(void)({ const Value t82552 = s2_42361; Value t82551 = get(t82552, NM(1474), SITE(52673)); if (!truthy(t82551)) { t82551 = TX(35); set(t82552, NM(1474), t82551, SITE(52674)); } t82551; });
Value car3_42362 = Value(function(w5455, "car3", 1, {}, 2));
(void)({ const Value t82553 = get(s2_42361, NM(1417), SITE(52675)); ({ const Value t82554[] = {car3_42362}; invoke(t82553, NM(21), SITE(52676), t82554, uint32_t(1)); }); });
(void)({ const Value t82555 = get(s2_42361, NM(1774), SITE(52677)); ({ const Value t82556[] = {Value(function(w5456, "", 1, {car3_42362}, 2))}; invoke(t82555, NM(21), SITE(52678), t82556, uint32_t(1)); }); });
return s2_42361;
}
// function 160812
Value w5467(const Call& c) { (void)c;     Value x_42397 = c[0]; 
return Value(!truthy(({ const Value t82753 = regex(TX(3701), ""); ({ const Value t82754[] = {x_42397}; invoke(t82753, NM(225), SITE(52848), t82754, uint32_t(1)); }); })));
}
// idle2 163641
Value f5689(Value t_43163, Value P15_43164, Value s2_43165) { 
Value l_43166 = listed({listed({TX(717), made(SHAPE(121), {TX(664), TX(4116)})}), listed({TX(982), made(SHAPE(118), {TX(736)})}), listed({TX(807)}), listed({TX(65), made(SHAPE(118), {TX(826)})}), listed({TX(64)}), listed({TX(1109)}), listed({TX(1044)})}); double q2_43167 = (num(t_43163) / 7.4); double i_43168 = std::floor(q2_43167); const Value t84508 = listOf(element(l_43166, ({ Value t84507 = add(Value((i_43168 * 3.0)), ({ const Value t84506 = get(s2_43165, NM(140), SITE(53930)); truthy(t84506) ? t84506 : Value(0.0); })); Jmod(num(t84507), num(lengthOf(l_43166, SITE(53931)))); }))); Value pose3_43169 = element(t84508, 0.0); Value o_43170 = element(t84508, 1.0);
return ({ Obj* t84509 = object(6); t84509->put(NM(936), TX(2930)); t84509->put(NM(7), get(P15_43164, NM(465), SITE(53932))); t84509->put(NM(138), pose3_43169); t84509->put(NM(147), Value(((q2_43167 - i_43168) * 7.4))); t84509->put(NM(139), Value(1.0)); copyInto(t84509, o_43170); Value{t84509}; });
}
Value w5689(const Call& c) { (void)c;  return Value(f5689(c[0], c[1], c[2])); }
// function 164262
Value w5756(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43413 = c[0]; 
(void)({ const Value t85263 = p2_43413; ({ const Value t85264[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t85263, NM(330), SITE(54324), t85264, uint32_t(3)); }); });
(void)({ const Value t85265 = p2_43413; ({ const Value t85266[] = {TX(4214), ({ const Value t85267[] = {TX(4215)}; call(dim15_43303, undefined, t85267, uint32_t(1)); })}; invoke(t85265, NM(232), SITE(54325), t85266, uint32_t(2)); }); });
(void)({ const Value t85268 = p2_43413; ({ const Value t85269[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t85270[] = {TX(4216)}; call(dim15_43303, undefined, t85270, uint32_t(1)); })}; invoke(t85268, NM(137), SITE(54326), t85269, uint32_t(4)); }); });
(void)({ const Value t85271 = p2_43413; ({ const Value t85272[] = {TX(4217), ({ const Value t85273[] = {TX(3729)}; call(dim15_43303, undefined, t85273, uint32_t(1)); })}; invoke(t85271, NM(232), SITE(54327), t85272, uint32_t(2)); }); });
(void)({ const Value t85274 = p2_43413; ({ const Value t85275[] = {TX(4218), ({ const Value t85276[] = {TX(4219)}; call(dim15_43303, undefined, t85276, uint32_t(1)); })}; invoke(t85274, NM(232), SITE(54328), t85275, uint32_t(2)); }); });
(void)({ const Value t85277 = p2_43413; ({ const Value t85278[] = {Value(0.22), Value(0.08), Value(function(w5757, "", 1, {dim15_43303}, 2)), Value(0.3)}; invoke(t85277, NM(447), SITE(54329), t85278, uint32_t(4)); }); });
return undefined;
}
// function 164922
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43462 = c.fn->held_()[0];  Value p2_43529 = c[0]; 
return ({ const Value t85678[] = {p2_43529, made(SHAPE(306), {Value((truthy(get(get(H6_43462, NM(35), SITE(54562)), NM(2273), SITE(54563))) ? 2.0 : (truthy(get(get(H6_43462, NM(35), SITE(54560)), NM(1827), SITE(54561))) ? 1.0 : 0.0)))})}; call(G.overall_5378, undefined, t85678, uint32_t(2)); });
}
// smells 166311
Value f5927(Value c2_43903, Value d_43904) { Globals& G = *now_; 
const Value t86591 = c2_43903; needObject(t86591); Value P15_43905 = get(t86591, NM(663), SITE(55073)); Value G17_43906 = get(t86591, NM(441), SITE(55074)); double dies_43908 = 1.8; double len2_43909 = 11.5; Value X_43910 = add(get(G17_43906, NM(561), SITE(55075)), Value(0.75)); Value pitch_43911 = get(({ const Value t86592[] = {d_43904}; call(G.low7_5423, undefined, t86592, uint32_t(1)); }), NM(184), SITE(55076));
return made(SHAPE(940), {Value(len2_43909), listed({Value(0.6)}), Value(dies_43908), Value(array()), Value(function(w5929, "view", 1, {P15_43905}, 2)), listed({listed({Value(8.6), TX(4380), TX(4448)})}), listed({listed({Value(dies_43908), TX(1460), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1182)})}), Value(function(w5930, "at", 1, {G17_43906, X_43910, P15_43905, d_43904, Value(dies_43908), pitch_43911, Value(len2_43909)}, 0))});
}
Value w5927(const Call& c) { (void)c;  return Value(f5927(c[0], c[1])); }
// function 166318
Value w5932(const Call& c) { (void)c;   const Value h4_43917 = c.fn->held_()[0];  Value p_43920 = c[0]; 
if (equal(get(h4_43917, NM(138), SITE(55090)), TX(976))) {
(void)({ const Value t86606 = p_43920; ({ const Value t86607[] = {Value((num(get(h4_43917, NM(7), SITE(55091))) - 0.34)), Value(1.0), Value(function(w5933, "", 1, {}, 2))}; invoke(t86606, NM(447), SITE(55092), t86607, uint32_t(3)); }); });
}
return undefined;
}
// x 166400
double f5961(Value t_44018, double hit2_44014) { 
return (less(t_44018, Value(hit2_44014), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44018) / hit2_44014)), 1.5)) : 0.0);
}
// function 166809
Value w6046(const Call& c) { (void)c;     Value p2_44353 = c[0]; 
return ({ const Value t87408 = p2_44353; ({ const Value t87409[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t87408, NM(330), SITE(55633), t87409, uint32_t(3)); }); });
}
// function 169639
Value w6182(const Call& c) { Globals& G = *now_; (void)c;   const Value x_44911 = c.fn->held_()[0]; const Value what_44909 = c.fn->held_()[1];  Value p_44914 = c[0]; 
return ({ const Value t88396[] = {p_44914, x_44911, Value(1.13), what_44909}; call(G.over20_5563, undefined, t88396, uint32_t(4)); });
}
// function 169712
Value w6204(const Call& c) { (void)c;   const Value c2_44988 = c.fn->held_()[0];  Value q2_44989 = c[0]; 
return Value(({ Value t88571 = get(q2_44989, NM(49), SITE(56411)); equal(t88571, get(c2_44988, NM(49), SITE(56412))); }));
}
// function 169865
Value w6243(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45115 = c.fn->held_()[0]; const double B13_45111 = num(c.fn->held_()[1]); const Value d_45104 = c.fn->held_()[2];  Value p3_45136 = c[0]; 
return ({ const Value t88735[] = {p3_45136, Value(0.46), made(SHAPE(1061), {Value(less(t_45115, Value(B13_45111), 1)), Value(toStr(get(d_45104, NM(140), SITE(56519))))})}; call(G.trophy_5575, undefined, t88735, uint32_t(3)); });
}
// function 174212
Value w6266(const Call& c) { (void)c;   const Value f3_45268 = c.fn->held_()[0]; const Value c2_45275 = c.fn->held_()[1]; const Value d_45271 = c.fn->held_()[2]; const Value o_45267 = c.fn->held_()[3]; const double W9_45274 = num(c.fn->held_()[4]); const Value fat_45273 = c.fn->held_()[5]; const double lw_45276 = num(c.fn->held_()[6]); const double breath_45270 = num(c.fn->held_()[7]); const Value old3_45272 = c.fn->held_()[8]; const double sway2_45277 = num(c.fn->held_()[9]);  Value p2_45278 = c[0]; 

if (equal(get(o_45267, NM(2340), SITE(56832)), TX(997))) {
(void)f6267(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_45278, f3_45268);
}
if (truthy(({ const bool t89100 = equal(get(o_45267, NM(2340), SITE(56833)), TX(976)); !t89100 ? Value(t89100) : get(o_45267, NM(352), SITE(56834)); }))) {
{
(void)f6267(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_45267, NM(352), SITE(56835))}), p2_45278, f3_45268);
(void)({ Value t89103 = ({ const Value t89101 = get(o_45267, NM(2341), SITE(56836)); truthy(t89101) ? t89101 : TX(4721); }); Value t89104 = element(get(o_45267, NM(352), SITE(56837)), 0.0); Value t89105 = element(get(o_45267, NM(352), SITE(56838)), 1.0); Value t89106 = ({ const Value t89102 = get(o_45267, NM(2342), SITE(56839)); truthy(t89102) ? t89102 : Value(0.0); }); f6273(p2_45278, t89103, t89104, t89105, t89106, 1.0, made(SHAPE(1072), {get(f3_45268, NM(84), SITE(56840)), get(f3_45268, NM(1164), SITE(56841)), Value(0.0)})); });
}
}
(void)({ const Value t89107 = p2_45278; ({ const Value t89108[] = {Value(0.0), Value(0.0), Value(function(w6270, "", 1, {Value(W9_45274), fat_45273, c2_45275, Value(lw_45276), f3_45268}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_45270))}; invoke(t89107, NM(447), SITE(56842), t89108, uint32_t(6)); }); });
(void)({ const Value t89109 = p2_45278; ({ const Value t89110[] = {Value(((0.012 + (0.03 * num(old3_45272))) + (sway2_45277 * 0.4))), Value((0.165 - (0.02 * num(old3_45272)))), Value(function(w6271, "", 1, {f3_45268, o_45267, old3_45272, Value(sway2_45277)}, 2)), Value(0.0)}; invoke(t89109, NM(447), SITE(56843), t89110, uint32_t(4)); }); });
if (equal(get(f3_45268, NM(2343), SITE(56844)), TX(835))) {
{
(void)({ const Value t89111 = p2_45278; ({ const Value t89112[] = {TX(4722), c2_45275, Value(1.0), Value(lw_45276)}; invoke(t89111, NM(232), SITE(56845), t89112, uint32_t(4)); }); });
(void)({ const Value t89113 = p2_45278; ({ const Value t89114[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4723), Value(0.006)}; invoke(t89113, NM(198), SITE(56846), t89114, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45268, NM(2343), SITE(56847)), TX(2424))) {
(void)({ const Value t89115 = p2_45278; ({ const Value t89116[] = {TX(4724), (equal(c2_45275, get(f3_45268, NM(900), SITE(56850))) ? get(f3_45268, NM(218), SITE(56848)) : get(f3_45268, NM(900), SITE(56849))), Value(1.0), Value(0.003)}; invoke(t89115, NM(232), SITE(56851), t89116, uint32_t(4)); }); });
} else {
if (equal(get(f3_45268, NM(2343), SITE(56852)), TX(4725))) {
{
(void)({ const Value t89117 = p2_45278; ({ const Value t89118[] = {TX(4726), get(f3_45268, NM(900), SITE(56853)), Value(1.0), Value(0.003)}; invoke(t89117, NM(232), SITE(56854), t89118, uint32_t(4)); }); });
(void)({ const Value t89119 = p2_45278; ({ const Value t89120[] = {TX(4727), get(f3_45268, NM(218), SITE(56855)), Value(0.0)}; invoke(t89119, NM(232), SITE(56856), t89120, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45268, NM(2343), SITE(56857)), TX(86))) {
(void)({ const Value t89121 = p2_45278; ({ const Value t89122[] = {TX(4728), get(f3_45268, NM(218), SITE(56858)), Value(1.0), Value(0.003)}; invoke(t89121, NM(232), SITE(56859), t89122, uint32_t(4)); }); });
} else {
if (equal(get(f3_45268, NM(2343), SITE(56860)), TX(2439))) {
{
(void)({ const Value t89123 = p2_45278; ({ const Value t89124[] = {TX(4729), get(f3_45268, NM(218), SITE(56861)), Value(1.0), Value(lw_45276)}; invoke(t89123, NM(232), SITE(56862), t89124, uint32_t(4)); }); });
(void)({ const Value t89125 = p2_45278; ({ const Value t89126[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4730), Value(0.008)}; invoke(t89125, NM(198), SITE(56863), t89126, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t89127 = get(f3_45268, NM(2344), SITE(56864)); truthy(t89127) ? t89127 : get(o_45267, NM(2344), SITE(56865)); }))) {
{
(void)({ const Value t89128 = p2_45278; ({ const Value t89129[] = {TX(4731), TX(4732), Value(1.0), Value(0.0035)}; invoke(t89128, NM(232), SITE(56866), t89129, uint32_t(4)); }); });
for (Walk t89130(listed({Value((-0.28)), Value((-0.31))})); t89130.next();) { Value y_45291 = t89130.now();
(void)({ const Value t89131 = p2_45278; ({ const Value t89132[] = {listed({listed({Value(0.085), y_45291}), listed({Value(0.165), add(y_45291, Value(0.01))})}), TX(4733), Value(0.007)}; invoke(t89131, NM(198), SITE(56867), t89132, uint32_t(3)); }); });
}
}
}
Value S37_45281 = listed({Value(((-0.1) * W9_45274)), Value((-0.1))});
if (equal(get(o_45267, NM(2340), SITE(56868)), TX(997))) {
{
(void)f6268(listed({S37_45281, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_45278, c2_45275, f3_45268, d_45271);
(void)f6273(p2_45278, TX(184), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1073), {get(f3_45268, NM(84), SITE(56869)), get(f3_45268, NM(1164), SITE(56870))}));
}
} else {
if (equal(get(o_45267, NM(2340), SITE(56871)), TX(4734))) {
{
(void)f6268(listed({S37_45281, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_45278, c2_45275, f3_45268, d_45271);
(void)({ const Value t89133 = p2_45278; ({ const Value t89134[] = {TX(4735), c2_45275, Value(0.0)}; invoke(t89133, NM(232), SITE(56872), t89134, uint32_t(3)); }); });
(void)({ const Value t89135 = p2_45278; ({ const Value t89136[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4736), Value(0.009)}; invoke(t89135, NM(198), SITE(56873), t89136, uint32_t(3)); }); });
}
} else {
if (equal(get(o_45267, NM(2340), SITE(56874)), TX(976))) {
{
Value h4_45292 = f6268(listed({S37_45281, ({ const Value t89137 = get(o_45267, NM(796), SITE(56875)); truthy(t89137) ? t89137 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_45267, NM(53), SITE(56876))}), MISSING, p2_45278, c2_45275, f3_45268, d_45271);
if (truthy(get(o_45267, NM(110), SITE(56877)))) {
(void)({ const Value t89138 = o_45267; ({ const Value t89139[] = {p2_45278, h4_45292}; invoke(t89138, NM(110), SITE(56878), t89139, uint32_t(2)); }); });
}
(void)({ Value t89142 = ({ const Value t89140 = get(o_45267, NM(579), SITE(56879)); truthy(t89140) ? t89140 : TX(4721); }); Value t89143 = element(h4_45292, 0.0); Value t89144 = element(h4_45292, 1.0); Value t89145 = ({ const Value t89141 = get(o_45267, NM(666), SITE(56880)); truthy(t89141) ? t89141 : Value(0.0); }); f6273(p2_45278, t89142, t89143, t89144, t89145, 1.0, made(SHAPE(1073), {get(f3_45268, NM(84), SITE(56881)), get(f3_45268, NM(1164), SITE(56882))})); });
}
} else {
(void)f6268(listed({S37_45281, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_45278, c2_45275, f3_45268, d_45271);
}
}
}
return undefined;
}
// tryOut 178011
Value f6310() { Globals& G = *now_; 
(void)f6309(undefined);
if (truthy(({ const bool t89520 = (!truthy(get(G.S36_5897, NM(2384), SITE(57257))) || !truthy(get(G.S36_5897, NM(2385), SITE(57258)))); t89520 ? Value(t89520) : get(G.S36_5897, NM(1826), SITE(57259)); }))) {
return undefined;
}
Value t0_45398 = ({ const Value t89521 = global(NM(1058), SITE(57260)); invoke(t89521, NM(966), SITE(57261), nullptr, uint32_t(0)); });
Box* ran2_45399 = box(Value(0.0)); Box* key7_45400 = box(Value(false));
(void)({ const Value t89522 = G.host3_5878; ({ const Value t89523[] = {TX(2715), made(SHAPE(67), {Value(true)})}; invoke(t89522, NM(2366), SITE(57262), t89523, uint32_t(2)); }); });
(void)({ const Value t89524 = G.host3_5878; ({ const Value t89525[] = {TX(2777), made(SHAPE(1090), {Value(72.0), Value(0.0)})}; invoke(t89524, NM(2366), SITE(57263), t89525, uint32_t(2)); }); });
(void)(G.trial_5926 = ({ const Value t89526[] = {Value(function(w6311, "", 0, {t0_45398, Value(reinterpret_cast<uint64_t>(ran2_45399), 0), Value(reinterpret_cast<uint64_t>(key7_45400), 0)}, 2)), Value(60.0)}; call(global(NM(2386), SITE(57264)), undefined, t89526, uint32_t(2)); }));
return undefined;
}
// padSet 180323
Value f6359() { Globals& G = *now_; 
Value c2_45557 = ({ const Value t90264 = G.store4_4638; ({ const Value t90265[] = {TX(97), Value(object())}; invoke(t90264, NM(191), SITE(58033), t90265, uint32_t(2)); }); });
if (truthy(({ const Value t90266 = get(c2_45557, NM(16), SITE(58034)); !truthy(t90266) ? t90266 : Value(isIn(TX(2795), get(c2_45557, NM(16), SITE(58035)))); }))) {
{
(void)eraseName(c2_45557, NM(16));
(void)({ const Value t90267 = G.store4_4638; ({ const Value t90268[] = {TX(97), c2_45557}; invoke(t90267, NM(194), SITE(58036), t90268, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90270; t90270 = ({ const Value t90271 = get(c2_45557, NM(16), SITE(58037)); if (t90271.none()) goto L90269; get(t90271, NM(208), SITE(58038)); }); L90269: t90270; }), TX(4954)) && equal(get(get(c2_45557, NM(16), SITE(58039)), NM(2430), SITE(58040)), TX(4955)))) {
{
(void)({ const Value t90272 = TX(4955); set(get(c2_45557, NM(16), SITE(58041)), NM(208), t90272, SITE(58042)); t90272; });
(void)({ const Value t90273 = TX(4954); set(get(c2_45557, NM(16), SITE(58043)), NM(2430), t90273, SITE(58044)); t90273; });
(void)({ const Value t90274 = G.store4_4638; ({ const Value t90275[] = {TX(97), c2_45557}; invoke(t90274, NM(194), SITE(58045), t90275, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90277; t90277 = ({ const Value t90278 = get(c2_45557, NM(16), SITE(58046)); if (t90278.none()) goto L90276; get(t90278, NM(815), SITE(58047)); }); L90276: t90277; }), TX(4956)) && equal(get(get(c2_45557, NM(16), SITE(58048)), NM(755), SITE(58049)), TX(4957)))) {
{
(void)({ const Value t90279 = TX(4957); set(get(c2_45557, NM(16), SITE(58050)), NM(815), t90279, SITE(58051)); t90279; });
(void)({ const Value t90280 = TX(4956); set(get(c2_45557, NM(16), SITE(58052)), NM(755), t90280, SITE(58053)); t90280; });
(void)({ const Value t90281 = G.store4_4638; ({ const Value t90282[] = {TX(97), c2_45557}; invoke(t90281, NM(194), SITE(58054), t90282, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90284; t90284 = ({ const Value t90285 = get(c2_45557, NM(16), SITE(58055)); if (t90285.none()) goto L90283; get(t90285, NM(755), SITE(58056)); }); L90283: t90284; }), TX(4956)) && equal(get(get(c2_45557, NM(16), SITE(58057)), NM(1747), SITE(58058)), TX(4958)))) {
{
(void)({ const Value t90286 = TX(4958); set(get(c2_45557, NM(16), SITE(58059)), NM(755), t90286, SITE(58060)); t90286; });
(void)({ const Value t90287 = TX(4956); set(get(c2_45557, NM(16), SITE(58061)), NM(1747), t90287, SITE(58062)); t90287; });
(void)({ const Value t90288 = G.store4_4638; ({ const Value t90289[] = {TX(97), c2_45557}; invoke(t90288, NM(194), SITE(58063), t90289, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t90290 = get(c2_45557, NM(16), SITE(58064)); !truthy(t90290) ? t90290 : Value(!equal(get(c2_45557, NM(182), SITE(58065)), Value(2.0))); }))) {
{
Value m3_45560 = get(c2_45557, NM(16), SITE(58066));
if ((equal(get(m3_45560, NM(2429), SITE(58067)), TX(4959)) && !truthy(get(m3_45560, NM(315), SITE(58068))))) {
{
(void)({ const Value t90291 = TX(4959); set(m3_45560, NM(315), t90291, SITE(58069)); t90291; });
(void)({ const Value t90292 = TX(2); set(m3_45560, NM(2429), t90292, SITE(58070)); t90292; });
}
}
if (equal(get(m3_45560, NM(1919), SITE(58071)), TX(4960))) {
{
(void)({ const double t90293 = 3.0; set(c2_45557, NM(2431), Value(t90293), SITE(58072)); t90293; });
for (Walk t90294(listed({TX(4858), TX(4933), TX(4664)})); t90294.next();) { Value a2_45562 = t90294.now();
(void)eraseAt(m3_45560, a2_45562);
}
}
}
Value base10_45561 = ({ const Value t90295[] = {Value(0.0), ({ const Value t90296 = get(c2_45557, NM(2431), SITE(58073)); truthy(t90296) ? t90296 : Value(1.0); })}; call(G.layout3_4870, undefined, t90295, uint32_t(2)); });
(void)({ const Value t90303 = ({ const Value t90297 = global(NM(50), SITE(58074)); ({ const Value t90298[] = {({ const Value t90301 = ({ const Value t90299 = global(NM(50), SITE(58075)); ({ const Value t90300[] = {m3_45560}; invoke(t90299, NM(51), SITE(58076), t90300, uint32_t(1)); }); }); ({ const Value t90302[] = {Value(function(w6360, "", 1, {base10_45561}, 2))}; invoke(t90301, NM(52), SITE(58077), t90302, uint32_t(1)); }); })}; invoke(t90297, NM(1111), SITE(58078), t90298, uint32_t(1)); }); }); set(c2_45557, NM(16), t90303, SITE(58079)); t90303; });
(void)({ const double t90304 = 2.0; set(c2_45557, NM(182), Value(t90304), SITE(58080)); t90304; });
(void)({ const Value t90305 = G.store4_4638; ({ const Value t90306[] = {TX(97), c2_45557}; invoke(t90305, NM(194), SITE(58081), t90306, uint32_t(2)); }); });
}
}
Value own9_45558 = ({ const Value t90307 = get(c2_45557, NM(16), SITE(58082)); truthy(t90307) ? t90307 : Value(object()); }); Value used_45559 = ({ const Value t90310 = ({ const Value t90308 = global(NM(50), SITE(58083)); ({ const Value t90309[] = {own9_45558}; invoke(t90308, NM(1319), SITE(58084), t90309, uint32_t(1)); }); }); ({ const Value t90311[] = {G.codes_4864}; invoke(t90310, NM(490), SITE(58085), t90311, uint32_t(1)); }); });
(void)({ Value t90322 = G.pad2_6168; ({ const Value t90321 = ({ Obj* t90312 = object(1); copyInto(t90312, ({ const Value t90313 = global(NM(50), SITE(58086)); ({ const Value t90314[] = {({ const Value t90319 = ({ const Value t90315 = global(NM(50), SITE(58087)); ({ const Value t90316[] = {({ const Value t90317[] = {get(c2_45557, NM(2432), SITE(58088)), (G.padFeet_6126 = ({ const Value t90318[] = {c2_45557}; call(G.feet3_6127, undefined, t90318, uint32_t(1)); }))}; call(G.layout3_4870, undefined, t90317, uint32_t(2)); })}; invoke(t90315, NM(51), SITE(58089), t90316, uint32_t(1)); }); }); ({ const Value t90320[] = {Value(function(w6361, "", 1, {own9_45558, used_45559}, 2))}; invoke(t90319, NM(16), SITE(58090), t90320, uint32_t(1)); }); })}; invoke(t90313, NM(1111), SITE(58091), t90314, uint32_t(1)); }); })); Value{t90312}; }); set(t90322, NM(16), t90321, SITE(58092)); t90321; }); });
(void)({ Value t90325 = G.pad2_6168; ({ const Value t90324 = ({ const Value t90323 = get(c2_45557, NM(403), SITE(58093)); truthy(t90323) ? t90323 : TX(1495); }); set(t90325, NM(403), t90324, SITE(58094)); t90324; }); });
(void)({ Value t90328 = G.pad2_6168; ({ const Value t90327 = ({ const Value t90326 = get(c2_45557, NM(501), SITE(58095)); !t90326.none() ? t90326 : Value(1.0); }); set(t90328, NM(501), t90327, SITE(58096)); t90327; }); });
(void)f6358();
return undefined;
}
// name 70
Value w6411(const Call& c) { (void)c; Value self = c.self;    Value kind3_45685 = c[0]; 
return element(element(get(self, NM(581), SITE(59150)), kind3_45685), 1.0);
}
// F 148
Value w6422(const Call& c) { (void)c;     Value px3_45716 = c[0]; Value t91258 = c[1]; if (t91258.undef()) t91258 = Value(500.0); Value w_45717 = t91258; 
return glue({w_45717, TX(220), px3_45716, TX(5080)});
}
// fingerTime 309
Value w6432(const Call& c) { (void)c;     Value e_45741 = c[0]; 
return ({ const Value t91445 = ({ Value t91443; t91443 = ({ const Value t91444 = get(e_45741, NM(2506), SITE(59366)); if (t91444.none()) goto L91442; get(t91444, NM(2497), SITE(59367)); }); L91442: t91443; }); truthy(t91445) ? t91445 : get(e_45741, NM(2496), SITE(59368)); });
}
// a2 453
double f6448(Value hz_45793, double dt_45787) { 
return (1.0 - std::exp((((-6.2832) * num(hz_45793)) * dt_45787)));
}
// function 1327
Value w6572(const Call& c) { (void)c;   const Value p_46374 = c.fn->held_()[0]; const Value names6_46376 = c.fn->held_()[1];  const Value t92797 = listOf(c[0]); Value x_46377 = element(t92797, 0.0); Value y_46378 = element(t92797, 1.0); Value i_46379 = c[1]; 
(void)({ const Value t92798 = p_46374; ({ const Value t92799[] = {x_46377, y_46378, Value(22.5), TX(5237)}; invoke(t92798, NM(246), SITE(60539), t92799, uint32_t(4)); }); });
(void)({ const Value t92800 = p_46374; ({ const Value t92801[] = {x_46377, y_46378, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1163), {Value(4.0), element(names6_46376, i_46379), TX(5296), Value(1.3), TX(5284), Value(6.8), Value(0.56)})}; invoke(t92800, NM(87), SITE(60540), t92801, uint32_t(6)); }); });
return undefined;
}
// a2 2068
Value f6625(double v_46747, Value clk2_46197) { 
return ({ const Value t93879[] = {Value(((-125.0) + ((250.0 * (v_46747 + 1.0)) / 3.0)))}; call(clk2_46197, undefined, t93879, uint32_t(1)); });
}
// live 2079
Value w6626(const Call& c) { (void)c;   const Value num22_46206 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value DIN3_46210 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value water5_46202 = c.fn->held_()[4]; const Value clamp54_46199 = c.fn->held_()[5]; const Value clk2_46197 = c.fn->held_()[6];  Value p_46754 = c[0]; Value S37_46755 = c[1]; Value D10_46756 = c[2]; Value v_46757 = c[3]; 
Value t_46758 = get(v_46757, NM(147), SITE(61167)); bool hot3_46759 = ({ Value t93880 = get(v_46757, NM(0), SITE(61168)); less(t93880, get(S37_46755, NM(1126), SITE(61169)), 1); }); Value W9_46760 = TX(5546);
if (truthy(({ const Value t93881 = get(v_46757, NM(126), SITE(61170)); !truthy(t93881) ? t93881 : Value(less(get(v_46757, NM(0), SITE(61171)), Value(30.0), 1)); }))) {
(void)({ const Value t93882 = p_46754; ({ const Value t93883[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_46759 ? TX(5547) : TX(4528)), ({ const Value t93884 = p_46754; ({ const Value t93885[] = {S37_46755, Value(0.0)}; invoke(t93884, NM(1411), SITE(61172), t93885, uint32_t(2)); }); }), ({ const Value t93886 = p_46754; ({ const Value t93887[] = {S37_46755, Value(({ Value t93888 = get(v_46757, NM(0), SITE(61173)); Jmin(num(t93888), num(get(S37_46755, NM(303), SITE(61174)))); }))}; invoke(t93886, NM(1411), SITE(61175), t93887, uint32_t(2)); }); })}; invoke(t93882, NM(47), SITE(61176), t93883, uint32_t(7)); }); });
}
{
Value w_46761 = ({ const Value t93889 = p_46754; ({ const Value t93890[] = {S37_46755, Value(({ Value t93891 = get(v_46757, NM(0), SITE(61177)); Jmin(num(t93891), num(get(S37_46755, NM(303), SITE(61178)))); }))}; invoke(t93889, NM(1411), SITE(61179), t93890, uint32_t(2)); }); }); double c2_46762 = std::cos(num(w_46761)); double s2_46763 = std::sin(num(w_46761));
if (truthy(get(v_46757, NM(126), SITE(61180)))) {
(void)({ const Value t93892 = p_46754; ({ const Value t93893[] = {TX(5547), Value(3.2), Value((38.0 + (c2_46762 * 58.0))), Value((s2_46763 * 58.0)), Value((38.0 + (c2_46762 * 89.0))), Value((s2_46763 * 89.0))}; invoke(t93892, NM(48), SITE(61181), t93893, uint32_t(6)); }); });
}
}
if (truthy(get(v_46757, NM(126), SITE(61182)))) {
{
(void)({ const Value t93894[] = {p_46754, get(v_46757, NM(927), SITE(61183)), Value(38.0), Value((-8.0)), Value(34.0), W9_46760, Value(82.0)}; call(num22_46206, undefined, t93894, uint32_t(7)); });
(void)({ const Value t93895 = p_46754; ({ const Value t93896[] = {get(U2_46208, NM(140), SITE(61184)), Value(38.0), Value(18.0), Value(8.6), TX(5543), made(SHAPE(122), {Value(5.0)})}; invoke(t93895, NM(103), SITE(61185), t93896, uint32_t(6)); }); });
(void)({ const Value t93897 = p_46754; ({ const Value t93898[] = {get(v_46757, NM(35), SITE(61186)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t93899 = v_46757; ({ const Value t93900[] = {TX(5233), TX(3940)}; invoke(t93899, NM(254), SITE(61187), t93900, uint32_t(2)); }); }), ({ Obj* t93901 = object(2); copyInto(t93901, DIN3_46210); t93901->put(NM(2510), Value(24.0)); Value{t93901}; })}; invoke(t93897, NM(2557), SITE(61188), t93898, uint32_t(6)); }); });
(void)({ const Value t93904 = listed({listed({Value(4.0), ({ const Value t93902[] = {t_46758, D10_46756}; call(fuel2_46203, undefined, t93902, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t93903[] = {t_46758}; call(water5_46202, undefined, t93903, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t93905[] = {Value(function(w6627, "", 1, {p_46754, clamp54_46199, W9_46760}, 2))}; invoke(t93904, NM(21), SITE(61189), t93905, uint32_t(1)); }); });
}
}
{
Value w_46768 = ({ const Value t93906[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t93907[] = {({ const Value t93908 = get(t_46758, NM(1970), SITE(61190)); !t93908.none() ? t93908 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp54_46199, undefined, t93907, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_46197, undefined, t93906, uint32_t(1)); });
(void)({ const Value t93909 = p_46754; ({ const Value t93910[] = {Value((-100.0)), Value((-8.0)), w_46768, TX(5223), Value(27.0), Value(3.0), TX(5548), Value(6.0)}; invoke(t93909, NM(579), SITE(61191), t93910, uint32_t(8)); }); });
(void)({ const Value t93911 = p_46754; ({ const Value t93912[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1591)}; invoke(t93911, NM(246), SITE(61192), t93912, uint32_t(4)); }); });
(void)({ const Value t93913 = p_46754; ({ const Value t93914[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5341)}; invoke(t93913, NM(47), SITE(61193), t93914, uint32_t(5)); }); });
}
return undefined;
}
// back 2803
Value w6688(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_47218 = c[0]; Value S37_47219 = c[1]; Value D10_47220 = c[2]; 
Value W9_47221 = TX(5727); Value st4_47222 = made(SHAPE(1126), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t94996 = p_47218; ({ const Value t94997[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t94998 = p_47218; ({ const Value t94999[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5728), TX(5729), TX(5491)}; invoke(t94998, NM(1092), SITE(61804), t94999, uint32_t(7)); }); }), TX(5575), Value(1.4)}; invoke(t94996, NM(293), SITE(61805), t94997, uint32_t(5)); }); });
(void)({ const Value t95000 = p_47218; ({ const Value t95001[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4589), TX(5229), Value(1.0)}; invoke(t95000, NM(293), SITE(61806), t95001, uint32_t(5)); }); });
(void)({ const Value t95002 = p_47218; ({ const Value t95003[] = {S37_47219, get(S37_47219, NM(1126), SITE(61807)), get(S37_47219, NM(303), SITE(61808)), Value(53.6), Value(3.8), TX(5636)}; invoke(t95002, NM(929), SITE(61809), t95003, uint32_t(6)); }); });
(void)({ const Value t95004 = p_47218; ({ const Value t95005[] = {S37_47219, Value(56.0), made(SHAPE(1179), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47221, W9_47221, TX(5637)}), Value(5.0), TX(5480)})}; invoke(t95004, NM(2558), SITE(61810), t95005, uint32_t(3)); }); });
(void)({ const Value t95006 = p_47218; ({ const Value t95007[] = {S37_47219, Value(40.6), Value(11.2), W9_47221, made(SHAPE(1153), {st4_47222, TX(5480)})}; invoke(t95006, NM(2559), SITE(61811), t95007, uint32_t(5)); }); });
(void)({ const Value t95008 = p_47218; ({ const Value t95009[] = {add(add(TX(5220), get(S37_47219, NM(2560), SITE(61812))), TX(2720)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5635), made(SHAPE(1156), {Value(44.0)})}; invoke(t95008, NM(103), SITE(61813), t95009, uint32_t(6)); }); });
(void)({ const Value t95010[] = {p_47218, Value(58.0), Value(6.0), Value(56.0), f6547(D10_47220, TOP13_46219, bodyOf3_46209), made(SHAPE(1178), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_47222, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_46227, undefined, t95010, uint32_t(6)); });
(void)({ const Value t95011 = p_47218; ({ const Value t95012[] = {get(U2_46208, NM(140), SITE(61814)), Value(58.0), Value((-16.0)), Value(6.4), TX(5635)}; invoke(t95011, NM(103), SITE(61815), t95012, uint32_t(5)); }); });
for (Walk t95013(get(self, NM(1182), SITE(61816))); t95013.next();) { const Value t95014 = listOf(t95013.now()); Value X_47223 = element(t95014, 0.0); Value y_47224 = element(t95014, 1.0); Value n3_47225 = element(t95014, 2.0); Value a2_47226 = element(t95014, 3.0); Value b_47227 = element(t95014, 4.0);
{
{ double k_47228 = 0.0;
for (; (k_47228 <= 8.0); (k_47228 = (k_47228 + 1.0))) {
{
Value w_47229 = ({ const Value t95016[] = {Value(((-120.0) + (30.0 * k_47228)))}; call(clk2_46197, undefined, t95016, uint32_t(1)); }); double c2_47230 = std::cos(num(w_47229)); double s2_47231 = std::sin(num(w_47229)); bool q2_47232 = (Jmod(k_47228, 4.0) == 0.0);
(void)({ const Value t95017 = p_47218; ({ const Value t95018[] = {((equal(n3_47225, TX(5177)) ? (k_47228 == 8.0) : (k_47228 == 0.0)) ? TX(5639) : W9_47221), Value((q2_47232 ? 1.9 : 1.0)), add(X_47223, Value((c2_47230 * 26.0))), add(y_47224, Value((s2_47231 * 26.0))), add(X_47223, Value((c2_47230 * (q2_47232 ? 20.0 : 22.6)))), add(y_47224, Value((s2_47231 * (q2_47232 ? 20.0 : 22.6))))}; invoke(t95017, NM(48), SITE(61817), t95018, uint32_t(6)); }); });
}
} }
for (Walk t95019(listed({listed({a2_47226, Value((-14.0))}), listed({b_47227, Value(14.0)})})); t95019.next();) { const Value t95020 = listOf(t95019.now()); Value q2_47233 = element(t95020, 0.0); Value u_47234 = element(t95020, 1.0);
if (truthy(({ const Value t95021[] = {q2_47233}; call(global(NM(1098), SITE(61818)), undefined, t95021, uint32_t(1)); }))) {
(void)({ const Value t95022 = p_47218; ({ const Value t95023[] = {q2_47233, add(X_47223, u_47234), add(y_47224, Value(17.0)), Value(7.0), W9_47221, made(SHAPE(122), {Value(5.0)})}; invoke(t95022, NM(103), SITE(61819), t95023, uint32_t(6)); }); });
} else {
(void)({ const Value t95024 = p_47218; ({ const Value t95025[] = {q2_47233, add(X_47223, u_47234), add(y_47224, Value(17.0)), Value(6.4), W9_47221, st4_47222}; invoke(t95024, NM(2557), SITE(61820), t95025, uint32_t(6)); }); });
}
}
(void)({ const Value t95026 = p_47218; ({ const Value t95027[] = {n3_47225, X_47223, add(y_47224, Value(25.0)), Value(5.4), TX(5635), made(SHAPE(1169), {Value(26.0), Value(5.0)})}; invoke(t95026, NM(103), SITE(61821), t95027, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2985
Value w6706(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_47322 = c.fn->held_()[1]; const Value W9_47325 = c.fn->held_()[2]; const Value dim15_47327 = c.fn->held_()[3];  const Value t95284 = listOf(c[0]); Value X_47337 = element(t95284, 0.0); Value y_47338 = element(t95284, 1.0); Value i_47339 = c[1]; 
{ double k_47340 = 0.0;
for (; (k_47340 <= 4.0); (k_47340 = (k_47340 + 1.0))) {
{
Value w_47341 = ({ const Value t95286[] = {Value(((-52.0) + (k_47340 * 26.0)))}; call(clk2_46197, undefined, t95286, uint32_t(1)); }); double c2_47342 = std::cos(num(w_47341)); double s2_47343 = std::sin(num(w_47341));
(void)({ const Value t95287 = p_47322; ({ const Value t95288[] = {((truthy(i_47339) ? (k_47340 == 0.0) : (k_47340 == 4.0)) ? TX(5765) : W9_47325), Value((truthy(Jmod(k_47340, 2.0)) ? 1.0 : 2.0)), add(X_47337, Value((c2_47342 * 24.0))), add(add(y_47338, Value(5.0)), Value((s2_47343 * 24.0))), add(X_47337, Value((c2_47342 * 18.5))), add(add(y_47338, Value(5.0)), Value((s2_47343 * 18.5)))}; invoke(t95287, NM(48), SITE(61970), t95288, uint32_t(6)); }); });
}
} }
(void)({ const Value t95289 = p_47322; ({ const Value t95290[] = {(truthy(i_47339) ? TX(5176) : TX(5179)), X_47337, add(y_47338, Value(17.0)), Value(6.0), dim15_47327}; invoke(t95289, NM(103), SITE(61971), t95290, uint32_t(5)); }); });
return undefined;
}
// clk 3823
Value w6737(const Call& c) { Globals& G = *now_; (void)c;     Value d_47514 = c[0]; 
return Value((({ double t95675 = (num(d_47514) - 90.0); (t95675 * G.PI_98); }) / 180.0));
}
// small 4392
Value w6795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47928 = c[0]; Value py2_47929 = c[1]; Value r_47930 = c[2]; Value a0_47931 = c[3]; Value a1_47932 = c[4]; Value t96370 = c[5]; if (t96370.undef()) t96370 = Value(object()); Value o_47933 = t96370; 
Value n3_47934 = ({ const Value t96371 = get(o_47933, NM(140), SITE(62681)); truthy(t96371) ? t96371 : Value(4.0); });
(void)({ const Value t96372 = self; ({ const Value t96373[] = {px3_47928, py2_47929, r_47930, ({ const Value t96374 = get(o_47933, NM(221), SITE(62682)); truthy(t96374) ? t96374 : TX(5204); })}; invoke(t96372, NM(246), SITE(62683), t96373, uint32_t(4)); }); });
(void)({ const Value t96375 = self; ({ Arr* t96376 = array(4); t96376->push(px3_47928); t96376->push(py2_47929); t96376->push(Value((num(r_47930) - num(({ const Value t96377 = get(o_47933, NM(2561), SITE(62684)); truthy(t96377) ? t96377 : Value(1.6); }))))); spread(t96376, ({ const Value t96378 = get(o_47933, NM(674), SITE(62685)); truthy(t96378) ? t96378 : listed({TX(5225), TX(5213)}); })); const Value t96376r = invoke(t96375, NM(712), SITE(62686), t96376->a, uint32_t(t96376->n)); keep(t96376); t96376r; }); });
{ double i_47935 = 0.0;
for (; less(Value(i_47935), n3_47934, 2); (i_47935 = (i_47935 + 1.0))) {
{
Value a2_47936 = ({ const Value t96380[] = {({ const Value t96381[] = {a0_47931, a1_47932, Value((i_47935 / num(n3_47934)))}; call(G.mix_102, undefined, t96381, uint32_t(3)); })}; call(G.clk_101, undefined, t96380, uint32_t(1)); }); double c2_47937 = std::cos(num(a2_47936)); double s2_47938 = std::sin(num(a2_47936)); double R4_47939 = ({ double t96383 = (num(r_47930) - num(({ const Value t96382 = get(o_47933, NM(2561), SITE(62687)); truthy(t96382) ? t96382 : Value(1.6); }))); (t96383 - (num(r_47930) * 0.07)); });
(void)({ const Value t96384 = self; ({ const Value t96385[] = {(truthy(({ const Value t96389 = get(o_47933, NM(82), SITE(62690)); !truthy(t96389) ? t96389 : Value(({ double t96388 = i_47935; (t96388 >= (num(n3_47934) - num(({ const Value t96387 = get(o_47933, NM(2584), SITE(62691)); !t96387.none() ? t96387 : Value(1.0); })))); })); })) ? get(o_47933, NM(82), SITE(62688)) : ({ const Value t96386 = get(o_47933, NM(254), SITE(62689)); truthy(t96386) ? t96386 : TX(5825); })), Value((truthy(Jmod(i_47935, 2.0)) ? (num(r_47930) * 0.035) : (num(r_47930) * 0.06))), add(px3_47928, Value((c2_47937 * R4_47939))), add(py2_47929, Value((s2_47938 * R4_47939))), add(px3_47928, Value(((c2_47937 * R4_47939) * 0.8))), add(py2_47929, Value(((s2_47938 * R4_47939) * 0.8)))}; invoke(t96384, NM(48), SITE(62692), t96385, uint32_t(6)); }); });
}
} }
if (truthy(get(o_47933, NM(64), SITE(62693)))) {
(void)({ const Value t96390 = self; ({ const Value t96391[] = {get(o_47933, NM(64), SITE(62694)), px3_47928, add(py2_47929, Value((num(r_47930) * num(({ const Value t96392 = get(o_47933, NM(1083), SITE(62695)); truthy(t96392) ? t96392 : Value(0.52); }))))), ({ const Value t96393 = get(o_47933, NM(2562), SITE(62696)); truthy(t96393) ? t96393 : Value((num(r_47930) * 0.34)); }), ({ const Value t96395 = ({ const Value t96394 = get(o_47933, NM(1541), SITE(62697)); truthy(t96394) ? t96394 : get(o_47933, NM(254), SITE(62698)); }); truthy(t96395) ? t96395 : TX(5209); }), made(SHAPE(122), {Value(6.6)})}; invoke(t96390, NM(103), SITE(62699), t96391, uint32_t(6)); }); });
}
return undefined;
}
// num2 4547
Value w6832(const Call& c) { (void)c;     Value p_48059 = c[0]; Value s2_48060 = c[1]; Value x_48061 = c[2]; Value y_48062 = c[3]; Value h4_48063 = c[4]; Value c2_48064 = c[5]; Value t96590 = c[6]; if (t96590.undef()) t96590 = Value(0.0); Value fit3_48065 = t96590; Value t96591 = c[7]; if (t96591.undef()) t96591 = Value(object()); Value o_48066 = t96591; 
return ({ const Value t96592 = p_48059; ({ const Value t96593[] = {Value(toStr(s2_48060)), x_48061, y_48062, h4_48063, c2_48064, ({ Obj* t96594 = object(3); t96594->put(NM(4), Value(600.0)); t96594->put(NM(2510), fit3_48065); copyInto(t96594, o_48066); Value{t96594}; })}; invoke(t96592, NM(37), SITE(62830), t96593, uint32_t(6)); }); });
}
// back 4709
Value w6847(const Call& c) { Globals& G = *now_; (void)c;     Value p_48125 = c[0]; Value S37_48126 = c[1]; 
for (Walk t96843(listed({Value((-1.0)), Value(1.0)})); t96843.next();) { Value m3_48127 = t96843.now();
{
(void)({ const Value t96844 = p_48125; ({ const Value t96845[] = {listed({Value((num(m3_48127) * 40.0)), Value((-52.0)), Value((num(m3_48127) * 134.0)), Value((-58.0)), Value((num(m3_48127) * 144.0)), Value((-46.0)), Value((num(m3_48127) * 138.0)), Value(64.0), Value((num(m3_48127) * 126.0)), Value(74.0), Value((num(m3_48127) * 40.0)), Value(80.0)}), Value(7.0), TX(5771), TX(5895), Value(1.2)}; invoke(t96844, NM(293), SITE(62983), t96845, uint32_t(5)); }); });
(void)({ const Value t96846 = p_48125; ({ const Value t96847[] = {listed({Value((num(m3_48127) * 48.0)), Value((-45.0)), Value((num(m3_48127) * 130.0)), Value((-51.0)), Value((num(m3_48127) * 137.0)), Value((-42.0)), Value((num(m3_48127) * 131.0)), Value(60.0), Value((num(m3_48127) * 121.0)), Value(67.0), Value((num(m3_48127) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t96848 = p_48125; ({ const Value t96849[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5896), TX(5897)}; invoke(t96848, NM(1092), SITE(62984), t96849, uint32_t(6)); }); })}; invoke(t96846, NM(293), SITE(62985), t96847, uint32_t(3)); }); });
}
}
(void)({ const Value t96850 = p_48125; ({ const Value t96851[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t96852 = p_48125; ({ const Value t96853[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5341), TX(5225), TX(5338)}; invoke(t96852, NM(1092), SITE(62986), t96853, uint32_t(7)); }); })}; invoke(t96850, NM(246), SITE(62987), t96851, uint32_t(4)); }); });
(void)({ const Value t96854 = p_48125; ({ const Value t96855[] = {Value(0.0), Value(0.0), Value(96.5), TX(4589)}; invoke(t96854, NM(246), SITE(62988), t96855, uint32_t(4)); }); });
(void)({ const Value t96856 = p_48125; ({ const Value t96857[] = {Value(0.0), Value(0.0), Value(87.0), TX(5898), TX(5899)}; invoke(t96856, NM(712), SITE(62989), t96857, uint32_t(5)); }); });
(void)({ const Value t96858 = p_48125; ({ const Value t96859[] = {S37_48126, get(S37_48126, NM(1126), SITE(62990)), get(S37_48126, NM(303), SITE(62991)), Value(83.0), Value(8.0), TX(5900)}; invoke(t96858, NM(929), SITE(62992), t96859, uint32_t(6)); }); });
(void)({ const Value t96860 = p_48125; ({ const Value t96861[] = {S37_48126, Value(86.0), made(SHAPE(1152), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1411), TX(1411), TX(5901)}), TX(5902)})}; invoke(t96860, NM(2558), SITE(62993), t96861, uint32_t(3)); }); });
(void)({ const Value t96862 = p_48125; ({ const Value t96863[] = {S37_48126, Value(64.0), Value(12.0), TX(288), made(SHAPE(1153), {G.WIDE_132, TX(5902)})}; invoke(t96862, NM(2559), SITE(62994), t96863, uint32_t(5)); }); });
(void)({ const Value t96864 = p_48125; ({ const Value t96865[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(288), ({ const Value t96866[] = {Value(190.0)}; call(G.clk_101, undefined, t96866, uint32_t(1)); }), ({ const Value t96867[] = {Value(440.0)}; call(G.clk_101, undefined, t96867, uint32_t(1)); })}; invoke(t96864, NM(47), SITE(62995), t96865, uint32_t(7)); }); });
(void)({ const Value t96868 = p_48125; ({ const Value t96869[] = {TX(5218), Value(28.0), Value((-14.0)), Value(8.0), TX(288), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t96868, NM(103), SITE(62996), t96869, uint32_t(6)); }); });
(void)({ const Value t96870 = p_48125; ({ const Value t96871[] = {add(TX(5220), get(S37_48126, NM(2560), SITE(62997))), Value(29.0), Value((-4.5)), Value(7.0), TX(288), made(SHAPE(1196), {TX(5663), Value(700.0), Value(27.0)})}; invoke(t96870, NM(103), SITE(62998), t96871, uint32_t(6)); }); });
(void)({ const Value t96872 = p_48125; ({ const Value t96873[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5903), TX(288), Value(1.2)}; invoke(t96872, NM(293), SITE(62999), t96873, uint32_t(5)); }); });
(void)({ const Value t96874 = p_48125; ({ const Value t96875[] = {TX(3880), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5904)}; invoke(t96874, NM(103), SITE(63000), t96875, uint32_t(5)); }); });
(void)({ const Value t96876 = p_48125; ({ const Value t96877[] = {TX(5180), Value((-118.0)), Value(14.0), Value(7.6), TX(5904)}; invoke(t96876, NM(103), SITE(63001), t96877, uint32_t(5)); }); });
return undefined;
}
// function 8204
Value w7207(const Call& c) { (void)c;     const Value t101638 = listOf(c[0]); Value k_49827 = element(t101638, 0.0); Value v_49828 = element(t101638, 1.0); 
return add(k_49827, Value(Jround(num(v_49828))));
}
// near 8997
Value w7298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50262 = c[0]; 
const Value t102578 = K_50262; needObject(t102578); Value c2_50263 = get(t102578, NM(154), SITE(67602)); Value f3_50264 = get(t102578, NM(196), SITE(67603)); Value dz_50265 = get(t102578, NM(300), SITE(67604)); Value PX_50266 = get(t102578, NM(311), SITE(67605)); Value PY_50267 = get(t102578, NM(312), SITE(67606)); Value world_50268 = get(t102578, NM(144), SITE(67607)); Value s2_50269 = get(t102578, NM(77), SITE(67608)); Value L3_50270 = get(t102578, NM(186), SITE(67609)); Value css12_50271 = get(t102578, NM(248), SITE(67610)); Value mixc17_50272 = get(t102578, NM(249), SITE(67611)); Value bot_50273 = get(t102578, NM(309), SITE(67612)); Value box10_50274 = get(t102578, NM(107), SITE(67613)); Value right_50275 = get(t102578, NM(315), SITE(67614)); Value here3_50276 = get(t102578, NM(145), SITE(67615)); double v_50277 = std::fabs(num(get(K_50262, NM(182), SITE(67616)))); Value q2_50278 = ({ const Value t102579[] = {Value(v_50277), Value(9.0), Value(26.0)}; call(G.ease_227, undefined, t102579, uint32_t(3)); });
if ((v_50277 > 14.0)) {
(void)({ const Value t102580 = self; ({ const Value t102581[] = {K_50262, Value(({ Value t102583 = get(K_50262, NM(872), SITE(67617)); (num(t102583) - (({ double t102582 = Jsign(num(get(K_50262, NM(1428), SITE(67618)))); (t102582 * num(get(K_50262, NM(58), SITE(67619)))); }) * 0.5)); })), get(K_50262, NM(1428), SITE(67620)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t102580, NM(2695), SITE(67621), t102581, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(198), SITE(67622)), SITE(67623)))) {
{ double n3_50290 = 0.0;
for (; (n3_50290 < 3.0); (n3_50290 = (n3_50290 + 1.0))) {
{
(void)({ const Value t102585 = c2_50263; invoke(t102585, NM(174), SITE(67624), nullptr, uint32_t(0)); });
bool any2_50291 = false;
for (Walk t102586(get(self, NM(198), SITE(67625))); t102586.next();) { Value l_50292 = t102586.now();
{
if (({ Value t102587 = get(l_50292, NM(154), SITE(67626)); !equal(t102587, Value(n3_50290)); })) {
continue;
}
double m3_50293 = (num(f3_50264) / num(add(get(l_50292, NM(133), SITE(67627)), dz_50265))); Value x_50294 = ({ const Value t102588[] = {get(l_50292, NM(108), SITE(67628)), get(l_50292, NM(133), SITE(67629))}; call(PX_50266, undefined, t102588, uint32_t(2)); }); Value y_50295 = ({ const Value t102589[] = {({ Value t102592 = ({ const Value t102590 = world_50268; ({ const Value t102591[] = {get(l_50292, NM(108), SITE(67630))}; invoke(t102590, NM(40), SITE(67631), t102591, uint32_t(1)); }); }); add(t102592, get(l_50292, NM(215), SITE(67632))); }), get(l_50292, NM(133), SITE(67633))}; call(PY_50267, undefined, t102589, uint32_t(2)); }); double r_50296 = ({ double t102594 = ((0.11 * m3_50293) * Jmin(1.0, (num(get(l_50292, NM(147), SITE(67634))) * 6.0))); (t102594 * Jmin(1.0, (({ Value t102593 = get(l_50292, NM(75), SITE(67635)); (num(t102593) - num(get(l_50292, NM(147), SITE(67636)))); }) * 3.0))); }); double a2_50297 = (std::cos(num(get(l_50292, NM(120), SITE(67637)))) * r_50296); double b_50298 = ((std::sin((num(get(l_50292, NM(120), SITE(67638))) * 0.7)) * r_50296) * 0.8);
if ((less(x_50294, Value((num(get(box10_50274, NM(7), SITE(67639))) - 5.0)), 0) || less(x_50294, add(right_50275, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t102595 = c2_50263; ({ const Value t102596[] = {Value((num(x_50294) - a2_50297)), Value((num(y_50295) - b_50298))}; invoke(t102595, NM(181), SITE(67640), t102596, uint32_t(2)); }); });
(void)({ const Value t102597 = c2_50263; ({ const Value t102598[] = {add(x_50294, Value(a2_50297)), add(y_50295, Value(b_50298))}; invoke(t102597, NM(180), SITE(67641), t102598, uint32_t(2)); }); });
(void)(any2_50291 = true);
}
}
if (any2_50291) {
{
(void)({ const Value t102603 = ({ const Value t102599[] = {({ const Value t102600 = L3_50270; ({ const Value t102601[] = {({ Value t102602 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t102602, n3_50290); })}; invoke(t102600, NM(282), SITE(67642), t102601, uint32_t(1)); }); }), Value(0.9)}; call(css12_50271, undefined, t102599, uint32_t(2)); }); set(c2_50263, NM(173), t102603, SITE(67643)); t102603; });
(void)({ const double t102604 = 1.5; set(c2_50263, NM(177), Value(t102604), SITE(67644)); t102604; });
(void)({ const Value t102605 = c2_50263; invoke(t102605, NM(178), SITE(67645), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t102606 = (!truthy(get(self, NM(1484), SITE(67646))) || less(q2_50278, Value(0.02), 0)); t102606 ? Value(t102606) : get(here3_50276, NM(471), SITE(67647)); }))) {
return undefined;
}
Value RR_50279 = ({ Value t102607 = get(K_50262, NM(389), SITE(67648)); element(t102607, get(here3_50276, NM(393), SITE(67649))); });
if (truthy(({ const Value t102608 = get(RR_50279, NM(124), SITE(67650)); truthy(t102608) ? t102608 : Value((std::fabs((num(dz_50265) - num(get(self, NM(562), SITE(67651))))) > 0.5)); }))) {
return undefined;
}
double sm_50280 = (v_50277 * 0.03); Value open11_50281 = Value(function(w7299, "open11", 1, {K_50262, self}, 2)); double side7_50282 = (1.0 - (0.35 * num(get(K_50262, NM(347), SITE(67652)))));
Value leaf4_50283 = ({ const Value t102609 = K_50262; ({ const Value t102610[] = {({ const Value t102611 = L3_50270; ({ const Value t102612[] = {({ const Value t102613 = K_50262; ({ const Value t102614[] = {({ const Value t102617 = ({ const Value t102615 = K_50262; ({ const Value t102616[] = {get(RR_50279, NM(1433), SITE(67653))}; invoke(t102615, NM(966), SITE(67654), t102616, uint32_t(1)); }); }); truthy(t102617) ? t102617 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t102613, NM(365), SITE(67655), t102614, uint32_t(1)); }); })}; invoke(t102611, NM(282), SITE(67656), t102612, uint32_t(1)); }); })}; invoke(t102609, NM(296), SITE(67657), t102610, uint32_t(1)); }); }); Value dark5_50284 = ({ const Value t102618[] = {leaf4_50283, G.BLACK_262, Value(0.34)}; call(mixc17_50272, undefined, t102618, uint32_t(3)); });
{ double e_50301 = 0.0;
for (; (e_50301 < 5.0); (e_50301 = (e_50301 + 1.0))) {
{
double z_50302 = (18.2 - (e_50301 * 2.1)); double m3_50303 = (num(f3_50264) / num(add(Value(z_50302), dz_50265))); Value y02_50304 = ({ const Value t102620[] = {({ const Value t102621 = world_50268; ({ const Value t102622[] = {s2_50269}; invoke(t102621, NM(40), SITE(67658), t102622, uint32_t(1)); }); }), Value(z_50302)}; call(PY_50267, undefined, t102620, uint32_t(2)); });
if (({ double t102623 = (num(y02_50304) - (0.5 * m3_50303)); less(Value(t102623), add(bot_50273, Value(3.0)), 1); })) {
break;
}
const Value t102624 = listOf(f7300(z_50302, s2_50269, PX_50266, box10_50274, dz_50265, f3_50264, right_50275)); Value a2_50305 = element(t102624, 0.0); Value b_50306 = element(t102624, 1.0); double gap3_50307 = (0.9 + (0.34 * e_50301));
(void)({ const Value t102625 = c2_50263; invoke(t102625, NM(174), SITE(67659), nullptr, uint32_t(0)); });
{ double i_50308 = std::floor(((num(a2_50305) - sm_50280) / gap3_50307));
for (; ({ double t102627 = i_50308; (t102627 <= ((num(b_50306) / gap3_50307) + 1.0)); }); (i_50308 = (i_50308 + 1.0))) {
{
Value r_50309 = ({ const Value t102628[] = {get(world_50268, NM(131), SITE(67660)), Value((1520.0 + e_50301)), Value(i_50308)}; call(G.hash_228, undefined, t102628, uint32_t(3)); });
if (less(r_50309, Value(0.7), 1)) {
continue;
}
double X_50310 = (({ double t102629 = i_50308; (t102629 + (num(r_50309) / 0.7)); }) * gap3_50307);
if ((!truthy(Jmod(i_50308, 9.0)) && !truthy(({ const Value t102630[] = {Value(X_50310)}; call(open11_50281, undefined, t102630, uint32_t(1)); })))) {
continue;
}
double y_50311 = ({ Value t102635 = ({ const Value t102631[] = {({ const Value t102632 = world_50268; ({ const Value t102633[] = {Value(X_50310)}; invoke(t102632, NM(40), SITE(67661), t102633, uint32_t(1)); }); }), Value(z_50302)}; call(PY_50267, undefined, t102631, uint32_t(2)); }); (num(t102635) - ((0.04 + (0.42 * num(({ const Value t102634[] = {get(world_50268, NM(131), SITE(67662)), Value((1526.0 + e_50301)), Value(i_50308)}; call(G.hash_228, undefined, t102634, uint32_t(3)); })))) * m3_50303)); }); double W9_50312 = (sm_50280 * (0.5 + (0.56 * num(({ const Value t102636[] = {get(world_50268, NM(131), SITE(67663)), Value((1523.0 + e_50301)), Value(i_50308)}; call(G.hash_228, undefined, t102636, uint32_t(3)); })))));
if (less(Value(y_50311), add(bot_50273, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t102637 = c2_50263; ({ const Value t102638[] = {({ const Value t102639[] = {Value((X_50310 - W9_50312)), Value(z_50302)}; call(PX_50266, undefined, t102639, uint32_t(2)); }), Value((y_50311 - (({ Value t102644 = ({ const Value t102640 = world_50268; ({ const Value t102641[] = {Value((X_50310 - W9_50312))}; invoke(t102640, NM(40), SITE(67664), t102641, uint32_t(1)); }); }); (num(t102644) - num(({ const Value t102642 = world_50268; ({ const Value t102643[] = {Value(X_50310)}; invoke(t102642, NM(40), SITE(67665), t102643, uint32_t(1)); }); }))); }) * m3_50303)))}; invoke(t102637, NM(181), SITE(67666), t102638, uint32_t(2)); }); });
(void)({ const Value t102645 = c2_50263; ({ const Value t102646[] = {({ const Value t102647[] = {Value((X_50310 + W9_50312)), Value(z_50302)}; call(PX_50266, undefined, t102647, uint32_t(2)); }), Value((y_50311 - (({ Value t102652 = ({ const Value t102648 = world_50268; ({ const Value t102649[] = {Value((X_50310 + W9_50312))}; invoke(t102648, NM(40), SITE(67667), t102649, uint32_t(1)); }); }); (num(t102652) - num(({ const Value t102650 = world_50268; ({ const Value t102651[] = {Value(X_50310)}; invoke(t102650, NM(40), SITE(67668), t102651, uint32_t(1)); }); }))); }) * m3_50303)))}; invoke(t102645, NM(180), SITE(67669), t102646, uint32_t(2)); }); });
}
} }
(void)({ const Value t102655 = ({ const Value t102653[] = {(truthy(double(i32(e_50301) & i32(1.0))) ? dark5_50284 : ({ const Value t102654[] = {leaf4_50283, G.WHITE_263, Value((0.1 * num(get(L3_50270, NM(278), SITE(67670)))))}; call(mixc17_50272, undefined, t102654, uint32_t(3)); })), Value(((0.55 * num(q2_50278)) * side7_50282))}; call(css12_50271, undefined, t102653, uint32_t(2)); }); set(c2_50263, NM(173), t102655, SITE(67671)); t102655; });
(void)({ const double t102656 = (1.3 + (0.35 * e_50301)); set(c2_50263, NM(177), Value(t102656), SITE(67672)); t102656; });
(void)({ const Value t102657 = c2_50263; invoke(t102657, NM(178), SITE(67673), nullptr, uint32_t(0)); });
}
} }
Value trees3_50286 = ({ const Value t102658 = get(RR_50279, NM(234), SITE(67674)); truthy(t102658) ? t102658 : Value(0.0); });
Value low9_50288 = ({ const Value t102659[] = {Value(v_50277), Value(18.0), Value(32.0)}; call(G.ease_227, undefined, t102659, uint32_t(3)); });
if (((((!truthy(get(get(world_50268, NM(78), SITE(67675)), NM(874), SITE(67676))) && !truthy(get(RR_50279, NM(497), SITE(67677)))) && !truthy(get(RR_50279, NM(1316), SITE(67678)))) && less(trees3_50286, Value(0.05), 1)) && less(low9_50288, Value(0.02), 1))) {
{
const Value t102660 = listOf(f7300(14.0, s2_50269, PX_50266, box10_50274, dz_50265, f3_50264, right_50275)); Value a2_50331 = element(t102660, 0.0); Value b_50332 = element(t102660, 1.0); double gap3_50333 = 19.0;
{ double i_50334 = std::floor((num(a2_50331) / gap3_50333));
for (; ({ double t102662 = i_50334; (t102662 <= (num(b_50332) / gap3_50333)); }); (i_50334 = (i_50334 + 1.0))) {
{
Value r_50335 = ({ const Value t102663[] = {get(world_50268, NM(131), SITE(67679)), Value(1532.0), Value(i_50334)}; call(G.hash_228, undefined, t102663, uint32_t(3)); });
if (less(r_50335, Value((0.1 + (0.6 * num(trees3_50286)))), 1)) {
continue;
}
(void)({ double t102670 = (num(({ double t102665 = i_50334; add(Value(t102665), ({ const Value t102664[] = {get(world_50268, NM(131), SITE(67680)), Value(1533.0), Value(i_50334)}; call(G.hash_228, undefined, t102664, uint32_t(3)); })); })) * gap3_50333); double t102671 = (13.5 + (3.5 * num(({ const Value t102666[] = {get(world_50268, NM(131), SITE(67681)), Value(1534.0), Value(i_50334)}; call(G.hash_228, undefined, t102666, uint32_t(3)); })))); double t102672 = (1.8 + (2.6 * num(({ const Value t102667[] = {get(world_50268, NM(131), SITE(67682)), Value(1535.0), Value(i_50334)}; call(G.hash_228, undefined, t102667, uint32_t(3)); })))); double t102673 = (0.7 + (0.9 * num(({ const Value t102668[] = {get(world_50268, NM(131), SITE(67683)), Value(1536.0), Value(i_50334)}; call(G.hash_228, undefined, t102668, uint32_t(3)); })))); Value t102674 = ({ const Value t102669[] = {leaf4_50283, G.BLACK_262, Value((0.16 + (0.22 * num(r_50335))))}; call(mixc17_50272, undefined, t102669, uint32_t(3)); }); f7301(t102670, t102671, t102672, t102673, t102674, true, Value((0.8 * num(low9_50288))), f3_50264, dz_50265, sm_50280, PX_50266, PY_50267, world_50268, q2_50278, box10_50274, right_50275, open11_50281, c2_50263, css12_50271); });
}
} }
}
}
Value tall2_50289 = ({ const Value t102675[] = {Value(v_50277), Value(25.0), Value(38.0)}; call(G.ease_227, undefined, t102675, uint32_t(3)); });
if ((((less(trees3_50286, Value(0.35), 1) && !truthy(get(RR_50279, NM(497), SITE(67684)))) && !truthy(get(RR_50279, NM(1316), SITE(67685)))) && less(tall2_50289, Value(0.02), 1))) {
{
const Value t102676 = listOf(f7300(10.5, s2_50269, PX_50266, box10_50274, dz_50265, f3_50264, right_50275)); Value a2_50336 = element(t102676, 0.0); Value b_50337 = element(t102676, 1.0); double gap3_50338 = 170.0;
{ double i_50339 = (std::floor((num(a2_50336) / gap3_50338)) - 1.0);
for (; ({ double t102678 = i_50339; (t102678 <= (num(b_50337) / gap3_50338)); }); (i_50339 = (i_50339 + 1.0))) {
{
Value r_50340 = ({ const Value t102679[] = {get(world_50268, NM(131), SITE(67686)), Value(1540.0), Value(i_50339)}; call(G.hash_228, undefined, t102679, uint32_t(3)); });
if (less(r_50340, Value(0.5), 0)) {
(void)({ double t102685 = (num(({ double t102681 = i_50339; add(Value(t102681), ({ const Value t102680[] = {get(world_50268, NM(131), SITE(67687)), Value(1541.0), Value(i_50339)}; call(G.hash_228, undefined, t102680, uint32_t(3)); })); })) * gap3_50338); f7301(t102685, 10.5, 0.36, 14.0, ({ const Value t102682[] = {({ const Value t102683 = L3_50270; ({ const Value t102684[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t102683, NM(282), SITE(67688), t102684, uint32_t(1)); }); }), G.BLACK_262, Value(0.35)}; call(mixc17_50272, undefined, t102682, uint32_t(3)); }), false, tall2_50289, f3_50264, dz_50265, sm_50280, PX_50266, PY_50267, world_50268, q2_50278, box10_50274, right_50275, open11_50281, c2_50263, css12_50271); });
}
}
} }
}
}
if (((less(get(here3_50276, NM(129), SITE(67689)), Value(12.0), 1) && less(get(here3_50276, NM(128), SITE(67690)), Value(0.05), 0)) && less(get(K_50262, NM(291), SITE(67691)), Value(0.4), 0))) {
{
(void)({ const Value t102686 = c2_50263; invoke(t102686, NM(174), SITE(67692), nullptr, uint32_t(0)); });
const Value t102687 = listOf(f7300(9.0, s2_50269, PX_50266, box10_50274, dz_50265, f3_50264, right_50275)); Value a2_50341 = element(t102687, 0.0); Value b_50342 = element(t102687, 1.0); double gap3_50343 = 7.0;
{ double i_50344 = std::floor((num(a2_50341) / gap3_50343));
for (; ({ double t102689 = i_50344; (t102689 <= (num(b_50342) / gap3_50343)); }); (i_50344 = (i_50344 + 1.0))) {
{
Value r_50345 = ({ const Value t102690[] = {get(world_50268, NM(131), SITE(67693)), Value(1550.0), Value(i_50344)}; call(G.hash_228, undefined, t102690, uint32_t(3)); });
if (less(r_50345, Value(0.3), 1)) {
continue;
}
double z_50346 = (8.0 + ((5.0 * num(r_50345)) / 0.3)); double X_50347 = (num(({ double t102692 = i_50344; add(Value(t102692), ({ const Value t102691[] = {get(world_50268, NM(131), SITE(67694)), Value(1551.0), Value(i_50344)}; call(G.hash_228, undefined, t102691, uint32_t(3)); })); })) * gap3_50343); double m3_50348 = (num(f3_50264) / num(add(Value(z_50346), dz_50265))); Value x_50349 = ({ const Value t102693[] = {Value(X_50347), Value(z_50346)}; call(PX_50266, undefined, t102693, uint32_t(2)); }); Value y_50350 = ({ const Value t102694[] = {Value((num(get(K_50262, NM(642), SITE(67695))) - 30.0)), bot_50273, ({ const Value t102695[] = {get(world_50268, NM(131), SITE(67696)), Value(1552.0), Value(i_50344)}; call(G.hash_228, undefined, t102695, uint32_t(3)); })}; call(G.mix3_225, undefined, t102694, uint32_t(3)); }); double l_50351 = ((sm_50280 * m3_50348) * 0.5);
(void)({ const Value t102696 = c2_50263; ({ const Value t102697[] = {Value((num(x_50349) - l_50351)), y_50350}; invoke(t102696, NM(181), SITE(67697), t102697, uint32_t(2)); }); });
(void)({ const Value t102698 = c2_50263; ({ const Value t102699[] = {add(x_50349, Value(l_50351)), add(y_50350, Value(((num(({ const Value t102700[] = {get(world_50268, NM(131), SITE(67698)), Value(1553.0), Value(i_50344)}; call(G.hash_228, undefined, t102700, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t102698, NM(180), SITE(67699), t102699, uint32_t(2)); }); });
}
} }
(void)({ const Value t102704 = ({ const Value t102701[] = {({ const Value t102702[] = {get(L3_50270, NM(48), SITE(67700)), G.WHITE_263, Value(0.5)}; call(mixc17_50272, undefined, t102702, uint32_t(3)); }), Value(({ double t102703 = (0.17 * num(q2_50278)); (t102703 * (0.4 + (0.6 * num(get(L3_50270, NM(278), SITE(67701)))))); }))}; call(css12_50271, undefined, t102701, uint32_t(2)); }); set(c2_50263, NM(173), t102704, SITE(67702)); t102704; });
(void)({ const double t102705 = 1.0; set(c2_50263, NM(177), Value(t102705), SITE(67703)); t102705; });
(void)({ const Value t102706 = c2_50263; invoke(t102706, NM(178), SITE(67704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 9453
Value w7349(const Call& c) { (void)c;   const Value X_50525 = c.fn->held_()[0]; const Value r_50526 = c.fn->held_()[1];  Value i_50527 = c[0]; 
return Value(((({ Value t102961 = get(i_50527, NM(75), SITE(67903)); !equal(t102961, ({ 0.0; undefined; })); }) && !equal(get(i_50527, NM(56), SITE(67904)), TX(56))) ? (less(X_50525, Value((num(get(i_50527, NM(77), SITE(67895))) - num(r_50526))), 1) && less(X_50525, add(get(i_50527, NM(75), SITE(67896)), r_50526), 0)) : (((!equal(get(i_50527, NM(56), SITE(67897)), TX(56)) && !equal(get(i_50527, NM(56), SITE(67898)), TX(194))) || less(Value(std::fabs((num(X_50525) - num(get(i_50527, NM(77), SITE(67899)))))), r_50526, 0)) && ({ double t102960 = std::fabs((num(X_50525) - num(get(i_50527, NM(77), SITE(67900))))); less(Value(t102960), ((equal(get(i_50527, NM(56), SITE(67901)), TX(40)) || equal(get(i_50527, NM(56), SITE(67902)), TX(41))) ? Value(90.0) : r_50526), 0); }))));
}
// frac 9709
Value w7356(const Call& c) { (void)c;     Value x_50543 = c[0]; 
return Value((num(x_50543) - std::floor(num(x_50543))));
}
// row 11095
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50756 = c[0]; 
bool was_50757 = G.up_463;
(void)(G.up_463 = true);
(void)({ const Value t103293 = global(NM(331), SITE(68103)); ({ const Value t103294[] = {Value(true)}; invoke(t103293, NM(665), SITE(68104), t103294, uint32_t(1)); }); });
{ Finally fin_103295([&] {
(void)(G.up_463 = was_50757);
(void)({ const Value t103296 = global(NM(331), SITE(68105)); ({ const Value t103297[] = {Value(was_50757)}; invoke(t103296, NM(665), SITE(68106), t103297, uint32_t(1)); }); });
});
{
return call(f3_50756, undefined, nullptr, uint32_t(0));
}
}
}
// sill 11397
Value w7435(const Call& c) { (void)c;     Value z_50825 = c[0]; Value edge5_50826 = c[1]; 
return Value((({ double t103383 = (3.75 * num(z_50825)); (t103383 / num(add(edge5_50826, Value(0.6)))); }) - 4.6));
}
// function 13042
Value w7584(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51642 = c.fn->held_()[0]; const Value K_51641 = c.fn->held_()[1];  Value z_51647 = c[0]; 
{ double e_51648 = 0.0;
for (; (e_51648 < 6.0); (e_51648 = (e_51648 + 1.0))) {
if (less(({ const Value t105391[] = {get(i_51642, NM(131), SITE(69529)), Value(e_51648), Value(3.0)}; call(G.hash_228, undefined, t105391, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t105392[] = {K_51641, Value(({ double t105393 = (num(get(i_51642, NM(77), SITE(69530))) - 30.0); (t105393 + (e_51648 * 6.2)); })), z_51647, (truthy(double(i32(e_51648) & i32(1.0))) ? TX(2006) : TX(2100))}; call(G.cab_557, undefined, t105392, uint32_t(4)); });
}
} }
return undefined;
}
// regions 13330
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value town2_51846 = c[0]; 
return made(SHAPE(1286), {made(SHAPE(1287), {TX(6547), Value(true), Value((G.LEVEL_538 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(56), Value((G.LEVEL_538 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1105), {Value(G.LEVEL_538)}), G.bank_542, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6548), Value(3.0)}), listed({TX(6549), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(6551), Value(1.4)}), listed({TX(1875), Value(1.0)})}), Value(array()), listed({listed({TX(6552), Value(242.0), Value(246.0)}), listed({TX(6553), Value(130.0), Value(165.0)}), listed({TX(6554), Value(79.0), Value(80.0)}), listed({TX(6555), Value(120.0), Value(150.0)}), listed({TX(6553), Value(140.0), Value(170.0)}), listed({TX(6552), Value(242.0), Value(246.0)}), listed({TX(6554), Value(79.0), Value(80.0)}), listed({TX(6556), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_543, Value(0.0), Value(0.0), Value(0.0), Value(function(w7602, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6557), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(1861), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(1864), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(661), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(6558), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6559), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(2622), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6560), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6561), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6562), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1124), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_561}), listed({TX(6563), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_561}), listed({TX(6564), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_561})})}), ({ const Value t105937[] = {made(SHAPE(1288), {TX(6565), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(120), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6566), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6525), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6567), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6524), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6566), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1843), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6558), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6561), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6560), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1859), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6562), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2622), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6559), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6568), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6569), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6563), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6570), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6564), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2166), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(748), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_51846, undefined, t105937, uint32_t(1)); })});
}
// function 13828
Value w7691(const Call& c) { (void)c;     Value __52156 = c[0]; Value e_52157 = c[1]; 
return listed({listed({Value(({ double t106808 = ((-8.6) + (num(e_52157) * 0.76)); (t106808 + (0.14 * Jmod(num(e_52157), 3.0))); })), Value((truthy(double(i32(num(e_52157)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t106809 = ((-8.55) + (num(e_52157) * 0.76)); (t106809 + (0.1 * Jmod(num(e_52157), 4.0))); })), Value((truthy(double(i32(num(e_52157)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// hex 13997
Value w7713(const Call& c) { (void)c;     Value s2_52240 = c[0]; 
return ({ const Value t107051 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107052[] = {Value(function(w7714, "", 1, {s2_52240}, 2))}; invoke(t107051, NM(16), SITE(70570), t107052, uint32_t(1)); }); });
}
// high4 14735
double f7771(double u_52613, Value i_52605) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_52613)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t107996[] = {get(i_52605, NM(131), SITE(71249)), Value(4.0), Value((u_52613 * 5.0))}; call(G.noise_229, undefined, t107996, uint32_t(3)); }))) * (1.0 - (u_52613 * u_52613))));
}
// mower 15075
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value K_52712 = c[0]; Value q2_52713 = c[1]; Value T5_52714 = c[2]; 
Value a2_52715 = ({ const Value t108278[] = {K_52712, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t108279 = T5_52714; ({ const Value t108280[] = {Value(1.0)}; invoke(t108279, NM(152), SITE(71470), t108280, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108278, uint32_t(5)); }); Value X_52716 = ({ Value t108281 = get(q2_52713, NM(77), SITE(71471)); add(t108281, get(a2_52715, NM(7), SITE(71472))); }); const Value t108284 = listOf(({ const Value t108282 = T5_52714; ({ const Value t108283[] = {add(X_52716, Value((num(get(a2_52715, NM(139), SITE(71473))) * 1.6)))}; invoke(t108282, NM(53), SITE(71474), t108283, uint32_t(1)); }); })); Value x_52717 = element(t108284, 0.0); Value y_52718 = element(t108284, 1.0); const Value t108285 = K_52712; needObject(t108285); Value c2_52719 = get(t108285, NM(154), SITE(71475)); const Value t108286 = T5_52714; needObject(t108286); Value m3_52720 = get(t108286, NM(250), SITE(71476));
if (less(({ const Value t108287 = T5_52714; ({ const Value t108288[] = {Value(2.0)}; invoke(t108287, NM(152), SITE(71477), t108288, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t108289 = K_52712; ({ const Value t108290[] = {X_52716, get(q2_52713, NM(133), SITE(71478)), ({ Obj* t108291 = object(6); copyInto(t108291, ({ const Value t108292 = K_52712; ({ const Value t108293[] = {get(q2_52713, NM(135), SITE(71479))}; invoke(t108292, NM(368), SITE(71480), t108293, uint32_t(1)); }); })); t108291->put(NM(138), TX(666)); t108291->put(NM(57), TX(990)); t108291->put(NM(98), Value(2.0)); t108291->put(NM(99), TX(6604)); t108291->put(NM(139), get(a2_52715, NM(139), SITE(71481))); Value{t108291}; })}; invoke(t108289, NM(151), SITE(71482), t108290, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t108294 = K_52712; ({ const Value t108295[] = {X_52716, get(q2_52713, NM(133), SITE(71483)), ({ Obj* t108296 = object(4); copyInto(t108296, ({ const Value t108297 = K_52712; ({ const Value t108298[] = {get(q2_52713, NM(135), SITE(71484))}; invoke(t108297, NM(368), SITE(71485), t108298, uint32_t(1)); }); })); t108296->put(NM(136), Value(((num(get(a2_52715, NM(105), SITE(71486))) / 0.72) * M_PI))); t108296->put(NM(139), get(a2_52715, NM(139), SITE(71487))); t108296->put(NM(98), Value(1.0)); Value{t108296}; })}; invoke(t108294, NM(151), SITE(71488), t108295, uint32_t(3)); }); });
(void)({ const Value t108301 = ({ const Value t108299 = T5_52714; ({ const Value t108300[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t108299, NM(176), SITE(71489), t108300, uint32_t(1)); }); }); set(c2_52719, NM(25), t108301, SITE(71490)); t108301; });
(void)({ const Value t108302 = get(T5_52714, NM(254), SITE(71491)); set(c2_52719, NM(173), t108302, SITE(71492)); t108302; });
(void)({ const double t108303 = 0.8; set(c2_52719, NM(177), Value(t108303), SITE(71493)); t108303; });
(void)({ const Value t108304 = c2_52719; invoke(t108304, NM(174), SITE(71494), nullptr, uint32_t(0)); });
(void)({ const Value t108305 = c2_52719; ({ const Value t108306[] = {Value((num(x_52717) - (0.4 * num(m3_52720)))), Value((num(y_52718) - (0.75 * num(m3_52720)))), Value((0.8 * num(m3_52720))), Value((0.45 * num(m3_52720)))}; invoke(t108305, NM(229), SITE(71495), t108306, uint32_t(4)); }); });
(void)({ const Value t108307 = c2_52719; invoke(t108307, NM(176), SITE(71496), nullptr, uint32_t(0)); });
(void)({ const Value t108308 = c2_52719; invoke(t108308, NM(178), SITE(71497), nullptr, uint32_t(0)); });
(void)({ const Value t108309 = c2_52719; invoke(t108309, NM(174), SITE(71498), nullptr, uint32_t(0)); });
(void)({ const Value t108310 = c2_52719; ({ const Value t108311[] = {x_52717, Value((num(y_52718) - (0.28 * num(m3_52720)))), Value((0.28 * num(m3_52720))), Value(0.0), Value(G.TAU11_637)}; invoke(t108310, NM(190), SITE(71499), t108311, uint32_t(5)); }); });
(void)({ const Value t108312 = TX(6605); set(c2_52719, NM(25), t108312, SITE(71500)); t108312; });
(void)({ const Value t108313 = c2_52719; invoke(t108313, NM(176), SITE(71501), nullptr, uint32_t(0)); });
(void)({ const Value t108314 = c2_52719; invoke(t108314, NM(178), SITE(71502), nullptr, uint32_t(0)); });
(void)({ const Value t108315 = c2_52719; invoke(t108315, NM(174), SITE(71503), nullptr, uint32_t(0)); });
(void)({ const Value t108316 = c2_52719; ({ const Value t108317[] = {Value((num(x_52717) - ((num(get(a2_52715, NM(139), SITE(71504))) * 0.4) * num(m3_52720)))), Value((num(y_52718) - (0.6 * num(m3_52720))))}; invoke(t108316, NM(181), SITE(71505), t108317, uint32_t(2)); }); });
(void)({ const Value t108318 = c2_52719; ({ const Value t108319[] = {Value((num(x_52717) - ((num(get(a2_52715, NM(139), SITE(71506))) * 1.25) * num(m3_52720)))), Value((num(y_52718) - (1.0 * num(m3_52720))))}; invoke(t108318, NM(180), SITE(71507), t108319, uint32_t(2)); }); });
(void)({ const Value t108320 = c2_52719; ({ const Value t108321[] = {add(x_52717, Value(((num(get(a2_52715, NM(139), SITE(71508))) * 0.4) * num(m3_52720)))), Value((num(y_52718) - (0.1 * num(m3_52720))))}; invoke(t108320, NM(181), SITE(71509), t108321, uint32_t(2)); }); });
(void)({ const Value t108322 = c2_52719; ({ const Value t108323[] = {add(x_52717, Value(((num(get(a2_52715, NM(139), SITE(71510))) * 1.1) * num(m3_52720)))), Value((num(y_52718) - (0.1 * num(m3_52720))))}; invoke(t108322, NM(180), SITE(71511), t108323, uint32_t(2)); }); });
(void)({ const Value t108324 = c2_52719; invoke(t108324, NM(178), SITE(71512), nullptr, uint32_t(0)); });
return undefined;
}
// marshchurch 16394
Value w7853(const Call& c) { Globals& G = *now_; (void)c;     Value K_53305 = c[0]; Value i_53306 = c[1]; Value T5_53307 = c[2]; 
Value P15_53308 = f128(K_53305, T5_53307, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t110208 = T5_53307; ({ const Value t110209[] = {Value(1.0)}; invoke(t110208, NM(152), SITE(72832), t110209, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_53309 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t110210 = P15_53308; ({ const Value t110211[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_426, Value(0.0)}; invoke(t110210, NM(90), SITE(72833), t110211, uint32_t(8)); }); });
(void)({ const Value t110212 = P15_53308; ({ const Value t110213[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_53306, NM(131), SITE(72834)), made(SHAPE(1314), {Value(1.0), white2_53309})}; invoke(t110212, NM(269), SITE(72835), t110213, uint32_t(10)); }); });
(void)({ const Value t110214 = P15_53308; ({ const Value t110215[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t110214, NM(107), SITE(72836), t110215, uint32_t(5)); }); });
Value l_53310 = Value(array());
{ double e_53311 = 1.0;
for (; (e_53311 < 8.0); (e_53311 = (e_53311 + 1.0))) {
(void)({ const Value t110217 = l_53310; ({ const Value t110218[] = {listed({listed({Value(((-13.0) + e_53311)), Value(0.0)}), listed({Value(((-13.0) + e_53311)), Value(11.0)})})}; invoke(t110217, NM(2), SITE(72837), t110218, uint32_t(1)); }); });
} }
(void)({ const Value t110219 = P15_53308; ({ const Value t110220[] = {l_53310, get(P15_53308, NM(254), SITE(72838)), Value(0.5)}; invoke(t110219, NM(261), SITE(72839), t110220, uint32_t(3)); }); });
(void)({ const Value t110221 = P15_53308; ({ const Value t110222[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t110223 = P15_53308; ({ const Value t110224[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t110223, NM(264), SITE(72840), t110224, uint32_t(1)); }); })}; invoke(t110221, NM(260), SITE(72841), t110222, uint32_t(2)); }); });
(void)({ const Value t110225 = P15_53308; ({ const Value t110226[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_53308, NM(254), SITE(72842)), Value(0.9)}; invoke(t110225, NM(261), SITE(72843), t110226, uint32_t(3)); }); });
(void)({ const Value t110227 = P15_53308; ({ const Value t110228[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_53309, Value(false)}; invoke(t110227, NM(246), SITE(72844), t110228, uint32_t(5)); }); });
(void)({ const Value t110229 = P15_53308; ({ const Value t110230[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t110229, NM(267), SITE(72845), t110230, uint32_t(3)); }); });
(void)({ const Value t110231 = P15_53308; ({ const Value t110232[] = {Value(30.0), Value(0.0), Value(14.0), TX(86), Value(1.0)}; invoke(t110231, NM(276), SITE(72846), t110232, uint32_t(5)); }); });
(void)({ const Value t110233 = P15_53308; ({ const Value t110234[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(86), Value(3.0)}; invoke(t110233, NM(276), SITE(72847), t110234, uint32_t(5)); }); });
return undefined;
}
// elevated 16580
Value w7864(const Call& c) { Globals& G = *now_; (void)c;     Value K_53397 = c[0]; Value i_53398 = c[1]; Value T5_53399 = c[2]; 
Value P15_53400 = f128(K_53397, T5_53399, made(SHAPE(1281), {Value(1.0)})); Value g_53401 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_53402 = 190.0; Value l_53403 = Value(array()); Value z_53404 = get(i_53398, NM(133), SITE(73040));
{ double a2_53406 = (-W9_53402);
for (; (a2_53406 <= W9_53402); (void)(a2_53406 = (a2_53406 + 16.0))) {
(void)({ const Value t110571 = l_53403; ({ const Value t110572[] = {listed({listed({Value(a2_53406), Value((truthy(get(get(K_53397, NM(146), SITE(73041)), NM(1365), SITE(73042))) ? (-50.0) : 0.0))}), listed({Value(a2_53406), Value(5.2)})}), listed({listed({Value((a2_53406 - 2.4)), Value(5.2)}), listed({Value(a2_53406), Value(3.4)}), listed({Value((a2_53406 + 2.4)), Value(5.2)})})}; invoke(t110571, NM(2), SITE(73043), t110572, uint32_t(2)); }); });
} }
(void)({ const Value t110573 = P15_53400; ({ const Value t110574[] = {l_53403, g_53401, Value(Jmax(1.4, (0.5 * num(get(T5_53399, NM(250), SITE(73044))))))}; invoke(t110573, NM(261), SITE(73045), t110574, uint32_t(3)); }); });
Value x_53405 = ({ const Value t110575[] = {K_53397, Value(1500.0), Value(11.0), ({ const Value t110576 = T5_53399; ({ const Value t110577[] = {Value(1.0)}; invoke(t110576, NM(152), SITE(73046), t110577, uint32_t(1)); }); }), Value((less(({ const Value t110578 = T5_53399; ({ const Value t110579[] = {Value(2.0)}; invoke(t110578, NM(152), SITE(73047), t110579, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t110575, uint32_t(5)); });
{ double e_53407 = 0.0;
for (; (e_53407 < 6.0); (e_53407 = (e_53407 + 1.0))) {
{
Value a2_53408 = add(x_53405, Value(((e_53407 - 3.0) * 13.2)));
if ((std::fabs(num(a2_53408)) > (W9_53402 + 60.0))) {
continue;
}
(void)({ const Value t110581 = P15_53400; ({ const Value t110582[] = {a2_53408, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t110581, NM(107), SITE(73048), t110582, uint32_t(5)); }); });
(void)({ const Value t110583 = P15_53400; ({ const Value t110584[] = {add(a2_53408, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(453), {Value(1.0)})}; invoke(t110583, NM(269), SITE(73049), t110584, uint32_t(10)); }); });
(void)({ const Value t110585 = P15_53400; ({ const Value t110586[] = {a2_53408, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t110585, NM(107), SITE(73050), t110586, uint32_t(6)); }); });
(void)({ const Value t110587 = P15_53400; ({ const Value t110588[] = {add(a2_53408, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t110587, NM(263), SITE(73051), t110588, uint32_t(6)); }); });
}
} }
(void)({ const Value t110589 = P15_53400; ({ const Value t110590[] = {Value((-W9_53402)), Value(5.2), Value((W9_53402 * 2.0)), Value(1.7), g_53401}; invoke(t110589, NM(107), SITE(73052), t110590, uint32_t(5)); }); });
(void)({ const Value t110591 = P15_53400; ({ const Value t110592[] = {listed({listed({Value((-W9_53402)), Value(5.2)}), listed({Value(W9_53402), Value(5.2)})}), listed({listed({Value((-W9_53402)), Value(6.9)}), listed({Value(W9_53402), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t110591, NM(271), SITE(73053), t110592, uint32_t(5)); }); });
(void)({ z_53404; undefined; });
return undefined;
}
// drive 22238
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value o_55138 = c[0]; 
return Value(({ double t114847 = ({ double t114845 = ({ double t114843 = (num(get(o_55138, NM(621), SITE(75742))) / 5.0); Jmax(t114843, G.CRAWL_898); }); Jmin(t114845, ({ Value t114844 = get(o_55138, NM(621), SITE(75743)); (num(t114844) / Jmax(0.8, num(get(o_55138, NM(182), SITE(75744))))); })); }); (t114847 * (1.0 - Jpow(({ Value t114846 = get(o_55138, NM(182), SITE(75745)); (num(t114846) / num(get(o_55138, NM(13), SITE(75746)))); }), 3.0))); }));
}
// plan 22685
Value w8252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55311 = c[0]; Value v_55312 = c[1]; Value c2_55313 = c[2]; 
Value T5_55314 = get(self, NM(550), SITE(76262)); Value w_55315 = get(T5_55314, NM(4), SITE(76263));
{ Box* x_55316 = box(add(s2_55311, Value(Jmax(1900.0, (num(v_55312) * num(({ const Value t115329 = self; ({ const Value t115330[] = {Value(55.0), Value(100.0)}; invoke(t115329, NM(447), SITE(76264), t115330, uint32_t(2)); }); }))))))); double n3_55317 = 0.0;
for (bool t115328 = false;; t115328 = true) { if (t115328) { x_55316 = box(x_55316->v); (n3_55317 = (n3_55317 + 1.0));
(void)(x_55316->v = add(x_55316->v, Value(130.0)));
 } if (!(n3_55317 < 60.0)) break;
{
bool ok2_55318 = true;
for (Walk t115331(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t115331.next();) { Value a2_55319 = t115331.now();
{
Value q2_55320 = ({ const Value t115332 = get(T5_55314, NM(105), SITE(76265)); ({ const Value t115333[] = {add(x_55316->v, a2_55319)}; invoke(t115332, NM(53), SITE(76266), t115333, uint32_t(1)); }); });
if (truthy(({ const Value t115341 = ({ const Value t115337 = ({ const Value t115336 = ({ const Value t115335 = ({ const Value t115334 = get(q2_55320, NM(124), SITE(76267)); truthy(t115334) ? t115334 : get(q2_55320, NM(471), SITE(76268)); }); truthy(t115335) ? t115335 : Value(less(get(q2_55320, NM(501), SITE(76269)), Value((1.0 / 420.0)), 1)); }); truthy(t115336) ? t115336 : Value((std::fabs(num(get(q2_55320, NM(407), SITE(76270)))) > 0.045)); }); truthy(t115337) ? t115337 : Value(equal(get(q2_55320, NM(428), SITE(76271)), TX(197))); }); truthy(t115341) ? t115341 : Value(({ Value t115340 = get(q2_55320, NM(1100), SITE(76272)); !equal(t115340, get(({ const Value t115338 = get(T5_55314, NM(105), SITE(76273)); ({ const Value t115339[] = {x_55316->v}; invoke(t115338, NM(53), SITE(76274), t115339, uint32_t(1)); }); }), NM(1100), SITE(76275))); })); }))) {
(void)(ok2_55318 = false);
}
}
}
if (truthy(({ const bool t115342 = ok2_55318; !t115342 ? Value(t115342) : get(T5_55314, NM(304), SITE(76276)); }))) {
{
for (Walk t115343(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t115343.next();) { Value a2_55321 = t115343.now();
if (truthy(({ const Value t115351 = ({ const Value t115348 = ({ const Value t115344 = get(T5_55314, NM(304), SITE(76277)); ({ const Value t115345[] = {add(x_55316->v, a2_55321), Value(1.0)}; invoke(t115344, NM(523), SITE(76278), t115345, uint32_t(2)); }); }); truthy(t115348) ? t115348 : ({ const Value t115346 = get(T5_55314, NM(304), SITE(76279)); ({ const Value t115347[] = {add(x_55316->v, a2_55321), Value(1.0)}; invoke(t115346, NM(399), SITE(76280), t115347, uint32_t(2)); }); }); }); truthy(t115351) ? t115351 : Value(less(({ const Value t115349 = get(T5_55314, NM(304), SITE(76281)); ({ const Value t115350[] = {add(x_55316->v, a2_55321), Value(1.0)}; invoke(t115349, NM(1315), SITE(76282), t115350, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_55318 = false);
}
}
}
}
if (truthy(({ const bool t115356 = !ok2_55318; t115356 ? Value(t115356) : ({ const Value t115354 = ({ const Value t115352 = w_55315; ({ const Value t115353[] = {Value((num(x_55316->v) - 420.0)), add(x_55316->v, Value(420.0))}; invoke(t115352, NM(74), SITE(76283), t115353, uint32_t(2)); }); }); ({ const Value t115355[] = {Value(function(w8253, "", 1, {Value(reinterpret_cast<uint64_t>(x_55316), 0)}, 2))}; invoke(t115354, NM(55), SITE(76284), t115355, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t115357 = made(SHAPE(1366), {x_55316->v, get(c2_55313, NM(198), SITE(76285)), null}); set(self, NM(2044), t115357, SITE(76286)); t115357; });
return undefined;
}
} }
return undefined;
}
// function 22973
Value w8289(const Call& c) { (void)c;   const double u_55481 = num(c.fn->held_()[0]);  Value o2_55489 = c[0]; 
(void)({ const double t115795 = Jmax(num(get(o2_55489, NM(103), SITE(76772))), u_55481); set(o2_55489, NM(103), Value(t115795), SITE(76773)); t115795; });
return undefined;
}
// function 23311
Value w8314(const Call& c) { (void)c;     Value e_55614 = c[0]; Value n3_55615 = c[1]; Value l_55616 = c[2]; 
Value off3_55617 = (truthy(n3_55615) ? element(get(element(l_55616, 0.0), NM(452), SITE(77152)), 0.0) : Value(0.0)); Value a2_55618 = add(off3_55617, get(e_55614, NM(561), SITE(77153))); Value b_55619 = add(off3_55617, get(e_55614, NM(562), SITE(77154)));
return made(SHAPE(1381), {Value((num(a2_55618) - num(b_55619))), Value((num(add(a2_55618, b_55619)) / 2.0))});
}
// brave 23518
Value w8332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(550), SITE(77396)), NM(182), SITE(77397))) - 26.0) / 20.0))))));
}
// tog 26048
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value t_56812 = c[0]; Value T5_56813 = c[1]; Value up6_56814 = c[2]; Value t119787 = c[3]; if (t119787.undef()) t119787 = Value(0.5); Value r_56815 = t119787; 
return Value(({ Value t119790 = ({ const Value t119788[] = {Value(Jmod(num(t_56812), num(T5_56813))), r_56815, add(r_56815, Value(0.6))}; call(G.ease2_1014, undefined, t119788, uint32_t(3)); }); (num(t119790) * (1.0 - num(({ const Value t119789[] = {Value(Jmod(num(t_56812), num(T5_56813))), add(add(r_56815, Value(0.6)), up6_56814), add(add(r_56815, Value(1.2)), up6_56814)}; call(G.ease2_1014, undefined, t119789, uint32_t(3)); })))); }));
}
// keep 30964
static Sleeper g8794(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57632 = c[0]; Value k_57633 = c[1]; 
Value p_57634 = get(self, NM(236), SITE(82157));
{ for (; ; ) {
{
if (truthy(get(self, NM(2871), SITE(82158)))) {
{
(void)({ const double t121401 = (-num(get(p_57634, NM(77), SITE(82159)))); set(k_57633, NM(139), Value(t121401), SITE(82160)); t121401; });
(void)({ const Value t121403 = ({ const Value t121402 = TX(835); set(k_57633, NM(476), t121402, SITE(82161)); t121402; }); set(k_57633, NM(138), t121403, SITE(82162)); t121403; });
(void)(co_await Each{({ const Value t121404 = S37_57632; ({ const Value t121405[] = {Value(function(w8795, "", 0, {self}, 2)), Value(60.0)}; invoke(t121404, NM(962), SITE(82163), t121405, uint32_t(2)); }); })});
(void)({ const double t121406 = 0.0; set(k_57633, NM(476), Value(t121406), SITE(82164)); t121406; });
(void)(co_await Each{({ const Value t121407 = k_57633; ({ const Value t121408[] = {TX(983), Value(2.4)}; invoke(t121407, NM(949), SITE(82165), t121408, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121409 = k_57633; ({ const Value t121410[] = {TX(780), Value(8.0), made(SHAPE(118), {TX(63)})}; invoke(t121409, NM(949), SITE(82166), t121410, uint32_t(3)); }); })});
continue;
}
}
Value a2_57635 = element(get(self, NM(581), SITE(82167)), 0.0);
if (truthy(({ const Value t121416 = ({ const Value t121414 = ({ const Value t121411 = a2_57635; !truthy(t121411) ? t121411 : get(a2_57635, NM(447), SITE(82168)); }); !truthy(t121414) ? t121414 : Value(less(({ const Value t121412[] = {Value(({ Value t121413 = get(a2_57635, NM(7), SITE(82169)); (num(t121413) - num(get(p_57634, NM(888), SITE(82170)))); }))}; call(G.abs5_1202, undefined, t121412, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t121416) ? t121416 : Value(({ Value t121415 = get(a2_57635, NM(136), SITE(82171)); equal(t121415, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t121417 = (-num(get(p_57634, NM(77), SITE(82172)))); set(k_57633, NM(139), Value(t121417), SITE(82173)); t121417; });
(void)(co_await Each{({ const Value t121418 = k_57633; ({ const Value t121419[] = {(truthy(get(self, NM(2870), SITE(82175))) ? ({ const Value t121420 = S37_57632; ({ const Value t121421[] = {TX(202), TX(62)}; invoke(t121420, NM(946), SITE(82174), t121421, uint32_t(2)); }); }) : TX(64)), ({ const Value t121422 = S37_57632; ({ const Value t121423[] = {Value(0.8), Value(1.8)}; invoke(t121422, NM(140), SITE(82176), t121423, uint32_t(2)); }); })}; invoke(t121418, NM(949), SITE(82177), t121419, uint32_t(2)); }); })});
if (truthy(({ const bool t121426 = !truthy(get(self, NM(2870), SITE(82178))); !t121426 ? Value(t121426) : ({ const Value t121424 = S37_57632; ({ const Value t121425[] = {Value(0.5)}; invoke(t121424, NM(236), SITE(82179), t121425, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t121427 = k_57633; ({ const Value t121428[] = {TX(1015), Value(1.0)}; invoke(t121427, NM(949), SITE(82180), t121428, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_57636 = Value(function(w8796, "busy3", 0, {self}, 2)); Value r_57637 = ({ const Value t121429 = S37_57632; invoke(t121429, NM(152), SITE(82181), nullptr, uint32_t(0)); });
if (less(r_57637, Value(0.22), 0)) {
{
(void)({ const Value t121430 = get(p_57634, NM(77), SITE(82182)); set(k_57633, NM(139), t121430, SITE(82183)); t121430; });
(void)(co_await Each{({ const Value t121431 = k_57633; ({ const Value t121432[] = {TX(511), ({ const Value t121433 = S37_57632; ({ const Value t121434[] = {Value(1.0), Value(3.0)}; invoke(t121433, NM(140), SITE(82184), t121434, uint32_t(2)); }); })}; invoke(t121431, NM(949), SITE(82185), t121432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121435 = k_57633; ({ const Value t121436[] = {TX(202), ({ const Value t121437 = S37_57632; ({ const Value t121438[] = {Value(1.0), Value(4.0)}; invoke(t121437, NM(140), SITE(82186), t121438, uint32_t(2)); }); }), made(SHAPE(209), {get(p_57634, NM(77), SITE(82187))})}; invoke(t121435, NM(949), SITE(82188), t121436, uint32_t(3)); }); })});
(void)({ const double t121439 = (-num(get(p_57634, NM(77), SITE(82189)))); set(k_57633, NM(139), Value(t121439), SITE(82190)); t121439; });
}
} else {
if (less(r_57637, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t121440 = k_57633; ({ const Value t121441[] = {TX(1271), Value(3.4)}; invoke(t121440, NM(949), SITE(82191), t121441, uint32_t(2)); }); })});
}
} else {
{
Value T5_57638 = ({ Value t121444 = get(S37_57632, NM(147), SITE(82192)); add(t121444, ({ const Value t121442 = S37_57632; ({ const Value t121443[] = {Value(3.0), Value(9.0)}; invoke(t121442, NM(140), SITE(82193), t121443, uint32_t(2)); }); })); }); Value o_57639 = ({ const Value t121445 = S37_57632; ({ const Value t121446[] = {TX(64), TX(997), TX(63), TX(735), TX(202), TX(64), TX(807), TX(982)}; invoke(t121445, NM(946), SITE(82194), t121446, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t121447 = k_57633; ({ const Value t121448[] = {o_57639, Value(function(w8797, "", 0, {busy3_57636, S37_57632, T5_57638}, 2)), made(SHAPE(118), {(equal(o_57639, TX(63)) ? TX(63) : (equal(o_57639, TX(982)) ? TX(736) : (equal(o_57639, TX(735)) ? TX(826) : ({ 0.0; undefined; }))))})}; invoke(t121447, NM(949), SITE(82195), t121448, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32301
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58038 = c[0]; 
return made(SHAPE(1469), {({ const Value t122796[] = {get(a2_58038, NM(77), SITE(82913)), Value((30.0 - num(get(a2_58038, NM(133), SITE(82914))))), Value(0.4), Value(0.4)}; call(G.box3_1172, undefined, t122796, uint32_t(4)); }), Value(true), get(a2_58038, NM(120), SITE(82915))});
}
// function 32330
Value w8877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_58060 = c.fn->held_()[0];  Value g_58073 = c[0]; 
return listed({(less(get(g_58073, NM(147), SITE(83005)), Value(0.0), 0) ? get(g_58073, NM(941), SITE(83003)) : get(g_58073, NM(77), SITE(83004))), get(g_58073, NM(58), SITE(83006)), (truthy(({ const bool t122895 = less(get(g_58073, NM(147), SITE(83008)), Value(0.0), 0); !t122895 ? Value(t122895) : ({ const Value t122894 = ({ const Value t122891 = ({ const Value t122889 = ({ const Value t122887 = get(self, NM(872), SITE(83009)); !truthy(t122887) ? t122887 : Value(equal(lane3_58060, TX(6765))); }); !truthy(t122889) ? t122889 : Value(({ Value t122888 = get(get(self, NM(872), SITE(83010)), NM(77), SITE(83011)); less(t122888, get(g_58073, NM(77), SITE(83012)), 1); })); }); !truthy(t122891) ? t122891 : Value(({ Value t122890 = get(get(self, NM(872), SITE(83013)), NM(77), SITE(83014)); less(t122890, get(g_58073, NM(941), SITE(83015)), 0); })); }); truthy(t122894) ? t122894 : ({ const Value t122892 = get(self, NM(198), SITE(83016)); ({ const Value t122893[] = {Value(function(w8878, "", 1, {g_58073, lane3_58060}, 2))}; invoke(t122892, NM(55), SITE(83017), t122893, uint32_t(1)); }); }); }); })) ? ({ const Value t122886[] = {get(g_58073, NM(58), SITE(83007))}; call(G.into_1181, undefined, t122886, uint32_t(1)); }) : Value(0.0))});
}
// group2 34358
Value w8958(const Call& c) { (void)c;     Value S37_58365 = c[0]; Value who4_58366 = c[1]; Value n3_58367 = c[2]; Value t124065 = c[3]; if (t124065.undef()) t124065 = TX(12); Value from3_58368 = t124065; Value t124066 = c[4]; if (t124066.undef()) t124066 = Value(0.9); Value gap3_58369 = t124066; 
return ({ const Value t124067 = global(NM(169), SITE(84078)); ({ const Value t124068[] = {made(SHAPE(12), {n3_58367}), Value(function(w8959, "", 2, {S37_58365, who4_58366, from3_58368, gap3_58369}, 2))}; invoke(t124067, NM(125), SITE(84079), t124068, uint32_t(2)); }); });
}
// function 37848
static Sleeper g9046(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_58620 = c.fn->held_()[0]; const Value S37_58605 = c.fn->held_()[1];  
{ double i_58621 = 0.0;
for (; (i_58621 < 6.0); (i_58621 = (i_58621 + 1.0))) {
{
(void)(co_await Each{({ const Value t125712 = b_58620; ({ const Value t125713[] = {({ Value t125716 = get(b_58620, NM(7), SITE(85252)); add(t125716, ({ const Value t125714 = S37_58605; ({ const Value t125715[] = {Value((-0.8)), Value(0.8)}; invoke(t125714, NM(140), SITE(85253), t125715, uint32_t(2)); }); })); }), get(b_58620, NM(133), SITE(85254)), made(SHAPE(207), {Value(0.5)})}; invoke(t125712, NM(945), SITE(85255), t125713, uint32_t(3)); }); })});
(void)({ const double t125717 = 1.0; set(b_58620, NM(790), Value(t125717), SITE(85256)); t125717; });
(void)(co_await Each{({ const Value t125718 = S37_58605; ({ const Value t125719[] = {({ const Value t125720 = S37_58605; ({ const Value t125721[] = {Value(0.6), Value(2.0)}; invoke(t125720, NM(140), SITE(85257), t125721, uint32_t(2)); }); })}; invoke(t125718, NM(881), SITE(85258), t125719, uint32_t(1)); }); })});
(void)({ const double t125722 = 0.0; set(b_58620, NM(790), Value(t125722), SITE(85259)); t125722; });
(void)(co_await Each{({ const Value t125723 = S37_58605; ({ const Value t125724[] = {({ const Value t125725 = S37_58605; ({ const Value t125726[] = {Value(0.2), Value(1.0)}; invoke(t125725, NM(140), SITE(85260), t125726, uint32_t(2)); }); })}; invoke(t125723, NM(881), SITE(85261), t125724, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w9046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own4 38695
Value w9083(const Call& c) { (void)c;     Value a2_58719 = c[0]; Value b_58720 = c[1]; 
return Value(({ Value t126342 = get(a2_58719, NM(631), SITE(85699)); equal(t126342, get(b_58720, NM(631), SITE(85700))); }));
}
// go 38838
static Sleeper g9092(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_58747 = c[0]; Value z_58748 = c[1]; Value t126368 = c[2]; if (t126368.undef()) t126368 = Value(object()); Value o_58749 = t126368; 
if (({ Value t126369 = z_58748; equal(t126369, ({ 0.0; undefined; })); })) {
{
(void)(z_58748 = get(self, NM(133), SITE(85727)));
if (truthy(({ const Value t126371 = get(self, NM(447), SITE(85728)); !truthy(t126371) ? t126371 : Value(({ Value t126370 = get(o_58749, NM(447), SITE(85729)); equal(t126370, ({ 0.0; undefined; })); })); }))) {
(void)(o_58749 = ({ Obj* t126372 = object(2); copyInto(t126372, o_58749); t126372->put(NM(447), Value(true)); Value{t126372}; }));
}
}
}
double v_58750 = ({ Value t126376 = ({ const Value t126374 = get(o_58749, NM(927), SITE(85730)); truthy(t126374) ? t126374 : (truthy(get(o_58749, NM(351), SITE(85732))) ? Value(3.6) : ({ const Value t126373 = get(self, NM(975), SITE(85731)); truthy(t126373) ? t126373 : Value(1.25); })); }); (num(t126376) * (truthy(({ const Value t126375 = get(self, NM(158), SITE(85733)); !truthy(t126375) ? t126375 : Value(less(get(self, NM(158), SITE(85734)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_58749, NM(668), SITE(85735)))) {
(void)({ const bool t126377 = true; set(self, NM(668), Value(t126377), SITE(85736)); t126377; });
}
Value mine5_58751 = ({ const Value t126378 = Value(object()); set(self, NM(2788), t126378, SITE(85737)); t126378; });
(void)({ const Value t126379 = listed({x_58747, z_58748}); set(self, NM(552), t126379, SITE(85738)); t126379; });
Value L3_58752 = get(get(self, NM(631), SITE(85739)), NM(896), SITE(85740));
if (((({ Value t126380 = get(self, NM(105), SITE(85741)); equal(t126380, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(447), SITE(85742)))) && !truthy(get(self, NM(963), SITE(85743))))) {
{
if ((({ Value t126381 = get(self, NM(7), SITE(85744)); less(t126381, Value((num(element(get(L3_58752, NM(337), SITE(85745)), 0.0)) - 0.5)), 0); }) || ({ Value t126382 = get(self, NM(7), SITE(85746)); less(t126382, add(element(get(L3_58752, NM(337), SITE(85747)), 1.0), Value(0.5)), 1); }))) {
{ double n3_58755 = 0.0;
for (; truthy(({ const bool t126388 = (n3_58755 < 12.0); !t126388 ? Value(t126388) : ({ const Value t126387 = ({ const Value t126384 = get(get(self, NM(631), SITE(85748)), NM(198), SITE(85749)); ({ const Value t126385[] = {Value(function(w9093, "", 1, {self}, 2))}; invoke(t126384, NM(55), SITE(85750), t126385, uint32_t(1)); }); }); truthy(t126387) ? t126387 : ({ const Value t126386[] = {L3_58752, self, get(self, NM(7), SITE(85751)), get(self, NM(133), SITE(85752)), made(SHAPE(1483), {Value(false)})}; call(G.touch_6427, undefined, t126386, uint32_t(5)); }); }); })); (n3_58755 = (n3_58755 + 1.0))) {
(void)({ const Value t126389 = self; const Value t126391 = get(t126389, NM(7), SITE(85753)); const Value t126392 = add(t126391, Value(((({ Value t126393 = get(self, NM(7), SITE(85754)); less(t126393, element(get(L3_58752, NM(337), SITE(85755)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t126389, NM(7), t126392, SITE(85756)); t126392; });
} }
}
}
}
Value W9_58753 = ({ const Value t126394 = L3_58752; ({ const Value t126395[] = {get(self, NM(7), SITE(85757)), get(self, NM(133), SITE(85758)), x_58747, z_58748, self, get(o_58749, NM(447), SITE(85759))}; invoke(t126394, NM(105), SITE(85760), t126395, uint32_t(6)); }); }); double last4_58754 = (num(lengthOf(W9_58753, SITE(85761))) - 1.0);
{ double n3_58757 = 0.0;
for (; (n3_58757 <= last4_58754); (n3_58757 = (n3_58757 + 1.0))) {
{
const Value t126397 = listOf(element(W9_58753, n3_58757)); Value X_58758 = element(t126397, 0.0); Value Y_58759 = element(t126397, 1.0); Value into2_58760 = element(t126397, 2.0); bool seen2_58761 = false; Value best2_58762 = Value(1000000000.0); Value slow5_58763 = Value(0.0); double free4_58764 = 0.0; double tries_58765 = 0.0;
if (truthy(({ const bool t126399 = ({ bool t126398 = !!truthy(into2_58760); !(t126398 == !!truthy(get(self, NM(447), SITE(85762)))); }); !t126399 ? Value(t126399) : get(get(self, NM(896), SITE(85763)), NM(944), SITE(85764)); }))) {
{
(void)(co_await Each{({ const Value t126400 = self; ({ const Value t126401[] = {Value(!!truthy(into2_58760))}; invoke(t126400, NM(1911), SITE(85765), t126401, uint32_t(1)); }); })});
if (!equal(get(self, NM(2788), SITE(85766)), mine5_58751)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2788), SITE(85767)), mine5_58751)) {
co_return undefined;
}
double dx_58766 = ({ Value t126403 = X_58758; (num(t126403) - num(get(self, NM(7), SITE(85768)))); }); double dz_58767 = ({ Value t126404 = Y_58759; (num(t126404) - num(get(self, NM(133), SITE(85769)))); }); Value d_58768 = ({ const Value t126405[] = {Value(dx_58766), Value(dz_58767)}; call(G.hypot5_1345, undefined, t126405, uint32_t(2)); });
if ((((((((n3_58757 == last4_58754) && !truthy(into2_58760)) && !truthy(get(self, NM(447), SITE(85770)))) && !seen2_58761) && less(d_58768, Value(1.6), 0)) && !truthy(get(o_58749, NM(2887), SITE(85771)))) && !equal(get(self, NM(56), SITE(85772)), TX(674)))) {
{
(void)(seen2_58761 = true);
(void)({ const Value t126406 = ({ Value t126408 = X_58758; f1521(L3_58752, self, t126408, Y_58759, undefined); }); const Value t126407 = listOf(t126406); X_58758 = element(t126407, 0.0); Y_58759 = element(t126407, 1.0); t126406; });
continue;
}
}
if (less(d_58768, Value((((((n3_58757 < last4_58754) && !truthy(into2_58760)) && !truthy(get(self, NM(447), SITE(85773)))) && !truthy(element(element(W9_58753, (n3_58757 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t126409 = !!truthy(into2_58760); set(self, NM(447), Value(t126409), SITE(85774)); t126409; });
break;
}
}
Value dt_58769 = (co_await Rest{undefined}); Value q2_58770 = ({ const Value t126410[] = {d_58768, Value((v_58750 * num(dt_58769)))}; call(G.min8_1342, undefined, t126410, uint32_t(2)); });
if (less(get(self, NM(2748), SITE(85775)), Value(0.0), 1)) {
{
(void)({ const Value t126411 = self; const Value t126413 = get(t126411, NM(2748), SITE(85776)); const double t126414 = (num(t126413) - num(dt_58769)); set(t126411, NM(2748), Value(t126414), SITE(85777)); t126414; });
continue;
}
}
Value ux_58771 = Value((dx_58766 / num(d_58768))); Value uz_58772 = Value((dz_58767 / num(d_58768)));
if ((!truthy(get(self, NM(447), SITE(85778))) && !truthy(into2_58760))) {
{
if (less(d_58768, Value((num(best2_58762) - 0.25)), 0)) {
{
(void)(best2_58762 = d_58768);
(void)(slow5_58763 = Value(0.0));
}
} else {
(void)(slow5_58763 = add(slow5_58763, dt_58769));
}
if (less(slow5_58763, Value(11.0), 1)) {
{
(void)(free4_58764 = 1.6);
(void)(slow5_58763 = Value(0.0));
(tries_58765 = (tries_58765 + 1.0));
}
}
(void)(free4_58764 = ({ double t126415 = free4_58764; (t126415 - (num(dt_58769) * v_58750)); }));
Value to_58773 = (truthy(get(L3_58752, NM(419), SITE(85779))) ? listed({ux_58771, uz_58772}) : ((free4_58764 > 0.0) ? ({ const Value t126418 = ({ const bool t126417 = (tries_58765 < 3.0); !t126417 ? Value(t126417) : ({ const Value t126416[] = {L3_58752, self, X_58758, Y_58759, made(SHAPE(67), {Value(v_58750)}), made(SHAPE(1484), {Value(true)})}; call(G.ahead_6429, undefined, t126416, uint32_t(6)); }); }); truthy(t126418) ? t126418 : listed({ux_58771, uz_58772}); }) : ({ const Value t126419[] = {L3_58752, self, X_58758, Y_58759, made(SHAPE(67), {Value(v_58750)}), made(SHAPE(1485), {Value((less(slow5_58763, Value(9.0), 1) ? 0.3 : (less(slow5_58763, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6429, undefined, t126419, uint32_t(6)); })));
if (!truthy(to_58773)) {
{
(void)({ const Value t126420 = self; invoke(t126420, NM(541), SITE(85780), nullptr, uint32_t(0)); });
(void)({ const Value t126421 = null; set(self, NM(1011), t126421, SITE(85781)); t126421; });
continue;
}
}
(void)({ const Value t126422 = to_58773; const Value t126423 = listOf(t126422); ux_58771 = element(t126423, 0.0); uz_58772 = element(t126423, 1.0); t126422; });
Value nx_58774 = ({ Value t126425 = get(self, NM(7), SITE(85782)); add(t126425, Value(({ Value t126424 = ux_58771; (num(t126424) * num(add(q2_58770, Value(0.15)))); }))); }); Value nz_58775 = ({ Value t126427 = get(self, NM(133), SITE(85783)); add(t126427, Value(({ Value t126426 = uz_58772; (num(t126426) * num(add(q2_58770, Value(0.15)))); }))); }); Value g_58776 = ({ const Value t126437 = ({ const Value t126428 = L3_58752; ({ const Value t126429[] = {nx_58774, nz_58775, get(self, NM(7), SITE(85784)), get(self, NM(133), SITE(85785))}; invoke(t126428, NM(968), SITE(85786), t126429, uint32_t(4)); }); }); truthy(t126437) ? t126437 : ({ const bool t126436 = (!truthy(({ const Value t126430 = L3_58752; ({ const Value t126431[] = {x_58747, z_58748}; invoke(t126430, NM(1009), SITE(85787), t126431, uint32_t(2)); }); })) && !truthy(({ const Value t126432 = L3_58752; ({ const Value t126433[] = {get(self, NM(7), SITE(85788)), get(self, NM(133), SITE(85789))}; invoke(t126432, NM(1009), SITE(85790), t126433, uint32_t(2)); }); }))); !t126436 ? Value(t126436) : ({ const Value t126434 = L3_58752; ({ const Value t126435[] = {nx_58774, nz_58775}; invoke(t126434, NM(1009), SITE(85791), t126435, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t126443 = g_58776; !truthy(t126443) ? t126443 : Value(({ Value t126442 = ({ const Value t126439 = add(({ const Value t126438 = get(self, NM(1470), SITE(85792)); truthy(t126438) ? t126438 : Value(0.0); }), dt_58769); set(self, NM(1470), t126439, SITE(85793)); t126439; }); less(t126442, Value((truthy(({ const Value t126441 = get(g_58776, NM(58), SITE(85794)); !truthy(t126441) ? t126441 : ({ const Value t126440 = get(g_58776, NM(955), SITE(85795)); truthy(t126440) ? t126440 : Value(less(get(g_58776, NM(147), SITE(85796)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t126444 = self; invoke(t126444, NM(541), SITE(85797), nullptr, uint32_t(0)); });
(void)(slow5_58763 = Value(0.0));
if (truthy(({ const bool t126449 = less(get(g_58776, NM(182), SITE(85798)), Value(0.1), 1); t126449 ? Value(t126449) : ({ const Value t126448 = ({ const Value t126446 = get(g_58776, NM(58), SITE(85799)); !truthy(t126446) ? t126446 : ({ const Value t126445 = get(g_58776, NM(955), SITE(85800)); truthy(t126445) ? t126445 : Value(less(get(g_58776, NM(147), SITE(85801)), Value(0.0), 0)); }); }); !truthy(t126448) ? t126448 : Value(less(({ const Value t126447 = get(self, NM(1660), SITE(85802)); truthy(t126447) ? t126447 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t126451 = add(({ const Value t126450 = get(self, NM(1660), SITE(85803)); truthy(t126450) ? t126450 : Value(0.0); }), Value(1.0)); set(self, NM(1660), t126451, SITE(85804)); t126451; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t126452 = self; ({ const Value t126453[] = {x_58747, z_58748, o_58749}; invoke(t126452, NM(945), SITE(85805), t126453, uint32_t(3)); }); })});
(void)({ const double t126454 = 0.0; set(self, NM(1660), Value(t126454), SITE(85806)); t126454; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t126458 = ({ const Value t126455[] = {Value(0.0), Value(({ Value t126457 = ({ const Value t126456 = get(self, NM(1470), SITE(85807)); truthy(t126456) ? t126456 : Value(0.0); }); (num(t126457) - (num(dt_58769) * 0.5)); }))}; call(G.max8_1343, undefined, t126455, uint32_t(2)); }); set(self, NM(1470), t126458, SITE(85808)); t126458; });
(void)({ const Value t126459 = self; const Value t126461 = get(t126459, NM(7), SITE(85809)); const Value t126462 = add(t126461, Value((num(ux_58771) * num(q2_58770)))); set(t126459, NM(7), t126462, SITE(85810)); t126462; });
(void)({ const Value t126463 = self; const Value t126465 = get(t126463, NM(133), SITE(85811)); const Value t126466 = add(t126465, Value((num(uz_58772) * num(q2_58770)))); set(t126463, NM(133), t126466, SITE(85812)); t126466; });
if ((less(({ const Value t126467[] = {ux_58771}; call(G.abs7_1344, undefined, t126467, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t126468[] = {Value(dx_58766)}; call(G.abs7_1344, undefined, t126468, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t126469 = (less(ux_58771, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(139), Value(t126469), SITE(85813)); t126469; });
}
(void)({ const Value t126470 = listed({Value((num(ux_58771) * v_58750)), Value((num(uz_58772) * v_58750))}); set(self, NM(1011), t126470, SITE(85814)); t126470; });
(void)({ const Value t126471 = self; ({ const Value t126472[] = {q2_58770, Value(v_58750)}; invoke(t126471, NM(1767), SITE(85815), t126472, uint32_t(2)); }); });
if (truthy(({ Value t126474; t126474 = ({ const Value t126475 = o_58749; const Value t126476 = get(t126475, NM(971), SITE(85816)); if (t126476.none()) goto L126473; call(t126476, t126475, nullptr, uint32_t(0)); }); L126473: t126474; }))) {
{
(void)({ const Value t126477 = self; invoke(t126477, NM(541), SITE(85817), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t126478 = self; invoke(t126478, NM(541), SITE(85818), nullptr, uint32_t(0)); });
(void)({ const bool t126479 = false; set(self, NM(668), Value(t126479), SITE(85819)); t126479; });
co_return undefined;
}
Value w9092(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9092(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 39007
static Sleeper g9103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t126580 = c[0]; if (t126580.undef()) t126580 = Value(12.0); Value secs2_58809 = t126580; Value t126581 = c[1]; if (t126581.undef()) t126581 = Value(object()); Value o_58810 = t126581; 
Value P15_58811 = get(get(self, NM(896), SITE(85919)), NM(956), SITE(85920));
if (({ Value t126582 = get(P15_58811, NM(886), SITE(85921)); equal(t126582, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t126583 = self; ({ const Value t126584[] = {get(P15_58811, NM(886), SITE(85922)), get(G.Z2_1350, NM(356), SITE(85923)), o_58810}; invoke(t126583, NM(945), SITE(85924), t126584, uint32_t(3)); }); })});
(void)({ const Value t126585 = get(self, NM(631), SITE(85925)); ({ const Value t126586[] = {TX(1191), Value((-20.0)), self}; invoke(t126585, NM(930), SITE(85926), t126586, uint32_t(3)); }); });
Value R4_58812 = get(get(self, NM(896), SITE(85927)), NM(435), SITE(85928));
if (truthy(R4_58812)) {
{
(void)(co_await Each{({ const Value t126587 = R4_58812; ({ const Value t126588[] = {self, secs2_58809, o_58810}; invoke(t126587, NM(2874), SITE(85929), t126588, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126589 = self; ({ const Value t126590[] = {get(P15_58811, NM(886), SITE(85930)), get(G.Z2_1350, NM(356), SITE(85931)), o_58810}; invoke(t126589, NM(945), SITE(85932), t126590, uint32_t(3)); }); })});
(void)({ const Value t126591 = get(self, NM(631), SITE(85933)); ({ const Value t126592[] = {TX(1191), Value((-22.0)), self}; invoke(t126591, NM(930), SITE(85934), t126592, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t126593 = true; set(self, NM(979), Value(t126593), SITE(85935)); t126593; });
(void)(co_await Each{({ const Value t126594 = get(self, NM(631), SITE(85936)); ({ const Value t126595[] = {secs2_58809}; invoke(t126594, NM(881), SITE(85937), t126595, uint32_t(1)); }); })});
(void)({ const bool t126596 = false; set(self, NM(979), Value(t126596), SITE(85938)); t126596; });
(void)({ const Value t126597 = get(P15_58811, NM(886), SITE(85939)); set(self, NM(7), t126597, SITE(85940)); t126597; });
(void)({ const Value t126598 = get(G.Z2_1350, NM(356), SITE(85941)); set(self, NM(133), t126598, SITE(85942)); t126598; });
co_return undefined;
}
Value w9103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// follow 39362
Value w9155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58947 = c[0]; Value dt_58948 = c[1]; 
Value o_58949 = get(a2_58947, NM(984), SITE(86338)); Value L3_58950 = get(self, NM(896), SITE(86339));
if (truthy(get(o_58949, NM(955), SITE(86340)))) {
{
(void)({ const bool t127085 = true; set(a2_58947, NM(955), Value(t127085), SITE(86341)); t127085; });
return undefined;
}
}
(void)({ const Value t127086 = get(o_58949, NM(979), SITE(86342)); set(a2_58947, NM(979), t127086, SITE(86343)); t127086; });
(void)({ const Value t127087 = get(o_58949, NM(447), SITE(86344)); set(a2_58947, NM(447), t127087, SITE(86345)); t127087; });
if (truthy(get(o_58949, NM(979), SITE(86346)))) {
{
(void)({ const Value t127088 = get(o_58949, NM(7), SITE(86347)); set(a2_58947, NM(7), t127088, SITE(86348)); t127088; });
(void)({ const Value t127089 = get(o_58949, NM(133), SITE(86349)); set(a2_58947, NM(133), t127089, SITE(86350)); t127089; });
return undefined;
}
}
if (truthy(get(a2_58947, NM(950), SITE(86351)))) {
return undefined;
}
if (less(get(a2_58947, NM(2748), SITE(86352)), Value(0.0), 1)) {
{
(void)({ const Value t127090 = a2_58947; const Value t127092 = get(t127090, NM(2748), SITE(86353)); const double t127093 = (num(t127092) - num(dt_58948)); set(t127090, NM(2748), Value(t127093), SITE(86354)); t127093; });
return undefined;
}
}
const Value t127095 = listOf(({ const Value t127094 = f1507(a2_58947); truthy(t127094) ? t127094 : listed({Value(0.3), Value(0.1)}); })); Value w_58951 = element(t127095, 0.0); Value h4_58952 = element(t127095, 1.0); double far7_58953 = ({ double t127100 = Jsign(num(({ const Value t127096 = get(a2_58947, NM(965), SITE(86355)); truthy(t127096) ? t127096 : Value(1.0); }))); (t127100 * num(({ const Value t127097[] = {({ const Value t127098[] = {({ const Value t127099 = get(a2_58947, NM(965), SITE(86356)); truthy(t127099) ? t127099 : Value(1.0); })}; call(G.abs7_1344, undefined, t127098, uint32_t(1)); }), add(w_58951, Value(0.32))}; call(G.max8_1343, undefined, t127097, uint32_t(2)); }))); });
Value X_58954 = ({ Value t127101 = get(o_58949, NM(7), SITE(86357)); add(t127101, Value((num((truthy(get(a2_58947, NM(985), SITE(86360))) ? Value((-num(get(o_58949, NM(139), SITE(86358))))) : get(o_58949, NM(139), SITE(86359)))) * far7_58953))); }); Value Z6_58955 = ({ const Value t127102[] = {({ const Value t127103[] = {Value(9.9), get(o_58949, NM(133), SITE(86361))}; call(G.min8_1342, undefined, t127103, uint32_t(2)); }), Value(((num(get(o_58949, NM(133), SITE(86362))) - 0.24) - num(h4_58952)))}; call(G.max8_1343, undefined, t127102, uint32_t(2)); });

if (truthy(({ const bool t127105 = (!truthy(get(L3_58950, NM(419), SITE(86363))) && !truthy(get(o_58949, NM(447), SITE(86364)))); !t127105 ? Value(t127105) : ({ Value t127104 = X_58954; f9156(t127104, Z6_58955, L3_58950, a2_58947, w_58951, h4_58952); }); }))) {
{
for (Walk t127106(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t127108 = X_58954; (num(t127108) - num(get(o_58949, NM(7), SITE(86365)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t127109 = X_58954; (num(t127109) - num(get(o_58949, NM(7), SITE(86366)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t127106.next();) { const Value t127107 = listOf(t127106.now()); Value u_58963 = element(t127107, 0.0); Value v_58964 = element(t127107, 1.0);
if ((less(add(Z6_58955, v_58964), Value(9.7), 1) && !truthy(({ Value t127110 = add(X_58954, u_58963); f9156(t127110, add(Z6_58955, v_58964), L3_58950, a2_58947, w_58951, h4_58952); })))) {
{
(void)(X_58954 = add(X_58954, u_58963));
(void)(Z6_58955 = add(Z6_58955, v_58964));
break;
}
}
}
}
}
double d_58957 = ({ Value t127111 = X_58954; (num(t127111) - num(get(a2_58947, NM(7), SITE(86367)))); }); double dz_58958 = ({ Value t127112 = Z6_58955; (num(t127112) - num(get(a2_58947, NM(133), SITE(86368)))); }); Value D10_58959 = ({ const Value t127113[] = {Value(d_58957), Value(dz_58958)}; call(G.hypot5_1345, undefined, t127113, uint32_t(2)); });
Value D02_58960 = D10_58959;
if (((less(D10_58959, Value(1.3), 1) && !truthy(get(o_58949, NM(447), SITE(86369)))) && !truthy(get(L3_58950, NM(419), SITE(86370))))) {
{
Value W9_58965 = ({ const Value t127114 = L3_58950; ({ const Value t127115[] = {get(a2_58947, NM(7), SITE(86371)), get(a2_58947, NM(133), SITE(86372)), X_58954, Z6_58955, a2_58947}; invoke(t127114, NM(105), SITE(86373), t127115, uint32_t(5)); }); }); Value q2_58966 = ({ const Value t127120 = ({ const bool t127119 = less(({ const Value t127116[] = {Value(({ Value t127117 = element(element(W9_58965, 0.0), 0.0); (num(t127117) - num(get(a2_58947, NM(7), SITE(86374)))); })), Value(({ Value t127118 = element(element(W9_58965, 0.0), 1.0); (num(t127118) - num(get(a2_58947, NM(133), SITE(86375)))); }))}; call(G.hypot5_1345, undefined, t127116, uint32_t(2)); }), Value(0.15), 0); !t127119 ? Value(t127119) : element(W9_58965, 1.0); }); truthy(t127120) ? t127120 : element(W9_58965, 0.0); });
(void)(d_58957 = ({ Value t127121 = element(q2_58966, 0.0); (num(t127121) - num(get(a2_58947, NM(7), SITE(86376)))); }));
(void)(dz_58958 = ({ Value t127122 = element(q2_58966, 1.0); (num(t127122) - num(get(a2_58947, NM(133), SITE(86377)))); }));
(void)(D10_58959 = ({ const Value t127124 = ({ const Value t127123[] = {Value(d_58957), Value(dz_58958)}; call(G.hypot5_1345, undefined, t127123, uint32_t(2)); }); truthy(t127124) ? t127124 : Value(0.01); }));
}
}
if ((less(D10_58959, Value(0.12), 1) || (({ Value t127125 = get(o_58949, NM(136), SITE(86378)); !equal(t127125, ({ 0.0; undefined; })); }) && less(D10_58959, Value(0.02), 1)))) {
{
Value v_58967 = ({ const Value t127126[] = {Value((num(D02_58960) * 2.2)), Value(0.5), Value((truthy(get(o_58949, NM(351), SITE(86379))) ? 4.4 : 2.0))}; call(G.clamp6_1348, undefined, t127126, uint32_t(3)); }); Value q2_58968 = ({ const Value t127127[] = {D10_58959, Value((num(v_58967) * num(dt_58948)))}; call(G.min8_1342, undefined, t127127, uint32_t(2)); }); Value to_58969 = (truthy(({ const Value t127137 = ({ const Value t127136 = get(L3_58950, NM(419), SITE(86384)); truthy(t127136) ? t127136 : get(o_58949, NM(447), SITE(86385)); }); truthy(t127137) ? t127137 : Value(less(D02_58960, Value(9.0), 1)); })) ? listed({Value(({ double t127128 = d_58957; (t127128 / num(D10_58959)); })), Value(({ double t127129 = dz_58958; (t127129 / num(D10_58959)); }))}) : ({ const Value t127135 = ({ const Value t127130[] = {L3_58950, a2_58947, ({ Value t127131 = get(a2_58947, NM(7), SITE(86380)); add(t127131, Value(d_58957)); }), ({ Value t127132 = get(a2_58947, NM(133), SITE(86381)); add(t127132, Value(dz_58958)); }), made(SHAPE(67), {v_58967}), made(SHAPE(1485), {Value((less(get(a2_58947, NM(399), SITE(86382)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6429, undefined, t127130, uint32_t(6)); }); truthy(t127135) ? t127135 : ((less(D02_58960, Value(2.6), 1) && less(get(a2_58947, NM(399), SITE(86383)), Value(9.0), 1)) ? listed({Value(({ double t127133 = d_58957; (t127133 / num(D10_58959)); })), Value(({ double t127134 = dz_58958; (t127134 / num(D10_58959)); }))}) : null); }));
(void)({ const Value t127142 = (truthy(to_58969) ? ({ const Value t127138[] = {Value(0.0), Value(({ Value t127140 = ({ const Value t127139 = get(a2_58947, NM(399), SITE(86386)); truthy(t127139) ? t127139 : Value(0.0); }); (num(t127140) - (num(dt_58948) * 0.5)); }))}; call(G.max8_1343, undefined, t127138, uint32_t(2)); }) : add(({ const Value t127141 = get(a2_58947, NM(399), SITE(86387)); truthy(t127141) ? t127141 : Value(0.0); }), dt_58948)); set(a2_58947, NM(399), t127142, SITE(86388)); t127142; });
Value x12_58970 = (truthy(to_58969) ? ({ Value t127144 = get(a2_58947, NM(7), SITE(86389)); add(t127144, Value(({ Value t127143 = element(to_58969, 0.0); (num(t127143) * num(add(q2_58968, Value(0.1)))); }))); }) : Value(0.0)); Value z1_58971 = (truthy(to_58969) ? ({ Value t127146 = get(a2_58947, NM(133), SITE(86390)); add(t127146, Value(({ Value t127145 = element(to_58969, 1.0); (num(t127145) * num(add(q2_58968, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t127162 = ({ const bool t127154 = !truthy(to_58969); t127154 ? Value(t127154) : ({ const Value t127153 = ({ const Value t127150 = ({ const Value t127147 = get(L3_58950, NM(553), SITE(86391)); !truthy(t127147) ? t127147 : Value(!truthy(get(a2_58947, NM(447), SITE(86392)))); }); !truthy(t127150) ? t127150 : ({ const Value t127148 = L3_58950; ({ const Value t127149[] = {x12_58970, z1_58971}; invoke(t127148, NM(2900), SITE(86393), t127149, uint32_t(2)); }); }); }); !truthy(t127153) ? t127153 : Value(!truthy(({ const Value t127151 = L3_58950; ({ const Value t127152[] = {get(a2_58947, NM(7), SITE(86394)), get(a2_58947, NM(133), SITE(86395))}; invoke(t127151, NM(2900), SITE(86396), t127152, uint32_t(2)); }); }))); }); }); truthy(t127162) ? t127162 : ({ const bool t127161 = (!truthy(get(a2_58947, NM(447), SITE(86397))) && less(D02_58960, Value(5.0), 0)); !t127161 ? Value(t127161) : ({ const Value t127155 = L3_58950; ({ const Value t127156[] = {({ Value t127158 = get(a2_58947, NM(7), SITE(86398)); add(t127158, Value(({ Value t127157 = element(to_58969, 0.0); (num(t127157) * num(add(q2_58968, Value(0.1)))); }))); }), ({ Value t127160 = get(a2_58947, NM(133), SITE(86399)); add(t127160, Value(({ Value t127159 = element(to_58969, 1.0); (num(t127159) * num(add(q2_58968, Value(0.1)))); }))); }), get(a2_58947, NM(7), SITE(86400)), get(a2_58947, NM(133), SITE(86401))}; invoke(t127155, NM(968), SITE(86402), t127156, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t127163 = a2_58947; invoke(t127163, NM(541), SITE(86403), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127164 = a2_58947; const Value t127166 = get(t127164, NM(7), SITE(86404)); const Value t127167 = add(t127166, Value((num(element(to_58969, 0.0)) * num(q2_58968)))); set(t127164, NM(7), t127167, SITE(86405)); t127167; });
(void)({ const Value t127168 = a2_58947; const Value t127170 = get(t127168, NM(133), SITE(86406)); const Value t127171 = add(t127170, Value((num(element(to_58969, 1.0)) * num(q2_58968)))); set(t127168, NM(133), t127171, SITE(86407)); t127171; });
if ((less(({ const Value t127172[] = {Value(d_58957)}; call(G.abs7_1344, undefined, t127172, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t127173[] = {element(to_58969, 0.0)}; call(G.abs7_1344, undefined, t127173, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t127174 = (less(element(to_58969, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_58947, NM(139), Value(t127174), SITE(86408)); t127174; });
}
(void)({ const Value t127175 = listed({Value((num(element(to_58969, 0.0)) * num(v_58967))), Value((num(element(to_58969, 1.0)) * num(v_58967)))}); set(a2_58947, NM(1011), t127175, SITE(86409)); t127175; });
(void)({ const Value t127176 = a2_58947; ({ const Value t127177[] = {q2_58968, v_58967}; invoke(t127176, NM(1767), SITE(86410), t127177, uint32_t(2)); }); });
(void)({ const double t127178 = 0.0; set(a2_58947, NM(790), Value(t127178), SITE(86411)); t127178; });
}
} else {
{
(void)({ const Value t127179 = a2_58947; invoke(t127179, NM(541), SITE(86412), nullptr, uint32_t(0)); });
if (({ Value t127180 = get(o_58949, NM(136), SITE(86413)); !equal(t127180, ({ 0.0; undefined; })); })) {
(void)({ const Value t127181 = get(o_58949, NM(139), SITE(86414)); set(a2_58947, NM(139), t127181, SITE(86415)); t127181; });
}
}
}
return undefined;
}
// table 39553
Value w9170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59024 = c[0]; Value t127404 = c[1]; if (t127404.undef()) t127404 = Value(0.0); Value x_59025 = t127404; 
Value F6_59026 = ({ const Value t127406 = ({ const Value t127405 = get(self, NM(1571), SITE(86670)); truthy(t127405) ? t127405 : Value(array()); }); ({ const Value t127407[] = {Value(function(w9171, "", 1, {}, 2))}; invoke(t127406, NM(52), SITE(86671), t127407, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_59026, SITE(86672))) || ((!truthy(get(get(S37_59024, NM(919), SITE(86673)), NM(119), SITE(86674))) && less(lengthOf(F6_59026, SITE(86675)), Value(2.0), 0)) && !truthy(get(self, NM(1778), SITE(86676)))))) {
return null;
}
Value t_59027 = element(({ const Value t127408 = F6_59026; ({ const Value t127409[] = {Value(function(w9172, "", 2, {x_59025}, 2))}; invoke(t127408, NM(67), SITE(86677), t127409, uint32_t(1)); }); }), 0.0);
(void)({ const Value t127410 = S37_59024; set(t_59027, NM(1531), t127410, SITE(86678)); t127410; });
return t_59027;
}
// vac 39668
Value w9191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(966), SITE(86823)), NM(78), SITE(86824)), TX(59)) && !truthy(get(get(self, NM(966), SITE(86825)), NM(510), SITE(86826)))));
}
// function 39829
Value w9230(const Call& c) { (void)c;   Box* z0_59203 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_59205 = c.fn->held_()[1];  const Value t127933 = listOf(c[0]); Value z2_59234 = element(t127933, 0.0); 
return Value((({ double t127934 = (num(z2_59234) - num(z0_59203->v)); (t127934 * (num(z2_59234) - num(z1_59205))); }) < 0.0));
}
// constructor 40413
Value w9328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59847 = c[0]; 
(void)({ const Value t128829 = w_59847; set(self, NM(4), t128829, SITE(87661)); t128829; });
(void)({ const Value t128830 = Value(array()); set(self, NM(198), t128830, SITE(87662)); t128830; });
(void)({ const double t128831 = 0.0; set(self, NM(140), Value(t128831), SITE(87663)); t128831; });
(void)({ const Value t128832 = Value(array()); set(self, NM(1297), t128832, SITE(87664)); t128832; });
(void)({ const double t128833 = 2.0; set(self, NM(881), Value(t128833), SITE(87665)); t128833; });
(void)({ const Value t128834 = Value(array()); set(self, NM(1359), t128834, SITE(87666)); t128834; });
return self;
}
// herdsman 41772
Value w9383(const Call& c) { (void)c;     Value m3_60140 = c[0]; Value K_60141 = c[1]; 
return ({ Obj* t129798 = object(6); copyInto(t129798, ({ const Value t129799 = K_60141; ({ const Value t129800[] = {get(m3_60140, NM(116), SITE(88519))}; invoke(t129799, NM(368), SITE(88520), t129800, uint32_t(1)); }); })); t129798->put(NM(57), TX(990)); t129798->put(NM(98), Value(2.0)); t129798->put(NM(99), TX(2024)); t129798->put(NM(139), Value(1.0)); t129798->put(NM(136), (truthy(get(m3_60140, NM(126), SITE(88522))) ? Value(((num(get(m3_60140, NM(250), SITE(88521))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t129798}; });
}
// ease4 42746
Value w9397(const Call& c) { (void)c;     Value v_60189 = c[0]; 
(void)(v_60189 = (less(v_60189, Value(0.0), 0) ? Value(0.0) : (less(v_60189, Value(1.0), 1) ? Value(1.0) : v_60189)));
return Value(({ double t129884 = ({ Value t129883 = v_60189; (num(t129883) * num(v_60189)); }); (t129884 * (3.0 - (2.0 * num(v_60189)))); }));
}
// draw 43293
Value w9410(const Call& c) { (void)c;     Value x_60261 = c[0]; Value w_60262 = c[1]; Value h4_60263 = c[2]; Value r_60264 = c[3]; 
double W9_60265 = 160.0; double H6_60266 = Jround(((160.0 * num(h4_60263)) / num(w_60262))); Value o_60267 = ({ const Value t129996 = x_60261; ({ const Value t129997[] = {Value(W9_60265), Value(H6_60266)}; invoke(t129996, NM(658), SITE(88615), t129997, uint32_t(2)); }); }); Value q2_60268 = ({ const Value t129998 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t129999[] = {Value(function(w9411, "", 0, {r_60264}, 2))}; invoke(t129998, NM(16), SITE(88616), t129999, uint32_t(1)); }); });
{ double j_60270 = 0.0;
for (; (j_60270 < H6_60266); (j_60270 = (j_60270 + 1.0))) {
{ double i_60271 = 0.0;
for (; (i_60271 < W9_60265); (i_60271 = (i_60271 + 1.0))) {
{
double u_60272 = (i_60271 / 26.0); double v_60273 = (j_60270 / 26.0);
for (Walk t130002(q2_60268); t130002.next();) { const Value t130003 = listOf(t130002.now()); Value a2_60277 = element(t130003, 0.0); Value b_60278 = element(t130003, 1.0); Value c3_60279 = element(t130003, 2.0); Value d_60280 = element(t130003, 3.0);
{
double U2_60281 = ({ double t130004 = u_60272; (t130004 + (0.8 * std::sin(num(add(Value(((v_60273 * num(c3_60279)) * 1.4)), a2_60277))))); });
(void)(v_60273 = ({ double t130005 = v_60273; (t130005 + (0.8 * std::sin(num(add(Value(((u_60272 * num(d_60280)) * 1.4)), b_60278))))); }));
(void)(u_60272 = U2_60281);
}
}
double t_60274 = ({ double t130006 = (u_60272 * 0.55); (t130006 + (v_60273 * 0.4)); }); double k_60275 = (({ double t130007 = (j_60270 * W9_60265); (t130007 + i_60271); }) * 4.0); double dark5_60276 = (0.62 + (0.2 * std::sin(v_60273)));
(void)({ const double t130008 = ((255.0 * dark5_60276) * (0.36 + (0.34 * std::cos((6.283 * t_60274))))); put(get(o_60267, NM(659), SITE(88617)), Value(k_60275), Value(t130008)); t130008; });
(void)({ const double t130009 = ((255.0 * dark5_60276) * (0.36 + (0.34 * std::cos((6.283 * (t_60274 + 0.33)))))); put(get(o_60267, NM(659), SITE(88618)), Value((k_60275 + 1.0)), Value(t130009)); t130009; });
(void)({ const double t130010 = ((255.0 * dark5_60276) * (0.45 + (0.36 * std::cos((6.283 * (t_60274 + 0.62)))))); put(get(o_60267, NM(659), SITE(88619)), Value((k_60275 + 2.0)), Value(t130010)); t130010; });
(void)({ const double t130011 = 255.0; put(get(o_60267, NM(659), SITE(88620)), Value((k_60275 + 3.0)), Value(t130011)); t130011; });
}
} }
} }
Value c2_60269 = ({ const Value t130012 = global(NM(5), SITE(88621)); ({ const Value t130013[] = {TX(18)}; invoke(t130012, NM(39), SITE(88622), t130013, uint32_t(1)); }); });
(void)({ const double t130014 = W9_60265; set(c2_60269, NM(27), Value(t130014), SITE(88623)); t130014; });
(void)({ const double t130015 = H6_60266; set(c2_60269, NM(40), Value(t130015), SITE(88624)); t130015; });
(void)({ const Value t130018 = ({ const Value t130016 = c2_60269; ({ const Value t130017[] = {TX(19)}; invoke(t130016, NM(41), SITE(88625), t130017, uint32_t(1)); }); }); ({ const Value t130019[] = {o_60267, Value(0.0), Value(0.0)}; invoke(t130018, NM(660), SITE(88626), t130019, uint32_t(3)); }); });
(void)({ const Value t130020 = TX(1544); set(x_60261, NM(1137), t130020, SITE(88627)); t130020; });
(void)({ const Value t130021 = x_60261; ({ const Value t130022[] = {c2_60269, Value(0.0), Value(0.0), w_60262, h4_60263}; invoke(t130021, NM(46), SITE(88628), t130022, uint32_t(5)); }); });
return undefined;
}
// darkRed 43486
Value w9434(const Call& c) { (void)c;     Value b_60381 = c[0]; 
return Value((((less(element(b_60381, 0.0), Value(124.0), 0) && less(element(b_60381, 0.0), Value(34.0), 1)) && ({ Value t130215 = element(b_60381, 0.0); less(t130215, Value((num(element(b_60381, 1.0)) * 1.8)), 1); })) && ({ Value t130216 = element(b_60381, 0.0); less(t130216, Value((num(element(b_60381, 2.0)) * 1.4)), 1); })));
}
// function 46710
Value w9492(const Call& c) { (void)c;     Value a2_60569 = c[0]; Value b2_60570 = c[1]; 
return add(a2_60569, element(b2_60570, 1.0));
}
// lowOf 46716
Value w9493(const Call& c) { Globals& G = *now_; (void)c;     Value i_60571 = c[0]; 
return ({ const Value t130627 = G.LOW3_1505; const Value t130628 = i_60571; Value t130626 = element(t130627, t130628); if (t130626.none()) { t130626 = ({ const Value t130629 = global(NM(14), SITE(88952)); ({ Arr* t130630 = array(1); spread(t130630, ({ const Value t130639 = ({ const Value t130637 = ({ const Value t130635 = ({ const Value t130633 = ({ const Value t130631 = Value(array()); ({ const Value t130632[] = {get(element(G.D4_1475, i_60571), NM(951), SITE(88953))}; invoke(t130631, NM(402), SITE(88954), t130632, uint32_t(1)); }); }); ({ const Value t130634[] = {TX(220)}; invoke(t130633, NM(17), SITE(88955), t130634, uint32_t(1)); }); }); ({ const Value t130636[] = {regex(TX(1528), "")}; invoke(t130635, NM(20), SITE(88956), t130636, uint32_t(1)); }); }); ({ const Value t130638[] = {Value(function(w9494, "", 1, {}, 2))}; invoke(t130637, NM(52), SITE(88957), t130638, uint32_t(1)); }); }); ({ const Value t130640[] = {Value(function(w9495, "", 1, {}, 2))}; invoke(t130639, NM(16), SITE(88958), t130640, uint32_t(1)); }); })); const Value t130630r = invoke(t130629, NM(302), SITE(88959), t130630->a, uint32_t(t130630->n)); keep(t130630); t130630r; }); }); put(t130627, t130628, t130626); } t130626; });
}
// lying 48128
Value w9574(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1691;
}
// function 48239
Value w9610(const Call& c) { (void)c;     Value i_60682 = c[0]; 
return Value(equal(get(i_60682, NM(56), SITE(89077)), TX(47)));
}
// work 50006
Value w9792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_61759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1619, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_61828 = get(_Heaven_61759->v, NM(976), SITE(89766));
double left_61829 = (truthy(rush2_61828) ? 300000.0 : (({ Value t132743 = get(self, NM(140), SITE(89768)); less(t132743, ({ const Value t132742 = get(self, NM(2652), SITE(89769)); truthy(t132742) ? t132742 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1616) : (({ Value t132741 = get(self, NM(140), SITE(89767)); less(t132741, Value(G.WARM9_1617), 0); }) ? G.START2_1616 : G.STEADY_1615))); double guard2_61830 = 0.0;
while ((less(get(self, NM(2923), SITE(89770)), Value(0.0), 1) && (left_61829 > 0.0))) {
{
(void)call(G.tileRow_1558, undefined, nullptr, uint32_t(0));
({ const Value t132744 = self; const Value t132746 = get(t132744, NM(2923), SITE(89771)); const double t132747 = (num(t132746) - 1.0); set(t132744, NM(2923), Value(t132747), SITE(89772)); t132747; });
(void)(left_61829 = (left_61829 - 420.0));
}
}
if (truthy(get(self, NM(2923), SITE(89773)))) {
{
(void)({ const bool t132748 = true; set(self, NM(950), Value(t132748), SITE(89774)); t132748; });
return undefined;
}
}
if ((!truthy(get(self, NM(1971), SITE(89775))) && !truthy(get(self, NM(2922), SITE(89776))))) {
{
for (Walk t132749(({ const Value t132750 = get(self, NM(456), SITE(89777)); invoke(t132750, NM(1319), SITE(89778), nullptr, uint32_t(0)); })); t132749.next();) { Value q2_61831 = t132749.now();
if (truthy(({ const Value t132758 = ({ const Value t132756 = ({ const Value t132754 = ({ const Value t132752 = ({ const Value t132751 = get(q2_61831, NM(120), SITE(89779)); !truthy(t132751) ? t132751 : Value(!truthy(get(q2_61831, NM(121), SITE(89780)))); }); !truthy(t132752) ? t132752 : get(q2_61831, NM(705), SITE(89781)); }); !truthy(t132754) ? t132754 : Value(({ Value t132753 = get(q2_61831, NM(2928), SITE(89782)); less(t132753, Value((num(get(self, NM(140), SITE(89783))) - 1.0)), 3); })); }); !truthy(t132756) ? t132756 : Value((({ Value t132755 = get(self, NM(148), SITE(89784)); (num(t132755) - num(get(q2_61831, NM(1230), SITE(89785)))); }) > 1.5)); }); !truthy(t132758) ? t132758 : Value(({ Value t132757 = get(self, NM(1470), SITE(89786)); less(t132757, Value((G.MOST7_1618 * 0.8)), 0); })); }))) {
{
(void)({ const Value t132760 = made(SHAPE(1586), {q2_61831, Value(true), ({ const Value t132759[] = {get(q2_61831, NM(56), SITE(89787)), get(q2_61831, NM(649), SITE(89788)), get(q2_61831, NM(1181), SITE(89789)), get(q2_61831, NM(131), SITE(89790)), add(get(q2_61831, NM(2690), SITE(89791)), Value(1.0)), get(q2_61831, NM(236), SITE(89792))}; call(G.shape4_6470, undefined, t132759, uint32_t(6)); })}); set(self, NM(1971), t132760, SITE(89793)); t132760; });
break;
}
}
}
}
}
if (truthy(({ const bool t132761 = !truthy(get(self, NM(1971), SITE(89794))); !t132761 ? Value(t132761) : get(self, NM(2922), SITE(89795)); }))) {
{
Value q2_61832 = get(self, NM(2922), SITE(89796));
(void)({ const Value t132763 = made(SHAPE(1587), {q2_61832, ({ const Value t132762[] = {get(q2_61832, NM(56), SITE(89797)), get(q2_61832, NM(649), SITE(89798)), get(q2_61832, NM(1181), SITE(89799)), get(q2_61832, NM(131), SITE(89800)), get(q2_61832, NM(2690), SITE(89801)), get(q2_61832, NM(236), SITE(89802))}; call(G.shape4_6470, undefined, t132762, uint32_t(6)); })}); set(self, NM(1971), t132763, SITE(89803)); t132763; });
}
}
if (truthy(({ const bool t132764 = !truthy(get(self, NM(2921), SITE(89804))); !t132764 ? Value(t132764) : get(self, NM(81), SITE(89805)); }))) {
(void)({ const Value t132765 = made(SHAPE(1584), {get(self, NM(81), SITE(89806)), Value(0.0)}); set(self, NM(2921), t132765, SITE(89807)); t132765; });
}
if (truthy(get(self, NM(2921), SITE(89808)))) {
{
Value d_61833 = get(self, NM(2921), SITE(89809)); Value q2_61834 = get(d_61833, NM(581), SITE(89810)); double all6_61835 = ({ Value t132766 = get(q2_61834, NM(649), SITE(89811)); (num(t132766) * num(get(q2_61834, NM(1181), SITE(89812)))); });
if (!truthy(get(d_61833, NM(1177), SITE(89813)))) {
{
(void)({ const Value t132767 = self; ({ const Value t132768[] = {q2_61834}; invoke(t132767, NM(254), SITE(89814), t132768, uint32_t(1)); }); });
(void)({ const Value t132769 = get(self, NM(2924), SITE(89815)); set(d_61833, NM(2924), t132769, SITE(89816)); t132769; });
(void)({ const Value t132772 = ({ const Value t132770 = self; ({ const Value t132771[] = {q2_61834}; invoke(t132770, NM(729), SITE(89817), t132771, uint32_t(1)); }); }); set(d_61833, NM(1177), t132772, SITE(89818)); t132772; });
(void)({ const Value t132776 = (truthy(get(q2_61834, NM(121), SITE(89823))) ? ({ const Value t132773[] = {Value(({ double t132775 = ({ Value t132774 = get(self, NM(148), SITE(89819)); (num(t132774) - num(get(q2_61834, NM(125), SITE(89820)))); }); (t132775 / num(get(get(q2_61834, NM(867), SITE(89821)), NM(319), SITE(89822)))); }))}; call(G.clamp4_224, undefined, t132773, uint32_t(1)); }) : Value(0.0)); set(d_61833, NM(878), t132776, SITE(89824)); t132776; });
}
}
double to_61836 = Jmin(all6_61835, num(({ Value t132782 = get(d_61833, NM(135), SITE(89825)); add(t132782, Value(({ double t132781 = (truthy(({ const Value t132779 = rush2_61828; truthy(t132779) ? t132779 : Value(({ Value t132778 = get(self, NM(140), SITE(89826)); less(t132778, ({ const Value t132777 = get(self, NM(2652), SITE(89827)); truthy(t132777) ? t132777 : Value(0.0); }), 0); })); })) ? all6_61835 : 0.0); Jmax(t132781, (({ Value t132780 = get(self, NM(140), SITE(89828)); less(t132780, Value(G.WARM9_1617), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_61833, NM(1177), SITE(89829)))) {
(void)({ const Value t132783[] = {get(q2_61834, NM(120), SITE(89830)), get(q2_61834, NM(121), SITE(89831)), get(d_61833, NM(878), SITE(89832)), get(get(d_61833, NM(1177), SITE(89833)), NM(659), SITE(89834)), get(self, NM(2924), SITE(89835)), get(self, NM(1759), SITE(89836)), get(d_61833, NM(135), SITE(89837)), Value(to_61836)}; call(G.tint3_6471, undefined, t132783, uint32_t(8)); });
}
(void)(left_61829 = ({ double t132784 = left_61829; (t132784 - ((to_61836 - num(get(d_61833, NM(135), SITE(89838)))) * 0.012)); }));
(void)({ const double t132785 = to_61836; set(d_61833, NM(135), Value(t132785), SITE(89839)); t132785; });
if ((to_61836 >= all6_61835)) {
{
(void)({ const Value t132786 = self; ({ const Value t132787[] = {q2_61834, d_61833}; invoke(t132786, NM(1064), SITE(89840), t132787, uint32_t(2)); }); });
(void)({ const Value t132788 = null; set(self, NM(2921), t132788, SITE(89841)); t132788; });
}
}
}
}
while (truthy(({ const Value t132791 = ({ const Value t132789 = get(self, NM(1971), SITE(89842)); !truthy(t132789) ? t132789 : Value((left_61829 > 0.0)); }); !truthy(t132791) ? t132791 : Value((({ const double t132790 = guard2_61830; guard2_61830 = (t132790 + 1.0); t132790; }) < 4000.0)); }))) {
{
Value j_61837 = get(self, NM(1971), SITE(89843)); Value r_61838 = ({ const Value t132792 = get(j_61837, NM(251), SITE(89844)); invoke(t132792, NM(514), SITE(89845), nullptr, uint32_t(0)); });
if (!truthy(get(r_61838, NM(885), SITE(89846)))) {
{
(void)(left_61829 = ({ double t132794 = left_61829; (t132794 - ({ Value t132793 = get(r_61838, NM(515), SITE(89847)); (num(t132793) * num(get(get(get(j_61837, NM(581), SITE(89848)), NM(867), SITE(89849)), NM(543), SITE(89850)))); })); }));
continue;
}
}
Value q2_61839 = get(j_61837, NM(581), SITE(89851));
(void)({ const Value t132795 = self; const Value t132797 = get(t132795, NM(1470), SITE(89852)); const Value t132798 = add(t132797, Value(({ Value t132799 = get(q2_61839, NM(649), SITE(89853)); (num(t132799) * num(get(q2_61839, NM(1181), SITE(89854)))); }))); set(t132795, NM(1470), t132798, SITE(89855)); t132798; });
if (truthy(get(j_61837, NM(514), SITE(89856)))) {
{
(void)({ const Value t132800 = get(r_61838, NM(515), SITE(89857)); set(q2_61839, NM(121), t132800, SITE(89858)); t132800; });
(void)({ const Value t132801 = get(self, NM(148), SITE(89859)); set(q2_61839, NM(125), t132801, SITE(89860)); t132801; });
}
} else {
{
(void)({ const Value t132802 = get(r_61838, NM(515), SITE(89861)); set(q2_61839, NM(120), t132802, SITE(89862)); t132802; });
(void)({ const Value t132803 = get(self, NM(140), SITE(89863)); set(q2_61839, NM(53), t132803, SITE(89864)); t132803; });
}
}
(void)({ const Value t132804 = null; set(self, NM(1971), t132804, SITE(89865)); t132804; });
}
}
(void)({ const bool t132809 = !!truthy(({ const Value t132808 = ({ const Value t132806 = ({ const Value t132805 = get(self, NM(2922), SITE(89866)); truthy(t132805) ? t132805 : get(self, NM(2921), SITE(89867)); }); truthy(t132806) ? t132806 : get(self, NM(81), SITE(89868)); }); truthy(t132808) ? t132808 : ({ const Value t132807 = get(self, NM(1971), SITE(89869)); !truthy(t132807) ? t132807 : Value(!truthy(get(get(self, NM(1971), SITE(89870)), NM(514), SITE(89871)))); }); })); set(self, NM(950), Value(t132809), SITE(89872)); t132809; });
(void)({ const Value t132810 = null; set(self, NM(2922), t132810, SITE(89873)); t132810; });
(void)({ const double t132811 = 0.0; set(self, NM(2362), Value(t132811), SITE(89874)); t132811; });
(void)({ const Value t132812 = null; set(self, NM(81), t132812, SITE(89875)); t132812; });
(void)({ const double t132813 = 0.0; set(self, NM(1164), Value(t132813), SITE(89876)); t132813; });
if (((Jmod(num(get(self, NM(140), SITE(89877))), 40.0) == 0.0) || ({ Value t132814 = get(self, NM(1470), SITE(89878)); less(t132814, Value(G.MOST7_1618), 1); }))) {
{
for (Walk t132815(get(self, NM(456), SITE(89879))); t132815.next();) { const Value t132816 = listOf(t132815.now()); Value k_61840 = element(t132816, 0.0); Value q2_61841 = element(t132816, 1.0);
if (({ Value t132819 = get(q2_61841, NM(2928), SITE(89880)); less(t132819, Value(({ Value t132818 = get(self, NM(140), SITE(89881)); (num(t132818) - (({ Value t132817 = get(self, NM(1470), SITE(89882)); less(t132817, Value(G.MOST7_1618), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t132820 = self; ({ const Value t132821[] = {k_61840, q2_61841}; invoke(t132820, NM(940), SITE(89883), t132821, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// floods 51002
Value w9834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62096 = c[0]; Value b_62097 = c[1]; 
Value out10_62098 = Value(array()); double G17_62099 = 900.0; Value w_62100 = get(self, NM(144), SITE(90769));
if (less(get(get(self, NM(381), SITE(90770)), NM(267), SITE(90771)), Value(2.0), 0)) {
return out10_62098;
}
{ double i_62101 = (std::floor((num(a2_62096) / G17_62099)) - 1.0);
for (; ({ double t133799 = i_62101; (t133799 <= (std::floor((num(b_62097) / G17_62099)) + 1.0)); }); (i_62101 = (i_62101 + 1.0))) {
{
Box* d_62102 = box(({ const Value t133800 = get(self, NM(2947), SITE(90772)); ({ const Value t133801[] = {Value(i_62101)}; invoke(t133800, NM(191), SITE(90773), t133801, uint32_t(1)); }); }));
if (({ Value t133802 = d_62102->v; equal(t133802, ({ 0.0; undefined; })); })) {
{
(void)(d_62102->v = null);
Value lo_62107 = Value(1000000000.0); Value at15_62108 = Value(0.0);
{ double q2_62111 = 0.0;
for (; (q2_62111 <= G17_62099); (void)(q2_62111 = (q2_62111 + 30.0))) {
{
Value h4_62112 = ({ const Value t133804 = w_62100; ({ const Value t133805[] = {Value(({ double t133806 = (i_62101 * G17_62099); (t133806 + q2_62111); }))}; invoke(t133804, NM(40), SITE(90774), t133805, uint32_t(1)); }); });
if (less(h4_62112, lo_62107, 0)) {
{
(void)(lo_62107 = h4_62112);
(void)(at15_62108 = Value(({ double t133807 = (i_62101 * G17_62099); (t133807 + q2_62111); })));
}
}
}
} }
{ double e_62113 = 15.0;
for (; (e_62113 > 0.4); (void)(e_62113 = (e_62113 / 2.0))) {
for (Walk t133809(listed({Value(({ Value t133810 = at15_62108; (num(t133810) - e_62113); })), ({ Value t133811 = at15_62108; add(t133811, Value(e_62113)); })})); t133809.next();) { Value q2_62114 = t133809.now();
if (({ Value t133814 = ({ const Value t133812 = w_62100; ({ const Value t133813[] = {q2_62114}; invoke(t133812, NM(40), SITE(90775), t133813, uint32_t(1)); }); }); less(t133814, lo_62107, 0); })) {
{
(void)(lo_62107 = ({ const Value t133815 = w_62100; ({ const Value t133816[] = {q2_62114}; invoke(t133815, NM(40), SITE(90776), t133816, uint32_t(1)); }); }));
(void)(at15_62108 = q2_62114);
}
}
}
} }
Value p_62109 = ({ const Value t133817 = w_62100; ({ const Value t133818[] = {at15_62108, Value(12.0)}; invoke(t133817, NM(53), SITE(90777), t133818, uint32_t(2)); }); }); double slope2_62110 = ({ double t133824 = ({ Value t133823 = ({ const Value t133819 = w_62100; ({ const Value t133820[] = {Value((num(at15_62108) - 120.0))}; invoke(t133819, NM(40), SITE(90778), t133820, uint32_t(1)); }); }); Jmin(num(t133823), num(({ const Value t133821 = w_62100; ({ const Value t133822[] = {add(at15_62108, Value(120.0))}; invoke(t133821, NM(40), SITE(90779), t133822, uint32_t(1)); }); }))); }); (t133824 - num(lo_62107)); });
if ((((((((({ Value t133825 = at15_62108; less(t133825, Value(((i_62101 * G17_62099) + 30.0)), 1); }) && ({ Value t133826 = at15_62108; less(t133826, Value((((i_62101 * G17_62099) + G17_62099) - 30.0)), 0); })) && (slope2_62110 > 0.5)) && !truthy(get(p_62109, NM(471), SITE(90780)))) && !truthy(get(p_62109, NM(505), SITE(90781)))) && !truthy(get(p_62109, NM(124), SITE(90782)))) && !truthy(lengthOf(({ const Value t133827 = w_62100; ({ const Value t133828[] = {Value((num(at15_62108) - 160.0)), add(at15_62108, Value(160.0)), TX(40)}; invoke(t133827, NM(74), SITE(90783), t133828, uint32_t(3)); }); }), SITE(90784)))) && less(get(p_62109, NM(40), SITE(90785)), Value(1500.0), 0))) {
(void)(d_62102->v = made(SHAPE(1595), {at15_62108, lo_62107}));
}
if (less(get(get(self, NM(2947), SITE(90786)), NM(192), SITE(90787)), Value(60.0), 1)) {
(void)({ const Value t133829 = get(self, NM(2947), SITE(90788)); invoke(t133829, NM(193), SITE(90789), nullptr, uint32_t(0)); });
}
(void)({ const Value t133830 = get(self, NM(2947), SITE(90790)); ({ const Value t133831[] = {Value(i_62101), d_62102->v}; invoke(t133830, NM(194), SITE(90791), t133831, uint32_t(2)); }); });
}
}
if (!truthy(d_62102->v)) {
continue;
}
Value top3_62103 = ({ Value t133832 = get(d_62102->v, NM(1084), SITE(90792)); add(t133832, Value((num(get(get(self, NM(381), SITE(90793)), NM(267), SITE(90794))) / 100.0))); }); double l_62105 = f9835((-1.0), w_62100, d_62102, top3_62103); double r_62106 = f9835(1.0, w_62100, d_62102, top3_62103);
if (((less(add(get(d_62102->v, NM(77), SITE(90795)), Value(r_62106)), a2_62096, 1) && less(Value((num(get(d_62102->v, NM(77), SITE(90796))) - l_62105)), b_62097, 0)) && ((l_62105 + r_62106) > 6.0))) {
(void)({ const Value t133833 = out10_62098; ({ const Value t133834[] = {made(SHAPE(1596), {get(d_62102->v, NM(77), SITE(90797)), Value((num(get(d_62102->v, NM(77), SITE(90798))) - l_62105)), add(get(d_62102->v, NM(77), SITE(90799)), Value(r_62106)), top3_62103})}; invoke(t133833, NM(2), SITE(90800), t133834, uint32_t(1)); }); });
}
}
} }
return out10_62098;
}
// ground 51250
Value w9862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62202 = c[0]; Value X_62203 = c[1]; Value z_62204 = c[2]; 
return (less(z_62204, Value(52.0), 0) ? ({ const Value t134071 = get(self, NM(4), SITE(91028)); ({ const Value t134072[] = {X_62203}; invoke(t134071, NM(40), SITE(91029), t134072, uint32_t(1)); }); }) : ({ const Value t134073 = get(K_62202, NM(78), SITE(91030)); ({ const Value t134074[] = {X_62203, z_62204}; invoke(t134073, NM(53), SITE(91031), t134074, uint32_t(2)); }); }));
}
// trampoline 51428
Value w9875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62274 = c[0]; Value e_62275 = c[1]; Value c2_62276 = c[2]; Value P15_62277 = c[3]; Value t_62278 = c[4]; 
(void)({ const Value t134340 = c2_62276; ({ const Value t134341[] = {Value(0.0), Value(1.8)}; invoke(t134340, NM(195), SITE(91210), t134341, uint32_t(2)); }); });
double a2_62279 = ({ double t134342 = ((-num(t_62278)) * 1.9); (t134342 * Jsign(num(get(e_62275, NM(2968), SITE(91211))))); }); double sq_62280 = (0.42 + (0.2 * std::sin(num(({ double t134343 = (num(t_62278) * 0.8); add(Value(t134343), get(e_62275, NM(49), SITE(91212))); })))));
(void)({ const Value t134344 = c2_62276; ({ const Value t134345[] = {Value(1.0), Value(1.0)}; invoke(t134344, NM(170), SITE(91213), t134345, uint32_t(2)); }); });
(void)({ const Value t134346 = c2_62276; ({ const Value t134347[] = {Value((0.15 * std::sin(num(t_62278))))}; invoke(t134346, NM(583), SITE(91214), t134347, uint32_t(1)); }); });
(void)({ const Value t134348 = c2_62276; invoke(t134348, NM(31), SITE(91215), nullptr, uint32_t(0)); });
(void)({ const Value t134349 = c2_62276; ({ const Value t134350[] = {Value(sq_62280), Value(1.0)}; invoke(t134349, NM(170), SITE(91216), t134350, uint32_t(2)); }); });
(void)({ const Value t134351 = c2_62276; invoke(t134351, NM(174), SITE(91217), nullptr, uint32_t(0)); });
(void)({ const Value t134352 = c2_62276; ({ const Value t134353[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1657)}; invoke(t134352, NM(190), SITE(91218), t134353, uint32_t(5)); }); });
(void)({ const Value t134355 = ({ const Value t134354[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_62277, undefined, t134354, uint32_t(1)); }); set(c2_62276, NM(25), t134355, SITE(91219)); t134355; });
(void)({ const Value t134356 = c2_62276; const Value t134358 = get(t134356, NM(45), SITE(91220)); const double t134359 = (num(t134358) * 0.75); set(t134356, NM(45), Value(t134359), SITE(91221)); t134359; });
(void)({ const Value t134360 = c2_62276; invoke(t134360, NM(176), SITE(91222), nullptr, uint32_t(0)); });
(void)({ const Value t134361 = c2_62276; const Value t134363 = get(t134361, NM(45), SITE(91223)); const double t134364 = (num(t134363) / 0.75); set(t134361, NM(45), Value(t134364), SITE(91224)); t134364; });
(void)({ const Value t134366 = ({ const Value t134365[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_62277, undefined, t134365, uint32_t(1)); }); set(c2_62276, NM(173), t134366, SITE(91225)); t134366; });
(void)({ const double t134367 = 0.24; set(c2_62276, NM(177), Value(t134367), SITE(91226)); t134367; });
(void)({ const Value t134368 = c2_62276; invoke(t134368, NM(174), SITE(91227), nullptr, uint32_t(0)); });
(void)({ const Value t134369 = c2_62276; ({ const Value t134370[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1657)}; invoke(t134369, NM(190), SITE(91228), t134370, uint32_t(5)); }); });
(void)({ const Value t134371 = c2_62276; invoke(t134371, NM(178), SITE(91229), nullptr, uint32_t(0)); });
(void)({ const Value t134372 = c2_62276; invoke(t134372, NM(38), SITE(91230), nullptr, uint32_t(0)); });
(void)({ const Value t134373 = get(K_62274, NM(254), SITE(91231)); set(c2_62276, NM(173), t134373, SITE(91232)); t134373; });
(void)({ const double t134374 = 0.06; set(c2_62276, NM(177), Value(t134374), SITE(91233)); t134374; });
(void)({ const Value t134375 = c2_62276; invoke(t134375, NM(174), SITE(91234), nullptr, uint32_t(0)); });
{ double i_62281 = 0.0;
for (; (i_62281 < 4.0); (i_62281 = (i_62281 + 1.0))) {
{
double b_62282 = (a2_62279 + (({ double t134377 = i_62281; (t134377 * G.TAU27_1657); }) / 4.0)); double X_62283 = ((std::cos(b_62282) * 1.75) * sq_62280); double Y_62284 = (std::sin(b_62282) * 1.75);
(void)({ const Value t134378 = c2_62276; ({ const Value t134379[] = {Value(X_62283), Value(Y_62284)}; invoke(t134378, NM(181), SITE(91235), t134379, uint32_t(2)); }); });
(void)({ const Value t134380 = c2_62276; ({ const Value t134381[] = {Value((X_62283 + 0.75)), Value((Y_62284 * 0.96))}; invoke(t134380, NM(180), SITE(91236), t134381, uint32_t(2)); }); });
}
} }
(void)({ const Value t134382 = c2_62276; invoke(t134382, NM(178), SITE(91237), nullptr, uint32_t(0)); });
return undefined;
}
// at15 51573
Value w9888(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62329 = c.fn->held_()[0]; const Value y_62330 = c.fn->held_()[1];  Value X_62354 = c[0]; 
return add(({ const Value t134589 = K_62329; ({ const Value t134590[] = {({ const Value t134591 = self; ({ const Value t134592[] = {K_62329, add(get(y_62330, NM(108), SITE(91400)), X_62354), get(y_62330, NM(133), SITE(91401))}; invoke(t134591, NM(381), SITE(91402), t134592, uint32_t(3)); }); }), get(y_62330, NM(133), SITE(91403))}; invoke(t134589, NM(312), SITE(91404), t134590, uint32_t(2)); }); }), Value(1.0));
}
// function 54067
Value w10120(const Call& c) { (void)c;   const Value G17_63869 = c.fn->held_()[0]; const Value p_63868 = c.fn->held_()[1]; const Value hx7_63873 = c.fn->held_()[2]; const Value hy2_63874 = c.fn->held_()[3]; const double a2_63875 = num(c.fn->held_()[4]);  Value p3_63880 = c[0]; 
return f10117(Value(function(w10121, "", 1, {G17_63869}, 2)), p_63868, hx7_63873, hy2_63874, G17_63869, a2_63875);
}
// one 56644
Value w10266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_64585 = c[0]; Value X_64586 = c[1]; Value z_64587 = c[2]; Value base10_64588 = c[3]; Value k_64589 = c[4]; 
Value sd_64590 = get(get(self, NM(4), SITE(94861)), NM(131), SITE(94862)); Value R4_64591 = element(get(self, NM(389), SITE(94863)), kind3_64585);
if (truthy(get(R4_64591, NM(566), SITE(94864)))) {
return ({ const Value t139433 = R4_64591; ({ const Value t139434[] = {X_64586, z_64587, base10_64588, k_64589, sd_64590, get(self, NM(4), SITE(94865)), self}; invoke(t139433, NM(566), SITE(94866), t139434, uint32_t(7)); }); });
}
const Value t139435 = listOf(get(R4_64591, NM(78), SITE(94867))); Value a2_64592 = element(t139435, 0.0); Value M7_64593 = element(t139435, 1.0); double off3_64594 = Jmax(0.0, (num(z_64587) - 36.0)); double n3_64595 = ({ double t139440 = ({ double t139438 = (num(({ const Value t139436[] = {sd_64590, k_64589, Value((num(X_64586) / ((num(z_64587) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t139436, uint32_t(3)); })) * 0.62); (t139438 + (num(({ const Value t139437[] = {sd_64590, add(k_64589, Value(40.0)), Value((num(X_64586) / ((num(z_64587) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t139437, uint32_t(3)); })) * 0.25)); }); (t139440 + (num(({ const Value t139439[] = {sd_64590, add(k_64589, Value(80.0)), Value((num(X_64586) / ((num(z_64587) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t139439, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R4_64591, NM(433), SITE(94868)))) {
{
Value side7_64597 = ({ const Value t139441[] = {sd_64590, Value(610.0), Value((num(X_64586) / 2300.0))}; call(G.noise_229, undefined, t139441, uint32_t(3)); }); Value near13_64598 = add(add(base10_64588, Value((Jmin(off3_64594, 700.0) * (less(side7_64597, Value(0.0), 1) ? (0.22 * num(side7_64597)) : (0.75 * num(side7_64597)))))), Value(((off3_64594 * 0.05) * n3_64595))); double r_64599 = (1.0 - std::fabs(num(({ const Value t139442[] = {sd_64590, k_64589, Value((num(X_64586) / ((num(z_64587) * 0.33) + 2300.0)))}; call(G.noise_229, undefined, t139442, uint32_t(3)); })))); double r22_64600 = (1.0 - std::fabs(num(({ const Value t139443[] = {sd_64590, add(k_64589, Value(40.0)), Value((num(X_64586) / ((num(z_64587) * 0.12) + 640.0)))}; call(G.noise_229, undefined, t139443, uint32_t(3)); })))); double r32_64601 = (1.0 - std::fabs(num(({ const Value t139444[] = {sd_64590, add(k_64589, Value(60.0)), Value((num(X_64586) / ((num(z_64587) * 0.036) + 150.0)))}; call(G.noise_229, undefined, t139444, uint32_t(3)); })))); double peaks2_64602 = ((((1380.0 + ((1250.0 * r_64599) * r_64599)) + ((520.0 * r22_64600) * r22_64600)) + ((170.0 * r32_64601) * r32_64601)) + (120.0 * n3_64595));
return ({ const Value t139445[] = {near13_64598, Value((Jmax(peaks2_64602, 700.0) + (less(z_64587, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t139446[] = {Value(std::log(num(z_64587))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_227, undefined, t139446, uint32_t(3)); })}; call(G.mix3_225, undefined, t139445, uint32_t(3)); });
}
}
double rise_64596 = (num(M7_64593) * (1.0 - std::exp((((-num(a2_64592)) * Jmax(4.0, off3_64594)) / num(M7_64593)))));
if (truthy(get(R4_64591, NM(497), SITE(94869)))) {
{
double q2_64603 = (1.0 - std::fabs(num(({ const Value t139447[] = {sd_64590, k_64589, Value((num(X_64586) / ((num(z_64587) * 0.5) + 600.0)))}; call(G.noise_229, undefined, t139447, uint32_t(3)); }))));
return Value(({ double t139459 = ({ Value t139450 = add(base10_64588, Value(({ double t139449 = (rise_64596 * ((1.5 * num(({ const Value t139448[] = {Value(q2_64603), Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t139448, uint32_t(3)); }))) + (0.12 * n3_64595))); (t139449 * (less(z_64587, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t139450) - ((off3_64594 * 0.0016) * (less(z_64587, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t139459 + ((less(z_64587, Value(1500.0), 1) && less(z_64587, Value(20000.0), 0)) ? ({ double t139458 = ({ double t139452 = (90.0 + (190.0 * num(({ const Value t139451[] = {k_64589, Value(3.0)}; call(G.hash_228, undefined, t139451, uint32_t(2)); })))); (t139452 * (less(z_64587, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t139458 * ({ double t139457 = (0.72 * num(({ const Value t139453[] = {({ const Value t139454[] = {sd_64590, add(k_64589, Value(300.0)), Value((num(X_64586) / ((num(z_64587) * 0.16) + 500.0)))}; call(G.noise_229, undefined, t139454, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_227, undefined, t139453, uint32_t(3)); }))); (t139457 + (0.28 * num(({ const Value t139455[] = {({ const Value t139456[] = {sd_64590, add(k_64589, Value(300.0)), Value((num(X_64586) / ((num(z_64587) * 0.16) + 500.0)))}; call(G.noise_229, undefined, t139456, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t139455, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t139460 = add(base10_64588, Value((rise_64596 * ((n3_64595 * 0.85) + 0.28)))); (num(t139460) - (num(z_64587) * 0.0006)); }));
}
// r 61919
Value w10343(const Call& c) { (void)c;   const Value T5_65096 = c.fn->held_()[0]; const Value e_65097 = c.fn->held_()[1];  Value n3_65099 = c[0]; 
return (equal(n3_65099, Value(3.0)) ? ({ Value t140524 = ({ const Value t140522 = T5_65096; ({ const Value t140523[] = {Value(3.0)}; invoke(t140522, NM(152), SITE(95482), t140523, uint32_t(1)); }); }); add(t140524, Value((num(e_65097) * 0.5))); }) : ({ const Value t140525 = T5_65096; ({ const Value t140526[] = {n3_65099}; invoke(t140525, NM(152), SITE(95483), t140526, uint32_t(1)); }); }));
}
// warm6 63606
Value w10523(const Call& c) { (void)c;     Value K_66016 = c[0]; 
return Value(less(get(get(K_66016, NM(145), SITE(96932)), NM(129), SITE(96933)), Value(11.0), 1));
}
// day3 64086
Value w10577(const Call& c) { (void)c;     Value e_66312 = c[0]; 
return Value(less(get(e_66312, NM(218), SITE(97328)), Value(0.6), 0));
}
// shop 64402
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_66368 = c[0]; Value i_66369 = c[1]; Value B13_66370 = c[2]; Value T5_66371 = c[3]; 
const Value t143494 = K_66368; needObject(t143494); Value c2_66372 = get(t143494, NM(154), SITE(97349)); Value css12_66373 = get(t143494, NM(248), SITE(97350));
(void)({ Value t143499 = ({ const Value t143495 = B13_66370; ({ const Value t143496[] = {Value((-9.4))}; invoke(t143495, NM(108), SITE(97351), t143496, uint32_t(1)); }); }); Value t143500 = ({ const Value t143497 = B13_66370; ({ const Value t143498[] = {Value(0.0)}; invoke(t143497, NM(256), SITE(97352), t143498, uint32_t(1)); }); }); Value t143501 = get(B13_66370, NM(250), SITE(97353)); f239(K_66368, t143499, t143500, t143501, made(SHAPE(1660), {Value(13.0), Value(2.0), get(i_66369, NM(131), SITE(97354)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t143502 = B13_66370; ({ const Value t143503[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t143504 = T5_66371; ({ const Value t143505[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t143504, NM(663), SITE(97355), t143505, uint32_t(1)); }); })}; invoke(t143502, NM(229), SITE(97356), t143503, uint32_t(5)); }); });
(void)({ const Value t143506 = T5_66371; ({ const Value t143507[] = {B13_66370}; invoke(t143506, NM(435), SITE(97357), t143507, uint32_t(1)); }); });
(void)({ const Value t143508 = c2_66372; invoke(t143508, NM(31), SITE(97358), nullptr, uint32_t(0)); });
(void)({ const Value t143509 = B13_66370; ({ const Value t143510[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t143511 = T5_66371; ({ const Value t143512[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t143511, NM(663), SITE(97359), t143512, uint32_t(1)); }); })}; invoke(t143509, NM(229), SITE(97360), t143510, uint32_t(5)); }); });
(void)({ const Value t143513 = B13_66370; ({ const Value t143514[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t143515 = T5_66371; ({ const Value t143516[] = {(less(get(K_66368, NM(347), SITE(97361)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t143515, NM(663), SITE(97362), t143516, uint32_t(1)); }); })}; invoke(t143513, NM(293), SITE(97363), t143514, uint32_t(2)); }); });
for (Walk t143517(listed({Value(5.0), Value(7.4)})); t143517.next();) { Value x_66374 = t143517.now();
{
(void)({ const Value t143518 = B13_66370; ({ const Value t143519[] = {x_66374, Value(0.9), Value(1.7), Value(1.3), ({ const Value t143520 = T5_66371; ({ const Value t143521[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t143520, NM(663), SITE(97364), t143521, uint32_t(1)); }); })}; invoke(t143518, NM(229), SITE(97365), t143519, uint32_t(5)); }); });
(void)({ const Value t143522 = B13_66370; ({ const Value t143523[] = {x_66374, Value(0.9), Value(1.7), Value(1.3), ({ const Value t143524 = T5_66371; ({ const Value t143525[] = {Value(0.9)}; invoke(t143524, NM(329), SITE(97366), t143525, uint32_t(1)); }); }), Value(false)}; invoke(t143522, NM(229), SITE(97367), t143523, uint32_t(6)); }); });
(void)({ const Value t143526 = B13_66370; ({ const Value t143527[] = {listed({listed({listed({add(x_66374, Value(0.85)), Value(0.9)}), listed({add(x_66374, Value(0.85)), Value(2.2)})}), listed({listed({x_66374, Value(1.6)}), listed({add(x_66374, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t143526, NM(261), SITE(97368), t143527, uint32_t(3)); }); });
for (Walk t143528(listed({Value(0.0), Value(1.0)})); t143528.next();) { Value s2_66375 = t143528.now();
(void)({ const Value t143529 = B13_66370; ({ const Value t143530[] = {listed({listed({add(x_66374, Value((num(s2_66375) * 1.7))), Value(0.9)}), listed({add(x_66374, Value((num(s2_66375) * 1.7))), Value(2.2)}), listed({add(x_66374, Value((truthy(s2_66375) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_66374, Value((truthy(s2_66375) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t143531 = T5_66371; ({ const Value t143532[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t143531, NM(663), SITE(97369), t143532, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t143529, NM(293), SITE(97370), t143530, uint32_t(4)); }); });
}
(void)({ const Value t143533 = B13_66370; ({ const Value t143534[] = {Value((num(x_66374) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t143535 = T5_66371; ({ const Value t143536[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t143535, NM(663), SITE(97371), t143536, uint32_t(1)); }); })}; invoke(t143533, NM(229), SITE(97372), t143534, uint32_t(5)); }); });
(void)({ const Value t143537 = B13_66370; ({ const Value t143538[] = {add(x_66374, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t143539 = T5_66371; ({ const Value t143540[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t143539, NM(663), SITE(97373), t143540, uint32_t(1)); }); })}; invoke(t143537, NM(229), SITE(97374), t143538, uint32_t(5)); }); });
}
}
(void)({ const Value t143541 = B13_66370; ({ const Value t143542[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t143543 = T5_66371; ({ const Value t143544[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t143543, NM(663), SITE(97375), t143544, uint32_t(1)); }); })}; invoke(t143541, NM(229), SITE(97376), t143542, uint32_t(5)); }); });
(void)({ const Value t143545 = B13_66370; ({ const Value t143546[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t143547 = T5_66371; ({ const Value t143548[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t143547, NM(663), SITE(97377), t143548, uint32_t(1)); }); })}; invoke(t143545, NM(229), SITE(97378), t143546, uint32_t(5)); }); });
(void)({ const Value t143549 = B13_66370; ({ const Value t143550[] = {(truthy(({ const bool t143556 = (Jmod(num(get(i_66369, NM(131), SITE(97381))), 3.0) == 2.0); !t143556 ? Value(t143556) : ({ const Value t143553 = listed({TX(351), TX(754), TX(710)}); ({ const Value t143554[] = {({ const Value t143555[] = {get(K_66368, NM(144), SITE(97382)), get(i_66369, NM(77), SITE(97383))}; call(G.peopleAt_302, undefined, t143555, uint32_t(2)); })}; invoke(t143553, NM(292), SITE(97384), t143554, uint32_t(1)); }); }); })) ? TX(7482) : ({ const Value t143552 = ({ const Value t143551[] = {get(K_66368, NM(144), SITE(97379)), get(i_66369, NM(77), SITE(97380)), TX(40)}; call(G.wordAt_307, undefined, t143551, uint32_t(3)); }); truthy(t143552) ? t143552 : TX(127); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t143557[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_66373, undefined, t143557, uint32_t(2)); }), Value(700.0)}; invoke(t143549, NM(37), SITE(97385), t143550, uint32_t(6)); }); });
{ double e_66376 = 0.0;
for (; (e_66376 < 5.0); (e_66376 = (e_66376 + 1.0))) {
{ double q2_66377 = 0.0;
for (; ({ double t143560 = q2_66377; (t143560 < (3.0 - double(i32(e_66376) & i32(1.0)))); }); (q2_66377 = (q2_66377 + 1.0))) {
{
(void)({ const Value t143561 = c2_66372; invoke(t143561, NM(174), SITE(97386), nullptr, uint32_t(0)); });
(void)({ const Value t143562 = c2_66372; ({ const Value t143563[] = {({ const Value t143564 = B13_66370; ({ const Value t143565[] = {Value((12.4 + (e_66376 * 0.32)))}; invoke(t143564, NM(108), SITE(97387), t143565, uint32_t(1)); }); }), ({ const Value t143566 = B13_66370; ({ const Value t143567[] = {Value((0.16 + (q2_66377 * 0.3)))}; invoke(t143566, NM(256), SITE(97388), t143567, uint32_t(1)); }); }), Value((0.15 * num(get(B13_66370, NM(250), SITE(97389))))), Value(0.0), Value(7.0)}; invoke(t143562, NM(190), SITE(97390), t143563, uint32_t(5)); }); });
(void)({ const Value t143571 = ({ const Value t143568[] = {({ const Value t143569 = T5_66371; ({ const Value t143570[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t143569, NM(663), SITE(97391), t143570, uint32_t(1)); }); })}; call(css12_66373, undefined, t143568, uint32_t(1)); }); set(c2_66372, NM(25), t143571, SITE(97392)); t143571; });
(void)({ const Value t143572 = c2_66372; invoke(t143572, NM(176), SITE(97393), nullptr, uint32_t(0)); });
(void)({ const Value t143573 = get(T5_66371, NM(254), SITE(97394)); set(c2_66372, NM(173), t143573, SITE(97395)); t143573; });
(void)({ const double t143574 = 0.6; set(c2_66372, NM(177), Value(t143574), SITE(97396)); t143574; });
(void)({ const Value t143575 = c2_66372; invoke(t143575, NM(178), SITE(97397), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t143580 = ({ const Value t143576 = B13_66370; ({ const Value t143577[] = {Value((-11.4))}; invoke(t143576, NM(108), SITE(97398), t143577, uint32_t(1)); }); }); Value t143581 = ({ const Value t143578 = B13_66370; ({ const Value t143579[] = {Value(0.0)}; invoke(t143578, NM(256), SITE(97399), t143579, uint32_t(1)); }); }); Value t143582 = get(B13_66370, NM(250), SITE(97400)); f238(K_66368, t143580, t143581, t143582, 7.0, get(i_66369, NM(131), SITE(97401))); });
(void)({ const Value t143583 = c2_66372; invoke(t143583, NM(38), SITE(97402), nullptr, uint32_t(0)); });
return undefined;
}
// text 64566
Value w10621(const Call& c) { (void)c;   const Value m3_66418 = c.fn->held_()[0]; const Value K_66415 = c.fn->held_()[1]; const Value c2_66421 = c.fn->held_()[2]; const Value X_66422 = c.fn->held_()[3]; const Value Y_66423 = c.fn->held_()[4]; const Value x_66416 = c.fn->held_()[5]; const Value dir_66420 = c.fn->held_()[6]; const Value y_66417 = c.fn->held_()[7];  Value t_66447 = c[0]; Value a2_66448 = c[1]; Value b_66449 = c[2]; Value h4_66450 = c[3]; Value col_66451 = c[4]; Value t143731 = c[5]; if (t143731.undef()) t143731 = TX(11); Value al_66452 = t143731; Value t143732 = c[6]; if (t143732.undef()) t143732 = Value(700.0); Value w_66453 = t143732; 
if (((num(h4_66450) * num(m3_66418)) < 3.4)) {
return undefined;
}
(void)({ const Value t143735 = ({ const Value t143733 = K_66415; ({ const Value t143734[] = {Value((num(h4_66450) * num(m3_66418))), w_66453}; invoke(t143733, NM(298), SITE(97496), t143734, uint32_t(2)); }); }); set(c2_66421, NM(24), t143735, SITE(97497)); t143735; });
(void)({ const Value t143736 = al_66452; set(c2_66421, NM(28), t143736, SITE(97498)); t143736; });
(void)({ const Value t143737 = col_66451; set(c2_66421, NM(25), t143737, SITE(97499)); t143737; });
(void)({ const Value t143738 = c2_66421; ({ const Value t143739[] = {t_66447, f10615(a2_66448, x_66416, m3_66418, dir_66420), Value(f10616(b_66449, y_66417, m3_66418))}; invoke(t143738, NM(29), SITE(97500), t143739, uint32_t(3)); }); });
(void)({ const Value t143740 = TX(12); set(c2_66421, NM(28), t143740, SITE(97501)); t143740; });
return undefined;
}
// function 66091
Value w10757(const Call& c) { (void)c;   const Value k_67264 = c.fn->held_()[0];  Value q2_67270 = c[0]; 
return Value(equal(q2_67270, k_67264));
}
// shorecamp 68921
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_68249 = c[0]; Value i_68250 = c[1]; Value T5_68251 = c[2]; 
Value P15_68252 = ({ const Value t148245[] = {K_68249, T5_68251}; call(G.kit3_2231, undefined, t148245, uint32_t(2)); });
{ double e_68253 = 0.0;
for (; (e_68253 < 3.0); (e_68253 = (e_68253 + 1.0))) {
{
Value a2_68254 = ({ Value t148247 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t148247, e_68253); }); Value q2_68255 = ({ Value t148249 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t148249, Jmod(num(({ double t148248 = e_68253; add(Value(t148248), get(i_68250, NM(131), SITE(100226))); })), 3.0)); });
(void)({ const Value t148250 = P15_68252; ({ const Value t148251[] = {listed({listed({Value((num(a2_68254) - 2.2)), Value(0.0)}), listed({Value((num(a2_68254) - 0.6)), Value(1.7)}), listed({add(a2_68254, Value(0.8)), Value(1.8)}), listed({add(a2_68254, Value(2.4)), Value(0.0)})}), q2_68255}; invoke(t148250, NM(260), SITE(100227), t148251, uint32_t(2)); }); });
(void)({ const Value t148252 = P15_68252; ({ const Value t148253[] = {listed({listed({Value((num(a2_68254) - 0.5)), Value(0.0)}), listed({a2_68254, Value(1.4)}), listed({add(a2_68254, Value(0.7)), Value(0.0)})}), ({ const Value t148254 = q2_68255; ({ const Value t148255[] = {Value(function(w10973, "", 1, {}, 2))}; invoke(t148254, NM(16), SITE(100228), t148255, uint32_t(1)); }); }), Value(false)}; invoke(t148252, NM(260), SITE(100229), t148253, uint32_t(3)); }); });
(void)({ const Value t148256 = P15_68252; ({ const Value t148257[] = {a2_68254, Value(0.8), Value(2.0), G.WARM4_422, Value(0.4)}; invoke(t148256, NM(274), SITE(100230), t148257, uint32_t(5)); }); });
}
} }
(void)({ const Value t148258 = P15_68252; ({ const Value t148259[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_68252, NM(254), SITE(100231)), Value(1.0)}; invoke(t148258, NM(261), SITE(100232), t148259, uint32_t(3)); }); });
(void)({ const Value t148260 = P15_68252; ({ const Value t148261[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t148260, NM(260), SITE(100233), t148261, uint32_t(2)); }); });
(void)({ const Value t148262[] = {K_68249, i_68250, Value((num(get(i_68250, NM(133), SITE(100234))) - 1.0)), listed({listed({Value((-22.0)), TX(348), TX(7857), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1338), ({ Value t148263 = G.PAINT_2241; element(t148263, Jmod(num(get(i_68250, NM(131), SITE(100235))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2238, undefined, t148262, uint32_t(4)); });
(void)({ const Value t148264[] = {K_68249, i_68250, Value((num(get(i_68250, NM(133), SITE(100236))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(921), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1693), {TX(1015), Value(1.0), Value(0.7)})})})}; call(G.people3_2237, undefined, t148264, uint32_t(4)); });
return undefined;
}
// function 68990
Value w10978(const Call& c) { (void)c;   const Value a2_68289 = c.fn->held_()[0]; const Value b_68290 = c.fn->held_()[1]; const Value w_68291 = c.fn->held_()[2];  Value __68292 = c[0]; Value e_68293 = c[1]; 
return listed({listed({a2_68289, ({ Value t148388 = add(b_68290, Value(0.5)); add(t148388, Value((num(e_68293) * 0.55))); })}), listed({add(a2_68289, w_68291), ({ Value t148389 = add(b_68290, Value(0.5)); add(t148389, Value((num(e_68293) * 0.55))); })})});
}
// out5 69693
Value w11047(const Call& c) { (void)c;     Value K_68716 = c[0]; 
return Value((less(get(get(K_68716, NM(186), SITE(101044)), NM(367), SITE(101045)), Value((-4.0)), 1) && less(get(get(K_68716, NM(145), SITE(101046)), NM(128), SITE(101047)), Value(0.3), 0)));
}
// parachutes 70553
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value K_69283 = c[0]; Value q2_69284 = c[1]; Value T5_69285 = c[2]; 
Value P15_69286 = f128(K_69283, T5_69285, undefined);
{ double e_69287 = 0.0;
for (; (e_69287 < 5.0); (e_69287 = (e_69287 + 1.0))) {
{
const Value t150925 = listOf(({ Value t150924 = get(K_69283, NM(148), SITE(101888)); f61(t150924, Value(0.018), Value(e_69287), Value(43.0)); })); Value u_69288 = element(t150925, 0.0); Value r_69289 = element(t150925, 1.0); double al_69290 = ({ Value t150928 = ({ const Value t150926[] = {u_69288, Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t150926, uint32_t(3)); }); (num(t150928) * (1.0 - num(({ const Value t150927[] = {u_69288, Value(0.92), Value(1.0)}; call(G.ease_227, undefined, t150927, uint32_t(3)); })))); }); double a2_69291 = ({ double t150932 = ({ double t150930 = ((-44.0) + (82.0 * num(({ const Value t150929[] = {Value(1.0)}; call(r_69289, undefined, t150929, uint32_t(1)); })))); (t150930 + (14.0 * num(u_69288))); }); (t150932 + (2.0 * std::sin(({ double t150931 = (num(get(K_69283, NM(148), SITE(101889))) * 0.4); (t150931 + e_69287); })))); }); double b_69292 = (78.0 * (1.0 - num(u_69288)));
if ((al_69290 < 0.02)) {
continue;
}
(void)({ const Value t150933 = get(K_69283, NM(154), SITE(101890)); const Value t150935 = get(t150933, NM(45), SITE(101891)); const double t150936 = (num(t150935) * al_69290); set(t150933, NM(45), Value(t150936), SITE(101892)); t150936; });
(void)({ const Value t150937 = P15_69286; ({ const Value t150938[] = {listed({listed({Value((a2_69291 - 3.4)), Value((b_69292 + 5.0))}), listed({Value((a2_69291 - 2.6)), Value((b_69292 + 6.8))}), listed({Value(a2_69291), Value((b_69292 + 7.6))}), listed({Value((a2_69291 + 2.6)), Value((b_69292 + 6.8))}), listed({Value((a2_69291 + 3.4)), Value((b_69292 + 5.0))}), listed({Value((a2_69291 + 1.6)), Value((b_69292 + 5.5))}), listed({Value(a2_69291), Value((b_69292 + 5.1))}), listed({Value((a2_69291 - 1.6)), Value((b_69292 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t150937, NM(260), SITE(101893), t150938, uint32_t(2)); }); });
(void)({ const Value t150939 = P15_69286; ({ const Value t150940[] = {listed({listed({listed({Value((a2_69291 - 3.4)), Value((b_69292 + 5.0))}), listed({Value(a2_69291), Value((b_69292 + 1.5))})}), listed({listed({Value((a2_69291 + 3.4)), Value((b_69292 + 5.0))}), listed({Value(a2_69291), Value((b_69292 + 1.5))})}), listed({listed({Value(a2_69291), Value((b_69292 + 5.1))}), listed({Value(a2_69291), Value((b_69292 + 1.5))})})}), get(P15_69286, NM(254), SITE(101894)), Value(0.6)}; invoke(t150939, NM(261), SITE(101895), t150940, uint32_t(3)); }); });
(void)({ const Value t150941 = P15_69286; ({ const Value t150942[] = {listed({listed({listed({Value(a2_69291), Value(b_69292)}), listed({Value(a2_69291), Value((b_69292 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T5_69285, NM(250), SITE(101896))))))}; invoke(t150941, NM(261), SITE(101897), t150942, uint32_t(3)); }); });
(void)({ const Value t150943 = get(K_69283, NM(154), SITE(101898)); const Value t150945 = get(t150943, NM(45), SITE(101899)); const double t150946 = (num(t150945) / al_69290); set(t150943, NM(45), Value(t150946), SITE(101900)); t150946; });
}
} }
return undefined;
}
// boardwalk 70681
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value K_69361 = c[0]; Value q2_69362 = c[1]; Value T5_69363 = c[2]; 
Value P15_69364 = f128(K_69361, T5_69363, undefined); Value l_69365 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t151117 = P15_69364; ({ const Value t151118[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t151117, NM(107), SITE(102004), t151118, uint32_t(5)); }); });
{ double a2_69366 = (-9.0);
for (; (a2_69366 <= 9.0); (void)(a2_69366 = (a2_69366 + 2.25))) {
(void)({ const Value t151120 = l_69365; ({ const Value t151121[] = {listed({listed({Value(a2_69366), Value(0.0)}), listed({Value(a2_69366), Value(1.15)})})}; invoke(t151120, NM(2), SITE(102005), t151121, uint32_t(1)); }); });
} }
(void)({ const Value t151122 = P15_69364; ({ const Value t151123[] = {l_69365, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t151122, NM(261), SITE(102006), t151123, uint32_t(3)); }); });
if ((less(get(get(K_69361, NM(145), SITE(102007)), NM(128), SITE(102008)), Value(0.3), 0) && less(get(get(K_69361, NM(186), SITE(102009)), NM(367), SITE(102010)), Value((-4.0)), 1))) {
(void)({ const Value t151124 = K_69361; ({ const Value t151125[] = {({ Obj* t151126 = object(1); copyInto(t151126, q2_69362); Value{t151126}; }), Value(7.0), Value(0.8), ({ const Value t151127 = K_69361; ({ const Value t151128[] = {get(q2_69362, NM(135), SITE(102011))}; invoke(t151127, NM(368), SITE(102012), t151128, uint32_t(1)); }); }), Value(0.0), ({ const Value t151129 = K_69361; ({ const Value t151130[] = {add(get(q2_69362, NM(135), SITE(102013)), Value(2.0))}; invoke(t151129, NM(368), SITE(102014), t151130, uint32_t(1)); }); })}; invoke(t151124, NM(1503), SITE(102015), t151125, uint32_t(6)); }); });
}
(void)({ const Value t151131[] = {P15_69364, TX(7948), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2263, undefined, t151131, uint32_t(7)); });
return undefined;
}
// dryDay 71818
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value e_69963 = c[0]; 
return ({ const Value t152751 = ({ const Value t152750[] = {e_69963}; call(G.day9_2293, undefined, t152750, uint32_t(1)); }); !truthy(t152751) ? t152751 : Value(less(get(get(e_69963, NM(145), SITE(103035)), NM(128), SITE(103036)), Value(0.1), 0)); });
}
// footballkids 73109
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value K_70679 = c[0]; Value q2_70680 = c[1]; Value T5_70681 = c[2]; 
double n3_70682 = 5.0; double u_70683 = ({ double t154012 = (num(get(K_70679, NM(148), SITE(103648))) * 0.32); (t154012 + (num(({ const Value t154010 = T5_70681; ({ const Value t154011[] = {Value(1.0)}; invoke(t154010, NM(152), SITE(103649), t154011, uint32_t(1)); }); })) * 9.0)); }); double bx2_70684 = (6.0 * num(({ const Value t154013[] = {get(q2_70680, NM(135), SITE(103650)), Value(4.0), Value(u_70683)}; call(G.noise_229, undefined, t154013, uint32_t(3)); }))); bool dirt2_70685 = less(get(get(K_70679, NM(145), SITE(103651)), NM(508), SITE(103652)), Value(0.2), 0);
{ double j_70688 = 0.0;
for (; (j_70688 < n3_70682); (j_70688 = (j_70688 + 1.0))) {
{
Value X_70689 = ({ Value t154019 = ({ Value t154016 = ({ Value t154015 = get(q2_70680, NM(77), SITE(103653)); add(t154015, Value((bx2_70684 * (0.5 + (0.1 * j_70688))))); }); add(t154016, Value(((j_70688 - 2.0) * 2.1))); }); add(t154019, Value((num(({ const Value t154017[] = {({ Value t154018 = get(q2_70680, NM(135), SITE(103654)); add(t154018, Value(j_70688)); }), Value(6.0), Value((u_70683 * 1.6))}; call(G.noise_229, undefined, t154017, uint32_t(3)); })) * 1.6))); }); double dir_70690 = (less(X_70689, add(get(q2_70680, NM(77), SITE(103655)), Value(bx2_70684)), 0) ? 1.0 : (-1.0));
(void)({ const Value t154020 = K_70679; ({ const Value t154021[] = {X_70689, ({ Value t154022 = get(q2_70680, NM(133), SITE(103656)); add(t154022, Value(((Jmod(j_70688, 3.0) - 1.0) * 0.9))); }), ({ Obj* t154023 = object(4); copyInto(t154023, ({ const Value t154024 = K_70679; ({ const Value t154025[] = {({ Value t154026 = get(q2_70680, NM(135), SITE(103657)); add(t154026, Value(j_70688)); })}; invoke(t154024, NM(368), SITE(103658), t154025, uint32_t(1)); }); })); t154023->put(NM(158), Value((0.7 + (0.1 * Jmod(j_70688, 2.0))))); t154023->put(NM(139), Value(dir_70690)); t154023->put(NM(136), Value(({ double t154027 = (num(get(K_70679, NM(148), SITE(103659))) * 8.0); (t154027 + (j_70688 * 2.0)); }))); Value{t154023}; })}; invoke(t154020, NM(151), SITE(103660), t154021, uint32_t(3)); }); });
}
} }
double h4_70686 = (std::fabs(num(({ const Value t154028[] = {get(q2_70680, NM(135), SITE(103661)), Value(8.0), Value((u_70683 * 4.0))}; call(G.noise_229, undefined, t154028, uint32_t(3)); }))) * 1.4); Value P15_70687 = ({ const Value t154029[] = {K_70679, add(get(q2_70680, NM(77), SITE(103662)), Value(bx2_70684)), get(q2_70680, NM(133), SITE(103663)), get(T5_70681, NM(254), SITE(103664))}; call(G.spot_2344, undefined, t154029, uint32_t(4)); });
(void)({ const Value t154030 = P15_70687; ({ const Value t154031[] = {Value(0.0), Value((0.12 + h4_70686)), Value(0.13), ({ const Value t154032 = T5_70681; ({ const Value t154033[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t154032, NM(176), SITE(103665), t154033, uint32_t(1)); }); }), Value(true)}; invoke(t154030, NM(246), SITE(103666), t154031, uint32_t(5)); }); });
if (dirt2_70685) {
(void)({ const Value t154034 = K_70679; ({ const Value t154035[] = {add(get(q2_70680, NM(77), SITE(103667)), Value(bx2_70684)), Value(function(w11434, "", 1, {K_70679, q2_70680}, 2)), get(q2_70680, NM(133), SITE(103668)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t154034, NM(695), SITE(103669), t154035, uint32_t(9)); }); });
}
(void)({ const Value t154036 = P15_70687; ({ const Value t154037[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t154038 = T5_70681; ({ const Value t154039[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t154038, NM(176), SITE(103670), t154039, uint32_t(1)); }); }), Value(1.4)}; invoke(t154036, NM(261), SITE(103671), t154037, uint32_t(3)); }); });
return undefined;
}
// r 74494
Value f11549(double n3_71365, Value i_71355) { Globals& G = *now_; 
return ({ const Value t156282[] = {get(i_71355, NM(131), SITE(105189)), Value(n3_71365)}; call(G.hash_228, undefined, t156282, uint32_t(2)); });
}
// netmenders 77552
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_72978 = c[0]; Value q2_72979 = c[1]; Value T5_72980 = c[2]; 
Value P15_72981 = ({ const Value t160621[] = {K_72978, get(T5_72980, NM(7), SITE(107944)), get(T5_72980, NM(8), SITE(107945)), get(T5_72980, NM(250), SITE(107946)), get(T5_72980, NM(254), SITE(107947))}; call(G.pen5_2427, undefined, t160621, uint32_t(5)); });
(void)({ const Value t160622 = P15_72981; ({ const Value t160623[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t160624 = T5_72980; ({ const Value t160625[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t160624, NM(176), SITE(107948), t160625, uint32_t(1)); }); })}; invoke(t160622, NM(501), SITE(107949), t160623, uint32_t(2)); }); });
if (less(get(T5_72980, NM(250), SITE(107950)), Value(3.0), 1)) {
{
Value l_72982 = Value(array());
{ double e_72986 = 1.0;
for (; (e_72986 < 14.0); (e_72986 = (e_72986 + 1.0))) {
{
double a2_72987 = ((-1.6) + (e_72986 * 0.243)); Value b_72988 = ({ const Value t160627[] = {Value((a2_72987 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_224, undefined, t160627, uint32_t(3)); }); Value d_72989 = ({ const Value t160628[] = {Value((a2_72987 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_224, undefined, t160628, uint32_t(3)); });
(void)({ const Value t160629 = l_72982; ({ const Value t160630[] = {listed({listed({Value(a2_72987), Value(0.1)}), listed({Value((num(add(Value(a2_72987), b_72988)) / 2.0)), Value(Jmin(f11825((num(add(Value(a2_72987), b_72988)) / 2.0)), 0.55))})}), listed({listed({Value(a2_72987), Value(0.1)}), listed({Value((num(add(Value(a2_72987), d_72989)) / 2.0)), Value(Jmin(f11825((num(add(Value(a2_72987), d_72989)) / 2.0)), 0.55))})})}; invoke(t160629, NM(2), SITE(107951), t160630, uint32_t(2)); }); });
}
} }
(void)({ const Value t160631 = P15_72981; ({ const Value t160632[] = {l_72982, ({ const Value t160633 = K_72978; ({ const Value t160634[] = {G.BLACK11_2419, Value(0.22)}; invoke(t160633, NM(248), SITE(107952), t160634, uint32_t(2)); }); }), Value(0.6)}; invoke(t160631, NM(261), SITE(107953), t160632, uint32_t(3)); }); });
}
}
for (Walk t160635(listed({Value((-2.2)), Value(2.3)})); t160635.next();) { Value a2_72990 = t160635.now();
(void)({ const Value t160636[] = {K_72978, add(get(q2_72979, NM(77), SITE(107954)), a2_72990), get(q2_72979, NM(133), SITE(107955)), ({ Value t160637 = get(q2_72979, NM(135), SITE(107956)); add(t160637, Value((less(a2_72990, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(921), Value((less(a2_72990, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2475, undefined, t160636, uint32_t(5)); });
}
return undefined;
}
// toddy 78023
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73118 = c[0]; 
double b_73119 = ((num(({ const Value t161019[] = {s2_73118, Value(1.0)}; call(G.hash_228, undefined, t161019, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_73120 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_73119)), Value(0.4)}), listed({Value(((-0.013) + b_73119)), Value(0.84)}), listed({Value((0.013 + b_73119)), Value(0.84)}), listed({Value((0.012 + b_73119)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_73121 = listed({bark2_73120, ({ const Value t161020[] = {s2_73118, Value(b_73119), Value(0.87), Value(0.13)}; call(G.fan_2506, undefined, t161020, uint32_t(4)); }), ({ const Value t161021[] = {add(s2_73118, Value(3.0)), Value((b_73119 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2506, undefined, t161021, uint32_t(5)); }), ({ const Value t161022[] = {add(s2_73118, Value(5.0)), Value((b_73119 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2506, undefined, t161022, uint32_t(5)); })}); Value g_73122 = ({ const Value t161023[] = {m3_73121}; call(G.many3_2437, undefined, t161023, uint32_t(1)); });
(void)({ const Value t161024 = bark2_73120; set(g_73122, NM(224), t161024, SITE(108218)); t161024; });
(void)({ const double t161025 = 13.0; set(g_73122, NM(1446), Value(t161025), SITE(108219)); t161025; });
(void)({ const Value t161026 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_73119)), Value(0.74)}), listed({Value(((-0.12) + b_73119)), Value(0.8)}), listed({Value(((-0.11) + b_73119)), Value(0.92)}), listed({Value(b_73119), Value(1.0)}), listed({Value((0.11 + b_73119)), Value(0.92)}), listed({Value((0.12 + b_73119)), Value(0.8)}), listed({Value((0.012 + b_73119)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_73122, NM(352), t161026, SITE(108220)); t161026; });
return g_73122;
}
// function 78057
Value w11858(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_73135 = c.fn->held_()[0];  Value j_73138 = c[0]; 
return listed({Value((num(({ Value t161059 = add(j_73138, Value(0.5)); add(t161059, Value((0.3 * (num(({ const Value t161058[] = {sd_73135, Value(2300.0), j_73138}; call(G.hash_228, undefined, t161058, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t161060[] = {sd_73135, Value(2301.0), j_73138}; call(G.hash_228, undefined, t161060, uint32_t(3)); })))))});
}
// dry 81743
Value w12126(const Call& c) { Globals& G = *now_; (void)c;     Value d_74969 = c[0]; 
return Value(((0.2 * num(({ const Value t166093[] = {d_74969}; call(G.rainNorth_2595, undefined, t166093, uint32_t(1)); }))) - 0.4));
}
// lorry 82762
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75101 = c[0]; 
const Value t166479 = S37_75101; needObject(t166479); Value K_75102 = get(t166479, NM(1016), SITE(111394)); Value P15_75103 = get(t166479, NM(663), SITE(111395));
(void)({ const Value t166480 = K_75102; ({ const Value t166481[] = {made(SHAPE(460), {TX(1338), get(S37_75101, NM(108), SITE(111396)), Value((less(({ const Value t166482 = S37_75101; ({ const Value t166483[] = {Value(4.0)}; invoke(t166482, NM(152), SITE(111397), t166483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t166484 = listed({TX(8113), TX(8212), TX(8124)}); element(t166484, Jmod(num(get(S37_75101, NM(135), SITE(111398))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_75101, NM(133), SITE(111399)), get(get(K_75102, NM(144), SITE(111400)), NM(40), SITE(111401))}; invoke(t166480, NM(1501), SITE(111402), t166481, uint32_t(3)); }); });
double d_75104 = (less(({ const Value t166485 = S37_75101; ({ const Value t166486[] = {Value(4.0)}; invoke(t166485, NM(152), SITE(111403), t166486, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t166487 = S37_75101; ({ const Value t166488[] = {Value(function(w12186, "", 0, {S37_75101, Value(d_75104)}, 2))}; invoke(t166487, NM(1064), SITE(111404), t166488, uint32_t(1)); }); });
(void)({ const Value t166489[] = {S37_75101, listed({Value((d_75104 * 1.6))})}; call(G.buyers2_2609, undefined, t166489, uint32_t(2)); });
(void)({ P15_75103; undefined; });
return undefined;
}
// deep2 83064
Value w12235(const Call& c) { (void)c;     Value d_75305 = c[0]; Value z_75306 = c[1]; 
return Value(((-num(d_75305)) - (Jmin(num(z_75306), 6000.0) * 0.07)));
}
// function 84859
Value w12351(const Call& c) { (void)c;     Value x_75866 = c[0]; 
return listed({listed({listed({x_75866, Value(2.3)}), listed({Value((num(x_75866) - 1.2)), Value(1.7)}), listed({Value((num(x_75866) - 1.0)), Value(0.6)})}), listed({listed({add(x_75866, Value(0.4)), Value(2.3)}), listed({add(x_75866, Value(1.0)), Value(1.5)}), listed({add(x_75866, Value(1.4)), Value(0.6)})})});
}
// teatro 87197
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value K_77026 = c[0]; Value i_77027 = c[1]; Value T5_77028 = c[2]; 
Value P15_77029 = ({ const Value t171722[] = {K_77026, i_77027, T5_77028}; call(G.PT3_2736, undefined, t171722, uint32_t(3)); }); Value mat5_77030 = ({ const Value t171723[] = {K_77026}; call(G.near6_2424, undefined, t171723, uint32_t(1)); }); const Value t171724 = K_77026; needObject(t171724); Value L3_77031 = get(t171724, NM(186), SITE(114538)); Value q2_77032 = ({ Value t171728 = listed({({ const Value t171725[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_77030, undefined, t171725, uint32_t(1)); }), ({ const Value t171726[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_77030, undefined, t171726, uint32_t(1)); }), ({ const Value t171727[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_77030, undefined, t171727, uint32_t(1)); })}); element(t171728, Jmod(num(get(i_77027, NM(131), SITE(114539))), 3.0)); }); Value pale2_77033 = ({ const Value t171729[] = {G.CREAM5_2734}; call(mat5_77030, undefined, t171729, uint32_t(1)); }); Value on13_77034 = ({ const Value t171730[] = {get(L3_77031, NM(218), SITE(114540)), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t171730, uint32_t(3)); });
(void)({ const Value t171731 = P15_77029; ({ const Value t171732[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_77032}; invoke(t171731, NM(107), SITE(114541), t171732, uint32_t(5)); }); });
(void)({ const Value t171733 = P15_77029; ({ const Value t171734[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_77032}; invoke(t171733, NM(260), SITE(114542), t171734, uint32_t(2)); }); });
{ double e_77035 = 0.0;
for (; (e_77035 < 5.0); (e_77035 = (e_77035 + 1.0))) {
(void)({ const Value t171736 = P15_77029; ({ const Value t171737[] = {Value(((-11.4) + (e_77035 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_77033, Value(false)}; invoke(t171736, NM(107), SITE(114543), t171737, uint32_t(6)); }); });
} }
{ double e_77036 = 0.0;
for (; (e_77036 < 5.0); (e_77036 = (e_77036 + 1.0))) {
(void)({ const Value t171739 = P15_77029; ({ const Value t171740[] = {Value((4.6 + (e_77036 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_77033, Value(false)}; invoke(t171739, NM(107), SITE(114544), t171740, uint32_t(6)); }); });
} }
(void)({ const Value t171741 = P15_77029; ({ const Value t171742[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t171743 = K_77026; ({ const Value t171744[] = {({ const Value t171745 = K_77026; ({ const Value t171746[] = {({ const Value t171747 = L3_77031; ({ const Value t171748[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t171747, NM(282), SITE(114545), t171748, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_77031, NM(218), SITE(114546)))))}; invoke(t171745, NM(249), SITE(114547), t171746, uint32_t(3)); }); })}; invoke(t171743, NM(248), SITE(114548), t171744, uint32_t(1)); }); })}; invoke(t171741, NM(107), SITE(114549), t171742, uint32_t(5)); }); });
(void)({ const Value t171749 = P15_77029; ({ const Value t171750[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t171751[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_77030, undefined, t171751, uint32_t(1)); })}; invoke(t171749, NM(107), SITE(114550), t171750, uint32_t(5)); }); });
(void)({ const Value t171752 = P15_77029; ({ const Value t171753[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t171754 = K_77026; ({ const Value t171755[] = {({ const Value t171756 = K_77026; ({ const Value t171757[] = {({ const Value t171758 = L3_77031; ({ const Value t171759[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t171758, NM(282), SITE(114551), t171759, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_77034}; invoke(t171756, NM(249), SITE(114552), t171757, uint32_t(3)); }); })}; invoke(t171754, NM(248), SITE(114553), t171755, uint32_t(1)); }); })}; invoke(t171752, NM(260), SITE(114554), t171753, uint32_t(2)); }); });
(void)({ const Value t171760 = P15_77029; ({ const Value t171761[] = {({ Value t171762 = listed({TX(8459), TX(8460), TX(8461)}); element(t171762, Jmod(num(get(i_77027, NM(131), SITE(114555))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t171763[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_77030, undefined, t171763, uint32_t(1)); })}; invoke(t171760, NM(37), SITE(114556), t171761, uint32_t(5)); }); });
(void)({ const Value t171764 = P15_77029; ({ const Value t171765[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t171766[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_77030, undefined, t171766, uint32_t(1)); })}; invoke(t171764, NM(107), SITE(114557), t171765, uint32_t(5)); }); });
(void)({ const Value t171769 = ({ const Value t171767 = TX(8462); ({ const Value t171768[] = {TX(2)}; invoke(t171767, NM(20), SITE(114558), t171768, uint32_t(1)); }); }); ({ const Value t171770[] = {Value(function(w12526, "", 2, {K_77026, P15_77029}, 2))}; invoke(t171769, NM(21), SITE(114559), t171770, uint32_t(1)); }); });
(void)({ const Value t171771[] = {K_77026, P15_77029, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2422, NM(924), SITE(114560)), Value(1.4)}; call(G.tube4_2429, undefined, t171771, uint32_t(5)); });
(void)({ const Value t171772[] = {K_77026, P15_77029, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2422, NM(1562), SITE(114561)), Value(1.3)}; call(G.tube4_2429, undefined, t171772, uint32_t(5)); });
if (less(get(L3_77031, NM(218), SITE(114562)), Value(0.01), 1)) {
{
(void)({ const Value t171773[] = {K_77026, ({ const Value t171774 = P15_77029; ({ const Value t171775[] = {Value(0.0)}; invoke(t171774, NM(108), SITE(114563), t171775, uint32_t(1)); }); }), ({ const Value t171776 = P15_77029; ({ const Value t171777[] = {Value(12.0)}; invoke(t171776, NM(256), SITE(114564), t171777, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77029, NM(250), SITE(114565))))), get(G.NEON3_2422, NM(835), SITE(114566)), Value((0.3 * num(get(L3_77031, NM(218), SITE(114567)))))}; call(G.glow3_2428, undefined, t171773, uint32_t(6)); });
(void)({ const Value t171778[] = {K_77026, P15_77029, ({ const Value t171779 = global(NM(169), SITE(114568)); ({ const Value t171780[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12527, "", 2, {}, 2))}; invoke(t171779, NM(125), SITE(114569), t171780, uint32_t(2)); }); }), G.WARM18_2728, Value(1.0), Value(0.8)}; call(G.lampRow_2482, undefined, t171778, uint32_t(6)); });
}
}
{ double e_77041 = 0.0;
for (; (e_77041 < 4.0); (e_77041 = (e_77041 + 1.0))) {
(void)({ const Value t171782[] = {K_77026, P15_77029, Value(({ double t171783 = (num(get(i_77027, NM(77), SITE(114570))) - 7.0); (t171783 + (e_77041 * 1.1)); })), Value(59.4), ({ Obj* t171784 = object(2); copyInto(t171784, ({ const Value t171785 = K_77026; ({ const Value t171786[] = {({ Value t171787 = get(i_77027, NM(131), SITE(114571)); add(t171787, Value(e_77041)); })}; invoke(t171785, NM(368), SITE(114572), t171786, uint32_t(1)); }); })); t171784->put(NM(139), Value(1.0)); Value{t171784}; })}; call(G.folkAt_2742, undefined, t171782, uint32_t(5)); });
} }
return undefined;
}
// padrow 87951
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K_77550 = c[0]; Value i_77551 = c[1]; Value T5_77552 = c[2]; 
Value P15_77553 = ({ const Value t173520[] = {K_77550, T5_77552}; call(G.P04_2735, undefined, t173520, uint32_t(2)); }); const Value t173521 = T5_77552; needObject(t173521); Value mat5_77554 = get(t173521, NM(255), SITE(115444)); Value m3_77555 = get(t173521, NM(250), SITE(115445)); Value r_77556 = get(t173521, NM(152), SITE(115446)); Value st4_77557 = ({ const Value t173522[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_77554, undefined, t173522, uint32_t(1)); }); Value con_77558 = ({ const Value t173523[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_77554, undefined, t173523, uint32_t(1)); });
for (Walk t173524(listed({Value((-150.0)), Value(60.0)})); t173524.next();) { Value x_77559 = t173524.now();
{
(void)({ const Value t173525 = P15_77553; ({ const Value t173526[] = {listed({listed({Value((num(x_77559) - 70.0)), Value(0.0)}), listed({Value((num(x_77559) - 30.0)), Value(11.0)}), listed({add(x_77559, Value(30.0)), Value(11.0)}), listed({add(x_77559, Value(56.0)), Value(0.0)})}), con_77558}; invoke(t173525, NM(260), SITE(115447), t173526, uint32_t(2)); }); });
(void)({ const Value t173527 = P15_77553; ({ const Value t173528[] = {listed({listed({listed({Value((num(x_77559) - 34.0)), Value(6.0)}), listed({Value((num(x_77559) - 34.0)), Value(150.0)})}), listed({listed({add(x_77559, Value(34.0)), Value(6.0)}), listed({add(x_77559, Value(34.0)), Value(150.0)})}), listed({listed({x_77559, Value((150.0 * 0.6))}), listed({x_77559, Value(11.0)})})}), st4_77557, Value(Jmax(1.1, (1.3 * num(m3_77555))))}; invoke(t173527, NM(261), SITE(115448), t173528, uint32_t(3)); }); });
(void)({ const Value t173529 = P15_77553; ({ const Value t173530[] = {listed({listed({listed({Value((num(x_77559) - 34.0)), Value(150.0)}), listed({x_77559, Value((160.0 * 0.75))}), listed({add(x_77559, Value(34.0)), Value(150.0)})})}), st4_77557, Value(0.7)}; invoke(t173529, NM(261), SITE(115449), t173530, uint32_t(3)); }); });
(void)({ const Value t173531 = P15_77553; ({ const Value t173532[] = {({ Arr* t173533 = array(3); t173533->push(listed({listed({Value((num(x_77559) - 12.0)), Value(11.0)}), listed({Value((num(x_77559) - 12.0)), Value(92.0)})})); t173533->push(listed({listed({Value((num(x_77559) - 4.0)), Value(11.0)}), listed({Value((num(x_77559) - 4.0)), Value(92.0)})})); spread(t173533, ({ const Value t173534 = global(NM(169), SITE(115450)); ({ const Value t173535[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12595, "", 2, {x_77559}, 2))}; invoke(t173534, NM(125), SITE(115451), t173535, uint32_t(2)); }); })); Value{t173533}; }), st4_77557, Value(Jmax(1.0, (0.9 * num(m3_77555))))}; invoke(t173531, NM(261), SITE(115452), t173532, uint32_t(3)); }); });
if (({ bool t173536 = less(x_77559, Value(0.0), 0); (t173536 == !!truthy(double(i32(num(get(i_77551, NM(131), SITE(115453)))) & i32(1.0)))); })) {
{
(void)({ const Value t173537 = P15_77553; ({ const Value t173538[] = {listed({listed({add(x_77559, Value(1.0)), Value(12.0)}), listed({add(x_77559, Value(1.0)), Value(66.0)}), listed({add(x_77559, Value(3.0)), Value(74.0)}), listed({add(x_77559, Value(5.0)), Value(66.0)}), listed({add(x_77559, Value(5.0)), Value(12.0)})}), ({ const Value t173539[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77554, undefined, t173539, uint32_t(1)); })}; invoke(t173537, NM(260), SITE(115454), t173538, uint32_t(2)); }); });
(void)({ const Value t173540 = P15_77553; ({ const Value t173541[] = {add(x_77559, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t173542[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_77554, undefined, t173542, uint32_t(1)); }), Value(false)}; invoke(t173540, NM(107), SITE(115455), t173541, uint32_t(6)); }); });
}
}
(void)({ const Value t173543 = P15_77553; ({ const Value t173544[] = {listed({listed({listed({add(x_77559, Value(62.0)), Value(0.0)}), listed({add(x_77559, Value(62.0)), Value(74.0)})}), listed({listed({add(x_77559, Value(74.0)), Value(0.0)}), listed({add(x_77559, Value(74.0)), Value(74.0)})})}), st4_77557, Value(Jmax(1.0, num(m3_77555)))}; invoke(t173543, NM(261), SITE(115456), t173544, uint32_t(3)); }); });
(void)({ const Value t173545 = P15_77553; ({ const Value t173546[] = {listed({listed({add(x_77559, Value(56.0)), Value(76.0)}), listed({add(x_77559, Value(58.0)), Value(92.0), add(x_77559, Value(68.0)), Value(92.0)}), listed({add(x_77559, Value(78.0)), Value(92.0), add(x_77559, Value(80.0)), Value(76.0)}), listed({add(x_77559, Value(68.0)), Value(70.0), add(x_77559, Value(56.0)), Value(76.0)})}), ({ const Value t173547[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_77554, undefined, t173547, uint32_t(1)); })}; invoke(t173545, NM(501), SITE(115457), t173546, uint32_t(2)); }); });
if (less(get(get(K_77550, NM(186), SITE(115458)), NM(218), SITE(115459)), Value(0.01), 1)) {
(void)({ const Value t173548[] = {K_77550, ({ const Value t173549 = P15_77553; ({ const Value t173550[] = {x_77559}; invoke(t173549, NM(108), SITE(115460), t173550, uint32_t(1)); }); }), ({ const Value t173551 = P15_77553; ({ const Value t173552[] = {Value(40.0)}; invoke(t173551, NM(256), SITE(115461), t173552, uint32_t(1)); }); }), Value((70.0 * num(m3_77555))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_77550, NM(186), SITE(115462)), NM(218), SITE(115463)))))}; call(G.glow3_2428, undefined, t173548, uint32_t(6)); });
}
(void)({ const Value t173553[] = {K_77550, P15_77553, listed({listed({Value((num(x_77559) - 34.0)), Value(150.0)}), listed({add(x_77559, Value(34.0)), Value(150.0)}), listed({add(x_77559, Value(68.0)), Value(92.0)})}), G.RED14_2730}; call(G.lampRow_2482, undefined, t173553, uint32_t(4)); });
}
}
return undefined;
}
// function 88704
Value w12678(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78002 = c.fn->held_()[0]; const Value i_78006 = c.fn->held_()[1];  Value n3_78011 = c[0]; 
return (equal(n3_78011, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t174814[] = {sd_78002, Value(2302.0), i_78006}; call(G.hash_228, undefined, t174814, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t174815[] = {sd_78002, add(Value(2300.0), n3_78011), i_78006}; call(G.hash_228, undefined, t174815, uint32_t(3)); }));
}
// under 90037
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_78216 = c[0]; const Value t175129 = c[1]; needObject(t175129); Value put7_78217 = get(t175129, NM(466), SITE(116436)); Value r_78218 = get(t175129, NM(152), SITE(116437)); Value seed2_78219 = get(t175129, NM(131), SITE(116438)); Value name_78220 = get(t175129, NM(64), SITE(116439)); Value fuel2_78221 = get(t175129, NM(457), SITE(116440)); 
double a2_78222 = (900.0 + (200.0 * num(call(r_78218, undefined, nullptr, uint32_t(0))))); double b_78223 = ({ double t175130 = (num(get(c2_78216, NM(186), SITE(116441))) - 900.0); (t175130 - (200.0 * num(call(r_78218, undefined, nullptr, uint32_t(0))))); }); Value n3_78224 = ({ const Value t175131[] = {Value(Jround(((b_78223 - a2_78222) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_224, undefined, t175131, uint32_t(3)); }); Value rest5_78225 = ({ const Value t175132 = G.KINDS7_2853; ({ const Value t175133[] = {Value(function(w12772, "", 1, {}, 2))}; invoke(t175132, NM(52), SITE(116442), t175133, uint32_t(1)); }); });
{ double i_78234 = (num(lengthOf(rest5_78225, SITE(116443))) - 1.0);
for (; (i_78234 > 0.0); (i_78234 = (i_78234 - 1.0))) {
{
double k_78235 = std::floor(({ Value t175135 = call(r_78218, undefined, nullptr, uint32_t(0)); (num(t175135) * (i_78234 + 1.0)); }));
(void)({ const Value t175136 = listed({element(rest5_78225, k_78235), element(rest5_78225, i_78234)}); const Value t175137 = listOf(t175136); ({ const Value t175138 = element(t175137, 0.0); put(rest5_78225, Value(i_78234), t175138); t175138; }); ({ const Value t175139 = element(t175137, 1.0); put(rest5_78225, Value(k_78235), t175139); t175139; }); t175136; });
}
} }
Value list5_78226 = ({ const Value t175140 = rest5_78225; ({ const Value t175141[] = {Value(0.0), Value((num(n3_78224) - 1.0))}; invoke(t175140, NM(226), SITE(116444), t175141, uint32_t(2)); }); });
(void)({ const Value t175142 = list5_78226; ({ const Value t175143[] = {Value(std::floor((num(call(r_78218, undefined, nullptr, uint32_t(0))) * num(n3_78224)))), Value(0.0), TX(178)}; invoke(t175142, NM(333), SITE(116445), t175143, uint32_t(3)); }); });
double free4_78227 = ({ double t175145 = ((b_78223 - a2_78222) - (2.0 * G.IN2_2850)); (t175145 - ({ double t175144 = (num(n3_78224) - 1.0); (t175144 * G.WALL3_2851); })); }); Value sum5_78228 = ({ const Value t175146 = list5_78226; ({ const Value t175147[] = {Value(function(w12773, "", 2, {}, 2)), Value(0.0)}; invoke(t175146, NM(459), SITE(116446), t175147, uint32_t(2)); }); }); Value halls_78229 = Value(array());
Box* x_78230 = box(Value((a2_78222 + G.IN2_2850)));
(void)({ const Value t175148 = list5_78226; ({ const Value t175149[] = {Value(function(w12774, "", 2, {Value(free4_78227), sum5_78228, halls_78229, c2_78216, Value(reinterpret_cast<uint64_t>(x_78230), 0), seed2_78219}, 2))}; invoke(t175148, NM(21), SITE(116447), t175149, uint32_t(1)); }); });
Value t_78231 = ({ const Value t175150[] = {TX(47), Value(a2_78222), made(SHAPE(1877), {Value((b_78223 - a2_78222)), add(get(c2_78216, NM(123), SITE(116448)), Value(b_78223)), call(name_78220, undefined, nullptr, uint32_t(0)), halls_78229, Value(std::floor((num(call(r_78218, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_78217, undefined, t175150, uint32_t(3)); });
(void)({ const Value t175151 = t_78231; set(c2_78216, NM(900), t175151, SITE(116449)); t175151; });
(void)({ const Value t175152 = f3101(t_78231, TX(1811)); set(t_78231, NM(3094), t175152, SITE(116450)); t175152; });
Value h4_78232 = ({ const Value t175153 = halls_78229; ({ const Value t175154[] = {Value(function(w12775, "", 1, {}, 2))}; invoke(t175153, NM(370), SITE(116451), t175154, uint32_t(1)); }); });
(void)({ const Value t175155[] = {Value(({ Value t175157 = ({ const Value t175156[] = {get(h4_78232, NM(120), SITE(116452)), get(h4_78232, NM(121), SITE(116453)), Value((0.36 + (0.28 * num(call(r_78218, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_225, undefined, t175156, uint32_t(3)); }); (num(t175157) - num(get(c2_78216, NM(123), SITE(116454)))); })), TX(1811)}; call(fuel2_78221, undefined, t175155, uint32_t(2)); });
return t_78231;
}
// function 90045
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78236 = c[0]; Value k_78237 = c[1]; 
return add(q2_78236, get(element(G.HALL_2852, k_78237), NM(60), SITE(116455)));
}
// function 91367
Value w12938(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_79049 = c.fn->held_()[0]; const double k_79053 = num(c.fn->held_()[1]); const Value seed2_79050 = c.fn->held_()[2]; const double b_79052 = num(c.fn->held_()[3]);  Value e_79054 = c[0]; Value j_79055 = c[1]; 
return ({ const Value t176919 = ({ const Value t176915 = get(sq_79049, NM(456), SITE(117400)); ({ const Value t176916[] = {Value(function(w12939, "", 1, {e_79054}, 2))}; invoke(t176915, NM(55), SITE(117401), t176916, uint32_t(1)); }); }); !truthy(t176919) ? t176919 : Value((k_79053 == ({ double t176918 = ((num(j_79055) * 20.0) + 5.0); (t176918 + (2.0 * std::floor((5.0 * num(({ const Value t176917[] = {seed2_79050, add(Value(7460.0), j_79055), Value(b_79052)}; call(G.hash_228, undefined, t176917, uint32_t(3)); })))))); }))); });
}
// b 92225
Value w12996(const Call& c) { (void)c;      
return Value(100000000.0);
}
// nextAir 93961
Value w13053(const Call& c) { (void)c;     Value K_79406 = c[0]; Value q2_79407 = c[1]; 
return ({ const Value t177605 = q2_79407; Value t177604 = get(t177605, NM(514), SITE(117815)); if (t177604.none()) { t177604 = ({ const Value t177606 = Value(function(w13054, "", 0, {q2_79407, K_79406}, 2)); call(t177606, undefined, nullptr, uint32_t(0)); }); set(t177605, NM(514), t177604, SITE(117816)); } t177604; });
}
// veil2 95489
Value w13152(const Call& c) { (void)c;     Value K_79963 = c[0]; 
(void)f3324(K_79963);
(void)f3400(K_79963);
return undefined;
}
// shade7 96686
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value K_80549 = c[0]; Value t180517 = c[1]; if (t180517.undef()) t180517 = Value(0.3); Value a2_80550 = t180517; 
return ({ const Value t180518 = K_80549; ({ const Value t180519[] = {G.BLACK20_3140, a2_80550}; invoke(t180518, NM(248), SITE(119530), t180519, uint32_t(2)); }); });
}
// high2 96974
Value w13309(const Call& c) { Globals& G = *now_; (void)c;     Value r_80825 = c[0]; 
(void)(r_80825 = Value(std::fabs(num(r_80825))));
{ double i_80826 = 1.0;
for (; ({ double t181002 = i_80826; less(Value(t181002), lengthOf(G.FUJI_3199, SITE(119708)), 0); }); (i_80826 = (i_80826 + 1.0))) {
if (({ Value t181004 = r_80825; less(t181004, element(({ Value t181003 = G.FUJI_3199; element(t181003, i_80826); }), 0.0), 0); })) {
{
const Value t181006 = listOf(({ Value t181005 = G.FUJI_3199; element(t181005, (i_80826 - 1.0)); })); Value a2_80827 = element(t181006, 0.0); Value h4_80828 = element(t181006, 1.0); const Value t181008 = listOf(({ Value t181007 = G.FUJI_3199; element(t181007, i_80826); })); Value b_80829 = element(t181008, 0.0); Value g_80830 = element(t181008, 1.0);
return ({ const Value t181009[] = {h4_80828, g_80830, Value(({ double t181010 = (num(r_80825) - num(a2_80827)); (t181010 / (num(b_80829) - num(a2_80827))); }))}; call(G.mix3_225, undefined, t181009, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// X 99841
double f13416(double x_81453, double k_81451) { 
return (x_81453 * k_81451);
}
// mat5 102018
Value f13635(Value q2_82920, Value K_82911, Value T5_82914) { 
return ({ const Value t186470 = K_82911; ({ const Value t186471[] = {({ const Value t186472 = T5_82914; ({ const Value t186473[] = {q2_82920}; invoke(t186472, NM(663), SITE(122655), t186473, uint32_t(1)); }); })}; invoke(t186470, NM(248), SITE(122656), t186471, uint32_t(1)); }); });
}
// white 102239
Value w13650(const Call& c) { (void)c;     Value e_82950 = c[0]; 
return Value(less(get(e_82950, NM(347), SITE(122677)), Value(0.4), 1));
}
// function 103428
Value w13753(const Call& c) { (void)c;     Value o_83374 = c[0]; 
return o_83374;
}
// G_ 104427
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83491 = c[0]; Value K_83492 = c[1]; 
return ({ const Value t187317 = K_83492; Value t187316 = get(t187317, NM(441), SITE(123289)); if (t187316.none()) { t187316 = (less(get(K_83492, NM(152), SITE(123292)), Value(0.003), 1) ? ({ const Value t187318[] = {({ const Value t187319[] = {sc_83491, K_83492}; call(G.A__3460, undefined, t187319, uint32_t(2)); }), ({ const Value t187320[] = {sc_83491, K_83492}; call(G.R__3461, undefined, t187320, uint32_t(2)); }), get(K_83492, NM(152), SITE(123291))}; call(G.mixc6_3447, undefined, t187318, uint32_t(3)); }) : ({ const Value t187321[] = {sc_83491, K_83492}; call(G.A__3460, undefined, t187321, uint32_t(2)); })); set(t187317, NM(441), t187316, SITE(123290)); } t187316; });
}
// peak3 104755
Value f13811(Value p_83615, Value q2_83616, Value r_83617, Value c2_83618, Value L3_83596) { 
return ({ const Value t187503 = L3_83596; ({ const Value t187504[] = {p_83615, q2_83616, r_83617, r_83617, c2_83618, Value(3.0)}; invoke(t187503, NM(1650), SITE(123354), t187504, uint32_t(6)); }); });
}
// ladder 107136
Value w13987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84805 = c[0]; Value d_84806 = c[1]; Value h4_84807 = c[2]; Value t189457 = c[3]; if (t189457.undef()) t189457 = add(d_84806, Value(0.7)); Value D10_84808 = t189457; 
for (Walk t189458(listed({Value(0.0), Value(0.42)})); t189458.next();) { Value e_84809 = t189458.now();
(void)({ const Value t189459 = self; ({ const Value t189460[] = {add(X_84805, e_84809), Value(0.0), d_84806, add(add(X_84805, e_84809), Value(0.12)), h4_84807, D10_84808, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t189459, NM(603), SITE(124407), t189460, uint32_t(8)); }); });
}
{ double i_84810 = 1.0;
for (; ({ double t189462 = i_84810; (t189462 < (num(h4_84807) / 0.32)); }); (i_84810 = (i_84810 + 1.0))) {
{
double u_84811 = ((i_84810 * 0.32) / num(h4_84807));
(void)({ const Value t189463 = self; ({ const Value t189464[] = {add(X_84805, Value((u_84811 * 0.12))), Value((i_84810 * 0.32)), Value((num(add(d_84806, Value(((num(D10_84808) - num(d_84806)) * u_84811)))) - 0.02)), add(add(X_84805, Value(0.42)), Value((u_84811 * 0.12))), Value((i_84810 * 0.32)), Value((num(add(d_84806, Value(((num(D10_84808) - num(d_84806)) * u_84811)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t189463, NM(603), SITE(124408), t189464, uint32_t(8)); }); });
}
} }
return undefined;
}
// tea 107156
Value w13989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84819 = c[0]; Value d_84820 = c[1]; Value c2_84821 = c[2]; 
(void)({ const Value t189481 = self; ({ const Value t189482[] = {X_84819, d_84820, Value(2.6), c2_84821, made(SHAPE(1990), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t189481, NM(1737), SITE(124416), t189482, uint32_t(5)); }); });
(void)({ const Value t189483 = self; ({ const Value t189484[] = {add(X_84819, Value(0.6)), Value(1.18), Value(0.2), add(d_84820, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t189483, NM(246), SITE(124417), t189484, uint32_t(5)); }); });
(void)({ const Value t189485 = self; ({ const Value t189486[] = {add(X_84819, Value(0.78)), Value(1.2), add(d_84820, Value(0.16)), add(X_84819, Value(0.98)), Value(1.32), add(d_84820, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t189485, NM(603), SITE(124418), t189486, uint32_t(8)); }); });
{ double i_84822 = 0.0;
for (; (i_84822 < 4.0); (i_84822 = (i_84822 + 1.0))) {
(void)({ const Value t189488 = self; ({ const Value t189489[] = {({ Value t189490 = add(X_84819, Value(1.4)); add(t189490, Value((i_84822 * 0.16))); }), ({ Value t189491 = add(X_84819, Value(1.5)); add(t189491, Value((i_84822 * 0.16))); }), Value(0.97), Value(1.1), add(d_84820, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t189488, NM(356), SITE(124419), t189489, uint32_t(6)); }); });
} }
(void)({ const Value t189492 = get(self, NM(1806), SITE(124420)); ({ const Value t189493[] = {made(SHAPE(1989), {add(X_84819, Value(0.62)), add(d_84820, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t189492, NM(2), SITE(124421), t189493, uint32_t(1)); }); });
return undefined;
}
// function 109670
Value w14169(const Call& c) { (void)c;   const Value s2_85762 = c.fn->held_()[0];  Value h4_85765 = c[0]; 
return Value((less(s2_85762, add(get(h4_85765, NM(120), SITE(125812)), Value(3.0)), 1) && less(s2_85762, Value((num(get(h4_85765, NM(121), SITE(125813))) - 1.0)), 0)));
}
// function 110241
Value w14300(const Call& c) { (void)c;     Value v_86508 = c[0]; 
return Value((num(v_86508) / 255.0));
}
// function 110274
Value w14308(const Call& c) { (void)c;   const Value h4_86524 = c.fn->held_()[0];  Value s2_86542 = c[0]; 
return Value((less(s2_86542, add(get(h4_86524, NM(120), SITE(126460)), Value(12.0)), 1) && less(s2_86542, Value((num(get(h4_86524, NM(121), SITE(126461))) - 12.0)), 0)));
}
// o 110289
Value w14315(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q4_86566 = c.fn->held_()[0]; const Value z_86568 = c.fn->held_()[1];  Value f3_86582 = c[0]; 
return ({ const Value t193121 = self; ({ const Value t193122[] = {get(Q4_86566, NM(109), SITE(126489)), f3_86582, z_86568}; invoke(t193121, NM(410), SITE(126490), t193122, uint32_t(3)); }); });
}
// P15 110429
Value f14375(double e_86835, double r_86836, double u_86837, Value pt_86830, Value f3_86831, Value o_86832, Value Q4_86820, Value wd_86824) { 
Value p_86838 = ({ const Value t193378[] = {f3_86831, add(add(o_86832, Value((num(get(Q4_86820, NM(109), SITE(126661))) * 9.0))), Value(((std::sin(e_86835) * r_86836) * 24.0))), Value(u_86837)}; call(pt_86830, undefined, t193378, uint32_t(3)); }); double d_86839 = (((std::cos(e_86835) * r_86836) * num(wd_86824)) * 1.15);
return listed({({ Value t193379 = element(p_86838, 0.0); add(t193379, Value((num(get(f3_86831, NM(140), SITE(126662))) * d_86839))); }), element(p_86838, 1.0), Value(({ Value t193380 = element(p_86838, 2.0); (num(t193380) - (num(get(f3_86831, NM(154), SITE(126663))) * d_86839)); }))});
}
// put 110699
Value w14403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_86963 = c[0]; 
const Value t193663 = get(self, NM(1324), SITE(126981)); needObject(t193663); Value c2_86964 = get(t193663, NM(154), SITE(126982)); Value c22_86965 = get(t193663, NM(1715), SITE(126983)); Value gl_86966 = get(t193663, NM(327), SITE(126984));
Value n3_86968 = (equal(get(d_86963, NM(277), SITE(126986)), Value(false)) ? Value(0.0) : get(self, NM(140), SITE(126985)));
if (less(n3_86968, Value(0.99), 1)) {
(void)f14404(c2_86964, 1.0, d_86963);
} else {
{
(void)f14404(c2_86964, 0.0, d_86963);
if (less(n3_86968, Value(0.01), 1)) {
{
(void)f14404(c22_86965, 1.0, d_86963);
(void)({ const Value t193664 = c2_86964; ({ const Value t193665[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193664, NM(1069), SITE(126987), t193665, uint32_t(6)); }); });
(void)({ const Value t193666 = n3_86968; set(c2_86964, NM(45), t193666, SITE(126988)); t193666; });
(void)({ const Value t193667 = c2_86964; ({ const Value t193668[] = {get(c22_86965, NM(1523), SITE(126989)), Value(0.0), Value(0.0)}; invoke(t193667, NM(46), SITE(126990), t193668, uint32_t(3)); }); });
(void)({ const double t193669 = 1.0; set(c2_86964, NM(45), Value(t193669), SITE(126991)); t193669; });
}
}
}
}
if (truthy(({ const Value t193670 = G.GLOWS_3662; ({ const Value t193671[] = {get(d_86963, NM(208), SITE(126992))}; invoke(t193670, NM(225), SITE(126993), t193671, uint32_t(1)); }); }))) {
{
double e_86971 = ({ double t193672 = (4.0 * num(get(d_86963, NM(581), SITE(126994)))); Jmin(t193672, (num(get(d_86963, NM(799), SITE(126995))) * 0.2)); }); double f3_86972 = ({ double t193673 = (4.0 * num(get(d_86963, NM(581), SITE(126996)))); Jmin(t193673, (num(get(d_86963, NM(215), SITE(126997))) * 0.3)); });
(void)({ const Value t193674 = c2_86964; ({ const Value t193675[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193674, NM(1069), SITE(126998), t193675, uint32_t(6)); }); });
(void)({ const Value t193676 = TX(1917); set(c2_86964, NM(235), t193676, SITE(126999)); t193676; });
Value g_86973 = ({ const Value t193677 = c2_86964; ({ const Value t193678[] = {Value(0.0), Value(0.0), get(d_86963, NM(799), SITE(127000)), Value(0.0)}; invoke(t193677, NM(280), SITE(127001), t193678, uint32_t(4)); }); });
for (Walk t193679(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_86971 / num(get(d_86963, NM(799), SITE(127002))))), Value(1.0)}), listed({Value((1.0 - (e_86971 / num(get(d_86963, NM(799), SITE(127003)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t193679.next();) { const Value t193680 = listOf(t193679.now()); Value u_86975 = element(t193680, 0.0); Value v_86976 = element(t193680, 1.0);
(void)({ const Value t193681 = g_86973; ({ const Value t193682[] = {u_86975, glue({TX(5144), v_86976, TX(21)})}; invoke(t193681, NM(43), SITE(127004), t193682, uint32_t(2)); }); });
}
(void)({ const Value t193683 = g_86973; set(c2_86964, NM(25), t193683, SITE(127005)); t193683; });
(void)({ const Value t193684 = c2_86964; ({ const Value t193685[] = {Value(0.0), Value(0.0), get(d_86963, NM(799), SITE(127006)), get(d_86963, NM(215), SITE(127007))}; invoke(t193684, NM(44), SITE(127008), t193685, uint32_t(4)); }); });
bool up6_86974 = !equal(get(d_86963, NM(56), SITE(127009)), TX(2188));
(void)(g_86973 = ({ const Value t193686 = c2_86964; ({ const Value t193687[] = {Value(0.0), (up6_86974 ? Value(0.0) : get(d_86963, NM(215), SITE(127010))), Value(0.0), (up6_86974 ? get(d_86963, NM(215), SITE(127011)) : Value(0.0))}; invoke(t193686, NM(280), SITE(127012), t193687, uint32_t(4)); }); }));
for (Walk t193688(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_86972 / num(get(d_86963, NM(215), SITE(127013))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t193688.next();) { const Value t193689 = listOf(t193688.now()); Value u_86977 = element(t193689, 0.0); Value v_86978 = element(t193689, 1.0);
(void)({ const Value t193690 = g_86973; ({ const Value t193691[] = {u_86977, glue({TX(5144), v_86978, TX(21)})}; invoke(t193690, NM(43), SITE(127014), t193691, uint32_t(2)); }); });
}
(void)({ const Value t193692 = g_86973; set(c2_86964, NM(25), t193692, SITE(127015)); t193692; });
(void)({ const Value t193693 = c2_86964; ({ const Value t193694[] = {Value(0.0), Value(0.0), get(d_86963, NM(799), SITE(127016)), get(d_86963, NM(215), SITE(127017))}; invoke(t193693, NM(44), SITE(127018), t193694, uint32_t(4)); }); });
}
}
(void)({ const Value t193695 = gl_86966; ({ const Value t193696[] = {get(self, NM(147), SITE(127019)), get(c2_86964, NM(1523), SITE(127020)), get(d_86963, NM(7), SITE(127021)), get(d_86963, NM(8), SITE(127022)), Value(false)}; invoke(t193695, NM(176), SITE(127023), t193696, uint32_t(5)); }); });
return undefined;
}
// one5 112955
Value w14534(const Call& c) { (void)c;     Value k_87460 = c[0]; Value wait_87461 = c[1]; Value v_87462 = c[2]; Value t194555 = c[3]; if (t194555.undef()) t194555 = Value(object()); Value o_87463 = t194555; 
return ({ Obj* t194556 = object(4); t194556->put(NM(158), k_87460); t194556->put(NM(881), wait_87461); t194556->put(NM(182), v_87462); copyInto(t194556, o_87463); Value{t194556}; });
}
// function 113059
Value w14543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_87490 = c.fn->held_()[0]; const Value l_87488 = c.fn->held_()[1];  Value q2_87495 = c[0]; Value i_87496 = c[1]; 
Value m3_87497 = ({ const Value t194711 = self; ({ const Value t194712[] = {q2_87495}; invoke(t194711, NM(499), SITE(127739), t194712, uint32_t(1)); }); }); bool moves_87498 = (less(m3_87497, Value(0.0), 1) && less(m3_87497, Value(G.WAY3_3765), 0));
double u_87499 = (1.0 - ({ Value t194716 = ({ const Value t194713[] = {m3_87497, Value(0.2), Value((G.OUT3_3759 - 0.5))}; call(G.ease_227, undefined, t194713, uint32_t(3)); }); (num(t194716) * (1.0 - num(({ const Value t194714[] = {m3_87497, Value((({ double t194715 = G.WAY3_3765; (t194715 - G.OUT3_3759); }) + 0.5)), Value((G.WAY3_3765 - 0.2))}; call(G.ease_227, undefined, t194714, uint32_t(3)); })))); })); Value sd_87500 = (less(m3_87497, Value((G.WAY3_3765 / 2.0)), 0) ? get(A3_87490, NM(125), SITE(127740)) : Value((-num(get(A3_87490, NM(125), SITE(127741)))))); Value so_87501 = (less(sd_87500, Value(0.0), 1) ? ({ double t194717 = G.ER_3757; add(Value(t194717), element(get(q2_87495, NM(77), SITE(127742)), 1.0)); }) : Value(({ double t194718 = G.EL_3756; (t194718 - num(element(get(q2_87495, NM(77), SITE(127743)), 1.0))); })));
(void)({ const Value t194719 = l_87488; ({ const Value t194720[] = {({ Obj* t194721 = object(8); copyInto(t194721, q2_87495); t194721->put(NM(49), ({ const Value t194722 = get(q2_87495, NM(49), SITE(127744)); !t194722.none() ? t194722 : i_87496; })); t194721->put(NM(108), ({ const Value t194723[] = {Value(({ double t194727 = ({ Value t194726 = ({ Value t194725 = get(self, NM(53), SITE(127745)); add(t194725, ({ const Value t194724 = get(q2_87495, NM(252), SITE(127746)); truthy(t194724) ? t194724 : Value(0.0); })); }); (num(t194726) - (num(i_87496) * 0.5)); }); (t194727 + (num(m3_87497) * 0.06)); })), ({ Value t194728 = get(self, NM(53), SITE(127747)); add(t194728, element(get(q2_87495, NM(77), SITE(127748)), 0.0)); }), Value(u_87499)}; call(G.mix3_225, undefined, t194723, uint32_t(3)); })); t194721->put(NM(137), ({ const Value t194729[] = {({ const Value t194730 = self; ({ const Value t194731[] = {q2_87495}; invoke(t194730, NM(2066), SITE(127749), t194731, uint32_t(1)); }); }), so_87501, Value(u_87499)}; call(G.mix3_225, undefined, t194729, uint32_t(3)); })); t194721->put(NM(945), Value((-num(get(A3_87490, NM(125), SITE(127750)))))); t194721->put(NM(136), (moves_87498 ? Value((({ double t194733 = (num(m3_87497) * 2.0); (t194733 / num(({ const Value t194732[] = {get(q2_87495, NM(158), SITE(127751))}; call(G.stride_3766, undefined, t194732, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t194721->put(NM(351), Value((({ Value t194734 = get(q2_87495, NM(182), SITE(127752)); (num(t194734) * (1.0 + (0.35 * num(get(A3_87490, NM(1050), SITE(127753)))))); }) > 2.4))); t194721->put(NM(70), get(q2_87495, NM(3217), SITE(127754))); Value{t194721}; })}; invoke(t194719, NM(2), SITE(127755), t194720, uint32_t(1)); }); });
return undefined;
}
// inBri 114786
Value f14658(Value s2_88059, Value bri_88033) { 
return ({ const Value t196056 = bri_88033; ({ const Value t196057[] = {Value(function(w14659, "", 1, {s2_88059}, 2))}; invoke(t196056, NM(370), SITE(128912), t196057, uint32_t(1)); }); });
}
// function 114786
Value w14659(const Call& c) { (void)c;   const Value s2_88059 = c.fn->held_()[0];  Value i_88060 = c[0]; 
return Value((less(s2_88059, get(i_88060, NM(77), SITE(128913)), 1) && less(s2_88059, get(i_88060, NM(75), SITE(128914)), 0)));
}
// function 115333
Value w14772(const Call& c) { (void)c;   const Value i_88531 = c.fn->held_()[0]; const Value s2_88532 = c.fn->held_()[1]; const Value f3_88534 = c.fn->held_()[2];  Value o_88536 = c[0]; 
return Value(((!equal(o_88536, i_88531) && less(get(o_88536, NM(77), SITE(129648)), Value(Jmax(num(s2_88532), num(f3_88534))), 0)) && less(get(o_88536, NM(75), SITE(129649)), Value(Jmin(num(s2_88532), num(f3_88534))), 1)));
}
// work 115615
Value w14820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88876 = c[0]; Value most_88877 = c[1]; Value t197399 = c[2]; if (t197399.undef()) t197399 = Value(7.0); Value budget_88878 = t197399; Value t197400 = c[3]; if (t197400.undef()) t197400 = Value(0.0); Value lead_88879 = t197400; 
Value t0_88880 = ({ const Value t197401 = global(NM(1058), SITE(130133)); invoke(t197401, NM(966), SITE(130134), nullptr, uint32_t(0)); });
Value n3_88881 = ({ const Value t197402 = get(self, NM(146), SITE(130135)); ({ const Value t197403[] = {Value(8.0)}; invoke(t197402, NM(1443), SITE(130136), t197403, uint32_t(1)); }); });
if (truthy(get(self, NM(340), SITE(130137)))) {
{
(void)(n3_88881 = ({ Value t197406 = n3_88881; add(t197406, ({ const Value t197404 = get(self, NM(340), SITE(130138)); ({ const Value t197405[] = {self, s2_88876, Value((num(budget_88878) * 0.7))}; invoke(t197404, NM(1216), SITE(130139), t197405, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t197407 = global(NM(1058), SITE(130140)); invoke(t197407, NM(966), SITE(130141), nullptr, uint32_t(0)); })) - num(t0_88880))), budget_88878, 1)) {
return n3_88881;
}
}
}
for (Walk t197408(({ const Value t197409 = get(self, NM(212), SITE(130142)); invoke(t197409, NM(1319), SITE(130143), nullptr, uint32_t(0)); })); t197408.next();) { Value q2_88883 = t197408.now();
if ((((!truthy(get(q2_88883, NM(2324), SITE(130144))) && !truthy(({ const Value t197411 = get(get(self, NM(4), SITE(130145)), NM(117), SITE(130146)); !truthy(t197411) ? t197411 : ({ const Value t197410[] = {get(self, NM(4), SITE(130147)), add(get(q2_88883, NM(77), SITE(130148)), Value(50.0))}; call(G.near11_3785, undefined, t197410, uint32_t(2)); }); }))) && ({ Value t197413 = ({ Value t197412 = get(q2_88883, NM(77), SITE(130149)); add(t197412, Value(G.PIECE_3829)); }); less(t197413, Value(((num(s2_88876) - 10.0) + Jmin(0.0, num(lead_88879)))), 1); })) && ((num(get(q2_88883, NM(77), SITE(130150))) - num(s2_88876)) < (330.0 + Jmax(0.0, num(lead_88879)))))) {
{
(void)({ const bool t197414 = true; set(q2_88883, NM(2324), Value(t197414), SITE(130151)); t197414; });
(void)({ const Value t197415 = get(self, NM(859), SITE(130152)); ({ const Value t197416[] = {self, q2_88883, G.NEARD_3841, made(SHAPE(2072), {({ const Value t197419 = ({ const Value t197417 = get(q2_88883, NM(74), SITE(130153)); ({ const Value t197418[] = {Value(function(w14821, "", 1, {}, 2))}; invoke(t197417, NM(52), SITE(130154), t197418, uint32_t(1)); }); }); ({ const Value t197420[] = {(truthy(get(self, NM(340), SITE(130159))) ? ({ const Value t197421 = get(self, NM(340), SITE(130155)); ({ const Value t197422[] = {get(q2_88883, NM(77), SITE(130156)), add(get(q2_88883, NM(77), SITE(130157)), Value(100.0))}; invoke(t197421, NM(2324), SITE(130158), t197422, uint32_t(2)); }); }) : Value(array()))}; invoke(t197419, NM(402), SITE(130160), t197420, uint32_t(1)); }); }), ({ const Value t197423 = get(q2_88883, NM(74), SITE(130161)); ({ const Value t197424[] = {Value(function(w14822, "", 1, {}, 2))}; invoke(t197423, NM(52), SITE(130162), t197424, uint32_t(1)); }); }), ({ const Value t197425 = get(q2_88883, NM(74), SITE(130163)); ({ const Value t197426[] = {Value(function(w14823, "", 1, {}, 2))}; invoke(t197425, NM(52), SITE(130164), t197426, uint32_t(1)); }); })})}; invoke(t197415, NM(1059), SITE(130165), t197416, uint32_t(4)); }); });
if ((less((n3_88881 = Value((num(n3_88881) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t197427 = global(NM(1058), SITE(130166)); invoke(t197427, NM(966), SITE(130167), nullptr, uint32_t(0)); })) - num(t0_88880))), budget_88878, 1))) {
return n3_88881;
}
}
}
}
Value all6_88882 = Value(array());
for (Walk t197428(({ const Value t197429 = get(self, NM(212), SITE(130168)); invoke(t197429, NM(1319), SITE(130169), nullptr, uint32_t(0)); })); t197428.next();) { Value q2_88887 = t197428.now();
for (Walk t197430(get(q2_88887, NM(456), SITE(130170))); t197430.next();) { Value i_88888 = t197430.now();
{
if (truthy(get(i_88888, NM(1777), SITE(130171)))) {
continue;
}
double d_88889 = (num(get(i_88888, NM(108), SITE(130172))) - num(s2_88876)); Value want_88890 = (truthy(({ Value t197433; t197433 = ({ const Value t197434 = get(i_88888, NM(1717), SITE(130176)); if (t197434.none()) goto L197432; get(t197434, NM(2858), SITE(130177)); }); L197432: t197433; })) ? get(i_88888, NM(438), SITE(130173)) : ({ const Value t197431[] = {Value(Jmax(num((equal(get(i_88888, NM(56), SITE(130175)), TX(702)) ? get(i_88888, NM(133), SITE(130174)) : Value(0.0))), (d_88889 - Jmax(0.0, num(lead_88879)))))}; call(G.levelAt_3839, undefined, t197431, uint32_t(1)); }));
if (truthy(({ const bool t197438 = (d_88889 < Jmin((-60.0), num(lead_88879))); t197438 ? Value(t197438) : ({ const Value t197437 = ({ const Value t197435 = get(i_88888, NM(885), SITE(130178)); !truthy(t197435) ? t197435 : Value(less(get(i_88888, NM(438), SITE(130179)), want_88890, 3)); }); !truthy(t197437) ? t197437 : Value(!truthy(({ const Value t197436 = get(i_88888, NM(81), SITE(130180)); !truthy(t197436) ? t197436 : Value((d_88889 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t197439 = all6_88882; ({ const Value t197440[] = {listed({Value(({ double t197443 = (truthy(get(i_88888, NM(885), SITE(130183))) ? (less(get(i_88888, NM(438), SITE(130181)), want_88890, 0) ? 300.0 : 2500.0) : ({ double t197441 = (equal(get(i_88888, NM(56), SITE(130182)), TX(8921)) ? 60.0 : 0.0); (t197441 + (((d_88889 < 0.0) && less(lead_88879, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t197443 + (std::fabs(d_88889) * (truthy(({ const Value t197442 = get(i_88888, NM(885), SITE(130184)); !truthy(t197442) ? t197442 : Value(less(get(i_88888, NM(438), SITE(130185)), want_88890, 0)); })) ? 0.5 : 1.0))); })), i_88888, q2_88887, (truthy(get(i_88888, NM(885), SITE(130187))) ? Value(Jmax(num(want_88890), num(get(i_88888, NM(438), SITE(130186))))) : want_88890)})}; invoke(t197439, NM(2), SITE(130188), t197440, uint32_t(1)); }); });
}
}
}
(void)({ const Value t197444 = all6_88882; ({ const Value t197445[] = {Value(function(w14824, "", 2, {}, 2))}; invoke(t197444, NM(67), SITE(130189), t197445, uint32_t(1)); }); });
for (Walk t197446(all6_88882); t197446.next();) { const Value t197447 = listOf(t197446.now()); Value i_88893 = element(t197447, 1.0); Value q2_88894 = element(t197447, 2.0); Value l_88895 = element(t197447, 3.0);
{
if ((less(n3_88881, most_88877, 3) || less(Value((num(({ const Value t197448 = global(NM(1058), SITE(130190)); invoke(t197448, NM(966), SITE(130191), nullptr, uint32_t(0)); })) - num(t0_88880))), budget_88878, 1))) {
break;
}
(void)({ const Value t197449 = self; ({ const Value t197450[] = {i_88893, q2_88894, l_88895}; invoke(t197449, NM(1365), SITE(130192), t197450, uint32_t(3)); }); });
(n3_88881 = Value((num(n3_88881) + 1.0)));
}
}
(void)({ const double t197452 = Jmax(0.0, ({ Value t197451 = lengthOf(all6_88882, SITE(130193)); (num(t197451) - num(n3_88881)); })); set(self, NM(1612), Value(t197452), SITE(130194)); t197452; });
return n3_88881;
}
// function 115650
Value w14827(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_88899 = c.fn->held_()[0];  Value x_88914 = c[0]; 
return Value(({ Value t197853 = ({ const Value t197849 = get(self, NM(3150), SITE(130739)); ({ const Value t197850[] = {add(get(i_88899, NM(1820), SITE(130740)), x_88914), get(i_88899, NM(133), SITE(130741))}; invoke(t197849, NM(53), SITE(130742), t197850, uint32_t(2)); }); }); (num(t197853) - num(({ const Value t197851 = get(self, NM(3150), SITE(130743)); ({ const Value t197852[] = {get(i_88899, NM(1820), SITE(130744)), get(i_88899, NM(133), SITE(130745))}; invoke(t197851, NM(53), SITE(130746), t197852, uint32_t(2)); }); }))); }));
}
// at15 115930
Value w14853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_89037 = num(c.fn->held_()[0]); const Value i_89034 = c.fn->held_()[1]; const Value c2_89036 = c.fn->held_()[2]; const Value out10_89035 = c.fn->held_()[3]; const bool wet7_89039 = truthy(c.fn->held_()[4]);  Value e_89044 = c[0]; 
double u_89045 = (num(e_89044) / n3_89037); double X_89046 = ({ Value t197974 = get(i_89034, NM(108), SITE(130936)); (num(t197974) - ({ Value t197973 = get(i_89034, NM(109), SITE(130937)); (num(t197973) * num(({ const Value t197972[] = {get(c2_89036, NM(237), SITE(130938)), get(c2_89036, NM(238), SITE(130939)), Value(u_89045)}; call(G.mix3_225, undefined, t197972, uint32_t(3)); }))); })); }); Value p_89047 = ({ const Value t197975 = self; ({ const Value t197976[] = {Value(X_89046), out10_89035}; invoke(t197975, NM(188), SITE(130940), t197976, uint32_t(2)); }); }); Value edge5_89048 = (less(get(i_89034, NM(109), SITE(130943)), Value(0.0), 0) ? get(p_89047, NM(1688), SITE(130941)) : get(p_89047, NM(1689), SITE(130942))); double lat2_89049 = ({ Value t197978 = get(i_89034, NM(109), SITE(130944)); (num(t197978) * ({ double t197977 = std::fabs(num(get(i_89034, NM(410), SITE(130945)))); Jmax(t197977, num(add(edge5_89048, Value(12.0)))); })); }); Value o_89050 = ({ const Value t197979[] = {p_89047, Value(lat2_89049)}; call(G.bow2_3387, undefined, t197979, uint32_t(2)); }); Value h4_89051 = (wet7_89039 ? Value(1000000000.0) : ({ const Value t197980 = self; ({ const Value t197981[] = {p_89047, get(i_89034, NM(109), SITE(130946)), Value(std::fabs(lat2_89049)), Value(X_89046)}; invoke(t197980, NM(1194), SITE(130947), t197981, uint32_t(4)); }); }));
return made(SHAPE(2083), {({ Value t197982 = get(p_89047, NM(7), SITE(130948)); add(t197982, Value((num(get(p_89047, NM(154), SITE(130949))) * num(o_89050)))); }), ({ Value t197983 = get(p_89047, NM(133), SITE(130950)); add(t197983, Value((num(get(p_89047, NM(140), SITE(130951))) * num(o_89050)))); }), Value(u_89045), Value(Jmax((-40.0), Jmin(0.0, ({ double t197985 = ({ double t197984 = (num(h4_89051) - 0.6); (t197984 - num(get(i_89034, NM(203), SITE(130952)))); }); (t197985 - num(get(c2_89036, NM(239), SITE(130953)))); }))))});
}
// size 116438
Value w14912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_89505 = c[0]; Value h4_89506 = c[1]; Value f3_89507 = c[2]; Value dpr2_89508 = c[3]; 
Value f1_89509 = ({ const Value t198847 = get(self, NM(113), SITE(131845)); truthy(t198847) ? t198847 : Value((less(w_89505, h4_89506, 1) ? (num(h4_89506) * 0.86) : (num(w_89505) * 0.76))); }); double wide4_89510 = Jmin(num(f3_89507), (num(f1_89509) * 0.85)); double up6_89511 = (((G.TOP7_3864 * num(h4_89506)) / wide4_89510) + 0.27); double half5_89512 = ({ double t198848 = std::atan(((num(w_89505) / 2.0) / wide4_89510)); (t198848 + G.EDGE3_3869); }); double B13_89513 = ((2.0 * half5_89512) * num(f1_89509)); double A3_89514 = ((up6_89511 + G.DOWN_3863) * num(f1_89509)); double q2_89515 = Jmin(Jmin(Jmin(num(dpr2_89508), 2.0), (2048.0 / B13_89513)), std::sqrt((2700000.0 / (A3_89514 * B13_89513)))); double W9_89516 = Jround((B13_89513 * q2_89515)); double H6_89517 = Jround((A3_89514 * q2_89515)); double F6_89518 = (num(f1_89509) * q2_89515);
if (truthy(({ const Value t198854 = ({ const Value t198853 = ({ const Value t198850 = ({ const Value t198849 = get(self, NM(799), SITE(131846)); !truthy(t198849) ? t198849 : Value((std::fabs((num(get(self, NM(799), SITE(131847))) - W9_89516)) < (W9_89516 * 0.1))); }); !truthy(t198850) ? t198850 : Value((std::fabs((num(get(self, NM(298), SITE(131848))) - F6_89518)) < (F6_89518 * 0.2))); }); !truthy(t198853) ? t198853 : Value((({ double t198852 = ({ Value t198851 = get(self, NM(215), SITE(131849)); (num(t198851) / num(get(self, NM(298), SITE(131850)))); }); (t198852 - G.DOWN_3863); }) > (up6_89511 - 0.1))); }); !truthy(t198854) ? t198854 : Value(less(get(self, NM(215), SITE(131851)), Value((H6_89517 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t198855 = W9_89516; set(self, NM(799), Value(t198855), SITE(131852)); t198855; });
(void)({ const double t198856 = H6_89517; set(self, NM(215), Value(t198856), SITE(131853)); t198856; });
(void)({ const double t198857 = F6_89518; set(self, NM(298), Value(t198857), SITE(131854)); t198857; });
(void)({ const bool t198858 = true; set(self, NM(3281), Value(t198858), SITE(131855)); t198858; });
return undefined;
}
// move 116547
Value w14919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_89542 = c[0]; Value ds_89543 = c[1]; Value dt_89544 = c[2]; Value a2_89545 = c[3]; 
double z_89546 = Jmax(600.0, (num(get(e_89542, NM(133), SITE(132012))) - num(ds_89543))); Value d_89547 = ({ const Value t198992[] = {Value((num(get(e_89542, NM(1411), SITE(132013))) - num(a2_89545)))}; call(G.wrap_3865, undefined, t198992, uint32_t(1)); });
if ((std::fabs(num(d_89547)) < 1.45)) {
(void)({ const Value t198993 = e_89542; const Value t198995 = get(t198993, NM(1411), SITE(132014)); const Value t198996 = add(t198995, Value((num(d_89547) * ((num(get(e_89542, NM(133), SITE(132015))) / z_89546) - 1.0)))); set(t198993, NM(1411), t198996, SITE(132016)); t198996; });
}
(void)({ const Value t198997 = e_89542; const Value t198999 = get(t198997, NM(1411), SITE(132017)); const double t199000 = (num(t198999) - ((num(({ const Value t199004 = ({ Value t199002; t199002 = ({ const Value t199003 = get(self, NM(1282), SITE(132018)); if (t199003.none()) goto L199001; element(t199003, 0.0); }); L199001: t199002; }); truthy(t199004) ? t199004 : Value(0.0); })) * num(dt_89544)) / z_89546)); set(t198997, NM(1411), Value(t199000), SITE(132019)); t199000; });
(void)({ const double t199005 = z_89546; set(e_89542, NM(133), Value(t199005), SITE(132020)); t199005; });
(void)({ const Value t199006 = e_89542; const Value t199008 = get(t199006, NM(77), SITE(132021)); const Value t199009 = add(t199008, ds_89543); set(t199006, NM(77), t199009, SITE(132022)); t199009; });
return undefined;
}
// map 116621
Value f14924(Value e_89594, Value yaw_89573) { Globals& G = *now_; 
return listed({({ const Value t199232[] = {Value((num(yaw_89573) - num(get(e_89594, NM(120), SITE(132237)))))}; call(G.wrap_3865, undefined, t199232, uint32_t(1)); }), Value(0.0), Value(({ Value t199233 = get(e_89594, NM(298), SITE(132238)); (num(t199233) / num(get(e_89594, NM(799), SITE(132239)))); })), Value(({ Value t199234 = get(e_89594, NM(298), SITE(132240)); (num(t199234) / num(get(e_89594, NM(215), SITE(132241)))); }))});
}
// e 118059
Value f14994(Value s2_89864, Value q2_89859) { 
double l_89865 = ({ const double t199674 = ({ double t199673 = ({ Value t199671 = element(s2_89864, 0.0); (num(t199671) - num(element(q2_89859, 0.0))); }); Jhypot(t199673, ({ Value t199672 = element(s2_89864, 1.0); (num(t199672) - num(element(q2_89859, 1.0))); })); }); truthy(t199674) ? t199674 : 1.0; }); double k_89866 = (Jmin(num(element(q2_89859, 2.0)), (l_89865 / 2.0)) / l_89865);
return listed({({ Value t199676 = element(q2_89859, 0.0); add(t199676, Value((({ Value t199675 = element(s2_89864, 0.0); (num(t199675) - num(element(q2_89859, 0.0))); }) * k_89866))); }), ({ Value t199678 = element(q2_89859, 1.0); add(t199678, Value((({ Value t199677 = element(s2_89864, 1.0); (num(t199677) - num(element(q2_89859, 1.0))); }) * k_89866))); })});
}
// over 118468
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89948 = c[0]; 
(void)({ const Value t199908 = P15_89948; ({ const Value t199909[] = {({ const Value t199910[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3900, undefined, t199910, uint32_t(5)); }), TX(2555)}; invoke(t199908, NM(121), SITE(132558), t199909, uint32_t(2)); }); });
return undefined;
}
// livery 118604
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89961 = c[0]; Value s2_89962 = c[1]; Value t200025 = c[2]; if (t200025.undef()) t200025 = get(get(P15_89961, NM(137), SITE(132591)), NM(591), SITE(132592)); Value k_89963 = t200025; 
return ({ const Value t200026[] = {P15_89961, ({ const Value t200027[] = {s2_89962}; call(G.shell2_3905, undefined, t200027, uint32_t(1)); }), Value(function(w15031, "", 0, {k_89963, P15_89961}, 2))}; call(G.inside10_3907, undefined, t200026, uint32_t(3)); });
}
// nose 118975
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90050 = c[0]; 
(void)({ const Value t200381 = P15_90050; ({ const Value t200382[] = {({ const Value t200383[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3902, undefined, t200383, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t200381, NM(251), SITE(132708), t200382, uint32_t(4)); }); });
(void)({ const Value t200384[] = {P15_90050, TX(9000), TX(9001)}; call(G.line5_3923, undefined, t200384, uint32_t(3)); });
(void)({ Value t200385 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4855(P15_90050, t200385, TX(12), made(SHAPE(2102), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t200386[] = {P15_90050, Value(92.0)}; call(G.vanface_3953, undefined, t200386, uint32_t(2)); });
Value d_90051 = ({ const Value t200387[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t200387, uint32_t(7)); });
(void)({ const Value t200388[] = {P15_90050, d_90051, Value(74.0), Value(97.0)}; call(G.hole2_3925, undefined, t200388, uint32_t(4)); });
(void)({ const Value t200389[] = {P15_90050, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3924, undefined, t200389, uint32_t(9)); });
(void)({ const Value t200390[] = {P15_90050, Value(36.0), Value(70.0), TX(2555), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7049, undefined, t200390, uint32_t(7)); });
(void)({ const Value t200391[] = {P15_90050, ({ const Value t200392[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3902, undefined, t200392, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3925, undefined, t200391, uint32_t(4)); });
(void)({ const Value t200393 = P15_90050; ({ const Value t200394[] = {({ const Value t200395[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3901, undefined, t200395, uint32_t(4)); }), TX(1477)}; invoke(t200393, NM(121), SITE(132709), t200394, uint32_t(2)); }); });
(void)({ const Value t200396[] = {P15_90050, Value(59.0), TX(2572)}; call(G.plate5_7050, undefined, t200396, uint32_t(3)); });
return undefined;
}
// lid 119264
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90103 = c[0]; 
(void)({ const Value t200718 = P15_90103; ({ const Value t200719[] = {({ const Value t200720[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3900, undefined, t200720, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t200718, NM(196), SITE(132794), t200719, uint32_t(3)); }); });
return undefined;
}
// rear 121833
Value w15279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90579 = c[0]; 
(void)({ const Value t203515[] = {P15_90579, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_4010, undefined, t203515, uint32_t(4)); });
(void)({ const Value t203516[] = {P15_90579, Value(42.0), Value(124.0)}; call(G.mirrorglass_4011, undefined, t203516, uint32_t(3)); });
(void)({ const Value t203517 = P15_90579; ({ const Value t203518[] = {({ const Value t203519[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3902, undefined, t203519, uint32_t(5)); }), G.SKY3_3910, Value(0.45)}; invoke(t203517, NM(196), SITE(133634), t203518, uint32_t(3)); }); });
(void)({ const Value t203520 = P15_90579; ({ const Value t203521[] = {({ const Value t203522[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3902, undefined, t203522, uint32_t(5)); }), Value(0.7), TX(2555), Value(0.7)}; invoke(t203520, NM(198), SITE(133635), t203521, uint32_t(4)); }); });
(void)({ const Value t203523[] = {P15_90579, Value(33.0), Value(18.0)}; call(G.tyre_4001, undefined, t203523, uint32_t(3)); });
(void)({ const Value t203524[] = {P15_90579, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4002}; call(G.arm_4005, undefined, t203524, uint32_t(5)); });
(void)({ const Value t203525[] = {P15_90579, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_4002}; call(G.leg_4004, undefined, t203525, uint32_t(5)); });
(void)({ const Value t203526[] = {P15_90579, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_4002}; call(G.trunk2_4006, undefined, t203526, uint32_t(6)); });
Value c2_90580 = ({ const Value t203527[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3900, undefined, t203527, uint32_t(5)); });
(void)({ const Value t203528 = P15_90579; ({ const Value t203529[] = {c2_90580, TX(1499)}; invoke(t203528, NM(121), SITE(133636), t203529, uint32_t(2)); }); });
(void)({ const Value t203530 = P15_90579; ({ const Value t203531[] = {c2_90580, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t203530, NM(1848), SITE(133637), t203531, uint32_t(4)); }); });
(void)({ const Value t203532 = P15_90579; ({ const Value t203533[] = {c2_90580, Value(0.6), TX(1477), Value(0.8)}; invoke(t203532, NM(1847), SITE(133638), t203533, uint32_t(4)); }); });
(void)({ const Value t203534 = P15_90579; ({ const Value t203535[] = {TX(9178), Value(0.7), TX(1477), Value(0.7)}; invoke(t203534, NM(1847), SITE(133639), t203535, uint32_t(4)); }); });
(void)({ const Value t203536 = P15_90579; ({ const Value t203537[] = {({ const Value t203538[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3900, undefined, t203538, uint32_t(5)); }), TX(2555)}; invoke(t203536, NM(121), SITE(133640), t203537, uint32_t(2)); }); });
(void)({ const Value t203539 = P15_90579; ({ const Value t203540[] = {({ const Value t203541[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3900, undefined, t203541, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t203539, NM(121), SITE(133641), t203540, uint32_t(3)); }); });
Value t_90581 = ({ const Value t203542[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3900, undefined, t203542, uint32_t(5)); });
(void)({ const Value t203543 = P15_90579; ({ const Value t203544[] = {t_90581, TX(1499)}; invoke(t203543, NM(196), SITE(133642), t203544, uint32_t(2)); }); });
(void)({ const Value t203545 = P15_90579; ({ const Value t203546[] = {t_90581, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.32)})})}; invoke(t203545, NM(251), SITE(133643), t203546, uint32_t(4)); }); });
(void)({ const Value t203547 = P15_90579; ({ const Value t203548[] = {t_90581, Value(0.6), TX(1477), Value(0.8)}; invoke(t203547, NM(198), SITE(133644), t203548, uint32_t(4)); }); });
(void)({ const Value t203549 = P15_90579; ({ const Value t203550[] = {TX(9179), Value(0.8), TX(1477), Value(0.7)}; invoke(t203549, NM(198), SITE(133645), t203550, uint32_t(4)); }); });
(void)({ const Value t203551 = P15_90579; ({ const Value t203552[] = {({ const Value t203553[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3900, undefined, t203553, uint32_t(5)); }), TX(2555)}; invoke(t203551, NM(196), SITE(133646), t203552, uint32_t(2)); }); });
(void)({ const Value t203554 = P15_90579; ({ const Value t203555[] = {({ const Value t203556[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3900, undefined, t203556, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t203554, NM(196), SITE(133647), t203555, uint32_t(3)); }); });
Value s2_90582 = ({ const Value t203557[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3899, undefined, t203557, uint32_t(4)); });
(void)({ const Value t203558 = P15_90579; ({ const Value t203559[] = {s2_90582, TX(1499)}; invoke(t203558, NM(196), SITE(133648), t203559, uint32_t(2)); }); });
(void)({ const Value t203560 = P15_90579; ({ const Value t203561[] = {s2_90582, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(1.0), G.SH_3908, Value(0.0)})})}; invoke(t203560, NM(251), SITE(133649), t203561, uint32_t(4)); }); });
(void)({ const Value t203562 = P15_90579; ({ const Value t203563[] = {TX(46), ({ const Value t203564[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3900, undefined, t203564, uint32_t(5)); })}; invoke(t203562, NM(272), SITE(133650), t203563, uint32_t(2)); }); });
(void)({ const Value t203565 = P15_90579; ({ const Value t203566[] = {TX(1905), ({ const Value t203567[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3901, undefined, t203567, uint32_t(4)); })}; invoke(t203565, NM(272), SITE(133651), t203566, uint32_t(2)); }); });
(void)({ const Value t203568 = P15_90579; ({ const Value t203569[] = {({ const Value t203570[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3899, undefined, t203570, uint32_t(4)); }), TX(2555)}; invoke(t203568, NM(196), SITE(133652), t203569, uint32_t(2)); }); });
(void)({ const Value t203571 = P15_90579; ({ const Value t203572[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t203571, NM(600), SITE(133653), t203572, uint32_t(4)); }); });
(void)({ const Value t203573 = P15_90579; ({ const Value t203574[] = {({ const Value t203575[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3901, undefined, t203575, uint32_t(4)); }), TX(2576)}; invoke(t203573, NM(196), SITE(133654), t203574, uint32_t(2)); }); });
(void)({ const Value t203576 = P15_90579; ({ const Value t203577[] = {({ const Value t203578[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3901, undefined, t203578, uint32_t(4)); }), TX(1477)}; invoke(t203576, NM(196), SITE(133655), t203577, uint32_t(2)); }); });
(void)({ const Value t203579[] = {P15_90579, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1499)}; call(G.lid2_4007, undefined, t203579, uint32_t(5)); });
return undefined;
}
// back 123010
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90786 = c[0]; 
for (Walk t204904(listed({Value(0.0), Value(46.0), Value(92.0)})); t204904.next();) { Value x_90787 = t204904.now();
{
Value d_90788 = ({ const Value t204905[] = {listed({Value((num(x_90787) - (truthy(x_90787) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_90787, Value(5.0)), Value(121.0)}), listed({Value(((num(x_90787) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t204906 = (num(x_90787) * 1.24); (t204906 - (truthy(x_90787) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3899, undefined, t204905, uint32_t(4)); });
(void)({ const Value t204907 = P15_90786; ({ const Value t204908[] = {d_90788, TX(1470)}; invoke(t204907, NM(121), SITE(134074), t204908, uint32_t(2)); }); });
(void)({ const Value t204909 = P15_90786; ({ const Value t204910[] = {glue({TX(1694), add(x_90787, Value(5.5)), TX(9099), ({ const Value t204911[] = {Value(((num(x_90787) * 1.24) + 5.5))}; call(G.N4_3897, undefined, t204911, uint32_t(1)); }), TX(9263)}), Value(0.8), TX(1477), Value(0.5)}; invoke(t204909, NM(1847), SITE(134075), t204910, uint32_t(4)); }); });
}
}
(void)({ const Value t204912 = P15_90786; ({ const Value t204913[] = {({ const Value t204914[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3900, undefined, t204914, uint32_t(5)); }), TX(1409)}; invoke(t204912, NM(196), SITE(134076), t204913, uint32_t(2)); }); });
(void)({ const Value t204915 = P15_90786; ({ const Value t204916[] = {({ const Value t204917[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3900, undefined, t204917, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t204915, NM(198), SITE(134077), t204916, uint32_t(4)); }); });
(void)({ const Value t204918 = P15_90786; ({ const Value t204919[] = {({ const Value t204920[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3902, undefined, t204920, uint32_t(5)); }), TX(1470)}; invoke(t204918, NM(196), SITE(134078), t204919, uint32_t(2)); }); });
(void)({ const Value t204921[] = {P15_90786, ({ const Value t204922[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3899, undefined, t204922, uint32_t(4)); }), Value(function(w15370, "", 0, {P15_90786}, 2))}; call(G.inside10_3907, undefined, t204921, uint32_t(3)); });
(void)({ const Value t204923[] = {P15_90786, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_4022, undefined, t204923, uint32_t(5)); });
(void)({ const Value t204924[] = {P15_90786, Value(116.0), Value(92.0)}; call(G.moontail_4020, undefined, t204924, uint32_t(3)); });
return undefined;
}
// draw 124274
Value w15423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91101 = c[0]; 
(void)({ const Value t207479 = P15_91101; ({ const Value t207480[] = {({ const Value t207481[] = {TX(9829)}; call(G.s_4029, undefined, t207481, uint32_t(1)); }), TX(1477), Value(0.0)}; invoke(t207479, NM(121), SITE(134955), t207480, uint32_t(3)); }); });
(void)({ const Value t207482 = P15_91101; ({ const Value t207483[] = {({ const Value t207484[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring4_4032, undefined, t207484, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t207482, NM(198), SITE(134956), t207483, uint32_t(4)); }); });
(void)({ const Value t207485 = P15_91101; ({ const Value t207486[] = {({ const Value t207487[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring4_4032, undefined, t207487, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t207485, NM(198), SITE(134957), t207486, uint32_t(4)); }); });
(void)({ const Value t207488 = P15_91101; ({ const Value t207489[] = {({ const Value t207490[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring4_4032, undefined, t207490, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t207488, NM(198), SITE(134958), t207489, uint32_t(4)); }); });
(void)({ const Value t207491 = P15_91101; ({ const Value t207492[] = {({ const Value t207493[] = {TX(9830)}; call(G.s_4029, undefined, t207493, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t207491, NM(121), SITE(134959), t207492, uint32_t(2)); }); });
(void)({ const Value t207494 = P15_91101; ({ const Value t207495[] = {({ const Value t207496[] = {TX(9831)}; call(G.m_4030, undefined, t207496, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t207494, NM(196), SITE(134960), t207495, uint32_t(2)); }); });
(void)({ const Value t207497 = P15_91101; ({ const Value t207498[] = {({ const Value t207499[] = {TX(9832)}; call(G.m_4030, undefined, t207499, uint32_t(1)); }), TX(1477)}; invoke(t207497, NM(196), SITE(134961), t207498, uint32_t(2)); }); });
(void)({ const Value t207500 = P15_91101; ({ const Value t207501[] = {({ const Value t207502[] = {TX(9833)}; call(G.s_4029, undefined, t207502, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t207500, NM(1847), SITE(134962), t207501, uint32_t(4)); }); });
Value H6_91102 = ({ const Value t207503[] = {TX(9834)}; call(G.m_4030, undefined, t207503, uint32_t(1)); });
(void)({ const Value t207504 = P15_91101; ({ const Value t207505[] = {H6_91102, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t207504, NM(196), SITE(134963), t207505, uint32_t(2)); }); });
(void)({ const Value t207506 = P15_91101; ({ const Value t207507[] = {H6_91102, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t207506, NM(251), SITE(134964), t207507, uint32_t(4)); }); });
(void)({ const Value t207508 = P15_91101; ({ const Value t207509[] = {H6_91102, Value(0.35), TX(1477), Value(0.8)}; invoke(t207508, NM(198), SITE(134965), t207509, uint32_t(4)); }); });
(void)({ const Value t207510 = P15_91101; ({ const Value t207511[] = {({ const Value t207512[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring4_4032, undefined, t207512, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t207510, NM(198), SITE(134966), t207511, uint32_t(4)); }); });
return undefined;
}
// ring7 126980
Value f15540(Value x_91789, double y_91790, double r_91791, Value a2_91792, Value P15_91781) { Globals& G = *now_; 
(void)({ const Value t213070 = P15_91781; ({ const Value t213071[] = {({ const Value t213072[] = {x_91789, Value(y_91790), Value(r_91791)}; call(G.ov2_4058, undefined, t213072, uint32_t(3)); }), TX(1476)}; invoke(t213070, NM(196), SITE(136853), t213071, uint32_t(2)); }); });
(void)({ const Value t213073 = P15_91781; ({ const Value t213074[] = {({ const Value t213075[] = {x_91789, Value(y_91790), Value(r_91791)}; call(G.ov2_4058, undefined, t213075, uint32_t(3)); }), Value((y_91790 - r_91791)), Value((y_91790 + r_91791)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t213073, NM(251), SITE(136854), t213074, uint32_t(4)); }); });
(void)({ const Value t213076 = P15_91781; ({ const Value t213077[] = {({ const Value t213078[] = {x_91789, Value(y_91790), Value((r_91791 * 0.82))}; call(G.ov2_4058, undefined, t213078, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t213076, NM(196), SITE(136855), t213077, uint32_t(2)); }); });
return undefined;
}
// draw 128361
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92105 = c[0]; 
Value o_92106 = TX(11315);
(void)({ const Value t215391 = P15_92105; ({ const Value t215392[] = {o_92106, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t215391, NM(198), SITE(137703), t215392, uint32_t(4)); }); });
(void)({ const Value t215393 = P15_92105; ({ const Value t215394[] = {TX(11316), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t215393, NM(198), SITE(137704), t215394, uint32_t(4)); }); });
(void)({ const Value t215395 = P15_92105; ({ const Value t215396[] = {TX(11317), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t215395, NM(1847), SITE(137705), t215396, uint32_t(4)); }); });
(void)({ const Value t215397 = P15_92105; ({ const Value t215398[] = {TX(11318), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t215397, NM(1847), SITE(137706), t215398, uint32_t(4)); }); });
(void)({ const Value t215399 = P15_92105; ({ const Value t215400[] = {TX(11319), TX(1477)}; invoke(t215399, NM(121), SITE(137707), t215400, uint32_t(2)); }); });
(void)({ const Value t215401 = P15_92105; ({ const Value t215402[] = {TX(11320), Value(0.7), TX(2594), Value(0.85)}; invoke(t215401, NM(1847), SITE(137708), t215402, uint32_t(4)); }); });
for (Walk t215403(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t215403.next();) { const Value t215404 = listOf(t215403.now()); Value x_92107 = element(t215404, 0.0); Value y_92108 = element(t215404, 1.0);
(void)({ const Value t215405 = P15_92105; ({ const Value t215406[] = {({ const Value t215407[] = {x_92107, y_92108, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_4108, undefined, t215407, uint32_t(5)); }), TX(2555)}; invoke(t215405, NM(121), SITE(137709), t215406, uint32_t(2)); }); });
}
(void)({ const Value t215408 = P15_92105; ({ const Value t215409[] = {TX(11321), TX(1477)}; invoke(t215408, NM(196), SITE(137710), t215409, uint32_t(2)); }); });
(void)({ const Value t215410 = P15_92105; ({ const Value t215411[] = {TX(11322), Value(0.9), TX(2594), Value(0.85)}; invoke(t215410, NM(1847), SITE(137711), t215411, uint32_t(4)); }); });
(void)({ const Value t215412 = P15_92105; ({ const Value t215413[] = {({ const Value t215414[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4107, undefined, t215414, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t215412, NM(196), SITE(137712), t215413, uint32_t(2)); }); });
(void)({ const Value t215415 = P15_92105; ({ const Value t215416[] = {({ const Value t215417[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4107, undefined, t215417, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t215415, NM(251), SITE(137713), t215416, uint32_t(4)); }); });
(void)({ const Value t215418 = P15_92105; ({ const Value t215419[] = {({ const Value t215420[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4107, undefined, t215420, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t215418, NM(198), SITE(137714), t215419, uint32_t(4)); }); });
(void)({ const Value t215421 = P15_92105; ({ const Value t215422[] = {({ const Value t215423[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_4107, undefined, t215423, uint32_t(3)); }), TX(2594), Value(0.85)}; invoke(t215421, NM(196), SITE(137715), t215422, uint32_t(3)); }); });
(void)({ const Value t215424 = P15_92105; ({ const Value t215425[] = {({ const Value t215426[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_4107, undefined, t215426, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t215424, NM(196), SITE(137716), t215425, uint32_t(2)); }); });
return undefined;
}
// bonnet 130548
Value w15697(const Call& c) { (void)c;     Value P15_92662 = c[0]; 
Value d_92663 = TX(12083);
(void)({ const Value t219211 = P15_92662; ({ const Value t219212[] = {d_92663, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219211, NM(251), SITE(139201), t219212, uint32_t(4)); }); });
(void)({ const Value t219213 = P15_92662; ({ const Value t219214[] = {TX(12084), Value(0.6), TX(1409), Value(0.5)}; invoke(t219213, NM(198), SITE(139202), t219214, uint32_t(4)); }); });
(void)({ const Value t219215 = P15_92662; ({ const Value t219216[] = {TX(12085), Value(0.6), TX(1409), Value(0.5)}; invoke(t219215, NM(198), SITE(139203), t219216, uint32_t(4)); }); });
(void)({ const Value t219217 = P15_92662; ({ const Value t219218[] = {TX(12086), Value(0.8), TX(1477), Value(0.9)}; invoke(t219217, NM(198), SITE(139204), t219218, uint32_t(4)); }); });
return undefined;
}
// q2 131162
Value f15731(double d_92859) { 
return glue({TX(1694), Value((10.4 - d_92859)), TX(1), Value((65.6 - d_92859)), TX(2571), Value((10.4 - d_92859)), TX(1), Value((64.4 - d_92859)), TX(220), Value((11.0 - d_92859)), TX(1), Value((64.0 - d_92859)), TX(220), Value((12.4 - d_92859)), TX(1), Value((64.0 - d_92859)), TX(12277), Value((64.3 - d_92859)), TX(2571), Value((77.0 + d_92859)), TX(1), Value((64.4 - d_92859)), TX(220), Value((77.6 + d_92859)), TX(1), Value((65.4 - d_92859)), TX(220), Value((77.8 + d_92859)), TX(12278), Value((77.8 + d_92859)), TX(1), Value((76.8 + d_92859)), TX(220), Value((76.6 + d_92859)), TX(1), Value((77.4 + d_92859)), TX(12279), Value((77.6 + d_92859)), TX(12280), Value((78.0 + d_92859)), TX(2571), Value((11.0 - d_92859)), TX(1), Value((78.0 + d_92859)), TX(220), Value((10.4 - d_92859)), TX(1), Value((77.4 + d_92859)), TX(220), Value((10.4 - d_92859)), TX(1), Value((76.4 + d_92859)), TX(2548)});
}
// draw 133734
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93483 = c[0]; 
(void)({ const Value t224996[] = {P15_93483, Value(2.0), Value(25.0)}; call(G.stalks_4068, undefined, t224996, uint32_t(3)); });
Value c2_93484 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t224997(listed({Value((-1.0)), Value(1.0)})); t224997.next();) { Value k_93486 = t224997.now();
{
(void)({ const Value t224998[] = {P15_93483, listed({listed({Value((num(k_93486) * 6.0)), Value(1.8)}), listed({Value((num(k_93486) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_93484}; call(G.spoke2_4066, undefined, t224998, uint32_t(5)); });
(void)({ const Value t224999 = P15_93483; ({ const Value t225000[] = {({ const Value t225001[] = {Value((num(k_93486) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_4058, undefined, t225001, uint32_t(3)); }), TX(1477)}; invoke(t224999, NM(196), SITE(141347), t225000, uint32_t(2)); }); });
}
}
(void)({ const Value t225002[] = {P15_93483, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_93484}; call(G.spoke2_4066, undefined, t225002, uint32_t(5)); });
(void)({ const Value t225003 = P15_93483; ({ const Value t225004[] = {({ const Value t225005[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_4058, undefined, t225005, uint32_t(3)); }), TX(1477)}; invoke(t225003, NM(196), SITE(141348), t225004, uint32_t(2)); }); });
(void)({ const Value t225006[] = {P15_93483, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_4065, undefined, t225006, uint32_t(4)); });
Value h4_93485 = ({ const Value t225007[] = {TX(13196)}; call(G.shut_4056, undefined, t225007, uint32_t(1)); });
(void)({ const Value t225008 = P15_93483; ({ const Value t225009[] = {h4_93485, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t225008, NM(196), SITE(141349), t225009, uint32_t(2)); }); });
(void)({ const Value t225010 = P15_93483; ({ const Value t225011[] = {h4_93485, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t225010, NM(251), SITE(141350), t225011, uint32_t(4)); }); });
(void)({ const Value t225012 = P15_93483; ({ const Value t225013[] = {h4_93485, Value(0.4), TX(1477), Value(0.7)}; invoke(t225012, NM(198), SITE(141351), t225013, uint32_t(4)); }); });
(void)({ const Value t225014 = P15_93483; ({ const Value t225015[] = {({ const Value t225016[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_4058, undefined, t225016, uint32_t(3)); }), TX(1477)}; invoke(t225014, NM(196), SITE(141352), t225015, uint32_t(2)); }); });
(void)({ const Value t225017 = P15_93483; ({ const Value t225018[] = {({ const Value t225019[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_4058, undefined, t225019, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t225017, NM(198), SITE(141353), t225018, uint32_t(4)); }); });
return undefined;
}
// rod2 133946
Value w15826(const Call& c) { (void)c;     Value P15_93536 = c[0]; Value x_93537 = c[1]; Value y_93538 = c[2]; Value u_93539 = c[3]; Value v_93540 = c[4]; Value w_93541 = c[5]; 
(void)({ const Value t225397 = P15_93536; ({ const Value t225398[] = {glue({TX(1694), x_93537, TX(1), y_93538, TX(2547), u_93539, TX(1), v_93540}), add(w_93541, Value(0.5)), TX(1477), Value(0.5)}; invoke(t225397, NM(1847), SITE(141485), t225398, uint32_t(4)); }); });
(void)({ const Value t225399 = P15_93536; ({ const Value t225400[] = {glue({TX(1694), x_93537, TX(1), y_93538, TX(2547), u_93539, TX(1), v_93540}), w_93541, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t225399, NM(1847), SITE(141486), t225400, uint32_t(4)); }); });
(void)({ const Value t225401 = P15_93536; ({ const Value t225402[] = {glue({TX(1694), x_93537, TX(1), add(y_93538, Value((num(w_93541) * 0.22))), TX(2547), u_93539, TX(1), add(v_93540, Value((num(w_93541) * 0.22)))}), Value((num(w_93541) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t225401, NM(1847), SITE(141487), t225402, uint32_t(4)); }); });
return undefined;
}
// N5 134567
Value w15846(const Call& c) { (void)c;     Value v_93697 = c[0]; 
return Value(num(({ const Value t226496 = v_93697; ({ const Value t226497[] = {Value(2.0)}; invoke(t226496, NM(189), SITE(141889), t226497, uint32_t(1)); }); })));
}
// draw 135042
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94093 = c[0]; Value L3_94094 = c[1]; Value X_94095 = c[2]; 
const Value t227380 = listOf(({ const Value t227379[] = {P15_94093, L3_94094, X_94095, made(SHAPE(2135), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_4228, undefined, t227379, uint32_t(4)); })); Value x_94096 = element(t227380, 0.0); Value y_94097 = element(t227380, 1.0);
(void)({ const Value t227381[] = {P15_94093, ({ const Value t227382[] = {Value((num(x_94096) * 0.66)), Value(0.0), Value((num(x_94096) * 0.34)), Value((num(y_94097) - 6.0)), Value(6.0)}; call(G.between4_4239, undefined, t227382, uint32_t(5)); }), Value(0.0), y_94097, Value(0.1)}; call(G.raise_4231, undefined, t227381, uint32_t(5)); });
(void)({ const Value t227383[] = {P15_94093, ({ const Value t227384[] = {Value((num(x_94096) * 0.66)), Value(0.0), Value((num(x_94096) * 0.34)), Value((num(y_94097) - 6.0)), Value(6.0)}; call(G.two7_4237, undefined, t227384, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_4230, undefined, t227383, uint32_t(4)); });
Value q2_94098 = ({ const Value t227385[] = {Value((num(L3_94094) - 26.0))}; call(X_94095, undefined, t227385, uint32_t(1)); });
(void)({ const Value t227386[] = {P15_94093, Value((num(({ const Value t227387[] = {Value(4.0)}; call(X_94095, undefined, t227387, uint32_t(1)); })) * 0.86)), Value((num(q2_94098) * 0.76)), Value(0.0), add(L3_94094, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t227386, uint32_t(8)); });
(void)({ const Value t227388[] = {P15_94093, Value((num(q2_94098) * 0.54)), Value((num(q2_94098) * 0.88)), Value((num(L3_94094) - 36.0)), Value((num(L3_94094) - 15.0))}; call(G.lid4_4235, undefined, t227388, uint32_t(5)); });
return undefined;
}
// ring7 135280
Value f15972(Value z_94296, double k_94297, Value d_94286, double C6_94287, double S37_94288) { 
return ({ const Value t227705 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t227706[] = {Value(function(w15973, "", 1, {Value(k_94297), z_94296, d_94286, Value(C6_94287), Value(S37_94288)}, 2))}; invoke(t227705, NM(16), SITE(142197), t227706, uint32_t(1)); }); });
}
// air 135523
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94418 = c[0]; 
Value w_94419 = get(self, NM(4), SITE(142325));
if (!truthy(get(q2_94418, NM(336), SITE(142326)))) {
return undefined;
}
(void)({ const Value t227879 = ({ Obj* t227878 = object(3); copyInto(t227878, get(q2_94418, NM(336), SITE(142327))); t227878->put(NM(2950), Value(false)); t227878->put(NM(1297), null); Value{t227878}; }); set(w_94419, NM(426), t227879, SITE(142328)); t227879; });
if (truthy(get(self, NM(3315), SITE(142329)))) {
(void)({ Value t227881 = get(get(self, NM(3315), SITE(142331)), NM(4), SITE(142332)); ({ const Value t227880 = get(w_94419, NM(426), SITE(142330)); set(t227881, NM(426), t227880, SITE(142333)); t227880; }); });
}
Value F6_94420 = get(q2_94418, NM(145), SITE(142334));
if (truthy(F6_94420)) {
{
Value air_94421 = Value(function(w16002, "air", 1, {F6_94420}, 2));
(void)({ const Value t227882 = air_94421; set(w_94419, NM(510), t227882, SITE(142335)); t227882; });
if (truthy(get(self, NM(3315), SITE(142336)))) {
(void)({ const Value t227883 = air_94421; set(get(get(self, NM(3315), SITE(142337)), NM(4), SITE(142338)), NM(510), t227883, SITE(142339)); t227883; });
}
}
}
return undefined;
}
// draw 136055
Value w16063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94581 = c[0]; Value K_94582 = c[1]; Value s2_94583 = c[2]; Value t228467 = c[3]; if (t228467.undef()) t228467 = Value(array()); Value more7_94584 = t228467; 
Value live3_94585 = ({ Value t228469; t228469 = ({ const Value t228470 = get(get(A3_94581, NM(4), SITE(142963)), NM(1416), SITE(142964)); if (t228470.none()) goto L228468; get(t228470, NM(818), SITE(142965)); }); L228468: t228469; });
(void)({ const Value t228471 = null; set(self, NM(951), t228471, SITE(142966)); t228471; });
if (((!truthy(({ Value t228473; t228473 = ({ const Value t228474 = live3_94585; if (t228474.none()) goto L228472; get(t228474, NM(192), SITE(142967)); }); L228472: t228473; })) && !truthy(get(get(self, NM(581), SITE(142968)), NM(192), SITE(142969)))) && !truthy(lengthOf(more7_94584, SITE(142970))))) {
return Value(0.0);
}
({ const Value t228475 = self; const Value t228477 = get(t228475, NM(140), SITE(142971)); const double t228478 = (num(t228477) + 1.0); set(t228475, NM(140), Value(t228478), SITE(142972)); t228478; });
const Value t228479 = A3_94581; needObject(t228479); Value T5_94586 = get(t228479, NM(1459), SITE(142973)); Value eye4_94587 = get(t228479, NM(832), SITE(142974)); Value w_94588 = get(t228479, NM(4), SITE(142975)); Value l_94589 = Value(array());
Value add10_94590 = Value(function(w16064, "add10", 8, {s2_94583, T5_94586, w_94588, eye4_94587, A3_94581, l_94589, self}, 2));
for (Walk t228480(more7_94584); t228480.next();) { Value m3_94607 = t228480.now();
{
Value q2_94608 = ({ const Value t228481[] = {get(m3_94607, NM(49), SITE(142976)), get(m3_94607, NM(108), SITE(142977)), Value((30.0 - num(get(m3_94607, NM(137), SITE(142978))))), get(m3_94607, NM(314), SITE(142979)), get(m3_94607, NM(665), SITE(142980)), get(m3_94607, NM(793), SITE(142981)), get(m3_94607, NM(282), SITE(142982))}; call(add10_94590, undefined, t228481, uint32_t(7)); });
if (truthy(q2_94608)) {
{
(void)({ const Value t228482 = get(m3_94607, NM(975), SITE(142983)); set(q2_94608, NM(975), t228482, SITE(142984)); t228482; });
if (({ Value t228483 = get(m3_94607, NM(203), SITE(142985)); !equal(t228483, ({ 0.0; undefined; })); })) {
(void)({ const Value t228484 = get(m3_94607, NM(203), SITE(142986)); set(q2_94608, NM(8), t228484, SITE(142987)); t228484; });
}
(void)({ const Value t228485 = get(m3_94607, NM(1802), SITE(142988)); set(q2_94608, NM(1802), t228485, SITE(142989)); t228485; });
(void)({ const Value t228486 = get(m3_94607, NM(1803), SITE(142990)); set(q2_94608, NM(1803), t228486, SITE(142991)); t228486; });
}
}
}
}
for (Walk t228487(({ const Value t228491 = ({ Value t228489; t228489 = ({ const Value t228490 = live3_94585; if (t228490.none()) goto L228488; invoke(t228490, NM(1319), SITE(142992), nullptr, uint32_t(0)); }); L228488: t228489; }); truthy(t228491) ? t228491 : Value(array()); })); t228487.next();) { Value g_94609 = t228487.now();
{
for (Walk t228492(get(g_94609, NM(198), SITE(142993))); t228492.next();) { Value b_94611 = t228492.now();
{
Value p_94612 = f1561(g_94609, b_94611, K_94582);
if (!truthy(p_94612)) {
continue;
}
Value k_94613 = get(b_94611, NM(192), SITE(142994)); Value B13_94614 = get(p_94612, NM(826), SITE(142995)); double half5_94615 = ((({ Value t228494 = ({ const Value t228493 = get(B13_94614, NM(314), SITE(142996)); truthy(t228493) ? t228493 : Value(0.0); }); Jmax(Jmax(num(t228494), (num(get(B13_94614, NM(444), SITE(142997))) * 0.85)), 0.6); }) * 1.3) * num(k_94613)); Value up6_94616 = add(({ double t228498 = ((({ Value t228496 = ({ const Value t228495 = get(B13_94614, NM(1029), SITE(142998)); truthy(t228495) ? t228495 : Value(0.0); }); Jmax(num(t228496), (num(get(B13_94614, NM(444), SITE(142999))) * 1.25)); }) * 1.12) * num(k_94613)); add(Value(t228498), ({ const Value t228497 = get(get(p_94612, NM(137), SITE(143000)), NM(1024), SITE(143001)); !t228497.none() ? t228497 : Value(0.0); })); }), Value(0.15));
Value id_94617 = ({ Value t228499 = add(get(g_94609, NM(140), SITE(143002)), TX(119)); add(t228499, get(b_94611, NM(371), SITE(143003))); });
(void)({ const Value t228500[] = {id_94617, get(b_94611, NM(108), SITE(143004)), get(b_94611, NM(133), SITE(143005)), Value((half5_94615 * 2.0)), up6_94616, Value(0.3), Value(function(w16065, "", 0, {K_94582, p_94612, b_94611, id_94617, g_94609, self}, 2))}; call(add10_94590, undefined, t228500, uint32_t(7)); });
}
}
if (truthy(get(g_94609, NM(1682), SITE(143006)))) {
{
Value m3_94618 = get(g_94609, NM(1682), SITE(143007)); Value id_94619 = add(get(g_94609, NM(140), SITE(143008)), TX(13511));
(void)({ const Value t228501[] = {id_94619, get(m3_94618, NM(108), SITE(143009)), get(m3_94618, NM(133), SITE(143010)), Value(2.2), Value(2.3), Value(0.2), Value(function(w16066, "", 0, {K_94582, m3_94618, id_94619, self}, 2))}; call(add10_94590, undefined, t228501, uint32_t(7)); });
}
}
Value e_94610 = ({ const Value t228502 = w_94588; ({ const Value t228503[] = {Value(({ Value t228504 = get(g_94609, NM(77), SITE(143011)); (num(t228504) - G.SIGN2_1394); }))}; invoke(t228502, NM(141), SITE(143012), t228503, uint32_t(1)); }); });
(void)({ const Value t228505[] = {add(get(g_94609, NM(140), SITE(143013)), TX(13512)), Value(({ Value t228506 = get(g_94609, NM(77), SITE(143014)); (num(t228506) - G.SIGN2_1394); })), Value(((30.0 - num(({ const Value t228507 = get(e_94610, NM(360), SITE(143015)); !t228507.none() ? t228507 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w16067, "", 0, {K_94582, g_94609}, 2)), Value(true)}; call(add10_94590, undefined, t228505, uint32_t(8)); });
}
}
for (Walk t228508(get(self, NM(581), SITE(143016))); t228508.next();) { const Value t228509 = listOf(t228508.now()); Value k_94620 = element(t228509, 0.0); Value q2_94621 = element(t228509, 1.0);
if (({ Value t228510 = get(q2_94621, NM(966), SITE(143017)); !equal(t228510, get(self, NM(140), SITE(143018))); })) {
(void)({ const Value t228511 = self; ({ const Value t228512[] = {k_94620}; invoke(t228511, NM(940), SITE(143019), t228512, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_94589, SITE(143020)))) {
return Value(0.0);
}
Value due2_94591 = ({ const Value t228515 = ({ const Value t228513 = l_94589; ({ const Value t228514[] = {Value(function(w16068, "", 1, {}, 2))}; invoke(t228513, NM(52), SITE(143021), t228514, uint32_t(1)); }); }); ({ const Value t228516[] = {Value(function(w16069, "", 2, {}, 2))}; invoke(t228515, NM(67), SITE(143022), t228516, uint32_t(1)); }); });
double n3_94592 = 0.0;
for (Walk t228517(due2_94591); t228517.next();) { Value q2_94625 = t228517.now();
{
if (({ double t228519 = ({ const double t228518 = n3_94592; n3_94592 = (t228518 + 1.0); t228518; }); (t228519 >= G.BUDGET_4290); })) {
break;
}
(void)({ const Value t228520 = self; ({ const Value t228521[] = {K_94582, q2_94625}; invoke(t228520, NM(282), SITE(143023), t228521, uint32_t(2)); }); });
}
}
const Value t228522 = self; needObject(t228522); Value gl_94593 = get(t228522, NM(327), SITE(143024)); Value d_94594 = get(t228522, NM(232), SITE(143025));
(void)({ const Value t228523 = l_94589; set(self, NM(951), t228523, SITE(143026)); t228523; });
(void)({ const Value t228524 = gl_94593; ({ const Value t228525[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t228524, NM(194), SITE(143027), t228525, uint32_t(2)); }); });
(void)({ const Value t228526 = gl_94593; ({ const Value t228527[] = {TX(13513), listed({Value(0.0), Value(1.0), Value((G.FAR10_4291 * 1.25)), Value(0.0)})}; invoke(t228526, NM(194), SITE(143028), t228527, uint32_t(2)); }); });
(void)({ const Value t228528 = l_94589; ({ const Value t228529[] = {Value(function(w16070, "", 2, {}, 2))}; invoke(t228528, NM(67), SITE(143029), t228529, uint32_t(1)); }); });
for (Walk t228530(l_94589); t228530.next();) { Value q2_94628 = t228530.now();
{
if (!truthy(get(q2_94628, NM(147), SITE(143030)))) {
continue;
}
double S37_94629 = ({ Value t228531 = get(get(q2_94628, NM(147), SITE(143031)), NM(4), SITE(143032)); (num(t228531) / num(get(q2_94628, NM(1324), SITE(143033)))); }); double x02_94630 = ((-S37_94629) / 2.0); double x12_94631 = (S37_94629 / 2.0); double y02_94632 = (-num(get(q2_94628, NM(3330), SITE(143034)))); double y12_94633 = (S37_94629 - num(get(q2_94628, NM(3330), SITE(143035)))); double x_94634 = ({ Value t228532 = get(q2_94628, NM(7), SITE(143036)); (num(t228532) - num(element(eye4_94587, 0.0))); }); double y_94635 = ({ Value t228533 = get(q2_94628, NM(8), SITE(143037)); (num(t228533) - num(element(eye4_94587, 1.0))); }); double z_94636 = ({ Value t228534 = get(q2_94628, NM(4), SITE(143038)); (num(t228534) - num(element(eye4_94587, 2.0))); }); double a2_94637 = ({ const double t228535 = Jhypot(x_94634, z_94636); truthy(t228535) ? t228535 : 1.0; }); double cx_94638 = ((-z_94636) / a2_94637); double cz_94639 = (x_94634 / a2_94637);
double j_94640 = 0.0;
for (Walk t228536(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t228536.next();) { const Value t228537 = listOf(t228536.now()); Value u_94641 = element(t228537, 0.0); Value v_94642 = element(t228537, 1.0);
{
double X_94643 = (truthy(u_94641) ? x12_94631 : x02_94630);
(void)({ const double t228539 = (x_94634 + (cx_94638 * X_94643)); put(d_94594, Value(({ const double t228538 = j_94640; j_94640 = (t228538 + 1.0); t228538; })), Value(t228539)); t228539; });
(void)({ double t228542 = ({ const double t228540 = j_94640; j_94640 = (t228540 + 1.0); t228540; }); ({ const double t228541 = (y_94635 + (truthy(v_94642) ? y02_94632 : y12_94633)); put(d_94594, Value(t228542), Value(t228541)); t228541; }); });
(void)({ const double t228544 = (z_94636 + (cz_94639 * X_94643)); put(d_94594, Value(({ const double t228543 = j_94640; j_94640 = (t228543 + 1.0); t228543; })), Value(t228544)); t228544; });
(void)({ const Value t228546 = u_94641; put(d_94594, Value(({ const double t228545 = j_94640; j_94640 = (t228545 + 1.0); t228545; })), t228546); t228546; });
(void)({ const Value t228548 = v_94642; put(d_94594, Value(({ const double t228547 = j_94640; j_94640 = (t228547 + 1.0); t228547; })), t228548); t228548; });
}
}
(void)({ const Value t228549 = gl_94593; ({ const Value t228550[] = {get(q2_94628, NM(147), SITE(143039))}; invoke(t228549, NM(946), SITE(143040), t228550, uint32_t(1)); }); });
(void)({ const Value t228551 = gl_94593; ({ const Value t228552[] = {TX(2466), d_94594, Value(30.0)}; invoke(t228551, NM(818), SITE(143041), t228552, uint32_t(3)); }); });
}
}
(void)({ const Value t228553 = gl_94593; ({ const Value t228554[] = {TX(13513), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t228553, NM(194), SITE(143042), t228554, uint32_t(2)); }); });
return lengthOf(l_94589, SITE(143043));
}
// constructor 136212
Value w16079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228725 = ({ const Value t228724[] = {Value(6000.0)}; construct(G.Heap_3859, t228724, uint32_t(1)); }); set(self, NM(186), t228725, SITE(143205)); t228725; });
(void)({ const Value t228726 = Value(array()); set(self, NM(273), t228726, SITE(143206)); t228726; });
return self;
}
// P15 137829
Value f16200(Value x_95529, Value y_95530, Value z_95531, Value q2_95515, Value M7_95518) { 
return listed({({ Value t230910 = ({ Value t230909 = ({ Value t230908 = get(q2_95515, NM(7), SITE(145086)); add(t230908, Value((num(element(M7_95518, 0.0)) * num(x_95529)))); }); add(t230909, Value((num(element(M7_95518, 4.0)) * num(y_95530)))); }); add(t230910, Value((num(element(M7_95518, 8.0)) * num(z_95531)))); }), ({ Value t230913 = ({ Value t230912 = ({ Value t230911 = get(q2_95515, NM(8), SITE(145087)); add(t230911, Value((num(element(M7_95518, 1.0)) * num(x_95529)))); }); add(t230912, Value((num(element(M7_95518, 5.0)) * num(y_95530)))); }); add(t230913, Value((num(element(M7_95518, 9.0)) * num(z_95531)))); }), ({ Value t230916 = ({ Value t230915 = ({ Value t230914 = get(q2_95515, NM(133), SITE(145088)); add(t230914, Value((num(element(M7_95518, 2.0)) * num(x_95529)))); }); add(t230915, Value((num(element(M7_95518, 6.0)) * num(y_95530)))); }); add(t230916, Value((num(element(M7_95518, 10.0)) * num(z_95531)))); })});
}
Value w16200(const Call& c) { (void)c; const Value q2_95515 = c.fn->held_()[0]; const Value M7_95518 = c.fn->held_()[1]; return Value(f16200(c[0], c[1], c[2], q2_95515, M7_95518)); }
// function 140167
Value w16421(const Call& c) { (void)c;   const Value r_96720 = c.fn->held_()[0];  Value q2_96721 = c[0]; Value i_96722 = c[1]; 
return listed({({ Value t234305 = element(r_96720, 0.0); add(t234305, Value((4.0 * std::cos((num(i_96722) * 0.628))))); }), ({ Value t234306 = element(r_96720, 1.0); add(t234306, Value((4.0 * std::sin((num(i_96722) * 0.628))))); })});
}
// function 140351
Value w16434(const Call& c) { (void)c;   const Value x_96756 = c.fn->held_()[0]; const double m3_96750 = num(c.fn->held_()[1]); const Value y_96757 = c.fn->held_()[2];  const Value t234554 = listOf(c[0]); Value a2_96758 = element(t234554, 0.0); Value b_96759 = element(t234554, 1.0); 
return listed({add(add(add(x_96756, Value(1.2)), Value(m3_96750)), a2_96758), add(y_96757, b_96759)});
}
// tube7 140406
Value f16441(Value t_96781, double w_96782, Value P15_96778, Value D10_96777) { 
(void)({ const Value t234644 = P15_96778; ({ const Value t234645[] = {({ const Value t234646 = D10_96777; ({ const Value t234647[] = {t_96781, Value(false)}; invoke(t234646, NM(236), SITE(147772), t234647, uint32_t(2)); }); }), Value((w_96782 + 0.6)), TX(1477), Value(0.35)}; invoke(t234644, NM(198), SITE(147773), t234645, uint32_t(4)); }); });
(void)({ const Value t234648 = P15_96778; ({ const Value t234649[] = {({ const Value t234650 = D10_96777; ({ const Value t234651[] = {t_96781, Value(false)}; invoke(t234650, NM(236), SITE(147774), t234651, uint32_t(2)); }); }), Value(w_96782), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t234648, NM(198), SITE(147775), t234649, uint32_t(4)); }); });
(void)({ const Value t234652 = P15_96778; ({ const Value t234653[] = {({ const Value t234654 = D10_96777; ({ const Value t234655[] = {t_96781, Value(false)}; invoke(t234654, NM(236), SITE(147776), t234655, uint32_t(2)); }); }), Value((w_96782 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t234652, NM(198), SITE(147777), t234653, uint32_t(4)); }); });
(void)({ const Value t234656 = P15_96778; ({ const Value t234657[] = {({ const Value t234658 = D10_96777; ({ const Value t234659[] = {t_96781, Value(false)}; invoke(t234658, NM(236), SITE(147778), t234659, uint32_t(2)); }); }), Value((w_96782 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t234656, NM(198), SITE(147779), t234657, uint32_t(4)); }); });
return undefined;
}
// door 140446
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96797 = c[0]; 
(void)({ const Value t234696 = D10_96797; ({ const Value t234697[] = {TX(13711), Value(0.45), TX(1477), Value(0.75)}; invoke(t234696, NM(198), SITE(147796), t234697, uint32_t(4)); }); });
Value I2_96798 = TX(13712);
(void)({ const Value t234698 = D10_96797; ({ const Value t234699[] = {I2_96798, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t234698, NM(196), SITE(147797), t234699, uint32_t(2)); }); });
(void)({ const Value t234700 = D10_96797; ({ const Value t234701[] = {I2_96798, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t234700, NM(251), SITE(147798), t234701, uint32_t(2)); }); });
(void)({ const Value t234702 = D10_96797; ({ const Value t234703[] = {I2_96798, Value(0.4), TX(1477), Value(0.7)}; invoke(t234702, NM(47), SITE(147799), t234703, uint32_t(4)); }); });
(void)({ const Value t234704 = D10_96797; ({ const Value t234705[] = {({ const Value t234706 = D10_96797; ({ const Value t234707[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t234706, NM(107), SITE(147800), t234707, uint32_t(5)); }); }), TX(1477)}; invoke(t234704, NM(196), SITE(147801), t234705, uint32_t(2)); }); });
(void)({ const Value t234708 = D10_96797; ({ const Value t234709[] = {({ const Value t234710 = D10_96797; ({ const Value t234711[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t234710, NM(107), SITE(147802), t234711, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.3)}; invoke(t234708, NM(196), SITE(147803), t234709, uint32_t(4)); }); });
(void)({ const Value t234712 = D10_96797; ({ const Value t234713[] = {TX(13713), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t234712, NM(196), SITE(147804), t234713, uint32_t(4)); }); });
(void)({ const Value t234714 = D10_96797; ({ const Value t234715[] = {TX(13714), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t234714, NM(198), SITE(147805), t234715, uint32_t(5)); }); });
for (Walk t234716(listed({Value(13.0), Value(17.0)})); t234716.next();) { Value b_96799 = t234716.now();
(void)({ const Value t234717 = D10_96797; ({ const Value t234718[] = {({ const Value t234719 = D10_96797; ({ const Value t234720[] = {b_96799, Value(19.8), add(b_96799, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t234719, NM(107), SITE(147806), t234720, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t234717, NM(196), SITE(147807), t234718, uint32_t(4)); }); });
}
(void)({ const Value t234721[] = {D10_96797, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4439, undefined, t234721, uint32_t(4)); });
return undefined;
}
// lowest 141358
Value w16514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97026 = c[0]; Value box10_97027 = c[1]; Value k_97028 = c[2]; Value q2_97029 = c[3]; 
Value D10_97030 = ({ const Value t235729[] = {i_97026, get(element(G.ENDS_4243, i_97026), NM(1477), SITE(148367))}; call(G.chief_196, undefined, t235729, uint32_t(2)); }); Value f3_97031 = ({ const Value t235730 = get(q2_97029, NM(439), SITE(148368)); truthy(t235730) ? t235730 : Value(function(w16515, "", 0, {}, 2)); }); Value m3_97032 = ({ const Value t235731[] = {i_97026, box10_97027, k_97028}; call(G.aside4_4456, undefined, t235731, uint32_t(3)); });
double y_97033 = (-INFINITY);
for (Walk t235732(({ Arr* t235734 = array(2); t235734->push(listed({get(D10_97030, NM(7), SITE(148369)), get(D10_97030, NM(8), SITE(148370)), get(D10_97030, NM(152), SITE(148371))})); spread(t235734, ({ const Value t235735[] = {i_97026}; call(G.large_187, undefined, t235735, uint32_t(1)); })); Value{t235734}; })); t235732.next();) { const Value t235733 = listOf(t235732.now()); Value cx_97034 = element(t235733, 0.0); Value cy_97035 = element(t235733, 1.0); Value r_97036 = element(t235733, 2.0);
(void)(y_97033 = ({ double t235741 = y_97033; Jmax(t235741, ({ double t235740 = ((num(r_97036) - num(cy_97035)) * num(k_97028)); (t235740 - ({ Value t235739 = get(box10_97027, NM(197), SITE(148372)); (num(t235739) * num(({ const Value t235736[] = {Value((0.5 + ({ double t235737 = (((num(cx_97034) - num(r_97036)) - num(m3_97032)) * num(k_97028)); (t235737 / num(get(box10_97027, NM(4), SITE(148373)))); }))), Value((0.5 + ({ double t235738 = ((num(add(cx_97034, r_97036)) - num(m3_97032)) * num(k_97028)); (t235738 / num(get(box10_97027, NM(4), SITE(148374)))); })))}; call(f3_97031, undefined, t235736, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_97029, NM(87), SITE(148375)))) {
for (Walk t235742(({ const Value t235744[] = {i_97026, get(element(G.ENDS_4243, i_97026), NM(1477), SITE(148376))}; call(G.small_191, undefined, t235744, uint32_t(2)); })); t235742.next();) { const Value t235743 = listOf(t235742.now()); Value a2_97037 = element(t235743, 0.0); Value b_97038 = element(t235743, 1.0); Value low9_97039 = element(t235743, 2.0);
(void)(y_97033 = ({ double t235750 = y_97033; Jmax(t235750, ({ double t235749 = ((-num(low9_97039)) * num(k_97028)); (t235749 - ({ Value t235748 = get(box10_97027, NM(197), SITE(148377)); (num(t235748) * num(({ const Value t235745[] = {Value((0.5 + ({ double t235746 = ((num(a2_97037) - num(m3_97032)) * num(k_97028)); (t235746 / num(get(box10_97027, NM(4), SITE(148378)))); }))), Value((0.5 + ({ double t235747 = ((num(b_97038) - num(m3_97032)) * num(k_97028)); (t235747 / num(get(box10_97027, NM(4), SITE(148379)))); })))}; call(f3_97031, undefined, t235745, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_97033);
}
// wave 142243
Value w16591(const Call& c) { Globals& G = *now_; (void)c;     Value o_97404 = c[0]; Value u_97405 = c[1]; 
(void)({ const Value t236609[] = {o_97404, Value(G.STAND2_4527), Value((-2.0)), Value((-8.0)), TX(2153), TX(1015)}; call(G.pose2_4543, undefined, t236609, uint32_t(6)); });
(void)({ const Value t236610 = o_97404; const Value t236611 = Value(11.0); const Value t236612 = element(t236610, t236611); const Value t236613 = add(t236612, Value((0.13 * std::sin(((num(u_97405) * G.TAU63_4500) * 1.5))))); put(t236610, t236611, t236613); t236613; });
(void)({ const Value t236614 = o_97404; const Value t236615 = Value(12.0); const Value t236616 = element(t236614, t236615); const double t236617 = (num(t236616) - (0.03 * std::fabs(std::sin(((num(u_97405) * G.TAU63_4500) * 1.5))))); put(t236614, t236615, Value(t236617)); t236617; });
(void)({ const double t236618 = 1.0; put(o_97404, Value(13.0), Value(t236618)); t236618; });
return undefined;
}
// clip 142886
Value w16634(const Call& c) { (void)c;     Value x_97555 = c[0]; Value keys4_97556 = c[1]; Value first3_97557 = c[2]; 
return made(SHAPE(2243), {TX(13840), x_97555, keys4_97556, get(element(keys4_97556, (num(lengthOf(keys4_97556, SITE(149354))) - 1.0)), NM(147), SITE(149355)), first3_97557});
}
// has5 142887
Value w16635(const Call& c) { Globals& G = *now_; (void)c;     Value w_97558 = c[0]; 
return ({ const Value t237032[] = {Value(function(w16636, "", 1, {w_97558}, 2))}; call(G.call2_4563, undefined, t237032, uint32_t(1)); });
}
// place 143032
Value w16650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97598 = c[0]; Value y_97599 = c[1]; 
Value g_97600 = get(self, NM(3211), SITE(149575)); double a2_97601 = ({ Value t237208 = get(g_97600, NM(798), SITE(149576)); (num(t237208) * (1.0 - num(get(self, NM(1031), SITE(149577))))); });
if (!truthy(a2_97601)) {
{
(void)({ const Value t237209 = x_97598; set(self, NM(1861), t237209, SITE(149578)); t237209; });
(void)({ const Value t237210 = y_97599; set(self, NM(3463), t237210, SITE(149579)); t237210; });
return undefined;
}
}
double C1_97602 = std::cos(a2_97601); double S110_97603 = std::sin(a2_97601);
(void)({ const double t237212 = ({ double t237211 = (num(x_97598) * C1_97602); (t237211 - ((num(y_97599) - num(get(g_97600, NM(152), SITE(149580)))) * S110_97603)); }); set(self, NM(1861), Value(t237212), SITE(149581)); t237212; });
(void)({ const Value t237215 = ({ Value t237214 = ({ Value t237213 = get(g_97600, NM(152), SITE(149582)); add(t237213, Value(((num(y_97599) - num(get(g_97600, NM(152), SITE(149583)))) * C1_97602))); }); add(t237214, Value((num(x_97598) * S110_97603))); }); set(self, NM(3463), t237215, SITE(149584)); t237215; });
return undefined;
}
// brigade 143380
Value w16684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97800 = c[0]; Value spare4_97801 = c[1]; 
if (truthy(get(self, NM(895), SITE(150064)))) {
return undefined;
}
double near13_97802 = ({ Value t237944 = add(X_97800, get(get(self, NM(154), SITE(150065)), NM(1972), SITE(150066))); (num(t237944) - (truthy(get(self, NM(2037), SITE(150067))) ? 1.55 : 1.9)); }); Value a2_97803 = ({ const Value t237945 = self; ({ const Value t237946[] = {Value((near13_97802 - (truthy(spare4_97801) ? 15.0 : 13.0)))}; invoke(t237945, NM(3525), SITE(150068), t237946, uint32_t(1)); }); });
(void)({ const Value t237947 = TX(2677); set(a2_97803, NM(57), t237947, SITE(150069)); t237947; });
(void)({ const Value t237948 = a2_97803; ({ const Value t237949[] = {(truthy(spare4_97801) ? listed({({ const Value t237950[] = {TX(65), Value(1.6)}; call(G.act_4562, undefined, t237950, uint32_t(2)); }), ({ const Value t237951[] = {Value((near13_97802 - 0.8)), made(SHAPE(2260), {Value(1.35)})}; call(G.walk3_4558, undefined, t237951, uint32_t(2)); }), ({ const Value t237952[] = {TX(65), Value(2.5)}; call(G.act_4562, undefined, t237952, uint32_t(2)); }), ({ const Value t237953[] = {TX(200), Value(3.0)}; call(G.act_4562, undefined, t237953, uint32_t(2)); }), ({ const Value t237954[] = {Value(180.0), Value(0.4)}; call(G.turn4_4561, undefined, t237954, uint32_t(2)); }), ({ const Value t237955[] = {Value((near13_97802 - 40.0))}; call(G.walk3_4558, undefined, t237955, uint32_t(1)); })}) : listed({({ const Value t237956[] = {TX(65), Value(0.8)}; call(G.act_4562, undefined, t237956, uint32_t(2)); }), ({ const Value t237957[] = {Value(near13_97802), Value(4.2)}; call(G.run5_4560, undefined, t237957, uint32_t(2)); }), ({ const Value t237958[] = {TX(811), Value(9.0)}; call(G.act_4562, undefined, t237958, uint32_t(2)); }), ({ const Value t237959[] = {TX(65), Value(1.5)}; call(G.act_4562, undefined, t237959, uint32_t(2)); }), ({ const Value t237960[] = {TX(200), Value(3.0)}; call(G.act_4562, undefined, t237960, uint32_t(2)); }), ({ const Value t237961[] = {Value(180.0), Value(0.4)}; call(G.turn4_4561, undefined, t237961, uint32_t(2)); }), ({ const Value t237962[] = {Value((near13_97802 - 40.0))}; call(G.walk3_4558, undefined, t237962, uint32_t(1)); })}))}; invoke(t237948, NM(3513), SITE(150070), t237949, uint32_t(1)); }); });
if (!truthy(spare4_97801)) {
(void)({ const Value t237963 = a2_97803; set(self, NM(727), t237963, SITE(150071)); t237963; });
}
return undefined;
}
// clear 144812
Value w16766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240103 = global(NM(50), SITE(151999)); ({ const Value t240104[] = {get(self, NM(236), SITE(152000)), G.REST2_4589}; invoke(t240103, NM(443), SITE(152001), t240104, uint32_t(2)); }); });
(void)({ const double t240105 = (-1.0); set(self, NM(147), Value(t240105), SITE(152002)); t240105; });
(void)({ const Value t240106 = TX(2); set(self, NM(56), t240106, SITE(152003)); t240106; });
(void)({ const bool t240107 = false; set(self, NM(499), Value(t240107), SITE(152004)); t240107; });
(void)({ const double t240108 = 0.0; set(get(self, NM(3550), SITE(152005)), NM(54), Value(t240108), SITE(152006)); t240108; });
(void)({ const double t240110 = ({ const double t240109 = 0.0; set(self, NM(1151), Value(t240109), SITE(152007)); t240109; }); set(self, NM(1232), Value(t240110), SITE(152008)); t240110; });
(void)({ const Value t240113 = ({ const Value t240112 = ({ const Value t240111 = null; set(self, NM(1109), t240111, SITE(152009)); t240111; }); set(self, NM(250), t240112, SITE(152010)); t240112; }); set(self, NM(119), t240113, SITE(152011)); t240113; });
(void)({ const Value t240114 = null; set(self, NM(1349), t240114, SITE(152012)); t240114; });
(void)({ const bool t240117 = ({ const bool t240116 = ({ const bool t240115 = false; set(self, NM(793), Value(t240115), SITE(152013)); t240115; }); set(self, NM(3551), Value(t240116), SITE(152014)); t240116; }); set(self, NM(3552), Value(t240117), SITE(152015)); t240117; });
(void)({ const Value t240118 = ({ 0.0; undefined; }); set(self, NM(203), t240118, SITE(152016)); t240118; });
(void)({ const Value t240119 = null; set(self, NM(1297), t240119, SITE(152017)); t240119; });
return undefined;
}
// rider 145359
Value w16800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98924 = c[0]; Value q2_98925 = c[1]; Value lit7_98926 = c[2]; 
Value a2_98927 = ({ Value t241072; t241072 = ({ const Value t241073 = get(self, NM(527), SITE(152869)); if (t241073.none()) goto L241071; get(t241073, NM(1682), SITE(152870)); }); L241071: t241072; });
if (((!truthy(a2_98927) || !equal(get(get(self, NM(154), SITE(152871)), NM(56), SITE(152872)), TX(1279))) || !truthy(get(get(self, NM(527), SITE(152873)), NM(2037), SITE(152874))))) {
return undefined;
}
double m3_98928 = 88.0; double W9_98929 = 192.0; double H6_98930 = 224.0; Value h4_98931 = get(({ const Value t241074 = get(A3_98924, NM(1459), SITE(152875)); ({ const Value t241075[] = {({ Value t241076 = get(q2_98925, NM(53), SITE(152876)); add(t241076, get(a2_98927, NM(7), SITE(152877))); }), Value(object())}; invoke(t241074, NM(53), SITE(152878), t241075, uint32_t(2)); }); }), NM(120), SITE(152879)); double turn5_98932 = ({ Value t241077 = add(Value(((-M_PI) / 2.0)), h4_98931); (num(t241077) - num(get(A3_98924, NM(632), SITE(152880)))); });
(void)({ const Value t241078 = self; ({ const Value t241079[] = {A3_98924, TX(715), Value(W9_98929), Value(H6_98930), Value(m3_98928), Value(function(w16801, "", 1, {a2_98927, Value(turn5_98932), Value(W9_98929), Value(H6_98930), Value(m3_98928)}, 2)), ({ const Value t241080 = self; ({ const Value t241081[] = {A3_98924, q2_98925, Value(({ Value t241083 = get(a2_98927, NM(7), SITE(152881)); Jmin(num(t241083), num(({ const Value t241082 = self; invoke(t241082, NM(971), SITE(152882), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(236), SITE(152883)), NM(109), SITE(152884))) * 0.5)), Value(((-10.0) / m3_98928))}; invoke(t241080, NM(53), SITE(152885), t241081, uint32_t(5)); }); }), ({ const Value t241084 = lit7_98926; ({ const Value t241085[] = {Value(function(w16802, "", 1, {}, 2))}; invoke(t241084, NM(16), SITE(152886), t241085, uint32_t(1)); }); })}; invoke(t241078, NM(1717), SITE(152887), t241079, uint32_t(8)); }); });
return undefined;
}
// function 146537
Value w16924(const Call& c) { (void)c;   const Value id_99403 = c.fn->held_()[0];  Value p_99404 = c[0]; 
return Value(equal(get(p_99404, NM(49), SITE(154492)), id_99403));
}
// fresh 147291
Value w17007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243359 = made(SHAPE(2315), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(147), SITE(155238)), get(self, NM(147), SITE(155239))}); set(self, NM(966), t243359, SITE(155240)); t243359; });
(void)({ const double t243360 = G.READY2_4666; set(self, NM(2690), Value(t243360), SITE(155241)); t243360; });
return undefined;
}
// function 147505
Value w17020(const Call& c) { (void)c;     Value q2_99649 = c[0]; 
return Value(equal(get(q2_99649, NM(3670), SITE(155425)), Value(0.0)));
}
// watch 147742
Value w17039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99707 = c[0]; Value dt_99708 = c[1]; Value gap3_99709 = c[2]; Value ph_99710 = c[3]; Value n3_99711 = c[4]; 
if (!truthy(get(n3_99711, NM(145), SITE(155740)))) {
{
if ((!equal(ph_99710, Value(G.READY2_4666)) && (({ Value t243906 = get(self, NM(147), SITE(155741)); (num(t243906) - num(get(n3_99711, NM(2351), SITE(155742)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t243907 = true; set(n3_99711, NM(145), Value(t243907), SITE(155743)); t243907; });
}
}
if ((equal(ph_99710, Value(G.READY2_4666)) && ({ Value t243908 = get(self, NM(2690), SITE(155744)); less(t243908, Value(G.TREE3_4667), 1); }))) {
{
(void)({ const Value t243909 = self; invoke(t243909, NM(1660), SITE(155745), nullptr, uint32_t(0)); });
(void)({ const double t243913 = ({ Value t243912 = get(self, NM(3650), SITE(155746)); Jmax(num(t243912), num(({ Value t243911 = add(get(self, NM(147), SITE(155747)), Value(5.0)); add(t243911, Value((6.0 * num(({ const Value t243910 = self; invoke(t243910, NM(1295), SITE(155748), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3650), Value(t243913), SITE(155749)); t243913; });
}
}
if (truthy(({ const Value t243916 = ({ const bool t243914 = equal(ph_99710, Value(G.READY2_4666)); !t243914 ? Value(t243914) : get(self, NM(3654), SITE(155750)); }); !truthy(t243916) ? t243916 : Value((({ Value t243915 = get(self, NM(147), SITE(155751)); (num(t243915) - num(get(n3_99711, NM(2351), SITE(155752)))); }) > 1.2)); }))) {
(void)({ const Value t243917 = self; invoke(t243917, NM(578), SITE(155753), nullptr, uint32_t(0)); });
}
if (equal(ph_99710, Value(G.READY2_4666))) {
{
Value on13_99712 = ({ const Value t243918 = self; ({ const Value t243919[] = {t_99707, dt_99708, Value(function(w17040, "", 0, {n3_99711, self}, 2))}; invoke(t243918, NM(275), SITE(155754), t243919, uint32_t(3)); }); });
if (truthy(on13_99712)) {
{
(void)({ const Value t243920 = self; ({ const Value t243921[] = {Value((num(dt_99708) * 0.12))}; invoke(t243920, NM(3405), SITE(155755), t243921, uint32_t(1)); }); });
if ((less(get(n3_99711, NM(1341), SITE(155756)), Value(4.5), 1) && !truthy(get(n3_99711, NM(90), SITE(155757))))) {
{
(void)({ const bool t243922 = true; set(n3_99711, NM(90), Value(t243922), SITE(155758)); t243922; });
(void)({ const Value t243923 = self; ({ const Value t243924[] = {Value((0.3 + (num(get(self, NM(1071), SITE(155759))) * 0.6))), Value(1.0), listed({TX(836), TX(358), TX(14090), TX(836)}), made(SHAPE(2316), {Value(0.6)})}; invoke(t243923, NM(3657), SITE(155760), t243924, uint32_t(4)); }); });
(void)({ const Value t243925 = self; ({ const Value t243926[] = {Value(0.3), Value(1.0), listed({TX(14102), TX(14106)}), made(SHAPE(2318), {Value(1.2)})}; invoke(t243925, NM(3657), SITE(155761), t243926, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t243929 = ({ const Value t243928 = ({ const Value t243927 = get(n3_99711, NM(2125), SITE(155762)); !truthy(t243927) ? t243927 : Value(!truthy(on13_99712)); }); !truthy(t243928) ? t243928 : Value(equal(get(n3_99711, NM(1341), SITE(155763)), Value(0.0))); }); !truthy(t243929) ? t243929 : Value(!truthy(get(n3_99711, NM(194), SITE(155764)))); }))) {
{
(void)({ const bool t243930 = true; set(n3_99711, NM(194), Value(t243930), SITE(155765)); t243930; });
(void)({ const Value t243931 = self; ({ const Value t243932[] = {Value(0.3), Value(1.0), TX(14107), made(SHAPE(2318), {add(Value(0.6), ({ const Value t243933 = self; invoke(t243933, NM(1295), SITE(155766), nullptr, uint32_t(0)); }))})}; invoke(t243931, NM(3657), SITE(155767), t243932, uint32_t(4)); }); });
}
}
if (({ Value t243934 = get(self, NM(147), SITE(155768)); less(t243934, get(self, NM(3650), SITE(155769)), 1); })) {
(void)({ const Value t243935 = self; ({ const Value t243936[] = {t_99707}; invoke(t243935, NM(3680), SITE(155770), t243936, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t243938 = ({ Value t243937 = get(self, NM(3650), SITE(155771)); Jmax(num(t243937), num(add(get(self, NM(147), SITE(155772)), Value(7.0)))); }); set(self, NM(3650), Value(t243938), SITE(155773)); t243938; });
}
if (equal(ph_99710, Value(G.RUN4_4668))) {
{
Value k_99713 = ({ const Value t243939[] = {Value(({ Value t243941 = ({ const Value t243940 = get(t_99707, NM(1798), SITE(155774)); truthy(t243940) ? t243940 : Value(0.0); }); (num(t243941) / num(get(self, NM(1750), SITE(155775)))); }))}; call(G.lim2_4682, undefined, t243939, uint32_t(1)); }); bool close3_99714 = (!looseEqual(gap3_99709, null) && (std::fabs(num(gap3_99709)) < 7.0));
(void)({ const double t243945 = ({ Value t243944 = get(self, NM(3643), SITE(155776)); Jmax(num(t243944), ({ double t243943 = (0.25 + ({ double t243942 = (0.3 * num(k_99713)); (t243942 * num(get(self, NM(3655), SITE(155777)))); })); (t243943 + (close3_99714 ? (0.4 * num(k_99713)) : 0.0)); })); }); set(self, NM(3643), Value(t243945), SITE(155778)); t243945; });
if (truthy(({ const Value t243948 = ({ const Value t243947 = get(n3_99711, NM(3659), SITE(155779)); !truthy(t243947) ? t243947 : Value((({ Value t243946 = get(self, NM(147), SITE(155780)); (num(t243946) - num(get(n3_99711, NM(3659), SITE(155781)))); }) > 0.9)); }); !truthy(t243948) ? t243948 : Value(!truthy(get(n3_99711, NM(12), SITE(155782)))); }))) {
{
(void)({ const bool t243949 = true; set(n3_99711, NM(12), Value(t243949), SITE(155783)); t243949; });
Value g_99715 = ({ const Value t243950 = get(t_99707, NM(251), SITE(155784)); truthy(t243950) ? t243950 : Value(0.0); });
if (less(({ const Value t243951 = get(t_99707, NM(1883), SITE(155785)); truthy(t243951) ? t243951 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t243952 = self; ({ const Value t243953[] = {Value(0.6), Value(1.0), listed({TX(14095), TX(776), TX(14091)}), made(SHAPE(2316), {Value(0.2)})}; invoke(t243952, NM(3657), SITE(155786), t243953, uint32_t(4)); }); });
} else {
if ((({ Value t243955 = ({ const Value t243954 = get(t_99707, NM(2599), SITE(155787)); truthy(t243954) ? t243954 : Value(0.0); }); (num(t243955) - num(get(t_99707, NM(1883), SITE(155788)))); }) > 35.0)) {
(void)({ const Value t243956 = self; ({ const Value t243957[] = {Value(0.4), Value(1.0), listed({TX(14091), TX(836)}), made(SHAPE(2316), {Value(0.35)})}; invoke(t243956, NM(3657), SITE(155789), t243957, uint32_t(4)); }); });
} else {
if (less(g_99715, Value(0.55), 1)) {
(void)({ const Value t243958 = self; ({ const Value t243959[] = {Value((0.35 + (0.3 * num(get(self, NM(3655), SITE(155790)))))), Value(1.0), listed({TX(836), TX(1274), TX(14090)}), made(SHAPE(2316), {Value(0.3)})}; invoke(t243958, NM(3657), SITE(155791), t243959, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_99709, null) && less(get(t_99707, NM(1798), SITE(155792)), Value(40.0), 1))) {
{
double s2_99716 = (less(gap3_99709, Value(1.5), 1) ? 1.0 : (less(gap3_99709, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t243960 = s2_99716; !truthy(t243960) ? Value(t243960) : Value(!equal(Value(s2_99716), get(n3_99711, NM(953), SITE(155793)))); }))) {
{
if (truthy(({ const Value t243964 = ({ const Value t243961 = get(n3_99711, NM(953), SITE(155794)); !truthy(t243961) ? t243961 : Value(less(get(n3_99711, NM(1415), SITE(155795)), Value(3.0), 0)); }); !truthy(t243964) ? t243964 : Value((({ Value t243963 = get(self, NM(147), SITE(155796)); (num(t243963) - num(({ const Value t243962 = get(n3_99711, NM(3681), SITE(155797)); truthy(t243962) ? t243962 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t243965 = n3_99711; const Value t243967 = get(t243965, NM(1415), SITE(155798)); const double t243968 = (num(t243967) + 1.0); set(t243965, NM(1415), Value(t243968), SITE(155799)); t243968; });
(void)({ const Value t243969 = get(self, NM(147), SITE(155800)); set(n3_99711, NM(3681), t243969, SITE(155801)); t243969; });
(void)({ const Value t243970 = self; ({ const Value t243971[] = {Value(0.25)}; invoke(t243970, NM(3405), SITE(155802), t243971, uint32_t(1)); }); });
(void)({ const Value t243972 = self; ({ const Value t243973[] = {Value(0.7), Value(1.0), ((s2_99716 > 0.0) ? listed({TX(836), TX(14091)}) : listed({TX(14091), TX(836)})), made(SHAPE(2316), {Value(0.55)})}; invoke(t243972, NM(3657), SITE(155803), t243973, uint32_t(4)); }); });
(void)({ const Value t243974 = self; ({ const Value t243975[] = {Value(0.2), Value(1.0), ((s2_99716 > 0.0) ? listed({TX(14102), TX(14094)}) : TX(14094)), made(SHAPE(2318), {Value(0.8)})}; invoke(t243974, NM(3657), SITE(155804), t243975, uint32_t(4)); }); });
}
}
(void)({ const double t243976 = s2_99716; set(n3_99711, NM(953), Value(t243976), SITE(155805)); t243976; });
}
}
}
}
if (((close3_99714 && less(k_99713, Value(0.72), 1)) && !truthy(get(n3_99711, NM(1438), SITE(155806))))) {
{
(void)({ const bool t243977 = true; set(n3_99711, NM(1438), Value(t243977), SITE(155807)); t243977; });
(void)({ const Value t243978 = self; ({ const Value t243979[] = {Value(0.7), Value(1.0), TX(836), made(SHAPE(2316), {Value(0.7)})}; invoke(t243978, NM(3657), SITE(155808), t243979, uint32_t(4)); }); });
(void)({ const Value t243980 = self; ({ const Value t243981[] = {Value(0.4), Value(1.0), TX(14094), made(SHAPE(2318), {Value(0.4)})}; invoke(t243980, NM(3657), SITE(155809), t243981, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t243984 = ({ const Value t243982 = get(n3_99711, NM(499), SITE(155810)); !truthy(t243982) ? t243982 : Value(!truthy(get(n3_99711, NM(3671), SITE(155811)))); }); !truthy(t243984) ? t243984 : Value((({ Value t243983 = get(self, NM(147), SITE(155812)); (num(t243983) - num(get(n3_99711, NM(499), SITE(155813)))); }) > 0.6)); }))) {
(void)({ const Value t243985 = self; ({ const Value t243986[] = {Value(object())}; invoke(t243985, NM(3665), SITE(155814), t243986, uint32_t(1)); }); });
}
if (truthy(({ const Value t243988 = ({ const bool t243987 = equal(ph_99710, Value(G.SHUT_4669)); !t243987 ? Value(t243987) : get(self, NM(2389), SITE(155815)); }); !truthy(t243988) ? t243988 : Value(!truthy(get(n3_99711, NM(212), SITE(155816)))); }))) {
{
double left_99717 = ({ Value t243990 = get(self, NM(2389), SITE(155817)); (num(t243990) - num(({ const Value t243989 = get(t_99707, NM(1798), SITE(155818)); truthy(t243989) ? t243989 : Value(0.0); }))); }); double v_99718 = (num(({ const Value t243991 = get(t_99707, NM(1883), SITE(155819)); truthy(t243991) ? t243991 : Value(0.0); })) / 3.6);
if ((((left_99717 > 0.0) && (v_99718 > 14.0)) && (((v_99718 * v_99718) / (2.0 * left_99717)) > 11.0))) {
{
(void)({ const bool t243992 = true; set(n3_99711, NM(212), Value(t243992), SITE(155820)); t243992; });
(void)({ const Value t243993 = self; ({ const Value t243994[] = {Value(2.0), TX(1042), made(SHAPE(2317), {Value(0.7), Value(true)})}; invoke(t243993, NM(2819), SITE(155821), t243994, uint32_t(3)); }); });
(void)({ const Value t243995 = self; ({ const Value t243996[] = {Value(0.5), Value(2.0), TX(14098), made(SHAPE(2318), {Value(0.9)})}; invoke(t243995, NM(3657), SITE(155822), t243996, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t243998 = get(n3_99711, NM(1232), SITE(155823)); !truthy(t243998) ? t243998 : Value(less(({ const Value t243997 = get(t_99707, NM(1232), SITE(155824)); truthy(t243997) ? t243997 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t243999 = true; set(n3_99711, NM(3661), Value(t243999), SITE(155825)); t243999; });
}
if (truthy(({ const Value t244003 = ({ const Value t244001 = ({ const bool t244000 = less(ph_99710, Value(G.DONE_4670), 3); !t244000 ? Value(t244000) : get(n3_99711, NM(1232), SITE(155826)); }); !truthy(t244001) ? t244001 : get(n3_99711, NM(3661), SITE(155827)); }); !truthy(t244003) ? t244003 : Value(less(({ const Value t244002 = get(t_99707, NM(1232), SITE(155828)); truthy(t244002) ? t244002 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t244004 = self; invoke(t244004, NM(2449), SITE(155829), nullptr, uint32_t(0)); });
}
(void)({ const Value t244005 = self; invoke(t244005, NM(3682), SITE(155830), nullptr, uint32_t(0)); });
if (truthy(({ const Value t244007 = get(n3_99711, NM(3672), SITE(155831)); !truthy(t244007) ? t244007 : Value(({ Value t244006 = get(self, NM(147), SITE(155832)); less(t244006, get(n3_99711, NM(3672), SITE(155833)), 3); })); }))) {
(void)({ const Value t244008 = self; ({ const Value t244009[] = {made(SHAPE(2325), {Value(true)})}; invoke(t244008, NM(3667), SITE(155834), t244009, uint32_t(1)); }); });
}
return undefined;
}
// load 147998
static Sleeper g17076(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t244413 = c[0]; if (t244413.undef()) t244413 = null; Value index_99836 = t244413; 
{ bool t244416 = false; Value t244415; try {
Value d_99837 = ({ const Value t244421 = index_99836; truthy(t244421) ? t244421 : (co_await Wait{({ const Value t244419 = ({ const Value t244417[] = {({ const Value t244418[] = {TX(14109), TX(13504)}; construct(global(NM(3320), SITE(156226)), t244418, uint32_t(2)); })}; call(global(NM(1234), SITE(156225)), undefined, t244417, uint32_t(1)); }); ({ const Value t244420[] = {Value(function(w17077, "", 1, {}, 2))}; invoke(t244419, NM(1245), SITE(156227), t244420, uint32_t(1)); }); })}); });
(void)({ const Value t244424 = ({ const Value t244422 = get(d_99837, NM(3638), SITE(156228)); ({ const Value t244423[] = {Value(function(w17078, "", 1, {}, 2))}; invoke(t244422, NM(16), SITE(156229), t244423, uint32_t(1)); }); }); set(self, NM(3638), t244424, SITE(156230)); t244424; });
(void)({ const Value t244425 = Value(object()); set(self, NM(1531), t244425, SITE(156231)); t244425; });
for (Walk t244426(get(self, NM(3638), SITE(156232))); t244426.next();) { Value c2_99848 = t244426.now();
(void)({ const Value t244430 = ({ const Value t244428 = get(self, NM(1531), SITE(156233)); const Value t244429 = get(c2_99848, NM(2148), SITE(156234)); Value t244427 = element(t244428, t244429); if (!truthy(t244427)) { t244427 = Value(array()); put(t244428, t244429, t244427); } t244427; }); ({ const Value t244431[] = {c2_99848}; invoke(t244430, NM(2), SITE(156235), t244431, uint32_t(1)); }); });
}
(void)({ const bool t244432 = true; set(self, NM(1934), Value(t244432), SITE(156236)); t244432; });
(void)({ const Value t244433 = add(get(self, NM(147), SITE(156237)), Value(6.0)); set(self, NM(3650), t244433, SITE(156238)); t244433; });
}
 catch (Thrown& t244414) { t244416 = true; t244415 = t244414.v; } if (t244416) { Value e_99849 = t244415;
(void)({ const Value t244434 = global(NM(2330), SITE(156239)); ({ const Value t244435[] = {TX(14110), e_99849}; invoke(t244434, NM(36), SITE(156240), t244435, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 148061
Value w17088(const Call& c) { (void)c;     Value v_99876 = c[0]; 
(void)({ const Value t244575 = null; set(v_99876, NM(657), t244575, SITE(156384)); t244575; });
return undefined;
}
// hours 148283
Value w17110(const Call& c) { Globals& G = *now_; (void)c;     Value e_99948 = c[0]; Value a2_99949 = c[1]; Value b_99950 = c[2]; Value t244835 = c[3]; if (t244835.undef()) t244835 = Value(0.25); Value f3_99951 = t244835; 
return Value(({ Value t244838 = ({ const Value t244836[] = {get(e_99948, NM(127), SITE(156647)), Value((num(a2_99949) - num(f3_99951))), a2_99949}; call(G.up3_4688, undefined, t244836, uint32_t(3)); }); (num(t244838) * (1.0 - num(({ const Value t244837[] = {get(e_99948, NM(127), SITE(156648)), b_99950, add(b_99950, f3_99951)}; call(G.up3_4688, undefined, t244837, uint32_t(3)); })))); }));
}
// function 148351
Value w17172(const Call& c) { (void)c;     Value e_100015 = c[0]; 
return Value((({ Value t245327 = ({ const Value t245323 = e_100015; ({ const Value t245324[] = {TX(2089), TX(14129), TX(56)}; invoke(t245323, NM(53), SITE(156892), t245324, uint32_t(3)); }); }); (num(t245327) * num(({ const Value t245325 = e_100015; ({ const Value t245326[] = {Value((-1.0)), Value(4.0)}; invoke(t245325, NM(394), SITE(156893), t245326, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148443
Value w17257(const Call& c) { Globals& G = *now_; (void)c;     Value e_100100 = c[0]; 
return Value(({ double t245943 = ({ double t245941 = ({ Value t245938 = ({ const Value t245935 = e_100100; ({ const Value t245936[] = {TX(3378)}; invoke(t245935, NM(53), SITE(157167), t245936, uint32_t(1)); }); }); (num(t245938) * num(({ Value t245937 = get(e_100100, NM(3724), SITE(157168)); add(t245937, get(e_100100, NM(278), SITE(157169))); }))); }); (t245941 * (equal(get(e_100100, NM(78), SITE(157171)), TX(136)) ? (0.4 * num(({ const Value t245939 = e_100100; ({ const Value t245940[] = {Value(95.0), Value(300.0)}; invoke(t245939, NM(411), SITE(157170), t245940, uint32_t(2)); }); }))) : 0.8)); }); (t245943 * num(({ const Value t245942[] = {e_100100, Value(5.8), Value(17.8)}; call(G.hours_4691, undefined, t245942, uint32_t(3)); }))); }));
}
// function 148449
Value w17263(const Call& c) { Globals& G = *now_; (void)c;     Value e_100106 = c[0]; 
return Value((({ double t245998 = ({ Value t245996 = ({ const Value t245994[] = {e_100106, TX(178), TX(122), TX(14162), TX(14133), TX(14161), TX(1958)}; call(G.at13_4690, undefined, t245994, uint32_t(7)); }); (num(t245996) * num(({ const Value t245995[] = {e_100106, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4691, undefined, t245995, uint32_t(4)); }))); }); (t245998 * num(({ const Value t245997[] = {e_100106}; call(G.mild_4694, undefined, t245997, uint32_t(1)); }))); }) * 0.4));
}
// function 148587
Value w17341(const Call& c) { (void)c;     Value e_100192 = c[0]; 
return Value(({ double t246349 = ({ Value t246346 = ({ const Value t246340 = e_100192; ({ const Value t246341[] = {TX(1902), TX(1849), TX(56), TX(14117)}; invoke(t246340, NM(53), SITE(157358), t246341, uint32_t(4)); }); }); (num(t246346) * ({ double t246345 = ({ double t246343 = ({ double t246342 = (num(get(e_100192, NM(3725), SITE(157359))) * 2.6); (t246342 + (num(get(e_100192, NM(3724), SITE(157360))) * 2.2)); }); (t246343 + (0.25 * num(get(e_100192, NM(278), SITE(157361))))); }); (t246345 + ({ double t246344 = (truthy(get(e_100192, NM(1351), SITE(157362))) ? 0.9 : 0.0); (t246344 * num(get(e_100192, NM(278), SITE(157363)))); })); })); }); (t246349 * num(({ const Value t246347 = e_100192; ({ const Value t246348[] = {Value(60.0), Value(200.0)}; invoke(t246347, NM(411), SITE(157364), t246348, uint32_t(2)); }); }))); }));
}
// function 148632
Value w17385(const Call& c) { (void)c;     Value e_100236 = c[0]; 
return Value(({ Value t246685 = ({ Value t246682 = ({ Value t246681 = get(e_100236, NM(341), SITE(157537)); add(t246681, Value((0.7 * num(get(e_100236, NM(3725), SITE(157538)))))); }); add(t246682, Value((0.5 * num(get(e_100236, NM(3724), SITE(157539)))))); }); (num(t246685) * (truthy(({ const Value t246683 = e_100236; ({ const Value t246684[] = {TX(56)}; invoke(t246683, NM(53), SITE(157540), t246684, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 148809
Value w17488(const Call& c) { (void)c;   const Value tags_100347 = c.fn->held_()[0];  Value q2_100359 = c[0]; 
return ({ const Value t247498 = tags_100347; ({ const Value t247499[] = {q2_100359}; invoke(t247498, NM(57), SITE(158037), t247499, uint32_t(1)); }); });
}
// clock 149110
Value w17534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100516 = c[0]; 
Value e_100517 = get(self, NM(231), SITE(158599)); Value h4_100518 = get(o_100516, NM(127), SITE(158600));
if ((looseEqual(h4_100518, null) || !(equal(get(e_100517, NM(78), SITE(158601)), TX(35)) || equal(get(e_100517, NM(78), SITE(158602)), TX(42))))) {
return undefined;
}
double q2_100519 = std::floor(((num(h4_100518) * 4.0) + 0.000001));
if ((equal(get(self, NM(1670), SITE(158603)), null) || (std::fabs((q2_100519 - num(get(self, NM(1670), SITE(158604))))) > 1.0))) {
{
(void)({ const double t248079 = q2_100519; set(self, NM(1670), Value(t248079), SITE(158605)); t248079; });
return undefined;
}
}
if (equal(Value(q2_100519), get(self, NM(1670), SITE(158606)))) {
return undefined;
}
(void)({ const double t248080 = q2_100519; set(self, NM(1670), Value(t248080), SITE(158607)); t248080; });
if (truthy(({ const Value t248085 = ({ const bool t248082 = ({ Value t248081 = get(self, NM(147), SITE(158608)); less(t248081, get(self, NM(1361), SITE(158609)), 0); }); t248082 ? Value(t248082) : get(e_100517, NM(471), SITE(158610)); }); truthy(t248085) ? t248085 : Value(!truthy(lengthOf(({ const Value t248083 = self; ({ const Value t248084[] = {TX(4670)}; invoke(t248083, NM(3753), SITE(158611), t248084, uint32_t(1)); }); }), SITE(158612)))); }))) {
return undefined;
}
Value C6_100520 = element(({ const Value t248088 = ({ const Value t248086 = get(self, NM(111), SITE(158613)); ({ const Value t248087[] = {Value(function(w17535, "", 1, {self}, 2))}; invoke(t248086, NM(52), SITE(158614), t248087, uint32_t(1)); }); }); ({ const Value t248089[] = {Value(function(w17536, "", 2, {self}, 2))}; invoke(t248088, NM(67), SITE(158615), t248089, uint32_t(1)); }); }), 0.0);
if (!truthy(C6_100520)) {
return undefined;
}
double H6_100521 = Jmod((Jmod(std::floor((q2_100519 / 4.0)), 24.0) + 24.0), 24.0); double n3_100522 = Jmod((Jmod(q2_100519, 4.0) + 4.0), 4.0); bool sleep_100523 = (((H6_100521 >= 22.0) || (H6_100521 < 6.0)) && less(({ const Value t248090[] = {get(C6_100520, NM(131), SITE(158616)), Value(41.0)}; call(G.hash_228, undefined, t248090, uint32_t(2)); }), Value(0.55), 0));
if (sleep_100523) {
return undefined;
}
double pitch_100524 = (0.86 + (0.3 * num(({ const Value t248091[] = {get(C6_100520, NM(131), SITE(158617)), Value(40.0)}; call(G.hash_228, undefined, t248091, uint32_t(2)); })))); double hour_100525 = (truthy(n3_100522) ? 0.0 : ({ const double t248092 = Jmod(H6_100521, 12.0); truthy(t248092) ? t248092 : 12.0; })); double small11_100526 = ({ const double t248094 = n3_100522; truthy(t248094) ? t248094 : (less(({ const Value t248093[] = {get(C6_100520, NM(131), SITE(158618)), Value(42.0)}; call(G.hash_228, undefined, t248093, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_100527 = Value(function(w17537, "ring7", 4, {C6_100520, self}, 2)); Value own9_100528 = Value(function(w17539, "own9", 2, {C6_100520, self}, 2)); Value low9_100529 = ({ const Value t248095[] = {TX(4670), Value(46.0)}; call(own9_100528, undefined, t248095, uint32_t(2)); }); Value high4_100530 = ({ const Value t248097 = ({ const Value t248096[] = {TX(14175), Value(47.0)}; call(own9_100528, undefined, t248096, uint32_t(2)); }); truthy(t248097) ? t248097 : low9_100529; });
double w_100531 = 0.4;
{ double i_100545 = 0.0;
for (; (i_100545 < small11_100526); (i_100545 = (i_100545 + 1.0)), (void)(w_100531 = (w_100531 + 1.55))) {
(void)({ const Value t248099[] = {high4_100530, Value(w_100531), Value((pitch_100524 * 1.12)), Value(106.0)}; call(ring7_100527, undefined, t248099, uint32_t(4)); });
} }
if (truthy(small11_100526)) {
(void)(w_100531 = (w_100531 + 1.3));
}
double beat3_100532 = (2.1 + (0.7 * num(({ const Value t248100[] = {get(C6_100520, NM(131), SITE(158619)), Value(43.0)}; call(G.hash_228, undefined, t248100, uint32_t(2)); }))));
{ double i_100546 = 0.0;
for (; (i_100546 < hour_100525); (i_100546 = (i_100546 + 1.0)), (void)(w_100531 = ({ double t248102 = w_100531; (t248102 + (beat3_100532 + (0.02 * num(({ const Value t248101 = self; invoke(t248101, NM(1295), SITE(158620), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t248104[] = {low9_100529, Value(w_100531), Value(pitch_100524), Value(111.0)}; call(ring7_100527, undefined, t248104, uint32_t(4)); });
} }
(void)({ Value t248106; t248106 = ({ const Value t248107 = self; const Value t248108 = get(t248107, NM(1969), SITE(158621)); if (t248108.none()) goto L248105; ({ const Value t248109[] = {made(SHAPE(2347), {get(self, NM(147), SITE(158622)), Value(hour_100525), Value(small11_100526), h4_100518})}; call(t248108, t248107, t248109, uint32_t(1)); }); }); L248105: t248106; });
Value P15_100533 = ({ const Value t248110 = self; ({ const Value t248111[] = {TX(14176)}; invoke(t248110, NM(3753), SITE(158623), t248111, uint32_t(1)); }); }); Value feast_100534 = ({ const bool t248115 = !truthy(n3_100522); !t248115 ? Value(t248115) : ({ const bool t248114 = (((H6_100521 == 18.0) || (H6_100521 == 12.0)) && less(({ const Value t248112[] = {get(C6_100520, NM(131), SITE(158624)), Value(44.0)}; call(G.hash_228, undefined, t248112, uint32_t(2)); }), Value(0.75), 0)); t248114 ? Value(t248114) : ({ const Value t248113 = get(e_100517, NM(3727), SITE(158625)); !truthy(t248113) ? t248113 : Value((H6_100521 == 10.0)); }); }); });
if (truthy(({ const Value t248116 = lengthOf(P15_100533, SITE(158626)); !truthy(t248116) ? t248116 : feast_100534; }))) {
{
(void)(w_100531 = (w_100531 + 4.0));
{ double i_100547 = 0.0;
for (; (i_100547 < 3.0); (i_100547 = (i_100547 + 1.0))) {
{
Value k_100548 = element(P15_100533, ({ double t248120 = double(i32(({ Value t248119 = ({ const Value t248118[] = {get(C6_100520, NM(131), SITE(158627)), Value(45.0)}; call(G.hash_228, undefined, t248118, uint32_t(2)); }); (num(t248119) * num(lengthOf(P15_100533, SITE(158628)))); })) | i32(0.0)); Jmod(t248120, num(lengthOf(P15_100533, SITE(158629)))); }));
(void)({ const Value t248121[] = {k_100548, Value(w_100531), Value(pitch_100524), Value(108.0)}; call(ring7_100527, undefined, t248121, uint32_t(4)); });
(void)(w_100531 = ({ double t248124 = w_100531; (t248124 + ((num(({ const Value t248122 = get(self, NM(137), SITE(158630)); ({ const Value t248123[] = {k_100548}; invoke(t248122, NM(90), SITE(158631), t248123, uint32_t(1)); }); })) / pitch_100524) - 1.6)); }));
}
} }
}
}
(void)({ const Value t248126 = add(({ Value t248125 = get(self, NM(147), SITE(158632)); add(t248125, Value(w_100531)); }), Value(45.0)); set(self, NM(1361), t248126, SITE(158633)); t248126; });
return undefined;
}
// lim5 149354
Value w17559(const Call& c) { (void)c;     Value x_100654 = c[0]; Value t248539 = c[1]; if (t248539.undef()) t248539 = Value(0.0); Value a2_100655 = t248539; Value t248540 = c[2]; if (t248540.undef()) t248540 = Value(1.0); Value b_100656 = t248540; 
return (less(x_100654, a2_100655, 0) ? a2_100655 : (less(x_100654, b_100656, 1) ? b_100656 : x_100654));
}
// db2 149355
Value w17560(const Call& c) { (void)c;     Value x_100657 = c[0]; 
return Value(Jpow(10.0, (num(x_100657) / 20.0)));
}
// on13 150855
Value w17725(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_101279 = c.fn->held_()[0];   
return Value(equal(turn5_101279, get(self, NM(380), SITE(161168))));
}
// function 152820
Value w17948(const Call& c) { (void)c;     Value f3_102310 = c[0]; Value i_102311 = c[1]; 
return ({ const Value t253746 = i_102311; set(f3_102310, NM(135), t253746, SITE(163632)); t253746; });
}
// X 153015
Value f17980(Value q2_102527, Value box10_102511, Value K_102509, Value s2_102513, Value k_102514) { 
return ({ Value t254213 = ({ Value t254212 = get(box10_102511, NM(7), SITE(164024)); add(t254212, Value(({ Value t254211 = get(box10_102511, NM(4), SITE(164025)); (num(t254211) * num(get(K_102509, NM(53), SITE(164026)))); }))); }); add(t254213, Value(((num(q2_102527) - num(s2_102513)) * num(k_102514)))); });
}
// clamp27 153856
Value w18053(const Call& c) { (void)c;     Value x_102912 = c[0]; Value t255195 = c[1]; if (t255195.undef()) t255195 = Value(0.0); Value a2_102913 = t255195; Value t255196 = c[2]; if (t255196.undef()) t255196 = Value(1.0); Value b_102914 = t255196; 
return (less(x_102912, a2_102913, 0) ? a2_102913 : (less(x_102912, b_102914, 1) ? b_102914 : x_102912));
}
// function 153911
Value w18061(const Call& c) { (void)c;   const Value door4_102927 = c.fn->held_()[0]; const Value q2_102936 = c.fn->held_()[1];  Value a2_102938 = c[0]; Value i_102939 = c[1]; 
return add(a2_102938, Value((equal(i_102939, door4_102927) ? 0.0 : (truthy(({ const Value t255292 = ({ const Value t255289 = ({ const Value t255286 = regex(TX(14329), ""); ({ const Value t255287[] = {get(i_102939, NM(56), SITE(165051))}; invoke(t255286, NM(225), SITE(165052), t255287, uint32_t(1)); }); }); !truthy(t255289) ? t255289 : Value(({ Value t255288 = get(i_102939, NM(77), SITE(165053)); less(t255288, add(q2_102936, Value(60.0)), 0); })); }); !truthy(t255292) ? t255292 : Value(({ Value t255291 = ({ const Value t255290 = get(i_102939, NM(75), SITE(165054)); !t255290.none() ? t255290 : get(i_102939, NM(77), SITE(165055)); }); less(t255291, Value((num(q2_102936) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t255285 = ({ const Value t255283 = ({ const Value t255280 = regex(TX(14328), ""); ({ const Value t255281[] = {get(i_102939, NM(56), SITE(165047))}; invoke(t255280, NM(225), SITE(165048), t255281, uint32_t(1)); }); }); !truthy(t255283) ? t255283 : Value(({ Value t255282 = get(i_102939, NM(77), SITE(165049)); less(t255282, Value((num(q2_102936) - 80.0)), 1); })); }); !truthy(t255285) ? t255285 : Value(({ Value t255284 = get(i_102939, NM(77), SITE(165050)); less(t255284, add(q2_102936, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// settle 154189
Value w18096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102992 = c[0]; Value dt_102993 = c[1]; 
(void)({ const bool t255587 = ((!!truthy(({ Value t255585; t255585 = ({ const Value t255586 = get(self, NM(914), SITE(165483)); if (t255586.none()) goto L255584; get(t255586, NM(447), SITE(165484)); }); L255584: t255585; })) && (std::fabs(num(v_102992)) < 0.3)) && less(get(get(self, NM(914), SITE(165485)), NM(879), SITE(165486)), Value(9.0), 1)); set(self, NM(2876), Value(t255587), SITE(165487)); t255587; });
if (!truthy(get(self, NM(2876), SITE(165488)))) {
{
(void)({ const double t255588 = 0.0; set(self, NM(3859), Value(t255588), SITE(165489)); t255588; });
(void)({ const double t255589 = 0.0; set(self, NM(1125), Value(t255589), SITE(165490)); t255589; });
}
}
{
Value o_102995 = get(self, NM(951), SITE(165491)); Value a2_102996 = ({ Value t255591; t255591 = ({ const Value t255592 = o_102995; if (t255592.none()) goto L255590; get(t255592, NM(120), SITE(165492)); }); L255590: t255591; }); Value V4_102997 = ({ Value t255594; t255594 = ({ const Value t255595 = get(self, NM(896), SITE(165493)); if (t255595.none()) goto L255593; get(t255595, NM(337), SITE(165494)); }); L255593: t255594; });
if (truthy(({ const Value t255599 = ({ const Value t255596 = a2_102996; !truthy(t255596) ? t255596 : V4_102997; }); !truthy(t255599) ? t255599 : ({ const bool t255598 = ({ Value t255597 = get(a2_102996, NM(136), SITE(165495)); !equal(t255597, ({ 0.0; undefined; })); }); t255598 ? Value(t255598) : get(a2_102996, NM(979), SITE(165496)); }); }))) {
{
Value lo_102998 = add(element(V4_102997, 0.0), Value(4.5)); double hi_102999 = (num(element(V4_102997, 1.0)) - 4.5); double d_103000 = (less(get(a2_102996, NM(7), SITE(165500)), lo_102998, 0) ? (num(get(a2_102996, NM(7), SITE(165497))) - num(lo_102998)) : (less(get(a2_102996, NM(7), SITE(165499)), Value(hi_102999), 1) ? (num(get(a2_102996, NM(7), SITE(165498))) - hi_102999) : 0.0));
(void)({ const Value t255603 = ({ const Value t255600[] = {({ Value t255602 = get(self, NM(3859), SITE(165501)); add(t255602, Value(((num(({ const Value t255601[] = {Value(d_103000), Value((-3.0)), Value(3.0)}; call(G.clamp27_4834, undefined, t255601, uint32_t(3)); })) * num(dt_102993)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp27_4834, undefined, t255600, uint32_t(3)); }); set(self, NM(3859), t255603, SITE(165502)); t255603; });
(void)({ const bool t255604 = true; set(self, NM(3863), Value(t255604), SITE(165503)); t255604; });
}
} else {
if (truthy(({ const bool t255605 = !truthy(o_102995); !t255605 ? Value(t255605) : get(self, NM(3863), SITE(165504)); }))) {
{
(void)({ const bool t255606 = false; set(self, NM(3863), Value(t255606), SITE(165505)); t255606; });
(void)({ const double t255607 = 0.0; set(self, NM(3859), Value(t255607), SITE(165506)); t255607; });
}
}
}
}

(void)({ const Value t255609 = (truthy(get(self, NM(2876), SITE(165508))) ? add(({ const Value t255608 = get(self, NM(541), SITE(165507)); truthy(t255608) ? t255608 : Value(0.0); }), dt_102993) : Value(0.0)); set(self, NM(541), t255609, SITE(165509)); t255609; });
(void)({ const Value t255617 = ({ Value t255615 = get(self, NM(859), SITE(165510)); double t255616 = (less(get(self, NM(541), SITE(165515)), Value(0.8), 1) ? (truthy(({ const Value t255614 = ({ const Value t255613 = ({ Value t255611; t255611 = ({ const Value t255612 = get(self, NM(896), SITE(165511)); if (t255612.none()) goto L255610; get(t255612, NM(314), SITE(165512)); }); L255610: t255611; }); !truthy(t255613) ? t255613 : Value(!truthy(get(self, NM(1125), SITE(165513)))); }); !truthy(t255614) ? t255614 : Value((std::fabs(num(get(self, NM(116), SITE(165514)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f18097(t255615, Value(t255616), (truthy(get(self, NM(2876), SITE(165516))) ? 1.3 : 0.9), dt_102993); }); set(self, NM(859), t255617, SITE(165517)); t255617; });
(void)({ const Value t255620 = ({ Value t255618 = get(self, NM(116), SITE(165518)); Value t255619 = get(self, NM(3859), SITE(165519)); f18097(t255618, t255619, (truthy(get(self, NM(2876), SITE(165520))) ? 0.12 : 0.6), dt_102993); }); set(self, NM(116), t255620, SITE(165521)); t255620; });
return undefined;
}
// paint 154564
Value w18127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103161 = c[0]; 
Box* wedge2_103195 = box();
Box* pour_103201 = box();
Box* fuel2_103202 = box();
Box* level2_103204 = box();
if (truthy(({ const bool t256271 = !truthy(({ const Value t256266 = get(self, NM(1747), SITE(166353)); !truthy(t256266) ? t256266 : get(self, NM(1500), SITE(166354)); })); !t256271 ? Value(t256271) : ({ const Value t256267 = get(get(self, NM(77), SITE(166355)), NM(500), SITE(166356)); ({ const Value t256268[] = {({ const Value t256269 = G.TICK_208; invoke(t256269, NM(53), SITE(166357), nullptr, uint32_t(0)); }), ({ const Value t256270 = get(t_103161, NM(1428), SITE(166358)); !t256270.none() ? t256270 : Value((num(get(t_103161, NM(1883), SITE(166359))) / 3.6)); })}; invoke(t256267, NM(413), SITE(166360), t256268, uint32_t(2)); }); }); }))) {
(void)({ const Value t256272 = get(self, NM(77), SITE(166361)); invoke(t256272, NM(2510), SITE(166362), nullptr, uint32_t(0)); });
}
Value x_103162 = ({ const Value t256273 = get(self, NM(77), SITE(166363)); invoke(t256273, NM(1215), SITE(166364), nullptr, uint32_t(0)); });
if ((!truthy(x_103162) || !truthy(get(self, NM(144), SITE(166365))))) {
return undefined;
}
const Value t256274 = get(self, NM(77), SITE(166366)); needObject(t256274); Value w_103163 = get(t256274, NM(4), SITE(166367)); Value h4_103164 = get(t256274, NM(197), SITE(166368)); Value i_103165 = ({ const Value t256275 = get(self, NM(3587), SITE(166369)); invoke(t256275, NM(957), SITE(166370), nullptr, uint32_t(0)); }); Value g_103166 = ({ const Value t256276 = get(self, NM(3587), SITE(166371)); invoke(t256276, NM(3871), SITE(166372), nullptr, uint32_t(0)); }); bool mph_103167 = less(get(G.U_21, NM(158), SITE(166373)), Value(1.0), 0);
(void)({ g_103166; undefined; });
(void)({ const Value t256277 = self; ({ const Value t256278[] = {i_103165}; invoke(t256277, NM(891), SITE(166374), t256278, uint32_t(1)); }); });
(void)({ const Value t256280 = ({ const Value t256279 = get(t_103161, NM(1428), SITE(166375)); !t256279.none() ? t256279 : Value((num(get(t_103161, NM(1883), SITE(166376))) / 3.6)); }); set(self, NM(927), t256280, SITE(166377)); t256280; });
Value f3_103168 = ({ const Value t256281 = self; invoke(t256281, NM(283), SITE(166378), nullptr, uint32_t(0)); }); Value much2_103169 = get(G.HUD_63, NM(233), SITE(166379)); Value two8_103170 = ({ const bool t256284 = (less(h4_103164, Value(170.0), 1) && ({ Value t256282 = get(t_103161, NM(3891), SITE(166380)); !equal(t256282, ({ 0.0; undefined; })); })); !t256284 ? Value(t256284) : ({ const bool t256283 = !truthy(much2_103169); t256283 ? Value(t256283) : get(f3_103168, NM(314), SITE(166381)); }); }); double info_103171 = (truthy(two8_103170) ? 38.0 : (less(much2_103169, Value(1.0), 1) ? 0.0 : 20.0)); double prof_103172 = (truthy(({ const Value t256288 = ({ const Value t256287 = ({ const Value t256286 = ({ const Value t256285 = get(get(self, NM(194), SITE(166382)), NM(414), SITE(166383)); !truthy(t256285) ? t256285 : Value(less(much2_103169, Value(2.0), 0)); }); !truthy(t256286) ? t256286 : Value(less(h4_103164, Value(190.0), 1)); }); !truthy(t256287) ? t256287 : Value(!truthy(get(f3_103168, NM(314), SITE(166384)))); }); !truthy(t256288) ? t256288 : Value(less(global(NM(10), SITE(166385)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_103173 = (num(h4_103164) - prof_103172); double foot8_103174 = (truthy(get(f3_103168, NM(314), SITE(166386))) ? (H6_103173 * 0.33) : 0.0);
{
Value wide4_103221 = ({ const Value t256291 = ({ const Value t256290 = ({ const Value t256289 = get(f3_103168, NM(314), SITE(166387)); !truthy(t256289) ? t256289 : Value(!truthy(get(f3_103168, NM(2027), SITE(166388)))); }); !truthy(t256290) ? t256290 : Value(!truthy(get(f3_103168, NM(388), SITE(166389)))); }); !truthy(t256291) ? t256291 : get(f3_103168, NM(3890), SITE(166390)); }); double room8_103222 = (truthy(wide4_103221) ? ({ double t256297 = (num(get(get(f3_103168, NM(3890), SITE(166391)), NM(27), SITE(166392))) - 2.0); Jmin(t256297, ({ double t256296 = Jround((num(w_103163) * (truthy(({ const Value t256294 = G.SLIM_4831; ({ const Value t256295[] = {i_103165}; invoke(t256294, NM(292), SITE(166394), t256295, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t256292 = G.PLATE_4832; ({ const Value t256293[] = {i_103165}; invoke(t256292, NM(292), SITE(166393), t256293, uint32_t(1)); }); })) ? 0.423 : (equal(i_103165, Value(15.0)) ? 0.396 : 0.406))))); (t256296 - Jround(num(get(get(f3_103168, NM(3890), SITE(166395)), NM(12), SITE(166396))))); })); }) : 0.0);
(void)({ Value t256299 = G.HUD_63; ({ const double t256298 = (((room8_103222 >= 186.0) && less(get(G.HUD_63, NM(2521), SITE(166397)), Value(3.0), 1)) ? room8_103222 : 0.0); set(t256299, NM(2520), Value(t256298), SITE(166398)); t256298; }); });
Value B13_103223 = get(get(global(NM(5), SITE(166399)), NM(6), SITE(166400)), NM(18), SITE(166401)); bool on13_103224 = less(call(G.eights_72, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t256300 = B13_103223; ({ const Value t256301[] = {TX(46)}; invoke(t256300, NM(2393), SITE(166402), t256301, uint32_t(1)); }); }), Value(on13_103224))) {
(void)({ const Value t256302 = B13_103223; ({ const Value t256303[] = {TX(46), Value(on13_103224)}; invoke(t256302, NM(19), SITE(166403), t256303, uint32_t(2)); }); });
}
}
Value st4_103175 = made(SHAPE(2484), {get(self, NM(1747), SITE(166404)), ({ const Value t256304 = get(self, NM(3877), SITE(166405)); truthy(t256304) ? t256304 : Value(0.0); }), (truthy(get(self, NM(1747), SITE(166406))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t256305 = get(t_103161, NM(1420), SITE(166407)); equal(t256305, ({ 0.0; undefined; })); }) || less(get(t_103161, NM(1420), SITE(166408)), Value(0.0), 1))), get(self, NM(1798), SITE(166409)), ({ const Value t256306 = get(t_103161, NM(1428), SITE(166410)); !t256306.none() ? t256306 : Value((num(get(t_103161, NM(1883), SITE(166411))) / 3.6)); }), lengthOf(element(G.ART_1497, i_103165), SITE(166412)), i_103165, get(self, NM(53), SITE(166413)), get(get(self, NM(914), SITE(166414)), NM(879), SITE(166415)), get(get(self, NM(914), SITE(166416)), NM(1313), SITE(166417)), get(get(self, NM(914), SITE(166418)), NM(636), SITE(166419)), get(get(get(self, NM(914), SITE(166420)), NM(2285), SITE(166421)), NM(632), SITE(166422)), get(self, NM(3892), SITE(166423)), (truthy(get(f3_103168, NM(314), SITE(166430))) ? Value(({ Value t256307 = get(f3_103168, NM(468), SITE(166424)); (num(t256307) - (0.12 * num(get(self, NM(859), SITE(166425))))); })) : (less(much2_103169, Value(2.0), 1) ? Value(0.64) : ((H6_103173 > 200.0) ? Value((({ double t256309 = ((H6_103173 - info_103171) - ({ double t256308 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_103169)) * H6_103173); Jmax(t256308, (14.0 + (74.0 * num(get(self, NM(859), SITE(166426)))))); })); Jmin(t256309, ((less(get(f3_103168, NM(499), SITE(166428)), Value(200.0), 1) && !truthy(get(self, NM(1747), SITE(166429)))) ? (num(get(f3_103168, NM(499), SITE(166427))) - 24.0) : H6_103173)); }) / H6_103173)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(859), SITE(166431))))), Value(({ double t256313 = (truthy(get(f3_103168, NM(2027), SITE(166432))) ? 1.16 : 1.0); (t256313 * (1.0 + ({ Value t256312 = get(self, NM(859), SITE(166433)); (num(t256312) * num(({ const Value t256311 = ({ Value t256310 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t256310, get(self, NM(1125), SITE(166434))); }); !t256311.none() ? t256311 : Value(0.0); }))); }))); })), get(self, NM(116), SITE(166435)), Value(function(w18128, "laid", 4, {i_103165, self}, 2)), ({ const Value t256314 = get(self, NM(2044), SITE(166436)); ({ const Value t256315[] = {t_103161, Value(0.0), Value(0.0)}; invoke(t256314, NM(1186), SITE(166437), t256315, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t256319 = ({ const Value t256316 = get(t_103161, NM(0), SITE(166438)); truthy(t256316) ? t256316 : Value(0.0); }); (num(t256319) / num(({ const Value t256318 = get(({ const Value t256317 = get(self, NM(3587), SITE(166439)); invoke(t256317, NM(2263), SITE(166440), nullptr, uint32_t(0)); }), NM(1898), SITE(166441)); truthy(t256318) ? t256318 : Value(7000.0); }))); }))), get(self, NM(2453), SITE(166442)), get(self, NM(457), SITE(166443)), ({ const Value t256321 = self; Value t256320 = get(t256321, NM(1421), SITE(166444)); if (t256320.none()) { t256320 = ({ const Value t256322 = self; invoke(t256322, NM(1457), SITE(166446), nullptr, uint32_t(0)); }); set(t256321, NM(1421), t256320, SITE(166445)); } t256320; }), get(self, NM(1362), SITE(166447)), ({ const Value t256323 = get(self, NM(3872), SITE(166448)); !truthy(t256323) ? t256323 : Value((std::fabs(num(get(t_103161, NM(1883), SITE(166449)))) > 1.0)); }), ({ const Value t256325 = get(self, NM(273), SITE(166450)); !truthy(t256325) ? t256325 : made(SHAPE(2295), {(truthy(({ const Value t256324 = get(get(self, NM(273), SITE(166453)), NM(1396), SITE(166454)); !truthy(t256324) ? t256324 : Value(less(get(t_103161, NM(1420), SITE(166455)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(273), SITE(166451)), NM(468), SITE(166452))), get(get(self, NM(273), SITE(166456)), NM(444), SITE(166457)), get(get(self, NM(273), SITE(166458)), NM(564), SITE(166459)), Value((less(get(t_103161, NM(1420), SITE(166460)), Value(0.0), 1) && less(get(t_103161, NM(35), SITE(166461)), Value(0.0), 0)))}); }), get(self, NM(127), SITE(166462)), get(self, NM(148), SITE(166463)), (mph_103167 ? TX(699) : ({ 0.0; undefined; })), ({ const Value t256327 = ({ Value t256326 = G.SHARE3_4823; element(t256326, get(get(self, NM(194), SITE(166464)), NM(613), SITE(166465))); }); !t256327.none() ? t256327 : Value(0.85); }), get(g_103166, NM(438), SITE(166466)), Value(function(w18130, "car", 6, {i_103165, w_103163, Value(H6_103173), self}, 2))}); Value box10_103176 = made(SHAPE(1972), {Value(0.0), Value(0.0), w_103163, Value(H6_103173)}); Value flat11_103177 = Value(function(w18132, "flat11", 0, {x_103162, box10_103176, st4_103175, self}, 2)); Value r_103178 = (truthy(({ const Value t256337 = get(self, NM(1747), SITE(166484)); !truthy(t256337) ? t256337 : get(self, NM(1500), SITE(166485)); })) ? ({ const Value t256328 = get(self, NM(1500), SITE(166467)); ({ const Value t256329[] = {x_103162, box10_103176, st4_103175, made(SHAPE(2485), {get(g_103166, NM(755), SITE(166468)), t_103161, ({ double t256330 = (((equal(much2_103169, Value(2.0)) && !truthy(get(f3_103168, NM(314), SITE(166469)))) ? 20.0 : info_103171) + 4.0); add(Value(t256330), (equal(get(g_103166, NM(755), SITE(166470)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_103169, Value(2.0), 1) && !truthy(get(f3_103168, NM(314), SITE(166471))))), ({ Value t256332; t256332 = ({ const Value t256333 = get(self, NM(3587), SITE(166472)); const Value t256334 = get(t256333, NM(2263), SITE(166473)); if (t256334.none()) goto L256331; call(t256334, t256333, nullptr, uint32_t(0)); }); L256331: t256332; }), (((!truthy(get(f3_103168, NM(314), SITE(166476))) && less(much2_103169, Value(3.0), 0)) && less(get(element(G.ART_1497, i_103165), NM(40), SITE(166477)), Value(1.9), 1)) ? Value(({ double t256335 = (less(get(element(G.ART_1497, i_103165), NM(40), SITE(166474)), Value(3.0), 1) ? 0.58 : 0.48); (t256335 * (less(global(NM(10), SITE(166475)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_103172) / H6_103173)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_103168, NM(314), SITE(166478))) && less(much2_103169, Value(3.0), 0)) && less(get(element(G.ART_1497, i_103165), NM(40), SITE(166479)), Value(3.0), 1)) ? (num(w_103163) * 0.46) : 0.0)), get(f3_103168, NM(314), SITE(166480)), get(f3_103168, NM(2027), SITE(166481)), Value(function(w18133, "floor", 0, {f3_103168}, 2)), Value((truthy(({ const Value t256336 = self; invoke(t256336, NM(274), SITE(166482), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat11_103177}; invoke(t256328, NM(322), SITE(166483), t256329, uint32_t(5)); }); }) : call(flat11_103177, undefined, nullptr, uint32_t(0)));
{
Value c2_103244 = ({ const Value t256339 = self; Value t256338 = get(t256339, NM(873), SITE(166486)); if (!truthy(t256338)) { t256338 = construct(G.Cover_223, nullptr, uint32_t(0)); set(t256339, NM(873), t256338, SITE(166487)); } t256338; });
if (less(({ const Value t256340 = c2_103244; ({ const Value t256341[] = {({ const Value t256343 = ({ const Value t256342 = get(self, NM(1747), SITE(166488)); !truthy(t256342) ? t256342 : Value(!truthy(get(self, NM(3581), SITE(166489)))); }); !truthy(t256343) ? t256343 : Value(!truthy(get(self, NM(951), SITE(166490)))); }), get(self, NM(1500), SITE(166491)), ({ const Value t256344 = get(t_103161, NM(1428), SITE(166492)); !t256344.none() ? t256344 : Value((num(get(t_103161, NM(1883), SITE(166493))) / 3.6)); }), ({ const Value t256345 = get(self, NM(3882), SITE(166494)); truthy(t256345) ? t256345 : Value(0.0); })}; invoke(t256340, NM(413), SITE(166495), t256341, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C6_103245 = ({ const Value t256346 = get(self, NM(144), SITE(166496)); ({ const Value t256347[] = {get(self, NM(1798), SITE(166497))}; invoke(t256346, NM(112), SITE(166498), t256347, uint32_t(1)); }); }); Value q2_103246 = ({ const Value t256352 = ({ const Value t256350 = ({ const Value t256348 = listed({get(get(C6_103245, NM(115), SITE(166499)), NM(381), SITE(166500)), get(get(C6_103245, NM(115), SITE(166501)), NM(1371), SITE(166502))}); ({ const Value t256349[] = {Value(function(w18134, "", 1, {self}, 2))}; invoke(t256348, NM(16), SITE(166503), t256349, uint32_t(1)); }); }); ({ const Value t256351[] = {Value(function(w18135, "", 1, {}, 2))}; invoke(t256350, NM(370), SITE(166504), t256351, uint32_t(1)); }); }); truthy(t256352) ? t256352 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_103247 = ({ Value t256354; t256354 = ({ const Value t256356 = ({ Value t256355 = G.GO3_4826; element(t256355, get(get(self, NM(194), SITE(166505)), NM(78), SITE(166506))); }); if (t256356.none()) goto L256353; ({ const Value t256357[] = {Value(function(w18136, "", 1, {C6_103245}, 2))}; invoke(t256356, NM(370), SITE(166507), t256357, uint32_t(1)); }); }); L256353: t256354; });
(void)({ const double t256358 = (truthy(get(f3_103168, NM(314), SITE(166508))) ? (H6_103173 * 0.42) : (((Jmin(112.0, (H6_103173 * 0.3)) + H6_103173) - info_103171) / 2.0)); set(c2_103244, NM(580), Value(t256358), SITE(166509)); t256358; });
double lies3_103248 = Jmin(0.92, num(({ const Value t256359 = get(r_103178, NM(347), SITE(166510)); truthy(t256359) ? t256359 : Value(0.0); }))); Value soil_103249 = ((lies3_103248 > 0.02) ? ({ const Value t256360 = q2_103246; ({ const Value t256361[] = {Value(function(w18137, "", 2, {Value(lies3_103248)}, 2))}; invoke(t256360, NM(16), SITE(166511), t256361, uint32_t(1)); }); }) : q2_103246);
(void)({ const Value t256362 = c2_103244; ({ const Value t256363[] = {x_103162, box10_103176, get(r_103178, NM(286), SITE(166512)), ({ Value t256365; t256365 = ({ const Value t256366 = get(r_103178, NM(286), SITE(166513)); if (t256366.none()) goto L256364; const Value t256367 = get(t256366, NM(282), SITE(166514)); if (t256367.none()) goto L256364; ({ const Value t256368[] = {soil_103249}; call(t256367, t256366, t256368, uint32_t(1)); }); }); L256364: t256365; }), ({ const Value t256372 = ({ Value t256370; t256370 = ({ const Value t256371 = get(self, NM(1500), SITE(166515)); if (t256371.none()) goto L256369; get(t256371, NM(289), SITE(166516)); }); L256369: t256370; }); !t256372.none() ? t256372 : Value((truthy(get(f3_103168, NM(314), SITE(166517))) ? 0.3 : 0.5)); }), ({ const Value t256381 = ({ const Value t256380 = (truthy(({ const Value t256379 = ({ const Value t256377 = get(self, NM(3858), SITE(166519)); !truthy(t256377) ? t256377 : Value(({ Value t256376 = element(get(self, NM(3858), SITE(166520)), 2.0); equal(t256376, get(get(self, NM(194), SITE(166521)), NM(78), SITE(166522))); })); }); !truthy(t256379) ? t256379 : Value((std::fabs(({ Value t256378 = element(get(self, NM(3858), SITE(166523)), 0.0); (num(t256378) - num(get(self, NM(1798), SITE(166524)))); })) < 60.0)); })) ? element(get(self, NM(3858), SITE(166518)), 1.0) : ({ Value t256374; t256374 = ({ const Value t256375 = pick7_103247; if (t256375.none()) goto L256373; element(t256375, 1.0); }); L256373: t256374; })); truthy(t256380) ? t256380 : get(get(C6_103245, NM(115), SITE(166525)), NM(64), SITE(166526)); }); truthy(t256381) ? t256381 : TX(2); }), Value(Jmod(num(get(C6_103245, NM(123), SITE(166527))), 9973.0)), get(c2_103244, NM(580), SITE(166528))}; invoke(t256362, NM(322), SITE(166529), t256363, uint32_t(8)); }); });
}
}
}
(void)({ const Value t256382 = get(r_103178, NM(170), SITE(166530)); set(self, NM(3861), t256382, SITE(166531)); t256382; });
(void)({ const bool t256384 = ({ Value t256383 = get(r_103178, NM(1431), SITE(166532)); less(t256383, Value((truthy(get(self, NM(218), SITE(166533))) ? 0.12 : 0.3)), 1); }); set(self, NM(218), Value(t256384), SITE(166534)); t256384; });
(void)({ const Value t256385 = get(r_103178, NM(1431), SITE(166535)); set(self, NM(1431), t256385, SITE(166536)); t256385; });
(void)({ const Value t256387 = (truthy(get(r_103178, NM(286), SITE(166540))) ? ({ const Value t256386[] = {get(r_103178, NM(286), SITE(166537)), get(self, NM(144), SITE(166538)), get(self, NM(1798), SITE(166539))}; call(G.within_292, undefined, t256386, uint32_t(3)); }) : null); set(self, NM(510), t256387, SITE(166541)); t256387; });
(void)({ const Value t256388 = get(r_103178, NM(254), SITE(166542)); set(self, NM(254), t256388, SITE(166543)); t256388; });
(void)({ const Value t256389 = get(r_103178, NM(299), SITE(166544)); set(self, NM(299), t256389, SITE(166545)); t256389; });
(void)({ const Value t256390 = get(r_103178, NM(219), SITE(166546)); set(self, NM(219), t256390, SITE(166547)); t256390; });
(void)({ const Value t256393 = ({ const Value t256392 = self; Value t256391 = get(t256392, NM(2028), SITE(166548)); if (!truthy(t256391)) { t256391 = construct(G.RoadFeel_4821, nullptr, uint32_t(0)); set(t256392, NM(2028), t256391, SITE(166549)); } t256391; }); ({ const Value t256394[] = {made(SHAPE(2486), {get(self, NM(144), SITE(166550)), get(r_103178, NM(145), SITE(166551)), get(self, NM(1798), SITE(166552)), ({ const Value t256395 = get(t_103161, NM(1428), SITE(166553)); !t256395.none() ? t256395 : Value((num(get(t_103161, NM(1883), SITE(166554))) / 3.6)); }), Value(({ Value t256399 = get(({ const Value t256396 = get(element(G.ART_1497, i_103165), NM(610), SITE(166555)); ({ const Value t256397[] = {Value((-1.0))}; invoke(t256396, NM(53), SITE(166556), t256397, uint32_t(1)); }); }), NM(7), SITE(166557)); (num(t256399) - (num(({ Value t256398 = get(element(G.ART_1497, i_103165), NM(561), SITE(166558)); add(t256398, get(element(G.ART_1497, i_103165), NM(563), SITE(166559))); })) / 2.0)); })), get(self, NM(3882), SITE(166560)), get(({ const Value t256400[] = {get(self, NM(144), SITE(166561))}; call(G.liveOf_1927, undefined, t256400, uint32_t(1)); }), NM(613), SITE(166562)), get(r_103178, NM(347), SITE(166563)), get(get(r_103178, NM(145), SITE(166564)), NM(508), SITE(166565)), Value((less(get(get(self, NM(914), SITE(166566)), NM(879), SITE(166567)), Value(0.4), 1) || !!truthy(get(self, NM(951), SITE(166568))))), (truthy(get(self, NM(951), SITE(166570))) ? null : get(self, NM(914), SITE(166569)))}), Value(function(w18138, "", 2, {self}, 2))}; invoke(t256393, NM(413), SITE(166571), t256394, uint32_t(2)); }); });
{
Value A3_103257 = get(self, NM(510), SITE(166572)); double l2_103258 = (truthy(A3_103257) ? (num(({ Value t256402 = ({ Value t256401 = element(A3_103257, 0.0); add(t256401, element(A3_103257, 1.0)); }); add(t256402, element(A3_103257, 2.0)); })) / 3.0) : 0.0); double p_103259 = (l2_103258 * ({ Value t256413 = ({ const Value t256403 = get(r_103178, NM(347), SITE(166573)); truthy(t256403) ? t256403 : Value(0.0); }); Value t256414 = ({ const Value t256407 = ({ Value t256405; t256405 = ({ const Value t256406 = get(r_103178, NM(286), SITE(166574)); if (t256406.none()) goto L256404; get(t256406, NM(1175), SITE(166575)); }); L256404: t256405; }); truthy(t256407) ? t256407 : Value(0.0); }); Value t256415 = ({ const Value t256408 = get(get(r_103178, NM(145), SITE(166576)), NM(204), SITE(166577)); truthy(t256408) ? t256408 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t256413), num(t256414)), num(t256415)), (truthy(({ Value t256410; t256410 = ({ const Value t256412 = ({ const Value t256411 = get(get(get(self, NM(144), SITE(166578)), NM(78), SITE(166579)), NM(408), SITE(166580)); if (t256411.none()) goto L256409; element(t256411, get(get(r_103178, NM(145), SITE(166581)), NM(393), SITE(166582))); }); if (t256412.none()) goto L256409; get(t256412, NM(497), SITE(166583)); }); L256409: t256410; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t256416 = G.EYE_77; const Value t256418 = get(t256416, NM(32), SITE(166584)); const Value t256419 = add(t256418, Value((({ Value t256421 = ({ const Value t256420[] = {Value(((p_103259 - 0.3) / 0.2))}; call(G.clamp27_4834, undefined, t256420, uint32_t(1)); }); (num(t256421) - num(get(G.EYE_77, NM(32), SITE(166585)))); }) * 0.06))); set(t256416, NM(32), t256419, SITE(166586)); t256419; });
(void)({ const double t256422 = p_103259; set(self, NM(1085), Value(t256422), SITE(166587)); t256422; });
Value B13_103260 = get(get(global(NM(5), SITE(166588)), NM(6), SITE(166589)), NM(18), SITE(166590)); Value on13_103261 = ({ const Value t256423 = B13_103260; ({ const Value t256424[] = {TX(1481)}; invoke(t256423, NM(2393), SITE(166591), t256424, uint32_t(1)); }); });
if ((truthy(on13_103261) ? less(get(G.EYE_77, NM(32), SITE(166592)), Value(0.35), 0) : less(get(G.EYE_77, NM(32), SITE(166593)), Value(0.65), 1))) {
(void)({ const Value t256425 = B13_103260; ({ const Value t256426[] = {TX(1481), Value(!truthy(on13_103261))}; invoke(t256425, NM(19), SITE(166594), t256426, uint32_t(2)); }); });
}
}
(void)({ const Value t256428 = ({ const Value t256427 = get(get(r_103178, NM(145), SITE(166595)), NM(508), SITE(166596)); truthy(t256427) ? t256427 : Value(0.0); }); set(self, NM(3869), t256428, SITE(166597)); t256428; });
(void)({ const Value t256430 = ({ const Value t256429 = get(r_103178, NM(347), SITE(166598)); truthy(t256429) ? t256429 : Value(0.0); }); set(self, NM(3870), t256430, SITE(166599)); t256430; });
(void)({ const Value t256431 = get(get(r_103178, NM(145), SITE(166600)), NM(65), SITE(166601)); set(self, NM(65), t256431, SITE(166602)); t256431; });
(void)({ const bool t256432 = !!truthy(get(get(r_103178, NM(145), SITE(166603)), NM(505), SITE(166604))); set(self, NM(308), Value(t256432), SITE(166605)); t256432; });
(void)({ const bool t256433 = !!truthy(get(get(r_103178, NM(145), SITE(166606)), NM(471), SITE(166607))); set(self, NM(471), Value(t256433), SITE(166608)); t256433; });
Value o_103179 = ({ const Value t256434 = get(self, NM(144), SITE(166609)); ({ const Value t256435[] = {get(self, NM(1798), SITE(166610)), get(self, NM(127), SITE(166611))}; invoke(t256434, NM(53), SITE(166612), t256435, uint32_t(2)); }); }); double hh_103180 = std::floor(Jmod(num(get(self, NM(127), SITE(166613))), 24.0)); double mm_103181 = std::floor((Jmod(num(get(self, NM(127), SITE(166614))), 1.0) * 60.0)); double y_103182 = (((H6_103173 - info_103171) - (truthy(get(f3_103168, NM(314), SITE(166616))) ? (num(get(f3_103168, NM(3592), SITE(166615))) - info_103171) : 0.0)) + 12.0); Value up6_103183 = ({ const Value t256436 = self; ({ const Value t256437[] = {Value((num(get(o_103179, NM(407), SITE(166617))) * 100.0))}; invoke(t256436, NM(434), SITE(166618), t256437, uint32_t(1)); }); });
(void)({ const Value t256438 = TX(12); set(x_103162, NM(28), t256438, SITE(166619)); t256438; });
{

{
double go4_103269 = (truthy(get(self, NM(193), SITE(166620))) ? 0.3 : 1.0);
(void)({ const Value t256441 = (({ Value t256440 = get(self, NM(862), SITE(166623)); equal(t256440, ({ 0.0; undefined; })); }) ? Value(go4_103269) : ({ Value t256439 = get(self, NM(862), SITE(166621)); add(t256439, Value(((go4_103269 - num(get(self, NM(862), SITE(166622)))) * 0.08))); })); set(self, NM(862), t256441, SITE(166624)); t256441; });
}
if (truthy(get(f3_103168, NM(13), SITE(166625)))) {
(void)({ double t256443 = ({ Value t256442 = add(get(f3_103168, NM(13), SITE(166626)), Value(34.0)); (num(t256442) * (0.35 + (0.3 * num(get(self, NM(862), SITE(166627)))))); }); f18140(0.0, t256443, (0.5 * num(get(self, NM(862), SITE(166628)))), Value(0.0), x_103162, w_103163); });
}
if (truthy(({ const Value t256446 = ({ const Value t256445 = ({ const double t256444 = foot8_103174; !truthy(t256444) ? Value(t256444) : Value(less(much2_103169, Value(3.0), 0)); }); !truthy(t256445) ? t256445 : get(self, NM(1747), SITE(166629)); }); !truthy(t256446) ? t256446 : Value(equal(get(g_103166, NM(755), SITE(166630)), Value(1.0))); }))) {
{
double s2_103270 = ((H6_103173 - num(get(f3_103168, NM(3592), SITE(166631)))) - 14.0);
(void)f18140((s2_103270 - 40.0), s2_103270, 0.0, Value(0.56), x_103162, w_103163);
(void)f18140(s2_103270, H6_103173, 0.56, Value(0.82), x_103162, w_103163);
}
} else {
if (truthy(foot8_103174)) {
(void)f18140((H6_103173 - foot8_103174), H6_103173, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(193), SITE(166632))) ? 0.0 : 0.5))}), much2_103169), x_103162, w_103163);
} else {
if (truthy(info_103171)) {
{
double a2_103271 = (truthy(({ const Value t256447 = get(self, NM(1747), SITE(166633)); !truthy(t256447) ? t256447 : Value(equal(get(g_103166, NM(755), SITE(166634)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f18140(((H6_103173 - info_103171) - 22.0), (H6_103173 - info_103171), 0.0, Value(a2_103271), x_103162, w_103163);
(void)({ const Value t256448 = glue({TX(20), Value(a2_103271), TX(21)}); set(x_103162, NM(25), t256448, SITE(166635)); t256448; });
(void)({ const Value t256449 = x_103162; ({ const Value t256450[] = {Value(0.0), Value((H6_103173 - info_103171)), w_103163, Value(info_103171)}; invoke(t256449, NM(44), SITE(166636), t256450, uint32_t(4)); }); });
}
}
}
}
{
Value L3_103272 = ({ const Value t256451 = self; ({ const Value t256452[] = {f3_103168, w_103163, Value(y_103182), Value(H6_103173)}; invoke(t256451, NM(468), SITE(166637), t256452, uint32_t(4)); }); }); Value a2_103273 = (truthy(({ const Value t256455 = ({ const Value t256454 = get(f3_103168, NM(314), SITE(166639)); !truthy(t256454) ? t256454 : get(get(self, NM(194), SITE(166640)), NM(414), SITE(166641)); }); !truthy(t256455) ? t256455 : Value(less(much2_103169, Value(2.0), 0)); })) ? (truthy(L3_103272) ? Value(1.0) : ({ const Value t256453[] = {Value(((1.0 - num(get(self, NM(862), SITE(166638)))) / 0.7))}; call(G.clamp27_4834, undefined, t256453, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t256456 = L3_103272; set(self, NM(205), t256456, SITE(166642)); t256456; });
if (truthy(({ const Value t256463 = ({ const Value t256462 = ({ const Value t256459 = ({ const Value t256458 = ({ const Value t256457 = get(f3_103168, NM(314), SITE(166643)); !truthy(t256457) ? t256457 : Value(!truthy(much2_103169)); }); !truthy(t256458) ? t256458 : get(self, NM(1747), SITE(166644)); }); !truthy(t256459) ? t256459 : get(self, NM(1500), SITE(166645)); }); !truthy(t256462) ? t256462 : ({ const Value t256460 = get(get(global(NM(5), SITE(166646)), NM(6), SITE(166647)), NM(18), SITE(166648)); ({ const Value t256461[] = {TX(4865)}; invoke(t256460, NM(2393), SITE(166649), t256461, uint32_t(1)); }); }); }); !truthy(t256463) ? t256463 : get(f3_103168, NM(3890), SITE(166650)); }))) {
{
Value m4_103274 = get(f3_103168, NM(3890), SITE(166651));
(void)({ double t256465 = (num(get(m4_103274, NM(12), SITE(166652))) - 12.0); double t256466 = ({ Value t256464 = get(m4_103274, NM(1925), SITE(166653)); (num(t256464) - (truthy(get(f3_103168, NM(388), SITE(166654))) ? 80.0 : 114.0)); }); Value t256467 = add(get(m4_103274, NM(315), SITE(166655)), Value(12.0)); f7(x_103162, t256465, t256466, t256467, add(get(m4_103274, NM(1925), SITE(166656)), Value(6.0)), MISSING); });
}
}
if (less(a2_103273, Value(0.02), 1)) {
{
(void)({ const Value t256468 = x_103162; invoke(t256468, NM(31), SITE(166657), nullptr, uint32_t(0)); });
(void)({ const Value t256469 = a2_103273; set(x_103162, NM(45), t256469, SITE(166658)); t256469; });
if (truthy(({ const Value t256472 = L3_103272; !truthy(t256472) ? t256472 : ({ const Value t256470 = get(get(global(NM(5), SITE(166659)), NM(6), SITE(166660)), NM(18), SITE(166661)); ({ const Value t256471[] = {TX(4865)}; invoke(t256470, NM(2393), SITE(166662), t256471, uint32_t(1)); }); }); }))) {
(void)({ double t256475 = (num(get(L3_103272, NM(7), SITE(166663))) - 12.0); double t256476 = (num(get(L3_103272, NM(8), SITE(166664))) - 4.0); Value t256477 = add(({ Value t256473 = get(L3_103272, NM(7), SITE(166665)); add(t256473, get(L3_103272, NM(4), SITE(166666))); }), Value(12.0)); f7(x_103162, t256475, t256476, t256477, add(({ Value t256474 = get(L3_103272, NM(8), SITE(166667)); add(t256474, get(L3_103272, NM(197), SITE(166668))); }), Value(4.0)), MISSING); });
}
(void)({ Value t256480 = ({ const Value t256478 = L3_103272; truthy(t256478) ? t256478 : made(SHAPE(1972), {Value((num(w_103163) * 0.22)), Value(1.0), Value((num(w_103163) * 0.56)), Value(48.0)}); }); Value t256481 = get(self, NM(144), SITE(166669)); f2438(x_103162, t256480, t256481, made(SHAPE(2487), {get(self, NM(1798), SITE(166670)), get(self, NM(127), SITE(166671)), Value(((mph_103167 ? 10.0 : 8.0) * (truthy(({ const Value t256479 = L3_103272; !truthy(t256479) ? t256479 : Value(less(get(L3_103272, NM(4), SITE(166673)), Value(300.0), 0)); })) ? (less(get(L3_103272, NM(4), SITE(166672)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_103167 ? TX(699) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t256482 = x_103162; invoke(t256482, NM(38), SITE(166674), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_103169, Value(2.0), 0)) {
(void)({ const Value t256483 = self; ({ const Value t256484[] = {x_103162, (truthy(get(f3_103168, NM(314), SITE(166677))) ? Value(((2.0 * num(get(get(self, NM(853), SITE(166675)), NM(7), SITE(166676)))) + 40.0)) : w_103163), Value((truthy(get(f3_103168, NM(314), SITE(166680))) ? (num(get(get(self, NM(853), SITE(166678)), NM(8), SITE(166679))) - 12.0) : (y_103182 - 44.0)))}; invoke(t256483, NM(3893), SITE(166681), t256484, uint32_t(3)); }); });
}
Value soft9_103185 = (truthy(get(f3_103168, NM(314), SITE(166683))) ? call(G.pastel_78, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(882), SITE(166682)));
(void)({ const Value t256486 = ({ const Value t256485[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t256485, uint32_t(2)); }); set(x_103162, NM(24), t256486, SITE(166684)); t256486; });
(void)({ const Value t256487 = TX(12); set(x_103162, NM(28), t256487, SITE(166685)); t256487; });
Value l_103186 = get(f3_103168, NM(198), SITE(166686)); double e_103187 = (num(w_103163) - num(get(f3_103168, NM(152), SITE(166687)))); double m3_103188 = (e_103187 - num(l_103186));
Value inside13_103189 = ({ const bool t256490 = !!truthy(get(self, NM(1500), SITE(166688))); !t256490 ? Value(t256490) : ({ const Value t256488 = get(get(global(NM(5), SITE(166689)), NM(6), SITE(166690)), NM(18), SITE(166691)); ({ const Value t256489[] = {TX(4865)}; invoke(t256488, NM(2393), SITE(166692), t256489, uint32_t(1)); }); }); });
Value trip4_103190 = (({ Value t256494 = get(self, NM(552), SITE(166697)); less(t256494, get(self, NM(2620), SITE(166698)), 1); }) ? glue({({ const Value t256492 = Value(f18139(Value(({ Value t256491 = get(self, NM(552), SITE(166693)); (num(t256491) - num(get(self, NM(2620), SITE(166694)))); })), mph_103167)); ({ const Value t256493[] = {Value(1.0)}; invoke(t256492, NM(189), SITE(166695), t256493, uint32_t(1)); }); }), TX(220), (mph_103167 ? TX(851) : TX(356)), TX(2488)}) : (truthy(get(self, NM(552), SITE(166696))) ? TX(3204) : TX(2))); Value TRIP0_103191 = TX(14388);
Value lay3_103192 = Value(function(w18141, "lay3", 2, {l_103186, x_103162, Value(e_103187), Value(reinterpret_cast<uint64_t>(wedge2_103195), 0), inside13_103189, soft9_103185, Value(reinterpret_cast<uint64_t>(pour_103201), 0), Value(reinterpret_cast<uint64_t>(fuel2_103202), 0), Value(reinterpret_cast<uint64_t>(level2_103204), 0), self}, 2));

Value peak3_103194 = Value(function(w18149, "peak3", 2, {x_103162, soft9_103185}, 2));
if ((std::fabs(num(up6_103183)) > 0.4)) {
(void)({ const bool t256495 = less(up6_103183, Value(0.0), 0); set(self, NM(1187), Value(t256495), SITE(166699)); t256495; });
}
wedge2_103195->v = Value(function(w18150, "wedge2", 2, {x_103162, soft9_103185, self}, 2));
bool narrow2_103196 = (m3_103188 < 380.0);
if (narrow2_103196) {
(void)({ const Value t256497 = ({ const Value t256496[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t256496, uint32_t(2)); }); set(x_103162, NM(24), t256497, SITE(166700)); t256497; });
}
Value ft_103197 = (mph_103167 ? TX(14389) : TX(1447)); Value len2_103198 = (mph_103167 ? TX(851) : TX(356)); Value limit_103199 = (truthy(get(o_103179, NM(486), SITE(166703))) ? glue({TX(14390), (mph_103167 ? Value((Jround(((num(get(o_103179, NM(486), SITE(166701))) / 1.609) / 5.0)) * 5.0)) : get(o_103179, NM(486), SITE(166702)))}) : TX(14391)); Value dry6_103200 = (truthy(({ const Value t256499 = ({ const Value t256498 = get(t_103161, NM(2571), SITE(166705)); truthy(t256498) ? t256498 : Value(less(get(t_103161, NM(2436), SITE(166706)), Value(30.0), 0)); }); !truthy(t256499) ? t256499 : Value(less(get(t_103161, NM(2436), SITE(166707)), Value(0.0), 3)); })) ? glue({TX(14392), Value(Jround(f18139(Value((num(get(t_103161, NM(2436), SITE(166704))) * 1000.0)), mph_103167))), TX(220), len2_103198}) : TX(2));
pour_103201->v = Value((less(get(self, NM(1197), SITE(166708)), Value(0.0), 1) && less(get(t_103161, NM(2426), SITE(166709)), Value(0.0), 1))); fuel2_103202->v = glue({TX(14393), ({ const Value t256500 = G.U_21; ({ const Value t256501[] = {TX(5031), get(t_103161, NM(2426), SITE(166710)), Value(1.0)}; invoke(t256500, NM(77), SITE(166711), t256501, uint32_t(3)); }); })}); Value FUEL0_103203 = glue({TX(14393), ({ const Value t256502 = G.U_21; ({ const Value t256503[] = {TX(5031), Value(88.8), Value(1.0)}; invoke(t256502, NM(77), SITE(166712), t256503, uint32_t(3)); }); })}); level2_103204->v = Value(function(w18151, "level2", 2, {x_103162, FUEL0_103203, t_103161, self}, 2));
Value L0_103206 = (truthy(({ const Value t256511 = ({ const Value t256510 = get(f3_103168, NM(314), SITE(166717)); !truthy(t256510) ? t256510 : ({ const Value t256508 = get(get(global(NM(5), SITE(166718)), NM(6), SITE(166719)), NM(18), SITE(166720)); ({ const Value t256509[] = {TX(4865)}; invoke(t256508, NM(2393), SITE(166721), t256509, uint32_t(1)); }); }); }); !truthy(t256511) ? t256511 : get(self, NM(1500), SITE(166722)); })) ? Value(Jmin((e_103187 - 104.0), num(({ const Value t256504 = get(self, NM(1500), SITE(166713)); ({ const Value t256505[] = {({ Value t256506 = add(l_103186, Value(G.BIG_57)); add(t256506, Value((truthy(get(f3_103168, NM(388), SITE(166714))) ? 10.0 : 16.0))); }), Value((y_103182 - 11.0)), Value(e_103187), Value((y_103182 + 20.0))}; invoke(t256504, NM(488), SITE(166715), t256505, uint32_t(4)); }); })))) : ({ Value t256507 = add(l_103186, Value(G.BIG_57)); add(t256507, Value((truthy(get(f3_103168, NM(388), SITE(166716))) ? 10.0 : 16.0))); }));
Value seen2_103207 = ({ const Value t256519 = ({ const Value t256514 = get(f3_103168, NM(314), SITE(166723)); !truthy(t256514) ? t256514 : ({ const Value t256512 = get(get(global(NM(5), SITE(166724)), NM(6), SITE(166725)), NM(18), SITE(166726)); ({ const Value t256513[] = {TX(4865)}; invoke(t256512, NM(2393), SITE(166727), t256513, uint32_t(1)); }); }); }); !truthy(t256519) ? t256519 : Value(!!truthy(({ Value t256516; t256516 = ({ const Value t256517 = get(self, NM(1500), SITE(166728)); if (t256517.none()) goto L256515; ({ const Value t256518[] = {l_103186, Value((y_103182 - 14.0)), Value((num(add(l_103186, Value(G.BIG_57))) - 4.0)), Value((y_103182 + 18.0))}; invoke(t256517, NM(900), SITE(166729), t256518, uint32_t(4)); }); }); L256515: t256516; }))); });
Value inCab_103208 = ({ const Value t256524 = ({ const Value t256523 = ({ const Value t256520 = get(f3_103168, NM(314), SITE(166730)); !truthy(t256520) ? t256520 : Value(less(much2_103169, Value(3.0), 0)); }); !truthy(t256523) ? t256523 : ({ const Value t256521 = get(get(global(NM(5), SITE(166731)), NM(6), SITE(166732)), NM(18), SITE(166733)); ({ const Value t256522[] = {TX(4865)}; invoke(t256521, NM(2393), SITE(166734), t256522, uint32_t(1)); }); }); }); !truthy(t256524) ? t256524 : Value(!!truthy(get(self, NM(1500), SITE(166735)))); }); Value swift_103209 = (truthy(inCab_103208) ? Value(function(w18153, "", 0, {x_103162, seen2_103207, L0_103206, l_103186, Value(y_103182), Value(e_103187), t_103161, self}, 2)) : Value(function(w18154, "", 0, {f3_103168, seen2_103207, x_103162, t_103161, Value(e_103187), l_103186, Value(y_103182), self}, 2)));
Value dry0_103210 = ({ const Value t256534 = ({ const Value t256530 = ({ const Value t256525 = get(get(global(NM(5), SITE(166736)), NM(6), SITE(166737)), NM(18), SITE(166738)); ({ const Value t256526[] = {TX(4865)}; invoke(t256525, NM(2393), SITE(166739), t256526, uint32_t(1)); }); }); !truthy(t256530) ? t256530 : Value(!!truthy(({ Value t256528; t256528 = ({ const Value t256529 = get(self, NM(1500), SITE(166740)); if (t256529.none()) goto L256527; get(t256529, NM(2451), SITE(166741)); }); L256527: t256528; }))); }); !truthy(t256534) ? t256534 : Value(equal(({ Value t256532; t256532 = ({ const Value t256533 = get(get(self, NM(1500), SITE(166742)), NM(1477), SITE(166743)); if (t256533.none()) goto L256531; get(t256533, NM(457), SITE(166744)); }); L256531: t256532; }), Value(false))); });
if (less(much2_103169, Value(2.0), 1)) {
return undefined;
}
Value time_103211 = glue({Value(hh_103180), TX(119), ({ const Value t256535 = Value(toStr(Value(mm_103181))); ({ const Value t256536[] = {Value(2.0), TX(10)}; invoke(t256535, NM(1015), SITE(166745), t256536, uint32_t(2)); }); })}); Value warm16_103212 = ({ const Value t256537 = G.U_21; ({ const Value t256538[] = {TX(5006), ({ const Value t256544 = ({ Value t256540; t256540 = ({ const Value t256541 = get(get(self, NM(144), SITE(166746)), NM(78), SITE(166747)); const Value t256542 = get(t256541, NM(3894), SITE(166748)); if (t256542.none()) goto L256539; ({ const Value t256543[] = {get(self, NM(144), SITE(166749)), get(self, NM(1798), SITE(166750)), get(self, NM(127), SITE(166751))}; call(t256542, t256541, t256543, uint32_t(3)); }); }); L256539: t256540; }); !t256544.none() ? t256544 : get(o_103179, NM(129), SITE(166752)); })}; invoke(t256537, NM(77), SITE(166753), t256538, uint32_t(2)); }); }); Value range3_103213 = (less(get(t_103161, NM(2436), SITE(166755)), Value(0.0), 1) ? glue({TX(14392), Value(Jround(f18139(Value((num(get(t_103161, NM(2436), SITE(166754))) * 1000.0)), mph_103167))), TX(220), len2_103198}) : TX(2)); Value RANGE0_103214 = glue({TX(14394), len2_103198}); Value high4_103215 = glue({Value(Jround((num(get(o_103179, NM(40), SITE(166756))) * (mph_103167 ? 3.2808 : 1.0)))), TX(220), ft_103197}); Value tilt2_103216 = glue({(less(up6_103183, Value(0.05), 1) ? TX(4836) : (less(up6_103183, Value((-0.05)), 0) ? TX(4837) : TX(2))), ({ const Value t256545 = Value(std::fabs(num(up6_103183))); ({ const Value t256546[] = {Value(1.0)}; invoke(t256545, NM(189), SITE(166757), t256546, uint32_t(1)); }); }), TX(1921)}); Value thirst3_103217 = ({ const Value t256550 = ({ Value t256548; t256548 = ({ const Value t256549 = get(self, NM(3865), SITE(166758)); if (t256549.none()) goto L256547; get(t256549, NM(37), SITE(166759)); }); L256547: t256548; }); truthy(t256550) ? t256550 : TX(2); }); Value THIRST0_103218 = ({ const Value t256553 = ({ const Value t256551 = G.U_21; ({ const Value t256552[] = {Value(88.8)}; invoke(t256551, NM(457), SITE(166760), t256552, uint32_t(1)); }); }); ({ const Value t256554[] = {regex(TX(14395), ""), TX(14396)}; invoke(t256553, NM(1561), SITE(166761), t256554, uint32_t(2)); }); }); Value low9_103219 = (truthy(dry6_103200) ? get(G.C_30, NM(36), SITE(166762)) : Value(0.0));
if (truthy(get(f3_103168, NM(388), SITE(166763)))) {
{
Value cab3_103311 = ({ const Value t256557 = ({ const Value t256555 = get(get(global(NM(5), SITE(166764)), NM(6), SITE(166765)), NM(18), SITE(166766)); ({ const Value t256556[] = {TX(4865)}; invoke(t256555, NM(2393), SITE(166767), t256556, uint32_t(1)); }); }); !truthy(t256557) ? t256557 : get(self, NM(1500), SITE(166768)); }); bool rest5_103312 = (std::fabs(num(({ const Value t256558 = get(t_103161, NM(1883), SITE(166769)); truthy(t256558) ? t256558 : Value(0.0); }))) < 4.0); Value q2_103313 = ({ const Value t256559 = get(self, NM(2462), SITE(166770)); truthy(t256559) ? t256559 : Value(object()); }); double fast_103314 = (mph_103167 ? 60.0 : 100.0);
(void)call(swift_103209, undefined, nullptr, uint32_t(0));
(void)({ const Value t256561 = ({ const Value t256560[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t256560, uint32_t(2)); }); set(x_103162, NM(24), t256561, SITE(166771)); t256561; });
(void)({ const Value t256562 = TX(15); set(x_103162, NM(33), t256562, SITE(166772)); t256562; });
(void)({ const double t256563 = 5.0; set(x_103162, NM(34), Value(t256563), SITE(166773)); t256563; });

Value x02_103317 = L0_103206; Value F0_103318 = listed({fuel2_103202->v, FUEL0_103203, Value(1.0)}); Value way3_103319 = ({ Arr* t256564 = array(4); t256564->push(listed({warm16_103212, TX(14397), Value(1.0)})); t256564->push(listed({high4_103215, (mph_103167 ? TX(14398) : TX(14399)), Value(3.0), Value(0.0), peak3_103194})); t256564->push(listed({tilt2_103216, TX(14400), Value(0.0), Value(0.0), wedge2_103195->v})); spread(t256564, (truthy(trip4_103190) ? Value(array()) : listed({listed({glue({TX(14401), ({ const Value t256565 = Value(f18139(get(self, NM(2620), SITE(166774)), mph_103167)); ({ const Value t256566[] = {Value(1.0)}; invoke(t256565, NM(189), SITE(166775), t256566, uint32_t(1)); }); }), TX(220), len2_103198}), glue({TX(14402), len2_103198}), Value(2.0)})}))); Value{t256564}; });
if (less(much2_103169, Value(2.0), 0)) {
(void)f18156(x02_103317, e_103187, y_103182, ({ Arr* t256567 = array(3); t256567->push((truthy(trip4_103190) ? listed({trip4_103190, TRIP0_103191, Value(0.0), get(G.C_30, NM(37), SITE(166776))}) : listed({time_103211, TX(14403), Value(2.0), get(G.C_30, NM(37), SITE(166777))}))); spread(t256567, (truthy(({ const Value t256569 = ({ const Value t256568 = much2_103169; truthy(t256568) ? t256568 : pour_103201->v; }); truthy(t256569) ? t256569 : trip4_103190; })) ? Value(array()) : listed({F0_103318}))); t256567->push(listed({limit_103199, TX(14404), Value(0.0), get(G.C_30, NM(37), SITE(166778))})); Value{t256567}; }), soft9_103185, x_103162, pour_103201, fuel2_103202, level2_103204);
}
if (less(much2_103169, Value(1.0), 1)) {
(void)f18156(x02_103317, e_103187, (y_103182 + 18.0), listed({listed({(truthy(pour_103201->v) ? fuel2_103202->v : TX(2)), FUEL0_103203, Value(1.0)}), listed({dry6_103200, RANGE0_103214, Value(0.0), get(G.C_30, NM(36), SITE(166779))})}), soft9_103185, x_103162, pour_103201, fuel2_103202, level2_103204);
} else {
(void)f18156(x02_103317, e_103187, (y_103182 + 18.0), ({ Arr* t256570 = array(3); t256570->push((truthy(({ const Value t256572 = pour_103201->v; truthy(t256572) ? t256572 : ({ const Value t256571 = dry0_103210; !truthy(t256571) ? t256571 : much2_103169; }); })) ? listed({fuel2_103202->v, FUEL0_103203, Value(0.0)}) : listed({thirst3_103217, THIRST0_103218, Value(1.0), get(G.C_30, NM(37), SITE(166780))}))); spread(t256570, (truthy(({ const bool t256577 = !rest5_103312; t256577 ? Value(t256577) : much2_103169; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_103313, NM(966), SITE(166784)), null) ? glue({TX(14405), Value(fast_103314), TX(220), ({ const Value t256573 = get(q2_103313, NM(966), SITE(166781)); ({ const Value t256574[] = {Value((less(get(q2_103313, NM(966), SITE(166782)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t256573, NM(189), SITE(166783), t256574, uint32_t(1)); }); }), TX(2729)}) : TX(2)), glue({TX(14405), Value(fast_103314), TX(14406)}), Value(3.0)}), listed({(less(get(q2_103313, NM(13), SITE(166787)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t256575 = G.U_21; ({ const Value t256576[] = {get(q2_103313, NM(13), SITE(166785))}; invoke(t256575, NM(182), SITE(166786), t256576, uint32_t(1)); }); })}) : TX(2)), TX(14407), Value(4.0)})}))); t256570->push(listed({range3_103213, RANGE0_103214, Value(0.0), low9_103219})); Value{t256570}; }), soft9_103185, x_103162, pour_103201, fuel2_103202, level2_103204);
}
if (!truthy(much2_103169)) {
{
if (truthy(cab3_103311)) {
(void)({ Value t256580 = ({ const Value t256578 = get(self, NM(1500), SITE(166788)); ({ const Value t256579[] = {get(f3_103168, NM(580), SITE(166789)), Value((y_103182 + 7.0)), l_103186, Value((y_103182 + 20.0))}; invoke(t256578, NM(488), SITE(166790), t256579, uint32_t(4)); }); }); f18156(t256580, (num(l_103186) - 14.0), (y_103182 + 18.0), way3_103319, soft9_103185, x_103162, pour_103201, fuel2_103202, level2_103204); });
} else {
(void)f18156(l_103186, e_103187, (y_103182 - 18.0), way3_103319, soft9_103185, x_103162, pour_103201, fuel2_103202, level2_103204);
}
}
}
(void)({ const Value t256581 = TX(105); set(x_103162, NM(33), t256581, SITE(166791)); t256581; });
(void)({ const double t256582 = 0.0; set(x_103162, NM(34), Value(t256582), SITE(166792)); t256582; });
return undefined;
}
}
if (truthy(({ const Value t256584 = get(f3_103168, NM(314), SITE(166793)); !truthy(t256584) ? t256584 : ({ const Value t256583 = much2_103169; truthy(t256583) ? t256583 : two8_103170; }); }))) {
{
Value q0_103341 = ({ const Value t256585 = get(self, NM(2462), SITE(166794)); truthy(t256585) ? t256585 : Value(object()); }); double fast_103342 = (mph_103167 ? 60.0 : 100.0); bool rest5_103343 = (std::fabs(num(({ const Value t256586 = get(t_103161, NM(1883), SITE(166795)); truthy(t256586) ? t256586 : Value(0.0); }))) < 4.0);
(void)call(swift_103209, undefined, nullptr, uint32_t(0));
(void)({ const Value t256588 = ({ const Value t256587[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t256587, uint32_t(2)); }); set(x_103162, NM(24), t256588, SITE(166796)); t256588; });
(void)({ const Value t256589 = TX(15); set(x_103162, NM(33), t256589, SITE(166797)); t256589; });
(void)({ const double t256590 = 5.0; set(x_103162, NM(34), Value(t256590), SITE(166798)); t256590; });
Value at15_103344 = ({ const Value t256591 = self; ({ const Value t256592[] = {f3_103168}; invoke(t256591, NM(2364), SITE(166799), t256592, uint32_t(1)); }); });
if (truthy(at15_103344)) {
{
double a2_103368 = (e_103187 - 134.0); bool none2_103369 = less(much2_103169, Value(1.0), 1);
if (!none2_103369) {
(void)f18163((y_103182 - 14.0), listed({listed({(truthy(much2_103169) ? TX(2) : tilt2_103216), TX(14400), Value(1.0), Value(0.0), (truthy(much2_103169) ? Value(0.0) : wedge2_103195->v)}), listed({limit_103199, TX(14404), Value(0.0), get(G.C_30, NM(37), SITE(166800))})}), Value(a2_103368), L0_103206, e_103187, x_103162, at15_103344, soft9_103185, range3_103213, pour_103201, fuel2_103202, level2_103204);
}
(void)f18163((y_103182 + 2.0), listed({listed({(none2_103369 ? TX(2) : time_103211), TX(14403), Value(1.0), get(G.C_30, NM(37), SITE(166801))}), (truthy(pour_103201->v) ? listed({fuel2_103202->v, FUEL0_103203, Value(0.0), TX(14408)}) : listed({(none2_103369 ? TX(2) : thirst3_103217), THIRST0_103218, Value(0.0), get(G.C_30, NM(37), SITE(166802))}))}), Value(a2_103368), L0_103206, e_103187, x_103162, at15_103344, soft9_103185, range3_103213, pour_103201, fuel2_103202, level2_103204);
(void)f18163((y_103182 + 18.0), listed({listed({(truthy(much2_103169) ? TX(2) : warm16_103212), TX(14397), Value(1.0)}), listed({(none2_103369 ? dry6_103200 : range3_103213), RANGE0_103214, Value(0.0), (none2_103369 ? get(G.C_30, NM(36), SITE(166803)) : low9_103219)})}), Value(a2_103368), L0_103206, e_103187, x_103162, at15_103344, soft9_103185, range3_103213, pour_103201, fuel2_103202, level2_103204);
(void)({ const Value t256593 = TX(105); set(x_103162, NM(33), t256593, SITE(166804)); t256593; });
(void)({ const double t256594 = 0.0; set(x_103162, NM(34), Value(t256594), SITE(166805)); t256594; });
return undefined;
}
}
if (less(much2_103169, Value(2.0), 0)) {
(void)f18163(y_103182, ({ Arr* t256595 = array(4); t256595->push(listed({time_103211, TX(14403), Value(3.0), get(G.C_30, NM(37), SITE(166806))})); spread(t256595, (truthy(trip4_103190) ? listed({listed({trip4_103190, TRIP0_103191, Value(0.0), get(G.C_30, NM(37), SITE(166807))})}) : Value(array()))); spread(t256595, (truthy(much2_103169) ? Value(array()) : listed({listed({warm16_103212, TX(14397), Value(5.0)}), listed({high4_103215, (mph_103167 ? TX(14398) : TX(14399)), Value(6.0), Value(0.0), peak3_103194}), listed({tilt2_103216, TX(14400), Value(4.0), Value(0.0), wedge2_103195->v})}))); t256595->push(listed({limit_103199, TX(14404), Value(0.0), get(G.C_30, NM(37), SITE(166808))})); Value{t256595}; }), undefined, L0_103206, e_103187, x_103162, at15_103344, soft9_103185, range3_103213, pour_103201, fuel2_103202, level2_103204);
}
(void)f18163((y_103182 + 18.0), (less(much2_103169, Value(1.0), 1) ? listed({listed({(truthy(pour_103201->v) ? fuel2_103202->v : TX(2)), FUEL0_103203, Value(1.0)}), listed({dry6_103200, RANGE0_103214, Value(0.0), get(G.C_30, NM(36), SITE(166809))})}) : ({ Arr* t256596 = array(3); t256596->push((truthy(({ const Value t256598 = pour_103201->v; truthy(t256598) ? t256598 : ({ const Value t256597 = dry0_103210; !truthy(t256597) ? t256597 : much2_103169; }); })) ? listed({fuel2_103202->v, FUEL0_103203, Value(0.0)}) : listed({thirst3_103217, THIRST0_103218, Value(2.0), get(G.C_30, NM(37), SITE(166810))}))); spread(t256596, (truthy(much2_103169) ? Value(array()) : ({ Arr* t256599 = array(3); spread(t256599, (truthy(pour_103201->v) ? Value(array()) : listed({listed({fuel2_103202->v, FUEL0_103203, Value(3.0)})}))); spread(t256599, (rest5_103343 ? listed({listed({(!looseEqual(get(q0_103341, NM(966), SITE(166814)), null) ? glue({TX(14405), Value(fast_103342), TX(220), ({ const Value t256600 = get(q0_103341, NM(966), SITE(166811)); ({ const Value t256601[] = {Value((less(get(q0_103341, NM(966), SITE(166812)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t256600, NM(189), SITE(166813), t256601, uint32_t(1)); }); }), TX(2729)}) : TX(2)), glue({TX(14405), Value(fast_103342), TX(14406)}), Value(4.0)}), listed({(less(get(q0_103341, NM(13), SITE(166817)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t256602 = G.U_21; ({ const Value t256603[] = {get(q0_103341, NM(13), SITE(166815))}; invoke(t256602, NM(182), SITE(166816), t256603, uint32_t(1)); }); })}) : TX(2)), TX(14407), Value(5.0)})}) : Value(array()))); spread(t256599, (truthy(trip4_103190) ? Value(array()) : listed({listed({glue({TX(14401), ({ const Value t256604 = Value(f18139(get(self, NM(2620), SITE(166818)), mph_103167)); ({ const Value t256605[] = {Value(1.0)}; invoke(t256604, NM(189), SITE(166819), t256605, uint32_t(1)); }); }), TX(220), len2_103198}), glue({TX(14402), len2_103198}), Value((rest5_103343 ? 6.0 : 4.0))})}))); Value{t256599}; }))); t256596->push(listed({range3_103213, RANGE0_103214, Value(1.0), low9_103219})); Value{t256596}; })), undefined, L0_103206, e_103187, x_103162, at15_103344, soft9_103185, range3_103213, pour_103201, fuel2_103202, level2_103204);
(void)({ const Value t256606 = TX(105); set(x_103162, NM(33), t256606, SITE(166820)); t256606; });
(void)({ const double t256607 = 0.0; set(x_103162, NM(34), Value(t256607), SITE(166821)); t256607; });
return undefined;
}
}
if (truthy(({ const bool t256610 = (!truthy(get(f3_103168, NM(314), SITE(166822))) && !truthy(get(self, NM(193), SITE(166823)))); !t256610 ? Value(t256610) : ({ const Value t256608 = get(get(global(NM(5), SITE(166824)), NM(6), SITE(166825)), NM(18), SITE(166826)); ({ const Value t256609[] = {TX(1794)}; invoke(t256608, NM(2393), SITE(166827), t256609, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_103169)) {
{
if (equal(much2_103169, Value(2.0))) {
{
if (truthy(({ const Value t256611 = pour_103201->v; truthy(t256611) ? t256611 : dry6_103200; }))) {
{
if (truthy(get(self, NM(1747), SITE(166828)))) {
{
Value q2_103370 = ({ const Value t256612 = x_103162; ({ const Value t256613[] = {Value(0.0), Value(((num(h4_103164) - prof_103172) - 46.0)), Value(0.0), Value(((num(h4_103164) - prof_103172) - 28.0))}; invoke(t256612, NM(280), SITE(166829), t256613, uint32_t(4)); }); });
(void)({ const Value t256614 = q2_103370; ({ const Value t256615[] = {Value(0.0), TX(13901)}; invoke(t256614, NM(43), SITE(166830), t256615, uint32_t(2)); }); });
(void)({ const Value t256616 = q2_103370; ({ const Value t256617[] = {Value(1.0), TX(14409)}; invoke(t256616, NM(43), SITE(166831), t256617, uint32_t(2)); }); });
(void)({ const Value t256618 = q2_103370; set(x_103162, NM(25), t256618, SITE(166832)); t256618; });
(void)({ const Value t256619 = x_103162; ({ const Value t256620[] = {Value(0.0), Value(((num(h4_103164) - prof_103172) - 46.0)), w_103163, Value(18.0)}; invoke(t256619, NM(44), SITE(166833), t256620, uint32_t(4)); }); });
(void)({ const Value t256621 = TX(14409); set(x_103162, NM(25), t256621, SITE(166834)); t256621; });
(void)({ const Value t256622 = x_103162; ({ const Value t256623[] = {Value(0.0), Value(((num(h4_103164) - prof_103172) - 28.0)), w_103163, Value(28.0)}; invoke(t256622, NM(44), SITE(166835), t256623, uint32_t(4)); }); });
}
}
(void)({ const Value t256624 = TX(15); set(x_103162, NM(33), t256624, SITE(166836)); t256624; });
(void)({ const double t256625 = 5.0; set(x_103162, NM(34), Value(t256625), SITE(166837)); t256625; });
if (truthy(pour_103201->v)) {
(void)f18152(l_103186, ((num(h4_103164) - prof_103172) - 12.0), x_103162, fuel2_103202, level2_103204);
}
if (truthy(dry6_103200)) {
{
(void)({ const Value t256626 = get(G.C_30, NM(36), SITE(166838)); set(x_103162, NM(25), t256626, SITE(166839)); t256626; });
(void)({ const Value t256627 = TX(9); set(x_103162, NM(28), t256627, SITE(166840)); t256627; });
(void)({ const Value t256628 = x_103162; ({ const Value t256629[] = {dry6_103200, Value(e_103187), Value(((num(h4_103164) - prof_103172) - 12.0))}; invoke(t256628, NM(29), SITE(166841), t256629, uint32_t(3)); }); });
(void)({ const Value t256630 = TX(12); set(x_103162, NM(28), t256630, SITE(166842)); t256630; });
}
}
(void)({ const Value t256631 = TX(105); set(x_103162, NM(33), t256631, SITE(166843)); t256631; });
(void)({ const double t256632 = 0.0; set(x_103162, NM(34), Value(t256632), SITE(166844)); t256632; });
}
}
return undefined;
}
}
(void)({ const Value t256633[] = {Value(y_103182), listed({listed({time_103211, TX(14403), Value(1.0)}), listed({limit_103199, TX(14404), Value(1.0)}), (truthy(({ const Value t256634 = pour_103201->v; truthy(t256634) ? t256634 : dry0_103210; })) ? listed({fuel2_103202->v, FUEL0_103203}) : (truthy(trip4_103190) ? listed({trip4_103190, TRIP0_103191, Value(1.0)}) : listed({thirst3_103217, THIRST0_103218}))), listed({range3_103213, RANGE0_103214, low9_103219})})}; call(lay3_103192, undefined, t256633, uint32_t(2)); });
if (truthy(prof_103172)) {
(void)({ Value t256635 = made(SHAPE(1972), {Value(0.0), Value((num(h4_103164) - prof_103172)), w_103163, Value(prof_103172)}); Value t256636 = get(self, NM(144), SITE(166845)); f2438(x_103162, t256635, t256636, made(SHAPE(2488), {get(self, NM(1798), SITE(166846)), get(self, NM(127), SITE(166847)), Value((mph_103167 ? 16.0 : 12.0)), (mph_103167 ? TX(699) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_103220 = (truthy(({ const Value t256642 = ({ const Value t256641 = get(f3_103168, NM(314), SITE(166850)); !truthy(t256641) ? t256641 : ({ const Value t256639 = get(get(global(NM(5), SITE(166851)), NM(6), SITE(166852)), NM(18), SITE(166853)); ({ const Value t256640[] = {TX(4865)}; invoke(t256639, NM(2393), SITE(166854), t256640, uint32_t(1)); }); }); }); !truthy(t256642) ? t256642 : get(self, NM(1500), SITE(166855)); })) ? Value(Jmin((e_103187 - 104.0), num(({ const Value t256637 = get(self, NM(1500), SITE(166848)); ({ const Value t256638[] = {l_103186, Value((y_103182 - 11.0)), Value(e_103187), Value((y_103182 + 20.0))}; invoke(t256637, NM(488), SITE(166849), t256638, uint32_t(4)); }); })))) : l_103186);
(void)({ const Value t256643[] = {Value(y_103182), listed({listed({time_103211, TX(14403), Value(1.0)}), listed({warm16_103212, TX(14397)}), listed({high4_103215, (mph_103167 ? TX(14398) : TX(14399)), Value(0.0), peak3_103194}), listed({tilt2_103216, TX(14400), Value(0.0), wedge2_103195->v}), listed({limit_103199, TX(14404)}), (truthy(trip4_103190) ? listed({trip4_103190, TRIP0_103191, Value(1.0)}) : listed({glue({TX(14401), ({ const Value t256644 = Value(f18139(get(self, NM(2620), SITE(166856)), mph_103167)); ({ const Value t256645[] = {Value(1.0)}; invoke(t256644, NM(189), SITE(166857), t256645, uint32_t(1)); }); }), TX(220), len2_103198}), glue({TX(14402), len2_103198})}))}), l1_103220}; call(lay3_103192, undefined, t256643, uint32_t(3)); });
if (truthy(two8_103170)) {
{
Value q2_103371 = ({ const Value t256646 = get(self, NM(2462), SITE(166858)); truthy(t256646) ? t256646 : Value(object()); }); double fast_103372 = (mph_103167 ? 60.0 : 100.0);
(void)({ const Value t256647[] = {Value((y_103182 + 18.0)), listed({listed({fuel2_103202->v, FUEL0_103203}), listed({thirst3_103217, THIRST0_103218}), listed({(!looseEqual(get(q2_103371, NM(966), SITE(166862)), null) ? glue({TX(14405), Value(fast_103372), TX(220), ({ const Value t256648 = get(q2_103371, NM(966), SITE(166859)); ({ const Value t256649[] = {Value((less(get(q2_103371, NM(966), SITE(166860)), Value(99.9), 0) ? (1.0 + double((m3_103188 > 400.0))) : 0.0))}; invoke(t256648, NM(189), SITE(166861), t256649, uint32_t(1)); }); }), TX(2729)}) : TX(2)), glue({TX(14405), Value(fast_103372), TX(14410), ((m3_103188 > 400.0) ? Value(8.0) : TX(2)), TX(2729)})}), listed({(less(get(q2_103371, NM(13), SITE(166865)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t256650 = G.U_21; ({ const Value t256651[] = {get(q2_103371, NM(13), SITE(166863))}; invoke(t256650, NM(182), SITE(166864), t256651, uint32_t(1)); }); })}) : TX(2)), TX(14407)}), listed({(less(get(t_103161, NM(2436), SITE(166867)), Value(0.0), 1) ? glue({TX(14392), Value(Jround(f18139(Value((num(get(t_103161, NM(2436), SITE(166866))) * 1000.0)), mph_103167))), (narrow2_103196 ? TX(2) : add(TX(220), len2_103198))}) : TX(2)), glue({TX(14411), (narrow2_103196 ? TX(2) : add(TX(220), len2_103198))}), low9_103219})}), l1_103220}; call(lay3_103192, undefined, t256647, uint32_t(3)); });
}
}
if (truthy(prof_103172)) {
(void)({ Value t256652 = made(SHAPE(1972), {Value(0.0), Value((num(h4_103164) - prof_103172)), w_103163, Value(prof_103172)}); Value t256653 = get(self, NM(144), SITE(166868)); f2438(x_103162, t256652, t256653, made(SHAPE(2488), {get(self, NM(1798), SITE(166869)), get(self, NM(127), SITE(166870)), Value((mph_103167 ? 16.0 : 12.0)), (mph_103167 ? TX(699) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// function 155255
Value w18204(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257286 = self; invoke(t257286, NM(859), SITE(167345), nullptr, uint32_t(0)); });
}
// function 156106
Value w18296(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_103886 = c[0]; 
return Value(({ Value t258259 = get(h4_103886, NM(121), SITE(168252)); less(t258259, get(self, NM(550), SITE(168253)), 1); }));
}
// signed 156740
Value w18310(const Call& c) { (void)c;     Value x_103910 = c[0]; 
return Value(equal(get(get(x_103910, NM(232), SITE(168283)), NM(2049), SITE(168284)), TX(1282)));
}
// then 156962
Value w18376(const Call& c) { (void)c;     Value x_103968 = c[0]; Value k_103969 = c[1]; 
return ({ Arr* t258325 = array(4); spread(t258325, (equal(k_103969, TX(14797)) ? listed({listed({TX(2821), TX(14803), TX(14804)}), listed({TX(2), TX(14805)}), listed({TX(2821), TX(14806), TX(14792)})}) : listed({listed({TX(2), TX(14807)}), listed({TX(2821), TX(14808), TX(14792)}), listed({TX(2821), TX(14809), TX(14792)})}))); t258325->push(listed({TX(1446), TX(213)})); t258325->push(listed({TX(2), TX(14810)})); t258325->push(listed({TX(14811), TX(14812), TX(14813)})); Value{t258325}; });
}
// act 156988
Value w18384(const Call& c) { (void)c;     Value x_103977 = c[0]; 
(void)({ const double t258328 = 1.0; set(get(x_103977, NM(196), SITE(168350)), NM(1961), Value(t258328), SITE(168351)); t258328; });
return undefined;
}
// lines 157163
Value w18440(const Call& c) { (void)c;      
return listed({listed({TX(2499), TX(14616), TX(184)}), listed({TX(2), TX(15052)}), listed({TX(2499), TX(15053), TX(6452)})});
}
// then 157344
Value w18490(const Call& c) { (void)c;     Value x_104073 = c[0]; Value k_104074 = c[1]; 
return ({ Arr* t258403 = array(3); spread(t258403, (equal(get(get(x_104073, NM(232), SITE(168451)), NM(110), SITE(168452)), TX(2528)) ? listed({listed({TX(14583), TX(15267), TX(14887)})}) : (equal(k_104074, TX(15262)) ? listed({listed({TX(14583), TX(15268), TX(14887)})}) : listed({listed({TX(14583), TX(15269), TX(14887)})})))); t258403->push(listed({TX(1446), TX(15270)})); t258403->push(listed({TX(2), TX(15271)})); Value{t258403}; });
}
// mid5 158236
Value f18676(Value l2_104350) { 
return ({ Value t258774 = ({ const Value t258772 = ({ Arr* t258771 = array(1); spread(t258771, l2_104350); Value{t258771}; }); ({ const Value t258773[] = {Value(function(w18677, "", 2, {}, 2))}; invoke(t258772, NM(67), SITE(168829), t258773, uint32_t(1)); }); }); element(t258774, std::floor(((num(lengthOf(l2_104350, SITE(168830))) - 1.0) / 2.0))); });
}
// toRace 158264
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104377 = c[0]; Value c2_104378 = c[1]; 
Value q2_104379 = ({ const Value t258811[] = {c2_104378}; call(G.expected_5025, undefined, t258811, uint32_t(1)); }); Value l_104380 = f5267(s2_104377, c2_104378, q2_104379, ({ const Value t258812[] = {c2_104378, q2_104379}; call(G.trapOf_5015, undefined, t258812, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_104380, SITE(168862))) ? glue({TX(15552), ({ const Value t258815 = ({ const Value t258813 = l_104380; ({ const Value t258814[] = {Value(function(w18691, "", 1, {}, 2))}; invoke(t258813, NM(16), SITE(168860), t258814, uint32_t(1)); }); }); ({ const Value t258816[] = {TX(2726)}; invoke(t258815, NM(17), SITE(168861), t258816, uint32_t(1)); }); }), TX(2846)}) : TX(15553));
}
// function 158630
Value w18743(const Call& c) { (void)c;     Value q2_104464 = c[0]; 
return Value(less(get(q2_104464, NM(8), SITE(168979)), Value(2000.0), 0));
}
// ok 158824
Value w18848(const Call& c) { (void)c;      
return Value(true);
}
// function 158972
Value w18866(const Call& c) { Globals& G = *now_; (void)c;     Value x_104590 = c[0]; 
return Value(equal(get(({ Value t259231 = G.FAULTS_4950; element(t259231, get(x_104590, NM(196), SITE(169178))); }), NM(1759), SITE(169179)), TX(2243)));
}
// tyrePrice 159735
Value w18956(const Call& c) { Globals& G = *now_; (void)c;     Value i_104856 = c[0]; Value k_104857 = c[1]; Value wide4_104858 = c[2]; 
return ({ const Value t260367[] = {Value(({ double t260371 = ({ double t260370 = ({ Value t260368 = get(element(G.CARS4_4928, i_104856), NM(779), SITE(170038)); (num(t260368) * num(get(element(G.TYRES2_4947, k_104857), NM(496), SITE(170039)))); }); (t260370 / num(get(({ Value t260369 = G.TYRES2_4947; element(t260369, get(element(G.CARS4_4928, i_104856), NM(119), SITE(170040))); }), NM(496), SITE(170041)))); }); (t260371 * (truthy(wide4_104858) ? 1.2 : 1.0)); }))}; call(G.round52_4918, undefined, t260367, uint32_t(1)); });
}
// weekly 159754
Value w18967(const Call& c) { Globals& G = *now_; (void)c;     Value l_104880 = c[0]; 
return ({ const Value t260410 = get(l_104880, NM(1957), SITE(170072)); truthy(t260410) ? t260410 : ({ const Value t260409[] = {Value(Jround((num(get(l_104880, NM(1226), SITE(170073))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp31_4913, undefined, t260409, uint32_t(3)); }); });
}
// roadRubber 159795
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104893 = c[0]; Value e_104894 = c[1]; 
Value c2_104895 = ({ const Value t260432[] = {s2_104893}; call(G.carOf_5128, undefined, t260432, uint32_t(1)); });
return ({ const Value t260438 = ({ const Value t260437 = ({ const Value t260436 = ({ const Value t260435 = c2_104895; !truthy(t260435) ? t260435 : ({ const Value t260433 = listed({TX(3060), TX(3072)}); ({ const Value t260434[] = {get(get(c2_104895, NM(1742), SITE(170097)), NM(56), SITE(170098))}; invoke(t260433, NM(292), SITE(170099), t260434, uint32_t(1)); }); }); }); !truthy(t260436) ? t260436 : Value(f18976(get(c2_104895, NM(135), SITE(170100)))); }); !truthy(t260437) ? t260437 : get(e_104894, NM(2038), SITE(170101)); }); !truthy(t260438) ? t260438 : Value(f18976(get(get(e_104894, NM(2038), SITE(170102)), NM(135), SITE(170103)))); });
}
// foeOf 159836
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value x_104904 = c[0]; 
Value l_104905 = ({ const Value t260456 = G.GROUPC_5132; ({ const Value t260457[] = {Value(function(w18981, "", 1, {}, 2))}; invoke(t260456, NM(52), SITE(170115), t260457, uint32_t(1)); }); }); Value n3_104906 = ({ const Value t260458 = l_104905; ({ const Value t260459[] = {x_104904}; invoke(t260458, NM(372), SITE(170116), t260459, uint32_t(1)); }); });
return ((less(n3_104906, Value(0.0), 3) && less(lengthOf(l_104905, SITE(170118)), Value(1.0), 1)) ? element(l_104905, ({ Value t260460 = add(n3_104906, Value(1.0)); Jmod(num(t260460), num(lengthOf(l_104905, SITE(170117)))); })) : element(G.SHOWPAIR_5131, x_104904));
}
// function 160881
Value w19033(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105015 = c.fn->held_()[0]; const Value s2_105016 = c.fn->held_()[1];  Value v_105018 = c[0]; 
return ({ const Value t260684[] = {(truthy(get(q2_105015, NM(937), SITE(170348))) ? v_105018 : ({ const Value t260685[] = {s2_105016, v_105018}; call(G.pays_5164, undefined, t260685, uint32_t(2)); }))}; call(G.money_4917, undefined, t260684, uint32_t(1)); });
}
// fits3 160888
Value f19039(Value x_105031, Value refs_105027, Value s2_105023) { 
return ({ const Value t260807 = get(get(x_105031, NM(581), SITE(170479)), NM(937), SITE(170480)); truthy(t260807) ? t260807 : ({ const Value t260805 = refs_105027; ({ const Value t260806[] = {Value(function(w19040, "", 1, {s2_105023, x_105031}, 2))}; invoke(t260805, NM(55), SITE(170481), t260806, uint32_t(1)); }); }); });
}
Value w19039(const Call& c) { (void)c; const Value refs_105027 = c.fn->held_()[0]; const Value s2_105023 = c.fn->held_()[1]; return Value(f19039(c[0], refs_105027, s2_105023)); }
// slip 160974
Value w19081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105127 = c[0]; 
Value p_105128 = get(s2_105127, NM(2049), SITE(170962));
if (truthy(get(p_105128, NM(428), SITE(170963)))) {
return made(SHAPE(2575), {TX(2793), get(p_105128, NM(64), SITE(170964)), ({ const Value t261282 = ({ const Value t261280 = ({ Arr* t261276 = array(2); t261276->push(({ Value t261278; t261278 = ({ const Value t261279 = get(p_105128, NM(2134), SITE(170965)); if (t261279.none()) goto L261277; get(t261279, NM(147), SITE(170966)); }); L261277: t261278; })); spread(t261276, get(p_105128, NM(261), SITE(170967))); Value{t261276}; }); ({ const Value t261281[] = {global(NM(519), SITE(170968))}; invoke(t261280, NM(52), SITE(170969), t261281, uint32_t(1)); }); }); ({ const Value t261283[] = {TX(220)}; invoke(t261282, NM(17), SITE(170970), t261283, uint32_t(1)); }); }), (looseEqual(get(p_105128, NM(2028), SITE(170973)), null) ? null : made(SHAPE(2576), {get(p_105128, NM(2028), SITE(170971)), get(p_105128, NM(2133), SITE(170972))})), ({ Arr* t261284 = array(4); t261284->push(listed({TX(16115), ({ const Value t261285[] = {get(p_105128, NM(352), SITE(170974))}; call(G.kms_5172, undefined, t261285, uint32_t(1)); })})); spread(t261284, (truthy(get(p_105128, NM(317), SITE(170979))) ? listed({listed({TX(16116), ({ const Value t261286[] = {get(p_105128, NM(317), SITE(170975))}; call(G.kms_5172, undefined, t261286, uint32_t(1)); })})}) : (({ Value t261288 = get(p_105128, NM(105), SITE(170977)); less(t261288, add(get(p_105128, NM(352), SITE(170978)), Value(0.5)), 1); }) ? listed({listed({TX(16117), ({ const Value t261287[] = {get(p_105128, NM(105), SITE(170976))}; call(G.kms_5172, undefined, t261287, uint32_t(1)); })})}) : Value(array())))); spread(t261284, ({ const Value t261290 = ({ const Value t261289 = get(p_105128, NM(2102), SITE(170980)); truthy(t261289) ? t261289 : Value(array()); }); ({ const Value t261291[] = {Value(function(w19082, "", 1, {}, 2))}; invoke(t261290, NM(16), SITE(170981), t261291, uint32_t(1)); }); })); spread(t261284, (truthy(({ const Value t261294 = get(p_105128, NM(1988), SITE(170985)); !truthy(t261294) ? t261294 : Value(!looseEqual(get(p_105128, NM(2028), SITE(170986)), null)); })) ? listed({listed({TX(16110), ({ const Value t261292[] = {get(p_105128, NM(1988), SITE(170982))}; call(G.kms_5172, undefined, t261292, uint32_t(1)); })}), listed({TX(16118), (truthy(get(p_105128, NM(1151), SITE(170984))) ? add(TX(4837), ({ const Value t261293[] = {get(p_105128, NM(1151), SITE(170983))}; call(G.money_4917, undefined, t261293, uint32_t(1)); })) : TX(16119))})}) : Value(array()))); Value{t261284}; }), get(p_105128, NM(1244), SITE(170987)), ({ const Value t261295 = G.ROADDO_5058; ({ const Value t261296[] = {Value(function(w19083, "", 1, {p_105128}, 2))}; invoke(t261295, NM(16), SITE(170988), t261296, uint32_t(1)); }); }), listed({made(SHAPE(745), {TX(2), TX(2), listed({({ const Value t261297[] = {(truthy(get(p_105128, NM(2053), SITE(170989))) ? TX(16120) : TX(16121)), listed({TX(2461)}), made(SHAPE(2567), {Value(true)})}; call(G.ch_5174, undefined, t261297, uint32_t(3)); })})})})});
}
return made(SHAPE(2577), {TX(2793), (truthy(get(p_105128, NM(2178), SITE(170991))) ? TX(16122) : get(p_105128, NM(64), SITE(170990))), ({ const Value t261301 = ({ const Value t261299 = ({ Arr* t261298 = array(2); t261298->push(get(p_105128, NM(2188), SITE(170992))); spread(t261298, get(p_105128, NM(1772), SITE(170993))); Value{t261298}; }); ({ const Value t261300[] = {global(NM(519), SITE(170994))}; invoke(t261299, NM(52), SITE(170995), t261300, uint32_t(1)); }); }); ({ const Value t261302[] = {TX(220)}; invoke(t261301, NM(17), SITE(170996), t261302, uint32_t(1)); }); }), ({ Arr* t261303 = array(2); spread(t261303, ({ const Value t261305 = ({ const Value t261304 = get(p_105128, NM(2102), SITE(170997)); truthy(t261304) ? t261304 : Value(array()); }); ({ const Value t261306[] = {Value(function(w19084, "", 1, {}, 2))}; invoke(t261305, NM(16), SITE(170998), t261306, uint32_t(1)); }); })); spread(t261303, (less(({ Value t261312; t261312 = ({ const Value t261313 = get(p_105128, NM(2102), SITE(171001)); if (t261313.none()) goto L261311; lengthOf(t261313, SITE(171002)); }); L261311: t261312; }), Value(1.0), 1) ? listed({listed({TX(16123), ({ const Value t261307[] = {({ const Value t261308[] = {({ const Value t261309 = get(p_105128, NM(2102), SITE(170999)); ({ const Value t261310[] = {Value(function(w19085, "", 1, {}, 2))}; invoke(t261309, NM(16), SITE(171000), t261310, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t261308, uint32_t(1)); })}; call(G.plus_4996, undefined, t261307, uint32_t(1)); })})}) : Value(array()))); Value{t261303}; }), get(p_105128, NM(1969), SITE(171003)), listed({made(SHAPE(745), {TX(2), ({ const Value t261319 = ({ Value t261315; t261315 = ({ const Value t261318 = ({ const Value t261316 = get(s2_105127, NM(2091), SITE(171004)); ({ const Value t261317[] = {Value((-1.0))}; invoke(t261316, NM(53), SITE(171005), t261317, uint32_t(1)); }); }); if (t261318.none()) goto L261314; get(t261318, NM(147), SITE(171006)); }); L261314: t261315; }); truthy(t261319) ? t261319 : TX(2); }), listed({({ const Value t261320[] = {TX(16121), listed({TX(2461)}), made(SHAPE(2567), {Value(true)})}; call(G.ch_5174, undefined, t261320, uint32_t(3)); })})})})});
}
// function 161003
Value w19112(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value t_105183 = c[0]; Value n3_105184 = c[1]; 
return ({ const Value t261676[] = {glue({({ const Value t261677[] = {get(c2_105156, NM(135), SITE(171339)), get(t_105183, NM(56), SITE(171340))}; call(G.tyreName_4948, undefined, t261677, uint32_t(2)); }), TX(16217)}), listed({TX(2787), get(c2_105156, NM(49), SITE(171341)), n3_105184}), made(SHAPE(747), {glue({Value(Jround(num(get(t_105183, NM(12), SITE(171342))))), TX(16218)})})}; call(G.ch_5174, undefined, t261676, uint32_t(3)); });
}
// sum5 161288
bool f19216(Value k_105394, bool yes_105395, double need3_105396, Value n3_105384, double q2_105385) { 
if (yes_105395) {
(void)({ const Value t262375 = add(({ const Value t262374 = element(n3_105384, k_105394); truthy(t262374) ? t262374 : Value(0.0); }), Value(q2_105385)); put(n3_105384, k_105394, t262375); t262375; });
}
return less(element(n3_105384, k_105394), Value(need3_105396), 3);
}
// function 162044
Value w19277(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105528 = c.fn->held_()[0];  Value p_105529 = c[0]; 
(void)({ const Value t262706[] = {p_105529, ({ Obj* t262707 = object(4); t262707->put(NM(147), get(c2_105528, NM(147), SITE(172574))); t262707->put(NM(2469), ({ const Value t262708 = get(get(c2_105528, NM(77), SITE(172575)), NM(2469), SITE(172576)); !t262708.none() ? t262708 : Value(0.75); })); t262707->put(NM(879), get(get(c2_105528, NM(77), SITE(172577)), NM(3989), SITE(172578))); copyInto(t262707, ({ const Value t262709 = get(get(c2_105528, NM(77), SITE(172579)), NM(1826), SITE(172580)); truthy(t262709) ? t262709 : Value(object()); })); Value{t262707}; })}; call(G.television_1722, undefined, t262706, uint32_t(2)); });
if (!truthy(get(get(c2_105528, NM(77), SITE(172581)), NM(3989), SITE(172582)))) {
(void)({ const Value t262710 = p_105529; ({ const Value t262711[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t262712 = (0.05 * std::sin((num(get(c2_105528, NM(147), SITE(172583))) * 9.0))); (t262712 * std::sin((num(get(c2_105528, NM(147), SITE(172584))) * 5.3))); })))}; invoke(t262710, NM(329), SITE(172585), t262711, uint32_t(5)); }); });
}
return undefined;
}
// function 163062
Value w19445(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105899 = c.fn->held_()[0]; const Value f3_105901 = c.fn->held_()[1]; const Value d_105902 = c.fn->held_()[2]; const Value s2_105900 = c.fn->held_()[3]; const double ear_105904 = num(c.fn->held_()[4]);  Value p2_105908 = c[0]; 
return ({ const Value t263675[] = {p2_105908, t_105899, f3_105901, d_105902, get(s2_105900, NM(665), SITE(173411)), Value(ear_105904)}; call(G.face4_5291, undefined, t263675, uint32_t(6)); });
}
// function 163483
Value w19474(const Call& c) { (void)c;     Value c2_106004 = c[0]; 
return ({ const Value t263927 = get(get(c2_106004, NM(663), SITE(173572)), NM(273), SITE(173573)); ({ const Value t263928[] = {Value(function(w19475, "", 2, {c2_106004}, 2))}; invoke(t263927, NM(21), SITE(173574), t263928, uint32_t(1)); }); });
}
// function 163499
Value w19482(const Call& c) { (void)c;     Value c2_106015 = c[0]; 
return ({ const Value t263960 = c2_106015; ({ const Value t263961[] = {TX(3983), Value(function(w19483, "", 1, {c2_106015}, 2))}; invoke(t263960, NM(2264), SITE(173601), t263961, uint32_t(2)); }); });
}
// function 163608
Value w19509(const Call& c) { Globals& G = *now_; (void)c;   const Value l_106109 = c.fn->held_()[0]; const Value V4_106106 = c.fn->held_()[1];  Value m3_106110 = c[0]; Value n3_106111 = c[1]; 
return ({ const Value t264148 = l_106109; ({ const Value t264149[] = {made(SHAPE(2634), {add(TX(1388), n3_106111), ({ const Value t264150 = V4_106106; ({ const Value t264151[] = {Value((num(m3_106110) - 0.25))}; invoke(t264150, NM(108), SITE(173792), t264151, uint32_t(1)); }); }), Value(({ Value t264153 = get(V4_106106, NM(113), SITE(173793)); (num(t264153) - ({ double t264152 = (G.HIGH6_5267 - 0.7); (t264152 * num(get(V4_106106, NM(158), SITE(173794)))); })); })), Value((0.5 * num(get(V4_106106, NM(158), SITE(173795))))), Value((0.3 * num(get(V4_106106, NM(158), SITE(173796)))))})}; invoke(t264148, NM(2), SITE(173797), t264149, uint32_t(1)); }); });
}
// function 163908
Value w19575(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 163929
Value w19590(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_7250;
}
// function 164419
Value w19648(const Call& c) { (void)c;   const Value n3_106331 = c.fn->held_()[0]; const double pk_106335 = num(c.fn->held_()[1]);  Value p2_106337 = c[0]; 
(void)({ const Value t264739 = p2_106337; ({ const Value t264740[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16608), Value(0.014)}; invoke(t264739, NM(198), SITE(174260), t264740, uint32_t(3)); }); });
(void)({ const Value t264741 = p2_106337; ({ const Value t264742[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16608), Value(0.014)}; invoke(t264741, NM(198), SITE(174261), t264742, uint32_t(3)); }); });
(void)({ const Value t264743 = p2_106337; ({ const Value t264744[] = {TX(16609), (truthy(n3_106331) ? TX(16610) : TX(16611))}; invoke(t264743, NM(232), SITE(174262), t264744, uint32_t(2)); }); });
(void)({ const Value t264745 = p2_106337; ({ const Value t264746[] = {Value(0.13), Value((0.38 - (pk_106335 * 1.6))), Value(0.035), (truthy(n3_106331) ? TX(16610) : TX(16611))}; invoke(t264745, NM(137), SITE(174263), t264746, uint32_t(4)); }); });
(void)({ const Value t264747 = p2_106337; ({ const Value t264748[] = {Value(0.11), Value((0.41 - (pk_106335 * 1.6))), Value(0.05), Value(0.025), TX(16612), Value(0.0)}; invoke(t264747, NM(152), SITE(174264), t264748, uint32_t(6)); }); });
(void)({ const Value t264749 = p2_106337; ({ const Value t264750[] = {listed({listed({Value(0.16), Value((0.39 - (pk_106335 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_106335 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_106335 * 1.6)))})}), TX(4277), Value(0.0)}; invoke(t264749, NM(236), SITE(174265), t264750, uint32_t(3)); }); });
return undefined;
}
// function 164436
Value w19651(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106342 = c[0]; 
const Value t264766 = c2_106342; needObject(t264766); Value P15_106343 = get(t264766, NM(663), SITE(174283)); Value V4_106344 = get(t264766, NM(549), SITE(174284)); Value s2_106345 = get(c2_106342, NM(77), SITE(174285));
if (equal(get(s2_106345, NM(1370), SITE(174286)), TX(4103))) {
{ Box* n3_106346 = box(Value(0.0));
for (bool t264767 = false;; t264767 = true) { if (t264767) { n3_106346 = box(n3_106346->v); (n3_106346->v = Value((num(n3_106346->v) + 1.0)));
 } if (!less(n3_106346->v, Value(5.0), 0)) break;
{
const Value t264769 = listOf(({ Value t264768 = get(c2_106342, NM(147), SITE(174287)); f61(t264768, Value(0.09), n3_106346->v, Value(7.0)); })); Value u_106347 = element(t264769, 0.0); Value r_106348 = element(t264769, 1.0); Value a2_106349 = ({ Value t264774 = ({ const Value t264770[] = {get(P15_106343, NM(12), SITE(174288)), get(P15_106343, NM(315), SITE(174289)), Value(({ double t264772 = (num(({ const Value t264771[] = {Value(1.0)}; call(r_106348, undefined, t264771, uint32_t(1)); })) * 0.8); (t264772 + (num(u_106347) * 0.2)); }))}; call(G.mix23_5329, undefined, t264770, uint32_t(3)); }); add(t264774, Value((0.2 * std::sin(num(({ Value t264773 = get(c2_106342, NM(147), SITE(174290)); add(t264773, n3_106346->v); })))))); }); double y_106350 = (3.4 * (1.0 - num(u_106347)));
(void)({ const Value t264775 = get(c2_106342, NM(236), SITE(174291)); ({ const Value t264776[] = {({ const Value t264777 = c2_106342; ({ const Value t264778[] = {a2_106349}; invoke(t264777, NM(108), SITE(174292), t264778, uint32_t(1)); }); }), Value(({ Value t264779 = get(V4_106344, NM(8), SITE(174293)); (num(t264779) - (y_106350 * num(get(V4_106344, NM(158), SITE(174294))))); })), Value(function(w19652, "", 1, {r_106348, c2_106342, Value(reinterpret_cast<uint64_t>(n3_106346), 0)}, 2))}; invoke(t264775, NM(53), SITE(174295), t264776, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// lift5 164474
Value w19655(const Call& c) { (void)c;      
return undefined;
}
// function 164539
Value w19671(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106385 = c.fn->held_()[0]; const Value s2_106386 = c.fn->held_()[1];  Value p2_106388 = c[0]; 
(void)({ const Value t264861 = p2_106388; ({ const Value t264862[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t264863 = p2_106388; ({ const Value t264864[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3747)}), listed({Value(0.3), TX(16618)}), listed({Value(1.0), TX(5494)})}; invoke(t264863, NM(251), SITE(174358), t264864, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t264861, NM(152), SITE(174359), t264862, uint32_t(7)); }); });
(void)({ const Value t264865 = p2_106388; ({ const Value t264866[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16619), TX(16620), Value(0.01)}; invoke(t264865, NM(152), SITE(174360), t264866, uint32_t(7)); }); });
(void)({ const Value t264867 = p2_106388; ({ const Value t264868[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16621), TX(4195), Value(0.008)}; invoke(t264867, NM(152), SITE(174361), t264868, uint32_t(7)); }); });
(void)({ const Value t264869 = p2_106388; ({ const Value t264870[] = {Value(0.49), Value(0.765), Value(0.033), TX(16621)}; invoke(t264869, NM(137), SITE(174362), t264870, uint32_t(4)); }); });
(void)({ const Value t264871 = p2_106388; ({ const Value t264872[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_106385) * (truthy(get(s2_106386, NM(1616), SITE(174363))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_106385) * (truthy(get(s2_106386, NM(1616), SITE(174364))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_5351, Value(0.008)}; invoke(t264871, NM(198), SITE(174365), t264872, uint32_t(3)); }); });
(void)({ const Value t264873 = p2_106388; ({ const Value t264874[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_106386, NM(1616), SITE(174366))) ? TX(7215) : TX(16622)), Value(0.0)}; invoke(t264873, NM(137), SITE(174367), t264874, uint32_t(5)); }); });
(void)({ const Value t264875 = p2_106388; ({ const Value t264876[] = {Value(0.3), Value(0.38), Value(0.22), TX(1712)}; invoke(t264875, NM(137), SITE(174368), t264876, uint32_t(4)); }); });
(void)({ const Value t264877 = p2_106388; ({ const Value t264878[] = {Value(0.3), Value(0.38), Value(0.175), TX(16623)}; invoke(t264877, NM(137), SITE(174369), t264878, uint32_t(4)); }); });
(void)({ const Value t264879 = get(p2_106388, NM(7), SITE(174370)); invoke(t264879, NM(31), SITE(174371), nullptr, uint32_t(0)); });
(void)({ const Value t264880 = get(p2_106388, NM(7), SITE(174372)); invoke(t264880, NM(174), SITE(174373), nullptr, uint32_t(0)); });
(void)({ const Value t264881 = get(p2_106388, NM(7), SITE(174374)); ({ const Value t264882[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU74_5347}; invoke(t264881, NM(190), SITE(174375), t264882, uint32_t(5)); }); });
(void)({ const Value t264883 = get(p2_106388, NM(7), SITE(174376)); invoke(t264883, NM(305), SITE(174377), nullptr, uint32_t(0)); });
if (truthy(get(s2_106386, NM(1616), SITE(174378)))) {
(void)({ const Value t264884 = p2_106388; ({ const Value t264885[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_106385) * 5.0))))), TX(16624), Value(0.0)}; invoke(t264884, NM(152), SITE(174379), t264885, uint32_t(6)); }); });
}
double a2_106389 = (truthy(get(s2_106386, NM(1616), SITE(174380))) ? (num(t_106385) * 5.4) : 0.6);
for (Walk t264886(listed({listed({Value(0.0), TX(3876)}), listed({Value(1.0), TX(4262)}), listed({Value(2.0), TX(4314)}), listed({Value(3.0), TX(4260)})})); t264886.next();) { const Value t264887 = listOf(t264886.now()); Value n3_106390 = element(t264887, 0.0); Value c2_106391 = element(t264887, 1.0);
(void)({ const Value t264888 = p2_106388; ({ const Value t264889[] = {Value((0.3 + (0.1 * std::cos((a2_106389 + (num(n3_106390) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_106389 + (num(n3_106390) * 1.6)))))), Value(0.07), Value(0.045), c2_106391, Value(0.0)}; invoke(t264888, NM(231), SITE(174381), t264889, uint32_t(6)); }); });
}
if (truthy(get(s2_106386, NM(2226), SITE(174382)))) {
(void)({ const Value t264890 = p2_106388; ({ const Value t264891[] = {Value((0.3 + (0.1 * std::cos((a2_106389 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_106389 + 3.0))))), Value(function(w19672, "", 1, {}, 2)), Value(a2_106389)}; invoke(t264890, NM(447), SITE(174383), t264891, uint32_t(4)); }); });
}
(void)({ const Value t264892 = get(p2_106388, NM(7), SITE(174384)); invoke(t264892, NM(38), SITE(174385), nullptr, uint32_t(0)); });
(void)({ const Value t264893 = p2_106388; ({ const Value t264894[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1758), Value(0.016)}; invoke(t264893, NM(190), SITE(174386), t264894, uint32_t(7)); }); });
(void)({ const Value t264895 = p2_106388; ({ const Value t264896[] = {TX(16625), Value(0.3), Value(0.06), Value(0.035), TX(4165)}; invoke(t264895, NM(147), SITE(174387), t264896, uint32_t(5)); }); });
return undefined;
}
// function 165120
Value w19718(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106520 = c.fn->held_()[0];  Value p_106521 = c[0]; 
return ({ const Value t265321[] = {p_106521, get(c2_106520, NM(147), SITE(174622)), get(c2_106520, NM(77), SITE(174623))}; call(G.boiler_5367, undefined, t265321, uint32_t(3)); });
}
// at 165988
Value w19881(const Call& c) { (void)c;   const Value out10_106951 = c.fn->held_()[0]; const Value z_106949 = c.fn->held_()[1];  Value t_106956 = c[0]; 
return made(SHAPE(1066), {listed({({ const Value t266576 = out10_106951; ({ const Value t266577[] = {t_106956}; invoke(t266576, NM(53), SITE(175443), t266577, uint32_t(1)); }); }), ({ const Value t266578 = z_106949; ({ const Value t266579[] = {t_106956}; invoke(t266578, NM(53), SITE(175444), t266579, uint32_t(1)); }); })})});
}
// at 167748
Value w20050(const Call& c) { (void)c;   const Value h4_107398 = c.fn->held_()[0]; const Value g_107397 = c.fn->held_()[1];  Value t_107401 = c[0]; 
return made(SHAPE(2646), {({ const Value t267500 = h4_107398; ({ const Value t267501[] = {t_107401}; invoke(t267500, NM(53), SITE(176127), t267501, uint32_t(1)); }); }), listed({({ const Value t267502 = g_107397; ({ const Value t267503[] = {t_107401}; invoke(t267502, NM(53), SITE(176128), t267503, uint32_t(1)); }); })})});
}
// constructor 168270
Value w20130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_107589 = c[0]; Value t267994 = c[1]; if (t267994.undef()) t267994 = TX(16915); Value folder_107590 = t267994; 
(void)({ const Value t267995 = station5_107589; set(self, NM(146), t267995, SITE(176560)); t267995; });
(void)({ const Value t267996 = folder_107590; set(self, NM(4038), t267996, SITE(176561)); t267996; });
(void)({ const Value t267997 = null; set(self, NM(4039), t267997, SITE(176562)); t267997; });
(void)({ const Value t267998 = construct(global(NM(412), SITE(176563)), nullptr, uint32_t(0)); set(self, NM(4040), t267998, SITE(176564)); t267998; });
(void)({ const Value t267999 = construct(global(NM(472), SITE(176565)), nullptr, uint32_t(0)); set(self, NM(1382), t267999, SITE(176566)); t267999; });
(void)({ const Value t268000 = Value(object()); set(self, NM(1470), t268000, SITE(176567)); t268000; });
(void)({ const Value t268001 = TX(2929); set(self, NM(435), t268001, SITE(176568)); t268001; });
(void)({ const Value t268002 = Value(object()); set(self, NM(1297), t268002, SITE(176569)); t268002; });
(void)({ const Value t268003 = construct(global(NM(472), SITE(176570)), nullptr, uint32_t(0)); set(self, NM(542), t268003, SITE(176571)); t268003; });
(void)({ const Value t268004 = Value(array()); set(self, NM(2079), t268004, SITE(176572)); t268004; });
(void)({ const double t268005 = 0.0; set(self, NM(953), Value(t268005), SITE(176573)); t268005; });
(void)({ const double t268006 = 0.0; set(self, NM(1583), Value(t268006), SITE(176574)); t268006; });
(void)({ const Value t268007 = get(global(NM(14), SITE(176575)), NM(1296), SITE(176576)); set(self, NM(1295), t268007, SITE(176577)); t268007; });
(void)({ Value t268009; t268009 = ({ const Value t268010 = get(global(NM(1140), SITE(176578)), NM(5), SITE(176579)); if (t268010.none()) goto L268008; const Value t268011 = get(t268010, NM(2402), SITE(176580)); if (t268011.none()) goto L268008; ({ const Value t268012[] = {TX(6479), Value(function(w20131, "", 0, {self}, 2))}; call(t268011, t268010, t268012, uint32_t(2)); }); }); L268008: t268009; });
return self;
}
// tune 168357
Value w20150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107632 = c[0]; Value b_107633 = c[1]; 
return undefined;
Value f3_107634 = ({ const Value t268129 = b_107633; ({ const Value t268130[] = {Value(0.0)}; invoke(t268129, NM(3808), SITE(176682), t268130, uint32_t(1)); }); }); double n3_107635 = double(i32((num(get(b_107633, NM(3806), SITE(176683))) * 0.003)) | i32(0.0)); Value e_107636 = Value(array());
Box* top3_107637 = box(Value(0.0));
{ double i_107642 = 0.0;
for (; ({ double t268132 = (i_107642 + n3_107635); less(Value(t268132), lengthOf(f3_107634, SITE(176684)), 2); }); (void)(i_107642 = (i_107642 + n3_107635))) {
{
double s2_107643 = 0.0;
{ double j_107644 = i_107642;
for (; ({ double t268134 = j_107644; (t268134 < (i_107642 + n3_107635)); }); (j_107644 = (j_107644 + 1.0))) {
(void)(s2_107643 = ({ double t268136 = s2_107643; (t268136 + ({ Value t268135 = element(f3_107634, j_107644); (num(t268135) * num(element(f3_107634, j_107644))); })); }));
} }
(void)({ const Value t268137 = e_107636; ({ const Value t268138[] = {Value(s2_107643)}; invoke(t268137, NM(2), SITE(176685), t268138, uint32_t(1)); }); });
if (({ double t268139 = s2_107643; less(Value(t268139), top3_107637->v, 1); })) {
(void)(top3_107637->v = Value(s2_107643));
}
}
} }
double at15_107638 = (num(({ const Value t268140 = e_107636; ({ const Value t268141[] = {Value(function(w20151, "", 1, {Value(reinterpret_cast<uint64_t>(top3_107637), 0)}, 2))}; invoke(t268140, NM(460), SITE(176686), t268141, uint32_t(1)); }); })) * 0.003); Value d_107639 = ({ double t268144 = (at15_107638 - num(get(({ const Value t268142 = self; ({ const Value t268143[] = {k_107632}; invoke(t268142, NM(4043), SITE(176687), t268143, uint32_t(1)); }); }), NM(197), SITE(176688)))); add(Value(t268144), get(self, NM(953), SITE(176689))); });
if ((std::fabs(num(d_107639)) < 0.1)) {
(void)({ const Value t268145 = get(self, NM(2079), SITE(176690)); ({ const Value t268146[] = {d_107639}; invoke(t268145, NM(2), SITE(176691), t268146, uint32_t(1)); }); });
}
Value l_107640 = ({ const Value t268148 = ({ Arr* t268147 = array(1); spread(t268147, get(self, NM(2079), SITE(176692))); Value{t268147}; }); ({ const Value t268149[] = {Value(function(w20152, "", 2, {}, 2))}; invoke(t268148, NM(67), SITE(176693), t268149, uint32_t(1)); }); }); Value m3_107641 = ({ const Value t268150 = element(l_107640, double(i32(num(lengthOf(l_107640, SITE(176694)))) >> (u32(1.0) & 31))); truthy(t268150) ? t268150 : Value(0.0); });
(void)({ const Value t268151 = ((std::fabs(num(m3_107641)) > 0.006) ? m3_107641 : Value(0.0)); set(self, NM(953), t268151, SITE(176695)); t268151; });
}
// function 169230
Value w20280(const Call& c) { (void)c;     Value f3_108054 = c[0]; 
return Value(equal(get(f3_108054, NM(196), SITE(178247)), TX(3262)));
}
// function 169334
Value w20315(const Call& c) { (void)c;   const Value id_108116 = c.fn->held_()[0];  Value c3_108131 = c[0]; 
return Value(({ Value t269968 = get(c3_108131, NM(49), SITE(178509)); equal(t269968, Value(num(id_108116))); }));
}
// function 169565
Value w20355(const Call& c) { (void)c;   const Value t_108214 = c.fn->held_()[0]; const Value kick_108215 = c.fn->held_()[1];  Value p2_108234 = c[0]; 
double s2_108235 = (0.03 * std::sin((num(t_108214) * 2.4)));
(void)({ const Value t270181 = p2_108234; ({ const Value t270182[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(233), Value(0.022)}; invoke(t270181, NM(137), SITE(178711), t270182, uint32_t(6)); }); });
(void)({ const Value t270183 = p2_108234; ({ const Value t270184[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(233), Value(0.022)}; invoke(t270183, NM(137), SITE(178712), t270184, uint32_t(6)); }); });
(void)({ const Value t270185 = p2_108234; ({ const Value t270186[] = {Value(s2_108235), Value(0.3), Value(function(w20356, "", 1, {t_108214, kick_108215}, 2))}; invoke(t270185, NM(447), SITE(178713), t270186, uint32_t(3)); }); });
return undefined;
}
// function 169625
Value w20368(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108266 = c[0]; 
return ({ const Value t270216 = p3_108266; ({ const Value t270217[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5557, G.INK15_5544, Value(0.005)}; invoke(t270216, NM(152), SITE(178741), t270217, uint32_t(7)); }); });
}
// page2 169815
Value w20388(const Call& c) { (void)c;     Value p_108307 = c[0]; Value x_108308 = c[1]; Value y_108309 = c[2]; Value d_108310 = c[3]; Value u_108311 = c[4]; 
(void)({ const Value t270277 = p_108307; ({ const Value t270278[] = {Value((num(x_108308) - 3.0)), Value((num(y_108309) - 1.3)), Value(6.0), Value(4.0), TX(17015), Value(0.0)}; invoke(t270277, NM(152), SITE(178785), t270278, uint32_t(6)); }); });
(void)({ const Value t270279 = p_108307; ({ const Value t270280[] = {x_108308, y_108309, Value(function(w20389, "", 1, {d_108310, u_108311}, 2)), Value((-0.03))}; invoke(t270279, NM(447), SITE(178786), t270280, uint32_t(4)); }); });
return undefined;
}
// function 171591
Value w20609(const Call& c) { Globals& G = *now_; (void)c;   const double l_109227 = num(c.fn->held_()[0]);  Value p3_109241 = c[0]; 
(void)({ const Value t272834 = p3_109241; ({ const Value t272835[] = {Value(0.0), Value((-0.019)), Value((l_109227 - 0.06)), Value(0.038), TX(4182), Value(1.0), Value(0.006), Value(0.005)}; invoke(t272834, NM(152), SITE(180730), t272835, uint32_t(8)); }); });
(void)({ const Value t272836 = p3_109241; ({ const Value t272837[] = {listed({listed({Value((l_109227 - 0.06)), Value((-0.019))}), listed({Value(l_109227), Value(0.0)}), listed({Value((l_109227 - 0.06)), Value(0.019)})}), TX(17301), G.INK18_5653, Value(0.005)}; invoke(t272836, NM(236), SITE(180731), t272837, uint32_t(4)); }); });
(void)({ const Value t272838 = p3_109241; ({ const Value t272839[] = {listed({listed({Value((l_109227 - 0.018)), Value((-0.006))}), listed({Value(l_109227), Value(0.0)}), listed({Value((l_109227 - 0.018)), Value(0.006)})}), TX(17299), Value(0.0)}; invoke(t272838, NM(236), SITE(180732), t272839, uint32_t(3)); }); });
(void)({ const Value t272840 = p3_109241; ({ const Value t272841[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4323), G.INK18_5653, Value(0.0), Value(0.005)}; invoke(t272840, NM(152), SITE(180733), t272841, uint32_t(8)); }); });
return undefined;
}
// function 171675
Value w20622(const Call& c) { (void)c;   const Value q2_109294 = c.fn->held_()[0];  Value p_109300 = c[0]; 
return ({ const Value t272978 = p_109300; ({ const Value t272979[] = {Value(0.02), Value(0.016), Value(function(w20623, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_109294))))}; invoke(t272978, NM(447), SITE(180841), t272979, uint32_t(4)); }); });
}
// calendar 172416
Value w20733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109660 = c[0]; 
const Value t273919 = listOf(G.CAL_5712); Value a2_109661 = element(t273919, 0.0); Value y_109662 = element(t273919, 1.0); Value w_109663 = element(t273919, 2.0); Value raced2_109664 = ({ const Value t273920[] = {get(get(self, NM(232), SITE(181500)), NM(2326), SITE(181501))}; construct(global(NM(472), SITE(181502)), t273920, uint32_t(1)); });
(void)({ const Value t273921 = p_109660; ({ const Value t273922[] = {add(a2_109661, Value(0.005)), Value((num(y_109662) - 0.006)), w_109663, Value((1.42 * num(w_109663))), TX(17287), Value(0.0)}; invoke(t273921, NM(152), SITE(181503), t273922, uint32_t(6)); }); });
(void)({ const Value t273923 = p_109660; ({ const Value t273924[] = {a2_109661, y_109662, Value(function(w20734, "", 1, {raced2_109664, self}, 2)), Value(0.0), w_109663}; invoke(t273923, NM(447), SITE(181504), t273924, uint32_t(5)); }); });
{ double n3_109671 = 0.0;
for (; ({ double t273927 = n3_109671; (t273927 < ({ double t273926 = G.WEEKS2_5716; (t273926 - G.LEFT3_5717); })); }); (n3_109671 = (n3_109671 + 1.0))) {
(void)({ const Value t273928 = self; ({ const Value t273929[] = {p_109660, Value(n3_109671), Value(1.0)}; invoke(t273928, NM(485), SITE(181505), t273929, uint32_t(3)); }); });
} }
return undefined;
}
// walk4 172679
Value w20768(const Call& c) { Globals& G = *now_; (void)c;     Value p_109851 = c[0]; Value t_109852 = c[1]; Value who4_109853 = c[2]; Value way3_109854 = c[3]; Value t274312 = c[4]; if (t274312.undef()) t274312 = Value(object()); Value o_109855 = t274312; 
double i_109856 = 0.0;
while ((({ double t274313 = i_109856; (t274313 < (num(lengthOf(way3_109854, SITE(181743))) - 2.0)); }) && less(element(element(way3_109854, (i_109856 + 1.0)), 0.0), t_109852, 2))) {
(i_109856 = (i_109856 + 1.0));
}
const Value t274314 = listOf(listed({element(way3_109854, i_109856), element(way3_109854, (i_109856 + 1.0))})); Value a2_109857 = element(t274314, 0.0); Value b_109858 = element(t274314, 1.0); Value u_109859 = ({ const Value t274315[] = {Value(({ double t274317 = (num(t_109852) - num(element(a2_109857, 0.0))); (t274317 / Jmax(0.001, ({ Value t274316 = element(b_109858, 0.0); (num(t274316) - num(element(a2_109857, 0.0))); }))); }))}; call(G.clamp52_5727, undefined, t274315, uint32_t(1)); }); Value x_109860 = ({ const Value t274318[] = {element(a2_109857, 1.0), element(b_109858, 1.0), u_109859}; call(G.mix38_5728, undefined, t274318, uint32_t(3)); }); bool on13_109861 = ((less(u_109859, Value(0.0), 1) && less(u_109859, Value(1.0), 0)) && (std::fabs(({ Value t274319 = element(a2_109857, 1.0); (num(t274319) - num(element(b_109858, 1.0))); })) > 0.05)); Value dir_109862 = ((((std::fabs(({ Value t274322 = element(a2_109857, 1.0); (num(t274322) - num(element(b_109858, 1.0))); })) > 0.05) && (on13_109861 || less(u_109859, Value(1.0), 3))) && !truthy(({ const bool t274323 = less(u_109859, Value(1.0), 3); !t274323 ? Value(t274323) : get(o_109855, NM(139), SITE(181745)); }))) ? Value(Jsign(({ Value t274320 = element(b_109858, 1.0); (num(t274320) - num(element(a2_109857, 1.0))); }))) : ({ const Value t274321 = get(o_109855, NM(139), SITE(181744)); truthy(t274321) ? t274321 : Value(1.0); }));
(void)({ const Value t274324[] = {p_109851, x_109860, who4_109853, ({ Obj* t274325 = object(4); t274325->put(NM(147), t_109852); copyInto(t274325, o_109855); t274325->put(NM(139), dir_109862); copyInto(t274325, (on13_109861 ? made(SHAPE(2775), {Value(((num(x_109860) * 4.8) * num(dir_109862))), Value((truthy(get(o_109855, NM(57), SITE(181746))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t274325}; })}; call(G.man2_5736, undefined, t274324, uint32_t(4)); });
return x_109860;
}
// function 173124
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110117 = c[0]; 
(void)({ const Value t274954 = p2_110117; ({ const Value t274955[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17563), G.INK21_5726, Value(0.01)}; invoke(t274954, NM(152), SITE(181995), t274955, uint32_t(7)); }); });
{ Box* i_110118 = box(Value(0.0));
for (bool t274956 = false;; t274956 = true) { if (t274956) { i_110118 = box(i_110118->v); (i_110118->v = Value((num(i_110118->v) + 1.0)));
 } if (!less(i_110118->v, Value(11.0), 0)) break;
(void)({ const Value t274957 = p2_110117; ({ const Value t274958[] = {Value((0.09 + (num(i_110118->v) * 0.13))), Value(0.16), Value(function(w20834, "", 1, {Value(reinterpret_cast<uint64_t>(i_110118), 0)}, 2)), Value(0.0)}; invoke(t274957, NM(447), SITE(181996), t274958, uint32_t(4)); }); });
} }
return undefined;
}
// back 173344
Value w20869(const Call& c) { Globals& G = *now_; (void)c;     Value p_110215 = c[0]; Value w_110216 = c[1]; Value h4_110217 = c[2]; 
return ({ const Value t275191[] = {p_110215, w_110216, h4_110217, made(SHAPE(2796), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5752, undefined, t275191, uint32_t(4)); });
}
// hand7 174443
Value f21022(double q2_110678, double l_110679, double w_110680, Value c2_110681, Value p_110667, Value a2_110668, Value r_110670, Value b_110669) { Globals& G = *now_; if (missing(c2_110681)) c2_110681 = TX(17539); 
return ({ const Value t276366 = p_110667; ({ const Value t276367[] = {listed({listed({Value((num(a2_110668) - ((num(({ const Value t276368[] = {Value(q2_110678)}; call(G.sin11_5784, undefined, t276368, uint32_t(1)); })) * num(r_110670)) * 0.1))), Value((num(b_110669) - ((num(({ const Value t276369[] = {Value(q2_110678)}; call(G.cos10_5785, undefined, t276369, uint32_t(1)); })) * num(r_110670)) * 0.1)))}), listed({add(a2_110668, Value(((num(({ const Value t276370[] = {Value(q2_110678)}; call(G.sin11_5784, undefined, t276370, uint32_t(1)); })) * num(r_110670)) * l_110679))), add(b_110669, Value(((num(({ const Value t276371[] = {Value(q2_110678)}; call(G.cos10_5785, undefined, t276371, uint32_t(1)); })) * num(r_110670)) * l_110679)))})}), c2_110681, Value(w_110680)}; invoke(t276366, NM(198), SITE(182642), t276367, uint32_t(3)); }); });
}
// chair2 174486
Value w21032(const Call& c) { (void)c;     Value p_110722 = c[0]; Value a2_110723 = c[1]; Value t276431 = c[2]; if (t276431.undef()) t276431 = Value(1.0); Value dir_110724 = t276431; Value t276432 = c[3]; if (t276432.undef()) t276432 = TX(17500); Value c2_110725 = t276432; 
(void)({ const Value t276433 = p_110722; ({ const Value t276434[] = {Value((num(a2_110723) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_110725}; invoke(t276433, NM(152), SITE(182667), t276434, uint32_t(5)); }); });
for (Walk t276435(listed({Value((-0.18)), Value(0.2)})); t276435.next();) { Value x_110726 = t276435.now();
(void)({ const Value t276436 = p_110722; ({ const Value t276437[] = {Value((num(add(a2_110723, x_110726)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_110725}; invoke(t276436, NM(152), SITE(182668), t276437, uint32_t(5)); }); });
}
(void)({ const Value t276438 = p_110722; ({ const Value t276439[] = {Value(((num(a2_110723) - (num(dir_110724) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_110725}; invoke(t276438, NM(152), SITE(182669), t276439, uint32_t(5)); }); });
return undefined;
}
// function 176317
Value w21369(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_111675 = c.fn->held_()[0]; const Value a2_111676 = c.fn->held_()[1]; const Value o_111677 = c.fn->held_()[2];  Value p2_111678 = c[0]; 
return ({ const Value t279100[] = {p2_111678, Value(0.0), who4_111675, ({ Obj* t279101 = object(6); copyInto(t279101, ({ const Value t279102[] = {who4_111675}; call(G.LOOK7_5788, undefined, t279102, uint32_t(1)); })); t279101->put(NM(138), TX(64)); t279101->put(NM(147), Value((num(a2_111676) * 7.0))); t279101->put(NM(139), Value((less(a2_111676, Value(1.05), 0) ? 1.0 : (-1.0)))); t279101->put(NM(330), Value(0.0)); copyInto(t279101, o_111677); Value{t279101}; })}; call(G.man2_5736, undefined, t279100, uint32_t(4)); });
}
// what 176373
Value w21383(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111717 = c[0]; 
(void)({ const Value t279185 = get(p2_111717, NM(7), SITE(183928)); invoke(t279185, NM(31), SITE(183929), nullptr, uint32_t(0)); });
(void)({ const Value t279186 = get(p2_111717, NM(7), SITE(183930)); ({ const Value t279187[] = {Value(0.56), Value((-0.3))}; invoke(t279186, NM(195), SITE(183931), t279187, uint32_t(2)); }); });
(void)({ const Value t279188 = get(p2_111717, NM(7), SITE(183932)); ({ const Value t279189[] = {Value((-0.35))}; invoke(t279188, NM(583), SITE(183933), t279189, uint32_t(1)); }); });
(void)({ const Value t279190 = p2_111717; ({ const Value t279191[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_5781, Value(0.034)}; invoke(t279190, NM(231), SITE(183934), t279191, uint32_t(7)); }); });
(void)({ const Value t279192 = p2_111717; ({ const Value t279193[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18245), Value(0.024)}; invoke(t279192, NM(231), SITE(183935), t279193, uint32_t(7)); }); });
(void)({ const Value t279194 = get(p2_111717, NM(7), SITE(183936)); invoke(t279194, NM(38), SITE(183937), nullptr, uint32_t(0)); });
return undefined;
}
// function 176412
Value w21388(const Call& c) { Globals& G = *now_; (void)c;     Value p_111736 = c[0]; Value w_111737 = c[1]; Value h4_111738 = c[2]; 
(void)({ const Value t279232[] = {p_111736, Value((-0.1)), add(w_111737, Value(0.2)), add(h4_111738, Value(0.2)), TX(17084), Value(0.17)}; call(G.planks3_5757, undefined, t279232, uint32_t(6)); });
(void)({ const Value t279233 = p_111736; ({ const Value t279234[] = {Value((-0.1)), Value((num(h4_111738) * 0.94)), add(w_111737, Value(0.2)), Value(0.2), TX(17475), G.INK22_5781}; invoke(t279233, NM(152), SITE(183956), t279234, uint32_t(6)); }); });
return undefined;
}
// is 176566
Value w21421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_111818 = c[0]; Value id_111819 = c[1]; 
return Value((equal(get(self, NM(64), SITE(184105)), name_111818) && equal(({ Value t279449; t279449 = ({ const Value t279450 = get(self, NM(232), SITE(184106)); if (t279450.none()) goto L279448; get(t279450, NM(49), SITE(184107)); }); L279448: t279449; }), id_111819)));
}
// constructor 176694
Value w21434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_111878 = c[0]; Value app_111879 = c[1]; 
(void)({ const Value t279617 = el2_111878; set(self, NM(339), t279617, SITE(184273)); t279617; });
(void)({ const Value t279618 = app_111879; set(self, NM(3587), t279618, SITE(184274)); t279618; });
Value h4_111880 = get(app_111879, NM(245), SITE(184275)); Value b_111881 = ({ const Value t279621 = ({ const Value t279619 = global(NM(5), SITE(184276)); ({ const Value t279620[] = {TX(17040)}; invoke(t279619, NM(39), SITE(184277), t279620, uint32_t(1)); }); }); set(self, NM(107), t279621, SITE(184278)); t279621; });
(void)({ const Value t279622 = h4_111880; set(self, NM(197), t279622, SITE(184279)); t279622; });
(void)({ const Value t279623 = TX(18260); set(b_111881, NM(2395), t279623, SITE(184280)); t279623; });
(void)({ const Value t279624 = TX(18261); set(b_111881, NM(2399), t279624, SITE(184281)); t279624; });
(void)({ const Value t279626 = ({ const Value t279625[] = {app_111879, TX(18262), Value(0.62)}; construct(G.StoryArt_5846, t279625, uint32_t(3)); }); set(self, NM(1419), t279626, SITE(184282)); t279626; });
(void)({ const double t279627 = (-1.0); set(get(get(self, NM(1419), SITE(184283)), NM(107), SITE(184284)), NM(4097), Value(t279627), SITE(184285)); t279627; });
(void)({ const Value t279628 = b_111881; ({ const Value t279629[] = {get(get(self, NM(1419), SITE(184286)), NM(107), SITE(184287))}; invoke(t279628, NM(2394), SITE(184288), t279629, uint32_t(1)); }); });
(void)({ const Value t279631 = ({ const Value t279630[] = {app_111879, TX(18263), Value(0.4)}; construct(G.StoryArt_5846, t279630, uint32_t(3)); }); set(self, NM(3890), t279631, SITE(184289)); t279631; });
(void)({ const bool t279632 = true; set(get(self, NM(3890), SITE(184290)), NM(1717), Value(t279632), SITE(184291)); t279632; });
(void)({ const Value t279635 = ({ const Value t279633 = b_111881; ({ const Value t279634[] = {TX(13543)}; invoke(t279633, NM(2417), SITE(184292), t279634, uint32_t(1)); }); }); set(self, NM(1994), t279635, SITE(184293)); t279635; });
(void)({ const Value t279638 = ({ const Value t279636 = b_111881; ({ const Value t279637[] = {TX(18264)}; invoke(t279636, NM(2417), SITE(184294), t279637, uint32_t(1)); }); }); set(self, NM(2143), t279638, SITE(184295)); t279638; });
(void)({ const Value t279641 = ({ const Value t279639 = b_111881; ({ const Value t279640[] = {TX(18265)}; invoke(t279639, NM(2417), SITE(184296), t279640, uint32_t(1)); }); }); set(self, NM(203), t279641, SITE(184297)); t279641; });
(void)({ const Value t279644 = ({ const Value t279642 = b_111881; ({ const Value t279643[] = {TX(18266)}; invoke(t279642, NM(2417), SITE(184298), t279643, uint32_t(1)); }); }); set(self, NM(7), t279644, SITE(184299)); t279644; });
(void)({ const Value t279645 = b_111881; ({ const Value t279646[] = {TX(4449), Value(function(w21435, "", 1, {self}, 2))}; invoke(t279645, NM(2402), SITE(184300), t279646, uint32_t(2)); }); });
return self;
}
// who 176721
Value w21436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_111884 = c[0]; Value t279674 = c[1]; if (t279674.undef()) t279674 = get(S37_111884, NM(194), SITE(184327)); Value name_111885 = t279674; Value t279675 = c[2]; if (t279675.undef()) t279675 = Value(array()); Value more7_111886 = t279675; Value t279676 = c[3]; if (t279676.undef()) t279676 = TX(2); Value set8_111887 = t279676; 
Value l_111888 = ({ const Value t279677[] = {({ const Value t279684 = ({ const Value t279682 = ({ const Value t279681 = ({ Value t279679; t279679 = ({ const Value t279680 = get(S37_111884, NM(2065), SITE(184328)); if (t279680.none()) goto L279678; element(t279680, name_111885); }); L279678: t279679; }); truthy(t279681) ? t279681 : TX(2); }); ({ const Value t279683[] = {TX(220)}; invoke(t279682, NM(20), SITE(184329), t279683, uint32_t(1)); }); }); ({ const Value t279685[] = {global(NM(519), SITE(184330))}; invoke(t279684, NM(52), SITE(184331), t279685, uint32_t(1)); }); })}; construct(global(NM(472), SITE(184332)), t279677, uint32_t(1)); });
(void)({ Value t279686 = get(S37_111884, NM(261), SITE(184333)); f21437(t279686, get(S37_111884, NM(194), SITE(184334)), name_111885, l_111888); });
(void)f21437(more7_111886, set8_111887, name_111885, l_111888);
return l_111888;
}
// function 176885
Value w21466(const Call& c) { Globals& G = *now_; (void)c;     Value __111935 = c[0]; Value n3_111936 = c[1]; 
return glue({({ const Value t279925[] = {Value(({ Value t279927 = ({ const Value t279926[] = {n3_111936}; call(G.num4_5854, undefined, t279926, uint32_t(1)); }); (num(t279927) * num(element(get(get(G.U_21, NM(581), SITE(184625)), NM(428), SITE(184626)), 0.0))); }))}; call(G.near12_5853, undefined, t279925, uint32_t(1)); }), TX(18300)});
}
// function 176949
Value w21478(const Call& c) { Globals& G = *now_; (void)c;     Value l_111952 = c[0]; 
return ({ const Value t280009 = l_111952; !truthy(t280009) ? t280009 : ({ const Value t280008[] = {l_111952}; call(G.useHorns2_5043, undefined, t280008, uint32_t(1)); }); });
}
// play 177120
Value w21505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_111992 = ({ Value t280214; t280214 = ({ const Value t280215 = get(self, NM(514), SITE(184907)); if (t280215.none()) goto L280213; invoke(t280215, NM(257), SITE(184908), nullptr, uint32_t(0)); }); L280213: t280214; });
if (!truthy(({ Value t280217; t280217 = ({ const Value t280218 = get(self, NM(514), SITE(184909)); if (t280218.none()) goto L280216; lengthOf(t280218, SITE(184910)); }); L280216: t280217; }))) {
(void)({ const Value t280219 = null; set(self, NM(514), t280219, SITE(184911)); t280219; });
}
if (truthy(({ const Value t280220 = f3_111992; !truthy(t280220) ? t280220 : Value(!truthy(get(get(self, NM(339), SITE(184912)), NM(979), SITE(184913)))); }))) {
(void)({ const Value t280221 = get(self, NM(527), SITE(184914)); ({ const Value t280222[] = {f3_111992, Value(function(w21506, "", 0, {self}, 2))}; invoke(t280221, NM(388), SITE(184915), t280222, uint32_t(2)); }); });
}
return undefined;
}
// hint 177364
Value w21545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_112074 = ({ Arr* t280636 = array(2); t280636->push(get(self, NM(77), SITE(185416))); spread(t280636, get(self, NM(53), SITE(185417))); const Value t280636r = call(G.hint_7209, undefined, t280636->a, uint32_t(t280636->n)); keep(t280636); t280636r; });
return (truthy(t_112074) ? glue({TX(18355), ({ const Value t280637[] = {t_112074}; call(G.h3_5857, undefined, t280637, uint32_t(1)); }), TX(2695)}) : TX(2));
}
// mineNow 177830
Value w21702(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5897, NM(135), SITE(186499)), Value(0.0), 0) && !truthy(get(G.S36_5897, NM(1826), SITE(186500)))) && !truthy(({ const Value t281728 = call(G.built2_5876, undefined, nullptr, uint32_t(0)); ({ const Value t281729[] = {Value(function(w21703, "", 1, {}, 2))}; invoke(t281728, NM(55), SITE(186501), t281729, uint32_t(1)); }); })))) {
(void)({ Value t281732 = G.S36_5897; ({ const double t281731 = Jmax(0.0, num(({ const Value t281730[] = {get(G.S36_5897, NM(135), SITE(186502))}; call(G.bodyOf_91, undefined, t281730, uint32_t(1)); }))); set(t281732, NM(135), Value(t281731), SITE(186503)); t281731; }); });
}
(void)call(G.dress8_5913, undefined, nullptr, uint32_t(0));
return get(G.S36_5897, NM(135), SITE(186504));
}
// pull 178838
Value w21785(const Call& c) { Globals& G = *now_; (void)c;     Value v_112522 = c[0]; 
(void)(G.drawn_6008 = v_112522);
if ((less(v_112522, Value(0.3), 1) && !G.pulled_5991)) {
{
(void)(G.pulled_5991 = true);
(void)(G.handAt_5987 = ({ const Value t282393 = global(NM(1058), SITE(187154)); invoke(t282393, NM(966), SITE(187155), nullptr, uint32_t(0)); }));
(void)(G.wasSet_5992 = G.handOn_5986);
}
} else {
if ((less(v_112522, Value(0.3), 2) && G.pulled_5991)) {
{
(void)(G.pulled_5991 = false);
if ((G.handSelf_5989 && !truthy(G.wasSet_5992))) {
return undefined;
}
(void)(G.handSelf_5989 = false);
}
}
}
if (truthy(({ const bool t282394 = G.handSelf_5989; !t282394 ? Value(t282394) : G.handOn_5986; }))) {
return undefined;
}
(void)(G.handOn_5986 = Value(less(v_112522, Value(0.0), 1)));
(void)({ const Value t282395 = G.host3_5878; ({ const Value t282396[] = {TX(2777), made(SHAPE(1090), {Value(70.0), v_112522})}; invoke(t282395, NM(2366), SITE(187156), t282396, uint32_t(2)); }); });
return undefined;
}
// walk5 179020
Value w21820(const Call& c) { Globals& G = *now_; (void)c;     Value v_112543 = c[0]; 
(void)({ const Value t282541[] = {G.backT_6043}; call(global(NM(1240), SITE(187267)), undefined, t282541, uint32_t(1)); });
if (truthy(v_112543)) {
{
(void)(G.backAt_6042 = ({ const Value t282542 = global(NM(1058), SITE(187268)); invoke(t282542, NM(966), SITE(187269), nullptr, uint32_t(0)); }));
(void)({ const Value t282543[] = {Value(true)}; call(G.walks_6045, undefined, t282543, uint32_t(1)); });
}
} else {
if (truthy(G.back4_6041)) {
(void)(G.backT_6043 = ({ const Value t282544[] = {Value(function(w21821, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t282547 = ({ double t282546 = G.STEP14_6044; (t282546 - num(({ const Value t282545 = global(NM(1058), SITE(187271)); invoke(t282545, NM(966), SITE(187272), nullptr, uint32_t(0)); }))); }); add(Value(t282547), G.backAt_6042); }))))}; call(global(NM(1060), SITE(187270)), undefined, t282544, uint32_t(2)); }));
}
}
return undefined;
}
// function 179834
Value w21999(const Call& c) { (void)c;      
return f6341(TX(4455), undefined);
}
// tell 180055
Value w22050(const Call& c) { (void)c;     Value g_112786 = c[0]; 
return f6356(g_112786, undefined, undefined);
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f17, "roadshape.js:64 h4"},
{(const void*)f193, "germanyview.js:11 r"},
{(const void*)w224, "germanydom.js:26 function"},
{(const void*)w289, "germanyland.js:114 r"},
{(const void*)w309, "road.js:10 function"},
{(const void*)f329, "road.js:121 place9"},
{(const void*)w330, "road.js:121 function"},
{(const void*)w434, "road.js:194 function"},
{(const void*)f476, "roadfine.js:28 glasses"},
{(const void*)f520, "roadkit.js:38 every"},
{(const void*)f550, "figure.js:153 hand7"},
{(const void*)f551, "figure.js:156 put7"},
{(const void*)w637, "figure.js:212 grinder"},
{(const void*)w762, "roadbeasts.js:46 function"},
{(const void*)f863, "roadstop.js:44 shopCard"},
{(const void*)f884, "restplace.js:23 near13"}, {(const void*)w884, "restplace.js:23 near13"},
{(const void*)w969, "stationlocal.js:65 function"},
{(const void*)g1111, "stationlocal.js:152 function"}, {(const void*)w1111, "stationlocal.js:152 function"},
{(const void*)g1153, "stationwild.js:18 function"}, {(const void*)w1153, "stationwild.js:18 function"},
{(const void*)w1184, "stationwild.js:30 function"},
{(const void*)w1198, "stationwild.js:39 function"},
{(const void*)w1229, "stationwild.js:54 function"},
{(const void*)w1326, "stationrest.js:59 function"},
{(const void*)g1344, "stationrest.js:66 function"}, {(const void*)w1344, "stationrest.js:66 function"},
{(const void*)w1516, "stationway.js:29 function"},
{(const void*)w1531, "stationlife.js:234 function"},
{(const void*)w1611, "carpipes.js:24 function"},
{(const void*)f1620, "carart.js:1160 spline"}, {(const void*)w1620, "carart.js:1160 spline"},
{(const void*)w1624, "carart.js:1184 function"},
{(const void*)w1674, "carart.js:1300 function"},
{(const void*)f1706, "carart.js:1386 crease"},
{(const void*)f1717, "carart.js:1411 laced"},
{(const void*)f1786, "clouds.js:212 h4"},
{(const void*)w1789, "clouds.js:220 function"},
{(const void*)w1910, "roadpaint.js:36 function"},
{(const void*)f1916, "roadpaint.js:46 ends4"},
{(const void*)w1920, "roadpaint.js:48 function"},
{(const void*)f2025, "lightview.js:17 beams"},
{(const void*)f2114, "roadview.js:440 in_"},
{(const void*)f2177, "roadview.js:545 sag"},
{(const void*)f2202, "roadview.js:593 animal"}, {(const void*)w2202, "roadview.js:593 animal"},
{(const void*)f2228, "roadview.js:669 stones"},
{(const void*)f2336, "roadview.js:203 dry6"}, {(const void*)w2336, "roadview.js:203 dry6"},
{(const void*)f2473, "alpsland.js:44 hut3"}, {(const void*)w2473, "alpsland.js:44 hut3"},
{(const void*)w2484, "alpsland.js:71 lit"},
{(const void*)f2560, "nevadaland.js:40 strata"},
{(const void*)w2601, "nevadaland.js:118 function"},
{(const void*)f2697, "rider.js:4 leg3"},
{(const void*)w2791, "africamarket.js:63 function"},
{(const void*)w2833, "asiaview.js:127 function"},
{(const void*)f2890, "asiaplaces.js:50 stupas"},
{(const void*)f2958, "africaplaces.js:74 mudhouse"},
{(const void*)f3103, "moonlock.js:33 P15"},
{(const void*)f3126, "moonplace.js:50 roofAt"},
{(const void*)f3141, "moontown.js:149 flyers"},
{(const void*)f3151, "mooncity.js:35 mirror5"},
{(const void*)f3169, "mooncity.js:58 puffs2"},
{(const void*)f3250, "mooncity.js:142 t"},
{(const void*)f3290, "mooncity.js:193 side7"},
{(const void*)f3440, "dreamview.js:43 el2"},
{(const void*)f3457, "dreamview.js:97 at15"},
{(const void*)w3520, "japantokyo.js:13 function"},
{(const void*)w3721, "japanplaces.js:11 function"},
{(const void*)f3765, "coarse.js:34 mantled"},
{(const void*)w3789, "coarse.js:82 function"},
{(const void*)f3846, "bridges.js:15 band6"},
{(const void*)f3855, "bridges.js:37 brookAt"},
{(const void*)f3963, "roofs.js:77 at15"},
{(const void*)f4049, "borewall.js:41 g"},
{(const void*)f4099, "sites.js:318 tar5"},
{(const void*)f4188, "backs.js:17 paintBack"},
{(const void*)w4219, "form3.js:82 function"},
{(const void*)f4226, "form3.js:106 clip2"},
{(const void*)f4307, "form3.js:167 flat11"},
{(const void*)w4369, "houses.js:43 body"},
{(const void*)f4381, "houses.js:54 w"},
{(const void*)f4394, "lineup.js:51 aside"},
{(const void*)f4558, "cliffs.js:18 quad2"},
{(const void*)f4618, "skin.js:30 big3"},
{(const void*)f4675, "solid.js:43 uH"}, {(const void*)w4675, "solid.js:43 uH"},
{(const void*)f4743, "solid.js:77 of3"},
{(const void*)w4832, "traffic.js:28 function"},
{(const void*)f4941, "rear.js:19 rearOf"},
{(const void*)f4950, "rear.js:49 up6"},
{(const void*)f4964, "sides.js:10 poly2"},
{(const void*)f4987, "scene.js:202 limb5"},
{(const void*)w5259, "career.js:179 function"},
{(const void*)w5288, "career.js:352 function"},
{(const void*)w5347, "career.js:520 function"},
{(const void*)w5351, "career.js:533 function"},
{(const void*)w5385, "career.js:728 function"},
{(const void*)w5411, "career.js:800 function"},
{(const void*)f5454, "career.js:902 upgrade"},
{(const void*)w5467, "career.js:923 function"},
{(const void*)f5689, "shopollie.js:127 idle2"}, {(const void*)w5689, "shopollie.js:127 idle2"},
{(const void*)w5756, "shopdrive.js:49 function"},
{(const void*)w5792, "shophome.js:61 function"},
{(const void*)f5927, "shopshed.js:222 smells"}, {(const void*)w5927, "shopshed.js:222 smells"},
{(const void*)w5932, "shopshed.js:226 function"},
{(const void*)f5961, "shopshed.js:258 x"},
{(const void*)w6046, "shopacts.js:23 function"},
{(const void*)w6182, "shopdeal.js:84 function"},
{(const void*)w6204, "shopdeal.js:115 function"},
{(const void*)w6243, "shopbig.js:54 function"},
{(const void*)w6266, "storynear.js:69 function"},
{(const void*)f6310, "main.js:99 tryOut"},
{(const void*)f6359, "main.js:519 padSet"},
{(const void*)w6411, "units.js:20 name"},
{(const void*)w6422, "draw.js:6 F"},
{(const void*)w6432, "draw.js:41 fingerTime"},
{(const void*)f6448, "draw.js:90 a2"},
{(const void*)w6572, "dials2.js:56 function"},
{(const void*)f6625, "dials2.js:205 a2"},
{(const void*)w6626, "dials2.js:206 live"},
{(const void*)w6688, "dials2.js:358 back"},
{(const void*)w6706, "dials2.js:399 function"},
{(const void*)w6737, "dials.js:6 clk"},
{(const void*)w6795, "dials.js:124 small"},
{(const void*)w6832, "dials.js:164 num2"},
{(const void*)w6847, "dials.js:196 back"},
{(const void*)w7207, "report.js:37 function"},
{(const void*)w7298, "motion.js:116 near"},
{(const void*)w7349, "built.js:32 function"},
{(const void*)w7356, "flow.js:5 frac"},
{(const void*)w7409, "form.js:22 row"},
{(const void*)w7435, "water.js:30 sill"},
{(const void*)w7584, "germanydom.js:58 function"},
{(const void*)w7601, "germanydom.js:102 regions"},
{(const void*)w7691, "germanystation.js:69 function"},
{(const void*)w7713, "alpsview.js:7 hex"},
{(const void*)f7771, "alpsview.js:96 high4"},
{(const void*)w7788, "alpsview.js:132 mower"},
{(const void*)w7853, "germanysights.js:73 marshchurch"},
{(const void*)w7864, "germanysights.js:92 elevated"},
{(const void*)w8212, "roaddrivers.js:77 drive"},
{(const void*)w8252, "roadfast.js:66 plan"},
{(const void*)w8289, "roadclose.js:50 function"},
{(const void*)w8314, "roadsolid.js:17 function"},
{(const void*)w8332, "roadroom.js:15 brave"},
{(const void*)w8496, "figure.js:6 tog"},
{(const void*)g8794, "stationroom.js:50 keep"}, {(const void*)w8794, "stationroom.js:50 keep"},
{(const void*)w8869, "roadstop.js:117 function"},
{(const void*)w8877, "roadstop.js:128 function"},
{(const void*)w8958, "stationwild.js:5 group2"},
{(const void*)g9046, "stationplays.js:112 function"}, {(const void*)w9046, "stationplays.js:112 function"},
{(const void*)w9083, "stationway.js:34 own4"},
{(const void*)g9092, "stationlife.js:28 go"}, {(const void*)w9092, "stationlife.js:28 go"},
{(const void*)g9103, "stationlife.js:54 shop"}, {(const void*)w9103, "stationlife.js:54 shop"},
{(const void*)w9155, "stationlife.js:114 follow"},
{(const void*)w9170, "stationlife.js:145 table"},
{(const void*)w9191, "stationlife.js:173 vac"},
{(const void*)w9230, "stationlife.js:213 function"},
{(const void*)w9328, "roadsky.js:31 constructor"},
{(const void*)w9383, "roadherd.js:69 herdsman"},
{(const void*)w9397, "carforms.js:381 ease4"},
{(const void*)w9410, "paint.js:76 draw"},
{(const void*)w9434, "paint.js:106 darkRed"},
{(const void*)w9492, "carart.js:1331 function"},
{(const void*)w9493, "carart.js:1333 lowOf"},
{(const void*)w9574, "shopthings.js:1 lying"},
{(const void*)w9610, "roadage.js:53 function"},
{(const void*)w9792, "clouds.js:146 work"},
{(const void*)w9834, "weather.js:191 floods"},
{(const void*)w9862, "wild.js:44 ground"},
{(const void*)w9875, "wild.js:68 trampoline"},
{(const void*)w9888, "wild.js:83 at15"},
{(const void*)w10120, "shopwrecks.js:67 function"},
{(const void*)w10266, "roadview.js:83 one"},
{(const void*)w10343, "alpssights.js:35 r"},
{(const void*)w10523, "alpslittles.js:4 warm6"},
{(const void*)w10577, "alps.js:4 day3"},
{(const void*)w10600, "alps.js:80 shop"},
{(const void*)w10621, "nevadaview.js:17 text"},
{(const void*)w10757, "nevadaview.js:312 function"},
{(const void*)w10972, "nevadasights.js:90 shorecamp"},
{(const void*)w10978, "nevadasights.js:96 function"},
{(const void*)w11047, "nevadalittles.js:12 out5"},
{(const void*)w11155, "nevadalittles.js:139 parachutes"},
{(const void*)w11167, "nevadalittles.js:156 boardwalk"},
{(const void*)w11262, "nevada.js:4 dryDay"},
{(const void*)w11433, "africalittles.js:76 footballkids"},
{(const void*)f11549, "africaview.js:158 r"},
{(const void*)w11824, "asiaview.js:372 netmenders"},
{(const void*)w11851, "asiaplaces.js:14 toddy"},
{(const void*)w11858, "asiaplaces.js:23 function"},
{(const void*)w12126, "africa.js:89 dry"},
{(const void*)w12185, "asiabazaar.js:34 lorry"},
{(const void*)w12235, "asia.js:15 deep2"},
{(const void*)w12351, "floridaview.js:176 function"},
{(const void*)w12525, "floridaplaces.js:165 teatro"},
{(const void*)w12594, "floridaplaces.js:233 padrow"},
{(const void*)w12678, "floridacity.js:44 function"},
{(const void*)w12771, "moonplace.js:10 under"},
{(const void*)w12773, "moonplace.js:12 function"},
{(const void*)w12938, "moontown.js:134 function"},
{(const void*)w12996, "mooncity.js:127 b"},
{(const void*)w13053, "moonlockview.js:62 nextAir"},
{(const void*)w13152, "dreamview.js:54 veil2"},
{(const void*)w13267, "japankit.js:56 shade7"},
{(const void*)w13309, "japankit.js:119 high2"},
{(const void*)f13416, "japanplaces.js:35 X"},
{(const void*)f13635, "japancars.js:44 mat5"},
{(const void*)w13650, "japan.js:4 white"},
{(const void*)w13753, "stamps.js:57 function"},
{(const void*)w13796, "earth.js:43 G_"},
{(const void*)f13811, "roofs.js:28 peak3"},
{(const void*)w13987, "sites.js:104 ladder"},
{(const void*)w13989, "sites.js:108 tea"},
{(const void*)w14169, "moon.js:26 function"},
{(const void*)w14300, "moon.js:146 function"},
{(const void*)w14308, "moon.js:152 function"},
{(const void*)w14315, "moon.js:155 o"},
{(const void*)f14375, "moon.js:170 P15"},
{(const void*)w14403, "moon.js:216 put"},
{(const void*)w14534, "cast.js:7 one5"},
{(const void*)w14543, "cast.js:34 function"},
{(const void*)f14658, "scene.js:145 inBri"},
{(const void*)w14659, "scene.js:145 function"},
{(const void*)w14772, "scene.js:238 function"},
{(const void*)w14820, "scene.js:298 work"},
{(const void*)w14827, "scene.js:305 function"},
{(const void*)w14853, "scene.js:333 at15"},
{(const void*)w14912, "sky.js:30 size"},
{(const void*)w14919, "sky.js:50 move"},
{(const void*)f14924, "sky.js:65 map"},
{(const void*)f14994, "traffic.js:14 e"},
{(const void*)w15021, "traffic.js:93 over"},
{(const void*)w15030, "traffic.js:113 livery"},
{(const void*)w15062, "traffic.js:178 nose"},
{(const void*)w15080, "traffic.js:221 lid"},
{(const void*)w15279, "traffic.js:552 rear"},
{(const void*)w15369, "traffic.js:675 back"},
{(const void*)w15423, "eight.js:439 draw"},
{(const void*)f15540, "young.js:592 ring7"},
{(const void*)w15598, "street.js:257 draw"},
{(const void*)w15697, "icons.js:564 bonnet"},
{(const void*)f15731, "cars3.js:70 q2"},
{(const void*)w15813, "cars2.js:386 draw"},
{(const void*)w15826, "groupc.js:11 rod2"},
{(const void*)w15846, "hoods.js:5 N5"},
{(const void*)w15918, "hoods.js:101 draw"},
{(const void*)f15972, "out.js:45 ring7"},
{(const void*)w16001, "maker.js:18 air"},
{(const void*)w16063, "herd.js:12 draw"},
{(const void*)w16079, "moonview.js:7 constructor"},
{(const void*)f16200, "others.js:60 P15"}, {(const void*)w16200, "others.js:60 P15"},
{(const void*)w16421, "eight.js:8 function"},
{(const void*)w16434, "eight.js:75 function"},
{(const void*)f16441, "eight.js:94 tube7"},
{(const void*)w16445, "icons.js:10 door"},
{(const void*)w16514, "cab.js:56 lowest"},
{(const void*)w16591, "scene.js:130 wave"},
{(const void*)w16634, "scene.js:252 clip"},
{(const void*)w16635, "scene.js:252 has5"},
{(const void*)w16650, "scene.js:292 place"},
{(const void*)w16684, "scene.js:408 brigade"},
{(const void*)w16766, "crash.js:14 clear"},
{(const void*)w16800, "crash.js:122 rider"},
{(const void*)w16924, "profile.js:14 function"},
{(const void*)w17007, "crowd.js:39 fresh"},
{(const void*)w17020, "crowd.js:99 function"},
{(const void*)w17039, "crowd.js:174 watch"},
{(const void*)g17076, "crowd.js:255 load"}, {(const void*)w17076, "crowd.js:255 load"},
{(const void*)w17088, "crowd.js:270 function"},
{(const void*)w17110, "surroundlife.js:7 hours"},
{(const void*)w17172, "surroundlife.js:71 function"},
{(const void*)w17257, "surroundlife.js:161 function"},
{(const void*)w17263, "surroundlife.js:167 function"},
{(const void*)w17341, "surround.js:39 function"},
{(const void*)w17385, "surround.js:84 function"},
{(const void*)w17488, "surround.js:186 function"},
{(const void*)w17534, "surround.js:250 clock"},
{(const void*)w17559, "station.js:9 lim5"},
{(const void*)w17560, "station.js:9 db2"},
{(const void*)w17725, "announcer.js:55 on13"},
{(const void*)w17948, "venue.js:119 function"},
{(const void*)f17980, "venue.js:156 X"},
{(const void*)w18053, "tour.js:18 clamp27"},
{(const void*)w18061, "tour.js:27 function"},
{(const void*)w18096, "tour.js:82 settle"},
{(const void*)w18127, "tour.js:177 paint"},
{(const void*)w18204, "hello.js:30 function"},
{(const void*)w18296, "rumble.js:35 function"},
{(const void*)w18310, "story.js:24 signed"},
{(const void*)w18376, "story.js:148 then"},
{(const void*)w18384, "story.js:162 act"},
{(const void*)w18440, "story.js:265 lines"},
{(const void*)w18490, "story.js:347 then"},
{(const void*)f18676, "career.js:240 mid5"},
{(const void*)w18690, "career.js:254 toRace"},
{(const void*)w18743, "career.js:407 function"},
{(const void*)w18848, "career.js:503 ok"},
{(const void*)w18866, "career.js:553 function"},
{(const void*)w18956, "career.js:639 tyrePrice"},
{(const void*)w18967, "career.js:648 weekly"},
{(const void*)w18975, "career.js:667 roadRubber"},
{(const void*)w18980, "career.js:687 foeOf"},
{(const void*)w19033, "career.js:957 function"},
{(const void*)f19039, "career.js:963 fits3"}, {(const void*)w19039, "career.js:963 fits3"},
{(const void*)w19081, "career.js:1006 slip"},
{(const void*)w19112, "career.js:1017 function"},
{(const void*)f19216, "careerrun.js:62 sum5"},
{(const void*)w19277, "shoprudy.js:66 function"},
{(const void*)w19445, "shopollie.js:43 function"},
{(const void*)w19474, "shopollie.js:103 function"},
{(const void*)w19482, "shopollie.js:106 function"},
{(const void*)w19509, "shopollie.js:125 function"},
{(const void*)w19575, "shopollie.js:192 function"},
{(const void*)w19590, "shophome.js:1 extras"},
{(const void*)w19648, "shopdrive.js:65 function"},
{(const void*)w19651, "shopdrive.js:67 function"},
{(const void*)w19655, "shopdrive.js:70 lift5"},
{(const void*)w19671, "shophome.js:25 function"},
{(const void*)w19718, "shophome.js:92 function"},
{(const void*)w19881, "shopshed.js:109 at"},
{(const void*)w20050, "shoplife.js:42 at"},
{(const void*)w20130, "shopsound.js:20 constructor"},
{(const void*)w20150, "shopsound.js:36 tune"},
{(const void*)w20280, "shopview.js:13 function"},
{(const void*)w20315, "shopview.js:44 function"},
{(const void*)w20355, "shopdeal.js:55 function"},
{(const void*)w20368, "shopdeal.js:83 function"},
{(const void*)w20388, "shopbig.js:47 page2"},
{(const void*)w20609, "firstevening.js:153 function"},
{(const void*)w20622, "firstevening.js:169 function"},
{(const void*)w20733, "lastweek.js:40 calendar"},
{(const void*)w20768, "weekcard.js:26 walk4"},
{(const void*)w20833, "weekcard.js:101 function"},
{(const void*)w20869, "weekcard.js:124 back"},
{(const void*)f21022, "storyart.js:34 hand7"},
{(const void*)w21032, "storyart.js:41 chair2"},
{(const void*)w21369, "storyart.js:218 function"},
{(const void*)w21383, "storyart.js:223 what"},
{(const void*)w21388, "storyart.js:227 function"},
{(const void*)w21421, "storyart.js:254 is"},
{(const void*)w21434, "storyview.js:26 constructor"},
{(const void*)w21436, "storyview.js:32 who"},
{(const void*)w21466, "careerview.js:12 function"},
{(const void*)w21478, "careerview.js:69 function"},
{(const void*)w21505, "careerview.js:101 play"},
{(const void*)w21545, "careerview.js:150 hint"},
{(const void*)w21702, "main.js:57 mineNow"},
{(const void*)w21785, "main.js:268 pull"},
{(const void*)w21820, "main.js:288 walk5"},
{(const void*)w21999, "main.js:446 function"},
{(const void*)w22050, "main.js:480 tell"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
