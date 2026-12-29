#include "game.hpp"
// h4 8118
Value f80(Value i_7007, double k_7008, double s2_6984) { Globals& G = *now_; 
return ({ const Value t812[] = {add(Value((s2_6984 * 131.0)), i_7007), Value(k_7008)}; call(G.hash_29, undefined, t812, uint32_t(2)); });
}
// function 17181
Value w304(const Call& c) { (void)c;   const Value was_8776 = c.fn->held_()[0];  Value q2_8960 = c[0]; 
return Value(!truthy(({ const Value t4644 = was_8776; ({ const Value t4645[] = {element(q2_8960, 0.0)}; invoke(t4644, NM(249), SITE(2915), t4645, uint32_t(1)); }); })));
}
// function 17255
Value w313(const Call& c) { (void)c;     Value i_8987 = c[0]; 
return Value(equal(get(i_8987, NM(9), SITE(2925)), TX(45)));
}
// even 16911
Value f342(Value q2_9092, Box* REG_8661) { 
return ({ const Value t4800 = f325(q2_9092, TX(40), REG_8661); truthy(t4800) ? t4800 : f325(q2_9092, TX(191), REG_8661); });
}
// sea 16912
Value f343(Value q2_9093, Box* REG_8661) { 
return f325(q2_9093, TX(192), REG_8661);
}
// function 17410
Value w387(const Call& c) { (void)c;     Value R3_9216 = c[0]; 
return ({ const Value t4990 = get(R3_9216, NM(486), SITE(3220)); truthy(t4990) ? t4990 : Value(0.0); });
}
// arm3 22577
Value f505(Value q2_10152, Value far6_10153, Value S37_10065, Value P14_10057, Value bone2_10075, Value o_10049, Value skin3_10069, Value sleeve_10086, Value tp_10068, bool big3_10058, Value tint4_10054, Value disc_10078, Box* few_10071, Value got_10072, Value c2_10045, Value line8_10055, double w_10052) { Globals& G = *now_; 
Value a2_10154 = listed({Value(({ Value t7071 = element(S37_10065, 0.0); (num(t7071) - (truthy(far6_10153) ? 0.03 : 0.0)); })), element(S37_10065, 1.0)}); const Value t7075 = listOf(({ const Value t7072[] = {a2_10154, q2_10152, Value(0.28), Value(0.27), Value((truthy(get(P14_10057, NM(513), SITE(4814))) ? 1.0 : ((2.0 * num(({ const Value t7073[] = {Value(({ Value t7074 = element(q2_10152, 1.0); (num(t7074) - num(element(S37_10065, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_718, undefined, t7073, uint32_t(3)); }))) - 1.0)))}; call(G.joint_724, undefined, t7072, uint32_t(5)); })); Value e_10155 = element(t7075, 0.0); Value b_10156 = element(t7075, 1.0);
(void)({ Value t7076 = listed({a2_10154, e_10155, b_10156}); f497(t7076, Value(0.075), (truthy(get(o_10049, NM(122), SITE(4815))) ? skin3_10069 : sleeve_10086), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
if (truthy(get(o_10049, NM(122), SITE(4816)))) {
(void)f497(listed({a2_10154, ({ const Value t7077[] = {a2_10154, e_10155, Value(0.55)}; call(G.mid2_720, undefined, t7077, uint32_t(3)); })}), Value(0.095), tp_10068, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052);
}
if (truthy(({ const Value t7082 = ({ const Value t7081 = ({ Value t7079; t7079 = ({ const Value t7080 = get(o_10049, NM(622), SITE(4817)); if (t7080.none()) goto L7078; get(t7080, NM(554), SITE(4818)); }); L7078: t7079; }); !truthy(t7081) ? t7081 : Value(!truthy(far6_10153)); }); !truthy(t7082) ? t7082 : Value(big3_10058); }))) {
(void)({ Value t7084 = listed({a2_10154, e_10155, b_10156}); f499(t7084, 0.026, ({ const Value t7083[] = {get(get(o_10049, NM(622), SITE(4819)), NM(554), SITE(4820))}; call(tint4_10054, undefined, t7083, uint32_t(1)); }), c2_10045, w_10052); });
}
(void)({ Value t7087 = element(b_10156, 0.0); Value t7088 = element(b_10156, 1.0); double t7089 = (truthy(get(o_10049, NM(622), SITE(4821))) ? 0.042 : 0.036); f503(t7087, t7088, Value(t7089), (truthy(get(o_10049, NM(622), SITE(4826))) ? ({ const Value t7085[] = {get(get(o_10049, NM(622), SITE(4822)), NM(640), SITE(4823))}; call(tint4_10054, undefined, t7085, uint32_t(1)); }) : (truthy(get(o_10049, NM(640), SITE(4825))) ? ({ const Value t7086[] = {get(o_10049, NM(640), SITE(4824))}; call(tint4_10054, undefined, t7086, uint32_t(1)); }) : skin3_10069)), Value(false), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
return b_10156;
}
// bag 22935
Value w537(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ double t7418 = (num(x_10205) - 0.11); double t7419 = (num(y_10206) - 0.3); f515(Value(t7418), Value(t7419), 0.24, 0.26, ({ const Value t7416[] = {({ const Value t7417 = get(o_10203, NM(128), SITE(5028)); truthy(t7417) ? t7417 : TX(351); })}; call(tint4_10197, undefined, t7416, uint32_t(1)); }), undefined, area5_10200); });
(void)f516(listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.04))}), listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.06)), Value((num(y_10206) - 0.04))})}), 0.015, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// function 24173
Value w645(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_10299 = c.fn->held_()[1]; const bool fine_10294 = truthy(c.fn->held_()[2]);   
double Y_10589 = 0.98;
(void)({ const Value t8816 = c2_10279->v; invoke(t8816, NM(141), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8817 = c2_10279->v; ({ const Value t8818[] = {Value((-0.28)), Value((Y_10589 + 0.02))}; invoke(t8817, NM(148), SITE(5728), t8818, uint32_t(2)); }); });
(void)({ const Value t8819 = c2_10279->v; ({ const Value t8820[] = {Value(0.12), Value((Y_10589 + 0.03))}; invoke(t8819, NM(147), SITE(5729), t8820, uint32_t(2)); }); });
(void)({ Value t8822 = c2_10279->v; ({ const Value t8821 = get(suit2_10299, NM(129), SITE(5730)); set(t8822, NM(140), t8821, SITE(5731)); t8821; }); });
(void)({ const double t8823 = 0.1; set(c2_10279->v, NM(144), Value(t8823), SITE(5732)); t8823; });
(void)({ const Value t8824 = c2_10279->v; invoke(t8824, NM(145), SITE(5733), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8825 = get(suit2_10299, NM(554), SITE(5734)); !truthy(t8825) ? t8825 : Value(fine_10294); }))) {
{
(void)({ const Value t8826 = c2_10279->v; invoke(t8826, NM(141), SITE(5735), nullptr, uint32_t(0)); });
(void)({ const Value t8827 = c2_10279->v; ({ const Value t8828[] = {Value((-0.55)), Value(0.74)}; invoke(t8827, NM(148), SITE(5736), t8828, uint32_t(2)); }); });
(void)({ const Value t8829 = c2_10279->v; ({ const Value t8830[] = {Value(0.4), Value(0.72)}; invoke(t8829, NM(147), SITE(5737), t8830, uint32_t(2)); }); });
(void)({ Value t8832 = c2_10279->v; ({ const Value t8831 = get(suit2_10299, NM(554), SITE(5738)); set(t8832, NM(140), t8831, SITE(5739)); t8831; }); });
(void)({ const double t8833 = 0.035; set(c2_10279->v, NM(144), Value(t8833), SITE(5740)); t8833; });
(void)({ const Value t8834 = c2_10279->v; invoke(t8834, NM(145), SITE(5741), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24650
Value w654(const Call& c) { (void)c;     Value p_10733 = c[0]; 
return Value((less(p_10733, Value(0.5), 0) ? (1.0 - (num(p_10733) * 4.0)) : ((-3.0) + (num(p_10733) * 4.0))));
}
// near13 26817
bool f720(Value v_11348, double r_11349, Value p_11337) { Globals& G = *now_; 
return less(({ const Value t11644[] = {Value((num(v_11348) - num(get(p_11337, NM(842), SITE(7470)))))}; call(G.abs5_904, undefined, t11644, uint32_t(1)); }), Value(r_11349), 0);
}
// dim10 28252
Value f834(Value q2_11938, Value css11_11915, Value L2_11917, Value mixc14_11916) { 
return ({ const Value t13031[] = {f833(({ const Value t13032 = L2_11917; ({ const Value t13033[] = {q2_11938}; invoke(t13032, NM(237), SITE(8375), t13033, uint32_t(1)); }); }), mixc14_11916, L2_11917)}; call(css11_11915, undefined, t13031, uint32_t(1)); });
}
// function 29036
Value w918(const Call& c) { (void)c;     Value a2_12189 = c[0]; 
return ({ const Value t14273 = a2_12189; ({ const Value t14274[] = {TX(721), Value(2.0)}; invoke(t14273, NM(902), SITE(9068), t14274, uint32_t(2)); }); });
}
// function 29044
Value w921(const Call& c) { (void)c;   const Value S37_12191 = c.fn->held_()[0];  Value b_12194 = c[0]; Value i_12195 = c[1]; 
return ({ const Value t14318 = b_12194; ({ const Value t14319[] = {({ Value t14320 = add(get(S37_12191, NM(0), SITE(9092)), Value(0.8)); add(t14320, Value((num(i_12195) * 0.7))); }), get(S37_12191, NM(88), SITE(9093))}; invoke(t14318, NM(898), SITE(9094), t14319, uint32_t(2)); }); });
}
// function 29952
static Sleeper g1075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12505 = c[0]; 
Value a2_12506 = ({ const Value t16340 = S37_12505; ({ const Value t16341[] = {TX(711), TX(35)}; invoke(t16340, NM(900), SITE(10438), t16341, uint32_t(2)); }); }); Value k_12507 = ({ const Value t16342 = S37_12505; ({ const Value t16343[] = {TX(1111), TX(35)}; invoke(t16342, NM(900), SITE(10439), t16343, uint32_t(2)); }); }); Value m3_12508 = ({ const Value t16344 = S37_12505; ({ const Value t16345[] = {({ const Value t16346 = S37_12505; ({ const Value t16347[] = {TX(662), TX(876)}; invoke(t16346, NM(899), SITE(10440), t16347, uint32_t(2)); }); }), TX(35)}; invoke(t16344, NM(900), SITE(10441), t16345, uint32_t(2)); }); });
(void)({ const Value t16348 = m3_12508; const Value t16350 = get(t16348, NM(0), SITE(10442)); const double t16351 = (num(t16350) - 1.4); set(t16348, NM(0), Value(t16351), SITE(10443)); t16351; });
(void)(co_await Each{({ const Value t16352 = S37_12505; ({ const Value t16353[] = {({ const Value t16354 = a2_12506; ({ const Value t16355[] = {Value((num(get(S37_12505, NM(0), SITE(10444))) - 0.8)), get(S37_12505, NM(88), SITE(10445))}; invoke(t16354, NM(898), SITE(10446), t16355, uint32_t(2)); }); }), ({ const Value t16356 = k_12507; ({ const Value t16357[] = {add(get(S37_12505, NM(0), SITE(10447)), Value(0.7)), get(S37_12505, NM(88), SITE(10448))}; invoke(t16356, NM(898), SITE(10449), t16357, uint32_t(2)); }); }), ({ const Value t16358 = m3_12508; ({ const Value t16359[] = {Value((num(get(S37_12505, NM(0), SITE(10450))) - 2.0)), get(S37_12505, NM(88), SITE(10451))}; invoke(t16358, NM(898), SITE(10452), t16359, uint32_t(2)); }); })}; invoke(t16352, NM(240), SITE(10453), t16353, uint32_t(3)); }); })});
(void)({ const double t16360 = 1.0; set(a2_12506, NM(96), Value(t16360), SITE(10454)); t16360; });
Value b_12509 = ({ const Value t16361 = S37_12505; ({ const Value t16362[] = {TX(1112), get(a2_12506, NM(0), SITE(10455)), Value((num(get(S37_12505, NM(88), SITE(10456))) - 0.1)), made(SHAPE(226), {Value(3.0), Value(1.0)})}; invoke(t16361, NM(907), SITE(10457), t16362, uint32_t(4)); }); });
(void)({ const Value t16363 = S37_12505; ({ const Value t16364[] = {({ const Value t16365 = m3_12508; ({ const Value t16366[] = {TX(49), Value(14.0), made(SHAPE(98), {TX(49)})}; invoke(t16365, NM(902), SITE(10458), t16366, uint32_t(3)); }); })}; invoke(t16363, NM(291), SITE(10459), t16364, uint32_t(1)); }); });
(void)({ const Value t16367 = S37_12505; ({ const Value t16368[] = {({ const Value t16369 = a2_12506; ({ const Value t16370[] = {TX(909), Value(14.0)}; invoke(t16369, NM(902), SITE(10460), t16370, uint32_t(2)); }); })}; invoke(t16367, NM(291), SITE(10461), t16368, uint32_t(1)); }); });
{ double i_12510 = 0.0;
for (; (i_12510 < 5.0); (i_12510 = (i_12510 + 1.0))) {
{
(void)(co_await Each{({ const Value t16372 = k_12507; ({ const Value t16373[] = {({ Value t16376 = get(S37_12505, NM(0), SITE(10462)); add(t16376, ({ const Value t16374 = S37_12505; ({ const Value t16375[] = {Value(0.2), Value(2.2)}; invoke(t16374, NM(97), SITE(10463), t16375, uint32_t(2)); }); })); }), get(S37_12505, NM(88), SITE(10464)), made(SHAPE(185), {Value(true)})}; invoke(t16372, NM(898), SITE(10465), t16373, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16377 = k_12507; ({ const Value t16378[] = {TX(940), ({ const Value t16379 = S37_12505; ({ const Value t16380[] = {Value(1.2), Value(2.2)}; invoke(t16379, NM(97), SITE(10466), t16380, uint32_t(2)); }); })}; invoke(t16377, NM(902), SITE(10467), t16378, uint32_t(2)); }); })});
if (truthy(({ const Value t16381 = S37_12505; ({ const Value t16382[] = {Value(0.5)}; invoke(t16381, NM(584), SITE(10468), t16382, uint32_t(1)); }); }))) {
(void)({ const Value t16383 = S37_12505; ({ const Value t16384[] = {TX(948), Value((-18.0)), k_12507}; invoke(t16383, NM(882), SITE(10469), t16384, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16385 = true; set(b_12509, NM(908), Value(t16385), SITE(10470)); t16385; });
(void)(co_await Each{({ const Value t16386 = S37_12505; ({ const Value t16387[] = {({ const Value t16388 = a2_12506; ({ const Value t16389[] = {Value(1.0)}; invoke(t16388, NM(904), SITE(10471), t16389, uint32_t(1)); }); }), ({ const Value t16390 = k_12507; ({ const Value t16391[] = {Value(1.0)}; invoke(t16390, NM(904), SITE(10472), t16391, uint32_t(1)); }); }), ({ const Value t16392 = m3_12508; ({ const Value t16393[] = {Value(1.0)}; invoke(t16392, NM(904), SITE(10473), t16393, uint32_t(1)); }); })}; invoke(t16386, NM(240), SITE(10474), t16387, uint32_t(3)); }); })});
co_return undefined;
}
Value w1075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30967
static Sleeper g1179(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12751 = c.fn->held_()[0]; const Value v_12747 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18457 = a2_12751; ({ const Value t18458[] = {get(v_12747, NM(0), SITE(11945)), get(v_12747, NM(91), SITE(11946)), made(SHAPE(185), {Value(true)})}; invoke(t18457, NM(898), SITE(11947), t18458, uint32_t(3)); }); })});
(void)({ const bool t18459 = true; set(a2_12751, NM(908), Value(t18459), SITE(11948)); t18459; });
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33704
Value w1368(const Call& c) { (void)c;     Value a2_13337 = c[0]; 
return ({ const Value t22063 = a2_13337; ({ const Value t22064[] = {TX(50), Value(5.0)}; invoke(t22063, NM(902), SITE(14228), t22064, uint32_t(2)); }); });
}
// function 38209
Value w1497(const Call& c) { (void)c;     Value a2_14081 = c[0]; Value b_14082 = c[1]; 
return (({ double t24212 = ({ Value t24210 = element(b_14082, 1.0); (num(t24210) - num(element(b_14082, 0.0))); }); (t24212 > ({ Value t24211 = element(a2_14081, 1.0); (num(t24211) - num(element(a2_14081, 0.0))); })); }) ? b_14082 : a2_14081);
}
// closePath 41555
Value w1552(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0];   
return ({ const Value t25083 = o_14560; invoke(t25083, NM(146), SITE(16435), nullptr, uint32_t(0)); });
}
// crease 42129
Value f1608(Value q2_14902, double al_14903, Value lit6_14784, Value ctx_14749, Value lum2_14770, double u_14775, Value base9_14777, Value topL_14780, Value footL_14781, Value fill_14769, Value d_14756) { 
if ((!truthy(q2_14902) || !truthy(lengthOf(lit6_14784, SITE(17094))))) {
return undefined;
}
(void)({ const Value t25909 = TX(1487); set(ctx_14749, NM(140), t25909, SITE(17095)); t25909; });
(void)f1589(Value(1.0), Value((al_14903 * 0.8)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25910 = ctx_14749; ({ const Value t25911[] = {q2_14902}; invoke(t25910, NM(145), SITE(17096), t25911, uint32_t(1)); }); });
(void)f1606(q2_14902, 0.9, (al_14903 * (less(lum2_14770, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14784, ctx_14749, u_14775, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756, base9_14777);
return undefined;
}
// ring5 42328
Value f1617(double r0_14946, double r12_14947, Value f3_14948, Value ctx_14749) { Globals& G = *now_; 
(void)({ const Value t26170 = ctx_14749; invoke(t26170, NM(141), SITE(17319), nullptr, uint32_t(0)); });
(void)({ const Value t26171 = ctx_14749; ({ const Value t26172[] = {Value(0.0), Value(0.0), Value(r12_14947), Value(0.0), Value(G.TAU21_1139)}; invoke(t26171, NM(158), SITE(17320), t26172, uint32_t(5)); }); });
if (truthy(r0_14946)) {
{
(void)({ const Value t26173 = ctx_14749; ({ const Value t26174[] = {Value(r0_14946), Value(0.0)}; invoke(t26173, NM(148), SITE(17321), t26174, uint32_t(2)); }); });
(void)({ const Value t26175 = ctx_14749; ({ const Value t26176[] = {Value(0.0), Value(0.0), Value(r0_14946), Value(0.0), Value(G.TAU21_1139), Value(true)}; invoke(t26175, NM(158), SITE(17322), t26176, uint32_t(6)); }); });
}
}
(void)({ const Value t26177 = f3_14948; set(ctx_14749, NM(49), t26177, SITE(17323)); t26177; });
(void)({ const Value t26178 = ctx_14749; ({ const Value t26179[] = {TX(201)}; invoke(t26178, NM(143), SITE(17324), t26179, uint32_t(1)); }); });
return undefined;
}
// function 42625
Value w1627(const Call& c) { (void)c;   const Value g_15026 = c.fn->held_()[0]; const Value S37_15024 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value h4_15027 = c[0]; Value n3_15028 = c[1]; 
return ({ const Value t26545 = g_15026; ({ const Value t26546[] = {Value((num(n3_15028) / (num(lengthOf(S37_15024, SITE(17575))) - 1.0))), ({ const Value t26547[] = {h4_15027}; call(tone3_14767, undefined, t26547, uint32_t(1)); })}; invoke(t26545, NM(234), SITE(17576), t26546, uint32_t(2)); }); });
}
// alone 45351
double f1680(Value r_15829, Value X_15830, Value u_15831, Value near13_15806, Value f3_15780, Value dz_15781, Value H6_15788, Value st4_15783, Value stay_15794, Value S03_15795, Value carX_15787, Value a2_15789, Value STILL_15797, Value da_15796) { Globals& G = *now_; 
if ((equal(r_15829, near13_15806) || !truthy(near13_15806))) {
return 1.0;
}
Value N8_15832 = f1676(near13_15806, MISSING, stay_15794, STILL_15797, da_15796, dz_15781, H6_15788); double M7_15833 = (num(f3_15780) / num(add(get(N8_15832, NM(598), SITE(18380)), dz_15781))); Value G15_15834 = get(near13_15806, NM(275), SITE(18381)); Value d_15835 = ({ Value t28209 = ({ Value t28207 = element(get(H6_15788, NM(1173), SITE(18382)), 0.0); add(t28207, Value(({ double t28206 = (({ Value t28205 = get(st4_15783, NM(104), SITE(18383)); (num(t28205) * num(get(near13_15806, NM(88), SITE(18384)))); }) * 0.4); (t28206 * (truthy(stay_15794) ? 0.12 : 1.0)); }))); }); add(t28209, Value((num(G15_15834) * num(({ const Value t28208[] = {get(H6_15788, NM(86), SITE(18385)), add(Value(3100.0), get(near13_15806, NM(1167), SITE(18386)))}; call(G.hash_29, undefined, t28208, uint32_t(2)); }))))); }); double mid6_15836 = Jround((({ Value t28210 = add(add(S03_15795, get(N8_15832, NM(94), SITE(18387))), d_15835); (num(t28210) - ((num(carX_15787) - num(X_15830)) / M7_15833)); }) / num(G15_15834)));
double k_15837 = 1.0;
{ Box* i_15838 = box(Value((mid6_15836 - 1.0)));
for (bool t28211 = false;; t28211 = true) { if (t28211) { i_15838 = box(i_15838->v); (i_15838->v = Value((num(i_15838->v) + 1.0)));
 } if (!less(i_15838->v, Value((mid6_15836 + 1.0)), 2)) break;
{
double die2_15840 = ({ Value t28212 = f1681(0.0, H6_15788, near13_15806, i_15838, N8_15832); (num(t28212) / num(get(near13_15806, NM(14), SITE(18388)))); });
if ((die2_15840 > 1.0)) {
continue;
}
Value on13_15841 = ({ const Value t28213[] = {Value((((num(get(a2_15789, NM(1156), SITE(18389))) * 1.12) - die2_15840) / 0.16))}; call(G.clamp_25, undefined, t28213, uint32_t(1)); }); Value x_15842 = add(carX_15787, Value((({ double t28215 = ((({ double t28214 = (num(i_15838->v) * num(G15_15834)); (t28214 + (((num(f1681(1.0, H6_15788, near13_15806, i_15838, N8_15832)) - 0.5) * num(G15_15834)) * 0.42)); }) - num(d_15835)) - num(S03_15795)); (t28215 - num(get(N8_15832, NM(94), SITE(18390)))); }) * M7_15833))); double half5_15843 = ({ double t28219 = ((num(({ const Value t28216[] = {element(get(near13_15806, NM(30), SITE(18391)), 0.0), element(get(near13_15806, NM(30), SITE(18392)), 1.0), Value(Jpow(num(f1681(2.0, H6_15788, near13_15806, i_15838, N8_15832)), 1.5))}; call(G.mix_26, undefined, t28216, uint32_t(3)); })) * M7_15833) * 0.78); (t28219 + (({ double t28218 = (num(({ const Value t28217[] = {element(get(r_15829, NM(30), SITE(18393)), 0.0), element(get(r_15829, NM(30), SITE(18394)), 1.0), Value(Jpow(num(u_15831), 1.5))}; call(G.mix_26, undefined, t28217, uint32_t(3)); })) * num(f3_15780)); (t28218 / num(add(get(r_15829, NM(88), SITE(18395)), dz_15781))); }) * 0.6)); });
(void)(k_15837 = ({ double t28220 = k_15837; (t28220 * (1.0 - (num(on13_15841) * std::exp((-Jpow(((num(X_15830) - num(x_15842)) / half5_15843), 6.0)))))); }));
}
} }
return k_15837;
}
// blown 48978
Value f1734(Value p_16249, Value s2_16250) { Globals& G = *now_; if (missing(s2_16250)) s2_16250 = Value(object()); 
(void)f1717(p_16249, Value(1.0), made(SHAPE(325), {Value(0.0), TX(1667)}));
double a2_16251 = (-0.36); Value t_16252 = ({ const Value t28924 = get(s2_16250, NM(104), SITE(18847)); truthy(t28924) ? t28924 : Value(0.0); }); Value on13_16253 = get(s2_16250, NM(311), SITE(18848));
{ double q2_16256 = 0.0;
for (; (q2_16256 < 4.0); (q2_16256 = (q2_16256 + 1.0))) {
{
double x_16257 = ((a2_16251 + 0.1) + (q2_16256 * 0.125));
(void)({ const Value t28926 = p_16249; ({ const Value t28927[] = {glue({TX(1625), Value((x_16257 + 0.03)), TX(1628), Value((x_16257 + 0.02)), TX(1668), Value((x_16257 - 0.05)), TX(1669), Value((x_16257 - 0.13)), TX(1670), Value((x_16257 - 0.16)), TX(1671)}), Value(0.0), G.INK4_1400, Value(0.062)}; invoke(t28926, NM(766), SITE(18849), t28927, uint32_t(4)); }); });
(void)({ const Value t28928 = p_16249; ({ const Value t28929[] = {glue({TX(1625), Value((x_16257 + 0.03)), TX(1628), Value((x_16257 + 0.02)), TX(1668), Value((x_16257 - 0.05)), TX(1669), Value((x_16257 - 0.13)), TX(1670), Value((x_16257 - 0.16)), TX(1671)}), Value(0.0), TX(1672), Value(0.046)}; invoke(t28928, NM(766), SITE(18850), t28929, uint32_t(4)); }); });
(void)({ const Value t28930 = p_16249; ({ const Value t28931[] = {Value((x_16257 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1673), G.INK4_1400, Value(0.003)}; invoke(t28930, NM(599), SITE(18851), t28931, uint32_t(7)); }); });
if (truthy(({ const Value t28933 = on13_16253; !truthy(t28933) ? t28933 : Value((std::sin(({ double t28932 = (num(t_16252) * 40.0); (t28932 + (q2_16256 * 9.0)); })) > 0.1)); }))) {
{
double h4_16258 = (0.1 + (0.09 * std::fabs(std::sin(({ double t28934 = (num(t_16252) * 53.0); (t28934 + (q2_16256 * 5.0)); })))));
(void)({ const Value t28935 = p_16249; ({ const Value t28936[] = {glue({TX(1625), Value((x_16257 - 0.185)), TX(1674), Value((x_16257 - 0.2)), TX(190), Value((0.45 + (h4_16258 * 0.6))), TX(190), Value((x_16257 - 0.19)), TX(190), Value((0.45 + h4_16258)), TX(1507), Value((x_16257 - 0.15)), TX(190), Value((0.45 + (h4_16258 * 0.6))), TX(190), Value((x_16257 - 0.14)), TX(1675)}), TX(1676), Value(0.0)}; invoke(t28935, NM(766), SITE(18852), t28936, uint32_t(3)); }); });
(void)({ const Value t28937 = p_16249; ({ const Value t28938[] = {glue({TX(1625), Value((x_16257 - 0.175)), TX(1674), Value((x_16257 - 0.18)), TX(190), Value((0.45 + (h4_16258 * 0.4))), TX(190), Value((x_16257 - 0.175)), TX(190), Value((0.45 + (h4_16258 * 0.6))), TX(1507), Value((x_16257 - 0.155)), TX(190), Value((0.45 + (h4_16258 * 0.4))), TX(190), Value((x_16257 - 0.15)), TX(1675)}), TX(1677), Value(0.0)}; invoke(t28937, NM(766), SITE(18853), t28938, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t28939 = p_16249; ({ const Value t28940[] = {Value((a2_16251 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t28941 = p_16249; ({ const Value t28942[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1608)}), listed({Value(0.6), TX(1678)}), listed({Value(1.0), TX(1679)})}; invoke(t28941, NM(201), SITE(18854), t28942, uint32_t(7)); }); }), G.INK4_1400, Value(0.025)}; invoke(t28939, NM(108), SITE(18855), t28940, uint32_t(7)); }); });
{ double e_16259 = 0.0;
for (; (e_16259 < 8.0); (e_16259 = (e_16259 + 1.0))) {
(void)({ const Value t28944 = p_16249; ({ const Value t28945[] = {listed({listed({Value(((a2_16251 + 0.1) + (e_16259 * 0.062))), Value(0.515)}), listed({Value(((a2_16251 + 0.1) + (e_16259 * 0.062))), Value(0.685)})}), TX(1680), Value(0.009)}; invoke(t28944, NM(168), SITE(18856), t28945, uint32_t(3)); }); });
} }
(void)({ const Value t28946 = p_16249; ({ const Value t28947[] = {Value((a2_16251 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1618)}; invoke(t28946, NM(108), SITE(18857), t28947, uint32_t(5)); }); });
(void)({ const Value t28948 = p_16249; ({ const Value t28949[] = {glue({TX(1625), Value((a2_16251 + 0.14)), TX(1681), Value((a2_16251 + 0.12)), TX(1682), Value((a2_16251 + 0.3)), TX(1683), Value((a2_16251 + 0.56)), TX(1684), Value((a2_16251 + 0.58)), TX(1685)}), TX(1610), G.INK4_1400, Value(0.012)}; invoke(t28948, NM(766), SITE(18858), t28949, uint32_t(4)); }); });
(void)({ const Value t28950 = p_16249; ({ const Value t28951[] = {glue({TX(1625), Value((a2_16251 + 0.16)), TX(1686), Value((a2_16251 + 0.16)), TX(1687), Value((a2_16251 + 0.3)), TX(1688)}), Value(0.0), TX(1689), Value(0.012)}; invoke(t28950, NM(766), SITE(18859), t28951, uint32_t(4)); }); });
(void)({ const Value t28952 = p_16249; ({ const Value t28953[] = {Value((a2_16251 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1617)}; invoke(t28952, NM(108), SITE(18860), t28953, uint32_t(5)); }); });
for (Walk t28954(listed({Value(0.795), Value(0.855), Value(0.915)})); t28954.next();) { Value y_16260 = t28954.now();
(void)({ const Value t28955 = p_16249; ({ const Value t28956[] = {Value((a2_16251 + 0.562)), y_16260, Value(0.021), TX(1643), G.INK4_1400, Value(0.003)}; invoke(t28955, NM(94), SITE(18861), t28956, uint32_t(6)); }); });
}
(void)({ const Value t28957 = p_16249; ({ const Value t28958[] = {listed({listed({Value((a2_16251 + 0.54)), Value(0.752)}), listed({Value((a2_16251 + 0.67)), Value(0.752)}), listed({Value((a2_16251 + 0.585)), Value(0.79)})}), TX(1690), TX(1691), Value(0.004)}; invoke(t28957, NM(584), SITE(18862), t28958, uint32_t(4)); }); });
for (Walk t28959(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t28959.next();) { const Value t28960 = listOf(t28959.now()); Value x_16261 = element(t28960, 0.0); Value y_16262 = element(t28960, 1.0);
(void)({ const Value t28961 = p_16249; ({ const Value t28962[] = {add(Value(a2_16251), x_16261), y_16262, Value(0.003), TX(1691), Value(0.0)}; invoke(t28961, NM(94), SITE(18863), t28962, uint32_t(5)); }); });
}
double b_16254 = 0.385;
(void)({ const Value t28963 = p_16249; ({ const Value t28964[] = {Value((b_16254 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1692), G.INK4_1400, Value(0.035)}; invoke(t28963, NM(108), SITE(18864), t28964, uint32_t(7)); }); });
{ double y_16263 = 0.16;
for (; (y_16263 < 0.61); (void)(y_16263 = (y_16263 + 0.03))) {
(void)({ const Value t28966 = p_16249; ({ const Value t28967[] = {listed({listed({Value((b_16254 - 0.018)), Value(({ double t28968 = y_16263; (t28968 + (truthy(on13_16253) ? Jmod((num(t_16252) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_16254 + 0.048)), Value(({ double t28969 = y_16263; (t28969 + (truthy(on13_16253) ? Jmod((num(t_16252) * 3.0), 0.03) : 0.0)); }))})}), TX(1693), Value(0.007)}; invoke(t28966, NM(168), SITE(18865), t28967, uint32_t(3)); }); });
} }
for (Walk t28970(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t28970.next();) { const Value t28971 = listOf(t28970.now()); Value y_16264 = element(t28971, 0.0); Value r_16265 = element(t28971, 1.0);
(void)({ const Value t28972 = p_16249; ({ const Value t28973[] = {Value((b_16254 - 0.03)), Value((num(y_16264) - num(r_16265))), Value(0.09), Value((num(r_16265) * 2.0)), TX(1643), G.INK4_1400, Value(0.015)}; invoke(t28972, NM(108), SITE(18866), t28973, uint32_t(7)); }); });
}
if (!equal(get(s2_16250, NM(1257), SITE(18867)), Value(0.0))) {
(void)({ const Value t28974 = p_16249; ({ const Value t28975[] = {Value((b_16254 + 0.03)), Value(0.42), Value(function(w1735, "", 1, {}, 2))}; invoke(t28974, NM(410), SITE(18868), t28975, uint32_t(3)); }); });
}
(void)({ const Value t28976 = p_16249; ({ const Value t28977[] = {Value((a2_16251 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1658), Value(0.0)}; invoke(t28976, NM(108), SITE(18869), t28977, uint32_t(6)); }); });
Value R3_16255 = ({ const Value t28978[] = {Value(8.0)}; call(G.rng_1401, undefined, t28978, uint32_t(1)); });
{ double n3_16268 = 0.0;
for (; (n3_16268 < 12.0); (n3_16268 = (n3_16268 + 1.0))) {
{
double x_16269 = ((a2_16251 + 0.06) + (num(call(R3_16255, undefined, nullptr, uint32_t(0))) * 0.5)); double y_16270 = (0.275 + (num(call(R3_16255, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t28980 = p_16249; ({ const Value t28981[] = {listed({listed({Value(x_16269), Value(y_16270)}), listed({Value(((x_16269 + 0.02) + (num(call(R3_16255, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_16270 + ((num(call(R3_16255, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1694), Value(0.0025)}; invoke(t28980, NM(168), SITE(18870), t28981, uint32_t(3)); }); });
}
} }
(void)({ const Value t28982[] = {p_16249, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1408, undefined, t28982, uint32_t(3)); });
(void)({ const Value t28983 = p_16249; ({ const Value t28984[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1647), Value(0.0), Value(0.008)}; invoke(t28983, NM(108), SITE(18871), t28984, uint32_t(7)); }); });
(void)({ const Value t28985 = p_16249; ({ const Value t28986[] = {TX(1695), Value(0.0), TX(1647), Value(0.007)}; invoke(t28985, NM(766), SITE(18872), t28986, uint32_t(4)); }); });
if ((({ Value t28987 = get(p_16249, NM(117), SITE(18873)); (num(t28987) * num(get(G.Pen2_1335, NM(88), SITE(18874)))); }) > 190.0)) {
(void)({ const Value t28988 = p_16249; ({ const Value t28989[] = {TX(1696), Value((-0.025)), Value(0.132), Value(0.034), TX(1650), TX(34), Value(600.0)}; invoke(t28988, NM(104), SITE(18875), t28989, uint32_t(7)); }); });
}
return undefined;
}
Value w1734(const Call& c) { (void)c;  return Value(f1734(c[0], c[1])); }
// p 52822
Value f1950(double d_18208, Value z_18209, Value H6_18210, Box* PX_17750, Value X_18202, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
return listed({f2154(add(X_18202, Value(d_18208)), z_18209, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(H6_18210, z_18209, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// sag 53924
Value f2023(Value A4_18810, Value B13_18811, double d_18812, double u_18813, double m3_18681) { 
double q2_18814 = (1.0 - u_18813); double e_18815 = ((num(({ Value t35206 = element(A4_18810, 1.0); add(t35206, element(B13_18811, 1.0)); })) / 2.0) + (d_18812 * m3_18681));
return listed({({ Value t35208 = element(A4_18810, 0.0); add(t35208, Value((({ Value t35207 = element(B13_18811, 0.0); (num(t35207) - num(element(A4_18810, 0.0))); }) * u_18813))); }), Value(({ double t35209 = (((q2_18814 * q2_18814) * num(element(A4_18810, 1.0))) + (((2.0 * q2_18814) * u_18813) * e_18815)); (t35209 + ((u_18813 * u_18813) * num(element(B13_18811, 1.0)))); }))});
}
// get 51985
Value w2185(const Call& c) { (void)c;   const Value q2_19803 = c.fn->held_()[0]; const Value v2_19804 = c.fn->held_()[1];   
Value w2_19805 = ({ const Value t37767 = ({ const Value t37765 = ({ const Value t37763 = ({ const Value t37761 = get(construct(global(NM(1469), SITE(24091)), nullptr, uint32_t(0)), NM(1470), SITE(24092)); ({ const Value t37762[] = {TX(1845)}; invoke(t37761, NM(45), SITE(24093), t37762, uint32_t(1)); }); }); ({ const Value t37764[] = {Value(2.0), Value(4.0)}; invoke(t37763, NM(197), SITE(24094), t37764, uint32_t(2)); }); }); ({ const Value t37766[] = {Value(function(w2186, "", 1, {}, 2))}; invoke(t37765, NM(41), SITE(24095), t37766, uint32_t(1)); }); }); ({ const Value t37768[] = {TX(1846)}; invoke(t37767, NM(42), SITE(24096), t37768, uint32_t(1)); }); });
(void)({ Value t37772 = global(NM(1467), SITE(24098)); Value t37773 = add(add(q2_19803, TX(190)), w2_19805); ({ const Value t37771 = add(({ const Value t37770 = ({ Value t37769 = global(NM(1467), SITE(24097)); element(t37769, add(add(q2_19803, TX(190)), w2_19805)); }); truthy(t37770) ? t37770 : Value(0.0); }), Value(1.0)); put(t37772, t37773, t37771); t37771; }); });
return v2_19804;
}
// function 56979
Value w2291(const Call& c) { (void)c;   const Value c2_20335 = c.fn->held_()[0];  Value p_20357 = c[0]; 
return ({ const Value t38690 = c2_20335; ({ Arr* t38691 = array(1); spread(t38691, p_20357); const Value t38691r = invoke(t38690, NM(147), SITE(24797), t38691->a, uint32_t(t38691->n)); keep(t38691); t38691r; }); });
}
// mirror4 60731
Value f2387(Value K_21023, Value i0_21024, Value N8_21025, Value x02_21026, Value dx_21027, Value SP_21028, Value Y_21029, Value z_21030) { Globals& G = *now_; 
const Value t40000 = K_21023; needObject(t40000); Value c2_21031 = get(t40000, NM(110), SITE(25605)); Value css11_21032 = get(t40000, NM(198), SITE(25606)); Value L2_21033 = get(t40000, NM(154), SITE(25607)); double wet__21034 = ({ Value t40004 = ({ const Value t40001[] = {({ const Value t40003 = ({ const Value t40002 = get(get(K_21023, NM(102), SITE(25608)), NM(489), SITE(25609)); !t40002.none() ? t40002 : get(get(K_21023, NM(102), SITE(25610)), NM(468), SITE(25611)); }); !t40003.none() ? t40003 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t40001, uint32_t(3)); }); (num(t40004) * (1.0 - num(get(K_21023, NM(307), SITE(25612))))); });
if ((wet__21034 < 0.02)) {
return undefined;
}
Value on13_21035 = ({ const Value t40005[] = {K_21023, TX(1884)}; call(G.share_1794, undefined, t40005, uint32_t(2)); });
(void)({ const Value t40006[] = {N8_21025, Value(function(w2388, "", 1, {on13_21035, i0_21024, dx_21027}, 2)), Value(function(w2389, "", 2, {c2_21031, x02_21026, SP_21028, Y_21029, K_21023, css11_21032, L2_21033, z_21030, Value(wet__21034)}, 2))}; call(G.runs_1810, undefined, t40006, uint32_t(3)); });
return undefined;
}
// skyline2 61098
Value f2420(Value K_21288, Value zr_21289) { Globals& G = *now_; 
const Value t40450 = K_21288; needObject(t40450); Value world_21290 = get(t40450, NM(101), SITE(25883)); Value sd_21291 = get(world_21290, NM(86), SITE(25884)); Value on13_21292 = ({ const Value t40451[] = {K_21288, TX(1895)}; call(G.share_1794, undefined, t40451, uint32_t(2)); }); Value towns2_21293 = ({ const Value t40452 = get(K_21288, NM(183), SITE(25885)); ({ const Value t40453[] = {Value(function(w2421, "", 1, {}, 2))}; invoke(t40452, NM(4), SITE(25886), t40453, uint32_t(1)); }); }); Value great__21294 = ({ const Value t40454 = towns2_21293; ({ const Value t40455[] = {Value(function(w2422, "", 1, {K_21288}, 2))}; invoke(t40454, NM(452), SITE(25887), t40455, uint32_t(1)); }); });
Value set__21296 = (equal(zr_21289, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_21289, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t40456(set__21296); t40456.next();) { const Value t40457 = listOf(t40456.now()); Value z_21304 = element(t40457, 0.0); Value G15_21305 = element(t40457, 1.0); Value lo_21306 = element(t40457, 2.0); Value hi_21307 = element(t40457, 3.0); Value w0_21308 = element(t40457, 4.0); Value w1_21309 = element(t40457, 5.0); Value p_21310 = element(t40457, 6.0);
{
double m3_21311 = ({ Value t40458 = get(K_21288, NM(166), SITE(25888)); (num(t40458) / num(add(z_21304, get(K_21288, NM(257), SITE(25889))))); }); Value xl_21312 = ({ const Value t40459 = K_21288; ({ const Value t40460[] = {get(K_21288, NM(64), SITE(25890)), z_21304}; invoke(t40459, NM(268), SITE(25891), t40460, uint32_t(2)); }); }); double a2_21313 = (std::floor((({ Value t40461 = get(K_21288, NM(64), SITE(25892)); (num(t40461) - ((num(xl_21312) - num(get(get(K_21288, NM(212), SITE(25893)), NM(0), SITE(25894)))) / m3_21311)); }) / num(G15_21305))) - 2.0); double b_21314 = (std::ceil((num(({ Value t40462 = get(K_21288, NM(64), SITE(25895)); add(t40462, Value(((num(get(K_21288, NM(272), SITE(25896))) - num(xl_21312)) / m3_21311))); })) / num(G15_21305))) + 1.0);
{ Box* g_21315 = box(Value(a2_21313));
for (bool t40463 = false;; t40463 = true) { if (t40463) { g_21315 = box(g_21315->v); (g_21315->v = Value((num(g_21315->v) + 1.0)));
 } if (!less(g_21315->v, Value(b_21314), 2)) break;
{
Value r_21316 = Value(function(w2426, "r", 1, {sd_21291, zr_21289, Value(reinterpret_cast<uint64_t>(g_21315), 0)}, 2)); double X_21317 = (num(({ Value t40464 = g_21315->v; add(t40464, Value((0.24 * num(f2426(Value(1.0), sd_21291, zr_21289, g_21315))))); })) * num(G15_21305)); Value W8_21318 = ({ const Value t40465[] = {w0_21308, w1_21309, f2426(Value(2.0), sd_21291, zr_21289, g_21315)}; call(G.mix_26, undefined, t40465, uint32_t(3)); }); Value H6_21319 = ({ const Value t40466[] = {lo_21306, hi_21307, Value(Jpow(num(f2426(Value(3.0), sd_21291, zr_21289, g_21315)), 1.3))}; call(G.mix_26, undefined, t40466, uint32_t(3)); });
if ((((less(f2426(Value(0.0), sd_21291, zr_21289, g_21315), p_21310, 1) || less(({ const Value t40467[] = {Value((X_21317 + (num(W8_21318) / 2.0)))}; call(on13_21292, undefined, t40467, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t40468 = towns2_21293; ({ const Value t40469[] = {Value(function(w2427, "", 1, {Value(X_21317), W8_21318}, 2))}; invoke(t40468, NM(8), SITE(25897), t40469, uint32_t(1)); }); }))) || !f2423(X_21317, W8_21318, z_21304, great__21294, K_21288))) {
continue;
}
Value x_21320 = ({ const Value t40470 = K_21288; ({ const Value t40471[] = {Value(X_21317), z_21304}; invoke(t40470, NM(268), SITE(25898), t40471, uint32_t(2)); }); }); Value y_21321 = add(({ const Value t40472 = K_21288; ({ const Value t40473[] = {({ const Value t40474 = get(K_21288, NM(63), SITE(25899)); ({ const Value t40475[] = {Value((X_21317 + (num(W8_21318) / 2.0))), z_21304}; invoke(t40474, NM(6), SITE(25900), t40475, uint32_t(2)); }); }), z_21304}; invoke(t40472, NM(269), SITE(25901), t40473, uint32_t(2)); }); }), Value(2.0));
if ((less(x_21320, add(get(K_21288, NM(272), SITE(25902)), Value(20.0)), 1) || ({ Value t40476 = add(x_21320, Value((num(W8_21318) * m3_21311))); less(t40476, Value((num(get(get(K_21288, NM(212), SITE(25903)), NM(0), SITE(25904))) - 20.0)), 0); }))) {
continue;
}
double s2_21322 = double(i32(num(add(Value((num(g_21315->v) * 13.0)), zr_21289))) & i32(1023.0));
(void)({ const Value t40477 = K_21288; ({ const Value t40478[] = {glue({TX(1258), zr_21289, TX(103), g_21315->v}), x_21320, y_21321, Value(m3_21311), listed({Value((-2.0)), add(H6_21319, Value(6.0)), add(W8_21318, Value(3.0)), Value((equal(zr_21289, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2428, "", 2, {zr_21289, W8_21318, H6_21319, Value(s2_21322), world_21290, Value(X_21317), towns2_21293, G15_21305, Value(reinterpret_cast<uint64_t>(g_21315), 0), sd_21291}, 2)), Value(function(w2429, "", 1, {x_21320, y_21321, Value(m3_21311), z_21304, r_21316}, 2))}; invoke(t40477, NM(619), SITE(25905), t40478, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// foot7 65925
Value f2497(Value K3_21789, Value P15_21790, Value q3_21791, double H6_21775, double W8_21773) { Globals& G = *now_; 
return ({ const Value t41665[] = {K3_21789, P15_21790, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_21775 * 0.7))}), listed({Value(W8_21773), Value((H6_21775 * 0.7))}), listed({Value(W8_21773), Value(0.0)})}), q3_21791, Value(0.5)}; call(G.LIT3_1818, undefined, t41665, uint32_t(5)); });
}
// function 69782
Value w2625(const Call& c) { (void)c;   const Value c2_22643 = c.fn->held_()[0];   
return ({ const Value t43501 = c2_22643; invoke(t43501, NM(143), SITE(27775), nullptr, uint32_t(0)); });
}
// karst 69907
Value f2633(Value K_22748, Value n3_22749, Value z_22750, Value i0_22751, Value N8_22752, Value x02_22753, Value dx_22754, Value SP_22755, Value Y_22756, bool isles2_22757, Value stacks2_22758) { Globals& G = *now_; 
const Value t43619 = listOf((truthy(stacks2_22758) ? element(G.STACKS_2111, z_22750) : element(G.KARST_2109, z_22750))); Value G15_22759 = element(t43619, 0.0); Value p_22760 = element(t43619, 1.0); Value lo_22761 = element(t43619, 2.0); Value hi_22762 = element(t43619, 3.0); Value sd_22763 = get(get(K_22748, NM(101), SITE(27848)), NM(86), SITE(27849)); double m3_22764 = ({ Value t43620 = get(K_22748, NM(166), SITE(27850)); (num(t43620) / num(add(z_22750, get(K_22748, NM(257), SITE(27851))))); }); Value sun_22765 = ({ const Value t43621[] = {K_22748}; call(G.sunSide2_2082, undefined, t43621, uint32_t(1)); }); Value l_22766 = Value(array());
{ Box* i_22767 = box(Value((std::floor(((num(i0_22751) * num(dx_22754)) / num(G15_22759))) - 1.0)));
for (bool t43622 = false;; t43622 = true) { if (t43622) { i_22767 = box(i_22767->v); (i_22767->v = Value((num(i_22767->v) + 1.0)));
 } if (!({ Value t43623 = i_22767->v; less(t43623, Value((std::ceil(((num(add(i0_22751, N8_22752)) * num(dx_22754)) / num(G15_22759))) + 1.0)), 2); })) break;
{
Value r_22768 = Value(function(w2634, "r", 1, {sd_22763, n3_22749, Value(reinterpret_cast<uint64_t>(i_22767), 0)}, 2)); double X_22769 = (num(({ Value t43624 = add(i_22767->v, Value(0.1)); add(t43624, Value((0.8 * num(f2634(Value(1.0), sd_22763, n3_22749, i_22767))))); })) * num(G15_22759)); Value a2_22770 = ({ const Value t43625 = get(K_22748, NM(101), SITE(27852)); ({ const Value t43626[] = {Value(X_22769), Value(function(w2635, "", 1, {stacks2_22758, Value(isles2_22757)}, 2))}; invoke(t43625, NM(274), SITE(27853), t43626, uint32_t(2)); }); });
if (((less(f2634(Value(0.0), sd_22763, n3_22749, i_22767), p_22760, 1) || less(a2_22770, Value((truthy(stacks2_22758) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_22758) ? less(({ const Value t43627[] = {sd_22763, Value(1911.0), add(Value((X_22769 / 2100.0)), z_22750)}; call(G.noise_30, undefined, t43627, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t43628[] = {sd_22763, Value(X_22769), (isles2_22757 ? Value(0.62) : a2_22770)}; call(G.towering_2110, undefined, t43628, uint32_t(3)); }))))) {
continue;
}
double h4_22771 = ((num(({ const Value t43629[] = {lo_22761, hi_22762, Value(Jpow(num(f2634(Value(3.0), sd_22763, n3_22749, i_22767)), 1.5))}; call(G.mix_26, undefined, t43629, uint32_t(3)); })) * m3_22764) * (isles2_22757 ? 0.8 : 1.0)); Value x_22772 = ({ const Value t43630 = K_22748; ({ const Value t43631[] = {Value(X_22769), z_22750}; invoke(t43630, NM(268), SITE(27854), t43631, uint32_t(2)); }); }); Value y_22773 = (isles2_22757 ? add(({ const Value t43632 = K_22748; ({ const Value t43633[] = {Value(0.0), z_22750}; invoke(t43632, NM(269), SITE(27855), t43633, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_22756, ({ const Value t43634[] = {Value(Jround(((num(x_22772) - num(x02_22753)) / num(SP_22755)))), Value(0.0), Value((num(N8_22752) - 1.0))}; call(G.clamp_25, undefined, t43634, uint32_t(3)); })), Value(1.6)));
if ((less(x_22772, Value((num(get(get(K_22748, NM(212), SITE(27856)), NM(0), SITE(27857))) - (h4_22771 * 1.5))), 0) || less(x_22772, add(get(K_22748, NM(272), SITE(27858)), Value((h4_22771 * 1.5))), 1))) {
continue;
}
(void)({ const Value t43635 = l_22766; ({ const Value t43636[] = {listed({x_22772, y_22773, Value(h4_22771), i_22767->v, r_22768})}; invoke(t43635, NM(5), SITE(27859), t43636, uint32_t(1)); }); });
if (less(f2634(Value(6.0), sd_22763, n3_22749, i_22767), Value(0.5), 0)) {
(void)({ const Value t43637 = l_22766; ({ const Value t43638[] = {listed({add(x_22772, Value(({ double t43639 = (h4_22771 * (less(f2634(Value(7.0), sd_22763, n3_22749, i_22767), Value(0.5), 0) ? (-1.0) : 1.0)); (t43639 * (0.5 + (0.3 * num(f2634(Value(8.0), sd_22763, n3_22749, i_22767))))); }))), y_22773, Value((h4_22771 * (0.42 + (0.3 * num(f2634(Value(9.0), sd_22763, n3_22749, i_22767)))))), add(i_22767->v, Value(5000.0)), r_22768})}; invoke(t43637, NM(5), SITE(27860), t43638, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t43640 = l_22766; ({ const Value t43641[] = {Value(function(w2636, "", 2, {}, 2))}; invoke(t43640, NM(21), SITE(27861), t43641, uint32_t(1)); }); });
for (Walk t43642(l_22766); t43642.next();) { const Value t43643 = listOf(t43642.now()); Value x_22778 = element(t43643, 0.0); Value y_22779 = element(t43643, 1.0); Value h4_22780 = element(t43643, 2.0); Value i_22781 = element(t43643, 3.0); Value r_22782 = element(t43643, 4.0);
{
(void)({ double t43646 = (num(h4_22780) * num(({ const Value t43644[] = {Value(0.55), Value(1.25), ({ const Value t43645[] = {i_22781, Value(4.0)}; call(G.hash_29, undefined, t43645, uint32_t(2)); })}; call(G.mix_26, undefined, t43644, uint32_t(3)); }))); f2627(K_22748, x_22778, y_22779, t43646, h4_22780, made(SHAPE(439), {add(Value((num(i_22781) * 31.0)), n3_22749), z_22750, sun_22765, Value(isles2_22757)})); });
if (isles2_22757) {
{
(void)({ Value t43652 = get(K_22748, NM(110), SITE(27868)); ({ const Value t43651 = ({ const Value t43647 = K_22748; ({ const Value t43648[] = {({ const Value t43649 = K_22748; ({ const Value t43650[] = {get(get(K_22748, NM(154), SITE(27862)), NM(204), SITE(27863)), G.WHITE12_2068, Value((0.5 * num(get(get(K_22748, NM(154), SITE(27864)), NM(231), SITE(27865)))))}; invoke(t43649, NM(199), SITE(27866), t43650, uint32_t(3)); }); }), Value(0.35)}; invoke(t43647, NM(198), SITE(27867), t43648, uint32_t(2)); }); }); set(t43652, NM(49), t43651, SITE(27869)); t43651; }); });
(void)({ const Value t43653 = get(K_22748, NM(110), SITE(27870)); ({ const Value t43654[] = {Value((num(x_22778) - (num(h4_22780) * 0.5))), y_22779, h4_22780, Value(0.9)}; invoke(t43653, NM(243), SITE(27871), t43654, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// r 70114
Value f2659(double n3_22962, Value sd_22914, Value q2_22956, Box* e_22957) { Globals& G = *now_; 
return ({ const Value t44067[] = {sd_22914, Value((1944.0 + n3_22962)), element(q2_22956, 3.0), e_22957->v}; call(G.hash_29, undefined, t44067, uint32_t(4)); });
}
// f3 71683
Value f2684(Value q2_23200, double d_23201, Value K_23180) { Globals& G = *now_; if (missing(d_23201)) d_23201 = 0.3; 
return ({ const Value t44652 = K_23180; ({ const Value t44653[] = {({ const Value t44654 = K_23180; ({ const Value t44655[] = {({ const Value t44656 = get(K_23180, NM(154), SITE(28467)); ({ const Value t44657[] = {q2_23200}; invoke(t44656, NM(237), SITE(28468), t44657, uint32_t(1)); }); }), G.BLACK11_2070, Value(d_23201)}; invoke(t44654, NM(199), SITE(28469), t44655, uint32_t(3)); }); })}; invoke(t44652, NM(198), SITE(28470), t44653, uint32_t(1)); }); });
}
// windows3 72510
Value f2732(double a2_23668, double b_23669, double w_23670, double h4_23671, double cols_23672, double rows3_23673, Value dark4_23674, double k0_23675, double i_23659, Value c2_23663, Value P14_23656, Value K_23655, Value L2_23662) { Globals& G = *now_; 
Value q2_23676 = Value(object());
{ double e_23679 = 0.0;
for (; (e_23679 < rows3_23673); (e_23679 = (e_23679 + 1.0))) {
{ double k_23680 = 0.0;
for (; (k_23680 < cols_23672); (k_23680 = (k_23680 + 1.0))) {
{
Value v_23681 = ({ const Value t45720[] = {Value(i_23659), Value(((e_23679 * 17.0) + k0_23675)), Value(k_23680)}; call(G.hash_29, undefined, t45720, uint32_t(3)); }); double key7_23682 = std::floor((num(v_23681) * 6.0));
(void)({ const Value t45724 = ({ const Value t45722 = q2_23676; const Value t45723 = Value(key7_23682); Value t45721 = element(t45722, t45723); if (!truthy(t45721)) { t45721 = Value(array()); put(t45722, t45723, t45721); } t45721; }); ({ const Value t45725[] = {listed({Value((a2_23668 + (((k_23680 + 0.16) * w_23670) / cols_23672))), Value((b_23669 + (((e_23679 + 0.24) * h4_23671) / rows3_23673)))})}; invoke(t45724, NM(5), SITE(29014), t45725, uint32_t(1)); }); });
}
} }
} }
double ww_23677 = ((w_23670 / cols_23672) * 0.68); double hh_23678 = ((h4_23671 / rows3_23673) * 0.56);
for (Keys t45726(q2_23676); t45726.next();) { Value key7_23683 = t45726.now();
{
(void)({ const Value t45727 = c2_23663; invoke(t45727, NM(141), SITE(29015), nullptr, uint32_t(0)); });
for (Walk t45728(element(q2_23676, key7_23683)); t45728.next();) { const Value t45729 = listOf(t45728.now()); Value x_23684 = element(t45729, 0.0); Value y_23685 = element(t45729, 1.0);
(void)({ const Value t45730 = c2_23663; ({ const Value t45731[] = {({ const Value t45732 = P14_23656; ({ const Value t45733[] = {x_23684}; invoke(t45732, NM(90), SITE(29016), t45733, uint32_t(1)); }); }), ({ const Value t45734 = P14_23656; ({ const Value t45735[] = {add(y_23685, Value(hh_23678))}; invoke(t45734, NM(207), SITE(29017), t45735, uint32_t(1)); }); }), Value((ww_23677 * num(get(P14_23656, NM(200), SITE(29018))))), Value((hh_23678 * num(get(P14_23656, NM(200), SITE(29019)))))}; invoke(t45730, NM(235), SITE(29020), t45731, uint32_t(4)); }); });
}
(void)({ const Value t45746 = ({ const Value t45736 = K_23655; ({ const Value t45737[] = {({ const Value t45738 = K_23655; ({ const Value t45739[] = {({ const Value t45740 = K_23655; ({ const Value t45741[] = {({ const Value t45742 = L2_23662; ({ const Value t45743[] = {dark4_23674}; invoke(t45742, NM(237), SITE(29021), t45743, uint32_t(1)); }); }), get(L2_23662, NM(246), SITE(29022)), Value((0.18 + (0.05 * num(key7_23683))))}; invoke(t45740, NM(199), SITE(29023), t45741, uint32_t(3)); }); }), ((Jmod(num(key7_23683), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM12_2145), Value((0.9 * num(({ const Value t45744 = L2_23662; ({ const Value t45745[] = {Value(((num(key7_23683) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_23683))))}; invoke(t45744, NM(239), SITE(29024), t45745, uint32_t(2)); }); }))))}; invoke(t45738, NM(199), SITE(29025), t45739, uint32_t(3)); }); })}; invoke(t45736, NM(198), SITE(29026), t45737, uint32_t(1)); }); }); set(c2_23663, NM(49), t45746, SITE(29027)); t45746; });
(void)({ const Value t45747 = c2_23663; invoke(t45747, NM(143), SITE(29028), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// seacow 80935
Value f2898(Value K_25249, Value x_25250, Value y_25251, double m3_25252, Value dir_25253, double k_25254, Value T4_25255) { Globals& G = *now_; 
Value f3_25256 = ({ const Value t48974 = get(T4_25255, NM(206), SITE(30783)); truthy(t48974) ? t48974 : get(T4_25255, NM(143), SITE(30784)); }); Value P14_25257 = ({ const Value t48975[] = {K_25249, x_25250, y_25251, Value((m3_25252 * k_25254)), TX(1433), dir_25253}; call(G.pen5_2078, undefined, t48975, uint32_t(6)); }); const Value t48976 = K_25249; needObject(t48976); Value c2_25258 = get(t48976, NM(110), SITE(30785)); double a2_25259 = (num(get(K_25249, NM(105), SITE(30786))) * 0.8); Value g0_25260 = get(c2_25258, NM(163), SITE(30787));
(void)({ const double t48977 = (num(g0_25260) * 0.85); set(c2_25258, NM(163), Value(t48977), SITE(30788)); t48977; });
(void)({ const Value t48978 = P14_25257; ({ const Value t48979[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_25259)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t48980[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_25256, undefined, t48980, uint32_t(1)); }), Value(false)}; invoke(t48978, NM(461), SITE(30789), t48979, uint32_t(3)); }); });
(void)({ const Value t48981 = P14_25257; ({ const Value t48982[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t48983[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_25256, undefined, t48983, uint32_t(1)); }), Value(false)}; invoke(t48981, NM(461), SITE(30790), t48982, uint32_t(3)); }); });
(void)({ const Value t48984 = g0_25260; set(c2_25258, NM(163), t48984, SITE(30791)); t48984; });
if ((std::sin(((num(get(K_25249, NM(105), SITE(30792))) * 0.4) + (k_25254 * 9.0))) > 0.5)) {
{
(void)({ const Value t48985 = P14_25257; ({ const Value t48986[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t48987[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_25256, undefined, t48987, uint32_t(1)); }), Value(false)}; invoke(t48985, NM(461), SITE(30793), t48986, uint32_t(3)); }); });
(void)({ const Value t48992 = ({ const Value t48988 = K_25249; ({ const Value t48989[] = {({ const Value t48990 = K_25249; ({ const Value t48991[] = {get(get(K_25249, NM(154), SITE(30794)), NM(246), SITE(30795)), G.WHITE16_2371, Value(0.4)}; invoke(t48990, NM(199), SITE(30796), t48991, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_25249, NM(154), SITE(30797)), NM(231), SITE(30798)))) + 0.1))}; invoke(t48988, NM(198), SITE(30799), t48989, uint32_t(2)); }); }); set(c2_25258, NM(49), t48992, SITE(30800)); t48992; });
(void)({ const Value t48993 = c2_25258; invoke(t48993, NM(141), SITE(30801), nullptr, uint32_t(0)); });
(void)({ const Value t48994 = c2_25258; ({ const Value t48995[] = {({ const Value t48996 = P14_25257; ({ const Value t48997[] = {Value(1.6)}; invoke(t48996, NM(90), SITE(30802), t48997, uint32_t(1)); }); }), ({ const Value t48998 = P14_25257; ({ const Value t48999[] = {Value(0.02)}; invoke(t48998, NM(207), SITE(30803), t48999, uint32_t(1)); }); }), Value((0.9 * m3_25252)), Value((0.14 * m3_25252)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48994, NM(142), SITE(30804), t48995, uint32_t(7)); }); });
(void)({ const Value t49000 = c2_25258; invoke(t49000, NM(143), SITE(30805), nullptr, uint32_t(0)); });
(void)({ const Value t49001 = P14_25257; ({ const Value t49002[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t49003[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_25256, undefined, t49003, uint32_t(1)); }), Value(false)}; invoke(t49001, NM(461), SITE(30806), t49002, uint32_t(3)); }); });
}
}
return undefined;
}
// tree 85382
Value w2944(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25575 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]);  Value x_25608 = c[0]; Value dz_25609 = c[1]; Value w_25610 = c[2]; Value h4_25611 = c[3]; Value sd_25612 = c[4]; 
return ({ const Value t49877 = U2_25575; ({ const Value t49878[] = {TX(250), add(Value(X_25577), x_25608), add(Value(z_25578), dz_25609), w_25610, h4_25611, sd_25612, get(G.TOWER2_2536, NM(229), SITE(31402))}; invoke(t49877, NM(916), SITE(31403), t49878, uint32_t(7)); }); });
}
// flyers 85414
Value f2947(Value K_25636, Value Q_25637, double z_25638) { Globals& G = *now_; 
const Value t49943 = K_25636; needObject(t49943); Value c2_25639 = get(t49943, NM(110), SITE(31452)); Value time_25640 = get(t49943, NM(105), SITE(31453)); double m3_25641 = ({ Value t49944 = get(K_25636, NM(166), SITE(31454)); (num(t49944) / num(add(Value(z_25638), get(K_25636, NM(257), SITE(31455))))); });
{ double k_25642 = 0.0;
for (; (k_25642 < 2.0); (k_25642 = (k_25642 + 1.0))) {
{
double v_25643 = ((truthy(k_25642) ? (-1.0) : 1.0) * 6.5); double G__25644 = 240.0; double x02_25645 = ({ Value t49949 = get(K_25636, NM(64), SITE(31456)); (num(t49949) - (({ Value t49948 = ({ const Value t49946 = K_25636; ({ const Value t49947[] = {get(K_25636, NM(64), SITE(31457)), Value(z_25638)}; invoke(t49946, NM(268), SITE(31458), t49947, uint32_t(2)); }); }); (num(t49948) - num(get(get(K_25636, NM(212), SITE(31459)), NM(0), SITE(31460)))); }) / m3_25641)); }); double off3_25646 = ({ double t49950 = (v_25643 * num(time_25640)); (t49950 + (140.0 * k_25642)); }); double i_25647 = std::floor(((x02_25645 - off3_25646) / G__25644)); double X_25648 = (((i_25647 + 1.0) * G__25644) + off3_25646);
if (((less(Value(X_25648), add(({ const Value t49951 = Q_25637; ({ const Value t49952[] = {Value(z_25638)}; invoke(t49951, NM(75), SITE(31461), t49952, uint32_t(1)); }); }), Value(40.0)), 0) || (X_25648 > (num(({ const Value t49953 = Q_25637; ({ const Value t49954[] = {Value(z_25638)}; invoke(t49953, NM(76), SITE(31462), t49954, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t49955[] = {get(Q_25637, NM(86), SITE(31463)), Value(7970.0), Value(i_25647), Value(k_25642)}; call(G.hash_29, undefined, t49955, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_25649 = ({ const Value t49956 = K_25636; ({ const Value t49957[] = {Value(X_25648), Value(z_25638)}; invoke(t49956, NM(268), SITE(31464), t49957, uint32_t(2)); }); }); double H6_25650 = ({ double t49960 = (21.0 + (9.0 * num(({ const Value t49958[] = {Value(i_25647), Value(k_25642)}; call(G.hash_29, undefined, t49958, uint32_t(2)); })))); (t49960 + (3.0 * std::sin(({ double t49959 = (num(time_25640) * 0.4); (t49959 + k_25642); })))); }); Value y_25651 = ({ const Value t49961 = K_25636; ({ const Value t49962[] = {add(({ const Value t49963 = Q_25637; ({ const Value t49964[] = {Value(X_25648)}; invoke(t49963, NM(342), SITE(31465), t49964, uint32_t(1)); }); }), Value(H6_25650)), Value(z_25638)}; invoke(t49961, NM(269), SITE(31466), t49962, uint32_t(2)); }); }); double d_25652 = Jsign(v_25643); double f3_25653 = std::sin(({ double t49965 = (num(time_25640) * 3.1); (t49965 + k_25642); })); double glide_25654 = ((std::sin(({ double t49966 = (num(time_25640) * 0.5); (t49966 + (k_25642 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_25655 = (3.1 * m3_25641); Value q2_25656 = ({ Value t49967 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t49967, k_25642); });
if (truthy(({ const Value t49970 = get(Q_25637, NM(1577), SITE(31467)); !truthy(t49970) ? t49970 : Value(less(({ const Value t49968 = Q_25637; ({ const Value t49969[] = {Value(X_25648), Value(z_25638)}; invoke(t49968, NM(1577), SITE(31468), t49969, uint32_t(2)); }); }), Value((H6_25650 + 8.0)), 0)); }))) {
continue;
}
Value day17_25657 = get(get(K_25636, NM(154), SITE(31469)), NM(189), SITE(31470));
for (Walk t49971(listed({Value((-1.0)), Value(1.0)})); t49971.next();) { Value s2_25658 = t49971.now();
{
double tip2_25659 = (((-(0.25 + ((0.8 * f3_25653) * glide_25654))) * w_25655) * 0.55);
(void)({ const Value t49972 = c2_25639; invoke(t49972, NM(141), SITE(31471), nullptr, uint32_t(0)); });
(void)({ const Value t49973 = c2_25639; ({ const Value t49974[] = {add(x_25649, Value(((0.5 * m3_25641) * d_25652))), y_25651}; invoke(t49973, NM(148), SITE(31472), t49974, uint32_t(2)); }); });
(void)({ const Value t49975 = c2_25639; ({ const Value t49976[] = {add(x_25649, Value(((0.2 * m3_25641) * d_25652))), Value((num(add(y_25651, Value((tip2_25659 * 0.6)))) - (0.3 * m3_25641))), Value((num(x_25649) - (((0.4 + (less(s2_25658, Value(0.0), 0) ? 0.5 : 0.0)) * m3_25641) * d_25652))), add(y_25651, Value((tip2_25659 * (less(s2_25658, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t49975, NM(329), SITE(31473), t49976, uint32_t(4)); }); });
(void)({ const Value t49977 = c2_25639; ({ const Value t49978[] = {Value((num(x_25649) - ((1.0 * m3_25641) * d_25652))), add(y_25651, Value((tip2_25659 * 0.35))), Value((num(x_25649) - ((0.9 * m3_25641) * d_25652))), add(y_25651, Value((0.1 * m3_25641)))}; invoke(t49977, NM(329), SITE(31474), t49978, uint32_t(4)); }); });
(void)({ const Value t49979 = c2_25639; invoke(t49979, NM(146), SITE(31475), nullptr, uint32_t(0)); });
(void)({ const Value t49990 = ({ const Value t49980 = K_25636; ({ const Value t49981[] = {({ const Value t49982 = K_25636; ({ const Value t49983[] = {({ const Value t49984 = get(K_25636, NM(154), SITE(31476)); ({ const Value t49985[] = {(less(s2_25658, Value(0.0), 0) ? ({ const Value t49986 = q2_25656; ({ const Value t49987[] = {Value(function(w2948, "", 1, {}, 2))}; invoke(t49986, NM(41), SITE(31477), t49987, uint32_t(1)); }); }) : q2_25656)}; invoke(t49984, NM(237), SITE(31478), t49985, uint32_t(1)); }); }), ({ const Value t49988 = q2_25656; ({ const Value t49989[] = {Value(function(w2949, "", 1, {}, 2))}; invoke(t49988, NM(41), SITE(31479), t49989, uint32_t(1)); }); }), Value((0.5 * num(day17_25657)))}; invoke(t49982, NM(199), SITE(31480), t49983, uint32_t(3)); }); })}; invoke(t49980, NM(198), SITE(31481), t49981, uint32_t(1)); }); }); set(c2_25639, NM(49), t49990, SITE(31482)); t49990; });
(void)({ const Value t49991 = c2_25639; invoke(t49991, NM(143), SITE(31483), nullptr, uint32_t(0)); });
(void)({ const Value t49994 = ({ const Value t49992 = K_25636; ({ const Value t49993[] = {G.INK5_2540, Value(0.5)}; invoke(t49992, NM(198), SITE(31484), t49993, uint32_t(2)); }); }); set(c2_25639, NM(140), t49994, SITE(31485)); t49994; });
(void)({ const double t49995 = 0.8; set(c2_25639, NM(144), Value(t49995), SITE(31486)); t49995; });
(void)({ const Value t49996 = c2_25639; invoke(t49996, NM(145), SITE(31487), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50003 = ({ const Value t49997 = K_25636; ({ const Value t49998[] = {({ const Value t49999 = K_25636; ({ const Value t50000[] = {({ const Value t50001 = get(K_25636, NM(154), SITE(31488)); ({ const Value t50002[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t50001, NM(237), SITE(31489), t50002, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_25657)))}; invoke(t49999, NM(199), SITE(31490), t50000, uint32_t(3)); }); })}; invoke(t49997, NM(198), SITE(31491), t49998, uint32_t(1)); }); }); set(c2_25639, NM(140), t50003, SITE(31492)); t50003; });
(void)({ const double t50004 = Jmax(1.4, (0.3 * m3_25641)); set(c2_25639, NM(144), Value(t50004), SITE(31493)); t50004; });
(void)({ const Value t50005 = TX(72); set(c2_25639, NM(139), t50005, SITE(31494)); t50005; });
(void)({ const Value t50006 = c2_25639; invoke(t50006, NM(141), SITE(31495), nullptr, uint32_t(0)); });
(void)({ const Value t50007 = c2_25639; ({ const Value t50008[] = {add(x_25649, Value(((0.5 * m3_25641) * d_25652))), y_25651}; invoke(t50007, NM(148), SITE(31496), t50008, uint32_t(2)); }); });
(void)({ const Value t50009 = c2_25639; ({ const Value t50010[] = {Value((num(x_25649) - ((1.1 * m3_25641) * d_25652))), add(y_25651, Value((0.16 * m3_25641)))}; invoke(t50009, NM(147), SITE(31497), t50010, uint32_t(2)); }); });
(void)({ const Value t50011 = c2_25639; invoke(t50011, NM(145), SITE(31498), nullptr, uint32_t(0)); });
(void)({ const Value t50012 = TX(656); set(c2_25639, NM(139), t50012, SITE(31499)); t50012; });
(void)({ const Value t50017 = ({ const Value t50013 = K_25636; ({ const Value t50014[] = {({ const Value t50015 = get(K_25636, NM(154), SITE(31500)); ({ const Value t50016[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t50015, NM(237), SITE(31501), t50016, uint32_t(1)); }); })}; invoke(t50013, NM(198), SITE(31502), t50014, uint32_t(1)); }); }); set(c2_25639, NM(49), t50017, SITE(31503)); t50017; });
(void)({ const Value t50018 = c2_25639; invoke(t50018, NM(141), SITE(31504), nullptr, uint32_t(0)); });
(void)({ const Value t50019 = c2_25639; ({ const Value t50020[] = {add(x_25649, Value(((0.72 * m3_25641) * d_25652))), Value((num(y_25651) - (0.04 * m3_25641))), Value(Jmax(1.0, (0.15 * m3_25641))), Value(0.0), Value(G.TAU45_2537)}; invoke(t50019, NM(158), SITE(31505), t50020, uint32_t(5)); }); });
(void)({ const Value t50021 = c2_25639; invoke(t50021, NM(143), SITE(31506), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 85552
Value f2960(double n3_25734, Value Q_25722, double z_25723, Box* i_25729) { Globals& G = *now_; 
return ({ const Value t50136[] = {get(Q_25722, NM(86), SITE(31592)), Value((7140.0 + n3_25734)), Value(double(i32(z_25723) | i32(0.0))), i_25729->v}; call(G.hash_29, undefined, t50136, uint32_t(4)); });
}
// edge5 85601
Value f2968(double d2_25787, double n3_25775, double i0_25774, double dx_25773, Value ys_25777, Value c2_25766, double top2_25776, Value Q_25762, Value z_25763, Value bottom2_25780, Value PX_25769) { Globals& G = *now_; 
{ double i_25788 = 0.0;
for (; (i_25788 < n3_25775); (i_25788 = (i_25788 + 1.0))) {
{
double X_25789 = ((i0_25774 + i_25788) * dx_25773); Value y_25790 = element(ys_25777, i_25788);
(void)({ const Value t50258 = c2_25766; const Value t50259 = element(t50258, (truthy(i_25788) ? TX(89) : TX(90))); ({ const Value t50260[] = {f2967(i_25788, PX_25769, i0_25774, dx_25773, z_25763), (less(y_25790, Value(top2_25776), 2) ? Value(top2_25776) : (less(({ const Value t50262 = Q_25762; ({ const Value t50263[] = {Value(X_25789), z_25763}; invoke(t50262, NM(217), SITE(31675), t50263, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_25780 : Value((num(y_25790) - (d2_25787 * (1.0 + (0.7 * num(({ const Value t50261[] = {get(Q_25762, NM(86), SITE(31674)), Value(7201.0), Value((X_25789 / (9.0 + (num(z_25763) * 0.04))))}; call(G.noise_30, undefined, t50261, uint32_t(3)); })))))))))}; call(t50259, t50258, t50260, uint32_t(2)); }); });
}
} }
return undefined;
}
// clear2 86842
bool f3102(double X_26628, Value t_26611) { 
return !truthy(({ const Value t52431 = get(t_26611, NM(1315), SITE(32949)); ({ const Value t52432[] = {Value(function(w3103, "", 1, {Value(X_26628)}, 2))}; invoke(t52431, NM(8), SITE(32950), t52432, uint32_t(1)); }); }));
}
// function 89294
Value w3235(const Call& c) { (void)c;     Value v_27617 = c[0]; 
return Value((num(v_27617) * 0.62));
}
// function 91357
Value w3328(const Call& c) { Globals& G = *now_; (void)c;   const Value world_28310 = c.fn->held_()[0]; const double Z6_28305 = num(c.fn->held_()[1]); const Value i_28332 = c.fn->held_()[2];  Value n3_28338 = c[0]; 
return ({ const Value t55967[] = {get(world_28310, NM(86), SITE(35184)), add(add(Value(4000.0), n3_28338), Value(Z6_28305)), i_28332}; call(G.hash_29, undefined, t55967, uint32_t(3)); });
}
// seen2 91493
Value f3332(double a2_28358, double b_28359, Value K_28342, double L0_28348, double nb_28349, Value hide_28350) { Globals& G = *now_; 
if (truthy(get(K_28342, NM(1512), SITE(35258)))) {
return Value(100000.0);
}
Value t_28360 = Value((-100000.0));
{ Value q2_28361 = ({ const Value t56053[] = {Value(std::floor(((a2_28358 - L0_28348) / G.BIN2_2874))), Value(0.0), Value((nb_28349 - 1.0))}; call(G.clamp_25, undefined, t56053, uint32_t(3)); });
for (; ({ Value t56055 = q2_28361; less(t56055, ({ const Value t56054[] = {Value(std::floor(((b_28359 - L0_28348) / G.BIN2_2874))), Value(0.0), Value((nb_28349 - 1.0))}; call(G.clamp_25, undefined, t56054, uint32_t(3)); }), 2); }); (q2_28361 = Value((num(q2_28361) + 1.0)))) {
if (({ Value t56056 = element(hide_28350, q2_28361); less(t56056, t_28360, 1); })) {
(void)(t_28360 = element(hide_28350, q2_28361));
}
} }
return t_28360;
}
// function 91870
Value w3364(const Call& c) { (void)c;   const Value a2_28627 = c.fn->held_()[0]; const Value w_28628 = c.fn->held_()[1]; const double top2_28639 = num(c.fn->held_()[2]);  Value v_28680 = c[0]; 
return listed({listed({add(a2_28627, Value((num(w_28628) * num(v_28680)))), Value(top2_28639)}), listed({add(a2_28627, Value((num(w_28628) * num(v_28680)))), Value((top2_28639 + 1.3))})});
}
// g 92411
Value f3427(Value X_29086, Value world_29062) { 
return add(({ const Value t57901 = world_29062; ({ const Value t57902[] = {X_29086}; invoke(t57901, NM(344), SITE(36118), t57902, uint32_t(1)); }); }), Value(0.12));
}
// function 92497
Value w3437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29152 = c.fn->held_()[0];  Value X_29156 = c[0]; 
return ({ Value t58027; t58027 = ({ const Value t58029 = ({ const Value t58028[] = {K_29152, X_29156}; call(G.lookAt2_2858, undefined, t58028, uint32_t(2)); }); if (t58029.none()) goto L58026; get(t58029, NM(70), SITE(36203)); }); L58026: t58027; });
}
// belltower 93148
Value f3489(Value K_29502, Value P14_29503, double x_29504, Value s2_29505) { Globals& G = *now_; 
Value f3_29506 = ({ const Value t59048[] = {K_29502}; call(G.near6_2075, undefined, t59048, uint32_t(1)); }); Value wood4_29507 = ({ const Value t59049[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29506, undefined, t59049, uint32_t(1)); });
(void)({ const Value t59050 = P14_29503; ({ const Value t59051[] = {Value((x_29504 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t59052[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29506, undefined, t59052, uint32_t(1)); })}; invoke(t59050, NM(212), SITE(36663), t59051, uint32_t(5)); }); });
(void)({ const Value t59053 = P14_29503; ({ const Value t59054[] = {listed({listed({listed({Value((x_29504 - 2.2)), Value(0.8)}), listed({Value((x_29504 - 1.8)), Value(4.2)})}), listed({listed({Value((x_29504 + 2.2)), Value(0.8)}), listed({Value((x_29504 + 1.8)), Value(4.2)})}), listed({listed({Value((x_29504 - 2.0)), Value(3.6)}), listed({Value((x_29504 + 2.0)), Value(3.6)})})}), wood4_29507, Value(Jmax(1.4, (0.3 * num(get(P14_29503, NM(200), SITE(36664))))))}; invoke(t59053, NM(213), SITE(36665), t59054, uint32_t(3)); }); });
(void)({ const Value t59055 = P14_29503; ({ const Value t59056[] = {listed({listed({Value((x_29504 - 0.75)), Value(1.7)}), listed({Value((x_29504 - 0.7)), Value(3.0), Value((x_29504 - 0.4)), Value(3.4)}), listed({Value(x_29504), Value(3.6), Value((x_29504 + 0.4)), Value(3.4)}), listed({Value((x_29504 + 0.7)), Value(3.0), Value((x_29504 + 0.75)), Value(1.7)})}), ({ const Value t59057[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_29506, undefined, t59057, uint32_t(1)); })}; invoke(t59055, NM(461), SITE(36666), t59056, uint32_t(2)); }); });
double u_29508 = Jmod(num(({ double t59059 = (num(get(K_29502, NM(105), SITE(36667))) / 24.0); add(Value(t59059), ({ const Value t59058[] = {s2_29505, Value(3.0)}; call(G.hash_29, undefined, t59058, uint32_t(2)); })); })), 1.0); double sw_29509 = ((u_29508 < 0.05) ? (std::sin(((u_29508 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t59060 = P14_29503; ({ const Value t59061[] = {listed({listed({listed({Value(((x_29504 - 2.6) + sw_29509)), Value(2.2)}), listed({Value(((x_29504 - 1.2) + sw_29509)), Value(2.2)})})}), ({ const Value t59062[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_29506, undefined, t59062, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_29503, NM(200), SITE(36668))))))}; invoke(t59060, NM(213), SITE(36669), t59061, uint32_t(3)); }); });
(void)({ const Value t59063[] = {K_29502, P14_29503, Value(x_29504), Value(4.4), Value(4.1), Value(2.1), ({ const Value t59064[] = {({ Value t59066 = G.TILE5_2894; element(t59066, ({ const Value t59065[] = {s2_29505, Value(3.0)}; call(G.mod2_2855, undefined, t59065, uint32_t(2)); })); })}; call(f3_29506, undefined, t59064, uint32_t(1)); }), made(SHAPE(534), {Value(1.1)})}; call(G.roof2_2810, undefined, t59063, uint32_t(8)); });
return undefined;
}
// shrines 93197
Value f3494(Value K_29545, Value i_29546, Value T4_29547) { Globals& G = *now_; 
Value P14_29548 = ({ const Value t59143[] = {K_29545, T4_29547}; call(G.at6_2906, undefined, t59143, uint32_t(2)); }); Value s2_29549 = get(i_29546, NM(86), SITE(36694)); Value f3_29550 = ({ const Value t59144[] = {K_29545}; call(G.near6_2075, undefined, t59144, uint32_t(1)); }); bool red_29551 = less(({ const Value t59145 = T4_29547; ({ const Value t59146[] = {Value(1.0)}; invoke(t59145, NM(108), SITE(36695), t59146, uint32_t(1)); }); }), Value(0.4), 0); double w_29552 = (8.0 + (3.0 * num(({ const Value t59147 = T4_29547; ({ const Value t59148[] = {Value(2.0)}; invoke(t59147, NM(108), SITE(36696), t59148, uint32_t(1)); }); }))));
(void)({ const Value t59149[] = {K_29545, P14_29548, listed({listed({Value((-12.0)), Value(16.0), TX(2314)}), listed({Value((-8.0)), Value(13.0), TX(2245)}), listed({Value(9.0), Value(15.0), TX(2314)}), listed({Value(13.0), Value(18.0), TX(2314)}), listed({Value(17.0), Value(11.0), TX(2245)})}), s2_29549}; call(G.trees_2911, undefined, t59149, uint32_t(4)); });
(void)f3457(K_29545, P14_29548, 2.0, w_29552, made(SHAPE(555), {s2_29549, Value(red_29551)}));
(void)({ const Value t59150[] = {K_29545, P14_29548, Value((-7.6)), Value(5.4), (red_29551 ? G.VERM_2786 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(556), {(less(({ const Value t59153 = T4_29547; ({ const Value t59154[] = {Value(3.0)}; invoke(t59153, NM(108), SITE(36697), t59154, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t59152 = listed({TX(2318), TX(2319), TX(2320), TX(2321)}); element(t59152, ({ const Value t59151[] = {s2_29549, Value(4.0)}; call(G.mod2_2855, undefined, t59151, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_29551)})}; call(G.torii_2812, undefined, t59150, uint32_t(6)); });
for (Walk t59155(listed({Value((-11.6)), Value((-4.0))})); t59155.next();) { Value a2_29553 = t59155.now();
(void)({ const Value t59156[] = {K_29545, P14_29548, a2_29553, Value(1.9)}; call(G.lantern_2900, undefined, t59156, uint32_t(4)); });
}
(void)({ const Value t59157 = P14_29548; ({ const Value t59158[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t59159[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_29550, undefined, t59159, uint32_t(1)); })}; invoke(t59157, NM(212), SITE(36698), t59158, uint32_t(5)); }); });
(void)({ const Value t59160 = P14_29548; ({ const Value t59161[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t59162[] = {element(G.WOOD4_2895, 0.0)}; call(f3_29550, undefined, t59162, uint32_t(1)); }), Value(1.6)}; invoke(t59160, NM(213), SITE(36699), t59161, uint32_t(3)); }); });
(void)({ const Value t59163 = P14_29548; ({ const Value t59164[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t59165[] = {element(G.TILE5_2894, 0.0)}; call(f3_29550, undefined, t59165, uint32_t(1)); })}; invoke(t59163, NM(211), SITE(36700), t59164, uint32_t(2)); }); });
if (((less(({ const Value t59166 = T4_29547; ({ const Value t59167[] = {Value(5.0)}; invoke(t59166, NM(108), SITE(36701), t59167, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t59168[] = {K_29545}; call(G.hourOf_2790, undefined, t59168, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t59169[] = {K_29545}; call(G.hourOf_2790, undefined, t59169, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t59170 = K_29545; ({ const Value t59171[] = {add(get(i_29546, NM(64), SITE(36702)), Value(1.0)), Value((num(get(i_29546, NM(88), SITE(36703))) - 0.3)), ({ Obj* t59172 = object(2); copyInto(t59172, ({ const Value t59173 = K_29545; ({ const Value t59174[] = {s2_29549}; invoke(t59173, NM(330), SITE(36704), t59174, uint32_t(1)); }); })); t59172->put(NM(96), Value(1.0)); Value{t59172}; })}; invoke(t59170, NM(107), SITE(36705), t59171, uint32_t(3)); }); });
}
return undefined;
}
Value w3494(const Call& c) { (void)c;  return Value(f3494(c[0], c[1], c[2])); }
// closePath 97070
Value w3557(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1];   
(void)(cur_30047->v = null);
(void)({ const Value t60647 = get(own8_30044, NM(146), SITE(37485)); ({ const Value t60648[] = {self}; invoke(t60647, NM(280), SITE(37486), t60648, uint32_t(1)); }); });
return undefined;
}
// nor 102324
Value f3831(Value x_31945, double y_31946, double b_31947, Box* ex_31782, Box* eb_31783) { 
Value v_31948 = listed({Value(({ double t63830 = (num(element(ex_31782->v, 0.0)) * num(x_31945)); (t63830 + (num(element(eb_31783->v, 0.0)) * b_31947)); })), Value(y_31946), Value(({ double t63831 = (num(element(ex_31782->v, 1.0)) * num(x_31945)); (t63831 + (num(element(eb_31783->v, 1.0)) * b_31947)); }))}); double g_31949 = num(({ const Value t63834 = ({ const Value t63832 = global(NM(39), SITE(39546)); ({ Arr* t63833 = array(1); spread(t63833, v_31948); const Value t63833r = invoke(t63832, NM(1688), SITE(39547), t63833->a, uint32_t(t63833->n)); keep(t63833); t63833r; }); }); truthy(t63834) ? t63834 : Value(1.0); }));
return ({ const Value t63835 = v_31948; ({ const Value t63836[] = {Value(function(w3832, "", 1, {Value(g_31949)}, 2))}; invoke(t63835, NM(41), SITE(39548), t63836, uint32_t(1)); }); });
}
// Y 102602
double f3888(double v_32235, Value card3_32173, double q2_32185, double k_32179) { 
return (num(get(card3_32173, NM(612), SITE(39871))) - ((v_32235 * q2_32185) / k_32179));
}
// function 102736
Value w3900(const Call& c) { (void)c;   Box* phi_32297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_32322 = truthy(c.fn->held_()[1]);  Value s2_32324 = c[0]; 
return Value(({ double t64361 = ({ double t64358 = ({ double t64357 = std::fabs(num(get(s2_32324, NM(304), SITE(39999)))); Jmax(t64357, std::fabs(num(get(s2_32324, NM(610), SITE(40000))))); }); (t64358 * std::sin(num(phi_32297->v))); }); (t64361 + ({ Value t64360 = (back4_32322 ? ({ Value t64359 = get(s2_32324, NM(76), SITE(40001)); add(t64359, get(s2_32324, NM(840), SITE(40002))); }) : Value((-num(get(s2_32324, NM(76), SITE(40003)))))); (num(t64360) * std::cos(num(phi_32297->v))); })); }));
}
// foot7 103605
Value f3965(Value g_32685, Value low9_32682, double a2_32651, Value b_32652, Value sc_32646, Value s2_32678, Value S03_32650, Value cache2_32653, Value out8_32648, double ER_32662) { Globals& G = *now_; 
if (less(element(g_32685, 1.0), Value(13.0), 0)) {
return Value(0.0);
}
Value k_32686 = ({ double t65078 = (num(element(g_32685, 0.0)) * 100.0); add(Value(t65078), element(g_32685, 1.0)); });
Value v_32687 = ({ const Value t65079 = low9_32682; ({ const Value t65080[] = {k_32686}; invoke(t65079, NM(159), SITE(40425), t65080, uint32_t(1)); }); });
if (({ Value t65081 = v_32687; equal(t65081, ({ 0.0; undefined; })); })) {
{
Value X_32688 = ({ const Value t65082[] = {element(g_32685, 0.0), Value(a2_32651), Value((num(b_32652) - 0.01))}; call(G.clamp_25, undefined, t65082, uint32_t(3)); }); Value p_32689 = f3974(X_32688, cache2_32653, sc_32646, S03_32650, out8_32648);
(void)({ const Value t65083 = low9_32682; ({ const Value t65084[] = {k_32686, (v_32687 = Value(({ Value t65087 = ({ const Value t65085 = sc_32646; ({ const Value t65086[] = {p_32689, s2_32678, Value(std::fabs(num(f3964(element(g_32685, 1.0), s2_32678, ER_32662)))), add(S03_32650, X_32688)}; invoke(t65085, NM(1147), SITE(40426), t65086, uint32_t(4)); }); }); (num(t65087) - num(get(p_32689, NM(186), SITE(40427)))); })))}; invoke(t65083, NM(162), SITE(40428), t65084, uint32_t(2)); }); });
}
}
return v_32687;
}
// on13 103800
Value f3994(Value e_32915, double i_32916, Value c2_32917, Value A3_32898, double X_32903) { 
Value p_32918 = f3993(e_32915, i_32916, A3_32898, X_32903);
(void)({ const Value t65291 = A3_32898; ({ const Value t65292[] = {p_32918, Value(0.38), c2_32917, Value(0.95)}; invoke(t65291, NM(805), SITE(40570), t65292, uint32_t(4)); }); });
(void)({ const Value t65293 = A3_32898; ({ const Value t65294[] = {p_32918, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t65293, NM(805), SITE(40571), t65294, uint32_t(4)); }); });
return undefined;
}
// function 103905
Value w4004(const Call& c) { Globals& G = *now_; (void)c;     Value v_32985 = c[0]; 
return ({ const Value t65443[] = {v_32985, Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t65443, uint32_t(3)); });
}
// has8 104250
Value f4063(Value X_33340, Value k_33341, Value w_33301) { 
return ({ const Value t65969 = w_33301; ({ const Value t65970[] = {X_33340, Value(function(w4064, "", 1, {k_33341}, 2))}; invoke(t65969, NM(274), SITE(41033), t65970, uint32_t(2)); }); });
}
// function 106364
Value w4090(const Call& c) { (void)c;   const Value f3_33481 = c.fn->held_()[0];  Value q2_33485 = c[0]; 
return ({ const Value t66055[] = {get(q2_33485, NM(584), SITE(41079))}; call(f3_33481, undefined, t66055, uint32_t(1)); });
}
// at 106629
Value w4146(const Call& c) { Globals& G = *now_; (void)c;   const double k_33760 = num(c.fn->held_()[0]); const double W8_33761 = num(c.fn->held_()[1]); const Value top2_33765 = c.fn->held_()[2]; const Value low9_33766 = c.fn->held_()[3];  Value x_33782 = c[0]; 
Value i_33783 = ({ const Value t66440[] = {Value(Jround(((num(x_33782) * k_33760) + 4.0))), Value(4.0), Value((W8_33761 - 5.0))}; call(G.clamp_25, undefined, t66440, uint32_t(3)); });
Value t_33784 = element(top2_33765, i_33783);
for (Walk t66441(listed({Value((num(i_33783) - 1.0)), add(i_33783, Value(1.0))})); t66441.next();) { Value e_33785 = t66441.now();
(void)(t_33784 = Value(({ Value t66443 = t_33784; Jmax(num(t66443), num(({ const Value t66442 = element(top2_33765, e_33785); !t66442.none() ? t66442 : Value(0.0); }))); })));
}
return listed({t_33784, element(low9_33766, i_33783)});
}
// hub2 106939
Value f4202(double z_34120, double y_34121, Value open10_34057) { 
return ({ const Value t67334 = open10_34057; ({ const Value t67335[] = {Value(function(w4203, "", 1, {Value(z_34120), Value(y_34121)}, 2))}; invoke(t67334, NM(332), SITE(41779), t67335, uint32_t(1)); }); });
}
// P14 107106
Value f4249(double t_34311, double x_34312, Value sx_34303, Value r_34301, Value a2_34286) { 
return listed({Value((num(sx_34303) * x_34312)), add(r_34301, Value((num(r_34301) * std::sin(t_34311)))), ({ Value t67546 = get(a2_34286, NM(0), SITE(41862)); add(t67546, Value((num(r_34301) * std::cos(t_34311)))); })});
}
// lamps3 107305
Value f4290(Value l_34597, double z_34598) { 
return ({ const Value t67649 = l_34597; ({ const Value t67650[] = {Value(function(w4291, "", 1, {Value(z_34598)}, 2))}; invoke(t67649, NM(41), SITE(41902), t67650, uint32_t(1)); }); });
}
// pane8 134352
Value w4456(const Call& c) { Globals& G = *now_; (void)c;     Value x_35547 = c[0]; Value w_35548 = c[1]; const Value t69859 = c[2]; needObject(t69859); Value k_35549 = get(t69859, NM(117), SITE(43019)); Value cx_35550 = get(t69859, NM(1039), SITE(43020)); Value cy_35551 = get(t69859, NM(1038), SITE(43021)); Value dark4_35552 = get(t69859, NM(189), SITE(43022)); Value side7_35553 = get(t69859, NM(91), SITE(43023)); 
Value u_35554 = get(w_35548, NM(104), SITE(43024)); Value h4_35555 = get(w_35548, NM(1288), SITE(43025));
if ((less(h4_35555, Value(0.28), 0) || !equal(get(w_35548, NM(9), SITE(43026)), TX(2547)))) {
return undefined;
}
Value s2_35556 = get(w_35548, NM(86), SITE(43027)); Value g_35557 = ({ const Value t69860[] = {Value(((num(u_35554) - 0.02) / 0.16))}; call(G.ease10_4061, undefined, t69860, uint32_t(1)); }); Value stars_35558 = ({ Arr* t69861 = array(3); t69861->push(listed({Value(({ double t69862 = (num(side7_35553) * 26.0); (t69862 + (num(element(s2_35556, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_35556, 1.0)) * 5.0))), Value(1.0)})); spread(t69861, (less(h4_35555, Value(0.5), 1) ? listed({listed({Value(({ double t69863 = ((-num(side7_35553)) * 20.0); (t69863 + (num(element(s2_35556, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_35556, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t69861, (less(h4_35555, Value(0.8), 1) ? listed({listed({Value((num(element(s2_35556, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t69861}; }); Value pale2_35559 = ({ const Value t69864[] = {Value(225.0), Value(120.0), dark4_35552}; call(G.mix14_4060, undefined, t69864, uint32_t(3)); });
if (less(g_35557, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t69865 = TX(72); set(x_35547, NM(139), t69865, SITE(43028)); t69865; });
(void)({ const Value t69866 = stars_35558; ({ const Value t69867[] = {Value(function(w4458, "", 2, {h4_35555, g_35557, s2_35556, pale2_35559, x_35547, k_35549, cx_35550, cy_35551}, 2))}; invoke(t69866, NM(12), SITE(43029), t69867, uint32_t(1)); }); });
if ((less(h4_35555, Value(0.45), 1) && less(u_35554, Value(1.6), 0))) {
{
(void)({ const Value t69868 = glue({TX(75), pale2_35559, TX(25), add(pale2_35559, Value(8.0)), TX(25), add(pale2_35559, Value(12.0)), TX(2548)}); set(x_35547, NM(49), t69868, SITE(43030)); t69868; });
{ double i_35588 = 0.0;
for (; (i_35588 < 34.0); (i_35588 = (i_35588 + 1.0))) {
{
double t_35589 = ({ double t69871 = (num(u_35554) - 0.05); (t69871 - (0.05 * num(({ const Value t69870[] = {Value((i_35588 + 60.0))}; call(G.rand_4065, undefined, t69870, uint32_t(1)); })))); }); const Value t69873 = listOf(element(stars_35558, ({ double t69872 = i_35588; Jmod(t69872, num(lengthOf(stars_35558, SITE(43031)))); }))); Value a2_35590 = element(t69873, 0.0); Value b_35591 = element(t69873, 1.0);
if ((t_35589 < 0.0)) {
continue;
}
Value X_35592 = ({ Value t69876 = add(a2_35590, Value(((num(({ const Value t69874[] = {Value(i_35588)}; call(G.rand_4065, undefined, t69874, uint32_t(1)); })) - 0.5) * 26.0))); add(t69876, Value((((num(({ const Value t69875[] = {Value((i_35588 + 9.0))}; call(G.rand_4065, undefined, t69875, uint32_t(1)); })) - 0.5) * 90.0) * t_35589))); }); double Y_35593 = (num(({ Value t69879 = add(b_35591, Value(((num(({ const Value t69877[] = {Value((i_35588 + 5.0))}; call(G.rand_4065, undefined, t69877, uint32_t(1)); })) - 0.3) * 14.0))); add(t69879, Value(((20.0 + (60.0 * num(({ const Value t69878[] = {Value((i_35588 + 12.0))}; call(G.rand_4065, undefined, t69878, uint32_t(1)); })))) * t_35589))); })) - ((320.0 * t_35589) * t_35589)); double r_35594 = ((0.22 + (0.5 * num(({ const Value t69880[] = {Value((i_35588 + 20.0))}; call(G.rand_4065, undefined, t69880, uint32_t(1)); })))) * (1.0 + (1.6 * t_35589))); double q2_35595 = ({ double t69882 = i_35588; (t69882 + (t_35589 * (8.0 + (20.0 * num(({ const Value t69881[] = {Value((i_35588 + 30.0))}; call(G.rand_4065, undefined, t69881, uint32_t(1)); })))))); });
if ((Y_35593 < (-60.0))) {
continue;
}
const Value t69883 = listOf(f4457(X_35592, Value(Y_35593), cx_35550, k_35549, cy_35551)); Value c2_35596 = element(t69883, 0.0); Value d_35597 = element(t69883, 1.0);
(void)({ const Value t69884 = x_35547; invoke(t69884, NM(141), SITE(43032), nullptr, uint32_t(0)); });
{ double n3_35598 = 0.0;
for (; (n3_35598 < 3.0); (n3_35598 = (n3_35598 + 1.0))) {
(void)({ const Value t69886 = x_35547; const Value t69887 = element(t69886, (truthy(n3_35598) ? TX(89) : TX(90))); ({ const Value t69888[] = {add(c2_35596, Value(((std::cos((q2_35595 + (n3_35598 * 2.1))) * r_35594) * num(k_35549)))), add(d_35597, Value(({ double t69889 = ((std::sin((q2_35595 + (n3_35598 * 2.1))) * r_35594) * num(k_35549)); (t69889 * (truthy(n3_35598) ? 1.0 : 0.6)); })))}; call(t69887, t69886, t69888, uint32_t(2)); }); });
} }
(void)({ const Value t69890 = x_35547; invoke(t69890, NM(146), SITE(43033), nullptr, uint32_t(0)); });
(void)({ const Value t69891 = x_35547; invoke(t69891, NM(143), SITE(43034), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// amends 143631
Value f4540(Value s2_36057, Value k_36058, Value id_36059, Box* own8_35943, Box* makeCar2_35957, Box* between6_35946, Box* pick7_35947, Box* worth3_35969, Box* stamp3_35942, Box* note2_35935, Box* carName2_35952, Box* low9_35961) { Globals& G = *now_; 
Value D9_36060 = element(G.DOOMED_164, k_36058); Value lost2_36061 = ({ const Value t70690[] = {s2_36057, id_36059}; call(own8_35943->v, undefined, t70690, uint32_t(2)); }); Value was_36062 = ({ const Value t70694 = ({ Value t70692; t70692 = ({ const Value t70693 = lost2_36061; if (t70693.none()) goto L70691; get(t70693, NM(1103), SITE(43632)); }); L70691: t70692; }); !t70694.none() ? t70694 : Value(0.0); }); Value n3_36063 = ({ const Value t70695[] = {s2_36057, Value(19.0), Value(0.72)}; call(makeCar2_35957->v, undefined, t70695, uint32_t(3)); });
(void)({ const Value t70696 = global(NM(2), SITE(43633)); ({ const Value t70697[] = {n3_36063, made(SHAPE(669), {Value(Jmax(46.0, num(get(n3_36063, NM(1817), SITE(43634))))), Value(Jmax(40.0, num(get(n3_36063, NM(1837), SITE(43635))))), Value(Jmax(30.0, num(get(n3_36063, NM(1845), SITE(43636))))), Value(Jmax(45.0, num(get(n3_36063, NM(1847), SITE(43637))))), Value(Jmin(num(get(n3_36063, NM(32), SITE(43638))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t70698[] = {s2_36057, Value(0.0), Value(600.0)}; call(between6_35946->v, undefined, t70698, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(670), {TX(2592), Value(true), Value(true), Value(0.3)}), made(SHAPE(670), {TX(753), Value(true), Value(true), Value(0.5)}), made(SHAPE(667), {({ const Value t70699[] = {s2_36057, listed({TX(2599), TX(2600), TX(2601)})}; call(pick7_35947->v, undefined, t70699, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2602)})}; invoke(t70696, NM(406), SITE(43639), t70697, uint32_t(2)); }); });
(void)({ const double t70700 = 290000.0; set(n3_36063, NM(1181), Value(t70700), SITE(43640)); t70700; });
(void)({ Value t70702 = get(n3_36063, NM(1664), SITE(43643)); ({ const double t70701 = Jmax(35.0, num(get(get(n3_36063, NM(1664), SITE(43641)), NM(37), SITE(43642)))); set(t70702, NM(37), Value(t70701), SITE(43644)); t70701; }); });
{ double g_36064 = 0.0;
for (; ((g_36064 < 12.0) && ({ Value t70705 = ({ const Value t70704[] = {n3_36063}; call(worth3_35969->v, undefined, t70704, uint32_t(1)); }); less(t70705, Value((0.85 * num(was_36062))), 1); })); (g_36064 = (g_36064 + 1.0))) {
{
(void)({ const double t70706 = Jmax(32.0, (num(get(n3_36063, NM(32), SITE(43645))) - 4.0)); set(n3_36063, NM(32), Value(t70706), SITE(43646)); t70706; });
(void)({ const Value t70707 = n3_36063; const Value t70709 = get(t70707, NM(1859), SITE(43647)); const Value t70710 = add(t70709, Value(20000.0)); set(t70707, NM(1859), t70710, SITE(43648)); t70710; });
}
} }
(void)({ const Value t70713 = ({ const Value t70711 = get(s2_36057, NM(1375), SITE(43649)); ({ const Value t70712[] = {Value(function(w4541, "", 1, {id_36059}, 2))}; invoke(t70711, NM(4), SITE(43650), t70712, uint32_t(1)); }); }); set(s2_36057, NM(1375), t70713, SITE(43651)); t70713; });
(void)({ const Value t70716 = ({ const Value t70714 = get(s2_36057, NM(1861), SITE(43652)); ({ const Value t70715[] = {Value(function(w4542, "", 1, {id_36059}, 2))}; invoke(t70714, NM(4), SITE(43653), t70715, uint32_t(1)); }); }); set(s2_36057, NM(1861), t70716, SITE(43654)); t70716; });
(void)({ const Value t70717 = get(s2_36057, NM(1375), SITE(43655)); ({ const Value t70718[] = {n3_36063}; invoke(t70717, NM(5), SITE(43656), t70718, uint32_t(1)); }); });
(void)f4575(s2_36057, TX(2603), made(SHAPE(671), {element(get(D9_36060, NM(916), SITE(43657)), 0.0), element(get(D9_36060, NM(916), SITE(43658)), 1.0)}));
(void)({ const Value t70721 = ({ const Value t70720 = get(s2_36057, NM(1852), SITE(43661)); Value t70719 = get(t70720, NM(1862), SITE(43659)); if (!truthy(t70719)) { t70719 = Value(array()); set(t70720, NM(1862), t70719, SITE(43660)); } t70719; }); ({ const Value t70722[] = {made(SHAPE(672), {k_36058, Value(0.0), add(({ const Value t70723[] = {s2_36057}; call(stamp3_35942->v, undefined, t70723, uint32_t(1)); }), Value(3.0))})}; invoke(t70721, NM(5), SITE(43662), t70722, uint32_t(1)); }); });
(void)({ const Value t70724[] = {s2_36057, get(D9_36060, NM(1863), SITE(43663))}; call(note2_35935->v, undefined, t70724, uint32_t(2)); });
(void)({ const Value t70725[] = {s2_36057, glue({TX(2604), ({ const Value t70726[] = {get(D9_36060, NM(32), SITE(43664))}; call(carName2_35952->v, undefined, t70726, uint32_t(1)); }), TX(2605), ({ const Value t70727[] = {element(get(D9_36060, NM(916), SITE(43665)), 0.0)}; call(low9_35961->v, undefined, t70727, uint32_t(1)); }), TX(2606), element(get(D9_36060, NM(916), SITE(43666)), 1.0)})}; call(note2_35935->v, undefined, t70725, uint32_t(2)); });
(void)f4539(s2_36057, k_36058);
return undefined;
}
// function 143750
Value w4553(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36099 = c.fn->held_()[0]; const Value s2_36098 = c.fn->held_()[1];  Value k2_36106 = c[0]; 
return ({ const bool t70867 = ({ Value t70866 = get(element(G.KITS_163, k2_36106), NM(32), SITE(43823)); equal(t70866, get(c2_36099, NM(92), SITE(43824))); }); !t70867 ? Value(t70867) : element(f4580(s2_36098), k2_36106); });
}
// function 144556
Value w4721(const Call& c) { (void)c;     Value h4_36598 = c[0]; 
return Value(less(get(h4_36598, NM(231), SITE(45213)), Value(90.0), 2));
}
// story 146369
Value f4815(Value s2_36970, Value e_36971, Value car3_36972, Value got_36973) { Globals& G = *now_; 
Value beat3_36974 = ({ const Value t73919 = ({ const Value t73917 = get(e_36971, NM(799), SITE(46755)); ({ const Value t73918[] = {Value(function(w4816, "", 1, {}, 2))}; invoke(t73917, NM(4), SITE(46756), t73918, uint32_t(1)); }); }); ({ const Value t73920[] = {Value(function(w4817, "", 1, {s2_36970}, 2))}; invoke(t73919, NM(41), SITE(46757), t73920, uint32_t(1)); }); }); Value who4_36975 = (truthy(lengthOf(beat3_36974, SITE(46763))) ? glue({TX(3264), (less(lengthOf(beat3_36974, SITE(46762)), Value(2.0), 1) ? ({ Value t73927 = add(({ const Value t73923 = ({ const Value t73921 = beat3_36974; ({ const Value t73922[] = {Value(0.0), Value((-1.0))}; invoke(t73921, NM(197), SITE(46758), t73922, uint32_t(2)); }); }); ({ const Value t73924[] = {TX(2701)}; invoke(t73923, NM(42), SITE(46759), t73924, uint32_t(1)); }); }), TX(3265)); add(t73927, ({ const Value t73925 = beat3_36974; ({ const Value t73926[] = {Value((-1.0))}; invoke(t73925, NM(6), SITE(46760), t73926, uint32_t(1)); }); })); }) : ({ const Value t73928 = beat3_36974; ({ const Value t73929[] = {TX(3265)}; invoke(t73928, NM(42), SITE(46761), t73929, uint32_t(1)); }); }))}) : TX(26)); Value o_36976 = get(e_36971, NM(1182), SITE(46764)); Value opp_36977 = ({ const Value t73931 = get(e_36971, NM(2002), SITE(46765)); !truthy(t73931) ? t73931 : ({ const Value t73930[] = {s2_36970, get(e_36971, NM(2002), SITE(46766))}; call(G.nameOf_4435, undefined, t73930, uint32_t(2)); }); }); Value t_36978 = ({ const Value t73934 = ({ const Value t73932 = get(e_36971, NM(1839), SITE(46767)); ({ const Value t73933[] = {Value((-1.0))}; invoke(t73932, NM(6), SITE(46768), t73933, uint32_t(1)); }); }); truthy(t73934) ? t73934 : Value(object()); }); Value whose2_36979 = (truthy(get(e_36971, NM(14), SITE(46778))) ? glue({TX(3237), get(({ Value t73935 = G.RIVALS_4387; element(t73935, get(e_36971, NM(936), SITE(46769))); }), NM(97), SITE(46770)), TX(3266), ({ const Value t73936[] = {get(car3_36972, NM(92), SITE(46771))}; call(G.carName_4350, undefined, t73936, uint32_t(1)); })}) : (truthy(get(car3_36972, NM(1878), SITE(46777))) ? glue({TX(3267), ({ const Value t73937[] = {get(car3_36972, NM(92), SITE(46772))}; call(G.carName_4350, undefined, t73937, uint32_t(1)); })}) : (({ Value t73940 = get(get(s2_36970, NM(1852), SITE(46774)), NM(2047), SITE(46775)); !equal(t73940, get(car3_36972, NM(1), SITE(46776))); }) ? glue({TX(3237), ({ const Value t73938[] = {get(car3_36972, NM(92), SITE(46773)), ({ const Value t73939[] = {e_36971, car3_36972}; call(G.foreign_4356, undefined, t73939, uint32_t(2)); })}; call(G.the_4354, undefined, t73938, uint32_t(2)); })}) : TX(26)))); Value title_36980 = add((equal(get(e_36971, NM(9), SITE(46789)), TX(518)) ? glue({get(({ Value t73941 = G.CLASSES_4370; element(t73941, get(e_36971, NM(1960), SITE(46779))); }), NM(18), SITE(46780)), TX(3268), Value((num(get(s2_36970, NM(1826), SITE(46781))) / 2.0))}) : (equal(get(e_36971, NM(9), SITE(46788)), TX(3036)) ? get(e_36971, NM(18), SITE(46782)) : (equal(get(e_36971, NM(9), SITE(46787)), TX(2820)) ? get(e_36971, NM(18), SITE(46783)) : glue({TX(3028), ({ const Value t73943 = get(({ Value t73942 = G.GROUPS2_4372; element(t73942, get(e_36971, NM(1995), SITE(46784))); }), NM(18), SITE(46785)); invoke(t73943, NM(1908), SITE(46786), nullptr, uint32_t(0)); })})))), whose2_36979);
if (!truthy(get(car3_36972, NM(1878), SITE(46790)))) {
(void)({ Value t73945 = get(s2_36970, NM(1852), SITE(46792)); ({ const Value t73944 = get(car3_36972, NM(1), SITE(46791)); set(t73945, NM(2047), t73944, SITE(46793)); t73944; }); });
}
Value first3_36981 = (truthy(get(e_36971, NM(2021), SITE(46795))) ? glue({TX(3269), get(e_36971, NM(2021), SITE(46794)), TX(3270), ({ const Value t73946[] = {who4_36975}; call(G.low6_4398, undefined, t73946, uint32_t(1)); })}) : who4_36975);
Value m3_36982 = (truthy(({ const Value t73948[] = {get(e_36971, NM(2002), SITE(46798))}; call(G.isRival_4433, undefined, t73948, uint32_t(1)); })) ? ({ Value t73947 = get(s2_36970, NM(1877), SITE(46796)); element(t73947, get(e_36971, NM(2002), SITE(46797))); }) : null); Value again3_36983 = (truthy(({ const Value t73954 = ({ const Value t73953 = m3_36982; !truthy(t73953) ? t73953 : Value(!truthy(get(e_36971, NM(2024), SITE(46801)))); }); !truthy(t73954) ? t73954 : Value(less(get(m3_36982, NM(311), SITE(46802)), Value((-3.0)), 2)); })) ? glue({TX(3271), ({ const Value t73950 = ({ Value t73949 = G.WORD2_4528; element(t73949, (-num(get(m3_36982, NM(311), SITE(46799))))); }); truthy(t73950) ? t73950 : TX(3272); }), TX(3273), ({ const Value t73951[] = {({ Value t73952 = G.RIVALS_4387; element(t73952, get(e_36971, NM(2002), SITE(46800))); })}; call(G.him_4394, undefined, t73951, uint32_t(1)); }), TX(2645)}) : TX(26));
if (truthy(get(e_36971, NM(2024), SITE(46803)))) {
return glue({title_36980, TX(2606), first3_36981, TX(2606), ({ const Value t73955[] = {s2_36970, TX(1393), listed({TX(3274), TX(3275), TX(3276), TX(3277)})}; call(G.say2_4342, undefined, t73955, uint32_t(3)); }), TX(190), ({ const Value t73956[] = {got_36973}; call(G.money_4333, undefined, t73956, uint32_t(1)); }), (truthy(get(e_36971, NM(14), SITE(46804))) ? TX(3278) : TX(26)), TX(2606), ({ const Value t73957[] = {s2_36970, TX(3279), listed({TX(3280), TX(3281), TX(3282), TX(3283), TX(3284)})}; call(G.say2_4342, undefined, t73957, uint32_t(3)); })});
}
Value end_36984 = (!truthy(o_36976) ? (truthy(get(e_36971, NM(2043), SITE(46810))) ? TX(3285) : (truthy(get(e_36971, NM(1857), SITE(46809))) ? (truthy(get(e_36971, NM(1422), SITE(46808))) ? TX(3286) : (truthy(({ const Value t73960 = get(e_36971, NM(1939), SITE(46806)); ({ const Value t73961[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t73960, NM(8), SITE(46807), t73961, uint32_t(1)); }); })) ? TX(3287) : glue({({ const Value t73958[] = {get(car3_36972, NM(92), SITE(46805)), ({ const Value t73959[] = {e_36971, car3_36972}; call(G.foreign_4356, undefined, t73959, uint32_t(2)); })}; call(G.The_4355, undefined, t73958, uint32_t(2)); }), TX(3288)}))) : TX(26))) : (truthy(get(o_36976, NM(239), SITE(46825))) ? (truthy(({ const Value t73962 = get(e_36971, NM(2043), SITE(46811)); !truthy(t73962) ? t73962 : Value(!truthy(get(e_36971, NM(1857), SITE(46812)))); })) ? TX(3289) : TX(3290)) : ({ Value t73974 = made(SHAPE(771), {glue({TX(3291), opp_36977, TX(3292), ({ const Value t73963[] = {get(o_36976, NM(1958), SITE(46813)), Value(3.0)}; call(G.sec4_4335, undefined, t73963, uint32_t(2)); })}), glue({opp_36977, TX(3293)}), glue({({ const Value t73964[] = {get(car3_36972, NM(92), SITE(46814)), ({ const Value t73965[] = {e_36971, car3_36972}; call(G.foreign_4356, undefined, t73965, uint32_t(2)); })}; call(G.the_4354, undefined, t73964, uint32_t(2)); }), TX(3294), opp_36977}), glue({TX(3295), ({ const Value t73966[] = {({ const Value t73967 = get(t_36978, NM(1954), SITE(46815)); !t73967.none() ? t73967 : Value(0.0); })}; call(G.sec4_4335, undefined, t73966, uint32_t(1)); }), TX(3179), ({ const Value t73968[] = {get(t_36978, NM(1956), SITE(46816))}; call(G.an_4336, undefined, t73968, uint32_t(1)); }), TX(3296), opp_36977, TX(3297), ({ const Value t73969[] = {get(o_36976, NM(1958), SITE(46817)), Value(3.0)}; call(G.sec4_4335, undefined, t73969, uint32_t(2)); })}), glue({TX(3298), opp_36977}), (less(get(o_36976, NM(1958), SITE(46823)), Value(0.02), 0) ? glue({TX(3299), opp_36977, TX(3300), ({ const Value t73970[] = {get(o_36976, NM(1958), SITE(46818)), Value(3.0)}; call(G.sec4_4335, undefined, t73970, uint32_t(2)); }), TX(2701), ({ const Value t73971[] = {get(o_36976, NM(1958), SITE(46819)), t_36978, e_36971}; call(G.gapText_4529, undefined, t73971, uint32_t(3)); })}) : (less(get(o_36976, NM(1958), SITE(46822)), Value(0.1), 0) ? glue({TX(3299), opp_36977, TX(3300), ({ const Value t73972[] = {get(o_36976, NM(1958), SITE(46820))}; call(G.sec4_4335, undefined, t73972, uint32_t(1)); })}) : glue({opp_36977, TX(3301), ({ const Value t73973[] = {get(o_36976, NM(1958), SITE(46821))}; call(G.sec4_4335, undefined, t73973, uint32_t(1)); }), TX(3302)})))}); element(t73974, get(o_36976, NM(1957), SITE(46824))); })));
Value tail3_36985 = (truthy(got_36973) ? glue({TX(190), ({ const Value t73975[] = {got_36973}; call(G.money_4333, undefined, t73975, uint32_t(1)); }), (truthy(get(e_36971, NM(14), SITE(46826))) ? TX(3278) : TX(26)), TX(2645)}) : TX(26));
if (truthy(({ const bool t73976 = !truthy(o_36976); t73976 ? Value(t73976) : get(o_36976, NM(239), SITE(46827)); }))) {
return glue({title_36980, TX(2606), (truthy(first3_36981) ? add(first3_36981, TX(2606)) : TX(26)), end_36984, tail3_36985});
}
return glue({title_36980, TX(2606), (truthy(get(e_36971, NM(2021), SITE(46831))) ? ({ Value t73979 = ({ const Value t73977[] = {s2_36970, TX(3303), listed({glue({TX(3304), get(e_36971, NM(2021), SITE(46828)), TX(3305)}), glue({get(e_36971, NM(2021), SITE(46829)), TX(3306)}), glue({TX(3269), get(e_36971, NM(2021), SITE(46830)), TX(3307)})})}; call(G.say2_4342, undefined, t73977, uint32_t(3)); }); add(t73979, (truthy(who4_36975) ? glue({TX(2701), ({ const Value t73978[] = {who4_36975}; call(G.low6_4398, undefined, t73978, uint32_t(1)); }), TX(3308), end_36984}) : glue({TX(3309), end_36984}))); }) : (truthy(who4_36975) ? glue({who4_36975, TX(3308), end_36984}) : ({ const Value t73980[] = {end_36984}; call(G.cap2_4397, undefined, t73980, uint32_t(1)); }))), TX(2645), tail3_36985, again3_36983, ((!truthy(who4_36975) && !truthy(get(e_36971, NM(2021), SITE(46837)))) ? ({ const Value t73981[] = {s2_36970, TX(2587), listed({TX(26), (truthy(({ Value t73983; t73983 = ({ const Value t73984 = get(e_36971, NM(295), SITE(46832)); if (t73984.none()) goto L73982; get(t73984, NM(83), SITE(46833)); }); L73982: t73983; })) ? TX(26) : TX(3310)), TX(3311), (equal(get(e_36971, NM(942), SITE(46836)), Value(4.0)) ? (less(({ const Value t73988 = ({ Value t73986; t73986 = ({ const Value t73987 = get(e_36971, NM(295), SITE(46834)); if (t73987.none()) goto L73985; get(t73987, NM(167), SITE(46835)); }); L73985: t73986; }); !t73988.none() ? t73988 : Value(9.0); }), Value(13.0), 0) ? TX(3312) : TX(3313)) : TX(3314)), TX(26)})}; call(G.say2_4342, undefined, t73981, uint32_t(3)); }) : TX(26))});
}
// function 146595
Value w4857(const Call& c) { (void)c;     Value x_37080 = c[0]; Value y_37081 = c[1]; 
return Value(({ const double t74442 = ({ bool t74440 = !!truthy(get(x_37080, NM(833), SITE(47246))); (double(t74440) - double(!!truthy(get(y_37081, NM(833), SITE(47247))))); }); truthy(t74442) ? t74442 : ({ Value t74441 = get(y_37081, NM(2058), SITE(47248)); (num(t74441) - num(get(x_37080, NM(2058), SITE(47249)))); }); }));
}
// put5 147453
Value f4900(Value id_37265, double x_37266, double y_37267, Value on13_37268, Value more7_37269, Value W8_37263) { Globals& G = *now_; 
const Value t74866 = listOf(({ const Value t74865 = ({ const Value t74864 = ({ Value t74857; t74857 = ({ const Value t74858 = more7_37269; if (t74858.none()) goto L74856; get(t74858, NM(160), SITE(47530)); }); L74856: t74857; }); truthy(t74864) ? t74864 : ({ Value t74863 = G.SIZE3_4578; element(t74863, ({ const Value t74862 = ({ Value t74860; t74860 = ({ const Value t74861 = more7_37269; if (t74861.none()) goto L74859; get(t74861, NM(2061), SITE(47531)); }); L74859: t74860; }); truthy(t74862) ? t74862 : id_37265; })); }); }); truthy(t74865) ? t74865 : listed({Value(0.3), Value(0.3)}); })); Value w_37270 = element(t74866, 0.0); Value h5_37271 = element(t74866, 1.0);
(void)({ const Value t74867 = W8_37263; ({ const Value t74868[] = {({ Obj* t74869 = object(7); t74869->put(NM(1), id_37265); t74869->put(NM(0), Value(x_37266)); t74869->put(NM(33), Value(y_37267)); t74869->put(NM(30), w_37270); t74869->put(NM(167), h5_37271); t74869->put(NM(81), on13_37268); copyInto(t74869, more7_37269); Value{t74869}; })}; invoke(t74867, NM(5), SITE(47532), t74868, uint32_t(1)); }); });
return undefined;
}
// put5 148126
Value f4963(Value id_37467, Value x_37468, double y_37469, Value on13_37470, Value more7_37471, Value W8_37458) { Globals& G = *now_; 
const Value t75330 = listOf(({ const Value t75329 = ({ const Value t75328 = ({ Value t75321; t75321 = ({ const Value t75322 = more7_37471; if (t75322.none()) goto L75320; get(t75322, NM(160), SITE(47837)); }); L75320: t75321; }); truthy(t75328) ? t75328 : ({ Value t75327 = G.SIZE4_4598; element(t75327, ({ const Value t75326 = ({ Value t75324; t75324 = ({ const Value t75325 = more7_37471; if (t75325.none()) goto L75323; get(t75325, NM(2061), SITE(47838)); }); L75323: t75324; }); truthy(t75326) ? t75326 : id_37467; })); }); }); truthy(t75329) ? t75329 : listed({Value(0.3), Value(0.3)}); })); Value w_37472 = element(t75330, 0.0); Value h4_37473 = element(t75330, 1.0);
(void)({ const Value t75331 = W8_37458; ({ const Value t75332[] = {({ Obj* t75333 = object(7); t75333->put(NM(1), id_37467); t75333->put(NM(0), x_37468); t75333->put(NM(33), Value(y_37469)); t75333->put(NM(30), w_37472); t75333->put(NM(167), h4_37473); t75333->put(NM(81), on13_37470); copyInto(t75333, more7_37471); Value{t75333}; })}; invoke(t75331, NM(5), SITE(47839), t75332, uint32_t(1)); }); });
return undefined;
}
// function 148885
Value w5029(const Call& c) { (void)c;   const Value r_37726 = c.fn->held_()[0];  Value p3_37729 = c[0]; 
return ({ const Value t75830 = p3_37729; ({ const Value t75831[] = {Value((-0.006)), Value((num(r_37726) - 0.004)), Value(0.012), Value(0.014), TX(3729), Value(0.0)}; invoke(t75830, NM(108), SITE(48133), t75831, uint32_t(6)); }); });
}
// function 150464
Value w5143(const Call& c) { (void)c;   const Value w_38117 = c.fn->held_()[0]; const Value k_38114 = c.fn->held_()[1]; const double top2_38123 = num(c.fn->held_()[2]); const Value X_38115 = c.fn->held_()[3]; const Value P14_38111 = c.fn->held_()[4];  Value p2_38137 = c[0]; 
double L2_38138 = (num(w_38117) / num(k_38114)); double up6_38139 = (top2_38123 / num(k_38114));
{ double y_38140 = 0.2;
for (; (y_38140 < up6_38139); (void)(y_38140 = (y_38140 + 0.16))) {
(void)({ const Value t77126 = p2_38137; ({ const Value t77127[] = {listed({listed({Value(0.0), Value(y_38140)}), listed({Value(L2_38138), Value(y_38140)})}), TX(3957), Value(0.012)}; invoke(t77126, NM(168), SITE(48806), t77127, uint32_t(3)); }); });
} }
{ double a2_38141 = (Jmod((num(({ const Value t77129[] = {get(P14_38111, NM(110), SITE(48807))}; call(X_38115, undefined, t77129, uint32_t(1)); })) / num(k_38114)), 1.2) - 1.2);
for (; (a2_38141 < L2_38138); (void)(a2_38141 = (a2_38141 + 1.2))) {
{
(void)({ const Value t77130 = p2_38137; ({ const Value t77131[] = {Value(a2_38141), Value(0.1), Value(0.07), Value(up6_38139), TX(3958), Value(0.0)}; invoke(t77130, NM(108), SITE(48808), t77131, uint32_t(6)); }); });
(void)({ const Value t77132 = p2_38137; ({ const Value t77133[] = {listed({listed({Value((a2_38141 + 0.07)), Value((0.1 + (up6_38139 * 0.55)))}), listed({Value((a2_38141 + 0.6)), Value(0.1)})}), TX(3958), Value(0.05)}; invoke(t77132, NM(168), SITE(48809), t77133, uint32_t(3)); }); });
}
} }
{ double n3_38142 = 0.0;
for (; (n3_38142 < 5.0); (n3_38142 = (n3_38142 + 1.0))) {
(void)({ const Value t77135 = p2_38137; ({ const Value t77136[] = {Value(Jmod(((n3_38142 * 1.73) + 0.4), L2_38138)), Value((up6_38139 * (0.35 + (0.13 * Jmod(n3_38142, 4.0))))), Value(0.05), Value(0.012), TX(3959), Value(0.0)}; invoke(t77135, NM(108), SITE(48810), t77136, uint32_t(6)); }); });
} }
return undefined;
}
// function 150625
Value w5169(const Call& c) { (void)c;     Value p2_38188 = c[0]; 
(void)({ const Value t77289 = p2_38188; ({ const Value t77290[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4003)}; invoke(t77289, NM(108), SITE(48888), t77290, uint32_t(5)); }); });
(void)({ const Value t77291 = p2_38188; ({ const Value t77292[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4008), Value(0.0)}; invoke(t77291, NM(108), SITE(48889), t77292, uint32_t(6)); }); });
(void)({ const Value t77293 = p2_38188; ({ const Value t77294[] = {TX(4013), Value(0.26), Value(0.23), Value(0.06), TX(3720)}; invoke(t77293, NM(104), SITE(48890), t77294, uint32_t(5)); }); });
(void)({ const Value t77295 = p2_38188; ({ const Value t77296[] = {TX(4014), Value(0.26), Value(0.16), Value(0.04), TX(3990)}; invoke(t77295, NM(104), SITE(48891), t77296, uint32_t(5)); }); });
(void)({ const Value t77297 = p2_38188; ({ const Value t77298[] = {TX(4015), Value(0.21), Value(0.045), Value(0.034), TX(3990)}; invoke(t77297, NM(104), SITE(48892), t77298, uint32_t(5)); }); });
(void)({ const Value t77299 = p2_38188; ({ const Value t77300[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4016), TX(3990), Value(0.0), Value(0.004)}; invoke(t77299, NM(108), SITE(48893), t77300, uint32_t(8)); }); });
(void)({ const Value t77301 = p2_38188; ({ const Value t77302[] = {Value(0.08), Value(0.19), Value(0.025), TX(4017), Value(0.0)}; invoke(t77301, NM(94), SITE(48894), t77302, uint32_t(5)); }); });
(void)({ const Value t77303 = p2_38188; ({ const Value t77304[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4018), Value(0.0)}; invoke(t77303, NM(108), SITE(48895), t77304, uint32_t(6)); }); });
return undefined;
}
// at 151922
Value w5273(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_38452 = num(c.fn->held_()[0]); const Value X_38451 = c.fn->held_()[1]; const Value G15_38450 = c.fn->held_()[2]; const Value d_38448 = c.fn->held_()[3]; const double x02_38453 = num(c.fn->held_()[4]);  Value t_38457 = c[0]; 
Value run9_38458 = ({ const Value t78079[] = {t_38457, Value(0.6), Value(dead2_38452)}; call(G.on6_4774, undefined, t78079, uint32_t(3)); }); double u_38459 = (truthy(run9_38458) ? 1.0 : 0.0); Value bad_38460 = ({ const Value t78080[] = {t_38457, Value((dead2_38452 - 1.4)), Value(dead2_38452)}; call(G.on6_4774, undefined, t78080, uint32_t(3)); }); double hop2_38461 = Jmax(0.0, (1.0 - (std::fabs((num(t_38457) - dead2_38452)) * 7.0))); Value y_38462 = ({ Value t78081 = listed({listed({Value(0.0), add(X_38451, Value(0.1)), TX(752)}), listed({Value((dead2_38452 + 0.5)), add(X_38451, Value(0.1)), TX(51)}), listed({Value(11.0), add(X_38451, Value(0.1)), TX(978)})}); f4980(t_38457, TX(2726), t78081, made(SHAPE(177), {Value((-1.0))})); }); Value z_38463 = ({ Value t78082 = listed({listed({Value(0.0), add(X_38451, Value(0.85)), TX(781)}), listed({Value(3.4), add(X_38451, Value(0.85)), TX(806)}), listed({Value((dead2_38452 - 0.5)), add(X_38451, Value(0.85)), TX(51)}), listed({Value((dead2_38452 + 0.7)), add(X_38451, Value(0.85)), TX(916)}), listed({Value(11.0), add(X_38451, Value(0.85)), TX(782)})}); f4980(t_38457, TX(2639), t78082, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(852), {made(SHAPE(853), {({ const Value t78083[] = {t_38457, Value(6.0), Value(6.8)}; call(G.S19_4773, undefined, t78083, uint32_t(3)); }), run9_38458, Value(({ double t78084 = (u_38459 * (truthy(bad_38460) ? 0.018 : 0.006)); (t78084 * std::sin((num(t_38457) * (truthy(bad_38460) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_38461))}), listed({z_38463, y_38462}), made(SHAPE(854), {Value(({ Value t78087 = ({ const Value t78085[] = {t_38457, Value(1.6), Value(3.0)}; call(G.S19_4773, undefined, t78085, uint32_t(3)); }); (num(t78087) * (1.0 - num(({ const Value t78086[] = {t_38457, Value(11.0), Value(12.5)}; call(G.S19_4773, undefined, t78086, uint32_t(3)); })))); }))}), Value(function(w5274, "fx", 2, {t_38457, Value(dead2_38452), G15_38450, d_38448, bad_38460}, 2)), listed({Value(function(w5275, "", 1, {t_38457, Value(x02_38453)}, 2))})});
}
// function 152523
Value w5425(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38977 = c.fn->held_()[0]; const Value n3_38978 = c.fn->held_()[1]; const Value ox_38999 = c.fn->held_()[2]; const Value hx7_38981 = c.fn->held_()[3]; const Value r_38983 = c.fn->held_()[4]; const Value c2_38976 = c.fn->held_()[5];  Value p2_39014 = c[0]; 
return ({ const Value t79037[] = {p2_39014, get(G15_38977, NM(92), SITE(49970)), n3_38978, Value(((-(num(ox_38999) - num(hx7_38981))) / num(r_38983))), get(c2_38976, NM(1002), SITE(49971))}; call(G.wheel3_1343, undefined, t79037, uint32_t(5)); });
}
// function 152631
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_39112 = num(c.fn->held_()[0]); const double L2_39113 = num(c.fn->held_()[1]); const double pump_39107 = num(c.fn->held_()[2]); const Value i_39116 = c.fn->held_()[3]; const Value y_39105 = c.fn->held_()[4]; const Value s2_39117 = c.fn->held_()[5]; const Value G15_39104 = c.fn->held_()[6];  Value p2_39118 = c[0]; 
Value e_39119 = ({ const Value t79217[] = {p2_39118, made(SHAPE(932), {Value(arm3_39112), Value(L2_39113), Value(pump_39107)})}; call(G.hoist_1361, undefined, t79217, uint32_t(2)); });
if (!equal(i_39116, ({ 0.0; undefined; }))) {
{
(void)({ const Value t79218[] = {p2_39118, e_39119, listed({element(e_39119, 0.0), add(add(y_39105, ({ const Value t79219 = get(s2_39117, NM(186), SITE(50061)); !t79219.none() ? t79219 : get(G15_39104, NM(186), SITE(50062)); })), Value(0.12))})}; call(G.chain_1362, undefined, t79218, uint32_t(3)); });
const Value t79221 = listOf(({ const Value t79220[] = {i_39116}; call(G.engineSize_1355, undefined, t79220, uint32_t(1)); })); Value W8_39120 = element(t79221, 0.0);
(void)({ const Value t79222[] = {p2_39118, listed({element(e_39119, 0.0), add(add(y_39105, ({ const Value t79223 = get(s2_39117, NM(186), SITE(50063)); !t79223.none() ? t79223 : get(G15_39104, NM(186), SITE(50064)); })), Value(0.12))}), listed({Value(({ Value t79224 = element(e_39119, 0.0); (num(t79224) - (num(W8_39120) * 0.28)); })), Value((num(add(y_39105, ({ const Value t79225 = get(s2_39117, NM(186), SITE(50065)); !t79225.none() ? t79225 : get(G15_39104, NM(186), SITE(50066)); }))) - 0.02))})}; call(G.chain_1362, undefined, t79222, uint32_t(3)); });
(void)({ const Value t79226[] = {p2_39118, listed({element(e_39119, 0.0), add(add(y_39105, ({ const Value t79227 = get(s2_39117, NM(186), SITE(50067)); !t79227.none() ? t79227 : get(G15_39104, NM(186), SITE(50068)); })), Value(0.12))}), listed({({ Value t79228 = element(e_39119, 0.0); add(t79228, Value((num(W8_39120) * 0.28))); }), Value((num(add(y_39105, ({ const Value t79229 = get(s2_39117, NM(186), SITE(50069)); !t79229.none() ? t79229 : get(G15_39104, NM(186), SITE(50070)); }))) - 0.02))})}; call(G.chain_1362, undefined, t79226, uint32_t(3)); });
}
}
return undefined;
}
// at14 155162
Value f5546(Value l_39498, Value y_39499) { Globals& G = *now_; 
Value s2_39500 = ({ const Value t79881 = ({ Arr* t79880 = array(1); spread(t79880, l_39498); Value{t79880}; }); ({ const Value t79882[] = {Value(function(w5547, "", 2, {}, 2))}; invoke(t79881, NM(21), SITE(50495), t79882, uint32_t(1)); }); });
{ double n3_39503 = 1.0;
for (; ({ double t79884 = n3_39503; less(Value(t79884), lengthOf(s2_39500, SITE(50496)), 0); }); (n3_39503 = (n3_39503 + 1.0))) {
if (less(element(element(s2_39500, n3_39503), 1.0), y_39499, 3)) {
return ({ const Value t79885[] = {element(element(s2_39500, (n3_39503 - 1.0)), 0.0), element(element(s2_39500, n3_39503), 0.0), Value(({ double t79888 = (num(y_39499) - num(element(element(s2_39500, (n3_39503 - 1.0)), 1.0))); (t79888 / ({ const double t79887 = ({ Value t79886 = element(element(s2_39500, n3_39503), 1.0); (num(t79886) - num(element(element(s2_39500, (n3_39503 - 1.0)), 1.0))); }); truthy(t79887) ? t79887 : 1.0; })); }))}; call(G.mix30_4914, undefined, t79885, uint32_t(3)); });
}
} }
return element(({ const Value t79889 = s2_39500; ({ const Value t79890[] = {Value((-1.0))}; invoke(t79889, NM(6), SITE(50497), t79890, uint32_t(1)); }); }), 0.0);
}
// padSet 162498
Value f5707() { Globals& G = *now_; 
Value c2_40065 = ({ const Value t81441 = G.store4_4106; ({ const Value t81442[] = {TX(84), Value(object())}; invoke(t81441, NM(159), SITE(51997), t81442, uint32_t(2)); }); });
if (truthy(({ const Value t81443 = get(c2_40065, NM(41), SITE(51998)); !truthy(t81443) ? t81443 : Value(isIn(TX(2594), get(c2_40065, NM(41), SITE(51999)))); }))) {
{
(void)eraseName(c2_40065, NM(41));
(void)({ const Value t81444 = G.store4_4106; ({ const Value t81445[] = {TX(84), c2_40065}; invoke(t81444, NM(162), SITE(52000), t81445, uint32_t(2)); }); });
}
}
if ((equal(({ Value t81447; t81447 = ({ const Value t81448 = get(c2_40065, NM(41), SITE(52001)); if (t81448.none()) goto L81446; get(t81448, NM(179), SITE(52002)); }); L81446: t81447; }), TX(4551)) && equal(get(get(c2_40065, NM(41), SITE(52003)), NM(2279), SITE(52004)), TX(4552)))) {
{
(void)({ const Value t81449 = TX(4552); set(get(c2_40065, NM(41), SITE(52005)), NM(179), t81449, SITE(52006)); t81449; });
(void)({ const Value t81450 = TX(4551); set(get(c2_40065, NM(41), SITE(52007)), NM(2279), t81450, SITE(52008)); t81450; });
(void)({ const Value t81451 = G.store4_4106; ({ const Value t81452[] = {TX(84), c2_40065}; invoke(t81451, NM(162), SITE(52009), t81452, uint32_t(2)); }); });
}
}
if ((equal(({ Value t81454; t81454 = ({ const Value t81455 = get(c2_40065, NM(41), SITE(52010)); if (t81455.none()) goto L81453; get(t81455, NM(764), SITE(52011)); }); L81453: t81454; }), TX(4553)) && equal(get(get(c2_40065, NM(41), SITE(52012)), NM(703), SITE(52013)), TX(4554)))) {
{
(void)({ const Value t81456 = TX(4554); set(get(c2_40065, NM(41), SITE(52014)), NM(764), t81456, SITE(52015)); t81456; });
(void)({ const Value t81457 = TX(4553); set(get(c2_40065, NM(41), SITE(52016)), NM(703), t81457, SITE(52017)); t81457; });
(void)({ const Value t81458 = G.store4_4106; ({ const Value t81459[] = {TX(84), c2_40065}; invoke(t81458, NM(162), SITE(52018), t81459, uint32_t(2)); }); });
}
}
if ((equal(({ Value t81461; t81461 = ({ const Value t81462 = get(c2_40065, NM(41), SITE(52019)); if (t81462.none()) goto L81460; get(t81462, NM(703), SITE(52020)); }); L81460: t81461; }), TX(4553)) && equal(get(get(c2_40065, NM(41), SITE(52021)), NM(2268), SITE(52022)), TX(4555)))) {
{
(void)({ const Value t81463 = TX(4555); set(get(c2_40065, NM(41), SITE(52023)), NM(703), t81463, SITE(52024)); t81463; });
(void)({ const Value t81464 = TX(4553); set(get(c2_40065, NM(41), SITE(52025)), NM(2268), t81464, SITE(52026)); t81464; });
(void)({ const Value t81465 = G.store4_4106; ({ const Value t81466[] = {TX(84), c2_40065}; invoke(t81465, NM(162), SITE(52027), t81466, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t81467 = get(c2_40065, NM(41), SITE(52028)); !truthy(t81467) ? t81467 : Value(!equal(get(c2_40065, NM(150), SITE(52029)), Value(2.0))); }))) {
{
Value m3_40068 = get(c2_40065, NM(41), SITE(52030));
if ((equal(get(m3_40068, NM(2278), SITE(52031)), TX(4556)) && !truthy(get(m3_40068, NM(272), SITE(52032))))) {
{
(void)({ const Value t81468 = TX(4556); set(m3_40068, NM(272), t81468, SITE(52033)); t81468; });
(void)({ const Value t81469 = TX(26); set(m3_40068, NM(2278), t81469, SITE(52034)); t81469; });
}
}
if (equal(get(m3_40068, NM(1785), SITE(52035)), TX(4557))) {
{
(void)({ const double t81470 = 3.0; set(c2_40065, NM(2280), Value(t81470), SITE(52036)); t81470; });
for (Walk t81471(listed({TX(4456), TX(4528), TX(4369)})); t81471.next();) { Value a2_40070 = t81471.now();
(void)eraseAt(m3_40068, a2_40070);
}
}
}
Value base9_40069 = ({ const Value t81472[] = {Value(0.0), ({ const Value t81473 = get(c2_40065, NM(2280), SITE(52037)); truthy(t81473) ? t81473 : Value(1.0); })}; call(G.layout3_4311, undefined, t81472, uint32_t(2)); });
(void)({ const Value t81480 = ({ const Value t81474 = global(NM(2), SITE(52038)); ({ const Value t81475[] = {({ const Value t81478 = ({ const Value t81476 = global(NM(2), SITE(52039)); ({ const Value t81477[] = {m3_40068}; invoke(t81476, NM(3), SITE(52040), t81477, uint32_t(1)); }); }); ({ const Value t81479[] = {Value(function(w5708, "", 1, {base9_40069}, 2))}; invoke(t81478, NM(4), SITE(52041), t81479, uint32_t(1)); }); })}; invoke(t81474, NM(1065), SITE(52042), t81475, uint32_t(1)); }); }); set(c2_40065, NM(41), t81480, SITE(52043)); t81480; });
(void)({ const double t81481 = 2.0; set(c2_40065, NM(150), Value(t81481), SITE(52044)); t81481; });
(void)({ const Value t81482 = G.store4_4106; ({ const Value t81483[] = {TX(84), c2_40065}; invoke(t81482, NM(162), SITE(52045), t81483, uint32_t(2)); }); });
}
}
Value own8_40066 = ({ const Value t81484 = get(c2_40065, NM(41), SITE(52046)); truthy(t81484) ? t81484 : Value(object()); }); Value used_40067 = ({ const Value t81487 = ({ const Value t81485 = global(NM(2), SITE(52047)); ({ const Value t81486[] = {own8_40066}; invoke(t81485, NM(1277), SITE(52048), t81486, uint32_t(1)); }); }); ({ const Value t81488[] = {G.codes_4305}; invoke(t81487, NM(452), SITE(52049), t81488, uint32_t(1)); }); });
(void)({ Value t81499 = G.pad_5371; ({ const Value t81498 = ({ Obj* t81489 = object(1); copyInto(t81489, ({ const Value t81490 = global(NM(2), SITE(52050)); ({ const Value t81491[] = {({ const Value t81496 = ({ const Value t81492 = global(NM(2), SITE(52051)); ({ const Value t81493[] = {({ const Value t81494[] = {get(c2_40065, NM(2281), SITE(52052)), (G.padFeet_5331 = ({ const Value t81495[] = {c2_40065}; call(G.feet2_5332, undefined, t81495, uint32_t(1)); }))}; call(G.layout3_4311, undefined, t81494, uint32_t(2)); })}; invoke(t81492, NM(3), SITE(52053), t81493, uint32_t(1)); }); }); ({ const Value t81497[] = {Value(function(w5709, "", 1, {own8_40066, used_40067}, 2))}; invoke(t81496, NM(41), SITE(52054), t81497, uint32_t(1)); }); })}; invoke(t81490, NM(1065), SITE(52055), t81491, uint32_t(1)); }); })); Value{t81489}; }); set(t81499, NM(41), t81498, SITE(52056)); t81498; }); });
(void)({ Value t81502 = G.pad_5371; ({ const Value t81501 = ({ const Value t81500 = get(c2_40065, NM(367), SITE(52057)); truthy(t81500) ? t81500 : TX(1432); }); set(t81502, NM(367), t81501, SITE(52058)); t81501; }); });
(void)({ Value t81505 = G.pad_5371; ({ const Value t81504 = ({ const Value t81503 = get(c2_40065, NM(461), SITE(52059)); !t81503.none() ? t81503 : Value(1.0); }); set(t81505, NM(461), t81504, SITE(52060)); t81504; }); });
(void)f5706();
return undefined;
}
// tick 300
Value w5783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_40258 = c[0]; 
if (((equal(get(self, NM(104), SITE(53280)), null) || ((num(ts_40258) - num(get(self, NM(1252), SITE(53281)))) > 250.0)) || less(ts_40258, get(self, NM(1252), SITE(53282)), 0))) {
{
(void)({ const double t82580 = ((equal(get(self, NM(104), SITE(53284)), null) || less(ts_40258, get(self, NM(1252), SITE(53285)), 0)) ? 0.0 : (num(ts_40258) - num(get(self, NM(1252), SITE(53283))))); set(self, NM(2309), Value(t82580), SITE(53286)); t82580; });
(void)({ const Value t82582 = ({ const Value t82581 = ts_40258; set(self, NM(1252), t82581, SITE(53287)); t82581; }); set(self, NM(104), t82582, SITE(53288)); t82582; });
return get(self, NM(104), SITE(53289));
}
}
double d_40259 = (num(ts_40258) - num(get(self, NM(1252), SITE(53290))));
(void)({ const Value t82583 = ts_40258; set(self, NM(1252), t82583, SITE(53291)); t82583; });
Value P14_40260 = get(self, NM(614), SITE(53292));
if (!truthy(P14_40260)) {
{
(void)(P14_40260 = ({ const Value t82586 = ({ const Value t82584 = self; ({ const Value t82585[] = {Value(d_40259)}; invoke(t82584, NM(1801), SITE(53293), t82585, uint32_t(1)); }); }); set(self, NM(614), t82586, SITE(53294)); t82586; }));
if (!truthy(P14_40260)) {
{
(void)({ const double t82587 = (num(ts_40258) - num(get(self, NM(104), SITE(53295)))); set(self, NM(2309), Value(t82587), SITE(53296)); t82587; });
return ({ const Value t82588 = ts_40258; set(self, NM(104), t82588, SITE(53297)); t82588; });
}
}
}
}
double n3_40261 = Jround((d_40259 / num(P14_40260)));
if (((n3_40261 < 1.0) || ({ double t82590 = std::fabs((d_40259 - ({ double t82589 = n3_40261; (t82589 * num(P14_40260)); }))); (t82590 > ((0.22 * num(P14_40260)) + 0.6)); }))) {
{
({ const Value t82591 = self; const Value t82593 = get(t82591, NM(875), SITE(53298)); const double t82594 = (num(t82593) + 1.0); set(t82591, NM(875), Value(t82594), SITE(53299)); t82594; });
if (less(get(self, NM(875), SITE(53300)), Value(6.0), 1)) {
{
(void)({ const double t82595 = 0.0; set(self, NM(614), Value(t82595), SITE(53301)); t82595; });
(void)({ const Value t82596 = Value(array()); set(self, NM(436), t82596, SITE(53302)); t82596; });
(void)({ const double t82597 = 0.0; set(self, NM(875), Value(t82597), SITE(53303)); t82597; });
}
}
(void)(n3_40261 = Jmax(1.0, n3_40261));
}
} else {
{
(void)({ const double t82598 = Jmax(0.0, (num(get(self, NM(875), SITE(53304))) - 0.5)); set(self, NM(875), Value(t82598), SITE(53305)); t82598; });
(void)({ const Value t82599 = self; const Value t82601 = get(t82599, NM(614), SITE(53306)); const Value t82602 = add(t82601, Value(({ double t82604 = (({ double t82603 = (d_40259 / n3_40261); (t82603 - num(P14_40260)); }) * 0.03); (t82604 / n3_40261); }))); set(t82599, NM(614), t82602, SITE(53307)); t82602; });
}
}
Value to_40262 = ({ Value t82606 = get(self, NM(104), SITE(53308)); add(t82606, Value(({ double t82605 = n3_40261; (t82605 * num(P14_40260)); }))); }); double e_40263 = (num(ts_40258) - num(to_40262));
if ((std::fabs(e_40263) > Jmax(6.0, (0.8 * num(P14_40260))))) {
(void)(to_40262 = ts_40258);
} else {
(void)(to_40262 = add(to_40262, Value((e_40263 * 0.06))));
}
(void)({ const double t82608 = Jmax(0.0, ({ Value t82607 = to_40262; (num(t82607) - num(get(self, NM(104), SITE(53309)))); })); set(self, NM(2309), Value(t82608), SITE(53310)); t82608; });
return ({ const Value t82609 = to_40262; set(self, NM(104), t82609, SITE(53311)); t82609; });
}
// constructor 1384
Value w5879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_40826 = c[0]; Value onSize_40827 = c[1]; Value t83787 = c[2]; if (t83787.undef()) t83787 = G.LIVE_129; Value live3_40828 = t83787; 
(void)({ const Value t83788 = el2_40826; set(self, NM(298), t83788, SITE(54290)); t83788; });
(void)({ const Value t83789 = live3_40828; set(self, NM(768), t83789, SITE(54291)); t83789; });
(void)({ const Value t83792 = ({ const Value t83790 = el2_40826; ({ const Value t83791[] = {TX(311), live3_40828}; invoke(t83790, NM(605), SITE(54292), t83791, uint32_t(2)); }); }); set(self, NM(0), t83792, SITE(54293)); t83792; });
(void)({ const double t83794 = ({ const double t83793 = 0.0; set(self, NM(167), Value(t83793), SITE(54294)); t83793; }); set(self, NM(30), Value(t83794), SITE(54295)); t83794; });
(void)({ const Value t83795 = onSize_40827; set(self, NM(2432), t83795, SITE(54296)); t83795; });
(void)({ const Value t83797 = ({ const Value t83796[] = {Value(function(w5880, "", 0, {self}, 2))}; construct(global(NM(2433), SITE(54297)), t83796, uint32_t(1)); }); set(self, NM(783), t83797, SITE(54298)); t83797; });
(void)({ const Value t83798 = get(self, NM(783), SITE(54299)); ({ const Value t83799[] = {el2_40826}; invoke(t83798, NM(2434), SITE(54300), t83799, uint32_t(1)); }); });
(void)({ const Value t83800 = self; invoke(t83800, NM(2435), SITE(54301), nullptr, uint32_t(0)); });
return self;
}
// evened 1492
Value w5886(const Call& c) { (void)c;     Box* l_40848 = box(c[0]); 
{ double n3_40849 = 0.0;
for (; (n3_40849 < 2.0); (n3_40849 = (n3_40849 + 1.0))) {
{
Value a2_40850 = l_40848->v;
(void)(l_40848->v = Value(array()));
(void)({ const Value t83902 = a2_40850; ({ const Value t83903[] = {Value(function(w5887, "", 2, {a2_40850, Value(reinterpret_cast<uint64_t>(l_40848), 0)}, 2))}; invoke(t83902, NM(12), SITE(54439), t83903, uint32_t(1)); }); });
}
} }
return l_40848->v;
}
// back 5236
Value w6217(const Call& c) { Globals& G = *now_; (void)c;     Value p_42902 = c[0]; Value S37_42903 = c[1]; 
(void)({ const Value t88459 = p_42902; ({ const Value t88460[] = {Value(0.0), Value(0.0), Value(100.0), TX(5439)}; invoke(t88459, NM(215), SITE(57364), t88460, uint32_t(4)); }); });
(void)({ const Value t88461 = p_42902; ({ const Value t88462[] = {Value(0.0), Value(0.0), Value(98.0), TX(3522), TX(5440)}; invoke(t88461, NM(661), SITE(57365), t88462, uint32_t(5)); }); });
(void)({ const Value t88463 = p_42902; ({ const Value t88464[] = {S37_42903, get(S37_42903, NM(1079), SITE(57366)), get(S37_42903, NM(260), SITE(57367)), Value(93.0), Value(5.0), TX(1440)}; invoke(t88463, NM(881), SITE(57368), t88464, uint32_t(6)); }); });
(void)({ const Value t88465 = p_42902; ({ const Value t88466[] = {S37_42903, Value(95.0), made(SHAPE(568), {listed({TX(1550), TX(5441), TX(5442)})})}; invoke(t88465, NM(2465), SITE(57369), t88466, uint32_t(3)); }); });
(void)({ const Value t88467 = p_42902; ({ const Value t88468[] = {S37_42903, Value(71.0), Value(13.0), TX(1550), made(SHAPE(1068), {G.DIN_192, TX(1440)})}; invoke(t88467, NM(2466), SITE(57370), t88468, uint32_t(5)); }); });
(void)({ const Value t88469 = p_42902; ({ const Value t88470[] = {add(TX(5094), get(S37_42903, NM(2467), SITE(57371))), Value(0.0), Value((-36.0)), Value(8.0), TX(5443)}; invoke(t88469, NM(570), SITE(57372), t88470, uint32_t(5)); }); });
return undefined;
}
// pos 5479
Value w6239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43002 = c[0]; Value r_43003 = c[1]; 
return listed({({ const Value t88851 = self; ({ const Value t88852[] = {({ const Value t88853[] = {Value((num(r_43003) / num(get(S37_43002, NM(260), SITE(57600)))))}; call(G.clamp3_169, undefined, t88853, uint32_t(1)); })}; invoke(t88851, NM(90), SITE(57601), t88852, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// rnd5 6052
double f6279(Box* s2_43231) { 
return ((num((s2_43231->v = Value(Jmod((num(s2_43231->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// function 6754
Value w6350(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43554 = c.fn->held_()[0]; const Value S37_43555 = c.fn->held_()[1];  Value i_43560 = c[0]; Value f3_43561 = c[1]; 
return ({ const Value t90743 = self; ({ const Value t90744[] = {p_43554, f3_43561, (({ double t90745 = (num(f3_43561) * num(get(S37_43555, NM(260), SITE(58795)))); less(Value(t90745), get(S37_43555, NM(1079), SITE(58796)), 3); }) ? TX(5893) : TX(5894))}; invoke(t90743, NM(1581), SITE(58797), t90744, uint32_t(3)); }); });
}
// T 6768
Value w6352(const Call& c) { Globals& G = *now_; (void)c;     Value f3_43565 = c[0]; 
double q2_43566 = Jmin(1.0, num(f3_43565));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_167 * Jpow(((q2_43566 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_43566 - 0.8)))));
}
// cell 6909
Value w6368(const Call& c) { (void)c; Value self = c.self;    Value p_43629 = c[0]; Value f3_43630 = c[1]; Value c2_43631 = c[2]; 
(void)({ const Value t90956 = p_43629; ({ const Value t90957[] = {Value((num(({ const Value t90958 = self; ({ const Value t90959[] = {f3_43630}; invoke(t90958, NM(90), SITE(58935), t90959, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_43631}; invoke(t90956, NM(235), SITE(58936), t90957, uint32_t(5)); }); });
return undefined;
}
// n 7716
Value w6422(const Call& c) { (void)c;     Value r_43915 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t91684[] = {Value(4.0)}; call(r_43915, undefined, t91684, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// whiteship 9675
Value w6530(const Call& c) { Globals& G = *now_; (void)c;     Value K_44371 = c[0]; Value i_44372 = c[1]; Value T4_44373 = c[2]; 
const Value t92509 = T4_44373; needObject(t92509); Value r_44374 = get(t92509, NM(108), SITE(60195)); Value R3_44375 = ({ const Value t92510[] = {K_44371}; call(G.river_350, undefined, t92510, uint32_t(1)); });
if (!truthy(R3_44375)) {
return undefined;
}
double dir_44376 = (less(({ const Value t92511[] = {Value(2.0)}; call(r_44374, undefined, t92511, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44377 = ({ Value t92514 = get(i_44372, NM(64), SITE(60196)); add(t92514, ({ const Value t92512[] = {K_44371, Value(480.0), Value(4.4), ({ const Value t92513[] = {Value(3.0)}; call(r_44374, undefined, t92513, uint32_t(1)); }), Value(dir_44376)}; call(G.run2_351, undefined, t92512, uint32_t(5)); })); }); Value z_44378 = get(i_44372, NM(88), SITE(60197)); double m3_44379 = ({ Value t92515 = get(K_44371, NM(166), SITE(60198)); (num(t92515) / num(add(z_44378, get(K_44371, NM(257), SITE(60199))))); }); Value X_44380 = ({ const Value t92516 = K_44371; ({ const Value t92517[] = {x_44377, z_44378}; invoke(t92516, NM(268), SITE(60200), t92517, uint32_t(2)); }); });
if ((less(X_44380, Value((num(get(get(K_44371, NM(212), SITE(60201)), NM(0), SITE(60202))) - (60.0 * m3_44379))), 0) || less(X_44380, add(get(K_44371, NM(272), SITE(60203)), Value((60.0 * m3_44379))), 1))) {
return undefined;
}
Value y_44381 = ({ const Value t92518 = K_44371; ({ const Value t92519[] = {get(R3_44375, NM(401), SITE(60204)), z_44378}; invoke(t92518, NM(269), SITE(60205), t92519, uint32_t(2)); }); }); Value P14_44382 = ({ const Value t92520[] = {K_44371, X_44380, y_44381, Value(m3_44379), get(T4_44373, NM(204), SITE(60206)), Value(dir_44376)}; call(G.pen_346, undefined, t92520, uint32_t(6)); }); Value wh_44383 = ({ const Value t92521 = T4_44373; ({ const Value t92522[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t92521, NM(206), SITE(60207), t92522, uint32_t(1)); }); });
(void)({ const double t92523 = 0.9; set(get(K_44371, NM(110), SITE(60208)), NM(144), Value(t92523), SITE(60209)); t92523; });
(void)({ const Value t92524[] = {K_44371, Value((num(X_44380) - ((dir_44376 * 25.0) * m3_44379))), y_44381, Value(m3_44379), Value(dir_44376), Value(22.0)}; call(G.wake_352, undefined, t92524, uint32_t(6)); });
(void)({ const Value t92525 = P14_44382; ({ const Value t92526[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t92527 = T4_44373; ({ const Value t92528[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t92527, NM(206), SITE(60210), t92528, uint32_t(1)); }); })}; invoke(t92525, NM(211), SITE(60211), t92526, uint32_t(2)); }); });
(void)({ const Value t92529 = P14_44382; ({ const Value t92530[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_44383}; invoke(t92529, NM(211), SITE(60212), t92530, uint32_t(2)); }); });
(void)({ const Value t92531 = P14_44382; ({ const Value t92532[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_44383}; invoke(t92531, NM(211), SITE(60213), t92532, uint32_t(2)); }); });
{ double a2_44384 = (-22.6);
for (; (a2_44384 < 16.0); (void)(a2_44384 = (a2_44384 + 2.6))) {
(void)({ const Value t92534 = P14_44382; ({ const Value t92535[] = {Value(a2_44384), Value(2.6), Value(2.0), Value(1.1), ({ const Value t92536[] = {K_44371, Value(0.1)}; call(G.pane_347, undefined, t92536, uint32_t(2)); }), Value(false)}; invoke(t92534, NM(212), SITE(60214), t92535, uint32_t(6)); }); });
} }
{ double a2_44385 = (-20.6);
for (; (a2_44385 < 8.0); (void)(a2_44385 = (a2_44385 + 2.6))) {
(void)({ const Value t92538 = P14_44382; ({ const Value t92539[] = {Value(a2_44385), Value(5.1), Value(2.0), Value(1.1), ({ const Value t92540[] = {K_44371, Value(0.1)}; call(G.pane_347, undefined, t92540, uint32_t(2)); }), Value(false)}; invoke(t92538, NM(212), SITE(60215), t92539, uint32_t(6)); }); });
} }
(void)({ const Value t92541 = P14_44382; ({ const Value t92542[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_44373, NM(204), SITE(60216)), Value(0.7)}; invoke(t92541, NM(213), SITE(60217), t92542, uint32_t(3)); }); });
{ double e_44386 = 0.0;
for (; (e_44386 < 14.0); (e_44386 = (e_44386 + 1.0))) {
if (((less(({ const Value t92544[] = {Value(10.0), Value(e_44386)}; call(r_44374, undefined, t92544, uint32_t(2)); }), Value(0.7), 0) && ({ Value t92546 = get(get(K_44371, NM(154), SITE(60218)), NM(328), SITE(60219)); less(t92546, Value((1.0 - (5.0 * num(({ const Value t92545[] = {Value(12.0), Value(e_44386)}; call(r_44374, undefined, t92545, uint32_t(2)); }))))), 1); })) && ({ Value t92548 = get(get(K_44371, NM(102), SITE(60220)), NM(83), SITE(60221)); less(t92548, Value((0.05 + (0.1 * num(({ const Value t92547[] = {Value(13.0), Value(e_44386)}; call(r_44374, undefined, t92547, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t92554 = get(K_44371, NM(110), SITE(60223)); ({ const Value t92553 = ({ const Value t92549 = T4_44373; ({ const Value t92550[] = {({ Value t92552 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t92552, double(i32((num(({ const Value t92551[] = {Value(11.0), Value(e_44386)}; call(r_44374, undefined, t92551, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t92549, NM(206), SITE(60222), t92550, uint32_t(1)); }); }); set(t92554, NM(49), t92553, SITE(60224)); t92553; }); });
(void)({ const Value t92555 = get(K_44371, NM(110), SITE(60225)); ({ const Value t92556[] = {({ const Value t92557 = P14_44382; ({ const Value t92558[] = {Value(((-20.5) + (e_44386 * 2.1)))}; invoke(t92557, NM(90), SITE(60226), t92558, uint32_t(1)); }); }), ({ const Value t92559 = P14_44382; ({ const Value t92560[] = {Value(8.0)}; invoke(t92559, NM(207), SITE(60227), t92560, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_44379))), Value(Jmax(1.2, (1.1 * m3_44379)))}; invoke(t92555, NM(243), SITE(60228), t92556, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t92561 = P14_44382; ({ const Value t92562[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_44383}; invoke(t92561, NM(212), SITE(60229), t92562, uint32_t(5)); }); });
(void)({ const Value t92563[] = {K_44371, Value((num(X_44380) - (25.0 * m3_44379))), add(X_44380, Value((25.0 * m3_44379))), y_44381, Value((1.4 * m3_44379))}; call(G.mirror2_353, undefined, t92563, uint32_t(5)); });
return undefined;
}
// clock 10154
Value w6573(const Call& c) { (void)c;     Value P14_44678 = c[0]; Value a2_44679 = c[1]; Value b_44680 = c[2]; Value r_44681 = c[3]; 
(void)({ const Value t93199 = P14_44678; ({ const Value t93200[] = {a2_44679, b_44680, r_44681, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t93199, NM(215), SITE(60684), t93200, uint32_t(4)); }); });
(void)({ const Value t93201 = P14_44678; ({ const Value t93202[] = {listed({listed({listed({a2_44679, b_44680}), listed({a2_44679, add(b_44680, Value((num(r_44681) * 0.7)))})}), listed({listed({a2_44679, b_44680}), listed({add(a2_44679, Value((num(r_44681) * 0.5))), add(b_44680, Value((num(r_44681) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t93201, NM(213), SITE(60685), t93202, uint32_t(3)); }); });
return undefined;
}
// lamp 11118
Value w6659(const Call& c) { Globals& G = *now_; (void)c;     Value K_45161 = c[0]; Value off3_45162 = c[1]; Value a2_45163 = c[2]; Value t94539 = c[3]; if (t94539.undef()) t94539 = G.WARM5_422; Value col_45164 = t94539; 
return ({ const Value t94540 = K_45161; ({ const Value t94541[] = {({ const Value t94542 = get(K_45161, NM(154), SITE(61474)); ({ const Value t94543[] = {off3_45162}; invoke(t94542, NM(237), SITE(61475), t94543, uint32_t(1)); }); }), col_45164, a2_45163}; invoke(t94540, NM(199), SITE(61476), t94541, uint32_t(3)); }); });
}
// redtrain 11497
Value w6680(const Call& c) { Globals& G = *now_; (void)c;     Value K_45290 = c[0]; Value i_45291 = c[1]; Value T4_45292 = c[2]; 
const Value t94814 = K_45290; needObject(t94814); Value c2_45293 = get(t94814, NM(110), SITE(61682)); Value css11_45294 = get(t94814, NM(198), SITE(61683)); Value L2_45295 = get(t94814, NM(154), SITE(61684)); const Value t94815 = T4_45292; needObject(t94815); Value m3_45296 = get(t94815, NM(200), SITE(61685)); Value r_45297 = get(t94815, NM(108), SITE(61686)); Value z_45298 = get(i_45291, NM(88), SITE(61687)); const Value t94816 = f52(i_45291, get(K_45290, NM(105), SITE(61688))); needObject(t94816); Value X02_45299 = get(t94816, NM(0), SITE(61689)); Value dir_45300 = get(t94816, NM(96), SITE(61690)); Value n3_45301 = get(t94816, NM(97), SITE(61691)); double va_45302 = (num(get(i_45291, NM(64), SITE(61692))) - 75.0); Value vb_45303 = add(get(i_45291, NM(64), SITE(61693)), Value(75.0)); Value deck4_45304 = add(({ const Value t94817 = get(K_45290, NM(63), SITE(61694)); ({ const Value t94818[] = {get(i_45291, NM(64), SITE(61695)), z_45298}; invoke(t94817, NM(6), SITE(61696), t94818, uint32_t(2)); }); }), Value(13.0));
for (Walk t94819(listed({Value((-1.0)), Value(1.0)})); t94819.next();) { Value d_45311 = t94819.now();
{
Value A3_45312 = ({ Value t94820 = get(i_45291, NM(64), SITE(61697)); add(t94820, Value((num(d_45311) * 74.0))); });
if ((({ double t94822 = ({ Value t94821 = element(f6682(A3_45312, Value(0.0), K_45290, z_45298), 0.0); Jmax(num(t94821), num(element(f6682(add(A3_45312, Value((num(d_45311) * 152.0))), Value(0.0), K_45290, z_45298), 0.0))); }); less(Value(t94822), get(get(K_45290, NM(212), SITE(61698)), NM(0), SITE(61699)), 0); }) || ({ double t94824 = ({ Value t94823 = element(f6682(A3_45312, Value(0.0), K_45290, z_45298), 0.0); Jmin(num(t94823), num(element(f6682(add(A3_45312, Value((num(d_45311) * 152.0))), Value(0.0), K_45290, z_45298), 0.0))); }); less(Value(t94824), get(K_45290, NM(272), SITE(61700)), 1); }))) {
continue;
}
(void)({ const Value t94825 = c2_45293; invoke(t94825, NM(141), SITE(61701), nullptr, uint32_t(0)); });
{ double e_45313 = 0.0;
for (; (e_45313 <= 12.0); (e_45313 = (e_45313 + 1.0))) {
(void)({ const Value t94827 = c2_45293; ({ Arr* t94828 = array(1); spread(t94828, ({ Value t94829 = add(A3_45312, Value(((num(d_45311) * e_45313) * 12.7))); f6682(t94829, f6681(add(A3_45312, Value(((num(d_45311) * e_45313) * 12.7))), i_45291, K_45290, z_45298, deck4_45304), K_45290, z_45298); })); const Value t94828r = invoke(t94827, NM(147), SITE(61702), t94828->a, uint32_t(t94828->n)); keep(t94828); t94828r; }); });
} }
{ double e_45314 = 12.0;
for (; (e_45314 >= 0.0); (e_45314 = (e_45314 - 1.0))) {
(void)({ const Value t94831 = c2_45293; ({ Arr* t94832 = array(1); spread(t94832, ({ Value t94835 = add(A3_45312, Value(((num(d_45311) * e_45314) * 12.7))); f6682(t94835, Value((num(({ const Value t94833 = get(K_45290, NM(63), SITE(61703)); ({ const Value t94834[] = {add(A3_45312, Value(((num(d_45311) * e_45314) * 12.7))), z_45298}; invoke(t94833, NM(6), SITE(61704), t94834, uint32_t(2)); }); })) - 1.5)), K_45290, z_45298); })); const Value t94832r = invoke(t94831, NM(147), SITE(61705), t94832->a, uint32_t(t94832->n)); keep(t94832); t94832r; }); });
} }
(void)({ const Value t94836 = c2_45293; invoke(t94836, NM(146), SITE(61706), nullptr, uint32_t(0)); });
(void)({ const Value t94837 = get(T4_45292, NM(1269), SITE(61707)); set(c2_45293, NM(49), t94837, SITE(61708)); t94837; });
(void)({ const Value t94838 = c2_45293; invoke(t94838, NM(143), SITE(61709), nullptr, uint32_t(0)); });
}
}
if ((({ Value t94839 = element(f6682(vb_45303, Value(0.0), K_45290, z_45298), 0.0); less(t94839, Value((num(get(get(K_45290, NM(212), SITE(61710)), NM(0), SITE(61711))) - 20.0)), 1); }) && ({ Value t94840 = element(f6682(Value(va_45302), Value(0.0), K_45290, z_45298), 0.0); less(t94840, add(get(K_45290, NM(272), SITE(61712)), Value(20.0)), 0); }))) {
{
(void)({ const Value t94841 = c2_45293; invoke(t94841, NM(141), SITE(61713), nullptr, uint32_t(0)); });
(void)({ const Value t94842 = c2_45293; ({ Arr* t94843 = array(1); spread(t94843, f6682(Value(va_45302), deck4_45304, K_45290, z_45298)); const Value t94843r = invoke(t94842, NM(148), SITE(61714), t94843->a, uint32_t(t94843->n)); keep(t94843); t94843r; }); });
(void)({ const Value t94844 = c2_45293; ({ Arr* t94845 = array(1); spread(t94845, f6682(vb_45303, deck4_45304, K_45290, z_45298)); const Value t94845r = invoke(t94844, NM(147), SITE(61715), t94845->a, uint32_t(t94845->n)); keep(t94845); t94845r; }); });
(void)({ const Value t94846 = c2_45293; ({ Arr* t94847 = array(1); spread(t94847, f6682(vb_45303, Value((num(deck4_45304) - 1.4)), K_45290, z_45298)); const Value t94847r = invoke(t94846, NM(147), SITE(61716), t94847->a, uint32_t(t94847->n)); keep(t94847); t94847r; }); });
{ double e_45315 = 6.0;
for (; (e_45315 >= 0.0); (e_45315 = (e_45315 - 1.0))) {
{
double a2_45316 = (va_45302 + (((e_45315 + 0.5) * 150.0) / 7.0));
(void)({ const Value t94849 = c2_45293; ({ Arr* t94850 = array(1); spread(t94850, f6682(Value((a2_45316 + 8.6)), Value((num(deck4_45304) - 8.0)), K_45290, z_45298)); const Value t94850r = invoke(t94849, NM(147), SITE(61717), t94850->a, uint32_t(t94850->n)); keep(t94850); t94850r; }); });
(void)({ const Value t94851 = c2_45293; ({ Arr* t94852 = array(1); spread(t94852, f6682(Value((a2_45316 + 8.6)), Value(f6683((a2_45316 + 8.6), K_45290, z_45298)), K_45290, z_45298)); const Value t94852r = invoke(t94851, NM(147), SITE(61718), t94852->a, uint32_t(t94852->n)); keep(t94852); t94852r; }); });
(void)({ const Value t94853 = c2_45293; ({ Arr* t94854 = array(1); spread(t94854, f6682(Value((a2_45316 + 8.6)), Value((num(deck4_45304) - 8.0)), K_45290, z_45298)); const Value t94854r = invoke(t94853, NM(147), SITE(61719), t94854->a, uint32_t(t94854->n)); keep(t94854); t94854r; }); });
const Value t94855 = listOf(f6682(Value(a2_45316), Value((num(deck4_45304) - 8.0)), K_45290, z_45298)); Value x12_45318 = element(t94855, 0.0); Value y12_45319 = element(t94855, 1.0);
(void)({ const Value t94856 = c2_45293; ({ const Value t94857[] = {x12_45318, y12_45319, Value((8.6 * num(m3_45296))), Value(0.0), Value(M_PI), Value(true)}; invoke(t94856, NM(158), SITE(61720), t94857, uint32_t(6)); }); });
(void)({ const Value t94858 = c2_45293; ({ Arr* t94859 = array(1); spread(t94859, f6682(Value((a2_45316 - 8.6)), Value(f6683((a2_45316 - 8.6), K_45290, z_45298)), K_45290, z_45298)); const Value t94859r = invoke(t94858, NM(147), SITE(61721), t94859->a, uint32_t(t94859->n)); keep(t94859); t94859r; }); });
(void)({ const Value t94860 = c2_45293; ({ Arr* t94861 = array(1); spread(t94861, f6682(Value((a2_45316 - 10.7)), Value(f6683((a2_45316 - 10.0), K_45290, z_45298)), K_45290, z_45298)); const Value t94861r = invoke(t94860, NM(147), SITE(61722), t94861->a, uint32_t(t94861->n)); keep(t94861); t94861r; }); });
if (truthy(e_45315)) {
(void)({ const Value t94862 = c2_45293; ({ Arr* t94863 = array(1); spread(t94863, f6682(Value((a2_45316 - 12.8)), Value(f6683((a2_45316 - 12.0), K_45290, z_45298)), K_45290, z_45298)); const Value t94863r = invoke(t94862, NM(147), SITE(61723), t94863->a, uint32_t(t94863->n)); keep(t94863); t94863r; }); });
}
}
} }
(void)({ const Value t94864 = c2_45293; ({ Arr* t94865 = array(1); spread(t94865, f6682(Value(va_45302), Value((num(deck4_45304) - 1.4)), K_45290, z_45298)); const Value t94865r = invoke(t94864, NM(147), SITE(61724), t94865->a, uint32_t(t94865->n)); keep(t94865); t94865r; }); });
(void)({ const Value t94866 = c2_45293; invoke(t94866, NM(146), SITE(61725), nullptr, uint32_t(0)); });
(void)({ const Value t94869 = ({ const Value t94867 = T4_45292; ({ const Value t94868[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t94867, NM(206), SITE(61726), t94868, uint32_t(1)); }); }); set(c2_45293, NM(49), t94869, SITE(61727)); t94869; });
(void)({ const Value t94870 = c2_45293; invoke(t94870, NM(143), SITE(61728), nullptr, uint32_t(0)); });
(void)({ const Value t94871 = get(T4_45292, NM(204), SITE(61729)); set(c2_45293, NM(140), t94871, SITE(61730)); t94871; });
(void)({ const double t94872 = 0.7; set(c2_45293, NM(144), Value(t94872), SITE(61731)); t94872; });
(void)({ const Value t94873 = c2_45293; invoke(t94873, NM(145), SITE(61732), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94874 = c2_45293; invoke(t94874, NM(141), SITE(61733), nullptr, uint32_t(0)); });
{ double X_45321 = ({ double t94877 = (num(get(i_45291, NM(64), SITE(61734))) - 900.0); Jmax(t94877, ({ Value t94876 = get(K_45290, NM(99), SITE(61735)); (num(t94876) - ((900.0 * num(z_45298)) / 420.0)); })); });
for (; ({ double t94878 = X_45321; less(Value(t94878), add(get(i_45291, NM(64), SITE(61736)), Value(900.0)), 0); }); (void)(X_45321 = (X_45321 + 30.0))) {
{
const Value t94880 = listOf(({ double t94879 = X_45321; f6682(Value(t94879), f6681(Value(X_45321), i_45291, K_45290, z_45298, deck4_45304), K_45290, z_45298); })); Value x_45322 = element(t94880, 0.0); Value y_45323 = element(t94880, 1.0);
if ((less(x_45322, Value((num(get(get(K_45290, NM(212), SITE(61737)), NM(0), SITE(61738))) - 40.0)), 0) || less(x_45322, add(get(K_45290, NM(272), SITE(61739)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t94881 = c2_45293; ({ const Value t94882[] = {x_45322, y_45323}; invoke(t94881, NM(147), SITE(61740), t94882, uint32_t(2)); }); });
}
} }
(void)({ const Value t94886 = ({ const Value t94883[] = {({ const Value t94884 = K_45290; ({ const Value t94885[] = {get(get(K_45290, NM(154), SITE(61741)), NM(204), SITE(61742)), get(L2_45295, NM(246), SITE(61743)), get(T4_45292, NM(343), SITE(61744))}; invoke(t94884, NM(199), SITE(61745), t94885, uint32_t(3)); }); }), Value(0.5)}; call(css11_45294, undefined, t94883, uint32_t(2)); }); set(c2_45293, NM(140), t94886, SITE(61746)); t94886; });
(void)({ const double t94887 = 0.8; set(c2_45293, NM(144), Value(t94887), SITE(61747)); t94887; });
(void)({ const Value t94888 = c2_45293; invoke(t94888, NM(145), SITE(61748), nullptr, uint32_t(0)); });
{ double j_45324 = 0.0;
for (; less(Value(j_45324), n3_45301, 0); (j_45324 = (j_45324 + 1.0))) {
{
double wx_45325 = (num(X02_45299) - ((num(dir_45300) * j_45324) * 17.4)); Value a2_45326 = f6682(Value((wx_45325 - 8.3)), f6681(Value((wx_45325 - 8.3)), i_45291, K_45290, z_45298, deck4_45304), K_45290, z_45298); Value b_45327 = f6682(Value((wx_45325 + 8.3)), f6681(Value((wx_45325 + 8.3)), i_45291, K_45290, z_45298, deck4_45304), K_45290, z_45298); double q2_45328 = (1.0 - num(({ const Value t94890[] = {Value(std::fabs((wx_45325 - num(get(i_45291, NM(64), SITE(61749)))))), Value(1900.0), Value(2250.0)}; call(G.ease_28, undefined, t94890, uint32_t(3)); })));
if ((((q2_45328 <= 0.0) || ({ double t94892 = ({ Value t94891 = element(a2_45326, 0.0); Jmax(num(t94891), num(element(b_45327, 0.0))); }); less(Value(t94892), get(get(K_45290, NM(212), SITE(61750)), NM(0), SITE(61751)), 0); })) || ({ double t94894 = ({ Value t94893 = element(a2_45326, 0.0); Jmin(num(t94893), num(element(b_45327, 0.0))); }); less(Value(t94894), get(K_45290, NM(272), SITE(61752)), 1); }))) {
continue;
}
(void)({ const Value t94895 = c2_45293; invoke(t94895, NM(54), SITE(61753), nullptr, uint32_t(0)); });
(void)({ const Value t94896 = c2_45293; const Value t94898 = get(t94896, NM(163), SITE(61754)); const double t94899 = (num(t94898) * q2_45328); set(t94896, NM(163), Value(t94899), SITE(61755)); t94899; });
(void)({ const Value t94900 = c2_45293; ({ const Value t94901[] = {Value((num(({ Value t94902 = element(a2_45326, 0.0); add(t94902, element(b_45327, 0.0)); })) / 2.0)), Value((num(({ Value t94903 = element(a2_45326, 1.0); add(t94903, element(b_45327, 1.0)); })) / 2.0))}; invoke(t94900, NM(165), SITE(61756), t94901, uint32_t(2)); }); });
(void)({ const Value t94904 = c2_45293; ({ const Value t94905[] = {Value(({ double t94908 = ({ Value t94906 = element(b_45327, 1.0); (num(t94906) - num(element(a2_45326, 1.0))); }); std::atan2(t94908, ({ Value t94907 = element(b_45327, 0.0); (num(t94907) - num(element(a2_45326, 0.0))); })); }))}; invoke(t94904, NM(531), SITE(61757), t94905, uint32_t(1)); }); });
double W8_45329 = (16.6 * num(m3_45296)); double h4_45330 = (3.5 * num(m3_45296));
(void)({ const Value t94911 = ({ const Value t94909 = T4_45292; ({ const Value t94910[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t94909, NM(206), SITE(61758), t94910, uint32_t(1)); }); }); set(c2_45293, NM(49), t94911, SITE(61759)); t94911; });
(void)({ const Value t94912 = get(T4_45292, NM(204), SITE(61760)); set(c2_45293, NM(140), t94912, SITE(61761)); t94912; });
(void)({ const double t94913 = 0.7; set(c2_45293, NM(144), Value(t94913), SITE(61762)); t94913; });
(void)({ const Value t94914 = c2_45293; invoke(t94914, NM(141), SITE(61763), nullptr, uint32_t(0)); });
(void)({ const Value t94915 = c2_45293; ({ const Value t94916[] = {Value(((-W8_45329) / 2.0)), Value(((-h4_45330) - (0.4 * num(m3_45296)))), Value(W8_45329), Value(h4_45330)}; invoke(t94915, NM(235), SITE(61764), t94916, uint32_t(4)); }); });
(void)({ const Value t94917 = c2_45293; invoke(t94917, NM(143), SITE(61765), nullptr, uint32_t(0)); });
(void)({ const Value t94918 = c2_45293; invoke(t94918, NM(145), SITE(61766), nullptr, uint32_t(0)); });
(void)({ const Value t94923 = ({ const Value t94919[] = {({ const Value t94920[] = {K_45290, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t94921 = L2_45295; ({ const Value t94922[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t94921, NM(81), SITE(61767), t94922, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t94920, uint32_t(3)); })}; call(css11_45294, undefined, t94919, uint32_t(1)); }); set(c2_45293, NM(49), t94923, SITE(61768)); t94923; });
double g_45331 = Jmax(3.0, double(i32((W8_45329 / 3.2)) | i32(0.0)));
{ double e_45332 = 0.0;
for (; (e_45332 < Jmin(g_45331, 7.0)); (e_45332 = (e_45332 + 1.0))) {
(void)({ const Value t94925 = c2_45293; ({ const Value t94926[] = {Value((((-W8_45329) * 0.44) + (((e_45332 * W8_45329) * 0.88) / Jmin(g_45331, 7.0)))), Value(((-h4_45330) * 0.86)), Value((((W8_45329 * 0.88) / Jmin(g_45331, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_45330 * 0.36)))}; invoke(t94925, NM(243), SITE(61769), t94926, uint32_t(4)); }); });
} }
if (!truthy(j_45324)) {
{
(void)({ const Value t94928 = ({ const Value t94927[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L2_45295, NM(189), SITE(61770))))))}; call(css11_45294, undefined, t94927, uint32_t(2)); }); set(c2_45293, NM(49), t94928, SITE(61771)); t94928; });
(void)({ const Value t94929 = c2_45293; ({ const Value t94930[] = {Value((((num(dir_45300) * W8_45329) / 2.0) - 1.0)), Value(((-h4_45330) * 0.4)), Value(2.0), Value(1.6)}; invoke(t94929, NM(243), SITE(61772), t94930, uint32_t(4)); }); });
}
}
(void)({ const Value t94931 = c2_45293; invoke(t94931, NM(61), SITE(61773), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// high4 11848
double f6715(double u_45531, Value i_45523) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_45531)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t95475[] = {get(i_45523, NM(86), SITE(62147)), Value(4.0), Value((u_45531 * 5.0))}; call(G.noise_30, undefined, t95475, uint32_t(3)); }))) * (1.0 - (u_45531 * u_45531))));
}
// balloonup 12481
Value w6746(const Call& c) { Globals& G = *now_; (void)c;     Value K_45768 = c[0]; Value q2_45769 = c[1]; Value T4_45770 = c[2]; 
const Value t96303 = K_45768; needObject(t96303); Value c2_45771 = get(t96303, NM(110), SITE(62780)); const Value t96304 = T4_45770; needObject(t96304); Value x_45772 = get(t96304, NM(0), SITE(62781)); Value y_45773 = get(t96304, NM(33), SITE(62782)); Value m3_45774 = get(t96304, NM(200), SITE(62783)); double up6_45775 = (4.0 + (3.0 * std::sin(num(({ double t96305 = (num(get(K_45768, NM(105), SITE(62784))) * 0.05); add(Value(t96305), get(q2_45769, NM(92), SITE(62785))); }))))); double R3_45776 = (8.5 * num(m3_45774)); double Y_45777 = (num(y_45773) - ((up6_45775 + 17.0) * num(m3_45774)));
{ double e_45778 = 0.0;
for (; (e_45778 < 7.0); (e_45778 = (e_45778 + 1.0))) {
{
(void)({ const Value t96309 = ({ const Value t96307 = T4_45770; ({ const Value t96308[] = {(truthy(double(i32(e_45778) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t96307, NM(143), SITE(62786), t96308, uint32_t(1)); }); }); set(c2_45771, NM(49), t96309, SITE(62787)); t96309; });
(void)({ const Value t96310 = c2_45771; invoke(t96310, NM(141), SITE(62788), nullptr, uint32_t(0)); });
(void)({ const Value t96311 = c2_45771; ({ const Value t96312[] = {x_45772, Value(Y_45777), Value((R3_45776 * (1.0 - (e_45778 / 7.0)))), Value((R3_45776 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96311, NM(142), SITE(62789), t96312, uint32_t(7)); }); });
(void)({ const Value t96313 = c2_45771; invoke(t96313, NM(143), SITE(62790), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96314 = get(T4_45770, NM(205), SITE(62791)); set(c2_45771, NM(140), t96314, SITE(62792)); t96314; });
(void)({ const double t96315 = 0.8; set(c2_45771, NM(144), Value(t96315), SITE(62793)); t96315; });
(void)({ const Value t96316 = c2_45771; invoke(t96316, NM(141), SITE(62794), nullptr, uint32_t(0)); });
(void)({ const Value t96317 = c2_45771; ({ const Value t96318[] = {x_45772, Value(Y_45777), Value(R3_45776), Value((R3_45776 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96317, NM(142), SITE(62795), t96318, uint32_t(7)); }); });
(void)({ const Value t96319 = c2_45771; ({ const Value t96320[] = {Value((num(x_45772) - (R3_45776 * 0.5))), Value((Y_45777 + (R3_45776 * 0.94)))}; invoke(t96319, NM(148), SITE(62796), t96320, uint32_t(2)); }); });
(void)({ const Value t96321 = c2_45771; ({ const Value t96322[] = {Value((num(x_45772) - (0.8 * num(m3_45774)))), Value((num(y_45773) - ((up6_45775 + 1.4) * num(m3_45774))))}; invoke(t96321, NM(147), SITE(62797), t96322, uint32_t(2)); }); });
(void)({ const Value t96323 = c2_45771; ({ const Value t96324[] = {add(x_45772, Value((R3_45776 * 0.5))), Value((Y_45777 + (R3_45776 * 0.94)))}; invoke(t96323, NM(148), SITE(62798), t96324, uint32_t(2)); }); });
(void)({ const Value t96325 = c2_45771; ({ const Value t96326[] = {add(x_45772, Value((0.8 * num(m3_45774)))), Value((num(y_45773) - ((up6_45775 + 1.4) * num(m3_45774))))}; invoke(t96325, NM(147), SITE(62799), t96326, uint32_t(2)); }); });
(void)({ const Value t96327 = c2_45771; invoke(t96327, NM(145), SITE(62800), nullptr, uint32_t(0)); });
(void)({ const Value t96330 = ({ const Value t96328 = T4_45770; ({ const Value t96329[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t96328, NM(143), SITE(62801), t96329, uint32_t(1)); }); }); set(c2_45771, NM(49), t96330, SITE(62802)); t96330; });
(void)({ const Value t96331 = c2_45771; ({ const Value t96332[] = {Value((num(x_45772) - (0.8 * num(m3_45774)))), Value((num(y_45773) - ((up6_45775 + 1.4) * num(m3_45774)))), Value((1.6 * num(m3_45774))), Value((1.3 * num(m3_45774)))}; invoke(t96331, NM(243), SITE(62803), t96332, uint32_t(4)); }); });
for (Walk t96333(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t96333.next();) { Value e_45779 = t96333.now();
(void)({ const Value t96334 = K_45768; ({ const Value t96335[] = {add(get(q2_45769, NM(64), SITE(62804)), e_45779), get(q2_45769, NM(88), SITE(62805)), ({ Obj* t96336 = object(3); copyInto(t96336, ({ const Value t96337 = K_45768; ({ const Value t96338[] = {add(get(q2_45769, NM(92), SITE(62806)), e_45779)}; invoke(t96337, NM(330), SITE(62807), t96338, uint32_t(1)); }); })); t96336->put(NM(95), TX(949)); t96336->put(NM(96), Value((less(e_45779, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t96336}; })}; invoke(t96334, NM(107), SITE(62808), t96335, uint32_t(3)); }); });
}
return undefined;
}
// function 15655
Value w6961(const Call& c) { (void)c;   const Value K_47177 = c.fn->held_()[0]; const Value q2_47178 = c.fn->held_()[1];  Value X2_47184 = c[0]; 
return ({ const Value t100215 = get(K_47177, NM(63), SITE(65276)); ({ const Value t100216[] = {X2_47184, get(q2_47178, NM(88), SITE(65277))}; invoke(t100215, NM(6), SITE(65278), t100216, uint32_t(2)); }); });
}
// disc 16042
Value w6998(const Call& c) { (void)c;   const Value P14_47420 = c.fn->held_()[0];  Value a2_47423 = c[0]; Value b_47424 = c[1]; Value r_47425 = c[2]; Value k_47426 = c[3]; Value s2_47427 = c[4]; 
return ({ const Value t100829 = P14_47420; ({ const Value t100830[] = {a2_47423, Value(((num(b_47424) * 0.25) + 0.5)), r_47425, k_47426, s2_47427}; invoke(t100829, NM(215), SITE(65631), t100830, uint32_t(5)); }); });
}
// function 16217
Value w7013(const Call& c) { Globals& G = *now_; (void)c;   const double R3_47524 = num(c.fn->held_()[0]);  Value __47526 = c[0]; Value e_47527 = c[1]; 
double u_47528 = ((num(e_47527) * G.TAU6_273) / 10.0);
return listed({listed({Value(((-std::cos(u_47528)) * R3_47524)), Value(((R3_47524 + 0.7) - (std::sin(u_47528) * R3_47524)))}), listed({Value((std::cos(u_47528) * R3_47524)), Value(((R3_47524 + 0.7) + (std::sin(u_47528) * R3_47524)))})});
}
// path 18028
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47788 = c[0]; 
(void)({ const Value t101726 = get(q2_47788, NM(201), SITE(66170)); set(q2_47788, NM(2523), t101726, SITE(66171)); t101726; });
for (Walk t101727(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180), TX(6181), TX(6182)})); t101727.next();) { Value k_47789 = t101727.now();
if (equal(Value(kindOf(element(q2_47788, k_47789))), TX(88))) {
(void)({ const Value t101729 = (truthy(element(q2_47788, k_47789)) ? ({ const Value t101728[] = {element(q2_47788, k_47789)}; call(G.P2_589, undefined, t101728, uint32_t(1)); }) : null); put(q2_47788, k_47789, t101729); t101729; });
}
}
if (truthy(get(q2_47788, NM(511), SITE(66172)))) {
(void)({ const Value t101732 = ({ const Value t101730 = get(q2_47788, NM(511), SITE(66173)); ({ const Value t101731[] = {Value(function(w7083, "", 1, {}, 2))}; invoke(t101730, NM(41), SITE(66174), t101731, uint32_t(1)); }); }); set(q2_47788, NM(511), t101732, SITE(66175)); t101732; });
}
return q2_47788;
}
// hexOf 18420
Value w7097(const Call& c) { (void)c;     Value h4_47841 = c[0]; 
return ({ const Value t101843 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101844[] = {Value(function(w7098, "", 1, {h4_47841}, 2))}; invoke(t101843, NM(41), SITE(66232), t101844, uint32_t(1)); }); });
}
// see 18789
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47905 = c[0]; Value lane3_47906 = c[1]; 
Value T4_47907 = get(self, NM(809), SITE(66467)); Value q2_47908 = ({ Obj* t102079 = object(2); copyInto(t102079, G.DARK3_628); copyInto(t102079, get(get(self, NM(1135), SITE(66468)), NM(189), SITE(66469))); Value{t102079}; }); bool day17_47909 = !truthy(get(T4_47907, NM(2538), SITE(66470))); Value used_47910 = (truthy(lane3_47906) ? Value(1.0) : ({ const Value t102080[] = {Value(std::exp(((30.0 - num(get(T4_47907, NM(1782), SITE(66471)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t102080, uint32_t(3)); })); double p_47911 = (num((less(get(o_47905, NM(96), SITE(66473)), Value(0.0), 1) ? Value(0.95) : get(q2_47908, NM(2541), SITE(66472)))) * num(used_47910));
(void)({ const double t102081 = 0.0; set(o_47905, NM(2540), Value(t102081), SITE(66474)); t102081; });
if (less(({ const Value t102082 = self; invoke(t102082, NM(1250), SITE(66475), nullptr, uint32_t(0)); }), Value(p_47911), 1)) {
return undefined;
}
Value r_47912 = ({ const Value t102083 = self; invoke(t102083, NM(1250), SITE(66476), nullptr, uint32_t(0)); });
bool f3_47913 = less(r_47912, (day17_47909 ? Value(0.4) : get(q2_47908, NM(548), SITE(66477))), 0);
if (truthy(({ const bool t102089 = (less(r_47912, Value((1.0 - num((day17_47909 ? Value(0.8) : get(q2_47908, NM(2527), SITE(66478)))))), 1) && ({ Value t102084 = get(T4_47907, NM(105), SITE(66479)); less(t102084, get(self, NM(479), SITE(66480)), 1); })); !t102089 ? Value(t102089) : ({ const Value t102085 = self; ({ const Value t102086[] = {o_47905, ({ const Value t102087[] = {get(q2_47908, NM(2531), SITE(66481)), ({ const Value t102088 = self; invoke(t102088, NM(1250), SITE(66482), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102087, uint32_t(2)); }), (day17_47909 ? TX(6187) : TX(1406))}; invoke(t102085, NM(2527), SITE(66483), t102086, uint32_t(3)); }); }); }))) {
{
(void)({ const double t102090 = 1.0; set(o_47905, NM(2540), Value(t102090), SITE(66484)); t102090; });
(void)({ const Value t102093 = ({ Value t102092 = add(get(T4_47907, NM(105), SITE(66485)), Value(0.6)); add(t102092, Value((1.6 * num(({ const Value t102091 = self; invoke(t102091, NM(1250), SITE(66486), nullptr, uint32_t(0)); }))))); }); set(self, NM(479), t102093, SITE(66487)); t102093; });
}
} else {
(void)(f3_47913 = true);
}
if (f3_47913) {
(void)({ const double t102095 = (0.9 + (0.6 * num(({ const Value t102094 = self; invoke(t102094, NM(1250), SITE(66488), nullptr, uint32_t(0)); })))); set(o_47905, NM(190), Value(t102095), SITE(66489)); t102095; });
}
return undefined;
}
// guard 20715
Value w7298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48829 = c[0]; Value me_48830 = c[1]; 
Value T4_48831 = get(self, NM(809), SITE(68900)); Value S37_48832 = get(self, NM(575), SITE(68901));
if (({ Value t104389 = get(o_48829, NM(1616), SITE(68902)); less(t104389, get(T4_48831, NM(105), SITE(68903)), 1); })) {
return undefined;
}
Value h4_48833 = ({ const Value t104390[] = {o_48829}; call(G.halfOf_674, undefined, t104390, uint32_t(1)); }); Value a2_48834 = ({ const Value t104391 = get(T4_48831, NM(30), SITE(68904)); ({ const Value t104392[] = {get(o_48829, NM(64), SITE(68905)), ({ const Value t104393 = get(o_48829, NM(484), SITE(68906)); !t104393.none() ? t104393 : get(o_48829, NM(6), SITE(68907)); }), get(o_48829, NM(96), SITE(68908))}; invoke(t104391, NM(88), SITE(68909), t104392, uint32_t(3)); }); }); Value z_48835 = ({ const Value t104394 = S37_48832; ({ const Value t104395[] = {o_48829}; invoke(t104394, NM(88), SITE(68910), t104395, uint32_t(1)); }); }); Value e_48836 = element(({ const Value t104400 = ({ const Value t104398 = ({ const Value t104396 = S37_48832; ({ const Value t104397[] = {o_48829, Value(1.7)}; invoke(t104396, NM(959), SITE(68911), t104397, uint32_t(2)); }); }); ({ const Value t104399[] = {Value(function(w7299, "", 1, {o_48829, a2_48834, z_48835, h4_48833}, 2))}; invoke(t104398, NM(4), SITE(68912), t104399, uint32_t(1)); }); }); ({ const Value t104401[] = {Value(function(w7300, "", 2, {}, 2))}; invoke(t104400, NM(21), SITE(68913), t104401, uint32_t(1)); }); }), 0.0);
if (!truthy(e_48836)) {
return undefined;
}
if (({ Value t104402 = get(get(e_48836, NM(529), SITE(68914)), NM(2577), SITE(68915)); !equal(t104402, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t104406 = (({ double t104405 = std::fabs(({ Value t104403 = get(o_48829, NM(64), SITE(68917)); (num(t104403) - num(get(T4_48831, NM(64), SITE(68918)))); })); (t104405 < ((num(({ Value t104404 = get(o_48829, NM(11), SITE(68919)); add(t104404, get(T4_48831, NM(11), SITE(68920))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_48831, NM(105), SITE(68916)), Value(0.4))); set(o_48829, NM(2578), t104406, SITE(68921)); t104406; });
return undefined;
}
}
(void)({ const Value t104407 = add(get(T4_48831, NM(105), SITE(68922)), Value(0.2)); set(o_48829, NM(1616), t104407, SITE(68923)); t104407; });
Value B12_48837 = ({ const Value t104413 = ({ const Value t104408 = self; ({ const Value t104409[] = {o_48829}; invoke(t104408, NM(542), SITE(68924), t104409, uint32_t(1)); }); }); truthy(t104413) ? t104413 : ({ Obj* t104410 = object(3); copyInto(t104410, ({ const Value t104411 = self; ({ const Value t104412[] = {Value(0.0), Value(0.1), o_48829}; invoke(t104411, NM(1150), SITE(68925), t104412, uint32_t(3)); }); })); t104410->put(NM(1119), Value(0.0)); t104410->put(NM(65), Value(9.0)); Value{t104410}; }); }); Value r_48838 = ({ const Value t104414 = self; ({ const Value t104415[] = {o_48829, get(B12_48837, NM(1119), SITE(68926)), B12_48837, Value(2.5)}; invoke(t104414, NM(1180), SITE(68927), t104415, uint32_t(4)); }); });
if (truthy(({ const Value t104416 = r_48838; !truthy(t104416) ? t104416 : Value(!less(get(r_48838, NM(835), SITE(68928)), Value(0.0), 1)); }))) {
{
(void)({ const Value t104417 = self; ({ const Value t104418[] = {o_48829, r_48838, get(e_48836, NM(1119), SITE(68929)), (truthy(get(r_48838, NM(833), SITE(68930))) ? TX(6208) : TX(940))}; invoke(t104417, NM(2619), SITE(68931), t104418, uint32_t(4)); }); });
return undefined;
}
}
Value q2_48839 = get(e_48836, NM(529), SITE(68932)); Value m3_48840 = made(SHAPE(1265), {Value((Jmin(num(a2_48834), num(z_48835)) - num(h4_48833))), add(Value(Jmax(num(a2_48834), num(z_48835))), h4_48833), get(e_48836, NM(1120), SITE(68933))}); Value f3_48841 = ({ const Value t104423 = ({ const Value t104419 = S37_48832; ({ const Value t104420[] = {q2_48839, get(e_48836, NM(1119), SITE(68934)), m3_48840, add(get(e_48836, NM(1120), SITE(68935)), Value(1.5))}; invoke(t104419, NM(332), SITE(68936), t104420, uint32_t(4)); }); }); truthy(t104423) ? t104423 : ({ const Value t104421 = S37_48832; ({ const Value t104422[] = {q2_48839, get(e_48836, NM(1119), SITE(68937)), m3_48840, add(get(e_48836, NM(1120), SITE(68938)), Value(1.5))}; invoke(t104421, NM(13), SITE(68939), t104422, uint32_t(4)); }); }); });
if (truthy(f3_48841)) {
{
(void)({ const Value t104424 = self; ({ const Value t104425[] = {q2_48839, f3_48841, get(e_48836, NM(1119), SITE(68940)), (truthy(get(f3_48841, NM(833), SITE(68941))) ? TX(6208) : TX(6209)), Value(G.LONG_626)}; invoke(t104424, NM(2619), SITE(68942), t104425, uint32_t(5)); }); });
(void)({ const Value t104426 = get(T4_48831, NM(812), SITE(68943)); ({ const Value t104427[] = {q2_48839, get(q2_48839, NM(2577), SITE(68944)), add(get(e_48836, NM(1120), SITE(68945)), Value(0.2)), Value(true)}; invoke(t104426, NM(1935), SITE(68946), t104427, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t104428 = 0.5; set(q2_48839, NM(1846), Value(t104428), SITE(68947)); t104428; });
(void)({ const Value t104432 = (({ double t104431 = std::fabs(({ Value t104429 = get(o_48829, NM(64), SITE(68949)); (num(t104429) - num(get(T4_48831, NM(64), SITE(68950)))); })); (t104431 < ((num(({ Value t104430 = get(o_48829, NM(11), SITE(68951)); add(t104430, get(T4_48831, NM(11), SITE(68952))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_48831, NM(105), SITE(68948)), Value(0.4))); set(o_48829, NM(2578), t104432, SITE(68953)); t104432; });
}
}
return undefined;
}
// tick 21414
Value w7343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49131 = c[0]; Value s2_49132 = c[1]; Value v_49133 = c[2]; Value here3_49134 = c[3]; Value moto2_49135 = c[4]; Value flow2_49136 = c[5]; Value R3_49137 = c[6]; Value back4_49138 = c[7]; Value st4_49139 = c[8]; Value calm2_49140 = c[9]; 
(void)({ const Value t105395 = s2_49132; set(self, NM(64), t105395, SITE(70101)); t105395; });
(void)({ const Value t105396 = v_49133; set(self, NM(150), t105396, SITE(70102)); t105396; });
(void)({ const Value t105397 = dt_49131; set(self, NM(2602), t105397, SITE(70103)); t105397; });
(void)({ const Value t105398 = get(st4_49139, NM(9), SITE(70104)); set(self, NM(9), t105398, SITE(70105)); t105398; });
(void)({ const bool t105399 = equal(get(st4_49139, NM(9), SITE(70106)), Value(15.0)); set(self, NM(567), Value(t105399), SITE(70107)); t105399; });
Value w_49141 = get(self, NM(30), SITE(70108)); Value W8_49142 = get(self, NM(1180), SITE(70109)); Value u0_49143 = ({ const Value t105400 = self; ({ const Value t105401[] = {here3_49134}; invoke(t105400, NM(1870), SITE(70110), t105401, uint32_t(1)); }); }); bool idler_49144 = (!truthy(get(st4_49139, NM(833), SITE(70111))) && less(v_49133, Value(3.0), 0)); Value hold4_49145 = ({ const Value t105403 = get(here3_49134, NM(432), SITE(70112)); truthy(t105403) ? t105403 : get(({ Value t105402 = get(get(w_49141, NM(63), SITE(70113)), NM(371), SITE(70114)); element(t105402, get(here3_49134, NM(355), SITE(70115))); }), NM(396), SITE(70116)); }); double me_49146 = (num(get(self, NM(11), SITE(70117))) / 2.0); Value l_49147 = get(self, NM(168), SITE(70118));
(void)({ const Value t105404 = ((!truthy(get(st4_49139, NM(833), SITE(70119))) && ((less(get(self, NM(904), SITE(70120)), Value((-0.6)), 1) || less(get(self, NM(1441), SITE(70121)), Value(0.0), 3)) || less(v_49133, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2631), t105404, SITE(70122)); t105404; });
(void)({ const bool t105407 = (less(get(self, NM(904), SITE(70123)), Value(((std::fabs(num(v_49133)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t105405 = get(self, NM(504), SITE(70124)); ({ const Value t105406[] = {s2_49132}; invoke(t105405, NM(2634), SITE(70125), t105406, uint32_t(1)); }); }))); set(self, NM(1567), Value(t105407), SITE(70126)); t105407; });
bool inLane2_49148 = (!truthy(get(st4_49139, NM(833), SITE(70127))) && less(get(self, NM(904), SITE(70128)), Value((-0.6)), 1));
(void)({ const Value t105414 = ({ const Value t105413 = ({ Value t105409; t105409 = ({ const Value t105410 = w_49141; const Value t105411 = get(t105410, NM(2576), SITE(70129)); if (t105411.none()) goto L105408; ({ const Value t105412[] = {Value(((num(s2_49132) - num(back4_49138)) - 300.0)), add(add(s2_49132, R3_49137), Value(300.0))}; call(t105411, t105410, t105412, uint32_t(2)); }); }); L105408: t105409; }); truthy(t105413) ? t105413 : Value(array()); }); set(self, NM(2576), t105414, SITE(70130)); t105414; });
{
Value shut3_49156 = ({ Value t105416; t105416 = ({ const Value t105417 = get(w_49141, NM(63), SITE(70131)); const Value t105418 = get(t105417, NM(2579), SITE(70132)); if (t105418.none()) goto L105415; ({ const Value t105419[] = {w_49141, dt_49131, made(SHAPE(1273), {s2_49132, v_49133, get(self, NM(11), SITE(70133))}), l_49147}; call(t105418, t105417, t105419, uint32_t(4)); }); }); L105415: t105416; });
if (truthy(({ Value t105421; t105421 = ({ const Value t105422 = shut3_49156; if (t105422.none()) goto L105420; lengthOf(t105422, SITE(70134)); }); L105420: t105421; }))) {
(void)({ const Value t105424 = ({ Arr* t105423 = array(2); spread(t105423, get(self, NM(2576), SITE(70135))); spread(t105423, shut3_49156); Value{t105423}; }); set(self, NM(2576), t105424, SITE(70136)); t105424; });
}
Value red_49157 = ({ const Value t105425 = get(self, NM(26), SITE(70137)); ({ const Value t105426[] = {s2_49132, back4_49138, add(R3_49137, Value(120.0)), get(self, NM(105), SITE(70138))}; invoke(t105425, NM(2579), SITE(70139), t105426, uint32_t(4)); }); });
if (truthy(lengthOf(red_49157, SITE(70140)))) {
(void)({ const Value t105428 = ({ Arr* t105427 = array(2); spread(t105427, get(self, NM(2576), SITE(70141))); spread(t105427, red_49157); Value{t105427}; }); set(self, NM(2576), t105428, SITE(70142)); t105428; });
}
}
bool pass2_49149 = false;
for (Walk t105429(l_49147); t105429.next();) { Value o_49158 = t105429.now();
if (((((less(get(o_49158, NM(96), SITE(70143)), Value(0.0), 1) && !truthy(get(o_49158, NM(502), SITE(70144)))) && ({ Value t105430 = get(o_49158, NM(64), SITE(70145)); less(t105430, Value((num(s2_49132) - 8.0)), 1); })) && less(v_49133, add(get(o_49158, NM(150), SITE(70146)), Value(0.5)), 1)) && (({ double t105431 = (num(get(o_49158, NM(64), SITE(70147))) - num(s2_49132)); (t105431 / (num(v_49133) - num(get(o_49158, NM(150), SITE(70148))))); }) < 9.0))) {
(void)(pass2_49149 = true);
}
}
Value cross5_49150 = ({ const Value t105434 = ({ const Value t105432 = w_49141; ({ const Value t105433[] = {s2_49132}; invoke(t105432, NM(98), SITE(70149), t105433, uint32_t(1)); }); }); set(self, NM(447), t105434, SITE(70150)); t105434; }); Value N1_49151 = ({ const Value t105436 = ({ const Value t105435[] = {cross5_49150, Value(1.0)}; call(G.lanesOf_44, undefined, t105435, uint32_t(2)); }); set(self, NM(1376), t105436, SITE(70151)); t105436; }); bool multi_49152 = (Jmin(num(N1_49151), num(get(({ const Value t105437 = W8_49142; ({ const Value t105438[] = {add(add(s2_49132, Value(60.0)), Value((Jmax(0.0, num(v_49133)) * 4.0)))}; invoke(t105437, NM(6), SITE(70152), t105438, uint32_t(1)); }); }), NM(97), SITE(70153)))) > 1.0); Value near13_49153 = ({ const bool t105439 = (!truthy(get(get(self, NM(527), SITE(70154)), NM(81), SITE(70155))) && ((less(get(self, NM(904), SITE(70156)), Value(0.05), 1) && less(N1_49151, Value(2.0), 0)) || (pass2_49149 && less(N1_49151, Value(2.0), 0)))); t105439 ? Value(t105439) : get(get(self, NM(504), SITE(70157)), NM(2561), SITE(70158)); });
(void)({ moto2_49135; undefined; });
if (less(flow2_49136, Value(0.0), 1)) {
{
if (((({ Value t105442 = ({ const Value t105440 = self; invoke(t105440, NM(1250), SITE(70159), nullptr, uint32_t(0)); }); less(t105442, Value((({ double t105441 = (num(flow2_49136) / num(u0_49143)); (t105441 * Jmax(4.0, num(add(u0_49143, v_49133)))); }) * num(dt_49131))), 0); }) && !truthy(near13_49153)) && !truthy(get(get(self, NM(504), SITE(70160)), NM(2274), SITE(70161))))) {
(void)({ const Value t105443 = self; ({ const Value t105444[] = {add(s2_49132, R3_49137), Value((-1.0)), ({ const Value t105445 = w_49141; ({ const Value t105446[] = {add(s2_49132, R3_49137), Value(0.0)}; invoke(t105445, NM(6), SITE(70162), t105446, uint32_t(2)); }); }), Value(0.0), get(st4_49139, NM(1377), SITE(70163))}; invoke(t105443, NM(437), SITE(70164), t105444, uint32_t(5)); }); });
}
if (({ Value t105448 = ({ const Value t105447 = self; invoke(t105447, NM(1250), SITE(70165), nullptr, uint32_t(0)); }); less(t105448, Value((((num(flow2_49136) / num(u0_49143)) * 45.0) * num(dt_49131))), 0); })) {
{
Value who4_49159 = ({ const Value t105449 = self; ({ const Value t105450[] = {here3_49134}; invoke(t105449, NM(899), SITE(70166), t105450, uint32_t(1)); }); }); Value was_49160 = lengthOf(l_49147, SITE(70167)); bool ahead2_49161 = (less(v_49133, Value(1.0), 1) && less(({ const Value t105451 = self; invoke(t105451, NM(1250), SITE(70168), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_49162 = (ahead2_49161 ? add(s2_49132, R3_49137) : Value(((num(s2_49132) - num(back4_49138)) + 20.0))); Value p_49163 = (ahead2_49161 ? ({ const Value t105452 = w_49141; ({ const Value t105453[] = {at14_49162, Value(0.0)}; invoke(t105452, NM(6), SITE(70169), t105453, uint32_t(2)); }); }) : here3_49134);
if ((!ahead2_49161 || !truthy(lengthOf(({ const Value t105454 = w_49141; ({ const Value t105455[] = {Value((num(at14_49162) - 200.0)), add(at14_49162, Value(200.0)), TX(17)}; invoke(t105454, NM(73), SITE(70170), t105455, uint32_t(3)); }); }), SITE(70171))))) {
{
Value o_49164 = ({ const Value t105456 = self; ({ const Value t105457[] = {at14_49162, Value(1.0), p_49163, Value(0.0), get(st4_49139, NM(1377), SITE(70172)), who4_49159}; invoke(t105456, NM(437), SITE(70173), t105457, uint32_t(6)); }); });
if (truthy(o_49164)) {
{
double d_49165 = (num(get(o_49164, NM(150), SITE(70174))) - num(v_49133)); double soft9_49166 = ((d_49165 < 0.0) ? (truthy(get(get(self, NM(504), SITE(70175)), NM(2560), SITE(70176))) ? 0.0 : (14.0 * (1.0 - std::exp((d_49165 / 14.0))))) : Jmin(45.0, d_49165));
if (truthy(({ const bool t105464 = (!(ahead2_49161 == (d_49165 < 0.0)) || ({ Value t105461 = ({ const Value t105458 = self; invoke(t105458, NM(1250), SITE(70177), nullptr, uint32_t(0)); }); less(t105461, Value(({ double t105460 = ({ double t105459 = ((soft9_49166 / 45.0) * num(u0_49143)); (t105459 / Jmax(3.0, num(get(o_49164, NM(150), SITE(70178))))); }); (t105460 * (less(v_49133, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t105464 ? Value(t105464) : ({ const Value t105462 = get(self, NM(1800), SITE(70179)); ({ const Value t105463[] = {Value(ahead2_49161)}; invoke(t105462, NM(841), SITE(70180), t105463, uint32_t(1)); }); }); }))) {
(void)({ const Value t105465 = was_49160; set(l_49147, NM(7), t105465, SITE(70181)); t105465; });
} else {
if ((d_49165 > 14.0)) {
{
(void)({ const Value t105466 = was_49160; set(l_49147, NM(7), t105466, SITE(70182)); t105466; });
(void)({ const double t105467 = (num(s2_49132) - (40.0 + (d_49165 * 9.0))); set(o_49164, NM(64), Value(t105467), SITE(70183)); t105467; });
(void)({ const double t105468 = (90.0 + (d_49165 * 9.0)); set(o_49164, NM(312), Value(t105468), SITE(70184)); t105468; });
if (truthy(({ const Value t105469 = self; ({ const Value t105470[] = {o_49164}; invoke(t105469, NM(2598), SITE(70185), t105470, uint32_t(1)); }); }))) {
(void)({ const Value t105471 = l_49147; ({ const Value t105472[] = {o_49164}; invoke(t105471, NM(5), SITE(70186), t105472, uint32_t(1)); }); });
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
}
}
if (!truthy(calm2_49140)) {
(void)({ const Value t105473 = get(self, NM(504), SITE(70187)); ({ const Value t105474[] = {dt_49131, s2_49132, v_49133, here3_49134, st4_49139}; invoke(t105473, NM(376), SITE(70188), t105474, uint32_t(5)); }); });
}
{ double i_49167 = (num(lengthOf(l_49147, SITE(70189))) - 1.0);
for (; (i_49167 >= 0.0); (i_49167 = (i_49167 - 1.0))) {
{
Value o_49168 = element(l_49147, i_49167); double d_49169 = (num(get(o_49168, NM(64), SITE(70190))) - num(s2_49132));
if (truthy(get(o_49168, NM(502), SITE(70191)))) {
{
if ((std::fabs(d_49169) > 1100.0)) {
(void)({ const Value t105476 = l_49147; ({ const Value t105477[] = {Value(i_49167), Value(1.0)}; invoke(t105476, NM(292), SITE(70192), t105477, uint32_t(2)); }); });
}
continue;
}
}
if (((d_49169 > ({ Value t105479 = add(R3_49137, Value(60.0)); Jmax(num(t105479), num(({ const Value t105478 = get(o_49168, NM(312), SITE(70193)); truthy(t105478) ? t105478 : Value(0.0); }))); })) || (d_49169 < (-Jmax(num(back4_49138), num(({ const Value t105480 = get(o_49168, NM(312), SITE(70194)); truthy(t105480) ? t105480 : Value(0.0); }))))))) {
{
(void)({ const Value t105481 = l_49147; ({ const Value t105482[] = {Value(i_49167), Value(1.0)}; invoke(t105481, NM(292), SITE(70195), t105482, uint32_t(2)); }); });
if (!truthy(calm2_49140)) {
(void)({ const Value t105483 = get(self, NM(1800), SITE(70196)); ({ const Value t105484[] = {o_49168}; invoke(t105483, NM(619), SITE(70197), t105484, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_49168, NM(1984), SITE(70198))) && (std::fabs(d_49169) < G.MET_659))) {
(void)({ const bool t105485 = true; set(o_49168, NM(1984), Value(t105485), SITE(70199)); t105485; });
}
Value p_49170 = ({ const Value t105486 = W8_49142; ({ const Value t105487[] = {get(o_49168, NM(64), SITE(70200))}; invoke(t105486, NM(6), SITE(70201), t105487, uint32_t(1)); }); }); Value q2_49171 = ({ const Value t105488 = w_49141; ({ const Value t105489[] = {get(o_49168, NM(64), SITE(70202))}; invoke(t105488, NM(98), SITE(70203), t105489, uint32_t(1)); }); }); double dm_49172 = ({ Value t105490 = get(get(o_49168, NM(529), SITE(70204)), NM(200), SITE(70205)); (num(t105490) - num(get(q2_49171, NM(200), SITE(70206)))); }); Value N8_49173 = ({ const Value t105491[] = {q2_49171, get(o_49168, NM(96), SITE(70207))}; call(G.lanesOf_44, undefined, t105491, uint32_t(2)); }); bool m3_49174 = less(N8_49173, Value(1.0), 1);
if (truthy(({ const double t105492 = dm_49172; !truthy(t105492) ? Value(t105492) : Value(less(get(o_49168, NM(96), SITE(70208)), Value(0.0), 0)); }))) {
{
(void)({ const Value t105493 = o_49168; const Value t105495 = get(t105493, NM(6), SITE(70209)); const Value t105496 = add(t105495, Value(dm_49172)); set(t105493, NM(6), t105496, SITE(70210)); t105496; });
if (truthy(({ const Value t105498 = ({ const Value t105497 = get(o_49168, NM(498), SITE(70211)); !truthy(t105497) ? t105497 : Value(!truthy(get(o_49168, NM(2585), SITE(70212)))); }); !truthy(t105498) ? t105498 : Value(less(get(o_49168, NM(6), SITE(70213)), Value((-1.0)), 1)); }))) {
(void)({ const double t105499 = Jmax((-1.0), (num(get(o_49168, NM(6), SITE(70214))) - dm_49172)); set(o_49168, NM(6), Value(t105499), SITE(70215)); t105499; });
}
if (({ Value t105500 = get(o_49168, NM(484), SITE(70216)); !equal(t105500, ({ 0.0; undefined; })); })) {
(void)({ const Value t105501 = o_49168; const Value t105503 = get(t105501, NM(484), SITE(70217)); const Value t105504 = add(t105503, Value(dm_49172)); set(t105501, NM(484), t105504, SITE(70218)); t105504; });
}
}
}
(void)({ const Value t105505 = q2_49171; set(o_49168, NM(529), t105505, SITE(70219)); t105505; });
(void)({ const Value t105506 = o_49168; const Value t105508 = get(t105506, NM(1117), SITE(70220)); const Value t105509 = add(t105508, dt_49131); set(t105506, NM(1117), t105509, SITE(70221)); t105509; });
(void)({ const Value t105510 = o_49168; const Value t105512 = get(t105510, NM(2592), SITE(70222)); const Value t105513 = add(t105512, dt_49131); set(t105510, NM(2592), t105513, SITE(70223)); t105513; });
if ((({ const Value t105514 = o_49168; const Value t105516 = get(t105514, NM(2306), SITE(70224)); const double t105517 = (num(t105516) - num(dt_49131)); set(t105514, NM(2306), Value(t105517), SITE(70225)); t105517; }) <= 0.0)) {
{
(void)({ const Value t105518 = o_49168; const Value t105520 = get(t105518, NM(2306), SITE(70226)); const Value t105521 = add(t105520, Value(0.3)); set(t105518, NM(2306), t105521, SITE(70227)); t105521; });
(void)({ const Value t105524 = ({ const Value t105522 = self; ({ const Value t105523[] = {o_49168, p_49170}; invoke(t105522, NM(2570), SITE(70228), t105523, uint32_t(2)); }); }); set(o_49168, NM(2202), t105524, SITE(70229)); t105524; });
if (truthy(({ const Value t105530 = ({ const Value t105529 = ({ const Value t105528 = ({ const Value t105527 = ({ const Value t105526 = ({ const bool t105525 = less(get(o_49168, NM(1117), SITE(70230)), Value(0.2), 0); !t105525 ? Value(t105525) : get(p_49170, NM(448), SITE(70231)); }); !truthy(t105526) ? t105526 : Value(less(get(o_49168, NM(96), SITE(70232)), Value(0.0), 1)); }); !truthy(t105527) ? t105527 : Value(less(get(o_49168, NM(64), SITE(70233)), s2_49132, 0)); }); !truthy(t105528) ? t105528 : Value(!truthy(get(o_49168, NM(504), SITE(70234)))); }); !truthy(t105529) ? t105529 : Value(!truthy(get(o_49168, NM(552), SITE(70235)))); }); !truthy(t105530) ? t105530 : Value(!truthy(get(o_49168, NM(2544), SITE(70236)))); }))) {
(void)({ const double t105532 = ({ Value t105531 = get(o_49168, NM(150), SITE(70237)); Jmin(num(t105531), num(get(o_49168, NM(2202), SITE(70238)))); }); set(o_49168, NM(150), Value(t105532), SITE(70239)); t105532; });
}
(void)({ const double t105533 = G.FAR2_688; set(o_49168, NM(2572), Value(t105533), SITE(70240)); t105533; });
Value b_49199 = get(o_49168, NM(574), SITE(70241)); double far6_49200 = (({ double t105536 = ({ double t105535 = ({ Value t105534 = get(o_49168, NM(150), SITE(70242)); (num(t105534) * num(get(o_49168, NM(150), SITE(70243)))); }); (t105535 / (2.0 * num(b_49199))); }); (t105536 + (num(get(o_49168, NM(150), SITE(70244))) * 2.0)); }) + 40.0); double n3_49201 = Jmin(90.0, std::ceil((far6_49200 / G.STEP_643)));
Value best2_49202 = add(get(o_49168, NM(150), SITE(70245)), Value(9.0));
{ double k_49203 = 1.0;
for (; (k_49203 <= n3_49201); (k_49203 = (k_49203 + 1.0))) {
{
Value q3_49204 = ({ const Value t105538 = W8_49142; ({ const Value t105539[] = {Value(({ Value t105542 = add(({ Value t105541 = get(p_49170, NM(117), SITE(70246)); add(t105541, Value(({ double t105540 = k_49203; (t105540 * num(get(o_49168, NM(96), SITE(70247)))); }))); }), Value(0.5)); (num(t105542) * G.STEP_643); }))}; invoke(t105538, NM(6), SITE(70248), t105539, uint32_t(1)); }); }); Value x_49205 = ({ const Value t105543 = self; ({ const Value t105544[] = {o_49168, q3_49204}; invoke(t105543, NM(2570), SITE(70249), t105544, uint32_t(2)); }); });
if (less(x_49205, Value((num(get(o_49168, NM(2202), SITE(70250))) - 0.2)), 0)) {
{
double dist_49206 = Jmax(0.0, (({ double t105550 = ({ double t105545 = (k_49203 - 0.5); (t105545 * G.STEP_643); }); (t105550 - ({ double t105549 = ({ Value t105546 = get(o_49168, NM(64), SITE(70251)); (num(t105546) * num(get(o_49168, NM(96), SITE(70252)))); }); (t105549 - ({ double t105548 = ({ Value t105547 = add(get(p_49170, NM(117), SITE(70253)), Value(0.5)); (num(t105547) * G.STEP_643); }); (t105548 * num(get(o_49168, NM(96), SITE(70254)))); })); })); }) - 14.0)); double va_49207 = std::sqrt(({ double t105551 = (num(x_49205) * num(x_49205)); (t105551 + ((2.0 * num(b_49199)) * dist_49206)); }));
if (less(Value(va_49207), best2_49202, 0)) {
{
(void)(best2_49202 = Value(va_49207));
(void)({ const Value t105552 = x_49205; set(o_49168, NM(2572), t105552, SITE(70255)); t105552; });
(void)({ const Value t105554 = ({ Value t105553 = get(o_49168, NM(64), SITE(70256)); add(t105553, Value((num(get(o_49168, NM(96), SITE(70257))) * dist_49206))); }); set(o_49168, NM(2573), t105554, SITE(70258)); t105554; });
}
}
}
}
}
} }
{
Value E2_49208 = N8_49173;
if (m3_49174) {
for (Walk t105555(listed({Value(60.0), Value((150.0 + (num(get(o_49168, NM(150), SITE(70259))) * 2.0))), Value((170.0 + (num(get(o_49168, NM(150), SITE(70260))) * 7.0)))})); t105555.next();) { Value a3_49209 = t105555.now();
{
Value c2_49210 = ({ const Value t105556 = W8_49142; ({ const Value t105557[] = {({ Value t105558 = get(o_49168, NM(64), SITE(70261)); add(t105558, Value((num(get(o_49168, NM(96), SITE(70262))) * num(a3_49209)))); })}; invoke(t105556, NM(6), SITE(70263), t105557, uint32_t(1)); }); });
(void)(E2_49208 = Value(({ Value t105559 = E2_49208; Jmin(num(t105559), num((less(get(o_49168, NM(96), SITE(70266)), Value(0.0), 1) ? get(c2_49210, NM(97), SITE(70264)) : get(c2_49210, NM(1786), SITE(70265))))); })));
}
}
}
(void)({ const double t105560 = (num(E2_49208) - 1.0); set(o_49168, NM(1252), Value(t105560), SITE(70267)); t105560; });
(void)({ const bool t105561 = less(E2_49208, N8_49173, 0); set(o_49168, NM(483), Value(t105561), SITE(70268)); t105561; });
}
}
}
Value want2_49175 = get(o_49168, NM(2202), SITE(70269));
Value A3_49176 = ({ const Value t105562 = self; ({ const Value t105563[] = {o_49168, get(o_49168, NM(6), SITE(70270)), G.F1_690}; invoke(t105562, NM(70), SITE(70271), t105563, uint32_t(3)); }); });
Value lead_49177 = get(A3_49176, NM(336), SITE(70272)); Value lv_49178 = get(A3_49176, NM(2630), SITE(70273)); Value whoLead_49179 = get(A3_49176, NM(889), SITE(70274));
if ((std::fabs(({ Value t105564 = get(o_49168, NM(484), SITE(70275)); (num(t105564) - num(get(o_49168, NM(6), SITE(70276)))); })) > 0.3)) {
{
Value B12_49211 = ({ const Value t105565 = self; ({ const Value t105566[] = {o_49168, get(o_49168, NM(484), SITE(70277)), G.F2_691}; invoke(t105565, NM(70), SITE(70278), t105566, uint32_t(3)); }); });
if (({ Value t105567 = get(B12_49211, NM(336), SITE(70279)); less(t105567, lead_49177, 0); })) {
{
(void)(lead_49177 = get(B12_49211, NM(336), SITE(70280)));
(void)(lv_49178 = get(B12_49211, NM(2630), SITE(70281)));
(void)(whoLead_49179 = get(B12_49211, NM(889), SITE(70282)));
}
}
}
}
if (truthy(get(o_49168, NM(483), SITE(70283)))) {
{
Value B12_49212 = ({ const Value t105568 = self; ({ const Value t105569[] = {o_49168, ({ const Value t105570 = self; ({ const Value t105571[] = {o_49168, Value((({ Value t105573 = get(o_49168, NM(498), SITE(70286)); less(t105573, get(o_49168, NM(1252), SITE(70287)), 1); }) ? (num(get(o_49168, NM(498), SITE(70284))) - 1.0) : ({ double t105572 = (num(N8_49173) - 1.0); Jmin(t105572, num(add(get(o_49168, NM(498), SITE(70285)), Value(1.0)))); }))), q2_49171}; invoke(t105570, NM(426), SITE(70288), t105571, uint32_t(3)); }); }), G.F2_691}; invoke(t105568, NM(70), SITE(70289), t105569, uint32_t(3)); }); });
if (({ Value t105574 = get(B12_49212, NM(336), SITE(70290)); less(t105574, lead_49177, 0); })) {
{
(void)(lead_49177 = Value(Jmax(1.0, num(get(B12_49212, NM(336), SITE(70291))))));
(void)(lv_49178 = get(B12_49212, NM(2630), SITE(70292)));
}
}
}
}
bool odd3_49180 = (!truthy(get(st4_49139, NM(833), SITE(70293))) && (less(v_49133, Value((-0.3)), 0) || (less(v_49133, Value(0.4), 0) && inLane2_49148))); double gap3_49181 = (({ double t105575 = (num(s2_49132) - num(get(o_49168, NM(64), SITE(70294)))); (t105575 - (num(get(o_49168, NM(11), SITE(70295))) / 2.0)); }) - me_49146);
if ((((odd3_49180 && less(get(o_49168, NM(96), SITE(70296)), Value(0.0), 1)) && (gap3_49181 > ((-num(get(o_49168, NM(11), SITE(70297)))) - 6.0))) && (gap3_49181 < (95.0 - (Jmin(0.0, num(v_49133)) * 4.0))))) {
(void)(want2_49175 = Value(Jmin(num(want2_49175), (7.0 + (Jmax(0.0, (gap3_49181 + (Jmin(0.0, num(v_49133)) * 3.0))) * 0.22)))));
} else {
if ((((((idler_49144 && !truthy(get(here3_49134, NM(79), SITE(70298)))) && less(get(o_49168, NM(96), SITE(70299)), Value(0.0), 1)) && (gap3_49181 > (-num(get(o_49168, NM(11), SITE(70300)))))) && (gap3_49181 < 130.0)) && !truthy(get(o_49168, NM(552), SITE(70301))))) {
(void)(want2_49175 = Value((num(want2_49175) * 0.8)));
}
}
if ((((((idler_49144 && !truthy(calm2_49140)) && ((gap3_49181 * num(get(o_49168, NM(96), SITE(70302)))) > 0.0)) && ({ Value t105576 = get(o_49168, NM(2540), SITE(70303)); equal(t105576, ({ 0.0; undefined; })); })) && !truthy(get(o_49168, NM(552), SITE(70304)))) && less(Value(std::fabs(d_49169)), ({ const Value t105578 = o_49168; Value t105577 = get(t105578, NM(2637), SITE(70305)); if (!truthy(t105577)) { t105577 = Value(({ double t105581 = Jmax(9.0, ({ Value t105580 = get(o_49168, NM(150), SITE(70307)); (num(t105580) * (0.45 + (1.5 * num(({ const Value t105579 = self; invoke(t105579, NM(1250), SITE(70308), nullptr, uint32_t(0)); }))))); })); (t105581 + (num(get(o_49168, NM(11), SITE(70309))) / 2.0)); })); set(t105578, NM(2637), t105577, SITE(70306)); } t105577; }), 0))) {
(void)({ const Value t105582 = get(self, NM(1316), SITE(70310)); ({ const Value t105583[] = {o_49168, Value(odd3_49180), Value(less(v_49133, Value((-0.3)), 0)), get(here3_49134, NM(79), SITE(70311))}; invoke(t105582, NM(2540), SITE(70312), t105583, uint32_t(4)); }); });
}
if (((((((odd3_49180 && less(get(o_49168, NM(96), SITE(70313)), Value(0.0), 1)) && less(get(o_49168, NM(150), SITE(70314)), Value(0.6), 0)) && (gap3_49181 > (-1.0))) && (gap3_49181 < 12.0)) && ({ Value t105584 = get(o_49168, NM(2540), SITE(70315)); !equal(t105584, ({ 0.0; undefined; })); })) && (({ const double t105589 = (num(({ const Value t105588 = get(o_49168, NM(835), SITE(70316)); !t105588.none() ? t105588 : Value((truthy(({ const Value t105587 = get(self, NM(2538), SITE(70319)); truthy(t105587) ? t105587 : get(self, NM(2029), SITE(70320)); })) ? (3.0 + (8.0 * num(({ const Value t105585 = self; invoke(t105585, NM(1250), SITE(70317), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t105586 = self; invoke(t105586, NM(1250), SITE(70318), nullptr, uint32_t(0)); })))))); })) - num(dt_49131)); set(o_49168, NM(835), Value(t105589), SITE(70321)); t105589; }) < 0.0))) {
{
(void)({ const Value t105590 = ({ 0.0; undefined; }); set(o_49168, NM(835), t105590, SITE(70322)); t105590; });
(void)({ const Value t105591 = ({ 0.0; undefined; }); set(o_49168, NM(2540), t105591, SITE(70323)); t105591; });
}
}
if ((((((((equal(whoLead_49179, self) && inLane2_49148) && less(get(self, NM(904), SITE(70324)), Value(0.7), 1)) && less(v_49133, Value(20.0), 1)) && ({ Value t105592 = want2_49175; less(t105592, add(v_49133, Value(3.0)), 1); })) && less(lead_49177, Value(45.0), 0)) && !truthy(get(o_49168, NM(552), SITE(70325)))) && !truthy(get(o_49168, NM(567), SITE(70326))))) {
{
(void)({ const Value t105594 = add(({ const Value t105593 = get(o_49168, NM(1426), SITE(70327)); truthy(t105593) ? t105593 : Value(0.0); }), dt_49131); set(o_49168, NM(1426), t105594, SITE(70328)); t105594; });
if ((less(get(o_49168, NM(1426), SITE(70329)), Value(5.0), 1) && !less(get(o_49168, NM(1891), SITE(70330)), Value(1.0), 1))) {
{
(void)({ const Value t105596 = add(({ const Value t105595 = get(o_49168, NM(1891), SITE(70331)); truthy(t105595) ? t105595 : Value(0.0); }), Value(1.0)); set(o_49168, NM(1891), t105596, SITE(70332)); t105596; });
(void)({ const double t105597 = (-22.0); set(o_49168, NM(1426), Value(t105597), SITE(70333)); t105597; });
(void)({ const double t105598 = 0.42; set(o_49168, NM(190), Value(t105598), SITE(70334)); t105598; });
}
}
}
} else {
if (less(get(o_49168, NM(1426), SITE(70335)), Value(0.0), 1)) {
(void)({ const double t105599 = 0.0; set(o_49168, NM(1426), Value(t105599), SITE(70336)); t105599; });
}
}
if (less(get(o_49168, NM(526), SITE(70337)), Value(0.0), 1)) {
(void)({ const Value t105600 = o_49168; const Value t105602 = get(t105600, NM(526), SITE(70338)); const double t105603 = (num(t105602) - num(dt_49131)); set(t105600, NM(526), Value(t105603), SITE(70339)); t105603; });
}
if (less(get(o_49168, NM(2545), SITE(70340)), Value(0.0), 1)) {
{
(void)({ const Value t105604 = o_49168; const Value t105606 = get(t105604, NM(2545), SITE(70341)); const double t105607 = (num(t105606) - num(dt_49131)); set(t105604, NM(2545), Value(t105607), SITE(70342)); t105607; });
if ((!m3_49174 || equal(get(o_49168, NM(498), SITE(70343)), Value(0.0)))) {
(void)(want2_49175 = Value((num(want2_49175) * 0.88)));
}
}
}
if (less(get(o_49168, NM(2130), SITE(70344)), Value(0.0), 1)) {
(void)({ const Value t105608 = o_49168; const Value t105610 = get(t105608, NM(2130), SITE(70345)); const double t105611 = (num(t105610) - num(dt_49131)); set(t105608, NM(2130), Value(t105611), SITE(70346)); t105611; });
}
if (({ Value t105612 = get(o_49168, NM(2583), SITE(70347)); !equal(t105612, ({ 0.0; undefined; })); })) {
(void)(want2_49175 = get(o_49168, NM(2583), SITE(70348)));
} else {
if (truthy(get(o_49168, NM(5), SITE(70349)))) {
(void)(want2_49175 = Value(Jmax(1.0, ({ Value t105615 = (truthy(get(p_49170, NM(448), SITE(70356))) ? Value(({ Value t105614 = want2_49175; Jmax(num(t105614), ({ double t105613 = (num(get(p_49170, NM(448), SITE(70350))) / 3.6); (t105613 * num(element((truthy(get(o_49168, NM(567), SITE(70355))) ? get(get(self, NM(809), SITE(70351)), NM(567), SITE(70352)) : get(get(self, NM(809), SITE(70353)), NM(459), SITE(70354))), 2.0))); })); })) : add(want2_49175, Value(6.0))); Value t105616 = get(o_49168, NM(570), SITE(70357)); Jmin(Jmin(num(t105615), num(t105616)), num(add(v_49133, get(o_49168, NM(5), SITE(70358))))); }))));
}
}
{
Value c2_49213 = get(get(self, NM(504), SITE(70359)), NM(2559), SITE(70360)); Value i2_49214 = (truthy(c2_49213) ? ({ const Value t105617 = get(c2_49213, NM(168), SITE(70361)); ({ const Value t105618[] = {o_49168}; invoke(t105617, NM(334), SITE(70362), t105618, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_49214, Value(0.0), 1)) {
{
Value q3_49215 = ({ Value t105619 = get(c2_49213, NM(168), SITE(70363)); element(t105619, (num(i2_49214) - 1.0)); }); double g_49216 = ({ double t105623 = ({ double t105621 = ({ Value t105620 = get(q3_49215, NM(64), SITE(70364)); (num(t105620) - num(get(o_49168, NM(64), SITE(70365)))); }); (t105621 * num(get(o_49168, NM(96), SITE(70366)))); }); (t105623 - (num(({ Value t105622 = get(q3_49215, NM(11), SITE(70367)); add(t105622, get(o_49168, NM(11), SITE(70368))); })) / 2.0)); });
(void)(want2_49175 = Value(({ Value t105624 = want2_49175; Jmin(num(t105624), Jmax(0.0, num(add(get(q3_49215, NM(150), SITE(70369)), Value(((g_49216 - 9.0) * 0.5)))))); })));
}
}
}
double full_49182 = ({ Value t105628 = ({ const Value t105625[] = {o_49168}; call(G.drive_642, undefined, t105625, uint32_t(1)); }); (num(t105628) - ({ double t105627 = ({ double t105626 = G.G2_687; (t105626 * num(get(p_49170, NM(370), SITE(70370)))); }); (t105627 * num(get(o_49168, NM(96), SITE(70371)))); })); }); Value soft9_49183 = (truthy(get(o_49168, NM(2566), SITE(70373))) ? Value(0.95) : get(o_49168, NM(573), SITE(70372)));
Value a2_49184 = Value((({ Value t105635 = get(o_49168, NM(150), SITE(70379)); less(t105635, want2_49175, 0); }) ? ({ double t105632 = ({ Value t105631 = ({ const Value t105629 = get(o_49168, NM(2566), SITE(70374)); truthy(t105629) ? t105629 : get(o_49168, NM(572), SITE(70375)); }); (num(t105631) * (1.0 - Jpow(({ Value t105630 = get(o_49168, NM(150), SITE(70376)); (num(t105630) / Jmax(2.0, num(want2_49175))); }), 4.0))); }); Jmin(t105632, ((full_49182 > 0.0) ? (num(soft9_49183) * full_49182) : full_49182)); }) : (-({ double t105634 = (num(get(o_49168, NM(574), SITE(70377))) * 1.6); Jmin(t105634, (({ Value t105633 = get(o_49168, NM(150), SITE(70378)); (num(t105633) - num(want2_49175)); }) * 0.9)); }))));
if ((({ Value t105636 = get(o_49168, NM(150), SITE(70380)); less(t105636, want2_49175, 3); }) && less(Value(full_49182), a2_49184, 0))) {
(void)(a2_49184 = Value(full_49182));
}
if (({ Value t105637 = get(o_49168, NM(2572), SITE(70381)); less(t105637, Value(G.FAR2_688), 0); })) {
{
double x_49217 = ({ double t105639 = ({ Value t105638 = get(o_49168, NM(2573), SITE(70382)); (num(t105638) - num(get(o_49168, NM(64), SITE(70383)))); }); (t105639 * num(get(o_49168, NM(96), SITE(70384)))); }); double va_49218 = std::sqrt(({ double t105641 = ({ Value t105640 = get(o_49168, NM(2572), SITE(70385)); (num(t105640) * num(get(o_49168, NM(2572), SITE(70386)))); }); (t105641 + ((2.0 * num(get(o_49168, NM(574), SITE(70387)))) * Jmax(0.0, x_49217))); }));
if (less(Value(va_49218), add(want2_49175, Value(4.0)), 0)) {
(void)(a2_49184 = Value(({ Value t105644 = a2_49184; Jmin(num(t105644), num(({ const Value t105642[] = {Value(({ double t105643 = ((x_49217 > 0.0) ? (-num(get(o_49168, NM(574), SITE(70388)))) : 0.0); (t105643 + ((va_49218 - num(get(o_49168, NM(150), SITE(70389)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_25, undefined, t105642, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t105645 = false; set(o_49168, NM(1429), Value(t105645), SITE(70390)); t105645; });
double bar3_49185 = 99.0;
for (Walk t105646(get(self, NM(2576), SITE(70391))); t105646.next();) { Value h4_49219 = t105646.now();
if (truthy(({ const Value t105651 = (less(get(o_49168, NM(96), SITE(70394)), Value(0.0), 1) ? get(h4_49219, NM(85), SITE(70392)) : get(h4_49219, NM(1573), SITE(70393))); !truthy(t105651) ? t105651 : Value(!truthy(({ Value t105648; t105648 = ({ const Value t105649 = get(h4_49219, NM(450), SITE(70395)); if (t105649.none()) goto L105647; ({ const Value t105650[] = {o_49168}; invoke(t105649, NM(10), SITE(70396), t105650, uint32_t(1)); }); }); L105647: t105648; }))); }))) {
{
double x_49220 = ({ double t105655 = ({ double t105654 = ({ double t105653 = ({ Value t105652 = get(h4_49219, NM(64), SITE(70397)); (num(t105652) - num(get(o_49168, NM(64), SITE(70398)))); }); (t105653 * num(get(o_49168, NM(96), SITE(70399)))); }); (t105654 - num(get(h4_49219, NM(321), SITE(70400)))); }); (t105655 - (num(get(o_49168, NM(11), SITE(70401))) / 2.0)); });
if (((x_49220 > 1.0) && (x_49220 < 250.0))) {
{
(void)(bar3_49185 = Jmin(bar3_49185, x_49220));
double b_49221 = 1.5; double va_49222 = std::sqrt(((2.0 * b_49221) * Jmax(0.0, (x_49220 - 8.0))));
(void)({ const bool t105656 = true; set(o_49168, NM(1429), Value(t105656), SITE(70402)); t105656; });
if (less(Value(va_49222), add(get(o_49168, NM(150), SITE(70403)), Value(5.0)), 0)) {
(void)(a2_49184 = Value(({ Value t105659 = a2_49184; Jmin(num(t105659), num(({ const Value t105657[] = {Value(({ double t105658 = ((x_49220 > 8.0) ? ((-b_49221) * (less(get(o_49168, NM(150), SITE(70404)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t105658 + ((va_49222 - num(get(o_49168, NM(150), SITE(70405)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_25, undefined, t105657, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t105660 = get(o_49168, NM(317), SITE(70406)); less(t105660, get(self, NM(105), SITE(70407)), 1); })) {
(void)(a2_49184 = Value(({ Value t105663 = a2_49184; Jmin(num(t105663), (less(get(o_49168, NM(150), SITE(70411)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t105662 = ({ Value t105661 = get(o_49168, NM(150), SITE(70408)); (num(t105661) * num(get(o_49168, NM(150), SITE(70409)))); }); (t105662 / (2.0 * Jmax(0.4, (((std::fabs(d_49169) - me_49146) - (num(get(o_49168, NM(11), SITE(70410))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_49168, NM(1846), SITE(70412)), Value(0.0), 1)) {
{
(void)({ const Value t105664 = o_49168; const Value t105666 = get(t105664, NM(1846), SITE(70413)); const double t105667 = (num(t105666) - num(dt_49131)); set(t105664, NM(1846), Value(t105667), SITE(70414)); t105667; });
(void)(a2_49184 = Value(({ Value t105669 = a2_49184; Jmin(num(t105669), (truthy(({ const Value t105668 = get(o_49168, NM(498), SITE(70415)); !truthy(t105668) ? t105668 : get(o_49168, NM(2585), SITE(70416)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t105670 = get(o_49168, NM(2441), SITE(70417)); !equal(t105670, ({ 0.0; undefined; })); })) {
(void)(a2_49184 = ({ const Value t105671[] = {get(o_49168, NM(2441), SITE(70418)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_49182)))}; call(G.clamp_25, undefined, t105671, uint32_t(3)); }));
}
double safe2_49186 = ({ double t105679 = (3.0 + (({ Value t105672 = get(o_49168, NM(150), SITE(70419)); (num(t105672) * num(get(o_49168, NM(275), SITE(70420)))); }) * 0.75)); (t105679 + (({ Value t105678 = get(o_49168, NM(150), SITE(70426)); less(t105678, lv_49178, 1); }) ? ({ double t105675 = ({ Value t105674 = get(o_49168, NM(150), SITE(70421)); (num(t105674) * ({ Value t105673 = get(o_49168, NM(150), SITE(70422)); (num(t105673) - num(lv_49178)); })); }); (t105675 / (truthy(get(o_49168, NM(2566), SITE(70423))) ? 9.0 : 6.0)); }) : (({ Value t105677 = get(o_49168, NM(150), SITE(70424)); (num(t105677) * ({ Value t105676 = get(o_49168, NM(150), SITE(70425)); (num(t105676) - num(lv_49178)); })); }) / 7.0))); });
if ((less(lead_49177, Value((safe2_49186 * 2.2)), 0) && (safe2_49186 > 0.0))) {
(void)(a2_49184 = Value(({ Value t105680 = a2_49184; (num(t105680) - (2.2 * Jpow((safe2_49186 / Jmax(1.5, num(lead_49177))), 2.0))); })));
}
if (((((((((((((less(get(o_49168, NM(96), SITE(70427)), Value(0.0), 1) && !truthy(get(o_49168, NM(1429), SITE(70428)))) && inLane2_49148) && less(s2_49132, get(o_49168, NM(64), SITE(70429)), 0)) && !odd3_49180) && (std::fabs(({ Value t105681 = get(self, NM(904), SITE(70430)); (num(t105681) - num(get(o_49168, NM(6), SITE(70431)))); })) < 0.5)) && less(v_49133, add(get(o_49168, NM(150), SITE(70432)), Value(0.2)), 1)) && ((num(v_49133) - num(get(o_49168, NM(150), SITE(70433)))) < 12.0)) && !truthy(get(o_49168, NM(2565), SITE(70434)))) && less(lead_49177, Value((safe2_49186 * 0.9)), 1)) && ({ Value t105682 = get(o_49168, NM(2572), SITE(70435)); less(t105682, Value(G.FAR2_688), 3); })) && ({ Value t105683 = get(o_49168, NM(150), SITE(70436)); less(t105683, add(get(o_49168, NM(2202), SITE(70437)), Value(3.0)), 0); })) && (!truthy(get(p_49170, NM(448), SITE(70438))) || ({ Value t105686 = get(o_49168, NM(150), SITE(70439)); less(t105686, Value(({ double t105685 = (num(get(p_49170, NM(448), SITE(70440))) / 3.6); (t105685 * num(({ Value t105684 = get(get(self, NM(809), SITE(70441)), NM(459), SITE(70442)); element(t105684, (truthy(get(o_49168, NM(567), SITE(70443))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_49223 = ({ double t105688 = Jpow((num(v_49133) - num(get(o_49168, NM(150), SITE(70444)))), 2.0); (t105688 / (2.0 * Jmax(0.6, (({ double t105687 = ((-gap3_49181) - num(get(o_49168, NM(11), SITE(70445)))); (t105687 - num(get(self, NM(11), SITE(70446)))); }) - 1.0)))); });
if ((b_49223 > 0.8)) {
(void)(a2_49184 = Value(Jmax(num(a2_49184), Jmin(5.0, (b_49223 * 1.3)))));
}
}
}
if (truthy(get(o_49168, NM(908), SITE(70447)))) {
(void)(a2_49184 = Value(Jmin(num(a2_49184), (-3.0))));
}
(void)(a2_49184 = ({ const Value t105689[] = {a2_49184, Value((truthy(({ const Value t105693 = get(o_49168, NM(483), SITE(70451)); !truthy(t105693) ? t105693 : Value(less(lead_49177, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_49168, NM(567), SITE(70448))) && ({ Value t105690 = get(o_49168, NM(150), SITE(70449)); less(t105690, lv_49178, 1); })) && ({ Value t105692 = lead_49177; less(t105692, Value((4.0 + (Jpow(({ Value t105691 = get(o_49168, NM(150), SITE(70450)); (num(t105691) - num(lv_49178)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_25, undefined, t105689, uint32_t(3)); }));
(void)({ const Value t105694 = a2_49184; set(o_49168, NM(75), t105694, SITE(70452)); t105694; });
Value v0_49187 = get(o_49168, NM(150), SITE(70453));
(void)({ const double t105696 = Jmax(0.0, num(({ Value t105695 = get(o_49168, NM(150), SITE(70454)); add(t105695, Value((num(a2_49184) * num(dt_49131)))); }))); set(o_49168, NM(150), Value(t105696), SITE(70455)); t105696; });
if (truthy(({ const Value t105704 = ({ const Value t105703 = ({ const Value t105702 = ({ const Value t105699 = ({ const bool t105698 = ({ Value t105697 = get(o_49168, NM(1935), SITE(70456)); !equal(t105697, ({ 0.0; undefined; })); }); !t105698 ? Value(t105698) : get(o_49168, NM(45), SITE(70457)); }); !truthy(t105699) ? t105699 : Value(less(get(o_49168, NM(150), SITE(70458)), Value(0.7), 0)); }); !truthy(t105702) ? t105702 : Value((std::fabs(({ Value t105701 = get(o_49168, NM(1935), SITE(70459)); (num(t105701) - num((less(get(o_49168, NM(96), SITE(70463)), Value(0.0), 1) ? get(o_49168, NM(6), SITE(70460)) : ({ Value t105700 = get(o_49168, NM(6), SITE(70461)); add(t105700, get(q2_49171, NM(200), SITE(70462))); })))); })) > 0.06)); }); !truthy(t105703) ? t105703 : Value(less(lead_49177, Value(2.2), 1)); }); !truthy(t105704) ? t105704 : Value((bar3_49185 > 6.0)); }))) {
(void)({ const double t105706 = ({ Value t105705 = get(o_49168, NM(150), SITE(70464)); Jmax(num(t105705), Jmin(0.7, num(add(v0_49187, Value((1.5 * num(dt_49131))))))); }); set(o_49168, NM(150), Value(t105706), SITE(70465)); t105706; });
}
if (truthy(({ const bool t105710 = ({ Value t105707 = a2_49184; less(t105707, Value((truthy(get(o_49168, NM(567), SITE(70466))) ? (-0.6) : (-0.8))), 0); }); t105710 ? Value(t105710) : ({ const bool t105709 = less(get(o_49168, NM(150), SITE(70467)), Value(0.4), 0); !t105709 ? Value(t105709) : ({ const bool t105708 = less(lead_49177, Value(9.0), 0); t105708 ? Value(t105708) : get(o_49168, NM(1429), SITE(70468)); }); }); }))) {
{
(void)({ const Value t105712 = (less(get(o_49168, NM(150), SITE(70469)), Value(0.4), 0) ? Value(0.5) : ({ const Value t105711[] = {Value((0.35 + (((-num(a2_49184)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t105711, uint32_t(3)); })); set(o_49168, NM(515), t105712, SITE(70470)); t105712; });
(void)({ const double t105713 = 0.35; set(o_49168, NM(479), Value(t105713), SITE(70471)); t105713; });
}
} else {
if ((({ const Value t105714 = o_49168; const Value t105716 = get(t105714, NM(479), SITE(70472)); const double t105717 = (num(t105716) - num(dt_49131)); set(t105714, NM(479), Value(t105717), SITE(70473)); t105717; }) <= 0.0)) {
(void)({ const double t105718 = 0.0; set(o_49168, NM(515), Value(t105718), SITE(70474)); t105718; });
}
}
double ds_49188 = (({ Value t105719 = get(o_49168, NM(150), SITE(70475)); (num(t105719) * num(get(o_49168, NM(96), SITE(70476)))); }) * num(dt_49131));
if (equal(whoLead_49179, self)) {
{
if ((((gap3_49181 < 0.6) && (gap3_49181 > (-3.0))) && ({ double t105723 = std::fabs(({ double t105720 = Jmax(0.0, num(get(self, NM(904), SITE(70477)))); (t105720 - num(get(o_49168, NM(6), SITE(70478)))); })); (t105723 < Jmin(0.47, num(({ const Value t105721 = self; ({ const Value t105722[] = {o_49168}; invoke(t105721, NM(161), SITE(70479), t105722, uint32_t(1)); }); })))); }))) {
(void)(ds_49188 = ({ double t105724 = ds_49188; Jmin(t105724, Jmax((gap3_49181 - 0.6), ((num(v_49133) - 2.5) * num(dt_49131)))); }));
}
}
} else {
if ((((less(lead_49177, Value(0.8), 0) && less(lead_49177, Value((-2.5)), 1)) && !truthy(get(o_49168, NM(483), SITE(70480)))) && (std::fabs(({ Value t105725 = get(whoLead_49179, NM(6), SITE(70481)); (num(t105725) - num(get(o_49168, NM(6), SITE(70482)))); })) < 0.5))) {
{
double m__49224 = Jmax(0.0, ({ double t105726 = (num(lv_49178) * num(dt_49131)); (t105726 + ((num(lead_49177) - 0.8) * 0.2)); }));
if ((std::fabs(ds_49188) > m__49224)) {
{
(void)(ds_49188 = (m__49224 * num(get(o_49168, NM(96), SITE(70483)))));
(void)({ const double t105730 = ({ Value t105729 = get(o_49168, NM(150), SITE(70484)); Jmin(num(t105729), ({ Value t105728 = lv_49178; Jmax(num(t105728), ({ Value t105727 = get(o_49168, NM(150), SITE(70485)); (num(t105727) - (9.0 * num(dt_49131))); })); })); }); set(o_49168, NM(150), Value(t105730), SITE(70486)); t105730; });
}
}
}
}
}
if (((less(v_49133, Value((-0.3)), 0) && less(get(o_49168, NM(96), SITE(70487)), Value(0.0), 1)) && less(s2_49132, get(o_49168, NM(64), SITE(70488)), 1))) {
{
double g_49225 = ({ double t105732 = (num(s2_49132) - num(get(o_49168, NM(64), SITE(70489)))); (t105732 - (num(({ Value t105731 = get(o_49168, NM(11), SITE(70490)); add(t105731, get(self, NM(11), SITE(70491))); })) / 2.0)); });
double to2_49226 = ((((g_49225 < 1.2) && (g_49225 > (-3.5))) && ({ double t105738 = std::fabs(({ Value t105736 = get(self, NM(904), SITE(70492)); (num(t105736) - num(get(o_49168, NM(6), SITE(70493)))); })); (t105738 < (({ Value t105737 = get(o_49168, NM(2577), SITE(70494)); equal(t105737, ({ 0.0; undefined; })); }) ? 0.55 : 0.3)); })) ? ({ double t105735 = ({ Value t105734 = ({ const Value t105733[] = {Value(((g_49225 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp_25, undefined, t105733, uint32_t(3)); }); (num(t105734) * Jmax((-num(v_49133)), 1.0)); }); (t105735 + ((g_49225 < 0.3) ? (num(v_49133) * 0.25) : 0.0)); }) : 0.0);
for (Walk t105739(l_49147); t105739.next();) { Value e_49227 = t105739.now();
if ((((((!equal(e_49227, o_49168) && less(get(e_49227, NM(96), SITE(70495)), Value(0.0), 1)) && !truthy(get(e_49227, NM(502), SITE(70496)))) && less(get(e_49227, NM(2622), SITE(70497)), Value(0.0), 0)) && (({ Value t105740 = get(e_49227, NM(64), SITE(70498)); less(t105740, get(o_49168, NM(64), SITE(70499)), 1); }) || (({ Value t105741 = get(e_49227, NM(64), SITE(70500)); equal(t105741, get(o_49168, NM(64), SITE(70501))); }) && ({ Value t105742 = get(e_49227, NM(1), SITE(70502)); less(t105742, get(o_49168, NM(1), SITE(70503)), 0); })))) && (std::fabs(({ Value t105743 = get(e_49227, NM(6), SITE(70504)); (num(t105743) - num(get(o_49168, NM(6), SITE(70505)))); })) < 0.55))) {
{
double h4_49228 = ({ double t105746 = ({ Value t105744 = get(e_49227, NM(64), SITE(70506)); (num(t105744) - num(get(o_49168, NM(64), SITE(70507)))); }); (t105746 - (num(({ Value t105745 = get(e_49227, NM(11), SITE(70508)); add(t105745, get(o_49168, NM(11), SITE(70509))); })) / 2.0)); });
if (((h4_49228 < 1.2) && (h4_49228 > (-5.0)))) {
(void)(to2_49226 = ({ double t105747 = to2_49226; Jmin(t105747, num(add(get(e_49227, NM(2622), SITE(70510)), Value((Jmin(0.0, (h4_49228 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t105749 = (to2_49226 = ({ double t105748 = to2_49226; Jmax(t105748, ((num(v_49133) * 1.2) - 0.7)); })); set(o_49168, NM(2622), Value(t105749), SITE(70511)); t105749; });
if ((to2_49226 < 0.0)) {
{
(void)(ds_49188 = ({ double t105750 = ds_49188; Jmin(t105750, (to2_49226 * num(dt_49131))); }));
(void)({ const double t105751 = 0.0; set(o_49168, NM(150), Value(t105751), SITE(70512)); t105751; });
}
}
}
} else {
(void)({ const double t105752 = 0.0; set(o_49168, NM(2622), Value(t105752), SITE(70513)); t105752; });
}
(void)({ const Value t105753 = o_49168; const Value t105755 = get(t105753, NM(64), SITE(70514)); const Value t105756 = add(t105755, Value(ds_49188)); set(t105753, NM(64), t105756, SITE(70515)); t105756; });
(void)({ const Value t105757 = o_49168; const Value t105759 = get(t105757, NM(521), SITE(70516)); const Value t105760 = add(t105759, Value(({ double t105761 = ds_49188; (t105761 * num(get(o_49168, NM(96), SITE(70517)))); }))); set(t105757, NM(521), t105760, SITE(70518)); t105760; });
(void)({ const Value t105762 = self; ({ const Value t105763[] = {o_49168, dt_49131, s2_49132, v_49133, made(SHAPE(1274), {want2_49175, lead_49177, lv_49178, Value(odd3_49180), Value(gap3_49181), Value(idler_49144), Value(inLane2_49148), hold4_49145, Value(me_49146), Value(m3_49174), q2_49171, N8_49173})}; invoke(t105762, NM(380), SITE(70519), t105763, uint32_t(5)); }); });
bool dodge_49189 = ((less(get(o_49168, NM(96), SITE(70520)), Value(0.0), 0) && less(get(q2_49171, NM(97), SITE(70521)), Value(1.5), 0)) && ((((less(get(self, NM(904), SITE(70522)), Value(0.3), 1) && less(N1_49151, Value(2.0), 0)) || (equal(get(self, NM(1441), SITE(70523)), Value(1.0)) && less(N1_49151, Value(2.0), 0))) && ({ Value t105765 = get(o_49168, NM(64), SITE(70524)); less(t105765, Value((({ double t105764 = (num(s2_49132) - me_49146); (t105764 - (num(get(o_49168, NM(11), SITE(70525))) / 2.0)); }) - 4.0)), 1); })) && ({ double t105766 = (num(get(o_49168, NM(64), SITE(70526))) - num(s2_49132)); (t105766 < (90.0 + (num(add(Value(Jmax(0.0, num(v_49133))), get(o_49168, NM(150), SITE(70527)))) * 3.0))); })));
(void)({ const double t105767 = Jmax(0.0, (num(get(o_49168, NM(190), SITE(70528))) - num(dt_49131))); set(o_49168, NM(190), Value(t105767), SITE(70529)); t105767; });
(void)({ const double t105774 = ({ Value t105773 = get(o_49168, NM(190), SITE(70530)); Jmax(num(t105773), (truthy(({ const bool t105772 = (dodge_49189 && less(get(o_49168, NM(64), SITE(70531)), s2_49132, 1)); !t105772 ? Value(t105772) : ({ const Value t105768 = self; ({ const Value t105769[] = {o_49168, Value(({ double t105771 = ({ double t105770 = ((num(get(o_49168, NM(64), SITE(70532))) - num(s2_49132)) - me_49146); (t105770 - (num(get(o_49168, NM(11), SITE(70533))) / 2.0)); }); (t105771 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_49133))), get(o_49168, NM(150), SITE(70534)))))); }))}; invoke(t105768, NM(2589), SITE(70535), t105769, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_49168, NM(548), Value(t105774), SITE(70536)); t105774; });
bool wide4_49190 = (((((idler_49144 && !odd3_49180) && less(get(o_49168, NM(96), SITE(70537)), Value(0.0), 1)) && equal(get(o_49168, NM(498), SITE(70538)), Value(0.0))) && (gap3_49181 > ((-num(get(o_49168, NM(11), SITE(70539)))) - 8.0))) && (gap3_49181 < (m3_49174 ? 130.0 : 90.0)));
if (((less(get(o_49168, NM(2130), SITE(70540)), Value(0.0), 1) && equal(get(o_49168, NM(498), SITE(70541)), Value(1.0))) && less(get(o_49168, NM(6), SITE(70542)), Value(0.3), 0))) {
{
(void)({ const double t105775 = 0.0; set(o_49168, NM(498), Value(t105775), SITE(70543)); t105775; });
(void)({ const double t105776 = 0.0; set(o_49168, NM(2592), Value(t105776), SITE(70544)); t105776; });
}
}
if ((((((wide4_49190 && m3_49174) && !truthy(get(o_49168, NM(483), SITE(70545)))) && less(lead_49177, Value(20.0), 1)) && less(get(({ const Value t105777 = self; ({ const Value t105778[] = {o_49168, Value(1.0), G.F2_691}; invoke(t105777, NM(70), SITE(70546), t105778, uint32_t(3)); }); }), NM(336), SITE(70547)), Value(15.0), 1)) && ({ Value t105783 = get(G.F2_691, NM(513), SITE(70548)); less(t105783, Value((20.0 + (({ Value t105782 = get(G.F2_691, NM(2629), SITE(70553)); less(t105782, get(o_49168, NM(150), SITE(70554)), 1); }) ? ({ double t105781 = (({ Value t105779 = get(G.F2_691, NM(2629), SITE(70549)); (num(t105779) - num(get(o_49168, NM(150), SITE(70550)))); }) * 1.4); (t105781 + (Jpow(({ Value t105780 = get(G.F2_691, NM(2629), SITE(70551)); (num(t105780) - num(get(o_49168, NM(150), SITE(70552)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t105784 = 1.0; set(o_49168, NM(498), Value(t105784), SITE(70555)); t105784; });
(void)({ const double t105785 = 0.0; set(o_49168, NM(2592), Value(t105785), SITE(70556)); t105785; });
}
}
if ((((((m3_49174 && less(get(o_49168, NM(96), SITE(70557)), Value(0.0), 1)) && ({ Value t105786 = get(o_49168, NM(498), SITE(70558)); less(t105786, Value((num(get(o_49168, NM(6), SITE(70559))) - 0.35)), 0); })) && inLane2_49148) && less(s2_49132, get(o_49168, NM(64), SITE(70560)), 0)) && (std::fabs(({ Value t105787 = get(self, NM(904), SITE(70561)); (num(t105787) - num(get(o_49168, NM(498), SITE(70562)))); })) < 0.7))) {
{
double g_49229 = ({ double t105789 = (num(get(o_49168, NM(64), SITE(70563))) - num(s2_49132)); (t105789 - (num(({ Value t105788 = get(o_49168, NM(11), SITE(70564)); add(t105788, get(self, NM(11), SITE(70565))); })) / 2.0)); }); double dv2_49230 = (num(v_49133) - num(get(o_49168, NM(150), SITE(70566))));
if ((g_49229 < (3.0 + (Jmax(0.0, dv2_49230) * 1.9)))) {
{
(void)({ const double t105791 = ({ double t105790 = (num(N8_49173) - 1.0); Jmin(t105790, std::ceil((num(get(o_49168, NM(6), SITE(70567))) - 0.3))); }); set(o_49168, NM(498), Value(t105791), SITE(70568)); t105791; });
(void)({ const double t105792 = 0.0; set(o_49168, NM(2592), Value(t105792), SITE(70569)); t105792; });
(void)({ const double t105793 = 1.2; set(o_49168, NM(798), Value(t105793), SITE(70570)); t105793; });
}
}
}
}
bool slip3_49191 = ({ Value t105794 = get(o_49168, NM(1935), SITE(70571)); !equal(t105794, ({ 0.0; undefined; })); }); Value base9_49192 = ({ const Value t105795 = self; ({ const Value t105796[] = {o_49168, get(o_49168, NM(498), SITE(70572)), q2_49171}; invoke(t105795, NM(426), SITE(70573), t105796, uint32_t(3)); }); }); Value stays_49193 = ({ const bool t105800 = ((!slip3_49191 && !odd3_49180) && less((less(get(o_49168, NM(96), SITE(70577)), Value(0.0), 1) ? get(o_49168, NM(6), SITE(70574)) : ({ Value t105797 = get(o_49168, NM(6), SITE(70575)); add(t105797, get(q2_49171, NM(200), SITE(70576))); })), Value((-0.25)), 0)); !t105800 ? Value(t105800) : ({ const Value t105798 = l_49147; ({ const Value t105799[] = {Value(function(w7344, "", 1, {o_49168, q2_49171}, 2))}; invoke(t105798, NM(8), SITE(70578), t105799, uint32_t(1)); }); }); }); Value side7_49194 = (truthy(stays_49193) ? get(o_49168, NM(6), SITE(70579)) : (slip3_49191 ? (less(get(o_49168, NM(96), SITE(70583)), Value(0.0), 1) ? get(o_49168, NM(1935), SITE(70580)) : Value(({ Value t105801 = get(o_49168, NM(1935), SITE(70581)); (num(t105801) - num(get(q2_49171, NM(200), SITE(70582)))); }))) : (less(get(o_49168, NM(96), SITE(70595)), Value(0.0), 0) ? ((dodge_49189 && !equal(get(o_49168, NM(117), SITE(70585)), TX(1953))) ? Value((num(base9_49192) - Jmin(0.24, (Jmax(0.0, ({ Value t105803 = add(Value(1.9), get(q2_49171, NM(312), SITE(70584))); (num(t105803) - num(({ const Value t105802[] = {o_49168}; call(G.halfOf_674, undefined, t105802, uint32_t(1)); }))); })) / 3.7)))) : base9_49192) : ((less(get(o_49168, NM(2130), SITE(70593)), Value(0.0), 1) && equal(get(o_49168, NM(498), SITE(70594)), Value(0.0))) ? Value((less(get(q2_49171, NM(1288), SITE(70586)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_49190 && !m3_49174) || (((less(base9_49192, Value(0.0), 0) && less(get(self, NM(904), SITE(70591)), Value((-0.2)), 0)) && (gap3_49181 > ((-num(get(o_49168, NM(11), SITE(70592)))) - 12.0))) && (gap3_49181 < 70.0))) ? Value((truthy(({ const Value t105804 = self; ({ const Value t105805[] = {o_49168}; invoke(t105804, NM(450), SITE(70588), t105805, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_49171, NM(1289), SITE(70587)))))) : 0.1)) : ((less(get(o_49168, NM(2545), SITE(70589)), Value(0.0), 1) && equal(get(o_49168, NM(498), SITE(70590)), Value(0.0))) ? Value((-0.3)) : base9_49192)))))); Value to_49195 = ({ const Value t105809 = (less(side7_49194, Value((num(base9_49192) - (equal(get(o_49168, NM(117), SITE(70599)), TX(1953)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_49194), Jmin(num(base9_49192), ({ Value t105808 = ({ const Value t105806 = self; ({ const Value t105807[] = {o_49168}; invoke(t105806, NM(398), SITE(70596), t105807, uint32_t(1)); }); }); (num(t105808) - num((less(get(o_49168, NM(96), SITE(70598)), Value(0.0), 1) ? Value(0.0) : get(q2_49171, NM(200), SITE(70597))))); })))) : side7_49194); set(o_49168, NM(484), t105809, SITE(70600)); t105809; }); Value rate_49196 = ((({ Value t105814 = get(o_49168, NM(2577), SITE(70613)); !equal(t105814, ({ 0.0; undefined; })); }) && slip3_49191) ? ({ const Value t105810 = get(get(self, NM(527), SITE(70601)), NM(575), SITE(70602)); ({ const Value t105811[] = {o_49168}; invoke(t105810, NM(1569), SITE(70603), t105811, uint32_t(1)); }); }) : Value((slip3_49191 ? ({ double t105812 = (truthy(get(o_49168, NM(1003), SITE(70604))) ? 1.25 : 0.8); Jmin(t105812, (truthy(get(o_49168, NM(1003), SITE(70607))) ? (0.1 + (num(get(o_49168, NM(150), SITE(70605))) * 0.14)) : (0.32 + (num(get(o_49168, NM(150), SITE(70606))) * 0.1)))); }) : ({ double t105813 = (odd3_49180 ? 1.3 : (less(get(o_49168, NM(2130), SITE(70609)), Value(0.0), 1) ? 1.1 : (truthy(get(o_49168, NM(2566), SITE(70608))) ? 0.85 : 0.7))); Jmin(t105813, ((dodge_49189 && less(get(o_49168, NM(150), SITE(70612)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_49168, NM(150), SITE(70610))) * 0.14))) : (0.05 + (num(get(o_49168, NM(150), SITE(70611))) * 0.14)))); })))); double turn4_49197 = (((((!slip3_49191 && !dodge_49189) && (less(get(o_49168, NM(96), SITE(70615)), Value(0.0), 1) || m3_49174)) && !((less(get(o_49168, NM(6), SITE(70616)), Value((-0.12)), 0) && less(get(o_49168, NM(96), SITE(70617)), Value(0.0), 1)) && less(to_49195, get(o_49168, NM(6), SITE(70618)), 1))) && (std::fabs((num(to_49195) - num(get(o_49168, NM(6), SITE(70619))))) > 0.1)) ? (less(to_49195, get(o_49168, NM(6), SITE(70614)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_49191) {
(void)({ const bool t105815 = false; set(o_49168, NM(45), Value(t105815), SITE(70620)); t105815; });
}
(void)({ const Value t105817 = (truthy(({ const double t105816 = turn4_49197; !truthy(t105816) ? Value(t105816) : Value(equal(Value(turn4_49197), get(o_49168, NM(359), SITE(70622)))); })) ? add(get(o_49168, NM(2599), SITE(70621)), dt_49131) : Value(0.0)); set(o_49168, NM(2599), t105817, SITE(70623)); t105817; });
(void)({ const double t105822 = (truthy(({ const Value t105821 = ({ const Value t105820 = ({ const double t105818 = turn4_49197; !truthy(t105818) ? Value(t105818) : Value(!equal(Value(turn4_49197), get(o_49168, NM(359), SITE(70624)))); }); !truthy(t105820) ? t105820 : Value((std::fabs(num(({ const Value t105819 = get(o_49168, NM(2601), SITE(70625)); truthy(t105819) ? t105819 : Value(0.0); }))) > 0.03)); }); !truthy(t105821) ? t105821 : Value(!less(get(o_49168, NM(2130), SITE(70626)), Value(0.0), 1)); })) ? 0.0 : turn4_49197); set(o_49168, NM(359), Value(t105822), SITE(70627)); t105822; });
if (truthy(({ const Value t105829 = ({ const Value t105828 = ({ const Value t105827 = ({ const Value t105826 = ({ const Value t105825 = ({ const Value t105824 = ({ const double t105823 = turn4_49197; !truthy(t105823) ? Value(t105823) : Value(less(get(o_49168, NM(2599), SITE(70628)), Value(1.0), 0)); }); !truthy(t105824) ? t105824 : Value(less(get(o_49168, NM(96), SITE(70629)), Value(0.0), 1)); }); !truthy(t105825) ? t105825 : Value((m3_49174 || (turn4_49197 > 0.0))); }); !truthy(t105826) ? t105826 : Value(!odd3_49180); }); !truthy(t105827) ? t105827 : Value(!truthy(get(o_49168, NM(483), SITE(70630)))); }); !truthy(t105828) ? t105828 : Value((std::fabs((num(to_49195) - num(get(o_49168, NM(6), SITE(70631))))) > 0.6)); }); !truthy(t105829) ? t105829 : Value((std::fabs((num(to_49195) - num(get(o_49168, NM(498), SITE(70632))))) < 0.1)); }))) {
{
Value B12_49233 = ({ const Value t105830 = self; ({ const Value t105831[] = {o_49168, to_49195, G.F2_691}; invoke(t105830, NM(70), SITE(70633), t105831, uint32_t(3)); }); });
if ((({ Value t105833 = get(B12_49233, NM(513), SITE(70634)); less(t105833, Value((2.0 + (Jmax(0.0, ({ Value t105832 = get(B12_49233, NM(2629), SITE(70635)); (num(t105832) - num(get(o_49168, NM(150), SITE(70636)))); })) * 2.4))), 0); }) || less(get(B12_49233, NM(336), SITE(70637)), Value(1.0), 0))) {
{
(void)({ const double t105835 = Jmax(0.0, ({ double t105834 = (num(N8_49173) - 1.0); Jmin(t105834, Jround(num(get(o_49168, NM(6), SITE(70638))))); })); set(o_49168, NM(498), Value(t105835), SITE(70639)); t105835; });
(void)({ const double t105836 = 0.0; set(o_49168, NM(2592), Value(t105836), SITE(70640)); t105836; });
(void)({ const double t105837 = 0.0; set(o_49168, NM(2599), Value(t105837), SITE(70641)); t105837; });
}
}
}
}
Value at0_49198 = get(o_49168, NM(6), SITE(70642));
if (less(get(o_49168, NM(798), SITE(70643)), Value(0.0), 1)) {
(void)({ const Value t105838 = o_49168; const Value t105840 = get(t105838, NM(798), SITE(70644)); const double t105841 = (num(t105840) - num(dt_49131)); set(t105838, NM(798), Value(t105841), SITE(70645)); t105841; });
}
(void)({ const Value t105842 = self; ({ const Value t105843[] = {o_49168, to_49195, Value((truthy(({ const Value t105846 = ({ const Value t105845 = ({ const bool t105844 = (((((!truthy(turn4_49197) || less(get(o_49168, NM(798), SITE(70646)), Value(0.0), 1)) || (less(to_49195, Value(0.2), 1) && less(to_49195, Value(0.4), 0))) || less(get(o_49168, NM(2599), SITE(70647)), Value(1.0), 3)) || less(get(o_49168, NM(2130), SITE(70648)), Value(0.0), 1)) || odd3_49180); t105844 ? Value(t105844) : get(o_49168, NM(552), SITE(70649)); }); truthy(t105845) ? t105845 : get(o_49168, NM(2544), SITE(70650)); }); truthy(t105846) ? t105846 : Value(equal(get(o_49168, NM(117), SITE(70651)), TX(1953))); })) ? 1.0 : 0.0)), dt_49131, rate_49196, (truthy(({ const bool t105849 = slip3_49191; !t105849 ? Value(t105849) : ({ const bool t105848 = ({ Value t105847 = get(o_49168, NM(2577), SITE(70654)); !equal(t105847, ({ 0.0; undefined; })); }); t105848 ? Value(t105848) : get(o_49168, NM(1003), SITE(70655)); }); })) ? Value(2.0) : Value(((((slip3_49191 || dodge_49189) || odd3_49180) || less(get(o_49168, NM(2130), SITE(70652)), Value(0.0), 1)) || less(get(o_49168, NM(798), SITE(70653)), Value(0.0), 1))))}; invoke(t105842, NM(2281), SITE(70656), t105843, uint32_t(6)); }); });
if (!equal(get(o_49168, NM(6), SITE(70657)), at0_49198)) {
{
for (Walk t105850(l_49147); t105850.next();) { Value q3_49234 = t105850.now();
if ((((!equal(q3_49234, o_49168) && ({ Value t105851 = get(q3_49234, NM(96), SITE(70658)); equal(t105851, get(o_49168, NM(96), SITE(70659))); })) && !truthy(get(q3_49234, NM(502), SITE(70660)))) && ({ double t105854 = std::fabs(({ Value t105852 = get(q3_49234, NM(64), SITE(70661)); (num(t105852) - num(get(o_49168, NM(64), SITE(70662)))); })); (t105854 < ((num(({ Value t105853 = get(q3_49234, NM(11), SITE(70663)); add(t105853, get(o_49168, NM(11), SITE(70664))); })) / 2.0) + 0.4)); }))) {
{
double n3_49235 = std::fabs(({ Value t105855 = get(o_49168, NM(6), SITE(70665)); (num(t105855) - num(get(q3_49234, NM(6), SITE(70666)))); }));
if (((n3_49235 < Jmax(0.5, (num(add(({ Value t105858 = ({ const Value t105856[] = {o_49168}; call(G.halfOf_674, undefined, t105856, uint32_t(1)); }); add(t105858, ({ const Value t105857[] = {q3_49234}; call(G.halfOf_674, undefined, t105857, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_49235 < std::fabs((num(at0_49198) - num(get(q3_49234, NM(6), SITE(70667)))))))) {
{
(void)({ const Value t105859 = at0_49198; set(o_49168, NM(6), t105859, SITE(70668)); t105859; });
(void)({ const double t105860 = 0.0; set(o_49168, NM(2601), Value(t105860), SITE(70669)); t105860; });
break;
}
}
}
}
}
}
}
if (less(dt_49131, Value(0.0), 1)) {
(void)({ const Value t105866 = ({ Value t105865 = ({ const Value t105861 = get(o_49168, NM(1173), SITE(70670)); truthy(t105861) ? t105861 : Value(0.0); }); add(t105865, Value(({ double t105864 = ({ double t105863 = (((num(get(o_49168, NM(6), SITE(70671))) - num(at0_49198)) / num(dt_49131)) * 3.7); (t105863 - num(({ const Value t105862 = get(o_49168, NM(1173), SITE(70672)); truthy(t105862) ? t105862 : Value(0.0); }))); }); (t105864 * Jmin(1.0, (num(dt_49131) * 8.0))); }))); }); set(o_49168, NM(1173), t105866, SITE(70673)); t105866; });
}
(void)({ const Value t105867 = (((slip3_49191 && less(get(o_49168, NM(1935), SITE(70677)), Value((-0.4)), 0)) && !truthy(get(o_49168, NM(45), SITE(70678)))) ? TX(6214) : (less(get(o_49168, NM(2130), SITE(70676)), Value(0.0), 1) ? TX(6215) : (((((dodge_49189 || slip3_49191) || less(get(o_49168, NM(2545), SITE(70675)), Value(0.0), 1)) || (less(to_49195, Value(0.2), 1) && less(to_49195, Value(0.4), 0))) || (less(base9_49192, Value(0.0), 0) && less(to_49195, base9_49192, 1))) ? TX(6216) : (truthy(get(o_49168, NM(498), SITE(70674))) ? TX(6217) : TX(26))))); set(o_49168, NM(1957), t105867, SITE(70679)); t105867; });
}
} }
(void)({ const double t105869 = Jmax(0.0, (num(({ const Value t105868 = get(self, NM(898), SITE(70680)); truthy(t105868) ? t105868 : Value(0.0); })) - num(dt_49131))); set(self, NM(898), Value(t105869), SITE(70681)); t105869; });
(void)({ const double t105871 = Jmax(0.0, (num(({ const Value t105870 = get(self, NM(894), SITE(70682)); truthy(t105870) ? t105870 : Value(0.0); })) - num(dt_49131))); set(self, NM(894), Value(t105871), SITE(70683)); t105871; });
if (!truthy(calm2_49140)) {
(void)({ const Value t105872 = get(self, NM(1316), SITE(70684)); ({ const Value t105873[] = {dt_49131, s2_49132, v_49133, here3_49134, made(SHAPE(1275), {get(st4_49139, NM(833), SITE(70685)), get(st4_49139, NM(1379), SITE(70686)), Value(idler_49144)})}; invoke(t105872, NM(376), SITE(70687), t105873, uint32_t(5)); }); });
}
(void)({ const Value t105876 = ({ const Value t105874 = self; ({ const Value t105875[] = {s2_49132, v_49133, st4_49139, (multi_49152 ? N1_49151 : Value(1.0))}; invoke(t105874, NM(2202), SITE(70688), t105875, uint32_t(4)); }); }); set(self, NM(1441), t105876, SITE(70689)); t105876; });
if (truthy(({ const Value t105878 = ({ const Value t105877 = get(self, NM(91), SITE(70690)); !truthy(t105877) ? t105877 : Value(less(get(self, NM(1441), SITE(70691)), Value(0.0), 0)); }); !truthy(t105878) ? t105878 : Value(!truthy(get(st4_49139, NM(833), SITE(70692)))); }))) {
(void)({ const double t105882 = ({ Value t105881 = get(self, NM(1441), SITE(70693)); Jmax(num(t105881), num(({ const Value t105879 = self; ({ const Value t105880[] = {self}; invoke(t105879, NM(398), SITE(70694), t105880, uint32_t(1)); }); }))); }); set(self, NM(1441), Value(t105882), SITE(70695)); t105882; });
}
if (((less(get(self, NM(904), SITE(70696)), Value(1.2), 1) && less(get(self, NM(1441), SITE(70697)), Value(1.5), 0)) && !truthy(get(get(self, NM(527), SITE(70698)), NM(81), SITE(70699))))) {
{
for (Walk t105883(l_49147); t105883.next();) { Value q2_49236 = t105883.now();
if ((((less(get(q2_49236, NM(96), SITE(70700)), Value(0.0), 1) && !truthy(get(q2_49236, NM(502), SITE(70701)))) && less(get(q2_49236, NM(6), SITE(70702)), Value(0.45), 1)) && less(get(q2_49236, NM(6), SITE(70703)), Value(1.55), 0))) {
{
double d_49237 = (num(get(q2_49236, NM(64), SITE(70704))) - num(s2_49132)); double g_49238 = (std::fabs(d_49237) - (num(({ Value t105884 = get(q2_49236, NM(11), SITE(70705)); add(t105884, get(self, NM(11), SITE(70706))); })) / 2.0)); double dv2_49239 = ((d_49237 > 0.0) ? (num(v_49133) - num(get(q2_49236, NM(150), SITE(70707)))) : (num(get(q2_49236, NM(150), SITE(70708))) - num(v_49133)));
if ((g_49238 < (3.0 + (Jmax(0.0, dv2_49239) * 1.6)))) {
{
(void)({ const double t105885 = 2.0; set(self, NM(1441), Value(t105885), SITE(70709)); t105885; });
break;
}
}
}
}
}
}
}
(void)({ const Value t105886 = get(self, NM(812), SITE(70710)); ({ const Value t105887[] = {dt_49131, s2_49132, v_49133, cross5_49150, (multi_49152 ? N1_49151 : Value(1.0)), st4_49139, here3_49134}; invoke(t105886, NM(376), SITE(70711), t105887, uint32_t(7)); }); });
Value F6_49154 = (truthy(({ const Value t105891 = get(get(self, NM(527), SITE(70714)), NM(81), SITE(70715)); !truthy(t105891) ? t105891 : Value(less(({ Value t105889; t105889 = ({ const Value t105890 = get(get(self, NM(812), SITE(70716)), NM(2574), SITE(70717)); if (t105890.none()) goto L105888; get(t105890, NM(6), SITE(70718)); }); L105888: t105889; }), Value(0.0), 0)); })) ? null : get(get(self, NM(812), SITE(70712)), NM(2574), SITE(70713)));
Value want_49155 = get(self, NM(1441), SITE(70719));
if (truthy(F6_49154)) {
(void)(want_49155 = ((less(get(F6_49154, NM(6), SITE(70725)), Value(0.0), 0) || equal(get(F6_49154, NM(6), SITE(70726)), Value(0.0))) ? get(F6_49154, NM(6), SITE(70720)) : ((less(get(self, NM(1441), SITE(70723)), Value(0.3), 1) || less(get(self, NM(904), SITE(70724)), Value(0.3), 1)) ? get(F6_49154, NM(6), SITE(70721)) : get(self, NM(1441), SITE(70722)))));
}
if (truthy(({ const Value t105892 = F6_49154; !truthy(t105892) ? t105892 : Value(less(get(F6_49154, NM(6), SITE(70727)), Value(0.0), 3)); }))) {
(void)({ const Value t105893 = want_49155; set(self, NM(1441), t105893, SITE(70728)); t105893; });
}
if (!truthy(calm2_49140)) {
{
(void)({ const Value t105894 = get(self, NM(958), SITE(70729)); ({ const Value t105895[] = {dt_49131}; invoke(t105894, NM(341), SITE(70730), t105895, uint32_t(1)); }); });
if (!truthy(get(st4_49139, NM(833), SITE(70731)))) {
(void)(want_49155 = ({ const Value t105896 = get(self, NM(958), SITE(70732)); ({ const Value t105897[] = {want_49155}; invoke(t105896, NM(620), SITE(70733), t105897, uint32_t(1)); }); }));
}
}
}
{
Value fast_49240 = ({ const Value t105901 = ({ Value t105899; t105899 = ({ const Value t105900 = F6_49154; if (t105900.none()) goto L105898; get(t105900, NM(1003), SITE(70734)); }); L105898: t105899; }); truthy(t105901) ? t105901 : get(self, NM(928), SITE(70735)); }); double top2_49241 = Jmin((truthy(fast_49240) ? 1.55 : 0.95), (std::fabs(num(v_49133)) * 0.11)); double acc_49242 = ((less(want_49155, Value((-0.9)), 0) && (std::fabs(num(v_49133)) < 9.0)) ? 5.0 : (truthy(fast_49240) ? 2.6 : 1.05)); double d_49243 = ({ Value t105902 = want_49155; (num(t105902) - num(get(self, NM(904), SITE(70736)))); }); Value u_49244 = ({ const Value t105903[] = {Value((Jsign(d_49243) * Jmin((4.5 * std::fabs(d_49243)), std::sqrt(((1.7 * acc_49242) * std::fabs(d_49243)))))), Value((-top2_49241)), Value(top2_49241)}; call(G.clamp_25, undefined, t105903, uint32_t(3)); }); Value was_49245 = get(self, NM(1440), SITE(70737));
{
double a2_49246 = (((std::fabs(num(u_49244)) < std::fabs(num(get(self, NM(1440), SITE(70738))))) || ((num(u_49244) * num(get(self, NM(1440), SITE(70739)))) < 0.0)) ? Jmax(acc_49242, 2.2) : acc_49242);
(void)({ const Value t105904 = self; const Value t105906 = get(t105904, NM(1440), SITE(70740)); const Value t105907 = add(t105906, ({ const Value t105908[] = {Value((num(u_49244) - num(get(self, NM(1440), SITE(70741))))), Value(((-a2_49246) * num(dt_49131))), Value((a2_49246 * num(dt_49131)))}; call(G.clamp_25, undefined, t105908, uint32_t(3)); })); set(t105904, NM(1440), t105907, SITE(70742)); t105907; });
}
if ((std::fabs(num(get(self, NM(1440), SITE(70743)))) > top2_49241)) {
(void)({ const double t105909 = (Jsign(num(get(self, NM(1440), SITE(70744)))) * top2_49241); set(self, NM(1440), Value(t105909), SITE(70745)); t105909; });
}
(void)({ const Value t105910 = self; const Value t105912 = get(t105910, NM(904), SITE(70746)); const Value t105913 = add(t105912, Value((num(get(self, NM(1440), SITE(70747))) * num(dt_49131)))); set(t105910, NM(904), t105913, SITE(70748)); t105913; });
if (((std::fabs(({ Value t105914 = want_49155; (num(t105914) - num(get(self, NM(904), SITE(70749)))); })) < 0.004) && (std::fabs(num(get(self, NM(1440), SITE(70750)))) < 0.03))) {
{
(void)({ const Value t105915 = want_49155; set(self, NM(904), t105915, SITE(70751)); t105915; });
(void)({ const double t105916 = 0.0; set(self, NM(1440), Value(t105916), SITE(70752)); t105916; });
}
}
(void)({ const Value t105917 = self; const Value t105919 = get(t105917, NM(2604), SITE(70753)); const Value t105920 = add(t105919, Value(({ double t105922 = ({ double t105921 = (less(dt_49131, Value(0.0), 1) ? (((num(get(self, NM(1440), SITE(70754))) - num(was_49245)) / num(dt_49131)) * 3.7) : 0.0); (t105921 - num(get(self, NM(2604), SITE(70755)))); }); (t105922 * Jmin(1.0, (num(dt_49131) * 9.0))); }))); set(t105917, NM(2604), t105920, SITE(70756)); t105920; });
}
(void)({ const Value t105923 = self; ({ const Value t105924[] = {s2_49132, v_49133}; invoke(t105923, NM(161), SITE(70757), t105924, uint32_t(2)); }); });
if (!truthy(calm2_49140)) {
(void)({ const Value t105925 = get(self, NM(958), SITE(70758)); ({ const Value t105926[] = {dt_49131, get(st4_49139, NM(833), SITE(70759))}; invoke(t105925, NM(376), SITE(70760), t105926, uint32_t(2)); }); });
}
return undefined;
}
// cheer 22330
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value t_49430 = c[0]; 
return made(SHAPE(1300), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t106348[] = {Value((num(t_49430) * 12.0))}; call(G.sin2_708, undefined, t106348, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t106349[] = {({ const Value t106350[] = {Value((num(t_49430) * 7.0))}; call(G.sin2_708, undefined, t106350, uint32_t(1)); })}; call(G.abs_710, undefined, t106349, uint32_t(1)); }))))});
}
// kiss 22364
Value w7446(const Call& c) { (void)c;      
return made(SHAPE(1293), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// warrior 22379
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value t_49467 = c[0]; 
return made(SHAPE(1311), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t106397[] = {t_49467}; call(G.sin2_708, undefined, t106397, uint32_t(1)); }))))});
}
// furry 25123
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value l_49665 = c[0]; Value i_49666 = c[1]; Value j_49667 = c[2]; Value len_49668 = c[3]; Value gap3_49669 = c[4]; 
Value s2_49670 = Value(array());
{ double n3_49671 = 0.0;
for (; ({ double t106711 = n3_49671; less(Value(t106711), lengthOf(l_49665, SITE(71228)), 0); }); (n3_49671 = (n3_49671 + 1.0))) {
{
Value a2_49672 = element(l_49665, n3_49671); Value b_49673 = element(l_49665, ({ double t106712 = (n3_49671 + 1.0); Jmod(t106712, num(lengthOf(l_49665, SITE(71229)))); }));
if ((less(Value(n3_49671), i_49666, 0) || less(Value(n3_49671), j_49667, 3))) {
{
(void)({ const Value t106713 = s2_49670; ({ const Value t106714[] = {glue({TX(1878), element(a2_49672, 0.0), TX(190), element(a2_49672, 1.0)})}; invoke(t106713, NM(5), SITE(71230), t106714, uint32_t(1)); }); });
continue;
}
}
double d_49674 = ({ double t106717 = ({ Value t106715 = element(b_49673, 0.0); (num(t106715) - num(element(a2_49672, 0.0))); }); Jhypot(t106717, ({ Value t106716 = element(b_49673, 1.0); (num(t106716) - num(element(a2_49672, 1.0))); })); }); Value k_49675 = ({ const Value t106718[] = {Value(1.0), Value(Jround((d_49674 / num(gap3_49669))))}; call(G.max4_782, undefined, t106718, uint32_t(2)); }); double u_49676 = (({ Value t106719 = element(b_49673, 0.0); (num(t106719) - num(element(a2_49672, 0.0))); }) / d_49674); double v_49677 = (({ Value t106720 = element(b_49673, 1.0); (num(t106720) - num(element(a2_49672, 1.0))); }) / d_49674);
{ double e_49678 = 0.0;
for (; less(Value(e_49678), k_49675, 0); (e_49678 = (e_49678 + 1.0))) {
{
Value x_49679 = ({ const Value t106722[] = {element(a2_49672, 0.0), element(b_49673, 0.0), Value((e_49678 / num(k_49675)))}; call(G.mix_26, undefined, t106722, uint32_t(3)); }); Value y_49680 = ({ const Value t106723[] = {element(a2_49672, 1.0), element(b_49673, 1.0), Value((e_49678 / num(k_49675)))}; call(G.mix_26, undefined, t106723, uint32_t(3)); }); double h4_49681 = (num(len_49668) * (0.7 + (0.6 * num(({ const Value t106724[] = {Value(n3_49671), Value(e_49678), Value(5.0)}; call(G.hash_29, undefined, t106724, uint32_t(3)); }))))); double r_49682 = (d_49674 / num(k_49675));
(void)({ const Value t106725 = s2_49670; ({ const Value t106726[] = {glue({TX(1878), ({ const Value t106727 = x_49679; ({ const Value t106728[] = {Value(4.0)}; invoke(t106727, NM(157), SITE(71231), t106728, uint32_t(1)); }); }), TX(190), ({ const Value t106729 = y_49680; ({ const Value t106730[] = {Value(4.0)}; invoke(t106729, NM(157), SITE(71232), t106730, uint32_t(1)); }); }), TX(1507), ({ const Value t106731 = Value((num(add(x_49679, Value(((u_49676 * r_49682) * 0.5)))) - ((v_49677 * h4_49681) * 0.6))); ({ const Value t106732[] = {Value(4.0)}; invoke(t106731, NM(157), SITE(71233), t106732, uint32_t(1)); }); }), TX(190), ({ const Value t106733 = add(add(y_49680, Value(((v_49677 * r_49682) * 0.5))), Value(((u_49676 * h4_49681) * 0.6))); ({ const Value t106734[] = {Value(4.0)}; invoke(t106733, NM(157), SITE(71234), t106734, uint32_t(1)); }); }), TX(190), ({ const Value t106735 = Value((num(add(x_49679, Value(((u_49676 * r_49682) * 1.15)))) - (v_49677 * h4_49681))); ({ const Value t106736[] = {Value(4.0)}; invoke(t106735, NM(157), SITE(71235), t106736, uint32_t(1)); }); }), TX(190), ({ const Value t106737 = add(add(y_49680, Value(((v_49677 * r_49682) * 1.15))), Value((u_49676 * h4_49681))); ({ const Value t106738[] = {Value(4.0)}; invoke(t106737, NM(157), SITE(71236), t106738, uint32_t(1)); }); })})}; invoke(t106725, NM(5), SITE(71237), t106726, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1625), ({ const Value t106741 = ({ const Value t106739 = s2_49670; ({ const Value t106740[] = {TX(26)}; invoke(t106739, NM(42), SITE(71238), t106740, uint32_t(1)); }); }); ({ const Value t106742[] = {Value(1.0)}; invoke(t106741, NM(197), SITE(71239), t106742, uint32_t(1)); }); })), TX(3439));
}
// function 25942
Value w7539(const Call& c) { (void)c;     Value p_49746 = c[0]; 
return element(p_49746, 1.0);
}
// constructor 27692
Value w7682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50259 = c[0]; 
(void)({ const Value t108248 = w_50259; set(self, NM(30), t108248, SITE(72323)); t108248; });
(void)({ const Value t108249 = Value(array()); set(self, NM(168), t108249, SITE(72324)); t108249; });
(void)({ const Value t108250 = null; set(self, NM(92), t108250, SITE(72325)); t108250; });
(void)({ const double t108251 = 0.0; set(self, NM(81), Value(t108251), SITE(72326)); t108251; });
(void)({ const double t108252 = 0.0; set(self, NM(97), Value(t108252), SITE(72327)); t108252; });
(void)({ const Value t108253 = null; set(self, NM(764), t108253, SITE(72328)); t108253; });
(void)({ const Value t108254 = null; set(self, NM(391), t108254, SITE(72329)); t108254; });
(void)({ const double t108255 = 0.0; set(self, NM(2006), Value(t108255), SITE(72330)); t108255; });
return self;
}
// function 27774
Value w7701(const Call& c) { (void)c;   const Value x_50311 = c.fn->held_()[0]; const Value len_50290 = c.fn->held_()[1]; const Value l_50296 = c.fn->held_()[2];  Value g_50312 = c[0]; 
return ({ const bool t108458 = (equal(get(g_50312, NM(498), SITE(72536)), TX(922)) && !truthy(get(g_50312, NM(908), SITE(72537)))); !t108458 ? Value(t108458) : ({ const bool t108457 = ({ double t108454 = std::fabs((num(get(g_50312, NM(894), SITE(72538))) - num(x_50311))); (t108454 < ((num(add(get(g_50312, NM(11), SITE(72539)), len_50290)) / 2.0) + 0.6)); }); t108457 ? Value(t108457) : ({ const Value t108455 = l_50296; ({ const Value t108456[] = {Value(function(w7702, "", 1, {x_50311}, 2))}; invoke(t108455, NM(8), SITE(72540), t108456, uint32_t(1)); }); }); }); });
}
// function 28016
Value w7721(const Call& c) { (void)c;   const Value b_50432 = c.fn->held_()[0];  Value t_50433 = c[0]; 
return Value(f712(b_50432, get(t_50433, NM(212), SITE(73079)), Value(0.05), Value(0.05)));
}
// function 33396
static Sleeper g7877(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50887 = c[0]; 
Value v_50888 = (co_await Each{({ const Value t111511 = S37_50887; ({ const Value t111512[] = {made(SHAPE(182), {TX(922), (equal(get(get(S37_50887, NM(919), SITE(74950)), NM(63), SITE(74951)), TX(41)) ? TX(1274) : (equal(get(get(S37_50887, NM(919), SITE(74948)), NM(63), SITE(74949)), TX(60)) ? TX(1978) : TX(936))), Value((num(get(get(S37_50887, NM(909), SITE(74952)), NM(839), SITE(74953))) - 4.0))})}; invoke(t111511, NM(910), SITE(74954), t111512, uint32_t(1)); }); })});
if (!truthy(v_50888)) {
co_return undefined;
}
Value a2_50889 = ({ const Value t111513 = v_50888; ({ const Value t111514[] = {TX(669)}; invoke(t111513, NM(904), SITE(74955), t111514, uint32_t(1)); }); });
(void)({ const Value t111515 = S37_50887; ({ const Value t111516[] = {TX(1042), Value((-16.0)), a2_50889}; invoke(t111515, NM(882), SITE(74956), t111516, uint32_t(3)); }); });
{ double i_50890 = 0.0;
for (; ({ double t111520 = i_50890; less(Value(t111520), ({ const Value t111518 = S37_50887; ({ const Value t111519[] = {Value(2.0), Value(3.0)}; invoke(t111518, NM(899), SITE(74957), t111519, uint32_t(2)); }); }), 0); }); (i_50890 = (i_50890 + 1.0))) {
{
(void)(co_await Each{({ const Value t111521 = a2_50889; ({ const Value t111522[] = {Value((num(get(v_50888, NM(513), SITE(74958))) - 0.4)), get(v_50888, NM(91), SITE(74959))}; invoke(t111521, NM(898), SITE(74960), t111522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111523 = a2_50889; ({ const Value t111524[] = {TX(173), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t111523, NM(902), SITE(74961), t111524, uint32_t(3)); }); })});
(void)({ const Value t111527 = ({ const Value t111525 = S37_50887; ({ const Value t111526[] = {TX(242), TX(918), TX(6278)}; invoke(t111525, NM(899), SITE(74962), t111526, uint32_t(3)); }); }); set(a2_50889, NM(10), t111527, SITE(74963)); t111527; });
(void)({ const Value t111529 = ({ const Value t111528 = (equal(get(a2_50889, NM(10), SITE(74964)), TX(6278)) ? TX(2125) : TX(919)); set(a2_50889, NM(95), t111528, SITE(74965)); t111528; }); set(a2_50889, NM(438), t111529, SITE(74966)); t111529; });
(void)(co_await Each{({ const Value t111530 = a2_50889; ({ const Value t111531[] = {get(get(S37_50887, NM(909), SITE(74967)), NM(839), SITE(74968)), get(G.Z_986, NM(317), SITE(74969)), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t111530, NM(898), SITE(74970), t111531, uint32_t(3)); }); })});
(void)({ const Value t111532 = ({ 0.0; undefined; }); set(a2_50889, NM(10), t111532, SITE(74971)); t111532; });
(void)({ const double t111533 = 0.0; set(a2_50889, NM(438), Value(t111533), SITE(74972)); t111533; });
(void)(co_await Each{({ const Value t111534 = a2_50889; ({ const Value t111535[] = {({ const Value t111536 = S37_50887; ({ const Value t111537[] = {Value(5.0), Value(9.0)}; invoke(t111536, NM(97), SITE(74973), t111537, uint32_t(2)); }); })}; invoke(t111534, NM(337), SITE(74974), t111535, uint32_t(1)); }); })});
if (truthy(({ const Value t111538 = S37_50887; ({ const Value t111539[] = {Value(0.3)}; invoke(t111538, NM(584), SITE(74975), t111539, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111540 = a2_50889; ({ const Value t111541[] = {TX(672), Value(2.4)}; invoke(t111540, NM(902), SITE(74976), t111541, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t111542 = a2_50889; ({ const Value t111543[] = {TX(910), Value(3.0), made(SHAPE(98), {TX(683)})}; invoke(t111542, NM(902), SITE(74977), t111543, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111544 = v_50888; ({ const Value t111545[] = {a2_50889}; invoke(t111544, NM(911), SITE(74978), t111545, uint32_t(1)); }); })});
(void)({ const Value t111546 = v_50888; invoke(t111546, NM(912), SITE(74979), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t111547 = S37_50887; ({ const Value t111548[] = {Value(1.5)}; invoke(t111547, NM(835), SITE(74980), t111548, uint32_t(1)); }); })});
(void)({ const Value t111549 = v_50888; invoke(t111549, NM(913), SITE(74981), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 34234
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_50967 = c[0]; Value o_50968 = c[1]; Value x_50969 = c[2]; Value z_50970 = c[3]; 
(void)({ const Value t111870 = global(NM(2), SITE(75208)); ({ const Value t111871[] = {self, made(SHAPE(1353), {S37_50967, x_50969, z_50970, Value(1.0), TX(51), Value(0.0), Value(({ const Value t111872 = get(S37_50967, NM(852), SITE(75209)); const Value t111874 = get(t111872, NM(2661), SITE(75210)); const double t111875 = (num(t111874) + 1.0); set(t111872, NM(2661), Value(t111875), SITE(75211)); t111875; }))}), o_50968}; invoke(t111870, NM(406), SITE(75212), t111871, uint32_t(3)); }); });
return self;
}
// place 34525
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75524)), NM(909), SITE(75525));
}
// function 34826
Value w7973(const Call& c) { (void)c;     Value a2_51203 = c[0]; 
return Value(((((!truthy(get(a2_51203, NM(916), SITE(75918))) && !truthy(get(a2_51203, NM(410), SITE(75919)))) && !truthy(get(a2_51203, NM(931), SITE(75920)))) && !truthy(get(a2_51203, NM(908), SITE(75921)))) && less(get(a2_51203, NM(88), SITE(75922)), Value(24.0), 0)));
}
// block 35122
Value w8030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51377 = c[0]; Value z_51378 = c[1]; Value x02_51379 = c[2]; Value z0_51380 = c[3]; 
Value P14_51381 = get(get(self, NM(909), SITE(76457)), NM(64), SITE(76458));
for (Walk t113202(get(get(self, NM(1382), SITE(76459)), NM(168), SITE(76460))); t113202.next();) { Value g_51386 = t113202.now();
{
Value l_51387 = ({ const Value t113209 = ({ Value t113204; t113204 = ({ const Value t113205 = get(g_51386, NM(341), SITE(76461)); if (t113205.none()) goto L113203; get(t113205, NM(168), SITE(76462)); }); L113203: t113204; }); truthy(t113209) ? t113209 : ({ Value t113207; t113207 = ({ const Value t113208 = get(g_51386, NM(2570), SITE(76463)); if (t113208.none()) goto L113206; get(t113208, NM(168), SITE(76464)); }); L113206: t113207; }); });
if (truthy(l_51387)) {
{

if (truthy(({ const Value t113210 = f8032(x_51377, z_51378, l_51387, P14_51381); !truthy(t113210) ? t113210 : Value(!truthy(f8032(x02_51379, z0_51380, l_51387, P14_51381))); }))) {
return g_51386;
}
}
}
}
}
for (Walk t113211(get(get(self, NM(1382), SITE(76465)), NM(168), SITE(76466))); t113211.next();) { Value g_51394 = t113211.now();
{
Value b_51395 = get(g_51394, NM(212), SITE(76467));
if ((!truthy(b_51395) || (less(({ const Value t113212[] = {get(g_51394, NM(150), SITE(76468))}; call(G.abs7_1023, undefined, t113212, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_51394, NM(576), SITE(76469)))))) {
continue;
}
Value n3_51397 = f8034(x_51377, z_51378, P14_51381, b_51395);
if ((less(n3_51397, Value(0.3), 0) && less(n3_51397, Value((num(f8034(x02_51379, z0_51380, P14_51381, b_51395)) - 0.0001)), 0))) {
return g_51394;
}
}
}
for (Walk t113213(get(get(self, NM(1382), SITE(76470)), NM(168), SITE(76471))); t113213.next();) { Value g_51402 = t113213.now();
if (truthy(({ const Value t113224 = f8031(g_51402, x_51377, z_51378, P14_51381); !truthy(t113224) ? t113224 : ({ const bool t113223 = !truthy(f8031(g_51402, x02_51379, z0_51380, P14_51381)); t113223 ? Value(t113223) : ({ const Value t113222 = ({ const Value t113214 = get(g_51402, NM(908), SITE(76472)); truthy(t113214) ? t113214 : Value(less(get(g_51402, NM(104), SITE(76473)), Value(0.0), 0)); }); !truthy(t113222) ? t113222 : Value(({ Value t113221 = ({ const Value t113215[] = {Value(({ Value t113216 = add(x_51377, P14_51381); (num(t113216) - num(get(g_51402, NM(64), SITE(76474)))); })), Value((({ double t113217 = (30.0 - num(z_51378)); (t113217 - num(get(g_51402, NM(833), SITE(76475)))); }) * 2.0))}; call(G.hypot5_1024, undefined, t113215, uint32_t(2)); }); less(t113221, ({ const Value t113218[] = {Value(({ Value t113219 = add(x02_51379, P14_51381); (num(t113219) - num(get(g_51402, NM(64), SITE(76476)))); })), Value((({ double t113220 = (30.0 - num(z0_51380)); (t113220 - num(get(g_51402, NM(833), SITE(76477)))); }) * 2.0))}; call(G.hypot5_1024, undefined, t113218, uint32_t(2)); }), 0); })); }); }); }))) {
return g_51402;
}
}
return null;
}
// horn 35722
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value K_52005 = c[0]; Value a2_52006 = c[1]; Value x_52007 = c[2]; Value y_52008 = c[3]; Value m3_52009 = c[4]; Value t_52010 = c[5]; 
Value P14_52011 = ({ const Value t114191[] = {K_52005, a2_52006, x_52007, y_52008, m3_52009}; call(G.pen2_1045, undefined, t114191, uint32_t(5)); });
(void)({ const Value t114192 = P14_52011; ({ const Value t114193[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t114194[] = {TX(417)}; call(t_52010, undefined, t114194, uint32_t(1)); }), Value(0.09)}; invoke(t114192, NM(204), SITE(77035), t114193, uint32_t(3)); }); });
(void)({ const Value t114195 = P14_52011; ({ const Value t114196[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t114197[] = {TX(417)}; call(t_52010, undefined, t114197, uint32_t(1)); })}; invoke(t114195, NM(250), SITE(77036), t114196, uint32_t(2)); }); });
return undefined;
}
// function 37045
Value w8184(const Call& c) { (void)c;   const Value q2_52298 = c.fn->held_()[0]; const Value a2_52303 = c.fn->held_()[1]; const Value b_52304 = c.fn->held_()[2]; const Value K_52282 = c.fn->held_()[3]; const double T4_52309 = num(c.fn->held_()[4]);  Value x_52312 = c[0]; Value y_52313 = c[1]; 
return Value(({ double t115173 = f8183(x_52312, q2_52298, a2_52303, b_52304, K_52282, T4_52309); (t115173 - f8183(y_52313, q2_52298, a2_52303, b_52304, K_52282, T4_52309)); }));
}
// nums 38875
Value w8254(const Call& c) { (void)c;     Value t_52615 = c[0]; 
return ({ const Value t115725 = ({ const Value t115724 = ({ const Value t115722 = t_52615; ({ const Value t115723[] = {regex(TX(1388), "g")}; invoke(t115722, NM(1026), SITE(78157), t115723, uint32_t(1)); }); }); truthy(t115724) ? t115724 : Value(array()); }); ({ const Value t115726[] = {Value(function(w8255, "", 1, {}, 2))}; invoke(t115725, NM(41), SITE(78158), t115726, uint32_t(1)); }); });
}
// function 41922
Value w8295(const Call& c) { (void)c;     Value a2_52757 = c[0]; Value b2_52758 = c[1]; 
return add(a2_52757, element(b2_52758, 1.0));
}
// starSide 43219
Value w8317(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_5658;
}
// pizza 43269
Value w8362(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1373;
}
// function 43557
Value w8440(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value someLane_52927 = c.fn->held_()[1]; const Value on13_52936 = c.fn->held_()[2]; const Value area5_52919 = c.fn->held_()[3]; const Value w_52911 = c.fn->held_()[4]; const bool fresh4_52931 = truthy(c.fn->held_()[5]); const Value D9_52933 = c.fn->held_()[6]; const Value free4_52921 = c.fn->held_()[7]; const Value N8_52914 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53024 = c[0]; 
double l_53025 = (16.0 + (55.0 * num(({ const Value t116533[] = {Value(0.0)}; call(h4_53024, undefined, t116533, uint32_t(1)); })))); double X_53026 = (S03_52913 + (({ Value t116535 = ({ const Value t116534[] = {Value(1.0)}; call(h4_53024, undefined, t116534, uint32_t(1)); }); (num(t116535) * G.CELL7_1181); }) * 0.5)); double c2_53027 = f8433(Value(X_53026), ({ const Value t116536[] = {Value(2.0)}; call(h4_53024, undefined, t116536, uint32_t(1)); }), w_52911); double o_53028 = (c2_53027 + ((num(({ const Value t116537[] = {Value(3.0)}; call(h4_53024, undefined, t116537, uint32_t(1)); })) - 0.5) * 1.9)); double u_53029 = (0.28 + (0.18 * num(({ const Value t116538[] = {Value(4.0)}; call(h4_53024, undefined, t116538, uint32_t(1)); })))); Value f3_53030 = f8434(Value((num(({ const Value t116539[] = {Value(5.0)}; call(h4_53024, undefined, t116539, uint32_t(1)); })) * 0.8)), fresh4_52931, D9_52933);
if ((!truthy(f8435(Value(X_53026), Value((X_53026 + l_53025)), free4_52921, N8_52914)) || equal(({ const Value t116540 = self; ({ const Value t116541[] = {Value(X_53026), Value(1.0), Value(0.0)}; invoke(t116540, NM(498), SITE(78618), t116541, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_53031 = add(Value(2.0), ({ const Value t116542[] = {Value((l_53025 / 10.0))}; call(G.floor4_1185, undefined, t116542, uint32_t(1)); })); Value up6_53032 = Value(array()); Value back4_53033 = Value(array());
{ double i_53034 = 0.0;
for (; less(Value(i_53034), n3_53031, 2); (i_53034 = (i_53034 + 1.0))) {
{
double s2_53035 = (X_53026 + ((l_53025 * i_53034) / num(n3_53031)));
(void)({ const Value t116544 = up6_53032; ({ const Value t116545[] = {listed({Value(s2_53035), Value((o_53028 - u_53029))})}; invoke(t116544, NM(5), SITE(78619), t116545, uint32_t(1)); }); });
(void)({ const Value t116546 = back4_53033; ({ const Value t116547[] = {listed({Value(s2_53035), Value((o_53028 + u_53029))})}; invoke(t116546, NM(954), SITE(78620), t116547, uint32_t(1)); }); });
}
} }
(void)({ Value t116549 = ({ Arr* t116548 = array(2); spread(t116548, up6_53032); spread(t116548, back4_53033); Value{t116548}; }); f8423(t116549, f3_53030, made(SHAPE(1428), {Value(0.7), Value(l_53025)}), out8_52910); });
return undefined;
}
// dab 43659
Value w8455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53119 = c[0]; Value o_53120 = c[1]; Value r_53121 = c[2]; Value long3_53122 = c[3]; Value id_53123 = c[4]; 
Value p_53124 = Value(array()); double n3_53125 = 7.0;
{ double i_53126 = 0.0;
for (; (i_53126 < n3_53125); (i_53126 = (i_53126 + 1.0))) {
{
double a2_53127 = ((({ double t116748 = i_53126; (t116748 + (0.3 * num(({ const Value t116746 = self; ({ const Value t116747[] = {Value(204.0), id_53123, Value(i_53126)}; invoke(t116746, NM(167), SITE(78657), t116747, uint32_t(3)); }); })))); }) / n3_53125) * 6.283); double q2_53128 = (num(r_53121) * (0.74 + (0.42 * num(({ const Value t116749 = self; ({ const Value t116750[] = {Value(205.0), id_53123, Value(i_53126)}; invoke(t116749, NM(167), SITE(78658), t116750, uint32_t(3)); }); })))));
(void)({ const Value t116751 = p_53124; ({ const Value t116752[] = {listed({add(X_53119, Value(((std::cos(a2_53127) * q2_53128) * num(long3_53122)))), add(o_53120, Value((num(({ const Value t116753[] = {Value(a2_53127)}; call(G.sin8_1190, undefined, t116753, uint32_t(1)); })) * q2_53128)))})}; invoke(t116751, NM(5), SITE(78659), t116752, uint32_t(1)); }); });
}
} }
return p_53124;
}
// cells 43784
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53248 = c[0]; Value seed2_53249 = c[1]; 
Value g_53250 = ({ const Value t116951[] = {Value(((num(P14_53248) * num(P14_53248)) * 2.0))}; construct(global(NM(490), SITE(78717)), t116951, uint32_t(1)); });
{ double i_53251 = 0.0;
for (; ({ double t116953 = i_53251; (t116953 < ((num(P14_53248) * num(P14_53248)) * 2.0)); }); (i_53251 = (i_53251 + 1.0))) {
(void)({ double t116956 = i_53251; ({ const Value t116955 = ({ const Value t116954[] = {seed2_53249, P14_53248, Value(i_53251)}; call(G.hash_29, undefined, t116954, uint32_t(3)); }); put(g_53250, Value(t116956), t116955); t116955; }); });
} }
return Value(function(w8482, "", 2, {P14_53248, g_53250}, 2));
}
// tow 44070
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53375 = c[0]; Value seed2_53376 = c[1]; Value r_53377 = c[2]; 
Value l_53378 = Value(array()); double foot7_53379 = 0.06; Value look7_53380 = call(r_53377, undefined, nullptr, uint32_t(0)); bool slim2_53381 = less(look7_53380, Value(0.3), 0); bool fat_53382 = less(look7_53380, Value(0.68), 1); Value big3_53383 = ({ const Value t117127[] = {Value(0.68), Value(0.88)}; call(r_53377, undefined, t117127, uint32_t(2)); }); double x_53384 = (num(W8_53375) * num(({ const Value t117128[] = {Value(0.42), Value(0.58)}; call(r_53377, undefined, t117128, uint32_t(2)); })));
(void)({ const Value t117129[] = {l_53378, r_53377, Value((num(W8_53375) * num(({ const Value t117130[] = {Value(0.05), Value(0.14)}; call(r_53377, undefined, t117130, uint32_t(2)); })))), Value((num(W8_53375) * num(({ const Value t117131[] = {Value(0.84), Value(0.95)}; call(r_53377, undefined, t117131, uint32_t(2)); })))), Value(foot7_53379), ({ const Value t117132[] = {Value(0.07), Value(0.13)}; call(r_53377, undefined, t117132, uint32_t(2)); }), Value(std::ceil((num(W8_53375) * 10.0)))}; call(G.bank2_1229, undefined, t117129, uint32_t(7)); });
(void)({ double t117137 = (num(W8_53375) * num((slim2_53381 ? ({ const Value t117133[] = {Value(0.15), Value(0.19)}; call(r_53377, undefined, t117133, uint32_t(2)); }) : (fat_53382 ? ({ const Value t117134[] = {Value(0.27), Value(0.33)}; call(r_53377, undefined, t117134, uint32_t(2)); }) : ({ const Value t117135[] = {Value(0.2), Value(0.26)}; call(r_53377, undefined, t117135, uint32_t(2)); }))))); double t117138 = (slim2_53381 ? 2.0 : (fat_53382 ? (4.0 + double(i32((num(call(r_53377, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1656(l_53378, r_53377, x_53384, foot7_53379, big3_53383, t117137, t117138, ({ const Value t117136[] = {Value((-0.22)), Value(0.03)}; call(r_53377, undefined, t117136, uint32_t(2)); }), W8_53375, MISSING); });
return listed({l_53378, made(SHAPE(1436), {Value(3.0), Value(7.0), Value(foot7_53379), Value(1.0)}), made(SHAPE(1437), {Value(foot7_53379), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 44264
Value w8514(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53597 = c.fn->held_()[0]; const Value ph_53589 = c.fn->held_()[1]; const Value top2_53594 = c.fn->held_()[2]; const Value long3_53595 = c.fn->held_()[3]; const double x02_53592 = num(c.fn->held_()[4]); const double d_53591 = num(c.fn->held_()[5]); const Value slant_53596 = c.fn->held_()[6]; const double wide4_53593 = num(c.fn->held_()[7]);  Value x_53598 = c[0]; Value y_53599 = c[1]; 
Value m3_53600 = ({ const Value t117427[] = {add(Value((num(x_53598) * 0.12)), s2_53597), Value(({ double t117428 = (num(y_53599) * 0.12); (t117428 + (num(ph_53589) * 0.01)); }))}; call(G.fb_1219, undefined, t117427, uint32_t(2)); }); Value m22_53601 = ({ const Value t117429[] = {add(Value((num(x_53598) * 0.8)), s2_53597), Value((num(y_53599) * 0.8))}; call(G.fb_1219, undefined, t117429, uint32_t(2)); }); Value m32_53602 = ({ const Value t117430[] = {Value((num(x_53598) * 2.2)), add(Value((num(y_53599) * 2.2)), s2_53597)}; call(G.fb_1219, undefined, t117430, uint32_t(2)); }); double q2_53603 = (({ double t117431 = (num(top2_53594) - num(y_53599)); (t117431 + (0.1 * num(m3_53600))); }) / num(long3_53595)); Value p_53604 = ({ const Value t117432[] = {Value(q2_53603)}; call(G.clamp_25, undefined, t117432, uint32_t(1)); }); double P14_53605 = Jmax(0.0, q2_53603); double X_53606 = (({ double t117433 = (num(x_53598) - x02_53592); (t117433 + (((d_53591 * num(slant_53596)) * num(long3_53595)) * ((0.25 * P14_53605) + ((0.75 * P14_53605) * P14_53605)))); }) / wide4_53593); Value reach6_53607 = ({ const Value t117434[] = {Value(({ double t117437 = (0.62 + (0.9 * num(({ const Value t117435[] = {add(Value((X_53606 * 0.16)), s2_53597), Value(0.3)}; call(G.fb_1219, undefined, t117435, uint32_t(2)); })))); (t117437 + (0.35 * num(({ const Value t117436[] = {add(Value((X_53606 * 0.6)), s2_53597), Value(0.7)}; call(G.fb_1219, undefined, t117436, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t117434, uint32_t(3)); });
Value th_53608 = ({ const Value t117438[] = {add(Value((X_53606 * 0.24)), s2_53597), Value(({ double t117439 = (num(p_53604) * 0.05); (t117439 + (num(s2_53597) * 0.37)); }))}; call(G.fb_1219, undefined, t117438, uint32_t(2)); }); Value t2_53609 = ({ const Value t117440[] = {add(Value((X_53606 * 0.85)), s2_53597), Value(({ double t117441 = (num(p_53604) * 0.09); (t117441 + (0.01 * num(m22_53601))); }))}; call(G.fb_1219, undefined, t117440, uint32_t(2)); }); double t_53610 = ({ double t117447 = ({ double t117445 = (std::exp((((-X_53606) * X_53606) * 1.1)) * num(({ const Value t117442[] = {Value(({ double t117443 = (0.3 + (1.2 * num(th_53608))); (t117443 + (0.9 * num(t2_53609))); }))}; call(G.clamp_25, undefined, t117442, uint32_t(1)); }))); (t117445 * num(({ const Value t117444[] = {Value(q2_53603), Value((-0.06)), Value(0.1)}; call(G.ease_28, undefined, t117444, uint32_t(3)); }))); }); (t117447 * (1.0 - num(({ const Value t117446[] = {Value(q2_53603), Value((num(reach6_53607) * 0.35)), reach6_53607}; call(G.ease_28, undefined, t117446, uint32_t(3)); })))); }); double v_53611 = (({ double t117448 = (num(y_53599) - num(top2_53594)); (t117448 + (0.1 * num(m3_53600))); }) / 0.075); double cap3_53612 = (std::exp(((((-X_53606) * X_53606) * 0.8) - ((v_53611 * v_53611) * ((v_53611 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t117449[] = {Value(({ double t117450 = (0.55 + (1.3 * num(m22_53601))); (t117450 + (0.7 * num(m32_53602))); }))}; call(G.clamp_25, undefined, t117449, uint32_t(1)); })));
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.6) * (cap3_53612 + (t_53610 * 0.9)))))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// fog 44293
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53644 = c[0]; Value seed2_53645 = c[1]; Value ph_53646 = c[2]; 
Value s2_53647 = ({ const Value t117483[] = {seed2_53645, Value(5.0)}; call(G.hash_29, undefined, t117483, uint32_t(2)); }); Value s22_53648 = ({ const Value t117484[] = {seed2_53645, Value(6.0)}; call(G.hash_29, undefined, t117484, uint32_t(2)); });
return Value(function(w8520, "", 2, {s2_53647, ph_53646, s22_53648, W8_53644}, 2));
}
// relight 45104
static Sleeper g8565(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t117961(({ Arr* t117962 = array(1); spread(t117962, ({ const Value t117963 = get(self, NM(419), SITE(79025)); invoke(t117963, NM(1277), SITE(79026), nullptr, uint32_t(0)); })); Value{t117962}; })); t117961.next();) { Value q2_53931 = t117961.now();
{
if ((((!truthy(get(q2_53931, NM(75), SITE(79027))) || !truthy(get(q2_53931, NM(653), SITE(79028)))) || ({ Value t117964 = get(q2_53931, NM(2704), SITE(79029)); !equal(t117964, get(self, NM(97), SITE(79030))); })) || !truthy(get(q2_53931, NM(241), SITE(79031))))) {
continue;
}
(void)({ const Value t117965 = made(SHAPE(1451), {q2_53931, Value(0.0)}); set(self, NM(2697), t117965, SITE(79032)); t117965; });
(void)({ const Value t117966 = self; ({ const Value t117967[] = {q2_53931}; invoke(t117966, NM(205), SITE(79033), t117967, uint32_t(1)); }); });
Value h4_53932 = get(self, NM(1678), SITE(79034)); Value now3_53933 = ({ Arr* t117968 = array(6); spread(t117968, ({ const Value t117969 = get(self, NM(2700), SITE(79035)); ({ const Value t117970[] = {Value(function(w8566, "", 2, {}, 2))}; invoke(t117969, NM(4), SITE(79036), t117970, uint32_t(1)); }); })); t117968->push(Value((90.0 * num(get(h4_53932, NM(1122), SITE(79037)))))); t117968->push(Value((90.0 * num(get(h4_53932, NM(1123), SITE(79038)))))); t117968->push(Value((90.0 * num(get(h4_53932, NM(1124), SITE(79039)))))); t117968->push(Value((200.0 * num(get(h4_53932, NM(603), SITE(79040)))))); t117968->push(Value((200.0 * num(get(h4_53932, NM(1125), SITE(79041)))))); Value{t117968}; });
if (truthy(({ const Value t117975 = ({ const Value t117972 = get(q2_53931, NM(2706), SITE(79042)); !truthy(t117972) ? t117972 : Value(({ Value t117971 = get(get(q2_53931, NM(2706), SITE(79043)), NM(274), SITE(79044)); equal(t117971, get(q2_53931, NM(75), SITE(79045))); })); }); !truthy(t117975) ? t117975 : ({ const Value t117973 = now3_53933; ({ const Value t117974[] = {Value(function(w8567, "", 2, {q2_53931}, 2))}; invoke(t117973, NM(276), SITE(79046), t117974, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t117976 = null; set(self, NM(2697), t117976, SITE(79047)); t117976; });
continue;
}
}
(void)({ const Value t117977 = now3_53933; set(q2_53931, NM(2706), t117977, SITE(79048)); t117977; });
(void)({ const Value t117978 = get(q2_53931, NM(75), SITE(79049)); set(now3_53933, NM(274), t117978, SITE(79050)); t117978; });
Value img_53934 = ({ const Value t117979 = self; ({ const Value t117980[] = {q2_53931}; invoke(t117979, NM(677), SITE(79051), t117980, uint32_t(1)); }); });
if (truthy(img_53934)) {
{
(void)({ const Value t117981[] = {get(q2_53931, NM(75), SITE(79052)), get(q2_53931, NM(76), SITE(79053)), Value(0.0), get(img_53934, NM(607), SITE(79054)), get(self, NM(2700), SITE(79055)), get(self, NM(1678), SITE(79056)), Value(0.0), Value(({ Value t117982 = get(q2_53931, NM(594), SITE(79057)); (num(t117982) * num(get(q2_53931, NM(1134), SITE(79058)))); }))}; call(G.tint3_5632, undefined, t117981, uint32_t(8)); });
(void)({ const Value t117983 = self; ({ const Value t117984[] = {q2_53931, made(SHAPE(1452), {q2_53931, img_53934, get(get(self, NM(2697), SITE(79059)), NM(97), SITE(79060)), Value(0.0)})}; invoke(t117983, NM(1015), SITE(79061), t117984, uint32_t(2)); }); });
}
}
(void)({ const Value t117985 = null; set(self, NM(2697), t117985, SITE(79062)); t117985; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// umbrella 46255
Value w8627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54259 = c[0]; Value e_54260 = c[1]; Value c2_54261 = c[2]; Value P14_54262 = c[3]; Value t_54263 = c[4]; 
Value g_54264 = ({ const Value t119187[] = {({ Value t119188 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t119188, double(i32((num(get(e_54260, NM(970), SITE(80261))) * 4.0)) | i32(0.0))); })}; call(P14_54262, undefined, t119187, uint32_t(1)); });
(void)({ const Value t119189 = c2_54261; ({ const Value t119190[] = {Value(({ double t119191 = ((num(t_54263) * num(get(e_54260, NM(510), SITE(80262)))) * 0.7); (t119191 + (0.6 * std::sin((num(t_54263) * 3.0)))); }))}; invoke(t119189, NM(531), SITE(80263), t119190, uint32_t(1)); }); });
(void)({ const Value t119192 = self; ({ const Value t119193[] = {c2_54261, g_54264, Value(0.0)}; invoke(t119192, NM(445), SITE(80264), t119193, uint32_t(3)); }); });
return undefined;
}
// function 46853
Value w8669(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54459 = c.fn->held_()[0]; const Value e_54465 = c.fn->held_()[1];   
return ({ const Value t120080 = self; ({ const Value t120081[] = {K_54459, e_54465}; invoke(t120080, NM(920), SITE(80875), t120081, uint32_t(2)); }); });
}
// lamps 46863
Value w8671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54468 = c[0]; Value o_54469 = c[1]; Value z_54470 = c[2]; 
const Value t120084 = K_54468; needObject(t120084); Value c2_54471 = get(t120084, NM(110), SITE(80877)); Value here3_54472 = get(t120084, NM(102), SITE(80878)); Value time_54473 = get(t120084, NM(105), SITE(80879)); Value css11_54474 = get(t120084, NM(198), SITE(80880)); double m3_54475 = ({ Value t120085 = get(K_54468, NM(166), SITE(80881)); (num(t120085) / num(add(z_54470, get(K_54468, NM(257), SITE(80882))))); }); Value x_54476 = ({ const Value t120086 = K_54468; ({ const Value t120087[] = {get(o_54469, NM(64), SITE(80883)), z_54470}; invoke(t120086, NM(268), SITE(80884), t120087, uint32_t(2)); }); }); double W8_54477 = (num(({ const Value t120088 = get(o_54469, NM(11), SITE(80885)); truthy(t120088) ? t120088 : Value(4.0); })) * m3_54475);
if ((less(x_54476, Value((num(get(get(K_54468, NM(212), SITE(80886)), NM(0), SITE(80887))) - W8_54477)), 0) || less(x_54476, add(get(K_54468, NM(272), SITE(80888)), Value(W8_54477)), 1))) {
return undefined;
}
Value H6_54478 = get(get(self, NM(30), SITE(80889)), NM(344), SITE(80890)); Value y_54479 = ({ const Value t120089 = K_54468; ({ const Value t120090[] = {({ const Value t120091[] = {get(o_54469, NM(64), SITE(80891))}; call(H6_54478, undefined, t120091, uint32_t(1)); }), z_54470}; invoke(t120089, NM(269), SITE(80892), t120090, uint32_t(2)); }); }); Value g_54480 = ({ const Value t120092 = get(self, NM(150), SITE(80893)); ({ const Value t120093[] = {o_54469}; invoke(t120092, NM(236), SITE(80894), t120093, uint32_t(1)); }); });
if (!truthy(g_54480)) {
return undefined;
}
(void)({ const Value t120094 = c2_54471; invoke(t120094, NM(54), SITE(80895), nullptr, uint32_t(0)); });
(void)({ const Value t120095 = c2_54471; ({ const Value t120096[] = {x_54476, y_54479}; invoke(t120095, NM(165), SITE(80896), t120096, uint32_t(2)); }); });
(void)({ const Value t120097 = c2_54471; ({ const Value t120098[] = {Value((-std::atan((({ Value t120101 = ({ const Value t120099[] = {add(get(o_54469, NM(64), SITE(80897)), Value(1.0))}; call(H6_54478, undefined, t120099, uint32_t(1)); }); (num(t120101) - num(({ const Value t120100[] = {Value((num(get(o_54469, NM(64), SITE(80898))) - 1.0))}; call(H6_54478, undefined, t120100, uint32_t(1)); }))); }) / 2.0))))}; invoke(t120097, NM(531), SITE(80899), t120098, uint32_t(1)); }); });
(void)({ const Value t120102 = c2_54471; ({ const Value t120103[] = {get(o_54469, NM(96), SITE(80900)), Value(1.0)}; invoke(t120102, NM(137), SITE(80901), t120103, uint32_t(2)); }); });
Value id_54481 = ({ const Value t120104 = get(o_54469, NM(1), SITE(80902)); !t120104.none() ? t120104 : Value(double(i32((num(get(o_54469, NM(11), SITE(80903))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_54480, NM(30), SITE(80904)))) {
(void)({ const Value t120105 = self; ({ const Value t120106[] = {K_54468, get(g_54480, NM(30), SITE(80905)), Value(m3_54475), Value((0.5 + (0.5 * std::sin(({ Value t120109 = ({ const Value t120107 = self; ({ const Value t120108[] = {here3_54472, id_54481}; invoke(t120107, NM(799), SITE(80906), t120108, uint32_t(2)); }); }); (num(t120109) * G.TAU25_1310); }))))), Value(({ Value t120114 = ({ const Value t120110[] = {get(here3_54472, NM(83), SITE(80907)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t120110, uint32_t(3)); }); Jmax(num(t120114), ({ Value t120113 = ({ const Value t120111[] = {get(here3_54472, NM(468), SITE(80908)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t120111, uint32_t(3)); }); (num(t120113) * num(({ const Value t120112[] = {get(o_54469, NM(150), SITE(80909)), Value(8.0), Value(16.0)}; call(G.ease_28, undefined, t120112, uint32_t(3)); }))); })); }))}; invoke(t120105, NM(2751), SITE(80910), t120106, uint32_t(5)); }); });
}
if ((less(get(here3_54472, NM(169), SITE(80911)), Value(420.0), 0) && less(({ const Value t120115[] = {id_54481, Value(71.0)}; call(G.hash_29, undefined, t120115, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_54482 = (1.0 - num(({ const Value t120116[] = {get(here3_54472, NM(169), SITE(80912)), Value(160.0), Value(420.0)}; call(G.ease_28, undefined, t120116, uint32_t(3)); }))); double r_54483 = Jmax(2.2, (0.16 * m3_54475));
if (truthy(get(g_54480, NM(108), SITE(80913)))) {
{
(void)({ const Value t120117 = get(self, NM(150), SITE(80914)); ({ const Value t120118[] = {c2_54471, Value((num(element(get(g_54480, NM(108), SITE(80915)), 0.0)) * m3_54475)), Value(((-num(element(get(g_54480, NM(108), SITE(80916)), 1.0))) * m3_54475)), Value(((1.5 * m3_54475) * (0.5 + (0.5 * near13_54482)))), Value(((1.1 * m3_54475) * (0.5 + (0.5 * near13_54482)))), get(K_54468, NM(1314), SITE(80917)), Value((0.8 * near13_54482))}; invoke(t120117, NM(59), SITE(80918), t120118, uint32_t(7)); }); });
(void)({ const Value t120121 = ({ const Value t120119[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t120120[] = {Value(near13_54482), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t120120, uint32_t(3)); })}; call(css11_54474, undefined, t120119, uint32_t(2)); }); set(c2_54471, NM(49), t120121, SITE(80919)); t120121; });
(void)({ const Value t120122 = c2_54471; ({ const Value t120123[] = {Value(((num(element(get(g_54480, NM(108), SITE(80920)), 0.0)) * m3_54475) - (r_54483 * 0.3))), Value((((-num(element(get(g_54480, NM(108), SITE(80921)), 1.0))) * m3_54475) - (r_54483 * 0.4))), Value((r_54483 * 0.8)), Value((r_54483 * 0.8))}; invoke(t120122, NM(243), SITE(80922), t120123, uint32_t(4)); }); });
}
}
if (truthy(get(g_54480, NM(166), SITE(80923)))) {
{
(void)({ const Value t120124 = get(self, NM(150), SITE(80924)); ({ const Value t120125[] = {c2_54471, Value((num(add(element(get(g_54480, NM(166), SITE(80925)), 0.0), Value(0.9))) * m3_54475)), Value(((-0.32) * m3_54475)), Value((2.2 * m3_54475)), Value((0.5 * m3_54475)), get(K_54468, NM(1312), SITE(80926)), Value((0.34 * near13_54482))}; invoke(t120124, NM(59), SITE(80927), t120125, uint32_t(7)); }); });
(void)({ const Value t120128 = ({ const Value t120126[] = {get(K_54468, NM(1312), SITE(80928)), Value((0.95 * num(({ const Value t120127[] = {Value(near13_54482), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t120127, uint32_t(3)); }))))}; call(css11_54474, undefined, t120126, uint32_t(2)); }); set(c2_54471, NM(49), t120128, SITE(80929)); t120128; });
(void)({ const Value t120129 = c2_54471; ({ const Value t120130[] = {Value(((num(element(get(g_54480, NM(166), SITE(80930)), 0.0)) * m3_54475) - 1.6)), Value(((-0.38) * m3_54475)), Value(2.2), Value(1.8)}; invoke(t120129, NM(243), SITE(80931), t120130, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t120131 = c2_54471; invoke(t120131, NM(61), SITE(80932), nullptr, uint32_t(0)); });
return undefined;
}
// foot7 47058
Value w8691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_54557 = c.fn->held_()[0]; const double slim2_54572 = num(c.fn->held_()[1]); const Value time_54563 = c.fn->held_()[2]; const Value c2_54558 = c.fn->held_()[3]; const Value K_54556 = c.fn->held_()[4]; const Value z_54565 = c.fn->held_()[5]; const double m3_54566 = num(c.fn->held_()[6]); const Value soil_54577 = c.fn->held_()[7]; const double dusty2_54583 = num(c.fn->held_()[8]); const Value G15_54567 = c.fn->held_()[9];  Value front6_54615 = c[0]; Value a2_54616 = c[1]; 
double R3_54617 = (num(get(q2_54557, NM(108), SITE(81218))) * slim2_54572);
{ double i_54618 = 0.0;
for (; (i_54618 < 14.0); (i_54618 = (i_54618 + 1.0))) {
{
const Value t120483 = listOf(f48(time_54563, Value(0.45), Value(i_54618), Value(86.0))); Value u_54619 = element(t120483, 0.0); Value r_54620 = element(t120483, 1.0); double an2_54621 = ({ double t120486 = ({ Value t120485 = ({ const Value t120484[] = {Value(1.0)}; call(r_54620, undefined, t120484, uint32_t(1)); }); (num(t120485) * G.TAU25_1310); }); (t120486 + (num(time_54563) * 1.7)); }); bool F6_54622 = (std::sin(an2_54621) > 0.0);
if (!equal(Value(F6_54622), front6_54615)) {
continue;
}
double d_54623 = ((R3_54617 * (1.1 + (1.6 * num(u_54619)))) + 6.0);
(void)({ const Value t120487 = get(self, NM(150), SITE(81219)); ({ const Value t120488[] = {c2_54558, add(({ const Value t120489 = K_54556; ({ const Value t120490[] = {get(q2_54557, NM(90), SITE(81220)), z_54565}; invoke(t120489, NM(268), SITE(81221), t120490, uint32_t(2)); }); }), Value(((std::cos(an2_54621) * d_54623) * m3_54566))), f8685(Value((4.0 + ((34.0 * num(u_54619)) * (1.0 + (R3_54617 / 40.0))))), K_54556, G15_54567, z_54565), Value(((((R3_54617 * 1.1) + 20.0) * m3_54566) * (0.7 + (0.8 * num(u_54619))))), Value((((15.0 + (R3_54617 * 0.7)) * m3_54566) * num(add(Value(0.6), u_54619)))), soil_54577, Value(((num(a2_54616) * (1.0 - num(u_54619))) * dusty2_54583))}; invoke(t120487, NM(59), SITE(81222), t120488, uint32_t(7)); }); });
}
} }
return undefined;
}
// clip 48200
Value w8784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55613 = c[0]; Value b_55614 = c[1]; Value w_55615 = c[2]; Value h4_55616 = c[3]; Value f3_55617 = c[4]; Value t122126 = c[5]; if (t122126.undef()) t122126 = Value(0.0); Value r_55618 = t122126; 
Value x_55619 = get(self, NM(0), SITE(82615));
(void)({ const Value t122127 = x_55619; invoke(t122127, NM(54), SITE(82616), nullptr, uint32_t(0)); });
(void)({ const Value t122128 = x_55619; invoke(t122128, NM(141), SITE(82617), nullptr, uint32_t(0)); });
if (truthy(r_55618)) { (void)({ const Value t122129 = x_55619; ({ const Value t122130[] = {a2_55613, b_55614, w_55615, h4_55616, r_55618}; invoke(t122129, NM(1486), SITE(82618), t122130, uint32_t(5)); }); });
 } else { (void)({ const Value t122131 = x_55619; ({ const Value t122132[] = {a2_55613, b_55614, w_55615, h4_55616}; invoke(t122131, NM(235), SITE(82619), t122132, uint32_t(4)); }); });
 }
(void)({ const Value t122133 = x_55619; invoke(t122133, NM(262), SITE(82620), nullptr, uint32_t(0)); });
(void)({ const Value t122134[] = {self}; call(f3_55617, undefined, t122134, uint32_t(1)); });
(void)({ const Value t122135 = x_55619; invoke(t122135, NM(61), SITE(82621), nullptr, uint32_t(0)); });
return undefined;
}
// baseOf 49894
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value K_56236 = c[0]; Value a2_56237 = c[1]; Value b_56238 = c[2]; 
Value l_56239 = ({ const Value t123693 = ({ const Value t123692[] = {get(K_56236, NM(101), SITE(83580))}; call(G.ageOf_1206, undefined, t123692, uint32_t(1)); }); ({ const Value t123694[] = {a2_56237, b_56238}; invoke(t123693, NM(330), SITE(83581), t123694, uint32_t(2)); }); }); Value q2_56240 = ({ const Value t123695 = l_56239; ({ const Value t123696[] = {Value(function(w8951, "", 2, {}, 2))}; invoke(t123695, NM(478), SITE(83582), t123696, uint32_t(1)); }); });
(void)({ Value t123698 = G.R0_1455; ({ const Value t123697 = get(q2_56240, NM(117), SITE(83583)); set(t123698, NM(117), t123697, SITE(83584)); t123697; }); });
return ({ const Value t123699[] = {K_56236, get(get(q2_56240, NM(117), SITE(83585)), NM(263), SITE(83586))}; call(G.tarCol_1451, undefined, t123699, uint32_t(2)); });
}
// lerp3 50854
Value w8975(const Call& c) { (void)c;     Value a2_56339 = c[0]; Value b_56340 = c[1]; Value t_56341 = c[2]; 
return listed({({ Value t123858 = element(a2_56339, 0.0); add(t123858, Value((({ Value t123857 = element(b_56340, 0.0); (num(t123857) - num(element(a2_56339, 0.0))); }) * num(t_56341)))); }), ({ Value t123860 = element(a2_56339, 1.0); add(t123860, Value((({ Value t123859 = element(b_56340, 1.0); (num(t123859) - num(element(a2_56339, 1.0))); }) * num(t_56341)))); }), ({ Value t123862 = element(a2_56339, 2.0); add(t123862, Value((({ Value t123861 = element(b_56340, 2.0); (num(t123861) - num(element(a2_56339, 2.0))); }) * num(t_56341)))); })});
}
// street 50861
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56350 = c[0]; Value r_56351 = c[1]; 
return ({ const Value t123871[] = {({ const Value t123872[] = {get(L2_56350, NM(328), SITE(83613)), r_56351, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1503, undefined, t123872, uint32_t(5)); })}; call(G.stutter_1505, undefined, t123871, uint32_t(1)); });
}
// real 51020
Value w8992(const Call& c) { (void)c;     Value sky2_56392 = c[0]; 
return ({ Obj* t123992 = object(2); copyInto(t123992, sky2_56392); t123992->put(NM(230), ({ Obj* t123993 = object(2); copyInto(t123993, get(sky2_56392, NM(230), SITE(83680))); t123993->put(NM(1602), get(get(sky2_56392, NM(230), SITE(83681)), NM(301), SITE(83682))); Value{t123993}; })); Value{t123992}; });
}
// function 56449
Value w9112(const Call& c) { (void)c;     const Value t125831 = listOf(c[0]); Value x_57166 = element(t125831, 0.0); Value y_57167 = element(t125831, 1.0); 
return listed({x_57166, y_57167});
}
// function 56451
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value d_57151 = c.fn->held_()[0]; const Value i_57136 = c.fn->held_()[1]; const double deep4_57156 = num(c.fn->held_()[2]); const double h4_57145 = num(c.fn->held_()[3]);  const Value t125832 = listOf(c[0]); Value x_57168 = element(t125832, 0.0); Value y_57169 = element(t125832, 1.0); Value e_57170 = c[1]; 
return listed({add(x_57168, Value(({ double t125834 = (num(d_57151) * 4.0); (t125834 * (num(({ const Value t125833[] = {get(i_57136, NM(86), SITE(84823)), e_57170, add(d_57151, Value(11.0))}; call(G.hash_29, undefined, t125833, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_57169) - ((deep4_57156 * (0.25 + (0.9 * num(({ const Value t125835[] = {get(i_57136, NM(86), SITE(84824)), e_57170, add(d_57151, Value(12.0))}; call(G.hash_29, undefined, t125835, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_57169))) / h4_57145)))), Jmin(num(y_57169), (-20.0))))});
}
// marble 56780
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value K_57362 = c[0]; Value i_57363 = c[1]; Value T4_57364 = c[2]; 
Value g_57365 = ({ const Value t126375 = K_57362; ({ const Value t126376[] = {Value(0.5), get(T4_57364, NM(200), SITE(85181))}; invoke(t126375, NM(356), SITE(85182), t126376, uint32_t(2)); }); }); Value P14_57366 = f92(K_57362, T4_57364, made(SHAPE(1195), {g_57365, Value((less(({ const Value t126377 = T4_57364; ({ const Value t126378[] = {Value(1.0)}; invoke(t126377, NM(108), SITE(85183), t126378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_57367 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__57368 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_57369 = 0.0;
for (; (e_57369 <= 26.0); (e_57369 = (e_57369 + 1.0))) {
{
double u_57370 = (e_57369 / 26.0);
(void)({ const Value t126380 = hill__57368; ({ const Value t126381[] = {listed({Value(((-116.0) + (236.0 * u_57370))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_57370)))), 0.8)) + (14.0 * num(({ const Value t126382[] = {get(i_57363, NM(86), SITE(85184)), Value(6.0), Value((u_57370 * 7.0))}; call(G.noise_30, undefined, t126382, uint32_t(3)); })))) - 4.0))})}; invoke(t126380, NM(5), SITE(85185), t126381, uint32_t(1)); }); });
}
} }
(void)({ const Value t126383 = hill__57368; ({ const Value t126384[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t126383, NM(5), SITE(85186), t126384, uint32_t(1)); }); });
(void)({ const Value t126385 = P14_57366; ({ const Value t126386[] = {hill__57368, ({ const Value t126387[] = {K_57362, get(i_57363, NM(88), SITE(85187)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__434, undefined, t126387, uint32_t(4)); })}; invoke(t126385, NM(211), SITE(85188), t126386, uint32_t(2)); }); });
{ double e_57371 = 0.0;
for (; (e_57371 < 16.0); (e_57371 = (e_57371 + 1.0))) {
{
double a2_57372 = (less(({ const Value t126393 = T4_57364; ({ const Value t126394[] = {Value(20.0), Value(e_57371)}; invoke(t126393, NM(108), SITE(85191), t126394, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t126389 = T4_57364; ({ const Value t126390[] = {Value(21.0), Value(e_57371)}; invoke(t126389, NM(108), SITE(85189), t126390, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t126391 = T4_57364; ({ const Value t126392[] = {Value(21.0), Value(e_57371)}; invoke(t126391, NM(108), SITE(85190), t126392, uint32_t(2)); }); })))));
(void)({ const Value t126395 = P14_57366; ({ const Value t126396[] = {Value(a2_57372), Value(((-4.0) + ((26.0 * num(({ const Value t126397 = T4_57364; ({ const Value t126398[] = {Value(22.0), Value(e_57371)}; invoke(t126397, NM(108), SITE(85192), t126398, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_57372) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t126399 = T4_57364; ({ const Value t126400[] = {Value(23.0), Value(e_57371)}; invoke(t126399, NM(108), SITE(85193), t126400, uint32_t(2)); }); }))))), TX(92), Value(e_57371)}; invoke(t126395, NM(229), SITE(85194), t126396, uint32_t(5)); }); });
}
} }
{ Box* e_57373 = box(Value(0.0));
for (bool t126401 = false;; t126401 = true) { if (t126401) { e_57373 = box(e_57373->v); (e_57373->v = Value((num(e_57373->v) + 1.0)));
 } if (!less(e_57373->v, Value(6.0), 0)) break;
{
double a2_57374 = ({ double t126404 = ((-62.0) + (num(e_57373->v) * 9.0)); (t126404 + (6.0 * num(({ const Value t126402 = T4_57364; ({ const Value t126403[] = {Value(1.0), e_57373->v}; invoke(t126402, NM(108), SITE(85195), t126403, uint32_t(2)); }); })))); }); double W8_57375 = (128.0 - (num(e_57373->v) * 15.0));
(void)({ const Value t126405 = P14_57366; ({ const Value t126406[] = {Value(a2_57374), Value(((num(e_57373->v) * 13.0) - 4.0)), Value(W8_57375), Value(13.4), (truthy(double(i32(num(e_57373->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_57367)}; invoke(t126405, NM(212), SITE(85196), t126406, uint32_t(5)); }); });
(void)({ const Value t126407 = P14_57366; ({ const Value t126408[] = {({ const Value t126409 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t126410[] = {Value(function(w9134, "", 1, {Value(a2_57374), Value(W8_57375), Value(reinterpret_cast<uint64_t>(e_57373), 0)}, 2))}; invoke(t126409, NM(41), SITE(85197), t126410, uint32_t(1)); }); }), ({ const Value t126411 = K_57362; ({ const Value t126412[] = {G.BLACK2_276, Value(0.18)}; invoke(t126411, NM(198), SITE(85198), t126412, uint32_t(2)); }); }), Value(0.7)}; invoke(t126407, NM(213), SITE(85199), t126408, uint32_t(3)); }); });
}
} }
(void)({ const Value t126413 = P14_57366; ({ const Value t126414[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_57366, NM(200), SITE(85200))))))}; invoke(t126413, NM(213), SITE(85201), t126414, uint32_t(3)); }); });
(void)({ const Value t126415 = P14_57366; ({ const Value t126416[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_57367}; invoke(t126415, NM(212), SITE(85202), t126416, uint32_t(5)); }); });
{ double e_57377 = 0.0;
for (; (e_57377 < 5.0); (e_57377 = (e_57377 + 1.0))) {
(void)({ const Value t126418 = P14_57366; ({ const Value t126419[] = {Value(((-104.0) + (e_57377 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t126420 = T4_57364; ({ const Value t126421[] = {Value(3.0), Value(e_57377)}; invoke(t126420, NM(108), SITE(85203), t126421, uint32_t(2)); }); }))))), w_57367}; invoke(t126418, NM(212), SITE(85204), t126419, uint32_t(5)); }); });
} }
return undefined;
}
// species 57626
Value w9252(const Call& c) { (void)c;     Value r_57869 = c[0]; 
return (less(r_57869, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : (less(r_57869, Value(0.85), 0) ? listed({TX(6870), Value(9.0), Value(16.0)}) : listed({TX(79), Value(1.2), Value(2.4)})));
}
// function 57806
Value w9262(const Call& c) { (void)c;     Value e_57881 = c[0]; 
return Value(less(get(get(e_57881, NM(102), SITE(85912)), NM(344), SITE(85913)), Value(1700.0), 0));
}
// function 58110
Value w9297(const Call& c) { (void)c;     Value a2_58058 = c[0]; 
return listed({listed({a2_58058, Value(0.0)}), listed({a2_58058, Value(1.05)})});
}
// skirack 58311
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value K_58175 = c[0]; Value q2_58176 = c[1]; Value T4_58177 = c[2]; 
if (!truthy(({ const Value t128152[] = {K_58175}; call(G.snowy3_1696, undefined, t128152, uint32_t(1)); }))) {
return undefined;
}
Value P14_58178 = f92(K_58175, T4_58177, undefined);
(void)({ const Value t128153 = P14_58178; ({ const Value t128154[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t128153, NM(213), SITE(86313), t128154, uint32_t(3)); }); });
{ double e_58179 = 0.0;
for (; (e_58179 < 11.0); (e_58179 = (e_58179 + 1.0))) {
(void)({ const Value t128156 = P14_58178; ({ const Value t128157[] = {listed({listed({listed({Value(((-2.7) + (e_58179 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_58179 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_58179 * 0.5))), Value(1.85)})})}), ({ Value t128158 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t128158, double(i32(e_58179) & i32(3.0))); }), Value(1.6)}; invoke(t128156, NM(213), SITE(86314), t128157, uint32_t(3)); }); });
} }
if (truthy(({ const Value t128159[] = {K_58175}; call(G.out4_1694, undefined, t128159, uint32_t(1)); }))) {
(void)({ const Value t128160[] = {K_58175, q2_58176, Value(4.0), made(SHAPE(1224), {Value((-1.0)), TX(618), Value(3.0), TX(6116)})}; call(G.one3_1697, undefined, t128160, uint32_t(4)); });
}
return undefined;
}
// rock 58358
Value w9328(const Call& c) { (void)c;     Value r_58205 = c[0]; 
return (less(r_58205, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_58205, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// night_ 59363
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value K_58486 = c[0]; Value r_58487 = c[1]; Value t128690 = c[2]; if (t128690.undef()) t128690 = Value(1.0); Value from3_58488 = t128690; Value t128691 = c[3]; if (t128691.undef()) t128691 = Value((-5.0)); Value to_58489 = t128691; 
return ({ const Value t128692[] = {get(get(K_58486, NM(154), SITE(86583)), NM(328), SITE(86584)), r_58487, from3_58488, to_58489, Value(1.2)}; call(G.lampAt_1503, undefined, t128692, uint32_t(5)); });
}
// tortoise 60048
Value w9468(const Call& c) { (void)c;     Value K_58931 = c[0]; Value q2_58932 = c[1]; Value T4_58933 = c[2]; 
Value X_58934 = ({ Value t130274 = get(q2_58932, NM(64), SITE(87608)); add(t130274, Value((2.4 * std::sin(({ double t130273 = (num(get(K_58931, NM(105), SITE(87609))) * 0.02); (t130273 + (num(({ const Value t130271 = T4_58933; ({ const Value t130272[] = {Value(1.0)}; invoke(t130271, NM(108), SITE(87610), t130272, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t130275 = K_58931; ({ const Value t130276[] = {TX(1011), X_58934, get(q2_58932, NM(88), SITE(87611)), made(SHAPE(1512), {Value(((std::cos(({ double t130279 = (num(get(K_58931, NM(105), SITE(87612))) * 0.02); (t130279 + (num(({ const Value t130277 = T4_58933; ({ const Value t130278[] = {Value(1.0)}; invoke(t130277, NM(108), SITE(87613), t130278, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_58931, NM(105), SITE(87614))) * 1.4)), TX(6995)})}; invoke(t130275, NM(926), SITE(87615), t130276, uint32_t(4)); }); });
return undefined;
}
// dino 60202
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value K_59055 = c[0]; Value q2_59056 = c[1]; Value T4_59057 = c[2]; 
Value P14_59058 = ({ const Value t130650[] = {K_59055, q2_59056, T4_59057}; call(G.straight_1767, undefined, t130650, uint32_t(3)); }); Value g_59059 = ({ const Value t130651 = T4_59057; ({ const Value t130652[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t130651, NM(143), SITE(87879), t130652, uint32_t(1)); }); }); Value d_59060 = ({ const Value t130653 = T4_59057; ({ const Value t130654[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t130653, NM(143), SITE(87880), t130654, uint32_t(1)); }); });
(void)({ const Value t130655 = T4_59057; ({ const Value t130656[] = {get(T4_59057, NM(0), SITE(87881)), get(T4_59057, NM(33), SITE(87882)), Value(5.0)}; invoke(t130655, NM(289), SITE(87883), t130656, uint32_t(3)); }); });
(void)({ const Value t130657 = P14_59058; ({ const Value t130658[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_59060}; invoke(t130657, NM(211), SITE(87884), t130658, uint32_t(2)); }); });
(void)({ const Value t130659 = P14_59058; ({ const Value t130660[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_59060}; invoke(t130659, NM(211), SITE(87885), t130660, uint32_t(2)); }); });
(void)({ const Value t130661 = P14_59058; ({ const Value t130662[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_59059}; invoke(t130661, NM(211), SITE(87886), t130662, uint32_t(2)); }); });
(void)({ const Value t130663 = P14_59058; ({ const Value t130664[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_59059}; invoke(t130663, NM(211), SITE(87887), t130664, uint32_t(2)); }); });
(void)({ const Value t130665 = P14_59058; ({ const Value t130666[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_59059}; invoke(t130665, NM(211), SITE(87888), t130666, uint32_t(2)); }); });
(void)({ const Value t130667 = P14_59058; ({ const Value t130668[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t130669 = K_59055; ({ const Value t130670[] = {G.BLACK8_1725, Value(0.9)}; invoke(t130669, NM(198), SITE(87889), t130670, uint32_t(2)); }); })}; invoke(t130667, NM(215), SITE(87890), t130668, uint32_t(4)); }); });
(void)({ const Value t130671 = P14_59058; ({ const Value t130672[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t130673 = K_59055; ({ const Value t130674[] = {G.BLACK8_1725, Value(0.4)}; invoke(t130673, NM(198), SITE(87891), t130674, uint32_t(2)); }); }), Value(0.9)}; invoke(t130671, NM(213), SITE(87892), t130672, uint32_t(3)); }); });
(void)({ const Value t130675 = P14_59058; ({ const Value t130676[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_59060}; invoke(t130675, NM(212), SITE(87893), t130676, uint32_t(5)); }); });
(void)({ const Value t130677 = P14_59058; ({ const Value t130678[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t130679 = T4_59057; ({ const Value t130680[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t130679, NM(143), SITE(87894), t130680, uint32_t(1)); }); })}; invoke(t130677, NM(212), SITE(87895), t130678, uint32_t(5)); }); });
(void)({ const Value t130681 = P14_59058; ({ const Value t130682[] = {TX(7020), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t130683 = K_59055; ({ const Value t130684[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130683, NM(198), SITE(87896), t130684, uint32_t(2)); }); })}; invoke(t130681, NM(60), SITE(87897), t130682, uint32_t(5)); }); });
(void)({ const Value t130685 = K_59055; ({ const Value t130686[] = {add(get(q2_59056, NM(64), SITE(87898)), Value(7.6)), Value((num(get(q2_59056, NM(88), SITE(87899))) - 1.0)), ({ Obj* t130687 = object(3); copyInto(t130687, ({ const Value t130688 = K_59055; ({ const Value t130689[] = {get(q2_59056, NM(92), SITE(87900))}; invoke(t130688, NM(330), SITE(87901), t130689, uint32_t(1)); }); })); t130687->put(NM(95), TX(949)); t130687->put(NM(96), Value((-1.0))); Value{t130687}; })}; invoke(t130685, NM(107), SITE(87902), t130686, uint32_t(3)); }); });
return undefined;
}
// utahjuniper 60649
Value w9544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131155[] = {Value(6.0), G.utah_1802}; call(G.set4_1795, undefined, t131155, uint32_t(2)); });
}
// cars2 62364
Value w9643(const Call& c) { (void)c;     Value K_59614 = c[0]; Value i_59615 = c[1]; Value z_59616 = c[2]; Value l_59617 = c[3]; 
for (Walk t131560(l_59617); t131560.next();) { const Value t131561 = listOf(t131560.now()); Value d_59618 = element(t131561, 0.0); Value k_59619 = element(t131561, 1.0); Value paint4_59620 = element(t131561, 2.0); Value t131562 = element(t131561, 3.0); if (t131562.undef()) t131562 = Value(1.0); Value dir_59621 = t131562; Value t131563 = element(t131561, 4.0); if (t131563.undef()) t131563 = Value(4.7); Value len_59622 = t131563;
(void)({ const Value t131564 = K_59614; ({ const Value t131565[] = {made(SHAPE(430), {k_59619, add(get(i_59615, NM(64), SITE(88392)), d_59618), dir_59621, Value(0.0), len_59622, paint4_59620, Value(0.0), Value(1.0), Value(true)}), z_59616, Value(function(w9644, "", 1, {K_59614, z_59616}, 2))}; invoke(t131564, NM(1454), SITE(88393), t131565, uint32_t(3)); }); });
}
return undefined;
}
// function 62650
Value w9677(const Call& c) { (void)c;   const Value c2_59841 = c.fn->held_()[0]; const Value P14_59840 = c.fn->held_()[1];  Value p_59847 = c[0]; 
return ({ const Value t132146 = c2_59841; ({ const Value t132147[] = {({ const Value t132148 = P14_59840; ({ const Value t132149[] = {element(p_59847, 0.0)}; invoke(t132148, NM(90), SITE(88718), t132149, uint32_t(1)); }); }), ({ const Value t132150 = P14_59840; ({ const Value t132151[] = {element(p_59847, 1.0)}; invoke(t132150, NM(207), SITE(88719), t132151, uint32_t(1)); }); })}; invoke(t132146, NM(147), SITE(88720), t132147, uint32_t(2)); }); });
}
// y 62862
double f9695(double a2_59984) { 
return ((22.0 + (13.0 * std::sin((a2_59984 * 0.09)))) + (6.0 * std::sin((a2_59984 * 0.21))));
}
// doer 63862
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value K_60567 = c[0]; Value q2_60568 = c[1]; Value d_60569 = c[2]; Value o_60570 = c[3]; Value t134259 = c[4]; if (t134259.undef()) t134259 = Value(0.0); Value i_60571 = t134259; 
if ((less(get(get(K_60567, NM(154), SITE(90021)), NM(328), SITE(90022)), Value((-14.0)), 0) && !truthy(get(o_60570, NM(300), SITE(90023))))) {
return undefined;
}
Value z_60572 = get(q2_60568, NM(88), SITE(90024)); Value X_60573 = add(get(q2_60568, NM(64), SITE(90025)), d_60569); Value x_60574 = ({ const Value t134260 = K_60567; ({ const Value t134261[] = {X_60573, z_60572}; invoke(t134260, NM(268), SITE(90026), t134261, uint32_t(2)); }); }); Value y_60575 = (less(z_60572, Value(52.0), 0) ? ({ const Value t134262 = K_60567; ({ const Value t134263[] = {({ const Value t134264 = get(K_60567, NM(101), SITE(90027)); ({ const Value t134265[] = {X_60573}; invoke(t134264, NM(344), SITE(90028), t134265, uint32_t(1)); }); }), z_60572}; invoke(t134262, NM(269), SITE(90029), t134263, uint32_t(2)); }); }) : add(({ const Value t134266 = K_60567; ({ const Value t134267[] = {({ const Value t134268 = get(K_60567, NM(63), SITE(90030)); ({ const Value t134269[] = {X_60573, z_60572}; invoke(t134268, NM(6), SITE(90031), t134269, uint32_t(2)); }); }), z_60572}; invoke(t134266, NM(269), SITE(90032), t134267, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t134270[] = {K_60567, z_60572, x_60574, y_60575, add(Value((num(get(q2_60568, NM(92), SITE(90033))) * 3.0)), i_60571), o_60570}; call(G.manAt_1906, undefined, t134270, uint32_t(6)); });
return undefined;
}
// swimmers 64480
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_60973 = c[0]; Value q2_60974 = c[1]; Value T4_60975 = c[2]; 
if (!truthy(({ const Value t135190[] = {K_60973, q2_60974}; call(G.byWater_1900, undefined, t135190, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t135191[] = {K_60973}; call(G.out5_1902, undefined, t135191, uint32_t(1)); }))) {
return undefined;
}
Value P14_60976 = f92(K_60973, T4_60975, undefined);
{ double e_60977 = 0.0;
for (; (e_60977 < 3.0); (e_60977 = (e_60977 + 1.0))) {
{
(void)({ const Value t135193 = P14_60976; ({ const Value t135194[] = {Value(((-4.0) + (e_60977 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t135195 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t135195, e_60977); }), Value(false)}; invoke(t135193, NM(212), SITE(90622), t135194, uint32_t(6)); }); });
(void)({ const Value t135196[] = {K_60973, q2_60974, Value(((-3.0) + (e_60977 * 2.7))), made(SHAPE(1588), {((e_60977 == 1.0) ? TX(949) : TX(856)), TX(7342), Value((truthy(double(i32(e_60977) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_60977)}; call(G.one4_1905, undefined, t135196, uint32_t(5)); });
}
} }
(void)({ const Value t135197 = K_60973; ({ const Value t135198[] = {add(get(q2_60974, NM(64), SITE(90623)), Value(5.0)), get(q2_60974, NM(88), SITE(90624)), ({ const Value t135199[] = {K_60973, get(q2_60974, NM(92), SITE(90625)), made(SHAPE(1589), {Value(1.0), TX(7343), TX(949)})}; call(G.kids_284, undefined, t135199, uint32_t(3)); })}; invoke(t135197, NM(107), SITE(90626), t135198, uint32_t(3)); }); });
(void)({ const Value t135200 = P14_60976; ({ const Value t135201[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t135200, NM(215), SITE(90627), t135201, uint32_t(4)); }); });
(void)({ const Value t135202 = P14_60976; ({ const Value t135203[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t135202, NM(215), SITE(90628), t135203, uint32_t(5)); }); });
return undefined;
}
// each 66955
Value w10114(const Call& c) { (void)c;     Value j_62252 = c[0]; 
return made(SHAPE(143), {Value((equal(j_62252, Value(1.0)) ? 0.7 : 1.0))});
}
// function 67032
Value w10135(const Call& c) { (void)c;   const Value T4_62328 = c.fn->held_()[0];  Value o_62330 = c[0]; 
return ({ const Value t138074 = T4_62328; ({ const Value t138075[] = {o_62330}; invoke(t138074, NM(143), SITE(92252), t138075, uint32_t(1)); }); });
}
// desertlions 67037
Value w10136(const Call& c) { (void)c;     Value K_62332 = c[0]; Value q2_62333 = c[1]; Value T4_62334 = c[2]; 
(void)f2529(K_62332, q2_62333, T4_62334, TX(7470), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1618), {Value(function(w10137, "each", 1, {}, 2))}));
return undefined;
}
// bakkie 67283
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_62534 = c[0]; Value q2_62535 = c[1]; Value T4_62536 = c[2]; 
(void)({ const Value t138674[] = {K_62534, q2_62535, made(SHAPE(1648), {TX(1277), get(q2_62535, NM(64), SITE(92626)), Value((less(({ const Value t138675 = T4_62536; ({ const Value t138676[] = {Value(1.0)}; invoke(t138675, NM(108), SITE(92627), t138676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t138679 = listed({TX(351), TX(7493), TX(7494)}); element(t138679, double(i32((num(({ const Value t138677 = T4_62536; ({ const Value t138678[] = {Value(2.0)}; invoke(t138677, NM(108), SITE(92628), t138678, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t138682 = listed({TX(6861), TX(7495), TX(3390)}); element(t138682, double(i32((num(({ const Value t138680 = T4_62536; ({ const Value t138681[] = {Value(3.0)}; invoke(t138680, NM(108), SITE(92629), t138681, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2012, undefined, t138674, uint32_t(3)); });
(void)({ const Value t138683 = K_62534; ({ const Value t138684[] = {add(get(q2_62535, NM(64), SITE(92630)), Value(3.4)), get(q2_62535, NM(88), SITE(92631)), ({ Obj* t138685 = object(3); copyInto(t138685, ({ const Value t138686 = K_62534; ({ const Value t138687[] = {get(q2_62535, NM(92), SITE(92632))}; invoke(t138686, NM(330), SITE(92633), t138687, uint32_t(1)); }); })); t138685->put(NM(125), Value(2.0)); t138685->put(NM(126), TX(7496)); Value{t138685}; })}; invoke(t138683, NM(107), SITE(92634), t138684, uint32_t(3)); }); });
return undefined;
}
// function 69545
Value w10417(const Call& c) { (void)c;   const Value a2_63639 = c.fn->held_()[0]; const Value b_63640 = c.fn->held_()[1];  Value i_63642 = c[0]; 
return Value((num(({ Value t142031 = element(a2_63639, i_63642); add(t142031, element(b_63640, i_63642)); })) / 2.0));
}
// market 70700
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value K_64059 = c[0]; Value i_64060 = c[1]; Value T4_64061 = c[2]; 
const Value t143008 = T4_64061; needObject(t143008); Value r_64062 = get(t143008, NM(108), SITE(95390)); Value y_64063 = ({ const Value t143009 = K_64059; ({ const Value t143010[] = {({ const Value t143011[] = {K_64059}; call(G.level_2127, undefined, t143011, uint32_t(1)); }), get(i_64060, NM(88), SITE(95391))}; invoke(t143009, NM(269), SITE(95392), t143010, uint32_t(2)); }); }); const Value t143012 = K_64059; needObject(t143012); Value c2_64064 = get(t143012, NM(110), SITE(95393)); double n3_64065 = 9.0;
{ double j_64066 = 0.0;
for (; (j_64066 < n3_64065); (j_64066 = (j_64066 + 1.0))) {
{
double run9_64067 = ((j_64066 > 6.0) ? (Jmod((Jmod(({ double t143016 = ({ double t143014 = (num(get(K_64059, NM(105), SITE(95394))) * 1.4); (t143014 * (truthy(double(i32(j_64066) & i32(1.0))) ? 1.0 : (-1.0))); }); (t143016 + (70.0 * num(({ const Value t143015[] = {Value(j_64066)}; call(r_64062, undefined, t143015, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_64068 = ((j_64066 > 6.0) ? run9_64067 : ({ double t143018 = ((j_64066 - 3.0) * 8.4); (t143018 + (3.0 * num(({ const Value t143017[] = {Value(j_64066)}; call(r_64062, undefined, t143017, uint32_t(1)); })))); })); double z_64069 = ({ Value t143020 = ({ Value t143019 = get(i_64060, NM(88), SITE(95395)); add(t143019, Value((truthy(double(i32(j_64066) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t143020) - ((j_64066 > 6.0) ? 14.0 : 0.0)); }); double m3_64070 = ({ Value t143021 = get(K_64059, NM(166), SITE(95396)); (num(t143021) / num(add(Value(z_64069), get(K_64059, NM(257), SITE(95397))))); }); Value P14_64071 = ({ const Value t143022[] = {K_64059, ({ const Value t143023 = K_64059; ({ const Value t143024[] = {add(get(i_64060, NM(64), SITE(95398)), Value(a2_64068)), Value(z_64069)}; invoke(t143023, NM(268), SITE(95399), t143024, uint32_t(2)); }); }), ({ Value t143029 = ({ const Value t143025 = K_64059; ({ const Value t143026[] = {({ const Value t143027[] = {K_64059}; call(G.level_2127, undefined, t143027, uint32_t(1)); }), Value(z_64069)}; invoke(t143025, NM(269), SITE(95400), t143026, uint32_t(2)); }); }); add(t143029, Value(((0.7 * std::sin(({ double t143028 = (num(get(K_64059, NM(105), SITE(95401))) * 0.9); (t143028 + j_64066); }))) * 0.5))); }), Value(m3_64070), get(T4_64061, NM(204), SITE(95402)), Value((less(({ const Value t143030[] = {Value((20.0 + j_64066))}; call(r_64062, undefined, t143030, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t143022, uint32_t(6)); }); bool big3_64072 = (less(({ const Value t143031[] = {Value((30.0 + j_64066))}; call(r_64062, undefined, t143031, uint32_t(1)); }), Value(0.42), 0) && (j_64066 < 7.0));
(void)({ const double t143032 = 0.9; set(c2_64064, NM(144), Value(t143032), SITE(95403)); t143032; });
(void)({ const Value t143033[] = {K_64059, ({ const Value t143034 = P14_64071; ({ const Value t143035[] = {Value(0.0)}; invoke(t143034, NM(90), SITE(95404), t143035, uint32_t(1)); }); }), ({ const Value t143036 = P14_64071; ({ const Value t143037[] = {Value(0.0)}; invoke(t143036, NM(207), SITE(95405), t143037, uint32_t(1)); }); }), Value(((big3_64072 ? 11.0 : 6.0) * m3_64070)), Value((0.5 * m3_64070))}; call(G.mirrorOf_2125, undefined, t143033, uint32_t(5)); });
if (big3_64072) {
{
(void)({ const Value t143038 = P14_64071; ({ const Value t143039[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t143040 = T4_64061; ({ const Value t143041[] = {({ Value t143043 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t143043, double(i32((num(({ const Value t143042[] = {Value((40.0 + j_64066))}; call(r_64062, undefined, t143042, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143040, NM(206), SITE(95406), t143041, uint32_t(1)); }); })}; invoke(t143038, NM(461), SITE(95407), t143039, uint32_t(2)); }); });
(void)({ const Value t143044 = P14_64071; ({ const Value t143045[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t143046 = T4_64061; ({ const Value t143047[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t143046, NM(206), SITE(95408), t143047, uint32_t(1)); }); })}; invoke(t143044, NM(212), SITE(95409), t143045, uint32_t(5)); }); });
(void)({ const Value t143048 = P14_64071; ({ const Value t143049[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t143050 = T4_64061; ({ const Value t143051[] = {({ Value t143053 = G.TIN2_2116; element(t143053, double(i32((num(({ const Value t143052[] = {Value((50.0 + j_64066))}; call(r_64062, undefined, t143052, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t143050, NM(206), SITE(95410), t143051, uint32_t(1)); }); })}; invoke(t143048, NM(211), SITE(95411), t143049, uint32_t(2)); }); });
(void)({ const Value t143054 = P14_64071; ({ const Value t143055[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t143056[] = {K_64059, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143056, uint32_t(3)); })}; invoke(t143054, NM(212), SITE(95412), t143055, uint32_t(5)); }); });
(void)({ const Value t143057 = P14_64071; ({ const Value t143058[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t143059 = T4_64061; ({ const Value t143060[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t143059, NM(206), SITE(95413), t143060, uint32_t(1)); }); }), Value(1.0)}; invoke(t143057, NM(213), SITE(95414), t143058, uint32_t(3)); }); });
{ double e_64073 = 0.0;
for (; (e_64073 < 3.0); (e_64073 = (e_64073 + 1.0))) {
(void)({ const Value t143062 = P14_64071; ({ const Value t143063[] = {Value((3.6 + ((e_64073 - 1.0) * 0.5))), Value((6.4 - (e_64073 * 0.7))), Value(0.42), ({ const Value t143064 = T4_64061; ({ const Value t143065[] = {({ Value t143067 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t143067, Jmod(({ double t143066 = j_64066; (t143066 + e_64073); }), 3.0)); })}; invoke(t143064, NM(206), SITE(95415), t143065, uint32_t(1)); }); })}; invoke(t143062, NM(215), SITE(95416), t143063, uint32_t(4)); }); });
} }
if (less(get(T4_64061, NM(200), SITE(95417)), Value(1.4), 1)) {
{
(void)({ const Value t143068 = P14_64071; ({ const Value t143069[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t143070 = K_64059; ({ const Value t143071[] = {G.WHITE12_2068, Value(0.7)}; invoke(t143070, NM(198), SITE(95418), t143071, uint32_t(2)); }); })}; invoke(t143068, NM(461), SITE(95419), t143069, uint32_t(3)); }); });
(void)({ const Value t143074 = ({ const Value t143072 = T4_64061; ({ const Value t143073[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t143072, NM(206), SITE(95420), t143073, uint32_t(1)); }); }); set(c2_64064, NM(49), t143074, SITE(95421)); t143074; });
(void)({ const Value t143075 = P14_64071; ({ const Value t143076[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_64064, NM(49), SITE(95422))}; invoke(t143075, NM(215), SITE(95423), t143076, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t143077[] = {K_64059, P14_64071, Value(0.0), Value(6.4), ({ const Value t143078 = T4_64061; ({ const Value t143079[] = {({ Value t143081 = G.TEAK_2117; element(t143081, double(i32((num(({ const Value t143080[] = {Value((40.0 + j_64066))}; call(r_64062, undefined, t143080, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t143078, NM(206), SITE(95424), t143079, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t143077, uint32_t(5)); });
}
if ((m3_64070 > 1.8)) {
{
{ double e_64076 = 0.0;
for (; (e_64076 < 6.0); (e_64076 = (e_64076 + 1.0))) {
(void)({ const Value t143083 = P14_64071; ({ const Value t143084[] = {Value(((big3_64072 ? 1.3 : (-1.6)) + (e_64076 * 0.42))), Value(((big3_64072 ? 1.35 : 0.62) + (double(i32(e_64076) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t143085 = T4_64061; ({ const Value t143086[] = {({ Value t143088 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t143088, Jmod(({ double t143087 = j_64066; (t143087 + double(i32(e_64076) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t143085, NM(206), SITE(95425), t143086, uint32_t(1)); }); }), Value(false)}; invoke(t143083, NM(215), SITE(95426), t143084, uint32_t(5)); }); });
} }
Value px3_64074 = ({ const Value t143089 = P14_64071; ({ const Value t143090[] = {Value((big3_64072 ? 2.2 : 1.7))}; invoke(t143089, NM(90), SITE(95427), t143090, uint32_t(1)); }); }); Value Q_64075 = ({ const Value t143091[] = {K_64059, px3_64074, ({ const Value t143092 = P14_64071; ({ const Value t143093[] = {Value((big3_64072 ? 1.2 : 0.5))}; invoke(t143092, NM(207), SITE(95428), t143093, uint32_t(1)); }); }), Value(m3_64070), get(T4_64061, NM(204), SITE(95429)), get(P14_64071, NM(96), SITE(95430))}; call(G.pen5_2078, undefined, t143091, uint32_t(6)); });
(void)({ const Value t143094 = Q_64075; ({ const Value t143095[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t143096 = T4_64061; ({ const Value t143097[] = {({ Value t143098 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t143098, Jmod(j_64066, 3.0)); })}; invoke(t143096, NM(206), SITE(95431), t143097, uint32_t(1)); }); })}; invoke(t143094, NM(211), SITE(95432), t143095, uint32_t(2)); }); });
(void)({ const Value t143099 = Q_64075; ({ const Value t143100[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t143101 = T4_64061; ({ const Value t143102[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t143101, NM(206), SITE(95433), t143102, uint32_t(1)); }); })}; invoke(t143099, NM(215), SITE(95434), t143100, uint32_t(4)); }); });
(void)({ const Value t143103[] = {K_64059, px3_64074, ({ const Value t143104 = P14_64071; ({ const Value t143105[] = {Value((big3_64072 ? 1.2 : 0.5))}; invoke(t143104, NM(207), SITE(95435), t143105, uint32_t(1)); }); }), Value(m3_64070), Value(1.1), Value(0.3), Value(z_64069)}; call(G.cone4_2119, undefined, t143103, uint32_t(7)); });
if (!big3_64072) {
(void)({ const Value t143106 = P14_64071; ({ const Value t143107[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t143108 = (num(get(K_64059, NM(105), SITE(95436))) * 2.0); (t143108 + j_64066); })))))})})}), get(T4_64061, NM(204), SITE(95437)), Value(1.0)}; invoke(t143106, NM(213), SITE(95438), t143107, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_64059, NM(154), SITE(95439)), NM(189), SITE(95440)), Value(0.01), 1)) {
(void)({ const Value t143109[] = {K_64059, P14_64071, listed({listed({Value((big3_64072 ? 1.2 : (-2.4))), Value((big3_64072 ? 2.6 : 1.0))})}), (truthy(Jmod(j_64066, 3.0)) ? G.KEROSENE_2115 : get(G.NEON3_2073, NM(25), SITE(95441))), Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t143109, uint32_t(6)); });
}
}
} }
(void)({ y_64063; undefined; });
return undefined;
}
// function 70870
Value w10489(const Call& c) { (void)c;   const double a2_64199 = num(c.fn->held_()[0]); const double w_64201 = num(c.fn->held_()[1]); const double h4_64200 = num(c.fn->held_()[2]);  Value u2_64202 = c[0]; 
return listed({listed({Value((a2_64199 - (w_64201 * 0.56))), Value((4.0 + ((h4_64200 - 4.0) * num(u2_64202))))}), listed({Value((a2_64199 + (w_64201 * 0.56))), Value((4.6 + ((h4_64200 - 4.0) * num(u2_64202))))})});
}
// scoot 71142
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value K_64385 = c[0]; Value X_64386 = c[1]; Value z_64387 = c[2]; Value k_64388 = c[3]; Value t144088 = c[4]; if (t144088.undef()) t144088 = Value(1.0); Value dir_64389 = t144088; 
return ({ const Value t144089 = K_64385; ({ const Value t144090[] = {made(SHAPE(430), {TX(1150), X_64386, dir_64389, Value(0.0), Value(1.84), ({ Value t144091 = G.BIKES_2131; element(t144091, Jmod(num(k_64388), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_64387, (less(z_64387, Value(52.0), 0) ? get(get(K_64385, NM(101), SITE(96072)), NM(344), SITE(96073)) : Value(function(w10511, "", 1, {K_64385, z_64387}, 2)))}; invoke(t144089, NM(1454), SITE(96074), t144090, uint32_t(3)); }); });
}
// hillvilla 73030
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65199 = c[0]; Value i_65200 = c[1]; Value T4_65201 = c[2]; 
const Value t146415 = T4_65201; needObject(t146415); Value r_65202 = get(t146415, NM(108), SITE(97600)); double k_65203 = double(i32((num(({ const Value t146416[] = {Value(1.0)}; call(r_65202, undefined, t146416, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_65204 = ({ const Value t146417[] = {K_65199, T4_65201, Value((less(({ const Value t146418[] = {Value(2.0)}; call(r_65202, undefined, t146418, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2148, undefined, t146417, uint32_t(4)); }); const Value t146419 = K_65199; needObject(t146419); Value c2_65205 = get(t146419, NM(110), SITE(97601)); Value wall4_65206 = ({ const Value t146420 = T4_65201; ({ const Value t146421[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_65203)}; invoke(t146420, NM(206), SITE(97602), t146421, uint32_t(1)); }); }); Value beam2_65207 = ({ const Value t146422 = T4_65201; ({ const Value t146423[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t146422, NM(206), SITE(97603), t146423, uint32_t(1)); }); }); Value roof4_65208 = ({ const Value t146424 = T4_65201; ({ const Value t146425[] = {({ Value t146427 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t146427, double(i32((num(({ const Value t146426[] = {Value(3.0)}; call(r_65202, undefined, t146426, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t146424, NM(206), SITE(97604), t146425, uint32_t(1)); }); }); Value stone2_65209 = ({ const Value t146428 = T4_65201; ({ const Value t146429[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t146428, NM(206), SITE(97605), t146429, uint32_t(1)); }); });
(void)({ const Value t146430 = P14_65204; ({ const Value t146431[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_65209}; invoke(t146430, NM(212), SITE(97606), t146431, uint32_t(5)); }); });

(void)({ const Value t146432 = P14_65204; ({ const Value t146433[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_65203 == 2.0) ? stone2_65209 : wall4_65206)}; invoke(t146432, NM(212), SITE(97607), t146433, uint32_t(5)); }); });
(void)({ const Value t146434 = P14_65204; ({ const Value t146435[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_65208}; invoke(t146434, NM(211), SITE(97608), t146435, uint32_t(2)); }); });
{ double e_65215 = 0.0;
for (; (e_65215 < 7.0); (e_65215 = (e_65215 + 1.0))) {
if (!(e_65215 == 3.0)) {
(void)({ const Value t146437 = P14_65204; ({ const Value t146438[] = {Value(((-10.0) + (e_65215 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t146439[] = {K_65199, ({ const Value t146440[] = {Value((10.0 + e_65215))}; call(r_65202, undefined, t146440, uint32_t(1)); })}; call(G.pane3_2077, undefined, t146439, uint32_t(2)); })}; invoke(t146437, NM(212), SITE(97609), t146438, uint32_t(5)); }); });
}
} }
(void)({ const Value t146441 = P14_65204; ({ const Value t146442[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_65207}; invoke(t146441, NM(212), SITE(97610), t146442, uint32_t(5)); }); });
for (Walk t146443(listed({Value((-7.0)), Value(8.0)})); t146443.next();) { Value a2_65216 = t146443.now();
{
(void)({ const Value t146444 = P14_65204; ({ const Value t146445[] = {a2_65216, Value(7.6), Value(1.2), Value(3.0), stone2_65209}; invoke(t146444, NM(212), SITE(97611), t146445, uint32_t(5)); }); });
{ double e_65217 = 0.0;
for (; (e_65217 < 4.0); (e_65217 = (e_65217 + 1.0))) {
{
Value u_65218 = ({ Value t146447 = get(K_65199, NM(105), SITE(97612)); f47(t146447, 0.09, e_65217, Value(4.0), undefined); });
if (({ bool t146449 = less(a2_65216, Value(0.0), 1); (t146449 == less(({ const Value t146448[] = {Value(5.0)}; call(r_65202, undefined, t146448, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t146458 = ({ const Value t146450 = P14_65204; ({ const Value t146451[] = {({ Value t146452 = add(a2_65216, Value(0.6)); add(t146452, Value(((4.0 * num(u_65218)) * num(u_65218)))); })}; invoke(t146450, NM(90), SITE(97613), t146451, uint32_t(1)); }); }); Value t146459 = ({ const Value t146453 = P14_65204; ({ const Value t146454[] = {Value((10.9 + (5.0 * num(u_65218))))}; invoke(t146453, NM(207), SITE(97614), t146454, uint32_t(1)); }); }); double t146460 = ({ double t146455 = (0.35 + (1.4 * num(u_65218))); (t146455 * num(get(T4_65201, NM(200), SITE(97615)))); }); Value t146461 = ({ const Value t146456 = K_65199; ({ const Value t146457[] = {get(get(K_65199, NM(154), SITE(97616)), NM(246), SITE(97617)), G.WHITE13_2144, Value(0.3)}; invoke(t146456, NM(199), SITE(97618), t146457, uint32_t(3)); }); }); double t146462 = (0.34 * (1.0 - num(u_65218))); f55(c2_65205, t146458, t146459, t146460, t146461, Value(t146462), Value(e_65217)); });
}
}
} }
}
}
(void)f10618(((-6.4) + (1.5 * num(({ const Value t146463[] = {Value(6.0)}; call(r_65202, undefined, t146463, uint32_t(1)); })))), 3.0, ((k_65203 == 1.0) ? 0.7 : 3.4), 3.4, P14_65204, wall4_65206, k_65203, beam2_65207, T4_65201, roof4_65208, K_65199, r_65202);
if (!(k_65203 == 1.0)) {
(void)f10618((6.0 - (2.0 * num(({ const Value t146464[] = {Value(7.0)}; call(r_65202, undefined, t146464, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_65204, wall4_65206, k_65203, beam2_65207, T4_65201, roof4_65208, K_65199, r_65202);
} else {
{
(void)({ const Value t146465 = P14_65204; ({ const Value t146466[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_65207}; invoke(t146465, NM(212), SITE(97619), t146466, uint32_t(5)); }); });
(void)({ const Value t146467 = P14_65204; ({ const Value t146468[] = {({ const Value t146469 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t146470[] = {Value(function(w10619, "", 1, {}, 2))}; invoke(t146469, NM(41), SITE(97620), t146470, uint32_t(1)); }); }), beam2_65207, Value(Jmax(1.0, (0.2 * num(get(T4_65201, NM(200), SITE(97621))))))}; invoke(t146467, NM(213), SITE(97622), t146468, uint32_t(3)); }); });
}
}
{ double e_65220 = 0.0;
for (; (e_65220 < 8.0); (e_65220 = (e_65220 + 1.0))) {
(void)({ const Value t146472 = P14_65204; ({ const Value t146473[] = {({ const Value t146474[] = {({ Value t146475 = get(i_65200, NM(86), SITE(97623)); add(t146475, Value(e_65220)); }), Value(((-15.5) + (e_65220 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2092, undefined, t146474, uint32_t(7)); }), ({ const Value t146476 = T4_65201; ({ const Value t146477[] = {({ Value t146478 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t146478, Jmod(e_65220, 4.0)); })}; invoke(t146476, NM(206), SITE(97624), t146477, uint32_t(1)); }); }), Value(false)}; invoke(t146472, NM(211), SITE(97625), t146473, uint32_t(3)); }); });
} }
if (less(get(get(K_65199, NM(154), SITE(97626)), NM(189), SITE(97627)), Value(0.01), 1)) {
(void)({ const Value t146479[] = {K_65199, P14_65204, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t146479, uint32_t(6)); });
}
return undefined;
}
// function 73400
Value w10651(const Call& c) { (void)c;     const Value t147290 = listOf(c[0]); Value a2_65485 = element(t147290, 0.0); Value b_65486 = element(t147290, 1.0); 
return listed({a2_65485, add(b_65486, Value(1.1))});
}
// viewstalls 74491
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66039 = c[0]; Value i_66040 = c[1]; Value T4_66041 = c[2]; 
const Value t148701 = T4_66041; needObject(t148701); Value r_66042 = get(t148701, NM(108), SITE(98966)); Value P14_66043 = ({ const Value t148702[] = {K_66039, T4_66041, ({ const Value t148703[] = {T4_66041}; call(G.flip_2189, undefined, t148703, uint32_t(1)); })}; call(G.P02_2186, undefined, t148702, uint32_t(3)); }); Value wood4_66044 = ({ const Value t148704 = T4_66041; ({ const Value t148705[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t148704, NM(206), SITE(98967), t148705, uint32_t(1)); }); });
{ double e_66045 = 0.0;
for (; (e_66045 < 4.0); (e_66045 = (e_66045 + 1.0))) {
{
double a2_66046 = ((-20.0) + (e_66045 * 7.0)); Value q2_66047 = ({ const Value t148707 = T4_66041; ({ const Value t148708[] = {({ Value t148710 = G.STRONG_1989; element(t148710, Jmod(num(({ double t148709 = (e_66045 * 2.0); add(Value(t148709), get(i_66040, NM(86), SITE(98968))); })), 9.0)); })}; invoke(t148707, NM(206), SITE(98969), t148708, uint32_t(1)); }); });
(void)({ const Value t148711 = P14_66043; ({ const Value t148712[] = {listed({listed({listed({Value(a2_66046), Value(0.0)}), listed({Value(a2_66046), Value(2.7)})}), listed({listed({Value((a2_66046 + 5.4)), Value(0.0)}), listed({Value((a2_66046 + 5.4)), Value(2.5)})})}), wood4_66044, Value(Jmax(1.1, (0.14 * num(get(T4_66041, NM(200), SITE(98970))))))}; invoke(t148711, NM(213), SITE(98971), t148712, uint32_t(3)); }); });
(void)({ const Value t148713 = P14_66043; ({ const Value t148714[] = {listed({listed({Value((a2_66046 - 0.5)), Value(2.6)}), listed({Value((a2_66046 - 0.1)), Value(3.1)}), listed({Value((a2_66046 + 5.6)), Value(2.9)}), listed({Value((a2_66046 + 6.0)), Value(2.4)})}), ({ const Value t148715 = T4_66041; ({ const Value t148716[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t148715, NM(206), SITE(98972), t148716, uint32_t(1)); }); })}; invoke(t148713, NM(211), SITE(98973), t148714, uint32_t(2)); }); });
{ double k_66048 = 0.0;
for (; (k_66048 < 5.0); (k_66048 = (k_66048 + 1.0))) {
(void)({ const Value t148718 = P14_66043; ({ const Value t148719[] = {Value(((a2_66046 + 0.3) + k_66048)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t148720 = T4_66041; ({ const Value t148721[] = {({ Value t148724 = G.STRONG_1989; element(t148724, Jmod(num(({ double t148723 = ({ double t148722 = e_66045; (t148722 + k_66048); }); add(Value(t148723), get(i_66040, NM(86), SITE(98974))); })), 9.0)); })}; invoke(t148720, NM(206), SITE(98975), t148721, uint32_t(1)); }); }), Value(less(get(T4_66041, NM(200), SITE(98976)), Value(4.0), 1))}; invoke(t148718, NM(212), SITE(98977), t148719, uint32_t(6)); }); });
} }
(void)({ const Value t148725 = P14_66043; ({ const Value t148726[] = {Value((a2_66046 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_66044}; invoke(t148725, NM(212), SITE(98978), t148726, uint32_t(5)); }); });
{ double k_66049 = 0.0;
for (; (k_66049 < 6.0); (k_66049 = (k_66049 + 1.0))) {
(void)({ const Value t148728 = P14_66043; ({ const Value t148729[] = {listed({listed({Value(((a2_66046 + 0.4) + (k_66049 * 0.8))), Value(0.9)}), listed({Value(((a2_66046 + 0.5) + (k_66049 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t148730[] = {Value(({ double t148731 = k_66049; (t148731 + (e_66045 * 7.0)); }))}; call(r_66042, undefined, t148730, uint32_t(1)); })))))}), listed({Value(((a2_66046 + 0.8) + (k_66049 * 0.8))), Value(0.9)})}), ({ const Value t148732 = T4_66041; ({ const Value t148733[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t148732, NM(206), SITE(98979), t148733, uint32_t(1)); }); }), Value(false)}; invoke(t148728, NM(211), SITE(98980), t148729, uint32_t(3)); }); });
} }
if (less(({ const Value t148734[] = {K_66039, ({ Value t148735 = get(i_66040, NM(86), SITE(98981)); add(t148735, Value(e_66045)); })}; call(G.day10_1981, undefined, t148734, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t148736 = K_66039; ({ const Value t148737[] = {({ Value t148738 = get(i_66040, NM(64), SITE(98982)); add(t148738, Value((num(get(P14_66043, NM(96), SITE(98983))) * (a2_66046 + 2.6)))); }), Value((num(get(i_66040, NM(88), SITE(98984))) - 0.8)), ({ Obj* t148739 = object(3); copyInto(t148739, ({ const Value t148740 = K_66039; ({ const Value t148741[] = {({ Value t148742 = get(i_66040, NM(86), SITE(98985)); add(t148742, Value(e_66045)); })}; invoke(t148740, NM(330), SITE(98986), t148741, uint32_t(1)); }); })); t148739->put(NM(95), (truthy(double(i32(e_66045) & i32(1.0))) ? TX(949) : TX(51))); t148739->put(NM(96), Value((truthy(double(i32(e_66045) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148739}; })}; invoke(t148736, NM(107), SITE(98987), t148737, uint32_t(3)); }); });
}
(void)({ q2_66047; undefined; });
}
} }
(void)({ const Value t148743 = P14_66043; ({ const Value t148744[] = {({ Arr* t148745 = array(3); t148745->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t148745->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t148745, ({ const Value t148746 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t148747[] = {Value(function(w10728, "", 1, {}, 2))}; invoke(t148746, NM(41), SITE(98988), t148747, uint32_t(1)); }); })); Value{t148745}; }), ({ const Value t148748 = T4_66041; ({ const Value t148749[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t148748, NM(206), SITE(98989), t148749, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_66041, NM(200), SITE(98990))))))}; invoke(t148743, NM(213), SITE(98991), t148744, uint32_t(3)); }); });
(void)({ const Value t148750 = P14_66043; ({ const Value t148751[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t148752 = T4_66041; ({ const Value t148753[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t148752, NM(206), SITE(98992), t148753, uint32_t(1)); }); })}; invoke(t148750, NM(212), SITE(98993), t148751, uint32_t(5)); }); });
(void)({ const Value t148754 = P14_66043; ({ const Value t148755[] = {TX(7621), Value(21.5), Value(2.3), Value(0.9), ({ const Value t148756 = K_66039; ({ const Value t148757[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t148756, NM(198), SITE(98994), t148757, uint32_t(2)); }); })}; invoke(t148754, NM(60), SITE(98995), t148755, uint32_t(5)); }); });
(void)({ const Value t148758 = P14_66043; ({ const Value t148759[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_66044, Value(1.4)}; invoke(t148758, NM(213), SITE(98996), t148759, uint32_t(3)); }); });
if (less(({ const Value t148760[] = {K_66039, get(i_66040, NM(86), SITE(98997))}; call(G.day10_1981, undefined, t148760, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t148761 = K_66039; ({ const Value t148762[] = {({ Value t148763 = get(i_66040, NM(64), SITE(98998)); add(t148763, Value((num(get(P14_66043, NM(96), SITE(98999))) * 12.0))); }), Value((num(get(i_66040, NM(88), SITE(99000))) - 0.6)), ({ Obj* t148764 = object(3); copyInto(t148764, ({ const Value t148765 = K_66039; ({ const Value t148766[] = {add(get(i_66040, NM(86), SITE(99001)), Value(11.0))}; invoke(t148765, NM(330), SITE(99002), t148766, uint32_t(1)); }); })); t148764->put(NM(10), TX(614)); t148764->put(NM(96), get(P14_66043, NM(96), SITE(99003))); Value{t148764}; })}; invoke(t148761, NM(107), SITE(99004), t148762, uint32_t(3)); }); });
(void)({ const Value t148767 = K_66039; ({ const Value t148768[] = {({ Value t148769 = get(i_66040, NM(64), SITE(99005)); add(t148769, Value((num(get(P14_66043, NM(96), SITE(99006))) * 13.4))); }), Value((num(get(i_66040, NM(88), SITE(99007))) - 0.6)), ({ Obj* t148770 = object(2); copyInto(t148770, ({ const Value t148771 = K_66039; ({ const Value t148772[] = {add(get(i_66040, NM(86), SITE(99008)), Value(12.0))}; invoke(t148771, NM(330), SITE(99009), t148772, uint32_t(1)); }); })); t148770->put(NM(96), get(P14_66043, NM(96), SITE(99010))); Value{t148770}; })}; invoke(t148767, NM(107), SITE(99011), t148768, uint32_t(3)); }); });
}
}
return undefined;
}
// marabout 74588
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value K_66116 = c[0]; Value i_66117 = c[1]; Value T4_66118 = c[2]; 
Value P14_66119 = ({ const Value t148948[] = {K_66116, T4_66118, Value(1.0), Value(1.0)}; call(G.P02_2186, undefined, t148948, uint32_t(4)); }); Value w_66120 = ({ const Value t148949 = T4_66118; ({ const Value t148950[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148949, NM(206), SITE(99094), t148950, uint32_t(1)); }); });
(void)({ const Value t148951 = P14_66119; ({ const Value t148952[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_66120}; invoke(t148951, NM(212), SITE(99095), t148952, uint32_t(5)); }); });
for (Walk t148953(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t148953.next();) { Value a2_66121 = t148953.now();
(void)({ const Value t148954 = P14_66119; ({ const Value t148955[] = {listed({listed({a2_66121, Value(3.6)}), listed({add(a2_66121, Value(0.1)), Value(4.1)}), listed({add(a2_66121, Value(0.35)), Value(4.4)}), listed({add(a2_66121, Value(0.6)), Value(4.1)}), listed({add(a2_66121, Value(0.7)), Value(3.6)})}), w_66120}; invoke(t148954, NM(211), SITE(99096), t148955, uint32_t(2)); }); });
}
(void)({ const Value t148956 = P14_66119; ({ const Value t148957[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_66120}; invoke(t148956, NM(461), SITE(99097), t148957, uint32_t(2)); }); });
(void)({ const Value t148958 = P14_66119; ({ const Value t148959[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t148960 = T4_66118; ({ const Value t148961[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t148960, NM(206), SITE(99098), t148961, uint32_t(1)); }); })}; invoke(t148958, NM(215), SITE(99099), t148959, uint32_t(4)); }); });
(void)({ const Value t148962 = P14_66119; ({ const Value t148963[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t148964 = T4_66118; ({ const Value t148965[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t148964, NM(206), SITE(99100), t148965, uint32_t(1)); }); })}; invoke(t148962, NM(461), SITE(99101), t148963, uint32_t(2)); }); });
(void)({ const Value t148966 = P14_66119; ({ const Value t148967[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_66120}; invoke(t148966, NM(212), SITE(99102), t148967, uint32_t(5)); }); });
(void)({ const Value t148968 = P14_66119; ({ const Value t148969[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_66120}; invoke(t148968, NM(212), SITE(99103), t148969, uint32_t(5)); }); });
(void)({ Value t148970 = add(get(i_66117, NM(64), SITE(99104)), Value(7.0)); Value t148971 = add(get(i_66117, NM(88), SITE(99105)), Value(1.0)); double t148972 = double(i32(num(get(i_66117, NM(86), SITE(99106)))) & i32(7.0)); f2526(K_66116, TX(7510), t148970, t148971, Value(5.0), Value(t148972), get(T4_66118, NM(206), SITE(99107)), undefined, undefined); });
if (less(get(get(K_66116, NM(154), SITE(99108)), NM(189), SITE(99109)), Value(0.01), 1)) {
(void)({ const Value t148973[] = {K_66116, P14_66119, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2185, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t148973, uint32_t(6)); });
}
return undefined;
}
// species 77472
Value w10975(const Call& c) { (void)c;     Value r_67103 = c[0]; 
return (less(r_67103, Value(0.4), 0) ? listed({TX(7034), Value(7.0), Value(13.0)}) : (less(r_67103, Value(0.7), 0) ? listed({TX(1026), Value(2.6), Value(4.4)}) : listed({TX(7673), Value(7.0), Value(13.0)})));
}
// turn 78446
Value w11033(const Call& c) { (void)c;     Value t_67298 = c[0]; Value v_67299 = c[1]; Value half5_67300 = c[2]; 
double T4_67301 = ((2.0 * num(half5_67300)) / num(v_67299)); double q2_67302 = Jmod((Jmod((num(t_67298) / T4_67301), 2.0) + 2.0), 2.0);
return ((q2_67302 < 1.0) ? listed({Value((((q2_67302 * 2.0) - 1.0) * num(half5_67300))), Value(1.0)}) : listed({Value(((3.0 - (q2_67302 * 2.0)) * num(half5_67300))), Value((-1.0))}));
}
// flats 79642
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_68164 = c[0]; Value q2_68165 = c[1]; Value T4_68166 = c[2]; 
Value z_68167 = get(q2_68165, NM(88), SITE(102382)); double m3_68168 = ({ Value t154493 = get(K_68164, NM(166), SITE(102383)); (num(t154493) / num(add(z_68167, get(K_68164, NM(257), SITE(102384))))); }); Value P14_68169 = ({ const Value t154494[] = {K_68164, ({ const Value t154495 = K_68164; ({ const Value t154496[] = {({ Value t154497 = get(q2_68165, NM(64), SITE(102385)); add(t154497, Value((3.0 * std::sin((num(get(K_68164, NM(105), SITE(102386))) * 0.04))))); }), z_68167}; invoke(t154495, NM(268), SITE(102387), t154496, uint32_t(2)); }); }), ({ const Value t154498 = K_68164; ({ const Value t154499[] = {Value(0.0), z_68167}; invoke(t154498, NM(269), SITE(102388), t154499, uint32_t(2)); }); }), Value(m3_68168), get(T4_68166, NM(205), SITE(102389))}; call(G.pen5_2078, undefined, t154494, uint32_t(5)); }); Value f3_68170 = get(T4_68166, NM(143), SITE(102390));
(void)({ const Value t154500[] = {K_68164, P14_68169, Value(0.0), Value(5.6), ({ const Value t154501[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_68170, undefined, t154501, uint32_t(1)); }), made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2302, undefined, t154500, uint32_t(6)); });
(void)({ const Value t154502 = P14_68169; ({ const Value t154503[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_68166, NM(205), SITE(102391)), Value(1.0)}; invoke(t154502, NM(213), SITE(102392), t154503, uint32_t(3)); }); });

(void)f11136((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_68169, f3_68170, m3_68168);
(void)f11136(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_68169, f3_68170, m3_68168);
(void)({ const Value t154504 = P14_68169; ({ const Value t154505[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t154506 = K_68164; ({ const Value t154507[] = {get(K_68164, NM(204), SITE(102393)), Value(0.7)}; invoke(t154506, NM(198), SITE(102394), t154507, uint32_t(2)); }); }), Value(0.8)}; invoke(t154504, NM(213), SITE(102395), t154505, uint32_t(3)); }); });
return undefined;
}
// D9 81635
double f11280(Value x_69098) { Globals& G = *now_; 
double a2_69099 = std::fabs(num(x_69098));
return ((a2_69099 < 183.0) ? 57.0 : ({ double t157281 = (57.0 * (1.0 - num(({ const Value t157279[] = {Value(a2_69099), Value(183.0), Value(2100.0)}; call(G.ease_28, undefined, t157279, uint32_t(3)); })))); (t157281 + (6.0 * num(({ const Value t157280[] = {Value(a2_69099), Value(1500.0), Value(2100.0)}; call(G.ease_28, undefined, t157280, uint32_t(3)); })))); }));
}
// pirateship 81711
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_69150 = c[0]; Value i_69151 = c[1]; Value T4_69152 = c[2]; 
const Value t157401 = T4_69152; needObject(t157401); Value mat5_69153 = get(t157401, NM(206), SITE(104061)); Value r_69154 = get(t157401, NM(108), SITE(104062)); const Value t157405 = listOf(({ const Value t157402[] = {({ Value t157404 = get(K_69150, NM(105), SITE(104063)); add(t157404, Value((num(({ const Value t157403[] = {Value(1.0)}; call(r_69154, undefined, t157403, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2348, undefined, t157402, uint32_t(3)); })); Value u_69155 = element(t157405, 0.0); Value dir_69156 = element(t157405, 1.0); Value P14_69157 = ({ const Value t157406[] = {K_69150, ({ const Value t157407 = K_69150; ({ const Value t157408[] = {add(get(i_69151, NM(64), SITE(104064)), u_69155), get(i_69151, NM(88), SITE(104065))}; invoke(t157407, NM(268), SITE(104066), t157408, uint32_t(2)); }); }), ({ const Value t157409 = K_69150; ({ const Value t157410[] = {Value((0.15 * std::sin((num(get(K_69150, NM(105), SITE(104067))) * 0.6)))), get(i_69151, NM(88), SITE(104068))}; invoke(t157409, NM(269), SITE(104069), t157410, uint32_t(2)); }); }), get(T4_69152, NM(200), SITE(104070)), get(T4_69152, NM(204), SITE(104071)), dir_69156}; call(G.pen5_2078, undefined, t157406, uint32_t(6)); }); Value h4_69158 = ({ const Value t157411[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_69153, undefined, t157411, uint32_t(1)); }); Value g_69159 = ({ const Value t157412[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_69153, undefined, t157412, uint32_t(1)); });
(void)({ const Value t157413 = P14_69157; ({ const Value t157414[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_69158}; invoke(t157413, NM(461), SITE(104072), t157414, uint32_t(2)); }); });
(void)({ const Value t157415 = P14_69157; ({ const Value t157416[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_69159, Value(Jmax(1.2, (0.5 * num(get(P14_69157, NM(200), SITE(104073))))))}; invoke(t157415, NM(213), SITE(104074), t157416, uint32_t(3)); }); });
{ double e_69160 = 0.0;
for (; (e_69160 < 7.0); (e_69160 = (e_69160 + 1.0))) {
(void)({ const Value t157418 = P14_69157; ({ const Value t157419[] = {Value(((-10.0) + (e_69160 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t157420[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_69153, undefined, t157420, uint32_t(1)); })}; invoke(t157418, NM(212), SITE(104075), t157419, uint32_t(5)); }); });
} }
for (Walk t157421(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t157421.next();) { const Value t157422 = listOf(t157421.now()); Value x_69161 = element(t157422, 0.0); Value H6_69162 = element(t157422, 1.0);
{
(void)({ const Value t157423 = P14_69157; ({ const Value t157424[] = {listed({listed({listed({x_69161, Value(5.0)}), listed({x_69161, H6_69162})})}), h4_69158, Value(Jmax(1.4, (0.5 * num(get(P14_69157, NM(200), SITE(104076))))))}; invoke(t157423, NM(213), SITE(104077), t157424, uint32_t(3)); }); });
for (Walk t157425(listed({Value(0.42), Value(0.7)})); t157425.next();) { Value y_69164 = t157425.now();
{
double w_69165 = (less(y_69164, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t157426 = P14_69157; ({ const Value t157427[] = {listed({listed({Value((num(x_69161) - w_69165)), Value((num(H6_69162) * num(y_69164)))}), listed({Value((num(x_69161) - (w_69165 * 0.8))), Value((num(H6_69162) * num(add(y_69164, Value(0.22)))))}), listed({add(x_69161, Value((w_69165 * 0.8))), Value((num(H6_69162) * num(add(y_69164, Value(0.22)))))}), listed({add(x_69161, Value(w_69165)), Value((num(H6_69162) * num(y_69164)))}), listed({add(x_69161, Value(0.8)), Value(((num(H6_69162) * num(y_69164)) - 1.4)), Value((num(x_69161) - w_69165)), Value((num(H6_69162) * num(y_69164)))})}), ({ const Value t157428[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_69153, undefined, t157428, uint32_t(1)); })}; invoke(t157426, NM(461), SITE(104078), t157427, uint32_t(2)); }); });
}
}
double s2_69163 = (0.5 * std::sin(num(add(Value((num(get(K_69150, NM(105), SITE(104079))) * 2.0)), x_69161))));
(void)({ const Value t157429 = P14_69157; ({ const Value t157430[] = {listed({listed({x_69161, add(H6_69162, Value(2.0))}), listed({Value((num(x_69161) - 3.6)), add(add(H6_69162, Value(1.6)), Value(s2_69163))}), listed({Value((num(x_69161) - 3.6)), add(add(H6_69162, Value(0.2)), Value(s2_69163))}), listed({x_69161, H6_69162})}), ({ const Value t157431[] = {(less(x_69161, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_69153, undefined, t157431, uint32_t(1)); })}; invoke(t157429, NM(211), SITE(104080), t157430, uint32_t(2)); }); });
}
}
(void)({ const Value t157432 = P14_69157; ({ const Value t157433[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t157434[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_69153, undefined, t157434, uint32_t(1)); }), Value(0.9)}; invoke(t157432, NM(213), SITE(104081), t157433, uint32_t(3)); }); });
{ double e_69166 = 0.0;
for (; (e_69166 < 30.0); (e_69166 = (e_69166 + 1.0))) {
{
double x_69167 = ((-9.0) + (e_69166 * 0.9)); double y_69168 = (23.6 - (Jmod(e_69166, 9.0) * 0.3));
(void)({ const Value t157436 = P14_69157; ({ const Value t157437[] = {listed({listed({Value(x_69167), Value(y_69168)}), listed({Value((x_69167 + 0.3)), Value((y_69168 - 0.9))}), listed({Value((x_69167 + 0.6)), Value(y_69168)})}), ({ const Value t157438[] = {({ Value t157439 = G.LOUD_2413; element(t157439, Jmod(e_69166, 8.0)); })}; call(mat5_69153, undefined, t157438, uint32_t(1)); }), Value(false)}; invoke(t157436, NM(211), SITE(104082), t157437, uint32_t(3)); }); });
}
} }
{ double e_69169 = 0.0;
for (; (e_69169 < 6.0); (e_69169 = (e_69169 + 1.0))) {
(void)({ const Value t157441[] = {K_69150, P14_69157, Value(((-9.0) + (e_69169 * 3.4))), Value(5.4), ({ const Value t157442[] = {({ Value t157444 = G.LOUD_2413; element(t157444, Jmod(num(({ double t157443 = e_69169; add(Value(t157443), get(i_69151, NM(86), SITE(104083))); })), 8.0)); })}; call(mat5_69153, undefined, t157442, uint32_t(1)); }), ({ const Value t157445[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_69153, undefined, t157445, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t157441, uint32_t(7)); });
} }
{ double e_69170 = 0.0;
for (; (e_69170 < 5.0); (e_69170 = (e_69170 + 1.0))) {
{
double z_69171 = ({ Value t157447 = add(get(i_69151, NM(88), SITE(104084)), Value(20.0)); (num(t157447) - (e_69170 * 12.0)); }); double X_69172 = ({ double t157449 = (num(({ Value t157448 = get(i_69151, NM(64), SITE(104085)); add(t157448, Value((num(u_69155) * 0.8))); })) - 50.0); (t157449 + (e_69170 * 26.0)); }); Value Q_69173 = ({ const Value t157450[] = {K_69150, ({ const Value t157451 = K_69150; ({ const Value t157452[] = {Value(X_69172), Value(z_69171)}; invoke(t157451, NM(268), SITE(104086), t157452, uint32_t(2)); }); }), ({ const Value t157453 = K_69150; ({ const Value t157454[] = {Value(0.0), Value(z_69171)}; invoke(t157453, NM(269), SITE(104087), t157454, uint32_t(2)); }); }), Value(({ Value t157455 = get(K_69150, NM(166), SITE(104088)); (num(t157455) / num(add(Value(z_69171), get(K_69150, NM(257), SITE(104089))))); })), get(T4_69152, NM(204), SITE(104090)), dir_69156}; call(G.pen5_2078, undefined, t157450, uint32_t(6)); });
(void)({ const Value t157456[] = {K_69150, Q_69173, Value(0.0), Value(6.4), ({ const Value t157457[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_69153, undefined, t157457, uint32_t(1)); }), made(SHAPE(485), {Value(0.9)})}; call(G.boat2_2302, undefined, t157456, uint32_t(6)); });
(void)({ const Value t157458[] = {K_69150, Q_69173, Value((-0.6)), Value(0.9), ({ const Value t157459[] = {({ Value t157460 = G.SHADE_2311; element(t157460, e_69170); })}; call(mat5_69153, undefined, t157459, uint32_t(1)); }), ({ const Value t157461[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_69153, undefined, t157461, uint32_t(1)); })}; call(G.body_2389, undefined, t157458, uint32_t(6)); });
(void)({ const Value t157462 = Q_69173; ({ const Value t157463[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t157464[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_69153, undefined, t157464, uint32_t(1)); }), Value(0.9)}; invoke(t157462, NM(213), SITE(104091), t157463, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t157465[] = {K_69150}; call(G.day13_2384, undefined, t157465, uint32_t(1)); }))) {
{
double t_69174 = Jmod(num(({ Value t157466 = get(K_69150, NM(105), SITE(104092)); add(t157466, Value(Jmod(num(get(i_69151, NM(86), SITE(104093))), 13.0))); })), 13.0);
if ((t_69174 < 3.0)) {
{ double e_69175 = 0.0;
for (; (e_69175 < 4.0); (e_69175 = (e_69175 + 1.0))) {
(void)({ Value t157474 = get(K_69150, NM(110), SITE(104094)); Value t157475 = ({ const Value t157468 = P14_69157; ({ const Value t157469[] = {Value(((-9.0) + (Jmod(e_69175, 2.0) * 12.0)))}; invoke(t157468, NM(90), SITE(104095), t157469, uint32_t(1)); }); }); Value t157476 = ({ const Value t157470 = P14_69157; ({ const Value t157471[] = {Value(((4.0 + (t_69174 * 1.6)) + e_69175))}; invoke(t157470, NM(207), SITE(104096), t157471, uint32_t(1)); }); }); double t157477 = ((1.6 + (t_69174 * 1.8)) * num(get(P14_69157, NM(200), SITE(104097)))); Value t157478 = ({ const Value t157472 = K_69150; ({ const Value t157473[] = {get(get(K_69150, NM(154), SITE(104098)), NM(246), SITE(104099)), G.WHITE16_2371, Value((0.6 * num(get(get(K_69150, NM(154), SITE(104100)), NM(231), SITE(104101)))))}; invoke(t157472, NM(199), SITE(104102), t157473, uint32_t(3)); }); }); f55(t157474, t157475, t157476, t157477, t157478, Value((0.5 * (1.0 - (t_69174 / 3.0)))), Value(e_69175)); });
} }
}
}
}
(void)({ const Value t157479[] = {K_69150, P14_69157, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t157479, uint32_t(6)); });
return undefined;
}
// ring5 81982
Value f11315(double k_69341, double R3_69330, double H6_69331) { 
return listed({({ const Value t158087 = global(NM(136), SITE(104412)); ({ const Value t158088[] = {made(SHAPE(10), {Value(49.0)}), Value(function(w11316, "", 2, {Value(k_69341), Value(R3_69330), Value(H6_69331)}, 2))}; invoke(t158087, NM(80), SITE(104413), t158088, uint32_t(2)); }); })});
}
// function 82693
Value w11392(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69750 = c.fn->held_()[0]; const Value i_69754 = c.fn->held_()[1];  Value n3_69759 = c[0]; 
return (equal(n3_69759, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t159249[] = {sd_69750, Value(2302.0), i_69754}; call(G.hash_29, undefined, t159249, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t159250[] = {sd_69750, add(Value(2300.0), n3_69759), i_69754}; call(G.hash_29, undefined, t159250, uint32_t(3)); }));
}
// fair3 82803
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value e_69802 = c[0]; 
return ({ const Value t159387 = ({ const Value t159386 = ({ const Value t159385[] = {e_69802}; call(G.day15_2454, undefined, t159385, uint32_t(1)); }); !truthy(t159386) ? t159386 : Value(less(get(get(e_69802, NM(102), SITE(105154)), NM(83), SITE(105155)), Value(0.15), 0)); }); !truthy(t159387) ? t159387 : Value(less(get(get(e_69802, NM(102), SITE(105156)), NM(171), SITE(105157)), Value(0.85), 0)); });
}
// bikes 85162
Value w11632(const Call& c) { (void)c;     Value E2_70722 = c[0]; 
{ double k_70723 = 0.0;
for (; (k_70723 < 6.0); (k_70723 = (k_70723 + 1.0))) {
{
if (less(({ const Value t161129 = E2_70722; ({ const Value t161130[] = {Value((5.0 + k_70723))}; invoke(t161129, NM(108), SITE(106117), t161130, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_70724 = ((-2.4) + (k_70723 * 0.9)); Value q2_70725 = ({ const Value t161131 = E2_70722; ({ const Value t161132[] = {({ Value t161134 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t161134, double(i32(num(({ double t161133 = k_70723; add(Value(t161133), get(E2_70722, NM(92), SITE(106118))); }))) & i32(3.0))); })}; invoke(t161131, NM(156), SITE(106119), t161132, uint32_t(1)); }); }); Value P14_70726 = get(E2_70722, NM(614), SITE(106120));
for (Walk t161135(listed({Value((-0.34)), Value(0.34)})); t161135.next();) { Value e_70727 = t161135.now();
(void)({ const Value t161136 = P14_70726; ({ const Value t161137[] = {add(Value(x_70724), e_70727), Value(0.33), Value(0.32), null, Value(true)}; invoke(t161136, NM(215), SITE(106121), t161137, uint32_t(5)); }); });
}
(void)({ const Value t161138 = P14_70726; ({ const Value t161139[] = {listed({listed({listed({Value((x_70724 - 0.34)), Value(0.33)}), listed({Value((x_70724 - 0.12)), Value(0.8)}), listed({Value((x_70724 + 0.24)), Value(0.82)}), listed({Value(x_70724), Value(0.33)}), listed({Value((x_70724 - 0.12)), Value(0.8)})}), listed({listed({Value((x_70724 + 0.34)), Value(0.33)}), listed({Value((x_70724 + 0.22)), Value(0.98)}), listed({Value((x_70724 + 0.36)), Value(1.0)})})}), q2_70725, Value(Jmax(1.0, (0.05 * num(get(E2_70722, NM(200), SITE(106122))))))}; invoke(t161138, NM(213), SITE(106123), t161139, uint32_t(3)); }); });
}
} }
return undefined;
}
// balconies 85826
Value w11685(const Call& c) { (void)c;     Value sd_70886 = c[0]; Value w_70887 = c[1]; Value h4_70888 = c[2]; 
Value l_70890 = Value(array());
{ double f3_70892 = 0.0;
for (; ({ double t161445 = f3_70892; (t161445 < Jround(((num(h4_70888) - 4.1) / 3.3))); }); (f3_70892 = (f3_70892 + 1.0))) {
if (less(f11686((20.0 + f3_70892), sd_70886), Value(0.62), 0)) {
(void)({ const Value t161446 = l_70890; ({ const Value t161447[] = {listed({Value(({ double t161448 = ((-num(w_70887)) / 2.0); (t161448 + (num(w_70887) * (0.06 + (0.3 * num(f11686((30.0 + f3_70892), sd_70886)))))); })), Value((num(w_70887) * (0.3 + (0.4 * num(f11686((40.0 + f3_70892), sd_70886)))))), Value((4.6 + (f3_70892 * 3.3)))})}; invoke(t161446, NM(5), SITE(106361), t161447, uint32_t(1)); }); });
}
} }
return l_70890;
}
// look 86172
Value w11698(const Call& c) { (void)c;     Value id_70934 = c[0]; 
return ({ Obj* t161569 = object(8); copyInto(t161569, f2976(id_70934)); t161569->put(NM(117), Value(1.0)); t161569->put(NM(634), (truthy(Jmod(num(id_70934), 2.0)) ? TX(1320) : TX(8022))); t161569->put(NM(120), Value(0.0)); t161569->put(NM(113), (truthy(Jmod(num(id_70934), 2.0)) ? TX(8023) : TX(8024))); t161569->put(NM(125), Value(4.0)); t161569->put(NM(126), (truthy(Jmod(num(id_70934), 3.0)) ? TX(2174) : TX(8025))); t161569->put(NM(127), Value(0.0)); Value{t161569}; });
}
// open5 86833
Value w11714(const Call& c) { (void)c;     Value K_70976 = c[0]; Value t_70977 = c[1]; 
return ({ const bool t161624 = !!truthy(get(t_70977, NM(1315), SITE(106476))); !t161624 ? Value(t161624) : ({ const Value t161622 = get(t_70977, NM(1315), SITE(106477)); ({ const Value t161623[] = {Value(function(w11715, "", 1, {K_70976}, 2))}; invoke(t161622, NM(8), SITE(106478), t161623, uint32_t(1)); }); }); });
}
// onto3 88249
Value w11780(const Call& c) { (void)c;     Value B12_71201 = c[0]; Value f3_71202 = c[1]; 
const Value t162107 = B12_71201; needObject(t162107); Value c2_71203 = get(t162107, NM(110), SITE(106722));
(void)({ const Value t162108 = c2_71203; invoke(t162108, NM(54), SITE(106723), nullptr, uint32_t(0)); });
(void)({ const Value t162109 = c2_71203; ({ const Value t162110[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t162109, NM(137), SITE(106724), t162110, uint32_t(2)); }); });
{ Finally fin_162111([&] {
(void)({ const Value t162112 = c2_71203; invoke(t162112, NM(61), SITE(106725), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t162113[] = {c2_71203}; call(f3_71202, undefined, t162113, uint32_t(1)); });
}
}
return undefined;
}
// function 88941
Value w11828(const Call& c) { (void)c;     Value v_71540 = c[0]; 
return Value((num(v_71540) * 0.86));
}
// drillhole 89876
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value K_71926 = c[0]; Value i_71927 = c[1]; Value T4_71928 = c[2]; 
Value P14_71929 = ({ const Value t164171[] = {K_71926, i_71927, T4_71928}; call(G.begin2_2736, undefined, t164171, uint32_t(3)); }); Value mat5_71930 = ({ const Value t164172[] = {K_71926, T4_71928}; call(G.matOf_2753, undefined, t164172, uint32_t(2)); }); const Value t164173 = K_71926; needObject(t164173); Value c2_71931 = get(t164173, NM(110), SITE(107931)); Value L2_71932 = get(t164173, NM(154), SITE(107932)); Value time_71933 = get(t164173, NM(105), SITE(107933));
(void)({ const Value t164174 = P14_71929; ({ const Value t164175[] = {f3262(P14_71929, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t164174, NM(213), SITE(107934), t164175, uint32_t(3)); }); });
(void)({ const Value t164176 = P14_71929; ({ const Value t164177[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t164178[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_71930, undefined, t164178, uint32_t(1)); })}; invoke(t164176, NM(212), SITE(107935), t164177, uint32_t(5)); }); });
(void)({ const Value t164183 = ({ const Value t164179 = K_71926; ({ const Value t164180[] = {({ const Value t164181 = K_71926; ({ const Value t164182[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L2_71932, NM(189), SITE(107936)))))}; invoke(t164181, NM(199), SITE(107937), t164182, uint32_t(3)); }); })}; invoke(t164179, NM(198), SITE(107938), t164180, uint32_t(1)); }); }); set(c2_71931, NM(49), t164183, SITE(107939)); t164183; });
(void)({ const Value t164184 = c2_71931; invoke(t164184, NM(141), SITE(107940), nullptr, uint32_t(0)); });
(void)({ const Value t164185 = c2_71931; ({ const Value t164186[] = {({ const Value t164187 = P14_71929; ({ const Value t164188[] = {Value(0.0)}; invoke(t164187, NM(90), SITE(107941), t164188, uint32_t(1)); }); }), ({ const Value t164189 = P14_71929; ({ const Value t164190[] = {Value((-0.1))}; invoke(t164189, NM(207), SITE(107942), t164190, uint32_t(1)); }); }), Value((5.0 * num(get(P14_71929, NM(200), SITE(107943))))), Value((0.9 * num(get(P14_71929, NM(200), SITE(107944))))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164185, NM(142), SITE(107945), t164186, uint32_t(7)); }); });
(void)({ const Value t164191 = c2_71931; invoke(t164191, NM(143), SITE(107946), nullptr, uint32_t(0)); });
(void)({ const Value t164192 = c2_71931; invoke(t164192, NM(145), SITE(107947), nullptr, uint32_t(0)); });
const Value t164194 = listOf(({ const Value t164193[] = {add(time_71933, Value(Jmod(num(get(i_71927, NM(86), SITE(107948))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2739, undefined, t164193, uint32_t(3)); })); Value y_71934 = element(t164194, 0.0); Value b_71935 = add(Value(9.0), y_71934);
(void)({ const Value t164195 = P14_71929; ({ const Value t164196[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_71935, Value(2.0))})})}), null, Value(1.0)}; invoke(t164195, NM(213), SITE(107949), t164196, uint32_t(3)); }); });
(void)({ const Value t164197 = P14_71929; ({ const Value t164198[] = {listed({listed({Value((-1.4)), Value((num(b_71935) - 2.6))}), listed({Value((-1.6)), add(b_71935, Value(1.0))}), listed({Value((-1.4)), add(b_71935, Value(2.2)), Value(0.0), add(b_71935, Value(2.2))}), listed({Value(1.4), add(b_71935, Value(2.2)), Value(1.6), add(b_71935, Value(1.0))}), listed({Value(1.4), Value((num(b_71935) - 2.6))})}), ({ const Value t164199[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_71930, undefined, t164199, uint32_t(1)); })}; invoke(t164197, NM(461), SITE(107950), t164198, uint32_t(2)); }); });
(void)({ const Value t164200 = P14_71929; ({ const Value t164201[] = {Value(0.0), add(b_71935, Value(0.4)), Value(0.7), ({ const Value t164202[] = {K_71926, Value(0.3), G.CYAN2_2728}; call(G.pane3_2077, undefined, t164202, uint32_t(3)); }), Value(true)}; invoke(t164200, NM(215), SITE(107951), t164201, uint32_t(5)); }); });
(void)({ const Value t164203 = P14_71929; ({ const Value t164204[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t164205[] = {element(G.HULL4_2733, 1.0)}; call(mat5_71930, undefined, t164205, uint32_t(1)); })}; invoke(t164203, NM(212), SITE(107952), t164204, uint32_t(5)); }); });
(void)({ const Value t164206 = P14_71929; ({ const Value t164207[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t164208[] = {K_71926, Value(0.5)}; call(G.pane3_2077, undefined, t164208, uint32_t(2)); })}; invoke(t164206, NM(212), SITE(107953), t164207, uint32_t(5)); }); });
(void)({ const Value t164209 = P14_71929; ({ const Value t164210[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t164211[] = {K_71926, Value(0.6)}; call(G.pane3_2077, undefined, t164211, uint32_t(2)); })}; invoke(t164209, NM(212), SITE(107954), t164210, uint32_t(5)); }); });
(void)({ Value t164214 = ({ const Value t164212[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_71930, undefined, t164212, uint32_t(1)); }); f3260(K_71926, P14_71929, 28.0, Value(5.0), Value(2.4), Value(0.8), t164214, ({ const Value t164213[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_71930, undefined, t164213, uint32_t(1)); })); });
(void)({ const Value t164215[] = {K_71926, Value((num(get(i_71927, NM(64), SITE(107955))) - 9.0)), Value((num(get(i_71927, NM(88), SITE(107956))) - 2.0)), made(SHAPE(1208), {Value(1.0), TX(615)})}; call(G.who_2746, undefined, t164215, uint32_t(4)); });
return undefined;
}
// function 90817
Value w12004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_72479 = c.fn->held_()[0];  Value i_72480 = c[0]; 
return ({ const Value t165259[] = {add(s2_72479, i_72480), Value(((((num(i_72480) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t165260[] = {s2_72479, i_72480}; call(G.hash_29, undefined, t165260, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2092, undefined, t165259, uint32_t(7)); });
}
// shape7 90859
Value w12009(const Call& c) { (void)c;     Value k_72508 = c[0]; Value f3_72509 = c[1]; Value t165294 = c[2]; if (t165294.undef()) t165294 = Value(6.0); Value n3_72510 = t165294; 
return Value(function(w12010, "", 3, {n3_72510, f3_72509}, 2));
}
// high2 90921
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value r_72557 = c[0]; 
(void)(r_72557 = Value(std::fabs(num(r_72557))));
{ double i_72558 = 1.0;
for (; ({ double t165413 = i_72558; less(Value(t165413), lengthOf(G.FUJI_2843, SITE(108568)), 0); }); (i_72558 = (i_72558 + 1.0))) {
if (({ Value t165415 = r_72557; less(t165415, element(({ Value t165414 = G.FUJI_2843; element(t165414, i_72558); }), 0.0), 0); })) {
{
const Value t165417 = listOf(({ Value t165416 = G.FUJI_2843; element(t165416, (i_72558 - 1.0)); })); Value a2_72559 = element(t165417, 0.0); Value h4_72560 = element(t165417, 1.0); const Value t165419 = listOf(({ Value t165418 = G.FUJI_2843; element(t165418, i_72558); })); Value b_72561 = element(t165419, 0.0); Value g_72562 = element(t165419, 1.0);
return ({ const Value t165420[] = {h4_72560, g_72562, Value(({ double t165421 = (num(r_72557) - num(a2_72559)); (t165421 / (num(b_72561) - num(a2_72559))); }))}; call(G.mix_26, undefined, t165420, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// nightly 91463
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_72726 = c[0]; Value x_72727 = c[1]; Value y_72728 = c[2]; Value w_72729 = c[3]; Value h4_72730 = c[4]; Value cw_72731 = c[5]; Value ch2_72732 = c[6]; Value seed2_72733 = c[7]; Value t165676 = c[8]; if (t165676.undef()) t165676 = Value(1.0); Value al_72734 = t165676; 
double n3_72735 = (num(({ const Value t165677[] = {K_72726}; call(G.eve3_2801, undefined, t165677, uint32_t(1)); })) * num(al_72734));
if ((((n3_72735 < 0.03) || less(w_72729, Value(1.0), 0)) || less(h4_72730, Value(1.0), 0))) {
return undefined;
}
double u_72736 = ((double(i32((num(({ const Value t165678[] = {seed2_72733, Value(71.0)}; call(G.hash_29, undefined, t165678, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_72737 = ((double(i32((num(({ const Value t165679[] = {seed2_72733, Value(72.0)}; call(G.hash_29, undefined, t165679, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_72740 = (num(cw_72731) * 2.2); double px3_72741 = ((want_72740 > 10.0) ? 14.0 : ((want_72740 > 5.0) ? 7.0 : 4.0)); Value t_72742 = ({ const Value t165680[] = {K_72726, Value(px3_72741), Value(f12050(({ double t165682 = (0.45 * num(({ const Value t165681[] = {K_72726}; call(G.eve3_2801, undefined, t165681, uint32_t(1)); }))); Jmax(t165682, num(f12049(u_72736, 0.75, K_72726))); }))), Value(f12050((num(f12049(v_72737, 0.35, K_72726)) * 0.95))), Value(((u_72736 < 0.5) ? f12050((num(f12049(v_72737, 0.55, K_72726)) * 0.8)) : 0.0))}; call(G.nightTex_2869, undefined, t165680, uint32_t(5)); });
if (!truthy(t_72742)) {
return undefined;
}
const Value t165683 = K_72726; needObject(t165683); Value c2_72743 = get(t165683, NM(110), SITE(108720)); double sx_72744 = (num(cw_72731) / px3_72741); double sy_72745 = (num(ch2_72732) / px3_72741); double ox_72746 = (num(({ const Value t165684[] = {Value((num(seed2_72733) * 5.0)), Value(16.0)}; call(G.mod2_2855, undefined, t165684, uint32_t(2)); })) * px3_72741); double oy_72747 = (num(({ const Value t165685[] = {Value((num(seed2_72733) * 11.0)), Value(32.0)}; call(G.mod2_2855, undefined, t165685, uint32_t(2)); })) * px3_72741);
(void)({ const Value t165686 = c2_72743; invoke(t165686, NM(54), SITE(108721), nullptr, uint32_t(0)); });
(void)({ const Value t165687 = c2_72743; const Value t165689 = get(t165687, NM(163), SITE(108722)); const double t165690 = (num(t165689) * n3_72735); set(t165687, NM(163), Value(t165690), SITE(108723)); t165690; });
(void)({ const Value t165691 = c2_72743; ({ const Value t165692[] = {x_72727, y_72728}; invoke(t165691, NM(165), SITE(108724), t165692, uint32_t(2)); }); });
(void)({ const Value t165693 = c2_72743; ({ const Value t165694[] = {Value(sx_72744), Value(sy_72745)}; invoke(t165693, NM(137), SITE(108725), t165694, uint32_t(2)); }); });
(void)({ const Value t165695 = c2_72743; ({ const Value t165696[] = {Value((-ox_72746)), Value((-oy_72747))}; invoke(t165695, NM(165), SITE(108726), t165696, uint32_t(2)); }); });
(void)({ const Value t165697 = t_72742; set(c2_72743, NM(49), t165697, SITE(108727)); t165697; });
(void)({ const Value t165698 = c2_72743; ({ const Value t165699[] = {Value(ox_72746), Value(oy_72747), Value((num(w_72729) / sx_72744)), Value((num(h4_72730) / sy_72745))}; invoke(t165698, NM(243), SITE(108728), t165699, uint32_t(4)); }); });
(void)({ const Value t165700 = c2_72743; invoke(t165700, NM(61), SITE(108729), nullptr, uint32_t(0)); });
return undefined;
}
// H6 93644
Value f12114(Value X_73102, Value K_73086, Value z_73091) { 
return ({ const Value t166404 = K_73086; ({ const Value t166405[] = {add(({ const Value t166406 = get(K_73086, NM(63), SITE(109082)); ({ const Value t166407[] = {X_73102, z_73091}; invoke(t166406, NM(6), SITE(109083), t166407, uint32_t(2)); }); }), Value(1.3)), z_73091}; invoke(t166404, NM(269), SITE(109084), t166405, uint32_t(2)); }); });
}
// passhouse 94379
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value K_73633 = c[0]; Value i_73634 = c[1]; Value T4_73635 = c[2]; 
Value P14_73636 = ({ const Value t168010[] = {K_73633, T4_73635}; call(G.at6_2906, undefined, t168010, uint32_t(2)); }); Value f3_73637 = ({ const Value t168011[] = {K_73633}; call(G.near6_2075, undefined, t168011, uint32_t(1)); }); Value s2_73638 = get(i_73634, NM(86), SITE(109894));
(void)({ const Value t168012 = P14_73636; ({ const Value t168013[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t168014[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_73637, undefined, t168014, uint32_t(1)); })}; invoke(t168012, NM(212), SITE(109895), t168013, uint32_t(5)); }); });
(void)({ const Value t168015[] = {K_73633, P14_73636, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t168016[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73637, undefined, t168016, uint32_t(1)); }), s2_73638}; call(G.lattice2_2899, undefined, t168015, uint32_t(8)); });
(void)({ const Value t168017 = P14_73636; ({ const Value t168018[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t168019 = K_73633; ({ const Value t168020[] = {({ const Value t168021 = K_73633; ({ const Value t168022[] = {({ const Value t168023 = get(K_73633, NM(154), SITE(109896)); ({ const Value t168024[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t168023, NM(237), SITE(109897), t168024, uint32_t(1)); }); }), G.WARM21_2782, Value((0.8 * num(({ const Value t168025[] = {K_73633}; call(G.eve3_2801, undefined, t168025, uint32_t(1)); }))))}; invoke(t168021, NM(199), SITE(109898), t168022, uint32_t(3)); }); })}; invoke(t168019, NM(198), SITE(109899), t168020, uint32_t(1)); }); })}; invoke(t168017, NM(212), SITE(109900), t168018, uint32_t(5)); }); });
(void)({ const Value t168026[] = {K_73633, P14_73636, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2260)}; call(G.noren_2815, undefined, t168026, uint32_t(8)); });
(void)({ const Value t168027 = P14_73636; ({ const Value t168028[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t168029 = K_73633; ({ const Value t168030[] = {({ const Value t168031 = K_73633; ({ const Value t168032[] = {({ const Value t168033 = get(K_73633, NM(154), SITE(109901)); ({ const Value t168034[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t168033, NM(237), SITE(109902), t168034, uint32_t(1)); }); }), G.WARM21_2782, Value((0.3 + (0.5 * num(({ const Value t168035[] = {K_73633}; call(G.eve3_2801, undefined, t168035, uint32_t(1)); })))))}; invoke(t168031, NM(199), SITE(109903), t168032, uint32_t(3)); }); })}; invoke(t168029, NM(198), SITE(109904), t168030, uint32_t(1)); }); })}; invoke(t168027, NM(212), SITE(109905), t168028, uint32_t(5)); }); });
(void)({ const Value t168036[] = {K_73633, P14_73636, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t168037[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_73637, undefined, t168037, uint32_t(1)); }), made(SHAPE(1813), {Value(1.3), Value(1.0)})}; call(G.roof2_2810, undefined, t168036, uint32_t(8)); });
(void)({ const Value t168038[] = {K_73633, P14_73636, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8133), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(525), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2807, undefined, t168038, uint32_t(9)); });
(void)f3357(K_73633, P14_73636, Value(9.6), s2_73638, MISSING);
(void)f3357(K_73633, P14_73636, Value(10.8), add(s2_73638, Value(1.0)), MISSING);
{ double e_73639 = 0.0;
for (; (e_73639 < 3.0); (e_73639 = (e_73639 + 1.0))) {
(void)({ double t168042 = ((-10.6) - (e_73639 * 1.3)); Value t168043 = ({ Value t168040 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t168040, e_73639); }); f3498(K_73633, P14_73636, t168042, 2.9, t168043, ({ Value t168041 = listed({TX(8134), TX(8135), TX(8136)}); element(t168041, e_73639); }), undefined); });
} }
(void)({ const Value t168044 = P14_73636; ({ const Value t168045[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t168046[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_73637, undefined, t168046, uint32_t(1)); })}; invoke(t168044, NM(212), SITE(109906), t168045, uint32_t(5)); }); });
(void)({ const Value t168047[] = {K_73633, P14_73636, TX(8137), Value(14.45), Value(2.4), Value(0.6), ({ const Value t168048[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_73637, undefined, t168048, uint32_t(1)); })}; call(G.down2_2800, undefined, t168047, uint32_t(7)); });
if ((less(({ const Value t168049[] = {K_73633}; call(G.hourOf_2790, undefined, t168049, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t168050[] = {K_73633}; call(G.hourOf_2790, undefined, t168050, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t168051[] = {K_73633, add(get(i_73634, NM(64), SITE(109907)), Value(5.0)), Value((num(get(i_73634, NM(88), SITE(109908))) - 0.7)), Value(3.0), s2_73638, Value(9.0), made(SHAPE(1210), {TX(856), TX(918)})}; call(G.crowd_2908, undefined, t168051, uint32_t(7)); });
}
{ double e_73640 = 0.0;
for (; (e_73640 < 3.0); (e_73640 = (e_73640 + 1.0))) {
if (less(({ const Value t168053 = T4_73635; ({ const Value t168054[] = {Value(e_73640)}; invoke(t168053, NM(108), SITE(109909), t168054, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t168055[] = {K_73633, Value(({ double t168056 = (num(get(i_73634, NM(64), SITE(109910))) - 12.0); (t168056 - (e_73640 * 5.4)); })), Value((num(get(i_73634, NM(88), SITE(109911))) - 2.0)), ({ Value t168057 = listed({TX(2236), TX(2239), TX(2237)}); element(t168057, e_73640); }), Value(1.0), add(s2_73638, Value(e_73640))}; call(G.park3_2909, undefined, t168055, uint32_t(6)); });
}
} }
(void)({ const Value t168058[] = {K_73633, P14_73636, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_73638}; call(G.steam_2850, undefined, t168058, uint32_t(8)); });
return undefined;
}
// nanohana 95613
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value K_74463 = c[0]; Value q2_74464 = c[1]; Value T4_74465 = c[2]; 
(void)({ const Value t170364[] = {K_74463, q2_74464, T4_74465, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t170365 = G.WHEN_2794; ({ const Value t170366[] = {({ const Value t170367[] = {K_74463}; call(G.dayOf2_2789, undefined, t170367, uint32_t(1)); })}; invoke(t170365, NM(2904), SITE(111221), t170366, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_2966, undefined, t170364, uint32_t(6)); });
return undefined;
}
// function 96168
Value w12369(const Call& c) { (void)c;     Value i_74718 = c[0]; 
return get(i_74718, NM(64), SITE(111523));
}
// dryOf 97550
Value w12459(const Call& c) { Globals& G = *now_; (void)c;     Value w_75054 = c[0]; Value doy_75055 = c[1]; 
return Value((truthy(({ const Value t171526 = get(get(w_75054, NM(63), SITE(111969)), NM(1327), SITE(111970)); truthy(t171526) ? t171526 : get(get(w_75054, NM(63), SITE(111971)), NM(827), SITE(111972)); })) ? 0.0 : ({ Value t171525 = ({ const Value t171523[] = {doy_75055, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t171523, uint32_t(3)); }); Jmax(num(t171525), (1.0 - num(({ const Value t171524[] = {doy_75055, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t171524, uint32_t(3)); })))); })));
}
// wheels 98939
Value w12545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75552 = c[0]; Value d_75553 = c[1]; Value r_75554 = c[2]; 
for (Walk t172143(l_75552); t172143.next();) { Value X_75555 = t172143.now();
{
(void)({ const Value t172144 = self; ({ const Value t172145[] = {X_75555, r_75554, r_75554, d_75553, get(G.C2_3128, NM(727), SITE(112395))}; invoke(t172144, NM(215), SITE(112396), t172145, uint32_t(5)); }); });
(void)({ const Value t172146 = self; ({ const Value t172147[] = {X_75555, r_75554, Value((num(r_75554) * 0.52)), Value((num(d_75553) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t172146, NM(215), SITE(112397), t172147, uint32_t(5)); }); });
}
}
return undefined;
}
// camper 98976
Value w12549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75580 = c[0]; Value d_75581 = c[1]; Value t172200 = c[2]; if (t172200.undef()) t172200 = get(G.C2_3128, NM(307), SITE(112427)); Value c2_75582 = t172200; 
(void)({ const Value t172201 = self; ({ const Value t172202[] = {X_75580, d_75581}; invoke(t172201, NM(6), SITE(112428), t172202, uint32_t(2)); }); });
Value D9_75583 = add(d_75581, Value(2.2));
(void)({ const Value t172203 = self; ({ const Value t172204[] = {X_75580, add(X_75580, Value(6.4)), d_75581, D9_75583, Value(0.45), Value(2.95), c2_75582}; invoke(t172203, NM(212), SITE(112429), t172204, uint32_t(7)); }); });
(void)({ const Value t172205 = self; ({ const Value t172206[] = {X_75580, add(X_75580, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_75581) - 0.015)), ({ const Value t172207[] = {({ const Value t172208 = self; ({ const Value t172209[] = {G.TENTS_3129}; invoke(t172208, NM(899), SITE(112430), t172209, uint32_t(1)); }); }), Value(0.95)}; call(G.dim5_3127, undefined, t172207, uint32_t(2)); })}; invoke(t172205, NM(317), SITE(112431), t172206, uint32_t(6)); }); });
for (Walk t172210(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t172210.next();) { const Value t172211 = listOf(t172210.now()); Value a2_75584 = element(t172211, 0.0); Value b_75585 = element(t172211, 1.0);
(void)({ const Value t172212 = self; ({ const Value t172213[] = {add(X_75580, a2_75584), add(X_75580, b_75585), Value(1.65), Value(2.3), Value((num(d_75581) - 0.02)), get(G.C2_3128, NM(236), SITE(112432))}; invoke(t172212, NM(317), SITE(112433), t172213, uint32_t(6)); }); });
}
(void)({ const Value t172214 = self; ({ const Value t172215[] = {add(X_75580, Value(2.2)), add(X_75580, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_75581) - 0.02)), ({ const Value t172216[] = {c2_75582, Value(0.84)}; call(G.dim5_3127, undefined, t172216, uint32_t(2)); })}; invoke(t172214, NM(317), SITE(112434), t172215, uint32_t(6)); }); });
(void)({ const Value t172217 = self; ({ const Value t172218[] = {listed({add(X_75580, Value(1.5)), add(X_75580, Value(5.2))}), Value((num(d_75581) - 0.03)), Value(0.36)}; invoke(t172217, NM(1414), SITE(112435), t172218, uint32_t(3)); }); });
return undefined;
}
// ground4 100482
Value f12651(Value p_76105, Value side7_76106, Value d_76107, Value sc_76083, Value D9_76085) { Globals& G = *now_; 

double j_76109 = 0.0;
while ((({ double t173737 = j_76109; (t173737 < (num(lengthOf(D9_76085, SITE(113342))) - 2.0)); }) && less(element(D9_76085, (j_76109 + 1.0)), d_76107, 0))) {
(j_76109 = (j_76109 + 1.0));
}
Value a2_76110 = f12652(element(D9_76085, j_76109), p_76105, side7_76106, sc_76083); Value b_76111 = f12652(element(D9_76085, (j_76109 + 1.0)), p_76105, side7_76106, sc_76083);
return ({ const Value t173738[] = {a2_76110, b_76111, ({ const Value t173739[] = {Value(({ double t173741 = (num(d_76107) - num(element(D9_76085, j_76109))); (t173741 / ({ Value t173740 = element(D9_76085, (j_76109 + 1.0)); (num(t173740) - num(element(D9_76085, j_76109))); })); }))}; call(G.clamp_25, undefined, t173739, uint32_t(1)); })}; call(G.mix_26, undefined, t173738, uint32_t(3)); });
}
// L2 100676
Value w12682(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_76262 = c.fn->held_()[0]; const Value h4_76259 = c.fn->held_()[1]; const Value s2_76263 = c.fn->held_()[2]; const Value f3_76260 = c.fn->held_()[3];  Value l_76268 = c[0]; 
double side7_76269 = (less(l_76268, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_76270 = ({ const Value t173921[] = {w_76262, h4_76259, Value(side7_76269)}; call(G.place32_2618, undefined, t173921, uint32_t(3)); });
return ({ const Value t173922 = Q_76270; ({ const Value t173923[] = {((side7_76269 < 0.0) ? s2_76263 : Value((num(({ Value t173924 = get(h4_76259, NM(75), SITE(113517)); add(t173924, get(h4_76259, NM(76), SITE(113518))); })) - num(s2_76263)))), Value(Jmax(30.0, num(({ const Value t173925 = self; ({ const Value t173926[] = {Value(side7_76269), f3_76260, l_76268}; invoke(t173925, NM(2949), SITE(113519), t173926, uint32_t(3)); }); }))))}; invoke(t173922, NM(217), SITE(113520), t173923, uint32_t(2)); }); });
}
// W8 100708
Value f12688(Value f3_76302, Value v_76303, Value S03_76283) { 
return listed({Value((num(({ double t173993 = Jmod(num(S03_76283), 4000.0); add(Value(t173993), get(f3_76302, NM(64), SITE(113601))); })) - num(S03_76283))), v_76303});
}
Value w12688(const Call& c) { (void)c; const Value S03_76283 = c.fn->held_()[0]; return Value(f12688(c[0], c[1], S03_76283)); }
// function 100785
Value w12715(const Call& c) { (void)c;   const Value fine_76388 = c.fn->held_()[0];  Value f3_76408 = c[0]; 
return f12705(f3_76408, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_76388);
}
// o 100890
Value w12747(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_76555 = c.fn->held_()[0]; const Value z_76556 = c.fn->held_()[1];  Value q2_76576 = c[0]; 
return ({ const Value t174429 = self; ({ const Value t174430[] = {side7_76555, q2_76576, z_76556}; invoke(t174429, NM(373), SITE(113766), t174430, uint32_t(3)); }); });
}
// o 101186
Value w12827(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_76992 = c.fn->held_()[0]; const Value z_76994 = c.fn->held_()[1];  Value f3_77005 = c[0]; 
return ({ const Value t174973 = self; ({ const Value t174974[] = {get(Q_76992, NM(91), SITE(114096)), f3_77005, z_76994}; invoke(t174973, NM(373), SITE(114097), t174974, uint32_t(3)); }); });
}
// r 101472
Value f12897(double n4_77298, Value sd_77288, Value side7_77292, Box* i_77293) { Globals& G = *now_; 
return ({ const Value t175388[] = {sd_77288, add(Value(7801.0), side7_77292), i_77293->v, Value(n4_77298)}; call(G.hash_29, undefined, t175388, uint32_t(4)); });
}
// pack 101544
Value w12903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_77339 = get(self, NM(73), SITE(114533)); const Value t175441 = self; needObject(t175441); Value SW_77340 = get(t175441, NM(2962), SITE(114534)); Value SH3_77341 = get(t175441, NM(2963), SITE(114535));
double k_77342 = 1.0;
for (Walk t175442(l_77339); t175442.next();) { Value d_77343 = t175442.now();
(void)({ const Value t175444 = d_77343; Value t175443 = get(t175444, NM(2202), SITE(114536)); if (t175443.none()) { t175443 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_77343, NM(88), SITE(114538))) - 26.0))))); set(t175444, NM(2202), t175443, SITE(114537)); } t175443; });
}
{ double n3_77344 = 0.0;
for (; (n3_77344 < 40.0); (n3_77344 = (n3_77344 + 1.0))) {
{
for (Walk t175446(l_77339); t175446.next();) { Value d_77349 = t175446.now();
{
(void)({ const double t175452 = Jmax(0.35, ({ double t175451 = ({ Value t175447 = get(d_77349, NM(2202), SITE(114539)); (num(t175447) * k_77342); }); Jmin(t175451, (1000.0 / ({ double t175450 = ({ Value t175448 = element(get(d_77349, NM(212), SITE(114540)), 2.0); (num(t175448) - num(element(get(d_77349, NM(212), SITE(114541)), 0.0))); }); Jmax(t175450, ({ Value t175449 = element(get(d_77349, NM(212), SITE(114542)), 3.0); (num(t175449) - num(element(get(d_77349, NM(212), SITE(114543)), 1.0))); })); }))); })); set(d_77349, NM(529), Value(t175452), SITE(114544)); t175452; });
(void)({ const double t175455 = Jmax(4.0, std::ceil(({ double t175454 = ({ Value t175453 = element(get(d_77349, NM(212), SITE(114545)), 2.0); (num(t175453) - num(element(get(d_77349, NM(212), SITE(114546)), 0.0))); }); (t175454 * num(get(d_77349, NM(529), SITE(114547)))); }))); set(d_77349, NM(747), Value(t175455), SITE(114548)); t175455; });
(void)({ const double t175458 = Jmax(4.0, std::ceil(({ double t175457 = ({ Value t175456 = element(get(d_77349, NM(212), SITE(114549)), 3.0); (num(t175456) - num(element(get(d_77349, NM(212), SITE(114550)), 1.0))); }); (t175457 * num(get(d_77349, NM(529), SITE(114551)))); }))); set(d_77349, NM(186), Value(t175458), SITE(114552)); t175458; });
}
}
(void)({ const Value t175459 = l_77339; ({ const Value t175460[] = {Value(function(w12904, "", 2, {}, 2))}; invoke(t175459, NM(21), SITE(114553), t175460, uint32_t(1)); }); });
Value x_77345 = Value(G.PAD3_3192); double y_77346 = G.PAD3_3192; double row7_77347 = 0.0; bool ok2_77348 = true;
for (Walk t175461(l_77339); t175461.next();) { Value d_77352 = t175461.now();
{
if (less(({ Value t175463 = ({ Value t175462 = x_77345; add(t175462, get(d_77352, NM(747), SITE(114554))); }); add(t175463, Value(G.PAD3_3192)); }), SW_77340, 1)) {
{
(void)(x_77345 = Value(G.PAD3_3192));
(void)(y_77346 = ({ double t175465 = y_77346; (t175465 + ({ double t175464 = row7_77347; (t175464 + G.PAD3_3192); })); }));
(void)(row7_77347 = 0.0);
}
}
if (less(({ Value t175467 = ({ double t175466 = y_77346; add(Value(t175466), get(d_77352, NM(186), SITE(114555))); }); add(t175467, Value(G.PAD3_3192)); }), SH3_77341, 1)) {
{
(void)(ok2_77348 = false);
break;
}
}
(void)({ const Value t175468 = x_77345; set(d_77352, NM(0), t175468, SITE(114556)); t175468; });
(void)({ const double t175469 = y_77346; set(d_77352, NM(33), Value(t175469), SITE(114557)); t175469; });
(void)(x_77345 = ({ Value t175471 = x_77345; add(t175471, ({ Value t175470 = get(d_77352, NM(747), SITE(114558)); add(t175470, Value(G.PAD3_3192)); })); }));
(void)(row7_77347 = ({ double t175472 = row7_77347; Jmax(t175472, num(get(d_77352, NM(186), SITE(114559)))); }));
}
}
if (ok2_77348) {
{
(void)({ const double t175475 = Jmin(num(SH3_77341), (std::ceil((({ double t175474 = ({ double t175473 = y_77346; (t175473 + row7_77347); }); (t175474 + G.PAD3_3192); }) / 64.0)) * 64.0)); set(self, NM(2963), Value(t175475), SITE(114560)); t175475; });
return undefined;
}
}
(void)(k_77342 = (k_77342 * 0.93));
}
} }
return undefined;
}
// mesh 101667
Value w12923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77447 = c[0]; Value out8_77448 = c[1]; Value i_77449 = c[2]; 
Value V3_77450 = Value(array()); Value q2_77451 = get(self, NM(529), SITE(114701)); double a2_77452 = ({ Value t175608 = get(i_77449, NM(117), SITE(114702)); (num(t175608) * G.CHUNK_3188); }); double b_77453 = (a2_77452 + G.CHUNK_3188); Value D9_77454 = get(self, NM(840), SITE(114703)); Value put5_77457 = Value(function(w12926, "put5", 5, {D9_77454, V3_77450, self}, 2)); double H6_77458 = 6.2;
for (Walk t175609(({ const Value t175611 = ({ Arr* t175610 = array(1); spread(t175610, get(self, NM(2969), SITE(114704))); Value{t175610}; }); invoke(t175611, NM(187), SITE(114705), nullptr, uint32_t(0)); })); t175609.next();) { Value e_77483 = t175609.now();
if (f12928(get(e_77483, NM(90), SITE(114706)), a2_77452, b_77453)) {
{
Value f3_77484 = f12924(Value(({ Value t175612 = get(e_77483, NM(90), SITE(114707)); (num(t175612) - (num(get(e_77483, NM(747), SITE(114708))) / 2.0)); })), sc_77447, out8_77448); Value g_77485 = f12924(({ Value t175613 = get(e_77483, NM(90), SITE(114709)); add(t175613, Value((num(get(e_77483, NM(747), SITE(114710))) / 2.0))); }), sc_77447, out8_77448);
for (Walk t175614(listed({listed({Value(function(w12929, "", 0, {}, 2)), f3_77484, g_77485, Value((-1.0)), Value(1.0)}), listed({Value(function(w12930, "", 1, {}, 2)), g_77485, f3_77484, Value((-1.0)), Value(1.0)})})); t175614.next();) { const Value t175615 = listOf(t175614.now()); Value o_77487 = element(t175615, 0.0); Value x_77488 = element(t175615, 1.0); Value y_77489 = element(t175615, 2.0); Value m0_77490 = element(t175615, 3.0); Value m1_77491 = element(t175615, 4.0);
(void)({ const Value t175616[] = {get(e_77483, NM(179), SITE(114711)), f12925(x_77488, ({ const Value t175617[] = {x_77488}; call(o_77487, undefined, t175617, uint32_t(1)); }), Value(0.0), out8_77448), f12925(y_77489, ({ const Value t175618[] = {y_77489}; call(o_77487, undefined, t175618, uint32_t(1)); }), Value(0.0), out8_77448), f12925(y_77489, ({ const Value t175619[] = {y_77489}; call(o_77487, undefined, t175619, uint32_t(1)); }), Value(H6_77458), out8_77448), f12925(x_77488, ({ const Value t175620[] = {x_77488}; call(o_77487, undefined, t175620, uint32_t(1)); }), Value(H6_77458), out8_77448), Value(0.92), m0_77490, m1_77491}; call(put5_77457, undefined, t175616, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_77451, NM(9), SITE(114712)), TX(1400))) {
{ double x_77492 = (std::floor((num(get(q2_77451, NM(76), SITE(114713))) / 12.0)) - 1.0);
for (; ({ double t175622 = (x_77492 * 12.0); less(Value(t175622), get(q2_77451, NM(75), SITE(114714)), 3); }); (x_77492 = (x_77492 - 1.0))) {
{
double s2_77493 = (x_77492 * 12.0);
if (!f12928(Value(s2_77493), a2_77452, b_77453)) {
continue;
}
Value f3_77494 = f12924(Value(s2_77493), sc_77447, out8_77448); Value g_77495 = f12924(Value((s2_77493 + 12.0)), sc_77447, out8_77448); Value key7_77496 = add(TX(8267), Value(Jmod((Jmod(x_77492, 6.0) + 6.0), 6.0))); Value d_77497 = ({ const Value t175623 = D9_77454; ({ const Value t175624[] = {key7_77496}; invoke(t175623, NM(159), SITE(114715), t175624, uint32_t(1)); }); });
if (({ Value t175628 = ({ Value t175626; t175626 = ({ const Value t175627 = d_77497; if (t175627.none()) goto L175625; get(t175627, NM(0), SITE(114716)); }); L175625: t175626; }); equal(t175628, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t175629(listed({Value((-8.62)), add(get(f3_77494, NM(1650), SITE(114717)), Value(1.62))})); t175629.next();) { Value o_77498 = t175629.now();
(void)({ const Value t175630[] = {key7_77496, f12925(f3_77494, o_77498, add(Value(H6_77458), element(get(d_77497, NM(212), SITE(114718)), 1.0)), out8_77448), f12925(g_77495, o_77498, add(Value(H6_77458), element(get(d_77497, NM(212), SITE(114719)), 1.0)), out8_77448), f12925(g_77495, o_77498, add(Value(H6_77458), element(get(d_77497, NM(212), SITE(114720)), 3.0)), out8_77448), f12925(f3_77494, o_77498, add(Value(H6_77458), element(get(d_77497, NM(212), SITE(114721)), 3.0)), out8_77448)}; call(put5_77457, undefined, t175630, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t175631 = get(q2_77451, NM(1564), SITE(114722)); ({ const Value t175632[] = {Value(function(w12931, "", 2, {put5_77457, q2_77451, sc_77447, out8_77448, Value(a2_77452), Value(b_77453)}, 2))}; invoke(t175631, NM(12), SITE(114723), t175632, uint32_t(1)); }); });
if (equal(get(q2_77451, NM(9), SITE(114724)), TX(1743))) {
{
Value s2_77509 = (less(get(q2_77451, NM(91), SITE(114727)), Value(0.0), 1) ? Value((num(get(q2_77451, NM(75), SITE(114725))) - 9.3)) : add(get(q2_77451, NM(76), SITE(114726)), Value(9.3)));
if ((f12928(s2_77509, a2_77452, b_77453) && less(get(q2_77451, NM(91), SITE(114728)), Value(0.0), 1))) {
{
Value f3_77510 = f12924(s2_77509, sc_77447, out8_77448); double y_77511 = 7.35;
(void)({ const Value t175633[] = {TX(8268), f12925(f3_77510, Value((-6.5)), Value(y_77511), out8_77448), f12925(f3_77510, Value(1.6), Value(y_77511), out8_77448), f12925(f3_77510, Value(1.6), Value((y_77511 + 1.33)), out8_77448), f12925(f3_77510, Value((-6.5)), Value((y_77511 + 1.33)), out8_77448)}; call(put5_77457, undefined, t175633, uint32_t(5)); });
}
}
}
}
for (Walk t175634(get(self, NM(2084), SITE(114729))); t175634.next();) { Value w_77512 = t175634.now();
if (f12928(get(w_77512, NM(90), SITE(114730)), a2_77452, b_77453)) {
{
Value f3_77513 = f12924(get(w_77512, NM(90), SITE(114731)), sc_77447, out8_77448); Value d_77514 = ({ const Value t175635 = D9_77454; ({ const Value t175636[] = {get(w_77512, NM(179), SITE(114732))}; invoke(t175635, NM(159), SITE(114733), t175636, uint32_t(1)); }); });
if (({ Value t175640 = ({ Value t175638; t175638 = ({ const Value t175639 = d_77514; if (t175639.none()) goto L175637; get(t175639, NM(0), SITE(114734)); }); L175637: t175638; }); equal(t175640, ({ 0.0; undefined; })); })) {
continue;
}
const Value t175641 = listOf(f12925(f3_77513, Value((30.0 - num(get(w_77512, NM(88), SITE(114735))))), Value(0.0), out8_77448)); Value x_77515 = element(t175641, 0.0); Value z_77516 = element(t175641, 2.0); double y_77517 = ({ Value t175642 = get(f3_77513, NM(186), SITE(114736)); (num(t175642) - num(get(out8_77448, NM(33), SITE(114737)))); }); Value u_77518 = Value(function(w12933, "u", 1, {d_77514, self}, 2)); Value v_77519 = Value(function(w12934, "v", 1, {d_77514, self}, 2)); const Value t175643 = listOf(get(d_77514, NM(212), SITE(114738))); Value m0_77520 = element(t175643, 0.0); Value h0_77521 = element(t175643, 1.0); Value m1_77522 = element(t175643, 2.0); Value h1_77523 = element(t175643, 3.0);
for (Walk t175644(listed({listed({m0_77520, h0_77521}), listed({m1_77522, h0_77521}), listed({m1_77522, h1_77523}), listed({m0_77520, h0_77521}), listed({m1_77522, h1_77523}), listed({m0_77520, h1_77523})})); t175644.next();) { const Value t175645 = listOf(t175644.now()); Value m3_77526 = element(t175645, 0.0); Value h4_77527 = element(t175645, 1.0);
(void)({ const Value t175646 = V3_77450; ({ const Value t175647[] = {x_77515, add(Value(y_77517), h4_77527), z_77516, ({ const Value t175648[] = {m3_77526}; call(u_77518, undefined, t175648, uint32_t(1)); }), ({ const Value t175649[] = {h4_77527}; call(v_77519, undefined, t175649, uint32_t(1)); }), ({ const Value t175650 = m3_77526; truthy(t175650) ? t175650 : Value(0.001); }), Value(1.0)}; invoke(t175646, NM(5), SITE(114739), t175647, uint32_t(7)); }); });
}
}
}
}
return V3_77450;
}
// green3 101747
Value w12942(const Call& c) { (void)c;     Value c2_77556 = c[0]; 
return ({ const Value t175724 = ({ const Value t175722 = c2_77556; !truthy(t175722) ? t175722 : Value(({ Value t175721 = element(c2_77556, 1.0); less(t175721, Value((num(element(c2_77556, 0.0)) * 1.06)), 1); })); }); !truthy(t175724) ? t175724 : Value(({ Value t175723 = element(c2_77556, 1.0); less(t175723, Value((num(element(c2_77556, 2.0)) * 1.12)), 1); })); });
}
// function 104828
Value w13154(const Call& c) { (void)c;   const Value X2_78317 = c.fn->held_()[0]; const Value r_78318 = c.fn->held_()[1];  Value q2_78320 = c[0]; 
return Value((less(X2_78317, Value((num(get(q2_78320, NM(64), SITE(116141))) - num(r_78318))), 1) && less(X2_78317, add(get(q2_78320, NM(65), SITE(116142)), r_78318), 0)));
}
// pt 105379
Value f13261(Value x_78954, Value y_78955, Value S37_78948, Value out8_78908) { Globals& G = *now_; 
Value q3_78956 = ({ const Value t178709[] = {x_78954}; call(S37_78948, undefined, t178709, uint32_t(1)); }); Value o_78957 = ({ const Value t178710[] = {q3_78956, Value(G.SHOP2_3166)}; call(G.bow2_3027, undefined, t178710, uint32_t(2)); });
return listed({({ Value t178711 = get(q3_78956, NM(0), SITE(117468)); add(t178711, Value((num(get(q3_78956, NM(110), SITE(117469))) * num(o_78957)))); }), add(Value(({ Value t178712 = get(q3_78956, NM(186), SITE(117470)); (num(t178712) - num(get(out8_78908, NM(33), SITE(117471)))); })), y_78955), ({ Value t178713 = get(q3_78956, NM(88), SITE(117472)); add(t178713, Value((num(get(q3_78956, NM(97), SITE(117473))) * num(o_78957)))); })});
}
// function 105396
Value w13264(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_78907 = c.fn->held_()[0];  Value p2_78966 = c[0]; Value o_78967 = c[1]; Value X_78968 = c[2]; 
return ({ const Value t178715 = self; ({ const Value t178716[] = {({ Obj* t178717 = object(2); copyInto(t178717, p2_78966); t178717->put(NM(64), X_78968); Value{t178717}; }), get(i_78907, NM(91), SITE(117477)), Value(std::fabs(num(o_78967))), ({ const Value t178718 = self; ({ const Value t178719[] = {p2_78966, o_78967}; invoke(t178718, NM(2920), SITE(117478), t178719, uint32_t(2)); }); })}; invoke(t178715, NM(737), SITE(117479), t178716, uint32_t(4)); }); });
}
// function 105422
Value w13270(const Call& c) { (void)c;   const Value st4_78915 = c.fn->held_()[0];  Value K_78981 = c[0]; 
return ({ const Value t178735 = get(get(st4_78915, NM(30), SITE(117496)), NM(63), SITE(117497)); ({ const Value t178736[] = {K_78981}; invoke(t178735, NM(1367), SITE(117498), t178736, uint32_t(1)); }); });
}
// ears2 107458
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79772 = c[0]; Value x_79773 = c[1]; Value y_79774 = c[2]; Value t180307 = c[3]; if (t180307.undef()) t180307 = Value(17.0); Value w_79775 = t180307; Value t180308 = c[4]; if (t180308.undef()) t180308 = Value(12.0); Value h4_79776 = t180308; Value t180309 = c[5]; if (t180309.undef()) t180309 = TX(2434); Value col_79777 = t180309; Value t180310 = c[6]; if (t180310.undef()) t180310 = Value(false); Value back4_79778 = t180310; 
(void)({ const Value t180311 = P14_79772; ({ const Value t180312[] = {glue({TX(1625), Value((num(x_79773) - 5.0)), TX(25), Value((num(y_79774) - (num(h4_79776) * 0.4))), TX(2426), add(x_79773, Value(5.0)), TX(25), Value((num(y_79774) - (num(h4_79776) * 0.1)))}), Value(3.4), TX(2434), Value(1.0)}; invoke(t180311, NM(1753), SITE(118925), t180312, uint32_t(4)); }); });
Value d_79779 = ({ const Value t180313[] = {listed({add(x_79773, Value(2.0)), Value((num(y_79774) - (num(h4_79776) / 2.0))), Value(4.0)}), listed({add(x_79773, w_79775), Value(((num(y_79774) - (num(h4_79776) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_79773, w_79775)) - 1.0)), add(y_79774, Value((num(h4_79776) / 2.0))), Value(4.0)}), listed({add(x_79773, Value(2.0)), Value((num(add(y_79774, Value((num(h4_79776) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3412, undefined, t180313, uint32_t(4)); });
(void)({ const Value t180314 = P14_79772; ({ const Value t180315[] = {d_79779, col_79777}; invoke(t180314, NM(76), SITE(118926), t180315, uint32_t(2)); }); });
(void)({ const Value t180316 = P14_79772; ({ const Value t180317[] = {d_79779, Value((num(y_79774) - (num(h4_79776) / 2.0))), add(y_79774, Value((num(h4_79776) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t180316, NM(1754), SITE(118927), t180317, uint32_t(4)); }); });
if (truthy(back4_79778)) {
(void)({ const Value t180318 = P14_79772; ({ const Value t180319[] = {({ const Value t180320[] = {listed({add(x_79773, Value(4.0)), Value(((num(y_79774) - (num(h4_79776) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_79773, w_79775)) - 2.0)), Value(((num(y_79774) - (num(h4_79776) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_79773, w_79775)) - 3.0)), Value((num(add(y_79774, Value((num(h4_79776) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_79773, Value(4.0)), Value((num(add(y_79774, Value((num(h4_79776) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3412, undefined, t180320, uint32_t(4)); }), Value((num(y_79774) - (num(h4_79776) / 2.0))), add(y_79774, Value((num(h4_79776) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t180318, NM(1754), SITE(118928), t180319, uint32_t(4)); }); });
}
return undefined;
}
// face 107971
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79858 = c[0]; 
Value k_79859 = ({ const Value t180686 = get(get(P14_79858, NM(94), SITE(119035)), NM(538), SITE(119036)); truthy(t180686) ? t180686 : TX(268); }); Value c2_79860 = element(made(SHAPE(1929), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_79859);
if (truthy(c2_79860)) {
(void)({ const Value t180687 = P14_79858; ({ const Value t180688[] = {TX(8356), c2_79860, Value(0.95)}; invoke(t180687, NM(76), SITE(119037), t180688, uint32_t(3)); }); });
}
if (equal(k_79859, TX(283))) {
(void)({ const Value t180689[] = {P14_79858, G.WAGON_3443, listed({listed({Value(18.0), Value(53.0), c2_79860})})}; call(G.livery_3446, undefined, t180689, uint32_t(3)); });
}
return undefined;
}
// rungs 108149
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79886 = c[0]; Value x02_79887 = c[1]; Value x12_79888 = c[2]; Value y02_79889 = c[3]; Value y12_79890 = c[4]; Value t180820 = c[5]; if (t180820.undef()) t180820 = Value(6.0); Value n3_79891 = t180820; Value t180821 = c[6]; if (t180821.undef()) t180821 = TX(2466); Value col_79892 = t180821; 
for (Walk t180822(listed({x02_79887, x12_79888})); t180822.next();) { Value x_79893 = t180822.now();
(void)({ const Value t180823 = P14_79886; ({ const Value t180824[] = {glue({TX(1625), x_79893, TX(25), y02_79889, TX(2426), x_79893, TX(25), y12_79890}), Value(2.4), col_79892, Value(1.0)}; invoke(t180823, NM(168), SITE(119078), t180824, uint32_t(4)); }); });
}
{ double i_79894 = 0.0;
for (; less(Value(i_79894), n3_79891, 0); (i_79894 = (i_79894 + 1.0))) {
{
Value y_79895 = ({ const Value t180826[] = {({ const Value t180827[] = {y02_79889, y12_79890, Value(((i_79894 + 0.5) / num(n3_79891)))}; call(G.I_3411, undefined, t180827, uint32_t(3)); })}; call(G.N4_3410, undefined, t180826, uint32_t(1)); });
(void)({ const Value t180828 = P14_79886; ({ const Value t180829[] = {glue({TX(1625), x02_79887, TX(25), y_79895, TX(2426), x12_79888, TX(25), y_79895}), Value(1.9), col_79892, Value(1.0)}; invoke(t180828, NM(168), SITE(119079), t180829, uint32_t(4)); }); });
(void)({ const Value t180830 = P14_79886; ({ const Value t180831[] = {glue({TX(1625), x02_79887, TX(25), Value((num(y_79895) - 1.0)), TX(2426), x12_79888, TX(25), Value((num(y_79895) - 1.0))}), Value(0.5), TX(1414), Value(0.5)}; invoke(t180830, NM(168), SITE(119080), t180831, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 109226
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80083 = c[0]; 
Value v_80084 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4330(P14_80083, v_80084, TX(35), made(SHAPE(1932), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t182163[] = {P14_80083, ({ Arr* t182164 = array(1); spread(t182164, v_80084); const Value t182164r = call(G.pan2_3415, undefined, t182164->a, uint32_t(t182164->n)); keep(t182164); t182164r; }), Value(function(w13544, "", 0, {P14_80083}, 2))}; call(G.inside9_3420, undefined, t182163, uint32_t(3)); });
(void)({ const Value t182165 = P14_80083; ({ const Value t182166[] = {({ const Value t182167[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3413, undefined, t182167, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t182165, NM(166), SITE(119447), t182166, uint32_t(3)); }); });
(void)({ Value t182169 = ({ const Value t182168[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3413, undefined, t182168, uint32_t(5)); }); f4310(P14_80083, t182169, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t182170 = P14_80083; ({ const Value t182171[] = {TX(1838), ({ const Value t182172[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3413, undefined, t182172, uint32_t(5)); })}; invoke(t182170, NM(225), SITE(119448), t182171, uint32_t(2)); }); });
(void)({ const Value t182173 = P14_80083; ({ const Value t182174[] = {TX(8438), Value(0.6), TX(2429), Value(0.4)}; invoke(t182173, NM(168), SITE(119449), t182174, uint32_t(4)); }); });
(void)({ const Value t182175[] = {P14_80083, ({ const Value t182176[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3415, undefined, t182176, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3438, undefined, t182175, uint32_t(4)); });
(void)({ const Value t182177[] = {P14_80083, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3430, undefined, t182177, uint32_t(4)); });
return undefined;
}
// vanback 110582
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80330 = c[0]; 
(void)({ const Value t183403 = P14_80330; ({ const Value t183404[] = {({ const Value t183405[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3413, undefined, t183405, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t183403, NM(166), SITE(119815), t183404, uint32_t(3)); }); });
(void)({ const Value t183406 = P14_80330; ({ const Value t183407[] = {({ const Value t183408[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3413, undefined, t183408, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t183406, NM(166), SITE(119816), t183407, uint32_t(3)); }); });
(void)({ const Value t183409[] = {P14_80330, ({ const Value t183410[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t183410, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one5_3456, undefined, t183409, uint32_t(5)); });
(void)({ const Value t183411[] = {P14_80330, ({ const Value t183412[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3415, undefined, t183412, uint32_t(5)); }), Value(function(w13650, "", 0, {P14_80330}, 2))}; call(G.inside9_3420, undefined, t183411, uint32_t(3)); });
(void)({ const Value t183413 = P14_80330; ({ const Value t183414[] = {({ const Value t183415[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3413, undefined, t183415, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t183413, NM(168), SITE(119817), t183414, uint32_t(4)); }); });
Value d_80331 = ({ const Value t183416[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3415, undefined, t183416, uint32_t(5)); });
(void)({ const Value t183417 = P14_80330; ({ const Value t183418[] = {d_80331, TX(1406), Value(0.5)}; invoke(t183417, NM(166), SITE(119818), t183418, uint32_t(3)); }); });
(void)({ const Value t183419 = P14_80330; ({ const Value t183420[] = {d_80331, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t183419, NM(201), SITE(119819), t183420, uint32_t(4)); }); });
(void)({ const Value t183421 = P14_80330; ({ const Value t183422[] = {d_80331, Value(0.5), TX(2429), Value(0.6)}; invoke(t183421, NM(168), SITE(119820), t183422, uint32_t(4)); }); });
(void)({ const Value t183423[] = {P14_80330, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8447), Value(false), Value(2.4)}; call(G.lam_6156, undefined, t183423, uint32_t(5)); });
(void)({ const Value t183424 = P14_80330; ({ const Value t183425[] = {({ const Value t183426[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3412, undefined, t183426, uint32_t(3)); }), TX(22)}; invoke(t183424, NM(76), SITE(119821), t183425, uint32_t(2)); }); });
(void)({ const Value t183427[] = {P14_80330, Value(67.0)}; call(G.plate4_6160, undefined, t183427, uint32_t(2)); });
(void)({ const Value t183428 = P14_80330; ({ const Value t183429[] = {TX(1411), ({ const Value t183430[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3413, undefined, t183430, uint32_t(5)); })}; invoke(t183428, NM(225), SITE(119822), t183429, uint32_t(2)); }); });
(void)({ const Value t183431[] = {P14_80330, Value(98.0), Value(238.0)}; call(G.tops_3492, undefined, t183431, uint32_t(3)); });
(void)({ const Value t183432 = P14_80330; ({ const Value t183433[] = {TX(8508), Value(3.0), TX(1557), Value(1.0)}; invoke(t183432, NM(1753), SITE(119823), t183433, uint32_t(4)); }); });
(void)({ const Value t183434 = P14_80330; ({ const Value t183435[] = {TX(8509), Value(0.7), TX(1414), Value(0.5)}; invoke(t183434, NM(1753), SITE(119824), t183435, uint32_t(4)); }); });
return undefined;
}
// function 110744
Value w13663(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80360 = c.fn->held_()[0];   
(void)({ const Value t183644 = P14_80360; ({ const Value t183645[] = {({ const Value t183646[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3413, undefined, t183646, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t183644, NM(166), SITE(119889), t183645, uint32_t(3)); }); });
(void)f4299(P14_80360, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// nose 110845
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80375 = c[0]; 
(void)({ Value t183742 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4330(P14_80375, t183742, TX(35), made(SHAPE(639), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t183743 = P14_80375; ({ const Value t183744[] = {TX(8529), Value(2.4), TX(1414), Value(1.0)}; invoke(t183743, NM(168), SITE(119920), t183744, uint32_t(4)); }); });
(void)({ const Value t183745 = P14_80375; ({ const Value t183746[] = {TX(8530), Value(1.6), TX(1414), Value(1.0)}; invoke(t183745, NM(1753), SITE(119921), t183746, uint32_t(4)); }); });
for (Walk t183747(listed({Value(0.0)})); t183747.next();) { Value x_80377 = t183747.now();
(void)({ const Value t183748 = P14_80375; ({ const Value t183749[] = {({ const Value t183750[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3413, undefined, t183750, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t183748, NM(166), SITE(119922), t183749, uint32_t(3)); }); });
}
for (Walk t183751(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t183751.next();) { Value x_80378 = t183751.now();
(void)({ const Value t183752 = P14_80375; ({ const Value t183753[] = {({ const Value t183754[] = {Value((num(x_80378) - 5.0)), Value(346.0), add(x_80378, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3413, undefined, t183754, uint32_t(5)); }), TX(1416)}; invoke(t183752, NM(166), SITE(119923), t183753, uint32_t(2)); }); });
}
(void)({ Value t183756 = ({ const Value t183755[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3412, undefined, t183755, uint32_t(4)); }); f4310(P14_80375, t183756, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t183757 = P14_80375; ({ const Value t183758[] = {({ const Value t183759[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3414, undefined, t183759, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.7)}; invoke(t183757, NM(1753), SITE(119924), t183758, uint32_t(4)); }); });
(void)({ const Value t183760 = P14_80375; ({ const Value t183761[] = {TX(1838), ({ const Value t183762[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3412, undefined, t183762, uint32_t(4)); })}; invoke(t183760, NM(225), SITE(119925), t183761, uint32_t(2)); }); });
Value g_80376 = ({ const Value t183763[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t183763, uint32_t(7)); });
(void)({ const Value t183764[] = {P14_80375, g_80376, Value(74.0), Value(105.0)}; call(G.hole2_3438, undefined, t183764, uint32_t(4)); });
(void)({ const Value t183765[] = {P14_80375, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2466), Value(0.7), Value(2.0)}; call(G.slats_3437, undefined, t183765, uint32_t(9)); });
(void)({ const Value t183766 = P14_80375; ({ const Value t183767[] = {g_80376, Value(1.2), TX(2466), Value(0.9)}; invoke(t183766, NM(168), SITE(119926), t183767, uint32_t(4)); }); });
(void)({ const Value t183768[] = {P14_80375, Value(36.0), Value(66.0), TX(1436), Value(126.0), Value(121.0)}; call(G.bump2_6159, undefined, t183768, uint32_t(6)); });
(void)({ const Value t183769 = P14_80375; ({ const Value t183770[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t183769, NM(547), SITE(119927), t183770, uint32_t(4)); }); });
(void)({ const Value t183771 = P14_80375; ({ const Value t183772[] = {({ const Value t183773[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3414, undefined, t183773, uint32_t(4)); }), TX(1414)}; invoke(t183771, NM(76), SITE(119928), t183772, uint32_t(2)); }); });
(void)f4322(P14_80375, 94.0, 50.0, 4.4);
return undefined;
}
// lid2 111014
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80423 = c[0]; Value y_80424 = c[1]; Value col_80425 = c[2]; Value front6_80426 = c[3]; Value t183939 = c[4]; if (t183939.undef()) t183939 = TX(2434); Value stripe_80427 = t183939; Value t183940 = c[5]; if (t183940.undef()) t183940 = Value(12.6); Value r_80428 = t183940; 
(void)({ const Value t183941 = P14_80423; ({ const Value t183942[] = {({ const Value t183943[] = {Value((-7.0)), Value((num(y_80424) - 18.0)), Value(7.0), Value((num(y_80424) - 6.0)), Value(3.0)}; call(G.bx_3413, undefined, t183943, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t183941, NM(166), SITE(119986), t183942, uint32_t(2)); }); });
Value d_80429 = ({ const Value t183944[] = {listed({Value(((-num(r_80428)) * 0.78)), Value((num(y_80424) - (num(r_80428) * 1.12))), Value(5.0)}), listed({Value((num(r_80428) * 0.78)), Value((num(y_80424) - (num(r_80428) * 1.12))), Value(5.0)}), listed({r_80428, Value((num(y_80424) - 1.0)), Value(9.0)}), listed({Value((num(r_80428) * 0.86)), add(y_80424, Value((num(r_80428) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_80424, Value((num(r_80428) * 1.36))), Value(14.0)}), listed({Value(((-num(r_80428)) * 0.86)), add(y_80424, Value((num(r_80428) * 0.9))), Value(10.0)}), listed({Value((-num(r_80428))), Value((num(y_80424) - 1.0)), Value(9.0)})}; call(G.pp_3412, undefined, t183944, uint32_t(7)); });
(void)({ const Value t183945 = P14_80423; ({ const Value t183946[] = {d_80429, col_80425}; invoke(t183945, NM(166), SITE(119987), t183946, uint32_t(2)); }); });
if (!truthy(front6_80426)) {
{
(void)({ const Value t183947 = P14_80423; ({ const Value t183948[] = {({ const Value t183949[] = {Value((-1.8)), Value((num(y_80424) - num(r_80428))), Value(1.8), add(y_80424, Value((num(r_80428) * 1.1))), Value(1.0)}; call(G.bx_3413, undefined, t183949, uint32_t(5)); }), stripe_80427, Value(0.8)}; invoke(t183947, NM(166), SITE(119988), t183948, uint32_t(3)); }); });
(void)({ const Value t183950 = P14_80423; ({ const Value t183951[] = {({ const Value t183952[] = {Value(((-num(r_80428)) * 0.7)), Value((num(y_80424) - (num(r_80428) * 1.05))), Value((num(r_80428) * 0.7)), Value((num(y_80424) - (num(r_80428) * 0.72))), Value(2.0)}; call(G.bx_3413, undefined, t183952, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t183950, NM(166), SITE(119989), t183951, uint32_t(3)); }); });
}
}
(void)({ const Value t183953 = P14_80423; ({ const Value t183954[] = {d_80429, Value((num(y_80424) - (num(r_80428) * 1.2))), add(y_80424, Value((num(r_80428) * 1.2))), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t183953, NM(201), SITE(119990), t183954, uint32_t(4)); }); });
if (truthy(front6_80426)) {
{
Value v_80430 = ({ const Value t183955[] = {Value((num(y_80424) - 4.6)), Value((num(r_80428) * 0.82)), add(y_80424, Value(5.0)), Value((num(r_80428) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3415, undefined, t183955, uint32_t(7)); });
(void)({ const Value t183956 = P14_80423; ({ const Value t183957[] = {v_80430, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t183956, NM(166), SITE(119991), t183957, uint32_t(2)); }); });
(void)({ const Value t183958 = P14_80423; ({ const Value t183959[] = {v_80430, Value((num(y_80424) - 5.0)), add(y_80424, Value(6.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), G.SKY3_3423, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t183958, NM(201), SITE(119992), t183959, uint32_t(4)); }); });
(void)({ const Value t183960 = P14_80423; ({ const Value t183961[] = {v_80430, Value(0.6), TX(1414), Value(0.8)}; invoke(t183960, NM(168), SITE(119993), t183961, uint32_t(4)); }); });
for (Walk t183962(listed({Value(0.0)})); t183962.next();) { Value x_80431 = t183962.now();
(void)({ const Value t183963 = P14_80423; ({ const Value t183964[] = {({ const Value t183965[] = {Value((-4.0)), Value((num(y_80424) - (num(r_80428) * 0.92))), Value(4.0), Value((num(y_80424) - (num(r_80428) * 0.78))), Value(0.6)}; call(G.bx_3413, undefined, t183965, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t183963, NM(166), SITE(119994), t183964, uint32_t(3)); }); });
}
}
}
(void)({ const Value t183966 = P14_80423; ({ const Value t183967[] = {d_80429, Value(0.5), TX(1414), Value(0.6)}; invoke(t183966, NM(168), SITE(119995), t183967, uint32_t(4)); }); });
return undefined;
}
// function 112033
Value w13751(const Call& c) { (void)c;   const Value P14_80608 = c.fn->held_()[0];   
return f4348(P14_80608, 46.0, 58.0, 82.0);
}
// ell 116960
Value w13977(const Call& c) { (void)c;     Value x_81809 = c[0]; Value y_81810 = c[1]; Value a2_81811 = c[2]; Value t194891 = c[3]; if (t194891.undef()) t194891 = a2_81811; Value b_81812 = t194891; 
return glue({TX(1625), Value((num(x_81809) - num(a2_81811))), TX(25), y_81810, TX(8308), a2_81811, TX(25), b_81812, TX(2510), Value((2.0 * num(a2_81811))), TX(8309), a2_81811, TX(25), b_81812, TX(2510), Value(((-2.0) * num(a2_81811))), TX(8310)});
}
// draw 120943
Value w14149(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82857 = c[0]; 
(void)({ const Value t201739 = P14_82857; ({ const Value t201740[] = {({ const Value t201741[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3620, undefined, t201741, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t201739, NM(168), SITE(126366), t201740, uint32_t(4)); }); });
(void)({ const Value t201742 = P14_82857; ({ const Value t201743[] = {({ const Value t201744[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3620, undefined, t201744, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t201742, NM(168), SITE(126367), t201743, uint32_t(4)); }); });
(void)({ const Value t201745 = P14_82857; ({ const Value t201746[] = {({ const Value t201747[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3620, undefined, t201747, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t201745, NM(168), SITE(126368), t201746, uint32_t(4)); }); });
(void)({ const Value t201748 = P14_82857; ({ const Value t201749[] = {({ const Value t201750[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3620, undefined, t201750, uint32_t(3)); }), Value(0.2), TX(2429), Value(0.6)}; invoke(t201748, NM(168), SITE(126369), t201749, uint32_t(4)); }); });
{ double i_82858 = 0.0;
for (; (i_82858 < 48.0); (i_82858 = (i_82858 + 1.0))) {
{
double a2_82859 = (i_82858 * 0.131); double r_82860 = (18.9 + (Jmod(i_82858, 3.0) * 0.4));
(void)({ const Value t201752 = P14_82857; ({ const Value t201753[] = {glue({TX(1625), ({ const Value t201754 = Value((r_82860 * std::cos(a2_82859))); ({ const Value t201755[] = {Value(2.0)}; invoke(t201754, NM(157), SITE(126370), t201755, uint32_t(1)); }); }), TX(25), ({ const Value t201756 = Value((r_82860 * std::sin(a2_82859))); ({ const Value t201757[] = {Value(2.0)}; invoke(t201756, NM(157), SITE(126371), t201757, uint32_t(1)); }); }), TX(2426), ({ const Value t201758 = Value((r_82860 * std::cos((a2_82859 + 0.1)))); ({ const Value t201759[] = {Value(2.0)}; invoke(t201758, NM(157), SITE(126372), t201759, uint32_t(1)); }); }), TX(25), ({ const Value t201760 = Value((r_82860 * std::sin((a2_82859 + 0.1)))); ({ const Value t201761[] = {Value(2.0)}; invoke(t201760, NM(157), SITE(126373), t201761, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t201752, NM(168), SITE(126374), t201753, uint32_t(4)); }); });
}
} }
for (Walk t201762(listed({Value(3.0), Value(177.0), Value(270.0)})); t201762.next();) { Value a2_82861 = t201762.now();
{
double c2_82862 = std::cos(((num(a2_82861) * M_PI) / 180.0)); double s2_82863 = std::sin(((num(a2_82861) * M_PI) / 180.0)); Value S37_82865 = glue({TX(1625), f14150(Value(4.0), 3.4, c2_82862, s2_82863), TX(2426), f14150(Value(12.0), 2.0, c2_82862, s2_82863), TX(2426), f14150(Value(16.4), 1.7, c2_82862, s2_82863), TX(2426), f14150(Value(18.3), 3.0, c2_82862, s2_82863), TX(2426), f14150(Value(18.3), (-3.0), c2_82862, s2_82863), TX(2426), f14150(Value(16.4), (-1.7), c2_82862, s2_82863), TX(2426), f14150(Value(12.0), (-2.0), c2_82862, s2_82863), TX(2426), f14150(Value(4.0), (-3.4), c2_82862, s2_82863), TX(2427)});
(void)({ const Value t201763 = P14_82857; ({ const Value t201764[] = {S37_82865, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t201763, NM(166), SITE(126375), t201764, uint32_t(2)); }); });
(void)({ const Value t201765 = P14_82857; ({ const Value t201766[] = {S37_82865, Value(0.3), TX(2429), Value(0.6)}; invoke(t201765, NM(168), SITE(126376), t201766, uint32_t(4)); }); });
(void)({ const Value t201767 = P14_82857; ({ const Value t201768[] = {glue({TX(1625), f14150(Value(6.0), 2.7, c2_82862, s2_82863), TX(2426), f14150(Value(12.0), 1.65, c2_82862, s2_82863), TX(2426), f14150(Value(16.4), 1.35, c2_82862, s2_82863)}), Value(0.3), TX(1557), Value(0.8)}; invoke(t201767, NM(168), SITE(126377), t201768, uint32_t(4)); }); });
for (Walk t201769(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t201769.next();) { const Value t201770 = listOf(t201769.now()); Value r_82868 = element(t201770, 0.0); Value q2_82869 = element(t201770, 1.0);
{
const Value t201775 = listOf(({ const Value t201773 = ({ const Value t201771 = f14150(r_82868, 0.0, c2_82862, s2_82863); ({ const Value t201772[] = {TX(25)}; invoke(t201771, NM(45), SITE(126378), t201772, uint32_t(1)); }); }); ({ const Value t201774[] = {global(NM(1024), SITE(126379))}; invoke(t201773, NM(41), SITE(126380), t201774, uint32_t(1)); }); })); Value x_82870 = element(t201775, 0.0); Value y_82871 = element(t201775, 1.0);
(void)({ const Value t201776 = P14_82857; ({ const Value t201777[] = {({ const Value t201778[] = {x_82870, y_82871, q2_82869}; call(G.ell_3620, undefined, t201778, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t201776, NM(166), SITE(126381), t201777, uint32_t(2)); }); });
(void)({ const Value t201779 = P14_82857; ({ const Value t201780[] = {({ const Value t201781[] = {x_82870, y_82871, q2_82869}; call(G.ell_3620, undefined, t201781, uint32_t(3)); }), Value(0.2), TX(2429), Value(0.8)}; invoke(t201779, NM(168), SITE(126382), t201780, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t201782 = P14_82857; ({ const Value t201783[] = {({ const Value t201784[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3620, undefined, t201784, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t201782, NM(166), SITE(126383), t201783, uint32_t(2)); }); });
(void)({ const Value t201785 = P14_82857; ({ const Value t201786[] = {({ const Value t201787[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3620, undefined, t201787, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t201785, NM(201), SITE(126384), t201786, uint32_t(4)); }); });
(void)({ const Value t201788 = P14_82857; ({ const Value t201789[] = {({ const Value t201790[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3620, undefined, t201790, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.9)}; invoke(t201788, NM(168), SITE(126385), t201789, uint32_t(4)); }); });
(void)({ const Value t201791 = P14_82857; ({ const Value t201792[] = {({ const Value t201793[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3620, undefined, t201793, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t201791, NM(166), SITE(126386), t201792, uint32_t(2)); }); });
(void)({ const Value t201794 = P14_82857; ({ const Value t201795[] = {({ const Value t201796[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3620, undefined, t201796, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201794, NM(166), SITE(126387), t201795, uint32_t(2)); }); });
{ double i_82872 = (-2.0);
for (; (i_82872 < 2.0); (i_82872 = (i_82872 + 1.0))) {
{ double k_82873 = (-2.0);
for (; (k_82873 < 2.0); (k_82873 = (k_82873 + 1.0))) {
if (truthy(Jmod(({ double t201799 = i_82872; (t201799 + k_82873); }), 2.0))) {
(void)({ const Value t201800 = P14_82857; ({ const Value t201801[] = {glue({TX(1625), Value(i_82872), TX(25), Value(k_82873), TX(11848)}), TX(1557), Value(0.9)}; invoke(t201800, NM(166), SITE(126388), t201801, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201802 = P14_82857; ({ const Value t201803[] = {({ const Value t201804[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3620, undefined, t201804, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t201802, NM(168), SITE(126389), t201803, uint32_t(4)); }); });
return undefined;
}
// bonnet 123507
Value w14236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83477 = c[0]; 
Value N8_83478 = ({ const Value t206554[] = {TX(12769)}; call(G.shut_3569, undefined, t206554, uint32_t(1)); });
(void)({ const Value t206555 = P14_83477; ({ const Value t206556[] = {N8_83478, TX(1436)}; invoke(t206555, NM(166), SITE(128104), t206556, uint32_t(2)); }); });
(void)({ const Value t206557 = P14_83477; ({ const Value t206558[] = {N8_83478, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.36)})})}; invoke(t206557, NM(201), SITE(128105), t206558, uint32_t(4)); }); });
(void)({ const Value t206559 = P14_83477; ({ const Value t206560[] = {({ const Value t206561[] = {TX(12770)}; call(G.run4_3570, undefined, t206561, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t206559, NM(168), SITE(128106), t206560, uint32_t(4)); }); });
for (Walk t206562(listed({Value((-92.0)), Value(32.0)})); t206562.next();) { Value x_83479 = t206562.now();
{
(void)({ const Value t206563 = P14_83477; ({ const Value t206564[] = {({ const Value t206565[] = {glue({Value((num(x_83479) - 14.0)), TX(9085), Value((num(x_83479) - 8.0)), TX(12771), x_83479, TX(12772), add(x_83479, Value(8.0)), TX(12773), add(x_83479, Value(12.0)), TX(12774)})}; call(G.shut_3569, undefined, t206565, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206563, NM(201), SITE(128107), t206564, uint32_t(4)); }); });
{ double i_83480 = 0.0;
for (; (i_83480 < 4.0); (i_83480 = (i_83480 + 1.0))) {
(void)({ const Value t206567 = P14_83477; ({ const Value t206568[] = {glue({TX(1625), Value((num(x_83479) - 7.0)), TX(25), Value(((-15.2) - (i_83480 * 1.1))), TX(2426), add(x_83479, Value(7.0)), TX(25), Value(((-15.4) - (i_83480 * 1.1)))}), Value(0.4), TX(1414), Value(0.55)}; invoke(t206567, NM(168), SITE(128108), t206568, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206569 = P14_83477; ({ const Value t206570[] = {TX(12775), Value(1.1), TX(1414), Value(1.0)}; invoke(t206569, NM(168), SITE(128109), t206570, uint32_t(4)); }); });
(void)({ const Value t206571 = P14_83477; ({ const Value t206572[] = {TX(12776), Value(0.3), TX(2448), Value(0.5)}; invoke(t206571, NM(168), SITE(128110), t206572, uint32_t(4)); }); });
return undefined;
}
// draw 123993
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83737 = c[0]; Value L2_83738 = c[1]; Value X_83739 = c[2]; 
const Value t207473 = listOf(({ const Value t207472[] = {P14_83737, L2_83738, X_83739, made(SHAPE(1962), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3732, undefined, t207472, uint32_t(4)); })); Value x_83740 = element(t207473, 0.0); Value y_83741 = element(t207473, 1.0);
(void)({ const Value t207474[] = {P14_83737, glue({TX(2443), ({ const Value t207475[] = {Value((num(y_83741) * 0.18))}; call(G.N5_3728, undefined, t207475, uint32_t(1)); }), TX(2442), ({ const Value t207476[] = {Value((num(x_83740) * 0.62))}; call(G.N5_3728, undefined, t207476, uint32_t(1)); }), TX(25), ({ const Value t207477[] = {Value((num(y_83741) * 0.18))}; call(G.N5_3728, undefined, t207477, uint32_t(1)); }), TX(190), ({ const Value t207478[] = {Value((num(x_83740) * 0.56))}; call(G.N5_3728, undefined, t207478, uint32_t(1)); }), TX(25), ({ const Value t207479[] = {Value((num(y_83741) * 0.9))}; call(G.N5_3728, undefined, t207479, uint32_t(1)); }), TX(2474), ({ const Value t207480[] = {Value((num(y_83741) * 0.94))}; call(G.N5_3728, undefined, t207480, uint32_t(1)); }), TX(2442), ({ const Value t207481[] = {Value(((-num(x_83740)) * 0.56))}; call(G.N5_3728, undefined, t207481, uint32_t(1)); }), TX(25), ({ const Value t207482[] = {Value((num(y_83741) * 0.9))}; call(G.N5_3728, undefined, t207482, uint32_t(1)); }), TX(190), ({ const Value t207483[] = {Value(((-num(x_83740)) * 0.62))}; call(G.N5_3728, undefined, t207483, uint32_t(1)); }), TX(25), ({ const Value t207484[] = {Value((num(y_83741) * 0.18))}; call(G.N5_3728, undefined, t207484, uint32_t(1)); }), TX(2474), ({ const Value t207485[] = {Value((num(y_83741) * 0.18))}; call(G.N5_3728, undefined, t207485, uint32_t(1)); }), TX(2427)}), Value(0.0), y_83741, Value(0.15)}; call(G.raise_3735, undefined, t207474, uint32_t(5)); });
(void)({ const Value t207486[] = {P14_83737, Value(0.0), Value(0.0), Value((num(y_83741) * 0.14)), Value((num(y_83741) * 0.96)), Value(5.0), Value((num(x_83740) * 0.5)), made(SHAPE(1967), {Value(26.0), Value(34.0)})}; call(G.wing2_3730, undefined, t207486, uint32_t(8)); });
(void)({ const Value t207487[] = {P14_83737, Value((num(x_83740) * 1.42)), Value((num(x_83740) * 1.4)), Value(0.0), add(L2_83738, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207487, uint32_t(8)); });
if (!truthy(get(get(P14_83737, NM(94), SITE(128363)), NM(361), SITE(128364)))) {
(void)({ const Value t207488[] = {P14_83737, glue({TX(2443), ({ const Value t207489[] = {Value((num(y_83741) * 0.18))}; call(G.N5_3728, undefined, t207489, uint32_t(1)); }), TX(2442), ({ const Value t207490[] = {Value((num(x_83740) * 0.62))}; call(G.N5_3728, undefined, t207490, uint32_t(1)); }), TX(25), ({ const Value t207491[] = {Value((num(y_83741) * 0.18))}; call(G.N5_3728, undefined, t207491, uint32_t(1)); }), TX(190), ({ const Value t207492[] = {Value((num(x_83740) * 0.56))}; call(G.N5_3728, undefined, t207492, uint32_t(1)); }), TX(25), ({ const Value t207493[] = {Value((num(y_83741) * 0.9))}; call(G.N5_3728, undefined, t207493, uint32_t(1)); }), TX(2474), ({ const Value t207494[] = {Value((num(y_83741) * 0.94))}; call(G.N5_3728, undefined, t207494, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3734, undefined, t207488, uint32_t(4)); });
}

(void)({ const Value t207495 = P14_83737; ({ const Value t207496[] = {f14278(0.0, 8.0, L2_83738), TX(1414), Value(0.9)}; invoke(t207495, NM(166), SITE(128365), t207496, uint32_t(3)); }); });
(void)({ const Value t207497 = P14_83737; ({ const Value t207498[] = {f14278(21.0, 8.0, L2_83738), TX(1414), Value(0.9)}; invoke(t207497, NM(76), SITE(128366), t207498, uint32_t(3)); }); });
(void)({ const Value t207499 = P14_83737; ({ const Value t207500[] = {f14278(0.0, 8.0, L2_83738), Value(0.7), TX(1413), Value(0.8)}; invoke(t207499, NM(168), SITE(128367), t207500, uint32_t(4)); }); });
(void)({ const Value t207501 = P14_83737; ({ const Value t207502[] = {f14278(21.0, 8.0, L2_83738), Value(0.7), TX(1413), Value(0.8)}; invoke(t207501, NM(1753), SITE(128368), t207502, uint32_t(4)); }); });
(void)({ const Value t207503 = P14_83737; ({ const Value t207504[] = {({ const Value t207505[] = {Value((num(x_83740) * 0.74)), Value((num(y_83741) * 0.52)), Value((num(x_83740) * 1.08)), Value(((num(y_83741) * 0.52) + 3.2)), Value(0.6)}; call(G.box8_3737, undefined, t207505, uint32_t(5)); }), TX(10232)}; invoke(t207503, NM(76), SITE(128369), t207504, uint32_t(2)); }); });
(void)({ const Value t207506 = P14_83737; ({ const Value t207507[] = {({ const Value t207508[] = {Value((num(x_83740) * 0.98)), Value(((num(y_83741) * 0.52) - 0.4)), Value((num(x_83740) * 1.03)), Value(((num(y_83741) * 0.52) + 3.6)), Value(0.4)}; call(G.box8_3737, undefined, t207508, uint32_t(5)); }), TX(1413)}; invoke(t207506, NM(76), SITE(128370), t207507, uint32_t(2)); }); });
return undefined;
}
// draw 124089
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83801 = c[0]; Value L2_83802 = c[1]; Value X_83803 = c[2]; 
const Value t207636 = listOf(({ const Value t207635[] = {P14_83801, L2_83802, X_83803, made(SHAPE(1962), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3732, undefined, t207635, uint32_t(4)); })); Value x_83804 = element(t207636, 0.0); Value y_83805 = element(t207636, 1.0); Value d_83806 = ({ const Value t207637[] = {Value((num(x_83804) * 0.2)), Value(0.0), Value((num(x_83804) * 0.05)), Value((num(L2_83802) * 0.72)), Value(3.0)}; call(G.between4_3742, undefined, t207637, uint32_t(5)); });
(void)({ const Value t207638[] = {P14_83801, d_83806, Value(0.0), Value((num(L2_83802) * 0.72)), Value(0.16)}; call(G.raise_3735, undefined, t207638, uint32_t(5)); });
(void)({ const Value t207639[] = {P14_83801, ({ const Value t207640[] = {Value((num(x_83804) * 0.2)), Value(0.0), Value((num(x_83804) * 0.05)), Value((num(L2_83802) * 0.72)), Value(3.0)}; call(G.two5_3740, undefined, t207640, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3734, undefined, t207639, uint32_t(4)); });
(void)({ const Value t207641[] = {P14_83801, ({ const Value t207642[] = {Value((num(x_83804) * 0.24)), Value(0.0), Value((num(x_83804) * 0.08)), Value((num(L2_83802) * 0.72)), Value(3.0)}; call(G.two5_3740, undefined, t207642, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim8_3731, undefined, t207641, uint32_t(4)); });
(void)({ const Value t207643[] = {P14_83801, Value((num(x_83804) * 1.0)), Value((num(x_83804) * 0.92)), Value(0.0), add(L2_83802, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1959), {Value(5.0)})}; call(G.wing2_3730, undefined, t207643, uint32_t(8)); });
(void)({ const Value t207644[] = {P14_83801, Value((num(x_83804) * 0.22)), Value((num(x_83804) * 0.08)), Value(0.0), Value((num(L2_83802) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1973), {Value(3.0), Value(24.0)})}; call(G.swell_3729, undefined, t207644, uint32_t(8)); });
(void)({ const Value t207645[] = {P14_83801, ({ const Value t207646[] = {Value((num(x_83804) * 0.7)), Value((num(L2_83802) * 0.04)), Value((num(x_83804) * 0.56)), Value((num(L2_83802) * 0.7)), Value(6.0)}; call(G.two5_3740, undefined, t207646, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3734, undefined, t207645, uint32_t(4)); });
(void)({ const Value t207647[] = {P14_83801, Value((num(x_83804) * 0.47)), Value((num(L2_83802) * 0.07)), Value((num(L2_83802) * 0.21)), Value((num(x_83804) * 0.115)), Value(9.0)}; call(G.slits_3736, undefined, t207647, uint32_t(6)); });
return undefined;
}
// x 124261
Value f14311(double v_83930, Value s2_83928) { Globals& G = *now_; 
return ({ const Value t208008[] = {Value((num(s2_83928) * v_83930))}; call(G.N5_3728, undefined, t208008, uint32_t(1)); });
}
// draw 124296
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83955 = c[0]; Value L2_83956 = c[1]; Value X_83957 = c[2]; 
const Value t208039 = listOf(({ const Value t208038[] = {P14_83955, L2_83956, X_83957, made(SHAPE(1962), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3732, undefined, t208038, uint32_t(4)); })); Value x_83958 = element(t208039, 0.0); Value y_83959 = element(t208039, 1.0);
if (truthy(get(get(P14_83955, NM(94), SITE(128433)), NM(361), SITE(128434)))) {
(void)({ const Value t208040[] = {P14_83955, Value(0.0), Value(0.0), Value(0.0), add(L2_83956, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3730, undefined, t208040, uint32_t(7)); });
} else {
(void)({ const Value t208041 = P14_83955; ({ const Value t208042[] = {glue({TX(12850), ({ const Value t208043[] = {add(y_83959, Value(4.0))}; call(G.N5_3728, undefined, t208043, uint32_t(1)); })}), Value(2.4), TX(1557), Value(0.22)}; invoke(t208041, NM(168), SITE(128435), t208042, uint32_t(4)); }); });
}
(void)({ const Value t208044[] = {P14_83955, ({ const Value t208045[] = {Value((num(x_83958) * 0.86)), Value(0.0), Value((num(x_83958) * 0.84)), Value((num(y_83959) - 14.0))}; call(G.two5_3740, undefined, t208045, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3734, undefined, t208044, uint32_t(4)); });
return undefined;
}
// function 125533
Value w14482(const Call& c) { (void)c;   const Value s2_84610 = c.fn->held_()[0];  Value h4_84613 = c[0]; 
return Value((less(s2_84610, get(h4_84613, NM(75), SITE(129688)), 1) && less(s2_84610, Value((num(get(h4_84613, NM(76), SITE(129689))) - 100.0)), 0)));
}
// quad2 125700
Value f14502(Value a2_84746, Value b_84747, Value c2_84748, Value d_84749, Value col_84750, double k_84751, Box* n3_84744, Value v_84743) { 
if (({ Value t209813 = add(n3_84744->v, Value(54.0)); less(t209813, lengthOf(v_84743, SITE(129931)), 1); })) {
return undefined;
}
for (Walk t209814(listed({a2_84746, b_84747, c2_84748, a2_84746, c2_84748, d_84749})); t209814.next();) { Value p_84752 = t209814.now();
{
(void)({ double t209817 = ({ const double t209815 = num(n3_84744->v); n3_84744->v = Value((t209815 + 1.0)); t209815; }); ({ const Value t209816 = element(p_84752, 0.0); put(v_84743, Value(t209817), t209816); t209816; }); });
(void)({ double t209820 = ({ const double t209818 = num(n3_84744->v); n3_84744->v = Value((t209818 + 1.0)); t209818; }); ({ const Value t209819 = element(p_84752, 1.0); put(v_84743, Value(t209820), t209819); t209819; }); });
(void)({ double t209823 = ({ const double t209821 = num(n3_84744->v); n3_84744->v = Value((t209821 + 1.0)); t209821; }); ({ const Value t209822 = element(p_84752, 2.0); put(v_84743, Value(t209823), t209822); t209822; }); });
(void)({ const double t209825 = 0.0; put(v_84743, Value(({ const double t209824 = num(n3_84744->v); n3_84744->v = Value((t209824 + 1.0)); t209824; })), Value(t209825)); t209825; });
(void)({ const double t209827 = 0.0; put(v_84743, Value(({ const double t209826 = num(n3_84744->v); n3_84744->v = Value((t209826 + 1.0)); t209826; })), Value(t209827)); t209827; });
(void)({ double t209830 = ({ const double t209828 = num(n3_84744->v); n3_84744->v = Value((t209828 + 1.0)); t209828; }); ({ const double t209829 = (num(element(col_84750, 0.0)) / 255.0); put(v_84743, Value(t209830), Value(t209829)); t209829; }); });
(void)({ double t209833 = ({ const double t209831 = num(n3_84744->v); n3_84744->v = Value((t209831 + 1.0)); t209831; }); ({ const double t209832 = (num(element(col_84750, 1.0)) / 255.0); put(v_84743, Value(t209833), Value(t209832)); t209832; }); });
(void)({ double t209836 = ({ const double t209834 = num(n3_84744->v); n3_84744->v = Value((t209834 + 1.0)); t209834; }); ({ const double t209835 = (num(element(col_84750, 2.0)) / 255.0); put(v_84743, Value(t209836), Value(t209835)); t209835; }); });
(void)({ const double t209838 = k_84751; put(v_84743, Value(({ const double t209837 = num(n3_84744->v); n3_84744->v = Value((t209837 + 1.0)); t209837; })), Value(t209838)); t209838; });
}
}
return undefined;
}
// function 127138
Value w14613(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_85502 = c.fn->held_()[0]; const Value L2_85503 = c.fn->held_()[1];   
return ({ const Value t212292 = get(self, NM(959), SITE(132157)); ({ const Value t212293[] = {self, K_85502, L2_85503}; invoke(t212292, NM(960), SITE(132158), t212293, uint32_t(3)); }); });
}
// v 127600
Value w14664(const Call& c) { (void)c;     Value t_85831 = c[0]; Value s2_85832 = c[1]; 
return Value(({ Value t212935 = ({ const Value t212929 = get(t_85831, NM(2275), SITE(132749)); truthy(t212929) ? t212929 : Value(0.0); }); (num(t212935) / num(({ const Value t212934 = ({ const Value t212933 = ({ Value t212931; t212931 = ({ const Value t212932 = get(s2_85832, NM(1973), SITE(132750)); if (t212932.none()) goto L212930; get(t212932, NM(260), SITE(132751)); }); L212930: t212931; }); truthy(t212933) ? t212933 : get(s2_85832, NM(1973), SITE(132752)); }); truthy(t212934) ? t212934 : Value(60.0); }))); }));
}
// face4 128233
Value w14742(const Call& c) { (void)c;   const Value x_86137 = c.fn->held_()[0]; const Value X_86157 = c.fn->held_()[1]; const Value Y_86158 = c.fn->held_()[2]; const Value r_86159 = c.fn->held_()[3]; const Value ink_86146 = c.fn->held_()[4]; const Value F6_86162 = c.fn->held_()[5]; const Value tone3_86138 = c.fn->held_()[6]; const Value glow3_86139 = c.fn->held_()[7];  Value a2_86164 = c[0]; Value b_86165 = c[1]; 
Value g_86166 = ({ const Value t213555 = x_86137; ({ const Value t213556[] = {X_86157, Value((num(Y_86158) - (num(r_86159) * 0.3))), Value((num(r_86159) * 0.1)), X_86157, Y_86158, r_86159}; invoke(t213555, NM(244), SITE(133313), t213556, uint32_t(6)); }); });
(void)({ const Value t213557 = g_86166; ({ const Value t213558[] = {Value(0.0), f14741(a2_86164, ({ Value t213560; t213560 = ({ const Value t213561 = F6_86162; if (t213561.none()) goto L213559; element(t213561, 0.0); }); L213559: t213560; }), undefined, tone3_86138, glow3_86139)}; invoke(t213557, NM(234), SITE(133314), t213558, uint32_t(2)); }); });
(void)({ const Value t213562 = g_86166; ({ const Value t213563[] = {Value(1.0), f14741(b_86165, ({ Value t213565; t213565 = ({ const Value t213566 = F6_86162; if (t213566.none()) goto L213564; element(t213566, 1.0); }); L213564: t213565; }), undefined, tone3_86138, glow3_86139)}; invoke(t213562, NM(234), SITE(133315), t213563, uint32_t(2)); }); });
return g_86166;
}
// door 129968
Value w14889(const Call& c) { (void)c;     Value D9_86869 = c[0]; 
(void)({ const Value t215929 = D9_86869; ({ const Value t215930[] = {TX(13219), Value(0.4), TX(1414), Value(0.5)}; invoke(t215929, NM(168), SITE(134733), t215930, uint32_t(4)); }); });
Value I2_86870 = TX(13223);
(void)({ const Value t215931 = D9_86869; ({ const Value t215932[] = {I2_86870, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t215931, NM(166), SITE(134734), t215932, uint32_t(2)); }); });
(void)({ const Value t215933 = D9_86869; ({ const Value t215934[] = {I2_86870, listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t215933, NM(201), SITE(134735), t215934, uint32_t(2)); }); });
(void)({ const Value t215935 = D9_86869; ({ const Value t215936[] = {I2_86870, Value(0.4), TX(1414), Value(0.6)}; invoke(t215935, NM(313), SITE(134736), t215936, uint32_t(4)); }); });
(void)({ const Value t215937 = D9_86869; ({ const Value t215938[] = {({ const Value t215939 = D9_86869; ({ const Value t215940[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t215939, NM(212), SITE(134737), t215940, uint32_t(5)); }); }), TX(1414)}; invoke(t215937, NM(166), SITE(134738), t215938, uint32_t(2)); }); });
(void)({ const Value t215941 = D9_86869; ({ const Value t215942[] = {({ const Value t215943 = D9_86869; ({ const Value t215944[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t215943, NM(212), SITE(134739), t215944, uint32_t(5)); }); }), TX(2448), Value(1.0), Value(1.4)}; invoke(t215941, NM(166), SITE(134740), t215942, uint32_t(4)); }); });
(void)({ const Value t215945 = D9_86869; ({ const Value t215946[] = {TX(13224), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t215945, NM(166), SITE(134741), t215946, uint32_t(4)); }); });
(void)({ const Value t215947 = D9_86869; ({ const Value t215948[] = {TX(13225), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t215947, NM(168), SITE(134742), t215948, uint32_t(5)); }); });
for (Walk t215949(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t215949.next();) { const Value t215950 = listOf(t215949.now()); Value x_86871 = element(t215950, 0.0); Value y_86872 = element(t215950, 1.0);
(void)({ const Value t215951 = D9_86869; ({ const Value t215952[] = {({ const Value t215953 = D9_86869; ({ const Value t215954[] = {x_86871, y_86872, add(x_86871, Value(3.6)), add(y_86872, Value(2.0)), Value(0.4)}; invoke(t215953, NM(212), SITE(134743), t215954, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(6.3)}; invoke(t215951, NM(166), SITE(134744), t215952, uint32_t(4)); }); });
}
(void)({ const Value t215955 = D9_86869; ({ const Value t215956[] = {TX(13226), TX(1414), Value(0.8), Value(6.3)}; invoke(t215955, NM(166), SITE(134745), t215956, uint32_t(4)); }); });
(void)({ const Value t215957 = D9_86869; ({ const Value t215958[] = {TX(13227), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t215957, NM(166), SITE(134746), t215958, uint32_t(4)); }); });
(void)({ const Value t215959 = D9_86869; ({ const Value t215960[] = {TX(13227), Value(0.4), TX(1414), Value(0.6), Value(3.0)}; invoke(t215959, NM(313), SITE(134747), t215960, uint32_t(5)); }); });
(void)({ const Value t215961 = D9_86869; ({ const Value t215962[] = {({ const Value t215963 = D9_86869; ({ const Value t215964[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t215963, NM(40), SITE(134748), t215964, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t215961, NM(166), SITE(134749), t215962, uint32_t(4)); }); });
return undefined;
}
// lamps 130384
Value w14919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pane 130902
Value w14964(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6215;
}
// P13 131105
Value w14981(const Call& c) { (void)c;     Value kind3_87283 = c[0]; Value out8_87284 = c[1]; Value sill3_87285 = c[2]; Value top2_87286 = c[3]; Value eng_87287 = c[4]; Value deg_87288 = c[5]; Value hz_87289 = c[6]; Value shake_87290 = c[7]; Value order3_87291 = c[8]; Value more7_87292 = c[9]; 
return ({ Obj* t217107 = object(10); t217107->put(NM(9), kind3_87283); t217107->put(NM(904), out8_87284); t217107->put(NM(508), sill3_87285); t217107->put(NM(38), top2_87286); t217107->put(NM(1842), eng_87287); t217107->put(NM(3223), deg_87288); t217107->put(NM(2440), hz_87289); t217107->put(NM(2112), shake_87290); t217107->put(NM(3224), order3_87291); copyInto(t217107, more7_87292); Value{t217107}; });
}
// kick 131357
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value o_87370 = c[0]; Value u_87371 = c[1]; 
(void)({ const Value t217273[] = {o_87370, Value(G.STAND2_4002), Value(0.0), Value(14.0), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217273, uint32_t(6)); });
double b_87372 = ({ Value t217276 = ({ const Value t217274[] = {Value((num(u_87371) * 3.4))}; call(G.ease9_3985, undefined, t217274, uint32_t(1)); }); (num(t217276) * (1.0 - num(({ const Value t217275[] = {Value(((num(u_87371) * 6.0) - 2.4))}; call(G.ease9_3985, undefined, t217275, uint32_t(1)); })))); }); double f3_87373 = ({ Value t217279 = ({ const Value t217277[] = {Value(((num(u_87371) * 6.0) - 2.4))}; call(G.ease9_3985, undefined, t217277, uint32_t(1)); }); (num(t217279) * (1.0 - num(({ const Value t217278[] = {Value(((num(u_87371) * 3.0) - 2.0))}; call(G.ease9_3985, undefined, t217278, uint32_t(1)); })))); });
(void)({ const double t217280 = (((6.0 * b_87372) - (9.0 * f3_87373)) * G.D5_3978); put(o_87370, Value(1.0), Value(t217280)); t217280; });
(void)({ const double t217281 = (((-0.34) * b_87372) + (0.5 * f3_87373)); put(o_87370, Value(6.0), Value(t217281)); t217281; });
(void)({ const double t217282 = ((G.AN_3998 + (0.2 * b_87372)) + (0.2 * f3_87373)); put(o_87370, Value(7.0), Value(t217282)); t217282; });
(void)({ const double t217283 = ((((-42.0) * b_87372) + (14.0 * f3_87373)) * G.D5_3978); put(o_87370, Value(8.0), Value(t217283)); t217283; });
(void)({ const double t217284 = (0.05 + (0.22 * f3_87373)); put(o_87370, Value(9.0), Value(t217284)); t217284; });
(void)({ const double t217285 = (0.03 - (0.2 * f3_87373)); put(o_87370, Value(11.0), Value(t217285)); t217285; });
return undefined;
}
// climbs 133403
Value w15141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88234 = c[0]; 
return Value((!!truthy(get(a2_88234, NM(584), SITE(138046))) && equal(get(get(a2_88234, NM(584), SITE(138047)), NM(898), SITE(138048)), TX(13289))));
}
// rider 134293
Value w15198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88793 = c[0]; Value q2_88794 = c[1]; Value lit6_88795 = c[2]; 
Value a2_88796 = ({ Value t221522; t221522 = ({ const Value t221523 = get(self, NM(489), SITE(139282)); if (t221523.none()) goto L221521; get(t221523, NM(1638), SITE(139283)); }); L221521: t221522; });
if (((!truthy(a2_88796) || !equal(get(get(self, NM(110), SITE(139284)), NM(9), SITE(139285)), TX(1216))) || !truthy(get(get(self, NM(489), SITE(139286)), NM(2039), SITE(139287))))) {
return undefined;
}
double m3_88797 = 88.0; double W8_88798 = 192.0; double H6_88799 = 224.0; Value h4_88800 = get(({ const Value t221524 = get(A3_88793, NM(1415), SITE(139288)); ({ const Value t221525[] = {({ Value t221526 = get(q2_88794, NM(6), SITE(139289)); add(t221526, get(a2_88796, NM(0), SITE(139290))); }), Value(object())}; invoke(t221524, NM(6), SITE(139291), t221525, uint32_t(2)); }); }), NM(75), SITE(139292)); double turn4_88801 = ({ Value t221527 = add(Value(((-M_PI) / 2.0)), h4_88800); (num(t221527) - num(get(A3_88793, NM(576), SITE(139293)))); });
(void)({ const Value t221528 = self; ({ const Value t221529[] = {A3_88793, TX(662), Value(W8_88798), Value(H6_88799), Value(m3_88797), Value(function(w15199, "", 1, {a2_88796, Value(turn4_88801), Value(W8_88798), Value(H6_88799), Value(m3_88797)}, 2)), ({ const Value t221530 = self; ({ const Value t221531[] = {A3_88793, q2_88794, Value(({ Value t221533 = get(a2_88796, NM(0), SITE(139294)); Jmin(num(t221533), num(({ const Value t221532 = self; invoke(t221532, NM(924), SITE(139295), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(584), SITE(139296)), NM(91), SITE(139297))) * 0.5)), Value(((-10.0) / m3_88797))}; invoke(t221530, NM(6), SITE(139298), t221531, uint32_t(5)); }); }), ({ const Value t221534 = lit6_88795; ({ const Value t221535[] = {Value(function(w15200, "", 1, {}, 2))}; invoke(t221534, NM(41), SITE(139299), t221535, uint32_t(1)); }); })}; invoke(t221528, NM(1690), SITE(139300), t221529, uint32_t(8)); }); });
return undefined;
}
// three 134723
Value w15248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t221986; t221986 = ({ const Value t221987 = get(self, NM(3332), SITE(139799)); if (t221987.none()) goto L221985; get(t221987, NM(2268), SITE(139800)); }); L221985: t221986; })));
}
// function 135143
Value w15287(const Call& c) { (void)c;   const Value c2_89161 = c.fn->held_()[0];  Value h4_89162 = c[0]; 
return ({ const Value t222697 = h4_89162; const Value t222698 = element(t222697, Value(1.0)); ({ const Value t222699[] = {c2_89161}; call(t222698, t222697, t222699, uint32_t(1)); }); });
}
// f3 135425
Value w15334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_89253 = num(c.fn->held_()[0]); const Value to_89254 = c.fn->held_()[1]; const Value side7_89233 = c.fn->held_()[2]; const Value at14_89232 = c.fn->held_()[3];   
(void)f15331(side7_89233);
if (truthy(d_89253)) {
{
(void)({ const Value t222960 = get(self, NM(3339), SITE(140799)); ({ const Value t222961[] = {to_89254}; invoke(t222960, NM(899), SITE(140800), t222961, uint32_t(1)); }); });
(void)({ const Value t222962 = self; ({ const Value t222963[] = {to_89254}; invoke(t222962, NM(350), SITE(140801), t222963, uint32_t(1)); }); });
}
} else {
(void)f15330(0.0, MISSING, at14_89232);
}
return undefined;
}
// loop 136749
static Sleeper g15476(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_89674 = c[0]; 
Value L2_89675 = ({ const Value t224735 = get(get(self, NM(1484), SITE(142570)), NM(545), SITE(142571)); ({ const Value t224736[] = {Value(function(w15477, "", 1, {kind3_89674, self}, 2))}; invoke(t224735, NM(4), SITE(142572), t224736, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_89675, SITE(142573)))) {
co_return null;
}
Value m3_89676 = element(L2_89675, double(i32(({ Value t224738 = ({ const Value t224737 = self; invoke(t224737, NM(1250), SITE(142574), nullptr, uint32_t(0)); }); (num(t224738) * num(lengthOf(L2_89675, SITE(142575)))); })) | i32(0.0))); Value b_89677 = made(SHAPE(2149), {kind3_89674, get(m3_89676, NM(1), SITE(142576)), Value(true)});
if (!truthy(element(G.LAYER_4140, kind3_89674))) {
(void)({ const Value t224739 = get(m3_89676, NM(1), SITE(142577)); set(self, NM(3465), t224739, SITE(142578)); t224739; });
}
(void)({ const Value t224742 = ({ const Value t224740 = self; ({ const Value t224741[] = {get(m3_89676, NM(1), SITE(142579))}; invoke(t224740, NM(3456), SITE(142580), t224741, uint32_t(1)); }); }); ({ const Value t224743[] = {Value(function(w15478, "", 1, {b_89677, m3_89676, self}, 2))}; invoke(t224742, NM(1200), SITE(142581), t224743, uint32_t(1)); }); });
co_return b_89677;
}
Value w15476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 137030
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value e_89877 = c[0]; 
return Value(({ double t226093 = ({ double t226092 = ({ double t226090 = (truthy(({ const Value t226087[] = {e_89877, TX(13555), TX(13603)}; call(G.at11_4146, undefined, t226087, uint32_t(3)); })) ? 0.0 : 1.0); (t226090 * num(({ const Value t226088 = e_89877; ({ const Value t226089[] = {Value(8.0), Value(16.0)}; invoke(t226088, NM(357), SITE(143292), t226089, uint32_t(2)); }); }))); }); (t226092 * (1.0 - num(({ const Value t226091[] = {get(e_89877, NM(245), SITE(143293)), Value(6.0), Value(9.0)}; call(G.up3_4144, undefined, t226091, uint32_t(3)); })))); }); (t226093 * ((equal(get(e_89877, NM(1826), SITE(143294)), Value(6.0)) || equal(get(e_89877, NM(1826), SITE(143295)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 137060
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value e_89903 = c[0]; 
return Value(({ double t226241 = ({ double t226238 = ({ double t226235 = ({ Value t226233 = ({ const Value t226229 = e_89903; ({ const Value t226230[] = {Value(186.0), Value(276.0)}; invoke(t226229, NM(374), SITE(143372), t226230, uint32_t(2)); }); }); (num(t226233) * num(({ const Value t226231 = e_89903; ({ const Value t226232[] = {Value(14.0), Value(28.0)}; invoke(t226231, NM(357), SITE(143373), t226232, uint32_t(2)); }); }))); }); (t226235 * num(({ const Value t226234[] = {get(e_89903, NM(84), SITE(143374)), Value(17.0), Value(22.0)}; call(G.up3_4144, undefined, t226234, uint32_t(3)); }))); }); (t226238 * num(({ const Value t226236 = e_89903; ({ const Value t226237[] = {TX(198), TX(13551), TX(13547), TX(1781)}; invoke(t226236, NM(6), SITE(143375), t226237, uint32_t(4)); }); }))); }); (t226241 * (0.4 + (0.6 * num(({ const Value t226239 = e_89903; ({ const Value t226240[] = {Value(37.0)}; invoke(t226239, NM(24), SITE(143376), t226240, uint32_t(1)); }); }))))); }));
}
// function 137163
Value w15717(const Call& c) { (void)c;     Value e_89958 = c[0]; 
return Value((({ double t226407 = ({ Value t226404 = ({ const Value t226400 = e_89958; ({ const Value t226401[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226400, NM(6), SITE(143445), t226401, uint32_t(4)); }); }); (num(t226404) * num(({ const Value t226402 = e_89958; ({ const Value t226403[] = {Value((-3.0)), Value(2.0)}; invoke(t226402, NM(357), SITE(143446), t226403, uint32_t(2)); }); }))); }); (t226407 * num(({ const Value t226405 = e_89958; ({ const Value t226406[] = {Value(55.0), Value(250.0)}; invoke(t226405, NM(374), SITE(143447), t226406, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137183
Value w15737(const Call& c) { (void)c;     Value e_89978 = c[0]; 
return Value((({ double t226559 = ({ double t226556 = ({ Value t226553 = ({ const Value t226551 = e_89978; ({ const Value t226552[] = {TX(1835)}; invoke(t226551, NM(6), SITE(143518), t226552, uint32_t(1)); }); }); (num(t226553) * double((less(get(e_89978, NM(167), SITE(143519)), Value(1000.0), 1) && less(get(e_89978, NM(167), SITE(143520)), Value(2100.0), 0)))); }); (t226556 * num(({ const Value t226554 = e_89978; ({ const Value t226555[] = {Value(0.0), Value(5.0)}; invoke(t226554, NM(357), SITE(143521), t226555, uint32_t(2)); }); }))); }); (t226559 * num(add(Value(0.4), ({ const Value t226557 = e_89978; ({ const Value t226558[] = {Value(210.0), Value(310.0)}; invoke(t226557, NM(374), SITE(143522), t226558, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137228
Value w15779(const Call& c) { (void)c;     Value e_90020 = c[0]; 
return Value((({ Value t226859 = get(e_90020, NM(300), SITE(143684)); (num(t226859) * num(({ Value t226858 = ({ const Value t226854 = e_90020; ({ const Value t226855[] = {TX(79), TX(1887)}; invoke(t226854, NM(6), SITE(143685), t226855, uint32_t(2)); }); }); add(t226858, Value((0.4 * num(({ const Value t226856 = e_90020; ({ const Value t226857[] = {TX(1728)}; invoke(t226856, NM(6), SITE(143686), t226857, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 137281
Value w15828(const Call& c) { (void)c;     Value e_90069 = c[0]; 
return Value((({ double t227178 = ({ Value t227175 = ({ const Value t227172 = e_90069; ({ const Value t227173[] = {TX(13564)}; invoke(t227172, NM(6), SITE(143867), t227173, uint32_t(1)); }); }); (num(t227175) * num(({ Value t227174 = get(e_90069, NM(3472), SITE(143868)); add(t227174, Value((0.3 * num(get(e_90069, NM(300), SITE(143869)))))); }))); }); (t227178 * num(({ const Value t227176 = e_90069; ({ const Value t227177[] = {Value(90.0), Value(170.0)}; invoke(t227176, NM(374), SITE(143870), t227177, uint32_t(2)); }); }))); }) * 0.6));
}
// function 137286
Value w15831(const Call& c) { (void)c;     Value e_90072 = c[0]; 
return Value(({ double t227205 = ({ double t227204 = ({ Value t227201 = ({ const Value t227197 = e_90072; ({ const Value t227198[] = {Value(75.0), Value(195.0)}; invoke(t227197, NM(374), SITE(143884), t227198, uint32_t(2)); }); }); (num(t227201) * num(({ const Value t227199 = e_90072; ({ const Value t227200[] = {Value((-3.0)), Value(3.0)}; invoke(t227199, NM(357), SITE(143885), t227200, uint32_t(2)); }); }))); }); (t227204 * num(({ const Value t227202 = e_90072; ({ const Value t227203[] = {TX(1835), TX(1781), TX(13547), TX(198)}; invoke(t227202, NM(6), SITE(143886), t227203, uint32_t(4)); }); }))); }); (t227205 * (truthy(get(e_90072, NM(2914), SITE(143887))) ? 0.5 : 1.0)); }));
}
// function 137291
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value e_90092 = c[0]; 
return Value(({ double t227365 = ({ double t227363 = ({ Value t227360 = ({ Value t227357 = get(e_90092, NM(300), SITE(143969)); add(t227357, Value((0.6 * num(get(e_90092, NM(3473), SITE(143970)))))); }); (num(t227360) * num(({ const Value t227358 = e_90092; ({ const Value t227359[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t227358, NM(374), SITE(143971), t227359, uint32_t(3)); }); }))); }); (t227363 * num(({ const Value t227361 = e_90092; ({ const Value t227362[] = {TX(3111), TX(175), TX(47)}; invoke(t227361, NM(6), SITE(143972), t227362, uint32_t(3)); }); }))); }); (t227365 * num(({ const Value t227364[] = {get(e_90092, NM(84), SITE(143973)), Value(10.0), Value(16.0)}; call(G.up4_4166, undefined, t227364, uint32_t(3)); }))); }));
}
// sense 137344
Value w15862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90106 = c[0]; 
const Value t227441 = o_90106; needObject(t227441); Value land_90107 = get(t227441, NM(63), SITE(144041)); Value t227442 = get(t227441, NM(470), SITE(144042)); if (t227442.undef()) t227442 = Value(object()); Value a2_90108 = t227442; Value t227443 = get(t227441, NM(82), SITE(144043)); if (t227443.undef()) t227443 = Value(12.0); Value hour_90109 = t227443; Value t227444 = get(t227441, NM(231), SITE(144044)); if (t227444.undef()) t227444 = Value(160.0); Value day17_90110 = t227444; Value t227445 = get(t227441, NM(374), SITE(144045)); if (t227445.undef()) t227445 = Value(2026.0); Value year_90111 = t227445; Value region2_90112 = (truthy(({ const Value t227450 = get(a2_90108, NM(355), SITE(144047)); !truthy(t227450) ? t227450 : Value(({ Value t227449 = ({ Value t227447; t227447 = ({ const Value t227448 = element(G.TAG_4168, land_90107); if (t227448.none()) goto L227446; element(t227448, get(a2_90108, NM(355), SITE(144048))); }); L227446: t227447; }); !equal(t227449, ({ 0.0; undefined; })); })); })) ? get(a2_90108, NM(355), SITE(144046)) : element(G.HOME4_4169, land_90107)); Value h4_90113 = ({ const Value t227451 = get(a2_90108, NM(344), SITE(144049)); !t227451.none() ? t227451 : Value(300.0); }); Value tags_90114 = ({ const Value t227452[] = {({ const Value t227457 = ({ const Value t227456 = ({ Value t227454; t227454 = ({ const Value t227455 = element(G.TAG_4168, land_90107); if (t227455.none()) goto L227453; element(t227455, region2_90112); }); L227453: t227454; }); truthy(t227456) ? t227456 : TX(26); }); ({ const Value t227458[] = {TX(190)}; invoke(t227457, NM(45), SITE(144050), t227458, uint32_t(1)); }); })}; construct(global(NM(433), SITE(144051)), t227452, uint32_t(1)); });
if ((equal(land_90107, TX(19)) || (equal(region2_90112, TX(168)) && equal(land_90107, TX(12))))) {
{
if (less(h4_90113, Value(1950.0), 1)) {
(void)({ const Value t227459 = tags_90114; ({ const Value t227460[] = {TX(1835)}; invoke(t227459, NM(476), SITE(144052), t227460, uint32_t(1)); }); });
}
if (less(h4_90113, Value(1300.0), 0)) {
(void)({ const Value t227461 = tags_90114; ({ const Value t227462[] = {TX(13553)}; invoke(t227461, NM(476), SITE(144053), t227462, uint32_t(1)); }); });
}
if (less(h4_90113, Value(2300.0), 1)) {
(void)({ const Value t227463 = tags_90114; ({ const Value t227464[] = {TX(1781)}; invoke(t227463, NM(476), SITE(144054), t227464, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t227467 = get(a2_90108, NM(79), SITE(144055)); !truthy(t227467) ? t227467 : Value(!truthy(({ const Value t227465 = tags_90114; ({ const Value t227466[] = {TX(40)}; invoke(t227465, NM(10), SITE(144056), t227466, uint32_t(1)); }); }))); }))) {
(void)({ const Value t227468 = tags_90114; ({ const Value t227469[] = {TX(40)}; invoke(t227468, NM(437), SITE(144057), t227469, uint32_t(1)); }); });
}
double doy_90115 = (Jmod((Jmod((num(add(day17_90110, Value(std::floor((num(hour_90109) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_90116 = Jmod((Jmod(num(hour_90109), 24.0) + 24.0), 24.0); Value sun_90117 = ({ const Value t227476 = get(o_90106, NM(230), SITE(144058)); !t227476.none() ? t227476 : Value((truthy(({ Value t227474; t227474 = ({ const Value t227475 = get(o_90106, NM(101), SITE(144064)); if (t227475.none()) goto L227473; get(t227475, NM(295), SITE(144065)); }); L227473: t227474; })) ? ({ Value t227472 = get(get(({ const Value t227470 = get(o_90106, NM(101), SITE(144059)); ({ const Value t227471[] = {hour_90109}; invoke(t227470, NM(295), SITE(144060), t227471, uint32_t(1)); }); }), NM(230), SITE(144061)), NM(298), SITE(144062)); (num(t227472) * G.DEG2_4167); }) : (less(get(o_90106, NM(189), SITE(144063)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_90118 = (truthy(get(o_90106, NM(254), SITE(144066))) ? (hr_90116 < 12.5) : (hr_90116 < 12.8)); Value rain2_90119 = ({ const Value t227477[] = {((({ Value t227481 = get(a2_90108, NM(471), SITE(144070)); !equal(t227481, ({ 0.0; undefined; })); }) && !truthy(get(a2_90108, NM(432), SITE(144071)))) ? ({ const Value t227478 = get(a2_90108, NM(83), SITE(144067)); !t227478.none() ? t227478 : Value(0.0); }) : ({ const Value t227480 = ({ const Value t227479 = get(a2_90108, NM(83), SITE(144068)); !t227479.none() ? t227479 : get(o_90106, NM(83), SITE(144069)); }); !t227480.none() ? t227480 : Value(0.0); }))}; call(G.lim4_4165, undefined, t227477, uint32_t(1)); });
if (less(rain2_90119, Value(0.08), 1)) {
{
(void)({ const Value t227482 = get(self, NM(104), SITE(144072)); set(self, NM(3478), t227482, SITE(144073)); t227482; });
(void)({ const bool t227483 = true; set(self, NM(3479), Value(t227483), SITE(144074)); t227483; });
}
}
Value S37_90120 = self; Value dayly_90121 = ({ const Value t227484[] = {sun_90117, Value((-3.0)), Value(6.0)}; call(G.up4_4166, undefined, t227484, uint32_t(3)); }); Value E2_90122 = made(SHAPE(2152), {land_90107, region2_90112, tags_90114, Value(doy_90115), Value(hr_90116), sun_90117, Value((am_90118 ? 1.0 : 0.0)), Value((less(sun_90117, Value(38.0), 1) || (((hr_90116 > 11.0) && (hr_90116 < 15.5)) && less(sun_90117, Value(12.0), 1)))), h4_90113, ({ const Value t227486 = ({ const Value t227485 = get(a2_90108, NM(84), SITE(144075)); !t227485.none() ? t227485 : get(o_90106, NM(84), SITE(144076)); }); !t227486.none() ? t227486 : Value(15.0); }), (less(get(a2_90108, NM(868), SITE(144077)), Value(0.5), 1) ? Value(0.0) : rain2_90119), (less(get(a2_90108, NM(868), SITE(144078)), Value(0.5), 1) ? rain2_90119 : Value(0.0)), ({ const Value t227491 = ({ const Value t227489 = ({ const Value t227487 = get(self, NM(3479), SITE(144079)); !truthy(t227487) ? t227487 : Value(less(rain2_90119, Value(0.06), 0)); }); !truthy(t227489) ? t227489 : Value((({ Value t227488 = get(self, NM(104), SITE(144080)); (num(t227488) - num(get(self, NM(3478), SITE(144081)))); }) < 600.0)); }); !truthy(t227491) ? t227491 : Value((({ Value t227490 = get(self, NM(104), SITE(144082)); (num(t227490) - num(get(self, NM(3478), SITE(144083)))); }) > 4.0)); }), ({ const Value t227492[] = {({ const Value t227493 = get(a2_90108, NM(826), SITE(144084)); !t227493.none() ? t227493 : Value(0.0); })}; call(G.lim4_4165, undefined, t227492, uint32_t(1)); }), ({ const Value t227494 = get(a2_90108, NM(293), SITE(144085)); !t227494.none() ? t227494 : Value(3.0); }), ({ const Value t227495[] = {({ const Value t227496 = get(a2_90108, NM(1162), SITE(144086)); !t227496.none() ? t227496 : Value(0.0); })}; call(G.lim4_4165, undefined, t227495, uint32_t(1)); }), ({ const Value t227497[] = {({ const Value t227498 = get(a2_90108, NM(175), SITE(144087)); !t227498.none() ? t227498 : Value(0.0); })}; call(G.lim4_4165, undefined, t227497, uint32_t(1)); }), ({ const Value t227499 = get(a2_90108, NM(1128), SITE(144088)); !t227499.none() ? t227499 : Value(0.0); }), Value((!!truthy(get(a2_90108, NM(432), SITE(144089))) && !(equal(land_90107, TX(1559)) && !equal(({ Value t227501; t227501 = ({ const Value t227503 = ({ const Value t227502 = get(o_90106, NM(101), SITE(144090)); if (t227502.none()) goto L227500; get(t227502, NM(63), SITE(144091)); }); if (t227503.none()) goto L227500; const Value t227504 = get(t227503, NM(1790), SITE(144092)); if (t227504.none()) goto L227500; ({ const Value t227505[] = {get(o_90106, NM(101), SITE(144093)), get(self, NM(1716), SITE(144094))}; call(t227504, t227503, t227505, uint32_t(2)); }); }); L227500: t227501; }), TX(645))))), (equal(land_90107, TX(1559)) ? ({ const Value t227512 = ({ Value t227507; t227507 = ({ const Value t227509 = ({ const Value t227508 = get(o_90106, NM(101), SITE(144095)); if (t227508.none()) goto L227506; get(t227508, NM(63), SITE(144096)); }); if (t227509.none()) goto L227506; const Value t227510 = get(t227509, NM(1790), SITE(144097)); if (t227510.none()) goto L227506; ({ const Value t227511[] = {get(o_90106, NM(101), SITE(144098)), get(self, NM(1716), SITE(144099))}; call(t227510, t227509, t227511, uint32_t(2)); }); }); L227506: t227507; }); truthy(t227512) ? t227512 : TX(26); }) : TX(26)), dayly_90121, ({ const Value t227513[] = {Value((-num(sun_90117))), Value(5.0), Value(11.0)}; call(G.up4_4166, undefined, t227513, uint32_t(3)); }), Value((am_90118 ? 0.0 : ({ Value t227516 = ({ const Value t227514[] = {sun_90117, Value((-10.0)), Value((-3.0))}; call(G.up4_4166, undefined, t227514, uint32_t(3)); }); (num(t227516) * (1.0 - num(({ const Value t227515[] = {sun_90117, Value(5.0), Value(12.0)}; call(G.up4_4166, undefined, t227515, uint32_t(3)); })))); }))), Value((am_90118 ? ({ Value t227519 = ({ const Value t227517[] = {sun_90117, Value((-11.0)), Value((-4.0))}; call(G.up4_4166, undefined, t227517, uint32_t(3)); }); (num(t227519) * (1.0 - num(({ const Value t227518[] = {sun_90117, Value(8.0), Value(18.0)}; call(G.up4_4166, undefined, t227518, uint32_t(3)); })))); }) : 0.0)), ({ const Value t227523 = ({ const Value t227520[] = {({ const Value t227521 = global(NM(491), SITE(144100)); ({ const Value t227522[] = {year_90111, Value(0.0), Value(doy_90115)}; invoke(t227521, NM(492), SITE(144101), t227522, uint32_t(3)); }); })}; construct(global(NM(491), SITE(144102)), t227520, uint32_t(1)); }); invoke(t227523, NM(3484), SITE(144103), nullptr, uint32_t(0)); }), Value(function(w15863, "sees", 2, {S37_90120}, 2)), Value(equal(({ const Value t227527 = ({ const Value t227524[] = {({ const Value t227525 = global(NM(491), SITE(144104)); ({ const Value t227526[] = {year_90111, Value(0.0), Value(doy_90115)}; invoke(t227525, NM(492), SITE(144105), t227526, uint32_t(3)); }); })}; construct(global(NM(491), SITE(144106)), t227524, uint32_t(1)); }); invoke(t227527, NM(3484), SITE(144107), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t227528 = S37_90120; ({ const Value t227529[] = {TX(174), Value(900.0)}; invoke(t227528, NM(3485), SITE(144108), t227529, uint32_t(2)); }); }), Value(function(w15864, "at", 0, {tags_90114}, 2)), Value(function(w15866, "sun_", 2, {sun_90117}, 2)), Value(function(w15867, "year", 2, {Value(doy_90115)}, 2)), Value(function(w15868, "near", 1, {S37_90120}, 2)), Value(function(w15869, "wave", 1, {S37_90120}, 2))});
(void)({ const double t227537 = (truthy(({ const Value t227535 = E2_90122; ({ const Value t227536[] = {TX(2371), TX(1725)}; invoke(t227535, NM(6), SITE(144111), t227536, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t227534 = ({ const Value t227530 = E2_90122; ({ const Value t227531[] = {TX(184), TX(1728)}; invoke(t227530, NM(6), SITE(144109), t227531, uint32_t(2)); }); }); !truthy(t227534) ? t227534 : Value(!truthy(({ const Value t227532 = E2_90122; ({ const Value t227533[] = {TX(40)}; invoke(t227532, NM(6), SITE(144110), t227533, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_90122, NM(519), Value(t227537), SITE(144112)); t227537; });
(void)({ const bool t227538 = less(get(E2_90122, NM(826), SITE(144113)), Value(0.5), 1); set(E2_90122, NM(3486), Value(t227538), SITE(144114)); t227538; });
(void)({ const Value t227561 = (truthy(({ const Value t227559 = tags_90114; ({ const Value t227560[] = {TX(13611)}; invoke(t227559, NM(10), SITE(144123), t227560, uint32_t(1)); }); })) ? TX(13611) : (truthy(({ const Value t227557 = tags_90114; ({ const Value t227558[] = {TX(158)}; invoke(t227557, NM(10), SITE(144122), t227558, uint32_t(1)); }); })) ? TX(158) : (truthy(({ const Value t227555 = tags_90114; ({ const Value t227556[] = {TX(40)}; invoke(t227555, NM(10), SITE(144121), t227556, uint32_t(1)); }); })) ? TX(40) : (truthy(({ const bool t227554 = (equal(land_90107, TX(19)) || (equal(region2_90112, TX(168)) && equal(land_90107, TX(12)))); t227554 ? Value(t227554) : ({ const Value t227552 = tags_90114; ({ const Value t227553[] = {TX(13547)}; invoke(t227552, NM(10), SITE(144120), t227553, uint32_t(1)); }); }); })) ? TX(13560) : (truthy(({ const Value t227550 = tags_90114; ({ const Value t227551[] = {TX(1743)}; invoke(t227550, NM(10), SITE(144119), t227551, uint32_t(1)); }); })) ? TX(1743) : (truthy(({ const Value t227549 = ({ const Value t227546 = ({ const Value t227543 = ({ const Value t227539 = tags_90114; ({ const Value t227540[] = {TX(1835)}; invoke(t227539, NM(10), SITE(144115), t227540, uint32_t(1)); }); }); !truthy(t227543) ? t227543 : Value(!truthy(({ const Value t227541 = tags_90114; ({ const Value t227542[] = {TX(198)}; invoke(t227541, NM(10), SITE(144116), t227542, uint32_t(1)); }); }))); }); truthy(t227546) ? t227546 : ({ const Value t227544 = tags_90114; ({ const Value t227545[] = {TX(7673)}; invoke(t227544, NM(10), SITE(144117), t227545, uint32_t(1)); }); }); }); truthy(t227549) ? t227549 : ({ const Value t227547 = tags_90114; ({ const Value t227548[] = {TX(2031)}; invoke(t227547, NM(10), SITE(144118), t227548, uint32_t(1)); }); }); })) ? TX(1835) : TX(198))))))); set(E2_90122, NM(3487), t227561, SITE(144124)); t227561; });
return E2_90122;
}
// call 137568
Value w15892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90217 = c[0]; Value t227902 = c[1]; if (t227902.undef()) t227902 = Value(false); Value forced_90218 = t227902; 
Value t_90219 = get(self, NM(104), SITE(144442)); Value m3_90220 = element(get(r_90217, NM(2101), SITE(144443)), 7.0); Value e_90221 = get(self, NM(599), SITE(144444));
if ((!truthy(forced_90218) && less(({ const Value t227903 = self; ({ const Value t227904[] = {get(r_90217, NM(150), SITE(144445))}; invoke(t227903, NM(1813), SITE(144446), t227904, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t227905 = 0.0; set(r_90217, NM(97), Value(t227905), SITE(144447)); t227905; });
(void)({ const Value t227906 = add(t_90219, Value(20.0)); set(r_90217, NM(474), t227906, SITE(144448)); t227906; });
return undefined;
}
}
if (((((!truthy(forced_90218) && less(t_90219, ({ const Value t227907 = get(self, NM(2006), SITE(144449)); !t227907.none() ? t227907 : Value(0.0); }), 0)) && !truthy(({ const Value t227908 = get(m3_90220, NM(3263), SITE(144450)); !truthy(t227908) ? t227908 : Value(less(get(r_90217, NM(97), SITE(144451)), Value(0.0), 1)); }))) && ({ Value t227909 = get(r_90217, NM(2719), SITE(144452)); !equal(t227909, get(self, NM(2006), SITE(144453))); })) && ({ ({ const Value t227910 = get(self, NM(2006), SITE(144454)); set(r_90217, NM(2719), t227910, SITE(144455)); t227910; }); (less(({ const Value t227911 = self; invoke(t227911, NM(1250), SITE(144456), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t227914 = ({ Value t227913 = get(self, NM(2006), SITE(144457)); add(t227913, Value((7.0 * Jpow(num(({ const Value t227912 = self; invoke(t227912, NM(1250), SITE(144458), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_90217, NM(474), t227914, SITE(144459)); t227914; });
return undefined;
}
}
Value L2_90222 = ({ const Value t227917 = ({ const Value t227915 = self; ({ const Value t227916[] = {get(r_90217, NM(150), SITE(144460))}; invoke(t227915, NM(3496), SITE(144461), t227916, uint32_t(1)); }); }); ({ const Value t227918[] = {Value(function(w15893, "", 1, {r_90217}, 2))}; invoke(t227917, NM(4), SITE(144462), t227918, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90222, SITE(144463)))) {
{
(void)({ const Value t227919 = add(t_90219, Value(99.0)); set(r_90217, NM(474), t227919, SITE(144464)); t227919; });
return undefined;
}
}
Value on13_90223 = ({ const Value t227920 = get(self, NM(94), SITE(144465)); invoke(t227920, NM(3500), SITE(144466), nullptr, uint32_t(0)); }); Value spl_90224 = ({ const Value t227921 = self; ({ const Value t227922[] = {element(get(r_90217, NM(2101), SITE(144467)), 1.0), get(r_90217, NM(0), SITE(144468)), get(r_90217, NM(88), SITE(144469)), get(r_90217, NM(167), SITE(144470))}; invoke(t227921, NM(3501), SITE(144471), t227922, uint32_t(4)); }); });
if (truthy(({ const bool t227930 = !truthy(forced_90218); !t227930 ? Value(t227930) : ({ const Value t227929 = ({ const bool t227926 = ({ Value t227923 = lengthOf(on13_90223, SITE(144472)); less(t227923, Value(((less(get(e_90221, NM(3472), SITE(144473)), Value(0.5), 1) || less(get(e_90221, NM(3473), SITE(144474)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t227926 ? Value(t227926) : ({ const Value t227924 = on13_90223; ({ const Value t227925[] = {Value(function(w15894, "", 1, {r_90217, m3_90220}, 2))}; invoke(t227924, NM(8), SITE(144475), t227925, uint32_t(1)); }); }); }); truthy(t227929) ? t227929 : Value(less(lengthOf(({ const Value t227927 = on13_90223; ({ const Value t227928[] = {Value(function(w15895, "", 1, {spl_90224}, 2))}; invoke(t227927, NM(4), SITE(144476), t227928, uint32_t(1)); }); }), SITE(144477)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t227933 = ({ Value t227932 = add(t_90219, Value(0.6)); add(t227932, Value((3.0 * num(({ const Value t227931 = self; invoke(t227931, NM(1250), SITE(144478), nullptr, uint32_t(0)); }))))); }); set(r_90217, NM(474), t227933, SITE(144479)); t227933; });
return undefined;
}
}
if (!truthy(forced_90218)) {
{
while (({ Value t227934 = element(get(self, NM(194), SITE(144480)), 0.0); less(t227934, Value((num(t_90219) - 60.0)), 0); })) {
(void)({ const Value t227935 = get(self, NM(194), SITE(144481)); invoke(t227935, NM(208), SITE(144482), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(194), SITE(144483)), SITE(144484)), Value(17.0), 1)) {
{
(void)({ const Value t227938 = ({ Value t227937 = add(t_90219, Value(4.0)); add(t227937, Value((12.0 * num(({ const Value t227936 = self; invoke(t227936, NM(1250), SITE(144485), nullptr, uint32_t(0)); }))))); }); set(r_90217, NM(474), t227938, SITE(144486)); t227938; });
return undefined;
}
}
(void)({ const Value t227939 = get(self, NM(194), SITE(144487)); ({ const Value t227940[] = {t_90219}; invoke(t227939, NM(5), SITE(144488), t227940, uint32_t(1)); }); });
}
}
if (!truthy(get(r_90217, NM(97), SITE(144489)))) {
(void)({ const double t227943 = Jround(num(({ const Value t227941 = self; ({ const Value t227942[] = {element(get(r_90217, NM(2101), SITE(144490)), 3.0)}; invoke(t227941, NM(1360), SITE(144491), t227942, uint32_t(1)); }); }))); set(r_90217, NM(97), Value(t227943), SITE(144492)); t227943; });
}
Value old3_90225 = Value(function(w15896, "old3", 1, {t_90219, self}, 2)); Value P14_90226 = ({ const Value t227946 = ({ const Value t227944 = L2_90222; ({ const Value t227945[] = {Value(function(w15897, "", 1, {old3_90225, self}, 2))}; invoke(t227944, NM(41), SITE(144493), t227945, uint32_t(1)); }); }); ({ const Value t227947[] = {Value(function(w15898, "", 2, {}, 2))}; invoke(t227946, NM(21), SITE(144494), t227947, uint32_t(1)); }); }); Value k_90227 = element(element(P14_90226, 0.0), 1.0); double least_90228 = (truthy(({ const Value t227951 = get(m3_90220, NM(1523), SITE(144499)); truthy(t227951) ? t227951 : get(r_90217, NM(889), SITE(144500)); })) ? (truthy(({ const Value t227950 = get(r_90217, NM(889), SITE(144497)); !truthy(t227950) ? t227950 : Value(less(lengthOf(L2_90222, SITE(144498)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t227948 = get(self, NM(94), SITE(144495)); ({ const Value t227949[] = {k_90227}; invoke(t227948, NM(133), SITE(144496), t227949, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t227952[] = {k_90227}; call(old3_90225, undefined, t227952, uint32_t(1)); }), Value(least_90228), 0)) {
{
(void)({ const double t227953 = 0.0; set(r_90217, NM(97), Value(t227953), SITE(144501)); t227953; });
(void)({ const Value t227956 = ({ Value t227955 = add(t_90219, Value((truthy(get(m3_90220, NM(1523), SITE(144502))) ? 6.0 : 24.0))); add(t227955, Value((22.0 * num(({ const Value t227954 = self; invoke(t227954, NM(1250), SITE(144503), nullptr, uint32_t(0)); }))))); }); set(r_90217, NM(474), t227956, SITE(144504)); t227956; });
return undefined;
}
}
(void)({ const Value t227957 = get(self, NM(2704), SITE(144505)); ({ const Value t227958[] = {k_90227, t_90219}; invoke(t227957, NM(162), SITE(144506), t227958, uint32_t(2)); }); });
double rate_90229 = ({ Value t227960 = get(r_90217, NM(152), SITE(144507)); (num(t227960) * (1.0 + (0.006 * ((2.0 * num(({ const Value t227959 = self; invoke(t227959, NM(1250), SITE(144508), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_90230 = (num(({ const Value t227961 = get(self, NM(94), SITE(144509)); ({ const Value t227962[] = {k_90227}; invoke(t227961, NM(133), SITE(144510), t227962, uint32_t(1)); }); })) / rate_90229);
(void)({ const Value t227966 = ({ const Value t227963 = get(self, NM(94), SITE(144511)); ({ const Value t227964[] = {made(SHAPE(2156), {k_90227, get(r_90217, NM(150), SITE(144512)), get(r_90217, NM(0), SITE(144513)), get(r_90217, NM(88), SITE(144514)), get(r_90217, NM(167), SITE(144515)), get(r_90217, NM(2400), SITE(144516)), Value((num(spl_90224) - (2.5 * num(({ const Value t227965 = self; invoke(t227965, NM(1250), SITE(144517), nullptr, uint32_t(0)); }))))), Value(rate_90229), r_90217, Value((truthy(get(m3_90220, NM(3263), SITE(144518))) ? 0.45 : 0.0))})}; invoke(t227963, NM(869), SITE(144519), t227964, uint32_t(1)); }); }); set(r_90217, NM(1340), t227966, SITE(144520)); t227966; });
(void)({ Value t227968; t227968 = ({ const Value t227969 = self; const Value t227970 = get(t227969, NM(1839), SITE(144521)); if (t227970.none()) goto L227967; ({ const Value t227971[] = {made(SHAPE(2157), {t_90219, k_90227, get(r_90217, NM(150), SITE(144522)), spl_90224, Value(({ Value t227972 = get(r_90217, NM(0), SITE(144523)); (num(t227972) - num(get(self, NM(1716), SITE(144524)))); })), get(r_90217, NM(88), SITE(144525)), Value(long3_90230), get(e_90221, NM(1777), SITE(144526))})}; call(t227970, t227969, t227971, uint32_t(1)); }); }); L227967: t227968; });
({ const Value t227973 = r_90217; const Value t227975 = get(t227973, NM(97), SITE(144527)); const double t227976 = (num(t227975) - 1.0); set(t227973, NM(97), Value(t227976), SITE(144528)); t227976; });
(void)({ const Value t227982 = ({ Value t227981 = add(t_90219, Value(long3_90230)); add(t227981, Value(({ Value t227980 = ({ const Value t227977 = self; ({ const Value t227978[] = {(less(get(r_90217, NM(97), SITE(144531)), Value(0.0), 1) ? element(get(r_90217, NM(2101), SITE(144529)), 4.0) : element(get(r_90217, NM(2101), SITE(144530)), 5.0))}; invoke(t227977, NM(1360), SITE(144532), t227978, uint32_t(1)); }); }); (num(t227980) * (less(get(r_90217, NM(97), SITE(144535)), Value(0.0), 1) ? 1.0 : ({ double t227979 = (less(get(e_90221, NM(300), SITE(144533)), Value(0.5), 1) ? 1.4 : 1.35); (t227979 * (1.0 + (1.2 * num(get(e_90221, NM(519), SITE(144534)))))); }))); }))); }); set(r_90217, NM(474), t227982, SITE(144536)); t227982; });
if (truthy(({ const Value t227984 = ({ const bool t227983 = less(get(r_90217, NM(97), SITE(144537)), Value(0.0), 2); !t227983 ? Value(t227983) : get(m3_90220, NM(920), SITE(144538)); }); !truthy(t227984) ? t227984 : Value((std::fabs(num(get(r_90217, NM(2400), SITE(144539)))) > 5.0)); }))) {
(void)({ const double t227986 = ({ Value t227985 = get(r_90217, NM(850), SITE(144540)); Jmin(num(t227985), num(add(t_90219, Value(long3_90230)))); }); set(r_90217, NM(850), Value(t227986), SITE(144541)); t227986; });
}
Value chat2_90231 = ({ const Value t227988 = get(self, NM(3480), SITE(144542)); const Value t227989 = get(r_90217, NM(150), SITE(144543)); Value t227987 = element(t227988, t227989); if (!truthy(t227987)) { t227987 = made(SHAPE(1018), {Value(0.0), Value((-99.0))}); put(t227988, t227989, t227987); } t227987; });
if (((num(t_90219) - num(get(chat2_90231, NM(104), SITE(144544)))) > 50.0)) {
(void)({ const double t227990 = 0.0; set(chat2_90231, NM(97), Value(t227990), SITE(144545)); t227990; });
}
({ const Value t227991 = chat2_90231; const Value t227993 = get(t227991, NM(97), SITE(144546)); const double t227994 = (num(t227993) + 1.0); set(t227991, NM(97), Value(t227994), SITE(144547)); t227994; });
(void)({ const Value t227995 = t_90219; set(chat2_90231, NM(104), t227995, SITE(144548)); t227995; });
if (truthy(({ const Value t228000 = get(m3_90220, NM(3498), SITE(144549)); !truthy(t228000) ? t228000 : Value(({ Value t227999 = ({ const Value t227996 = self; invoke(t227996, NM(1250), SITE(144550), nullptr, uint32_t(0)); }); less(t227999, Value(({ Value t227998 = get(m3_90220, NM(3498), SITE(144551)); (num(t227998) * std::exp(({ double t227997 = (-(num(get(chat2_90231, NM(97), SITE(144552))) - 1.0)); (t227997 / (truthy(get(m3_90220, NM(889), SITE(144553))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_90239 = ({ const Value t228001 = get(self, NM(768), SITE(144554)); ({ const Value t228002[] = {Value(function(w15899, "", 1, {r_90217, t_90219, Value(long3_90230)}, 2))}; invoke(t228001, NM(4), SITE(144555), t228002, uint32_t(1)); }); });
if (truthy(lengthOf(o_90239, SITE(144556)))) {
{
Value q2_90241 = element(o_90239, double(i32(({ Value t228004 = ({ const Value t228003 = self; invoke(t228003, NM(1250), SITE(144557), nullptr, uint32_t(0)); }); (num(t228004) * num(lengthOf(o_90239, SITE(144558)))); })) | i32(0.0)));
(void)({ const double t228006 = (1.0 + double(i32((2.0 * num(({ const Value t228005 = self; invoke(t228005, NM(1250), SITE(144559), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_90241, NM(97), Value(t228006), SITE(144560)); t228006; });
(void)({ const Value t228012 = ({ Value t228011 = ({ Value t228009 = add(add(t_90219, Value((long3_90230 * (truthy(get(m3_90220, NM(889), SITE(144562))) ? (0.5 + (0.6 * num(({ const Value t228007 = self; invoke(t228007, NM(1250), SITE(144561), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t228009, Value((2.6 * num(({ const Value t228008 = self; invoke(t228008, NM(1250), SITE(144563), nullptr, uint32_t(0)); }))))); }); add(t228011, Value((std::fabs(({ Value t228010 = get(q2_90241, NM(0), SITE(144564)); (num(t228010) - num(get(r_90217, NM(0), SITE(144565)))); })) / 343.0))); }); set(q2_90241, NM(474), t228012, SITE(144566)); t228012; });
}
} else {
if (truthy(({ const Value t228017 = ({ const Value t228015 = get(m3_90220, NM(889), SITE(144567)); !truthy(t228015) ? t228015 : Value(less(lengthOf(({ const Value t228013 = get(self, NM(768), SITE(144568)); ({ const Value t228014[] = {Value(function(w15900, "", 1, {r_90217}, 2))}; invoke(t228013, NM(4), SITE(144569), t228014, uint32_t(1)); }); }), SITE(144570)), Value(2.0), 0)); }); !truthy(t228017) ? t228017 : Value(less(({ const Value t228016 = self; invoke(t228016, NM(1250), SITE(144571), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t228018 = self; ({ const Value t228019[] = {get(r_90217, NM(150), SITE(144572)), Value(((long3_90230 + 1.0) + (3.0 * num(({ const Value t228020 = self; invoke(t228020, NM(1250), SITE(144573), nullptr, uint32_t(0)); })))))}; invoke(t228018, NM(42), SITE(144574), t228019, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// hum 138453
Value w15994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90625 = c[0]; Value t229389 = c[1]; if (t229389.undef()) t229389 = Value((-44.0)); Value dB_90626 = t229389; Value t229390 = c[2]; if (t229390.undef()) t229390 = Value(3600.0); Value top2_90627 = t229390; 
if ((!truthy(get(self, NM(101), SITE(145862))) || !truthy(get(self, NM(2221), SITE(145863))))) {
return null;
}
if (!truthy(get(self, NM(1802), SITE(145864)))) {
{
if (!truthy(get(self, NM(1891), SITE(145865)))) {
(void)({ const Value t229391 = self; ({ const Value t229392[] = {({ const Value t229393 = get(self, NM(63), SITE(145866)); !t229393.none() ? t229393 : TX(12); })}; invoke(t229391, NM(544), SITE(145867), t229392, uint32_t(1)); }); });
}
return null;
}
}
Value l_90628 = ({ const Value t229394 = self; ({ const Value t229395[] = {k_90625}; invoke(t229394, NM(884), SITE(145868), t229395, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_90628, SITE(145869))) || !truthy(({ const Value t229396 = self; invoke(t229396, NM(768), SITE(145870), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_90629 = get(self, NM(3433), SITE(145871)); Value b_90630 = Value(object());
(void)({ const Value t229399 = ({ const Value t229397 = self; ({ const Value t229398[] = {element(l_90628, 0.0)}; invoke(t229397, NM(3456), SITE(145872), t229398, uint32_t(1)); }); }); ({ const Value t229400[] = {Value(function(w15995, "", 1, {b_90630, c2_90629, l_90628, top2_90627, dB_90626, self}, 2))}; invoke(t229399, NM(1200), SITE(145873), t229400, uint32_t(1)); }); });
return Value(function(w15997, "", 0, {b_90630, self}, 2));
}
// floor 139811
Value w16158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91231 = c[0]; 
const Value t231295 = get(self, NM(150), SITE(147729)); needObject(t231295); Value k_91232 = get(t231295, NM(117), SITE(147730)); Value X_91233 = get(t231295, NM(90), SITE(147731)); Value g_91234 = get(get(self, NM(150), SITE(147732)), NM(33), SITE(147733));
if (less(get(self, NM(1649), SITE(147734)), Value(0.02), 1)) {
{
Value a2_91235 = ({ const Value t231296[] = {get(self, NM(3574), SITE(147735))}; call(X_91233, undefined, t231296, uint32_t(1)); }); double r_91236 = ((0.14 + (0.64 * num(get(self, NM(1649), SITE(147736))))) * num(k_91232)); double b_91237 = Jmax(1.6, ({ double t231297 = (0.055 * num(k_91232)); (t231297 * (0.5 + (0.5 * num(get(self, NM(1649), SITE(147737)))))); })); double y_91238 = (num(g_91234) - (0.055 * num(k_91232)));
(void)({ const Value t231298 = TX(13681); set(x_91231, NM(49), t231298, SITE(147738)); t231298; });
(void)({ const Value t231299 = x_91231; invoke(t231299, NM(141), SITE(147739), nullptr, uint32_t(0)); });
(void)({ const Value t231300 = x_91231; ({ const Value t231301[] = {a2_91235, Value(y_91238), Value(r_91236), Value(b_91237), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t231300, NM(142), SITE(147740), t231301, uint32_t(7)); }); });
(void)({ const Value t231302 = x_91231; ({ const Value t231303[] = {add(a2_91235, Value((r_91236 * 0.7))), Value((y_91238 + (b_91237 * 0.3))), Value((r_91236 * 0.5)), Value((b_91237 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t231302, NM(142), SITE(147741), t231303, uint32_t(7)); }); });
(void)({ const Value t231304 = x_91231; invoke(t231304, NM(143), SITE(147742), nullptr, uint32_t(0)); });
(void)({ const Value t231305 = TX(13682); set(x_91231, NM(140), t231305, SITE(147743)); t231305; });
(void)({ const double t231306 = 0.8; set(x_91231, NM(144), Value(t231306), SITE(147744)); t231306; });
(void)({ const Value t231307 = x_91231; invoke(t231307, NM(141), SITE(147745), nullptr, uint32_t(0)); });
(void)({ const Value t231308 = x_91231; ({ const Value t231309[] = {Value((num(a2_91235) - (r_91236 * 0.1))), Value((y_91238 - (b_91237 * 0.1))), Value((r_91236 * 0.6)), Value((b_91237 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t231308, NM(142), SITE(147746), t231309, uint32_t(7)); }); });
(void)({ const Value t231310 = x_91231; invoke(t231310, NM(145), SITE(147747), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(602), SITE(147748)))) {
for (Walk t231311(get(self, NM(602), SITE(147749))); t231311.next();) { const Value t231312 = listOf(t231311.now()); Value m3_91239 = element(t231312, 0.0); Value d_91240 = element(t231312, 1.0); Value side7_91241 = element(t231312, 2.0); Value wet6_91242 = element(t231312, 3.0);
(void)({ Value t231314 = ({ const Value t231313[] = {m3_91239}; call(X_91233, undefined, t231313, uint32_t(1)); }); f4510(x_91231, t231314, (num(g_91234) - ((truthy(side7_91241) ? 0.045 : 0.13) * num(k_91232))), k_91232, d_91240, wet6_91242, undefined); });
}
}
return undefined;
}
// function 140107
Value w16174(const Call& c) { (void)c;   const Value X_91286 = c.fn->held_()[0];  Value a2_91368 = c[0]; 
return ({ const Value t231726[] = {get(a2_91368, NM(0), SITE(148021))}; call(X_91286, undefined, t231726, uint32_t(1)); });
}
// X 141051
Value f16253(double q2_91840, Value box10_91816, Value s2_91820, double m3_91823) { 
return ({ Value t233131 = ({ Value t233130 = get(box10_91816, NM(0), SITE(149207)); add(t233130, Value((num(get(box10_91816, NM(30), SITE(149208))) * 0.36))); }); add(t233131, Value(((q2_91840 - num(s2_91820)) * m3_91823))); });
}
// function 141089
Value w16258(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_91818 = c.fn->held_()[0]; const double li_91864 = num(c.fn->held_()[1]); const double hz_91863 = num(c.fn->held_()[2]);  Value q2_91871 = c[0]; 
return ({ const Value t233146[] = {({ const Value t233147[] = {({ const Value t233148 = L2_91818; ({ const Value t233149[] = {q2_91871}; invoke(t233148, NM(237), SITE(149215), t233149, uint32_t(1)); }); }), q2_91871, Value((0.3 * li_91864))}; call(G.mixc_1468, undefined, t233147, uint32_t(3)); }), get(L2_91818, NM(246), SITE(149216)), Value(hz_91863)}; call(G.mixc_1468, undefined, t233146, uint32_t(3)); });
}
// event 142137
Value w16369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_92343 = c[0]; Value a2_92344 = c[1]; Value b_92345 = c[2]; 
(void)({ const Value t234393 = get(self, NM(2141), SITE(150545)); ({ const Value t234394[] = {e_92343, a2_92344, b_92345}; invoke(t234393, NM(1934), SITE(150546), t234394, uint32_t(3)); }); });
(void)({ const Value t234395 = get(self, NM(1322), SITE(150547)); ({ const Value t234396[] = {e_92343, a2_92344, b_92345}; invoke(t234395, NM(1934), SITE(150548), t234396, uint32_t(3)); }); });
return undefined;
}
// ready6 144172
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92967 = c[0]; Value car3_92968 = c[1]; 
return Value((((((({ Value t236185 = get(car3_92968, NM(904), SITE(152380)); less(t236185, ({ const Value t236184[] = {s2_92967}; call(G.stamp2_4429, undefined, t236184, uint32_t(1)); }), 2); }) && !truthy(get(car3_92968, NM(1841), SITE(152381)))) && less(get(car3_92968, NM(1817), SITE(152382)), Value(0.0), 1)) && less(get(car3_92968, NM(1837), SITE(152383)), Value(0.0), 1)) && less(get(car3_92968, NM(1845), SITE(152384)), Value(0.0), 1)) && less(get(car3_92968, NM(32), SITE(152385)), Value(25.0), 1)));
}
// title 144677
Value w16645(const Call& c) { (void)c;      
return TX(13925);
}
// text 144679
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93100 = c[0]; 
Value c2_93101 = ({ const Value t236443 = get(s2_93100, NM(1375), SITE(152566)); ({ const Value t236444[] = {Value(function(w16655, "", 1, {s2_93100}, 2))}; invoke(t236443, NM(332), SITE(152567), t236444, uint32_t(1)); }); });
return glue({TX(13933), ({ const Value t236445[] = {get(c2_93101, NM(92), SITE(152568))}; call(G.ours2_4353, undefined, t236445, uint32_t(1)); }), TX(13934), ({ const Value t236446[] = {({ const Value t236447[] = {Value(f4664(c2_93101))}; call(G.round52_4334, undefined, t236447, uint32_t(1)); })}; call(G.money_4333, undefined, t236446, uint32_t(1)); }), TX(13935)});
}
// finance 144930
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93204 = c[0]; Value id_93205 = c[1]; 
(void)({ const Value t236724[] = {s2_93204}; call(G.free2_4494, undefined, t236724, uint32_t(1)); });
Value l_93206 = ({ const Value t236725 = get(s2_93204, NM(1691), SITE(152791)); ({ const Value t236726[] = {Value(function(w16740, "", 1, {id_93205}, 2))}; invoke(t236725, NM(332), SITE(152792), t236726, uint32_t(1)); }); });
(void)({ const Value t236727[] = {l_93206, TX(13964)}; call(G.need2_4493, undefined, t236727, uint32_t(2)); });
(void)({ const Value t236728[] = {Value((((less(get(l_93206, NM(497), SITE(152793)), Value(12000.0), 3) && less(get(s2_93204, NM(18), SITE(152794)), Value(40.0), 3)) && !truthy(get(s2_93204, NM(1887), SITE(152795)))) && !({ Value t236730 = get(get(s2_93204, NM(1852), SITE(152796)), NM(3693), SITE(152797)); less(t236730, ({ const Value t236729[] = {s2_93204}; call(G.stamp2_4429, undefined, t236729, uint32_t(1)); }), 1); }))), TX(13995)}; call(G.need2_4493, undefined, t236728, uint32_t(2)); });
(void)({ const Value t236731[] = {Value(less(lengthOf(get(s2_93204, NM(1375), SITE(152798)), SITE(152799)), Value(4.0), 0)), TX(13972)}; call(G.need2_4493, undefined, t236731, uint32_t(2)); });
Value down5_93207 = ({ const Value t236732[] = {Value((num(get(l_93206, NM(497), SITE(152800))) * 0.35))}; call(G.round52_4334, undefined, t236732, uint32_t(1)); }); double rest5_93208 = (num(get(l_93206, NM(497), SITE(152801))) - num(down5_93207));
(void)({ const Value t236733[] = {s2_93204, down5_93207}; call(G.cash_4496, undefined, t236733, uint32_t(2)); });
(void)({ const Value t236734 = made(SHAPE(2316), {Value(Jround((rest5_93208 * 1.12))), Value(rest5_93208), Value(Jround((rest5_93208 * 0.006))), get(get(l_93206, NM(910), SITE(152802)), NM(1), SITE(152803))}); set(s2_93204, NM(1887), t236734, SITE(152804)); t236734; });
(void)f4660(s2_93204, Value(rest5_93208), TX(2817));
(void)({ const Value t236735 = G.A2_4497; ({ const Value t236736[] = {s2_93204, id_93205}; invoke(t236735, NM(1994), SITE(152805), t236736, uint32_t(2)); }); });
(void)({ const Value t236737[] = {s2_93204, glue({({ const Value t236738[] = {Value(rest5_93208)}; call(G.money_4333, undefined, t236738, uint32_t(1)); }), TX(13996), ({ const Value t236739[] = {get(get(s2_93204, NM(1887), SITE(152806)), NM(1826), SITE(152807))}; call(G.money_4333, undefined, t236739, uint32_t(1)); }), TX(13997)})}; call(G.note_4400, undefined, t236737, uint32_t(2)); });
return undefined;
}
// function 144951
Value w16742(const Call& c) { (void)c;   const Value c2_93212 = c.fn->held_()[0];  Value x_93214 = c[0]; 
return Value(!equal(x_93214, c2_93212));
}
// dyno 145051
Value w16751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93248 = c[0]; Value id_93249 = c[1]; 
(void)({ const Value t236923[] = {s2_93248}; call(G.free2_4494, undefined, t236923, uint32_t(1)); });
Value c2_93250 = ({ const Value t236924[] = {s2_93248, id_93249}; call(G.own7_4430, undefined, t236924, uint32_t(2)); });
(void)({ const Value t236925[] = {({ const Value t236927 = c2_93250; !truthy(t236927) ? t236927 : ({ const Value t236926[] = {s2_93248, c2_93250}; call(G.ready6_4427, undefined, t236926, uint32_t(2)); }); }), TX(2886)}; call(G.need2_4493, undefined, t236925, uint32_t(2)); });
(void)({ const Value t236928[] = {s2_93248, Value(200.0)}; call(G.cash_4496, undefined, t236928, uint32_t(2)); });
(void)({ const Value t236929[] = {s2_93248}; call(G.evening_4495, undefined, t236929, uint32_t(1)); });
(void)f4660(s2_93248, Value((-200.0)), TX(2779));
(void)({ const Value t236930[] = {s2_93248, TX(2577), get(c2_93250, NM(92), SITE(152932)), TX(2750), listed({TX(14020), TX(670)}), Value(6.0), Value(false)}; call(G.show2_4490, undefined, t236930, uint32_t(7)); });
if (truthy(get(c2_93250, NM(1855), SITE(152933)))) {
{
(void)({ const Value t236931 = G.W7_4557; ({ const Value t236932[] = {s2_93248, c2_93250, TX(2577)}; invoke(t236931, NM(1829), SITE(152934), t236932, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t236933 = G.W7_4557; ({ const Value t236934[] = {s2_93248, c2_93250}; invoke(t236933, NM(1106), SITE(152935), t236934, uint32_t(2)); }); });
for (Walk t236935(get(c2_93250, NM(1838), SITE(152936))); t236935.next();) { Value x_93252 = t236935.now();
if (truthy(({ const Value t236936 = listed({TX(2595), TX(2596), TX(2756)}); ({ const Value t236937[] = {get(({ Value t236938 = G.FAULTS_4360; element(t236938, get(x_93252, NM(166), SITE(152937))); }), NM(1736), SITE(152938))}; invoke(t236936, NM(249), SITE(152939), t236937, uint32_t(1)); }); }))) {
(void)({ const bool t236940 = ({ const bool t236939 = true; set(x_93252, NM(1821), Value(t236939), SITE(152940)); t236939; }); set(x_93252, NM(1800), Value(t236940), SITE(152941)); t236940; });
}
}
(void)({ const Value t236942 = ({ const Value t236941[] = {s2_93248}; call(G.stamp2_4429, undefined, t236941, uint32_t(1)); }); set(c2_93250, NM(1849), t236942, SITE(152942)); t236942; });
if (truthy(get(c2_93250, NM(562), SITE(152943)))) {
(void)({ const bool t236943 = true; set(get(c2_93250, NM(562), SITE(152944)), NM(1196), Value(t236943), SITE(152945)); t236943; });
}
Value k_93251 = ({ Value t236944 = G.CARS4_4344; element(t236944, get(c2_93250, NM(92), SITE(152946))); });
(void)({ const Value t236945[] = {s2_93248, glue({TX(14021), ({ const Value t236946[] = {get(c2_93250, NM(92), SITE(152947))}; call(G.the_4354, undefined, t236946, uint32_t(1)); }), TX(2606), ((less(get(k_93251, NM(603), SITE(152950)), Value(0.02), 1) && ({ Value t236948 = get(c2_93250, NM(1848), SITE(152951)); !equal(t236948, get(k_93251, NM(1848), SITE(152952))); })) ? glue({TX(14022), (less(get(k_93251, NM(1848), SITE(152948)), Value(1.0), 0) ? TX(14023) : TX(14024)), TX(14025), ({ const Value t236947[] = {get(k_93251, NM(603), SITE(152949))}; call(G.sec4_4335, undefined, t236947, uint32_t(1)); }), TX(14026)}) : TX(14027))})}; call(G.note_4400, undefined, t236945, uint32_t(2)); });
return undefined;
}
// set 145166
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93298 = c[0]; Value id_93299 = c[1]; Value k_93300 = c[2]; Value v_93301 = c[3]; 
Value e_93302 = get(s2_93298, NM(1934), SITE(153049)); Value c2_93303 = (truthy(e_93302) ? ({ const Value t237109[] = {s2_93298}; call(G.carOf_4512, undefined, t237109, uint32_t(1)); }) : ({ const Value t237110[] = {s2_93298, id_93299}; call(G.own7_4430, undefined, t237110, uint32_t(2)); }));
(void)({ const Value t237111[] = {({ const Value t237117 = ({ const Value t237113 = ({ const Value t237112 = c2_93303; !truthy(t237112) ? t237112 : Value((!truthy(e_93302) || equal(get(e_93302, NM(1717), SITE(153050)), TX(3093)))); }); !truthy(t237113) ? t237113 : Value(!truthy(get(c2_93303, NM(1878), SITE(153051)))); }); !truthy(t237117) ? t237117 : Value(!truthy(({ Value t237115; t237115 = ({ const Value t237116 = e_93302; if (t237116.none()) goto L237114; get(t237116, NM(1015), SITE(153052)); }); L237114: t237115; }))); }), TX(14048)}; call(G.need2_4493, undefined, t237111, uint32_t(2)); });
Value l_93304 = element(({ const Value t237118[] = {c2_93303}; call(G.tuneLimits_4526, undefined, t237118, uint32_t(1)); }), k_93300);
(void)({ const Value t237119[] = {({ const Value t237122 = l_93304; !truthy(t237122) ? t237122 : ({ const Value t237120 = listed({TX(4263), TX(4539)}); ({ const Value t237121[] = {k_93300}; invoke(t237120, NM(249), SITE(153053), t237121, uint32_t(1)); }); }); }), TX(14049)}; call(G.need2_4493, undefined, t237119, uint32_t(2)); });
(void)({ const Value t237126 = ({ Obj* t237123 = object(2); copyInto(t237123, get(c2_93303, NM(162), SITE(153054))); { const Name k_ = nameOf(k_93300); t237123->put(k_, ({ const Value t237124[] = {({ const Value t237125[] = {Value(num(v_93301)), element(l_93304, 0.0), element(l_93304, 1.0)}; call(G.clamp29_4329, undefined, t237125, uint32_t(3)); })}; call(G.r2_4330, undefined, t237124, uint32_t(1)); })); } Value{t237123}; }); set(c2_93303, NM(162), t237126, SITE(153055)); t237126; });
if (truthy(({ Value t237128; t237128 = ({ const Value t237129 = e_93302; if (t237129.none()) goto L237127; get(t237129, NM(1955), SITE(153056)); }); L237127: t237128; }))) {
(void)({ const Value t237133 = ({ const Value t237130[] = {e_93302, ({ const Value t237131[] = {c2_93303, get(e_93302, NM(1320), SITE(153057)), ({ const Value t237132[] = {e_93302}; call(G.groundOf_4424, undefined, t237132, uint32_t(1)); })}; call(G.expected_4426, undefined, t237131, uint32_t(3)); })}; call(G.clampDial_4527, undefined, t237130, uint32_t(2)); }); set(e_93302, NM(1956), t237133, SITE(153058)); t237133; });
}
return undefined;
}
// wet 145508
Value w16791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93382 = c[0]; 
Value e_93383 = get(s2_93382, NM(1934), SITE(153408));
(void)({ const Value t237572[] = {({ const bool t237580 = ((equal(({ Value t237574; t237574 = ({ const Value t237575 = e_93383; if (t237575.none()) goto L237573; get(t237575, NM(9), SITE(153409)); }); L237573: t237574; }), TX(3013)) && equal(get(e_93383, NM(1717), SITE(153410)), TX(3093))) && equal(({ Value t237577; t237577 = ({ const Value t237578 = get(e_93383, NM(295), SITE(153411)); if (t237578.none()) goto L237576; get(t237578, NM(83), SITE(153412)); }); L237576: t237577; }), TX(3014))); !t237580 ? Value(t237580) : ({ const Value t237579[] = {s2_93382, e_93383}; call(G.roadRubber_4511, undefined, t237579, uint32_t(2)); }); }), TX(14153)}; call(G.need2_4493, undefined, t237572, uint32_t(2)); });
(void)({ const bool t237581 = true; set(e_93383, NM(468), Value(t237581), SITE(153413)); t237581; });
if (!looseEqual(get(get(e_93383, NM(2003), SITE(153414)), NM(1954), SITE(153415)), null)) {
(void)({ Value t237586 = get(e_93383, NM(2003), SITE(153421)); ({ const Value t237585 = ({ const Value t237582[] = {Value(({ Value t237584 = get(get(e_93383, NM(2003), SITE(153416)), NM(1954), SITE(153417)); (num(t237584) * num(({ const Value t237583[] = {get(get(e_93383, NM(2003), SITE(153418)), NM(92), SITE(153419)), get(e_93383, NM(1320), SITE(153420)), TX(13891)}; call(G.over19_4423, undefined, t237583, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t237582, uint32_t(1)); }); set(t237586, NM(1954), t237585, SITE(153422)); t237585; }); });
}
(void)({ const Value t237587 = G.A2_4497; ({ const Value t237588[] = {s2_93382}; invoke(t237587, NM(1471), SITE(153423), t237588, uint32_t(1)); }); });
return undefined;
}
// function 146731
Value w16901(const Call& c) { (void)c;     Value x_93626 = c[0]; Value y_93627 = c[1]; 
return Value(({ Value t238411 = ({ const Value t238409 = get(y_93627, NM(1900), SITE(154311)); truthy(t238409) ? t238409 : Value(0.0); }); (num(t238411) - num(({ const Value t238410 = get(x_93626, NM(1900), SITE(154312)); truthy(t238410) ? t238410 : Value(0.0); }))); }));
}
// function 146757
Value w16931(const Call& c) { Globals& G = *now_; (void)c;     Value k2_93680 = c[0]; 
return get(element(G.GEAR_4431, k2_93680), NM(18), SITE(154621));
}
// function 146810
Value w16972(const Call& c) { (void)c;   const Value id_93743 = c.fn->held_()[0];  Value x_93748 = c[0]; 
return Value(({ Value t238968 = get(x_93748, NM(1), SITE(154867)); equal(t238968, Value(num(id_93743))); }));
}
// feel 147004
Value w17025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93855 = c[0]; Value t_93856 = c[1]; 
Value n3_93857 = get(r_93855, NM(3706), SITE(155320)); double q2_93858 = 0.25; bool on13_93859 = less(get(t_93856, NM(2211), SITE(155321)), Value(0.0), 1); Value hit2_93862 = Value(function(w17028, "hit2", 1, {r_93855, self}, 2));
if (!on13_93859) {
(void)({ const bool t239322 = less(get(t_93856, NM(2212), SITE(155322)), Value(50.0), 0); set(n3_93857, NM(429), Value(t239322), SITE(155323)); t239322; });
} else {
if (truthy(get(n3_93857, NM(429), SITE(155324)))) {
{
(void)({ const double t239323 = 0.0; set(n3_93857, NM(429), Value(t239323), SITE(155325)); t239323; });
(void)({ const double t239324 = 1.0; set(n3_93857, NM(886), Value(t239324), SITE(155326)); t239324; });
}
}
}
if (truthy(({ const Value t239326 = ({ const Value t239325 = get(n3_93857, NM(886), SITE(155327)); !truthy(t239325) ? t239325 : Value(on13_93859); }); !truthy(t239326) ? t239326 : Value(f17027(TX(14611), true, 4.0, n3_93857, q2_93858)); }))) {
(void)({ const Value t239327[] = {TX(4620)}; call(hit2_93862, undefined, t239327, uint32_t(1)); });
}
if (f17027(TX(14612), (on13_93859 && less(get(t_93856, NM(1777), SITE(155328)), Value(1.0), 0)), 12.0, n3_93857, q2_93858)) {
(void)({ const Value t239328[] = {TX(2752)}; call(hit2_93862, undefined, t239328, uint32_t(1)); });
}
if (((less(get(t_93856, NM(57), SITE(155329)), Value(0.0), 1) && ({ Value t239329 = get(t_93856, NM(57), SITE(155330)); !equal(t239329, get(n3_93857, NM(57), SITE(155331))); })) && less(get(t_93856, NM(1777), SITE(155332)), Value(8.0), 1))) {
{
(void)({ const Value t239330 = get(t_93856, NM(57), SITE(155333)); set(n3_93857, NM(57), t239330, SITE(155334)); t239330; });
(void)({ const Value t239332 = add(({ const Value t239331 = get(n3_93857, NM(1923), SITE(155335)); truthy(t239331) ? t239331 : Value(0.0); }), Value(1.0)); set(n3_93857, NM(1923), t239332, SITE(155336)); t239332; });
if (less(get(n3_93857, NM(1923), SITE(155337)), Value(10.0), 3)) {
(void)({ const Value t239333[] = {TX(12886)}; call(hit2_93862, undefined, t239333, uint32_t(1)); });
}
}
}
if (f17026(TX(14613), (((on13_93859 && less(get(t_93856, NM(522), SITE(155338)), Value(0.8), 1)) && ({ Value t239334 = get(t_93856, NM(28), SITE(155339)); less(t239334, Value((num(get(t_93856, NM(1783), SITE(155340))) * 0.6)), 1); })) && less(get(t_93856, NM(1777), SITE(155341)), Value(20.0), 1)), 2.0, n3_93857, q2_93858)) {
{
(void)({ const double t239335 = (-4.0); set(n3_93857, NM(3710), Value(t239335), SITE(155342)); t239335; });
(void)({ const Value t239337 = add(({ const Value t239336 = get(n3_93857, NM(3711), SITE(155343)); truthy(t239336) ? t239336 : Value(0.0); }), Value(1.0)); set(n3_93857, NM(3711), t239337, SITE(155344)); t239337; });
if (less(get(n3_93857, NM(3711), SITE(155345)), Value(2.0), 3)) {
(void)({ const Value t239338[] = {TX(2892)}; call(hit2_93862, undefined, t239338, uint32_t(1)); });
}
}
}
Value up6_93863 = ({ const Value t239343 = ({ Value t239340; t239340 = ({ const Value t239342 = get(({ const Value t239341 = get(self, NM(3339), SITE(155346)); invoke(t239341, NM(3332), SITE(155347), nullptr, uint32_t(0)); }), NM(102), SITE(155348)); if (t239342.none()) goto L239339; element(t239342, 0.0); }); L239339: t239340; }); !t239343.none() ? t239343 : Value(0.0); });
if (f17027(TX(780), (((on13_93859 && less(up6_93863, Value(0.03), 1)) && less(get(t_93856, NM(522), SITE(155349)), Value(0.15), 1)) && less(get(t_93856, NM(1777), SITE(155350)), Value(20.0), 1)), 20.0, n3_93857, q2_93858)) {
(void)({ const Value t239344[] = {TX(621)}; call(hit2_93862, undefined, t239344, uint32_t(1)); });
}
if (f17026(TX(191), ((on13_93859 && less(get(t_93856, NM(1777), SITE(155351)), Value(50.0), 1)) && (std::fabs(({ Value t239346 = get(t_93856, NM(1777), SITE(155352)); (num(t239346) - num(({ const Value t239345 = get(n3_93857, NM(150), SITE(155353)); !t239345.none() ? t239345 : get(t_93856, NM(1777), SITE(155354)); }))); })) < 8.0)), 30.0, n3_93857, q2_93858)) {
(void)({ const Value t239347[] = {TX(4531)}; call(hit2_93862, undefined, t239347, uint32_t(1)); });
}
if (!truthy(get(n3_93857, NM(15), SITE(155355)))) {
(void)({ const Value t239348 = get(t_93856, NM(1777), SITE(155356)); set(n3_93857, NM(150), t239348, SITE(155357)); t239348; });
}
if (({ Value t239350 = get(r_93855, NM(1971), SITE(155358)); less(t239350, add(({ const Value t239349 = get(n3_93857, NM(1860), SITE(155359)); truthy(t239349) ? t239349 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t239351 = get(r_93855, NM(1971), SITE(155360)); set(n3_93857, NM(1860), t239351, SITE(155361)); t239351; });
(void)({ const Value t239352 = get(self, NM(3339), SITE(155362)); ({ const Value t239353[] = {glue({({ const Value t239354 = G.U_107; ({ const Value t239355[] = {TX(4724), get(r_93855, NM(1971), SITE(155363)), Value(1.0)}; invoke(t239354, NM(64), SITE(155364), t239355, uint32_t(3)); }); }), TX(14614), ({ const Value t239358 = Value(({ Value t239357 = get(r_93855, NM(1971), SITE(155365)); (num(t239357) * num(({ const Value t239356[] = {get(get(r_93855, NM(1594), SITE(155366)), NM(64), SITE(155367)), get(self, NM(63), SITE(155368))}; call(G.fuelPrice_4462, undefined, t239356, uint32_t(2)); }))); })); ({ const Value t239359[] = {Value(2.0)}; invoke(t239358, NM(157), SITE(155369), t239359, uint32_t(1)); }); })}), TX(2630), Value(900.0)}; invoke(t239352, NM(947), SITE(155370), t239353, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t239364 = ({ const Value t239360 = get(get(r_93855, NM(1594), SITE(155371)), NM(1479), SITE(155372)); !truthy(t239360) ? t239360 : Value(!truthy(get(r_93855, NM(1978), SITE(155373)))); }); !truthy(t239364) ? t239364 : Value(({ Value t239363 = ({ const Value t239361 = self; ({ const Value t239362[] = {r_93855}; invoke(t239361, NM(312), SITE(155374), t239362, uint32_t(1)); }); }); less(t239363, get(get(r_93855, NM(1594), SITE(155375)), NM(1479), SITE(155376)), 3); })); }))) {
{
(void)({ const bool t239365 = true; set(r_93855, NM(1978), Value(t239365), SITE(155377)); t239365; });
(void)({ const Value t239366 = get(self, NM(3339), SITE(155378)); ({ const Value t239367[] = {(truthy(get(get(r_93855, NM(1594), SITE(155379)), NM(910), SITE(155380))) ? TX(14615) : TX(14616)), TX(2630), Value(8000.0)}; invoke(t239366, NM(947), SITE(155381), t239367, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148004
Value w17133(const Call& c) { Globals& G = *now_; (void)c;   const Value r_94131 = c.fn->held_()[0]; const Value i_94130 = c.fn->held_()[1]; const Value w_94129 = c.fn->held_()[2]; const Value paper2_94093 = c.fn->held_()[3];  Value p2_94132 = c[0]; 
(void)({ const Value t240056 = get(p2_94132, NM(0), SITE(156180)); invoke(t240056, NM(141), SITE(156181), nullptr, uint32_t(0)); });
{ double q2_94133 = 0.0;
for (; (q2_94133 <= 22.0); (q2_94133 = (q2_94133 + 1.0))) {
{
double e_94134 = ({ double t240058 = (q2_94133 / 22.0); (t240058 * num(G.TAU68_4590)); }); double m3_94135 = (num(r_94131) * ({ double t240059 = (1.0 + (0.022 * std::sin(num(add(Value((q2_94133 * 5.1)), i_94130))))); (t240059 + (truthy(double(i32(q2_94133) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t240060 = get(p2_94132, NM(0), SITE(156182)); ({ const Value t240061[] = {Value((std::cos(e_94134) * m3_94135)), Value(Jmax(((-num(get(w_94129, NM(108), SITE(156183)))) + 0.004), (std::sin(e_94134) * m3_94135)))}; invoke(t240060, NM(147), SITE(156184), t240061, uint32_t(2)); }); });
}
} }
(void)({ const Value t240062 = get(p2_94132, NM(0), SITE(156185)); invoke(t240062, NM(146), SITE(156186), nullptr, uint32_t(0)); });
(void)({ Value t240066 = get(p2_94132, NM(0), SITE(156188)); ({ const Value t240065 = ({ const Value t240063 = p2_94132; ({ Arr* t240064 = array(5); t240064->push(Value((-num(r_94131)))); t240064->push(r_94131); t240064->push(r_94131); t240064->push(Value((-num(r_94131)))); spread(t240064, (truthy(paper2_94093) ? listed({listed({Value(0.0), TX(14677)}), listed({Value(0.35), TX(204)}), listed({Value(1.0), TX(6684)})}) : listed({listed({Value(0.0), TX(5380)}), listed({Value(0.6), TX(4223)}), listed({Value(1.0), TX(1544)})}))); const Value t240064r = invoke(t240063, NM(201), SITE(156187), t240064->a, uint32_t(t240064->n)); keep(t240064); t240064r; }); }); set(t240066, NM(49), t240065, SITE(156189)); t240065; }); });
(void)({ const Value t240067 = get(p2_94132, NM(0), SITE(156190)); invoke(t240067, NM(143), SITE(156191), nullptr, uint32_t(0)); });
(void)({ const Value t240068 = p2_94132; ({ const Value t240069[] = {Value(1.0), Value(0.008)}; invoke(t240068, NM(205), SITE(156192), t240069, uint32_t(2)); }); });
{ double q2_94136 = 0.0;
for (; (q2_94136 < 7.0); (q2_94136 = (q2_94136 + 1.0))) {
{
Value e_94137 = add(Value((q2_94136 * 0.9)), i_94130);
(void)({ const Value t240071 = p2_94132; ({ const Value t240072[] = {listed({listed({Value(((std::cos(num(e_94137)) * num(r_94131)) * 0.25)), Value(((std::sin(num(e_94137)) * num(r_94131)) * 0.25))}), listed({Value(((std::cos(num(add(e_94137, Value(0.25)))) * num(r_94131)) * 0.82)), Value(((std::sin(num(add(e_94137, Value(0.25)))) * num(r_94131)) * 0.82))})}), (truthy(paper2_94093) ? TX(14678) : TX(14679)), Value(0.009)}; invoke(t240071, NM(168), SITE(156193), t240072, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 148266
Value w17160(const Call& c) { (void)c;     Value c2_94208 = c[0]; 
if (truthy(get(get(c2_94208, NM(64), SITE(156378)), NM(3728), SITE(156379)))) {
return undefined;
}
double g_94209 = ({ Value t240262 = get(get(c2_94208, NM(2101), SITE(156380)), NM(33), SITE(156381)); (num(t240262) - (0.13 * num(get(get(c2_94208, NM(2101), SITE(156382)), NM(117), SITE(156383))))); }); Value a2_94210 = add(get(get(get(get(c2_94208, NM(614), SITE(156384)), NM(6), SITE(156385)), NM(613), SITE(156386)), NM(0), SITE(156387)), Value(0.1)); double L2_94211 = Jmax(1.2, (num(add(get(get(c2_94208, NM(614), SITE(156388)), NM(108), SITE(156389)), Value(0.2))) - num(a2_94210))); double v_94212 = 0.22; double T22_94213 = (((2.0 * L2_94211) / v_94212) + 6.0); double u_94214 = Jmod(num(get(c2_94208, NM(104), SITE(156390))), T22_94213); double d1_94215 = (L2_94211 / v_94212); double dir_94216 = ((u_94214 < (d1_94215 + 3.0)) ? 1.0 : (-1.0)); Value X_94217 = ((u_94214 < d1_94215) ? add(a2_94210, Value((u_94214 * v_94212))) : ((u_94214 < (d1_94215 + 3.0)) ? add(a2_94210, Value(L2_94211)) : ((u_94214 < ((2.0 * d1_94215) + 3.0)) ? Value((num(add(a2_94210, Value(L2_94211))) - (((u_94214 - d1_94215) - 3.0) * v_94212))) : a2_94210)));
(void)({ const Value t240263 = get(c2_94208, NM(584), SITE(156391)); ({ const Value t240264[] = {({ const Value t240265 = c2_94208; ({ const Value t240266[] = {X_94217}; invoke(t240265, NM(90), SITE(156392), t240266, uint32_t(1)); }); }), Value(g_94209), Value(function(w17161, "", 1, {c2_94208, Value(dir_94216)}, 2))}; invoke(t240263, NM(6), SITE(156393), t240264, uint32_t(3)); }); });
(void)({ const Value t240267 = X_94217; set(get(c2_94208, NM(64), SITE(156394)), NM(3729), t240267, SITE(156395)); t240267; });
return undefined;
}
// S15 148319
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value t_94236 = c[0]; Value a2_94237 = c[1]; Value b_94238 = c[2]; 
return ({ const Value t240319[] = {Value(({ double t240320 = (num(t_94236) - num(a2_94237)); (t240320 / (num(b_94238) - num(a2_94237))); }))}; call(G.ease13_4605, undefined, t240319, uint32_t(1)); });
}
// function 148404
Value w17188(const Call& c) { (void)c;     Value q2_94277 = c[0]; 
return get(q2_94277, NM(104), SITE(156509));
}
// things 148439
Value w17219(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4683;
}
// function 148588
Value w17238(const Call& c) { (void)c;   Box* s2_94320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_94320->v = Value(Jmod((num(s2_94320->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 149196
Value w17286(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94477 = c.fn->held_()[0];  Value m3_94478 = c[0]; Value n3_94479 = c[1]; 
Value o_94480 = ({ const Value t240925 = ({ Value t240924 = get(c2_94477, NM(64), SITE(156818)); element(t240924, add(TX(1324), n3_94479)); }); !t240925.none() ? t240925 : Value(1.0); }); double a2_94481 = ({ double t240930 = (0.012 * std::sin(({ double t240926 = (num(get(c2_94477, NM(104), SITE(156819))) * 0.9); (t240926 + (num(n3_94479) * 2.0)); }))); (t240930 + (({ Value t240929 = ({ const Value t240928 = ({ Value t240927 = get(c2_94477, NM(64), SITE(156820)); element(t240927, add(TX(2820), n3_94479)); }); truthy(t240928) ? t240928 : Value(0.0); }); (num(t240929) * std::sin((num(get(c2_94477, NM(104), SITE(156821))) * 5.0))); }) * 0.3)); });
(void)({ const Value t240931 = get(c2_94477, NM(584), SITE(156822)); ({ const Value t240932[] = {({ const Value t240933 = c2_94477; ({ const Value t240934[] = {m3_94478}; invoke(t240933, NM(90), SITE(156823), t240934, uint32_t(1)); }); }), Value(({ Value t240936 = get(get(c2_94477, NM(2101), SITE(156824)), NM(67), SITE(156825)); (num(t240936) - ({ double t240935 = (G.HIGH5_4639 - 0.1); (t240935 * num(get(get(c2_94477, NM(2101), SITE(156826)), NM(117), SITE(156827)))); })); })), Value(function(w17287, "", 1, {o_94480, Value(a2_94481)}, 2))}; invoke(t240931, NM(6), SITE(156828), t240932, uint32_t(3)); }); });
return undefined;
}
// function 149198
Value w17288(const Call& c) { (void)c;   const Value o_94480 = c.fn->held_()[0];  Value p2_94483 = c[0]; 
(void)({ const Value t240939 = p2_94483; ({ const Value t240940[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(5818), Value(0.014)}; invoke(t240939, NM(168), SITE(156830), t240940, uint32_t(3)); }); });
(void)({ const Value t240941 = p2_94483; ({ const Value t240942[] = {TX(14793), TX(14794)}; invoke(t240941, NM(766), SITE(156831), t240942, uint32_t(2)); }); });
(void)({ const Value t240943 = p2_94483; ({ const Value t240944[] = {TX(14795), (less(o_94480, Value(0.1), 1) ? TX(14796) : TX(14650))}; invoke(t240943, NM(766), SITE(156832), t240944, uint32_t(2)); }); });
if (less(o_94480, Value(0.1), 1)) {
{
(void)({ const Value t240945 = p2_94483; ({ const Value t240946[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_94480))), Value(0.5)}; invoke(t240945, NM(288), SITE(156833), t240946, uint32_t(6)); }); });
(void)({ const Value t240947 = p2_94483; ({ const Value t240948[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_94480))), Value(1.4)}; invoke(t240947, NM(288), SITE(156834), t240948, uint32_t(6)); }); });
}
}
return undefined;
}
// answer 149325
Value w17321(const Call& c) { (void)c;     Value shop2_94585 = c[0]; Value id_94586 = c[1]; Value n3_94587 = c[2]; Value S37_94588 = c[3]; 
if ((equal(id_94586, TX(900)) || equal(id_94586, TX(3695)))) {
{
(void)({ const Value t241149[] = {TX(6273)}; call(S37_94588, undefined, t241149, uint32_t(1)); });
if ((equal(n3_94587, Value(3.0)) && !truthy(get(shop2_94585, NM(1939), SITE(157041))))) {
(void)({ const Value t241150 = shop2_94585; ({ const Value t241151[] = {TX(2731), TX(14816), Value(0.6)}; invoke(t241150, NM(3742), SITE(157042), t241151, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_94586, TX(3688))) {
{
(void)({ const Value t241152[] = {TX(4153), Value((-6.0))}; call(S37_94588, undefined, t241152, uint32_t(2)); });
if ((!truthy(get(shop2_94585, NM(1939), SITE(157043))) && equal(n3_94587, Value(1.0)))) {
(void)({ const Value t241153 = shop2_94585; ({ const Value t241154[] = {TX(2731), TX(14817), Value(0.5)}; invoke(t241153, NM(3742), SITE(157044), t241154, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_94586, TX(3692))) {
{
(void)({ const Value t241155[] = {TX(3682), Value((-8.0))}; call(S37_94588, undefined, t241155, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_94586, TX(3693))) {
{
(void)({ const Value t241156[] = {TX(1122), Value((-6.0))}; call(S37_94588, undefined, t241156, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_94586, TX(3691)) || equal(id_94586, TX(3689)))) {
{
(void)({ const Value t241157[] = {TX(14818)}; call(S37_94588, undefined, t241157, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t241158 = id_94586; ({ const Value t241159[] = {TX(1324)}; invoke(t241158, NM(331), SITE(157045), t241159, uint32_t(1)); }); }))) {
{
(void)({ const Value t241160[] = {TX(290)}; call(S37_94588, undefined, t241160, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 150327
Value w17490(const Call& c) { (void)c;   const Value p_94884 = c.fn->held_()[0];  const Value t241987 = listOf(c[0]); Value a2_94886 = element(t241987, 0.0); Value c2_94887 = element(t241987, 1.0); Value q2_94888 = element(t241987, 2.0); Value n3_94889 = c[1]; 
(void)({ const Value t241988 = p_94884; ({ const Value t241989[] = {a2_94886, Value(0.0), Value(0.18), Value(0.19), TX(5191), Value(1.0), Value(0.01)}; invoke(t241988, NM(108), SITE(157673), t241989, uint32_t(7)); }); });
(void)({ const Value t241990 = p_94884; ({ const Value t241991[] = {a2_94886, Value(0.05), Value(0.18), Value(0.09), c2_94887, Value(0.0)}; invoke(t241990, NM(108), SITE(157674), t241991, uint32_t(6)); }); });
(void)({ const Value t241992 = p_94884; ({ const Value t241993[] = {q2_94888, add(a2_94886, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_94889, Value(1.0)) ? TX(3877) : TX(3922))}; invoke(t241992, NM(104), SITE(157675), t241993, uint32_t(5)); }); });
(void)({ const Value t241994 = p_94884; ({ const Value t241995[] = {listed({listed({add(a2_94886, Value(0.02)), Value(0.19)}), listed({add(a2_94886, Value(0.03)), Value(0.15)})}), c2_94887, Value(0.012)}; invoke(t241994, NM(168), SITE(157676), t241995, uint32_t(3)); }); });
return undefined;
}
// function 150745
Value w17511(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94931 = c.fn->held_()[0]; const Value h4_94932 = c.fn->held_()[1]; const Value up6_94938 = c.fn->held_()[2]; const Value d_94935 = c.fn->held_()[3]; const Value wet6_94936 = c.fn->held_()[4]; const Value s2_94933 = c.fn->held_()[5]; const Value t_94934 = c.fn->held_()[6];  Value p2_94942 = c[0]; 
(void)({ const Value t242188 = p2_94942; ({ const Value t242189[] = {Value(0.0), Value(0.0), w_94931, h4_94932, ({ const Value t242190[] = {up6_94938}; call(G.css10_4709, undefined, t242190, uint32_t(1)); }), Value(0.0)}; invoke(t242188, NM(108), SITE(157779), t242189, uint32_t(6)); }); });
if ((less(d_94935, Value(0.35), 0) && !truthy(wet6_94936))) {
{
{ double n3_94947 = 0.0;
for (; (n3_94947 < 7.0); (n3_94947 = (n3_94947 + 1.0))) {
(void)({ const Value t242192 = p2_94942; ({ const Value t242193[] = {Value(((Jmod((n3_94947 * 37.0), 100.0) / 100.0) * num(w_94931))), Value((num(h4_94932) * (0.62 + (Jmod((n3_94947 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(14946), Value(0.0)}; invoke(t242192, NM(108), SITE(157780), t242193, uint32_t(6)); }); });
} }
if (truthy(get(s2_94933, NM(1050), SITE(157781)))) {
{
double u_94948 = Jmod(num(t_94934), 5.0);
if ((u_94948 < 0.5)) {
(void)({ const Value t242194 = p2_94942; ({ const Value t242195[] = {listed({listed({Value(({ double t242196 = (num(w_94931) * 0.1); (t242196 + (u_94948 * num(w_94931))); })), Value(((num(h4_94932) * 0.95) - (u_94948 * 0.2)))}), listed({Value((({ double t242197 = (num(w_94931) * 0.1); (t242197 + (u_94948 * num(w_94931))); }) - 0.12)), Value((((num(h4_94932) * 0.95) - (u_94948 * 0.2)) + 0.05))})}), TX(259), Value(0.008)}; invoke(t242194, NM(168), SITE(157782), t242195, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t242198 = p2_94942; ({ const Value t242199[] = {listed({listed({Value((num(w_94931) * 0.3)), Value((num(h4_94932) * 0.62))}), listed({Value((num(w_94931) * 0.72)), Value((num(h4_94932) * 0.92))}), listed({Value((num(w_94931) * 1.2)), Value((num(h4_94932) * 0.62))})}), f17508((equal(wet6_94936, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_94935), Value(0.0)}; invoke(t242198, NM(584), SITE(157783), t242199, uint32_t(3)); }); });
(void)({ const Value t242200 = p2_94942; ({ const Value t242201[] = {Value((num(w_94931) * 0.36)), Value(0.0), w_94931, Value((num(h4_94932) * 0.63)), f17508(listed({Value(196.0), Value(180.0), Value(150.0)}), d_94935), Value(0.0)}; invoke(t242200, NM(108), SITE(157784), t242201, uint32_t(6)); }); });
(void)({ const Value t242202 = p2_94942; ({ const Value t242203[] = {Value((num(w_94931) * 0.8)), Value((num(h4_94932) * 0.74)), Value(0.07), Value(0.2), f17508(listed({Value(128.0), Value(78.0), Value(62.0)}), d_94935), Value(0.0)}; invoke(t242202, NM(108), SITE(157785), t242203, uint32_t(6)); }); });
bool lit6_94943 = less(d_94935, Value(0.5), 0);
(void)({ const Value t242204 = p2_94942; ({ const Value t242205[] = {Value((num(w_94931) * 0.5)), Value((num(h4_94932) * 0.2)), Value(0.3), Value(0.28), (lit6_94943 ? TX(14947) : f17508(listed({Value(90.0), Value(106.0), Value(116.0)}), d_94935)), f17508(listed({Value(240.0), Value(236.0), Value(224.0)}), d_94935), Value(0.0), Value(0.02)}; invoke(t242204, NM(108), SITE(157786), t242205, uint32_t(8)); }); });
double a2_94944 = (0.5 + (0.5 * std::sin((num(t_94934) * 0.17)))); Value there2_94945 = ({ const Value t242206 = get(s2_94933, NM(3273), SITE(157787)); truthy(t242206) ? t242206 : Value(((Jmod(num(t_94934), 47.0) > 20.0) && (Jmod(num(t_94934), 47.0) < 34.0))); });
if (truthy(there2_94945)) {
{
(void)({ const Value t242207 = p2_94942; ({ const Value t242208[] = {Value((((num(w_94931) * 0.5) + 0.1) + (a2_94944 * 0.08))), Value(((num(h4_94932) * 0.2) + 0.1)), Value(0.042), (lit6_94943 ? TX(14948) : f17508(listed({Value(190.0), Value(150.0), Value(124.0)}), d_94935)), Value(0.0)}; invoke(t242207, NM(94), SITE(157788), t242208, uint32_t(5)); }); });
(void)({ const Value t242209 = p2_94942; ({ const Value t242210[] = {Value((((num(w_94931) * 0.5) + 0.04) + (a2_94944 * 0.08))), Value((num(h4_94932) * 0.2)), Value(0.12), Value(0.07), (lit6_94943 ? TX(14948) : f17508(listed({Value(110.0), Value(96.0), Value(120.0)}), d_94935)), Value(0.0)}; invoke(t242209, NM(108), SITE(157789), t242210, uint32_t(6)); }); });
}
}
(void)({ const Value t242211 = p2_94942; ({ const Value t242212[] = {listed({listed({Value((num(w_94931) * 0.5)), Value(((num(h4_94932) * 0.2) + 0.28))}), listed({Value((num(w_94931) * 0.5)), Value((num(h4_94932) * 0.2))}), listed({Value(({ double t242213 = (num(w_94931) * 0.5); (t242213 + (truthy(there2_94945) ? 0.03 : 0.07)); })), Value(((num(h4_94932) * 0.2) + 0.28))})}), f17508(listed({Value(222.0), Value(214.0), Value(196.0)}), d_94935), Value(0.0)}; invoke(t242211, NM(584), SITE(157790), t242212, uint32_t(3)); }); });
(void)({ const Value t242214 = p2_94942; ({ const Value t242215[] = {glue({TX(14949), Value((num(h4_94932) * 0.26)), TX(1507), Value((num(w_94931) * 0.08)), TX(190), Value((num(h4_94932) * 0.36)), TX(190), Value((num(w_94931) * 0.16)), TX(190), Value((num(h4_94932) * 0.27)), TX(1507), Value((num(w_94931) * 0.26)), TX(190), Value((num(h4_94932) * 0.34)), TX(190), Value((num(w_94931) * 0.34)), TX(190), Value((num(h4_94932) * 0.24)), TX(14950)}), f17508((equal(wet6_94936, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_94933, NM(1329), SITE(157791)), TX(3805)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_94935), Value(0.0)}; invoke(t242214, NM(766), SITE(157792), t242215, uint32_t(3)); }); });
double sw_94946 = (std::sin((num(t_94934) * 1.2)) * 0.06);
(void)({ const Value t242216 = p2_94942; ({ const Value t242217[] = {listed({listed({Value(0.0), Value((num(h4_94932) * 0.58))}), listed({Value((num(w_94931) * 0.36)), Value((num(h4_94932) * 0.56))})}), f17508(listed({Value(210.0), Value(210.0), Value(206.0)}), d_94935), Value(0.005)}; invoke(t242216, NM(168), SITE(157793), t242217, uint32_t(3)); }); });
if (!truthy(wet6_94936)) {
for (Walk t242218(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(14951)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(14952)})})); t242218.next();) { const Value t242219 = listOf(t242218.now()); Value x_94949 = element(t242219, 0.0); Value c2_94950 = element(t242219, 1.0); Value q2_94951 = element(t242219, 2.0);
(void)({ const Value t242220 = p2_94942; ({ const Value t242221[] = {x_94949, Value((num(h4_94932) * 0.57)), Value(function(w17512, "", 1, {q2_94951, c2_94950, d_94935}, 2)), Value(sw_94946)}; invoke(t242220, NM(410), SITE(157794), t242221, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t242222 = get(s2_94933, NM(3747), SITE(157795)); !truthy(t242222) ? t242222 : Value(!truthy(wet6_94936)); }))) {
{
double u_94953 = Jmod((num(t_94934) * 0.012), 1.0);
(void)({ const Value t242223 = p2_94942; ({ const Value t242224[] = {Value((num(w_94931) * (0.1 + (u_94953 * 0.3)))), Value((num(h4_94932) * 0.27)), Value(function(w17513, "", 1, {d_94935}, 2))}; invoke(t242223, NM(410), SITE(157796), t242224, uint32_t(3)); }); });
}
}
if (equal(wet6_94936, Value(1.0))) {
{ double n3_94955 = 0.0;
for (; (n3_94955 < 24.0); (n3_94955 = (n3_94955 + 1.0))) {
{
double a3_94956 = ((Jmod((n3_94955 * 61.0), 100.0) / 100.0) * num(w_94931)); double b_94957 = (num(h4_94932) - Jmod(({ double t242226 = ((Jmod((n3_94955 * 37.0), 100.0) / 100.0) * num(h4_94932)); (t242226 + (num(t_94934) * 2.6)); }), num(h4_94932)));
(void)({ const Value t242227 = p2_94942; ({ const Value t242228[] = {listed({listed({Value(a3_94956), Value(b_94957)}), listed({Value((a3_94956 - 0.008)), Value((b_94957 - 0.05))})}), TX(3518), Value(0.004)}; invoke(t242227, NM(168), SITE(157797), t242228, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_94936, Value(2.0))) {
{ double n3_94958 = 0.0;
for (; (n3_94958 < 24.0); (n3_94958 = (n3_94958 + 1.0))) {
(void)({ const Value t242230 = p2_94942; ({ const Value t242231[] = {Value(Jmod(({ double t242233 = ((Jmod((n3_94958 * 61.0), 100.0) / 100.0) * num(w_94931)); (t242233 + (0.03 * std::sin(({ double t242232 = (num(t_94934) * 0.8); (t242232 + n3_94958); })))); }), num(w_94931))), Value((num(h4_94932) - Jmod(({ double t242234 = ((Jmod((n3_94958 * 37.0), 100.0) / 100.0) * num(h4_94932)); (t242234 + (num(t_94934) * 0.22)); }), num(h4_94932)))), Value(0.012), Value(0.012), TX(3519), Value(0.0)}; invoke(t242230, NM(108), SITE(157798), t242231, uint32_t(6)); }); });
} }
}
if (equal(wet6_94936, Value(3.0))) {
(void)({ const Value t242235 = p2_94942; ({ const Value t242236[] = {Value(0.0), Value(0.0), w_94931, h4_94932, ({ const Value t242237[] = {({ const Value t242238[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_94935}; call(G.mixc13_4708, undefined, t242238, uint32_t(3)); }), Value(0.55)}; call(G.css10_4709, undefined, t242237, uint32_t(2)); }), Value(0.0)}; invoke(t242235, NM(108), SITE(157799), t242236, uint32_t(6)); }); });
}
return undefined;
}
// function 150788
Value w17515(const Call& c) { (void)c;   const Value f3_94959 = c.fn->held_()[0];  Value c2_94960 = c[0]; 
if (!truthy(get(get(c2_94960, NM(614), SITE(157804)), NM(904), SITE(157805)))) {
(void)({ const Value t242247[] = {c2_94960}; call(f3_94959, undefined, t242247, uint32_t(1)); });
}
return undefined;
}
// function 151499
Value w17654(const Call& c) { (void)c;   const double L2_95288 = num(c.fn->held_()[0]); const Value R3_95286 = c.fn->held_()[1];  Value p2_95290 = c[0]; 
{ double a2_95291 = (-0.2);
for (; (a2_95291 < L2_95288); (void)(a2_95291 = (a2_95291 + 0.5))) {
(void)({ const Value t243236 = p2_95290; ({ const Value t243237[] = {Value(a2_95291), Value((0.7 + (num(call(R3_95286, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2366), Value(double(i32((70.0 + (num(call(R3_95286, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((100.0 + (num(call(R3_95286, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((66.0 + (num(call(R3_95286, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t243236, NM(94), SITE(158508), t243237, uint32_t(5)); }); });
} }
(void)({ const Value t243238 = p2_95290; ({ const Value t243239[] = {Value(0.0), Value(0.0), Value(L2_95288), Value(0.8), TX(15063), Value(0.0)}; invoke(t243238, NM(108), SITE(158509), t243239, uint32_t(6)); }); });
(void)({ const Value t243240 = p2_95290; ({ const Value t243241[] = {Value(0.0), Value(0.2), Value(L2_95288), Value(0.3), TX(1710), Value(0.0)}; invoke(t243240, NM(108), SITE(158510), t243241, uint32_t(6)); }); });
(void)({ const Value t243242 = p2_95290; ({ const Value t243243[] = {Value(0.0), Value(0.26), Value(L2_95288), Value(0.05), TX(3884), Value(0.0)}; invoke(t243242, NM(108), SITE(158511), t243243, uint32_t(6)); }); });
{ double a2_95292 = 0.1;
for (; (a2_95292 < L2_95288); (void)(a2_95292 = (a2_95292 + 1.5))) {
(void)({ const Value t243245 = p2_95290; ({ const Value t243246[] = {Value(a2_95292), Value(0.0), Value(0.06), Value(2.1), TX(1618), Value(0.0)}; invoke(t243245, NM(108), SITE(158512), t243246, uint32_t(6)); }); });
} }
{ double y_95293 = 0.55;
for (; (y_95293 < 2.1); (void)(y_95293 = (y_95293 + 0.13))) {
(void)({ const Value t243248 = p2_95290; ({ const Value t243249[] = {listed({listed({Value(0.0), Value(y_95293)}), listed({Value(L2_95288), Value(y_95293)})}), TX(15064), Value(0.007)}; invoke(t243248, NM(168), SITE(158513), t243249, uint32_t(3)); }); });
} }
{ double a2_95294 = 0.0;
for (; (a2_95294 < L2_95288); (void)(a2_95294 = (a2_95294 + 0.13))) {
(void)({ const Value t243251 = p2_95290; ({ const Value t243252[] = {listed({listed({Value(a2_95294), Value(0.5)}), listed({Value(a2_95294), Value(2.1)})}), TX(15065), Value(0.006)}; invoke(t243251, NM(168), SITE(158514), t243252, uint32_t(3)); }); });
} }
(void)({ const Value t243253 = p2_95290; ({ const Value t243254[] = {Value((L2_95288 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(3911)}; invoke(t243253, NM(108), SITE(158515), t243254, uint32_t(5)); }); });
(void)({ const Value t243255 = p2_95290; ({ const Value t243256[] = {TX(15066), Value(((L2_95288 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(6719), TX(34), Value(600.0)}; invoke(t243255, NM(104), SITE(158516), t243256, uint32_t(7)); }); });
(void)({ const Value t243257 = p2_95290; ({ const Value t243258[] = {TX(15067), Value(((L2_95288 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1618)}; invoke(t243257, NM(104), SITE(158517), t243258, uint32_t(5)); }); });
return undefined;
}
// function 151810
Value w17718(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95469 = c.fn->held_()[0];  Value p2_95471 = c[0]; 
return ({ const Value t243646[] = {p2_95471, o_95469}; call(G.hung_1411, undefined, t243646, uint32_t(2)); });
}
// function 152863
Value w17765(const Call& c) { Globals& G = *now_; (void)c;     const Value t243874 = listOf(c[0]); Value t_95619 = element(t243874, 0.0); Value k_95620 = element(t243874, 1.0); Value dB_95621 = element(t243874, 2.0); Value at14_95622 = element(t243874, 3.0); Value to_95623 = element(t243874, 4.0); 
return listed({Value(Jmax(0.0, (num(t_95619) - G.HALF7_4846))), k_95620, dB_95621, at14_95622, ({ const Value t243875 = to_95623; !truthy(t243875) ? t243875 : Value((num(to_95623) - G.HALF7_4846)); })});
}
// gearbox 152864
Value w17767(const Call& c) { (void)c;     Value c2_95625 = c[0]; 
return f5462(c2_95625, TX(2571));
}
// function 153411
Value w17844(const Call& c) { (void)c;     Value c2_95825 = c[0]; 
return get(get(c2_95825, NM(404), SITE(159255)), NM(910), SITE(159256));
}
// function 153562
Value w17899(const Call& c) { (void)c;      
return Value(1.0);
}
// go4 154376
Value w17993(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_96213 = c.fn->held_()[0];   
(void)({ const Value t245585 = null; set(self, NM(311), t245585, SITE(160395)); t245585; });
(void)({ const Value t245586 = null; set(self, NM(484), t245586, SITE(160396)); t245586; });
(void)({ Value t245588; t245588 = ({ const Value t245589 = o_96213; const Value t245590 = get(t245589, NM(838), SITE(160397)); if (t245590.none()) goto L245587; call(t245590, t245589, nullptr, uint32_t(0)); }); L245587: t245588; });
return undefined;
}
// arm3 155897
Value w18265(const Call& c) { (void)c;   const Value p_96940 = c.fn->held_()[0]; Box* arm3_96945 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_96944 = c.fn->held_()[2];  Value a2_96946 = c[0]; Value b_96947 = c[1]; Value l_96948 = c[2]; Value d_96949 = c[3]; Value w_96950 = c[4]; 
if (less(l_96948, Value(0.16), 0)) {
return undefined;
}
Value e_96951 = listed({add(a2_96946, Value((std::cos(num(d_96949)) * num(l_96948)))), add(b_96947, Value((std::sin(num(d_96949)) * num(l_96948))))});
(void)({ const Value t247712 = p_96940; ({ const Value t247713[] = {listed({listed({a2_96946, b_96947}), e_96951}), TX(15306), w_96950}; invoke(t247712, NM(168), SITE(162355), t247713, uint32_t(3)); }); });
double n3_96952 = (less(l_96948, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_96953 = 0.0;
for (; (i_96953 < n3_96952); (i_96953 = (i_96953 + 1.0))) {
(void)({ Arr* t247715 = array(4); spread(t247715, e_96951); t247715->push(Value((num(l_96948) * (0.62 + (0.16 * num(call(R3_96944, undefined, nullptr, uint32_t(0)))))))); t247715->push(({ Value t247717 = ({ Value t247716 = add(d_96949, Value(((i_96953 - ((n3_96952 - 1.0) / 2.0)) * 0.62))); add(t247716, Value(((num(call(R3_96944, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t247717, Value((((M_PI / 2.0) - num(d_96949)) * 0.08))); })); t247715->push(Value((num(w_96950) * 0.62))); const Value t247715r = call(arm3_96945->v, undefined, t247715->a, uint32_t(t247715->n)); keep(t247715); t247715r; });
} }
return undefined;
}
// live 155958
Value w18271(const Call& c) { (void)c;      
return undefined;
}
// engine 156840
Value w18380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_97417 = get(self, NM(1842), SITE(163220));
if ((!truthy(e_97417) || !equal(get(self, NM(81), SITE(163221)), TX(2807)))) {
return undefined;
}
Value t_97418 = get(self, NM(104), SITE(163222)); Value go4_97419 = ({ const Value t249077 = get(get(self, NM(3339), SITE(163223)), NM(912), SITE(163224)); invoke(t249077, NM(1432), SITE(163225), nullptr, uint32_t(0)); }); Value want_97420 = ({ const bool t249086 = !truthy(go4_97419); !t249086 ? Value(t249086) : ({ const Value t249085 = ({ const Value t249078 = G.TRY2_4994; ({ const Value t249079[] = {Value(function(w18381, "", 1, {t_97418}, 2))}; invoke(t249078, NM(8), SITE(163226), t249079, uint32_t(1)); }); }); truthy(t249085) ? t249085 : Value((less(t_97418, Value(G.START3_4995), 3) && ({ ({ const Value t249081 = e_97417; Value t249080 = get(t249081, NM(2592), SITE(163227)); if (t249080.none()) { t249080 = ({ const Value t249082 = global(NM(1009), SITE(163229)); invoke(t249082, NM(919), SITE(163230), nullptr, uint32_t(0)); }); set(t249081, NM(2592), t249080, SITE(163228)); } t249080; }); ((({ Value t249084 = ({ const Value t249083 = global(NM(1009), SITE(163231)); invoke(t249083, NM(919), SITE(163232), nullptr, uint32_t(0)); }); (num(t249084) - num(get(e_97417, NM(2592), SITE(163233)))); }) < 6000.0)); }))); }); });
if (!equal(want_97420, get(e_97417, NM(81), SITE(163234)))) {
{
(void)({ const Value t249087 = want_97420; set(e_97417, NM(81), t249087, SITE(163235)); t249087; });
(void)({ const Value t249088 = get(get(self, NM(3339), SITE(163236)), NM(912), SITE(163237)); ({ const Value t249089[] = {want_97420}; invoke(t249088, NM(341), SITE(163238), t249089, uint32_t(1)); }); });
}
}
return undefined;
}
// function 157259
Value w18415(const Call& c) { Globals& G = *now_; (void)c;   Box* i_97686 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_97688 = num(c.fn->held_()[1]); const double b_97689 = num(c.fn->held_()[2]);  Value v_97692 = c[0]; 
Value e_97693 = ({ double t249765 = (1.1 + (num(v_97692) * 6.9)); add(Value(t249765), ({ const Value t249764[] = {Value(2.0), i_97686->v}; call(G.hash_29, undefined, t249764, uint32_t(2)); })); });
return listed({Value((a2_97688 + (std::cos(num(e_97693)) * ({ double t249767 = (0.088 + (0.008 * num(({ const Value t249766[] = {Value(3.0), i_97686->v}; call(G.hash_29, undefined, t249766, uint32_t(2)); })))); (t249767 - (0.01 * num(v_97692))); })))), Value(({ double t249770 = (b_97689 + (std::sin(num(e_97693)) * ({ double t249769 = (0.078 + (0.01 * num(({ const Value t249768[] = {Value(4.0), i_97686->v}; call(G.hash_29, undefined, t249768, uint32_t(2)); })))); (t249769 - (0.007 * num(v_97692))); }))); (t249770 + (0.008 * (num(v_97692) - 0.5))); }))});
}
// function 157518
Value w18471(const Call& c) { (void)c;     Value q2_97897 = c[0]; 
return Value(!equal(element(q2_97897, 0.0), TX(2619)));
}
// arm 157712
Value w18491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_97942 = get(get(self, NM(614), SITE(164267)), NM(527), SITE(164268)); Value t_97943 = get(self, NM(104), SITE(164269));
if (((!truthy(lengthOf(H6_97942, SITE(164270))) || less(t_97943, element(({ const Value t250307 = H6_97942; ({ const Value t250308[] = {Value((-1.0))}; invoke(t250307, NM(6), SITE(164271), t250308, uint32_t(1)); }); }), 0.0), 3)) || less(t_97943, element(element(H6_97942, 0.0), 0.0), 0))) {
return null;
}
double i_97944 = 0.0;
while ((({ double t250309 = i_97944; (t250309 < (num(lengthOf(H6_97942, SITE(164272))) - 2.0)); }) && less(element(element(H6_97942, (i_97944 + 1.0)), 0.0), t_97943, 2))) {
(i_97944 = (i_97944 + 1.0));
}
Value a2_97945 = element(H6_97942, i_97944); Value b_97946 = element(H6_97942, (i_97944 + 1.0)); Value u_97947 = ({ const Value t250310[] = {Value(({ double t250312 = (num(t_97943) - num(element(a2_97945, 0.0))); (t250312 / Jmax(0.001, ({ Value t250311 = element(b_97946, 0.0); (num(t250311) - num(element(a2_97945, 0.0))); }))); }))}; call(G.ease25_5051, undefined, t250310, uint32_t(1)); }); Value x_97948 = ({ const Value t250313[] = {element(a2_97945, 1.0), element(b_97946, 1.0), u_97947}; call(G.mix36_5050, undefined, t250313, uint32_t(3)); }); double arc2_97949 = ((((std::fabs(({ Value t250314 = element(a2_97945, 1.0); (num(t250314) - num(element(b_97946, 1.0))); })) > 0.1) && less(element(a2_97945, 1.0), Value(1.0), 0)) && less(element(b_97946, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_97947) * M_PI))) : 0.0);
return made(SHAPE(2556), {x_97948, add(({ const Value t250315[] = {element(a2_97945, 2.0), element(b_97946, 2.0), u_97947}; call(G.mix36_5050, undefined, t250315, uint32_t(3)); }), Value(arc2_97949)), element(a2_97945, 3.0), element(({ const Value t250316[] = {get(get(self, NM(614), SITE(164273)), NM(889), SITE(164274)), t_97943}; call(G.last_5068, undefined, t250316, uint32_t(2)); }), 1.0)});
}
// live 159016
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value p_98667 = c[0]; Value t_98668 = c[1]; 
(void)({ const Value t252100[] = {p_98667, Value(1.9), TX(711), ({ Obj* t252101 = object(3); t252101->put(NM(104), t_98668); t252101->put(NM(96), Value(1.0)); copyInto(t252101, (less(t_98668, Value(1.8), 0) ? made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t252102[] = {Value((num(t_98668) * 11.0))}; call(G.sin9_5100, undefined, t252102, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_98668, Value(5.4), 0) ? made(SHAPE(547), {TX(721)}) : made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.34), Value((0.02 + ({ double t252104 = (0.05 * Jmax(0.0, num(({ const Value t252103[] = {Value(((num(t_98668) - 5.4) * 6.0))}; call(G.sin9_5100, undefined, t252103, uint32_t(1)); })))); (t252104 * (less(t_98668, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t252101}; })}; call(G.man2_5105, undefined, t252100, uint32_t(4)); });
(void)({ const Value t252105[] = {p_98667, Value(5.0), Value(0.6)}; call(G.bar2_5122, undefined, t252105, uint32_t(3)); });
(void)({ const Value t252106[] = {p_98667, Value(2.55)}; call(G.till_5123, undefined, t252106, uint32_t(2)); });
(void)({ const Value t252107 = p_98667; ({ const Value t252108[] = {Value(4.1), Value(0.99), Value(function(w18678, "", 1, {}, 2))}; invoke(t252107, NM(410), SITE(165272), t252108, uint32_t(3)); }); });
return undefined;
}
// purse 160133
Value w18862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99079 = get(self, NM(64), SITE(166315));
return glue({TX(16021), (less(get(s2_99079, NM(864), SITE(166316)), Value(0.0), 0) ? TX(15993) : TX(26)), TX(4440), ({ const Value t253598[] = {get(s2_99079, NM(864), SITE(166317))}; call(G.___5141, undefined, t253598, uint32_t(1)); }), TX(16022), get(s2_99079, NM(1885), SITE(166318)), TX(16023), ({ const Value t253601 = ({ const Value t253599 = global(NM(136), SITE(166319)); ({ const Value t253600[] = {made(SHAPE(10), {Value(G.EVENINGS_4328)}), Value(function(w18863, "", 2, {s2_99079}, 2))}; invoke(t253599, NM(80), SITE(166320), t253600, uint32_t(2)); }); }); ({ const Value t253602[] = {TX(26)}; invoke(t253601, NM(42), SITE(166321), t253602, uint32_t(1)); }); }), TX(16024)});
}
// function 160382
Value w18981(const Call& c) { (void)c;     Value r_99335 = c[0]; 
return ({ const Value t254419 = r_99335; invoke(t254419, NM(1197), SITE(167152), nullptr, uint32_t(0)); });
}
// nextMuch 161467
Value w19112(const Call& c) { Globals& G = *now_; (void)c;      
Value k_99468 = call(G.muchKey_5287, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t255148 = !truthy(k_99468); t255148 ? Value(t255148) : call(G.away2_5347, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t255150 = get(G.S36_5175, NM(1015), SITE(167827)); ({ const double t255149 = Jmod(num(add(element(get(G.S36_5175, NM(1015), SITE(167826)), k_99468), Value(1.0))), 4.0); put(t255150, k_99468, Value(t255149)); t255149; }); });
(void)({ const Value t255151 = G.store4_4106; ({ const Value t255152[] = {TX(2958), get(G.S36_5175, NM(1015), SITE(167828))}; invoke(t255151, NM(162), SITE(167829), t255152, uint32_t(2)); }); });
(void)f5683();
(void)({ const Value t255153[] = {({ Value t255154 = G.MUCH_5286; element(t255154, element(get(G.S36_5175, NM(1015), SITE(167830)), k_99468)); }), TX(16324)}; call(G.showEar_5282, undefined, t255153, uint32_t(2)); });
if ((equal(G.sheet8_5305, TX(16325)) || equal(G.sheet8_5305, TX(4429)))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// function 161801
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value k_99600 = c[0]; 
return Value(({ Value t255684 = element(get(G.S36_5175, NM(2254), SITE(168335)), k_99600); equal(t255684, element(G.CONTROLS_5173, k_99600)); }));
}
// function 161801
Value w19223(const Call& c) { Globals& G = *now_; (void)c;     Value k_99606 = c[0]; 
return ({ const Value t255720 = ({ const Value t255717 = G.TOUCH_5338; ({ const Value t255718[] = {k_99606}; invoke(t255717, NM(249), SITE(168379), t255718, uint32_t(1)); }); }); truthy(t255720) ? t255720 : Value(({ Value t255719 = element(get(G.S36_5175, NM(2254), SITE(168380)), k_99606); equal(t255719, element(G.CONTROLS_5173, k_99606)); })); });
}
// send 162153
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value k_99643 = c[0]; Value v_99644 = c[1]; 
return ({ const Value t255981 = G.host3_5156; ({ const Value t255982[] = {k_99643, v_99644}; invoke(t255981, NM(2207), SITE(168610), t255982, uint32_t(2)); }); });
}
// tell 162248
Value w19291(const Call& c) { (void)c;     Value g_99670 = c[0]; 
return f5704(g_99670, undefined, undefined);
}
// function 162379
Value w19317(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256199 = G.tour_5348; ({ const Value t256200[] = {Value((-1.0))}; invoke(t256199, NM(2281), SITE(168776), t256200, uint32_t(1)); }); });
}
// page 162444
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value d_99698 = c[0]; 
if (!truthy(get(G.S36_5175, NM(2230), SITE(168811)))) {
return undefined;
}
if (truthy(({ const Value t256250 = G.sheet8_5305; !truthy(t256250) ? t256250 : Value(!equal(G.sheet8_5305, TX(4463))); }))) {
{
Value k_99699 = ({ const Value t256251 = G.PAGES2_5308; ({ const Value t256252[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t256251, NM(41), SITE(168812), t256252, uint32_t(1)); }); });
(void)f5690(element(k_99699, ({ Value t256256 = ({ Value t256255 = add(({ const Value t256253 = k_99699; ({ const Value t256254[] = {G.sheet8_5305}; invoke(t256253, NM(334), SITE(168813), t256254, uint32_t(1)); }); }), d_99698); add(t256255, lengthOf(k_99699, SITE(168814))); }); Jmod(num(t256256), num(lengthOf(k_99699, SITE(168815)))); })), Value(true));
(void)({ const Value t256257[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256257, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet8_5305)) {
{
Value v_99701 = ({ const Value t256261 = ({ Arr* t256258 = array(1); spread(t256258, ({ const Value t256259 = global(NM(31), SITE(168816)); ({ const Value t256260[] = {TX(16754)}; invoke(t256259, NM(2267), SITE(168817), t256260, uint32_t(1)); }); })); Value{t256258}; }); ({ const Value t256262[] = {Value(function(w19354, "", 1, {}, 2))}; invoke(t256261, NM(41), SITE(168818), t256262, uint32_t(1)); }); });
(void)f5697(element(v_99701, ({ Value t256266 = ({ Value t256265 = add(({ const Value t256263 = v_99701; ({ const Value t256264[] = {(truthy(get(G.S36_5175, NM(2191), SITE(168820))) ? TX(4444) : get(G.S36_5175, NM(296), SITE(168819)))}; invoke(t256263, NM(334), SITE(168821), t256264, uint32_t(1)); }); }), d_99698); add(t256265, lengthOf(v_99701, SITE(168822))); }); Jmod(num(t256266), num(lengthOf(v_99701, SITE(168823)))); })));
(void)({ const Value t256267[] = {null}; call(G.point_5362, undefined, t256267, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f80, "leafwork.js:18 h4"},
{(const void*)w304, "road.js:138 function"},
{(const void*)w313, "road.js:151 function"},
{(const void*)f342, "road.js:36 even"},
{(const void*)f343, "road.js:37 sea"},
{(const void*)w387, "road.js:190 function"},
{(const void*)f505, "figure.js:157 arm3"},
{(const void*)w537, "figure.js:193 bag"},
{(const void*)w645, "fauna.js:218 function"},
{(const void*)w654, "fauna.js:278 function"},
{(const void*)f720, "stationroom.js:14 near13"},
{(const void*)f834, "restplace.js:59 dim10"},
{(const void*)w918, "stationlocal.js:91 function"},
{(const void*)w921, "stationlocal.js:92 function"},
{(const void*)g1075, "stationwild.js:20 function"}, {(const void*)w1075, "stationwild.js:20 function"},
{(const void*)g1179, "stationwild.js:62 function"}, {(const void*)w1179, "stationwild.js:62 function"},
{(const void*)w1368, "stationmoon.js:20 function"},
{(const void*)w1497, "bodylight.js:30 function"},
{(const void*)w1552, "carart.js:1235 closePath"},
{(const void*)f1608, "carart.js:1370 crease"},
{(const void*)f1617, "carart.js:1391 ring5"},
{(const void*)w1627, "carart.js:1411 function"},
{(const void*)f1680, "clouds.js:193 alone"},
{(const void*)f1734, "shopwrecks.js:46 blown"}, {(const void*)w1734, "shopwrecks.js:46 blown"},
{(const void*)f1950, "roadview.js:325 p"},
{(const void*)f2023, "roadview.js:449 sag"},
{(const void*)w2185, "roadview.js:179 get"},
{(const void*)w2291, "alpsvillage.js:35 function"},
{(const void*)f2387, "nevadaland.js:50 mirror4"},
{(const void*)f2420, "nevadaland.js:124 skyline2"},
{(const void*)f2497, "nevadacity.js:155 foot7"},
{(const void*)w2625, "asiaview.js:86 function"},
{(const void*)f2633, "asiaview.js:108 karst"},
{(const void*)f2659, "asiaview.js:140 r"},
{(const void*)f2684, "asiaview.js:375 f3"},
{(const void*)f2732, "asiaplaces.js:111 windows3"},
{(const void*)f2898, "floridaplaces.js:140 seacow"},
{(const void*)w2944, "moontown.js:142 tree"},
{(const void*)f2947, "moontown.js:148 flyers"},
{(const void*)f2960, "mooncity.js:38 r"},
{(const void*)f2968, "mooncity.js:45 edge5"},
{(const void*)f3102, "mooncity.js:199 clear2"},
{(const void*)w3235, "dreamview.js:21 function"},
{(const void*)w3328, "japantokyo.js:15 function"},
{(const void*)f3332, "japantokyo.js:46 seen2"},
{(const void*)w3364, "japantokyo.js:130 function"},
{(const void*)f3427, "japantokyo.js:214 g"},
{(const void*)w3437, "japantokyo.js:228 function"},
{(const void*)f3489, "japansights.js:54 belltower"},
{(const void*)f3494, "japansights.js:60 shrines"}, {(const void*)w3494, "japansights.js:60 shrines"},
{(const void*)w3557, "mould.js:14 closePath"},
{(const void*)f3831, "form3.js:103 nor"},
{(const void*)f3888, "form3.js:178 Y"},
{(const void*)w3900, "houses.js:16 function"},
{(const void*)f3965, "meet.js:41 foot7"},
{(const void*)f3994, "meet.js:81 on13"},
{(const void*)w4004, "meet.js:97 function"},
{(const void*)f4063, "wetland.js:10 has8"},
{(const void*)w4090, "skin.js:15 function"},
{(const void*)w4146, "solid.js:19 at"},
{(const void*)f4202, "solid.js:62 hub2"},
{(const void*)f4249, "solid.js:84 P14"},
{(const void*)f4290, "solid.js:130 lamps3"},
{(const void*)w4456, "crash.js:135 pane8"},
{(const void*)f4540, "builder.js:64 amends"},
{(const void*)w4553, "builder.js:104 function"},
{(const void*)w4721, "career.js:391 function"},
{(const void*)f4815, "career.js:801 story"},
{(const void*)w4857, "career.js:860 function"},
{(const void*)f4900, "shoprudy.js:10 put5"},
{(const void*)f4963, "shopmarta.js:10 put5"},
{(const void*)w5029, "shopollie.js:62 function"},
{(const void*)w5143, "shophome.js:48 function"},
{(const void*)w5169, "shophome.js:60 function"},
{(const void*)w5273, "shopshed.js:184 at"},
{(const void*)w5425, "shopacts.js:23 function"},
{(const void*)w5457, "shopacts.js:62 function"},
{(const void*)f5546, "shopdeal.js:27 at14"},
{(const void*)f5707, "main.js:458 padSet"},
{(const void*)w5783, "beat.js:12 tick"},
{(const void*)w5879, "draw.js:42 constructor"},
{(const void*)w5886, "draw.js:79 evened"},
{(const void*)w6217, "dials.js:121 back"},
{(const void*)w6239, "dials.js:171 pos"},
{(const void*)f6279, "dials.js:276 rnd5"},
{(const void*)w6350, "dials.js:378 function"},
{(const void*)w6352, "dials.js:380 T"},
{(const void*)w6368, "dials.js:398 cell"},
{(const void*)w6422, "trains.js:6 n"},
{(const void*)w6530, "germanyview.js:52 whiteship"},
{(const void*)w6573, "germanchurches.js:7 clock"},
{(const void*)w6659, "alpsview.js:7 lamp"},
{(const void*)w6680, "alpsview.js:50 redtrain"},
{(const void*)f6715, "alpsview.js:96 high4"},
{(const void*)w6746, "alpsview.js:146 balloonup"},
{(const void*)w6961, "germanylittles.js:5 function"},
{(const void*)w6998, "germanylittles.js:71 disc"},
{(const void*)w7013, "germanylittles.js:96 function"},
{(const void*)w7082, "roadcars.js:67 path"},
{(const void*)w7097, "roadcars.js:132 hexOf"},
{(const void*)w7116, "roadhorn.js:50 see"},
{(const void*)w7298, "roadhand.js:77 guard"},
{(const void*)w7343, "traffic.js:95 tick"},
{(const void*)w7418, "figure.js:67 cheer"},
{(const void*)w7446, "figure.js:95 kiss"},
{(const void*)w7455, "figure.js:104 warrior"},
{(const void*)w7518, "wildkin.js:11 furry"},
{(const void*)w7539, "roadbeasts.js:31 function"},
{(const void*)w7682, "roadstop.js:108 constructor"},
{(const void*)w7701, "roadstop.js:128 function"},
{(const void*)w7721, "roadstop.js:180 function"},
{(const void*)g7877, "stationplays.js:116 function"}, {(const void*)w7877, "stationplays.js:116 function"},
{(const void*)w7904, "stationlife.js:25 constructor"},
{(const void*)w7926, "stationlife.js:72 place"},
{(const void*)w7973, "stationlife.js:124 function"},
{(const void*)w8030, "stationlife.js:194 block"},
{(const void*)w8132, "stationlife.js:260 horn"},
{(const void*)w8184, "roadherd.js:47 function"},
{(const void*)w8254, "carpipes.js:18 nums"},
{(const void*)w8295, "carart.js:1329 function"},
{(const void*)w8317, "shopwrecks.js:1 starSide"},
{(const void*)w8362, "shopthings.js:1 pizza"},
{(const void*)w8440, "roadage.js:111 function"},
{(const void*)w8455, "roadage.js:134 dab"},
{(const void*)w8481, "cloudpaint.js:11 cells"},
{(const void*)w8497, "cloudpaint.js:90 tow"},
{(const void*)w8514, "cloudpaint.js:149 function"},
{(const void*)w8519, "cloudpaint.js:157 fog"},
{(const void*)g8565, "clouds.js:143 relight"}, {(const void*)w8565, "clouds.js:143 relight"},
{(const void*)w8627, "wild.js:52 umbrella"},
{(const void*)w8669, "wild.js:119 function"},
{(const void*)w8671, "wild.js:124 lamps"},
{(const void*)w8691, "wild.js:150 foot7"},
{(const void*)w8784, "shopthings.js:38 clip"},
{(const void*)w8950, "roadpaint.js:14 baseOf"},
{(const void*)w8975, "light.js:137 lerp3"},
{(const void*)w8979, "light.js:145 street"},
{(const void*)w8992, "light.js:189 real"},
{(const void*)w9112, "alpssights.js:65 function"},
{(const void*)w9113, "alpssights.js:65 function"},
{(const void*)w9133, "alpssights.js:102 marble"},
{(const void*)w9252, "alpsregions.js:16 species"},
{(const void*)w9262, "alpsregions.js:41 function"},
{(const void*)w9297, "alpslittles.js:49 function"},
{(const void*)w9318, "alpslittles.js:85 skirack"},
{(const void*)w9328, "alps.js:23 rock"},
{(const void*)w9402, "nevadaview.js:150 night_"},
{(const void*)w9468, "nevadaview.js:271 tortoise"},
{(const void*)w9489, "nevadaview.js:293 dino"},
{(const void*)w9544, "nevadaland.js:31 utahjuniper"},
{(const void*)w9643, "nevadasights.js:8 cars2"},
{(const void*)w9677, "nevadasights.js:47 function"},
{(const void*)f9695, "nevadasights.js:68 y"},
{(const void*)w9793, "nevadalittles.js:16 doer"},
{(const void*)w9864, "nevadalittles.js:107 swimmers"},
{(const void*)w10114, "africalittles.js:34 each"},
{(const void*)w10135, "africalittles.js:46 function"},
{(const void*)w10136, "africalittles.js:47 desertlions"},
{(const void*)w10177, "africalittles.js:78 bakkie"},
{(const void*)w10417, "asiaview.js:30 function"},
{(const void*)w10478, "asiaview.js:243 market"},
{(const void*)w10489, "asiaview.js:271 function"},
{(const void*)w10510, "asiaview.js:301 scoot"},
{(const void*)w10617, "asiaplaces.js:183 hillvilla"},
{(const void*)w10651, "asiaplaces.js:214 function"},
{(const void*)w10727, "africaplaces.js:140 viewstalls"},
{(const void*)w10737, "africaplaces.js:150 marabout"},
{(const void*)w10975, "asia.js:71 species"},
{(const void*)w11033, "floridaview.js:128 turn"},
{(const void*)w11135, "floridaview.js:254 flats"},
{(const void*)f11280, "floridaplaces.js:209 D9"},
{(const void*)w11292, "floridaplaces.js:215 pirateship"},
{(const void*)f11315, "floridaplaces.js:238 ring5"},
{(const void*)w11392, "floridacity.js:44 function"},
{(const void*)w11403, "florida.js:5 fair3"},
{(const void*)w11632, "moontown.js:96 bikes"},
{(const void*)w11685, "mooncity.js:76 balconies"},
{(const void*)w11698, "mooncity.js:123 look"},
{(const void*)w11714, "mooncity.js:196 open5"},
{(const void*)w11780, "moonlockview.js:119 onto3"},
{(const void*)w11828, "moonstation.js:52 function"},
{(const void*)w11897, "dreamview.js:126 drillhole"},
{(const void*)w12004, "japankit.js:98 function"},
{(const void*)w12009, "japankit.js:104 shape7"},
{(const void*)w12020, "japankit.js:119 high2"},
{(const void*)w12048, "japantokyo.js:35 nightly"},
{(const void*)f12114, "japanplaces.js:25 H6"},
{(const void*)w12181, "japanplaces.js:87 passhouse"},
{(const void*)w12312, "japanlittles.js:139 nanohana"},
{(const void*)w12369, "japan.js:18 function"},
{(const void*)w12459, "coarse.js:9 dryOf"},
{(const void*)w12545, "sites.js:32 wheels"},
{(const void*)w12549, "sites.js:36 camper"},
{(const void*)f12651, "close.js:24 ground4"},
{(const void*)w12682, "moon.js:37 L2"},
{(const void*)f12688, "moon.js:44 W8"}, {(const void*)w12688, "moon.js:44 W8"},
{(const void*)w12715, "moon.js:67 function"},
{(const void*)w12747, "moon.js:89 o"},
{(const void*)w12827, "moon.js:145 o"},
{(const void*)f12897, "moon.js:190 r"},
{(const void*)w12903, "moon.js:201 pack"},
{(const void*)w12923, "moon.js:225 mesh"},
{(const void*)w12942, "form3.js:11 green3"},
{(const void*)w13154, "scene.js:103 function"},
{(const void*)f13261, "scene.js:214 pt"},
{(const void*)w13264, "scene.js:215 function"},
{(const void*)w13270, "scene.js:218 function"},
{(const void*)w13414, "traffic.js:40 ears2"},
{(const void*)w13447, "traffic.js:129 face"},
{(const void*)w13462, "traffic.js:159 rungs"},
{(const void*)w13543, "traffic.js:290 nose"},
{(const void*)w13649, "traffic.js:483 vanback"},
{(const void*)w13663, "traffic.js:504 function"},
{(const void*)w13670, "traffic.js:511 nose"},
{(const void*)w13681, "traffic.js:539 lid2"},
{(const void*)w13751, "traffic.js:653 function"},
{(const void*)w13977, "street.js:6 ell"},
{(const void*)w14149, "cars3.js:213 draw"},
{(const void*)w14236, "groupc.js:116 bonnet"},
{(const void*)w14277, "hoods.js:57 draw"},
{(const void*)w14289, "hoods.js:73 draw"},
{(const void*)f14311, "hoods.js:97 x"},
{(const void*)w14316, "hoods.js:103 draw"},
{(const void*)w14482, "moonview.js:51 function"},
{(const void*)f14502, "moonview.js:89 quad2"},
{(const void*)w14613, "view.js:58 function"},
{(const void*)w14664, "clocks.js:15 v"},
{(const void*)w14742, "clocks.js:240 face4"},
{(const void*)w14889, "cars3.js:32 door"},
{(const void*)w14919, "cab.js:19 lamps"},
{(const void*)w14964, "crash.js:1 pane"},
{(const void*)w14981, "scene.js:21 P13"},
{(const void*)w15010, "scene.js:142 kick"},
{(const void*)w15141, "scene.js:608 climbs"},
{(const void*)w15198, "crash.js:122 rider"},
{(const void*)w15248, "strip.js:18 three"},
{(const void*)w15287, "order.js:7 function"},
{(const void*)w15334, "garage.js:37 f3"},
{(const void*)g15476, "crowd.js:288 loop"}, {(const void*)w15476, "crowd.js:288 loop"},
{(const void*)w15644, "surroundlife.js:171 function"},
{(const void*)w15670, "surroundlife.js:199 function"},
{(const void*)w15717, "surround.js:38 function"},
{(const void*)w15737, "surround.js:58 function"},
{(const void*)w15779, "surround.js:102 function"},
{(const void*)w15828, "surround.js:154 function"},
{(const void*)w15831, "surround.js:160 function"},
{(const void*)w15851, "surround.js:165 function"},
{(const void*)w15862, "surround.js:181 sense"},
{(const void*)w15892, "surround.js:227 call"},
{(const void*)w15994, "station.js:140 hum"},
{(const void*)w16158, "stage.js:63 floor"},
{(const void*)w16174, "stage.js:106 function"},
{(const void*)f16253, "venue.js:79 X"},
{(const void*)w16258, "venue.js:83 function"},
{(const void*)w16369, "tour.js:76 event"},
{(const void*)w16565, "career.js:229 ready6"},
{(const void*)w16645, "career.js:453 title"},
{(const void*)w16654, "career.js:455 text"},
{(const void*)w16739, "career.js:526 finance"},
{(const void*)w16742, "career.js:527 function"},
{(const void*)w16751, "career.js:536 dyno"},
{(const void*)w16761, "career.js:548 set"},
{(const void*)w16791, "career.js:589 wet"},
{(const void*)w16901, "career.js:926 function"},
{(const void*)w16931, "career.js:936 function"},
{(const void*)w16972, "career.js:964 function"},
{(const void*)w17025, "careerrun.js:57 feel"},
{(const void*)w17133, "shopcar.js:35 function"},
{(const void*)w17160, "shopmarta.js:41 function"},
{(const void*)w17171, "shopway.js:3 S15"},
{(const void*)w17188, "shopway.js:28 function"},
{(const void*)w17219, "shopollie.js:1 things"},
{(const void*)w17238, "shopollie.js:7 function"},
{(const void*)w17286, "shopollie.js:103 function"},
{(const void*)w17288, "shopollie.js:103 function"},
{(const void*)w17321, "shopollie.js:126 answer"},
{(const void*)w17490, "shophome.js:29 function"},
{(const void*)w17511, "shophome.js:77 function"},
{(const void*)w17515, "shophome.js:85 function"},
{(const void*)w17654, "shopshed.js:69 function"},
{(const void*)w17718, "shopshed.js:160 function"},
{(const void*)w17765, "shopacts.js:169 function"},
{(const void*)w17767, "shopacts.js:170 gearbox"},
{(const void*)w17844, "shoplife.js:36 function"},
{(const void*)w17899, "shoplife.js:57 function"},
{(const void*)w17993, "shop.js:29 go4"},
{(const void*)w18265, "firstplaces.js:18 arm3"},
{(const void*)w18271, "firstplaces.js:36 live"},
{(const void*)w18380, "firstevening.js:74 engine"},
{(const void*)w18415, "firstevening.js:149 function"},
{(const void*)w18471, "tin.js:16 function"},
{(const void*)w18491, "tin.js:57 arm"},
{(const void*)w18677, "weekcard.js:120 live"},
{(const void*)w18862, "careerview.js:135 purse"},
{(const void*)w18981, "main.js:20 function"},
{(const void*)w19112, "main.js:260 nextMuch"},
{(const void*)w19214, "main.js:353 function"},
{(const void*)w19223, "main.js:353 function"},
{(const void*)w19255, "main.js:406 send"},
{(const void*)w19291, "main.js:420 tell"},
{(const void*)w19317, "main.js:442 function"},
{(const void*)w19352, "main.js:448 page"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
