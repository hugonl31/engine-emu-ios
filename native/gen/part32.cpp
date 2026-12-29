#include "game.hpp"
// function 16857
Value w263(const Call& c) { (void)c;     Value i_8652 = c[0]; 
return Value(less(get(i_8652, NM(64), SITE(2535)), Value(4000.0), 1));
}
// function 16857
Value w264(const Call& c) { (void)c;   const Value s2_8650 = c.fn->held_()[0];  Value a2_8653 = c[0]; Value b_8654 = c[1]; 
return Value(({ double t4000 = std::fabs((num(get(a2_8653, NM(64), SITE(2536))) - num(s2_8650))); (t4000 - std::fabs((num(get(b_8654, NM(64), SITE(2537))) - num(s2_8650)))); }));
}
// down5 16953
Value f269(Value x2_8795, Value Hb_8732, Box* peak3_8738, Box* top2_8739, Value run9_8791) { Globals& G = *now_; 
return add(Hb_8732, Value(({ double t4482 = (num(peak3_8738->v) - num(Hb_8732)); (t4482 * num(({ const Value t4479[] = {Value(({ double t4481 = (num(({ Value t4480 = top2_8739->v; add(t4480, element(run9_8791, 1.0)); })) - num(x2_8795)); (t4481 / num(element(run9_8791, 1.0))); }))}; call(G.clamp_25, undefined, t4479, uint32_t(1)); }))); })));
}
// height 17310
Value f370(Value s2_9143, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value c2_9144 = f368(s2_9143, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694);
return element(({ const Value t4871 = c2_9144; ({ const Value t4872[] = {Value((num(s2_9143) - num(get(c2_9144, NM(78), SITE(3099)))))}; invoke(t4871, NM(407), SITE(3100), t4872, uint32_t(1)); }); }), 0.0);
}
Value w370(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f370(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// carried 18320
Value w447(const Call& c) { Globals& G = *now_; (void)c;     Value c2_9619 = c[0]; Value o_9620 = c[1]; const Value t5785 = listOf(c[2]); Value k_9621 = element(t5785, 0.0); Value x_9622 = element(t5785, 1.0); Value y_9623 = element(t5785, 2.0); Value i_9624 = c[3]; Value m3_9625 = c[4]; Value w_9626 = c[5]; Value T4_9627 = c[6]; 
Value q2_9628 = element(G.CARS_600, k_9621); Value col_9629 = ({ Value t5788 = G.LOTS_608; element(t5788, double(i32(({ Value t5787 = ({ const Value t5786[] = {add(Value((double(i32(num(get(o_9620, NM(1), SITE(3833)))) | i32(0.0)) * 9.0)), i_9624), Value(63.0)}; call(G.hashOf_590, undefined, t5786, uint32_t(2)); }); (num(t5787) * num(lengthOf(G.LOTS_608, SITE(3834)))); })) | i32(0.0))); });
(void)({ const Value t5789 = c2_9619; invoke(t5789, NM(54), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t5790 = c2_9619; ({ const Value t5791[] = {x_9622, y_9623}; invoke(t5790, NM(165), SITE(3836), t5791, uint32_t(2)); }); });
Value p_9630 = made(SHAPE(72), {k_9621, i_9624, Value(0.0)});
(void)f418(c2_9619, q2_9628, T4_9627, k_9621);
for (Walk t5792(get(q2_9628, NM(30), SITE(3837))); t5792.next();) { const Value t5793 = listOf(t5792.now()); Value a2_9631 = element(t5793, 0.0); Value r_9632 = element(t5793, 1.0);
(void)f419(c2_9619, p_9630, q2_9628, a2_9631, r_9632, m3_9625, w_9626, T4_9627, TX(263), Value(0.0));
}
(void)({ const Value t5795 = ({ const Value t5794[] = {col_9629}; call(T4_9627, undefined, t5794, uint32_t(1)); }); set(c2_9619, NM(49), t5795, SITE(3838)); t5795; });
(void)({ const Value t5796 = c2_9619; ({ const Value t5797[] = {get(q2_9628, NM(76), SITE(3839))}; invoke(t5796, NM(143), SITE(3840), t5797, uint32_t(1)); }); });
(void)({ const Value t5799 = ({ const Value t5798[] = {TX(243)}; call(T4_9627, undefined, t5798, uint32_t(1)); }); set(c2_9619, NM(140), t5799, SITE(3841)); t5799; });
(void)({ const double t5800 = (num(w_9626) * 0.7); set(c2_9619, NM(144), Value(t5800), SITE(3842)); t5800; });
(void)({ const Value t5801 = c2_9619; ({ const Value t5802[] = {get(q2_9628, NM(76), SITE(3843))}; invoke(t5801, NM(145), SITE(3844), t5802, uint32_t(1)); }); });
if (truthy(get(q2_9628, NM(201), SITE(3845)))) {
{
(void)({ const Value t5804 = ({ const Value t5803[] = {TX(264)}; call(T4_9627, undefined, t5803, uint32_t(1)); }); set(c2_9619, NM(49), t5804, SITE(3846)); t5804; });
(void)({ const Value t5805 = c2_9619; ({ const Value t5806[] = {get(q2_9628, NM(201), SITE(3847))}; invoke(t5805, NM(143), SITE(3848), t5806, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9628, NM(103), SITE(3849)))) {
(void)f432(c2_9619, get(q2_9628, NM(103), SITE(3850)), T4_9627, TX(265), w_9626);
}
if (less(m3_9625, Value(8.0), 1)) {
(void)f421(c2_9619, q2_9628, T4_9627, p_9630);
}
(void)({ const Value t5807 = c2_9619; invoke(t5807, NM(61), SITE(3851), nullptr, uint32_t(0)); });
return undefined;
}
// bubble 22665
Value w512(const Call& c) { Globals& G = *now_; (void)c;     Value K_10163 = c[0]; const Value t7090 = listOf(c[1]); Value X_10164 = element(t7090, 0.0); Value Y_10165 = element(t7090, 1.0); Value R3_10166 = c[2]; Value col_10167 = c[3]; Value n3_10168 = c[4]; Value dark4_10169 = c[5]; 
const Value t7091 = K_10163; needObject(t7091); Value c2_10170 = get(t7091, NM(110), SITE(4830)); Value w_10171 = get(t7091, NM(30), SITE(4831)); bool big3_10172 = less(w_10171, Value(0.11), 0);
(void)({ const Value t7092 = c2_10170; invoke(t7092, NM(141), SITE(4832), nullptr, uint32_t(0)); });
(void)({ const Value t7093 = c2_10170; ({ const Value t7094[] = {Value((num(X_10164) - (num(R3_10166) * 0.62))), Value((num(Y_10165) - (num(R3_10166) * 0.86)))}; invoke(t7093, NM(148), SITE(4833), t7094, uint32_t(2)); }); });
(void)({ const Value t7095 = c2_10170; ({ const Value t7096[] = {add(X_10164, Value((num(R3_10166) * 0.56))), Value((num(Y_10165) - (num(R3_10166) * 0.9)))}; invoke(t7095, NM(147), SITE(4834), t7096, uint32_t(2)); }); });
(void)({ const Value t7097 = col_10167; set(c2_10170, NM(140), t7097, SITE(4835)); t7097; });
(void)({ const Value t7099 = ({ const Value t7098[] = {Value(0.05), Value((1.1 * num(w_10171)))}; call(G.max2_711, undefined, t7098, uint32_t(2)); }); set(c2_10170, NM(144), t7099, SITE(4836)); t7099; });
(void)({ const Value t7100 = c2_10170; invoke(t7100, NM(145), SITE(4837), nullptr, uint32_t(0)); });
(void)({ const Value t7101 = c2_10170; invoke(t7101, NM(141), SITE(4838), nullptr, uint32_t(0)); });
(void)({ const Value t7102 = c2_10170; ({ const Value t7103[] = {X_10164, Y_10165, R3_10166, Value(0.0), Value(G.TAU14_707)}; invoke(t7102, NM(158), SITE(4839), t7103, uint32_t(5)); }); });
(void)({ const Value t7106 = (truthy(dark4_10169) ? TX(316) : glue({TX(75), Value(double(i32((178.0 + (77.0 * num(n3_10168)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_10168)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_10168)))) | i32(0.0))), TX(25), ({ const Value t7104 = Value((0.15 + (0.16 * num(n3_10168)))); ({ const Value t7105[] = {Value(3.0)}; invoke(t7104, NM(157), SITE(4840), t7105, uint32_t(1)); }); }), TX(76)})); set(c2_10170, NM(49), t7106, SITE(4841)); t7106; });
(void)({ const Value t7107 = c2_10170; invoke(t7107, NM(143), SITE(4842), nullptr, uint32_t(0)); });
(void)({ const Value t7108 = TX(317); set(c2_10170, NM(140), t7108, SITE(4843)); t7108; });
(void)({ const Value t7110 = ({ const Value t7109[] = {Value(0.011), Value((0.8 * num(w_10171)))}; call(G.max2_711, undefined, t7109, uint32_t(2)); }); set(c2_10170, NM(144), t7110, SITE(4844)); t7110; });
(void)({ const Value t7111 = c2_10170; invoke(t7111, NM(145), SITE(4845), nullptr, uint32_t(0)); });
if (big3_10172) {
{
(void)({ const Value t7112 = c2_10170; invoke(t7112, NM(141), SITE(4846), nullptr, uint32_t(0)); });
(void)({ const Value t7113 = c2_10170; ({ const Value t7114[] = {X_10164, Y_10165, Value((num(R3_10166) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7113, NM(158), SITE(4847), t7114, uint32_t(5)); }); });
(void)({ const Value t7115 = TX(318); set(c2_10170, NM(140), t7115, SITE(4848)); t7115; });
(void)({ const Value t7117 = ({ const Value t7116[] = {Value(0.018), Value((0.9 * num(w_10171)))}; call(G.max2_711, undefined, t7116, uint32_t(2)); }); set(c2_10170, NM(144), t7117, SITE(4849)); t7117; });
(void)({ const Value t7118 = c2_10170; invoke(t7118, NM(145), SITE(4850), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// club 23015
Value w561(const Call& c) { (void)c;   const Value K_10189 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
double a2_10242 = (less(element(get(get(K_10189, NM(614), SITE(5039)), NM(69), SITE(5040)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7500 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(((a2_10242 > 0.0) ? (-0.4) : 0.3))), ((a2_10242 > 0.0) ? add(y_10206, Value(0.7)) : Value(0.03))})}); f516(t7500, 0.022, ({ const Value t7499[] = {TX(374)}; call(tint4_10197, undefined, t7499, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// function 27211
Value w745(const Call& c) { Globals& G = *now_; (void)c;   const double f3_11488 = num(c.fn->held_()[0]);  Value v_11489 = c[0]; 
return Value((num(v_11489) * (0.7 + (0.3 * num(({ const Value t12148[] = {Value(f3_11488), Value(2.0)}; call(G.hash2_912, undefined, t12148, uint32_t(2)); }))))));
}
// see 27426
Value w769(const Call& c) { (void)c;   const Value PX_11624 = c.fn->held_()[0]; const Value i_11618 = c.fn->held_()[1]; const Value z_11631 = c.fn->held_()[2]; const Value K_11617 = c.fn->held_()[3];  Value a2_11636 = c[0]; Value b_11637 = c[1]; 
return Value((({ Value t12329 = ({ const Value t12328[] = {add(get(i_11618, NM(64), SITE(7888)), b_11637), z_11631}; call(PX_11624, undefined, t12328, uint32_t(2)); }); less(t12329, Value((num(get(get(K_11617, NM(212), SITE(7889)), NM(0), SITE(7890))) - 5.0)), 1); }) && ({ Value t12331 = ({ const Value t12330[] = {add(get(i_11618, NM(64), SITE(7891)), a2_11636), z_11631}; call(PX_11624, undefined, t12330, uint32_t(2)); }); less(t12331, add(get(K_11617, NM(272), SITE(7892)), Value(5.0)), 0); })));
}
// function 28140
Value w804(const Call& c) { (void)c;   const Value near13_11785 = c.fn->held_()[0]; const Value i_11770 = c.fn->held_()[1];  Value X_11816 = c[0]; 
return add(f796(X_11816, i_11770), Value(0.25));
}
// function 28222
Value w826(const Call& c) { (void)c;   const Value P14_11838 = c.fn->held_()[0];  Value B12_11891 = c[0]; 
{ double q2_11892 = 0.0;
for (; (q2_11892 < 14.0); (q2_11892 = (q2_11892 + 1.0))) {
(void)({ const Value t12911 = B12_11891; ({ const Value t12912[] = {Value(((-16.0) + (q2_11892 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t12913[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_11838, undefined, t12913, uint32_t(1)); })}; invoke(t12911, NM(235), SITE(8285), t12912, uint32_t(5)); }); });
} }
(void)({ const Value t12914 = B12_11891; ({ const Value t12915[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t12916[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11838, undefined, t12916, uint32_t(1)); })}; invoke(t12914, NM(235), SITE(8286), t12915, uint32_t(5)); }); });
(void)({ const Value t12917 = B12_11891; ({ const Value t12918[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t12919[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11838, undefined, t12919, uint32_t(1)); })}; invoke(t12917, NM(235), SITE(8287), t12918, uint32_t(5)); }); });
return undefined;
}
// function 28718
Value w858(const Call& c) { (void)c;   const Value S37_12052 = c.fn->held_()[0];  Value a2_12065 = c[0]; Value i_12066 = c[1]; 
return ({ const Value t13583 = Value(function(w859, "", 0, {S37_12052, i_12066, a2_12065}, 0)); call(t13583, undefined, nullptr, uint32_t(0)); });
}
// function 28801
static Sleeper g869(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12091 = c[0]; 
Value l_12092 = ({ const Value t13772[] = {S37_12091, TX(933), ({ const Value t13773 = S37_12091; ({ const Value t13774[] = {Value(3.0), Value(4.0)}; invoke(t13773, NM(899), SITE(8732), t13774, uint32_t(2)); }); })}; call(G.group_968, undefined, t13772, uint32_t(3)); });
(void)(co_await Each{({ const Value t13775 = S37_12091; ({ Arr* t13776 = array(1); spread(t13776, ({ const Value t13777 = l_12092; ({ const Value t13778[] = {Value(function(w870, "", 2, {S37_12091}, 2))}; invoke(t13777, NM(41), SITE(8733), t13778, uint32_t(1)); }); })); const Value t13776r = invoke(t13775, NM(240), SITE(8734), t13776->a, uint32_t(t13776->n)); keep(t13776); t13776r; }); })});
(void)({ const Value t13779 = l_12092; ({ const Value t13780[] = {Value(function(w871, "", 2, {l_12092}, 2))}; invoke(t13779, NM(12), SITE(8735), t13780, uint32_t(1)); }); });
{ double r_12097 = 0.0;
for (; (r_12097 < 4.0); (r_12097 = (r_12097 + 1.0))) {
{
(void)(co_await Each{({ const Value t13782 = S37_12091; ({ Arr* t13783 = array(1); spread(t13783, ({ const Value t13784 = l_12092; ({ const Value t13785[] = {Value(function(w872, "", 1, {S37_12091}, 2))}; invoke(t13784, NM(41), SITE(8736), t13785, uint32_t(1)); }); })); const Value t13783r = invoke(t13782, NM(240), SITE(8737), t13783->a, uint32_t(t13783->n)); keep(t13783); t13783r; }); })});
if (truthy(({ const Value t13786 = S37_12091; ({ const Value t13787[] = {Value(0.5)}; invoke(t13786, NM(584), SITE(8738), t13787, uint32_t(1)); }); }))) {
(void)({ const Value t13788 = S37_12091; ({ const Value t13789[] = {TX(722), Value((-18.0)), element(l_12092, 0.0)}; invoke(t13788, NM(882), SITE(8739), t13789, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13792 = get(S37_12091, NM(825), SITE(8740)); !truthy(t13792) ? t13792 : ({ const Value t13790 = S37_12091; ({ const Value t13791[] = {Value(0.6)}; invoke(t13790, NM(584), SITE(8741), t13791, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13793 = element(l_12092, 0.0); ({ const Value t13794[] = {TX(806), Value(2.0), made(SHAPE(177), {Value((({ Value t13795 = get(get(S37_12091, NM(825), SITE(8742)), NM(0), SITE(8743)); less(t13795, get(element(l_12092, 0.0), NM(0), SITE(8744)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13793, NM(902), SITE(8745), t13794, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13796 = S37_12091; ({ Arr* t13797 = array(1); spread(t13797, ({ const Value t13798 = l_12092; ({ const Value t13799[] = {Value(function(w873, "", 1, {}, 2))}; invoke(t13798, NM(41), SITE(8746), t13799, uint32_t(1)); }); })); const Value t13797r = invoke(t13796, NM(240), SITE(8747), t13797->a, uint32_t(t13797->n)); keep(t13797); t13797r; }); })});
co_return undefined;
}
Value w869(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g869(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28957
Value w909(const Call& c) { (void)c;     Value q2_12167 = c[0]; 
return get(q2_12167, NM(838), SITE(8964));
}
// function 29245
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12255 = c[0]; 
Value a2_12256 = ({ const Value t14714 = S37_12255; ({ const Value t14715[] = {({ Obj* t14716 = object(5); copyInto(t14716, ({ const Value t14717 = S37_12255; ({ const Value t14718[] = {TX(16)}; invoke(t14717, NM(889), SITE(9369), t14718, uint32_t(1)); }); })); t14716->put(NM(125), Value(2.0)); t14716->put(NM(126), TX(1007)); t14716->put(NM(121), Value(2.0)); t14716->put(NM(10), ({ 0.0; undefined; })); Value{t14716}; }), TX(35)}; invoke(t14714, NM(900), SITE(9370), t14715, uint32_t(2)); }); });
(void)({ const Value t14719 = listed({TX(1008), Value((-0.06)), Value(1.42), TX(819)}); set(a2_12256, NM(81), t14719, SITE(9371)); t14719; });
(void)(co_await Each{({ const Value t14720 = a2_12256; ({ const Value t14721[] = {get(S37_12255, NM(0), SITE(9372)), get(S37_12255, NM(88), SITE(9373))}; invoke(t14720, NM(898), SITE(9374), t14721, uint32_t(2)); }); })});
(void)({ const Value t14722 = S37_12255; ({ const Value t14723[] = {TX(1009), Value((-12.0)), a2_12256}; invoke(t14722, NM(882), SITE(9375), t14723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14724 = a2_12256; ({ const Value t14725[] = {TX(721), Value(2.5)}; invoke(t14724, NM(902), SITE(9376), t14725, uint32_t(2)); }); })});
Value k_12257 = ({ const Value t14726 = S37_12255; ({ const Value t14727[] = {TX(934), TX(32)}; invoke(t14726, NM(900), SITE(9377), t14727, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14728 = k_12257; ({ const Value t14729[] = {add(get(S37_12255, NM(0), SITE(9378)), Value(1.0)), get(S37_12255, NM(88), SITE(9379))}; invoke(t14728, NM(898), SITE(9380), t14729, uint32_t(2)); }); })});
(void)({ const double t14730 = 1.0; set(a2_12256, NM(96), Value(t14730), SITE(9381)); t14730; });
(void)(co_await Each{({ const Value t14731 = k_12257; ({ const Value t14732[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14731, NM(902), SITE(9382), t14732, uint32_t(3)); }); })});
(void)({ const Value t14733 = S37_12255; ({ const Value t14734[] = {TX(1009), Value((-12.0)), a2_12256}; invoke(t14733, NM(882), SITE(9383), t14734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14735 = S37_12255; ({ const Value t14736[] = {({ const Value t14737 = k_12257; ({ const Value t14738[] = {TX(940), Value(2.5)}; invoke(t14737, NM(902), SITE(9384), t14738, uint32_t(2)); }); }), ({ const Value t14739 = a2_12256; ({ const Value t14740[] = {TX(909), Value(2.5), made(SHAPE(98), {TX(666)})}; invoke(t14739, NM(902), SITE(9385), t14740, uint32_t(3)); }); })}; invoke(t14735, NM(240), SITE(9386), t14736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14741 = S37_12255; ({ const Value t14742[] = {({ const Value t14743 = a2_12256; ({ const Value t14744[] = {Value((-1.0))}; invoke(t14743, NM(904), SITE(9387), t14744, uint32_t(1)); }); }), ({ const Value t14745 = k_12257; ({ const Value t14746[] = {Value(1.0)}; invoke(t14745, NM(904), SITE(9388), t14746, uint32_t(1)); }); })}; invoke(t14741, NM(240), SITE(9389), t14742, uint32_t(2)); }); })});
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29304
static Sleeper g957(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12269 = c[0]; 
Value l_12270 = ({ const Value t14814[] = {S37_12269, Value(function(w958, "", 1, {}, 2)), ({ const Value t14815 = S37_12269; ({ const Value t14816[] = {Value(2.0), Value(3.0)}; invoke(t14815, NM(899), SITE(9454), t14816, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_968, undefined, t14814, uint32_t(5)); });
(void)({ const Value t14817 = l_12270; ({ const Value t14818[] = {Value(function(w959, "", 1, {}, 2))}; invoke(t14817, NM(12), SITE(9455), t14818, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14819 = S37_12269; ({ Arr* t14820 = array(1); spread(t14820, ({ const Value t14821 = l_12270; ({ const Value t14822[] = {Value(function(w960, "", 2, {S37_12269}, 2))}; invoke(t14821, NM(41), SITE(9456), t14822, uint32_t(1)); }); })); const Value t14820r = invoke(t14819, NM(240), SITE(9457), t14820->a, uint32_t(t14820->n)); keep(t14820); t14820r; }); })});
Value b_12271 = ({ const Value t14823 = S37_12269; ({ const Value t14824[] = {({ const Value t14825 = S37_12269; ({ const Value t14826[] = {TX(876), TX(661), TX(897)}; invoke(t14825, NM(899), SITE(9458), t14826, uint32_t(3)); }); }), TX(32)}; invoke(t14823, NM(900), SITE(9459), t14824, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14827 = b_12271; ({ const Value t14828[] = {add(get(S37_12269, NM(0), SITE(9460)), Value(1.1)), get(S37_12269, NM(88), SITE(9461))}; invoke(t14827, NM(898), SITE(9462), t14828, uint32_t(2)); }); })});
(void)({ const double t14829 = (-1.0); set(b_12271, NM(96), Value(t14829), SITE(9463)); t14829; });
(void)(co_await Each{({ const Value t14830 = S37_12269; ({ const Value t14831[] = {({ const Value t14832 = b_12271; ({ const Value t14833[] = {TX(1015), Value(2.6)}; invoke(t14832, NM(902), SITE(9464), t14833, uint32_t(2)); }); }), ({ const Value t14834 = element(l_12270, 0.0); ({ const Value t14835[] = {TX(909), Value(2.6), made(SHAPE(177), {Value(1.0)})}; invoke(t14834, NM(902), SITE(9465), t14835, uint32_t(3)); }); })}; invoke(t14830, NM(240), SITE(9466), t14831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14836 = b_12271; ({ const Value t14837[] = {TX(173), Value(2.0), made(SHAPE(98), {TX(315)})}; invoke(t14836, NM(902), SITE(9467), t14837, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14838 = S37_12269; ({ Arr* t14839 = array(2); t14839->push(({ const Value t14840 = b_12271; ({ const Value t14841[] = {TX(1015), Value(3.0)}; invoke(t14840, NM(902), SITE(9468), t14841, uint32_t(2)); }); })); spread(t14839, ({ const Value t14842 = l_12270; ({ const Value t14843[] = {Value(function(w961, "", 1, {}, 2))}; invoke(t14842, NM(41), SITE(9469), t14843, uint32_t(1)); }); })); const Value t14839r = invoke(t14838, NM(240), SITE(9470), t14839->a, uint32_t(t14839->n)); keep(t14839); t14839r; }); })});
(void)({ const Value t14844 = S37_12269; ({ const Value t14845[] = {({ const Value t14846 = b_12271; ({ const Value t14847[] = {Value(1.0)}; invoke(t14846, NM(904), SITE(9471), t14847, uint32_t(1)); }); })}; invoke(t14844, NM(291), SITE(9472), t14845, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14848 = S37_12269; ({ Arr* t14849 = array(1); spread(t14849, ({ const Value t14850 = l_12270; ({ const Value t14851[] = {Value(function(w962, "", 1, {}, 2))}; invoke(t14850, NM(41), SITE(9473), t14851, uint32_t(1)); }); })); const Value t14849r = invoke(t14848, NM(240), SITE(9474), t14849->a, uint32_t(t14849->n)); keep(t14849); t14849r; }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29348
Value w969(const Call& c) { (void)c;   const Value S37_12289 = c.fn->held_()[0];  Value a2_12291 = c[0]; Value i_12292 = c[1]; 
return ({ const Value t14956 = a2_12291; ({ const Value t14957[] = {add(Value((num(get(S37_12289, NM(0), SITE(9546))) - 1.0)), i_12292), get(S37_12289, NM(88), SITE(9547))}; invoke(t14956, NM(898), SITE(9548), t14957, uint32_t(2)); }); });
}
// police 29817
static Sleeper g1047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12453 = c[0]; Value x_12454 = c[1]; Value t15963 = c[2]; if (t15963.undef()) t15963 = Value(false); Value loud_12455 = t15963; 
double s2_12456 = (truthy(loud_12455) ? ({ ({ const Value t15964 = S37_12453; ({ const Value t15965[] = {TX(727), Value((-8.0)), made(SHAPE(191), {Value((num(element(get(S37_12453, NM(296), SITE(10221)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15964, NM(882), SITE(10222), t15965, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_12456; undefined; });
Value v_12457 = (co_await Each{({ const Value t15966 = S37_12453; ({ const Value t15967[] = {made(SHAPE(208), {TX(922), ({ const Value t15969 = ({ Value t15968 = G.COPS_959; element(t15968, get(get(S37_12453, NM(919), SITE(10223)), NM(63), SITE(10224))); }); truthy(t15969) ? t15969 : TX(304); }), x_12454, loud_12455})}; invoke(t15966, NM(910), SITE(10225), t15967, uint32_t(1)); }); })});
if (!truthy(v_12457)) {
co_return null;
}
(void)({ const Value t15972 = ({ const Value t15971 = loud_12455; !truthy(t15971) ? t15971 : ({ const Value t15970[] = {S37_12453, TX(1052), v_12457, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_972, undefined, t15970, uint32_t(4)); }); }); set(v_12457, NM(26), t15972, SITE(10226)); t15972; });
co_return v_12457;
}
Value w1047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30321
Value w1120(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12597 = c.fn->held_()[0]; const Value n3_12601 = c.fn->held_()[1];  Value a2_12621 = c[0]; Value i_12622 = c[1]; 
(void)({ const bool t17246 = false; set(a2_12621, NM(931), Value(t17246), SITE(11077)); t17246; });
(void)({ const double t17247 = (num(D9_12597) - (num(i_12622) * 0.6)); set(a2_12621, NM(0), Value(t17247), SITE(11078)); t17247; });
(void)({ const Value t17248 = get(G.Z_986, NM(93), SITE(11079)); set(a2_12621, NM(88), t17248, SITE(11080)); t17248; });
(void)({ const Value t17250 = (truthy(({ const Value t17249 = i_12622; truthy(t17249) ? t17249 : Value(equal(n3_12601, Value(1.0))); })) ? TX(1132) : TX(1128)); set(a2_12621, NM(10), t17250, SITE(11081)); t17250; });
(void)({ const double t17251 = (-1.0); set(a2_12621, NM(96), Value(t17251), SITE(11082)); t17251; });
return undefined;
}
// function 31461
static Sleeper g1241(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12915 = c[0]; 
Value a2_12916 = ({ const Value t19432 = S37_12915; ({ const Value t19433[] = {TX(876), TX(35)}; invoke(t19432, NM(900), SITE(12537), t19433, uint32_t(2)); }); }); Value b_12917 = ({ const Value t19434 = S37_12915; ({ const Value t19435[] = {TX(662), TX(35)}; invoke(t19434, NM(900), SITE(12538), t19435, uint32_t(2)); }); });
(void)({ const Value t19436 = b_12917; const Value t19438 = get(t19436, NM(0), SITE(12539)); const double t19439 = (num(t19438) - 0.9); set(t19436, NM(0), Value(t19439), SITE(12540)); t19439; });
Value p_12918 = ({ const Value t19440 = S37_12915; ({ const Value t19441[] = {TX(1211), add(get(a2_12916, NM(0), SITE(12541)), Value(0.8)), Value((num(get(S37_12915, NM(88), SITE(12542))) - 0.03))}; invoke(t19440, NM(907), SITE(12543), t19441, uint32_t(3)); }); });
(void)({ const Value t19442 = S37_12915; ({ const Value t19443[] = {TX(1212), Value((-21.0)), p_12918}; invoke(t19442, NM(882), SITE(12544), t19443, uint32_t(3)); }); });
(void)({ const Value t19444 = S37_12915; ({ const Value t19445[] = {({ const Value t19446 = Value(function(w1242, "", 0, {a2_12916, p_12918}, 0)); call(t19446, undefined, nullptr, uint32_t(0)); })}; invoke(t19444, NM(291), SITE(12545), t19445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19447 = S37_12915; ({ const Value t19448[] = {({ const Value t19449 = a2_12916; ({ const Value t19450[] = {get(S37_12915, NM(0), SITE(12546)), get(S37_12915, NM(88), SITE(12547)), made(SHAPE(175), {Value(0.9)})}; invoke(t19449, NM(898), SITE(12548), t19450, uint32_t(3)); }); }), ({ const Value t19451 = b_12917; ({ const Value t19452[] = {Value((num(get(S37_12915, NM(0), SITE(12549))) - 1.0)), get(S37_12915, NM(88), SITE(12550)), made(SHAPE(175), {Value(0.9)})}; invoke(t19451, NM(898), SITE(12551), t19452, uint32_t(3)); }); })}; invoke(t19447, NM(240), SITE(12552), t19448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19453 = S37_12915; ({ const Value t19454[] = {({ const Value t19455 = a2_12916; ({ const Value t19456[] = {TX(173), Value(5.0)}; invoke(t19455, NM(902), SITE(12553), t19456, uint32_t(2)); }); }), ({ const Value t19457 = b_12917; ({ const Value t19458[] = {TX(1213), Value(5.0)}; invoke(t19457, NM(902), SITE(12554), t19458, uint32_t(2)); }); })}; invoke(t19453, NM(240), SITE(12555), t19454, uint32_t(2)); }); })});
(void)({ const Value t19459 = S37_12915; ({ const Value t19460[] = {TX(1212), Value((-24.0)), p_12918}; invoke(t19459, NM(882), SITE(12556), t19460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19461 = b_12917; ({ const Value t19462[] = {TX(1213), Value(9.0)}; invoke(t19461, NM(902), SITE(12557), t19462, uint32_t(2)); }); })});
if (truthy(({ const Value t19463 = S37_12915; ({ const Value t19464[] = {Value(0.5)}; invoke(t19463, NM(584), SITE(12558), t19464, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19465 = b_12917; ({ const Value t19466[] = {TX(963), Value(5.0)}; invoke(t19465, NM(902), SITE(12559), t19466, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19467 = S37_12915; ({ const Value t19468[] = {({ const Value t19469 = a2_12916; ({ const Value t19470[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t19469, NM(904), SITE(12560), t19470, uint32_t(2)); }); }), ({ const Value t19471 = b_12917; ({ const Value t19472[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t19471, NM(904), SITE(12561), t19472, uint32_t(2)); }); })}; invoke(t19467, NM(240), SITE(12562), t19468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32053
static Sleeper g1303(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13113 = c[0]; 
Value l_13114 = listed({({ const Value t20719 = S37_13113; ({ const Value t20720[] = {({ const Value t20721 = S37_13113; ({ const Value t20722[] = {TX(662), TX(16), TX(876)}; invoke(t20721, NM(899), SITE(13369), t20722, uint32_t(3)); }); }), ({ const Value t20723 = S37_13113; ({ const Value t20724[] = {TX(35), TX(32)}; invoke(t20723, NM(899), SITE(13370), t20724, uint32_t(2)); }); })}; invoke(t20719, NM(900), SITE(13371), t20720, uint32_t(2)); }); }), ({ const Value t20725 = S37_13113; ({ const Value t20726[] = {({ const Value t20727 = S37_13113; ({ const Value t20728[] = {TX(876), TX(661), TX(708)}; invoke(t20727, NM(899), SITE(13372), t20728, uint32_t(3)); }); }), TX(35)}; invoke(t20725, NM(900), SITE(13373), t20726, uint32_t(2)); }); })});
(void)({ const Value t20729 = l_13114; ({ const Value t20730[] = {Value(function(w1304, "", 1, {}, 2))}; invoke(t20729, NM(12), SITE(13374), t20730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20731 = S37_13113; ({ const Value t20732[] = {({ const Value t20733 = element(l_13114, 0.0); ({ const Value t20734[] = {Value((num(get(S37_13113, NM(0), SITE(13375))) - 0.4)), get(S37_13113, NM(88), SITE(13376)), G.slow_980}; invoke(t20733, NM(898), SITE(13377), t20734, uint32_t(3)); }); }), ({ const Value t20735 = element(l_13114, 1.0); ({ const Value t20736[] = {add(get(S37_13113, NM(0), SITE(13378)), Value(0.5)), get(S37_13113, NM(88), SITE(13379)), G.slow_980}; invoke(t20735, NM(898), SITE(13380), t20736, uint32_t(3)); }); })}; invoke(t20731, NM(240), SITE(13381), t20732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20737 = S37_13113; ({ const Value t20738[] = {({ const Value t20739 = element(l_13114, 0.0); ({ const Value t20740[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20739, NM(902), SITE(13382), t20740, uint32_t(3)); }); }), ({ const Value t20741 = element(l_13114, 1.0); ({ const Value t20742[] = {TX(752), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20741, NM(902), SITE(13383), t20742, uint32_t(3)); }); })}; invoke(t20737, NM(240), SITE(13384), t20738, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20743 = S37_13113; ({ const Value t20744[] = {({ const Value t20745 = element(l_13114, 0.0); ({ const Value t20746[] = {TX(672), Value(4.0)}; invoke(t20745, NM(902), SITE(13385), t20746, uint32_t(2)); }); }), ({ const Value t20747 = element(l_13114, 1.0); ({ const Value t20748[] = {TX(610), Value(4.0), made(SHAPE(98), {TX(614)})}; invoke(t20747, NM(902), SITE(13386), t20748, uint32_t(3)); }); })}; invoke(t20743, NM(240), SITE(13387), t20744, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20749[] = {S37_13113, element(l_13114, 0.0), element(l_13114, 1.0), ({ const Value t20750 = S37_13113; ({ const Value t20751[] = {Value(8.0), Value(18.0)}; invoke(t20750, NM(97), SITE(13388), t20751, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t20749, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20752 = S37_13113; ({ Arr* t20753 = array(1); spread(t20753, ({ const Value t20754 = l_13114; ({ const Value t20755[] = {Value(function(w1305, "", 1, {}, 2))}; invoke(t20754, NM(41), SITE(13389), t20755, uint32_t(1)); }); })); const Value t20753r = invoke(t20752, NM(240), SITE(13390), t20753->a, uint32_t(t20753->n)); keep(t20753); t20753r; }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32087
Value w1309(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13125 = c.fn->held_()[0];  Value a2_13128 = c[0]; Value i_13129 = c[1]; 
return ({ const Value t20847 = a2_13128; ({ const Value t20848[] = {add(Value((num(get(S37_13125, NM(0), SITE(13448))) - 2.0)), i_13129), ({ Value t20849 = get(S37_13125, NM(88), SITE(13449)); add(t20849, Value(((num(i_13129) - 1.0) * 0.12))); }), G.slow_980}; invoke(t20847, NM(898), SITE(13450), t20848, uint32_t(3)); }); });
}
// function 38898
Value w1515(const Call& c) { (void)c;     Value a2_14282 = c[0]; Value b_14283 = c[1]; 
return add(a2_14282, b_14283);
}
// f3 41581
Value f1559(Value r_14608, Value w_14609, double c2_14605, double s2_14606) { 
return listed({Value(({ double t25177 = (num(r_14608) * c2_14605); (t25177 - (num(w_14609) * s2_14606)); })), Value(({ double t25178 = (num(r_14608) * s2_14606); (t25178 + (num(w_14609) * c2_14605)); }))});
}
// through 42612
Value f1623(Value sp_15010, double r_15011, Value blur3_15012, double turn4_15013, Value ctx_14749, Value tone3_14767, double u_14775, Value base9_14777, Value lv_14762, double fin2_14764, Value P14_14766) { Globals& G = *now_; 
Value m3_15014 = get(sp_15010, NM(1053), SITE(17529)); Value line8_15018 = TX(1510); bool fine_15019 = ((r_15011 * u_14775) > 9.0);

if (truthy(blur3_15012)) {
{
(void)({ const Value t26485 = ctx_14749; invoke(t26485, NM(141), SITE(17530), nullptr, uint32_t(0)); });
(void)({ const Value t26486 = ctx_14749; ({ const Value t26487[] = {Value(0.0), Value(0.0), Value((r_15011 - num(get(m3_15014, NM(192), SITE(17531))))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26486, NM(158), SITE(17532), t26487, uint32_t(5)); }); });
(void)({ const Value t26489 = ({ const Value t26488[] = {(truthy(get(m3_15014, NM(1054), SITE(17533))) ? TX(1529) : f1635(P14_14766))}; call(tone3_14767, undefined, t26488, uint32_t(1)); }); set(ctx_14749, NM(49), t26489, SITE(17534)); t26489; });
(void)({ const double t26490 = ((num(base9_14777) * (truthy(get(m3_15014, NM(1054), SITE(17535))) ? 0.16 : 0.42)) * num(blur3_15012)); set(ctx_14749, NM(163), Value(t26490), SITE(17536)); t26490; });
(void)({ const Value t26491 = ctx_14749; invoke(t26491, NM(143), SITE(17537), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26492 = get(m3_15014, NM(215), SITE(17538)); !truthy(t26492) ? t26492 : Value(!truthy(element(get(m3_15014, NM(215), SITE(17539)), 2.0))); }))) {
(void)f1628(m3_15014, fine_15019, base9_14777, ctx_14749, line8_15018, lv_14762, tone3_14767, fin2_14764, blur3_15012, turn4_15013, u_14775);
}
if (truthy(get(m3_15014, NM(1054), SITE(17540)))) {
{
(void)({ const Value t26493 = ctx_14749; invoke(t26493, NM(54), SITE(17541), nullptr, uint32_t(0)); });
(void)({ const Value t26494 = ctx_14749; ({ const Value t26495[] = {Value(r_15011), Value(r_15011)}; invoke(t26494, NM(137), SITE(17542), t26495, uint32_t(2)); }); });
(void)({ const Value t26497 = ({ const Value t26496[] = {TX(1530)}; call(tone3_14767, undefined, t26496, uint32_t(1)); }); set(ctx_14749, NM(140), t26497, SITE(17543)); t26497; });
(void)({ const double t26499 = ({ double t26498 = (num(base9_14777) * (fine_15019 ? 0.95 : 0.7)); (t26498 * (1.0 - (num(blur3_15012) * 0.9))); }); set(ctx_14749, NM(163), Value(t26499), SITE(17544)); t26499; });
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26501 = ({ const Value t26500[] = {TX(1531)}; call(tone3_14767, undefined, t26500, uint32_t(1)); }); set(ctx_14749, NM(140), t26501, SITE(17545)); t26501; });
(void)({ const double t26502 = (Jmax(0.62, (1.1 / u_14775)) / r_15011); set(ctx_14749, NM(144), Value(t26502), SITE(17546)); t26502; });
(void)({ const Value t26503 = ctx_14749; ({ const Value t26504[] = {element(sp_15010, 0.0)}; invoke(t26503, NM(145), SITE(17547), t26504, uint32_t(1)); }); });
(void)({ const Value t26506 = ({ const Value t26505[] = {TX(1530)}; call(tone3_14767, undefined, t26505, uint32_t(1)); }); set(ctx_14749, NM(140), t26506, SITE(17548)); t26506; });
}
}
(void)({ const double t26507 = (Jmax(0.3, (0.55 / u_14775)) / r_15011); set(ctx_14749, NM(144), Value(t26507), SITE(17549)); t26507; });
(void)({ const Value t26508 = ctx_14749; ({ const Value t26509[] = {element(sp_15010, (fine_15019 ? 0.0 : 1.0))}; invoke(t26508, NM(145), SITE(17550), t26509, uint32_t(1)); }); });
(void)({ const Value t26510 = ctx_14749; invoke(t26510, NM(61), SITE(17551), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26511 = ctx_14749; invoke(t26511, NM(54), SITE(17552), nullptr, uint32_t(0)); });
(void)({ const Value t26512 = ctx_14749; ({ const Value t26513[] = {Value(r_15011), Value(r_15011)}; invoke(t26512, NM(137), SITE(17553), t26513, uint32_t(2)); }); });
(void)({ const Value t26516 = f1626(listed({({ const Value t26514[] = {f1635(P14_14766), TX(259), Value(0.3)}; call(G.mix4_1170, undefined, t26514, uint32_t(3)); }), f1635(P14_14766), ({ const Value t26515[] = {f1635(P14_14766), TX(1482), Value(0.35)}; call(G.mix4_1170, undefined, t26515, uint32_t(3)); })}), Value(1.0), ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26516, SITE(17554)); t26516; });
(void)({ const double t26517 = (num(base9_14777) * (1.0 - (num(blur3_15012) * 0.85))); set(ctx_14749, NM(163), Value(t26517), SITE(17555)); t26517; });
(void)({ const Value t26518 = ctx_14749; ({ const Value t26519[] = {get(m3_15014, NM(547), SITE(17556)), TX(201)}; invoke(t26518, NM(143), SITE(17557), t26519, uint32_t(2)); }); });
(void)({ const Value t26522 = (less(({ const Value t26521[] = {f1635(P14_14766)}; call(G.lumOf_1178, undefined, t26521, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26520[] = {TX(1532)}; call(tone3_14767, undefined, t26520, uint32_t(1)); }) : line8_15018); set(ctx_14749, NM(140), t26522, SITE(17558)); t26522; });
(void)({ const double t26523 = ((equal(lv_14762, Value(2.0)) ? 0.8 : 0.6) / (u_14775 * r_15011)); set(ctx_14749, NM(144), Value(t26523), SITE(17559)); t26523; });
(void)({ const double t26525 = ({ double t26524 = (num(base9_14777) * 0.8); (t26524 * (1.0 - num(blur3_15012))); }); set(ctx_14749, NM(163), Value(t26525), SITE(17560)); t26525; });
(void)({ const Value t26526 = ctx_14749; ({ const Value t26527[] = {get(m3_15014, NM(547), SITE(17561))}; invoke(t26526, NM(145), SITE(17562), t26527, uint32_t(1)); }); });
(void)({ const Value t26528 = ctx_14749; invoke(t26528, NM(61), SITE(17563), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26529 = get(m3_15014, NM(215), SITE(17564)); !truthy(t26529) ? t26529 : element(get(m3_15014, NM(215), SITE(17565)), 2.0); }))) {
(void)f1628(m3_15014, fine_15019, base9_14777, ctx_14749, line8_15018, lv_14762, tone3_14767, fin2_14764, blur3_15012, turn4_15013, u_14775);
}
(void)f1624(Value(function(w1630, "", 0, {m3_15014, Value(r_15011), base9_14777, ctx_14749, lv_14762, tone3_14767, line8_15018, Value(fine_15019), P14_14766, Value(u_14775)}, 2)), ctx_14749, turn4_15013);
return undefined;
}
// wheel5 42775
Value f1636(Value w_15059, Value n3_15060, Value o_14754, Value ctx_14749, Value roll4_14776, Value dir_14758, Value p_14757, Value lv_14762, double W8_14774, double u_14775, Value base9_14777, Value P14_14766, Value rubber_14789, Value ink_14768, Value tone3_14767, double fin2_14764, Value a2_14755, bool bare6_14765, bool tiny_14773) { Globals& G = *now_; 
if (truthy(({ const bool t26655 = (less(n3_15060, Value(0.0), 1) && equal(n3_15060, get(o_14754, NM(1103), SITE(17653)))); t26655 ? Value(t26655) : ({ Value t26652; t26652 = ({ const Value t26653 = get(o_14754, NM(833), SITE(17654)); if (t26653.none()) goto L26651; ({ const Value t26654[] = {n3_15060}; invoke(t26653, NM(249), SITE(17655), t26654, uint32_t(1)); }); }); L26651: t26652; }); }))) {
return undefined;
}
bool burst_15061 = equal(n3_15060, get(o_14754, NM(618), SITE(17656))); double low9_15062 = (burst_15061 ? (Jmax(0.0, (({ Value t26656 = get(w_15059, NM(108), SITE(17657)); (num(t26656) - num(get(w_15059, NM(192), SITE(17658)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t26657 = ctx_14749; invoke(t26657, NM(54), SITE(17659), nullptr, uint32_t(0)); });
(void)({ const Value t26658 = ctx_14749; ({ const Value t26659[] = {Value((num(get(w_15059, NM(0), SITE(17660))) * 100.0)), Value(((num(get(w_15059, NM(108), SITE(17661))) * 100.0) - low9_15062))}; invoke(t26658, NM(165), SITE(17662), t26659, uint32_t(2)); }); });
double R3_15063 = (num(get(w_15059, NM(108), SITE(17663))) * 100.0); double r_15064 = (num(get(w_15059, NM(192), SITE(17664))) * 100.0);
(void)({ const Value t26660 = ctx_14749; invoke(t26660, NM(141), SITE(17665), nullptr, uint32_t(0)); });
if (burst_15061) {
{
double N8_15075 = 26.0; double q2_15076 = (num((truthy(n3_15060) ? ({ const Value t26661 = get(o_14754, NM(1104), SITE(17666)); !t26661.none() ? t26661 : roll4_14776; }) : roll4_14776)) * num(dir_14758)); double floor9_15077 = (low9_15062 - R3_15063);
{ double m3_15081 = 0.0;
for (; (m3_15081 < N8_15075); (m3_15081 = (m3_15081 + 1.0))) {
{
double e_15082 = ((-q2_15076) + (({ double t26663 = m3_15081; (t26663 * G.TAU21_1139); }) / N8_15075)); double l2_15083 = (r_15064 + ((R3_15063 - r_15064) * ((Jmod(m3_15081, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1637(m3_15081))))));
(void)({ const Value t26664 = ctx_14749; ({ const Value t26665[] = {Value((std::cos(e_15082) * l2_15083)), Value(Jmax(floor9_15077, (std::sin(e_15082) * l2_15083)))}; invoke(t26664, NM(147), SITE(17667), t26665, uint32_t(2)); }); });
}
} }
(void)({ const Value t26666 = ctx_14749; invoke(t26666, NM(146), SITE(17668), nullptr, uint32_t(0)); });
(void)({ const Value t26667 = ctx_14749; ({ const Value t26668[] = {Value(((-r_15064) * 1.02)), Value(floor9_15077)}; invoke(t26667, NM(148), SITE(17669), t26668, uint32_t(2)); }); });
(void)({ const Value t26669 = ctx_14749; ({ const Value t26670[] = {Value(((-r_15064) * 1.06)), Value((floor9_15077 + 5.5)), Value(((-r_15064) * 0.7)), Value((floor9_15077 + 6.0))}; invoke(t26669, NM(329), SITE(17670), t26670, uint32_t(4)); }); });
(void)({ const Value t26671 = ctx_14749; ({ const Value t26672[] = {Value((r_15064 * 0.7)), Value((floor9_15077 + 6.0))}; invoke(t26671, NM(147), SITE(17671), t26672, uint32_t(2)); }); });
(void)({ const Value t26673 = ctx_14749; ({ const Value t26674[] = {Value((r_15064 * 1.06)), Value((floor9_15077 + 5.5)), Value((r_15064 * 1.02)), Value(floor9_15077)}; invoke(t26673, NM(329), SITE(17672), t26674, uint32_t(4)); }); });
(void)({ const Value t26675 = ctx_14749; invoke(t26675, NM(146), SITE(17673), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26677 = ({ const Value t26676 = get(element(get(p_14757, NM(1067), SITE(17674)), n3_15060), NM(1053), SITE(17675)); !truthy(t26676) ? t26676 : Value(equal(get(w_15059, NM(9), SITE(17676)), TX(1551))); }); !truthy(t26677) ? t26677 : lv_14762; }))) {
{
(void)({ const Value t26678 = ctx_14749; invoke(t26678, NM(54), SITE(17677), nullptr, uint32_t(0)); });
(void)({ const Value t26679 = ctx_14749; ({ const Value t26680[] = {Value(((-num(roll4_14776)) * num(dir_14758)))}; invoke(t26679, NM(531), SITE(17678), t26680, uint32_t(1)); }); });
(void)({ const Value t26681[] = {ctx_14749, Value(R3_15063)}; call(G.knobs_1165, undefined, t26681, uint32_t(2)); });
(void)({ const Value t26682 = ctx_14749; invoke(t26682, NM(61), SITE(17679), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t26683 = ctx_14749; ({ const Value t26684[] = {Value(0.0), Value(0.0), Value(Jmax(r_15064, (R3_15063 - ((W8_14774 / u_14775) / 2.0)))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26683, NM(158), SITE(17680), t26684, uint32_t(5)); }); });
}
}
Value see3_15065 = get(element(get(p_14757, NM(1067), SITE(17681)), n3_15060), NM(1053), SITE(17682));
if (truthy(see3_15065)) {
{
(void)({ const Value t26685 = ctx_14749; ({ const Value t26686[] = {Value((r_15064 - 0.4)), Value(0.0)}; invoke(t26685, NM(148), SITE(17683), t26686, uint32_t(2)); }); });
(void)({ const Value t26687 = ctx_14749; ({ const Value t26688[] = {Value(0.0), Value(0.0), Value((r_15064 - 0.4)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26687, NM(158), SITE(17684), t26688, uint32_t(5)); }); });
}
}
(void)({ const Value t26689 = G.TYRE_1143; set(ctx_14749, NM(49), t26689, SITE(17685)); t26689; });
(void)({ const Value t26690 = base9_14777; set(ctx_14749, NM(163), t26690, SITE(17686)); t26690; });
(void)({ const Value t26691 = ctx_14749; ({ const Value t26692[] = {(truthy(see3_15065) ? TX(201) : TX(1552))}; invoke(t26691, NM(143), SITE(17687), t26692, uint32_t(1)); }); });
(void)({ const Value t26694 = (truthy(P14_14766) ? ({ const Value t26693[] = {Value(R3_15063)}; call(rubber_14789, undefined, t26693, uint32_t(1)); }) : ink_14768); set(ctx_14749, NM(140), t26694, SITE(17688)); t26694; });
(void)f1589(Value((W8_14774 * 0.85)), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26695 = ctx_14749; invoke(t26695, NM(145), SITE(17689), nullptr, uint32_t(0)); });
(void)({ const Value t26698 = (truthy(P14_14766) ? ({ const Value t26696[] = {({ const Value t26697[] = {get(P14_14766, NM(192), SITE(17690)), TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26697, uint32_t(3)); })}; call(tone3_14767, undefined, t26696, uint32_t(1)); }) : ink_14768); set(ctx_14749, NM(140), t26698, SITE(17691)); t26698; });
if (truthy(({ const Value t26701 = ({ const Value t26700 = ({ const Value t26699 = P14_14766; !truthy(t26699) ? t26699 : lv_14762; }); !truthy(t26700) ? t26700 : Value(!burst_15061); }); !truthy(t26701) ? t26701 : Value(((R3_15063 - r_15064) > 2.0)); }))) {
{
Value g_15084 = ({ const Value t26702 = ctx_14749; ({ const Value t26703[] = {Value(0.0), Value(0.0), Value(r_15064), Value(0.0), Value(0.0), Value(R3_15063)}; invoke(t26702, NM(244), SITE(17692), t26703, uint32_t(6)); }); });
for (Walk t26704(listed({listed({Value(0.0), TX(1553)}), listed({Value(0.12), TX(1525)}), listed({Value(0.42), TX(1554)}), listed({Value(0.66), TX(227)}), listed({Value(0.8), TX(237)}), listed({Value(0.9), TX(1555)}), listed({Value(1.0), TX(1516)})})); t26704.next();) { const Value t26705 = listOf(t26704.now()); Value t_15085 = element(t26705, 0.0); Value h4_15086 = element(t26705, 1.0);
(void)({ const Value t26706 = g_15084; ({ const Value t26707[] = {t_15085, ({ const Value t26708[] = {h4_15086}; call(tone3_14767, undefined, t26708, uint32_t(1)); })}; invoke(t26706, NM(234), SITE(17693), t26707, uint32_t(2)); }); });
}
(void)({ const Value t26709 = ctx_14749; invoke(t26709, NM(141), SITE(17694), nullptr, uint32_t(0)); });
(void)({ const Value t26710 = ctx_14749; ({ const Value t26711[] = {Value(0.0), Value(0.0), Value((R3_15063 - 0.4)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26710, NM(158), SITE(17695), t26711, uint32_t(5)); }); });
(void)({ const Value t26712 = ctx_14749; ({ const Value t26713[] = {Value(r_15064), Value(0.0)}; invoke(t26712, NM(148), SITE(17696), t26713, uint32_t(2)); }); });
(void)({ const Value t26714 = ctx_14749; ({ const Value t26715[] = {Value(0.0), Value(0.0), Value(r_15064), Value(0.0), Value(G.TAU21_1139)}; invoke(t26714, NM(158), SITE(17697), t26715, uint32_t(5)); }); });
(void)({ const double t26717 = ({ double t26716 = (num(base9_14777) * (equal(lv_14762, Value(2.0)) ? 1.0 : 0.8)); (t26716 * (truthy(see3_15065) ? 0.8 : 1.0)); }); set(ctx_14749, NM(163), Value(t26717), SITE(17698)); t26717; });
(void)({ const Value t26718 = g_15084; set(ctx_14749, NM(49), t26718, SITE(17699)); t26718; });
(void)({ const Value t26719 = ctx_14749; ({ const Value t26720[] = {TX(201)}; invoke(t26719, NM(143), SITE(17700), t26720, uint32_t(1)); }); });
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26721 = ctx_14749; invoke(t26721, NM(141), SITE(17701), nullptr, uint32_t(0)); });
(void)({ const Value t26722 = ctx_14749; ({ const Value t26723[] = {Value(0.0), Value(0.0), Value((r_15064 + ((R3_15063 - r_15064) * 0.72))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26722, NM(158), SITE(17702), t26723, uint32_t(5)); }); });
(void)f1589(Value(0.7), Value((0.3 * fin2_14764)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26725 = ({ const Value t26724[] = {TX(1556)}; call(tone3_14767, undefined, t26724, uint32_t(1)); }); set(ctx_14749, NM(140), t26725, SITE(17703)); t26725; });
(void)({ const Value t26726 = ctx_14749; invoke(t26726, NM(145), SITE(17704), nullptr, uint32_t(0)); });
(void)({ const Value t26729 = ({ const Value t26727[] = {({ const Value t26728[] = {get(P14_14766, NM(192), SITE(17705)), TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26728, uint32_t(3)); })}; call(tone3_14767, undefined, t26727, uint32_t(1)); }); set(ctx_14749, NM(140), t26729, SITE(17706)); t26729; });
}
}
}
}
if (truthy(({ const Value t26731 = ({ const bool t26730 = equal(get(w_15059, NM(9), SITE(17707)), TX(1557)); !t26730 ? Value(t26730) : P14_14766; }); !truthy(t26731) ? t26731 : Value(!burst_15061); }))) {
{
(void)({ const Value t26732 = ctx_14749; invoke(t26732, NM(141), SITE(17708), nullptr, uint32_t(0)); });
(void)({ const Value t26733 = ctx_14749; ({ const Value t26734[] = {Value(0.0), Value(0.0), Value((((R3_15063 * 0.86) + r_15064) / 2.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26733, NM(158), SITE(17709), t26734, uint32_t(5)); }); });
(void)({ const double t26735 = ((R3_15063 * 0.86) - r_15064); set(ctx_14749, NM(144), Value(t26735), SITE(17710)); t26735; });
(void)({ const Value t26736 = base9_14777; set(ctx_14749, NM(163), t26736, SITE(17711)); t26736; });
(void)({ const Value t26738 = ({ const Value t26737[] = {TX(1558)}; call(tone3_14767, undefined, t26737, uint32_t(1)); }); set(ctx_14749, NM(140), t26738, SITE(17712)); t26738; });
(void)({ const Value t26739 = ctx_14749; invoke(t26739, NM(145), SITE(17713), nullptr, uint32_t(0)); });
(void)({ const Value t26742 = ({ const Value t26740[] = {({ const Value t26741[] = {get(P14_14766, NM(192), SITE(17714)), TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26741, uint32_t(3)); })}; call(tone3_14767, undefined, t26740, uint32_t(1)); }); set(ctx_14749, NM(140), t26742, SITE(17715)); t26742; });
}
} else {
if (truthy(({ const Value t26744 = ({ const bool t26743 = equal(get(w_15059, NM(9), SITE(17716)), TX(1557)); !t26743 ? Value(t26743) : lv_14762; }); !truthy(t26744) ? t26744 : Value(!burst_15061); }))) {
{
(void)({ const Value t26745 = ctx_14749; invoke(t26745, NM(141), SITE(17717), nullptr, uint32_t(0)); });
(void)({ const Value t26746 = ctx_14749; ({ const Value t26747[] = {Value(0.0), Value(0.0), Value((((R3_15063 * 0.86) + r_15064) / 2.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26746, NM(158), SITE(17718), t26747, uint32_t(5)); }); });
(void)({ const double t26748 = ((R3_15063 * 0.86) - r_15064); set(ctx_14749, NM(144), Value(t26748), SITE(17719)); t26748; });
(void)({ const double t26749 = (num(base9_14777) * 0.2); set(ctx_14749, NM(163), Value(t26749), SITE(17720)); t26749; });
(void)({ const Value t26750 = ctx_14749; invoke(t26750, NM(145), SITE(17721), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t26753 = ({ const Value t26752 = ({ const bool t26751 = equal(get(w_15059, NM(9), SITE(17722)), TX(1551)); !t26751 ? Value(t26751) : lv_14762; }); !truthy(t26752) ? t26752 : Value(!burst_15061); }); !truthy(t26753) ? t26753 : Value(!truthy(see3_15065)); }))) {
{
(void)({ const Value t26754 = ctx_14749; invoke(t26754, NM(54), SITE(17723), nullptr, uint32_t(0)); });
(void)({ const Value t26755 = ctx_14749; ({ const Value t26756[] = {Value(((-num(roll4_14776)) * num(dir_14758)))}; invoke(t26755, NM(531), SITE(17724), t26756, uint32_t(1)); }); });
(void)({ const Value t26757 = ctx_14749; invoke(t26757, NM(141), SITE(17725), nullptr, uint32_t(0)); });
(void)({ const Value t26758 = ctx_14749; ({ const Value t26759[] = {Value(0.0), Value(0.0), Value((R3_15063 - 1.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26758, NM(158), SITE(17726), t26759, uint32_t(5)); }); });
(void)({ const Value t26760 = ctx_14749; ({ const Value t26761[] = {listed({Value(2.2), Value(3.4)})}; invoke(t26760, NM(1105), SITE(17727), t26761, uint32_t(1)); }); });
(void)({ const double t26762 = 2.6; set(ctx_14749, NM(144), Value(t26762), SITE(17728)); t26762; });
(void)({ const Value t26763 = TX(656); set(ctx_14749, NM(139), t26763, SITE(17729)); t26763; });
(void)({ const double t26764 = (num(base9_14777) * 0.45); set(ctx_14749, NM(163), Value(t26764), SITE(17730)); t26764; });
(void)({ const Value t26765 = ctx_14749; invoke(t26765, NM(145), SITE(17731), nullptr, uint32_t(0)); });
(void)({ const Value t26766 = ctx_14749; invoke(t26766, NM(61), SITE(17732), nullptr, uint32_t(0)); });
}
}
bool lead_15066 = (less(n3_15060, Value(0.0), 1) && equal(n3_15060, Value((num(lengthOf(get(a2_14755, NM(557), SITE(17733)), SITE(17734))) - 1.0)))); Value angle_15067 = ((lead_15066 && ({ Value t26768 = get(o_14754, NM(1104), SITE(17739)); !equal(t26768, ({ 0.0; undefined; })); })) ? get(o_14754, NM(1104), SITE(17735)) : Value(({ double t26767 = (num(roll4_14776) * num(get(element(get(a2_14755, NM(557), SITE(17736)), 0.0), NM(108), SITE(17737)))); (t26767 / num(get(w_15059, NM(108), SITE(17738)))); })));
(void)({ Value t26770; t26770 = ({ const Value t26771 = G.drawCar_5624; const Value t26772 = get(t26771, NM(1106), SITE(17740)); if (t26772.none()) goto L26769; ({ const Value t26773[] = {n3_15060, angle_15067, (lead_15066 ? ({ const Value t26774 = get(o_14754, NM(1107), SITE(17741)); !t26774.none() ? t26774 : get(o_14754, NM(1108), SITE(17742)); }) : get(o_14754, NM(1108), SITE(17743)))}; call(t26772, t26771, t26773, uint32_t(3)); }); }); L26769: t26770; });
(void)({ const Value t26775 = ctx_14749; ({ const Value t26776[] = {Value(((-num(angle_15067)) * num(dir_14758)))}; invoke(t26775, NM(531), SITE(17744), t26776, uint32_t(1)); }); });
if (truthy(({ const Value t26777 = see3_15065; !truthy(t26777) ? t26777 : P14_14766; }))) {
{
(void)({ Value t26780 = element(get(p_14757, NM(1067), SITE(17745)), n3_15060); Value t26781 = ({ const Value t26779 = (lead_15066 ? ({ const Value t26778 = get(o_14754, NM(1107), SITE(17746)); !t26778.none() ? t26778 : get(o_14754, NM(1108), SITE(17747)); }) : get(o_14754, NM(1108), SITE(17748))); truthy(t26779) ? t26779 : Value(0.0); }); f1623(t26780, r_15064, t26781, (num(angle_15067) * num(dir_14758)), ctx_14749, tone3_14767, u_14775, base9_14777, lv_14762, fin2_14764, P14_14766); });
(void)({ const Value t26782 = ctx_14749; invoke(t26782, NM(61), SITE(17749), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26783 = ctx_14749; ({ const Value t26784[] = {Value(r_15064), Value(r_15064)}; invoke(t26783, NM(137), SITE(17750), t26784, uint32_t(2)); }); });
double l_15068 = (1.0 / (u_14775 * r_15064)); Value metal_15069 = ({ const Value t26785 = P14_14766; !truthy(t26785) ? t26785 : (truthy(get(P14_14766, NM(1022), SITE(17753))) ? get(P14_14766, NM(192), SITE(17751)) : get(P14_14766, NM(192), SITE(17752))); });
if (((r_15064 * u_14775) > 1.6)) {
{
(void)({ const Value t26786 = ctx_14749; invoke(t26786, NM(141), SITE(17754), nullptr, uint32_t(0)); });
(void)({ const Value t26787 = ctx_14749; ({ const Value t26788[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26787, NM(158), SITE(17755), t26788, uint32_t(5)); }); });
(void)({ const double t26789 = ((equal(lv_14762, Value(2.0)) ? 0.9 : 0.8) * l_15068); set(ctx_14749, NM(144), Value(t26789), SITE(17756)); t26789; });
(void)({ const double t26790 = (num(base9_14777) * 0.7); set(ctx_14749, NM(163), Value(t26790), SITE(17757)); t26790; });
(void)({ const Value t26791 = ctx_14749; invoke(t26791, NM(145), SITE(17758), nullptr, uint32_t(0)); });
}
}
Value sp_15070 = element(get(p_14757, NM(1067), SITE(17759)), n3_15060); bool fine_15071 = (equal(lv_14762, Value(2.0)) || ((r_15064 * u_14775) > 9.0));
if (truthy(({ const Value t26793 = ({ const Value t26792 = P14_14766; !truthy(t26792) ? t26792 : element(sp_15070, 2.0); }); !truthy(t26793) ? t26793 : Value(fine_15071); }))) {
(void)f1619(sp_15070, metal_15069, roll4_14776, dir_14758, base9_14777, ctx_14749, o_14754, tone3_14767, lv_14762, fin2_14764, P14_14766);
} else {
if (truthy(({ const Value t26795 = ({ const Value t26794 = P14_14766; !truthy(t26794) ? t26794 : Value(fine_15071); }); !truthy(t26795) ? t26795 : get(sp_15070, NM(1052), SITE(17760)); }))) {
(void)f1616(sp_15070, metal_15069, l_15068, ({ const Value t26797 = (lead_15066 ? ({ const Value t26796 = get(o_14754, NM(1107), SITE(17761)); !t26796.none() ? t26796 : get(o_14754, NM(1108), SITE(17762)); }) : get(o_14754, NM(1108), SITE(17763))); truthy(t26797) ? t26797 : Value(0.0); }), ctx_14749, tone3_14767, base9_14777, o_14754, roll4_14776, dir_14758);
} else {
if (truthy(({ const Value t26798 = P14_14766; !truthy(t26798) ? t26798 : Value(fine_15071); }))) {
{
(void)({ const Value t26799 = ctx_14749; invoke(t26799, NM(141), SITE(17764), nullptr, uint32_t(0)); });
(void)({ const Value t26800 = ctx_14749; ({ const Value t26801[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26800, NM(158), SITE(17765), t26801, uint32_t(5)); }); });
(void)({ const Value t26804 = ({ const Value t26802[] = {({ const Value t26803[] = {TX(203), metal_15069, Value(0.16)}; call(G.mix4_1170, undefined, t26803, uint32_t(3)); })}; call(tone3_14767, undefined, t26802, uint32_t(1)); }); set(ctx_14749, NM(49), t26804, SITE(17766)); t26804; });
(void)({ const Value t26805 = base9_14777; set(ctx_14749, NM(163), t26805, SITE(17767)); t26805; });
(void)({ const Value t26806 = ctx_14749; invoke(t26806, NM(143), SITE(17768), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26808 = ({ const Value t26807 = P14_14766; !truthy(t26807) ? t26807 : element(sp_15070, 2.0); }); !truthy(t26808) ? t26808 : Value(fine_15071); }))) {
} else {
if (truthy(({ const Value t26809 = element(sp_15070, 2.0); !truthy(t26809) ? t26809 : Value(fine_15071); }))) {
{
(void)({ const Value t26810 = ctx_14749; invoke(t26810, NM(141), SITE(17769), nullptr, uint32_t(0)); });
(void)({ const Value t26811 = ctx_14749; ({ const Value t26812[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26811, NM(158), SITE(17770), t26812, uint32_t(5)); }); });
(void)({ const Value t26813 = base9_14777; set(ctx_14749, NM(163), t26813, SITE(17771)); t26813; });
(void)({ const Value t26814 = (bare6_14765 ? TX(1433) : G.RIM_1145); set(ctx_14749, NM(49), t26814, SITE(17772)); t26814; });
(void)({ const Value t26815 = ctx_14749; invoke(t26815, NM(143), SITE(17773), nullptr, uint32_t(0)); });
if ((!bare6_14765 && less(element(sp_15070, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t26816 = G.VOID_1144; set(ctx_14749, NM(49), t26816, SITE(17774)); t26816; });
(void)({ const Value t26817 = ctx_14749; ({ const Value t26818[] = {element(sp_15070, 0.0)}; invoke(t26817, NM(143), SITE(17775), t26818, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t26822 = ({ const Value t26820 = ({ const Value t26819 = P14_14766; !truthy(t26819) ? t26819 : element(sp_15070, 2.0); }); !truthy(t26820) ? t26820 : Value(fine_15071); }); !truthy(t26822) ? t26822 : Value(!truthy((lead_15066 ? ({ const Value t26821 = get(o_14754, NM(1107), SITE(17776)); !t26821.none() ? t26821 : get(o_14754, NM(1108), SITE(17777)); }) : get(o_14754, NM(1108), SITE(17778))))); }))) {
(void)({ const Value t26823 = TX(1510); set(ctx_14749, NM(140), t26823, SITE(17779)); t26823; });
}
(void)({ const double t26824 = ((equal(lv_14762, Value(2.0)) ? 0.8 : 0.75) * l_15068); set(ctx_14749, NM(144), Value(t26824), SITE(17780)); t26824; });
double strong_15072 = (num(base9_14777) * (truthy(lv_14762) ? (truthy(element(sp_15070, 2.0)) ? 0.8 : 0.7) : (tiny_14773 ? 0.4 : 0.55))); Value blur3_15073 = ({ const Value t26826 = (lead_15066 ? ({ const Value t26825 = get(o_14754, NM(1107), SITE(17781)); !t26825.none() ? t26825 : get(o_14754, NM(1108), SITE(17782)); }) : get(o_14754, NM(1108), SITE(17783))); truthy(t26826) ? t26826 : Value(0.0); });
double small9_15074 = (truthy(({ const Value t26830 = ({ const Value t26829 = P14_14766; !truthy(t26829) ? t26829 : Value(!fine_15071); }); !truthy(t26830) ? t26830 : Value(((r_15064 * u_14775) > 1.6)); })) ? (truthy(({ const Value t26827 = regex(TX(1560), ""); ({ const Value t26828[] = {get(w_15059, NM(9), SITE(17786))}; invoke(t26827, NM(196), SITE(17787), t26828, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15059, NM(9), SITE(17785)), TX(1559)) ? 2.0 : (truthy(get(sp_15070, NM(1052), SITE(17784))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t26832 = ({ const Value t26831 = P14_14766; !truthy(t26831) ? t26831 : Value(fine_15071); }); !truthy(t26832) ? t26832 : get(sp_15070, NM(1052), SITE(17788)); }))) {
} else {
if (truthy(blur3_15073)) {
{
(void)({ const Value t26833 = ctx_14749; invoke(t26833, NM(141), SITE(17789), nullptr, uint32_t(0)); });
(void)({ const Value t26834 = ctx_14749; ({ const Value t26835[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU21_1139)}; invoke(t26834, NM(158), SITE(17790), t26835, uint32_t(5)); }); });
(void)({ const Value t26836 = ink_14768; set(ctx_14749, NM(49), t26836, SITE(17791)); t26836; });
(void)({ const double t26837 = ((num(base9_14777) * 0.13) * num(blur3_15073)); set(ctx_14749, NM(163), Value(t26837), SITE(17792)); t26837; });
(void)({ const Value t26838 = ctx_14749; invoke(t26838, NM(143), SITE(17793), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_14749; invoke(t26839, NM(141), SITE(17794), nullptr, uint32_t(0)); });
for (Walk t26840(listed({Value(0.34), Value(0.66)})); t26840.next();) { Value q2_15087 = t26840.now();
{
(void)({ const Value t26841 = ctx_14749; ({ const Value t26842[] = {q2_15087, Value(0.0)}; invoke(t26841, NM(148), SITE(17795), t26842, uint32_t(2)); }); });
(void)({ const Value t26843 = ctx_14749; ({ const Value t26844[] = {Value(0.0), Value(0.0), q2_15087, Value(0.0), Value(G.TAU21_1139)}; invoke(t26843, NM(158), SITE(17796), t26844, uint32_t(5)); }); });
}
}
(void)({ const double t26845 = ((strong_15072 * 0.34) * num(blur3_15073)); set(ctx_14749, NM(163), Value(t26845), SITE(17797)); t26845; });
(void)({ const Value t26846 = ctx_14749; invoke(t26846, NM(145), SITE(17798), nullptr, uint32_t(0)); });
if (less(blur3_15073, Value(0.99), 0)) {
for (Walk t26847(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t26847.next();) { const Value t26848 = listOf(t26847.now()); Value a3_15088 = element(t26848, 0.0); Value q2_15089 = element(t26848, 1.0);
{
(void)({ const Value t26849 = ctx_14749; invoke(t26849, NM(54), SITE(17799), nullptr, uint32_t(0)); });
(void)({ const Value t26850 = ctx_14749; ({ const Value t26851[] = {Value(((num(a3_15088) * num(dir_14758)) * num(blur3_15073)))}; invoke(t26850, NM(531), SITE(17800), t26851, uint32_t(1)); }); });
(void)({ const double t26853 = ({ double t26852 = (strong_15072 * (1.0 - num(blur3_15073))); (t26852 * num((truthy(a3_15088) ? q2_15089 : Value((1.0 - (0.4 * num(blur3_15073))))))); }); set(ctx_14749, NM(163), Value(t26853), SITE(17801)); t26853; });
(void)({ const Value t26854 = ctx_14749; ({ const Value t26855[] = {element(sp_15070, (fine_15071 ? 0.0 : 1.0))}; invoke(t26854, NM(145), SITE(17802), t26855, uint32_t(1)); }); });
(void)({ const Value t26856 = ctx_14749; invoke(t26856, NM(61), SITE(17803), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t26859 = P14_14766; !truthy(t26859) ? t26859 : ({ const Value t26858 = ({ const Value t26857 = element(sp_15070, 4.0); !truthy(t26857) ? t26857 : Value(fine_15071); }); truthy(t26858) ? t26858 : Value(small9_15074); }); }))) {
{
(void)({ const double t26860 = strong_15072; set(ctx_14749, NM(163), Value(t26860), SITE(17804)); t26860; });
(void)({ const Value t26861 = ctx_14749; ({ const Value t26862[] = {element(sp_15070, (fine_15071 ? 0.0 : 1.0))}; invoke(t26861, NM(145), SITE(17805), t26862, uint32_t(1)); }); });
}
}
}
}
if (truthy(small9_15074)) {
{
bool L2_15090 = (small9_15074 == 1.0);
for (Walk t26863((L2_15090 ? listed({listed({Value(0.93), TX(1561)}), listed({Value(0.62), TX(1532)}), listed({Value(0.5), TX(1562)}), listed({Value(0.2), TX(1563)})}) : ((small9_15074 == 3.0) ? listed({listed({Value(0.98), TX(1564)}), listed({Value(0.8), TX(1532)}), listed({Value(0.2), TX(1564)})}) : listed({listed({Value(0.95), TX(211)}), listed({Value(0.6), TX(1561)})})))); t26863.next();) { const Value t26864 = listOf(t26863.now()); Value q2_15091 = element(t26864, 0.0); Value h4_15092 = element(t26864, 1.0);
{
(void)({ const Value t26865 = ctx_14749; invoke(t26865, NM(141), SITE(17806), nullptr, uint32_t(0)); });
(void)({ const Value t26866 = ctx_14749; ({ const Value t26867[] = {Value(0.0), Value(0.0), q2_15091, Value(0.0), Value(G.TAU21_1139)}; invoke(t26866, NM(158), SITE(17807), t26867, uint32_t(5)); }); });
(void)({ const Value t26869 = ({ const Value t26868[] = {h4_15092}; call(tone3_14767, undefined, t26868, uint32_t(1)); }); set(ctx_14749, NM(49), t26869, SITE(17808)); t26869; });
(void)({ const Value t26870 = base9_14777; set(ctx_14749, NM(163), t26870, SITE(17809)); t26870; });
(void)({ const Value t26871 = ctx_14749; invoke(t26871, NM(143), SITE(17810), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26875 = ({ const Value t26874 = ({ const Value t26872 = regex(TX(1560), ""); ({ const Value t26873[] = {get(w_15059, NM(9), SITE(17811))}; invoke(t26872, NM(196), SITE(17812), t26873, uint32_t(1)); }); }); !truthy(t26874) ? t26874 : P14_14766; }); !truthy(t26875) ? t26875 : Value(fine_15071); }))) {
(void)({ bool t26876 = equal(get(w_15059, NM(9), SITE(17813)), TX(1565)); f1631(t26876, l_15068, (num(angle_15067) * num(dir_14758)), blur3_15073, ctx_14749, tone3_14767, base9_14777); });
}
if (truthy(({ const Value t26878 = ({ const bool t26877 = equal(get(w_15059, NM(9), SITE(17814)), TX(1559)); !t26877 ? Value(t26877) : P14_14766; }); !truthy(t26878) ? t26878 : Value(fine_15071); }))) {
{
Value g_15093 = ({ const Value t26879 = ctx_14749; ({ const Value t26880[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t26879, NM(244), SITE(17815), t26880, uint32_t(6)); }); });
(void)({ const Value t26881 = g_15093; ({ const Value t26882[] = {Value(0.0), ({ const Value t26883[] = {TX(1566)}; call(tone3_14767, undefined, t26883, uint32_t(1)); })}; invoke(t26881, NM(234), SITE(17816), t26882, uint32_t(2)); }); });
(void)({ const Value t26884 = g_15093; ({ const Value t26885[] = {Value(0.42), ({ const Value t26886[] = {TX(1567)}; call(tone3_14767, undefined, t26886, uint32_t(1)); })}; invoke(t26884, NM(234), SITE(17817), t26885, uint32_t(2)); }); });
(void)({ const Value t26887 = g_15093; ({ const Value t26888[] = {Value(0.8), ({ const Value t26889[] = {TX(1568)}; call(tone3_14767, undefined, t26889, uint32_t(1)); })}; invoke(t26887, NM(234), SITE(17818), t26888, uint32_t(2)); }); });
(void)({ const Value t26890 = g_15093; ({ const Value t26891[] = {Value(1.0), ({ const Value t26892[] = {TX(1562)}; call(tone3_14767, undefined, t26892, uint32_t(1)); })}; invoke(t26890, NM(234), SITE(17819), t26891, uint32_t(2)); }); });
(void)({ const Value t26893 = base9_14777; set(ctx_14749, NM(163), t26893, SITE(17820)); t26893; });
(void)({ const Value t26894 = g_15093; set(ctx_14749, NM(49), t26894, SITE(17821)); t26894; });
(void)({ const Value t26895 = ctx_14749; invoke(t26895, NM(141), SITE(17822), nullptr, uint32_t(0)); });
(void)({ const Value t26896 = ctx_14749; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU21_1139)}; invoke(t26896, NM(158), SITE(17823), t26897, uint32_t(5)); }); });
(void)({ const Value t26898 = ctx_14749; invoke(t26898, NM(143), SITE(17824), nullptr, uint32_t(0)); });
(void)({ const Value t26899 = TX(1539); set(ctx_14749, NM(140), t26899, SITE(17825)); t26899; });
(void)({ const double t26900 = (0.8 * l_15068); set(ctx_14749, NM(144), Value(t26900), SITE(17826)); t26900; });
(void)({ const Value t26901 = ctx_14749; invoke(t26901, NM(145), SITE(17827), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26902 = ctx_14749; invoke(t26902, NM(61), SITE(17828), nullptr, uint32_t(0)); });
return undefined;
}
Value w1636(const Call& c) { (void)c; const Value o_14754 = c.fn->held_()[0]; const Value ctx_14749 = c.fn->held_()[1]; const Value roll4_14776 = c.fn->held_()[2]; const Value dir_14758 = c.fn->held_()[3]; const Value p_14757 = c.fn->held_()[4]; const Value lv_14762 = c.fn->held_()[5]; const double W8_14774 = num(c.fn->held_()[6]); const double u_14775 = num(c.fn->held_()[7]); const Value base9_14777 = c.fn->held_()[8]; const Value P14_14766 = c.fn->held_()[9]; const Value rubber_14789 = c.fn->held_()[10]; const Value ink_14768 = c.fn->held_()[11]; const Value tone3_14767 = c.fn->held_()[12]; const double fin2_14764 = num(c.fn->held_()[13]); const Value a2_14755 = c.fn->held_()[14]; const bool bare6_14765 = truthy(c.fn->held_()[15]); const bool tiny_14773 = truthy(c.fn->held_()[16]); return Value(f1636(c[0], c[1], o_14754, ctx_14749, roll4_14776, dir_14758, p_14757, lv_14762, W8_14774, u_14775, base9_14777, P14_14766, rubber_14789, ink_14768, tone3_14767, fin2_14764, a2_14755, bare6_14765, tiny_14773)); }
// above 44558
Value f1666(Value K_15493, double on13_15494, Value rain2_15495) { Globals& G = *now_; 
if ((on13_15494 < 0.02)) {
return undefined;
}
const Value t27452 = K_15493; needObject(t27452); Value c2_15496 = get(t27452, NM(110), SITE(17954)); Value css11_15497 = get(t27452, NM(198), SITE(17955)); Value mixc14_15498 = get(t27452, NM(199), SITE(17956)); Value L2_15499 = get(t27452, NM(154), SITE(17957)); Value box10_15500 = get(t27452, NM(212), SITE(17958)); Value right_15501 = get(t27452, NM(272), SITE(17959)); Value yh_15502 = get(t27452, NM(587), SITE(17960)); Value el2_15503 = get(L2_15499, NM(298), SITE(17961)); Value P14_15504 = ({ const Value t27453[] = {K_15493}; call(G.place2_1253, undefined, t27453, uint32_t(1)); }); Value up6_15505 = ({ const Value t27454[] = {el2_15503, Value((-5.0)), Value(6.0)}; call(G.ease_28, undefined, t27454, uint32_t(3)); }); double low9_15506 = ({ Value t27457 = ({ const Value t27455[] = {el2_15503, Value((-5.0)), Value(0.0)}; call(G.ease_28, undefined, t27455, uint32_t(3)); }); (num(t27457) * (1.0 - num(({ const Value t27456[] = {el2_15503, Value(7.0), Value(17.0)}; call(G.ease_28, undefined, t27456, uint32_t(3)); })))); }); double w_15507 = (num(right_15501) - num(get(box10_15500, NM(0), SITE(17962)))); double dim10_15508 = (1.0 - (0.55 * num(rain2_15495)));
Value base9_15509 = ({ const Value t27458[] = {({ const Value t27459 = L2_15499; ({ const Value t27460[] = {Value(0.0), Value(22.0)}; invoke(t27459, NM(295), SITE(17963), t27460, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15505)) * dim10_15508) * (1.0 - (0.5 * low9_15506))))}; call(mixc14_15498, undefined, t27458, uint32_t(3)); }); Value hor_15510 = ({ const Value t27461[] = {({ const Value t27462[] = {({ const Value t27463 = L2_15499; ({ const Value t27464[] = {Value(0.0), Value(3.0)}; invoke(t27463, NM(295), SITE(17964), t27464, uint32_t(2)); }); }), base9_15509, Value(0.4)}; call(mixc14_15498, undefined, t27462, uint32_t(3)); }), get(L2_15499, NM(215), SITE(17965)), Value(((0.16 * low9_15506) * dim10_15508))}; call(mixc14_15498, undefined, t27461, uint32_t(3)); }); Value g_15511 = ({ const Value t27465 = c2_15496; ({ const Value t27466[] = {Value(0.0), get(box10_15500, NM(33), SITE(17966)), Value(0.0), yh_15502}; invoke(t27465, NM(233), SITE(17967), t27466, uint32_t(4)); }); });
(void)({ const Value t27467 = g_15511; ({ const Value t27468[] = {Value(0.0), ({ const Value t27469[] = {base9_15509, Value((0.92 * on13_15494))}; call(css11_15497, undefined, t27469, uint32_t(2)); })}; invoke(t27467, NM(234), SITE(17968), t27468, uint32_t(2)); }); });
(void)({ const Value t27470 = g_15511; ({ const Value t27471[] = {Value(0.62), ({ const Value t27472[] = {base9_15509, Value((0.88 * on13_15494))}; call(css11_15497, undefined, t27472, uint32_t(2)); })}; invoke(t27470, NM(234), SITE(17969), t27471, uint32_t(2)); }); });
(void)({ const Value t27473 = g_15511; ({ const Value t27474[] = {Value(1.0), ({ const Value t27475[] = {hor_15510, Value((0.3 * on13_15494))}; call(css11_15497, undefined, t27475, uint32_t(2)); })}; invoke(t27473, NM(234), SITE(17970), t27474, uint32_t(2)); }); });
(void)({ const Value t27476 = g_15511; set(c2_15496, NM(49), t27476, SITE(17971)); t27476; });
(void)({ const Value t27477 = c2_15496; ({ const Value t27478[] = {get(box10_15500, NM(0), SITE(17972)), get(box10_15500, NM(33), SITE(17973)), Value(w_15507), Value((num(yh_15502) - num(get(box10_15500, NM(33), SITE(17974)))))}; invoke(t27477, NM(243), SITE(17975), t27478, uint32_t(4)); }); });
double k_15512 = ({ double t27480 = ((on13_15494 * dim10_15508) * num(get(P14_15504, NM(183), SITE(17976)))); (t27480 * num(({ const Value t27479[] = {el2_15503, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t27479, uint32_t(3)); }))); });
if ((k_15512 > 0.02)) {
{
double R3_15513 = (Jmax(w_15507, (num(yh_15502) - num(get(box10_15500, NM(33), SITE(17977))))) * 0.8); Value r_15514 = ({ const Value t27481 = c2_15496; ({ const Value t27482[] = {get(P14_15504, NM(90), SITE(17978)), get(P14_15504, NM(207), SITE(17979)), Value(0.0), get(P14_15504, NM(90), SITE(17980)), get(P14_15504, NM(207), SITE(17981)), Value(R3_15513)}; invoke(t27481, NM(244), SITE(17982), t27482, uint32_t(6)); }); }); Value q2_15515 = ({ const Value t27483[] = {get(L2_15499, NM(215), SITE(17983)), G.WHITE7_1243, Value((0.35 + (0.35 * num(({ const Value t27484[] = {el2_15503, Value(6.0), Value(25.0)}; call(G.ease_28, undefined, t27484, uint32_t(3)); })))))}; call(mixc14_15498, undefined, t27483, uint32_t(3)); });
for (Walk t27485(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t27485.next();) { const Value t27486 = listOf(t27485.now()); Value u_15516 = element(t27486, 0.0); Value a2_15517 = element(t27486, 1.0);
(void)({ const Value t27487 = r_15514; ({ const Value t27488[] = {u_15516, ({ const Value t27489[] = {q2_15515, Value((num(a2_15517) * k_15512))}; call(css11_15497, undefined, t27489, uint32_t(2)); })}; invoke(t27487, NM(234), SITE(17984), t27488, uint32_t(2)); }); });
}
(void)({ const Value t27490 = r_15514; set(c2_15496, NM(49), t27490, SITE(17985)); t27490; });
(void)({ const Value t27491 = c2_15496; ({ const Value t27492[] = {get(box10_15500, NM(0), SITE(17986)), get(box10_15500, NM(33), SITE(17987)), Value(w_15507), Value((num(yh_15502) - num(get(box10_15500, NM(33), SITE(17988)))))}; invoke(t27491, NM(243), SITE(17989), t27492, uint32_t(4)); }); });
}
}
return undefined;
}
// function 45443
Value w1686(const Call& c) { (void)c;   const Value z_15887 = c.fn->held_()[0]; const Value f3_15780 = c.fn->held_()[1]; const Value dz_15781 = c.fn->held_()[2]; const Value r_15882 = c.fn->held_()[3]; const double id_15906 = num(c.fn->held_()[4]); const double seed2_15907 = num(c.fn->held_()[5]); const Value stay_15794 = c.fn->held_()[6]; const Value X_15904 = c.fn->held_()[7]; const double m3_15888 = num(c.fn->held_()[8]); const Value carX_15787 = c.fn->held_()[9]; const double at14_15901 = num(c.fn->held_()[10]); const double dr_15892 = num(c.fn->held_()[11]); const Value s2_15782 = c.fn->held_()[12]; const double come_15905 = num(c.fn->held_()[13]); const Value yh_15779 = c.fn->held_()[14]; const Value box10_15776 = c.fn->held_()[15]; const double soon2_15799 = num(c.fn->held_()[16]); const Value right_15777 = c.fn->held_()[17]; const Value here3_15785 = c.fn->held_()[18]; const double clear2_15792 = num(c.fn->held_()[19]); const Value L2_15775 = c.fn->held_()[20]; const Value H6_15788 = c.fn->held_()[21]; const Value K_15773 = c.fn->held_()[22]; const Value cx_15790 = c.fn->held_()[23]; const Value rain2_15793 = c.fn->held_()[24]; Box* SPOT2_15808 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_15803 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_15784 = c.fn->held_()[27]; const Value c2_15774 = c.fn->held_()[28];  Value q2_15924 = c[0]; Value n3_15925 = c[1]; 
if (less(element(q2_15924, 2.0), Value(0.0), 1)) {
(void)f1685(q2_15924, n3_15925, z_15887, f3_15780, dz_15781, r_15882, id_15906, seed2_15907, stay_15794, X_15904, m3_15888, carX_15787, at14_15901, dr_15892, s2_15782, come_15905, yh_15779, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, SPOT2_15808, drawn_15803, time_15784, c2_15774);
}
return undefined;
}
// function 50200
Value w1858(const Call& c) { (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_17026 = c[0]; 
return Value(f1855(element(Q_16889, i_17026)));
}
// H6 52797
Value f1947(double q2_18193, Box* PY_17751, Box* land_17732, Value z_18178, Value z2_18180, double u_18186, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727) { Globals& G = *now_; 
return ({ const Value t33337[] = {Value(f2155(({ const Value t33338 = land_17732->v; ({ const Value t33339[] = {Value(q2_18193), z_18178}; invoke(t33338, NM(6), SITE(21561), t33339, uint32_t(2)); }); }), z_18178, yh_17747, H0_17744, f3_17735, dz_17727)), Value(f2155(({ const Value t33340 = land_17732->v; ({ const Value t33341[] = {Value(q2_18193), z2_18180}; invoke(t33340, NM(6), SITE(21562), t33341, uint32_t(2)); }); }), z2_18180, yh_17747, H0_17744, f3_17735, dz_17727)), Value(u_18186)}; call(G.mix_26, undefined, t33337, uint32_t(3)); });
}
// function 54804
Value w2090(const Call& c) { (void)c;   Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_19232 = c[0]; 
return f2092(t_19232, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
// big3 51959
Value f2175(Value v2_19778, Value m3_19779, Value real3_19780, Value st4_17717, Box* f3_17735) { 
return ({ const Value t37733 = ({ const Value t37732 = get(st4_17717, NM(1325), SITE(24080)); !truthy(t37732) ? t37732 : real3_19780; }); truthy(t37733) ? t37733 : Value(Jmax(1.0, (num(v2_19778) / num((truthy(get(st4_17717, NM(1325), SITE(24081))) ? Value(((900.0 * num(m3_19779)) / num(f3_17735->v))) : m3_19779))))); });
}
Value w2175(const Call& c) { (void)c; const Value st4_17717 = c.fn->held_()[0]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2175(c[0], c[1], c[2], st4_17717, f3_17735)); }
// function 52607
Value w2228(const Call& c) { (void)c;   const Value wetter_19995 = c.fn->held_()[0]; const Value R3_19962 = c.fn->held_()[1]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double i0_19959 = num(c.fn->held_()[5]); const Value R22_19992 = c.fn->held_()[6]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double dx_19958 = num(c.fn->held_()[8]); const Value z_19957 = c.fn->held_()[9]; Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value z2_19991 = c.fn->held_()[11]; const double X2_19993 = num(c.fn->held_()[12]); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value k2_19997 = c[0]; 
return Value(!truthy(f2227(k2_19997, R3_19962, land_17732, n3_19956, f3_17735, i0_19959, R22_19992, PX_17750, dx_19958, z_19957, SP_17813, z2_19991, X2_19993, carX_17745, s2_17737, dz_17727)));
}
// ledges 59262
Value f2347(Value K_20725, Value n3_20726, Value z_20727, Value i0_20728, Value N8_20729, Value x02_20730, Value dx_20731, Value SP_20732, Value Y_20733) { Globals& G = *now_; 
const Value t39370 = K_20725; needObject(t39370); Value c2_20734 = get(t39370, NM(110), SITE(25258)); Value css11_20735 = get(t39370, NM(198), SITE(25259)); Value mixc14_20736 = get(t39370, NM(199), SITE(25260)); Value L2_20737 = get(t39370, NM(154), SITE(25261)); Value sd_20738 = get(get(K_20725, NM(101), SITE(25262)), NM(86), SITE(25263)); double m3_20739 = ({ Value t39371 = get(K_20725, NM(166), SITE(25264)); (num(t39371) / num(add(z_20727, get(K_20725, NM(257), SITE(25265))))); }); Value lit6_20740 = Value(array()); Value dark4_20741 = Value(array()); Value q2_20742 = ({ const Value t39372 = K_20725; ({ const Value t39373[] = {z_20727, ({ const Value t39374 = L2_20737; ({ const Value t39375[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t39374, NM(237), SITE(25266), t39375, uint32_t(1)); }); })}; invoke(t39372, NM(256), SITE(25267), t39373, uint32_t(2)); }); });
{ double i_20746 = ((-std::ceil(((28.0 * Jpow(m3_20739, 0.72)) / num(SP_20732)))) - 1.0);
for (; less(Value(i_20746), N8_20729, 0); (i_20746 = (i_20746 + 1.0))) {
{
Value j_20747 = add(i0_20728, Value(i_20746)); Value h4_20748 = ({ const Value t39377[] = {sd_20738, add(Value(1770.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39377, uint32_t(3)); });
if (less(h4_20748, Value(0.11), 1)) {
continue;
}
Value x_20749 = add(x02_20730, Value((i_20746 * num(SP_20732)))); double w_20750 = (((5.0 + (60.0 * num(h4_20748))) * 2.4) * Jpow(m3_20739, 0.72)); double up6_20751 = (w_20750 * (0.16 + (0.2 * num(({ const Value t39378[] = {sd_20738, add(Value(1771.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39378, uint32_t(3)); }))))); double e_20752 = Jround(({ double t39379 = i_20746; (t39379 + (w_20750 / num(SP_20732))); })); double tilt2_20753 = ({ double t39382 = (({ Value t39380 = f2348(e_20752, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726); (num(t39380) - num(f2348(i_20746, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726))); }) * 0.8); (t39382 + ((w_20750 * 0.1) * (num(({ const Value t39381[] = {sd_20738, add(Value(1773.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39381, uint32_t(3)); })) - 0.5))); });
Box* y_20754 = box(({ Value t39384 = f2348(i_20746, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726); add(t39384, Value(((6.0 + (46.0 * num(({ const Value t39383[] = {sd_20738, add(Value(1772.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39383, uint32_t(3)); })))) * Jpow(m3_20739, 0.6)))); }));
{ double k_20756 = i_20746;
for (; (k_20756 <= e_20752); (k_20756 = (k_20756 + 1.0))) {
(void)(y_20754->v = Value(({ Value t39389 = y_20754->v; Jmax(num(t39389), ({ Value t39388 = add(f2348(k_20756, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726), Value((up6_20751 * 0.45))); (num(t39388) - ({ double t39387 = (tilt2_20753 * ({ double t39386 = k_20756; (t39386 - i_20746); })); (t39387 / Jmax(1.0, (e_20752 - i_20746))); })); })); })));
} }
Value l_20755 = ({ const Value t39390 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_20751) * 0.7))}), listed({Value(0.3), Value((-up6_20751))}), listed({Value(0.46), Value(((-up6_20751) * 0.82))}), listed({Value(0.72), Value(((-up6_20751) * 0.95))}), listed({Value(0.9), Value(((-up6_20751) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t39391[] = {Value(function(w2349, "", 1, {x_20749, Value(w_20750), Value(reinterpret_cast<uint64_t>(y_20754), 0), Value(tilt2_20753)}, 2))}; invoke(t39390, NM(41), SITE(25268), t39391, uint32_t(1)); }); });
(void)({ const Value t39392 = lit6_20740; ({ const Value t39393[] = {l_20755}; invoke(t39392, NM(5), SITE(25269), t39393, uint32_t(1)); }); });
(void)({ const Value t39394 = dark4_20741; ({ const Value t39395[] = {listed({element(l_20755, 0.0), element(l_20755, 1.0), listed({add(x_20749, Value((0.3 * w_20750))), Value((num(add(y_20754->v, Value((0.3 * tilt2_20753)))) - (up6_20751 * 0.5)))}), listed({add(x_20749, Value((0.46 * w_20750))), Value((num(add(y_20754->v, Value((0.46 * tilt2_20753)))) - (up6_20751 * 0.34)))}), listed({add(x_20749, Value((0.72 * w_20750))), Value((num(add(y_20754->v, Value((0.72 * tilt2_20753)))) - (up6_20751 * 0.5)))}), element(l_20755, 5.0), element(l_20755, 6.0)})}; invoke(t39394, NM(5), SITE(25270), t39395, uint32_t(1)); }); });
}
} }

(void)({ Value t39398 = ({ const Value t39396[] = {q2_20742}; call(css11_20735, undefined, t39396, uint32_t(1)); }); f2350(lit6_20740, t39398, ({ const Value t39397[] = {get(K_20725, NM(204), SITE(25271)), Value(0.28)}; call(css11_20735, undefined, t39397, uint32_t(2)); }), c2_20734); });
(void)f2350(dark4_20741, ({ const Value t39399[] = {({ const Value t39400[] = {q2_20742, get(L2_20737, NM(63), SITE(25272)), Value(0.45)}; call(mixc14_20736, undefined, t39400, uint32_t(3)); }), Value(0.8)}; call(css11_20735, undefined, t39399, uint32_t(2)); }), undefined, c2_20734);
return undefined;
}
// function 61173
Value w2436(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21360 = c.fn->held_()[0];  Value q2_21363 = c[0]; 
return ({ const Value t40609[] = {K_21360, q2_21363}; call(G.typeOf_1824, undefined, t40609, uint32_t(2)); });
}
// tiles3 61305
Value f2448(double a2_21429, double b_21430, double W8_21431, double h4_21432, double e_21433, Value P14_21416, Value t_21422) { 
(void)({ const Value t40836 = P14_21416; ({ const Value t40837[] = {listed({listed({Value((a2_21429 - 0.5)), Value(b_21430)}), listed({Value((a2_21429 + e_21433)), Value((b_21430 + h4_21432))}), listed({Value(((a2_21429 + W8_21431) - e_21433)), Value((b_21430 + h4_21432))}), listed({Value(((a2_21429 + W8_21431) + 0.5)), Value(b_21430)})}), ({ const Value t40838 = P14_21416; ({ const Value t40839[] = {t_21422}; invoke(t40838, NM(217), SITE(26092), t40839, uint32_t(1)); }); })}; invoke(t40836, NM(211), SITE(26093), t40837, uint32_t(2)); }); });
if ((less(get(P14_21416, NM(200), SITE(26094)), Value(5.0), 1) && !truthy(get(P14_21416, NM(209), SITE(26095))))) {
(void)({ const Value t40840 = P14_21416; ({ const Value t40841[] = {({ const Value t40842 = global(NM(136), SITE(26096)); ({ const Value t40843[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w2449, "", 2, {Value(a2_21429), Value(e_21433), Value(b_21430), Value(h4_21432), Value(W8_21431)}, 2))}; invoke(t40842, NM(80), SITE(26097), t40843, uint32_t(2)); }); }), ({ const Value t40844 = t_21422; ({ const Value t40845[] = {Value(function(w2450, "", 1, {}, 2))}; invoke(t40844, NM(41), SITE(26098), t40845, uint32_t(1)); }); }), Value(0.7)}; invoke(t40840, NM(213), SITE(26099), t40841, uint32_t(3)); }); });
}
return undefined;
}
// function 65781
Value w2485(const Call& c) { (void)c;     Value __21698 = c[0]; Value e_21699 = c[1]; 
return listed({listed({Value((num(e_21699) * 1.06)), Value(3.2)}), listed({Value((num(e_21699) * 1.06)), Value(4.1)})});
}
// q2 66641
Value f2514(double n3_21872, Value s2_21858) { Globals& G = *now_; 
return ({ const Value t41852[] = {s2_21858, Value(n3_21872)}; call(G.hash_29, undefined, t41852, uint32_t(2)); });
}
// at14 71766
Value f2688(double e_23227, double id_23190, Value time_23189) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t44663[] = {Value(id_23190), Value(e_23227)}; call(G.hash_29, undefined, t44663, uint32_t(2)); })) - 0.5)))), Value(({ double t44665 = (num(add(Value(2.35), ({ const Value t44664[] = {Value(id_23190), Value(e_23227), Value(2.0)}; call(G.hash_29, undefined, t44664, uint32_t(3)); }))) - 0.3); (t44665 + (0.03 * std::sin(((num(time_23189) * 4.0) + e_23227)))); }))});
}
// function 72194
Value w2705(const Call& c) { (void)c;     Value q2_23425 = c[0]; 
return ({ const Value t45064 = get(q2_23425, NM(1544), SITE(28701)); truthy(t45064) ? t45064 : Value(0.0); });
}
// function 72416
Value w2724(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23591 = num(c.fn->held_()[0]); const double b_23592 = num(c.fn->held_()[1]); const double h4_23593 = num(c.fn->held_()[2]);  Value __23597 = c[0]; Value e_23598 = c[1]; 
return listed({listed({({ const Value t45519[] = {Value(a2_23591), Value(b_23592), Value((num(add(e_23598, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t45519, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t45520[] = {Value(a2_23591), Value(b_23592), Value((num(add(e_23598, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t45520, uint32_t(3)); }), Value((h4_23593 + 0.1))})});
}
// function 72564
Value w2734(const Call& c) { (void)c;   const double a2_23712 = num(c.fn->held_()[0]); const double w_23711 = num(c.fn->held_()[1]); const double top2_23710 = num(c.fn->held_()[2]);  Value __23715 = c[0]; Value e_23716 = c[1]; 
return listed({listed({Value((a2_23712 + ((w_23711 * num(add(e_23716, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_23712 + ((w_23711 * num(add(e_23716, Value(1.0)))) / 6.0))), Value(top2_23710)})});
}
// rr2 72603
Value f2736(Value n3_23736, Value K_23655, double i_23659, Box* e_23733) { Globals& G = *now_; 
return ({ const Value t45828[] = {get(get(K_23655, NM(101), SITE(29074)), NM(86), SITE(29075)), add(Value(2100.0), n3_23736), add(Value((i_23659 * 5.0)), e_23733->v)}; call(G.hash_29, undefined, t45828, uint32_t(3)); });
}
Value w2736(const Call& c) { (void)c; const Value K_23655 = c.fn->held_()[0]; const double i_23659 = num(c.fn->held_()[1]); Box* e_23733 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2736(c[0], K_23655, i_23659, e_23733)); }
// function 74236
Value w2786(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24173 = c.fn->held_()[0]; const Value y_24174 = c.fn->held_()[1]; const double m3_24164 = num(c.fn->held_()[2]); const Value ink_24168 = c.fn->held_()[3];  Value K2_24179 = c[0]; 
return ({ const Value t46686[] = {K2_24179, x_24173, y_24174, Value(m3_24164), ink_24168}; call(G.pen5_2078, undefined, t46686, uint32_t(5)); });
}
// X 74245
Value w2788(const Call& c) { (void)c;   const Value P14_24181 = c.fn->held_()[0]; const Value w_24187 = c.fn->held_()[1];  Value a2_24191 = c[0]; 
return ({ const Value t46740 = P14_24181; ({ const Value t46741[] = {add(a2_24191, Value((num(w_24187) / 2.0)))}; invoke(t46740, NM(90), SITE(29560), t46741, uint32_t(1)); }); });
}
// ok2 78260
bool f2812(double X_24433, Value K_24409) { Globals& G = *now_; 
return less(({ const Value t47213[] = {K_24409, Value(X_24433), TX(2030)}; call(G.share3_2340, undefined, t47213, uint32_t(3)); }), Value(0.6), 1);
}
// state4 80551
Value f2867(double X_24958, Value sd_24947, Value n3_24929, Value F6_24946) { Globals& G = *now_; 
return ({ const Value t48277[] = {sd_24947, add(Value(1760.0), n3_24929), Value(std::floor((X_24958 / num(F6_24946))))}; call(G.hash_29, undefined, t48277, uint32_t(3)); });
}
// function 80795
Value w2883(const Call& c) { (void)c;   const double a2_25131 = num(c.fn->held_()[0]); const double b_25132 = num(c.fn->held_()[1]);  Value __25133 = c[0]; Value e_25134 = c[1]; 
return listed({listed({Value((a2_25131 + ((num(e_25134) * (b_25132 - a2_25131)) / 14.0))), Value(3.3)}), listed({Value((a2_25131 + ((num(e_25134) * (b_25132 - a2_25131)) / 14.0))), Value(4.2)})});
}
// function 85556
Value w2961(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25733 = c.fn->held_()[0];  Value B12_25735 = c[0]; 
return ({ const Value t50137 = G.TOWER2_2536; const Value t50138 = element(t50137, get(D9_25733, NM(9), SITE(31593))); ({ const Value t50139[] = {B12_25735, get(D9_25733, NM(30), SITE(31594)), get(D9_25733, NM(167), SITE(31595)), get(D9_25733, NM(1578), SITE(31596))}; call(t50138, t50137, t50139, uint32_t(4)); }); });
}
// tube5 85677
Value f2971(Value K_25828, Value Q_25829, double z_25830, double H6_25831, Value o_25832) { Globals& G = *now_; if (missing(o_25832)) o_25832 = Value(object()); 
if (truthy(get(K_25828, NM(1574), SITE(31727)))) {
{
(void)({ const Value t50352 = K_25828; ({ const Value t50353[] = {TX(2098), made(SHAPE(464), {Value(z_25830), Value(H6_25831), ({ const Value t50354 = get(o_25832, NM(194), SITE(31728)); truthy(t50354) ? t50354 : Value(2.0); })})}; invoke(t50352, NM(1574), SITE(31729), t50353, uint32_t(2)); }); });
return undefined;
}
}
const Value t50355 = K_25828; needObject(t50355); Value c2_25833 = get(t50355, NM(110), SITE(31730)); Value f3_25834 = get(t50355, NM(166), SITE(31731)); Value dz_25835 = get(t50355, NM(257), SITE(31732)); Value time_25836 = get(t50355, NM(105), SITE(31733)); const Value t50357 = listOf(({ const Value t50356[] = {K_25828, Value(z_25830), Value(30.0)}; call(G.span3_2576, undefined, t50356, uint32_t(3)); })); Value x02_25837 = element(t50357, 0.0); Value x12_25838 = element(t50357, 1.0); double a2_25839 = Jmax(num(x02_25837), num(({ const Value t50358 = Q_25829; ({ const Value t50359[] = {Value(z_25830)}; invoke(t50358, NM(75), SITE(31734), t50359, uint32_t(1)); }); }))); double b_25840 = Jmin(num(x12_25838), num(({ const Value t50360 = Q_25829; ({ const Value t50361[] = {Value(z_25830)}; invoke(t50360, NM(76), SITE(31735), t50361, uint32_t(1)); }); })));
if ((b_25840 <= a2_25839)) {
return undefined;
}
double m3_25841 = (num(f3_25834) / num(add(Value(z_25830), dz_25835))); double G15_25842 = 46.0; Value st4_25845 = ({ const Value t50362 = K_25828; ({ const Value t50363[] = {({ const Value t50364 = get(K_25828, NM(154), SITE(31736)); ({ const Value t50365[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t50364, NM(237), SITE(31737), t50365, uint32_t(1)); }); }), get(get(K_25828, NM(154), SITE(31738)), NM(63), SITE(31739)), Value(0.15)}; invoke(t50362, NM(199), SITE(31740), t50363, uint32_t(3)); }); });
(void)({ const Value t50366 = c2_25833; invoke(t50366, NM(141), SITE(31741), nullptr, uint32_t(0)); });
{ double X_25852 = (std::ceil((a2_25839 / G15_25842)) * G15_25842);
for (; (X_25852 < b_25840); (void)(X_25852 = (X_25852 + G15_25842))) {
{
Value x_25853 = ({ const Value t50368 = K_25828; ({ const Value t50369[] = {Value(X_25852), Value(z_25830)}; invoke(t50368, NM(268), SITE(31742), t50369, uint32_t(2)); }); }); Value Y_25854 = ({ const Value t50370 = K_25828; ({ const Value t50371[] = {({ const Value t50372 = Q_25829; ({ const Value t50373[] = {Value(X_25852)}; invoke(t50372, NM(342), SITE(31743), t50373, uint32_t(1)); }); }), Value(z_25830)}; invoke(t50370, NM(269), SITE(31744), t50371, uint32_t(2)); }); });
(void)({ const Value t50374 = c2_25833; ({ const Value t50375[] = {x_25853, f2972(X_25852, (-0.4), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50374, NM(148), SITE(31745), t50375, uint32_t(2)); }); });
(void)({ const Value t50376 = c2_25833; ({ const Value t50377[] = {x_25853, Y_25854}; invoke(t50376, NM(147), SITE(31746), t50377, uint32_t(2)); }); });
(void)({ const Value t50378 = c2_25833; ({ const Value t50379[] = {Value((num(x_25853) - (4.0 * m3_25841))), f2972(X_25852, (-0.4), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50378, NM(148), SITE(31747), t50379, uint32_t(2)); }); });
(void)({ const Value t50380 = c2_25833; ({ const Value t50381[] = {x_25853, f2972(X_25852, (-4.0), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50380, NM(147), SITE(31748), t50381, uint32_t(2)); }); });
(void)({ const Value t50382 = c2_25833; ({ const Value t50383[] = {add(x_25853, Value((4.0 * m3_25841))), f2972(X_25852, (-0.4), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50382, NM(147), SITE(31749), t50383, uint32_t(2)); }); });
}
} }
(void)({ const Value t50386 = ({ const Value t50384 = K_25828; ({ const Value t50385[] = {st4_25845}; invoke(t50384, NM(198), SITE(31750), t50385, uint32_t(1)); }); }); set(c2_25833, NM(140), t50386, SITE(31751)); t50386; });
(void)({ const double t50387 = Jmax(1.0, (0.9 * m3_25841)); set(c2_25833, NM(144), Value(t50387), SITE(31752)); t50387; });
(void)({ const Value t50388 = c2_25833; invoke(t50388, NM(145), SITE(31753), nullptr, uint32_t(0)); });
(void)f2973(1.7, (4.4 * m3_25841), ({ const Value t50389 = K_25828; ({ const Value t50390[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_25828, NM(154), SITE(31754)), NM(189), SITE(31755))))))}; invoke(t50389, NM(198), SITE(31756), t50390, uint32_t(2)); }); }), c2_25833, K_25828, a2_25839, z_25830, G15_25842, b_25840, Q_25829, H6_25831);
for (Walk t50391(({ const Value t50393[] = {Q_25829, Value(z_25830), time_25836, ({ const Value t50394 = get(o_25832, NM(194), SITE(31759)); truthy(t50394) ? t50394 : Value(2.0); })}; call(G.tubesAt_2580, undefined, t50393, uint32_t(4)); })); t50391.next();) { const Value t50392 = t50391.now(); needObject(t50392); Value X_25855 = get(t50392, NM(90), SITE(31757)); Value d_25856 = get(t50392, NM(766), SITE(31758));
{
{ double e_25857 = 0.0;
for (; (e_25857 < 5.0); (e_25857 = (e_25857 + 1.0))) {
{
double xa_25858 = ((num(X_25855) - ((num(d_25856) * e_25857) * 13.4)) - 6.4); double xb_25859 = (xa_25858 + 12.8);
if (((xb_25859 < a2_25839) || (xa_25858 > b_25840))) {
continue;
}
Value p_25860 = ({ const Value t50396 = K_25828; ({ const Value t50397[] = {Value(Jmax(a2_25839, xa_25858)), Value(z_25830)}; invoke(t50396, NM(268), SITE(31760), t50397, uint32_t(2)); }); }); Value q2_25861 = ({ const Value t50398 = K_25828; ({ const Value t50399[] = {Value(Jmin(b_25840, xb_25859)), Value(z_25830)}; invoke(t50398, NM(268), SITE(31761), t50399, uint32_t(2)); }); }); Value Y_25862 = f2972(xa_25858, 0.2, K_25828, Q_25829, H6_25831, z_25830);
(void)({ const Value t50406 = ({ const Value t50400 = K_25828; ({ const Value t50401[] = {({ const Value t50402 = K_25828; ({ const Value t50403[] = {({ const Value t50404 = get(K_25828, NM(154), SITE(31762)); ({ const Value t50405[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t50404, NM(237), SITE(31763), t50405, uint32_t(1)); }); }), G.WHITE18_2573, Value(0.2)}; invoke(t50402, NM(199), SITE(31764), t50403, uint32_t(3)); }); })}; invoke(t50400, NM(198), SITE(31765), t50401, uint32_t(1)); }); }); set(c2_25833, NM(49), t50406, SITE(31766)); t50406; });
(void)({ const Value t50407 = c2_25833; ({ const Value t50408[] = {p_25860, Value((num(Y_25862) - (3.0 * m3_25841))), Value((num(q2_25861) - num(p_25860))), Value((3.0 * m3_25841))}; invoke(t50407, NM(243), SITE(31767), t50408, uint32_t(4)); }); });
(void)({ const Value t50411 = ({ const Value t50409 = K_25828; ({ const Value t50410[] = {G.WARM17_2519, Value(0.95)}; invoke(t50409, NM(198), SITE(31768), t50410, uint32_t(2)); }); }); set(c2_25833, NM(49), t50411, SITE(31769)); t50411; });
(void)({ const Value t50412 = c2_25833; ({ const Value t50413[] = {add(p_25860, Value(1.0)), Value((num(Y_25862) - (2.3 * m3_25841))), Value(((num(q2_25861) - num(p_25860)) - 2.0)), Value((1.1 * m3_25841))}; invoke(t50412, NM(243), SITE(31770), t50413, uint32_t(4)); }); });
}
} }
}
}
(void)f2973(3.9, 0.9, ({ const Value t50414 = K_25828; ({ const Value t50415[] = {({ const Value t50416 = K_25828; ({ const Value t50417[] = {st4_25845, G.WHITE18_2573, Value(0.3)}; invoke(t50416, NM(199), SITE(31771), t50417, uint32_t(3)); }); }), Value(0.8)}; invoke(t50414, NM(198), SITE(31772), t50415, uint32_t(2)); }); }), c2_25833, K_25828, a2_25839, z_25830, G15_25842, b_25840, Q_25829, H6_25831);
(void)f2973((-0.3), Jmax(1.0, (0.8 * m3_25841)), ({ const Value t50418 = K_25828; ({ const Value t50419[] = {st4_25845}; invoke(t50418, NM(198), SITE(31773), t50419, uint32_t(1)); }); }), c2_25833, K_25828, a2_25839, z_25830, G15_25842, b_25840, Q_25829, H6_25831);
return undefined;
}
// t 85783
Value f2980(Value q2_25915, Value K_25905, Value n3_25913) { Globals& G = *now_; 
Value v_25916 = ({ const Value t50557[] = {q2_25915}; call(G.hx5_2575, undefined, t50557, uint32_t(1)); });
return ({ const Value t50558 = K_25905; ({ const Value t50559[] = {({ const Value t50560 = K_25905; ({ const Value t50561[] = {({ const Value t50562 = K_25905; ({ const Value t50563[] = {({ const Value t50564 = get(K_25905, NM(154), SITE(31881)); ({ const Value t50565[] = {v_25916}; invoke(t50564, NM(237), SITE(31882), t50565, uint32_t(1)); }); }), listed({Value(((num(element(v_25916, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_25916, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_25916, 2.0)) * 0.68) + 3.0))}), n3_25913}; invoke(t50562, NM(199), SITE(31883), t50563, uint32_t(3)); }); }), get(get(K_25905, NM(154), SITE(31884)), NM(63), SITE(31885)), Value(0.06)}; invoke(t50560, NM(199), SITE(31886), t50561, uint32_t(3)); }); })}; invoke(t50558, NM(198), SITE(31887), t50559, uint32_t(1)); }); });
}
Value w2980(const Call& c) { (void)c; const Value K_25905 = c.fn->held_()[0]; const Value n3_25913 = c.fn->held_()[1]; return Value(f2980(c[0], K_25905, n3_25913)); }
// function 86067
Value w3010(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const double sd_26087 = num(c.fn->held_()[3]); const Value seen2_26006 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value Q_25997 = c.fn->held_()[6];   
return f2997(TX(2111), Value(X_26084), Value(z_26086), Value(4.0), Value(1.0), Value(double(i32(sd_26087) & i32(7.0))), G.PLANTER_2601, seen2_26006, K_25996, Q_25997);
}
// function 86146
Value w3033(const Call& c) { (void)c;   const double end_26143 = num(c.fn->held_()[0]);  Value p_26146 = c[0]; 
return listed({Value((num(element(p_26146, 0.0)) * end_26143)), element(p_26146, 1.0)});
}
// function 86164
Value w3035(const Call& c) { (void)c;   const Value K_26150 = c.fn->held_()[0];  Value q2_26162 = c[0]; 
return ({ const Value t51136 = get(K_26150, NM(101), SITE(32221)); ({ const Value t51137[] = {q2_26162}; invoke(t51136, NM(344), SITE(32222), t51137, uint32_t(1)); }); });
}
// function 91894
Value w3370(const Call& c) { (void)c;   const Value a2_28683 = c.fn->held_()[0]; const double g_28693 = num(c.fn->held_()[1]); const double h4_28692 = num(c.fn->held_()[2]); const Value w_28684 = c.fn->held_()[3];  Value __28707 = c[0]; Value e_28708 = c[1]; 
return listed({listed({add(a2_28683, Value(0.1)), Value(((g_28693 + (num(e_28708) * h4_28692)) + 1.0))}), listed({Value((num(add(a2_28683, w_28684)) - 0.1)), Value(((g_28693 + (num(e_28708) * h4_28692)) + 1.0))})});
}
// hh 92128
double f3398(Value X_28874, double H6_28839, Value a0_28862, Value b0_28863) { Globals& G = *now_; 
return (H6_28839 * num(({ const Value t57415[] = {Value(({ double t57416 = (num(X_28874) - num(a0_28862)); Jmin(t57416, (num(b0_28863) - num(X_28874))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t57415, uint32_t(3)); })));
}
// wall4 92128
double f3401(Value X_28879, double H6_28839, Value a0_28862, Value b0_28863) { 
return ((f3398(X_28879, H6_28839, a0_28862, b0_28863) < 5.2) ? 0.0 : (f3398(X_28879, H6_28839, a0_28862, b0_28863) - 1.6));
}
Value w3401(const Call& c) { (void)c; const double H6_28839 = num(c.fn->held_()[0]); const Value a0_28862 = c.fn->held_()[1]; const Value b0_28863 = c.fn->held_()[2]; return Value(f3401(c[0], H6_28839, a0_28862, b0_28863)); }
// r 93508
Value f3516(double n3_29782, double s2_29774) { Globals& G = *now_; 
return ({ const Value t59958[] = {Value(s2_29774), Value(n3_29782), Value(83.0)}; call(G.hash_29, undefined, t59958, uint32_t(3)); });
}
// function 94578
Value w3533(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29884 = c.fn->held_()[0];  Value X_29891 = c[0]; 
return ({ const Value t60263[] = {K_29884, X_29891}; call(G.deckAt2_2937, undefined, t60263, uint32_t(2)); });
}
// e 98570
Value f3658(double k_30833, Value side7_30829) { 
return Value(function(w3659, "", 1, {side7_30829, Value(k_30833)}, 2));
}
// along3 99765
Value f3709(Value o_31162, double f3_31163, double w_31164, Value out8_31140, Value a2_31138, Value b_31139) { if (missing(f3_31163)) f3_31163 = 0.66; if (missing(w_31164)) w_31164 = 0.05; 
return ({ const Value t62154 = out8_31140; ({ const Value t62155[] = {made(SHAPE(577), {listed({listed({Value((std::floor((num(a2_31138) / 50.0)) * 50.0)), o_31162}), listed({Value((std::ceil((num(b_31139) / 50.0)) * 50.0)), o_31162})}), Value(w_31164), listed({Value(f3_31163), Value(f3_31163), Value(f3_31163)})})}; invoke(t62154, NM(5), SITE(38241), t62155, uint32_t(1)); }); });
}
// function 102250
Value w3810(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31796 = c.fn->held_()[0]; const Value ys_31813 = c.fn->held_()[1];  Value y_31827 = c[0]; Value i_31828 = c[1]; 
return listed({y_31827, ({ const Value t63733 = ({ const Value t63732[] = {get(r4_31796, NM(584), SITE(39490)), (equal(i_31828, Value(0.0)) ? add(get(r4_31796, NM(611), SITE(39491)), Value(0.02)) : (equal(i_31828, Value((num(lengthOf(ys_31813, SITE(39493))) - 1.0))) ? Value((num(get(r4_31796, NM(612), SITE(39492))) - 0.02)) : y_31827))}; call(G.span5_3213, undefined, t63732, uint32_t(2)); }); truthy(t63733) ? t63733 : listed({get(r4_31796, NM(304), SITE(39494)), get(r4_31796, NM(610), SITE(39495))}); })});
}
// function 102407
Value w3857(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_32049 = c[0]; Value y_32050 = c[1]; Value b2_32051 = c[2]; 
return listed({Value((num(b2_32051) - num(B12_31787->v))), Value((num(y_32050) * 1.3))});
}
// function 102711
Value w3896(const Call& c) { (void)c;     Value s2_32271 = c[0]; 
return Value(!truthy(get(s2_32271, NM(1271), SITE(39916))));
}
// tone3 103062
Value w3940(const Call& c) { (void)c;     Value q2_32553 = c[0]; 
return q2_32553;
}
// face4 103535
Value f3979(double X02_32745, Value X12_32746, double o0_32747, Value o1_32748, Value y02_32749, Value y12_32750, Value c2_32751, double k_32752, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { if (missing(k_32752)) k_32752 = 3.0; 
return ({ const Value t65141 = L2_32647; ({ const Value t65142[] = {f3975(Value(X02_32745), Value(o0_32747), y02_32749, out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32746, o1_32748, y02_32749, out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32746, o1_32748, y12_32750, out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value(X02_32745), Value(o0_32747), y12_32750, out8_32648, cache2_32653, sc_32646, S03_32650), c2_32751, Value(k_32752)}; invoke(t65141, NM(1605), SITE(40459), t65142, uint32_t(6)); }); });
}
// box10 103536
Value f3981(double X02_32760, Value X12_32761, double o0_32762, Value o1_32763, double y02_32764, double y12_32765, Value c2_32766, double k_32767, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { Globals& G = *now_; if (missing(k_32767)) k_32767 = 3.0; 
double s2_32768 = ({ const double t65146 = Jsign(({ double t65145 = (num(add(Value(o0_32762), o1_32763)) / 2.0); (t65145 - G.MID2_3298); })); truthy(t65146) ? t65146 : 1.0; }); double i_32769 = ((s2_32768 > 0.0) ? Jmin(o0_32762, num(o1_32763)) : Jmax(o0_32762, num(o1_32763)));
(void)f3979(X02_32760, Value(X02_32760), o0_32762, o1_32763, Value(y02_32764), Value(y12_32765), f3976(c2_32766, 0.86), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)f3979(X02_32760, X12_32761, i_32769, Value(i_32769), Value(y02_32764), Value(y12_32765), f3976(c2_32766, 0.76), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)f3980(Value(X02_32760), X12_32761, o0_32762, o1_32763, y12_32765, f3976(c2_32766, 1.05), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
if ((y02_32764 > 1.7)) {
(void)f3980(Value(X02_32760), X12_32761, o0_32762, o1_32763, y02_32764, f3976(c2_32766, 0.5), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
}
return undefined;
}
// helper 103820
Value f3995(Value A3_32923, Value st4_32924, Value lit6_32925) { Globals& G = *now_; 
Value q2_32926 = get(st4_32924, NM(71), SITE(40572)); Value H6_32927 = ({ Value t65296; t65296 = ({ const Value t65297 = q2_32926; if (t65297.none()) goto L65295; get(t65297, NM(1719), SITE(40573)); }); L65295: t65296; });
if (!truthy(H6_32927)) {
return undefined;
}
Value gl_32928 = get(A3_32923, NM(286), SITE(40574)); Value g_32929 = get(gl_32928, NM(201), SITE(40575)); Value T4_32930 = ({ const Value t65299 = A3_32923; Value t65298 = get(t65299, NM(1720), SITE(40576)); if (!truthy(t65298)) { t65298 = ({ const Value t65300 = gl_32928; ({ const Value t65301[] = {Value(G.CW_3317), Value(G.CH_3318)}; invoke(t65300, NM(1302), SITE(40578), t65301, uint32_t(2)); }); }); set(t65299, NM(1720), t65298, SITE(40577)); } t65298; }); Value c2_32931 = ({ const Value t65303 = A3_32923; Value t65302 = get(t65303, NM(1721), SITE(40579)); if (!truthy(t65302)) { t65302 = ({ const Value t65308 = ({ const Value t65304 = global(NM(2), SITE(40581)); ({ const Value t65305[] = {({ const Value t65306 = global(NM(31), SITE(40582)); ({ const Value t65307[] = {TX(310)}; invoke(t65306, NM(604), SITE(40583), t65307, uint32_t(1)); }); }), made(SHAPE(601), {Value(G.CW_3317), Value(G.CH_3318)})}; invoke(t65304, NM(406), SITE(40584), t65305, uint32_t(2)); }); }); ({ const Value t65309[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t65308, NM(605), SITE(40585), t65309, uint32_t(2)); }); }); set(t65303, NM(1721), t65302, SITE(40580)); } t65302; }); double m3_32932 = ({ double t65310 = G.CH_3318; (t65310 / G.TALL6_3319); });
if ((!truthy(get(A3_32923, NM(1722), SITE(40586))) || (Jmod(({ const Value t65311 = A3_32923; const double t65313 = num(get(t65311, NM(1722), SITE(40587))); const double t65314 = (t65313 + 1.0); set(t65311, NM(1722), Value(t65314), SITE(40588)); t65313; }), 2.0) == 0.0))) {
{
(void)({ const Value t65316 = A3_32923; Value t65315 = get(t65316, NM(1722), SITE(40589)); if (!truthy(t65315)) { t65315 = Value(1.0); set(t65316, NM(1722), t65315, SITE(40590)); } t65315; });
(void)({ const Value t65317 = c2_32931; ({ const Value t65318[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t65317, NM(1020), SITE(40591), t65318, uint32_t(6)); }); });
(void)({ const Value t65319 = c2_32931; ({ const Value t65320[] = {Value(0.0), Value(0.0), Value(G.CW_3317), Value(G.CH_3318)}; invoke(t65319, NM(1723), SITE(40592), t65320, uint32_t(4)); }); });
(void)({ const Value t65321 = c2_32931; ({ const Value t65322[] = {Value((G.CW_3317 / 2.0)), Value((G.CH_3318 - 6.0))}; invoke(t65321, NM(165), SITE(40593), t65322, uint32_t(2)); }); });
(void)f3939(c2_32931, m3_32932, H6_32927, undefined);
(void)({ const Value t65323 = gl_32928; ({ const Value t65324[] = {T4_32930, get(c2_32931, NM(1476), SITE(40594))}; invoke(t65323, NM(143), SITE(40595), t65324, uint32_t(2)); }); });
}
}
Value p_32933 = ({ const Value t65325 = get(A3_32923, NM(1415), SITE(40596)); ({ const Value t65326[] = {({ Value t65327 = get(get(get(A3_32923, NM(30), SITE(40597)), NM(71), SITE(40598)), NM(64), SITE(40599)); add(t65327, get(H6_32927, NM(64), SITE(40600))); }), get(H6_32927, NM(94), SITE(40601)), Value(0.0)}; invoke(t65325, NM(805), SITE(40602), t65326, uint32_t(3)); }); }); Value e_32934 = get(A3_32923, NM(783), SITE(40603)); Value X_32935 = get(A3_32923, NM(1449), SITE(40604)); double w_32936 = (({ double t65329 = ({ double t65328 = G.TALL6_3319; (t65328 * G.CW_3317); }); (t65329 / G.CH_3318); }) / 2.0); Value d_32938 = Value(array());
for (Walk t65330(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65330.next();) { const Value t65331 = listOf(t65330.now()); Value u_32944 = element(t65331, 0.0); Value v_32945 = element(t65331, 1.0);
(void)({ const Value t65332 = d_32938; ({ Arr* t65333 = array(1); spread(t65333, f3996(u_32944, v_32945, p_32933, e_32934, X_32935, w_32936, m3_32932)); const Value t65333r = invoke(t65332, NM(5), SITE(40605), t65333->a, uint32_t(t65333->n)); keep(t65333); t65333r; }); });
}
Value S37_32939 = ({ const Value t65335 = A3_32923; Value t65334 = get(t65335, NM(1724), SITE(40606)); if (!truthy(t65334)) { t65334 = ({ const Value t65336[] = {Value(54.0)}; construct(global(NM(490), SITE(40608)), t65336, uint32_t(1)); }); set(t65335, NM(1724), t65334, SITE(40607)); } t65334; }); Value k_32940 = listed({Value(({ Value t65337 = element(p_32933, 0.0); (num(t65337) - num(element(e_32934, 0.0))); })), Value((({ Value t65338 = element(p_32933, 1.0); (num(t65338) - num(element(e_32934, 1.0))); }) + 0.03)), Value(({ Value t65339 = element(p_32933, 2.0); (num(t65339) - num(element(e_32934, 2.0))); }))});
double j_32941 = 0.0;
for (Walk t65340(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65340.next();) { const Value t65341 = listOf(t65340.now()); Value u_32946 = element(t65341, 0.0); Value v_32947 = element(t65341, 1.0);
{
(void)({ double t65345 = ({ const double t65343 = j_32941; j_32941 = (t65343 + 1.0); t65343; }); ({ const Value t65344 = ({ Value t65342 = element(k_32940, 0.0); add(t65342, Value((num(u_32946) * 0.34))); }); put(S37_32939, Value(t65345), t65344); t65344; }); });
(void)({ double t65348 = ({ const double t65346 = j_32941; j_32941 = (t65346 + 1.0); t65346; }); ({ const Value t65347 = element(k_32940, 1.0); put(S37_32939, Value(t65348), t65347); t65347; }); });
(void)({ double t65352 = ({ const double t65350 = j_32941; j_32941 = (t65350 + 1.0); t65350; }); ({ const Value t65351 = ({ Value t65349 = element(k_32940, 2.0); add(t65349, Value((num(v_32947) * 0.34))); }); put(S37_32939, Value(t65352), t65351); t65351; }); });
(void)({ const Value t65354 = u_32946; put(S37_32939, Value(({ const double t65353 = j_32941; j_32941 = (t65353 + 1.0); t65353; })), t65354); t65354; });
(void)({ const Value t65356 = v_32947; put(S37_32939, Value(({ const double t65355 = j_32941; j_32941 = (t65355 + 1.0); t65355; })), t65356); t65356; });
(void)({ const double t65358 = 0.02; put(S37_32939, Value(({ const double t65357 = j_32941; j_32941 = (t65357 + 1.0); t65357; })), Value(t65358)); t65358; });
(void)({ const double t65360 = 0.02; put(S37_32939, Value(({ const double t65359 = j_32941; j_32941 = (t65359 + 1.0); t65359; })), Value(t65360)); t65360; });
(void)({ const double t65362 = 0.025; put(S37_32939, Value(({ const double t65361 = j_32941; j_32941 = (t65361 + 1.0); t65361; })), Value(t65362)); t65362; });
(void)({ const double t65364 = 0.5; put(S37_32939, Value(({ const double t65363 = j_32941; j_32941 = (t65363 + 1.0); t65363; })), Value(t65364)); t65364; });
}
}
(void)({ const Value t65365 = g_32929; ({ const Value t65366[] = {get(g_32929, NM(1711), SITE(40609))}; invoke(t65365, NM(1712), SITE(40610), t65366, uint32_t(1)); }); });
(void)({ const Value t65367 = g_32929; ({ const Value t65368[] = {Value(false)}; invoke(t65367, NM(1713), SITE(40611), t65368, uint32_t(1)); }); });
(void)({ const Value t65369 = gl_32928; ({ const Value t65370[] = {TX(2421)}; invoke(t65369, NM(573), SITE(40612), t65370, uint32_t(1)); }); });
(void)({ const Value t65371 = g_32929; ({ const Value t65372[] = {element(get(get(get(get(gl_32928, NM(584), SITE(40613)), NM(59), SITE(40614)), NM(832), SITE(40615)), NM(6), SITE(40616)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65371, NM(1714), SITE(40617), t65372, uint32_t(4)); }); });
(void)({ const Value t65373 = gl_32928; ({ const Value t65374[] = {TX(2421), S37_32939, Value(54.0)}; invoke(t65373, NM(768), SITE(40618), t65374, uint32_t(3)); }); });
(void)({ const Value t65375 = g_32929; ({ const Value t65376[] = {Value(true)}; invoke(t65375, NM(1713), SITE(40619), t65376, uint32_t(1)); }); });
(void)({ const Value t65377 = gl_32928; ({ const Value t65378[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t65379 = lit6_32925; ({ const Value t65380[] = {Value(function(w3997, "", 1, {A3_32923}, 2))}; invoke(t65379, NM(41), SITE(40620), t65380, uint32_t(1)); }); })})}; invoke(t65377, NM(573), SITE(40621), t65378, uint32_t(2)); }); });
(void)({ const Value t65381 = gl_32928; ({ const Value t65382[] = {T4_32930}; invoke(t65381, NM(899), SITE(40622), t65382, uint32_t(1)); }); });
(void)({ const Value t65383 = g_32929; ({ const Value t65384[] = {element(get(get(get(get(gl_32928, NM(584), SITE(40623)), NM(1690), SITE(40624)), NM(832), SITE(40625)), NM(6), SITE(40626)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65383, NM(1714), SITE(40627), t65384, uint32_t(4)); }); });
(void)({ const Value t65385 = gl_32928; ({ const Value t65386[] = {TX(2382), ({ const Value t65387[] = {d_32938}; construct(global(NM(490), SITE(40628)), t65387, uint32_t(1)); }), Value(30.0)}; invoke(t65385, NM(768), SITE(40629), t65386, uint32_t(3)); }); });
return undefined;
}
Value w3995(const Call& c) { (void)c;  return Value(f3995(c[0], c[1], c[2])); }
// line8 103896
Value f4002(Value p_32973, Value X_32961, Value k_32965, Value b_32962, Value e_32960) { 
double d_32974 = 0.006; Value w_32975 = listed({Value((num(element(X_32961, 0.0)) * d_32974)), Value(0.0), Value((num(element(X_32961, 2.0)) * d_32974))});
for (Walk t65439(listed({listed({element(k_32965, 0.0), Value((-1.0))}), listed({element(k_32965, 0.0), Value(1.0)}), listed({p_32973, Value(1.0)}), listed({element(k_32965, 0.0), Value((-1.0))}), listed({p_32973, Value(1.0)}), listed({p_32973, Value((-1.0))})})); t65439.next();) { const Value t65440 = listOf(t65439.now()); Value o_32979 = element(t65440, 0.0); Value g_32980 = element(t65440, 1.0);
(void)f4000(f4003(o_32979, g_32980, w_32975), 0.012, 0.012, b_32962, e_32960);
}
return undefined;
}
// function 103924
Value w4008(const Call& c) { (void)c;   Box* wood4_32994 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_32995 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_32999 = c[0]; 
const Value t65474 = K_32999; needObject(t65474); Value L2_33000 = get(t65474, NM(154), SITE(40700));
(void)(wood4_32994->v = f4009(listed({Value(72.0), Value(70.0), Value(68.0)}), K_32999, L2_33000));
(void)(steel_32995->v = f4009(listed({Value(112.0), Value(120.0), Value(126.0)}), K_32999, L2_33000));
return Value(1.0);
}
// arches2 104037
Value f4021(Value sc_33076, Value L2_33077, Value at14_33078, Value out8_33079, Value q2_33080, Value V3_33081) { Globals& G = *now_; 
Value w_33082 = get(sc_33076, NM(30), SITE(40784)); double G15_33083 = 9.0; Value H6_33084 = get(G.METRO_238, NM(407), SITE(40785)); Value S03_33085 = get(out8_33079, NM(64), SITE(40786)); Value S110_33086 = add(S03_33085, get(out8_33079, NM(11), SITE(40787))); Value list4_33087 = get(out8_33079, NM(73), SITE(40788)); double i0_33088 = std::ceil(((num(get(q2_33080, NM(75), SITE(40789))) / G15_33083) - 0.5)); double i1_33089 = (std::floor(((num(get(q2_33080, NM(76), SITE(40790))) / G15_33083) - 0.5)) + 1.0); Value F6_33091 = Value(function(w4023, "F6", 1, {}, 2)); Value B12_33092 = Value(function(w4024, "B12", 1, {F6_33091}, 2));

double x02_33094 = Jmax(num(S03_33085), (i0_33088 * G15_33083)); double x12_33095 = Jmin(num(S110_33086), (i1_33089 * G15_33083));
if (((x12_33095 - x02_33094) < 0.5)) {
return undefined;
}
Value P14_33096 = ({ const Value t65564[] = {sc_33076, out8_33079, Value(x02_33094), Value(x12_33095)}; call(G.cuts_3342, undefined, t65564, uint32_t(4)); });
{ double e_33114 = 0.0;
for (; ({ double t65566 = (e_33114 + 1.0); less(Value(t65566), lengthOf(P14_33096, SITE(40791)), 0); }); (e_33114 = (e_33114 + 1.0))) {
{
Value a2_33115 = element(P14_33096, e_33114); Value b_33116 = element(P14_33096, (e_33114 + 1.0));
(void)({ Value t65567 = G.LEDGE_3334; f4025(a2_33115, b_33116, t65567, F6_33091, Value((num(H6_33084) - 0.5)), 0.3, H6_33084, 0.3, L2_33077, at14_33078); });
(void)({ Value t65569 = ({ const Value t65568[] = {G.LEDGE_3334, Value(0.55)}; call(G.sh_3339, undefined, t65568, uint32_t(2)); }); double t65570 = (num(H6_33084) - 0.5); f4025(a2_33115, b_33116, t65569, F6_33091, Value(t65570), (-0.1), Value((num(H6_33084) - 0.5)), 0.3, L2_33077, at14_33078); });
(void)({ Value t65571 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t65572 = add(H6_33084, Value(0.02)); Value t65573 = add(H6_33084, Value(0.02)); f4025(a2_33115, b_33116, t65571, F6_33091, t65572, 0.3, t65573, (-G.WIDE10_3330), L2_33077, at14_33078); });
(void)({ Value t65575 = ({ const Value t65574[] = {G.LEDGE_3334, Value(0.7)}; call(G.sh_3339, undefined, t65574, uint32_t(2)); }); f4025(a2_33115, b_33116, t65575, B12_33092, H6_33084, 0.0, add(H6_33084, Value(1.1)), 0.0, L2_33077, at14_33078); });
(void)({ Value t65577 = ({ const Value t65576[] = {G.BRICK2_3333, Value(0.7)}; call(G.sh_3339, undefined, t65576, uint32_t(2)); }); f4025(a2_33115, b_33116, t65577, B12_33092, Value((num(H6_33084) - 1.4)), 0.0, H6_33084, 0.0, L2_33077, at14_33078); });
}
} }
{ double i_33117 = (std::floor((x02_33094 / G15_33083)) - 1.0);
for (; ((i_33117 * G15_33083) < x12_33095); (i_33117 = (i_33117 + 1.0))) {
{
double s2_33118 = f4022(i_33117, i0_33088, i1_33089, list4_33087, G15_33083); double was_33119 = f4022((i_33117 - 1.0), i0_33088, i1_33089, list4_33087, G15_33083); double X_33120 = (i_33117 * G15_33083);
if ((((less(Value(X_33120), S03_33085, 3) && less(Value(X_33120), S110_33086, 0)) && !(s2_33118 == was_33119)) && ((s2_33118 == 2.0) || (was_33119 == 2.0)))) {
{
Value p_33125 = ({ const Value t65579 = sc_33076; ({ const Value t65580[] = {Value(X_33120), out8_33079}; invoke(t65579, NM(156), SITE(40792), t65580, uint32_t(2)); }); });
(void)({ const Value t65581 = L2_33077; ({ const Value t65582[] = {({ const Value t65583[] = {p_33125, Value(f4023(p_33125)), get(p_33125, NM(186), SITE(40793))}; call(at14_33078, undefined, t65583, uint32_t(3)); }), ({ const Value t65584[] = {p_33125, Value(f4024(p_33125, F6_33091)), get(p_33125, NM(186), SITE(40794))}; call(at14_33078, undefined, t65584, uint32_t(3)); }), ({ const Value t65585[] = {p_33125, Value(f4024(p_33125, F6_33091)), add(get(p_33125, NM(186), SITE(40795)), H6_33084)}; call(at14_33078, undefined, t65585, uint32_t(3)); }), ({ const Value t65586[] = {p_33125, Value(f4023(p_33125)), add(get(p_33125, NM(186), SITE(40796)), H6_33084)}; call(at14_33078, undefined, t65586, uint32_t(3)); }), ({ const Value t65587[] = {G.BRICK2_3333, Value(0.78)}; call(G.sh_3339, undefined, t65587, uint32_t(2)); }), Value(3.0)}; invoke(t65581, NM(1605), SITE(40797), t65582, uint32_t(6)); }); });
}
}
if ((((less(Value(X_33120), S03_33085, 3) && less(Value(X_33120), S110_33086, 0)) && (!truthy(s2_33118) || !truthy(was_33119))) && !(s2_33118 == was_33119))) {
{
Value p_33126 = ({ const Value t65588 = sc_33076; ({ const Value t65589[] = {Value(X_33120), out8_33079}; invoke(t65588, NM(156), SITE(40798), t65589, uint32_t(2)); }); });
(void)({ const Value t65590 = L2_33077; ({ const Value t65591[] = {({ const Value t65592[] = {p_33126, Value((f4023(p_33126) + 0.3)), Value((num(add(get(p_33126, NM(186), SITE(40799)), H6_33084)) - 1.4))}; call(at14_33078, undefined, t65592, uint32_t(3)); }), ({ const Value t65593[] = {p_33126, Value(f4024(p_33126, F6_33091)), Value((num(add(get(p_33126, NM(186), SITE(40800)), H6_33084)) - 1.4))}; call(at14_33078, undefined, t65593, uint32_t(3)); }), ({ const Value t65594[] = {p_33126, Value(f4024(p_33126, F6_33091)), add(add(get(p_33126, NM(186), SITE(40801)), H6_33084), Value(1.1))}; call(at14_33078, undefined, t65594, uint32_t(3)); }), ({ const Value t65595[] = {p_33126, Value((f4023(p_33126) + 0.3)), add(add(get(p_33126, NM(186), SITE(40802)), H6_33084), Value(1.1))}; call(at14_33078, undefined, t65595, uint32_t(3)); }), ({ const Value t65596[] = {G.LEDGE_3334, Value(0.8)}; call(G.sh_3339, undefined, t65596, uint32_t(2)); }), Value(3.0)}; invoke(t65590, NM(1605), SITE(40803), t65591, uint32_t(6)); }); });
}
}
double u0_33121 = Jmax(x02_33094, X_33120); double u1_33122 = Jmin(x12_33095, (X_33120 + G15_33083));
if (((u1_33122 - u0_33121) < 0.05)) {
continue;
}
Value a2_33123 = ({ const Value t65597 = sc_33076; ({ const Value t65598[] = {Value(u0_33121), out8_33079}; invoke(t65597, NM(156), SITE(40804), t65598, uint32_t(2)); }); }); Value b_33124 = ({ const Value t65599 = sc_33076; ({ const Value t65600[] = {Value(u1_33122), out8_33079}; invoke(t65599, NM(156), SITE(40805), t65600, uint32_t(2)); }); });
if ((s2_33118 == 1.0)) {
{
(void)({ Value t65602 = ({ const Value t65601[] = {G.GIRDER_3335, Value(0.5)}; call(G.sh_3339, undefined, t65601, uint32_t(2)); }); double t65603 = (num(H6_33084) - 1.4); double t65604 = (num(H6_33084) - 1.4); f4025(a2_33123, b_33124, t65602, F6_33091, Value(t65603), 0.0, Value(t65604), (-G.WIDE10_3330), L2_33077, at14_33078); });
}
} else {
if ((s2_33118 == 2.0)) {
(void)({ Value t65606 = ({ const Value t65605[] = {G.BRICK2_3333, Value(0.7)}; call(G.sh_3339, undefined, t65605, uint32_t(2)); }); f4025(a2_33123, b_33124, t65606, B12_33092, Value(0.0), 0.0, Value((num(H6_33084) - 1.4)), 0.0, L2_33077, at14_33078); });
}
}
}
} }
double T4_33097 = 36.0;
{ double X_33128 = (std::ceil(((num(S03_33085) - 0.000001) / T4_33097)) * T4_33097);
for (; less(Value(X_33128), S110_33086, 0); (void)(X_33128 = (X_33128 + T4_33097))) {
{
if (!f4026(X_33128, i0_33088, G15_33083, i1_33089)) {
continue;
}
Value p_33129 = ({ const Value t65608 = sc_33076; ({ const Value t65609[] = {Value(X_33128), out8_33079}; invoke(t65608, NM(156), SITE(40806), t65609, uint32_t(2)); }); }); Value y_33130 = H6_33084;
(void)({ const Value t65610 = sc_33076; ({ const Value t65611[] = {L2_33077, p_33129, at14_33078, Value((f4023(p_33129) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3338, y_33130}; invoke(t65610, NM(861), SITE(40807), t65611, uint32_t(9)); }); });
(void)({ const Value t65612 = sc_33076; ({ const Value t65613[] = {L2_33077, p_33129, at14_33078, Value((f4024(p_33129, F6_33091) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3338, y_33130}; invoke(t65612, NM(861), SITE(40808), t65613, uint32_t(9)); }); });
(void)({ const Value t65614 = sc_33076; ({ const Value t65615[] = {L2_33077, p_33129, at14_33078, Value(({ double t65616 = f4023(p_33129); (t65616 - (G.WIDE10_3330 / 2.0)); })), Value((G.WIDE10_3330 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3338, add(y_33130, Value(6.7))}; invoke(t65614, NM(861), SITE(40809), t65615, uint32_t(9)); }); });
if (f4026((X_33128 + T4_33097), i0_33088, G15_33083, i1_33089)) {
{
Value n3_33131 = ({ const Value t65617 = sc_33076; ({ const Value t65618[] = {Value((X_33128 + T4_33097)), out8_33079}; invoke(t65617, NM(156), SITE(40810), t65618, uint32_t(2)); }); });
for (Walk t65619(G.TRACK3_3331); t65619.next();) { Value k_33132 = t65619.now();
for (Walk t65620(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t65620.next();) { const Value t65621 = listOf(t65620.now()); Value h5_33133 = element(t65621, 0.0); Value sag_33134 = element(t65621, 1.0);
(void)({ Value t65624 = ({ const Value t65622[] = {sc_33076, out8_33079, Value(X_33128), Value((f4023(p_33129) - num(k_33132))), add(add(get(p_33129, NM(186), SITE(40811)), y_33130), h5_33133)}; call(G.place4_3328, undefined, t65622, uint32_t(5)); }); f4014(V3_33081, t65624, ({ const Value t65623[] = {sc_33076, out8_33079, Value((X_33128 + T4_33097)), Value((f4023(n3_33131) - num(k_33132))), add(add(get(n3_33131, NM(186), SITE(40812)), y_33130), h5_33133)}; call(G.place4_3328, undefined, t65623, uint32_t(5)); }), sag_33134, 4.0); });
}
}
}
}
}
} }
{ double X_33135 = (std::ceil((num(S03_33085) / 50.0)) * 50.0);
for (; less(Value(X_33135), S110_33086, 0); (void)(X_33135 = (X_33135 + 50.0))) {
if ((({ double t65626 = (X_33135 + 50.0); less(Value(t65626), get(q2_33080, NM(75), SITE(40813)), 1); }) && ({ double t65627 = X_33135; less(Value(t65627), get(q2_33080, NM(76), SITE(40814)), 0); }))) {
(void)({ const Value t65628 = get(out8_33079, NM(419), SITE(40815)); ({ const Value t65629[] = {made(SHAPE(604), {TX(1950), Value(X_33135), Value(X_33135), Value((-1.0)), Value(1.0), made(SHAPE(354), {Value(47.0), Value(function(w4027, "draw", 1, {}, 2))})})}; invoke(t65628, NM(5), SITE(40816), t65629, uint32_t(1)); }); });
}
} }
Value h4_33099 = Value(array()); Value lat2_33100 = Value(array());
{ Value X_33137 = S03_33085;
for (; ({ Value t65632 = X_33137; less(t65632, add(S110_33086, Value(0.1)), 2); }); (void)(X_33137 = ({ Value t65630 = X_33137; add(t65630, Value(G.PACE3_3332)); }))) {
{
Value p_33138 = ({ const Value t65633 = sc_33076; ({ const Value t65634[] = {X_33137, out8_33079}; invoke(t65633, NM(156), SITE(40817), t65634, uint32_t(2)); }); });
(void)({ const Value t65635 = h4_33099; ({ const Value t65636[] = {add(add(get(p_33138, NM(186), SITE(40818)), H6_33084), Value(0.3))}; invoke(t65635, NM(5), SITE(40819), t65636, uint32_t(1)); }); });
(void)({ const Value t65637 = lat2_33100; ({ const Value t65638[] = {Value(f4023(p_33138))}; invoke(t65637, NM(5), SITE(40820), t65638, uint32_t(1)); }); });
}
} }
(void)({ const Value t65639 = get(out8_33079, NM(419), SITE(40821)); ({ const Value t65640[] = {made(SHAPE(605), {TX(2191), S03_33085, Value(true), Value(true), made(SHAPE(606), {Value(true), Value(true), add(TX(1383), get(q2_33080, NM(75), SITE(40822))), get(q2_33080, NM(75), SITE(40823)), get(q2_33080, NM(76), SITE(40824)), Value((i0_33088 * G15_33083)), Value((i1_33089 * G15_33083)), G.TRACK3_3331, h4_33099, lat2_33100})})}; invoke(t65639, NM(5), SITE(40825), t65640, uint32_t(1)); }); });
return undefined;
}
// function 106373
Value w4094(const Call& c) { Globals& G = *now_; (void)c;   const Value r_33490 = c.fn->held_()[0]; const double k_33493 = num(c.fn->held_()[1]);  Value e_33495 = c[0]; Value j_33496 = c[1]; 
return ({ const Value t66070[] = {e_33495, element(get(r_33490, NM(584), SITE(41090)), j_33496), Value(k_33493)}; call(G.mix_26, undefined, t66070, uint32_t(3)); });
}
// bare6 106385
double f4102(Value i_33539, Value p_33540, Value least_33541, Value D9_33518) { if (missing(least_33541)) least_33541 = Value(0.16); 
if (less(element(D9_33518, add(i_33539, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_33542 = element(D9_33518, i_33539); Value v_33543 = element(D9_33518, add(i_33539, Value(1.0))); Value w_33544 = element(D9_33518, add(i_33539, Value(2.0))); double k_33545 = ({ double t66283 = ({ double t66282 = ({ double t66281 = (num(u_33542) * num(element(p_33540, 0.0))); (t66281 + (num(v_33543) * num(element(p_33540, 1.0)))); }); (t66282 + (num(w_33544) * num(element(p_33540, 2.0)))); }); (t66283 / num(element(p_33540, 3.0))); });
if (less(Value(k_33545), least_33541, 2)) {
return 0.0;
}
double a2_33546 = (num(u_33542) - (k_33545 * num(element(p_33540, 0.0)))); double b_33547 = (num(v_33543) - (k_33545 * num(element(p_33540, 1.0)))); double g_33548 = (num(w_33544) - (k_33545 * num(element(p_33540, 2.0)))); double r_33549 = (((a2_33546 * a2_33546) + (b_33547 * b_33547)) + (g_33548 * g_33548)); double far6_33550 = (less(least_33541, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_33540, 4.0)) * 0.2))); double near13_33551 = (far6_33550 * 0.52);
return ((r_33549 >= (far6_33550 * far6_33550)) ? 0.0 : ((less(Value(k_33545), add(least_33541, Value(0.16)), 3) ? 1.0 : ((k_33545 - num(least_33541)) / 0.16)) * ((r_33549 <= (near13_33551 * near13_33551)) ? 1.0 : ((far6_33550 - std::sqrt(r_33549)) / (far6_33550 - near13_33551)))));
}
// function 107481
Value w4314(const Call& c) { (void)c;     Value p_34694 = c[0]; 
return element(p_34694, 0.0);
}
// longnose 110376
Value f4351(Value P14_34855, Value col_34856, Value o_34857) { Globals& G = *now_; if (missing(o_34857)) o_34857 = Value(object()); 
Value top2_34858 = ({ const Value t68481 = get(o_34857, NM(38), SITE(42274)); !t68481.none() ? t68481 : Value(300.0); });
(void)({ const Value t68482 = P14_34855; ({ const Value t68483[] = {({ const Value t68484[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3413, undefined, t68484, uint32_t(5)); }), TX(1413)}; invoke(t68482, NM(76), SITE(42275), t68483, uint32_t(2)); }); });
(void)({ const Value t68485 = P14_34855; ({ const Value t68486[] = {({ const Value t68487[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3413, undefined, t68487, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.25)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t68485, NM(1754), SITE(42276), t68486, uint32_t(4)); }); });
(void)({ const Value t68488 = P14_34855; ({ const Value t68489[] = {({ const Value t68490[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3413, undefined, t68490, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t68488, NM(1753), SITE(42277), t68489, uint32_t(4)); }); });
for (Walk t68491(listed({Value(168.0), Value(208.0)})); t68491.next();) { Value y_34866 = t68491.now();
(void)({ const Value t68492 = P14_34855; ({ const Value t68493[] = {glue({TX(2460), y_34866, TX(2461), y_34866}), Value(1.6), TX(1414), Value(0.5)}; invoke(t68492, NM(1753), SITE(42278), t68493, uint32_t(4)); }); });
}
Value c2_34859 = ({ const Value t68494[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_34858) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_34858, Value(8.0)}), listed({Value((-70.0)), top2_34858, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_34858) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3412, undefined, t68494, uint32_t(8)); });
(void)({ const Value t68495 = P14_34855; ({ const Value t68496[] = {c2_34859, col_34856}; invoke(t68495, NM(166), SITE(42279), t68496, uint32_t(2)); }); });
(void)({ const Value t68497 = P14_34855; ({ const Value t68498[] = {c2_34859, Value(120.0), top2_34858, listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.4), G.SH_3421, Value(0.0)}), listed({Value(0.85), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68497, NM(201), SITE(42280), t68498, uint32_t(4)); }); });
(void)({ const Value t68499 = P14_34855; ({ const Value t68500[] = {c2_34859, Value(0.6), TX(2429), Value(0.6)}; invoke(t68499, NM(168), SITE(42281), t68500, uint32_t(4)); }); });
(void)({ Value t68502 = listed({Value(236.0), Value(82.0), Value((num(top2_34858) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4330(P14_34855, t68502, TX(35), made(SHAPE(639), {({ const Value t68501[] = {Value(236.0), Value((num(top2_34858) - 22.0)), Value(0.5)}; call(G.I_3411, undefined, t68501, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t68503 = P14_34855; ({ const Value t68504[] = {glue({TX(2462), Value((num(top2_34858) - 21.0))}), Value(4.0), col_34856, Value(1.0)}; invoke(t68503, NM(168), SITE(42282), t68504, uint32_t(4)); }); });
(void)({ const Value t68505 = P14_34855; ({ const Value t68506[] = {TX(2463), Value(1.1), TX(1414), Value(0.9)}; invoke(t68505, NM(1753), SITE(42283), t68506, uint32_t(4)); }); });
Value v_34860 = ({ const Value t68507[] = {Value((num(top2_34858) - 30.0)), Value(84.0), Value((num(top2_34858) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3415, undefined, t68507, uint32_t(7)); });
(void)({ const Value t68508 = P14_34855; ({ const Value t68509[] = {v_34860, TX(1413)}; invoke(t68508, NM(166), SITE(42284), t68509, uint32_t(2)); }); });
(void)({ const Value t68510 = P14_34855; ({ const Value t68511[] = {v_34860, Value((num(top2_34858) - 30.0)), Value((num(top2_34858) - 13.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.3)}), listed({Value(0.7), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t68510, NM(201), SITE(42285), t68511, uint32_t(4)); }); });
for (Walk t68512(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t68512.next();) { Value x_34867 = t68512.now();
(void)({ const Value t68513 = P14_34855; ({ const Value t68514[] = {({ const Value t68515[] = {Value((num(x_34867) - 4.0)), Value((num(top2_34858) - 1.0)), add(x_34867, Value(4.0)), add(top2_34858, Value(5.0)), Value(2.0)}; call(G.bx_3413, undefined, t68515, uint32_t(5)); }), TX(1416)}; invoke(t68513, NM(166), SITE(42286), t68514, uint32_t(2)); }); });
}
Value f3_34861 = ({ const Value t68516[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3412, undefined, t68516, uint32_t(6)); });
(void)({ const Value t68517 = P14_34855; ({ const Value t68518[] = {f3_34861, col_34856}; invoke(t68517, NM(76), SITE(42287), t68518, uint32_t(2)); }); });
(void)({ const Value t68519 = P14_34855; ({ const Value t68520[] = {f3_34861, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3421, Value(0.6)}), listed({Value(0.4), G.SH_3421, Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t68519, NM(1754), SITE(42288), t68520, uint32_t(4)); }); });
(void)({ const Value t68521 = P14_34855; ({ const Value t68522[] = {f3_34861, Value(0.6), TX(2429), Value(0.7)}; invoke(t68521, NM(1753), SITE(42289), t68522, uint32_t(4)); }); });
Value h4_34862 = ({ const Value t68523[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t68523, uint32_t(7)); });
(void)({ const Value t68524 = P14_34855; ({ const Value t68525[] = {h4_34862, col_34856}; invoke(t68524, NM(166), SITE(42290), t68525, uint32_t(2)); }); });
(void)({ const Value t68526 = P14_34855; ({ const Value t68527[] = {h4_34862, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.2), G.SH_3421, Value(0.0)}), listed({Value(0.8), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.45)})})}; invoke(t68526, NM(1752), SITE(42291), t68527, uint32_t(4)); }); });
(void)({ const Value t68528 = P14_34855; ({ const Value t68529[] = {h4_34862, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t68528, NM(201), SITE(42292), t68529, uint32_t(4)); }); });
(void)({ const Value t68530 = P14_34855; ({ const Value t68531[] = {h4_34862, Value(0.6), TX(2429), Value(0.7)}; invoke(t68530, NM(168), SITE(42293), t68531, uint32_t(4)); }); });
Value g_34863 = ({ const Value t68532[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3415, undefined, t68532, uint32_t(7)); });
(void)({ const Value t68533 = P14_34855; ({ const Value t68534[] = {g_34863, TX(1413)}; invoke(t68533, NM(166), SITE(42294), t68534, uint32_t(2)); }); });
(void)({ const Value t68535[] = {P14_34855, ({ const Value t68536[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t68536, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3438, undefined, t68535, uint32_t(4)); });
{ double x_34868 = 4.0;
for (; (x_34868 < 42.0); (void)(x_34868 = (x_34868 + 5.0))) {
(void)({ const Value t68538 = P14_34855; ({ const Value t68539[] = {glue({TX(1625), Value(x_34868), TX(2464), ({ const Value t68540[] = {Value((x_34868 * 0.84))}; call(G.N4_3410, undefined, t68540, uint32_t(1)); }), TX(2465)}), Value(1.5), TX(2466), Value(0.8)}; invoke(t68538, NM(1753), SITE(42295), t68539, uint32_t(4)); }); });
} }
(void)({ const Value t68541 = P14_34855; ({ const Value t68542[] = {g_34863, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68541, NM(201), SITE(42296), t68542, uint32_t(4)); }); });
(void)({ const Value t68543 = P14_34855; ({ const Value t68544[] = {g_34863, Value(0.8), TX(1414), Value(0.6)}; invoke(t68543, NM(168), SITE(42297), t68544, uint32_t(4)); }); });
(void)({ const Value t68545 = P14_34855; ({ const Value t68546[] = {({ const Value t68547[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3413, undefined, t68547, uint32_t(5)); }), TX(1413)}; invoke(t68545, NM(76), SITE(42298), t68546, uint32_t(2)); }); });
(void)({ const Value t68548 = P14_34855; ({ const Value t68549[] = {({ const Value t68550[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3413, undefined, t68550, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t68548, NM(1753), SITE(42299), t68549, uint32_t(4)); }); });
(void)({ const Value t68551 = P14_34855; ({ const Value t68552[] = {TX(173), ({ const Value t68553[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3413, undefined, t68553, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t68551, NM(225), SITE(42300), t68552, uint32_t(3)); }); });
(void)({ const Value t68554 = P14_34855; ({ const Value t68555[] = {TX(1838), ({ const Value t68556[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3413, undefined, t68556, uint32_t(5)); })}; invoke(t68554, NM(225), SITE(42301), t68555, uint32_t(2)); }); });
Value b_34864 = ({ const Value t68557[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3412, undefined, t68557, uint32_t(4)); });
(void)({ const Value t68558 = P14_34855; ({ const Value t68559[] = {b_34864, TX(1413)}; invoke(t68558, NM(166), SITE(42302), t68559, uint32_t(2)); }); });
(void)({ const Value t68560 = P14_34855; ({ const Value t68561[] = {b_34864, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.35), TX(1414), Value(0.15)}), listed({Value(0.55), TX(1557), Value(0.5)}), listed({Value(0.72), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.55)})})}; invoke(t68560, NM(201), SITE(42303), t68561, uint32_t(4)); }); });
(void)({ const Value t68562 = P14_34855; ({ const Value t68563[] = {b_34864, Value(0.8), TX(1414), Value(0.6)}; invoke(t68562, NM(168), SITE(42304), t68563, uint32_t(4)); }); });
(void)({ const Value t68564 = P14_34855; ({ const Value t68565[] = {({ const Value t68566[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3414, undefined, t68566, uint32_t(3)); }), TX(1414)}; invoke(t68564, NM(76), SITE(42305), t68565, uint32_t(2)); }); });
(void)f4322(P14_34855, 74.0, 62.0, 4.6);
(void)({ const Value t68567 = P14_34855; ({ const Value t68568[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t68567, NM(547), SITE(42306), t68568, uint32_t(4)); }); });
for (Walk t68569(listed({Value(28.0)})); t68569.next();) { Value x_34869 = t68569.now();
(void)({ const Value t68570 = P14_34855; ({ const Value t68571[] = {({ const Value t68572[] = {Value((num(x_34869) - 5.0)), Value(46.0), add(x_34869, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3413, undefined, t68572, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t68570, NM(76), SITE(42307), t68571, uint32_t(3)); }); });
}
(void)({ const Value t68573 = P14_34855; ({ const Value t68574[] = {TX(2467), Value(1.8), TX(1413), Value(1.0)}; invoke(t68573, NM(1753), SITE(42308), t68574, uint32_t(4)); }); });
Value m3_34865 = ({ const Value t68575[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3413, undefined, t68575, uint32_t(5)); });
(void)({ const Value t68576 = P14_34855; ({ const Value t68577[] = {m3_34865, TX(1413)}; invoke(t68576, NM(76), SITE(42309), t68577, uint32_t(2)); }); });
(void)({ const Value t68578 = P14_34855; ({ const Value t68579[] = {m3_34865, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t68578, NM(1754), SITE(42310), t68579, uint32_t(4)); }); });
(void)({ const Value t68580 = P14_34855; ({ const Value t68581[] = {m3_34865, Value(0.5), TX(1414), Value(0.6)}; invoke(t68580, NM(1753), SITE(42311), t68581, uint32_t(4)); }); });
return undefined;
}
// moonFolk 125463
Value f4392(Value w_35064, Value a2_35065, Value b_35066, Value time_35067, Value hour_35068) { Globals& G = *now_; 
Value out8_35069 = Value(array()); Value T4_35070 = ({ const Value t69002 = get(({ const Value t68998 = w_35064; ({ const Value t68999[] = {Value((num(add(a2_35065, b_35066)) / 2.0))}; invoke(t68998, NM(66), SITE(42527), t68999, uint32_t(1)); }); }), NM(1271), SITE(42528)); truthy(t69002) ? t69002 : get(({ const Value t69000 = w_35064; ({ const Value t69001[] = {b_35066}; invoke(t69000, NM(66), SITE(42529), t69001, uint32_t(1)); }); }), NM(1271), SITE(42530)); }); double day17_35071 = (0.25 + ({ double t69005 = (0.75 * num(({ const Value t69003[] = {hour_35068, Value(5.5), Value(8.5)}; call(G.ease_28, undefined, t69003, uint32_t(3)); }))); (t69005 * (1.0 - num(({ const Value t69004[] = {hour_35068, Value(20.0), Value(24.0)}; call(G.ease_28, undefined, t69004, uint32_t(3)); })))); })); Value places2_35072 = ({ Arr* t69006 = array(2); spread(t69006, ({ const Value t69009 = ({ const Value t69007 = (truthy(T4_35070) ? get(T4_35070, NM(1315), SITE(42531)) : Value(array())); ({ const Value t69008[] = {Value(function(w4393, "", 1, {b_35066, a2_35065}, 2))}; invoke(t69007, NM(4), SITE(42532), t69008, uint32_t(1)); }); }); ({ const Value t69010[] = {Value(function(w4394, "", 1, {w_35064}, 2))}; invoke(t69009, NM(41), SITE(42533), t69010, uint32_t(1)); }); })); spread(t69006, ({ const Value t69012 = ({ const Value t69011[] = {w_35064, a2_35065, b_35066}; call(G.domesNear_2512, undefined, t69011, uint32_t(3)); }); ({ const Value t69013[] = {Value(function(w4395, "", 1, {w_35064}, 2))}; invoke(t69012, NM(41), SITE(42534), t69013, uint32_t(1)); }); })); Value{t69006}; });
for (Walk t69014(places2_35072); t69014.next();) { const Value t69015 = listOf(t69014.now()); Value x_35076 = element(t69015, 0.0); Value y_35077 = element(t69015, 1.0); Value many4_35078 = element(t69015, 2.0); Value tram2_35079 = element(t69015, 3.0);
{ Box* f3_35080 = box(Value((std::floor((Jmax(num(a2_35065), num(x_35076)) / 60.0)) - 1.0)));
for (bool t69016 = false;; t69016 = true) { if (t69016) { f3_35080 = box(f3_35080->v); (f3_35080->v = Value((num(f3_35080->v) + 1.0)));
 } if (!((num(f3_35080->v) * 60.0) < (Jmin(num(b_35066), num(y_35077)) + 60.0))) break;
for (Walk t69017(listed({Value((-1.0)), Value(1.0)})); t69017.next();) { Value side7_35081 = t69017.now();
{
double e_35082 = (less(side7_35081, Value(0.0), 1) ? 40.0 : 0.0); double n3_35083 = std::floor(num(({ double t69021 = ({ double t69019 = (num(many4_35078) * day17_35071); (t69019 * (0.4 + (1.2 * num(({ const Value t69018[] = {get(w_35064, NM(86), SITE(42535)), Value((7840.0 + e_35082)), f3_35080->v}; call(G.hash_29, undefined, t69018, uint32_t(3)); }))))); }); add(Value(t69021), ({ const Value t69020[] = {get(w_35064, NM(86), SITE(42536)), Value((7841.0 + e_35082)), f3_35080->v}; call(G.hash_29, undefined, t69020, uint32_t(3)); })); })));
{ Box* j_35084 = box(Value(0.0));
for (bool t69022 = false;; t69022 = true) { if (t69022) { j_35084 = box(j_35084->v); (j_35084->v = Value((num(j_35084->v) + 1.0)));
 } if (!less(j_35084->v, Value(n3_35083), 0)) break;
{
double L2_35086 = (40.0 + (90.0 * Jpow(num(f4396(0.0, w_35064, e_35082, f3_35080, j_35084)), 2.0))); double x02_35087 = (({ double t69023 = (num(f3_35080->v) * 60.0); (t69023 + (60.0 * num(f4396(1.0, w_35064, e_35082, f3_35080, j_35084)))); }) - (L2_35086 / 2.0)); double x12_35088 = (x02_35087 + L2_35086);
if (truthy(({ const Value t69031 = ({ const bool t69025 = (((less(Value(x02_35087), x_35076, 0) || less(Value(x12_35088), y_35077, 1)) || less(Value(x12_35088), a2_35065, 0)) || less(Value(x02_35087), b_35066, 1)); t69025 ? Value(t69025) : lengthOf(({ const Value t69024[] = {w_35064, Value((x02_35087 - 4.0)), Value((x12_35088 + 4.0))}; call(G.locksNear_2485, undefined, t69024, uint32_t(3)); }), SITE(42537)); }); truthy(t69031) ? t69031 : ({ const bool t69030 = less(side7_35081, Value(0.0), 1); !t69030 ? Value(t69030) : ({ const Value t69028 = ({ const Value t69026 = w_35064; ({ const Value t69027[] = {Value((x02_35087 - 200.0)), Value((x12_35088 + 200.0))}; invoke(t69026, NM(73), SITE(42538), t69027, uint32_t(2)); }); }); ({ const Value t69029[] = {Value(function(w4397, "", 1, {Value(x02_35087), Value(x12_35088), Value(L2_35086)}, 2))}; invoke(t69028, NM(8), SITE(42539), t69029, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_35089 = std::floor((num(f4396(2.0, w_35064, e_35082, f3_35080, j_35084)) * 16.0)); bool kid3_35090 = (Jmod(n1_35089, 8.0) == 7.0); Value v_35091 = (kid3_35090 ? Value(1.1) : ({ const Value t69032[] = {Value(1.0), Value(1.5), f4396(3.0, w_35064, e_35082, f3_35080, j_35084)}; call(G.mix_26, undefined, t69032, uint32_t(3)); })); double u_35092 = Jmod(({ double t69033 = ((num(time_35067) * num(v_35091)) / L2_35086); (t69033 + (num(f4396(4.0, w_35064, e_35082, f3_35080, j_35084)) * 2.0)); }), 2.0); double dir_35093 = ((u_35092 < 1.0) ? 1.0 : (-1.0)); double X_35094 = (x02_35087 + (L2_35086 * ((u_35092 < 1.0) ? u_35092 : (2.0 - u_35092)))); Value m3_35095 = f4396(5.0, w_35064, e_35082, f3_35080, j_35084); double z_35096 = (truthy(({ const Value t69034 = tram2_35079; !truthy(t69034) ? t69034 : Value(less(side7_35081, Value(0.0), 0)); })) ? (less(m3_35095, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_35095))) : (50.4 + (4.0 * (num(m3_35095) - 0.7)))) : (41.0 + (9.5 * num(m3_35095)))); double id_35097 = num(({ Value t69036 = ({ double t69035 = (num(f3_35080->v) * 16.0); add(Value(t69035), j_35084->v); }); add(t69036, Value((less(side7_35081, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_35094), a2_35065, 0) || less(Value(X_35094), b_35066, 1))) {
continue;
}
double walk4_35099 = ((((Jmod(u_35092, 1.0) * L2_35086) / (0.72 * (kid3_35090 ? 0.66 : 1.0))) * M_PI) + (num(f4396(6.0, w_35064, e_35082, f3_35080, j_35084)) * 6.0));
(void)f4398(X_35094, z_35096, made(SHAPE(646), {Value(n1_35089), Value(walk4_35099), TX(52)}), side7_35081, w_35064, out8_35069, id_35097, dir_35093);
if (less(f4396(7.0, w_35064, e_35082, f3_35080, j_35084), Value(0.72), 1)) {
(void)f4398((X_35094 - (dir_35093 * 0.2)), (z_35096 + 0.75), made(SHAPE(647), {Value(Jmod((n1_35089 + 5.0), 16.0)), Value((walk4_35099 + 1.1)), TX(52), Value((id_35097 + 0.5))}), side7_35081, w_35064, out8_35069, id_35097, dir_35093);
}
}
} }
}
}
} }
}
return out8_35069;
}
// luck 143700
Value f4546(Value n3_36080, Box* die2_35948, Value s2_36074, Value now3_36075) { 
return ({ const Value t70828[] = {({ const Value t70829 = get(s2_36074, NM(86), SITE(43785)); truthy(t70829) ? t70829 : Value(1.0); }), now3_36075, n3_36080}; call(die2_35948->v, undefined, t70828, uint32_t(3)); });
}
// function 143752
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value k2_36108 = c[0]; 
return get(element(G.KITS_163, k2_36108), NM(18), SITE(43827));
}
// other2 143366
Value f4583(Value b_36190) { Globals& G = *now_; 
return ({ const Value t71097 = get(b_36190, NM(619), SITE(44078)); !truthy(t71097) ? t71097 : Value(!!truthy(({ Value t71092; t71092 = get(({ const Value t71096 = ({ const Value t71094 = get(({ Value t71093 = G.KITS_163; element(t71093, get(b_36190, NM(117), SITE(44079))); }), NM(602), SITE(44080)); ({ const Value t71095[] = {Value(function(w4584, "", 1, {}, 2))}; invoke(t71094, NM(332), SITE(44081), t71095, uint32_t(1)); }); }); if (t71096.none()) goto L71091; get(t71096, NM(619), SITE(44082)); }), NM(1898), SITE(44083)); L71091: t71092; }))); });
}
// function 147595
Value w4924(const Call& c) { (void)c;     Value p2_37338 = c[0]; 
return ({ const Value t75016 = p2_37338; ({ const Value t75017[] = {Value(0.26), Value(0.72), Value(function(w4925, "", 1, {}, 2)), Value(0.05)}; invoke(t75016, NM(410), SITE(47626), t75017, uint32_t(4)); }); });
}
// ground3 147638
Value f4944(Value x_37358, Value V3_37359, Value P14_37360, Value s2_37361, Value p_37362, Value R3_37363) { Globals& G = *now_; 
const Value t75075 = V3_37359; needObject(t75075); Value k_37364 = get(t75075, NM(117), SITE(47655)); Value X_37365 = get(t75075, NM(90), SITE(47656)); Value g_37366 = get(t75075, NM(33), SITE(47657)); Value w_37367 = get(t75075, NM(30), SITE(47658)); Value h4_37368 = get(t75075, NM(167), SITE(47659)); const Value t75076 = listOf(get(P14_37360, NM(353), SITE(47660))); Value a2_37369 = element(t75076, 0.0); Value b_37370 = element(t75076, 1.0);
Value G15_37371 = ({ const Value t75077 = x_37358; ({ const Value t75078[] = {Value(0.0), g_37366, Value(0.0), h4_37368}; invoke(t75077, NM(233), SITE(47661), t75078, uint32_t(4)); }); });
(void)({ const Value t75079 = G15_37371; ({ const Value t75080[] = {Value(0.0), TX(3602)}; invoke(t75079, NM(234), SITE(47662), t75080, uint32_t(2)); }); });
(void)({ const Value t75081 = G15_37371; ({ const Value t75082[] = {Value(0.5), TX(3603)}; invoke(t75081, NM(234), SITE(47663), t75082, uint32_t(2)); }); });
(void)({ const Value t75083 = G15_37371; ({ const Value t75084[] = {Value(1.0), TX(3604)}; invoke(t75083, NM(234), SITE(47664), t75084, uint32_t(2)); }); });
(void)({ const Value t75085 = G15_37371; set(x_37358, NM(49), t75085, SITE(47665)); t75085; });
(void)({ const Value t75086 = x_37358; ({ const Value t75087[] = {Value(0.0), g_37366, w_37367, Value((num(h4_37368) - num(g_37366)))}; invoke(t75086, NM(243), SITE(47666), t75087, uint32_t(4)); }); });
{ double n3_37373 = double(i32(((num(w_37367) * (num(h4_37368) - num(g_37366))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t75089 = n3_37373; n3_37373 = (t75089 - 1.0); t75089; })); ) {
{
(void)({ const Value t75091 = ({ Value t75090 = listed({TX(3605), TX(3606), TX(3607)}); element(t75090, Jmod(n3_37373, 3.0)); }); set(x_37358, NM(49), t75091, SITE(47667)); t75091; });
double r_37374 = (0.6 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t75092 = x_37358; ({ const Value t75093[] = {Value((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * num(w_37367))), ({ Value t75095 = add(g_37366, Value((0.16 * num(k_37364)))); add(t75095, Value(({ Value t75094 = call(R3_37363, undefined, nullptr, uint32_t(0)); (num(t75094) * (num(h4_37368) - num(g_37366))); }))); }), Value((r_37374 * 1.7)), Value(r_37374)}; invoke(t75092, NM(243), SITE(47668), t75093, uint32_t(4)); }); });
}
} }
{ double n3_37375 = 0.0;
for (; (n3_37375 < 16.0); (n3_37375 = (n3_37375 + 1.0))) {
{
(void)({ const Value t75097 = glue({TX(75), Value(double(i32((120.0 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(25), Value(double(i32((108.0 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3608)}); set(x_37358, NM(49), t75097, SITE(47669)); t75097; });
(void)({ const Value t75098 = x_37358; invoke(t75098, NM(141), SITE(47670), nullptr, uint32_t(0)); });
(void)({ const Value t75099 = x_37358; ({ const Value t75100[] = {Value((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * num(w_37367))), add(g_37366, Value(((0.3 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_37364)))), Value(((0.02 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_37364))), Value(((0.015 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_37364))), call(R3_37363, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU67_4574}; invoke(t75099, NM(142), SITE(47671), t75100, uint32_t(7)); }); });
(void)({ const Value t75101 = x_37358; invoke(t75101, NM(143), SITE(47672), nullptr, uint32_t(0)); });
}
} }

(void)({ double t75102 = (num(a2_37369) - 0.75); f4945(Value(t75102), 0.52, Value(function(w4947, "", 1, {}, 2)), 0.3, MISSING, p_37362, X_37365, g_37366, k_37364); });
(void)({ double t75103 = (num(a2_37369) - 1.35); f4945(Value(t75103), 0.95, Value(function(w4948, "", 1, {}, 2)), 1.2, MISSING, p_37362, X_37365, g_37366, k_37364); });
(void)({ Value t75104 = add(b_37370, Value(0.55)); f4945(t75104, 0.66, Value(function(w4949, "", 1, {}, 2)), (-0.7), MISSING, p_37362, X_37365, g_37366, k_37364); });
(void)({ Value t75105 = add(b_37370, Value(1.3)); f4945(t75105, 1.12, Value(function(w4950, "", 1, {}, 2)), MISSING, MISSING, p_37362, X_37365, g_37366, k_37364); });
if (equal(get(s2_37361, NM(2065), SITE(47673)), TX(619))) {
(void)({ Value t75106 = add(b_37370, Value(0.95)); f4945(t75106, 0.4, Value(function(w4951, "", 1, {}, 2)), 1.1, MISSING, p_37362, X_37365, g_37366, k_37364); });
}
(void)(G15_37371 = ({ const Value t75107 = x_37358; ({ const Value t75108[] = {Value(0.0), g_37366, Value(0.0), add(g_37366, Value((0.16 * num(k_37364))))}; invoke(t75107, NM(233), SITE(47674), t75108, uint32_t(4)); }); }));
(void)({ const Value t75109 = G15_37371; ({ const Value t75110[] = {Value(0.0), TX(3609)}; invoke(t75109, NM(234), SITE(47675), t75110, uint32_t(2)); }); });
(void)({ const Value t75111 = G15_37371; ({ const Value t75112[] = {Value(1.0), TX(3610)}; invoke(t75111, NM(234), SITE(47676), t75112, uint32_t(2)); }); });
(void)({ const Value t75113 = G15_37371; set(x_37358, NM(49), t75113, SITE(47677)); t75113; });
(void)({ const Value t75114 = x_37358; ({ const Value t75115[] = {Value(0.0), g_37366, w_37367, Value((0.16 * num(k_37364)))}; invoke(t75114, NM(243), SITE(47678), t75115, uint32_t(4)); }); });
{ double n3_37392 = double(i32((num(w_37367) / 5.0)) | i32(0.0));
for (; truthy(({ const double t75117 = n3_37392; n3_37392 = (t75117 - 1.0); t75117; })); ) {
{
(void)({ const Value t75118 = (truthy(double(i32(n3_37392) & i32(1.0))) ? TX(3611) : TX(3612)); set(x_37358, NM(49), t75118, SITE(47679)); t75118; });
(void)({ const Value t75119 = x_37358; ({ const Value t75120[] = {Value((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * num(w_37367))), ({ Value t75121 = add(g_37366, Value(2.0)); add(t75121, Value(((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_37364)))); }), Value(1.6), Value(1.0)}; invoke(t75119, NM(243), SITE(47680), t75120, uint32_t(4)); }); });
}
} }
(void)({ const Value t75122 = TX(3613); set(x_37358, NM(49), t75122, SITE(47681)); t75122; });
(void)({ const Value t75123 = x_37358; ({ const Value t75124[] = {Value(0.0), g_37366, w_37367, Value(1.0)}; invoke(t75123, NM(243), SITE(47682), t75124, uint32_t(4)); }); });
(void)({ const Value t75125 = p_37362; ({ const Value t75126[] = {({ const Value t75127[] = {a2_37369}; call(X_37365, undefined, t75127, uint32_t(1)); }), g_37366, Value(function(w4952, "", 1, {b_37370, a2_37369}, 2))}; invoke(t75125, NM(6), SITE(47683), t75126, uint32_t(3)); }); });
return undefined;
}
// function 148149
Value w4964(const Call& c) { (void)c;     Value q2_37474 = c[0]; 
return Value(!equal(get(q2_37474, NM(81), SITE(47840)), TX(196)));
}
// function 148181
Value w4975(const Call& c) { (void)c;     Value p2_37499 = c[0]; 
return undefined;
}
// function 149126
Value w5061(const Call& c) { (void)c;   const Value p2_37798 = c.fn->held_()[0]; const double h4_37785 = num(c.fn->held_()[1]); const Value t_37787 = c.fn->held_()[2]; const Value d_37788 = c.fn->held_()[3];  const Value t76100 = listOf(c[0]); Value a2_37804 = element(t76100, 0.0); Value c2_37805 = element(t76100, 1.0); Value n3_37806 = c[1]; 
return ({ const Value t76101 = p2_37798; ({ const Value t76102[] = {a2_37804, Value((h4_37785 * 0.47)), Value(function(w5062, "", 1, {n3_37806, c2_37805, d_37788}, 2)), Value((std::sin(num(add(Value((num(t_37787) * 1.3)), n3_37806))) * 0.1))}; invoke(t76101, NM(410), SITE(48252), t76102, uint32_t(4)); }); });
}
// function 150605
Value w5167(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38183 = c[0]; 
(void)({ const Value t77263 = p2_38183; ({ const Value t77264[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4003)}; invoke(t77263, NM(108), SITE(48874), t77264, uint32_t(5)); }); });
(void)({ const Value t77265 = p2_38183; ({ const Value t77266[] = {TX(4004), Value(0.21), Value(0.185), Value(0.036), TX(3787)}; invoke(t77265, NM(104), SITE(48875), t77266, uint32_t(5)); }); });
{ double n3_38184 = 0.0;
for (; (n3_38184 < 6.0); (n3_38184 = (n3_38184 + 1.0))) {
{
double a2_38185 = (0.05 + (n3_38184 * 0.064));
(void)({ const Value t77268 = p2_38183; ({ const Value t77269[] = {Value(a2_38185), Value(0.15), Value(0.012), Value(M_PI), G.TAU72_4719, TX(3596), Value(0.006)}; invoke(t77268, NM(158), SITE(48876), t77269, uint32_t(7)); }); });
if (({ double t77270 = n3_38184; (t77270 < Jmin(6.0, num(get(H6_38122, NM(1375), SITE(48877))))); })) {
{
(void)({ const Value t77271 = p2_38183; ({ const Value t77272[] = {Value(a2_38185), Value(0.115), Value(0.018), Value(0.0), TX(1643), Value(0.006)}; invoke(t77271, NM(94), SITE(48878), t77272, uint32_t(6)); }); });
(void)({ const Value t77273 = p2_38183; ({ const Value t77274[] = {Value((a2_38185 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1679)}; invoke(t77273, NM(108), SITE(48879), t77274, uint32_t(5)); }); });
(void)({ const Value t77275 = p2_38183; ({ const Value t77276[] = {Value((a2_38185 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t77277 = listed({TX(3641), TX(1717), TX(3981), TX(4005), TX(4006), TX(2406)}); element(t77277, n3_38184); }), Value(1.0), Value(0.005)}; invoke(t77275, NM(108), SITE(48880), t77276, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 151768
Value w5247(const Call& c) { (void)c;     Value p2_38383 = c[0]; 
(void)({ const Value t77904 = p2_38383; ({ const Value t77905[] = {TX(4114), TX(4105)}; invoke(t77904, NM(766), SITE(49190), t77905, uint32_t(2)); }); });
return undefined;
}
// function 151865
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38437 = c.fn->held_()[0];  Value p2_38444 = c[0]; 
(void)({ const Value t78065 = p2_38444; ({ const Value t78066[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4140), G.INK14_4772, Value(0.004)}; invoke(t78065, NM(108), SITE(49302), t78066, uint32_t(7)); }); });
(void)({ const Value t78067 = l_38437; ({ const Value t78068[] = {Value(function(w5270, "", 2, {p2_38444}, 2))}; invoke(t78067, NM(12), SITE(49303), t78068, uint32_t(1)); }); });
(void)({ const Value t78069 = p2_38444; ({ const Value t78070[] = {Value(0.095), Value(0.05), Value(0.02), TX(3887), G.INK14_4772, Value(0.004)}; invoke(t78069, NM(94), SITE(49304), t78070, uint32_t(6)); }); });
return undefined;
}
// tells 152071
Value f5326(Value c2_38630, Value d_38631) { Globals& G = *now_; 
const Value t78298 = c2_38630; needObject(t78298); Value P14_38632 = get(t78298, NM(614), SITE(49474)); Value G15_38633 = get(t78298, NM(404), SITE(49475)); bool v_38634 = equal(get(d_38631, NM(117), SITE(49476)), TX(4125)); Value X_38635 = add(get(P14_38632, NM(108), SITE(49477)), Value(0.15)); Value r_38636 = ({ const Value t78299[] = {TX(2620), add(get(P14_38632, NM(272), SITE(49478)), Value(0.4))}; construct(G.Way2_4614, t78299, uint32_t(2)); }); Value z_38637 = ({ const Value t78300[] = {TX(2639), add(get(P14_38632, NM(272), SITE(49479)), Value(1.0))}; construct(G.Way2_4614, t78300, uint32_t(2)); });
(void)({ const Value t78309 = ({ const Value t78307 = ({ const Value t78305 = ({ const Value t78303 = ({ const Value t78301 = r_38636; ({ const Value t78302[] = {add(X_38635, Value(0.95)), Value(1.2)}; invoke(t78301, NM(898), SITE(49480), t78302, uint32_t(2)); }); }); ({ const Value t78304[] = {Value((-1.0))}; invoke(t78303, NM(625), SITE(49481), t78304, uint32_t(1)); }); }); ({ const Value t78306[] = {TX(51), Value(2.0), made(SHAPE(840), {made(SHAPE(864), {Value(0.2)})})}; invoke(t78305, NM(902), SITE(49482), t78306, uint32_t(3)); }); }); ({ const Value t78308[] = {TX(48), Value(9.0)}; invoke(t78307, NM(902), SITE(49483), t78308, uint32_t(2)); }); }); invoke(t78309, NM(65), SITE(49484), nullptr, uint32_t(0)); });
(void)({ const Value t78316 = ({ const Value t78314 = ({ const Value t78312 = ({ const Value t78310 = z_38637; ({ const Value t78311[] = {add(X_38635, Value(1.6)), Value(1.2)}; invoke(t78310, NM(898), SITE(49485), t78311, uint32_t(2)); }); }); ({ const Value t78313[] = {Value((-1.0))}; invoke(t78312, NM(625), SITE(49486), t78313, uint32_t(1)); }); }); ({ const Value t78315[] = {TX(51), Value(20.0), made(SHAPE(840), {made(SHAPE(864), {Value(0.3)})})}; invoke(t78314, NM(902), SITE(49487), t78315, uint32_t(3)); }); }); invoke(t78316, NM(65), SITE(49488), nullptr, uint32_t(0)); });
return made(SHAPE(877), {Value(6.2), listed({add(X_38635, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2620), (truthy(({ const Value t78317[] = {d_38631}; call(G.eased_4809, undefined, t78317, uint32_t(1)); })) ? TX(4157) : TX(4158))})}), listed({listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5327, "at", 1, {r_38636, Value(v_38634), d_38631, G15_38633, z_38637, X_38635}, 2))});
}
// corner3 152081
Value f5328(Value c2_38640) { Globals& G = *now_; 
const Value t78325 = c2_38640; needObject(t78325); Value P14_38641 = get(t78325, NM(614), SITE(49492)); Value G15_38642 = get(t78325, NM(404), SITE(49493)); double hit2_38643 = 1.7; double len_38645 = 12.6; Value C4_38646 = add(get(G15_38642, NM(110), SITE(49494)), Value(0.3)); Value d_38647 = ({ const Value t78326[] = {TX(4159), C4_38646, made(SHAPE(879), {Value(4.2), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t78326, uint32_t(3)); });
(void)({ const Value t78329 = ({ const Value t78327 = d_38647; ({ const Value t78328[] = {add(get(G15_38642, NM(512), SITE(49495)), Value(0.25)), Value(1.0)}; invoke(t78327, NM(898), SITE(49496), t78328, uint32_t(2)); }); }); ({ const Value t78330[] = {Value((-1.0))}; invoke(t78329, NM(625), SITE(49497), t78330, uint32_t(1)); }); });
Value wave_38648 = get(d_38647, NM(104), SITE(49498));
(void)({ const Value t78339 = ({ const Value t78337 = ({ const Value t78335 = ({ const Value t78333 = ({ const Value t78331 = d_38647; ({ const Value t78332[] = {TX(949), Value(1.6)}; invoke(t78331, NM(902), SITE(49499), t78332, uint32_t(2)); }); }); ({ const Value t78334[] = {TX(978), Value(1.0)}; invoke(t78333, NM(902), SITE(49500), t78334, uint32_t(2)); }); }); ({ const Value t78336[] = {TX(778), Value(1.8)}; invoke(t78335, NM(902), SITE(49501), t78336, uint32_t(2)); }); }); ({ const Value t78338[] = {TX(782), Value(9.0)}; invoke(t78337, NM(902), SITE(49502), t78338, uint32_t(2)); }); }); invoke(t78339, NM(65), SITE(49503), nullptr, uint32_t(0)); });
return made(SHAPE(877), {Value(len_38645), Value(function(w5330, "view", 1, {P14_38641}, 2)), listed({listed({Value(8.2), TX(2620), TX(4160)})}), listed({listed({Value(0.0), TX(4161), Value(0.0), Value(0.6), Value(hit2_38643)}), listed({Value(hit2_38643), TX(4150), Value(4.0), Value(0.2)}), listed({Value((hit2_38643 + 0.01)), TX(4162), Value(4.0), Value(0.15)}), listed({add(wave_38648, Value(0.2)), TX(955), Value(4.0)})}), Value(function(w5331, "at", 1, {Value(hit2_38643), d_38647, P14_38641, G15_38642}, 0))});
}
Value w5328(const Call& c) { (void)c;  return Value(f5328(c[0])); }
// at 152148
Value w5356(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value G15_38704 = c.fn->held_()[1]; const double hit2_38705 = num(c.fn->held_()[2]); const Value d_38709 = c.fn->held_()[3];  Value t_38713 = c[0]; 
double dx_38714 = f5353(t_38713, hit2_38705); Value a2_38715 = ({ Value t78461 = listed({listed({Value(0.0), add(get(P14_38703, NM(272), SITE(49598)), Value(0.4)), TX(51)}), listed({Value(3.0), add(get(P14_38703, NM(272), SITE(49599)), Value(0.4)), TX(51)}), listed({Value(5.4), add(get(G15_38704, NM(512), SITE(49600)), Value(0.85)), TX(752)}), listed({Value(8.0), add(get(G15_38704, NM(512), SITE(49601)), Value(0.85)), TX(915)})}); f4980(t_38713, TX(2535), t78461, made(SHAPE(177), {Value((-1.0))})); }); Value b_38716 = ({ Value t78462 = listed({listed({Value(0.0), add(get(P14_38703, NM(272), SITE(49602)), Value(1.1)), TX(51)}), listed({Value(3.4), add(get(P14_38703, NM(272), SITE(49603)), Value(1.1)), TX(51)}), listed({Value(6.2), add(get(G15_38704, NM(512), SITE(49604)), Value(1.45)), TX(4109)})}); f4980(t_38713, TX(4164), t78462, made(SHAPE(177), {Value((-1.0))})); }); Value r_38717 = ({ Value t78463 = listed({listed({Value(0.0), Value((num(get(P14_38703, NM(37), SITE(49605))) - 0.6)), TX(51)}), listed({Value(5.8), Value((num(get(P14_38703, NM(37), SITE(49606))) - 0.6)), TX(51)}), listed({Value(7.2), Value((num(get(G15_38704, NM(514), SITE(49607))) - 1.35)), TX(752)})}); f4980(t_38713, TX(2620), t78463, made(SHAPE(177), {Value(1.0)})); }); double q2_38718 = (1.0 - std::exp(((-Jmax(0.0, (num(t_38713) - hit2_38705))) * 2.4)));
Value w_38719 = ({ const Value t78464[] = {Value(((num(t_38713) - hit2_38705) / 0.9))}; call(G.clamp38_4769, undefined, t78464, uint32_t(1)); });
return made(SHAPE(880), {made(SHAPE(886), {Value(dx_38714), Value(({ double t78465 = ((-0.09) * num(w_38719)); (t78465 * (1.0 - num(w_38719))); })), Value((dx_38714 / 0.4)), Value((dx_38714 / 0.4)), Value(0.0), Value(false), Value((less(t_38713, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t78468 = listed({({ const Value t78466 = d_38709; ({ const Value t78467[] = {t_38713}; invoke(t78466, NM(6), SITE(49608), t78467, uint32_t(1)); }); }), a2_38715, b_38716, r_38717}); ({ const Value t78469[] = {Value(function(w5357, "", 1, {P14_38703}, 2))}; invoke(t78468, NM(4), SITE(49609), t78469, uint32_t(1)); }); }), listed({Value(function(w5358, "", 1, {P14_38703, t_38713, Value(hit2_38705)}, 2))}), listed({Value(function(w5359, "", 1, {P14_38703, t_38713, Value(dx_38714), G15_38704, Value(hit2_38705), Value(q2_38718)}, 2))}), Value(function(w5362, "fx", 2, {Value(hit2_38705), t_38713}, 2))});
}
// at 152241
Value w5382(const Call& c) { (void)c;   const Value v_38785 = c.fn->held_()[0]; const Value z_38792 = c.fn->held_()[1]; const Value y_38793 = c.fn->held_()[2]; const Value d_38782 = c.fn->held_()[3]; const double c22_38790 = num(c.fn->held_()[4]); const Value G15_38784 = c.fn->held_()[5]; const Value m3_38787 = c.fn->held_()[6]; const Value X_38788 = c.fn->held_()[7];  Value t_38795 = c[0]; 
Value run9_38796 = ({ const Value t78614 = v_38785; !truthy(t78614) ? t78614 : Value(less(t_38795, Value(9.1), 1)); }); Value a2_38797 = ({ const Value t78615 = z_38792; ({ const Value t78616[] = {t_38795}; invoke(t78615, NM(6), SITE(49696), t78616, uint32_t(1)); }); }); Value b_38798 = ({ const Value t78617 = y_38793; ({ const Value t78618[] = {t_38795}; invoke(t78617, NM(6), SITE(49697), t78618, uint32_t(1)); }); });
if ((equal(get(d_38782, NM(117), SITE(49698)), TX(1275)) && less(t_38795, Value(c22_38790), 1))) {
(void)({ const Value t78619 = TX(665); set(a2_38797, NM(95), t78619, SITE(49699)); t78619; });
(void)({ const Value t78620 = made(SHAPE(79), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_38797, NM(614), t78620, SITE(49700)); t78620; });
}
return made(SHAPE(892), {made(SHAPE(893), {Value((truthy(run9_38796) ? (0.013 * std::sin((num(t_38795) * 41.0))) : 0.0)), run9_38796, Value(0.0), Value((truthy(v_38785) ? 0.0 : (-0.012)))}), listed({a2_38797, b_38798}), listed({Value(function(w5383, "", 1, {d_38782, G15_38784, v_38785, m3_38787, t_38795, run9_38796, Value(c22_38790), X_38788}, 2))}), Value(function(w5389, "fx", 2, {run9_38796, G15_38784, t_38795}, 2))});
}
// dx 155359
Value f5562(Value t_39590, Value G15_39578, Value go4_39586) { Globals& G = *now_; 
return ({ const Value t80038[] = {G15_39578, Value((num(t_39590) - num(go4_39586)))}; call(G.away_4933, undefined, t80038, uint32_t(2)); });
}
// say3 160720
Value w5667(const Call& c) { Globals& G = *now_; (void)c;     Value text2_39957 = c[0]; Value t80875 = c[1]; if (t80875.undef()) t80875 = TX(26); Value cls_39958 = t80875; Value t80876 = c[2]; if (t80876.undef()) t80876 = Value(0.0); Value hold4_39959 = t80876; 
Value p_39960 = ({ const Value t80877[] = {TX(4391)}; call(G.__5148, undefined, t80877, uint32_t(1)); });
if ((!truthy(hold4_39959) && ({ Value t80879 = ({ const Value t80878 = global(NM(1009), SITE(51432)); invoke(t80878, NM(919), SITE(51433), nullptr, uint32_t(0)); }); less(t80879, G.sayT_5206, 0); }))) {
return undefined;
}
if (truthy(({ const Value t80882 = text2_39957; !truthy(t80882) ? t80882 : ({ const Value t80880 = get(G.body2_5149, NM(43), SITE(51434)); ({ const Value t80881[] = {TX(4392)}; invoke(t80880, NM(2240), SITE(51435), t80881, uint32_t(1)); }); }); }))) {
(void)(text2_39957 = ({ const Value t80883[] = {text2_39957}; call(G.spoken_5375, undefined, t80883, uint32_t(1)); }));
}
if (({ Value t80884 = get(p_39960, NM(2205), SITE(51436)); !equal(t80884, text2_39957); })) {
{
Value l_39961 = ({ const Value t80885 = text2_39957; ({ const Value t80886[] = {regex(TX(4393), "")}; invoke(t80885, NM(45), SITE(51437), t80886, uint32_t(1)); }); });
(void)({ const Value t80887 = TX(26); set(p_39960, NM(2205), t80887, SITE(51438)); t80887; });
if (less(lengthOf(l_39961, SITE(51439)), Value(1.0), 1)) {
for (Walk t80888(l_39961); t80888.next();) { Value q2_39962 = t80888.now();
{
Value e_39963 = ({ const Value t80889 = global(NM(31), SITE(51440)); ({ const Value t80890[] = {TX(4394)}; invoke(t80889, NM(604), SITE(51441), t80890, uint32_t(1)); }); });
(void)({ const Value t80891 = q2_39962; set(e_39963, NM(2205), t80891, SITE(51442)); t80891; });
(void)({ const Value t80892 = p_39960; ({ const Value t80893[] = {e_39963}; invoke(t80892, NM(2241), SITE(51443), t80893, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t80894 = text2_39957; set(p_39960, NM(2205), t80894, SITE(51444)); t80894; });
}
}
}
(void)({ const Value t80895[] = {p_39960}; call(G.fitted_5205, undefined, t80895, uint32_t(1)); });
(void)({ const Value t80896 = cls_39958; set(p_39960, NM(2242), t80896, SITE(51445)); t80896; });
(void)(G.sayT_5206 = (truthy(hold4_39959) ? add(({ const Value t80897 = global(NM(1009), SITE(51446)); invoke(t80897, NM(919), SITE(51447), nullptr, uint32_t(0)); }), hold4_39959) : Value(0.0)));
return undefined;
}
// constructor 34
Value w5738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t82180 = false; set(self, NM(81), Value(t82180), SITE(52891)); t82180; });
(void)({ const Value t82181 = Value(array()); set(self, NM(586), t82181, SITE(52892)); t82181; });
(void)({ const Value t82182 = construct(global(NM(375), SITE(52893)), nullptr, uint32_t(0)); set(self, NM(2234), t82182, SITE(52894)); t82182; });
(void)({ const double t82183 = 0.0; set(self, NM(97), Value(t82183), SITE(52895)); t82183; });
(void)({ const double t82184 = 0.0; set(self, NM(1252), Value(t82184), SITE(52896)); t82184; });
(void)({ const double t82185 = 0.0; set(self, NM(2323), Value(t82185), SITE(52897)); t82185; });
(void)({ const double t82186 = 0.0; set(self, NM(2324), Value(t82186), SITE(52898)); t82186; });
(void)({ const double t82187 = 0.0; set(self, NM(835), Value(t82187), SITE(52899)); t82187; });
(void)({ const Value t82188 = self; invoke(t82188, NM(161), SITE(52900), nullptr, uint32_t(0)); });
return self;
}
// function 246
Value w5771(const Call& c) { (void)c;   const Value b_40240 = c.fn->held_()[0]; const Value a2_40242 = c.fn->held_()[1]; const Value i_40241 = c.fn->held_()[2];  Value v_40243 = c[0]; 
return Value((less(v_40243, b_40240, 2) && less(v_40243, ({ const Value t82521 = element(a2_40242, (num(i_40241) - 1.0)); truthy(t82521) ? t82521 : Value(0.0); }), 1)));
}
// zOf 464
Value w5806(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40339 = c[0]; Value at14_40340 = c[1]; Value dir_40341 = c[2]; 
return (less(dir_40341, Value(0.0), 1) ? Value(({ double t82729 = G.OURS_33; (t82729 + (G.LANE_32 * num(at14_40340))); })) : ({ Value t82732 = ({ const Value t82730[] = {q2_40339}; call(G.base_39, undefined, t82730, uint32_t(1)); }); add(t82732, Value(({ double t82731 = G.LANE_32; (t82731 * ((-num(at14_40340)) - 1.0)); }))); }));
}
// oursAt 465
Value w5807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40342 = c[0]; Value out8_40343 = c[1]; 
return Value((less(out8_40343, Value(0.0), 0) ? (2.4 * num(out8_40343)) : ({ double t82734 = (G.LANE_32 * num(out8_40343)); (t82734 + ({ Value t82733 = get(q2_40342, NM(1289), SITE(53390)); (num(t82733) * Jmax(0.0, Jmin(1.0, ((num(out8_40343) - num(get(q2_40342, NM(97), SITE(53391)))) + 1.0)))); })); })));
}
// span6 984
Value f5850(double z_40644, Value s2_40613, Value PX_40610, Value box10_40618, Value dz_40609, Value f3_40608, Value right_40619) { 
return listed({Value(((num(s2_40613) - (({ double t83425 = ({ Value t83424 = ({ const Value t83423[] = {s2_40613, Value(z_40644)}; call(PX_40610, undefined, t83423, uint32_t(2)); }); (num(t83424) - num(get(box10_40618, NM(0), SITE(53955)))); }); (t83425 * num(add(Value(z_40644), dz_40609))); }) / num(f3_40608))) - 2.0)), add(add(s2_40613, Value((({ double t83427 = (num(right_40619) - num(({ const Value t83426[] = {s2_40613, Value(z_40644)}; call(PX_40610, undefined, t83426, uint32_t(2)); }))); (t83427 * num(add(Value(z_40644), dz_40609))); }) / num(f3_40608)))), Value(2.0))});
}
// own 1131
Value w5855(const Call& c) { Globals& G = *now_; (void)c;     Value land_40760 = c[0]; Value year_40761 = c[1]; 
return (equal(land_40760, TX(4686)) ? (equal(year_40761, Value(1943.0)) ? ({ Obj* t83545 = object(3); copyInto(t83545, G.US_105); t83545->put(NM(41), get(G.MAN_101, NM(2404), SITE(54041))); t83545->put(NM(1840), get(G.MAN_101, NM(2405), SITE(54042))); Value{t83545}; }) : G.US_105) : (equal(land_40760, TX(4685)) ? (less(year_40761, Value(1975.0), 0) ? ({ Obj* t83546 = object(4); copyInto(t83546, G.US_105); t83546->put(NM(84), get(G.TEMP_94, NM(110), SITE(54043))); t83546->put(NM(1378), get(G.POWER_95, NM(2406), SITE(54044))); t83546->put(NM(2222), get(G.VOL_97, NM(2407), SITE(54045))); Value{t83546}; }) : ({ Obj* t83547 = object(8); copyInto(t83547, G.METRIC_104); t83547->put(NM(879), get(G.SPEED2_92, NM(2408), SITE(54046))); t83547->put(NM(2013), get(G.PRESS_93, NM(413), SITE(54047))); t83547->put(NM(41), get(G.PRESS_93, NM(413), SITE(54048))); t83547->put(NM(1840), get(G.PRESS_93, NM(413), SITE(54049))); t83547->put(NM(1378), get(G.POWER_95, NM(2406), SITE(54050))); t83547->put(NM(2409), get(G.TORQUE_96, NM(1753), SITE(54051))); t83547->put(NM(391), get(G.ROAD_100, NM(2410), SITE(54052))); Value{t83547}; })) : (equal(land_40760, TX(4684)) ? (less(year_40761, Value(2000.0), 0) ? ({ Obj* t83548 = object(6); copyInto(t83548, G.METRIC_104); t83548->put(NM(2013), get(G.PRESS_93, NM(2411), SITE(54053))); t83548->put(NM(41), get(G.PRESS_93, NM(2411), SITE(54054))); t83548->put(NM(1840), get(G.PRESS_93, NM(2411), SITE(54055))); t83548->put(NM(1378), get(G.POWER_95, NM(2304), SITE(54056))); t83548->put(NM(2409), get(G.TORQUE_96, NM(2412), SITE(54057))); Value{t83548}; }) : ({ Obj* t83549 = object(5); copyInto(t83549, G.METRIC_104); t83549->put(NM(2013), get(G.PRESS_93, NM(2413), SITE(54058))); t83549->put(NM(41), get(G.PRESS_93, NM(2413), SITE(54059))); t83549->put(NM(1840), get(G.PRESS_93, NM(2413), SITE(54060))); t83549->put(NM(1378), get(G.POWER_95, NM(2304), SITE(54061))); Value{t83549}; })) : (equal(land_40760, TX(4683)) ? ({ Obj* t83550 = object(3); copyInto(t83550, G.METRIC_104); t83550->put(NM(1378), get(G.POWER_95, NM(2304), SITE(54062))); copyInto(t83550, (less(year_40761, Value(1978.0), 0) ? made(SHAPE(1035), {get(G.TORQUE_96, NM(2412), SITE(54063))}) : Value(object()))); Value{t83550}; }) : (equal(land_40760, TX(4682)) ? ({ Obj* t83551 = object(2); copyInto(t83551, G.METRIC_104); t83551->put(NM(1378), get(G.POWER_95, NM(609), SITE(54064))); Value{t83551}; }) : G.METRIC_104)))));
}
// of 1145
Value w5858(const Call& c) { (void)c; Value self = c.self;    Value kind3_40766 = c[0]; Value v_40767 = c[1]; 
const Value t83563 = listOf(element(get(self, NM(529), SITE(54077)), kind3_40766)); Value k_40768 = element(t83563, 0.0); Value t83564 = element(t83563, 2.0); if (t83564.undef()) t83564 = Value(0.0); Value p_40769 = t83564;
return add(Value((num(v_40767) * num(k_40768))), p_40769);
}
// a2 1520
double f5891(Value hz_40871, double dt_40865) { 
return (1.0 - std::exp((((-6.2832) * num(hz_40871)) * dt_40865)));
}
// function 1723
Value w5929(const Call& c) { (void)c;   const double dot3_41000 = num(c.fn->held_()[0]); const double minus_41001 = num(c.fn->held_()[1]); const double n3_40999 = num(c.fn->held_()[2]); const double fs_40997 = num(c.fn->held_()[3]); const Value cw_40993 = c.fn->held_()[4]; const Value x_40988 = c.fn->held_()[5];  const Value t84204 = listOf(c[0]); Value unit3_41002 = element(t84204, 2.0); Value dec_41003 = element(t84204, 3.0); Value top2_41004 = element(t84204, 4.0); Value t84205 = element(t84204, 7.0); if (t84205.undef()) t84205 = Value(0.0); Value low9_41005 = t84205; 

return Value(Jmin(fs_40997, ({ double t84209 = ((num(cw_40993) - num(get(({ const Value t84206 = x_40988; ({ const Value t84207[] = {unit3_41002}; invoke(t84206, NM(50), SITE(54711), t84207, uint32_t(1)); }); }), NM(51), SITE(54712)))) - 11.0); (t84209 / ({ Value t84208 = f5930(top2_41004, dec_41003, dot3_41000, minus_41001, n3_40999); Jmax(num(t84208), num(f5930(low9_41005, dec_41003, dot3_41000, minus_41001, n3_40999))); })); })));
}
// function 3247
Value w6075(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_41910 = c.fn->held_()[1]; const Value W8_41913 = c.fn->held_()[2];  const Value t86447 = listOf(c[0]); Value x_41919 = element(t86447, 0.0); Value y_41920 = element(t86447, 1.0); Value i_41921 = c[1]; 
double r_41922 = (less(i_41921, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_41923 = 0.0;
for (; (k_41923 <= 4.0); (k_41923 = (k_41923 + 1.0))) {
{
Value a2_41924 = ({ const Value t86449[] = {Value(((-60.0) + (k_41923 * 30.0)))}; call(clk2_41242, undefined, t86449, uint32_t(1)); }); double c2_41925 = std::cos(num(a2_41924)); double s2_41926 = std::sin(num(a2_41924));
(void)({ const Value t86450 = p_41910; ({ const Value t86451[] = {((equal(i_41921, Value(3.0)) ? (k_41923 == 0.0) : (!equal(i_41921, Value(1.0)) && (k_41923 == 4.0))) ? TX(5229) : W8_41913), Value((truthy(Jmod(k_41923, 2.0)) ? 0.9 : 1.6)), add(x_41919, Value((c2_41925 * r_41922))), add(add(y_41920, Value(6.0)), Value((s2_41926 * r_41922))), add(x_41919, Value((c2_41925 * (r_41922 - 4.4)))), add(add(y_41920, Value(6.0)), Value((s2_41926 * (r_41922 - 4.4))))}; invoke(t86450, NM(204), SITE(56142), t86451, uint32_t(6)); }); });
}
} }
(void)({ const Value t86452 = p_41910; ({ const Value t86453[] = {element(listed({TX(4787), TX(4789), TX(4794), TX(4791)}), i_41921), x_41919, add(y_41920, Value((less(i_41921, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1549), made(SHAPE(1079), {Value(4.6), Value(26.0)})}; invoke(t86452, NM(570), SITE(56143), t86453, uint32_t(6)); }); });
return undefined;
}
// live 3365
Value w6084(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value volt2_41250 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value press3_41249 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_42000 = c[0]; Value S37_42001 = c[1]; Value D9_42002 = c[2]; Value v_42003 = c[3]; 
Value t_42004 = get(v_42003, NM(104), SITE(56236)); Value N8_42005 = TX(5255); Value hub2_42006 = TX(4868);
(void)({ const Value t86620 = listed({listed({({ const Value t86616[] = {t_42004}; call(water5_41247, undefined, t86616, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t86617[] = {t_42004, D9_42002}; call(fuel2_41248, undefined, t86617, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t86618[] = {t_42004}; call(oilP2_41245, undefined, t86618, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t86619[] = {t_42004}; call(volt2_41250, undefined, t86619, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t86621[] = {Value(function(w6085, "", 1, {clk2_41242, clamp51_41244, p_42000, N8_42005, self}, 2))}; invoke(t86620, NM(12), SITE(56237), t86621, uint32_t(1)); }); });
for (Walk t86622(get(self, NM(1135), SITE(56238))); t86622.next();) { const Value t86623 = listOf(t86622.now()); Value X_42014 = element(t86623, 0.0); Value y_42015 = element(t86623, 1.0);
{
(void)({ const Value t86624 = p_42000; ({ const Value t86625[] = {X_42014, y_42015, Value(6.0), hub2_42006}; invoke(t86624, NM(215), SITE(56239), t86625, uint32_t(4)); }); });
(void)({ const Value t86626 = p_42000; ({ const Value t86627[] = {X_42014, y_42015, Value(6.0), Value(0.7), TX(5256)}; invoke(t86626, NM(313), SITE(56240), t86627, uint32_t(5)); }); });
}
}
Value b_42007 = ({ const Value t86628[] = {({ const Value t86629[] = {t_42004, D9_42002}; call(press3_41249, undefined, t86629, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp51_41244, undefined, t86628, uint32_t(3)); });
{ double k_42016 = 0.0;
for (; (k_42016 < 8.0); (k_42016 = (k_42016 + 1.0))) {
{
Value w_42017 = ({ const Value t86631[] = {Value((210.0 - (7.6 * k_42016)))}; call(clk2_41242, undefined, t86631, uint32_t(1)); }); double c2_42018 = std::cos(num(w_42017)); double s2_42019 = std::sin(num(w_42017));
(void)({ const Value t86632 = p_42000; ({ const Value t86633[] = {(({ double t86634 = (num(b_42007) * 8.0); (t86634 > (k_42016 + 0.5)); }) ? TX(4858) : TX(5001)), Value(3.0), Value((58.0 + (c2_42018 * 48.5))), Value((2.0 + (s2_42019 * 48.5))), Value((58.0 + (c2_42018 * 44.5))), Value((2.0 + (s2_42019 * 44.5)))}; invoke(t86632, NM(204), SITE(56241), t86633, uint32_t(6)); }); });
}
} }
(void)({ const Value t86640 = listed({listed({TX(5132), ({ const Value t86635 = get(v_42003, NM(81), SITE(56242)); !truthy(t86635) ? t86635 : Value(!truthy(get(t_42004, NM(2211), SITE(56243)))); })}), listed({TX(5132), ({ const Value t86638 = ({ const Value t86636 = get(v_42003, NM(81), SITE(56244)); !truthy(t86636) ? t86636 : get(t_42004, NM(2211), SITE(56245)); }); !truthy(t86638) ? t86638 : Value(less(({ const Value t86637 = get(t_42004, NM(2453), SITE(56246)); truthy(t86637) ? t86637 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86639 = get(v_42003, NM(81), SITE(56247)); !truthy(t86639) ? t86639 : Value(!!truthy(get(t_42004, NM(2478), SITE(56248)))); })}), listed({TX(5132), Value(!!truthy(get(t_42004, NM(527), SITE(56249))))})}); ({ const Value t86641[] = {Value(function(w6086, "", 2, {p_42000}, 2))}; invoke(t86640, NM(12), SITE(56250), t86641, uint32_t(1)); }); });
(void)f5979(p_42000, get(v_42003, NM(879), SITE(56251)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t86642 = p_42000; ({ const Value t86643[] = {get(v_42003, NM(57), SITE(56252)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t86644 = v_42003; ({ const Value t86645[] = {TX(5248), TX(5257)}; invoke(t86644, NM(205), SITE(56253), t86645, uint32_t(2)); }); }), ({ Obj* t86646 = object(2); copyInto(t86646, SANS3_41255); t86646->put(NM(2435), Value(15.0)); Value{t86646}; })}; invoke(t86642, NM(2464), SITE(56254), t86643, uint32_t(6)); }); });
for (Walk t86647(listed({listed({Value((-58.0)), ({ const Value t86649[] = {Value(((-132.0) + (264.0 * num(f5984(v_42003, f5980(D9_42002), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86649, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t86650 = p_42000; ({ const Value t86651[] = {S37_42001, get(v_42003, NM(28), SITE(56255))}; invoke(t86650, NM(1369), SITE(56256), t86651, uint32_t(2)); }); })})})); t86647.next();) { const Value t86648 = listOf(t86647.now()); Value X_42023 = element(t86648, 0.0); Value w_42024 = element(t86648, 1.0);
{
(void)({ const Value t86652 = p_42000; ({ const Value t86653[] = {X_42023, Value(2.0), w_42024, TX(4837), Value(51.0), Value(3.6), N8_42005, Value(0.0)}; invoke(t86652, NM(527), SITE(56257), t86653, uint32_t(8)); }); });
(void)({ const Value t86654 = p_42000; ({ const Value t86655[] = {X_42023, Value(2.0), Value(10.4), hub2_42006}; invoke(t86654, NM(215), SITE(56258), t86655, uint32_t(4)); }); });
(void)({ const Value t86656 = p_42000; ({ const Value t86657[] = {X_42023, Value(2.0), Value(10.4), Value(0.9), TX(5256)}; invoke(t86656, NM(313), SITE(56259), t86657, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3496
Value w6096(const Call& c) { (void)c;   const Value p_42080 = c.fn->held_()[0]; const Value v_42083 = c.fn->held_()[1]; const Value on13_42087 = c.fn->held_()[2];  const Value t86866 = listOf(c[0]); Value x_42088 = element(t86866, 0.0); Value y_42089 = element(t86866, 1.0); Value c2_42090 = element(t86866, 2.0); Value i_42091 = c[1]; 
(void)({ const Value t86867 = p_42080; ({ const Value t86868[] = {x_42088, y_42089, Value(7.4), TX(4274)}; invoke(t86867, NM(215), SITE(56380), t86868, uint32_t(4)); }); });
(void)({ const Value t86869 = p_42080; ({ const Value t86870[] = {x_42088, y_42089, Value(6.0), c2_42090, ({ const Value t86871 = get(v_42083, NM(196), SITE(56381)); truthy(t86871) ? t86871 : element(on13_42087, i_42091); }), TX(5283)}; invoke(t86869, NM(225), SITE(56382), t86870, uint32_t(6)); }); });
return undefined;
}
// function 3557
Value w6102(const Call& c) { (void)c;   const Value p_42115 = c.fn->held_()[0];  const Value t86962 = listOf(c[0]); Value c2_42128 = element(t86962, 0.0); Value on13_42129 = element(t86962, 1.0); Value i_42130 = c[1]; 
Value X_42131 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_42130); Value y_42132 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_42130);
(void)({ const Value t86963 = p_42115; ({ const Value t86964[] = {X_42131, y_42132, Value(4.0), (truthy(on13_42129) ? c2_42128 : TX(5316))}; invoke(t86963, NM(215), SITE(56432), t86964, uint32_t(4)); }); });
(void)({ const Value t86965 = p_42115; ({ const Value t86966[] = {X_42131, y_42132, Value(4.0), Value(0.7), TX(5226)}; invoke(t86965, NM(313), SITE(56433), t86966, uint32_t(5)); }); });
return undefined;
}
// function 3624
Value w6108(const Call& c) { (void)c;   const Value p_42158 = c.fn->held_()[0];  const Value t87061 = listOf(c[0]); Value c2_42171 = element(t87061, 0.0); Value on13_42172 = element(t87061, 1.0); Value i_42173 = c[1]; 
return ({ const Value t87062 = p_42158; ({ const Value t87063[] = {Value(((-21.0) + (num(i_42173) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_42172) ? c2_42171 : TX(5088))}; invoke(t87062, NM(212), SITE(56495), t87063, uint32_t(6)); }); });
}
// function 3837
Value w6128(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42297 = c.fn->held_()[1]; const Value W8_42300 = c.fn->held_()[2]; const Value st4_42301 = c.fn->held_()[3];  const Value t87371 = listOf(c[0]); Value X_42304 = element(t87371, 0.0); Value y_42305 = element(t87371, 1.0); Value a2_42306 = element(t87371, 2.0); Value b_42307 = element(t87371, 3.0); Value i_42308 = c[1]; 
{ double k_42309 = 0.0;
for (; (k_42309 <= 4.0); (k_42309 = (k_42309 + 1.0))) {
{
Value w_42310 = ({ const Value t87373[] = {Value(((-56.0) + (k_42309 * 28.0)))}; call(clk2_41242, undefined, t87373, uint32_t(1)); }); double c2_42311 = std::cos(num(w_42310)); double s2_42312 = std::sin(num(w_42310));
(void)({ const Value t87374 = p_42297; ({ const Value t87375[] = {W8_42300, Value((truthy(Jmod(k_42309, 2.0)) ? 1.0 : 2.2)), add(X_42304, Value((c2_42311 * 22.0))), add(y_42305, Value((s2_42312 * 22.0))), add(X_42304, Value((c2_42311 * 17.0))), add(y_42305, Value((s2_42312 * 17.0)))}; invoke(t87374, NM(204), SITE(56661), t87375, uint32_t(6)); }); });
}
} }
(void)({ const Value t87376 = p_42297; ({ const Value t87377[] = {a2_42306, Value((num(X_42304) - 15.0)), Value((num(y_42305) - 3.0)), Value(6.4), W8_42300, st4_42301}; invoke(t87376, NM(2464), SITE(56662), t87377, uint32_t(6)); }); });
(void)({ const Value t87378 = p_42297; ({ const Value t87379[] = {b_42307, add(X_42304, Value(15.0)), Value((num(y_42305) - 3.0)), Value(6.4), W8_42300, st4_42301}; invoke(t87378, NM(2464), SITE(56663), t87379, uint32_t(6)); }); });
(void)({ const Value t87380 = p_42297; ({ const Value t87381[] = {element(listed({TX(4791), TX(4792), TX(3581)}), i_42308), X_42304, add(y_42305, Value(13.0)), Value(5.8), TX(5364), made(SHAPE(1071), {Value(26.0)})}; invoke(t87380, NM(570), SITE(56664), t87381, uint32_t(6)); }); });
return undefined;
}
// max 3975
Value w6143(const Call& c) { (void)c;     Value r_42397 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_42397) * 1.1) / 1000.0)) * 1000.0)));
}
// back 6582
Value w6323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43461 = c[0]; Value S37_43462 = c[1]; 
(void)({ const Value t90462 = p_43461; ({ const Value t90463[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(4897), TX(5183), Value(1.4)}; invoke(t90462, NM(250), SITE(58604), t90463, uint32_t(5)); }); });
(void)({ const Value t90464 = p_43461; ({ const Value t90465[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(5841), TX(5842)}; invoke(t90464, NM(212), SITE(58605), t90465, uint32_t(7)); }); });
(void)({ const Value t90466[] = {Value(46.0), Value(function(w6324, "", 2, {p_43461, S37_43462, self}, 2))}; call(G.rowOf_200, undefined, t90466, uint32_t(2)); });
Value x_43463 = get(p_43461, NM(0), SITE(58606));
(void)({ const Value t90467 = TX(4797); set(x_43463, NM(140), t90467, SITE(58607)); t90467; });
(void)({ const double t90468 = 1.8; set(x_43463, NM(144), Value(t90468), SITE(58608)); t90468; });
(void)({ const Value t90469 = x_43463; invoke(t90469, NM(141), SITE(58609), nullptr, uint32_t(0)); });
double R3_43464 = ({ Value t90470 = get(S37_43462, NM(1079), SITE(58610)); (num(t90470) / num(get(S37_43462, NM(260), SITE(58611)))); });
(void)({ const Value t90471 = x_43463; ({ const Value t90472[] = {({ const Value t90473 = self; ({ const Value t90474[] = {Value(R3_43464)}; invoke(t90473, NM(90), SITE(58612), t90474, uint32_t(1)); }); }), Value(20.0)}; invoke(t90471, NM(148), SITE(58613), t90472, uint32_t(2)); }); });
{ double i_43469 = 0.0;
for (; (i_43469 <= 12.0); (i_43469 = (i_43469 + 1.0))) {
{
Value f3_43470 = ({ const Value t90476[] = {Value(R3_43464), Value(1.0), Value((i_43469 / 12.0))}; call(G.mix2_171, undefined, t90476, uint32_t(3)); });
(void)({ const Value t90477 = x_43463; ({ const Value t90478[] = {({ const Value t90479 = self; ({ const Value t90480[] = {f3_43470}; invoke(t90479, NM(90), SITE(58614), t90480, uint32_t(1)); }); }), Value((num(({ const Value t90481 = self; ({ const Value t90482[] = {f3_43470}; invoke(t90481, NM(809), SITE(58615), t90482, uint32_t(1)); }); })) - 3.0))}; invoke(t90477, NM(147), SITE(58616), t90478, uint32_t(2)); }); });
}
} }
(void)({ const Value t90483 = x_43463; ({ const Value t90484[] = {({ const Value t90485 = self; ({ const Value t90486[] = {Value(1.0)}; invoke(t90485, NM(90), SITE(58617), t90486, uint32_t(1)); }); }), Value(20.0)}; invoke(t90483, NM(147), SITE(58618), t90484, uint32_t(2)); }); });
(void)({ const Value t90487 = x_43463; invoke(t90487, NM(145), SITE(58619), nullptr, uint32_t(0)); });
double n3_43465 = ({ Value t90488 = get(S37_43462, NM(260), SITE(58620)); (num(t90488) / num(get(S37_43462, NM(2485), SITE(58621)))); }); Value e_43466 = ({ const Value t90489 = p_43461; ({ const Value t90490[] = {S37_43462, Value((260.0 / n3_43465)), Value(10.5)}; invoke(t90489, NM(276), SITE(58622), t90490, uint32_t(3)); }); });
{ Value i_43471 = Value(0.0);
for (; less(i_43471, Value(n3_43465), 2); (void)(i_43471 = add(i_43471, e_43466))) {
(void)({ const Value t90492 = p_43461; ({ const Value t90493[] = {Value(({ double t90495 = ({ Value t90494 = i_43471; (num(t90494) * num(get(S37_43462, NM(2485), SITE(58623)))); }); (t90495 / num(get(S37_43462, NM(2467), SITE(58624)))); })), ({ const Value t90496[] = {({ const Value t90497 = self; ({ const Value t90498[] = {Value((num(i_43471) / n3_43465))}; invoke(t90497, NM(90), SITE(58625), t90498, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp3_169, undefined, t90496, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t90500 = ({ Value t90499 = i_43471; (num(t90499) * num(get(S37_43462, NM(2485), SITE(58626)))); }); less(Value(t90500), get(S37_43462, NM(1079), SITE(58627)), 3); }) ? TX(5843) : TX(5844)), ({ Obj* t90501 = object(2); copyInto(t90501, G.SQUARE_194); t90501->put(NM(104), Value(0.12)); Value{t90501}; })}; invoke(t90492, NM(2464), SITE(58628), t90493, uint32_t(6)); }); });
} }
(void)({ const Value t90502 = p_43461; ({ const Value t90503[] = {add(add(TX(4834), get(S37_43462, NM(2467), SITE(58629))), TX(4848)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(5845)}; invoke(t90502, NM(570), SITE(58630), t90503, uint32_t(5)); }); });
(void)({ const Value t90504 = p_43461; ({ const Value t90505[] = {TX(4791), Value(116.0), Value(48.0), Value(7.4), TX(5845), made(SHAPE(1079), {Value(6.0), Value(26.0)})}; invoke(t90504, NM(570), SITE(58631), t90505, uint32_t(6)); }); });
(void)({ const Value t90506 = p_43461; ({ const Value t90507[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(5846), Value(1.4)}; invoke(t90506, NM(212), SITE(58632), t90507, uint32_t(8)); }); });
(void)({ const Value t90508 = p_43461; ({ const Value t90509[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(5846), Value(1.4)}; invoke(t90508, NM(212), SITE(58633), t90509, uint32_t(8)); }); });
return undefined;
}
// scale 8967
Value w6483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44119 = c[0]; Value b_44120 = c[1]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)(G.kx_297 = Value((num(G.kx_297) * num(a2_44119))));
(void)(G.ky_298 = Value((num(G.ky_298) * num(b_44120))));
(void)({ const Value t91947 = get(G.P_287, NM(137), SITE(59756)); ({ const Value t91948[] = {self, a2_44119, b_44120}; invoke(t91947, NM(280), SITE(59757), t91948, uint32_t(3)); }); });
return undefined;
}
// fill 9867
Value w6554(const Call& c) { (void)c;   const Value K_44522 = c.fn->held_()[0];  Value q2_44562 = c[0]; 
return ({ const Value t93086 = K_44522; ({ const Value t93087[] = {({ const Value t93088 = K_44522; ({ const Value t93089[] = {({ const Value t93090 = get(K_44522, NM(154), SITE(60593)); ({ const Value t93091[] = {q2_44562}; invoke(t93090, NM(237), SITE(60594), t93091, uint32_t(1)); }); }), get(get(K_44522, NM(154), SITE(60595)), NM(63), SITE(60596)), Value((0.35 * num(get(get(K_44522, NM(154), SITE(60597)), NM(189), SITE(60598)))))}; invoke(t93088, NM(199), SITE(60599), t93089, uint32_t(3)); }); })}; invoke(t93086, NM(198), SITE(60600), t93087, uint32_t(1)); }); });
}
// win 10152
Value w6571(const Call& c) { (void)c;     Value P14_44665 = c[0]; Value a2_44666 = c[1]; Value b_44667 = c[2]; Value n3_44668 = c[3]; Value d_44669 = c[4]; Value w_44670 = c[5]; Value h4_44671 = c[6]; Value s2_44672 = c[7]; Value t93193 = c[8]; if (t93193.undef()) t93193 = Value(0.28); Value al_44673 = t93193; 
return ({ const Value t93194 = P14_44665; ({ const Value t93195[] = {a2_44666, b_44667, n3_44668, Value(1.0), d_44669, Value(0.0), w_44670, h4_44671, s2_44672, made(SHAPE(420), {Value(1.0), al_44673})}; invoke(t93194, NM(222), SITE(60681), t93195, uint32_t(10)); }); });
}
// function 10680
Value w6619(const Call& c) { (void)c;   const Value l_44893 = c.fn->held_()[0]; const Value T4_44894 = c.fn->held_()[1];  Value p_44899 = c[0]; 
return listed({listed({Value(f6618(p_44899, l_44893, T4_44894)), Value((-0.2))}), listed({Value(f6618(p_44899, l_44893, T4_44894)), Value(1.05)})});
}
// function 11117
Value w6658(const Call& c) { (void)c;   const Value s2_45159 = c.fn->held_()[0];  Value i_45160 = c[0]; 
return ({ const Value t94536[] = {({ const Value t94537 = s2_45159; ({ const Value t94538[] = {i_45160, add(i_45160, Value(2.0))}; invoke(t94537, NM(197), SITE(61473), t94538, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(61472)), undefined, t94536, uint32_t(2)); });
}
// stadel 12158
Value w6729(const Call& c) { Globals& G = *now_; (void)c;     Value K_45614 = c[0]; Value q2_45615 = c[1]; Value T4_45616 = c[2]; 
Value w_45617 = ({ const Value t95702[] = {K_45614, get(T4_45616, NM(0), SITE(62324)), get(T4_45616, NM(33), SITE(62325)), get(T4_45616, NM(200), SITE(62326)), get(q2_45615, NM(92), SITE(62327)), Value(function(w6730, "", 1, {T4_45616}, 2))}; call(G.hut_432, undefined, t95702, uint32_t(6)); });
(void)({ const Value t95703 = T4_45616; ({ const Value t95704[] = {({ Value t95706 = get(T4_45616, NM(0), SITE(62328)); add(t95706, Value(({ double t95705 = (num(w_45617) / 2.0); (t95705 * num(get(T4_45616, NM(200), SITE(62329)))); }))); }), get(T4_45616, NM(33), SITE(62330)), Value((num(w_45617) * 0.55))}; invoke(t95703, NM(289), SITE(62331), t95704, uint32_t(3)); }); });
return undefined;
}
// tollcastle 14023
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value K_46521 = c[0]; Value i_46522 = c[1]; Value T4_46523 = c[2]; 
Value R3_46524 = ({ const Value t98645[] = {K_46521}; call(G.river2_452, undefined, t98645, uint32_t(1)); });
if (!truthy(R3_46524)) {
return undefined;
}
Value P14_46525 = ({ Value t98651 = ({ Obj* t98646 = object(2); copyInto(t98646, T4_46523); t98646->put(NM(33), ({ const Value t98647 = K_46521; ({ const Value t98648[] = {get(R3_46524, NM(401), SITE(64293)), get(i_46522, NM(88), SITE(64294))}; invoke(t98647, NM(269), SITE(64295), t98648, uint32_t(2)); }); })); Value{t98646}; }); f92(K_46521, t98651, made(SHAPE(177), {Value((less(({ const Value t98649 = T4_46523; ({ const Value t98650[] = {Value(1.0)}; invoke(t98649, NM(108), SITE(64296), t98650, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_46526 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t98652 = P14_46525; ({ const Value t98653[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t98652, NM(211), SITE(64297), t98653, uint32_t(2)); }); });
(void)({ const Value t98654 = P14_46525; ({ const Value t98655[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_46526}; invoke(t98654, NM(211), SITE(64298), t98655, uint32_t(2)); }); });
(void)({ const Value t98656 = P14_46525; ({ const Value t98657[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t98658 = P14_46525; ({ const Value t98659[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t98658, NM(217), SITE(64299), t98659, uint32_t(1)); }); })}; invoke(t98656, NM(211), SITE(64300), t98657, uint32_t(2)); }); });
for (Walk t98660(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t98660.next();) { Value a2_46527 = t98660.now();
{
(void)({ const Value t98661 = P14_46525; ({ const Value t98662[] = {a2_46527, Value(11.0), Value(3.4), Value(5.0), w_46526}; invoke(t98661, NM(212), SITE(64301), t98662, uint32_t(5)); }); });
(void)({ const Value t98663 = P14_46525; ({ const Value t98664[] = {listed({listed({Value((num(a2_46527) - 0.4)), Value(16.0)}), listed({add(a2_46527, Value(1.7)), Value(20.4)}), listed({add(a2_46527, Value(3.8)), Value(16.0)})}), ({ const Value t98665 = P14_46525; ({ const Value t98666[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t98665, NM(217), SITE(64302), t98666, uint32_t(1)); }); })}; invoke(t98663, NM(211), SITE(64303), t98664, uint32_t(2)); }); });
}
}
(void)({ const Value t98667 = P14_46525; ({ const Value t98668[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_46526}; invoke(t98667, NM(212), SITE(64304), t98668, uint32_t(5)); }); });
(void)({ const Value t98669 = P14_46525; ({ const Value t98670[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t98671 = P14_46525; ({ const Value t98672[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t98671, NM(217), SITE(64305), t98672, uint32_t(1)); }); })}; invoke(t98669, NM(211), SITE(64306), t98670, uint32_t(2)); }); });
(void)({ const Value t98673 = P14_46525; ({ const Value t98674[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_46522, NM(86), SITE(64307)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t98673, NM(222), SITE(64308), t98674, uint32_t(10)); }); });
(void)({ const Value t98675 = P14_46525; ({ const Value t98676[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_46522, NM(86), SITE(64309)), Value(1.0))}; invoke(t98675, NM(222), SITE(64310), t98676, uint32_t(9)); }); });
(void)({ const Value t98677 = P14_46525; ({ const Value t98678[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t98677, NM(220), SITE(64311), t98678, uint32_t(3)); }); });
(void)({ const Value t98679 = P14_46525; ({ const Value t98680[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t98679, NM(220), SITE(64312), t98680, uint32_t(3)); }); });
(void)({ const Value t98681 = P14_46525; ({ const Value t98682[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_46525, NM(205), SITE(64313)), Value(0.8)}; invoke(t98681, NM(213), SITE(64314), t98682, uint32_t(3)); }); });
(void)({ const Value t98683[] = {K_46521, P14_46525, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_286, undefined, t98683, uint32_t(5)); });
return undefined;
}
// ruin 14044
Value w6831(const Call& c) { (void)c;     Value K_46528 = c[0]; Value i_46529 = c[1]; Value T4_46530 = c[2]; 
double g_46531 = (num(({ const Value t98684 = K_46528; ({ const Value t98685[] = {Value(0.5), get(T4_46530, NM(200), SITE(64315))}; invoke(t98684, NM(356), SITE(64316), t98685, uint32_t(2)); }); })) * 1.2); Value P14_46532 = f92(K_46528, T4_46530, made(SHAPE(1195), {Value(g_46531), Value((less(({ const Value t98686 = T4_46530; ({ const Value t98687[] = {Value(1.0)}; invoke(t98686, NM(108), SITE(64317), t98687, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_46533 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t98688 = P14_46532; ({ const Value t98689[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_46530, NM(1269), SITE(64318))}; invoke(t98688, NM(211), SITE(64319), t98689, uint32_t(2)); }); });
(void)({ const Value t98690 = P14_46532; ({ const Value t98691[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_46533}; invoke(t98690, NM(211), SITE(64320), t98691, uint32_t(2)); }); });
(void)({ const Value t98692 = P14_46532; ({ const Value t98693[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_46533}; invoke(t98692, NM(211), SITE(64321), t98693, uint32_t(2)); }); });
(void)({ const Value t98694 = P14_46532; ({ const Value t98695[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_46533}; invoke(t98694, NM(211), SITE(64322), t98695, uint32_t(2)); }); });
(void)({ const Value t98696 = P14_46532; ({ const Value t98697[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1199), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t98696, NM(222), SITE(64323), t98697, uint32_t(10)); }); });
(void)({ const Value t98698 = P14_46532; ({ const Value t98699[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1199), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t98698, NM(222), SITE(64324), t98699, uint32_t(10)); }); });
(void)({ const Value t98700 = P14_46532; ({ const Value t98701[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1199), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t98700, NM(222), SITE(64325), t98701, uint32_t(10)); }); });
(void)({ const Value t98702 = P14_46532; ({ const Value t98703[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t98702, NM(218), SITE(64326), t98703, uint32_t(2)); }); });
(void)({ const Value t98704 = P14_46532; ({ const Value t98705[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(72), Value(2.0)}; invoke(t98704, NM(229), SITE(64327), t98705, uint32_t(5)); }); });
(void)({ const Value t98706 = P14_46532; ({ const Value t98707[] = {Value(30.0), Value(0.0), Value(8.0), TX(72), Value(4.0)}; invoke(t98706, NM(229), SITE(64328), t98707, uint32_t(5)); }); });
(void)({ const Value t98708 = P14_46532; ({ const Value t98709[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_46532, NM(205), SITE(64329)), Value(0.8)}; invoke(t98708, NM(213), SITE(64330), t98709, uint32_t(3)); }); });
double t_46534 = (num(get(K_46528, NM(105), SITE(64331))) * 3.0);
(void)({ const Value t98710 = P14_46532; ({ const Value t98711[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_46534))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_46534))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t98710, NM(211), SITE(64332), t98711, uint32_t(2)); }); });
(void)({ const Value t98712 = P14_46532; ({ const Value t98713[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t98712, NM(220), SITE(64333), t98713, uint32_t(3)); }); });
return undefined;
}
// coaltub 15752
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value K_47258 = c[0]; Value q2_47259 = c[1]; Value T4_47260 = c[2]; 
Value P14_47261 = f92(K_47258, T4_47260, undefined);
(void)({ const Value t100375 = T4_47260; ({ const Value t100376[] = {get(T4_47260, NM(0), SITE(65357)), get(T4_47260, NM(33), SITE(65358)), Value(1.4)}; invoke(t100375, NM(289), SITE(65359), t100376, uint32_t(3)); }); });
(void)({ const Value t100377 = P14_47261; ({ const Value t100378[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t100377, NM(212), SITE(65360), t100378, uint32_t(5)); }); });
(void)({ const Value t100379 = P14_47261; ({ const Value t100380[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t100379, NM(211), SITE(65361), t100380, uint32_t(2)); }); });
for (Walk t100381(listed({Value((-0.7)), Value(0.7)})); t100381.next();) { Value a2_47262 = t100381.now();
(void)({ const Value t100382 = P14_47261; ({ const Value t100383[] = {a2_47262, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t100382, NM(215), SITE(65362), t100383, uint32_t(4)); }); });
}
if (less(get(K_47258, NM(248), SITE(65363)), Value(0.4), 0)) {
(void)({ const Value t100384[] = {P14_47261, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_528, undefined, t100384, uint32_t(7)); });
}
(void)({ const Value t100385 = P14_47261; ({ const Value t100386[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t100385, NM(213), SITE(65364), t100386, uint32_t(3)); }); });
return undefined;
}
// cafe 16119
Value w7003(const Call& c) { Globals& G = *now_; (void)c;     Value K_47466 = c[0]; Value q2_47467 = c[1]; Value T4_47468 = c[2]; 
Value P14_47469 = f92(K_47466, T4_47468, undefined);
if ((!truthy(({ const Value t100948[] = {K_47466}; call(G.warm2_522, undefined, t100948, uint32_t(1)); })) || less(get(get(K_47466, NM(102), SITE(65713)), NM(83), SITE(65714)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_47466, NM(154), SITE(65715)), NM(328), SITE(65716)), Value((-11.0)), 1)) {
{
Value g_47470 = ({ const Value t100949[] = {K_47466, Value(4.0), Value(0.8), ({ const Value t100950 = T4_47468; ({ const Value t100951[] = {Value(9.0)}; invoke(t100950, NM(108), SITE(65717), t100951, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t100949, uint32_t(4)); });
(void)({ const Value t100952 = K_47466; ({ const Value t100953[] = {({ Value t100954 = get(q2_47467, NM(64), SITE(65718)); add(t100954, get(g_47470, NM(0), SITE(65719))); }), add(get(q2_47467, NM(88), SITE(65720)), Value(0.6)), made(SHAPE(1216), {TX(6146), TX(6147), TX(69), TX(613), Value((num(get(g_47470, NM(1180), SITE(65721))) * 4.4)), get(g_47470, NM(96), SITE(65722))})}; invoke(t100952, NM(107), SITE(65723), t100953, uint32_t(3)); }); });
}
}
{ double e_47471 = 0.0;
for (; (e_47471 < 3.0); (e_47471 = (e_47471 + 1.0))) {
{
double a2_47472 = ((e_47471 - 1.0) * 3.6);
(void)({ const Value t100956[] = {P14_47469, Value(a2_47472), Value(2.5), Value(1.35), ({ Value t100958 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t100958, Jmod(double(i32(num(({ double t100957 = e_47471; add(Value(t100957), get(q2_47467, NM(92), SITE(65724))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_526, undefined, t100956, uint32_t(5)); });
(void)({ const Value t100959 = P14_47469; ({ const Value t100960[] = {Value(a2_47472), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t100959, NM(216), SITE(65725), t100960, uint32_t(5)); }); });
(void)({ const Value t100961 = P14_47469; ({ const Value t100962[] = {listed({listed({listed({Value(a2_47472), Value(0.0)}), listed({Value(a2_47472), Value(0.74)})})}), get(P14_47469, NM(205), SITE(65726)), Value(1.0)}; invoke(t100961, NM(213), SITE(65727), t100962, uint32_t(3)); }); });
if (less(get(get(K_47466, NM(154), SITE(65728)), NM(328), SITE(65729)), Value((-11.0)), 1)) {
{
(void)({ const Value t100963[] = {K_47466, q2_47467, Value((a2_47472 - 0.85)), made(SHAPE(1164), {TX(856), TX(1034), Value(1.0), (truthy(double(i32(e_47471) & i32(1.0))) ? TX(613) : ({ 0.0; undefined; }))}), Value((e_47471 * 2.0))}; call(G.one2_523, undefined, t100963, uint32_t(5)); });
if (less(({ const Value t100964 = T4_47468; ({ const Value t100965[] = {Value(e_47471)}; invoke(t100964, NM(108), SITE(65730), t100965, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t100966[] = {K_47466, q2_47467, Value((a2_47472 + 0.85)), made(SHAPE(1165), {TX(856), TX(1034), Value((-1.0))}), Value(((e_47471 * 2.0) + 1.0))}; call(G.one2_523, undefined, t100966, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// species 16630
Value w7044(const Call& c) { (void)c;     Value r_47703 = c[0]; 
return (less(r_47703, Value(0.74), 0) ? listed({TX(92), Value(13.0), Value(25.0)}) : (less(r_47703, Value(0.93), 0) ? listed({TX(72), Value(11.0), Value(19.0)}) : listed({TX(79), Value(1.5), Value(3.5)})));
}
// glazed 17713
Value w7067(const Call& c) { (void)c;     Value q2_47750 = c[0]; 
return ({ const Value t101658 = ({ const Value t101656 = get(q2_47750, NM(76), SITE(66142)); !truthy(t101656) ? t101656 : Value(!truthy(get(q2_47750, NM(248), SITE(66143)))); }); !truthy(t101658) ? t101658 : ({ const Value t101657 = get(q2_47750, NM(201), SITE(66144)); truthy(t101657) ? t101657 : get(q2_47750, NM(520), SITE(66145)); }); });
}
// bell 19027
Value w7131(const Call& c) { (void)c;     Value r_47951 = c[0]; 
Value q2_47952 = Value(0.0);
{ double i_47953 = 0.0;
for (; (i_47953 < 4.0); (i_47953 = (i_47953 + 1.0))) {
(void)(q2_47952 = ({ Value t102180 = q2_47952; add(t102180, call(r_47951, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_47952) - 2.0) * 1.732));
}
// step 20100
Value w7238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48482 = c[0]; Value off3_48483 = c[1]; 
Value T4_48484 = get(self, NM(809), SITE(68105));
if (truthy(({ const Value t103567 = off3_48483; truthy(t103567) ? t103567 : Value(less(dt_48482, Value(0.0), 2)); }))) {
return undefined;
}
Value me_48485 = ({ const Value t103568[] = {T4_48484}; call(G.mine_664, undefined, t103568, uint32_t(1)); });
for (Walk t103569(get(T4_48484, NM(168), SITE(68106))); t103569.next();) { Value o_48486 = t103569.now();
{
if (truthy(({ const Value t103573 = get(o_48486, NM(502), SITE(68107)); truthy(t103573) ? t103573 : Value(({ double t103572 = std::fabs(({ Value t103570 = get(o_48486, NM(64), SITE(68108)); (num(t103570) - num(get(T4_48484, NM(64), SITE(68109)))); })); (t103572 > (({ double t103571 = (num(get(o_48486, NM(11), SITE(68110))) / 2.0); (t103571 + (num(get(T4_48484, NM(11), SITE(68111))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_48487 = f466(T4_48484, o_48486, G.B_669);
{ double n3_48488 = 0.0;
for (; ({ double t103575 = n3_48488; less(Value(t103575), lengthOf(l_48487, SITE(68112)), 0); }); (n3_48488 = (n3_48488 + 1.0))) {
{
Value x_48489 = ({ Value t103576 = me_48485; f468(t103576, element(l_48487, n3_48488)); });
if ((!truthy(x_48489) || less(get(x_48489, NM(109), SITE(68113)), Value(0.0), 2))) {
continue;
}
double u_48490 = ({ Value t103578 = get(T4_48484, NM(150), SITE(68114)); (num(t103578) - ({ Value t103577 = get(o_48486, NM(150), SITE(68115)); (num(t103577) * num(get(o_48486, NM(96), SITE(68116)))); })); }); double weight_48491 = (truthy(({ const Value t103581 = G.HEAVY2_671; ({ const Value t103582[] = {get(T4_48484, NM(9), SITE(68122))}; invoke(t103581, NM(10), SITE(68123), t103582, uint32_t(1)); }); })) ? (truthy(get(o_48486, NM(567), SITE(68117))) ? 0.5 : 0.12) : (truthy(({ const Value t103579 = G.LIGHT_672; ({ const Value t103580[] = {get(T4_48484, NM(9), SITE(68120))}; invoke(t103579, NM(10), SITE(68121), t103580, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_48486, NM(567), SITE(68119))) ? 0.85 : (less(get(o_48486, NM(11), SITE(68118)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_48492 = (-num(get(x_48489, NM(91), SITE(68124))));
if (truthy(({ const Value t103586 = ({ const Value t103584 = ({ const bool t103583 = (less(get(o_48486, NM(96), SITE(68125)), Value(0.0), 1) && less(get(x_48489, NM(109), SITE(68126)), Value(0.45), 1)); !t103583 ? Value(t103583) : get(x_48489, NM(336), SITE(68127)); }); !truthy(t103584) ? t103584 : Value((u_48490 > 0.0)); }); !truthy(t103586) ? t103586 : Value(({ Value t103585 = get(x_48489, NM(133), SITE(68128)); less(t103585, Value((1.2 + ((u_48490 * num(dt_48482)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t103588 = o_48486; Value t103587 = get(t103588, NM(2603), SITE(68129)); if (t103587.none()) { t103587 = get(o_48486, NM(150), SITE(68131)); set(t103588, NM(2603), t103587, SITE(68130)); } t103587; });
(void)({ const double t103591 = ({ Value t103590 = add(get(T4_48484, NM(150), SITE(68132)), Value(0.6)); Jmin(num(t103590), num(add(({ Value t103589 = get(o_48486, NM(150), SITE(68133)); add(t103589, Value((60.0 * num(dt_48482)))); }), Value((u_48490 * 0.5))))); }); set(o_48486, NM(150), Value(t103591), SITE(68134)); t103591; });
(void)({ const Value t103592 = o_48486; const Value t103594 = get(t103592, NM(64), SITE(68135)); const Value t103595 = add(t103594, Value(({ Value t103596 = get(x_48489, NM(133), SITE(68136)); Jmin(num(t103596), (16.0 * num(dt_48482))); }))); set(t103592, NM(64), t103595, SITE(68137)); t103595; });
}
}
double part_48493 = ({ Value t103597 = get(x_48489, NM(109), SITE(68138)); Jmin(num(t103597), (7.0 * num(dt_48482))); }); double ours3_48494 = Jmin((part_48493 * weight_48491), (5.5 * num(dt_48482))); Value y_48495 = add(get(me_48485, NM(33), SITE(68139)), Value((side7_48492 * ours3_48494))); double a2_48496 = ({ double t103598 = (-num(y_48495)); (t103598 / G.LANE2_666); });
const Value t103601 = listOf(({ const Value t103599 = self; ({ const Value t103600[] = {Value(0.0)}; invoke(t103599, NM(398), SITE(68140), t103600, uint32_t(1)); }); })); Value lo_48497 = element(t103601, 0.0); Value hi_48498 = element(t103601, 1.0); bool free4_48499 = ((side7_48492 > 0.0) ? less(y_48495, add(hi_48498, Value(0.05)), 2) : less(y_48495, Value((num(lo_48497) - 0.05)), 3));
if (free4_48499) {
{
(void)({ const Value t103604 = ((a2_48496 < 0.0) ? Value(((-num(y_48495)) / 2.4)) : ({ const Value t103602 = get(T4_48484, NM(527), SITE(68141)); ({ const Value t103603[] = {Value(a2_48496)}; invoke(t103602, NM(904), SITE(68142), t103603, uint32_t(1)); }); })); set(T4_48484, NM(904), t103604, SITE(68143)); t103604; });
if (((num(get(T4_48484, NM(1440), SITE(68144))) * (-side7_48492)) < 0.0)) {
(void)({ const Value t103605 = T4_48484; const Value t103607 = get(t103605, NM(1440), SITE(68145)); const double t103608 = (num(t103607) * 0.3); set(t103605, NM(1440), Value(t103608), SITE(68146)); t103608; });
}
(void)(me_48485 = ({ const Value t103609[] = {T4_48484}; call(G.mine_664, undefined, t103609, uint32_t(1)); }));
}
}
double his2_48500 = (part_48493 - (free4_48499 ? ours3_48494 : 0.0));
{
double s2_48501 = ((-side7_48492) * his2_48500);
if (truthy(n3_48488)) {
{
Value g_48502 = get(o_48486, NM(582), SITE(68147)); double L2_48503 = (num(get(element(l_48487, n3_48488), NM(167), SITE(68148))) * 2.0);
if (truthy(g_48502)) {
{
(void)({ const Value t103610 = g_48502; const Value t103612 = get(t103610, NM(514), SITE(68149)); const Value t103613 = add(t103612, Value((s2_48501 * num(get(o_48486, NM(96), SITE(68150)))))); set(t103610, NM(514), t103613, SITE(68151)); t103613; });
(void)({ const Value t103614 = g_48502; const Value t103616 = get(t103614, NM(577), SITE(68152)); const double t103617 = (num(t103616) - ((s2_48501 * num(get(o_48486, NM(96), SITE(68153)))) / (L2_48503 * 0.75))); set(t103614, NM(577), Value(t103617), SITE(68154)); t103617; });
(void)({ const Value t103619 = ({ const Value t103618 = get(g_48502, NM(581), SITE(68155)); !t103618.none() ? t103618 : Value(0.0); }); set(g_48502, NM(581), t103619, SITE(68156)); t103619; });
}
}
}
} else {
{
double k_48504 = (({ Value t103624 = ({ const Value t103620 = get(T4_48484, NM(30), SITE(68157)); ({ const Value t103621[] = {get(o_48486, NM(64), SITE(68158)), add(get(o_48486, NM(6), SITE(68159)), Value(0.01)), get(o_48486, NM(96), SITE(68160))}; invoke(t103620, NM(88), SITE(68161), t103621, uint32_t(3)); }); }); (num(t103624) - num(({ const Value t103622 = get(T4_48484, NM(30), SITE(68162)); ({ const Value t103623[] = {get(o_48486, NM(64), SITE(68163)), get(o_48486, NM(6), SITE(68164)), get(o_48486, NM(96), SITE(68165))}; invoke(t103622, NM(88), SITE(68166), t103623, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t103625 = o_48486; const Value t103627 = get(t103625, NM(6), SITE(68167)); const Value t103628 = add(t103627, Value(((-s2_48501) / ({ const double t103629 = k_48504; truthy(t103629) ? t103629 : 3.7; })))); set(t103625, NM(6), t103628, SITE(68168)); t103628; });
}
}
}
if ((({ Value t103631 = get(T4_48484, NM(105), SITE(68169)); (num(t103631) - num(({ const Value t103630 = get(o_48486, NM(836), SITE(68170)); !t103630.none() ? t103630 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_48505 = ({ const Value t103632[] = {Value(({ double t103634 = (0.12 + (std::fabs(u_48490) * (truthy(({ const Value t103633 = get(x_48489, NM(336), SITE(68171)); !truthy(t103633) ? t103633 : Value(less(get(x_48489, NM(109), SITE(68172)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t103634 + (num(get(x_48489, NM(109), SITE(68173))) * 0.5)); }))}; call(G.clamp_25, undefined, t103632, uint32_t(1)); });
({ const Value t103635 = self; const Value t103637 = get(t103635, NM(2180), SITE(68174)); const double t103638 = (num(t103637) + 1.0); set(t103635, NM(2180), Value(t103638), SITE(68175)); t103638; });
(void)({ const Value t103639 = made(SHAPE(1257), {hard_48505, Value(side7_48492), Value(std::fabs(u_48490)), o_48486}); set(self, NM(2154), t103639, SITE(68176)); t103639; });
(void)({ const double t103640 = ((-side7_48492) * num(hard_48505)); set(o_48486, NM(2604), Value(t103640), SITE(68177)); t103640; });
}
}
(void)({ const Value t103641 = get(T4_48484, NM(105), SITE(68178)); set(o_48486, NM(836), t103641, SITE(68179)); t103641; });
}
} }
}
}
return undefined;
}
// others 20191
Value w7248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48528 = c[0]; Value W8_48529 = c[1]; Value but_48530 = c[2]; 
Value T4_48531 = get(self, NM(809), SITE(68214)); Value out8_48532 = Value(array());
for (Walk t103679(get(T4_48531, NM(168), SITE(68215))); t103679.next();) { Value q2_48533 = t103679.now();
{
if ((equal(q2_48533, o_48528) || equal(q2_48533, but_48530))) {
continue;
}
double d_48534 = ({ Value t103680 = get(q2_48533, NM(64), SITE(68216)); (num(t103680) - num(get(o_48528, NM(64), SITE(68217)))); });
if ((std::fabs(d_48534) > (40.0 + (num(({ Value t103681 = get(q2_48533, NM(150), SITE(68218)); add(t103681, get(o_48528, NM(150), SITE(68219))); })) * num(W8_48529))))) {
continue;
}
Value m3_48535 = ({ const Value t103682 = self; ({ const Value t103683[] = {o_48528, q2_48533, W8_48529}; invoke(t103682, NM(71), SITE(68220), t103683, uint32_t(3)); }); });
if (!truthy(m3_48535)) {
continue;
}
if (((({ Value t103684 = get(q2_48533, NM(96), SITE(68221)); equal(t103684, get(o_48528, NM(96), SITE(68222))); }) && !truthy(get(q2_48533, NM(502), SITE(68223)))) && less(element(m3_48535, 0.0), Value(0.0), 1))) {
{
double u_48539 = std::fabs(({ Value t103685 = get(q2_48533, NM(150), SITE(68224)); (num(t103685) - num(get(o_48528, NM(150), SITE(68225)))); }));
if (less(element(m3_48535, 0.0), Value((0.7 + (u_48539 / 9.0))), 1)) {
continue;
}
}
}
Value h4_48536 = ({ const Value t103686[] = {q2_48533}; call(G.halfOf_674, undefined, t103686, uint32_t(1)); }); Value z0_48537 = ({ const Value t103689 = get(q2_48533, NM(208), SITE(68226)); !t103689.none() ? t103689 : ({ const Value t103687 = get(T4_48531, NM(30), SITE(68227)); ({ const Value t103688[] = {get(q2_48533, NM(64), SITE(68228)), get(q2_48533, NM(6), SITE(68229)), get(q2_48533, NM(96), SITE(68230))}; invoke(t103687, NM(88), SITE(68231), t103688, uint32_t(3)); }); }); }); Value z1_48538 = ({ const Value t103694 = get(q2_48533, NM(208), SITE(68232)); !t103694.none() ? t103694 : (truthy(({ const Value t103693 = get(q2_48533, NM(502), SITE(68238)); truthy(t103693) ? t103693 : Value(({ Value t103692 = get(q2_48533, NM(484), SITE(68239)); equal(t103692, ({ 0.0; undefined; })); })); })) ? z0_48537 : ({ const Value t103690 = get(T4_48531, NM(30), SITE(68233)); ({ const Value t103691[] = {get(q2_48533, NM(64), SITE(68234)), get(q2_48533, NM(484), SITE(68235)), get(q2_48533, NM(96), SITE(68236))}; invoke(t103690, NM(88), SITE(68237), t103691, uint32_t(3)); }); })); });
(void)({ const Value t103695 = out8_48532; ({ const Value t103696[] = {made(SHAPE(1258), {q2_48533, Value((Jmin(num(z0_48537), num(z1_48538)) - num(h4_48536))), add(Value(Jmax(num(z0_48537), num(z1_48538))), h4_48536), element(m3_48535, 0.0), element(m3_48535, 1.0)})}; invoke(t103695, NM(5), SITE(68240), t103696, uint32_t(1)); }); });
}
}
return out8_48532;
}
// claim 20331
Value w7262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48643 = c[0]; Value t_48644 = c[1]; Value me_48645 = c[2]; Value W8_48646 = c[3]; 
Value l_48647 = ({ const Value t103874 = self; ({ const Value t103875[] = {o_48643, t_48644, me_48645, W8_48646}; invoke(t103874, NM(73), SITE(68376), t103875, uint32_t(4)); }); }); Value E2_48648 = ({ const Value t103876 = self; ({ const Value t103877[] = {o_48643, W8_48646}; invoke(t103876, NM(1286), SITE(68377), t103877, uint32_t(2)); }); }); Value wrong_48649 = ({ const Value t103878 = l_48647; ({ const Value t103879[] = {Value(function(w7263, "", 1, {o_48643, E2_48648, self}, 2))}; invoke(t103878, NM(4), SITE(68378), t103879, uint32_t(1)); }); });
for (Walk t103880(wrong_48649); t103880.next();) { Value e_48651 = t103880.now();
{
Value rest5_48652 = ({ const Value t103881 = l_48647; ({ const Value t103882[] = {Value(function(w7264, "", 1, {e_48651}, 2))}; invoke(t103881, NM(4), SITE(68379), t103882, uint32_t(1)); }); }); Value r_48653 = ({ const Value t103883 = self; ({ const Value t103884[] = {o_48643, t_48644, me_48645, W8_48646, rest5_48652}; invoke(t103883, NM(332), SITE(68380), t103884, uint32_t(5)); }); });
if (truthy(({ const Value t103886 = ({ const bool t103885 = !truthy(r_48653); t103885 ? Value(t103885) : get(r_48653, NM(2606), SITE(68381)); }); truthy(t103886) ? t103886 : Value(less(get(r_48653, NM(835), SITE(68382)), Value(0.0), 1)); }))) {
continue;
}
Value q2_48654 = get(e_48651, NM(529), SITE(68383)); Value h4_48655 = ({ const Value t103887[] = {o_48643}; call(G.halfOf_674, undefined, t103887, uint32_t(1)); }); Value L2_48656 = ({ const Value t103888 = self; ({ const Value t103889[] = {q2_48654, W8_48646, o_48643}; invoke(t103888, NM(959), SITE(68384), t103889, uint32_t(3)); }); }); Value u_48657 = ({ Value t103891; t103891 = ({ const Value t103892 = self; const Value t103893 = get(t103892, NM(2416), SITE(68385)); if (t103893.none()) goto L103890; ({ const Value t103894[] = {q2_48654}; call(t103893, t103892, t103894, uint32_t(1)); }); }); L103890: t103891; });
if (truthy(u_48657)) {
(void)({ const Value t103895 = L2_48656; ({ const Value t103896[] = {u_48657}; invoke(t103895, NM(5), SITE(68386), t103896, uint32_t(1)); }); });
}
Value m3_48658 = Value(function(w7265, "m3", 1, {r_48653, o_48643, h4_48655, self}, 2)); Value way2_48660 = ({ const Value t103907 = ({ const Value t103903 = ({ const Value t103897 = self; ({ const Value t103898[] = {q2_48654, get(e_48651, NM(1119), SITE(68387)), ({ const Value t103899[] = {Value(1.85)}; call(m3_48658, undefined, t103899, uint32_t(1)); }), W8_48646, f7266(Value(1.85), L2_48656, o_48643, m3_48658, e_48651, W8_48646)}; invoke(t103897, NM(332), SITE(68388), t103898, uint32_t(5)); }); }); truthy(t103903) ? t103903 : ({ const Value t103900 = self; ({ const Value t103901[] = {q2_48654, get(e_48651, NM(1119), SITE(68389)), ({ const Value t103902[] = {Value(1.6)}; call(m3_48658, undefined, t103902, uint32_t(1)); }), W8_48646, f7266(h4_48655, L2_48656, o_48643, m3_48658, e_48651, W8_48646)}; invoke(t103900, NM(13), SITE(68390), t103901, uint32_t(5)); }); }); }); truthy(t103907) ? t103907 : ({ const Value t103904 = self; ({ const Value t103905[] = {q2_48654, get(e_48651, NM(1119), SITE(68391)), ({ const Value t103906[] = {h4_48655}; call(m3_48658, undefined, t103906, uint32_t(1)); }), W8_48646, f7266(h4_48655, L2_48656, o_48643, m3_48658, e_48651, W8_48646)}; invoke(t103904, NM(13), SITE(68392), t103905, uint32_t(5)); }); }); });
if (truthy(({ const Value t103908 = way2_48660; !truthy(t103908) ? t103908 : Value(!less(get(way2_48660, NM(835), SITE(68393)), Value(0.0), 1)); }))) {
return ({ Obj* t103909 = object(4); copyInto(t103909, r_48653); t103909->put(NM(291), q2_48654); t103909->put(NM(484), get(way2_48660, NM(88), SITE(68394))); t103909->put(NM(1180), way2_48660); Value{t103909}; });
}
}
}
return null;
}
// cross 22215
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value t_49355 = c[0]; 
return made(SHAPE(1280), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t106208[] = {Value((num(t_49355) * 0.6))}; call(G.sin2_708, undefined, t106208, uint32_t(1)); }))))});
}
// smoke 22234
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value t_49370 = c[0]; 
Value u_49371 = ({ const Value t106238[] = {t_49370, Value(6.5), Value(0.9)}; call(G.tog_719, undefined, t106238, uint32_t(3)); });
return made(SHAPE(597), {({ const Value t106239[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_49371}; call(G.mid2_720, undefined, t106239, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// lotus 22289
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value t_49403 = c[0]; 
return made(SHAPE(1289), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t106287[] = {t_49403}; call(G.sin2_708, undefined, t106287, uint32_t(1)); }))))});
}
// catch 22373
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value t_49461 = c[0]; 
return made(SHAPE(1309), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t106389[] = {Value((num(t_49461) * 3.0))}; call(G.sin2_708, undefined, t106389, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// railOff 26312
Value w7552(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49793 = c[0]; Value side7_49794 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t106941[] = {q2_49793, side7_49794}; call(G.paved_842, undefined, t106941, uint32_t(2)); })))));
}
// function 34731
Value w7964(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_51160 = c.fn->held_()[0];   
return ({ const Value t112541 = get(get(self, NM(852), SITE(75772)), NM(2673), SITE(75773)); ({ const Value t112542[] = {q2_51160}; invoke(t112541, NM(476), SITE(75774), t112542, uint32_t(1)); }); });
}
// function 35106
Value w8027(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51350 = c.fn->held_()[0]; const Value h4_51354 = c.fn->held_()[1]; const Value z_51351 = c.fn->held_()[2];  Value b_51356 = c[0]; 
return Value(((({ Value t113180 = get(get(b_51356, NM(75), SITE(76422)), NM(93), SITE(76423)); equal(t113180, ({ 0.0; undefined; })); }) && ({ Value t113182 = ({ const Value t113181[] = {Value((num(get(get(b_51356, NM(75), SITE(76424)), NM(0), SITE(76425))) - num(x_51350)))}; call(G.abs7_1023, undefined, t113181, uint32_t(1)); }); less(t113182, add(get(b_51356, NM(30), SITE(76426)), h4_51354), 0); })) && ({ Value t113184 = ({ const Value t113183[] = {Value((num(get(get(b_51356, NM(75), SITE(76427)), NM(88), SITE(76428))) - num(z_51351)))}; call(G.abs7_1023, undefined, t113183, uint32_t(1)); }); less(t113184, add(get(b_51356, NM(766), SITE(76429)), Value(0.22)), 0); })));
}
// pen2 35298
Value w8065(const Call& c) { (void)c;     Value K_51490 = c[0]; Value a2_51491 = c[1]; Value x_51492 = c[2]; Value y_51493 = c[3]; Value m3_51494 = c[4]; Value line8_51495 = c[5]; 
Value c2_51496 = get(K_51490, NM(110), SITE(76681)); Value d_51497 = ({ const Value t113487 = get(a2_51491, NM(96), SITE(76682)); truthy(t113487) ? t113487 : Value(1.0); }); Value X_51498 = Value(function(w8066, "X", 1, {x_51492, m3_51494, d_51497}, 2)); Value Y_51499 = Value(function(w8067, "Y", 1, {y_51493, m3_51494}, 2));
return made(SHAPE(1392), {c2_51496, X_51498, Y_51499, m3_51494, Value(function(w8068, "box", 5, {c2_51496, X_51498, Y_51499, m3_51494, line8_51495, x_51492, d_51497, y_51493}, 0)), Value(function(w8069, "poly", 2, {c2_51496, X_51498, Y_51499, line8_51495, x_51492, m3_51494, d_51497, y_51493}, 0)), Value(function(w8071, "disc", 4, {c2_51496, X_51498, Y_51499, m3_51494, line8_51495, x_51492, d_51497, y_51493}, 0)), Value(function(w8072, "line", 2, {c2_51496, X_51498, Y_51499, m3_51494, x_51492, d_51497, y_51493}, 0)), Value(function(w8074, "oval", 5, {c2_51496, X_51498, Y_51499, m3_51494, x_51492, d_51497, y_51493}, 0))});
}
// puddle 35424
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value K_51607 = c[0]; Value a2_51608 = c[1]; Value x_51609 = c[2]; Value y_51610 = c[3]; Value m3_51611 = c[4]; Value t_51612 = c[5]; 
double u_51613 = ({ Value t113658 = ({ const Value t113654[] = {Value((num(get(a2_51608, NM(104), SITE(76762))) / 4.0))}; call(G.clamp5_1027, undefined, t113654, uint32_t(1)); }); (num(t113658) * num(({ const Value t113655[] = {Value(((({ Value t113657 = ({ const Value t113656 = get(a2_51608, NM(915), SITE(76763)); !t113656.none() ? t113656 : Value(1000000000.0); }); (num(t113657) - num(get(K_51607, NM(105), SITE(76764)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp5_1027, undefined, t113655, uint32_t(1)); }))); }); Value P14_51614 = ({ const Value t113659[] = {K_51607, a2_51608, x_51609, y_51610, m3_51611}; call(G.pen2_1045, undefined, t113659, uint32_t(5)); });
(void)({ const Value t113660 = P14_51614; ({ const Value t113661[] = {Value(0.0), Value(0.0), Value((num(({ const Value t113662 = get(a2_51608, NM(160), SITE(76765)); truthy(t113662) ? t113662 : Value(0.35); })) * u_51613)), Value(0.035), ({ const Value t113663 = K_51607; ({ const Value t113664[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t113663, NM(198), SITE(76766), t113664, uint32_t(2)); }); })}; invoke(t113660, NM(216), SITE(76767), t113661, uint32_t(5)); }); });
return undefined;
}
// come 35821
Value w8142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52062 = c[0]; Value seen2_52063 = c[1]; 
Value R3_52064 = ({ Value t114347 = get(get(get(self, NM(30), SITE(77154)), NM(63), SITE(77155)), NM(371), SITE(77156)); element(t114347, element(({ const Value t114345 = get(self, NM(30), SITE(77157)); ({ const Value t114346[] = {get(st4_52062, NM(64), SITE(77158))}; invoke(t114345, NM(379), SITE(77159), t114346, uint32_t(1)); }); }), 0.0)); }); Value list4_52065 = ({ const Value t114350 = ({ const Value t114349 = ({ const Value t114348 = get(R3_52064, NM(470), SITE(77160)); truthy(t114348) ? t114348 : get(get(get(self, NM(30), SITE(77161)), NM(63), SITE(77162)), NM(470), SITE(77163)); }); truthy(t114349) ? t114349 : listed({listed({TX(6035), Value(1.0)})}); }); ({ const Value t114351[] = {Value(function(w8143, "", 1, {st4_52062, self}, 2))}; invoke(t114350, NM(4), SITE(77164), t114351, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_52065, SITE(77165))) || less(lengthOf(get(self, NM(168), SITE(77166)), SITE(77167)), Value(3.0), 1))) {
return undefined;
}
double a2_52066 = ({ Value t114355 = ({ const Value t114352 = self; invoke(t114352, NM(1250), SITE(77168), nullptr, uint32_t(0)); }); (num(t114355) * num(({ const Value t114353 = list4_52065; ({ const Value t114354[] = {Value(function(w8144, "", 2, {}, 2)), Value(0.0)}; invoke(t114353, NM(478), SITE(77169), t114354, uint32_t(2)); }); }))); }); Value k_52067 = element(element(list4_52065, 0.0), 0.0);
for (Walk t114356(list4_52065); t114356.next();) { Value r_52082 = t114356.now();
if (((a2_52066 = ({ double t114357 = a2_52066; (t114357 - num(element(r_52082, 1.0))); })) <= 0.0)) {
{
(void)(k_52067 = element(r_52082, 0.0));
break;
}
}
}
(void)({ const Value t114358 = get(self, NM(1252), SITE(77170)); ({ const Value t114359[] = {k_52067}; invoke(t114358, NM(5), SITE(77171), t114359, uint32_t(1)); }); });
if (({ Value t114362 = lengthOf(get(self, NM(1252), SITE(77172)), SITE(77173)); less(t114362, Value(Jmin(3.0, (num(lengthOf(({ const Value t114361 = ({ const Value t114360 = get(R3_52064, NM(470), SITE(77174)); truthy(t114360) ? t114360 : get(get(get(self, NM(30), SITE(77175)), NM(63), SITE(77176)), NM(470), SITE(77177)); }); truthy(t114361) ? t114361 : Value(array()); }), SITE(77178))) - 1.0))), 1); })) {
(void)({ const Value t114363 = get(self, NM(1252), SITE(77179)); invoke(t114363, NM(208), SITE(77180), nullptr, uint32_t(0)); });
}
Value K_52068 = ({ Value t114364 = G.KIND6_1049; element(t114364, k_52067); }); Value z_52069 = ({ Arr* t114365 = array(2); spread(t114365, get(K_52068, NM(88), SITE(77181))); t114365->push(({ const Value t114366 = self; invoke(t114366, NM(1250), SITE(77182), nullptr, uint32_t(0)); })); const Value t114365r = call(G.mix_26, undefined, t114365->a, uint32_t(t114365->n)); keep(t114365); t114365r; }); Value v_52070 = ({ Arr* t114367 = array(2); spread(t114367, get(K_52068, NM(150), SITE(77183))); t114367->push(({ const Value t114368 = self; invoke(t114368, NM(1250), SITE(77184), nullptr, uint32_t(0)); })); const Value t114367r = call(G.mix_26, undefined, t114367->a, uint32_t(t114367->n)); keep(t114367); t114367r; }); double n3_52071 = Jround(num(({ Arr* t114369 = array(2); spread(t114369, get(K_52068, NM(97), SITE(77185))); t114369->push(Value(Jpow(num(({ const Value t114370 = self; invoke(t114370, NM(1250), SITE(77186), nullptr, uint32_t(0)); })), 1.5))); const Value t114369r = call(G.mix_26, undefined, t114369->a, uint32_t(t114369->n)); keep(t114369); t114369r; }))); Value pad2_52072 = add(({ Value t114373 = ({ const Value t114371 = get(K_52068, NM(435), SITE(77187)); truthy(t114371) ? t114371 : Value(6.0); }); add(t114373, Value((truthy(({ const Value t114372 = get(K_52068, NM(800), SITE(77188)); truthy(t114372) ? t114372 : get(K_52068, NM(204), SITE(77189)); })) ? (n3_52071 * 2.4) : 0.0))); }), Value(8.0)); double dir_52073 = (less(({ const Value t114374 = self; invoke(t114374, NM(1250), SITE(77190), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_52074 = ({ double t114377 = ({ double t114376 = (num(v_52070) * dir_52073); (t114376 - (num(({ const Value t114375 = get(st4_52062, NM(245), SITE(77191)); truthy(t114375) ? t114375 : Value(0.0); })) / 0.72)); }); (t114377 - num(get(st4_52062, NM(150), SITE(77192)))); }); double side7_52075 = ((std::fabs(rel_52074) < 2.0) ? (less(get(st4_52062, NM(150), SITE(77193)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_52074 < 0.0) ? 1.0 : (-1.0)));
Value g_52076 = made(SHAPE(1394), {k_52067, K_52068, z_52069, v_52070, Value(n3_52071), pad2_52072, Value(dir_52073), (truthy(seen2_52063) ? ({ Value t114380 = get(st4_52062, NM(64), SITE(77194)); add(t114380, Value((num(({ const Value t114378[] = {Value((-num(get(st4_52062, NM(37), SITE(77195))))), get(st4_52062, NM(272), SITE(77196)), Value((0.15 + (0.75 * num(({ const Value t114379 = self; invoke(t114379, NM(1250), SITE(77197), nullptr, uint32_t(0)); })))))}; call(G.mix_26, undefined, t114378, uint32_t(3)); })) * num(z_52069)))); }) : ({ Value t114381 = get(st4_52062, NM(64), SITE(77198)); add(t114381, ((side7_52075 > 0.0) ? add(Value((num(get(st4_52062, NM(272), SITE(77199))) * num(z_52069))), pad2_52072) : Value((((-num(get(st4_52062, NM(37), SITE(77200)))) * num(z_52069)) - num(pad2_52072))))); })), ({ Value t114384 = get(st4_52062, NM(588), SITE(77201)); add(t114384, Value((num(z_52069) * num(({ Arr* t114382 = array(2); spread(t114382, get(K_52068, NM(616), SITE(77202))); t114382->push(({ const Value t114383 = self; invoke(t114383, NM(1250), SITE(77203), nullptr, uint32_t(0)); })); const Value t114382r = call(G.mix_26, undefined, t114382->a, uint32_t(t114382->n)); keep(t114382); t114382r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t114385 = self; invoke(t114385, NM(1250), SITE(77204), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t114389 = (16.0 * num(({ const Value t114386 = get(K_52068, NM(971), SITE(77205)); truthy(t114386) ? t114386 : Value(1.0); }))); (t114389 * num(({ const Value t114387[] = {Value(0.8), Value(1.3), ({ const Value t114388 = self; invoke(t114388, NM(1250), SITE(77206), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114387, uint32_t(3)); }))); })), Value((less(({ const Value t114390 = self; invoke(t114390, NM(1250), SITE(77207), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t114391 = self; invoke(t114391, NM(1250), SITE(77208), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(77209)), Value(((num(({ const Value t114392 = self; invoke(t114392, NM(1250), SITE(77210), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach6_52077 = ((num(({ Value t114393 = get(st4_52062, NM(37), SITE(77211)); add(t114393, get(st4_52062, NM(272), SITE(77212))); })) * num(z_52069)) / Jmax(4.0, std::fabs(rel_52074)));
(void)({ const double t114396 = (reach6_52077 * num(({ const Value t114394[] = {Value(0.12), Value(0.4), ({ const Value t114395 = self; invoke(t114395, NM(1250), SITE(77213), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114394, uint32_t(3)); }))); set(g_52076, NM(410), Value(t114396), SITE(77214)); t114396; });
(void)({ const Value t114400 = ({ Value t114399 = get(g_52076, NM(410), SITE(77215)); add(t114399, ({ const Value t114397[] = {Value(14.0), Value(55.0), ({ const Value t114398 = self; invoke(t114398, NM(1250), SITE(77216), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114397, uint32_t(3)); })); }); set(g_52076, NM(904), t114400, SITE(77217)); t114400; });
(void)({ const Value t114401 = get(self, NM(168), SITE(77218)); ({ const Value t114402[] = {g_52076}; invoke(t114401, NM(5), SITE(77219), t114402, uint32_t(1)); }); });
if (truthy(get(K_52068, NM(2017), SITE(77220)))) {
(void)({ const Value t114403 = get(self, NM(1319), SITE(77221)); ({ const Value t114404[] = {made(SHAPE(340), {get(K_52068, NM(2017), SITE(77222)), z_52069, Value((side7_52075 * 0.8))})}; invoke(t114403, NM(5), SITE(77223), t114404, uint32_t(1)); }); });
}
return undefined;
}
// lowOf 41928
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value i_52759 = c[0]; 
return ({ const Value t116012 = G.LOW3_1173; const Value t116013 = i_52759; Value t116011 = element(t116012, t116013); if (t116011.none()) { t116011 = ({ const Value t116014 = global(NM(39), SITE(78327)); ({ Arr* t116015 = array(1); spread(t116015, ({ const Value t116024 = ({ const Value t116022 = ({ const Value t116020 = ({ const Value t116018 = ({ const Value t116016 = Value(array()); ({ const Value t116017[] = {get(element(G.D3_1146, i_52759), NM(904), SITE(78328))}; invoke(t116016, NM(366), SITE(78329), t116017, uint32_t(1)); }); }); ({ const Value t116019[] = {TX(190)}; invoke(t116018, NM(42), SITE(78330), t116019, uint32_t(1)); }); }); ({ const Value t116021[] = {regex(TX(1466), "")}; invoke(t116020, NM(45), SITE(78331), t116021, uint32_t(1)); }); }); ({ const Value t116023[] = {Value(function(w8297, "", 1, {}, 2))}; invoke(t116022, NM(4), SITE(78332), t116023, uint32_t(1)); }); }); ({ const Value t116025[] = {Value(function(w8298, "", 1, {}, 2))}; invoke(t116024, NM(41), SITE(78333), t116025, uint32_t(1)); }); })); const Value t116015r = invoke(t116014, NM(259), SITE(78334), t116015->a, uint32_t(t116015->n)); keep(t116015); t116015r; }); }); put(t116012, t116013, t116011); } t116011; });
}
// star 43218
Value w8316(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5657;
}
// function 43436
Value w8410(const Call& c) { Globals& G = *now_; (void)c;   const Value w_52860 = c.fn->held_()[0];  Value X_52881 = c[0]; 
return Value(((-({ double t116301 = G.OURS_33; (t116301 - num(({ const Value t116298[] = {({ const Value t116299 = w_52860; ({ const Value t116300[] = {X_52881}; invoke(t116299, NM(98), SITE(78510), t116300, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116298, uint32_t(1)); }))); })) + 0.25));
}
// function 43684
Value w8460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53147 = c.fn->held_()[0]; const Value dirt2_53154 = c.fn->held_()[1]; const Value j_53146 = c.fn->held_()[2]; const Value line8_53151 = c.fn->held_()[3];  Value h4_53160 = c[0]; 
Value X_53161 = add(S03_53147, Value(({ Value t116794 = ({ const Value t116793[] = {Value(0.0)}; call(h4_53160, undefined, t116793, uint32_t(1)); }); (num(t116794) * G.CELL7_1181); })));
double n3_53162 = double(i32((10.0 + (12.0 * num(({ const Value t116795[] = {Value(1.0)}; call(h4_53160, undefined, t116795, uint32_t(1)); }))))) | i32(0.0)); double c2_53163 = (less(({ const Value t116796[] = {Value(2.0)}; call(h4_53160, undefined, t116796, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_32); double u_53164 = (0.55 + (0.28 * num(({ const Value t116797[] = {Value(3.0)}; call(h4_53160, undefined, t116797, uint32_t(1)); }))));
if ((!truthy(({ const Value t116798[] = {X_53161}; call(dirt2_53154, undefined, t116798, uint32_t(1)); })) || !truthy(({ const Value t116799[] = {add(X_53161, Value((n3_53162 * u_53164)))}; call(dirt2_53154, undefined, t116799, uint32_t(1)); })))) {
return undefined;
}
{ double i_53165 = 0.0;
for (; (i_53165 < n3_53162); (i_53165 = (i_53165 + 1.0))) {
{
Value m3_53166 = ({ const Value t116801[] = {Value(((M_PI * (i_53165 + 0.5)) / n3_53162))}; call(G.sin8_1190, undefined, t116801, uint32_t(1)); }); double a2_53167 = ({ double t116804 = (1.5 * (0.5 + (0.5 * num(m3_53166)))); (t116804 * (0.8 + (0.3 * num(({ const Value t116802 = self; ({ const Value t116803[] = {Value(207.0), j_53146, Value(i_53165)}; invoke(t116802, NM(167), SITE(78666), t116803, uint32_t(3)); }); }))))); });
(void)({ const Value t116805[] = {listed({listed({X_53161, Value((c2_53163 - a2_53167))}), listed({({ Value t116808 = X_53161; add(t116808, Value(((num(({ const Value t116806 = self; ({ const Value t116807[] = {Value(208.0), j_53146, Value(i_53165)}; invoke(t116806, NM(167), SITE(78667), t116807, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_53163 + (a2_53167 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1423), {Value(1.0)})}; call(line8_53151, undefined, t116805, uint32_t(4)); });
(void)(X_53161 = ({ Value t116811 = X_53161; add(t116811, Value((u_53164 * (0.85 + (0.3 * num(({ const Value t116809 = self; ({ const Value t116810[] = {Value(209.0), j_53146, Value(i_53165)}; invoke(t116809, NM(167), SITE(78668), t116810, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// pour 44131
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53400 = c[0]; Value seed2_53401 = c[1]; Value ph_53402 = c[2]; 
Value r_53403 = ({ const Value t117167[] = {seed2_53401, Value(18.0)}; call(G.dice3_1225, undefined, t117167, uint32_t(2)); }); Value s2_53404 = ({ const Value t117168[] = {seed2_53401, Value(5.0)}; call(G.hash_29, undefined, t117168, uint32_t(2)); }); Value lean5_53405 = ({ const Value t117169[] = {Value(0.1), Value(0.42)}; call(r_53403, undefined, t117169, uint32_t(2)); }); double n3_53406 = (less(call(r_53403, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C4_53407 = Value(array());
{ double i_53409 = 0.0;
for (; (i_53409 < n3_53406); (i_53409 = (i_53409 + 1.0))) {
(void)({ const Value t117171 = C4_53407; ({ const Value t117172[] = {listed({Value(({ double t117174 = (num(W8_53400) * ((n3_53406 > 1.0) ? (0.33 + (0.34 * i_53409)) : 0.48)); (t117174 + (num(({ const Value t117173[] = {Value((-0.05)), Value(0.05)}; call(r_53403, undefined, t117173, uint32_t(2)); })) * num(W8_53400))); })), Value((num(W8_53400) * num(({ const Value t117175[] = {Value(0.09), Value(0.15)}; call(r_53403, undefined, t117175, uint32_t(2)); })))), ({ const Value t117176[] = {Value(0.7), Value(1.0)}; call(r_53403, undefined, t117176, uint32_t(2)); })})}; invoke(t117171, NM(5), SITE(78734), t117172, uint32_t(1)); }); });
} }
double reach6_53408 = ({ Value t117178 = ({ const Value t117177[] = {Value(0.0), Value(0.35)}; call(r_53403, undefined, t117177, uint32_t(2)); }); (num(t117178) * (less(call(r_53403, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w8501, "", 2, {lean5_53405, s2_53404, ph_53402, C4_53407, Value(reach6_53408)}, 2));
}
// wisp 44218
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53523 = c[0]; Value seed2_53524 = c[1]; Value ph_53525 = c[2]; 
Value r_53526 = ({ const Value t117353[] = {seed2_53524, Value(18.0)}; call(G.dice3_1225, undefined, t117353, uint32_t(2)); }); Value l_53527 = Value(array()); double n3_53528 = (3.0 + double(i32((num(call(r_53526, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_53529 = ({ const Value t117354[] = {Value((-0.42)), Value(0.42)}; call(r_53526, undefined, t117354, uint32_t(2)); }); Value q0_53530 = ({ const Value t117355[] = {Value(0.0), Value(9.0)}; call(r_53526, undefined, t117355, uint32_t(2)); });
{ double i_53531 = 0.0;
for (; (i_53531 < n3_53528); (i_53531 = (i_53531 + 1.0))) {
(void)({ const Value t117357 = l_53527; ({ const Value t117358[] = {listed({Value((num(W8_53523) * num(({ const Value t117359[] = {Value(0.28), Value(0.72)}; call(r_53526, undefined, t117359, uint32_t(2)); })))), ({ const Value t117360[] = {Value(0.3), Value(0.7)}; call(r_53526, undefined, t117360, uint32_t(2)); }), Value((num(W8_53523) * num(({ const Value t117361[] = {Value(0.22), Value(0.42)}; call(r_53526, undefined, t117361, uint32_t(2)); })))), ({ const Value t117362[] = {Value(0.07), Value(0.17)}; call(r_53526, undefined, t117362, uint32_t(2)); }), add(ang_53529, ({ const Value t117363[] = {Value((-0.16)), Value(0.16)}; call(r_53526, undefined, t117363, uint32_t(2)); })), ({ const Value t117364[] = {Value((-0.6)), Value(0.6)}; call(r_53526, undefined, t117364, uint32_t(2)); }), ({ const Value t117365[] = {Value(0.55), Value(1.0)}; call(r_53526, undefined, t117365, uint32_t(2)); }), ({ const Value t117366[] = {Value(0.0), Value(9.0)}; call(r_53526, undefined, t117366, uint32_t(2)); }), ({ const Value t117367[] = {Value((-0.5)), Value(0.5)}; call(r_53526, undefined, t117367, uint32_t(2)); })})}; invoke(t117357, NM(5), SITE(78738), t117358, uint32_t(1)); }); });
} }
return Value(function(w8510, "", 2, {q0_53530, ph_53525, l_53527}, 2));
}
// hitch 46955
Value w8679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54527 = c[0]; Value out8_54528 = c[1]; 
const Value t120231 = K_54527; needObject(t120231); Value here3_54529 = get(t120231, NM(102), SITE(81038));
if (truthy(({ const bool t120232 = !less(get(here3_54529, NM(2721), SITE(81039)), Value(1.4), 1); t120232 ? Value(t120232) : get(K_54527, NM(393), SITE(81040)); }))) {
return undefined;
}
double G15_54530 = 5200.0; Value S37_54531 = get(get(self, NM(30), SITE(81041)), NM(86), SITE(81042));
{ Box* i_54532 = box(Value(std::floor(((num(get(K_54527, NM(99), SITE(81043))) - 5.0) / G15_54530))));
for (bool t120233 = false;; t120233 = true) { if (t120233) { i_54532 = box(i_54532->v); (i_54532->v = Value((num(i_54532->v) + 1.0)));
 } if (!({ Value t120234 = i_54532->v; less(t120234, Value(std::floor((num(add(get(K_54527, NM(100), SITE(81044)), Value(5.0))) / G15_54530))), 2); })) break;
{
double X_54533 = (num(({ Value t120236 = add(i_54532->v, Value(0.2)); add(t120236, Value((0.6 * num(({ const Value t120235[] = {S37_54531, Value(1340.0), i_54532->v}; call(G.hash_29, undefined, t120235, uint32_t(3)); }))))); })) * G15_54530);
if (((((X_54533 < (num(get(K_54527, NM(99), SITE(81045))) - 3.0)) || less(Value(X_54533), add(get(K_54527, NM(100), SITE(81046)), Value(3.0)), 1)) || less(({ const Value t120237[] = {S37_54531, Value(1341.0), i_54532->v}; call(G.hash_29, undefined, t120237, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t120238 = K_54527; ({ const Value t120239[] = {Value(X_54533), Value(40.0)}; invoke(t120238, NM(277), SITE(81047), t120239, uint32_t(2)); }); })))) {
continue;
}
Value z_54534 = add(get(K_54527, NM(1451), SITE(81048)), Value(1.6));
(void)({ const Value t120240 = out8_54528; ({ const Value t120241[] = {listed({z_54534, Value(function(w8680, "", 0, {K_54527, z_54534, here3_54529, Value(X_54533), S37_54531, Value(reinterpret_cast<uint64_t>(i_54532), 0), self}, 2))})}; invoke(t120240, NM(5), SITE(81049), t120241, uint32_t(1)); }); });
}
} }
return undefined;
}
// pieces 47598
Value w8734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55011 = c[0]; Value A3_55012 = c[1]; 
const Value t121219 = K_55011; needObject(t121219); Value c2_55013 = get(t121219, NM(110), SITE(81858)); Value css11_55014 = get(t121219, NM(198), SITE(81859)); Value mixc14_55015 = get(t121219, NM(199), SITE(81860)); Value L2_55016 = get(t121219, NM(154), SITE(81861)); Value here3_55017 = get(t121219, NM(102), SITE(81862)); Value PX_55018 = get(t121219, NM(268), SITE(81863)); Value PY_55019 = get(t121219, NM(269), SITE(81864)); Value world_55020 = get(t121219, NM(101), SITE(81865)); Value f3_55021 = get(t121219, NM(166), SITE(81866)); Value dz_55022 = get(t121219, NM(257), SITE(81867)); Value time_55023 = get(t121219, NM(105), SITE(81868)); Value LAMP7_55024 = get(t121219, NM(1312), SITE(81869)); Value RED18_55025 = get(t121219, NM(1314), SITE(81870)); Value WHITE30_55026 = get(t121219, NM(1004), SITE(81871)); Value out8_55027 = Value(array()); Value W8_55028 = get(self, NM(747), SITE(81872));
(void)({ const Value t121220 = A3_55012; set(self, NM(1369), t121220, SITE(81873)); t121220; });
if (((less(get(here3_55017, NM(468), SITE(81874)), Value(0.3), 1) && less(get(here3_55017, NM(2727), SITE(81875)), Value(0.5), 0)) || less(get(here3_55017, NM(2727), SITE(81876)), Value(0.3), 1))) {
{
Value cloud_55029 = ({ const Value t121221[] = {get(L2_55016, NM(246), SITE(81877)), WHITE30_55026, Value((0.3 * num(get(L2_55016, NM(231), SITE(81878)))))}; call(mixc14_55015, undefined, t121221, uint32_t(3)); }); Value wetish_55030 = (less(get(here3_55017, NM(2727), SITE(81880)), Value(0.3), 1) ? Value(0.7) : ({ const Value t121222[] = {get(here3_55017, NM(468), SITE(81879)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t121222, uint32_t(3)); }));
for (Walk t121223(get(A3_55012, NM(959), SITE(81881))); t121223.next();) { Value o_55031 = t121223.now();
{
if (less(get(o_55031, NM(150), SITE(81882)), Value(8.0), 0)) {
continue;
}
Value z_55032 = ({ const Value t121224 = A3_55012; ({ const Value t121225[] = {o_55031}; invoke(t121224, NM(1383), SITE(81883), t121225, uint32_t(1)); }); }); double m3_55033 = (num(f3_55021) / num(add(z_55032, dz_55022))); Value x_55034 = ({ const Value t121226[] = {Value(({ Value t121228 = get(o_55031, NM(64), SITE(81884)); (num(t121228) - (({ Value t121227 = get(o_55031, NM(96), SITE(81885)); (num(t121227) * num(get(o_55031, NM(11), SITE(81886)))); }) * 0.4)); })), z_55032}; call(PX_55018, undefined, t121226, uint32_t(2)); }); double big3_55035 = (less(get(o_55031, NM(11), SITE(81887)), Value(9.0), 1) ? 1.9 : 1.0); double a2_55036 = (num(({ const Value t121229[] = {Value((num(get(o_55031, NM(150), SITE(81888))) / 30.0))}; call(G.clamp_25, undefined, t121229, uint32_t(1)); })) * num(wetish_55030));
if ((less(x_55034, Value((num(get(get(K_55011, NM(212), SITE(81889)), NM(0), SITE(81890))) - 90.0)), 0) || less(x_55034, add(get(K_55011, NM(272), SITE(81891)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t121230 = out8_55027; ({ const Value t121231[] = {listed({Value((num(z_55032) - 0.01)), Value(function(w8735, "", 0, {PY_55019, world_55020, o_55031, z_55032, time_55023, c2_55013, x_55034, Value(m3_55033), Value(big3_55035), cloud_55029, Value(a2_55036)}, 2))})}; invoke(t121230, NM(5), SITE(81892), t121231, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_55017, NM(468), SITE(81893)), Value(0.25), 1) && less(get(L2_55016, NM(189), SITE(81894)), Value(0.02), 1)) && less(get(here3_55017, NM(2727), SITE(81895)), Value(0.4), 0))) {
for (Walk t121232(get(A3_55012, NM(959), SITE(81896))); t121232.next();) { Value o_55042 = t121232.now();
{
Value z_55043 = ({ const Value t121233 = A3_55012; ({ const Value t121234[] = {o_55042}; invoke(t121233, NM(1383), SITE(81897), t121234, uint32_t(1)); }); }); double m3_55044 = (num(f3_55021) / num(add(z_55043, dz_55022))); Value x_55045 = ({ const Value t121235[] = {get(o_55042, NM(64), SITE(81898)), z_55043}; call(PX_55018, undefined, t121235, uint32_t(2)); });
if (truthy(({ const bool t121236 = (less(x_55045, Value((num(get(get(K_55011, NM(212), SITE(81899)), NM(0), SITE(81900))) - 40.0)), 0) || less(x_55045, add(get(K_55011, NM(272), SITE(81901)), Value(40.0)), 1)); t121236 ? Value(t121236) : get(o_55042, NM(833), SITE(81902)); }))) {
continue;
}
(void)({ const Value t121237 = out8_55027; ({ const Value t121238[] = {listed({Value((num(z_55043) - 0.02)), Value(function(w8736, "", 0, {K_55011, x_55045, o_55042, Value(m3_55044), PY_55019, world_55020, z_55043, self}, 2))})}; invoke(t121237, NM(5), SITE(81903), t121238, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121239 = out8_55027; ({ Arr* t121240 = array(1); spread(t121240, ({ const Value t121241 = get(self, NM(1022), SITE(81904)); ({ const Value t121242[] = {K_55011, A3_55012}; invoke(t121241, NM(1343), SITE(81905), t121242, uint32_t(2)); }); })); const Value t121240r = invoke(t121239, NM(5), SITE(81906), t121240->a, uint32_t(t121240->n)); keep(t121240); t121240r; }); });
if (less(get(get(get(self, NM(747), SITE(81907)), NM(342), SITE(81908)), NM(220), SITE(81909)), Value(3.0), 1)) {
for (Walk t121243(({ const Value t121244 = get(self, NM(2402), SITE(81910)); truthy(t121244) ? t121244 : Value(array()); })); t121243.next();) { Value q2_55046 = t121243.now();
(void)({ const Value t121245 = out8_55027; ({ const Value t121246[] = {listed({Value(33.4), Value(function(w8737, "", 0, {K_55011, q2_55046, self}, 2))})}; invoke(t121245, NM(5), SITE(81911), t121246, uint32_t(1)); }); });
}
}
for (Walk t121247(({ const Value t121248 = get(self, NM(2402), SITE(81912)); truthy(t121248) ? t121248 : Value(array()); })); t121247.next();) { Value q2_55047 = t121247.now();
{
double X_55048 = (num(get(q2_55047, NM(80), SITE(81913))) - 45.0);
if (less(get(get(get(self, NM(747), SITE(81914)), NM(342), SITE(81915)), NM(220), SITE(81916)), Value(3.0), 1)) {
(void)({ const Value t121249 = out8_55027; ({ const Value t121250[] = {listed({Value(26.6), Value(function(w8738, "", 0, {K_55011, Value(X_55048), self}, 2))})}; invoke(t121249, NM(5), SITE(81917), t121250, uint32_t(1)); }); });
}
}
}
return out8_55027;
}
// television 48612
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value p_55754 = c[0]; Value s2_55755 = c[1]; 
(void)({ const Value t122606 = p_55754; ({ const Value t122607[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3456)}; invoke(t122606, NM(108), SITE(82874), t122607, uint32_t(5)); }); });
(void)({ const Value t122608 = p_55754; ({ const Value t122609[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t122610 = p_55754; ({ const Value t122611[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(6561)}), listed({Value(1.0), TX(6562)})}; invoke(t122610, NM(201), SITE(82875), t122611, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t122608, NM(108), SITE(82876), t122609, uint32_t(7)); }); });
(void)({ const Value t122612 = p_55754; ({ const Value t122613[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5209), Value(1.0), Value(0.04)}; invoke(t122612, NM(108), SITE(82877), t122613, uint32_t(7)); }); });
for (Walk t122614(listed({Value(0.37), Value(0.28)})); t122614.next();) { Value y_55756 = t122614.now();
{
(void)({ const Value t122615 = p_55754; ({ const Value t122616[] = {Value(0.53), y_55756, Value(0.026), TX(6563)}; invoke(t122615, NM(94), SITE(82878), t122616, uint32_t(4)); }); });
(void)({ const Value t122617 = p_55754; ({ const Value t122618[] = {listed({listed({Value(0.53), y_55756}), listed({Value(0.53), add(y_55756, Value(0.02))})}), G.BLACK5_1341, Value(0.008)}; invoke(t122617, NM(168), SITE(82879), t122618, uint32_t(3)); }); });
}
}
{ double n3_55757 = 0.0;
for (; (n3_55757 < 5.0); (n3_55757 = (n3_55757 + 1.0))) {
(void)({ const Value t122620 = p_55754; ({ const Value t122621[] = {listed({listed({Value(0.495), Value((0.1 + (n3_55757 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_55757 * 0.025)))})}), TX(3456), Value(0.008)}; invoke(t122620, NM(168), SITE(82880), t122621, uint32_t(3)); }); });
} }
for (Walk t122622(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t122622.next();) { Value e_55758 = t122622.now();
{
(void)({ const Value t122623 = p_55754; ({ const Value t122624[] = {listed({listed({Value(0.31), Value(0.47)}), e_55758}), TX(6564), Value(0.01)}; invoke(t122623, NM(168), SITE(82881), t122624, uint32_t(3)); }); });
(void)({ const Value t122625 = p_55754; ({ Arr* t122626 = array(4); spread(t122626, e_55758); t122626->push(Value(0.01)); t122626->push(TX(6564)); t122626->push(Value(0.0)); const Value t122626r = invoke(t122625, NM(94), SITE(82882), t122626->a, uint32_t(t122626->n)); keep(t122626); t122626r; }); });
}
}
if (truthy(get(s2_55755, NM(833), SITE(82883)))) {
{
(void)({ const Value t122627 = p_55754; ({ const Value t122628[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(6565), Value(0.02)}; invoke(t122627, NM(168), SITE(82884), t122628, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t122629 = p_55754; ({ const Value t122630[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w8825, "", 1, {s2_55755}, 2)), Value(0.035)}; invoke(t122629, NM(262), SITE(82885), t122630, uint32_t(6)); }); });
(void)({ const Value t122631 = p_55754; ({ const Value t122632[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1631), Value(0.008)}; invoke(t122631, NM(168), SITE(82886), t122632, uint32_t(3)); }); });
return undefined;
}
// function 48670
Value w8828(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55778 = c[0]; 
{ double n3_55779 = 0.0;
for (; (n3_55779 < 4.0); (n3_55779 = (n3_55779 + 1.0))) {
(void)({ const Value t122714 = p2_55778; ({ const Value t122715[] = {Value(0.0), Value(0.0), Value(function(w8829, "", 1, {}, 2)), Value((({ double t122716 = n3_55779; (t122716 * G.TAU27_1327); }) / 4.0))}; invoke(t122714, NM(410), SITE(82934), t122715, uint32_t(4)); }); });
} }
return undefined;
}
// function 48710
Value w8835(const Call& c) { (void)c;   const Value p_55796 = c.fn->held_()[0]; const Value l_55799 = c.fn->held_()[1];  Value q2_55800 = c[0]; Value n3_55801 = c[1]; 
return ({ const Value t122781 = p_55796; ({ const Value t122782[] = {q2_55800, Value(0.21), Value(({ double t122783 = (less(lengthOf(l_55799, SITE(82967)), Value(1.0), 1) ? 0.135 : 0.09); (t122783 - (num(n3_55801) * 0.085)); })), Value(((less(lengthOf(l_55799, SITE(82968)), Value(1.0), 1) || less(lengthOf(q2_55800, SITE(82969)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3745)}; invoke(t122781, NM(104), SITE(82970), t122782, uint32_t(5)); }); });
}
// tins 48712
Value w8836(const Call& c) { (void)c;     Value p_55802 = c[0]; Value l_55803 = c[1]; 
return ({ const Value t122784 = l_55803; ({ const Value t122785[] = {Value(function(w8837, "", 1, {p_55802}, 2))}; invoke(t122784, NM(12), SITE(82971), t122785, uint32_t(1)); }); });
}
// function 49032
Value w8884(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_55906 = c.fn->held_()[0];  Value p4_55918 = c[0]; 
double y_55919 = (-num(get(G15_55906, NM(108), SITE(83131))));
(void)({ const Value t123078 = p4_55918; ({ const Value t123079[] = {glue({TX(6660), Value((y_55919 + 0.93)), TX(6661), Value((y_55919 + 0.985)), TX(6662), Value((y_55919 + 1.03)), TX(6663), Value((y_55919 + 1.032)), TX(6664), Value((y_55919 + 1.012)), TX(6665), Value((y_55919 + 1.0)), TX(6666), Value((y_55919 + 0.94)), TX(6667), Value((y_55919 + 0.83)), TX(6668), Value((y_55919 + 0.9)), TX(3439)}), TX(6669), G.INK4_1400, Value(0.01)}; invoke(t123078, NM(766), SITE(83132), t123079, uint32_t(4)); }); });
(void)({ const Value t123080 = p4_55918; ({ const Value t123081[] = {glue({TX(6670), Value((y_55919 + 1.012)), TX(6671), Value((y_55919 + 1.022)), TX(6672), Value((y_55919 + 1.021)), TX(6664), Value((y_55919 + 1.001)), TX(6673), Value((y_55919 + 0.994)), TX(6674), Value((y_55919 + 0.97))}), Value(0.0), TX(6675), Value(0.009)}; invoke(t123080, NM(766), SITE(83133), t123081, uint32_t(4)); }); });
for (Walk t123082(listed({Value(1.96), Value(2.04), Value(2.12)})); t123082.next();) { Value x_55920 = t123082.now();
(void)({ const Value t123083 = p4_55918; ({ const Value t123084[] = {listed({listed({x_55920, Value((y_55919 + 0.975))}), listed({add(x_55920, Value(0.05)), Value((y_55919 + 0.97))})}), TX(5190), Value(0.012)}; invoke(t123083, NM(168), SITE(83134), t123084, uint32_t(3)); }); });
}
return undefined;
}
// function 49061
Value w8888(const Call& c) { (void)c;   const Value G15_55936 = c.fn->held_()[0]; const Value j_55938 = c.fn->held_()[1]; const Value o_55939 = c.fn->held_()[2];  Value p2_55940 = c[0]; 
(void)({ const Value t123123 = p2_55940; ({ const Value t123124[] = {Value((num(get(G15_55936, NM(512), SITE(83153))) - 0.06)), add(Value((0.79 - num(get(G15_55936, NM(108), SITE(83154))))), j_55938), Value(function(w8889, "", 1, {o_55939}, 2))}; invoke(t123123, NM(410), SITE(83155), t123124, uint32_t(3)); }); });
(void)({ const Value t123125 = p2_55940; ({ const Value t123126[] = {Value(0.66), Value((1.45 - num(get(G15_55936, NM(108), SITE(83156))))), Value(function(w8890, "", 1, {o_55939}, 2))}; invoke(t123125, NM(410), SITE(83157), t123126, uint32_t(3)); }); });
return undefined;
}
// C4 49091
Value f8899(Value a2_55973, Value b_55974, bool late_55970) { 
return (late_55970 ? b_55974 : a2_55973);
}
// soilOf2 49299
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value land_56049 = c[0]; Value region2_56050 = c[1]; 
return ({ Value t123372; t123372 = ({ const Value t123373 = element(G.SOIL_1434, land_56049); if (t123373.none()) goto L123371; element(t123373, region2_56050); }); L123371: t123372; });
}
// function 56389
Value w9106(const Call& c) { (void)c;     Value v2_57115 = c[0]; 
return Value((num(v2_57115) * 0.93));
}
// mat5 57269
Value f9205(Value q2_57689, Value a2_57690, Value css11_57684, Value mixc14_57685, Value K_57682, Value z_57683, Value L2_57686, double dark4_57687) { if (missing(a2_57690)) a2_57690 = Value(1.0); 
return ({ const Value t127141[] = {({ const Value t127142[] = {({ const Value t127143 = K_57682; ({ const Value t127144[] = {z_57683, ({ const Value t127145 = L2_57686; ({ const Value t127146[] = {q2_57689}; invoke(t127145, NM(237), SITE(85641), t127146, uint32_t(1)); }); })}; invoke(t127143, NM(256), SITE(85642), t127144, uint32_t(2)); }); }), get(L2_57686, NM(63), SITE(85643)), Value(dark4_57687)}; call(mixc14_57685, undefined, t127142, uint32_t(3)); }), a2_57690}; call(css11_57684, undefined, t127141, uint32_t(2)); });
}
Value w9205(const Call& c) { (void)c; const Value css11_57684 = c.fn->held_()[0]; const Value mixc14_57685 = c.fn->held_()[1]; const Value K_57682 = c.fn->held_()[2]; const Value z_57683 = c.fn->held_()[3]; const Value L2_57686 = c.fn->held_()[4]; const double dark4_57687 = num(c.fn->held_()[5]); return Value(f9205(c[0], c[1], css11_57684, mixc14_57685, K_57682, z_57683, L2_57686, dark4_57687)); }
// function 57313
Value w9215(const Call& c) { (void)c;     Value R3_57735 = c[0]; 
return Value((truthy(get(R3_57735, NM(1361), SITE(85765))) ? 1.0 : 0.0));
}
// room 58630
Value w9342(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(81)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 59678
Value w9422(const Call& c) { (void)c;   const Value K_58657 = c.fn->held_()[0]; const Value i_58658 = c.fn->held_()[1]; Box* e_58674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_58660 = c.fn->held_()[3];   
return ({ const Value t129400 = K_58657; ({ const Value t129401[] = {TX(967), ({ Value t129404 = ({ Value t129402 = add(get(i_58658, NM(64), SITE(87007)), Value(24.0)); add(t129402, Value((num(e_58674->v) * 6.0))); }); add(t129404, Value((2.0 * std::sin(num(({ double t129403 = (num(get(K_58657, NM(105), SITE(87008))) * 0.05); add(Value(t129403), e_58674->v); })))))); }), Value((num(get(i_58658, NM(88), SITE(87009))) - 1.0)), made(SHAPE(1525), {Value((less(({ const Value t129405[] = {add(Value(70.0), e_58674->v)}; call(r_58660, undefined, t129405, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t129406 = (num(get(K_58657, NM(105), SITE(87010))) * 0.2); (t129406 + (num(e_58674->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t129407 = listed({TX(6935), TX(6936), TX(6937)}); element(t129407, e_58674->v); }), TX(560), ({ double t129408 = (num(get(K_58657, NM(105), SITE(87011))) * 1.3); add(Value(t129408), e_58674->v); })})}; invoke(t129400, NM(926), SITE(87012), t129401, uint32_t(4)); }); });
}
// species 61808
Value w9611(const Call& c) { (void)c;     Value r_59507 = c[0]; 
return (less(r_59507, Value(0.7), 0) ? listed({TX(1811), Value(0.3), Value(0.8)}) : listed({TX(97), Value(0.5), Value(1.6)}));
}
// shed 62452
Value w9659(const Call& c) { (void)c;     Value P14_59709 = c[0]; Value a2_59710 = c[1]; Value b_59711 = c[2]; Value w_59712 = c[3]; Value h4_59713 = c[4]; Value q2_59714 = c[5]; Value roof4_59715 = c[6]; Value t131749 = c[7]; if (t131749.undef()) t131749 = Value(false); Value open10_59716 = t131749; 
(void)({ const Value t131750 = P14_59709; ({ const Value t131751[] = {a2_59710, b_59711, w_59712, h4_59713, q2_59714}; invoke(t131750, NM(212), SITE(88504), t131751, uint32_t(5)); }); });
(void)({ const Value t131752 = P14_59709; ({ const Value t131753[] = {listed({listed({Value((num(a2_59710) - 0.8)), Value((num(add(b_59711, h4_59713)) - 0.1))}), listed({add(a2_59710, Value((num(w_59712) / 2.0))), ({ Value t131754 = add(b_59711, h4_59713); add(t131754, Value((num(w_59712) * 0.16))); })}), listed({add(add(a2_59710, w_59712), Value(0.8)), Value((num(add(b_59711, h4_59713)) - 0.1))})}), ({ const Value t131755 = P14_59709; ({ const Value t131756[] = {roof4_59715}; invoke(t131755, NM(217), SITE(88505), t131756, uint32_t(1)); }); })}; invoke(t131752, NM(211), SITE(88506), t131753, uint32_t(2)); }); });
if (truthy(open10_59716)) {
(void)({ const Value t131757 = P14_59709; ({ const Value t131758[] = {add(a2_59710, Value((num(w_59712) * 0.12))), b_59711, Value((num(w_59712) * 0.76)), Value((num(h4_59713) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t131757, NM(212), SITE(88507), t131758, uint32_t(5)); }); });
}
return undefined;
}
// balanced 62728
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value K_59894 = c[0]; Value i_59895 = c[1]; Value T4_59896 = c[2]; 
Value P14_59897 = ({ const Value t132253[] = {K_59894, T4_59896, made(SHAPE(177), {Value((less(({ const Value t132254 = T4_59896; ({ const Value t132255[] = {Value(1.0)}; invoke(t132254, NM(108), SITE(88770), t132255, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132253, uint32_t(3)); }); Value R__59898 = ({ const Value t132262 = ({ Value t132257; t132257 = ({ const Value t132261 = ({ Value t132260 = get(K_59894, NM(351), SITE(88771)); element(t132260, get(({ const Value t132258 = get(K_59894, NM(101), SITE(88772)); ({ const Value t132259[] = {get(i_59895, NM(64), SITE(88773)), Value(12.0)}; invoke(t132258, NM(6), SITE(88774), t132259, uint32_t(2)); }); }), NM(355), SITE(88775))); }); if (t132261.none()) goto L132256; get(t132261, NM(315), SITE(88776)); }); L132256: t132257; }); truthy(t132262) ? t132262 : G.RED7_1881; }); Value q0_59899 = ({ const Value t132263 = K_59894; ({ const Value t132264[] = {R__59898, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t132263, NM(199), SITE(88777), t132264, uint32_t(3)); }); }); Value q1_59900 = ({ const Value t132265 = q0_59899; ({ const Value t132266[] = {Value(function(w9685, "", 1, {}, 2))}; invoke(t132265, NM(41), SITE(88778), t132266, uint32_t(1)); }); });
(void)({ const Value t132267[] = {K_59894, P14_59897, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_59899, Value(6.0), Value(0.3)}; call(G.beds_1891, undefined, t132267, uint32_t(6)); });
(void)({ const Value t132268 = P14_59897; ({ const Value t132269[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t132268, NM(218), SITE(88779), t132269, uint32_t(2)); }); });
(void)({ const Value t132270[] = {K_59894, P14_59897, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_59895, NM(86), SITE(88780)), q1_59900}; call(G.block2_1890, undefined, t132270, uint32_t(8)); });
{ double e_59902 = 0.0;
for (; (e_59902 < 3.0); (e_59902 = (e_59902 + 1.0))) {
(void)({ const Value t132272[] = {K_59894, P14_59897, ({ Value t132273 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t132273, e_59902); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t132274 = get(i_59895, NM(86), SITE(88781)); add(t132274, Value(e_59902)); }), q1_59900}; call(G.block2_1890, undefined, t132272, uint32_t(8)); });
} }
(void)({ const Value t132275[] = {K_59894, i_59895, Value((num(get(i_59895, NM(88), SITE(88782))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value(9.0), made(SHAPE(3), {TX(949), Value((-1.0))})})})}; call(G.people3_1885, undefined, t132275, uint32_t(4)); });
return undefined;
}
// tradepost 62737
Value w9686(const Call& c) { Globals& G = *now_; (void)c;     Value K_59903 = c[0]; Value i_59904 = c[1]; Value T4_59905 = c[2]; 
Value P14_59906 = ({ const Value t132276[] = {K_59903, T4_59905}; call(G.kit3_1879, undefined, t132276, uint32_t(2)); }); Value Q_59907 = ({ const Value t132277[] = {K_59903, get(T4_59905, NM(90), SITE(88783)), get(T4_59905, NM(33), SITE(88784)), get(T4_59905, NM(200), SITE(88785)), get(T4_59905, NM(204), SITE(88786))}; call(G.pen4_1730, undefined, t132277, uint32_t(5)); }); Value log_59908 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t132278 = P14_59906; ({ const Value t132279[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_59908}; invoke(t132278, NM(212), SITE(88787), t132279, uint32_t(5)); }); });
(void)({ const Value t132280 = P14_59906; ({ const Value t132281[] = {({ const Value t132282 = global(NM(136), SITE(88788)); ({ const Value t132283[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9687, "", 2, {}, 2))}; invoke(t132282, NM(80), SITE(88789), t132283, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t132280, NM(213), SITE(88790), t132281, uint32_t(3)); }); });
(void)({ const Value t132284 = P14_59906; ({ const Value t132285[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t132284, NM(212), SITE(88791), t132285, uint32_t(5)); }); });
(void)({ const Value t132286 = P14_59906; ({ const Value t132287[] = {({ Value t132288 = listed({TX(7269), TX(7270), TX(7271)}); element(t132288, Jmod(num(get(i_59904, NM(86), SITE(88792))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t132286, NM(60), SITE(88793), t132287, uint32_t(5)); }); });
(void)({ const Value t132289 = P14_59906; ({ const Value t132290[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_59904, NM(86), SITE(88794)), made(SHAPE(423), {Value(1.0)})}; invoke(t132289, NM(222), SITE(88795), t132290, uint32_t(10)); }); });
(void)({ const Value t132291 = P14_59906; ({ const Value t132292[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_59904, NM(86), SITE(88796)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t132291, NM(222), SITE(88797), t132292, uint32_t(10)); }); });
(void)({ const Value t132293 = P14_59906; ({ const Value t132294[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t132293, NM(212), SITE(88798), t132294, uint32_t(5)); }); });
(void)({ const Value t132295 = P14_59906; ({ const Value t132296[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t132295, NM(211), SITE(88799), t132296, uint32_t(2)); }); });
(void)({ const Value t132297 = P14_59906; ({ const Value t132298[] = {({ const Value t132299 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t132300[] = {Value(function(w9688, "", 1, {}, 2))}; invoke(t132299, NM(41), SITE(88800), t132300, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_59906, NM(200), SITE(88801))))))}; invoke(t132297, NM(213), SITE(88802), t132298, uint32_t(3)); }); });
(void)({ const Value t132301 = P14_59906; ({ const Value t132302[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t132301, NM(213), SITE(88803), t132302, uint32_t(3)); }); });
if (less(get(get(K_59903, NM(102), SITE(88804)), NM(83), SITE(88805)), Value(0.2), 0)) {
{ double e_59912 = 0.0;
for (; (e_59912 < 4.0); (e_59912 = (e_59912 + 1.0))) {
{
double a2_59913 = ((-11.6) + (e_59912 * 2.5));
(void)({ const Value t132304 = P14_59906; ({ const Value t132305[] = {Value(a2_59913), Value(0.3), Value(1.8), Value(0.9), ({ Value t132306 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t132306, e_59912); })}; invoke(t132304, NM(212), SITE(88806), t132305, uint32_t(5)); }); });
(void)({ const Value t132307 = P14_59906; ({ const Value t132308[] = {Value(a2_59913), Value(0.65), Value(1.8), Value(0.2), ({ Value t132309 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t132309, e_59912); }), Value(false)}; invoke(t132307, NM(212), SITE(88807), t132308, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t132310 = P14_59906; ({ const Value t132311[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_59906, NM(205), SITE(88808)), Value(1.8)}; invoke(t132310, NM(213), SITE(88809), t132311, uint32_t(3)); }); });
(void)({ const Value t132312 = P14_59906; ({ const Value t132313[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t132312, NM(211), SITE(88810), t132313, uint32_t(2)); }); });
(void)({ const Value t132314[] = {K_59903, Q_59907, TX(7272), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1727, NM(876), SITE(88811)), ({ const Value t132315[] = {K_59903, get(i_59904, NM(86), SITE(88812))}; call(G.flick_1734, undefined, t132315, uint32_t(2)); })}; call(G.neonText_1733, undefined, t132314, uint32_t(8)); });
(void)({ const Value t132316 = P14_59906; ({ const Value t132317[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t132316, NM(211), SITE(88813), t132317, uint32_t(2)); }); });
(void)({ const Value t132318 = P14_59906; ({ const Value t132319[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t132318, NM(213), SITE(88814), t132319, uint32_t(3)); }); });
(void)({ const Value t132320[] = {K_59903, i_59904, Value((num(get(i_59904, NM(88), SITE(88815))) - 1.0)), listed({listed({Value((-22.0)), TX(2042), element(G.PAINT_1889, 4.0)}), listed({Value(9.0), TX(306), TX(7273), Value(1.0), Value(7.0)})})}; call(G.cars2_1886, undefined, t132320, uint32_t(4)); });
(void)({ const Value t132321[] = {K_59903, i_59904, Value((num(get(i_59904, NM(88), SITE(88816))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1221), {Value(2.0), TX(6922), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(181), {Value(1.0), TX(613)})})})}; call(G.people3_1885, undefined, t132321, uint32_t(4)); });
return undefined;
}
// r 63939
Value w9808(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_60660 = c.fn->held_()[0]; Box* e_60664 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_60665 = c[0]; 
return ({ const Value t134413[] = {get(q2_60660, NM(92), SITE(90130)), e_60664->v, add(k_60665, Value(40.0))}; call(G.hash_29, undefined, t134413, uint32_t(3)); });
}
// function 64412
Value w9858(const Call& c) { (void)c;     const Value t135111 = listOf(c[0]); Value a2_60941 = element(t135111, 0.0); Value b_60942 = element(t135111, 1.0); 
return listed({a2_60941, Value((5.6 - num(b_60942)))});
}
// function 67592
Value w10212(const Call& c) { (void)c;   const Value K_62731 = c.fn->held_()[0]; const Value i_62732 = c.fn->held_()[1]; const Value P14_62734 = c.fn->held_()[2]; const double top2_62737 = num(c.fn->held_()[3]); const double k_62735 = num(c.fn->held_()[4]);   
(void)({ const Value t139253 = K_62731; ({ const Value t139254[] = {TX(1140), add(get(i_62732, NM(64), SITE(93002)), Value(1.4)), get(i_62732, NM(88), SITE(93003)), made(SHAPE(924), {Value(1.0), ({ const Value t139255 = P14_62734; ({ const Value t139256[] = {Value((top2_62737 + (4.1 * k_62735)))}; invoke(t139255, NM(207), SITE(93004), t139256, uint32_t(1)); }); })})}; invoke(t139253, NM(926), SITE(93005), t139254, uint32_t(4)); }); });
return undefined;
}
// function 68784
Value w10321(const Call& c) { (void)c;   const Value K_63292 = c.fn->held_()[0];  Value key7_63310 = c[0]; Value x_63311 = c[1]; Value y_63312 = c[2]; Value m3_63313 = c[3]; Value box10_63314 = c[4]; Value paint4_63315 = c[5]; Value mk_63316 = c[6]; 
return ({ const Value t141066 = K_63292; ({ const Value t141067[] = {key7_63310, x_63311, y_63312, m3_63313, box10_63314, Value(function(w10322, "", 2, {paint4_63315}, 2)), mk_63316}; invoke(t141066, NM(619), SITE(94258), t141067, uint32_t(7)); }); });
}
// function 68917
Value w10330(const Call& c) { (void)c;   const Value l_63340 = c.fn->held_()[0]; const Value S37_63339 = c.fn->held_()[1];   
return ({ const Value t141143 = l_63340; ({ const Value t141144[] = {Value(function(w10331, "", 2, {S37_63339}, 2))}; invoke(t141143, NM(12), SITE(94292), t141144, uint32_t(1)); }); });
}
// basketwomen 71535
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_64689 = c[0]; Value q2_64690 = c[1]; Value T4_64691 = c[2]; 
double n3_64692 = (2.0 + double(i32((num(({ const Value t144936 = T4_64691; ({ const Value t144937[] = {Value(1.0)}; invoke(t144936, NM(108), SITE(96706), t144937, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_64693 = (less(({ const Value t144938 = T4_64691; ({ const Value t144939[] = {Value(2.0)}; invoke(t144938, NM(108), SITE(96707), t144939, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64694 = (Jmod(num(({ Value t144942 = get(K_64689, NM(105), SITE(96708)); add(t144942, Value((num(({ const Value t144940 = T4_64691; ({ const Value t144941[] = {Value(3.0)}; invoke(t144940, NM(108), SITE(96709), t144941, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_64695 = 0.0;
for (; (j_64695 < n3_64692); (j_64695 = (j_64695 + 1.0))) {
{
Value X_64696 = ({ Value t144944 = get(q2_64690, NM(64), SITE(96710)); add(t144944, Value((dir_64693 * (u_64694 - (j_64695 * 1.7))))); }); double k_64697 = ((j_64695 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t144945 = K_64689; ({ const Value t144946[] = {X_64696, get(q2_64690, NM(88), SITE(96711)), ({ Obj* t144947 = object(6); copyInto(t144947, ({ const Value t144948 = K_64689; ({ const Value t144949[] = {({ Value t144950 = get(q2_64690, NM(92), SITE(96712)); add(t144950, Value(j_64695)); })}; invoke(t144948, NM(330), SITE(96713), t144949, uint32_t(1)); }); })); t144947->put(NM(112), ({ Value t144951 = listed({TX(7595), TX(7596), TX(7597)}); element(t144951, Jmod(j_64695, 3.0)); })); t144947->put(NM(113), TX(7598)); t144947->put(NM(93), Value(((u_64694 * 4.0) + j_64695))); t144947->put(NM(96), Value(dir_64693)); t144947->put(NM(117), Value(k_64697)); Value{t144947}; })}; invoke(t144945, NM(107), SITE(96714), t144946, uint32_t(3)); }); });
const Value t144953 = listOf(({ const Value t144952[] = {K_64689, X_64696, get(q2_64690, NM(88), SITE(96715))}; call(G.foot4_2120, undefined, t144952, uint32_t(3)); })); Value x_64698 = element(t144953, 0.0); Value y_64699 = element(t144953, 1.0); Value m3_64700 = element(t144953, 2.0); Value P14_64701 = ({ const Value t144954[] = {K_64689, x_64698, y_64699, Value((num(m3_64700) * k_64697)), get(T4_64691, NM(205), SITE(96716)), Value(dir_64693)}; call(G.pen5_2078, undefined, t144954, uint32_t(6)); }); Value f3_64702 = get(T4_64691, NM(143), SITE(96717));
if (less(m3_64700, Value(3.0), 0)) {
continue;
}
(void)({ const Value t144955 = P14_64701; ({ const Value t144956[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t144957[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_64702, undefined, t144957, uint32_t(1)); })}; invoke(t144955, NM(211), SITE(96718), t144956, uint32_t(2)); }); });
(void)({ const Value t144958 = P14_64701; ({ const Value t144959[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t144960[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_64702, undefined, t144960, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_64700))))}; invoke(t144958, NM(213), SITE(96719), t144959, uint32_t(3)); }); });
(void)({ const Value t144961 = P14_64701; ({ const Value t144962[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t144963[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_64702, undefined, t144963, uint32_t(1)); })}; invoke(t144961, NM(211), SITE(96720), t144962, uint32_t(2)); }); });
(void)({ const Value t144964 = P14_64701; ({ const Value t144965[] = {({ const Value t144966[] = {({ Value t144967 = get(q2_64690, NM(92), SITE(96721)); add(t144967, Value(j_64695)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t144966, uint32_t(7)); }), ({ const Value t144968[] = {(truthy(double(i32(j_64695) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_64702, undefined, t144968, uint32_t(1)); })}; invoke(t144964, NM(211), SITE(96722), t144965, uint32_t(2)); }); });
(void)({ const Value t144969 = P14_64701; ({ const Value t144970[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t144971[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_64702, undefined, t144971, uint32_t(1)); })}; invoke(t144969, NM(211), SITE(96723), t144970, uint32_t(2)); }); });
}
} }
return undefined;
}
// barber 71634
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_64763 = c[0]; Value q2_64764 = c[1]; Value T4_64765 = c[2]; 
Value P14_64766 = ({ const Value t145113[] = {K_64763, get(T4_64765, NM(0), SITE(96837)), get(T4_64765, NM(33), SITE(96838)), get(T4_64765, NM(200), SITE(96839)), get(T4_64765, NM(205), SITE(96840))}; call(G.pen5_2078, undefined, t145113, uint32_t(5)); }); Value f3_64767 = get(T4_64765, NM(143), SITE(96841));
(void)({ const Value t145114 = P14_64766; ({ const Value t145115[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t145116[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_64767, undefined, t145116, uint32_t(1)); })}; invoke(t145114, NM(212), SITE(96842), t145115, uint32_t(5)); }); });
(void)({ const Value t145117 = P14_64766; ({ const Value t145118[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t145119 = K_64763; ({ const Value t145120[] = {({ const Value t145121 = K_64763; ({ const Value t145122[] = {get(get(K_64763, NM(154), SITE(96843)), NM(246), SITE(96844)), G.WHITE12_2068, Value(0.3)}; invoke(t145121, NM(199), SITE(96845), t145122, uint32_t(3)); }); })}; invoke(t145119, NM(198), SITE(96846), t145120, uint32_t(1)); }); })}; invoke(t145117, NM(212), SITE(96847), t145118, uint32_t(5)); }); });
(void)({ const Value t145123[] = {K_64763, P14_64766, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t145124[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_64767, undefined, t145124, uint32_t(1)); })}; call(G.tarp2_2132, undefined, t145123, uint32_t(6)); });
(void)({ const Value t145125 = P14_64766; ({ const Value t145126[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t145127[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_64767, undefined, t145127, uint32_t(1)); })}; invoke(t145125, NM(212), SITE(96848), t145126, uint32_t(5)); }); });
(void)({ const Value t145128 = K_64763; ({ const Value t145129[] = {get(q2_64764, NM(64), SITE(96849)), get(q2_64764, NM(88), SITE(96850)), ({ Obj* t145130 = object(4); copyInto(t145130, ({ const Value t145131 = K_64763; ({ const Value t145132[] = {get(q2_64764, NM(92), SITE(96851))}; invoke(t145131, NM(330), SITE(96852), t145132, uint32_t(1)); }); })); t145130->put(NM(95), TX(856)); t145130->put(NM(96), Value(1.0)); t145130->put(NM(112), TX(7599)); Value{t145130}; })}; invoke(t145128, NM(107), SITE(96853), t145129, uint32_t(3)); }); });
(void)({ const Value t145133 = K_64763; ({ const Value t145134[] = {Value((num(get(q2_64764, NM(64), SITE(96854))) - 0.62)), get(q2_64764, NM(88), SITE(96855)), ({ Obj* t145135 = object(3); copyInto(t145135, ({ const Value t145136 = K_64763; ({ const Value t145137[] = {add(get(q2_64764, NM(92), SITE(96856)), Value(1.0))}; invoke(t145136, NM(330), SITE(96857), t145137, uint32_t(1)); }); })); t145135->put(NM(95), TX(647)); t145135->put(NM(96), Value(1.0)); Value{t145135}; })}; invoke(t145133, NM(107), SITE(96858), t145134, uint32_t(3)); }); });
return undefined;
}
// shade 71937
Value w10563(const Call& c) { (void)c;      
return undefined;
}
// toddy 72062
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64874 = c[0]; 
double b_64875 = ((num(({ const Value t145460[] = {s2_64874, Value(1.0)}; call(G.hash_29, undefined, t145460, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_64876 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_64875)), Value(0.4)}), listed({Value(((-0.013) + b_64875)), Value(0.84)}), listed({Value((0.013 + b_64875)), Value(0.84)}), listed({Value((0.012 + b_64875)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_64877 = listed({bark2_64876, ({ const Value t145461[] = {s2_64874, Value(b_64875), Value(0.87), Value(0.13)}; call(G.fan_2152, undefined, t145461, uint32_t(4)); }), ({ const Value t145462[] = {add(s2_64874, Value(3.0)), Value((b_64875 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2152, undefined, t145462, uint32_t(5)); }), ({ const Value t145463[] = {add(s2_64874, Value(5.0)), Value((b_64875 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2152, undefined, t145463, uint32_t(5)); })}); Value g_64878 = ({ const Value t145464[] = {m3_64877}; call(G.many3_2088, undefined, t145464, uint32_t(1)); });
(void)({ const Value t145465 = bark2_64876; set(g_64878, NM(195), t145465, SITE(97087)); t145465; });
(void)({ const double t145466 = 13.0; set(g_64878, NM(1402), Value(t145466), SITE(97088)); t145466; });
(void)({ const Value t145467 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_64875)), Value(0.74)}), listed({Value(((-0.12) + b_64875)), Value(0.8)}), listed({Value(((-0.11) + b_64875)), Value(0.92)}), listed({Value(b_64875), Value(1.0)}), listed({Value((0.11 + b_64875)), Value(0.92)}), listed({Value((0.12 + b_64875)), Value(0.8)}), listed({Value((0.012 + b_64875)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_64878, NM(312), t145467, SITE(97089)); t145467; });
return g_64878;
}
// flats 73874
Value w10699(const Call& c) { Globals& G = *now_; (void)c;     Value X_65837 = c[0]; Value z_65838 = c[1]; Value base9_65839 = c[2]; Value k_65840 = c[3]; Value sd_65841 = c[4]; 
Value n3_65842 = ({ const Value t148150[] = {sd_65841, k_65840, X_65837, z_65838}; call(G.roll_2193, undefined, t148150, uint32_t(4)); }); double off3_65843 = Jmax(0.0, (num(z_65838) - 45.0));
return ({ Value t148155 = add(base9_65839, Value(((num(({ const Value t148151[] = {Value(off3_65843), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t148151, uint32_t(3)); })) * 1.1) * num(n3_65842)))); add(t148155, Value((less(z_65838, Value(5000.0), 1) ? ({ double t148154 = (less(z_65838, Value(20000.0), 1) ? 190.0 : 80.0); (t148154 * num(({ const Value t148152[] = {({ const Value t148153[] = {sd_65841, add(k_65840, Value(160.0)), Value((num(X_65837) / 16000.0))}; call(G.noise_30, undefined, t148153, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t148152, uint32_t(3)); }))); }) : 0.0))); });
}
// swimmer 79348
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value K_67917 = c[0]; Value X_67918 = c[1]; Value z_67919 = c[2]; Value seed2_67920 = c[3]; 
double m3_67921 = ({ Value t153830 = get(K_67917, NM(166), SITE(101924)); (num(t153830) / num(add(z_67919, get(K_67917, NM(257), SITE(101925))))); }); Value x_67922 = ({ const Value t153831 = K_67917; ({ const Value t153832[] = {X_67918, z_67919}; invoke(t153831, NM(268), SITE(101926), t153832, uint32_t(2)); }); }); Value y_67923 = ({ const Value t153833 = K_67917; ({ const Value t153834[] = {Value(0.0), z_67919}; invoke(t153833, NM(269), SITE(101927), t153834, uint32_t(2)); }); });
(void)({ Value t153842 = get(K_67917, NM(110), SITE(101934)); ({ const Value t153841 = ({ const Value t153835 = K_67917; ({ const Value t153836[] = {({ const Value t153837 = K_67917; ({ const Value t153838[] = {({ const Value t153839 = get(K_67917, NM(154), SITE(101928)); ({ const Value t153840[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t153839, NM(237), SITE(101929), t153840, uint32_t(1)); }); }), get(get(K_67917, NM(154), SITE(101930)), NM(63), SITE(101931)), Value(0.25)}; invoke(t153837, NM(199), SITE(101932), t153838, uint32_t(3)); }); })}; invoke(t153835, NM(198), SITE(101933), t153836, uint32_t(1)); }); }); set(t153842, NM(49), t153841, SITE(101935)); t153841; }); });
(void)({ const Value t153843 = get(K_67917, NM(110), SITE(101936)); invoke(t153843, NM(141), SITE(101937), nullptr, uint32_t(0)); });
(void)({ const Value t153844 = get(K_67917, NM(110), SITE(101938)); ({ const Value t153845[] = {x_67922, Value((num(y_67923) - (0.2 * m3_67921))), Value(Jmax(1.0, (0.17 * m3_67921))), Value(0.0), Value(G.TAU41_2303)}; invoke(t153844, NM(158), SITE(101939), t153845, uint32_t(5)); }); });
(void)({ const Value t153846 = get(K_67917, NM(110), SITE(101940)); invoke(t153846, NM(143), SITE(101941), nullptr, uint32_t(0)); });
(void)({ Value t153850 = get(K_67917, NM(110), SITE(101945)); ({ const Value t153849 = ({ const Value t153847 = K_67917; ({ const Value t153848[] = {G.WHITE15_2304, Value((0.3 + (0.3 * num(get(get(K_67917, NM(154), SITE(101942)), NM(231), SITE(101943))))))}; invoke(t153847, NM(198), SITE(101944), t153848, uint32_t(2)); }); }); set(t153850, NM(49), t153849, SITE(101946)); t153849; }); });
(void)({ const Value t153851 = get(K_67917, NM(110), SITE(101947)); ({ const Value t153852[] = {Value((num(x_67922) - (0.5 * m3_67921))), y_67923, Value(m3_67921), Value(1.0)}; invoke(t153851, NM(243), SITE(101948), t153852, uint32_t(4)); }); });
(void)({ seed2_67920; undefined; });
return undefined;
}
// buoyqueue 79904
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_68388 = c[0]; Value q2_68389 = c[1]; Value T4_68390 = c[2]; 
Value P14_68391 = ({ const Value t155155[] = {K_68388, T4_68390}; call(G.small5_2316, undefined, t155155, uint32_t(2)); }); Value f3_68392 = get(T4_68390, NM(143), SITE(102832));
(void)({ const Value t155156 = P14_68391; ({ const Value t155157[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t155158[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_68392, undefined, t155158, uint32_t(1)); })}; invoke(t155156, NM(461), SITE(102833), t155157, uint32_t(2)); }); });
(void)({ const Value t155159 = P14_68391; ({ const Value t155160[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t155161[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_68392, undefined, t155161, uint32_t(1)); }), Value(false)}; invoke(t155159, NM(212), SITE(102834), t155160, uint32_t(6)); }); });
(void)({ const Value t155162 = P14_68391; ({ const Value t155163[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t155164[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_68392, undefined, t155164, uint32_t(1)); }), Value(false)}; invoke(t155162, NM(212), SITE(102835), t155163, uint32_t(6)); }); });
(void)({ const Value t155165 = P14_68391; ({ const Value t155166[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t155167[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_68392, undefined, t155167, uint32_t(1)); }), Value(false)}; invoke(t155165, NM(212), SITE(102836), t155166, uint32_t(6)); }); });
(void)({ const Value t155168 = P14_68391; ({ const Value t155169[] = {TX(7850), Value(0.0), Value(1.7), Value(0.32), ({ const Value t155170 = K_68388; ({ const Value t155171[] = {G.BLACK14_2306}; invoke(t155170, NM(198), SITE(102837), t155171, uint32_t(1)); }); })}; invoke(t155168, NM(60), SITE(102838), t155169, uint32_t(5)); }); });
(void)({ const Value t155172 = P14_68391; ({ const Value t155173[] = {TX(7851), Value(0.0), Value(1.24), Value(0.36), ({ const Value t155174 = K_68388; ({ const Value t155175[] = {G.BLACK14_2306}; invoke(t155174, NM(198), SITE(102839), t155175, uint32_t(1)); }); })}; invoke(t155172, NM(60), SITE(102840), t155173, uint32_t(5)); }); });
{ double j_68393 = 0.0;
for (; (j_68393 < 7.0); (j_68393 = (j_68393 + 1.0))) {
(void)({ const Value t155177 = K_68388; ({ const Value t155178[] = {({ Value t155179 = add(get(q2_68389, NM(64), SITE(102841)), Value(2.6)); add(t155179, Value((j_68393 * 0.95))); }), add(get(q2_68389, NM(88), SITE(102842)), Value(0.3)), ({ Obj* t155180 = object(5); copyInto(t155180, ({ const Value t155181 = K_68388; ({ const Value t155182[] = {({ Value t155183 = get(q2_68389, NM(92), SITE(102843)); add(t155183, Value((j_68393 * 5.0))); })}; invoke(t155181, NM(330), SITE(102844), t155182, uint32_t(1)); }); })); t155180->put(NM(117), Value(((j_68393 == 3.0) ? 0.66 : 1.0))); t155180->put(NM(96), Value((-1.0))); t155180->put(NM(95), ((j_68393 == 5.0) ? TX(49) : TX(51))); t155180->put(NM(10), ((j_68393 == 0.0) ? TX(614) : TX(26))); Value{t155180}; })}; invoke(t155177, NM(107), SITE(102845), t155178, uint32_t(3)); }); });
} }
(void)({ const Value t155184 = K_68388; ({ const Value t155185[] = {Value((num(get(q2_68389, NM(64), SITE(102846))) - 2.1)), get(q2_68389, NM(88), SITE(102847)), ({ Obj* t155186 = object(3); copyInto(t155186, ({ const Value t155187 = K_68388; ({ const Value t155188[] = {add(get(q2_68389, NM(92), SITE(102848)), Value(60.0))}; invoke(t155187, NM(330), SITE(102849), t155188, uint32_t(1)); }); })); t155186->put(NM(95), TX(949)); t155186->put(NM(105), Value((num(get(K_68388, NM(105), SITE(102850))) * 0.4))); Value{t155186}; })}; invoke(t155184, NM(107), SITE(102851), t155185, uint32_t(3)); }); });
return undefined;
}
// harvesters 81823
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_69233 = c[0]; Value i_69234 = c[1]; Value T4_69235 = c[2]; 
Value P14_69236 = ({ const Value t157673[] = {K_69233, T4_69235}; call(G.P04_2379, undefined, t157673, uint32_t(2)); }); const Value t157674 = T4_69235; needObject(t157674); Value mat5_69237 = get(t157674, NM(206), SITE(104188)); Value r_69238 = get(t157674, NM(108), SITE(104189));
(void)({ const Value t157675 = P14_69236; ({ const Value t157676[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t157677[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_69237, undefined, t157677, uint32_t(1)); })}; invoke(t157675, NM(212), SITE(104190), t157676, uint32_t(5)); }); });
(void)({ const Value t157678 = P14_69236; ({ const Value t157679[] = {listed({({ const Value t157680 = global(NM(136), SITE(104191)); ({ const Value t157681[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w11299, "", 2, {}, 2))}; invoke(t157680, NM(80), SITE(104192), t157681, uint32_t(2)); }); })}), ({ const Value t157682[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_69237, undefined, t157682, uint32_t(1)); }), Value(1.4)}; invoke(t157678, NM(213), SITE(104193), t157679, uint32_t(3)); }); });
(void)({ const Value t157683 = P14_69236; ({ const Value t157684[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t157685[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_69237, undefined, t157685, uint32_t(1)); }), Value(false)}; invoke(t157683, NM(211), SITE(104194), t157684, uint32_t(3)); }); });
double u_69239 = (8.0 + (5.0 * std::sin((num(get(K_69233, NM(105), SITE(104195))) * 0.05))));
(void)({ const Value t157686 = P14_69236; ({ const Value t157687[] = {Value((u_69239 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t157688[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_69237, undefined, t157688, uint32_t(1)); })}; invoke(t157686, NM(212), SITE(104196), t157687, uint32_t(5)); }); });
(void)({ const Value t157689 = P14_69236; ({ const Value t157690[] = {Value((u_69239 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t157691[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_69237, undefined, t157691, uint32_t(1)); })}; invoke(t157689, NM(212), SITE(104197), t157690, uint32_t(5)); }); });
(void)({ const Value t157692 = P14_69236; ({ const Value t157693[] = {Value((u_69239 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t157694[] = {K_69233, Value(0.3)}; call(G.glass_2387, undefined, t157694, uint32_t(2)); })}; invoke(t157692, NM(212), SITE(104198), t157693, uint32_t(5)); }); });
(void)({ const Value t157695 = P14_69236; ({ const Value t157696[] = {listed({listed({Value((u_69239 + 4.0)), Value(0.6)}), listed({Value((u_69239 + 6.6)), Value(0.1)}), listed({Value((u_69239 + 6.2)), Value(2.6)}), listed({Value((u_69239 + 4.0)), Value(3.2)})}), ({ const Value t157697[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_69237, undefined, t157697, uint32_t(1)); })}; invoke(t157695, NM(211), SITE(104199), t157696, uint32_t(2)); }); });
(void)({ const Value t157698 = P14_69236; ({ const Value t157699[] = {listed({listed({listed({Value((u_69239 - 3.6)), Value(3.0)}), listed({Value((u_69239 - 9.0)), Value(5.4)})})}), ({ const Value t157700[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_69237, undefined, t157700, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_69236, NM(200), SITE(104200))))))}; invoke(t157698, NM(213), SITE(104201), t157699, uint32_t(3)); }); });
(void)({ const Value t157701 = P14_69236; ({ const Value t157702[] = {Value((u_69239 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t157703[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_69237, undefined, t157703, uint32_t(1)); })}; invoke(t157701, NM(212), SITE(104202), t157702, uint32_t(5)); }); });
Value s2_69240 = ({ const bool t157706 = less(({ const Value t157704[] = {K_69233}; call(G.season2_2383, undefined, t157704, uint32_t(1)); }), Value(0.2), 1); !t157706 ? Value(t157706) : ({ const Value t157705[] = {K_69233}; call(G.day13_2384, undefined, t157705, uint32_t(1)); }); });
for (Walk t157707(listed({listed({Value((u_69239 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_69239 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t157707.next();) { const Value t157708 = listOf(t157707.now()); Value a2_69243 = element(t157708, 0.0); Value q2_69244 = element(t157708, 1.0);
{
(void)({ const Value t157709 = P14_69236; ({ const Value t157710[] = {Value((num(a2_69243) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t157711[] = {q2_69244}; call(mat5_69237, undefined, t157711, uint32_t(1)); })}; invoke(t157709, NM(212), SITE(104203), t157710, uint32_t(5)); }); });
(void)({ const Value t157712 = P14_69236; ({ const Value t157713[] = {listed({listed({Value((num(a2_69243) - 3.8)), Value(3.5)}), listed({a2_69243, Value(4.4)}), listed({add(a2_69243, Value(3.8)), Value(3.5)})}), ({ const Value t157714[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_69237, undefined, t157714, uint32_t(1)); })}; invoke(t157712, NM(211), SITE(104204), t157713, uint32_t(2)); }); });
for (Walk t157715(listed({Value((-2.0)), Value(2.0)})); t157715.next();) { Value x_69245 = t157715.now();
(void)({ const Value t157716 = P14_69236; ({ const Value t157717[] = {add(a2_69243, x_69245), Value(0.8), Value(0.8), ({ const Value t157718[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_69237, undefined, t157718, uint32_t(1)); })}; invoke(t157716, NM(215), SITE(104205), t157717, uint32_t(4)); }); });
}
}
}
if (truthy(s2_69240)) {
{
{ double e_69246 = 0.0;
for (; (e_69246 < 8.0); (e_69246 = (e_69246 + 1.0))) {
{
Value v_69247 = ({ Value t157720 = get(K_69233, NM(105), SITE(104206)); f47(t157720, 1.6, e_69246, Value(8.0), undefined); });
(void)({ const Value t157721 = P14_69236; ({ const Value t157722[] = {Value(((u_69239 - 9.0) - (num(v_69247) * 2.0))), Value((5.4 - ((num(v_69247) * num(v_69247)) * 1.6))), Value(0.12), ({ const Value t157723[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_69237, undefined, t157723, uint32_t(1)); }), Value(false)}; invoke(t157721, NM(215), SITE(104207), t157722, uint32_t(5)); }); });
}
} }
{ double e_69248 = 0.0;
for (; (e_69248 < 4.0); (e_69248 = (e_69248 + 1.0))) {
(void)({ Value t157734 = get(K_69233, NM(110), SITE(104208)); Value t157735 = ({ const Value t157725 = P14_69236; ({ const Value t157726[] = {Value(((u_69239 + 2.0) - (e_69248 * 3.0)))}; invoke(t157725, NM(90), SITE(104209), t157726, uint32_t(1)); }); }); Value t157736 = ({ const Value t157727 = P14_69236; ({ const Value t157728[] = {Value((1.6 + (e_69248 * 0.4)))}; invoke(t157727, NM(207), SITE(104210), t157728, uint32_t(1)); }); }); double t157737 = ({ double t157729 = (1.4 + (0.5 * e_69248)); (t157729 * num(get(P14_69236, NM(200), SITE(104211)))); }); Value t157738 = ({ const Value t157730 = K_69233; ({ const Value t157731[] = {({ const Value t157732 = get(K_69233, NM(154), SITE(104212)); ({ const Value t157733[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t157732, NM(237), SITE(104213), t157733, uint32_t(1)); }); }), get(get(K_69233, NM(154), SITE(104214)), NM(246), SITE(104215)), Value(0.3)}; invoke(t157730, NM(199), SITE(104216), t157731, uint32_t(3)); }); }); f55(t157734, t157735, t157736, t157737, t157738, Value(0.16), Value(e_69248)); });
} }
}
}
{ double e_69249 = 0.0;
for (; (e_69249 < 7.0); (e_69249 = (e_69249 + 1.0))) {
(void)({ const Value t157740 = K_69233; ({ const Value t157741[] = {TX(7577), Value(({ double t157744 = ({ double t157742 = (num(get(i_69234, NM(64), SITE(104217))) - 30.0); (t157742 + (e_69249 * 4.4)); }); (t157744 + (2.0 * num(({ const Value t157743[] = {Value(e_69249)}; call(r_69238, undefined, t157743, uint32_t(1)); })))); })), Value(({ Value t157746 = get(i_69234, NM(88), SITE(104218)); (num(t157746) - (2.0 * num(({ const Value t157745[] = {Value((e_69249 + 9.0))}; call(r_69238, undefined, t157745, uint32_t(1)); })))); })), made(SHAPE(1529), {Value((less(({ const Value t157747[] = {Value((e_69249 + 20.0))}; call(r_69238, undefined, t157747, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7843)})}; invoke(t157740, NM(926), SITE(104219), t157741, uint32_t(4)); }); });
} }
(void)({ const Value t157748 = K_69233; ({ const Value t157749[] = {made(SHAPE(430), {TX(1780), Value((num(add(get(i_69234, NM(64), SITE(104220)), Value(u_69239))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(979), Value(0.0), Value(1.0), Value(!truthy(s2_69240))}), Value((num(get(i_69234, NM(88), SITE(104221))) - 1.0)), Value(function(w11300, "", 1, {K_69233, i_69234}, 2))}; invoke(t157748, NM(1454), SITE(104222), t157749, uint32_t(3)); }); });
return undefined;
}
// bigwheel 81978
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_69323 = c[0]; Value i_69324 = c[1]; Value T4_69325 = c[2]; 
Value P14_69326 = ({ const Value t158029[] = {K_69323, T4_69325}; call(G.P04_2379, undefined, t158029, uint32_t(2)); }); const Value t158030 = T4_69325; needObject(t158030); Value mat5_69327 = get(t158030, NM(206), SITE(104362)); Value m3_69328 = get(t158030, NM(200), SITE(104363)); Value r_69329 = get(t158030, NM(108), SITE(104364)); double R3_69330 = 58.0; double H6_69331 = 64.0; Value w_69332 = ({ const Value t158031[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_69327, undefined, t158031, uint32_t(1)); }); double a0_69333 = (num(get(K_69323, NM(105), SITE(104365))) * 0.012); Value q2_69334 = ({ Value t158033 = listed({get(G.NEON3_2073, NM(786), SITE(104366)), get(G.NEON3_2073, NM(1516), SITE(104367)), get(G.NEON3_2073, NM(2847), SITE(104368)), get(G.NEON3_2073, NM(876), SITE(104369))}); element(t158033, Jmod(std::floor(num(({ double t158032 = (num(get(K_69323, NM(105), SITE(104370))) / 9.0); add(Value(t158032), get(i_69324, NM(86), SITE(104371))); }))), 4.0)); });
(void)({ const Value t158034 = P14_69326; ({ const Value t158035[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_69331)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_69331)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_69331)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_69331)})})}), w_69332, Value(Jmax(1.3, (1.4 * num(m3_69328))))}; invoke(t158034, NM(213), SITE(104372), t158035, uint32_t(3)); }); });
(void)({ const Value t158036 = P14_69326; ({ const Value t158037[] = {({ const Value t158038 = global(NM(136), SITE(104373)); ({ const Value t158039[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w11314, "", 2, {Value(H6_69331), Value(a0_69333), Value(R3_69330)}, 2))}; invoke(t158038, NM(80), SITE(104374), t158039, uint32_t(2)); }); }), ({ const Value t158040 = K_69323; ({ const Value t158041[] = {({ const Value t158042 = K_69323; ({ const Value t158043[] = {({ const Value t158044 = K_69323; ({ const Value t158045[] = {get(i_69324, NM(88), SITE(104375)), ({ const Value t158046 = get(K_69323, NM(154), SITE(104376)); ({ const Value t158047[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t158046, NM(237), SITE(104377), t158047, uint32_t(1)); }); })}; invoke(t158044, NM(256), SITE(104378), t158045, uint32_t(2)); }); }), get(get(K_69323, NM(154), SITE(104379)), NM(63), SITE(104380)), Value((0.4 * (1.0 - num(get(get(K_69323, NM(154), SITE(104381)), NM(231), SITE(104382))))))}; invoke(t158042, NM(199), SITE(104383), t158043, uint32_t(3)); }); }), Value(0.6)}; invoke(t158040, NM(198), SITE(104384), t158041, uint32_t(2)); }); }), Value(0.7)}; invoke(t158036, NM(213), SITE(104385), t158037, uint32_t(3)); }); });

(void)({ const Value t158048 = P14_69326; ({ const Value t158049[] = {f11315(1.0, R3_69330, H6_69331), w_69332, Value(Jmax(1.4, (1.2 * num(m3_69328))))}; invoke(t158048, NM(213), SITE(104386), t158049, uint32_t(3)); }); });
(void)({ const Value t158050 = P14_69326; ({ const Value t158051[] = {f11315(0.94, R3_69330, H6_69331), w_69332, Value(1.0)}; invoke(t158050, NM(213), SITE(104387), t158051, uint32_t(3)); }); });
(void)({ const Value t158052[] = {K_69323, P14_69326, f11315(0.97, R3_69330, H6_69331), q2_69334, Value(1.4)}; call(G.tube4_2080, undefined, t158052, uint32_t(5)); });
{ double e_69344 = 0.0;
for (; (e_69344 < 30.0); (e_69344 = (e_69344 + 1.0))) {
{
const Value t158055 = listOf(f11313((a0_69333 + ({ double t158054 = (e_69344 / 30.0); (t158054 * G.TAU42_2370); })), 1.045, R3_69330, H6_69331)); Value x_69345 = element(t158055, 0.0); Value y_69346 = element(t158055, 1.0);
(void)({ const Value t158056 = P14_69326; ({ const Value t158057[] = {x_69345, y_69346, Value(1.9), ({ const Value t158058 = K_69323; ({ const Value t158059[] = {({ const Value t158060 = K_69323; ({ const Value t158061[] = {({ const Value t158062 = K_69323; ({ const Value t158063[] = {({ const Value t158064 = K_69323; ({ const Value t158065[] = {get(i_69324, NM(88), SITE(104388)), ({ const Value t158066 = get(K_69323, NM(154), SITE(104389)); ({ const Value t158067[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t158066, NM(237), SITE(104390), t158067, uint32_t(1)); }); })}; invoke(t158064, NM(256), SITE(104391), t158065, uint32_t(2)); }); }), get(get(K_69323, NM(154), SITE(104392)), NM(63), SITE(104393)), Value((0.3 * (1.0 - num(get(get(K_69323, NM(154), SITE(104394)), NM(231), SITE(104395))))))}; invoke(t158062, NM(199), SITE(104396), t158063, uint32_t(3)); }); }), q2_69334, Value((0.5 * num(get(get(K_69323, NM(154), SITE(104397)), NM(189), SITE(104398)))))}; invoke(t158060, NM(199), SITE(104399), t158061, uint32_t(3)); }); })}; invoke(t158058, NM(198), SITE(104400), t158059, uint32_t(1)); }); }), Value(less(m3_69328, Value(0.7), 1))}; invoke(t158056, NM(215), SITE(104401), t158057, uint32_t(5)); }); });
}
} }
(void)({ const Value t158068 = P14_69326; ({ const Value t158069[] = {Value(0.0), Value(H6_69331), Value(3.4), w_69332}; invoke(t158068, NM(215), SITE(104402), t158069, uint32_t(4)); }); });
(void)({ const Value t158070 = P14_69326; ({ const Value t158071[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t158072[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_69327, undefined, t158072, uint32_t(1)); })}; invoke(t158070, NM(212), SITE(104403), t158071, uint32_t(5)); }); });
(void)({ const Value t158073 = P14_69326; ({ const Value t158074[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t158075[] = {K_69323, Value(0.3)}; call(G.glass_2387, undefined, t158075, uint32_t(2)); })}; invoke(t158073, NM(212), SITE(104404), t158074, uint32_t(5)); }); });
if (less(get(get(K_69323, NM(154), SITE(104405)), NM(189), SITE(104406)), Value(0.01), 1)) {
(void)({ const Value t158076[] = {K_69323, ({ const Value t158077 = P14_69326; ({ const Value t158078[] = {Value(0.0)}; invoke(t158077, NM(90), SITE(104407), t158078, uint32_t(1)); }); }), ({ const Value t158079 = P14_69326; ({ const Value t158080[] = {Value(H6_69331)}; invoke(t158079, NM(207), SITE(104408), t158080, uint32_t(1)); }); }), Value((74.0 * num(m3_69328))), q2_69334, Value((0.34 * num(get(get(K_69323, NM(154), SITE(104409)), NM(189), SITE(104410)))))}; call(G.glow2_2079, undefined, t158076, uint32_t(6)); });
}
for (Walk t158081(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t158081.next();) { Value x_69347 = t158081.now();
(void)({ double t158084 = (13.0 + (3.0 * num(({ const Value t158082[] = {add(x_69347, Value(80.0))}; call(r_69329, undefined, t158082, uint32_t(1)); })))); double t158085 = double(i32(num(add(get(i_69324, NM(86), SITE(104411)), x_69347))) & i32(1023.0)); f2823(K_69323, P14_69326, x_69347, Value(t158084), Value(t158085), ({ const Value t158083[] = {G.LEAF2_2375}; call(mat5_69327, undefined, t158083, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
// function 83018
Value w11423(const Call& c) { (void)c;     Value e_69857 = c[0]; 
return Value(less(get(e_69857, NM(189), SITE(105174)), Value(0.3), 1));
}
// function 83593
Value w11457(const Call& c) { (void)c;     Value e_69891 = c[0]; 
return Value(less(get(get(e_69891, NM(102), SITE(105210)), NM(83), SITE(105211)), Value(0.2), 0));
}
// lookOf5 85949
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_70925 = c[0]; Value Q_70926 = c[1]; 
return ({ const Value t161559 = Q_70926; Value t161558 = get(t161559, NM(70), SITE(106428)); if (!truthy(t161558)) { t161558 = ({ ({ const Value t161564 = (truthy(get(Q_70926, NM(766), SITE(106439))) ? ({ const Value t161560[] = {get(K_70925, NM(101), SITE(106430)), get(Q_70926, NM(766), SITE(106431))}; call(G.charOf_2542, undefined, t161560, uint32_t(2)); }) : ({ const Value t161561[] = {get(K_70925, NM(101), SITE(106432)), ({ const Value t161562[] = {get(K_70925, NM(101), SITE(106433)), Value((num(({ Value t161563 = get(get(Q_70926, NM(167), SITE(106434)), NM(75), SITE(106435)); add(t161563, get(get(Q_70926, NM(167), SITE(106436)), NM(76), SITE(106437))); })) / 2.0))}; call(G.underAt_2501, undefined, t161562, uint32_t(2)); }), get(Q_70926, NM(167), SITE(106438))}; call(G.charHall_2543, undefined, t161561, uint32_t(3)); })); set(Q_70926, NM(1134), t161564, SITE(106440)); t161564; }); (({ Obj* t161565 = object(2); copyInto(t161565, ({ Value t161566 = G.LOOKS2_2607; element(t161566, get(Q_70926, NM(9), SITE(106441))); })); copyInto(t161565, ({ Value t161567 = G.SQUARE2_2567; element(t161567, get(Q_70926, NM(1134), SITE(106442))); })); Value{t161565}; })); }); set(t161559, NM(70), t161558, SITE(106429)); } t161558; });
}
// function 88276
Value w11785(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71209 = c.fn->held_()[0];  Value c2_71212 = c[0]; 
return f3204(({ const Value t162123[] = {c2_71212, null, Value(3.0), Value(20.0), get(w_71209, NM(90), SITE(106729)), get(w_71209, NM(88), SITE(106730))}; call(G.FAKE_2672, undefined, t162123, uint32_t(6)); }), w_71209);
}
// g 89944
Value f11902(Value X__71969, Value K_71949, Value q2_71950) { 
return ({ const Value t164284 = K_71949; ({ const Value t164285[] = {(less(get(q2_71950, NM(88), SITE(108009)), Value(52.0), 0) ? ({ const Value t164286 = get(K_71949, NM(101), SITE(108004)); ({ const Value t164287[] = {X__71969}; invoke(t164286, NM(344), SITE(108005), t164287, uint32_t(1)); }); }) : ({ const Value t164288 = get(K_71949, NM(63), SITE(108006)); ({ const Value t164289[] = {X__71969, get(q2_71950, NM(88), SITE(108007))}; invoke(t164288, NM(6), SITE(108008), t164289, uint32_t(2)); }); })), get(q2_71950, NM(88), SITE(108010))}; invoke(t164284, NM(269), SITE(108011), t164285, uint32_t(2)); }); });
}
// upTo 90237
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value z_72106 = c[0]; 
{ double i_72107 = 1.0;
for (; ({ double t164633 = i_72107; less(Value(t164633), lengthOf(G.RISE2_2768, SITE(108256)), 0); }); (i_72107 = (i_72107 + 1.0))) {
if (less(z_72106, element(({ Value t164634 = G.RISE2_2768; element(t164634, i_72107); }), 0.0), 2)) {
{
const Value t164636 = listOf(({ Value t164635 = G.RISE2_2768; element(t164635, (i_72107 - 1.0)); })); Value a2_72108 = element(t164636, 0.0); Value p_72109 = element(t164636, 1.0); const Value t164638 = listOf(({ Value t164637 = G.RISE2_2768; element(t164637, i_72107); })); Value b_72110 = element(t164638, 0.0); Value q2_72111 = element(t164638, 1.0);
return ({ const Value t164639[] = {p_72109, q2_72111, Value(Jmax(0.0, ({ double t164640 = (num(z_72106) - num(a2_72108)); (t164640 / (num(b_72110) - num(a2_72108))); })))}; call(G.mix_26, undefined, t164639, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// stretch 92399
Value w12074(const Call& c) { Globals& G = *now_; (void)c;     Value K_72819 = c[0]; Value X_72820 = c[1]; 
return Value(less(({ const Value t165768[] = {get(get(K_72819, NM(101), SITE(108739)), NM(86), SITE(108740)), Value(4720.0), Value(std::floor((num(X_72820) / 620.0)))}; call(G.hash_29, undefined, t165768, uint32_t(3)); }), Value(0.55), 0));
}
// function 92593
Value w12085(const Call& c) { (void)c;   const Value x_72871 = c.fn->held_()[0]; const Value w_72872 = c.fn->held_()[1]; const double W8_72881 = num(c.fn->held_()[2]); const Value b_72873 = c.fn->held_()[3]; const Value h4_72874 = c.fn->held_()[4];  Value __72887 = c[0]; Value e_72888 = c[1]; 
return listed({listed({Value(({ double t165878 = (num(x_72871) - (num(w_72872) / 2.0)); (t165878 + (num(e_72888) * W8_72881)); })), b_72873}), listed({Value(({ double t165879 = (num(x_72871) - (num(w_72872) / 2.0)); (t165879 + (num(e_72888) * W8_72881)); })), add(b_72873, h4_72874)})});
}
// localtrain 93643
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_73086 = c[0]; Value i_73087 = c[1]; Value T4_73088 = c[2]; 
const Value t166301 = K_73086; needObject(t166301); Value c2_73089 = get(t166301, NM(110), SITE(109016)); Value L2_73090 = get(t166301, NM(154), SITE(109017)); Value z_73091 = get(i_73087, NM(88), SITE(109018)); double A3_73092 = 900.0; double m3_73093 = ({ Value t166302 = get(K_73086, NM(166), SITE(109019)); (num(t166302) / num(add(z_73091, get(K_73086, NM(257), SITE(109020))))); }); Value f3_73095 = get(T4_73088, NM(206), SITE(109021)); double xa_73096 = ({ double t166307 = (num(get(i_73087, NM(64), SITE(109022))) - A3_73092); Jmax(t166307, (({ Value t166306 = get(K_73086, NM(64), SITE(109023)); (num(t166306) - (({ Value t166305 = ({ const Value t166303 = K_73086; ({ const Value t166304[] = {get(K_73086, NM(64), SITE(109024)), z_73091}; invoke(t166303, NM(268), SITE(109025), t166304, uint32_t(2)); }); }); (num(t166305) - num(get(get(K_73086, NM(212), SITE(109026)), NM(0), SITE(109027)))); }) / m3_73093)); }) - 12.0)); }); double xb_73097 = ({ Value t166312 = add(get(i_73087, NM(64), SITE(109028)), Value(A3_73092)); Jmin(num(t166312), num(add(({ Value t166311 = get(K_73086, NM(64), SITE(109029)); add(t166311, Value((({ Value t166310 = get(K_73086, NM(272), SITE(109030)); (num(t166310) - num(({ const Value t166308 = K_73086; ({ const Value t166309[] = {get(K_73086, NM(64), SITE(109031)), z_73091}; invoke(t166308, NM(268), SITE(109032), t166309, uint32_t(2)); }); }))); }) / m3_73093))); }), Value(12.0)))); });
if ((xb_73097 <= xa_73096)) {
return undefined;
}
double n3_73098 = 14.0;
(void)({ const Value t166313 = c2_73089; invoke(t166313, NM(141), SITE(109033), nullptr, uint32_t(0)); });
{ double e_73104 = 0.0;
for (; (e_73104 <= n3_73098); (e_73104 = (e_73104 + 1.0))) {
(void)({ const Value t166315 = c2_73089; ({ const Value t166316[] = {f12115(({ const Value t166317[] = {Value(xa_73096), Value(xb_73097), Value((e_73104 / n3_73098))}; call(G.mix_26, undefined, t166317, uint32_t(3)); }), K_73086, z_73091), f12114(({ const Value t166318[] = {Value(xa_73096), Value(xb_73097), Value((e_73104 / n3_73098))}; call(G.mix_26, undefined, t166318, uint32_t(3)); }), K_73086, z_73091)}; invoke(t166315, NM(147), SITE(109034), t166316, uint32_t(2)); }); });
} }
{ double e_73105 = n3_73098;
for (; (e_73105 >= 0.0); (e_73105 = (e_73105 - 1.0))) {
(void)({ const Value t166320 = c2_73089; ({ const Value t166321[] = {f12115(({ const Value t166322[] = {Value(xa_73096), Value(xb_73097), Value((e_73105 / n3_73098))}; call(G.mix_26, undefined, t166322, uint32_t(3)); }), K_73086, z_73091), add(f12114(({ const Value t166323[] = {Value(xa_73096), Value(xb_73097), Value((e_73105 / n3_73098))}; call(G.mix_26, undefined, t166323, uint32_t(3)); }), K_73086, z_73091), Value((2.4 * m3_73093)))}; invoke(t166320, NM(147), SITE(109035), t166321, uint32_t(2)); }); });
} }
(void)({ const Value t166324 = c2_73089; invoke(t166324, NM(146), SITE(109036), nullptr, uint32_t(0)); });
(void)({ const Value t166326 = ({ const Value t166325[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_73095, undefined, t166325, uint32_t(1)); }); set(c2_73089, NM(49), t166326, SITE(109037)); t166326; });
(void)({ const Value t166327 = c2_73089; invoke(t166327, NM(143), SITE(109038), nullptr, uint32_t(0)); });
(void)({ const Value t166328 = c2_73089; invoke(t166328, NM(141), SITE(109039), nullptr, uint32_t(0)); });
{ double e_73106 = 0.0;
for (; (e_73106 <= n3_73098); (e_73106 = (e_73106 + 1.0))) {
(void)({ const Value t166330 = c2_73089; ({ const Value t166331[] = {f12115(({ const Value t166332[] = {Value(xa_73096), Value(xb_73097), Value((e_73106 / n3_73098))}; call(G.mix_26, undefined, t166332, uint32_t(3)); }), K_73086, z_73091), Value((num(f12114(({ const Value t166333[] = {Value(xa_73096), Value(xb_73097), Value((e_73106 / n3_73098))}; call(G.mix_26, undefined, t166333, uint32_t(3)); }), K_73086, z_73091)) - 1.0))}; invoke(t166330, NM(147), SITE(109040), t166331, uint32_t(2)); }); });
} }
(void)({ const Value t166335 = ({ const Value t166334[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_73095, undefined, t166334, uint32_t(1)); }); set(c2_73089, NM(140), t166335, SITE(109041)); t166335; });
(void)({ const double t166336 = Jmax(1.2, (0.3 * m3_73093)); set(c2_73089, NM(144), Value(t166336), SITE(109042)); t166336; });
(void)({ const Value t166337 = c2_73089; invoke(t166337, NM(145), SITE(109043), nullptr, uint32_t(0)); });
Value t_73100 = f52(i_73087, get(K_73086, NM(105), SITE(109044))); Value col_73101 = ({ Value t166339 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t166339, ({ const Value t166338[] = {get(i_73087, NM(86), SITE(109045)), Value(4.0)}; call(G.mod2_2855, undefined, t166338, uint32_t(2)); })); });
if (truthy(t_73100)) {
{ double e_73107 = 0.0;
for (; ({ double t166341 = e_73107; less(Value(t166341), get(t_73100, NM(97), SITE(109046)), 0); }); (e_73107 = (e_73107 + 1.0))) {
{
double X_73108 = ({ Value t166344 = get(t_73100, NM(0), SITE(109047)); (num(t166344) - ({ Value t166343 = get(t_73100, NM(96), SITE(109048)); (num(t166343) * (10.0 + ({ double t166342 = e_73107; (t166342 * num(get(t_73100, NM(152), SITE(109049)))); }))); })); });
if (((((X_73108 < (num(get(i_73087, NM(64), SITE(109050))) - A3_73092)) || less(Value(X_73108), add(get(i_73087, NM(64), SITE(109051)), Value(A3_73092)), 1)) || (X_73108 < (xa_73096 - 10.0))) || (X_73108 > (xb_73097 + 10.0)))) {
continue;
}
(void)({ const Value t166345 = c2_73089; invoke(t166345, NM(54), SITE(109052), nullptr, uint32_t(0)); });
(void)({ const Value t166346 = c2_73089; ({ const Value t166347[] = {f12115(Value(X_73108), K_73086, z_73091), Value((num(f12114(Value(X_73108), K_73086, z_73091)) - 1.5))}; invoke(t166346, NM(165), SITE(109053), t166347, uint32_t(2)); }); });
(void)({ const Value t166348 = c2_73089; ({ const Value t166349[] = {Value((-std::atan((({ Value t166354 = ({ const Value t166350 = get(K_73086, NM(63), SITE(109054)); ({ const Value t166351[] = {Value((X_73108 + 6.0)), z_73091}; invoke(t166350, NM(6), SITE(109055), t166351, uint32_t(2)); }); }); (num(t166354) - num(({ const Value t166352 = get(K_73086, NM(63), SITE(109056)); ({ const Value t166353[] = {Value((X_73108 - 6.0)), z_73091}; invoke(t166352, NM(6), SITE(109057), t166353, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t166348, NM(531), SITE(109058), t166349, uint32_t(1)); }); });
Value P14_73109 = ({ const Value t166355[] = {K_73086, Value(0.0), Value(0.0), Value(m3_73093), get(T4_73088, NM(204), SITE(109059))}; call(G.pen6_2792, undefined, t166355, uint32_t(5)); });
(void)({ const Value t166356 = P14_73109; ({ const Value t166357[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t166358[] = {col_73101}; call(f3_73095, undefined, t166358, uint32_t(1)); })}; invoke(t166356, NM(212), SITE(109060), t166357, uint32_t(5)); }); });
(void)({ const Value t166359 = P14_73109; ({ const Value t166360[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t166361[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_73095, undefined, t166361, uint32_t(1)); }), Value(false)}; invoke(t166359, NM(212), SITE(109061), t166360, uint32_t(6)); }); });
(void)({ const Value t166362 = P14_73109; ({ const Value t166363[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t166364[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_73095, undefined, t166364, uint32_t(1)); })}; invoke(t166362, NM(212), SITE(109062), t166363, uint32_t(5)); }); });
{ double q2_73110 = 0.0;
for (; (q2_73110 < 7.0); (q2_73110 = (q2_73110 + 1.0))) {
(void)({ const Value t166366 = P14_73109; ({ const Value t166367[] = {Value(((-7.0) + (q2_73110 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t166368 = K_73086; ({ const Value t166369[] = {({ const Value t166370 = K_73086; ({ const Value t166371[] = {({ const Value t166372 = L2_73090; ({ const Value t166373[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t166372, NM(237), SITE(109063), t166373, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t166374[] = {K_73086}; call(G.eve3_2801, undefined, t166374, uint32_t(1)); })}; invoke(t166370, NM(199), SITE(109064), t166371, uint32_t(3)); }); })}; invoke(t166368, NM(198), SITE(109065), t166369, uint32_t(1)); }); }), Value(false)}; invoke(t166366, NM(212), SITE(109066), t166367, uint32_t(6)); }); });
} }
for (Walk t166375(listed({Value((-9.0)), Value(7.8)})); t166375.next();) { Value q2_73111 = t166375.now();
(void)({ const Value t166376 = P14_73109; ({ const Value t166377[] = {q2_73111, Value(1.1), Value(1.2), Value(2.2), ({ const Value t166378[] = {({ const Value t166379 = K_73086; ({ const Value t166380[] = {col_73101, G.WHITE23_2781, Value(0.25)}; invoke(t166379, NM(199), SITE(109067), t166380, uint32_t(3)); }); })}; call(f3_73095, undefined, t166378, uint32_t(1)); })}; invoke(t166376, NM(212), SITE(109068), t166377, uint32_t(5)); }); });
}
(void)({ const Value t166381 = P14_73109; ({ const Value t166382[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t166383[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_73095, undefined, t166383, uint32_t(1)); })}; invoke(t166381, NM(212), SITE(109069), t166382, uint32_t(5)); }); });
(void)({ const Value t166384 = P14_73109; ({ const Value t166385[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t166386[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_73095, undefined, t166386, uint32_t(1)); })}; invoke(t166384, NM(212), SITE(109070), t166385, uint32_t(5)); }); });
if ((e_73107 == 0.0)) {
(void)({ const Value t166387[] = {K_73086, ({ const Value t166388 = P14_73109; ({ const Value t166389[] = {Value((num(get(t_73100, NM(96), SITE(109071))) * 9.6))}; invoke(t166388, NM(90), SITE(109072), t166389, uint32_t(1)); }); }), ({ const Value t166390 = P14_73109; ({ const Value t166391[] = {Value(1.6)}; invoke(t166390, NM(207), SITE(109073), t166391, uint32_t(1)); }); }), Value((3.0 * m3_73093)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t166392[] = {K_73086}; call(G.eve3_2801, undefined, t166392, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t166387, uint32_t(6)); });
}
(void)({ const Value t166393 = c2_73089; invoke(t166393, NM(61), SITE(109074), nullptr, uint32_t(0)); });
}
} }
}
for (Walk t166394(listed({Value((-1.0)), Value(1.0)})); t166394.next();) { Value e_73112 = t166394.now();
{
Value X_73113 = ({ Value t166395 = get(i_73087, NM(64), SITE(109075)); add(t166395, Value((num(e_73112) * A3_73092))); }); Value x_73114 = f12115(X_73113, K_73086, z_73091);
if ((less(x_73114, Value((num(get(get(K_73086, NM(212), SITE(109076)), NM(0), SITE(109077))) - (60.0 * m3_73093))), 0) || less(x_73114, add(get(K_73086, NM(272), SITE(109078)), Value((60.0 * m3_73093))), 1))) {
continue;
}
Value P14_73115 = ({ const Value t166396[] = {K_73086, x_73114, add(f12114(X_73113, K_73086, z_73091), Value((2.0 * m3_73093))), Value(m3_73093), get(T4_73088, NM(204), SITE(109079))}; call(G.pen6_2792, undefined, t166396, uint32_t(5)); });
{ double k_73116 = 0.0;
for (; (k_73116 < 14.0); (k_73116 = (k_73116 + 1.0))) {
(void)({ const Value t166398[] = {K_73086, P14_73115, Value(((-26.0) + (k_73116 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t166399 = T4_73088; ({ const Value t166400[] = {Value((70.0 + k_73116))}; invoke(t166399, NM(108), SITE(109080), t166400, uint32_t(1)); }); }))))), ({ Value t166401 = listed({TX(2314), TX(8064), TX(8065)}); element(t166401, Jmod(k_73116, 3.0)); }), ({ const Value t166402[] = {({ Value t166403 = get(i_73087, NM(86), SITE(109081)); add(t166403, Value(k_73116)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166402, uint32_t(2)); })}; call(G.grow2_2842, undefined, t166398, uint32_t(6)); });
} }
}
}
return undefined;
}
// pleasureship 93989
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value K_73351 = c[0]; Value i_73352 = c[1]; Value T4_73353 = c[2]; 
const Value t167095 = listOf(({ const Value t167091[] = {({ Value t167094 = get(K_73351, NM(105), SITE(109408)); add(t167094, Value((300.0 * num(({ const Value t167092 = T4_73353; ({ const Value t167093[] = {Value(1.0)}; invoke(t167092, NM(108), SITE(109409), t167093, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1874, undefined, t167091, uint32_t(4)); })); Value u_73354 = element(t167095, 0.0); Value off3_73355 = element(t167095, 1.0); Value h4_73356 = element(t167095, 2.0); Value z_73357 = add(get(i_73352, NM(88), SITE(109410)), off3_73355); Value P14_73358 = ({ const Value t167096[] = {K_73351, ({ const Value t167097 = K_73351; ({ const Value t167098[] = {add(get(i_73352, NM(64), SITE(109411)), u_73354), z_73357}; invoke(t167097, NM(268), SITE(109412), t167098, uint32_t(2)); }); }), ({ const Value t167099 = K_73351; ({ const Value t167100[] = {Value(0.0), z_73357}; invoke(t167099, NM(269), SITE(109413), t167100, uint32_t(2)); }); }), Value(({ Value t167101 = get(K_73351, NM(166), SITE(109414)); (num(t167101) / num(add(z_73357, get(K_73351, NM(257), SITE(109415))))); })), get(T4_73353, NM(204), SITE(109416)), ({ const Value t167102[] = {h4_73356, Value(0.26)}; call(G.broad_1875, undefined, t167102, uint32_t(2)); })}; call(G.pen6_2792, undefined, t167096, uint32_t(6)); }); Value q2_73359 = get(T4_73353, NM(206), SITE(109417));
(void)({ const Value t167103 = P14_73358; ({ const Value t167104[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t167105[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_73359, undefined, t167105, uint32_t(1)); })}; invoke(t167103, NM(211), SITE(109418), t167104, uint32_t(2)); }); });
(void)({ const Value t167106 = P14_73358; ({ const Value t167107[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t167108[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_73359, undefined, t167108, uint32_t(1)); })}; invoke(t167106, NM(211), SITE(109419), t167107, uint32_t(2)); }); });
(void)({ const Value t167109 = P14_73358; ({ const Value t167110[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t167111[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_73359, undefined, t167111, uint32_t(1)); })}; invoke(t167109, NM(212), SITE(109420), t167110, uint32_t(5)); }); });
(void)({ const Value t167112 = P14_73358; ({ const Value t167113[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t167114[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_73359, undefined, t167114, uint32_t(1)); })}; invoke(t167112, NM(212), SITE(109421), t167113, uint32_t(5)); }); });
(void)({ const Value t167115[] = {K_73351, P14_73358, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_73352, NM(86), SITE(109422)), made(SHAPE(527), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2808, undefined, t167115, uint32_t(10)); });
(void)({ const Value t167116[] = {K_73351, P14_73358, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_73352, NM(86), SITE(109423)), Value(1.0)), made(SHAPE(527), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2808, undefined, t167116, uint32_t(10)); });
(void)({ const Value t167117 = P14_73358; ({ const Value t167118[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t167119[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_73359, undefined, t167119, uint32_t(1)); })}; invoke(t167117, NM(212), SITE(109424), t167118, uint32_t(5)); }); });
(void)({ const Value t167120 = P14_73358; ({ const Value t167121[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_73353, NM(204), SITE(109425)), Value(1.0)}; invoke(t167120, NM(213), SITE(109426), t167121, uint32_t(3)); }); });
(void)({ const Value t167122 = P14_73358; ({ const Value t167123[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t167124[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_73359, undefined, t167124, uint32_t(1)); }), Value(false)}; invoke(t167122, NM(212), SITE(109427), t167123, uint32_t(6)); }); });
return undefined;
}
// at7 94669
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value K_73766 = c[0]; Value T4_73767 = c[1]; 
(void)({ const double t168303 = 0.9; set(get(K_73766, NM(110), SITE(110053)), NM(144), Value(t168303), SITE(110054)); t168303; });
return ({ const Value t168304[] = {K_73766, get(T4_73767, NM(0), SITE(110055)), get(T4_73767, NM(33), SITE(110056)), get(T4_73767, NM(200), SITE(110057)), get(T4_73767, NM(205), SITE(110058))}; call(G.pen6_2792, undefined, t168304, uint32_t(5)); });
}
// function 94891
Value w12234(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73918 = c.fn->held_()[0]; const Value q2_73919 = c.fn->held_()[1]; const bool small9_73921 = truthy(c.fn->held_()[2]);  Value X_73923 = c[0]; Value j_73924 = c[1]; Value dir_73925 = c[2]; Value u_73926 = c[3]; 
return ({ const Value t168726 = K_73918; ({ const Value t168727[] = {X_73923, ({ Value t168728 = get(q2_73919, NM(88), SITE(110278)); add(t168728, Value((0.3 * double(i32(num(j_73924)) & i32(1.0))))); }), (small9_73921 ? ({ Obj* t168729 = object(8); copyInto(t168729, ({ const Value t168730 = K_73918; ({ const Value t168731[] = {add(get(q2_73919, NM(92), SITE(110279)), j_73924)}; invoke(t168730, NM(330), SITE(110280), t168731, uint32_t(1)); }); })); t168729->put(NM(117), Value(0.68)); t168729->put(NM(96), dir_73925); t168729->put(NM(93), Value((num(({ const Value t168732[] = {u_73926}; call(G.step3_2950, undefined, t168732, uint32_t(1)); })) / 0.68))); t168729->put(NM(125), Value(1.0)); t168729->put(NM(126), TX(8146)); t168729->put(NM(10), TX(62)); t168729->put(NM(129), ({ Value t168733 = listed({TX(8147), TX(8148), TX(8149), TX(8150)}); element(t168733, Jmod(num(j_73924), 4.0)); })); Value{t168729}; }) : ({ Obj* t168734 = object(4); copyInto(t168734, ({ const Value t168735[] = {K_73918, get(q2_73919, NM(92), SITE(110281)), j_73924}; call(G.uni_2951, undefined, t168735, uint32_t(3)); })); t168734->put(NM(117), Value(0.94)); t168734->put(NM(96), dir_73925); t168734->put(NM(93), add(({ const Value t168736[] = {u_73926}; call(G.step3_2950, undefined, t168736, uint32_t(1)); }), j_73924)); Value{t168734}; }))}; invoke(t168726, NM(107), SITE(110282), t168727, uint32_t(3)); }); });
}
// snowman 95653
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value K_74504 = c[0]; Value q2_74505 = c[1]; Value T4_74506 = c[2]; 
Value P14_74507 = ({ const Value t170444[] = {K_74504, T4_74506}; call(G.at7_2945, undefined, t170444, uint32_t(2)); }); Value w_74508 = ({ const Value t170445 = K_74504; ({ const Value t170446[] = {({ const Value t170447 = K_74504; ({ const Value t170448[] = {({ const Value t170449 = get(K_74504, NM(154), SITE(111260)); ({ const Value t170450[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t170449, NM(237), SITE(111261), t170450, uint32_t(1)); }); }), get(get(K_74504, NM(154), SITE(111262)), NM(63), SITE(111263)), Value(0.1)}; invoke(t170447, NM(199), SITE(111264), t170448, uint32_t(3)); }); })}; invoke(t170445, NM(198), SITE(111265), t170446, uint32_t(1)); }); }); Value f3_74509 = ({ const Value t170451[] = {K_74504}; call(G.near6_2075, undefined, t170451, uint32_t(1)); });
if (less(get(K_74504, NM(307), SITE(111266)), Value(0.3), 0)) {
return ({ const Value t170452 = P14_74507; ({ const Value t170453[] = {Value(0.0), Value(0.12), Value(0.14), w_74508, Value(false)}; invoke(t170452, NM(215), SITE(111267), t170453, uint32_t(5)); }); });
}
(void)({ const Value t170454 = T4_74506; ({ const Value t170455[] = {get(T4_74506, NM(0), SITE(111268)), get(T4_74506, NM(33), SITE(111269)), Value(0.6)}; invoke(t170454, NM(289), SITE(111270), t170455, uint32_t(3)); }); });
(void)({ const Value t170456 = P14_74507; ({ const Value t170457[] = {Value(0.0), Value(0.42), Value(0.46), w_74508}; invoke(t170456, NM(215), SITE(111271), t170457, uint32_t(4)); }); });
(void)({ const Value t170458 = P14_74507; ({ const Value t170459[] = {Value(0.0), Value(1.08), Value(0.34), w_74508}; invoke(t170458, NM(215), SITE(111272), t170459, uint32_t(4)); }); });
(void)({ const Value t170460 = P14_74507; ({ const Value t170461[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t170462[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_74509, undefined, t170462, uint32_t(1)); })}; invoke(t170460, NM(212), SITE(111273), t170461, uint32_t(5)); }); });
(void)({ const Value t170463 = P14_74507; ({ const Value t170464[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t170465[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_74509, undefined, t170465, uint32_t(1)); }), Value(false)}; invoke(t170463, NM(215), SITE(111274), t170464, uint32_t(5)); }); });
(void)({ const Value t170466 = P14_74507; ({ const Value t170467[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t170468[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_74509, undefined, t170468, uint32_t(1)); }), Value(false)}; invoke(t170466, NM(215), SITE(111275), t170467, uint32_t(5)); }); });
(void)({ const Value t170469 = P14_74507; ({ const Value t170470[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t170471[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_74509, undefined, t170471, uint32_t(1)); }), Value(1.2)}; invoke(t170469, NM(213), SITE(111276), t170470, uint32_t(3)); }); });
if ((less(({ const Value t170472 = T4_74506; ({ const Value t170473[] = {Value(1.0)}; invoke(t170472, NM(108), SITE(111277), t170473, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_74504, NM(154), SITE(111278)), NM(231), SITE(111279)), Value(0.3), 1))) {
(void)({ const Value t170474 = K_74504; ({ const Value t170475[] = {add(get(q2_74505, NM(64), SITE(111280)), Value(1.3)), get(q2_74505, NM(88), SITE(111281)), ({ Obj* t170476 = object(5); copyInto(t170476, ({ const Value t170477 = K_74504; ({ const Value t170478[] = {get(q2_74505, NM(92), SITE(111282))}; invoke(t170477, NM(330), SITE(111283), t170478, uint32_t(1)); }); })); t170476->put(NM(117), Value(0.66)); t170476->put(NM(125), Value(3.0)); t170476->put(NM(126), TX(542)); t170476->put(NM(96), Value((-1.0))); Value{t170476}; })}; invoke(t170474, NM(107), SITE(111284), t170475, uint32_t(3)); }); });
}
return undefined;
}
// function 95724
Value w12327(const Call& c) { (void)c;   const Value P14_74551 = c.fn->held_()[0]; const Value f3_74552 = c.fn->held_()[1];   
(void)({ const Value t170604 = P14_74551; ({ const Value t170605[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t170606[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_74552, undefined, t170606, uint32_t(1)); }), Value(1.6)}; invoke(t170604, NM(213), SITE(111355), t170605, uint32_t(3)); }); });
return undefined;
}
// build 99219
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K_75764 = c[0]; Value X_75765 = c[1]; Value near13_75766 = c[2]; Value s2_75767 = c[3]; 
Value n3_75768 = get(K_75764, NM(97), SITE(112631));
if (truthy(get(get(K_75764, NM(1702), SITE(112632)), NM(17), SITE(112633)))) {
{
(void)({ const Value t172589 = K_75764; ({ const Value t172590[] = {add(X_75765, Value(12.0)), Value(30.0)}; invoke(t172589, NM(6), SITE(112634), t172590, uint32_t(2)); }); });
(void)({ const Value t172591 = K_75764; ({ const Value t172592[] = {Value((num(X_75765) - 4.0)), add(X_75765, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t172591, NM(397), SITE(112635), t172592, uint32_t(7)); }); });
(void)({ const Value t172593 = K_75764; ({ const Value t172594[] = {Value((num(X_75765) - 4.0)), add(X_75765, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t172593, NM(397), SITE(112636), t172594, uint32_t(7)); }); });
(void)({ const Value t172595 = K_75764; ({ const Value t172596[] = {Value((num(X_75765) - 4.0)), add(X_75765, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t172595, NM(397), SITE(112637), t172596, uint32_t(7)); }); });
if (less(near13_75766, Value(0.3), 1)) {
{ double i_75769 = 0.0;
for (; ({ double t172598 = i_75769; (t172598 < (9.0 * num(near13_75766))); }); (i_75769 = (i_75769 + 1.0))) {
{
Value u_75770 = ({ const Value t172599 = K_75764; invoke(t172599, NM(108), SITE(112638), nullptr, uint32_t(0)); }); double d_75771 = (27.5 + (8.0 * num(u_75770)));
(void)({ const Value t172600 = K_75764; ({ const Value t172601[] = {add(X_75765, Value((25.0 * num(({ const Value t172602 = K_75764; invoke(t172602, NM(108), SITE(112639), nullptr, uint32_t(0)); }))))), Value(d_75771), Value((0.1 + ((4.9 * (d_75771 - 26.0)) / 10.0))), Value(1.0)}; invoke(t172600, NM(1638), SITE(112640), t172601, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_75767, Value(0.0), 0)) {
{
if (equal(n3_75768, Value((-1.0)))) {
{
(void)({ const Value t172603 = K_75764; ({ const Value t172604[] = {add(X_75765, Value(8.0)), Value(9.0)}; invoke(t172603, NM(6), SITE(112641), t172604, uint32_t(2)); }); });
(void)({ const Value t172605 = K_75764; ({ const Value t172606[] = {add(X_75765, Value(1.0)), add(X_75765, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3128, NM(2927), SITE(112642))}; invoke(t172605, NM(212), SITE(112643), t172606, uint32_t(7)); }); });
(void)({ const Value t172607 = K_75764; ({ const Value t172608[] = {add(X_75765, Value(5.0)), add(X_75765, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3128, NM(2927), SITE(112644))}; invoke(t172607, NM(212), SITE(112645), t172608, uint32_t(7)); }); });
(void)({ const Value t172609 = K_75764; ({ const Value t172610[] = {add(X_75765, Value(4.4)), add(X_75765, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t172609, NM(212), SITE(112646), t172610, uint32_t(7)); }); });
(void)({ const Value t172611 = K_75764; ({ const Value t172612[] = {add(X_75765, Value(4.7)), add(X_75765, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3128, NM(236), SITE(112647))}; invoke(t172611, NM(317), SITE(112648), t172612, uint32_t(6)); }); });
{ double i_75772 = 1.0;
for (; (i_75772 < 5.0); (i_75772 = (i_75772 + 1.0))) {
(void)({ const Value t172614 = K_75764; ({ const Value t172615[] = {Value((num(({ Value t172616 = add(X_75765, Value(4.7)); add(t172616, Value((i_75772 * 1.52))); })) - 0.05)), add(({ Value t172617 = add(X_75765, Value(4.7)); add(t172617, Value((i_75772 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3128, NM(2927), SITE(112649))}; invoke(t172614, NM(317), SITE(112650), t172615, uint32_t(6)); }); });
} }
(void)({ const Value t172618 = K_75764; ({ const Value t172619[] = {add(X_75765, Value(4.0)), add(X_75765, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t172620[] = {get(G.C2_3128, NM(189), SITE(112651)), Value(1.6)}; call(G.dim5_3127, undefined, t172620, uint32_t(2)); })}; invoke(t172618, NM(212), SITE(112652), t172619, uint32_t(7)); }); });
{ double i_75773 = 0.0;
for (; (i_75773 < 4.0); (i_75773 = (i_75773 + 1.0))) {
(void)({ const Value t172622 = K_75764; ({ const Value t172623[] = {({ Value t172624 = add(X_75765, Value(2.2)); add(t172624, Value((i_75773 * 3.8))); }), ({ Value t172625 = add(X_75765, Value(4.0)); add(t172625, Value((i_75773 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3128, NM(236), SITE(112653))}; invoke(t172622, NM(317), SITE(112654), t172623, uint32_t(6)); }); });
} }
(void)({ const Value t172626 = K_75764; ({ const Value t172627[] = {add(X_75765, Value(21.0)), Value(9.0)}; invoke(t172626, NM(989), SITE(112655), t172627, uint32_t(2)); }); });
(void)({ const Value t172628 = K_75764; ({ const Value t172629[] = {X_75765, add(X_75765, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t172628, NM(1657), SITE(112656), t172629, uint32_t(4)); }); });
}
} else {
if (equal(n3_75768, Value(2.0))) {
{
(void)({ const Value t172630 = K_75764; ({ const Value t172631[] = {add(X_75765, Value(12.0)), Value(14.0)}; invoke(t172630, NM(6), SITE(112657), t172631, uint32_t(2)); }); });
Value a2_75774 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_75775 = 0.0;
for (; (i_75775 < 4.0); (i_75775 = (i_75775 + 1.0))) {
{
Value L2_75776 = element(a2_75774, i_75775); Value M7_75777 = element(a2_75774, (i_75775 + 1.0)); Value Q_75778 = element(a2_75774, (8.0 - i_75775)); Value P14_75779 = element(a2_75774, (7.0 - i_75775));
(void)({ const Value t172633 = K_75764; ({ const Value t172634[] = {listed({listed({add(X_75765, element(L2_75776, 0.0)), element(L2_75776, 1.0), Value(14.0)}), listed({add(X_75765, element(Q_75778, 0.0)), element(Q_75778, 1.0), Value(14.0)}), listed({add(X_75765, element(P14_75779, 0.0)), element(P14_75779, 1.0), Value(14.0)}), listed({add(X_75765, element(M7_75777, 0.0)), element(M7_75777, 1.0), Value(14.0)})}), ({ const Value t172635[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_75775)))}; call(G.dim5_3127, undefined, t172635, uint32_t(2)); })}; invoke(t172633, NM(625), SITE(112658), t172634, uint32_t(2)); }); });
}
} }
(void)({ const Value t172636 = K_75764; ({ const Value t172637[] = {add(X_75765, Value(3.4)), add(X_75765, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t172636, NM(317), SITE(112659), t172637, uint32_t(6)); }); });
{ double i_75780 = 0.0;
for (; (i_75780 < 3.0); (i_75780 = (i_75780 + 1.0))) {
(void)({ const Value t172639 = K_75764; ({ const Value t172640[] = {({ Value t172641 = add(X_75765, Value(3.4)); add(t172641, Value((i_75780 * 1.6))); }), ({ Value t172642 = add(X_75765, Value(4.9)); add(t172642, Value((i_75780 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t172639, NM(317), SITE(112660), t172640, uint32_t(6)); }); });
} }
{ double i_75781 = 0.0;
for (; (i_75781 < 8.0); (i_75781 = (i_75781 + 1.0))) {
{
Value L2_75782 = element(a2_75774, i_75781); Value M7_75783 = element(a2_75774, (i_75781 + 1.0));
(void)({ const Value t172644 = K_75764; ({ const Value t172645[] = {listed({listed({add(X_75765, element(L2_75782, 0.0)), element(L2_75782, 1.0), Value(14.0)}), listed({add(X_75765, element(M7_75783, 0.0)), element(M7_75783, 1.0), Value(14.0)}), listed({add(X_75765, element(M7_75783, 0.0)), element(M7_75783, 1.0), Value(30.0)}), listed({add(X_75765, element(L2_75782, 0.0)), element(L2_75782, 1.0), Value(30.0)})}), ({ const Value t172646[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_75781)))}; call(G.dim5_3127, undefined, t172646, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t172644, NM(625), SITE(112661), t172645, uint32_t(4)); }); });
}
} }
(void)({ const Value t172647 = K_75764; ({ const Value t172648[] = {add(X_75765, Value(9.0)), Value(12.0), ({ const Value t172649 = K_75764; ({ const Value t172650[] = {G.CARS2_3131}; invoke(t172649, NM(899), SITE(112662), t172650, uint32_t(1)); }); })}; invoke(t172647, NM(910), SITE(112663), t172648, uint32_t(3)); }); });
(void)({ const Value t172651 = K_75764; ({ const Value t172652[] = {X_75765, add(X_75765, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t172651, NM(1657), SITE(112664), t172652, uint32_t(4)); }); });
}
} else {
(void)({ const Value t172653[] = {K_75764, X_75765, near13_75766, s2_75767, made(SHAPE(1349), {Value(1.0)})}; call(G.fields_6091, undefined, t172653, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t172654[] = {K_75764, X_75765, near13_75766, s2_75767, made(SHAPE(1349), {Value(2.0)})}; call(G.fields_6091, undefined, t172654, uint32_t(5)); });
}
if ((Jmod(num(n3_75768), 2.0) == 0.0)) {
(void)({ const Value t172655 = K_75764; ({ const Value t172656[] = {Value((num(X_75765) - 2.6)), Value(3.0)}; invoke(t172655, NM(2928), SITE(112665), t172656, uint32_t(2)); }); });
}
if ((Jmod(num(n3_75768), 3.0) == 1.0)) {
(void)({ const Value t172657 = K_75764; ({ const Value t172658[] = {add(X_75765, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t172659 = K_75764; ({ const Value t172660[] = {listed({get(G.C2_3128, NM(1517), SITE(112666)), get(G.C2_3128, NM(1079), SITE(112667)), get(G.C2_3128, NM(1660), SITE(112668))})}; invoke(t172659, NM(899), SITE(112669), t172660, uint32_t(1)); }); }), get(G.C2_3128, NM(307), SITE(112670))}; invoke(t172657, NM(2929), SITE(112671), t172658, uint32_t(5)); }); });
}
return undefined;
}
// up 99300
Value w12584(const Call& c) { (void)c;      
return TX(2367);
}
// list 100030
Value w12605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_75907 = c[0]; Value K_75908 = c[1]; Value st4_75909 = c[2]; Value s2_75910 = c[3]; 
Value out8_75911 = Value(array()); const Value t173283 = A3_75907; needObject(t173283); Value T4_75912 = get(t173283, NM(1415), SITE(113009)); Value w_75913 = get(t173283, NM(30), SITE(113010)); Value l_75914 = Value(array());
for (Walk t173284(({ const Value t173285 = get(get(A3_75907, NM(1740), SITE(113011)), NM(183), SITE(113012)); invoke(t173285, NM(1277), SITE(113013), nullptr, uint32_t(0)); })); t173284.next();) { Value q2_75915 = t173284.now();
for (Walk t173286(get(q2_75915, NM(419), SITE(113014))); t173286.next();) { Value i_75916 = t173286.now();
if (truthy(({ const Value t173294 = ({ const Value t173292 = ({ const Value t173290 = ({ Value t173288; t173288 = ({ const Value t173289 = i_75916; if (t173289.none()) goto L173287; get(t173289, NM(768), SITE(113015)); }); L173287: t173288; }); !truthy(t173290) ? t173290 : Value(!truthy(get(get(i_75916, NM(768), SITE(113016)), NM(485), SITE(113017)))); }); !truthy(t173292) ? t173292 : Value(({ Value t173291 = get(i_75916, NM(90), SITE(113018)); less(t173291, Value((num(s2_75910) - 100.0)), 1); })); }); !truthy(t173294) ? t173294 : Value(({ Value t173293 = get(i_75916, NM(90), SITE(113019)); less(t173293, add(s2_75910, Value(G.FAR7_3154)), 0); })); }))) {
(void)({ const Value t173295 = l_75914; ({ const Value t173296[] = {i_75916}; invoke(t173295, NM(5), SITE(113020), t173296, uint32_t(1)); }); });
}
}
}
(void)({ const Value t173297 = l_75914; ({ const Value t173298[] = {Value(function(w12606, "", 2, {s2_75910}, 2))}; invoke(t173297, NM(21), SITE(113021), t173298, uint32_t(1)); }); });
for (Walk t173299(l_75914); t173299.next();) { const Value t173300 = t173299.now(); needObject(t173300); Value X_75919 = get(t173300, NM(90), SITE(113022)); Value v_75920 = get(t173300, NM(768), SITE(113023));
{
if (({ Value t173301 = lengthOf(out8_75911, SITE(113024)); less(t173301, Value(G.MOST10_3155), 1); })) {
break;
}
Value q2_75921 = made(SHAPE(1852), {get(v_75920, NM(64), SITE(113025)), get(v_75920, NM(88), SITE(113026)), get(v_75920, NM(92), SITE(113027)), get(v_75920, NM(18), SITE(113028)), get(v_75920, NM(1368), SITE(113029)), Value(function(w12607, "r", 1, {w_75913, v_75920}, 2))}); double turn4_75922 = (truthy(({ const bool t173302 = less(get(v_75920, NM(91), SITE(113030)), Value(0.0), 0); t173302 ? Value(t173302) : get(v_75920, NM(1368), SITE(113031)); })) ? 1.0 : (-1.0));
double n3_75923 = 0.0;
for (Walk t173303(({ const Value t173305 = K_75908; ({ const Value t173306[] = {q2_75921}; invoke(t173305, NM(1455), SITE(113032), t173306, uint32_t(1)); }); })); t173303.next();) { const Value t173304 = listOf(t173303.now()); Value kind3_75925 = element(t173304, 0.0); Value x_75926 = element(t173304, 1.0); Value z_75927 = element(t173304, 2.0); Value o_75928 = element(t173304, 3.0); Value a2_75929 = element(t173304, 4.0);
{
if (equal(kind3_75925, TX(1832))) {
continue;
}
Value id_75930 = glue({TX(4465), get(v_75920, NM(92), SITE(113033)), TX(477), Value(double(i32(num(get(v_75920, NM(64), SITE(113034)))) | i32(0.0))), TX(477), get(v_75920, NM(91), SITE(113035)), TX(477), Value(({ const double t173307 = n3_75923; n3_75923 = (t173307 + 1.0); t173307; }))}); double d_75931 = ((num(x_75926) - num(get(v_75920, NM(64), SITE(113036)))) * turn4_75922); Value X12_75932 = add(X_75919, Value(d_75931));
if (((less(a2_75929, Value(0.35), 0) || less(X12_75932, Value((num(s2_75910) - 4.0)), 0)) || less(X12_75932, add(s2_75910, Value(G.FAR7_3154)), 1))) {
continue;
}
double u_75933 = Jmax(0.0, ({ double t173309 = ((2.0 * G.FEET_3152) - 0.001); Jmin(t173309, ({ double t173308 = (d_75931 / G.STEP10_3153); (t173308 + G.FEET_3152); })); })); double j_75934 = std::floor(u_75933); Value foot7_75935 = ({ Value t173311 = element(get(v_75920, NM(2937), SITE(113037)), j_75934); add(t173311, Value((({ Value t173310 = element(get(v_75920, NM(2937), SITE(113038)), (j_75934 + 1.0)); (num(t173310) - num(element(get(v_75920, NM(2937), SITE(113039)), j_75934))); }) * (u_75933 - j_75934)))); });
Value B12_75936 = ({ const bool t173316 = !equal(kind3_75925, TX(1798)); !t173316 ? Value(t173316) : ({ const Value t173315 = ({ Value t173313; t173313 = ({ const Value t173314 = get(get(w_75913, NM(63), SITE(113040)), NM(997), SITE(113041)); if (t173314.none()) goto L173312; element(t173314, kind3_75925); }); L173312: t173313; }); truthy(t173315) ? t173315 : element(G.BEASTS_812, kind3_75925); }); }); Value k_75937 = ({ const Value t173317 = get(o_75928, NM(117), SITE(113042)); truthy(t173317) ? t173317 : Value(1.0); }); double up6_75938 = (truthy(B12_75936) ? ((({ Value t173319 = ({ const Value t173318 = get(B12_75936, NM(981), SITE(113043)); truthy(t173318) ? t173318 : Value(0.0); }); Jmax(num(t173319), (num(get(B12_75936, NM(407), SITE(113044))) * 1.35)); }) * num(k_75937)) + 0.3) : (2.55 * num(k_75937))); double wide4_75939 = (truthy(B12_75936) ? ((({ Value t173321 = ({ const Value t173320 = get(B12_75936, NM(271), SITE(113045)); truthy(t173320) ? t173320 : Value(0.0); }); Jmax(Jmax(num(t173321), num(get(B12_75936, NM(407), SITE(113046)))), 0.5); }) * 2.4) * num(k_75937)) : (equal(get(o_75928, NM(10), SITE(113047)), TX(63)) ? 3.0 : 2.3)); Value p_75940 = ({ const Value t173322 = T4_75912; ({ const Value t173323[] = {X12_75932, Value(object())}; invoke(t173322, NM(6), SITE(113048), t173323, uint32_t(2)); }); });
(void)({ const Value t173324 = out8_75911; ({ const Value t173325[] = {made(SHAPE(1853), {id_75930, X12_75932, ({ const Value t173326[] = {({ Obj* t173327 = object(2); copyInto(t173327, p_75940); copyInto(t173327, ({ const Value t173328 = T4_75912; ({ const Value t173329[] = {X12_75932, Value(object())}; invoke(t173328, NM(961), SITE(113049), t173329, uint32_t(2)); }); })); Value{t173327}; }), ({ Value t173330 = get(v_75920, NM(373), SITE(113050)); add(t173330, Value((less(get(v_75920, NM(91), SITE(113053)), Value(0.0), 0) ? (num(get(v_75920, NM(88), SITE(113051))) - num(z_75927)) : (num(z_75927) - num(get(v_75920, NM(88), SITE(113052))))))); })}; call(G.bow2_3027, undefined, t173326, uint32_t(2)); }), foot7_75935, get(K_75908, NM(64), SITE(113054)), get(v_75920, NM(88), SITE(113055)), Value(wide4_75939), Value(up6_75938), Value(0.25), Value(true), Value(function(w12608, "paint", 0, {K_75908, B12_75936, kind3_75925, v_75920, o_75928}, 2))})}; invoke(t173324, NM(5), SITE(113056), t173325, uint32_t(1)); }); });
}
}
}
}
return out8_75911;
}
// make 100477
Value w12646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76083 = c[0]; Value out8_76084 = c[1]; Value D9_76085 = c[2]; const Value t173601 = c[3]; needObject(t173601); Value tun_76086 = get(t173601, NM(1733), SITE(113250)); Value bri_76087 = get(t173601, NM(2684), SITE(113251)); Value town2_76088 = get(t173601, NM(79), SITE(113252)); 
Value w_76089 = get(sc_76083, NM(30), SITE(113253)); Value land_76090 = get(sc_76083, NM(63), SITE(113254)); Value S03_76091 = get(out8_76084, NM(64), SITE(113255)); Value len_76092 = get(out8_76084, NM(11), SITE(113256)); Value K_76093 = ({ const Value t173602 = self; ({ const Value t173603[] = {add(S03_76091, Value((num(len_76092) / 2.0)))}; invoke(t173602, NM(1077), SITE(113257), t173603, uint32_t(1)); }); });
if (!truthy(K_76093)) {
return undefined;
}
(void)({ const double t173604 = 0.0; set(self, NM(97), Value(t173604), SITE(113258)); t173604; });
Value LEAFS2_76095 = ({ const Value t173605 = get(K_76093, NM(1357), SITE(113259)); truthy(t173605) ? t173605 : Value(object()); }); double warm14_76096 = (1.0 - num(({ const Value t173606 = get(K_76093, NM(248), SITE(113260)); truthy(t173606) ? t173606 : Value(0.0); }))); Value autumn2_76097 = ({ const Value t173607 = get(K_76093, NM(252), SITE(113261)); truthy(t173607) ? t173607 : Value(0.0); }); Value all6_76099 = Value(array());

for (Walk t173608(listed({Value((-1.0)), Value(1.0)})); t173608.next();) { Value side7_76113 = t173608.now();
{ double m3_76114 = 0.0;
for (; less(Value(m3_76114), len_76092, 0); (void)(m3_76114 = (m3_76114 + 1.0))) {
{
Value s2_76115 = add(S03_76091, Value(m3_76114)); const Value t173612 = listOf(({ const Value t173610 = w_76089; ({ const Value t173611[] = {s2_76115}; invoke(t173610, NM(379), SITE(113262), t173611, uint32_t(1)); }); })); Value a2_76116 = element(t173612, 0.0); Value b_76117 = element(t173612, 1.0); Value t_76118 = element(t173612, 2.0); Value id_76119 = (less(({ const Value t173613[] = {get(w_76089, NM(86), SITE(113263)), Value(77.0), s2_76115}; call(G.hash_29, undefined, t173613, uint32_t(3)); }), t_76118, 0) ? b_76117 : a2_76116); Value R3_76120 = element(get(land_76090, NM(351), SITE(113264)), id_76119);
if (truthy(({ const Value t173625 = ({ const Value t173619 = ({ const Value t173618 = ({ const bool t173615 = !truthy(R3_76120); t173615 ? Value(t173615) : ({ const Value t173614 = get(R3_76120, NM(79), SITE(113265)); !truthy(t173614) ? t173614 : Value(!truthy(get(R3_76120, NM(424), SITE(113266)))); }); }); truthy(t173618) ? t173618 : ({ const Value t173616 = town2_76088; ({ const Value t173617[] = {Value(function(w12653, "", 1, {s2_76115}, 2))}; invoke(t173616, NM(8), SITE(113267), t173617, uint32_t(1)); }); }); }); truthy(t173619) ? t173619 : Value(!f12648(s2_76115, tun_76086, bri_76087)); }); truthy(t173625) ? t173625 : ({ Value t173621; t173621 = ({ const Value t173622 = land_76090; const Value t173623 = get(t173622, NM(865), SITE(113268)); if (t173623.none()) goto L173620; ({ const Value t173624[] = {w_76089, s2_76115}; call(t173623, t173622, t173624, uint32_t(2)); }); }); L173620: t173621; }); }))) {
continue;
}
bool arid_76121 = !!truthy(get(R3_76120, NM(458), SITE(113269))); bool bald_76122 = !!truthy(get(R3_76120, NM(1391), SITE(113270))); bool stony_76123 = ((!!truthy(get(R3_76120, NM(1405), SITE(113271))) || arid_76121) || bald_76122); Value g0_76124 = ({ const Value t173626 = sc_76083; ({ const Value t173627[] = {f12647(get(R3_76120, NM(342), SITE(113272)), sc_76083)}; invoke(t173626, NM(326), SITE(113273), t173627, uint32_t(1)); }); }); Value leaf4_76125 = ({ const Value t173628 = sc_76083; ({ const Value t173629[] = {({ const Value t173630 = f12647(get(R3_76120, NM(1389), SITE(113274)), sc_76083); truthy(t173630) ? t173630 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t173628, NM(326), SITE(113275), t173629, uint32_t(1)); }); }); Value rock3_76126 = ({ const Value t173631 = f12647(get(R3_76120, NM(315), SITE(113276)), sc_76083); truthy(t173631) ? t173631 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_76127 = box(null);
Value cut3_76128 = (truthy(({ const Value t173633 = get(land_76090, NM(309), SITE(113277)); !truthy(t173633) ? t173633 : Value(!truthy(get(get(w_76089, NM(63), SITE(113278)), NM(827), SITE(113279)))); })) ? ({ const Value t173632[] = {w_76089, s2_76115}; call(G.front4_3096, undefined, t173632, uint32_t(2)); }) : null);

if (!bald_76122) {
{ double i_76144 = 0.0; double n3_76145 = (arid_76121 ? 3.0 : 16.0);
for (; (i_76144 < n3_76145); (i_76144 = (i_76144 + 1.0))) {
{
Value r_76146 = ({ const Value t173635[] = {get(w_76089, NM(86), SITE(113280)), Value((6000.0 + i_76144)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173635, uint32_t(4)); });
if (less(r_76146, Value(({ double t173639 = ((arid_76121 ? 0.6 : (stony_76123 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t173636[] = {get(sc_76083, NM(307), SITE(113281)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t173636, uint32_t(3)); }))))); (t173639 * (0.85 + (0.5 * num(({ const Value t173637[] = {get(w_76089, NM(86), SITE(113282)), add(Value(6010.0), side7_76113), Value(({ double t173638 = (num(s2_76115) / 23.0); (t173638 + i_76144); }))}; call(G.noise_30, undefined, t173637, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_76147 = (i_76144 >= (arid_76121 ? 2.0 : 11.0)); Value u0_76148 = ({ const Value t173640[] = {get(w_76089, NM(86), SITE(113283)), Value((6200.0 + i_76144)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173640, uint32_t(4)); }); double d_76149 = (rim4_76147 ? (0.12 + (2.3 * num(u0_76148))) : (0.1 + ((arid_76121 ? 13.0 : 16.0) * Jpow(num(u0_76148), 2.0)))); Value wild3_76150 = ({ const Value t173641[] = {Value(((d_76149 - 2.0) / 5.0))}; call(G.clamp_25, undefined, t173641, uint32_t(1)); }); double T4_76151 = ((({ double t173643 = (0.16 + (0.24 * Jpow(num(({ const Value t173642[] = {get(w_76089, NM(86), SITE(113284)), Value((6030.0 + i_76144)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173642, uint32_t(4)); })), 1.5))); (t173643 * (1.0 + (1.1 * num(wild3_76150)))); }) * (rim4_76147 ? 0.62 : 1.0)) * (arid_76121 ? 1.15 : 1.0)); double kind3_76152 = (arid_76121 ? 1.0 : ((less(wild3_76150, Value(0.5), 1) && less(({ const Value t173645[] = {get(w_76089, NM(86), SITE(113286)), Value((6035.0 + i_76144)), s2_76115}; call(G.hash_29, undefined, t173645, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t173644[] = {get(w_76089, NM(86), SITE(113285)), Value((6036.0 + i_76144)), s2_76115}; call(G.hash_29, undefined, t173644, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_76153 = ({ const Value t173646[] = {get(w_76089, NM(86), SITE(113287)), Value((6040.0 + i_76144)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173646, uint32_t(4)); });
(void)({ double t173653 = i_76144; Value t173654 = ({ const Value t173647 = self; ({ const Value t173648[] = {Value(kind3_76152), Value(double(i32(double(i32((num(tone3_76153) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t173647, NM(953), SITE(113288), t173648, uint32_t(2)); }); }); f12655(Value(d_76149), t173653, t173654, Value(T4_76151), ({ const Value t173649 = sc_76083; ({ const Value t173650[] = {({ const Value t173651[] = {({ const Value t173652[] = {leaf4_76125, g0_76124, Value((0.22 + (0.25 * num(tone3_76153))))}; call(G.mixc6_3184, undefined, t173652, uint32_t(3)); }), (less(tone3_76153, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_76153, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc6_3184, undefined, t173651, uint32_t(3)); }), Value(0.7)}; invoke(t173649, NM(253), SITE(113289), t173650, uint32_t(2)); }); }), 1.0, w_76089, s2_76115, side7_76113, all6_76099, cut3_76128, sc_76083, out8_76084, p_76127, D9_76085); });
}
} }
}
if ((((((!arid_76121 && !bald_76122) && (warm14_76096 > 0.3)) && less(autumn2_76097, Value(0.7), 0)) && less(get(sc_76083, NM(307), SITE(113290)), Value(0.1), 0)) && ({ Value t173659 = ({ const Value t173655[] = {get(w_76089, NM(86), SITE(113291)), Value(6050.0), s2_76115, side7_76113}; call(G.hash_29, undefined, t173655, uint32_t(4)); }); less(t173659, Value(({ double t173658 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t173656[] = {get(w_76089, NM(86), SITE(113292)), add(Value(6051.0), side7_76113), Value((num(s2_76115) / 60.0))}; call(G.noise_30, undefined, t173656, uint32_t(3)); }))))); (t173658 * num(({ const Value t173657 = get(R3_76120, NM(1270), SITE(113293)); !t173657.none() ? t173657 : Value(1.0); }))); })), 0); }))) {
(void)({ double t173668 = (0.4 + (7.0 * num(({ const Value t173660[] = {get(w_76089, NM(86), SITE(113294)), Value(6052.0), s2_76115, side7_76113}; call(G.hash_29, undefined, t173660, uint32_t(4)); })))); Value t173669 = ({ const Value t173661 = self; ({ const Value t173662[] = {Value(double(i32(num(s2_76115)) & i32(3.0)))}; invoke(t173661, NM(2942), SITE(113295), t173662, uint32_t(1)); }); }); double t173670 = (0.3 + (0.25 * num(({ const Value t173663[] = {get(w_76089, NM(86), SITE(113296)), Value(6053.0), s2_76115, side7_76113}; call(G.hash_29, undefined, t173663, uint32_t(4)); })))); f12655(Value(t173668), 8.0, t173669, Value(t173670), ({ Value t173667 = G.BLOOM2_3185; element(t173667, double(i32(num(({ double t173666 = ((num(({ const Value t173664[] = {get(w_76089, NM(86), SITE(113297)), Value(728.0), Value((num(s2_76115) / 90.0))}; call(G.noise_30, undefined, t173664, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t173666), ({ const Value t173665[] = {get(w_76089, NM(86), SITE(113298)), Value(6054.0), s2_76115}; call(G.hash_29, undefined, t173665, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_76089, s2_76115, side7_76113, all6_76099, cut3_76128, sc_76083, out8_76084, p_76127, D9_76085); });
}
if (((arid_76121 && (warm14_76096 > 0.3)) && less(({ const Value t173671[] = {get(w_76089, NM(86), SITE(113299)), Value(6055.0), s2_76115, side7_76113}; call(G.hash_29, undefined, t173671, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t173676 = (1.0 + (8.0 * num(({ const Value t173672[] = {get(w_76089, NM(86), SITE(113300)), Value(6052.0), s2_76115, side7_76113}; call(G.hash_29, undefined, t173672, uint32_t(4)); })))); Value t173677 = ({ const Value t173673 = self; ({ const Value t173674[] = {Value(double(i32(num(s2_76115)) & i32(3.0)))}; invoke(t173673, NM(2942), SITE(113301), t173674, uint32_t(1)); }); }); f12655(Value(t173676), 8.0, t173677, Value(0.25), ({ Value t173675 = G.DESERT_3186; element(t173675, double(i32(num(s2_76115)) & i32(1.0))); }), 0.9, w_76089, s2_76115, side7_76113, all6_76099, cut3_76128, sc_76083, out8_76084, p_76127, D9_76085); });
}
{ double i_76154 = 0.0; double n3_76155 = (stony_76123 ? 2.0 : 1.0);
for (; (i_76154 < n3_76155); (i_76154 = (i_76154 + 1.0))) {
{
Value r_76156 = ({ const Value t173679[] = {get(w_76089, NM(86), SITE(113302)), Value((6060.0 + i_76154)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173679, uint32_t(4)); });
if (less(r_76156, Value((stony_76123 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_76157 = ({ const Value t173680[] = {get(w_76089, NM(86), SITE(113303)), Value((6061.0 + i_76154)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173680, uint32_t(4)); }); double h4_76158 = (0.035 + ((stony_76123 ? 0.3 : 0.12) * Jpow(num(u_76157), 4.0)));
(void)({ double t173687 = ((0.15 + (12.0 * Jpow(num(({ const Value t173681[] = {get(w_76089, NM(86), SITE(113304)), Value((6062.0 + i_76154)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173681, uint32_t(4)); })), 1.7))) + (h4_76158 * 2.0)); double t173688 = (10.0 + i_76154); Value t173689 = ({ const Value t173682 = self; ({ const Value t173683[] = {Value(double(i32(double(i32((num(u_76157) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t173682, NM(870), SITE(113305), t173683, uint32_t(1)); }); }); f12655(Value(t173687), t173688, t173689, Value(h4_76158), ({ const Value t173684 = sc_76083; ({ const Value t173685[] = {({ const Value t173686[] = {rock3_76126, g0_76124, Value((0.3 + (0.2 * num(r_76156))))}; call(G.mixc6_3184, undefined, t173686, uint32_t(3)); }), Value(0.85)}; invoke(t173684, NM(253), SITE(113306), t173685, uint32_t(2)); }); }), 0.0, w_76089, s2_76115, side7_76113, all6_76099, cut3_76128, sc_76083, out8_76084, p_76127, D9_76085); });
}
} }
if (truthy(get(R3_76120, NM(183), SITE(113307)))) {
{ double i_76159 = 0.0;
for (; ({ double t173691 = i_76159; less(Value(t173691), lengthOf(get(R3_76120, NM(183), SITE(113308)), SITE(113309)), 0); }); (i_76159 = (i_76159 + 1.0))) {
{
const Value t173693 = listOf(({ Value t173692 = get(R3_76120, NM(183), SITE(113310)); element(t173692, i_76159); })); Value name_76160 = element(t173693, 0.0); Value lo_76161 = element(t173693, 1.0); Value hi_76162 = element(t173693, 2.0); Value share6_76163 = element(t173693, 3.0); Value col_76164 = element(t173693, 4.0); Value r_76165 = ({ const Value t173694[] = {get(w_76089, NM(86), SITE(113311)), Value((6070.0 + i_76159)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173694, uint32_t(4)); });
if (less(r_76165, Value(({ double t173697 = (num(share6_76163) * 0.42); (t173697 * (0.65 + (1.3 * num(({ const Value t173695[] = {get(w_76089, NM(86), SITE(113312)), Value(758.0), Value(({ double t173696 = (num(s2_76115) / 9.0); (t173696 + (i_76159 * 3.3)); }))}; call(G.noise_30, undefined, t173695, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_76166 = ({ const Value t173698[] = {get(w_76089, NM(86), SITE(113313)), Value((6080.0 + i_76159)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173698, uint32_t(4)); }); Value h4_76167 = ({ const Value t173699[] = {lo_76161, hi_76162, ({ const Value t173700[] = {get(w_76089, NM(86), SITE(113314)), Value((6081.0 + i_76159)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173700, uint32_t(4)); })}; call(G.mix_26, undefined, t173699, uint32_t(3)); });
(void)({ Value t173711 = ({ Value t173701 = add(Value(1.3), h4_76167); add(t173701, Value((15.0 * Jpow(num(u_76166), 1.3)))); }); double t173712 = (14.0 + i_76159); Value t173713 = ({ const Value t173702 = self; ({ const Value t173703[] = {K_76093, name_76160, Value(double(i32(double(i32((num(r_76165) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t173702, NM(2943), SITE(113315), t173703, uint32_t(3)); }); }); Value t173714 = ({ const Value t173704 = sc_76083; ({ const Value t173705[] = {({ const Value t173708 = ({ const Value t173707 = ({ const Value t173706 = f12647(col_76164, sc_76083); truthy(t173706) ? t173706 : element(LEAFS2_76095, name_76160); }); truthy(t173707) ? t173707 : get(LEAFS2_76095, NM(867), SITE(113316)); }); truthy(t173708) ? t173708 : leaf4_76125; }), Value(0.8)}; invoke(t173704, NM(253), SITE(113317), t173705, uint32_t(2)); }); }); f12655(t173711, t173712, t173713, h4_76167, t173714, (truthy(({ const Value t173709 = regex(TX(8258), ""); ({ const Value t173710[] = {name_76160}; invoke(t173709, NM(196), SITE(113318), t173710, uint32_t(1)); }); })) ? 0.0 : 0.6), w_76089, s2_76115, side7_76113, all6_76099, cut3_76128, sc_76083, out8_76084, p_76127, D9_76085); });
}
} }
}
}
} }
}
(void)({ const Value t173715 = all6_76099; ({ const Value t173716[] = {Value(function(w12656, "", 2, {}, 2))}; invoke(t173715, NM(21), SITE(113319), t173716, uint32_t(1)); }); });
for (Walk t173717(all6_76099); t173717.next();) { const Value t173718 = listOf(t173717.now()); Value s2_76170 = element(t173718, 0.0); Value e_76171 = element(t173718, 2.0); Value q2_76172 = element(t173718, 3.0); Value h4_76173 = element(t173718, 4.0); Value col_76174 = element(t173718, 5.0); Value sway_76175 = element(t173718, 6.0); Value fl_76176 = element(t173718, 7.0);
{
Value c2_76177 = ({ const Value t173719 = self; ({ const Value t173720[] = {sc_76083, s2_76170}; invoke(t173719, NM(96), SITE(113320), t173720, uint32_t(2)); }); });
(void)({ const Value t173721 = self; ({ const Value t173722[] = {element(e_76171, 0.0), element(e_76171, 1.0), element(e_76171, 2.0), element(c2_76177, 0.0), element(c2_76177, 1.0), q2_76172, h4_76173, col_76174, sway_76175, fl_76176}; invoke(t173721, NM(427), SITE(113321), t173722, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1335), SITE(113322)))) {
{
(void)({ const bool t173723 = false; set(self, NM(1335), Value(t173723), SITE(113323)); t173723; });
(void)({ const Value t173724 = get(self, NM(286), SITE(113324)); ({ const Value t173725[] = {get(self, NM(1302), SITE(113325))}; invoke(t173724, NM(2913), SITE(113326), t173725, uint32_t(1)); }); });
}
}
(void)({ const Value t173730 = (truthy(get(self, NM(97), SITE(113333))) ? ({ const Value t173726 = get(self, NM(286), SITE(113327)); ({ const Value t173727[] = {TX(1724), ({ const Value t173729 = ({ const Value t173728[] = {get(self, NM(76), SITE(113328)), Value(0.0), Value((num(get(self, NM(97), SITE(113329))) * 24.0))}; construct(global(NM(1118), SITE(113330)), t173728, uint32_t(3)); }); invoke(t173729, NM(197), SITE(113331), nullptr, uint32_t(0)); })}; invoke(t173726, NM(1694), SITE(113332), t173727, uint32_t(2)); }); }) : null); set(out8_76084, NM(812), t173730, SITE(113334)); t173730; });
return undefined;
}
// function 100789
Value w12724(const Call& c) { (void)c;     Value f3_76417 = c[0]; 
return add(get(f3_76417, NM(1650), SITE(113678)), Value(1.4));
}
// function 100829
Value w12732(const Call& c) { (void)c;   const double last3_76461 = num(c.fn->held_()[0]);  Value v_76466 = c[0]; 
return Value(less(v_76466, Value((last3_76461 - 30.0)), 0));
}
// own 100907
Value w12750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76584 = c[0]; Value q2_76585 = c[1]; Value l_76586 = c[2]; Value a2_76587 = c[3]; Value b_76588 = c[4]; Value u3_76589 = c[5]; 
(void)({ const Value t174433 = u3_76589; set(self, NM(2959), t174433, SITE(113767)); t174433; });
bool hall3_76590 = ({ Value t174434 = get(q2_76585, NM(75), SITE(113768)); !equal(t174434, ({ 0.0; undefined; })); }); Value sum5_76591 = (hall3_76590 ? ({ Value t174435 = get(q2_76585, NM(75), SITE(113769)); add(t174435, get(q2_76585, NM(76), SITE(113770))); }) : Value((2.0 * num(get(q2_76585, NM(1039), SITE(113771))))));
for (Walk t174436(listed({Value((-1.0)), Value(1.0)})); t174436.next();) { Value side7_76592 = t174436.now();
{
Value Q_76593 = ({ const Value t174437[] = {get(self, NM(30), SITE(113772)), q2_76585, side7_76592}; call(G.place32_2618, undefined, t174437, uint32_t(3)); }); Value hits2_76594 = Value(array());
(void)({ Value t174438 = get(self, NM(30), SITE(113773)); Value t174439 = (less(side7_76592, Value(0.0), 0) ? a2_76587 : Value((num(sum5_76591) - num(b_76588)))); Value t174440 = (less(side7_76592, Value(0.0), 0) ? b_76588 : Value((num(sum5_76591) - num(a2_76587)))); f3134(t174438, Q_76593, t174439, t174440, Value(function(w12751, "", 2, {hits2_76594}, 2)), undefined); });
for (Walk t174441(hits2_76594); t174441.next();) { const Value t174442 = listOf(t174441.now()); Value what_76597 = element(t174442, 0.0); Value e_76598 = element(t174442, 1.0);
(void)({ Value t174444; t174444 = ({ const Value t174445 = self; const Value t174446 = element(t174445, what_76597); if (t174446.none()) goto L174443; ({ const Value t174447[] = {k_76584, (hall3_76590 ? q2_76585 : made(SHAPE(1865), {Value((num(({ const Value t174448 = Q_76593; ({ const Value t174449[] = {get(e_76598, NM(88), SITE(113774))}; invoke(t174448, NM(75), SITE(113775), t174449, uint32_t(1)); }); })) - 8.0)), add(({ const Value t174450 = Q_76593; ({ const Value t174451[] = {get(e_76598, NM(88), SITE(113776))}; invoke(t174450, NM(76), SITE(113777), t174451, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_76593, l_76586, e_76598, a2_76587, b_76588}; call(t174446, t174445, t174447, uint32_t(7)); }); }); L174443: t174444; });
}
}
}
return undefined;
}
// function 101023
Value w12777(const Call& c) { Globals& G = *now_; (void)c;   const Value d_76710 = c.fn->held_()[0];  Value side7_76753 = c[0]; Value s2_76754 = c[1]; Value z_76755 = c[2]; 
double h4_76756 = f12775(s2_76754, d_76710); Value c2_76757 = (less(side7_76753, Value(0.0), 0) ? get(d_76710, NM(1601), SITE(113902)) : Value((63.7 - num(get(d_76710, NM(1601), SITE(113903))))));
return ({ const Value t174689[] = {z_76755, Value((num(c2_76757) - h4_76756)), add(c2_76757, Value(h4_76756))}; call(G.clamp_25, undefined, t174689, uint32_t(3)); });
}
// right_ 104508
Value w13078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77985 = c[0]; Value z_77986 = c[1]; 
Value H6_77987 = ({ const Value t176695 = get(self, NM(30), SITE(115467)); ({ const Value t176696[] = {X_77985}; invoke(t176695, NM(344), SITE(115468), t176696, uint32_t(1)); }); }); Value h4_77988 = ({ const Value t176697 = self; ({ const Value t176698[] = {X_77985, z_77986, Value(1.0), (less(z_77986, Value(53.0), 3) ? ({ const Value t176699 = self; ({ const Value t176700[] = {X_77985, z_77986}; invoke(t176699, NM(2987), SITE(115469), t176700, uint32_t(2)); }); }) : (less(z_77986, Value(45.0), 2) ? Value((num(H6_77987) - 0.06)) : ({ const Value t176701[] = {H6_77987, ({ const Value t176702 = self; ({ const Value t176703[] = {X_77985, Value(53.0)}; invoke(t176702, NM(2987), SITE(115470), t176703, uint32_t(2)); }); }), Value(((num(z_77986) - 45.0) / 8.0))}; call(G.mix_26, undefined, t176701, uint32_t(3)); })))}; invoke(t176697, NM(1271), SITE(115471), t176698, uint32_t(4)); }); });
return (less(z_77986, Value(340.0), 0) ? ({ Value t176704 = get(self, NM(30), SITE(115472)); f3630(t176704, X_77985, Value((num(z_77986) - 35.6)), h4_77988, Value(1.0)); }) : h4_77988);
}
// function 104771
Value w13130(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78114 = c.fn->held_()[0]; const Value sm_78216 = c.fn->held_()[1];  Value v_78266 = c[0]; 
return Value((num(v_78266) * (0.93 + (0.1 * num(({ const Value t177356[] = {get(w_78114, NM(86), SITE(116089)), Value(83.0), Value(double(i32(num(sm_78216)) | i32(0.0)))}; call(G.hash_29, undefined, t177356, uint32_t(3)); }))))));
}
// B12 104908
Value f13176(Value q2_78398, double dx_78392, double dz_78393) { 
return listed({add(element(q2_78398, 0.0), Value(dx_78392)), element(q2_78398, 1.0), add(element(q2_78398, 2.0), Value(dz_78393))});
}
// fence 105049
Value w13199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78536 = c[0]; Value at14_78537 = c[1]; Value out8_78538 = c[2]; 
Value a2_78539 = get(out8_78538, NM(64), SITE(116470)); Value b_78540 = add(a2_78539, get(out8_78538, NM(11), SITE(116471))); Value E2_78541 = get(self, NM(91), SITE(116472)); Value WALL6_78542 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_78544 = construct(global(NM(375), SITE(116473)), nullptr, uint32_t(0)); Value C4_78545 = Value(function(w13202, "C4", 1, {cols_78544, out8_78538, self}, 2));
for (Walk t177830(listed({Value((-1.0)), Value(1.0)})); t177830.next();) { Value side7_78557 = t177830.now();
{
Value runs4_78558 = ({ Arr* t177831 = array(1); spread(t177831, ({ const Value t177832 = E2_78541; ({ const Value t177833[] = {Value((num(a2_78539) - 32.0)), add(b_78540, Value(32.0)), side7_78557}; invoke(t177832, NM(1432), SITE(116474), t177833, uint32_t(3)); }); })); Value{t177831}; }); Value bri_78559 = ({ const Value t177834 = get(out8_78538, NM(73), SITE(116475)); ({ const Value t177835[] = {Value(function(w13204, "", 1, {}, 2))}; invoke(t177834, NM(4), SITE(116476), t177835, uint32_t(1)); }); }); Value steel_78560 = ({ const Value t177836 = runs4_78558; ({ const Value t177837[] = {Value(function(w13205, "", 1, {}, 2))}; invoke(t177836, NM(4), SITE(116477), t177837, uint32_t(1)); }); });
for (Walk t177838(bri_78559); t177838.next();) { Value i_78563 = t177838.now();
for (Walk t177839(listed({listed({get(i_78563, NM(64), SITE(116478)), Value((-1.0))}), listed({get(i_78563, NM(65), SITE(116479)), Value(1.0)})})); t177839.next();) { const Value t177840 = listOf(t177839.now()); Value s2_78564 = element(t177840, 0.0); Value d_78565 = element(t177840, 1.0);
{
Value f3_78566 = add(s2_78564, Value((num(d_78565) * 16.0)));
if (((!truthy(({ const Value t177841 = steel_78560; ({ const Value t177842[] = {Value(function(w13206, "", 1, {d_78565, s2_78564}, 2))}; invoke(t177841, NM(8), SITE(116480), t177842, uint32_t(1)); }); })) && !truthy(({ const Value t177843 = bri_78559; ({ const Value t177844[] = {Value(function(w13207, "", 1, {i_78563, s2_78564, f3_78566}, 2))}; invoke(t177843, NM(8), SITE(116481), t177844, uint32_t(1)); }); }))) && !truthy(({ const Value t177845 = get(out8_78538, NM(73), SITE(116482)); ({ const Value t177846[] = {Value(function(w13208, "", 1, {s2_78564, f3_78566}, 2))}; invoke(t177845, NM(8), SITE(116483), t177846, uint32_t(1)); }); })))) {
(void)({ const Value t177847 = runs4_78558; ({ const Value t177848[] = {made(SHAPE(1893), {Value(Jmin(num(s2_78564), num(f3_78566))), Value(Jmax(num(s2_78564), num(f3_78566))), Value(0.0), Value(1.0), Value(function(w13209, "up", 1, {s2_78564}, 2))})}; invoke(t177847, NM(5), SITE(116484), t177848, uint32_t(1)); }); });
}
}
}
}
for (Walk t177849(runs4_78558); t177849.next();) { Value g_78571 = t177849.now();
{
Box* ga_78572 = box(get(g_78571, NM(75), SITE(116485))); Box* gb_78573 = box(get(g_78571, NM(76), SITE(116486)));
Value to_78574 = (equal(get(g_78571, NM(9), SITE(116489)), Value(2.0)) ? Value(array()) : ({ const Value t177850 = get(out8_78538, NM(73), SITE(116487)); ({ const Value t177851[] = {Value(function(w13210, "", 1, {}, 2))}; invoke(t177850, NM(4), SITE(116488), t177851, uint32_t(1)); }); }));
for (Walk t177852(to_78574); t177852.next();) { Value i_78583 = t177852.now();
{
if ((({ Value t177853 = get(i_78583, NM(64), SITE(116490)); less(t177853, Value((num(gb_78573->v) - 1.0)), 3); }) && ({ Value t177854 = get(i_78583, NM(64), SITE(116491)); less(t177854, add(gb_78573->v, Value(32.0)), 0); }))) {
(void)(gb_78573->v = get(i_78583, NM(64), SITE(116492)));
}
if ((({ Value t177855 = get(i_78583, NM(65), SITE(116493)); less(t177855, add(ga_78572->v, Value(1.0)), 2); }) && ({ Value t177856 = get(i_78583, NM(65), SITE(116494)); less(t177856, Value((num(ga_78572->v) - 32.0)), 1); }))) {
(void)(ga_78572->v = get(i_78583, NM(65), SITE(116495)));
}
}
}
double x02_78575 = Jmax(num(ga_78572->v), num(a2_78539)); double x12_78576 = Jmin(num(gb_78573->v), num(b_78540));
if (((x12_78576 - x02_78575) < 0.5)) {
continue;
}
Value o_78578 = Value(function(w13212, "o", 1, {to_78574, side7_78557, self}, 2)); Value l_78581 = f13203(x02_78575, x12_78576, 10.0);
if (equal(get(g_78571, NM(9), SITE(116496)), Value(2.0))) {
{
{ Box* X_78596 = box(Value((std::ceil(((x02_78575 + 0.9) / 5.0)) * 5.0)));
for (bool t177857 = false;; t177857 = true) { if (t177857) { X_78596 = box(X_78596->v); (void)(X_78596->v = add(X_78596->v, Value(5.0)));
 } if (!less(X_78596->v, Value(x12_78576), 0)) break;
if ((({ Value t177858 = add(X_78596->v, Value(1.7)); less(t177858, get(g_78571, NM(76), SITE(116497)), 0); }) && !truthy(({ const Value t177859 = runs4_78558; ({ const Value t177860[] = {Value(function(w13215, "", 1, {Value(reinterpret_cast<uint64_t>(X_78596), 0)}, 2))}; invoke(t177859, NM(8), SITE(116498), t177860, uint32_t(1)); }); })))) {
{
Value p_78598 = ({ const Value t177861[] = {X_78596->v}; call(C4_78545, undefined, t177861, uint32_t(1)); });
(void)({ const Value t177862 = self; ({ const Value t177863[] = {L2_78536, p_78598, at14_78537, ({ const Value t177864[] = {p_78598}; call(o_78578, undefined, t177864, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t177865 = self; ({ const Value t177866[] = {WALL6_78542, Value(0.6)}; invoke(t177865, NM(253), SITE(116499), t177866, uint32_t(2)); }); })}; invoke(t177862, NM(861), SITE(116500), t177863, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_78599 = 0.0;
for (; ({ double t177868 = (i_78599 + 1.0); less(Value(t177868), lengthOf(l_78581, SITE(116501)), 0); }); (i_78599 = (i_78599 + 1.0))) {
{
Value A3_78600 = element(l_78581, i_78599); Value B12_78601 = element(l_78581, (i_78599 + 1.0));
if (equal(get(g_78571, NM(9), SITE(116502)), Value(1.0))) {
{
(void)f13216((-0.1), 0.78, f13200(WALL6_78542, 0.92), MISSING, MISSING, L2_78536, A3_78600, B12_78601, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574);
(void)f13216(0.78, 0.78, ({ const Value t177869 = self; ({ const Value t177870[] = {f13200(WALL6_78542, 1.06), Value(0.9)}; invoke(t177869, NM(253), SITE(116503), t177870, uint32_t(2)); }); }), 0.0, 0.42, L2_78536, A3_78600, B12_78601, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574);
(void)f13216(0.78, (-0.6), f13200(WALL6_78542, 0.7), 0.42, MISSING, L2_78536, A3_78600, B12_78601, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574);
}
} else {
{
(void)f13216(0.44, 0.74, G.STEEL8_3364, MISSING, MISSING, L2_78536, A3_78600, B12_78601, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574);
(void)f13216(0.74, 0.77, G.WHITE27_3366, MISSING, MISSING, L2_78536, A3_78600, B12_78601, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574);
}
}
}
} }
if (!truthy(get(g_78571, NM(9), SITE(116504)))) {
{ double X_78608 = (std::ceil((x02_78575 / 5.0)) * 5.0);
for (; (X_78608 < x12_78576); (void)(X_78608 = (X_78608 + 5.0))) {
{
Value p_78609 = ({ const Value t177872[] = {Value(X_78608)}; call(C4_78545, undefined, t177872, uint32_t(1)); }); Value u_78610 = f13211(Value(X_78608), gb_78573, g_78571, ga_78572);
if (less(u_78610, Value(0.15), 1)) {
(void)({ const Value t177873 = self; ({ const Value t177874[] = {L2_78536, p_78609, at14_78537, ({ Value t177876 = ({ const Value t177875[] = {p_78609}; call(o_78578, undefined, t177875, uint32_t(1)); }); add(t177876, Value((num(side7_78557) * 0.06))); }), Value(0.1), Value(((0.5 + f13213(Value(X_78608), g_78571, to_78574)) * num(u_78610))), Value(0.1), G.POLE4_3365}; invoke(t177873, NM(861), SITE(116505), t177874, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t177877 = E2_78541; ({ const Value t177878[] = {add(a2_78539, Value(1.0))}; invoke(t177877, NM(1473), SITE(116506), t177878, uint32_t(1)); }); }))) {
{
Value ch2_78611 = ({ const Value t177879 = get(self, NM(30), SITE(116507)); ({ const Value t177880[] = {add(a2_78539, Value(1.0))}; invoke(t177879, NM(66), SITE(116508), t177880, uint32_t(1)); }); }); Value m3_78612 = (less(side7_78557, Value(0.0), 1) ? ({ Value t177881 = get(ch2_78611, NM(78), SITE(116509)); add(t177881, get(ch2_78611, NM(65), SITE(116510))); }) : Value(0.0)); Value l_78613 = (less(side7_78557, Value(0.0), 0) ? ({ const Value t177882 = get(self, NM(103), SITE(116511)); ({ const Value t177883[] = {a2_78539, b_78540}; invoke(t177882, NM(2997), SITE(116512), t177883, uint32_t(2)); }); }) : ({ const Value t177884 = get(self, NM(103), SITE(116513)); ({ const Value t177885[] = {Value((num(m3_78612) - num(b_78540))), Value((num(m3_78612) - num(a2_78539)))}; invoke(t177884, NM(2997), SITE(116514), t177885, uint32_t(2)); }); }));
for (Walk t177886(l_78613); t177886.next();) { Value q2_78614 = t177886.now();
{
Value X_78615 = (less(side7_78557, Value(0.0), 0) ? get(q2_78614, NM(64), SITE(116515)) : Value((num(m3_78612) - num(get(q2_78614, NM(64), SITE(116516))))));
if (truthy(({ const Value t177895 = ({ const Value t177892 = ({ const Value t177891 = ({ const Value t177890 = ({ const Value t177887 = get(q2_78614, NM(1368), SITE(116517)); truthy(t177887) ? t177887 : Value(less(get(q2_78614, NM(88), SITE(116518)), Value(46.0), 0)); }); truthy(t177890) ? t177890 : Value(!truthy(({ const Value t177888 = E2_78541; ({ const Value t177889[] = {get(q2_78614, NM(18), SITE(116519))}; invoke(t177888, NM(1373), SITE(116520), t177889, uint32_t(1)); }); }))); }); truthy(t177891) ? t177891 : Value(less(X_78615, a2_78539, 0)); }); truthy(t177892) ? t177892 : Value(less(X_78615, b_78540, 3)); }); truthy(t177895) ? t177895 : Value(!truthy(({ const Value t177893 = E2_78541; ({ const Value t177894[] = {X_78615, get(q2_78614, NM(88), SITE(116521)), side7_78557}; invoke(t177893, NM(1415), SITE(116522), t177894, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_78616 = ({ const Value t177896 = self; ({ const Value t177897[] = {X_78615, out8_78538}; invoke(t177896, NM(156), SITE(116523), t177897, uint32_t(2)); }); }); Value e_78617 = (less(side7_78557, Value(0.0), 0) ? get(p_78616, NM(1646), SITE(116524)) : get(p_78616, NM(1650), SITE(116525))); double o1_78618 = (less(side7_78557, Value(0.0), 0) ? ((num(get(q2_78614, NM(88), SITE(116526))) - 30.0) + 2.0) : ((num(({ Value t177898 = get(p_78616, NM(1647), SITE(116527)); add(t177898, get(q2_78614, NM(88), SITE(116528))); })) - 35.6) + 2.0)); Value col_78619 = ({ const Value t177899 = self; ({ const Value t177900[] = {({ const Value t177901[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t177902 = self; ({ const Value t177903[] = {X_78615, Value(56.0), Value(0.0), side7_78557}; invoke(t177902, NM(1670), SITE(116529), t177903, uint32_t(4)); }); }), NM(110), SITE(116530)), Value(0.4)}; call(G.mixc8_3363, undefined, t177901, uint32_t(3)); }), Value(0.6)}; invoke(t177899, NM(253), SITE(116531), t177900, uint32_t(2)); }); }); Value P14_78620 = Value(function(w13217, "P14", 2, {e_78617, X_78615, out8_78538, at14_78537, side7_78557, self}, 2));
{ double o_78625 = (num(e_78617) - 0.05);
for (; (o_78625 < o1_78618); (void)(o_78625 = (o_78625 + 2.5))) {
{
double u_78626 = Jmin(o1_78618, (o_78625 + 2.5));
for (Walk t177905(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t177905.next();) { const Value t177906 = listOf(t177905.now()); Value d0_78627 = element(t177906, 0.0); Value d1_78628 = element(t177906, 1.0);
{
Value s0_78629 = (less(side7_78557, Value(0.0), 0) ? d1_78628 : d0_78627); Value s1_78630 = (less(side7_78557, Value(0.0), 0) ? d0_78627 : d1_78628);
(void)({ const Value t177907 = L2_78536; ({ const Value t177908[] = {({ const Value t177909[] = {Value(o_78625), s0_78629}; call(P14_78620, undefined, t177909, uint32_t(2)); }), ({ const Value t177910[] = {Value(o_78625), s1_78630}; call(P14_78620, undefined, t177910, uint32_t(2)); }), ({ const Value t177911[] = {Value(u_78626), s1_78630}; call(P14_78620, undefined, t177911, uint32_t(2)); }), ({ const Value t177912[] = {Value(u_78626), s0_78629}; call(P14_78620, undefined, t177912, uint32_t(2)); }), col_78619, Value(0.0), listed({add(X_78615, d0_78627), Value(o_78625)}), listed({add(X_78615, d1_78628), Value(o_78625)}), listed({add(X_78615, d1_78628), Value(u_78626)}), listed({add(X_78615, d0_78627), Value(u_78626)})}; invoke(t177907, NM(1605), SITE(116532), t177908, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t177913(({ const Value t177914 = E2_78541; ({ const Value t177915[] = {a2_78539, b_78540, side7_78557}; invoke(t177914, NM(1412), SITE(116533), t177915, uint32_t(3)); }); })); t177913.next();) { Value q2_78631 = t177913.now();
if (!truthy(get(q2_78631, NM(79), SITE(116534)))) {
{
Value l_78632 = ({ double t177916 = Jmax(num(a2_78539), num(get(q2_78631, NM(75), SITE(116535)))); f13203(t177916, Jmin(num(b_78540), num(get(q2_78631, NM(76), SITE(116536)))), 5.0); }); Value tar5_78635 = (equal(get(get(get(self, NM(30), SITE(116537)), NM(63), SITE(116538)), NM(1), SITE(116539)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_78636 = ({ const Value t177917 = self; ({ const Value t177918[] = {(truthy(get(q2_78631, NM(1371), SITE(116543))) ? tar5_78635 : ({ const Value t177919[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t177920 = self; ({ const Value t177921[] = {get(q2_78631, NM(64), SITE(116540)), Value(46.0), Value(0.0), side7_78557}; invoke(t177920, NM(1670), SITE(116541), t177921, uint32_t(4)); }); }), NM(110), SITE(116542)), Value(0.3)}; call(G.mixc8_3363, undefined, t177919, uint32_t(3)); })), Value(0.6)}; invoke(t177917, NM(253), SITE(116544), t177918, uint32_t(2)); }); });
{ double i_78639 = 0.0;
for (; ({ double t177923 = (i_78639 + 1.0); less(Value(t177923), lengthOf(l_78632, SITE(116545)), 0); }); (i_78639 = (i_78639 + 1.0))) {
{
Value A3_78640 = element(l_78632, i_78639); Value B12_78641 = element(l_78632, (i_78639 + 1.0)); bool j_78644 = less(side7_78557, Value(0.0), 0);
(void)({ const Value t177924 = L2_78536; ({ const Value t177925[] = {(j_78644 ? f13220(A3_78640, 1.0, C4_78545, at14_78537, side7_78557, q2_78631) : f13220(A3_78640, 0.0, C4_78545, at14_78537, side7_78557, q2_78631)), (j_78644 ? f13220(A3_78640, 0.0, C4_78545, at14_78537, side7_78557, q2_78631) : f13220(A3_78640, 1.0, C4_78545, at14_78537, side7_78557, q2_78631)), (j_78644 ? f13220(B12_78641, 0.0, C4_78545, at14_78537, side7_78557, q2_78631) : f13220(B12_78641, 1.0, C4_78545, at14_78537, side7_78557, q2_78631)), (j_78644 ? f13220(B12_78641, 1.0, C4_78545, at14_78537, side7_78557, q2_78631) : f13220(B12_78641, 0.0, C4_78545, at14_78537, side7_78557, q2_78631)), col_78636, Value((truthy(get(q2_78631, NM(1371), SITE(116546))) ? 3.0 : 0.0)), f13221(A3_78640, side7_78557), f13221(A3_78640, side7_78557), f13221(B12_78641, side7_78557), f13221(B12_78641, side7_78557)}; invoke(t177924, NM(1605), SITE(116547), t177925, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// e 105129
Value f13219(Value p_78638, Value side7_78557) { 
return (less(side7_78557, Value(0.0), 0) ? get(p_78638, NM(1646), SITE(116606)) : get(p_78638, NM(1650), SITE(116607)));
}
// function 105177
Value w13229(const Call& c) { (void)c;     Value q2_78723 = c[0]; 
return ({ const Value t178098 = get(q2_78723, NM(878), SITE(116709)); truthy(t178098) ? t178098 : Value(0.0); });
}
// nums2 106195
Value w13349(const Call& c) { (void)c;     Value d_79527 = c[0]; 
return ({ const Value t179901 = ({ const Value t179900 = ({ const Value t179898 = d_79527; ({ const Value t179899[] = {regex(TX(6231), "g")}; invoke(t179898, NM(1026), SITE(118743), t179899, uint32_t(1)); }); }); truthy(t179900) ? t179900 : Value(array()); }); ({ const Value t179902[] = {global(NM(1024), SITE(118744))}; invoke(t179901, NM(41), SITE(118745), t179902, uint32_t(1)); }); });
}
// l 106235
Value w13360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79557 = c[0]; Value t179950 = c[1]; if (t179950.undef()) t179950 = Value(0.5); Value w_79558 = t179950; Value t179951 = c[2]; if (t179951.undef()) t179951 = TX(2429); Value col_79559 = t179951; Value t179952 = c[3]; if (t179952.undef()) t179952 = Value(0.8); Value a2_79560 = t179952; 
if (truthy(({ const Value t179954 = ({ const Value t179953 = get(self, NM(1147), SITE(118774)); !truthy(t179953) ? t179953 : get(self, NM(115), SITE(118775)); }); !truthy(t179954) ? t179954 : element(G.FOLD_3397, col_79559); }))) {
{
Value c2_79561 = get(self, NM(110), SITE(118776));
(void)({ const Value t179955 = c2_79561; invoke(t179955, NM(54), SITE(118777), nullptr, uint32_t(0)); });
(void)({ const Value t179956 = c2_79561; ({ const Value t179957[] = {get(self, NM(115), SITE(118778))}; invoke(t179956, NM(262), SITE(118779), t179957, uint32_t(1)); }); });
(void)({ const Value t179958 = self; ({ const Value t179959[] = {element(({ const Value t179960[] = {d_79557}; call(G.path3_3392, undefined, t179960, uint32_t(1)); }), 0.0), w_79558, col_79559, a2_79560}; invoke(t179958, NM(204), SITE(118780), t179959, uint32_t(4)); }); });
(void)({ const Value t179961 = c2_79561; invoke(t179961, NM(61), SITE(118781), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t179962 = self; ({ const Value t179963[] = {element(({ const Value t179964[] = {d_79557}; call(G.path3_3392, undefined, t179964, uint32_t(1)); }), 0.0), w_79558, col_79559, a2_79560}; invoke(t179962, NM(204), SITE(118782), t179963, uint32_t(4)); }); });
}
return undefined;
}
// I 107335
Value w13394(const Call& c) { (void)c;     Value a2_79689 = c[0]; Value b_79690 = c[1]; Value t_79691 = c[2]; 
return add(a2_79689, Value(((num(b_79690) - num(a2_79689)) * num(t_79691))));
}
// nose 109121
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80067 = c[0]; 
Value v_80068 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4330(P14_80067, v_80068, TX(32), made(SHAPE(639), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t182020 = P14_80067; ({ const Value t182021[] = {TX(8434), Value(3.0), TX(1414), Value(1.0)}; invoke(t182020, NM(168), SITE(119407), t182021, uint32_t(4)); }); });
(void)({ const Value t182022[] = {P14_80067, Value(154.0), Value(108.0)}; call(G.wipe2_3430, undefined, t182022, uint32_t(3)); });
(void)({ const Value t182023 = P14_80067; ({ const Value t182024[] = {({ const Value t182025[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3413, undefined, t182025, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t182023, NM(166), SITE(119408), t182024, uint32_t(2)); }); });
(void)({ const Value t182026 = P14_80067; ({ const Value t182027[] = {({ const Value t182028[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3413, undefined, t182028, uint32_t(5)); }), Value(0.8), TX(2448), Value(0.6)}; invoke(t182026, NM(168), SITE(119409), t182027, uint32_t(4)); }); });
Value d_80069 = ({ const Value t182029[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3413, undefined, t182029, uint32_t(5)); });
(void)({ const Value t182030[] = {P14_80067, d_80069, Value(82.0), Value(106.0)}; call(G.hole2_3438, undefined, t182030, uint32_t(4)); });
(void)({ const Value t182031[] = {P14_80067, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2466), Value(0.6), Value(1.4)}; call(G.slats_3437, undefined, t182031, uint32_t(9)); });
for (Walk t182032(listed({Value(72.0), Value(94.0)})); t182032.next();) { Value x_80070 = t182032.now();
(void)({ const Value t182033 = P14_80067; ({ const Value t182034[] = {TX(173), ({ const Value t182035[] = {Value((num(x_80070) - 9.0)), Value(84.0), add(x_80070, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3413, undefined, t182035, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t182033, NM(225), SITE(119410), t182034, uint32_t(3)); }); });
(void)({ const Value t182036 = P14_80067; ({ const Value t182037[] = {({ const Value t182038[] = {Value((num(x_80070) - 9.0)), Value(84.0), add(x_80070, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3413, undefined, t182038, uint32_t(5)); }), Value(1.4), TX(2434), Value(1.0)}; invoke(t182036, NM(1753), SITE(119411), t182037, uint32_t(4)); }); });
}
(void)({ const Value t182039 = P14_80067; ({ const Value t182040[] = {TX(1838), ({ const Value t182041[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3413, undefined, t182041, uint32_t(5)); })}; invoke(t182039, NM(225), SITE(119412), t182040, uint32_t(2)); }); });
(void)({ const Value t182042[] = {P14_80067, Value(54.0), Value(78.0), TX(2434), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6159, undefined, t182042, uint32_t(7)); });
(void)({ const Value t182043[] = {P14_80067, Value(66.0), TX(1812)}; call(G.plate4_6160, undefined, t182043, uint32_t(3)); });
(void)({ const Value t182044 = P14_80067; ({ const Value t182045[] = {({ const Value t182046[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3413, undefined, t182046, uint32_t(5)); }), TX(1416)}; invoke(t182044, NM(76), SITE(119413), t182045, uint32_t(2)); }); });
return undefined;
}
// back 109690
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80160 = c[0]; 
(void)({ const Value t182589 = P14_80160; ({ const Value t182590[] = {({ const Value t182591[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3413, undefined, t182591, uint32_t(4)); }), Value(1.0), TX(1414), Value(0.6)}; invoke(t182589, NM(168), SITE(119558), t182590, uint32_t(4)); }); });
{ double y_80161 = 158.0;
for (; (y_80161 < 372.0); (void)(y_80161 = (y_80161 + 34.0))) {
(void)({ const Value t182593 = P14_80160; ({ const Value t182594[] = {({ const Value t182595[] = {Value(9.0), Value(y_80161), Value(107.0), Value((y_80161 + 18.0)), Value(2.0)}; call(G.bx_3413, undefined, t182595, uint32_t(5)); }), TX(1414), Value(0.16)}; invoke(t182593, NM(76), SITE(119559), t182594, uint32_t(3)); }); });
(void)({ const Value t182596 = P14_80160; ({ const Value t182597[] = {glue({TX(8458), Value((y_80161 + 18.0)), TX(2461), Value((y_80161 + 18.0))}), Value(0.8), TX(1345), Value(0.5)}; invoke(t182596, NM(1753), SITE(119560), t182597, uint32_t(4)); }); });
} }
(void)f4333(P14_80160, 113.0, 143.0, 385.0, made(SHAPE(1934), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t182598(listed({Value(135.0), Value(383.0)})); t182598.next();) { Value y_80162 = t182598.now();
{
(void)({ const Value t182599 = P14_80160; ({ const Value t182600[] = {({ const Value t182601[] = {Value(110.0), y_80162, Value(122.0), add(y_80162, Value(12.0)), Value(1.0)}; call(G.bx_3413, undefined, t182601, uint32_t(5)); }), TX(1406)}; invoke(t182599, NM(76), SITE(119561), t182600, uint32_t(2)); }); });
(void)({ const Value t182602 = P14_80160; ({ const Value t182603[] = {({ const Value t182604[] = {Value(116.0), add(y_80162, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3414, undefined, t182604, uint32_t(4)); }), TX(1414)}; invoke(t182602, NM(76), SITE(119562), t182603, uint32_t(2)); }); });
}
}
(void)({ const Value t182605 = P14_80160; ({ const Value t182606[] = {({ const Value t182607[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3413, undefined, t182607, uint32_t(5)); }), TX(1557), Value(0.5)}; invoke(t182605, NM(166), SITE(119563), t182606, uint32_t(3)); }); });
(void)({ const Value t182608 = P14_80160; ({ const Value t182609[] = {({ const Value t182610[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3413, undefined, t182610, uint32_t(5)); }), TX(1557), Value(0.4)}; invoke(t182608, NM(166), SITE(119564), t182609, uint32_t(3)); }); });
(void)f4334(P14_80160, 132.0, undefined);
(void)({ const Value t182611[] = {P14_80160, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3490, undefined, t182611, uint32_t(4)); });
return undefined;
}
// back 110559
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80323 = c[0]; 
(void)({ const Value t183372 = P14_80323; ({ const Value t183373[] = {({ const Value t183374[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3413, undefined, t183374, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.12), TX(1557), Value(0.1)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.9), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.24)})})}; invoke(t183372, NM(1752), SITE(119806), t183373, uint32_t(4)); }); });
(void)f4333(P14_80323, 121.0, 132.0, 395.0, made(SHAPE(1933), {listed({Value(30.0), Value(74.0)})}));
{ double y_80324 = 150.0;
for (; (y_80324 < 390.0); (void)(y_80324 = (y_80324 + 22.0))) {
(void)({ const Value t183376 = P14_80323; ({ const Value t183377[] = {glue({TX(8452), Value(y_80324), TX(8453), Value((y_80324 - 3.0))}), Value(1.6), TX(2434), Value(0.8)}; invoke(t183376, NM(1753), SITE(119807), t183377, uint32_t(4)); }); });
} }
(void)f4334(P14_80323, 128.0, undefined);
(void)({ const Value t183378[] = {P14_80323, Value(138.0)}; call(G.sheets_3490, undefined, t183378, uint32_t(2)); });
(void)({ const Value t183379[] = {P14_80323, Value(118.0), Value(398.6)}; call(G.tops_3492, undefined, t183379, uint32_t(3)); });
return undefined;
}
// slim 110615
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80334 = c[0]; Value x_80335 = c[1]; Value y_80336 = c[2]; Value t183461 = c[3]; if (t183461.undef()) t183461 = Value(34.0); Value r_80337 = t183461; Value t183462 = c[4]; if (t183462.undef()) t183462 = TX(2468); Value col_80338 = t183462; 
(void)({ const Value t183463 = P14_80334; ({ const Value t183464[] = {({ const Value t183465[] = {Value((num(x_80335) - 2.2)), y_80336, add(x_80335, Value(2.2)), add(y_80336, Value((2.0 * num(r_80337)))), Value(2.0)}; call(G.bx_3413, undefined, t183465, uint32_t(5)); }), col_80338}; invoke(t183463, NM(166), SITE(119833), t183464, uint32_t(2)); }); });
return undefined;
}
// back 112294
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80659 = c[0]; 
for (Walk t185484(listed({Value(0.0), Value(46.0), Value(92.0)})); t185484.next();) { Value x_80660 = t185484.now();
{
Value d_80661 = ({ const Value t185485[] = {listed({Value((num(x_80660) - (truthy(x_80660) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_80660, Value(5.0)), Value(121.0)}), listed({Value(((num(x_80660) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t185486 = (num(x_80660) * 1.24); (t185486 - (truthy(x_80660) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3412, undefined, t185485, uint32_t(4)); });
(void)({ const Value t185487 = P14_80659; ({ const Value t185488[] = {d_80661, TX(1406)}; invoke(t185487, NM(76), SITE(120485), t185488, uint32_t(2)); }); });
(void)({ const Value t185489 = P14_80659; ({ const Value t185490[] = {glue({TX(1625), add(x_80660, Value(5.5)), TX(8473), ({ const Value t185491[] = {Value(((num(x_80660) * 1.24) + 5.5))}; call(G.N4_3410, undefined, t185491, uint32_t(1)); }), TX(8637)}), Value(0.8), TX(1414), Value(0.5)}; invoke(t185489, NM(1753), SITE(120486), t185490, uint32_t(4)); }); });
}
}
(void)({ const Value t185492 = P14_80659; ({ const Value t185493[] = {({ const Value t185494[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t185494, uint32_t(5)); }), TX(1345)}; invoke(t185492, NM(166), SITE(120487), t185493, uint32_t(2)); }); });
(void)({ const Value t185495 = P14_80659; ({ const Value t185496[] = {({ const Value t185497[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t185497, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t185495, NM(168), SITE(120488), t185496, uint32_t(4)); }); });
(void)({ const Value t185498 = P14_80659; ({ const Value t185499[] = {({ const Value t185500[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3415, undefined, t185500, uint32_t(5)); }), TX(1406)}; invoke(t185498, NM(166), SITE(120489), t185499, uint32_t(2)); }); });
(void)({ const Value t185501[] = {P14_80659, ({ const Value t185502[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3412, undefined, t185502, uint32_t(4)); }), Value(function(w13779, "", 0, {P14_80659}, 2))}; call(G.inside9_3420, undefined, t185501, uint32_t(3)); });
(void)({ const Value t185503[] = {P14_80659, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3535, undefined, t185503, uint32_t(5)); });
(void)({ const Value t185504[] = {P14_80659, Value(116.0), Value(92.0)}; call(G.moontail_3533, undefined, t185504, uint32_t(3)); });
return undefined;
}
// function 118501
Value w14043(const Call& c) { (void)c;     Value n3_82199 = c[0]; 
return Value(num(({ const Value t197467 = n3_82199; ({ const Value t197468[] = {Value(2.0)}; invoke(t197467, NM(157), SITE(124707), t197468, uint32_t(1)); }); })));
}
// sec3 118511
Value w14046(const Call& c) { (void)c;     Value p_82207 = c[0]; 
return ({ const Value t197479 = p_82207; ({ const Value t197480[] = {Value(function(w14047, "", 1, {}, 2))}; invoke(t197479, NM(41), SITE(124714), t197480, uint32_t(1)); }); });
}
// el 118513
Value w14049(const Call& c) { (void)c;     Value x_82215 = c[0]; Value y_82216 = c[1]; Value a2_82217 = c[2]; Value t197483 = c[3]; if (t197483.undef()) t197483 = a2_82217; Value b_82218 = t197483; 
return glue({TX(1625), Value((num(x_82215) - num(a2_82217))), TX(25), y_82216, TX(8308), a2_82217, TX(25), b_82218, TX(2510), Value((2.0 * num(a2_82217))), TX(8309), a2_82217, TX(25), b_82218, TX(2510), Value(((-2.0) * num(a2_82217))), TX(8310)});
}
// arc 118595
Value w14064(const Call& c) { (void)c;     Value x_82293 = c[0]; Value y_82294 = c[1]; Value r_82295 = c[2]; Value R3_82296 = c[3]; Value a2_82297 = c[4]; Value b_82298 = c[5]; 
double n3_82300 = Jmax(2.0, std::ceil((std::fabs((num(b_82298) - num(a2_82297))) / 8.0))); Value o_82301 = Value(array());
{ double i_82304 = 0.0;
for (; (i_82304 <= n3_82300); (i_82304 = (i_82304 + 1.0))) {
(void)({ const Value t197638 = o_82301; ({ const Value t197639[] = {f14065(R3_82296, add(a2_82297, Value((({ double t197640 = (num(b_82298) - num(a2_82297)); (t197640 * i_82304); }) / n3_82300))), x_82293, y_82294)}; invoke(t197638, NM(5), SITE(124775), t197639, uint32_t(1)); }); });
} }
{ double i_82305 = n3_82300;
for (; (i_82305 >= 0.0); (i_82305 = (i_82305 - 1.0))) {
(void)({ const Value t197642 = o_82301; ({ const Value t197643[] = {f14065(r_82295, add(a2_82297, Value((({ double t197644 = (num(b_82298) - num(a2_82297)); (t197644 * i_82305); }) / n3_82300))), x_82293, y_82294)}; invoke(t197642, NM(5), SITE(124776), t197643, uint32_t(1)); }); });
} }
return add(add(TX(1625), ({ const Value t197645 = o_82301; ({ const Value t197646[] = {TX(2426)}; invoke(t197645, NM(42), SITE(124777), t197646, uint32_t(1)); }); })), TX(2427));
}
// function 122369
Value w14198(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83202 = c.fn->held_()[0];   
Value b_83203 = ({ const Value t204334[] = {TX(12351)}; call(G.shut_3569, undefined, t204334, uint32_t(1)); });
(void)({ const Value t204335 = P14_83202; ({ const Value t204336[] = {b_83203, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t204335, NM(201), SITE(127343), t204336, uint32_t(4)); }); });
(void)({ const Value t204337 = P14_83202; ({ const Value t204338[] = {({ const Value t204339[] = {TX(12352)}; call(G.run4_3570, undefined, t204339, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t204337, NM(168), SITE(127344), t204338, uint32_t(4)); }); });
(void)({ const Value t204340 = P14_83202; ({ const Value t204341[] = {({ const Value t204342[] = {TX(12353)}; call(G.run4_3570, undefined, t204342, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t204340, NM(168), SITE(127345), t204341, uint32_t(4)); }); });
(void)({ const Value t204343 = P14_83202; ({ const Value t204344[] = {({ const Value t204345[] = {TX(12354)}; call(G.run4_3570, undefined, t204345, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t204343, NM(168), SITE(127346), t204344, uint32_t(4)); }); });
return undefined;
}
// bonnet 122722
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83277 = c[0]; 
Value d_83278 = ({ const Value t205057[] = {TX(12485)}; call(G.shut_3569, undefined, t205057, uint32_t(1)); });
(void)({ const Value t205058 = P14_83277; ({ const Value t205059[] = {d_83278}; invoke(t205058, NM(166), SITE(127581), t205059, uint32_t(1)); }); });
(void)({ const Value t205060 = P14_83277; ({ const Value t205061[] = {d_83278, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205060, NM(201), SITE(127582), t205061, uint32_t(4)); }); });
(void)({ const Value t205062 = P14_83277; ({ const Value t205063[] = {({ const Value t205064[] = {TX(12486)}; call(G.run4_3570, undefined, t205064, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t205062, NM(168), SITE(127583), t205063, uint32_t(4)); }); });
(void)({ const Value t205065 = P14_83277; ({ const Value t205066[] = {({ const Value t205067[] = {TX(12487)}; call(G.run4_3570, undefined, t205067, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t205065, NM(168), SITE(127584), t205066, uint32_t(4)); }); });
for (Walk t205068(listed({Value(6.0), Value(42.0)})); t205068.next();) { Value x_83279 = t205068.now();
{
(void)({ const Value t205069 = P14_83277; ({ const Value t205070[] = {({ const Value t205071[] = {glue({Value((num(x_83279) - 4.0)), TX(12488), add(x_83279, Value(4.0)), TX(12488), add(x_83279, Value(1.0)), TX(12489), x_83279, TX(12490), Value((num(x_83279) - 1.0)), TX(12491)})}; call(G.shut_3569, undefined, t205071, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t205069, NM(166), SITE(127585), t205070, uint32_t(3)); }); });
}
}
return undefined;
}
// dash 122924
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83327 = c[0]; 
(void)({ const Value t205462 = P14_83327; ({ const Value t205463[] = {({ const Value t205464[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3572, undefined, t205464, uint32_t(5)); }), TX(1414)}; invoke(t205462, NM(166), SITE(127714), t205463, uint32_t(2)); }); });
(void)({ const Value t205465 = P14_83327; ({ const Value t205466[] = {({ const Value t205467[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3572, undefined, t205467, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t205465, NM(201), SITE(127715), t205466, uint32_t(4)); }); });
(void)({ const Value t205468 = P14_83327; ({ const Value t205469[] = {({ const Value t205470[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3572, undefined, t205470, uint32_t(4)); }), TX(1414)}; invoke(t205468, NM(166), SITE(127716), t205469, uint32_t(2)); }); });
Value T4_83328 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_83329 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_83330 = ({ const Value t205471[] = {TX(12559)}; call(G.shut_3569, undefined, t205471, uint32_t(1)); });
(void)({ const Value t205472 = P14_83327; ({ const Value t205473[] = {d_83330, K_83329}; invoke(t205472, NM(166), SITE(127717), t205473, uint32_t(2)); }); });
(void)({ const Value t205474 = P14_83327; ({ const Value t205475[] = {d_83330, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t205474, NM(201), SITE(127718), t205475, uint32_t(4)); }); });
for (Walk t205476(listed({Value(58.0), Value(78.0), Value(98.0)})); t205476.next();) { Value x_83334 = t205476.now();
{
(void)({ const Value t205477 = P14_83327; ({ const Value t205478[] = {({ const Value t205479[] = {x_83334, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3572, undefined, t205479, uint32_t(5)); }), TX(1414)}; invoke(t205477, NM(166), SITE(127719), t205478, uint32_t(2)); }); });
(void)({ const Value t205480 = P14_83327; ({ const Value t205481[] = {glue({TX(1625), x_83334, TX(12560), add(x_83334, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t205480, NM(168), SITE(127720), t205481, uint32_t(4)); }); });
}
}
Value L2_83331 = ({ const Value t205482[] = {TX(12561)}; call(G.shut_3569, undefined, t205482, uint32_t(1)); });
(void)({ const Value t205483 = P14_83327; ({ const Value t205484[] = {L2_83331, T4_83328}; invoke(t205483, NM(166), SITE(127721), t205484, uint32_t(2)); }); });
(void)({ const Value t205485 = P14_83327; ({ const Value t205486[] = {L2_83331, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t205485, NM(201), SITE(127722), t205486, uint32_t(4)); }); });
(void)({ const Value t205487 = P14_83327; ({ const Value t205488[] = {({ const Value t205489[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3572, undefined, t205489, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t205487, NM(168), SITE(127723), t205488, uint32_t(4)); }); });
(void)({ const Value t205490 = P14_83327; ({ const Value t205491[] = {TX(12562), Value(0.5), TX(1414), Value(0.7)}; invoke(t205490, NM(168), SITE(127724), t205491, uint32_t(4)); }); });
(void)({ const Value t205492[] = {P14_83327, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3580, undefined, t205492, uint32_t(7)); });
(void)({ const Value t205493 = P14_83327; ({ const Value t205494[] = {({ const Value t205495[] = {TX(12563)}; call(G.shut_3569, undefined, t205495, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t205493, NM(166), SITE(127725), t205494, uint32_t(2)); }); });
(void)({ const Value t205496 = P14_83327; ({ const Value t205497[] = {({ const Value t205498[] = {TX(12564)}; call(G.shut_3569, undefined, t205498, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t205496, NM(166), SITE(127726), t205497, uint32_t(2)); }); });
(void)({ const Value t205499 = P14_83327; ({ const Value t205500[] = {({ const Value t205501[] = {TX(12565)}; call(G.shut_3569, undefined, t205501, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_83328})})}; invoke(t205499, NM(201), SITE(127727), t205500, uint32_t(4)); }); });
(void)({ const Value t205502[] = {P14_83327, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3580, undefined, t205502, uint32_t(7)); });
Value H6_83332 = ({ const Value t205503[] = {TX(12566)}; call(G.shut_3569, undefined, t205503, uint32_t(1)); });
(void)({ const Value t205504 = P14_83327; ({ const Value t205505[] = {H6_83332, K_83329}; invoke(t205504, NM(166), SITE(127728), t205505, uint32_t(2)); }); });
(void)({ const Value t205506 = P14_83327; ({ const Value t205507[] = {H6_83332, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t205506, NM(201), SITE(127729), t205507, uint32_t(4)); }); });
(void)({ const Value t205508 = P14_83327; ({ const Value t205509[] = {({ const Value t205510[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3572, undefined, t205510, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t205508, NM(166), SITE(127730), t205509, uint32_t(2)); }); });
(void)({ const Value t205511 = P14_83327; ({ const Value t205512[] = {({ const Value t205513[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3572, undefined, t205513, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t205511, NM(168), SITE(127731), t205512, uint32_t(4)); }); });
(void)({ const Value t205514 = P14_83327; ({ const Value t205515[] = {({ const Value t205516[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3572, undefined, t205516, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205514, NM(168), SITE(127732), t205515, uint32_t(4)); }); });
(void)({ const Value t205517 = P14_83327; ({ const Value t205518[] = {({ const Value t205519[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3572, undefined, t205519, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t205517, NM(166), SITE(127733), t205518, uint32_t(2)); }); });
(void)({ const Value t205520 = P14_83327; ({ const Value t205521[] = {({ const Value t205522[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3572, undefined, t205522, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t205520, NM(166), SITE(127734), t205521, uint32_t(2)); }); });
for (Walk t205523(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t205523.next();) { const Value t205524 = listOf(t205523.now()); Value x_83335 = element(t205524, 0.0); Value c2_83336 = element(t205524, 1.0);
(void)({ const Value t205525 = P14_83327; ({ const Value t205526[] = {({ const Value t205527[] = {x_83335, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3572, undefined, t205527, uint32_t(5)); }), c2_83336, Value(0.75)}; invoke(t205525, NM(166), SITE(127735), t205526, uint32_t(3)); }); });
}
(void)({ const Value t205528 = P14_83327; ({ const Value t205529[] = {({ const Value t205530[] = {TX(12567)}; call(G.shut_3569, undefined, t205530, uint32_t(1)); }), T4_83328}; invoke(t205528, NM(166), SITE(127736), t205529, uint32_t(2)); }); });
(void)({ const Value t205531 = P14_83327; ({ const Value t205532[] = {({ const Value t205533[] = {TX(12567)}; call(G.shut_3569, undefined, t205533, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t205531, NM(201), SITE(127737), t205532, uint32_t(4)); }); });
for (Walk t205534(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t205534.next();) { const Value t205535 = listOf(t205534.now()); Value k_83337 = element(t205535, 0.0); Value c2_83338 = element(t205535, 1.0);
(void)({ const Value t205536 = P14_83327; ({ const Value t205537[] = {({ const Value t205538[] = {k_83337, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3572, undefined, t205538, uint32_t(5)); }), c2_83338}; invoke(t205536, NM(166), SITE(127738), t205537, uint32_t(2)); }); });
}
(void)({ const Value t205539 = P14_83327; ({ const Value t205540[] = {({ const Value t205541[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t205541, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205539, NM(166), SITE(127739), t205540, uint32_t(2)); }); });
(void)({ const Value t205542 = P14_83327; ({ const Value t205543[] = {({ const Value t205544[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t205544, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t205542, NM(166), SITE(127740), t205543, uint32_t(3)); }); });
for (Walk t205545(listed({Value(50.6), Value(65.4)})); t205545.next();) { Value x_83339 = t205545.now();
(void)({ const Value t205546 = P14_83327; ({ const Value t205547[] = {({ const Value t205548[] = {x_83339, Value((-41.4)), Value(1.3)}; call(G.ov2_3571, undefined, t205548, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205546, NM(166), SITE(127741), t205547, uint32_t(2)); }); });
}
Value C4_83333 = ({ const Value t205549[] = {TX(12568)}; call(G.shut_3569, undefined, t205549, uint32_t(1)); });
(void)({ const Value t205550 = P14_83327; ({ const Value t205551[] = {C4_83333, T4_83328}; invoke(t205550, NM(166), SITE(127742), t205551, uint32_t(2)); }); });
(void)({ const Value t205552 = P14_83327; ({ const Value t205553[] = {C4_83333, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t205552, NM(201), SITE(127743), t205553, uint32_t(4)); }); });
(void)({ const Value t205554 = P14_83327; ({ const Value t205555[] = {({ const Value t205556[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3572, undefined, t205556, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t205554, NM(166), SITE(127744), t205555, uint32_t(2)); }); });
{ double k_83340 = 0.0;
for (; (k_83340 < 5.0); (k_83340 = (k_83340 + 1.0))) {
(void)({ const Value t205558 = P14_83327; ({ const Value t205559[] = {({ const Value t205560[] = {Value((49.8 + (k_83340 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t205560, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t205558, NM(166), SITE(127745), t205559, uint32_t(2)); }); });
} }
(void)({ const Value t205561 = P14_83327; ({ const Value t205562[] = {({ const Value t205563[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3571, undefined, t205563, uint32_t(4)); }), TX(2447)}; invoke(t205561, NM(166), SITE(127746), t205562, uint32_t(2)); }); });
(void)({ const Value t205564 = P14_83327; ({ const Value t205565[] = {({ const Value t205566[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3571, undefined, t205566, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t205564, NM(168), SITE(127747), t205565, uint32_t(4)); }); });
for (Walk t205567(listed({Value(52.4), Value(56.0), Value(59.6)})); t205567.next();) { Value x_83341 = t205567.now();
(void)({ const Value t205568 = P14_83327; ({ const Value t205569[] = {glue({TX(1625), x_83341, TX(12569)}), Value(1.1), TX(1414), Value(1.0)}; invoke(t205568, NM(168), SITE(127748), t205569, uint32_t(4)); }); });
}
(void)({ const Value t205570 = P14_83327; ({ const Value t205571[] = {TX(12570), Value(0.9), TX(1414), Value(1.0)}; invoke(t205570, NM(168), SITE(127749), t205571, uint32_t(4)); }); });
(void)({ const Value t205572 = P14_83327; ({ const Value t205573[] = {TX(12571), Value(1.1), TX(1413), Value(1.0)}; invoke(t205572, NM(168), SITE(127750), t205573, uint32_t(4)); }); });
(void)({ const Value t205574 = P14_83327; ({ const Value t205575[] = {({ const Value t205576[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3571, undefined, t205576, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t205574, NM(201), SITE(127751), t205575, uint32_t(4)); }); });
return undefined;
}
// top 123165
Value w14221(const Call& c) { (void)c;     Value P14_83378 = c[0]; 
return (truthy(get(get(P14_83378, NM(94), SITE(127874)), NM(1037), SITE(127875))) ? TX(2479) : TX(1436));
}
// two5 123837
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value x02_83625 = c[0]; Value y02_83626 = c[1]; Value x12_83627 = c[2]; Value y12_83628 = c[3]; Value t207187 = c[4]; if (t207187.undef()) t207187 = Value(0.0); Value b_83629 = t207187; 
return glue({TX(1625), ({ const Value t207188[] = {x02_83625}; call(G.N5_3728, undefined, t207188, uint32_t(1)); }), TX(25), ({ const Value t207189[] = {y02_83626}; call(G.N5_3728, undefined, t207189, uint32_t(1)); }), TX(8303), ({ const Value t207190[] = {add(Value((num(add(x02_83625, x12_83627)) / 2.0)), b_83629)}; call(G.N5_3728, undefined, t207190, uint32_t(1)); }), TX(25), ({ const Value t207191[] = {Value((num(add(y02_83626, y12_83628)) / 2.0))}; call(G.N5_3728, undefined, t207191, uint32_t(1)); }), TX(190), ({ const Value t207192[] = {x12_83627}; call(G.N5_3728, undefined, t207192, uint32_t(1)); }), TX(25), ({ const Value t207193[] = {y12_83628}; call(G.N5_3728, undefined, t207193, uint32_t(1)); })});
}
// function 124457
Value w14349(const Call& c) { Globals& G = *now_; (void)c;   Box* u_84061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_84065 = c.fn->held_()[1];  Value v_84068 = c[0]; 
return Value((num(v_84068) * num(({ const Value t208248[] = {u_84061->v, d_84065}; call(G.dot2_3752, undefined, t208248, uint32_t(2)); }))));
}
// empty 124705
Value w14389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t208450(get(self, NM(3057), SITE(128662))); t208450.next();) { Value q2_84239 = t208450.now();
(void)({ const Value t208451 = self; ({ Arr* t208452 = array(1); spread(t208452, q2_84239); const Value t208452r = invoke(t208451, NM(947), SITE(128663), t208452->a, uint32_t(t208452->n)); keep(t208452); t208452r; }); });
}
(void)({ const double t208453 = 0.0; set(get(self, NM(3057), SITE(128664)), NM(7), Value(t208453), SITE(128665)); t208453; });
return undefined;
}
// id 124818
Value f14399(Value m3_84274) { 
return ({ const Value t208625 = ({ Value t208623; t208623 = ({ const Value t208624 = m3_84274; if (t208624.none()) goto L208622; get(t208624, NM(1), SITE(128899)); }); L208622: t208623; }); truthy(t208625) ? t208625 : Value(0.0); });
}
// function 125219
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84375 = c.fn->held_()[0]; const Value r_84374 = c.fn->held_()[1];  Value k_84377 = c[0]; 
return Value(((!truthy(({ const Value t209018 = G.TASTE_3783; ({ const Value t209019[] = {k_84377}; invoke(t209018, NM(249), SITE(129289), t209019, uint32_t(1)); }); })) && !truthy(({ const Value t209020 = get(l_84375, NM(450), SITE(129290)); ({ const Value t209021[] = {k_84377}; invoke(t209020, NM(249), SITE(129291), t209021, uint32_t(1)); }); }))) && ({ Value t209023 = element(r_84374, k_84377); !equal(t209023, (truthy(({ const bool t209022 = equal(k_84377, TX(242)); !t209022 ? Value(t209022) : get(r_84374, NM(2191), SITE(129295)); })) ? Value(Jmax(1.0, num(get(get(l_84375, NM(162), SITE(129292)), NM(212), SITE(129293))))) : element(get(l_84375, NM(162), SITE(129294)), k_84377))); })));
}
// function 125583
Value w14489(const Call& c) { (void)c;     Value a2_84644 = c[0]; Value b_84645 = c[1]; 
return Value(({ Value t209558 = get(b_84645, NM(64), SITE(129750)); (num(t209558) - num(get(a2_84644, NM(64), SITE(129751)))); }));
}
// rooms 125697
Value w14501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_84741 = get(get(self, NM(1369), SITE(129912)), NM(1181), SITE(129913)); Value w_84742 = get(self, NM(30), SITE(129914)); Value v_84743 = get(self, NM(963), SITE(129915));
Box* n3_84744 = box(Value(0.0));

for (Walk t209776(get(self, NM(73), SITE(129916))); t209776.next();) { Value q2_84753 = t209776.now();
{
Value S37_84754 = ({ const Value t209777[] = {w_84742, q2_84753}; call(G.lockState_2492, undefined, t209777, uint32_t(2)); }); double jr_84755 = ((30.0 - num(({ const Value t209778[] = {({ const Value t209779 = w_84742; ({ const Value t209780[] = {get(q2_84753, NM(75), SITE(129917))}; invoke(t209779, NM(98), SITE(129918), t209780, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209778, uint32_t(1)); }))) + 1.14); double jl_84756 = (-8.13);
{ Value i_84757 = get(q2_84753, NM(1565), SITE(129919));
for (; truthy(({ const double t209782 = num(i_84757); i_84757 = Value((t209782 - 1.0)); t209782; })); ) {
{
Value a2_84758 = add(({ Value t209783 = get(q2_84753, NM(1564), SITE(129920)); element(t209783, i_84757); }), Value(0.62)); double b_84759 = (num(({ Value t209784 = get(q2_84753, NM(1564), SITE(129921)); element(t209784, add(i_84757, Value(1.0))); })) - 0.62);
if (((b_84759 < (num(s2_84741) - 8.0)) || less(a2_84758, add(s2_84741, Value(700.0)), 1))) {
continue;
}
Value p_84760 = ({ Value t209785 = get(S37_84754, NM(584), SITE(129922)); element(t209785, i_84757); }); Value T4_84761 = (truthy(get(q2_84753, NM(91), SITE(129923))) ? ({ const Value t209786[] = {p_84760}; call(G.tone_2653, undefined, t209786, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_84762 = ((std::fabs(num(({ Value t209787 = get(S37_84754, NM(766), SITE(129926)); element(t209787, i_84757); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1369), SITE(129924)), NM(1252), SITE(129925))) * 7.0)))) : 0.0); double k_84763 = ((0.05 + (0.2 * (1.0 - num(p_84760)))) + (0.08 * beat3_84762)); Value P14_84764 = Value(function(w14503, "P14", 1, {Value(jl_84756), Value(jr_84755), self}, 2));
{ double x_84767 = Jmax(num(a2_84758), (num(s2_84741) - 10.0)); Value was_84768 = ({ const Value t209789[] = {Value(x_84767)}; call(P14_84764, undefined, t209789, uint32_t(1)); });
for (; (x_84767 < (b_84759 - 0.01)); ) {
{
(void)(x_84767 = Jmin(b_84759, (x_84767 + 12.0)));
Value to_84769 = ({ const Value t209790[] = {Value(x_84767)}; call(P14_84764, undefined, t209790, uint32_t(1)); });
{ double e_84770 = 0.0;
for (; (e_84770 < 3.0); (e_84770 = (e_84770 + 1.0))) {
(void)({ Value t209794 = ({ Value t209792 = was_84768; element(t209792, e_84770); }); Value t209795 = element(to_84769, e_84770); Value t209796 = element(to_84769, (e_84770 + 1.0)); Value t209797 = ({ Value t209793 = was_84768; element(t209793, (e_84770 + 1.0)); }); f14502(t209794, t209795, t209796, t209797, T4_84761, ((e_84770 == 1.0) ? (k_84763 * 1.2) : k_84763), n3_84744, v_84743); });
} }
(void)(was_84768 = to_84769);
}
} }
Value W8_84765 = ({ const Value t209798[] = {T4_84761, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc10_3794, undefined, t209798, uint32_t(3)); });
{ double x_84771 = (std::floor((b_84759 / 6.0)) * 6.0);
for (; less(Value(x_84771), a2_84758, 1); (void)(x_84771 = (x_84771 - 6.0))) {
if (((({ double t209800 = (x_84771 - 1.9); less(Value(t209800), add(a2_84758, Value(0.4)), 1); }) && ((x_84771 + 1.9) < (b_84759 - 0.4))) && ({ double t209801 = x_84771; (t209801 > (num(s2_84741) - 8.0)); }))) {
(void)({ Value t209810 = ({ const Value t209802 = self; ({ const Value t209803[] = {Value((x_84771 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t209802, NM(6), SITE(129927), t209803, uint32_t(3)); }); }); Value t209811 = ({ const Value t209804 = self; ({ const Value t209805[] = {Value((x_84771 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t209804, NM(6), SITE(129928), t209805, uint32_t(3)); }); }); Value t209812 = ({ const Value t209806 = self; ({ const Value t209807[] = {Value((x_84771 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t209806, NM(6), SITE(129929), t209807, uint32_t(3)); }); }); f14502(t209810, t209811, t209812, ({ const Value t209808 = self; ({ const Value t209809[] = {Value((x_84771 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t209808, NM(6), SITE(129930), t209809, uint32_t(3)); }); }), W8_84765, 0.96, n3_84744, v_84743); });
}
} }
}
} }
}
}
return n3_84744->v;
}
// function 127514
Value w14653(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_85752 = c.fn->held_()[0]; const double go4_85767 = num(c.fn->held_()[1]);  const Value t212829 = listOf(c[0]); Value q2_85780 = element(t212829, 1.0); Value lit6_85781 = element(t212829, 2.0); Value i_85782 = c[1]; 
(void)({ Value t212837 = get(q2_85780, NM(94), SITE(132674)); ({ const Value t212836 = ({ Value t212835 = ({ const Value t212830 = get(get(q2_85780, NM(94), SITE(132667)), NM(3174), SITE(132668)); !t212830.none() ? t212830 : (truthy(get(st4_85752, NM(502), SITE(132669))) ? lit6_85781 : Value(0.0)); }); add(t212835, Value(({ double t212834 = ({ double t212833 = (less(i_85782, Value(3.0), 0) ? (num(lit6_85781) * (1.0 - num(({ const Value t212831[] = {get(q2_85780, NM(766), SITE(132670)), Value(150.0), Value(250.0)}; call(G.ease_28, undefined, t212831, uint32_t(3)); })))) : 0.0); (t212833 - num(({ const Value t212832 = get(get(q2_85780, NM(94), SITE(132671)), NM(3174), SITE(132672)); !t212832.none() ? t212832 : Value(0.0); }))); }); (t212834 * (truthy(get(st4_85752, NM(502), SITE(132673))) ? 1.0 : go4_85767)); }))); }); set(t212837, NM(3174), t212836, SITE(132675)); t212836; }); });
return undefined;
}
// S14 127617
Value w14675(const Call& c) { (void)c;     Value k_85849 = c[0]; Value x_85850 = c[1]; Value y_85851 = c[2]; Value r_85852 = c[3]; Value o_85853 = c[4]; 
return ({ Obj* t212946 = object(5); t212946->put(NM(117), k_85849); t212946->put(NM(0), x_85850); t212946->put(NM(33), y_85851); t212946->put(NM(108), r_85852); copyInto(t212946, o_85853); Value{t212946}; });
}
// R2 128609
Value w14769(const Call& c) { (void)c;     Value n3_86402 = c[0]; 
return Value((Jround((num(n3_86402) * 100.0)) / 100.0));
}
// strip 128688
Value w14790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_86486 = c[0]; Value h1_86487 = c[1]; Value t214224 = c[2]; if (t214224.undef()) t214224 = Value((-14.0)); Value from3_86488 = t214224; Value t214225 = c[3]; if (t214225.undef()) t214225 = Value(60.0); Value to_86489 = t214225; 
Value a2_86490 = (truthy(({ const Value t214226 = global(NM(136), SITE(133887)); ({ const Value t214227[] = {h0_86486}; invoke(t214226, NM(1445), SITE(133888), t214227, uint32_t(1)); }); })) ? h0_86486 : listed({h0_86486, h0_86486})); Value b_86491 = (truthy(({ const Value t214228 = global(NM(136), SITE(133889)); ({ const Value t214229[] = {h1_86487}; invoke(t214228, NM(1445), SITE(133890), t214229, uint32_t(1)); }); })) ? h1_86487 : listed({h1_86487, h1_86487})); double n3_86492 = 6.0; Value q2_86493 = Value(array()); double m3_86494 = Jmin(num(to_86489), num(add(get(self, NM(312), SITE(133891)), Value(4.0))));
{ double i_86495 = 0.0;
for (; (i_86495 <= n3_86492); (i_86495 = (i_86495 + 1.0))) {
{
double t_86496 = (i_86495 / n3_86492);
(void)({ const Value t214231 = q2_86493; ({ const Value t214232[] = {listed({({ const Value t214233[] = {from3_86488, Value(m3_86494), Value(t_86496)}; call(G.mix11_3906, undefined, t214233, uint32_t(3)); }), ({ const Value t214234[] = {element(a2_86490, 0.0), element(a2_86490, 1.0), Value(t_86496)}; call(G.mix11_3906, undefined, t214234, uint32_t(3)); }), Value(((i_86495 == 0.0) || (i_86495 == n3_86492)))})}; invoke(t214231, NM(5), SITE(133892), t214232, uint32_t(1)); }); });
}
} }
{ double i_86497 = n3_86492;
for (; (i_86497 >= 0.0); (i_86497 = (i_86497 - 1.0))) {
{
double t_86498 = (i_86497 / n3_86492);
(void)({ const Value t214236 = q2_86493; ({ const Value t214237[] = {listed({({ const Value t214238[] = {from3_86488, Value(m3_86494), Value(t_86498)}; call(G.mix11_3906, undefined, t214238, uint32_t(3)); }), ({ const Value t214239[] = {element(b_86491, 0.0), element(b_86491, 1.0), Value(t_86498)}; call(G.mix11_3906, undefined, t214239, uint32_t(3)); }), Value(((i_86497 == 0.0) || (i_86497 == n3_86492)))})}; invoke(t214236, NM(5), SITE(133893), t214237, uint32_t(1)); }); });
}
} }
return q2_86493;
}
// dial 130494
Value w14936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87030 = c[0]; Value K_87031 = c[1]; Value cx_87032 = c[2]; Value cy_87033 = c[3]; Value r_87034 = c[4]; Value over21_87035 = c[5]; 
(void)({ const Value t216544 = x_87030; invoke(t216544, NM(54), SITE(135115), nullptr, uint32_t(0)); });
if (truthy(get(K_87031, NM(40), SITE(135116)))) {
{
(void)({ const Value t216545 = x_87030; invoke(t216545, NM(141), SITE(135117), nullptr, uint32_t(0)); });
(void)({ const Value t216546 = x_87030; ({ const Value t216547[] = {cx_87032, cy_87033, r_87034, Value(0.0), Value(7.0)}; invoke(t216546, NM(158), SITE(135118), t216547, uint32_t(5)); }); });
(void)({ const Value t216548 = TX(13280); set(x_87030, NM(49), t216548, SITE(135119)); t216548; });
(void)({ const Value t216549 = x_87030; invoke(t216549, NM(143), SITE(135120), nullptr, uint32_t(0)); });
Value n3_87036 = ({ Value t216551 = G.CLEAN_3943; element(t216551, ({ const Value t216550[] = {get(get(K_87031, NM(910), SITE(135121)), NM(92), SITE(135122))}; call(G.bodyOf_160, undefined, t216550, uint32_t(1)); })); });
if (truthy(n3_87036)) {
{
(void)({ const Value t216552 = x_87030; invoke(t216552, NM(141), SITE(135123), nullptr, uint32_t(0)); });
(void)({ const Value t216553 = x_87030; ({ const Value t216554[] = {cx_87032, cy_87033, Value((num(r_87034) * num(n3_87036))), Value(0.0), Value(7.0)}; invoke(t216553, NM(158), SITE(135124), t216554, uint32_t(5)); }); });
}
}
(void)({ const Value t216555 = x_87030; invoke(t216555, NM(262), SITE(135125), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216556 = x_87030; ({ const Value t216557[] = {get(get(K_87031, NM(64), SITE(135126)), NM(298), SITE(135127)), Value((num(cx_87032) - (num(r_87034) * num(over21_87035)))), Value((num(cy_87033) - (num(r_87034) * num(over21_87035)))), Value(((2.0 * num(r_87034)) * num(over21_87035))), Value(((2.0 * num(r_87034)) * num(over21_87035)))}; invoke(t216556, NM(164), SITE(135128), t216557, uint32_t(5)); }); });
(void)({ const Value t216558 = x_87030; invoke(t216558, NM(61), SITE(135129), nullptr, uint32_t(0)); });
return undefined;
}
// css6 130610
Value w14946(const Call& c) { (void)c;     Value q2_87088 = c[0]; Value a2_87089 = c[1]; 
return glue({TX(75), ({ const Value t216748 = q2_87088; ({ const Value t216749[] = {Value(function(w14947, "", 1, {}, 2))}; invoke(t216748, NM(41), SITE(135378), t216749, uint32_t(1)); }); }), TX(25), a2_87089, TX(76)});
}
// function 131177
Value w14984(const Call& c) { (void)c;     Value p_87301 = c[0]; 
return ({ const Value t217137 = ({ const Value t217135 = p_87301; ({ const Value t217136[] = {TX(25)}; invoke(t217135, NM(45), SITE(135673), t217136, uint32_t(1)); }); }); ({ const Value t217138[] = {Value(function(w14985, "", 1, {}, 2))}; invoke(t217137, NM(41), SITE(135674), t217138, uint32_t(1)); }); });
}
// stand 131275
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value o_87326 = c[0]; Value u_87327 = c[1]; 
return ({ const Value t217159[] = {o_87326, Value(G.STAND2_4002), Value((1.0 + (std::sin((num(u_87327) * 1.4)) * 0.5))), Value(2.0), TX(2095), TX(18)}; call(G.pose2_4018, undefined, t217159, uint32_t(6)); });
}
// dust 131304
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value o_87341 = c[0]; Value u_87342 = c[1]; 
bool leg3_87343 = (Jmod(num(u_87342), 2.2) > 1.1); double w_87344 = (std::sin(((num(u_87342) * G.TAU61_3977) * 2.6)) * 0.06);
(void)({ const Value t217206[] = {o_87341, Value((G.STAND2_4002 - (0.03 * double(leg3_87343)))), Value((leg3_87343 ? 26.0 : 6.0)), Value((leg3_87343 ? 30.0 : 22.0)), (leg3_87343 ? TX(13283) : TX(3645)), (leg3_87343 ? TX(13284) : TX(3645))}; call(G.pose2_4018, undefined, t217206, uint32_t(6)); });
(void)({ const Value t217207 = o_87341; const Value t217208 = Value(10.0); const Value t217209 = element(t217207, t217208); const Value t217210 = add(t217209, Value(w_87344)); put(t217207, t217208, t217210); t217210; });
(void)({ const Value t217211 = o_87341; const Value t217212 = Value(12.0); const Value t217213 = element(t217211, t217212); const double t217214 = (num(t217213) - w_87344); put(t217211, t217212, Value(t217214)); t217214; });
return undefined;
}
// sit 131439
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value o_87405 = c[0]; Value u_87406 = c[1]; 
(void)({ const Value t217374[] = {o_87405, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t217375 = (9.0 * std::sin((num(u_87406) * 3.4))); (t217375 * ((less(u_87406, Value(0.5), 1) && less(u_87406, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13287), TX(13287)}; call(G.pose2_4018, undefined, t217374, uint32_t(6)); });
(void)({ const double t217376 = 0.62; put(o_87405, Value(3.0), Value(t217376)); t217376; });
(void)({ const double t217377 = G.AN_3998; put(o_87405, Value(4.0), Value(t217377)); t217377; });
(void)({ const double t217378 = (34.0 * G.D5_3978); put(o_87405, Value(5.0), Value(t217378)); t217378; });
(void)({ const double t217379 = 0.44; put(o_87405, Value(6.0), Value(t217379)); t217379; });
(void)({ const double t217380 = G.AN_3998; put(o_87405, Value(7.0), Value(t217380)); t217380; });
(void)({ const double t217381 = (6.0 * G.D5_3978); put(o_87405, Value(8.0), Value(t217381)); t217381; });
return undefined;
}
// run5 131927
Value w15038(const Call& c) { (void)c;     Value x_87482 = c[0]; Value t217607 = c[1]; if (t217607.undef()) t217607 = Value(3.6); Value v_87483 = t217607; 
return made(SHAPE(2056), {TX(52), x_87482, Value(true), v_87483});
}
// towing 132707
Value w15104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87868 = c[0]; 
Value g_87869 = get(self, NM(2975), SITE(137151)); Value m3_87870 = get(self, NM(1638), SITE(137152));
if (!truthy(get(self, NM(1996), SITE(137153)))) {
{
if (((({ Value t219183 = get(m3_87870, NM(0), SITE(137154)); less(t219183, Value((num(({ Value t219182 = get(self, NM(304), SITE(137155)); add(t219182, get(g_87869, NM(514), SITE(137156))); })) - 6.0)), 1); }) || less(get(self, NM(1187), SITE(137157)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(137158)), TX(8280)))) {
return undefined;
}
(void)({ const Value t219185 = made(SHAPE(2078), {Value(0.0), Value((num(({ Value t219184 = get(self, NM(304), SITE(137159)); add(t219184, get(g_87869, NM(514), SITE(137160))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1996), t219185, SITE(137161)); t219185; });
}
}
Value r_87871 = get(self, NM(1996), SITE(137162)); double gap3_87872 = ({ double t219187 = (num(({ Value t219186 = get(self, NM(304), SITE(137163)); add(t219186, get(g_87869, NM(514), SITE(137164))); })) - 0.55); (t219187 - num(get(r_87871, NM(0), SITE(137165)))); });
(void)({ const Value t219188 = r_87871; const Value t219190 = get(t219188, NM(104), SITE(137166)); const Value t219191 = add(t219190, dt_87868); set(t219188, NM(104), t219191, SITE(137167)); t219191; });
(void)({ const Value t219192 = r_87871; const Value t219194 = get(t219192, NM(110), SITE(137168)); const Value t219195 = add(t219194, dt_87868); set(t219192, NM(110), t219195, SITE(137169)); t219195; });
if (equal(get(r_87871, NM(64), SITE(137170)), Value(0.0))) {
{
(void)({ const Value t219196 = r_87871; const Value t219198 = get(t219196, NM(150), SITE(137171)); const Value t219199 = add(t219198, ({ const Value t219200[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_87872)))) - num(get(r_87871, NM(150), SITE(137172))))), Value(((-3.0) * num(dt_87868))), Value((1.4 * num(dt_87868)))}; call(G.clamp18_3983, undefined, t219200, uint32_t(3)); })); set(t219196, NM(150), t219199, SITE(137173)); t219199; });
if (((gap3_87872 < 0.03) || (less(get(r_87871, NM(150), SITE(137174)), Value(0.02), 0) && less(get(r_87871, NM(104), SITE(137175)), Value(3.0), 1)))) {
{
(void)({ const double t219201 = 1.0; set(r_87871, NM(64), Value(t219201), SITE(137176)); t219201; });
(void)({ const double t219203 = ({ const double t219202 = 0.0; set(r_87871, NM(150), Value(t219202), SITE(137177)); t219202; }); set(r_87871, NM(110), Value(t219203), SITE(137178)); t219203; });
}
}
}
} else {
if (equal(get(r_87871, NM(64), SITE(137179)), Value(1.0))) {
{
(void)({ const Value t219205 = ({ const Value t219204[] = {Value((num(get(r_87871, NM(110), SITE(137180))) / 1.4))}; call(G.ease9_3985, undefined, t219204, uint32_t(1)); }); set(r_87871, NM(3293), t219205, SITE(137181)); t219205; });
if (less(get(r_87871, NM(110), SITE(137182)), Value(1.8), 1)) {
{
(void)({ const double t219206 = 2.0; set(r_87871, NM(64), Value(t219206), SITE(137183)); t219206; });
(void)({ const double t219207 = 0.0; set(r_87871, NM(110), Value(t219207), SITE(137184)); t219207; });
}
}
}
} else {
if (equal(get(r_87871, NM(64), SITE(137185)), Value(2.0))) {
{
(void)({ const Value t219209 = ({ const Value t219208[] = {Value((num(get(r_87871, NM(110), SITE(137186))) / 2.2))}; call(G.ease9_3985, undefined, t219208, uint32_t(1)); }); set(r_87871, NM(616), t219209, SITE(137187)); t219209; });
if (less(get(r_87871, NM(110), SITE(137188)), Value(2.8), 1)) {
(void)({ const double t219210 = 3.0; set(r_87871, NM(64), Value(t219210), SITE(137189)); t219210; });
}
}
} else {
{
(void)({ const double t219212 = Jmax((-6.0), ({ Value t219211 = get(r_87871, NM(150), SITE(137190)); (num(t219211) - (0.7 * num(dt_87868))); })); set(r_87871, NM(150), Value(t219212), SITE(137191)); t219212; });
(void)({ const Value t219213 = r_87871; const Value t219215 = get(t219213, NM(1430), SITE(137192)); const Value t219216 = add(t219215, Value((num(get(r_87871, NM(150), SITE(137193))) * num(dt_87868)))); set(t219213, NM(1430), t219216, SITE(137194)); t219216; });
}
}
}
}
(void)({ const Value t219217 = r_87871; const Value t219219 = get(t219217, NM(0), SITE(137195)); const Value t219220 = add(t219219, Value((num(get(r_87871, NM(150), SITE(137196))) * num(dt_87868)))); set(t219217, NM(0), t219220, SITE(137197)); t219220; });
(void)({ const Value t219221 = r_87871; const Value t219223 = get(t219221, NM(30), SITE(137198)); const Value t219224 = add(t219223, Value(((num(get(r_87871, NM(150), SITE(137199))) * num(dt_87868)) / 0.42))); set(t219221, NM(30), t219224, SITE(137200)); t219224; });
return undefined;
}
// function 134631
Value w15237(const Call& c) { Globals& G = *now_; (void)c;   const Value v_88915 = c.fn->held_()[0]; const double kin3_88906 = num(c.fn->held_()[1]);  Value n3_88917 = c[0]; Value k_88918 = c[1]; 
return add(n3_88917, Value(((({ Value t221950 = element(v_88915, k_88918); (num(t221950) * num(element(G.LAMPS2_1529, k_88918))); }) - num(n3_88917)) * kin3_88906)));
}
// flat9 134847
Value w15262(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_89004 = c.fn->held_()[0]; const Value dt_89003 = c.fn->held_()[1]; const Value mo_89028 = c.fn->held_()[2]; const double k_89033 = num(c.fn->held_()[3]); const double high4_89020 = num(c.fn->held_()[4]); const Value w_89005 = c.fn->held_()[5]; const Value h4_89006 = c.fn->held_()[6]; const Value lane3_89037 = c.fn->held_()[7]; const Value ve_89039 = c.fn->held_()[8]; const Value t_89001 = c.fn->held_()[9]; const Value top2_89019 = c.fn->held_()[10]; const double eye3_89034 = num(c.fn->held_()[11]); const bool on13_89026 = truthy(c.fn->held_()[12]); const Value cam_89027 = c.fn->held_()[13]; const double k0_89024 = num(c.fn->held_()[14]); const Value FIN_89007 = c.fn->held_()[15]; const Value X_89035 = c.fn->held_()[16]; const Value end_89008 = c.fn->held_()[17]; const Value sky2_89023 = c.fn->held_()[18]; const Value wide4_89011 = c.fn->held_()[19]; const Value f3_89010 = c.fn->held_()[20]; const double H6_89021 = num(c.fn->held_()[21]); const Value rival_89002 = c.fn->held_()[22]; const Value pos_89009 = c.fn->held_()[23]; const Value sc_89025 = c.fn->held_()[24]; const bool help_89038 = truthy(c.fn->held_()[25]); const Value a2_89029 = c.fn->held_()[26];   
if (less(get(self, NM(2112), SITE(140215)), Value(0.01), 1)) {
{
(void)({ const Value t222340 = x_89004; invoke(t222340, NM(54), SITE(140216), nullptr, uint32_t(0)); });
(void)({ const Value t222341 = x_89004; ({ const Value t222342[] = {Value((({ double t222344 = std::sin((num(({ const Value t222343 = G.TICK_13; invoke(t222343, NM(919), SITE(140217), nullptr, uint32_t(0)); })) * 0.09)); (t222344 * num(get(self, NM(2112), SITE(140218)))); }) * 7.0)), Value((({ double t222346 = std::cos((num(({ const Value t222345 = G.TICK_13; invoke(t222345, NM(919), SITE(140219), nullptr, uint32_t(0)); })) * 0.13)); (t222346 * num(get(self, NM(2112), SITE(140220)))); }) * 5.0))}; invoke(t222341, NM(165), SITE(140221), t222342, uint32_t(2)); }); });
(void)({ const Value t222347 = self; const Value t222349 = get(t222347, NM(2112), SITE(140222)); const double t222350 = (num(t222349) * (1.0 - (num(dt_89003) * 3.0))); set(t222347, NM(2112), Value(t222350), SITE(140223)); t222350; });
}
} else {
{
(void)({ const Value t222351 = x_89004; invoke(t222351, NM(54), SITE(140224), nullptr, uint32_t(0)); });
if (truthy(get(mo_89028, NM(81), SITE(140225)))) {
(void)({ const Value t222352 = x_89004; ({ const Value t222353[] = {get(mo_89028, NM(202), SITE(140226)), get(mo_89028, NM(203), SITE(140227))}; invoke(t222352, NM(165), SITE(140228), t222353, uint32_t(2)); }); });
}
}
}
Value smear_89049 = ({ const Value t222354 = mo_89028; ({ const Value t222355[] = {Value(k_89033)}; invoke(t222354, NM(349), SITE(140229), t222355, uint32_t(1)); }); }); double thin2_89050 = (1.0 / (1.0 + (num(smear_89049) / 9.0)));
(void)({ const Value t222356 = x_89004; invoke(t222356, NM(141), SITE(140230), nullptr, uint32_t(0)); });
(void)({ const Value t222357 = x_89004; ({ const Value t222358[] = {Value(0.0), Value(high4_89020), w_89005, Value((num(h4_89006) - high4_89020))}; invoke(t222357, NM(235), SITE(140231), t222358, uint32_t(4)); }); });
(void)({ const Value t222359 = x_89004; invoke(t222359, NM(262), SITE(140232), nullptr, uint32_t(0)); });
double foot7_89051 = (num(element(lane3_89037, 0.0)) - (0.85 * k_89033));
if (truthy(ve_89039)) {
{
(void)({ const Value t222361 = ({ const Value t222360 = get(t_89001, NM(1385), SITE(140233)); !t222360.none() ? t222360 : Value((num(get(t_89001, NM(1777), SITE(140234))) / 3.6)); }); set(ve_89039, NM(150), t222361, SITE(140235)); t222361; });
Value b_89055 = made(SHAPE(1833), {Value(0.0), Value(high4_89020), w_89005, Value((num(h4_89006) - high4_89020))}); double ms_89056 = Jmin(1.0, ((0.5 * (foot7_89051 - num(top2_89019))) / (1.92 * k_89033)));
(void)({ const Value t222362 = ve_89039; ({ const Value t222363[] = {x_89004, b_89055, made(SHAPE(2115), {element(lane3_89037, 1.0), Value((foot7_89051 - (0.25 * k_89033))), Value(k_89033), Value(eye3_89034), (on13_89026 ? get(cam_89027, NM(6), SITE(140236)) : Value(0.36)), Value(k0_89024)})}; invoke(t222362, NM(513), SITE(140237), t222363, uint32_t(3)); }); });
(void)({ const Value t222364 = ve_89039; ({ const Value t222365[] = {Value(foot7_89051), FIN_89007, Value((k_89033 * ms_89056))}; invoke(t222364, NM(1669), SITE(140238), t222365, uint32_t(3)); }); });
(void)({ const Value t222366 = ve_89039; ({ const Value t222367[] = {Value(foot7_89051), h4_89006}; invoke(t222366, NM(402), SITE(140239), t222367, uint32_t(2)); }); });
(void)({ const Value t222368 = ve_89039; ({ const Value t222369[] = {listed({listed({element(lane3_89037, 0.0), Value(5.0)}), listed({element(lane3_89037, 1.0), Value(6.0)})}), Value(k_89033)}; invoke(t222368, NM(2402), SITE(140240), t222369, uint32_t(2)); }); });
}
}
double m0_89052 = (std::floor((eye3_89034 / 5.0)) * 5.0);
if (truthy(get(mo_89028, NM(81), SITE(140241)))) {
{
(void)({ const Value t222370 = mo_89028; ({ const Value t222371[] = {x_89004, X_89035, Value(eye3_89034), Value(k_89033), w_89005, add(element(lane3_89037, 0.0), Value(9.0)), Value((num(element(lane3_89037, 1.0)) - 9.0)), (truthy(ve_89039) ? get(ve_89039, NM(934), SITE(140242)) : TX(13350)), Value(7.0)}; invoke(t222370, NM(342), SITE(140243), t222371, uint32_t(9)); }); });
(void)({ const Value t222372 = mo_89028; ({ const Value t222373[] = {x_89004, X_89035, Value(eye3_89034), Value(k_89033), w_89005, add(element(lane3_89037, 1.0), Value(9.0)), add(h4_89006, Value(4.0)), (truthy(ve_89039) ? get(ve_89039, NM(934), SITE(140244)) : TX(13350)), Value(3.0)}; invoke(t222372, NM(342), SITE(140245), t222373, uint32_t(9)); }); });
}
}
(void)({ const Value t222374 = lane3_89037; ({ const Value t222375[] = {Value(function(w15263, "", 2, {ve_89039, x_89004, X_89035, w_89005, end_89008, Value(k_89033), Value(m0_89052), Value(eye3_89034), Value(thin2_89050), smear_89049, FIN_89007}, 2))}; invoke(t222374, NM(12), SITE(140246), t222375, uint32_t(1)); }); });

(void)({ Value t222376 = get(G.C_113, NM(218), SITE(140247)); f15264(Value(0.0), t222376, TX(13351), listed({Value(2.0), Value(3.0)}), X_89035, w_89005, x_89004, sky2_89023, wide4_89011, h4_89006, lane3_89037, f3_89010, ve_89039, eye3_89034, k_89033); });
(void)({ Value t222377 = get(G.C_113, NM(60), SITE(140248)); f15264(FIN_89007, t222377, TX(13352), listed({Value(5.0), Value(4.0)}), X_89035, w_89005, x_89004, sky2_89023, wide4_89011, h4_89006, lane3_89037, f3_89010, ve_89039, eye3_89034, k_89033); });
(void)({ Value t222378 = add(FIN_89007, Value((num(get(get(self, NM(1415), SITE(140249)), NM(2236), SITE(140250))) * 0.6))); Value t222379 = get(G.C_113, NM(58), SITE(140251)); f15264(t222378, t222379, TX(13353), listed({Value(2.0), Value(5.0)}), X_89035, w_89005, x_89004, sky2_89023, wide4_89011, h4_89006, lane3_89037, f3_89010, ve_89039, eye3_89034, k_89033); });
if (({ double t222380 = f15261(end_89008, eye3_89034, k_89033); less(Value(t222380), add(w_89005, Value(40.0)), 0); })) {
{
double p_89067 = f15261(end_89008, eye3_89034, k_89033); Value low9_89068 = (on13_89026 ? add(element(lane3_89037, 0.0), Value(1.0)) : h4_89006);
if (!truthy(ve_89039)) {
{
(void)({ const Value t222381 = get(G.C_113, NM(1485), SITE(140252)); set(x_89004, NM(49), t222381, SITE(140253)); t222381; });
(void)({ const Value t222382 = x_89004; ({ const Value t222383[] = {Value(p_89067), Value((num(top2_89019) - 4.0)), w_89005, Value((H6_89021 + 8.0))}; invoke(t222382, NM(243), SITE(140254), t222383, uint32_t(4)); }); });
}
}
if (on13_89026) {
{
(void)({ const Value t222384 = TX(324); set(x_89004, NM(49), t222384, SITE(140255)); t222384; });
(void)({ const Value t222385 = x_89004; ({ const Value t222386[] = {Value(p_89067), element(lane3_89037, 1.0), w_89005, Value(1.0)}; invoke(t222385, NM(243), SITE(140256), t222386, uint32_t(4)); }); });
}
}
(void)({ const Value t222387 = get(G.C_113, NM(1079), SITE(140257)); set(x_89004, NM(140), t222387, SITE(140258)); t222387; });
(void)({ const double t222388 = 2.0; set(x_89004, NM(144), Value(t222388), SITE(140259)); t222388; });
(void)({ const Value t222389 = x_89004; invoke(t222389, NM(141), SITE(140260), nullptr, uint32_t(0)); });
(void)({ const Value t222390 = x_89004; ({ const Value t222391[] = {Value(p_89067), sky2_89023}; invoke(t222390, NM(148), SITE(140261), t222391, uint32_t(2)); }); });
(void)({ const Value t222392 = x_89004; ({ const Value t222393[] = {Value(p_89067), low9_89068}; invoke(t222392, NM(147), SITE(140262), t222393, uint32_t(2)); }); });
{ Value y_89070 = sky2_89023;
for (; ({ Value t222395 = y_89070; less(t222395, Value((num(low9_89068) - 8.0)), 0); }); (void)(y_89070 = add(y_89070, Value(9.0)))) {
{
(void)({ const Value t222396 = x_89004; ({ const Value t222397[] = {Value(p_89067), add(y_89070, Value(9.0))}; invoke(t222396, NM(148), SITE(140263), t222397, uint32_t(2)); }); });
(void)({ const Value t222398 = x_89004; ({ const Value t222399[] = {Value((p_89067 + 9.0)), y_89070}; invoke(t222398, NM(147), SITE(140264), t222399, uint32_t(2)); }); });
}
} }
(void)({ const Value t222400 = x_89004; invoke(t222400, NM(145), SITE(140265), nullptr, uint32_t(0)); });
(void)({ const Value t222402 = ({ const Value t222401[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t222401, uint32_t(2)); }); set(x_89004, NM(48), t222402, SITE(140266)); t222402; });
(void)({ const Value t222403 = get(G.C_113, NM(1079), SITE(140267)); set(x_89004, NM(49), t222403, SITE(140268)); t222403; });
bool late_89069 = ((p_89067 + 62.0) > (num(w_89005) - num(get(f3_89010, NM(108), SITE(140269)))));
if (late_89069) {
(void)({ const Value t222404 = TX(32); set(x_89004, NM(52), t222404, SITE(140270)); t222404; });
}
if (truthy(ve_89039)) { (void)({ const Value t222405 = ve_89039; ({ const Value t222406[] = {x_89004, TX(13354), Value((late_89069 ? (p_89067 - 6.0) : (p_89067 + 14.0))), add(sky2_89023, Value(12.0)), get(G.C_113, NM(1079), SITE(140271))}; invoke(t222405, NM(60), SITE(140272), t222406, uint32_t(5)); }); });
 } else { (void)({ const Value t222407 = x_89004; ({ const Value t222408[] = {TX(13354), Value((late_89069 ? (p_89067 - 6.0) : (p_89067 + 14.0))), add(sky2_89023, Value(12.0))}; invoke(t222407, NM(53), SITE(140273), t222408, uint32_t(3)); }); });
 }
(void)({ const Value t222409 = TX(35); set(x_89004, NM(52), t222409, SITE(140274)); t222409; });
}
}
if ((f15261(Value((-G.BACK3_4084)), eye3_89034, k_89033) > (-40.0))) {
{
double p_89071 = f15261(Value((-G.BACK3_4084)), eye3_89034, k_89033); Value low9_89072 = (on13_89026 ? element(lane3_89037, 1.0) : h4_89006);
if (!truthy(ve_89039)) {
{
(void)({ const Value t222410 = get(G.C_113, NM(1485), SITE(140275)); set(x_89004, NM(49), t222410, SITE(140276)); t222410; });
(void)({ const Value t222411 = x_89004; ({ const Value t222412[] = {Value(0.0), Value((num(top2_89019) - 4.0)), Value(Jmax(0.0, p_89071)), Value((H6_89021 + 8.0))}; invoke(t222411, NM(243), SITE(140277), t222412, uint32_t(4)); }); });
}
}
(void)({ const Value t222413 = get(G.C_113, NM(1079), SITE(140278)); set(x_89004, NM(140), t222413, SITE(140279)); t222413; });
(void)({ const double t222414 = 2.0; set(x_89004, NM(144), Value(t222414), SITE(140280)); t222414; });
(void)({ const Value t222415 = x_89004; invoke(t222415, NM(141), SITE(140281), nullptr, uint32_t(0)); });
(void)({ const Value t222416 = x_89004; ({ const Value t222417[] = {Value(p_89071), sky2_89023}; invoke(t222416, NM(148), SITE(140282), t222417, uint32_t(2)); }); });
(void)({ const Value t222418 = x_89004; ({ const Value t222419[] = {Value(p_89071), low9_89072}; invoke(t222418, NM(147), SITE(140283), t222419, uint32_t(2)); }); });
{ Value y_89073 = sky2_89023;
for (; ({ Value t222421 = y_89073; less(t222421, Value((num(low9_89072) - 8.0)), 0); }); (void)(y_89073 = add(y_89073, Value(9.0)))) {
{
(void)({ const Value t222422 = x_89004; ({ const Value t222423[] = {Value(p_89071), y_89073}; invoke(t222422, NM(148), SITE(140284), t222423, uint32_t(2)); }); });
(void)({ const Value t222424 = x_89004; ({ const Value t222425[] = {Value((p_89071 - 9.0)), add(y_89073, Value(9.0))}; invoke(t222424, NM(147), SITE(140285), t222425, uint32_t(2)); }); });
}
} }
(void)({ const Value t222426 = x_89004; invoke(t222426, NM(145), SITE(140286), nullptr, uint32_t(0)); });
(void)({ const Value t222428 = ({ const Value t222427[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t222427, uint32_t(2)); }); set(x_89004, NM(48), t222428, SITE(140287)); t222428; });
(void)({ const Value t222429 = get(G.C_113, NM(1079), SITE(140288)); set(x_89004, NM(49), t222429, SITE(140289)); t222429; });
if (truthy(ve_89039)) { (void)({ const Value t222430 = ve_89039; ({ const Value t222431[] = {x_89004, TX(13355), Value((p_89071 + 6.0)), add(sky2_89023, Value(12.0)), get(G.C_113, NM(1079), SITE(140290))}; invoke(t222430, NM(60), SITE(140291), t222431, uint32_t(5)); }); });
 } else { (void)({ const Value t222432 = x_89004; ({ const Value t222433[] = {TX(13355), Value((p_89071 + 6.0)), add(sky2_89023, Value(12.0))}; invoke(t222432, NM(53), SITE(140292), t222433, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_89002)) {
{
(void)({ Value t222443 = get(rival_89002, NM(9), SITE(140293)); double t222444 = f15261(get(rival_89002, NM(1716), SITE(140294)), eye3_89034, k_89033); Value t222445 = element(lane3_89037, 0.0); Value t222446 = get(rival_89002, NM(1716), SITE(140295)); f4465(x_89004, t222443, t222444, t222445, k_89033, t222446, made(SHAPE(2116), {(truthy(ve_89039) ? ({ 0.0; undefined; }) : TX(13356)), ({ const Value t222435 = rival_89002; Value t222434 = get(t222435, NM(1002), SITE(140296)); if (!truthy(t222434)) { t222434 = ({ const Value t222436[] = {get(rival_89002, NM(9), SITE(140298)), ({ const Value t222437[] = {get(rival_89002, NM(18), SITE(140299))}; call(G.idOf_1127, undefined, t222437, uint32_t(1)); })}; call(G.other_1128, undefined, t222436, uint32_t(2)); }); set(t222435, NM(1002), t222434, SITE(140297)); } t222434; }), (truthy(get(mo_89028, NM(81), SITE(140306))) ? ({ const Value t222438 = mo_89028; ({ const Value t222439[] = {({ const Value t222440 = mo_89028; ({ const Value t222441[] = {get(rival_89002, NM(1716), SITE(140300)), dt_89003}; invoke(t222440, NM(460), SITE(140301), t222441, uint32_t(2)); }); }), get(element(get(({ Value t222442 = G.ART_1167; element(t222442, get(rival_89002, NM(9), SITE(140302))); }), NM(557), SITE(140303)), 0.0), NM(108), SITE(140304))}; invoke(t222438, NM(1437), SITE(140305), t222439, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t222448 = ({ const Value t222447[] = {Value(12.0)}; call(G.F_114, undefined, t222447, uint32_t(1)); }); set(x_89004, NM(48), t222448, SITE(140307)); t222448; });
(void)({ const Value t222449 = get(G.C_113, NM(218), SITE(140308)); set(x_89004, NM(49), t222449, SITE(140309)); t222449; });
double rx_89074 = f15261(get(rival_89002, NM(1716), SITE(140310)), eye3_89034, k_89033);
if ((((rx_89074 < 0.0) || less(Value(rx_89074), add(w_89005, Value(60.0)), 1)) && less(get(t_89001, NM(1717), SITE(140311)), Value(4.0), 0))) {
{
(void)({ const Value t222450 = ((rx_89074 < 0.0) ? TX(35) : TX(32)); set(x_89004, NM(52), t222450, SITE(140312)); t222450; });
if (truthy(ve_89039)) {
(void)({ const Value t222451 = ve_89039; ({ const Value t222452[] = {x_89004, glue({get(rival_89002, NM(18), SITE(140313)), TX(190), ({ const Value t222453 = Value(std::fabs((num(get(rival_89002, NM(1716), SITE(140314))) - num(pos_89009)))); ({ const Value t222454[] = {Value(0.0)}; invoke(t222453, NM(157), SITE(140315), t222454, uint32_t(1)); }); }), TX(13347), ((rx_89074 < 0.0) ? TX(4562) : TX(4495))}), Value(({ Value t222456 = ((rx_89074 < 0.0) ? get(f3_89010, NM(3341), SITE(140316)) : Value(({ double t222455 = (num(w_89005) - ((less(get(t_89001, NM(1717), SITE(140317)), Value(2.0), 2) && less(pos_89009, Value(40.0), 0)) ? 70.0 : 0.0)); (t222455 - num(get(f3_89010, NM(3342), SITE(140318)))); }))); (num(t222456) - num((truthy(get(mo_89028, NM(81), SITE(140320))) ? get(mo_89028, NM(202), SITE(140319)) : Value(0.0)))); })), Value(({ double t222457 = (num(element(lane3_89037, 0.0)) - 8.0); (t222457 - num((truthy(get(mo_89028, NM(81), SITE(140322))) ? get(mo_89028, NM(203), SITE(140321)) : Value(0.0)))); })), get(G.C_113, NM(60), SITE(140323))}; invoke(t222451, NM(60), SITE(140324), t222452, uint32_t(5)); }); });
} else {
(void)({ const Value t222458 = x_89004; ({ const Value t222459[] = {glue({get(rival_89002, NM(18), SITE(140325)), TX(190), ({ const Value t222460 = Value(std::fabs((num(get(rival_89002, NM(1716), SITE(140326))) - num(pos_89009)))); ({ const Value t222461[] = {Value(0.0)}; invoke(t222460, NM(157), SITE(140327), t222461, uint32_t(1)); }); }), TX(13347), ((rx_89074 < 0.0) ? TX(4562) : TX(4495))}), Value(({ Value t222463 = ((rx_89074 < 0.0) ? get(f3_89010, NM(3341), SITE(140328)) : Value(({ double t222462 = (num(w_89005) - ((less(get(t_89001, NM(1717), SITE(140329)), Value(2.0), 2) && less(pos_89009, Value(40.0), 0)) ? 70.0 : 0.0)); (t222462 - num(get(f3_89010, NM(3342), SITE(140330)))); }))); (num(t222463) - num((truthy(get(mo_89028, NM(81), SITE(140332))) ? get(mo_89028, NM(202), SITE(140331)) : Value(0.0)))); })), Value(({ double t222464 = (num(element(lane3_89037, 0.0)) - 8.0); (t222464 - num((truthy(get(mo_89028, NM(81), SITE(140334))) ? get(mo_89028, NM(203), SITE(140333)) : Value(0.0)))); }))}; invoke(t222458, NM(53), SITE(140335), t222459, uint32_t(3)); }); });
}
(void)({ const Value t222465 = TX(35); set(x_89004, NM(52), t222465, SITE(140336)); t222465; });
}
}
}
}
Value v_89054 = get(self, NM(296), SITE(140337));
(void)({ const double t222466 = eye3_89034; set(self, NM(783), Value(t222466), SITE(140338)); t222466; });
(void)({ const double t222467 = k_89033; set(v_89054, NM(117), Value(t222467), SITE(140339)); t222467; });
(void)({ const Value t222468 = element(lane3_89037, 1.0); set(v_89054, NM(33), t222468, SITE(140340)); t222468; });
(void)({ const Value t222469 = w_89005; set(v_89054, NM(30), t222469, SITE(140341)); t222469; });
(void)({ const Value t222470 = h4_89006; set(v_89054, NM(167), t222470, SITE(140342)); t222470; });
(void)({ const Value t222471 = sc_89025; ({ const Value t222472[] = {x_89004, v_89054}; invoke(t222471, NM(1367), SITE(140343), t222472, uint32_t(2)); }); });
(void)({ const Value t222473 = sc_89025; ({ const Value t222474[] = {x_89004, v_89054, made(SHAPE(2117), {get(mo_89028, NM(1108), SITE(140344)), get(mo_89028, NM(438), SITE(140345))})}; invoke(t222473, NM(910), SITE(140346), t222474, uint32_t(3)); }); });
(void)({ const Value t222475 = sc_89025; ({ const Value t222476[] = {x_89004, v_89054}; invoke(t222475, NM(336), SITE(140347), t222476, uint32_t(2)); }); });
if (help_89038) {
{
(void)({ const Value t222477 = x_89004; invoke(t222477, NM(54), SITE(140348), nullptr, uint32_t(0)); });
(void)({ double t222479 = f15261(get(get(self, NM(1719), SITE(140349)), NM(64), SITE(140350)), eye3_89034, k_89033); Value t222480 = ({ Value t222478 = element(lane3_89037, 1.0); add(t222478, Value((truthy(wide4_89011) ? 15.0 : 9.0))); }); f3943(x_89004, t222479, t222480, (k_89033 * 1.1), get(self, NM(1719), SITE(140351)), undefined); });
(void)({ const Value t222481 = x_89004; invoke(t222481, NM(61), SITE(140352), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_89039)) {
(void)({ const Value t222482 = ve_89039; ({ const Value t222483[] = {Value(({ double t222484 = f15261(pos_89009, eye3_89034, k_89033); (t222484 - ((num(lengthOf(a2_89029, SITE(140353))) / 2.0) * k_89033)); })), element(lane3_89037, 1.0), Value(k_89033), lengthOf(a2_89029, SITE(140354)), Value((less(get(get(ve_89039, NM(968), SITE(140355)), NM(190), SITE(140356)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t222482, NM(336), SITE(140357), t222483, uint32_t(5)); }); });
}
(void)({ const Value t222485 = x_89004; invoke(t222485, NM(61), SITE(140358), nullptr, uint32_t(0)); });
return Value(true);
}
// function 135479
Value w15341(const Call& c) { (void)c;   const Value by2_89266 = c.fn->held_()[0];  const Value t223115 = listOf(c[0]); Value k_89275 = element(t223115, 0.0); Value n3_89276 = element(t223115, 1.0); 
return glue({TX(13455), k_89275, TX(13456), Value(equal(k_89275, by2_89266)), TX(4476), (equal(k_89275, by2_89266) ? TX(2376) : TX(26)), TX(4440), n3_89276, TX(4477)});
}
// tick 136294
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89460 = c[0]; Value dt_89461 = c[1]; Value t223929 = c[2]; if (t223929.undef()) t223929 = null; Value gap3_89462 = t223929; 
Value wall4_89463 = (truthy(get(self, NM(317), SITE(141785))) ? ({ const Value t223930 = self; invoke(t223930, NM(317), SITE(141782), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1009)))), TX(24)) ? ({ const Value t223931 = global(NM(1009), SITE(141783)); invoke(t223931, NM(919), SITE(141784), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t223933 = ({ const Value t223932 = get(self, NM(1106), SITE(141786)); !truthy(t223932) ? t223932 : Value(((num(wall4_89463) - num(get(self, NM(1106), SITE(141787)))) > 1500.0)); }); !truthy(t223933) ? t223933 : Value(!truthy(get(self, NM(1839), SITE(141788)))); }))) {
(void)({ const Value t223934 = self; invoke(t223934, NM(2274), SITE(141789), nullptr, uint32_t(0)); });
}
(void)({ const Value t223935 = wall4_89463; set(self, NM(1106), t223935, SITE(141790)); t223935; });
(void)({ const Value t223936 = self; const Value t223938 = get(t223936, NM(104), SITE(141791)); const Value t223939 = add(t223938, dt_89461); set(t223936, NM(104), t223939, SITE(141792)); t223939; });
if (!truthy(({ const Value t223940 = self; invoke(t223940, NM(3400), SITE(141793), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_89464 = get(self, NM(919), SITE(141794)); Value here3_89465 = ({ const Value t223941 = self; invoke(t223941, NM(102), SITE(141795), nullptr, uint32_t(0)); }); double ph_89466 = Jround(num(({ const Value t223942 = get(t_89460, NM(1717), SITE(141796)); truthy(t223942) ? t223942 : Value(0.0); })));
{ Value i_89467 = lengthOf(get(self, NM(1341), SITE(141797)), SITE(141798));
for (; truthy(({ const double t223944 = num(i_89467); i_89467 = Value((t223944 - 1.0)); t223944; })); ) {
if (({ Value t223946 = get(({ Value t223945 = get(self, NM(1341), SITE(141799)); element(t223945, i_89467); }), NM(484), SITE(141800)); less(t223946, get(self, NM(104), SITE(141801)), 2); })) {
(void)({ const Value t223947 = get(self, NM(1341), SITE(141802)); ({ const Value t223948[] = {i_89467, Value(1.0)}; invoke(t223947, NM(292), SITE(141803), t223948, uint32_t(2)); }); });
}
} }
if (truthy(here3_89465)) {
(void)({ const Value t223949 = self; ({ const Value t223950[] = {t_89460, dt_89461, gap3_89462, Value(ph_89466), n3_89464}; invoke(t223949, NM(3273), SITE(141804), t223950, uint32_t(5)); }); });
}
(void)({ const double t223951 = ph_89466; set(self, NM(2396), Value(t223951), SITE(141805)); t223951; });
(void)({ const Value t223952 = self; ({ const Value t223953[] = {t_89460, dt_89461, Value(ph_89466)}; invoke(t223952, NM(3424), SITE(141806), t223953, uint32_t(3)); }); });
{ Value i_89468 = lengthOf(get(self, NM(424), SITE(141807)), SITE(141808));
for (; truthy(({ const double t223955 = num(i_89468); i_89468 = Value((t223955 - 1.0)); t223955; })); ) {
if (({ Value t223957 = get(({ Value t223956 = get(self, NM(424), SITE(141809)); element(t223956, i_89468); }), NM(6), SITE(141810)); less(t223957, get(self, NM(104), SITE(141811)), 2); })) {
(void)({ const Value t223958 = self; ({ const Value t223959[] = {element(({ const Value t223960 = get(self, NM(424), SITE(141812)); ({ const Value t223961[] = {i_89468, Value(1.0)}; invoke(t223960, NM(292), SITE(141813), t223961, uint32_t(2)); }); }), 0.0)}; invoke(t223958, NM(912), SITE(141814), t223959, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(167), SITE(141815)))) {
(void)({ const Value t223962 = self; ({ const Value t223963[] = {t_89460, dt_89461}; invoke(t223962, NM(562), SITE(141816), t223963, uint32_t(2)); }); });
}
(void)({ const Value t223964 = self; ({ const Value t223965[] = {dt_89461}; invoke(t223964, NM(3425), SITE(141817), t223965, uint32_t(1)); }); });
return undefined;
}
// function 136518
Value w15446(const Call& c) { (void)c;   const Value v3_89584 = c.fn->held_()[0];  Value o_89585 = c[0]; 
return Value(equal(element(o_89585, 0.0), v3_89584));
}
// function 136960
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value e_89812 = c[0]; 
return Value((({ double t225578 = ({ Value t225575 = ({ const Value t225572[] = {e_89812, TX(13575), TX(13572), TX(168), TX(13576)}; call(G.at11_4146, undefined, t225572, uint32_t(5)); }); (num(t225575) * num(({ Value t225574 = ({ Value t225573 = get(e_89812, NM(300), SITE(143068)); add(t225573, Value((0.7 * num(get(e_89812, NM(3473), SITE(143069)))))); }); add(t225574, Value((truthy(get(e_89812, NM(1309), SITE(143071))) ? (0.4 * num(get(e_89812, NM(231), SITE(143070)))) : 0.0))); }))); }); (t225578 * num(({ const Value t225576 = e_89812; ({ const Value t225577[] = {Value(95.0), Value(300.0)}; invoke(t225576, NM(374), SITE(143072), t225577, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137216
Value w15767(const Call& c) { (void)c;     Value e_90008 = c[0]; 
return Value((({ Value t226786 = ({ const Value t226782 = e_90008; ({ const Value t226783[] = {TX(1887)}; invoke(t226782, NM(6), SITE(143647), t226783, uint32_t(1)); }); }); (num(t226786) * num(({ const Value t226784 = e_90008; ({ const Value t226785[] = {Value((-1.0)), Value(5.0)}; invoke(t226784, NM(357), SITE(143648), t226785, uint32_t(2)); }); }))); }) * 1.6));
}
// function 137258
Value w15806(const Call& c) { (void)c;     Value e_90047 = c[0]; 
return Value((({ Value t227021 = ({ Value t227018 = ({ const Value t227014 = e_90047; ({ const Value t227015[] = {TX(192), TX(47)}; invoke(t227014, NM(6), SITE(143783), t227015, uint32_t(2)); }); }); add(t227018, Value((0.45 * num(({ const Value t227016 = e_90047; ({ const Value t227017[] = {TX(1743), TX(3111)}; invoke(t227016, NM(6), SITE(143784), t227017, uint32_t(2)); }); }))))); }); (num(t227021) * num(({ const Value t227019 = e_90047; ({ const Value t227020[] = {Value(6.0), Value(14.0)}; invoke(t227019, NM(357), SITE(143785), t227020, uint32_t(2)); }); }))); }) * 1.1));
}
// function 137291
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value e_90091 = c[0]; 
return Value(({ double t227356 = ({ double t227354 = ({ Value t227351 = ({ Value t227348 = ({ Value t227346 = get(e_90091, NM(300), SITE(143961)); add(t227346, Value((0.8 * num(get(e_90091, NM(3473), SITE(143962)))))); }); add(t227348, Value((truthy(({ const Value t227347 = get(e_90091, NM(1309), SITE(143964)); truthy(t227347) ? t227347 : Value(less(get(e_90091, NM(83), SITE(143965)), Value(0.1), 1)); })) ? (0.5 * num(get(e_90091, NM(231), SITE(143963)))) : 0.0))); }); (num(t227351) * num(({ const Value t227349 = e_90091; ({ const Value t227350[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t227349, NM(374), SITE(143966), t227350, uint32_t(3)); }); }))); }); (t227354 * num(({ const Value t227352 = e_90091; ({ const Value t227353[] = {TX(3111)}; invoke(t227352, NM(6), SITE(143967), t227353, uint32_t(1)); }); }))); }); (t227356 * num(({ const Value t227355[] = {get(e_90091, NM(84), SITE(143968)), Value(9.0), Value(15.0)}; call(G.up4_4166, undefined, t227355, uint32_t(3)); }))); }));
}
// function 138156
Value w15962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_90505 = c[0]; 
return ({ const Value t228961 = self; ({ const Value t228962[] = {k2_90505}; invoke(t228961, NM(3496), SITE(145454), t228962, uint32_t(1)); }); });
}
// function 139376
Value w16090(const Call& c) { (void)c;   const Value d_91022 = c.fn->held_()[0]; const Value more7_90999 = c.fn->held_()[1]; const Value who4_91019 = c.fn->held_()[2]; const Value all6_91024 = c.fn->held_()[3];  Value f3_91030 = c[0]; Value n3_91031 = c[1]; 
return ({ const Value t230700 = ({ const Value t230695 = ({ const Value t230694 = get(d_91022, NM(2957), SITE(147133)); truthy(t230694) ? t230694 : Value(array()); }); ({ const Value t230696[] = {add(n3_91031, Value(1.0))}; invoke(t230695, NM(249), SITE(147134), t230696, uint32_t(1)); }); }); truthy(t230700) ? t230700 : ({ const Value t230697 = more7_90999; ({ const Value t230698[] = {listed({who4_91019, f3_91030, f16087(add(n3_91031, Value(1.0)), all6_91024), ({ const Value t230699 = get(d_91022, NM(1569), SITE(147135)); truthy(t230699) ? t230699 : Value(24000.0); })})}; invoke(t230697, NM(5), SITE(147136), t230698, uint32_t(1)); }); }); });
}
// pick 139402
Value w16095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_91045 = c[0]; Box* g_91046 = box(c[1]); 
Value V3_91047 = element(get(self, NM(150), SITE(147146)), who4_91045);
if (!truthy(V3_91047)) {
return null;
}
if (truthy(({ const Value t230719 = g_91046->v; ({ const Value t230720[] = {TX(2645)}; invoke(t230719, NM(249), SITE(147147), t230720, uint32_t(1)); }); }))) {
{
const Value t230723 = listOf(({ const Value t230721 = g_91046->v; ({ const Value t230722[] = {TX(2645)}; invoke(t230721, NM(45), SITE(147148), t230722, uint32_t(1)); }); })); Value grp_91058 = element(t230723, 0.0); Value c2_91059 = ({ Value t230725; t230725 = ({ const Value t230726 = element(V3_91047, grp_91058); if (t230726.none()) goto L230724; ({ const Value t230727[] = {Value(function(w16096, "", 1, {Value(reinterpret_cast<uint64_t>(g_91046), 0)}, 2))}; invoke(t230726, NM(332), SITE(147149), t230727, uint32_t(1)); }); }); L230724: t230725; });
if (truthy(c2_91059)) {
return c2_91059;
}
(void)(g_91046->v = grp_91058);
}
}
Value l_91048 = element(V3_91047, g_91046->v);
if (!truthy(l_91048)) {
return (truthy(({ Value t230731 = G.ELSE_4213; element(t230731, g_91046->v); })) ? ({ const Value t230728 = self; ({ const Value t230729[] = {who4_91045, ({ Value t230730 = G.ELSE_4213; element(t230730, g_91046->v); })}; invoke(t230728, NM(899), SITE(147150), t230729, uint32_t(2)); }); }) : null);
}
{
Value q2_91061 = ({ const Value t230732 = l_91048; ({ const Value t230733[] = {Value(function(w16097, "", 1, {who4_91045, self}, 2))}; invoke(t230732, NM(4), SITE(147151), t230733, uint32_t(1)); }); });
if (truthy(lengthOf(q2_91061, SITE(147152)))) {
(void)(l_91048 = q2_91061);
}
}
Value lim9_91049 = ({ Value t230734 = G.LIMIT_4212; element(t230734, get(get(self, NM(162), SITE(147153)), NM(1022), SITE(147154))); }); Value tame2_91050 = ({ const Value t230735 = l_91048; ({ const Value t230736[] = {Value(function(w16098, "", 1, {lim9_91049}, 2))}; invoke(t230735, NM(4), SITE(147155), t230736, uint32_t(1)); }); });
(void)(l_91048 = (truthy(lengthOf(tame2_91050, SITE(147157))) ? tame2_91050 : listed({({ const Value t230737 = l_91048; ({ const Value t230738[] = {Value(function(w16099, "", 2, {}, 2))}; invoke(t230737, NM(478), SITE(147156), t230738, uint32_t(1)); }); })})));
Value past_91051 = ({ const Value t230740 = get(self, NM(3012), SITE(147158)); const Value t230741 = add(who4_91045, g_91046->v); Value t230739 = element(t230740, t230741); if (!truthy(t230739)) { t230739 = Value(array()); put(t230740, t230741, t230739); } t230739; }); double keep4_91052 = std::floor((num(lengthOf(l_91048, SITE(147159))) * 0.7)); Value fresh4_91053 = ({ const Value t230742 = l_91048; ({ const Value t230743[] = {Value(function(w16100, "", 1, {past_91051, Value(keep4_91052)}, 2))}; invoke(t230742, NM(4), SITE(147160), t230743, uint32_t(1)); }); }); Value pool4_91054 = (truthy(lengthOf(fresh4_91053, SITE(147161))) ? fresh4_91053 : l_91048); Value w_91055 = ({ const Value t230744 = pool4_91054; ({ const Value t230745[] = {Value(function(w16101, "", 1, {self}, 2))}; invoke(t230744, NM(41), SITE(147162), t230745, uint32_t(1)); }); });
double r_91056 = ({ Value t230749 = ({ const Value t230746 = self; invoke(t230746, NM(1250), SITE(147163), nullptr, uint32_t(0)); }); (num(t230749) * num(({ const Value t230747 = w_91055; ({ const Value t230748[] = {Value(function(w16102, "", 2, {}, 2)), Value(0.0)}; invoke(t230747, NM(478), SITE(147164), t230748, uint32_t(2)); }); }))); }); double k_91057 = 0.0;
while ((({ double t230750 = k_91057; (t230750 < (num(lengthOf(pool4_91054, SITE(147165))) - 1.0)); }) && ((r_91056 = ({ double t230751 = r_91056; (t230751 - num(element(w_91055, k_91057))); })) > 0.0))) {
(k_91057 = (k_91057 + 1.0));
}
(void)({ const Value t230752 = past_91051; ({ const Value t230753[] = {get(element(pool4_91054, k_91057), NM(1), SITE(147166))}; invoke(t230752, NM(954), SITE(147167), t230753, uint32_t(1)); }); });
(void)({ const double t230754 = Jmin(num(lengthOf(past_91051, SITE(147168))), 40.0); set(past_91051, NM(7), Value(t230754), SITE(147169)); t230754; });
return element(pool4_91054, k_91057);
}
// idle 139497
Value w16130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_91132 = restArgs(c, 0); 
if (truthy(({ const Value t230958 = ({ const bool t230951 = (!truthy(get(self, NM(1802), SITE(147332))) || !truthy(get(get(self, NM(162), SITE(147333)), NM(2225), SITE(147334)))); t230951 ? Value(t230951) : ({ const Value t230950 = self; invoke(t230950, NM(903), SITE(147335), nullptr, uint32_t(0)); }); }); truthy(t230958) ? t230958 : Value(({ double t230957 = ({ Value t230953 = ({ const Value t230952 = global(NM(1009), SITE(147336)); invoke(t230952, NM(919), SITE(147337), nullptr, uint32_t(0)); }); (num(t230953) - num(get(self, NM(2006), SITE(147338)))); }); (t230957 < ({ double t230956 = (num(({ Value t230954 = G.IDLE2_4211; element(t230954, get(get(self, NM(162), SITE(147339)), NM(2225), SITE(147340))); })) * 1000.0); (t230956 * (0.7 + (num(({ const Value t230955 = self; invoke(t230955, NM(1250), SITE(147341), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t230963 = ({ const Value t230959 = groups_91132; ({ const Value t230960[] = {TX(50)}; invoke(t230959, NM(249), SITE(147342), t230960, uint32_t(1)); }); }); !truthy(t230963) ? t230963 : ({ const Value t230961 = self; ({ const Value t230962[] = {TX(50), Value(0.3)}; invoke(t230961, NM(3569), SITE(147343), t230962, uint32_t(2)); }); }); }))) {
return undefined;
}
Value g_91133 = ({ const Value t230964 = groups_91132; ({ const Value t230965[] = {Value(function(w16131, "", 1, {self}, 2))}; invoke(t230964, NM(4), SITE(147344), t230965, uint32_t(1)); }); });
if (truthy(lengthOf(g_91133, SITE(147345)))) {
{
Value k_91135 = element(g_91133, std::floor(({ Value t230967 = ({ const Value t230966 = self; invoke(t230966, NM(1250), SITE(147346), nullptr, uint32_t(0)); }); (num(t230967) * num(lengthOf(g_91133, SITE(147347)))); }))); Value who4_91136 = ({ const Value t230968 = self; ({ const Value t230969[] = {k_91135}; invoke(t230968, NM(3568), SITE(147348), t230969, uint32_t(1)); }); }); Value c2_91137 = ({ const Value t230970 = self; ({ const Value t230971[] = {who4_91136, k_91135}; invoke(t230970, NM(899), SITE(147349), t230971, uint32_t(2)); }); });
if (truthy(c2_91137)) {
(void)({ const Value t230972 = self; ({ const Value t230973[] = {listed({c2_91137}), Value(false), who4_91136}; invoke(t230972, NM(869), SITE(147350), t230973, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t230975 = ({ const Value t230974 = global(NM(1009), SITE(147351)); invoke(t230974, NM(919), SITE(147352), nullptr, uint32_t(0)); }); set(self, NM(2006), t230975, SITE(147353)); t230975; });
}
return undefined;
}
// function 140953
Value w16243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_91713 = c[0]; 
return ({ const Value t232784 = self; ({ const Value t232785[] = {v_91713}; invoke(t232784, NM(14), SITE(148902), t232785, uint32_t(1)); }); });
}
// white2 140966
Value f16247(Value q2_91759, Value cover3_91741, Value snow2_91742) { Globals& G = *now_; 
return (less(cover3_91741, Value(0.01), 1) ? ({ const Value t232935[] = {q2_91759, snow2_91742, Value((0.9 * num(cover3_91741)))}; call(G.mixc_1468, undefined, t232935, uint32_t(3)); }) : q2_91759);
}
// step 141741
Value w16324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233949 = c[0]; needObject(t233949); Value world_92236 = get(t233949, NM(101), SITE(150015)); Value here3_92237 = get(t233949, NM(102), SITE(150016)); Value pos_92238 = get(t233949, NM(1716), SITE(150017)); Value v_92239 = get(t233949, NM(150), SITE(150018)); Value t233950 = get(t233949, NM(336), SITE(150019)); if (t233950.undef()) t233950 = Value(1.3); Value front6_92240 = t233950; Value t233951 = get(t233949, NM(2309), SITE(150020)); if (t233951.undef()) t233951 = Value(0.016); Value dt_92241 = t233951; Value T4_92242 = get(t233949, NM(560), SITE(150021)); Value t233952 = get(t233949, NM(307), SITE(150022)); if (t233952.undef()) t233952 = Value(0.0); Value white2_92243 = t233952; Value t233953 = get(t233949, NM(468), SITE(150023)); if (t233953.undef()) t233953 = Value(0.0); Value wet6_92244 = t233953; Value t233954 = get(t233949, NM(833), SITE(150024)); if (t233954.undef()) t233954 = Value(false); Value off3_92245 = t233954; Value t233955 = get(t233949, NM(844), SITE(150025)); if (t233955.undef()) t233955 = null; Value exit_92246 = t233955; Value send2_92247 = c[1]; 
if ((Jmod(num(get(self, NM(97), SITE(150026))), 240.0) == 239.0)) {
(void)({ const Value t233956 = Value(object()); set(self, NM(1939), t233956, SITE(150027)); t233956; });
}
Value say5_92248 = Value(function(w16325, "say5", 2, {send2_92247, self}, 2)); Value made4_92249 = get(here3_92237, NM(20), SITE(150028)); bool slabs2_92250 = (equal(made4_92249, TX(9)) && ({ Value t233957 = get(here3_92237, NM(464), SITE(150029)); !equal(t233957, ({ 0.0; undefined; })); })); Value away3_92251 = ({ const Value t233958 = off3_92245; truthy(t233958) ? t233958 : Value((less(get(T4_92242, NM(904), SITE(150030)), Value((-0.6)), 0) && (std::fabs(num(v_92239)) < 3.0))); });
(void)({ const Value t233959[] = {Value(110.0), (slabs2_92250 ? Value(1.0) : ({ const Value t233960 = element(G.GROUND_4274, made4_92249); !t233960.none() ? t233960 : Value(0.0); }))}; call(say5_92248, undefined, t233959, uint32_t(2)); });
Value at14_92252 = add(pos_92238, front6_92240); bool calm2_92253 = (((((!slabs2_92250 && !truthy(away3_92251)) && less(white2_92243, Value(0.4), 0)) && !equal(made4_92249, TX(5))) && !equal(made4_92249, TX(187))) && (std::fabs(num(v_92239)) > 2.0));
if (((({ Value t233961 = get(self, NM(172), SITE(150031)); !equal(t233961, ({ 0.0; undefined; })); }) && less(at14_92252, get(self, NM(172), SITE(150032)), 3)) && !truthy(get(self, NM(836), SITE(150033))))) {
(void)({ const bool t233963 = ({ const bool t233962 = true; set(self, NM(265), Value(t233962), SITE(150034)); t233962; }); set(self, NM(836), Value(t233963), SITE(150035)); t233963; });
}
if ((({ Value t233964 = get(self, NM(172), SITE(150036)); !equal(t233964, ({ 0.0; undefined; })); }) && ((less(at14_92252, add(get(self, NM(172), SITE(150037)), Value(14.0)), 1) || less(at14_92252, Value((num(get(self, NM(172), SITE(150038))) - 60.0)), 0)) || !calm2_92253))) {
(void)({ const Value t233965 = ({ 0.0; undefined; }); set(self, NM(172), t233965, SITE(150039)); t233965; });
}
if ((((calm2_92253 && ({ Value t233966 = get(self, NM(172), SITE(150040)); equal(t233966, ({ 0.0; undefined; })); })) && less(v_92239, Value(0.0), 1)) && !less(get(self, NM(438), SITE(150041)), Value(0.0), 1))) {
{
Value e_92263 = element(({ const Value t233968 = ({ const Value t233967[] = {world_92236}; call(G.ageOf_1206, undefined, t233967, uint32_t(1)); }); ({ const Value t233969[] = {add(at14_92252, Value(1.0)), ({ Value t233970 = add(at14_92252, Value(4.0)); add(t233970, Value((num(v_92239) * 0.2))); })}; invoke(t233968, NM(2852), SITE(150042), t233969, uint32_t(2)); }); }), 0.0);
if (!equal(e_92263, ({ 0.0; undefined; }))) {
{
(void)({ const Value t233971 = e_92263; set(self, NM(172), t233971, SITE(150043)); t233971; });
(void)({ const bool t233972 = false; set(self, NM(836), Value(t233972), SITE(150044)); t233972; });
(void)({ const double t233973 = 9.0; set(self, NM(438), Value(t233973), SITE(150045)); t233973; });
(void)({ const Value t233974[] = {Value(111.0), Value(40.0)}; call(say5_92248, undefined, t233974, uint32_t(2)); });
(void)({ const Value t233975[] = {Value(112.0), Value((num(e_92263) - num(at14_92252)))}; call(send2_92247, undefined, t233975, uint32_t(2)); });
}
}
}
}
(void)({ const double t233977 = Jmax(0.0, (num(({ const Value t233976 = get(self, NM(438), SITE(150046)); truthy(t233976) ? t233976 : Value(0.0); })) - num(dt_92241))); set(self, NM(438), Value(t233977), SITE(150047)); t233977; });
(void)({ const Value t233978[] = {Value(111.0), Value((slabs2_92250 ? G.JOINT2_4277 : (({ Value t233979 = get(self, NM(172), SITE(150048)); !equal(t233979, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_92248, undefined, t233978, uint32_t(2)); });
if ((slabs2_92250 && (({ Value t233980 = get(self, NM(464), SITE(150049)); !equal(t233980, get(here3_92237, NM(464), SITE(150050))); }) || (Jmod(num(get(self, NM(97), SITE(150051))), 90.0) == 0.0)))) {
{
double x_92264 = ({ Value t233981 = add(pos_92238, front6_92240); (num(t233981) - num(get(here3_92237, NM(464), SITE(150052)))); });
(void)({ const Value t233982[] = {Value(112.0), Value(({ double t233985 = G.JOINT2_4277; (t233985 - ({ double t233984 = ({ double t233983 = Jmod(x_92264, G.JOINT2_4277); (t233983 + G.JOINT2_4277); }); Jmod(t233984, G.JOINT2_4277); })); }))}; call(send2_92247, undefined, t233982, uint32_t(2)); });
}
}
{
Value j_92265 = (slabs2_92250 ? Value(std::floor(({ double t233987 = ({ Value t233986 = add(pos_92238, front6_92240); (num(t233986) - num(get(here3_92237, NM(464), SITE(150053)))); }); (t233987 / G.JOINT2_4277); }))) : ({ 0.0; undefined; }));
if (((!equal(j_92265, ({ 0.0; undefined; })) && ({ Value t233988 = get(self, NM(1091), SITE(150054)); !equal(t233988, ({ 0.0; undefined; })); })) && !equal(j_92265, get(self, NM(1091), SITE(150055))))) {
(void)({ const bool t233989 = true; set(self, NM(265), Value(t233989), SITE(150056)); t233989; });
}
(void)({ const Value t233990 = j_92265; set(self, NM(1091), t233990, SITE(150057)); t233990; });
}
(void)({ const Value t233991 = (slabs2_92250 ? get(here3_92237, NM(464), SITE(150058)) : ({ 0.0; undefined; })); set(self, NM(464), t233991, SITE(150059)); t233991; });
({ const Value t233992 = self; const Value t233994 = get(t233992, NM(97), SITE(150060)); const double t233995 = (num(t233994) + 1.0); set(t233992, NM(97), Value(t233995), SITE(150061)); t233995; });
Value wide4_92254 = (truthy(({ const Value t233996 = away3_92251; !truthy(t233996) ? t233996 : exit_92246; })) ? get(exit_92246, NM(1269), SITE(150062)) : Value(0.0)); Value out8_92255 = (less(wide4_92254, Value(0.0), 1) ? wide4_92254 : (truthy(({ const Value t234003 = ({ const Value t234002 = away3_92251; truthy(t234002) ? t234002 : get(here3_92237, NM(465), SITE(150065)); }); truthy(t234003) ? t234003 : get(here3_92237, NM(432), SITE(150066)); })) ? Value(0.0) : ({ const Value t233997[] = {Value((num(({ const Value t234001 = ({ Value t233999; t233999 = ({ const Value t234000 = get(T4_92242, NM(812), SITE(150063)); if (t234000.none()) goto L233998; get(t234000, NM(1272), SITE(150064)); }); L233998: t233999; }); truthy(t234001) ? t234001 : Value(0.0); })) / 0.9))}; call(G.clamp25_4276, undefined, t233997, uint32_t(1)); }))); Value kind3_92256 = (less(out8_92255, Value(0.0), 1) ? ({ const Value t234004[] = {world_92236, pos_92238, made(SHAPE(1482), {white2_92243, wet6_92244})}; call(G.verge2_5664, undefined, t234004, uint32_t(3)); }) : get(self, NM(9), SITE(150067)));
if (less(out8_92255, Value(0.0), 1)) {
{
(void)({ const Value t234005 = kind3_92256; set(self, NM(9), t234005, SITE(150068)); t234005; });
(void)({ const Value t234006[] = {Value(113.0), ({ const Value t234007 = element(G.BESIDE2_4275, kind3_92256); !t234007.none() ? t234007 : Value(4.0); })}; call(say5_92248, undefined, t234006, uint32_t(2)); });
}
}
(void)({ const Value t234008[] = {Value(114.0), Value((Jround((num(out8_92255) * 20.0)) / 20.0))}; call(say5_92248, undefined, t234008, uint32_t(2)); });
Value across2_92257 = (truthy(({ const Value t234010 = exit_92246; !truthy(t234010) ? t234010 : Value((std::fabs(num(get(exit_92246, NM(580), SITE(150071)))) > 0.5)); })) ? get(exit_92246, NM(580), SITE(150069)) : (truthy(away3_92251) ? Value(0.0) : ({ const Value t234009 = get(T4_92242, NM(2604), SITE(150070)); truthy(t234009) ? t234009 : Value(0.0); }))); double a2_92258 = ((std::fabs(num(v_92239)) < 8.0) ? 0.0 : std::fabs(num(across2_92257)));
(void)({ const Value t234011[] = {Value(115.0), Value(((a2_92258 < 2.0) ? 0.0 : (Jround((a2_92258 * 4.0)) / 4.0)))}; call(say5_92248, undefined, t234011, uint32_t(2)); });
{
Value to_92266 = ({ const Value t234012[] = {Value((num((truthy(({ const Value t234014 = exit_92246; !truthy(t234014) ? t234014 : Value((std::fabs(num(get(exit_92246, NM(580), SITE(150074)))) > 0.5)); })) ? get(exit_92246, NM(580), SITE(150072)) : Value((truthy(away3_92251) ? 0.0 : (-num(({ const Value t234013 = get(T4_92242, NM(2604), SITE(150073)); truthy(t234013) ? t234013 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4276, undefined, t234012, uint32_t(3)); });
{ double q2_92267 = Jmin(0.1, num(dt_92241));
for (; (q2_92267 > 0.0); (void)(q2_92267 = (q2_92267 - 0.008))) {
{
double h4_92268 = Jmin(0.008, q2_92267);
(void)({ const Value t234016 = self; const Value t234018 = get(t234016, NM(3594), SITE(150075)); const Value t234019 = add(t234018, Value((({ double t234020 = (110.0 * (num(to_92266) - num(get(self, NM(620), SITE(150076))))); (t234020 - (9.0 * num(get(self, NM(3594), SITE(150077))))); }) * h4_92268))); set(t234016, NM(3594), t234019, SITE(150078)); t234019; });
(void)({ const Value t234021 = self; const Value t234023 = get(t234021, NM(620), SITE(150079)); const Value t234024 = add(t234023, Value((num(get(self, NM(3594), SITE(150080))) * h4_92268))); set(t234021, NM(620), t234024, SITE(150081)); t234024; });
}
} }
}
(void)({ const Value t234027 = ({ const Value t234025[] = {Value(({ double t234026 = (num(out8_92255) * ((equal(kind3_92256, TX(1728)) || equal(kind3_92256, TX(1726))) ? 0.6 : 1.0)); (t234026 + ((equal(made4_92249, TX(5)) || equal(made4_92249, TX(187))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4276, undefined, t234025, uint32_t(1)); }); set(self, NM(2112), t234027, SITE(150082)); t234027; });
return self;
}
// guide 142284
Value w16378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_92400 = c[0]; 
if (equal(({ const Value t234670 = ({ Value t234667; t234667 = ({ const Value t234669 = get(({ const Value t234668 = get(self, NM(3339), SITE(150901)); invoke(t234668, NM(3606), SITE(150902), nullptr, uint32_t(0)); }), NM(2217), SITE(150903)); if (t234669.none()) goto L234666; get(t234669, NM(844), SITE(150904)); }); L234666: t234667; }); !t234670.none() ? t234670 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_92401 = !truthy(({ Value t234672; t234672 = ({ const Value t234673 = get(self, NM(3609), SITE(150905)); if (t234673.none()) goto L234671; get(t234673, NM(1696), SITE(150906)); }); L234671: t234672; })); Value D9_92402 = get(self, NM(862), SITE(150907)); Value f3_92403 = get(self, NM(420), SITE(150908)); Value n3_92404 = get(self, NM(844), SITE(150909)); Value fresh4_92405 = ({ const Value t234676 = n3_92404; !truthy(t234676) ? t234676 : Value(({ double t234675 = ({ Value t234674 = get(self, NM(105), SITE(150910)); (num(t234674) - num(get(n3_92404, NM(104), SITE(150911)))); }); less(Value(t234675), get(n3_92404, NM(133), SITE(150912)), 0); })); }); Value booked_92406 = ({ const Value t234678 = ({ const Value t234677 = get(D9_92402, NM(341), SITE(150913)); !truthy(t234677) ? t234677 : Value(!truthy(get(D9_92402, NM(410), SITE(150914)))); }); !truthy(t234678) ? t234678 : Value(!equal(get(f3_92403, NM(499), SITE(150915)), TX(13512))); }); bool rest5_92407 = equal(({ Value t234680; t234680 = ({ const Value t234681 = get(f3_92403, NM(501), SITE(150916)); if (t234681.none()) goto L234679; get(t234681, NM(9), SITE(150917)); }); L234679: t234680; }), TX(18)); Value key7_92408 = (rest5_92407 ? ({ const Value t234686 = ({ Value t234683; t234683 = ({ const Value t234684 = get(self, NM(3339), SITE(150918)); const Value t234685 = get(t234684, NM(179), SITE(150919)); if (t234685.none()) goto L234682; call(t234685, t234684, nullptr, uint32_t(0)); }); L234682: t234683; }); truthy(t234686) ? t234686 : TX(4629); }) : TX(4521));
Value k_92410 = (truthy(booked_92406) ? TX(13761) : (truthy(({ const Value t234687 = fresh4_92405; !truthy(t234687) ? t234687 : Value(!equal(get(n3_92404, NM(117), SITE(150921)), TX(2376))); })) ? get(n3_92404, NM(117), SITE(150920)) : TX(26)));
if (!truthy(k_92410)) {
return null;
}
Value next3_92411 = (equal(k_92410, TX(196)) ? ({ const Value t234688 = get(self, NM(101), SITE(150922)); ({ const Value t234689[] = {get(self, NM(1716), SITE(150923)), TX(17)}; invoke(t234688, NM(377), SITE(150924), t234689, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t234691 = ({ const Value t234690 = booked_92406; !truthy(t234690) ? t234690 : fresh4_92405; }); !truthy(t234691) ? t234691 : Value(equal(get(n3_92404, NM(117), SITE(150925)), TX(2376))); }))) {
return f16379(glue({TX(13762), key7_92408, TX(13763)}), TX(2630), undefined, rest5_92407, n3_92404);
}
if (equal(k_92410, TX(13761))) {
return f16379(glue({TX(13764), ({ const Value t234692[] = {get(f3_92403, NM(3589), SITE(150926))}; call(far6_92400, undefined, t234692, uint32_t(1)); }), (truthy(({ Value t234694; t234694 = ({ const Value t234695 = get(self, NM(3612), SITE(150927)); if (t234695.none()) goto L234693; get(t234695, NM(77), SITE(150928)); }); L234693: t234694; })) ? TX(13765) : TX(26))}), TX(2630), undefined, rest5_92407, n3_92404);
}
return (equal(k_92410, TX(1412)) ? f16379(glue({TX(13766), (auto3_92401 ? (rest5_92407 ? TX(13767) : TX(13768)) : (rest5_92407 ? TX(13769) : (truthy(({ Value t234697; t234697 = ({ const Value t234699 = get(({ const Value t234698 = get(self, NM(3339), SITE(150929)); invoke(t234698, NM(3606), SITE(150930), nullptr, uint32_t(0)); }), NM(2217), SITE(150931)); if (t234699.none()) goto L234696; get(t234699, NM(862), SITE(150932)); }); L234696: t234697; })) ? TX(13770) : TX(13771))))}), TX(2630), Value(false), rest5_92407, n3_92404) : (equal(k_92410, TX(3020)) ? f16379(TX(13772), TX(26), undefined, rest5_92407, n3_92404) : f16379(glue({TX(13773), (truthy(next3_92411) ? glue({TX(13774), ({ const Value t234700[] = {Value(({ Value t234701 = get(next3_92411, NM(64), SITE(150933)); (num(t234701) - num(get(self, NM(1716), SITE(150934)))); }))}; call(far6_92400, undefined, t234700, uint32_t(1)); })}) : TX(13775))}), TX(26), undefined, rest5_92407, n3_92404)));
}
// line 142403
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_92464 = c[0]; Value e_92465 = c[1]; Value y_92466 = c[2]; 
Value x_92467 = (truthy(({ const Value t234865 = ({ const Value t234863 = get(get(global(NM(31), SITE(151171)), NM(32), SITE(151172)), NM(43), SITE(151173)); ({ const Value t234864[] = {TX(4642)}; invoke(t234863, NM(2240), SITE(151174), t234864, uint32_t(1)); }); }); !truthy(t234865) ? t234865 : get(self, NM(1453), SITE(151175)); })) ? Value(({ double t234862 = (num(e_92465) - 210.0); Jmin(t234862, num(({ const Value t234860 = get(self, NM(1453), SITE(151169)); ({ const Value t234861[] = {l_92464, Value((num(y_92466) - 17.0)), e_92465, y_92466}; invoke(t234860, NM(450), SITE(151170), t234861, uint32_t(4)); }); }))); })) : l_92464);
return made(SHAPE(2107), {x_92467, Value((num(e_92465) - num(x_92467))), y_92466});
}
// put5 142560
Value f16412(double y2_92590, Value L2_92591, double e_92502, Value L0_92519, Value x_92478, Value range3_92523, Box* pour_92514, Box* fuel2_92515, Box* level2_92517) { 
double W0_92592 = (e_92502 - num(L0_92519));
while ((less(lengthOf(L2_92591, SITE(151610)), Value(1.0), 1) && less(f16414(L2_92591, x_92478), Value(W0_92592), 1))) {
{
Box* k_92601 = box(Value(0.0));
(void)({ const Value t235207 = L2_92591; ({ const Value t235208[] = {Value(function(w16416, "", 2, {L2_92591, Value(reinterpret_cast<uint64_t>(k_92601), 0)}, 2))}; invoke(t235207, NM(12), SITE(151611), t235208, uint32_t(1)); }); });
(void)({ const Value t235209 = L2_92591; ({ const Value t235210[] = {k_92601->v, Value(1.0)}; invoke(t235209, NM(292), SITE(151612), t235210, uint32_t(2)); }); });
}
}
double n3_92595 = (num(lengthOf(L2_92591, SITE(151613))) - 1.0); double gap3_92596 = (truthy(n3_92595) ? ((W0_92592 - num(({ const Value t235211 = L2_92591; ({ const Value t235212[] = {Value(function(w16417, "", 2, {x_92478}, 2)), Value(0.0)}; invoke(t235211, NM(478), SITE(151614), t235212, uint32_t(2)); }); }))) / n3_92595) : 0.0);
Box* X_92597 = box(L0_92519);
(void)({ const Value t235213 = L2_92591; ({ const Value t235214[] = {Value(function(w16418, "", 2, {x_92478, Value(n3_92595), range3_92523, Value(e_92502), Value(y2_92590), Value(reinterpret_cast<uint64_t>(X_92597), 0), Value(reinterpret_cast<uint64_t>(pour_92514), 0), Value(reinterpret_cast<uint64_t>(fuel2_92515), 0), Value(reinterpret_cast<uint64_t>(level2_92517), 0), L2_92591, Value(gap3_92596)}, 2))}; invoke(t235213, NM(12), SITE(151615), t235214, uint32_t(1)); }); });
return undefined;
}
// clamp27 142894
Value w16443(const Call& c) { (void)c;     Value x_92693 = c[0]; 
return (less(x_92693, Value(0.0), 0) ? Value(0.0) : (less(x_92693, Value(1.0), 1) ? Value(1.0) : x_92693));
}
// setting 144154
Value w16555(const Call& c) { (void)c;     Value car3_92943 = c[0]; 
return glue({({ const Value t236128 = ({ Value t236126; t236126 = ({ const Value t236127 = get(car3_92943, NM(162), SITE(152341)); if (t236127.none()) goto L236125; get(t236127, NM(1953), SITE(152342)); }); L236125: t236126; }); truthy(t236128) ? t236128 : Value(0.0); }), TX(1387), ({ const Value t236132 = ({ Value t236130; t236130 = ({ const Value t236131 = get(car3_92943, NM(162), SITE(152343)); if (t236131.none()) goto L236129; get(t236131, NM(1840), SITE(152344)); }); L236129: t236130; }); truthy(t236132) ? t236132 : Value(1.0); }), TX(1387), get(get(car3_92943, NM(1664), SITE(152345)), NM(9), SITE(152346))});
}
// tier 144526
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93052 = c[0]; 
return Value((truthy(({ const Value t236380 = ({ const Value t236379 = ({ const Value t236378 = get(get(s2_93052, NM(1938), SITE(152511)), NM(2008), SITE(152512)); truthy(t236378) ? t236378 : get(get(s2_93052, NM(1938), SITE(152513)), NM(2557), SITE(152514)); }); truthy(t236379) ? t236379 : get(get(s2_93052, NM(1938), SITE(152515)), NM(350), SITE(152516)); }); truthy(t236380) ? t236380 : Value(less(get(s2_93052, NM(18), SITE(152517)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t236377 = ({ const Value t236376 = ({ const Value t236375 = ({ const Value t236374 = get(get(s2_93052, NM(1938), SITE(152502)), NM(1699), SITE(152503)); truthy(t236374) ? t236374 : get(get(s2_93052, NM(1938), SITE(152504)), NM(2958), SITE(152505)); }); truthy(t236375) ? t236375 : get(get(s2_93052, NM(1938), SITE(152506)), NM(1595), SITE(152507)); }); truthy(t236376) ? t236376 : get(get(s2_93052, NM(1938), SITE(152508)), NM(356), SITE(152509)); }); truthy(t236377) ? t236377 : Value(less(get(s2_93052, NM(18), SITE(152510)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t236373 = ({ const Value t236370[] = {({ const Value t236371 = global(NM(2), SITE(152498)); ({ const Value t236372[] = {get(s2_93052, NM(1938), SITE(152499))}; invoke(t236371, NM(1277), SITE(152500), t236372, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t236370, uint32_t(1)); }); truthy(t236373) ? t236373 : Value(less(get(s2_93052, NM(18), SITE(152501)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 144669
Value w16632(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93083 = c.fn->held_()[0];  Value c3_93085 = c[0]; 
return ({ const Value t236424 = ({ const Value t236423[] = {s2_93083, c3_93085}; call(G.fit_4485, undefined, t236423, uint32_t(2)); }); !truthy(t236424) ? t236424 : Value((f4664(c3_93085) > 1200.0)); });
}
// title 144678
Value w16648(const Call& c) { (void)c;     Value r_93095 = c[0]; 
return glue({get(r_93095, NM(97), SITE(152563)), TX(13927)});
}
// b 144678
Value w16650(const Call& c) { Globals& G = *now_; (void)c;     Value r_93097 = c[0]; 
return listed({add(TX(13930), ({ const Value t236438[] = {r_93097}; call(G.him_4394, undefined, t236438, uint32_t(1)); })), TX(13931)});
}
// function 144871
Value w16729(const Call& c) { (void)c;   const Value l_93171 = c.fn->held_()[0];  Value x_93180 = c[0]; 
return Value(!equal(x_93180, l_93171));
}
// price 145590
Value w16803(const Call& c) { (void)c;      
return Value(400.0);
}
// function 146670
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93564 = c[0]; 
return ({ const Value t238039[] = {glue({TX(14238), ({ const Value t238040[] = {get(c2_93564, NM(92), SITE(153934))}; call(G.the_4354, undefined, t238040, uint32_t(1)); })}), listed({TX(14239), get(c2_93564, NM(1), SITE(153935))}), made(SHAPE(2333), {Value(G.RUNIN_4386), glue({Value(Jround((800.0 - num(get(c2_93564, NM(1479), SITE(153936)))))), TX(14240)}), Value(1.0)})}; call(G.ch_4550, undefined, t238039, uint32_t(3)); });
}
// function 146751
Value w16927(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93666 = c[0]; 
return ({ const Value t238523[] = {c3_93666}; call(G.winterCar_4538, undefined, t238523, uint32_t(1)); });
}
// one7 146800
Value f16962(Value v_93726, Value n3_93727, Value c2_93723, Value now3_93724, Value s2_93721) { Globals& G = *now_; 
return ({ const Value t238863[] = {n3_93727, listed({TX(756), get(c2_93723, NM(1), SITE(154749)), v_93726}), made(SHAPE(2375), {({ const Value t238864[] = {get(c2_93723, NM(92), SITE(154750)), v_93726}; call(G.sprayPrice_4414, undefined, t238864, uint32_t(2)); }), v_93726, (equal(v_93726, now3_93724) ? TX(13982) : (truthy(({ const Value t238867 = get(c2_93723, NM(1841), SITE(154751)); truthy(t238867) ? t238867 : Value(({ Value t238866 = get(c2_93723, NM(904), SITE(154752)); less(t238866, ({ const Value t238865[] = {s2_93721}; call(G.stamp2_4429, undefined, t238865, uint32_t(1)); }), 1); })); })) ? TX(2655) : TX(26)))})}; call(G.ch_4550, undefined, t238863, uint32_t(3)); });
}
// function 147763
Value w17092(const Call& c) { (void)c;     Value c2_94006 = c[0]; 
if (equal(get(get(c2_94006, NM(64), SITE(155835)), NM(2063), SITE(155836)), TX(3561))) {
return undefined;
}
(void)({ const Value t239714 = c2_94006; ({ const Value t239715[] = {TX(3540), Value(function(w17093, "", 1, {c2_94006}, 2))}; invoke(t239714, NM(2107), SITE(155837), t239715, uint32_t(2)); }); });
return undefined;
}
// function 147799
Value w17104(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94027 = c[0]; 
double a2_94028 = ({ double t239759 = (std::sin((num(get(c2_94027, NM(104), SITE(155892))) * 1.1)) * 0.05); (t239759 + (({ Value t239758 = ({ const Value t239757 = get(get(c2_94027, NM(64), SITE(155893)), NM(2154), SITE(155894)); truthy(t239757) ? t239757 : Value(0.0); }); (num(t239758) * std::sin((num(get(c2_94027, NM(104), SITE(155895))) * 5.0))); }) * 0.4)); }); double L2_94029 = 1.05; double top2_94030 = Jmax(0.0, ({ Value t239761 = get(get(c2_94027, NM(2101), SITE(155896)), NM(67), SITE(155897)); (num(t239761) - ({ double t239760 = G.HIGH4_4580; (t239760 * num(get(get(c2_94027, NM(2101), SITE(155898)), NM(117), SITE(155899)))); })); })); Value X02_94031 = ({ const Value t239762 = c2_94027; ({ const Value t239763[] = {get(get(c2_94027, NM(614), SITE(155900)), NM(1526), SITE(155901))}; invoke(t239762, NM(90), SITE(155902), t239763, uint32_t(1)); }); });
(void)({ const Value t239764 = get(c2_94027, NM(584), SITE(155903)); ({ const Value t239765[] = {X02_94031, Value(top2_94030), Value(function(w17105, "", 1, {Value(L2_94029), c2_94027, Value(a2_94028)}, 2))}; invoke(t239764, NM(6), SITE(155904), t239765, uint32_t(3)); }); });
(void)({ Value t239768 = get(c2_94027, NM(64), SITE(155911)); ({ const Value t239767 = listed({add(get(get(c2_94027, NM(614), SITE(155905)), NM(1526), SITE(155906)), Value((std::sin(a2_94028) * 1.2))), Value(((({ double t239766 = (num(get(get(c2_94027, NM(2101), SITE(155907)), NM(67), SITE(155908))) - top2_94030); (t239766 / num(get(get(c2_94027, NM(2101), SITE(155909)), NM(117), SITE(155910)))); }) - L2_94029) - 0.2))}); set(t239768, NM(3722), t239767, SITE(155912)); t239767; }); });
return undefined;
}
// plan 147838
Value w17117(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6312;
}
// rest3 148608
Value w17240(const Call& c) { Globals& G = *now_; (void)c;     Value G15_94322 = c[0]; 
return Value((truthy(({ const Value t240420[] = {G15_94322}; call(G.fits_4652, undefined, t240420, uint32_t(1)); })) ? G.DECK3_4643 : 0.0));
}
// covered 148730
Value w17249(const Call& c) { Globals& G = *now_; (void)c;     Value p_94361 = c[0]; Value t240600 = c[1]; if (t240600.undef()) t240600 = Value(object()); Value s2_94362 = t240600; 
(void)({ const Value t240601 = p_94361; ({ const Value t240602[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t240601, NM(289), SITE(156618), t240602, uint32_t(3)); }); });
for (Walk t240603(listed({Value(0.24), Value(0.92)})); t240603.next();) { Value a2_94363 = t240603.now();
{
(void)({ const Value t240604 = p_94361; ({ const Value t240605[] = {listed({listed({a2_94363, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3813), Value(0.05)}; invoke(t240604, NM(223), SITE(156619), t240605, uint32_t(3)); }); });
(void)({ const Value t240606 = p_94361; ({ const Value t240607[] = {a2_94363, Value(0.04), Value(0.04), G.IRON_4650}; invoke(t240606, NM(94), SITE(156620), t240607, uint32_t(4)); }); });
}
}
if (truthy(get(s2_94362, NM(248), SITE(156621)))) {
{
(void)({ const Value t240608 = p_94361; ({ const Value t240609[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3813), Value(0.07)}; invoke(t240608, NM(223), SITE(156622), t240609, uint32_t(3)); }); });
(void)({ const Value t240610 = p_94361; ({ const Value t240611[] = {Value(0.58), Value(0.92), Value(function(w17250, "", 1, {}, 2))}; invoke(t240610, NM(410), SITE(156623), t240611, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t240612 = p_94361; ({ const Value t240613[] = {TX(14728), ({ const Value t240614 = p_94361; ({ const Value t240615[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(14729)}), listed({Value(0.5), G.SHEET2_4649}), listed({Value(1.0), TX(5777)})}; invoke(t240614, NM(201), SITE(156624), t240615, uint32_t(7)); }); })}; invoke(t240612, NM(766), SITE(156625), t240613, uint32_t(2)); }); });
(void)({ const Value t240616[] = {p_94361, listed({TX(14730), TX(14731), TX(14732), TX(14733), TX(14734)})}; call(G.folds_4659, undefined, t240616, uint32_t(2)); });
(void)({ const Value t240617 = p_94361; ({ const Value t240618[] = {Value(0.58), Value(0.9), Value(function(w17251, "", 1, {}, 2)), Value(0.03)}; invoke(t240617, NM(410), SITE(156626), t240618, uint32_t(4)); }); });
return undefined;
}
// function 149212
Value w17294(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94488 = c.fn->held_()[0];  Value p_94489 = c[0]; 
return ({ const Value t240957[] = {p_94489, get(c2_94488, NM(104), SITE(156845)), made(SHAPE(2411), {get(get(c2_94488, NM(64), SITE(156846)), NM(341), SITE(156847))})}; call(G.lathe_4655, undefined, t240957, uint32_t(3)); });
}
// at 149391
Value w17325(const Call& c) { (void)c;   const Value a2_94590 = c.fn->held_()[0]; const Value more7_94591 = c.fn->held_()[1];  Value t_94595 = c[0]; 
Value q2_94596 = ({ const Value t241169 = a2_94590; ({ const Value t241170[] = {t_94595}; invoke(t241169, NM(6), SITE(157052), t241170, uint32_t(1)); }); });
for (Walk t241171(({ const Value t241172 = get(q2_94596, NM(2084), SITE(157053)); truthy(t241172) ? t241172 : Value(array()); })); t241171.next();) { Value m3_94597 = t241171.now();
{
if (equal(get(m3_94597, NM(889), SITE(157054)), TX(2732))) {
(void)({ const Value t241173 = TX(2731); set(m3_94597, NM(889), t241173, SITE(157055)); t241173; });
}
if (equal(get(m3_94597, NM(889), SITE(157056)), TX(934))) {
(void)({ const Value t241174 = TX(3092); set(m3_94597, NM(889), t241174, SITE(157057)); t241174; });
}
}
}
return ({ Obj* t241175 = object(2); copyInto(t241175, q2_94596); copyInto(t241175, more7_94591); Value{t241175}; });
}
// at 149513
Value w17347(const Call& c) { (void)c;   const Value w_94646 = c.fn->held_()[0];  Value t_94647 = c[0]; 
return made(SHAPE(2420), {({ const Value t241283 = w_94646; ({ const Value t241284[] = {t_94647}; invoke(t241283, NM(6), SITE(157123), t241284, uint32_t(1)); }); })});
}
// at 149520
Value w17349(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94650 = c.fn->held_()[0]; const Value t0_94651 = c.fn->held_()[1]; const Value P14_94649 = c.fn->held_()[2];  Value t_94652 = c[0]; 
return made(SHAPE(2416), {({ const Value t241298 = w_94650; ({ const Value t241299[] = {t_94652}; invoke(t241298, NM(6), SITE(157134), t241299, uint32_t(1)); }); }), made(SHAPE(2411), {({ const Value t241302 = ({ const Value t241300[] = {t_94652, Value(0.4), Value(4.4)}; call(G.on4_4637, undefined, t241300, uint32_t(3)); }); truthy(t241302) ? t241302 : ({ const Value t241301[] = {t_94652, add(t0_94651, Value(2.8)), add(t0_94651, Value(4.2))}; call(G.on4_4637, undefined, t241301, uint32_t(3)); }); })}), (truthy(({ const Value t241303[] = {t_94652, t0_94651, add(t0_94651, Value(2.6))}; call(G.on4_4637, undefined, t241303, uint32_t(3)); })) ? listed({Value(function(w17350, "", 1, {P14_94649}, 2))}) : Value(array()))});
}
// function 149606
Value w17378(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94717 = c[0]; 
const Value t241522 = c2_94717; needObject(t241522); Value P14_94718 = get(t241522, NM(614), SITE(157283)); Value w_94719 = ({ const Value t241523[] = {TX(2731), get(P14_94718, NM(426), SITE(157284))}; construct(G.Way2_4614, t241523, uint32_t(2)); });
(void)({ const Value t241528 = ({ const Value t241526 = ({ const Value t241524 = w_94719; ({ const Value t241525[] = {TX(51), Value(0.6)}; invoke(t241524, NM(902), SITE(157285), t241525, uint32_t(2)); }); }); ({ const Value t241527[] = {Value((num(get(get(get(P14_94718, NM(6), SITE(157286)), NM(488), SITE(157287)), NM(0), SITE(157288))) - 0.3)), Value(1.05)}; invoke(t241526, NM(898), SITE(157289), t241527, uint32_t(2)); }); }); ({ const Value t241529[] = {Value(1.0)}; invoke(t241528, NM(625), SITE(157290), t241529, uint32_t(1)); }); });
Value t0_94720 = get(w_94719, NM(104), SITE(157291));
(void)({ const Value t241538 = ({ const Value t241536 = ({ const Value t241534 = ({ const Value t241532 = ({ const Value t241530 = w_94719; ({ const Value t241531[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t241530, NM(902), SITE(157292), t241531, uint32_t(3)); }); }); ({ const Value t241533[] = {TX(652), Value(1.2)}; invoke(t241532, NM(902), SITE(157293), t241533, uint32_t(2)); }); }); ({ const Value t241535[] = {TX(898), Value(2.4)}; invoke(t241534, NM(902), SITE(157294), t241535, uint32_t(2)); }); }); ({ const Value t241537[] = {get(P14_94718, NM(426), SITE(157295)), Value(1.05)}; invoke(t241536, NM(898), SITE(157296), t241537, uint32_t(2)); }); }); invoke(t241538, NM(65), SITE(157297), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94719, NM(104), SITE(157298)), listed({listed({add(t0_94720, Value(2.2)), TX(2731), TX(14816)})}), listed({listed({add(t0_94720, Value(1.2)), TX(6273), Value(0.0), Value(0.9)})}), Value(function(w17379, "at", 1, {w_94719, t0_94720}, 2))});
}
// piston 150370
Value w17498(const Call& c) { (void)c;     Value p_94905 = c[0]; 
(void)({ const Value t242056 = p_94905; ({ const Value t242057[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3775)}; invoke(t242056, NM(108), SITE(157705), t242057, uint32_t(5)); }); });
(void)({ const Value t242058 = p_94905; ({ const Value t242059[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t242060 = p_94905; ({ const Value t242061[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3725)}), listed({Value(0.4), TX(3896)}), listed({Value(1.0), TX(14923)})}; invoke(t242060, NM(201), SITE(157706), t242061, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t242058, NM(108), SITE(157707), t242059, uint32_t(7)); }); });
for (Walk t242062(listed({Value(0.1), Value(0.088), Value(0.076)})); t242062.next();) { Value y_94906 = t242062.now();
(void)({ const Value t242063 = p_94905; ({ const Value t242064[] = {listed({listed({Value(0.02), y_94906}), listed({Value(0.176), y_94906})}), TX(216), Value(0.004)}; invoke(t242063, NM(168), SITE(157708), t242064, uint32_t(3)); }); });
}
(void)({ const Value t242065 = p_94905; ({ const Value t242066[] = {Value(0.098), Value(0.052), Value(0.018), TX(216)}; invoke(t242065, NM(94), SITE(157709), t242066, uint32_t(4)); }); });
(void)({ const Value t242067 = p_94905; ({ const Value t242068[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(14924), Value(0.008)}; invoke(t242067, NM(168), SITE(157710), t242068, uint32_t(3)); }); });
(void)({ const Value t242069 = p_94905; ({ const Value t242070[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(14924), Value(0.006)}; invoke(t242069, NM(168), SITE(157711), t242070, uint32_t(3)); }); });
(void)({ const Value t242071 = p_94905; ({ const Value t242072[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(3862)}; invoke(t242071, NM(599), SITE(157712), t242072, uint32_t(5)); }); });
(void)({ const Value t242073 = p_94905; ({ const Value t242074[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(3885), Value(1.0), Value(0.008)}; invoke(t242073, NM(108), SITE(157713), t242074, uint32_t(7)); }); });
(void)({ const Value t242075 = p_94905; ({ const Value t242076[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(3885), Value(0.007)}; invoke(t242075, NM(158), SITE(157714), t242076, uint32_t(7)); }); });
(void)({ const Value t242077 = p_94905; ({ const Value t242078[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(3973), Value(1.0), Value(0.004)}; invoke(t242077, NM(108), SITE(157715), t242078, uint32_t(7)); }); });
(void)({ const Value t242079 = p_94905; ({ const Value t242080[] = {TX(14925), Value(0.26), Value(0.063), Value(0.026), TX(4056)}; invoke(t242079, NM(104), SITE(157716), t242080, uint32_t(5)); }); });
(void)({ const Value t242081 = p_94905; ({ const Value t242082[] = {TX(14926), Value(0.26), Value(0.034), Value(0.026), TX(4056)}; invoke(t242081, NM(104), SITE(157717), t242082, uint32_t(5)); }); });
return undefined;
}
// helmet 150405
Value w17502(const Call& c) { (void)c;     Value p_94915 = c[0]; Value t242123 = c[1]; if (t242123.undef()) t242123 = TX(14933); Value c2_94916 = t242123; 
(void)({ const Value t242124 = p_94915; ({ const Value t242125[] = {TX(14934), ({ const Value t242126 = p_94915; ({ const Value t242127[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3789)}), listed({Value(1.0), c2_94916})}; invoke(t242126, NM(201), SITE(157737), t242127, uint32_t(6)); }); })}; invoke(t242124, NM(766), SITE(157738), t242125, uint32_t(2)); }); });
(void)({ const Value t242128 = p_94915; ({ const Value t242129[] = {TX(14935), TX(14882)}; invoke(t242128, NM(766), SITE(157739), t242129, uint32_t(2)); }); });
(void)({ const Value t242130 = p_94915; ({ const Value t242131[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3641), Value(0.014)}; invoke(t242130, NM(168), SITE(157740), t242131, uint32_t(3)); }); });
return undefined;
}
// function 153442
Value w17856(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95855 = c[0]; 
const Value t244416 = c2_95855; needObject(t244416); Value P14_95856 = get(t244416, NM(614), SITE(159311)); Value k_95857 = ({ const Value t244417[] = {TX(934), Value((num(get(P14_95856, NM(37), SITE(159312))) - 0.5))}; construct(G.Way2_4614, t244417, uint32_t(2)); }); Value h4_95858 = ({ const Value t244418[] = {TX(2732), get(P14_95856, NM(426), SITE(159313))}; construct(G.Way2_4614, t244418, uint32_t(2)); }); Value x_95859 = add(get(P14_95856, NM(2075), SITE(159314)), Value(0.45));
(void)({ const Value t244427 = ({ const Value t244425 = ({ const Value t244423 = ({ const Value t244421 = ({ const Value t244419 = k_95857; ({ const Value t244420[] = {add(x_95859, Value(0.25)), Value(1.1)}; invoke(t244419, NM(898), SITE(159315), t244420, uint32_t(2)); }); }); ({ const Value t244422[] = {Value((-1.0))}; invoke(t244421, NM(625), SITE(159316), t244422, uint32_t(1)); }); }); ({ const Value t244424[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.34), Value(0.18)})})})}; invoke(t244423, NM(902), SITE(159317), t244424, uint32_t(3)); }); }); ({ const Value t244426[] = {get(P14_95856, NM(3760), SITE(159318)), Value(1.1), made(SHAPE(101), {TX(613), TX(3654)})}; invoke(t244425, NM(898), SITE(159319), t244426, uint32_t(3)); }); }); ({ const Value t244428[] = {Value(1.0)}; invoke(t244427, NM(625), SITE(159320), t244428, uint32_t(1)); }); });
Value t0_95860 = get(k_95857, NM(104), SITE(159321));
(void)({ const Value t244435 = ({ const Value t244433 = ({ const Value t244431 = ({ const Value t244429 = k_95857; ({ const Value t244430[] = {TX(3679), Value(3.2), made(SHAPE(2440), {TX(613), TX(3654), made(SHAPE(2478), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t244429, NM(902), SITE(159322), t244430, uint32_t(3)); }); }); ({ const Value t244432[] = {add(x_95859, Value(0.25)), Value(1.2), made(SHAPE(101), {TX(613), TX(3654)})}; invoke(t244431, NM(898), SITE(159323), t244432, uint32_t(3)); }); }); ({ const Value t244434[] = {Value((num(get(P14_95856, NM(37), SITE(159324))) - 0.5)), Value(1.2)}; invoke(t244433, NM(898), SITE(159325), t244434, uint32_t(2)); }); }); ({ const Value t244436[] = {Value(1.0)}; invoke(t244435, NM(65), SITE(159326), t244436, uint32_t(1)); }); });
(void)({ const Value t244443 = ({ const Value t244441 = ({ const Value t244439 = ({ const Value t244437 = h4_95858; ({ const Value t244438[] = {Value((num(t0_95860) - 0.4))}; invoke(t244437, NM(915), SITE(159327), t244438, uint32_t(1)); }); }); ({ const Value t244440[] = {Value((-1.0))}; invoke(t244439, NM(625), SITE(159328), t244440, uint32_t(1)); }); }); ({ const Value t244442[] = {TX(752), Value(3.8)}; invoke(t244441, NM(902), SITE(159329), t244442, uint32_t(2)); }); }); invoke(t244443, NM(65), SITE(159330), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(k_95857, NM(104), SITE(159331)), listed({listed({Value((num(t0_95860) - 0.2)), TX(934), TX(15153)}), listed({add(t0_95860, Value(2.0)), TX(2732), TX(15154)})}), Value(array()), Value(function(w17857, "at", 1, {h4_95858, k_95857}, 2))});
}
// function 153463
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95874 = c[0]; 
const Value t244497 = c2_95874; needObject(t244497); Value P14_95875 = get(t244497, NM(614), SITE(159370)); Value G15_95876 = get(t244497, NM(404), SITE(159371)); double d_95877 = (truthy(get(G15_95876, NM(530), SITE(159372))) ? (-1.0) : 1.0); double x_95878 = (truthy(get(G15_95876, NM(530), SITE(159376))) ? (num(get(G15_95876, NM(1842), SITE(159373))) - 0.55) : ({ double t244498 = (num(get(G15_95876, NM(512), SITE(159374))) - 0.15); Jmin(t244498, num(add(get(G15_95876, NM(1842), SITE(159375)), Value(0.62)))); })); Value w_95879 = ({ const Value t244499[] = {TX(2732), get(P14_95875, NM(426), SITE(159377))}; construct(G.Way2_4614, t244499, uint32_t(2)); });
(void)({ const Value t244502 = ({ const Value t244500 = w_95879; ({ const Value t244501[] = {Value(x_95878)}; invoke(t244500, NM(898), SITE(159378), t244501, uint32_t(1)); }); }); ({ const Value t244503[] = {Value((-d_95877))}; invoke(t244502, NM(625), SITE(159379), t244503, uint32_t(1)); }); });
Value t0_95880 = get(w_95879, NM(104), SITE(159380));
(void)({ const Value t244510 = ({ const Value t244508 = ({ const Value t244506 = ({ const Value t244504 = w_95879; ({ const Value t244505[] = {TX(4109), Value(4.0), made(SHAPE(101), {TX(4277), TX(3817)})}; invoke(t244504, NM(902), SITE(159381), t244505, uint32_t(3)); }); }); ({ const Value t244507[] = {TX(51), Value(1.6)}; invoke(t244506, NM(902), SITE(159382), t244507, uint32_t(2)); }); }); ({ const Value t244509[] = {get(P14_95875, NM(426), SITE(159383))}; invoke(t244508, NM(898), SITE(159384), t244509, uint32_t(1)); }); }); invoke(t244510, NM(65), SITE(159385), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95879, NM(104), SITE(159386)), listed({listed({add(t0_95880, Value(3.0)), TX(2732), TX(15157)})}), Value(array()), Value(function(w17863, "at", 1, {w_95879, Value(x_95878), Value(d_95877), G15_95876, t0_95880}, 2))});
}
// silence 154276
Value w17980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t245404(({ Arr* t245405 = array(1); spread(t245405, get(self, NM(1341), SITE(160201))); Value{t245405}; })); t245404.next();) { Value v_96182 = t245404.now();
(void)({ const Value t245406 = self; ({ const Value t245407[] = {v_96182, Value(0.05)}; invoke(t245406, NM(893), SITE(160202), t245407, uint32_t(2)); }); });
}
(void)({ const Value t245408 = Value(object()); set(self, NM(1426), t245408, SITE(160203)); t245408; });
return undefined;
}
// function 154418
Value w18002(const Call& c) { (void)c;     Value p2_96232 = c[0]; 
(void)({ const Value t245635 = p2_96232; ({ const Value t245636[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(15177), Value(1.0)}; invoke(t245635, NM(108), SITE(160445), t245636, uint32_t(6)); }); });
(void)({ const Value t245637 = p2_96232; ({ const Value t245638[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(15177), Value(1.0)}; invoke(t245637, NM(108), SITE(160446), t245638, uint32_t(6)); }); });
return undefined;
}
// at 155001
Value w18110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96553 = c[0]; 
return (truthy(({ const Value t246814 = ({ const Value t246813 = who4_96553; !truthy(t246813) ? t246813 : Value(!equal(who4_96553, TX(2726))); }); !truthy(t246814) ? t246814 : element(G.ROOM12_4902, who4_96553); })) ? who4_96553 : (truthy(({ const Value t246812 = get(G.ROOM12_4902, NM(426), SITE(161614)); !truthy(t246812) ? t246812 : Value((equal(who4_96553, TX(2726)) || equal(get(self, NM(398), SITE(161615)), TX(2731)))); })) ? TX(3112) : get(self, NM(398), SITE(161613))));
}
// pipe5 155139
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value G15_96625 = c[0]; 
return ({ const Value t247031 = ({ Value t247028; t247028 = ({ const Value t247030 = get(({ Value t247029 = G.ART_1167; element(t247029, get(G15_96625, NM(92), SITE(161828))); }), NM(1030), SITE(161829)); if (t247030.none()) goto L247027; element(t247030, 0.0); }); L247027: t247028; }); truthy(t247031) ? t247031 : made(SHAPE(73), {add(get(G15_96625, NM(514), SITE(161830)), Value(0.1)), Value(0.3)}); });
}
// function 155248
Value w18156(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96674 = c[0]; 
(void)({ const Value t247118 = p2_96674; ({ const Value t247119[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4062), G.INK15_4916, Value(0.02)}; invoke(t247118, NM(108), SITE(161899), t247119, uint32_t(7)); }); });
(void)({ const Value t247120 = p2_96674; ({ const Value t247121[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(15250), G.INK15_4916, Value(0.01)}; invoke(t247120, NM(108), SITE(161900), t247121, uint32_t(7)); }); });
return undefined;
}
// function 155740
Value w18233(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_96855 = c[0]; 
(void)({ const Value t247486 = e_96855; invoke(t247486, NM(3380), SITE(162180), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247491 = ({ const Value t247487 = get(e_96855, NM(3357), SITE(162181)); ({ const Value t247488[] = {TX(13390)}; invoke(t247487, NM(3358), SITE(162182), t247488, uint32_t(1)); }); }); truthy(t247491) ? t247491 : ({ const Value t247489 = get(e_96855, NM(3357), SITE(162183)); ({ const Value t247490[] = {TX(15214)}; invoke(t247489, NM(3358), SITE(162184), t247490, uint32_t(1)); }); }); }))) {
(void)({ const Value t247492 = self; invoke(t247492, NM(812), SITE(162185), nullptr, uint32_t(0)); });
}
return undefined;
}
// block 157885
Value w18515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98036 = c[0]; Value a2_98037 = c[1]; Value b_98038 = c[2]; 
(void)({ const Value t250606 = p_98036; ({ const Value t250607[] = {Value((num(a2_98037) - 0.08)), b_98038, Value(0.16), Value(0.07), ({ const Value t250608 = p_98036; ({ const Value t250609[] = {Value(0.0), b_98038, Value(0.0), add(b_98038, Value(0.07)), listed({Value(0.0), TX(3983)}), listed({Value(1.0), TX(15670)})}; invoke(t250608, NM(201), SITE(164495), t250609, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t250606, NM(108), SITE(164496), t250607, uint32_t(8)); }); });
(void)({ const Value t250610 = p_98036; ({ const Value t250611[] = {listed({listed({Value((num(a2_98037) - 0.08)), add(b_98038, Value(0.055))}), listed({Value((num(a2_98037) - 0.03)), add(b_98038, Value(0.07))})}), TX(15590), Value(0.0014)}; invoke(t250610, NM(168), SITE(164497), t250611, uint32_t(3)); }); });
(void)({ const Value t250612 = p_98036; ({ const Value t250613[] = {listed({listed({add(a2_98037, Value(0.08)), add(b_98038, Value(0.055))}), listed({add(a2_98037, Value(0.03)), add(b_98038, Value(0.07))})}), TX(15590), Value(0.0014)}; invoke(t250612, NM(168), SITE(164498), t250613, uint32_t(3)); }); });
for (Walk t250614(listed({Value((-0.042)), Value(0.042)})); t250614.next();) { Value d_98039 = t250614.now();
(void)({ const Value t250615 = p_98036; ({ const Value t250616[] = {Value((num(add(a2_98037, d_98039)) - 0.003)), b_98038, Value(0.006), Value(0.07), TX(3567), Value(0.0)}; invoke(t250615, NM(108), SITE(164499), t250616, uint32_t(6)); }); });
}
(void)({ const Value t250617 = self; ({ const Value t250618[] = {p_98036, TX(15671), a2_98037, add(b_98038, Value(0.024)), Value(0.024), Value(0.07), TX(4361), Value(700.0)}; invoke(t250617, NM(60), SITE(164500), t250618, uint32_t(8)); }); });
return undefined;
}
// function 158259
Value w18564(const Call& c) { Globals& G = *now_; (void)c;   const double n3_98268 = num(c.fn->held_()[0]);  Value p2_98269 = c[0]; 
{ double i_98270 = 0.0;
for (; (i_98270 < n3_98268); (i_98270 = (i_98270 + 1.0))) {
{
double e_98271 = ({ double t251149 = ((i_98270 - ((n3_98268 - 1.0) / 2.0)) * ((n3_98268 > 5.0) ? 0.085 : 0.12)); (t251149 + ((num(({ const Value t251148[] = {Value(61.0), Value(i_98270)}; call(G.hash_29, undefined, t251148, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_98272 = ({ Value t251151 = G.BAND3_5090; element(t251151, ({ double t251150 = i_98270; Jmod(t251150, num(lengthOf(G.BAND3_5090, SITE(164827)))); })); }); double l_98273 = (0.088 + (0.014 * num(({ const Value t251152[] = {Value(62.0), Value(i_98270)}; call(G.hash_29, undefined, t251152, uint32_t(2)); }))));
(void)({ const Value t251153 = p2_98269; ({ const Value t251154[] = {Value(0.0), Value(0.0), Value(function(w18565, "", 1, {Value(l_98273), c2_98272}, 2)), Value(e_98271)}; invoke(t251153, NM(410), SITE(164828), t251154, uint32_t(4)); }); });
}
} }
return undefined;
}
// fore 158433
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value p_98401 = c[0]; Value w_98402 = c[1]; Value h4_98403 = c[2]; Value t251382 = c[3]; if (t251382.undef()) t251382 = Value(object()); Value o_98404 = t251382; 
(void)({ const Value t251383[] = {p_98401, w_98402, h4_98403, TX(15726), TX(15727)}; call(G.night9_5114, undefined, t251383, uint32_t(5)); });
{ double i_98406 = 0.0;
for (; (i_98406 < 14.0); (i_98406 = (i_98406 + 1.0))) {
(void)({ const Value t251385 = p_98401; ({ const Value t251386[] = {Value(({ double t251388 = ((i_98406 * 0.9) - 0.2); (t251388 + (0.4 * num(({ const Value t251387[] = {Value(6.0), Value(i_98406)}; call(G.hash_29, undefined, t251387, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t251389[] = {Value(7.0), Value(i_98406)}; call(G.hash_29, undefined, t251389, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t251390[] = {Value(8.0), Value(i_98406)}; call(G.hash_29, undefined, t251390, uint32_t(2)); }))))), TX(15728), Value(0.0)}; invoke(t251385, NM(94), SITE(164963), t251386, uint32_t(5)); }); });
} }
Value a2_98405 = ({ const Value t251391 = get(o_98404, NM(337), SITE(164964)); !t251391.none() ? t251391 : Value(6.2); });
(void)({ const Value t251392 = p_98401; ({ const Value t251393[] = {a2_98405, Value(0.0), Value(((num(w_98402) - num(a2_98405)) + 0.2)), h4_98403, TX(14648), G.INK21_5095}; invoke(t251392, NM(108), SITE(164965), t251393, uint32_t(6)); }); });
(void)({ const Value t251394 = p_98401; ({ const Value t251395[] = {a2_98405, Value(0.0), Value(((num(w_98402) - num(a2_98405)) + 0.2)), Value(0.5), TX(15729), Value(0.0)}; invoke(t251394, NM(108), SITE(164966), t251395, uint32_t(6)); }); });
(void)({ const Value t251396 = p_98401; ({ const Value t251397[] = {add(a2_98405, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(15730), G.INK21_5095}; invoke(t251396, NM(108), SITE(164967), t251397, uint32_t(6)); }); });
for (Walk t251398(listed({Value(0.6), Value(1.0), Value(1.4)})); t251398.next();) { Value y_98407 = t251398.now();
{
(void)({ const Value t251399 = p_98401; ({ const Value t251400[] = {add(a2_98405, Value(0.34)), y_98407, Value(2.82), Value(0.03), TX(3820), Value(0.0)}; invoke(t251399, NM(108), SITE(164968), t251400, uint32_t(6)); }); });
{ double i_98408 = 0.0;
for (; (i_98408 < 17.0); (i_98408 = (i_98408 + 1.0))) {
(void)({ const Value t251402 = p_98401; ({ const Value t251403[] = {({ Value t251404 = add(a2_98405, Value(0.38)); add(t251404, Value((i_98408 * 0.163))); }), add(y_98407, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t251405[] = {Value(double(i32((num(y_98407) * 9.0)) | i32(0.0))), Value(i_98408)}; call(G.hash_29, undefined, t251405, uint32_t(2)); }))))), ({ Value t251407 = listed({TX(15731), TX(15732), TX(14992), TX(15733), TX(3600), TX(15734)}); element(t251407, double(i32((num(({ const Value t251406[] = {Value(i_98408), Value(double(i32((num(y_98407) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t251406, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t251402, NM(108), SITE(164969), t251403, uint32_t(6)); }); });
} }
}
}
for (Walk t251408(listed({Value(1.0), Value(2.0)})); t251408.next();) { Value b_98409 = t251408.now();
(void)({ const Value t251409 = p_98401; ({ const Value t251410[] = {add(add(a2_98405, Value(0.3)), b_98409), Value(0.55), Value(0.05), Value(1.5), TX(15735), Value(0.0)}; invoke(t251409, NM(108), SITE(164970), t251410, uint32_t(6)); }); });
}
(void)({ const Value t251411 = p_98401; ({ const Value t251412[] = {add(a2_98405, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(15736), G.INK21_5095}; invoke(t251411, NM(108), SITE(164971), t251412, uint32_t(6)); }); });
(void)({ const Value t251413 = p_98401; ({ const Value t251414[] = {add(a2_98405, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(15737), Value(0.0)}; invoke(t251413, NM(108), SITE(164972), t251414, uint32_t(6)); }); });
(void)({ const Value t251415 = p_98401; ({ const Value t251416[] = {add(a2_98405, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(15738), Value(0.0)}; invoke(t251415, NM(108), SITE(164973), t251416, uint32_t(6)); }); });
(void)({ const Value t251417 = p_98401; ({ const Value t251418[] = {TX(7272), add(a2_98405, Value(3.92)), Value(1.6), Value(0.16), TX(15307)}; invoke(t251417, NM(104), SITE(164974), t251418, uint32_t(5)); }); });
(void)({ const Value t251419[] = {p_98401, w_98402, TX(15739)}; call(G.tarmac2_5116, undefined, t251419, uint32_t(3)); });
for (Walk t251420(({ const Value t251421 = get(o_98404, NM(860), SITE(164975)); truthy(t251421) ? t251421 : listed({Value(2.05), Value(5.9)}); })); t251420.next();) { Value b_98410 = t251420.now();
{
(void)({ const Value t251422 = p_98401; ({ const Value t251423[] = {Value((num(b_98410) - 0.1)), Value((G.BACK5_5099 - 0.04)), Value(0.2), h4_98403, ({ const Value t251424 = p_98401; ({ const Value t251425[] = {Value((num(b_98410) - 0.1)), Value(0.0), add(b_98410, Value(0.1)), Value(0.0), listed({Value(0.0), TX(15740)}), listed({Value(0.4), TX(15741)}), listed({Value(1.0), TX(15742)})}; invoke(t251424, NM(201), SITE(164976), t251425, uint32_t(7)); }); }), G.INK21_5095}; invoke(t251422, NM(108), SITE(164977), t251423, uint32_t(6)); }); });
(void)({ const Value t251426 = p_98401; ({ const Value t251427[] = {Value((num(b_98410) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(15307), Value(0.0)}; invoke(t251426, NM(108), SITE(164978), t251427, uint32_t(6)); }); });
}
}
for (Walk t251428(({ const Value t251430 = get(o_98404, NM(857), SITE(164979)); truthy(t251430) ? t251430 : listed({listed({Value(3.0), Value(3.3)})}); })); t251428.next();) { const Value t251429 = listOf(t251428.now()); Value n3_98411 = element(t251429, 0.0); Value b_98412 = element(t251429, 1.0);
(void)({ const Value t251431[] = {p_98401, b_98412, n3_98411}; call(G.pumpAt_5118, undefined, t251431, uint32_t(3)); });
}
return undefined;
}
// till 158476
Value w18595(const Call& c) { (void)c;     Value p_98424 = c[0]; Value a2_98425 = c[1]; 
return ({ const Value t251468 = p_98424; ({ const Value t251469[] = {a2_98425, Value(0.99), Value(function(w18596, "", 1, {}, 2))}; invoke(t251468, NM(410), SITE(164995), t251469, uint32_t(3)); }); });
}
// live 159496
Value w18758(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98860 = c.fn->held_()[0]; const bool T4_98861 = truthy(c.fn->held_()[1]); const Value y02_98863 = c.fn->held_()[2]; const Value draw4_98862 = c.fn->held_()[3]; const Value big3_98864 = c.fn->held_()[4]; const double foot7_98867 = num(c.fn->held_()[5]); const Value bw_98865 = c.fn->held_()[6]; const Value bh_98866 = c.fn->held_()[7];  Value p_98877 = c[0]; Value t_98878 = c[1]; 
(void)({ const Value t252760 = p_98877; ({ const Value t252761[] = {Value(3.3), Value(0.0), Value(function(w18759, "", 1, {q2_98860, Value(T4_98861), y02_98863, draw4_98862, big3_98864, t_98878, Value(foot7_98867), bw_98865, bh_98866}, 2))}; invoke(t252760, NM(410), SITE(165490), t252761, uint32_t(3)); }); });
(void)({ const Value t252762[] = {p_98877, Value(4.75), TX(2620), ({ Obj* t252763 = object(3); t252763->put(NM(104), t_98878); t252763->put(NM(96), Value((-1.0))); copyInto(t252763, (T4_98861 ? ({ Obj* t252764 = object(2); t252764->put(NM(95), (less(t_98878, Value(3.0), 0) ? TX(931) : TX(459))); copyInto(t252764, (less(t_98878, Value(3.0), 3) ? made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252765[] = {Value(0.2), Value(0.52), ({ const Value t252766[] = {t_98878, Value(3.0), Value(3.5)}; call(G.st3_5052, undefined, t252766, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252765, uint32_t(3)); }), ({ const Value t252767[] = {Value((-0.22)), Value((-0.26)), ({ const Value t252768[] = {t_98878, Value(3.0), Value(3.5)}; call(G.st3_5052, undefined, t252768, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252767, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t252764}; }) : (less(t_98878, Value(4.4), 0) ? made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t252769[] = {Value(((num(t_98878) - 2.4) / 2.0))}; call(G.clamp50_5096, undefined, t252769, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(547), {TX(931)})))); Value{t252763}; })}; call(G.man2_5105, undefined, t252762, uint32_t(4)); });
(void)({ const Value t252770[] = {p_98877, Value(1.95), TX(2726), made(SHAPE(2573), {add(t_98878, Value(1.0)), TX(50)})}; call(G.man2_5105, undefined, t252770, uint32_t(4)); });
return undefined;
}
// function 159695
Value w18799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_98979 = c[0]; 
Value a2_98980 = ({ const Value t253034 = self; invoke(t253034, NM(979), SITE(165693), nullptr, uint32_t(0)); });
if (truthy(a2_98980)) {
(void)({ const Value t253035 = self; ({ const Value t253036[] = {p2_98979, a2_98980}; invoke(t253035, NM(184), SITE(165694), t253036, uint32_t(2)); }); });
}
return undefined;
}
// function 159916
Value w18838(const Call& c) { (void)c;     Value d_99032 = c[0]; 
return get(d_99032, NM(104), SITE(165954));
}
// function 160184
Value w18888(const Call& c) { Globals& G = *now_; (void)c;     const Value t253755 = listOf(c[0]); Value a2_99138 = element(t253755, 0.0); Value b_99139 = element(t253755, 1.0); 
return glue({TX(16066), ({ const Value t253756[] = {a2_99138}; call(G.h3_5140, undefined, t253756, uint32_t(1)); }), TX(13408), ({ const Value t253757[] = {b_99139}; call(G.h3_5140, undefined, t253757, uint32_t(1)); }), TX(16067)});
}
// function 160297
Value w18945(const Call& c) { (void)c;     Value q2_99273 = c[0]; 
return element(q2_99273, 0.0);
}
// pro 161151
Value w19042(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5175, NM(910), SITE(167574)), NM(907), SITE(167575)))));
}
// function 161426
Value w19107(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99458 = c.fn->held_()[0];   
return ({ const Value t255109[] = {e_99458}; call(G.atLine_5281, undefined, t255109, uint32_t(1)); });
}
// display 161693
Value w19164(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_99533 = ({ const Value t255405 = get(get(G.S36_5175, NM(1015), SITE(168109)), NM(91), SITE(168110)); truthy(t255405) ? t255405 : G.SIDE_STD_150; });
return glue({call(G.onScreen_5329, undefined, nullptr, uint32_t(0)), ({ const Value t255406[] = {TX(16378), TX(16379), listed({TX(16380), TX(16381), TX(16382)}), get(get(G.S36_5175, NM(1015), SITE(168111)), NM(843), SITE(168112)), ({ Value t255411 = listed({TX(26), TX(16495), glue({TX(16496), ({ const Value t255409 = ({ const Value t255407 = listed({TX(4737), TX(4539), TX(4603), TX(4384), TX(4245), TX(4724)}); ({ const Value t255408[] = {Value(function(w19165, "", 1, {}, 2))}; invoke(t255407, NM(41), SITE(168113), t255408, uint32_t(1)); }); }); ({ const Value t255410[] = {TX(2701)}; invoke(t255409, NM(42), SITE(168114), t255410, uint32_t(1)); }); }), TX(2645)})}); element(t255411, get(get(G.S36_5175, NM(1015), SITE(168115)), NM(843), SITE(168116))); })}; call(G.ask_5314, undefined, t255406, uint32_t(5)); }), ({ const Value t255412[] = {TX(16497), TX(16498), listed({TX(16382), TX(16499)}), get(get(G.S36_5175, NM(1015), SITE(168117)), NM(87), SITE(168118))}; call(G.ask_5314, undefined, t255412, uint32_t(4)); }), ({ const Value t255413[] = {TX(16500), TX(16501), listed({TX(16443), TX(16491)}), get(get(G.S36_5175, NM(1015), SITE(168119)), NM(18), SITE(168120)), TX(16502)}; call(G.ask_5314, undefined, t255413, uint32_t(5)); }), ({ const Value t255414[] = {TX(16503), TX(16504), listed({TX(16382), TX(16505), TX(16506), TX(16507), TX(16443)}), get(get(G.S36_5175, NM(1015), SITE(168121)), NM(241), SITE(168122)), (truthy(get(get(G.S36_5175, NM(2217), SITE(168123)), NM(241), SITE(168124))) ? TX(26) : TX(16508))}; call(G.ask_5314, undefined, t255414, uint32_t(5)); }), ({ const Value t255415[] = {TX(16509), TX(16510), G.SENSE_69, get(get(G.S36_5175, NM(1015), SITE(168125)), NM(2398), SITE(168126)), ({ Value t255416 = listed({TX(16511), TX(16512), TX(16513), TX(16514)}); element(t255416, get(get(G.S36_5175, NM(1015), SITE(168127)), NM(2398), SITE(168128))); })}; call(G.ask_5314, undefined, t255415, uint32_t(5)); }), (truthy(get(get(G.S36_5175, NM(1015), SITE(168131)), NM(2398), SITE(168132))) ? ({ const Value t255419 = ({ const Value t255417 = listed({TX(1101), TX(4681)}); ({ const Value t255418[] = {Value(function(w19166, "", 1, {}, 2))}; invoke(t255417, NM(41), SITE(168129), t255418, uint32_t(1)); }); }); ({ const Value t255420[] = {TX(26)}; invoke(t255419, NM(42), SITE(168130), t255420, uint32_t(1)); }); }) : TX(26)), ({ const Value t255421[] = {TX(16515), TX(16516), listed({TX(16443), TX(16517), TX(16470)}), get(get(G.S36_5175, NM(1015), SITE(168133)), NM(2262), SITE(168134)), ({ Value t255422 = listed({TX(16518), TX(16519), TX(16520)}); element(t255422, get(get(G.S36_5175, NM(1015), SITE(168135)), NM(2262), SITE(168136))); })}; call(G.ask_5314, undefined, t255421, uint32_t(5)); }), (truthy(get(get(G.S36_5175, NM(1015), SITE(168140)), NM(87), SITE(168141))) ? TX(26) : ({ const Value t255423[] = {TX(16521), TX(16522), ({ Arr* t255424 = array(2); t255424->push(TX(16523)); spread(t255424, ({ const Value t255425 = G.EXTRA_201; ({ const Value t255426[] = {Value(function(w19167, "", 1, {}, 2))}; invoke(t255425, NM(41), SITE(168137), t255426, uint32_t(1)); }); })); Value{t255424}; }), get(get(G.S36_5175, NM(1015), SITE(168138)), NM(1956), SITE(168139))}; call(G.ask_5314, undefined, t255423, uint32_t(4)); })), TX(16524), lengthOf(sd_99533, SITE(168142)), TX(16525), ({ const Value t255431 = ({ const Value t255429 = ({ const Value t255427 = global(NM(2), SITE(168143)); ({ const Value t255428[] = {G.SIDE_149}; invoke(t255427, NM(3), SITE(168144), t255428, uint32_t(1)); }); }); ({ const Value t255430[] = {Value(function(w19168, "", 1, {sd_99533}, 2))}; invoke(t255429, NM(41), SITE(168145), t255430, uint32_t(1)); }); }); ({ const Value t255432[] = {TX(26)}; invoke(t255431, NM(42), SITE(168146), t255432, uint32_t(1)); }); }), TX(16526), (truthy(get(get(G.S36_5175, NM(1015), SITE(168147)), NM(91), SITE(168148))) ? TX(16527) : TX(26)), ({ const Value t255433[] = {TX(16528), TX(16529), listed({TX(16443), TX(16491)}), get(get(G.S36_5175, NM(1015), SITE(168149)), NM(3850), SITE(168150)), TX(16530)}; call(G.ask_5314, undefined, t255433, uint32_t(5)); })});
}
// function 161728
Value w19190(const Call& c) { (void)c;     const Value t255578 = listOf(c[0]); Value a2_99577 = element(t255578, 0.0); Value b_99578 = element(t255578, 1.0); 
return glue({TX(4432), b_99578, TX(4435), a2_99577, TX(4438)});
}
// road 161783
Value w19203(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t255638(G.TOUR_4279); t255638.next();) { Value k_99594 = t255638.now();
if (!truthy(({ const Value t255639 = G.SKYSET_5337; ({ const Value t255640[] = {k_99594}; invoke(t255639, NM(249), SITE(168298), t255640, uint32_t(1)); }); }))) {
(void)({ const Value t255641 = G.tour_5348; ({ const Value t255642[] = {k_99594, element(G.TOUR_4279, k_99594)}; invoke(t255641, NM(427), SITE(168299), t255642, uint32_t(2)); }); });
}
}
(void)({ const Value t255643 = G.tour_5348; invoke(t255643, NM(350), SITE(168300), nullptr, uint32_t(0)); });
return undefined;
}
// sky 161798
Value w19208(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255661 = G.SKYSET_5337; ({ const Value t255662[] = {Value(function(w19209, "", 1, {}, 2))}; invoke(t255661, NM(276), SITE(168310), t255662, uint32_t(1)); }); });
}
// labels 161817
Value w19226(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255730 = ({ const Value t255728 = G.shEl_5307; ({ const Value t255729[] = {TX(16685)}; invoke(t255728, NM(2267), SITE(168391), t255729, uint32_t(1)); }); }); ({ const Value t255731[] = {Value(function(w19227, "", 1, {}, 2))}; invoke(t255730, NM(12), SITE(168392), t255731, uint32_t(1)); }); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w263, "road.js:10 function"},
{(const void*)w264, "road.js:10 function"},
{(const void*)f269, "road.js:63 down5"},
{(const void*)f370, "road.js:166 height"}, {(const void*)w370, "road.js:166 height"},
{(const void*)w447, "roadcars.js:115 carried"},
{(const void*)w512, "figure.js:171 bubble"},
{(const void*)w561, "figure.js:196 club"},
{(const void*)w745, "stationroom.js:92 function"},
{(const void*)w769, "roadstop.js:34 see"},
{(const void*)w804, "restplace.js:23 function"},
{(const void*)w826, "restplace.js:47 function"},
{(const void*)w858, "stationlocal.js:54 function"},
{(const void*)g869, "stationlocal.js:60 function"}, {(const void*)w869, "stationlocal.js:60 function"},
{(const void*)w909, "stationlocal.js:80 function"},
{(const void*)g950, "stationlocal.js:112 function"}, {(const void*)w950, "stationlocal.js:112 function"},
{(const void*)g957, "stationlocal.js:120 function"}, {(const void*)w957, "stationlocal.js:120 function"},
{(const void*)w969, "stationlocal.js:122 function"},
{(const void*)g1047, "stationwild.js:8 police"}, {(const void*)w1047, "stationwild.js:8 police"},
{(const void*)w1120, "stationwild.js:40 function"},
{(const void*)g1241, "stationrest.js:62 function"}, {(const void*)w1241, "stationrest.js:62 function"},
{(const void*)g1303, "stationmoonrest.js:35 function"}, {(const void*)w1303, "stationmoonrest.js:35 function"},
{(const void*)w1309, "stationmoonrest.js:38 function"},
{(const void*)w1515, "carpipes.js:25 function"},
{(const void*)f1559, "carart.js:1242 f3"},
{(const void*)f1623, "carart.js:1411 through"},
{(const void*)f1636, "carart.js:1423 wheel5"}, {(const void*)w1636, "carart.js:1423 wheel5"},
{(const void*)f1666, "skylight.js:9 above"},
{(const void*)w1686, "clouds.js:220 function"},
{(const void*)w1858, "roadpaint.js:81 function"},
{(const void*)f1947, "roadview.js:320 H6"},
{(const void*)w2090, "roadview.js:590 function"},
{(const void*)f2175, "roadview.js:174 big3"}, {(const void*)w2175, "roadview.js:174 big3"},
{(const void*)w2228, "roadview.js:287 function"},
{(const void*)f2347, "nevadaview.js:123 ledges"},
{(const void*)w2436, "nevadaland.js:142 function"},
{(const void*)f2448, "nevadaland.js:165 tiles3"},
{(const void*)w2485, "nevadacity.js:133 function"},
{(const void*)f2514, "africahouses.js:16 q2"},
{(const void*)f2688, "asiaview.js:385 at14"},
{(const void*)w2705, "asiaplaces.js:52 function"},
{(const void*)w2724, "asiaplaces.js:89 function"},
{(const void*)w2734, "asiaplaces.js:117 function"},
{(const void*)f2736, "asiaplaces.js:122 rr2"}, {(const void*)w2736, "asiaplaces.js:122 rr2"},
{(const void*)w2786, "africaplaces.js:104 function"},
{(const void*)w2788, "africaplaces.js:109 X"},
{(const void*)f2812, "floridaview.js:91 ok2"},
{(const void*)f2867, "floridaplaces.js:70 state4"},
{(const void*)w2883, "floridaplaces.js:107 function"},
{(const void*)w2961, "mooncity.js:38 function"},
{(const void*)f2971, "mooncity.js:52 tube5"},
{(const void*)f2980, "mooncity.js:63 t"}, {(const void*)w2980, "mooncity.js:63 t"},
{(const void*)w3010, "mooncity.js:108 function"},
{(const void*)w3033, "mooncity.js:117 function"},
{(const void*)w3035, "mooncity.js:118 function"},
{(const void*)w3370, "japantokyo.js:134 function"},
{(const void*)f3398, "japantokyo.js:173 hh"},
{(const void*)f3401, "japantokyo.js:173 wall4"}, {(const void*)w3401, "japantokyo.js:173 wall4"},
{(const void*)f3516, "japanplaces.js:6 r"},
{(const void*)w3533, "japanroad.js:21 function"},
{(const void*)f3658, "bridges.js:16 e"},
{(const void*)f3709, "sites.js:155 along3"},
{(const void*)w3810, "form3.js:125 function"},
{(const void*)w3857, "form3.js:116 function"},
{(const void*)w3896, "houses.js:13 function"},
{(const void*)w3940, "lineup.js:41 tone3"},
{(const void*)f3979, "meet.js:18 face4"},
{(const void*)f3981, "meet.js:19 box10"},
{(const void*)f3995, "meet.js:86 helper"}, {(const void*)w3995, "meet.js:86 helper"},
{(const void*)f4002, "meet.js:96 line8"},
{(const void*)w4008, "lines.js:8 function"},
{(const void*)f4021, "tokyo.js:16 arches2"},
{(const void*)w4094, "skin.js:15 function"},
{(const void*)f4102, "skin.js:20 bare6"},
{(const void*)w4314, "traffic.js:48 function"},
{(const void*)f4351, "traffic.js:447 longnose"},
{(const void*)f4392, "moonview.js:27 moonFolk"},
{(const void*)f4546, "builder.js:82 luck"},
{(const void*)w4555, "builder.js:105 function"},
{(const void*)f4583, "builder.js:15 other2"},
{(const void*)w4924, "shoprudy.js:36 function"},
{(const void*)f4944, "shoprudy.js:45 ground3"},
{(const void*)w4964, "shopmarta.js:13 function"},
{(const void*)w4975, "shopmarta.js:22 function"},
{(const void*)w5061, "shopollie.js:92 function"},
{(const void*)w5167, "shophome.js:58 function"},
{(const void*)w5247, "shopshed.js:138 function"},
{(const void*)w5269, "shopshed.js:173 function"},
{(const void*)f5326, "shopshed.js:245 tells"},
{(const void*)f5328, "shopshed.js:249 corner3"}, {(const void*)w5328, "shopshed.js:249 corner3"},
{(const void*)w5356, "shopshed.js:269 at"},
{(const void*)w5382, "shopshed.js:294 at"},
{(const void*)f5562, "shopdeal.js:87 dx"},
{(const void*)w5667, "main.js:116 say3"},
{(const void*)w5738, "report.js:9 constructor"},
{(const void*)w5771, "report.js:42 function"},
{(const void*)w5806, "roadshape.js:18 zOf"},
{(const void*)w5807, "roadshape.js:20 oursAt"},
{(const void*)f5850, "motion.js:121 span6"},
{(const void*)w5855, "units.js:11 own"},
{(const void*)w5858, "units.js:19 of"},
{(const void*)f5891, "draw.js:86 a2"},
{(const void*)w5929, "draw.js:164 function"},
{(const void*)w6075, "dials2.js:256 function"},
{(const void*)w6084, "dials2.js:280 live"},
{(const void*)w6096, "dials2.js:309 function"},
{(const void*)w6102, "dials2.js:322 function"},
{(const void*)w6108, "dials2.js:334 function"},
{(const void*)w6128, "dials2.js:379 function"},
{(const void*)w6143, "dials2.js:410 max"},
{(const void*)w6323, "dials.js:357 back"},
{(const void*)w6483, "form.js:45 scale"},
{(const void*)w6554, "germanyview.js:89 fill"},
{(const void*)w6571, "germanchurches.js:6 win"},
{(const void*)w6619, "germanydom.js:42 function"},
{(const void*)w6658, "alpsview.js:7 function"},
{(const void*)w6729, "alpsview.js:130 stadel"},
{(const void*)w6830, "germanysights.js:126 tollcastle"},
{(const void*)w6831, "germanysights.js:128 ruin"},
{(const void*)w6973, "germanylittles.js:24 coaltub"},
{(const void*)w7003, "germanylittles.js:82 cafe"},
{(const void*)w7044, "europe.js:44 species"},
{(const void*)w7067, "roadfine.js:26 glazed"},
{(const void*)w7131, "roaddrivers.js:70 bell"},
{(const void*)w7238, "roadsolid.js:56 step"},
{(const void*)w7248, "roadroom.js:21 others"},
{(const void*)w7262, "roadroom.js:56 claim"},
{(const void*)w7364, "figure.js:12 cross"},
{(const void*)w7377, "figure.js:25 smoke"},
{(const void*)w7398, "figure.js:47 lotus"},
{(const void*)w7452, "figure.js:101 catch"},
{(const void*)w7552, "roadside.js:14 railOff"},
{(const void*)w7964, "stationlife.js:109 function"},
{(const void*)w8027, "stationlife.js:187 function"},
{(const void*)w8065, "stationlife.js:239 pen2"},
{(const void*)w8084, "stationlife.js:252 puddle"},
{(const void*)w8142, "roadsky.js:40 come"},
{(const void*)w8296, "carart.js:1331 lowOf"},
{(const void*)w8316, "shopwrecks.js:1 star"},
{(const void*)w8410, "roadage.js:76 function"},
{(const void*)w8460, "roadage.js:141 function"},
{(const void*)w8500, "cloudpaint.js:115 pour"},
{(const void*)w8509, "cloudpaint.js:137 wisp"},
{(const void*)w8679, "wild.js:139 hitch"},
{(const void*)w8734, "weatherview.js:105 pieces"},
{(const void*)w8824, "shopthings.js:108 television"},
{(const void*)w8828, "shopthings.js:114 function"},
{(const void*)w8835, "shopthings.js:118 function"},
{(const void*)w8836, "shopthings.js:119 tins"},
{(const void*)w8884, "shopwrecks.js:67 function"},
{(const void*)w8888, "shopwrecks.js:77 function"},
{(const void*)f8899, "shopwrecks.js:85 C4"},
{(const void*)w8926, "roadcut.js:9 soilOf2"},
{(const void*)w9106, "alpssights.js:55 function"},
{(const void*)f9205, "alpsland.js:17 mat5"}, {(const void*)w9205, "alpsland.js:17 mat5"},
{(const void*)w9215, "alpsland.js:24 function"},
{(const void*)w9342, "alps.js:79 room"},
{(const void*)w9422, "nevadaview.js:206 function"},
{(const void*)w9611, "nevadaregions.js:60 species"},
{(const void*)w9659, "nevadasights.js:23 shed"},
{(const void*)w9684, "nevadasights.js:55 balanced"},
{(const void*)w9686, "nevadasights.js:57 tradepost"},
{(const void*)w9808, "nevadalittles.js:27 r"},
{(const void*)w9858, "nevadalittles.js:100 function"},
{(const void*)w10212, "africaview.js:17 function"},
{(const void*)w10321, "stalls.js:23 function"},
{(const void*)w10330, "africamarket.js:6 function"},
{(const void*)w10542, "asiaview.js:354 basketwomen"},
{(const void*)w10549, "asiaview.js:365 barber"},
{(const void*)w10563, "asiaview.js:419 shade"},
{(const void*)w10573, "asiaplaces.js:14 toddy"},
{(const void*)w10699, "africaplaces.js:28 flats"},
{(const void*)w11104, "floridaview.js:221 swimmer"},
{(const void*)w11171, "floridaview.js:293 buoyqueue"},
{(const void*)w11298, "floridaplaces.js:224 harvesters"},
{(const void*)w11312, "floridaplaces.js:238 bigwheel"},
{(const void*)w11423, "florida.js:46 function"},
{(const void*)w11457, "florida.js:109 function"},
{(const void*)w11694, "mooncity.js:92 lookOf5"},
{(const void*)w11785, "moonlockview.js:123 function"},
{(const void*)f11902, "dreamview.js:139 g"},
{(const void*)w11929, "dream.js:11 upTo"},
{(const void*)w12074, "japantokyo.js:205 stretch"},
{(const void*)w12085, "japantowns.js:12 function"},
{(const void*)w12113, "japanplaces.js:25 localtrain"},
{(const void*)w12145, "japanplaces.js:52 pleasureship"},
{(const void*)w12203, "japanlittles.js:19 at7"},
{(const void*)w12234, "japanlittles.js:61 function"},
{(const void*)w12319, "japanlittles.js:145 snowman"},
{(const void*)w12327, "japanlittles.js:152 function"},
{(const void*)w12581, "sites.js:83 build"},
{(const void*)w12584, "sites.js:96 up"},
{(const void*)w12605, "alive.js:8 list"},
{(const void*)w12646, "close.js:22 make"},
{(const void*)w12724, "moon.js:67 function"},
{(const void*)w12732, "moon.js:77 function"},
{(const void*)w12750, "moon.js:96 own"},
{(const void*)w12777, "moon.js:116 function"},
{(const void*)w13078, "scene.js:41 right_"},
{(const void*)w13130, "scene.js:90 function"},
{(const void*)f13176, "scene.js:116 B12"},
{(const void*)w13199, "scene.js:146 fence"},
{(const void*)f13219, "scene.js:160 e"},
{(const void*)w13229, "scene.js:172 function"},
{(const void*)w13349, "pen.js:13 nums2"},
{(const void*)w13360, "pen.js:25 l"},
{(const void*)w13394, "traffic.js:6 I"},
{(const void*)w13532, "traffic.js:280 nose"},
{(const void*)w13582, "traffic.js:363 back"},
{(const void*)w13646, "traffic.js:475 back"},
{(const void*)w13652, "traffic.js:489 slim"},
{(const void*)w13778, "traffic.js:675 back"},
{(const void*)w14043, "icons.js:3 function"},
{(const void*)w14046, "icons.js:5 sec3"},
{(const void*)w14049, "icons.js:7 el"},
{(const void*)w14064, "icons.js:40 arc"},
{(const void*)w14198, "cars2.js:190 function"},
{(const void*)w14208, "cars2.js:309 bonnet"},
{(const void*)w14214, "cars2.js:374 dash"},
{(const void*)w14221, "groupc.js:3 top"},
{(const void*)w14256, "hoods.js:21 two5"},
{(const void*)w14349, "out.js:29 function"},
{(const void*)w14389, "maker.js:10 empty"},
{(const void*)f14399, "maker.js:31 id"},
{(const void*)w14435, "rules.js:38 function"},
{(const void*)w14489, "moonview.js:61 function"},
{(const void*)w14501, "moonview.js:88 rooms"},
{(const void*)w14653, "view.js:120 function"},
{(const void*)w14675, "clocks.js:26 S14"},
{(const void*)w14769, "room.js:9 R2"},
{(const void*)w14790, "room.js:32 strip"},
{(const void*)w14936, "cab.js:45 dial"},
{(const void*)w14946, "glass.js:3 css6"},
{(const void*)w14984, "scene.js:87 function"},
{(const void*)w14993, "scene.js:125 stand"},
{(const void*)w14999, "scene.js:131 dust"},
{(const void*)w15021, "scene.js:153 sit"},
{(const void*)w15038, "scene.js:250 run5"},
{(const void*)w15104, "scene.js:488 towing"},
{(const void*)w15237, "ride.js:61 function"},
{(const void*)w15262, "strip.js:42 flat9"},
{(const void*)w15341, "garage.js:46 function"},
{(const void*)w15414, "crowd.js:164 tick"},
{(const void*)w15446, "crowd.js:244 function"},
{(const void*)w15579, "surroundlife.js:102 function"},
{(const void*)w15767, "surround.js:90 function"},
{(const void*)w15806, "surround.js:131 function"},
{(const void*)w15850, "surround.js:165 function"},
{(const void*)w15962, "station.js:76 function"},
{(const void*)w16090, "announcer.js:38 function"},
{(const void*)w16095, "announcer.js:47 pick"},
{(const void*)w16130, "announcer.js:80 idle"},
{(const void*)w16243, "venue.js:52 function"},
{(const void*)f16247, "venue.js:57 white2"},
{(const void*)w16324, "roadfeel.js:9 step"},
{(const void*)w16378, "tour.js:104 guide"},
{(const void*)w16388, "tour.js:150 line"},
{(const void*)f16412, "tour.js:194 put5"},
{(const void*)w16443, "pad.js:23 clamp27"},
{(const void*)w16555, "career.js:222 setting"},
{(const void*)w16615, "career.js:382 tier"},
{(const void*)w16632, "career.js:447 function"},
{(const void*)w16648, "career.js:454 title"},
{(const void*)w16650, "career.js:454 b"},
{(const void*)w16729, "career.js:520 function"},
{(const void*)w16803, "career.js:600 price"},
{(const void*)w16884, "career.js:895 function"},
{(const void*)w16927, "career.js:934 function"},
{(const void*)f16962, "career.js:956 one7"},
{(const void*)w17092, "shoprudy.js:68 function"},
{(const void*)w17104, "shoprudy.js:72 function"},
{(const void*)w17117, "shopmarta.js:1 plan"},
{(const void*)w17240, "shopollie.js:13 rest3"},
{(const void*)w17249, "shopollie.js:35 covered"},
{(const void*)w17294, "shopollie.js:106 function"},
{(const void*)w17325, "shopollie.js:137 at"},
{(const void*)w17347, "shopollie.js:179 at"},
{(const void*)w17349, "shopollie.js:180 at"},
{(const void*)w17378, "shopollie.js:188 function"},
{(const void*)w17498, "shophome.js:34 piston"},
{(const void*)w17502, "shophome.js:37 helmet"},
{(const void*)w17856, "shoplife.js:40 function"},
{(const void*)w17862, "shoplife.js:43 function"},
{(const void*)w17980, "shopsound.js:67 silence"},
{(const void*)w18002, "shop.js:33 function"},
{(const void*)w18110, "shopview.js:29 at"},
{(const void*)w18140, "shopdeal.js:17 pipe5"},
{(const void*)w18156, "shopdeal.js:48 function"},
{(const void*)w18233, "shopfilm.js:37 function"},
{(const void*)w18515, "tin.js:102 block"},
{(const void*)w18564, "lastweek.js:79 function"},
{(const void*)w18591, "weekcard.js:38 fore"},
{(const void*)w18595, "weekcard.js:49 till"},
{(const void*)w18758, "weekcard.js:175 live"},
{(const void*)w18799, "weekcard.js:207 function"},
{(const void*)w18838, "careerview.js:95 function"},
{(const void*)w18888, "careerview.js:160 function"},
{(const void*)w18945, "careerview.js:225 function"},
{(const void*)w19042, "main.js:215 pro"},
{(const void*)w19107, "main.js:252 function"},
{(const void*)w19164, "main.js:317 display"},
{(const void*)w19190, "main.js:337 function"},
{(const void*)w19203, "main.js:350 road"},
{(const void*)w19208, "main.js:353 sky"},
{(const void*)w19226, "main.js:363 labels"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
